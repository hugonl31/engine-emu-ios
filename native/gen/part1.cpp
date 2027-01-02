#include "game.hpp"
// function 19874
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10101 = c.fn->held_()[0]; const double e_10102 = num(c.fn->held_()[1]);  Value v_10104 = c[0]; Value i_10105 = c[1]; 
Value a2_10106 = element(q2_10101, Jmax(0.0, (num(i_10105) - 1.0))); Value b_10107 = element(q2_10101, Jmin(e_10102, num(add(i_10105, Value(1.0))))); Value t_10108 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10107, 0.0); (num(t2813) - num(element(a2_10106, 0.0))); })), Value(({ Value t2814 = element(b_10107, 1.0); (num(t2814) - num(element(a2_10106, 1.0))); })), Value(({ Value t2815 = element(b_10107, 2.0); (num(t2815) - num(element(a2_10106, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10109 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10108, Value((-num(element(t_10108, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10109 = (less(({ const Value t2820[] = {w_10109}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10108, Value((-num(element(t_10108, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10109}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10104, t_10108, w_10109, ({ const Value t2821[] = {t_10108, w_10109}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// ball4 19916
Value f211(Value R6_10190, Value m3_10191, Value E2_10192, Value A4_10193, Value col_10194, Value keep4_10195, Value o_10180, Value M7_10184, Value face7_10179, Value J4_10178, double ca_10182, double sa_10183) { 

{ double e_10203 = 0.0;
for (; ({ double t2904 = e_10203; (t2904 < (num(lengthOf(E2_10192, SITE(1373))) - 1.0)); }); (e_10203 = (e_10203 + 1.0))) {
{ double g_10204 = 0.0;
for (; ({ double t2906 = g_10204; less(Value(t2906), lengthOf(A4_10193, SITE(1374)), 0); }); (g_10204 = (g_10204 + 1.0))) {
{
double mid6_10205 = (num(({ Value t2908 = element(A4_10193, g_10204); add(t2908, ({ const Value t2907 = element(A4_10193, (g_10204 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10206 = ((mid6_10205 > 180.0) ? (mid6_10205 - 360.0) : mid6_10205); double v_10207 = (num(({ Value t2909 = element(E2_10192, e_10203); add(t2909, element(E2_10192, (e_10203 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10195; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10206), Value(v_10207)}; call(keep4_10195, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10208 = ({ double t2912 = e_10203; f212(t2912, g_10204, E2_10192, A4_10193, o_10180, M7_10184, m3_10191, R6_10190, J4_10178, ca_10182, sa_10183); }); Value q2_10209 = ({ double t2913 = (e_10203 + 1.0); f212(t2913, g_10204, E2_10192, A4_10193, o_10180, M7_10184, m3_10191, R6_10190, J4_10178, ca_10182, sa_10183); }); Value r4_10210 = ({ double t2914 = (e_10203 + 1.0); f212(t2914, (g_10204 + 1.0), E2_10192, A4_10193, o_10180, M7_10184, m3_10191, R6_10190, J4_10178, ca_10182, sa_10183); }); Value s2_10211 = ({ double t2915 = e_10203; f212(t2915, (g_10204 + 1.0), E2_10192, A4_10193, o_10180, M7_10184, m3_10191, R6_10190, J4_10178, ca_10182, sa_10183); }); Value k_10212 = ({ const Value t2916[] = {Value(h4_10206), Value(v_10207)}; call(col_10194, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10208, 0.0), element(q2_10209, 0.0), element(r4_10210, 0.0), element(p_10208, 1.0), element(q2_10209, 1.0), element(r4_10210, 1.0), k_10212}; call(face7_10179, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10208, 0.0), element(r4_10210, 0.0), element(s2_10211, 0.0), element(p_10208, 1.0), element(r4_10210, 1.0), element(s2_10211, 1.0), k_10212}; call(face7_10179, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 23617
Value w260(const Call& c) { (void)c;     Value t_10578 = c[0]; 
return ({ const Value t3682 = t_10578; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// function 23903
Value w289(const Call& c) { (void)c;     Value e_10747 = c[0]; 
return element(e_10747, 0.0);
}
// draw 37314
Value w374(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_11273 = c.fn->held_()[0]; const Value far8_11274 = c.fn->held_()[1]; const Value q2_11271 = c.fn->held_()[2]; const Value P15_11269 = c.fn->held_()[3];  Value tall2_11288 = c[0]; 
(void)({ const Value t5793 = tall2_11288; set(near14_11273, NM(294), t5793, SITE(3488)); t5793; });
if (truthy(far8_11274)) {
(void)({ const Value t5794 = tall2_11288; set(far8_11274, NM(294), t5794, SITE(3489)); t5794; });
}
(void)({ Value t5796; t5796 = ({ const Value t5797 = q2_11271; const Value t5798 = get(t5797, NM(453), SITE(3490)); if (t5798.none()) goto L5795; ({ const Value t5799[] = {P15_11269, near14_11273, far8_11274}; call(t5798, t5797, t5799, uint32_t(3)); }); }); L5795: t5796; });
if (truthy(far8_11274)) {
(void)({ const Value t5800[] = {far8_11274, q2_11271, P15_11269, Value(true)}; call(G.wall_972, undefined, t5800, uint32_t(4)); });
}
(void)({ const Value t5801[] = {near14_11273, q2_11271, P15_11269, Value(false)}; call(G.wall_972, undefined, t5801, uint32_t(4)); });
return undefined;
}
// dimBox 38159
Value w433(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11592 = c[0]; Value b_11593 = c[1]; Value w_11594 = c[2]; Value h4_11595 = c[3]; Value t6173 = c[4]; if (t6173.undef()) t6173 = Value(0.2); Value q2_11596 = t6173; 
(void)({ const Value t6174 = P15_11547->v; ({ const Value t6175[] = {listed({listed({a2_11592, b_11593}), listed({add(a2_11592, w_11594), b_11593}), listed({add(a2_11592, w_11594), add(b_11593, h4_11595)}), listed({a2_11592, add(b_11593, h4_11595)})}), q2_11596}; invoke(t6174, NM(215), SITE(3727), t6175, uint32_t(2)); }); });
return undefined;
}
// function 43638
Value w571(const Call& c) { (void)c;   const double up6_12855 = num(c.fn->held_()[0]);  Value v_12858 = c[0]; 
return Value((num(v_12858) * up6_12855));
}
// at19 48670
Value f815(Value q2_14095, Value T6_14082, Value side8_14081) { 
return (truthy(({ const Value t10936 = global(NM(122), SITE(6808)); ({ const Value t10937[] = {element(T6_14082, q2_14095)}; invoke(t10936, NM(773), SITE(6809), t10937, uint32_t(1)); }); })) ? ({ Value t10934 = element(T6_14082, q2_14095); element(t10934, (less(side8_14081, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t10935 = element(T6_14082, q2_14095); truthy(t10935) ? t10935 : Value(0.0); }));
}
// boxOf 49232
Value f819(Value sc_14135, Value i_14136, Value q2_14137) { Globals& G = *now_; 
if ((equal(get(i_14136, NM(83), SITE(6836)), TX(628)) || equal(get(i_14136, NM(83), SITE(6837)), TX(132)))) {
{
Value p2_14144 = ({ const Value t11009 = sc_14135; ({ const Value t11010[] = {get(i_14136, NM(481), SITE(6838)), q2_14137}; invoke(t11009, NM(178), SITE(6839), t11010, uint32_t(2)); }); }); double d2_14145 = ({ Value t11016 = (equal(get(i_14136, NM(83), SITE(6843)), TX(132)) ? get(i_14136, NM(442), SITE(6840)) : Value((num(({ const Value t11014 = ({ Value t11012; t11012 = ({ const Value t11013 = get(i_14136, NM(169), SITE(6841)); if (t11013.none()) goto L11011; get(t11013, NM(522), SITE(6842)); }); L11011: t11012; }); !t11014.none() ? t11014 : Value(60.0); })) - 30.0))); (num(t11016) - num((less(get(i_14136, NM(271), SITE(6845)), Value(0.0), 0) ? get(p2_14144, NM(768), SITE(6844)) : ({ const Value t11015[] = {p2_14144}; call(G.right_1535, undefined, t11015, uint32_t(1)); })))); });
return ((d2_14145 < 32.0) ? listed({add(get(i_14136, NM(481), SITE(6846)), Value(25.0)), Value(25.5), Value((num(get(i_14136, NM(271), SITE(6847))) * (d2_14145 + 2.4))), Value(3.0)}) : null);
}
}
Value c2_14138 = get(i_14136, NM(778), SITE(6848)); Value leaps_14139 = ({ const bool t11023 = equal(get(i_14136, NM(83), SITE(6849)), TX(629)); !t11023 ? Value(t11023) : ({ const Value t11017 = G.LEAPS_1533; ({ const Value t11018[] = {({ const Value t11022 = ({ Value t11020; t11020 = ({ const Value t11021 = get(i_14136, NM(779), SITE(6850)); if (t11021.none()) goto L11019; get(t11021, NM(91), SITE(6851)); }); L11019: t11020; }); truthy(t11022) ? t11022 : TX(2); })}; invoke(t11017, NM(72), SITE(6852), t11018, uint32_t(1)); }); }); });
if (truthy(({ const bool t11026 = (((({ Value t11024 = get(i_14136, NM(651), SITE(6853)); equal(t11024, ({ 0.0; undefined; })); }) || !truthy(c2_14138)) || (!truthy(leaps_14139) && (({ Value t11025 = get(c2_14138, NM(369), SITE(6854)); (num(t11025) - num(get(c2_14138, NM(368), SITE(6855)))); }) < 1.3))) || equal(get(i_14136, NM(83), SITE(6856)), TX(272))); t11026 ? Value(t11026) : get(i_14136, NM(780), SITE(6857)); }))) {
return null;
}
Value p_14140 = ({ const Value t11027 = sc_14135; ({ const Value t11028[] = {get(i_14136, NM(481), SITE(6858)), q2_14137}; invoke(t11027, NM(178), SITE(6859), t11028, uint32_t(2)); }); }); double d_14141 = ({ double t11030 = std::fabs(num(get(i_14136, NM(651), SITE(6860)))); (t11030 - num((less(get(i_14136, NM(651), SITE(6862)), Value(0.0), 0) ? get(p_14140, NM(768), SITE(6861)) : ({ const Value t11029[] = {p_14140}; call(G.right_1535, undefined, t11029, uint32_t(1)); })))); }); double long4_14142 = (({ Value t11031 = get(c2_14138, NM(322), SITE(6863)); (num(t11031) - num(get(c2_14138, NM(321), SITE(6864)))); }) / 2.0);
if (((d_14141 < 0.3) || (d_14141 > (G.WIDE4_1524 + 8.0)))) {
return null;
}
if ((equal(get(i_14136, NM(83), SITE(6865)), TX(630)) || equal(get(i_14136, NM(83), SITE(6866)), TX(631)))) {
return listed({get(i_14136, NM(481), SITE(6867)), Value(0.3), Value((Jsign(num(get(i_14136, NM(651), SITE(6868)))) * d_14141)), Value(Jmin(1.4, (long4_14142 * 0.8))), Value((equal(get(i_14136, NM(83), SITE(6869)), TX(630)) ? 2.0 : 0.0)), Value((long4_14142 + 0.4))});
}
double mid6_14143 = (num(({ Value t11032 = get(c2_14138, NM(321), SITE(6870)); add(t11032, get(c2_14138, NM(322), SITE(6871))); })) / 2.0);
return listed({Value(({ Value t11033 = get(i_14136, NM(481), SITE(6872)); (num(t11033) - (Jsign(num(get(i_14136, NM(651), SITE(6873)))) * mid6_14143)); })), Value((long4_14142 * 0.85)), Value((Jsign(num(get(i_14136, NM(651), SITE(6874)))) * d_14141)), Value(Jmin(2.5, Jmax(0.4, (long4_14142 * 0.5)))), Value((truthy(({ const Value t11042 = leaps_14139; !truthy(t11042) ? t11042 : Value((long4_14142 < 2.2)); })) ? 3.0 : (truthy(({ const bool t11041 = equal(get(i_14136, NM(83), SITE(6878)), TX(629)); !t11041 ? Value(t11041) : ({ const Value t11035 = G.ALIVE_1532; ({ const Value t11036[] = {({ const Value t11040 = ({ Value t11038; t11038 = ({ const Value t11039 = get(i_14136, NM(779), SITE(6879)); if (t11039.none()) goto L11037; get(t11039, NM(91), SITE(6880)); }); L11037: t11038; }); truthy(t11040) ? t11040 : TX(2); })}; invoke(t11035, NM(72), SITE(6881), t11036, uint32_t(1)); }); }); })) ? 1.0 : (((equal(get(i_14136, NM(83), SITE(6875)), TX(629)) && (({ Value t11034 = get(c2_14138, NM(369), SITE(6876)); (num(t11034) - num(get(c2_14138, NM(368), SITE(6877)))); }) < 2.6)) && (long4_14142 < 0.8)) ? 2.0 : 0.0)))), Value((long4_14142 + 0.4))});
}
// u 50080
double f852(Value x_14370, double a3_14371, double b_14372) { 
double t_14373 = Jmax(0.0, Jmin(1.0, ((num(x_14370) - a3_14371) / (b_14372 - a3_14371))));
return ((t_14373 * t_14373) * (3.0 - (2.0 * t_14373)));
}
// pouch 58216
Value w998(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value it_15596 = c.fn->held_()[3]; const Value S44_15591 = c.fn->held_()[4]; const Value tint4_15586 = c.fn->held_()[5]; const Value c2_15583 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7]; const Value line10_15587 = c.fn->held_()[8];   
(void)({ const Value t14276[] = {listed({listed({Value((num(x_15594) - 0.05)), Value((num(y_15595) - 0.07))}), listed({add(x_15594, Value(0.07)), Value((num(y_15595) - 0.07))}), listed({add(x_15594, Value(0.055)), add(y_15595, Value(0.07))}), listed({add(x_15594, Value(0.025)), add(y_15595, Value(0.1))}), listed({Value((num(x_15594) - 0.005)), add(y_15595, Value(0.1))}), listed({Value((num(x_15594) - 0.035)), add(y_15595, Value(0.07))})}), it_15596}; call(area6_15589, undefined, t14276, uint32_t(2)); });
(void)({ Value t14277 = add(x_15594, Value(0.01)); f994(t14277, add(y_15595, Value(0.1)), S44_15591, tint4_15586, c2_15583, w_15584, line10_15587); });
return undefined;
}
// rows6 62052
Value f1211(Value V5_16755, Value x_16756, double y_16757, double w_16758, double h4_16759, double m3_16760, Value id_16761, Value tall2_16762, Value r4_16683, Value heap5_16711) { Globals& G = *now_; if (missing(tall2_16762)) tall2_16762 = Value(0.0); 
{ double e_16763 = 0.0;
for (; (e_16763 < m3_16760); (e_16763 = (e_16763 + 1.0))) {
{
double y02_16764 = (y_16757 + ((e_16763 * h4_16759) / m3_16760));
Value u_16765 = add(x_16756, Value(0.04)); double k_16766 = 0.0; double col_16767 = double(i32((num(({ const Value t18876[] = {id_16761, Value(e_16763)}; call(r4_16683, undefined, t18876, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18877 = u_16765; less(t18877, Value((num(add(x_16756, Value(w_16758))) - 0.07)), 0); })) {
{
if ((Jmod(k_16766, 4.0) == 0.0)) {
(void)(col_16767 = double(i32((num(({ const Value t18878[] = {id_16761, Value(e_16763), Value(k_16766)}; call(r4_16683, undefined, t18878, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16768 = (truthy(tall2_16762) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18879[] = {id_16761, Value(e_16763), Value(double(i32(k_16766) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16683, undefined, t18879, uint32_t(4)); }))))); double t_16769 = ((h4_16759 / m3_16760) * (truthy(tall2_16762) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18880[] = {id_16761, Value(e_16763), Value(double(i32(k_16766) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16683, undefined, t18880, uint32_t(4)); }))))));
if (less(({ const Value t18881[] = {id_16761, Value(e_16763), Value(k_16766), Value(5.0)}; call(r4_16683, undefined, t18881, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18884 = col_16767; Value t18885 = u_16765; f1207(V5_16755, t18884, t18885, (y02_16764 + 0.03), (num(({ const Value t18882[] = {Value(g_16768), Value(({ double t18883 = (num(add(x_16756, Value(w_16758))) - 0.04); (t18883 - num(u_16765)); }))}; call(G.min7_2071, undefined, t18882, uint32_t(2)); })) - 0.015), t_16769, heap5_16711); });
}
(void)(u_16765 = add(u_16765, Value((g_16768 + 0.008))));
(k_16766 = (k_16766 + 1.0));
}
}
}
} }
return undefined;
}
// function 62104
Value w1212(const Call& c) { (void)c;     Value v_16783 = c[0]; 
return Value((num(v_16783) * 0.8));
}
// function 62667
Value w1224(const Call& c) { (void)c;   const Value d_16863 = c.fn->held_()[0];  const Value t19063 = listOf(c[0]); Value V5_16864 = element(t19063, 0.0); Value x_16865 = element(t19063, 1.0); Value y_16866 = element(t19063, 2.0); 
return listed({({ const Value t19064 = V5_16864; ({ const Value t19065[] = {x_16865}; invoke(t19064, NM(481), SITE(12095), t19065, uint32_t(1)); }); }), ({ const Value t19066 = V5_16864; ({ const Value t19067[] = {add(y_16866, d_16863)}; invoke(t19066, NM(485), SITE(12096), t19067, uint32_t(1)); }); })});
}
// H7 62865
Value f1252(Value X_17042, Value level2_17031, Value world_17033) { 
return ({ const Value t19307 = level2_17031; !t19307.none() ? t19307 : ({ const Value t19305 = world_17033; ({ const Value t19306[] = {X_17042}; invoke(t19305, NM(42), SITE(12251), t19306, uint32_t(1)); }); }); });
}
// function 64337
static Sleeper g1366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17548 = c[0]; 
Value l_17549 = ({ const Value t20871[] = {S44_17548, listed({TX(1403), TX(1169), TX(1123), TX(1172)}), Value(3.0)}; call(G.group2_2157, undefined, t20871, uint32_t(3)); }); Value b_17550 = ({ const Value t20872 = S44_17548; ({ const Value t20873[] = {TX(1404), get(S44_17548, NM(7), SITE(13172)), Value((num(get(S44_17548, NM(522), SITE(13173))) - 0.1))}; invoke(t20872, NM(411), SITE(13174), t20873, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20874 = S44_17548; ({ Arr* t20875 = array(1); spread(t20875, ({ const Value t20876 = l_17549; ({ const Value t20877[] = {Value(function(w1367, "", 2, {S44_17548}, 2))}; invoke(t20876, NM(16), SITE(13175), t20877, uint32_t(1)); }); })); const Value t20875r = invoke(t20874, NM(292), SITE(13176), t20875->a, uint32_t(t20875->n)); keep(t20875); t20875r; }); })});
double at19_17551 = 0.0;
{ double i_17554 = 0.0;
for (; (i_17554 < 9.0); (i_17554 = (i_17554 + 1.0))) {
{
double to2_17555 = Jmod(({ double t20881 = (at19_17551 + 1.0); (t20881 + (truthy(({ const Value t20879 = S44_17548; ({ const Value t20880[] = {Value(0.5)}; invoke(t20879, NM(124), SITE(13177), t20880, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17556 = element(l_17549, at19_17551); Value q2_17557 = element(l_17549, to2_17555);
(void)(co_await Each{({ const Value t20882 = p_17556; ({ const Value t20883[] = {({ Value t20885 = get(b_17550, NM(7), SITE(13178)); add(t20885, Value((({ Value t20884 = get(q2_17557, NM(7), SITE(13179)); less(t20884, get(p_17556, NM(7), SITE(13180)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17548, NM(522), SITE(13181)), made(SHAPE(282), {Value(true)})}; invoke(t20882, NM(1136), SITE(13182), t20883, uint32_t(3)); }); })});
(void)({ const double t20887 = (({ Value t20886 = get(q2_17557, NM(7), SITE(13183)); less(t20886, get(p_17556, NM(7), SITE(13184)), 1); }) ? 1.0 : (-1.0)); set(p_17556, NM(370), Value(t20887), SITE(13185)); t20887; });
(void)({ const Value t20888 = S44_17548; ({ const Value t20889[] = {TX(1404), Value((-20.0)), p_17556}; invoke(t20888, NM(1122), SITE(13186), t20889, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20890 = p_17556; ({ const Value t20891[] = {TX(1216), Value(0.5)}; invoke(t20890, NM(1140), SITE(13187), t20891, uint32_t(2)); }); })});
Value x02_17558 = get(b_17550, NM(7), SITE(13188));
double t_17559 = 0.0;
while ((t_17559 < 1.0)) {
{
(void)(t_17559 = ({ double t20892 = t_17559; (t20892 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20895 = add(x02_17558, Value(({ double t20894 = (({ Value t20893 = get(q2_17557, NM(7), SITE(13189)); (num(t20893) - (less(get(q2_17557, NM(7), SITE(13190)), x02_17558, 1) ? 0.4 : (-0.4))); }) - num(x02_17558)); (t20894 * Jmin(1.0, t_17559)); }))); set(b_17550, NM(7), t20895, SITE(13191)); t20895; });
(void)({ const double t20900 = Jmax(0.0, ({ double t20899 = ({ double t20898 = (num(({ const Value t20896 = S44_17548; ({ const Value t20897[] = {Value(0.9), Value(1.0)}; invoke(t20896, NM(126), SITE(13192), t20897, uint32_t(2)); }); })) * 2.2); (t20898 * t_17559); }); (t20899 * (1.0 - t_17559)); })); set(b_17550, NM(145), Value(t20900), SITE(13193)); t20900; });
}
}
(void)({ const double t20901 = 0.0; set(b_17550, NM(145), Value(t20901), SITE(13194)); t20901; });
(void)(at19_17551 = to2_17555);
if (truthy(({ const Value t20902 = S44_17548; ({ const Value t20903[] = {Value(0.12)}; invoke(t20902, NM(124), SITE(13195), t20903, uint32_t(1)); }); }))) {
{
(void)({ const Value t20904 = S44_17548; ({ const Value t20905[] = {TX(1240), Value((-18.0)), q2_17557}; invoke(t20904, NM(1122), SITE(13196), t20905, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20906 = q2_17557; ({ const Value t20907[] = {TX(1240), Value(2.0)}; invoke(t20906, NM(1140), SITE(13197), t20907, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20908 = true; set(b_17550, NM(1144), Value(t20908), SITE(13198)); t20908; });
(void)(co_await Each{({ const Value t20909 = S44_17548; ({ Arr* t20910 = array(1); spread(t20910, ({ const Value t20911 = l_17549; ({ const Value t20912[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20911, NM(16), SITE(13199), t20912, uint32_t(1)); }); })); const Value t20910r = invoke(t20909, NM(292), SITE(13200), t20910->a, uint32_t(t20910->n)); keep(t20910); t20910r; }); })});
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64881
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17747 = c[0]; 
Value l_17748 = ({ const Value t22028[] = {S44_17747, listed({TX(53), TX(1122)}), Value(3.0)}; call(G.group2_2157, undefined, t22028, uint32_t(3)); });
(void)({ const Value t22029 = l_17748; ({ const Value t22030[] = {Value(function(w1467, "", 1, {}, 2))}; invoke(t22029, NM(21), SITE(13973), t22030, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22031 = S44_17747; ({ Arr* t22032 = array(1); spread(t22032, ({ const Value t22033 = l_17748; ({ const Value t22034[] = {Value(function(w1468, "", 2, {S44_17747}, 2))}; invoke(t22033, NM(16), SITE(13974), t22034, uint32_t(1)); }); })); const Value t22032r = invoke(t22031, NM(292), SITE(13975), t22032->a, uint32_t(t22032->n)); keep(t22032); t22032r; }); })});
for (Walk t22035(listed({TX(1182), TX(1493), TX(1264), TX(1493), TX(700), TX(1182), TX(1368)})); t22035.next();) { Value p_17752 = t22035.now();
{
Value d_17753 = ({ const Value t22036 = S44_17747; ({ const Value t22037[] = {Value((-1.0)), Value(1.0)}; invoke(t22036, NM(1137), SITE(13976), t22037, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22038 = S44_17747; ({ Arr* t22039 = array(1); spread(t22039, ({ const Value t22040 = l_17748; ({ const Value t22041[] = {Value(function(w1469, "", 1, {p_17752, d_17753}, 2))}; invoke(t22040, NM(16), SITE(13977), t22041, uint32_t(1)); }); })); const Value t22039r = invoke(t22038, NM(292), SITE(13978), t22039->a, uint32_t(t22039->n)); keep(t22039); t22039r; }); })});
}
}
(void)(co_await Each{({ const Value t22042 = S44_17747; ({ Arr* t22043 = array(1); spread(t22043, ({ const Value t22044 = l_17748; ({ const Value t22045[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t22044, NM(16), SITE(13979), t22045, uint32_t(1)); }); })); const Value t22043r = invoke(t22042, NM(292), SITE(13980), t22043->a, uint32_t(t22043->n)); keep(t22043); t22043r; }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64884
Value w1468(const Call& c) { (void)c;   const Value S44_17747 = c.fn->held_()[0];  Value a2_17750 = c[0]; Value i_17751 = c[1]; 
return ({ const Value t22047 = a2_17750; ({ const Value t22048[] = {Value(({ double t22049 = (num(get(S44_17747, NM(7), SITE(13982))) - 1.4); (t22049 + (num(i_17751) * 1.4)); })), get(S44_17747, NM(522), SITE(13983))}; invoke(t22047, NM(1136), SITE(13984), t22048, uint32_t(2)); }); });
}
// function 65101
Value w1506(const Call& c) { (void)c;   const Value S44_17824 = c.fn->held_()[0];  Value a2_17828 = c[0]; Value i_17829 = c[1]; 
return ({ const Value t22527 = a2_17828; ({ const Value t22528[] = {add(Value((num(get(S44_17824, NM(7), SITE(14330))) - 1.0)), i_17829), get(S44_17824, NM(522), SITE(14331))}; invoke(t22527, NM(1136), SITE(14332), t22528, uint32_t(2)); }); });
}
// function 65128
Value w1511(const Call& c) { (void)c;   const Value l_17834 = c.fn->held_()[0];   
return ({ const Value t22581 = l_17834; ({ const Value t22582[] = {Value(function(w1512, "", 1, {}, 2))}; invoke(t22581, NM(529), SITE(14361), t22582, uint32_t(1)); }); });
}
// function 65211
static Sleeper g1519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17863 = c[0]; 
Value l_17864 = ({ const Value t22768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22769[] = {Value(function(w1520, "", 0, {S44_17863}, 2))}; invoke(t22768, NM(16), SITE(14485), t22769, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22770 = S44_17863; ({ Arr* t22771 = array(1); spread(t22771, ({ const Value t22772 = l_17864; ({ const Value t22773[] = {Value(function(w1521, "", 2, {S44_17863}, 2))}; invoke(t22772, NM(16), SITE(14486), t22773, uint32_t(1)); }); })); const Value t22771r = invoke(t22770, NM(292), SITE(14487), t22771->a, uint32_t(t22771->n)); keep(t22771); t22771r; }); })});
for (Walk t22774(l_17864); t22774.next();) { Value a2_17867 = t22774.now();
(void)({ const double t22775 = 1.0; set(a2_17867, NM(370), Value(t22775), SITE(14488)); t22775; });
}
for (Walk t22776(listed({listed({TX(1182), Value(6.0)}), listed({TX(1238), Value(6.0)}), listed({TX(1433), Value(6.0)}), listed({TX(1408), Value(4.0)}), listed({TX(1182), Value(5.0)})})); t22776.next();) { const Value t22777 = listOf(t22776.now()); Value p_17868 = element(t22777, 0.0); Value d_17869 = element(t22777, 1.0);
(void)(co_await Each{({ const Value t22778 = S44_17863; ({ Arr* t22779 = array(1); spread(t22779, ({ const Value t22780 = l_17864; ({ const Value t22781[] = {Value(function(w1522, "", 2, {S44_17863, p_17868, d_17869}, 2))}; invoke(t22780, NM(16), SITE(14489), t22781, uint32_t(1)); }); })); const Value t22779r = invoke(t22778, NM(292), SITE(14490), t22779->a, uint32_t(t22779->n)); keep(t22779); t22779r; }); })});
}
(void)(co_await Each{({ const Value t22782 = S44_17863; ({ Arr* t22783 = array(1); spread(t22783, ({ const Value t22784 = l_17864; ({ const Value t22785[] = {Value(function(w1524, "", 1, {S44_17863}, 2))}; invoke(t22784, NM(16), SITE(14491), t22785, uint32_t(1)); }); })); const Value t22783r = invoke(t22782, NM(292), SITE(14492), t22783->a, uint32_t(t22783->n)); keep(t22783); t22783r; }); })});
co_return undefined;
}
Value w1519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65219
Value w1524(const Call& c) { (void)c;   const Value S44_17863 = c.fn->held_()[0];  Value a2_17872 = c[0]; 
return ({ const Value t22802 = a2_17872; ({ const Value t22803[] = {({ const Value t22804 = S44_17863; ({ const Value t22805[] = {Value((-1.0)), Value(1.0)}; invoke(t22804, NM(1137), SITE(14501), t22805, uint32_t(2)); }); })}; invoke(t22802, NM(143), SITE(14502), t22803, uint32_t(1)); }); });
}
// function 65234
Value w1530(const Call& c) { (void)c;   const Value S44_17876 = c.fn->held_()[0];  Value a2_17880 = c[0]; Value i_17881 = c[1]; 
return ({ const Value t22869 = a2_17880; ({ const Value t22870[] = {element(listed({TX(1413), TX(1126), TX(1125)}), i_17881), ({ const Value t22871 = S44_17876; ({ const Value t22872[] = {Value(9.0), Value(14.0)}; invoke(t22871, NM(126), SITE(14539), t22872, uint32_t(2)); }); }), made(SHAPE(182), {element(listed({TX(1002), TX(1127), TX(1144)}), i_17881)})}; invoke(t22869, NM(1140), SITE(14540), t22870, uint32_t(3)); }); });
}
// function 65350
Value w1543(const Call& c) { (void)c;   const Value S44_17911 = c.fn->held_()[0]; const Value v_17914 = c.fn->held_()[1];  Value r4_17915 = c[0]; Value i_17916 = c[1]; 
return ({ const Value t23054 = Value(function(w1544, "", 0, {S44_17911, i_17916, r4_17915, v_17914}, 0)); call(t23054, undefined, nullptr, uint32_t(0)); });
}
// function 65706
static Sleeper g1587(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18018 = c[0]; 
Value a2_18019 = ({ const Value t23905 = S44_18018; ({ const Value t23906[] = {TX(1370), null, made(SHAPE(288), {Value((num(element(get(S44_18018, NM(545), SITE(15208)), 0.0)) - 1.0)), get(S44_18018, NM(522), SITE(15209))})}; invoke(t23905, NM(1139), SITE(15210), t23906, uint32_t(3)); }); }); Value b_18020 = ({ const Value t23907 = S44_18018; ({ const Value t23908[] = {TX(1370), null, made(SHAPE(288), {add(element(get(S44_18018, NM(545), SITE(15211)), 1.0), Value(1.0)), get(S44_18018, NM(522), SITE(15212))})}; invoke(t23907, NM(1139), SITE(15213), t23908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23909 = S44_18018; ({ const Value t23910[] = {({ const Value t23911 = a2_18019; ({ const Value t23912[] = {Value((num(get(S44_18018, NM(7), SITE(15214))) - 0.5)), get(S44_18018, NM(522), SITE(15215))}; invoke(t23911, NM(1136), SITE(15216), t23912, uint32_t(2)); }); }), ({ const Value t23913 = b_18020; ({ const Value t23914[] = {add(get(S44_18018, NM(7), SITE(15217)), Value(0.5)), get(S44_18018, NM(522), SITE(15218))}; invoke(t23913, NM(1136), SITE(15219), t23914, uint32_t(2)); }); })}; invoke(t23909, NM(292), SITE(15220), t23910, uint32_t(2)); }); })});
(void)({ const double t23915 = 1.0; set(a2_18019, NM(370), Value(t23915), SITE(15221)); t23915; });
(void)({ const double t23916 = (-1.0); set(b_18020, NM(370), Value(t23916), SITE(15222)); t23916; });
(void)({ const Value t23917 = S44_18018; ({ const Value t23918[] = {TX(1589), Value((-14.0)), a2_18019}; invoke(t23917, NM(1122), SITE(15223), t23918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23919 = S44_18018; ({ const Value t23920[] = {Value(3.0)}; invoke(t23919, NM(859), SITE(15224), t23920, uint32_t(1)); }); })});
(void)({ const Value t23921 = S44_18018; ({ const Value t23922[] = {TX(1541), Value((-10.0)), a2_18019}; invoke(t23921, NM(1122), SITE(15225), t23922, uint32_t(3)); }); });
Value f3_18021 = ({ const Value t23923 = S44_18018; ({ const Value t23924[] = {TX(1590), get(S44_18018, NM(7), SITE(15226)), Value((num(get(S44_18018, NM(522), SITE(15227))) - 0.1))}; invoke(t23923, NM(411), SITE(15228), t23924, uint32_t(3)); }); });
Value t_18022 = Value(0.0);
while (less(t_18022, Value(2.2), 0)) {
{
(void)(t_18022 = ({ Value t23925 = t_18022; add(t23925, (co_await Rest{undefined})); }));
(void)({ const double t23927 = ({ double t23926 = (num(get(S44_18018, NM(7), SITE(15229))) - 0.3); (t23926 + (0.2 * std::sin((num(t_18022) * 17.0)))); }); set(a2_18019, NM(7), Value(t23927), SITE(15230)); t23927; });
(void)({ const Value t23929 = ({ Value t23928 = add(get(S44_18018, NM(7), SITE(15231)), Value(0.3)); add(t23928, Value((0.2 * std::cos((num(t_18022) * 15.0))))); }); set(b_18020, NM(7), t23929, SITE(15232)); t23929; });
}
}
(void)({ const bool t23930 = true; set(f3_18021, NM(1144), Value(t23930), SITE(15233)); t23930; });
Value o_18023 = ({ const Value t23931 = S44_18018; ({ const Value t23932[] = {TX(1135), ({ const Value t23933 = S44_18018; ({ const Value t23934[] = {TX(13), TX(9)}; invoke(t23933, NM(1137), SITE(15234), t23934, uint32_t(2)); }); })}; invoke(t23931, NM(1138), SITE(15235), t23932, uint32_t(2)); }); });
(void)({ const Value t23935 = S44_18018; ({ const Value t23936[] = {({ const Value t23937 = Value(function(w1588, "", 0, {o_18023, S44_18018}, 0)); call(t23937, undefined, nullptr, uint32_t(0)); })}; invoke(t23935, NM(453), SITE(15236), t23936, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23938 = S44_18018; ({ const Value t23939[] = {({ const Value t23940 = a2_18019; ({ const Value t23941[] = {Value((num(element(get(S44_18018, NM(545), SITE(15237)), 0.0)) - 1.0)), get(S44_18018, NM(522), SITE(15238)), made(SHAPE(271), {Value(5.0)})}; invoke(t23940, NM(1136), SITE(15239), t23941, uint32_t(3)); }); }), ({ const Value t23942 = b_18020; ({ const Value t23943[] = {add(element(get(S44_18018, NM(545), SITE(15240)), 1.0), Value(1.0)), get(S44_18018, NM(522), SITE(15241)), made(SHAPE(271), {Value(5.0)})}; invoke(t23942, NM(1136), SITE(15242), t23943, uint32_t(3)); }); })}; invoke(t23938, NM(292), SITE(15243), t23939, uint32_t(2)); }); })});
(void)({ const bool t23945 = ({ const bool t23944 = true; set(b_18020, NM(1144), Value(t23944), SITE(15244)); t23944; }); set(a2_18019, NM(1144), Value(t23945), SITE(15245)); t23945; });
(void)(co_await Each{({ const Value t23946 = S44_18018; ({ const Value t23947[] = {Value(function(w1589, "", 0, {o_18023}, 2)), Value(60.0)}; invoke(t23946, NM(1151), SITE(15246), t23947, uint32_t(2)); }); })});
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66388
Value w1660(const Call& c) { (void)c;   const Value S44_18172 = c.fn->held_()[0];  Value a2_18177 = c[0]; Value i_18178 = c[1]; 
return ({ const Value t25359 = a2_18177; ({ const Value t25360[] = {add(add(get(S44_18172, NM(7), SITE(16257)), Value(2.0)), i_18178), get(S44_18172, NM(522), SITE(16258))}; invoke(t25359, NM(1136), SITE(16259), t25360, uint32_t(2)); }); });
}
// function 69247
Value w1862(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18796 = c[0]; 
return ({ const Value t29110 = a2_18796; ({ const Value t29111[] = {Value(0.0), G.slow3_2187}; invoke(t29110, NM(143), SITE(18651), t29111, uint32_t(2)); }); });
}
// hit3 69655
Value f1924(Value X_18990, Value Z7_18991, Value L5_18978, Value a2_18979, Value sit2_18982, Value w_18983, Value d_18984) { Globals& G = *now_; 
Value h4_18992 = ({ const Value t29871[] = {L5_18978, a2_18979, X_18990, Z7_18991, made(SHAPE(367), {Value(true)})}; call(G.touch_7575, undefined, t29871, uint32_t(5)); });
return (truthy(h4_18992) ? (truthy(({ const Value t29872 = sit2_18982; !truthy(t29872) ? t29872 : Value((equal(get(h4_18992, NM(91), SITE(19183)), TX(1782)) || equal(get(h4_18992, NM(91), SITE(19184)), TX(1113)))); })) ? null : h4_18992) : (truthy(({ const Value t29873[] = {L5_18978, X_18990, Z7_18991, Value((num(w_18983) * 0.8)), Value((num(d_18984) * 0.5))}; call(G.deepIn_2208, undefined, t29873, uint32_t(5)); })) ? made(SHAPE(93), {TX(1788)}) : null));
}
// function 74931
Value w2016(const Call& c) { (void)c;   const Value z2_20200 = c.fn->held_()[0]; const Value f3_20021 = c.fn->held_()[1]; const Value dz_20022 = c.fn->held_()[2]; const Value id_20194 = c.fn->held_()[3]; const Value stay_20035 = c.fn->held_()[4]; const Value X_20196 = c.fn->held_()[5]; const Value m4_20199 = c.fn->held_()[6]; const Value carX_20028 = c.fn->held_()[7]; const Value S44_20192 = c.fn->held_()[8]; const double come_20205 = num(c.fn->held_()[9]); const Value H7_20029 = c.fn->held_()[10]; const double on14_20206 = num(c.fn->held_()[11]); const bool swift_20048 = truthy(c.fn->held_()[12]); const Value r4_20175 = c.fn->held_()[13]; const double seed2_20203 = num(c.fn->held_()[14]); const double half0_20049 = num(c.fn->held_()[15]); const Value box11_20017 = c.fn->held_()[16]; const Value right3_20018 = c.fn->held_()[17]; const Value yh_20020 = c.fn->held_()[18]; const double soon2_20041 = num(c.fn->held_()[19]); const Value here3_20026 = c.fn->held_()[20]; const double clear2_20033 = num(c.fn->held_()[21]); const Value L5_20016 = c.fn->held_()[22]; const Value K2_20014 = c.fn->held_()[23]; const Value cx_20031 = c.fn->held_()[24]; const Value rain2_20034 = c.fn->held_()[25]; Box* SPOT2_20057 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_20045 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_20025 = c.fn->held_()[28]; const Value c2_20015 = c.fn->held_()[29];  Value q2_20222 = c[0]; Value n3_20223 = c[1]; 
if (less(element(q2_20222, 2.0), Value(0.0), 1)) {
(void)f2015(q2_20222, n3_20223, z2_20200, f3_20021, dz_20022, id_20194, stay_20035, X_20196, m4_20199, carX_20028, S44_20192, come_20205, H7_20029, on14_20206, swift_20048, r4_20175, seed2_20203, half0_20049, box11_20017, right3_20018, yh_20020, soon2_20041, here3_20026, clear2_20033, L5_20016, K2_20014, cx_20031, rain2_20034, SPOT2_20057, drawn2_20045, time_20025, c2_20015);
}
return undefined;
}
// startAt 75841
Value w2039(const Call& c) { Globals& G = *now_; (void)c;     Value world_20437 = c[0]; Value kind3_20438 = c[1]; Value t32722 = c[2]; if (t32722.undef()) t32722 = Value(object()); const Value t32723 = t32722; needObject(t32723); Value t32724 = get(t32723, NM(1391), SITE(21199)); if (t32724.undef()) t32724 = get(global(NM(14), SITE(21200)), NM(1392), SITE(21201)); Value rnd5_20439 = t32724; Value t32725 = get(t32723, NM(219), SITE(21202)); if (t32725.undef()) t32725 = null; Value now5_20440 = t32725; 
const Value t32726 = listOf(f2036(world_20437, 0.0, 0.0)); Value up6_20441 = element(t32726, 0.0); Value down5_20442 = element(t32726, 1.0); Value a2_20443 = ({ const Value t32727 = up6_20441; !t32727.none() ? t32727 : Value(6.5); }); Value b_20444 = ({ const Value t32728 = down5_20442; !t32728.none() ? t32728 : Value(18.5); });
if (equal(kind3_20438, Value(7.0))) {
(void)(kind3_20438 = Value((1.0 + std::floor((num(call(rnd5_20439, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20438, Value(1.0)) ? Value((num(a2_20443) - 0.35)) : (equal(kind3_20438, Value(2.0)) ? ({ const Value t32729[] = {a2_20443, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32729, uint32_t(3)); }) : (equal(kind3_20438, Value(3.0)) ? Value(12.4) : (equal(kind3_20438, Value(4.0)) ? ({ const Value t32730[] = {Value(12.4), b_20444, Value(0.6)}; call(G.mix3_265, undefined, t32730, uint32_t(3)); }) : (equal(kind3_20438, Value(5.0)) ? Value((num(b_20444) - 0.15)) : (equal(kind3_20438, Value(6.0)) ? Value(23.2) : ({ const Value t32733 = now5_20440; !t32733.none() ? t32733 : ({ const Value t32731 = Value(function(w2040, "", 1, {}, 2)); ({ const Value t32732[] = {construct(global(NM(745), SITE(21203)), nullptr, uint32_t(0))}; call(t32731, undefined, t32732, uint32_t(1)); }); }); })))))));
}
// function 79631
Value w2124(const Call& c) { (void)c;   const Value c2_20931 = c.fn->held_()[0];  Value p_21048 = c[0]; Value x_21049 = c[1]; Value y_21050 = c[2]; Value k_21051 = c[3]; 
if (equal(get(p_21048, NM(152), SITE(21811)), TX(25))) {
(void)f2122(p_21048, x_21049, y_21050, k_21051, 1.0, c2_20931);
}
return undefined;
}
// rimmed2 81491
Value f2276(Value K2_22160, Value ink2_22161, Value a2_22162) { Globals& G = *now_; 
const Value t35915 = K2_22160; needObject(t35915); Value c2_22163 = get(t35915, NM(186), SITE(22896)); Value L5_22164 = get(t35915, NM(207), SITE(22897)); Value css12_22165 = get(t35915, NM(479), SITE(22898)); Value mixc18_22166 = get(t35915, NM(480), SITE(22899)); Value box11_22167 = get(t35915, NM(488), SITE(22900)); Value right3_22168 = get(t35915, NM(526), SITE(22901));
if (less(get(L5_22164, NM(68), SITE(22902)), Value(0.02), 0)) {
return ({ const Value t35916[] = {ink2_22161, a2_22162}; call(css12_22165, undefined, t35916, uint32_t(2)); });
}
Value g_22169 = ({ const Value t35917 = c2_22163; ({ const Value t35918[] = {get(box11_22167, NM(7), SITE(22903)), Value(0.0), right3_22168, Value(0.0)}; invoke(t35917, NM(301), SITE(22904), t35918, uint32_t(4)); }); }); Value S44_22170 = get(L5_22164, NM(271), SITE(22905));
{ double i_22171 = 0.0;
for (; (i_22171 <= 2.0); (i_22171 = (i_22171 + 1.0))) {
(void)({ const Value t35920 = g_22169; ({ const Value t35921[] = {Value((i_22171 / 2.0)), ({ const Value t35922[] = {({ const Value t35923[] = {ink2_22161, get(L5_22164, NM(349), SITE(22906)), Value(({ Value t35926 = get(L5_22164, NM(68), SITE(22907)); (num(t35926) * num(({ const Value t35924[] = {Value((0.35 + ({ double t35925 = (0.45 * num(S44_22170)); (t35925 * (i_22171 - 1.0)); })))}; call(G.clamp4_264, undefined, t35924, uint32_t(1)); }))); }))}; call(mixc18_22166, undefined, t35923, uint32_t(3)); }), a2_22162}; call(css12_22165, undefined, t35922, uint32_t(2)); })}; invoke(t35920, NM(45), SITE(22908), t35921, uint32_t(2)); }); });
} }
return g_22169;
}
// side8 83408
Value f2327(Value j_22863, double way__22864, bool up6_22865, double k2_22856, double u0_22854, Value x02_22766, Box* SP_22290, Value Y2_22767, double u1_22855, Box* land3_22205, double i0_22764, double dx_22763, Value z_22762, double M_2_22825, Box* c2_22187, Value world_22189, double n3_22761, Value way4_22815, Value from4_22770, Box* PX_22223, Value z2_22778, Box* PY_22224, Value R6_22771, Box* f3_22208, Value R22_22780, double dx2_22779, double G23_22822, Box* carX_22218, Box* s2_22210, Box* dz_22200, Box* yh_22220, Box* H0_22217, Box* bot_22221) { Globals& G = *now_; 
if (!truthy(k2_22856)) {
return undefined;
}
Value A4_22866 = (truthy(u0_22854) ? f2324(j_22863, u0_22854, i0_22764, dx_22763, way4_22815, from4_22770, world_22189, n3_22761, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R6_22771, land3_22205, f3_22208, z_22762, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217) : listed({add(x02_22766, Value((num(j_22863) * num(SP_22290->v)))), element(Y2_22767, j_22863)})); Value E2_22867 = f2325(j_22863, u1_22855, k2_22856, R6_22771, land3_22205, n3_22761, f3_22208, i0_22764, way4_22815, dx_22763, M_2_22825, world_22189, bot_22221, z_22762, from4_22770, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217); double wide4_22868 = std::fabs(({ Value t38241 = element(E2_22867, 0.0); (num(t38241) - num(element(A4_22866, 0.0))); })); double L__22869 = ({ const double t38243 = Jhypot(wide4_22868, ({ Value t38242 = element(E2_22867, 1.0); (num(t38242) - num(element(A4_22866, 1.0))); })); truthy(t38243) ? t38243 : 1.0; }); Value foot_2_22870 = ({ const Value t38244[] = {({ const Value t38245 = land3_22205->v; ({ const Value t38246[] = {Value((num(add(Value(i0_22764), j_22863)) * dx_22763)), z_22762}; invoke(t38245, NM(531), SITE(24446), t38246, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38244, uint32_t(3)); }); double gap__22871 = Jmax((2.2 * M_2_22825), (L__22869 / 24.0)); double t_22872 = std::ceil(((L__22869 / gap__22871) - 0.000001));
{ double g_22873 = 1.0;
for (; (g_22873 < t_22872); (g_22873 = (g_22873 + 1.0))) {
{
double G_2_22874 = (up6_22865 ? (t_22872 - g_22873) : g_22873); double v2_22875 = ((G_2_22874 * gap__22871) / L__22869); double in__22876 = Jmin(1.0, ((L__22869 / gap__22871) - G_2_22874));
(void)({ const Value t38248 = c2_22187->v; ({ const Value t38249[] = {({ Value t38252 = ({ const Value t38250[] = {element(A4_22866, 0.0), element(E2_22867, 0.0), Value(v2_22875)}; call(G.mix3_265, undefined, t38250, uint32_t(3)); }); add(t38252, Value(((((((in__22876 * way__22864) * k2_22856) * M_2_22825) * 1.5) * num(({ const Value t38251[] = {get(world_22189, NM(516), SITE(24447)), Value((1753.0 + n3_22761)), Value(((num(add(Value(i0_22764), j_22863)) * 8.0) + G_2_22874))}; call(G.hash_268, undefined, t38251, uint32_t(3)); }))) * (1.0 - (wide4_22868 / L__22869))))); }), Value(({ Value t38258 = ({ const Value t38253[] = {element(A4_22866, 1.0), element(E2_22867, 1.0), Value(v2_22875)}; call(G.mix3_265, undefined, t38253, uint32_t(3)); }); (num(t38258) - ({ double t38257 = ((((in__22876 * num(foot_2_22870)) * wide4_22868) / L__22869) * M_2_22825); (t38257 * ({ double t38256 = (1.4 + (2.6 * num(({ const Value t38254[] = {get(world_22189, NM(516), SITE(24448)), Value((1757.0 + n3_22761)), Value(((num(add(Value(i0_22764), j_22863)) * 8.0) + (G_2_22874 * 0.45)))}; call(G.noise_269, undefined, t38254, uint32_t(3)); })))); (t38256 + (1.2 * num(({ const Value t38255[] = {get(world_22189, NM(516), SITE(24449)), Value((1758.0 + n3_22761)), Value(((num(add(Value(i0_22764), j_22863)) * 8.0) + (G_2_22874 * 1.3)))}; call(G.noise_269, undefined, t38255, uint32_t(3)); })))); })); })); }))}; invoke(t38248, NM(276), SITE(24450), t38249, uint32_t(2)); }); });
}
} }
return undefined;
}
// tarOf 83543
Value f2338(Box* frost_22278, Box* L5_22245, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; 
return ({ const Value t38360[] = {f2609(({ const Value t38361 = L5_22245->v; ({ const Value t38362[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38361, NM(193), SITE(24524), t38362, uint32_t(1)); }); }), Value(0.3), snowy7_22277, white2_22239), get(L5_22245->v, NM(49), SITE(24525)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22245->v, NM(549), SITE(24526)))))))}; call(G.mixc3_2579, undefined, t38360, uint32_t(3)); });
}
// function 84363
Value w2411(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23483 = c.fn->held_()[0]; const Value name_23484 = c.fn->held_()[1]; Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23514 = c[0]; 
Value T7_23515 = element(l_23483, add(i_23514, Value(3.0))); double w2_23516 = Jmax(0.6, (num(T7_23515) * 0.024));
if (truthy(({ const bool t39747 = less(T7_23515, Value(13.0), 0); t39747 ? Value(t39747) : ({ const Value t39746 = ({ const bool t39745 = !truthy(get(element(l_23483, i_23514), NM(52), SITE(25277))); !t39745 ? Value(t39745) : element(G.STEM_2673, name_23484); }); !truthy(t39746) ? t39746 : Value(!equal(name_23484, TX(500))); }); }))) {
return undefined;
}
Value up6_23517 = (equal(name_23484, TX(500)) ? Value(0.64) : ({ const Value t39748[] = {element(l_23483, i_23514)}; call(G.topOf_2683, undefined, t39748, uint32_t(1)); })); double h5_23518 = ((w2_23516 / 2.0) / num(T7_23515));
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39749 = WX_22246->v; ({ const Value t39750[] = {element(l_23483, add(i_23514, Value(1.0))), element(l_23483, add(i_23514, Value(4.0))), name_23484}; invoke(t39749, NM(683), SITE(25278), t39750, uint32_t(3)); }); }));
}
(void)({ const Value t39751[] = {c2_22187->v, ({ const Value t39752 = get(element(l_23483, i_23514), NM(52), SITE(25279)); truthy(t39752) ? t39752 : listed({listed({Value((-h5_23518)), Value(0.0)}), listed({Value((-h5_23518)), up6_23517}), listed({Value(h5_23518), up6_23517}), listed({Value(h5_23518), Value(0.0)})}); }), element(l_23483, add(i_23514, Value(1.0))), element(l_23483, add(i_23514, Value(2.0))), T7_23515}; call(G.poly_2696, undefined, t39751, uint32_t(5)); });
return undefined;
}
// function 84402
Value w2414(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39763 = c2_22187->v; invoke(t39763, NM(204), SITE(25285), nullptr, uint32_t(0)); });
}
// littles13 85076
Value f2452(Box* s2_22210, Value world_22189, Box* RG_22201, Box* land3_22205, Box* motor_22319, Box* PX_22223, Value box11_22188, Box* f3_22208, Box* dz_22200, Box* right3_22222, Box* clearOf_22346, Box* L5_22245, Box* white2_22239, Box* here3_22215, Box* bare6_22236, Box* autumn2_22235, Box* sunEl_22227, Box* doy_22234, Value rested_22406, Box* carX_22218, Box* near14_22339, Value cuts2_22347, Value rill_22269, Box* seaNow_22313) { Globals& G = *now_; 
double G23_23843 = 210.0; Value out11_23844 = Value(array());
{ Box* i_23845 = box(Value(std::floor(((num(s2_22210->v) - 640.0) / G23_23843))));
for (bool t40729 = false;; t40729 = true) { if (t40729) { i_23845 = box(i_23845->v); (i_23845->v = Value((num(i_23845->v) + 1.0)));
 } if (!({ Value t40730 = i_23845->v; less(t40730, Value(std::floor((num(add(s2_22210->v, Value(960.0))) / G23_23843))), 2); })) break;
{
if ((({ Value t40733 = ({ const Value t40731[] = {get(world_22189, NM(516), SITE(25834)), Value(960.0), i_23845->v}; call(G.hash_268, undefined, t40731, uint32_t(3)); }); less(t40733, ({ const Value t40732 = get(get(world_22189, NM(104), SITE(25835)), NM(1141), SITE(25836)); truthy(t40732) ? t40732 : Value(0.74); }), 1); }) && ({ double t40735 = Jmod(num(i_23845->v), 37.0); !(t40735 == double(i32((num(({ const Value t40734[] = {get(world_22189, NM(516), SITE(25837)), Value(965.0), Value(std::floor((num(i_23845->v) / 37.0)))}; call(G.hash_268, undefined, t40734, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23846 = (num(({ Value t40737 = add(i_23845->v, Value(0.15)); add(t40737, Value((0.7 * num(({ const Value t40736[] = {get(world_22189, NM(516), SITE(25838)), Value(961.0), i_23845->v}; call(G.hash_268, undefined, t40736, uint32_t(3)); }))))); })) * G23_23843); Value RR_23847 = element(RG_22201->v, get(({ const Value t40738 = world_22189; ({ const Value t40739[] = {Value(X_23846), Value(12.0)}; invoke(t40738, NM(81), SITE(25839), t40739, uint32_t(2)); }); }), NM(623), SITE(25840))); Value l_23848 = get(RR_23847, NM(589), SITE(25841)); Value rare4_23849 = ({ const Value t40742 = get(RR_23847, NM(1563), SITE(25842)); !truthy(t40742) ? t40742 : Value(({ double t40741 = Jmod(num(i_23845->v), 37.0); (t40741 == double(i32((num(({ const Value t40740[] = {get(world_22189, NM(516), SITE(25843)), Value(965.0), Value(std::floor((num(i_23845->v) / 37.0)))}; call(G.hash_268, undefined, t40740, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23850 = (truthy(rare4_23849) ? get(RR_23847, NM(1563), SITE(25844)) : l_23848);
if (!truthy(lengthOf(li_23850, SITE(25845)))) {
continue;
}
double a2_23851 = ({ Value t40746 = ({ const Value t40743[] = {get(world_22189, NM(516), SITE(25846)), (truthy(rare4_23849) ? Value(std::floor((num(i_23845->v) / 37.0))) : i_23845->v), Value((truthy(rare4_23849) ? 3.0 : 2.0))}; call(G.spread_2701, undefined, t40743, uint32_t(3)); }); (num(t40746) * num(({ const Value t40744 = li_23850; ({ const Value t40745[] = {Value(function(w2453, "", 2, {}, 2)), Value(0.0)}; invoke(t40744, NM(132), SITE(25847), t40745, uint32_t(2)); }); }))); }); Value p_23852 = element(li_23850, 0.0);
for (Walk t40747(li_23850); t40747.next();) { Value r4_23858 = t40747.now();
if (((a2_23851 = ({ double t40748 = a2_23851; (t40748 - num(element(r4_23858, 1.0))); })) <= 0.0)) {
{
(void)(p_23852 = r4_23858);
break;
}
}
}
if (truthy((truthy(({ const Value t40752 = get(land3_22205->v, NM(271), SITE(25851)); ({ const Value t40753[] = {element(p_23852, 0.0)}; invoke(t40752, NM(1514), SITE(25852), t40753, uint32_t(1)); }); })) ? Value(!truthy(element(p_23852, 2.0))) : ({ const bool t40751 = !truthy(element(p_23852, 2.0)); !t40751 ? Value(t40751) : ({ const Value t40749 = get(get(land3_22205->v, NM(271), SITE(25848)), NM(1564), SITE(25849)); ({ const Value t40750[] = {element(p_23852, 0.0)}; invoke(t40749, NM(84), SITE(25850), t40750, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40755 = ({ const Value t40754 = get(RR_23847, NM(462), SITE(25853)); !truthy(t40754) ? t40754 : Value(!truthy(element(p_23852, 2.0))); }); !truthy(t40755) ? t40755 : Value(!truthy(get(get(world_22189, NM(104), SITE(25854)), NM(458), SITE(25855)))); }))) {
{
Value T7_23859 = ({ Value t40757; t40757 = ({ const Value t40760 = get(({ const Value t40758 = world_22189; ({ const Value t40759[] = {Value(X_23846)}; invoke(t40758, NM(455), SITE(25856), t40759, uint32_t(1)); }); }), NM(637), SITE(25857)); if (t40760.none()) goto L40756; ({ const Value t40761[] = {Value(function(w2454, "", 1, {}, 2))}; invoke(t40760, NM(208), SITE(25858), t40761, uint32_t(1)); }); }); L40756: t40757; });
if (truthy(({ const Value t40762 = T7_23859; !truthy(t40762) ? t40762 : Value(!truthy(get(T7_23859, NM(459), SITE(25859)))); }))) {
{
const Value t40763 = listOf(f377(world_22189, T7_23859)); Value e0_23861 = element(t40763, 0.0); Value e1_23862 = element(t40763, 1.0);
if ((less(Value(X_23846), add(e0_23861, Value(4.0)), 0) || (X_23846 > (num(e1_23862) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23853 = (truthy(element(p_23852, 2.0)) ? ({ const Value t40764[] = {element(p_23852, 2.0), element(p_23852, 3.0), ({ const Value t40765[] = {get(world_22189, NM(516), SITE(25860)), Value(963.0), i_23845->v}; call(G.hash_268, undefined, t40765, uint32_t(3)); })}; call(G.mix3_265, undefined, t40764, uint32_t(3)); }) : ({ Value t40768 = f2636(Value(X_23846), world_22189); add(t40768, Value((truthy(({ const Value t40766 = get(land3_22205->v, NM(271), SITE(25861)); ({ const Value t40767[] = {Value(X_23846), Value((-1.0))}; invoke(t40766, NM(740), SITE(25862), t40767, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40771 = ({ const Value t40770 = ({ const Value t40769 = motor_22319->v; !truthy(t40769) ? t40769 : Value(less(z_23853, Value(45.0), 1)); }); !truthy(t40770) ? t40770 : Value(less(z_23853, Value(56.0), 0)); }); !truthy(t40771) ? t40771 : element(p_23852, 2.0); }))) {
continue;
}
double wander2_23854 = ((equal(element(p_23852, 0.0), TX(1425)) || equal(element(p_23852, 0.0), TX(1824))) ? 700.0 : (equal(element(p_23852, 0.0), TX(2004)) ? 230.0 : (equal(element(p_23852, 0.0), TX(2003)) ? 340.0 : (equal(element(p_23852, 0.0), TX(2002)) ? 200.0 : 120.0))));
Value x_23855 = f2592(Value(X_23846), z_23853, carX_22218, s2_22210, f3_22208, dz_22200);
if (truthy(({ const bool t40780 = (((less(x_23855, Value(({ double t40773 = (num(get(box11_22188, NM(7), SITE(25863))) - 60.0); (t40773 - ({ double t40772 = (wander2_23854 * num(f3_22208->v)); (t40772 / num(add(z_23853, dz_22200->v))); })); })), 0) || less(x_23855, ({ Value t40775 = add(right3_22222->v, Value(60.0)); add(t40775, Value(({ double t40774 = (wander2_23854 * num(f3_22208->v)); (t40774 / num(add(z_23853, dz_22200->v))); }))); }), 1)) || !f2650(Value(X_23846), Value((less(z_23853, Value(45.0), 1) ? 60.0 : 16.0)), near14_22339)) || ((!truthy(element(p_23852, 2.0)) || less(z_23853, Value(80.0), 0)) && f2651(X_23846, cuts2_22347))); t40780 ? Value(t40780) : ({ const bool t40779 = (!truthy(element(p_23852, 2.0)) && less(f2636(Value(X_23846), world_22189), Value(41.0), 1)); !t40779 ? Value(t40779) : ({ const Value t40778 = ({ const Value t40776 = G.ONFOOT_2700; ({ const Value t40777[] = {element(p_23852, 0.0)}; invoke(t40776, NM(84), SITE(25864), t40777, uint32_t(1)); }); }); truthy(t40778) ? t40778 : element(p_23852, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40781 = z_23853; Value t40782 = element(p_23852, 0.0); f2450(X_23846, t40781, t40782, !!truthy(element(p_23852, 2.0)), RR_23847, world_22189, land3_22205, rill_22269, seaNow_22313); })) {
{
Value z2_23863 = Value(0.0);
if (truthy(({ const Value t40787 = element(p_23852, 2.0); !truthy(t40787) ? t40787 : Value(!truthy(({ Value t40784; t40784 = ({ const Value t40785 = get(get(world_22189, NM(104), SITE(25865)), NM(1560), SITE(25866)); if (t40785.none()) goto L40783; ({ const Value t40786[] = {element(p_23852, 0.0)}; invoke(t40785, NM(84), SITE(25867), t40786, uint32_t(1)); }); }); L40783: t40784; }))); }))) {
{
for (Walk t40788(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40788.next();) { Value u_23864 = t40788.now();
if (({ Value t40792 = ({ Value t40791 = element(p_23852, 2.0); add(t40791, Value((({ double t40790 = ({ Value t40789 = element(p_23852, 3.0); Jmax(num(t40789), num(add(element(p_23852, 2.0), Value(8.0)))); }); (t40790 - num(element(p_23852, 2.0))); }) * num(u_23864)))); }); f2450(X_23846, t40792, element(p_23852, 0.0), true, RR_23847, world_22189, land3_22205, rill_22269, seaNow_22313); })) {
{
(void)(z2_23863 = ({ Value t40795 = element(p_23852, 2.0); add(t40795, Value((({ double t40794 = ({ Value t40793 = element(p_23852, 3.0); Jmax(num(t40793), num(add(element(p_23852, 2.0), Value(8.0)))); }); (t40794 - num(element(p_23852, 2.0))); }) * num(u_23864)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23863)) {
continue;
}
(void)(z_23853 = z2_23863);
}
}
if (truthy(({ const Value t40807 = ({ const Value t40800 = ({ const Value t40796 = get(land3_22205->v, NM(271), SITE(25868)); ({ const Value t40797[] = {element(p_23852, 0.0)}; invoke(t40796, NM(1514), SITE(25869), t40797, uint32_t(1)); }); }); !truthy(t40800) ? t40800 : Value(!truthy(({ const Value t40798 = get(land3_22205->v, NM(271), SITE(25870)); ({ const Value t40799[] = {Value(X_23846), z_23853, Value((-1.0))}; invoke(t40798, NM(1565), SITE(25871), t40799, uint32_t(3)); }); }))); }); truthy(t40807) ? t40807 : ({ const Value t40806 = ({ const Value t40803 = ({ const Value t40801 = G.ASTRIDE_1517; ({ const Value t40802[] = {element(p_23852, 0.0)}; invoke(t40801, NM(84), SITE(25872), t40802, uint32_t(1)); }); }); !truthy(t40803) ? t40803 : Value(!truthy(element(p_23852, 2.0))); }); !truthy(t40806) ? t40806 : Value(!truthy(({ const Value t40804 = get(land3_22205->v, NM(271), SITE(25873)); ({ const Value t40805[] = {Value(X_23846), Value((-1.0))}; invoke(t40804, NM(137), SITE(25874), t40805, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40811 = element(p_23852, 5.0); !truthy(t40811) ? t40811 : Value(!truthy(({ const Value t40808 = p_23852; const Value t40809 = element(t40808, Value(5.0)); ({ const Value t40810[] = {made(SHAPE(473), {get(L5_22245->v, NM(65), SITE(25875)), white2_22239->v, here3_22215->v, Value((1.0 - num(bare6_22236->v))), autumn2_22235->v, sunEl_22227->v, doy_22234->v})}; call(t40809, t40808, t40810, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40812 = out11_23844; ({ const Value t40813[] = {made(SHAPE(474), {Value(X_23846), z_23853, element(p_23852, 0.0), (less(i_23845->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23845->v))) : i_23845->v), Value(function(w2455, "r", 1, {world_22189, Value(reinterpret_cast<uint64_t>(i_23845), 0)}, 2))})}; invoke(t40812, NM(2), SITE(25876), t40813, uint32_t(1)); }); });
}
} }
for (Walk t40814(({ double t40815 = (num(s2_22210->v) - 330.0); f2451(Value(t40815), add(s2_22210->v, Value(720.0)), Value((-1.0)), world_22189, land3_22205, L5_22245, white2_22239, here3_22215, bare6_22236, autumn2_22235, sunEl_22227, doy_22234); })); t40814.next();) { Value q2_23866 = t40814.now();
{
Value x_23867 = ({ Value t40816 = get(q2_23866, NM(103), SITE(25877)); f2592(t40816, get(q2_23866, NM(522), SITE(25878)), carX_22218, s2_22210, f3_22208, dz_22200); }); double m3_23868 = ({ double t40817 = (40.0 * num(f3_22208->v)); (t40817 / num(add(get(q2_23866, NM(522), SITE(25879)), dz_22200->v))); });
if ((less(x_23867, Value((num(get(box11_22188, NM(7), SITE(25880))) - m3_23868)), 1) && less(x_23867, add(right3_22222->v, Value(m3_23868)), 0))) {
(void)({ const Value t40818 = out11_23844; ({ const Value t40819[] = {q2_23866}; invoke(t40818, NM(2), SITE(25881), t40819, uint32_t(1)); }); });
}
}
}
return out11_23844;
}
// fill 85140
Value f2460(Value o_23888, Value a2_23889, Box* tone3_22288, Value z_23873, Box* L5_22245, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(a2_23889)) a2_23889 = Value(1.0); 
return ({ const Value t41038[] = {({ const Value t41039[] = {f2613(z_23873, ({ const Value t41040 = L5_22245->v; ({ const Value t41041[] = {o_23888}; invoke(t41040, NM(193), SITE(26016), t41041, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), get(L5_22245->v, NM(104), SITE(26017)), Value((0.35 * num(get(L5_22245->v, NM(65), SITE(26018)))))}; call(G.mixc3_2579, undefined, t41039, uint32_t(3)); }), a2_23889}; call(G.css2_2578, undefined, t41038, uint32_t(2)); });
}
Value w2460(const Call& c) { (void)c; Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23873 = c.fn->held_()[1]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22190 = c.fn->held_()[5]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2460(c[0], c[1], tone3_22288, z_23873, L5_22245, ground9_22281, airy2_22286, st6_22190, here3_22215)); }
// zf 85695
Value f2486(Value X_24117, Value world_22189) { 
return add(f2636(X_24117, world_22189), Value(0.75));
}
// lampNear 86547
Value f2568(Value X_24591, Value z_24592, double up6_24593, Value on14_24594, Value col_24595, Box* dz_22200, Box* X0_22323, Box* X1_22324, Box* f3_22208, Box* smear_22289, Box* PX_22223, Box* PY_22224, Value world_22189, Box* line10_22284, Box* c2_22187, Value box11_22188, Box* glare2_22262, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* right3_22222, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* L5_22245, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
if (((less(add(z_24592, dz_22200->v), Value(8.5), 0) || less(X_24591, Value((num(X0_22323->v) - 14.0)), 0)) || less(X_24591, add(X1_22324->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24596 = (num(f3_22208->v) / num(add(z_24592, dz_22200->v))); double soft9_24597 = ((num(smear_22289->v) * m3_24596) * 0.35); double q2_24598 = (1.0 / (1.0 + (soft9_24597 / 14.0))); Value x_24599 = f2592(X_24591, z_24592, carX_22218, s2_22210, f3_22208, dz_22200); double y_24600 = f2593(({ const Value t42772 = world_22189; ({ const Value t42773[] = {X_24591}; invoke(t42772, NM(42), SITE(27080), t42773, uint32_t(1)); }); }), z_24592, yh_22220, H0_22217, f3_22208, dz_22200); double top3_24601 = (y_24600 - (up6_24593 * m3_24596));
(void)({ Value t42777 = c2_22187->v; ({ const Value t42776 = ({ const Value t42774[] = {({ const Value t42775[] = {line10_22284->v, G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t42775, uint32_t(3)); }), Value((0.85 * q2_24598))}; call(G.css2_2578, undefined, t42774, uint32_t(2)); }); set(t42777, NM(289), t42776, SITE(27081)); t42776; }); });
(void)({ const double t42778 = (Jmax(1.5, (0.13 * m3_24596)) + (soft9_24597 * 0.3)); set(c2_22187->v, NM(290), Value(t42778), SITE(27082)); t42778; });
(void)({ const Value t42779 = c2_22187->v; invoke(t42779, NM(119), SITE(27083), nullptr, uint32_t(0)); });
(void)({ const Value t42780 = c2_22187->v; ({ const Value t42781[] = {x_24599, Value(y_24600)}; invoke(t42780, NM(326), SITE(27084), t42781, uint32_t(2)); }); });
(void)({ const Value t42782 = c2_22187->v; ({ const Value t42783[] = {x_24599, Value((top3_24601 + 1.0))}; invoke(t42782, NM(276), SITE(27085), t42783, uint32_t(2)); }); });
(void)({ const Value t42784 = c2_22187->v; invoke(t42784, NM(291), SITE(27086), nullptr, uint32_t(0)); });
if ((top3_24601 < (num(get(box11_22188, NM(8), SITE(27087))) - 4.0))) {
return undefined;
}
(void)({ Value t42790 = c2_22187->v; ({ const Value t42789 = ({ const Value t42785[] = {({ const Value t42786[] = {line10_22284->v, ({ const Value t42787[] = {col_24595, G.WHITE10_2655, Value(0.35)}; call(G.mixc3_2579, undefined, t42787, uint32_t(3)); }), on14_24594}; call(G.mixc3_2579, undefined, t42786, uint32_t(3)); }), ({ const Value t42788[] = {Value(q2_24598), Value((0.45 + (0.55 * q2_24598))), on14_24594}; call(G.mix3_265, undefined, t42788, uint32_t(3)); })}; call(G.css2_2578, undefined, t42785, uint32_t(2)); }); set(t42790, NM(27), t42789, SITE(27088)); t42789; }); });
(void)({ const Value t42791 = c2_22187->v; ({ const Value t42792[] = {Value(((num(x_24599) - (0.7 * m3_24596)) - (soft9_24597 / 2.0))), Value(top3_24601), Value(((1.4 * m3_24596) + soft9_24597)), Value(2.8)}; invoke(t42791, NM(46), SITE(27089), t42792, uint32_t(4)); }); });
if (less(on14_24594, Value(0.01), 1)) {
(void)({ Value t42794 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2271(t42794, x_24599, top3_24601, (7.0 * m3_24596), col_24595, (({ double t42793 = (0.6 * num(on14_24594)); (t42793 * (0.12 + (0.88 * num(glare2_22262->v)))); }) * q2_24598)); });
}
return undefined;
}
// draw 82906
Value w2659(const Call& c) { (void)c;   const Value b_25026 = c.fn->held_()[0]; const Value st6_22190 = c.fn->held_()[1]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f474(f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), b_25026);
}
// function 86967
Value w2727(const Call& c) { (void)c;   const Value c2_25366 = c.fn->held_()[0]; const Value x_25370 = c.fn->held_()[1]; const double a2_25375 = num(c.fn->held_()[2]); const Value b_25376 = c.fn->held_()[3]; const Value w_25372 = c.fn->held_()[4]; const double base11_25391 = num(c.fn->held_()[5]); Box* lo_25386 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25390 = num(c.fn->held_()[7]); const Value h4_25373 = c.fn->held_()[8]; const Value air_25388 = c.fn->held_()[9];  Value q2_25427 = c[0]; Value i_25428 = c[1]; 
return ({ const Value t44147 = c2_25366; const Value t44148 = element(t44147, (truthy(i_25428) ? TX(257) : TX(258))); ({ const Value t44149[] = {f2723(element(q2_25427, 0.0), x_25370, a2_25375, b_25376, w_25372), Value(f2724(element(q2_25427, 1.0), base11_25391, lo_25386, span7_25390, h4_25373, air_25388))}; call(t44148, t44147, t44149, uint32_t(2)); }); });
}
// function 93381
Value w2937(const Call& c) { (void)c;   const Value c2_26686 = c.fn->held_()[0];  Value p_26780 = c[0]; Value i_26781 = c[1]; 
return ({ const Value t46993 = c2_26686; const Value t46994 = element(t46993, (truthy(i_26781) ? TX(257) : TX(258))); ({ const Value t46995[] = {element(p_26780, 0.0), element(p_26780, 1.0)}; call(t46994, t46993, t46995, uint32_t(2)); }); });
}
// function 98099
Value w2992(const Call& c) { (void)c;   const Value x_27131 = c.fn->held_()[0]; const Value H7_27138 = c.fn->held_()[1]; const double e_27139 = num(c.fn->held_()[2]); const double y_27140 = num(c.fn->held_()[3]); const Value h4_27133 = c.fn->held_()[4];  Value a2_27148 = c[0]; 
return listed({listed({add(x_27131, Value((num(a2_27148) * 0.12))), Value((num(H7_27138) - 0.1))}), listed({add(x_27131, Value(((num(a2_27148) * e_27139) * 0.6))), Value((y_27140 + ((num(H7_27138) - num(h4_27133)) * 0.34)))}), listed({add(x_27131, Value((num(a2_27148) * e_27139))), Value(y_27140)})});
}
// function 99716
Value w3026(const Call& c) { (void)c;     Value __27371 = c[0]; Value e_27372 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27372) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27372) * 0.35))), Value(2.6)})});
}
// function 100787
Value w3084(const Call& c) { (void)c;   const Value w_27822 = c.fn->held_()[0];  Value a2_27849 = c[0]; 
return listed({listed({Value((num(a2_27849) * num(w_27822))), Value(0.1)}), listed({Value((num(a2_27849) * num(w_27822))), Value(3.05)})});
}
// function 103896
Value w3195(const Call& c) { (void)c;   const Value css12_28803 = c.fn->held_()[0]; const Value mixc18_28804 = c.fn->held_()[1]; const Value tone3_28805 = c.fn->held_()[2]; const Value z_28794 = c.fn->held_()[3]; const Value L5_28802 = c.fn->held_()[4];  Value q2_28811 = c[0]; 
return ({ const Value t51270[] = {({ const Value t51271[] = {({ const Value t51272[] = {z_28794, ({ const Value t51273 = L5_28802; ({ const Value t51274[] = {q2_28811}; invoke(t51273, NM(193), SITE(32292), t51274, uint32_t(1)); }); })}; call(tone3_28805, undefined, t51272, uint32_t(2)); }), get(L5_28802, NM(104), SITE(32293)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28802, NM(502), SITE(32294)))))))}; call(mixc18_28804, undefined, t51271, uint32_t(3)); })}; call(css12_28803, undefined, t51270, uint32_t(1)); });
}
// function 105901
Value w3274(const Call& c) { (void)c;     Value v_29508 = c[0]; 
return Value((num(v_29508) * 0.94));
}
// r4 114174
Value f3384(double n3_30593, double i_30577) { Globals& G = *now_; 
return ({ const Value t55192[] = {Value(i_30577), Value(n3_30593), Value(91.0)}; call(G.hash_268, undefined, t55192, uint32_t(3)); });
}
// downs 115555
Value f3409(Box* S44_30708) { 
return ({ const Value t55799 = get(S44_30708->v, NM(171), SITE(34789)); ({ const Value t55800[] = {Value(function(w3410, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30708), 0)}, 2)), Value(0.0)}; invoke(t55799, NM(132), SITE(34790), t55800, uint32_t(2)); }); });
}
// ripples 118318
Value f3570(Value K2_31812, Value Q6_31813) { Globals& G = *now_; 
if (truthy(get(K2_31812, NM(1728), SITE(36219)))) {
return undefined;
}
const Value t58143 = K2_31812; needObject(t58143); Value c2_31814 = get(t58143, NM(186), SITE(36220)); Value l_31815 = Value(array());
{ double i_31816 = 0.0;
for (; (i_31816 < 46.0); (i_31816 = (i_31816 + 1.0))) {
{
double z_31817 = (66.0 * Jpow(6.6, num(({ const Value t58145[] = {Value(9.0), Value(i_31816)}; call(G.hash_268, undefined, t58145, uint32_t(2)); })))); double G23_31818 = (z_31817 * 1.5); double n3_31819 = std::floor((num(({ Value t58147 = get(K2_31812, NM(103), SITE(36221)); add(t58147, Value(((num(({ const Value t58146[] = {Value(8.0), Value(i_31816)}; call(G.hash_268, undefined, t58146, uint32_t(2)); })) - 0.5) * G23_31818))); })) / G23_31818)); double X_31820 = ({ double t58152 = (num(({ Value t58150 = add(Value(n3_31819), ({ const Value t58148[] = {Value(7.0), Value(i_31816)}; call(G.hash_268, undefined, t58148, uint32_t(2)); })); add(t58150, Value(((num(({ const Value t58149[] = {Value(6.0), Value(i_31816), Value(n3_31819)}; call(G.hash_268, undefined, t58149, uint32_t(3)); })) - 0.5) * 0.5))); })) * G23_31818); (t58152 + ((std::sin(({ double t58151 = (num(get(K2_31812, NM(507), SITE(36222))) * 0.4); (t58151 + i_31816); })) * z_31817) * 0.01)); });
if ((less(Value(X_31820), add(({ const Value t58153 = Q6_31813; ({ const Value t58154[] = {Value(z_31817)}; invoke(t58153, NM(60), SITE(36223), t58154, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31820 > (num(({ const Value t58155 = Q6_31813; ({ const Value t58156[] = {Value(z_31817)}; invoke(t58155, NM(129), SITE(36224), t58156, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t58157 = l_31815; ({ const Value t58158[] = {listed({({ const Value t58159 = K2_31812; ({ const Value t58160[] = {Value(X_31820), Value(z_31817)}; invoke(t58159, NM(523), SITE(36225), t58160, uint32_t(2)); }); }), ({ const Value t58161 = K2_31812; ({ const Value t58162[] = {Value(({ Value t58165 = ({ const Value t58163 = Q6_31813; ({ const Value t58164[] = {Value(X_31820)}; invoke(t58163, NM(611), SITE(36226), t58164, uint32_t(1)); }); }); (num(t58165) - G.DEEP2_3741); })), Value(z_31817)}; invoke(t58161, NM(524), SITE(36227), t58162, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t58166[] = {Value(5.0), Value(i_31816)}; call(G.hash_268, undefined, t58166, uint32_t(2)); })))))})}; invoke(t58157, NM(2), SITE(36228), t58158, uint32_t(1)); }); });
}
} }
(void)({ const Value t58171 = ({ const Value t58167 = K2_31812; ({ const Value t58168[] = {({ const Value t58169 = K2_31812; ({ const Value t58170[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3648, Value((0.4 * num(get(get(K2_31812, NM(207), SITE(36229)), NM(65), SITE(36230)))))}; invoke(t58169, NM(480), SITE(36231), t58170, uint32_t(3)); }); }), Value(0.22)}; invoke(t58167, NM(479), SITE(36232), t58168, uint32_t(2)); }); }); set(c2_31814, NM(27), t58171, SITE(36233)); t58171; });
for (Walk t58172(l_31815); t58172.next();) { const Value t58173 = listOf(t58172.now()); Value x_31821 = element(t58173, 0.0); Value y_31822 = element(t58173, 1.0); Value w_31823 = element(t58173, 2.0);
(void)({ const Value t58174 = c2_31814; ({ const Value t58175[] = {Value((num(x_31821) - (num(w_31823) / 2.0))), y_31822, w_31823, Value(0.9)}; invoke(t58174, NM(46), SITE(36234), t58175, uint32_t(4)); }); });
}
return undefined;
}
// function 118485
Value w3589(const Call& c) { (void)c;   const double X_31949 = num(c.fn->held_()[0]);  Value h4_31950 = c[0]; 
return Value(((X_31949 > (num(get(h4_31950, NM(60), SITE(36451))) - 1.0)) && less(Value(X_31949), add(get(h4_31950, NM(129), SITE(36452)), Value(1.0)), 0)));
}
// tint 119577
Value w3665(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32519 = c.fn->held_()[0];  Value v_32557 = c[0]; 
return ({ const Value t59685[] = {K2_32519, ({ const Value t59686[] = {v_32557}; call(G.hexa_3796, undefined, t59686, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3781, undefined, t59685, uint32_t(3)); });
}
// function 122783
Value w3788(const Call& c) { (void)c;   const Value N8_33427 = c.fn->held_()[0]; const Value c2_33432 = c.fn->held_()[1]; const Value x02_33428 = c.fn->held_()[2]; const Value SP_33430 = c.fn->held_()[3]; const Value Y_33431 = c.fn->held_()[4]; const Value H22_33444 = c.fn->held_()[5]; const Value css12_33434 = c.fn->held_()[6]; const Value col_33449 = c.fn->held_()[7]; const Value here3_33446 = c.fn->held_()[8];  Value l_33470 = c[0]; 
Value a2_33471 = element(l_33470, 0.0); Value b_33472 = element(l_33470, (num(lengthOf(l_33470, SITE(38429))) - 1.0)); Value A3_33473 = ({ const Value t61672 = a2_33471; !truthy(t61672) ? t61672 : f3787(a2_33471, Value((num(a2_33471) - 1.0)), 2.5, here3_33446, H22_33444, Y_33431, x02_33428, SP_33430); }); Value B14_33474 = ({ const bool t61673 = less(b_33472, Value((num(N8_33427) - 1.0)), 0); !t61673 ? Value(t61673) : f3787(b_33472, add(b_33472, Value(1.0)), 2.5, here3_33446, H22_33444, Y_33431, x02_33428, SP_33430); });
(void)({ const Value t61674 = c2_33432; invoke(t61674, NM(119), SITE(38430), nullptr, uint32_t(0)); });
if (truthy(A3_33473)) {
(void)({ const Value t61675 = c2_33432; ({ const Value t61676[] = {element(A3_33473, 0.0), element(A3_33473, 1.0)}; invoke(t61675, NM(276), SITE(38431), t61676, uint32_t(2)); }); });
}
for (Walk t61677(l_33470); t61677.next();) { Value i_33475 = t61677.now();
(void)({ const Value t61678 = c2_33432; ({ const Value t61679[] = {add(x02_33428, Value((num(i_33475) * num(SP_33430)))), element(Y_33431, i_33475)}; invoke(t61678, NM(276), SITE(38432), t61679, uint32_t(2)); }); });
}
if (truthy(B14_33474)) {
{
(void)({ const Value t61680 = c2_33432; ({ const Value t61681[] = {element(B14_33474, 0.0), element(B14_33474, 1.0)}; invoke(t61680, NM(276), SITE(38433), t61681, uint32_t(2)); }); });
(void)({ const Value t61682 = c2_33432; ({ const Value t61683[] = {element(B14_33474, 0.0), add(element(B14_33474, 2.0), Value(1.0))}; invoke(t61682, NM(276), SITE(38434), t61683, uint32_t(2)); }); });
}
}
{ double e_33476 = (num(lengthOf(l_33470, SITE(38435))) - 1.0);
for (; (e_33476 >= 0.0); (e_33476 = (e_33476 - 1.0))) {
(void)({ const Value t61685 = c2_33432; ({ const Value t61686[] = {add(x02_33428, Value((num(element(l_33470, e_33476)) * num(SP_33430)))), add(element(H22_33444, element(l_33470, e_33476)), Value(1.0))}; invoke(t61685, NM(276), SITE(38436), t61686, uint32_t(2)); }); });
} }
if (truthy(A3_33473)) {
(void)({ const Value t61687 = c2_33432; ({ const Value t61688[] = {element(A3_33473, 0.0), add(element(A3_33473, 2.0), Value(1.0))}; invoke(t61687, NM(276), SITE(38437), t61688, uint32_t(2)); }); });
}
(void)({ const Value t61689 = c2_33432; invoke(t61689, NM(277), SITE(38438), nullptr, uint32_t(0)); });
(void)({ const Value t61691 = ({ const Value t61690[] = {col_33449}; call(css12_33434, undefined, t61690, uint32_t(1)); }); set(c2_33432, NM(27), t61691, SITE(38439)); t61691; });
(void)({ const Value t61692 = c2_33432; invoke(t61692, NM(204), SITE(38440), nullptr, uint32_t(0)); });
return undefined;
}
// high4 122860
Value f3796(double v_33556, Value R6_33527, Value land3_33521, Value n3_33508, Value K2_33507, Value i0_33510) { Globals& G = *now_; 
double j_33557 = std::floor(v_33556);
return ({ const Value t61928[] = {f3797(j_33557, R6_33527, land3_33521, n3_33508, K2_33507, i0_33510), f3797((j_33557 + 1.0), R6_33527, land3_33521, n3_33508, K2_33507, i0_33510), Value((v_33556 - j_33557))}; call(G.mix3_265, undefined, t61928, uint32_t(3)); });
}
// redtower 123295
Value f3832(Value K2_33827, double X_33828, double D11_33829) { Globals& G = *now_; if (missing(D11_33829)) D11_33829 = 820.0; 
const Value t62350 = K2_33827; needObject(t62350); Value L5_33830 = get(t62350, NM(207), SITE(38868)); Value mixc18_33831 = get(t62350, NM(480), SITE(38869)); Value css12_33832 = get(t62350, NM(479), SITE(38870)); Value tone3_33833 = get(t62350, NM(372), SITE(38871)); Value c2_33834 = get(t62350, NM(186), SITE(38872)); double m3_33835 = ({ Value t62351 = get(K2_33827, NM(116), SITE(38873)); (num(t62351) / num(add(Value(D11_33829), get(K2_33827, NM(517), SITE(38874))))); }); Value x_33836 = ({ const Value t62352 = K2_33827; ({ const Value t62353[] = {Value(X_33828), Value(D11_33829)}; invoke(t62352, NM(523), SITE(38875), t62353, uint32_t(2)); }); });
if ((less(x_33836, Value((num(get(get(K2_33827, NM(488), SITE(38876)), NM(7), SITE(38877))) - (70.0 * m3_33835))), 0) || less(x_33836, add(get(K2_33827, NM(526), SITE(38878)), Value((70.0 * m3_33835))), 1))) {
return undefined;
}
Value P15_33837 = ({ const Value t62354[] = {K2_33827, x_33836, ({ const Value t62355 = K2_33827; ({ const Value t62356[] = {Value((num(({ const Value t62357 = get(K2_33827, NM(515), SITE(38879)); ({ const Value t62358[] = {Value(X_33828)}; invoke(t62357, NM(42), SITE(38880), t62358, uint32_t(1)); }); })) - 4.0)), Value(D11_33829)}; invoke(t62355, NM(524), SITE(38881), t62356, uint32_t(2)); }); }), Value(m3_33835), TX(308)}; call(G.pen6_3919, undefined, t62354, uint32_t(5)); }); Value n3_33838 = ({ const Value t62359[] = {K2_33827}; call(G.eve3_3928, undefined, t62359, uint32_t(1)); }); Value o_33839 = ({ const Value t62360[] = {({ const Value t62361[] = {({ const Value t62362[] = {({ const Value t62363[] = {Value(D11_33829), ({ const Value t62364 = L5_33830; ({ const Value t62365[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62364, NM(193), SITE(38882), t62365, uint32_t(1)); }); })}; call(tone3_33833, undefined, t62363, uint32_t(2)); }), get(L5_33830, NM(104), SITE(38883)), Value((0.3 * (1.0 - num(get(L5_33830, NM(502), SITE(38884))))))}; call(mixc18_33831, undefined, t62362, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33838)))}; call(mixc18_33831, undefined, t62361, uint32_t(3)); })}; call(css12_33832, undefined, t62360, uint32_t(1)); }); Value w_33840 = ({ const Value t62366[] = {({ const Value t62367[] = {({ const Value t62368[] = {({ const Value t62369[] = {Value(D11_33829), ({ const Value t62370 = L5_33830; ({ const Value t62371[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62370, NM(193), SITE(38885), t62371, uint32_t(1)); }); })}; call(tone3_33833, undefined, t62369, uint32_t(2)); }), get(L5_33830, NM(104), SITE(38886)), Value((0.3 * (1.0 - num(get(L5_33830, NM(502), SITE(38887))))))}; call(mixc18_33831, undefined, t62368, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33838)))}; call(mixc18_33831, undefined, t62367, uint32_t(3)); })}; call(css12_33832, undefined, t62366, uint32_t(1)); });
if (less(n3_33838, Value(0.05), 1)) {
(void)({ const Value t62372[] = {K2_33827, x_33836, ({ const Value t62373 = P15_33837; ({ const Value t62374[] = {Value(150.0)}; invoke(t62373, NM(485), SITE(38888), t62374, uint32_t(1)); }); }), Value((190.0 * m3_33835)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33838)))}; call(G.glow3_3199, undefined, t62372, uint32_t(6)); });
}
double lw_33842 = Jmax(1.0, (2.6 * m3_33835));
(void)f3834(0.0, 145.0, o_33839, (lw_33842 * 1.7), lw_33842, P15_33837);
Value X1_33844 = Value(array());
{ double h4_33852 = 0.0; double i_33853 = 0.0;
for (; (h4_33852 < 250.0); (i_33853 = (i_33853 + 1.0))) {
{
double s2_33854 = ((h4_33852 < 145.0) ? Jmax(9.0, (num(f3833(h4_33852)) * 0.75)) : 9.0); double q2_33855 = Jmin(250.0, (h4_33852 + s2_33854));
(void)({ const Value t62376 = X1_33844; ({ const Value t62377[] = {listed({listed({Value((-num(f3833(h4_33852)))), Value(h4_33852)}), listed({f3833(q2_33855), Value(q2_33855)})}), listed({listed({f3833(h4_33852), Value(h4_33852)}), listed({Value((-num(f3833(q2_33855)))), Value(q2_33855)})}), listed({listed({Value((-num(f3833(q2_33855)))), Value(q2_33855)}), listed({f3833(q2_33855), Value(q2_33855)})})}; invoke(t62376, NM(2), SITE(38889), t62377, uint32_t(3)); }); });
(void)(h4_33852 = q2_33855);
}
} }
(void)({ const Value t62378 = P15_33837; ({ const Value t62379[] = {X1_33844, o_33839, Value(Jmax(0.55, (lw_33842 * 0.42)))}; invoke(t62378, NM(210), SITE(38890), t62379, uint32_t(3)); }); });
(void)({ const Value t62380 = P15_33837; ({ const Value t62381[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33839}; invoke(t62380, NM(722), SITE(38891), t62381, uint32_t(3)); }); });
(void)f3834(145.0, 170.0, o_33839, (lw_33842 * 1.4), lw_33842, P15_33837);
(void)f3834(170.0, 198.0, w_33840, (lw_33842 * 1.4), lw_33842, P15_33837);
(void)f3834(198.0, 226.0, o_33839, (lw_33842 * 1.3), lw_33842, P15_33837);
(void)f3834(226.0, 250.0, w_33840, (lw_33842 * 1.2), lw_33842, P15_33837);
(void)({ const Value t62382 = P15_33837; ({ const Value t62383[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33839, Value(false)}; invoke(t62382, NM(487), SITE(38892), t62383, uint32_t(3)); }); });
(void)({ const Value t62384 = P15_33837; ({ const Value t62385[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33840, Value(false)}; invoke(t62384, NM(488), SITE(38893), t62385, uint32_t(6)); }); });
(void)({ const Value t62386 = P15_33837; ({ const Value t62387[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33840, Value(false)}; invoke(t62386, NM(488), SITE(38894), t62387, uint32_t(6)); }); });
(void)({ const Value t62388 = P15_33837; ({ const Value t62389[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33840, Value(false)}; invoke(t62388, NM(488), SITE(38895), t62389, uint32_t(6)); }); });
(void)({ const Value t62390 = P15_33837; ({ const Value t62391[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62392[] = {({ const Value t62393[] = {({ const Value t62394[] = {({ const Value t62395 = L5_33830; ({ const Value t62396[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62395, NM(193), SITE(38896), t62396, uint32_t(1)); }); }), get(L5_33830, NM(506), SITE(38897)), Value(0.3)}; call(mixc18_33831, undefined, t62394, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33838}; call(mixc18_33831, undefined, t62393, uint32_t(3)); })}; call(css12_33832, undefined, t62392, uint32_t(1)); }), Value(false)}; invoke(t62390, NM(488), SITE(38898), t62391, uint32_t(6)); }); });
(void)({ const Value t62397 = P15_33837; ({ const Value t62398[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33840, Value(false)}; invoke(t62397, NM(488), SITE(38899), t62398, uint32_t(6)); }); });
if (less(n3_33838, Value(0.05), 1)) {
{
(void)({ const Value t62400 = ({ const Value t62399[] = {G.RED17_3912, n3_33838}; call(css12_33832, undefined, t62399, uint32_t(2)); }); set(c2_33834, NM(27), t62400, SITE(38900)); t62400; });
(void)({ const Value t62401 = c2_33834; ({ const Value t62402[] = {Value((num(x_33836) - 1.0)), Value((num(({ const Value t62403 = P15_33837; ({ const Value t62404[] = {Value(334.0)}; invoke(t62403, NM(485), SITE(38901), t62404, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62401, NM(46), SITE(38902), t62402, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123566
Value w3858(const Call& c) { (void)c;     Value v_34057 = c[0]; 
return Value((num(v_34057) * 0.74));
}
// villa_ 123765
Value f3881(Value K2_34161, Value P15_34162, Value a2_34163, Value w_34164, Value s2_34165, Value X_34166) { Globals& G = *now_; 
const Value t63306 = K2_34161; needObject(t63306); Value L5_34167 = get(t63306, NM(207), SITE(39255)); Value f3_34168 = ({ const Value t63307[] = {K2_34161}; call(G.near6_3195, undefined, t63307, uint32_t(1)); }); double b_34170 = (num(w_34164) * 0.62); Value ti_34171 = ({ Value t63308 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63308, double(i32((num(f3882(1.0, s2_34165)) * 4.0)) | i32(0.0))); }); Value tile2_34172 = ({ const Value t63309[] = {({ Value t63310 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63310, double(i32((num(f3882(2.0, s2_34165)) * 4.0)) | i32(0.0))); })}; call(f3_34168, undefined, t63309, uint32_t(1)); }); Value x_34173 = ({ Value t63312 = add(a2_34163, Value(0.5)); add(t63312, Value(({ double t63311 = ((num(w_34164) - b_34170) - 1.0); (t63311 * (less(f3882(3.0, s2_34165), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_34174 = 2.9;
(void)({ const Value t63313[] = {K2_34161, P15_34162, X_34166, x_34173, Value(b_34170), Value(5.7), Value(G.FZ_3981), Value(8.0), ({ const Value t63314[] = {({ const Value t63315 = ti_34171; ({ const Value t63316[] = {Value(function(w3883, "", 1, {}, 2))}; invoke(t63315, NM(16), SITE(39256), t63316, uint32_t(1)); }); })}; call(f3_34168, undefined, t63314, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63313, uint32_t(9)); });
(void)({ const Value t63317 = P15_34162; ({ const Value t63318[] = {x_34173, Value(0.0), Value(b_34170), Value(5.7), ({ const Value t63319[] = {ti_34171}; call(f3_34168, undefined, t63319, uint32_t(1)); })}; invoke(t63317, NM(488), SITE(39257), t63318, uint32_t(5)); }); });
(void)({ const Value t63320 = P15_34162; ({ const Value t63321[] = {Value((num(x_34173) - 0.6)), Value((y_34174 - 0.1)), Value((b_34170 + 1.2)), Value(0.2), ({ const Value t63322[] = {({ const Value t63323 = ti_34171; ({ const Value t63324[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63323, NM(16), SITE(39258), t63324, uint32_t(1)); }); })}; call(f3_34168, undefined, t63322, uint32_t(1)); })}; invoke(t63320, NM(488), SITE(39259), t63321, uint32_t(5)); }); });
(void)({ const Value t63325 = P15_34162; ({ const Value t63326[] = {listed({listed({Value((num(x_34173) - 0.8)), Value(y_34174)}), listed({Value((num(x_34173) - 0.1)), Value((y_34174 + 0.7))}), listed({add(add(x_34173, Value(b_34170)), Value(0.1)), Value((y_34174 + 0.7))}), listed({add(add(x_34173, Value(b_34170)), Value(0.8)), Value(y_34174)})}), tile2_34172}; invoke(t63325, NM(487), SITE(39260), t63326, uint32_t(2)); }); });
(void)({ const Value t63327[] = {K2_34161, P15_34162, add(x_34173, Value(0.5)), Value(0.2), Value((b_34170 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_34165, made(SHAPE(616), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3935, undefined, t63327, uint32_t(10)); });
(void)({ const Value t63328[] = {K2_34161, P15_34162, add(x_34173, Value(0.5)), Value(3.4), Value((b_34170 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_34165, Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3935, undefined, t63328, uint32_t(10)); });
(void)({ const Value t63329 = P15_34162; ({ const Value t63330[] = {add(x_34173, Value((b_34170 * 0.3))), Value((y_34174 + 0.7)), Value((b_34170 * 0.6)), Value(0.8), ({ const Value t63331[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_34168, undefined, t63331, uint32_t(1)); })}; invoke(t63329, NM(488), SITE(39261), t63330, uint32_t(5)); }); });
if (((less(get(get(K2_34161, NM(504), SITE(39262)), NM(542), SITE(39263)), Value(0.05), 0) && less(get(L5_34167, NM(502), SITE(39264)), Value(0.4), 1)) && less(f3882(4.0, s2_34165), Value(0.6), 0))) {
{
(void)({ const Value t63332 = P15_34162; ({ const Value t63333[] = {add(x_34173, Value((b_34170 * 0.36))), Value((y_34174 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63334[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_34168, undefined, t63334, uint32_t(1)); }), Value(false)}; invoke(t63332, NM(488), SITE(39265), t63333, uint32_t(6)); }); });
(void)({ const Value t63335 = P15_34162; ({ const Value t63336[] = {add(add(x_34173, Value((b_34170 * 0.36))), Value(1.6)), Value((y_34174 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63337[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_34168, undefined, t63337, uint32_t(1)); }), Value(false)}; invoke(t63335, NM(488), SITE(39266), t63336, uint32_t(6)); }); });
}
}
(void)({ const Value t63338[] = {K2_34161, P15_34162, add(x_34173, Value((b_34170 / 2.0))), Value(b_34170), Value(5.6), Value(2.1), tile2_34172, made(SHAPE(622), {(less(f3882(5.0, s2_34165), Value(0.6), 0) ? TX(578) : TX(574)), Value(0.8), Value(0.5)})}; call(G.roof4_3937, undefined, t63338, uint32_t(8)); });
Value cx_34175 = (less(f3882(3.0, s2_34165), Value(0.5), 0) ? add(a2_34163, Value(((num(w_34164) - b_34170) / 2.0))) : add(({ Value t63339 = add(a2_34163, Value(b_34170)); add(t63339, Value(((num(w_34164) - b_34170) / 2.0))); }), Value(0.3)));
if (less(f3882(6.0, s2_34165), Value(0.6), 0)) {
{
(void)({ const Value t63340 = K2_34161; ({ const Value t63341[] = {made(SHAPE(563), {(less(f3882(7.0, s2_34165), Value(0.5), 0) ? TX(2439) : TX(2440)), s2_34165, add(X_34166, cx_34175), Value((less(f3882(8.0, s2_34165), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63342 = get(get(get(get(K2_34161, NM(515), SITE(39267)), NM(104), SITE(39268)), NM(843), SITE(39269)), NM(193), SITE(39270)); element(t63342, double(i32((num(f3882(9.0, s2_34165)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.4)), Value(function(w3885, "", 1, {K2_34161}, 2))}; invoke(t63340, NM(1604), SITE(39271), t63341, uint32_t(3)); }); });
(void)({ const Value t63343 = P15_34162; ({ const Value t63344[] = {listed({listed({listed({Value((num(cx_34175) - 1.7)), Value(0.0)}), listed({Value((num(cx_34175) - 1.7)), Value(2.3)}), listed({add(cx_34175, Value(1.9)), Value(2.5)})})}), ({ const Value t63345[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_34168, undefined, t63345, uint32_t(1)); }), Value(1.6)}; invoke(t63343, NM(210), SITE(39272), t63344, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63346[] = {K2_34161, P15_34162, cx_34175, Value(4.6), TX(2441), ({ const Value t63347[] = {s2_34165, Value(6.0)}; call(G.mod2_3982, undefined, t63347, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63346, uint32_t(6)); });
}
Value l_34176 = ({ const Value t63348[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_34168, undefined, t63348, uint32_t(1)); });
(void)({ const Value t63349 = P15_34162; ({ const Value t63350[] = {Value((num(a2_34163) - 0.2)), Value(0.0), Value((num(w_34164) * 0.4)), Value(1.2), l_34176}; invoke(t63349, NM(488), SITE(39273), t63350, uint32_t(5)); }); });
(void)({ const Value t63351 = P15_34162; ({ const Value t63352[] = {listed({listed({listed({Value((num(a2_34163) - 0.2)), Value(0.4)}), listed({Value(({ double t63353 = (num(a2_34163) - 0.2); (t63353 + (num(w_34164) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_34163) - 0.2)), Value(0.8)}), listed({Value(({ double t63354 = (num(a2_34163) - 0.2); (t63354 + (num(w_34164) * 0.4)); })), Value(0.8)})})}), ({ const Value t63355[] = {K2_34161, Value(0.16)}; call(G.shade9_3936, undefined, t63355, uint32_t(2)); }), Value(0.6)}; invoke(t63351, NM(210), SITE(39274), t63352, uint32_t(3)); }); });
{ double e_34181 = 0.0;
for (; (e_34181 < 3.0); (e_34181 = (e_34181 + 1.0))) {
(void)({ const Value t63357 = P15_34162; ({ const Value t63358[] = {({ const Value t63359[] = {Value(({ double t63360 = (num(s2_34165) * 5.0); (t63360 + e_34181); })), ({ Value t63361 = add(a2_34163, Value(0.5)); add(t63361, Value((e_34181 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63359, uint32_t(7)); }), ({ const Value t63362[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_34168, undefined, t63362, uint32_t(1)); }), Value(false)}; invoke(t63357, NM(487), SITE(39275), t63358, uint32_t(3)); }); });
} }
return undefined;
}
Value w3881(const Call& c) { (void)c;  return Value(f3881(c[0], c[1], c[2], c[3], c[4], c[5])); }
// at19 124097
Value f3919(Value X_34444, Value z_34445, Value h5_34446, Value PX_34417, Value PY_34418, Value world_34419) { 
return listed({({ const Value t64035[] = {X_34444, z_34445}; call(PX_34417, undefined, t64035, uint32_t(2)); }), ({ const Value t64036[] = {add(f3918(X_34444, world_34419), h5_34446), z_34445}; call(PY_34418, undefined, t64036, uint32_t(2)); })});
}
// posthouse 124415
Value f3953(Value K2_34635, Value P15_34636, double a2_34637, double w_34638, double s2_34639, Value X_34640) { Globals& G = *now_; 
Value f3_34641 = ({ const Value t64457[] = {K2_34635}; call(G.near6_3195, undefined, t64457, uint32_t(1)); }); Value wood5_34643 = ({ const Value t64458[] = {({ Value t64459 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64459, double(i32((num(f3954(1.0, s2_34639)) * 3.0)) | i32(0.0))); })}; call(f3_34641, undefined, t64458, uint32_t(1)); }); Value t_34644 = ({ const Value t64460[] = {K2_34635}; call(G.hourOf_3917, undefined, t64460, uint32_t(1)); }); bool open11_34645 = (less(t_34644, Value(7.5), 1) && less(t_34644, Value(20.0), 0)); double y12_34646 = 2.75; double y2_34647 = 5.3;
(void)({ const Value t64461 = P15_34636; ({ const Value t64462[] = {Value((a2_34637 + 0.3)), Value(0.0), Value((w_34638 - 0.6)), Value(y12_34646), ({ const Value t64463[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34641, undefined, t64463, uint32_t(1)); })}; invoke(t64461, NM(488), SITE(39866), t64462, uint32_t(5)); }); });
(void)({ const Value t64464[] = {K2_34635, P15_34636, Value((a2_34637 + 0.5)), Value(0.3), Value((w_34638 * 0.4)), Value(2.05), wood5_34643, Value(s2_34639)}; call(G.lattice2_4029, undefined, t64464, uint32_t(8)); });
if ((open11_34645 && less(f3954(2.0, s2_34639), Value(0.7), 0))) {
{
(void)({ const Value t64465 = P15_34636; ({ const Value t64466[] = {Value((a2_34637 + (w_34638 * 0.5))), Value(0.1), Value((w_34638 * 0.4)), Value(2.2), ({ const Value t64467 = K2_34635; ({ const Value t64468[] = {({ const Value t64469 = K2_34635; ({ const Value t64470[] = {({ const Value t64471 = get(K2_34635, NM(207), SITE(39867)); ({ const Value t64472[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64471, NM(193), SITE(39868), t64472, uint32_t(1)); }); }), G.WARM25_3909, Value(((0.8 * num(({ const Value t64473[] = {K2_34635}; call(G.eve3_3928, undefined, t64473, uint32_t(1)); }))) + 0.1))}; invoke(t64469, NM(480), SITE(39869), t64470, uint32_t(3)); }); })}; invoke(t64467, NM(479), SITE(39870), t64468, uint32_t(1)); }); })}; invoke(t64465, NM(488), SITE(39871), t64466, uint32_t(5)); }); });
{ double e_34650 = 0.0;
for (; (e_34650 < 4.0); (e_34650 = (e_34650 + 1.0))) {
(void)({ const Value t64475 = P15_34636; ({ const Value t64476[] = {Value(((a2_34637 + (w_34638 * 0.52)) + ((e_34650 * w_34638) * 0.09))), Value(0.1), Value((w_34638 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64477[] = {Value(s2_34639), Value(e_34650)}; call(G.hash_268, undefined, t64477, uint32_t(2)); }))))), ({ const Value t64478[] = {({ Value t64479 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64479, e_34650); })}; call(f3_34641, undefined, t64478, uint32_t(1)); }), Value(false)}; invoke(t64475, NM(488), SITE(39872), t64476, uint32_t(6)); }); });
} }
(void)({ const Value t64480[] = {K2_34635, P15_34636, Value((a2_34637 + (w_34638 * 0.5))), Value(2.4), Value((w_34638 * 0.4)), Value(0.7), ({ Value t64481 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64481, double(i32((num(f3954(3.0, s2_34639)) * 3.0)) | i32(0.0))); }), ({ const Value t64482[] = {listed({TX(2405), TX(2462), TX(2461), TX(2463), TX(2464), TX(2465)}), Value(s2_34639)}; call(G.turnOf2_3980, undefined, t64482, uint32_t(2)); })}; call(G.noren_3942, undefined, t64480, uint32_t(8)); });
}
} else {
(void)({ const Value t64483[] = {K2_34635, P15_34636, Value((a2_34637 + (w_34638 * 0.5))), Value(0.3), Value((w_34638 * 0.4)), Value(2.05), Value(5.0), Value(s2_34639), wood5_34643}; call(G.shoji_4028, undefined, t64483, uint32_t(9)); });
}
(void)({ const Value t64484 = P15_34636; ({ const Value t64485[] = {Value((a2_34637 - 0.1)), Value(y12_34646), Value((w_34638 + 0.2)), Value((y2_34647 - y12_34646)), ({ const Value t64486[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34641, undefined, t64486, uint32_t(1)); })}; invoke(t64484, NM(488), SITE(39873), t64485, uint32_t(5)); }); });
(void)({ const Value t64487 = P15_34636; ({ const Value t64488[] = {Value((a2_34637 - 0.2)), Value((y12_34646 - 0.1)), Value((w_34638 + 0.4)), Value(0.24), wood5_34643}; invoke(t64487, NM(488), SITE(39874), t64488, uint32_t(5)); }); });
(void)({ const Value t64489[] = {K2_34635, P15_34636, Value((a2_34637 + 0.2)), Value((y12_34646 + 0.5)), Value((w_34638 - 0.4)), Value(1.35), wood5_34643, Value((s2_34639 + 3.0)), Value(0.22)}; call(G.lattice2_4029, undefined, t64489, uint32_t(9)); });
(void)({ const Value t64490 = P15_34636; ({ const Value t64491[] = {listed({listed({listed({Value((a2_34637 - 0.15)), Value((y12_34646 + 0.55))}), listed({Value(((a2_34637 + w_34638) + 0.15)), Value((y12_34646 + 0.55))})})}), wood5_34643, Value(1.6)}; invoke(t64490, NM(210), SITE(39875), t64491, uint32_t(3)); }); });
Value top3_34648 = ({ const Value t64492[] = {({ const Value t64493 = K2_34635; ({ const Value t64494[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3954(5.0, s2_34639), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64493, NM(480), SITE(39876), t64494, uint32_t(3)); }); })}; call(f3_34641, undefined, t64492, uint32_t(1)); });
(void)({ const Value t64495[] = {K2_34635, P15_34636, Value((a2_34637 + (w_34638 / 2.0))), Value(w_34638), Value(y2_34647), Value(1.8), top3_34648, made(SHAPE(634), {TX(574), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3937, undefined, t64495, uint32_t(8)); });
if ((less(f3954(5.0, s2_34639), Value(0.5), 0) && less(get(P15_34636, NM(302), SITE(39877)), Value(4.0), 1))) {
{ double e_34651 = 0.0;
for (; (e_34651 < 10.0); (e_34651 = (e_34651 + 1.0))) {
(void)({ const Value t64497 = P15_34636; ({ const Value t64498[] = {({ const Value t64499[] = {Value((s2_34639 + e_34651)), Value((a2_34637 + (w_34638 * (0.06 + (0.098 * e_34651))))), Value(((y2_34647 + 0.45) + (0.62 * double(i32(e_34651) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3211, undefined, t64499, uint32_t(7)); }), ({ const Value t64500[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34641, undefined, t64500, uint32_t(1)); }), Value(false)}; invoke(t64497, NM(487), SITE(39878), t64498, uint32_t(3)); }); });
} }
}
if (less(f3954(6.0, s2_34639), Value(0.8), 0)) {
{
(void)({ const Value t64501 = P15_34636; ({ const Value t64502[] = {Value((a2_34637 + (w_34638 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64503 = K2_34635; ({ const Value t64504[] = {({ const Value t64505 = K2_34635; ({ const Value t64506[] = {({ const Value t64507 = get(K2_34635, NM(207), SITE(39879)); ({ const Value t64508[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64507, NM(193), SITE(39880), t64508, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64509[] = {K2_34635}; call(G.eve3_3928, undefined, t64509, uint32_t(1)); })}; invoke(t64505, NM(480), SITE(39881), t64506, uint32_t(3)); }); })}; invoke(t64503, NM(479), SITE(39882), t64504, uint32_t(1)); }); })}; invoke(t64501, NM(488), SITE(39883), t64502, uint32_t(5)); }); });
(void)({ const Value t64510[] = {K2_34635, P15_34636, ({ const Value t64511[] = {listed({TX(2466), TX(2462), TX(2467)}), f3954(7.0, s2_34639)}; call(G.pickOf3_3983, undefined, t64511, uint32_t(2)); }), Value(((a2_34637 + (w_34638 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64512 = K2_34635; ({ const Value t64513[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64512, NM(479), SITE(39884), t64513, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t64510, uint32_t(7)); });
if (less(({ const Value t64514[] = {K2_34635}; call(G.eve3_3928, undefined, t64514, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64515[] = {K2_34635, ({ const Value t64516 = P15_34636; ({ const Value t64517[] = {Value((a2_34637 + (w_34638 * 0.48)))}; invoke(t64516, NM(481), SITE(39885), t64517, uint32_t(1)); }); }), ({ const Value t64518 = P15_34636; ({ const Value t64519[] = {Value(1.9)}; invoke(t64518, NM(485), SITE(39886), t64519, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34636, NM(302), SITE(39887))))), G.WARM25_3909, Value((0.45 * num(({ const Value t64520[] = {K2_34635}; call(G.eve3_3928, undefined, t64520, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t64515, uint32_t(6)); });
}
}
}
if (less(f3954(8.0, s2_34639), Value(0.3), 0)) {
{
(void)({ const Value t64521 = P15_34636; ({ const Value t64522[] = {Value((a2_34637 + (w_34638 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64523[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34641, undefined, t64523, uint32_t(1)); })}; invoke(t64521, NM(488), SITE(39888), t64522, uint32_t(5)); }); });
{ double e_34652 = 0.0;
for (; (e_34652 < 4.0); (e_34652 = (e_34652 + 1.0))) {
(void)({ const Value t64525 = P15_34636; ({ const Value t64526[] = {({ const Value t64527[] = {Value(((s2_34639 * 3.0) + e_34652)), Value((((a2_34637 + (w_34638 * 0.1)) + 0.2) + (e_34652 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t64527, uint32_t(7)); }), ({ const Value t64528[] = {(truthy(double(i32(e_34652) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34641, undefined, t64528, uint32_t(1)); }), Value(false)}; invoke(t64525, NM(487), SITE(39889), t64526, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// leaf4 129387
Value f4048(Value q2_35519) { 
return ({ const Value t66899 = ({ const Value t66896 = ({ const Value t66894 = q2_35519; !truthy(t66894) ? t66894 : Value(({ Value t66893 = element(q2_35519, 1.0); less(t66893, Value((num(element(q2_35519, 0.0)) * 1.12)), 1); })); }); !truthy(t66896) ? t66896 : Value(({ Value t66895 = element(q2_35519, 1.0); less(t66895, Value((num(element(q2_35519, 2.0)) * 1.3)), 1); })); }); !truthy(t66899) ? t66899 : Value(less(({ Value t66898 = ({ Value t66897 = element(q2_35519, 0.0); add(t66897, element(q2_35519, 1.0)); }); add(t66898, element(q2_35519, 2.0)); }), Value(330.0), 0)); });
}
// mantled 129481
double f4059(Value sc_35573, Value X_35574, Value z_35575, Value d_35576, Value slope2_35577) { Globals& G = *now_; 
Value id_35578 = get(get(get(sc_35573, NM(4), SITE(41079)), NM(104), SITE(41080)), NM(80), SITE(41081));
if ((((!equal(id_35578, TX(531)) && !equal(id_35578, TX(527))) || less(slope2_35577, Value(0.3), 0)) || less(d_35576, Value(4.0), 0))) {
return 0.0;
}
Value p_35579 = ({ const Value t66973 = get(sc_35573, NM(4), SITE(41082)); ({ const Value t66974[] = {X_35574, G.COVER_4194}; invoke(t66973, NM(267), SITE(41083), t66974, uint32_t(2)); }); }); Value sd_35580 = get(get(sc_35573, NM(4), SITE(41084)), NM(516), SITE(41085));
return ({ double t66981 = ({ Value t66977 = ({ const Value t66975[] = {d_35576, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66975, uint32_t(3)); }); (num(t66977) * num(({ const Value t66976[] = {slope2_35577, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66976, uint32_t(3)); }))); }); (t66981 * num(({ const Value t66978[] = {({ Value t66980 = add(p_35579, Value((0.55 * num(({ const Value t66979[] = {sd_35580, Value(1664.0), Value((num(X_35574) / 74.0)), Value((num(z_35575) / 58.0))}; call(G.noise2_270, undefined, t66979, uint32_t(4)); }))))); add(t66980, Value((0.5 * (num(slope2_35577) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66978, uint32_t(3)); }))); });
}
// away3 129895
bool f4127(double X_36098, Value gone2_36096, double G23_36077) { 
return (std::fabs((X_36098 - num(gone2_36096))) < (G23_36077 * 1.2));
}
// function 130164
Value w4168(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36324 = c[0]; 
return ({ const Value t68233[] = {sc_36286, get(e_36324, NM(1204), SITE(41995))}; call(G.R__4233, undefined, t68233, uint32_t(2)); });
}
// card 130572
Value f4249(Value out10_36844, Value all6_36845, Value st6_36846, Value p_36847, Value side8_36848, Value o_36849, Value X_36850, Value h4_36851, double hx7_36852, double hd_36853, Value name_36854, Value high4_36855, Value sunk_36856, Value r4_36857, double i_36858, Value look7_36859, Value cross6_36860, Value fill_36861, Value shade10_36862) { Globals& G = *now_; if (missing(cross6_36860)) cross6_36860 = Value(0.0); if (missing(fill_36861)) fill_36861 = Value(false); if (missing(shade10_36862)) shade10_36862 = Value(false); 
Value c2_36863 = ({ const Value t69022 = st6_36846; ({ const Value t69023[] = {name_36854, Value(std::floor((num(({ const Value t69024[] = {Value(6.0)}; call(r4_36857, undefined, t69024, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36858) & i32(1.0))), look7_36859}; invoke(t69022, NM(500), SITE(42595), t69023, uint32_t(4)); }); });
if (!truthy(c2_36863)) {
return undefined;
}
double half6_36864 = ({ double t69025 = (num(high4_36855) * 0.5); (t69025 / num(get(c2_36863, NM(111), SITE(42596)))); }); Value lb_36865 = ({ const Value t69026[] = {p_36847, Value((num(side8_36848) * num(o_36849)))}; call(G.lay3_4171, undefined, t69026, uint32_t(2)); }); Value x_36866 = ({ Value t69027 = get(p_36847, NM(7), SITE(42597)); add(t69027, element(lb_36865, 0.0)); }); Value zq_36867 = ({ Value t69028 = get(p_36847, NM(522), SITE(42598)); add(t69028, element(lb_36865, 1.0)); }); double y02_36868 = ({ double t69031 = (({ double t69030 = (num(h4_36851) - num(get(out10_36844, NM(8), SITE(42599)))); (t69030 - ({ double t69029 = (num(high4_36855) * 0.06); (t69029 / num(get(c2_36863, NM(111), SITE(42600)))); })); }) - 0.15); (t69031 - (num(sunk_36856) * num(high4_36855))); }); double y12_36869 = (y02_36868 + (num(high4_36855) / num(get(c2_36863, NM(111), SITE(42601))))); bool f3_36870 = less(({ const Value t69032[] = {Value(7.0)}; call(r4_36857, undefined, t69032, uint32_t(1)); }), Value(0.5), 0); Value U2_36871 = ({ Value t69033 = get(c2_36863, NM(125), SITE(42602)); add(t69033, Value((truthy(fill_36861) ? 2.0 : 0.0))); }); Value u0_36872 = add(U2_36871, Value((f3_36870 ? 0.001 : 0.124))); Value u1_36873 = add(U2_36871, Value((f3_36870 ? 0.124 : 0.001))); Value v0_36874 = add(get(c2_36863, NM(296), SITE(42603)), Value(0.124)); Value v1_36875 = add(get(c2_36863, NM(296), SITE(42604)), Value(0.001)); double ec_36876 = ({ double t69036 = ({ Value t69034 = get(p_36847, NM(186), SITE(42605)); (num(t69034) * G.COS_4248); }); (t69036 - ({ double t69035 = (num(side8_36848) * num(get(p_36847, NM(126), SITE(42606)))); (t69035 * G.SIN_4249); })); }); double en_36877 = ({ double t69039 = ({ Value t69037 = get(p_36847, NM(126), SITE(42607)); (num(t69037) * G.COS_4248); }); (t69039 + ({ double t69038 = (num(side8_36848) * num(get(p_36847, NM(186), SITE(42608)))); (t69038 * G.SIN_4249); })); }); double tl_36878 = ({ const double t69040 = Jhypot(hx7_36852, hd_36853); truthy(t69040) ? t69040 : 1.0; }); double kc_36879 = (({ double t69041 = ((num(side8_36848) * num(get(p_36847, NM(186), SITE(42609)))) * hx7_36852); (t69041 - (num(get(p_36847, NM(126), SITE(42610))) * hd_36853)); }) / tl_36878); double kn_36880 = (({ double t69042 = ((num(side8_36848) * num(get(p_36847, NM(126), SITE(42611)))) * hx7_36852); (t69042 + (num(get(p_36847, NM(186), SITE(42612))) * hd_36853)); }) / tl_36878); double ks_36881 = ((((kc_36879 * ec_36876) + (kn_36880 * en_36877)) < 0.0) ? (-0.8) : 0.8); double kl_36882 = ({ const double t69043 = Jhypot((ec_36876 + (ks_36881 * kc_36879)), (en_36877 + (ks_36881 * kn_36880))); truthy(t69043) ? t69043 : 1.0; }); double tc__36883 = ((ec_36876 + (ks_36881 * kc_36879)) / kl_36882); double tn__36884 = ((en_36877 + (ks_36881 * kn_36880)) / kl_36882); double tc_36885 = (truthy(cross6_36860) ? (-tn__36884) : tc__36883); double tn_36886 = (truthy(cross6_36860) ? tc__36883 : tn__36884); Value A3_36887 = listed({Value((num(x_36866) - (tc_36885 * half6_36864))), Value(y02_36868), Value((num(zq_36867) - (tn_36886 * half6_36864)))}); Value B14_36888 = listed({add(x_36866, Value((tc_36885 * half6_36864))), Value(y02_36868), add(zq_36867, Value((tn_36886 * half6_36864)))});
(void)({ const Value t69045 = add(({ const Value t69044 = get(out10_36844, NM(1810), SITE(42613)); truthy(t69044) ? t69044 : Value(0.0); }), Value(1.0)); set(out10_36844, NM(1810), t69045, SITE(42614)); t69045; });
(void)({ const Value t69046 = all6_36845; ({ const Value t69047[] = {listed({X_36850, ({ Arr* t69048 = array(24); spread(t69048, A3_36887); t69048->push(u0_36872); t69048->push(v0_36874); spread(t69048, B14_36888); t69048->push(u1_36873); t69048->push(v0_36874); t69048->push(element(B14_36888, 0.0)); t69048->push(Value(y12_36869)); t69048->push(element(B14_36888, 2.0)); t69048->push(u1_36873); t69048->push(v1_36875); spread(t69048, A3_36887); t69048->push(u0_36872); t69048->push(v0_36874); t69048->push(element(B14_36888, 0.0)); t69048->push(Value(y12_36869)); t69048->push(element(B14_36888, 2.0)); t69048->push(u1_36873); t69048->push(v1_36875); t69048->push(element(A3_36887, 0.0)); t69048->push(Value(y12_36869)); t69048->push(element(A3_36887, 2.0)); t69048->push(u0_36872); t69048->push(v1_36875); Value{t69048}; }), fill_36861})}; invoke(t69046, NM(2), SITE(42615), t69047, uint32_t(1)); }); });
if (truthy(shade10_36862)) {
{
double gx_36889 = (({ double t69049 = ((num(side8_36848) * num(get(p_36847, NM(186), SITE(42616)))) * hd_36853); (t69049 + (num(get(p_36847, NM(126), SITE(42617))) * hx7_36852)); }) / 3.0); double gz_36890 = (({ double t69050 = ((num(side8_36848) * num(get(p_36847, NM(126), SITE(42618)))) * hd_36853); (t69050 - (num(get(p_36847, NM(186), SITE(42619))) * hx7_36852)); }) / 3.0); Value V5_36891 = ({ const Value t69052 = out10_36844; Value t69051 = get(t69052, NM(1816), SITE(42620)); if (!truthy(t69051)) { t69051 = Value(array()); set(t69052, NM(1816), t69051, SITE(42621)); } t69051; });
for (Walk t69053(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t69053.next();) { const Value t69054 = listOf(t69053.now()); Value m3_36892 = element(t69054, 0.0); Value t_36893 = element(t69054, 1.0);
(void)({ const Value t69055 = V5_36891; ({ const Value t69056[] = {x_36866, Value((num(h4_36851) - num(get(out10_36844, NM(8), SITE(42622))))), zq_36867, Value((less(m3_36892, Value(0.0), 0) ? (num(u0_36872) - (num(U2_36871) - num(get(c2_36863, NM(125), SITE(42623))))) : (num(u1_36873) - (num(U2_36871) - num(get(c2_36863, NM(125), SITE(42624))))))), (truthy(t_36893) ? v1_36875 : v0_36874), Value((num(m3_36892) * half6_36864)), Value(({ double t69057 = (num(t_36893) * num(high4_36855)); (t69057 / num(get(c2_36863, NM(111), SITE(42625)))); })), Value(gx_36889), Value(gz_36890)}; invoke(t69055, NM(2), SITE(42626), t69056, uint32_t(9)); }); });
}
}
}
return undefined;
}
// function 130882
Value w4312(const Call& c) { (void)c;   const Value P15_37317 = c.fn->held_()[0];  Value d_37331 = c[0]; 
return Value(less(d_37331, get(get(P15_37317, NM(1204), SITE(43119)), NM(428), SITE(43120)), 0));
}
// quad2 130916
Value f4327(Value a2_37380, Value b_37381, Value c2_37382, Value d_37383, Value col_37384, Value wa_37385, Value wb_37386, Value wc2_37387, Value wd_37388, Value c22_37389, Value side8_37377, Value L5_37352) { 
return (less(side8_37377, Value(0.0), 0) ? ({ const Value t69996 = L5_37352; ({ const Value t69997[] = {a2_37380, b_37381, c2_37382, d_37383, col_37384, Value(0.0), wa_37385, wb_37386, wc2_37387, wd_37388, c22_37389}; invoke(t69996, NM(767), SITE(43288), t69997, uint32_t(11)); }); }) : ({ const Value t69998 = L5_37352; ({ const Value t69999[] = {b_37381, a2_37380, d_37383, c2_37382, ({ const Value t70000 = c22_37389; truthy(t70000) ? t70000 : col_37384; }), Value(0.0), wb_37386, wa_37385, wd_37388, wc2_37387, (truthy(c22_37389) ? col_37384 : ({ 0.0; undefined; }))}; invoke(t69998, NM(767), SITE(43289), t69999, uint32_t(11)); }); }));
}
// function 131034
Value w4340(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37506 = c.fn->held_()[0]; Box* a2_37519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37509 = c.fn->held_()[2];  Value d_37526 = c[0]; 
return ({ const Value t70143[] = {w_37506, add(a2_37519->v, Value(5.0)), list5_37509, d_37526}; call(G.deckOn_1470, undefined, t70143, uint32_t(4)); });
}
// function 131353
Value w4347(const Call& c) { (void)c;   const Value S44_37550 = c.fn->held_()[0];  Value x_37580 = c[0]; Value o_37581 = c[1]; 
return ({ const Value t70218 = S44_37550; ({ const Value t70219[] = {o_37581}; invoke(t70218, NM(140), SITE(43435), t70219, uint32_t(1)); }); });
}
// ww 134994
double f4483(Value X_38740) { Globals& G = *now_; 
return ({ double t72045 = (0.15 - (0.0011 * num(({ const Value t72044[] = {X_38740, Value(0.0), Value(86.0)}; call(G.clamp4_264, undefined, t72044, uint32_t(3)); })))); (t72045 + (0.035 * std::sin((num(X_38740) / 2.3)))); });
}
// on14 135151
Value f4502(Value s2_38853, Value o_38854, Value P15_38836, double S03_38838, double step5_38843, Value at19_38837) { Globals& G = *now_; 
Value i_38855 = ({ const Value t72237[] = {Value(0.0), ({ const Value t72238[] = {Value((num(lengthOf(P15_38836, SITE(44352))) - 2.0)), ({ const Value t72239[] = {Value(((num(s2_38853) - S03_38838) / step5_38843))}; call(G.floor7_4420, undefined, t72239, uint32_t(1)); })}; call(G.min10_4418, undefined, t72238, uint32_t(2)); })}; call(G.max10_4419, undefined, t72237, uint32_t(2)); }); double u_38856 = ((num(s2_38853) - num(get(element(P15_38836, i_38855), NM(103), SITE(44353)))) / step5_38843); Value a2_38857 = ({ const Value t72240[] = {element(P15_38836, i_38855), Value((-num(o_38854))), get(element(P15_38836, i_38855), NM(552), SITE(44354))}; call(at19_38837, undefined, t72240, uint32_t(3)); }); Value b_38858 = ({ const Value t72241[] = {element(P15_38836, add(i_38855, Value(1.0))), Value((-num(o_38854))), get(element(P15_38836, add(i_38855, Value(1.0))), NM(552), SITE(44355))}; call(at19_38837, undefined, t72241, uint32_t(3)); });
return listed({({ Value t72243 = element(a2_38857, 0.0); add(t72243, Value((({ Value t72242 = element(b_38858, 0.0); (num(t72242) - num(element(a2_38857, 0.0))); }) * u_38856))); }), ({ Value t72245 = element(a2_38857, 1.0); add(t72245, Value((({ Value t72244 = element(b_38858, 1.0); (num(t72244) - num(element(a2_38857, 1.0))); }) * u_38856))); }), ({ Value t72247 = element(a2_38857, 2.0); add(t72247, Value((({ Value t72246 = element(b_38858, 2.0); (num(t72246) - num(element(a2_38857, 2.0))); }) * u_38856))); })});
}
// spread3 138273
Value f4710(Value free4_40154, Value T6_40155) { 
{ bool go4_40191 = true;
for (; go4_40191; ) {
{
(void)(go4_40191 = false);
for (Walk t74583(free4_40154); t74583.next();) { Value p_40192 = t74583.now();
if (truthy(({ const bool t74588 = !truthy(get(p_40192, NM(1336), SITE(46215))); !t74588 ? Value(t74588) : ({ const Value t74586 = ({ const Value t74584 = T6_40155; ({ const Value t74585[] = {p_40192}; invoke(t74584, NM(75), SITE(46216), t74585, uint32_t(1)); }); }); ({ const Value t74587[] = {Value(function(w4711, "", 1, {p_40192}, 2))}; invoke(t74586, NM(73), SITE(46217), t74587, uint32_t(1)); }); }); }))) {
(void)({ const bool t74589 = (go4_40191 = true); set(p_40192, NM(1336), Value(t74589), SITE(46218)); t74589; });
}
}
}
} }
return undefined;
}
// yard 138667
Value f4758(Value sc_40521, Value i_40522, Value out10_40523, Value mid6_40524, Value off3_40525, double sg_40526, Value doors4_40527, Value walk6_40528) { Globals& G = *now_; 
Value f3_40529 = get(i_40522, NM(628), SITE(46563)); Value cols3_40530 = construct(global(NM(653), SITE(46564)), nullptr, uint32_t(0)); Value at19_40532 = Value(function(w4760, "at19", 2, {off3_40525, cols3_40530, sc_40521, mid6_40524, Value(sg_40526), out10_40523}, 2));
(void)f4729(f3_40529);
Value lots_40534 = construct(global(NM(653), SITE(46565)), nullptr, uint32_t(0));
for (Walk t75009(get(f3_40529, NM(117), SITE(46566))); t75009.next();) { Value s2_40546 = t75009.now();
if (!truthy(get(s2_40546, NM(176), SITE(46567)))) {
{
Value e_40547 = ({ const Value t75010 = lots_40534; ({ const Value t75011[] = {get(s2_40546, NM(1318), SITE(46568))}; invoke(t75010, NM(75), SITE(46569), t75011, uint32_t(1)); }); });
if (!truthy(e_40547)) {
(void)({ const Value t75012 = lots_40534; ({ const Value t75013[] = {get(s2_40546, NM(1318), SITE(46570)), (e_40547 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t75012, NM(76), SITE(46571), t75013, uint32_t(2)); }); });
}
(void)({ Value t75016 = e_40547; ({ const double t75015 = ({ Value t75014 = element(e_40547, 0.0); Jmin(num(t75014), num(get(s2_40546, NM(321), SITE(46572)))); }); put(t75016, Value(0.0), Value(t75015)); t75015; }); });
(void)({ Value t75019 = e_40547; ({ const double t75018 = ({ Value t75017 = element(e_40547, 1.0); Jmax(num(t75017), num(get(s2_40546, NM(322), SITE(46573)))); }); put(t75019, Value(1.0), Value(t75018)); t75018; }); });
for (Walk t75020(listed({Value(0.0), Value(0.5), Value(1.0)})); t75020.next();) { Value u_40548 = t75020.now();
for (Walk t75021(listed({Value(0.0), Value(0.5), Value(1.0)})); t75021.next();) { Value v_40549 = t75021.now();
{
Value x_40550 = ({ const Value t75022[] = {get(s2_40546, NM(321), SITE(46574)), get(s2_40546, NM(322), SITE(46575)), u_40548}; call(G.mix3_265, undefined, t75022, uint32_t(3)); }); Value b_40551 = ({ Value t75023 = get(s2_40546, NM(129), SITE(46576)); add(t75023, Value((num(get(s2_40546, NM(1084), SITE(46577))) * num(v_40549)))); }); Value p_40552 = f4759(x_40550, cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523);
(void)({ Value t75029 = e_40547; ({ const double t75028 = ({ Value t75026 = element(e_40547, 2.0); Value t75027 = f4761(x_40550, b_40551, walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523); Jmin(Jmin(num(t75026), num(t75027)), num(({ const Value t75024 = sc_40521; ({ const Value t75025[] = {p_40552, Value(1.0), add(off3_40525, b_40551), Value((num(mid6_40524) - (sg_40526 * num(x_40550))))}; invoke(t75024, NM(775), SITE(46578), t75025, uint32_t(4)); }); }))); }); put(t75029, Value(2.0), Value(t75028)); t75028; }); });
}
}
}
}
}
}
for (Walk t75030(({ const Value t75031 = lots_40534; invoke(t75031, NM(1419), SITE(46579), nullptr, uint32_t(0)); })); t75030.next();) { Value e_40553 = t75030.now();
{
Value d_40554 = ({ const Value t75032 = doors4_40527; ({ const Value t75033[] = {Value(function(w4762, "", 1, {e_40553}, 2))}; invoke(t75032, NM(208), SITE(46580), t75033, uint32_t(1)); }); });
(void)({ const Value t75036 = f4761(({ const Value t75035 = d_40554; !t75035.none() ? t75035 : Value((num(({ Value t75034 = element(e_40553, 0.0); add(t75034, element(e_40553, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40528, sc_40521, off3_40525, mid6_40524, sg_40526, cols3_40530, out10_40523); put(e_40553, Value(3.0), t75036); t75036; });
}
}
Value p0_40535 = f4759(Value(0.0), cols3_40530, sc_40521, mid6_40524, sg_40526, out10_40523);
return made(SHAPE(712), {off3_40525, listed({get(p0_40535, NM(186), SITE(46581)), get(p0_40535, NM(126), SITE(46582))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40526) * num(get(p0_40535, NM(126), SITE(46583))))), Value((sg_40526 * num(get(p0_40535, NM(186), SITE(46584)))))}), listed({get(p0_40535, NM(186), SITE(46585)), get(p0_40535, NM(126), SITE(46586))}), Value(function(w4763, "body", 1, {lots_40534, out10_40523, at19_40532, Value(sg_40526), walk6_40528, sc_40521, off3_40525, mid6_40524, cols3_40530}, 2)), at19_40532, Value(function(w4765, "sheet", 3, {at19_40532, f3_40529, lots_40534, out10_40523, off3_40525, cols3_40530, sc_40521, mid6_40524, Value(sg_40526), walk6_40528}, 2))});
}
// box11 139757
Value f4821(double a2_40940, double b_40941, double d_40942, double f3_40943, Value col_40944, Value tone3_40908, Value c2_40903, Value x_40904, double e_40938, Value y_40905, Value m3_40906, Value line10_40909) { 
(void)({ const Value t75908 = ({ const Value t75907[] = {col_40944}; call(tone3_40908, undefined, t75907, uint32_t(1)); }); set(c2_40903, NM(27), t75908, SITE(47277)); t75908; });
(void)({ const Value t75909 = c2_40903; invoke(t75909, NM(119), SITE(47278), nullptr, uint32_t(0)); });
(void)({ const Value t75910 = c2_40903; ({ const Value t75911[] = {add(x_40904, Value((a2_40940 * e_40938))), Value((num(y_40905) - (d_40942 * num(m3_40906))))}; invoke(t75910, NM(326), SITE(47279), t75911, uint32_t(2)); }); });
(void)({ const Value t75912 = c2_40903; ({ const Value t75913[] = {add(x_40904, Value((b_40941 * e_40938))), Value((num(y_40905) - (d_40942 * num(m3_40906))))}; invoke(t75912, NM(276), SITE(47280), t75913, uint32_t(2)); }); });
(void)({ const Value t75914 = c2_40903; ({ const Value t75915[] = {add(x_40904, Value((b_40941 * e_40938))), Value((num(y_40905) - (f3_40943 * num(m3_40906))))}; invoke(t75914, NM(276), SITE(47281), t75915, uint32_t(2)); }); });
(void)({ const Value t75916 = c2_40903; ({ const Value t75917[] = {add(x_40904, Value((a2_40940 * e_40938))), Value((num(y_40905) - (f3_40943 * num(m3_40906))))}; invoke(t75916, NM(276), SITE(47282), t75917, uint32_t(2)); }); });
(void)({ const Value t75918 = c2_40903; invoke(t75918, NM(277), SITE(47283), nullptr, uint32_t(0)); });
(void)({ const Value t75919 = c2_40903; invoke(t75919, NM(204), SITE(47284), nullptr, uint32_t(0)); });
(void)({ const Value t75920 = line10_40909; set(c2_40903, NM(289), t75920, SITE(47285)); t75920; });
(void)({ const double t75921 = 0.8; set(c2_40903, NM(290), Value(t75921), SITE(47286)); t75921; });
(void)({ const Value t75922 = c2_40903; invoke(t75922, NM(291), SITE(47287), nullptr, uint32_t(0)); });
return undefined;
}
// wall4 140194
Value f4872(Value A3_41266) { 
Value H7_41267 = get(A3_41266, NM(1907), SITE(47530)); Value p_41268 = get(A3_41266, NM(1909), SITE(47531)); Value e_41269 = get(A3_41266, NM(287), SITE(47532));
if ((!truthy(({ Value t76522; t76522 = ({ const Value t76523 = H7_41267; if (t76523.none()) goto L76521; get(t76523, NM(126), SITE(47533)); }); L76521: t76522; })) || !truthy(p_41268))) {
return undefined;
}
(void)({ const Value t76524 = get(A3_41266, NM(537), SITE(47534)); ({ const Value t76525[] = {TX(624), listed({Value(({ Value t76526 = get(p_41268, NM(7), SITE(47535)); (num(t76526) - num(element(e_41269, 0.0))); })), Value(({ Value t76527 = get(p_41268, NM(8), SITE(47536)); (num(t76527) - num(element(e_41269, 1.0))); })), Value(({ Value t76528 = get(p_41268, NM(522), SITE(47537)); (num(t76528) - num(element(e_41269, 2.0))); }))})}; invoke(t76524, NM(76), SITE(47538), t76525, uint32_t(2)); }); });
(void)({ const Value t76529 = get(A3_41266, NM(537), SITE(47539)); ({ const Value t76530[] = {TX(1971), get(H7_41267, NM(116), SITE(47540)), Value((num(get(H7_41267, NM(126), SITE(47541))) * 7.0))}; invoke(t76529, NM(780), SITE(47542), t76530, uint32_t(3)); }); });
return undefined;
}
Value w4872(const Call& c) { (void)c;  return Value(f4872(c[0])); }
// function 140927
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_41911 = c.fn->held_()[0]; const Value l_41924 = c.fn->held_()[1]; const double i2_41972 = num(c.fn->held_()[2]); const double z_41920 = num(c.fn->held_()[3]);  Value v_41973 = c[0]; 
return Value((num(v_41973) * (1.0 + (0.1 * num(({ const Value t77582[] = {sd_41911, Value(1620.0), Value((num(get(element(l_41924, i2_41972), NM(103), SITE(48275))) / 33.0)), Value((z_41920 / 9.0))}; call(G.noise2_270, undefined, t77582, uint32_t(4)); }))))));
}
// function 144160
Value w5014(const Call& c) { (void)c;   const Value from4_42160 = c.fn->held_()[0]; const Value len3_42159 = c.fn->held_()[1]; const Value corner5_42164 = c.fn->held_()[2]; const Value turn8_42168 = c.fn->held_()[3]; const Value W9_42156 = c.fn->held_()[4]; const double reach9_42167 = num(c.fn->held_()[5]); const Value X_42157 = c.fn->held_()[6];  Value y_42192 = c[0]; 
return f5011(y_42192, (-1.0), from4_42160, len3_42159, corner5_42164, turn8_42168, W9_42156, reach9_42167, X_42157);
}
// function 144175
Value w5022(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42205 = c.fn->held_()[0]; const double k_42208 = num(c.fn->held_()[1]);  Value e_42210 = c[0]; Value j_42211 = c[1]; 
return ({ const Value t77830[] = {e_42210, element(get(r4_42205, NM(124), SITE(48387)), j_42211), Value(k_42208)}; call(G.mix3_265, undefined, t77830, uint32_t(3)); });
}
// shape10 144491
Value w5090(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42553 = c[0]; const Value t78335 = c[1]; needObject(t78335); Value side8_42554 = get(t78335, NM(271), SITE(48699)); Value E2_42555 = get(t78335, NM(225), SITE(48700)); Value body3_42556 = get(t78335, NM(6), SITE(48701)); Box* trim2_42557 = box(get(t78335, NM(328), SITE(48702))); Value big4_42558 = get(t78335, NM(34), SITE(48703)); Box* more8_42559 = box(get(t78335, NM(171), SITE(48704))); 
Value at19_42560 = ({ const Value t78341 = get(side8_42554, NM(426), SITE(48705)); !truthy(t78341) ? t78341 : ({ const Value t78340 = ({ const Value t78339 = ({ Value t78337; t78337 = ({ const Value t78338 = get(E2_42555, NM(1582), SITE(48706)); if (t78338.none()) goto L78336; get(t78338, NM(271), SITE(48707)); }); L78336: t78337; }); truthy(t78339) ? t78339 : get(get(side8_42554, NM(426), SITE(48708)), NM(271), SITE(48709)); }); truthy(t78340) ? t78340 : get(E2_42555, NM(271), SITE(48710)); }); }); Value dusk5_42561 = ({ const Value t78344 = get(side8_42554, NM(426), SITE(48711)); !truthy(t78344) ? t78344 : ({ Obj* t78342 = object(2); copyInto(t78342, get(side8_42554, NM(426), SITE(48712))); t78342->put(NM(81), Value(({ Value t78343 = element(get(get(side8_42554, NM(426), SITE(48713)), NM(863), SITE(48714)), 5.0); (num(t78343) * (equal(at19_42560, TX(9)) ? 1.0 : (equal(at19_42560, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78342}; }); }); Value crew3_42562 = get(side8_42554, NM(1944), SITE(48715));
if (truthy(crew3_42562)) {
(void)(more8_42559->v = ({ Obj* t78345 = object(2); copyInto(t78345, more8_42559->v); t78345->put(NM(172), Value(true)); Value{t78345}; }));
}
if (truthy(({ const Value t78346 = get(side8_42554, NM(363), SITE(48716)); truthy(t78346) ? t78346 : get(side8_42554, NM(170), SITE(48717)); }))) {
(void)(more8_42559->v = ({ Obj* t78347 = object(2); copyInto(t78347, more8_42559->v); t78347->put(NM(172), Value(true)); Value{t78347}; }));
}
if (truthy(({ const Value t78348 = get(E2_42555, NM(417), SITE(48718)); !truthy(t78348) ? t78348 : trim2_42557->v; }))) {
{
(void)(more8_42559->v = ({ Obj* t78349 = object(2); copyInto(t78349, more8_42559->v); t78349->put(NM(417), trim2_42557->v); Value{t78349}; }));
(void)(trim2_42557->v = null);
}
}
(void)({ Value t78350 = trim2_42557->v; if (!truthy(t78350)) { t78350 = get(E2_42555, NM(328), SITE(48719)); trim2_42557->v = t78350; } t78350; });
Value ink2_42563 = trim2_42557->v;
if (((!truthy(get(side8_42554, NM(459), SITE(48720))) && !truthy(get(E2_42555, NM(736), SITE(48721)))) && !truthy(get(E2_42555, NM(328), SITE(48722))))) {
(void)(trim2_42557->v = null);
}
double S44_42564 = (truthy(big4_42558) ? 2048.0 : 1024.0); Value own9_42565 = ({ const Value t78352 = ({ const Value t78351 = big4_42558; !truthy(t78351) ? t78351 : get(E2_42555, NM(164), SITE(48723)); }); !truthy(t78352) ? t78352 : Value(!truthy(get(E2_42555, NM(212), SITE(48724)))); }); double TT_42566 = (truthy(own9_42565) ? (S44_42564 * 1.5) : S44_42564); Value atlas2_42567 = ({ const Value t78353[] = {Value(S44_42564), Value(TT_42566)}; call(G.sheet5_4762, undefined, t78353, uint32_t(2)); }); Value w_42568 = get(E2_42555, NM(4), SITE(48725)); double h4_42569 = ({ Value t78355 = get(E2_42555, NM(140), SITE(48726)); Jmax(num(t78355), num(({ const Value t78354 = get(side8_42554, NM(227), SITE(48727)); truthy(t78354) ? t78354 : Value(0.0); }))); }); Value len3_42570 = get(side8_42554, NM(85), SITE(48728)); double half6_42571 = (S44_42564 / 2.0); double kS_42572 = Jmin((S44_42564 / num(add(len3_42570, Value(6.0)))), ((S44_42564 * 0.3) / ((h4_42569 * 1.06) + 4.0))); double sideY_42573 = (S44_42564 * 0.32); double tw_42574 = (S44_42564 / 3.0); double th2_42575 = (S44_42564 * 0.33); double kE_42576 = Jmin((tw_42574 / ((num(w_42568) * 1.08) + 4.0)), (th2_42575 / ((h4_42569 * 1.05) + 3.0))); Value c2_42577 = atlas2_42567;
(void)({ half6_42571; undefined; });
(void)({ const Value t78356 = c2_42577; invoke(t78356, NM(35), SITE(48729), nullptr, uint32_t(0)); });
(void)({ const Value t78357 = c2_42577; invoke(t78357, NM(119), SITE(48730), nullptr, uint32_t(0)); });
(void)({ const Value t78358 = c2_42577; ({ const Value t78359[] = {Value(0.0), Value(0.0), Value(S44_42564), Value(sideY_42573)}; invoke(t78358, NM(120), SITE(48731), t78359, uint32_t(4)); }); });
(void)({ const Value t78360 = c2_42577; invoke(t78360, NM(121), SITE(48732), nullptr, uint32_t(0)); });
(void)({ const Value t78361 = c2_42577; ({ const Value t78362[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42572)), Value((sideY_42573 - 3.0))}; invoke(t78361, NM(118), SITE(48733), t78362, uint32_t(6)); }); });
(void)({ const Value t78363 = side8_42554; ({ const Value t78364[] = {c2_42577, Value(kS_42572)}; invoke(t78363, NM(451), SITE(48734), t78364, uint32_t(2)); }); });
if (truthy(({ const Value t78368 = get(E2_42555, NM(212), SITE(48735)); !truthy(t78368) ? t78368 : ({ Value t78366; t78366 = ({ const Value t78367 = more8_42559->v; if (t78367.none()) goto L78365; get(t78367, NM(1951), SITE(48736)); }); L78365: t78366; }); }))) {
{
(void)({ const Value t78369 = c2_42577; ({ const Value t78370[] = {Value(kS_42572), Value(0.0), Value(0.0), Value((-kS_42572)), Value((3.0 * kS_42572)), Value((sideY_42573 - 3.0))}; invoke(t78369, NM(118), SITE(48737), t78370, uint32_t(6)); }); });
(void)({ Value t78373 = ({ const Value t78371[] = {c2_42577, ({ Obj* t78372 = object(3); copyInto(t78372, more8_42559->v); t78372->put(NM(6), body3_42556); t78372->put(NM(328), ink2_42563); Value{t78372}; })}; construct(G.Pen3_4758, t78371, uint32_t(2)); }); f78(t78373, get(more8_42559->v, NM(1951), SITE(48738)), TX(79)); });
}
}
(void)({ const Value t78374 = c2_42577; invoke(t78374, NM(40), SITE(48739), nullptr, uint32_t(0)); });
Value Ol_42578 = (truthy(({ const Value t78376 = get(E2_42555, NM(212), SITE(48741)); truthy(t78376) ? t78376 : get(E2_42555, NM(1952), SITE(48742)); })) ? null : f5074(side8_42554, h4_42569, c2_42577, S44_42564, kS_42572, (sideY_42573 - 3.0), element(({ const Value t78375 = get(E2_42555, NM(153), SITE(48740)); truthy(t78375) ? t78375 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42555, NM(212), SITE(48743))) && !truthy(get(E2_42555, NM(1952), SITE(48744))))) {
{
(void)({ const Value t78377 = c2_42577; invoke(t78377, NM(35), SITE(48745), nullptr, uint32_t(0)); });
(void)({ const Value t78378 = TX(2731); set(c2_42577, NM(468), t78378, SITE(48746)); t78378; });
(void)({ const Value t78379 = c2_42577; ({ const Value t78380[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78379, NM(118), SITE(48747), t78380, uint32_t(6)); }); });
Value g_42620 = ({ const Value t78381 = c2_42577; ({ const Value t78382[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42573)}; invoke(t78381, NM(301), SITE(48748), t78382, uint32_t(4)); }); });
(void)({ const Value t78383 = g_42620; ({ const Value t78384[] = {Value(0.0), ({ const Value t78385[] = {body3_42556}; call(G.css5_4763, undefined, t78385, uint32_t(1)); })}; invoke(t78383, NM(45), SITE(48749), t78384, uint32_t(2)); }); });
(void)({ const Value t78386 = g_42620; ({ const Value t78387[] = {Value(0.6), ({ const Value t78388[] = {body3_42556}; call(G.css5_4763, undefined, t78388, uint32_t(1)); })}; invoke(t78386, NM(45), SITE(48750), t78387, uint32_t(2)); }); });
(void)({ const Value t78389 = g_42620; ({ const Value t78390[] = {Value(1.0), ({ const Value t78391[] = {({ const Value t78392 = body3_42556; ({ const Value t78393[] = {Value(function(w5091, "", 1, {}, 2))}; invoke(t78392, NM(16), SITE(48751), t78393, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78391, uint32_t(1)); })}; invoke(t78389, NM(45), SITE(48752), t78390, uint32_t(2)); }); });
if (truthy(get(E2_42555, NM(1953), SITE(48753)))) {
{
(void)({ const Value t78395 = ({ const Value t78394[] = {get(E2_42555, NM(1953), SITE(48754))}; call(G.css5_4763, undefined, t78394, uint32_t(1)); }); set(c2_42577, NM(27), t78395, SITE(48755)); t78395; });
(void)({ const Value t78396 = c2_42577; ({ const Value t78397[] = {Value(0.0), Value(0.0), Value(S44_42564), Value(((sideY_42573 - 3.0) - (num(get(E2_42555, NM(138), SITE(48756))) * kS_42572)))}; invoke(t78396, NM(46), SITE(48757), t78397, uint32_t(4)); }); });
}
}
(void)({ const Value t78398 = g_42620; set(c2_42577, NM(27), t78398, SITE(48758)); t78398; });
double y02_42621 = (truthy(get(E2_42555, NM(145), SITE(48761))) ? ((sideY_42573 - 3.0) - (num(element(({ const Value t78399 = get(E2_42555, NM(141), SITE(48759)); ({ const Value t78400[] = {Value((-1.0))}; invoke(t78399, NM(81), SITE(48760), t78400, uint32_t(1)); }); }), 1.0)) * kS_42572)) : 0.0);
(void)({ const Value t78401 = c2_42577; ({ const Value t78402[] = {Value(0.0), Value(y02_42621), Value(S44_42564), Value((sideY_42573 - y02_42621))}; invoke(t78401, NM(46), SITE(48762), t78402, uint32_t(4)); }); });
(void)({ const Value t78403 = c2_42577; invoke(t78403, NM(40), SITE(48763), nullptr, uint32_t(0)); });
}
}
bool hang3_42579 = (((!truthy(get(E2_42555, NM(212), SITE(48764))) && !truthy(get(E2_42555, NM(1952), SITE(48765)))) && !truthy(get(E2_42555, NM(1954), SITE(48766)))) && less(element(element(get(E2_42555, NM(141), SITE(48767)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42580 = ({ const Value t78407 = ({ const bool t78406 = (!truthy(get(E2_42555, NM(212), SITE(48768))) && !truthy(get(E2_42555, NM(1952), SITE(48769)))); !t78406 ? Value(t78406) : ({ const Value t78405 = ({ const Value t78404 = get(E2_42555, NM(145), SITE(48770)); truthy(t78404) ? t78404 : Value(hang3_42579); }); truthy(t78405) ? t78405 : get(E2_42555, NM(1954), SITE(48771)); }); }); !truthy(t78407) ? t78407 : Value(!truthy(get(E2_42555, NM(390), SITE(48772)))); });
Value feet4_42581 = Value(array()); Value note2_42582 = Value(array()); Value notef_42583 = Value(array()); Value wheels2_42584 = Value(array()); Value wheelsF_42585 = Value(array()); Value pipes_42586 = Value(array()); double kA_42587 = (truthy(({ const Value t78408 = crew3_42562; !truthy(t78408) ? t78408 : get(E2_42555, NM(212), SITE(48773)); })) ? Jmin(kE_42576, ((sideY_42573 - 2.0) / ((h4_42569 * 1.05) + 3.0))) : 0.0); double xA_42588 = (S44_42564 - tw_42574);
(void)f5092(0.0, 0.0, get(E2_42555, NM(148), SITE(48774)), null, note2_42582, undefined, xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586);
(void)({ Value t78409 = get(E2_42555, NM(148), SITE(48775)); f5092(1.0, 0.0, t78409, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586); });
(void)({ Value t78410 = get(E2_42555, NM(148), SITE(48776)); f5092(2.0, 0.0, t78410, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586); });
(void)f5092(0.0, 1.0, get(E2_42555, NM(149), SITE(48777)), null, notef_42583, undefined, xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586);
(void)({ Value t78411 = get(E2_42555, NM(149), SITE(48778)); f5092(1.0, 1.0, t78411, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586); });
if (truthy(kA_42587)) {
(void)f5092(0.0, 0.0, get(E2_42555, NM(148), SITE(48779)), null, null, Value(true), xA_42588, tw_42574, sideY_42573, th2_42575, c2_42577, E2_42555, body3_42556, cut3_42580, kE_42576, kA_42587, more8_42559, ink2_42563, dusk5_42561, side8_42554, note2_42582, wheels2_42584, wheelsF_42585, pipes_42586);
}
if (truthy(get(E2_42555, NM(308), SITE(48780)))) {
for (Walk t78412(get(E2_42555, NM(308), SITE(48781))); t78412.next();) { Value t_42656 = t78412.now();
(void)({ const Value t78413 = pipes_42586; ({ const Value t78414[] = {t_42656}; invoke(t78413, NM(2), SITE(48782), t78414, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78416 = ({ const Value t78415 = get(E2_42555, NM(173), SITE(48783)); truthy(t78415) ? t78415 : get(E2_42555, NM(1098), SITE(48784)); }); truthy(t78416) ? t78416 : lengthOf(pipes_42586, SITE(48785)); }))) {
{
(void)({ const Value t78417 = c2_42577; ({ const Value t78418[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78417, NM(118), SITE(48786), t78418, uint32_t(6)); }); });
(void)({ const Value t78419 = TX(2732); set(c2_42577, NM(27), t78419, SITE(48787)); t78419; });
(void)({ const Value t78420 = c2_42577; ({ const Value t78421[] = {Value(13.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78420, NM(46), SITE(48788), t78421, uint32_t(4)); }); });
(void)({ const Value t78422 = TX(2733); set(c2_42577, NM(27), t78422, SITE(48789)); t78422; });
(void)({ const Value t78423 = c2_42577; ({ const Value t78424[] = {Value(26.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78423, NM(46), SITE(48790), t78424, uint32_t(4)); }); });
if (truthy(({ Value t78426; t78426 = ({ const Value t78427 = get(E2_42555, NM(173), SITE(48791)); if (t78427.none()) goto L78425; get(t78427, NM(186), SITE(48792)); }); L78425: t78426; }))) {
{
(void)({ const Value t78428 = get(get(E2_42555, NM(173), SITE(48793)), NM(186), SITE(48794)); set(c2_42577, NM(27), t78428, SITE(48795)); t78428; });
(void)({ const Value t78429 = c2_42577; ({ const Value t78430[] = {Value(39.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78429, NM(46), SITE(48796), t78430, uint32_t(4)); }); });
}
}
Value g_42657 = ({ const Value t78431 = c2_42577; ({ const Value t78432[] = {Value(0.0), Value((S44_42564 - 12.0)), Value(0.0), Value(S44_42564)}; invoke(t78431, NM(301), SITE(48797), t78432, uint32_t(4)); }); });
(void)({ const Value t78433 = g_42657; ({ const Value t78434[] = {Value(0.0), TX(2734)}; invoke(t78433, NM(45), SITE(48798), t78434, uint32_t(2)); }); });
(void)({ const Value t78435 = g_42657; ({ const Value t78436[] = {Value(1.0), TX(2735)}; invoke(t78435, NM(45), SITE(48799), t78436, uint32_t(2)); }); });
(void)({ const Value t78437 = g_42657; set(c2_42577, NM(27), t78437, SITE(48800)); t78437; });
(void)({ const Value t78438 = c2_42577; ({ const Value t78439[] = {Value(0.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78438, NM(46), SITE(48801), t78439, uint32_t(4)); }); });
Value g1_42658 = ({ const Value t78440 = c2_42577; ({ const Value t78441[] = {Value(0.0), Value((S44_42564 - 12.0)), Value(0.0), Value(S44_42564)}; invoke(t78440, NM(301), SITE(48802), t78441, uint32_t(4)); }); });
(void)({ const Value t78442 = g1_42658; ({ const Value t78443[] = {Value(0.0), TX(2736)}; invoke(t78442, NM(45), SITE(48803), t78443, uint32_t(2)); }); });
(void)({ const Value t78444 = g1_42658; ({ const Value t78445[] = {Value(0.42), TX(2737)}; invoke(t78444, NM(45), SITE(48804), t78445, uint32_t(2)); }); });
(void)({ const Value t78446 = g1_42658; ({ const Value t78447[] = {Value(0.58), TX(2738)}; invoke(t78446, NM(45), SITE(48805), t78447, uint32_t(2)); }); });
(void)({ const Value t78448 = g1_42658; ({ const Value t78449[] = {Value(1.0), TX(2739)}; invoke(t78448, NM(45), SITE(48806), t78449, uint32_t(2)); }); });
(void)({ const Value t78450 = g1_42658; set(c2_42577, NM(27), t78450, SITE(48807)); t78450; });
(void)({ const Value t78451 = c2_42577; ({ const Value t78452[] = {Value(52.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78451, NM(46), SITE(48808), t78452, uint32_t(4)); }); });
Value g2_42659 = ({ const Value t78453 = c2_42577; ({ const Value t78454[] = {Value(0.0), Value((S44_42564 - 12.0)), Value(0.0), Value(S44_42564)}; invoke(t78453, NM(301), SITE(48809), t78454, uint32_t(4)); }); });
(void)({ const Value t78455 = g2_42659; ({ const Value t78456[] = {Value(0.0), TX(2740)}; invoke(t78455, NM(45), SITE(48810), t78456, uint32_t(2)); }); });
(void)({ const Value t78457 = g2_42659; ({ const Value t78458[] = {Value(0.5), TX(2741)}; invoke(t78457, NM(45), SITE(48811), t78458, uint32_t(2)); }); });
(void)({ const Value t78459 = g2_42659; ({ const Value t78460[] = {Value(1.0), TX(2742)}; invoke(t78459, NM(45), SITE(48812), t78460, uint32_t(2)); }); });
(void)({ const Value t78461 = g2_42659; set(c2_42577, NM(27), t78461, SITE(48813)); t78461; });
(void)({ const Value t78462 = c2_42577; ({ const Value t78463[] = {Value(65.0), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78462, NM(46), SITE(48814), t78463, uint32_t(4)); }); });
}
}
Box* hood_42590 = box(null);
if (truthy(Ol_42578)) {
{

double m3_42661 = (num(len3_42570) * 0.3);
{ double q2_42664 = m3_42661;
for (; ({ double t78465 = q2_42664; (t78465 < (num(len3_42570) * 0.7)); }); (void)(q2_42664 = (q2_42664 + 2.0))) {
if (({ Value t78466 = f5100(q2_42664, Ol_42578, len3_42570); less(t78466, add(f5100(m3_42661, Ol_42578, len3_42570), Value(0.5)), 1); })) {
(void)(m3_42661 = q2_42664);
}
} }

while ((({ double t78467 = m3_42661; (t78467 > (num(len3_42570) * 0.12)); }) && (f5101(m3_42661, Ol_42578, len3_42570) < 0.32))) {
(void)(m3_42661 = (m3_42661 - 2.0));
}
while ((({ double t78468 = m3_42661; (t78468 > (num(len3_42570) * 0.1)); }) && (f5101(m3_42661, Ol_42578, len3_42570) > 0.26))) {
(void)(m3_42661 = (m3_42661 - 2.0));
}
(void)(hood_42590->v = made(SHAPE(764), {({ const Value t78472 = ({ Value t78470; t78470 = ({ const Value t78471 = get(E2_42555, NM(164), SITE(48815)); if (t78471.none()) goto L78469; get(t78471, NM(302), SITE(48816)); }); L78469: t78470; }); truthy(t78472) ? t78472 : Value(m3_42661); })}));
}
}
Value Hd_42591 = ({ const Value t78473 = hood_42590->v; !truthy(t78473) ? t78473 : get(E2_42555, NM(164), SITE(48817)); }); Value Lh_42592 = (truthy(hood_42590->v) ? add(get(hood_42590->v, NM(302), SITE(48818)), Value(14.0)) : Value(0.0)); double zH_42593 = (num(len3_42570) - num(Lh_42592)); Value HB_42594 = (truthy(own9_42565) ? listed({Value(0.0), Value(S44_42564), Value(1400.0), Value((S44_42564 / 2.0))}) : listed({Value((tw_42574 * 2.0)), Value((sideY_42573 + th2_42575)), Value(tw_42574), Value(th2_42575)})); double kH_42595 = ({ double t78476 = ({ Value t78474 = element(HB_42594, 2.0); (num(t78474) / ((num(w_42568) * 1.04) + 4.0)); }); Jmin(t78476, ({ Value t78475 = element(HB_42594, 3.0); (num(t78475) / num(add(Lh_42592, Value(8.0)))); })); }); Value xH_42596 = ({ Value t78477 = element(HB_42594, 0.0); add(t78477, Value((num(element(HB_42594, 2.0)) / 2.0))); }); double yH_42597 = (num(({ Value t78478 = element(HB_42594, 1.0); add(t78478, element(HB_42594, 3.0)); })) - 3.0); Value uH_42598 = Value(function(w5102, "uH", 1, {xH_42596, Value(kH_42595), Value(S44_42564), Value(yH_42597), Value(zH_42593), Value(TT_42566)}, 2)); Value wideH_42600 = Value(function(w5104, "wideH", 1, {Value(zH_42593), E2_42555, w_42568, len3_42570, Ol_42578}, 2)); Value form2_42601 = Value(array());
if (truthy(Hd_42591)) {
{
(void)({ const Value t78479 = c2_42577; invoke(t78479, NM(35), SITE(48819), nullptr, uint32_t(0)); });
(void)({ const Value t78480 = c2_42577; ({ const Value t78481[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78480, NM(118), SITE(48820), t78481, uint32_t(6)); }); });
(void)({ const Value t78482 = c2_42577; invoke(t78482, NM(119), SITE(48821), nullptr, uint32_t(0)); });
(void)({ const Value t78483 = c2_42577; ({ Arr* t78484 = array(1); spread(t78484, HB_42594); const Value t78484r = invoke(t78483, NM(120), SITE(48822), t78484->a, uint32_t(t78484->n)); keep(t78484); t78484r; }); });
(void)({ const Value t78485 = c2_42577; invoke(t78485, NM(121), SITE(48823), nullptr, uint32_t(0)); });
(void)({ const Value t78486 = c2_42577; ({ const Value t78487[] = {Value(kH_42595), Value(0.0), Value(0.0), Value((-kH_42595)), xH_42596, Value(yH_42597)}; invoke(t78486, NM(118), SITE(48824), t78487, uint32_t(6)); }); });
Value P15_42674 = ({ const Value t78488[] = {c2_42577, ({ Obj* t78489 = object(3); copyInto(t78489, more8_42559->v); t78489->put(NM(6), body3_42556); t78489->put(NM(328), ink2_42563); Value{t78489}; })}; construct(G.Pen3_4758, t78488, uint32_t(2)); });
(void)({ const Value t78490 = null; set(get(P15_42674, NM(171), SITE(48825)), NM(66), t78490, SITE(48826)); t78490; });
if (truthy(own9_42565)) {
(void)({ const Value t78491 = form2_42601; set(get(P15_42674, NM(171), SITE(48827)), NM(628), t78491, SITE(48828)); t78491; });
}
if (truthy(({ const Value t78492 = trim2_42557->v; !truthy(t78492) ? t78492 : get(E2_42555, NM(736), SITE(48829)); }))) {
(void)({ Value t78494 = get(P15_42674, NM(152), SITE(48830)); ({ const Value t78493 = trim2_42557->v; set(t78494, NM(6), t78493, SITE(48831)); t78493; }); });
}
(void)({ Value t78496; t78496 = ({ const Value t78497 = get(E2_42555, NM(164), SITE(48832)); const Value t78498 = get(t78497, NM(451), SITE(48833)); if (t78498.none()) goto L78495; ({ const Value t78499[] = {P15_42674, Lh_42592, wideH_42600}; call(t78498, t78497, t78499, uint32_t(3)); }); }); L78495: t78496; });
(void)({ const Value t78500 = c2_42577; invoke(t78500, NM(40), SITE(48834), nullptr, uint32_t(0)); });
}
}
Value wide0_42603 = (truthy(({ const Value t78503 = own9_42565; !truthy(t78503) ? t78503 : Hd_42591; })) ? ({ const Value t78501 = global(NM(122), SITE(48835)); ({ const Value t78502[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42592)) + 2.0))}), Value(function(w5106, "", 2, {wideH_42600, Lh_42592, Value(zH_42593), E2_42555, w_42568, len3_42570, Ol_42578}, 2))}; invoke(t78501, NM(123), SITE(48836), t78502, uint32_t(2)); }); }) : null); Value wideOf4_42604 = ({ const Value t78506 = wide0_42603; !truthy(t78506) ? t78506 : ({ const Value t78504 = wide0_42603; ({ const Value t78505[] = {Value(function(w5107, "", 2, {wide0_42603}, 2))}; invoke(t78504, NM(16), SITE(48837), t78505, uint32_t(1)); }); }); }); Value liftH_42605 = (!truthy(wideOf4_42604) ? null : Value(function(w5108, "", 2, {Lh_42592, wideOf4_42604, form2_42601, E2_42555}, 2)));
Value lid6_42606 = null; Box* topH_42607 = box(null); double lineAt_42608 = 0.0;
if (truthy(liftH_42605)) {
{
double xN_42694 = 1424.0; double wN_42695 = (S44_42564 - xN_42694); double kN_42696 = ({ double t78507 = (wN_42695 / ((num(w_42568) * 1.04) + 4.0)); Jmin(t78507, (((S44_42564 / 2.0) - 6.0) / num(add(Lh_42592, Value(8.0))))); }); double cN_42697 = (xN_42694 + (wN_42695 / 2.0)); double yN_42698 = (TT_42566 - 3.0); double hN_42699 = std::ceil((num(add(Lh_42592, Value(8.0))) * kN_42696)); Value im_42700 = ({ const Value t78508 = c2_42577; ({ const Value t78509[] = {Value(wN_42695), Value((S44_42564 / 2.0))}; invoke(t78508, NM(887), SITE(48838), t78509, uint32_t(2)); }); }); Value D11_42701 = get(im_42700, NM(235), SITE(48839));
(void)({ const Value t78510 = D11_42701; ({ const Value t78511[] = {Value(255.0)}; invoke(t78510, NM(204), SITE(48840), t78511, uint32_t(1)); }); });
{ double i_42709 = 0.0;
for (; ({ double t78513 = i_42709; less(Value(t78513), lengthOf(D11_42701, SITE(48841)), 0); }); (void)(i_42709 = (i_42709 + 4.0))) {
(void)({ double t78516 = i_42709; ({ const double t78515 = ({ const double t78514 = 128.0; put(D11_42701, Value((i_42709 + 1.0)), Value(t78514)); t78514; }); put(D11_42701, Value(t78516), Value(t78515)); t78515; }); });
} }
double nx_42702 = std::ceil((wN_42695 / 2.0)); Value l_42703 = ({ const Value t78517[] = {Value(((nx_42702 + 2.0) * (hN_42699 + 2.0)))}; construct(global(NM(205), SITE(48842)), t78517, uint32_t(1)); });
{ double j_42710 = 0.0;
for (; (j_42710 < (hN_42699 + 2.0)); (j_42710 = (j_42710 + 1.0))) {
{ double i_42711 = 0.0;
for (; (i_42711 < (nx_42702 + 2.0)); (i_42711 = (i_42711 + 1.0))) {
(void)({ double t78523 = ({ double t78521 = (j_42710 * (nx_42702 + 2.0)); (t78521 + i_42711); }); ({ const Value t78522 = ({ const Value t78520[] = {Value(((i_42711 - 1.0) / kN_42696)), Value(((j_42710 - 1.0) / kN_42696))}; call(liftH_42605, undefined, t78520, uint32_t(2)); }); put(l_42703, Value(t78523), t78522); t78522; }); });
} }
} }

{ double j_42717 = 1.0;
for (; (j_42717 <= hN_42699); (j_42717 = (j_42717 + 1.0))) {
{ double i_42718 = 1.0;
for (; (i_42718 <= nx_42702); (i_42718 = (i_42718 + 1.0))) {
{
double q2_42719 = ({ double t78526 = (j_42717 * (nx_42702 + 2.0)); (t78526 + i_42718); }); double a3_42720 = ((({ Value t78527 = element(l_42703, (q2_42719 + 1.0)); (num(t78527) - num(element(l_42703, (q2_42719 - 1.0)))); }) * kN_42696) / 2.0); double b_42721 = ((({ Value t78528 = element(l_42703, ((q2_42719 + nx_42702) + 2.0)); (num(t78528) - num(element(l_42703, ((q2_42719 - nx_42702) - 2.0)))); }) * kN_42696) / 2.0); double Y_42722 = Jround((((S44_42564 / 2.0) - 3.0) - (j_42717 - 1.0))); double X_42723 = (i_42718 - 1.0);
if (((Y_42722 < 0.0) || (Y_42722 >= (S44_42564 / 2.0)))) {
continue;
}
if ((((cN_42697 - xN_42694) + X_42723) < wN_42695)) {
(void)f5109((std::floor((wN_42695 / 2.0)) + X_42723), Y_42722, a3_42720, b_42721, wN_42695, D11_42701);
}
if (truthy(({ const double t78529 = X_42723; !truthy(t78529) ? Value(t78529) : Value((((wN_42695 / 2.0) - X_42723) >= 0.0)); }))) {
(void)f5109((std::floor((wN_42695 / 2.0)) - X_42723), Y_42722, (-a3_42720), b_42721, wN_42695, D11_42701);
}
}
} }
} }
(void)({ const Value t78530 = c2_42577; ({ const Value t78531[] = {im_42700, Value(xN_42694), Value(S44_42564)}; invoke(t78530, NM(243), SITE(48843), t78531, uint32_t(3)); }); });
double k_42705 = (kN_42696 / kH_42595);
(void)(lid6_42606 = listed({Value(((cN_42697 - (num(xH_42596) * k_42705)) / S44_42564)), Value(((yN_42698 - (yH_42597 * k_42705)) / TT_42566)), Value(k_42705), Value(k_42705)}));
Box* z0_42706 = box(Value((num(len3_42570) - num(get(hood_42590->v, NM(302), SITE(48844))))));
while ((less(z0_42706->v, Value((zH_42593 + 1.0)), 1) && (({ Value t78532 = f5103(Value((num(z0_42706->v) - 3.0)), Ol_42578, len3_42570); (num(t78532) - num(f5103(z0_42706->v, Ol_42578, len3_42570))); }) < 0.9))) {
(z0_42706->v = Value((num(z0_42706->v) - 1.0)));
}
(void)(lineAt_42608 = num(z0_42706->v));
double n3_42707 = (std::floor((num(len3_42570) - num(z0_42706->v))) - 1.0);
Box* a2_42708 = box(({ const Value t78533 = global(NM(122), SITE(48845)); ({ const Value t78534[] = {made(SHAPE(6), {Value((n3_42707 + 1.0))}), Value(function(w5110, "", 2, {Ol_42578, Value(reinterpret_cast<uint64_t>(z0_42706), 0)}, 2))}; invoke(t78533, NM(123), SITE(48846), t78534, uint32_t(2)); }); }));
{ double p_42726 = 0.0;
for (; (p_42726 < 2.0); (p_42726 = (p_42726 + 1.0))) {
(void)(a2_42708->v = ({ const Value t78536 = a2_42708->v; ({ const Value t78537[] = {Value(function(w5111, "", 2, {Value(n3_42707), Value(reinterpret_cast<uint64_t>(a2_42708), 0)}, 2))}; invoke(t78536, NM(16), SITE(48847), t78537, uint32_t(1)); }); }));
} }
(void)(topH_42607->v = Value(function(w5112, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42706), 0), Value(n3_42707), Value(zH_42593), Ol_42578, Value(reinterpret_cast<uint64_t>(a2_42708), 0)}, 2)));
}
}
if (truthy(({ const Value t78541 = ({ const Value t78540 = ({ const Value t78539 = ({ const Value t78538 = Ol_42578; !truthy(t78538) ? t78538 : Value(!equal(get(E2_42555, NM(1955), SITE(48848)), Value(0.0))); }); !truthy(t78539) ? t78539 : Value(!truthy(get(E2_42555, NM(145), SITE(48849)))); }); !truthy(t78540) ? t78540 : Value(!truthy(get(E2_42555, NM(1956), SITE(48850)))); }); !truthy(t78541) ? t78541 : Value(less(element(element(get(E2_42555, NM(141), SITE(48851)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42737 = ({ const Value t78542 = get(E2_42555, NM(1955), SITE(48852)); truthy(t78542) ? t78542 : Value(11.0); }); Value over25_42740 = ({ const Value t78543 = get(E2_42555, NM(138), SITE(48853)); truthy(t78543) ? t78543 : Value(90.0); }); Value runs5_42741 = listed({Value(array())}); Value P05_42742 = ({ const Value t78544 = trim2_42557->v; truthy(t78544) ? t78544 : body3_42556; }); double wide4_42743 = std::ceil(((num(len3_42570) * 0.5) * kS_42572)); double y02_42744 = Jmax(0.0, std::floor(((sideY_42573 - 3.0) - ((h4_42569 * 1.06) * kS_42572)))); Value seen4_42745 = get(({ const Value t78545 = c2_42577; ({ const Value t78546[] = {Value(0.0), Value(y02_42744), Value(wide4_42743), Value((std::ceil(((sideY_42573 - 3.0) - ((num(over25_42740) - 4.0) * kS_42572))) - y02_42744))}; invoke(t78545, NM(242), SITE(48854), t78546, uint32_t(4)); }); }), NM(235), SITE(48855));
{ double z_42755 = (num(len3_42570) * 0.02);
for (; ({ double t78548 = z_42755; (t78548 < (num(len3_42570) * 0.48)); }); (void)(z_42755 = (z_42755 + 2.0))) {
{
Value y_42756 = f5114(z_42755, E2_42555, Ol_42578, len3_42570); double k_42757 = (({ Value t78549 = f5114((z_42755 + 5.0), E2_42555, Ol_42578, len3_42570); (num(t78549) - num(f5114((z_42755 - 5.0), E2_42555, Ol_42578, len3_42570))); }) / 10.0);
if ((less(y_42756, add(over25_42740, Value(1.0)), 1) && (k_42757 > 0.13))) {
(void)({ const Value t78552 = ({ const Value t78550 = runs5_42741; ({ const Value t78551[] = {Value((-1.0))}; invoke(t78550, NM(81), SITE(48856), t78551, uint32_t(1)); }); }); ({ const Value t78553[] = {listed({Value(z_42755), y_42756, Value(((num(d_42737) * f5113(z_42755, E2_42555)) * Jhypot(1.0, k_42757)))})}; invoke(t78552, NM(2), SITE(48857), t78553, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78554 = runs5_42741; ({ const Value t78555[] = {Value((-1.0))}; invoke(t78554, NM(81), SITE(48858), t78555, uint32_t(1)); }); }), SITE(48859)))) {
(void)({ const Value t78556 = runs5_42741; ({ const Value t78557[] = {Value(array())}; invoke(t78556, NM(2), SITE(48860), t78557, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78558 = c2_42577; invoke(t78558, NM(35), SITE(48861), nullptr, uint32_t(0)); });
(void)({ const Value t78559 = c2_42577; ({ const Value t78560[] = {Value(kS_42572), Value(0.0), Value(0.0), Value((-kS_42572)), Value((3.0 * kS_42572)), Value((sideY_42573 - 3.0))}; invoke(t78559, NM(118), SITE(48862), t78560, uint32_t(6)); }); });
for (Walk t78561(runs5_42741); t78561.next();) { Value l_42758 = t78561.now();
if (less(lengthOf(l_42758, SITE(48863)), Value(6.0), 1)) {
{
const Value t78564 = listOf(({ const Value t78562 = l_42758; ({ const Value t78563[] = {Value((-1.0))}; invoke(t78562, NM(81), SITE(48864), t78563, uint32_t(1)); }); })); Value z_42759 = element(t78564, 0.0); Value y_42760 = element(t78564, 1.0); Value v_42761 = element(t78564, 2.0);
(void)({ const Value t78565 = l_42758; ({ const Value t78566[] = {listed({add(z_42759, Value(7.0)), f5103(add(z_42759, Value(7.0)), Ol_42578, len3_42570), Value((num(v_42761) * 0.8))})}; invoke(t78565, NM(2), SITE(48865), t78566, uint32_t(1)); }); });
Value col_42762 = P05_42742;
{ double i_42763 = 0.0;
for (; ({ double t78568 = i_42763; (t78568 < (num(lengthOf(l_42758, SITE(48866))) - 1.0)); }); (i_42763 = (i_42763 + 1.0))) {
{
const Value t78569 = listOf(element(l_42758, i_42763)); Value a2_42764 = element(t78569, 0.0); Value b_42765 = element(t78569, 1.0); Value e_42766 = element(t78569, 2.0); const Value t78570 = listOf(element(l_42758, (i_42763 + 1.0))); Value a1_42767 = element(t78570, 0.0); Value b1_42768 = element(t78570, 1.0); Value e1_42769 = element(t78570, 2.0); double lo_42770 = ({ double t78571 = (num(b_42765) - num(e_42766)); Jmax(t78571, num(add(over25_42740, Value(0.5)))); }); double lo1_42771 = ({ double t78572 = (num(b1_42768) - num(e1_42769)); Jmax(t78572, num(add(over25_42740, Value(0.5)))); });
(void)(col_42762 = ({ const Value t78573 = f5115(a2_42764, (lo_42770 - 2.0), sideY_42573, kS_42572, y02_42744, wide4_42743, seen4_42745, P05_42742); truthy(t78573) ? t78573 : col_42762; }));
(void)({ const Value t78575 = ({ const Value t78574[] = {col_42762}; call(G.css5_4763, undefined, t78574, uint32_t(1)); }); set(c2_42577, NM(27), t78575, SITE(48867)); t78575; });
(void)({ const Value t78576 = c2_42577; invoke(t78576, NM(119), SITE(48868), nullptr, uint32_t(0)); });
(void)({ const Value t78577 = c2_42577; ({ const Value t78578[] = {a2_42764, add(b_42765, Value(3.0))}; invoke(t78577, NM(326), SITE(48869), t78578, uint32_t(2)); }); });
(void)({ const Value t78579 = c2_42577; ({ const Value t78580[] = {add(a1_42767, Value(0.4)), add(b1_42768, Value(3.0))}; invoke(t78579, NM(276), SITE(48870), t78580, uint32_t(2)); }); });
(void)({ const Value t78581 = c2_42577; ({ const Value t78582[] = {add(a1_42767, Value(0.4)), Value(lo1_42771)}; invoke(t78581, NM(276), SITE(48871), t78582, uint32_t(2)); }); });
(void)({ const Value t78583 = c2_42577; ({ const Value t78584[] = {a2_42764, Value(lo_42770)}; invoke(t78583, NM(276), SITE(48872), t78584, uint32_t(2)); }); });
(void)({ const Value t78585 = c2_42577; invoke(t78585, NM(277), SITE(48873), nullptr, uint32_t(0)); });
(void)({ const Value t78586 = c2_42577; invoke(t78586, NM(204), SITE(48874), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78587 = c2_42577; invoke(t78587, NM(40), SITE(48875), nullptr, uint32_t(0)); });
}
}
Value V5_42611 = Value(array()); Value put7_42612 = Value(function(w5119, "put7", 5, {V5_42611, len3_42570}, 2));
if (truthy(get(E2_42555, NM(1952), SITE(48876)))) {
{
}
} else {
if (truthy(get(E2_42555, NM(212), SITE(48877)))) {
{
double X_42782 = ((num(w_42568) * 0.54) + 1.0); double Y_42783 = (h4_42569 * 1.04);

if (!truthy(crew3_42562)) {
{
(void)f5120(Value((num(len3_42570) * 0.42)), 0.0, 1.0, X_42782, Y_42783, put7_42612, V5_42611, len3_42570, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566);
(void)f5120(Value((num(len3_42570) * 0.58)), 1.0, (-1.0), X_42782, Y_42783, put7_42612, V5_42611, len3_42570, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566);
}
} else {
{
Value J4_42798 = get(element(crew3_42562, 0.0), NM(817), SITE(48878)); double grip2_42799 = ({ Value t78588 = element(get(element(get(J4_42798, NM(257), SITE(48879)), 0.0), NM(183), SITE(48880)), 0.0); (num(t78588) - num(get(side8_42554, NM(123), SITE(48881)))); }); double hip_42800 = ({ Value t78589 = element(get(J4_42798, NM(246), SITE(48882)), 0.0); (num(t78589) - num(get(side8_42554, NM(123), SITE(48883)))); });
(void)f5120(({ const Value t78590[] = {Value((hip_42800 - 17.0)), Value(3.0), len3_42570}; call(G.clamp4_264, undefined, t78590, uint32_t(3)); }), 0.0, 1.0, X_42782, Y_42783, put7_42612, V5_42611, len3_42570, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566);
(void)f5120(Value((grip2_42799 + 1.5)), 1.0, (-1.0), X_42782, Y_42783, put7_42612, V5_42611, len3_42570, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566);
double z_42801 = (grip2_42799 - 1.0); Value a2_42803 = listed({Value((-X_42782)), Value(0.0), Value(z_42801)}); Value b_42804 = listed({Value(X_42782), Value(0.0), Value(z_42801)}); Value d_42805 = listed({Value(X_42782), Value(Y_42783), Value(z_42801)}); Value e_42806 = listed({Value((-X_42782)), Value(Y_42783), Value(z_42801)});
for (Walk t78591(listed({a2_42803, b_42804, d_42805, a2_42803, d_42805, e_42806})); t78591.next();) { Value p_42808 = t78591.now();
(void)({ Value t78592 = f5122(p_42808, xA_42588, tw_42574, kA_42587, S44_42564, sideY_42573, TT_42566); f5119(p_42808, t78592, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42611, len3_42570); });
}
}
}
Value l_42785 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42570}), listed({Value(0.0), Value(Y_42783), len3_42570}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42783), len3_42570}), listed({Value(0.0), Value(Y_42783), Value(0.0)})});
for (Walk t78593(l_42785); t78593.next();) { Value p_42809 = t78593.now();
(void)({ Value t78595 = ({ Value t78594 = element(p_42809, 2.0); f5117(t78594, element(p_42809, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); }); f5119(p_42809, t78595, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42611, len3_42570); });
}
if (truthy(({ const Value t78596[] = {({ Value t78598; t78598 = ({ const Value t78599 = more8_42559->v; if (t78599.none()) goto L78597; get(t78599, NM(1951), SITE(48884)); }); L78597: t78598; })}; call(G.has_411, undefined, t78596, uint32_t(1)); }))) {
{
Value T6_42810 = listed({Value((tw_42574 * 2.0)), Value((sideY_42573 + th2_42575)), Value((tw_42574 - 6.0))});
(void)({ const Value t78600[] = {get(more8_42559->v, NM(1951), SITE(48885)), c2_42577, T6_42810, ({ const Value t78601[] = {c2_42577, ({ Obj* t78602 = object(3); copyInto(t78602, more8_42559->v); t78602->put(NM(6), body3_42556); t78602->put(NM(328), ink2_42563); Value{t78602}; })}; construct(G.Pen3_4758, t78601, uint32_t(2)); })}; call(G.paintLoad_7278, undefined, t78600, uint32_t(4)); });
(void)({ const Value t78603[] = {get(more8_42559->v, NM(1951), SITE(48886)), put7_42612, ({ Arr* t78604 = array(3); spread(t78604, T6_42810); t78604->push(Value(S44_42564)); t78604->push(Value(TT_42566)); Value{t78604}; })}; call(G.haul_7279, undefined, t78603, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42811 = Ol_42578; Value W9_42812 = Value(function(w5123, "W9", 1, {E2_42555}, 2)); Value shut3_42813 = ({ const Value t78610 = ({ const Value t78607 = ({ const Value t78606 = ({ const Value t78605 = get(side8_42554, NM(459), SITE(48887)); !truthy(t78605) ? t78605 : Value(!truthy(get(E2_42555, NM(145), SITE(48888)))); }); !truthy(t78606) ? t78606 : Value(!truthy(get(E2_42555, NM(1956), SITE(48889)))); }); !truthy(t78607) ? t78607 : Value(!truthy(get(E2_42555, NM(1954), SITE(48890)))); }); !truthy(t78610) ? t78610 : Value(!truthy(({ const Value t78608 = get(side8_42554, NM(236), SITE(48891)); ({ const Value t78609[] = {Value(function(w5124, "", 1, {E2_42555, len3_42570}, 2))}; invoke(t78608, NM(73), SITE(48892), t78609, uint32_t(1)); }); }))); }); Value sill3_42814 = (truthy(shut3_42813) ? element(({ const Value t78613 = ({ const Value t78611 = global(NM(122), SITE(48893)); ({ const Value t78612[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5125, "", 2, {O2_42811, len3_42570}, 2))}; invoke(t78611, NM(123), SITE(48894), t78612, uint32_t(2)); }); }); ({ const Value t78614[] = {Value(function(w5126, "", 2, {}, 2))}; invoke(t78613, NM(78), SITE(48895), t78614, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42815 = (truthy(shut3_42813) ? Value(Jmin(num(element(element(get(E2_42555, NM(141), SITE(48896)), 0.0), 1.0)), Jmax(12.0, num(sill3_42814)))) : element(element(get(E2_42555, NM(141), SITE(48897)), 0.0), 1.0)); Value roof6_42816 = element(({ const Value t78615 = get(E2_42555, NM(141), SITE(48898)); ({ const Value t78616[] = {Value((-1.0))}; invoke(t78615, NM(81), SITE(48899), t78616, uint32_t(1)); }); }), 1.0); Value bay4_42817 = ({ Value t78618; t78618 = ({ const Value t78619 = get(E2_42555, NM(1956), SITE(48900)); if (t78619.none()) goto L78617; get(t78619, NM(7), SITE(48901)); }); L78617: t78618; }); Value xs_42818 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42858 = 1.0;
for (; (i_42858 < 36.0); (i_42858 = (i_42858 + 1.0))) {
(void)({ const Value t78621 = xs_42818; ({ const Value t78622[] = {Value((0.06 + ((0.88 * i_42858) / 36.0)))}; invoke(t78621, NM(2), SITE(48902), t78622, uint32_t(1)); }); });
} }
(void)({ const Value t78623 = xs_42818; ({ const Value t78624[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78623, NM(2), SITE(48903), t78624, uint32_t(6)); }); });
Value tub_42819 = get(E2_42555, NM(1957), SITE(48904));
if (truthy(tub_42819)) {
{
Value b_42859 = ({ const Value t78625 = get(E2_42555, NM(123), SITE(48905)); truthy(t78625) ? t78625 : Value(0.0); });
for (Walk t78626(listed({Value((num(element(get(tub_42819, NM(522), SITE(48906)), 0.0)) - 0.6)), add(element(get(tub_42819, NM(522), SITE(48907)), 0.0), Value(0.6)), Value((num(element(get(tub_42819, NM(522), SITE(48908)), 1.0)) - 0.6)), add(element(get(tub_42819, NM(522), SITE(48909)), 1.0), Value(0.6))})); t78626.next();) { Value z_42860 = t78626.now();
(void)({ const Value t78627 = xs_42818; ({ const Value t78628[] = {Value(({ double t78629 = (num(z_42860) - num(b_42859)); (t78629 / (num(len3_42570) - num(b_42859))); }))}; invoke(t78627, NM(2), SITE(48910), t78628, uint32_t(1)); }); });
}
(void)({ const Value t78630 = xs_42818; ({ const Value t78631[] = {Value(function(w5127, "", 2, {}, 2))}; invoke(t78630, NM(78), SITE(48911), t78631, uint32_t(1)); }); });
}
}
if (truthy(liftH_42605)) {
{
Value b_42863 = ({ const Value t78632 = get(E2_42555, NM(123), SITE(48912)); truthy(t78632) ? t78632 : Value(0.0); }); Value l_42864 = Value(array());
{ double z_42865 = (zH_42593 + 2.0);
for (; ({ double t78635 = z_42865; (t78635 < (num(len3_42570) - 6.0)); }); (void)(z_42865 = ({ double t78633 = z_42865; (t78633 + ((z_42865 < (zH_42593 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78636 = l_42864; ({ const Value t78637[] = {Value(({ double t78638 = (z_42865 - num(b_42863)); (t78638 / (num(len3_42570) - num(b_42863))); }))}; invoke(t78636, NM(2), SITE(48913), t78637, uint32_t(1)); }); });
} }
for (Walk t78639(l_42864); t78639.next();) { Value u_42866 = t78639.now();
if (truthy(({ const Value t78640 = xs_42818; ({ const Value t78641[] = {Value(function(w5128, "", 1, {u_42866}, 2))}; invoke(t78640, NM(529), SITE(48914), t78641, uint32_t(1)); }); }))) {
(void)({ const Value t78642 = xs_42818; ({ const Value t78643[] = {u_42866}; invoke(t78642, NM(2), SITE(48915), t78643, uint32_t(1)); }); });
}
}
(void)({ const Value t78644 = xs_42818; ({ const Value t78645[] = {Value(function(w5129, "", 2, {}, 2))}; invoke(t78644, NM(78), SITE(48916), t78645, uint32_t(1)); }); });
}
}

Box* hem_42821 = box(null);
if (truthy(({ const Value t78646 = shut3_42813; !truthy(t78646) ? t78646 : Value(!truthy(get(E2_42555, NM(905), SITE(48917)))); }))) {
{
double b_42875 = 1000000000.0;
{ double z_42876 = 1.0;
for (; (z_42876 < 18.0); (z_42876 = (z_42876 + 1.0))) {
(void)(b_42875 = ({ double t78652 = b_42875; Jmin(t78652, num(element(({ const Value t78648 = O2_42811; ({ const Value t78649[] = {({ Value t78651 = ({ const Value t78650 = get(E2_42555, NM(123), SITE(48918)); truthy(t78650) ? t78650 : Value(0.0); }); add(t78651, Value(z_42876)); })}; invoke(t78648, NM(81), SITE(48919), t78649, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42821->v = listed({add(({ const Value t78653 = get(E2_42555, NM(123), SITE(48920)); truthy(t78653) ? t78653 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42815), b_42875))}));
}
}
double M7_42822 = 12.0; Value TOP17_42823 = (truthy(liftH_42605) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42555, NM(1957), SITE(48921))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42824 = ({ const Value t78654 = get(E2_42555, NM(123), SITE(48922)); truthy(t78654) ? t78654 : Value(0.0); }); Value ring7_42826 = ({ const Value t78655 = xs_42818; ({ const Value t78656[] = {Value(function(w5132, "", 1, {back0_42824, len3_42570, E2_42555, Value(M7_42822), W9_42812, TOP17_42823, tub_42819, O2_42811, Value(reinterpret_cast<uint64_t>(topH_42607), 0), base11_42815, Value(reinterpret_cast<uint64_t>(hem_42821), 0), roof6_42816, bay4_42817}, 2))}; invoke(t78655, NM(16), SITE(48923), t78656, uint32_t(1)); }); });
Value n3_42828 = lengthOf(ring7_42826, SITE(48924)); Value m3_42829 = lengthOf(element(ring7_42826, 0.0), SITE(48925)); Value nor_42830 = ({ const Value t78657 = ring7_42826; ({ const Value t78658[] = {Value(function(w5134, "", 2, {ring7_42826, n3_42828, m3_42829, Value(M7_42822)}, 2))}; invoke(t78657, NM(16), SITE(48926), t78658, uint32_t(1)); }); });
const Value t78660 = listOf(({ const Value t78659 = get(E2_42555, NM(153), SITE(48927)); truthy(t78659) ? t78659 : listed({Value(17.0), Value(33.0)}); })); Value pz_42831 = element(t78660, 0.0); Value py2_42832 = element(t78660, 1.0);
Value open11_42834 = ({ const Value t78661 = get(side8_42554, NM(236), SITE(48928)); ({ const Value t78662[] = {Value(function(w5139, "", 1, {E2_42555, len3_42570}, 2))}; invoke(t78661, NM(70), SITE(48929), t78662, uint32_t(1)); }); });
Value face7_42836 = Value(function(w5142, "face7", 9, {open11_42834, E2_42555, tub_42819, len3_42570, w_42568, big4_42558, side8_42554, Value(reinterpret_cast<uint64_t>(trim2_42557), 0), bay4_42817, Hd_42591, Value(zH_42593), uH_42598, put7_42612, pz_42831, py2_42832, V5_42611, Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566), Value(kS_42572)}, 2));
if ((!truthy(lengthOf(open11_42834, SITE(48930))) && !truthy(get(side8_42554, NM(294), SITE(48931))))) {
{ double i_42944 = 0.0;
for (; less(Value(i_42944), n3_42828, 0); (i_42944 = (i_42944 + 1.0))) {
{ double j_42945 = 1.0;
for (; (j_42945 < M7_42822); (j_42945 = (j_42945 + 1.0))) {
{
const Value t78666 = listOf(({ Value t78665 = element(ring7_42826, i_42944); element(t78665, j_42945); })); Value x_42946 = element(t78666, 0.0); Value y_42947 = element(t78666, 1.0); Value z_42948 = element(t78666, 2.0);
if (less(x_42946, Value(1.0), 1)) {
(void)({ Value t78675 = element(nor_42830, i_42944); double t78676 = j_42945; ({ const Value t78674 = ({ const Value t78667[] = {listed({Value(1.0), ({ const Value t78668[] = {Value((({ Value t78669 = f5152(Value((num(y_42947) - 2.0)), z_42948, W9_42812, E2_42555, len3_42570); (num(t78669) - num(f5152(add(y_42947, Value(2.0)), z_42948, W9_42812, E2_42555, len3_42570))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78668, uint32_t(3)); }), Value(({ Value t78673 = ({ const Value t78670[] = {Value((({ Value t78671 = f5152(y_42947, Value((num(z_42948) - 2.0)), W9_42812, E2_42555, len3_42570); (num(t78671) - num(f5152(y_42947, add(z_42948, Value(2.0)), W9_42812, E2_42555, len3_42570))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78670, uint32_t(3)); }); (num(t78673) - (truthy(i_42944) ? (({ double t78672 = i_42944; (t78672 == (num(n3_42828) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4766, undefined, t78667, uint32_t(1)); }); put(t78675, Value(t78676), t78674); t78674; }); });
}
}
} }
} }
}
Value X__42838 = Value(function(w5154, "X_", 2, {W9_42812, E2_42555, len3_42570}, 2)); Value skin4_42839 = (truthy(({ const Value t78679 = lengthOf(open11_42834, SITE(48934)); truthy(t78679) ? t78679 : get(side8_42554, NM(294), SITE(48935)); })) ? null : ({ const Value t78677[] = {made(SHAPE(765), {W9_42812, X__42838, Value(function(w5155, "plan", 1, {E2_42555, len3_42570}, 2)), len3_42570, back0_42824, base11_42815, roof6_42816, ({ const Value t78678 = get(E2_42555, NM(138), SITE(48932)); truthy(t78678) ? t78678 : Value(90.0); }), get(E2_42555, NM(1942), SITE(48933))})}; call(G.seams_8193, undefined, t78677, uint32_t(1)); })); Value kind3_42840 = Value(array());
if (truthy(skin4_42839)) {
{ double i_42956 = 0.0;
for (; ({ double t78681 = i_42956; (t78681 < (num(n3_42828) - 1.0)); }); (i_42956 = (i_42956 + 1.0))) {
{
Value a2_42957 = ({ Value t78682 = element(nor_42830, i_42956); element(t78682, (num(m3_42829) - 1.0)); }); Value b_42958 = ({ Value t78683 = element(nor_42830, (i_42956 + 1.0)); element(t78683, (num(m3_42829) - 1.0)); }); Value N8_42959 = ({ const Value t78684[] = {listed({Value(0.0), ({ Value t78685 = element(a2_42957, 1.0); add(t78685, element(b_42958, 1.0)); }), ({ Value t78686 = element(a2_42957, 2.0); add(t78686, element(b_42958, 2.0)); })})}; call(G.norm2_4766, undefined, t78684, uint32_t(1)); }); double y_42960 = (num(({ Value t78689 = element(({ Value t78687 = element(ring7_42826, i_42956); element(t78687, (num(m3_42829) - 1.0)); }), 1.0); add(t78689, element(({ Value t78688 = element(ring7_42826, (i_42956 + 1.0)); element(t78688, (num(m3_42829) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42961 = less(Value(y_42960), add(({ const Value t78690 = get(E2_42555, NM(138), SITE(48936)); truthy(t78690) ? t78690 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78691 = kind3_42840; ({ const Value t78692[] = {Value((({ double t78696 = (-num(element(N8_42959, 2.0))); less(Value(t78696), (over25_42961 ? ({ const Value t78694 = get(E2_42555, NM(245), SITE(48937)); truthy(t78694) ? t78694 : Value(0.2); }) : ({ const Value t78695 = get(E2_42555, NM(675), SITE(48938)); truthy(t78695) ? t78695 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42959, 2.0), Value((over25_42961 ? 0.16 : 0.5)), 1) && (({ Value t78693 = element(N8_42959, 2.0); less(t78693, Value((num(element(N8_42959, 1.0)) * 0.9)), 1); }) || over25_42961)) ? 2.0 : 0.0)))}; invoke(t78691, NM(2), SITE(48939), t78692, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78697 = skin4_42839; !truthy(t78697) ? t78697 : tub_42819; }))) {
{
{ double i_42962 = 0.0;
for (; ({ double t78699 = i_42962; (t78699 < (num(n3_42828) - 1.0)); }); (i_42962 = (i_42962 + 1.0))) {
if ((({ Value t78700 = f5153(Value(i_42962), ring7_42826); less(t78700, Value((num(element(get(tub_42819, NM(522), SITE(48940)), 0.0)) - 3.0)), 1); }) && ({ Value t78701 = f5153(Value(i_42962), ring7_42826); less(t78701, add(element(get(tub_42819, NM(522), SITE(48941)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78702 = 0.0; put(kind3_42840, Value(i_42962), Value(t78702)); t78702; });
}
} }
}
}
if (truthy(skin4_42839)) {
{
Value e_42963 = ({ const Value t78703 = kind3_42840; ({ const Value t78704[] = {Value(0.0)}; invoke(t78703, NM(229), SITE(48942), t78704, uint32_t(1)); }); }); Value g_42964 = ({ const Value t78705 = kind3_42840; ({ const Value t78706[] = {Value(1.0), e_42963}; invoke(t78705, NM(229), SITE(48943), t78706, uint32_t(2)); }); });
if (((less(e_42963, Value(0.0), 1) && less(g_42964, Value(0.0), 1)) && ({ Value t78707 = f5153(g_42964, ring7_42826); less(t78707, Value((num(len3_42570) / 2.0)), 0); }))) {
{ double i_42965 = 0.0;
for (; less(Value(i_42965), e_42963, 0); (i_42965 = (i_42965 + 1.0))) {
{
Value a2_42966 = ({ Value t78709 = element(nor_42830, i_42965); element(t78709, (num(m3_42829) - 1.0)); }); Value b_42967 = ({ Value t78710 = element(nor_42830, (i_42965 + 1.0)); element(t78710, (num(m3_42829) - 1.0)); }); Value N8_42968 = ({ const Value t78711[] = {listed({Value(0.0), ({ Value t78712 = element(a2_42966, 1.0); add(t78712, element(b_42967, 1.0)); }), ({ Value t78713 = element(a2_42966, 2.0); add(t78713, element(b_42967, 2.0)); })})}; call(G.norm2_4766, undefined, t78711, uint32_t(1)); });
if (({ double t78715 = (-num(element(N8_42968, 2.0))); less(Value(t78715), ({ const Value t78714 = get(E2_42555, NM(675), SITE(48944)); truthy(t78714) ? t78714 : Value(0.6); }), 0); })) {
(void)({ const double t78716 = 0.0; put(kind3_42840, Value(i_42965), Value(t78716)); t78716; });
}
}
} }
}
}
}
if (truthy(liftH_42605)) {
{

double i_42970 = (num(n3_42828) - 1.0);
while (((i_42970 > 0.0) && ({ Value t78717 = f5153(Value(i_42970), ring7_42826); less(t78717, Value((num(len3_42570) - (num(get(hood_42590->v, NM(302), SITE(48945))) * 0.55))), 1); }))) {
(i_42970 = (i_42970 - 1.0));
}
while ((((i_42970 > 0.0) && !f5156(i_42970, skin4_42839, kind3_42840, nor_42830, m3_42829, ring7_42826, E2_42555)) && less(f5153(Value(i_42970), ring7_42826), Value((zH_42593 - 6.0)), 1))) {
(i_42970 = (i_42970 - 1.0));
}
(void)({ Value t78721 = hood_42590->v; ({ const double t78720 = ({ double t78719 = ({ Value t78718 = f5153(Value((i_42970 + 1.0)), ring7_42826); Jmax(num(t78718), (lineAt_42608 + 4.0)); }); (t78719 - (num(len3_42570) - num(get(hood_42590->v, NM(302), SITE(48946))))); }); set(t78721, NM(191), Value(t78720), SITE(48947)); t78720; }); });
for (Walk t78722(ring7_42826); t78722.next();) { Value l_42976 = t78722.now();
{ double j_42977 = (M7_42822 + 1.0);
for (; less(Value(j_42977), m3_42829, 0); (j_42977 = (j_42977 + 1.0))) {
if (({ Value t78724 = element(element(l_42976, j_42977), 2.0); less(t78724, Value((num(f5153(Value((i_42970 + 1.0)), ring7_42826)) - 0.1)), 1); })) {
(void)({ const Value t78725 = element(l_42976, j_42977); const Value t78726 = Value(1.0); const Value t78727 = element(t78725, t78726); const Value t78728 = add(t78727, ({ const Value t78729[] = {element(element(l_42976, j_42977), 0.0), Value((num(element(element(l_42976, j_42977), 2.0)) - zH_42593))}; call(liftH_42605, undefined, t78729, uint32_t(2)); })); put(t78725, t78726, t78728); t78728; });
}
} }
}
}
}


if (truthy(skin4_42839)) {
{
Value us_43016 = ({ const Value t78730 = xs_42818; ({ const Value t78731[] = {Value(function(w5173, "", 1, {back0_42824, len3_42570}, 2))}; invoke(t78730, NM(16), SITE(48948), t78731, uint32_t(1)); }); }); Value edge8_43017 = Value(function(w5174, "edge8", 1, {n3_42828, us_43016, kind3_42840, Hd_42591, Value(zH_42593), own9_42565, bay4_42817, skin4_42839, O2_42811, len3_42570, Value(reinterpret_cast<uint64_t>(topH_42607), 0), base11_42815, E2_42555, Value(reinterpret_cast<uint64_t>(hem_42821), 0), roof6_42816}, 2));
(void)({ const Value t78732 = get(skin4_42839, NM(13), SITE(48949)); set(edge8_43017, NM(227), t78732, SITE(48950)); t78732; });
Value Y_43018 = ({ const Value t78733 = global(NM(122), SITE(48951)); ({ const Value t78734[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42816) - num(base11_42815))) + 1.0))}), Value(function(w5175, "", 2, {base11_42815}, 2))}; invoke(t78733, NM(123), SITE(48952), t78734, uint32_t(2)); }); }); Value fst_43020 = f5176(1.0, Y_43018, len3_42570, back0_42824, base11_42815, O2_42811, topH_42607, E2_42555, hem_42821, roof6_42816, bay4_42817); Value lst_43021 = f5176((-1.0), Y_43018, len3_42570, back0_42824, base11_42815, O2_42811, topH_42607, E2_42555, hem_42821, roof6_42816, bay4_42817);
Value joints_43023 = Value(array());
{ double i_43046 = 1.0;
for (; ({ double t78736 = i_43046; (t78736 < (num(n3_42828) - 1.0)); }); (i_43046 = (i_43046 + 1.0))) {
if (((({ Value t78737 = element(us_43016, i_43046); less(t78737, Value((num(len3_42570) / 2.0)), 0); }) && ({ Value t78738 = element(kind3_42840, i_43046); !equal(t78738, element(kind3_42840, (i_43046 - 1.0))); })) && equal(({ Value t78739 = element(kind3_42840, i_43046); add(t78739, element(kind3_42840, (i_43046 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78740 = joints_43023; ({ const Value t78741[] = {listed({element(({ Value t78742 = element(ring7_42826, i_43046); element(t78742, (num(m3_42829) - 1.0)); }), 1.0), Value((truthy(element(kind3_42840, i_43046)) ? (-1.0) : 1.0))})}; invoke(t78740, NM(2), SITE(48953), t78741, uint32_t(1)); }); });
}
} }
(void)({ const Value t78743[] = {c2_42577, made(SHAPE(766), {get(side8_42554, NM(459), SITE(48954)), Value(S44_42564), Value(std::floor((sideY_42573 + (2.0 * th2_42575)))), made(SHAPE(767), {Value(kS_42572), Value((3.0 * kS_42572)), Value((sideY_42573 - 3.0))}), len3_42570, base11_42815, ({ const Value t78744 = get(E2_42555, NM(138), SITE(48955)); truthy(t78744) ? t78744 : Value(90.0); }), body3_42556, trim2_42557->v, ({ const Value t78746 = ({ const Value t78745 = get(E2_42555, NM(736), SITE(48956)); truthy(t78745) ? t78745 : get(E2_42555, NM(138), SITE(48957)); }); truthy(t78746) ? t78746 : Value(90.0); }), edge8_43017, f5178(fst_43020, base11_42815), f5178(lst_43021, base11_42815), ({ const Value t78747 = get(E2_42555, NM(153), SITE(48958)); truthy(t78747) ? t78747 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78748 = get(E2_42555, NM(460), SITE(48959)); truthy(t78748) ? t78748 : Value(array()); }), joints_43023, (truthy(get(E2_42555, NM(905), SITE(48960))) ? Value(function(w5180, "", 1, {E2_42555, O2_42811}, 2)) : (truthy(hem_42821->v) ? Value(function(w5181, "", 1, {O2_42811, Value(reinterpret_cast<uint64_t>(hem_42821), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42576), Value(((sideY_42573 + th2_42575) - 2.0)), Value((tw_42574 / 2.0)), Value(1.0), listed({Value((tw_42574 / 2.0)), Value((tw_42574 * 1.5)), Value((tw_42574 * 2.5))}), get(skin4_42839, NM(148), SITE(48961)), Value(function(w5182, "wide", 1, {X__42838, skin4_42839, W9_42812, E2_42555, len3_42570}, 2))}), made(SHAPE(768), {Value(kE_42576), Value(((sideY_42573 + (2.0 * th2_42575)) - 2.0)), Value((tw_42574 / 2.0)), Value((-1.0)), listed({Value((tw_42574 / 2.0)), Value((tw_42574 * 1.5))}), get(skin4_42839, NM(149), SITE(48962)), Value(function(w5183, "wide", 1, {X__42838, skin4_42839, W9_42812, E2_42555, len3_42570}, 2))})})})}; call(G.weld_8195, undefined, t78743, uint32_t(2)); });
for (Walk t78749(({ const Value t78750 = get(E2_42555, NM(1958), SITE(48963)); truthy(t78750) ? t78750 : Value(array()); })); t78749.next();) { Value g_43051 = t78749.now();
{
(void)({ const Value t78751 = c2_42577; ({ const Value t78752[] = {Value(kS_42572), Value(0.0), Value(0.0), Value((-kS_42572)), Value((3.0 * kS_42572)), Value((sideY_42573 - 3.0))}; invoke(t78751, NM(118), SITE(48964), t78752, uint32_t(6)); }); });
(void)({ const Value t78755 = ({ const Value t78753[] = {({ const Value t78754[] = {get(g_43051, NM(186), SITE(48965)), body3_42556}; call(G.ruby_390, undefined, t78754, uint32_t(2)); })}; call(G.css5_4763, undefined, t78753, uint32_t(1)); }); set(c2_42577, NM(27), t78755, SITE(48966)); t78755; });
(void)({ const Value t78756 = c2_42577; invoke(t78756, NM(119), SITE(48967), nullptr, uint32_t(0)); });
for (Walk t78757(get(g_43051, NM(81), SITE(48968))); t78757.next();) { const Value t78758 = listOf(t78757.now()); Value z_43052 = element(t78758, 0.0); Value y_43053 = element(t78758, 1.0);
(void)({ const Value t78759 = c2_42577; ({ const Value t78760[] = {z_43052, y_43053}; invoke(t78759, NM(276), SITE(48969), t78760, uint32_t(2)); }); });
}
(void)({ const Value t78761 = c2_42577; invoke(t78761, NM(277), SITE(48970), nullptr, uint32_t(0)); });
(void)({ const Value t78762 = c2_42577; invoke(t78762, NM(204), SITE(48971), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78763 = trim2_42557->v; !truthy(t78763) ? t78763 : get(E2_42555, NM(1055), SITE(48972)); }))) {
{
{ double e_43054 = 1.0;
for (; ({ double t78765 = e_43054; less(Value(t78765), lengthOf(get(E2_42555, NM(1055), SITE(48973)), SITE(48974)), 0); }); (e_43054 = (e_43054 + 1.0))) {
if (less(element(({ Value t78766 = get(E2_42555, NM(1055), SITE(48975)); element(t78766, e_43054); }), 1.0), Value(60.0), 0)) {
{
const Value t78768 = listOf(({ Value t78767 = get(E2_42555, NM(1055), SITE(48976)); element(t78767, (e_43054 - 1.0)); })); Value z0_43055 = element(t78768, 0.0); Value x02_43056 = element(t78768, 1.0); const Value t78770 = listOf(({ Value t78769 = get(E2_42555, NM(1055), SITE(48977)); element(t78769, e_43054); })); Value z1_43057 = element(t78770, 0.0); Value x12_43058 = element(t78770, 1.0); double L5_43059 = ({ double t78771 = (num(z1_43057) - num(z0_43055)); Jhypot(t78771, (num(x12_43058) - num(x02_43056))); }); double N8_43060 = std::floor((L5_43059 / 9.0)); double dz_43061 = ((num(z1_43057) - num(z0_43055)) / L5_43059); double dx_43062 = ((num(x12_43058) - num(x02_43056)) / L5_43059);
{ double q2_43071 = 0.0;
for (; (q2_43071 < N8_43060); (q2_43071 = (q2_43071 + 1.0))) {
for (Walk t78773(listed({Value(1.0), Value((-1.0))})); t78773.next();) { Value s2_43072 = t78773.now();
{
Value a2_43073 = listed({add(z0_43055, Value((dz_43061 * ((q2_43071 * 9.0) + 2.0)))), add(x02_43056, Value((dx_43062 * ((q2_43071 * 9.0) + 2.0))))}); Value b_43074 = listed({add(element(a2_43073, 0.0), Value((dz_43061 * 5.0))), add(element(a2_43073, 1.0), Value((dx_43062 * 5.0)))}); Value l_43075 = ({ const Value t78774 = listed({listed({a2_43073, Value((-1.2))}), listed({b_43074, Value((-1.2))}), listed({b_43074, Value(1.2)}), listed({a2_43073, Value(1.2)})}); ({ const Value t78775[] = {Value(function(w5186, "", 1, {Value(dx_43062), Value(dz_43061), s2_43072, n3_42828, m3_42829, Value(M7_42822), ring7_42826}, 2))}; invoke(t78774, NM(16), SITE(48978), t78775, uint32_t(1)); }); }); Value g_43076 = s2_43072;
for (Walk t78776((less(g_43076, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78776.next();) { Value i_43081 = t78776.now();
(void)({ Value t78777 = element(l_43075, i_43081); Value t78778 = listed({Value((18.0 / S44_42564)), Value(((S44_42564 - 6.0) / TT_42566))}); f5119(t78777, t78778, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42611, len3_42570); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42843 = Value(function(w5187, "flip4", 1, {}, 2));
for (Walk t78779(listed({Value(1.0), Value((-1.0))})); t78779.next();) { Value sx_43083 = t78779.now();
{
Value q2_43084 = (less(sx_43083, Value(0.0), 1) ? Value(function(w5188, "", 1, {}, 2)) : flip4_42843);
{ double i_43086 = 0.0;
for (; ({ double t78781 = i_43086; (t78781 < (num(n3_42828) - 1.0)); }); (i_43086 = (i_43086 + 1.0))) {
{ double j_43087 = 0.0;
for (; ({ double t78783 = j_43087; (t78783 < (num(m3_42829) - 1.0)); }); (j_43087 = (j_43087 + 1.0))) {
{
Value l_43088 = listed({listed({Value(i_43086), Value(j_43087)}), listed({Value(i_43086), Value((j_43087 + 1.0))}), listed({Value((i_43086 + 1.0)), Value((j_43087 + 1.0))}), listed({Value((i_43086 + 1.0)), Value(j_43087)})});
if (truthy(skin4_42839)) {
(void)({ Value t78786 = ({ const Value t78784 = l_43088; ({ const Value t78785[] = {Value(function(w5189, "", 1, {q2_43084, ring7_42826, nor_42830}, 2))}; invoke(t78784, NM(16), SITE(48979), t78785, uint32_t(1)); }); }); double t78787 = i_43086; f5164(t78786, sx_43083, t78787, j_43087, trim2_42557, E2_42555, kind3_42840, M7_42822, tub_42819, skin4_42839, own9_42565, zH_42593, bay4_42817, Hd_42591, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575); });
} else {
(void)({ Arr* t78788 = array(3); spread(t78788, ({ const Value t78789 = l_43088; ({ const Value t78790[] = {Value(function(w5190, "", 1, {q2_43084, ring7_42826}, 2))}; invoke(t78789, NM(16), SITE(48980), t78790, uint32_t(1)); }); })); spread(t78788, ({ const Value t78791 = l_43088; ({ const Value t78792[] = {Value(function(w5191, "", 1, {q2_43084, nor_42830}, 2))}; invoke(t78791, NM(16), SITE(48981), t78792, uint32_t(1)); }); })); t78788->push(sx_43083); const Value t78788r = call(face7_42836, undefined, t78788->a, uint32_t(t78788->n)); keep(t78788); t78788r; });
}
}
} }
} }
if (truthy(({ const Value t78793 = own9_42565; !truthy(t78793) ? t78793 : Hd_42591; }))) {
{
{ double i_43095 = 0.0;
for (; ({ double t78795 = i_43095; (t78795 < (num(n3_42828) - 1.0)); }); (i_43095 = (i_43095 + 1.0))) {
if (less(f5153(Value(i_43095), ring7_42826), Value(zH_42593), 1)) {
{ double j_43096 = (M7_42822 - 2.0);
for (; (j_43096 < (M7_42822 + 2.0)); (j_43096 = (j_43096 + 1.0))) {
{
Value l_43097 = ({ const Value t78797 = listed({listed({Value(i_43095), Value(j_43096)}), listed({Value(i_43095), Value((j_43096 + 1.0))}), listed({Value((i_43095 + 1.0)), Value((j_43096 + 1.0))}), listed({Value((i_43095 + 1.0)), Value(j_43096)})}); ({ const Value t78798[] = {Value(function(w5192, "", 1, {q2_43084, ring7_42826, nor_42830}, 2))}; invoke(t78797, NM(16), SITE(48982), t78798, uint32_t(1)); }); });
(void)f5157(l_43097, Value(0.0), sx_43083, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
}
} }
}
} }
}
}
for (Walk t78799(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42828) - 1.0)), Value(1.0), Value(1.0)})})); t78799.next();) { const Value t78800 = listOf(t78799.now()); Value i_43101 = element(t78800, 0.0); Value r4_43102 = element(t78800, 1.0); Value dir_43103 = element(t78800, 2.0);
{ double j_43104 = 0.0;
for (; ({ double t78802 = j_43104; (t78802 < (num(m3_42829) - 1.0)); }); (j_43104 = (j_43104 + 1.0))) {
{
Value a2_43105 = ({ const Value t78803[] = {({ Value t78804 = element(ring7_42826, i_43101); element(t78804, j_43104); })}; call(q2_43084, undefined, t78803, uint32_t(1)); }); Value b_43106 = ({ const Value t78805[] = {({ Value t78806 = element(ring7_42826, i_43101); element(t78806, (j_43104 + 1.0)); })}; call(q2_43084, undefined, t78805, uint32_t(1)); }); Value e_43107 = listed({Value(0.0), element(b_43106, 1.0), element(a2_43105, 2.0)}); Value g_43108 = listed({Value(0.0), element(a2_43105, 1.0), element(a2_43105, 2.0)}); Value l_43110 = listed({a2_43105, b_43106, e_43107, a2_43105, e_43107, g_43108}); bool bent2_43111 = less(({ const Value t78807[] = {get(E2_42555, NM(142), SITE(48983)), Value((truthy(i_43101) ? 1.0 : 0.0))}; call(G.line6_4765, undefined, t78807, uint32_t(2)); }), Value(0.975), 0); Value na_43112 = ({ const Value t78808[] = {({ Value t78809 = element(nor_42830, i_43101); element(t78809, j_43104); })}; call(q2_43084, undefined, t78808, uint32_t(1)); }); Value nb_43113 = ({ const Value t78810[] = {({ Value t78811 = element(nor_42830, i_43101); element(t78811, (j_43104 + 1.0)); })}; call(q2_43084, undefined, t78810, uint32_t(1)); });
if (((num(sx_43083) * num(dir_43103)) > 0.0)) {
(void)({ const Value t78812 = l_43110; invoke(t78812, NM(59), SITE(48984), nullptr, uint32_t(0)); });
}
for (Walk t78813(l_43110); t78813.next();) { Value p_43115 = t78813.now();
(void)({ Value t78815 = f5193(p_43115, r4_43102, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); double t78816 = (truthy(r4_43102) ? 2.0 : 1.0); f5119(p_43115, t78815, Value(0.0), Value(t78816), ((bent2_43111 && equal(p_43115, a2_43105)) ? na_43112 : ((bent2_43111 && equal(p_43115, b_43106)) ? nb_43113 : ({ const Value t78814[] = {listed({Value((num(element(p_43115, 0.0)) * 0.004)), Value(0.0), dir_43103})}; call(G.norm2_4766, undefined, t78814, uint32_t(1)); }))), V5_42611, len3_42570); });
}
}
} }
}
{ double i_43116 = 0.0;
for (; ({ double t78818 = i_43116; (t78818 < (num(n3_42828) - 1.0)); }); (i_43116 = (i_43116 + 1.0))) {
{
Value a2_43117 = ({ const Value t78819[] = {element(element(ring7_42826, i_43116), 0.0)}; call(q2_43084, undefined, t78819, uint32_t(1)); }); Value b_43118 = ({ const Value t78820[] = {element(element(ring7_42826, (i_43116 + 1.0)), 0.0)}; call(q2_43084, undefined, t78820, uint32_t(1)); }); Value l_43119 = listed({a2_43117, b_43118, listed({Value(0.0), element(b_43118, 1.0), element(b_43118, 2.0)}), a2_43117, listed({Value(0.0), element(b_43118, 1.0), element(b_43118, 2.0)}), listed({Value(0.0), element(a2_43117, 1.0), element(a2_43117, 2.0)})});
if (less(sx_43083, Value(0.0), 0)) {
(void)({ const Value t78821 = l_43119; invoke(t78821, NM(59), SITE(48985), nullptr, uint32_t(0)); });
}
double wall6_43120 = (({ double t78825 = std::fabs(({ Value t78823 = element(b_43118, 1.0); (num(t78823) - num(element(a2_43117, 1.0))); })); (t78825 > (std::fabs(({ Value t78824 = element(b_43118, 2.0); (num(t78824) - num(element(a2_43117, 2.0))); })) * 0.8)); }) ? (({ double t78822 = i_43116; (t78822 < (num(n3_42828) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78826(l_43119); t78826.next();) { Value p_43121 = t78826.now();
if (truthy(wall6_43120)) {
(void)({ Value t78828 = ({ Value t78827 = ((wall6_43120 == 2.0) ? Value((-num(element(p_43121, 0.0)))) : element(p_43121, 0.0)); f5118(t78827, element(p_43121, 1.0), Value((wall6_43120 - 1.0)), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }); f5119(p_43121, t78828, Value(0.0), Value(wall6_43120), listed({Value(0.0), Value(0.0), Value(((wall6_43120 == 2.0) ? 1.0 : (-1.0)))}), V5_42611, len3_42570); });
} else {
(void)({ Value t78829 = listed({Value(0.0), Value(0.0)}); f5119(p_43121, t78829, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42611, len3_42570); });
}
}
}
} }
}
}
if (truthy(({ const Value t78830 = shut3_42813; !truthy(t78830) ? t78830 : get(E2_42555, NM(905), SITE(48986)); }))) {
{
double last4_43122 = num(({ const Value t78831 = global(NM(14), SITE(48987)); ({ Arr* t78832 = array(2); t78832->push(add(back0_42824, Value(38.0))); spread(t78832, ({ const Value t78833 = get(side8_42554, NM(236), SITE(48988)); ({ const Value t78834[] = {Value(function(w5194, "", 1, {}, 2))}; invoke(t78833, NM(16), SITE(48989), t78834, uint32_t(1)); }); })); const Value t78832r = invoke(t78831, NM(134), SITE(48990), t78832->a, uint32_t(t78832->n)); keep(t78832); t78832r; }); }));
{ double i_43124 = 0.0;
for (; (({ double t78836 = i_43124; (t78836 < (num(n3_42828) - 1.0)); }) && less(element(element(element(ring7_42826, i_43124), 0.0), 2.0), Value(last4_43122), 0)); (i_43124 = (i_43124 + 1.0))) {
{
const Value t78837 = listOf(listed({element(element(ring7_42826, i_43124), 0.0), element(element(ring7_42826, (i_43124 + 1.0)), 0.0)})); Value a2_43125 = element(t78837, 0.0); Value b_43126 = element(t78837, 1.0); double g_43127 = ({ Value t78838 = element(b_43126, 2.0); (num(t78838) - num(element(a2_43125, 2.0))); }); Value v_43128 = ({ const Value t78839[] = {listed({Value(0.0), Value((-g_43127)), Value((({ Value t78840 = element(b_43126, 1.0); (num(t78840) - num(element(a2_43125, 1.0))); }) - 0.2))})}; call(G.norm2_4766, undefined, t78839, uint32_t(1)); }); Value l_43129 = listed({listed({Value((-num(element(a2_43125, 0.0)))), element(a2_43125, 1.0), element(a2_43125, 2.0)}), a2_43125, b_43126, listed({Value((-num(element(b_43126, 0.0)))), element(b_43126, 1.0), element(b_43126, 2.0)})});
for (Walk t78841(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78841.next();) { Value e_43130 = t78841.now();
(void)({ Value t78843 = element(l_43129, e_43130); f5119(t78843, ({ Value t78842 = element(element(l_43129, e_43130), 0.0); f5118(t78842, element(element(l_43129, e_43130), 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }), Value(0.0), Value(1.0), v_43128, V5_42611, len3_42570); });
}
}
} }
}
}
(void)({ const Value t78844 = get(side8_42554, NM(236), SITE(48991)); ({ const Value t78845[] = {Value(function(w5195, "", 1, {len3_42570, E2_42555, wheelsF_42585, wheels2_42584, w_42568, skin4_42839, X__42838, big4_42558, feet4_42581, put7_42612, W9_42812, V5_42611, Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2))}; invoke(t78844, NM(21), SITE(48992), t78845, uint32_t(1)); }); });
if (truthy(get(E2_42555, NM(1956), SITE(48993)))) {
for (Walk t78846(get(get(E2_42555, NM(1956), SITE(48994)), NM(815), SITE(48995))); t78846.next();) { Value p_43163 = t78846.now();
for (Walk t78847((truthy(get(p_43163, NM(81), SITE(48996))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78847.next();) { Value m4_43164 = t78847.now();
{
double X_43165 = (num(({ const Value t78848 = get(p_43163, NM(81), SITE(48997)); truthy(t78848) ? t78848 : Value(0.0); })) * num(m4_43164)); const Value t78849 = listOf(get(p_43163, NM(4), SITE(48998))); Value w0_43166 = element(t78849, 0.0); Value w1_43167 = element(t78849, 1.0); Value l_43168 = get(p_43163, NM(49), SITE(48999)); Value tex3_43170 = Value(function(w5202, "tex3", 1, {Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2));
if (truthy(get(p_43163, NM(61), SITE(49000)))) {
{
Value rings4_43182 = ({ const Value t78850 = l_43168; ({ const Value t78851[] = {Value(function(w5203, "", 2, {l_43168, Value(X_43165), w0_43166, p_43163, w1_43167}, 2))}; invoke(t78850, NM(16), SITE(49001), t78851, uint32_t(1)); }); });
{ double i_43199 = 0.0;
for (; ({ double t78853 = i_43199; (t78853 < (num(lengthOf(rings4_43182, SITE(49002))) - 1.0)); }); (i_43199 = (i_43199 + 1.0))) {
{ double j_43200 = 0.0;
for (; ({ double t78855 = j_43200; (t78855 < (num(lengthOf(element(rings4_43182, i_43199), SITE(49003))) - 1.0)); }); (j_43200 = (j_43200 + 1.0))) {
(void)f5204(listed({({ Value t78856 = element(rings4_43182, i_43199); element(t78856, j_43200); }), ({ Value t78857 = element(rings4_43182, (i_43199 + 1.0)); element(t78857, j_43200); }), ({ Value t78858 = element(rings4_43182, (i_43199 + 1.0)); element(t78858, (j_43200 + 1.0)); }), ({ Value t78859 = element(rings4_43182, i_43199); element(t78859, (j_43200 + 1.0)); })}), put7_42612, V5_42611, len3_42570);
} }
} }
Value e0_43184 = element(rings4_43182, 0.0); Value n0_43185 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43201 = 0.0;
for (; ({ double t78861 = j_43201; (t78861 < (num(lengthOf(e0_43184, SITE(49004))) - 1.0)); }); (j_43201 = (j_43201 + 1.0))) {
for (Walk t78862(listed({listed({Value(X_43165), get(p_43163, NM(8), SITE(49005)), element(element(l_43168, 0.0), 0.0)}), element(element(e0_43184, j_43201), 0.0), element(element(e0_43184, (j_43201 + 1.0)), 0.0)})); t78862.next();) { Value v_43202 = t78862.now();
(void)f5119(v_43202, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43185, V5_42611, len3_42570);
}
} }
Value e1_43186 = ({ const Value t78863 = rings4_43182; ({ const Value t78864[] = {Value((-1.0))}; invoke(t78863, NM(81), SITE(49006), t78864, uint32_t(1)); }); });
{ double j_43203 = 0.0;
for (; ({ double t78866 = j_43203; (t78866 < (num(lengthOf(e1_43186, SITE(49007))) - 1.0)); }); (j_43203 = (j_43203 + 1.0))) {
for (Walk t78867(listed({element(element(e1_43186, (j_43203 + 1.0)), 0.0), element(element(e1_43186, j_43203), 0.0), listed({Value(X_43165), get(p_43163, NM(8), SITE(49008)), element(({ const Value t78868 = l_43168; ({ const Value t78869[] = {Value((-1.0))}; invoke(t78868, NM(81), SITE(49009), t78869, uint32_t(1)); }); }), 0.0)})})); t78867.next();) { Value v_43204 = t78867.now();
(void)({ Value t78871 = ({ double t78870 = (-num(element(v_43204, 0.0))); f5118(Value(t78870), element(v_43204, 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }); f5119(v_43204, t78871, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42611, len3_42570); });
}
} }
continue;
}
}
{ double i_43205 = 0.0;
for (; ({ double t78873 = i_43205; (t78873 < (num(lengthOf(l_43168, SITE(49010))) - 1.0)); }); (i_43205 = (i_43205 + 1.0))) {
{
const Value t78874 = listOf(element(l_43168, i_43205)); Value a3_43206 = element(t78874, 0.0); Value ta2_43207 = element(t78874, 1.0); const Value t78875 = listOf(element(l_43168, (i_43205 + 1.0))); Value b2_43208 = element(t78875, 0.0); Value tb2_43209 = element(t78875, 1.0); Value slope2_43210 = ({ const Value t78876[] = {listed({Value(0.0), Value((num(b2_43208) - num(a3_43206))), Value((equal(a3_43206, b2_43208) ? 0.0 : (num(ta2_43207) - num(tb2_43209))))})}; call(G.norm2_4766, undefined, t78876, uint32_t(1)); });
for (Walk t78877(listed({Value(1.0), Value((-1.0))})); t78877.next();) { Value s2_43211 = t78877.now();
(void)({ Value t78879 = listed({listed({Value((X_43165 + (num(s2_43211) * num(w0_43166)))), get(p_43163, NM(8), SITE(49011)), a3_43206}), listed({Value((X_43165 + (num(s2_43211) * num(w0_43166)))), get(p_43163, NM(8), SITE(49012)), b2_43208}), listed({Value((X_43165 + (num(s2_43211) * num(w1_43167)))), tb2_43209, b2_43208}), listed({Value((X_43165 + (num(s2_43211) * num(w1_43167)))), ta2_43207, a3_43206})}); f5201(t78879, tex3_43170, 0.0, 0.0, ({ const Value t78878[] = {listed({s2_43211, Value(0.25), Value(0.0)})}; call(G.norm2_4766, undefined, t78878, uint32_t(1)); }), put7_42612, V5_42611, len3_42570); });
}
(void)({ Value t78880 = listed({listed({Value((X_43165 - num(w1_43167))), ta2_43207, a3_43206}), listed({add(Value(X_43165), w1_43167), ta2_43207, a3_43206}), listed({add(Value(X_43165), w1_43167), tb2_43209, b2_43208}), listed({Value((X_43165 - num(w1_43167))), tb2_43209, b2_43208})}); Value t78881 = Value(function(w5205, "", 1, {p_43163, Value(X_43165), w1_43167, Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2)); f5201(t78880, t78881, (truthy(get(p_43163, NM(145), SITE(49013))) ? 0.0 : 1.0), 0.0, slope2_43210, put7_42612, V5_42611, len3_42570); });
}
} }
const Value t78882 = listOf(element(l_43168, 0.0)); Value a2_43171 = element(t78882, 0.0); Value ta_43172 = element(t78882, 1.0); const Value t78885 = listOf(({ const Value t78883 = l_43168; ({ const Value t78884[] = {Value((-1.0))}; invoke(t78883, NM(81), SITE(49014), t78884, uint32_t(1)); }); })); Value b_43173 = element(t78885, 0.0); Value tb_43174 = element(t78885, 1.0);
(void)({ Value t78886 = listed({listed({Value((X_43165 - num(w0_43166))), get(p_43163, NM(8), SITE(49015)), a2_43171}), listed({add(Value(X_43165), w0_43166), get(p_43163, NM(8), SITE(49016)), a2_43171}), listed({add(Value(X_43165), w1_43167), ta_43172, a2_43171}), listed({Value((X_43165 - num(w1_43167))), ta_43172, a2_43171})}); Value t78887 = Value(function(w5206, "", 1, {p_43163, a2_43171, Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2)); double t78888 = (truthy(get(p_43163, NM(145), SITE(49017))) ? 0.0 : 1.0); f5201(t78886, t78887, t78888, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42612, V5_42611, len3_42570); });
(void)({ Value t78889 = listed({listed({Value((X_43165 - num(w0_43166))), get(p_43163, NM(8), SITE(49018)), b_43173}), listed({add(Value(X_43165), w0_43166), get(p_43163, NM(8), SITE(49019)), b_43173}), listed({add(Value(X_43165), w1_43167), tb_43174, b_43173}), listed({Value((X_43165 - num(w1_43167))), tb_43174, b_43173})}); Value t78890 = Value(function(w5207, "", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)); f5201(t78889, t78890, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42612, V5_42611, len3_42570); });
}
}
}
}
if (truthy(({ const Value t78891 = Hd_42591; !truthy(t78891) ? t78891 : Value(!truthy(own9_42565)); }))) {
for (Walk t78892(({ const Value t78893 = get(get(E2_42555, NM(164), SITE(49020)), NM(1959), SITE(49021)); truthy(t78893) ? t78893 : Value(array()); })); t78892.next();) { Value g_43215 = t78892.now();
for (Walk t78894((truthy(get(g_43215, NM(81), SITE(49022))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78894.next();) { Value m4_43216 = t78894.now();
{
double X_43217 = (num(({ const Value t78895 = get(g_43215, NM(81), SITE(49023)); truthy(t78895) ? t78895 : Value(0.0); })) * num(m4_43216)); Value l_43218 = ({ const Value t78896 = get(g_43215, NM(49), SITE(49024)); ({ const Value t78897[] = {Value(function(w5208, "", 1, {Value(zH_42593), Ol_42578, len3_42570}, 2))}; invoke(t78896, NM(16), SITE(49025), t78897, uint32_t(1)); }); }); const Value t78898 = listOf(get(g_43215, NM(4), SITE(49026))); Value w0_43220 = element(t78898, 0.0); Value w1_43221 = element(t78898, 1.0);
{ double i_43228 = 0.0;
for (; ({ double t78900 = i_43228; (t78900 < (num(lengthOf(l_43218, SITE(49027))) - 1.0)); }); (i_43228 = (i_43228 + 1.0))) {
{
const Value t78901 = listOf(element(l_43218, i_43228)); Value a2_43229 = element(t78901, 0.0); Value ta_43230 = element(t78901, 1.0); Value fa_43231 = element(t78901, 2.0); const Value t78902 = listOf(element(l_43218, (i_43228 + 1.0))); Value b_43232 = element(t78902, 0.0); Value tb_43233 = element(t78902, 1.0); Value fb2_43234 = element(t78902, 2.0);
for (Walk t78903(listed({Value(1.0), Value((-1.0))})); t78903.next();) { Value s2_43235 = t78903.now();
(void)({ Value t78905 = listed({listed({Value((X_43217 + (num(s2_43235) * num(w0_43220)))), fa_43231, a2_43229}), listed({Value((X_43217 + (num(s2_43235) * num(w0_43220)))), fb2_43234, b_43232}), listed({Value((X_43217 + (num(s2_43235) * num(w1_43221)))), tb_43233, b_43232}), listed({Value((X_43217 + (num(s2_43235) * num(w1_43221)))), ta_43230, a2_43229})}); f5209(t78905, 1.0, ({ const Value t78904[] = {listed({s2_43235, Value(0.7), Value(0.0)})}; call(G.norm2_4766, undefined, t78904, uint32_t(1)); }), put7_42612, V5_42611, len3_42570); });
}
(void)({ Value t78907 = listed({listed({Value((X_43217 - num(w1_43221))), ta_43230, a2_43229}), listed({add(Value(X_43217), w1_43221), ta_43230, a2_43229}), listed({add(Value(X_43217), w1_43221), tb_43233, b_43232}), listed({Value((X_43217 - num(w1_43221))), tb_43233, b_43232})}); f5209(t78907, 1.0, ({ const Value t78906[] = {listed({Value(0.0), Value((num(b_43232) - num(a2_43229))), Value((num(ta_43230) - num(tb_43233)))})}; call(G.norm2_4766, undefined, t78906, uint32_t(1)); }), put7_42612, V5_42611, len3_42570); });
}
} }
for (Walk t78908(listed({listed({element(l_43218, 0.0), Value((-1.0))}), listed({({ const Value t78910 = l_43218; ({ const Value t78911[] = {Value((-1.0))}; invoke(t78910, NM(81), SITE(49028), t78911, uint32_t(1)); }); }), Value(1.0)})})); t78908.next();) { const Value t78909 = listOf(t78908.now()); Value e_43236 = element(t78909, 0.0); Value n4_43237 = element(t78909, 1.0);
{
const Value t78912 = listOf(e_43236); Value z_43238 = element(t78912, 0.0); Value t_43239 = element(t78912, 1.0); Value f3_43240 = element(t78912, 2.0);
(void)({ Value t78913 = listed({listed({Value((X_43217 - num(w0_43220))), f3_43240, z_43238}), listed({add(Value(X_43217), w0_43220), f3_43240, z_43238}), listed({add(Value(X_43217), w1_43221), t_43239, z_43238}), listed({Value((X_43217 - num(w1_43221))), t_43239, z_43238})}); f5209(t78913, 1.0, listed({Value(0.0), Value(0.2), n4_43237}), put7_42612, V5_42611, len3_42570); });
if (truthy(({ const bool t78914 = less(n4_43237, Value(0.0), 1); !t78914 ? Value(t78914) : get(g_43215, NM(1043), SITE(49029)); }))) {
(void)({ Value t78915 = listed({listed({Value((X_43217 - (num(w0_43220) * 0.9))), add(f3_43240, Value(2.5)), add(z_43238, Value(0.4))}), listed({Value((X_43217 + (num(w0_43220) * 0.9))), add(f3_43240, Value(2.5)), add(z_43238, Value(0.4))}), listed({Value((X_43217 + (num(w1_43221) * 0.9))), Value((num(t_43239) - 1.4)), add(z_43238, Value(0.4))}), listed({Value((X_43217 - (num(w1_43221) * 0.9))), Value((num(t_43239) - 1.4)), add(z_43238, Value(0.4))})}); f5209(t78915, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42612, V5_42611, len3_42570); });
}
}
}
}
}
}
}
for (Walk t78916(({ const Value t78918 = get(E2_42555, NM(1954), SITE(49030)); truthy(t78918) ? t78918 : Value(array()); })); t78916.next();) { const Value t78917 = listOf(t78916.now()); Value z_43241 = element(t78917, 0.0); Value x02_43242 = element(t78917, 1.0); Value x12_43243 = element(t78917, 2.0); Value y02_43244 = element(t78917, 3.0); Value y12_43245 = element(t78917, 4.0);
for (Walk t78919(listed({Value(1.0), Value((-1.0))})); t78919.next();) { Value s2_43246 = t78919.now();
{
Value q2_43247 = listed({listed({Value((num(s2_43246) * num(x02_43242))), y02_43244, z_43241}), listed({Value((num(s2_43246) * num(x12_43243))), y02_43244, z_43241}), listed({Value((num(s2_43246) * num(x12_43243))), y12_43245, z_43241}), listed({Value((num(s2_43246) * num(x02_43242))), y12_43245, z_43241})});
for (Walk t78920(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78920.next();) { Value i_43248 = t78920.now();
(void)({ Value t78922 = element(q2_43247, i_43248); Value t78923 = ({ Value t78921 = element(element(q2_43247, i_43248), 0.0); f5118(t78921, element(element(q2_43247, i_43248), 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }); f5119(t78922, t78923, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42611, len3_42570); });
}
}
}
}
if (truthy(get(E2_42555, NM(681), SITE(49031)))) {
{
Value G23_43249 = get(E2_42555, NM(681), SITE(49032)); Value a2_43250 = ({ const Value t78924 = get(side8_42554, NM(236), SITE(49033)); ({ const Value t78925[] = {Value(function(w5210, "", 2, {}, 2))}; invoke(t78924, NM(132), SITE(49034), t78925, uint32_t(1)); }); }); double N8_43251 = 12.0;
for (Walk t78926(listed({Value(1.0), Value((-1.0))})); t78926.next();) { Value s2_43259 = t78926.now();
{ double e_43260 = 0.0;
for (; (e_43260 < N8_43251); (e_43260 = (e_43260 + 1.0))) {
for (Walk t78928(listed({listed({get(G23_43249, NM(61), SITE(49035)), get(G23_43249, NM(61), SITE(49036)), element(get(G23_43249, NM(7), SITE(49037)), 0.0), element(get(G23_43249, NM(7), SITE(49038)), 1.0), Value(1.0), null}), listed({Value((num(get(G23_43249, NM(61), SITE(49039))) - 7.0)), Value((num(get(G23_43249, NM(61), SITE(49040))) - 7.0)), element(get(G23_43249, NM(7), SITE(49041)), 0.0), element(get(G23_43249, NM(7), SITE(49042)), 1.0), Value(4.0), null}), listed({get(G23_43249, NM(61), SITE(49043)), Value((num(get(G23_43249, NM(61), SITE(49044))) - 7.0)), element(get(G23_43249, NM(7), SITE(49045)), 1.0), element(get(G23_43249, NM(7), SITE(49046)), 1.0), Value(1.0), listed({s2_43259, Value(0.25), Value(0.0)})})})); t78928.next();) { const Value t78929 = listOf(t78928.now()); Value r0_43261 = element(t78929, 0.0); Value r12_43262 = element(t78929, 1.0); Value x02_43263 = element(t78929, 2.0); Value x12_43264 = element(t78929, 3.0); Value k_43265 = element(t78929, 4.0); Value n4_43266 = element(t78929, 5.0);
{
Value q2_43267 = listed({({ double t78930 = e_43260; f5211(t78930, r0_43261, (num(s2_43259) * num(x02_43263)), G23_43249, N8_43251, a2_43250); }), ({ double t78931 = (e_43260 + 1.0); f5211(t78931, r0_43261, (num(s2_43259) * num(x02_43263)), G23_43249, N8_43251, a2_43250); }), ({ double t78932 = (e_43260 + 1.0); f5211(t78932, r12_43262, (num(s2_43259) * num(x12_43264)), G23_43249, N8_43251, a2_43250); }), ({ double t78933 = e_43260; f5211(t78933, r12_43262, (num(s2_43259) * num(x12_43264)), G23_43249, N8_43251, a2_43250); })});
for (Walk t78934(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78934.next();) { Value i_43268 = t78934.now();
(void)({ Value t78936 = element(element(q2_43267, i_43268), 0.0); Value t78937 = listed({Value(0.0), Value(0.0)}); f5119(t78936, t78937, k_43265, Value(0.0), ({ const Value t78935 = n4_43266; truthy(t78935) ? t78935 : element(element(q2_43267, i_43268), 1.0); }), V5_42611, len3_42570); });
}
}
}
} }
}
}
}

if (hang3_42579) {
for (Walk t78938(listed({listed({Value(0.0), note2_42582, wheels2_42584, Value(2.0)}), listed({Value(1.0), notef_42583, wheelsF_42585, Value((num(len3_42570) - 2.0))})})); t78938.next();) { const Value t78939 = listOf(t78938.now()); Value r4_43277 = element(t78939, 0.0); Value l_43278 = element(t78939, 1.0); Value ws_43279 = element(t78939, 2.0); Value z_43280 = element(t78939, 3.0);
{
Value y12_43281 = add(element(element(get(E2_42555, NM(141), SITE(49047)), 0.0), 1.0), Value(1.0)); double in__43282 = num(({ const Value t78940 = global(NM(14), SITE(49048)); ({ Arr* t78941 = array(2); t78941->push(Value((num(w_42568) / 2.0))); spread(t78941, ({ const Value t78942 = ws_43279; ({ const Value t78943[] = {Value(function(w5213, "", 1, {}, 2))}; invoke(t78942, NM(16), SITE(49049), t78943, uint32_t(1)); }); })); const Value t78941r = invoke(t78940, NM(134), SITE(49050), t78941->a, uint32_t(t78941->n)); keep(t78941); t78941r; }); })); double top3_43283 = num(({ const Value t78944 = global(NM(14), SITE(49051)); ({ Arr* t78945 = array(2); t78945->push(Value(0.0)); spread(t78945, ({ const Value t78946 = ws_43279; ({ const Value t78947[] = {Value(function(w5214, "", 1, {}, 2))}; invoke(t78946, NM(16), SITE(49052), t78947, uint32_t(1)); }); })); const Value t78945r = invoke(t78944, NM(130), SITE(49053), t78945->a, uint32_t(t78945->n)); keep(t78945); t78945r; }); }));
(void)f5212(z_43280, (-in__43282), in__43282, Jmax(24.0, (num(y12_43281) * (truthy(r4_43277) ? 0.62 : 0.45))), y12_43281, r4_43277, put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570);
if ((top3_43283 < (num(y12_43281) - 8.0))) {
for (Walk t78948(listed({Value(1.0), Value((-1.0))})); t78948.next();) { Value s2_43286 = t78948.now();
(void)({ double t78949 = (num(s2_43286) * in__43282); f5212(z_43280, t78949, ((num(s2_43286) * num(w_42568)) / 2.0), top3_43283, y12_43281, r4_43277, put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570); });
}
} else {
for (Walk t78950(l_43278); t78950.next();) { Value q2_43287 = t78950.now();
{
const Value t78951 = listOf(get(q2_43287, NM(488), SITE(49054))); Value a2_43288 = element(t78951, 0.0); Value b_43289 = element(t78951, 1.0); Value d_43290 = element(t78951, 2.0); Value e_43291 = element(t78951, 3.0);
if ((less(b_43289, y12_43281, 0) && less(d_43290, Value(in__43282), 1))) {
for (Walk t78952(listed({Value(1.0), Value((-1.0))})); t78952.next();) { Value s2_43292 = t78952.now();
(void)({ double t78953 = (num(s2_43292) * Jmax(in__43282, (num(a2_43288) - 3.0))); double t78954 = (num(s2_43292) * num(add(d_43290, Value(3.0)))); double t78955 = (num(b_43289) - 3.0); f5212(z_43280, t78953, t78954, t78955, Value(Jmin(num(y12_43281), num(add(e_43291, Value(3.0))))), r4_43277, put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78956 = get(E2_42555, NM(145), SITE(49055)); !truthy(t78956) ? t78956 : Value(!truthy(tub_42819)); }))) {
{
double y02_43293 = (num(roof6_42816) - 1.5); double Y1_43294 = (h4_42569 * 1.02); double N8_43295 = std::ceil(((Y1_43294 - y02_43293) * kS_42572)); Value d_43296 = get(({ const Value t78957 = c2_42577; ({ const Value t78958[] = {Value(0.0), Value(0.0), Value(S44_42564), Value(std::ceil(sideY_42573))}; invoke(t78957, NM(242), SITE(49056), t78958, uint32_t(4)); }); }), NM(235), SITE(49057)); Value top3_43297 = Value(array());
double z0_43299 = 1000000000.0; double z1_43300 = (-1.0);
double dz_43301 = 4.0;
(void)({ N8_43295; undefined; });
{ double z_43304 = 0.0;
for (; less(Value(z_43304), len3_42570, 2); (void)(z_43304 = (z_43304 + dz_43301))) {
{
double t_43305 = 0.0;
{ double y_43306 = Jmin(Y1_43294, ((sideY_42573 - 6.0) / kS_42572));
for (; ({ double t78961 = y_43306; less(Value(t78961), add(roof6_42816, Value(5.0)), 1); }); (void)(y_43306 = (y_43306 - 1.5))) {
if (({ double t78962 = z_43304; f5215(t78962, y_43306, d_43296, sideY_42573, kS_42572, S44_42564); })) {
{
(void)(t_43305 = y_43306);
break;
}
}
} }
(void)({ const Value t78963 = top3_43297; ({ const Value t78964[] = {Value(t_43305)}; invoke(t78963, NM(2), SITE(49058), t78964, uint32_t(1)); }); });
if (truthy(t_43305)) {
{
(void)(z0_43299 = ({ double t78965 = z0_43299; Jmin(t78965, z_43304); }));
(void)(z1_43300 = ({ double t78966 = z1_43300; Jmax(t78966, z_43304); }));
}
}
}
} }
if ((z1_43300 >= 0.0)) {
{
Value e_43307 = get(({ const Value t78967 = c2_42577; ({ const Value t78968[] = {Value(0.0), Value(std::floor(sideY_42573)), Value(std::floor(tw_42574)), Value(std::floor(th2_42575))}; invoke(t78967, NM(242), SITE(49059), t78968, uint32_t(4)); }); }), NM(235), SITE(49060)); double W_2_43308 = std::floor(tw_42574);
double X_43309 = 0.0;
{ Value y_43316 = add(roof6_42816, Value(8.0));
for (; less(y_43316, Value(Y1_43294), 0); (void)(y_43316 = add(y_43316, Value(3.0)))) {
{
double py3_43317 = Jround(((th2_42575 - 2.0) - (num(y_43316) * kE_42576)));
if ((py3_43317 < 0.0)) {
break;
}
{ double x_43318 = std::floor((num(w_42568) * 0.54));
for (; ({ double t78971 = x_43318; (t78971 > X_43309); }); (x_43318 = (x_43318 - 1.0))) {
{
double px3_43319 = Jround(((tw_42574 / 2.0) + (x_43318 * kE_42576)));
if (((px3_43319 < W_2_43308) && less(element(e_43307, ((((py3_43317 * W_2_43308) + px3_43319) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43309 = x_43318);
break;
}
}
}
} }
}
} }
(void)(X_43309 = ({ double t78973 = ({ const double t78972 = X_43309; truthy(t78972) ? t78972 : (num(w_42568) * 0.3); }); Jmin(t78973, (num(w_42568) * 0.5)); }));
double H7_43310 = num(({ const Value t78974 = global(NM(14), SITE(49061)); ({ Arr* t78975 = array(1); spread(t78975, top3_43297); const Value t78975r = invoke(t78974, NM(130), SITE(49062), t78975->a, uint32_t(t78975->n)); keep(t78975); t78975r; }); }));
Box* run9_43311 = box(Value(0.0)); Box* best2_43312 = box(Value(0.0)); Box* end2_43313 = box(Value(0.0));
(void)({ const Value t78976 = top3_43297; ({ const Value t78977[] = {Value(function(w5216, "", 2, {roof6_42816, Value(H7_43310), Value(reinterpret_cast<uint64_t>(run9_43311), 0), top3_43297, Value(dz_43301), Value(reinterpret_cast<uint64_t>(best2_43312), 0), Value(reinterpret_cast<uint64_t>(end2_43313), 0)}, 2))}; invoke(t78976, NM(21), SITE(49063), t78977, uint32_t(1)); }); });
bool covered2_43314 = less(best2_43312->v, Value(70.0), 1); double wide4_43315 = (num(w_42568) * 0.54);
(void)f5212(Value((z0_43299 + 1.0)), (-wide4_43315), wide4_43315, y02_43293, Value(Y1_43294), Value(0.0), put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570);
if (truthy(get(E2_42555, NM(1960), SITE(49064)))) {
for (Walk t78978(get(get(E2_42555, NM(1960), SITE(49065)), NM(1082), SITE(49066))); t78978.next();) { const Value t78979 = listOf(t78978.now()); Value a2_43322 = element(t78979, 0.0); Value b_43323 = element(t78979, 1.0); Value z_43324 = element(t78979, 2.0); Value zt_43325 = element(t78979, 3.0); Value t78980 = element(t78979, 4.0); if (t78980.undef()) t78980 = a2_43322; Value A3_43326 = t78980; Value t78981 = element(t78979, 5.0); if (t78981.undef()) t78981 = b_43323; Value B14_43327 = t78981;
{
Value q2_43328 = listed({listed({Value((-wide4_43315)), a2_43322, z_43324, A3_43326}), listed({Value(wide4_43315), a2_43322, z_43324, A3_43326}), listed({Value(wide4_43315), b_43323, zt_43325, B14_43327}), listed({Value((-wide4_43315)), b_43323, zt_43325, B14_43327})});
for (Walk t78982(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78982.next();) { Value i_43329 = t78982.now();
(void)({ Value t78985 = listed({element(element(q2_43328, i_43329), 0.0), element(element(q2_43328, i_43329), 3.0), element(element(q2_43328, i_43329), 2.0)}); Value t78986 = ({ double t78983 = (-num(element(element(q2_43328, i_43329), 0.0))); f5118(Value(t78983), element(element(q2_43328, i_43329), 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }); f5119(t78985, t78986, Value(0.25), Value(2.0), ({ const Value t78984[] = {listed({Value(0.0), Value((num(z_43324) - num(zt_43325))), Value((num(B14_43327) - num(A3_43326)))})}; call(G.norm2_4766, undefined, t78984, uint32_t(1)); }), V5_42611, len3_42570); });
}
}
}
} else {
(void)f5212(Value((z1_43300 - 1.0)), (-wide4_43315), wide4_43315, y02_43293, Value(Y1_43294), Value(1.0), put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570);
}
if (truthy(({ Value t78988; t78988 = ({ const Value t78989 = get(E2_42555, NM(1960), SITE(49067)); if (t78989.none()) goto L78987; get(t78989, NM(160), SITE(49068)); }); L78987: t78988; }))) {
{
const Value t78990 = listOf(get(get(E2_42555, NM(1960), SITE(49069)), NM(160), SITE(49070))); Value a2_43330 = element(t78990, 0.0); Value b_43331 = element(t78990, 1.0); Value x_43332 = element(t78990, 2.0);
{ double i_43333 = std::ceil((num(a2_43330) / dz_43301));
for (; less(Value((i_43333 * dz_43301)), b_43331, 0); (i_43333 = (i_43333 + 1.0))) {
{
Value s2_43334 = element(top3_43297, i_43333); Value t_43335 = element(top3_43297, (i_43333 + 1.0)); Value n4_43336 = ({ const Value t78992[] = {listed({Value(0.0), Value(dz_43301), Value((num(s2_43334) - num(t_43335)))})}; call(G.norm2_4766, undefined, t78992, uint32_t(1)); }); Value l_43337 = listed({listed({Value((-num(x_43332))), s2_43334, Value((i_43333 * dz_43301))}), listed({x_43332, s2_43334, Value((i_43333 * dz_43301))}), listed({x_43332, t_43335, Value(((i_43333 * dz_43301) + dz_43301))}), listed({Value((-num(x_43332))), s2_43334, Value((i_43333 * dz_43301))}), listed({x_43332, t_43335, Value(((i_43333 * dz_43301) + dz_43301))}), listed({Value((-num(x_43332))), t_43335, Value(((i_43333 * dz_43301) + dz_43301))})});
if (truthy(({ const Value t78993 = s2_43334; !truthy(t78993) ? t78993 : t_43335; }))) {
for (Walk t78994(l_43337); t78994.next();) { Value p_43338 = t78994.now();
(void)f5119(p_43338, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43336, V5_42611, len3_42570);
}
}
}
} }
}
}
if (truthy(({ Value t78996; t78996 = ({ const Value t78997 = get(E2_42555, NM(1960), SITE(49071)); if (t78997.none()) goto L78995; get(t78997, NM(568), SITE(49072)); }); L78995: t78996; }))) {
{
const Value t78998 = listOf(get(get(E2_42555, NM(1960), SITE(49073)), NM(568), SITE(49074))); Value z_43339 = element(t78998, 0.0); Value x_43340 = element(t78998, 1.0); Value a2_43341 = element(t78998, 2.0); Value b_43342 = element(t78998, 3.0); Value q2_43343 = listed({listed({Value((-num(x_43340))), a2_43341, z_43339}), listed({x_43340, a2_43341, z_43339}), listed({x_43340, b_43342, z_43339}), listed({Value((-num(x_43340))), b_43342, z_43339})});
for (Walk t78999(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78999.next();) { Value i_43344 = t78999.now();
(void)({ Value t79000 = element(q2_43343, i_43344); Value t79001 = listed({Value(0.0), Value(0.0)}); f5119(t79000, t79001, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42611, len3_42570); });
}
}
}
for (Walk t79002((covered2_43314 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t79002.next();) { Value s2_43345 = t79002.now();
{
double x_43346 = (num(s2_43345) * (X_43309 - 2.0)); Value q2_43347 = listed({listed({Value(x_43346), Value(y02_43293), Value(0.0)}), listed({Value(x_43346), Value(y02_43293), len3_42570}), listed({Value(x_43346), Value(Y1_43294), len3_42570}), listed({Value(x_43346), Value(Y1_43294), Value(0.0)})});
for (Walk t79003(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79003.next();) { Value i_43348 = t79003.now();
(void)({ Value t79006 = element(q2_43347, i_43348); Value t79007 = ({ Value t79004 = element(element(q2_43347, i_43348), 2.0); f5117(t79004, element(element(q2_43347, i_43348), 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); }); f5119(t79006, t79007, Value(0.25), Value(0.0), listed({({ const Value t79005 = s2_43345; truthy(t79005) ? t79005 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42611, len3_42570); });
}
}
}
if (covered2_43314) {
{ double i_43349 = (({ Value t79009 = end2_43313->v; (num(t79009) - (num(best2_43312->v) / dz_43301)); }) + 1.0);
for (; ({ double t79010 = i_43349; less(Value(t79010), end2_43313->v, 0); }); (i_43349 = (i_43349 + 1.0))) {
{
Value a2_43350 = element(top3_43297, i_43349); Value b_43351 = element(top3_43297, (i_43349 + 1.0)); Value l_43352 = listed({listed({Value((-X_43309)), a2_43350, Value((i_43349 * dz_43301))}), listed({Value(X_43309), a2_43350, Value((i_43349 * dz_43301))}), listed({Value(X_43309), b_43351, Value(((i_43349 * dz_43301) + dz_43301))}), listed({Value((-X_43309)), a2_43350, Value((i_43349 * dz_43301))}), listed({Value(X_43309), b_43351, Value(((i_43349 * dz_43301) + dz_43301))}), listed({Value((-X_43309)), b_43351, Value(((i_43349 * dz_43301) + dz_43301))})});
for (Walk t79011(l_43352); t79011.next();) { Value p_43353 = t79011.now();
(void)({ Value t79013 = ({ Value t79012 = element(p_43353, 2.0); f5117(t79012, Value((num(element(p_43353, 1.0)) - 2.5)), kS_42572, S44_42564, sideY_42573, TT_42566); }); f5119(p_43353, t79013, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42611, len3_42570); });
}
}
} }
}
}
}
}
}
Value shine5_42845 = listed({Value((18.0 / S44_42564)), Value(((S44_42564 - 6.0) / TT_42566))}); Value rod4_42846 = listed({Value((32.0 / S44_42564)), Value(((S44_42564 - 6.0) / TT_42566))}); Value out__42847 = Value(function(w5217, "out_", 4, {}, 2)); Value back6_42849 = Value(function(w5221, "back6", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2));
for (Walk t79014(({ const Value t79015 = get(E2_42555, NM(1098), SITE(49075)); truthy(t79015) ? t79015 : Value(array()); })); t79014.next();) { Value g_43371 = t79014.now();
for (Walk t79016((truthy(get(g_43371, NM(764), SITE(49076))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t79016.next();) { Value s2_43372 = t79016.now();
{
Value k_43373 = ({ const Value t79017 = get(g_43371, NM(152), SITE(49077)); !t79017.none() ? t79017 : Value(1.0); }); Value R6_43374 = ({ const Value t79018 = get(g_43371, NM(81), SITE(49078)); ({ const Value t79019[] = {Value(function(w5222, "", 1, {s2_43372}, 2))}; invoke(t79018, NM(16), SITE(49079), t79019, uint32_t(1)); }); });
{ double i_43380 = 0.0;
for (; ({ double t79021 = i_43380; (t79021 < (num(lengthOf(R6_43374, SITE(49080))) - 1.0)); }); (i_43380 = (i_43380 + 1.0))) {
for (Walk t79022(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43372, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43372))), Value(0.0), Value(0.0)})})})); t79022.next();) { const Value t79023 = listOf(t79022.now()); Value a2_43381 = element(t79023, 0.0); Value b_43382 = element(t79023, 1.0); Value n4_43383 = element(t79023, 2.0);
{
Value q2_43384 = listed({element(element(R6_43374, i_43380), a2_43381), element(element(R6_43374, i_43380), b_43382), element(element(R6_43374, (i_43380 + 1.0)), b_43382), element(element(R6_43374, (i_43380 + 1.0)), a2_43381)}); double u_43385 = ({ Value t79024 = element(element(q2_43384, 3.0), 2.0); (num(t79024) - num(element(element(q2_43384, 0.0), 2.0))); }); double y_43386 = ({ Value t79025 = element(element(q2_43384, 3.0), 1.0); (num(t79025) - num(element(element(q2_43384, 0.0), 1.0))); });
if (truthy(({ const Value t79026 = get(g_43371, NM(148), SITE(49081)); !truthy(t79026) ? t79026 : Value(!truthy(a2_43381)); }))) {
(void)f5220(q2_43384, Value(0.0), n4_43383, back6_42849, 1.0, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570);
} else {
(void)({ Value t79031 = (truthy(get(g_43371, NM(961), SITE(49082))) ? Value(0.25) : k_43373); Value t79032 = (truthy(get(g_43371, NM(961), SITE(49084))) ? ({ const Value t79027 = n4_43383; ({ const Value t79028[] = {Value(function(w5223, "", 1, {}, 2))}; invoke(t79027, NM(16), SITE(49083), t79028, uint32_t(1)); }); }) : (truthy(element(n4_43383, 2.0)) ? ({ const Value t79029[] = {listed({Value(0.0), Value(((-u_43385) * num(element(n4_43383, 2.0)))), Value((y_43386 * num(element(n4_43383, 2.0))))})}; call(G.norm2_4766, undefined, t79029, uint32_t(1)); }) : n4_43383)); f5220(q2_43384, t79031, t79032, ({ const Value t79030 = get(g_43371, NM(961), SITE(49085)); !truthy(t79030) ? t79030 : Value(function(w5224, "", 0, {rod4_42846}, 2)); }), MISSING, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570); });
}
}
}
} }
(void)({ Value t79036 = ({ const Value t79033 = R6_43374; ({ const Value t79034[] = {Value((-1.0))}; invoke(t79033, NM(81), SITE(49086), t79034, uint32_t(1)); }); }); Value t79037 = (truthy(get(g_43371, NM(961), SITE(49087))) ? Value(0.25) : k_43373); Value t79038 = listed({Value(0.0), Value((truthy(get(g_43371, NM(961), SITE(49088))) ? 0.001 : 1.0)), Value(0.0)}); f5220(t79036, t79037, t79038, ({ const Value t79035 = get(g_43371, NM(961), SITE(49089)); !truthy(t79035) ? t79035 : Value(function(w5225, "", 0, {rod4_42846}, 2)); }), MISSING, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570); });
}
}
}
if ((!truthy(get(E2_42555, NM(145), SITE(49090))) && !truthy(get(side8_42554, NM(294), SITE(49091))))) {
for (Walk t79039(pipes_42586); t79039.next();) { const Value t79040 = listOf(t79039.now()); Value x_43388 = element(t79040, 0.0); Value y_43389 = element(t79040, 1.0); Value r4_43390 = element(t79040, 2.0); Value ry_43391 = element(t79040, 3.0); Value both2_43392 = element(t79040, 4.0);
for (Walk t79041((truthy(both2_43392) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t79041.next();) { Value s2_43393 = t79041.now();
{
Value T6_43394 = ({ const Value t79042 = get(E2_42555, NM(781), SITE(49092)); truthy(t79042) ? t79042 : Value(object()); }); double N8_43395 = 14.0; double X_43396 = (num(x_43388) * num(s2_43393)); double yy_43397 = Jmax(num(y_43389), num(add(base11_42815, Value(1.0))));
Value z_43398 = back0_42824;
if (({ Value t79043 = get(T6_43394, NM(522), SITE(49093)); !equal(t79043, ({ 0.0; undefined; })); })) {
(void)(z_43398 = get(T6_43394, NM(522), SITE(49094)));
} else {
{
while ((({ Value t79044 = z_43398; less(t79044, add(back0_42824, Value(60.0)), 0); }) && ({ Value t79045 = f5154(Value(yy_43397), z_43398, W9_42812, E2_42555, len3_42570); less(t79045, Value((std::fabs(num(x_43388)) + (num(r4_43390) * 0.6))), 0); }))) {
(void)(z_43398 = add(z_43398, Value(0.5)));
}
Value e_43403 = add(z_43398, Value(24.0));
Value q2_43404 = z_43398;
while ((less(q2_43404, e_43403, 0) && ({ Value t79046 = element(f5131(q2_43404, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816, bay4_42817), 1.0); less(t79046, add(y_43389, Value((num(ry_43391) * 0.5))), 1); }))) {
(void)(q2_43404 = add(q2_43404, Value(0.5)));
}
if (less(q2_43404, e_43403, 0)) {
(void)(z_43398 = q2_43404);
}
(void)(z_43398 = Value(({ Value t79048 = z_43398; (num(t79048) - num(({ const Value t79047 = get(T6_43394, NM(143), SITE(49095)); !t79047.none() ? t79047 : Value(2.0); }))); })));
}
}
Value z1_43399 = ({ Value t79050 = z_43398; add(t79050, ({ const Value t79049 = get(T6_43394, NM(85), SITE(49096)); truthy(t79049) ? t79049 : Value(26.0); })); }); bool dark5_43402 = equal(get(T6_43394, NM(152), SITE(49097)), Value(3.0));
{ double t_43409 = 0.0;
for (; (t_43409 < N8_43395); (t_43409 = (t_43409 + 1.0))) {
{
Value n0_43410 = listed({Value(std::cos((((t_43409 / N8_43395) * 2.0) * M_PI))), Value(std::sin((((t_43409 / N8_43395) * 2.0) * M_PI))), Value(0.0)}); Value n12_43411 = listed({Value(std::cos(((((t_43409 + 1.0) / N8_43395) * 2.0) * M_PI))), Value(std::sin(((((t_43409 + 1.0) / N8_43395) * 2.0) * M_PI))), Value(0.0)}); Value a2_43413 = f5227(t_43409, T6_43394, S44_42564, N8_43395, TT_42566); Value b_43414 = f5227((t_43409 + 1.0), T6_43394, S44_42564, N8_43395, TT_42566); Value B14_43415 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t79054 = listed({({ double t79052 = t_43409; f5226(t79052, 1.0, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), ({ double t79053 = (t_43409 + 1.0); f5226(t79053, 1.0, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), f5226((t_43409 + 1.0), 1.0, z1_43399, X_43396, N8_43395, r4_43390, y_43389, ry_43391), f5226(t_43409, 1.0, z1_43399, X_43396, N8_43395, r4_43390, y_43389, ry_43391)}); Value t79055 = (dark5_43402 ? null : listed({a2_43413, b_43414, b_43414, a2_43413})); f5228(t79054, t79055, (dark5_43402 ? 3.0 : 0.0), listed({n0_43410, n12_43411, n12_43411, n0_43410}), out__42847, put7_42612, V5_42611, len3_42570); });
(void)({ Value t79060 = listed({({ double t79056 = t_43409; f5226(t79056, 1.0, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), ({ double t79057 = (t_43409 + 1.0); f5226(t79057, 1.0, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), ({ double t79058 = (t_43409 + 1.0); f5226(t79058, 0.84, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), ({ double t79059 = t_43409; f5226(t79059, 0.84, z_43398, X_43396, N8_43395, r4_43390, y_43389, ry_43391); })}); Value t79061 = (dark5_43402 ? null : listed({shine5_42845, shine5_42845, shine5_42845, shine5_42845})); f5228(t79060, t79061, (dark5_43402 ? 3.0 : 0.0), listed({B14_43415, B14_43415, B14_43415, B14_43415}), out__42847, put7_42612, V5_42611, len3_42570); });
Value l_43416 = listed({listed({Value(X_43396), y_43389, add(z_43398, Value(0.5))}), ({ double t79062 = t_43409; f5226(t79062, 0.86, add(z_43398, Value(0.5)), X_43396, N8_43395, r4_43390, y_43389, ry_43391); }), ({ double t79063 = (t_43409 + 1.0); f5226(t79063, 0.86, add(z_43398, Value(0.5)), X_43396, N8_43395, r4_43390, y_43389, ry_43391); })});
for (Walk t79064((truthy(({ const Value t79065[] = {element(l_43416, 0.0), element(l_43416, 1.0), element(l_43416, 2.0), B14_43415}; call(out__42847, undefined, t79065, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79064.next();) { Value i_43422 = t79064.now();
(void)({ Value t79066 = element(l_43416, i_43422); f5119(t79066, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43415, V5_42611, len3_42570); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42555, NM(173), SITE(49098)))) {
{
Value M_2_43423 = ({ Obj* t79067 = object(3); t79067->put(NM(4), Value(20.0)); t79067->put(NM(140), Value(13.0)); copyInto(t79067, get(E2_42555, NM(173), SITE(49099))); Value{t79067}; });
(void)({ const Value t79069 = M_2_43423; Value t79068 = get(t79069, NM(7), SITE(49100)); if (t79068.none()) { t79068 = Value((({ double t79073 = ({ Value t79072 = f5123(Value(({ Value t79070 = get(M_2_43423, NM(8), SITE(49102)); (num(t79070) - (num(get(M_2_43423, NM(140), SITE(49103))) * 0.3)); })), E2_42555); (num(t79072) * num(({ const Value t79071[] = {get(E2_42555, NM(142), SITE(49104)), Value((num(get(M_2_43423, NM(522), SITE(49105))) / num(len3_42570)))}; call(G.line6_4765, undefined, t79071, uint32_t(2)); }))); }); (t79073 + (num(get(M_2_43423, NM(4), SITE(49106))) / 2.0)); }) + 2.0)); set(t79069, NM(7), t79068, SITE(49101)); } t79068; });
double N8_43424 = 14.0; Value own10_43425 = ({ const Value t79074 = get(M_2_43423, NM(186), SITE(49107)); !truthy(t79074) ? t79074 : listed({Value((45.0 / S44_42564)), Value(((S44_42564 - 6.0) / TT_42566))}); }); Value k_43426 = (truthy(own10_43425) ? Value(5.0) : ({ const Value t79075 = get(M_2_43423, NM(152), SITE(49108)); !t79075.none() ? t79075 : Value(1.0); })); Value d_43427 = ({ const Value t79076 = get(M_2_43423, NM(473), SITE(49109)); truthy(t79076) ? t79076 : Value(9.0); }); Value foot8_43428 = ({ const Value t79078 = get(M_2_43423, NM(191), SITE(49110)); !t79078.none() ? t79078 : Value(({ Value t79077 = get(M_2_43423, NM(8), SITE(49111)); (num(t79077) - (num(get(M_2_43423, NM(140), SITE(49112))) * 0.3)); })); }); Value rim4_43429 = Value(function(w5229, "rim4", 3, {Value(N8_43424), M_2_43423}, 2)); double in__43430 = (({ Value t79080 = f5123(foot8_43428, E2_42555); (num(t79080) * num(({ const Value t79079[] = {get(E2_42555, NM(142), SITE(49113)), Value((num(get(M_2_43423, NM(522), SITE(49114))) / num(len3_42570)))}; call(G.line6_4765, undefined, t79079, uint32_t(2)); }))); }) - 3.0);
for (Walk t79081(listed({Value(1.0), Value((-1.0))})); t79081.next();) { Value s2_43439 = t79081.now();
{
Value m4_43440 = Value(function(w5231, "m4", 1, {s2_43439}, 2)); Value L5_43441 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43427) * 0.35))}), listed({Value(0.86), Value((num(d_43427) * 0.75))}), listed({Value(0.55), d_43427})});
{ double t_43445 = 0.0;
for (; (t_43445 < N8_43424); (t_43445 = (t_43445 + 1.0))) {
{

{ double i_43449 = 0.0;
for (; (i_43449 < 3.0); (i_43449 = (i_43449 + 1.0))) {
{
Value l_43450 = listed({listed({Value(t_43445), Value(i_43449)}), listed({Value((t_43445 + 1.0)), Value(i_43449)}), listed({Value((t_43445 + 1.0)), Value((i_43449 + 1.0))}), listed({Value(t_43445), Value((i_43449 + 1.0))})}); Value q2_43451 = ({ const Value t79084 = l_43450; ({ const Value t79085[] = {Value(function(w5233, "", 1, {m4_43440, rim4_43429, L5_43441, s2_43439}, 2))}; invoke(t79084, NM(16), SITE(49115), t79085, uint32_t(1)); }); }); Value ns_43452 = ({ const Value t79086 = l_43450; ({ const Value t79087[] = {Value(function(w5234, "", 1, {s2_43439, Value(N8_43424)}, 2))}; invoke(t79086, NM(16), SITE(49116), t79087, uint32_t(1)); }); });
for (Walk t79088((truthy(({ const Value t79089[] = {element(q2_43451, 0.0), element(q2_43451, 1.0), element(q2_43451, 2.0), ({ double t79090 = (t_43445 + 0.5); f5232(Value(t79090), Value(i_43449), s2_43439, N8_43424); })}; call(out__42847, undefined, t79089, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79088.next();) { Value e_43457 = t79088.now();
(void)({ Value t79092 = element(q2_43451, e_43457); Value t79093 = (equal(k_43426, Value(5.0)) ? ({ const Value t79091 = own10_43425; truthy(t79091) ? t79091 : shine5_42845; }) : listed({Value(0.0), Value(0.0)})); Value t79094 = (equal(k_43426, Value(5.0)) ? Value(0.0) : k_43426); f5119(t79092, t79093, t79094, Value(0.0), element(ns_43452, e_43457), V5_42611, len3_42570); });
}
}
} }
for (Walk t79095(listed({listed({Value(1.0), Value(0.0), k_43426, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5235, "", 1, {s2_43439, M_2_43423, Value(S44_42564), Value(TT_42566)}, 2))}), listed({Value(0.55), d_43427, k_43426, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t79095.next();) { const Value t79096 = listOf(t79095.now()); Value f3_43459 = element(t79096, 0.0); Value dz_43460 = element(t79096, 1.0); Value kk_43461 = element(t79096, 2.0); Value n4_43462 = element(t79096, 3.0); Value uv_43463 = element(t79096, 4.0);
{
Value q2_43464 = ({ const Value t79099 = listed({listed({get(M_2_43423, NM(7), SITE(49117)), get(M_2_43423, NM(8), SITE(49118)), add(get(M_2_43423, NM(522), SITE(49119)), dz_43460)}), ({ const Value t79097[] = {f3_43459, dz_43460, Value(t_43445)}; call(rim4_43429, undefined, t79097, uint32_t(3)); }), ({ const Value t79098[] = {f3_43459, dz_43460, Value((t_43445 + 1.0))}; call(rim4_43429, undefined, t79098, uint32_t(3)); })}); ({ const Value t79100[] = {m4_43440}; invoke(t79099, NM(16), SITE(49120), t79100, uint32_t(1)); }); }); Value e_43465 = (equal(f3_43459, Value(0.84)) ? null : Value((equal(f3_43459, Value(1.0)) ? 0.0 : 3.0))); Value ns_43466 = listed({n4_43462, (equal(e_43465, null) ? n4_43462 : f5232(Value(t_43445), e_43465, s2_43439, N8_43424)), (equal(e_43465, null) ? n4_43462 : f5232(Value((t_43445 + 1.0)), e_43465, s2_43439, N8_43424))}); Value w3_43467 = (truthy(({ Arr* t79101 = array(2); spread(t79101, q2_43464); t79101->push(n4_43462); const Value t79101r = call(out__42847, undefined, t79101->a, uint32_t(t79101->n)); keep(t79101); t79101r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t79102(w3_43467); t79102.next();) { Value i_43468 = t79102.now();
(void)({ Value t79105 = element(q2_43464, i_43468); Value t79106 = (truthy(uv_43463) ? ({ const Value t79103[] = {element(q2_43464, i_43468)}; call(uv_43463, undefined, t79103, uint32_t(1)); }) : (equal(kk_43461, Value(5.0)) ? ({ const Value t79104 = own10_43425; truthy(t79104) ? t79104 : shine5_42845; }) : listed({Value(0.0), Value(0.0)}))); Value t79107 = (equal(kk_43461, Value(5.0)) ? Value(0.0) : kk_43461); f5119(t79105, t79106, t79107, Value(0.0), element(ns_43466, i_43468), V5_42611, len3_42570); });
}
}
}
}
} }
double x12_43442 = ({ Value t79108 = get(M_2_43423, NM(7), SITE(49121)); (num(t79108) - (num(get(M_2_43423, NM(4), SITE(49122))) * 0.3)); }); Value th__43443 = ({ const Value t79109 = get(M_2_43423, NM(270), SITE(49123)); truthy(t79109) ? t79109 : Value(3.0); });
if ((x12_43442 > in__43430)) {
(void)({ Value t79110 = listed({f5231(listed({Value(in__43430), foot8_43428, add(get(M_2_43423, NM(522), SITE(49124)), Value(1.0))}), s2_43439), f5231(listed({Value(x12_43442), foot8_43428, add(get(M_2_43423, NM(522), SITE(49125)), Value(1.0))}), s2_43439), f5231(listed({Value(x12_43442), add(foot8_43428, th__43443), add(get(M_2_43423, NM(522), SITE(49126)), Value(1.0))}), s2_43439), f5231(listed({Value(in__43430), add(foot8_43428, th__43443), add(get(M_2_43423, NM(522), SITE(49127)), Value(1.0))}), s2_43439)}); Value t79111 = (truthy(own10_43425) ? Value(3.0) : k_43426); f5220(t79110, t79111, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570); });
(void)({ Value t79114 = listed({f5231(listed({Value(in__43430), add(foot8_43428, th__43443), add(get(M_2_43423, NM(522), SITE(49128)), Value(1.0))}), s2_43439), f5231(listed({Value(x12_43442), add(foot8_43428, th__43443), add(get(M_2_43423, NM(522), SITE(49129)), Value(1.0))}), s2_43439), f5231(listed({Value(x12_43442), add(foot8_43428, th__43443), ({ Value t79112 = get(M_2_43423, NM(522), SITE(49130)); add(t79112, Value((num(d_43427) * 0.7))); })}), s2_43439), f5231(listed({Value(in__43430), add(foot8_43428, th__43443), ({ Value t79113 = get(M_2_43423, NM(522), SITE(49131)); add(t79113, Value((num(d_43427) * 0.7))); })}), s2_43439)}); Value t79115 = (truthy(own10_43425) ? Value(3.0) : k_43426); f5220(t79114, t79115, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570); });
(void)({ Value t79120 = listed({f5231(listed({Value(in__43430), foot8_43428, ({ Value t79116 = get(M_2_43423, NM(522), SITE(49132)); add(t79116, Value((num(d_43427) * 0.7))); })}), s2_43439), f5231(listed({Value(x12_43442), foot8_43428, ({ Value t79117 = get(M_2_43423, NM(522), SITE(49133)); add(t79117, Value((num(d_43427) * 0.7))); })}), s2_43439), f5231(listed({Value(x12_43442), add(foot8_43428, th__43443), ({ Value t79118 = get(M_2_43423, NM(522), SITE(49134)); add(t79118, Value((num(d_43427) * 0.7))); })}), s2_43439), f5231(listed({Value(in__43430), add(foot8_43428, th__43443), ({ Value t79119 = get(M_2_43423, NM(522), SITE(49135)); add(t79119, Value((num(d_43427) * 0.7))); })}), s2_43439)}); Value t79121 = (truthy(own10_43425) ? Value(3.0) : k_43426); f5220(t79120, t79121, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42847, put7_42612, shine5_42845, V5_42611, len3_42570); });
}
}
}
}
}
for (Walk t79122(({ Arr* t79123 = array(2); t79123->push(get(E2_42555, NM(390), SITE(49136))); spread(t79123, ({ const Value t79124 = get(E2_42555, NM(94), SITE(49137)); truthy(t79124) ? t79124 : Value(array()); })); Value{t79123}; })); t79122.next();) { Value g_43469 = t79122.now();
if (truthy(g_43469)) {
{
const Value t79127 = listOf(({ const Value t79125 = get(g_43469, NM(7), SITE(49138)); ({ const Value t79126[] = {Value(function(w5236, "", 1, {side8_42554}, 2))}; invoke(t79125, NM(16), SITE(49139), t79126, uint32_t(1)); }); })); Value z0_43470 = element(t79127, 0.0); Value z1_43471 = element(t79127, 1.0); double X_43472 = (num(get(g_43469, NM(4), SITE(49140))) / 2.0); Value y02_43473 = get(g_43469, NM(8), SITE(49141)); Value y12_43474 = ({ Value t79128 = get(g_43469, NM(8), SITE(49142)); add(t79128, get(g_43469, NM(174), SITE(49143))); }); Value box11_43475 = listed({listed({listed({Value((-X_43472)), y02_43473, z0_43470}), listed({Value(X_43472), y02_43473, z0_43470}), listed({Value(X_43472), y12_43474, z0_43470}), listed({Value((-X_43472)), y12_43474, z0_43470}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43472)), y12_43474, z0_43470}), listed({Value(X_43472), y12_43474, z0_43470}), listed({Value(X_43472), y12_43474, z1_43471}), listed({Value((-X_43472)), y12_43474, z1_43471}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43472), y02_43473, z1_43471}), listed({Value((-X_43472)), y02_43473, z1_43471}), listed({Value((-X_43472)), y12_43474, z1_43471}), listed({Value(X_43472), y12_43474, z1_43471}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43472), y02_43473, z0_43470}), listed({Value(X_43472), y02_43473, z1_43471}), listed({Value(X_43472), y12_43474, z1_43471}), listed({Value(X_43472), y12_43474, z0_43470}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43472)), y02_43473, z1_43471}), listed({Value((-X_43472)), y02_43473, z0_43470}), listed({Value((-X_43472)), y12_43474, z0_43470}), listed({Value((-X_43472)), y12_43474, z1_43471}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79129(box11_43475); t79129.next();) { const Value t79130 = listOf(t79129.now()); Value a2_43477 = element(t79130, 0.0); Value b_43478 = element(t79130, 1.0); Value e_43479 = element(t79130, 2.0); Value d_43480 = element(t79130, 3.0); Value nn_43481 = element(t79130, 4.0); Value how_43482 = element(t79130, 5.0);
for (Walk t79131(listed({a2_43477, b_43478, e_43479, a2_43477, e_43479, d_43480})); t79131.next();) { Value p_43483 = t79131.now();
if (({ Value t79132 = get(g_43469, NM(152), SITE(49144)); !equal(t79132, ({ 0.0; undefined; })); })) {
(void)({ Value t79133 = listed({Value(0.0), Value(0.0)}); f5119(p_43483, t79133, get(g_43469, NM(152), SITE(49145)), Value(0.0), nn_43481, V5_42611, len3_42570); });
} else {
(void)({ Value t79136 = (equal(how_43482, Value(1.0)) ? ({ Value t79134 = element(p_43483, 0.0); f5118(t79134, element(p_43483, 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }) : (equal(how_43482, Value(2.0)) ? ({ double t79135 = (-num(element(p_43483, 0.0))); f5118(Value(t79135), element(p_43483, 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }) : listed({Value(0.0), Value(0.0)}))); double t79137 = ((equal(how_43482, Value(1.0)) || equal(how_43482, Value(2.0))) ? 0.0 : 1.0); f5119(p_43483, t79136, Value(t79137), Value((equal(how_43482, Value(1.0)) ? 1.0 : (equal(how_43482, Value(2.0)) ? 2.0 : 0.0))), nn_43481, V5_42611, len3_42570); });
}
}
}
}
}
}
}
}
}
Value man4_42613 = get(side8_42554, NM(363), SITE(49146)); Value fit5_42614 = ({ const Value t79141 = ({ Value t79139; t79139 = ({ const Value t79140 = get(E2_42555, NM(1957), SITE(49147)); if (t79140.none()) goto L79138; get(t79140, NM(1961), SITE(49148)); }); L79138: t79139; }); truthy(t79141) ? t79141 : get(E2_42555, NM(1961), SITE(49149)); });
if (truthy(({ const Value t79145 = ({ const Value t79144 = ({ const Value t79143 = ({ const Value t79142 = crew3_42562; truthy(t79142) ? t79142 : man4_42613; }); truthy(t79143) ? t79143 : fit5_42614; }); truthy(t79144) ? t79144 : get(side8_42554, NM(170), SITE(49150)); }); truthy(t79145) ? t79145 : get(E2_42555, NM(1952), SITE(49151)); }))) {
{
Value names6_43484 = Value(array());
(void)({ const Value t79146 = c2_42577; ({ const Value t79147[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79146, NM(118), SITE(49152), t79147, uint32_t(6)); }); });

double x02_43486 = ({ const double t79162 = ({ Value t79161 = ({ Value t79156 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79156, ({ const Value t79155 = ({ const Value t79154 = ({ Value t79149; t79149 = ({ const Value t79150 = get(E2_42555, NM(1582), SITE(49153)); if (t79150.none()) goto L79148; get(t79150, NM(271), SITE(49154)); }); L79148: t79149; }); truthy(t79154) ? t79154 : ({ Value t79152; t79152 = ({ const Value t79153 = get(E2_42555, NM(1957), SITE(49155)); if (t79153.none()) goto L79151; get(t79153, NM(271), SITE(49156)); }); L79151: t79152; }); }); truthy(t79155) ? t79155 : TX(13); })); }); (num(t79161) * num(({ const Value t79160 = ({ Value t79158; t79158 = ({ const Value t79159 = get(E2_42555, NM(1957), SITE(49157)); if (t79159.none()) goto L79157; get(t79159, NM(7), SITE(49158)); }); L79157: t79158; }); truthy(t79160) ? t79160 : Value(0.0); }))); }); truthy(t79162) ? t79162 : 0.0; }); Value from4_43487 = ({ const Value t79163 = get(side8_42554, NM(123), SITE(49159)); !t79163.none() ? t79163 : Value(((-num(len3_42570)) / 2.0)); }); Value at__43488 = Value(object()); Value V32_43489 = Value(function(w5239, "V32", 1, {from4_43487}, 2)); Value N36_43490 = Value(function(w5240, "N36", 1, {}, 2));
for (Walk t79164(({ const Value t79165 = crew3_42562; truthy(t79165) ? t79165 : Value(array()); })); t79164.next();) { Value q2_43525 = t79164.now();
(void)({ Value t79166 = get(q2_43525, NM(817), SITE(49160)); f199(t79166, f5241(get(q2_43525, NM(785), SITE(49161)), Value(0.0), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570), q2_43525); });
}
for (Walk t79167(({ const Value t79168 = get(side8_42554, NM(170), SITE(49162)); truthy(t79168) ? t79168 : Value(array()); })); t79167.next();) { Value q2_43526 = t79167.now();
(void)({ Value t79170 = get(q2_43526, NM(817), SITE(49163)); f199(t79170, ({ Value t79169 = get(q2_43526, NM(785), SITE(49164)); f5241(t79169, get(q2_43526, NM(522), SITE(49165)), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570); }), q2_43526); });
}
if (truthy(({ const Value t79171 = man4_42613; !truthy(t79171) ? t79171 : Value(!truthy(get(man4_42613, NM(172), SITE(49166)))); }))) {
{
if (truthy(get(E2_42555, NM(1957), SITE(49167)))) {
(void)({ Value t79172 = get(man4_42613, NM(817), SITE(49168)); f199(t79172, f5241(get(man4_42613, NM(785), SITE(49169)), Value(x02_43486), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570), man4_42613); });
} else {
(void)({ Value t79173 = get(man4_42613, NM(817), SITE(49170)); f208(t79173, f5241(get(man4_42613, NM(785), SITE(49171)), Value(0.0), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570), man4_42613); });
}
}
}
Value tube8_43492 = Value(function(w5247, "tube8", 5, {at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, Value(S44_42564), Value(TT_42566), V5_42611, len3_42570}, 2)); Value wheel6_43493 = Value(function(w5248, "wheel6", 0, {at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, Value(S44_42564), Value(TT_42566), V5_42611, len3_42570}, 2));
Value pic4_43495 = Value(function(w5251, "pic4", 3, {N36_43490, V32_43489, put7_42612, Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566), V5_42611, len3_42570}, 2));
if (truthy(fit5_42614)) {
(void)({ const Value t79174[] = {tube8_43492, wheel6_43493, Value(x02_43486), pic4_43495, (truthy(({ const Value t79176 = get(side8_42554, NM(459), SITE(49172)); !truthy(t79176) ? t79176 : trim2_42557->v; })) ? ({ const Value t79175[] = {trim2_42557->v}; call(G.css5_4763, undefined, t79175, uint32_t(1)); }) : TX(2743))}; call(fit5_42614, undefined, t79174, uint32_t(5)); });
}
if (truthy(get(E2_42555, NM(1952), SITE(49173)))) {
{
Value F6_43543 = f5241(Value(object()), Value(0.0), at__43488, V32_43489, N36_43490, put7_42612, names6_43484, c2_42577, S44_42564, TT_42566, V5_42611, len3_42570);
(void)({ const Value t79177 = E2_42555; ({ const Value t79178[] = {made(SHAPE(770), {tube8_43492, wheel6_43493, Value(function(w5252, "sheet", 3, {F6_43543}, 2)), pic4_43495, Value(function(w5256, "feet", 0, {feet4_42581, len3_42570}, 2))})}; invoke(t79177, NM(1952), SITE(49174), t79178, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79180 = ({ const Value t79179 = hood_42590->v; !truthy(t79179) ? t79179 : Hd_42591; }); !truthy(t79180) ? t79180 : liftH_42605; }))) {
{
Value m3_43564 = get(hood_42590->v, NM(302), SITE(49175));
(void)(hood_42590->v = made(SHAPE(771), {Value(((-((num(len3_42570) / 2.0) - num(m3_43564))) / 100.0)), Value((num(get(hood_42590->v, NM(191), SITE(49176))) / 100.0)), ({ const Value t79181 = get(get(E2_42555, NM(164), SITE(49177)), NM(158), SITE(49178)); !t79181.none() ? t79181 : Value(0.24); }), ({ const Value t79182 = get(get(E2_42555, NM(164), SITE(49179)), NM(145), SITE(49180)); truthy(t79182) ? t79182 : Value(0.0); }), ({ const Value t79183 = global(NM(122), SITE(49181)); ({ const Value t79184[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43564) - 2.0) / 5.0)))}), Value(function(w5259, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42607), 0), len3_42570, m3_43564, liftH_42605, Ol_42578}, 2))}; invoke(t79183, NM(123), SITE(49182), t79184, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42590->v)) {
{
double m3_43571 = (num(get(hood_42590->v, NM(302), SITE(49183))) / 100.0); double y02_43572 = f5260(get(hood_42590->v, NM(302), SITE(49184)), len3_42570, Ol_42578);
double a2_43574 = 0.34;
while (((a2_43574 > 0.15) && (f5261(a2_43574, m3_43571, y02_43572, hood_42590, len3_42570, Ol_42578) > 0.37))) {
(void)(a2_43574 = (a2_43574 - 0.02));
}
while (((a2_43574 < 1.3) && (f5261(a2_43574, m3_43571, y02_43572, hood_42590, len3_42570, Ol_42578) < 0.13))) {
(void)(a2_43574 = (a2_43574 + 0.03));
}
(void)(hood_42590->v = made(SHAPE(772), {Value((-((num(len3_42570) / 200.0) - m3_43571))), Value(((y02_43572 + a2_43574) - 0.34))}));
}
}
}
if (truthy(({ Value t79186; t79186 = ({ const Value t79187 = get(E2_42555, NM(1956), SITE(49185)); if (t79187.none()) goto L79185; get(t79187, NM(287), SITE(49186)); }); L79185: t79186; }))) {
(void)(hood_42590->v = made(SHAPE(773), {Value((({ Value t79188 = element(get(get(E2_42555, NM(1956), SITE(49187)), NM(287), SITE(49188)), 0.0); (num(t79188) - (num(len3_42570) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42555, NM(1956), SITE(49189)), NM(287), SITE(49190)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79189 = element(get(get(E2_42555, NM(1956), SITE(49191)), NM(287), SITE(49192)), 2.0); truthy(t79189) ? t79189 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79191; t79191 = ({ const Value t79192 = more8_42559->v; if (t79192.none()) goto L79190; get(t79192, NM(143), SITE(49193)); }); L79190: t79191; }))) {
(void)({ const Value t79193 = more8_42559->v; ({ const Value t79194[] = {made(SHAPE(774), {put7_42612, c2_42577, Value(S44_42564), Value(TT_42566), len3_42570, Value(function(w5262, "top", 1, {Ol_42578, Value(h4_42569), len3_42570}, 2))})}; invoke(t79193, NM(143), SITE(49194), t79194, uint32_t(1)); }); });
}
Value tex2_42615 = ({ const Value t79195 = gl_42553; ({ const Value t79196[] = {Value(S44_42564), Value(TT_42566)}; invoke(t79195, NM(1442), SITE(49195), t79196, uint32_t(2)); }); });
(void)({ const Value t79197 = gl_42553; ({ const Value t79198[] = {tex2_42615, get(c2_42577, NM(1626), SITE(49196))}; invoke(t79197, NM(204), SITE(49197), t79198, uint32_t(2)); }); });

Value tails2_42618 = f5264(note2_42582, 1.0, V5_42611, len3_42570, E2_42555); Value high4_42619 = ({ const Value t79199 = tails2_42618; ({ const Value t79200[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t79199, NM(70), SITE(49198), t79200, uint32_t(1)); }); });
if (truthy(({ const Value t79204 = ({ const Value t79201 = lengthOf(high4_42619, SITE(49199)); !truthy(t79201) ? t79201 : Value(!truthy(get(E2_42555, NM(212), SITE(49200)))); }); !truthy(t79204) ? t79204 : Value(!truthy(({ const Value t79202 = tails2_42618; ({ const Value t79203[] = {Value(function(w5267, "", 1, {}, 2))}; invoke(t79202, NM(73), SITE(49201), t79203, uint32_t(1)); }); }))); }))) {
{
Value o_43609 = ({ const Value t79205 = high4_42619; ({ const Value t79206[] = {Value(function(w5268, "", 2, {}, 2))}; invoke(t79205, NM(132), SITE(49202), t79206, uint32_t(1)); }); }); const Value t79210 = listOf(({ double t79209 = ({ double t79207 = std::fabs(num(get(o_43609, NM(7), SITE(49203)))); (t79207 - Jmin(0.05, (num(get(o_43609, NM(61), SITE(49204))) * 0.5))); }); f5263(t79209, ({ Value t79208 = get(o_43609, NM(8), SITE(49205)); (num(t79208) - (num(get(o_43609, NM(61), SITE(49206))) * 0.45)); }), 1.0, undefined, V5_42611, len3_42570, E2_42555); })); Value x_43610 = element(t79210, 0.0); Value y_43611 = element(t79210, 1.0); Value z_43612 = element(t79210, 2.0);
(void)({ const Value t79211 = tails2_42618; ({ const Value t79212[] = {made(SHAPE(775), {TX(144), x_43610, y_43611, Value(Jmin(0.05, (num(get(o_43609, NM(61), SITE(49207))) * 0.5))), z_43612})}; invoke(t79211, NM(2), SITE(49208), t79212, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79213 = gl_42553; ({ const Value t79214[] = {TX(2744), ({ const Value t79215[] = {V5_42611}; construct(global(NM(205), SITE(49209)), t79215, uint32_t(1)); })}; invoke(t79213, NM(1890), SITE(49210), t79214, uint32_t(2)); }); }), tex2_42615, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42570) / 100.0)), Value((num(w_42568) / 100.0)), Value((h4_42569 / 100.0)), Value(!!truthy(get(E2_42555, NM(212), SITE(49211)))), Value(!!truthy(get(E2_42555, NM(393), SITE(49212)))), Value(!!truthy(crew3_42562)), Value((num(({ const Value t79221 = ({ const Value t79220 = get(E2_42555, NM(212), SITE(49213)); !truthy(t79220) ? t79220 : ({ Value t79219 = G.LONG_399; element(t79219, ({ Value t79217; t79217 = ({ const Value t79218 = more8_42559->v; if (t79218.none()) goto L79216; get(t79218, NM(1951), SITE(49214)); }); L79216: t79217; })); }); }); truthy(t79221) ? t79221 : Value(0.0); })) / 100.0)), hood_42590->v, lid6_42606, ({ const Value t79222 = body3_42556; ({ const Value t79223[] = {Value(function(w5269, "", 1, {}, 2))}; invoke(t79222, NM(16), SITE(49215), t79223, uint32_t(1)); }); }), ({ const Value t79225 = ({ const Value t79224 = trim2_42557->v; truthy(t79224) ? t79224 : body3_42556; }); ({ const Value t79226[] = {Value(function(w5270, "", 1, {}, 2))}; invoke(t79225, NM(16), SITE(49216), t79226, uint32_t(1)); }); }), tails2_42618, f5264(notef_42583, (-1.0), V5_42611, len3_42570, E2_42555), ({ const Value t79227 = get(side8_42554, NM(236), SITE(49217)); ({ const Value t79228[] = {Value(function(w5271, "", 1, {len3_42570}, 2))}; invoke(t79227, NM(16), SITE(49218), t79228, uint32_t(1)); }); }), feet4_42581, Value(function(w5272, "free", 0, {gl_42553, tex2_42615}, 2))});
}
// patch6 144904
Value f5157(Value poly2_42978, Value what_42979, Value sx_42980, Value own__42981, Value E2_42555, Box* trim2_42557, Value bay4_42817, Value Hd_42591, double zH_42593, Value uH_42598, Value put7_42612, Value V5_42611, Value len3_42570, double kS_42572, double S44_42564, double sideY_42573, double TT_42566, double tw_42574, double kE_42576, double th2_42575) { 
if (!truthy(poly2_42978)) {
return undefined;
}
double s2_42982 = Jsign(num(sx_42980));
Value k_42983 = Value(0.0); Value f3_42984 = undefined; double mode_42985 = 0.0;
if (equal(what_42979, Value(3.0))) {
(void)(f3_42984 = Value(function(w5158, "f3", 1, {Value(kS_42572), Value(S44_42564), Value(sideY_42573), Value(TT_42566)}, 2)));
} else {
if (equal(what_42979, Value(1.0))) {
{
(void)(f3_42984 = Value(function(w5159, "f3", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)));
(void)(mode_42985 = 1.0);
}
} else {
if (equal(what_42979, Value(2.0))) {
{
(void)(f3_42984 = Value(function(w5160, "f3", 1, {Value(tw_42574), Value(kE_42576), Value(S44_42564), Value(sideY_42573), Value(th2_42575), Value(TT_42566)}, 2)));
(void)(mode_42985 = 2.0);
}
} else {
{
Value z_42989 = ({ const Value t79586 = poly2_42978; ({ const Value t79587[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t79586, NM(16), SITE(49397), t79587, uint32_t(1)); }); }); double zm_42990 = (num(({ Value t79592 = ({ const Value t79588 = global(NM(14), SITE(49398)); ({ Arr* t79589 = array(1); spread(t79589, z_42989); const Value t79589r = invoke(t79588, NM(134), SITE(49399), t79589->a, uint32_t(t79589->n)); keep(t79589); t79589r; }); }); add(t79592, ({ const Value t79590 = global(NM(14), SITE(49400)); ({ Arr* t79591 = array(1); spread(t79591, z_42989); const Value t79591r = invoke(t79590, NM(130), SITE(49401), t79591->a, uint32_t(t79591->n)); keep(t79591); t79591r; }); })); })) / 2.0); double y_42991 = ({ Value t79595 = ({ const Value t79593 = poly2_42978; ({ const Value t79594[] = {Value(function(w5162, "", 2, {}, 2)), Value(0.0)}; invoke(t79593, NM(132), SITE(49402), t79594, uint32_t(2)); }); }); (num(t79595) / num(lengthOf(poly2_42978, SITE(49403)))); });
(void)(k_42983 = ({ const Value t79600 = own__42981; truthy(t79600) ? t79600 : Value((less(Value(y_42991), ({ const Value t79599 = get(E2_42555, NM(386), SITE(49406)); truthy(t79599) ? t79599 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t79598 = trim2_42557->v; !truthy(t79598) ? t79598 : Value(less(Value(y_42991), ({ const Value t79597 = ({ const Value t79596 = get(E2_42555, NM(736), SITE(49404)); truthy(t79596) ? t79596 : get(E2_42555, NM(138), SITE(49405)); }); truthy(t79597) ? t79597 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_42984 = Value(function(w5163, "f3", 0, {}, 2)));
if (truthy(({ const Value t79602 = ({ const Value t79601 = bay4_42817; !truthy(t79601) ? t79601 : Value((zm_42990 > (num(element(bay4_42817, 0.0)) - 2.0))); }); !truthy(t79602) ? t79602 : Value(less(Value(zm_42990), element(bay4_42817, 1.0), 0)); }))) {
(void)(k_42983 = Value(4.0));
}
if (truthy(({ const Value t79606 = ({ const Value t79603 = Hd_42591; !truthy(t79603) ? t79603 : Value(less(k_42983, Value(3.0), 0)); }); !truthy(t79606) ? t79606 : Value(less(({ const Value t79604 = global(NM(14), SITE(49407)); ({ Arr* t79605 = array(1); spread(t79605, z_42989); const Value t79605r = invoke(t79604, NM(134), SITE(49408), t79605->a, uint32_t(t79605->n)); keep(t79605); t79605r; }); }), Value((zH_42593 - 4.0)), 1)); }))) {
{
(void)(k_42983 = Value((truthy(({ const Value t79609 = trim2_42557->v; !truthy(t79609) ? t79609 : Value(less(Value(y_42991), (truthy(({ const Value t79608 = get(get(E2_42555, NM(164), SITE(49412)), NM(736), SITE(49413)); !truthy(t79608) ? t79608 : Value(less(element(get(element(poly2_42978, 0.0), NM(126), SITE(49414)), 1.0), Value(0.45), 1)); })) ? get(get(E2_42555, NM(164), SITE(49409)), NM(736), SITE(49410)) : ({ const Value t79607 = get(E2_42555, NM(736), SITE(49411)); truthy(t79607) ? t79607 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_42984 = uH_42598);
}
}
}
}
}
}
{ double i_42995 = 1.0;
for (; ({ double t79611 = i_42995; (t79611 < (num(lengthOf(poly2_42978, SITE(49415))) - 1.0)); }); (i_42995 = (i_42995 + 1.0))) {
for (Walk t79612(((s2_42982 > 0.0) ? listed({element(poly2_42978, 0.0), element(poly2_42978, i_42995), element(poly2_42978, (i_42995 + 1.0))}) : listed({element(poly2_42978, (i_42995 + 1.0)), element(poly2_42978, i_42995), element(poly2_42978, 0.0)}))); t79612.next();) { Value q2_42996 = t79612.now();
(void)({ Value t79614 = get(q2_42996, NM(124), SITE(49416)); Value t79615 = ({ const Value t79613[] = {get(q2_42996, NM(124), SITE(49417))}; call(f3_42984, undefined, t79613, uint32_t(1)); }); Value t79616 = k_42983; double t79617 = mode_42985; f5119(t79614, t79615, t79616, Value(t79617), get(q2_42996, NM(126), SITE(49418)), V5_42611, len3_42570); });
}
} }
return undefined;
}
// nt 145248
Value f5232(Value t2_43447, Value i_43448, Value s2_43439, double N8_43424) { Globals& G = *now_; 
return ({ const Value t79858[] = {listed({Value((num(s2_43439) * std::cos((((num(t2_43447) / N8_43424) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43447) / N8_43424) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43448)})}; call(G.norm2_4766, undefined, t79858, uint32_t(1)); });
}
// function 145284
Value w5246(const Call& c) { (void)c;   const Value A3_43513 = c.fn->held_()[0];  Value v_43522 = c[0]; Value i_43523 = c[1]; 
return Value((num(v_43522) - num(element(element(A3_43513, 0.0), i_43523))));
}
// function 146612
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43720 = c.fn->held_()[0];  Value d_43731 = c[0]; 
return listed({add(get(d_43731, NM(103), SITE(49707)), Value(40.0)), Value((num(get(d_43731, NM(101), SITE(49708))) - 40.0)), Value(3.2), get(({ const Value t80183[] = {w_43720, d_43731, Value((-1.0))}; call(G.linesOf_4503, undefined, t80183, uint32_t(3)); }), NM(1744), SITE(49709))});
}
// X 148849
Value f5343(Value lat2_44149, Value d_44150, Value G23_44141, double F6_44142, double hand7_44137, Value R6_44134, double off3_44144) { Globals& G = *now_; 
return ({ Value t81154 = get(G23_44141, NM(7), SITE(50453)); add(t81154, Value(((F6_44142 * ((hand7_44137 * num(add(lat2_44149, ({ const Value t81153[] = {R6_44134, get(R6_44134, NM(7), SITE(50454)), d_44150}; call(G.lay4_4958, undefined, t81153, uint32_t(3)); })))) - off3_44144)) / num(d_44150)))); });
}
Value w5343(const Call& c) { (void)c; const Value G23_44141 = c.fn->held_()[0]; const double F6_44142 = num(c.fn->held_()[1]); const double hand7_44137 = num(c.fn->held_()[2]); const Value R6_44134 = c.fn->held_()[3]; const double off3_44144 = num(c.fn->held_()[4]); return Value(f5343(c[0], c[1], G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144)); }
// function 151312
Value w5358(const Call& c) { (void)c;   const Value P15_44222 = c.fn->held_()[0]; const double e_44292 = num(c.fn->held_()[1]);  const Value t81400 = listOf(c[0]); Value z_44293 = element(t81400, 0.0); Value w_44294 = element(t81400, 1.0); Value h4_44295 = element(t81400, 2.0); 
return ({ const Value t81401[] = {Value((e_44292 * num(w_44294))), Value((num(h4_44295) - 0.012)), z_44293}; call(P15_44222, undefined, t81401, uint32_t(3)); });
}
// function 156745
Value w5427(const Call& c) { Globals& G = *now_; (void)c;     Value v_44770 = c[0]; 
return Value(({ double t82378 = G.COLD_5186; (t82378 * num(({ const Value t82377[] = {v_44770, Value(G.FILM_5185)}; call(G.wetShare_5191, undefined, t82377, uint32_t(2)); }))); }));
}
// planOf 158000
Value f5454(Value q2_45082, Value course2_45083, Value g_45084, Value b_45085, Value kg_45086, Value mu_45087, Value out10_45088) { Globals& G = *now_; if (missing(g_45084)) g_45084 = Value(1.0); if (missing(b_45085)) b_45085 = Value(0.92); if (missing(kg_45086)) kg_45086 = get(q2_45082, NM(2011), SITE(51667)); if (missing(mu_45087)) mu_45087 = Value(1.0); if (missing(out10_45088)) out10_45088 = ({ const Value t82985[] = {add(get(course2_45083, NM(126), SITE(51668)), Value(1.0))}; construct(global(NM(205), SITE(51669)), t82985, uint32_t(1)); }); 
Value n3_45089 = get(course2_45083, NM(126), SITE(51670)); Value h4_45090 = get(course2_45083, NM(655), SITE(51671));
{ double k_45091 = 0.0;
for (; less(Value(k_45091), n3_45089, 2); (k_45091 = (k_45091 + 1.0))) {
{
Value s2_45092 = ({ Value t82987 = get(course2_45083, NM(2074), SITE(51672)); element(t82987, k_45091); });
double v_45093 = 99.0;
if (less(s2_45092, Value(200.0), 0)) {
{
double u_45094 = ({ double t82988 = (num(s2_45092) * num(s2_45092)); (t82988 / G.G21_5278); });
double a2_45095 = (((num(({ const Value t82989[] = {q2_45082}; call(G.acrossOf_5288, undefined, t82989, uint32_t(1)); })) * num(mu_45087)) * num(g_45084)) * num(g_45084)); double d_45096 = ({ double t82990 = ((a2_45095 * 0.5) * num(get(q2_45082, NM(1009), SITE(51673)))); (t82990 / (num(kg_45086) * G.G21_5278)); }); double e_45097 = (1.0 - (u_45094 * d_45096));
(void)(v_45093 = ((e_45097 > 0.05) ? std::sqrt(((u_45094 * a2_45095) / e_45097)) : 199.0));
}
} else {
(void)(v_45093 = 199.0);
}
(void)({ double t82992 = k_45091; ({ const double t82991 = v_45093; put(out10_45088, Value(t82992), Value(t82991)); t82991; }); });
}
} }
{ double k_45098 = (num(n3_45089) - 1.0);
for (; (k_45098 >= 0.0); (k_45098 = (k_45098 - 1.0))) {
{
Value v_45099 = element(out10_45088, (k_45098 + 1.0));
if (less(v_45099, Value(198.0), 0)) {
{
double w_45100 = Jmin(1.0, ({ double t82995 = (((num(g_45084) * num(g_45084)) * num(v_45099)) * num(v_45099)); (t82995 / ({ Value t82994 = element(out10_45088, k_45098); (num(t82994) * num(element(out10_45088, k_45098))); })); }));
(void)({ double t83004 = k_45098; ({ const double t83003 = ({ Value t83002 = element(out10_45088, k_45098); Jmin(num(t83002), std::sqrt(({ double t83001 = (num(v_45099) * num(v_45099)); (t83001 + ({ double t83000 = (2.0 * num(h4_45090)); (t83000 * Jmax(0.0, ({ double t82999 = ((num(b_45085) * num(({ const Value t82996[] = {q2_45082, v_45099, mu_45087, kg_45086}; call(G.stopOf_5290, undefined, t82996, uint32_t(4)); }))) * std::sqrt((1.0 - (w_45100 * w_45100)))); (t82999 + ({ double t82998 = G.G21_5278; (t82998 * num(({ Value t82997 = get(course2_45083, NM(648), SITE(51674)); element(t82997, k_45098); }))); })); }))); })); }))); }); put(out10_45088, Value(t83004), Value(t83003)); t83003; }); });
}
}
}
} }
return out10_45088;
}
// sprite 170074
Value f5538(Value j_45586) { 
Value w_45587 = get(j_45586, NM(4), SITE(52426)); double h4_45588 = double(i32(num(get(j_45586, NM(140), SITE(52427)))) >> (u32(1.0) & 31)); Value D11_45589 = get(j_45586, NM(235), SITE(52428)); Value o_45590 = ({ const Value t83901[] = {Value(((num(w_45587) * h4_45588) * 4.0))}; construct(global(NM(241), SITE(52429)), t83901, uint32_t(1)); });
Value a2_45591 = w_45587; double b_45592 = 0.0; double low9_45593 = 0.0;
{ double y_45595 = 0.0; double i_45596 = 0.0;
for (; (y_45595 < h4_45588); (y_45595 = (y_45595 + 1.0))) {
{ double x_45597 = 0.0;
for (; less(Value(x_45597), w_45587, 0); (x_45597 = (x_45597 + 1.0)), (void)(i_45596 = (i_45596 + 4.0))) {
{
Value s2_45598 = element(D11_45589, (({ double t83904 = i_45596; (t83904 + ((num(w_45587) * h4_45588) * 4.0)); }) + 1.0));
(void)({ double t83906 = i_45596; ({ const Value t83905 = element(D11_45589, i_45596); put(o_45590, Value(t83906), t83905); t83905; }); });
(void)({ double t83908 = (i_45596 + 1.0); ({ const Value t83907 = element(D11_45589, (i_45596 + 1.0)); put(o_45590, Value(t83908), t83907); t83907; }); });
(void)({ double t83910 = (i_45596 + 2.0); ({ const Value t83909 = element(D11_45589, (i_45596 + 2.0)); put(o_45590, Value(t83910), t83909); t83909; }); });
(void)({ double t83912 = (i_45596 + 3.0); ({ const Value t83911 = (less(s2_45598, Value(6.0), 0) ? Value(0.0) : s2_45598); put(o_45590, Value(t83912), t83911); t83911; }); });
if (less(s2_45598, Value(236.0), 1)) {
{
if (({ double t83913 = x_45597; less(Value(t83913), a2_45591, 0); })) {
(void)(a2_45591 = Value(x_45597));
}
if (({ double t83914 = x_45597; (t83914 > b_45592); })) {
(void)(b_45592 = x_45597);
}
(void)(low9_45593 = y_45595);
}
}
}
} }
} }
Value c2_45594 = ({ const Value t83915[] = {w_45587, Value(h4_45588)}; construct(global(NM(2095), SITE(52430)), t83915, uint32_t(2)); });
(void)({ const Value t83918 = ({ const Value t83916 = c2_45594; ({ const Value t83917[] = {TX(20)}; invoke(t83916, NM(43), SITE(52431), t83917, uint32_t(1)); }); }); ({ const Value t83919[] = {({ const Value t83920[] = {o_45590, w_45587, Value(h4_45588)}; construct(global(NM(232), SITE(52432)), t83920, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83918, NM(243), SITE(52433), t83919, uint32_t(3)); }); });
return made(SHAPE(829), {c2_45594, w_45587, Value(h4_45588), Value(({ double t83921 = b_45592; (t83921 - num(a2_45591)); })), Value((num(({ Value t83922 = a2_45591; add(t83922, Value(b_45592)); })) / 2.0)), Value((low9_45593 - 2.0))});
}
// function 172076
Value w5571(const Call& c) { (void)c;   const Value c2_45810 = c.fn->held_()[0];  Value g_45811 = c[0]; 
return Value(({ Value t84295 = get(g_45811, NM(1146), SITE(52888)); !equal(t84295, get(c2_45810, NM(80), SITE(52889))); }));
}
// seen4 172128
Value f5661(Value s2_46053, Value c2_46054, Box* cond2_45689) { 
if ((!truthy(get(c2_46054, NM(662), SITE(53571))) || less(get(c2_46054, NM(2001), SITE(53572)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_46054, NM(662));
return glue({TX(3222), ({ const Value t84998[] = {get(c2_46054, NM(2001), SITE(53573))}; call(cond2_45689->v, undefined, t84998, uint32_t(1)); }), TX(2884)});
}
Value w5661(const Call& c) { (void)c; Box* cond2_45689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5661(c[0], c[1], cond2_45689)); }
// function 173291
Value w5687(const Call& c) { (void)c;     Value t2_46152 = c[0]; 
return Value(less(element(t2_46152, 2.0), Value(99.0), 0));
}
// level 173344
Value w5713(const Call& c) { (void)c;   Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46086 = c.fn->held_()[1];  Value s2_46225 = c[0]; 
return Value((!!truthy(({ Value t85336; t85336 = get(({ const Value t85337 = get(s2_46225, NM(2212), SITE(53926)); if (t85337.none()) goto L85335; get(t85337, NM(116), SITE(53927)); }), NM(677), SITE(53928)); L85335: t85336; })) || (f5696(s2_46225, D11_46086) > 8.0)));
}
// drop4 173506
double f5745(Value f3_46368, Value v_46369, Value start3_46344) { 
return (looseEqual(v_46369, null) ? 0.0 : Jmax(0.0, (num(element(start3_46344, f3_46368)) - num(v_46369))));
}
// entrants 174069
Value f5789(Value s2_46531, Value cls_46532) { Globals& G = *now_; 
Value n3_46533 = ({ const Value t86130 = ({ const Value t86128 = global(NM(50), SITE(54661)); ({ const Value t86129[] = {G.RIVALS_5820}; invoke(t86128, NM(112), SITE(54662), t86129, uint32_t(1)); }); }); ({ const Value t86131[] = {Value(function(w5790, "", 1, {cls_46532, s2_46531}, 2))}; invoke(t86130, NM(70), SITE(54663), t86131, uint32_t(1)); }); });
return ({ const Value t86136 = ({ Arr* t86132 = array(2); spread(t86132, n3_46533); spread(t86132, ({ const Value t86134 = ({ const Value t86133[] = {s2_46531, element(get(s2_46531, NM(2175), SITE(54664)), cls_46532)}; call(G.shuffle_5764, undefined, t86133, uint32_t(2)); }); ({ const Value t86135[] = {Value(function(w5791, "", 1, {}, 2))}; invoke(t86134, NM(16), SITE(54665), t86135, uint32_t(1)); }); })); Value{t86132}; }); ({ const Value t86137[] = {Value(0.0), Value(16.0)}; invoke(t86136, NM(74), SITE(54666), t86137, uint32_t(2)); }); });
}
// function 174393
Value w5830(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46659 = c.fn->held_()[0];  Value l_46667 = c[0]; 
return ({ const Value t86628[] = {i_46659, l_46667}; call(G.sellsFor_5925, undefined, t86628, uint32_t(2)); });
}
// function 174393
Value w5832(const Call& c) { (void)c;     Value l_46669 = c[0]; 
return get(l_46669, NM(123), SITE(55072));
}
// function 176115
Value w5926(const Call& c) { (void)c;   const Value car3_47003 = c.fn->held_()[0];  Value x_47020 = c[0]; 
return Value(!equal(x_47020, car3_47003));
}
// function 176337
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47085 = c.fn->held_()[0];  Value id_47105 = c[0]; 
return ({ const Value t88455[] = {s2_47085, id_47105}; call(G.nameOf2_5876, undefined, t88455, uint32_t(2)); });
}
// function 176529
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47161 = c[0]; 
return Value(!truthy(({ const Value t88727 = G.GONE2_5151; ({ const Value t88728[] = {get(h4_47161, NM(532), SITE(57218))}; invoke(t88727, NM(84), SITE(57219), t88728, uint32_t(1)); }); })));
}
// function 177755
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47493 = c[0]; 
return ({ const Value t89632 = p2_47493; ({ const Value t89633[] = {Value(0.28), Value(0.0), G.bottles_2460}; invoke(t89632, NM(638), SITE(57873), t89633, uint32_t(3)); }); });
}
// view 179578
Value w6227(const Call& c) { (void)c;   const Value near14_48050 = c.fn->held_()[0]; const Value all6_48051 = c.fn->held_()[1];  Value t_48052 = c[0]; 
return (less(t_48052, Value(8.7), 0) ? near14_48050 : all6_48051);
}
// loses 182186
Value f6455(Value c2_48752, Value d_48753) { 
const Value t92849 = c2_48752; needObject(t92849); Value P15_48754 = get(t92849, NM(892), SITE(59677)); Value G23_48755 = get(t92849, NM(678), SITE(59678)); double t0_48757 = 2.6; double x02_48758 = (num(({ double t92850 = f6456(Value(t0_48757)); add(Value(t92850), get(G23_48755, NM(394), SITE(59679))); })) - 0.3); double len3_48760 = 12.0; Value end2_48761 = f6457(Value(99.0), x02_48758, G23_48755, t0_48757);
return made(SHAPE(1074), {Value(len3_48760), listed({Value(0.6)}), Value((len3_48760 - 0.2)), Value(function(w6458, "view", 1, {P15_48754, end2_48761, G23_48755}, 2)), listed({listed({Value(8.4), TX(4645), TX(4717)})}), listed({listed({Value(t0_48757), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48757 + 0.28)), TX(4711), Value(3.0), Value(0.5)}), listed({Value((t0_48757 + 0.29)), TX(4247), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1584)})}), Value(function(w6459, "at", 1, {G23_48755, P15_48754, Value(t0_48757), d_48753, Value(x02_48758)}, 0))});
}
Value w6455(const Call& c) { (void)c;  return Value(f6455(c[0], c[1])); }
// function 185289
Value w6680(const Call& c) { (void)c;     Value m4_49633 = c[0]; 
return listed({Value((num(element(m4_49633, 1.0)) / 100.0)), Value((num(element(m4_49633, 2.0)) / 100.0))});
}
// buy 185484
Value f6698(Value c2_49719, Value d_49720) { Globals& G = *now_; 
const Value t94600 = c2_49719; needObject(t94600); Value P15_49721 = get(t94600, NM(892), SITE(60832)); Value G23_49722 = get(t94600, NM(678), SITE(60833)); Value q2_49723 = ({ Value t94601 = G.SELLERS_6394; element(t94601, get(d_49720, NM(123), SITE(60834))); }); Value a2_49724 = ({ const Value t94602[] = {P15_49721}; call(G.spot5_6396, undefined, t94602, uint32_t(1)); }); double bank7_49725 = (truthy(get(d_49720, NM(567), SITE(60835))) ? 1.0 : 0.0); double t1_49726 = (1.0 + (bank7_49725 * 3.0)); double t2_49727 = (t1_49726 + 3.8); double walk6_49728 = (t2_49727 + 3.1); Value w_49729 = ({ const Value t94603[] = {TX(3155), add(a2_49724, Value(0.1)), made(SHAPE(336), {Value(walk6_49728)})}; construct(G.Way2_6083, t94603, uint32_t(3)); });
(void)({ const Value t94609 = ({ const Value t94607 = ({ const Value t94604 = w_49729; ({ const Value t94605[] = {(truthy(({ const Value t94606[] = {G23_49722}; call(G.pushed2_6401, undefined, t94606, uint32_t(1)); })) ? Value((num(get(get(G23_49722, NM(149), SITE(60836)), NM(7), SITE(60837))) - 0.25)) : get(G23_49722, NM(186), SITE(60838))), Value(1.7)}; invoke(t94604, NM(1136), SITE(60839), t94605, uint32_t(2)); }); }); ({ const Value t94608[] = {Value((-1.0))}; invoke(t94607, NM(169), SITE(60840), t94608, uint32_t(1)); }); }); ({ const Value t94610[] = {Value(1.0)}; invoke(t94609, NM(101), SITE(60841), t94610, uint32_t(1)); }); });
Value go4_49730 = add(get(w_49729, NM(174), SITE(60842)), Value(0.5)); Value len3_49731 = add(go4_49730, Value(3.6)); Value foot8_49732 = ({ const Value t94611[] = {G23_49722}; call(G.pushed2_6401, undefined, t94611, uint32_t(1)); });

return made(SHAPE(1166), {len3_49731, ({ const Value t94612[] = {P15_49721, G23_49722}; call(G.look5_6397, undefined, t94612, uint32_t(2)); }), (truthy(foot8_49732) ? null : listed({add(go4_49730, Value(0.1))})), Value((truthy(foot8_49732) ? 0.0 : (num(len3_49731) - 0.1))), ({ Arr* t94613 = array(2); spread(t94613, (truthy(bank7_49725) ? listed({listed({Value(0.6), TX(4875), TX(4876)})}) : Value(array()))); t94613->push(listed({Value((t2_49727 + 0.5)), get(q2_49723, NM(425), SITE(60843)), (truthy(({ const double t94616 = Jmod(num(get(d_49720, NM(80), SITE(60844))), 2.0); truthy(t94616) ? Value(t94616) : ({ const Value t94614 = listed({TX(776), TX(3356)}); ({ const Value t94615[] = {get(G23_49722, NM(83), SITE(60845))}; invoke(t94614, NM(443), SITE(60846), t94615, uint32_t(1)); }); }); })) ? TX(4877) : TX(4878))})); Value{t94613}; }), ({ Arr* t94617 = array(3); t94617->push(listed({Value(t1_49726), TX(1143), Value(2.0), Value(0.7)})); t94617->push(listed({Value(t2_49727), TX(1409), Value(0.0), Value(0.7)})); spread(t94617, (truthy(foot8_49732) ? Value(array()) : listed({listed({get(w_49729, NM(174), SITE(60847)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94617}; }), Value(function(w6700, "at", 1, {Value(walk6_49728), a2_49724, w_49729, q2_49723, c2_49719, G23_49722, d_49720, Value(t1_49726), Value(t2_49727), go4_49730, Value(bank7_49725), P15_49721, foot8_49732}, 0))});
}
// function 185554
Value w6717(const Call& c) { (void)c;   const Value l_49781 = c.fn->held_()[0];  Value c2_49791 = c[0]; 
return Value(({ Value t94771 = get(c2_49791, NM(80), SITE(60970)); equal(t94771, get(get(l_49781, NM(1146), SITE(60971)), NM(80), SITE(60972))); }));
}
// function 185557
Value w6720(const Call& c) { (void)c;     Value q2_49795 = c[0]; 
return get(q2_49795, NM(174), SITE(60977));
}
// fx 185598
Value w6728(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49814 = c.fn->held_()[0]; const Value e_49808 = c.fn->held_()[1];  Value x_49817 = c[0]; Value V5_49818 = c[1]; 
{ double n3_49819 = 0.0;
for (; (n3_49819 < 8.0); (n3_49819 = (n3_49819 + 1.0))) {
{
Value f3_49820 = f379(t_49814, 0.9, n3_49819, Value(8.0), undefined);
(void)({ const Value t94801[] = {x_49817, Value(({ Value t94805 = ({ const Value t94802 = V5_49818; ({ const Value t94803[] = {get(e_49808, NM(7), SITE(61002))}; invoke(t94802, NM(481), SITE(61003), t94803, uint32_t(1)); }); }); (num(t94805) - ({ double t94804 = (num(f3_49820) * 0.9); (t94804 * num(get(V5_49818, NM(152), SITE(61004)))); })); })), Value(({ Value t94808 = get(V5_49818, NM(8), SITE(61005)); (num(t94808) - ({ Value t94807 = ({ Value t94806 = get(e_49808, NM(8), SITE(61006)); add(t94806, Value((num(f3_49820) * 0.35))); }); (num(t94807) * num(get(V5_49818, NM(152), SITE(61007)))); })); })), Value(({ double t94809 = (0.05 + (num(f3_49820) * 0.2)); (t94809 * num(get(V5_49818, NM(152), SITE(61008)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_49820))))}; call(G.puff2_6414, undefined, t94801, uint32_t(6)); });
}
} }
return undefined;
}
// at 185682
Value w6752(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49915 = num(c.fn->held_()[0]); const Value G23_49910 = c.fn->held_()[1]; const double tall2_49912 = num(c.fn->held_()[2]); const Value a2_49911 = c.fn->held_()[3]; const double A3_49914 = num(c.fn->held_()[4]); const Value table11_49916 = c.fn->held_()[5]; const Value P15_49909 = c.fn->held_()[6]; const Value d_49908 = c.fn->held_()[7];  Value t_49919 = c[0]; 
Value pour_49920 = ({ const Value t94895[] = {t_49919, Value((B14_49915 + 0.4)), Value((B14_49915 + 3.4))}; call(G.on12_6413, undefined, t94895, uint32_t(3)); }); bool late3_49921 = less(t_49919, Value((B14_49915 + 3.6)), 1); Value m3_49922 = made(SHAPE(185), {TX(1078), TX(4166)});
Value men_49923 = listed({made(SHAPE(1169), {TX(4645), Value((num(get(G23_49910, NM(186), SITE(61063))) - 0.3)), Value(1.0), ((Jmod(num(t_49919), 6.0) < 3.0) ? TX(1432) : TX(509)), t_49919, Value(tall2_49912)}), ({ Obj* t94896 = object(7); t94896->put(NM(425), TX(3161)); t94896->put(NM(7), add(get(G23_49910, NM(186), SITE(61064)), Value(0.6))); t94896->put(NM(370), Value(1.0)); t94896->put(NM(361), ((less(t_49919, Value(2.1), 1) && less(t_49919, Value(4.6), 0)) ? TX(635) : (late3_49921 ? TX(1125) : TX(1400)))); t94896->put(NM(174), t_49919); t94896->put(NM(522), Value(tall2_49912)); copyInto(t94896, (late3_49921 ? m3_49922 : Value(0.0))); Value{t94896}; }), ({ Obj* t94897 = object(6); t94897->put(NM(425), TX(3155)); t94897->put(NM(7), Value((num(a2_49911) - 0.02))); t94897->put(NM(370), Value(1.0)); t94897->put(NM(361), (late3_49921 ? TX(1125) : (less(t_49919, Value(A3_49914), 0) ? TX(1240) : TX(1213)))); t94897->put(NM(174), t_49919); copyInto(t94897, (late3_49921 ? m3_49922 : Value(0.0))); Value{t94897}; }), ({ Obj* t94898 = object(7); t94898->put(NM(425), TX(3159)); t94898->put(NM(7), add(a2_49911, Value(0.5))); t94898->put(NM(370), Value(1.0)); t94898->put(NM(361), (less(t_49919, Value(2.0), 0) ? TX(635) : (late3_49921 ? TX(1125) : TX(1400)))); t94898->put(NM(174), t_49919); t94898->put(NM(522), Value(1.0)); copyInto(t94898, (late3_49921 ? m3_49922 : Value(0.0))); Value{t94898}; }), made(SHAPE(1079), {TX(3160), add(a2_49911, Value(1.55)), Value((-1.0)), TX(509), t_49919})});
Value o_49924 = ({ const Value t94899 = men_49923; ({ const Value t94900[] = {Value((-1.0))}; invoke(t94899, NM(81), SITE(61065), t94900, uint32_t(1)); }); });
if (truthy(pour_49920)) {
(void)f6118(o_49924, add(table11_49916, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49921) {
(void)f6118(o_49924, add(table11_49916, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94901 = object(4); t94901->put(NM(1146), made(SHAPE(988), {Value(true)})); copyInto(t94901, (truthy(({ const Value t94902[] = {t_49919, Value(A3_49914), Value(B14_49915)}; call(G.on12_6413, undefined, t94902, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {men_49923}))); t94901->put(NM(76), made(SHAPE(1187), {Value(1.0), Value(1.0)})); t94901->put(NM(149), (truthy(({ const Value t94903[] = {t_49919, Value(A3_49914), Value(B14_49915)}; call(G.on12_6413, undefined, t94903, uint32_t(3)); })) ? listed({Value(function(w6753, "", 1, {P15_49909, d_49908, t_49919, Value(A3_49914)}, 2))}) : listed({Value(function(w6754, "", 1, {P15_49909, t_49919}, 2)), Value(function(w6756, "", 1, {table11_49916, t_49919, Value(B14_49915), d_49908, pour_49920, Value(late3_49921)}, 2))}))); Value{t94901}; });
}
// function 185688
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49909 = c.fn->held_()[0]; const Value t_49919 = c.fn->held_()[1];  Value p_49926 = c[0]; 
Value x02_49928 = add(element(get(P15_49909, NM(688), SITE(61067)), 0.0), Value(0.1)); Value x12_49929 = get(P15_49909, NM(2343), SITE(61068));
for (Walk t94906(listed({listed({x02_49928, add(get(P15_49909, NM(186), SITE(61069)), Value(0.3))}), listed({add(get(P15_49909, NM(186), SITE(61070)), Value(0.3)), x12_49929})})); t94906.next();) { const Value t94907 = listOf(t94906.now()); Value f3_49931 = element(t94907, 0.0); Value g_49932 = element(t94907, 1.0);
{
Value q2_49933 = null;
{ double n3_49934 = 0.0;
for (; (n3_49934 <= 14.0); (n3_49934 = (n3_49934 + 1.0))) {
{
Value s2_49935 = listed({({ const Value t94909[] = {f3_49931, g_49932, Value((n3_49934 / 14.0))}; call(G.mix30_6409, undefined, t94909, uint32_t(3)); }), Value(f6755((n3_49934 / 14.0)))});
if (truthy(q2_49933)) {
(void)({ const Value t94910 = p_49926; ({ const Value t94911[] = {listed({q2_49933, s2_49935}), TX(661), Value(0.012)}; invoke(t94910, NM(117), SITE(61071), t94911, uint32_t(3)); }); });
}
(void)(q2_49933 = s2_49935);
if (truthy(Jmod(n3_49934, 2.0))) {
{
(void)({ const Value t94912 = p_49926; ({ const Value t94913[] = {element(s2_49935, 0.0), Value((num(element(s2_49935, 1.0)) - 0.05)), Value(0.035), ({ Value t94914 = listed({TX(4912), TX(4913), TX(4914), TX(4915)}); element(t94914, Jmod(double(i32(n3_49934) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94912, NM(171), SITE(61072), t94913, uint32_t(5)); }); });
(void)({ const Value t94915 = p_49926; ({ const Value t94916[] = {element(s2_49935, 0.0), Value((num(element(s2_49935, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94917 = (num(t_49919) * 3.0); (t94917 + n3_49934); })))))}; invoke(t94915, NM(470), SITE(61073), t94916, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 194656
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     const Value t95711 = listOf(c[0]); Value k_50227 = element(t95711, 0.0); Value v_50228 = element(t95711, 1.0); 
return ({ const Value t95712 = G.host4_6791; ({ const Value t95713[] = {TX(3010), made(SHAPE(1211), {k_50227, v_50228})}; invoke(t95712, NM(2539), SITE(61753), t95713, uint32_t(2)); }); });
}
// function 196754
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     const Value t96411 = listOf(c[0]); Value v_50379 = element(t96411, 0.0); Value n3_50380 = element(t96411, 1.0); 
return glue({TX(5154), v_50379, TX(5155), (equal(v_50379, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356))) ? TX(2613) : TX(2)), TX(2981), Value(equal(v_50379, (truthy(call(G.dragging_7147, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3356)))), TX(5098), n3_50380, TX(5149)});
}
// fingerTime 333
Value w6982(const Call& c) { (void)c;     Value e_50670 = c[0]; 
return ({ const Value t98276 = ({ Value t98274; t98274 = ({ const Value t98275 = get(e_50670, NM(2698), SITE(64548)); if (t98275.none()) goto L98273; get(t98275, NM(2690), SITE(64549)); }); L98273: t98274; }); truthy(t98276) ? t98276 : get(e_50670, NM(2689), SITE(64550)); });
}
// function 744
Value w7040(const Call& c) { (void)c;     Value c2_50852 = c[0]; 
return listed({element(c2_50852, 0.0), c2_50852});
}
// function 967
Value w7084(const Call& c) { (void)c;     Value a2_51025 = c[0]; Value b_51026 = c[1]; 
return Value(({ bool t99088 = equal(element(b_51026, 0.0), TX(1263)); (double(t99088) - double(equal(element(a2_51025, 0.0), TX(1263)))); }));
}
// function 1636
Value w7183(const Call& c) { (void)c;   const Value p_51552 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1];  const Value t100122 = listOf(c[0]); Value n3_51559 = element(t100122, 0.0); Value s2_51560 = element(t100122, 1.0); Value f3_51561 = element(t100122, 2.0); Value c2_51562 = element(t100122, 3.0); Value i_51563 = c[1]; 
double y_51564 = ((-51.0) + (num(i_51563) * 27.0));
(void)({ const Value t100123 = p_51552; ({ const Value t100124[] = {n3_51559, Value(58.0), Value(y_51564), Value(9.0), TX(5570), made(SHAPE(1304), {TX(13), Value(47.0)})}; invoke(t100123, NM(39), SITE(66195), t100124, uint32_t(6)); }); });
(void)({ const Value t100125 = p_51552; ({ const Value t100126[] = {s2_51560, Value(140.0), Value(y_51564), Value(9.0), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(33.0)})}; invoke(t100125, NM(39), SITE(66196), t100126, uint32_t(6)); }); });
(void)({ const Value t100127 = p_51552; ({ const Value t100128[] = {Value(58.0), Value((y_51564 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t100127, NM(120), SITE(66197), t100128, uint32_t(5)); }); });
(void)({ const Value t100129 = p_51552; ({ const Value t100130[] = {Value(58.0), Value((y_51564 + 9.0)), Value((82.0 * num(({ const Value t100131[] = {f3_51561}; call(clamp67_51412, undefined, t100131, uint32_t(1)); })))), Value(4.6), c2_51562}; invoke(t100129, NM(120), SITE(66198), t100130, uint32_t(5)); }); });
return undefined;
}
// max 2394
Value w7236(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2688
Value w7261(const Call& c) { (void)c;   const Value p_52097 = c.fn->held_()[0];  const Value t101675 = listOf(c[0]); Value c2_52113 = element(t101675, 0.0); Value on14_52114 = element(t101675, 1.0); Value i_52115 = c[1]; 
return ({ const Value t101676 = p_52097; ({ const Value t101677[] = {Value(((-8.0) + (num(i_52115) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_52114) ? c2_52113 : TX(661))}; invoke(t101676, NM(349), SITE(67099), t101677, uint32_t(4)); }); });
}
// function 3014
Value w7288(const Call& c) { (void)c;     Value q2_52309 = c[0]; 
return listed({element(q2_52309, 0.0), element(q2_52309, 1.0), add(element(q2_52309, 5.0), Value(2.0))});
}
// back 5348
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53441 = c[0]; Value S44_53442 = c[1]; Value D11_53443 = c[2]; 
(void)({ const Value t104654 = p_53441; ({ const Value t104655[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5568), TX(422), Value(1.4)}; invoke(t104654, NM(509), SITE(68946), t104655, uint32_t(5)); }); });
for (Walk t104656(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t104656.next();) { const Value t104657 = listOf(t104656.now()); Value px3_53444 = element(t104657, 0.0); Value py2_53445 = element(t104657, 1.0); Value r4_53446 = element(t104657, 2.0);
(void)({ const Value t104658 = p_53441; ({ const Value t104659[] = {px3_53444, py2_53445, r4_53446, TX(4853)}; invoke(t104658, NM(349), SITE(68947), t104659, uint32_t(4)); }); });
}
(void)({ const Value t104660 = p_53441; ({ const Value t104661[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6274)}; invoke(t104660, NM(48), SITE(68948), t104661, uint32_t(5)); }); });
(void)({ const Value t104662 = p_53441; ({ const Value t104663[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(685), TX(5699)}; invoke(t104662, NM(930), SITE(68949), t104663, uint32_t(5)); }); });
(void)({ const Value t104664 = p_53441; ({ const Value t104665[] = {S44_53442, get(S44_53442, NM(24), SITE(68950)), get(S44_53442, NM(130), SITE(68951)), Value(88.0), Value(7.0), TX(6275)}; invoke(t104664, NM(1121), SITE(68952), t104665, uint32_t(6)); }); });
(void)({ const Value t104666 = p_53441; ({ const Value t104667[] = {S44_53442, Value(92.0), made(SHAPE(1300), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6276), TX(6276), TX(6277)})})}; invoke(t104666, NM(2748), SITE(68953), t104667, uint32_t(3)); }); });
(void)({ const Value t104668 = p_53441; ({ const Value t104669[] = {S44_53442, Value(65.0), Value(15.0), TX(6276), made(SHAPE(1298), {({ Obj* t104670 = object(2); copyInto(t104670, G.SANS_166); t104670->put(NM(2725), Value(0.14)); Value{t104670}; }), TX(6195)})}; invoke(t104668, NM(2749), SITE(68954), t104669, uint32_t(5)); }); });
(void)({ const Value t104671 = p_53441; ({ const Value t104672[] = {add(add(TX(6278), get(S44_53442, NM(2750), SITE(68955))), TX(5427)), Value((-44.0)), Value(28.0), Value(8.5), TX(6279), made(SHAPE(1222), {Value(1.0)})}; invoke(t104671, NM(440), SITE(68956), t104672, uint32_t(6)); }); });
(void)({ const Value t104673 = p_53441; ({ const Value t104674[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5551), TX(5552)}; invoke(t104673, NM(154), SITE(68957), t104674, uint32_t(7)); }); });
for (Walk t104675(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t104677[] = {D11_53443}; call(G.two_160, undefined, t104677, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5495)}), listed({Value(94.0), Value(55.0), TX(4147)})})); t104675.next();) { const Value t104676 = listOf(t104675.now()); Value x_53447 = element(t104676, 0.0); Value y_53448 = element(t104676, 1.0); Value n3_53449 = element(t104676, 2.0);
(void)({ const Value t104678 = p_53441; ({ const Value t104679[] = {x_53447, y_53448, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1351), {Value(4.0), n3_53449, (equal(n3_53449, TX(4147)) ? null : TX(6280)), TX(422), Value(8.0), Value(0.56)})}; invoke(t104678, NM(589), SITE(68958), t104679, uint32_t(6)); }); });
}
return undefined;
}
// wing 6018
Value w7525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53709 = c[0]; Value m3_53710 = c[1]; Value f0_53711 = c[2]; Value f1_53712 = c[3]; Value c2_53713 = c[4]; 
if (less(f1_53712, f0_53711, 2)) {
return undefined;
}
Value x_53714 = get(p_53709, NM(7), SITE(69573)); double n3_53715 = Jmax(2.0, std::ceil(((num(f1_53712) - num(f0_53711)) * 22.0)));
(void)({ const Value t105669 = x_53714; invoke(t105669, NM(119), SITE(69574), nullptr, uint32_t(0)); });
{ double i_53716 = 0.0;
for (; (i_53716 <= n3_53715); (i_53716 = (i_53716 + 1.0))) {
{
const Value t105674 = listOf(({ const Value t105671 = self; ({ const Value t105672[] = {({ const Value t105673[] = {f0_53711, f1_53712, Value((i_53716 / n3_53715))}; call(G.mix_138, undefined, t105673, uint32_t(3)); }), m3_53710}; invoke(t105671, NM(81), SITE(69575), t105672, uint32_t(2)); }); })); Value a2_53717 = element(t105674, 0.0); Value b_53718 = element(t105674, 1.0);
(void)({ const Value t105675 = x_53714; ({ const Value t105676[] = {a2_53717, b_53718}; invoke(t105675, NM(276), SITE(69576), t105676, uint32_t(2)); }); });
}
} }
{ double i_53719 = n3_53715;
for (; (i_53719 >= 0.0); (i_53719 = (i_53719 - 1.0))) {
{
Value f3_53720 = ({ const Value t105678[] = {f0_53711, f1_53712, Value((i_53719 / n3_53715))}; call(G.mix_138, undefined, t105678, uint32_t(3)); }); const Value t105681 = listOf(({ const Value t105679 = self; ({ const Value t105680[] = {f3_53720, m3_53710}; invoke(t105679, NM(81), SITE(69577), t105680, uint32_t(2)); }); })); Value a2_53721 = element(t105681, 0.0); Value b_53722 = element(t105681, 1.0);
(void)({ const Value t105682 = x_53714; ({ const Value t105683[] = {add(a2_53721, Value((num(m3_53710) * 5.0))), ({ Value t105684 = add(b_53722, Value(7.0)); add(t105684, Value((num(f3_53720) * 20.0))); })}; invoke(t105682, NM(276), SITE(69578), t105683, uint32_t(2)); }); });
}
} }
(void)({ const Value t105685 = x_53714; invoke(t105685, NM(277), SITE(69579), nullptr, uint32_t(0)); });
(void)({ const Value t105686 = c2_53713; set(x_53714, NM(27), t105686, SITE(69580)); t105686; });
(void)({ const Value t105687 = x_53714; invoke(t105687, NM(204), SITE(69581), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6535
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53971 = c[0]; Value r4_53972 = c[1]; 
Value f3_53973 = ({ const Value t106432[] = {Value((num(r4_53972) / num(get(S44_53971, NM(130), SITE(70067)))))}; call(G.clamp2_136, undefined, t106432, uint32_t(1)); });
return listed({({ const Value t106433 = self; ({ const Value t106434[] = {f3_53973}; invoke(t106433, NM(481), SITE(70068), t106434, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// lights 7405
Value w7666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54419 = c[0]; Value L5_54420 = c[1]; Value kind3_54421 = c[2]; Value D11_54422 = c[3]; Value f3_54423 = c[4]; Value now5_54424 = c[5]; Value flash4_54425 = c[6]; Value on14_54426 = c[7]; 
Value one11_54427 = ({ Value t107664; t107664 = ({ const Value t107665 = get(L5_54420, NM(2781), SITE(71253)); if (t107665.none()) goto L107663; element(t107665, 0.0); }); L107663: t107664; }); Value own9_54428 = (truthy(({ Value t107670; t107670 = ({ const Value t107671 = one11_54427; if (t107671.none()) goto L107669; get(t107671, NM(61), SITE(71260)); }); L107669: t107670; })) ? get(one11_54427, NM(302), SITE(71254)) : (truthy(one11_54427) ? ({ Value t107668 = get(one11_54427, NM(7), SITE(71255)); add(t107668, Value(({ Value t107667 = ({ const Value t107666 = get(get(self, NM(863), SITE(71256)), NM(7), SITE(71257)); truthy(t107666) ? t107666 : Value(0.0); }); (num(t107667) * num(get(L5_54420, NM(152), SITE(71258)))); }))); }) : get(L5_54420, NM(331), SITE(71259)))); Value R6_54429 = (truthy(get(L5_54420, NM(819), SITE(71268))) ? get(L5_54420, NM(295), SITE(71261)) : (truthy(get(self, NM(1007), SITE(71267))) ? Value(({ double t107672 = (num(get(L5_54420, NM(1013), SITE(71262))) / 2.0); Jmin(t107672, num(get(L5_54420, NM(295), SITE(71263)))); })) : (truthy(get(self, NM(294), SITE(71266))) ? get(L5_54420, NM(295), SITE(71264)) : Value((num(get(L5_54420, NM(295), SITE(71265))) - 52.0))))); double off3_54430 = (num(own9_54428) - num(get(L5_54420, NM(331), SITE(71269)))); Value cx_54431 = ({ Value t107673 = get(L5_54420, NM(331), SITE(71270)); add(t107673, Value(((std::fabs(off3_54430) <= Jmax(0.0, (num(R6_54429) - 34.0))) ? off3_54430 : 0.0))); }); double W9_54432 = ({ double t107675 = Jmin(((num(R6_54429) - std::fabs((num(cx_54431) - num(get(L5_54420, NM(331), SITE(71271)))))) * 2.0), 230.0); (t107675 - (truthy(({ const Value t107674 = get(self, NM(1007), SITE(71272)); truthy(t107674) ? t107674 : get(self, NM(294), SITE(71273)); })) ? 12.0 : 0.0)); }); Value y_54433 = ({ Value t107680 = get(L5_54420, NM(13), SITE(71274)); add(t107680, Value((truthy(({ const Value t107679 = ({ Value t107677; t107677 = ({ const Value t107678 = get(L5_54420, NM(819), SITE(71275)); if (t107678.none()) goto L107676; get(t107678, NM(145), SITE(71276)); }); L107676: t107677; }); !truthy(t107679) ? t107679 : Value(equal(kind3_54421, TX(1784))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54426)) {
{
(void)(f3_54423 = Value(0.0));
(void)(now5_54424 = Value(false));
}
}
Value bed3_54435 = Value(function(w7668, "bed3", 2, {x_54419, cx_54431, y_54433, self}, 2));
if (equal(kind3_54421, TX(1784))) {
{
(void)({ const Value t107681[] = {Value(8.0), Value(8.0)}; call(bed3_54435, undefined, t107681, uint32_t(2)); });
(void)({ double t107687 = (truthy(({ Value t107683; t107683 = ({ const Value t107684 = get(L5_54420, NM(819), SITE(71277)); if (t107684.none()) goto L107682; get(t107684, NM(145), SITE(71278)); }); L107682: t107683; })) ? 3.5 : 5.0); f7667(cx_54431, t107687, TX(5497), ({ const Value t107686 = ({ const Value t107685 = now5_54424; !truthy(t107685) ? t107685 : flash4_54425; }); truthy(t107686) ? t107686 : Value(less(f3_54423, Value(1.0), 3)); }), x_54419, y_54433); });
return undefined;
}
}
if (equal(kind3_54421, TX(628))) {
{
const Value t107689 = listOf(({ const Value t107688 = get(D11_54422, NM(98), SITE(71279)); truthy(t107688) ? t107688 : listed({TX(5497), Value(5.0)}); })); Value c2_54446 = element(t107689, 0.0); Value n4_54447 = element(t107689, 1.0); double g2_54448 = ({ double t107690 = (less(n4_54447, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107690, (W9_54432 / num(n4_54447))); });
(void)({ const Value t107691[] = {Value((((num(n4_54447) * g2_54448) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54435, undefined, t107691, uint32_t(2)); });
{ double i_54449 = 0.0;
for (; less(Value(i_54449), n4_54447, 0); (i_54449 = (i_54449 + 1.0))) {
(void)({ Value t107695 = add(cx_54431, Value((({ double t107693 = i_54449; (t107693 - ((num(n4_54447) - 1.0) / 2.0)); }) * g2_54448))); f7667(t107695, Jmin(4.0, (g2_54448 * 0.31)), c2_54446, (truthy(now5_54424) ? flash4_54425 : Value(({ Value t107694 = f3_54423; less(t107694, Value(((i_54449 + 0.5) / num(n4_54447))), 1); }))), x_54419, y_54433); });
} }
return undefined;
}
}
if (equal(kind3_54421, TX(5356))) {
{
double n4_54450 = 13.0; double g2_54451 = Jmin(14.0, (W9_54432 / n4_54450));
(void)({ const Value t107696[] = {Value((((n4_54450 * g2_54451) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54435, undefined, t107696, uint32_t(2)); });
{ double i_54452 = 0.0;
for (; (i_54452 < n4_54450); (i_54452 = (i_54452 + 1.0))) {
{
double e_54453 = (({ double t107698 = i_54452; Jmin(t107698, ((n4_54450 - 1.0) - i_54452)); }) / 6.0);
(void)({ Value t107699 = add(cx_54431, Value(((i_54452 - 6.0) * g2_54451))); Value t107700 = (truthy(now5_54424) ? TX(6711) : ((e_54453 < 0.34) ? TX(6255) : ((e_54453 < 0.67) ? TX(6712) : TX(5497)))); f7667(t107699, Jmin(3.6, (g2_54451 * 0.31)), t107700, (truthy(now5_54424) ? flash4_54425 : Value(less(f3_54423, Value(((e_54453 * 0.92) + 0.05)), 1))), x_54419, y_54433); });
}
} }
return undefined;
}
}
double n3_54436 = 15.0; double g_54437 = 3.0; double w_54438 = ((W9_54432 - (g_54437 * (n3_54436 - 1.0))) / n3_54436); double lit8_54439 = Jround((num(f3_54423) * n3_54436));
(void)({ const Value t107701[] = {Value(((W9_54432 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54435, undefined, t107701, uint32_t(2)); });
{ double i_54454 = 0.0;
for (; (i_54454 < n3_54436); (i_54454 = (i_54454 + 1.0))) {
{
(void)({ const Value t107703 = (truthy(now5_54424) ? (truthy(flash4_54425) ? TX(6713) : get(G.C_30, NM(1119), SITE(71280))) : ((i_54454 < lit8_54439) ? ((i_54454 < 6.0) ? get(G.C_30, NM(2027), SITE(71281)) : ((i_54454 < 11.0) ? get(G.C_30, NM(32), SITE(71282)) : get(G.C_30, NM(24), SITE(71283)))) : TX(6714))); set(x_54419, NM(27), t107703, SITE(71284)); t107703; });
(void)({ const Value t107704 = x_54419; ({ const Value t107705[] = {Value(({ double t107706 = (num(cx_54431) - (W9_54432 / 2.0)); (t107706 + (i_54454 * (w_54438 + g_54437))); })), Value((num(y_54433) - 4.0)), Value(w_54438), Value(8.0)}; invoke(t107704, NM(46), SITE(71285), t107705, uint32_t(4)); }); });
}
} }
return undefined;
}
// under 8026
Value w7748(const Call& c) { Globals& G = *now_; (void)c;     Value i_54718 = c[0]; Value x_54719 = c[1]; Value r4_54720 = c[2]; Value tilt2_54721 = c[3]; 
double y_54722 = INFINITY;
for (Walk t108186(({ const Value t108188[] = {i_54718}; call(G.large_227, undefined, t108188, uint32_t(1)); })); t108186.next();) { const Value t108187 = listOf(t108186.now()); Value a2_54723 = element(t108187, 0.0); Value b_54724 = element(t108187, 1.0); Value q2_54725 = element(t108187, 2.0); Value a0_54726 = element(t108187, 3.0); Value a1_54727 = element(t108187, 4.0);
{ double j_54728 = 0.0;
for (; (j_54728 <= 16.0); (j_54728 = (j_54728 + 1.0))) {
{
Value g_54729 = ({ const Value t108190[] = {({ const Value t108191[] = {a0_54726, a1_54727, Value((j_54728 / 16.0))}; call(G.mix2_189, undefined, t108191, uint32_t(3)); })}; call(G.rad_190, undefined, t108190, uint32_t(1)); }); double X_54730 = (num(add(a2_54723, Value(((std::cos(num(g_54729)) * num(q2_54725)) * 0.8)))) - num(x_54719)); double Y_54731 = ((num(b_54724) - ((std::sin(num(g_54729)) * num(q2_54725)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54730)), r4_54720, 0)) {
(void)(y_54722 = ({ double t108192 = y_54722; Jmin(t108192, (Y_54731 - (num(tilt2_54721) * std::sqrt(((num(r4_54720) * num(r4_54720)) - (X_54730 * X_54730)))))); }));
}
}
} }
}
return Value(y_54722);
}
// mid 8581
Value w7808(const Call& c) { Globals& G = *now_; (void)c;     Value l_55086 = c[0]; Value f3_55087 = c[1]; 
if (!truthy(lengthOf(l_55086, SITE(72568)))) {
return Value(0.0);
}
Value a2_55088 = ({ const Value t109075 = ({ const Value t109074 = l_55086; invoke(t109074, NM(74), SITE(72569), nullptr, uint32_t(0)); }); ({ const Value t109076[] = {Value(function(w7809, "", 2, {}, 2))}; invoke(t109075, NM(78), SITE(72570), t109076, uint32_t(1)); }); });
return ({ const Value t109077[] = {element(a2_55088, ({ double t109078 = (num(lengthOf(a2_55088, SITE(72571))) - 1.0); Jmin(t109078, double(i32((num(lengthOf(a2_55088, SITE(72572))) * num(f3_55087))) | i32(0.0))); }))}; call(G.r1_244, undefined, t109077, uint32_t(1)); });
}
// send 8805
Value w7845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_55167 = c[0]; 
(void)({ const bool t109424 = false; set(self, NM(1322), Value(t109424), SITE(72909)); t109424; });
Value w_55168 = get(self, NM(762), SITE(72910));
if (truthy(({ const Value t109428 = ({ const bool t109426 = (!truthy(get(self, NM(220), SITE(72911))) || !truthy(lengthOf(get(self, NM(871), SITE(72912)), SITE(72913)))); t109426 ? Value(t109426) : ({ const Value t109425 = get(self, NM(1141), SITE(72914)); !truthy(t109425) ? t109425 : Value(!truthy(last4_55167)); }); }); truthy(t109428) ? t109428 : Value(({ Value t109427 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109427, get(self, NM(859), SITE(72915)), 0); })); }))) {
return undefined;
}
Value rows6_55169 = ({ const Value t109429 = get(self, NM(871), SITE(72916)); ({ const Value t109430[] = {Value(0.0)}; invoke(t109429, NM(540), SITE(72917), t109430, uint32_t(1)); }); }); Value text2_55170 = add(({ const Value t109433 = ({ const Value t109431 = rows6_55169; ({ const Value t109432[] = {Value(function(w7846, "", 1, {}, 2))}; invoke(t109431, NM(16), SITE(72918), t109432, uint32_t(1)); }); }); ({ const Value t109434[] = {TX(2066)}; invoke(t109433, NM(17), SITE(72919), t109434, uint32_t(1)); }); }), TX(2066));
if (equal(w_55168, TX(6798))) {
{
{ try {
(void)({ const Value t109436 = get(self, NM(288), SITE(72920)); ({ const Value t109437[] = {made(SHAPE(1405), {G.sid_243, text2_55170})}; invoke(t109436, NM(2819), SITE(72921), t109437, uint32_t(1)); }); });
}
 catch (Thrown& t109435) { (void)t109435; 
} }
return undefined;
}
}
(void)({ const bool t109438 = true; set(self, NM(1141), Value(t109438), SITE(72922)); t109438; });
(void)({ const Value t109446 = ({ const Value t109444 = ({ const Value t109442 = ({ const Value t109439[] = {({ const Value t109440 = get(global(NM(421), SITE(72924)), NM(2814), SITE(72925)); truthy(t109440) ? t109440 : TX(2173); }), made(SHAPE(1406), {TX(6821), made(SHAPE(1407), {TX(6822), G.sid_243}), text2_55170, ({ const Value t109441 = last4_55167; !truthy(t109441) ? t109441 : Value(less(lengthOf(text2_55170, SITE(72926)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1329), SITE(72923)), undefined, t109439, uint32_t(2)); }); ({ const Value t109443[] = {Value(function(w7847, "", 1, {self}, 2))}; invoke(t109442, NM(1340), SITE(72927), t109443, uint32_t(1)); }); }); ({ const Value t109445[] = {Value(function(w7848, "", 1, {rows6_55169, self}, 2))}; invoke(t109444, NM(2830), SITE(72928), t109445, uint32_t(1)); }); }); ({ const Value t109447[] = {Value(function(w7849, "", 0, {self}, 2))}; invoke(t109446, NM(2864), SITE(72929), t109447, uint32_t(1)); }); });
return undefined;
}
// function 11110
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56239 = c.fn->held_()[0];  Value s2_56242 = c[0]; 
(void)({ const Value t111372[] = {K2_56239, Value((-100.0)), Value(25.0), Value((num(s2_56242) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111372, uint32_t(5)); });
(void)({ const Value t111373[] = {K2_56239, listed({Value(112.0), Value(24.0), Value((num(s2_56242) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56242) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111373, uint32_t(5)); });
return undefined;
}
// spare 12137
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56515 = c[0]; Value x_56516 = c[1]; Value y_56517 = c[2]; Value r4_56518 = c[3]; Value t112265 = c[4]; if (t112265.undef()) t112265 = TX(152); Value hub2_56519 = t112265; 
(void)({ const Value t112266 = P15_56515; ({ const Value t112267[] = {({ const Value t112268[] = {x_56516, y_56517, r4_56518}; call(G.ov3_446, undefined, t112268, uint32_t(3)); }), TX(154)}; invoke(t112266, NM(116), SITE(74424), t112267, uint32_t(2)); }); });
(void)({ const Value t112269 = P15_56515; ({ const Value t112270[] = {({ const Value t112271[] = {x_56516, y_56517, Value((num(r4_56518) * 0.97))}; call(G.ov3_446, undefined, t112271, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t112269, NM(117), SITE(74425), t112270, uint32_t(4)); }); });
(void)({ const Value t112272 = P15_56515; ({ const Value t112273[] = {({ const Value t112274[] = {x_56516, y_56517, Value((num(r4_56518) * 0.8))}; call(G.ov3_446, undefined, t112274, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t112272, NM(117), SITE(74426), t112273, uint32_t(4)); }); });
(void)({ const Value t112275 = P15_56515; ({ const Value t112276[] = {({ const Value t112277[] = {x_56516, y_56517, Value((num(r4_56518) * 0.6))}; call(G.ov3_446, undefined, t112277, uint32_t(3)); }), hub2_56519}; invoke(t112275, NM(116), SITE(74427), t112276, uint32_t(2)); }); });
(void)({ const Value t112278 = P15_56515; ({ const Value t112279[] = {({ const Value t112280[] = {x_56516, y_56517, Value((num(r4_56518) * 0.6))}; call(G.ov3_446, undefined, t112280, uint32_t(3)); }), Value((num(y_56517) - (num(r4_56518) * 0.6))), add(y_56517, Value((num(r4_56518) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t112278, NM(127), SITE(74428), t112279, uint32_t(4)); }); });
(void)({ const Value t112281 = P15_56515; ({ const Value t112282[] = {({ const Value t112283[] = {x_56516, y_56517, Value((num(r4_56518) * 0.2))}; call(G.ov3_446, undefined, t112283, uint32_t(3)); }), TX(119)}; invoke(t112281, NM(116), SITE(74429), t112282, uint32_t(2)); }); });
{ double i_56520 = 0.0;
for (; (i_56520 < 5.0); (i_56520 = (i_56520 + 1.0))) {
{
double a2_56521 = ((i_56520 * 1.2566) + 0.3);
(void)({ const Value t112285 = P15_56515; ({ const Value t112286[] = {({ const Value t112287[] = {add(x_56516, Value(((std::cos(a2_56521) * num(r4_56518)) * 0.34))), add(y_56517, Value(((std::sin(a2_56521) * num(r4_56518)) * 0.34))), Value((num(r4_56518) * 0.055))}; call(G.ov3_446, undefined, t112287, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t112285, NM(116), SITE(74430), t112286, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 12828
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56624 = c[0]; 
(void)({ const Value t113076 = P15_56624; ({ const Value t113077[] = {({ const Value t113078[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t113078, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t113076, NM(117), SITE(74642), t113077, uint32_t(4)); }); });
(void)({ const Value t113079[] = {P15_56624, ({ const Value t113080[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t113080, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t113079, uint32_t(5)); });
(void)({ const Value t113081 = P15_56624; ({ const Value t113082[] = {({ const Value t113083[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t113083, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t113081, NM(116), SITE(74643), t113082, uint32_t(3)); }); });
for (Walk t113084(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t113084.next();) { const Value t113085 = listOf(t113084.now()); Value x_56625 = element(t113085, 0.0); Value c2_56626 = element(t113085, 1.0);
{
(void)({ const Value t113086 = P15_56624; ({ const Value t113087[] = {({ const Value t113088[] = {listed({x_56625, Value(112.0), Value(0.0)}), listed({add(x_56625, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56625) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t113088, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113086, NM(116), SITE(74644), t113087, uint32_t(2)); }); });
(void)({ const Value t113089 = P15_56624; ({ const Value t113090[] = {({ const Value t113091[] = {x_56625, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t113091, uint32_t(4)); }), c2_56626}; invoke(t113089, NM(116), SITE(74645), t113090, uint32_t(2)); }); });
}
}
(void)({ const Value t113092[] = {P15_56624, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7286, undefined, t113092, uint32_t(6)); });
(void)({ const Value t113093[] = {P15_56624, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113093, uint32_t(6)); });
(void)({ const Value t113094 = P15_56624; ({ const Value t113095[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t113094, NM(136), SITE(74646), t113095, uint32_t(4)); }); });
(void)({ const Value t113096 = P15_56624; ({ const Value t113097[] = {({ const Value t113098[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t113098, uint32_t(5)); }), TX(59)}; invoke(t113096, NM(129), SITE(74647), t113097, uint32_t(2)); }); });
(void)({ const Value t113099 = P15_56624; ({ const Value t113100[] = {({ const Value t113101[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t113101, uint32_t(5)); }), TX(119)}; invoke(t113099, NM(116), SITE(74648), t113100, uint32_t(2)); }); });
(void)({ const Value t113102[] = {P15_56624, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t113102, uint32_t(4)); });
return undefined;
}
// lamps 14080
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56838 = c[0]; 
(void)({ const Value t114355 = P16_56838; ({ const Value t114356[] = {({ const Value t114357[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx3_445, undefined, t114357, uint32_t(5)); }), TX(119)}; invoke(t114355, NM(129), SITE(75015), t114356, uint32_t(2)); }); });
for (Walk t114358(listed({Value(82.0), Value(102.0)})); t114358.next();) { Value x_56839 = t114358.now();
(void)f96(P16_56838, TX(117), x_56839, 122.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114359 = P16_56838; ({ const Value t114360[] = {TX(143), ({ const Value t114361[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t114361, uint32_t(5)); })}; invoke(t114359, NM(133), SITE(75016), t114360, uint32_t(2)); }); });
return undefined;
}
// function 14217
Value w8301(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56861 = c.fn->held_()[0];   
(void)({ const Value t114502 = P15_56861; ({ const Value t114503[] = {({ const Value t114504[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114504, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114502, NM(127), SITE(75065), t114503, uint32_t(4)); }); });
(void)({ const Value t114505 = P15_56861; ({ const Value t114506[] = {({ const Value t114507[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114507, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114505, NM(116), SITE(75066), t114506, uint32_t(2)); }); });
(void)({ const Value t114508 = P15_56861; ({ const Value t114509[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114508, NM(116), SITE(75067), t114509, uint32_t(2)); }); });
(void)({ const Value t114510 = P15_56861; ({ const Value t114511[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114510, NM(116), SITE(75068), t114511, uint32_t(2)); }); });
for (Walk t114512(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114512.next();) { const Value t114513 = listOf(t114512.now()); Value y_56864 = element(t114513, 0.0); Value o_56865 = element(t114513, 1.0); Value c2_56866 = element(t114513, 2.0);
{ double i_56867 = (-4.0);
for (; (i_56867 < 5.0); (i_56867 = (i_56867 + 1.0))) {
{
Value x_56868 = add(Value((i_56867 * 34.0)), o_56865);
(void)({ const Value t114515 = P15_56861; ({ const Value t114516[] = {glue({TX(89), Value((num(x_56868) - 24.0)), TX(1), Value((num(y_56864) - 22.0)), TX(124), Value((num(x_56868) - 22.0)), TX(1), add(y_56864, Value(10.0)), TX(67), add(x_56868, Value(4.0)), TX(1), add(y_56864, Value(20.0)), TX(67), add(x_56868, Value(14.0)), TX(1), add(y_56864, Value(4.0)), TX(124), add(x_56868, Value(6.0)), TX(1), add(y_56864, Value(8.0)), TX(67), add(x_56868, Value(2.0)), TX(1), Value((num(y_56864) - 2.0)), TX(67), add(x_56868, Value(22.0)), TX(1), Value((num(y_56864) - 22.0)), TX(91)}), c2_56866}; invoke(t114515, NM(116), SITE(75069), t114516, uint32_t(2)); }); });
(void)({ const Value t114517 = P15_56861; ({ const Value t114518[] = {glue({TX(89), Value((num(x_56868) - 23.0)), TX(1), Value((num(y_56864) - 8.0)), TX(124), Value((num(x_56868) - 18.0)), TX(1), add(y_56864, Value(12.0)), TX(67), add(x_56868, Value(4.0)), TX(1), add(y_56864, Value(18.0)), TX(67), add(x_56868, Value(13.0)), TX(1), add(y_56864, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114517, NM(117), SITE(75070), t114518, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// bare 14364
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56894 = c[0]; Value t114601 = c[1]; if (t114601.undef()) t114601 = Value(96.0); Value h4_56895 = t114601; 
(void)({ const Value t114602 = P15_56894; ({ const Value t114603[] = {({ const Value t114604[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114604, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114602, NM(116), SITE(75097), t114603, uint32_t(2)); }); });
(void)({ const Value t114605 = P15_56894; ({ const Value t114606[] = {({ const Value t114607[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114607, uint32_t(5)); }), TX(129)}; invoke(t114605, NM(129), SITE(75098), t114606, uint32_t(2)); }); });
(void)({ const Value t114608 = P15_56894; ({ const Value t114609[] = {({ const Value t114610[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114610, uint32_t(4)); }), TX(129)}; invoke(t114608, NM(116), SITE(75099), t114609, uint32_t(2)); }); });
(void)({ const Value t114611 = P15_56894; ({ const Value t114612[] = {({ const Value t114613[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114613, uint32_t(4)); }), TX(70)}; invoke(t114611, NM(116), SITE(75100), t114612, uint32_t(2)); }); });
(void)f134(P15_56894, h4_56895, 118.0);
return undefined;
}
// lid 14494
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56926 = c[0]; 
(void)({ const Value t114742 = P15_56926; ({ const Value t114743[] = {({ const Value t114744[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114744, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114742, NM(116), SITE(75138), t114743, uint32_t(2)); }); });
return undefined;
}
// back 16060
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57243 = c[0]; 
(void)({ const Value t116638 = P15_57243; ({ const Value t116639[] = {({ const Value t116640[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx3_445, undefined, t116640, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t116638, NM(117), SITE(75799), t116639, uint32_t(4)); }); });
(void)({ const Value t116641[] = {P15_57243, ({ const Value t116642[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx3_445, undefined, t116642, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one_488, undefined, t116641, uint32_t(5)); });
(void)({ const Value t116643 = P15_57243; ({ const Value t116644[] = {({ const Value t116645[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx3_445, undefined, t116645, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116643, NM(116), SITE(75800), t116644, uint32_t(2)); }); });
(void)({ const Value t116646 = P15_57243; ({ const Value t116647[] = {({ const Value t116648[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116648, uint32_t(4)); }), TX(129)}; invoke(t116646, NM(116), SITE(75801), t116647, uint32_t(2)); }); });
(void)({ const Value t116649 = P15_57243; ({ const Value t116650[] = {({ const Value t116651[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov3_446, undefined, t116651, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116649, NM(127), SITE(75802), t116650, uint32_t(4)); }); });
(void)({ const Value t116652 = P15_57243; ({ const Value t116653[] = {({ const Value t116654[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx3_445, undefined, t116654, uint32_t(4)); }), TX(70)}; invoke(t116652, NM(116), SITE(75803), t116653, uint32_t(2)); }); });
(void)({ const Value t116655[] = {P15_57243, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116655, uint32_t(6)); });
(void)({ const Value t116656[] = {P15_57243, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents_508, undefined, t116656, uint32_t(6)); });
(void)({ const Value t116657[] = {P15_57243, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_569, undefined, t116657, uint32_t(5)); });
(void)({ const Value t116658[] = {P15_57243, Value(108.0), Value(82.0)}; call(G.moontail_567, undefined, t116658, uint32_t(3)); });
return undefined;
}
// bonnet 16562
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57363 = c[0]; 
Value d_57364 = ({ const Value t117427[] = {TX(7408)}; call(G.s_576, undefined, t117427, uint32_t(1)); });
(void)({ const Value t117428 = P15_57363; ({ const Value t117429[] = {d_57364}; invoke(t117428, NM(116), SITE(76062), t117429, uint32_t(1)); }); });
(void)({ const Value t117430 = P15_57363; ({ const Value t117431[] = {d_57364, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117430, NM(127), SITE(76063), t117431, uint32_t(4)); }); });
(void)({ const Value t117432 = P15_57363; ({ const Value t117433[] = {({ const Value t117434[] = {TX(7409)}; call(G.s_576, undefined, t117434, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117432, NM(117), SITE(76064), t117433, uint32_t(4)); }); });
(void)({ const Value t117435 = P15_57363; ({ const Value t117436[] = {({ const Value t117437[] = {TX(7410)}; call(G.s_576, undefined, t117437, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117435, NM(117), SITE(76065), t117436, uint32_t(4)); }); });
return undefined;
}
// D11 25405
double f8710(Value p_58330, Value q2_58331) { 
return ({ const double t122277 = ({ double t122276 = ({ Value t122274 = element(p_58330, 0.0); (num(t122274) - num(element(q2_58331, 0.0))); }); Jhypot(t122276, ({ Value t122275 = element(p_58330, 1.0); (num(t122275) - num(element(q2_58331, 1.0))); })); }); truthy(t122277) ? t122277 : 0.000001; });
}
// draw 28192
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58958 = c[0]; 
(void)({ const Value t126908[] = {P15_58958, ({ const Value t126909[] = {TX(8981)}; call(G.run2_740, undefined, t126909, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126908, uint32_t(5)); });
(void)({ const Value t126910 = P15_58958; ({ const Value t126911[] = {({ const Value t126912[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126912, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126910, NM(129), SITE(79544), t126911, uint32_t(2)); }); });
(void)({ const Value t126913[] = {P15_58958, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126913, uint32_t(5)); });
(void)({ const Value t126914 = P15_58958; ({ const Value t126915[] = {({ const Value t126916[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126916, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126914, NM(129), SITE(79545), t126915, uint32_t(2)); }); });
(void)({ const Value t126917 = P15_58958; ({ const Value t126918[] = {({ const Value t126919[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126919, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126917, NM(128), SITE(79546), t126918, uint32_t(4)); }); });
(void)({ const Value t126920[] = {P15_58958, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126920, uint32_t(5)); });
{ double i_58959 = 0.0;
for (; (i_58959 < 8.0); (i_58959 = (i_58959 + 1.0))) {
(void)({ const Value t126922 = P15_58958; ({ const Value t126923[] = {glue({TX(89), Value((28.0 + (i_58959 * 1.9))), TX(1), ({ const Value t126924[] = {Value(((-2.9) - (i_58959 * 0.61)))}; call(G.R2_778, undefined, t126924, uint32_t(1)); }), TX(69), Value((27.0 + (i_58959 * 1.9))), TX(1), ({ const Value t126925[] = {Value(((-6.4) - (i_58959 * 0.61)))}; call(G.R2_778, undefined, t126925, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126922, NM(128), SITE(79547), t126923, uint32_t(4)); }); });
} }
return undefined;
}
// dash 28741
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59130 = c[0]; 
(void)({ const Value t127719 = P15_59130; ({ const Value t127720[] = {TX(9156), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t127719, NM(116), SITE(79871), t127720, uint32_t(2)); }); });
(void)({ const Value t127721 = P15_59130; ({ const Value t127722[] = {TX(9157), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t127721, NM(127), SITE(79872), t127722, uint32_t(4)); }); });
(void)({ const Value t127723 = P15_59130; ({ const Value t127724[] = {TX(9158), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t127723, NM(116), SITE(79873), t127724, uint32_t(2)); }); });
(void)({ const Value t127725 = P15_59130; ({ const Value t127726[] = {TX(9159), Value(0.6), TX(70), Value(0.7)}; invoke(t127725, NM(117), SITE(79874), t127726, uint32_t(4)); }); });
(void)({ const Value t127727 = P15_59130; ({ const Value t127728[] = {TX(9160), TX(70)}; invoke(t127727, NM(116), SITE(79875), t127728, uint32_t(2)); }); });
(void)({ const Value t127729 = P15_59130; ({ const Value t127730[] = {TX(9161), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t127729, NM(117), SITE(79876), t127730, uint32_t(4)); }); });
(void)({ const Value t127731[] = {P15_59130, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_832, undefined, t127731, uint32_t(6)); });
(void)({ const Value t127732[] = {P15_59130, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127732, uint32_t(6)); });
(void)({ const Value t127733[] = {P15_59130, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t127733, uint32_t(6)); });
for (Walk t127734(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t127734.next();) { Value x_59131 = t127734.now();
(void)({ const Value t127735 = P15_59130; ({ const Value t127736[] = {({ const Value t127737[] = {x_59131, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box5_806, undefined, t127737, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t127735, NM(116), SITE(79877), t127736, uint32_t(3)); }); });
}
(void)({ const Value t127738 = P15_59130; ({ const Value t127739[] = {TX(9162), TX(59)}; invoke(t127738, NM(116), SITE(79878), t127739, uint32_t(2)); }); });
(void)({ const Value t127740 = P15_59130; ({ const Value t127741[] = {TX(9163), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t127740, NM(116), SITE(79879), t127741, uint32_t(2)); }); });
(void)({ const Value t127742 = P15_59130; ({ const Value t127743[] = {({ const Value t127744[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box5_806, undefined, t127744, uint32_t(5)); }), TX(70)}; invoke(t127742, NM(116), SITE(79880), t127743, uint32_t(2)); }); });
(void)({ const Value t127745 = P15_59130; ({ const Value t127746[] = {({ const Value t127747[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127747, uint32_t(5)); }), TX(70)}; invoke(t127745, NM(116), SITE(79881), t127746, uint32_t(2)); }); });
(void)({ const Value t127748 = P15_59130; ({ const Value t127749[] = {({ const Value t127750[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127750, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127748, NM(116), SITE(79882), t127749, uint32_t(2)); }); });
(void)({ const Value t127751 = P15_59130; ({ const Value t127752[] = {({ const Value t127753[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box5_806, undefined, t127753, uint32_t(5)); }), TX(70)}; invoke(t127751, NM(116), SITE(79883), t127752, uint32_t(2)); }); });
(void)({ const Value t127754 = P15_59130; ({ const Value t127755[] = {({ const Value t127756[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t127756, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t127754, NM(116), SITE(79884), t127755, uint32_t(2)); }); });
(void)({ const Value t127757 = P15_59130; ({ const Value t127758[] = {TX(9164), Value(0.5), TX(70), Value(0.5)}; invoke(t127757, NM(117), SITE(79885), t127758, uint32_t(4)); }); });
(void)({ const Value t127759[] = {P15_59130, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t127759, uint32_t(6)); });
(void)({ const Value t127760 = P15_59130; ({ const Value t127761[] = {TX(9165), Value(0.4), TX(70), Value(0.5)}; invoke(t127760, NM(117), SITE(79886), t127761, uint32_t(4)); }); });
(void)({ const Value t127762 = P15_59130; ({ const Value t127763[] = {({ const Value t127764[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t127764, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t127762, NM(116), SITE(79887), t127763, uint32_t(3)); }); });
(void)({ const Value t127765[] = {P15_59130, Value(51.0), Value(20.0)}; call(G.mirror_811, undefined, t127765, uint32_t(3)); });
return undefined;
}
// bonnet 28891
Value w8885(const Call& c) { (void)c;     Value P15_59159 = c[0]; 
(void)({ const Value t127974 = P15_59159; ({ const Value t127975[] = {TX(9220), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127974, NM(127), SITE(79973), t127975, uint32_t(4)); }); });
(void)({ const Value t127976 = P15_59159; ({ const Value t127977[] = {TX(9221), Value(0.4), TX(123), Value(0.6)}; invoke(t127976, NM(117), SITE(79974), t127977, uint32_t(4)); }); });
(void)({ const Value t127978 = P15_59159; ({ const Value t127979[] = {TX(9222), Value(0.4), TX(123), Value(0.35)}; invoke(t127978, NM(117), SITE(79975), t127979, uint32_t(4)); }); });
return undefined;
}
// bonnet 29065
Value w8892(const Call& c) { (void)c;     Value P15_59189 = c[0]; 
Value N8_59190 = TX(9284);
(void)({ const Value t128294 = P15_59189; ({ const Value t128295[] = {N8_59190, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128294, NM(127), SITE(80096), t128295, uint32_t(4)); }); });
(void)({ const Value t128296 = P15_59189; ({ const Value t128297[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t128296, NM(117), SITE(80097), t128297, uint32_t(4)); }); });
(void)({ const Value t128298 = P15_59189; ({ const Value t128299[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t128298, NM(117), SITE(80098), t128299, uint32_t(4)); }); });
(void)({ const Value t128300 = P15_59189; ({ const Value t128301[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t128300, NM(117), SITE(80099), t128301, uint32_t(4)); }); });
return undefined;
}
// p 29100
Value f8895(Value r4_59202, double t_59203, double c2_59198, double s2_59199) { 
return glue({({ const Value t128369 = Value(((num(r4_59202) * c2_59198) - (t_59203 * s2_59199))); ({ const Value t128370[] = {Value(2.0)}; invoke(t128369, NM(437), SITE(80125), t128370, uint32_t(1)); }); }), TX(1), ({ const Value t128371 = Value(((num(r4_59202) * s2_59199) + (t_59203 * c2_59198))); ({ const Value t128372[] = {Value(2.0)}; invoke(t128371, NM(437), SITE(80126), t128372, uint32_t(1)); }); })});
}
// draw 32019
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59994 = c[0]; 
(void)({ const Value t133310 = P15_59994; ({ const Value t133311[] = {({ const Value t133312[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t133312, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t133310, NM(117), SITE(82063), t133311, uint32_t(4)); }); });
(void)({ const Value t133313 = P15_59994; ({ const Value t133314[] = {({ const Value t133315[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_805, undefined, t133315, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t133313, NM(117), SITE(82064), t133314, uint32_t(4)); }); });
(void)({ const Value t133316 = P15_59994; ({ const Value t133317[] = {({ const Value t133318[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_805, undefined, t133318, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t133316, NM(117), SITE(82065), t133317, uint32_t(4)); }); });
{ double i_59995 = 0.0;
for (; (i_59995 < 44.0); (i_59995 = (i_59995 + 1.0))) {
{
double a2_59996 = (i_59995 * 0.1428); double r4_59997 = (18.3 + (Jmod(i_59995, 3.0) * 0.35));
(void)({ const Value t133320 = P15_59994; ({ const Value t133321[] = {glue({TX(89), ({ const Value t133322 = Value((r4_59997 * std::cos(a2_59996))); ({ const Value t133323[] = {Value(2.0)}; invoke(t133322, NM(437), SITE(82066), t133323, uint32_t(1)); }); }), TX(1), ({ const Value t133324 = Value((r4_59997 * std::sin(a2_59996))); ({ const Value t133325[] = {Value(2.0)}; invoke(t133324, NM(437), SITE(82067), t133325, uint32_t(1)); }); }), TX(69), ({ const Value t133326 = Value((r4_59997 * std::cos((a2_59996 + 0.1)))); ({ const Value t133327[] = {Value(2.0)}; invoke(t133326, NM(437), SITE(82068), t133327, uint32_t(1)); }); }), TX(1), ({ const Value t133328 = Value((r4_59997 * std::sin((a2_59996 + 0.1)))); ({ const Value t133329[] = {Value(2.0)}; invoke(t133328, NM(437), SITE(82069), t133329, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t133320, NM(117), SITE(82070), t133321, uint32_t(4)); }); });
}
} }
for (Walk t133330(listed({Value(8.0), Value(172.0), Value(270.0)})); t133330.next();) { Value a2_59998 = t133330.now();
{
double c2_59999 = std::cos(((num(a2_59998) * M_PI) / 180.0)); double s2_60000 = std::sin(((num(a2_59998) * M_PI) / 180.0)); Value S44_60002 = glue({TX(89), f9031(4.0, 3.4, c2_59999, s2_60000), TX(124), f9031(9.0, 2.0, c2_59999, s2_60000), TX(67), f9031(13.0, 1.9, c2_59999, s2_60000), TX(67), f9031(18.2, 2.8, c2_59999, s2_60000), TX(69), f9031(18.2, (-2.8), c2_59999, s2_60000), TX(124), f9031(13.0, (-1.9), c2_59999, s2_60000), TX(67), f9031(9.0, (-2.0), c2_59999, s2_60000), TX(67), f9031(4.0, (-3.4), c2_59999, s2_60000), TX(91)});
(void)({ const Value t133331 = P15_59994; ({ const Value t133332[] = {S44_60002, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t133331, NM(116), SITE(82071), t133332, uint32_t(2)); }); });
(void)({ const Value t133333 = P15_59994; ({ const Value t133334[] = {S44_60002, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t133333, NM(117), SITE(82072), t133334, uint32_t(4)); }); });
(void)({ const Value t133335 = P15_59994; ({ const Value t133336[] = {glue({TX(89), f9031(11.0, 0.8, c2_59999, s2_60000), TX(69), f9031(15.4, 0.9, c2_59999, s2_60000), TX(69), f9031(15.4, (-0.9), c2_59999, s2_60000), TX(69), f9031(11.0, (-0.8), c2_59999, s2_60000), TX(91)}), TX(70)}; invoke(t133335, NM(116), SITE(82073), t133336, uint32_t(2)); }); });
}
}
(void)({ const Value t133337 = P15_59994; ({ const Value t133338[] = {({ const Value t133339[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133339, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t133337, NM(116), SITE(82074), t133338, uint32_t(2)); }); });
(void)({ const Value t133340 = P15_59994; ({ const Value t133341[] = {({ const Value t133342[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133342, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t133340, NM(127), SITE(82075), t133341, uint32_t(4)); }); });
(void)({ const Value t133343 = P15_59994; ({ const Value t133344[] = {({ const Value t133345[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_805, undefined, t133345, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t133343, NM(117), SITE(82076), t133344, uint32_t(4)); }); });
(void)({ const Value t133346 = P15_59994; ({ const Value t133347[] = {({ const Value t133348[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_805, undefined, t133348, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t133346, NM(117), SITE(82077), t133347, uint32_t(4)); }); });
(void)({ const Value t133349 = P15_59994; ({ const Value t133350[] = {({ const Value t133351[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_805, undefined, t133351, uint32_t(3)); }), TX(152)}; invoke(t133349, NM(116), SITE(82078), t133350, uint32_t(2)); }); });
(void)({ const Value t133352 = P15_59994; ({ const Value t133353[] = {({ const Value t133354[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_805, undefined, t133354, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t133352, NM(116), SITE(82079), t133353, uint32_t(2)); }); });
return undefined;
}
// lens2 33159
Value w9065(const Call& c) { (void)c;     Value P15_60313 = c[0]; Value d_60314 = c[1]; Value y02_60315 = c[2]; Value y12_60316 = c[3]; 
return ({ const Value t135295 = P15_60313; ({ const Value t135296[] = {d_60314, y02_60315, y12_60316, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135295, NM(135), SITE(82852), t135296, uint32_t(4)); }); });
}
// front 33935
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60455 = c[0]; 
(void)({ const Value t136834 = P15_60455; ({ const Value t136835[] = {({ const Value t136836[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136836, uint32_t(4)); }), TX(70)}; invoke(t136834, NM(116), SITE(83374), t136835, uint32_t(2)); }); });
(void)({ const Value t136837 = P15_60455; ({ const Value t136838[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136837, NM(150), SITE(83375), t136838, uint32_t(3)); }); });
(void)({ const Value t136839[] = {P15_60455, ({ const Value t136840[] = {G.E51f_905}; call(G.half_737, undefined, t136840, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136839, uint32_t(6)); });
(void)({ const Value t136841[] = {P15_60455, ({ const Value t136842[] = {TX(10956)}; call(G.half_737, undefined, t136842, uint32_t(1)); }), ({ const Value t136843[] = {TX(10957)}; call(G.half_737, undefined, t136843, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136841, uint32_t(5)); });
(void)({ const Value t136844 = P15_60455; ({ const Value t136845[] = {({ const Value t136846[] = {TX(10958)}; call(G.run2_740, undefined, t136846, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136844, NM(117), SITE(83376), t136845, uint32_t(4)); }); });
(void)({ const Value t136847 = P15_60455; ({ const Value t136848[] = {({ const Value t136849[] = {TX(10959)}; call(G.half_737, undefined, t136849, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136847, NM(127), SITE(83377), t136848, uint32_t(4)); }); });
(void)({ const Value t136850 = P15_60455; ({ const Value t136851[] = {({ const Value t136852[] = {TX(10960)}; call(G.run2_740, undefined, t136852, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136850, NM(128), SITE(83378), t136851, uint32_t(4)); }); });
(void)({ const Value t136853 = P15_60455; ({ const Value t136854[] = {({ const Value t136855[] = {TX(10961)}; call(G.shut_739, undefined, t136855, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136853, NM(135), SITE(83379), t136854, uint32_t(4)); }); });
(void)({ const Value t136856 = P15_60455; ({ const Value t136857[] = {({ const Value t136858[] = {TX(10962)}; call(G.shut_739, undefined, t136858, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136856, NM(135), SITE(83380), t136857, uint32_t(4)); }); });
{
Value d_60461 = ({ const Value t136859[] = {TX(10963)}; call(G.shut_739, undefined, t136859, uint32_t(1)); });
(void)({ const Value t136860 = P15_60455; ({ const Value t136861[] = {d_60461, TX(281)}; invoke(t136860, NM(129), SITE(83381), t136861, uint32_t(2)); }); });
(void)({ const Value t136862 = P15_60455; ({ const Value t136863[] = {({ const Value t136864[] = {TX(10964)}; call(G.shut_739, undefined, t136864, uint32_t(1)); }), TX(70)}; invoke(t136862, NM(129), SITE(83382), t136863, uint32_t(2)); }); });
(void)({ const Value t136865 = P15_60455; ({ const Value t136866[] = {d_60461, Value(0.35), TX(123), Value(0.7)}; invoke(t136865, NM(128), SITE(83383), t136866, uint32_t(4)); }); });
}
(void)({ const Value t136867 = P15_60455; ({ const Value t136868[] = {({ const Value t136869[] = {TX(10965)}; call(G.shut_739, undefined, t136869, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136867, NM(128), SITE(83384), t136868, uint32_t(4)); }); });
(void)({ const Value t136870 = P15_60455; ({ const Value t136871[] = {({ const Value t136872[] = {TX(10965)}; call(G.shut_739, undefined, t136872, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136870, NM(135), SITE(83385), t136871, uint32_t(4)); }); });
Value L5_60456 = ({ const Value t136873[] = {TX(10966)}; call(G.shut_739, undefined, t136873, uint32_t(1)); });
(void)({ const Value t136874 = P15_60455; ({ const Value t136875[] = {L5_60456, TX(70)}; invoke(t136874, NM(129), SITE(83386), t136875, uint32_t(2)); }); });
Value I2_60457 = ({ const Value t136876[] = {TX(10967)}; call(G.shut_739, undefined, t136876, uint32_t(1)); });
(void)({ const Value t136877 = P15_60455; ({ const Value t136878[] = {I2_60457, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136877, NM(129), SITE(83387), t136878, uint32_t(2)); }); });
(void)({ const Value t136879 = P15_60455; ({ const Value t136880[] = {I2_60457, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136879, NM(135), SITE(83388), t136880, uint32_t(4)); }); });
(void)({ const Value t136881 = P15_60455; ({ const Value t136882[] = {({ const Value t136883[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136883, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136881, NM(129), SITE(83389), t136882, uint32_t(2)); }); });
(void)({ const Value t136884 = P15_60455; ({ const Value t136885[] = {TX(117), ({ const Value t136886[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136886, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136884, NM(133), SITE(83390), t136885, uint32_t(3)); }); });
(void)({ const Value t136887 = P15_60455; ({ const Value t136888[] = {TX(143), ({ const Value t136889[] = {TX(10968)}; call(G.shut_739, undefined, t136889, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136887, NM(133), SITE(83391), t136888, uint32_t(3)); }); });
(void)({ const Value t136890 = P15_60455; ({ const Value t136891[] = {TX(7020), ({ const Value t136892[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136892, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136890, NM(133), SITE(83392), t136891, uint32_t(3)); }); });
(void)({ const Value t136893 = P15_60455; ({ const Value t136894[] = {I2_60457, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136893, NM(135), SITE(83393), t136894, uint32_t(4)); }); });
(void)({ const Value t136895 = P15_60455; ({ const Value t136896[] = {L5_60456, Value(0.4), TX(123), Value(0.8)}; invoke(t136895, NM(128), SITE(83394), t136896, uint32_t(4)); }); });
(void)({ const Value t136897 = P15_60455; ({ const Value t136898[] = {({ const Value t136899[] = {TX(10969)}; call(G.arch_738, undefined, t136899, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136897, NM(117), SITE(83395), t136898, uint32_t(4)); }); });
(void)({ const Value t136900 = P15_60455; ({ const Value t136901[] = {({ const Value t136902[] = {TX(10970)}; call(G.half_737, undefined, t136902, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136900, NM(127), SITE(83396), t136901, uint32_t(4)); }); });
Value M7_60458 = ({ const Value t136903[] = {TX(10971)}; call(G.half_737, undefined, t136903, uint32_t(1)); });
(void)({ const Value t136904 = P15_60455; ({ const Value t136905[] = {M7_60458, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136904, NM(116), SITE(83397), t136905, uint32_t(2)); }); });
{ double y_60462 = 21.0; double q2_60463 = 0.0;
for (; (y_60462 < 28.6); (void)(y_60462 = (y_60462 + 1.5)), (q2_60463 = (q2_60463 + 1.0))) {
{ double x_60464 = (0.6 + (Jmod(q2_60463, 2.0) * 1.1));
for (; (x_60464 < 50.0); (void)(x_60464 = (x_60464 + 2.2))) {
(void)({ const Value t136908 = P15_60455; ({ const Value t136909[] = {({ const Value t136910[] = {Value(x_60464), Value(y_60462), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136910, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136908, NM(129), SITE(83398), t136909, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136911 = P15_60455; ({ const Value t136912[] = {M7_60458, Value(0.5), TX(123), Value(0.8)}; invoke(t136911, NM(117), SITE(83399), t136912, uint32_t(4)); }); });
Value D11_60459 = ({ const Value t136913[] = {TX(10972)}; call(G.shut_739, undefined, t136913, uint32_t(1)); });
(void)({ const Value t136914 = P15_60455; ({ const Value t136915[] = {D11_60459, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136914, NM(129), SITE(83400), t136915, uint32_t(2)); }); });
{ double x_60465 = 72.4;
for (; (x_60465 < 86.0); (void)(x_60465 = (x_60465 + 2.0))) {
(void)({ const Value t136917 = P15_60455; ({ const Value t136918[] = {glue({TX(89), Value(x_60465), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136917, NM(128), SITE(83401), t136918, uint32_t(4)); }); });
} }
(void)({ const Value t136919 = P15_60455; ({ const Value t136920[] = {D11_60459, Value(0.5), TX(123), Value(0.7)}; invoke(t136919, NM(128), SITE(83402), t136920, uint32_t(4)); }); });
Value lip_60460 = ({ const Value t136921[] = {TX(10974)}; call(G.half_737, undefined, t136921, uint32_t(1)); });
(void)({ const Value t136922 = P15_60455; ({ const Value t136923[] = {lip_60460, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136922, NM(116), SITE(83403), t136923, uint32_t(2)); }); });
(void)({ const Value t136924 = P15_60455; ({ const Value t136925[] = {lip_60460, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136924, NM(127), SITE(83404), t136925, uint32_t(4)); }); });
(void)({ const Value t136926 = P15_60455; ({ const Value t136927[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136926, NM(136), SITE(83405), t136927, uint32_t(4)); }); });
return undefined;
}
// round 35698
Value w9241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61294 = c[0]; Value h4_61295 = c[1]; Value r4_61296 = c[2]; Value t140043 = c[3]; if (t140043.undef()) t140043 = Value(1.0); Value k_61297 = t140043; 
Value q2_61298 = Value(array());
{ double i_61299 = 0.0;
for (; (i_61299 < 10.0); (i_61299 = (i_61299 + 1.0))) {
(void)({ const Value t140045 = q2_61298; ({ const Value t140046[] = {listed({add(b_61294, Value((num(r4_61296) * std::cos(((i_61299 * M_PI) / 5.0))))), add(h4_61295, Value(({ double t140047 = (num(r4_61296) * num(k_61297)); (t140047 * std::sin(((i_61299 * M_PI) / 5.0))); })))})}; invoke(t140045, NM(2), SITE(84350), t140046, uint32_t(1)); }); });
} }
return q2_61298;
}
// before 36028
Value w9281(const Call& c) { (void)c;     Value D11_61491 = c[0]; Value P15_61492 = c[1]; Value far8_61493 = c[2]; 
if (truthy(far8_61493)) {
return undefined;
}
for (Walk t140578(listed({Value(8.4), Value((-11.4))})); t140578.next();) { Value v_61494 = t140578.now();
{
(void)({ const Value t140579 = P15_61492; ({ const Value t140580[] = {({ const Value t140581 = D11_61491; ({ const Value t140582[] = {listed({listed({Value(58.0), Value((num(v_61494) - 1.0))}), listed({Value(78.0), v_61494})}), Value(false)}; invoke(t140581, NM(124), SITE(84649), t140582, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140579, NM(117), SITE(84650), t140580, uint32_t(4)); }); });
(void)({ const Value t140583 = P15_61492; ({ const Value t140584[] = {({ const Value t140585 = D11_61491; ({ const Value t140586[] = {listed({listed({Value(58.0), Value((num(v_61494) - 1.0))}), listed({Value(78.0), v_61494})}), Value(false)}; invoke(t140585, NM(124), SITE(84651), t140586, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140583, NM(117), SITE(84652), t140584, uint32_t(4)); }); });
}
}
return undefined;
}
// one3 37400
Value w9358(const Call& c) { (void)c;     Value d_61739 = c[0]; Value t142184 = c[1]; if (t142184.undef()) t142184 = Value(object()); Value more8_61740 = t142184; 
return ({ Obj* t142185 = object(3); t142185->put(NM(126), Value(1.0)); t142185->put(NM(473), d_61739); copyInto(t142185, more8_61740); Value{t142185}; });
}
// kids 38351
Value w9411(const Call& c) { (void)c;     Value K2_61974 = c[0]; Value i_61975 = c[1]; Value o_61976 = c[2]; 
return ({ Obj* t142559 = object(3); copyInto(t142559, ({ const Value t142560 = K2_61974; ({ const Value t142561[] = {i_61975}; invoke(t142560, NM(578), SITE(85704), t142561, uint32_t(1)); }); })); t142559->put(NM(152), Value(0.7)); copyInto(t142559, o_61976); Value{t142559}; });
}
// winevillage 39380
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62257 = c[0]; Value i_62258 = c[1]; Value T6_62259 = c[2]; 
const Value t143034 = T6_62259; needObject(t143034); Value r4_62260 = get(t143034, NM(61), SITE(86105)); Value R6_62261 = ({ const Value t143035[] = {K2_62257}; call(G.river_1106, undefined, t143035, uint32_t(1)); }); double g_62262 = ({ double t143036 = Jmax(num(get(T6_62259, NM(302), SITE(86106))), 1.05); (t143036 / num(get(T6_62259, NM(302), SITE(86107)))); }); double m3_62263 = (num(get(T6_62259, NM(302), SITE(86108))) * g_62262); Value X0_62264 = get(T6_62259, NM(481), SITE(86109)); double y02_62265 = ({ Value t143039 = get(T6_62259, NM(8), SITE(86110)); Jmin(num(t143039), num(({ const Value t143037 = K2_62257; ({ const Value t143038[] = {(truthy(R6_62261) ? add(get(R6_62261, NM(677), SITE(86111)), Value(2.0)) : Value((-9.0))), get(i_62258, NM(522), SITE(86112))}; invoke(t143037, NM(524), SITE(86113), t143038, uint32_t(2)); }); }))); }); double n3_62266 = (9.0 + double(i32((num(({ const Value t143040[] = {Value(1.0)}; call(r4_62260, undefined, t143040, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62267 = Value(array());
{ double j_62271 = 0.0;
for (; (j_62271 < n3_62266); (j_62271 = (j_62271 + 1.0))) {
{
double a2_62272 = ({ double t143043 = ((j_62271 - (n3_62266 / 2.0)) * 10.4); (t143043 + (num(({ const Value t143042[] = {Value(2.0), Value(j_62271)}; call(r4_62260, undefined, t143042, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62272 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143044 = l_62267; ({ const Value t143045[] = {listed({Value(a2_62272), Value((truthy(Jmod(j_62271, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143046[] = {Value(3.0), Value(j_62271)}; call(r4_62260, undefined, t143046, uint32_t(2)); })))) : 0.0)), Value(j_62271)})}; invoke(t143044, NM(2), SITE(86114), t143045, uint32_t(1)); }); });
}
} }
(void)({ const Value t143047 = l_62267; ({ const Value t143048[] = {Value(function(w9485, "", 2, {}, 2))}; invoke(t143047, NM(78), SITE(86115), t143048, uint32_t(1)); }); });
Value P15_62268 = ({ const Value t143049[] = {K2_62257, X0_62264, Value(y02_62265), Value(m3_62263), get(T6_62259, NM(49), SITE(86116))}; call(G.pen_1102, undefined, t143049, uint32_t(5)); }); Value wall6_62269 = listed({({ const Value t143050 = T6_62259; ({ const Value t143051[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143050, NM(484), SITE(86117), t143051, uint32_t(1)); }); }), ({ const Value t143052 = K2_62257; ({ const Value t143053[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143054 = get(K2_62257, NM(207), SITE(86118)); ({ const Value t143055[] = {({ const Value t143056[] = {Value(8.0)}; call(r4_62260, undefined, t143056, uint32_t(1)); })}; invoke(t143054, NM(503), SITE(86119), t143055, uint32_t(1)); }); }))))}; invoke(t143052, NM(479), SITE(86120), t143053, uint32_t(2)); }); })}); Value slate_62270 = (less(get(K2_62257, NM(559), SITE(86123)), Value(0.4), 1) ? ({ const Value t143057 = T6_62259; ({ const Value t143058[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143057, NM(484), SITE(86121), t143058, uint32_t(1)); }); }) : ({ const Value t143059 = T6_62259; ({ const Value t143060[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143059, NM(484), SITE(86122), t143060, uint32_t(1)); }); }));
(void)({ const double t143061 = 0.8; set(get(K2_62257, NM(186), SITE(86124)), NM(290), Value(t143061), SITE(86125)); t143061; });
for (Walk t143062(l_62267); t143062.next();) { const Value t143063 = listOf(t143062.now()); Value a2_62275 = element(t143063, 0.0); Value up6_62276 = element(t143063, 1.0); Value j_62277 = element(t143063, 2.0);
if (truthy(up6_62276)) {
(void)({ Value t143066 = add(X0_62264, Value((num(a2_62275) * m3_62263))); double t143067 = (y02_62265 - (num(up6_62276) * m3_62263)); f484(K2_62257, t143066, Value(t143067), Value((m3_62263 * 0.95)), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143064[] = {Value(4.0), j_62277}; call(r4_62260, undefined, t143064, uint32_t(2)); }))))), Value(2.0), add(get(i_62258, NM(516), SITE(86126)), j_62277), get(T6_62259, NM(484), SITE(86127)), get(T6_62259, NM(49), SITE(86128)), Value(less(({ const Value t143065[] = {Value(6.0), j_62277}; call(r4_62260, undefined, t143065, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143068 = P15_62268; ({ const Value t143069[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62269}; invoke(t143068, NM(488), SITE(86129), t143069, uint32_t(5)); }); });
(void)({ const Value t143070 = P15_62268; ({ const Value t143071[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62270}; invoke(t143070, NM(487), SITE(86130), t143071, uint32_t(2)); }); });
(void)({ const Value t143072 = P15_62268; ({ const Value t143073[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62269}; invoke(t143072, NM(488), SITE(86131), t143073, uint32_t(5)); }); });
(void)({ const Value t143074 = P15_62268; ({ const Value t143075[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62270}; invoke(t143074, NM(487), SITE(86132), t143075, uint32_t(2)); }); });
(void)({ const Value t143076 = P15_62268; ({ const Value t143077[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143078[] = {K2_62257, Value(0.1)}; call(G.pane5_1103, undefined, t143078, uint32_t(2)); }), Value(false)}; invoke(t143076, NM(488), SITE(86133), t143077, uint32_t(6)); }); });
for (Walk t143079(l_62267); t143079.next();) { const Value t143080 = listOf(t143079.now()); Value a2_62278 = element(t143080, 0.0); Value up6_62279 = element(t143080, 1.0); Value j_62280 = element(t143080, 2.0);
if (!truthy(up6_62279)) {
(void)({ Value t143084 = add(X0_62264, Value((num(a2_62278) * m3_62263))); f484(K2_62257, t143084, Value(y02_62265), Value(m3_62263), made(SHAPE(1514), {Value((7.5 + (3.0 * num(({ const Value t143081[] = {Value(4.0), j_62280}; call(r4_62260, undefined, t143081, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143082[] = {Value(5.0), j_62280}; call(r4_62260, undefined, t143082, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62258, NM(516), SITE(86134)), j_62280), get(T6_62259, NM(484), SITE(86135)), get(T6_62259, NM(49), SITE(86136)), Value(less(({ const Value t143083[] = {Value(6.0), j_62280}; call(r4_62260, undefined, t143083, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143085 = P15_62268; ({ const Value t143086[] = {Value((((-(n3_62266 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62266 * 10.4) + 16.0)), Value(3.1), ({ const Value t143087 = T6_62259; ({ const Value t143088[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143087, NM(484), SITE(86137), t143088, uint32_t(1)); }); })}; invoke(t143085, NM(488), SITE(86138), t143086, uint32_t(5)); }); });
return undefined;
}
// hives 39894
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62577 = c[0]; Value q2_62578 = c[1]; Value T6_62579 = c[2]; 
double n3_62580 = (5.0 + double(i32((num(({ const Value t143887 = T6_62579; ({ const Value t143888[] = {Value(1.0)}; invoke(t143887, NM(61), SITE(86690), t143888, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62581 = 0.0;
for (; (e_62581 < n3_62580); (e_62581 = (e_62581 + 1.0))) {
{
const Value t143893 = listOf(({ const Value t143890 = T6_62579; ({ const Value t143891[] = {({ Value t143892 = get(T6_62579, NM(481), SITE(86691)); add(t143892, Value(((e_62581 - (n3_62580 / 2.0)) * 1.05))); })}; invoke(t143890, NM(81), SITE(86692), t143891, uint32_t(1)); }); })); Value x_62582 = element(t143893, 0.0); Value y_62583 = element(t143893, 1.0); Value m3_62584 = get(T6_62579, NM(302), SITE(86693)); Value P15_62585 = ({ const Value t143894[] = {K2_62577, x_62582, y_62583, m3_62584, get(T6_62579, NM(190), SITE(86694))}; call(G.pen_1102, undefined, t143894, uint32_t(5)); });
(void)({ const double t143895 = 0.9; set(get(K2_62577, NM(186), SITE(86695)), NM(290), Value(t143895), SITE(86696)); t143895; });
(void)({ const Value t143896 = P15_62585; ({ const Value t143897[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t143898 = T6_62579; ({ const Value t143899[] = {({ Value t143901 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t143901, double(i32((num(({ const Value t143900[] = {get(q2_62578, NM(532), SITE(86697)), Value(e_62581)}; call(G.hash_268, undefined, t143900, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t143898, NM(204), SITE(86698), t143899, uint32_t(1)); }); })}; invoke(t143896, NM(488), SITE(86699), t143897, uint32_t(5)); }); });
(void)({ const Value t143902 = P15_62585; ({ const Value t143903[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t143904 = T6_62579; ({ const Value t143905[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t143904, NM(204), SITE(86700), t143905, uint32_t(1)); }); })}; invoke(t143902, NM(488), SITE(86701), t143903, uint32_t(5)); }); });
}
} }
return undefined;
}
// arches 40226
Value w9562(const Call& c) { (void)c;     Value P15_62771 = c[0]; Value l_62772 = c[1]; Value q2_62773 = c[2]; 
const Value t144383 = P15_62771; needObject(t144383); Value c2_62774 = get(t144383, NM(186), SITE(86928));
(void)({ const Value t144384 = c2_62774; invoke(t144384, NM(119), SITE(86929), nullptr, uint32_t(0)); });
for (Walk t144385(l_62772); t144385.next();) { const Value t144386 = listOf(t144385.now()); Value a2_62775 = element(t144386, 0.0); Value b_62776 = element(t144386, 1.0); Value w_62777 = element(t144386, 2.0); Value h4_62778 = element(t144386, 3.0);
{
(void)({ const Value t144387 = c2_62774; ({ const Value t144388[] = {({ const Value t144389 = P15_62771; ({ const Value t144390[] = {a2_62775}; invoke(t144389, NM(481), SITE(86930), t144390, uint32_t(1)); }); }), ({ const Value t144391 = P15_62771; ({ const Value t144392[] = {b_62776}; invoke(t144391, NM(485), SITE(86931), t144392, uint32_t(1)); }); })}; invoke(t144387, NM(326), SITE(86932), t144388, uint32_t(2)); }); });
(void)({ const Value t144393 = c2_62774; ({ const Value t144394[] = {({ const Value t144395 = P15_62771; ({ const Value t144396[] = {a2_62775}; invoke(t144395, NM(481), SITE(86933), t144396, uint32_t(1)); }); }), ({ const Value t144397 = P15_62771; ({ const Value t144398[] = {add(b_62776, Value((num(h4_62778) * 0.72)))}; invoke(t144397, NM(485), SITE(86934), t144398, uint32_t(1)); }); })}; invoke(t144393, NM(276), SITE(86935), t144394, uint32_t(2)); }); });
(void)({ const Value t144399 = c2_62774; ({ const Value t144400[] = {({ const Value t144401 = P15_62771; ({ const Value t144402[] = {add(a2_62775, Value((num(w_62777) * 0.06)))}; invoke(t144401, NM(481), SITE(86936), t144402, uint32_t(1)); }); }), ({ const Value t144403 = P15_62771; ({ const Value t144404[] = {add(b_62776, Value((num(h4_62778) * 0.92)))}; invoke(t144403, NM(485), SITE(86937), t144404, uint32_t(1)); }); }), ({ const Value t144405 = P15_62771; ({ const Value t144406[] = {add(a2_62775, Value((num(w_62777) / 2.0)))}; invoke(t144405, NM(481), SITE(86938), t144406, uint32_t(1)); }); }), ({ const Value t144407 = P15_62771; ({ const Value t144408[] = {add(b_62776, h4_62778)}; invoke(t144407, NM(485), SITE(86939), t144408, uint32_t(1)); }); })}; invoke(t144399, NM(327), SITE(86940), t144400, uint32_t(4)); }); });
(void)({ const Value t144409 = c2_62774; ({ const Value t144410[] = {({ const Value t144411 = P15_62771; ({ const Value t144412[] = {add(a2_62775, Value((num(w_62777) * 0.94)))}; invoke(t144411, NM(481), SITE(86941), t144412, uint32_t(1)); }); }), ({ const Value t144413 = P15_62771; ({ const Value t144414[] = {add(b_62776, Value((num(h4_62778) * 0.92)))}; invoke(t144413, NM(485), SITE(86942), t144414, uint32_t(1)); }); }), ({ const Value t144415 = P15_62771; ({ const Value t144416[] = {add(a2_62775, w_62777)}; invoke(t144415, NM(481), SITE(86943), t144416, uint32_t(1)); }); }), ({ const Value t144417 = P15_62771; ({ const Value t144418[] = {add(b_62776, Value((num(h4_62778) * 0.72)))}; invoke(t144417, NM(485), SITE(86944), t144418, uint32_t(1)); }); })}; invoke(t144409, NM(327), SITE(86945), t144410, uint32_t(4)); }); });
(void)({ const Value t144419 = c2_62774; ({ const Value t144420[] = {({ const Value t144421 = P15_62771; ({ const Value t144422[] = {add(a2_62775, w_62777)}; invoke(t144421, NM(481), SITE(86946), t144422, uint32_t(1)); }); }), ({ const Value t144423 = P15_62771; ({ const Value t144424[] = {b_62776}; invoke(t144423, NM(485), SITE(86947), t144424, uint32_t(1)); }); })}; invoke(t144419, NM(276), SITE(86948), t144420, uint32_t(2)); }); });
(void)({ const Value t144425 = c2_62774; invoke(t144425, NM(277), SITE(86949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144428 = ({ const Value t144426 = P15_62771; ({ const Value t144427[] = {q2_62773}; invoke(t144426, NM(178), SITE(86950), t144427, uint32_t(1)); }); }); set(c2_62774, NM(27), t144428, SITE(86951)); t144428; });
(void)({ const Value t144429 = c2_62774; invoke(t144429, NM(204), SITE(86952), nullptr, uint32_t(0)); });
return undefined;
}
// h 40901
Value w9615(const Call& c) { (void)c;     Value o_63103 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63103)) * 0.085)));
}
// far 41151
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value x_63196 = c[0]; 
return (less(x_63196, Value((-10.4)), 0) ? ({ const Value t145431[] = {Value(5.7), Value(19.4), Value((num(add(x_63196, Value(19.0))) / 8.6))}; call(G.mix3_265, undefined, t145431, uint32_t(3)); }) : Value(19.4));
}
// h 41152
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value x_63197 = c[0]; Value o_63198 = c[1]; 
return Value(({ double t145435 = ({ double t145432 = (5.35 - (0.04 * num(x_63197))); (t145432 - (0.06 * (num(o_63198) - 11.8))); }); (t145435 + ({ double t145434 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_63197))), 2.0)); (t145434 * num(({ const Value t145433[] = {Value(((20.0 - num(o_63198)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145433, uint32_t(3)); }))); })); }));
}
// bandsOf 41160
Value w9666(const Call& c) { Globals& G = *now_; (void)c;     Value w_63200 = c[0]; Value s2_63201 = c[1]; 
return ({ const Value t145440 = ({ Value t145439 = G.BANDS_1248; element(t145439, ({ const Value t145438[] = {w_63200, s2_63201}; call(G.peopleAt_1189, undefined, t145438, uint32_t(2)); })); }); truthy(t145440) ? t145440 : get(G.BANDS_1248, NM(2922), SITE(87624)); });
}
// shop 41424
Value w9721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63414 = c[0]; Value i_63415 = c[1]; Value B14_63416 = c[2]; Value T6_63417 = c[3]; 
Value P15_63418 = get(T6_63417, NM(892), SITE(87962)); const Value t145995 = ({ const Value t145994[] = {i_63415}; call(G.familyOf_1228, undefined, t145994, uint32_t(1)); }); needObject(t145995); Value alp2_63419 = get(t145995, NM(876), SITE(87963)); Value wall6_63420 = get(t145995, NM(568), SITE(87964)); Value tile2_63421 = get(t145995, NM(1778), SITE(87965)); Value ridge9_63422 = get(t145995, NM(341), SITE(87966)); double e0_63423 = (truthy(alp2_63419) ? 6.4 : 5.5); Value door5_63424 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t145996 = K2_63414; needObject(t145996); Value L5_63425 = get(t145996, NM(207), SITE(87967));
(void)({ const Value t145997 = B14_63416; ({ const Value t145998[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t145999[] = {wall6_63420}; call(P15_63418, undefined, t145999, uint32_t(1)); })}; invoke(t145997, NM(120), SITE(87968), t145998, uint32_t(5)); }); });
(void)({ const Value t146000 = B14_63416; ({ const Value t146001[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t146002[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63418, undefined, t146002, uint32_t(1)); }), Value(false)}; invoke(t146000, NM(120), SITE(87969), t146001, uint32_t(6)); }); });
(void)({ const Value t146003 = B14_63416; ({ const Value t146004[] = {listed({listed({Value((-e0_63423)), Value(5.8)}), listed({Value(((-e0_63423) + 0.2)), ridge9_63422}), listed({Value((e0_63423 - 0.2)), ridge9_63422}), listed({Value(e0_63423), Value(5.8)})}), ({ const Value t146005[] = {tile2_63421}; call(P15_63418, undefined, t146005, uint32_t(1)); })}; invoke(t146003, NM(509), SITE(87970), t146004, uint32_t(2)); }); });
(void)({ const Value t146006 = B14_63416; ({ const Value t146007[] = {Value(2.9), Value((num(ridge9_63422) - 0.4)), Value(0.8), Value(1.5), ({ const Value t146008[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63418, undefined, t146008, uint32_t(1)); })}; invoke(t146006, NM(120), SITE(87971), t146007, uint32_t(5)); }); });
if (less(get(B14_63416, NM(302), SITE(87972)), Value(6.0), 1)) {
(void)({ const Value t146009 = B14_63416; ({ const Value t146010[] = {({ const Value t146013 = ({ const Value t146011 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146012[] = {Value(function(w9723, "", 1, {ridge9_63422}, 2))}; invoke(t146011, NM(70), SITE(87973), t146012, uint32_t(1)); }); }); ({ const Value t146014[] = {Value(function(w9724, "", 1, {}, 2))}; invoke(t146013, NM(16), SITE(87974), t146014, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t146009, NM(210), SITE(87975), t146010, uint32_t(3)); }); });
}
(void)({ const Value t146015 = T6_63417; ({ const Value t146016[] = {B14_63416}; invoke(t146015, NM(647), SITE(87976), t146016, uint32_t(1)); }); });
{ double n3_63430 = 0.0;
for (; (n3_63430 < 3.0); (n3_63430 = (n3_63430 + 1.0))) {
{
double x_63431 = ((-3.9) + (n3_63430 * 3.1));
(void)({ const Value t146018 = B14_63416; ({ const Value t146019[] = {Value(x_63431), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146020[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63418, undefined, t146020, uint32_t(1)); })}; invoke(t146018, NM(120), SITE(87977), t146019, uint32_t(5)); }); });
(void)({ const Value t146021 = B14_63416; ({ const Value t146022[] = {Value((x_63431 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9722(n3_63430, K2_63414, P15_63418, L5_63425), Value(false)}; invoke(t146021, NM(120), SITE(87978), t146022, uint32_t(6)); }); });
(void)({ const Value t146023 = B14_63416; ({ const Value t146024[] = {listed({listed({listed({Value((x_63431 + 0.65)), Value(4.05)}), listed({Value((x_63431 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146023, NM(210), SITE(87979), t146024, uint32_t(2)); }); });
for (Walk t146025(listed({Value((x_63431 - 0.5)), Value((x_63431 + 1.3))})); t146025.next();) { Value q2_63432 = t146025.now();
(void)({ const Value t146026 = B14_63416; ({ const Value t146027[] = {q2_63432, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146028[] = {door5_63424}; call(P15_63418, undefined, t146028, uint32_t(1)); })}; invoke(t146026, NM(120), SITE(87980), t146027, uint32_t(5)); }); });
}
(void)({ const Value t146029 = B14_63416; ({ const Value t146030[] = {Value((x_63431 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146031[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63418, undefined, t146031, uint32_t(1)); })}; invoke(t146029, NM(120), SITE(87981), t146030, uint32_t(5)); }); });
{ double e_63433 = 0.0;
for (; (e_63433 < 6.0); (e_63433 = (e_63433 + 1.0))) {
(void)({ const Value t146033 = B14_63416; ({ const Value t146034[] = {Value(((x_63431 + 0.1) + (e_63433 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146035[] = {(truthy(double(i32(e_63433) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63418, undefined, t146035, uint32_t(1)); })}; invoke(t146033, NM(349), SITE(87982), t146034, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63419)) {
{
(void)({ const Value t146036 = B14_63416; ({ const Value t146037[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146038[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63418, undefined, t146038, uint32_t(1)); })}; invoke(t146036, NM(120), SITE(87983), t146037, uint32_t(5)); }); });
if (less(get(B14_63416, NM(302), SITE(87984)), Value(6.0), 1)) {
(void)({ const Value t146039 = B14_63416; ({ const Value t146040[] = {({ const Value t146041 = global(NM(122), SITE(87985)); ({ const Value t146042[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9725, "", 2, {}, 2))}; invoke(t146041, NM(123), SITE(87986), t146042, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146039, NM(210), SITE(87987), t146040, uint32_t(3)); }); });
}
{ double e_63436 = 0.0;
for (; (e_63436 < 24.0); (e_63436 = (e_63436 + 1.0))) {
(void)({ const Value t146044 = B14_63416; ({ const Value t146045[] = {Value(((-4.6) + (e_63436 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63436) & i32(1.0))))), Value(0.15), ({ const Value t146046[] = {(truthy(Jmod(e_63436, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63418, undefined, t146046, uint32_t(1)); })}; invoke(t146044, NM(349), SITE(87988), t146045, uint32_t(4)); }); });
} }
for (Walk t146047(listed({Value((-4.8)), Value(4.65)})); t146047.next();) { Value x_63437 = t146047.now();
(void)({ const Value t146048 = B14_63416; ({ const Value t146049[] = {x_63437, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146050[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63418, undefined, t146050, uint32_t(1)); }), Value(false)}; invoke(t146048, NM(120), SITE(87989), t146049, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146051 = B14_63416; ({ const Value t146052[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146053[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63418, undefined, t146053, uint32_t(1)); })}; invoke(t146051, NM(120), SITE(87990), t146052, uint32_t(5)); }); });
(void)({ const Value t146054 = B14_63416; ({ const Value t146055[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146056[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63418, undefined, t146056, uint32_t(1)); })}; invoke(t146054, NM(120), SITE(87991), t146055, uint32_t(5)); }); });
for (Walk t146057(listed({Value(5.6), Value(10.0)})); t146057.next();) { Value x_63438 = t146057.now();
{
bool open11_63439 = less(x_63438, Value(6.0), 0);
(void)({ const Value t146058 = B14_63416; ({ const Value t146059[] = {x_63438, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146060[] = {(open11_63439 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63424)}; call(P15_63418, undefined, t146060, uint32_t(1)); })}; invoke(t146058, NM(120), SITE(87992), t146059, uint32_t(5)); }); });
if (open11_63439) {
{
(void)({ const Value t146061 = B14_63416; ({ const Value t146062[] = {add(x_63438, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146063[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63418, undefined, t146063, uint32_t(1)); }), Value(false)}; invoke(t146061, NM(120), SITE(87993), t146062, uint32_t(6)); }); });
(void)({ const Value t146064 = B14_63416; ({ const Value t146065[] = {add(x_63438, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146066[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63418, undefined, t146066, uint32_t(1)); }), Value(false)}; invoke(t146064, NM(120), SITE(87994), t146065, uint32_t(6)); }); });
(void)({ const Value t146067 = B14_63416; ({ const Value t146068[] = {listed({listed({add(x_63438, Value(0.5)), Value(1.75)}), listed({add(x_63438, Value(0.55)), Value(2.1)}), listed({add(x_63438, Value(1.1)), Value(2.2)}), listed({add(x_63438, Value(1.4)), Value(2.6)}), listed({add(x_63438, Value(2.4)), Value(2.6)}), listed({add(x_63438, Value(2.75)), Value(2.2)}), listed({add(x_63438, Value(3.05)), Value(2.1)}), listed({add(x_63438, Value(3.05)), Value(1.75)})}), ({ const Value t146069[] = {({ Value t146070 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146070, Jmod(num(get(i_63415, NM(516), SITE(87995))), 3.0)); })}; call(P15_63418, undefined, t146069, uint32_t(1)); })}; invoke(t146067, NM(509), SITE(87996), t146068, uint32_t(2)); }); });
for (Walk t146071(listed({add(x_63438, Value(1.0)), add(x_63438, Value(2.6))})); t146071.next();) { Value q2_63440 = t146071.now();
(void)({ const Value t146072 = B14_63416; ({ const Value t146073[] = {q2_63440, Value(1.75), Value(0.28), ({ const Value t146074[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63418, undefined, t146074, uint32_t(1)); })}; invoke(t146072, NM(349), SITE(87997), t146073, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146075 = B14_63416; ({ const Value t146076[] = {({ const Value t146077 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146078[] = {Value(function(w9726, "", 1, {x_63438}, 2))}; invoke(t146077, NM(16), SITE(87998), t146078, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146075, NM(210), SITE(87999), t146076, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146079 = B14_63416; ({ const Value t146080[] = {TX(11672), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146081 = K2_63414; ({ const Value t146082[] = {({ const Value t146083[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63418, undefined, t146083, uint32_t(1)); })}; invoke(t146081, NM(479), SITE(88000), t146082, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146079, NM(39), SITE(88001), t146080, uint32_t(7)); }); });
{ double q2_63442 = 0.0;
for (; (q2_63442 < 4.0); (q2_63442 = (q2_63442 + 1.0))) {
(void)({ const Value t146085 = B14_63416; ({ const Value t146086[] = {Value(14.6), Value((q2_63442 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146087[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63418, undefined, t146087, uint32_t(1)); })}; invoke(t146085, NM(120), SITE(88002), t146086, uint32_t(5)); }); });
} }
(void)({ const Value t146088 = B14_63416; ({ const Value t146089[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146090[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63418, undefined, t146090, uint32_t(1)); })}; invoke(t146088, NM(509), SITE(88003), t146089, uint32_t(2)); }); });
(void)({ const Value t146091 = B14_63416; ({ const Value t146092[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146093[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63418, undefined, t146093, uint32_t(1)); }), Value(false)}; invoke(t146091, NM(509), SITE(88004), t146092, uint32_t(3)); }); });
return undefined;
}
// smoke 41692
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63580 = c[0]; Value x_63581 = c[1]; Value y_63582 = c[2]; Value m3_63583 = c[3]; Value h4_63584 = c[4]; 
const Value t146470 = K2_63580; needObject(t146470); Value c2_63585 = get(t146470, NM(186), SITE(88240)); Value css12_63586 = get(t146470, NM(479), SITE(88241)); Value mixc18_63587 = get(t146470, NM(480), SITE(88242)); Value L5_63588 = get(t146470, NM(207), SITE(88243));
Value col_63589 = ({ const Value t146471[] = {get(L5_63588, NM(506), SITE(88244)), G.WHITE6_1282, Value(0.3)}; call(mixc18_63587, undefined, t146471, uint32_t(3)); });
{ double e_63590 = 0.0;
for (; (e_63590 < 9.0); (e_63590 = (e_63590 + 1.0))) {
{
Value u_63591 = ({ Value t146473 = get(K2_63580, NM(507), SITE(88245)); f379(t146473, 0.09, e_63590, Value(9.0), h4_63584); });
Value X_63592 = add(x_63581, Value((({ double t146477 = (({ double t146475 = (num(u_63591) * 9.0); (t146475 + (std::sin(({ double t146474 = (num(u_63591) * 7.0); (t146474 + (num(h4_63584) * 9.0)); })) * 0.7)); }) * num(m3_63583)); (t146477 * (-Jsign(num(({ const Value t146476 = get(get(K2_63580, NM(504), SITE(88246)), NM(505), SITE(88247)); truthy(t146476) ? t146476 : Value(1.0); }))))); }) * 0.5))); double Y_63593 = (num(y_63582) - ((num(u_63591) * 7.0) * num(m3_63583))); double r4_63594 = ((0.22 + (num(u_63591) * 1.25)) * num(m3_63583));
(void)({ double t146478 = (0.34 * Jpow((1.0 - num(u_63591)), 1.4)); f417(c2_63585, X_63592, Value(Y_63593), r4_63594, col_63589, Value(t146478), Value(e_63590)); });
}
} }
(void)({ css12_63586; undefined; });
return undefined;
}
// function 42296
Value w9821(const Call& c) { (void)c;   const Value foot8_63878 = c.fn->held_()[0]; const double h4_63874 = num(c.fn->held_()[1]); const Value i_63865 = c.fn->held_()[2]; const Value K2_63864 = c.fn->held_()[3]; const double w_63875 = num(c.fn->held_()[4]);  Value a2_63898 = c[0]; 
return Value(({ double t147305 = f9815(a2_63898, h4_63874, i_63865); Jmax(t147305, f9817(a2_63898, i_63865, K2_63864, w_63875)); }));
}
// containers 43845
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64509 = c[0]; Value i_64510 = c[1]; Value T6_64511 = c[2]; 
Value R6_64512 = ({ const Value t149236[] = {K2_64509}; call(G.river2_1313, undefined, t149236, uint32_t(1)); }); Value y_64513 = ({ const Value t149237 = K2_64509; ({ const Value t149238[] = {add((truthy(R6_64512) ? get(R6_64512, NM(677), SITE(90261)) : Value(0.0)), Value(5.5)), get(i_64510, NM(522), SITE(90262))}; invoke(t149237, NM(524), SITE(90263), t149238, uint32_t(2)); }); }); Value P15_64514 = f419(K2_64509, ({ Obj* t149239 = object(2); copyInto(t149239, T6_64511); t149239->put(NM(8), y_64513); Value{t149239}; }), undefined); Value BOX6_64515 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149240 = P15_64514; ({ const Value t149241[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149240, NM(488), SITE(90264), t149241, uint32_t(5)); }); });
{ double e_64517 = 0.0;
for (; (e_64517 < 26.0); (e_64517 = (e_64517 + 1.0))) {
{
double a2_64518 = ((-240.0) + (e_64517 * 18.5)); double hh_64519 = (1.0 + double(i32((num(({ const Value t149243 = T6_64511; ({ const Value t149244[] = {Value(5.0), Value(e_64517)}; invoke(t149243, NM(61), SITE(90265), t149244, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149245 = T6_64511; ({ const Value t149246[] = {Value(6.0), Value(e_64517)}; invoke(t149245, NM(61), SITE(90266), t149246, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64520 = 0.0;
for (; (q2_64520 < hh_64519); (q2_64520 = (q2_64520 + 1.0))) {
(void)({ const Value t149248 = P15_64514; ({ const Value t149249[] = {Value(a2_64518), Value((q2_64520 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64515, double(i32((num(({ const Value t149250 = T6_64511; ({ const Value t149251[] = {Value(7.0), Value(({ double t149252 = (e_64517 * 7.0); (t149252 + q2_64520); }))}; invoke(t149250, NM(61), SITE(90267), t149251, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64511, NM(302), SITE(90268)), Value(1.0), 1))}; invoke(t149248, NM(488), SITE(90269), t149249, uint32_t(6)); }); });
} }
}
} }
double n3_64516 = 4.0;
{ double e_64521 = 0.0;
for (; (e_64521 < n3_64516); (e_64521 = (e_64521 + 1.0))) {
{
double a2_64522 = ({ double t149256 = ((-170.0) + (e_64521 * 104.0)); (t149256 + (26.0 * num(({ const Value t149254 = T6_64511; ({ const Value t149255[] = {Value(8.0), Value(e_64521)}; invoke(t149254, NM(61), SITE(90270), t149255, uint32_t(2)); }); })))); }); bool up6_64523 = less(({ const Value t149257 = T6_64511; ({ const Value t149258[] = {Value(9.0), Value(e_64521)}; invoke(t149257, NM(61), SITE(90271), t149258, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64524 = ({ Value t149261 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149261, double(i32((num(({ const Value t149259 = T6_64511; ({ const Value t149260[] = {Value(10.0)}; invoke(t149259, NM(61), SITE(90272), t149260, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64525 = Jmax(1.2, (1.7 * num(get(T6_64511, NM(302), SITE(90273)))));
(void)({ const Value t149262 = P15_64514; ({ const Value t149263[] = {listed({listed({listed({Value((a2_64522 - 10.0)), Value(0.0)}), listed({Value((a2_64522 - 8.0)), Value(48.0)}), listed({Value((a2_64522 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64522 + 14.0)), Value(0.0)}), listed({Value((a2_64522 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64522 - 11.0)), Value(18.0)}), listed({Value((a2_64522 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64522 - 8.0)), Value(74.0)}), listed({Value((a2_64522 + 12.0)), Value(48.0)})})}), q2_64524, Value(w_64525)}; invoke(t149262, NM(210), SITE(90274), t149263, uint32_t(3)); }); });
(void)({ const Value t149264 = P15_64514; ({ const Value t149265[] = {Value((a2_64522 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64524}; invoke(t149264, NM(488), SITE(90275), t149265, uint32_t(5)); }); });
if (up6_64523) {
(void)({ const Value t149266 = P15_64514; ({ const Value t149267[] = {Value((a2_64522 - 30.0)), Value(48.0), Value((a2_64522 - 52.0)), Value(108.0), Value(3.0), q2_64524}; invoke(t149266, NM(489), SITE(90276), t149267, uint32_t(6)); }); });
} else {
(void)({ const Value t149268 = P15_64514; ({ const Value t149269[] = {Value((a2_64522 - 32.0)), Value(47.6), Value((a2_64522 - 92.0)), Value(47.6), Value(3.0), q2_64524}; invoke(t149268, NM(489), SITE(90277), t149269, uint32_t(6)); }); });
}
(void)({ const Value t149270 = P15_64514; ({ const Value t149271[] = {listed({listed({listed({Value((a2_64522 - 8.0)), Value(74.0)}), (up6_64523 ? listed({Value((a2_64522 - 50.0)), Value(102.0)}) : listed({Value((a2_64522 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64522 - 8.0)), Value(74.0)}), listed({Value((a2_64522 + 30.0)), Value(49.0)})})}), get(P15_64514, NM(190), SITE(90278)), Value(0.7)}; invoke(t149270, NM(210), SITE(90279), t149271, uint32_t(3)); }); });
Value g_64526 = ({ const Value t149272[] = {K2_64509, Value(26.0), Value(1.7), Value((num(({ const Value t149273 = T6_64511; ({ const Value t149274[] = {Value(11.0), Value(e_64521)}; invoke(t149273, NM(61), SITE(90280), t149274, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t149272, uint32_t(4)); });
if (!up6_64523) {
{
(void)({ const Value t149275 = P15_64514; ({ const Value t149276[] = {Value((num(add(Value((a2_64522 - 46.0)), get(g_64526, NM(7), SITE(90281)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149275, NM(488), SITE(90282), t149276, uint32_t(5)); }); });
double d_64527 = (14.0 + (12.0 * std::sin(({ double t149277 = (num(get(K2_64509, NM(507), SITE(90283))) * 0.1); (t149277 + (e_64521 * 2.0)); }))));
(void)({ const Value t149278 = P15_64514; ({ const Value t149279[] = {listed({listed({listed({add(Value((a2_64522 - 46.0)), get(g_64526, NM(7), SITE(90284))), Value(44.0)}), listed({add(Value((a2_64522 - 46.0)), get(g_64526, NM(7), SITE(90285))), Value((44.0 - d_64527))})})}), get(P15_64514, NM(190), SITE(90286)), Value(0.7)}; invoke(t149278, NM(210), SITE(90287), t149279, uint32_t(3)); }); });
(void)({ const Value t149280 = P15_64514; ({ const Value t149281[] = {add(Value((a2_64522 - 52.0)), get(g_64526, NM(7), SITE(90288))), Value((41.3 - d_64527)), Value(12.4), Value(2.7), element(BOX6_64515, Jmod(num(({ double t149282 = (e_64521 * 3.0); add(Value(t149282), get(i_64510, NM(516), SITE(90289))); })), 7.0))}; invoke(t149280, NM(488), SITE(90290), t149281, uint32_t(5)); }); });
}
}
(void)({ const Value t149283 = P15_64514; ({ const Value t149284[] = {Value(a2_64522), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149283, NM(133), SITE(90291), t149284, uint32_t(4)); }); });
{ double l_64528 = 0.0;
for (; (l_64528 < 4.0); (l_64528 = (l_64528 + 1.0))) {
(void)({ const Value t149286 = P15_64514; ({ const Value t149287[] = {Value(((a2_64522 - 24.0) + (l_64528 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149286, NM(133), SITE(90292), t149287, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149288 = P15_64514; ({ const Value t149289[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149288, NM(498), SITE(90293), t149289, uint32_t(5)); }); });
(void)({ const Value t149290 = P15_64514; ({ const Value t149291[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149290, NM(498), SITE(90294), t149291, uint32_t(5)); }); });
(void)({ const Value t149292[] = {K2_64509, P15_64514, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1042, undefined, t149292, uint32_t(6)); });
return undefined;
}
// kirk 44764
Value w9952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65024 = c[0]; Value k_65025 = c[1]; Value wall6_65026 = c[2]; Value roof6_65027 = c[3]; 
double h4_65028 = (13.0 + (Jmod(num(k_65025), 5.0) * 1.4)); double w_65029 = 5.6; double t_65030 = Jmod(num(k_65025), 4.0);
(void)({ const Value t150880 = P15_65024; ({ const Value t150881[] = {Value((w_65029 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65026, roof6_65027, Value(1.6)}; invoke(t150880, NM(282), SITE(91250), t150881, uint32_t(8)); }); });
(void)({ const Value t150882 = P15_65024; ({ const Value t150883[] = {Value((w_65029 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65025, made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150882, NM(495), SITE(91251), t150883, uint32_t(10)); }); });
(void)({ const Value t150884 = P15_65024; ({ const Value t150885[] = {Value(0.0), Value((-1.0)), Value(w_65029), Value((h4_65028 + 1.0)), wall6_65026}; invoke(t150884, NM(488), SITE(91252), t150885, uint32_t(5)); }); });
(void)({ const Value t150886 = P15_65024; ({ const Value t150887[] = {Value(1.9), Value((h4_65028 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65025, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t150886, NM(495), SITE(91253), t150887, uint32_t(10)); }); });
(void)({ const Value t150888 = P15_65024; ({ const Value t150889[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t150888, NM(488), SITE(91254), t150889, uint32_t(6)); }); });
if ((t_65030 == 0.0)) {
(void)({ const Value t150890 = P15_65024; ({ const Value t150891[] = {listed({listed({Value((-0.4)), Value((h4_65028 - 0.2))}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 14.0))}), listed({Value((w_65029 + 0.4)), Value((h4_65028 - 0.2))})}), ({ const Value t150892 = P15_65024; ({ const Value t150893[] = {G.SLATE_1034}; invoke(t150892, NM(491), SITE(91255), t150893, uint32_t(1)); }); })}; invoke(t150890, NM(487), SITE(91256), t150891, uint32_t(2)); }); });
} else {
if ((t_65030 == 1.0)) {
(void)({ const Value t150894 = P15_65024; ({ const Value t150895[] = {listed({listed({Value((-0.4)), Value((h4_65028 - 0.2))}), listed({Value(0.5), Value((h4_65028 + 2.0))}), listed({Value((-0.1)), Value((h4_65028 + 4.0))}), listed({Value(1.6), Value((h4_65028 + 6.4))}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 10.0))}), listed({Value((w_65029 - 1.6)), Value((h4_65028 + 6.4))}), listed({Value((w_65029 + 0.1)), Value((h4_65028 + 4.0))}), listed({Value((w_65029 - 0.5)), Value((h4_65028 + 2.0))}), listed({Value((w_65029 + 0.4)), Value((h4_65028 - 0.2))})}), ({ const Value t150896 = P15_65024; ({ const Value t150897[] = {G.COPPER2_1319}; invoke(t150896, NM(491), SITE(91257), t150897, uint32_t(1)); }); })}; invoke(t150894, NM(487), SITE(91258), t150895, uint32_t(2)); }); });
} else {
if ((t_65030 == 2.0)) {
{
(void)({ const Value t150898 = P15_65024; ({ const Value t150899[] = {listed({listed({Value(0.0), Value((h4_65028 - 0.1))}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 5.0))}), listed({Value(w_65029), Value((h4_65028 - 0.1))})}), wall6_65026}; invoke(t150898, NM(487), SITE(91259), t150899, uint32_t(2)); }); });
(void)({ const Value t150900 = P15_65024; ({ const Value t150901[] = {listed({listed({Value((-0.5)), Value((h4_65028 - 0.6))}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 5.6))}), listed({Value((w_65029 + 0.5)), Value((h4_65028 - 0.6))}), listed({Value((w_65029 + 0.5)), Value(h4_65028)}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 6.4))}), listed({Value((-0.5)), Value(h4_65028)})}), ({ const Value t150902 = P15_65024; ({ const Value t150903[] = {roof6_65027}; invoke(t150902, NM(491), SITE(91260), t150903, uint32_t(1)); }); })}; invoke(t150900, NM(487), SITE(91261), t150901, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150904 = P15_65024; ({ const Value t150905[] = {listed({listed({Value((-0.5)), Value((h4_65028 - 0.2))}), listed({Value(1.2), Value((h4_65028 + 4.0))}), listed({Value((w_65029 / 2.0)), Value((h4_65028 + 12.0))}), listed({Value((w_65029 - 1.2)), Value((h4_65028 + 4.0))}), listed({Value((w_65029 + 0.5)), Value((h4_65028 - 0.2))})}), ({ const Value t150906 = P15_65024; ({ const Value t150907[] = {roof6_65027}; invoke(t150906, NM(491), SITE(91262), t150907, uint32_t(1)); }); })}; invoke(t150904, NM(487), SITE(91263), t150905, uint32_t(2)); }); });
}
}
}
Value top3_65031 = add(Value(h4_65028), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65030));
(void)({ const Value t150908 = P15_65024; ({ const Value t150909[] = {listed({listed({listed({Value((w_65029 / 2.0)), top3_65031}), listed({Value((w_65029 / 2.0)), add(top3_65031, Value(1.8))})}), listed({listed({Value(((w_65029 / 2.0) - 0.5)), add(top3_65031, Value(1.2))}), listed({Value(((w_65029 / 2.0) + 0.5)), add(top3_65031, Value(1.2))})})}), get(P15_65024, NM(190), SITE(91264)), Value(0.9)}; invoke(t150908, NM(210), SITE(91265), t150909, uint32_t(3)); }); });
if (less(get(P15_65024, NM(302), SITE(91266)), Value(0.9), 1)) {
{
(void)({ const Value t150910 = P15_65024; ({ const Value t150911[] = {Value((w_65029 / 2.0)), Value((h4_65028 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t150910, NM(349), SITE(91267), t150911, uint32_t(4)); }); });
}
}
(void)({ const Value t150912 = P15_65024; ({ const Value t150913[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65028)}), listed({Value(w_65029), Value(h4_65028)}), listed({Value(w_65029), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t150912, NM(493), SITE(91268), t150913, uint32_t(3)); }); });
return undefined;
}
// port 44940
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65130 = c[0]; Value X_65131 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151280[] = {sd_65130, Value(1421.0), Value((num(X_65131) / 2200.0))}; call(G.noise_269, undefined, t151280, uint32_t(3)); })))));
}
// glass 45239
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65370 = c[0]; Value r4_65371 = c[1]; Value s2_65372 = c[2]; 
{ double e_65373 = 0.0;
for (; (e_65373 < 3.0); (e_65373 = (e_65373 + 1.0))) {
{
double a2_65374 = ((-34.0) + (e_65373 * 24.0)); double f3_65375 = (5.0 + double(i32((num(({ const Value t151761[] = {s2_65372, Value(e_65373)}; call(G.hash_268, undefined, t151761, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65376 = (17.0 + (4.0 * num(({ const Value t151762[] = {s2_65372, Value(e_65373), Value(2.0)}; call(G.hash_268, undefined, t151762, uint32_t(3)); })))); Value q2_65377 = ({ Value t151763 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t151763, Jmod(num(add(Value(e_65373), s2_65372)), 3.0)); });
(void)({ const Value t151764 = P15_65370; ({ const Value t151765[] = {Value(a2_65374), Value((-1.0)), Value(w_65376), Value(((f3_65375 * 3.6) + 1.0)), q2_65377}; invoke(t151764, NM(488), SITE(91738), t151765, uint32_t(5)); }); });
(void)({ const Value t151766 = P15_65370; ({ const Value t151767[] = {Value((a2_65374 + 0.8)), Value(1.0), Value(5.0), Value(f3_65375), Value((w_65376 / 5.0)), Value(3.6), Value(((w_65376 / 5.0) - 0.9)), Value(2.5), add(s2_65372, Value(e_65373)), made(SHAPE(519), {Value(0.8)})}; invoke(t151766, NM(495), SITE(91739), t151767, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 45292
Value w10009(const Call& c) { (void)c;   const Value l_65413 = c.fn->held_()[0]; const Value T6_65414 = c.fn->held_()[1];  Value p_65418 = c[0]; 
return listed({listed({Value(({ double t151865 = ({ Value t151864 = get(p_65418, NM(7), SITE(91824)); (num(t151864) - num(get(element(l_65413, 0.0), NM(7), SITE(91825)))); }); (t151865 / num(get(T6_65414, NM(302), SITE(91826)))); })), Value((-0.2))}), listed({Value(({ double t151867 = ({ Value t151866 = get(p_65418, NM(7), SITE(91827)); (num(t151866) - num(get(element(l_65413, 0.0), NM(7), SITE(91828)))); }); (t151867 / num(get(T6_65414, NM(302), SITE(91829)))); })), Value(1.0)})});
}
// on14 45311
double f10019(Value X_65450, Value sd_65433, Value K2_65424) { Globals& G = *now_; 
return ({ Value t151940 = ({ const Value t151937[] = {sd_65433, X_65450}; call(G.pit_1330, undefined, t151937, uint32_t(2)); }); (num(t151940) * num(({ const Value t151938 = get(K2_65424, NM(515), SITE(91869)); ({ const Value t151939[] = {X_65450, Value(function(w10020, "", 1, {}, 2))}; invoke(t151938, NM(267), SITE(91870), t151939, uint32_t(2)); }); }))); });
}
Value w10019(const Call& c) { (void)c; const Value sd_65433 = c.fn->held_()[0]; const Value K2_65424 = c.fn->held_()[1]; return Value(f10019(c[0], sd_65433, K2_65424)); }
// function 45786
Value w10045(const Call& c) { (void)c;     Value R6_65567 = c[0]; 
return Value((truthy(get(R6_65567, NM(621), SITE(92009))) ? 1.0 : 0.0));
}
// function 48508
Value w10195(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_66230 = c.fn->held_()[0]; const Value X_66228 = c.fn->held_()[1];  Value i_66231 = c[0]; 
Value r4_66232 = ({ Value t153732 = G.OPEN3_1469; element(t153732, get(i_66231, NM(83), SITE(93005))); });
return Value((((!equal(r4_66232, ({ 0.0; undefined; })) && !((less(side8_66230, Value(0.0), 0) && !truthy(get(i_66231, NM(159), SITE(93006)))) && (equal(get(i_66231, NM(83), SITE(93007)), TX(55)) || equal(get(i_66231, NM(83), SITE(93008)), TX(54))))) && less(X_66228, Value((num(get(i_66231, NM(103), SITE(93009))) - num(r4_66232))), 1)) && less(X_66228, add(({ const Value t153733 = get(i_66231, NM(101), SITE(93010)); !t153733.none() ? t153733 : get(i_66231, NM(103), SITE(93011)); }), r4_66232), 0)));
}
// function 49634
Value w10314(const Call& c) { (void)c;     Value p_66771 = c[0]; 
return Value(equal(get(p_66771, NM(83), SITE(93721)), TX(11806)));
}
// line4 50426
Value w10385(const Call& c) { (void)c;     Value c2_67169 = c[0]; Value p_67170 = c[1]; 
(void)({ const Value t155359 = c2_67169; invoke(t155359, NM(119), SITE(94107), nullptr, uint32_t(0)); });
(void)({ const Value t155360 = p_67170; ({ const Value t155361[] = {Value(function(w10386, "", 2, {c2_67169}, 2))}; invoke(t155360, NM(21), SITE(94108), t155361, uint32_t(1)); }); });
return undefined;
}
// pick2 51439
Value w10448(const Call& c) { (void)c;     Value list5_67321 = c[0]; Value r4_67322 = c[1]; 
double a2_67323 = (num(r4_67322) * num(({ const Value t155666 = list5_67321; ({ const Value t155667[] = {Value(function(w10449, "", 2, {}, 2)), Value(0.0)}; invoke(t155666, NM(132), SITE(94264), t155667, uint32_t(2)); }); })));
for (Walk t155668(list5_67321); t155668.next();) { Value e_67326 = t155668.now();
if (((a2_67323 = ({ double t155669 = a2_67323; (t155669 - num(element(e_67326, 1.0))); })) <= 0.0)) {
return e_67326;
}
}
return element(list5_67321, 0.0);
}
// quick 51494
Value w10459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_67339 = c[0]; 
return ((equal(how_67339, Value(G.LONG3_1710)) && !truthy(({ Value t155705 = get(get(self, NM(1262), SITE(94306)), NM(2090), SITE(94307)); element(t155705, G.LONG3_1710); }))) ? Value((less(({ const Value t155704 = self; invoke(t155704, NM(1391), SITE(94305), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1711 : G.SHORT4_1709)) : how_67339);
}
// function 51658
Value w10476(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_67425 = c[0]; 
return ({ const Value t155975 = self; ({ const Value t155976[] = {q2_67425, Value(G.TAP_1708), TX(11828)}; invoke(t155975, NM(2966), SITE(94598), t155976, uint32_t(3)); }); });
}
// do 52841
Value w10599(const Call& c) { (void)c;   const Value T6_67941 = c.fn->held_()[0];  Value q2_67944 = c[0]; 
(void)({ const double t157335 = 1.0; set(q2_67944, NM(66), Value(t157335), SITE(95995)); t157335; });
(void)({ const Value t157336 = get(T6_67941, NM(1454), SITE(95996)); ({ const Value t157337[] = {q2_67944, ({ const Value t157338 = get(T6_67941, NM(1454), SITE(95997)); ({ const Value t157339[] = {Value(2.0)}; invoke(t157338, NM(1445), SITE(95998), t157339, uint32_t(1)); }); }), TX(11841)}; invoke(t157336, NM(2966), SITE(95999), t157337, uint32_t(3)); }); });
return undefined;
}
// find 53405
Value w10648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68205 = c[0]; Value t_68206 = c[1]; Value me_68207 = c[2]; Value W9_68208 = c[3]; Value t157934 = c[4]; if (t157934.undef()) t157934 = ({ const Value t157935 = self; ({ const Value t157936[] = {o_68205, t_68206, me_68207, W9_68208}; invoke(t157935, NM(100), SITE(96622), t157936, uint32_t(4)); }); }); Value list5_68209 = t157934; 
Value E2_68210 = ({ const Value t157937 = self; ({ const Value t157938[] = {o_68205, W9_68208}; invoke(t157937, NM(1428), SITE(96623), t157938, uint32_t(2)); }); }); Value h4_68211 = ({ const Value t157939[] = {o_68205}; call(G.halfOf_1802, undefined, t157939, uint32_t(1)); }); Value z0_68212 = ({ const Value t157940 = self; ({ const Value t157941[] = {o_68205}; invoke(t157940, NM(522), SITE(96624), t157941, uint32_t(1)); }); }); Value lo_68213 = add(add(get(E2_68210, NM(319), SITE(96625)), h4_68211), Value(0.05)); double hi_68214 = ((num(get(E2_68210, NM(320), SITE(96626))) - num(h4_68211)) - 0.05);
if (less(Value(hi_68214), lo_68213, 0)) {
return null;
}
for (Walk t157942(listed({Value(G.GAP2_1803), Value(G.TIGHT2_1804)})); t157942.next();) { Value gap3_68215 = t157942.now();
{
Box* best2_68216 = box(null);
Value at19_68217 = Value(function(w10649, "at19", 2, {lo_68213, Value(hi_68214), o_68205, z0_68212, h4_68211, list5_68209, gap3_68215, E2_68210, me_68207, Value(reinterpret_cast<uint64_t>(best2_68216), 0), self}, 2));
{ double l_68223 = 0.0;
for (; ({ double t157944 = l_68223; (t157944 < std::floor(num(add(get(get(E2_68210, NM(779), SITE(96627)), NM(126), SITE(96628)), Value(0.02))))); }); (l_68223 = (l_68223 + 1.0))) {
(void)({ const Value t157945[] = {Value(({ double t157947 = G.OURS_289; (t157947 + ({ double t157946 = G.LANE_288; (t157946 * l_68223); })); })), Value(0.0)}; call(at19_68217, undefined, t157945, uint32_t(2)); });
} }
{ double l_68224 = 0.0;
for (; ({ double t157949 = l_68224; (t157949 < std::floor(num(add(get(get(E2_68210, NM(779), SITE(96629)), NM(302), SITE(96630)), Value(0.02))))); }); (l_68224 = (l_68224 + 1.0))) {
(void)({ const Value t157950[] = {({ Value t157953 = ({ const Value t157951[] = {get(E2_68210, NM(779), SITE(96631))}; call(G.base_295, undefined, t157951, uint32_t(1)); }); add(t157953, Value(({ double t157952 = G.LANE_288; (t157952 * l_68224); }))); }), Value(0.0)}; call(at19_68217, undefined, t157950, uint32_t(2)); });
} }
(void)({ const Value t157954[] = {z0_68212, Value(0.0)}; call(at19_68217, undefined, t157954, uint32_t(2)); });
(void)({ const Value t157955[] = {lo_68213, Value(0.2)}; call(at19_68217, undefined, t157955, uint32_t(2)); });
(void)({ const Value t157956[] = {Value(hi_68214), Value(0.2)}; call(at19_68217, undefined, t157956, uint32_t(2)); });
for (Walk t157957(list5_68209); t157957.next();) { Value e_68225 = t157957.now();
{
(void)({ const Value t157958[] = {Value(((num(get(e_68225, NM(60), SITE(96632))) - num(h4_68211)) - num(gap3_68215))), Value(0.12)}; call(at19_68217, undefined, t157958, uint32_t(2)); });
(void)({ const Value t157959[] = {add(add(get(e_68225, NM(129), SITE(96633)), h4_68211), gap3_68215), Value(0.12)}; call(at19_68217, undefined, t157959, uint32_t(2)); });
}
}
if (truthy(best2_68216->v)) {
return best2_68216->v;
}
}
}
return null;
}
// soil 53722
Value w10684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68418 = c[0]; 
Value T6_68419 = get(self, NM(807), SITE(97009)); Value E2_68420 = get(T6_68419, NM(518), SITE(97010)); Value M7_68421 = ({ const Value t158365 = self; Value t158364 = get(t158365, NM(3051), SITE(97011)); if (!truthy(t158364)) { t158364 = construct(global(NM(653), SITE(97013)), nullptr, uint32_t(0)); set(t158365, NM(3051), t158364, SITE(97012)); } t158364; });
Value y_68422 = ({ const Value t158366 = M7_68421; ({ const Value t158367[] = {i_68418}; invoke(t158366, NM(75), SITE(97014), t158367, uint32_t(1)); }); });
if (({ Value t158368 = y_68422; equal(t158368, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_68421, NM(111), SITE(97015)), Value(400.0), 1)) {
(void)({ const Value t158369 = M7_68421; invoke(t158369, NM(478), SITE(97016), nullptr, uint32_t(0)); });
}
(void)(y_68422 = Value(99.0));
{ double x_68423 = 0.0;
for (; (x_68423 < 9.0); (void)(x_68423 = (x_68423 + 3.0))) {
{
double X_68424 = ({ double t158371 = (num(i_68418) * 9.0); (t158371 + x_68423); });
(void)(y_68422 = Value(({ Value t158377 = y_68422; Jmin(num(t158377), (num(({ Value t158376 = add(Value(1.9), get(({ const Value t158372 = get(T6_68419, NM(4), SITE(97017)); ({ const Value t158373[] = {Value(X_68424)}; invoke(t158372, NM(661), SITE(97018), t158373, uint32_t(1)); }); }), NM(57), SITE(97019))); add(t158376, (truthy(E2_68420) ? ({ const Value t158374 = E2_68420; ({ const Value t158375[] = {Value(X_68424), Value((-1.0))}; invoke(t158374, NM(214), SITE(97020), t158375, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); })));
}
} }
(void)({ const Value t158378 = M7_68421; ({ const Value t158379[] = {i_68418, y_68422}; invoke(t158378, NM(76), SITE(97021), t158379, uint32_t(2)); }); });
}
}
return y_68422;
}
// strip 53937
Value w10697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_68486 = c[0]; Value t1_68487 = c[1]; Value o_68488 = c[2]; 
Value a2_68489 = get(self, NM(1565), SITE(97282)); Value i_68490 = ({ const Value t158623[] = {Value(Jround((num(t0_68486) / G.STEP4_1811))), Value(0.0), Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158623, uint32_t(3)); }); Value j_68491 = ({ const Value t158624[] = {Value(std::ceil((num(t1_68487) / G.STEP4_1811))), i_68490, Value(G.SEE_1812)}; call(G.clamp4_264, undefined, t158624, uint32_t(3)); });
double lo_68492 = 99.0; double hi_68493 = (-99.0);
{ Value k_68499 = i_68490;
for (; less(k_68499, j_68491, 2); (k_68499 = Value((num(k_68499) + 1.0)))) {
{
(void)(lo_68492 = ({ double t158626 = lo_68492; Jmin(t158626, num(element(a2_68489, k_68499))); }));
(void)(hi_68493 = ({ double t158627 = hi_68493; Jmax(t158627, num(element(a2_68489, k_68499))); }));
}
} }
if (truthy(({ const Value t158634 = ({ const Value t158628 = o_68488; !truthy(t158628) ? t158628 : Value(less(get(o_68488, NM(370), SITE(97283)), Value(0.0), 1)); }); !truthy(t158634) ? t158634 : Value((less(t0_68486, Value(1.2), 0) || (std::fabs(({ Value t158633 = ({ const Value t158629 = self; ({ const Value t158630[] = {get(self, NM(753), SITE(97284))}; invoke(t158629, NM(8), SITE(97285), t158630, uint32_t(1)); }); }); (num(t158633) - num(({ const Value t158631 = self; ({ const Value t158632[] = {get(self, NM(3016), SITE(97286))}; invoke(t158631, NM(8), SITE(97287), t158632, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_68500 = ({ const Value t158635 = self; ({ const Value t158636[] = {get(self, NM(753), SITE(97288))}; invoke(t158635, NM(8), SITE(97289), t158636, uint32_t(1)); }); });
(void)(lo_68492 = ({ double t158637 = lo_68492; Jmin(Jmin(t158637, num(g_68500)), Jmax(num(element(a2_68489, 0.0)), num(g_68500))); }));
(void)(hi_68493 = ({ double t158638 = hi_68493; Jmax(Jmax(t158638, num(g_68500)), Jmin(num(element(a2_68489, 0.0)), num(g_68500))); }));
}
}
Value h4_68494 = ({ const Value t158639[] = {get(self, NM(807), SITE(97290))}; call(G.halfOf_1802, undefined, t158639, uint32_t(1)); }); Value q2_68495 = get(get(self, NM(807), SITE(97291)), NM(707), SITE(97292)); Value z_68496 = ({ const Value t158640 = get(get(self, NM(807), SITE(97293)), NM(4), SITE(97294)); ({ const Value t158641[] = {(truthy(o_68488) ? get(o_68488, NM(103), SITE(97295)) : get(get(self, NM(807), SITE(97296)), NM(103), SITE(97297)))}; invoke(t158640, NM(661), SITE(97298), t158641, uint32_t(1)); }); }); double e_68497 = (truthy(({ const Value t158648 = ({ const Value t158646 = o_68488; !truthy(t158646) ? t158646 : Value(!equal(get(self, NM(152), SITE(97303)), null)); }); !truthy(t158648) ? t158648 : Value(({ double t158647 = lo_68492; (t158647 > (num(get(q2_68495, NM(126), SITE(97304))) - 0.5)); })); })) ? ({ Value t158645 = ({ double t158644 = ({ double t158643 = G.LANE_288; (t158643 * ({ Value t158642 = get(z_68496, NM(126), SITE(97299)); (num(t158642) - num(get(q2_68495, NM(126), SITE(97300)))); })); }); add(Value(t158644), get(z_68496, NM(1430), SITE(97301))); }); (num(t158645) - num(get(q2_68495, NM(1430), SITE(97302)))); }) : 0.0);
double off3_68498 = (({ Value t158649 = get(get(self, NM(807), SITE(97305)), NM(781), SITE(97306)); less(t158649, Value(Jmax((num(t1_68487) * num(get(get(self, NM(807), SITE(97307)), NM(296), SITE(97308)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1665), {Value((((({ double t158651 = G.OURS_289; (t158651 + ({ double t158650 = G.LANE_288; (t158650 * lo_68492); })); }) - num(h4_68494)) + e_68497) - off3_68498)), add(add(Value(({ double t158653 = G.OURS_289; (t158653 + ({ double t158652 = G.LANE_288; (t158652 * hi_68493); })); })), h4_68494), Value(e_68497)), t1_68487});
}
// function 54198
Value w10717(const Call& c) { (void)c;   const Value o_68637 = c.fn->held_()[0]; const Value a2_68642 = c.fn->held_()[1]; const Value z_68643 = c.fn->held_()[2]; const Value h4_68641 = c.fn->held_()[3];  Value e2_68650 = c[0]; 
return Value(((({ Value t159104 = get(get(e2_68650, NM(779), SITE(97755)), NM(370), SITE(97756)); !equal(t159104, get(o_68637, NM(370), SITE(97757))); }) && !(({ double t159105 = (Jmin(num(a2_68642), num(z_68643)) - num(h4_68641)); less(Value(t159105), add(get(e2_68650, NM(129), SITE(97758)), Value(0.05)), 1); }) || ({ Value t159106 = add(Value(Jmax(num(a2_68642), num(z_68643))), h4_68641); less(t159106, Value((num(get(e2_68650, NM(60), SITE(97759))) - 0.05)), 0); }))) && !(({ double t159107 = (num(a2_68642) - num(h4_68641)); less(Value(t159107), get(e2_68650, NM(129), SITE(97760)), 1); }) || ({ Value t159108 = add(a2_68642, h4_68641); less(t159108, get(e2_68650, NM(60), SITE(97761)), 0); }))));
}
// slow 54529
Value w10732(const Call& c) { (void)c;     Value q2_68787 = c[0]; 
return Value(equal(get(q2_68787, NM(152), SITE(98295)), TX(2166)));
}
// fresh 54692
Value w10747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t159818 = G.GONE_1829; set(self, NM(12), Value(t159818), SITE(98529)); t159818; });
(void)({ const Value t159819 = null; set(self, NM(8), t159819, SITE(98530)); t159819; });
(void)({ const double t159820 = 0.0; set(self, NM(125), Value(t159820), SITE(98531)); t159820; });
(void)({ const bool t159821 = false; set(self, NM(1163), Value(t159821), SITE(98532)); t159821; });
return undefined;
}
// pace 55136
Value w10783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69020 = c[0]; 
return (truthy(get(p_69020, NM(462), SITE(99100))) ? get(get(get(self, NM(807), SITE(99088)), NM(1119), SITE(99089)), NM(462), SITE(99090)) : ({ const Value t160357 = ({ const Value t160356 = ({ const bool t160354 = !equal(get(p_69020, NM(670), SITE(99091)), TX(593)); !t160354 ? Value(t160354) : get(({ Value t160353 = get(get(get(self, NM(4), SITE(99092)), NM(104), SITE(99093)), NM(649), SITE(99094)); element(t160353, get(p_69020, NM(623), SITE(99095))); }), NM(721), SITE(99096)); }); truthy(t160356) ? t160356 : ({ Value t160355 = get(get(self, NM(807), SITE(99097)), NM(1119), SITE(99098)); element(t160355, get(p_69020, NM(670), SITE(99099))); }); }); truthy(t160357) ? t160357 : Value(25.0); }));
}
// lanes2 57082
Value f10924(Value X_69809, Value w_69750) { Globals& G = *now_; 
Value q2_69810 = ({ const Value t162852 = w_69750; ({ const Value t162853[] = {X_69809}; invoke(t162852, NM(661), SITE(101928), t162853, uint32_t(1)); }); });
return listed({({ const Value t162854[] = {q2_69810, Value(1.0)}; call(G.lanesOf_300, undefined, t162854, uint32_t(2)); }), ({ const Value t162855[] = {q2_69810, Value((-1.0))}; call(G.lanesOf_300, undefined, t162855, uint32_t(2)); }), q2_69810});
}
// function 57349
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value v_70112 = c[0]; Value i_70113 = c[1]; 
return ({ const Value t163347[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_70113)) / num(v_70112))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t163347, uint32_t(3)); });
}
// function 57357
Value w10971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_70116 = c.fn->held_()[0]; const Value k_70117 = c.fn->held_()[1];   
Value out10_70118 = Value(array()); double S03_70119 = (num(j_70116) * G.CELL8_1903);
Value from4_70120 = null;
{ double s2_70121 = S03_70119;
for (; ({ double t163354 = s2_70121; (t163354 <= ((S03_70119 + G.CELL8_1903) + 0.01)); }); (void)(s2_70121 = (s2_70121 + 0.5))) {
{
bool gone2_70122 = (({ double t163355 = s2_70121; (t163355 < (S03_70119 + G.CELL8_1903)); }) && ({ Value t163360 = ({ const Value t163356[] = {Value(s2_70121), k_70117}; call(G.worn2_1924, undefined, t163356, uint32_t(2)); }); less(t163360, Value((1.0 - num(({ const Value t163357[] = {get(({ const Value t163358 = self; ({ const Value t163359[] = {Value(s2_70121)}; invoke(t163358, NM(256), SITE(102039), t163359, uint32_t(1)); }); }), NM(193), SITE(102040))}; call(G.lost_1925, undefined, t163357, uint32_t(1)); })))), 1); }));
if ((gone2_70122 && equal(from4_70120, null))) {
(void)(from4_70120 = Value(s2_70121));
}
if ((!gone2_70122 && !equal(from4_70120, null))) {
{
(void)({ const Value t163361 = out10_70118; ({ const Value t163362[] = {listed({from4_70120, Value(s2_70121)})}; invoke(t163361, NM(2), SITE(102041), t163362, uint32_t(1)); }); });
(void)(from4_70120 = null);
}
}
}
} }
return out10_70118;
}
// kneel 57489
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value t_70226 = c[0]; 
return made(SHAPE(1716), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t163538[] = {Value((num(t_70226) * 6.0))}; call(G.sin4_1932, undefined, t163538, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t163539[] = {Value((num(t_70226) * 6.0))}; call(G.cos3_1933, undefined, t163539, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// lit4 62271
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70742 = c[0]; Value T6_70743 = c[1]; Value n3_70744 = c[2]; Value t164693 = c[3]; if (t164693.undef()) t164693 = G.GLASS5_2084; Value q2_70745 = t164693; 
return ({ const Value t164694 = K2_70742; ({ const Value t164695[] = {({ const Value t164696 = T6_70743; ({ const Value t164697[] = {q2_70745}; invoke(t164696, NM(892), SITE(102757), t164697, uint32_t(1)); }); }), G.WARM9_2085, Value((0.85 * num(({ const Value t164698 = get(K2_70742, NM(207), SITE(102758)); ({ const Value t164699[] = {Value((0.2 + (0.3 * num(n3_70744)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t164698, NM(220), SITE(102759), t164699, uint32_t(4)); }); }))))}; invoke(t164694, NM(480), SITE(102760), t164695, uint32_t(3)); }); });
}
// old 62598
Value w11258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70969 = c[0]; Value i_70970 = c[1]; Value B14_70971 = c[2]; Value T6_70972 = c[3]; 
Value P15_70973 = get(T6_70972, NM(892), SITE(103062)); Value plaster_70974 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70975 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70976 = ({ const Value t165368[] = {K2_70969, T6_70972, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2093, undefined, t165368, uint32_t(3)); });
(void)({ const Value t165369 = B14_70971; ({ const Value t165370[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t165371[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70973, undefined, t165371, uint32_t(1)); })}; invoke(t165369, NM(120), SITE(103063), t165370, uint32_t(5)); }); });
(void)({ const Value t165372 = B14_70971; ({ const Value t165373[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70976}; invoke(t165372, NM(509), SITE(103064), t165373, uint32_t(2)); }); });
(void)({ const Value t165374 = B14_70971; ({ const Value t165375[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t165376[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70973, undefined, t165376, uint32_t(1)); })}; invoke(t165374, NM(120), SITE(103065), t165375, uint32_t(5)); }); });
(void)({ const Value t165377 = B14_70971; ({ const Value t165378[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t165379[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70973, undefined, t165379, uint32_t(1)); }), Value(false)}; invoke(t165377, NM(120), SITE(103066), t165378, uint32_t(6)); }); });
{ double e_70977 = 0.0;
for (; (e_70977 < 3.0); (e_70977 = (e_70977 + 1.0))) {
(void)({ const Value t165381 = B14_70971; ({ const Value t165382[] = {Value(9.2), Value((0.1 + (e_70977 * 0.3))), Value(0.9), Value(0.28), ({ const Value t165383[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70973, undefined, t165383, uint32_t(1)); })}; invoke(t165381, NM(120), SITE(103067), t165382, uint32_t(5)); }); });
} }
(void)({ const Value t165384 = B14_70971; ({ const Value t165385[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t165386[] = {plaster_70974}; call(P15_70973, undefined, t165386, uint32_t(1)); })}; invoke(t165384, NM(120), SITE(103068), t165385, uint32_t(5)); }); });
(void)({ const Value t165387 = B14_70971; ({ const Value t165388[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70976}; invoke(t165387, NM(509), SITE(103069), t165388, uint32_t(2)); }); });
if (less(get(B14_70971, NM(302), SITE(103070)), Value(5.0), 1)) {
(void)({ const Value t165389 = B14_70971; ({ const Value t165390[] = {({ Arr* t165391 = array(4); t165391->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t165391->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t165391->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t165391, ({ const Value t165392[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2092, undefined, t165392, uint32_t(5)); })); Value{t165391}; }), Value(0.6), Value(0.35)}; invoke(t165389, NM(210), SITE(103071), t165390, uint32_t(3)); }); });
}
if (!truthy(get(T6_70972, NM(656), SITE(103072)))) {
(void)({ const Value t165393 = B14_70971; ({ const Value t165394[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70976}; invoke(t165393, NM(120), SITE(103073), t165394, uint32_t(5)); }); });
}
(void)({ const Value t165395 = T6_70972; ({ const Value t165396[] = {B14_70971}; invoke(t165395, NM(647), SITE(103074), t165396, uint32_t(1)); }); });
(void)({ const Value t165397 = B14_70971; ({ const Value t165398[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t165399[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70973, undefined, t165399, uint32_t(1)); })}; invoke(t165397, NM(120), SITE(103075), t165398, uint32_t(5)); }); });
(void)({ const Value t165400[] = {K2_70969, B14_70971, T6_70972, ({ const Value t165401[] = {i_70970}; call(G.larkOf_1254, undefined, t165401, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2090, undefined, t165400, uint32_t(8)); });
{ double e_70978 = 0.0;
for (; (e_70978 < 3.0); (e_70978 = (e_70978 + 1.0))) {
{
double x_70979 = ((-4.6) + (e_70978 * 3.2));
(void)({ const Value t165403 = B14_70971; ({ const Value t165404[] = {Value(x_70979), Value(4.05), Value(2.7), Value(1.6), ({ const Value t165405[] = {K2_70969, T6_70972, ({ const Value t165406[] = {get(i_70970, NM(516), SITE(103076)), Value(e_70978)}; call(G.hash_268, undefined, t165406, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2089, undefined, t165405, uint32_t(4)); })}; invoke(t165403, NM(120), SITE(103077), t165404, uint32_t(5)); }); });
(void)({ const Value t165407 = B14_70971; ({ const Value t165408[] = {({ Arr* t165409 = array(2); t165409->push(listed({listed({Value((x_70979 + 1.35)), Value(4.05)}), listed({Value((x_70979 + 1.35)), Value(5.65)})})); spread(t165409, (less(get(B14_70971, NM(302), SITE(103078)), Value(6.0), 1) ? listed({listed({listed({Value(x_70979), Value(4.6)}), listed({Value((x_70979 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70979), Value(5.1)}), listed({Value((x_70979 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t165409}; }), Value(0.9), Value(0.8), dark5_70975}; invoke(t165407, NM(210), SITE(103079), t165408, uint32_t(4)); }); });
}
} }
(void)({ const Value t165410 = B14_70971; ({ const Value t165411[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t165412[] = {dark5_70975}; call(P15_70973, undefined, t165412, uint32_t(1)); })}; invoke(t165410, NM(120), SITE(103080), t165411, uint32_t(5)); }); });
(void)({ const Value t165413 = B14_70971; ({ const Value t165414[] = {({ Arr* t165415 = array(2); spread(t165415, ({ const Value t165416[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2092, undefined, t165416, uint32_t(5)); })); t165415->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t165415}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70971, NM(302), SITE(103081)))))), Value(1.0), dark5_70975}; invoke(t165413, NM(210), SITE(103082), t165414, uint32_t(4)); }); });
if ((less(get(get(K2_70969, NM(207), SITE(103083)), NM(502), SITE(103084)), Value(0.3), 1) && !truthy(get(K2_70969, NM(729), SITE(103085))))) {
for (Walk t165417(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t165417.next();) { const Value t165418 = listOf(t165417.now()); Value x_70980 = element(t165418, 0.0); Value q2_70981 = element(t165418, 1.0);
{
(void)({ const Value t165419 = B14_70971; ({ const Value t165420[] = {x_70980, Value(3.72), Value(1.35), Value(0.82), ({ const Value t165421[] = {q2_70981}; call(P15_70973, undefined, t165421, uint32_t(1)); })}; invoke(t165419, NM(120), SITE(103086), t165420, uint32_t(5)); }); });
(void)({ const Value t165422 = B14_70971; ({ const Value t165423[] = {listed({listed({listed({add(x_70980, Value(0.45)), Value(3.72)}), listed({add(x_70980, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70980, Value(0.9)), Value(3.72)}), listed({add(x_70980, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t165422, NM(210), SITE(103087), t165423, uint32_t(3)); }); });
}
}
}
{ double e_70982 = 0.0;
for (; (e_70982 < 4.0); (e_70982 = (e_70982 + 1.0))) {
{
double x_70983 = ((-7.6) + (e_70982 * 0.58));
(void)({ const Value t165425 = B14_70971; ({ const Value t165426[] = {Value(x_70983), Value(0.0), Value(0.42), Value(0.34), ({ const Value t165427[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70973, undefined, t165427, uint32_t(1)); })}; invoke(t165425, NM(120), SITE(103088), t165426, uint32_t(5)); }); });
{ double g_70984 = 0.0;
for (; (g_70984 < 3.0); (g_70984 = (g_70984 + 1.0))) {
(void)({ const Value t165429 = B14_70971; ({ const Value t165430[] = {Value(((x_70983 + 0.08) + (g_70984 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70984) & i32(1.0))))), Value(0.13), ({ const Value t165431[] = {(truthy(double(i32(e_70982) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70984) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70973, undefined, t165431, uint32_t(1)); })}; invoke(t165429, NM(349), SITE(103089), t165430, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70972, NM(656), SITE(103090)))) {
{
(void)({ const Value t165432 = B14_70971; ({ const Value t165433[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t165434[] = {dark5_70975}; call(P15_70973, undefined, t165434, uint32_t(1)); }), Value(false)}; invoke(t165432, NM(120), SITE(103091), t165433, uint32_t(6)); }); });
(void)({ const Value t165435 = B14_70971; ({ const Value t165436[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t165437[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70973, undefined, t165437, uint32_t(1)); })}; invoke(t165435, NM(120), SITE(103092), t165436, uint32_t(5)); }); });
(void)({ const Value t165438 = B14_70971; ({ const Value t165439[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70975}; invoke(t165438, NM(210), SITE(103093), t165439, uint32_t(4)); }); });
(void)({ const Value t165440 = B14_70971; ({ const Value t165441[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t165442[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70973, undefined, t165442, uint32_t(1)); })}; invoke(t165440, NM(349), SITE(103094), t165441, uint32_t(4)); }); });
(void)({ const Value t165443 = B14_70971; ({ const Value t165444[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t165445[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70973, undefined, t165445, uint32_t(1)); })}; invoke(t165443, NM(349), SITE(103095), t165444, uint32_t(4)); }); });
(void)({ const Value t165446 = B14_70971; ({ const Value t165447[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t165446, NM(210), SITE(103096), t165447, uint32_t(4)); }); });
}
}
return undefined;
}
// function 63966
static Sleeper g11355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71367 = c.fn->held_()[0]; const Value i_71385 = c.fn->held_()[1]; const Value c2_71384 = c.fn->held_()[2]; const Value s2_71369 = c.fn->held_()[3]; const Value scared_71375 = c.fn->held_()[4]; const Value v_71373 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t166776 = S44_71367; ({ const Value t166777[] = {Value((num(i_71385) * 0.25))}; invoke(t166776, NM(859), SITE(104282), t166777, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166778 = c2_71384; ({ const Value t166779[] = {(less(s2_71369, Value(0.0), 1) ? add(element(get(S44_71367, NM(545), SITE(104283)), 1.0), Value(2.0)) : Value((num(element(get(S44_71367, NM(545), SITE(104284)), 0.0)) - 2.0))), get(c2_71384, NM(522), SITE(104285)), made(SHAPE(271), {(truthy(scared_71375) ? Value((num(v_71373) * 3.2)) : v_71373)})}; invoke(t166778, NM(1136), SITE(104286), t166779, uint32_t(3)); }); })});
(void)({ const bool t166780 = true; set(c2_71384, NM(1144), Value(t166780), SITE(104287)); t166780; });
co_return undefined;
}
Value w11355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69867
static Sleeper g11520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71878 = c[0]; Value z_71879 = c[1]; 
while (less(({ const Value t169649[] = {Value((num(get(a2_71878, NM(522), SITE(106368))) - num(z_71879)))}; call(G.abs8_2214, undefined, t169649, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71880 = ({ const Value t169650[] = {({ const Value t169651[] = {Value((num(get(a2_71878, NM(522), SITE(106369))) - num(z_71879)))}; call(G.abs8_2214, undefined, t169651, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2212, undefined, t169650, uint32_t(2)); });
(void)({ const Value t169652 = a2_71878; const Value t169654 = get(t169652, NM(522), SITE(106370)); const Value t169655 = add(t169654, Value((Jsign((num(z_71879) - num(get(a2_71878, NM(522), SITE(106371))))) * num(q2_71880)))); set(t169652, NM(522), t169655, SITE(106372)); t169655; });
(void)({ const Value t169656 = a2_71878; ({ const Value t169657[] = {q2_71880, Value(0.9)}; invoke(t169656, NM(1878), SITE(106373), t169657, uint32_t(2)); }); });
}
}
(void)({ const Value t169658 = a2_71878; invoke(t169658, NM(757), SITE(106374), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put 70139
Value w11546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71967 = c[0]; Value t169991 = c[1]; if (t169991.undef()) t169991 = get(self, NM(7), SITE(106648)); Value x_71968 = t169991; Value t169992 = c[2]; if (t169992.undef()) t169992 = get(self, NM(522), SITE(106649)); Value z_71969 = t169992; 
Value a2_71970 = ({ const Value t169993[] = {self, (equal(Value(kindOf(o_71967)), TX(495)) ? ({ const Value t169994 = self; ({ const Value t169995[] = {o_71967}; invoke(t169994, NM(425), SITE(106650), t169995, uint32_t(1)); }); }) : o_71967), x_71968, z_71969}; construct(G.Actor_2227, t169993, uint32_t(4)); });
(void)({ const Value t169996 = get(self, NM(117), SITE(106651)); ({ const Value t169997[] = {a2_71970}; invoke(t169996, NM(2), SITE(106652), t169997, uint32_t(1)); }); });
return a2_71970;
}
// ready3 72106
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73073 = c[0]; 
if (truthy(get(q2_73073, NM(1336), SITE(108677)))) {
return q2_73073;
}
if (equal(Value(kindOf(get(q2_73073, NM(1028), SITE(108678)))), TX(495))) {
(void)({ const Value t172621 = ({ const Value t172619 = ({ const Value t172617 = ({ const Value t172615 = get(q2_73073, NM(1028), SITE(108679)); ({ const Value t172616[] = {regex(TX(8175), "g")}; invoke(t172615, NM(309), SITE(108680), t172616, uint32_t(1)); }); }); ({ const Value t172618[] = {Value(0.0), Value(2.0)}; invoke(t172617, NM(74), SITE(108681), t172618, uint32_t(2)); }); }); ({ const Value t172620[] = {global(NM(305), SITE(108682))}; invoke(t172619, NM(16), SITE(108683), t172620, uint32_t(1)); }); }); set(q2_73073, NM(1216), t172621, SITE(108684)); t172621; });
}
for (Walk t172622(listed({TX(74), TX(979), TX(12014), TX(12015), TX(778), TX(11875), TX(12016), TX(12017), TX(12018), TX(1964), TX(12019), TX(12020)})); t172622.next();) { Value k_73074 = t172622.now();
if (equal(Value(kindOf(element(q2_73073, k_73074))), TX(495))) {
(void)({ const Value t172624 = ({ const Value t172623[] = {element(q2_73073, k_73074)}; call(G.P9_2248, undefined, t172623, uint32_t(1)); }); put(q2_73073, k_73074, t172624); t172624; });
}
}
if (truthy(get(q2_73073, NM(1021), SITE(108685)))) {
(void)({ const Value t172626 = listed({({ const Value t172625[] = {element(get(q2_73073, NM(1021), SITE(108686)), 0.0)}; call(G.P9_2248, undefined, t172625, uint32_t(1)); }), element(get(q2_73073, NM(1021), SITE(108687)), 1.0)}); set(q2_73073, NM(1021), t172626, SITE(108688)); t172626; });
}
if (truthy(get(q2_73073, NM(1224), SITE(108689)))) {
(void)({ const Value t172629 = ({ const Value t172627 = get(q2_73073, NM(1224), SITE(108690)); ({ const Value t172628[] = {Value(function(w11777, "", 1, {}, 2))}; invoke(t172627, NM(16), SITE(108691), t172628, uint32_t(1)); }); }); set(q2_73073, NM(1224), t172629, SITE(108692)); t172629; });
}
(void)({ const bool t172630 = true; set(q2_73073, NM(1336), Value(t172630), SITE(108693)); t172630; });
return q2_73073;
}
// star 72913
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7623;
}
// ducks 76770
Value w12125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74750 = c[0]; Value q2_74751 = c[1]; 
if (less(({ const Value t176880[] = {get(get(self, NM(4), SITE(111845)), NM(516), SITE(111846)), Value(1350.0), Value(Jround(num(get(q2_74751, NM(103), SITE(111847)))))}; call(G.hash_268, undefined, t176880, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176881 = K2_74750; needObject(t176881); Value c2_74752 = get(t176881, NM(186), SITE(111848)); Value time_74753 = get(t176881, NM(507), SITE(111849)); double z_74754 = 33.4; double m3_74755 = ({ Value t176882 = get(K2_74750, NM(116), SITE(111850)); (num(t176882) / num(add(Value(z_74754), get(K2_74750, NM(517), SITE(111851))))); }); double W9_74756 = ({ Value t176883 = get(q2_74751, NM(428), SITE(111852)); (num(t176883) - num(get(q2_74751, NM(123), SITE(111853)))); }); double A3_74757 = ({ Value t176886 = ({ const Value t176884[] = {Value(W9_74756), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176884, uint32_t(3)); }); (num(t176886) * num(({ const Value t176885[] = {get(get(get(get(self, NM(4), SITE(111854)), NM(668), SITE(111855)), NM(611), SITE(111856)), NM(493), SITE(111857)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176885, uint32_t(3)); }))); });
if ((A3_74757 < 0.02)) {
return undefined;
}
Value was_74758 = get(c2_74752, NM(30), SITE(111858));
(void)({ const double t176887 = (num(was_74758) * A3_74757); set(c2_74752, NM(30), Value(t176887), SITE(111859)); t176887; });
double T6_74759 = (W9_74756 / 0.55); double u_74760 = Jmod(num(({ double t176889 = (num(time_74753) / T6_74759); add(Value(t176889), ({ const Value t176888[] = {Value(double(i32(num(get(q2_74751, NM(103), SITE(111860)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176888, uint32_t(2)); })); })), 2.0); double dir_74761 = ((u_74760 < 1.0) ? 1.0 : (-1.0)); Value X_74762 = add(add(get(q2_74751, NM(123), SITE(111861)), Value(5.0)), Value(((W9_74756 - 10.0) * ((u_74760 < 1.0) ? u_74760 : (2.0 - u_74760)))));
(void)({ const Value t176890 = get(K2_74750, NM(190), SITE(111862)); set(c2_74752, NM(289), t176890, SITE(111863)); t176890; });
(void)({ const Value t176892 = ({ const Value t176891 = TX(225); set(c2_74752, NM(325), t176891, SITE(111864)); t176891; }); set(c2_74752, NM(303), t176892, SITE(111865)); t176892; });
{ double i_74763 = 0.0;
for (; (i_74763 < 6.0); (i_74763 = (i_74763 + 1.0))) {
{
double k_74764 = (truthy(i_74763) ? 0.5 : 1.0); Value x_74765 = ({ const Value t176894 = K2_74750; ({ const Value t176895[] = {Value((num(X_74762) - (dir_74761 * (truthy(i_74763) ? (0.7 + (i_74763 * 0.62)) : 0.0)))), Value(z_74754)}; invoke(t176894, NM(523), SITE(111866), t176895, uint32_t(2)); }); }); Value y_74766 = ({ Value t176899 = ({ const Value t176896 = K2_74750; ({ const Value t176897[] = {get(q2_74751, NM(13), SITE(111867)), Value(z_74754)}; invoke(t176896, NM(524), SITE(111868), t176897, uint32_t(2)); }); }); add(t176899, Value((0.5 * std::sin(({ double t176898 = (num(time_74753) * 2.4); (t176898 + i_74763); }))))); });
if ((less(x_74765, Value((num(get(get(K2_74750, NM(488), SITE(111869)), NM(7), SITE(111870))) - 10.0)), 0) || less(x_74765, add(get(K2_74750, NM(526), SITE(111871)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176900 = c2_74752; invoke(t176900, NM(35), SITE(111872), nullptr, uint32_t(0)); });
(void)({ const Value t176901 = c2_74752; ({ const Value t176902[] = {x_74765, y_74766}; invoke(t176901, NM(187), SITE(111873), t176902, uint32_t(2)); }); });
(void)({ const Value t176903 = c2_74752; ({ const Value t176904[] = {Value((((dir_74761 * m3_74755) * k_74764) * 1.35)), Value((((-m3_74755) * k_74764) * 1.35))}; invoke(t176903, NM(188), SITE(111874), t176904, uint32_t(2)); }); });
(void)({ const double t176905 = ((0.7 / m3_74755) / k_74764); set(c2_74752, NM(290), Value(t176905), SITE(111875)); t176905; });
(void)({ const Value t176908 = ({ const Value t176906 = self; ({ const Value t176907[] = {K2_74750, Value(z_74754), (truthy(i_74763) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176906, NM(193), SITE(111876), t176907, uint32_t(3)); }); }); set(c2_74752, NM(27), t176908, SITE(111877)); t176908; });
(void)({ const Value t176909 = c2_74752; invoke(t176909, NM(119), SITE(111878), nullptr, uint32_t(0)); });
(void)({ const Value t176910 = c2_74752; ({ const Value t176911[] = {Value((-0.32)), Value(0.16)}; invoke(t176910, NM(326), SITE(111879), t176911, uint32_t(2)); }); });
(void)({ const Value t176912 = c2_74752; ({ const Value t176913[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176912, NM(327), SITE(111880), t176913, uint32_t(4)); }); });
(void)({ const Value t176914 = c2_74752; ({ const Value t176915[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176914, NM(327), SITE(111881), t176915, uint32_t(4)); }); });
(void)({ const Value t176916 = c2_74752; ({ const Value t176917[] = {Value(0.2), Value(0.3)}; invoke(t176916, NM(276), SITE(111882), t176917, uint32_t(2)); }); });
(void)({ const Value t176918 = c2_74752; ({ const Value t176919[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176918, NM(327), SITE(111883), t176919, uint32_t(4)); }); });
(void)({ const Value t176920 = c2_74752; ({ const Value t176921[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176920, NM(327), SITE(111884), t176921, uint32_t(4)); }); });
(void)({ const Value t176922 = c2_74752; ({ const Value t176923[] = {Value(0.06), Value(0.2)}; invoke(t176922, NM(276), SITE(111885), t176923, uint32_t(2)); }); });
(void)({ const Value t176924 = c2_74752; ({ const Value t176925[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176924, NM(327), SITE(111886), t176925, uint32_t(4)); }); });
(void)({ const Value t176926 = c2_74752; invoke(t176926, NM(277), SITE(111887), nullptr, uint32_t(0)); });
(void)({ const Value t176927 = c2_74752; invoke(t176927, NM(204), SITE(111888), nullptr, uint32_t(0)); });
(void)({ const Value t176928 = c2_74752; invoke(t176928, NM(291), SITE(111889), nullptr, uint32_t(0)); });
(void)({ const Value t176931 = ({ const Value t176929 = self; ({ const Value t176930[] = {K2_74750, Value(z_74754), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176929, NM(193), SITE(111890), t176930, uint32_t(3)); }); }); set(c2_74752, NM(27), t176931, SITE(111891)); t176931; });
(void)({ const Value t176932 = c2_74752; invoke(t176932, NM(119), SITE(111892), nullptr, uint32_t(0)); });
(void)({ const Value t176933 = c2_74752; ({ const Value t176934[] = {Value(0.23), Value(0.42)}; invoke(t176933, NM(326), SITE(111893), t176934, uint32_t(2)); }); });
(void)({ const Value t176935 = c2_74752; ({ const Value t176936[] = {Value(0.37), Value(0.38)}; invoke(t176935, NM(276), SITE(111894), t176936, uint32_t(2)); }); });
(void)({ const Value t176937 = c2_74752; ({ const Value t176938[] = {Value(0.23), Value(0.36)}; invoke(t176937, NM(276), SITE(111895), t176938, uint32_t(2)); }); });
(void)({ const Value t176939 = c2_74752; invoke(t176939, NM(204), SITE(111896), nullptr, uint32_t(0)); });
(void)({ const Value t176940 = c2_74752; invoke(t176940, NM(40), SITE(111897), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176941 = was_74758; set(c2_74752, NM(30), t176941, SITE(111898)); t176941; });
return undefined;
}
// g 78001
Value w12221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75815 = c[0]; Value b_75816 = c[1]; Value c2_75817 = c[2]; Value d_75818 = c[3]; Value s2_75819 = restArgs(c, 4); 
Value q2_75820 = ({ const Value t178745 = get(self, NM(7), SITE(113412)); ({ const Value t178746[] = {a2_75815, b_75816, c2_75817, d_75818}; invoke(t178745, NM(301), SITE(113413), t178746, uint32_t(4)); }); });
(void)({ const Value t178747 = s2_75819; ({ const Value t178748[] = {Value(function(w12222, "", 1, {q2_75820}, 2))}; invoke(t178747, NM(21), SITE(113414), t178748, uint32_t(1)); }); });
return q2_75820;
}
// function 78697
Value w12307(const Call& c) { (void)c;   Box* s2_76115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_76115->v = Value(Jmod((num(s2_76115->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// hex4 78705
Value w12312(const Call& c) { (void)c;     Value r4_76116 = c[0]; Value t179677 = c[1]; if (t179677.undef()) t179677 = Value(6.0); Value n3_76117 = t179677; 
return ({ const Value t179678 = global(NM(122), SITE(113930)); ({ const Value t179679[] = {made(SHAPE(6), {n3_76117}), Value(function(w12313, "", 2, {n3_76117, r4_76116}, 2))}; invoke(t179678, NM(123), SITE(113931), t179679, uint32_t(2)); }); });
}
// due2 79753
double f12402(double i_76433, Value e_76430, Value rnd5_76427) { 
double n3_76434 = 0.0;
while (less(element(e_76430, i_76433), Value(0.0), 1)) {
{
(void)({ const Value t180224 = e_76430; const Value t180225 = Value(i_76433); const Value t180226 = element(t180224, t180225); const double t180227 = (num(t180226) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76427, undefined, nullptr, uint32_t(0))))))))); put(t180224, t180225, Value(t180227)); t180227; });
(n3_76434 = (n3_76434 + 1.0));
}
}
return Jmin(n3_76434, 12.0);
}
// lerp3 81082
Value w12461(const Call& c) { (void)c;     Value a2_76821 = c[0]; Value b_76822 = c[1]; Value t_76823 = c[2]; 
return listed({({ Value t180963 = element(a2_76821, 0.0); add(t180963, Value((({ Value t180962 = element(b_76822, 0.0); (num(t180962) - num(element(a2_76821, 0.0))); }) * num(t_76823)))); }), ({ Value t180965 = element(a2_76821, 1.0); add(t180965, Value((({ Value t180964 = element(b_76822, 1.0); (num(t180964) - num(element(a2_76821, 1.0))); }) * num(t_76823)))); }), ({ Value t180967 = element(a2_76821, 2.0); add(t180967, Value((({ Value t180966 = element(b_76822, 2.0); (num(t180966) - num(element(a2_76821, 2.0))); }) * num(t_76823)))); })});
}
// function 81358
Value w12490(const Call& c) { (void)c;   const Value turn8_76926 = c.fn->held_()[0]; const Value X_76928 = c.fn->held_()[1]; const Value paint4_76927 = c.fn->held_()[2];   
return ({ const Value t181239[] = {X_76928, paint4_76927}; call(turn8_76926, undefined, t181239, uint32_t(2)); });
}
// function 87439
Value w12592(const Call& c) { (void)c;     Value __77628 = c[0]; Value e_77629 = c[1]; 
return listed({Value(((-50.0) + (num(e_77629) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77629)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 87767
Value w12617(const Call& c) { (void)c;   const Value a2_77843 = c.fn->held_()[0]; const double flat12_77846 = num(c.fn->held_()[1]);  Value q2_77856 = c[0]; 
return Value((({ Value t183425 = element(q2_77856, 0.0); less(t183425, add(a2_77843, Value((flat12_77846 * 0.4))), 1); }) && less(element(q2_77856, 1.0), Value((-15.0)), 1)));
}
// species 89650
Value w12833(const Call& c) { (void)c;     Value r4_78841 = c[0]; 
return (less(r4_78841, Value(0.4), 0) ? listed({TX(499), Value(10.0), Value(20.0)}) : (less(r4_78841, Value(0.85), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// function 89938
Value w12853(const Call& c) { (void)c;   const Value k_78903 = c.fn->held_()[0]; const Value dx_78901 = c.fn->held_()[1]; const Value n3_78905 = c.fn->held_()[2];  Value v_78906 = c[0]; Value i_78907 = c[1]; 
if (((equal(k_78903, TX(2092)) || (equal(k_78903, TX(11838)) && (Jmod(num(i_78907), 7.0) == 5.0))) || (((equal(k_78903, TX(89)) || equal(k_78903, TX(473))) || equal(k_78903, TX(393))) && !truthy(double(i32(num(i_78907)) & i32(1.0)))))) {
(void)({ const double t185789 = num(({ const Value t185787 = add(v_78906, dx_78901); ({ const Value t185788[] = {Value(3.0)}; invoke(t185787, NM(437), SITE(117681), t185788, uint32_t(1)); }); })); put(n3_78905, i_78907, Value(t185789)); t185789; });
}
return undefined;
}
// saguaro 90210
Value w12897(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186108[] = {Value(8.0), G.saguaro_2859}; call(G.set4_2854, undefined, t186108, uint32_t(2)); });
}
// utah 91911
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79998 = c[0]; 
Value l_79999 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_80000 = 0.0;
for (; (e_80000 <= 16.0); (e_80000 = (e_80000 + 1.0))) {
{
double a2_80001 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_80000 / 16.0)))); double r4_80002 = (0.8 + (0.3 * num(({ const Value t188647[] = {s2_79998, Value(e_80000)}; call(G.hash_268, undefined, t188647, uint32_t(2)); }))));
(void)({ const Value t188648 = l_79999; ({ const Value t188649[] = {listed({Value(((std::cos(a2_80001) * 0.42) * r4_80002)), Value((0.52 + ((std::sin(a2_80001) * 0.48) * r4_80002)))})}; invoke(t188648, NM(2), SITE(119414), t188649, uint32_t(1)); }); });
}
} }
(void)({ const Value t188650 = l_79999; ({ const Value t188651[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t188650, NM(2), SITE(119415), t188651, uint32_t(2)); }); });
return l_79999;
}
// function 93023
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value e_80187 = c[0]; 
return ({ const Value t188964 = ({ const Value t188963[] = {e_80187}; call(G.warm8_2964, undefined, t188963, uint32_t(1)); }); !truthy(t188964) ? t188964 : Value(less(get(get(e_80187, NM(504), SITE(119634)), NM(608), SITE(119635)), Value(19.0), 1)); });
}
// species 93698
Value w13144(const Call& c) { (void)c;     Value r4_80256 = c[0]; 
return (less(r4_80256, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80256, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_80256, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(504), Value(0.7), Value(2.8)}))));
}
// hidden 93771
Value w13159(const Call& c) { (void)c;     Value K2_80314 = c[0]; Value X_80315 = c[1]; Value z_80316 = c[2]; Value H7_80317 = c[3]; 
Value eye5_80318 = (truthy(({ Value t189116 = ({ const Value t189112 = K2_80314; ({ const Value t189113[] = {Value(0.0), Value(100.0)}; invoke(t189112, NM(524), SITE(119694), t189113, uint32_t(2)); }); }); (num(t189116) - num(({ const Value t189114 = K2_80314; ({ const Value t189115[] = {Value(1.0), Value(100.0)}; invoke(t189114, NM(524), SITE(119695), t189115, uint32_t(2)); }); }))); })) ? ({ Value t189111 = ({ const Value t189098 = get(K2_80314, NM(515), SITE(119685)); ({ const Value t189099[] = {X_80315}; invoke(t189098, NM(42), SITE(119686), t189099, uint32_t(1)); }); }); add(t189111, Value(({ double t189110 = ({ Value t189104 = get(K2_80314, NM(872), SITE(119687)); (num(t189104) - num(({ const Value t189100 = K2_80314; ({ const Value t189101[] = {({ const Value t189102 = get(K2_80314, NM(515), SITE(119688)); ({ const Value t189103[] = {get(K2_80314, NM(103), SITE(119689))}; invoke(t189102, NM(42), SITE(119690), t189103, uint32_t(1)); }); }), Value(100.0)}; invoke(t189100, NM(524), SITE(119691), t189101, uint32_t(2)); }); }))); }); (t189110 / ({ Value t189109 = ({ const Value t189105 = K2_80314; ({ const Value t189106[] = {Value(1.0), Value(100.0)}; invoke(t189105, NM(524), SITE(119692), t189106, uint32_t(2)); }); }); (num(t189109) - num(({ const Value t189107 = K2_80314; ({ const Value t189108[] = {Value(0.0), Value(100.0)}; invoke(t189107, NM(524), SITE(119693), t189108, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_80319 = 0.0;
{ double e_80320 = 56.0;
for (; ({ double t189118 = e_80320; (t189118 < (num(z_80316) - 20.0)); }); (void)(e_80320 = (e_80320 * 1.12))) {
{
double r4_80321 = ({ Value t189120 = ({ double t189119 = e_80320; add(Value(t189119), get(K2_80314, NM(517), SITE(119696))); }); (num(t189120) / num(add(z_80316, get(K2_80314, NM(517), SITE(119697))))); });
(void)(up6_80319 = ({ double t189123 = up6_80319; Jmax(t189123, (num(add(Value(((num(({ const Value t189121 = get(K2_80314, NM(104), SITE(119698)); ({ const Value t189122[] = {X_80315, Value(e_80320)}; invoke(t189121, NM(81), SITE(119699), t189122, uint32_t(2)); }); })) - num(eye5_80318)) / r4_80321)), eye5_80318)) - num(H7_80317))); }));
}
} }
return Value(up6_80319);
}
// function 94110
Value w13198(const Call& c) { (void)c;     const Value t189770 = listOf(c[0]); Value a2_80579 = element(t189770, 0.0); Value b_80580 = element(t189770, 1.0); 
return listed({a2_80579, Value((num(b_80580) - 0.8))});
}
// function 95157
Value w13294(const Call& c) { (void)c;   const Value K2_81187 = c.fn->held_()[0]; const Value i_81188 = c.fn->held_()[1];  Value X_81198 = c[0]; 
return ({ const Value t191598 = get(K2_81187, NM(104), SITE(121154)); ({ const Value t191599[] = {X_81198, Value((num(get(i_81188, NM(522), SITE(121155))) - 1.0))}; invoke(t191598, NM(81), SITE(121156), t191599, uint32_t(2)); }); });
}
// tent 95318
Value w13319(const Call& c) { (void)c;     Value P15_81324 = c[0]; Value a2_81325 = c[1]; Value w_81326 = c[2]; Value h4_81327 = c[3]; Value q2_81328 = c[4]; 
(void)({ const Value t191880 = P15_81324; ({ const Value t191881[] = {listed({listed({Value((num(a2_81325) - (num(w_81326) / 2.0))), Value(0.0)}), listed({Value((num(a2_81325) - (num(w_81326) * 0.14))), h4_81327}), listed({add(a2_81325, Value((num(w_81326) * 0.16))), h4_81327}), listed({add(a2_81325, Value((num(w_81326) / 2.0))), Value(0.0)})}), q2_81328}; invoke(t191880, NM(487), SITE(121369), t191881, uint32_t(2)); }); });
(void)({ const Value t191882 = P15_81324; ({ const Value t191883[] = {listed({listed({Value((num(a2_81325) - (num(w_81326) * 0.12))), Value(0.0)}), listed({a2_81325, Value((num(h4_81327) * 0.8))}), listed({add(a2_81325, Value((num(w_81326) * 0.14))), Value(0.0)})}), ({ const Value t191884 = q2_81328; ({ const Value t191885[] = {Value(function(w13320, "", 1, {}, 2))}; invoke(t191884, NM(16), SITE(121370), t191885, uint32_t(1)); }); }), Value(false)}; invoke(t191882, NM(487), SITE(121371), t191883, uint32_t(3)); }); });
return undefined;
}
// conjurer 95684
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81561 = c[0]; Value q2_81562 = c[1]; Value T6_81563 = c[2]; 
if (less(get(get(K2_81561, NM(504), SITE(121725)), NM(542), SITE(121726)), Value(0.3), 1)) {
return undefined;
}
Value P15_81564 = f419(K2_81561, T6_81563, undefined); double t_81565 = (num(get(K2_81561, NM(507), SITE(121727))) * 2.2);
(void)({ const Value t192416 = P15_81564; ({ const Value t192417[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t192416, NM(488), SITE(121728), t192417, uint32_t(5)); }); });
(void)({ const Value t192418[] = {K2_81561, q2_81562, Value((-1.1)), made(SHAPE(1979), {Value(1.0), TX(12901), TX(12901), Value(2.0), TX(12902), TX(1080)})}; call(G.one7_3028, undefined, t192418, uint32_t(4)); });
{ double e_81566 = 0.0;
for (; (e_81566 < 4.0); (e_81566 = (e_81566 + 1.0))) {
{
double u_81567 = Jmod(((t_81565 / 4.0) + (e_81566 / 4.0)), 1.0);
(void)({ const Value t192420 = P15_81564; ({ const Value t192421[] = {Value(((-0.5) + (1.1 * u_81567))), Value((1.3 + ((3.4 * u_81567) * (1.0 - u_81567)))), Value(0.1), ({ Value t192422 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t192422, e_81566); }), Value(false)}; invoke(t192420, NM(349), SITE(121729), t192421, uint32_t(5)); }); });
}
} }
{ double e_81568 = 0.0;
for (; (e_81568 < 5.0); (e_81568 = (e_81568 + 1.0))) {
(void)({ const Value t192424[] = {K2_81561, q2_81562, Value((2.0 + (e_81568 * 0.8))), made(SHAPE(1980), {Value((-1.0)), Value(((e_81568 == 1.0) ? 0.7 : 1.0)), ((e_81568 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))}), Value((2.0 + e_81568))}; call(G.one7_3028, undefined, t192424, uint32_t(5)); });
} }
return undefined;
}
// arc2 96830
Value f13488(double u_82292, double W9_82278, double vx_82280, double vy_82281) { Globals& G = *now_; 
return ({ const Value t194456[] = {Value(16.0), Value(function(w13489, "", 1, {Value(W9_82278), Value(u_82292), Value(vx_82280), Value(vy_82281)}, 2))}; call(G.ring2_3053, undefined, t194456, uint32_t(2)); });
}
// function 97024
Value w13504(const Call& c) { (void)c;   const double a2_82415 = num(c.fn->held_()[0]); const double w_82416 = num(c.fn->held_()[1]);  Value __82418 = c[0]; Value e_82419 = c[1]; 
return listed({listed({Value(a2_82415), Value((3.0 + (num(e_82419) * 0.5)))}), listed({Value((a2_82415 + w_82416)), Value((3.0 + (num(e_82419) * 0.5)))})});
}
// pumpkids 98692
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83244 = c[0]; Value q2_83245 = c[1]; Value T6_83246 = c[2]; 
Value P15_83247 = ({ const Value t196156[] = {K2_83244, q2_83245, T6_83246}; call(G.straight3_3121, undefined, t196156, uint32_t(3)); }); Value iron_83248 = ({ const Value t196157 = T6_83246; ({ const Value t196158[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t196157, NM(204), SITE(123863), t196158, uint32_t(1)); }); }); double a2_83249 = (std::sin((num(get(K2_83244, NM(507), SITE(123864))) * 3.0)) * 0.3);
(void)({ const Value t196159 = P15_83247; ({ const Value t196160[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t196161 = T6_83246; ({ const Value t196162[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t196161, NM(204), SITE(123865), t196162, uint32_t(1)); }); })}; invoke(t196159, NM(488), SITE(123866), t196160, uint32_t(5)); }); });
(void)({ const Value t196163 = P15_83247; ({ const Value t196164[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_83248}; invoke(t196163, NM(488), SITE(123867), t196164, uint32_t(5)); }); });
(void)({ const Value t196165 = P15_83247; ({ const Value t196166[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_83249))})})}), iron_83248, Value(Jmax(1.8, (0.08 * num(get(P15_83247, NM(302), SITE(123868))))))}; invoke(t196165, NM(210), SITE(123869), t196166, uint32_t(3)); }); });
if (less(get(get(K2_83244, NM(207), SITE(123870)), NM(502), SITE(123871)), Value(0.2), 1)) {
(void)({ const Value t196167 = P15_83247; ({ const Value t196168[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t196169 = K2_83244; ({ const Value t196170[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t196169, NM(479), SITE(123872), t196170, uint32_t(2)); }); }), Value(1.4)}; invoke(t196167, NM(210), SITE(123873), t196168, uint32_t(3)); }); });
}
(void)({ const Value t196171[] = {P15_83247, ({ const Value t196172 = T6_83246; ({ const Value t196173[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196172, NM(204), SITE(123874), t196173, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3127, undefined, t196171, uint32_t(3)); });
(void)({ const Value t196174 = P15_83247; ({ const Value t196175[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t196176 = T6_83246; ({ const Value t196177[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196176, NM(204), SITE(123875), t196177, uint32_t(1)); }); })}; invoke(t196174, NM(487), SITE(123876), t196175, uint32_t(2)); }); });
(void)({ const Value t196178 = K2_83244; ({ const Value t196179[] = {Value((num(get(q2_83245, NM(103), SITE(123877))) - 1.25)), get(q2_83245, NM(522), SITE(123878)), ({ Obj* t196180 = object(4); copyInto(t196180, ({ const Value t196181 = K2_83244; ({ const Value t196182[] = {get(q2_83245, NM(532), SITE(123879))}; invoke(t196181, NM(578), SITE(123880), t196182, uint32_t(1)); }); })); t196180->put(NM(152), Value(0.74)); t196180->put(NM(361), TX(1080)); t196180->put(NM(370), Value(1.0)); Value{t196180}; })}; invoke(t196178, NM(579), SITE(123881), t196179, uint32_t(3)); }); });
{ double j_83250 = 0.0;
for (; ({ double t196185 = j_83250; less(Value(t196185), ({ const Value t196184[] = {T6_83246, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t196184, uint32_t(4)); }), 0); }); (j_83250 = (j_83250 + 1.0))) {
(void)({ const Value t196186 = K2_83244; ({ const Value t196187[] = {({ Value t196188 = add(get(q2_83245, NM(103), SITE(123882)), Value(1.5)); add(t196188, Value((j_83250 * 0.8))); }), ({ Value t196189 = get(q2_83245, NM(522), SITE(123883)); add(t196189, Value((0.2 * j_83250))); }), ({ Obj* t196190 = object(4); copyInto(t196190, ({ const Value t196191 = K2_83244; ({ const Value t196192[] = {add(({ Value t196193 = get(q2_83245, NM(532), SITE(123884)); add(t196193, Value(j_83250)); }), Value(1.0))}; invoke(t196191, NM(578), SITE(123885), t196192, uint32_t(1)); }); })); t196190->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t196194 = T6_83246; ({ const Value t196195[] = {Value((9.0 + j_83250))}; invoke(t196194, NM(61), SITE(123886), t196195, uint32_t(1)); }); })))))); t196190->put(NM(361), ((j_83250 == 1.0) ? TX(1417) : TX(509))); t196190->put(NM(370), Value((-1.0))); Value{t196190}; })}; invoke(t196186, NM(579), SITE(123887), t196187, uint32_t(3)); }); });
} }
return undefined;
}
// plastic 100462
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84125 = c[0]; 
const Value t198900 = S44_84125; needObject(t198900); Value P15_84126 = get(t198900, NM(892), SITE(125689)); Value mat5_84127 = get(t198900, NM(484), SITE(125690)); Value r4_84128 = get(t198900, NM(61), SITE(125691));
(void)({ const Value t198901 = S44_84125; ({ const Value t198902[] = {Value(function(w13868, "", 0, {r4_84128, S44_84125, P15_84126, mat5_84127}, 2))}; invoke(t198901, NM(233), SITE(125692), t198902, uint32_t(1)); }); });
(void)({ const Value t198903 = P15_84126; ({ const Value t198904[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_84125, NM(53), SITE(125693)), get(S44_84125, NM(407), SITE(125694))}; invoke(t198903, NM(210), SITE(125695), t198904, uint32_t(3)); }); });
(void)({ const Value t198905[] = {S44_84125, Value(0.2)}; call(G.seller_3176, undefined, t198905, uint32_t(2)); });
(void)({ const Value t198906[] = {S44_84125, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t198906, uint32_t(2)); });
return undefined;
}
// function 101153
Value w13962(const Call& c) { Globals& G = *now_; (void)c;   const double x_84547 = num(c.fn->held_()[0]); const double l_84549 = num(c.fn->held_()[1]); Box* y_84552 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84553 = c.fn->held_()[3];  Value q2_84554 = c[0]; 
return ({ const Value t199880[] = {q2_84554, Value((x_84547 + (l_84549 * Jpow(num(add(y_84552->v, d_84553)), 2.0)))), add(y_84552->v, d_84553)}; call(G.inside7_3217, undefined, t199880, uint32_t(3)); });
}
// factory 102662
Value w14057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85216 = c[0]; Value i_85217 = c[1]; Value T6_85218 = c[2]; 
const Value t201751 = T6_85218; needObject(t201751); Value r4_85219 = get(t201751, NM(61), SITE(127367)); Value P15_85220 = ({ const Value t201752[] = {K2_85216, get(T6_85218, NM(481), SITE(127368)), add(get(T6_85218, NM(8), SITE(127369)), Value(1.0)), get(T6_85218, NM(302), SITE(127370)), get(T6_85218, NM(49), SITE(127371))}; call(G.pen5_3198, undefined, t201752, uint32_t(5)); }); Value q2_85221 = ({ const Value t201753 = T6_85218; ({ const Value t201754[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t201753, NM(484), SITE(127372), t201754, uint32_t(1)); }); }); const Value t201755 = K2_85216; needObject(t201755); Value c2_85222 = get(t201755, NM(186), SITE(127373)); Value L5_85223 = get(t201755, NM(207), SITE(127374));
(void)({ const double t201756 = 0.9; set(c2_85222, NM(290), Value(t201756), SITE(127375)); t201756; });
(void)({ const Value t201757 = P15_85220; ({ const Value t201758[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_85221}; invoke(t201757, NM(488), SITE(127376), t201758, uint32_t(5)); }); });
Value l_85224 = Value(array());
{ double e_85225 = 0.0;
for (; (e_85225 < 12.0); (e_85225 = (e_85225 + 1.0))) {
(void)({ const Value t201760 = l_85224; ({ const Value t201761[] = {listed({Value(((-48.0) + (e_85225 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_85225 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_85225 * 8.0))), Value(8.0)})}; invoke(t201760, NM(2), SITE(127377), t201761, uint32_t(3)); }); });
} }
(void)({ const Value t201762 = P15_85220; ({ const Value t201763[] = {({ Arr* t201764 = array(2); spread(t201764, l_85224); t201764->push(listed({Value(48.0), Value(8.0)})); Value{t201764}; }), ({ const Value t201765 = T6_85218; ({ const Value t201766[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t201765, NM(484), SITE(127378), t201766, uint32_t(1)); }); })}; invoke(t201762, NM(487), SITE(127379), t201763, uint32_t(2)); }); });
{ double e_85226 = 0.0;
for (; (e_85226 < 14.0); (e_85226 = (e_85226 + 1.0))) {
(void)({ const Value t201768 = P15_85220; ({ const Value t201769[] = {Value(((-45.0) + (e_85226 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t201770[] = {K2_85216, ({ const Value t201771[] = {Value(e_85226)}; call(r4_85219, undefined, t201771, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201770, uint32_t(2)); }), Value(false)}; invoke(t201768, NM(488), SITE(127380), t201769, uint32_t(6)); }); });
} }
(void)({ const Value t201772 = P15_85220; ({ const Value t201773[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t201774 = T6_85218; ({ const Value t201775[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t201774, NM(484), SITE(127381), t201775, uint32_t(1)); }); })}; invoke(t201772, NM(488), SITE(127382), t201773, uint32_t(5)); }); });
(void)({ const Value t201776 = P15_85220; ({ const Value t201777[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t201778 = T6_85218; ({ const Value t201779[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t201778, NM(484), SITE(127383), t201779, uint32_t(1)); }); })}; invoke(t201776, NM(488), SITE(127384), t201777, uint32_t(5)); }); });
if (equal(({ const Value t201780[] = {get(K2_85216, NM(515), SITE(127385)), get(i_85217, NM(103), SITE(127386))}; call(G.peopleAt_1189, undefined, t201780, uint32_t(2)); }), TX(1277))) {
(void)({ const Value t201781 = P15_85220; ({ const Value t201782[] = {TX(13126), Value(7.0), Value(9.3), Value(2.6), ({ const Value t201783 = K2_85216; ({ const Value t201784[] = {G.WHITE14_3188, Value((0.5 + (0.5 * num(get(L5_85223, NM(65), SITE(127387))))))}; invoke(t201783, NM(479), SITE(127388), t201784, uint32_t(2)); }); })}; invoke(t201781, NM(39), SITE(127389), t201782, uint32_t(5)); }); });
}
if (less(get(L5_85223, NM(65), SITE(127390)), Value(0.01), 1)) {
(void)({ const Value t201785[] = {K2_85216, P15_85220, ({ const Value t201786 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t201787[] = {Value(function(w14058, "", 1, {}, 2))}; invoke(t201786, NM(16), SITE(127391), t201787, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t201785, uint32_t(6)); });
}
return undefined;
}
// roof6 104509
Value f14159(double a2_85992, double w_85993, double y_85994, double h4_85995, Value P15_85982, Value green5_85985, Value T6_85981) { 
(void)({ const Value t203967 = P15_85982; ({ const Value t203968[] = {listed({listed({Value((a2_85992 - w_85993)), Value((y_85994 + 0.5))}), listed({Value((a2_85992 - (w_85993 * 0.9))), Value(y_85994), Value((a2_85992 - (w_85993 * 0.74))), Value((y_85994 + h4_85995))}), listed({Value((a2_85992 + (w_85993 * 0.74))), Value((y_85994 + h4_85995))}), listed({Value((a2_85992 + (w_85993 * 0.9))), Value(y_85994), Value((a2_85992 + w_85993)), Value((y_85994 + 0.5))}), listed({Value((a2_85992 + (w_85993 * 0.88))), Value((y_85994 - 0.3))}), listed({Value((a2_85992 - (w_85993 * 0.88))), Value((y_85994 - 0.3))})}), green5_85985}; invoke(t203967, NM(722), SITE(128849), t203968, uint32_t(2)); }); });
for (Walk t203969(listed({Value((-1.0)), Value(1.0)})); t203969.next();) { Value d_85996 = t203969.now();
(void)({ const Value t203970 = P15_85982; ({ const Value t203971[] = {listed({listed({Value((a2_85992 + ((num(d_85996) * w_85993) * 0.7))), Value((y_85994 + h4_85995))}), listed({Value((a2_85992 + ((num(d_85996) * w_85993) * 0.5))), Value(((y_85994 + h4_85995) + 1.2)), Value((a2_85992 + ((num(d_85996) * w_85993) * 0.3))), Value(((y_85994 + h4_85995) + 0.5))}), listed({Value((a2_85992 + ((num(d_85996) * w_85993) * 0.16))), Value((y_85994 + h4_85995)), Value((a2_85992 + ((num(d_85996) * w_85993) * 0.1))), Value(((y_85994 + h4_85995) + 0.7))})}), null, ({ const Value t203972 = T6_85981; ({ const Value t203973[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203972, NM(484), SITE(128850), t203973, uint32_t(1)); }); })}; invoke(t203970, NM(722), SITE(128851), t203971, uint32_t(3)); }); });
}
(void)({ const Value t203974 = P15_85982; ({ const Value t203975[] = {Value(a2_85992), Value(((y_85994 + h4_85995) + 0.7)), Value(0.32), ({ const Value t203976 = T6_85981; ({ const Value t203977[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203976, NM(484), SITE(128852), t203977, uint32_t(1)); }); })}; invoke(t203974, NM(349), SITE(128853), t203975, uint32_t(4)); }); });
return undefined;
}
// rift 105467
Value w14253(const Call& c) { Globals& G = *now_; (void)c;     Value X_86702 = c[0]; Value z_86703 = c[1]; Value base11_86704 = c[2]; Value k_86705 = c[3]; Value sd_86706 = c[4]; 
Value n3_86707 = ({ const Value t205948[] = {sd_86706, k_86705, X_86702, z_86703}; call(G.roll2_3321, undefined, t205948, uint32_t(4)); }); double h4_86708 = ({ double t205953 = (num(base11_86704) - ({ double t205950 = G.LAKE_3325; (t205950 * num(({ const Value t205949[] = {z_86703, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205949, uint32_t(3)); }))); })); (t205953 + (less(z_86703, Value(700.0), 0) ? ({ double t205952 = (2.6 * num(n3_86707)); (t205952 * num(({ const Value t205951[] = {z_86703, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205951, uint32_t(3)); }))); }) : (3.0 * num(n3_86707)))); });
if (less(z_86703, Value(3400.0), 0)) {
return Value(h4_86708);
}
Value w_86709 = ({ const Value t205954[] = {sd_86706, add(k_86705, Value(300.0)), Value((num(X_86702) / ((num(z_86703) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205954, uint32_t(3)); }); Value cut3_86710 = ({ const Value t205955[] = {sd_86706, add(k_86705, Value(320.0)), Value((num(X_86702) / ((num(z_86703) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205955, uint32_t(3)); }); Value step5_86711 = ({ const Value t205956[] = {({ const Value t205957[] = {sd_86706, add(k_86705, Value(330.0)), Value((num(X_86702) / 5200.0))}; call(G.noise_269, undefined, t205957, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205956, uint32_t(3)); }); double wall6_86712 = (less(z_86703, Value(6500.0), 0) ? 0.0 : (less(z_86703, Value(12000.0), 0) ? (num(step5_86711) * ({ double t205960 = (470.0 + (60.0 * num(({ const Value t205958[] = {cut3_86710, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205958, uint32_t(3)); })))); (t205960 - (210.0 * num(({ const Value t205959[] = {Value((-num(cut3_86710))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205959, uint32_t(3)); })))); })) : ({ double t205963 = (1120.0 - (160.0 * num(({ const Value t205961[] = {Value((-num(cut3_86710))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205961, uint32_t(3)); })))); (t205963 + (70.0 * num(({ const Value t205962[] = {cut3_86710, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205962, uint32_t(3)); })))); }))); double cone6_86713 = ((less(z_86703, Value(6000.0), 1) && less(z_86703, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86702) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205965 = (h4_86708 + Jmax((wall6_86712 * ({ double t205964 = (0.92 + (0.16 * num(w_86709))); (t205964 + (0.06 * num(n3_86707))); })), cone6_86713)); (t205965 + (less(z_86703, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86707))) : 0.0)); }));
}
// function 106098
Value w14279(const Call& c) { (void)c;     Value __86892 = c[0]; Value e_86893 = c[1]; 
return listed({Value(((-140.0) + (num(e_86893) * 28.0))), Value(16.4)});
}
// function 106133
Value w14282(const Call& c) { (void)c;     Value __86924 = c[0]; Value e_86925 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86925) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86925) * 8.0))), Value(2.6)})});
}
// claymosque 106320
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87068 = c[0]; Value i_87069 = c[1]; Value T6_87070 = c[2]; 
const Value t207003 = T6_87070; needObject(t207003); Value r4_87071 = get(t207003, NM(61), SITE(130608)); Value P15_87072 = ({ const Value t207004[] = {K2_87068, T6_87070, Value(1.0), Value(2.0)}; call(G.P02_3314, undefined, t207004, uint32_t(4)); }); Value q2_87073 = element(G.MUD_3331, 3.0); Value col_87074 = ({ const Value t207005 = T6_87070; ({ const Value t207006[] = {q2_87073}; invoke(t207005, NM(484), SITE(130609), t207006, uint32_t(1)); }); }); Value wood5_87075 = ({ const Value t207007 = T6_87070; ({ const Value t207008[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t207007, NM(484), SITE(130610), t207008, uint32_t(1)); }); }); Value l_87076 = Value(array());
(void)({ const Value t207009 = P15_87072; ({ const Value t207010[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t207011 = T6_87070; ({ const Value t207012[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t207011, NM(484), SITE(130611), t207012, uint32_t(1)); }); })}; invoke(t207009, NM(487), SITE(130612), t207010, uint32_t(2)); }); });
double w_87077 = 22.0;
(void)({ const Value t207013 = P15_87072; ({ const Value t207014[] = {Value((-w_87077)), Value(2.2), Value((2.0 * w_87077)), Value(8.0), col_87074}; invoke(t207013, NM(488), SITE(130613), t207014, uint32_t(5)); }); });
{ double e_87078 = 0.0;
for (; (e_87078 < 14.0); (e_87078 = (e_87078 + 1.0))) {
{
double a2_87079 = (((-w_87077) + 0.6) + (e_87078 * 3.3));
(void)({ const Value t207016 = P15_87072; ({ const Value t207017[] = {listed({listed({Value((a2_87079 - 0.7)), Value(2.2)}), listed({Value((a2_87079 - 0.5)), Value(9.0)}), listed({Value((a2_87079 - 0.5)), Value(11.6), Value(a2_87079), Value(12.2)}), listed({Value((a2_87079 + 0.5)), Value(11.6), Value((a2_87079 + 0.5)), Value(9.0)}), listed({Value((a2_87079 + 0.7)), Value(2.2)})}), col_87074}; invoke(t207016, NM(722), SITE(130614), t207017, uint32_t(2)); }); });
}
} }
for (Walk t207018(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t207018.next();) { const Value t207019 = listOf(t207018.now()); Value a2_87080 = element(t207019, 0.0); Value h4_87081 = element(t207019, 1.0); Value u_87082 = element(t207019, 2.0);
{
(void)({ const Value t207020 = P15_87072; ({ const Value t207021[] = {listed({listed({Value((num(a2_87080) - num(u_87082))), Value(2.2)}), listed({Value((num(a2_87080) - (num(u_87082) * 0.8))), Value((num(h4_87081) - 3.0))}), listed({Value((num(a2_87080) - (num(u_87082) * 0.7))), Value((num(h4_87081) - 1.4)), Value((num(a2_87080) - 0.3)), h4_87081}), listed({add(a2_87080, Value(0.3)), h4_87081}), listed({add(a2_87080, Value((num(u_87082) * 0.7))), Value((num(h4_87081) - 1.4)), add(a2_87080, Value((num(u_87082) * 0.8))), Value((num(h4_87081) - 3.0))}), listed({add(a2_87080, u_87082), Value(2.2)})}), col_87074}; invoke(t207020, NM(722), SITE(130615), t207021, uint32_t(2)); }); });
(void)({ const Value t207022 = P15_87072; ({ const Value t207023[] = {listed({listed({listed({a2_87080, h4_87081}), listed({a2_87080, add(h4_87081, Value(1.0))})})}), wood5_87075, Value(1.2)}; invoke(t207022, NM(210), SITE(130616), t207023, uint32_t(3)); }); });
(void)({ const Value t207024 = P15_87072; ({ const Value t207025[] = {a2_87080, add(h4_87081, Value(1.2)), Value(0.28), ({ const Value t207026 = T6_87070; ({ const Value t207027[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t207026, NM(484), SITE(130617), t207027, uint32_t(1)); }); })}; invoke(t207024, NM(349), SITE(130618), t207025, uint32_t(4)); }); });
{ double y_87083 = 0.0;
for (; (y_87083 < 4.0); (y_87083 = (y_87083 + 1.0))) {
for (Walk t207029(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t207029.next();) { Value d_87084 = t207029.now();
(void)({ const Value t207030 = l_87076; ({ const Value t207031[] = {listed({listed({Value((num(add(a2_87080, Value((num(d_87084) * num(u_87082))))) - 0.1)), Value((5.0 + (y_87083 * 2.5)))}), listed({add(add(a2_87080, Value((num(d_87084) * num(u_87082)))), Value(0.75)), Value((5.1 + (y_87083 * 2.5)))})})}; invoke(t207030, NM(2), SITE(130619), t207031, uint32_t(1)); }); });
}
} }
(void)({ const Value t207032 = P15_87072; ({ const Value t207033[] = {Value((num(a2_87080) - 0.3)), Value((num(h4_87081) - 3.6)), Value(0.6), Value(0.9), ({ const Value t207034[] = {K2_87068, Value(0.5)}; call(G.shade8_3316, undefined, t207034, uint32_t(2)); })}; invoke(t207032, NM(488), SITE(130620), t207033, uint32_t(5)); }); });
(void)({ const Value t207035 = P15_87072; ({ const Value t207036[] = {Value((num(a2_87080) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_87075}; invoke(t207035, NM(488), SITE(130621), t207036, uint32_t(5)); }); });
}
}
{ double e_87085 = 0.0;
for (; (e_87085 < 11.0); (e_87085 = (e_87085 + 1.0))) {
if (!(Jmod(e_87085, 4.0) == 2.0)) {
(void)({ const Value t207038 = l_87076; ({ const Value t207039[] = {listed({listed({Value(((-19.0) + (e_87085 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_87085 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_87085 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_87085 * 3.7))), Value(9.1)})})}; invoke(t207038, NM(2), SITE(130622), t207039, uint32_t(2)); }); });
}
} }
(void)({ const Value t207040 = P15_87072; ({ const Value t207041[] = {l_87076, wood5_87075, Value(Jmax(1.0, (0.2 * num(get(T6_87070, NM(302), SITE(130623))))))}; invoke(t207040, NM(210), SITE(130624), t207041, uint32_t(3)); }); });
(void)({ const Value t207042[] = {K2_87068, P15_87072, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3318, undefined, t207042, uint32_t(4)); });
(void)({ const Value t207043[] = {K2_87068, ({ const Value t207044[] = {K2_87068, get(i_87069, NM(516), SITE(130625))}; call(G.day10_3104, undefined, t207044, uint32_t(2)); }), Value(function(w14302, "", 0, {K2_87068, i_87069}, 2))}; call(G.show_3106, undefined, t207043, uint32_t(3)); });
if (less(get(get(K2_87068, NM(207), SITE(130626)), NM(65), SITE(130627)), Value(0.01), 1)) {
(void)({ const Value t207045[] = {K2_87068, P15_87072, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207045, uint32_t(6)); });
}
(void)({ r4_87071; undefined; });
return undefined;
}
// desertwell 106366
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87101 = c[0]; Value i_87102 = c[1]; Value T6_87103 = c[2]; 
Value P15_87104 = ({ const Value t207106[] = {K2_87101, T6_87103, ({ const Value t207107[] = {T6_87103}; call(G.flip2_3317, undefined, t207107, uint32_t(1)); })}; call(G.P02_3314, undefined, t207106, uint32_t(3)); }); Value wood5_87105 = ({ const Value t207108 = T6_87103; ({ const Value t207109[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t207108, NM(484), SITE(130655), t207109, uint32_t(1)); }); }); double u_87106 = (0.5 + (0.5 * std::sin((num(get(K2_87101, NM(507), SITE(130656))) * 0.22))));
(void)({ const Value t207110 = P15_87104; ({ const Value t207111[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t207112 = T6_87103; ({ const Value t207113[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t207112, NM(484), SITE(130657), t207113, uint32_t(1)); }); })}; invoke(t207110, NM(722), SITE(130658), t207111, uint32_t(2)); }); });
(void)({ const Value t207114 = P15_87104; ({ const Value t207115[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_87105, Value(Jmax(1.4, (0.2 * num(get(T6_87103, NM(302), SITE(130659))))))}; invoke(t207114, NM(210), SITE(130660), t207115, uint32_t(3)); }); });
(void)({ const Value t207116 = P15_87104; ({ const Value t207117[] = {Value(0.0), Value(3.0), Value(0.36), wood5_87105}; invoke(t207116, NM(349), SITE(130661), t207117, uint32_t(4)); }); });
(void)({ const Value t207118 = P15_87104; ({ const Value t207119[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_87106))), Value(0.9)})})}), get(T6_87103, NM(49), SITE(130662)), Value(0.9)}; invoke(t207118, NM(210), SITE(130663), t207119, uint32_t(3)); }); });
(void)({ const Value t207120 = K2_87101; ({ const Value t207121[] = {TX(13054), ({ Value t207122 = get(i_87102, NM(103), SITE(130664)); add(t207122, Value((num(get(P15_87104, NM(370), SITE(130665))) * (8.0 + (8.0 * u_87106))))); }), get(i_87102, NM(522), SITE(130666)), made(SHAPE(482), {((std::cos((num(get(K2_87101, NM(507), SITE(130669))) * 0.22)) > 0.0) ? get(P15_87104, NM(370), SITE(130667)) : Value((-num(get(P15_87104, NM(370), SITE(130668)))))), Value(((num(get(K2_87101, NM(507), SITE(130670))) * 0.22) * 4.0)), TX(13193), get(K2_87101, NM(507), SITE(130671))})}; invoke(t207120, NM(1161), SITE(130672), t207121, uint32_t(4)); }); });
(void)({ Value t207124 = ({ Value t207123 = get(i_87102, NM(103), SITE(130673)); add(t207123, Value((num(get(P15_87104, NM(370), SITE(130674))) * (6.6 + (8.0 * u_87106))))); }); double t207125 = (num(get(i_87102, NM(522), SITE(130675))) - 0.4); Value t207126 = get(i_87102, NM(516), SITE(130676)); Value t207127 = get(P15_87104, NM(370), SITE(130677)); f3278(K2_87101, t207124, Value(t207125), t207126, t207127, Value((num(get(K2_87101, NM(507), SITE(130678))) * 2.0))); });
(void)({ double t207129 = ({ Value t207128 = get(i_87102, NM(103), SITE(130679)); (num(t207128) - (num(get(P15_87104, NM(370), SITE(130680))) * 2.8)); }); double t207130 = (num(get(i_87102, NM(522), SITE(130681))) - 0.4); Value t207131 = add(get(i_87102, NM(516), SITE(130682)), Value(1.0)); f3278(K2_87101, Value(t207129), Value(t207130), t207131, get(P15_87104, NM(370), SITE(130683)), undefined); });
(void)({ const Value t207132 = P15_87104; ({ const Value t207133[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t207134 = T6_87103; ({ const Value t207135[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t207134, NM(484), SITE(130684), t207135, uint32_t(1)); }); })}; invoke(t207132, NM(488), SITE(130685), t207133, uint32_t(5)); }); });
{ double e_87107 = 0.0;
for (; (e_87107 < 4.0); (e_87107 = (e_87107 + 1.0))) {
(void)({ const Value t207137 = K2_87101; ({ const Value t207138[] = {TX(2169), Value(({ Value t207140 = get(i_87102, NM(103), SITE(130686)); (num(t207140) - ({ Value t207139 = get(P15_87104, NM(370), SITE(130687)); (num(t207139) * (8.0 + (e_87107 * 4.4))); })); })), add(get(i_87102, NM(522), SITE(130688)), Value(0.5)), made(SHAPE(2102), {(truthy(Jmod(e_87107, 3.0)) ? get(P15_87104, NM(370), SITE(130689)) : Value((-num(get(P15_87104, NM(370), SITE(130690)))))), Value(((e_87107 == 1.0) ? 1.0 : 0.1)), ({ Value t207141 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207141, e_87107); }), ({ Value t207142 = get(K2_87101, NM(507), SITE(130691)); add(t207142, Value(e_87107)); }), Value((0.92 + (0.1 * e_87107)))})}; invoke(t207137, NM(1161), SITE(130692), t207138, uint32_t(4)); }); });
} }
(void)({ Value t207144 = ({ Value t207143 = get(i_87102, NM(103), SITE(130693)); add(t207143, Value((num(get(P15_87104, NM(370), SITE(130694))) * 21.0))); }); Value t207145 = add(get(i_87102, NM(522), SITE(130695)), Value(1.0)); f3003(K2_87101, TX(2230), t207144, t207145, Value(5.0), Value(3.0), get(T6_87103, NM(484), SITE(130696)), undefined, undefined); });
return undefined;
}
// function 106773
Value w14350(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87389 = num(c.fn->held_()[0]); const Value K2_87383 = c.fn->held_()[1]; const Value q2_87384 = c.fn->held_()[2]; const double dir_87386 = num(c.fn->held_()[3]); const Value u_87387 = c.fn->held_()[4]; const Value T6_87385 = c.fn->held_()[5];   
{ double j_87395 = 0.0;
for (; (j_87395 < n3_87389); (j_87395 = (j_87395 + 1.0))) {
(void)({ const Value t208001 = K2_87383; ({ const Value t208002[] = {TX(1613), ({ Value t208003 = get(q2_87384, NM(103), SITE(131253)); add(t208003, Value((dir_87386 * (num(u_87387) - (j_87395 * 3.0))))); }), ({ Value t208004 = get(q2_87384, NM(522), SITE(131254)); add(t208004, Value((Jmod(j_87395, 2.0) * 1.1))); }), made(SHAPE(2109), {Value(dir_87386), Value(({ double t208005 = (num(u_87387) * 1.6); (t208005 + j_87395); })), ({ Value t208006 = get(K2_87383, NM(507), SITE(131255)); add(t208006, Value(j_87395)); }), ({ Value t208008 = listed({TX(13184), TX(12872), TX(13208)}); element(t208008, Jmod(double(i32(num(({ double t208007 = j_87395; add(Value(t208007), get(q2_87384, NM(532), SITE(131256))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t208001, NM(1161), SITE(131257), t208002, uint32_t(4)); }); });
} }
double X_87390 = (({ Value t208009 = get(q2_87384, NM(103), SITE(131258)); (num(t208009) - (dir_87386 * ((n3_87389 * 3.0) - num(u_87387)))); }) - (dir_87386 * 0.4));
(void)({ const Value t208010 = K2_87383; ({ const Value t208011[] = {Value(X_87390), Value((num(get(q2_87384, NM(522), SITE(131259))) - 0.3)), ({ Obj* t208012 = object(4); copyInto(t208012, ({ const Value t208013 = K2_87383; ({ const Value t208014[] = {get(q2_87384, NM(532), SITE(131260))}; invoke(t208013, NM(578), SITE(131261), t208014, uint32_t(1)); }); })); t208012->put(NM(370), Value(dir_87386)); t208012->put(NM(784), Value((num(u_87387) * 4.2))); t208012->put(NM(84), TX(1393)); Value{t208012}; })}; invoke(t208010, NM(579), SITE(131262), t208011, uint32_t(3)); }); });
const Value t208016 = listOf(({ const Value t208015[] = {K2_87383, Value(X_87390), Value((num(get(q2_87384, NM(522), SITE(131263))) - 0.3))}; call(G.foot4_3249, undefined, t208015, uint32_t(3)); })); Value x_87391 = element(t208016, 0.0); Value y_87392 = element(t208016, 1.0); Value m3_87393 = element(t208016, 2.0); Value P15_87394 = ({ const Value t208017[] = {K2_87383, x_87391, y_87392, m3_87393, get(T6_87385, NM(190), SITE(131264)), Value(dir_87386)}; call(G.pen5_3198, undefined, t208017, uint32_t(6)); });
(void)({ const Value t208018 = P15_87394; ({ const Value t208019[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t208020 = T6_87385; ({ const Value t208021[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t208020, NM(204), SITE(131265), t208021, uint32_t(1)); }); })}; invoke(t208018, NM(487), SITE(131266), t208019, uint32_t(2)); }); });
return undefined;
}
// clothes 108341
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87711 = c[0]; 
const Value t208645 = S44_87711; needObject(t208645); Value P15_87712 = get(t208645, NM(892), SITE(131598));
(void)({ const Value t208646 = P15_87712; ({ const Value t208647[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t208648 = S44_87711; ({ const Value t208649[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t208648, NM(484), SITE(131599), t208649, uint32_t(1)); }); }), get(S44_87711, NM(407), SITE(131600))}; invoke(t208646, NM(210), SITE(131601), t208647, uint32_t(3)); }); });
(void)({ const Value t208650 = S44_87711; ({ const Value t208651[] = {Value(function(w14453, "", 0, {S44_87711}, 2))}; invoke(t208650, NM(233), SITE(131602), t208651, uint32_t(1)); }); });
(void)({ const Value t208652[] = {S44_87711, Value(2.6)}; call(G.seller2_3382, undefined, t208652, uint32_t(2)); });
(void)({ const Value t208653[] = {S44_87711, listed({Value((-0.8))})}; call(G.buyers2_3383, undefined, t208653, uint32_t(2)); });
(void)({ const Value t208654 = S44_87711; ({ const Value t208655[] = {Value(0.0), Value(2.25)}; invoke(t208654, NM(1672), SITE(131603), t208655, uint32_t(2)); }); });
return undefined;
}
// flowers 108369
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87722 = c[0]; 
const Value t208683 = S44_87722; needObject(t208683); Value P15_87723 = get(t208683, NM(892), SITE(131617)); Value mat5_87724 = get(t208683, NM(484), SITE(131618)); Value r4_87725 = get(t208683, NM(61), SITE(131619));
(void)({ const Value t208684 = S44_87722; ({ const Value t208685[] = {Value(function(w14457, "", 0, {S44_87722, P15_87723, mat5_87724, r4_87725}, 2))}; invoke(t208684, NM(233), SITE(131620), t208685, uint32_t(1)); }); });
(void)({ const Value t208686[] = {S44_87722, Value(0.4)}; call(G.seller2_3382, undefined, t208686, uint32_t(2)); });
(void)({ const Value t208687[] = {S44_87722, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_3383, undefined, t208687, uint32_t(2)); });
if (less(({ const Value t208688[] = {Value(2.0)}; call(r4_87725, undefined, t208688, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208689[] = {S44_87722, Value((-0.6)), ({ const Value t208690 = S44_87722; ({ const Value t208691[] = {G.CLOTHS_3162, Value(3.0)}; invoke(t208690, NM(1137), SITE(131621), t208691, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7733, undefined, t208689, uint32_t(4)); });
}
return undefined;
}
// function 108509
Value w14474(const Call& c) { (void)c;     Value e_87786 = c[0]; 
return Value(!equal(e_87786, TX(1127)));
}
// function 108575
Value w14488(const Call& c) { (void)c;     Value __87837 = c[0]; Value e_87838 = c[1]; 
return listed({Value(((-30.0) + (num(e_87838) * 6.0))), Value(6.8)});
}
// ground 108796
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value d_87986 = c[0]; 
return ({ const Value t209251[] = {d_87986}; call(G.rice_3204, undefined, t209251, uint32_t(1)); });
}
// liveoak 109619
Value w14567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88093 = c[0]; 
Value m3_88094 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_88096 = 0.0;
for (; (i_88096 < 7.0); (i_88096 = (i_88096 + 1.0))) {
{
double u_88097 = (((i_88096 / 6.0) * 2.0) - 1.0);
(void)({ const Value t209398 = m3_88094; ({ const Value t209399[] = {({ const Value t209400[] = {Value(({ double t209401 = (num(s2_88093) * 13.0); (t209401 + i_88096); })), Value((u_88097 * 0.56)), Value(((0.6 - ((0.1 * u_88097) * u_88097)) + (0.06 * num(({ const Value t209402[] = {s2_88093, Value(i_88096)}; call(G.hash_268, undefined, t209402, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t209400, uint32_t(7)); })}; invoke(t209398, NM(2), SITE(132034), t209399, uint32_t(1)); }); });
}
} }
(void)({ const Value t209403 = m3_88094; ({ const Value t209404[] = {({ const Value t209405[] = {s2_88093, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t209405, uint32_t(7)); })}; invoke(t209403, NM(2), SITE(132035), t209404, uint32_t(1)); }); });
{ double i_88098 = 0.0;
for (; (i_88098 < 13.0); (i_88098 = (i_88098 + 1.0))) {
{
double x_88099 = ({ double t209408 = ((((i_88098 / 12.0) * 2.0) - 1.0) * 0.62); (t209408 + (0.04 * (num(({ const Value t209407[] = {s2_88093, Value(i_88098), Value(8.0)}; call(G.hash_268, undefined, t209407, uint32_t(3)); })) - 0.5))); }); double y_88100 = (0.5 - (0.06 * num(({ const Value t209409[] = {s2_88093, Value(i_88098), Value(6.0)}; call(G.hash_268, undefined, t209409, uint32_t(3)); })))); double L5_88101 = (0.1 + (0.16 * num(({ const Value t209410[] = {s2_88093, Value(i_88098), Value(5.0)}; call(G.hash_268, undefined, t209410, uint32_t(3)); }))));
(void)({ const Value t209411 = m3_88094; ({ const Value t209412[] = {listed({listed({Value((x_88099 - 0.014)), Value(y_88100)}), listed({Value((x_88099 - 0.01)), Value((y_88100 - (L5_88101 * 0.6)))}), listed({Value(x_88099), Value((y_88100 - L5_88101))}), listed({Value((x_88099 + 0.012)), Value((y_88100 - (L5_88101 * 0.5)))}), listed({Value((x_88099 + 0.014)), Value(y_88100)})})}; invoke(t209411, NM(2), SITE(132036), t209412, uint32_t(1)); }); });
}
} }
Value g_88095 = ({ const Value t209413[] = {m3_88094}; call(G.many3_3207, undefined, t209413, uint32_t(1)); });
(void)({ const Value t209414 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_88095, NM(52), t209414, SITE(132037)); t209414; });
(void)({ const double t209415 = 24.0; set(g_88095, NM(56), Value(t209415), SITE(132038)); t209415; });
(void)({ const Value t209416 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_88095, NM(57), t209416, SITE(132039)); t209416; });
return g_88095;
}
// cropduster 111481
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89217 = c[0]; Value q2_89218 = c[1]; Value T6_89219 = c[2]; 
const Value t212823 = K2_89217; needObject(t212823); Value c2_89220 = get(t212823, NM(186), SITE(134104)); Value D11_89221 = ({ const Value t212824[] = {({ Value t212827 = get(K2_89217, NM(507), SITE(134105)); add(t212827, Value((num(({ const Value t212825 = T6_89219; ({ const Value t212826[] = {Value(1.0)}; invoke(t212825, NM(61), SITE(134106), t212826, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2999, undefined, t212824, uint32_t(1)); }); Value z_89222 = ({ Value t212828 = get(q2_89218, NM(522), SITE(134107)); add(t212828, get(D11_89221, NM(442), SITE(134108))); }); double m3_89223 = ({ Value t212829 = get(K2_89217, NM(116), SITE(134109)); (num(t212829) / num(add(z_89222, get(K2_89217, NM(517), SITE(134110))))); }); Value x_89224 = ({ const Value t212830 = K2_89217; ({ const Value t212831[] = {({ Value t212832 = get(q2_89218, NM(103), SITE(134111)); add(t212832, get(D11_89221, NM(7), SITE(134112))); }), z_89222}; invoke(t212830, NM(523), SITE(134113), t212831, uint32_t(2)); }); }); Value y_89225 = ({ const Value t212833 = K2_89217; ({ const Value t212834[] = {({ Value t212836 = ({ const Value t212835[] = {K2_89217, get(q2_89218, NM(103), SITE(134114)), z_89222}; call(G.floorOf2_3000, undefined, t212835, uint32_t(3)); }); add(t212836, get(D11_89221, NM(145), SITE(134115))); }), z_89222}; invoke(t212833, NM(524), SITE(134116), t212834, uint32_t(2)); }); }); Value k_89226 = ({ const Value t212837[] = {get(D11_89221, NM(140), SITE(134117)), Value(0.3)}; call(G.broad_2998, undefined, t212837, uint32_t(2)); }); Value g0_89227 = get(c2_89220, NM(30), SITE(134118));
if ((less(x_89224, Value((num(get(get(K2_89217, NM(488), SITE(134119)), NM(7), SITE(134120))) - (60.0 * m3_89223))), 0) || less(x_89224, add(get(K2_89217, NM(526), SITE(134121)), Value((60.0 * m3_89223))), 1))) {
return undefined;
}
if (less(get(D11_89221, NM(1296), SITE(134122)), Value(0.02), 1)) {
{
Value P16_89229 = ({ const Value t212838[] = {K2_89217, x_89224, y_89225, Value((m3_89223 * 1.3)), get(T6_89219, NM(190), SITE(134123)), k_89226}; call(G.pen5_3198, undefined, t212838, uint32_t(6)); }); Value g_89230 = ({ const Value t212839 = c2_89220; ({ const Value t212840[] = {x_89224, Value(0.0), ({ const Value t212841 = P16_89229; ({ const Value t212842[] = {Value((-46.0))}; invoke(t212841, NM(481), SITE(134124), t212842, uint32_t(1)); }); }), Value(0.0)}; invoke(t212839, NM(301), SITE(134125), t212840, uint32_t(4)); }); });
(void)({ const Value t212843 = g_89230; ({ const Value t212844[] = {Value(0.0), ({ const Value t212845 = K2_89217; ({ const Value t212846[] = {({ const Value t212847 = K2_89217; ({ const Value t212848[] = {get(get(K2_89217, NM(207), SITE(134126)), NM(506), SITE(134127)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_89217, NM(207), SITE(134128)), NM(502), SITE(134129)))))}; invoke(t212847, NM(480), SITE(134130), t212848, uint32_t(3)); }); }), Value((0.5 * num(get(D11_89221, NM(1296), SITE(134131)))))}; invoke(t212845, NM(479), SITE(134132), t212846, uint32_t(2)); }); })}; invoke(t212843, NM(45), SITE(134133), t212844, uint32_t(2)); }); });
(void)({ const Value t212849 = g_89230; ({ const Value t212850[] = {Value(1.0), ({ const Value t212851 = K2_89217; ({ const Value t212852[] = {get(get(K2_89217, NM(207), SITE(134134)), NM(506), SITE(134135)), Value(0.0)}; invoke(t212851, NM(479), SITE(134136), t212852, uint32_t(2)); }); })}; invoke(t212849, NM(45), SITE(134137), t212850, uint32_t(2)); }); });
(void)({ const Value t212853 = g_89230; set(c2_89220, NM(27), t212853, SITE(134138)); t212853; });
(void)({ const Value t212854 = c2_89220; invoke(t212854, NM(119), SITE(134139), nullptr, uint32_t(0)); });
(void)({ const Value t212855 = c2_89220; ({ const Value t212856[] = {({ const Value t212857 = P16_89229; ({ const Value t212858[] = {Value((-3.0))}; invoke(t212857, NM(481), SITE(134140), t212858, uint32_t(1)); }); }), ({ const Value t212859 = P16_89229; ({ const Value t212860[] = {Value(0.0)}; invoke(t212859, NM(485), SITE(134141), t212860, uint32_t(1)); }); })}; invoke(t212855, NM(326), SITE(134142), t212856, uint32_t(2)); }); });
(void)({ const Value t212861 = c2_89220; ({ const Value t212862[] = {({ const Value t212863 = P16_89229; ({ const Value t212864[] = {Value((-46.0))}; invoke(t212863, NM(481), SITE(134143), t212864, uint32_t(1)); }); }), ({ const Value t212865 = P16_89229; ({ const Value t212866[] = {Value((-1.0))}; invoke(t212865, NM(485), SITE(134144), t212866, uint32_t(1)); }); })}; invoke(t212861, NM(276), SITE(134145), t212862, uint32_t(2)); }); });
(void)({ const Value t212867 = c2_89220; ({ const Value t212868[] = {({ const Value t212869 = P16_89229; ({ const Value t212870[] = {Value((-46.0))}; invoke(t212869, NM(481), SITE(134146), t212870, uint32_t(1)); }); }), ({ const Value t212871 = P16_89229; ({ const Value t212872[] = {Value((-4.0))}; invoke(t212871, NM(485), SITE(134147), t212872, uint32_t(1)); }); })}; invoke(t212867, NM(276), SITE(134148), t212868, uint32_t(2)); }); });
(void)({ const Value t212873 = c2_89220; invoke(t212873, NM(277), SITE(134149), nullptr, uint32_t(0)); });
(void)({ const Value t212874 = c2_89220; invoke(t212874, NM(204), SITE(134150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212875 = c2_89220; invoke(t212875, NM(35), SITE(134151), nullptr, uint32_t(0)); });
(void)({ const Value t212876 = c2_89220; ({ const Value t212877[] = {x_89224, y_89225}; invoke(t212876, NM(187), SITE(134152), t212877, uint32_t(2)); }); });
(void)({ const Value t212878 = c2_89220; ({ const Value t212879[] = {Value(({ double t212880 = (less(k_89226, Value(0.0), 0) ? 1.0 : (-1.0)); (t212880 * num(get(D11_89221, NM(1237), SITE(134153)))); }))}; invoke(t212878, NM(279), SITE(134154), t212879, uint32_t(1)); }); });
Value P15_89228 = ({ const Value t212881[] = {K2_89217, Value(0.0), Value(0.0), Value((m3_89223 * 1.3)), get(T6_89219, NM(190), SITE(134155)), k_89226}; call(G.pen5_3198, undefined, t212881, uint32_t(6)); });
(void)({ const double t212882 = 0.9; set(c2_89220, NM(290), Value(t212882), SITE(134156)); t212882; });
(void)({ const Value t212883 = P15_89228; ({ const Value t212884[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212885 = T6_89219; ({ const Value t212886[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212885, NM(204), SITE(134157), t212886, uint32_t(1)); }); })}; invoke(t212883, NM(722), SITE(134158), t212884, uint32_t(2)); }); });
(void)({ const Value t212887 = P15_89228; ({ const Value t212888[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212889 = T6_89219; ({ const Value t212890[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212889, NM(204), SITE(134159), t212890, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_89223)))}; invoke(t212887, NM(210), SITE(134160), t212888, uint32_t(3)); }); });
(void)({ const Value t212891 = P15_89228; ({ const Value t212892[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_89219, NM(190), SITE(134161))}; invoke(t212891, NM(210), SITE(134162), t212892, uint32_t(2)); }); });
(void)({ const Value t212893 = c2_89220; invoke(t212893, NM(40), SITE(134163), nullptr, uint32_t(0)); });
return undefined;
}
// Q6 113633
Value f14881(Value l_90239) { 
return ({ const Value t215966 = l_90239; ({ const Value t215967[] = {Value(function(w14882, "", 1, {}, 2))}; invoke(t215966, NM(16), SITE(135826), t215967, uint32_t(1)); }); });
}
// day14 114386
Value w14960(const Call& c) { (void)c;     Value e_90674 = c[0]; 
return Value(less(get(e_90674, NM(65), SITE(136525)), Value(0.6), 0));
}
// palms 114470
Value w14976(const Call& c) { (void)c;     Value r4_90727 = c[0]; 
return (less(r4_90727, Value(0.5), 0) ? listed({TX(2241), Value(7.0), Value(13.0)}) : (less(r4_90727, Value(0.72), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : (less(r4_90727, Value(0.84), 0) ? listed({TX(2242), Value(11.0), Value(17.0)}) : (less(r4_90727, Value(0.94), 0) ? listed({TX(2285), Value(1.6), Value(3.4)}) : listed({TX(13512), Value(0.9), Value(1.8)})))));
}
// windows 115873
Value w15084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_91003 = c[0]; Value x12_91004 = c[1]; Value y02_91005 = c[2]; Value y12_91006 = c[3]; Value dx_91007 = c[4]; Value dy_91008 = c[5]; Value fw_91009 = c[6]; Value fh_91010 = c[7]; Value sd_91011 = c[8]; Value t217666 = c[9]; if (t217666.undef()) t217666 = Value(0.62); Value share9_91012 = t217666; Value t217667 = c[10]; if (t217667.undef()) t217667 = G.WARM21_3648; Value tint4_91013 = t217667; 
const Value t217668 = self; needObject(t217668); Value c2_91014 = get(t217668, NM(186), SITE(136896)); Value px3_91015 = get(t217668, NM(185), SITE(136897)); double nx_91016 = Jmax(1.0, std::floor(((num(x12_91004) - num(x02_91003)) / num(dx_91007)))); double ny_91017 = Jmax(1.0, std::floor(((num(y12_91006) - num(y02_91005)) / num(dy_91008)))); double gx_91018 = ((num(x12_91004) - num(x02_91003)) / nx_91016); double gy_91019 = ((num(y12_91006) - num(y02_91005)) / ny_91017); double w_91020 = ({ double t217669 = (gx_91018 * num(fw_91009)); Jmax(t217669, (0.9 * num(px3_91015))); }); double h4_91021 = ({ double t217670 = (gy_91019 * num(fh_91010)); Jmax(t217670, (0.8 * num(px3_91015))); }); Value sets2_91022 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_91021; undefined; });
{ double j_91023 = 0.0;
for (; (j_91023 < ny_91017); (j_91023 = (j_91023 + 1.0))) {
{
Value floor9_91024 = ({ const Value t217672[] = {sd_91011, Value(31.0), Value(j_91023)}; call(G.hash_268, undefined, t217672, uint32_t(3)); });
{ double i_91025 = 0.0;
for (; (i_91025 < nx_91016); (i_91025 = (i_91025 + 1.0))) {
{
Value r4_91026 = ({ const Value t217674[] = {sd_91011, Value(i_91025), Value(j_91023)}; call(G.hash_268, undefined, t217674, uint32_t(3)); }); bool lit8_91027 = less(r4_91026, Value((num(share9_91012) * (less(floor9_91024, Value(0.16), 0) ? 0.2 : (less(floor9_91024, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t217676 = element(sets2_91022, (lit8_91027 ? (less(({ const Value t217675[] = {sd_91011, Value((i_91025 + 90.0)), Value(j_91023)}; call(G.hash_268, undefined, t217675, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t217677[] = {Value(i_91025), Value(j_91023)}; invoke(t217676, NM(2), SITE(136898), t217677, uint32_t(2)); }); });
}
} }
}
} }
{ double k_91028 = 0.0;
for (; (k_91028 < 3.0); (k_91028 = (k_91028 + 1.0))) {
{
Value l_91029 = element(sets2_91022, k_91028);
if (!truthy(lengthOf(l_91029, SITE(136899)))) {
continue;
}
(void)({ const Value t217679 = c2_91014; invoke(t217679, NM(119), SITE(136900), nullptr, uint32_t(0)); });
{ double e_91030 = 0.0;
for (; ({ double t217681 = e_91030; less(Value(t217681), lengthOf(l_91029, SITE(136901)), 0); }); (void)(e_91030 = (e_91030 + 2.0))) {
(void)({ const Value t217682 = c2_91014; ({ const Value t217683[] = {Value((num(add(x02_91003, Value((num(add(element(l_91029, e_91030), Value(0.5))) * gx_91018)))) - (w_91020 / 2.0))), Value((num(add(y02_91005, Value((num(add(element(l_91029, (e_91030 + 1.0)), Value(0.5))) * gy_91019)))) - (h4_91021 / 2.0))), Value(w_91020), Value(h4_91021)}; invoke(t217682, NM(120), SITE(136902), t217683, uint32_t(4)); }); });
} }
(void)({ const Value t217687 = ((k_91028 == 2.0) ? ({ const Value t217684[] = {(truthy(get(self, NM(126), SITE(136903))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_3646, undefined, t217684, uint32_t(2)); }) : ({ const Value t217685 = self; ({ const Value t217686[] = {(truthy(k_91028) ? G.COOL2_3649 : tint4_91013), Value((truthy(get(self, NM(126), SITE(136904))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t217685, NM(220), SITE(136905), t217686, uint32_t(3)); }); })); set(c2_91014, NM(27), t217687, SITE(136906)); t217687; });
(void)({ const Value t217688 = c2_91014; invoke(t217688, NM(204), SITE(136907), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hallPlace 117133
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value w_91733 = c[0]; Value h4_91734 = c[1]; 
return ({ const Value t219232[] = {w_91733, add(TX(979), Value(Jround(num(get(h4_91734, NM(60), SITE(137690)))))), Value(function(w15229, "", 0, {h4_91734, w_91733}, 2))}; call(G.remember_3711, undefined, t219232, uint32_t(3)); });
}
// lampPost 117570
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91791 = c[0]; Value X_91792 = c[1]; Value z_91793 = c[2]; Value o_91794 = c[3]; 
const Value t219336 = K2_91791; needObject(t219336); Value c2_91795 = get(t219336, NM(186), SITE(137771)); Value f3_91796 = get(t219336, NM(116), SITE(137772)); Value dz_91797 = get(t219336, NM(517), SITE(137773)); Value L5_91798 = get(t219336, NM(207), SITE(137774)); double m3_91799 = (num(f3_91796) / num(add(z_91793, dz_91797))); Value x_91800 = ({ const Value t219337 = K2_91791; ({ const Value t219338[] = {X_91792, z_91793}; invoke(t219337, NM(523), SITE(137775), t219338, uint32_t(2)); }); }); Value y_91801 = ({ const Value t219339 = K2_91791; ({ const Value t219340[] = {({ const Value t219341 = get(K2_91791, NM(515), SITE(137776)); ({ const Value t219342[] = {X_91792}; invoke(t219341, NM(42), SITE(137777), t219342, uint32_t(1)); }); }), z_91793}; invoke(t219339, NM(524), SITE(137778), t219340, uint32_t(2)); }); }); Value n3_91802 = ({ const Value t219343[] = {Value((num(get(L5_91798, NM(65), SITE(137779))) * 1.1))}; call(G.clamp4_264, undefined, t219343, uint32_t(1)); }); Value st6_91803 = ({ const Value t219344 = K2_91791; ({ const Value t219345[] = {({ const Value t219346 = K2_91791; ({ const Value t219347[] = {({ const Value t219348 = L5_91798; ({ const Value t219349[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t219348, NM(193), SITE(137780), t219349, uint32_t(1)); }); }), get(L5_91798, NM(104), SITE(137781)), Value(0.2)}; invoke(t219346, NM(480), SITE(137782), t219347, uint32_t(3)); }); })}; invoke(t219344, NM(479), SITE(137783), t219345, uint32_t(1)); }); });
if ((less(x_91800, Value((num(get(get(K2_91791, NM(488), SITE(137784)), NM(7), SITE(137785))) - 90.0)), 0) || less(x_91800, add(get(K2_91791, NM(526), SITE(137786)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t219350 = st6_91803; set(c2_91795, NM(289), t219350, SITE(137787)); t219350; });
(void)({ const double t219351 = Jmax(1.2, (0.14 * m3_91799)); set(c2_91795, NM(290), Value(t219351), SITE(137788)); t219351; });
(void)({ const Value t219352 = c2_91795; invoke(t219352, NM(119), SITE(137789), nullptr, uint32_t(0)); });
(void)({ const Value t219353 = c2_91795; ({ const Value t219354[] = {x_91800, y_91801}; invoke(t219353, NM(326), SITE(137790), t219354, uint32_t(2)); }); });
(void)({ const Value t219355 = c2_91795; ({ const Value t219356[] = {x_91800, Value((num(y_91801) - (5.4 * m3_91799)))}; invoke(t219355, NM(276), SITE(137791), t219356, uint32_t(2)); }); });
(void)({ const Value t219357 = c2_91795; ({ const Value t219358[] = {x_91800, Value((num(y_91801) - (6.6 * m3_91799))), add(x_91800, Value((1.7 * m3_91799))), Value((num(y_91801) - (6.6 * m3_91799)))}; invoke(t219357, NM(327), SITE(137792), t219358, uint32_t(4)); }); });
(void)({ const Value t219359 = c2_91795; invoke(t219359, NM(291), SITE(137793), nullptr, uint32_t(0)); });
(void)({ const Value t219366 = ({ const Value t219360 = K2_91791; ({ const Value t219361[] = {({ const Value t219362 = K2_91791; ({ const Value t219363[] = {({ const Value t219364 = L5_91798; ({ const Value t219365[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t219364, NM(193), SITE(137794), t219365, uint32_t(1)); }); }), get(o_91794, NM(178), SITE(137795)), Value((0.3 + (0.7 * num(n3_91802))))}; invoke(t219362, NM(480), SITE(137796), t219363, uint32_t(3)); }); })}; invoke(t219360, NM(479), SITE(137797), t219361, uint32_t(1)); }); }); set(c2_91795, NM(27), t219366, SITE(137798)); t219366; });
(void)({ const Value t219367 = c2_91795; ({ const Value t219368[] = {add(x_91800, Value((0.5 * m3_91799))), Value((num(y_91801) - (6.7 * m3_91799))), Value((1.5 * m3_91799)), Value(Jmax(1.6, (0.18 * m3_91799)))}; invoke(t219367, NM(46), SITE(137799), t219368, uint32_t(4)); }); });
if (less(n3_91802, Value(0.02), 1)) {
{
(void)({ const Value t219369[] = {K2_91791, add(x_91800, Value((1.2 * m3_91799))), Value((num(y_91801) - (6.5 * m3_91799))), Value((4.2 * m3_91799)), get(o_91794, NM(178), SITE(137800)), Value((0.6 * num(n3_91802)))}; call(G.glow3_3199, undefined, t219369, uint32_t(6)); });
(void)({ const Value t219370 = c2_91795; invoke(t219370, NM(35), SITE(137801), nullptr, uint32_t(0)); });
(void)({ const Value t219371 = c2_91795; ({ const Value t219372[] = {Value(0.0), y_91801}; invoke(t219371, NM(187), SITE(137802), t219372, uint32_t(2)); }); });
(void)({ const Value t219373 = c2_91795; ({ const Value t219374[] = {Value(1.0), Value(0.2)}; invoke(t219373, NM(188), SITE(137803), t219374, uint32_t(2)); }); });
(void)({ const Value t219375 = c2_91795; ({ const Value t219376[] = {Value(0.0), Value((-num(y_91801)))}; invoke(t219375, NM(187), SITE(137804), t219376, uint32_t(2)); }); });
(void)({ const Value t219377[] = {K2_91791, add(x_91800, Value((1.2 * m3_91799))), y_91801, Value((8.0 * m3_91799)), get(o_91794, NM(178), SITE(137805)), Value((0.34 * num(n3_91802)))}; call(G.glow3_3199, undefined, t219377, uint32_t(6)); });
(void)({ const Value t219378 = c2_91795; invoke(t219378, NM(40), SITE(137806), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// may 118765
Value w15290(const Call& c) { (void)c;   const Value q2_91859 = c.fn->held_()[0];  Value X_91879 = c[0]; Value z_91880 = c[1]; 
return Value(({ double t219478 = (num(get(q2_91859, NM(227), SITE(137894))) * 0.8); (t219478 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219477 = ({ double t219476 = Jpow((num(X_91879) - num(get(q2_91859, NM(331), SITE(137895)))), 2.0); (t219476 + Jpow(({ double t219475 = (60.0 - num(z_91880)); (t219475 - num(get(q2_91859, NM(1753), SITE(137896)))); }), 2.0)); }); (t219477 / Jpow(num(get(q2_91859, NM(329), SITE(137897))), 2.0)); }))))); }));
}
// css 119895
Value w15339(const Call& c) { (void)c;     Value q2_92074 = c[0]; Value t219924 = c[1]; if (t219924.undef()) t219924 = Value(1.0); Value a2_92075 = t219924; 
return glue({TX(218), Value(double(i32(num(element(q2_92074, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92074, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92074, 2.0))) | i32(0.0))), TX(1), a2_92075, TX(22)});
}
// q2 123149
double f15617(double z_93650) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t223561[] = {Value(z_93650)}; call(G.clamp4_264, undefined, t223561, uint32_t(1)); }))));
}
// function 125699
Value w15720(const Call& c) { (void)c;   const Value d_94279 = c.fn->held_()[0];  Value q2_94283 = c[0]; 
return Value((less(d_94279, element(q2_94283, 0.0), 3) && less(d_94279, element(q2_94283, 1.0), 0)));
}
// function 126008
Value w15749(const Call& c) { (void)c;     Value __94492 = c[0]; Value e_94493 = c[1]; 
return listed({Value(((-13.0) + ((num(e_94493) * 13.0) / 6.0))), Value(f15748(Value(((-13.0) + ((num(e_94493) * 13.0) / 6.0)))))});
}
// reflect 126126
Value w15757(const Call& c) { (void)c;     Value K2_94565 = c[0]; Value P15_94566 = c[1]; Value l_94567 = c[2]; Value q2_94568 = c[3]; Value t225991 = c[4]; if (t225991.undef()) t225991 = Value(0.42); Value al_94569 = t225991; 
const Value t225992 = K2_94565; needObject(t225992); Value c2_94570 = get(t225992, NM(186), SITE(141354));
(void)({ const Value t225993 = c2_94570; invoke(t225993, NM(35), SITE(141355), nullptr, uint32_t(0)); });
(void)({ const Value t226000 = ({ const Value t225994 = K2_94565; ({ const Value t225995[] = {({ const Value t225996 = K2_94565; ({ const Value t225997[] = {({ const Value t225998 = get(K2_94565, NM(207), SITE(141356)); ({ const Value t225999[] = {q2_94568}; invoke(t225998, NM(193), SITE(141357), t225999, uint32_t(1)); }); }), get(get(K2_94565, NM(207), SITE(141358)), NM(506), SITE(141359)), Value(0.35)}; invoke(t225996, NM(480), SITE(141360), t225997, uint32_t(3)); }); }), al_94569}; invoke(t225994, NM(479), SITE(141361), t225995, uint32_t(2)); }); }); set(c2_94570, NM(27), t226000, SITE(141362)); t226000; });
(void)({ const Value t226001 = c2_94570; invoke(t226001, NM(119), SITE(141363), nullptr, uint32_t(0)); });
for (Walk t226002(l_94567); t226002.next();) { const Value t226003 = listOf(t226002.now()); Value a2_94571 = element(t226003, 0.0); Value w_94572 = element(t226003, 1.0); Value h4_94573 = element(t226003, 2.0);
{ double e_94574 = 0.0;
for (; (e_94574 < 7.0); (e_94574 = (e_94574 + 1.0))) {
{
double y_94575 = (({ double t226005 = ((-num(h4_94573)) * 0.5); (t226005 * (e_94574 + 0.4)); }) / 7.0); Value x_94576 = add(a2_94571, Value(({ double t226007 = (0.22 * num(w_94572)); (t226007 * std::sin(({ double t226006 = (num(get(K2_94565, NM(507), SITE(141364))) * 1.1); (t226006 + (e_94574 * 1.9)); }))); }))); double W9_94577 = (num(w_94572) * (1.0 - (e_94574 * 0.08)));
(void)({ const Value t226008 = c2_94570; ({ const Value t226009[] = {({ const Value t226010 = P15_94566; ({ const Value t226011[] = {Value((num(x_94576) - (W9_94577 / 2.0)))}; invoke(t226010, NM(481), SITE(141365), t226011, uint32_t(1)); }); }), ({ const Value t226012 = P15_94566; ({ const Value t226013[] = {Value(y_94575)}; invoke(t226012, NM(485), SITE(141366), t226013, uint32_t(1)); }); }), Value((W9_94577 * num(get(P15_94566, NM(302), SITE(141367))))), Value(Jmax(0.7, ({ double t226014 = (num(h4_94573) * 0.042); (t226014 * num(get(P15_94566, NM(302), SITE(141368)))); })))}; invoke(t226008, NM(120), SITE(141369), t226009, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t226015 = c2_94570; invoke(t226015, NM(204), SITE(141370), nullptr, uint32_t(0)); });
(void)({ const Value t226016 = c2_94570; invoke(t226016, NM(40), SITE(141371), nullptr, uint32_t(0)); });
return undefined;
}
// band5 126215
Value w15767(const Call& c) { (void)c;     Value K2_94634 = c[0]; Value a2_94635 = c[1]; Value b_94636 = c[2]; Value z_94637 = c[3]; Value h0_94638 = c[4]; Value h1_94639 = c[5]; Value col_94640 = c[6]; 
const Value t226105 = K2_94634; needObject(t226105); Value c2_94641 = get(t226105, NM(186), SITE(141417)); Value PX_94642 = get(t226105, NM(523), SITE(141418)); Value PY_94643 = get(t226105, NM(524), SITE(141419)); Value world_94644 = get(t226105, NM(515), SITE(141420));
(void)({ const Value t226106 = c2_94641; invoke(t226106, NM(119), SITE(141421), nullptr, uint32_t(0)); });
{ Value X_94645 = a2_94635;
for (; less(X_94645, b_94636, 2); (void)(X_94645 = add(X_94645, Value(10.0)))) {
(void)({ const Value t226108 = c2_94641; ({ const Value t226109[] = {({ const Value t226110[] = {X_94645, z_94637}; call(PX_94642, undefined, t226110, uint32_t(2)); }), ({ const Value t226111[] = {add(({ const Value t226112 = world_94644; ({ const Value t226113[] = {X_94645}; invoke(t226112, NM(42), SITE(141422), t226113, uint32_t(1)); }); }), h1_94639), z_94637}; call(PY_94643, undefined, t226111, uint32_t(2)); })}; invoke(t226108, NM(276), SITE(141423), t226109, uint32_t(2)); }); });
} }
(void)({ const Value t226114 = c2_94641; ({ const Value t226115[] = {({ const Value t226116[] = {b_94636, z_94637}; call(PX_94642, undefined, t226116, uint32_t(2)); }), ({ const Value t226117[] = {add(({ const Value t226118 = world_94644; ({ const Value t226119[] = {b_94636}; invoke(t226118, NM(42), SITE(141424), t226119, uint32_t(1)); }); }), h1_94639), z_94637}; call(PY_94643, undefined, t226117, uint32_t(2)); })}; invoke(t226114, NM(276), SITE(141425), t226115, uint32_t(2)); }); });
{ Value X_94646 = b_94636;
for (; less(X_94646, a2_94635, 3); (void)(X_94646 = Value((num(X_94646) - 10.0)))) {
(void)({ const Value t226121 = c2_94641; ({ const Value t226122[] = {({ const Value t226123[] = {X_94646, z_94637}; call(PX_94642, undefined, t226123, uint32_t(2)); }), ({ const Value t226124[] = {add(({ const Value t226125 = world_94644; ({ const Value t226126[] = {X_94646}; invoke(t226125, NM(42), SITE(141426), t226126, uint32_t(1)); }); }), h0_94638), z_94637}; call(PY_94643, undefined, t226124, uint32_t(2)); })}; invoke(t226121, NM(276), SITE(141427), t226122, uint32_t(2)); }); });
} }
(void)({ const Value t226127 = c2_94641; ({ const Value t226128[] = {({ const Value t226129[] = {a2_94635, z_94637}; call(PX_94642, undefined, t226129, uint32_t(2)); }), ({ const Value t226130[] = {add(({ const Value t226131 = world_94644; ({ const Value t226132[] = {a2_94635}; invoke(t226131, NM(42), SITE(141428), t226132, uint32_t(1)); }); }), h0_94638), z_94637}; call(PY_94643, undefined, t226130, uint32_t(2)); })}; invoke(t226127, NM(276), SITE(141429), t226128, uint32_t(2)); }); });
(void)({ const Value t226133 = c2_94641; invoke(t226133, NM(277), SITE(141430), nullptr, uint32_t(0)); });
(void)({ const Value t226134 = col_94640; set(c2_94641, NM(27), t226134, SITE(141431)); t226134; });
(void)({ const Value t226135 = c2_94641; invoke(t226135, NM(204), SITE(141432), nullptr, uint32_t(0)); });
return undefined;
}
// cats 126606
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94812 = c[0]; Value q2_94813 = c[1]; Value T6_94814 = c[2]; 
double n3_94815 = (1.0 + double(i32((num(({ const Value t226549 = T6_94814; ({ const Value t226550[] = {Value(1.0)}; invoke(t226549, NM(61), SITE(141649), t226550, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94816 = listed({TX(13735), TX(654), TX(2309), TX(12545), TX(13736)});
{ Box* e_94818 = box(Value(0.0));
for (bool t226551 = false;; t226551 = true) { if (t226551) { e_94818 = box(e_94818->v); (e_94818->v = Value((num(e_94818->v) + 1.0)));
 } if (!less(e_94818->v, Value(n3_94815), 0)) break;
{
bool w_94819 = less(({ const Value t226552 = T6_94814; ({ const Value t226553[] = {add(Value(3.0), e_94818->v)}; invoke(t226552, NM(61), SITE(141650), t226553, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94819) {
(void)({ const Value t226554[] = {K2_94812, get(q2_94813, NM(103), SITE(141651)), get(q2_94813, NM(522), SITE(141652)), ({ double t226555 = (num(get(q2_94813, NM(532), SITE(141653))) * 3.0); add(Value(t226555), e_94818->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15803, "", 3, {K2_94812, q2_94813, C7_94816, Value(reinterpret_cast<uint64_t>(e_94818), 0)}, 2))}; call(G.goes_4040, undefined, t226554, uint32_t(8)); });
} else {
(void)({ const Value t226556 = K2_94812; ({ const Value t226557[] = {TX(1723), ({ Value t226558 = get(q2_94813, NM(103), SITE(141654)); add(t226558, Value(((num(e_94818->v) - (n3_94815 / 2.0)) * 0.9))); }), get(q2_94813, NM(522), SITE(141655)), made(SHAPE(1933), {Value((less(({ const Value t226559 = T6_94814; ({ const Value t226560[] = {add(Value(6.0), e_94818->v)}; invoke(t226559, NM(61), SITE(141656), t226560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94816, ({ const Value t226561[] = {({ Value t226562 = get(q2_94813, NM(532), SITE(141657)); add(t226562, e_94818->v); }), Value(5.0)}; call(G.mod2_3982, undefined, t226561, uint32_t(2)); }))})}; invoke(t226556, NM(1161), SITE(141658), t226557, uint32_t(4)); }); });
}
}
} }
Value P15_94817 = ({ const Value t226563[] = {K2_94812, T6_94814}; call(G.at11_4075, undefined, t226563, uint32_t(2)); });
(void)({ const Value t226564 = P15_94817; ({ const Value t226565[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t226567 = ({ const Value t226566[] = {K2_94812}; call(G.near6_3195, undefined, t226566, uint32_t(1)); }); ({ const Value t226568[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226567, undefined, t226568, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94817, NM(302), SITE(141659))))))}; invoke(t226564, NM(210), SITE(141660), t226565, uint32_t(3)); }); });
return undefined;
}
// dango 127034
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95143 = c[0]; Value q2_95144 = c[1]; Value T6_95145 = c[2]; 
Value P15_95146 = ({ const Value t227572[] = {K2_95143, T6_95145}; call(G.at11_4075, undefined, t227572, uint32_t(2)); }); Value f3_95147 = ({ const Value t227573[] = {K2_95143}; call(G.near6_3195, undefined, t227573, uint32_t(1)); });
(void)({ const Value t227574 = T6_95145; ({ const Value t227575[] = {get(T6_95145, NM(7), SITE(142249)), get(T6_95145, NM(8), SITE(142250)), Value(1.8)}; invoke(t227574, NM(239), SITE(142251), t227575, uint32_t(3)); }); });
(void)({ const Value t227576[] = {K2_95143, P15_95146, Value(2.8), ({ Value t227578 = listed({TX(13727), TX(13782), TX(13783), TX(2464)}); element(t227578, ({ const Value t227577[] = {get(q2_95144, NM(532), SITE(142252)), Value(4.0)}; call(G.mod2_3982, undefined, t227577, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_95144, NM(532), SITE(142253))}; call(G.stand4_4082, undefined, t227576, uint32_t(7)); });
(void)({ const Value t227579 = P15_95146; ({ const Value t227580[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t227581[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_95147, undefined, t227581, uint32_t(1)); })}; invoke(t227579, NM(488), SITE(142254), t227580, uint32_t(5)); }); });
(void)({ double t227582 = (num(get(q2_95144, NM(103), SITE(142255))) - 0.5); Value t227583 = add(get(q2_95144, NM(522), SITE(142256)), Value(0.3)); Value t227584 = get(q2_95144, NM(532), SITE(142257)); f4033(K2_95143, Value(t227582), t227583, t227584, made(SHAPE(2229), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t227585 = K2_95143; ({ const Value t227586[] = {add(get(q2_95144, NM(103), SITE(142258)), Value(2.3)), Value((num(get(q2_95144, NM(522), SITE(142259))) - 0.1)), ({ Obj* t227587 = object(3); copyInto(t227587, ({ const Value t227588 = K2_95143; ({ const Value t227589[] = {add(get(q2_95144, NM(532), SITE(142260)), Value(2.0))}; invoke(t227588, NM(578), SITE(142261), t227589, uint32_t(1)); }); })); t227587->put(NM(361), TX(1324)); t227587->put(NM(370), Value(1.0)); Value{t227587}; })}; invoke(t227585, NM(579), SITE(142262), t227586, uint32_t(3)); }); });
Value c2_95148 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t227590 = P15_95146; ({ const Value t227591[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t227592[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95147, undefined, t227592, uint32_t(1)); }), Value(1.3)}; invoke(t227590, NM(210), SITE(142263), t227591, uint32_t(3)); }); });
(void)({ const Value t227593 = P15_95146; ({ const Value t227594[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t227595[] = {element(c2_95148, 0.0)}; call(f3_95147, undefined, t227595, uint32_t(1)); })}; invoke(t227593, NM(487), SITE(142264), t227594, uint32_t(2)); }); });
return undefined;
}
// curved 128931
Value w16008(const Call& c) { (void)c;     Value q2_95914 = c[0]; Value s2_95915 = c[1]; 
Value L5_95916 = Value(0.0); double x_95917 = (num(s2_95915) - num(get(q2_95914, NM(123), SITE(143270)))); Value a2_95918 = ({ const Value t229373 = get(q2_95914, NM(60), SITE(143271)); truthy(t229373) ? t229373 : Value(0.0); }); Value turn8_95919 = Value(0.0);
Value one11_95920 = Value(function(w16009, "one11", 2, {}, 2));
for (Walk t229374(get(q2_95914, NM(100), SITE(143272))); t229374.next();) { Value c2_95930 = t229374.now();
{
(void)(L5_95916 = ({ Value t229375 = L5_95916; add(t229375, element(c2_95930, 0.0)); }));
(void)(turn8_95919 = ({ Value t229377 = turn8_95919; add(t229377, ({ const Value t229376[] = {c2_95930, element(c2_95930, 0.0)}; call(one11_95920, undefined, t229376, uint32_t(2)); })); }));
}
}
if ((x_95917 < 0.0)) {
return a2_95918;
}
double n3_95921 = std::floor(({ double t229378 = x_95917; (t229378 / num(L5_95916)); }));
(void)(a2_95918 = ({ Value t229379 = a2_95918; add(t229379, Value((n3_95921 * num(turn8_95919)))); }));
(void)(x_95917 = ({ double t229380 = x_95917; (t229380 - (n3_95921 * num(L5_95916))); }));
for (Walk t229381(get(q2_95914, NM(100), SITE(143273))); t229381.next();) { Value c2_95931 = t229381.now();
{
if ((x_95917 <= 0.0)) {
break;
}
(void)(a2_95918 = ({ Value t229384 = a2_95918; add(t229384, ({ const Value t229382[] = {c2_95931, Value(({ double t229383 = x_95917; Jmin(t229383, num(element(c2_95931, 0.0))); }))}; call(one11_95920, undefined, t229382, uint32_t(2)); })); }));
(void)(x_95917 = ({ double t229385 = x_95917; (t229385 - num(element(c2_95931, 0.0))); }));
}
}
return a2_95918;
}
// steep2 130277
Value w16105(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96284 = c[0]; Value X_96285 = c[1]; 
Value id_96286 = get(get(get(sc_96284, NM(4), SITE(143798)), NM(104), SITE(143799)), NM(80), SITE(143800)); Value kind3_96287 = get(({ const Value t229961 = get(sc_96284, NM(4), SITE(143801)); ({ const Value t229962[] = {X_96285}; invoke(t229961, NM(455), SITE(143802), t229962, uint32_t(1)); }); }), NM(199), SITE(143803)); Value q2_96288 = ({ const Value t229968 = ({ Value t229967 = G.LOOKS4_4241; element(t229967, ({ const Value t229966 = ({ Value t229964; t229964 = ({ const Value t229965 = element(G.TYPE_4242, id_96286); if (t229965.none()) goto L229963; element(t229965, kind3_96287); }); L229963: t229964; }); truthy(t229966) ? t229966 : (equal(id_96286, TX(531)) ? TX(586) : element(G.BASE_4243, id_96286)); })); }); truthy(t229968) ? t229968 : get(G.LOOKS4_4241, NM(574), SITE(143804)); });
return q2_96288;
}
// farm 131157
Value w16139(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96468 = c[0]; Value sc_96469 = c[1]; Value L5_96470 = c[2]; Value i_96471 = c[3]; 
const Value t230153 = T6_96468; needObject(t230153); Value a2_96472 = get(t230153, NM(60), SITE(143864)); Value box11_96473 = get(t230153, NM(488), SITE(143865)); Value m3_96474 = get(i_96471, NM(103), SITE(143866)); double M7_96475 = 12.7; double o_96476 = 5.7; double x_96477 = 15.5; double y_96478 = 4.62; double r4_96479 = 6.2; double X_96480 = 12.4; Value tin_96481 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96482 = 14.0;
for (Walk t230154(listed({Value((-1.0)), Value(1.0)})); t230154.next();) { Value e_96483 = t230154.now();
{
{ double n3_96484 = 0.0;
for (; (n3_96484 < N8_96482); (n3_96484 = (n3_96484 + 1.0))) {
{
double u_96485 = (((n3_96484 / N8_96482) * 2.0) - 1.0); double v_96486 = ((((n3_96484 + 1.0) / N8_96482) * 2.0) - 1.0);
(void)({ const Value t230156 = L5_96470; ({ const Value t230157[] = {({ const Value t230158[] = {add(m3_96474, Value((u_96485 * x_96477))), Value((M7_96475 + (num(e_96483) * o_96476))), Value((y_96478 + 0.3))}; call(a2_96472, undefined, t230158, uint32_t(3)); }), ({ const Value t230159[] = {add(m3_96474, Value((v_96486 * x_96477))), Value((M7_96475 + (num(e_96483) * o_96476))), Value((y_96478 + 0.3))}; call(a2_96472, undefined, t230159, uint32_t(3)); }), ({ const Value t230160[] = {add(m3_96474, Value((v_96486 * X_96480))), Value(M7_96475), Value(r4_96479)}; call(a2_96472, undefined, t230160, uint32_t(3)); }), ({ const Value t230161[] = {add(m3_96474, Value((u_96485 * X_96480))), Value(M7_96475), Value(r4_96479)}; call(a2_96472, undefined, t230161, uint32_t(3)); }), ({ const Value t230162 = sc_96469; ({ const Value t230163[] = {({ const Value t230164[] = {tin_96481, Value(({ double t230165 = (truthy(double(i32(n3_96484) & i32(1.0))) ? 1.04 : 0.93); (t230165 * (less(e_96483, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4295, undefined, t230164, uint32_t(2)); })}; invoke(t230162, NM(512), SITE(143867), t230163, uint32_t(1)); }); }), Value(3.0)}; invoke(t230156, NM(767), SITE(143868), t230157, uint32_t(6)); }); });
}
} }
{ double n3_96487 = 0.0;
for (; (n3_96487 < 4.0); (n3_96487 = (n3_96487 + 1.0))) {
{
double u_96488 = ((n3_96487 / 2.0) - 1.0); double v_96489 = (((n3_96487 + 1.0) / 2.0) - 1.0);
(void)({ const Value t230167 = L5_96470; ({ const Value t230168[] = {({ const Value t230169[] = {add(m3_96474, Value((num(e_96483) * x_96477))), Value((M7_96475 + (u_96488 * o_96476))), Value((y_96478 + 0.3))}; call(a2_96472, undefined, t230169, uint32_t(3)); }), ({ const Value t230170[] = {add(m3_96474, Value((num(e_96483) * x_96477))), Value((M7_96475 + (v_96489 * o_96476))), Value((y_96478 + 0.3))}; call(a2_96472, undefined, t230170, uint32_t(3)); }), ({ const Value t230171[] = {add(m3_96474, Value((num(e_96483) * X_96480))), Value(M7_96475), Value(r4_96479)}; call(a2_96472, undefined, t230171, uint32_t(3)); }), ({ const Value t230172[] = {add(m3_96474, Value((num(e_96483) * X_96480))), Value(M7_96475), Value(r4_96479)}; call(a2_96472, undefined, t230172, uint32_t(3)); }), ({ const Value t230173 = sc_96469; ({ const Value t230174[] = {({ const Value t230175[] = {tin_96481, Value((truthy(double(i32(n3_96487) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim7_4295, undefined, t230175, uint32_t(2)); })}; invoke(t230173, NM(512), SITE(143869), t230174, uint32_t(1)); }); }), Value(3.0)}; invoke(t230167, NM(767), SITE(143870), t230168, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t230176[] = {Value((num(m3_96474) - x_96477)), add(m3_96474, Value(x_96477)), Value((M7_96475 - o_96476)), Value((M7_96475 + o_96476)), Value(y_96478), Value((y_96478 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96473, undefined, t230176, uint32_t(7)); });
for (Walk t230177(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t230177.next();) { Value s2_96490 = t230177.now();
(void)({ const Value t230178[] = {Value((num(add(m3_96474, s2_96490)) - 0.1)), add(add(m3_96474, s2_96490), Value(0.1)), Value((G.P13_4294 - 0.1)), Value((G.P13_4294 + 0.1)), Value(0.15), Value(y_96478), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96473, undefined, t230178, uint32_t(7)); });
}
return Value(y_96478);
}
// wordFor 131525
Value w16190(const Call& c) { Globals& G = *now_; (void)c;     Value w_96814 = c[0]; Value i_96815 = c[1]; 
Value q2_96816 = ({ const Value t230671 = G.spec_4318; ({ const Value t230672[] = {i_96815}; invoke(t230671, NM(75), SITE(144136), t230672, uint32_t(1)); }); });
if (({ Value t230673 = q2_96816; equal(t230673, ({ 0.0; undefined; })); })) {
{
Value l_96817 = ({ const Value t230677 = ({ Value t230675; t230675 = ({ const Value t230676 = get(get(w_96814, NM(104), SITE(144137)), NM(756), SITE(144138)); if (t230676.none()) goto L230674; get(t230676, NM(1101), SITE(144139)); }); L230674: t230675; }); truthy(t230677) ? t230677 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t230678 = G.spec_4318; ({ const Value t230679[] = {i_96815, (q2_96816 = f526(w_96814, i_96815, ({ const Value t230680[] = {w_96814, i_96815, l_96817}; call(G.accentOf_1252, undefined, t230680, uint32_t(3)); })))}; invoke(t230678, NM(76), SITE(144140), t230679, uint32_t(2)); }); });
}
}
return q2_96816;
}
// car 133055
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97339 = c[0]; Value d_97340 = c[1]; Value c2_97341 = c[2]; Value t231337 = c[3]; if (t231337.undef()) t231337 = Value(0.0); Value kind3_97342 = t231337; 
(void)({ const Value t231338 = self; ({ const Value t231339[] = {X_97339, d_97340}; invoke(t231338, NM(81), SITE(144570), t231339, uint32_t(2)); }); });
Value D11_97343 = add(d_97340, Value(1.75)); double L5_97344 = 4.3; double y_97345 = 0.88; double h4_97346 = 1.42; double a2_97347 = (truthy(kind3_97342) ? 0.15 : 0.75); double b_97348 = (truthy(kind3_97342) ? 2.9 : 3.15);
(void)({ const Value t231340 = self; ({ const Value t231341[] = {X_97339, add(X_97339, Value(L5_97344)), d_97340, D11_97343, Value(0.3), Value(y_97345), c2_97341}; invoke(t231340, NM(488), SITE(144571), t231341, uint32_t(7)); }); });
(void)({ const Value t231342 = self; ({ const Value t231343[] = {listed({listed({add(X_97339, Value(a2_97347)), Value(y_97345), add(d_97340, Value(0.08))}), listed({add(X_97339, Value(b_97348)), Value(y_97345), add(d_97340, Value(0.08))}), listed({Value((num(add(X_97339, Value(b_97348))) - 0.75)), Value(h4_97346), add(d_97340, Value(0.2))}), listed({add(add(X_97339, Value(a2_97347)), Value(0.45)), Value(h4_97346), add(d_97340, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144572))}; invoke(t231342, NM(169), SITE(144573), t231343, uint32_t(2)); }); });
(void)({ const Value t231344 = self; ({ const Value t231345[] = {add(add(X_97339, Value(a2_97347)), Value(0.45)), Value((num(add(X_97339, Value(b_97348))) - 0.75)), add(d_97340, Value(0.2)), Value((num(D11_97343) - 0.2)), Value(h4_97346), Value(h4_97346), c2_97341}; invoke(t231344, NM(675), SITE(144574), t231345, uint32_t(7)); }); });
(void)({ const Value t231346 = self; ({ const Value t231347[] = {listed({listed({add(X_97339, Value(b_97348)), Value(y_97345), add(d_97340, Value(0.08))}), listed({add(X_97339, Value(b_97348)), Value(y_97345), Value((num(D11_97343) - 0.08))}), listed({Value((num(add(X_97339, Value(b_97348))) - 0.75)), Value(h4_97346), Value((num(D11_97343) - 0.2))}), listed({Value((num(add(X_97339, Value(b_97348))) - 0.75)), Value(h4_97346), add(d_97340, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144575))}; invoke(t231346, NM(169), SITE(144576), t231347, uint32_t(2)); }); });
(void)({ const Value t231348 = self; ({ const Value t231349[] = {listed({listed({add(X_97339, Value(a2_97347)), Value(y_97345), add(d_97340, Value(0.08))}), listed({add(X_97339, Value(a2_97347)), Value(y_97345), Value((num(D11_97343) - 0.08))}), listed({add(add(X_97339, Value(a2_97347)), Value(0.45)), Value(h4_97346), Value((num(D11_97343) - 0.2))}), listed({add(add(X_97339, Value(a2_97347)), Value(0.45)), Value(h4_97346), add(d_97340, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144577))}; invoke(t231348, NM(169), SITE(144578), t231349, uint32_t(2)); }); });
(void)({ const Value t231350 = self; ({ const Value t231351[] = {listed({add(X_97339, Value(0.85)), Value((num(add(X_97339, Value(L5_97344))) - 0.85))}), Value((num(d_97340) - 0.03)), Value(0.32)}; invoke(t231350, NM(1564), SITE(144579), t231351, uint32_t(3)); }); });
return undefined;
}
// ball 133293
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97534 = c[0]; Value y_97535 = c[1]; Value d_97536 = c[2]; Value r4_97537 = c[3]; Value c2_97538 = c[4]; Value t231737 = c[5]; if (t231737.undef()) t231737 = Value(0.82); Value flat12_97539 = t231737; 
if (!truthy(get(self, NM(1850), SITE(144778)))) {
{
double a2_97542 = (std::sin(({ double t231738 = (num(X_97534) * 7.0); (t231738 + (num(y_97535) * 3.0)); })) * 0.5);
(void)({ const Value t231739 = self; ({ const Value t231740[] = {X_97534, y_97535, Value((num(r4_97537) * 0.9)), d_97536, ({ const Value t231741[] = {c2_97538, Value(0.8)}; call(G.dim10_4391, undefined, t231741, uint32_t(2)); })}; invoke(t231739, NM(349), SITE(144779), t231740, uint32_t(5)); }); });
for (Walk t231742(listed({Value(0.2), Value(1.9), Value(3.3)})); t231742.next();) { Value t_97543 = t231742.now();
(void)({ const Value t231743 = self; ({ const Value t231744[] = {add(X_97534, Value(((std::cos(num(add(t_97543, Value(a2_97542)))) * num(r4_97537)) * 0.55))), add(y_97535, Value((((std::sin(num(add(t_97543, Value(a2_97542)))) * num(r4_97537)) * 0.5) * num(flat12_97539)))), Value((num(r4_97537) * 0.52)), Value((num(d_97536) - 0.01)), ({ const Value t231745[] = {c2_97538, Value(0.88)}; call(G.dim10_4391, undefined, t231745, uint32_t(2)); })}; invoke(t231743, NM(349), SITE(144780), t231744, uint32_t(5)); }); });
}
(void)({ const Value t231746 = self; ({ const Value t231747[] = {add(X_97534, Value((num(r4_97537) * 0.12))), add(y_97535, Value(((num(r4_97537) * 0.34) * num(flat12_97539)))), Value((num(r4_97537) * 0.5)), Value((num(d_97536) - 0.02)), ({ const Value t231748[] = {c2_97538, Value(1.1)}; call(G.dim10_4391, undefined, t231748, uint32_t(2)); })}; invoke(t231746, NM(349), SITE(144781), t231747, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97540 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97541 = 7.0;
{ double k_97544 = 0.0;
for (; (k_97544 < 3.0); (k_97544 = (k_97544 + 1.0))) {
{ double i_97545 = 0.0;
for (; (i_97545 < n3_97541); (i_97545 = (i_97545 + 1.0))) {
{
double a2_97546 = (((({ double t231751 = i_97545; (t231751 + (k_97544 * 0.5)); }) / n3_97541) * M_PI) * 2.0); double b_97547 = (a2_97546 + ((M_PI * 2.0) / n3_97541)); Value P15_97548 = Value(function(w16310, "P15", 2, {X_97534, r4_97537, y_97535, flat12_97539, d_97536}, 2));
(void)({ const Value t231752 = self; ({ const Value t231753[] = {listed({({ const Value t231754[] = {element(R6_97540, k_97544), Value(a2_97546)}; call(P15_97548, undefined, t231754, uint32_t(2)); }), ({ const Value t231755[] = {element(R6_97540, k_97544), Value(b_97547)}; call(P15_97548, undefined, t231755, uint32_t(2)); }), ({ const Value t231756[] = {element(R6_97540, (k_97544 + 1.0)), Value(b_97547)}; call(P15_97548, undefined, t231756, uint32_t(2)); }), ({ const Value t231757[] = {element(R6_97540, (k_97544 + 1.0)), Value(a2_97546)}; call(P15_97548, undefined, t231757, uint32_t(2)); })}), ({ const Value t231758[] = {c2_97538, Value(({ Value t231760 = ({ Value t231759 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t231759, k_97544); }); (num(t231760) * (1.0 + (0.09 * std::sin(num(add(Value((i_97545 * 2.4)), X_97534)))))); }))}; call(G.dim10_4391, undefined, t231758, uint32_t(2)); }), Value(3.0), Value(((k_97544 == 2.0) ? 1.0 : 0.0))}; invoke(t231752, NM(169), SITE(144782), t231753, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// cart 133431
Value w16319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97646 = c[0]; Value d_97647 = c[1]; Value t231969 = c[2]; if (t231969.undef()) t231969 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_97648 = t231969; 
(void)({ const Value t231970 = self; ({ const Value t231971[] = {add(X_97646, Value(2.0)), d_97647}; invoke(t231970, NM(81), SITE(144864), t231971, uint32_t(2)); }); });
Value D11_97649 = add(d_97647, Value(1.5)); Value w_97650 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t231972 = self; ({ const Value t231973[] = {X_97646, add(X_97646, Value(2.9)), add(d_97647, Value(0.1)), Value((num(D11_97649) - 0.1)), Value(0.92), Value(1.02), w_97650}; invoke(t231972, NM(488), SITE(144865), t231973, uint32_t(7)); }); });
for (Walk t231974(listed({add(d_97647, Value(0.12)), Value((num(D11_97649) - 0.12))})); t231974.next();) { Value e_97651 = t231974.now();
{
(void)({ const Value t231975 = self; ({ const Value t231976[] = {X_97646, Value(1.42), e_97651, add(X_97646, Value(2.9)), Value(1.42), e_97651, Value(0.07), w_97650}; invoke(t231975, NM(146), SITE(144866), t231976, uint32_t(8)); }); });
{ double i_97652 = 0.0;
for (; (i_97652 < 6.0); (i_97652 = (i_97652 + 1.0))) {
(void)({ const Value t231978 = self; ({ const Value t231979[] = {({ Value t231980 = add(X_97646, Value(0.1)); add(t231980, Value((i_97652 * 0.54))); }), e_97651, Value(1.02), Value(1.45), Value(0.05), ({ const Value t231981[] = {w_97650, Value(0.9)}; call(G.dim10_4391, undefined, t231981, uint32_t(2)); })}; invoke(t231978, NM(700), SITE(144867), t231979, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231982 = self; ({ const Value t231983[] = {add(X_97646, Value(2.9)), Value(0.95), add(d_97647, Value(0.5)), add(X_97646, Value(5.2)), Value(0.16), add(d_97647, Value(0.72)), Value(0.1), w_97650}; invoke(t231982, NM(146), SITE(144868), t231983, uint32_t(8)); }); });
(void)({ const Value t231984 = self; ({ const Value t231985[] = {add(X_97646, Value(2.9)), Value(0.95), Value((num(D11_97649) - 0.5)), add(X_97646, Value(5.2)), Value(0.16), Value((num(D11_97649) - 0.72)), Value(0.1), ({ const Value t231986[] = {w_97650, Value(0.9)}; call(G.dim10_4391, undefined, t231986, uint32_t(2)); })}; invoke(t231984, NM(146), SITE(144869), t231985, uint32_t(8)); }); });
(void)({ const Value t231987 = self; ({ const Value t231988[] = {add(X_97646, Value(5.1)), Value(0.14), add(d_97647, Value(0.1)), add(X_97646, Value(5.22)), Value(0.14), Value((num(D11_97649) - 0.1)), Value(0.1), ({ const Value t231989[] = {w_97650, Value(1.1)}; call(G.dim10_4391, undefined, t231989, uint32_t(2)); })}; invoke(t231987, NM(146), SITE(144870), t231988, uint32_t(8)); }); });
for (Walk t231990(listed({d_97647, D11_97649})); t231990.next();) { Value e_97653 = t231990.now();
{
{ double i_97654 = 0.0;
for (; (i_97654 < 10.0); (i_97654 = (i_97654 + 1.0))) {
{
double a2_97655 = (((i_97654 / 10.0) * M_PI) * 2.0); double b_97656 = (a2_97655 + (M_PI / 5.0)); double r4_97657 = 0.74;
(void)({ const Value t231992 = self; ({ const Value t231993[] = {add(add(X_97646, Value(1.4)), Value((std::cos(a2_97655) * r4_97657))), Value((0.72 + (std::sin(a2_97655) * r4_97657))), e_97653, add(add(X_97646, Value(1.4)), Value((std::cos(b_97656) * r4_97657))), Value((0.72 + (std::sin(b_97656) * r4_97657))), e_97653, Value(0.1), ({ const Value t231994[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim10_4391, undefined, t231994, uint32_t(2)); })}; invoke(t231992, NM(146), SITE(144871), t231993, uint32_t(8)); }); });
if ((i_97654 < 5.0)) {
(void)({ const Value t231995 = self; ({ const Value t231996[] = {Value((num(add(X_97646, Value(1.4))) - (std::cos(a2_97655) * r4_97657))), Value((0.74 - (std::sin(a2_97655) * r4_97657))), e_97653, add(add(X_97646, Value(1.4)), Value((std::cos(a2_97655) * r4_97657))), Value((0.74 + (std::sin(a2_97655) * r4_97657))), e_97653, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t231995, NM(146), SITE(144872), t231996, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t231997 = self; ({ const Value t231998[] = {add(X_97646, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_97653) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t231997, NM(349), SITE(144873), t231998, uint32_t(5)); }); });
}
}
if (truthy(load_97648)) {
{
(void)({ const Value t231999 = self; ({ const Value t232000[] = {add(X_97646, Value(0.9)), Value(1.45), add(d_97647, Value(0.75)), Value(0.72), load_97648, Value(0.8)}; invoke(t231999, NM(261), SITE(144874), t232000, uint32_t(6)); }); });
(void)({ const Value t232001 = self; ({ const Value t232002[] = {add(X_97646, Value(1.95)), Value(1.5), add(d_97647, Value(0.75)), Value(0.78), ({ const Value t232003[] = {load_97648, Value(1.05)}; call(G.dim10_4391, undefined, t232003, uint32_t(2)); }), Value(0.8)}; invoke(t232001, NM(261), SITE(144875), t232002, uint32_t(6)); }); });
}
}
return undefined;
}
// function 133811
Value w16363(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value lime_97857 = c.fn->held_()[1]; const Value bam_97858 = c.fn->held_()[2];  Value X_97946 = c[0]; Value i_97947 = c[1]; Value h4_97948 = c[2]; 
Value E2_97949 = add(X_97946, Value(4.2));
(void)({ double t232578 = (1.05 + (0.3 * num(call(h4_97948, undefined, nullptr, uint32_t(0))))); f16350(X_97946, 0.25, t232578, (0.24 * (num(({ const Value t232577[] = {Value(1.0)}; call(h4_97948, undefined, t232577, uint32_t(1)); })) - 0.5)), K2_97853, bam_97858); });
(void)({ double t232580 = (0.16 + (0.22 * num(({ const Value t232579[] = {Value(2.0)}; call(h4_97948, undefined, t232579, uint32_t(1)); })))); f16351(X_97946, E2_97949, 0.25, 0.92, 0.92, t232580, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97853); });
{ double e_97950 = 1.0;
for (; (e_97950 < 6.0); (e_97950 = (e_97950 + 1.0))) {
if (less(({ const Value t232582[] = {Value(3.0), Value(e_97950)}; call(h4_97948, undefined, t232582, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97951 = (e_97950 / 6.0); double y_97952 = (0.93 - (((4.0 * u_97951) * (1.0 - u_97951)) * 0.25));
(void)({ const Value t232583 = K2_97853; ({ const Value t232584[] = {listed({listed({add(X_97946, Value((4.2 * u_97951))), Value(y_97952), Value(0.24)}), listed({add(add(X_97946, Value((4.2 * u_97951))), Value(0.1)), Value(y_97952), Value(0.24)}), listed({add(add(X_97946, Value((4.2 * u_97951))), Value(0.08)), Value((y_97952 - 0.26)), Value(0.24)}), listed({add(add(X_97946, Value((4.2 * u_97951))), Value(0.03)), Value((y_97952 - 0.3)), Value(0.24)})}), ({ Value t232585 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97857, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t232585, Jmod(num(add(i_97947, Value(e_97950))), 4.0)); })}; invoke(t232583, NM(169), SITE(145123), t232584, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 133838
Value w16369(const Call& c) { (void)c;   const Value B14_97974 = c.fn->held_()[0]; const Value K2_97853 = c.fn->held_()[1];  Value X_97975 = c[0]; Value i_97976 = c[1]; Value h4_97977 = c[2]; 
if (less(add(X_97975, Value(7.0)), B14_97974, 0)) {
(void)({ const Value t232614 = K2_97853; ({ const Value t232615[] = {add(X_97975, Value(0.8)), Value(0.9), (less(call(h4_97977, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t232614, NM(1127), SITE(145130), t232615, uint32_t(3)); }); });
}
return undefined;
}
// function 134424
Value w16405(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0];  Value a2_98199 = c[0]; 
return ({ const Value t233613 = K2_98144; ({ const Value t233614[] = {a2_98199, Value(5.0), Value(3.0), Value(2.0)}; invoke(t233613, NM(3428), SITE(145647), t233614, uint32_t(4)); }); });
}
// alps 135857
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98441 = c[0]; 
return (truthy(get(R6_98441, NM(1636), SITE(145979))) ? ({ const Value t234129[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_4473, undefined, t234129, uint32_t(3)); }) : null);
}
// W9 136302
Value f16529(Value f3_98775, Value v_98776, Value S03_98756) { 
return listed({Value((num(({ double t234811 = Jmod(num(S03_98756), 4000.0); add(Value(t234811), get(f3_98775, NM(103), SITE(146519))); })) - num(S03_98756))), v_98776});
}
Value w16529(const Call& c) { (void)c; const Value S03_98756 = c.fn->held_()[0]; return Value(f16529(c[0], c[1], S03_98756)); }
// function 136411
Value w16558(const Call& c) { (void)c;     Value f3_98910 = c[0]; 
return Value(((-num(get(f3_98910, NM(768), SITE(146614)))) - 0.5));
}
// y 136512
Value f16582(Value r4_99042, double u_99043) { Globals& G = *now_; 
return ({ const Value t235310[] = {Value((-4.0)), r4_99042, Value(u_99043)}; call(G.mix3_265, undefined, t235310, uint32_t(3)); });
}
// clocks 138815
Value w16838(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8172;
}
// fly 139391
Value w16880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100382 = c[0]; 
Value g_100383 = get(self, NM(3464), SITE(148130)); double X_100384 = ({ Value t237251 = ({ Value t237249 = get(self, NM(166), SITE(148131)); add(t237249, get(self, NM(482), SITE(148132))); }); (num(t237251) - (num(({ const Value t237250 = get(c2_100382, NM(116), SITE(148133)); truthy(t237250) ? t237250 : Value(0.0); })) * 0.3)); }); Value h4_100385 = get(c2_100382, NM(203), SITE(148134)); Value k_100386 = get(self, NM(83), SITE(148135)); Value v_100387 = get(c2_100382, NM(296), SITE(148136)); double many4_100388 = Jmin(1.0, num(h4_100385)); bool boxy_100389 = (equal(k_100386, TX(773)) || equal(k_100386, TX(770)));
if ((less(get(c2_100382, NM(1992), SITE(148137)), Value(35.0), 1) && (((equal(k_100386, TX(2744)) || boxy_100389) || equal(k_100386, TX(13906))) || equal(k_100386, TX(13907))))) {
{ double n3_100390 = 0.0;
for (; (n3_100390 < ((16.0 * many4_100388) + 4.0)); (n3_100390 = (n3_100390 + 1.0))) {
(void)({ const Value t237253 = self; ({ const Value t237254[] = {get(G.BIT_4584, NM(228), SITE(148138)), Value(((X_100384 - 1.2) + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t237256 = get(g_100383, NM(227), SITE(148139)); (num(t237256) * num(({ const Value t237255[] = {Value(0.65), Value(0.95)}; call(G.between4_4578, undefined, t237255, uint32_t(2)); }))); })), Value((num(({ const Value t237257[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4578, undefined, t237257, uint32_t(2)); })) * num(v_100387))), ({ const Value t237258[] = {Value(0.5), Value(4.5)}; call(G.between4_4578, undefined, t237258, uint32_t(2)); }), ({ const Value t237259[] = {Value(0.025), Value(0.06)}; call(G.between4_4578, undefined, t237259, uint32_t(2)); }), Value(0.02)}; invoke(t237253, NM(3465), SITE(148140), t237254, uint32_t(7)); }); });
} }
}
if (less(get(c2_100382, NM(1992), SITE(148141)), Value(12.0), 1)) {
{ double n3_100391 = 0.0;
for (; (n3_100391 < ((9.0 * many4_100388) + 1.0)); (n3_100391 = (n3_100391 + 1.0))) {
(void)({ const Value t237261 = self; ({ const Value t237262[] = {get(G.BIT_4584, NM(3462), SITE(148142)), Value(((X_100384 - 0.1) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t237263[] = {Value(0.2), Value(0.8)}; call(G.between4_4578, undefined, t237263, uint32_t(2)); }), Value((num(({ const Value t237264[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4578, undefined, t237264, uint32_t(2)); })) * num(v_100387))), ({ const Value t237265[] = {Value(1.0), Value((3.0 + (4.0 * many4_100388)))}; call(G.between4_4578, undefined, t237265, uint32_t(2)); }), ({ const Value t237266[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t237266, uint32_t(2)); }), ({ const Value t237267[] = {Value(0.03), Value(0.1)}; call(G.between4_4578, undefined, t237267, uint32_t(2)); })}; invoke(t237261, NM(3465), SITE(148143), t237262, uint32_t(7)); }); });
} }
}
{ double n3_100392 = 0.0;
for (; (n3_100392 < (5.0 * many4_100388)); (n3_100392 = (n3_100392 + 1.0))) {
(void)({ const Value t237269 = self; ({ const Value t237270[] = {get(G.BIT_4584, NM(3466), SITE(148144)), Value((X_100384 - 0.2)), ({ const Value t237271[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237271, uint32_t(2)); }), Value((num(({ const Value t237272[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4578, undefined, t237272, uint32_t(2)); })) * num(v_100387))), ({ const Value t237273[] = {Value(0.5), Value(5.0)}; call(G.between4_4578, undefined, t237273, uint32_t(2)); }), ({ const Value t237274[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t237274, uint32_t(2)); }), Value(0.03)}; invoke(t237269, NM(3465), SITE(148145), t237270, uint32_t(7)); }); });
} }
if ((less(h4_100385, Value(0.3), 1) && (equal(k_100386, TX(2744)) || boxy_100389))) {
(void)({ const Value t237275 = self; ({ const Value t237276[] = {get(G.BIT_4584, NM(3467), SITE(148146)), Value((X_100384 - 0.1)), Value(0.45), Value((((-0.07) * num(v_100387)) - 0.5)), Value((2.2 + (2.0 * many4_100388))), Value((equal(k_100386, TX(770)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t237275, NM(3465), SITE(148147), t237276, uint32_t(8)); }); });
}
if ((equal(k_100386, TX(13908)) && less(get(c2_100382, NM(1992), SITE(148148)), Value(20.0), 1))) {
{
(void)({ const Value t237277 = self; ({ const Value t237278[] = {get(G.BIT_4584, NM(599), SITE(148149)), Value((X_100384 - 0.1)), Value(0.3), Value(((-0.1) * num(v_100387))), Value((3.0 + (2.0 * many4_100388))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t237277, NM(3465), SITE(148150), t237278, uint32_t(8)); }); });
(void)({ const Value t237279 = self; ({ const Value t237280[] = {get(G.BIT_4584, NM(390), SITE(148151)), Value((X_100384 - 0.1)), Value(0.2), Value(((-0.16) * num(v_100387))), Value((4.0 + (2.0 * many4_100388))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t237279, NM(3465), SITE(148152), t237280, uint32_t(8)); }); });
}
}
if (equal(k_100386, TX(529))) {
{ double n3_100393 = 0.0;
for (; (n3_100393 < 3.0); (n3_100393 = (n3_100393 + 1.0))) {
(void)({ const Value t237282 = self; ({ const Value t237283[] = {get(G.BIT_4584, NM(1537), SITE(148153)), Value((X_100384 - 0.1)), Value((1.9 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t237284[] = {Value(3.0), Value(9.0)}; call(G.between4_4578, undefined, t237284, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t237282, NM(3465), SITE(148154), t237283, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_100382, NM(2178), SITE(148155)), Value(2.0)) && equal(k_100386, TX(2744))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t237285 = 1.0; set(self, NM(441), Value(t237285), SITE(148156)); t237285; });
(void)({ const Value t237286 = self; ({ const Value t237287[] = {get(G.BIT_4584, NM(150), SITE(148157)), ({ Value t237288 = get(self, NM(321), SITE(148158)); add(t237288, get(g_100383, NM(149), SITE(148159))); }), add(get(g_100383, NM(3468), SITE(148160)), Value(0.1)), Value((-num(({ const Value t237289[] = {Value(3.0), Value(6.5)}; call(G.between4_4578, undefined, t237289, uint32_t(2)); })))), ({ const Value t237290[] = {Value(1.5), Value(3.2)}; call(G.between4_4578, undefined, t237290, uint32_t(2)); }), get(g_100383, NM(3468), SITE(148161)), get(g_100383, NM(3468), SITE(148162)), Value(1.0)}; invoke(t237286, NM(3465), SITE(148163), t237287, uint32_t(8)); }); });
}
}
if ((less(h4_100385, Value(0.75), 1) && !truthy(get(c2_100382, NM(211), SITE(148164))))) {
{ double n3_100394 = 0.0;
for (; (n3_100394 < 3.0); (n3_100394 = (n3_100394 + 1.0))) {
(void)({ const Value t237292 = self; ({ const Value t237293[] = {get(G.BIT_4584, NM(995), SITE(148165)), Value(((X_100384 + 0.6) + (n3_100394 * 0.5))), Value(1.1), Value((num(({ const Value t237294[] = {Value(0.05), Value(0.22)}; call(G.between4_4578, undefined, t237294, uint32_t(2)); })) * num(v_100387))), ({ const Value t237295[] = {Value(2.5), Value(6.0)}; call(G.between4_4578, undefined, t237295, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t237292, NM(3465), SITE(148166), t237293, uint32_t(8)); }); });
} }
}
{ double n3_100395 = 0.0;
for (; (n3_100395 < ((12.0 * many4_100388) + 3.0)); (n3_100395 = (n3_100395 + 1.0))) {
(void)({ const Value t237297 = self; ({ const Value t237298[] = {Value(5.0), Value((X_100384 - num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t237299[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t237299, uint32_t(2)); }), Value(1.1)}; invoke(t237297, NM(1033), SITE(148167), t237298, uint32_t(7)); }); });
} }
{ double n3_100396 = 0.0;
for (; (n3_100396 < (16.0 * many4_100388)); (n3_100396 = (n3_100396 + 1.0))) {
(void)({ const Value t237301 = self; ({ const Value t237302[] = {Value((X_100384 - 0.1)), ({ const Value t237303[] = {Value(0.15), Value(0.7)}; call(G.between4_4578, undefined, t237303, uint32_t(2)); }), Value(((-num(({ const Value t237304[] = {Value(0.05), Value(0.35)}; call(G.between4_4578, undefined, t237304, uint32_t(2)); }))) * num(v_100387))), ({ const Value t237305[] = {Value(0.0), Value(5.0)}; call(G.between4_4578, undefined, t237305, uint32_t(2)); }), ({ const Value t237306[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237306, uint32_t(2)); })}; invoke(t237301, NM(3469), SITE(148168), t237302, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(148169)), Value(0.0), 1));
}
// function 141070
Value w16932(const Call& c) { (void)c;   const Value k_100537 = c.fn->held_()[0];  Value n3_100539 = c[0]; 
return listed({n3_100539, k_100537});
}
// function 142074
Value w17071(const Call& c) { (void)c;     Value v_101358 = c[0]; Value i2_101359 = c[1]; 
return add(v_101358, Value((num(i2_101359) * 7.0)));
}
// function 142663
Value w17190(const Call& c) { (void)c;   const double X_101945 = num(c.fn->held_()[0]);  Value q3_101969 = c[0]; 
return Value(((X_101945 > (num(get(q3_101969, NM(103), SITE(150932))) - 14.0)) && less(Value(X_101945), add(get(q3_101969, NM(101), SITE(150933)), Value(14.0)), 0)));
}
// function 143212
Value w17256(const Call& c) { (void)c;   const double k_102413 = num(c.fn->held_()[0]);  Value v_102414 = c[0]; 
return Value((num(v_102414) * k_102413));
}
// constructor 143516
Value w17295(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102695 = c[0]; Value world_102696 = c[1]; 
(void)({ const Value t242133 = gl_102695; set(self, NM(537), t242133, SITE(152699)); t242133; });
(void)({ const Value t242134 = world_102696; set(self, NM(4), t242134, SITE(152700)); t242134; });
(void)({ const Value t242139 = ({ const Value t242137 = ({ const Value t242135 = global(NM(5), SITE(152701)); ({ const Value t242136[] = {TX(19)}; invoke(t242135, NM(41), SITE(152702), t242136, uint32_t(1)); }); }); ({ const Value t242138[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t242137, NM(43), SITE(152703), t242138, uint32_t(2)); }); }); set(self, NM(186), t242139, SITE(152704)); t242139; });
(void)({ const Value t242140 = Value(array()); set(self, NM(152), t242140, SITE(152705)); t242140; });
(void)({ const double t242141 = 0.0; set(self, NM(2227), Value(t242141), SITE(152706)); t242141; });
return self;
}
// blur2 144126
Value w17360(const Call& c) { (void)c;     Box* l_103004 = box(c[0]); Value r4_103005 = c[1]; 
{ double k_103006 = 0.0;
for (; (k_103006 < 2.0); (k_103006 = (k_103006 + 1.0))) {
{
Value s2_103007 = listed({Value(0.0)});
for (Walk t243038(l_103004->v); t243038.next();) { Value v_103008 = t243038.now();
(void)({ const Value t243039 = s2_103007; ({ const Value t243040[] = {add(({ const Value t243041 = s2_103007; ({ const Value t243042[] = {Value((-1.0))}; invoke(t243041, NM(81), SITE(153598), t243042, uint32_t(1)); }); }), v_103008)}; invoke(t243039, NM(2), SITE(153599), t243040, uint32_t(1)); }); });
}
(void)(l_103004->v = ({ const Value t243043 = l_103004->v; ({ const Value t243044[] = {Value(function(w17361, "", 2, {r4_103005, Value(reinterpret_cast<uint64_t>(l_103004), 0), s2_103007}, 2))}; invoke(t243043, NM(16), SITE(153600), t243044, uint32_t(1)); }); }));
}
} }
return l_103004->v;
}
// tidy 146006
Value w17479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243863 = c[0]; if (t243863.undef()) t243863 = Value(26.0); Value most2_103411 = t243863; 
if (less(get(get(self, NM(1516), SITE(154316)), NM(111), SITE(154317)), most2_103411, 2)) {
return undefined;
}
Value now5_103412 = ({ const Value t243864 = global(NM(218), SITE(154318)); invoke(t243864, NM(219), SITE(154319), nullptr, uint32_t(0)); }); Value l_103413 = ({ const Value t243868 = ({ const Value t243866 = ({ Arr* t243865 = array(1); spread(t243865, get(self, NM(1516), SITE(154320))); Value{t243865}; }); ({ const Value t243867[] = {Value(function(w17480, "", 1, {now5_103412}, 2))}; invoke(t243866, NM(70), SITE(154321), t243867, uint32_t(1)); }); }); ({ const Value t243869[] = {Value(function(w17481, "", 2, {}, 2))}; invoke(t243868, NM(78), SITE(154322), t243869, uint32_t(1)); }); });
while (truthy(({ const bool t243870 = less(get(get(self, NM(1516), SITE(154323)), NM(111), SITE(154324)), most2_103411, 1); !t243870 ? Value(t243870) : lengthOf(l_103413, SITE(154325)); }))) {
{
const Value t243872 = listOf(({ const Value t243871 = l_103413; invoke(t243871, NM(224), SITE(154326), nullptr, uint32_t(0)); })); Value k_103417 = element(t243872, 0.0); Value q2_103418 = element(t243872, 1.0);
for (Walk t243873(get(q2_103418, NM(815), SITE(154327))); t243873.next();) { Value p_103419 = t243873.now();
{
(void)({ const Value t243874 = get(self, NM(537), SITE(154328)); ({ const Value t243875[] = {get(p_103419, NM(1890), SITE(154329))}; invoke(t243874, NM(710), SITE(154330), t243875, uint32_t(1)); }); });
(void)({ const Value t243876 = get(self, NM(537), SITE(154331)); ({ const Value t243877[] = {get(p_103419, NM(1442), SITE(154332))}; invoke(t243876, NM(1144), SITE(154333), t243877, uint32_t(1)); }); });
}
}
(void)({ const Value t243878 = get(self, NM(1516), SITE(154334)); ({ const Value t243879[] = {k_103417}; invoke(t243878, NM(115), SITE(154335), t243879, uint32_t(1)); }); });
}
}
return undefined;
}
// function 146008
Value w17480(const Call& c) { (void)c;   const Value now5_103412 = c.fn->held_()[0];  const Value t243880 = listOf(c[0]); Value q2_103414 = element(t243880, 1.0); 
return ({ const Value t243881 = get(q2_103414, NM(815), SITE(154336)); !truthy(t243881) ? t243881 : Value(((num(now5_103412) - num(get(q2_103414, NM(446), SITE(154337)))) > 4000.0)); });
}
// function 146264
Value w17504(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103494 = c.fn->held_()[0];  const Value t244148 = listOf(c[0]); Value k_103496 = element(t244148, 0.0); Value n3_103497 = element(t244148, 3.0); 
return listed({n3_103497, (truthy(({ const Value t244150 = listed({TX(1567), TX(13953), TX(3303)}); ({ const Value t244151[] = {k_103496}; invoke(t244150, NM(443), SITE(154566), t244151, uint32_t(1)); }); })) ? ({ Value t244149 = G.DAMAGE_4804; element(t244149, element(r4_103494, k_103496)); }) : (equal(k_103496, TX(54)) ? Value((1.0 - num(element(r4_103494, k_103496)))) : element(r4_103494, k_103496)))});
}
// has 146289
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103501 = c[0]; 
return ({ const Value t244167 = get(self, NM(302), SITE(154582)); ({ const Value t244168[] = {k_103501}; invoke(t244167, NM(84), SITE(154583), t244168, uint32_t(1)); }); });
}
// one11 146726
Value f17567(Value q2_103820, Value i_103821, Box* was_103818, Value gl_103816, Value O2_103815) { 
if (({ Value t244815 = was_103818->v; !equal(t244815, get(i_103821, NM(174), SITE(155159))); })) {
(void)({ const Value t244816 = gl_103816; ({ const Value t244817[] = {(was_103818->v = get(i_103821, NM(174), SITE(155160)))}; invoke(t244816, NM(1137), SITE(155161), t244817, uint32_t(1)); }); });
}
(void)({ const Value t244818 = gl_103816; ({ const Value t244819[] = {TX(624), ({ const Value t244820[] = {q2_103820}; call(O2_103815, undefined, t244820, uint32_t(1)); })}; invoke(t244818, NM(76), SITE(155162), t244819, uint32_t(2)); }); });
(void)({ const Value t244821 = gl_103816; ({ const Value t244822[] = {get(i_103821, NM(302), SITE(155163))}; invoke(t244821, NM(451), SITE(155164), t244822, uint32_t(1)); }); });
return undefined;
}
// V5 146815
double f17576(Value y_103898) { 
return ({ double t245004 = ((744.0 + (280.0 * (1.0 - (num(y_103898) / 5.6)))) / 1024.0); (t245004 + (less(y_103898, Value(5.5), 1) ? 0.0012 : (less(y_103898, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// next 147795
Value w17629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104318 = c[0]; Value i_104319 = c[1]; 
double j_104320 = (num(i_104319) * G.RP_4874); Value P15_104321 = get(self, NM(892), SITE(156217));
return ({ const Value t246120 = self; ({ const Value t246121[] = {a2_104318, element(P15_104321, (j_104320 + 3.0)), element(P15_104321, (j_104320 + 4.0)), element(P15_104321, (j_104320 + 5.0))}; invoke(t246120, NM(691), SITE(156218), t246121, uint32_t(4)); }); });
}
// function 148424
Value w17678(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104596 = c.fn->held_()[0]; const Value q3_104615 = c.fn->held_()[1]; const Value L5_104583 = c.fn->held_()[2];  Value c2_104616 = c[0]; Value i_104617 = c[1]; 
return ({ const Value t247008 = l_104596; ({ const Value t247009[] = {listed({add(({ Value t247010 = element(get(q3_104615, NM(83), SITE(157071)), 0.0); add(t247010, (truthy(get(q3_104615, NM(757), SITE(157072))) ? TX(6147) : TX(199))); }), i_104617), Value(({ double t247012 = ({ Value t247011 = get(q3_104615, NM(126), SITE(157073)); (num(t247011) / num(lengthOf(get(q3_104615, NM(1396), SITE(157074)), SITE(157075)))); }); (t247012 / G.MOST18_4932); })), (truthy(get(q3_104615, NM(757), SITE(157078))) ? listed({Value(56.0), get(q3_104615, NM(227), SITE(157076)), Value(56.0)}) : listed({Value(56.0), get(q3_104615, NM(227), SITE(157077)), Value(56.0)})), Value((truthy(get(q3_104615, NM(757), SITE(157080))) ? (equal(get(q3_104615, NM(83), SITE(157079)), TX(1825)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104615, NM(111), SITE(157081)), Value((equal(get(q3_104615, NM(83), SITE(157082)), TX(1824)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t247013 = L5_104583; ({ const Value t247014[] = {c2_104616}; invoke(t247013, NM(193), SITE(157083), t247014, uint32_t(1)); }); }), Value((equal(get(q3_104615, NM(83), SITE(157084)), TX(1824)) ? 0.5 : 0.95)), Value((truthy(get(q3_104615, NM(757), SITE(157085))) ? 1.3 : 1.6)), Value((equal(get(q3_104615, NM(83), SITE(157086)), TX(1824)) ? 0.0 : 1.0)), q3_104615, ({ const Value t247015 = c2_104616; ({ const Value t247016[] = {Value(function(w17679, "", 1, {}, 2))}; invoke(t247015, NM(16), SITE(157087), t247016, uint32_t(1)); }); })})}; invoke(t247008, NM(2), SITE(157088), t247009, uint32_t(1)); }); });
}
// O2 149357
Value f17746(Value q2_105048, Value ex_104988, Value ey_104989, Value ez_104990) { 
return listed({Value((num(get(q2_105048, NM(7), SITE(158332))) - num(ex_104988))), Value((num(get(q2_105048, NM(8), SITE(158333))) - num(ey_104989))), Value((num(get(q2_105048, NM(522), SITE(158334))) - num(ez_104990)))});
}
Value w17746(const Call& c) { (void)c; const Value ex_104988 = c.fn->held_()[0]; const Value ey_104989 = c.fn->held_()[1]; const Value ez_104990 = c.fn->held_()[2]; return Value(f17746(c[0], ex_104988, ey_104989, ez_104990)); }
// all6 149670
Value f17789(Value edge8_105144, Value gl_105138, Value O2_105135, Value lit8_105134) { 
for (Walk t248672(edge8_105144); t248672.next();) { Value q2_105156 = t248672.now();
{
(void)({ const Value t248673 = gl_105138; ({ const Value t248674[] = {TX(624), ({ const Value t248675[] = {q2_105156}; call(O2_105135, undefined, t248675, uint32_t(1)); })}; invoke(t248673, NM(76), SITE(158501), t248674, uint32_t(2)); }); });
for (Walk t248676(get(q2_105156, NM(637), SITE(158502))); t248676.next();) { Value i_105157 = t248676.now();
if (truthy(({ Value t248678; t248678 = ({ const Value t248679 = i_105157; if (t248679.none()) goto L248677; get(t248679, NM(688), SITE(158503)); }); L248677: t248678; }))) {
(void)f17785(i_105157, gl_105138, lit8_105134);
}
}
}
}
return undefined;
}
// function 151194
Value w17923(const Call& c) { (void)c;   const Value x_106149 = c.fn->held_()[0];  const Value t251092 = listOf(c[0]); Value a2_106197 = element(t251092, 0.0); Value b_106198 = element(t251092, 1.0); Value i_106199 = c[1]; 
return (truthy(i_106199) ? ({ const Value t251093 = x_106149; ({ const Value t251094[] = {a2_106197, b_106198}; invoke(t251093, NM(276), SITE(160655), t251094, uint32_t(2)); }); }) : ({ const Value t251095 = x_106149; ({ const Value t251096[] = {a2_106197, b_106198}; invoke(t251095, NM(326), SITE(160656), t251096, uint32_t(2)); }); }));
}
// fx 152145
Value w17996(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106520 = c[0]; Value r4_106521 = c[1]; 
return ({ Value t251760 = G.Fx_5080; add(t251760, Value(({ double t251759 = ({ double t251758 = (num(f3_106520) * G.Fc_5083); (t251758 - (num(r4_106521) * G.Fs_5084)); }); (t251759 * num(G.Fk_5082)); }))); });
}
// rand 154253
Value w18123(const Call& c) { (void)c;     Value n3_107427 = c[0]; 
double s2_107428 = (std::sin(((num(n3_107427) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_107428 - std::floor(s2_107428)));
}
// ease12 155302
Value w18212(const Call& c) { (void)c;     Value x_108056 = c[0]; 
return Value(({ double t256337 = (num(x_108056) * num(x_108056)); (t256337 * (3.0 - (2.0 * num(x_108056)))); }));
}
// hear 155923
Value w18257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_108364 = c[0]; Value bulb2_108365 = c[1]; 
Value Z7_108366 = (truthy(get(f3_108364, NM(62), SITE(166348))) ? null : get(self, NM(2526), SITE(166347))); Value cab3_108367 = ({ const Value t257514 = get(get(global(NM(5), SITE(166349)), NM(6), SITE(166350)), NM(18), SITE(166351)); ({ const Value t257515[] = {TX(5117)}; invoke(t257514, NM(2097), SITE(166352), t257515, uint32_t(1)); }); }); double y_108368 = (truthy(Z7_108366) ? Jround(num(({ Value t257519 = ({ Value t257516 = get(f3_108364, NM(8), SITE(166353)); add(t257516, element(Z7_108366, 1.0)); }); add(t257519, Value((truthy(cab3_108367) ? (-49.0) : (truthy(({ const Value t257518 = get(f3_108364, NM(260), SITE(166354)); !truthy(t257518) ? t257518 : ({ const Value t257517 = get(self, NM(1850), SITE(166355)); truthy(t257517) ? t257517 : Value(!truthy(get(f3_108364, NM(159), SITE(166356)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_108369 = (truthy(Z7_108366) ? Jround((num(({ Value t257520 = get(f3_108364, NM(7), SITE(166357)); add(t257520, element(Z7_108366, 0.0)); })) - 12.0)) : 0.0); Value at19_108370 = add(add(add(Value(y_108368), TX(254)), Value(r4_108369)), cab3_108367);
if ((!equal(get(self, NM(3882), SITE(166358)), at19_108370) || !truthy(call(G.speaks_5132, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t257521 = 0.0; set(self, NM(176), Value(t257521), SITE(166359)); t257521; });
}
(void)({ const Value t257522 = at19_108370; set(self, NM(3882), t257522, SITE(166360)); t257522; });
double low9_108371 = 0.0;
if (truthy(({ const Value t257524 = ({ const Value t257523 = Z7_108366; !truthy(t257523) ? t257523 : bulb2_108365; }); !truthy(t257524) ? t257524 : call(G.speaks_5132, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_108376 = 50.0; Value t_108377 = ({ const Value t257525 = get(self, NM(176), SITE(166361)); truthy(t257525) ? t257525 : Value(y_108368); }); Value end2_108378 = (truthy(cab3_108367) ? ({ const Value t257526 = get(self, NM(1603), SITE(166362)); ({ const Value t257527[] = {Value(0.0), Value(r4_108369)}; invoke(t257526, NM(1960), SITE(166363), t257527, uint32_t(2)); }); }) : (truthy(get(f3_108364, NM(159), SITE(166366))) ? ({ Value t257528 = get(f3_108364, NM(8), SITE(166364)); add(t257528, get(f3_108364, NM(159), SITE(166365))); }) : Value(1000000000.0)));
if ((less(t_108377, add(({ Value t257529 = get(f3_108364, NM(8), SITE(166367)); add(t257529, element(bulb2_108365, 1.0)); }), Value(3.0)), 0) && ({ Value t257531 = add(t_108377, Value(H7_108376)); less(t257531, Value((num(({ Value t257530 = get(f3_108364, NM(8), SITE(166368)); add(t257530, element(bulb2_108365, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_108371 = ({ double t257535 = Jround(num(add(({ Value t257532 = get(f3_108364, NM(8), SITE(166369)); add(t257532, element(bulb2_108365, 1.0)); }), Value(6.0)))); Jmax(t257535, (truthy(cab3_108367) ? Jround(num(({ Value t257534 = ({ Value t257533 = get(f3_108364, NM(8), SITE(166370)); add(t257533, element(Z7_108366, 1.0)); }); add(t257534, Value((truthy(get(f3_108364, NM(260), SITE(166371))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t257537 = low9_108371; !truthy(t257537) ? Value(t257537) : Value(({ double t257536 = (low9_108371 + H7_108376); (t257536 > (num(end2_108378) - 4.0)); })); }))) {
(void)(low9_108371 = 0.0);
}
}
}
if (truthy(low9_108371)) {
(void)({ const double t257538 = low9_108371; set(self, NM(176), Value(t257538), SITE(166372)); t257538; });
}
Value high4_108372 = ({ const bool t257544 = ((!truthy(get(f3_108364, NM(62), SITE(166373))) && !truthy(cab3_108367)) && !truthy(get(G.HUD_71, NM(474), SITE(166374)))); !t257544 ? Value(t257544) : ({ const bool t257543 = !truthy(get(self, NM(1850), SITE(166375))); t257543 ? Value(t257543) : ({ const Value t257542 = Z7_108366; !truthy(t257542) ? t257542 : Value(({ Value t257541 = add(({ const Value t257539 = get(self, NM(176), SITE(166376)); truthy(t257539) ? t257539 : Value(y_108368); }), Value(50.0)); less(t257541, Value((num(({ Value t257540 = get(f3_108364, NM(8), SITE(166377)); add(t257540, get(get(self, NM(103), SITE(166378)), NM(140), SITE(166379))); })) - 38.0)), 1); })); }); }); }); Value now5_108373 = add(({ Value t257546 = add(at19_108370, TX(254)); add(t257546, ({ const Value t257545 = get(self, NM(176), SITE(166380)); truthy(t257545) ? t257545 : Value(0.0); })); }), high4_108372);
if (equal(get(self, NM(3883), SITE(166381)), now5_108373)) {
return undefined;
}
(void)({ const Value t257547 = now5_108373; set(self, NM(3883), t257547, SITE(166382)); t257547; });
Value s2_108374 = get(({ const Value t257548 = global(NM(5), SITE(166383)); ({ const Value t257549[] = {TX(14090)}; invoke(t257548, NM(2586), SITE(166384), t257549, uint32_t(1)); }); }), NM(22), SITE(166385)); Value whole3_108375 = ({ const Value t257552 = high4_108372; truthy(t257552) ? t257552 : ({ const Value t257551 = ({ const Value t257550 = Z7_108366; !truthy(t257550) ? t257550 : cab3_108367; }); !truthy(t257551) ? t257551 : Value(!truthy(get(self, NM(176), SITE(166386)))); }); });
(void)({ const Value t257556 = (truthy(high4_108372) ? add(Value(Jround((({ Value t257554 = ({ Value t257553 = get(f3_108364, NM(8), SITE(166387)); add(t257553, get(f3_108364, NM(13), SITE(166388))); }); (num(t257554) - num(get(f3_108364, NM(1502), SITE(166389)))); }) - 1.0))), TX(8)) : (truthy(Z7_108366) ? add(({ const Value t257555 = get(self, NM(176), SITE(166390)); truthy(t257555) ? t257555 : Value(y_108368); }), TX(8)) : TX(2))); set(s2_108374, NM(13), t257556, SITE(166391)); t257556; });
(void)({ const Value t257558 = (truthy(({ const Value t257557 = Z7_108366; !truthy(t257557) ? t257557 : Value(!truthy(whole3_108375)); })) ? add(Value(Jround(((r4_108369 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_108374, NM(12), t257558, SITE(166392)); t257558; });
(void)({ const Value t257559 = (truthy(whole3_108375) ? TX(14118) : (truthy(Z7_108366) ? add(Value((r4_108369 - 12.0)), TX(8)) : TX(2))); set(s2_108374, NM(3884), t257559, SITE(166393)); t257559; });
(void)({ const Value t257562 = (truthy(({ const Value t257561 = Z7_108366; !truthy(t257561) ? t257561 : whole3_108375; })) ? (truthy(({ const Value t257560 = high4_108372; !truthy(t257560) ? t257560 : Value(less(global(NM(10), SITE(166394)), Value(680.0), 2)); })) ? TX(14119) : TX(14120)) : TX(2)); set(s2_108374, NM(3885), t257562, SITE(166395)); t257562; });
return undefined;
}
// add 156809
Value w18377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108651 = c[0]; Value v_108652 = c[1]; Value most2_108653 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(167241)), SITE(167242)), most2_108653, 0) && less(t_108651, Value(({ Value t258403 = lengthOf(get(self, NM(117), SITE(167243)), SITE(167244)); (num(t258403) / num(get(self, NM(1632), SITE(167245)))); })), 3))) {
{
double w_108654 = ({ Value t258404 = lengthOf(get(self, NM(117), SITE(167246)), SITE(167247)); (num(t258404) / num(get(self, NM(1632), SITE(167248)))); }); double f3_108655 = (((equal(get(self, NM(174), SITE(167251)), null) || less(t_108651, get(self, NM(174), SITE(167252)), 2)) || less(get(self, NM(174), SITE(167253)), Value(w_108654), 1)) ? 1.0 : ({ double t258405 = (w_108654 - num(get(self, NM(174), SITE(167249)))); (t258405 / (num(t_108651) - num(get(self, NM(174), SITE(167250))))); }));
(void)({ const Value t258406 = get(self, NM(117), SITE(167254)); ({ const Value t258407[] = {Value(num(({ const Value t258409 = (equal(get(self, NM(174), SITE(167257)), null) ? v_108652 : ({ Value t258408 = get(self, NM(296), SITE(167255)); add(t258408, Value(((num(v_108652) - num(get(self, NM(296), SITE(167256)))) * f3_108655))); })); ({ const Value t258410[] = {get(self, NM(2775), SITE(167258))}; invoke(t258409, NM(437), SITE(167259), t258410, uint32_t(1)); }); })))}; invoke(t258406, NM(2), SITE(167260), t258407, uint32_t(1)); }); });
}
}
(void)({ const Value t258411 = t_108651; set(self, NM(174), t258411, SITE(167261)); t258411; });
(void)({ const Value t258412 = v_108652; set(self, NM(296), t258412, SITE(167262)); t258412; });
return undefined;
}
// lossOf 156920
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value u_108676 = c[0]; 
double q2_108677 = (num(u_108676) * 3.6);
if (less(Value(q2_108677), element(G.KMH_5214, 0.0), 2)) {
return Value(0.0);
}
{ double i_108678 = 1.0;
for (; ({ double t258455 = i_108678; less(Value(t258455), lengthOf(G.KMH_5214, SITE(167281)), 0); }); (i_108678 = (i_108678 + 1.0))) {
if (less(Value(q2_108677), ({ Value t258456 = G.KMH_5214; element(t258456, i_108678); }), 0)) {
return ({ Value t258467 = ({ Value t258457 = G.COST_5215; element(t258457, (i_108678 - 1.0)); }); add(t258467, Value(({ double t258466 = ({ double t258462 = ({ Value t258460 = ({ Value t258458 = G.COST_5215; element(t258458, i_108678); }); (num(t258460) - num(({ Value t258459 = G.COST_5215; element(t258459, (i_108678 - 1.0)); }))); }); (t258462 * (q2_108677 - num(({ Value t258461 = G.KMH_5214; element(t258461, (i_108678 - 1.0)); })))); }); (t258466 / ({ Value t258465 = ({ Value t258463 = G.KMH_5214; element(t258463, i_108678); }); (num(t258465) - num(({ Value t258464 = G.KMH_5214; element(t258464, (i_108678 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST19_5216);
}
// useCars 157903
Value w18449(const Call& c) { Globals& G = *now_; (void)c;     Value l_108939 = c[0]; 
(void)(G.CARS5_5282 = l_108939);
(void)({ const Value t259332 = G.KNOWN3_5286; invoke(t259332, NM(478), SITE(168035), nullptr, uint32_t(0)); });
return undefined;
}
// word 159108
Value w18562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109468 = c[0]; 
if ((!truthy(get(self, NM(2537), SITE(169593))) || !truthy(get(self, NM(736), SITE(169594))))) {
return null;
}
Value n3_109469 = get(self, NM(1400), SITE(169595)); Value who3_109470 = get(self, NM(424), SITE(169596));
if (less(get(n3_109469, NM(2349), SITE(169597)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_109470}), TX(5299)});
}
if (truthy(get(n3_109469, NM(3956), SITE(169598)))) {
return listed({glue({who3_109470, TX(14396)}), TX(5299)});
}
if (truthy(({ const bool t260752 = (equal(get(t_109468, NM(1913), SITE(169599)), Value(0.0)) && !equal(get(n3_109469, NM(2235), SITE(169600)), null)); !t260752 ? Value(t260752) : get(n3_109469, NM(3986), SITE(169601)); }))) {
return listed({glue({TX(5144), who3_109470}), TX(2)});
}
if (truthy(({ const bool t260753 = equal(get(t_109468, NM(1913), SITE(169602)), Value(1.0)); !t260753 ? Value(t260753) : get(n3_109469, NM(65), SITE(169603)); }))) {
return listed({((!truthy(get(n3_109469, NM(15), SITE(169605))) && !truthy(get(n3_109469, NM(3982), SITE(169606)))) ? glue({who3_109470, TX(14378)}) : (equal(get(n3_109469, NM(1913), SITE(169604)), Value(1.0)) ? TX(14397) : glue({TX(5144), who3_109470, TX(5289)}))), TX(2)});
}
return null;
}
// crashed 159581
Value w18598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109553 = c[0]; 
Value p_109554 = get(self, NM(3036), SITE(170086)); Value n3_109555 = get(self, NM(219), SITE(170087));
if (truthy(get(n3_109555, NM(860), SITE(170088)))) {
return undefined;
}
(void)({ const Value t261239 = get(self, NM(174), SITE(170089)); set(n3_109555, NM(860), t261239, SITE(170090)); t261239; });
(void)({ const double t261240 = 0.0; set(self, NM(4007), Value(t261240), SITE(170091)); t261240; });
(void)({ const double t261241 = 0.0; set(p_109554, NM(1675), Value(t261241), SITE(170092)); t261241; });
(void)({ const bool t261242 = true; set(n3_109555, NM(4033), Value(t261242), SITE(170093)); t261242; });
if (less(kmh_109553, Value(22.0), 0)) {
{
(void)({ const Value t261243 = self; ({ const Value t261244[] = {Value(2.0), Value(0.3)}; invoke(t261243, NM(2349), SITE(170094), t261244, uint32_t(2)); }); });
(void)({ const Value t261245 = self; ({ const Value t261246[] = {Value(2.0), listed({TX(14420), TX(14423)}), made(SHAPE(2567), {Value(0.4), Value(true)})}; invoke(t261245, NM(3055), SITE(170095), t261246, uint32_t(3)); }); });
(void)({ const Value t261247 = self; ({ const Value t261248[] = {Value(0.8), Value(2.0), TX(1183), made(SHAPE(2571), {Value(0.4), Value(1.8)})}; invoke(t261247, NM(4020), SITE(170096), t261248, uint32_t(4)); }); });
(void)({ const Value t261249 = self; ({ const Value t261250[] = {Value(0.2)}; invoke(t261249, NM(3679), SITE(170097), t261250, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t261251 = p_109554; const Value t261253 = get(t261251, NM(4010), SITE(170098)); const double t261254 = (num(t261253) + 1.0); set(t261251, NM(4010), Value(t261254), SITE(170099)); t261254; });
(void)({ const Value t261255 = self; ({ const Value t261256[] = {Value(3.0), Value(0.12)}; invoke(t261255, NM(2349), SITE(170100), t261256, uint32_t(2)); }); });
for (Walk t261257(({ const Value t261258 = get(self, NM(1176), SITE(170101)); truthy(t261258) ? t261258 : Value(array()); })); t261257.next();) { Value v_109556 = t261257.now();
if (({ Value t261259 = get(v_109556, NM(428), SITE(170102)); less(t261259, add(get(self, NM(174), SITE(170103)), Value(0.15)), 1); })) {
(void)({ const Value t261260 = self; ({ const Value t261261[] = {v_109556, Value(0.12)}; invoke(t261260, NM(1131), SITE(170104), t261261, uint32_t(2)); }); });
}
}
(void)({ const double t261262 = 0.0; set(get(self, NM(698), SITE(170105)), NM(4037), Value(t261262), SITE(170106)); t261262; });
(void)({ const Value t261263 = self; ({ const Value t261264[] = {Value(3.0), listed({TX(1444), TX(1444), TX(14420)}), made(SHAPE(2573), {Value(1.0), Value((less(kmh_109553, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t261263, NM(3055), SITE(170107), t261264, uint32_t(3)); }); });
if (less(get(self, NM(4002), SITE(170108)), Value(0.2), 1)) {
{
(void)({ const Value t261265 = self; ({ const Value t261266[] = {Value(3.0), TX(14426), made(SHAPE(2574), {add(Value(1.3), ({ const Value t261267 = self; invoke(t261267, NM(1391), SITE(170109), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t261265, NM(1112), SITE(170110), t261266, uint32_t(3)); }); });
(void)({ const Value t261268 = self; ({ const Value t261269[] = {Value(0.8), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.2 + (2.0 * num(({ const Value t261270 = self; invoke(t261270, NM(1391), SITE(170111), nullptr, uint32_t(0)); })))))})}; invoke(t261268, NM(4020), SITE(170112), t261269, uint32_t(4)); }); });
}
}
(void)({ const double t261271 = 1.0; set(self, NM(2379), Value(t261271), SITE(170113)); t261271; });
(void)({ const bool t261272 = true; set(n3_109555, NM(1169), Value(t261272), SITE(170114)); t261272; });
(void)({ const double t261273 = 0.0; set(self, NM(4008), Value(t261273), SITE(170115)); t261273; });
(void)({ const double t261275 = (13.0 + (5.0 * num(({ const Value t261274 = self; invoke(t261274, NM(1391), SITE(170116), nullptr, uint32_t(0)); })))); set(self, NM(1576), Value(t261275), SITE(170117)); t261275; });
(void)({ const double t261276 = 0.0; set(self, NM(4006), Value(t261276), SITE(170118)); t261276; });
return undefined;
}
// up3 160213
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value x_109817 = c[0]; Value a2_109818 = c[1]; Value b_109819 = c[2]; 
Value t_109820 = ({ const Value t262311[] = {Value(({ double t262312 = (num(x_109817) - num(a2_109818)); (t262312 / (num(b_109819) - num(a2_109818))); }))}; call(G.lim3_5364, undefined, t262311, uint32_t(1)); });
return Value(({ double t262313 = (num(t_109820) * num(t_109820)); (t262313 * (3.0 - (2.0 * num(t_109820)))); }));
}
// function 160245
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109851 = c[0]; 
return Value(({ double t262502 = ({ double t262500 = ({ Value t262497 = ({ Value t262495 = ({ const Value t262492[] = {e_109851, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t262492, uint32_t(3)); }); add(t262495, Value(({ double t262494 = (0.4 * num(({ const Value t262493[] = {e_109851, TX(1949), TX(11726)}; call(G.at16_5367, undefined, t262493, uint32_t(3)); }))); (t262494 * num(get(e_109851, NM(1751), SITE(171235)))); }))); }); (num(t262497) * num(({ Value t262496 = get(e_109851, NM(549), SITE(171236)); add(t262496, Value((0.7 * num(get(e_109851, NM(426), SITE(171237)))))); }))); }); (t262500 * num(({ const Value t262498 = e_109851; ({ const Value t262499[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t262498, NM(652), SITE(171238), t262499, uint32_t(3)); }); }))); }); (t262502 * num(({ const Value t262501[] = {get(e_109851, NM(608), SITE(171239)), Value(9.0), Value(14.0)}; call(G.up3_5365, undefined, t262501, uint32_t(3)); }))); }));
}
// function 160383
Value w18828(const Call& c) { Globals& G = *now_; (void)c;     Value e_109979 = c[0]; 
return Value((({ double t263469 = ({ double t263466 = ({ Value t263462 = ({ Value t263460 = ({ Value t263457 = ({ const Value t263453 = e_109979; ({ const Value t263454[] = {Value(1500.0)}; invoke(t263453, NM(450), SITE(171680), t263454, uint32_t(1)); }); }); add(t263457, Value((0.5 * num(({ const Value t263455 = e_109979; ({ const Value t263456[] = {TX(486)}; invoke(t263455, NM(81), SITE(171681), t263456, uint32_t(1)); }); }))))); }); add(t263460, ({ const Value t263458 = e_109979; ({ const Value t263459[] = {TX(769), Value(1000.0)}; invoke(t263458, NM(2429), SITE(171682), t263459, uint32_t(2)); }); })); }); (num(t263462) * num(({ const Value t263461[] = {e_109979}; call(G.week_5369, undefined, t263461, uint32_t(1)); }))); }); (t263466 * num(({ Value t263465 = ({ const Value t263463[] = {e_109979, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5368, undefined, t263463, uint32_t(4)); }); add(t263465, ({ const Value t263464[] = {e_109979, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5368, undefined, t263464, uint32_t(4)); })); }))); }); (t263469 * ((equal(get(e_109979, NM(104), SITE(171684)), TX(49)) || equal(get(e_109979, NM(104), SITE(171685)), TX(56))) ? (1.0 - num(({ const Value t263467 = e_109979; ({ const Value t263468[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t263467, NM(652), SITE(171683), t263468, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 160386
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109982 = c[0]; 
return Value((({ Value t263484 = ({ const Value t263480[] = {e_109982, TX(572), TX(512), TX(513), TX(11730)}; call(G.at16_5367, undefined, t263480, uint32_t(5)); }); (num(t263484) * num(({ Value t263483 = ({ Value t263481 = get(e_109982, NM(502), SITE(171686)); add(t263481, get(e_109982, NM(426), SITE(171687))); }); add(t263483, Value(({ double t263482 = (0.3 * num(get(e_109982, NM(549), SITE(171688)))); (t263482 * ((less(get(e_109982, NM(633), SITE(171689)), Value(5.0), 1) && less(get(e_109982, NM(633), SITE(171690)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 160419
Value w18861(const Call& c) { Globals& G = *now_; (void)c;     Value e_110012 = c[0]; 
return Value(({ double t263662 = ({ double t263660 = ({ Value t263658 = ({ const Value t263655 = e_110012; ({ const Value t263656[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t263655, NM(652), SITE(171782), t263656, uint32_t(3)); }); }); (num(t263658) * num(({ Value t263657 = get(e_110012, NM(549), SITE(171783)); add(t263657, Value((0.5 * num(get(e_110012, NM(426), SITE(171784)))))); }))); }); (t263660 * num(({ const Value t263659[] = {get(e_110012, NM(608), SITE(171785)), Value(14.0), Value(18.0)}; call(G.up3_5365, undefined, t263659, uint32_t(3)); }))); }); (t263662 * num(({ const Value t263661[] = {e_110012, TX(11660), TX(11726), TX(1949)}; call(G.at16_5367, undefined, t263661, uint32_t(4)); }))); }));
}
// function 160520
Value w18905(const Call& c) { (void)c;     Value e_110064 = c[0]; 
return Value((({ double t263803 = ({ Value t263800 = ({ const Value t263796 = e_110064; ({ const Value t263797[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263796, NM(81), SITE(171843), t263797, uint32_t(4)); }); }); (num(t263800) * num(({ const Value t263798 = e_110064; ({ const Value t263799[] = {Value((-3.0)), Value(3.0)}; invoke(t263798, NM(624), SITE(171844), t263799, uint32_t(2)); }); }))); }); (t263803 * num(({ const Value t263801 = e_110064; ({ const Value t263802[] = {Value(60.0), Value(190.0)}; invoke(t263801, NM(652), SITE(171845), t263802, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160531
Value w18916(const Call& c) { (void)c;     Value e_110075 = c[0]; 
return Value((({ double t263899 = ({ Value t263896 = ({ const Value t263892 = e_110075; ({ const Value t263893[] = {TX(265), TX(179), TX(2057)}; invoke(t263892, NM(81), SITE(171886), t263893, uint32_t(3)); }); }); (num(t263896) * num(({ const Value t263894 = e_110075; ({ const Value t263895[] = {Value(8.0), Value(18.0)}; invoke(t263894, NM(624), SITE(171887), t263895, uint32_t(2)); }); }))); }); (t263899 * num(({ const Value t263897 = e_110075; ({ const Value t263898[] = {Value(50.0), Value(270.0)}; invoke(t263897, NM(652), SITE(171888), t263898, uint32_t(2)); }); }))); }) * 0.45));
}
// function 160544
Value w18929(const Call& c) { (void)c;     Value e_110088 = c[0]; 
return Value(({ double t263992 = ({ double t263989 = ({ bool t263986 = (less(get(e_110088, NM(140), SITE(171933)), Value(1300.0), 1) && less(get(e_110088, NM(140), SITE(171934)), Value(2300.0), 0)); (double(t263986) * num(({ const Value t263984 = e_110088; ({ const Value t263985[] = {TX(14450), TX(2057)}; invoke(t263984, NM(81), SITE(171935), t263985, uint32_t(2)); }); }))); }); (t263989 * num(({ Value t263988 = ({ Value t263987 = get(e_110088, NM(4086), SITE(171936)); add(t263987, get(e_110088, NM(426), SITE(171937))); }); add(t263988, Value((0.3 * num(get(e_110088, NM(502), SITE(171938)))))); }))); }); (t263992 * num(({ const Value t263990 = e_110088; ({ const Value t263991[] = {Value(95.0), Value(190.0)}; invoke(t263990, NM(652), SITE(171939), t263991, uint32_t(2)); }); }))); }));
}
// function 160546
Value w18931(const Call& c) { (void)c;     Value e_110090 = c[0]; 
return Value((({ double t264010 = ({ double t264007 = ({ Value t264004 = ({ const Value t264002 = e_110090; ({ const Value t264003[] = {TX(2057), TX(14450)}; invoke(t264002, NM(81), SITE(171944), t264003, uint32_t(2)); }); }); (num(t264004) * (equal(get(e_110090, NM(104), SITE(171945)), TX(56)) ? 1.0 : 0.5)); }); (t264007 * num(({ Value t264006 = ({ Value t264005 = get(e_110090, NM(549), SITE(171946)); add(t264005, get(e_110090, NM(426), SITE(171947))); }); add(t264006, get(e_110090, NM(4086), SITE(171948))); }))); }); (t264010 * num(({ const Value t264008 = e_110090; ({ const Value t264009[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t264008, NM(652), SITE(171949), t264009, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160606
Value w18987(const Call& c) { (void)c;     Value e_110146 = c[0]; 
return Value(({ double t264374 = ({ double t264371 = (truthy(get(e_110146, NM(1449), SITE(172153))) ? 1.6 : 0.15); (t264371 * num(({ Value t264370 = ({ Value t264369 = get(e_110146, NM(549), SITE(172154)); add(t264369, get(e_110146, NM(426), SITE(172155))); }); add(t264370, Value((0.3 * num(get(e_110146, NM(502), SITE(172156)))))); }))); }); (t264374 * num(({ const Value t264372 = e_110146; ({ const Value t264373[] = {TX(3654), TX(600), TX(486), TX(634)}; invoke(t264372, NM(81), SITE(172157), t264373, uint32_t(4)); }); }))); }));
}
// vacuum 161162
Value w19114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110461 = c[0]; 
Value t_110462 = get(self, NM(174), SITE(173268));
if (truthy(({ const Value t265755 = ({ const bool t265754 = less(get(self, NM(757), SITE(173269)), Value(40.0), 0); t265754 ? Value(t265754) : get(o_110461, NM(2543), SITE(173270)); }); truthy(t265755) ? t265755 : Value(less(get(o_110461, NM(450), SITE(173271)), Value(0.0), 1)); }))) {
{
(void)({ const double t265757 = ({ Value t265756 = get(self, NM(634), SITE(173272)); Jmax(num(t265756), num(add(t_110462, Value(30.0)))); }); set(self, NM(634), Value(t265757), SITE(173273)); t265757; });
return undefined;
}
}
if (less(t_110462, get(self, NM(634), SITE(173274)), 0)) {
return undefined;
}
Value k_110463 = (less(({ const Value t265759 = self; invoke(t265759, NM(1391), SITE(173276), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14508) : (less(({ const Value t265758 = self; invoke(t265758, NM(1391), SITE(173275), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14509) : TX(14510))); Value L5_110464 = ({ const Value t265760 = self; ({ const Value t265761[] = {k_110463}; invoke(t265760, NM(4111), SITE(173277), t265761, uint32_t(1)); }); });
(void)({ const Value t265764 = ({ Value t265763 = add(t_110462, Value(75.0)); add(t265763, Value((150.0 * num(({ const Value t265762 = self; invoke(t265762, NM(1391), SITE(173278), nullptr, uint32_t(0)); }))))); }); set(self, NM(634), t265764, SITE(173279)); t265764; });
if (!truthy(lengthOf(L5_110464, SITE(173280)))) {
return undefined;
}
Value c2_110465 = element(L5_110464, double(i32(({ Value t265766 = ({ const Value t265765 = self; invoke(t265765, NM(1391), SITE(173281), nullptr, uint32_t(0)); }); (num(t265766) * num(lengthOf(L5_110464, SITE(173282)))); })) | i32(0.0)));
(void)({ Value t265768; t265768 = ({ const Value t265769 = get(self, NM(171), SITE(173283)); const Value t265770 = get(t265769, NM(4045), SITE(173284)); if (t265770.none()) goto L265767; ({ const Value t265771[] = {c2_110465, element(made(SHAPE(2605), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_110463), Value(!equal(k_110463, TX(14508)))}; call(t265770, t265769, t265771, uint32_t(3)); }); }); L265767: t265768; });
(void)({ Value t265773; t265773 = ({ const Value t265774 = self; const Value t265775 = get(t265774, NM(2104), SITE(173285)); if (t265775.none()) goto L265772; ({ const Value t265776[] = {made(SHAPE(2606), {t_110462, c2_110465})}; call(t265775, t265774, t265776, uint32_t(1)); }); }); L265772: t265773; });
return undefined;
}
// function 162282
Value w19226(const Call& c) { (void)c;   const Value g_110904 = c.fn->held_()[0]; const Value f3_110905 = c.fn->held_()[1]; const Value f22_110906 = c.fn->held_()[2]; const Value n3_110910 = c.fn->held_()[3]; Box* h4_110911 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t267503(listed({g_110904, f3_110905, f22_110906, n3_110910, h4_110911->v})); t267503.next();) { Value q2_110918 = t267503.now();
{ try {
(void)({ Value t267506; t267506 = ({ const Value t267507 = q2_110918; if (t267507.none()) goto L267505; invoke(t267507, NM(3908), SITE(174979), nullptr, uint32_t(0)); }); L267505: t267506; });
}
 catch (Thrown& t267504) { (void)t267504; 
} }
}
return undefined;
}
// function 162342
Value w19238(const Call& c) { (void)c;   const Value c2_110943 = c.fn->held_()[0]; Box* r4_110944 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110983 = c[0]; Value n3_110984 = c[1]; 
double y_110985 = 0.0; double a2_110986 = 0.0;
double p_110987 = (34.0 / num(get(c2_110943, NM(4162), SITE(175057))));
{ double i_110988 = 0.0;
for (; less(Value(i_110988), n3_110984, 0); (i_110988 = (i_110988 + 1.0))) {
{
if ((((f19232(r4_110944) * 0.5) + 0.5) < p_110987)) {
(void)(a2_110986 = ({ double t267621 = a2_110986; (t267621 + (0.12 / (0.06 + std::fabs(f19232(r4_110944))))); }));
}
(void)(a2_110986 = ({ double t267622 = a2_110986; (t267622 * (1.0 - (260.0 / num(get(c2_110943, NM(4162), SITE(175058)))))); }));
(void)(y_110985 = ({ double t267623 = f19232(r4_110944); (t267623 * Jmin(a2_110986, 1.6)); }));
(void)({ double t267625 = i_110988; ({ const double t267624 = (0.3 * y_110985); put(x_110983, Value(t267625), Value(t267624)); t267624; }); });
}
} }
return undefined;
}
// constructor 163143
Value w19382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111398 = c[0]; 
(void)({ const Value t268849 = (truthy(el2_111398) ? ({ const Value t268848[] = {el2_111398, null, null}; construct(G.Surface_53, t268848, uint32_t(3)); }) : null); set(self, NM(103), t268849, SITE(176076)); t268849; });
(void)({ const Value t268850 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t268850, SITE(176077)); t268850; });
(void)({ Value t268853 = get(self, NM(2217), SITE(176080)); ({ const bool t268852 = ({ const bool t268851 = true; set(get(self, NM(2217), SITE(176078)), NM(1311), Value(t268851), SITE(176079)); t268851; }); set(t268853, NM(1092), Value(t268852), SITE(176081)); t268852; }); });
(void)({ const Value t268854 = made(SHAPE(2500), {Value(function(w19383, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t268854, SITE(176082)); t268854; });
(void)({ const double t268855 = 0.0; set(self, NM(331), Value(t268855), SITE(176083)); t268855; });
(void)({ const double t268864 = ({ const double t268863 = ({ const double t268862 = ({ const double t268861 = ({ const double t268860 = ({ const double t268859 = ({ const double t268858 = ({ const double t268857 = ({ const double t268856 = 0.0; set(self, NM(4102), Value(t268856), SITE(176084)); t268856; }); set(self, NM(834), Value(t268857), SITE(176085)); t268857; }); set(self, NM(470), Value(t268858), SITE(176086)); t268858; }); set(self, NM(1799), Value(t268859), SITE(176087)); t268859; }); set(self, NM(732), Value(t268860), SITE(176088)); t268860; }); set(self, NM(762), Value(t268861), SITE(176089)); t268861; }); set(self, NM(507), Value(t268862), SITE(176090)); t268862; }); set(self, NM(803), Value(t268863), SITE(176091)); t268863; }); set(self, NM(81), Value(t268864), SITE(176092)); t268864; });
(void)({ const Value t268865 = Value(array()); set(self, NM(2052), t268865, SITE(176093)); t268865; });
(void)({ const Value t268866 = Value(array()); set(self, NM(1294), t268866, SITE(176094)); t268866; });
(void)({ const Value t268868 = ({ const Value t268867[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t268867, uint32_t(3)); }); set(self, NM(1005), t268868, SITE(176095)); t268868; });
(void)({ const Value t268869 = made(SHAPE(2661), {TX(1400), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1785), t268869, SITE(176096)); t268869; });
return self;
}
// hose 163900
Value w19433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111731 = c[0]; Value before2_111732 = c[1]; 
const Value t269869 = get(self, NM(296), SITE(176974)); needObject(t269869); Value k_111733 = get(t269869, NM(152), SITE(176975)); Value X_111734 = get(t269869, NM(481), SITE(176976)); Value g_111735 = get(get(self, NM(296), SITE(176977)), NM(8), SITE(176978)); Value A3_111736 = ({ Value t269870 = G.ART2_708; element(t269870, get(self, NM(532), SITE(176979))); }); Value E2_111737 = ({ Value t269872; t269872 = ({ const Value t269873 = get(A3_111736, NM(313), SITE(176980)); if (t269873.none()) goto L269871; element(t269873, 0.0); }); L269871: t269872; });
if ((!truthy(E2_111737) || equal(get(get(self, NM(2217), SITE(176981)), NM(83), SITE(176982)), TX(529)))) {
return undefined;
}
bool tall2_111738 = less(get(E2_111737, NM(8), SITE(176983)), Value(1.6), 1); bool side8_111739 = (!tall2_111738 && ({ Value t269874 = get(E2_111737, NM(7), SITE(176984)); less(t269874, add(get(A3_111736, NM(394), SITE(176985)), Value(0.5)), 1); })); double shake_111740 = (({ double t269875 = std::sin((num(get(self, NM(507), SITE(176986))) * 47.0)); (t269875 * num(get(self, NM(834), SITE(176987)))); }) * 0.5); double r4_111742 = Jmax(5.0, (0.17 * num(k_111733)));
if (truthy(({ const Value t269876[] = {get(self, NM(532), SITE(176988))}; call(G.stubs_2523, undefined, t269876, uint32_t(1)); }))) {
{
if (truthy(before2_111732)) {
return undefined;
}
Value l_111754 = ({ const Value t269877[] = {get(self, NM(532), SITE(176989))}; call(G.pipesOf2_2522, undefined, t269877, uint32_t(1)); }); Value m3_111755 = ({ const Value t269878[] = {Value((num(({ Value t269881 = get(element(l_111754, 0.0), NM(7), SITE(176990)); add(t269881, get(({ const Value t269879 = l_111754; ({ const Value t269880[] = {Value((-1.0))}; invoke(t269879, NM(81), SITE(176991), t269880, uint32_t(1)); }); }), NM(7), SITE(176992))); })) / 2.0))}; call(X_111734, undefined, t269878, uint32_t(1)); }); double y2_111756 = (num(g_111735) - (1.36 * num(k_111733))); double b2_111757 = ({ double t269885 = ((({ Value t269884 = get(({ const Value t269882 = l_111754; ({ const Value t269883[] = {Value((-1.0))}; invoke(t269882, NM(81), SITE(176993), t269883, uint32_t(1)); }); }), NM(7), SITE(176994)); (num(t269884) - num(get(element(l_111754, 0.0), NM(7), SITE(176995)))); }) / 2.0) * num(k_111733)); (t269885 + (0.16 * num(k_111733))); });
(void)f19434(Value(function(w19436, "", 0, {x_111731, m3_111755, Value(y2_111756), k_111733, Value(shake_111740)}, 2)), (r4_111742 * 1.3), x_111731, k_111733);
(void)({ const Value t269886 = TX(4199); set(x_111731, NM(27), t269886, SITE(176996)); t269886; });
(void)({ const Value t269887 = G.INK8_5445; set(x_111731, NM(289), t269887, SITE(176997)); t269887; });
(void)({ const double t269888 = 1.0; set(x_111731, NM(290), Value(t269888), SITE(176998)); t269888; });
(void)({ const Value t269889 = x_111731; invoke(t269889, NM(119), SITE(176999), nullptr, uint32_t(0)); });
(void)({ const Value t269890 = x_111731; ({ const Value t269891[] = {Value((num(m3_111755) - b2_111757)), Value(y2_111756)}; invoke(t269890, NM(326), SITE(177000), t269891, uint32_t(2)); }); });
(void)({ const Value t269892 = x_111731; ({ const Value t269893[] = {Value((num(m3_111755) - b2_111757)), Value((y2_111756 - (0.06 * num(k_111733))))}; invoke(t269892, NM(276), SITE(177001), t269893, uint32_t(2)); }); });
(void)({ const Value t269894 = x_111731; ({ const Value t269895[] = {Value((num(m3_111755) - (0.14 * num(k_111733)))), Value((y2_111756 - (0.36 * num(k_111733))))}; invoke(t269894, NM(276), SITE(177002), t269895, uint32_t(2)); }); });
(void)({ const Value t269896 = x_111731; ({ const Value t269897[] = {add(m3_111755, Value((0.14 * num(k_111733)))), Value((y2_111756 - (0.36 * num(k_111733))))}; invoke(t269896, NM(276), SITE(177003), t269897, uint32_t(2)); }); });
(void)({ const Value t269898 = x_111731; ({ const Value t269899[] = {add(m3_111755, Value(b2_111757)), Value((y2_111756 - (0.06 * num(k_111733))))}; invoke(t269898, NM(276), SITE(177004), t269899, uint32_t(2)); }); });
(void)({ const Value t269900 = x_111731; ({ const Value t269901[] = {add(m3_111755, Value(b2_111757)), Value(y2_111756)}; invoke(t269900, NM(276), SITE(177005), t269901, uint32_t(2)); }); });
(void)({ const Value t269902 = x_111731; invoke(t269902, NM(277), SITE(177006), nullptr, uint32_t(0)); });
(void)({ const Value t269903 = x_111731; invoke(t269903, NM(204), SITE(177007), nullptr, uint32_t(0)); });
(void)({ const Value t269904 = x_111731; invoke(t269904, NM(291), SITE(177008), nullptr, uint32_t(0)); });
(void)({ const Value t269905 = TX(14610); set(x_111731, NM(27), t269905, SITE(177009)); t269905; });
(void)({ const Value t269906 = x_111731; ({ const Value t269907[] = {Value((num(m3_111755) - b2_111757)), Value((y2_111756 - (0.06 * num(k_111733)))), Value((2.0 * b2_111757)), Value((0.06 * num(k_111733)))}; invoke(t269906, NM(46), SITE(177010), t269907, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111739), before2_111732)) {
return undefined;
}
if (side8_111739) {
{
double d_111758 = (({ Value t269908 = get(E2_111737, NM(7), SITE(177011)); less(t269908, add(get(element(get(A3_111736, NM(236), SITE(177012)), 0.0), NM(61), SITE(177013)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111759 = ({ Value t269910 = ({ const Value t269909[] = {get(E2_111737, NM(7), SITE(177014))}; call(X_111734, undefined, t269909, uint32_t(1)); }); (num(t269910) - ((0.1 * d_111758) * num(k_111733))); }); double y2_111760 = (num(g_111735) - (num(get(E2_111737, NM(8), SITE(177015))) * num(k_111733)));
(void)f19434(Value(function(w19437, "", 0, {x_111731, Value(a3_111759), Value(d_111758), k_111733, Value(y2_111760), Value(shake_111740), g_111735}, 2)), (r4_111742 * 0.85), x_111731, k_111733);
(void)f19435(Value(a3_111759), y2_111760, ((d_111758 > 0.0) ? 0.0 : M_PI), x_111731, k_111733, r4_111742);
(void)({ const Value t269911 = TX(14070); set(x_111731, NM(27), t269911, SITE(177016)); t269911; });
(void)({ const Value t269912 = G.INK8_5445; set(x_111731, NM(289), t269912, SITE(177017)); t269912; });
(void)({ const Value t269913 = x_111731; invoke(t269913, NM(119), SITE(177018), nullptr, uint32_t(0)); });
(void)({ const Value t269914 = x_111731; ({ const Value t269915[] = {Value((a3_111759 - (((d_111758 > 0.0) ? 0.5 : (-0.22)) * num(k_111733)))), Value((num(g_111735) - (0.05 * num(k_111733)))), Value((0.28 * num(k_111733))), Value((0.06 * num(k_111733)))}; invoke(t269914, NM(120), SITE(177019), t269915, uint32_t(4)); }); });
(void)({ const Value t269916 = x_111731; invoke(t269916, NM(204), SITE(177020), nullptr, uint32_t(0)); });
(void)({ const Value t269917 = x_111731; invoke(t269917, NM(291), SITE(177021), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111738) {
{
Value a3_111761 = ({ const Value t269918[] = {get(E2_111737, NM(7), SITE(177022))}; call(X_111734, undefined, t269918, uint32_t(1)); }); double y2_111762 = (num(g_111735) - (num(add(get(E2_111737, NM(8), SITE(177023)), Value(0.14))) * num(k_111733)));
(void)f19434(Value(function(w19438, "", 0, {x_111731, a3_111761, Value(y2_111762), k_111733, Value(shake_111740)}, 2)), (r4_111742 * 1.3), x_111731, k_111733);
(void)f19435(a3_111761, y2_111762, ((-M_PI) / 2.0), x_111731, k_111733, r4_111742);
return undefined;
}
}
double a2_111744 = ({ Value t269921 = ({ const Value t269919[] = {Value(({ Value t269920 = get(E2_111737, NM(7), SITE(177024)); Jmin(num(t269920), num(get(A3_111736, NM(394), SITE(177025)))); }))}; call(X_111734, undefined, t269919, uint32_t(1)); }); (num(t269921) - (0.1 * num(k_111733))); }); double y_111745 = (num(g_111735) - (num(get(E2_111737, NM(8), SITE(177026))) * num(k_111733))); double b_111746 = (a2_111744 - (0.72 * num(k_111733)));
(void)f19434(Value(function(w19439, "", 0, {x_111731, Value(a2_111744), k_111733, Value(y_111745), Value(b_111746), Value(shake_111740)}, 2)), r4_111742, x_111731, k_111733);
(void)({ const Value t269922 = G.STEEL12_5448; set(x_111731, NM(289), t269922, SITE(177027)); t269922; });
(void)({ const double t269923 = Jmax(1.2, (0.035 * num(k_111733))); set(x_111731, NM(290), Value(t269923), SITE(177028)); t269923; });
(void)({ const Value t269924 = x_111731; invoke(t269924, NM(119), SITE(177029), nullptr, uint32_t(0)); });
(void)({ const Value t269925 = x_111731; ({ const Value t269926[] = {Value((a2_111744 - (0.17 * num(k_111733)))), Value((y_111745 + (0.05 * num(k_111733))))}; invoke(t269925, NM(326), SITE(177030), t269926, uint32_t(2)); }); });
(void)({ const Value t269927 = x_111731; ({ const Value t269928[] = {Value((a2_111744 - (0.17 * num(k_111733)))), Value((num(g_111735) - 1.0))}; invoke(t269927, NM(276), SITE(177031), t269928, uint32_t(2)); }); });
(void)({ const Value t269929 = x_111731; ({ const Value t269930[] = {Value((a2_111744 - (0.32 * num(k_111733)))), Value((num(g_111735) - 1.0))}; invoke(t269929, NM(326), SITE(177032), t269930, uint32_t(2)); }); });
(void)({ const Value t269931 = x_111731; ({ const Value t269932[] = {Value((a2_111744 - (0.02 * num(k_111733)))), Value((num(g_111735) - 1.0))}; invoke(t269931, NM(276), SITE(177033), t269932, uint32_t(2)); }); });
(void)({ const Value t269933 = x_111731; invoke(t269933, NM(291), SITE(177034), nullptr, uint32_t(0)); });
(void)f19435(Value(a2_111744), y_111745, 0.0, x_111731, k_111733, r4_111742);
return undefined;
}
// white2 164511
Value f19493(Value q2_112006, Value cover3_111988, Value snow2_111989) { Globals& G = *now_; 
return (less(cover3_111988, Value(0.01), 1) ? ({ const Value t270883[] = {q2_112006, snow2_111989, Value((0.9 * num(cover3_111988)))}; call(G.mixc3_2579, undefined, t270883, uint32_t(3)); }) : q2_112006);
}
// onto 164561
Value w19494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112022 = c[0]; 
const Value t270884 = get(self, NM(1204), SITE(177857)); needObject(t270884); Value L5_112023 = get(t270884, NM(207), SITE(177858)); Value site_112024 = get(t270884, NM(1903), SITE(177859)); double g_112025 = (0.3 * num(({ const Value t270885 = get(L5_112023, NM(879), SITE(177860)); truthy(t270885) ? t270885 : Value(0.0); }))); double e_112026 = ({ double t270893 = ({ double t270890 = (truthy(({ Value t270887; t270887 = ({ const Value t270888 = site_112024; if (t270888.none()) goto L270886; get(t270888, NM(491), SITE(177861)); }); L270886: t270887; })) ? 0.3 : 1.05); (t270890 * num(({ const Value t270889[] = {get(L5_112023, NM(65), SITE(177862)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270889, uint32_t(3)); }))); }); (t270893 * (1.4 - (num(({ Value t270892 = ({ Value t270891 = element(q2_112022, 0.0); add(t270891, element(q2_112022, 1.0)); }); add(t270892, element(q2_112022, 2.0)); })) / 765.0))); }); Value day17_112027 = ({ const Value t270896 = ({ const Value t270894 = L5_112023; ({ const Value t270895[] = {q2_112022}; invoke(t270894, NM(193), SITE(177863), t270895, uint32_t(1)); }); }); ({ const Value t270897[] = {Value(function(w19495, "", 2, {Value(g_112025), L5_112023, q2_112022}, 2))}; invoke(t270896, NM(16), SITE(177864), t270897, uint32_t(1)); }); });
return ({ const Value t270898 = day17_112027; ({ const Value t270899[] = {Value(function(w19496, "", 2, {q2_112022, Value(e_112026)}, 2))}; invoke(t270898, NM(16), SITE(177865), t270899, uint32_t(1)); }); });
}
// function 164659
Value w19506(const Call& c) { (void)c;   const Value q__112122 = c.fn->held_()[0];  Value p_112131 = c[0]; 
return ({ const Value t271177 = p_112131; ({ const Value t271178[] = {q__112122}; invoke(t271177, NM(16), SITE(178085), t271178, uint32_t(1)); }); });
}
// function 165011
Value w19556(const Call& c) { (void)c;     Value p_112442 = c[0]; 
return element(p_112442, 0.0);
}
// keepRight 165708
Value w19619(const Call& c) { Globals& G = *now_; (void)c;     Value D11_112705 = c[0]; Value T6_112706 = c[1]; Value v_112707 = c[2]; 
Value f3_112708 = get(D11_112705, NM(685), SITE(178960));
(void)({ const Value t272205 = ({ const bool t272204 = !truthy(get(D11_112705, NM(638), SITE(178961))); !t272204 ? Value(t272204) : ({ const bool t272203 = less(get(T6_112706, NM(143), SITE(178962)), Value(0.7), 1); t272203 ? Value(t272203) : ({ const bool t272202 = less(get(T6_112706, NM(143), SITE(178963)), Value(0.2), 1); !t272202 ? Value(t272202) : ({ const Value t272200 = get(T6_112706, NM(117), SITE(178964)); ({ const Value t272201[] = {Value(function(w19620, "", 1, {T6_112706, v_112707}, 2))}; invoke(t272200, NM(73), SITE(178965), t272201, uint32_t(1)); }); }); }); }); }); set(D11_112705, NM(1291), t272205, SITE(178966)); t272205; });
if (truthy(({ const Value t272208 = ({ const Value t272206 = get(D11_112705, NM(1291), SITE(178967)); !truthy(t272206) ? t272206 : get(D11_112705, NM(610), SITE(178968)); }); !truthy(t272208) ? t272208 : Value(({ Value t272207 = get(f3_112708, NM(3978), SITE(178969)); less(t272207, Value(Jmax(6.0, (num(v_112707) * 0.3))), 0); })); }))) {
(void)({ const Value t272209 = D11_112705; invoke(t272209, NM(674), SITE(178970), nullptr, uint32_t(0)); });
}
(void)({ const Value t272214 = ({ const bool t272213 = less(v_112707, Value(0.0), 1); !t272213 ? Value(t272213) : (truthy(get(D11_112705, NM(638), SITE(178977))) ? Value((less(get(D11_112705, NM(442), SITE(178971)), Value(2.6), 0) && ({ Value t272210 = get(f3_112708, NM(12), SITE(178972)); less(t272210, get(G.STOP_1423, NM(428), SITE(178973)), 1); }))) : ({ const Value t272212 = get(D11_112705, NM(610), SITE(178974)); !truthy(t272212) ? t272212 : Value((equal(get(f3_112708, NM(754), SITE(178975)), TX(265)) || ({ Value t272211 = get(f3_112708, NM(3978), SITE(178976)); less(t272211, Value((num(v_112707) * 12.0)), 0); }))); })); }); set(T6_112706, NM(1149), t272214, SITE(178978)); t272214; });
(void)({ const Value t272215 = (truthy(get(D11_112705, NM(638), SITE(178982))) ? (less(get(D11_112705, NM(442), SITE(178979)), Value(3.5), 0) ? Value(0.0) : ({ 0.0; undefined; })) : (truthy(get(T6_112706, NM(1149), SITE(178981))) ? Value(Jmax(0.0, num(get(f3_112708, NM(3978), SITE(178980))))) : ({ 0.0; undefined; }))); set(T6_112706, NM(781), t272215, SITE(178983)); t272215; });
if (truthy(get(T6_112706, NM(1149), SITE(178984)))) {
{
(void)({ const bool t272216 = false; set(T6_112706, NM(12), Value(t272216), SITE(178985)); t272216; });
(void)({ const double t272217 = 0.0; set(T6_112706, NM(1136), Value(t272217), SITE(178986)); t272217; });
(void)({ const double t272218 = 0.0; set(get(T6_112706, NM(1520), SITE(178987)), NM(753), Value(t272218), SITE(178988)); t272218; });
}
}
if (!truthy(({ const Value t272220 = get(T6_112706, NM(1149), SITE(178989)); !truthy(t272220) ? t272220 : ({ const Value t272219 = get(D11_112705, NM(638), SITE(178990)); truthy(t272219) ? t272219 : Value(less(get(f3_112708, NM(3978), SITE(178991)), Value(130.0), 0)); }); }))) {
return null;
}
Value r4_112709 = null;
for (Walk t272221(get(T6_112706, NM(117), SITE(178992))); t272221.next();) { Value o_112711 = t272221.now();
if (((((less(get(o_112711, NM(370), SITE(178993)), Value(0.0), 1) && !truthy(get(o_112711, NM(757), SITE(178994)))) && less(get(o_112711, NM(81), SITE(178995)), Value(0.6), 0)) && less(get(o_112711, NM(81), SITE(178996)), Value((-1.3)), 1)) && ({ Value t272222 = get(o_112711, NM(103), SITE(178997)); less(t272222, get(T6_112706, NM(103), SITE(178998)), 1); }))) {
{
double d_112712 = ({ double t272225 = ({ Value t272223 = get(o_112711, NM(103), SITE(178999)); (num(t272223) - num(get(T6_112706, NM(103), SITE(179000)))); }); (t272225 - (num(({ Value t272224 = get(o_112711, NM(85), SITE(179001)); add(t272224, get(T6_112706, NM(85), SITE(179002))); })) / 2.0)); });
if (((d_112712 < 90.0) && (!truthy(r4_112709) || less(Value(d_112712), get(r4_112709, NM(473), SITE(179003)), 0)))) {
(void)(r4_112709 = made(SHAPE(2699), {Value(d_112712), get(o_112711, NM(296), SITE(179004))}));
}
}
}
}
return r4_112709;
}
// clamp34 166698
Value w19690(const Call& c) { (void)c;     Value x_113086 = c[0]; Value t273483 = c[1]; if (t273483.undef()) t273483 = Value(0.0); Value a2_113087 = t273483; Value t273484 = c[2]; if (t273484.undef()) t273484 = Value(1.0); Value b_113088 = t273484; 
return (less(x_113086, a2_113087, 0) ? a2_113087 : (less(x_113086, b_113088, 1) ? b_113088 : x_113086));
}
// d 167279
double f19735(double k_113377, Value free4_113344, Value R6_113359, Value q2_113335) { 
return ((truthy(({ const Value t274526 = free4_113344; !truthy(t274526) ? t274526 : element(get(R6_113359, NM(203), SITE(181274)), k_113377); })) ? 6.0 : 2.6) * num(q2_113335));
}
// fresh 167411
Value w19740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274551 = ({ const double t274550 = ({ const double t274549 = ({ const double t274548 = ({ const double t274547 = ({ const double t274546 = ({ const double t274545 = ({ const double t274544 = ({ const double t274543 = ({ const double t274542 = ({ const double t274541 = ({ const double t274540 = 0.0; set(self, NM(762), Value(t274540), SITE(181276)); t274540; }); set(self, NM(3646), Value(t274541), SITE(181277)); t274541; }); set(self, NM(2537), Value(t274542), SITE(181278)); t274542; }); set(self, NM(2450), Value(t274543), SITE(181279)); t274543; }); set(self, NM(1852), Value(t274544), SITE(181280)); t274544; }); set(self, NM(4228), Value(t274545), SITE(181281)); t274545; }); set(self, NM(866), Value(t274546), SITE(181282)); t274546; }); set(self, NM(857), Value(t274547), SITE(181283)); t274547; }); set(self, NM(374), Value(t274548), SITE(181284)); t274548; }); set(self, NM(865), Value(t274549), SITE(181285)); t274549; }); set(self, NM(898), Value(t274550), SITE(181286)); t274550; }); set(self, NM(143), Value(t274551), SITE(181287)); t274551; });
(void)({ const Value t274552 = null; set(self, NM(1313), t274552, SITE(181288)); t274552; });
(void)({ const Value t274553 = null; set(self, NM(522), t274553, SITE(181289)); t274553; });
(void)({ const double t274554 = 0.0; set(self, NM(125), Value(t274554), SITE(181290)); t274554; });
return undefined;
}
// again 171300
Value w20113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114988 = get(self, NM(219), SITE(187032));
if ((!equal(get(W9_114988, NM(1913), SITE(187033)), TX(2398)) && !equal(get(W9_114988, NM(1913), SITE(187034)), TX(616)))) {
return undefined;
}
if (truthy(get(self, NM(2609), SITE(187035)))) {
return ({ const Value t279919 = get(self, NM(2609), SITE(187036)); invoke(t279919, NM(4333), SITE(187037), nullptr, uint32_t(0)); });
}
(void)({ const Value t279920 = TX(2398); set(W9_114988, NM(1913), t279920, SITE(187038)); t279920; });
(void)({ const double t279921 = 0.0; set(W9_114988, NM(197), Value(t279921), SITE(187039)); t279921; });
(void)({ const bool t279922 = false; set(W9_114988, NM(2268), Value(t279922), SITE(187040)); t279922; });
(void)({ const double t279924 = ({ const double t279923 = 0.0; set(self, NM(2227), Value(t279923), SITE(187041)); t279923; }); set(self, NM(757), Value(t279924), SITE(187042)); t279924; });
return undefined;
}
// act 172262
Value w20156(const Call& c) { (void)c;     Value x_115140 = c[0]; Value k_115141 = c[1]; 
(void)({ Value t280403 = get(x_115140, NM(116), SITE(187652)); ({ const double t280402 = (equal(k_115141, TX(14963)) ? 1.0 : 0.0); set(t280403, NM(765), Value(t280402), SITE(187653)); t280402; }); });
return undefined;
}
// tease 172304
Value w20166(const Call& c) { (void)c;      
return TX(15004);
}
// only 172675
Value w20284(const Call& c) { Globals& G = *now_; (void)c;     Value x_115255 = c[0]; 
return Value(!truthy(({ const Value t280468[] = {x_115255}; call(G.know_5716, undefined, t280468, uint32_t(1)); })));
}
// function 173100
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value x_115370 = c[0]; 
return ({ const Value t280562[] = {x_115370}; call(G.told3_5713, undefined, t280562, uint32_t(1)); });
}
// function 173102
Value w20402(const Call& c) { (void)c;     Value x_115372 = c[0]; 
return get(get(x_115372, NM(116), SITE(187957)), NM(2214), SITE(187958));
}
// ok 173381
Value w20437(const Call& c) { (void)c;     Value q2_115410 = c[0]; 
return Value((less(get(get(q2_115410, NM(1013), SITE(188031)), NM(126), SITE(188032)), Value(5.0), 3) && !equal(get(q2_115410, NM(1914), SITE(188033)), TX(2652))));
}
// r2 173614
Value w20443(const Call& c) { (void)c;     Value x_115420 = c[0]; 
return Value((Jround((num(x_115420) * 100.0)) / 100.0));
}
// round52 173618
Value w20448(const Call& c) { (void)c;     Value v_115426 = c[0]; 
return Value((less(v_115426, Value(200.0), 0) ? (Jround((num(v_115426) / 5.0)) * 5.0) : (less(v_115426, Value(5000.0), 0) ? (Jround((num(v_115426) / 25.0)) * 25.0) : (Jround((num(v_115426) / 250.0)) * 250.0))));
}
// function 174574
Value w20688(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115787 = c.fn->held_()[0];  Value c2_115788 = c[0]; 
return ({ const Value t281258 = ({ const Value t281255[] = {s2_115787, c2_115788}; call(G.fit2_5935, undefined, t281255, uint32_t(2)); }); !truthy(t281258) ? t281258 : ({ const Value t281256 = get(c2_115788, NM(2147), SITE(188491)); ({ const Value t281257[] = {Value(function(w20689, "", 1, {}, 2))}; invoke(t281256, NM(73), SITE(188492), t281257, uint32_t(1)); }); }); });
}
// text 174575
Value w20692(const Call& c) { (void)c;      
return TX(16026);
}
// shift 174698
Value w20707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115810 = c[0]; 
(void)({ const Value t281286[] = {s2_115810}; call(G.free2_5944, undefined, t281286, uint32_t(1)); });
(void)({ const Value t281287[] = {Value(less(get(s2_115810, NM(2283), SITE(188516)), Value(3.0), 0)), TX(16028)}; call(G.need2_5943, undefined, t281287, uint32_t(2)); });
(void)({ const Value t281288[] = {s2_115810}; call(G.evening_5945, undefined, t281288, uint32_t(1)); });
({ const Value t281289 = s2_115810; const Value t281291 = get(t281289, NM(2283), SITE(188517)); const double t281292 = (num(t281291) + 1.0); set(t281289, NM(2283), Value(t281292), SITE(188518)); t281292; });
(void)f5776(s2_115810, ({ const Value t281293[] = {s2_115810}; call(G.shiftPay_5869, undefined, t281293, uint32_t(1)); }), TX(3916));
return undefined;
}
// nosponsor 175131
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115994 = c[0]; 
(void)({ const Value t282014[] = {s2_115994}; call(G.free2_5944, undefined, t282014, uint32_t(1)); });
(void)({ const Value t282015 = Value(array()); set(s2_115994, NM(2159), t282015, SITE(189018)); t282015; });
return undefined;
}
// otherBuilder 175756
Value w20841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116160 = c[0]; Value car3_116161 = c[1]; 
double mine7_116162 = f5781(car3_116161, undefined, undefined); Value near14_116163 = ({ const Value t282612 = ({ Arr* t282611 = array(10); spread(t282611, get(get(G.GROUPS2_5805, NM(2280), SITE(189527)), NM(1516), SITE(189528))); t282611->push(Value(0.0)); t282611->push(Value(1.0)); t282611->push(Value(6.0)); t282611->push(Value(7.0)); t282611->push(Value(9.0)); t282611->push(Value(10.0)); t282611->push(Value(11.0)); t282611->push(Value(21.0)); t282611->push(Value(22.0)); Value{t282611}; }); ({ const Value t282613[] = {Value(function(w20842, "", 1, {Value(mine7_116162)}, 2))}; invoke(t282612, NM(70), SITE(189529), t282613, uint32_t(1)); }); }); Value i_116164 = ({ const Value t282614[] = {s2_116160, (truthy(lengthOf(near14_116163, SITE(189531))) ? near14_116163 : listed({get(car3_116161, NM(532), SITE(189530))}))}; call(G.pick4_5761, undefined, t282614, uint32_t(2)); });
return made(SHAPE(950), {i_116164, ({ const Value t282615[] = {Value(({ double t282617 = (mine7_116162 * num(({ const Value t282616[] = {s2_116160, Value(0.965), Value(1.05)}; call(G.between5_5762, undefined, t282616, uint32_t(3)); }))); (t282617 / num(element(get(element(G.T5_5772, i_116164), NM(2022), SITE(189532)), 2.0))); }))}; call(G.r3_5754, undefined, t282615, uint32_t(1)); })});
}
// function 176579
Value w20874(const Call& c) { (void)c;     Value __116236 = c[0]; Value k_116237 = c[1]; 
return add(TX(16294), k_116237);
}
// d 176728
Value f20914(Value v_116333, Value name_116334, Value note2_116335, Value e_116318) { Globals& G = *now_; 
return ({ const Value t283274[] = {glue({name_116334, TX(2835), ({ const Value t283275[] = {({ const Value t283276[] = {e_116318, v_116333}; call(G.clampDial_5983, undefined, t283276, uint32_t(2)); })}; call(G.sec5_5758, undefined, t283275, uint32_t(1)); })}), listed({TX(2357), ({ const Value t283277[] = {e_116318, v_116333}; call(G.clampDial_5983, undefined, t283277, uint32_t(2)); })}), made(SHAPE(2874), {((std::fabs((num(({ const Value t283279[] = {e_116318, v_116333}; call(G.clampDial_5983, undefined, t283279, uint32_t(2)); })) - num(v_116333))) < 0.006) ? note2_116335 : glue({TX(16466), (less(v_116333, ({ const Value t283278[] = {e_116318, v_116333}; call(G.clampDial_5983, undefined, t283278, uint32_t(2)); }), 1) ? TX(16467) : TX(16468)), TX(2884)})), ({ const Value t283280[] = {e_116318, v_116333}; call(G.clampDial_5983, undefined, t283280, uint32_t(2)); })})}; call(G.ch_6013, undefined, t283274, uint32_t(3)); });
}
// function 176818
Value w20987(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116450 = c.fn->held_()[0];  const Value t283885 = c[0]; needObject(t283885); Value q2_116458 = get(t283885, NM(779), SITE(190829)); Value m3_116459 = get(t283885, NM(302), SITE(190830)); Value n3_116460 = c[1]; 
return ({ const Value t283886[] = {glue({get(q2_116458, NM(502), SITE(190831)), TX(2954), get(q2_116458, NM(91), SITE(190832))}), listed({TX(3933), get(q2_116458, NM(221), SITE(190833))}), made(SHAPE(2898), {({ const Value t283887[] = {q2_116458, s2_116450}; call(G.shortly_6004, undefined, t283887, uint32_t(2)); }), ({ const Value t283888 = get(m3_116459, NM(2344), SITE(190834)); !t283888.none() ? t283888 : Value(0.0); }), (truthy(({ const Value t283891 = get(m3_116459, NM(442), SITE(190836)); !truthy(t283891) ? t283891 : Value(!truthy(({ const Value t283889 = regex(TX(3969), ""); ({ const Value t283890[] = {get(m3_116459, NM(442), SITE(190837))}; invoke(t283889, NM(72), SITE(190838), t283890, uint32_t(1)); }); }))); })) ? get(m3_116459, NM(442), SITE(190835)) : TX(2)), Value(!truthy(n3_116460))})}; call(G.go_6014, undefined, t283886, uint32_t(3)); });
}
// out 176901
Value w21035(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116542 = c[0]; Value id_116543 = c[1]; Value w_116544 = c[2]; 
Value m3_116545 = element(get(s2_116542, NM(2181), SITE(191138)), id_116543);
if (truthy(m3_116545)) {
(void)({ const double t284174 = ({ Value t284173 = get(m3_116545, NM(143), SITE(191139)); Jmax(num(t284173), num((truthy(w_116544) ? add(add(({ const Value t284171[] = {s2_116542}; call(G.stamp2_5870, undefined, t284171, uint32_t(1)); }), Value(1.0)), w_116544) : Value((({ Value t284172 = get(s2_116542, NM(652), SITE(191140)); (num(t284172) * G.WEEKS_5750); }) + 1.0))))); }); set(m3_116545, NM(143), Value(t284174), SITE(191141)); t284174; });
}
return undefined;
}
// run 176930
Value w21056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t284218; t284218 = ({ const Value t284219 = get(get(get(self, NM(3876), SITE(191174)), NM(863), SITE(191175)), NM(654), SITE(191176)); if (t284219.none()) goto L284217; get(t284219, NM(563), SITE(191177)); }); L284217: t284218; });
}
// open 176934
Value w21057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_116576 = c[0]; 
const Value t284220 = get(self, NM(3876), SITE(191178)); needObject(t284220); Value S44_116577 = get(t284220, NM(863), SITE(191179)); Value keepWear2_116578 = get(t284220, NM(4373), SITE(191180)); Value host5_116579 = get(t284220, NM(2428), SITE(191181));
(void)call(keepWear2_116578, undefined, nullptr, uint32_t(0));
(void)({ const Value t284221 = self; invoke(t284221, NM(2349), SITE(191182), nullptr, uint32_t(0)); });
(void)({ const Value t284222 = made(SHAPE(2914), {get(S44_116577, NM(532), SITE(191183)), get(S44_116577, NM(1230), SITE(191184)), get(S44_116577, NM(1458), SITE(191185)), get(S44_116577, NM(2548), SITE(191186)), get(S44_116577, NM(677), SITE(191187)), get(S44_116577, NM(1895), SITE(191188))}); set(self, NM(1316), t284222, SITE(191189)); t284222; });
(void)({ const Value t284224 = ({ Obj* t284223 = object(6); t284223->put(NM(2062), Value(0.0)); t284223->put(NM(2263), Value(0.0)); t284223->put(NM(2321), Value(0.0)); t284223->put(NM(203), Value(0.0)); t284223->put(NM(126), Value(0.0)); copyInto(t284223, o_116576); Value{t284223}; }); set(S44_116577, NM(654), t284224, SITE(191190)); t284224; });
(void)({ const Value t284225 = get(get(o_116576, NM(1146), SITE(191191)), NM(532), SITE(191192)); set(S44_116577, NM(532), t284225, SITE(191193)); t284225; });
(void)({ const Value t284226 = ({ 0.0; undefined; }); set(S44_116577, NM(2542), t284226, SITE(191194)); t284226; });
(void)({ const Value t284227 = host5_116579; ({ const Value t284228[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t284227, NM(2539), SITE(191195), t284228, uint32_t(2)); }); });
return undefined;
}
// dying 177840
Value w21130(const Call& c) { (void)c;     Value t_116771 = c[0]; 
double q2_116772 = Jmod(num(t_116771), 11.0);
return Value(((q2_116772 < 1.6) ? (((std::sin((q2_116772 * 41.0)) * std::sin((q2_116772 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_116772 < 7.5) ? 1.0 : ((q2_116772 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_116772 * 60.0))))) : 1.0))));
}
// lift4 179206
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_117226 = c[0]; Value G23_117227 = c[1]; Value up6_117228 = c[2]; Value near14_117229 = c[3]; Value P15_117230 = c[4]; Value s2_117231 = c[5]; 
if (!truthy(get(P15_117230, NM(898), SITE(193015)))) {
return undefined;
}
double deck4_117232 = ({ double t286023 = G.DECK3_6112; Jmax(t286023, num(({ const Value t286022 = ({ Value t286020; t286020 = ({ const Value t286021 = get(s2_117231, NM(1146), SITE(193016)); if (t286021.none()) goto L286019; get(t286021, NM(1253), SITE(193017)); }); L286019: t286020; }); !t286022.none() ? t286022 : up6_117228; }))); }); Value c2_117233 = get(P15_117230, NM(186), SITE(193018)); Value R6_117234 = get(P15_117230, NM(563), SITE(193019));
(void)({ const Value t286024[] = {Value(function(w21326, "", 1, {c2_117233, near14_117229, R6_117234, Value(deck4_117232)}, 2))}; call(floor9_117226, undefined, t286024, uint32_t(1)); });
return undefined;
}
// function 179751
Value w21444(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 179762
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6200;
}
// light4 179853
Value w21495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_117542 = c[0]; Value t286786 = c[1]; if (t286786.undef()) t286786 = Value(0.0); Value lamps4_117543 = t286786; 
Value d_117544 = ({ const Value t286787[] = {({ const Value t286788 = get(s2_117542, NM(633), SITE(193613)); !t286788.none() ? t286788 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286787, uint32_t(1)); }); Value dusk5_117545 = ({ const Value t286789[] = {Value((1.0 - (std::fabs((num(d_117544) - 0.45)) * 2.6)))}; call(G.clamp50_6169, undefined, t286789, uint32_t(1)); }); double grey2_117546 = (truthy(get(s2_117542, NM(729), SITE(193614))) ? 0.7 : 0.0);
return made(SHAPE(2957), {d_117544, dusk5_117545, Value(function(w21496, "dim", 1, {lamps4_117543, d_117544, dusk5_117545}, 2)), ({ const Value t286790[] = {({ const Value t286791[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_117544}; call(G.mixc17_6177, undefined, t286791, uint32_t(3)); }), ({ const Value t286792 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t286793[] = {Value(function(w21498, "", 1, {d_117544}, 2))}; invoke(t286792, NM(16), SITE(193615), t286793, uint32_t(1)); }); }), Value(grey2_117546)}; call(G.mixc17_6177, undefined, t286790, uint32_t(3)); }), ({ const Value t286794[] = {({ const Value t286795[] = {({ const Value t286796[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_117544}; call(G.mixc17_6177, undefined, t286796, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_117545) * (1.0 - grey2_117546)))}; call(G.mixc17_6177, undefined, t286795, uint32_t(3)); }), ({ const Value t286797 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t286798[] = {Value(function(w21499, "", 1, {d_117544}, 2))}; invoke(t286797, NM(16), SITE(193616), t286798, uint32_t(1)); }); }), Value(grey2_117546)}; call(G.mixc17_6177, undefined, t286794, uint32_t(3)); })});
}
// has9 180339
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value H7_117659 = c[0]; Value k_117660 = c[1]; 
return Value(({ Value t287080 = ({ const Value t287077 = ({ Value t287075; t287075 = ({ const Value t287076 = H7_117659; if (t287076.none()) goto L287074; get(t287076, NM(260), SITE(193891)); }); L287074: t287075; }); !t287077.none() ? t287077 : Value(25.0); }); less(t287080, element(({ const Value t287078 = G.OWNED_6205; ({ const Value t287079[] = {Value(function(w21538, "", 1, {k_117660}, 2))}; invoke(t287078, NM(208), SITE(193892), t287079, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 181214
Value w21636(const Call& c) { (void)c;   const Value x_117913 = c.fn->held_()[0];  Value p_117917 = c[0]; 
return ({ const Value t287884 = p_117917; ({ const Value t287885[] = {Value((num(x_117913) - 0.56)), Value(0.0), Value(function(w21637, "", 1, {}, 2))}; invoke(t287884, NM(638), SITE(194447), t287885, uint32_t(3)); }); });
}
// screen4 181809
Value w21734(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118198 = c[0]; 
return ({ const Value t288729 = G.screens_6259; const Value t288730 = get(G23_118198, NM(532), SITE(194940)); Value t288728 = element(t288729, t288730); if (!truthy(t288728)) { t288728 = ({ const Value t288731 = Value(function(w21735, "", 0, {G23_118198}, 2)); call(t288731, undefined, nullptr, uint32_t(0)); }); put(t288729, t288730, t288728); } t288728; });
}
// at 183598
Value w21921(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118685 = c.fn->held_()[0]; const double x_118684 = num(c.fn->held_()[1]); const double d_118683 = num(c.fn->held_()[2]); const Value G23_118682 = c.fn->held_()[3]; const Value t0_118686 = c.fn->held_()[4];  Value t_118687 = c[0]; 
Value m3_118688 = ({ const Value t289744 = w_118685; ({ const Value t289745[] = {t_118687}; invoke(t289744, NM(81), SITE(195685), t289745, uint32_t(1)); }); });
if (equal(get(m3_118688, NM(361), SITE(195686)), TX(4670))) {
(void)f6118(m3_118688, Value((x_118684 - (d_118683 * 0.5))), get(G23_118682, NM(2419), SITE(195687)), undefined);
}
return made(SHAPE(2997), {m3_118688, made(SHAPE(3007), {Value(({ Value t289748 = ({ const Value t289746[] = {t_118687, Value(0.2), Value(0.8)}; call(G.S40_6327, undefined, t289746, uint32_t(3)); }); (num(t289748) * (1.0 - num(({ const Value t289747[] = {t_118687, Value((num(get(w_118685, NM(174), SITE(195688))) - 1.4)), Value((num(get(w_118685, NM(174), SITE(195689))) - 0.7))}; call(G.S40_6327, undefined, t289747, uint32_t(3)); })))); })), Value((truthy(({ const Value t289749[] = {t_118687, Value((num(t0_118686) - 0.5)), add(t0_118686, Value(4.0))}; call(G.on10_6328, undefined, t289749, uint32_t(3)); })) ? (0.005 * std::sin((num(t_118687) * 77.0))) : 0.0))})});
}
// function 184775
Value w22099(const Call& c) { (void)c;     Value q3_119140 = c[0]; 
return Value(equal(get(q3_119140, NM(80), SITE(197260)), TX(17329)));
}
// sat 184783
Value w22101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_119005 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_119142 = c[0]; 
if ((!truthy(get(get(self, NM(779), SITE(197271)), NM(2161), SITE(197272))) || !truthy(get(_Shop_119005->v, NM(2219), SITE(197273))))) {
return a2_119142;
}
Value q2_119143 = ({ const Value t291374 = _Shop_119005->v; ({ const Value t291375[] = {get(get(self, NM(779), SITE(197274)), NM(2161), SITE(197275)), get(self, NM(678), SITE(197276)), get(get(self, NM(779), SITE(197277)), NM(2373), SITE(197278))}; invoke(t291374, NM(2219), SITE(197279), t291375, uint32_t(3)); }); });
return ({ Obj* t291376 = object(3); copyInto(t291376, a2_119142); t291376->put(NM(433), ({ Arr* t291377 = array(2); spread(t291377, get(q2_119143, NM(433), SITE(197280))); spread(t291377, ({ const Value t291378 = get(a2_119142, NM(433), SITE(197281)); truthy(t291378) ? t291378 : Value(array()); })); Value{t291377}; })); t291376->put(NM(1146), ({ Obj* t291379 = object(2); copyInto(t291379, get(q2_119143, NM(1146), SITE(197282))); copyInto(t291379, get(a2_119142, NM(1146), SITE(197283))); Value{t291379}; })); Value{t291376}; });
}
// function 185265
Value w22196(const Call& c) { (void)c;   const Value f3_119430 = c.fn->held_()[0];  Value x_119431 = c[0]; 
return Value(equal(get(x_119431, NM(116), SITE(198135)), f3_119430));
}
// function 185974
Value w22306(const Call& c) { (void)c;   const Value id_119690 = c.fn->held_()[0];  Value l2_119692 = c[0]; 
return Value(({ Value t292903 = get(l2_119692, NM(80), SITE(198649)); equal(t292903, Value(num(id_119690))); }));
}
// inked 186722
Value w22412(const Call& c) { (void)c;     Value p_120164 = c[0]; Value L5_120165 = c[1]; Value u_120166 = c[2]; Value col_120167 = c[3]; Value w_120168 = c[4]; 
double all6_120169 = 0.0; Box* was_120170 = box(null);
Value len3_120171 = Value(array());
for (Walk t293988(L5_120165); t293988.next();) { Value q2_120174 = t293988.now();
{
double d_120175 = (truthy(({ const Value t293992 = q2_120174; !truthy(t293992) ? t293992 : was_120170->v; })) ? ({ double t293991 = ({ Value t293989 = element(q2_120174, 0.0); (num(t293989) - num(element(was_120170->v, 0.0))); }); Jhypot(t293991, ({ Value t293990 = element(q2_120174, 1.0); (num(t293990) - num(element(was_120170->v, 1.0))); })); }) : 0.0);
(void)({ const Value t293993 = len3_120171; ({ const Value t293994[] = {Value(d_120175)}; invoke(t293993, NM(2), SITE(199232), t293994, uint32_t(1)); }); });
(void)(all6_120169 = (all6_120169 + d_120175));
(void)(was_120170->v = ({ const Value t293995 = q2_120174; truthy(t293995) ? t293995 : null; }));
}
}
Box* left_120172 = box(Value((all6_120169 * num(u_120166)))); Box* tip2_120173 = box(element(L5_120165, 0.0));
(void)(was_120170->v = null);
(void)({ const Value t293996 = get(p_120164, NM(7), SITE(199233)); invoke(t293996, NM(119), SITE(199234), nullptr, uint32_t(0)); });
(void)({ const Value t293997 = L5_120165; ({ const Value t293998[] = {Value(function(w22413, "", 2, {Value(reinterpret_cast<uint64_t>(was_120170), 0), Value(reinterpret_cast<uint64_t>(left_120172), 0), p_120164, len3_120171, Value(reinterpret_cast<uint64_t>(tip2_120173), 0)}, 2))}; invoke(t293997, NM(21), SITE(199235), t293998, uint32_t(1)); }); });
(void)({ const Value t293999 = col_120167; set(get(p_120164, NM(7), SITE(199236)), NM(289), t293999, SITE(199237)); t293999; });
(void)({ Value t294001 = get(p_120164, NM(7), SITE(199239)); ({ const double t294000 = Jmax(num(w_120168), (0.8 / num(get(p_120164, NM(152), SITE(199238))))); set(t294001, NM(290), Value(t294000), SITE(199240)); t294000; }); });
(void)({ Value t294004 = get(p_120164, NM(7), SITE(199243)); ({ const Value t294003 = ({ const Value t294002 = TX(225); set(get(p_120164, NM(7), SITE(199241)), NM(325), t294002, SITE(199242)); t294002; }); set(t294004, NM(303), t294003, SITE(199244)); t294003; }); });
if (less(u_120166, Value(0.0), 1)) {
(void)({ const Value t294005 = get(p_120164, NM(7), SITE(199245)); invoke(t294005, NM(291), SITE(199246), nullptr, uint32_t(0)); });
}
return tip2_120173->v;
}
// heap 187524
Value w22493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_120581 = c[0]; 
const Value t295217 = self; needObject(t295217); Value L5_120582 = get(t295217, NM(207), SITE(200385)); Value w_120583 = get(t295217, NM(4), SITE(200386)); Value low9_120584 = get(t295217, NM(433), SITE(200387)); Value k_120585 = get(L5_120582, NM(152), SITE(200388));
if (truthy(low9_120584)) {
return listed({({ Value t295218 = element(get(L5_120582, NM(331), SITE(200389)), 1.0); add(t295218, Value((((num(s2_120581) - 2.0) * 0.168) * num(k_120585)))); }), add(({ Value t295224 = ({ Value t295220 = get(L5_120582, NM(807), SITE(200390)); add(t295220, Value(({ double t295219 = (0.036 * num(k_120585)); (t295219 * G.F5_6499); }))); }); add(t295224, Value((0.5 * ({ double t295223 = ({ Value t295221 = get(L5_120582, NM(13), SITE(200391)); (num(t295221) - num(get(L5_120582, NM(807), SITE(200392)))); }); (t295223 - ({ double t295222 = (0.066 * num(k_120585)); (t295222 * G.F5_6499); })); })))); }), Value(4.0))});
}
bool back6_120586 = less(s2_120581, Value(3.0), 0);
return (back6_120586 ? listed({Value(({ double t295225 = (num(w_120583) * 0.585); (t295225 + (((num(s2_120581) - 1.0) * 0.16) * num(k_120585))); })), add(({ Value t295227 = get(L5_120582, NM(807), SITE(200393)); add(t295227, Value(({ double t295226 = (0.045 * num(k_120585)); (t295226 * G.F5_6499); }))); }), Value(6.0))}) : listed({Value(({ double t295228 = (num(w_120583) * 0.585); (t295228 + (((num(s2_120581) - 3.5) * 0.16) * num(k_120585))); })), ({ Value t295232 = add(({ Value t295230 = get(L5_120582, NM(807), SITE(200394)); add(t295230, Value(({ double t295229 = (0.045 * num(k_120585)); (t295229 * G.F5_6499); }))); }), Value(8.0)); add(t295232, Value(({ double t295231 = (0.078 * num(k_120585)); (t295231 * G.F5_6499); }))); })}));
}
// function 187919
Value w22559(const Call& c) { (void)c;   const Value d_120795 = c.fn->held_()[0];  const Value t295677 = listOf(c[0]); Value k_120797 = element(t295677, 0.0); Value v_120798 = element(t295677, 1.0); 
return glue({({ const Value t295678 = d_120795; ({ const Value t295679[] = {k_120797}; invoke(t295678, NM(477), SITE(200701), t295679, uint32_t(1)); }); }), TX(67), (less(v_120798, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t295680 = d_120795; ({ const Value t295681[] = {Value(std::fabs(num(v_120798)))}; invoke(t295680, NM(2121), SITE(200702), t295681, uint32_t(1)); }); })});
}
// pumpAt 188574
Value w22651(const Call& c) { Globals& G = *now_; (void)c;     Value p_121217 = c[0]; Value a2_121218 = c[1]; Value n3_121219 = c[2]; Value t296637 = c[3]; if (t296637.undef()) t296637 = Value((G.BACK7_6571 - 0.06)); Value y_121220 = t296637; 
return ({ const Value t296638 = p_121217; ({ const Value t296639[] = {a2_121218, y_121220, Value(function(w22652, "", 1, {n3_121219}, 2))}; invoke(t296638, NM(638), SITE(201313), t296639, uint32_t(3)); }); });
}
// lines6 188676
Value w22663(const Call& c) { Globals& G = *now_; (void)c;     Value p_121279 = c[0]; Value a2_121280 = c[1]; Value y_121281 = c[2]; Value w_121282 = c[3]; Value n3_121283 = c[4]; Value t296815 = c[5]; if (t296815.undef()) t296815 = TX(17889); Value c2_121284 = t296815; 
{ double i_121285 = 0.0;
for (; less(Value(i_121285), n3_121283, 0); (i_121285 = (i_121285 + 1.0))) {
(void)({ const Value t296817 = p_121279; ({ const Value t296818[] = {a2_121280, Value((num(y_121281) - (i_121285 * 0.0095))), Value((num(w_121282) * (({ double t296820 = i_121285; (t296820 == (num(n3_121283) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t296819[] = {Value(i_121285), Value(double(i32((num(a2_121280) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296819, uint32_t(2)); }))))))), Value(0.0034), c2_121284, Value(0.0)}; invoke(t296817, NM(61), SITE(201379), t296818, uint32_t(6)); }); });
} }
return undefined;
}
// function 188924
Value w22695(const Call& c) { (void)c;      
return Value(0.0);
}
// live 189250
Value w22752(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121524 = c.fn->held_()[0];  Value p_121525 = c[0]; Value t_121526 = c[1]; 
(void)({ const Value t297477[] = {p_121525, get(q2_121524, NM(1077), SITE(201669)), Value(6.5)}; call(G.auto_6581, undefined, t297477, uint32_t(3)); });
(void)({ const Value t297478[] = {p_121525, t_121526, TX(53), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_121526, Value(3.4), 0) ? made(SHAPE(636), {TX(509)}) : (less(t_121526, Value(5.4), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(1041), {made(SHAPE(1720), {listed({({ const Value t297479[] = {Value(0.3), Value(0.16), ({ const Value t297480[] = {t_121526, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297480, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297479, uint32_t(3)); }), ({ const Value t297481[] = {Value((-0.42)), Value(0.06), ({ const Value t297482[] = {t_121526, Value(5.4), Value(6.2)}; call(G.st5_6524, undefined, t297482, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297481, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_6578, undefined, t297478, uint32_t(5)); });
(void)({ const Value t297483 = p_121525; ({ const Value t297484[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17970)}; invoke(t297483, NM(61), SITE(201670), t297484, uint32_t(5)); }); });
{ double a2_121527 = 0.06;
for (; (a2_121527 < 2.3); (void)(a2_121527 = (a2_121527 + 0.24))) {
{
(void)({ const Value t297486 = p_121525; ({ const Value t297487[] = {listed({listed({Value(a2_121527), Value(0.0)}), listed({Value((a2_121527 + 0.14)), Value(0.0)}), listed({Value((a2_121527 + 0.14)), Value(0.82)}), listed({Value((a2_121527 + 0.07)), Value(0.92)}), listed({Value(a2_121527), Value(0.82)})}), TX(4166)}; invoke(t297486, NM(124), SITE(201671), t297487, uint32_t(2)); }); });
}
} }
for (Walk t297488(listed({Value(0.24), Value(0.64)})); t297488.next();) { Value y_121528 = t297488.now();
(void)({ const Value t297489 = p_121525; ({ const Value t297490[] = {Value(0.0), y_121528, Value(2.32), Value(0.07), TX(17971)}; invoke(t297489, NM(61), SITE(201672), t297490, uint32_t(5)); }); });
}
return undefined;
}
// function 189549
Value w22802(const Call& c) { (void)c;     Value p2_121656 = c[0]; 
(void)({ const Value t297898 = p2_121656; ({ const Value t297899[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t297898, NM(239), SITE(201803), t297899, uint32_t(3)); }); });
for (Walk t297900(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t297900.next();) { Value a2_121657 = t297900.now();
(void)({ const Value t297901 = p2_121656; ({ const Value t297902[] = {Value((num(a2_121657) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(18039)}; invoke(t297901, NM(61), SITE(201804), t297902, uint32_t(5)); }); });
}
(void)({ const Value t297903 = p2_121656; ({ const Value t297904[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(17182)}; invoke(t297903, NM(61), SITE(201805), t297904, uint32_t(5)); }); });
(void)({ const Value t297905 = p2_121656; ({ const Value t297906[] = {Value(0.0), Value(0.13), Value(function(w22803, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t297905, NM(638), SITE(201806), t297906, uint32_t(5)); }); });
return undefined;
}
// function 189556
Value w22804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121655 = c.fn->held_()[0];  Value x_121659 = c[0]; Value k_121660 = c[1]; 
return ({ double t297911 = (num(k_121660) * 0.84); f1089(x_121659, TX(1435), Value(0.0), Value(0.0), Value(t297911), made(SHAPE(3122), {t_121655, Value((-1.0)), Value(function(w22805, "tint", 1, {}, 2)), Value(3.0), Value(({ double t297910 = (0.5 * num(({ const Value t297908[] = {t_121655, Value(2.2), Value(3.0)}; call(G.st5_6524, undefined, t297908, uint32_t(3)); }))); (t297910 * (1.0 - num(({ const Value t297909[] = {t_121655, Value(5.0), Value(6.0)}; call(G.st5_6524, undefined, t297909, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 189807
Value w22847(const Call& c) { (void)c;   const double W9_121742 = num(c.fn->held_()[0]); const double H7_121743 = num(c.fn->held_()[1]); const double Y_121741 = num(c.fn->held_()[2]);  Value p2_121763 = c[0]; 
(void)({ const Value t298257 = p2_121763; ({ const Value t298258[] = {Value(0.0), Value(0.0), Value(W9_121742), Value(H7_121743), TX(17883), Value(0.0)}; invoke(t298257, NM(61), SITE(201940), t298258, uint32_t(6)); }); });
{ double i_121764 = 0.0;
for (; ((i_121764 * 0.19) < H7_121743); (i_121764 = (i_121764 + 1.0))) {
(void)({ const Value t298260 = p2_121763; ({ const Value t298261[] = {listed({listed({Value(0.0), Value(((i_121764 * 0.19) - Y_121741))}), listed({Value(W9_121742), Value(((i_121764 * 0.19) - Y_121741))})}), TX(17884), Value(0.004)}; invoke(t298260, NM(117), SITE(201941), t298261, uint32_t(3)); }); });
} }
return undefined;
}
// function 189893
Value w22865(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_121820 = c[0]; 
Value a2_121821 = ({ const Value t298373 = self; invoke(t298373, NM(270), SITE(202083), nullptr, uint32_t(0)); });
if (truthy(a2_121821)) {
(void)({ const Value t298374 = self; ({ const Value t298375[] = {p2_121820, a2_121821}; invoke(t298374, NM(214), SITE(202084), t298375, uint32_t(2)); }); });
}
return undefined;
}
// bus 190876
Value w23001(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4709), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4898), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w23002, "back", 3, {}, 2)), Value(function(w23006, "live", 3, {}, 2)), Value(function(w23007, "over", 1, {}, 2))});
}
// back 191023
Value w23024(const Call& c) { Globals& G = *now_; (void)c;     Value p_122307 = c[0]; Value w_122308 = c[1]; Value h4_122309 = c[2]; 
(void)({ const Value t299659[] = {p_122307, w_122308, h4_122309, ({ Obj* t299660 = object(5); copyInto(t299660, G.NIGHTFIELD_6664); t299660->put(NM(2525), Value(1.0)); t299660->put(NM(2526), Value(5.2)); t299660->put(NM(2527), Value(0.42)); t299660->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299660}; })}; call(G.strip3_6659, undefined, t299659, uint32_t(4)); });
(void)({ const Value t299661 = p_122307; ({ const Value t299662[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(18247), Value(0.0)}; invoke(t299661, NM(61), SITE(202666), t299662, uint32_t(6)); }); });
(void)({ const Value t299663 = p_122307; ({ const Value t299664[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5932), Value(0.05)}; invoke(t299663, NM(496), SITE(202667), t299664, uint32_t(3)); }); });
(void)({ const Value t299665 = p_122307; ({ const Value t299666[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(5879), G.INK22_6622, Value(0.03)}; invoke(t299665, NM(61), SITE(202668), t299666, uint32_t(7)); }); });
{ double i_122310 = 0.0;
for (; (i_122310 < 4.0); (i_122310 = (i_122310 + 1.0))) {
(void)({ const Value t299668 = p_122307; ({ const Value t299669[] = {Value(4.42), Value((1.44 - (i_122310 * 0.15))), Value(0.045), ((i_122310 == 3.0) ? TX(18340) : TX(18341)), Value(0.0)}; invoke(t299668, NM(171), SITE(202669), t299669, uint32_t(5)); }); });
} }
return undefined;
}
// back 191067
Value w23033(const Call& c) { Globals& G = *now_; (void)c;     Value p_122324 = c[0]; Value w_122325 = c[1]; Value h4_122326 = c[2]; 
(void)({ const Value t299698[] = {p_122324, w_122325, h4_122326, TX(18349), TX(18350)}; call(G.night10_6586, undefined, t299698, uint32_t(5)); });
(void)({ const Value t299699[] = {p_122324, w_122325, Value(0.8), TX(18351), TX(18352)}; call(G.hills4_6631, undefined, t299699, uint32_t(5)); });
for (Walk t299700(listed({listed({Value(0.6), TX(18353)}), listed({Value(1.9), TX(18354)}), listed({Value(6.7), TX(18355)})})); t299700.next();) { const Value t299701 = listOf(t299700.now()); Value a2_122327 = element(t299701, 0.0); Value c2_122328 = element(t299701, 1.0);
{
(void)({ const Value t299702 = p_122324; ({ const Value t299703[] = {Value((num(a2_122327) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_122328}; invoke(t299702, NM(61), SITE(202682), t299703, uint32_t(5)); }); });
(void)({ const Value t299704 = p_122324; ({ const Value t299705[] = {listed({listed({Value((num(a2_122327) - 0.7)), Value(1.4)}), listed({add(a2_122327, Value(0.7)), Value(1.4)}), listed({add(a2_122327, Value(0.5)), Value(1.72)}), listed({Value((num(a2_122327) - 0.5)), Value(1.72)})}), TX(18356)}; invoke(t299704, NM(124), SITE(202683), t299705, uint32_t(2)); }); });
(void)({ const Value t299706 = p_122324; ({ const Value t299707[] = {Value((num(a2_122327) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18319)}; invoke(t299706, NM(61), SITE(202684), t299707, uint32_t(5)); }); });
}
}
for (Walk t299708(listed({Value(2.9), Value(5.7)})); t299708.next();) { Value a2_122329 = t299708.now();
{
(void)({ const Value t299709 = p_122324; ({ const Value t299710[] = {listed({listed({a2_122329, Value(0.4)}), listed({add(a2_122329, Value(0.1)), Value(2.6)})}), TX(4043), Value(0.09)}; invoke(t299709, NM(496), SITE(202685), t299710, uint32_t(3)); }); });
{ double i_122330 = 0.0;
for (; (i_122330 < 7.0); (i_122330 = (i_122330 + 1.0))) {
{
double q2_122331 = ((i_122330 * 0.9) - 0.2);
(void)({ const Value t299712 = p_122324; ({ const Value t299713[] = {glue({TX(89), add(a2_122329, Value(0.1)), TX(18357), ({ Value t299715 = add(a2_122329, Value(0.1)); add(t299715, Value((num(({ const Value t299714[] = {Value(q2_122331)}; call(G.cos11_6626, undefined, t299714, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t299716[] = {Value(q2_122331)}; call(G.sin12_6625, undefined, t299716, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t299718 = add(a2_122329, Value(0.1)); add(t299718, Value((num(({ const Value t299717[] = {Value(q2_122331)}; call(G.cos11_6626, undefined, t299717, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t299719[] = {Value(q2_122331)}; call(G.sin12_6625, undefined, t299719, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18358), Value(0.07)}; invoke(t299712, NM(473), SITE(202686), t299713, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t299720 = p_122324; ({ const Value t299721[] = {Value((-0.1)), Value(0.2), add(w_122325, Value(0.2)), Value(0.3), TX(18359), Value(0.0)}; invoke(t299720, NM(61), SITE(202687), t299721, uint32_t(6)); }); });
(void)({ const Value t299722 = p_122324; ({ const Value t299723[] = {Value((-0.1)), Value((-2.0)), add(w_122325, Value(0.2)), Value(2.3), ({ const Value t299724 = p_122324; ({ const Value t299725[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18265)}), listed({Value(1.0), TX(18360)})}; invoke(t299724, NM(127), SITE(202688), t299725, uint32_t(6)); }); }), Value(0.0)}; invoke(t299722, NM(61), SITE(202689), t299723, uint32_t(6)); }); });
(void)({ const Value t299726 = p_122324; ({ const Value t299727[] = {Value((-0.1)), Value(0.02), add(w_122325, Value(0.2)), Value(0.18), TX(18361), Value(0.0)}; invoke(t299726, NM(61), SITE(202690), t299727, uint32_t(6)); }); });
{ double i_122332 = 0.0;
for (; (i_122332 < 60.0); (i_122332 = (i_122332 + 1.0))) {
(void)({ const Value t299729 = p_122324; ({ const Value t299730[] = {Value((num(({ const Value t299731[] = {Value(i_122332), Value(1.0)}; call(G.hash_268, undefined, t299731, uint32_t(2)); })) * num(w_122325))), Value(((-0.02) - (0.45 * num(({ const Value t299732[] = {Value(i_122332), Value(2.0)}; call(G.hash_268, undefined, t299732, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_122332, 2.0)) ? TX(18362) : TX(18363)), Value(0.0)}; invoke(t299729, NM(472), SITE(202691), t299730, uint32_t(6)); }); });
} }
(void)({ const Value t299733 = p_122324; ({ const Value t299734[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299733, NM(496), SITE(202692), t299734, uint32_t(3)); }); });
(void)({ const Value t299735 = p_122324; ({ const Value t299736[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4043), Value(0.05)}; invoke(t299735, NM(496), SITE(202693), t299736, uint32_t(3)); }); });
for (Walk t299737(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t299737.next();) { const Value t299738 = listOf(t299737.now()); Value y_122333 = element(t299738, 0.0); Value x_122334 = element(t299738, 1.0);
(void)({ const Value t299739 = p_122324; ({ const Value t299740[] = {add(Value(4.0), x_122334), y_122333, Value(1.2), Value(0.06), TX(12185)}; invoke(t299739, NM(61), SITE(202694), t299740, uint32_t(5)); }); });
}
(void)({ const Value t299741 = p_122324; ({ const Value t299742[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12185)}; invoke(t299741, NM(61), SITE(202695), t299742, uint32_t(5)); }); });
(void)({ const Value t299743 = p_122324; ({ const Value t299744[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4906)}; invoke(t299743, NM(124), SITE(202696), t299744, uint32_t(2)); }); });
return undefined;
}
// function 192828
Value w23362(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123298 = c.fn->held_()[0];  Value w_123307 = c[0]; 
return glue({TX(14165), ({ const Value t302372[] = {element(w_123307, 0.0)}; call(G.clock6_6698, undefined, t302372, uint32_t(1)); }), TX(18708), ({ const Value t302373[] = {({ const Value t302374[] = {element(w_123307, 1.0)}; call(G.ours2_5776, undefined, t302374, uint32_t(1)); })}; call(h4_123298, undefined, t302373, uint32_t(1)); })});
}
// grid 192835
Value w23365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123312 = c[0]; 
Value V5_123313 = get(self, NM(296), SITE(204384)); Value h4_123314 = get(self, NM(140), SITE(204385)); Value f3_123315 = ({ const Value t302386 = self; ({ const Value t302387[] = {get(V5_123313, NM(103), SITE(204386))}; invoke(t302386, NM(1567), SITE(204387), t302387, uint32_t(1)); }); }); Value home2_123316 = element(get(element(get(v_123312, NM(2186), SITE(204388)), 0.0), NM(2183), SITE(204389)), 0.0);
return made(SHAPE(3233), {get(v_123312, NM(107), SITE(204390)), get(v_123312, NM(1643), SITE(204391)), ({ const Value t302406 = listed({({ const Value t302388 = self; ({ const Value t302389[] = {v_123312, TX(2398), made(SHAPE(3234), {({ const Value t302390 = get(f3_123315, NM(2601), SITE(204392)); ({ const Value t302391[] = {Value(function(w23366, "", 2, {f3_123315}, 2))}; invoke(t302390, NM(16), SITE(204393), t302391, uint32_t(1)); }); })})}; invoke(t302388, NM(1962), SITE(204394), t302389, uint32_t(3)); }); }), glue({TX(18697), ({ const Value t302392[] = {get(v_123312, NM(39), SITE(204395))}; call(h4_123314, undefined, t302392, uint32_t(1)); }), TX(2804)}), ({ const Value t302393 = self; ({ const Value t302394[] = {get(v_123312, NM(2217), SITE(204396))}; invoke(t302393, NM(2251), SITE(204397), t302394, uint32_t(1)); }); }), glue({TX(18692), ({ const Value t302397 = ({ const Value t302395 = get(f3_123315, NM(2601), SITE(204398)); ({ const Value t302396[] = {Value(function(w23367, "", 2, {self}, 2))}; invoke(t302395, NM(16), SITE(204399), t302396, uint32_t(1)); }); }); ({ const Value t302398[] = {TX(2)}; invoke(t302397, NM(17), SITE(204400), t302398, uint32_t(1)); }); }), TX(2849)}), glue({TX(18692), ({ const Value t302399 = self; ({ const Value t302400[] = {v_123312, get(f3_123315, NM(507), SITE(204401))}; invoke(t302399, NM(16), SITE(204402), t302400, uint32_t(2)); }); }), ({ const Value t302401 = self; ({ const Value t302402[] = {get(v_123312, NM(2248), SITE(204403)), Value(less(lengthOf(get(v_123312, NM(2248), SITE(204404)), SITE(204405)), Value(3.0), 0))}; invoke(t302401, NM(2273), SITE(204406), t302402, uint32_t(2)); }); }), TX(2849)}), ({ const Value t302403 = self; invoke(t302403, NM(2608), SITE(204407), nullptr, uint32_t(0)); }), glue({TX(18692), ({ const Value t302404 = V5_123313; ({ const Value t302405[] = {home2_123316}; invoke(t302404, NM(1502), SITE(204408), t302405, uint32_t(1)); }); }), TX(2849)})}); ({ const Value t302407[] = {TX(2)}; invoke(t302406, NM(17), SITE(204409), t302407, uint32_t(1)); }); }), TX(18724)});
}
// europe 193063
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     Value p_123486 = c[0]; 
(void)({ const Value t302768 = p_123486; ({ const Value t302769[] = {TX(18831), TX(18832), G.INK23_6705, Value(0.006)}; invoke(t302768, NM(473), SITE(204623), t302769, uint32_t(4)); }); });
(void)({ const Value t302770 = p_123486; ({ const Value t302771[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18833), Value(0.0)}; invoke(t302770, NM(61), SITE(204624), t302771, uint32_t(6)); }); });
return undefined;
}
// function 193112
Value w23407(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123517 = c[0]; 
(void)({ const Value t302833 = p2_123517; ({ const Value t302834[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18847), G.INK23_6705, Value(0.008)}; invoke(t302833, NM(61), SITE(204651), t302834, uint32_t(7)); }); });
(void)({ const Value t302835 = p2_123517; ({ const Value t302836[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18848), G.INK23_6705, Value(0.01)}; invoke(t302835, NM(124), SITE(204652), t302836, uint32_t(4)); }); });
(void)({ const Value t302837 = p2_123517; ({ const Value t302838[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t302837, NM(124), SITE(204653), t302838, uint32_t(3)); }); });
return undefined;
}
// facts 194133
Value w23608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123978 = c[0]; 
return glue({TX(18984), ({ const Value t304330 = ({ const Value t304328 = l_123978; ({ const Value t304329[] = {Value(function(w23609, "", 1, {}, 2))}; invoke(t304328, NM(16), SITE(205944), t304329, uint32_t(1)); }); }); ({ const Value t304331[] = {TX(2)}; invoke(t304330, NM(17), SITE(205945), t304331, uint32_t(1)); }); }), TX(2849)});
}
// deal 194137
Value w23610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123981 = c[0]; 
return ({ const Value t304335[] = {get(self, NM(516), SITE(205946)), made(SHAPE(3269), {id_123981, ({ const Value t304340 = ({ Value t304337; t304337 = ({ const Value t304338 = get(self, NM(3876), SITE(205947)); const Value t304339 = get(t304338, NM(677), SITE(205948)); if (t304339.none()) goto L304336; call(t304339, t304338, nullptr, uint32_t(0)); }); L304336: t304337; }); !t304340.none() ? t304340 : Value(2.0); })})}; call(G.newCareer_8303, undefined, t304335, uint32_t(2)); });
}
// function 194524
Value w23746(const Call& c) { (void)c;     const Value t305292 = listOf(c[0]); Value l_124265 = element(t305292, 0.0); Value s2_124266 = element(t305292, 1.0); 
return listed({s2_124266, l_124265});
}
// under12 194544
Value w23747(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206882))) ? TX(2) : ({ const Value t305296 = ({ Value t305294; t305294 = get(({ const Value t305295 = G.place8_6813; if (t305295.none()) goto L305293; get(t305295, NM(611), SITE(206880)); }), NM(221), SITE(206881)); L305293: t305294; }); truthy(t305296) ? t305296 : TX(2); }));
}
// function 195300
Value w23809(const Call& c) { (void)c;     Value p_124358 = c[0]; 
return ({ const Value t305861 = p_124358; invoke(t305861, NM(11), SITE(207418), nullptr, uint32_t(0)); });
}
// upUp 195552
Value w23835(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306042[] = {G.inT_6897}; call(global(NM(1335), SITE(207627)), undefined, t306042, uint32_t(1)); });
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t306043 = !truthy(G.footOnly_6896); !t306043 ? Value(t306043) : Value(G.byUp_6899); }))) {
(void)({ const Value t306044 = G.host4_6791; ({ const Value t306045[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306044, NM(2539), SITE(207628), t306045, uint32_t(2)); }); });
}
(void)(G.footOnly_6896 = Value(false));
(void)(G.byUp_6899 = 0.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// weak 195872
Value w23884(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t306298 = get(({ Value t306296 = G.cars5_6788; element(t306296, get(G.S43_6810, NM(532), SITE(207854))); }), NM(2003), SITE(207855)); (num(t306298) / num(get(get(({ Value t306297 = G.cars5_6788; element(t306297, get(G.S43_6810, NM(532), SITE(207856))); }), NM(1274), SITE(207857)), NM(2529), SITE(207858)))); }) < 0.04) || (equal(get(G.S43_6810, NM(1230), SITE(207859)), TX(52)) && less(({ Value t306300; t306300 = get(({ const Value t306301 = G.place8_6813; if (t306301.none()) goto L306299; get(t306301, NM(611), SITE(207860)); }), NM(176), SITE(207861)); L306299: t306300; }), Value(2.0), 3))));
}
// gearAuto 195936
Value w23901(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t306350 = !less(get(get(G.host4_6791, NM(219), SITE(207909)), NM(38), SITE(207910)), Value(0.0), 1); !t306350 ? Value(t306350) : get(G.S43_6810, NM(1905), SITE(207911)); }))) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306351 = true; set(G.S43_6810, NM(1878), Value(t306351), SITE(207912)); t306351; });
(void)({ const Value t306352 = G.host4_6791; ({ const Value t306353[] = {TX(5200), made(SHAPE(107), {Value((less(get(get(G.host4_6791, NM(219), SITE(207913)), NM(38), SITE(207914)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t306352, NM(2539), SITE(207915), t306353, uint32_t(2)); }); });
return undefined;
}
// bUp 195942
Value w23903(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6984, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t306361 = G.cranking_6970; !truthy(t306361) ? t306361 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t306362[] = {Value(false)}; call(G.crank7_6971, undefined, t306362, uint32_t(1)); });
}
return undefined;
}
// function 195961
Value w23909(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306385 = G.tour_7129; ({ const Value t306386[] = {TX(1971), Value(({ Value t306387 = add(get(get(G.tour_7129, NM(76), SITE(207940)), NM(104), SITE(207941)), Value(1.0)); Jmod(num(t306387), num(lengthOf(G.LANDS6_5590, SITE(207942)))); }))}; invoke(t306385, NM(691), SITE(207943), t306386, uint32_t(2)); }); });
(void)({ const Value t306388 = G.tour_7129; invoke(t306388, NM(137), SITE(207944), nullptr, uint32_t(0)); });
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
(void)({ const Value t306389[] = {({ Value t306392 = add(({ Value t306390 = G.LANDS6_5590; element(t306390, get(get(G.tour_7129, NM(76), SITE(207945)), NM(104), SITE(207946))); }), TX(3039)); add(t306392, ({ Value t306391 = G.LINES7_5591; element(t306391, get(get(G.tour_7129, NM(76), SITE(207947)), NM(104), SITE(207948))); })); }), TX(2), Value(4000.0)}; call(G.say4_8515, undefined, t306389, uint32_t(3)); });
if (equal(G.sheet9_7036, TX(3063))) {
(void)f6871(TX(3063), Value(true));
}
return undefined;
}
// race 196507
Value w24020(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6810, NM(654), SITE(208456)))) {
return glue({TX(19447), ({ const Value t306965 = G.U_21; ({ const Value t306966[] = {TX(2639), get(({ const Value t306967[] = {get(G.S43_6810, NM(532), SITE(208457))}; call(G.track2_6815, undefined, t306967, uint32_t(1)); }), NM(2024), SITE(208458))}; invoke(t306965, NM(103), SITE(208459), t306966, uint32_t(2)); }); }), TX(14173)});
}
Value tr_124619 = ({ const Value t306968[] = {get(G.S43_6810, NM(532), SITE(208460))}; call(G.track2_6815, undefined, t306968, uint32_t(1)); }); Value b_124620 = ({ const Value t306969[] = {get(G.S43_6810, NM(532), SITE(208461))}; call(G.best_6841, undefined, t306969, uint32_t(1)); }); Value bk_124621 = ({ Value t306970 = G.SKILL2_6844; element(t306970, get(G.S43_6810, NM(2564), SITE(208462))); });

Value against_124623 = ({ const Value t306971[] = {TX(3077), TX(19448), ({ Arr* t306972 = array(4); spread(t306972, (truthy(b_124620) ? listed({listed({TX(3004), TX(5056)})}) : Value(array()))); t306972->push(listed({TX(19449), TX(5057)})); t306972->push(listed({TX(3561), TX(19450)})); spread(t306972, ({ const Value t306973 = G.evening2_7047; invoke(t306973, NM(2183), SITE(208463), nullptr, uint32_t(0)); })); Value{t306972}; }), ({ const Value t306974 = get(G.evening2_7047, NM(2537), SITE(208464)); truthy(t306974) ? t306974 : ((equal(get(G.S43_6810, NM(1914), SITE(208466)), TX(3004)) && !truthy(b_124620)) ? TX(19449) : get(G.S43_6810, NM(1914), SITE(208465))); })}; call(G.ask_7059, undefined, t306971, uint32_t(4)); });
if (truthy(get(G.evening2_7047, NM(2537), SITE(208467)))) {
return ({ const Value t306975 = G.evening2_7047; ({ const Value t306976[] = {against_124623}; invoke(t306975, NM(2140), SITE(208468), t306976, uint32_t(1)); }); });
}
return glue({({ const Value t306977[] = {({ const Value t306978[] = {TX(14360), call(G.placeRow_7073, undefined, nullptr, uint32_t(0)), ({ const Value t306979[] = {TX(14366)}; call(G.distance_7069, undefined, t306979, uint32_t(1)); }), against_124623, ((equal(get(G.S43_6810, NM(1914), SITE(208470)), TX(19449)) || (equal(get(G.S43_6810, NM(1914), SITE(208471)), TX(3004)) && !truthy(b_124620))) ? ({ const Value t306980[] = {TX(19315), TX(19451), listed({TX(19452), TX(19453), TX(19454)}), get(G.S43_6810, NM(2564), SITE(208469))}; call(G.ask_7059, undefined, t306980, uint32_t(4)); }) : TX(2))}; call(G.group7_7062, undefined, t306978, uint32_t(5)); }), ({ const Value t306981[] = {TX(19455), ({ const Value t306982[] = {TX(3655), TX(14369), listed({TX(14363), TX(14364)}), get(G.S43_6810, NM(1895), SITE(208472)), (truthy(get(G.S43_6810, NM(1895), SITE(208473))) ? TX(19456) : TX(19457))}; call(G.ask_7059, undefined, t306982, uint32_t(5)); }), ({ const Value t306983[] = {TX(19458), TX(19459), element(f24021(TX(969)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208474)), NM(49), SITE(208475)), element(f24021(TX(969)), 4.0)}; call(G.ask_7059, undefined, t306983, uint32_t(5)); }), ({ const Value t306984[] = {TX(19460), TX(19461), element(f24021(TX(15459)), 2.0), get(get(G.S43_6810, NM(2548), SITE(208476)), NM(1583), SITE(208477)), TX(19462)}; call(G.ask_7059, undefined, t306984, uint32_t(5)); })}; call(G.group7_7062, undefined, t306981, uint32_t(4)); })}; call(G.cols2_7063, undefined, t306977, uint32_t(2)); }), TX(19463), (truthy(get(get(G.S43_6810, NM(2548), SITE(208487)), NM(685), SITE(208488))) ? ({ const Value t306985[] = {TX(54), TX(14190), get(get(get(G.S43_6810, NM(1146), SITE(208478)), NM(2359), SITE(208479)), NM(685), SITE(208480)), get(get(get(G.S43_6810, NM(1146), SITE(208481)), NM(752), SITE(208482)), NM(130), SITE(208483)), glue({TX(19464), ({ const Value t306986 = G.U_21; ({ const Value t306987[] = {TX(5324), get(tr_124619, NM(1439), SITE(208484)), Value((less(get(tr_124619, NM(1439), SITE(208485)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t306986, NM(103), SITE(208486), t306987, uint32_t(3)); }); }), TX(19465)})}; call(G.slide3_7072, undefined, t306985, uint32_t(5)); }) : TX(2)), TX(19466), ({ const Value t306988 = Value((num(get(tr_124619, NM(2022), SITE(208489))) / num(bk_124621))); ({ const Value t306989[] = {Value(2.0)}; invoke(t306988, NM(437), SITE(208490), t306989, uint32_t(1)); }); }), TX(14210), ({ const Value t306990 = G.U_21; ({ const Value t306991[] = {Value((num(get(tr_124619, NM(2023), SITE(208491))) * num(bk_124621)))}; invoke(t306990, NM(296), SITE(208492), t306991, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208493)), TX(14211), ({ const Value t306992[] = {get(G.S43_6810, NM(677), SITE(208494)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t306992, uint32_t(2)); }), TX(2856), (truthy(b_124620) ? glue({({ const Value t306993 = get(b_124620, NM(2105), SITE(208495)); ({ const Value t306994[] = {Value(2.0)}; invoke(t306993, NM(437), SITE(208496), t306994, uint32_t(1)); }); }), TX(14210), ({ const Value t306995 = G.U_21; ({ const Value t306996[] = {get(b_124620, NM(2023), SITE(208497))}; invoke(t306995, NM(296), SITE(208498), t306996, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(208499))}) : TX(14172)), TX(2857), (truthy(({ const Value t307003 = lengthOf(({ const Value t307002[] = {get(G.S43_6810, NM(532), SITE(208503))}; call(G.oldBest_6842, undefined, t307002, uint32_t(1)); }), SITE(208504)); !truthy(t307003) ? t307003 : Value(less(global(NM(10), SITE(208505)), Value(800.0), 1)); })) ? glue({TX(14212), ({ const Value t307000 = ({ const Value t306998 = ({ const Value t306997[] = {get(G.S43_6810, NM(532), SITE(208500))}; call(G.oldBest_6842, undefined, t306997, uint32_t(1)); }); ({ const Value t306999[] = {Value(function(w24023, "", 1, {}, 2))}; invoke(t306998, NM(16), SITE(208501), t306999, uint32_t(1)); }); }); ({ const Value t307001[] = {TX(2835)}; invoke(t307000, NM(17), SITE(208502), t307001, uint32_t(1)); }); }), TX(14213)}) : TX(2)), (less(global(NM(10), SITE(208508)), Value(800.0), 1) ? glue({TX(14214), ({ const Value t307004 = G.U_21; ({ const Value t307005[] = {TX(2639), get(tr_124619, NM(2024), SITE(208506))}; invoke(t307004, NM(103), SITE(208507), t307005, uint32_t(2)); }); }), TX(2857)}) : TX(2)), TX(2952)});
}
// pick 197296
Value w24156(const Call& c) { Globals& G = *now_; (void)c;     Value i_124780 = c[0]; 
(void)({ const Value t307902 = i_124780; set(G.S43_6810, NM(532), t307902, SITE(209254)); t307902; });
(void)f6825(undefined);
(void)f6838();
return undefined;
}
// controls 197321
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3300), {get(get(G.S43_6810, NM(2577), SITE(209267)), NM(12), SITE(209268)), get(get(G.S43_6810, NM(2577), SITE(209269)), NM(450), SITE(209270)), ({ const Value t307918 = get(G.S43_6810, NM(2583), SITE(209271)); truthy(t307918) ? t307918 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(209272)), NM(488), SITE(209273))))); }), get(G.S43_6810, NM(2583), SITE(209274)), get(get(G.S43_6810, NM(2548), SITE(209275)), NM(49), SITE(209276)), get(get(G.S43_6810, NM(2548), SITE(209277)), NM(1583), SITE(209278)), (truthy(get(G.pad2_7200, NM(220), SITE(209293))) ? made(SHAPE(3301), {({ const Value t307919 = G.pad2_7200; ({ const Value t307920[] = {get(get(G.pad2_7200, NM(16), SITE(209279)), NM(2070), SITE(209280))}; invoke(t307919, NM(91), SITE(209281), t307920, uint32_t(1)); }); }), ({ const Value t307921 = G.pad2_7200; ({ const Value t307922[] = {get(get(G.pad2_7200, NM(16), SITE(209282)), NM(392), SITE(209283))}; invoke(t307921, NM(91), SITE(209284), t307922, uint32_t(1)); }); }), ({ const Value t307923 = G.pad2_7200; ({ const Value t307924[] = {get(get(G.pad2_7200, NM(16), SITE(209285)), NM(2027), SITE(209286))}; invoke(t307923, NM(91), SITE(209287), t307924, uint32_t(1)); }); }), ({ const Value t307925 = G.pad2_7200; ({ const Value t307926[] = {get(get(G.pad2_7200, NM(16), SITE(209288)), NM(145), SITE(209289))}; invoke(t307925, NM(91), SITE(209290), t307926, uint32_t(1)); }); })}) : (truthy(get(({ const Value t307927[] = {TX(19719)}; call(global(NM(4533), SITE(209291)), undefined, t307927, uint32_t(1)); }), NM(2579), SITE(209292))) ? made(SHAPE(3301), {TX(19703), TX(12981), TX(1848), TX(11912)}) : null))});
}
// voices 197335
Value w24187(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124802 = c[0]; 
return ({ const Value t307967 = get(G.S43_6810, NM(2558), SITE(209320)); !truthy(t307967) ? t307967 : ({ const Value t307965 = G.voice2_6348; ({ const Value t307966[] = {get(G.host4_6791, NM(2220), SITE(209321)), room9_124802}; invoke(t307965, NM(834), SITE(209322), t307966, uint32_t(2)); }); }); });
}
// function 197761
Value w24251(const Call& c) { (void)c;     Value e_124890 = c[0]; 
return Value(!truthy(({ const Value t308352 = e_124890; ({ const Value t308353[] = {TX(19819)}; invoke(t308352, NM(2579), SITE(209627), t308353, uint32_t(1)); }); })));
}
// hello 199009
Value w24371(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_7031;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w202, "bones.js:72 function"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)w374, "sides.js:11 draw"},
{(const void*)w433, "germanykit.js:18 dimBox"},
{(const void*)w571, "window.js:20 function"},
{(const void*)f815, "groves.js:34 at19"},
{(const void*)f819, "openland.js:47 boxOf"},
{(const void*)f852, "shadows.js:6 u"},
{(const void*)w998, "figure.js:205 pouch"},
{(const void*)f1211, "stationroom.js:84 rows6"},
{(const void*)w1212, "stationroom.js:89 function"},
{(const void*)w1224, "stationkinds.js:138 function"},
{(const void*)f1252, "roadstop.js:33 H7"},
{(const void*)g1366, "stationlocal.js:62 function"}, {(const void*)w1366, "stationlocal.js:62 function"},
{(const void*)g1466, "stationlocal.js:126 function"}, {(const void*)w1466, "stationlocal.js:126 function"},
{(const void*)w1468, "stationlocal.js:126 function"},
{(const void*)w1506, "stationlocal.js:149 function"},
{(const void*)w1511, "stationlocal.js:151 function"},
{(const void*)g1519, "stationlocal.js:161 function"}, {(const void*)w1519, "stationlocal.js:161 function"},
{(const void*)w1524, "stationlocal.js:161 function"},
{(const void*)w1530, "stationlocal.js:163 function"},
{(const void*)w1543, "stationwild.js:12 function"},
{(const void*)g1587, "stationwild.js:31 function"}, {(const void*)w1587, "stationwild.js:31 function"},
{(const void*)w1660, "stationwild.js:60 function"},
{(const void*)w1862, "stationmoon.js:20 function"},
{(const void*)f1924, "stationway.js:44 hit3"},
{(const void*)w2016, "clouds.js:271 function"},
{(const void*)w2039, "weather.js:257 startAt"},
{(const void*)w2124, "groundwork.js:22 function"},
{(const void*)f2276, "lightview.js:38 rimmed2"},
{(const void*)f2327, "roadview.js:401 side8"},
{(const void*)f2338, "roadview.js:417 tarOf"},
{(const void*)w2411, "roadview.js:557 function"},
{(const void*)w2414, "roadview.js:563 function"},
{(const void*)f2452, "roadview.js:625 littles13"},
{(const void*)f2460, "roadview.js:634 fill"}, {(const void*)w2460, "roadview.js:634 fill"},
{(const void*)f2486, "roadview.js:725 zf"},
{(const void*)f2568, "roadview.js:869 lampNear"},
{(const void*)w2659, "roadview.js:320 draw"},
{(const void*)w2727, "roadview.js:940 function"},
{(const void*)w2937, "nevadacanyon.js:44 function"},
{(const void*)w2992, "africahouses.js:20 function"},
{(const void*)w3026, "africaview.js:88 function"},
{(const void*)w3084, "africamarket.js:65 function"},
{(const void*)w3195, "asiaplaces.js:68 function"},
{(const void*)w3274, "africaplaces.js:113 function"},
{(const void*)f3384, "floridacity.js:13 r4"},
{(const void*)f3409, "moonlock.js:61 downs"},
{(const void*)f3570, "mooncity.js:181 ripples"},
{(const void*)w3589, "mooncity.js:199 function"},
{(const void*)w3665, "moonlockview.js:57 tint"},
{(const void*)w3788, "japankit.js:157 function"},
{(const void*)f3796, "japankit.js:170 high4"},
{(const void*)f3832, "japantokyo.js:71 redtower"},
{(const void*)w3858, "japantokyo.js:135 function"},
{(const void*)f3881, "japantokyo.js:164 villa_"}, {(const void*)w3881, "japantokyo.js:164 villa_"},
{(const void*)f3919, "japantokyo.js:217 at19"},
{(const void*)f3953, "japantowns.js:31 posthouse"},
{(const void*)f4048, "stamps.js:73 leaf4"},
{(const void*)f4059, "coarse.js:36 mantled"},
{(const void*)f4127, "bridges.js:54 away3"},
{(const void*)w4168, "earth.js:77 function"},
{(const void*)f4249, "gorge.js:65 card"},
{(const void*)w4312, "sown.js:49 function"},
{(const void*)f4327, "terraces.js:8 quad2"},
{(const void*)w4340, "shuto.js:8 function"},
{(const void*)w4347, "roofs.js:89 function"},
{(const void*)f4483, "sites.js:335 ww"},
{(const void*)f4502, "mend.js:14 on14"},
{(const void*)f4710, "form3.js:179 spread3"},
{(const void*)f4758, "houses.js:40 yard"},
{(const void*)f4821, "cast.js:52 box11"},
{(const void*)f4872, "meet.js:91 wall4"}, {(const void*)w4872, "meet.js:91 wall4"},
{(const void*)w4977, "cliffs.js:17 function"},
{(const void*)w5014, "skin.js:11 function"},
{(const void*)w5022, "skin.js:15 function"},
{(const void*)w5090, "solid.js:27 shape10"},
{(const void*)f5157, "solid.js:80 patch6"},
{(const void*)f5232, "solid.js:141 nt"},
{(const void*)w5246, "solid.js:145 function"},
{(const void*)w5298, "moonview.js:28 function"},
{(const void*)f5343, "rear.js:71 X"}, {(const void*)w5343, "rear.js:71 X"},
{(const void*)w5358, "fork.js:28 function"},
{(const void*)w5427, "ground.js:41 function"},
{(const void*)f5454, "pace.js:45 planOf"},
{(const void*)f5538, "hello.js:109 sprite"},
{(const void*)w5571, "builder.js:76 function"},
{(const void*)f5661, "builder.js:95 seen4"}, {(const void*)w5661, "builder.js:95 seen4"},
{(const void*)w5687, "story.js:568 function"},
{(const void*)w5713, "story.js:588 level"},
{(const void*)f5745, "careerroad.js:48 drop4"},
{(const void*)f5789, "career.js:285 entrants"},
{(const void*)w5830, "career.js:415 function"},
{(const void*)w5832, "career.js:415 function"},
{(const void*)w5926, "career.js:805 function"},
{(const void*)w5945, "career.js:860 function"},
{(const void*)w5966, "career.js:904 function"},
{(const void*)w6072, "shoprudy.js:39 function"},
{(const void*)w6227, "shopollie.js:161 view"},
{(const void*)f6455, "shopshed.js:236 loses"}, {(const void*)w6455, "shopshed.js:236 loses"},
{(const void*)w6680, "shopdeal.js:26 function"},
{(const void*)f6698, "shopdeal.js:86 buy"},
{(const void*)w6717, "shopdeal.js:114 function"},
{(const void*)w6720, "shopdeal.js:115 function"},
{(const void*)w6728, "shopbig.js:17 fx"},
{(const void*)w6752, "shopbig.js:52 at"},
{(const void*)w6754, "shopbig.js:54 function"},
{(const void*)w6829, "main.js:77 function"},
{(const void*)w6872, "main.js:488 function"},
{(const void*)w6982, "draw.js:45 fingerTime"},
{(const void*)w7040, "draw.js:195 function"},
{(const void*)w7084, "draw.js:256 function"},
{(const void*)w7183, "dials2.js:38 function"},
{(const void*)w7236, "dials2.js:186 max"},
{(const void*)w7261, "dials2.js:254 function"},
{(const void*)w7288, "dials2.js:323 function"},
{(const void*)w7480, "dials.js:224 back"},
{(const void*)w7525, "dials.js:339 wing"},
{(const void*)w7584, "dials.js:421 pos"},
{(const void*)w7666, "dials.js:602 lights"},
{(const void*)w7748, "clocks.js:221 under"},
{(const void*)w7808, "report.js:7 mid"},
{(const void*)w7845, "report.js:45 send"},
{(const void*)w8054, "threewheel.js:32 function"},
{(const void*)w8151, "traffic.js:161 spare"},
{(const void*)w8198, "traffic.js:259 back"},
{(const void*)w8290, "traffic.js:421 lamps"},
{(const void*)w8301, "traffic.js:435 function"},
{(const void*)w8306, "traffic.js:458 bare"},
{(const void*)w8325, "traffic.js:474 lid"},
{(const void*)w8443, "traffic.js:664 back"},
{(const void*)w8481, "eight.js:142 bonnet"},
{(const void*)f8710, "young.js:7 D11"},
{(const void*)w8851, "bikes.js:567 draw"},
{(const void*)w8881, "street.js:198 dash"},
{(const void*)w8885, "street.js:246 bonnet"},
{(const void*)w8892, "street.js:304 bonnet"},
{(const void*)f8895, "street.js:318 p"},
{(const void*)w9030, "cars3.js:159 draw"},
{(const void*)w9065, "cars2.js:3 lens2"},
{(const void*)w9094, "cars2.js:288 front"},
{(const void*)w9241, "room.js:33 round"},
{(const void*)w9281, "young.js:45 before"},
{(const void*)w9358, "blades.js:9 one3"},
{(const void*)w9411, "germanykit.js:44 kids"},
{(const void*)w9484, "germanyview.js:27 winevillage"},
{(const void*)w9524, "germanyview.js:127 hives"},
{(const void*)w9562, "germanydom.js:10 arches"},
{(const void*)w9615, "slabs.js:14 h"},
{(const void*)w9663, "pumproofs.js:28 far"},
{(const void*)w9664, "pumproofs.js:29 h"},
{(const void*)w9666, "pumproofs.js:33 bandsOf"},
{(const void*)w9721, "germanystation.js:57 shop"},
{(const void*)w9765, "alpsview.js:9 smoke"},
{(const void*)w9821, "alpsview.js:86 function"},
{(const void*)w9897, "germanysights.js:42 containers"},
{(const void*)w9952, "germanysights.js:143 kirk"},
{(const void*)w9967, "germanyland.js:6 port"},
{(const void*)w9999, "germanyland.js:49 glass"},
{(const void*)w10009, "germanyland.js:59 function"},
{(const void*)f10019, "germanyland.js:70 on14"}, {(const void*)w10019, "germanyland.js:70 on14"},
{(const void*)w10045, "germanyland.js:170 function"},
{(const void*)w10195, "roadlamps.js:13 function"},
{(const void*)w10314, "townside.js:32 function"},
{(const void*)w10385, "roadfine.js:7 line4"},
{(const void*)w10448, "roadcars.js:178 pick2"},
{(const void*)w10459, "roadhorn.js:20 quick"},
{(const void*)w10476, "roadhorn.js:68 function"},
{(const void*)w10599, "roadclose.js:82 do"},
{(const void*)w10648, "roadroom.js:43 find"},
{(const void*)w10684, "roadhand.js:48 soil"},
{(const void*)w10697, "roadhand.js:75 strip"},
{(const void*)w10717, "roadhand.js:130 function"},
{(const void*)w10732, "roadround.js:5 slow"},
{(const void*)w10747, "roadpast.js:12 fresh"},
{(const void*)w10783, "traffic.js:23 pace"},
{(const void*)f10924, "roadage.js:92 lanes2"},
{(const void*)w10968, "roadage.js:161 function"},
{(const void*)w10971, "roadage.js:166 function"},
{(const void*)w11017, "figure.js:37 kneel"},
{(const void*)w11224, "stationkinds.js:19 lit4"},
{(const void*)w11258, "stationkinds.js:116 old"},
{(const void*)g11355, "stationlocal.js:11 function"}, {(const void*)w11355, "stationlocal.js:11 function"},
{(const void*)g11520, "stationlife.js:45 step5"}, {(const void*)w11520, "stationlife.js:45 step5"},
{(const void*)w11546, "stationlife.js:86 put"},
{(const void*)w11776, "africabeasts.js:78 ready3"},
{(const void*)w11821, "shopwrecks.js:1 star"},
{(const void*)w12125, "wild.js:141 ducks"},
{(const void*)w12221, "shopthings.js:33 g"},
{(const void*)w12307, "shopwrecks.js:4 function"},
{(const void*)w12312, "shopwrecks.js:6 hex4"},
{(const void*)f12402, "roaddust.js:32 due2"},
{(const void*)w12461, "light.js:143 lerp3"},
{(const void*)w12490, "stills.js:32 function"},
{(const void*)w12592, "alpssights.js:42 function"},
{(const void*)w12617, "alpssights.js:80 function"},
{(const void*)w12833, "alps.js:35 species"},
{(const void*)w12853, "tow.js:6 function"},
{(const void*)w12897, "nevadaview.js:46 saguaro"},
{(const void*)w13054, "nevadaland.js:29 utah"},
{(const void*)w13120, "nevadaregions.js:47 function"},
{(const void*)w13144, "nevadathird.js:26 species"},
{(const void*)w13159, "nevadasights.js:10 hidden"},
{(const void*)w13198, "nevadasights.js:51 function"},
{(const void*)w13294, "nevadasights.js:159 function"},
{(const void*)w13319, "nevadalittles.js:22 tent"},
{(const void*)w13362, "nevadalittles.js:83 conjurer"},
{(const void*)f13488, "nevadacity.js:65 arc2"},
{(const void*)w13504, "nevadacity.js:101 function"},
{(const void*)w13694, "africalittles.js:75 pumpkids"},
{(const void*)w13867, "africamarket.js:19 plastic"},
{(const void*)w13962, "asiaview.js:50 function"},
{(const void*)w14057, "asiaview.js:333 factory"},
{(const void*)f14159, "asiaplaces.js:168 roof6"},
{(const void*)w14253, "africaplaces.js:25 rift"},
{(const void*)w14279, "africaplaces.js:138 function"},
{(const void*)w14282, "africaplaces.js:142 function"},
{(const void*)w14301, "africaplaces.js:164 claymosque"},
{(const void*)w14306, "africaplaces.js:168 desertwell"},
{(const void*)w14350, "africaplaces.js:223 function"},
{(const void*)w14452, "asiabazaar.js:26 clothes"},
{(const void*)w14456, "asiabazaar.js:30 flowers"},
{(const void*)w14474, "asiabazaar.js:53 function"},
{(const void*)w14488, "asiabazaar.js:68 function"},
{(const void*)w14528, "asia.js:43 ground"},
{(const void*)w14567, "floridaview.js:22 liveoak"},
{(const void*)w14726, "floridaview.js:286 cropduster"},
{(const void*)f14881, "floridaplaces.js:240 Q6"},
{(const void*)w14960, "floridacity.js:57 day14"},
{(const void*)w14976, "florida.js:23 palms"},
{(const void*)w15084, "moonstamp.js:23 windows"},
{(const void*)w15228, "mooncity.js:15 hallPlace"},
{(const void*)w15256, "mooncity.js:91 lampPost"},
{(const void*)w15290, "mooncity.js:242 may"},
{(const void*)w15339, "moonlockview.js:118 css"},
{(const void*)f15617, "japantokyo.js:35 q2"},
{(const void*)w15720, "japanplaces.js:55 function"},
{(const void*)w15749, "japanplaces.js:81 function"},
{(const void*)w15757, "japanplaces.js:96 reflect"},
{(const void*)w15767, "japanroad.js:12 band5"},
{(const void*)w15802, "japanlittles.js:59 cats"},
{(const void*)w15849, "japanlittles.js:102 dango"},
{(const void*)w16008, "track.js:69 curved"},
{(const void*)w16105, "earth.js:111 steep2"},
{(const void*)w16139, "roofs.js:30 farm"},
{(const void*)w16190, "roofs.js:147 wordFor"},
{(const void*)w16281, "sites.js:42 car"},
{(const void*)w16309, "sites.js:78 ball"},
{(const void*)w16319, "sites.js:96 cart"},
{(const void*)w16363, "sites.js:145 function"},
{(const void*)w16369, "sites.js:148 function"},
{(const void*)w16405, "sites.js:229 function"},
{(const void*)w16463, "backs.js:11 alps"},
{(const void*)f16529, "moon.js:46 W9"}, {(const void*)w16529, "moon.js:46 W9"},
{(const void*)w16558, "moon.js:74 function"},
{(const void*)f16582, "moon.js:94 y"},
{(const void*)w16838, "meet.js:1 clocks"},
{(const void*)w16880, "loose.js:64 fly"},
{(const void*)w16932, "scene.js:20 function"},
{(const void*)w17071, "scene.js:217 function"},
{(const void*)w17190, "scene.js:335 function"},
{(const void*)w17256, "scene.js:427 function"},
{(const void*)w17295, "sky.js:10 constructor"},
{(const void*)w17360, "skin.js:6 blur2"},
{(const void*)w17479, "mirror.js:21 tidy"},
{(const void*)w17480, "mirror.js:21 function"},
{(const void*)w17504, "rules.js:51 function"},
{(const void*)w17512, "fallen.js:10 has"},
{(const void*)f17567, "moonview.js:60 one11"},
{(const void*)f17576, "moonview.js:77 V5"},
{(const void*)w17629, "rubber.js:21 next"},
{(const void*)w17678, "fall.js:18 function"},
{(const void*)f17746, "view.js:61 O2"}, {(const void*)w17746, "view.js:61 O2"},
{(const void*)f17789, "view.js:100 all6"},
{(const void*)w17923, "glass.js:98 function"},
{(const void*)w17996, "scene.js:199 fx"},
{(const void*)w18123, "crash.js:9 rand"},
{(const void*)w18212, "strip.js:4 ease12"},
{(const void*)w18257, "strip.js:113 hear"},
{(const void*)w18377, "rival.js:18 add"},
{(const void*)w18389, "body.js:7 lossOf"},
{(const void*)w18449, "pace.js:9 useCars"},
{(const void*)w18562, "evening.js:109 word"},
{(const void*)w18598, "crowd.js:143 crashed"},
{(const void*)w18675, "surroundlife.js:6 up3"},
{(const void*)w18700, "surroundlife.js:30 function"},
{(const void*)w18828, "surroundlife.js:165 function"},
{(const void*)w18831, "surroundlife.js:168 function"},
{(const void*)w18861, "surroundlife.js:199 function"},
{(const void*)w18905, "surround.js:36 function"},
{(const void*)w18916, "surround.js:47 function"},
{(const void*)w18929, "surround.js:60 function"},
{(const void*)w18931, "surround.js:62 function"},
{(const void*)w18987, "surround.js:121 function"},
{(const void*)w19114, "surround.js:273 vacuum"},
{(const void*)w19226, "station.js:213 function"},
{(const void*)w19238, "station.js:227 function"},
{(const void*)w19382, "stage.js:21 constructor"},
{(const void*)w19433, "stage.js:142 hose"},
{(const void*)f19493, "venue.js:76 white2"},
{(const void*)w19494, "venue.js:87 onto"},
{(const void*)w19506, "venue.js:107 function"},
{(const void*)w19556, "venue.js:161 function"},
{(const void*)w19619, "roaddock.js:16 keepRight"},
{(const void*)w19690, "reins.js:8 clamp34"},
{(const void*)f19735, "reins.js:105 d"},
{(const void*)w19740, "offroad.js:11 fresh"},
{(const void*)w20113, "heat.js:45 again"},
{(const void*)w20156, "story.js:39 act"},
{(const void*)w20166, "story.js:61 tease"},
{(const void*)w20284, "story.js:275 only"},
{(const void*)w20400, "story.js:479 function"},
{(const void*)w20402, "story.js:481 function"},
{(const void*)w20437, "roadwords.js:33 ok"},
{(const void*)w20443, "career.js:14 r2"},
{(const void*)w20448, "career.js:16 round52"},
{(const void*)w20688, "career.js:503 function"},
{(const void*)w20692, "career.js:504 text"},
{(const void*)w20707, "career.js:550 shift"},
{(const void*)w20765, "career.js:595 nosponsor"},
{(const void*)w20841, "career.js:729 otherBuilder"},
{(const void*)w20874, "career.js:926 function"},
{(const void*)f20914, "career.js:1001 d"},
{(const void*)w20987, "career.js:1039 function"},
{(const void*)w21035, "career.js:1074 out"},
{(const void*)w21056, "careerrun.js:19 run"},
{(const void*)w21057, "careerrun.js:21 open"},
{(const void*)w21130, "shoprudy.js:58 dying"},
{(const void*)w21325, "shopollie.js:84 lift4"},
{(const void*)w21444, "shopollie.js:192 function"},
{(const void*)w21449, "shophome.js:1 DIM"},
{(const void*)w21495, "shopdrive.js:26 light4"},
{(const void*)w21537, "shophome.js:12 has9"},
{(const void*)w21636, "shophome.js:135 function"},
{(const void*)w21734, "shopshed.js:101 screen4"},
{(const void*)w21921, "shoplife.js:43 at"},
{(const void*)w22099, "shop.js:74 function"},
{(const void*)w22101, "shop.js:78 sat"},
{(const void*)w22196, "shopdeal.js:16 function"},
{(const void*)w22306, "shopfilm.js:55 function"},
{(const void*)w22412, "firstevening.js:28 inked"},
{(const void*)w22493, "firstevening.js:172 heap"},
{(const void*)w22559, "tin.js:71 function"},
{(const void*)w22651, "weekcard.js:37 pumpAt"},
{(const void*)w22663, "weekcard.js:56 lines6"},
{(const void*)w22695, "weekcard.js:95 function"},
{(const void*)w22752, "weekcard.js:133 live"},
{(const void*)w22802, "weekcard.js:170 function"},
{(const void*)w22804, "weekcard.js:170 function"},
{(const void*)w22847, "weekcard.js:193 function"},
{(const void*)w22865, "weekcard.js:214 function"},
{(const void*)w23001, "storyart.js:113 bus"},
{(const void*)w23024, "storyart.js:123 back"},
{(const void*)w23033, "storyart.js:129 back"},
{(const void*)w23362, "roadpages.js:42 function"},
{(const void*)w23365, "roadpages.js:46 grid"},
{(const void*)w23395, "roadcards.js:45 europe"},
{(const void*)w23407, "roadcards.js:52 function"},
{(const void*)w23608, "careerview.js:176 facts"},
{(const void*)w23610, "careerview.js:179 deal"},
{(const void*)w23746, "main.js:36 function"},
{(const void*)w23747, "main.js:39 under12"},
{(const void*)w23809, "main.js:221 function"},
{(const void*)w23835, "main.js:266 upUp"},
{(const void*)w23884, "main.js:302 weak"},
{(const void*)w23901, "main.js:310 gearAuto"},
{(const void*)w23903, "main.js:311 bUp"},
{(const void*)w23909, "main.js:314 function"},
{(const void*)w24020, "main.js:425 race"},
{(const void*)w24156, "main.js:548 pick"},
{(const void*)w24171, "main.js:553 controls"},
{(const void*)w24187, "main.js:553 voices"},
{(const void*)w24251, "main.js:621 function"},
{(const void*)w24371, "main.js:834 hello"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
