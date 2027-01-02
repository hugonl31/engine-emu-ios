#include "game.hpp"
// there2 9149
Value f18(Value x_8716, Value y_8717, Box* y02_8706, Value leafy_8702) { 
return ({ const bool t377 = less(y_8717, y02_8706->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8702; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8716, y_8717}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// ROUND2 10844
Value f76(double s2_9258, double u_9259) { 
return listed({Value(0.0), Value(u_9259), Value((s2_9258 * std::sqrt((1.0 - (u_9259 * u_9259)))))});
}
// plate 11442
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9373 = c[0]; Value y_9374 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9375 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9376 = t1032; Value col_9377 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9375)); Value w_9378 = element(t1033, 0.0); Value h4_9379 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9373; ({ const Value t1035[] = {x_9376, y_9374, w_9378, h4_9379}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9377)) {
(void)({ const Value t1036 = P15_9373; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9376) - (num(w_9378) / 2.0)) + 0.6)), Value(((num(y_9374) - (num(h4_9379) / 2.0)) + 0.6)), Value((num(add(x_9376, Value((num(w_9378) / 2.0)))) - 0.6)), Value((num(add(y_9374, Value((num(h4_9379) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9377}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9373; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9376) - (num(w_9378) / 2.0))), Value((num(y_9374) - (num(h4_9379) / 2.0))), add(x_9376, Value((num(w_9378) / 2.0))), add(y_9374, Value((num(h4_9379) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9374) - (num(h4_9379) / 2.0))), add(y_9374, Value((num(h4_9379) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// shape2 19379
Value f171(Value i_9822, Value d_9823, Value p_9824, Value foot8_9825, double s2_9826, Value now5_9827, Value gloss_9828) { Globals& G = *now_; 
Value key7_9829 = ({ Value t2287 = add(add(i_9822, TX(67)), Value(s2_9826)); add(t2287, (truthy(gloss_9828) ? TX(199) : TX(2))); });
Value m3_9830 = ({ const Value t2288 = G.kept3_617; ({ const Value t2289[] = {key7_9829}; invoke(t2288, NM(75), SITE(1059), t2289, uint32_t(1)); }); });
if (truthy(m3_9830)) {
{
(void)({ const Value t2290 = G.kept3_617; ({ const Value t2291[] = {key7_9829}; invoke(t2290, NM(115), SITE(1060), t2291, uint32_t(1)); }); });
(void)({ const Value t2292 = G.kept3_617; ({ const Value t2293[] = {key7_9829, m3_9830}; invoke(t2292, NM(76), SITE(1061), t2293, uint32_t(2)); }); });
(void)({ const double t2296 = (truthy(get(m3_9830, NM(81), SITE(1065))) ? Jmin(1.0, (({ Value t2295 = ({ const Value t2294 = global(NM(218), SITE(1062)); invoke(t2294, NM(219), SITE(1063), nullptr, uint32_t(0)); }); (num(t2295) - num(get(m3_9830, NM(81), SITE(1064)))); }) / 450.0)) : 1.0); set(m3_9830, NM(220), Value(t2296), SITE(1066)); t2296; });
return m3_9830;
}
}
if ((equal(m3_9830, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_9831 = Value(function(w172, "make6", 1, {d_9823, p_9824, foot8_9825, Value(s2_9826), gloss_9828, key7_9829}, 2));
if (truthy(now5_9827)) {
return f172(Value(false), d_9823, p_9824, foot8_9825, s2_9826, gloss_9828, key7_9829);
}
if (!truthy(({ const Value t2297 = G.queue_618; ({ const Value t2298[] = {Value(function(w173, "", 1, {key7_9829}, 2))}; invoke(t2297, NM(73), SITE(1067), t2298, uint32_t(1)); }); }))) {
(void)({ const Value t2299 = G.queue_618; ({ const Value t2300[] = {made(SHAPE(14), {key7_9829, make6_9831})}; invoke(t2299, NM(2), SITE(1068), t2300, uint32_t(1)); }); });
}
if (!G.busy_622) {
{
(void)(G.busy_622 = true);
(void)({ const Value t2301[] = {G.next_7323, Value(40.0)}; call(global(NM(223), SITE(1069)), undefined, t2301, uint32_t(2)); });
}
}
return null;
}
// ring7 19873
Value f201(Value S44_10099, Value m3_10100) { Globals& G = *now_; 
Value q2_10101 = (less(m3_10100, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10099, m3_10100}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10099); double e_10102 = (num(lengthOf(q2_10101, SITE(1349))) - 1.0); Value l_10103 = ({ const Value t2810 = q2_10101; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10101, Value(e_10102)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10103;
}
// line3 38525
Value f459(Value x_11846, Value y_11847) { Globals& G = *now_; 
if (!G.has2_1058) {
{
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_11846);
(void)(G.ay_1061 = y_11847);
(void)({ const Value t6704 = get(G.P2_1043, NM(276), SITE(4036)); ({ const Value t6705[] = {G.c_1045, x_11846, y_11847}; invoke(t6704, NM(467), SITE(4037), t6705, uint32_t(3)); }); });
return undefined;
}
}
double u_11848 = (num(x_11846) - num(G.ax_1060)); double v_11849 = (num(y_11847) - num(G.ay_1061)); double d_11850 = ({ double t6708 = ({ double t6706 = u_11848; (t6706 * u_11848); }); (t6708 + ({ double t6707 = v_11849; (t6707 * v_11849); })); });
if (((G.held_1059 && !G.open_1069) && ((({ double t6709 = d_11850; (t6709 < G.far2_1068); }) || (({ double t6712 = ({ double t6710 = G.lx_1064; (t6710 * v_11849); }); (t6712 - ({ double t6711 = G.ly_1065; (t6711 * u_11848); })); }) < 0.0)) || (({ double t6715 = ({ double t6713 = u_11848; (t6713 * G.hy_1067); }); (t6715 - ({ double t6714 = v_11849; (t6714 * G.hx_1066); })); }) < 0.0)))) {
{
(void)({ const Value t6716 = get(G.P2_1043, NM(276), SITE(4038)); ({ const Value t6717[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t6716, NM(467), SITE(4039), t6717, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
(void)(G.held_1059 = false);
(void)(u_11848 = (num(x_11846) - num(G.ax_1060)));
(void)(v_11849 = (num(y_11847) - num(G.ay_1061)));
(void)(d_11850 = ({ double t6720 = ({ double t6718 = u_11848; (t6718 * u_11848); }); (t6720 + ({ double t6719 = v_11849; (t6719 * v_11849); })); }));
}
}
double e_11851 = ({ double t6722 = G.THIN2_1057; (t6722 / ({ Value t6721 = (less(G.kx_1053, Value(0.0), 0) ? Value((-num(G.kx_1053))) : G.kx_1053); Jmax(num(t6721), num((less(G.ky_1054, Value(0.0), 0) ? Value((-num(G.ky_1054))) : G.ky_1054))); })); }); double q2_11852 = (e_11851 / ({ const double t6723 = std::sqrt(d_11850); truthy(t6723) ? t6723 : 1e-9; })); double a2_11853 = ({ double t6724 = u_11848; (t6724 + (q2_11852 * v_11849)); }); double b_11854 = ({ double t6725 = v_11849; (t6725 - (q2_11852 * u_11848)); }); double g_11855 = ({ double t6726 = u_11848; (t6726 - (q2_11852 * v_11849)); }); double h4_11856 = ({ double t6727 = v_11849; (t6727 + (q2_11852 * u_11848)); });
if ((!G.held_1059 || G.open_1069)) {
{
(void)(G.held_1059 = true);
(void)(G.open_1069 = (d_11850 <= (e_11851 * e_11851)));
(void)(G.lx_1064 = a2_11853);
(void)(G.ly_1065 = b_11854);
(void)(G.hx_1066 = g_11855);
(void)(G.hy_1067 = h4_11856);
}
} else {
{
if ((({ double t6728 = (G.lx_1064 * b_11854); (t6728 - (G.ly_1065 * a2_11853)); }) > 0.0)) {
{
(void)(G.lx_1064 = a2_11853);
(void)(G.ly_1065 = b_11854);
}
}
if ((({ double t6729 = (g_11855 * G.hy_1067); (t6729 - (h4_11856 * G.hx_1066)); }) > 0.0)) {
{
(void)(G.hx_1066 = g_11855);
(void)(G.hy_1067 = h4_11856);
}
}
}
}
(void)(G.far2_1068 = d_11850);
(void)(G.px_1062 = x_11846);
(void)(G.py_1063 = y_11847);
return undefined;
}
// h4 45360
Value f577(double q2_12899, Value sd_12882, Value o_12877) { Globals& G = *now_; 
return ({ const Value t8978[] = {sd_12882, Value((763.0 + q2_12899)), get(o_12877, NM(532), SITE(5489)), get(o_12877, NM(126), SITE(5490))}; call(G.hash_268, undefined, t8978, uint32_t(4)); });
}
// inside13 48157
Value f763(Value c2_13776, Value kind4_13777, Value s2_13778) { 
for (Walk t10568(get(c2_13776, NM(637), SITE(6547))); t10568.next();) { Value i_13779 = t10568.now();
if (((equal(get(i_13779, NM(83), SITE(6548)), kind4_13777) && less(s2_13778, get(i_13779, NM(103), SITE(6549)), 3)) && less(s2_13778, get(i_13779, NM(101), SITE(6550)), 0))) {
return i_13779;
}
}
return null;
}
// ink2 50952
Value f894(Value p_14765, Value f3_14766, double W9_14767, double A3_14768, Value c2_14739, Value al_14756, double w_14754) { if (missing(W9_14767)) W9_14767 = 1.0; if (missing(A3_14768)) A3_14768 = 1.0; 
if (!truthy(p_14765)) {
return undefined;
}
if (truthy(f3_14766)) {
{
(void)({ const Value t12261 = f3_14766; set(c2_14739, NM(27), t12261, SITE(7877)); t12261; });
(void)({ const Value t12262 = c2_14739; ({ const Value t12263[] = {p_14765}; invoke(t12262, NM(204), SITE(7878), t12263, uint32_t(1)); }); });
}
}
if (truthy(W9_14767)) {
{
(void)({ const double t12264 = (num(al_14756) * A3_14768); set(c2_14739, NM(30), Value(t12264), SITE(7879)); t12264; });
(void)({ const double t12265 = (w_14754 * W9_14767); set(c2_14739, NM(290), Value(t12265), SITE(7880)); t12265; });
(void)({ const Value t12266 = c2_14739; ({ const Value t12267[] = {p_14765}; invoke(t12266, NM(291), SITE(7881), t12267, uint32_t(1)); }); });
(void)({ const Value t12268 = al_14756; set(c2_14739, NM(30), t12268, SITE(7882)); t12268; });
}
}
return undefined;
}
// function 50965
Value w895(const Call& c) { (void)c;     Value x_14769 = c[0]; 
return x_14769;
}
// hits 52310
bool f918(Value p_14973, Value q2_14974, Value m3_14975, Value n3_14976) { Globals& G = *now_; if (missing(m3_14975)) m3_14975 = Value(0.0); if (missing(n3_14976)) n3_14976 = m3_14975; 
double X_14977 = ({ Value t12722 = get(q2_14974, NM(7), SITE(8257)); (num(t12722) - num(get(p_14973, NM(7), SITE(8258)))); }); double Y_14978 = ({ Value t12723 = get(q2_14974, NM(8), SITE(8259)); (num(t12723) - num(get(p_14973, NM(8), SITE(8260)))); }); Value a2_14979 = add(get(p_14973, NM(60), SITE(8261)), n3_14976); Value b_14980 = add(get(p_14973, NM(129), SITE(8262)), m3_14975);
if ((((X_14977 * X_14977) + (Y_14978 * Y_14978)) > Jpow(num(({ Value t12725 = ({ Value t12724 = add(a2_14979, b_14980); add(t12724, get(q2_14974, NM(60), SITE(8263))); }); add(t12725, get(q2_14974, NM(129), SITE(8264))); })), 2.0))) {
return false;
}
Value C7_14981 = ({ const Value t12726[] = {Value(({ double t12729 = ({ Value t12727 = get(p_14973, NM(186), SITE(8265)); (num(t12727) * num(get(q2_14974, NM(186), SITE(8266)))); }); (t12729 + ({ Value t12728 = get(p_14973, NM(103), SITE(8267)); (num(t12728) * num(get(q2_14974, NM(103), SITE(8268)))); })); }))}; call(G.abs_1735, undefined, t12726, uint32_t(1)); }); Value S44_14982 = ({ const Value t12730[] = {Value(({ double t12733 = ({ Value t12731 = get(p_14973, NM(186), SITE(8269)); (num(t12731) * num(get(q2_14974, NM(103), SITE(8270)))); }); (t12733 - ({ Value t12732 = get(p_14973, NM(103), SITE(8271)); (num(t12732) * num(get(q2_14974, NM(186), SITE(8272)))); })); }))}; call(G.abs_1735, undefined, t12730, uint32_t(1)); });
return (((({ Value t12737 = ({ const Value t12734[] = {Value(({ double t12735 = (X_14977 * num(get(p_14973, NM(186), SITE(8273)))); (t12735 + (Y_14978 * num(get(p_14973, NM(103), SITE(8274))))); }))}; call(G.abs_1735, undefined, t12734, uint32_t(1)); }); less(t12737, ({ Value t12736 = add(a2_14979, Value((num(get(q2_14974, NM(60), SITE(8275))) * num(C7_14981)))); add(t12736, Value((num(get(q2_14974, NM(129), SITE(8276))) * num(S44_14982)))); }), 0); }) && ({ Value t12741 = ({ const Value t12738[] = {Value(({ double t12739 = ((-X_14977) * num(get(p_14973, NM(103), SITE(8277)))); (t12739 + (Y_14978 * num(get(p_14973, NM(186), SITE(8278))))); }))}; call(G.abs_1735, undefined, t12738, uint32_t(1)); }); less(t12741, ({ Value t12740 = add(b_14980, Value((num(get(q2_14974, NM(60), SITE(8279))) * num(S44_14982)))); add(t12740, Value((num(get(q2_14974, NM(129), SITE(8280))) * num(C7_14981)))); }), 0); })) && ({ Value t12746 = ({ const Value t12742[] = {Value(({ double t12743 = (X_14977 * num(get(q2_14974, NM(186), SITE(8281)))); (t12743 + (Y_14978 * num(get(q2_14974, NM(103), SITE(8282))))); }))}; call(G.abs_1735, undefined, t12742, uint32_t(1)); }); less(t12746, ({ Value t12745 = ({ Value t12744 = get(q2_14974, NM(60), SITE(8283)); add(t12744, Value((num(a2_14979) * num(C7_14981)))); }); add(t12745, Value((num(b_14980) * num(S44_14982)))); }), 0); })) && ({ Value t12751 = ({ const Value t12747[] = {Value(({ double t12748 = ((-X_14977) * num(get(q2_14974, NM(103), SITE(8284)))); (t12748 + (Y_14978 * num(get(q2_14974, NM(186), SITE(8285))))); }))}; call(G.abs_1735, undefined, t12747, uint32_t(1)); }); less(t12751, ({ Value t12750 = ({ Value t12749 = get(q2_14974, NM(129), SITE(8286)); add(t12749, Value((num(a2_14979) * num(S44_14982)))); }); add(t12750, Value((num(b_14980) * num(C7_14981)))); }), 0); }));
}
// at19 56738
double f948(double u_15323, Value e_15298, Value f3_15299, Value Z7_15297) { 
return ({ double t13495 = (num(e_15298) * num(f3_15299)); (t13495 * ({ double t13494 = (1.0 / num(add(Z7_15297, Value(u_15323)))); (t13494 - (1.0 / num(Z7_15297))); })); });
}
// function 57905
Value w986(const Call& c) { (void)c;   const Value kit5_15452 = c.fn->held_()[0]; const Value o_15422 = c.fn->held_()[1]; const Value Rh_15467 = c.fn->held_()[2]; const Value L5_15458 = c.fn->held_()[3];   
return f990(kit5_15452, get(o_15422, NM(84), SITE(9097)), Rh_15467, false, L5_15458);
}
// map 58340
Value w1028(const Call& c) { (void)c;   const Value area6_15589 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
return ({ const Value t14423[] = {listed({listed({Value((num(x_15594) - 0.06)), Value((num(y_15595) - 0.06))}), listed({add(x_15594, Value(0.16)), add(y_15595, Value(0.04))}), listed({add(x_15594, Value(0.18)), add(y_15595, Value(0.3))}), listed({Value((num(x_15594) - 0.06)), add(y_15595, Value(0.2))})}), ({ const Value t14424[] = {TX(836)}; call(tint4_15586, undefined, t14424, uint32_t(1)); })}; call(area6_15589, undefined, t14423, uint32_t(2)); });
}
// harp 58470
Value w1064(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1]; const Value area6_15589 = c.fn->held_()[2];   
return ({ Value t14579 = add(element(S44_15591, 0.0), Value(0.12)); Value t14580 = add(element(S44_15591, 1.0), Value(0.13)); f991(t14579, t14580, 0.06, 0.045, ({ const Value t14578[] = {TX(846)}; call(tint4_15586, undefined, t14578, uint32_t(1)); }), undefined, area6_15589); });
}
// trace_ 59205
Value f1107(Value l_15913, Box* c2_15675) { 
(void)({ const Value t15509 = c2_15675->v; ({ const Value t15510[] = {element(element(l_15913, 0.0), 0.0), element(element(l_15913, 0.0), 1.0)}; invoke(t15509, NM(326), SITE(9882), t15510, uint32_t(2)); }); });
{ double i_15914 = 1.0;
for (; ({ double t15512 = i_15914; less(Value(t15512), lengthOf(l_15913, SITE(9883)), 2); }); (i_15914 = (i_15914 + 1.0))) {
{
Value a2_15915 = element(l_15913, ({ double t15513 = i_15914; Jmod(t15513, num(lengthOf(l_15913, SITE(9884)))); })); Value b_15916 = element(l_15913, ({ double t15514 = (i_15914 + 1.0); Jmod(t15514, num(lengthOf(l_15913, SITE(9885)))); }));
if ((i_15914 < 7.0)) {
(void)({ const Value t15515 = c2_15675->v; ({ const Value t15516[] = {element(a2_15915, 0.0), element(a2_15915, 1.0), Value((num(({ Value t15517 = element(a2_15915, 0.0); add(t15517, element(b_15916, 0.0)); })) / 2.0)), Value((num(({ Value t15518 = element(a2_15915, 1.0); add(t15518, element(b_15916, 1.0)); })) / 2.0))}; invoke(t15515, NM(327), SITE(9886), t15516, uint32_t(4)); }); });
} else {
(void)({ const Value t15519 = c2_15675->v; ({ const Value t15520[] = {element(a2_15915, 0.0), element(a2_15915, 1.0)}; invoke(t15519, NM(276), SITE(9887), t15520, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15521 = c2_15675->v; invoke(t15521, NM(277), SITE(9888), nullptr, uint32_t(0)); });
return undefined;
}
// empty 62044
Value f1208(double light5_16750, Value heap5_16711, Value c2_16669, Value G23_16682, Value css12_16670, Value I2_16685, Value T6_16663, Value n3_16675) { if (missing(light5_16750)) light5_16750 = 1.0; 
return ({ const Value t18863 = heap5_16711; ({ const Value t18864[] = {Value(function(w1209, "", 2, {c2_16669, G23_16682, Value(light5_16750), css12_16670, I2_16685, T6_16663, n3_16675}, 2))}; invoke(t18863, NM(21), SITE(11931), t18864, uint32_t(1)); }); });
}
// at19 63607
Value f1287(Value X_17230, Value z_17231, Value PX_17207, Value PY_17208, Value world_17203) { 
return listed({({ const Value t19781[] = {X_17230, z_17231}; call(PX_17207, undefined, t19781, uint32_t(2)); }), ({ const Value t19782[] = {({ const Value t19783 = world_17203; ({ const Value t19784[] = {X_17230}; invoke(t19783, NM(42), SITE(12598), t19784, uint32_t(1)); }); }), z_17231}; call(PY_17208, undefined, t19782, uint32_t(2)); })});
}
// house 63853
Value f1329(Value K2_17409, Value B14_17410, Value look7_17411, Value P15_17412, Value warm16_17413, Value i_17414) { Globals& G = *now_; 
const Value t20112 = K2_17409; needObject(t20112); Value c2_17415 = get(t20112, NM(186), SITE(12798)); const Value t20113 = G.WC_2131; needObject(t20113); Value a2_17416 = get(t20113, NM(60), SITE(12799)); Value b_17417 = get(t20113, NM(129), SITE(12800)); double w_17418 = (num(b_17417) - num(a2_17416)); Value m3_17419 = get(B14_17410, NM(302), SITE(12801));
(void)({ const Value t20114 = B14_17410; ({ const Value t20115[] = {a2_17416, Value(0.0), Value(w_17418), Value(2.7), ({ const Value t20116[] = {get(look7_17411, NM(568), SITE(12802))}; call(P15_17412, undefined, t20116, uint32_t(1)); })}; invoke(t20114, NM(120), SITE(12803), t20115, uint32_t(5)); }); });
if (!equal(get(look7_17411, NM(83), SITE(12804)), TX(577))) {
(void)({ const Value t20117 = B14_17410; ({ const Value t20118[] = {a2_17416, Value(0.0), Value(w_17418), Value(0.5), ({ const Value t20119[] = {({ const Value t20120 = get(look7_17411, NM(568), SITE(12805)); ({ const Value t20121[] = {Value(function(w1330, "", 1, {}, 2))}; invoke(t20120, NM(16), SITE(12806), t20121, uint32_t(1)); }); })}; call(P15_17412, undefined, t20119, uint32_t(1)); }), Value(false)}; invoke(t20117, NM(120), SITE(12807), t20118, uint32_t(6)); }); });
}
if (truthy(get(look7_17411, NM(1113), SITE(12808)))) {
(void)({ const Value t20122 = B14_17410; ({ const Value t20123[] = {({ const Value t20124 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t20125[] = {Value(function(w1331, "", 1, {a2_17416, b_17417}, 2))}; invoke(t20124, NM(16), SITE(12809), t20125, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t20122, NM(210), SITE(12810), t20123, uint32_t(3)); }); });
}
for (Walk t20126(listed({listed({Value((num(get(G.WC_2131, NM(1083), SITE(12811))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2131, NM(1083), SITE(12812)), Value(1.6)), Value(1.0)})})); t20126.next();) { const Value t20127 = listOf(t20126.now()); Value x_17423 = element(t20127, 0.0); Value who3_17424 = element(t20127, 1.0);
{
(void)({ const Value t20128 = B14_17410; ({ const Value t20129[] = {x_17423, Value(0.0), Value(1.0), Value(2.1), ({ const Value t20130[] = {(truthy(who3_17424) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17412, undefined, t20130, uint32_t(1)); })}; invoke(t20128, NM(120), SITE(12813), t20129, uint32_t(5)); }); });
(void)({ const Value t20131 = B14_17410; ({ const Value t20132[] = {add(x_17423, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t20133 = K2_17409; ({ const Value t20134[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t20133, NM(479), SITE(12814), t20134, uint32_t(2)); }); })}; invoke(t20131, NM(349), SITE(12815), t20132, uint32_t(4)); }); });
(void)({ const Value t20135 = B14_17410; ({ const Value t20136[] = {(truthy(who3_17424) ? listed({listed({add(x_17423, Value(0.5)), Value(1.64)}), listed({add(x_17423, Value(0.34)), Value(1.3)}), listed({add(x_17423, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17423, Value(0.38)), Value(1.62)}), listed({add(x_17423, Value(0.62)), Value(1.62)}), listed({add(x_17423, Value(0.57)), Value(1.3)}), listed({add(x_17423, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t20135, NM(509), SITE(12816), t20136, uint32_t(3)); }); });
(void)({ const Value t20137 = B14_17410; ({ const Value t20138[] = {add(x_17423, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t20139 = K2_17409; ({ const Value t20140[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t20139, NM(479), SITE(12817), t20140, uint32_t(2)); }); })}; invoke(t20137, NM(349), SITE(12818), t20138, uint32_t(4)); }); });
}
}
for (Walk t20141(listed({add(a2_17416, Value(0.3)), Value((num(b_17417) - 1.0))})); t20141.next();) { Value x_17425 = t20141.now();
{
(void)({ const Value t20142 = B14_17410; ({ const Value t20143[] = {x_17425, Value(1.85), Value(0.7), Value(0.42), call(warm16_17413, undefined, nullptr, uint32_t(0))}; invoke(t20142, NM(120), SITE(12819), t20143, uint32_t(5)); }); });
(void)({ const Value t20144 = B14_17410; ({ const Value t20145[] = {listed({listed({listed({add(x_17425, Value(0.35)), Value(1.85)}), listed({add(x_17425, Value(0.35)), Value(2.27)})})})}; invoke(t20144, NM(210), SITE(12820), t20145, uint32_t(1)); }); });
}
}
(void)({ const Value t20146[] = {B14_17410, look7_17411, P15_17412, a2_17416, b_17417, Value(2.7), Value(1.15)}; call(G.lid4_2147, undefined, t20146, uint32_t(7)); });
(void)({ const Value t20147 = B14_17410; ({ const Value t20148[] = {Value((num(add(a2_17416, Value((w_17418 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t20149 = K2_17409; ({ const Value t20150[] = {({ const Value t20151[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17412, undefined, t20151, uint32_t(1)); })}; invoke(t20149, NM(479), SITE(12821), t20150, uint32_t(1)); }); })}; invoke(t20147, NM(120), SITE(12822), t20148, uint32_t(5)); }); });
Value wc2_17420 = ({ const Value t20153 = ({ const Value t20152[] = {get(K2_17409, NM(515), SITE(12823)), get(i_17414, NM(103), SITE(12824)), TX(1115)}; call(G.wordAt_1196, undefined, t20152, uint32_t(3)); }); truthy(t20153) ? t20153 : get(look7_17411, NM(626), SITE(12825)); });
(void)({ const Value t20154 = B14_17410; ({ const Value t20155[] = {wc2_17420, add(a2_17416, Value((w_17418 / 2.0))), Value(2.35), ({ const Value t20156[] = {wc2_17420, Value(2.0), Value(0.27)}; call(G.fitOf_1205, undefined, t20156, uint32_t(3)); }), ({ const Value t20157 = K2_17409; ({ const Value t20158[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t20157, NM(479), SITE(12826), t20158, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t20154, NM(39), SITE(12827), t20155, uint32_t(7)); }); });
(void)({ const Value t20159 = B14_17410; ({ const Value t20160[] = {add(b_17417, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t20161[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17412, undefined, t20161, uint32_t(1)); })}; invoke(t20159, NM(120), SITE(12828), t20160, uint32_t(5)); }); });
(void)({ const Value t20162 = B14_17410; ({ const Value t20163[] = {listed({listed({listed({add(b_17417, Value(0.35)), Value(0.72)}), listed({add(b_17417, Value(0.35)), Value(0.94)}), listed({add(b_17417, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17419)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t20162, NM(210), SITE(12829), t20163, uint32_t(4)); }); });
if (less(get(get(K2_17409, NM(207), SITE(12830)), NM(65), SITE(12831)), Value(0.01), 1)) {
{
Value X_17426 = ({ const Value t20164 = B14_17410; ({ const Value t20165[] = {add(get(G.WC_2131, NM(1083), SITE(12832)), Value(0.8))}; invoke(t20164, NM(481), SITE(12833), t20165, uint32_t(1)); }); }); Value Y_17427 = ({ const Value t20166 = B14_17410; ({ const Value t20167[] = {Value(2.3), get(G.WC_2131, NM(1083), SITE(12834))}; invoke(t20166, NM(485), SITE(12835), t20167, uint32_t(2)); }); }); Value g_17428 = ({ const Value t20168 = c2_17415; ({ const Value t20169[] = {X_17426, Y_17427, Value(0.0), X_17426, Y_17427, Value((3.4 * num(m3_17419)))}; invoke(t20168, NM(44), SITE(12836), t20169, uint32_t(6)); }); });
(void)({ const Value t20170 = g_17428; ({ const Value t20171[] = {Value(0.0), ({ const Value t20172 = K2_17409; ({ const Value t20173[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17409, NM(207), SITE(12837)), NM(65), SITE(12838)))))}; invoke(t20172, NM(479), SITE(12839), t20173, uint32_t(2)); }); })}; invoke(t20170, NM(45), SITE(12840), t20171, uint32_t(2)); }); });
(void)({ const Value t20174 = g_17428; ({ const Value t20175[] = {Value(1.0), ({ const Value t20176 = K2_17409; ({ const Value t20177[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20176, NM(479), SITE(12841), t20177, uint32_t(2)); }); })}; invoke(t20174, NM(45), SITE(12842), t20175, uint32_t(2)); }); });
(void)({ const Value t20178 = g_17428; set(c2_17415, NM(27), t20178, SITE(12843)); t20178; });
(void)({ const Value t20179 = c2_17415; ({ const Value t20180[] = {Value((num(X_17426) - (3.4 * num(m3_17419)))), Value((num(Y_17427) - (3.4 * num(m3_17419)))), Value((6.8 * num(m3_17419))), Value((6.8 * num(m3_17419)))}; invoke(t20179, NM(46), SITE(12844), t20180, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1329(const Call& c) { (void)c;  return Value(f1329(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 65236
Value w1531(const Call& c) { (void)c;     Value a2_17882 = c[0]; 
return ({ const Value t22873 = a2_17882; ({ const Value t22874[] = {Value(1.0)}; invoke(t22873, NM(143), SITE(14541), t22874, uint32_t(1)); }); });
}
// function 66441
Value w1665(const Call& c) { (void)c;     Value m3_18191 = c[0]; 
(void)({ const double t25425 = 0.0; set(m3_18191, NM(145), Value(t25425), SITE(16304)); t25425; });
(void)({ const double t25426 = 0.0; set(m3_18191, NM(1006), Value(t25426), SITE(16305)); t25426; });
(void)({ const Value t25427 = TX(1495); set(m3_18191, NM(1161), t25427, SITE(16306)); t25427; });
return undefined;
}
// back6 66577
Value f1688(Value S44_18230) { 
return get(S44_18230, NM(158), SITE(16519));
}
Value w1688(const Call& c) { (void)c; const Value S44_18230 = c.fn->held_()[0]; return Value(f1688(S44_18230)); }
// function 66908
Value w1728(const Call& c) { (void)c;   const Value at19_18346 = c.fn->held_()[0]; const Value S44_18342 = c.fn->held_()[1];  Value a2_18347 = c[0]; Value i_18348 = c[1]; 
return ({ const Value t26351 = a2_18347; ({ const Value t26352[] = {add(at19_18346, Value(((num(i_18348) - 1.0) * 0.9))), ({ Value t26353 = get(S44_18342, NM(522), SITE(16858)); add(t26353, Value(((num(i_18348) - 1.0) * 0.14))); }), made(SHAPE(282), {Value(true)})}; invoke(t26351, NM(1136), SITE(16859), t26352, uint32_t(3)); }); });
}
// function 67274
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18456 = c[0]; 
Value a2_18457 = ({ const Value t27106 = S44_18456; ({ const Value t27107[] = {TX(1135), ({ const Value t27108 = S44_18456; ({ const Value t27109[] = {TX(13), TX(9)}; invoke(t27108, NM(1137), SITE(17373), t27109, uint32_t(2)); }); })}; invoke(t27106, NM(1138), SITE(17374), t27107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27110 = a2_18457; ({ const Value t27111[] = {get(S44_18456, NM(7), SITE(17375)), get(S44_18456, NM(522), SITE(17376))}; invoke(t27110, NM(1136), SITE(17377), t27111, uint32_t(2)); }); })});
const Value t27113 = listOf(({ const Value t27112[] = {S44_18456}; call(G.snack_2183, undefined, t27112, uint32_t(1)); })); Value has10_18458 = element(t27113, 0.0); Value p_18459 = element(t27113, 1.0);
(void)(co_await Each{({ const Value t27114 = a2_18457; ({ const Value t27115[] = {p_18459, ({ const Value t27116 = S44_18456; ({ const Value t27117[] = {Value(8.0), Value(16.0)}; invoke(t27116, NM(126), SITE(17378), t27117, uint32_t(2)); }); }), made(SHAPE(185), {has10_18458, TX(1624)})}; invoke(t27114, NM(1140), SITE(17379), t27115, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27118[] = {S44_18456, a2_18457, ({ const Value t27119 = S44_18456; ({ const Value t27120[] = {Value(10.0), Value(25.0)}; invoke(t27119, NM(126), SITE(17380), t27120, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27118, uint32_t(3)); })});
if (truthy(({ const Value t27121 = S44_18456; ({ const Value t27122[] = {Value(0.3)}; invoke(t27121, NM(124), SITE(17381), t27122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27123[] = {S44_18456, a2_18457, Value(14.0)}; call(G.smoker_7560, undefined, t27123, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t27124 = a2_18457; invoke(t27124, NM(143), SITE(17382), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72158
Value w1948(const Call& c) { (void)c;   const Value c2_19139 = c.fn->held_()[0]; const Value q2_19145 = c.fn->held_()[1]; const double turn8_19164 = num(c.fn->held_()[2]); const Value f3_19196 = c.fn->held_()[3];   
(void)({ const Value t30395 = c2_19139; ({ Arr* t30396 = array(1); spread(t30396, get(q2_19145, NM(124), SITE(19662))); const Value t30396r = invoke(t30395, NM(187), SITE(19663), t30396->a, uint32_t(t30396->n)); keep(t30396); t30396r; }); });
(void)({ const Value t30397 = c2_19139; ({ const Value t30398[] = {Value(turn8_19164)}; invoke(t30397, NM(279), SITE(19664), t30398, uint32_t(1)); }); });
(void)call(f3_19196, undefined, nullptr, uint32_t(0));
return undefined;
}
// recipe 74080
Value f1995(Value o_19927, Value q2_19928, Value out10_19929) { Globals& G = *now_; if (missing(out10_19929)) out10_19929 = Value(object()); 
const Value t31841 = q2_19928; needObject(t31841); Value land3_19930 = get(t31841, NM(104), SITE(20497)); Value seed2_19931 = get(t31841, NM(516), SITE(20498)); Value s2_19932 = get(t31841, NM(103), SITE(20499)); Value t_19933 = get(t31841, NM(174), SITE(20500)); Value t31842 = get(t31841, NM(502), SITE(20501)); if (t31842.undef()) t31842 = Value(200.0); Value day17_19934 = t31842; Value t31843 = get(t31841, NM(651), SITE(20502)); if (t31843.undef()) t31843 = Value(0.87); Value lat2_19935 = t31843; Value t31844 = get(t31841, NM(547), SITE(20503)); if (t31844.undef()) t31844 = Value(30.0); Value el2_19936 = t31844; Value c2_19937 = ({ const Value t31845[] = {({ const Value t31846 = get(o_19927, NM(551), SITE(20504)); !t31846.none() ? t31846 : Value(0.0); })}; call(G.clamp4_264, undefined, t31845, uint32_t(1)); }); Value R6_19938 = ({ const Value t31847 = get(q2_19928, NM(623), SITE(20505)); truthy(t31847) ? t31847 : Value(object()); }); Value sere_19940 = f1996(TX(1802), R6_19938); double h4_19941 = Jmod((Jmod(num(t_19933), 24.0) + 24.0), 24.0); double doy_19942 = ({ double t31850 = ({ double t31849 = ({ Value t31848 = add(day17_19934, Value((num(t_19933) / 24.0))); Jmod(num(t31848), G.YEAR3_2328); }); (t31849 + G.YEAR3_2328); }); Jmod(t31850, G.YEAR3_2328); }); bool south_19943 = less(lat2_19935, Value(0.0), 0); Value T6_19944 = add(Value((num(day17_19934) * 24.0)), t_19933); Value temp_19945 = ({ const Value t31851 = get(o_19927, NM(608), SITE(20506)); !t31851.none() ? t31851 : Value(15.0); }); Value rain2_19946 = ({ const Value t31852[] = {({ const Value t31854 = ({ const Value t31853 = get(o_19927, NM(456), SITE(20507)); !t31853.none() ? t31853 : get(o_19927, NM(542), SITE(20508)); }); !t31854.none() ? t31854 : Value(0.0); })}; call(G.clamp4_264, undefined, t31852, uint32_t(1)); }); Value fit5_19947 = ({ const Value t31855 = element(G.FIT_2332, land3_19930); truthy(t31855) ? t31855 : get(G.FIT_2332, NM(816), SITE(20509)); });
double summer3_19948 = (0.5 - (0.5 * std::cos(({ double t31856 = ((doy_19942 - (south_19943 ? 202.0 : 20.0)) / G.YEAR3_2328); (t31856 * G.TAU26_2326); })))); Value warm16_19949 = ({ const Value t31857[] = {temp_19945, Value(5.0), Value(21.0)}; call(G.ease_267, undefined, t31857, uint32_t(3)); }); double grow3_19950 = ({ double t31859 = (num(({ const Value t31858[] = {Value(h4_19941)}; call(G.day__2334, undefined, t31858, uint32_t(1)); })) * num(warm16_19949)); (t31859 * (1.0 - (0.2 * num(sere_19940)))); }); double late3_19951 = ({ double t31864 = ({ Value t31862 = ({ const Value t31860[] = {Value(h4_19941), Value(11.8), Value(15.0)}; call(G.ease_267, undefined, t31860, uint32_t(3)); }); (num(t31862) * (1.0 - num(({ const Value t31861[] = {Value(h4_19941), Value(20.5), Value(23.6)}; call(G.ease_267, undefined, t31861, uint32_t(3)); })))); }); (t31864 * num(({ const Value t31863[] = {temp_19945, Value(12.0), Value(24.0)}; call(G.ease_267, undefined, t31863, uint32_t(3)); }))); }); Value sea_19952 = f1996(TX(618), R6_19938); double low__19953 = (equal(land3_19930, TX(56)) ? 0.7 : (equal(land3_19930, TX(48)) ? (0.7 - (0.45 * num(sere_19940))) : 0.0)); Value crag2_19954 = ({ const Value t31865[] = {Value(low__19953), Value(0.7), f1996(TX(1803), R6_19938)}; call(G.mix3_265, undefined, t31865, uint32_t(3)); }); Value hills6_19955 = ({ const Value t31866[] = {crag2_19954, Value(1.0), f1996(TX(594), R6_19938)}; call(G.mix3_265, undefined, t31866, uint32_t(3)); }); Value wind_19956 = ({ const Value t31867[] = {Value((num(({ const Value t31868 = get(o_19927, NM(541), SITE(20510)); !t31868.none() ? t31868 : Value(3.0); })) / 12.0))}; call(G.clamp4_264, undefined, t31867, uint32_t(1)); }); double frost_19957 = (1.0 - num(({ const Value t31869[] = {temp_19945, Value((-3.0)), Value(8.0)}; call(G.ease_267, undefined, t31869, uint32_t(3)); })));
Value own9_19958 = made(SHAPE(381), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_19950))), Value(((0.22 + (1.5 * grow3_19950)) + (0.5 * num(sea_19952)))), Value((0.2 + (1.2 * grow3_19950))), Value((0.05 + ((1.3 * grow3_19950) * (0.4 + (0.6 * summer3_19948))))), Value((0.15 + ((0.8 * num(warm16_19949)) * (0.4 + (0.6 * summer3_19948))))), Value(((1.9 * late3_19951) * (((equal(land3_19930, TX(47)) || equal(land3_19930, TX(487))) || equal(land3_19930, TX(527))) ? (0.25 + (0.75 * summer3_19948)) : (summer3_19948 * summer3_19948)))), Value((1.1 - (0.3 * grow3_19950))), Value(1.0), Value((((1.1 - (0.4 * grow3_19950)) + (0.5 * num(sea_19952))) + (0.3 * frost_19957))), Value((({ double t31870 = (1.05 + (0.4 * num(sea_19952))); (t31870 + (0.3 * num(wind_19956))); }) - (0.25 * grow3_19950))), Value(({ double t31876 = (0.55 + (0.7 * ({ double t31875 = ({ Value t31873 = ({ const Value t31871[] = {Value(h4_19941), Value(4.0), Value(5.5)}; call(G.ease_267, undefined, t31871, uint32_t(3)); }); (num(t31873) * (1.0 - num(({ const Value t31872[] = {Value(h4_19941), Value(8.0), Value(10.0)}; call(G.ease_267, undefined, t31872, uint32_t(3)); })))); }); Jmax(t31875, num(({ const Value t31874[] = {Value(h4_19941), Value(16.0), Value(18.5)}; call(G.ease_267, undefined, t31874, uint32_t(3)); }))); }))); (t31876 + (0.3 * num(sea_19952))); })), Value(((0.3 + (0.75 * grow3_19950)) + (0.25 * num(wind_19956)))), Value((0.1 + ((((0.9 * late3_19951) + (0.3 * num(wind_19956))) * (0.35 + (0.65 * summer3_19948))) * num(warm16_19949)))), Value((0.7 + (0.6 * frost_19957))), Value(({ double t31877 = (0.25 + (0.9 * num(hills6_19955))); (t31877 * (0.55 + (0.8 * num(wind_19956)))); })), Value((0.4 + (0.4 * num(wind_19956)))), Value((((({ double t31880 = (1.5 * num(({ const Value t31878[] = {Value(h4_19941), Value(4.5), Value(7.0)}; call(G.ease_267, undefined, t31878, uint32_t(3)); }))); (t31880 * (1.0 - num(({ const Value t31879[] = {Value(h4_19941), Value(11.0), Value(14.5)}; call(G.ease_267, undefined, t31879, uint32_t(3)); })))); }) * summer3_19948) * num(warm16_19949)) + 0.12)), Value((((0.1 + ({ double t31883 = (1.25 * num(({ const Value t31881[] = {Value(h4_19941), Value(15.5), Value(18.5)}; call(G.ease_267, undefined, t31881, uint32_t(3)); }))); (t31883 * (1.0 - num(({ const Value t31882[] = {Value(h4_19941), Value(21.5), Value(23.5)}; call(G.ease_267, undefined, t31882, uint32_t(3)); })))); })) * summer3_19948) * num(warm16_19949)))});
(void)({ const Value t31884 = own9_19958; const Value t31886 = get(t31884, NM(1276), SITE(20511)); const double t31887 = (num(t31886) * (1.0 - (0.6 * num(sere_19940)))); set(t31884, NM(1276), Value(t31887), SITE(20512)); t31887; });
(void)({ const Value t31888 = own9_19958; const Value t31890 = get(t31888, NM(1186), SITE(20513)); const double t31891 = (num(t31890) * (1.0 - (0.5 * num(sere_19940)))); set(t31888, NM(1186), Value(t31891), SITE(20514)); t31891; });
if (equal(land3_19930, TX(487))) {
{
(void)({ const Value t31892 = own9_19958; const Value t31894 = get(t31892, NM(1276), SITE(20515)); const double t31895 = (num(t31894) * (1.0 + (3.0 * num(sea_19952)))); set(t31892, NM(1276), Value(t31895), SITE(20516)); t31895; });
(void)({ const Value t31896 = own9_19958; const Value t31898 = get(t31896, NM(1186), SITE(20517)); const double t31899 = (num(t31898) * (1.0 + (1.5 * num(sea_19952)))); set(t31896, NM(1186), Value(t31899), SITE(20518)); t31899; });
(void)({ const Value t31900 = own9_19958; const Value t31902 = get(t31900, NM(1271), SITE(20519)); const double t31903 = (num(t31902) * (1.0 - (0.9 * num(sea_19952)))); set(t31900, NM(1271), Value(t31903), SITE(20520)); t31903; });
(void)({ const Value t31904 = own9_19958; const Value t31906 = get(t31904, NM(1269), SITE(20521)); const double t31907 = (num(t31906) * (1.0 - (0.85 * num(sea_19952)))); set(t31904, NM(1269), Value(t31907), SITE(20522)); t31907; });
}
}
Value w_19959 = ({ const Value t31909 = out10_19929; Value t31908 = get(t31909, NM(4), SITE(20523)); if (!truthy(t31908)) { t31908 = Value(object()); set(t31909, NM(4), t31908, SITE(20524)); } t31908; });
double sum5_19960 = 0.0;
{ double i_19973 = 0.0;
for (; ({ double t31911 = i_19973; less(Value(t31911), lengthOf(G.NAMES4_2330, SITE(20525)), 0); }); (i_19973 = (i_19973 + 1.0))) {
{
Value k_19974 = ({ Value t31912 = G.NAMES4_2330; element(t31912, i_19973); }); double n3_19975 = ({ double t31917 = (0.68 * num(({ const Value t31913[] = {seed2_19931, Value((3000.0 + i_19973)), Value(({ double t31914 = (num(s2_19932) / G.WAY2_2336); (t31914 + (num(T6_19944) * G.HOURS_2337)); }))}; call(G.noise_269, undefined, t31913, uint32_t(3)); }))); (t31917 + (0.42 * num(({ const Value t31915[] = {seed2_19931, Value((3040.0 + i_19973)), Value(({ double t31916 = (num(s2_19932) / (G.WAY2_2336 * 0.43)); (t31916 - ((num(T6_19944) * G.HOURS_2337) * 1.3)); }))}; call(G.noise_269, undefined, t31915, uint32_t(3)); })))); }); double v_19976 = ({ double t31922 = (({ double t31921 = ({ Value t31919 = ({ const Value t31918 = element(fit5_19947, k_19974); !t31918.none() ? t31918 : Value(1.0); }); (num(t31919) * num(element(own9_19958, k_19974))); }); (t31921 * num(add(Value(0.004), ({ const Value t31920[] = {c2_19937, get(element(G.SKIES_2329, k_19974), NM(186), SITE(20526))}; call(G.bell2_2333, undefined, t31920, uint32_t(2)); })))); }) * std::exp((1.75 * n3_19975))); Jpow(t31922, G.SHARP2_2335); });
(void)({ const double t31923 = v_19976; put(w_19959, k_19974, Value(t31923)); t31923; });
(void)(sum5_19960 = (sum5_19960 + v_19976));
}
} }
Value a2_19961 = ({ const Value t31925 = out10_19929; Value t31924 = get(t31925, NM(60), SITE(20527)); if (!truthy(t31924)) { t31924 = Value(object()); set(t31925, NM(60), t31924, SITE(20528)); } t31924; });
for (Walk t31926(G.OF2_2331); t31926.next();) { Value k_19977 = t31926.now();
(void)({ const double t31927 = 0.0; put(a2_19961, k_19977, Value(t31927)); t31927; });
}
Value top3_19962 = TX(118); double most2_19963 = 0.0;
for (Walk t31928(G.NAMES4_2330); t31928.next();) { Value k_19978 = t31928.now();
{
double v_19979 = ({ const Value t31929 = w_19959; const Value t31930 = k_19978; const Value t31931 = element(t31929, t31930); const double t31932 = (num(t31931) / sum5_19960); put(t31929, t31930, Value(t31932)); t31932; });
if ((v_19979 > most2_19963)) {
{
(void)(most2_19963 = v_19979);
(void)(top3_19962 = k_19978);
}
}
Value e_19980 = element(G.SKIES_2329, k_19978);
for (Keys t31933(e_19980); t31933.next();) { Value m3_19981 = t31933.now();
if (!equal(m3_19981, TX(76))) {
(void)({ const Value t31934 = a2_19961; const Value t31935 = m3_19981; const Value t31936 = element(t31934, t31935); const Value t31937 = add(t31936, Value((v_19979 * num(element(e_19980, m3_19981))))); put(t31934, t31935, t31937); t31937; });
}
}
}
}
Value wet7_19964 = ({ const Value t31938[] = {rain2_19946, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t31938, uint32_t(3)); }); double dry6_19965 = (1.0 - num(wet7_19964));
for (Walk t31939(G.OF2_2331); t31939.next();) { Value k_19982 = t31939.now();
(void)({ const Value t31940 = a2_19961; const Value t31941 = k_19982; const Value t31942 = element(t31940, t31941); const double t31943 = (num(t31942) * num((((equal(k_19982, TX(1119)) || equal(k_19982, TX(1805))) || equal(k_19982, TX(1806))) ? Value(1.0) : ((equal(k_19982, TX(1804)) || equal(k_19982, TX(1800))) ? ({ const Value t31944[] = {Value(1.0), Value(0.35), wet7_19964}; call(G.mix3_265, undefined, t31944, uint32_t(3)); }) : Value((dry6_19965 * num(({ const Value t31945[] = {Value(1.0), Value(0.6), wet7_19964}; call(G.mix3_265, undefined, t31945, uint32_t(3)); })))))))); put(t31940, t31941, Value(t31943)); t31943; });
}
(void)({ const double t31947 = ({ Value t31946 = get(a2_19961, NM(268), SITE(20529)); Jmax(num(t31946), (0.9 * num(wet7_19964))); }); set(a2_19961, NM(268), Value(t31947), SITE(20530)); t31947; });
(void)({ const double t31950 = ({ double t31949 = ({ Value t31948 = get(a2_19961, NM(1253), SITE(20531)); (num(t31948) * (1.0 - (0.3 * num(wet7_19964)))); }); Jmax(t31949, (0.55 * num(wet7_19964))); }); set(a2_19961, NM(1253), Value(t31950), SITE(20532)); t31950; });
(void)({ const double t31954 = ({ Value t31953 = get(a2_19961, NM(1254), SITE(20533)); Jmax(num(t31953), ({ double t31952 = (0.7 * num(wet7_19964)); (t31952 * (1.0 - num(({ const Value t31951[] = {rain2_19946, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t31951, uint32_t(3)); })))); })); }); set(a2_19961, NM(1254), Value(t31954), SITE(20534)); t31954; });
if (less(get(o_19927, NM(1271), SITE(20535)), Value(0.02), 1)) {
(void)({ const double t31959 = ({ Value t31958 = get(a2_19961, NM(1280), SITE(20536)); Jmax(num(t31958), ({ double t31957 = (0.8 * num(({ const Value t31955[] = {get(o_19927, NM(1271), SITE(20537))}; call(G.clamp4_264, undefined, t31955, uint32_t(1)); }))); (t31957 * (1.0 - num(({ const Value t31956[] = {c2_19937, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t31956, uint32_t(3)); })))); })); }); set(a2_19961, NM(1280), Value(t31959), SITE(20538)); t31959; });
}
(void)({ const double t31973 = ({ double t31972 = ({ Value t31967 = get(a2_19961, NM(1281), SITE(20539)); double t31968 = (0.95 * num(({ const Value t31960[] = {rain2_19946, Value(0.08), Value(0.45)}; call(G.ease_267, undefined, t31960, uint32_t(3)); }))); double t31969 = (0.8 * num(({ const Value t31961[] = {({ const Value t31962 = get(o_19927, NM(1271), SITE(20540)); !t31962.none() ? t31962 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t31961, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t31967), t31968), t31969), ({ double t31966 = (0.7 * num(({ const Value t31963[] = {({ const Value t31964 = get(o_19927, NM(541), SITE(20541)); !t31964.none() ? t31964 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_267, undefined, t31963, uint32_t(3)); }))); (t31966 * num(({ const Value t31965[] = {c2_19937, Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t31965, uint32_t(3)); }))); })); }); (t31972 * (1.0 - num(({ const Value t31970[] = {({ const Value t31971 = get(o_19927, NM(564), SITE(20542)); !t31971.none() ? t31971 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t31970, uint32_t(3)); })))); }); set(a2_19961, NM(1281), Value(t31973), SITE(20543)); t31973; });
Value heap5_19966 = ({ const Value t31974[] = {Value(0.35), Value(1.0), Value(({ double t31976 = (0.6 * num(sea_19952)); Jmax(Jmax(grow3_19950, t31976), (0.55 * num(({ const Value t31975[] = {c2_19937, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t31975, uint32_t(3)); })))); }))}; call(G.mix3_265, undefined, t31974, uint32_t(3)); });
(void)({ const Value t31977 = a2_19961; const Value t31979 = get(t31977, NM(1282), SITE(20544)); const double t31980 = (num(t31979) * num(heap5_19966)); set(t31977, NM(1282), Value(t31980), SITE(20545)); t31980; });
(void)({ const Value t31981 = a2_19961; const Value t31983 = get(t31981, NM(1283), SITE(20546)); const double t31984 = (num(t31983) * num(heap5_19966)); set(t31981, NM(1283), Value(t31984), SITE(20547)); t31984; });
(void)({ const Value t31985 = a2_19961; const Value t31987 = get(t31985, NM(1284), SITE(20548)); const double t31988 = (num(t31987) * ({ Value t31990 = ({ const Value t31989[] = {el2_19936, Value((-4.0)), Value(2.0)}; call(G.ease_267, undefined, t31989, uint32_t(3)); }); (num(t31990) * ((equal(land3_19930, TX(487)) || equal(land3_19930, TX(527))) ? 0.4 : 1.0)); })); set(t31985, NM(1284), Value(t31988), SITE(20549)); t31988; });
double calm2_19967 = (1.0 - num(({ const Value t31991[] = {({ const Value t31993 = ({ const Value t31992 = get(o_19927, NM(1005), SITE(20550)); !t31992.none() ? t31992 : get(o_19927, NM(541), SITE(20551)); }); !t31993.none() ? t31993 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t31991, uint32_t(3)); }))); double dawn_19968 = ({ Value t31996 = ({ const Value t31994[] = {Value(h4_19941), Value(2.5), Value(5.5)}; call(G.ease_267, undefined, t31994, uint32_t(3)); }); (num(t31996) * (1.0 - num(({ const Value t31995[] = {Value(h4_19941), Value((8.4 + (2.0 * frost_19957))), Value((10.4 + (2.2 * frost_19957)))}; call(G.ease_267, undefined, t31995, uint32_t(3)); })))); }); double eve6_19969 = ({ double t31999 = (num(({ const Value t31997[] = {Value(h4_19941), Value(20.0), Value(22.5)}; call(G.ease_267, undefined, t31997, uint32_t(3)); })) * 0.4); (t31999 + ((h4_19941 < 3.0) ? (0.4 * (1.0 - num(({ const Value t31998[] = {Value(h4_19941), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t31998, uint32_t(3)); })))) : 0.0)); }); Value chance_19970 = ({ const Value t32000[] = {({ Value t32004 = ({ const Value t32001[] = {seed2_19931, Value(3090.0), Value(({ double t32002 = (num(s2_19932) / 26000.0); (t32002 + (num(T6_19944) * 0.11)); }))}; call(G.noise_269, undefined, t32001, uint32_t(3)); }); add(t32004, Value((0.25 * (1.0 - num(({ const Value t32003[] = {temp_19945, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t32003, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_267, undefined, t32000, uint32_t(3)); }); Value damp_19971 = ({ const Value t32005[] = {Value((equal(land3_19930, TX(48)) ? 0.45 : 1.0)), Value(0.06), sere_19940}; call(G.mix3_265, undefined, t32005, uint32_t(3)); });
(void)({ const Value t32027 = ({ const Value t32006[] = {Value(({ double t32026 = ({ double t32022 = ({ double t32009 = (((num(({ const Value t32007[] = {Value((dawn_19968 + eve6_19969))}; call(G.clamp4_264, undefined, t32007, uint32_t(1)); })) * calm2_19967) * num(chance_19970)) * num(damp_19971)); (t32009 * (1.0 - num(({ const Value t32008[] = {c2_19937, Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32008, uint32_t(3)); })))); }); double t32023 = (({ double t32016 = (({ double t32013 = (0.8 * num(({ const Value t32010[] = {({ const Value t32011 = get(o_19927, NM(729), SITE(20552)); !t32011.none() ? t32011 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t32010, uint32_t(3)); }))); (t32013 * (1.0 - num(({ const Value t32012[] = {rain2_19946, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t32012, uint32_t(3)); })))); }) * calm2_19967); (t32016 * num(({ const Value t32014[] = {({ const Value t32015[] = {seed2_19931, Value(3091.0), Value((num(s2_19932) / 15000.0))}; call(G.noise_269, undefined, t32015, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_267, undefined, t32014, uint32_t(3)); }))); }) * num(damp_19971)); Jmax(Jmax(t32022, t32023), ({ double t32021 = (0.75 * num(({ const Value t32017[] = {({ const Value t32018 = get(o_19927, NM(1285), SITE(20553)); !t32018.none() ? t32018 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_267, undefined, t32017, uint32_t(3)); }))); (t32021 * (1.0 - num(({ const Value t32019[] = {({ const Value t32020 = get(o_19927, NM(1285), SITE(20554)); !t32020.none() ? t32020 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t32019, uint32_t(3)); })))); })); }); (t32026 * (1.0 - num(({ const Value t32024[] = {({ const Value t32025 = get(o_19927, NM(1286), SITE(20555)); !t32025.none() ? t32025 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t32024, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t32006, uint32_t(1)); }); set(out10_19929, NM(1255), t32027, SITE(20556)); t32027; });
(void)({ const Value t32039 = ({ const Value t32028[] = {Value(({ double t32038 = ({ double t32034 = ({ double t32032 = ({ double t32030 = ((equal(land3_19930, TX(56)) ? 1.0 : (0.5 * num(({ const Value t32029[] = {Value((num(hills6_19955) * 4.0))}; call(G.clamp4_264, undefined, t32029, uint32_t(1)); })))) * calm2_19967); (t32030 * (1.0 - num(wet7_19964))); }); (t32032 * (1.0 - num(({ const Value t32031[] = {c2_19937, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t32031, uint32_t(3)); })))); }); (t32034 * num(({ const Value t32033[] = {Value(dawn_19968), Value((1.0 - (0.45 * grow3_19950))), Value(frost_19957)}; call(G.mix3_265, undefined, t32033, uint32_t(3)); }))); }); (t32038 * num(({ const Value t32035[] = {add(({ const Value t32036[] = {seed2_19931, Value(3092.0), Value(({ double t32037 = (num(s2_19932) / 40000.0); (t32037 + (num(T6_19944) * 0.05)); }))}; call(G.noise_269, undefined, t32036, uint32_t(3)); }), Value((0.5 * frost_19957))), Value((-0.05)), Value(0.45)}; call(G.ease_267, undefined, t32035, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t32028, uint32_t(1)); }); set(out10_19929, NM(531), t32039, SITE(20557)); t32039; });
{
double ln_19983 = (std::fabs(num(lat2_19935)) / G.RAD5_2327); double week2_19984 = (south_19943 ? std::fabs((Jmod(((doy_19942 - 355.0) + 547.0), G.YEAR3_2328) - 182.0)) : std::fabs((doy_19942 - 178.0)));
(void)({ Value t32053 = get(out10_19929, NM(60), SITE(20558)); ({ const double t32052 = ({ double t32051 = ({ double t32048 = ({ double t32046 = ({ double t32044 = ({ Value t32042 = ({ const Value t32040[] = {Value(ln_19983), Value(44.0), Value(49.0)}; call(G.ease_267, undefined, t32040, uint32_t(3)); }); (num(t32042) * (1.0 - num(({ const Value t32041[] = {Value(week2_19984), Value(28.0), Value(46.0)}; call(G.ease_267, undefined, t32041, uint32_t(3)); })))); }); (t32044 * num(({ const Value t32043[] = {Value((-num(el2_19936))), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t32043, uint32_t(3)); }))); }); (t32046 * (1.0 - num(({ const Value t32045[] = {Value((-num(el2_19936))), Value(14.0), Value(17.0)}; call(G.ease_267, undefined, t32045, uint32_t(3)); })))); }); (t32048 * (1.0 - num(({ const Value t32047[] = {c2_19937, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t32047, uint32_t(3)); })))); }); (t32051 * num(({ const Value t32049[] = {({ const Value t32050[] = {seed2_19931, Value(3093.0), Value(((std::floor(((num(T6_19944) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_269, undefined, t32050, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_267, undefined, t32049, uint32_t(3)); }))); }); set(t32053, NM(1287), Value(t32052), SITE(20559)); t32052; }); });
}
(void)({ const double t32059 = ({ Value t32058 = ({ const Value t32054[] = {get(a2_19961, NM(1288), SITE(20560)), Value(0.35), Value(0.7)}; call(G.ease_267, undefined, t32054, uint32_t(3)); }); (num(t32058) * num(({ const Value t32055[] = {({ const Value t32056[] = {seed2_19931, Value(3094.0), Value(({ double t32057 = (num(s2_19932) / 30000.0); (t32057 + (num(T6_19944) * 0.3)); }))}; call(G.noise_269, undefined, t32056, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_267, undefined, t32055, uint32_t(3)); }))); }); set(out10_19929, NM(1289), Value(t32059), SITE(20561)); t32059; });
(void)({ const Value t32060 = top3_19962; set(out10_19929, NM(13), t32060, SITE(20562)); t32060; });
(void)({ const double t32061 = most2_19963; set(out10_19929, NM(3), Value(t32061), SITE(20563)); t32061; });
(void)({ const Value t32062 = c2_19937; set(out10_19929, NM(1078), t32062, SITE(20564)); t32062; });
return out10_19929;
}
// function 79657
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20930 = c.fn->held_()[0]; Box* q2_21072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20931 = c.fn->held_()[2];  Value p_21073 = c[0]; Value x_21074 = c[1]; Value y_21075 = c[2]; Value k_21076 = c[3]; 
if ((!equal(get(p_21073, NM(152), SITE(21826)), TX(86)) || ({ double t33997 = ({ Value t33996 = add(get(p_21073, NM(532), SITE(21827)), Value(3000.0)); Jmod(num(t33996), num(lengthOf(get(o_20930, NM(1414), SITE(21828)), SITE(21829)))); }); !equal(Value(t33997), q2_21072->v); }))) {
return undefined;
}
{ double e_21077 = 0.0;
for (; (e_21077 < 9.0); (e_21077 = (e_21077 + 1.0))) {
{
Value r4_21078 = ({ const Value t33999[] = {Value(((0.07 + (0.05 * num(({ const Value t34000[] = {get(p_21073, NM(532), SITE(21830)), Value((110.0 + e_21077))}; call(G.hash_268, undefined, t34000, uint32_t(2)); })))) * num(k_21076))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33999, uint32_t(3)); }); double d_21079 = (num(({ Value t34003 = ({ const Value t34001[] = {get(p_21073, NM(532), SITE(21831)), Value((80.0 + e_21077))}; call(G.hash_268, undefined, t34001, uint32_t(2)); }); add(t34003, ({ const Value t34002[] = {get(p_21073, NM(532), SITE(21832)), Value((120.0 + e_21077))}; call(G.hash_268, undefined, t34002, uint32_t(2)); })); })) - 1.0); Value X_21080 = add(x_21074, Value(((d_21079 * 3.4) * num(k_21076)))); double Y_21081 = ({ double t34005 = (num(y_21075) - (0.3 * num(k_21076))); (t34005 + ((((num(({ const Value t34004[] = {get(p_21073, NM(532), SITE(21833)), Value((90.0 + e_21077))}; call(G.hash_268, undefined, t34004, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_21079))) * 2.0) * num(k_21076))); });
(void)({ const Value t34006 = c2_20931; ({ const Value t34007[] = {Value((num(X_21080) - num(r4_21078))), Value(Y_21081)}; invoke(t34006, NM(326), SITE(21834), t34007, uint32_t(2)); }); });
(void)({ const Value t34008 = c2_20931; ({ const Value t34009[] = {X_21080, Value((Y_21081 - (num(r4_21078) * 0.8)))}; invoke(t34008, NM(276), SITE(21835), t34009, uint32_t(2)); }); });
(void)({ const Value t34010 = c2_20931; ({ const Value t34011[] = {add(X_21080, r4_21078), Value(Y_21081)}; invoke(t34010, NM(276), SITE(21836), t34011, uint32_t(2)); }); });
(void)({ const Value t34012 = c2_20931; ({ const Value t34013[] = {X_21080, Value((Y_21081 + (num(r4_21078) * 0.6)))}; invoke(t34012, NM(276), SITE(21837), t34013, uint32_t(2)); }); });
(void)({ const Value t34014 = c2_20931; invoke(t34014, NM(277), SITE(21838), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 80360
Value w2191(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21432 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34640 = G.OURS_289; (t34640 + ({ double t34639 = G.LANE_288; (t34639 * (num(l_21432->v) - 0.5)); })); }));
}
// e 80365
double f2196(Value i_21443, Value Q6_21326) { 
return Jmax(0.16, (num(get(element(Q6_21326, i_21443), NM(1430), SITE(22318))) * 0.36));
}
// in1 80406
double f2211(Value q2_21480) { Globals& G = *now_; 
return (({ double t34685 = G.OURS_289; (t34685 + ({ double t34684 = G.LANE_288; (t34684 * (num(get(q2_21480, NM(126), SITE(22337))) - 0.5)); })); }) - 0.15);
}
// pole3 80540
Value f2236(Value z_21594, Value X_21595, double high4_21596, double arm3_21597, Value out10_21570, Value f3_21579, Value dz_21580, Value PX_21572, Value PY_21573, Value world_21574, Value mixc18_21576, Value L5_21577, Value kind3_21585, Value smear_21584, Value css12_21575, Value c2_21571, Value BLACK23_21581, Value now5_21590) { 
return ({ const Value t34826 = out10_21570; ({ const Value t34827[] = {listed({z_21594, Value(function(w2237, "", 0, {f3_21579, z_21594, dz_21580, PX_21572, X_21595, PY_21573, world_21574, mixc18_21576, L5_21577, kind3_21585, smear_21584, css12_21575, c2_21571, Value(high4_21596), Value(arm3_21597), BLACK23_21581, now5_21590}, 2))})}; invoke(t34826, NM(2), SITE(22459), t34827, uint32_t(1)); }); });
}
// mistOf 81369
Value f2267(Value K2_22007) { Globals& G = *now_; 
const Value t35703 = K2_22007; needObject(t35703); Value L5_22008 = get(t35703, NM(207), SITE(22721)); Value here3_22009 = get(t35703, NM(504), SITE(22722)); Value world_22010 = get(t35703, NM(515), SITE(22723)); Value st6_22011 = get(t35703, NM(268), SITE(22724)); double die2_22012 = ((num(({ const Value t35704[] = {get(world_22010, NM(516), SITE(22725)), Value(887.0), Value(((num(get(st6_22011, NM(174), SITE(22726))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35704, uint32_t(3)); })) * 0.5) + 0.5); double still13_22013 = (1.0 - num(({ const Value t35705[] = {Value(std::fabs(num(({ const Value t35706 = get(here3_22009, NM(505), SITE(22727)); truthy(t35706) ? t35706 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35705, uint32_t(3)); }))); double dawn_22014 = ({ Value t35709 = ({ const Value t35707[] = {get(L5_22008, NM(547), SITE(22728)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35707, uint32_t(3)); }); (num(t35709) * (1.0 - num(({ const Value t35708[] = {get(L5_22008, NM(547), SITE(22729)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35708, uint32_t(3)); })))); });
return ({ const Value t35710[] = {Value(({ double t35721 = ({ double t35719 = ({ double t35717 = ({ double t35715 = (({ double t35714 = (dawn_22014 * num(({ const Value t35711[] = {Value(0.2), Value(1.0), ({ const Value t35712[] = {Value((-num(get(L5_22008, NM(295), SITE(22730))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35712, uint32_t(3)); })}; call(G.mix3_265, undefined, t35711, uint32_t(3)); }))); (t35714 * (1.0 - (0.7 * num(({ const Value t35713[] = {get(here3_22009, NM(551), SITE(22731)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35713, uint32_t(3)); }))))); }) * still13_22013); (t35715 * (1.0 - num(get(here3_22009, NM(542), SITE(22732))))); }); (t35717 * (1.0 - num(({ const Value t35716 = get(here3_22009, NM(564), SITE(22733)); truthy(t35716) ? t35716 : Value(0.0); })))); }); (t35719 * num(({ const Value t35718[] = {Value((die2_22012 + (0.35 * num(get(here3_22009, NM(729), SITE(22734)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35718, uint32_t(3)); }))); }); (t35721 * (truthy(get(({ Value t35720 = get(K2_22007, NM(619), SITE(22735)); element(t35720, get(here3_22009, NM(623), SITE(22736))); }), NM(719), SITE(22737))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35710, uint32_t(1)); });
}
// function 83457
Value w2328(const Call& c) { (void)c;   const double lit8_22820 = num(c.fn->held_()[0]);  Value v2_22893 = c[0]; 
return Value((num(v2_22893) * lit8_22820));
}
// fits3 85059
bool f2450(double X_23832, Value z_23833, Value what_23834, bool far8_23835, Value RR_23836, Value world_22189, Box* land3_22205, Value rill_22269, Box* seaNow_22313) { 
return (!truthy(({ const Value t40708 = ({ const bool t40700 = less(z_23833, Value(45.0), 1); !t40700 ? Value(t40700) : (truthy(({ Value t40697; t40697 = ({ const Value t40698 = get(get(world_22189, NM(104), SITE(25808)), NM(1560), SITE(25809)); if (t40698.none()) goto L40696; ({ const Value t40699[] = {what_23834}; invoke(t40698, NM(84), SITE(25810), t40699, uint32_t(1)); }); }); L40696: t40697; })) ? Value(({ Value t40673 = ({ const Value t40670 = land3_22205->v; ({ const Value t40671[] = {Value(X_23832), z_23833}; invoke(t40670, NM(81), SITE(25798), t40671, uint32_t(2)); }); }); less(t40673, Value((num(({ const Value t40672 = rill_22269; truthy(t40672) ? t40672 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40693; t40693 = ({ const Value t40694 = get(get(world_22189, NM(104), SITE(25805)), NM(1559), SITE(25806)); if (t40694.none()) goto L40692; ({ const Value t40695[] = {what_23834}; invoke(t40694, NM(84), SITE(25807), t40695, uint32_t(1)); }); }); L40692: t40693; })) ? Value(({ Value t40677 = ({ const Value t40674 = land3_22205->v; ({ const Value t40675[] = {Value(X_23832), z_23833}; invoke(t40674, NM(81), SITE(25799), t40675, uint32_t(2)); }); }); less(t40677, add(({ const Value t40676 = rill_22269; truthy(t40676) ? t40676 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40691 = ({ const Value t40688 = ({ const Value t40685 = ({ const Value t40680 = seaNow_22313->v; !truthy(t40680) ? t40680 : Value(less(({ const Value t40678 = land3_22205->v; ({ const Value t40679[] = {Value(X_23832), z_23833}; invoke(t40678, NM(81), SITE(25800), t40679, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40685) ? t40685 : ({ const Value t40684 = rill_22269; !truthy(t40684) ? t40684 : Value(({ Value t40683 = ({ const Value t40681 = land3_22205->v; ({ const Value t40682[] = {Value(X_23832), z_23833}; invoke(t40681, NM(81), SITE(25801), t40682, uint32_t(2)); }); }); less(t40683, add(rill_22269, Value(1.0)), 0); })); }); }); truthy(t40688) ? t40688 : Value(less(({ const Value t40686 = land3_22205->v; ({ const Value t40687[] = {Value(X_23832), z_23833}; invoke(t40686, NM(531), SITE(25802), t40687, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40691) ? t40691 : ({ const Value t40689 = get(land3_22205->v, NM(561), SITE(25803)); ({ const Value t40690[] = {Value(X_23832), z_23833}; invoke(t40689, NM(729), SITE(25804), t40690, uint32_t(2)); }); }); }))); }); truthy(t40708) ? t40708 : ({ const Value t40707 = get(RR_23836, NM(90), SITE(25811)); !truthy(t40707) ? t40707 : Value((truthy(({ const Value t40705 = what_23834; ({ const Value t40706[] = {TX(620)}; invoke(t40705, NM(201), SITE(25814), t40706, uint32_t(1)); }); })) ? less(({ const Value t40701 = land3_22205->v; ({ const Value t40702[] = {Value(X_23832)}; invoke(t40701, NM(90), SITE(25812), t40702, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23834, TX(2001)) && less(({ const Value t40703 = land3_22205->v; ({ const Value t40704[] = {Value(X_23832)}; invoke(t40703, NM(90), SITE(25813), t40704, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23833, Value(52.0), 1) && far8_23835) && !truthy(({ Value t40710; t40710 = ({ const Value t40711 = get(get(world_22189, NM(104), SITE(25815)), NM(1560), SITE(25816)); if (t40711.none()) goto L40709; ({ const Value t40712[] = {what_23834}; invoke(t40711, NM(84), SITE(25817), t40712, uint32_t(1)); }); }); L40709: t40710; }))) && f2449(X_23832, z_23833, world_22189, land3_22205)));
}
// frost 82297
Value f2609(Value q2_24845, Value a2_24846, Box* snowy7_22277, Box* white2_22239) { Globals& G = *now_; if (missing(a2_24846)) a2_24846 = Value(1.0); 
return (truthy(snowy7_22277->v) ? ({ const Value t43300[] = {q2_24845, snowy7_22277->v, Value(((num(white2_22239->v) * 0.86) * num(a2_24846)))}; call(G.mixc3_2579, undefined, t43300, uint32_t(3)); }) : q2_24845);
}
Value w2609(const Call& c) { (void)c; Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2609(c[0], c[1], snowy7_22277, white2_22239)); }
// function 82353
Value w2629(const Call& c) { (void)c;   const Value mk_24888 = c.fn->held_()[0]; const Value st6_22190 = c.fn->held_()[1]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22188 = c.fn->held_()[10]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22189 = c.fn->held_()[12]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_24892 = c[0]; 
Value K2_24893 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value P16_24894 = ({ Value t43364; t43364 = ({ const Value t43365 = mk_24888; if (t43365.none()) goto L43363; ({ const Value t43366[] = {K2_24893}; call(t43365, undefined, t43366, uint32_t(1)); }); }); L43363: t43364; });
for (Walk t43367(l_24892); t43367.next();) { Value f4_24895 = t43367.now();
(void)({ const Value t43368[] = {K2_24893, P16_24894}; call(f4_24895, undefined, t43368, uint32_t(2)); });
}
return undefined;
}
// function 90362
Value w2796(const Call& c) { (void)c;     Value q2_25788 = c[0]; 
return ({ const Value t44857 = get(q2_25788, NM(1640), SITE(28474)); truthy(t44857) ? t44857 : Value(0.0); });
}
// at19 90470
Value f2807(Value x_25882, Value Y_25857, Value x02_25854, Value SP_25856, Value N8_25853) { Globals& G = *now_; 
return element(Y_25857, ({ const Value t45072[] = {Value(Jround(((num(x_25882) - num(x02_25854)) / num(SP_25856)))), Value(0.0), Value((num(N8_25853) - 1.0))}; call(G.clamp4_264, undefined, t45072, uint32_t(3)); }));
}
// function 92048
Value w2859(const Call& c) { (void)c;   const Value on14_26236 = c.fn->held_()[0]; const Value i0_26225 = c.fn->held_()[1]; const Value dx_26228 = c.fn->held_()[2];  Value i_26237 = c[0]; 
return Value(less(({ const Value t45791[] = {Value((num(add(i0_26225, i_26237)) * num(dx_26228)))}; call(on14_26236, undefined, t45791, uint32_t(1)); }), Value(0.6), 1));
}
// function 97352
Value w2976(const Call& c) { Globals& G = *now_; (void)c;   const double H7_27047 = num(c.fn->held_()[0]); const double W9_27045 = num(c.fn->held_()[1]); Box* g_27042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_27059 = c.fn->held_()[3];  Value K4_27067 = c[0]; Value P16_27068 = c[1]; 
return ({ const Value t47578 = P16_27068; ({ const Value t47579[] = {listed({listed({listed({Value(0.0), Value((H7_27047 * 0.7))}), listed({Value(W9_27045), Value((H7_27047 * 0.7))})})}), ({ const Value t47580 = K4_27067; ({ const Value t47581[] = {({ const Value t47582[] = {K4_27067, Value(double(i32(num(g_27042->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47582, uint32_t(3)); }), Value((0.8 * num(l_27059)))}; invoke(t47580, NM(479), SITE(30075), t47581, uint32_t(2)); }); }), Value(1.2)}; invoke(t47578, NM(210), SITE(30076), t47579, uint32_t(3)); }); });
}
// G23 99945
double f3052(double n3_27579, double a2_27580, Value world_27555) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48759[] = {get(world_27555, NM(516), SITE(30784)), Value((1821.0 + n3_27579)), Value((a2_27580 * 1.7))}; call(G.noise_269, undefined, t48759, uint32_t(3)); })));
}
// road2 99985
Value w3053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27591 = c[0]; const Value t48760 = c[1]; needObject(t48760); Value A3_27592 = get(t48760, NM(1510), SITE(30785)); Value N8_27593 = get(t48760, NM(556), SITE(30786)); Value M7_27594 = get(t48760, NM(1424), SITE(30787)); Value X0_27595 = get(t48760, NM(613), SITE(30788)); Value dX_27596 = get(t48760, NM(1422), SITE(30789)); Value P15_27597 = get(t48760, NM(892), SITE(30790)); 
const Value t48761 = K2_27591; needObject(t48761); Value c2_27598 = get(t48761, NM(186), SITE(30791)); Value css12_27599 = get(t48761, NM(479), SITE(30792)); Value mixc18_27600 = get(t48761, NM(480), SITE(30793)); Value L5_27601 = get(t48761, NM(207), SITE(30794)); Value PX_27602 = get(t48761, NM(523), SITE(30795)); Value PY_27603 = get(t48761, NM(524), SITE(30796)); Value world_27604 = get(t48761, NM(515), SITE(30797)); Value sandy2_27605 = get(K2_27591, NM(611), SITE(30798)); Value wet7_27606 = get(get(K2_27591, NM(504), SITE(30799)), NM(729), SITE(30800)); Value base11_27607 = ({ const Value t48762[] = {sandy2_27605, get(L5_27601, NM(104), SITE(30801)), Value((0.25 * num(get(L5_27601, NM(65), SITE(30802)))))}; call(mixc18_27600, undefined, t48762, uint32_t(3)); }); Value X1_27608 = add(X0_27595, Value((num(M7_27594) * num(dX_27596)))); Value sd_27609 = get(world_27604, NM(516), SITE(30803));
(void)({ N8_27593; undefined; });
Value has10_27611 = ({ const Value t48765 = get(({ Value t48763 = get(K2_27591, NM(619), SITE(30804)); element(t48763, get(K2_27591, NM(620), SITE(30805))); }), NM(706), SITE(30806)); truthy(t48765) ? t48765 : get(({ Value t48764 = get(K2_27591, NM(619), SITE(30807)); element(t48764, get(K2_27591, NM(622), SITE(30808))); }), NM(706), SITE(30809)); });
if (truthy(has10_27611)) {
{
Value a2_27618 = null;

{ double i_27634 = 0.0;
for (; less(Value(i_27634), M7_27594, 2); (void)(i_27634 = (i_27634 + 2.0))) {
{
Value X_27635 = add(X0_27595, Value((i_27634 * num(dX_27596)))); bool g_27636 = f3054(X_27635, world_27604, K2_27591);
if ((g_27636 && equal(a2_27618, null))) {
(void)(a2_27618 = X_27635);
}
if ((!g_27636 && !equal(a2_27618, null))) {
{
(void)f3056(a2_27618, X_27635, dX_27596, c2_27598, X0_27595, M7_27594, PX_27602, A3_27592, K2_27591, css12_27599, mixc18_27600, base11_27607, L5_27601, sd_27609, PY_27603, world_27604);
(void)(a2_27618 = null);
}
}
}
} }
if (!equal(a2_27618, null)) {
(void)f3056(a2_27618, X1_27608, dX_27596, c2_27598, X0_27595, M7_27594, PX_27602, A3_27592, K2_27591, css12_27599, mixc18_27600, base11_27607, L5_27601, sd_27609, PY_27603, world_27604);
}
}
}
double dryness_27613 = ({ double t48770 = (truthy(({ const Value t48769 = get(({ Value t48767 = get(K2_27591, NM(619), SITE(30810)); element(t48767, get(K2_27591, NM(620), SITE(30811))); }), NM(719), SITE(30812)); truthy(t48769) ? t48769 : get(({ Value t48768 = get(K2_27591, NM(619), SITE(30813)); element(t48768, get(K2_27591, NM(622), SITE(30814))); }), NM(719), SITE(30815)); })) ? 1.0 : 0.55); (t48770 * (1.0 - (0.7 * num(wet7_27606)))); });
for (Walk t48771(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48771.next();) { const Value t48772 = listOf(t48771.now()); Value side8_27637 = element(t48772, 0.0); Value off3_27638 = element(t48772, 1.0); Value w0_27639 = element(t48772, 2.0);
{
(void)({ const Value t48773 = c2_27598; invoke(t48773, NM(119), SITE(30816), nullptr, uint32_t(0)); });
Value l_27640 = Value(array());
{ double X_27641 = (std::floor((num(X0_27595) / 3.0)) * 3.0);
for (; ({ double t48775 = X_27641; less(Value(t48775), add(X1_27608, Value(3.0)), 2); }); (void)(X_27641 = (X_27641 + 3.0))) {
{
double k_27642 = double(i32(num(({ const Value t48776[] = {Value(((X_27641 - num(X0_27595)) / num(dX_27596))), Value(0.0), M7_27594}; call(G.clamp4_264, undefined, t48776, uint32_t(3)); }))) | i32(0.0)); double q2_27643 = (Jmax(0.0, ({ double t48779 = (0.35 + (0.9 * num(({ const Value t48777[] = {sd_27609, Value((less(side8_27637, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27641 / 26.0))}; call(G.noise_269, undefined, t48777, uint32_t(3)); })))); (t48779 + (0.8 * Jmax(0.0, num(({ const Value t48778[] = {sd_27609, Value(1835.0), Value((X_27641 / 210.0))}; call(G.noise_269, undefined, t48778, uint32_t(3)); }))))); })) * dryness_27613); Value z_27644 = (less(side8_27637, Value(0.0), 1) ? add(element(A3_27592, k_27642), w0_27639) : off3_27638);
(void)({ const Value t48780 = l_27640; ({ const Value t48781[] = {listed({Value(X_27641), z_27644, Value(q2_27643)})}; invoke(t48780, NM(2), SITE(30817), t48781, uint32_t(1)); }); });
}
} }
(void)({ const Value t48782 = l_27640; ({ const Value t48783[] = {Value(function(w3057, "", 2, {c2_27598, PX_27602, PY_27603, world_27604}, 2))}; invoke(t48782, NM(21), SITE(30818), t48783, uint32_t(1)); }); });
{ double i_27648 = (num(lengthOf(l_27640, SITE(30819))) - 1.0);
for (; (i_27648 >= 0.0); (i_27648 = (i_27648 - 1.0))) {
{
const Value t48785 = listOf(element(l_27640, i_27648)); Value X_27649 = element(t48785, 0.0); Value z_27650 = element(t48785, 1.0); Value q2_27651 = element(t48785, 2.0);
(void)({ const Value t48786 = c2_27598; ({ const Value t48787[] = {({ const Value t48788[] = {X_27649, Value((num(z_27650) - (num(side8_27637) * num(add(Value((num(q2_27651) * 1.3)), w0_27639)))))}; call(PX_27602, undefined, t48788, uint32_t(2)); }), f3055(X_27649, Value((num(z_27650) - (num(side8_27637) * num(add(Value((num(q2_27651) * 1.3)), w0_27639))))), PY_27603, world_27604)}; invoke(t48786, NM(276), SITE(30820), t48787, uint32_t(2)); }); });
}
} }
(void)({ const Value t48789 = c2_27598; invoke(t48789, NM(277), SITE(30821), nullptr, uint32_t(0)); });
(void)({ const Value t48791 = ({ const Value t48790[] = {base11_27607, Value(0.82)}; call(css12_27599, undefined, t48790, uint32_t(2)); }); set(c2_27598, NM(27), t48791, SITE(30822)); t48791; });
(void)({ const Value t48792 = c2_27598; invoke(t48792, NM(204), SITE(30823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48795 = ({ const Value t48794 = get(({ Value t48793 = get(K2_27591, NM(619), SITE(30824)); element(t48793, get(K2_27591, NM(620), SITE(30825))); }), NM(719), SITE(30826)); !truthy(t48794) ? t48794 : Value(less(get(get(K2_27591, NM(504), SITE(30827)), NM(541), SITE(30828)), Value(4.4), 1)); }); !truthy(t48795) ? t48795 : Value(less(wet7_27606, Value(0.2), 0)); }))) {
{
(void)({ const Value t48799 = ({ const Value t48796[] = {({ const Value t48797[] = {base11_27607, G.WHITE12_3109, Value(0.2)}; call(mixc18_27600, undefined, t48797, uint32_t(3)); }), Value((0.16 * num(({ const Value t48798[] = {Value(((num(get(get(K2_27591, NM(504), SITE(30829)), NM(541), SITE(30830))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48798, uint32_t(1)); }))))}; call(css12_27599, undefined, t48796, uint32_t(2)); }); set(c2_27598, NM(289), t48799, SITE(30831)); t48799; });
(void)({ const double t48800 = 1.6; set(c2_27598, NM(290), Value(t48800), SITE(30832)); t48800; });
(void)({ const Value t48801 = c2_27598; invoke(t48801, NM(119), SITE(30833), nullptr, uint32_t(0)); });
{ double e_27652 = 0.0;
for (; (e_27652 < 14.0); (e_27652 = (e_27652 + 1.0))) {
{
double v_27653 = (({ double t48804 = Jsign(({ const double t48803 = (-num(get(get(K2_27591, NM(504), SITE(30834)), NM(505), SITE(30835)))); truthy(t48803) ? t48803 : (-1.0); })); (t48804 * num(get(get(K2_27591, NM(504), SITE(30836)), NM(541), SITE(30837)))); }) * 1.6); double L__27654 = (num(X1_27608) - num(X0_27595)); Value X_27655 = add(X0_27595, Value(Jmod((Jmod(({ double t48805 = ((e_27652 * 7.77) * 13.0); (t48805 + (num(get(K2_27591, NM(507), SITE(30838))) * v_27653)); }), L__27654) + L__27654), L__27654))); double z_27656 = (25.5 + (9.0 * num(({ const Value t48806[] = {Value(e_27652), Value(5.0)}; call(G.hash_268, undefined, t48806, uint32_t(2)); }))));
{ double q2_27657 = 0.0;
for (; (q2_27657 <= 6.0); (q2_27657 = (q2_27657 + 1.0))) {
(void)({ const Value t48808 = c2_27598; const Value t48809 = element(t48808, (truthy(q2_27657) ? TX(257) : TX(258))); ({ const Value t48810[] = {({ const Value t48811[] = {add(X_27655, Value((q2_27657 * 1.2))), Value((z_27656 + (0.5 * std::sin(({ double t48813 = ({ double t48812 = q2_27657; (t48812 + e_27652); }); (t48813 + (num(get(K2_27591, NM(507), SITE(30839))) * 2.0)); })))))}; call(PX_27602, undefined, t48811, uint32_t(2)); }), Value((num(f3055(X_27655, Value(z_27656), PY_27603, world_27604)) - 1.0))}; call(t48809, t48808, t48810, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48814 = c2_27598; invoke(t48814, NM(291), SITE(30840), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bazaar 100771
Value f3078(Value K2_27813, Value P15_27814, Value r4_27815, Value mat5_27816, Value i_27817, Value W9_27818, Value X_27819, Value kind3_27820) { Globals& G = *now_; if (missing(kind3_27820)) kind3_27820 = TX(2179); 
const Value t49100 = K2_27813; needObject(t49100); Value L5_27821 = get(t49100, NM(207), SITE(31038)); Value w_27822 = add(W9_27818, Value(0.03)); Value u_27823 = ({ const Value t49101[] = {Value(1.0)}; call(r4_27815, undefined, t49101, uint32_t(1)); }); Value q2_27824 = ({ Value t49103 = G.STRONG_3112; element(t49103, double(i32((num(({ const Value t49102[] = {Value(2.0)}; call(r4_27815, undefined, t49102, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27825 = ({ Value t49107 = G.STRONG_3112; element(t49107, Jmod(({ double t49106 = (double(i32((num(({ const Value t49104[] = {Value(2.0)}; call(r4_27815, undefined, t49104, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t49106 + double(i32((num(({ const Value t49105[] = {Value(3.0)}; call(r4_27815, undefined, t49105, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27826 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27827 = less(get(P15_27814, NM(302), SITE(31039)), Value(4.0), 1); Value name_27829 = ({ const Value t49108[] = {({ const Value t49110 = ({ const Value t49109[] = {get(K2_27813, NM(515), SITE(31040)), X_27819, TX(2175)}; call(G.wordAt_1196, undefined, t49109, uint32_t(3)); }); truthy(t49110) ? t49110 : listed({TX(2176)}); }), i_27817}; call(G.pickOf_1198, undefined, t49108, uint32_t(2)); });
(void)({ const Value t49111 = P15_27814; ({ const Value t49112[] = {Value(0.0), Value(0.0), w_27822, Value(0.16), ({ const Value t49113[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27816, undefined, t49113, uint32_t(1)); })}; invoke(t49111, NM(488), SITE(31041), t49112, uint32_t(5)); }); });
if (less(u_27823, Value(0.4), 0)) {
{
double H7_27846 = (6.8 + (0.5 * num(({ const Value t49114[] = {Value(4.0)}; call(r4_27815, undefined, t49114, uint32_t(1)); })))); double n3_27847 = 2.0;
(void)({ const Value t49115 = P15_27814; ({ const Value t49116[] = {Value(0.0), Value(0.1), w_27822, Value(H7_27846), ({ const Value t49117[] = {q2_27824}; call(mat5_27816, undefined, t49117, uint32_t(1)); })}; invoke(t49115, NM(488), SITE(31042), t49116, uint32_t(5)); }); });
(void)({ const Value t49118 = P15_27814; ({ const Value t49119[] = {Value(0.0), Value(0.1), w_27822, Value(0.9), ({ const Value t49120[] = {q22_27825}; call(mat5_27816, undefined, t49120, uint32_t(1)); }), Value(false)}; invoke(t49118, NM(488), SITE(31043), t49119, uint32_t(6)); }); });
{ double e_27848 = 0.0;
for (; (e_27848 < n3_27847); (e_27848 = (e_27848 + 1.0))) {
(void)({ double t49122 = ((num(w_27822) * (e_27848 + 0.16)) / n3_27847); double t49123 = ((num(w_27822) / n3_27847) * 0.7); f3081(t49122, t49123, 2.4, e_27848, P15_27814, K2_27813, L5_27821, r4_27815, big4_27827, mat5_27816, q22_27825, i_27817); });
} }
(void)({ const Value t49124 = P15_27814; ({ const Value t49125[] = {Value((-0.4)), Value(3.05), add(w_27822, Value(0.8)), Value(0.28), ({ const Value t49126[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27816, undefined, t49126, uint32_t(1)); })}; invoke(t49124, NM(488), SITE(31044), t49125, uint32_t(5)); }); });
(void)({ const Value t49127 = P15_27814; ({ const Value t49128[] = {({ const Value t49129 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t49130[] = {Value(function(w3084, "", 1, {w_27822}, 2))}; invoke(t49129, NM(16), SITE(31045), t49130, uint32_t(1)); }); }), ({ const Value t49131[] = {pale2_27826}; call(mat5_27816, undefined, t49131, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27814, NM(302), SITE(31046))))))}; invoke(t49127, NM(210), SITE(31047), t49128, uint32_t(3)); }); });
(void)({ const Value t49132 = P15_27814; ({ const Value t49133[] = {Value(0.2), Value(3.42), Value((num(w_27822) - 0.4)), Value(0.92), ({ const Value t49134[] = {pale2_27826}; call(mat5_27816, undefined, t49134, uint32_t(1)); })}; invoke(t49132, NM(488), SITE(31048), t49133, uint32_t(5)); }); });
(void)({ double t49135 = (num(w_27822) / 2.0); f3080(name_27829, t49135, 3.62, 0.62, pale2_27826, (num(w_27822) * 0.9), P15_27814, K2_27813, L5_27821); });
if (big4_27827) {
(void)({ const Value t49136 = P15_27814; ({ const Value t49137[] = {({ Arr* t49138 = array(2); t49138->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27822, Value(0.3)), Value(4.5)})})); spread(t49138, ({ const Value t49139 = global(NM(122), SITE(31049)); ({ const Value t49140[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3085, "", 2, {w_27822}, 2))}; invoke(t49139, NM(123), SITE(31050), t49140, uint32_t(2)); }); })); Value{t49138}; }), ({ const Value t49141 = K2_27813; ({ const Value t49142[] = {({ const Value t49143 = L5_27821; ({ const Value t49144[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t49143, NM(193), SITE(31051), t49144, uint32_t(1)); }); }), Value(0.55)}; invoke(t49141, NM(479), SITE(31052), t49142, uint32_t(2)); }); }), Value(0.9)}; invoke(t49136, NM(210), SITE(31053), t49137, uint32_t(3)); }); });
}
{ double e_27852 = 0.0;
for (; (e_27852 < 3.0); (e_27852 = (e_27852 + 1.0))) {
{
double a2_27853 = (num(w_27822) * (0.1 + (0.3 * e_27852)));
(void)({ const Value t49146 = P15_27814; ({ const Value t49147[] = {Value(a2_27853), Value(4.75), Value(1.1), Value(1.25), ({ const Value t49148[] = {K2_27813, ({ const Value t49149[] = {Value((12.0 + e_27852))}; call(r4_27815, undefined, t49149, uint32_t(1)); })}; call(G.pane6_2848, undefined, t49148, uint32_t(2)); })}; invoke(t49146, NM(488), SITE(31054), t49147, uint32_t(5)); }); });
if (big4_27827) {
(void)({ const Value t49150 = P15_27814; ({ const Value t49151[] = {listed({listed({listed({Value((a2_27853 + 0.55)), Value(4.75)}), listed({Value((a2_27853 + 0.55)), Value(6.0)})})}), ({ const Value t49152[] = {pale2_27826}; call(mat5_27816, undefined, t49152, uint32_t(1)); }), Value(0.9)}; invoke(t49150, NM(210), SITE(31055), t49151, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49153 = P15_27814; ({ const Value t49154[] = {listed({listed({Value((-0.2)), Value(H7_27846)}), listed({Value((-0.2)), Value((H7_27846 + 0.5))}), listed({Value((num(w_27822) * 0.3)), Value((H7_27846 + 0.5))}), listed({Value((num(w_27822) * 0.35)), Value((H7_27846 + 1.1))}), listed({Value((num(w_27822) * 0.65)), Value((H7_27846 + 1.1))}), listed({Value((num(w_27822) * 0.7)), Value((H7_27846 + 0.5))}), listed({add(w_27822, Value(0.2)), Value((H7_27846 + 0.5))}), listed({add(w_27822, Value(0.2)), Value(H7_27846)})}), ({ const Value t49155[] = {q22_27825}; call(mat5_27816, undefined, t49155, uint32_t(1)); })}; invoke(t49153, NM(487), SITE(31056), t49154, uint32_t(2)); }); });
if (big4_27827) {
(void)({ const Value t49156 = P15_27814; ({ const Value t49157[] = {glue({Value((1950.0 + double(i32((num(({ const Value t49158[] = {Value(6.0)}; call(r4_27815, undefined, t49158, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27822) / 2.0)), Value((H7_27846 + 0.4)), Value(0.5), ({ const Value t49159 = K2_27813; ({ const Value t49160[] = {(f3079(q22_27825) ? G.WHITE13_3159 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t49159, NM(479), SITE(31057), t49160, uint32_t(2)); }); })}; invoke(t49156, NM(39), SITE(31058), t49157, uint32_t(5)); }); });
}
}
} else {
if (less(u_27823, Value(0.72), 0)) {
{
double H7_27854 = 4.3;
(void)({ const Value t49161 = P15_27814; ({ const Value t49162[] = {Value(0.0), Value(0.1), w_27822, Value(H7_27854), ({ const Value t49163[] = {q2_27824}; call(mat5_27816, undefined, t49163, uint32_t(1)); })}; invoke(t49161, NM(488), SITE(31059), t49162, uint32_t(5)); }); });
{ double e_27855 = 0.0;
for (; (e_27855 < 2.0); (e_27855 = (e_27855 + 1.0))) {
{
(void)({ double t49165 = ((num(w_27822) * (e_27855 + 0.16)) / 2.0); double t49166 = ((num(w_27822) / 2.0) * 0.68); f3081(t49165, t49166, 2.2, e_27855, P15_27814, K2_27813, L5_27821, r4_27815, big4_27827, mat5_27816, q22_27825, i_27817); });
}
} }
(void)({ const Value t49167 = P15_27814; ({ const Value t49168[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27822, Value(3.3)}), listed({add(w_27822, Value(0.5)), Value(2.7)})}), ({ const Value t49169[] = {({ Value t49171 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t49171, double(i32((num(({ const Value t49170[] = {Value(5.0)}; call(r4_27815, undefined, t49170, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27816, undefined, t49169, uint32_t(1)); })}; invoke(t49167, NM(487), SITE(31060), t49168, uint32_t(2)); }); });
if (big4_27827) {
(void)({ const Value t49172 = P15_27814; ({ const Value t49173[] = {({ const Value t49174 = global(NM(122), SITE(31061)); ({ const Value t49175[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3086, "", 2, {w_27822}, 2))}; invoke(t49174, NM(123), SITE(31062), t49175, uint32_t(2)); }); }), ({ const Value t49176 = K2_27813; ({ const Value t49177[] = {G.BLACK11_3160, Value(0.14)}; invoke(t49176, NM(479), SITE(31063), t49177, uint32_t(2)); }); }), Value(0.7)}; invoke(t49172, NM(210), SITE(31064), t49173, uint32_t(3)); }); });
}
(void)({ const Value t49178 = P15_27814; ({ const Value t49179[] = {({ const Value t49180 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49181[] = {Value(function(w3087, "", 1, {w_27822}, 2))}; invoke(t49180, NM(16), SITE(31065), t49181, uint32_t(1)); }); }), ({ const Value t49182[] = {mat5_27816}; call(G.S_wood_3184, undefined, t49182, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27814, NM(302), SITE(31066))))))}; invoke(t49178, NM(210), SITE(31067), t49179, uint32_t(3)); }); });
(void)({ const Value t49183 = P15_27814; ({ const Value t49184[] = {Value((-0.1)), Value(3.3), add(w_27822, Value(0.2)), Value(1.4), ({ const Value t49185[] = {q22_27825}; call(mat5_27816, undefined, t49185, uint32_t(1)); })}; invoke(t49183, NM(488), SITE(31068), t49184, uint32_t(5)); }); });
(void)({ double t49186 = (num(w_27822) / 2.0); f3080(name_27829, t49186, 3.62, 0.8, q22_27825, (num(w_27822) * 0.92), P15_27814, K2_27813, L5_27821); });
}
} else {
if (less(u_27823, Value(0.86), 0)) {
{
double H7_27859 = 3.4;
(void)({ const Value t49187 = P15_27814; ({ const Value t49188[] = {Value(0.0), Value(0.1), w_27822, Value(H7_27859), ({ const Value t49189[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27816, undefined, t49189, uint32_t(1)); })}; invoke(t49187, NM(488), SITE(31069), t49188, uint32_t(5)); }); });
(void)({ double t49190 = (num(w_27822) * 0.1); f3081(t49190, (num(w_27822) * 0.34), 2.3, 0.0, P15_27814, K2_27813, L5_27821, r4_27815, big4_27827, mat5_27816, q22_27825, i_27817); });
(void)({ double t49191 = (num(w_27822) * 0.56); f3081(t49191, (num(w_27822) * 0.34), 2.3, 1.0, P15_27814, K2_27813, L5_27821, r4_27815, big4_27827, mat5_27816, q22_27825, i_27817); });
(void)({ const Value t49192 = P15_27814; ({ const Value t49193[] = {Value((-0.2)), Value(H7_27859), add(w_27822, Value(0.4)), Value(0.3), ({ const Value t49194[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27816, undefined, t49194, uint32_t(1)); })}; invoke(t49192, NM(488), SITE(31070), t49193, uint32_t(5)); }); });
(void)({ const Value t49195 = P15_27814; ({ const Value t49196[] = {({ const Value t49197 = global(NM(122), SITE(31071)); ({ const Value t49198[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3088, "", 2, {w_27822, Value(H7_27859)}, 2))}; invoke(t49197, NM(123), SITE(31072), t49198, uint32_t(2)); }); }), ({ const Value t49199[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27816, undefined, t49199, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27814, NM(302), SITE(31073))))))}; invoke(t49195, NM(210), SITE(31074), t49196, uint32_t(3)); }); });
if (big4_27827) {
(void)({ const Value t49200 = P15_27814; ({ const Value t49201[] = {({ const Value t49202 = global(NM(122), SITE(31075)); ({ const Value t49203[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3089, "", 2, {w_27822, Value(H7_27859)}, 2))}; invoke(t49202, NM(123), SITE(31076), t49203, uint32_t(2)); }); }), ({ const Value t49204 = K2_27813; ({ const Value t49205[] = {({ const Value t49206 = L5_27821; ({ const Value t49207[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t49206, NM(193), SITE(31077), t49207, uint32_t(1)); }); }), Value(0.7)}; invoke(t49204, NM(479), SITE(31078), t49205, uint32_t(2)); }); }), Value(0.8)}; invoke(t49200, NM(210), SITE(31079), t49201, uint32_t(3)); }); });
}
{ double e_27864 = 0.0;
for (; (e_27864 < 3.0); (e_27864 = (e_27864 + 1.0))) {
(void)({ const Value t49209 = P15_27814; ({ const Value t49210[] = {Value(({ double t49211 = (num(w_27822) * 0.08); (t49211 + (e_27864 * 1.3)); })), Value((H7_27859 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27864))), ({ const Value t49212[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27816, undefined, t49212, uint32_t(1)); })}; invoke(t49209, NM(488), SITE(31080), t49210, uint32_t(5)); }); });
} }
(void)({ const Value t49213 = P15_27814; ({ const Value t49214[] = {Value((num(w_27822) * 0.2)), Value(2.7), Value((num(w_27822) * 0.6)), Value(0.6), ({ const Value t49215[] = {pale2_27826}; call(mat5_27816, undefined, t49215, uint32_t(1)); })}; invoke(t49213, NM(488), SITE(31081), t49214, uint32_t(5)); }); });
(void)({ double t49216 = (num(w_27822) / 2.0); f3080(name_27829, t49216, 2.84, 0.42, pale2_27826, (num(w_27822) * 0.56), P15_27814, K2_27813, L5_27821); });
}
} else {
{
(void)({ Value t49221 = (less(({ const Value t49217[] = {Value(7.0)}; call(r4_27815, undefined, t49217, uint32_t(1)); }), Value(0.5), 0) ? TX(2178) : TX(2177)); Value t49222 = add(X_27819, Value((num(w_27822) / 2.0))); double t49223 = (7.0 + (2.4 * num(({ const Value t49218[] = {Value(8.0)}; call(r4_27815, undefined, t49218, uint32_t(1)); })))); Value t49224 = ({ 0.0; undefined; }); f3003(K2_27813, t49221, t49222, Value(60.4), Value(t49223), i_27817, mat5_27816, t49224, ({ const Value t49219 = P15_27814; ({ const Value t49220[] = {Value(0.0)}; invoke(t49219, NM(485), SITE(31082), t49220, uint32_t(1)); }); })); });
(void)({ const Value t49225[] = {K2_27813, ({ const Value t49226[] = {K2_27813, i_27817, Value((-2.0))}; call(G.day10_3104, undefined, t49226, uint32_t(3)); }), Value(function(w3090, "", 0, {K2_27813, X_27819, i_27817}, 2))}; call(G.show_3106, undefined, t49225, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3078(const Call& c) { (void)c;  return Value(f3078(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// at19 103371
Value f3166(double e_28505, double id_28466, Value time_28465) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50663[] = {Value(id_28466), Value(e_28505)}; call(G.hash_268, undefined, t50663, uint32_t(2)); })) - 0.5)))), Value(({ double t50665 = (num(add(Value(2.35), ({ const Value t50664[] = {Value(id_28466), Value(e_28505), Value(2.0)}; call(G.hash_268, undefined, t50664, uint32_t(3)); }))) - 0.3); (t50665 + (0.03 * std::sin(((num(time_28465) * 4.0) + e_28505)))); }))});
}
// function 103793
Value w3186(const Call& c) { (void)c;     Value q2_28713 = c[0]; 
return ({ const Value t51072 = get(q2_28713, NM(1699), SITE(32163)); truthy(t51072) ? t51072 : Value(0.0); });
}
// function 111587
Value w3315(const Call& c) { (void)c;   const Value dim15_29958 = c.fn->held_()[0]; const Value c2_29957 = c.fn->held_()[1];  Value p_29961 = c[0]; Value v_29962 = c[1]; Value t53672 = c[2]; if (t53672.undef()) t53672 = Value(true); Value s2_29963 = t53672; 
(void)({ const Value t53674 = ({ const Value t53673[] = {v_29962}; call(dim15_29958, undefined, t53673, uint32_t(1)); }); set(c2_29957, NM(27), t53674, SITE(33616)); t53674; });
(void)({ const Value t53675 = c2_29957; ({ const Value t53676[] = {p_29961}; invoke(t53675, NM(204), SITE(33617), t53676, uint32_t(1)); }); });
if (truthy(s2_29963)) {
(void)({ const Value t53677 = c2_29957; ({ const Value t53678[] = {p_29961}; invoke(t53677, NM(291), SITE(33618), t53678, uint32_t(1)); }); });
}
return undefined;
}
// either3 112288
Value f3359(Value k_30350, Value A3_30347, Value B14_30348) { 
return ({ const Value t54404 = element(A3_30347, k_30350); truthy(t54404) ? t54404 : element(B14_30348, k_30350); });
}
// stepLocks 115442
Value f3396(Value w_30697, Value dt_30698, Value me_30699, Value cars6_30700) { Globals& G = *now_; if (missing(cars6_30700)) cars6_30700 = Value(array()); 
Box* A3_30701 = box(({ const Value t55425 = G.all3_3618; ({ const Value t55426[] = {w_30697}; invoke(t55425, NM(75), SITE(34488), t55426, uint32_t(1)); }); }));
if (!truthy(A3_30701->v)) {
(void)({ const Value t55427 = G.all3_3618; ({ const Value t55428[] = {w_30697, (A3_30701->v = made(SHAPE(544), {construct(global(NM(653), SITE(34489)), nullptr, uint32_t(0)), get(me_30699, NM(103), SITE(34490)), get(me_30699, NM(296), SITE(34491)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55427, NM(76), SITE(34492), t55428, uint32_t(2)); }); });
}
bool jump_30702 = ({ double t55430 = std::fabs(({ Value t55429 = get(me_30699, NM(103), SITE(34493)); (num(t55429) - num(get(A3_30701->v, NM(103), SITE(34494)))); })); (t55430 > (30.0 + (std::fabs(num(get(me_30699, NM(296), SITE(34495)))) * 0.6))); });
if (less(dt_30698, Value(0.0), 1)) {
(void)({ Value t55435 = A3_30701->v; ({ const Value t55434 = (jump_30702 ? Value(0.0) : ({ const Value t55431[] = {get(A3_30701->v, NM(60), SITE(34496)), ({ const Value t55432[] = {Value((({ Value t55433 = get(me_30699, NM(296), SITE(34497)); (num(t55433) - num(get(A3_30701->v, NM(296), SITE(34498)))); }) / num(dt_30698))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55432, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30698) * 12.0)))}; call(G.mix3_265, undefined, t55431, uint32_t(3)); })); set(t55435, NM(60), t55434, SITE(34499)); t55434; }); });
}
(void)({ Value t55437 = A3_30701->v; ({ const Value t55436 = get(me_30699, NM(103), SITE(34500)); set(t55437, NM(103), t55436, SITE(34501)); t55436; }); });
(void)({ Value t55439 = A3_30701->v; ({ const Value t55438 = get(me_30699, NM(296), SITE(34502)); set(t55439, NM(296), t55438, SITE(34503)); t55438; }); });
(void)({ const Value t55440 = A3_30701->v; const Value t55442 = get(t55440, NM(174), SITE(34504)); const Value t55443 = add(t55442, dt_30698); set(t55440, NM(174), t55443, SITE(34505)); t55443; });
if (less(get(me_30699, NM(296), SITE(34506)), Value(0.25), 1)) {
(void)({ const double t55444 = 1.0; set(A3_30701->v, NM(370), Value(t55444), SITE(34507)); t55444; });
} else {
if (less(get(me_30699, NM(296), SITE(34508)), Value((-0.25)), 0)) {
(void)({ const double t55445 = (-1.0); set(A3_30701->v, NM(370), Value(t55445), SITE(34509)); t55445; });
}
}
Value near14_30703 = ({ const Value t55446[] = {w_30697, Value((num(get(me_30699, NM(103), SITE(34510))) - 1300.0)), add(get(me_30699, NM(103), SITE(34511)), Value(1300.0))}; call(G.locksNear_3614, undefined, t55446, uint32_t(3)); }); Value shut3_30704 = Value(array());
for (Walk t55447(({ const Value t55448 = get(A3_30701->v, NM(863), SITE(34512)); invoke(t55448, NM(112), SITE(34513), nullptr, uint32_t(0)); })); t55447.next();) { Value id_30705 = t55447.now();
if (!truthy(({ const Value t55449 = near14_30703; ({ const Value t55450[] = {Value(function(w3397, "", 1, {id_30705}, 2))}; invoke(t55449, NM(73), SITE(34514), t55450, uint32_t(1)); }); }))) {
(void)({ const Value t55451 = get(A3_30701->v, NM(863), SITE(34515)); ({ const Value t55452[] = {id_30705}; invoke(t55451, NM(115), SITE(34516), t55452, uint32_t(1)); }); });
}
}
for (Walk t55453(near14_30703); t55453.next();) { Value q2_30707 = t55453.now();
{
Box* S44_30708 = box(({ const Value t55454 = get(A3_30701->v, NM(863), SITE(34517)); ({ const Value t55455[] = {get(q2_30707, NM(80), SITE(34518))}; invoke(t55454, NM(75), SITE(34519), t55455, uint32_t(1)); }); })); bool settle5_30709 = jump_30702;
if (!truthy(S44_30708->v)) {
{
(void)({ const Value t55456 = get(A3_30701->v, NM(863), SITE(34520)); ({ const Value t55457[] = {get(q2_30707, NM(80), SITE(34521)), (S44_30708->v = ({ const Value t55458[] = {q2_30707}; call(G.fresh2_3619, undefined, t55458, uint32_t(1)); }))}; invoke(t55456, NM(76), SITE(34522), t55457, uint32_t(2)); }); });
(void)(settle5_30709 = true);
}
}
Value n3_30710 = lengthOf(get(q2_30707, NM(1718), SITE(34523)), SITE(34524)); Value eager_30711 = ({ const Value t55460 = ({ const Value t55459[] = {n3_30710}; construct(global(NM(205), SITE(34525)), t55459, uint32_t(1)); }); ({ const Value t55461[] = {Value(99.0)}; invoke(t55460, NM(204), SITE(34526), t55461, uint32_t(1)); }); }); Value mine7_30712 = ({ const Value t55462[] = {n3_30710}; construct(global(NM(77), SITE(34527)), t55462, uint32_t(1)); }); Value held6_30713 = ({ const Value t55463[] = {n3_30710}; construct(global(NM(77), SITE(34528)), t55463, uint32_t(1)); }); Value asks_30714 = Value(array()); Value under13_30715 = ({ const Value t55464 = global(NM(122), SITE(34529)); ({ const Value t55465[] = {made(SHAPE(6), {n3_30710}), Value(function(w3398, "", 0, {}, 2))}; invoke(t55464, NM(123), SITE(34530), t55465, uint32_t(2)); }); });

if ((({ Value t55466 = get(me_30699, NM(103), SITE(34531)); less(t55466, Value((num(get(q2_30707, NM(60), SITE(34532))) - 600.0)), 1); }) && ({ Value t55467 = get(me_30699, NM(103), SITE(34533)); less(t55467, add(get(q2_30707, NM(129), SITE(34534)), Value(600.0)), 0); }))) {
(void)({ Value t55468 = get(me_30699, NM(103), SITE(34535)); Value t55469 = get(me_30699, NM(296), SITE(34536)); f3401(t55468, t55469, get(me_30699, NM(85), SITE(34537)), true, undefined, A3_30701, n3_30710, q2_30707, S44_30708, held6_30713, eager_30711, mine7_30712, under13_30715, asks_30714); });
}
Value there2_30718 = ({ const Value t55470 = cars6_30700; ({ const Value t55471[] = {Value(function(w3402, "", 1, {q2_30707}, 2))}; invoke(t55470, NM(70), SITE(34538), t55471, uint32_t(1)); }); });
for (Walk t55472(there2_30718); t55472.next();) { Value o_30761 = t55472.now();
{
if (less(get(o_30761, NM(1245), SITE(34539)), Value(0.3), 0)) {
{ double k_30762 = 0.0;
for (; less(Value(k_30762), n3_30710, 0); (k_30762 = (k_30762 + 1.0))) {
{
double x_30763 = ({ double t55477 = ({ double t55476 = ({ Value t55475 = ({ Value t55474 = get(q2_30707, NM(1718), SITE(34540)); element(t55474, k_30762); }); (num(t55475) - num(get(o_30761, NM(103), SITE(34541)))); }); (t55476 * num(get(o_30761, NM(370), SITE(34542)))); }); (t55477 - (num(get(o_30761, NM(85), SITE(34543))) / 2.0)); });
if ((((x_30763 > 0.0) && (x_30763 < 140.0)) && less(({ Value t55478 = get(S44_30708->v, NM(171), SITE(34544)); element(t55478, k_30762); }), Value(0.5), 0))) {
(void)({ const double t55479 = Jmin(num(get(o_30761, NM(296), SITE(34545))), std::sqrt((3.0 * Jmax(0.0, (x_30763 - 8.0))))); set(o_30761, NM(296), Value(t55479), SITE(34546)); t55479; });
}
}
} }
}
(void)({ Value t55481 = get(o_30761, NM(103), SITE(34547)); double t55482 = ({ Value t55480 = get(o_30761, NM(296), SITE(34548)); (num(t55480) * num(get(o_30761, NM(370), SITE(34549)))); }); f3401(t55481, Value(t55482), get(o_30761, NM(85), SITE(34550)), false, o_30761, A3_30701, n3_30710, q2_30707, S44_30708, held6_30713, eager_30711, mine7_30712, under13_30715, asks_30714); });
}
}
Box* tail4_30719 = box(Value(0.0));
if (less(get(me_30699, NM(296), SITE(34551)), Value((-0.3)), 0)) {
for (Walk t55483(({ const Value t55486 = ({ const Value t55484 = there2_30718; ({ const Value t55485[] = {Value(function(w3403, "", 1, {me_30699}, 2))}; invoke(t55484, NM(70), SITE(34552), t55485, uint32_t(1)); }); }); ({ const Value t55487[] = {Value(function(w3404, "", 2, {}, 2))}; invoke(t55486, NM(78), SITE(34553), t55487, uint32_t(1)); }); })); t55483.next();) { Value o_30767 = t55483.now();
{
double x_30768 = ({ Value t55488 = get(me_30699, NM(103), SITE(34554)); (num(t55488) - num(get(o_30767, NM(103), SITE(34555)))); });
if (({ double t55490 = (x_30768 - (num(get(o_30767, NM(85), SITE(34556))) / 2.0)); less(Value(t55490), add(({ const Value t55489 = tail4_30719->v; truthy(t55489) ? t55489 : Value((num(get(me_30699, NM(85), SITE(34557))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30719->v = Value(({ Value t55491 = tail4_30719->v; Jmax(num(t55491), (x_30768 + (num(get(o_30767, NM(85), SITE(34558))) / 2.0))); })));
}
}
}
if (truthy(tail4_30719->v)) {
(void)({ Value t55495 = ({ Value t55493 = get(me_30699, NM(103), SITE(34559)); add(t55493, Value((({ double t55492 = (num(get(me_30699, NM(85), SITE(34560))) / 2.0); (t55492 - num(tail4_30719->v)); }) / 2.0))); }); Value t55496 = get(me_30699, NM(296), SITE(34561)); f3401(t55495, t55496, ({ Value t55494 = tail4_30719->v; add(t55494, Value((num(get(me_30699, NM(85), SITE(34562))) / 2.0))); }), true, undefined, A3_30701, n3_30710, q2_30707, S44_30708, held6_30713, eager_30711, mine7_30712, under13_30715, asks_30714); });
}
double u_30720 = std::fabs(num(get(me_30699, NM(296), SITE(34563)))); bool close3_30721 = (({ Value t55497 = get(me_30699, NM(103), SITE(34564)); less(t55497, Value(((num(get(q2_30707, NM(60), SITE(34565))) - 60.0) - (u_30720 * 7.0))), 1); }) && ({ Value t55498 = get(me_30699, NM(103), SITE(34566)); less(t55498, add(add(get(q2_30707, NM(129), SITE(34567)), Value(60.0)), Value((u_30720 * 7.0))), 0); })); bool idle5_30722 = (((u_30720 < 0.7) && ({ Value t55499 = get(me_30699, NM(103), SITE(34568)); less(t55499, get(q2_30707, NM(60), SITE(34569)), 1); })) && ({ Value t55500 = get(me_30699, NM(103), SITE(34570)); less(t55500, get(q2_30707, NM(129), SITE(34571)), 0); })); Value open11_30724 = ({ const Value t55501[] = {n3_30710}; construct(global(NM(77), SITE(34572)), t55501, uint32_t(1)); });
double given3_30725 = 0.0;
{ double k_30771 = 0.0;
for (; less(Value(k_30771), n3_30710, 0); (k_30771 = (k_30771 + 1.0))) {
{
Value g_30772 = ({ Value t55503 = get(S44_30708->v, NM(1720), SITE(34573)); element(t55503, k_30771); });
for (Walk t55504(g_30772); t55504.next();) { Value o_30773 = t55504.now();
{
double x_30774 = ({ double t55507 = ({ Value t55506 = ({ Value t55505 = get(q2_30707, NM(1718), SITE(34574)); element(t55505, k_30771); }); (num(t55506) - num(get(o_30773, NM(103), SITE(34575)))); }); (t55507 * num(get(o_30773, NM(370), SITE(34576)))); });
if ((((x_30774 < (((-num(get(o_30773, NM(85), SITE(34577)))) / 2.0) - 2.0)) || !truthy(({ const Value t55508 = there2_30718; ({ const Value t55509[] = {o_30773}; invoke(t55508, NM(443), SITE(34578), t55509, uint32_t(1)); }); }))) || (less(get(o_30773, NM(296), SITE(34579)), Value(0.2), 0) && (x_30774 > 26.0)))) {
(void)({ const Value t55510 = g_30772; ({ const Value t55511[] = {o_30773}; invoke(t55510, NM(115), SITE(34580), t55511, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30772, NM(111), SITE(34581)))) {
(given3_30725 = (given3_30725 + 1.0));
}
if (truthy(({ const Value t55514 = ({ const Value t55513 = ({ const Value t55512 = element(mine7_30712, k_30771); !truthy(t55512) ? t55512 : Value(less(element(eager_30711, k_30771), Value(98.0), 0)); }); truthy(t55513) ? t55513 : element(held6_30713, k_30771); }); truthy(t55514) ? t55514 : get(g_30772, NM(111), SITE(34582)); }))) {
(void)({ const double t55515 = 1.0; put(open11_30724, Value(k_30771), Value(t55515)); t55515; });
} else {
if ((less(({ Value t55516 = get(S44_30708->v, NM(171), SITE(34583)); element(t55516, k_30771); }), Value(0.0), 1) || less(({ Value t55517 = get(S44_30708->v, NM(296), SITE(34584)); element(t55517, k_30771); }), Value(0.0), 1))) {
(void)({ const double t55518 = 2.0; put(open11_30724, Value(k_30771), Value(t55518)); t55518; });
}
}
}
} }
Value W9_30726 = get(S44_30708->v, NM(1721), SITE(34585)); Value now5_30727 = get(A3_30701->v, NM(174), SITE(34586));
for (Walk t55519(({ const Value t55520 = W9_30726; invoke(t55520, NM(112), SITE(34587), nullptr, uint32_t(0)); })); t55519.next();) { Value o_30776 = t55519.now();
if (!truthy(({ const Value t55521 = there2_30718; ({ const Value t55522[] = {o_30776}; invoke(t55521, NM(443), SITE(34588), t55522, uint32_t(1)); }); }))) {
(void)({ const Value t55523 = W9_30726; ({ const Value t55524[] = {o_30776}; invoke(t55523, NM(115), SITE(34589), t55524, uint32_t(1)); }); });
}
}
(void)({ const Value t55525 = asks_30714; ({ const Value t55526[] = {Value(function(w3407, "", 2, {W9_30726, now5_30727}, 2))}; invoke(t55525, NM(78), SITE(34590), t55526, uint32_t(1)); }); });
bool refused_30729 = false; double long4_30730 = (truthy(lengthOf(asks_30714, SITE(34591))) ? f3406(element(element(asks_30714, 0.0), 2.0), W9_30726, now5_30727) : 0.0); Value whose2_30731 = ({ Value t55528; t55528 = ({ const Value t55529 = element(asks_30714, 0.0); if (t55529.none()) goto L55527; element(t55529, 1.0); }); L55527: t55528; });
for (Walk t55530(asks_30714); t55530.next();) { const Value t55531 = listOf(t55530.now()); Value t_30779 = element(t55531, 0.0); Value k_30780 = element(t55531, 1.0); Value o_30781 = element(t55531, 2.0);
{
Value g_30782 = element(get(S44_30708->v, NM(1720), SITE(34592)), k_30780);
if (!truthy(({ const Value t55532 = g_30782; ({ const Value t55533[] = {o_30781}; invoke(t55532, NM(84), SITE(34593), t55533, uint32_t(1)); }); }))) {
{
double left_30783 = 0.0; bool full_30784 = false;
{ double j_30787 = 0.0;
for (; less(Value(j_30787), n3_30710, 0); (j_30787 = (j_30787 + 1.0))) {
if (((!equal(Value(j_30787), k_30780) && !truthy(element(open11_30724, j_30787))) && !(close3_30721 && f3405(Value(j_30787), q2_30707, me_30699, A3_30701, idle5_30722, tail4_30719, u_30720)))) {
(left_30783 = (left_30783 + 1.0));
}
} }
for (Walk t55535(there2_30718); t55535.next();) { Value r4_30788 = t55535.now();
if (((!equal(r4_30788, o_30781) && ({ Value t55536 = get(r4_30788, NM(370), SITE(34594)); equal(t55536, get(o_30781, NM(370), SITE(34595))); })) && less(get(r4_30788, NM(296), SITE(34596)), Value(3.0), 0))) {
{
double x_30789 = ({ double t55539 = ({ double t55538 = ({ Value t55537 = get(r4_30788, NM(103), SITE(34597)); (num(t55537) - num(element(get(q2_30707, NM(1718), SITE(34598)), k_30780))); }); (t55538 * num(get(o_30781, NM(370), SITE(34599)))); }); (t55539 - (num(get(r4_30788, NM(85), SITE(34600))) / 2.0)); });
if (((x_30789 > ((-num(get(r4_30788, NM(85), SITE(34601)))) - 1.0)) && less(Value(x_30789), add(get(o_30781, NM(85), SITE(34602)), Value(5.0)), 0))) {
(void)(full_30784 = true);
}
}
}
}
if (((({ Value t55540 = get(o_30781, NM(370), SITE(34603)); equal(t55540, get(A3_30701->v, NM(370), SITE(34604))); }) && (u_30720 > 0.5)) && (u_30720 < 3.0))) {
{
double x_30790 = ({ double t55543 = ({ double t55542 = ({ Value t55541 = get(me_30699, NM(103), SITE(34605)); (num(t55541) - num(element(get(q2_30707, NM(1718), SITE(34606)), k_30780))); }); (t55542 * num(get(o_30781, NM(370), SITE(34607)))); }); (t55543 - (num(get(me_30699, NM(85), SITE(34608))) / 2.0)); });
if (((x_30790 > ((-num(get(me_30699, NM(85), SITE(34609)))) - 1.0)) && less(Value(x_30790), add(get(o_30781, NM(85), SITE(34610)), Value(5.0)), 0))) {
(void)(full_30784 = true);
}
}
}
double most2_30785 = (less(n3_30710, Value(4.0), 0) ? 1.0 : ({ double t55544 = ((close3_30721 && (u_30720 > 3.0)) ? 1.0 : (close3_30721 ? 2.0 : (num(n3_30710) - 2.0))); (t55544 + (((f3406(o_30781, W9_30726, now5_30727) > 8.0) && (left_30783 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30786 = ({ const Value t55550 = ({ const Value t55549 = ({ const bool t55546 = (!full_30784 && (left_30783 > 0.0)); !t55546 ? Value(t55546) : ({ const Value t55545 = get(g_30782, NM(111), SITE(34611)); truthy(t55545) ? t55545 : Value((given3_30725 < most2_30785)); }); }); !truthy(t55549) ? t55549 : Value(((((long4_30730 < 8.0) || equal(k_30780, whose2_30731)) || (f3406(o_30781, W9_30726, now5_30727) > 7.0)) || (({ double t55548 = ({ Value t55547 = element(get(q2_30707, NM(1718), SITE(34612)), k_30780); (num(t55547) - num(get(o_30781, NM(103), SITE(34613)))); }); (t55548 * num(get(o_30781, NM(370), SITE(34614)))); }) < 0.0))); }); !truthy(t55550) ? t55550 : Value(!((((close3_30721 && f3405(k_30780, q2_30707, me_30699, A3_30701, idle5_30722, tail4_30719, u_30720)) && !truthy(element(mine7_30712, k_30780))) && equal(element(get(S44_30708->v, NM(171), SITE(34615)), k_30780), Value(0.0))) && (u_30720 > 8.0))); });
if ((!truthy(ok2_30786) && !(less(get(S44_30708->v, NM(859), SITE(34616)), Value(40.0), 1) && !full_30784))) {
{
(void)(refused_30729 = true);
if ((less(get(o_30781, NM(296), SITE(34617)), Value(1.0), 0) && !truthy(({ const Value t55551 = W9_30726; ({ const Value t55552[] = {o_30781}; invoke(t55551, NM(84), SITE(34618), t55552, uint32_t(1)); }); })))) {
(void)({ const Value t55553 = W9_30726; ({ const Value t55554[] = {o_30781, now5_30727}; invoke(t55553, NM(76), SITE(34619), t55554, uint32_t(2)); }); });
}
(void)f3399(k_30780, get(o_30781, NM(370), SITE(34620)), g_30782, shut3_30704, q2_30707, S44_30708, under13_30715);
continue;
}
}
if (truthy(({ const Value t55556 = ({ const bool t55555 = !truthy(ok2_30786); !t55555 ? Value(t55555) : get(q2_30707, NM(271), SITE(34621)); }); !truthy(t55556) ? t55556 : Value(!truthy(left_30783)); }))) {
({ const Value t55557 = S44_30708->v; const Value t55559 = get(t55557, NM(1722), SITE(34622)); const double t55560 = (num(t55559) + 1.0); set(t55557, NM(1722), Value(t55560), SITE(34623)); t55560; });
}
if (!truthy(get(g_30782, NM(111), SITE(34624)))) {
(given3_30725 = (given3_30725 + 1.0));
}
(void)({ const Value t55561 = g_30782; ({ const Value t55562[] = {o_30781}; invoke(t55561, NM(307), SITE(34625), t55562, uint32_t(1)); }); });
(void)({ const double t55563 = 1.0; put(open11_30724, k_30780, Value(t55563)); t55563; });
(void)({ const double t55564 = 0.0; set(S44_30708->v, NM(859), Value(t55564), SITE(34626)); t55564; });
(void)({ const Value t55565 = W9_30726; ({ const Value t55566[] = {o_30781}; invoke(t55565, NM(115), SITE(34627), t55566, uint32_t(1)); }); });
}
}
(void)({ const double t55567 = Jmin(num(element(eager_30711, k_30780)), Jmax(0.2, num(t_30779))); put(eager_30711, k_30780, Value(t55567)); t55567; });
}
}
(void)({ Value t55569 = S44_30708->v; ({ const Value t55568 = (refused_30729 ? add(get(S44_30708->v, NM(859), SITE(34628)), dt_30698) : Value(0.0)); set(t55569, NM(859), t55568, SITE(34629)); t55568; }); });
bool sealed_30732 = false;

{ double k_30795 = 0.0;
for (; less(Value(k_30795), n3_30710, 0); (k_30795 = (k_30795 + 1.0))) {
if ((!truthy(get(({ Value t55571 = get(S44_30708->v, NM(1720), SITE(34630)); element(t55571, k_30795); }), NM(111), SITE(34631))) || less(({ Value t55572 = get(S44_30708->v, NM(171), SITE(34632)); element(t55572, k_30795); }), Value(0.0), 1))) {
(void)({ Value t55574 = get(S44_30708->v, NM(527), SITE(34633)); ({ const double t55573 = 0.0; put(t55574, Value(k_30795), Value(t55573)); t55573; }); });
}
} }
{ Box* k_30796 = box(Value(0.0));
for (bool t55575 = false;; t55575 = true) { if (t55575) { k_30796 = box(k_30796->v); (k_30796->v = Value((num(k_30796->v) + 1.0)));
 } if (!less(k_30796->v, n3_30710, 0)) break;
if (truthy(({ const Value t55583 = ({ const Value t55578 = ({ const bool t55577 = ((f3408(k_30796->v, S44_30708) && !truthy(element(mine7_30712, k_30796->v))) && !truthy(element(held6_30713, k_30796->v))); !t55577 ? Value(t55577) : get(({ Value t55576 = get(S44_30708->v, NM(1720), SITE(34634)); element(t55576, k_30796->v); }), NM(111), SITE(34635)); }); !truthy(t55578) ? t55578 : Value((less(f3409(S44_30708), Value(1.0), 1) || !truthy(get(q2_30707, NM(271), SITE(34636))))); }); !truthy(t55583) ? t55583 : ({ const Value t55581 = ({ Arr* t55579 = array(1); spread(t55579, ({ Value t55580 = get(S44_30708->v, NM(1720), SITE(34637)); element(t55580, k_30796->v); })); Value{t55579}; }); ({ const Value t55582[] = {Value(function(w3411, "", 1, {q2_30707, Value(reinterpret_cast<uint64_t>(k_30796), 0)}, 2))}; invoke(t55581, NM(73), SITE(34638), t55582, uint32_t(1)); }); }); }))) {
(void)({ Value t55585 = get(S44_30708->v, NM(527), SITE(34639)); ({ const double t55584 = 1.0; put(t55585, k_30796->v, Value(t55584)); t55584; }); });
}
} }
bool few2_30735 = less(f3409(S44_30708), Value(2.0), 0);
if (truthy(({ const Value t55590 = ({ const Value t55587 = ({ const bool t55586 = few2_30735; !t55586 ? Value(t55586) : get(q2_30707, NM(271), SITE(34640)); }); !truthy(t55587) ? t55587 : Value(!settle5_30709); }); !truthy(t55590) ? t55590 : ({ const Value t55588 = mine7_30712; ({ const Value t55589[] = {Value(function(w3412, "", 2, {eager_30711, Value(reinterpret_cast<uint64_t>(S44_30708), 0)}, 2))}; invoke(t55588, NM(73), SITE(34641), t55589, uint32_t(1)); }); }); }))) {
{
{ Box* k_30800 = box(Value(0.0));
for (bool t55591 = false;; t55591 = true) { if (t55591) { k_30800 = box(k_30800->v); (k_30800->v = Value((num(k_30800->v) + 1.0)));
 } if (!less(k_30800->v, n3_30710, 0)) break;
if (truthy(({ const Value t55598 = ({ const bool t55593 = (!truthy(element(mine7_30712, k_30800->v)) && !truthy(element(held6_30713, k_30800->v))); !t55593 ? Value(t55593) : get(({ Value t55592 = get(S44_30708->v, NM(1720), SITE(34642)); element(t55592, k_30800->v); }), NM(111), SITE(34643)); }); !truthy(t55598) ? t55598 : Value(!truthy(({ const Value t55596 = ({ Arr* t55594 = array(1); spread(t55594, ({ Value t55595 = get(S44_30708->v, NM(1720), SITE(34644)); element(t55595, k_30800->v); })); Value{t55594}; }); ({ const Value t55597[] = {Value(function(w3413, "", 1, {q2_30707, Value(reinterpret_cast<uint64_t>(k_30800), 0)}, 2))}; invoke(t55596, NM(73), SITE(34645), t55597, uint32_t(1)); }); }))); }))) {
{
for (Walk t55599(({ Value t55600 = get(S44_30708->v, NM(1720), SITE(34646)); element(t55600, k_30800->v); })); t55599.next();) { Value o_30803 = t55599.now();
if (!truthy(({ const Value t55601 = W9_30726; ({ const Value t55602[] = {o_30803}; invoke(t55601, NM(84), SITE(34647), t55602, uint32_t(1)); }); }))) {
(void)({ const Value t55603 = W9_30726; ({ const Value t55604[] = {o_30803, now5_30727}; invoke(t55603, NM(76), SITE(34648), t55604, uint32_t(2)); }); });
}
}
(void)({ const Value t55606 = ({ Value t55605 = get(S44_30708->v, NM(1720), SITE(34649)); element(t55605, k_30800->v); }); invoke(t55606, NM(478), SITE(34650), nullptr, uint32_t(0)); });
(void)({ Value t55608 = get(S44_30708->v, NM(527), SITE(34651)); ({ const double t55607 = 0.0; put(t55608, k_30800->v, Value(t55607)); t55607; }); });
(void)({ const double t55609 = 2.0; put(open11_30724, k_30800->v, Value(t55609)); t55609; });
(void)f3399(k_30800->v, Value(1.0), undefined, shut3_30704, q2_30707, S44_30708, under13_30715);
(void)f3399(k_30800->v, Value((-1.0)), undefined, shut3_30704, q2_30707, S44_30708, under13_30715);
}
}
} }
}
}
if (truthy(({ const Value t55611 = ({ const bool t55610 = few2_30735; !t55610 ? Value(t55610) : get(q2_30707, NM(271), SITE(34652)); }); !truthy(t55611) ? t55611 : Value(!settle5_30709); }))) {
{
{ double k_30804 = 0.0;
for (; less(Value(k_30804), n3_30710, 0); (k_30804 = (k_30804 + 1.0))) {
if ((((f3408(Value(k_30804), S44_30708) && equal(element(open11_30724, k_30804), Value(1.0))) && !truthy(element(held6_30713, k_30804))) && (!truthy(element(mine7_30712, k_30804)) || less(element(eager_30711, k_30804), Value(0.95), 1)))) {
{
(void)({ const double t55613 = 0.0; put(open11_30724, Value(k_30804), Value(t55613)); t55613; });
if (!truthy(element(mine7_30712, k_30804))) {
for (Walk t55614(({ Value t55615 = get(S44_30708->v, NM(1720), SITE(34653)); element(t55615, k_30804); })); t55614.next();) { Value o_30805 = t55614.now();
(void)({ double t55616 = k_30804; f3399(Value(t55616), get(o_30805, NM(370), SITE(34654)), undefined, shut3_30704, q2_30707, S44_30708, under13_30715); });
}
}
}
}
} }
}
}
for (Walk t55617(asks_30714); t55617.next();) { const Value t55618 = listOf(t55617.now()); Value t_30806 = element(t55618, 0.0); Value k_30807 = element(t55618, 1.0); Value o_30808 = element(t55618, 2.0);
if (truthy(({ const Value t55623 = ({ const Value t55622 = ({ const Value t55621 = ({ const Value t55619 = element(get(S44_30708->v, NM(1720), SITE(34655)), k_30807); ({ const Value t55620[] = {o_30808}; invoke(t55619, NM(84), SITE(34656), t55620, uint32_t(1)); }); }); !truthy(t55621) ? t55621 : Value(less(element(get(S44_30708->v, NM(171), SITE(34657)), k_30807), Value(0.97), 0)); }); !truthy(t55622) ? t55622 : Value(!truthy(element(get(S44_30708->v, NM(527), SITE(34658)), k_30807))); }); !truthy(t55623) ? t55623 : Value(less(t_30806, Value((((1.0 - num(element(get(S44_30708->v, NM(171), SITE(34659)), k_30807))) * 1.1) + 0.35)), 0)); }))) {
(void)f3399(k_30807, get(o_30808, NM(370), SITE(34660)), undefined, shut3_30704, q2_30707, S44_30708, under13_30715);
}
}
{ double k_30809 = 0.0;
for (; less(Value(k_30809), n3_30710, 0); (k_30809 = (k_30809 + 1.0))) {
{
double want_30810 = (equal(element(open11_30724, k_30809), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30709) {
{
(void)({ Value t55626 = get(S44_30708->v, NM(171), SITE(34661)); ({ const double t55625 = want_30810; put(t55626, Value(k_30809), Value(t55625)); t55625; }); });
(void)({ Value t55628 = get(S44_30708->v, NM(296), SITE(34662)); ({ const double t55627 = 0.0; put(t55628, Value(k_30809), Value(t55627)); t55627; }); });
}
} else {
{
Value T6_30813 = (truthy(want_30810) ? ({ const Value t55629[] = {Value(((num(element(eager_30711, k_30809)) - 0.3) * 0.86)), Value((truthy(element(held6_30713, k_30809)) ? 0.7 : (less(element(eager_30711, k_30809), Value(1.3), 0) ? 0.8 : G.QUICK_3608))), Value(G.CALM4_3609)}; call(G.clamp4_264, undefined, t55629, uint32_t(3)); }) : (truthy(({ const bool t55631 = few2_30735; !t55631 ? Value(t55631) : get(q2_30707, NM(271), SITE(34663)); })) ? Value(0.85) : ({ const Value t55630[] = {Value((17.0 / Jmax(5.0, u_30720))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55630, uint32_t(3)); }))); double a2_30814 = (4.6 / (num(T6_30813) * num(T6_30813))); double d_30815 = (want_30810 - num(({ Value t55632 = get(S44_30708->v, NM(171), SITE(34664)); element(t55632, k_30809); }))); double to2_30816 = (Jsign(d_30815) * Jmin(std::sqrt(((2.0 * a2_30814) * std::fabs(d_30815))), (2.1 / num(T6_30813))));
(void)({ const Value t55633 = get(S44_30708->v, NM(296), SITE(34665)); const Value t55634 = Value(k_30809); const Value t55635 = element(t55633, t55634); const Value t55636 = add(t55635, ({ const Value t55637[] = {Value((to2_30816 - num(({ Value t55638 = get(S44_30708->v, NM(296), SITE(34666)); element(t55638, k_30809); })))), Value((((-a2_30814) * num(dt_30698)) * 1.6)), Value(((a2_30814 * num(dt_30698)) * 1.6))}; call(G.clamp4_264, undefined, t55637, uint32_t(3)); })); put(t55633, t55634, t55636); t55636; });
Value x_30817 = ({ Value t55641 = ({ Value t55639 = get(S44_30708->v, NM(171), SITE(34667)); element(t55639, k_30809); }); add(t55641, Value((num(({ Value t55640 = get(S44_30708->v, NM(296), SITE(34668)); element(t55640, k_30809); })) * num(dt_30698)))); });
if ((truthy(want_30810) ? less(x_30817, Value(0.996), 1) : less(x_30817, Value(0.004), 0))) {
{
(void)(x_30817 = Value(want_30810));
(void)({ Value t55643 = get(S44_30708->v, NM(296), SITE(34669)); ({ const double t55642 = 0.0; put(t55643, Value(k_30809), Value(t55642)); t55642; }); });
}
}
(void)({ Value t55646 = get(S44_30708->v, NM(171), SITE(34670)); double t55647 = k_30809; ({ const Value t55645 = ({ const Value t55644[] = {x_30817}; call(G.clamp4_264, undefined, t55644, uint32_t(1)); }); put(t55646, Value(t55647), t55645); t55645; }); });
}
}
Value at19_30811 = ({ Value t55648 = get(q2_30707, NM(1718), SITE(34671)); element(t55648, k_30809); }); bool here3_30812 = (!settle5_30709 && (std::fabs((num(at19_30811) - num(get(me_30699, NM(103), SITE(34672))))) < 45.0));
if (((here3_30812 && !equal(({ Value t55649 = get(S44_30708->v, NM(296), SITE(34673)); element(t55649, k_30809); }), Value(0.0))) && !truthy(({ Value t55650 = get(S44_30708->v, NM(1136), SITE(34674)); element(t55650, k_30809); })))) {
(void)({ const Value t55651 = get(S44_30708->v, NM(143), SITE(34675)); ({ const Value t55652[] = {made(SHAPE(545), {TX(1509), Value((-13.0)), Value(0.5), at19_30811})}; invoke(t55651, NM(2), SITE(34676), t55652, uint32_t(1)); }); });
}
if (truthy(({ const Value t55656 = ({ const bool t55654 = here3_30812; !t55654 ? Value(t55654) : ({ Value t55653 = get(S44_30708->v, NM(1136), SITE(34677)); element(t55653, k_30809); }); }); !truthy(t55656) ? t55656 : Value(equal(({ Value t55655 = get(S44_30708->v, NM(296), SITE(34678)); element(t55655, k_30809); }), Value(0.0))); }))) {
(void)({ const Value t55657 = get(S44_30708->v, NM(143), SITE(34679)); ({ const Value t55658[] = {made(SHAPE(545), {TX(1442), Value((truthy(want_30810) ? (-20.0) : (-12.0))), Value(0.62), at19_30811})}; invoke(t55657, NM(2), SITE(34680), t55658, uint32_t(1)); }); });
}
(void)({ Value t55661 = get(S44_30708->v, NM(1136), SITE(34682)); double t55662 = k_30809; ({ const double t55660 = (!equal(({ Value t55659 = get(S44_30708->v, NM(296), SITE(34681)); element(t55659, k_30809); }), Value(0.0)) ? 1.0 : 0.0); put(t55661, Value(t55662), Value(t55660)); t55660; }); });
if ((equal(({ Value t55663 = get(S44_30708->v, NM(171), SITE(34683)); element(t55663, k_30809); }), Value(0.0)) && equal(({ Value t55664 = get(S44_30708->v, NM(296), SITE(34684)); element(t55664, k_30809); }), Value(0.0)))) {
(void)(sealed_30732 = true);
}
}
} }
if (less(dt_30698, Value(0.0), 1)) {
for (Walk t55665(there2_30718); t55665.next();) { Value o_30818 = t55665.now();
{ double k_30819 = 0.0;
for (; less(Value(k_30819), n3_30710, 0); (k_30819 = (k_30819 + 1.0))) {
{
double x_30820 = ({ double t55670 = ({ double t55669 = ({ Value t55668 = ({ Value t55667 = get(q2_30707, NM(1718), SITE(34685)); element(t55667, k_30819); }); (num(t55668) - num(get(o_30818, NM(103), SITE(34686)))); }); (t55669 * num(get(o_30818, NM(370), SITE(34687)))); }); (t55670 - (num(get(o_30818, NM(85), SITE(34688))) / 2.0)); });
if ((((x_30820 < (-0.2)) || (x_30820 > 30.0)) || less(({ Value t55671 = get(S44_30708->v, NM(171), SITE(34689)); element(t55671, k_30819); }), Value(0.97), 3))) {
continue;
}
double left_30821 = (less(({ Value t55675 = get(S44_30708->v, NM(296), SITE(34692)); element(t55675, k_30819); }), Value(0.0), 1) ? ({ double t55674 = (0.99 - num(({ Value t55672 = get(S44_30708->v, NM(171), SITE(34690)); element(t55672, k_30819); }))); (t55674 / num(({ Value t55673 = get(S44_30708->v, NM(296), SITE(34691)); element(t55673, k_30819); }))); }) : 99.0);
if ((x_30820 < (num(get(o_30818, NM(296), SITE(34693))) * left_30821))) {
(void)({ const double t55676 = Jmin(num(get(o_30818, NM(296), SITE(34694))), Jmax((x_30820 / (left_30821 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30820 - 0.5)))))); set(o_30818, NM(296), Value(t55676), SITE(34695)); t55676; });
}
}
} }
}
}
if (truthy(({ const Value t55678 = ({ const bool t55677 = !sealed_30732; !t55677 ? Value(t55677) : get(q2_30707, NM(271), SITE(34696)); }); !truthy(t55678) ? t55678 : Value(!settle5_30709); }))) {
(void)({ Value t55681 = S44_30708->v; ({ const Value t55680 = add(({ const Value t55679 = get(S44_30708->v, NM(1724), SITE(34697)); truthy(t55679) ? t55679 : Value(0.0); }), dt_30698); set(t55681, NM(1724), t55680, SITE(34698)); t55680; }); });
}
const Value t55683 = listOf(({ const Value t55682[] = {q2_30707}; call(G.ends3_3616, undefined, t55682, uint32_t(1)); })); Value lo_30736 = element(t55683, 0.0); Value hi_30737 = element(t55683, 1.0); Value flow2_30739 = ({ const Value t55684[] = {get(q2_30707, NM(1719), SITE(34699))}; construct(global(NM(205), SITE(34700)), t55684, uint32_t(1)); });
(void)({ const Value t55685 = get(S44_30708->v, NM(425), SITE(34701)); ({ const Value t55686[] = {Value(0.0)}; invoke(t55685, NM(204), SITE(34702), t55686, uint32_t(1)); }); });
for (Walk t55687(cars6_30700); t55687.next();) { Value o_30823 = t55687.now();
{
if (truthy(get(o_30823, NM(757), SITE(34703)))) {
continue;
}
Value i_30824 = ({ const Value t55688[] = {q2_30707, get(o_30823, NM(103), SITE(34704))}; call(G.roomAt_3617, undefined, t55688, uint32_t(2)); });
if ((less(i_30824, Value(0.0), 3) && less(i_30824, get(q2_30707, NM(1719), SITE(34705)), 0))) {
(void)({ Value t55691 = get(S44_30708->v, NM(425), SITE(34710)); ({ const Value t55690 = (less(get(o_30823, NM(296), SITE(34709)), Value(0.3), 1) ? get(o_30823, NM(370), SITE(34706)) : ({ const Value t55689 = element(get(S44_30708->v, NM(425), SITE(34707)), i_30824); truthy(t55689) ? t55689 : get(o_30823, NM(370), SITE(34708)); })); put(t55691, i_30824, t55690); t55690; }); });
}
}
}
{
Value i_30825 = ({ const Value t55692[] = {q2_30707, get(me_30699, NM(103), SITE(34711))}; call(G.roomAt_3617, undefined, t55692, uint32_t(2)); });
if ((less(i_30825, Value(0.0), 3) && less(i_30825, get(q2_30707, NM(1719), SITE(34712)), 0))) {
(void)({ Value t55694 = get(S44_30708->v, NM(425), SITE(34714)); ({ const Value t55693 = get(A3_30701->v, NM(370), SITE(34713)); put(t55694, i_30825, t55693); t55693; }); });
}
}
{ double k_30826 = 0.0;
for (; less(Value(k_30826), n3_30710, 0); (k_30826 = (k_30826 + 1.0))) {
if (less(({ Value t55696 = get(S44_30708->v, NM(171), SITE(34715)); element(t55696, k_30826); }), Value(0.0), 1)) {
{
double f3_30827 = (({ double t55699 = ({ Value t55697 = f3414(Value((k_30826 - 1.0)), lo_30736, q2_30707, hi_30737, S44_30708); (num(t55697) - num(f3414(Value(k_30826), lo_30736, q2_30707, hi_30737, S44_30708))); }); (t55699 * (1.0 - std::exp((((-2.6) * num(({ Value t55698 = get(S44_30708->v, NM(171), SITE(34716)); element(t55698, k_30826); }))) * num(dt_30698))))); }) * 0.5);
if ((k_30826 > 0.0)) {
(void)({ const Value t55700 = flow2_30739; const Value t55701 = Value((k_30826 - 1.0)); const Value t55702 = element(t55700, t55701); const double t55703 = (num(t55702) - f3_30827); put(t55700, t55701, Value(t55703)); t55703; });
}
if (({ double t55704 = k_30826; less(Value(t55704), get(q2_30707, NM(1719), SITE(34717)), 0); })) {
(void)({ const Value t55705 = flow2_30739; const Value t55706 = Value(k_30826); const Value t55707 = element(t55705, t55706); const Value t55708 = add(t55707, Value(f3_30827)); put(t55705, t55706, t55708); t55708; });
}
}
}
} }
{ double i_30828 = 0.0;
for (; ({ double t55710 = i_30828; less(Value(t55710), get(q2_30707, NM(1719), SITE(34718)), 0); }); (i_30828 = (i_30828 + 1.0))) {
{
bool calm2_30829 = (!truthy(({ Value t55711 = get(S44_30708->v, NM(171), SITE(34719)); element(t55711, i_30828); })) && !truthy(({ Value t55712 = get(S44_30708->v, NM(171), SITE(34720)); element(t55712, (i_30828 + 1.0)); }))); Value goal_30830 = (truthy(({ const Value t55718 = ({ const Value t55717 = ({ Value t55716 = get(S44_30708->v, NM(425), SITE(34722)); element(t55716, i_30828); }); !truthy(t55717) ? t55717 : Value(calm2_30829); }); !truthy(t55718) ? t55718 : get(q2_30707, NM(271), SITE(34723)); })) ? f3414(({ double t55714 = i_30828; add(Value(t55714), ({ Value t55713 = get(S44_30708->v, NM(425), SITE(34721)); element(t55713, i_30828); })); }), lo_30736, q2_30707, hi_30737, S44_30708) : ({ const Value t55715[] = {q2_30707, Value(i_30828)}; call(G.rest_3615, undefined, t55715, uint32_t(2)); })); Value was_30831 = ({ Value t55719 = get(S44_30708->v, NM(124), SITE(34724)); element(t55719, i_30828); }); Value pump_30832 = (settle5_30709 ? Value(0.0) : ({ const Value t55720[] = {Value((num(goal_30830) - num(({ Value t55721 = get(S44_30708->v, NM(124), SITE(34725)); element(t55721, i_30828); })))), Value(((-0.15) * num(dt_30698))), Value((0.15 * num(dt_30698)))}; call(G.clamp4_264, undefined, t55720, uint32_t(3)); }));
(void)({ Value t55727 = get(S44_30708->v, NM(124), SITE(34727)); double t55728 = i_30828; ({ const Value t55726 = (settle5_30709 ? ({ const Value t55722[] = {q2_30707, Value(i_30828)}; call(G.rest_3615, undefined, t55722, uint32_t(2)); }) : ({ const Value t55723[] = {add(({ Value t55725 = ({ Value t55724 = get(S44_30708->v, NM(124), SITE(34726)); element(t55724, i_30828); }); add(t55725, element(flow2_30739, i_30828)); }), pump_30832)}; call(G.clamp4_264, undefined, t55723, uint32_t(1)); })); put(t55727, Value(t55728), t55726); t55726; }); });
if (less(dt_30698, Value(0.0), 1)) {
(void)({ Value t55733 = get(S44_30708->v, NM(473), SITE(34730)); double t55734 = i_30828; ({ const Value t55732 = ({ const Value t55729[] = {({ Value t55730 = get(S44_30708->v, NM(473), SITE(34728)); element(t55730, i_30828); }), Value(((num(({ Value t55731 = get(S44_30708->v, NM(124), SITE(34729)); element(t55731, i_30828); })) - num(was_30831)) / num(dt_30698))), Value(Jmin(1.0, (num(dt_30698) * 6.0)))}; call(G.mix3_265, undefined, t55729, uint32_t(3)); }); put(t55733, Value(t55734), t55732); t55732; }); });
}
(void)({ Value t55741 = get(S44_30708->v, NM(1725), SITE(34734)); double t55742 = i_30828; ({ const Value t55740 = ({ const Value t55735[] = {({ Value t55739 = ({ Value t55736 = get(S44_30708->v, NM(1725), SITE(34731)); element(t55736, i_30828); }); add(t55739, Value((truthy(({ const Value t55738 = ({ Value t55737 = get(S44_30708->v, NM(425), SITE(34732)); element(t55737, i_30828); }); !truthy(t55738) ? t55738 : Value(!truthy(get(q2_30707, NM(271), SITE(34733)))); })) ? (num(dt_30698) / 0.5) : ((-num(dt_30698)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55735, uint32_t(1)); }); put(t55741, Value(t55742), t55740); t55740; }); });
}
} }
{
Value i_30833 = ({ const Value t55743[] = {q2_30707, get(me_30699, NM(103), SITE(34735))}; call(G.roomAt_3617, undefined, t55743, uint32_t(2)); }); double d_30834 = ({ double t55746 = std::fabs(num(({ const Value t55744 = element(get(S44_30708->v, NM(473), SITE(34736)), i_30833); truthy(t55744) ? t55744 : Value(0.0); }))); (t55746 + (num(({ const Value t55745 = element(get(S44_30708->v, NM(1725), SITE(34737)), i_30833); truthy(t55745) ? t55745 : Value(0.0); })) * 0.1)); });
if ((((less(i_30833, Value(0.0), 3) && less(i_30833, get(q2_30707, NM(1719), SITE(34738)), 0)) && (d_30834 > 0.025)) && ({ Value t55747 = get(A3_30701->v, NM(174), SITE(34739)); less(t55747, get(S44_30708->v, NM(1726), SITE(34740)), 1); }))) {
{
(void)({ Value t55749 = S44_30708->v; ({ const Value t55748 = add(get(A3_30701->v, NM(174), SITE(34741)), Value(1.5)); set(t55749, NM(1726), t55748, SITE(34742)); t55748; }); });
(void)({ const Value t55750 = get(S44_30708->v, NM(143), SITE(34743)); ({ const Value t55751[] = {made(SHAPE(545), {TX(2291), Value(((-27.0) + (60.0 * Jmin(0.2, d_30834)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30701->v, NM(174), SITE(34744))), 1.0)))), add(get(me_30699, NM(103), SITE(34745)), Value(6.0))})}; invoke(t55750, NM(2), SITE(34746), t55751, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30708->v, NM(143), SITE(34747)), SITE(34748)), Value(6.0), 1)) {
(void)({ const Value t55752 = get(S44_30708->v, NM(143), SITE(34749)); ({ const Value t55753[] = {Value(0.0), Value((num(lengthOf(get(S44_30708->v, NM(143), SITE(34750)), SITE(34751))) - 6.0))}; invoke(t55752, NM(540), SITE(34752), t55753, uint32_t(2)); }); });
}
}
}
}
return shut3_30704;
}
Value w3396(const Call& c) { (void)c;  return Value(f3396(c[0], c[1], c[2], c[3])); }
// avenue2 117301
Value f3456(Value K2_31131, Value Q6_31132, Value z_31133, double share9_31134) { Globals& G = *now_; if (missing(share9_31134)) share9_31134 = 0.6; 
if (truthy(get(K2_31131, NM(1728), SITE(35208)))) {
{
(void)({ const Value t56401 = K2_31131; ({ const Value t56402[] = {TX(2303), made(SHAPE(554), {z_31133, Value(share9_31134)})}; invoke(t56401, NM(1728), SITE(35209), t56402, uint32_t(2)); }); });
return undefined;
}
}
const Value t56403 = K2_31131; needObject(t56403); Value c2_31135 = get(t56403, NM(186), SITE(35210)); Value time_31136 = get(t56403, NM(507), SITE(35211)); const Value t56405 = listOf(({ const Value t56404[] = {K2_31131, z_31133, Value(4.0)}; call(G.span3_3705, undefined, t56404, uint32_t(3)); })); Value x02_31137 = element(t56405, 0.0); Value x12_31138 = element(t56405, 1.0); double G23_31139 = 17.0;
for (Walk t56406(listed({Value(1.0), Value((-1.0))})); t56406.next();) { Value d_31140 = t56406.now();
{
double v_31141 = (num(d_31140) * (11.0 + (3.0 * num(({ const Value t56407[] = {get(Q6_31132, NM(516), SITE(35212)), Value(double(i32(num(z_31133)) | i32(0.0))), add(d_31140, Value(2.0))}; call(G.hash_268, undefined, t56407, uint32_t(3)); }))))); double off3_31142 = (v_31141 * num(time_31136)); Value l_31143 = Value(array());
{ double i_31145 = std::floor(((num(x02_31137) - off3_31142) / G23_31139));
for (; ({ double t56409 = i_31145; (t56409 <= std::ceil(((num(x12_31138) - off3_31142) / G23_31139))); }); (i_31145 = (i_31145 + 1.0))) {
{
if (less(({ const Value t56410[] = {get(Q6_31132, NM(516), SITE(35213)), add(Value(7210.0), d_31140), Value(double(i32(num(z_31133)) | i32(0.0))), Value(i_31145)}; call(G.hash_268, undefined, t56410, uint32_t(4)); }), Value(share9_31134), 1)) {
continue;
}
double X_31146 = ({ double t56412 = ((i_31145 * G23_31139) + off3_31142); (t56412 + (6.0 * num(({ const Value t56411[] = {get(Q6_31132, NM(516), SITE(35214)), Value(7212.0), Value(i_31145)}; call(G.hash_268, undefined, t56411, uint32_t(3)); })))); });
if ((less(Value(X_31146), add(({ const Value t56413 = Q6_31132; ({ const Value t56414[] = {z_31133}; invoke(t56413, NM(60), SITE(35215), t56414, uint32_t(1)); }); }), Value(4.0)), 0) || (X_31146 > (num(({ const Value t56415 = Q6_31132; ({ const Value t56416[] = {z_31133}; invoke(t56415, NM(129), SITE(35216), t56416, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56417 = l_31143; ({ const Value t56418[] = {({ const Value t56419 = K2_31131; ({ const Value t56420[] = {Value(X_31146), z_31133}; invoke(t56419, NM(523), SITE(35217), t56420, uint32_t(2)); }); }), ({ const Value t56421 = K2_31131; ({ const Value t56422[] = {add(({ const Value t56423 = Q6_31132; ({ const Value t56424[] = {Value(X_31146)}; invoke(t56423, NM(611), SITE(35218), t56424, uint32_t(1)); }); }), Value(0.8)), Value((num(z_31133) - num(d_31140)))}; invoke(t56421, NM(524), SITE(35219), t56422, uint32_t(2)); }); })}; invoke(t56417, NM(2), SITE(35220), t56418, uint32_t(2)); }); });
}
} }
(void)({ const Value t56427 = ({ const Value t56425 = K2_31131; ({ const Value t56426[] = {(less(d_31140, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56425, NM(479), SITE(35221), t56426, uint32_t(2)); }); }); set(c2_31135, NM(27), t56427, SITE(35222)); t56427; });
double e_31144 = Jmax(1.2, ({ double t56428 = (0.7 * num(get(K2_31131, NM(116), SITE(35223)))); (t56428 / num(add(z_31133, get(K2_31131, NM(517), SITE(35224))))); }));
{ double i_31147 = 0.0;
for (; ({ double t56430 = i_31147; less(Value(t56430), lengthOf(l_31143, SITE(35225)), 0); }); (void)(i_31147 = (i_31147 + 2.0))) {
(void)({ const Value t56431 = c2_31135; ({ const Value t56432[] = {element(l_31143, i_31147), element(l_31143, (i_31147 + 1.0)), Value((e_31144 * 1.5)), Value(e_31144)}; invoke(t56431, NM(46), SITE(35226), t56432, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// t 117426
Value f3466(Value q2_31235, Value K2_31225, Value n3_31233) { Globals& G = *now_; 
Value v_31236 = ({ const Value t56638[] = {q2_31235}; call(G.hx5_3704, undefined, t56638, uint32_t(1)); });
return ({ const Value t56639 = K2_31225; ({ const Value t56640[] = {({ const Value t56641 = K2_31225; ({ const Value t56642[] = {({ const Value t56643 = K2_31225; ({ const Value t56644[] = {({ const Value t56645 = get(K2_31225, NM(207), SITE(35381)); ({ const Value t56646[] = {v_31236}; invoke(t56645, NM(193), SITE(35382), t56646, uint32_t(1)); }); }), listed({Value(((num(element(v_31236, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31236, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31236, 2.0)) * 0.68) + 3.0))}), n3_31233}; invoke(t56643, NM(480), SITE(35383), t56644, uint32_t(3)); }); }), get(get(K2_31225, NM(207), SITE(35384)), NM(104), SITE(35385)), Value(0.06)}; invoke(t56641, NM(480), SITE(35386), t56642, uint32_t(3)); }); })}; invoke(t56639, NM(479), SITE(35387), t56640, uint32_t(1)); }); });
}
Value w3466(const Call& c) { (void)c; const Value K2_31225 = c.fn->held_()[0]; const Value n3_31233 = c.fn->held_()[1]; return Value(f3466(c[0], K2_31225, n3_31233)); }
// cometAt 118849
Value f3640(Value w_32210, Value s2_32211) { Globals& G = *now_; 
Value c2_32212 = ({ const Value t59012 = w_32210; ({ const Value t59013[] = {s2_32211}; invoke(t59012, NM(455), SITE(36819), t59013, uint32_t(1)); }); }); double n3_32213 = 0.0;
if (truthy(({ const Value t59015 = get(c2_32212, NM(176), SITE(36820)); !truthy(t59015) ? t59015 : Value(less(s2_32211, Value((num(({ Value t59014 = get(get(c2_32212, NM(176), SITE(36821)), NM(103), SITE(36822)); add(t59014, get(get(c2_32212, NM(176), SITE(36823)), NM(101), SITE(36824))); })) / 2.0)), 0)); }))) {
(void)(c2_32212 = ({ const Value t59016 = w_32210; ({ const Value t59017[] = {Value((num(get(c2_32212, NM(461), SITE(36825))) - 1.0))}; invoke(t59016, NM(455), SITE(36826), t59017, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32212, NM(176), SITE(36827))) && (({ const double t59018 = n3_32213; n3_32213 = (t59018 + 1.0); t59018; }) < 14.0))) {
(void)(c2_32212 = ({ const Value t59019 = w_32210; ({ const Value t59020[] = {Value((num(get(c2_32212, NM(461), SITE(36828))) - 1.0))}; invoke(t59019, NM(455), SITE(36829), t59020, uint32_t(1)); }); }));
}
return (({ Value t59022 = ({ const Value t59021[] = {get(w_32210, NM(516), SITE(36831)), Value(7990.0), Value(Jround(num(get(c2_32212, NM(461), SITE(36832)))))}; call(G.hash_268, undefined, t59021, uint32_t(3)); }); less(t59022, Value(G.COMET_3759), 0); }) ? made(SHAPE(584), {Value(Jround(num(get(c2_32212, NM(461), SITE(36830)))))}) : null);
}
// strip6 119744
Value f3680(Value a2_32652, Value b_32653, double d0_32654, double d1_32655, Value col_32656, Value c2_32649, Value p_32650) { 
(void)({ const Value t59927 = c2_32649; invoke(t59927, NM(119), SITE(37353), nullptr, uint32_t(0)); });
(void)({ const Value t59928 = c2_32649; ({ Arr* t59929 = array(1); spread(t59929, ({ const Value t59930[] = {a2_32652, Value(0.02), Value(d0_32654)}; call(p_32650, undefined, t59930, uint32_t(3)); })); const Value t59929r = invoke(t59928, NM(326), SITE(37354), t59929->a, uint32_t(t59929->n)); keep(t59929); t59929r; }); });
(void)({ const Value t59931 = c2_32649; ({ Arr* t59932 = array(1); spread(t59932, ({ const Value t59933[] = {b_32653, Value(0.02), Value(d0_32654)}; call(p_32650, undefined, t59933, uint32_t(3)); })); const Value t59932r = invoke(t59931, NM(276), SITE(37355), t59932->a, uint32_t(t59932->n)); keep(t59932); t59932r; }); });
(void)({ const Value t59934 = c2_32649; ({ Arr* t59935 = array(1); spread(t59935, ({ const Value t59936[] = {b_32653, Value(0.02), Value(d1_32655)}; call(p_32650, undefined, t59936, uint32_t(3)); })); const Value t59935r = invoke(t59934, NM(276), SITE(37356), t59935->a, uint32_t(t59935->n)); keep(t59935); t59935r; }); });
(void)({ const Value t59937 = c2_32649; ({ Arr* t59938 = array(1); spread(t59938, ({ const Value t59939[] = {a2_32652, Value(0.02), Value(d1_32655)}; call(p_32650, undefined, t59939, uint32_t(3)); })); const Value t59938r = invoke(t59937, NM(276), SITE(37357), t59938->a, uint32_t(t59938->n)); keep(t59938); t59938r; }); });
(void)({ const Value t59940 = c2_32649; invoke(t59940, NM(277), SITE(37358), nullptr, uint32_t(0)); });
(void)({ const Value t59941 = col_32656; set(c2_32649, NM(27), t59941, SITE(37359)); t59941; });
(void)({ const Value t59942 = c2_32649; invoke(t59942, NM(204), SITE(37360), nullptr, uint32_t(0)); });
return undefined;
}
// function 119949
Value w3702(const Call& c) { Globals& G = *now_; (void)c;   const Value w_32798 = c.fn->held_()[0]; const Value time_32803 = c.fn->held_()[1]; const Value q2_32799 = c.fn->held_()[2]; const Value S44_32800 = c.fn->held_()[3]; const Value i_32801 = c.fn->held_()[4]; const Value k_32802 = c.fn->held_()[5];  Value c2_32804 = c[0]; 
return ({ Value t60247 = ({ const Value t60245[] = {c2_32804, w_32798, Value((std::floor((num(time_32803) * 10.0)) / 10.0))}; call(G.FAKE_3801, undefined, t60245, uint32_t(3)); }); Value t60248 = element(get(S44_32800, NM(124), SITE(37530)), i_32801); f3663(t60247, q2_32799, S44_32800, i_32801, k_32802, Value(0.0), Value(0.0), Value(0.0), 20.0, t60248, (truthy(get(q2_32799, NM(271), SITE(37532))) ? ({ const Value t60246[] = {element(get(S44_32800, NM(124), SITE(37531)), i_32801)}; call(G.tone_3782, undefined, t60246, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 121733
Value w3756(const Call& c) { (void)c;   const Value K2_33217 = c.fn->held_()[0]; const Value L5_33229 = c.fn->held_()[1];  Value q2_33236 = c[0]; 
return ({ const Value t61165 = K2_33217; ({ const Value t61166[] = {({ const Value t61167 = L5_33229; ({ const Value t61168[] = {q2_33236}; invoke(t61167, NM(193), SITE(38130), t61168, uint32_t(1)); }); }), get(L5_33229, NM(104), SITE(38131)), Value(0.14)}; invoke(t61165, NM(480), SITE(38132), t61166, uint32_t(3)); }); });
}
// function 123424
Value w3842(const Call& c) { (void)c;   const Value a2_33923 = c.fn->held_()[0]; const double w_33924 = num(c.fn->held_()[1]);  Value __33940 = c[0]; Value e_33941 = c[1]; 
return listed({listed({({ Value t62784 = add(a2_33923, Value(0.3)); add(t62784, Value(((num(e_33941) * w_33924) * 0.1))); }), Value(0.9)}), listed({({ Value t62785 = add(a2_33923, Value(0.3)); add(t62785, Value(((num(e_33941) * w_33924) * 0.1))); }), Value(2.25)})});
}
// poles 124049
Value f3912(Value K2_34381) { Globals& G = *now_; 
const Value t63882 = K2_34381; needObject(t63882); Value PX_34382 = get(t63882, NM(523), SITE(39508)); Value PY_34383 = get(t63882, NM(524), SITE(39509)); Value f3_34384 = get(t63882, NM(116), SITE(39510)); Value dz_34385 = get(t63882, NM(517), SITE(39511)); Value world_34386 = get(t63882, NM(515), SITE(39512)); Value c2_34387 = get(t63882, NM(186), SITE(39513)); Value z_34388 = add(get(K2_34381, NM(1601), SITE(39514)), Value(3.2)); double m3_34389 = (num(f3_34384) / num(add(z_34388, dz_34385))); double G23_34390 = 31.0; double a2_34391 = std::floor(((num(get(K2_34381, NM(613), SITE(39515))) - 40.0) / G23_34390)); double b_34392 = std::ceil((num(add(get(K2_34381, NM(614), SITE(39516)), Value(40.0))) / G23_34390)); Value f__34393 = ({ const Value t63883[] = {K2_34381}; call(G.near6_3195, undefined, t63883, uint32_t(1)); }); Value wire4_34394 = ({ const Value t63884 = K2_34381; ({ const Value t63885[] = {get(K2_34381, NM(49), SITE(39517)), Value(0.62)}; invoke(t63884, NM(479), SITE(39518), t63885, uint32_t(2)); }); });
{ Box* i_34398 = box(Value(a2_34391));
for (bool t63886 = false;; t63886 = true) { if (t63886) { i_34398 = box(i_34398->v); (i_34398->v = Value((num(i_34398->v) + 1.0)));
 } if (!less(i_34398->v, Value(b_34392), 2)) break;
{
double X_34399 = ((num(i_34398->v) * G23_34390) + 4.0);
if (!truthy(f3913(X_34399, K2_34381))) {
continue;
}
Value P15_34400 = ({ const Value t63887[] = {K2_34381, ({ const Value t63888[] = {Value(X_34399), z_34388}; call(PX_34382, undefined, t63888, uint32_t(2)); }), ({ const Value t63889[] = {({ const Value t63890 = world_34386; ({ const Value t63891[] = {Value(X_34399)}; invoke(t63890, NM(42), SITE(39519), t63891, uint32_t(1)); }); }), z_34388}; call(PY_34383, undefined, t63889, uint32_t(2)); }), Value(m3_34389)}; call(G.pen6_3919, undefined, t63887, uint32_t(4)); }); Value q2_34402 = ({ const Value t63892[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__34393, undefined, t63892, uint32_t(1)); }); double H7_34403 = 10.4;
if (truthy(f3913((X_34399 + G23_34390), K2_34381))) {
{
Value l_34405 = Value(array()); double dy_34406 = ({ Value t63897 = ({ const Value t63893 = world_34386; ({ const Value t63894[] = {Value((X_34399 + G23_34390))}; invoke(t63893, NM(42), SITE(39520), t63894, uint32_t(1)); }); }); (num(t63897) - num(({ const Value t63895 = world_34386; ({ const Value t63896[] = {Value(X_34399)}; invoke(t63895, NM(42), SITE(39521), t63896, uint32_t(1)); }); }))); });
for (Walk t63898(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t63898.next();) { const Value t63899 = listOf(t63898.now()); Value h4_34407 = element(t63899, 0.0); Value sag_34408 = element(t63899, 1.0);
{
Value w_34409 = Value(array());
{ double e_34410 = 0.0;
for (; (e_34410 <= 6.0); (e_34410 = (e_34410 + 1.0))) {
{
double u_34411 = (e_34410 / 6.0);
(void)({ const Value t63901 = w_34409; ({ const Value t63902[] = {listed({Value((u_34411 * G23_34390)), Value(({ Value t63903 = add(h4_34407, Value((dy_34406 * u_34411))); (num(t63903) - (((num(sag_34408) * 4.0) * u_34411) * (1.0 - u_34411))); }))})}; invoke(t63901, NM(2), SITE(39522), t63902, uint32_t(1)); }); });
}
} }
(void)({ const Value t63904 = l_34405; ({ const Value t63905[] = {w_34409}; invoke(t63904, NM(2), SITE(39523), t63905, uint32_t(1)); }); });
}
}
(void)({ const Value t63906 = P15_34400; ({ const Value t63907[] = {l_34405, wire4_34394, Value(0.9)}; invoke(t63906, NM(210), SITE(39524), t63907, uint32_t(3)); }); });
if (less(f3914(1.0, world_34386, i_34398), Value(0.7), 0)) {
(void)({ const Value t63908 = P15_34400; ({ const Value t63909[] = {listed({listed({listed({Value((G23_34390 * 0.3)), Value((6.6 + (dy_34406 * 0.3)))}), listed({Value((G23_34390 * 0.34)), Value(5.2)}), listed({Value((G23_34390 * 0.42)), Value(4.4)})})}), wire4_34394, Value(0.7)}; invoke(t63908, NM(210), SITE(39525), t63909, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63910 = P15_34400; ({ const Value t63911[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H7_34403)}), listed({Value(0.11), Value(H7_34403)}), listed({Value(0.17), Value(0.0)})}), q2_34402}; invoke(t63910, NM(487), SITE(39526), t63911, uint32_t(2)); }); });
(void)({ const Value t63912 = P15_34400; ({ const Value t63913[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t63914[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__34393, undefined, t63914, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_34389)))}; invoke(t63912, NM(210), SITE(39527), t63913, uint32_t(3)); }); });
if (less(f3914(2.0, world_34386, i_34398), Value(0.55), 0)) {
{
(void)({ const Value t63915 = P15_34400; ({ const Value t63916[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63917[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34393, undefined, t63917, uint32_t(1)); })}; invoke(t63915, NM(488), SITE(39528), t63916, uint32_t(5)); }); });
(void)({ const Value t63918 = P15_34400; ({ const Value t63919[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t63920[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__34393, undefined, t63920, uint32_t(1)); })}; invoke(t63918, NM(488), SITE(39529), t63919, uint32_t(5)); }); });
}
}
(void)({ const Value t63921 = P15_34400; ({ const Value t63922[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t63923[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__34393, undefined, t63923, uint32_t(1)); }), Value(false)}; invoke(t63921, NM(488), SITE(39530), t63922, uint32_t(6)); }); });
if (less(f3914(3.0, world_34386, i_34398), Value(0.4), 0)) {
(void)({ const Value t63924[] = {K2_34381, P15_34400, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t63925[] = {listed({TX(2448), TX(2449), TX(2450), TX(2451), TX(2452), TX(2453)}), f3914(4.0, world_34386, i_34398)}; call(G.pickOf3_3983, undefined, t63925, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(625), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate5_3934, undefined, t63924, uint32_t(9)); });
}
if (less(f3914(5.0, world_34386, i_34398), Value(0.6), 0)) {
{
(void)({ const Value t63926 = P15_34400; ({ const Value t63927[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_34402, Value(1.4)}; invoke(t63926, NM(210), SITE(39531), t63927, uint32_t(3)); }); });
if (less(({ const Value t63928[] = {K2_34381}; call(G.eve3_3928, undefined, t63928, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t63929[] = {K2_34381, ({ const Value t63930 = P15_34400; ({ const Value t63931[] = {Value(1.2)}; invoke(t63930, NM(481), SITE(39532), t63931, uint32_t(1)); }); }), ({ const Value t63932 = P15_34400; ({ const Value t63933[] = {Value(5.6)}; invoke(t63932, NM(485), SITE(39533), t63933, uint32_t(1)); }); }), Value((3.0 * m3_34389)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t63934[] = {K2_34381}; call(G.eve3_3928, undefined, t63934, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t63929, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 124184
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34509 = c.fn->held_()[0];  Value X_34513 = c[0]; 
return ({ Value t64159; t64159 = ({ const Value t64161 = ({ const Value t64160[] = {K2_34509, X_34513}; call(G.lookAt2_3985, undefined, t64160, uint32_t(2)); }); if (t64161.none()) goto L64158; get(t64161, NM(256), SITE(39691)); }); L64158: t64159; });
}
// stationfront 124780
Value f3976(Value K2_34819, Value i_34820, Value T6_34821) { Globals& G = *now_; 
Value P15_34822 = ({ const Value t65077[] = {K2_34819, T6_34821}; call(G.at10_4036, undefined, t65077, uint32_t(2)); }); Value f3_34823 = ({ const Value t65078[] = {K2_34819}; call(G.near6_3195, undefined, t65078, uint32_t(1)); }); const Value t65079 = K2_34819; needObject(t65079); Value L5_34824 = get(t65079, NM(207), SITE(40111)); Value s2_34825 = get(i_34820, NM(516), SITE(40112)); Value wall6_34826 = ({ const Value t65080[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34823, undefined, t65080, uint32_t(1)); }); Value band7_34827 = ({ const Value t65081[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34823, undefined, t65081, uint32_t(1)); }); Value slate_34828 = ({ const Value t65082[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34823, undefined, t65082, uint32_t(1)); });
(void)({ const Value t65083 = P15_34822; ({ const Value t65084[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34826}; invoke(t65083, NM(488), SITE(40113), t65084, uint32_t(5)); }); });
for (Walk t65085(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t65085.next();) { Value y_34830 = t65085.now();
(void)({ const Value t65086 = P15_34822; ({ const Value t65087[] = {Value((-26.0)), y_34830, Value(52.0), Value(0.4), band7_34827, Value(false)}; invoke(t65086, NM(488), SITE(40114), t65087, uint32_t(6)); }); });
}
(void)({ const Value t65088[] = {K2_34819, P15_34822, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34825, made(SHAPE(619), {Value(0.4), Value(0.7)})}; call(G.panes4_3935, undefined, t65088, uint32_t(10)); });
(void)({ const Value t65089 = P15_34822; ({ const Value t65090[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34828}; invoke(t65089, NM(487), SITE(40115), t65090, uint32_t(2)); }); });
for (Walk t65091(listed({Value((-19.0)), Value(19.0)})); t65091.next();) { Value x_34831 = t65091.now();
{
(void)({ const Value t65092 = P15_34822; ({ const Value t65093[] = {Value((num(x_34831) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34826}; invoke(t65092, NM(488), SITE(40116), t65093, uint32_t(5)); }); });
for (Walk t65094(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t65094.next();) { Value y_34832 = t65094.now();
(void)({ const Value t65095 = P15_34822; ({ const Value t65096[] = {Value((num(x_34831) - 5.6)), y_34832, Value(11.2), Value(0.4), band7_34827, Value(false)}; invoke(t65095, NM(488), SITE(40117), t65096, uint32_t(6)); }); });
}
(void)({ const Value t65097[] = {K2_34819, P15_34822, Value((num(x_34831) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34825, x_34831), made(SHAPE(619), {Value(0.5), Value(0.66)})}; call(G.panes4_3935, undefined, t65097, uint32_t(10)); });
(void)({ const Value t65098 = P15_34822; ({ const Value t65099[] = {listed({listed({Value((num(x_34831) - 5.8)), Value(15.0)}), listed({Value((num(x_34831) - 5.4)), Value(19.0), Value((num(x_34831) - 1.6)), Value(20.6)}), listed({add(x_34831, Value(1.6)), Value(20.6)}), listed({add(x_34831, Value(5.4)), Value(19.0), add(x_34831, Value(5.8)), Value(15.0)})}), slate_34828}; invoke(t65098, NM(722), SITE(40118), t65099, uint32_t(2)); }); });
(void)({ const Value t65100 = P15_34822; ({ const Value t65101[] = {Value((num(x_34831) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34827}; invoke(t65100, NM(488), SITE(40119), t65101, uint32_t(5)); }); });
(void)({ const Value t65102 = P15_34822; ({ const Value t65103[] = {listed({listed({Value((num(x_34831) - 1.6)), Value(22.0)}), listed({x_34831, Value(24.4)}), listed({add(x_34831, Value(1.6)), Value(22.0)})}), slate_34828}; invoke(t65102, NM(487), SITE(40120), t65103, uint32_t(2)); }); });
}
}
(void)({ const Value t65104 = P15_34822; ({ const Value t65105[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34826}; invoke(t65104, NM(488), SITE(40121), t65105, uint32_t(5)); }); });
(void)({ const Value t65106 = P15_34822; ({ const Value t65107[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34828}; invoke(t65106, NM(487), SITE(40122), t65107, uint32_t(2)); }); });
(void)({ const Value t65108 = P15_34822; ({ const Value t65109[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t65110 = K2_34819; ({ const Value t65111[] = {({ const Value t65112 = K2_34819; ({ const Value t65113[] = {({ const Value t65114 = L5_34824; ({ const Value t65115[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t65114, NM(193), SITE(40123), t65115, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t65116[] = {K2_34819}; call(G.eve3_3928, undefined, t65116, uint32_t(1)); })}; invoke(t65112, NM(480), SITE(40124), t65113, uint32_t(3)); }); })}; invoke(t65110, NM(479), SITE(40125), t65111, uint32_t(1)); }); })}; invoke(t65108, NM(349), SITE(40126), t65109, uint32_t(4)); }); });
Value h4_34829 = ({ const Value t65117[] = {K2_34819}; call(G.hourOf_3917, undefined, t65117, uint32_t(1)); });
(void)({ const Value t65118 = P15_34822; ({ const Value t65119[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65120 = (num(h4_34829) / 12.0); (t65120 * G.TAU54_3907); })) * 0.6)), Value((11.0 + (std::cos(({ double t65121 = (num(h4_34829) / 12.0); (t65121 * G.TAU54_3907); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t65122 = Jmod(num(h4_34829), 1.0); (t65122 * G.TAU54_3907); })) * 0.95)), Value((11.0 + (std::cos(({ double t65123 = Jmod(num(h4_34829), 1.0); (t65123 * G.TAU54_3907); })) * 0.95)))})})}), ({ const Value t65124[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34823, undefined, t65124, uint32_t(1)); }), Value(1.4)}; invoke(t65118, NM(210), SITE(40127), t65119, uint32_t(3)); }); });
(void)({ const Value t65125 = P15_34822; ({ const Value t65126[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t65127[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34823, undefined, t65127, uint32_t(1)); })}; invoke(t65125, NM(488), SITE(40128), t65126, uint32_t(5)); }); });
(void)({ const Value t65128 = P15_34822; ({ const Value t65129[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t65130 = K2_34819; ({ const Value t65131[] = {({ const Value t65132 = K2_34819; ({ const Value t65133[] = {({ const Value t65134 = L5_34824; ({ const Value t65135[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t65134, NM(193), SITE(40129), t65135, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t65136[] = {K2_34819}; call(G.eve3_3928, undefined, t65136, uint32_t(1)); })))))}; invoke(t65132, NM(480), SITE(40130), t65133, uint32_t(3)); }); })}; invoke(t65130, NM(479), SITE(40131), t65131, uint32_t(1)); }); })}; invoke(t65128, NM(488), SITE(40132), t65129, uint32_t(5)); }); });
(void)({ const Value t65137[] = {K2_34819, P15_34822, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t65139 = listed({TX(2492), TX(2493), TX(2494)}); element(t65139, ({ const Value t65138[] = {s2_34825, Value(3.0)}; call(G.mod2_3982, undefined, t65138, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(613), {Value(0.9)})}; call(G.plate5_3934, undefined, t65137, uint32_t(9)); });
if (less(({ const Value t65140[] = {K2_34819}; call(G.eve3_3928, undefined, t65140, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t65141(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t65141.next();) { Value x_34833 = t65141.now();
(void)({ const Value t65142[] = {K2_34819, P15_34822, Value((num(x_34833) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3933, undefined, t65142, uint32_t(8)); });
}
}
{ double e_34834 = 0.0;
for (; (e_34834 < 3.0); (e_34834 = (e_34834 + 1.0))) {
(void)({ const Value t65144[] = {K2_34819, Value(({ double t65145 = (num(get(i_34820, NM(103), SITE(40133))) - 14.0); (t65145 - (e_34834 * 5.4)); })), Value((num(get(i_34820, NM(522), SITE(40134))) - 3.4)), TX(2495), Value(1.0), add(s2_34825, Value(e_34834))}; call(G.park3_4039, undefined, t65144, uint32_t(6)); });
} }
if ((less(h4_34829, Value(5.0), 1) || less(h4_34829, Value(1.0), 0))) {
{ double e_34835 = 0.0;
for (; (e_34835 < 5.0); (e_34835 = (e_34835 + 1.0))) {
(void)({ const Value t65147[] = {K2_34819, add(get(i_34820, NM(103), SITE(40135)), Value(6.0)), Value((num(get(i_34820, NM(522), SITE(40136))) - 0.8)), Value(({ double t65148 = (num(s2_34825) * 7.0); (t65148 + e_34835); })), Value(40.0), Value((1.1 + (0.08 * e_34835))), made(SHAPE(182), {(truthy(double(i32(e_34835) & i32(1.0))) ? TX(510) : ({ 0.0; undefined; }))})}; call(G.goes_4040, undefined, t65147, uint32_t(7)); });
} }
}
return undefined;
}
Value w3976(const Call& c) { (void)c;  return Value(f3976(c[0], c[1], c[2])); }
// levelcrossing 124955
Value f3990(Value K2_34960, Value i_34961, Value T6_34962) { Globals& G = *now_; 
Value P15_34963 = ({ const Value t65468[] = {K2_34960, T6_34962}; call(G.at10_4036, undefined, t65468, uint32_t(2)); }); Value f3_34964 = ({ const Value t65469[] = {K2_34960}; call(G.near6_3195, undefined, t65469, uint32_t(1)); }); const Value t65470 = K2_34960; needObject(t65470); Value L5_34965 = get(t65470, NM(207), SITE(40261)); Value c2_34966 = get(t65470, NM(186), SITE(40262)); Value s2_34967 = get(i_34961, NM(516), SITE(40263)); Value z2_34968 = add(get(i_34961, NM(522), SITE(40264)), Value(7.0)); double m22_34969 = ({ Value t65471 = get(K2_34960, NM(116), SITE(40265)); (num(t65471) / num(add(z2_34968, get(K2_34960, NM(517), SITE(40266))))); }); Value Q6_34970 = ({ const Value t65472[] = {K2_34960, ({ const Value t65473 = K2_34960; ({ const Value t65474[] = {get(i_34961, NM(103), SITE(40267)), z2_34968}; invoke(t65473, NM(523), SITE(40268), t65474, uint32_t(2)); }); }), Value(({ Value t65475 = get(T6_34962, NM(8), SITE(40269)); (num(t65475) - ((0.4 * num(get(T6_34962, NM(302), SITE(40270)))) * 1.0)); })), Value(m22_34969), get(T6_34962, NM(49), SITE(40271))}; call(G.pen6_3919, undefined, t65472, uint32_t(5)); }); const Value t65477 = ({ const Value t65476[] = {i_34961, get(K2_34960, NM(507), SITE(40272))}; call(G.gateAt_1279, undefined, t65476, uint32_t(2)); }); needObject(t65477); Value t_34971 = get(t65477, NM(174), SITE(40273)); Value on14_34972 = get(t65477, NM(220), SITE(40274)); double dir_34973 = (truthy(double(i32(num(s2_34967)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34974 = 17.0; double x_34975 = (((num(t_34971) - 20.0) * v_34974) * dir_34973); double low9_34976 = ({ Value t65480 = ({ const Value t65478[] = {t_34971, Value(6.0), Value(11.0)}; call(G.ease_267, undefined, t65478, uint32_t(3)); }); (num(t65480) * (1.0 - num(({ const Value t65479[] = {t_34971, Value((20.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40275)), Value(60.0))) / v_34974))), Value((23.0 + (num(add(get(G.GATE2_4047, NM(85), SITE(40276)), Value(60.0))) / v_34974)))}; call(G.ease_267, undefined, t65479, uint32_t(3)); })))); });
(void)({ const Value t65481 = P15_34963; ({ const Value t65482[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t65483[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34964, undefined, t65483, uint32_t(1)); }), Value(false)}; invoke(t65481, NM(487), SITE(40277), t65482, uint32_t(3)); }); });
(void)({ const Value t65484 = P15_34963; ({ const Value t65485[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t65486[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34964, undefined, t65486, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34963, NM(302), SITE(40278))))))}; invoke(t65484, NM(210), SITE(40279), t65485, uint32_t(3)); }); });
(void)({ const Value t65487 = P15_34963; ({ const Value t65488[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t65489[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34964, undefined, t65489, uint32_t(1)); }), Value(false)}; invoke(t65487, NM(487), SITE(40280), t65488, uint32_t(3)); }); });
(void)({ const Value t65490 = P15_34963; ({ const Value t65491[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t65492[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34964, undefined, t65492, uint32_t(1)); }), Value(false)}; invoke(t65490, NM(487), SITE(40281), t65491, uint32_t(3)); }); });
{
Value l_34978 = Value(array());
{ double e_34979 = 0.0;
for (; (e_34979 < 150.0); (e_34979 = (e_34979 + 1.0))) {
{
double a2_34980 = ((-60.0) + (e_34979 * 0.8));
if ((std::fabs(a2_34980) > 4.8)) {
(void)({ const Value t65494 = l_34978; ({ const Value t65495[] = {listed({listed({Value(a2_34980), Value(0.5)}), listed({Value((a2_34980 - (0.04 * Jsign(a2_34980)))), Value(0.02)})})}; invoke(t65494, NM(2), SITE(40282), t65495, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t65496 = P15_34963; ({ const Value t65497[] = {l_34978, ({ const Value t65498[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34964, undefined, t65498, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34963, NM(302), SITE(40283))))))}; invoke(t65496, NM(210), SITE(40284), t65497, uint32_t(3)); }); });
}
(void)({ const Value t65499 = P15_34963; ({ const Value t65500[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t65501[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34964, undefined, t65501, uint32_t(1)); }), Value(false)}; invoke(t65499, NM(487), SITE(40285), t65500, uint32_t(3)); }); });
(void)({ const Value t65502 = P15_34963; ({ const Value t65503[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t65504[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34964, undefined, t65504, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34963, NM(302), SITE(40286))))))}; invoke(t65502, NM(210), SITE(40287), t65503, uint32_t(3)); }); });
if ((std::fabs(x_34975) < 160.0)) {
{ double e_34981 = 0.0;
for (; (e_34981 < 4.0); (e_34981 = (e_34981 + 1.0))) {
(void)({ double t65507 = (x_34975 - ((dir_34973 * e_34981) * 20.2)); bool t65508 = (e_34981 == 0.0); bool t65509 = (e_34981 == 3.0); f3992(K2_34960, Q6_34970, t65507, dir_34973, t65508, t65509, ({ const Value t65506[] = {s2_34967, Value(4.0)}; call(G.mod2_3982, undefined, t65506, uint32_t(2)); })); });
} }
}
Value poles3_34977 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t65510 = P15_34963; ({ const Value t65511[] = {({ Arr* t65512 = array(3); spread(t65512, ({ const Value t65513 = poles3_34977; ({ const Value t65514[] = {Value(function(w3991, "", 1, {}, 2))}; invoke(t65513, NM(16), SITE(40288), t65514, uint32_t(1)); }); })); t65512->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t65512->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t65512}; }), ({ const Value t65515[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34964, undefined, t65515, uint32_t(1)); }), Value(1.0)}; invoke(t65510, NM(210), SITE(40289), t65511, uint32_t(3)); }); });
for (Walk t65516(listed({Value((-1.0)), Value(1.0)})); t65516.next();) { Value d_34983 = t65516.now();
{
double a2_34984 = (num(d_34983) * 5.4);
(void)({ const Value t65517 = P15_34963; ({ const Value t65518[] = {Value((a2_34984 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t65519[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34964, undefined, t65519, uint32_t(1)); })}; invoke(t65517, NM(488), SITE(40290), t65518, uint32_t(5)); }); });
{ double e_34991 = 0.0;
for (; (e_34991 < 4.0); (e_34991 = (e_34991 + 1.0))) {
(void)({ const Value t65521 = P15_34963; ({ const Value t65522[] = {Value((a2_34984 - 0.09)), Value((0.4 + (e_34991 * 0.9))), Value(0.18), Value(0.42), ({ const Value t65523[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34964, undefined, t65523, uint32_t(1)); }), Value(false)}; invoke(t65521, NM(488), SITE(40291), t65522, uint32_t(6)); }); });
} }
(void)({ const Value t65524 = P15_34963; ({ const Value t65525[] = {listed({listed({listed({Value((a2_34984 - 0.8)), Value(4.4)}), listed({Value((a2_34984 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34984 - 0.8)), Value(3.4)}), listed({Value((a2_34984 + 0.8)), Value(4.4)})})}), ({ const Value t65526[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34964, undefined, t65526, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34963, NM(302), SITE(40292))))))}; invoke(t65524, NM(210), SITE(40293), t65525, uint32_t(3)); }); });
(void)({ const Value t65527 = P15_34963; ({ const Value t65528[] = {Value((a2_34984 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t65529[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34964, undefined, t65529, uint32_t(1)); })}; invoke(t65527, NM(488), SITE(40294), t65528, uint32_t(5)); }); });
for (Walk t65530(listed({Value((-0.5)), Value(0.5)})); t65530.next();) { Value u_34992 = t65530.now();
{
Value hot3_34993 = ({ const Value t65532 = on14_34972; !truthy(t65532) ? t65532 : Value(({ double t65531 = double(i32(std::floor((num(get(K2_34960, NM(507), SITE(40295))) * 1.7))) & i32(1.0)); (t65531 == (less(u_34992, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t65533 = P15_34963; ({ const Value t65534[] = {add(Value(a2_34984), u_34992), Value(2.75), Value(0.18), (truthy(hot3_34993) ? ({ const Value t65535 = K2_34960; ({ const Value t65536[] = {G.RED17_3912}; invoke(t65535, NM(479), SITE(40296), t65536, uint32_t(1)); }); }) : ({ const Value t65537[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34964, undefined, t65537, uint32_t(1)); })), Value(false)}; invoke(t65533, NM(349), SITE(40297), t65534, uint32_t(5)); }); });
if (truthy(hot3_34993)) {
(void)({ const Value t65538[] = {K2_34960, ({ const Value t65539 = P15_34963; ({ const Value t65540[] = {add(Value(a2_34984), u_34992)}; invoke(t65539, NM(481), SITE(40298), t65540, uint32_t(1)); }); }), ({ const Value t65541 = P15_34963; ({ const Value t65542[] = {Value(2.75)}; invoke(t65541, NM(485), SITE(40299), t65542, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34963, NM(302), SITE(40300))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t65538, uint32_t(6)); });
}
}
}
double an2_34985 = ((1.0 - low9_34976) * 1.45); double L__34986 = 4.8; double px3_34987 = (a2_34984 - (num(d_34983) * 0.1)); double ex_34988 = (px3_34987 - ((num(d_34983) * L__34986) * std::cos(an2_34985))); double ey_34989 = (1.0 + (L__34986 * std::sin(an2_34985)));
(void)({ const Value t65543 = P15_34963; ({ const Value t65544[] = {listed({listed({listed({Value(px3_34987), Value(1.0)}), listed({Value(ex_34988), Value(ey_34989)})})}), ({ const Value t65545[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34964, undefined, t65545, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34963, NM(302), SITE(40301))))))}; invoke(t65543, NM(210), SITE(40302), t65544, uint32_t(3)); }); });
Value l_34990 = Value(array());
{ double e_34994 = 0.0;
for (; (e_34994 < 5.0); (e_34994 = (e_34994 + 1.0))) {
(void)({ const Value t65547 = l_34990; ({ const Value t65548[] = {listed({listed({({ const Value t65549[] = {Value(px3_34987), Value(ex_34988), Value(((e_34994 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65549, uint32_t(3)); }), ({ const Value t65550[] = {Value(1.0), Value(ey_34989), Value(((e_34994 / 5.0) + 0.02))}; call(G.mix3_265, undefined, t65550, uint32_t(3)); })}), listed({({ const Value t65551[] = {Value(px3_34987), Value(ex_34988), Value(((e_34994 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65551, uint32_t(3)); }), ({ const Value t65552[] = {Value(1.0), Value(ey_34989), Value(((e_34994 / 5.0) + 0.11))}; call(G.mix3_265, undefined, t65552, uint32_t(3)); })})})}; invoke(t65547, NM(2), SITE(40303), t65548, uint32_t(1)); }); });
} }
(void)({ const Value t65553 = P15_34963; ({ const Value t65554[] = {l_34990, ({ const Value t65555[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34964, undefined, t65555, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34963, NM(302), SITE(40304))))))}; invoke(t65553, NM(210), SITE(40305), t65554, uint32_t(3)); }); });
}
}
(void)({ const Value t65556 = P15_34963; ({ const Value t65557[] = {TX(2534), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t65556, NM(39), SITE(40306), t65557, uint32_t(5)); }); });
if (truthy(({ const Value t65560 = on14_34972; !truthy(t65560) ? t65560 : Value(less(({ const Value t65558 = T6_34962; ({ const Value t65559[] = {Value(6.0)}; invoke(t65558, NM(61), SITE(40307), t65559, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t65561[] = {K2_34960, add(get(i_34961, NM(103), SITE(40308)), Value(3.0)), Value((num(get(i_34961, NM(522), SITE(40309))) - 1.0)), Value(2.0), s2_34967, Value(3.0)}; call(G.crowd3_4038, undefined, t65561, uint32_t(6)); });
(void)G.goes_4040;
}
}
return undefined;
}
Value w3990(const Call& c) { (void)c;  return Value(f3990(c[0], c[1], c[2])); }
// dress6 127511
Value f4037(Value K2_35396, Value o_35397, Value z_35398, Value H7_35399) { Globals& G = *now_; 
if (!truthy(({ const Value t66649 = G.DRESSED3_4101; ({ const Value t66650[] = {get(o_35397, NM(152), SITE(40923))}; invoke(t66649, NM(84), SITE(40924), t66650, uint32_t(1)); }); }))) {
return undefined;
}
Value x_35400 = ({ const Value t66651 = K2_35396; ({ const Value t66652[] = {get(o_35397, NM(103), SITE(40925)), z_35398}; invoke(t66651, NM(523), SITE(40926), t66652, uint32_t(2)); }); }); double m3_35401 = ({ Value t66653 = get(K2_35396, NM(116), SITE(40927)); (num(t66653) / num(add(z_35398, get(K2_35396, NM(517), SITE(40928))))); }); Value y_35402 = ({ const Value t66654 = K2_35396; ({ const Value t66655[] = {({ const Value t66656[] = {get(o_35397, NM(103), SITE(40929))}; call(H7_35399, undefined, t66656, uint32_t(1)); }), z_35398}; invoke(t66654, NM(524), SITE(40930), t66655, uint32_t(2)); }); }); const Value t66657 = K2_35396; needObject(t66657); Value c2_35403 = get(t66657, NM(186), SITE(40931)); Value L5_35404 = get(t66657, NM(207), SITE(40932)); Value time_35405 = get(t66657, NM(507), SITE(40933));
if (((less(x_35400, Value((num(get(get(K2_35396, NM(488), SITE(40934)), NM(7), SITE(40935))) - (9.0 * m3_35401))), 0) || less(x_35400, add(get(K2_35396, NM(526), SITE(40936)), Value((9.0 * m3_35401))), 1)) || (m3_35401 < 4.0))) {
return undefined;
}
double id_35406 = double(i32(std::fabs(num(({ const Value t66658 = get(o_35397, NM(80), SITE(40937)); !t66658.none() ? t66658 : Value(Jround(num(get(o_35397, NM(103), SITE(40938))))); })))) | i32(0.0));
(void)({ const Value t66659 = c2_35403; invoke(t66659, NM(35), SITE(40939), nullptr, uint32_t(0)); });
(void)({ const Value t66660 = c2_35403; ({ const Value t66661[] = {x_35400, y_35402}; invoke(t66660, NM(187), SITE(40940), t66661, uint32_t(2)); }); });
(void)({ const Value t66662 = c2_35403; ({ const Value t66663[] = {Value((-std::atan((({ Value t66666 = ({ const Value t66664[] = {add(get(o_35397, NM(103), SITE(40941)), Value(1.0))}; call(H7_35399, undefined, t66664, uint32_t(1)); }); (num(t66666) - num(({ const Value t66665[] = {Value((num(get(o_35397, NM(103), SITE(40942))) - 1.0))}; call(H7_35399, undefined, t66665, uint32_t(1)); }))); }) / 2.0))))}; invoke(t66662, NM(279), SITE(40943), t66663, uint32_t(1)); }); });
Value P15_35408 = ({ const Value t66667[] = {K2_35396, Value(0.0), Value(0.0), Value(m3_35401), ({ const Value t66668 = K2_35396; ({ const Value t66669[] = {get(K2_35396, NM(49), SITE(40944)), Value(0.7)}; invoke(t66668, NM(479), SITE(40945), t66669, uint32_t(2)); }); }), get(o_35397, NM(370), SITE(40946))}; call(G.pen6_3919, undefined, t66667, uint32_t(6)); }); Value on14_35410 = (truthy(get(o_35397, NM(442), SITE(40947))) ? Value(0.0) : ({ const Value t66670[] = {K2_35396}; call(G.eve3_3928, undefined, t66670, uint32_t(1)); }));
(void)({ const double t66671 = 0.8; set(c2_35403, NM(290), Value(t66671), SITE(40948)); t66671; });
if (equal(get(o_35397, NM(152), SITE(40949)), TX(2495))) {
{
(void)({ const Value t66672 = P15_35408; ({ const Value t66673[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on14_35410, Value(0.05), 1) ? ({ const Value t66674 = K2_35396; ({ const Value t66675[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on14_35410))))}; invoke(t66674, NM(479), SITE(40950), t66675, uint32_t(2)); }); }) : f4039(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K2_35396))}; invoke(t66672, NM(488), SITE(40951), t66673, uint32_t(5)); }); });
if (less(on14_35410, Value(0.1), 1)) {
(void)({ const Value t66676[] = {K2_35396, ({ const Value t66677 = P15_35408; ({ const Value t66678[] = {Value(0.0)}; invoke(t66677, NM(481), SITE(40952), t66678, uint32_t(1)); }); }), ({ const Value t66679 = P15_35408; ({ const Value t66680[] = {Value(1.86)}; invoke(t66679, NM(485), SITE(40953), t66680, uint32_t(1)); }); }), Value((1.1 * m3_35401)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on14_35410)))}; call(G.glow3_3199, undefined, t66676, uint32_t(6)); });
}
(void)({ const Value t66681 = P15_35408; ({ const Value t66682[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t66683 = K2_35396; ({ const Value t66684[] = {(less(f4038(1.0, id_35406), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on14_35410))))}; invoke(t66683, NM(479), SITE(40954), t66684, uint32_t(2)); }); }), Value(false)}; invoke(t66681, NM(488), SITE(40955), t66682, uint32_t(6)); }); });
}
} else {
if (equal(get(o_35397, NM(152), SITE(40956)), TX(2545))) {
{
Value q2_35414 = element(G.LINER_4100, Jmod(id_35406, 4.0));
(void)({ const Value t66685 = P15_35408; ({ const Value t66686[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f4039(q2_35414, MISSING, K2_35396), Value(false)}; invoke(t66685, NM(488), SITE(40957), t66686, uint32_t(6)); }); });
(void)({ const Value t66687 = P15_35408; ({ const Value t66688[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f4039(q2_35414, MISSING, K2_35396), Value(false)}; invoke(t66687, NM(488), SITE(40958), t66688, uint32_t(6)); }); });
(void)({ const Value t66689 = P15_35408; ({ const Value t66690[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f4039(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K2_35396)}; invoke(t66689, NM(488), SITE(40959), t66690, uint32_t(5)); }); });
(void)({ const Value t66691 = P15_35408; ({ const Value t66692[] = {add(element(listed({TX(2546), TX(2547), TX(2548), TX(2549), TX(2550)}), Jmod(id_35406, 5.0)), TX(2551)), Value((less(get(o_35397, NM(370), SITE(40960)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t66693 = K2_35396; ({ const Value t66694[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on14_35410))))}; invoke(t66693, NM(479), SITE(40961), t66694, uint32_t(2)); }); })}; invoke(t66691, NM(39), SITE(40962), t66692, uint32_t(5)); }); });
if (less(on14_35410, Value(0.05), 1)) {
{
Value lit8_35415 = ({ const Value t66695 = K2_35396; ({ const Value t66696[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on14_35410)))}; invoke(t66695, NM(479), SITE(40963), t66696, uint32_t(2)); }); });
for (Walk t66697(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t66697.next();) { const Value t66698 = listOf(t66697.now()); Value a2_35416 = element(t66698, 0.0); Value b_35417 = element(t66698, 1.0);
(void)({ const Value t66699 = P15_35408; ({ const Value t66700[] = {a2_35416, Value(1.36), Value((num(b_35417) - num(a2_35416))), Value(1.04), lit8_35415, Value(false)}; invoke(t66699, NM(488), SITE(40964), t66700, uint32_t(6)); }); });
}
for (Walk t66701(listed({Value((-0.28)), Value(0.37)})); t66701.next();) { Value a2_35418 = t66701.now();
(void)({ const Value t66702 = P15_35408; ({ const Value t66703[] = {a2_35418, Value(0.56), Value(0.57), Value(1.94), lit8_35415, Value(false)}; invoke(t66702, NM(488), SITE(40965), t66703, uint32_t(6)); }); });
}
{ double e_35419 = 0.0;
for (; (e_35419 < 6.0); (e_35419 = (e_35419 + 1.0))) {
if (less(f4038((10.0 + e_35419), id_35406), Value(0.7), 0)) {
{
Value x2_35420 = ({ Value t66705 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t66705, e_35419); }); Value q3_35421 = ({ const Value t66706 = K2_35396; ({ const Value t66707[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on14_35410)))}; invoke(t66706, NM(479), SITE(40966), t66707, uint32_t(2)); }); });
(void)({ const Value t66708 = P15_35408; ({ const Value t66709[] = {x2_35420, Value(1.84), Value(0.13), q3_35421, Value(false)}; invoke(t66708, NM(349), SITE(40967), t66709, uint32_t(5)); }); });
(void)({ const Value t66710 = P15_35408; ({ const Value t66711[] = {listed({listed({Value((num(x2_35420) - 0.24)), Value(1.36)}), listed({Value((num(x2_35420) - 0.17)), Value(1.68)}), listed({add(x2_35420, Value(0.17)), Value(1.68)}), listed({add(x2_35420, Value(0.24)), Value(1.36)})}), q3_35421, Value(false)}; invoke(t66710, NM(487), SITE(40968), t66711, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_35397, NM(152), SITE(40969)), TX(2552))) {
{
Value q2_35422 = element(G.LINER_4100, Jmod(id_35406, 5.0));
(void)({ const Value t66712 = P15_35408; ({ const Value t66713[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f4039(q2_35422, MISSING, K2_35396), Value(false)}; invoke(t66712, NM(488), SITE(40970), t66713, uint32_t(6)); }); });
(void)({ const Value t66714 = P15_35408; ({ const Value t66715[] = {element(listed({TX(2553), TX(2554), TX(2555), TX(2556), TX(2557)}), Jmod(id_35406, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f4039(G.WHITE25_3908, 0.05, K2_35396)}; invoke(t66714, NM(39), SITE(40971), t66715, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_35397, NM(152), SITE(40972)), TX(2439)) || equal(get(o_35397, NM(152), SITE(40973)), TX(2442))) || equal(get(o_35397, NM(152), SITE(40974)), TX(2530)))) {
{
if ((m3_35401 > 7.0)) {
(void)({ const Value t66716 = P15_35408; ({ const Value t66717[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f4039(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K2_35396), Value(false)}; invoke(t66716, NM(488), SITE(40975), t66717, uint32_t(6)); }); });
}
if (((equal(get(o_35397, NM(152), SITE(40976)), TX(2530)) && !truthy(get(o_35397, NM(172), SITE(40977)))) && less(f4038(1.0, id_35406), Value(0.62), 0))) {
{
Value u_35423 = f4038(2.0, id_35406);
if (less(u_35423, Value(0.3), 0)) {
{
{ double e_35424 = 0.0;
for (; (e_35424 < 4.0); (e_35424 = (e_35424 + 1.0))) {
(void)({ const Value t66719 = P15_35408; ({ const Value t66720[] = {Value(((-1.6) + (e_35424 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t66721[] = {Value(id_35406), Value(e_35424)}; call(G.hash_268, undefined, t66721, uint32_t(2)); }))))), f4039(({ Value t66722 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t66722, Jmod(e_35424, 3.0)); }), MISSING, K2_35396)}; invoke(t66719, NM(488), SITE(40978), t66720, uint32_t(5)); }); });
} }
}
} else {
if (less(u_35423, Value(0.55), 0)) {
{
(void)({ const Value t66723 = P15_35408; ({ const Value t66724[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f4039(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K2_35396)}; invoke(t66723, NM(487), SITE(40979), t66724, uint32_t(2)); }); });
}
} else {
if (less(u_35423, Value(0.8), 0)) {
{
(void)({ const Value t66725 = P15_35408; ({ const Value t66726[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f4039(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K2_35396), Value(1.3)}; invoke(t66725, NM(210), SITE(40980), t66726, uint32_t(3)); }); });
(void)({ const Value t66727 = P15_35408; ({ const Value t66728[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f4039(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K2_35396)}; invoke(t66727, NM(488), SITE(40981), t66728, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t66729 = P15_35408; ({ const Value t66730[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f4039(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K2_35396)}; invoke(t66729, NM(488), SITE(40982), t66730, uint32_t(5)); }); });
(void)({ const Value t66731 = P15_35408; ({ const Value t66732[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t66733 = K2_35396; ({ const Value t66734[] = {G.BLACK21_3911, Value(0.3)}; invoke(t66733, NM(479), SITE(40983), t66734, uint32_t(2)); }); }), Value(0.7)}; invoke(t66731, NM(210), SITE(40984), t66732, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_35397, NM(152), SITE(40985)), TX(2558))) {
{
Value a2_35425 = ({ const Value t66735 = K2_35396; ({ const Value t66736[] = {add(TX(2559), Value(Jmod(id_35406, 40.0))), Value(1.4)}; invoke(t66735, NM(610), SITE(40986), t66736, uint32_t(2)); }); });
(void)({ const Value t66737 = c2_35403; invoke(t66737, NM(119), SITE(40987), nullptr, uint32_t(0)); });
{ double e_35426 = 0.0;
for (; (e_35426 < 4.0); (e_35426 = (e_35426 + 1.0))) {
{
double u_35427 = Jmod((Jmod(num(add(a2_35425, Value((e_35426 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t66739 = c2_35403; ({ const Value t66740[] = {({ const Value t66741 = P15_35408; ({ const Value t66742[] = {Value((((-3.4) + (u_35427 * 1.2)) + e_35426))}; invoke(t66741, NM(481), SITE(40988), t66742, uint32_t(1)); }); }), ({ const Value t66743 = P15_35408; ({ const Value t66744[] = {Value(1.6)}; invoke(t66743, NM(485), SITE(40989), t66744, uint32_t(1)); }); })}; invoke(t66739, NM(326), SITE(40990), t66740, uint32_t(2)); }); });
(void)({ const Value t66745 = c2_35403; ({ const Value t66746[] = {({ const Value t66747 = P15_35408; ({ const Value t66748[] = {Value((((-2.4) + u_35427) + e_35426))}; invoke(t66747, NM(481), SITE(40991), t66748, uint32_t(1)); }); }), ({ const Value t66749 = P15_35408; ({ const Value t66750[] = {Value(2.4)}; invoke(t66749, NM(485), SITE(40992), t66750, uint32_t(1)); }); }), ({ const Value t66751 = P15_35408; ({ const Value t66752[] = {Value((((-2.2) + (u_35427 * 1.2)) + e_35426))}; invoke(t66751, NM(481), SITE(40993), t66752, uint32_t(1)); }); }), ({ const Value t66753 = P15_35408; ({ const Value t66754[] = {Value(3.3)}; invoke(t66753, NM(485), SITE(40994), t66754, uint32_t(1)); }); })}; invoke(t66745, NM(327), SITE(40995), t66746, uint32_t(4)); }); });
}
} }
(void)({ const Value t66755 = f4039(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K2_35396); set(c2_35403, NM(289), t66755, SITE(40996)); t66755; });
(void)({ const double t66756 = 1.4; set(c2_35403, NM(290), Value(t66756), SITE(40997)); t66756; });
(void)({ const Value t66757 = c2_35403; invoke(t66757, NM(291), SITE(40998), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_35428 = element(G.BAND_3915, Jmod(id_35406, 7.0));
(void)({ const Value t66758 = P15_35408; ({ const Value t66759[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f4039(({ const Value t66760 = K2_35396; ({ const Value t66761[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_35428, Value(0.3)}; invoke(t66760, NM(480), SITE(40999), t66761, uint32_t(3)); }); }), 0.1, K2_35396)}; invoke(t66758, NM(488), SITE(41000), t66759, uint32_t(5)); }); });
(void)({ const Value t66762 = P15_35408; ({ const Value t66763[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f4039(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K2_35396), Value(false)}; invoke(t66762, NM(722), SITE(41001), t66763, uint32_t(3)); }); });
(void)({ const Value t66764 = P15_35408; ({ const Value t66765[] = {Value(1.7), Value(2.5), Value(0.56), f4039(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K2_35396), Value(false)}; invoke(t66764, NM(349), SITE(41002), t66765, uint32_t(5)); }); });
(void)({ const Value t66766 = P15_35408; ({ const Value t66767[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f4039(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K2_35396), Value(false)}; invoke(t66766, NM(487), SITE(41003), t66767, uint32_t(3)); }); });
if (less(on14_35410, Value(0.05), 1)) {
{
Value cols3_35429 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_35430 = std::floor((num(time_35405) * 1.6));
for (Walk t66768(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t66768.next();) { const Value t66769 = listOf(t66768.now()); Value yy_35431 = element(t66769, 0.0); Value a2_35432 = element(t66769, 1.0); Value b_35433 = element(t66769, 2.0); Value n3_35434 = element(t66769, 3.0); Value s2_35435 = element(t66769, 4.0);
(void)({ const Value t66770[] = {K2_35396, P15_35408, ({ const Value t66771 = global(NM(122), SITE(41004)); ({ const Value t66772[] = {made(SHAPE(6), {n3_35434}), Value(function(w4040, "", 2, {a2_35432, b_35433, n3_35434, yy_35431}, 2))}; invoke(t66771, NM(123), SITE(41005), t66772, uint32_t(2)); }); }), element(cols3_35429, Jmod(num(add(s2_35435, Value(k_35430))), 4.0)), on14_35410, Value(1.3)}; call(G.lampRow_3258, undefined, t66770, uint32_t(6)); });
}
(void)({ const Value t66773 = c2_35403; invoke(t66773, NM(35), SITE(41006), nullptr, uint32_t(0)); });
(void)({ const Value t66774 = c2_35403; ({ const Value t66775[] = {Value(1.0), Value(0.22)}; invoke(t66774, NM(188), SITE(41007), t66775, uint32_t(2)); }); });
(void)({ const Value t66776[] = {K2_35396, Value(0.0), Value(0.0), Value((7.0 * m3_35401)), element(cols3_35429, Jmod(k_35430, 4.0)), Value((0.5 * num(on14_35410)))}; call(G.glow3_3199, undefined, t66776, uint32_t(6)); });
(void)({ const Value t66777 = c2_35403; invoke(t66777, NM(40), SITE(41008), nullptr, uint32_t(0)); });
(void)({ const Value t66778[] = {K2_35396, P15_35408, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_35429, Jmod((k_35430 + 2.0), 4.0)), Value(1.3), on14_35410}; call(G.tube6_3200, undefined, t66778, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t66779 = c2_35403; invoke(t66779, NM(40), SITE(41009), nullptr, uint32_t(0)); });
return undefined;
}
Value w4037(const Call& c) { (void)c;  return Value(f4037(c[0], c[1], c[2], c[3])); }
// tone3 130406
Value f4227(double up6_36625, double dn_36626, double e_36627, double k_36605, Value lit8_36599, Value leaf4_36591, Value r4_36592, Value sc_36580, Value base11_36603, double top3_36601) { 
double s2_36628 = (({ double t68647 = ({ double t68646 = (k_36605 * num(lit8_36599)); (t68646 * (truthy(leaf4_36591) ? (0.84 + (0.32 * num(({ const Value t68645[] = {Value((41.0 + e_36627))}; call(r4_36592, undefined, t68645, uint32_t(1)); })))) : 1.0)); }); (t68647 * (truthy(leaf4_36591) ? (0.74 + (0.32 * up6_36625)) : (0.7 + (0.36 * up6_36625)))); }) * (1.0 - (0.1 * dn_36626)));
return ({ const Value t68648 = sc_36580; ({ const Value t68649[] = {listed({Value((num(element(base11_36603, 0.0)) * s2_36628)), Value((num(element(base11_36603, 1.0)) * s2_36628)), Value((num(element(base11_36603, 2.0)) * s2_36628))}), Value((top3_36601 * up6_36625))}; invoke(t68648, NM(512), SITE(42355), t68649, uint32_t(2)); }); });
}
// r4 130637
Value f4267(Value e_37022, Value sd_36988, Box* i_37005, Box* j_37001, Value side8_37002) { Globals& G = *now_; 
return ({ const Value t69310[] = {sd_36988, add(Value(1740.0), e_37022), ({ double t69311 = (num(i_37005->v) * 64.0); add(Value(t69311), j_37001->v); }), side8_37002}; call(G.hash_268, undefined, t69310, uint32_t(4)); });
}
// col 131028
Value f4339(Value X_37517, Value C7_37512, Value sc_37502, Value out10_37505) { 
Value p_37518 = ({ const Value t70137 = C7_37512; ({ const Value t70138[] = {X_37517}; invoke(t70137, NM(75), SITE(43381), t70138, uint32_t(1)); }); });
if (!truthy(p_37518)) {
(void)({ const Value t70139 = C7_37512; ({ const Value t70140[] = {X_37517, (p_37518 = ({ const Value t70141 = sc_37502; ({ const Value t70142[] = {X_37517, out10_37505}; invoke(t70141, NM(178), SITE(43382), t70142, uint32_t(2)); }); }))}; invoke(t70139, NM(76), SITE(43383), t70140, uint32_t(2)); }); });
}
return p_37518;
}
// mid6 132528
double f4421(Value p_38264) { 
return (num(({ double t71433 = (-num(get(p_38264, NM(768), SITE(44036)))); add(Value(t71433), get(p_38264, NM(774), SITE(44037))); })) / 2.0);
}
// function 137493
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39583 = c.fn->held_()[0];  Value s2_39590 = c[0]; 
return Value((((!truthy(get(s2_39590, NM(136), SITE(45195))) && ({ Value t73527 = ({ const Value t73526[] = {get(s2_39590, NM(321), SITE(45196)), get(s2_39590, NM(322), SITE(45197)), get(q2_39583, NM(321), SITE(45198)), get(q2_39583, NM(322), SITE(45199))}; call(G.cross4_4518, undefined, t73526, uint32_t(4)); }); less(t73527, Value((0.3 * num(get(q2_39583, NM(4), SITE(45200))))), 1); })) && ({ Value t73528 = get(s2_39590, NM(368), SITE(45201)); less(t73528, Value((num(get(q2_39583, NM(368), SITE(45202))) - 0.3)), 0); })) && ({ Value t73529 = get(s2_39590, NM(369), SITE(45203)); less(t73529, Value((num(get(q2_39583, NM(368), SITE(45204))) - 0.5)), 1); })));
}
// function 137500
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39583 = c.fn->held_()[0]; const double mid6_39585 = num(c.fn->held_()[1]);  Value s2_39592 = c[0]; 
return ({ const bool t73538 = (((({ Value t73530 = get(q2_39583, NM(321), SITE(45205)); less(t73530, Value((num(get(s2_39592, NM(321), SITE(45206))) - 0.35)), 1); }) && ({ Value t73531 = get(q2_39583, NM(322), SITE(45207)); less(t73531, add(get(s2_39592, NM(322), SITE(45208)), Value(0.35)), 0); })) && ({ Value t73532 = get(q2_39583, NM(368), SITE(45209)); less(t73532, Value((num(get(s2_39592, NM(368), SITE(45210))) - 0.5)), 1); })) && ({ Value t73533 = get(q2_39583, NM(369), SITE(45211)); less(t73533, add(get(s2_39592, NM(369), SITE(45212)), Value(0.25)), 0); })); !t73538 ? Value(t73538) : ({ const Value t73534[] = {get(s2_39592, NM(124), SITE(45213)), ({ const Value t73535[] = {Value(mid6_39585), add(get(s2_39592, NM(321), SITE(45214)), Value(0.02)), Value((num(get(s2_39592, NM(322), SITE(45215))) - 0.02))}; call(G.clamp4_264, undefined, t73535, uint32_t(3)); }), Value(({ double t73537 = (num(({ Value t73536 = get(q2_39583, NM(368), SITE(45216)); add(t73536, get(q2_39583, NM(369), SITE(45217))); })) / 2.0); Jmin(t73537, (num(get(s2_39592, NM(369), SITE(45218))) - 0.05)); }))}; call(G.inside10_4513, undefined, t73534, uint32_t(3)); }); });
}
// function 137545
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39583 = c.fn->held_()[0];  Value s3_39601 = c[0]; 
return Value(((((((!truthy(get(s3_39601, NM(136), SITE(45248))) && !truthy(get(s3_39601, NM(491), SITE(45249)))) && less(get(s3_39601, NM(140), SITE(45250)), Value(14.0), 1)) && ({ Value t73550 = get(q2_39583, NM(4), SITE(45251)); less(t73550, Value((0.85 * num(get(s3_39601, NM(4), SITE(45252))))), 0); })) && ({ Value t73552 = ({ const Value t73551[] = {get(q2_39583, NM(321), SITE(45253)), get(q2_39583, NM(322), SITE(45254)), get(s3_39601, NM(321), SITE(45255)), get(s3_39601, NM(322), SITE(45256))}; call(G.cross4_4518, undefined, t73551, uint32_t(4)); }); less(t73552, Value((0.95 * num(get(q2_39583, NM(4), SITE(45257))))), 1); })) && ({ Value t73553 = get(q2_39583, NM(368), SITE(45258)); less(t73553, get(s3_39601, NM(369), SITE(45259)), 1); })) && ({ Value t73554 = get(q2_39583, NM(368), SITE(45260)); less(t73554, add(get(s3_39601, NM(369), SITE(45261)), Value(6.5)), 0); })));
}
// steps2 137660
Value f4591(Value s2_39633) { Globals& G = *now_; 
if (truthy(({ const Value t73653 = ({ const Value t73652 = get(s2_39633, NM(1874), SITE(45375)); !truthy(t73652) ? t73652 : Value(equal(get(s2_39633, NM(83), SITE(45376)), TX(2614))); }); !truthy(t73653) ? t73653 : Value(less(get(s2_39633, NM(1084), SITE(45377)), Value(3.0), 1)); }))) {
{
double m4_39644 = (num(({ Value t73654 = get(s2_39633, NM(321), SITE(45378)); add(t73654, get(s2_39633, NM(322), SITE(45379))); })) / 2.0); Value a3_39645 = add(get(s2_39633, NM(321), SITE(45380)), Value(0.06)); double b2_39646 = (num(get(s2_39633, NM(322), SITE(45381))) - 0.06);
double y2_39647 = (num(get(s2_39633, NM(369), SITE(45382))) - 0.5);
for (Walk t73655(get(s2_39633, NM(124), SITE(45383))); t73655.next();) { const Value t73656 = listOf(t73655.now()); Value x_39649 = element(t73656, 0.0); Value v_39650 = element(t73656, 1.0);
{
double e_39651 = ({ double t73657 = (num(x_39649) - num(a3_39645)); Jmin(t73657, (b2_39646 - num(x_39649))); });
if (((e_39651 > 0.3) && (e_39651 < ((m4_39644 - num(a3_39645)) - 0.2)))) {
(void)(y2_39647 = ({ double t73661 = y2_39647; Jmin(t73661, num(({ Value t73660 = get(s2_39633, NM(368), SITE(45384)); add(t73660, Value((({ double t73659 = Jmax(0.1, ({ double t73658 = (num(v_39650) - 0.12); (t73658 - num(get(s2_39633, NM(368), SITE(45385)))); })); (t73659 * (m4_39644 - num(a3_39645))); }) / e_39651))); }))); }));
}
}
}
if (({ double t73662 = y2_39647; less(Value(t73662), add(get(s2_39633, NM(368), SITE(45386)), Value(0.5)), 0); })) {
return null;
}
Value D12_39648 = get(s2_39633, NM(1084), SITE(45387));
(void)({ const double t73663 = 0.45; set(s2_39633, NM(1084), Value(t73663), SITE(45388)); t73663; });
(void)({ const double t73664 = 1.0; set(s2_39633, NM(162), Value(t73664), SITE(45389)); t73664; });
return ({ Obj* t73665 = object(15); copyInto(t73665, s2_39633); t73665->put(NM(124), listed({listed({a3_39645, get(s2_39633, NM(368), SITE(45390))}), listed({Value(b2_39646), get(s2_39633, NM(368), SITE(45391))}), listed({Value(m4_39644), Value(y2_39647)})})); t73665->put(NM(321), a3_39645); t73665->put(NM(322), Value(b2_39646)); t73665->put(NM(369), Value(y2_39647)); t73665->put(NM(140), Value(({ double t73666 = y2_39647; (t73666 - num(get(s2_39633, NM(368), SITE(45392)))); }))); t73665->put(NM(13), Value(0.0)); t73665->put(NM(433), Value((b2_39646 - num(a3_39645)))); t73665->put(NM(129), add(get(s2_39633, NM(129), SITE(45393)), Value(0.3))); t73665->put(NM(1084), Value((num(D12_39648) - 0.3))); t73665->put(NM(126), Value((num(get(s2_39633, NM(126), SITE(45394))) - 0.5))); t73665->put(NM(1876), Value(1.0)); t73665->put(NM(162), Value(0.0)); t73665->put(NM(1874), Value(0.0)); t73665->put(NM(495), Value(array())); Value{t73665}; });
}
}
if (truthy(({ const Value t73675 = ({ const Value t73674 = ({ const Value t73673 = ({ const Value t73672 = ({ const Value t73671 = ({ const Value t73669 = ({ const Value t73668 = ({ const bool t73667 = !equal(get(s2_39633, NM(83), SITE(45395)), TX(2614)); t73667 ? Value(t73667) : get(s2_39633, NM(491), SITE(45396)); }); truthy(t73668) ? t73668 : get(s2_39633, NM(1274), SITE(45397)); }); truthy(t73669) ? t73669 : Value(equal(get(s2_39633, NM(1870), SITE(45398)), TX(2612))); }); truthy(t73671) ? t73671 : Value(({ Value t73670 = get(s2_39633, NM(13), SITE(45399)); less(t73670, Value((0.5 * num(get(s2_39633, NM(433), SITE(45400))))), 1); })); }); truthy(t73672) ? t73672 : Value(less(lengthOf(get(s2_39633, NM(124), SITE(45401)), SITE(45402)), Value(8.0), 0)); }); truthy(t73673) ? t73673 : Value(less(get(s2_39633, NM(4), SITE(45403)), Value(3.0), 0)); }); truthy(t73674) ? t73674 : Value(less(get(s2_39633, NM(4), SITE(45404)), Value(30.0), 1)); }); truthy(t73675) ? t73675 : Value(less(get(s2_39633, NM(1084), SITE(45405)), Value(3.0), 0)); }))) {
return null;
}
Value p_39634 = ({ const Value t73676[] = {get(s2_39633, NM(124), SITE(45406))}; call(G.ccw_4525, undefined, t73676, uint32_t(1)); });
double n3_39635 = 0.0;
{ double i_39652 = 0.0;
for (; ({ double t73678 = i_39652; less(Value(t73678), lengthOf(p_39634, SITE(45407)), 0); }); (i_39652 = (i_39652 + 1.0))) {
{
Value a3_39653 = element(p_39634, i_39652); Value b2_39654 = element(p_39634, ({ double t73679 = (i_39652 + 1.0); Jmod(t73679, num(lengthOf(p_39634, SITE(45408)))); }));
if (((less(({ const Value t73680[] = {Value(({ Value t73681 = element(a3_39653, 1.0); (num(t73681) - num(element(b2_39654, 1.0))); }))}; call(G.abs10_4509, undefined, t73680, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73682[] = {Value(({ Value t73683 = element(a3_39653, 0.0); (num(t73683) - num(element(b2_39654, 0.0))); }))}; call(G.abs10_4509, undefined, t73682, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73684 = element(a3_39653, 1.0); less(t73684, add(get(s2_39633, NM(368), SITE(45409)), Value(0.1)), 1); }))) {
(n3_39635 = (n3_39635 + 1.0));
}
}
} }
if ((n3_39635 < 4.0)) {
return null;
}
double ya_39636 = (-1000000000.0); double yb_39637 = (-1000000000.0);
for (Walk t73685(p_39634); t73685.next();) { Value q2_39655 = t73685.now();
{
if (less(({ const Value t73686[] = {Value(({ Value t73687 = element(q2_39655, 0.0); (num(t73687) - num(get(s2_39633, NM(321), SITE(45410)))); }))}; call(G.abs10_4509, undefined, t73686, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39636 = ({ double t73688 = ya_39636; Jmax(t73688, num(element(q2_39655, 1.0))); }));
}
if (less(({ const Value t73689[] = {Value(({ Value t73690 = element(q2_39655, 0.0); (num(t73690) - num(get(s2_39633, NM(322), SITE(45411)))); }))}; call(G.abs10_4509, undefined, t73689, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39637 = ({ double t73691 = yb_39637; Jmax(t73691, num(element(q2_39655, 1.0))); }));
}
}
}
double y_39638 = (({ double t73692 = ya_39636; Jmin(t73692, yb_39637); }) - 0.25); double m3_39639 = (num(({ Value t73693 = get(s2_39633, NM(321), SITE(45412)); add(t73693, get(s2_39633, NM(322), SITE(45413))); })) / 2.0); Value a2_39640 = add(get(s2_39633, NM(321), SITE(45414)), Value(0.06)); double b_39641 = (num(get(s2_39633, NM(322), SITE(45415))) - 0.06);
if ((less(Value(y_39638), add(get(s2_39633, NM(368), SITE(45416)), Value(0.05)), 0) || (y_39638 > (num(get(s2_39633, NM(369), SITE(45417))) - 1.0)))) {
return null;
}
Value D11_39642 = get(s2_39633, NM(1084), SITE(45418));
(void)({ const double t73694 = 0.5; set(s2_39633, NM(1084), Value(t73694), SITE(45419)); t73694; });
(void)({ const double t73695 = 1.0; set(s2_39633, NM(162), Value(t73695), SITE(45420)); t73695; });
Value h4_39643 = ({ Obj* t73696 = object(10); copyInto(t73696, s2_39633); t73696->put(NM(124), listed({listed({a2_39640, get(s2_39633, NM(368), SITE(45421))}), listed({Value(b_39641), get(s2_39633, NM(368), SITE(45422))}), listed({Value(b_39641), Value(y_39638)}), listed({Value(m3_39639), Value((num(get(s2_39633, NM(369), SITE(45423))) - 0.55))}), listed({a2_39640, Value(y_39638)})})); t73696->put(NM(321), a2_39640); t73696->put(NM(322), Value(b_39641)); t73696->put(NM(369), Value((num(get(s2_39633, NM(369), SITE(45424))) - 0.55))); t73696->put(NM(129), add(get(s2_39633, NM(129), SITE(45425)), Value(0.3))); t73696->put(NM(1084), Value((num(D11_39642) - 0.3))); t73696->put(NM(126), Value((num(get(s2_39633, NM(126), SITE(45426))) - 0.5))); t73696->put(NM(1876), Value(1.0)); t73696->put(NM(162), Value(0.0)); Value{t73696}; });
return h4_39643;
}
// function 138210
Value w4690(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40102 = num(c.fn->held_()[1]);   
return Value((num(B14_39785->v) - o_40102));
}
// col 138613
Value f4749(Value x_40486, Value cols3_40475, Value sc_40465, Value M7_40474, Value sg_40473, Value out10_40467) { 
double k_40487 = Jround((num(x_40486) * 50.0));
Value p_40488 = ({ const Value t74968 = cols3_40475; ({ const Value t74969[] = {Value(k_40487)}; invoke(t74968, NM(75), SITE(46525), t74969, uint32_t(1)); }); });
if (!truthy(p_40488)) {
(void)({ const Value t74970 = cols3_40475; ({ const Value t74971[] = {Value(k_40487), (p_40488 = ({ const Value t74972 = sc_40465; ({ const Value t74973[] = {Value((num(M7_40474) - (num(sg_40473) * num(x_40486)))), out10_40467}; invoke(t74972, NM(178), SITE(46526), t74973, uint32_t(2)); }); }))}; invoke(t74970, NM(76), SITE(46527), t74971, uint32_t(2)); }); });
}
return p_40488;
}
// function 144216
Value w5035(const Call& c) { (void)c;     Value i_42291 = c[0]; 
return Value(less(i_42291, Value(0.0), 3));
}
// function 144356
Value w5053(const Call& c) { (void)c;   const Value p_42430 = c.fn->held_()[0];  Value v_42437 = c[0]; Value e_42438 = c[1]; 
return Value((num(element(p_42430, e_42438)) - num(v_42437)));
}
// function 144848
Value w5145(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value p_42937 = c[0]; 
return ({ Value t79564 = element(p_42937, 0.0); f5118(t79564, element(p_42937, 1.0), Value(0.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// function 145012
Value w5190(const Call& c) { (void)c;   const Value q2_43084 = c.fn->held_()[0]; const Value ring7_42826 = c.fn->held_()[1];  const Value t79730 = listOf(c[0]); Value a2_43091 = element(t79730, 0.0); Value b_43092 = element(t79730, 1.0); 
return ({ const Value t79731[] = {element(element(ring7_42826, a2_43091), b_43092)}; call(q2_43084, undefined, t79731, uint32_t(1)); });
}
// function 145044
Value w5197(const Call& c) { (void)c;   const Value a2_43131 = c.fn->held_()[0]; const double near14_43136 = num(c.fn->held_()[1]);  Value q2_43140 = c[0]; 
return Value((std::fabs(({ Value t79771 = element(q2_43140, 1.0); (num(t79771) - num(get(a2_43131, NM(61), SITE(49497)))); })) < (near14_43136 + 1.5)));
}
// function 145087
Value w5207(const Call& c) { (void)c;   const double tw_42574 = num(c.fn->held_()[0]); const double kE_42576 = num(c.fn->held_()[1]); const double S44_42564 = num(c.fn->held_()[2]); const double sideY_42573 = num(c.fn->held_()[3]); const double th2_42575 = num(c.fn->held_()[4]); const double TT_42566 = num(c.fn->held_()[5]);  Value v_43214 = c[0]; 
return ({ double t79807 = (-num(element(v_43214, 0.0))); f5118(Value(t79807), element(v_43214, 1.0), Value(1.0), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); });
}
// function 145361
Value w5270(const Call& c) { (void)c;     Value v_43616 = c[0]; 
return Value((num(v_43616) / 255.0));
}
// stride2 151732
Value f5362(Value p_44352, Value amp_44353, Value run9_44354, Value o_44355) { Globals& G = *now_; 
double L5_44356 = ((truthy(run9_44354) ? G.RUNLONG_5060 : G.LONG8_5059) * num(amp_44353));
(void)({ const Value t81442 = (truthy(run9_44354) ? Value((0.855 - (0.03 * std::cos(({ double t81439 = ((num(p_44352) - 0.14) * 2.0); (t81439 * G.TAU63_5032); }))))) : ({ const Value t81440[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81441 = ((num(p_44352) - 0.3) * 2.0); (t81441 * G.TAU63_5032); }))))), Value(Jmin(1.0, num(amp_44353)))}; call(G.mix12_5038, undefined, t81440, uint32_t(3)); })); put(o_44355, Value(0.0), t81442); t81442; });
{ double s2_44357 = 0.0;
for (; (s2_44357 < 2.0); (s2_44357 = (s2_44357 + 1.0))) {
{
Value c2_44358 = add(p_44352, Value((s2_44357 * 0.5))); double b_44359 = (3.0 + (s2_44357 * 3.0));
(void)f5360(c2_44358, Value(L5_44356), amp_44353, run9_44354);
(void)({ const Value t81444 = element(G._f_5071, 0.0); put(o_44355, Value(b_44359), t81444); t81444; });
(void)({ const Value t81445 = element(G._f_5071, 1.0); put(o_44355, Value((b_44359 + 1.0)), t81445); t81445; });
(void)({ const Value t81446 = element(G._f_5071, 2.0); put(o_44355, Value((b_44359 + 2.0)), t81446); t81446; });
double w_44360 = std::cos(({ Value t81447 = add(c2_44358, Value(0.53)); (num(t81447) * G.TAU63_5032); })); double ua_44361 = ({ double t81448 = (truthy(run9_44354) ? (5.0 + (34.0 * w_44360)) : ((-4.0) + ((17.0 * w_44360) * num(amp_44353)))); (t81448 * G.D6_5033); }); double el2_44362 = ({ double t81449 = (truthy(run9_44354) ? (88.0 + (14.0 * w_44360)) : (20.0 + ((11.0 * w_44360) * num(amp_44353)))); (t81449 * G.D6_5033); }); double h4_44363 = (9.0 + (s2_44357 * 2.0));
(void)({ const double t81451 = ({ double t81450 = (G.UA_5053 * std::sin(ua_44361)); (t81450 + (G.FA_5054 * std::sin((ua_44361 + el2_44362)))); }); put(o_44355, Value(h4_44363), Value(t81451)); t81451; });
(void)({ const double t81453 = ({ double t81452 = ((-G.UA_5053) * std::cos(ua_44361)); (t81452 - (G.FA_5054 * std::cos((ua_44361 + el2_44362)))); }); put(o_44355, Value((h4_44363 + 1.0)), Value(t81453)); t81453; });
}
} }
(void)({ const double t81455 = ({ double t81454 = (truthy(run9_44354) ? 12.0 : 2.5); (t81454 * G.D6_5033); }); put(o_44355, Value(1.0), Value(t81455)); t81455; });
(void)({ const double t81456 = 0.0; put(o_44355, Value(2.0), Value(t81456)); t81456; });
return undefined;
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1], c[2], c[3])); }
// P15 154890
Value f5384(Value X_44557, Value Y_44558, Value cx_44546, Value k_44545, Value cy_44547) { 
return listed({add(cx_44546, Value((num(X_44557) * num(k_44545)))), Value((num(cy_44547) - (num(Y_44558) * num(k_44545))))});
}
// function 165659
Value w5522(const Call& c) { (void)c;     Value q2_45504 = c[0]; 
return element(q2_45504, 1.0);
}
// turned2 169195
double f5535(Value beta_45564, Value gamma_45565, Value angle_45566) { Globals& G = *now_; 
double b_45567 = (num(beta_45564) * G.RAD11_5603); double g_45568 = (num(gamma_45565) * G.RAD11_5603); double x_45569 = (std::cos(b_45567) * std::sin(g_45568)); double y_45570 = (-std::sin(b_45567)); double a2_45571 = (num(angle_45566) * G.RAD11_5603);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45569 * std::cos(a2_45571)) - (y_45570 * std::sin(a2_45571)))))) / G.RAD11_5603);
}
// carry 171022
Value f5542(Value o_45622, Value dt_45623) { Globals& G = *now_; 
Value g_45624 = get(o_45622, NM(127), SITE(52502));
(void)({ const Value t83977 = o_45622; const Value t83979 = get(t83977, NM(2100), SITE(52503)); const Value t83980 = add(t83979, Value(({ Value t83981 = get(o_45622, NM(296), SITE(52504)); (num(t83981) - num(get(o_45622, NM(2098), SITE(52505)))); }))); set(t83977, NM(2100), t83980, SITE(52506)); t83980; });
(void)({ const Value t83982 = o_45622; const Value t83984 = get(t83982, NM(2101), SITE(52507)); const Value t83985 = add(t83984, Value(({ Value t83986 = get(o_45622, NM(866), SITE(52508)); (num(t83986) - num(get(o_45622, NM(2099), SITE(52509)))); }))); set(t83982, NM(2101), t83985, SITE(52510)); t83985; });
(void)({ const Value t83987[] = {g_45624, dt_45623}; call(G.on3_5674, undefined, t83987, uint32_t(2)); });
double e_45625 = std::exp(({ double t83988 = (-num(dt_45623)); (t83988 / G.KEEP8_5670); }));
(void)({ const Value t83989 = o_45622; const Value t83991 = get(t83989, NM(2100), SITE(52511)); const double t83992 = (num(t83991) * e_45625); set(t83989, NM(2100), Value(t83992), SITE(52512)); t83992; });
(void)({ const Value t83993 = o_45622; const Value t83995 = get(t83993, NM(2101), SITE(52513)); const double t83996 = (num(t83995) * e_45625); set(t83993, NM(2101), Value(t83996), SITE(52514)); t83996; });
(void)({ const Value t83998 = ({ Value t83997 = get(g_45624, NM(296), SITE(52515)); add(t83997, get(o_45622, NM(2100), SITE(52516))); }); set(o_45622, NM(296), t83998, SITE(52517)); t83998; });
if ((less(get(g_45624, NM(296), SITE(52518)), Value(0.0), 3) && less(get(o_45622, NM(296), SITE(52519)), Value(0.0), 0))) {
(void)({ const double t83999 = 0.0; set(o_45622, NM(296), Value(t83999), SITE(52520)); t83999; });
}
(void)({ const Value t84001 = ({ Value t84000 = get(g_45624, NM(866), SITE(52521)); add(t84000, get(o_45622, NM(2101), SITE(52522))); }); set(o_45622, NM(866), t84001, SITE(52523)); t84001; });
Value s0_45626 = get(o_45622, NM(103), SITE(52524)); Value k_45627 = ({ const Value t84002[] = {dt_45623, Value(G.SOFT8_5669)}; call(G.near12_5672, undefined, t84002, uint32_t(2)); });
(void)({ const Value t84003 = o_45622; const Value t84005 = get(t84003, NM(103), SITE(52525)); const Value t84006 = add(t84005, Value((num(get(o_45622, NM(296), SITE(52526))) * num(dt_45623)))); set(t84003, NM(103), t84006, SITE(52527)); t84006; });
(void)({ const Value t84007 = o_45622; const Value t84009 = get(t84007, NM(8), SITE(52528)); const Value t84010 = add(t84009, Value((num(get(o_45622, NM(866), SITE(52529))) * num(dt_45623)))); set(t84007, NM(8), t84010, SITE(52530)); t84010; });
double ds_45628 = ({ Value t84011 = get(g_45624, NM(103), SITE(52531)); (num(t84011) - num(get(o_45622, NM(103), SITE(52532)))); });
if ((std::fabs(ds_45628) > G.FAR14_5671)) {
{
(void)({ const Value t84012 = get(g_45624, NM(103), SITE(52533)); set(o_45622, NM(103), t84012, SITE(52534)); t84012; });
(void)({ const Value t84013 = get(g_45624, NM(8), SITE(52535)); set(o_45622, NM(8), t84013, SITE(52536)); t84013; });
}
} else {
{
(void)({ const Value t84014 = o_45622; const Value t84016 = get(t84014, NM(103), SITE(52537)); const Value t84017 = add(t84016, Value((ds_45628 * num(k_45627)))); set(t84014, NM(103), t84017, SITE(52538)); t84017; });
if ((less(get(g_45624, NM(296), SITE(52539)), Value(1.0), 1) && less(get(o_45622, NM(103), SITE(52540)), s0_45626, 0))) {
(void)({ const Value t84018 = s0_45626; set(o_45622, NM(103), t84018, SITE(52541)); t84018; });
}
(void)({ const Value t84019 = o_45622; const Value t84021 = get(t84019, NM(8), SITE(52542)); const Value t84022 = add(t84021, Value((({ Value t84023 = get(g_45624, NM(8), SITE(52543)); (num(t84023) - num(get(o_45622, NM(8), SITE(52544)))); }) * num(k_45627)))); set(t84019, NM(8), t84022, SITE(52545)); t84022; });
}
}
(void)({ const Value t84024 = get(o_45622, NM(296), SITE(52546)); set(o_45622, NM(2098), t84024, SITE(52547)); t84024; });
(void)({ const Value t84025 = get(o_45622, NM(866), SITE(52548)); set(o_45622, NM(2099), t84025, SITE(52549)); t84025; });
return undefined;
}
// function 172107
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_45813 = c.fn->held_()[0];  Value t2_45823 = c[0]; 
return Value((less(get(t2_45823, NM(81), SITE(52958)), now5_45813, 2) && ({ Value t84357 = get(t2_45823, NM(126), SITE(52959)); less(t84357, lengthOf(get(({ Value t84356 = G.DOOMED_131; element(t84356, get(t2_45823, NM(152), SITE(52960))); }), NM(2177), SITE(52961)), SITE(52962)), 0); })));
}
// steps3 172133
Value f5663(Value k_46056, Value done2_46057, Value at19_46058, Value keep4_46059, Box* money2_45700) { Globals& G = *now_; 
return made(SHAPE(873), {TX(3224), TX(3101), ({ const Value t84999 = get(element(G.KITS_130, k_46056), NM(885), SITE(53574)); ({ const Value t85000[] = {Value(function(w5664, "", 1, {keep4_46059, Value(reinterpret_cast<uint64_t>(money2_45700), 0), done2_46057, at19_46058}, 2))}; invoke(t84999, NM(16), SITE(53575), t85000, uint32_t(1)); }); }), Value(array())});
}
// function 174070
Value w5790(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_46532 = c.fn->held_()[0]; const Value s2_46531 = c.fn->held_()[1];  Value id_46534 = c[0]; 
return ({ const Value t86142 = ({ const Value t86138 = get(element(G.RIVALS_5820, id_46534), NM(2310), SITE(54667)); ({ const Value t86139[] = {cls_46532}; invoke(t86138, NM(443), SITE(54668), t86139, uint32_t(1)); }); }); !truthy(t86142) ? t86142 : Value(({ Value t86141 = get(element(get(s2_46531, NM(2181), SITE(54669)), id_46534), NM(143), SITE(54670)); less(t86141, ({ const Value t86140[] = {s2_46531}; call(G.stamp2_5870, undefined, t86140, uint32_t(1)); }), 2); })); });
}
// function 174429
Value w5842(const Call& c) { Globals& G = *now_; (void)c;     Value x_46686 = c[0]; Value y_46687 = c[1]; 
return Value(({ Value t86732 = get(element(G.CARS6_5767, x_46686), NM(2261), SITE(55168)); (num(t86732) - num(get(element(G.CARS6_5767, y_46687), NM(2261), SITE(55169)))); }));
}
// sponsorTick 174515
Value f5855(Value s2_46733, Value what_46734, Value d_46735) { Globals& G = *now_; if (missing(d_46735)) d_46735 = Value(object()); 

for (Walk t86824(({ Arr* t86825 = array(1); spread(t86825, get(s2_46733, NM(2160), SITE(55239))); Value{t86825}; })); t86824.next();) { Value p_46739 = t86824.now();
{
Value was_46740 = get(p_46739, NM(219), SITE(55240));
if (((equal(get(p_46739, NM(127), SITE(55241)), what_46734) && (!equal(get(p_46739, NM(127), SITE(55242)), TX(3502)) || ({ Value t86826 = get(d_46735, NM(425), SITE(55243)); equal(t86826, get(p_46739, NM(425), SITE(55244))); }))) && (!equal(get(p_46739, NM(127), SITE(55245)), TX(3503)) || (({ Value t86827 = get(d_46735, NM(532), SITE(55246)); equal(t86827, get(p_46739, NM(532), SITE(55247))); }) && ({ Value t86828 = get(d_46735, NM(2105), SITE(55248)); less(t86828, get(p_46739, NM(2105), SITE(55249)), 2); }))))) {
({ const Value t86829 = p_46739; const Value t86831 = get(t86829, NM(219), SITE(55250)); const double t86832 = (num(t86831) + 1.0); set(t86829, NM(219), Value(t86832), SITE(55251)); t86832; });
}
if ((equal(get(p_46739, NM(127), SITE(55252)), TX(3499)) && equal(what_46734, TX(3504)))) {
(void)({ const double t86833 = 0.0; set(p_46739, NM(219), Value(t86833), SITE(55253)); t86833; });
}
Value lost2_46741 = ({ const Value t86834 = get(p_46739, NM(1572), SITE(55254)); !truthy(t86834) ? t86834 : Value(equal(what_46734, TX(2019))); });
if ((({ Value t86835 = get(p_46739, NM(219), SITE(55255)); less(t86835, get(p_46739, NM(1328), SITE(55256)), 3); }) && less(was_46740, get(p_46739, NM(1328), SITE(55257)), 0))) {
{
(void)({ const Value t86836 = get(s2_46733, NM(2160), SITE(55258)); ({ const Value t86837[] = {({ const Value t86838 = get(s2_46733, NM(2160), SITE(55259)); ({ const Value t86839[] = {p_46739}; invoke(t86838, NM(229), SITE(55260), t86839, uint32_t(1)); }); }), Value(1.0)}; invoke(t86836, NM(540), SITE(55261), t86837, uint32_t(2)); }); });
(void)f5777(s2_46733, Value(({ Value t86840 = get(p_46739, NM(1085), SITE(55262)); (num(t86840) - num(get(p_46739, NM(145), SITE(55263)))); })), TX(3505), Value(false));
(void)({ const Value t86841[] = {s2_46733, Value(1.5)}; call(G.known3_5837, undefined, t86841, uint32_t(2)); });
(void)f5856(({ const Value t86842[] = {s2_46733, TX(3506), listed({glue({({ const Value t86843[] = {get(p_46739, NM(1633), SITE(55264))}; call(G.cap3_5830, undefined, t86843, uint32_t(1)); }), TX(3507), ({ const Value t86844[] = {Value(({ Value t86845 = get(p_46739, NM(1085), SITE(55265)); (num(t86845) - num(get(p_46739, NM(145), SITE(55266)))); }))}; call(G.money_5756, undefined, t86844, uint32_t(1)); }), TX(3508)}), glue({TX(3509), get(p_46739, NM(1633), SITE(55267)), TX(3510), ({ const Value t86846[] = {Value(({ Value t86847 = get(p_46739, NM(1085), SITE(55268)); (num(t86847) - num(get(p_46739, NM(145), SITE(55269)))); }))}; call(G.money_5756, undefined, t86846, uint32_t(1)); }), TX(3511)}), glue({({ const Value t86848[] = {get(p_46739, NM(1633), SITE(55270))}; call(G.cap3_5830, undefined, t86848, uint32_t(1)); }), TX(3512), ({ const Value t86849[] = {Value(({ Value t86850 = get(p_46739, NM(1085), SITE(55271)); (num(t86850) - num(get(p_46739, NM(145), SITE(55272)))); }))}; call(G.money_5756, undefined, t86849, uint32_t(1)); }), TX(2884)})})}; call(G.say3_5765, undefined, t86842, uint32_t(3)); }), TX(3062), s2_46733);
}
} else {
if (truthy(({ const Value t86852 = lost2_46741; truthy(t86852) ? t86852 : Value((equal(what_46734, TX(3167)) && ({ Value t86851 = get(s2_46733, NM(2136), SITE(55273)); less(t86851, get(p_46739, NM(1091), SITE(55274)), 3); }))); }))) {
{
(void)({ const Value t86853 = get(s2_46733, NM(2160), SITE(55275)); ({ const Value t86854[] = {({ const Value t86855 = get(s2_46733, NM(2160), SITE(55276)); ({ const Value t86856[] = {p_46739}; invoke(t86855, NM(229), SITE(55277), t86856, uint32_t(1)); }); }), Value(1.0)}; invoke(t86853, NM(540), SITE(55278), t86854, uint32_t(2)); }); });
(void)({ const Value t86857[] = {s2_46733, Value((-6.0))}; call(G.known3_5837, undefined, t86857, uint32_t(2)); });
(void)({ const Value t86859 = add(({ const Value t86858[] = {s2_46733}; call(G.stamp2_5870, undefined, t86858, uint32_t(1)); }), Value(6.0)); set(s2_46733, NM(2292), t86859, SITE(55279)); t86859; });
(void)({ Value t86861 = get(s2_46733, NM(2158), SITE(55280)); ({ const double t86860 = 1.0; put(t86861, add(TX(3059), get(p_46739, NM(1633), SITE(55281))), Value(t86860)); t86860; }); });
(void)f5856(({ const Value t86862[] = {s2_46733, TX(3513), listed({glue({({ const Value t86863[] = {get(p_46739, NM(1633), SITE(55282))}; call(G.cap3_5830, undefined, t86863, uint32_t(1)); }), TX(3514)}), glue({TX(3515), get(p_46739, NM(1633), SITE(55283)), TX(3516)}), glue({({ const Value t86864[] = {get(p_46739, NM(1633), SITE(55284))}; call(G.cap3_5830, undefined, t86864, uint32_t(1)); }), TX(3517)})})}; call(G.say3_5765, undefined, t86862, uint32_t(3)); }), TX(3031), s2_46733);
}
}
}
}
}
return undefined;
}
// drawThem 175806
Value f5906(Value s2_46909, Value e_46910, Value vsYou_46911) { Globals& G = *now_; if (missing(vsYou_46911)) vsYou_46911 = Value(true); 
Value id_46912 = (truthy(vsYou_46911) ? get(e_46910, NM(2347), SITE(55879)) : get(e_46910, NM(2347), SITE(55880)));
if (truthy(get(e_46910, NM(2035), SITE(55881)))) {
{
double b_46916 = ({ Value t87493 = ({ Value t87491 = get(({ Value t87490 = G.T5_5772; element(t87490, get(e_46910, NM(2035), SITE(55882))); }), NM(2022), SITE(55883)); element(t87491, get(e_46910, NM(1458), SITE(55884))); }); (num(t87493) * num(({ const Value t87492[] = {s2_46909, e_46910, get(e_46910, NM(2035), SITE(55885)), get(e_46910, NM(1458), SITE(55886))}; call(G.flatK_5862, undefined, t87492, uint32_t(4)); }))); });
return made(SHAPE(951), {get(e_46910, NM(2035), SITE(55887)), ({ const Value t87494[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87495[] = {s2_46909}; call(G.bell4_5760, undefined, t87495, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87494, uint32_t(1)); }), ({ const Value t87496[] = {Value((b_46916 * (1.01 + (0.012 * num(({ const Value t87497[] = {s2_46909}; call(G.bell4_5760, undefined, t87497, uint32_t(1)); }))))))}; call(G.r3_5754, undefined, t87496, uint32_t(1)); }), null});
}
}
Value f3_46913 = ({ const Value t87498[] = {e_46910, id_46912}; call(G.fieldOf_5981, undefined, t87498, uint32_t(2)); }); Value p_46914 = ({ const Value t87499[] = {s2_46909, id_46912}; call(G.person5_5875, undefined, t87499, uint32_t(2)); }); Value r4_46915 = ({ const Value t87500[] = {s2_46909, id_46912, get(e_46910, NM(1458), SITE(55888)), made(SHAPE(952), {({ const Value t87501 = get(e_46910, NM(2305), SITE(55889)); !truthy(t87501) ? t87501 : Value(!truthy(get(e_46910, NM(211), SITE(55890)))); }), vsYou_46911, Value((truthy(f3_46913) ? ({ double t87512 = ({ double t87506 = ({ Value t87504 = ({ Value t87503 = get(({ Value t87502 = G.T5_5772; element(t87502, get(f3_46913, NM(532), SITE(55891))); }), NM(2022), SITE(55892)); element(t87503, get(e_46910, NM(1458), SITE(55893))); }); (num(t87504) * num(get(f3_46913, NM(152), SITE(55894)))); }); (t87506 * num(({ const Value t87505[] = {s2_46909, e_46910, get(f3_46913, NM(532), SITE(55895)), get(e_46910, NM(1458), SITE(55896))}; call(G.flatK_5862, undefined, t87505, uint32_t(4)); }))); }); (t87512 / ({ double t87511 = ({ Value t87509 = ({ Value t87508 = get(({ Value t87507 = G.T5_5772; element(t87507, get(p_46914, NM(532), SITE(55897))); }), NM(2022), SITE(55898)); element(t87508, get(e_46910, NM(1458), SITE(55899))); }); (num(t87509) * num(get(p_46914, NM(442), SITE(55900)))); }); (t87511 * num(({ const Value t87510[] = {s2_46909, e_46910, get(p_46914, NM(532), SITE(55901)), get(e_46910, NM(1458), SITE(55902))}; call(G.flatK_5862, undefined, t87510, uint32_t(4)); }))); })); }) : (truthy(get(e_46910, NM(127), SITE(55908))) ? (1.0 + ({ Value t87516 = ({ const Value t87513 = get(get(e_46910, NM(127), SITE(55903)), NM(628), SITE(55904)); truthy(t87513) ? t87513 : Value(0.0); }); (num(t87516) / num(({ Value t87515 = get(({ Value t87514 = G.T5_5772; element(t87514, get(p_46914, NM(532), SITE(55905))); }), NM(2022), SITE(55906)); element(t87515, get(e_46910, NM(1458), SITE(55907))); }))); })) : 1.0)))})}; call(G.theirRun_8311, undefined, t87500, uint32_t(4)); });
if (equal(get(e_46910, NM(83), SITE(55909)), TX(3581))) {
{
(void)({ const Value t87519 = ({ const Value t87517[] = {(less(get(r4_46915, NM(1600), SITE(55913)), Value(0.0), 0) ? get(r4_46915, NM(1600), SITE(55910)) : Value(({ Value t87518 = get(r4_46915, NM(1600), SITE(55911)); (num(t87518) * num(get(e_46910, NM(1567), SITE(55912)))); })))}; call(G.r3_5754, undefined, t87517, uint32_t(1)); }); set(r4_46915, NM(1600), t87519, SITE(55914)); t87519; });
}
}
if (((equal(get(e_46910, NM(83), SITE(55915)), TX(985)) && ({ Value t87521 = get(get(s2_46909, NM(2158), SITE(55916)), NM(2357), SITE(55917)); equal(t87521, ({ const Value t87520[] = {s2_46909}; call(G.stamp2_5870, undefined, t87520, uint32_t(1)); })); })) && equal(id_46912, TX(3643)))) {
(void)({ const bool t87522 = true; set(e_46910, NM(1001), Value(t87522), SITE(55918)); t87522; });
}
return ({ Obj* t87523 = object(2); copyInto(t87523, r4_46915); t87523->put(NM(532), (truthy(f3_46913) ? get(f3_46913, NM(532), SITE(55919)) : get(p_46914, NM(532), SITE(55920)))); Value{t87523}; });
}
// function 177758
Value w6078(const Call& c) { (void)c;     Value p3_47499 = c[0]; 
return ({ const Value t89643 = p3_47499; ({ const Value t89644[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4166), Value(0.014)}; invoke(t89643, NM(275), SITE(57878), t89644, uint32_t(7)); }); });
}
// lift3 178205
Value f6096(Value p_47575, Value G23_47576, Value up6_47577, Value near14_47578) { Globals& G = *now_; 
double top3_47579 = Jmax(0.06, (num(add(up6_47577, get(G23_47576, NM(813), SITE(58001)))) - 0.13)); double a2_47580 = (truthy(near14_47578) ? 0.0 : 0.05); Value c2_47581 = (truthy(near14_47578) ? TX(4199) : TX(421)); double y_47582 = (truthy(near14_47578) ? 0.0 : 0.02);
(void)({ const Value t89818 = p_47575; ({ const Value t89819[] = {Value((num(get(G23_47576, NM(186), SITE(58002))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1843), Value(1.0)}; invoke(t89818, NM(61), SITE(58003), t89819, uint32_t(6)); }); });
if (less(up6_47577, Value(0.02), 1)) {
(void)({ const Value t89820 = p_47575; ({ const Value t89821[] = {Value(((num(get(G23_47576, NM(186), SITE(58004))) - 0.065) + a2_47580)), Value(y_47582), Value(0.13), Value((top3_47579 - 0.05)), ({ const Value t89822 = p_47575; ({ const Value t89823[] = {Value((num(get(G23_47576, NM(186), SITE(58005))) - 0.065)), Value(0.0), add(get(G23_47576, NM(186), SITE(58006)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_47578) ? TX(4200) : TX(4201))}), listed({Value(0.35), (truthy(near14_47578) ? TX(4202) : TX(4203))}), listed({Value(1.0), (truthy(near14_47578) ? TX(4204) : TX(23))})}; invoke(t89822, NM(127), SITE(58007), t89823, uint32_t(7)); }); })}; invoke(t89820, NM(61), SITE(58008), t89821, uint32_t(5)); }); });
}
if (less(up6_47577, Value(0.3), 1)) {
(void)({ const Value t89824 = p_47575; ({ const Value t89825[] = {TX(4205), get(G23_47576, NM(186), SITE(58009)), Value((top3_47579 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89824, NM(174), SITE(58010), t89825, uint32_t(7)); }); });
}
const Value t89828 = listOf(listed({Value(({ Value t89826 = get(G23_47576, NM(186), SITE(58011)); (num(t89826) - Jmin(0.92, (num(get(G23_47576, NM(435), SITE(58012))) * 0.33))); })), ({ Value t89827 = get(G23_47576, NM(186), SITE(58013)); add(t89827, Value(Jmin(0.92, (num(get(G23_47576, NM(435), SITE(58014))) * 0.33)))); })})); Value s2_47583 = element(t89828, 0.0); Value e_47584 = element(t89828, 1.0);
(void)({ const Value t89829 = p_47575; ({ const Value t89830[] = {Value((num(s2_47583) - 0.05)), Value((top3_47579 - 0.075)), Value(((num(e_47584) - num(s2_47583)) + 0.1)), Value(0.085), (truthy(near14_47578) ? TX(4206) : TX(4207)), Value(1.0), Value(0.015)}; invoke(t89829, NM(61), SITE(58015), t89830, uint32_t(7)); }); });
if (less(up6_47577, Value(0.02), 1)) {
for (Walk t89831(listed({s2_47583, e_47584})); t89831.next();) { Value q2_47585 = t89831.now();
{
(void)({ const Value t89832 = p_47575; ({ const Value t89833[] = {Value((num(q2_47585) - 0.035)), Value(top3_47579), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47577, get(G23_47576, NM(813), SITE(58016)))) - top3_47579) - 0.02))), TX(1843)}; invoke(t89832, NM(61), SITE(58017), t89833, uint32_t(5)); }); });
(void)({ const Value t89834 = p_47575; ({ const Value t89835[] = {Value((num(q2_47585) - 0.06)), Value((num(add(up6_47577, get(G23_47576, NM(813), SITE(58018)))) - 0.035)), Value(0.12), Value(0.035), TX(681), Value(1.0), Value(0.01)}; invoke(t89834, NM(61), SITE(58019), t89835, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89837 = ({ const Value t89836 = near14_47578; !truthy(t89836) ? t89836 : Value(equal(get(G23_47576, NM(83), SITE(58020)), TX(776))); }); !truthy(t89837) ? t89837 : Value(less(up6_47577, Value(0.02), 1)); }))) {
for (Walk t89838(listed({listed({Value((num(get(get(G23_47576, NM(149), SITE(58021)), NM(7), SITE(58022))) - 0.2)), Value((num(get(G23_47576, NM(227), SITE(58023))) * 0.6)), e_47584}), listed({add(get(get(G23_47576, NM(158), SITE(58024)), NM(7), SITE(58025)), Value(0.2)), Value((num(get(G23_47576, NM(227), SITE(58026))) * 0.56)), s2_47583})})); t89838.next();) { const Value t89839 = listOf(t89838.now()); Value a3_47586 = element(t89839, 0.0); Value b_47587 = element(t89839, 1.0); Value q2_47588 = element(t89839, 2.0);
{
Value y2_47589 = add(up6_47577, b_47587); double m3_47590 = 0.42; Value X_47591 = ({ const Value t89840[] = {a3_47586, q2_47588, Value(m3_47590)}; call(G.mix17_6057, undefined, t89840, uint32_t(3)); }); Value Y_47592 = ({ const Value t89841[] = {y2_47589, Value((top3_47579 - 0.02)), Value(m3_47590)}; call(G.mix17_6057, undefined, t89841, uint32_t(3)); }); double r4_47593 = ({ double t89842 = ((top3_47579 - 0.02) - num(y2_47589)); std::atan2(t89842, (num(q2_47588) - num(a3_47586))); });
(void)({ const Value t89843 = p_47575; ({ const Value t89844[] = {listed({listed({a3_47586, y2_47589}), listed({q2_47588, Value((top3_47579 - 0.02))})}), TX(4208), Value(0.036)}; invoke(t89843, NM(117), SITE(58027), t89844, uint32_t(3)); }); });
(void)({ const Value t89845 = p_47575; ({ const Value t89846[] = {listed({listed({a3_47586, y2_47589}), listed({q2_47588, Value((top3_47579 - 0.02))})}), TX(4209), Value(0.024)}; invoke(t89845, NM(117), SITE(58028), t89846, uint32_t(3)); }); });
(void)({ const Value t89847 = p_47575; ({ const Value t89848[] = {X_47591, Y_47592, Value(function(w6097, "", 1, {}, 2)), Value(r4_47593)}; invoke(t89847, NM(638), SITE(58029), t89848, uint32_t(4)); }); });
(void)({ const Value t89849 = p_47575; ({ const Value t89850[] = {a3_47586, y2_47589, Value(0.014), TX(1867), Value(0.7)}; invoke(t89849, NM(171), SITE(58030), t89850, uint32_t(5)); }); });
(void)({ const Value t89851 = p_47575; ({ const Value t89852[] = {q2_47588, Value((top3_47579 - 0.02)), Value(0.014), TX(1867), Value(0.7)}; invoke(t89851, NM(171), SITE(58031), t89852, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 179053
Value w6174(const Call& c) { (void)c;     Value p2_47890 = c[0]; 
(void)({ const Value t90451 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4313)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4151)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4314)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4315)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4316)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4317)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4318)})}); ({ const Value t90452[] = {Value(function(w6175, "", 2, {p2_47890}, 2))}; invoke(t90451, NM(21), SITE(58385), t90452, uint32_t(1)); }); });
return undefined;
}
// function 179245
Value w6194(const Call& c) { (void)c;   const Value d_47932 = c.fn->held_()[0];  Value q2_47940 = c[0]; 
return Value((num(q2_47940) * (0.2 + (0.8 * num(d_47932)))));
}
// extras 179488
Value f6205(Value c2_47975, Value where_47976, Value at19_47977) { 
const Value t90713 = c2_47975; needObject(t90713); Value p_47978 = get(t90713, NM(124), SITE(58497)); Value P15_47979 = get(t90713, NM(892), SITE(58498)); Value V5_47980 = get(t90713, NM(806), SITE(58499)); Value X_47981 = get(t90713, NM(481), SITE(58500)); Value s2_47982 = get(t90713, NM(103), SITE(58501)); Value t_47983 = get(t90713, NM(174), SITE(58502)); Value k_47984 = get(V5_47980, NM(152), SITE(58503)); Value G23_47985 = get(c2_47975, NM(678), SITE(58504));
if (equal(where_47976, TX(1535))) {
{
if (truthy(get(s2_47982, NM(2272), SITE(58505)))) {
(void)({ const Value t90714[] = {add(get(get(get(P15_47979, NM(81), SITE(58506)), NM(2441), SITE(58507)), NM(7), SITE(58508)), Value(0.1)), Value((num(get(get(get(P15_47979, NM(81), SITE(58509)), NM(2441), SITE(58510)), NM(8), SITE(58511))) - 0.2)), Value(function(w6206, "", 1, {}, 2))}; call(at19_47977, undefined, t90714, uint32_t(3)); });
}
if (truthy(get(s2_47982, NM(2410), SITE(58512)))) {
(void)({ const Value t90715[] = {add(add(add(get(get(get(P15_47979, NM(81), SITE(58513)), NM(2442), SITE(58514)), NM(7), SITE(58515)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47979, NM(81), SITE(58516)), NM(2442), SITE(58517)), NM(8), SITE(58518)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6207, "", 1, {}, 2))}; call(at19_47977, undefined, t90715, uint32_t(3)); });
}
}
}
if (equal(where_47976, TX(132))) {
{
if (truthy(({ const bool t90716 = equal(get(s2_47982, NM(2443), SITE(58519)), TX(1566)); !t90716 ? Value(t90716) : get(s2_47982, NM(160), SITE(58520)); }))) {
{
const Value t90717 = listOf(get(s2_47982, NM(160), SITE(58521))); Value x_47989 = element(t90717, 0.0); Value y_47990 = element(t90717, 1.0); Value r4_47991 = element(t90717, 2.0);
(void)({ const Value t90718 = p_47978; ({ const Value t90719[] = {({ const Value t90720[] = {x_47989}; call(X_47981, undefined, t90720, uint32_t(1)); }), Value(({ Value t90722 = get(V5_47980, NM(8), SITE(58522)); (num(t90722) - (num(add(y_47990, ({ const Value t90721 = get(c2_47975, NM(145), SITE(58523)); truthy(t90721) ? t90721 : Value(0.0); }))) * num(k_47984))); })), Value(function(w6209, "", 1, {t_47983, s2_47982, r4_47991}, 2))}; invoke(t90718, NM(81), SITE(58524), t90719, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47982, NM(2444), SITE(58525)))) {
(void)({ const Value t90723 = c2_47975; ({ const Value t90724[] = {TX(4260), Value(function(w6211, "", 1, {}, 2))}; invoke(t90723, NM(2445), SITE(58526), t90724, uint32_t(2)); }); });
}
if (truthy(get(s2_47982, NM(2446), SITE(58527)))) {
(void)({ const Value t90725 = c2_47975; ({ const Value t90726[] = {TX(4250), Value(function(w6213, "", 1, {}, 2))}; invoke(t90725, NM(2445), SITE(58528), t90726, uint32_t(2)); }); });
}
if (truthy(({ const Value t90727 = get(s2_47982, NM(549), SITE(58529)); !truthy(t90727) ? t90727 : Value(!truthy(get(c2_47975, NM(563), SITE(58530)))); }))) {
(void)({ const Value t90728 = c2_47975; ({ const Value t90729[] = {TX(4250), Value(function(w6215, "", 1, {t_47983}, 2))}; invoke(t90728, NM(2445), SITE(58531), t90729, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6205(const Call& c) { (void)c;  return Value(f6205(c[0], c[1], c[2])); }
// act3 179589
Value f6229(Value id_48064, Value c2_48065, Value ACTS3_48066) { Globals& G = *now_; 
Value G23_48067 = get(c2_48065, NM(678), SITE(58598));
if (truthy(get(G23_48067, NM(589), SITE(58599)))) {
return null;
}
if (!truthy(({ const Value t90866[] = {G23_48067}; call(G.fits_6121, undefined, t90866, uint32_t(1)); }))) {
return f6119(id_48064, c2_48065, ACTS3_48066);
}
Value up6_48068 = ({ const Value t90867[] = {G23_48067}; call(G.raised_6154, undefined, t90867, uint32_t(1)); }); Value on__48069 = ({ Obj* t90868 = object(2); copyInto(t90868, c2_48065); t90868->put(NM(678), up6_48068); Value{t90868}; });
if ((equal(id_48064, TX(3006)) || equal(id_48064, TX(3007)))) {
return f6218(c2_48065, id_48064);
}
if ((equal(id_48064, TX(1567)) || equal(id_48064, TX(3020)))) {
return (truthy(get(G23_48067, NM(1934), SITE(58600))) ? ({ const Value t90869[] = {({ const Value t90870 = ACTS3_48066; const Value t90871 = element(t90870, id_48064); ({ const Value t90872[] = {({ Obj* t90873 = object(2); copyInto(t90873, c2_48065); t90873->put(NM(425), TX(3161)); Value{t90873}; })}; call(t90871, t90870, t90872, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90869, uint32_t(1)); }) : ({ const Value t90874 = (equal(id_48064, TX(1567)) ? G.engine2_8400 : G.swap2_8401); ({ const Value t90875[] = {c2_48065}; call(t90874, undefined, t90875, uint32_t(1)); }); }));
}
if (equal(id_48064, TX(4240))) {
{
Value a2_48070 = ({ const Value t90876[] = {({ const Value t90877 = ACTS3_48066; ({ const Value t90878[] = {({ Obj* t90879 = object(3); copyInto(t90879, c2_48065); t90879->put(NM(425), TX(3161)); t90879->put(NM(678), ({ Obj* t90880 = object(2); copyInto(t90880, G23_48067); t90880->put(NM(2419), ({ Value t90881 = get(G23_48067, NM(2419), SITE(58601)); add(t90881, Value(G.DECK3_6112)); })); Value{t90880}; })); Value{t90879}; })}; invoke(t90877, NM(2430), SITE(58602), t90878, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90876, uint32_t(1)); });
return a2_48070;
}
}
if (equal(id_48064, TX(4241))) {
return ({ const Value t90882[] = {({ const Value t90883 = ACTS3_48066; ({ const Value t90884[] = {({ Obj* t90885 = object(2); copyInto(t90885, c2_48065); t90885->put(NM(425), TX(3161)); Value{t90885}; })}; invoke(t90883, NM(313), SITE(58603), t90884, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90882, uint32_t(1)); });
}
if ((equal(id_48064, TX(3303)) || equal(id_48064, TX(4395)))) {
return ({ const Value t90886[] = {({ const Value t90887 = ACTS3_48066; const Value t90888 = element(t90887, id_48064); ({ const Value t90889[] = {({ Obj* t90890 = object(3); copyInto(t90890, c2_48065); t90890->put(NM(425), TX(3161)); t90890->put(NM(145), Value(0.6)); Value{t90890}; })}; call(t90888, t90887, t90889, uint32_t(1)); }); }), made(SHAPE(1033), {Value(0.5)})}; call(G.mine4_6155, undefined, t90886, uint32_t(2)); });
}
if (equal(id_48064, TX(917))) {
{
double h4_48071 = 0.45; Value a2_48072 = ({ const Value t90891 = ACTS3_48066; ({ const Value t90892[] = {({ Obj* t90893 = object(2); copyInto(t90893, c2_48065); t90893->put(NM(678), ({ Obj* t90894 = object(2); copyInto(t90894, G23_48067); t90894->put(NM(813), add(get(G23_48067, NM(813), SITE(58604)), Value(h4_48071))); Value{t90894}; })); Value{t90893}; })}; invoke(t90891, NM(911), SITE(58605), t90892, uint32_t(1)); }); });
return ({ Obj* t90895 = object(2); copyInto(t90895, a2_48072); t90895->put(NM(81), Value(function(w6230, "at", 1, {a2_48072, Value(h4_48071)}, 2))); Value{t90895}; });
}
}
return (truthy(element(ACTS3_48066, id_48064)) ? ({ const Value t90896 = ACTS3_48066; const Value t90897 = element(t90896, id_48064); ({ const Value t90898[] = {on__48069}; call(t90897, t90896, t90898, uint32_t(1)); }); }) : null);
}
Value w6229(const Call& c) { (void)c;  return Value(f6229(c[0], c[1], c[2])); }
// f3 179919
double f6245(double a2_48156, Value u_48154, double W9_48119) { 
return (truthy(u_48154) ? (W9_48119 - a2_48156) : a2_48156);
}
// function 181333
Value w6353(const Call& c) { Globals& G = *now_; (void)c;     Value i_48442 = c[0]; 
return listed({Value((std::cos(((num(i_48442) * num(G.TAU76_6240)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48442) * num(G.TAU76_6240)) / 6.0)) * 0.007))});
}
// function 181863
Value w6369(const Call& c) { (void)c;   const Value u_48494 = c.fn->held_()[0]; const Value t_48493 = c.fn->held_()[1];  Value p2_48500 = c[0]; 
return f6359(p2_48500, Value(0.42), Value(0.62), u_48494, 0.72, 0.92, t_48493);
}
// fx 182194
Value w6462(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48765 = c.fn->held_()[0]; const double t0_48757 = num(c.fn->held_()[1]); const double x02_48758 = num(c.fn->held_()[2]); const Value G23_48755 = c.fn->held_()[3];  Value x__48772 = c[0]; Value V5_48773 = c[1]; 
if (truthy(({ const Value t92869[] = {t_48765, Value((t0_48757 + 0.28)), Value((t0_48757 + 1.6))}; call(G.on7_6243, undefined, t92869, uint32_t(3)); }))) {
(void)({ const Value t92870[] = {x__48772, ({ const Value t92871 = V5_48773; ({ const Value t92872[] = {add(f6457(t_48765, x02_48758, G23_48755, t0_48757), Value(0.4))}; invoke(t92871, NM(481), SITE(59698), t92872, uint32_t(1)); }); }), Value(({ Value t92873 = get(V5_48773, NM(8), SITE(59699)); (num(t92873) - (0.04 * num(get(V5_48773, NM(152), SITE(59700))))); })), get(V5_48773, NM(152), SITE(59701)), t_48765, Value(16.0), Value(0.9)}; call(G.sparks2_6062, undefined, t92870, uint32_t(7)); });
}
return undefined;
}
// function 182252
Value w6479(const Call& c) { (void)c;   const Value X_48817 = c.fn->held_()[0]; const double dx_48825 = num(c.fn->held_()[1]); const Value t_48824 = c.fn->held_()[2]; const bool off3_48829 = truthy(c.fn->held_()[3]);  Value p_48832 = c[0]; 
return ({ const Value t92989 = p_48832; ({ const Value t92990[] = {add(X_48817, Value(dx_48825)), Value((-0.04)), Value(function(w6480, "", 1, {t_48824, Value(off3_48829)}, 2))}; invoke(t92989, NM(638), SITE(59793), t92990, uint32_t(3)); }); });
}
// view 182972
Value w6644(const Call& c) { (void)c;   const Value X_49450 = c.fn->held_()[0]; const double s2_49453 = num(c.fn->held_()[1]); const double up6_49448 = num(c.fn->held_()[2]); const Value G23_49446 = c.fn->held_()[3];  Value t_49457 = c[0]; 
return (less(t_49457, Value(8.7), 0) ? listed({add(X_49450, Value((s2_49453 * 0.35))), Value((truthy(up6_49448) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G23_49446, NM(186), SITE(60477)), Value(1.2), Value(1.08)}));
}
// go4 184005
Value f6672(double wait_49591, Value id_49585, Value st6_49584, Value q2_49586) { Globals& G = *now_; 
Value len3_49592 = ({ const Value t94332 = G.voice2_6348; ({ const Value t94333[] = {id_49585, made(SHAPE(1160), {get(st6_49584, NM(647), SITE(60599)), Value(wait_49591), (truthy(({ const Value t94337 = regex(TX(4846), ""); ({ const Value t94338[] = {get(q2_49586, NM(425), SITE(60603))}; invoke(t94337, NM(72), SITE(60604), t94338, uint32_t(1)); }); })) ? get(q2_49586, NM(425), SITE(60600)) : ({ Value t94335; t94335 = ({ const Value t94336 = get(st6_49584, NM(296), SITE(60601)); if (t94336.none()) goto L94334; get(t94336, NM(1128), SITE(60602)); }); L94334: t94335; }))})}; invoke(t94332, NM(1182), SITE(60605), t94333, uint32_t(2)); }); });
if (truthy(len3_49592)) {
{
(void)(G.until_6349 = add(add(call(G.clock4_6351, undefined, nullptr, uint32_t(0)), Value(wait_49591)), len3_49592));
(void)({ const double t94340 = ({ Value t94339 = get(q2_49586, NM(103), SITE(60606)); Jmax(num(t94339), num(add(len3_49592, Value(0.5)))); }); set(q2_49586, NM(103), Value(t94340), SITE(60607)); t94340; });
}
}
return undefined;
}
// function 185550
Value w6714(const Call& c) { (void)c;   const Value s2_49778 = c.fn->held_()[0];  Value q3_49788 = c[0]; 
return ({ const Value t94768 = get(q3_49788, NM(2332), SITE(60962)); !truthy(t94768) ? t94768 : Value(!truthy(({ Value t94764; t94764 = ({ const Value t94767 = ({ const Value t94765 = get(s2_49778, NM(1318), SITE(60963)); ({ const Value t94766[] = {Value(function(w6715, "", 1, {q3_49788}, 2))}; invoke(t94765, NM(208), SITE(60964), t94766, uint32_t(1)); }); }); if (t94767.none()) goto L94763; get(t94767, NM(2332), SITE(60965)); }); L94763: t94764; }))); });
}
// function 190116
Value w6792(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50098 = c.fn->held_()[0]; const Value k_50104 = c.fn->held_()[1]; const Value o_50103 = c.fn->held_()[2]; const double w_50106 = num(c.fn->held_()[3]); const Value p_50097 = c.fn->held_()[4];  Value p2_50116 = c[0]; 
if (equal(kind3_50098, TX(929))) {
{
(void)f6789(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_50106, p_50097, k_50104);
(void)f6789(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_50106, p_50097, k_50104);
(void)({ const Value t95380[] = {p2_50116, k_50104}; call(G.palm5_6618, undefined, t95380, uint32_t(2)); });
(void)f6789(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_50106, p_50097, k_50104);
(void)f6790(Value(0.184), Value(0.028), p_50097);
(void)f6791(0.125, Value(0.031), p_50097);
(void)f6789(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_50106, p_50097, k_50104);
}
} else {
if (equal(kind3_50098, TX(4985))) {
{
(void)({ const Value t95381[] = {p2_50116, k_50104}; call(G.palm5_6618, undefined, t95381, uint32_t(2)); });
for (Walk t95382(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95382.next();) { const Value t95383 = listOf(t95382.now()); Value y_50117 = element(t95383, 0.0); Value l_50118 = element(t95383, 1.0);
{
(void)f6789(listed({listed({Value(0.07), y_50117}), listed({l_50118, add(y_50117, Value(0.002))}), listed({Value((num(l_50118) - 0.02)), Value((num(y_50117) - 0.006))})}), MISSING, w_50106, p_50097, k_50104);
(void)({ double t95384 = (num(l_50118) - 0.022); f6791(t95384, add(y_50117, Value(0.004)), p_50097); });
}
}
(void)f6789(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_50106, p_50097, k_50104);
(void)f6790(Value(0.115), Value(0.053), p_50097);
}
} else {
if (equal(kind3_50098, TX(5017))) {
{
(void)f6789(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_50106, p_50097, k_50104);
(void)f6789(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_50106, p_50097, k_50104);
(void)({ const Value t95385[] = {p2_50116, k_50104}; call(G.palm5_6618, undefined, t95385, uint32_t(2)); });
(void)f6789(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_50106, p_50097, k_50104);
(void)f6790(Value(0.169), Value(0.006), p_50097);
(void)f6791(0.13, Value(0.033), p_50097);
(void)f6789(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_50106, p_50097, k_50104);
(void)f6790(Value(0.16), Value((-0.004)), p_50097);
}
} else {
if (equal(kind3_50098, TX(265))) {
{
(void)({ const Value t95386[] = {p2_50116, k_50104}; call(G.palm5_6618, undefined, t95386, uint32_t(2)); });
for (Walk t95387(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95387.next();) { const Value t95388 = listOf(t95387.now()); Value y_50119 = element(t95388, 0.0); Value u_50120 = element(t95388, 1.0); Value v_50121 = element(t95388, 2.0);
{
(void)f6789(listed({listed({Value(0.07), y_50119}), listed({Value(((num(add(Value(0.07), u_50120)) / 2.0) + 0.01)), Value(((num(add(y_50119, v_50121)) / 2.0) + 0.004))}), listed({u_50120, v_50121})}), MISSING, w_50106, p_50097, k_50104);
(void)f6790(add(u_50120, Value(0.002)), v_50121, p_50097);
}
}
(void)f6789(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_50106, p_50097, k_50104);
}
} else {
{
(void)f6789(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_50106, p_50097, k_50104);
(void)({ const Value t95389[] = {p2_50116, k_50104}; call(G.palm5_6618, undefined, t95389, uint32_t(2)); });
for (Walk t95390(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95390.next();) { const Value t95391 = listOf(t95390.now()); Value y_50122 = element(t95391, 0.0); Value l_50123 = element(t95391, 1.0);
{
(void)f6789(listed({listed({Value(0.07), y_50122}), listed({Value(0.12), Value(((num(y_50122) * 0.9) + 0.002))}), listed({l_50123, Value((num(y_50122) * 0.7))})}), MISSING, w_50106, p_50097, k_50104);
(void)({ Value t95392 = add(l_50123, Value(0.002)); f6790(t95392, Value((num(y_50122) * 0.7)), p_50097); });
(void)f6791(0.118, Value((num(y_50122) * 0.9)), p_50097);
}
}
}
}
}
}
}
if (less(get(o_50103, NM(584), SITE(61471)), Value(0.5), 1)) {
{
for (Walk t95393(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95393.next();) { const Value t95394 = listOf(t95393.now()); Value u_50124 = element(t95394, 0.0); Value v_50125 = element(t95394, 1.0);
(void)({ const Value t95395 = p2_50116; ({ const Value t95396[] = {u_50124, v_50125, Value(0.005), Value(0.004), TX(5018), Value(0.0)}; invoke(t95395, NM(472), SITE(61472), t95396, uint32_t(6)); }); });
}
for (Walk t95397(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95397.next();) { Value v_50126 = t95397.now();
(void)({ const Value t95398 = p2_50116; ({ const Value t95399[] = {listed({listed({Value(0.02), Value((num(v_50126) * 0.7))}), listed({Value(0.066), v_50126})}), TX(5019), Value(0.003)}; invoke(t95398, NM(117), SITE(61473), t95399, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_50103, NM(591), SITE(61474)))) {
{
(void)({ const Value t95400 = p2_50116; ({ const Value t95401[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_50103, NM(591), SITE(61475)), Value(1.0), Value(0.003)}; invoke(t95400, NM(124), SITE(61476), t95401, uint32_t(4)); }); });
(void)({ const Value t95402 = p2_50116; ({ const Value t95403[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5020), Value(0.0)}; invoke(t95402, NM(124), SITE(61477), t95403, uint32_t(3)); }); });
(void)({ const Value t95404 = p2_50116; ({ const Value t95405[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95406 = get(o_50103, NM(2524), SITE(61478)); truthy(t95406) ? t95406 : get(o_50103, NM(591), SITE(61479)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95404, NM(61), SITE(61480), t95405, uint32_t(8)); }); });
for (Walk t95407(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95407.next();) { const Value t95408 = listOf(t95407.now()); Value u_50127 = element(t95408, 0.0); Value v_50128 = element(t95408, 1.0);
(void)({ const Value t95409 = p2_50116; ({ const Value t95410[] = {listed({listed({u_50127, v_50128}), listed({Value((num(u_50127) - 0.03)), Value((num(v_50128) - 0.04))})}), TX(5021), Value(0.003)}; invoke(t95409, NM(117), SITE(61481), t95410, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 195334
Value w6859(const Call& c) { (void)c;   Box* id_50328 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value set8_50329 = c.fn->held_()[1]; const Value key7_50327 = c.fn->held_()[2]; const Value el2_50326 = c.fn->held_()[3];  Value e_50342 = c[0]; 
if (({ Value t96144 = get(e_50342, NM(2575), SITE(62235)); equal(t96144, id_50328->v); })) {
{
(void)(id_50328->v = null);
(void)f6855(Value(0.0), key7_50327, el2_50326);
}
}
return undefined;
}
// function 1287
Value w7131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51267 = num(c.fn->held_()[0]); const Value x_51264 = c.fn->held_()[1]; const double cnt_51271 = num(c.fn->held_()[2]); const double W9_51270 = num(c.fn->held_()[3]); const double dx_51272 = num(c.fn->held_()[4]); const Value t_51263 = c.fn->held_()[5]; const Value w_51265 = c.fn->held_()[6];  const Value t99603 = listOf(c[0]); Value k_51277 = element(t99603, 0.0); Value top3_51278 = element(t99603, 2.0); Value col_51279 = element(t99603, 3.0); Value low9_51280 = element(t99603, 4.0); Value mul3_51281 = element(t99603, 5.0); Value unit5_51282 = element(t99603, 6.0); Value t99604 = element(t99603, 7.0); if (t99604.undef()) t99604 = Value(0.0); Value plus2_51283 = t99604; Value dec_51284 = element(t99603, 8.0); Value q2_51285 = c[1]; 
double y02_51286 = ((num(add(q2_51285, Value(1.0))) * lh_51267) - 4.0); double H7_51287 = (lh_51267 - 9.0); Value B14_51288 = element(get(self, NM(2718), SITE(65814)), k_51277);
(void)({ const Value t99605 = col_51279; set(x_51264, NM(289), t99605, SITE(65815)); t99605; });
(void)({ const double t99606 = 1.5; set(x_51264, NM(290), Value(t99606), SITE(65816)); t99606; });
(void)({ const Value t99607 = TX(225); set(x_51264, NM(303), t99607, SITE(65817)); t99607; });
(void)({ const Value t99608 = x_51264; invoke(t99608, NM(119), SITE(65818), nullptr, uint32_t(0)); });
{ double j_51291 = 0.0;
for (; (j_51291 < cnt_51271); (j_51291 = (j_51291 + 1.0))) {
{
Value v2_51292 = element(B14_51288, ({ double t99611 = ({ double t99610 = (num(get(self, NM(532), SITE(65819))) - cnt_51271); (t99610 + j_51291); }); Jmod(t99611, num(get(self, NM(126), SITE(65820)))); })); double px3_51293 = (W9_51270 - (((cnt_51271 - 1.0) - j_51291) * dx_51272)); double py2_51294 = (y02_51286 - (num(({ const Value t99612[] = {Value(({ double t99613 = (num(v2_51292) - num(low9_51280)); (t99613 / (num(top3_51278) - num(low9_51280))); }))}; call(G.clamp_34, undefined, t99612, uint32_t(1)); })) * H7_51287));
if (truthy(j_51291)) { (void)({ const Value t99614 = x_51264; ({ const Value t99615[] = {Value(px3_51293), Value(py2_51294)}; invoke(t99614, NM(276), SITE(65821), t99615, uint32_t(2)); }); });
 } else { (void)({ const Value t99616 = x_51264; ({ const Value t99617[] = {Value(px3_51293), Value(py2_51294)}; invoke(t99616, NM(326), SITE(65822), t99617, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99618 = x_51264; invoke(t99618, NM(291), SITE(65823), nullptr, uint32_t(0)); });
Value v_51289 = ({ const Value t99619 = element(t_51263, k_51277); !t99619.none() ? t99619 : Value(0.0); });
(void)({ const Value t99620 = col_51279; set(x_51264, NM(27), t99620, SITE(65824)); t99620; });
(void)({ const Value t99621 = x_51264; invoke(t99621, NM(119), SITE(65825), nullptr, uint32_t(0)); });
(void)({ const Value t99622 = x_51264; ({ const Value t99623[] = {Value(W9_51270), Value((y02_51286 - (num(({ const Value t99624[] = {Value(({ double t99625 = (num(v_51289) - num(low9_51280)); (t99625 / (num(top3_51278) - num(low9_51280))); }))}; call(G.clamp_34, undefined, t99624, uint32_t(1)); })) * H7_51287))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99622, NM(275), SITE(65826), t99623, uint32_t(5)); }); });
(void)({ const Value t99626 = x_51264; invoke(t99626, NM(204), SITE(65827), nullptr, uint32_t(0)); });
Value D11_51290 = ({ const Value t99627 = dec_51284; !t99627.none() ? t99627 : Value((equal(k_51277, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99632 = ({ const Value t99628[] = {({ const Value t99629 = get(self, NM(1005), SITE(65828)); ({ const Value t99630[] = {k_51277, add(Value((num(v_51289) * num(mul3_51281))), plus2_51283), Value(((num(top3_51278) - num(low9_51280)) * num(mul3_51281))), D11_51290}; invoke(t99629, NM(81), SITE(65829), t99630, uint32_t(4)); }); }), D11_51290}; call(G.fix_32, undefined, t99628, uint32_t(2)); }); double t99633 = (num(w_51265) - 2.0); double t99634 = ((num(q2_51285) * lh_51267) + Jmin((lh_51267 - 4.0), 32.0)); Value t99635 = ({ const Value t99631[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99631, uint32_t(2)); }); f4(x_51264, t99632, Value(t99633), Value(t99634), t99635, get(G.C_30, NM(39), SITE(65830)), undefined); });
if ((lh_51267 > 52.0)) {
(void)({ const Value t99636[] = {x_51264, unit5_51282, Value((num(w_51265) - 2.0)), Value(((num(q2_51285) * lh_51267) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65831)), TX(9)}; call(G.label_60, undefined, t99636, uint32_t(7)); });
}
return undefined;
}
// figured 1511
Value w7168(const Call& c) { (void)c;   const Value SANS3_51424 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value mix40_51411 = c.fn->held_()[2]; const Value U2_51421 = c.fn->held_()[3];  Value p_51461 = c[0]; Value x_51462 = c[1]; Value y_51463 = c[2]; Value r4_51464 = c[3]; Value km_51465 = c[4]; const Value t99924 = c[5]; needObject(t99924); Value a0_51466 = get(t99924, NM(2745), SITE(66074)); Value a1_51467 = get(t99924, NM(2746), SITE(66075)); Value t99925 = get(t99924, NM(529), SITE(66076)); if (t99925.undef()) t99925 = Value(20.0); Value every2_51468 = t99925; Value t99926 = get(t99924, NM(140), SITE(66077)); if (t99926.undef()) t99926 = Value(9.0); Value h4_51469 = t99926; Value t99927 = get(t99924, NM(190), SITE(66078)); if (t99927.undef()) t99927 = TX(5520); Value ink2_51470 = t99927; Value t99928 = get(t99924, NM(268), SITE(66079)); if (t99928.undef()) t99928 = SANS3_51424; Value st6_51471 = t99928; Value t99929 = get(t99924, NM(638), SITE(66080)); if (t99929.undef()) t99929 = Value(0.7); Value q2_51472 = t99929; Value t99930 = get(t99924, NM(207), SITE(66081)); if (t99930.undef()) t99930 = listed({Value(0.15), Value(0.1)}); Value L5_51473 = t99930; Value t99931 = get(t99924, NM(1013), SITE(66082)); if (t99931.undef()) t99931 = listed({Value(2.6), Value(1.6)}); Value W9_51474 = t99931; Value t99932 = get(t99924, NM(162), SITE(66083)); if (t99932.undef()) t99932 = Value(999.0); Value thin4_51475 = t99932; Value t99933 = get(t99924, NM(1961), SITE(66084)); if (t99933.undef()) t99933 = Value(0.34); Value fit5_51476 = t99933; Value t99934 = get(t99924, NM(1764), SITE(66085)); if (t99934.undef()) t99934 = Value(0.0); Value skip_51477 = t99934; Value t99935 = get(t99924, NM(456), SITE(66086)); if (t99935.undef()) t99935 = Value(0.0); Value base11_51478 = t99935; 
Value top3_51479 = f7166(km_51465, U2_51421); Value from4_51480 = (f7165(U2_51421) ? Value(0.0) : base11_51478); double n3_51481 = (num(top3_51479) / 10.0); double H7_51482 = Jmax(num(h4_51469), (7.0 / num(get(p_51461, NM(152), SITE(66087)))));

Value l_51487 = f7171(every2_51468, thin4_51475, n3_51481, skip_51477, from4_51480);
for (Walk t99936(listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0), Value(100.0)})); t99936.next();) { Value e_51506 = t99936.now();
{
if (truthy(f7172(l_51487, H7_51482, clk2_51410, mix40_51411, a0_51466, a1_51467, n3_51481, x_51462, r4_51464, q2_51472, y_51463, st6_51471, fit5_51476))) {
break;
}
if (less(e_51506, every2_51468, 3)) {
(void)(l_51487 = f7171(e_51506, Value(999.0), n3_51481, skip_51477, from4_51480));
}
}
}
{ double i_51507 = 0.0;
for (; (i_51507 <= n3_51481); (i_51507 = (i_51507 + 1.0))) {
{
Value a2_51508 = ({ const Value t99938[] = {({ const Value t99939[] = {a0_51466, a1_51467, Value((i_51507 / n3_51481))}; call(mix40_51411, undefined, t99939, uint32_t(3)); })}; call(clk2_51410, undefined, t99938, uint32_t(1)); }); double c2_51509 = std::cos(num(a2_51508)); double s2_51510 = std::sin(num(a2_51508)); double b_51511 = Jmod(i_51507, 2.0);
(void)({ const Value t99940 = p_51461; ({ const Value t99941[] = {ink2_51470, element(W9_51474, b_51511), add(x_51462, Value((c2_51509 * num(r4_51464)))), add(y_51463, Value((s2_51510 * num(r4_51464)))), add(x_51462, Value(({ double t99942 = (c2_51509 * num(r4_51464)); (t99942 * (1.0 - num(element(L5_51473, b_51511)))); }))), add(y_51463, Value(({ double t99943 = (s2_51510 * num(r4_51464)); (t99943 * (1.0 - num(element(L5_51473, b_51511)))); })))}; invoke(t99940, NM(49), SITE(66088), t99941, uint32_t(6)); }); });
}
} }
for (Walk t99944(l_51487); t99944.next();) { Value i_51512 = t99944.now();
{
const Value t99945 = listOf(f7170(i_51512, clk2_51410, mix40_51411, a0_51466, a1_51467, n3_51481, x_51462, r4_51464, q2_51472, y_51463)); Value a2_51513 = element(t99945, 0.0); Value b_51514 = element(t99945, 1.0);
(void)({ const Value t99946 = p_51461; ({ const Value t99947[] = {Value(toStr(Value((num(i_51512) * 10.0)))), a2_51513, b_51514, h4_51469, ink2_51470, ({ Obj* t99948 = object(2); copyInto(t99948, st6_51471); t99948->put(NM(1961), Value((num(r4_51464) * num(fit5_51476)))); Value{t99948}; })}; invoke(t99946, NM(2747), SITE(66089), t99947, uint32_t(6)); }); });
}
}
return undefined;
}
// back 1665
Value w7185(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51423 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51571 = c[0]; Value S44_51572 = c[1]; Value D11_51573 = c[2]; 
Value I2_51574 = get(self, NM(1302), SITE(66203)); Value dim15_51575 = TX(5574);
(void)({ const Value t100142 = p_51571; ({ const Value t100143[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5575), TX(5576), Value(1.4)}; invoke(t100142, NM(509), SITE(66204), t100143, uint32_t(5)); }); });
(void)({ const Value t100144 = p_51571; ({ const Value t100145[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5527), TX(5577)}; invoke(t100144, NM(488), SITE(66205), t100145, uint32_t(7)); }); });
(void)({ const Value t100146 = p_51571; ({ const Value t100147[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5527), TX(5577)}; invoke(t100146, NM(488), SITE(66206), t100147, uint32_t(7)); }); });
for (Walk t100148(listed({Value((-90.0)), Value(90.0)})); t100148.next();) { Value x_51576 = t100148.now();
{
(void)({ const Value t100149 = p_51571; ({ const Value t100150[] = {x_51576, Value((-14.0)), Value(65.0), TX(5578)}; invoke(t100149, NM(349), SITE(66207), t100150, uint32_t(4)); }); });
(void)({ const Value t100151 = p_51571; ({ const Value t100152[] = {x_51576, Value((-14.0)), Value(63.6), TX(5579), TX(5580)}; invoke(t100151, NM(930), SITE(66208), t100152, uint32_t(5)); }); });
(void)({ const Value t100153 = p_51571; ({ const Value t100154[] = {x_51576, Value((-14.0)), Value(55.0), Value(14.0), TX(5581)}; invoke(t100153, NM(48), SITE(66209), t100154, uint32_t(5)); }); });
}
}
(void)({ const Value t100155 = p_51571; ({ const Value t100156[] = {S44_51572, Value(61.0), made(SHAPE(1308), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_51574, I2_51574, I2_51574}), TX(5582)})}; invoke(t100155, NM(2748), SITE(66210), t100156, uint32_t(3)); }); });
(void)({ const Value t100157 = p_51571; ({ const Value t100158[] = {S44_51572, get(S44_51572, NM(24), SITE(66211)), get(S44_51572, NM(130), SITE(66212)), Value(58.0), Value(5.4), TX(5583)}; invoke(t100157, NM(1121), SITE(66213), t100158, uint32_t(6)); }); });
(void)({ const Value t100159 = p_51571; ({ const Value t100160[] = {S44_51572, Value(42.0), Value(13.0), I2_51574, made(SHAPE(1298), {DIN3_51423, I2_51574})}; invoke(t100159, NM(2749), SITE(66214), t100160, uint32_t(5)); }); });
(void)({ const Value t100161 = p_51571; ({ const Value t100162[] = {add(TX(5584), get(S44_51572, NM(2750), SITE(66215))), Value(90.0), Value((-33.0)), Value(7.6), dim15_51575}; invoke(t100161, NM(440), SITE(66216), t100162, uint32_t(5)); }); });
(void)({ Value t100163 = f7163(D11_51573, TOP17_51432, bodyOf3_51422); f7174(p_51571, (-90.0), (-14.0), 66.0, t100163, made(SHAPE(1309), {Value(20.0), I2_51574, Value((-126.0)), Value(126.0)}), figured_51440, LEAN0_51430, U2_51421); });
(void)({ const Value t100164 = p_51571; ({ const Value t100165[] = {get(U2_51421, NM(126), SITE(66217)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_51575}; invoke(t100164, NM(440), SITE(66218), t100165, uint32_t(5)); }); });
for (Walk t100166(({ const Value t100168 = listed({Value((-48.0)), Value(14.0)}); invoke(t100168, NM(71), SITE(66219), nullptr, uint32_t(0)); })); t100166.next();) { const Value t100167 = listOf(t100166.now()); Value i_51577 = element(t100167, 0.0); Value y_51578 = element(t100167, 1.0);
{
(void)({ const Value t100169 = p_51571; ({ const Value t100170[] = {Value(0.0), y_51578, Value(25.0), TX(5578)}; invoke(t100169, NM(349), SITE(66220), t100170, uint32_t(4)); }); });
(void)({ const Value t100171 = p_51571; ({ const Value t100172[] = {Value(0.0), y_51578, Value(23.8), TX(5579), TX(5580)}; invoke(t100171, NM(930), SITE(66221), t100172, uint32_t(5)); }); });
{ double k_51579 = 0.0;
for (; (k_51579 <= 4.0); (k_51579 = (k_51579 + 1.0))) {
{
Value w_51580 = ({ const Value t100174[] = {Value(((-60.0) + (k_51579 * 30.0)))}; call(clk2_51410, undefined, t100174, uint32_t(1)); }); double c2_51581 = std::cos(num(w_51580)); double s2_51582 = std::sin(num(w_51580));
(void)({ const Value t100175 = p_51571; ({ const Value t100176[] = {((truthy(i_51577) ? (k_51579 == 4.0) : (k_51579 == 0.0)) ? TX(5582) : I2_51574), Value((truthy(Jmod(k_51579, 2.0)) ? 1.1 : 2.0)), Value((c2_51581 * 20.5)), add(y_51578, Value((s2_51582 * 20.5))), Value((c2_51581 * 15.0)), add(y_51578, Value((s2_51582 * 15.0)))}; invoke(t100175, NM(49), SITE(66222), t100176, uint32_t(6)); }); });
}
} }
(void)({ const Value t100177 = p_51571; ({ const Value t100178[] = {(truthy(i_51577) ? TX(5494) : TX(5491)), Value(0.0), add(y_51578, Value(14.0)), Value(7.0), dim15_51575, made(SHAPE(186), {Value(5.4)})}; invoke(t100177, NM(440), SITE(66223), t100178, uint32_t(6)); }); });
}
}
{ double i_51583 = 0.0;
for (; (i_51583 < 7.0); (i_51583 = (i_51583 + 1.0))) {
(void)({ const Value t100180 = p_51571; ({ const Value t100181[] = {Value(((-146.0) + (i_51583 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5519), TX(5585), Value(0.8)}; invoke(t100180, NM(488), SITE(66224), t100181, uint32_t(8)); }); });
} }
(void)({ const Value t100182 = p_51571; ({ const Value t100183[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5519), TX(5585), Value(0.8)}; invoke(t100182, NM(488), SITE(66225), t100183, uint32_t(8)); }); });
return undefined;
}
// function 1767
Value w7193(const Call& c) { (void)c;   const Value p_51607 = c.fn->held_()[0];  Value n3_51611 = c[0]; Value i_51612 = c[1]; 
double x_51613 = ((-99.0) + (num(i_51612) * 66.0));
(void)({ const Value t100300 = p_51607; ({ const Value t100301[] = {Value((x_51613 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(685), TX(5622)}; invoke(t100300, NM(488), SITE(66294), t100301, uint32_t(7)); }); });
(void)({ const Value t100302 = p_51607; ({ const Value t100303[] = {n3_51611, Value(x_51613), Value(66.0), Value(7.0), TX(5629), made(SHAPE(1311), {Value(5.6), Value(44.0)})}; invoke(t100302, NM(440), SITE(66295), t100303, uint32_t(6)); }); });
{ double k_51614 = 0.0;
for (; (k_51614 <= 5.0); (k_51614 = (k_51614 + 1.0))) {
(void)({ const Value t100305 = p_51607; ({ const Value t100306[] = {((less(i_51612, Value(3.0), 0) && (k_51614 > 3.0)) ? TX(5624) : TX(5625)), Value(1.3), Value(((x_51613 - 20.0) + (k_51614 * 8.0))), Value(81.0), Value(((x_51613 - 20.0) + (k_51614 * 8.0))), Value((truthy(Jmod(k_51614, 5.0)) ? 77.5 : 75.0))}; invoke(t100305, NM(49), SITE(66296), t100306, uint32_t(6)); }); });
} }
return undefined;
}
// back 2167
Value w7218(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51425 = c.fn->held_()[0]; const Value TAU90_51420 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4]; const Value figured_51440 = c.fn->held_()[5]; const Value LEAN0_51430 = c.fn->held_()[6];  Value p_51792 = c[0]; Value S44_51793 = c[1]; Value D11_51794 = c[2]; 
Value x_51795 = get(p_51792, NM(7), SITE(66617)); Value W9_51796 = TX(5772);
(void)({ const Value t100875 = p_51792; ({ const Value t100876[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(667), Value(1.4)}; invoke(t100875, NM(488), SITE(66618), t100876, uint32_t(8)); }); });
(void)({ const Value t100877 = p_51792; ({ const Value t100878[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100879 = p_51792; ({ const Value t100880[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100879, NM(335), SITE(66619), t100880, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100877, NM(488), SITE(66620), t100878, uint32_t(8)); }); });
(void)({ const Value t100881 = x_51795; invoke(t100881, NM(35), SITE(66621), nullptr, uint32_t(0)); });
(void)({ const Value t100882 = x_51795; invoke(t100882, NM(121), SITE(66622), nullptr, uint32_t(0)); });
if (!truthy(get(p_51792, NM(66), SITE(66623)))) {
{ double i_51797 = 0.0;
for (; (i_51797 < 88.0); (i_51797 = (i_51797 + 1.0))) {
{
double y_51798 = ((-86.0) + (i_51797 * 2.0));
(void)({ const Value t100884 = x_51795; invoke(t100884, NM(119), SITE(66624), nullptr, uint32_t(0)); });
(void)({ const Value t100885 = x_51795; ({ const Value t100886[] = {Value((-180.0)), Value(y_51798)}; invoke(t100885, NM(326), SITE(66625), t100886, uint32_t(2)); }); });
(void)({ const Value t100887 = x_51795; ({ const Value t100888[] = {Value((-70.0)), Value((y_51798 + (std::sin((i_51797 * 1.7)) * 3.0))), Value(50.0), Value((y_51798 - (std::cos((i_51797 * 2.3)) * 3.0))), Value(180.0), Value((y_51798 + (std::sin(i_51797) * 1.5)))}; invoke(t100887, NM(338), SITE(66626), t100888, uint32_t(6)); }); });
(void)({ const double t100889 = 0.8; set(x_51795, NM(290), Value(t100889), SITE(66627)); t100889; });
(void)({ const Value t100890 = (truthy(Jmod(i_51797, 3.0)) ? TX(5778) : TX(5779)); set(x_51795, NM(289), t100890, SITE(66628)); t100890; });
(void)({ const Value t100891 = x_51795; invoke(t100891, NM(291), SITE(66629), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100892 = x_51795; invoke(t100892, NM(40), SITE(66630), nullptr, uint32_t(0)); });
for (Walk t100893(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100893.next();) { const Value t100894 = listOf(t100893.now()); Value m3_51799 = element(t100894, 0.0); Value r4_51800 = element(t100894, 1.0);
{
double y_51801 = (less(m3_51799, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100895 = p_51792; ({ const Value t100896[] = {m3_51799, Value(y_51801), r4_51800, TX(5527)}; invoke(t100895, NM(349), SITE(66631), t100896, uint32_t(4)); }); });
(void)({ const Value t100897 = p_51792; ({ const Value t100898[] = {m3_51799, Value(y_51801), Value((num(r4_51800) - 1.4)), Value(2.6), ({ const Value t100899 = p_51792; ({ const Value t100900[] = {m3_51799, Value(y_51801), r4_51800}; invoke(t100899, NM(312), SITE(66632), t100900, uint32_t(3)); }); })}; invoke(t100897, NM(48), SITE(66633), t100898, uint32_t(5)); }); });
(void)({ const Value t100901 = p_51792; ({ const Value t100902[] = {m3_51799, Value(y_51801), Value((num(r4_51800) - 4.0)), TX(5780), TX(5527)}; invoke(t100901, NM(930), SITE(66634), t100902, uint32_t(5)); }); });
}
}
(void)({ const Value t100903 = p_51792; ({ const Value t100904[] = {S44_51793, Value(64.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51796, W9_51796, TX(5529)}), TX(5530)})}; invoke(t100903, NM(2748), SITE(66635), t100904, uint32_t(3)); }); });
(void)({ const Value t100905 = p_51792; ({ const Value t100906[] = {S44_51793, get(S44_51793, NM(24), SITE(66636)), get(S44_51793, NM(130), SITE(66637)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100905, NM(1121), SITE(66638), t100906, uint32_t(6)); }); });
(void)({ const Value t100907 = p_51792; ({ const Value t100908[] = {S44_51793, Value(46.6), Value(10.6), W9_51796, made(SHAPE(1298), {TALL10_51425, TX(5531)})}; invoke(t100907, NM(2749), SITE(66639), t100908, uint32_t(5)); }); });
(void)({ const Value t100909 = p_51792; ({ const Value t100910[] = {add(TX(5781), get(S44_51793, NM(2750), SITE(66640))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1301), {Value(52.0)})}; invoke(t100909, NM(440), SITE(66641), t100910, uint32_t(6)); }); });
(void)({ const Value t100911 = p_51792; ({ const Value t100912[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100911, NM(349), SITE(66642), t100912, uint32_t(4)); }); });
(void)({ const Value t100913 = p_51792; ({ const Value t100914[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51796}; invoke(t100913, NM(48), SITE(66643), t100914, uint32_t(5)); }); });
{ double i_51802 = 0.0;
for (; (i_51802 < 60.0); (i_51802 = (i_51802 + 1.0))) {
{
double a2_51803 = ((i_51802 * num(TAU90_51420)) / 60.0); double c2_51804 = std::cos(a2_51803); double s2_51805 = std::sin(a2_51803); bool h4_51806 = (Jmod(i_51802, 5.0) == 0.0);
(void)({ const Value t100916 = p_51792; ({ const Value t100917[] = {W9_51796, Value((h4_51806 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51804 * 32.0))), Value((2.0 + (s2_51805 * 32.0))), Value(((-110.0) + (c2_51804 * (h4_51806 ? 26.5 : 29.0)))), Value((2.0 + (s2_51805 * (h4_51806 ? 26.5 : 29.0))))}; invoke(t100916, NM(49), SITE(66644), t100917, uint32_t(6)); }); });
}
} }
(void)f7174(p_51792, 26.0, 2.0, 60.0, f7163(D11_51794, TOP17_51432, bodyOf3_51422), undefined, figured_51440, LEAN0_51430, U2_51421);
(void)({ const Value t100918 = p_51792; ({ const Value t100919[] = {get(U2_51421, NM(126), SITE(66645)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100918, NM(440), SITE(66646), t100919, uint32_t(5)); }); });
for (Walk t100920(get(self, NM(1262), SITE(66647))); t100920.next();) { const Value t100921 = listOf(t100920.now()); Value X_51807 = element(t100921, 0.0); Value y_51808 = element(t100921, 1.0); Value n3_51809 = element(t100921, 2.0);
{
(void)({ const Value t100922 = p_51792; ({ const Value t100923[] = {X_51807, y_51808, Value(21.5), TX(5527)}; invoke(t100922, NM(349), SITE(66648), t100923, uint32_t(4)); }); });
(void)({ const Value t100924 = p_51792; ({ const Value t100925[] = {X_51807, y_51808, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51809, TX(5782), Value(1.6), W9_51796, Value(7.2), Value(0.5), (equal(n3_51809, TX(5492)) ? TX(5530) : null)})}; invoke(t100924, NM(589), SITE(66649), t100925, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2373
Value w7234(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51905 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_51910 = c.fn->held_()[3]; const Value hub2_51911 = c.fn->held_()[4];  Value f3_51912 = c[0]; Value i_51913 = c[1]; 
const Value t101178 = listOf(element(get(self, NM(1262), SITE(66804)), i_51913)); Value X_51914 = element(t101178, 0.0); Value y_51915 = element(t101178, 1.0);
(void)({ const Value t101179 = p_51905; ({ const Value t101180[] = {X_51914, add(y_51915, Value(4.0)), ({ const Value t101181[] = {Value(((-60.0) + (120.0 * num(({ const Value t101182[] = {f3_51912, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101182, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101181, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51910, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101179, NM(1520), SITE(66805), t101180, uint32_t(9)); }); });
(void)({ const Value t101183 = p_51905; ({ const Value t101184[] = {X_51914, add(y_51915, Value(4.0)), Value(5.4), hub2_51911}; invoke(t101183, NM(349), SITE(66806), t101184, uint32_t(4)); }); });
return undefined;
}
// tape2 2952
Value f7283(Value s2_52279, double x_52280, double y_52281, double w_52282, Value p_52274) { 
(void)({ const Value t102103 = p_52274; ({ const Value t102104[] = {Value((x_52280 - (w_52282 / 2.0))), Value((y_52281 - 6.0)), Value(w_52282), Value(12.0), Value(1.0), TX(6001), TX(5615), Value(0.5)}; invoke(t102103, NM(488), SITE(67343), t102104, uint32_t(8)); }); });
(void)({ const Value t102105 = p_52274; ({ const Value t102106[] = {s2_52279, Value(x_52280), Value(y_52281), Value(8.4), TX(5985), made(SHAPE(1332), {TX(5979), Value(700.0), Value((w_52282 - 4.0)), Value(4.5)})}; invoke(t102105, NM(440), SITE(67344), t102106, uint32_t(6)); }); });
return undefined;
}
// function 3166
Value w7301(const Call& c) { (void)c;   const Value p_52387 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value Y_52390 = c.fn->held_()[2];  const Value t102389 = listOf(c[0]); Value x_52411 = element(t102389, 0.0); Value y_52412 = element(t102389, 1.0); Value n4_52413 = element(t102389, 2.0); Value b_52414 = element(t102389, 3.0); Value i_52415 = c[1]; 
double r4_52416 = (less(i_52415, Value(3.0), 1) ? 17.0 : (truthy(i_52415) ? 12.2 : 16.0));
(void)({ const Value t102390 = p_52387; ({ const Value t102391[] = {x_52411, y_52412, Value((r4_52416 + 0.8)), TX(5909)}; invoke(t102390, NM(349), SITE(67505), t102391, uint32_t(4)); }); });
(void)({ const Value t102392 = p_52387; ({ const Value t102393[] = {x_52411, y_52412, Value(r4_52416), TX(4786), TX(6034)}; invoke(t102392, NM(930), SITE(67506), t102393, uint32_t(5)); }); });
(void)({ const Value t102394 = p_52387; ({ const Value t102395[] = {x_52411, y_52412, Value((r4_52416 + 0.3)), Value(0.7), TX(6035)}; invoke(t102394, NM(48), SITE(67507), t102395, uint32_t(5)); }); });
{ double k_52417 = 0.0;
for (; (k_52417 <= 8.0); (k_52417 = (k_52417 + 1.0))) {
{
Value g_52418 = ({ const Value t102397[] = {Value(((-52.0) + (k_52417 * 13.0)))}; call(clk2_51410, undefined, t102397, uint32_t(1)); }); double c2_52419 = std::cos(num(g_52418)); double s2_52420 = std::sin(num(g_52418)); bool h4_52421 = (((!equal(i_52415, Value(0.0)) && !equal(i_52415, Value(2.0))) && (k_52417 == 8.0)) || (equal(i_52415, Value(2.0)) && (k_52417 == 0.0)));
(void)({ const Value t102398 = p_52387; ({ const Value t102399[] = {(h4_52421 ? TX(6037) : Y_52390), Value((truthy(Jmod(k_52417, 4.0)) ? 1.2 : 2.0)), add(x_52411, Value((c2_52419 * (r4_52416 - 1.6)))), add(y_52412, Value((s2_52420 * (r4_52416 - 1.6)))), add(x_52411, Value((c2_52419 * (r4_52416 - (truthy(Jmod(k_52417, 4.0)) ? 3.0 : 4.6))))), add(y_52412, Value((s2_52420 * (r4_52416 - (truthy(Jmod(k_52417, 4.0)) ? 3.0 : 4.6)))))}; invoke(t102398, NM(49), SITE(67508), t102399, uint32_t(6)); }); });
}
} }
(void)({ const Value t102400 = p_52387; ({ const Value t102401[] = {n4_52413, x_52411, add(y_52412, Value((r4_52416 * 0.6))), Value(((less(i_52415, Value(0.0), 1) && less(i_52415, Value(4.0), 0)) ? 4.2 : 4.8)), Y_52390, made(SHAPE(1311), {Value(3.6), Value((r4_52416 * 1.4))})}; invoke(t102400, NM(440), SITE(67509), t102401, uint32_t(6)); }); });
return undefined;
}
// max 3249
Value w7309(const Call& c) { (void)c;     Value r4_52470 = c[0]; 
return Value((std::ceil(((num(r4_52470) * 1.1) / 1000.0)) * 1000.0));
}
// function 4692
Value w7396(const Call& c) { (void)c;   const Value g_53041 = c.fn->held_()[0]; const Value s2_53040 = c.fn->held_()[1];  Value c2_53042 = c[0]; Value i_53043 = c[1]; 
return ({ const Value t103678 = g_53041; ({ const Value t103679[] = {Value((num(i_53043) / (num(lengthOf(s2_53040, SITE(68297))) - 1.0))), c2_53042}; invoke(t103678, NM(45), SITE(68298), t103679, uint32_t(2)); }); });
}
// back 5167
Value w7464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53359 = c[0]; Value S44_53360 = c[1]; 
Value H7_53361 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104377 = p_53359; ({ const Value t104378[] = {H7_53361, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104377, NM(509), SITE(68759), t104378, uint32_t(5)); }); });
(void)({ const Value t104379 = p_53359; ({ const Value t104380[] = {({ const Value t104381 = H7_53361; ({ const Value t104382[] = {Value(function(w7465, "", 2, {}, 2))}; invoke(t104381, NM(16), SITE(68760), t104382, uint32_t(1)); }); }), Value(4.0), ({ const Value t104383 = p_53359; ({ const Value t104384[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104383, NM(335), SITE(68761), t104384, uint32_t(6)); }); })}; invoke(t104379, NM(509), SITE(68762), t104380, uint32_t(3)); }); });
(void)({ const Value t104385 = self; ({ const Value t104386[] = {p_53359, S44_53360, Value(function(w7466, "", 2, {S44_53360}, 2))}; invoke(t104385, NM(1156), SITE(68763), t104386, uint32_t(3)); }); });
(void)({ const Value t104387 = p_53359; ({ const Value t104388[] = {S44_53360, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1298), {({ Obj* t104389 = object(2); copyInto(t104389, G.SQUARE_169); t104389->put(NM(2725), Value(0.16)); Value{t104389}; }), TX(6218)})}; invoke(t104387, NM(2749), SITE(68764), t104388, uint32_t(5)); }); });
(void)({ const Value t104390 = p_53359; ({ const Value t104391[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104390, NM(509), SITE(68765), t104391, uint32_t(3)); }); });
(void)({ const Value t104392 = p_53359; ({ const Value t104393[] = {add(TX(6220), get(S44_53360, NM(2750), SITE(68766))), Value(0.0), Value(45.5), Value(7.5), TX(4471), made(SHAPE(1222), {Value(1.0)})}; invoke(t104392, NM(440), SITE(68767), t104393, uint32_t(6)); }); });
(void)({ const Value t104394 = p_53359; ({ const Value t104395[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1347), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104394, NM(440), SITE(68768), t104395, uint32_t(6)); }); });
return undefined;
}
// back 5760
Value w7505(const Call& c) { Globals& G = *now_; (void)c;     Value p_53595 = c[0]; Value S44_53596 = c[1]; 
double q2_53597 = 97.0; double c2_53598 = 44.0; Value O2_53599 = listed({Value((-c2_53598)), Value((-q2_53597)), Value(c2_53598), Value((-q2_53597)), Value(q2_53597), Value((-c2_53598)), Value(q2_53597), Value(c2_53598), Value(c2_53598), Value(q2_53597), Value((-c2_53598)), Value(q2_53597), Value((-q2_53597)), Value(c2_53598), Value((-q2_53597)), Value((-c2_53598))});
(void)({ const Value t105325 = p_53595; ({ const Value t105326[] = {O2_53599, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t105325, NM(509), SITE(69357), t105326, uint32_t(5)); }); });
(void)({ const Value t105327 = p_53595; ({ const Value t105328[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t105327, NM(2757), SITE(69358), t105328, uint32_t(5)); }); });
for (Walk t105329(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105329.next();) { const Value t105330 = listOf(t105329.now()); Value a2_53600 = element(t105330, 0.0); Value b_53601 = element(t105330, 1.0);
{
(void)({ const Value t105331 = p_53595; ({ const Value t105332[] = {Value((num(a2_53600) * 68.0)), Value((num(b_53601) * 68.0)), Value(8.6), TX(6336)}; invoke(t105331, NM(349), SITE(69359), t105332, uint32_t(4)); }); });
(void)({ const Value t105333 = p_53595; ({ const Value t105334[] = {Value((num(a2_53600) * 68.0)), Value((num(b_53601) * 68.0)), Value(6.4), Value(((num(a2_53600) * num(b_53601)) * 0.8))}; invoke(t105333, NM(2759), SITE(69360), t105334, uint32_t(4)); }); });
}
}
(void)({ const Value t105335 = p_53595; ({ const Value t105336[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t105335, NM(349), SITE(69361), t105336, uint32_t(4)); }); });
(void)({ const Value t105337 = p_53595; ({ const Value t105338[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t105337, NM(48), SITE(69362), t105338, uint32_t(5)); }); });
(void)({ const Value t105339 = p_53595; ({ const Value t105340[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t105339, NM(930), SITE(69363), t105340, uint32_t(5)); }); });
(void)({ const Value t105341 = p_53595; ({ const Value t105342[] = {S44_53596, Value(77.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t105341, NM(2748), SITE(69364), t105342, uint32_t(3)); }); });
(void)({ const Value t105343 = p_53595; ({ const Value t105344[] = {S44_53596, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1313), {G.AIR2_171})}; invoke(t105343, NM(2749), SITE(69365), t105344, uint32_t(5)); }); });
(void)({ const Value t105345 = p_53595; ({ const Value t105346[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1345), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t105345, NM(39), SITE(69366), t105346, uint32_t(6)); }); });
(void)({ const Value t105347 = p_53595; ({ const Value t105348[] = {(equal(get(S44_53596, NM(2750), SITE(69367)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1364), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105347, NM(440), SITE(69368), t105348, uint32_t(6)); }); });
(void)({ const Value t105349 = p_53595; ({ const Value t105350[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4857), TX(6407)}; invoke(t105349, NM(488), SITE(69369), t105350, uint32_t(7)); }); });
return undefined;
}
// bend 5805
Value w7510(const Call& c) { (void)c;     Value r4_53617 = c[0]; 
return (less(r4_53617, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 6356
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53875 = c[0]; Value S44_53876 = c[1]; Value D11_53877 = c[2]; 
(void)({ const Value t106154 = p_53875; ({ const Value t106155[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1916), TX(5883), Value(1.2)}; invoke(t106154, NM(488), SITE(69882), t106155, uint32_t(8)); }); });
for (Walk t106156(listed({Value((-1.0)), Value(1.0)})); t106156.next();) { Value m3_53881 = t106156.now();
{
(void)({ const Value t106157 = p_53875; ({ const Value t106158[] = {Value((num(m3_53881) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t106157, NM(349), SITE(69883), t106158, uint32_t(4)); }); });
(void)({ const Value t106159 = p_53875; ({ const Value t106160[] = {Value((num(m3_53881) * 78.0)), Value(0.0), Value(79.6), ({ const Value t106161 = p_53875; ({ const Value t106162[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t106161, NM(335), SITE(69884), t106162, uint32_t(7)); }); })}; invoke(t106159, NM(349), SITE(69885), t106160, uint32_t(4)); }); });
(void)({ const Value t106163 = p_53875; ({ const Value t106164[] = {Value((num(m3_53881) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t106163, NM(48), SITE(69886), t106164, uint32_t(5)); }); });
(void)({ const Value t106165 = p_53875; ({ const Value t106166[] = {Value((num(m3_53881) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t106165, NM(349), SITE(69887), t106166, uint32_t(4)); }); });
(void)({ const Value t106167 = p_53875; ({ const Value t106168[] = {Value((num(m3_53881) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t106167, NM(930), SITE(69888), t106168, uint32_t(5)); }); });
}
}
(void)({ const Value t106169 = p_53875; ({ const Value t106170[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t106169, NM(488), SITE(69889), t106170, uint32_t(8)); }); });
(void)({ const Value t106171 = p_53875; ({ const Value t106172[] = {S44_53876, Value(65.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t106171, NM(2748), SITE(69890), t106172, uint32_t(3)); }); });
(void)({ const Value t106173 = p_53875; ({ const Value t106174[] = {S44_53876, get(S44_53876, NM(24), SITE(69891)), get(S44_53876, NM(130), SITE(69892)), Value(64.0), Value(5.0), TX(6550)}; invoke(t106173, NM(1121), SITE(69893), t106174, uint32_t(6)); }); });
(void)({ const Value t106175 = p_53875; ({ const Value t106176[] = {S44_53876, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1298), {G.TALL_164, TX(6557)})}; invoke(t106175, NM(2749), SITE(69894), t106176, uint32_t(5)); }); });
(void)({ const Value t106177 = p_53875; ({ const Value t106178[] = {add(TX(5650), get(S44_53876, NM(2750), SITE(69895))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t106177, NM(440), SITE(69896), t106178, uint32_t(5)); }); });
double top3_53878 = ({ Value t106179 = get(get(D11_53877, NM(1146), SITE(69897)), NM(2536), SITE(69898)); (num(t106179) * num(get(G.U_21, NM(152), SITE(69899)))); }); Value st6_53879 = ({ const Value t106182 = ({ const Value t106180 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t106181[] = {Value(function(w7559, "", 1, {Value(top3_53878)}, 2))}; invoke(t106180, NM(208), SITE(69900), t106181, uint32_t(1)); }); }); truthy(t106182) ? t106182 : Value(200.0); }); Value V5_53880 = made(SHAPE(1368), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53878 / num(st6_53879))) * num(st6_53879))), st6_53879, Value(1.0), Value(1000000000.0)});
(void)({ const Value t106183 = V5_53880; set(self, NM(806), t106183, SITE(69901)); t106183; });
(void)({ const Value t106184 = p_53875; ({ const Value t106185[] = {V5_53880, Value(65.0), made(SHAPE(1357), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t106184, NM(2748), SITE(69902), t106185, uint32_t(3)); }); });
(void)({ const Value t106186 = p_53875; ({ const Value t106187[] = {V5_53880, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1313), {G.TALL_164})}; invoke(t106186, NM(2749), SITE(69903), t106187, uint32_t(5)); }); });
(void)({ const Value t106188 = p_53875; ({ const Value t106189[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t106188, NM(488), SITE(69904), t106189, uint32_t(7)); }); });
return undefined;
}
// M 7514
Value w7688(const Call& c) { (void)c;     Value x_54486 = c[0]; Value y_54487 = c[1]; Value r4_54488 = c[2]; Value o_54489 = c[3]; 
return ({ Obj* t107784 = object(5); t107784->put(NM(152), TX(5463)); t107784->put(NM(7), x_54486); t107784->put(NM(8), y_54487); t107784->put(NM(61), r4_54488); copyInto(t107784, o_54489); Value{t107784}; });
}
// function 8272
Value w7780(const Call& c) { (void)c;   const Value l_54857 = c.fn->held_()[0]; Box* n3_54858 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54857, ({ const double t108550 = num(n3_54858->v); n3_54858->v = Value((t108550 + 1.0)); t108550; }));
}
// function 8818
Value w7847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_55172 = c[0]; 
if (!truthy(get(r4_55172, NM(1336), SITE(72932)))) {
throw Thrown{get(r4_55172, NM(2865), SITE(72933))};
}
(void)({ const double t109450 = 0.0; set(self, NM(2808), Value(t109450), SITE(72934)); t109450; });
return undefined;
}
// function 10683
Value w8006(const Call& c) { (void)c;   const double k_56024 = num(c.fn->held_()[0]);  Value v_56025 = c[0]; 
return Value(Jmin(255.0, (num(v_56025) * k_56024)));
}
// function 10686
Value w8008(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56026 = c.fn->held_()[0]; const Value top3_56027 = c.fn->held_()[1];  Value P15_56028 = c[0]; Value w_56029 = c[1]; Value h4_56030 = c[2]; 
{ double e_56031 = 0.0;
for (; (e_56031 < 9.0); (e_56031 = (e_56031 + 1.0))) {
{
double a2_56032 = (((e_56031 / 8.0) - 0.5) * 1.9); double l_56033 = (num(h4_56030) * (0.72 + (0.24 * num(({ const Value t111069[] = {Value(e_56031), Value(5.0)}; call(G.hash_268, undefined, t111069, uint32_t(2)); }))))); double X_56034 = ((num(w_56029) / 2.0) + ((l_56033 * 0.62) * std::sin(a2_56032))); double Y_56035 = (l_56033 * std::cos((a2_56032 * 0.75))); double k_56036 = (0.7 + (0.4 * num(({ const Value t111070[] = {Value(e_56031), Value(8.0)}; call(G.hash_268, undefined, t111070, uint32_t(2)); }))));
(void)({ const Value t111071 = P15_56028; ({ const Value t111072[] = {glue({TX(89), Value(((num(w_56029) / 2.0) - 2.0)), TX(6904), Value(((((num(w_56029) / 2.0) + X_56034) / 2.0) - 5.0)), TX(1), Value((Y_56035 * 0.6)), TX(67), Value(X_56034), TX(1), Value(Y_56035), TX(90), Value(((((num(w_56029) / 2.0) + X_56034) / 2.0) + 5.0)), TX(1), Value((Y_56035 * 0.5)), TX(67), Value(((num(w_56029) / 2.0) + 2.0)), TX(6905)}), ({ const Value t111073 = q2_56026; ({ const Value t111074[] = {Value(function(w8009, "", 1, {Value(k_56036)}, 2))}; invoke(t111073, NM(16), SITE(74058), t111074, uint32_t(1)); }); })}; invoke(t111071, NM(116), SITE(74059), t111072, uint32_t(2)); }); });
if (truthy(top3_56027)) {
(void)({ const Value t111075 = P15_56028; ({ const Value t111076[] = {({ const Value t111077[] = {Value(X_56034), Value((Y_56035 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t111077, uint32_t(3)); }), ({ const Value t111078 = top3_56027; ({ const Value t111079[] = {Value(function(w8010, "", 1, {Value(k_56036)}, 2))}; invoke(t111078, NM(16), SITE(74060), t111079, uint32_t(1)); }); })}; invoke(t111075, NM(116), SITE(74061), t111076, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 11062
Value w8046(const Call& c) { (void)c;   const double rise_56212 = num(c.fn->held_()[0]);  const Value t111287 = listOf(c[0]); Value z_56216 = element(t111287, 0.0); Value h4_56217 = element(t111287, 1.0); 
return listed({z_56216, add(h4_56217, Value(rise_56212))});
}
// I 11312
Value w8080(const Call& c) { (void)c;     Value a2_56299 = c[0]; Value b_56300 = c[1]; Value t_56301 = c[2]; 
return add(a2_56299, Value(((num(b_56300) - num(a2_56299)) * num(t_56301))));
}
// function 11333
Value w8089(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56341 = c.fn->held_()[0]; const Value o_56342 = c.fn->held_()[1];  Value q2_56343 = c[0]; Value i_56344 = c[1]; 
if (((!truthy(element(q2_56343, 2.0)) || !truthy(i_56344)) || equal(i_56344, Value((num(lengthOf(p_56341, SITE(74216))) - 1.0))))) {
return ({ const Value t111619 = o_56342; ({ const Value t111620[] = {listed({element(q2_56343, 0.0), element(q2_56343, 1.0)})}; invoke(t111619, NM(2), SITE(74217), t111620, uint32_t(1)); }); });
}
Value a2_56346 = f8090(element(p_56341, (num(i_56344) - 1.0)), q2_56343); Value b_56347 = f8090(element(p_56341, add(i_56344, Value(1.0))), q2_56343);
if ((equal(i_56344, Value((num(lengthOf(p_56341, SITE(74218))) - 2.0))) && !truthy(element(element(p_56341, add(i_56344, Value(1.0))), 0.0)))) {
{
Value h4_56351 = element(element(p_56341, add(i_56344, Value(1.0))), 1.0);
{ double t_56354 = 0.0;
for (; (t_56354 < 1.01); (void)(t_56354 = (t_56354 + 0.2))) {
(void)({ const Value t111622 = o_56342; ({ const Value t111623[] = {listed({({ const Value t111624[] = {Value(({ double t111631 = ({ double t111628 = ({ Value t111625 = element(a2_56346, 0.0); (num(t111625) * Jpow((1.0 - t_56354), 2.0)); }); (t111628 + ({ double t111627 = ({ double t111626 = (2.0 * num(element(q2_56343, 0.0))); (t111626 * t_56354); }); (t111627 * (1.0 - t_56354)); })); }); (t111631 + ({ double t111630 = ({ Value t111629 = element(b_56347, 0.0); (num(t111629) * t_56354); }); (t111630 * t_56354); })); }))}; call(G.N2_442, undefined, t111624, uint32_t(1)); }), ({ const Value t111632[] = {Value(({ double t111639 = ({ double t111636 = ({ Value t111633 = element(a2_56346, 1.0); (num(t111633) * Jpow((1.0 - t_56354), 2.0)); }); (t111636 + ({ double t111635 = ({ double t111634 = (2.0 * num(element(q2_56343, 1.0))); (t111634 * t_56354); }); (t111635 * (1.0 - t_56354)); })); }); (t111639 + ({ double t111638 = ({ Value t111637 = element(b_56347, 1.0); (num(t111637) * t_56354); }); (t111638 * t_56354); })); }))}; call(G.N2_442, undefined, t111632, uint32_t(1)); })})}; invoke(t111622, NM(2), SITE(74219), t111623, uint32_t(1)); }); });
} }
const Value t111640 = listOf(element(o_56342, (num(lengthOf(o_56342, SITE(74220))) - 1.0))); Value x_56352 = element(t111640, 0.0); Value y_56353 = element(t111640, 1.0);
for (Walk t111641(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111641.next();) { Value t_56355 = t111641.now();
(void)({ const Value t111642 = o_56342; ({ const Value t111643[] = {listed({({ const Value t111644[] = {Value((num(x_56352) * num(t_56355)))}; call(G.N2_442, undefined, t111644, uint32_t(1)); }), ({ const Value t111645[] = {Value((num(h4_56351) - (((num(h4_56351) - num(y_56353)) * num(t_56355)) * num(t_56355))))}; call(G.N2_442, undefined, t111645, uint32_t(1)); })})}; invoke(t111642, NM(2), SITE(74221), t111643, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56356 = 0.0;
for (; (t_56356 < 1.01); (void)(t_56356 = (t_56356 + 0.2))) {
(void)({ const Value t111647 = o_56342; ({ const Value t111648[] = {listed({({ const Value t111649[] = {Value(({ double t111656 = ({ double t111653 = ({ Value t111650 = element(a2_56346, 0.0); (num(t111650) * Jpow((1.0 - t_56356), 2.0)); }); (t111653 + ({ double t111652 = ({ double t111651 = (2.0 * num(element(q2_56343, 0.0))); (t111651 * t_56356); }); (t111652 * (1.0 - t_56356)); })); }); (t111656 + ({ double t111655 = ({ Value t111654 = element(b_56347, 0.0); (num(t111654) * t_56356); }); (t111655 * t_56356); })); }))}; call(G.N2_442, undefined, t111649, uint32_t(1)); }), ({ const Value t111657[] = {Value(({ double t111664 = ({ double t111661 = ({ Value t111658 = element(a2_56346, 1.0); (num(t111658) * Jpow((1.0 - t_56356), 2.0)); }); (t111661 + ({ double t111660 = ({ double t111659 = (2.0 * num(element(q2_56343, 1.0))); (t111659 * t_56356); }); (t111660 * (1.0 - t_56356)); })); }); (t111664 + ({ double t111663 = ({ Value t111662 = element(b_56347, 1.0); (num(t111662) * t_56356); }); (t111663 * t_56356); })); }))}; call(G.N2_442, undefined, t111657, uint32_t(1)); })})}; invoke(t111647, NM(2), SITE(74222), t111648, uint32_t(1)); }); });
} }
return undefined;
}
// sheets 13498
Value w8246(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56720 = c[0]; Value y_56721 = c[1]; Value t113820 = c[2]; if (t113820.undef()) t113820 = Value(88.0); Value x_56722 = t113820; Value t113821 = c[3]; if (t113821.undef()) t113821 = Value(46.0); Value w_56723 = t113821; 
Value d_56724 = ({ const Value t113822[] = {Value((num(x_56722) - (num(w_56723) / 2.0))), y_56721, add(x_56722, Value((num(w_56723) / 2.0))), add(y_56721, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113822, uint32_t(5)); });
(void)({ const Value t113823 = P15_56720; ({ const Value t113824[] = {d_56724, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113823, NM(129), SITE(74851), t113824, uint32_t(2)); }); });
(void)({ const Value t113825 = P15_56720; ({ const Value t113826[] = {({ const Value t113827[] = {Value(((num(x_56722) - (num(w_56723) / 2.0)) + 1.4)), add(y_56721, Value(1.4)), Value((num(add(x_56722, Value((num(w_56723) / 2.0)))) - 1.4)), add(y_56721, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113827, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113825, NM(128), SITE(74852), t113826, uint32_t(4)); }); });
(void)({ const Value t113828 = P15_56720; ({ const Value t113829[] = {d_56724, y_56721, add(y_56721, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113828, NM(135), SITE(74853), t113829, uint32_t(4)); }); });
return undefined;
}
// nose 14025
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56819 = c[0]; 
(void)f130(P15_56819, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114270[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114270, uint32_t(5)); }), Value(1.0)}));
for (Walk t114271(listed({Value(84.0)})); t114271.next();) { Value x_56821 = t114271.now();
{
(void)({ const Value t114272 = P15_56819; ({ const Value t114273[] = {glue({TX(89), x_56821, TX(7099), Value((num(x_56821) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t114272, NM(128), SITE(74988), t114273, uint32_t(4)); }); });
(void)({ const Value t114274 = P15_56819; ({ const Value t114275[] = {({ const Value t114276[] = {Value((num(x_56821) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t114276, uint32_t(3)); }), TX(119)}; invoke(t114274, NM(129), SITE(74989), t114275, uint32_t(2)); }); });
(void)({ const Value t114277 = P15_56819; ({ const Value t114278[] = {TX(117), ({ const Value t114279[] = {Value((num(x_56821) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t114279, uint32_t(3)); })}; invoke(t114277, NM(133), SITE(74990), t114278, uint32_t(2)); }); });
(void)({ const Value t114280 = P15_56819; ({ const Value t114281[] = {TX(143), ({ const Value t114282[] = {add(x_56821, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t114282, uint32_t(3)); })}; invoke(t114280, NM(133), SITE(74991), t114281, uint32_t(2)); }); });
}
}
Value b_56820 = ({ const Value t114283[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t114283, uint32_t(6)); });
(void)({ const Value t114284 = P15_56819; ({ const Value t114285[] = {b_56820, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t114284, NM(116), SITE(74992), t114285, uint32_t(2)); }); });
(void)({ const Value t114286 = P15_56819; ({ const Value t114287[] = {b_56820, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114286, NM(127), SITE(74993), t114287, uint32_t(4)); }); });
(void)({ const Value t114288 = P15_56819; ({ const Value t114289[] = {b_56820, Value(0.9), TX(70), Value(0.6)}; invoke(t114288, NM(117), SITE(74994), t114289, uint32_t(4)); }); });
(void)({ const Value t114290 = P15_56819; ({ const Value t114291[] = {({ const Value t114292[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t114292, uint32_t(5)); }), TX(128)}; invoke(t114290, NM(116), SITE(74995), t114291, uint32_t(2)); }); });
{ double x_56822 = (-120.0);
for (; (x_56822 < 140.0); (void)(x_56822 = (x_56822 + 44.0))) {
(void)({ const Value t114294 = P15_56819; ({ const Value t114295[] = {glue({TX(89), Value(x_56822), TX(7101), Value((x_56822 - 2.0)), TX(1), ({ const Value t114296[] = {Value((100.0 + (x_56822 * 0.05)))}; call(G.N2_442, undefined, t114296, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t114294, NM(117), SITE(74996), t114295, uint32_t(4)); }); });
} }
for (Walk t114297(listed({Value((-144.0)), Value(144.0)})); t114297.next();) { Value x_56823 = t114297.now();
{
(void)({ const Value t114298 = P15_56819; ({ const Value t114299[] = {({ const Value t114300[] = {Value((num(x_56823) - 3.0)), Value(92.0), add(x_56823, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t114300, uint32_t(5)); }), TX(92)}; invoke(t114298, NM(116), SITE(74997), t114299, uint32_t(2)); }); });
{ double y_56824 = 96.0;
for (; (y_56824 < 150.0); (void)(y_56824 = (y_56824 + 18.0))) {
(void)({ const Value t114302 = P15_56819; ({ const Value t114303[] = {({ const Value t114304[] = {Value((num(x_56823) - 3.0)), Value(y_56824), add(x_56823, Value(3.0)), Value((y_56824 + 9.0))}; call(G.bx3_445, undefined, t114304, uint32_t(4)); }), TX(59)}; invoke(t114302, NM(116), SITE(74998), t114303, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 14409
Value w8313(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; 
(void)f117(P15_56905, 123.0, 118.0, 402.0, made(SHAPE(1434), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114642 = P15_56905; ({ const Value t114643[] = {({ const Value t114644[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114644, uint32_t(4)); }), TX(128)}; invoke(t114642, NM(129), SITE(75109), t114643, uint32_t(2)); }); });
(void)f134(P15_56905, Value(112.0), MISSING);
(void)({ const Value t114645[] = {P15_56905, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114645, uint32_t(4)); });
for (Walk t114646(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114646.next();) { Value x_56906 = t114646.now();
(void)({ const Value t114647 = P15_56905; ({ const Value t114648[] = {({ const Value t114649[] = {Value((num(x_56906) - 4.0)), Value(406.0), add(x_56906, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114649, uint32_t(5)); }), TX(59)}; invoke(t114647, NM(116), SITE(75110), t114648, uint32_t(2)); }); });
}
(void)({ const Value t114650[] = {P15_56905, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114650, uint32_t(3)); });
return undefined;
}
// back 15954
Value w8434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57221 = c[0]; 
Value d_57222 = ({ const Value t116517[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_445, undefined, t116517, uint32_t(5)); });
(void)({ const Value t116518 = P15_57221; ({ const Value t116519[] = {d_57222, Value(0.7), TX(123), Value(0.8)}; invoke(t116518, NM(117), SITE(75764), t116519, uint32_t(4)); }); });
(void)({ const Value t116520 = P15_57221; ({ const Value t116521[] = {({ const Value t116522[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_445, undefined, t116522, uint32_t(5)); }), TX(119)}; invoke(t116520, NM(116), SITE(75765), t116521, uint32_t(2)); }); });
(void)({ const Value t116523[] = {P15_57221, TX(60), ({ const Value t116524[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116524, uint32_t(5)); })}; call(G.strip_564, undefined, t116523, uint32_t(3)); });
(void)({ const Value t116525[] = {P15_57221, TX(143), ({ const Value t116526[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116526, uint32_t(5)); })}; call(G.strip_564, undefined, t116525, uint32_t(3)); });
return undefined;
}
// function 16032
Value w8438(const Call& c) { (void)c;   const Value P15_57239 = c.fn->held_()[0];   
return f132(P15_57239, 138.0, 150.0, 80.0);
}
// back 16174
Value w8455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57262 = c[0]; 
for (Walk t116747(listed({Value(0.0), Value(46.0), Value(92.0)})); t116747.next();) { Value x_57263 = t116747.now();
{
Value d_57264 = ({ const Value t116748[] = {listed({Value((num(x_57263) - (truthy(x_57263) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57263, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57263) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116749 = (num(x_57263) * 1.24); (t116749 - (truthy(x_57263) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116748, uint32_t(4)); });
(void)({ const Value t116750 = P15_57262; ({ const Value t116751[] = {d_57264, TX(281)}; invoke(t116750, NM(129), SITE(75829), t116751, uint32_t(2)); }); });
(void)({ const Value t116752 = P15_57262; ({ const Value t116753[] = {glue({TX(89), add(x_57263, Value(5.5)), TX(7095), ({ const Value t116754[] = {Value(((num(x_57263) * 1.24) + 5.5))}; call(G.N2_442, undefined, t116754, uint32_t(1)); }), TX(7250)}), Value(0.8), TX(70), Value(0.5)}; invoke(t116752, NM(128), SITE(75830), t116753, uint32_t(4)); }); });
}
}
(void)({ const Value t116755 = P15_57262; ({ const Value t116756[] = {({ const Value t116757[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116757, uint32_t(5)); }), TX(113)}; invoke(t116755, NM(116), SITE(75831), t116756, uint32_t(2)); }); });
(void)({ const Value t116758 = P15_57262; ({ const Value t116759[] = {({ const Value t116760[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116760, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t116758, NM(117), SITE(75832), t116759, uint32_t(4)); }); });
(void)({ const Value t116761 = P15_57262; ({ const Value t116762[] = {({ const Value t116763[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_447, undefined, t116763, uint32_t(5)); }), TX(281)}; invoke(t116761, NM(116), SITE(75833), t116762, uint32_t(2)); }); });
(void)({ const Value t116764[] = {P15_57262, ({ const Value t116765[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_444, undefined, t116765, uint32_t(4)); }), Value(function(w8456, "", 0, {P15_57262}, 2))}; call(G.inside3_452, undefined, t116764, uint32_t(3)); });
(void)({ const Value t116766[] = {P15_57262, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_569, undefined, t116766, uint32_t(5)); });
(void)({ const Value t116767[] = {P15_57262, Value(116.0), Value(92.0)}; call(G.moontail_567, undefined, t116767, uint32_t(3)); });
return undefined;
}
// band2 16269
Value w8473(const Call& c) { (void)c;     Value P15_57302 = c[0]; Value d_57303 = c[1]; Value a2_57304 = c[2]; Value b_57305 = c[3]; Value col_57306 = c[4]; Value q2_57307 = c[5]; 
return ({ const Value t116829 = P15_57302; ({ const Value t116830[] = {d_57303, a2_57304, b_57305, listed({listed({Value(0.0), col_57306, Value(0.0)}), listed({Value(0.5), col_57306, q2_57307}), listed({Value(1.0), col_57306, Value(0.0)})})}; invoke(t116829, NM(127), SITE(75859), t116830, uint32_t(4)); }); });
}
// draw 16773
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57395 = c[0]; 
(void)({ const Value t117900 = P15_57395; ({ const Value t117901[] = {({ const Value t117902[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117902, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117900, NM(117), SITE(76227), t117901, uint32_t(4)); }); });
(void)({ const Value t117903 = P15_57395; ({ const Value t117904[] = {({ const Value t117905[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117905, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117903, NM(117), SITE(76228), t117904, uint32_t(4)); }); });
(void)({ const Value t117906 = P15_57395; ({ const Value t117907[] = {({ const Value t117908[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117908, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117906, NM(117), SITE(76229), t117907, uint32_t(4)); }); });
(void)({ const Value t117909 = P15_57395; ({ const Value t117910[] = {({ const Value t117911[] = {TX(7518)}; call(G.s_576, undefined, t117911, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117909, NM(129), SITE(76230), t117910, uint32_t(2)); }); });
(void)({ const Value t117912 = P15_57395; ({ const Value t117913[] = {({ const Value t117914[] = {TX(7519)}; call(G.s_576, undefined, t117914, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117912, NM(129), SITE(76231), t117913, uint32_t(2)); }); });
Value H7_57396 = ({ const Value t117915[] = {TX(7520)}; call(G.m_577, undefined, t117915, uint32_t(1)); });
(void)({ const Value t117916 = P15_57395; ({ const Value t117917[] = {H7_57396, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117916, NM(116), SITE(76232), t117917, uint32_t(2)); }); });
(void)({ const Value t117918 = P15_57395; ({ const Value t117919[] = {H7_57396, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117918, NM(127), SITE(76233), t117919, uint32_t(4)); }); });
(void)({ const Value t117920 = P15_57395; ({ const Value t117921[] = {H7_57396, Value(0.35), TX(70), Value(0.8)}; invoke(t117920, NM(117), SITE(76234), t117921, uint32_t(4)); }); });
(void)({ const Value t117922 = P15_57395; ({ const Value t117923[] = {({ const Value t117924[] = {TX(7521)}; call(G.s_576, undefined, t117924, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117922, NM(117), SITE(76235), t117923, uint32_t(4)); }); });
return undefined;
}
// front 17733
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57640 = c[0]; 
(void)({ const Value t119920 = P15_57640; ({ const Value t119921[] = {({ const Value t119922[] = {TX(7910)}; call(G.m_577, undefined, t119922, uint32_t(1)); }), TX(92)}; invoke(t119920, NM(116), SITE(76926), t119921, uint32_t(2)); }); });
(void)({ const Value t119923 = P15_57640; ({ const Value t119924[] = {({ const Value t119925[] = {TX(7910)}; call(G.m_577, undefined, t119925, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t119923, NM(127), SITE(76927), t119924, uint32_t(4)); }); });
(void)({ const Value t119926 = P15_57640; ({ const Value t119927[] = {TX(7911), Value(0.4), TX(70), Value(0.5)}; invoke(t119926, NM(117), SITE(76928), t119927, uint32_t(4)); }); });
(void)({ const Value t119928 = P15_57640; ({ const Value t119929[] = {({ const Value t119930[] = {TX(7912)}; call(G.s_576, undefined, t119930, uint32_t(1)); })}; invoke(t119928, NM(129), SITE(76929), t119929, uint32_t(1)); }); });
(void)({ const Value t119931 = P15_57640; ({ const Value t119932[] = {({ const Value t119933[] = {TX(7912)}; call(G.s_576, undefined, t119933, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119931, NM(128), SITE(76930), t119932, uint32_t(4)); }); });
(void)({ const Value t119934 = P15_57640; ({ const Value t119935[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119934, NM(150), SITE(76931), t119935, uint32_t(3)); }); });
Value B14_57641 = ({ const Value t119936[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119936, uint32_t(2)); });
(void)({ const Value t119937 = P15_57640; ({ const Value t119938[] = {({ const Value t119939[] = {TX(7913)}; call(G.m_577, undefined, t119939, uint32_t(1)); }), TX(70)}; invoke(t119937, NM(116), SITE(76932), t119938, uint32_t(2)); }); });
(void)({ const Value t119940 = P15_57640; ({ const Value t119941[] = {B14_57641}; invoke(t119940, NM(116), SITE(76933), t119941, uint32_t(1)); }); });
(void)({ const Value t119942[] = {P15_57640, B14_57641, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round3_581, undefined, t119942, uint32_t(6)); });
(void)({ const Value t119943 = P15_57640; ({ const Value t119944[] = {({ const Value t119945[] = {TX(7914)}; call(G.s_576, undefined, t119945, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t119943, NM(135), SITE(76934), t119944, uint32_t(4)); }); });
(void)({ const Value t119946 = P15_57640; ({ const Value t119947[] = {({ const Value t119948[] = {TX(7915)}; call(G.s_576, undefined, t119948, uint32_t(1)); })}; invoke(t119946, NM(129), SITE(76935), t119947, uint32_t(1)); }); });
(void)({ const Value t119949 = P15_57640; ({ const Value t119950[] = {({ const Value t119951[] = {TX(7915)}; call(G.s_576, undefined, t119951, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119949, NM(128), SITE(76936), t119950, uint32_t(4)); }); });
(void)({ const Value t119952 = P15_57640; ({ const Value t119953[] = {({ const Value t119954[] = {TX(7916)}; call(G.s_576, undefined, t119954, uint32_t(1)); }), TX(281)}; invoke(t119952, NM(129), SITE(76937), t119953, uint32_t(2)); }); });
Value I2_57642 = ({ const Value t119955[] = {TX(7917)}; call(G.s_576, undefined, t119955, uint32_t(1)); });
(void)({ const Value t119956 = P15_57640; ({ const Value t119957[] = {I2_57642, TX(70)}; invoke(t119956, NM(129), SITE(76938), t119957, uint32_t(2)); }); });
(void)({ const Value t119958 = P15_57640; ({ const Value t119959[] = {I2_57642, Value(0.8), TX(281), Value(0.9)}; invoke(t119958, NM(128), SITE(76939), t119959, uint32_t(4)); }); });
(void)({ const Value t119960 = P15_57640; ({ const Value t119961[] = {I2_57642, Value(0.35), TX(123), Value(0.7)}; invoke(t119960, NM(128), SITE(76940), t119961, uint32_t(4)); }); });
Value W9_57643 = ({ const Value t119962[] = {TX(7918)}; call(G.s_576, undefined, t119962, uint32_t(1)); });
(void)({ const Value t119963 = P15_57640; ({ const Value t119964[] = {W9_57643, TX(92)}; invoke(t119963, NM(129), SITE(76941), t119964, uint32_t(2)); }); });
(void)({ const Value t119965 = P15_57640; ({ const Value t119966[] = {W9_57643, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t119965, NM(135), SITE(76942), t119966, uint32_t(4)); }); });
(void)({ const Value t119967 = P15_57640; ({ const Value t119968[] = {W9_57643, Value(0.35), TX(70), Value(0.6)}; invoke(t119967, NM(128), SITE(76943), t119968, uint32_t(4)); }); });
(void)({ const Value t119969 = P15_57640; ({ const Value t119970[] = {({ const Value t119971[] = {TX(7919)}; call(G.s_576, undefined, t119971, uint32_t(1)); })}; invoke(t119969, NM(129), SITE(76944), t119970, uint32_t(1)); }); });
Value A3_57644 = ({ const Value t119972[] = {TX(7920)}; call(G.m_577, undefined, t119972, uint32_t(1)); });
(void)({ const Value t119973 = P15_57640; ({ const Value t119974[] = {A3_57644, TX(70)}; invoke(t119973, NM(116), SITE(76945), t119974, uint32_t(2)); }); });
(void)({ const Value t119975 = P15_57640; ({ const Value t119976[] = {A3_57644, Value(0.8), TX(113), Value(0.6)}; invoke(t119975, NM(117), SITE(76946), t119976, uint32_t(4)); }); });
(void)({ const Value t119977 = P15_57640; ({ const Value t119978[] = {A3_57644, Value(0.35), TX(123), Value(0.8)}; invoke(t119977, NM(117), SITE(76947), t119978, uint32_t(4)); }); });
(void)({ const Value t119979 = P15_57640; ({ const Value t119980[] = {({ const Value t119981[] = {TX(7921)}; call(G.s_576, undefined, t119981, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119979, NM(135), SITE(76948), t119980, uint32_t(4)); }); });
Value H7_57645 = ({ const Value t119982[] = {TX(7922)}; call(G.m_577, undefined, t119982, uint32_t(1)); });
(void)({ const Value t119983 = P15_57640; ({ const Value t119984[] = {({ const Value t119985[] = {TX(7923)}; call(G.m_577, undefined, t119985, uint32_t(1)); }), TX(70)}; invoke(t119983, NM(116), SITE(76949), t119984, uint32_t(2)); }); });
(void)({ const Value t119986 = P15_57640; ({ const Value t119987[] = {H7_57645, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119986, NM(116), SITE(76950), t119987, uint32_t(2)); }); });
(void)({ const Value t119988 = P15_57640; ({ const Value t119989[] = {H7_57645, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t119988, NM(127), SITE(76951), t119989, uint32_t(4)); }); });
Value V5_57646 = ({ const Value t119990[] = {TX(7924)}; call(G.m_577, undefined, t119990, uint32_t(1)); });
(void)({ const Value t119991 = P15_57640; ({ const Value t119992[] = {V5_57646, TX(70)}; invoke(t119991, NM(116), SITE(76952), t119992, uint32_t(2)); }); });
(void)({ const Value t119993 = P15_57640; ({ const Value t119994[] = {V5_57646, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t119993, NM(127), SITE(76953), t119994, uint32_t(4)); }); });
(void)({ const Value t119995 = P15_57640; ({ const Value t119996[] = {H7_57645, Value(0.4), TX(70), Value(0.7)}; invoke(t119995, NM(117), SITE(76954), t119996, uint32_t(4)); }); });
(void)({ const Value t119997 = P15_57640; ({ const Value t119998[] = {({ const Value t119999[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t119999, uint32_t(5)); })}; invoke(t119997, NM(129), SITE(76955), t119998, uint32_t(1)); }); });
(void)({ const Value t120000 = P15_57640; ({ const Value t120001[] = {({ const Value t120002[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t120002, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120000, NM(135), SITE(76956), t120001, uint32_t(4)); }); });
(void)({ const Value t120003 = P15_57640; ({ const Value t120004[] = {({ const Value t120005[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box3_580, undefined, t120005, uint32_t(5)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t120003, NM(128), SITE(76957), t120004, uint32_t(4)); }); });
(void)({ const Value t120006 = P15_57640; ({ const Value t120007[] = {TX(7925), Value(1.0), TX(281), Value(1.0)}; invoke(t120006, NM(128), SITE(76958), t120007, uint32_t(4)); }); });
for (Walk t120008(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t120008.next();) { const Value t120009 = listOf(t120008.now()); Value a2_57651 = element(t120009, 0.0); Value b_57652 = element(t120009, 1.0); Value c2_57653 = element(t120009, 2.0); Value d_57654 = element(t120009, 3.0); Value w_57655 = element(t120009, 4.0);
{
(void)({ const Value t120010 = P15_57640; ({ const Value t120011[] = {glue({TX(89), a2_57651, TX(1), b_57652, TX(69), c2_57653, TX(1), d_57654}), w_57655, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t120010, NM(128), SITE(76959), t120011, uint32_t(4)); }); });
(void)({ const Value t120012 = P15_57640; ({ const Value t120013[] = {glue({TX(89), a2_57651, TX(1), add(b_57652, Value((num(w_57655) * 0.25))), TX(69), c2_57653, TX(1), add(d_57654, Value((num(w_57655) * 0.25)))}), Value((num(w_57655) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t120012, NM(128), SITE(76960), t120013, uint32_t(4)); }); });
}
}
(void)({ const Value t120014 = P15_57640; ({ const Value t120015[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t120014, NM(150), SITE(76961), t120015, uint32_t(3)); }); });
(void)({ const Value t120016 = P15_57640; ({ const Value t120017[] = {({ const Value t120018[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120018, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t120016, NM(135), SITE(76962), t120017, uint32_t(4)); }); });
(void)({ const Value t120019 = P15_57640; ({ const Value t120020[] = {({ const Value t120021[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t120021, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t120019, NM(128), SITE(76963), t120020, uint32_t(4)); }); });
Value N8_57647 = ({ const Value t120022[] = {TX(7926)}; call(G.m_577, undefined, t120022, uint32_t(1)); });
(void)({ const Value t120023 = P15_57640; ({ const Value t120024[] = {N8_57647}; invoke(t120023, NM(116), SITE(76964), t120024, uint32_t(1)); }); });
(void)({ const Value t120025 = P15_57640; ({ const Value t120026[] = {N8_57647, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.65), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120025, NM(127), SITE(76965), t120026, uint32_t(4)); }); });
(void)({ const Value t120027 = P15_57640; ({ const Value t120028[] = {N8_57647, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.22), TX(1974), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(0.78), TX(1974), Value(0.05)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t120027, NM(131), SITE(76966), t120028, uint32_t(4)); }); });
(void)({ const Value t120029 = P15_57640; ({ const Value t120030[] = {N8_57647, Value(0.4), TX(123), Value(0.7)}; invoke(t120029, NM(117), SITE(76967), t120030, uint32_t(4)); }); });
(void)({ const Value t120031 = P15_57640; ({ const Value t120032[] = {({ const Value t120034 = ({ const Value t120033[] = {TX(7927)}; call(G.m_577, undefined, t120033, uint32_t(1)); }); ({ const Value t120035[] = {TX(91), TX(2)}; invoke(t120034, NM(1662), SITE(76968), t120035, uint32_t(2)); }); }), Value(0.3), TX(113), Value(0.3)}; invoke(t120031, NM(117), SITE(76969), t120032, uint32_t(4)); }); });
(void)({ const Value t120036 = P15_57640; ({ const Value t120037[] = {TX(7928), Value(0.5), TX(70), Value(0.9)}; invoke(t120036, NM(117), SITE(76970), t120037, uint32_t(4)); }); });
(void)({ const Value t120038 = P15_57640; ({ const Value t120039[] = {TX(7929), Value(0.4), TX(70), Value(0.8)}; invoke(t120038, NM(128), SITE(76971), t120039, uint32_t(4)); }); });
(void)({ const Value t120040 = P15_57640; ({ const Value t120041[] = {({ const Value t120042[] = {TX(7930)}; call(G.s_576, undefined, t120042, uint32_t(1)); }), TX(281)}; invoke(t120040, NM(129), SITE(76972), t120041, uint32_t(2)); }); });
(void)({ const Value t120043 = P15_57640; ({ const Value t120044[] = {({ const Value t120045[] = {TX(7931)}; call(G.s_576, undefined, t120045, uint32_t(1)); })}; invoke(t120043, NM(129), SITE(76973), t120044, uint32_t(1)); }); });
Value X_57648 = ({ const Value t120046[] = {TX(7932)}; call(G.m_577, undefined, t120046, uint32_t(1)); });
Value Y_57649 = ({ const Value t120047[] = {TX(7933)}; call(G.s_576, undefined, t120047, uint32_t(1)); });
(void)({ const Value t120048 = P15_57640; ({ const Value t120049[] = {Y_57649, TX(92)}; invoke(t120048, NM(129), SITE(76974), t120049, uint32_t(2)); }); });
(void)({ const Value t120050 = P15_57640; ({ const Value t120051[] = {Y_57649, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.03)})})}; invoke(t120050, NM(135), SITE(76975), t120051, uint32_t(4)); }); });
(void)({ const Value t120052 = P15_57640; ({ const Value t120053[] = {Y_57649, Value(0.35), TX(70), Value(0.6)}; invoke(t120052, NM(128), SITE(76976), t120053, uint32_t(4)); }); });
(void)({ const Value t120054 = P15_57640; ({ const Value t120055[] = {({ const Value t120056[] = {TX(7934)}; call(G.s_576, undefined, t120056, uint32_t(1)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t120054, NM(128), SITE(76977), t120055, uint32_t(4)); }); });
(void)({ const Value t120057 = P15_57640; ({ const Value t120058[] = {X_57648, TX(92)}; invoke(t120057, NM(116), SITE(76978), t120058, uint32_t(2)); }); });
(void)({ const Value t120059 = P15_57640; ({ const Value t120060[] = {X_57648, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t120059, NM(127), SITE(76979), t120060, uint32_t(4)); }); });
(void)({ const Value t120061 = P15_57640; ({ const Value t120062[] = {X_57648, Value(0.35), TX(70), Value(0.6)}; invoke(t120061, NM(117), SITE(76980), t120062, uint32_t(4)); }); });
(void)({ const Value t120063 = P15_57640; ({ const Value t120064[] = {({ const Value t120065[] = {TX(7935)}; call(G.s_576, undefined, t120065, uint32_t(1)); }), Value(0.8), TX(120), Value(1.0)}; invoke(t120063, NM(117), SITE(76981), t120064, uint32_t(4)); }); });
Value Z7_57650 = ({ const Value t120066[] = {TX(7936)}; call(G.s_576, undefined, t120066, uint32_t(1)); });
(void)({ const Value t120067 = P15_57640; ({ const Value t120068[] = {Z7_57650}; invoke(t120067, NM(129), SITE(76982), t120068, uint32_t(1)); }); });
(void)({ const Value t120069 = P15_57640; ({ const Value t120070[] = {Z7_57650, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120069, NM(135), SITE(76983), t120070, uint32_t(4)); }); });
(void)({ const Value t120071 = P15_57640; ({ const Value t120072[] = {Z7_57650, Value(0.35), TX(123), Value(0.7)}; invoke(t120071, NM(128), SITE(76984), t120072, uint32_t(4)); }); });
return undefined;
}
// closePath 18538
Value w8546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t121289; t121289 = ({ const Value t121290 = get(self, NM(779), SITE(77423)); if (t121290.none()) goto L121288; lengthOf(t121290, SITE(77424)); }); L121288: t121289; }))) {
(void)({ const Value t121291 = get(self, NM(779), SITE(77425)); ({ const Value t121292[] = {({ Arr* t121293 = array(1); spread(t121293, element(get(self, NM(779), SITE(77426)), 0.0)); Value{t121293}; })}; invoke(t121291, NM(2), SITE(77427), t121292, uint32_t(1)); }); });
}
return undefined;
}
// grown 19993
Value w8598(const Call& c) { (void)c;     Value l_58024 = c[0]; Value g_58025 = c[1]; 
return ({ const Value t121593 = l_58024; ({ const Value t121594[] = {Value(function(w8599, "", 1, {g_58025}, 2))}; invoke(t121593, NM(16), SITE(77626), t121594, uint32_t(1)); }); });
}
// function 19997
Value w8606(const Call& c) { (void)c;     Value q2_58044 = c[0]; 
return get(q2_58044, NM(268), SITE(77643));
}
// rest5 20014
Value f8615(Value x_58068, Value l_58063, Value C7_58061, Value bare6_58057, Value H7_58062) { Globals& G = *now_; 
(void)({ const Value t121669 = l_58063; ({ const Value t121670[] = {listed({({ const Value t121671[] = {Value((num(x_58068) - 14.0)), Value((num(C7_58061) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121671, uint32_t(3)); }), ({ const Value t121672[] = {x_58068, Value((num(C7_58061) - 9.0)), Value(8.6)}; call(G.st2_657, undefined, t121672, uint32_t(3)); }), ({ const Value t121673[] = {add(x_58068, Value(14.0)), Value((num(C7_58061) - 9.5)), Value(8.0)}; call(G.st2_657, undefined, t121673, uint32_t(3)); })}), listed({({ const Value t121674[] = {x_58068, Value((num(C7_58061) - 40.0)), Value(22.0)}; call(G.st2_657, undefined, t121674, uint32_t(3)); }), ({ const Value t121675[] = {x_58068, Value((num(C7_58061) - 25.0)), Value(21.5)}; call(G.st2_657, undefined, t121675, uint32_t(3)); })})}; invoke(t121669, NM(2), SITE(77662), t121670, uint32_t(2)); }); });
if (!truthy(bare6_58057)) {
(void)({ const Value t121676 = l_58063; ({ Arr* t121677 = array(2); t121677->push(listed({({ const Value t121678[] = {Value((num(x_58068) - 4.6)), Value((num(element(H7_58062, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121678, uint32_t(3)); }), ({ const Value t121679[] = {add(x_58068, Value(4.6)), Value((num(element(H7_58062, 1.0)) - 7.0)), Value(6.6)}; call(G.st2_657, undefined, t121679, uint32_t(3)); })})); spread(t121677, ({ const Value t121680 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t121681[] = {Value(function(w8616, "", 1, {x_58068, C7_58061, H7_58062}, 2))}; invoke(t121680, NM(16), SITE(77663), t121681, uint32_t(1)); }); })); const Value t121677r = invoke(t121676, NM(2), SITE(77664), t121677->a, uint32_t(t121677->n)); keep(t121677); t121677r; }); });
}
return undefined;
}
// m3 25460
Value f8727(Value b_58407, double t_58408, Value col_58403) { 
return ({ const Value t122349 = col_58403; ({ const Value t122350[] = {Value(function(w8728, "", 2, {b_58407, Value(t_58408)}, 2))}; invoke(t122349, NM(16), SITE(77990), t122350, uint32_t(1)); }); });
}
// front 27869
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58922 = c[0]; 
(void)({ const Value t126575[] = {P15_58922, glue({TX(8931)})}; call(G.draw_786, undefined, t126575, uint32_t(2)); });
{ double y_58923 = 38.0;
for (; (y_58923 < 62.0); (void)(y_58923 = (y_58923 + 2.0))) {
(void)({ const Value t126577 = P15_58922; ({ const Value t126578[] = {glue({TX(8932), Value(y_58923), TX(8933)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126577, NM(117), SITE(79442), t126578, uint32_t(4)); }); });
} }
(void)({ const Value t126579[] = {P15_58922, glue({TX(8934)})}; call(G.draw_786, undefined, t126579, uint32_t(2)); });
(void)({ const Value t126580[] = {P15_58922, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126580, uint32_t(3)); });
(void)({ const Value t126581[] = {P15_58922, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126581, uint32_t(4)); });
(void)({ const Value t126582[] = {P15_58922, glue({TX(8935)})}; call(G.draw_786, undefined, t126582, uint32_t(2)); });
(void)({ const Value t126583 = P15_58922; ({ const Value t126584[] = {({ const Value t126585[] = {TX(8936)}; call(G.half_737, undefined, t126585, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126583, NM(117), SITE(79443), t126584, uint32_t(4)); }); });
(void)({ const Value t126586 = P15_58922; ({ const Value t126587[] = {({ const Value t126588[] = {TX(8937)}; call(G.run2_740, undefined, t126588, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126586, NM(128), SITE(79444), t126587, uint32_t(4)); }); });
return undefined;
}
// rear 32264
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60066 = c[0]; 
Value D11_60067 = ({ const Value t133759[] = {G.B39_877}; call(G.sym_803, undefined, t133759, uint32_t(1)); });
(void)({ const Value t133760 = P15_60066; ({ const Value t133761[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133760, NM(150), SITE(82239), t133761, uint32_t(3)); }); });
(void)({ const Value t133762[] = {P15_60066, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133762, uint32_t(4)); });
(void)({ const Value t133763 = P15_60066; ({ const Value t133764[] = {D11_60067}; invoke(t133763, NM(116), SITE(82240), t133764, uint32_t(1)); }); });
(void)({ const Value t133765[] = {P15_60066, D11_60067, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133765, uint32_t(5)); });
(void)({ const Value t133766[] = {P15_60066, D11_60067, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133766, uint32_t(7)); });
(void)({ const Value t133767[] = {P15_60066, D11_60067, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133767, uint32_t(7)); });
Value W9_60068 = TX(10368);
(void)({ const Value t133768[] = {P15_60066, W9_60068, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133768, uint32_t(5)); });
{ double y_60073 = 109.0;
for (; (y_60073 < 133.0); (void)(y_60073 = (y_60073 + 2.0))) {
(void)({ const Value t133770 = P15_60066; ({ const Value t133771[] = {glue({TX(89), Value((-(56.4 - ((y_60073 - 109.0) * 0.37)))), TX(1), Value(y_60073), TX(125), Value((y_60073 - 1.4)), TX(67), Value((56.4 - ((y_60073 - 109.0) * 0.37))), TX(1), Value(y_60073)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133770, NM(117), SITE(82241), t133771, uint32_t(4)); }); });
} }
(void)({ const Value t133772 = P15_60066; ({ const Value t133773[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133772, NM(128), SITE(82242), t133773, uint32_t(4)); }); });
(void)({ const Value t133774 = P15_60066; ({ const Value t133775[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133774, NM(127), SITE(82243), t133775, uint32_t(4)); }); });
Value K2_60069 = TX(10372);
(void)({ const Value t133776 = P15_60066; ({ const Value t133777[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133776, NM(127), SITE(82244), t133777, uint32_t(4)); }); });
(void)({ const Value t133778 = P15_60066; ({ const Value t133779[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.34)})})}; invoke(t133778, NM(127), SITE(82245), t133779, uint32_t(4)); }); });
(void)({ const Value t133780 = P15_60066; ({ const Value t133781[] = {K2_60069, Value(0.55), TX(123), Value(0.85)}; invoke(t133780, NM(128), SITE(82246), t133781, uint32_t(4)); }); });
(void)({ const Value t133782 = P15_60066; ({ const Value t133783[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133782, NM(117), SITE(82247), t133783, uint32_t(4)); }); });
(void)({ const Value t133784 = P15_60066; ({ const Value t133785[] = {({ const Value t133786[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133786, uint32_t(3)); }), TX(281)}; invoke(t133784, NM(116), SITE(82248), t133785, uint32_t(2)); }); });
(void)({ const Value t133787 = P15_60066; ({ const Value t133788[] = {({ const Value t133789[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133789, uint32_t(3)); }), TX(152)}; invoke(t133787, NM(116), SITE(82249), t133788, uint32_t(2)); }); });
(void)({ const Value t133790 = P15_60066; ({ const Value t133791[] = {({ const Value t133792[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133792, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133790, NM(116), SITE(82250), t133791, uint32_t(3)); }); });
Value L5_60070 = TX(10376);
(void)({ const Value t133793 = P15_60066; ({ const Value t133794[] = {L5_60070, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133793, NM(129), SITE(82251), t133794, uint32_t(2)); }); });
(void)({ const Value t133795 = P15_60066; ({ const Value t133796[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133795, NM(133), SITE(82252), t133796, uint32_t(3)); }); });
(void)({ const Value t133797 = P15_60066; ({ const Value t133798[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133797, NM(133), SITE(82253), t133798, uint32_t(3)); }); });
(void)({ const Value t133799 = P15_60066; ({ const Value t133800[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133799, NM(133), SITE(82254), t133800, uint32_t(3)); }); });
{ double y_60074 = 75.0;
for (; (y_60074 < 84.0); (void)(y_60074 = (y_60074 + 1.4))) {
(void)({ const Value t133802 = P15_60066; ({ const Value t133803[] = {glue({TX(89), Value((47.0 + ((y_60074 - 73.0) * 0.4))), TX(1), Value(y_60074), TX(10380), Value((y_60074 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133802, NM(128), SITE(82255), t133803, uint32_t(4)); }); });
} }
(void)({ const Value t133804 = P15_60066; ({ const Value t133805[] = {L5_60070, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133804, NM(135), SITE(82256), t133805, uint32_t(4)); }); });
(void)({ const Value t133806 = P15_60066; ({ const Value t133807[] = {L5_60070, Value(0.5), TX(123), Value(0.85)}; invoke(t133806, NM(128), SITE(82257), t133807, uint32_t(4)); }); });
(void)({ const Value t133808 = P15_60066; ({ const Value t133809[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133808, NM(133), SITE(82258), t133809, uint32_t(3)); }); });
(void)({ const Value t133810 = P15_60066; ({ const Value t133811[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133810, NM(128), SITE(82259), t133811, uint32_t(4)); }); });
(void)({ const Value t133812 = P15_60066; ({ const Value t133813[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133812, NM(128), SITE(82260), t133813, uint32_t(4)); }); });
(void)({ const Value t133814 = P15_60066; ({ const Value t133815[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133814, NM(128), SITE(82261), t133815, uint32_t(4)); }); });
(void)({ const Value t133816 = P15_60066; ({ const Value t133817[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133816, NM(135), SITE(82262), t133817, uint32_t(4)); }); });
Value N8_60071 = TX(10386);
(void)({ const Value t133818 = P15_60066; ({ const Value t133819[] = {N8_60071, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t133818, NM(127), SITE(82263), t133819, uint32_t(4)); }); });
(void)({ const Value t133820 = P15_60066; ({ const Value t133821[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133820, NM(117), SITE(82264), t133821, uint32_t(4)); }); });
(void)({ const Value t133822 = P15_60066; ({ const Value t133823[] = {({ const Value t133824[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133824, uint32_t(5)); }), TX(70)}; invoke(t133822, NM(116), SITE(82265), t133823, uint32_t(2)); }); });
for (Walk t133825(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133825.next();) { Value x_60075 = t133825.now();
(void)({ const Value t133826 = P15_60066; ({ const Value t133827[] = {({ const Value t133828[] = {x_60075, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133828, uint32_t(4)); }), TX(281)}; invoke(t133826, NM(116), SITE(82266), t133827, uint32_t(2)); }); });
}
(void)({ const Value t133829 = P15_60066; ({ const Value t133830[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133829, NM(117), SITE(82267), t133830, uint32_t(4)); }); });
(void)({ const Value t133831 = P15_60066; ({ const Value t133832[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133831, NM(128), SITE(82268), t133832, uint32_t(4)); }); });
(void)({ const Value t133833 = P15_60066; ({ const Value t133834[] = {TX(10390), Value(0.5), TX(1974), Value(0.8)}; invoke(t133833, NM(117), SITE(82269), t133834, uint32_t(4)); }); });
(void)({ const Value t133835 = P15_60066; ({ const Value t133836[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133835, NM(136), SITE(82270), t133836, uint32_t(4)); }); });
(void)({ const Value t133837 = P15_60066; ({ const Value t133838[] = {TX(10391), TX(70)}; invoke(t133837, NM(116), SITE(82271), t133838, uint32_t(2)); }); });
(void)({ const Value t133839 = P15_60066; ({ const Value t133840[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133839, NM(153), SITE(82272), t133840, uint32_t(5)); }); });
Value G23_60072 = TX(10392);
(void)({ const Value t133841 = P15_60066; ({ const Value t133842[] = {({ const Value t133843[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133843, uint32_t(4)); }), TX(281)}; invoke(t133841, NM(116), SITE(82273), t133842, uint32_t(2)); }); });
(void)({ const Value t133844 = P15_60066; ({ const Value t133845[] = {G23_60072}; invoke(t133844, NM(116), SITE(82274), t133845, uint32_t(1)); }); });
(void)({ const Value t133846 = P15_60066; ({ const Value t133847[] = {G23_60072, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133846, NM(127), SITE(82275), t133847, uint32_t(4)); }); });
(void)({ const Value t133848 = P15_60066; ({ const Value t133849[] = {G23_60072, Value(0.4), TX(123), Value(0.65)}; invoke(t133848, NM(117), SITE(82276), t133849, uint32_t(4)); }); });
(void)({ const Value t133850 = P15_60066; ({ const Value t133851[] = {TX(287), TX(10393)}; invoke(t133850, NM(133), SITE(82277), t133851, uint32_t(2)); }); });
if (!truthy(get(get(P15_60066, NM(171), SITE(82278)), NM(1194), SITE(82279)))) {
{
Value U2_60076 = TX(10394); Value T6_60077 = TX(10395);
(void)({ const Value t133852 = P15_60066; ({ const Value t133853[] = {T6_60077}; invoke(t133852, NM(116), SITE(82280), t133853, uint32_t(1)); }); });
(void)({ const Value t133854 = P15_60066; ({ const Value t133855[] = {T6_60077, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133854, NM(127), SITE(82281), t133855, uint32_t(4)); }); });
(void)({ const Value t133856 = P15_60066; ({ const Value t133857[] = {T6_60077, Value(0.35), TX(123), Value(0.6)}; invoke(t133856, NM(117), SITE(82282), t133857, uint32_t(4)); }); });
(void)({ const Value t133858 = P15_60066; ({ const Value t133859[] = {U2_60076}; invoke(t133858, NM(129), SITE(82283), t133859, uint32_t(1)); }); });
(void)({ const Value t133860 = P15_60066; ({ const Value t133861[] = {U2_60076, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133860, NM(135), SITE(82284), t133861, uint32_t(4)); }); });
(void)({ const Value t133862 = P15_60066; ({ const Value t133863[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133862, NM(128), SITE(82285), t133863, uint32_t(4)); }); });
(void)({ const Value t133864 = P15_60066; ({ const Value t133865[] = {U2_60076, Value(0.4), TX(123), Value(0.65)}; invoke(t133864, NM(128), SITE(82286), t133865, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 33070
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60287 = c[0]; 
Value T6_60288 = TX(10644);
(void)({ const Value t135141 = P15_60287; ({ const Value t135142[] = {T6_60288, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t135141, NM(116), SITE(82795), t135142, uint32_t(2)); }); });
(void)({ const Value t135143 = P15_60287; ({ const Value t135144[] = {TX(10645), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t135143, NM(127), SITE(82796), t135144, uint32_t(4)); }); });
Value B14_60289 = TX(10646);
(void)({ const Value t135145 = P15_60287; ({ const Value t135146[] = {B14_60289, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t135145, NM(127), SITE(82797), t135146, uint32_t(4)); }); });
(void)({ const Value t135147 = P15_60287; ({ const Value t135148[] = {B14_60289, Value(0.4), TX(70), Value(0.9)}; invoke(t135147, NM(117), SITE(82798), t135148, uint32_t(4)); }); });
for (Walk t135149(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t135149.next();) { const Value t135150 = listOf(t135149.now()); Value x_60292 = element(t135150, 0.0); Value w_60293 = element(t135150, 1.0);
{
(void)({ const Value t135151 = P15_60287; ({ const Value t135152[] = {({ const Value t135153[] = {x_60292, Value((-28.0)), w_60293, Value(3.8), Value(0.8)}; call(G.box5_806, undefined, t135153, uint32_t(5)); }), TX(70)}; invoke(t135151, NM(116), SITE(82799), t135152, uint32_t(2)); }); });
{ double i_60294 = 1.0;
for (; (i_60294 < 6.0); (i_60294 = (i_60294 + 1.0))) {
(void)({ const Value t135155 = P15_60287; ({ const Value t135156[] = {glue({TX(89), Value(({ double t135157 = (num(x_60292) - (num(w_60293) / 2.0)); (t135157 + ((num(w_60293) * i_60294) / 6.0)); })), TX(10647), Value(({ double t135158 = (num(x_60292) - (num(w_60293) / 2.0)); (t135158 + ((num(w_60293) * i_60294) / 6.0)); })), TX(10648)}), Value(0.3), TX(129), Value(0.6)}; invoke(t135155, NM(117), SITE(82800), t135156, uint32_t(4)); }); });
} }
(void)({ const Value t135159 = P15_60287; ({ const Value t135160[] = {glue({TX(89), Value(((num(x_60292) - (num(w_60293) / 2.0)) + 0.6)), TX(10649), Value((num(add(x_60292, Value((num(w_60293) / 2.0)))) - 0.6)), TX(10650)}), Value(0.35), TX(152), Value(0.5)}; invoke(t135159, NM(117), SITE(82801), t135160, uint32_t(4)); }); });
}
}
(void)({ const Value t135161 = P15_60287; ({ const Value t135162[] = {({ const Value t135163[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_805, undefined, t135163, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t135161, NM(116), SITE(82802), t135162, uint32_t(2)); }); });
(void)({ const Value t135164 = P15_60287; ({ const Value t135165[] = {({ const Value t135166[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_805, undefined, t135166, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t135164, NM(117), SITE(82803), t135165, uint32_t(4)); }); });
(void)({ const Value t135167 = P15_60287; ({ const Value t135168[] = {({ const Value t135169[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box5_806, undefined, t135169, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t135167, NM(116), SITE(82804), t135168, uint32_t(2)); }); });
(void)({ const Value t135170 = P15_60287; ({ const Value t135171[] = {({ const Value t135172[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box5_806, undefined, t135172, uint32_t(5)); }), TX(70)}; invoke(t135170, NM(116), SITE(82805), t135171, uint32_t(2)); }); });
{ double k_60295 = (-1.0);
for (; (k_60295 < 2.0); (k_60295 = (k_60295 + 1.0))) {
(void)({ const Value t135174 = P15_60287; ({ const Value t135175[] = {glue({TX(10651), Value(((-30.4) + (k_60295 * 1.7))), TX(10652), Value(((-30.4) + (k_60295 * 1.7)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t135174, NM(117), SITE(82806), t135175, uint32_t(4)); }); });
} }
(void)({ const Value t135176 = P15_60287; ({ const Value t135177[] = {TX(10653), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t135176, NM(116), SITE(82807), t135177, uint32_t(2)); }); });
(void)({ const Value t135178 = P15_60287; ({ const Value t135179[] = {TX(10653), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t135178, NM(127), SITE(82808), t135179, uint32_t(4)); }); });
(void)({ const Value t135180 = P15_60287; ({ const Value t135181[] = {TX(10654), Value(0.5), TX(70), Value(0.8)}; invoke(t135180, NM(117), SITE(82809), t135181, uint32_t(4)); }); });
Value C7_60290 = TX(10655);
(void)({ const Value t135182 = P15_60287; ({ const Value t135183[] = {C7_60290, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t135182, NM(116), SITE(82810), t135183, uint32_t(2)); }); });
(void)({ const Value t135184 = P15_60287; ({ const Value t135185[] = {C7_60290, Value(0.4), TX(70), Value(0.8)}; invoke(t135184, NM(117), SITE(82811), t135185, uint32_t(4)); }); });
for (Walk t135186(listed({TX(10656), TX(10657)})); t135186.next();) { Value d_60296 = t135186.now();
{
(void)({ const Value t135187 = P15_60287; ({ const Value t135188[] = {d_60296, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t135187, NM(127), SITE(82812), t135188, uint32_t(4)); }); });
(void)({ const Value t135189 = P15_60287; ({ const Value t135190[] = {d_60296, Value(0.3), TX(70), Value(0.8)}; invoke(t135189, NM(117), SITE(82813), t135190, uint32_t(4)); }); });
}
}
for (Walk t135191(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t135191.next();) { const Value t135192 = listOf(t135191.now()); Value x_60297 = element(t135192, 0.0); Value y_60298 = element(t135192, 1.0);
{
(void)({ const Value t135193 = P15_60287; ({ const Value t135194[] = {({ const Value t135195[] = {x_60297, y_60298, Value(1.2), Value(0.95)}; call(G.ell_805, undefined, t135195, uint32_t(4)); }), TX(70)}; invoke(t135193, NM(116), SITE(82814), t135194, uint32_t(2)); }); });
(void)({ const Value t135196 = P15_60287; ({ const Value t135197[] = {({ const Value t135198[] = {x_60297, add(y_60298, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_805, undefined, t135198, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135196, NM(116), SITE(82815), t135197, uint32_t(3)); }); });
}
}
(void)({ const Value t135199 = P15_60287; ({ const Value t135200[] = {({ const Value t135201[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box5_806, undefined, t135201, uint32_t(5)); }), TX(70)}; invoke(t135199, NM(116), SITE(82816), t135200, uint32_t(2)); }); });
(void)({ const Value t135202 = P15_60287; ({ const Value t135203[] = {({ const Value t135204[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_806, undefined, t135204, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t135202, NM(116), SITE(82817), t135203, uint32_t(2)); }); });
(void)({ const Value t135205 = P15_60287; ({ const Value t135206[] = {({ const Value t135207[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135207, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135205, NM(116), SITE(82818), t135206, uint32_t(2)); }); });
(void)({ const Value t135208 = P15_60287; ({ const Value t135209[] = {({ const Value t135210[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t135210, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135208, NM(116), SITE(82819), t135209, uint32_t(2)); }); });
(void)({ const Value t135211 = P15_60287; ({ const Value t135212[] = {({ const Value t135213[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_805, undefined, t135213, uint32_t(4)); }), TX(152)}; invoke(t135211, NM(116), SITE(82820), t135212, uint32_t(2)); }); });
(void)({ const Value t135214 = P15_60287; ({ const Value t135215[] = {({ const Value t135216[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_805, undefined, t135216, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135214, NM(116), SITE(82821), t135215, uint32_t(2)); }); });
(void)({ const Value t135217[] = {P15_60287, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_832, undefined, t135217, uint32_t(6)); });
Value H7_60291 = TX(10658);
(void)({ const Value t135218 = P15_60287; ({ const Value t135219[] = {H7_60291, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t135218, NM(116), SITE(82822), t135219, uint32_t(2)); }); });
(void)({ const Value t135220 = P15_60287; ({ const Value t135221[] = {H7_60291, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t135220, NM(127), SITE(82823), t135221, uint32_t(4)); }); });
(void)({ const Value t135222 = P15_60287; ({ const Value t135223[] = {TX(10659), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t135222, NM(116), SITE(82824), t135223, uint32_t(2)); }); });
(void)({ const Value t135224[] = {P15_60287, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror_811, undefined, t135224, uint32_t(5)); });
(void)({ const Value t135225 = P15_60287; ({ const Value t135226[] = {({ const Value t135227[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135227, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t135225, NM(116), SITE(82825), t135226, uint32_t(2)); }); });
(void)({ const Value t135228 = P15_60287; ({ const Value t135229[] = {({ const Value t135230[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box5_806, undefined, t135230, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t135228, NM(117), SITE(82826), t135229, uint32_t(4)); }); });
{ double i_60299 = (-1.0);
for (; (i_60299 < 2.0); (i_60299 = (i_60299 + 1.0))) {
(void)({ const Value t135232 = P15_60287; ({ const Value t135233[] = {glue({TX(89), Value((23.6 + i_60299)), TX(10660), Value((23.6 + i_60299)), TX(10453)}), Value(0.25), TX(70), Value(0.6)}; invoke(t135232, NM(117), SITE(82827), t135233, uint32_t(4)); }); });
} }
return undefined;
}
// function 33532
Value w9077(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60382 = c.fn->held_()[0];   
(void)({ const Value t136064[] = {P15_60382, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136064, uint32_t(6)); });
(void)({ const Value t136065[] = {P15_60382, ({ const Value t136066[] = {TX(10817)}; call(G.half_737, undefined, t136066, uint32_t(1)); }), ({ const Value t136067[] = {TX(10818)}; call(G.half_737, undefined, t136067, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t136065, uint32_t(5)); });
for (Walk t136068(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t136068.next();) { Value y_60384 = t136068.now();
(void)({ const Value t136069 = P15_60382; ({ const Value t136070[] = {({ const Value t136071[] = {glue({TX(8485), add(y_60384, Value(0.4)), TX(67), Value((56.0 - ((num(y_60384) - 95.0) * 0.44))), TX(1), y_60384})}; call(G.arch_738, undefined, t136071, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136069, NM(117), SITE(83112), t136070, uint32_t(4)); }); });
}
(void)({ const Value t136072 = P15_60382; ({ const Value t136073[] = {({ const Value t136074[] = {TX(10819)}; call(G.half_737, undefined, t136074, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136072, NM(117), SITE(83113), t136073, uint32_t(4)); }); });
(void)({ const Value t136075 = P15_60382; ({ const Value t136076[] = {({ const Value t136077[] = {TX(10820)}; call(G.run2_740, undefined, t136077, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136075, NM(117), SITE(83114), t136076, uint32_t(4)); }); });
(void)({ const Value t136078 = P15_60382; ({ const Value t136079[] = {({ const Value t136080[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136080, uint32_t(4)); }), TX(70)}; invoke(t136078, NM(116), SITE(83115), t136079, uint32_t(2)); }); });
(void)({ const Value t136081 = P15_60382; ({ const Value t136082[] = {({ const Value t136083[] = {TX(10821)}; call(G.half_737, undefined, t136083, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136081, NM(127), SITE(83116), t136082, uint32_t(4)); }); });
(void)({ const Value t136084 = P15_60382; ({ const Value t136085[] = {({ const Value t136086[] = {TX(10822)}; call(G.half_737, undefined, t136086, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136084, NM(127), SITE(83117), t136085, uint32_t(4)); }); });
(void)({ const Value t136087 = P15_60382; ({ const Value t136088[] = {({ const Value t136089[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t136089, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136087, NM(116), SITE(83118), t136088, uint32_t(3)); }); });
(void)({ const Value t136090 = P15_60382; ({ const Value t136091[] = {({ const Value t136092[] = {TX(10823)}; call(G.run2_740, undefined, t136092, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136090, NM(128), SITE(83119), t136091, uint32_t(4)); }); });
return undefined;
}
// jets 35130
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60849 = c[0]; Value x_60850 = c[1]; Value y_60851 = c[2]; 
return ({ const Value t139098 = P15_60849; ({ const Value t139099[] = {({ const Value t139100[] = {Value((num(x_60850) - 1.4)), Value((num(y_60851) - 0.8)), add(x_60850, Value(1.4)), add(y_60851, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t139100, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t139098, NM(129), SITE(84177), t139099, uint32_t(3)); }); });
}
// draw 35170
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60886 = c[0]; Value L5_60887 = c[1]; Value X_60888 = c[2]; 
const Value t139175 = listOf(({ const Value t139174[] = {P15_60886, L5_60887, X_60888, made(SHAPE(1479), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t139174, uint32_t(4)); })); Value x_60889 = element(t139175, 0.0); Value y_60890 = element(t139175, 1.0);
(void)({ const Value t139176[] = {P15_60886, ({ const Value t139177[] = {Value((num(x_60889) * 0.72)), Value(0.0), Value((num(x_60889) * 0.22)), y_60890}; call(G.between_937, undefined, t139177, uint32_t(4)); }), Value(0.0), y_60890, Value(0.04)}; call(G.raise_929, undefined, t139176, uint32_t(5)); });
(void)({ const Value t139178[] = {P15_60886, glue({TX(89), ({ const Value t139179[] = {Value((num(x_60889) * 0.72))}; call(G.N3_922, undefined, t139179, uint32_t(1)); }), TX(6916), ({ const Value t139180[] = {Value((num(x_60889) * 0.52))}; call(G.N3_922, undefined, t139180, uint32_t(1)); }), TX(1), ({ const Value t139181[] = {Value((num(y_60890) * 0.4))}; call(G.N3_922, undefined, t139181, uint32_t(1)); }), TX(69), ({ const Value t139182[] = {Value((num(x_60889) * 0.22))}; call(G.N3_922, undefined, t139182, uint32_t(1)); }), TX(1), ({ const Value t139183[] = {y_60890}; call(G.N3_922, undefined, t139183, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t139178, uint32_t(4)); });
(void)({ const Value t139184[] = {P15_60886, Value((num(x_60889) * 1.95)), Value((num(x_60889) * 1.8)), Value(0.0), add(L5_60887, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139184, uint32_t(8)); });
(void)({ const Value t139185[] = {P15_60886, glue({TX(89), ({ const Value t139186[] = {Value((num(x_60889) * 1.62))}; call(G.N3_922, undefined, t139186, uint32_t(1)); }), TX(6916), ({ const Value t139187[] = {Value((num(x_60889) * 1.32))}; call(G.N3_922, undefined, t139187, uint32_t(1)); }), TX(1), ({ const Value t139188[] = {y_60890}; call(G.N3_922, undefined, t139188, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t139185, uint32_t(4)); });
return undefined;
}
// turn 37699
Value w9392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61882 = c[0]; Value rate_61883 = c[1]; 
Value q2_61884 = ({ const Value t142417 = get(self, NM(302), SITE(85607)); ({ const Value t142418[] = {key7_61882}; invoke(t142417, NM(75), SITE(85608), t142418, uint32_t(1)); }); });
if (!truthy(q2_61884)) {
{
double h4_61885 = 0.0;
for (Walk t142419(Value(toStr(key7_61882))); t142419.next();) { Value c2_61886 = t142419.now();
(void)(h4_61885 = double(i32(num(({ double t142422 = (h4_61885 * 31.0); add(Value(t142422), ({ const Value t142420 = c2_61886; ({ const Value t142421[] = {Value(0.0)}; invoke(t142420, NM(738), SITE(85609), t142421, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t142423 = get(self, NM(302), SITE(85610)); ({ const Value t142424[] = {key7_61882, (q2_61884 = made(SHAPE(1509), {Value((num(({ const Value t142425[] = {Value(h4_61885), Value(7.0)}; call(G.hash_268, undefined, t142425, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(85611))}))}; invoke(t142423, NM(76), SITE(85612), t142424, uint32_t(2)); }); });
}
}
if (({ Value t142426 = get(q2_61884, NM(126), SITE(85613)); !equal(t142426, get(self, NM(126), SITE(85614))); })) {
{
(void)({ const Value t142427 = q2_61884; const Value t142429 = get(t142427, NM(103), SITE(85615)); const Value t142430 = add(t142429, Value((num(rate_61883) * num(get(self, NM(2649), SITE(85616)))))); set(t142427, NM(103), t142430, SITE(85617)); t142430; });
(void)({ Value t142432 = q2_61884; ({ const Value t142431 = get(self, NM(126), SITE(85618)); set(t142432, NM(126), t142431, SITE(85619)); t142431; }); });
}
}
return get(q2_61884, NM(103), SITE(85620));
}
// snowOn 38077
Value w9407(const Call& c) { (void)c;     Value K2_61960 = c[0]; 
return (less(get(K2_61960, NM(559), SITE(85697)), Value(0.4), 1) ? ({ const Value t142551 = K2_61960; ({ const Value t142552[] = {({ const Value t142553 = K2_61960; ({ const Value t142554[] = {get(get(K2_61960, NM(207), SITE(85691)), NM(104), SITE(85692)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_61960, NM(207), SITE(85693)), NM(502), SITE(85694))))))}; invoke(t142553, NM(480), SITE(85695), t142554, uint32_t(3)); }); })}; invoke(t142551, NM(479), SITE(85696), t142552, uint32_t(1)); }); }) : null);
}
// r4 38916
Value f9451(double n3_62112, Value sd_62105, Value i_62102, Value t_62103) { Globals& G = *now_; 
return ({ const Value t142770[] = {sd_62105, Value((2600.0 + n3_62112)), i_62102, t_62103}; call(G.hash_268, undefined, t142770, uint32_t(4)); });
}
// roughOf 39061
Value w9469(const Call& c) { (void)c;     Value K2_62204 = c[0]; 
return ({ const Value t142955 = K2_62204; Value t142954 = get(t142955, NM(2918), SITE(86051)); if (t142954.none()) { t142954 = ({ Value t142956 = get(K2_62204, NM(504), SITE(86053)); f465(t142956, get(get(K2_62204, NM(268), SITE(86054)), NM(174), SITE(86055))); }); set(t142955, NM(2918), t142954, SITE(86052)); } t142954; });
}
// frisian 39541
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62381 = c[0]; Value i_62382 = c[1]; Value T6_62383 = c[2]; 
const Value t143460 = T6_62383; needObject(t143460); Value r4_62384 = get(t143460, NM(61), SITE(86374)); Value m3_62385 = get(T6_62383, NM(302), SITE(86375)); Value P15_62386 = ({ const Value t143461[] = {K2_62381, get(T6_62383, NM(481), SITE(86376)), add(get(T6_62383, NM(8), SITE(86377)), Value(1.0)), m3_62385, get(T6_62383, NM(49), SITE(86378)), Value((less(({ const Value t143462[] = {Value(1.0)}; call(r4_62384, undefined, t143462, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_1102, undefined, t143461, uint32_t(6)); }); Value brick2_62387 = ({ const Value t143463 = T6_62383; ({ const Value t143464[] = {(less(({ const Value t143465[] = {Value(2.0)}; call(r4_62384, undefined, t143465, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t143463, NM(484), SITE(86379), t143464, uint32_t(1)); }); }); Value reed3_62388 = (less(get(K2_62381, NM(559), SITE(86382)), Value(0.4), 1) ? ({ const Value t143466 = T6_62383; ({ const Value t143467[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143466, NM(484), SITE(86380), t143467, uint32_t(1)); }); }) : ({ const Value t143468 = T6_62383; ({ const Value t143469[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t143468, NM(484), SITE(86381), t143469, uint32_t(1)); }); })); double w_62389 = 19.0;
(void)({ Value t143471 = get(K2_62381, NM(186), SITE(86383)); ({ const double t143470 = (less(m3_62385, Value(2.5), 1) ? 1.0 : 0.8); set(t143471, NM(290), Value(t143470), SITE(86384)); t143470; }); });
(void)({ const Value t143472 = P15_62386; ({ const Value t143473[] = {Value(0.0), Value((-0.3)), Value(w_62389), Value(3.0), brick2_62387}; invoke(t143472, NM(488), SITE(86385), t143473, uint32_t(5)); }); });
(void)({ const Value t143474[] = {K2_62381, P15_62386, Value(0.0), Value(w_62389), Value(2.5), Value(8.6), Value(2.6), reed3_62388, Value(0.0)}; call(G.longRoof_1104, undefined, t143474, uint32_t(9)); });
(void)({ const Value t143475 = P15_62386; ({ const Value t143476[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_62387}; invoke(t143475, NM(487), SITE(86386), t143476, uint32_t(2)); }); });
(void)({ const Value t143477 = P15_62386; ({ const Value t143478[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_62388}; invoke(t143477, NM(487), SITE(86387), t143478, uint32_t(2)); }); });
if (less(m3_62385, Value(0.9), 1)) {
{
(void)({ const Value t143479 = P15_62386; ({ const Value t143480[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t143481 = T6_62383; ({ const Value t143482[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t143481, NM(484), SITE(86388), t143482, uint32_t(1)); }); })}; invoke(t143479, NM(488), SITE(86389), t143480, uint32_t(5)); }); });
for (Walk t143483(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t143483.next();) { Value a2_62390 = t143483.now();
(void)({ const Value t143484 = P15_62386; ({ const Value t143485[] = {a2_62390, Value(0.9), Value(1.4), Value(1.2), ({ const Value t143486[] = {K2_62381, ({ const Value t143487[] = {Value(double(i32((num(a2_62390) * 9.0)) | i32(0.0)))}; call(r4_62384, undefined, t143487, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143486, uint32_t(2)); })}; invoke(t143484, NM(488), SITE(86390), t143485, uint32_t(5)); }); });
}
(void)({ const Value t143488 = P15_62386; ({ const Value t143489[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t143490[] = {K2_62381, ({ const Value t143491[] = {Value(40.0)}; call(r4_62384, undefined, t143491, uint32_t(1)); })}; call(G.pane5_1103, undefined, t143490, uint32_t(2)); })}; invoke(t143488, NM(488), SITE(86391), t143489, uint32_t(5)); }); });
}
}
(void)({ const Value t143492 = P15_62386; ({ const Value t143493[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_62387}; invoke(t143492, NM(488), SITE(86392), t143493, uint32_t(5)); }); });
if (less(({ const Value t143494[] = {Value(6.0)}; call(r4_62384, undefined, t143494, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t143495 = K2_62381; needObject(t143495); Value c2_62391 = get(t143495, NM(186), SITE(86393));
(void)({ const Value t143500 = ({ const Value t143496 = T6_62383; ({ const Value t143497[] = {({ const Value t143498 = K2_62381; ({ const Value t143499[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t143498, NM(512), SITE(86394), t143499, uint32_t(2)); }); })}; invoke(t143496, NM(484), SITE(86395), t143497, uint32_t(1)); }); }); set(c2_62391, NM(27), t143500, SITE(86396)); t143500; });
(void)({ const Value t143501 = c2_62391; invoke(t143501, NM(119), SITE(86397), nullptr, uint32_t(0)); });
{ double e_62392 = 0.0;
for (; (e_62392 < 6.0); (e_62392 = (e_62392 + 1.0))) {
(void)({ const Value t143503 = c2_62391; ({ const Value t143504[] = {({ const Value t143505 = P15_62386; ({ const Value t143506[] = {Value(((-3.0) - (e_62392 * 2.3)))}; invoke(t143505, NM(481), SITE(86398), t143506, uint32_t(1)); }); }), ({ const Value t143507 = P15_62386; ({ const Value t143508[] = {add(Value(1.6), ({ const Value t143509[] = {Value((20.0 + e_62392))}; call(r4_62384, undefined, t143509, uint32_t(1)); }))}; invoke(t143507, NM(485), SITE(86399), t143508, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t143510[] = {Value((30.0 + e_62392))}; call(r4_62384, undefined, t143510, uint32_t(1)); }))) * num(m3_62385))), Value(0.0), Value(G.TAU10_1097)}; invoke(t143503, NM(275), SITE(86400), t143504, uint32_t(5)); }); });
} }
(void)({ const Value t143511 = c2_62391; invoke(t143511, NM(204), SITE(86401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39624
Value w9501(const Call& c) { (void)c;   const Value l_62446 = c.fn->held_()[0]; const Value g_62447 = c.fn->held_()[1]; const Value go4_62443 = c.fn->held_()[2]; const double up6_62445 = num(c.fn->held_()[3]);  Value j_62448 = c[0]; 
Value a2_62449 = element(l_62446, j_62448); Value b_62450 = element(g_62447, j_62448); Value m3_62451 = ({ const Value t143646 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143647[] = {Value(function(w9502, "", 1, {a2_62449, b_62450, go4_62443}, 2))}; invoke(t143646, NM(16), SITE(86504), t143647, uint32_t(1)); }); }); Value n3_62452 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t143648 = m3_62451; ({ const Value t143649[] = {Value(function(w9503, "", 2, {n3_62452, Value(up6_62445)}, 2))}; invoke(t143648, NM(16), SITE(86505), t143649, uint32_t(1)); }); });
}
// dykesheep 39917
Value w9527(const Call& c) { (void)c;     Value K2_62600 = c[0]; Value q2_62601 = c[1]; Value T6_62602 = c[2]; 
(void)({ const Value t143938 = K2_62600; ({ const Value t143939[] = {q2_62601, TX(1688), made(SHAPE(1516), {Value((9.0 + double(i32((num(({ const Value t143940 = T6_62602; ({ const Value t143941[] = {Value(1.0)}; invoke(t143940, NM(61), SITE(86729), t143941, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(11603), TX(11603)}), listed({TX(11604), TX(11604)}), listed({TX(11604), TX(11605)})})})}; invoke(t143938, NM(1579), SITE(86730), t143939, uint32_t(3)); }); });
return undefined;
}
// apse 39941
Value w9532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62627 = c[0]; Value a2_62628 = c[1]; Value w_62629 = c[2]; Value h4_62630 = c[3]; Value q2_62631 = c[4]; Value roof6_62632 = c[5]; Value s2_62633 = c[6]; 
(void)({ const Value t143957 = P15_62627; ({ const Value t143958[] = {a2_62628, Value((-2.0)), w_62629, add(h4_62630, Value(2.0)), q2_62631}; invoke(t143957, NM(496), SITE(86738), t143958, uint32_t(5)); }); });
(void)({ const Value t143959 = P15_62627; ({ const Value t143960[] = {listed({listed({Value((num(a2_62628) - 0.4)), Value((num(h4_62630) - 0.2))}), listed({add(a2_62628, Value((num(w_62629) * 0.2))), add(h4_62630, Value((num(w_62629) * 0.26)))}), listed({add(a2_62628, Value((num(w_62629) / 2.0))), add(h4_62630, Value((num(w_62629) * 0.36)))}), listed({add(a2_62628, Value((num(w_62629) * 0.8))), add(h4_62630, Value((num(w_62629) * 0.26)))}), listed({add(add(a2_62628, w_62629), Value(0.4)), Value((num(h4_62630) - 0.2))})}), ({ const Value t143961 = P15_62627; ({ const Value t143962[] = {roof6_62632}; invoke(t143961, NM(491), SITE(86739), t143962, uint32_t(1)); }); })}; invoke(t143959, NM(487), SITE(86740), t143960, uint32_t(2)); }); });
(void)({ const Value t143963[] = {P15_62627, add(a2_62628, Value((num(w_62629) * 0.2))), Value((num(h4_62630) * 0.42)), Value(2.0), Value((num(w_62629) * 0.36)), Value((num(w_62629) * 0.18)), Value((num(h4_62630) * 0.36)), s2_62633}; call(G.win_1128, undefined, t143963, uint32_t(8)); });
return undefined;
}
// r 40520
Value w9592(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62895 = c.fn->held_()[0]; const Value e_62897 = c.fn->held_()[1];  Value q2_62899 = c[0]; 
return ({ const Value t144720[] = {get(i_62895, NM(516), SITE(87168)), e_62897, q2_62899}; call(G.hash_268, undefined, t144720, uint32_t(3)); });
}
// function 41255
Value w9698(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63250 = c.fn->held_()[0]; const Value F6_63244 = c.fn->held_()[1]; const Value B14_63239 = c.fn->held_()[2]; const Value u_63283 = c.fn->held_()[3]; const Value hi_63249 = c.fn->held_()[4]; const Value lo_63248 = c.fn->held_()[5];  Value x_63284 = c[0]; Value n3_63285 = c[1]; 
return ({ const Value t145627 = c2_63250; const Value t145628 = element(t145627, (truthy(n3_63285) ? TX(257) : TX(258))); ({ const Value t145629[] = {({ const Value t145630[] = {({ const Value t145631 = F6_63244; ({ const Value t145632[] = {x_63284}; invoke(t145631, NM(481), SITE(87739), t145632, uint32_t(1)); }); }), ({ const Value t145633 = B14_63239; ({ const Value t145634[] = {x_63284}; invoke(t145633, NM(481), SITE(87740), t145634, uint32_t(1)); }); }), u_63283}; call(G.mix3_265, undefined, t145630, uint32_t(3)); }), ({ const Value t145635[] = {({ const Value t145636 = F6_63244; ({ const Value t145637[] = {element(element(hi_63249, n3_63285), 1.0)}; invoke(t145636, NM(485), SITE(87741), t145637, uint32_t(1)); }); }), ({ const Value t145638 = B14_63239; ({ const Value t145639[] = {element(element(lo_63248, n3_63285), 1.0)}; invoke(t145638, NM(485), SITE(87742), t145639, uint32_t(1)); }); }), u_63283}; call(G.mix3_265, undefined, t145635, uint32_t(3)); })}; call(t145628, t145627, t145629, uint32_t(2)); }); });
}
// shop 41523
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63491 = c[0]; Value i_63492 = c[1]; Value B14_63493 = c[2]; Value T6_63494 = c[3]; 
Value P15_63495 = get(T6_63494, NM(892), SITE(88103));
(void)({ const Value t146254 = B14_63493; ({ const Value t146255[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146256[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63495, undefined, t146256, uint32_t(1)); })}; invoke(t146254, NM(120), SITE(88104), t146255, uint32_t(5)); }); });
(void)({ const Value t146257 = B14_63493; ({ const Value t146258[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146259[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63495, undefined, t146259, uint32_t(1)); })}; invoke(t146257, NM(120), SITE(88105), t146258, uint32_t(5)); }); });
(void)({ const Value t146260 = B14_63493; ({ const Value t146261[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146262 = K2_63491; ({ const Value t146263[] = {({ const Value t146264 = K2_63491; ({ const Value t146265[] = {({ const Value t146266[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63495, undefined, t146266, uint32_t(1)); }), G.WARM5_1266, Value((0.6 * num(get(get(K2_63491, NM(207), SITE(88106)), NM(65), SITE(88107)))))}; invoke(t146264, NM(480), SITE(88108), t146265, uint32_t(3)); }); })}; invoke(t146262, NM(479), SITE(88109), t146263, uint32_t(1)); }); })}; invoke(t146260, NM(120), SITE(88110), t146261, uint32_t(5)); }); });
if (less(get(B14_63493, NM(302), SITE(88111)), Value(5.0), 1)) {
(void)({ const Value t146267 = B14_63493; ({ const Value t146268[] = {({ Arr* t146269 = array(2); t146269->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146269, ({ const Value t146270 = global(NM(122), SITE(88112)); ({ const Value t146271[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9739, "", 2, {}, 2))}; invoke(t146270, NM(123), SITE(88113), t146271, uint32_t(2)); }); })); Value{t146269}; }), Value(0.8), Value(0.5)}; invoke(t146267, NM(210), SITE(88114), t146268, uint32_t(3)); }); });
}
(void)({ const Value t146272 = B14_63493; ({ const Value t146273[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146274[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63495, undefined, t146274, uint32_t(1)); })}; invoke(t146272, NM(120), SITE(88115), t146273, uint32_t(5)); }); });
(void)({ const Value t146275 = B14_63493; ({ const Value t146276[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146277[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63495, undefined, t146277, uint32_t(1)); })}; invoke(t146275, NM(120), SITE(88116), t146276, uint32_t(5)); }); });
if (less(get(B14_63493, NM(302), SITE(88117)), Value(6.0), 1)) {
(void)({ const Value t146278 = B14_63493; ({ const Value t146279[] = {({ const Value t146280 = global(NM(122), SITE(88118)); ({ const Value t146281[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9740, "", 2, {}, 2))}; invoke(t146280, NM(123), SITE(88119), t146281, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146278, NM(210), SITE(88120), t146279, uint32_t(3)); }); });
}
(void)({ const Value t146282 = T6_63494; ({ const Value t146283[] = {B14_63493}; invoke(t146282, NM(647), SITE(88121), t146283, uint32_t(1)); }); });
(void)({ const Value t146284 = B14_63493; ({ const Value t146285[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146286 = K2_63491; ({ const Value t146287[] = {({ const Value t146288 = K2_63491; ({ const Value t146289[] = {({ const Value t146290[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63495, undefined, t146290, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63491, NM(207), SITE(88122)), NM(65), SITE(88123)))))}; invoke(t146288, NM(480), SITE(88124), t146289, uint32_t(3)); }); })}; invoke(t146286, NM(479), SITE(88125), t146287, uint32_t(1)); }); })}; invoke(t146284, NM(120), SITE(88126), t146285, uint32_t(5)); }); });
(void)({ const Value t146291 = B14_63493; ({ const Value t146292[] = {TX(521), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146293 = K2_63491; ({ const Value t146294[] = {(less(get(get(K2_63491, NM(207), SITE(88129)), NM(65), SITE(88130)), Value(0.3), 1) ? get(T6_63494, NM(1089), SITE(88127)) : ({ const Value t146295[] = {get(T6_63494, NM(1089), SITE(88128))}; call(P15_63495, undefined, t146295, uint32_t(1)); }))}; invoke(t146293, NM(479), SITE(88131), t146294, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146291, NM(39), SITE(88132), t146292, uint32_t(7)); }); });
return undefined;
}
// isTrain 41660
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value i_63559 = c[0]; 
return Value(!!truthy(({ Value t146443 = G.KINDS2_1277; element(t146443, get(i_63559, NM(603), SITE(88217))); })));
}
// alpvillage 41958
Value w9771(const Call& c) { (void)c;     Value K2_63615 = c[0]; Value i_63616 = c[1]; Value T6_63617 = c[2]; 
const Value t146519 = T6_63617; needObject(t146519); Value m3_63618 = get(t146519, NM(302), SITE(88270)); Value r4_63619 = get(t146519, NM(61), SITE(88271)); Value g_63620 = ({ const Value t146520 = K2_63615; ({ const Value t146521[] = {Value(0.55), m3_63618}; invoke(t146520, NM(34), SITE(88272), t146521, uint32_t(2)); }); }); double mm_63621 = (num(m3_63618) * num(g_63620)); double n3_63622 = (8.0 + double(i32((num(({ const Value t146522[] = {Value(1.0)}; call(r4_63619, undefined, t146522, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63624 = Value(array());
{ double j_63626 = 0.0;
for (; (j_63626 < n3_63622); (j_63626 = (j_63626 + 1.0))) {
{
double a2_63627 = ({ double t146525 = ((j_63626 - (n3_63622 / 2.0)) * 12.5); (t146525 + (num(({ const Value t146524[] = {Value(2.0), Value(j_63626)}; call(r4_63619, undefined, t146524, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63627 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146526 = l_63624; ({ const Value t146527[] = {listed({Value(a2_63627), Value(((num(({ const Value t146528[] = {Value(3.0), Value(j_63626)}; call(r4_63619, undefined, t146528, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63626)})}; invoke(t146526, NM(2), SITE(88273), t146527, uint32_t(1)); }); });
}
} }
(void)({ const Value t146529 = l_63624; ({ const Value t146530[] = {Value(function(w9773, "", 2, {}, 2))}; invoke(t146529, NM(78), SITE(88274), t146530, uint32_t(1)); }); });
(void)({ double t146531 = (num(get(T6_63617, NM(481), SITE(88275))) - (4.0 * mm_63621)); double t146532 = (f9772(0.0, T6_63617) - (3.0 * mm_63621)); f542(K2_63615, Value(t146531), Value(t146532), Value((mm_63621 * 1.12)), made(SHAPE(1534), {get(i_63616, NM(516), SITE(88276)), get(T6_63617, NM(484), SITE(88277)), get(T6_63617, NM(49), SITE(88278))})); });
for (Walk t146533(l_63624); t146533.next();) { const Value t146534 = listOf(t146533.now()); Value a2_63630 = element(t146534, 0.0); Value up6_63631 = element(t146534, 1.0); Value j_63632 = element(t146534, 2.0);
(void)({ Value t146540 = ({ Value t146535 = get(T6_63617, NM(481), SITE(88279)); add(t146535, Value((num(a2_63630) * mm_63621))); }); double t146541 = (({ Value t146536 = get(T6_63617, NM(8), SITE(88280)); (num(t146536) - (num(up6_63631) * mm_63621)); }) + 1.5); double t146542 = (mm_63621 * (0.92 + (0.16 * num(({ const Value t146537[] = {Value(5.0), j_63632}; call(r4_63619, undefined, t146537, uint32_t(2)); }))))); f536(K2_63615, t146540, Value(t146541), Value(t146542), made(SHAPE(1535), {Value((8.0 + (6.0 * num(({ const Value t146538[] = {Value(4.0), j_63632}; call(r4_63619, undefined, t146538, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146539[] = {Value(6.0), j_63632}; call(r4_63619, undefined, t146539, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63616, NM(516), SITE(88281))) * 7.0)), j_63632), get(T6_63617, NM(484), SITE(88282)), get(T6_63617, NM(49), SITE(88283))})); });
}
return undefined;
}
// sag 42186
Value f9802(Value p_63799, Value q2_63800, double u2_63801, double d_63802) { Globals& G = *now_; 
return listed({({ const Value t147026[] = {element(p_63799, 0.0), element(q2_63800, 0.0), Value(u2_63801)}; call(G.mix3_265, undefined, t147026, uint32_t(3)); }), Value((num(({ const Value t147027[] = {element(p_63799, 1.0), element(q2_63800, 1.0), Value(u2_63801)}; call(G.mix3_265, undefined, t147027, uint32_t(3)); })) - (((d_63802 * 4.0) * u2_63801) * (1.0 - u2_63801))))});
}
// shade3 45468
Value w10028(const Call& c) { (void)c;     Value sd_65510 = c[0]; Value e_65511 = c[1]; Value n3_65512 = c[2]; 
double v_65514 = f10029(e_65511, sd_65510, n3_65512);
return Value(((v_65514 == f10029(Value((num(e_65511) - 1.0)), sd_65510, n3_65512)) ? Jmod((v_65514 + 1.0), num(n3_65512)) : v_65514));
}
// q2 46315
Value f10087(Value u_65678, Value K2_65670) { Globals& G = *now_; 
return ({ const Value t152282 = K2_65670; ({ const Value t152283[] = {({ const Value t152284 = K2_65670; ({ const Value t152285[] = {({ const Value t152286 = get(K2_65670, NM(207), SITE(92111)); ({ const Value t152287[] = {u_65678}; invoke(t152286, NM(193), SITE(92112), t152287, uint32_t(1)); }); }), G.WARM3_1031, Value((0.5 * num(({ const Value t152288 = get(K2_65670, NM(207), SITE(92113)); ({ const Value t152289[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152288, NM(220), SITE(92114), t152289, uint32_t(4)); }); }))))}; invoke(t152284, NM(480), SITE(92115), t152285, uint32_t(3)); }); }), Value(0.75)}; invoke(t152282, NM(479), SITE(92116), t152283, uint32_t(2)); }); });
}
// far8 48830
Value w10223(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_66331 = c.fn->held_()[0]; const Value X_66323 = c.fn->held_()[1]; const Value side8_66324 = c.fn->held_()[2];  Value z_66338 = c[0]; 
return Value((num(H7_66331) - num(({ const Value t153907 = self; ({ const Value t153908[] = {X_66323, z_66338, side8_66324}; invoke(t153907, NM(611), SITE(93150), t153908, uint32_t(3)); }); }))));
}
// function 49728
Value w10331(const Call& c) { (void)c;     Value v_66878 = c[0]; 
return Value((num(v_66878) * 0.97));
}
// fill 49747
Value f10335(Value col_66898, Value css12_66851, Value c2_66849) { 
(void)({ const Value t155025 = ({ const Value t155024[] = {col_66898}; call(css12_66851, undefined, t155024, uint32_t(1)); }); set(c2_66849, NM(27), t155025, SITE(93868)); t155025; });
(void)({ const Value t155026 = c2_66849; invoke(t155026, NM(204), SITE(93869), nullptr, uint32_t(0)); });
return undefined;
}
// edge8 49839
Value w10343(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66969 = c[0]; 
return ({ const Value t155131 = self; ({ const Value t155132[] = {X_66969}; invoke(t155131, NM(452), SITE(93991), t155132, uint32_t(1)); }); });
}
// function 50613
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     const Value t155428 = listOf(c[0]); Value x_67203 = element(t155428, 0.0); Value z_67204 = element(t155428, 1.0); Value n3_67205 = element(t155428, 2.0); 
return listed({({ const Value t155429[] = {get(({ const Value t155430[] = {Value(0.0), Value(double(i32(num(n3_67205)) & i32(1.0)))}; call(G.sits_1647, undefined, t155430, uint32_t(2)); }), NM(817), SITE(94147)), x_67203, Value(1.6)}; call(G.placed2_1648, undefined, t155429, uint32_t(3)); }), z_67204, n3_67205});
}
// secs 52801
Value w10595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67931 = c[0]; Value l_67932 = c[1]; 
return ({ const Value t157291 = get(get(get(self, NM(807), SITE(95942)), NM(1520), SITE(95943)), NM(863), SITE(95944)); ({ const Value t157292[] = {o_67931, Value(((num(l_67932) - num(({ const Value t157293 = self; ({ const Value t157294[] = {o_67931}; invoke(t157293, NM(753), SITE(95945), t157294, uint32_t(1)); }); }))) * 3.7))}; invoke(t157291, NM(166), SITE(95946), t157292, uint32_t(2)); }); });
}
// way 54238
Value w10720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68662 = c[0]; Value t_68663 = c[1]; Value me_68664 = c[2]; Value W9_68665 = c[3]; Value t159134 = c[4]; if (t159134.undef()) t159134 = Value(false); Value ask2_68666 = t159134; 
Value S44_68667 = get(self, NM(863), SITE(97798));
(void)({ const Value t159135 = (less(get(o_68662, NM(370), SITE(97799)), Value(0.0), 1) ? o_68662 : null); set(S44_68667, NM(382), t159135, SITE(97800)); t159135; });
(void)({ const Value t159138 = ({ const Value t159136 = self; ({ const Value t159137[] = {o_68662}; invoke(t159136, NM(3063), SITE(97801), t159137, uint32_t(1)); }); }); set(S44_68667, NM(459), t159138, SITE(97802)); t159138; });
Value r4_68668 = ({ const Value t159139 = self; ({ const Value t159140[] = {o_68662, t_68663, me_68664, W9_68665, ask2_68666}; invoke(t159139, NM(3064), SITE(97803), t159140, uint32_t(5)); }); });
(void)({ const Value t159141 = null; set(S44_68667, NM(382), t159141, SITE(97804)); t159141; });
(void)({ const bool t159142 = false; set(S44_68667, NM(459), Value(t159142), SITE(97805)); t159142; });
return r4_68668;
}
// way_ 54251
Value w10722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68670 = c[0]; Value t_68671 = c[1]; Value me_68672 = c[2]; Value W9_68673 = c[3]; Value ask2_68674 = c[4]; 
Value S44_68675 = get(self, NM(863), SITE(97809)); Value l_68676 = ({ const Value t159143 = S44_68675; ({ const Value t159144[] = {o_68670, t_68671, me_68672, W9_68673}; invoke(t159143, NM(100), SITE(97810), t159144, uint32_t(4)); }); }); Value a2_68677 = ({ const Value t159145 = S44_68675; ({ const Value t159146[] = {o_68670, t_68671, me_68672, W9_68673, l_68676}; invoke(t159145, NM(208), SITE(97811), t159146, uint32_t(5)); }); });
if (truthy(({ const Value t159147 = a2_68677; !truthy(t159147) ? t159147 : Value(!truthy(get(a2_68677, NM(3039), SITE(97812)))); }))) {
return a2_68677;
}
if (truthy(ask2_68674)) {
return ({ const Value t159150 = a2_68677; truthy(t159150) ? t159150 : ({ const Value t159148 = S44_68675; ({ const Value t159149[] = {o_68670, t_68671, me_68672, W9_68673, l_68676}; invoke(t159148, NM(86), SITE(97813), t159149, uint32_t(5)); }); }); });
}
Value c2_68678 = ({ const bool t159153 = less(t_68671, Value(1.6), 0); !t159153 ? Value(t159153) : ({ const Value t159151 = S44_68675; ({ const Value t159152[] = {o_68670, t_68671, me_68672, W9_68673}; invoke(t159151, NM(3065), SITE(97814), t159152, uint32_t(4)); }); }); });
return ({ const Value t159166 = ({ const Value t159165 = ({ const Value t159161 = ({ const Value t159158 = ({ const Value t159154 = c2_68678; truthy(t159154) ? t159154 : a2_68677; }); truthy(t159158) ? t159158 : ({ const bool t159157 = less(t_68671, Value(1.6), 0); !t159157 ? Value(t159157) : ({ const Value t159155 = S44_68675; ({ const Value t159156[] = {o_68670, t_68671, me_68672, W9_68673}; invoke(t159155, NM(245), SITE(97815), t159156, uint32_t(4)); }); }); }); }); truthy(t159161) ? t159161 : ({ const Value t159159 = S44_68675; ({ const Value t159160[] = {o_68670, t_68671, me_68672, W9_68673, l_68676}; invoke(t159159, NM(86), SITE(97816), t159160, uint32_t(5)); }); }); }); truthy(t159165) ? t159165 : ({ const bool t159164 = less(t_68671, Value(1.6), 0); !t159164 ? Value(t159164) : ({ const Value t159162 = S44_68675; ({ const Value t159163[] = {o_68670, t_68671, me_68672, W9_68673, Value(true)}; invoke(t159162, NM(245), SITE(97817), t159163, uint32_t(5)); }); }); }); }); truthy(t159166) ? t159166 : null; });
}
// comes 54606
Value w10741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68833 = c[0]; Value c2_68834 = c[1]; 
Value T6_68835 = get(self, NM(807), SITE(98409)); double gap3_68836 = ({ double t159700 = ({ double t159698 = ({ Value t159697 = get(({ const Value t159695 = self; ({ const Value t159696[] = {c2_68834, get(o_68833, NM(370), SITE(98410))}; invoke(t159695, NM(1294), SITE(98411), t159696, uint32_t(2)); }); }), NM(103), SITE(98412)); (num(t159697) - num(get(o_68833, NM(103), SITE(98413)))); }); (t159698 * num(get(o_68833, NM(370), SITE(98414)))); }); (t159700 + (num(({ Value t159699 = get(o_68833, NM(85), SITE(98415)); add(t159699, get(c2_68834, NM(85), SITE(98416))); })) / 2.0)); }); double t_68837 = (gap3_68836 / Jmax(2.0, ({ Value t159701 = get(o_68833, NM(296), SITE(98417)); (num(t159701) - num(get(c2_68834, NM(296), SITE(98418)))); })));
if ((({ double t159705 = ({ double t159703 = ({ Value t159702 = get(c2_68834, NM(103), SITE(98419)); (num(t159702) - num(get(o_68833, NM(103), SITE(98420)))); }); (t159703 * num(get(o_68833, NM(370), SITE(98421)))); }); (t159705 - (num(({ Value t159704 = get(o_68833, NM(85), SITE(98422)); add(t159704, get(c2_68834, NM(85), SITE(98423))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t159706(get(T6_68835, NM(117), SITE(98424))); t159706.next();) { Value q2_68843 = t159706.now();
if ((((({ Value t159707 = get(q2_68843, NM(370), SITE(98425)); !equal(t159707, get(o_68833, NM(370), SITE(98426))); }) && !truthy(get(q2_68843, NM(757), SITE(98427)))) && !truthy(({ const Value t159708[] = {q2_68843}; call(G.slow_1823, undefined, t159708, uint32_t(1)); }))) && ({ Value t159709 = get(q2_68843, NM(103), SITE(98428)); Value t159710 = get(q2_68843, NM(296), SITE(98429)); f10742(t159709, t159710, get(q2_68843, NM(85), SITE(98430)), o_68833, t_68837); }))) {
return Value(true);
}
}
return Value((((!equal(o_68833, T6_68835) && less(get(o_68833, NM(370), SITE(98431)), Value(0.0), 0)) && !equal(get(T6_68835, NM(3046), SITE(98432)), null)) && ({ Value t159711 = get(T6_68835, NM(103), SITE(98433)); double t159712 = Jmax(0.0, num(get(T6_68835, NM(296), SITE(98434)))); f10742(t159711, Value(t159712), get(T6_68835, NM(85), SITE(98435)), o_68833, t_68837); })));
}
// at5 55004
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value l_68996 = c[0]; Value h4_68997 = c[1]; 
double i_68998 = Jmod(std::floor(num(h4_68997)), 24.0); double f3_68999 = (num(h4_68997) - std::floor(num(h4_68997)));
return ({ const Value t160260[] = {element(l_68996, i_68998), element(l_68996, Jmod((i_68998 + 1.0), 24.0)), Value(f3_68999)}; call(G.mix3_265, undefined, t160260, uint32_t(3)); });
}
// touch 55351
Value w10806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69141 = c[0]; 
return Value((num(add(({ Value t160738 = ({ const Value t160736[] = {o_69141}; call(G.halfOf_1802, undefined, t160736, uint32_t(1)); }); add(t160738, ({ const Value t160737[] = {self}; call(G.halfOf_1802, undefined, t160737, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// shore6 57116
Value f10930(double k_69847, double X_69848, double l_69849, double d_69850, double side8_69851, Value h4_69852, Value more8_69853, Value near14_69761, Value far8_69762, Value pit3_69767) { 
double v_69854 = (less(({ const Value t162894[] = {Value(24.0)}; call(h4_69852, undefined, t162894, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69855 = (l_69849 / 2.0); Value o_69856 = ({ const Value t162895 = ((side8_69851 > 0.0) ? near14_69761 : far8_69762); ({ const Value t162896[] = {Value((X_69848 + L5_69855))}; call(t162895, undefined, t162896, uint32_t(1)); }); }); double at19_69857 = (side8_69851 * 0.06);
(void)({ const Value t162897[] = {Value(k_69847), Value((X_69848 + L5_69855)), o_69856, listed({Value(at19_69857), Value(0.0), Value((d_69850 * 0.9)), Value((L5_69855 * 0.52)), Value(at19_69857), Value(((v_69854 * L5_69855) * 0.52)), Value((d_69850 * (0.45 + (0.4 * num(({ const Value t162898[] = {Value(25.0)}; call(h4_69852, undefined, t162898, uint32_t(1)); })))))), Value((L5_69855 * 0.34)), Value(at19_69857), Value((((-v_69854) * L5_69855) * 0.46)), Value((d_69850 * (0.5 + (0.35 * num(({ const Value t162899[] = {Value(26.0)}; call(h4_69852, undefined, t162899, uint32_t(1)); })))))), Value((L5_69855 * 0.3)), Value(at19_69857), Value(((v_69854 * L5_69855) * 0.8)), Value((d_69850 * 0.4)), Value((L5_69855 * 0.17))}), ({ Obj* t162900 = object(2); t162900->put(NM(452), Value(1.0)); copyInto(t162900, more8_69853); Value{t162900}; })}; call(pit3_69767, undefined, t162897, uint32_t(5)); });
return undefined;
}
// function 57169
Value w10939(const Call& c) { (void)c;   const Value h4_69905 = c.fn->held_()[0]; Box* e_69910 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69911 = c[0]; 
return ({ const Value t162994[] = {add(q2_69911, Value((20.0 * num(e_69910->v))))}; call(h4_69905, undefined, t162994, uint32_t(1)); });
}
// tog 57427
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_70182 = c[0]; Value T6_70183 = c[1]; Value up6_70184 = c[2]; Value t163461 = c[3]; if (t163461.undef()) t163461 = Value(0.5); Value r4_70185 = t163461; 
return Value(({ Value t163464 = ({ const Value t163462[] = {Value(Jmod(num(t_70182), num(T6_70183))), r4_70185, add(r4_70185, Value(0.6))}; call(G.ease3_1942, undefined, t163462, uint32_t(3)); }); (num(t163464) * (1.0 - num(({ const Value t163463[] = {Value(Jmod(num(t_70182), num(T6_70183))), add(add(r4_70185, Value(0.6)), up6_70184), add(add(r4_70185, Value(1.2)), up6_70184)}; call(G.ease3_1942, undefined, t163463, uint32_t(3)); })))); }));
}
// steady 57650
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value t_70338 = c[0]; 
return made(SHAPE(1747), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t163724[] = {Value((num(t_70338) * 3.0))}; call(G.sin4_1932, undefined, t163724, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// between2 60477
Value w11146(const Call& c) { (void)c;     Value a2_70498 = c[0]; Value b_70499 = c[1]; Value k_70500 = c[2]; 
return (less(k_70500, Value(0.0), 2) ? a2_70498 : (less(k_70500, Value(1.0), 3) ? b_70499 : ({ const Value t163977 = a2_70498; ({ const Value t163978[] = {Value(function(w11147, "", 2, {b_70499, k_70500}, 2))}; invoke(t163977, NM(16), SITE(102214), t163978, uint32_t(1)); }); })));
}
// function 68320
static Sleeper g11429(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71591 = c[0]; 
Value o_71592 = ({ const Value t167876 = S44_71591; ({ const Value t167877[] = {TX(1135)}; invoke(t167876, NM(1138), SITE(105089), t167877, uint32_t(1)); }); }); Value d_71593 = ({ const Value t167878 = S44_71591; ({ const Value t167879[] = {({ const Value t167880[] = {S44_71591}; call(G.breed_2178, undefined, t167880, uint32_t(1)); }), o_71592}; invoke(t167878, NM(1139), SITE(105090), t167879, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167881 = o_71592; ({ const Value t167882[] = {get(S44_71591, NM(7), SITE(105091)), get(S44_71591, NM(522), SITE(105092))}; invoke(t167881, NM(1136), SITE(105093), t167882, uint32_t(2)); }); })});
Value b_71594 = ({ const Value t167883 = S44_71591; ({ const Value t167884[] = {TX(1283), add(get(S44_71591, NM(7), SITE(105094)), Value(0.8)), Value((num(get(S44_71591, NM(522), SITE(105095))) - 0.05))}; invoke(t167883, NM(411), SITE(105096), t167884, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167885 = o_71592; ({ const Value t167886[] = {TX(1239), Value(1.6), made(SHAPE(299), {TX(1263), Value(1.0)})}; invoke(t167885, NM(1140), SITE(105097), t167886, uint32_t(3)); }); })});
(void)({ const bool t167887 = true; set(d_71593, NM(1141), Value(t167887), SITE(105098)); t167887; });
(void)(co_await Each{({ const Value t167888 = d_71593; ({ const Value t167889[] = {add(get(S44_71591, NM(7), SITE(105099)), Value(0.35)), Value((num(get(S44_71591, NM(522), SITE(105100))) - 0.06))}; invoke(t167888, NM(1136), SITE(105101), t167889, uint32_t(2)); }); })});
(void)({ const double t167890 = 1.0; set(d_71593, NM(370), Value(t167890), SITE(105102)); t167890; });
(void)({ const double t167891 = 0.9; set(d_71593, NM(1006), Value(t167891), SITE(105103)); t167891; });
(void)({ const Value t167892 = S44_71591; ({ const Value t167893[] = {TX(1373), Value((-24.0)), d_71593}; invoke(t167892, NM(1122), SITE(105104), t167893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167894 = o_71592; ({ const Value t167895[] = {TX(1213), ({ const Value t167896 = S44_71591; ({ const Value t167897[] = {Value(5.0), Value(9.0)}; invoke(t167896, NM(126), SITE(105105), t167897, uint32_t(2)); }); })}; invoke(t167894, NM(1140), SITE(105106), t167895, uint32_t(2)); }); })});
(void)({ const double t167898 = 0.0; set(d_71593, NM(1006), Value(t167898), SITE(105107)); t167898; });
(void)(co_await Each{({ const Value t167899 = o_71592; ({ const Value t167900[] = {TX(1238), Value(1.4)}; invoke(t167899, NM(1140), SITE(105108), t167900, uint32_t(2)); }); })});
(void)({ const bool t167901 = true; set(b_71594, NM(1144), Value(t167901), SITE(105109)); t167901; });
(void)({ const bool t167902 = false; set(d_71593, NM(1141), Value(t167902), SITE(105110)); t167902; });
(void)(co_await Each{({ const Value t167903 = o_71592; invoke(t167903, NM(143), SITE(105111), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roll6 68411
static Sleeper g11436(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71611 = c.fn->held_()[0]; const Value b_71612 = c.fn->held_()[1]; const Value S44_71609 = c.fn->held_()[2]; Value x_71614 = c[0]; Value end2_71615 = c[1]; 
(void)({ const Value t168067 = TX(2060); set(a2_71611, NM(698), t168067, SITE(105226)); t168067; });
(void)({ const Value t168068 = TX(2060); set(a2_71611, NM(361), t168068, SITE(105227)); t168068; });
double dir_71616 = (less(x_71614, get(a2_71611, NM(7), SITE(105228)), 0) ? (-1.0) : 1.0);
(void)({ const double t168070 = ({ const double t168069 = dir_71616; set(b_71612, NM(370), Value(t168069), SITE(105229)); t168069; }); set(a2_71611, NM(370), Value(t168070), SITE(105230)); t168070; });
while ((((num(x_71614) - num(get(a2_71611, NM(7), SITE(105231)))) * dir_71616) > 0.0)) {
{
Value dt_71617 = (co_await Rest{undefined});
if (truthy(({ const Value t168071 = get(S44_71609, NM(1093), SITE(105232)); ({ const Value t168072[] = {add(get(a2_71611, NM(7), SITE(105233)), Value((dir_71616 * 1.2))), get(a2_71611, NM(522), SITE(105234)), get(a2_71611, NM(7), SITE(105235)), get(a2_71611, NM(522), SITE(105236))}; invoke(t168071, NM(1156), SITE(105237), t168072, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t168073 = a2_71611; const Value t168075 = get(t168073, NM(7), SITE(105238)); const Value t168076 = add(t168075, Value(((dir_71616 * 3.4) * num(dt_71617)))); set(t168073, NM(7), t168076, SITE(105239)); t168076; });
(void)({ const Value t168077 = add(get(a2_71611, NM(7), SITE(105240)), Value((dir_71616 * 0.1))); set(b_71612, NM(7), t168077, SITE(105241)); t168077; });
}
}
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68703
static Sleeper g11459(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71677 = c[0]; 
Value n3_71678 = ({ const Value t168658 = S44_71677; ({ const Value t168659[] = {Value(2.0), Value(3.0)}; invoke(t168658, NM(1137), SITE(105642), t168659, uint32_t(2)); }); }); Value l_71679 = Value(array());
{ double i_71680 = 0.0;
for (; less(Value(i_71680), n3_71678, 0); (i_71680 = (i_71680 + 1.0))) {
{
Value a2_71681 = ({ const Value t168661 = S44_71677; ({ const Value t168662[] = {({ const Value t168663 = S44_71677; ({ const Value t168664[] = {TX(1169), TX(1346), TX(1123)}; invoke(t168663, NM(1137), SITE(105643), t168664, uint32_t(3)); }); }), TX(13)}; invoke(t168661, NM(1138), SITE(105644), t168662, uint32_t(2)); }); });
(void)({ const Value t168665 = a2_71681; const Value t168667 = get(t168665, NM(7), SITE(105645)); const double t168668 = (num(t168667) - (i_71680 * 0.8)); set(t168665, NM(7), Value(t168668), SITE(105646)); t168668; });
(void)({ const Value t168669 = l_71679; ({ const Value t168670[] = {a2_71681}; invoke(t168669, NM(2), SITE(105647), t168670, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t168671 = S44_71677; ({ Arr* t168672 = array(1); spread(t168672, ({ const Value t168673 = l_71679; ({ const Value t168674[] = {Value(function(w11460, "", 2, {S44_71677}, 2))}; invoke(t168673, NM(16), SITE(105648), t168674, uint32_t(1)); }); })); const Value t168672r = invoke(t168671, NM(292), SITE(105649), t168672->a, uint32_t(t168672->n)); keep(t168672); t168672r; }); })});
(void)({ const Value t168675 = l_71679; ({ const Value t168676[] = {Value(function(w11461, "", 1, {}, 2))}; invoke(t168675, NM(21), SITE(105650), t168676, uint32_t(1)); }); });
{ double i_71685 = 0.0;
for (; (i_71685 < 3.0); (i_71685 = (i_71685 + 1.0))) {
{
(void)(co_await Each{({ const Value t168678 = S44_71677; ({ Arr* t168679 = array(2); t168679->push(({ const Value t168680 = element(l_71679, 0.0); ({ const Value t168681[] = {TX(1449), Value(2.6), made(SHAPE(182), {TX(636)})}; invoke(t168680, NM(1140), SITE(105651), t168681, uint32_t(3)); }); })); spread(t168679, ({ const Value t168684 = ({ const Value t168682 = l_71679; ({ const Value t168683[] = {Value(1.0)}; invoke(t168682, NM(74), SITE(105652), t168683, uint32_t(1)); }); }); ({ const Value t168685[] = {Value(function(w11462, "", 1, {S44_71677}, 2))}; invoke(t168684, NM(16), SITE(105653), t168685, uint32_t(1)); }); })); const Value t168679r = invoke(t168678, NM(292), SITE(105654), t168679->a, uint32_t(t168679->n)); keep(t168679); t168679r; }); })});
if (truthy(({ const Value t168686 = S44_71677; ({ const Value t168687[] = {Value(0.5)}; invoke(t168686, NM(124), SITE(105655), t168687, uint32_t(1)); }); }))) {
(void)({ const Value t168688 = S44_71677; ({ const Value t168689[] = {TX(1392), Value((-20.0)), element(l_71679, 0.0)}; invoke(t168688, NM(1122), SITE(105656), t168689, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t168690 = element(l_71679, 0.0); ({ const Value t168691[] = {TX(636), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t168690, NM(1140), SITE(105657), t168691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168692 = S44_71677; ({ Arr* t168693 = array(1); spread(t168693, ({ const Value t168694 = l_71679; ({ const Value t168695[] = {Value(function(w11463, "", 1, {}, 2))}; invoke(t168694, NM(16), SITE(105658), t168695, uint32_t(1)); }); })); const Value t168693r = invoke(t168692, NM(292), SITE(105659), t168693->a, uint32_t(t168693->n)); keep(t168693); t168693r; }); })});
co_return undefined;
}
Value w11459(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11459(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 69993
Value w11532(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71916 = c.fn->held_()[0];  Value dt_71929 = c[0]; 
(void)({ const Value t169828 = self; const Value t169830 = get(t169828, NM(1054), SITE(106529)); const Value t169831 = add(t169830, Value(({ double t169835 = ({ double t169834 = ({ double t169832 = (num(dt_71929) * G.TAU20_2217); (t169832 * num(get(q2_71916, NM(2706), SITE(106530)))); }); (t169834 / Jpow(num(({ const Value t169833 = get(self, NM(152), SITE(106531)); truthy(t169833) ? t169833 : Value(1.0); })), 0.5)); }); (t169835 * (less(get(self, NM(714), SITE(106532)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169828, NM(1054), t169831, SITE(106533)); t169831; });
return undefined;
}
// function 70528
Value w11604(const Call& c) { (void)c;     Value g_72135 = c[0]; 
return ({ const Value t170590 = get(g_72135, NM(1398), SITE(107245)); !truthy(t170590) ? t170590 : Value(!truthy(get(g_72135, NM(1144), SITE(107246)))); });
}
// n3 70585
double f11614(double a2_72169, double b_72170, Value R6_72160) { 
return (a2_72169 + ((b_72170 - a2_72169) * num(call(R6_72160, undefined, nullptr, uint32_t(0)))));
}
// like 70627
Value w11631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_72203 = c[0]; 
double h4_72204 = double(i32((num(({ const Value t170803 = get(get(self, NM(1145), SITE(107442)), NM(516), SITE(107443)); truthy(t170803) ? t170803 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t170804(get(get(q2_72203, NM(124), SITE(107444)), NM(80), SITE(107445))); t170804.next();) { Value c2_72205 = t170804.now();
(void)(h4_72204 = Jimul(({ double t170807 = h4_72204; double(i32(t170807) ^ i32(num(({ const Value t170805 = c2_72205; ({ const Value t170806[] = {Value(0.0)}; invoke(t170805, NM(738), SITE(107446), t170806, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_72204) >> (u32(0.0) & 31)), 997.0));
}
// indoors 70793
Value w11658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72342 = get(self, NM(1145), SITE(107700));
return (!truthy(P15_72342) ? Value(array()) : ({ const Value t171097 = ({ const Value t171095 = ({ const Value t171094 = self; invoke(t171094, NM(292), SITE(107701), nullptr, uint32_t(0)); }); ({ const Value t171096[] = {Value(function(w11659, "", 1, {}, 2))}; invoke(t171095, NM(70), SITE(107702), t171096, uint32_t(1)); }); }); ({ const Value t171098[] = {Value(function(w11660, "", 1, {self}, 2))}; invoke(t171097, NM(16), SITE(107703), t171098, uint32_t(1)); }); }));
}
// toner 70829
Value w11672(const Call& c) { (void)c;     Value K2_72367 = c[0]; Value t171178 = c[1]; if (t171178.undef()) t171178 = Value(0.0); Value k_72368 = t171178; 
return (truthy(get(K2_72367, NM(1092), SITE(107781))) ? Value(function(w11673, "", 1, {K2_72367}, 2)) : Value(function(w11674, "", 1, {K2_72367, k_72368}, 2)));
}
// helicopter 71673
Value w11768(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73018 = c[0]; Value x_73019 = c[1]; Value y_73020 = c[2]; Value m3_73021 = c[3]; Value d_73022 = c[4]; Value o_73023 = c[5]; 
double k_73024 = Jmax(num(m3_73021), 0.8);
(void)({ const Value t172421 = c2_73018; invoke(t172421, NM(35), SITE(108570), nullptr, uint32_t(0)); });
(void)({ const Value t172422 = c2_73018; ({ const Value t172423[] = {x_73019, y_73020}; invoke(t172422, NM(187), SITE(108571), t172423, uint32_t(2)); }); });
(void)({ const Value t172424 = c2_73018; ({ const Value t172425[] = {Value((num(d_73022) * 0.07))}; invoke(t172424, NM(279), SITE(108572), t172425, uint32_t(1)); }); });
(void)({ const Value t172426 = c2_73018; ({ const Value t172427[] = {Value((num(d_73022) * k_73024)), Value(k_73024)}; invoke(t172426, NM(188), SITE(108573), t172427, uint32_t(2)); }); });
(void)({ const Value t172430 = ({ const Value t172428 = o_73023; ({ const Value t172429[] = {(less(get(o_73023, NM(1206), SITE(108574)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t172428, NM(178), SITE(108575), t172429, uint32_t(1)); }); }); set(c2_73018, NM(27), t172430, SITE(108576)); t172430; });
(void)({ const Value t172431 = get(o_73023, NM(190), SITE(108577)); set(c2_73018, NM(289), t172431, SITE(108578)); t172431; });
(void)({ const double t172432 = (0.7 / k_73024); set(c2_73018, NM(290), Value(t172432), SITE(108579)); t172432; });
(void)({ const Value t172433 = c2_73018; invoke(t172433, NM(119), SITE(108580), nullptr, uint32_t(0)); });
(void)({ const Value t172434 = c2_73018; ({ const Value t172435[] = {Value(2.9), Value(0.5)}; invoke(t172434, NM(326), SITE(108581), t172435, uint32_t(2)); }); });
(void)({ const Value t172436 = c2_73018; ({ const Value t172437[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t172436, NM(327), SITE(108582), t172437, uint32_t(4)); }); });
(void)({ const Value t172438 = c2_73018; ({ const Value t172439[] = {Value((-1.2)), Value((-1.1))}; invoke(t172438, NM(276), SITE(108583), t172439, uint32_t(2)); }); });
(void)({ const Value t172440 = c2_73018; ({ const Value t172441[] = {Value((-6.0)), Value((-0.6))}; invoke(t172440, NM(276), SITE(108584), t172441, uint32_t(2)); }); });
(void)({ const Value t172442 = c2_73018; ({ const Value t172443[] = {Value((-6.6)), Value((-1.8))}; invoke(t172442, NM(276), SITE(108585), t172443, uint32_t(2)); }); });
(void)({ const Value t172444 = c2_73018; ({ const Value t172445[] = {Value((-6.1)), Value((-1.8))}; invoke(t172444, NM(276), SITE(108586), t172445, uint32_t(2)); }); });
(void)({ const Value t172446 = c2_73018; ({ const Value t172447[] = {Value((-5.4)), Value((-0.2))}; invoke(t172446, NM(276), SITE(108587), t172447, uint32_t(2)); }); });
(void)({ const Value t172448 = c2_73018; ({ const Value t172449[] = {Value((-1.3)), Value(0.7)}; invoke(t172448, NM(276), SITE(108588), t172449, uint32_t(2)); }); });
(void)({ const Value t172450 = c2_73018; ({ const Value t172451[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t172450, NM(327), SITE(108589), t172451, uint32_t(4)); }); });
(void)({ const Value t172452 = c2_73018; invoke(t172452, NM(204), SITE(108590), nullptr, uint32_t(0)); });
(void)({ const Value t172453 = c2_73018; invoke(t172453, NM(291), SITE(108591), nullptr, uint32_t(0)); });
(void)({ const Value t172456 = ({ const Value t172454 = o_73023; ({ const Value t172455[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t172454, NM(178), SITE(108592), t172455, uint32_t(1)); }); }); set(c2_73018, NM(27), t172456, SITE(108593)); t172456; });
(void)({ const Value t172457 = c2_73018; invoke(t172457, NM(119), SITE(108594), nullptr, uint32_t(0)); });
(void)({ const Value t172458 = c2_73018; ({ const Value t172459[] = {Value(2.6), Value((-0.1))}; invoke(t172458, NM(326), SITE(108595), t172459, uint32_t(2)); }); });
(void)({ const Value t172460 = c2_73018; ({ const Value t172461[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t172460, NM(327), SITE(108596), t172461, uint32_t(4)); }); });
(void)({ const Value t172462 = c2_73018; ({ const Value t172463[] = {Value(0.5), Value((-0.98))}; invoke(t172462, NM(276), SITE(108597), t172463, uint32_t(2)); }); });
(void)({ const Value t172464 = c2_73018; ({ const Value t172465[] = {Value(0.5), Value((-0.1))}; invoke(t172464, NM(276), SITE(108598), t172465, uint32_t(2)); }); });
(void)({ const Value t172466 = c2_73018; invoke(t172466, NM(277), SITE(108599), nullptr, uint32_t(0)); });
(void)({ const Value t172467 = c2_73018; ({ const Value t172468[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t172467, NM(120), SITE(108600), t172468, uint32_t(4)); }); });
(void)({ const Value t172469 = c2_73018; invoke(t172469, NM(204), SITE(108601), nullptr, uint32_t(0)); });
(void)({ const Value t172470 = c2_73018; invoke(t172470, NM(119), SITE(108602), nullptr, uint32_t(0)); });
(void)({ const Value t172471 = c2_73018; ({ const Value t172472[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2242)}; invoke(t172471, NM(275), SITE(108603), t172472, uint32_t(5)); }); });
(void)({ const Value t172473 = c2_73018; ({ const Value t172474[] = {Value((-1.6)), Value(1.6)}; invoke(t172473, NM(326), SITE(108604), t172474, uint32_t(2)); }); });
(void)({ const Value t172475 = c2_73018; ({ const Value t172476[] = {Value(2.2), Value(1.6)}; invoke(t172475, NM(276), SITE(108605), t172476, uint32_t(2)); }); });
(void)({ const Value t172477 = c2_73018; ({ const Value t172478[] = {Value((-0.6)), Value(0.9)}; invoke(t172477, NM(326), SITE(108606), t172478, uint32_t(2)); }); });
(void)({ const Value t172479 = c2_73018; ({ const Value t172480[] = {Value((-0.7)), Value(1.6)}; invoke(t172479, NM(276), SITE(108607), t172480, uint32_t(2)); }); });
(void)({ const Value t172481 = c2_73018; ({ const Value t172482[] = {Value(1.2), Value(0.9)}; invoke(t172481, NM(326), SITE(108608), t172482, uint32_t(2)); }); });
(void)({ const Value t172483 = c2_73018; ({ const Value t172484[] = {Value(1.3), Value(1.6)}; invoke(t172483, NM(276), SITE(108609), t172484, uint32_t(2)); }); });
(void)({ const Value t172485 = c2_73018; ({ const Value t172486[] = {Value(0.0), Value((-1.2))}; invoke(t172485, NM(326), SITE(108610), t172486, uint32_t(2)); }); });
(void)({ const Value t172487 = c2_73018; ({ const Value t172488[] = {Value(0.0), Value((-1.8))}; invoke(t172487, NM(276), SITE(108611), t172488, uint32_t(2)); }); });
(void)({ const Value t172489 = c2_73018; invoke(t172489, NM(291), SITE(108612), nullptr, uint32_t(0)); });
double w_73025 = (5.4 * std::cos((num(get(o_73023, NM(507), SITE(108613))) * 31.0)));
(void)({ const double t172490 = 0.35; set(c2_73018, NM(30), Value(t172490), SITE(108614)); t172490; });
(void)({ const Value t172491 = get(o_73023, NM(190), SITE(108615)); set(c2_73018, NM(27), t172491, SITE(108616)); t172491; });
(void)({ const Value t172492 = c2_73018; ({ const Value t172493[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t172492, NM(46), SITE(108617), t172493, uint32_t(4)); }); });
(void)({ const double t172494 = 1.0; set(c2_73018, NM(30), Value(t172494), SITE(108618)); t172494; });
(void)({ const Value t172495 = c2_73018; invoke(t172495, NM(119), SITE(108619), nullptr, uint32_t(0)); });
(void)({ const Value t172496 = c2_73018; ({ const Value t172497[] = {Value((-w_73025)), Value((-1.85))}; invoke(t172496, NM(326), SITE(108620), t172497, uint32_t(2)); }); });
(void)({ const Value t172498 = c2_73018; ({ const Value t172499[] = {Value(w_73025), Value((-1.85))}; invoke(t172498, NM(276), SITE(108621), t172499, uint32_t(2)); }); });
(void)({ const Value t172500 = c2_73018; invoke(t172500, NM(291), SITE(108622), nullptr, uint32_t(0)); });
(void)({ const Value t172501 = c2_73018; invoke(t172501, NM(40), SITE(108623), nullptr, uint32_t(0)); });
if (less(get(o_73023, NM(65), SITE(108624)), Value(0.1), 1)) {
(void)({ const Value t172502[] = {c2_73018, x_73019, y_73020, o_73023}; call(G.blink_2245, undefined, t172502, uint32_t(4)); });
}
return undefined;
}
// boxjack 72930
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2457;
}
// spanner 72970
Value w11873(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2463;
}
// tell 75768
Value w12044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_74378 = c[0]; Value t175544 = c[1]; if (t175544.undef()) t175544 = Value(object()); const Value t175545 = t175544; needObject(t175545); Value t175546 = get(t175545, NM(491), SITE(110788)); if (t175546.undef()) t175546 = Value(0.0); Value roof6_74379 = t175546; Value t175547 = get(t175545, NM(3067), SITE(110789)); if (t175547.undef()) t175547 = Value(false); Value easy2_74380 = t175547; Value volume_74381 = get(t175545, NM(2550), SITE(110790)); Value t175548 = get(t175545, NM(2407), SITE(110791)); if (t175548.undef()) t175548 = null; Value as_74382 = t175548; 
Value o_74383 = ({ const Value t175549 = as_74382; truthy(t175549) ? t175549 : get(self, NM(1294), SITE(110792)); });
if (!truthy(o_74383)) {
return undefined;
}
Value g_74384 = (truthy(as_74382) ? Value(0.0) : ({ const Value t175550 = self; invoke(t175550, NM(3223), SITE(110793), nullptr, uint32_t(0)); })); Value L5_74385 = listed({listed({Value(90.0), Value(({ Value t175552 = ({ const Value t175551 = get(o_74383, NM(1393), SITE(110794)); truthy(t175551) ? t175551 : Value(0.0); }); (num(t175552) * (1.0 - (0.45 * num(g_74384)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t175554 = ({ const Value t175553 = get(o_74383, NM(3189), SITE(110795)); truthy(t175553) ? t175553 : Value(0.0); }); (num(t175554) * (1.0 - (0.8 * num(g_74384)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t175555 = (truthy(as_74382) ? get(as_74382, NM(2018), SITE(110796)) : get(self, NM(3219), SITE(110797))); truthy(t175555) ? t175555 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t175558 = ({ const Value t175556 = get(o_74383, NM(542), SITE(110798)); truthy(t175556) ? t175556 : Value(0.0); }); (num(t175558) * (1.0 - num(({ const Value t175557 = get(o_74383, NM(1111), SITE(110799)); truthy(t175557) ? t175557 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t175559 = get(o_74383, NM(1376), SITE(110800)); truthy(t175559) ? t175559 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t175560 = get(o_74383, NM(564), SITE(110801)); truthy(t175560) ? t175560 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t175561 = get(o_74383, NM(271), SITE(110802)); truthy(t175561) ? t175561 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t175562[] = {Value(({ Value t175566 = ({ const Value t175563 = get(o_74383, NM(1377), SITE(110803)); truthy(t175563) ? t175563 : Value(0.0); }); (num(t175566) * num(({ const Value t175564[] = {Value((num(({ const Value t175565 = get(o_74383, NM(541), SITE(110804)); truthy(t175565) ? t175565 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t175564, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t175562, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_74383, NM(695), SITE(110805))) ? Value(1.0) : roof6_74379), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_74380) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_74382) ? Value(0.0) : ({ const Value t175567 = self; invoke(t175567, NM(3222), SITE(110806), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t175570 = ({ const Value t175568 = get(o_74383, NM(542), SITE(110807)); truthy(t175568) ? t175568 : Value(0.0); }); (num(t175570) * num(({ const Value t175569 = get(o_74383, NM(1111), SITE(110808)); truthy(t175569) ? t175569 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110810))) ? Value(0.0) : ({ const Value t175571 = get(o_74383, NM(541), SITE(110809)); truthy(t175571) ? t175571 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_74382) ? Value(0.0) : ({ const Value t175572 = get(self, NM(432), SITE(110811)); truthy(t175572) ? t175572 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_74382) ? Value(0.0) : ({ const Value t175573 = get(self, NM(3221), SITE(110812)); truthy(t175573) ? t175573 : Value(0.0); })), Value(0.04)})});
if (truthy(as_74382)) {
(void)({ const Value t175574 = L5_74385; ({ const Value t175575[] = {listed({Value(102.0), ({ const Value t175576 = get(as_74382, NM(255), SITE(110813)); truthy(t175576) ? t175576 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t175577 = get(as_74382, NM(732), SITE(110814)); !t175577.none() ? t175577 : Value(20.0); }), Value(0.5)})}; invoke(t175574, NM(2), SITE(110815), t175575, uint32_t(2)); }); });
}
if (!equal(volume_74381, ({ 0.0; undefined; }))) {
(void)({ const Value t175578 = L5_74385; ({ const Value t175579[] = {listed({Value(98.0), volume_74381, Value(0.01)})}; invoke(t175578, NM(2), SITE(110816), t175579, uint32_t(1)); }); });
}
for (Walk t175580(L5_74385); t175580.next();) { const Value t175581 = listOf(t175580.now()); Value k_74386 = element(t175581, 0.0); Value v_74387 = element(t175581, 1.0); Value e_74388 = element(t175581, 2.0);
if (((({ Value t175582 = element(G.TOLD2_2388, k_74386); equal(t175582, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2388, k_74386)) - num(v_74387)))), e_74388, 3)) || (equal(v_74387, Value(0.0)) && !equal(element(G.TOLD2_2388, k_74386), Value(0.0))))) {
{
(void)({ const Value t175583 = v_74387; put(G.TOLD2_2388, k_74386, t175583); t175583; });
(void)({ const Value t175584[] = {k_74386, Value(num(({ const Value t175585 = v_74387; ({ const Value t175586[] = {Value(3.0)}; invoke(t175585, NM(437), SITE(110817), t175586, uint32_t(1)); }); })))}; call(send2_74378, undefined, t175584, uint32_t(2)); });
}
}
}
return undefined;
}
// garment 76116
Value w12076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74500 = c[0]; Value P15_74501 = c[1]; Value k_74502 = c[2]; Value t175895 = c[3]; if (t175895.undef()) t175895 = Value(0.0); Value f3_74503 = t175895; Value t175896 = c[4]; if (t175896.undef()) t175896 = Value(0.0); Value g_74504 = t175896; 
(void)({ const Value t175898 = ({ const Value t175897[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74502)}; call(P15_74501, undefined, t175897, uint32_t(1)); }); set(c2_74500, NM(27), t175898, SITE(111096)); t175898; });
(void)({ const Value t175899 = c2_74500; invoke(t175899, NM(119), SITE(111097), nullptr, uint32_t(0)); });
if ((equal(k_74502, Value(0.0)) || equal(k_74502, Value(4.0)))) {
{
double W9_74505 = (truthy(k_74502) ? 0.35 : 0.8); double H7_74506 = (truthy(k_74502) ? 0.9 : 1.3);
(void)({ const Value t175900 = c2_74500; ({ const Value t175901[] = {Value((-W9_74505)), Value(0.0)}; invoke(t175900, NM(326), SITE(111098), t175901, uint32_t(2)); }); });
(void)({ const Value t175902 = c2_74500; ({ const Value t175903[] = {Value(0.0), Value((0.06 * num(g_74504))), Value(W9_74505), Value(0.0)}; invoke(t175902, NM(327), SITE(111099), t175903, uint32_t(4)); }); });
(void)({ const Value t175904 = c2_74500; ({ const Value t175905[] = {Value((W9_74505 + (0.25 * num(f3_74503)))), Value(((-H7_74506) * 0.5)), Value((W9_74505 + (0.3 * num(g_74504)))), Value((-H7_74506))}; invoke(t175904, NM(327), SITE(111100), t175905, uint32_t(4)); }); });
(void)({ const Value t175906 = c2_74500; ({ const Value t175907[] = {Value(0.0), Value(((-H7_74506) + (0.2 * num(f3_74503)))), Value(((-W9_74505) + (0.3 * num(g_74504)))), Value(((-H7_74506) + (0.1 * num(f3_74503))))}; invoke(t175906, NM(327), SITE(111101), t175907, uint32_t(4)); }); });
(void)({ const Value t175908 = c2_74500; ({ const Value t175909[] = {Value(((-W9_74505) + (0.25 * num(f3_74503)))), Value(((-H7_74506) * 0.5)), Value((-W9_74505)), Value(0.0)}; invoke(t175908, NM(327), SITE(111102), t175909, uint32_t(4)); }); });
}
} else {
if (equal(k_74502, Value(1.0))) {
{
(void)({ const Value t175910 = c2_74500; ({ const Value t175911[] = {Value((-0.24)), Value(0.0)}; invoke(t175910, NM(326), SITE(111103), t175911, uint32_t(2)); }); });
(void)({ const Value t175912 = c2_74500; ({ const Value t175913[] = {Value(0.24), Value(0.0)}; invoke(t175912, NM(276), SITE(111104), t175913, uint32_t(2)); }); });
(void)({ const Value t175914 = c2_74500; ({ const Value t175915[] = {Value((0.62 + (0.1 * num(g_74504)))), Value(((-0.3) + (0.25 * num(f3_74503))))}; invoke(t175914, NM(276), SITE(111105), t175915, uint32_t(2)); }); });
(void)({ const Value t175916 = c2_74500; ({ const Value t175917[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74503))))}; invoke(t175916, NM(276), SITE(111106), t175917, uint32_t(2)); }); });
(void)({ const Value t175918 = c2_74500; ({ const Value t175919[] = {Value(0.26), Value((-0.24))}; invoke(t175918, NM(276), SITE(111107), t175919, uint32_t(2)); }); });
(void)({ const Value t175920 = c2_74500; ({ const Value t175921[] = {Value((0.3 + (0.1 * num(f3_74503)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74503)))), Value((-0.78))}; invoke(t175920, NM(327), SITE(111108), t175921, uint32_t(4)); }); });
(void)({ const Value t175922 = c2_74500; ({ const Value t175923[] = {Value(((-0.24) + (0.2 * num(f3_74503)))), Value((-0.76))}; invoke(t175922, NM(276), SITE(111109), t175923, uint32_t(2)); }); });
(void)({ const Value t175924 = c2_74500; ({ const Value t175925[] = {Value(((-0.28) + (0.1 * num(f3_74503)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175924, NM(327), SITE(111110), t175925, uint32_t(4)); }); });
(void)({ const Value t175926 = c2_74500; ({ const Value t175927[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74503))))}; invoke(t175926, NM(276), SITE(111111), t175927, uint32_t(2)); }); });
(void)({ const Value t175928 = c2_74500; ({ const Value t175929[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74503))))}; invoke(t175928, NM(276), SITE(111112), t175929, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175930 = c2_74500; ({ const Value t175931[] = {Value((-0.22)), Value(0.0)}; invoke(t175930, NM(326), SITE(111113), t175931, uint32_t(2)); }); });
(void)({ const Value t175932 = c2_74500; ({ const Value t175933[] = {Value(0.22), Value(0.0)}; invoke(t175932, NM(276), SITE(111114), t175933, uint32_t(2)); }); });
(void)({ const Value t175934 = c2_74500; ({ const Value t175935[] = {Value((0.3 + (0.15 * num(f3_74503)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74503)))), Value((-1.02))}; invoke(t175934, NM(327), SITE(111115), t175935, uint32_t(4)); }); });
(void)({ const Value t175936 = c2_74500; ({ const Value t175937[] = {Value((0.07 + (0.35 * num(f3_74503)))), Value((-1.02))}; invoke(t175936, NM(276), SITE(111116), t175937, uint32_t(2)); }); });
(void)({ const Value t175938 = c2_74500; ({ const Value t175939[] = {Value(0.0), Value((-0.34))}; invoke(t175938, NM(276), SITE(111117), t175939, uint32_t(2)); }); });
(void)({ const Value t175940 = c2_74500; ({ const Value t175941[] = {Value(((-0.09) + (0.35 * num(g_74504)))), Value((-1.0))}; invoke(t175940, NM(276), SITE(111118), t175941, uint32_t(2)); }); });
(void)({ const Value t175942 = c2_74500; ({ const Value t175943[] = {Value(((-0.26) + (0.35 * num(g_74504)))), Value((-0.98))}; invoke(t175942, NM(276), SITE(111119), t175943, uint32_t(2)); }); });
(void)({ const Value t175944 = c2_74500; ({ const Value t175945[] = {Value(((-0.26) + (0.1 * num(g_74504)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175944, NM(327), SITE(111120), t175945, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175946 = c2_74500; invoke(t175946, NM(277), SITE(111121), nullptr, uint32_t(0)); });
(void)({ const Value t175947 = c2_74500; invoke(t175947, NM(204), SITE(111122), nullptr, uint32_t(0)); });
(void)({ const Value t175948 = c2_74500; invoke(t175948, NM(291), SITE(111123), nullptr, uint32_t(0)); });
return undefined;
}
// function 76428
Value w12099(const Call& c) { (void)c;   const Value P15_74589 = c.fn->held_()[0]; const Value c2_74584 = c.fn->held_()[1]; const double side8_74602 = num(c.fn->held_()[2]); const Value fallen_74601 = c.fn->held_()[3]; const Value st6_74592 = c.fn->held_()[4]; const bool white2_74599 = truthy(c.fn->held_()[5]); const Value snow2_74600 = c.fn->held_()[6];   
(void)({ const Value t176380 = ({ const Value t176379[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74589, undefined, t176379, uint32_t(1)); }); set(c2_74584, NM(27), t176380, SITE(111417)); t176380; });
(void)({ const Value t176381 = c2_74584; invoke(t176381, NM(35), SITE(111418), nullptr, uint32_t(0)); });
(void)({ const Value t176382 = c2_74584; ({ const Value t176383[] = {Value(({ double t176384 = (side8_74602 * num(fallen_74601)); (t176384 * (less(st6_74592, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t176382, NM(279), SITE(111419), t176383, uint32_t(1)); }); });
(void)({ const Value t176385 = c2_74584; invoke(t176385, NM(119), SITE(111420), nullptr, uint32_t(0)); });
(void)({ const Value t176386 = c2_74584; ({ const Value t176387[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t176386, NM(120), SITE(111421), t176387, uint32_t(4)); }); });
(void)({ const Value t176388 = c2_74584; ({ const Value t176389[] = {Value(0.0), Value(0.66)}; invoke(t176388, NM(326), SITE(111422), t176389, uint32_t(2)); }); });
(void)({ const Value t176390 = c2_74584; ({ const Value t176391[] = {Value(0.0), Value(0.0)}; invoke(t176390, NM(276), SITE(111423), t176391, uint32_t(2)); }); });
(void)({ const Value t176392 = c2_74584; ({ const Value t176393[] = {Value((-0.3)), Value(0.0)}; invoke(t176392, NM(326), SITE(111424), t176393, uint32_t(2)); }); });
(void)({ const Value t176394 = c2_74584; ({ const Value t176395[] = {Value(0.3), Value(0.0)}; invoke(t176394, NM(276), SITE(111425), t176395, uint32_t(2)); }); });
(void)({ const Value t176396 = c2_74584; invoke(t176396, NM(204), SITE(111426), nullptr, uint32_t(0)); });
(void)({ const Value t176397 = c2_74584; invoke(t176397, NM(291), SITE(111427), nullptr, uint32_t(0)); });
(void)({ const Value t176398 = c2_74584; invoke(t176398, NM(40), SITE(111428), nullptr, uint32_t(0)); });
if (white2_74599) {
{
(void)({ const Value t176399 = snow2_74600; set(c2_74584, NM(27), t176399, SITE(111429)); t176399; });
(void)({ const Value t176400 = c2_74584; invoke(t176400, NM(119), SITE(111430), nullptr, uint32_t(0)); });
(void)({ const Value t176401 = c2_74584; ({ const Value t176402[] = {Value((-0.55)), Value(0.73)}; invoke(t176401, NM(326), SITE(111431), t176402, uint32_t(2)); }); });
(void)({ const Value t176403 = c2_74584; ({ const Value t176404[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t176403, NM(327), SITE(111432), t176404, uint32_t(4)); }); });
(void)({ const Value t176405 = c2_74584; invoke(t176405, NM(204), SITE(111433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77186
Value w12161(const Call& c) { (void)c;   const double w_75052 = num(c.fn->held_()[0]);  Value q2_75053 = c[0]; 
return add(q2_75053, Value(w_75052));
}
// tins 78550
Value w12279(const Call& c) { (void)c;     Value p_76038 = c[0]; Value l_76039 = c[1]; 
return ({ const Value t179442 = l_76039; ({ const Value t179443[] = {Value(function(w12280, "", 1, {p_76038}, 2))}; invoke(t179442, NM(21), SITE(113798), t179443, uint32_t(1)); }); });
}
// clamp12 79991
Value w12428(const Call& c) { (void)c;     Value x_76654 = c[0]; Value t180729 = c[1]; if (t180729.undef()) t180729 = Value(0.0); Value a2_76655 = t180729; Value t180730 = c[2]; if (t180730.undef()) t180730 = Value(1.0); Value b_76656 = t180730; 
return (less(x_76654, a2_76655, 0) ? a2_76655 : (less(x_76654, b_76656, 1) ? b_76656 : x_76654));
}
// front7 81707
double f12501(double q2_77027, Value free4_77021) { 
return ((q2_77027 > 0.0) ? ((q2_77027 * q2_77027) / (q2_77027 + (2.5 * num(free4_77021)))) : 0.0);
}
// out3 88026
Value w12641(const Call& c) { (void)c;     Value K2_78007 = c[0]; 
return Value((less(get(get(K2_78007, NM(504), SITE(116466)), NM(542), SITE(116467)), Value(0.3), 0) && less(get(get(K2_78007, NM(207), SITE(116468)), NM(577), SITE(116469)), Value((-14.0)), 1)));
}
// species 89615
Value w12832(const Call& c) { (void)c;     Value r4_78838 = c[0]; Value d_78839 = c[1]; Value H7_78840 = c[2]; 
return (less(r4_78838, Value(0.45), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : (less(r4_78838, Value(0.58), 0) ? listed({TX(1985), Value(12.0), Value(22.0)}) : (less(r4_78838, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// creosote 90210
Value w12895(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186104[] = {Value(6.0), Value(function(w12896, "", 1, {}, 2))}; call(G.set4_2854, undefined, t186104, uint32_t(2)); });
}
// function 90224
Value w12905(const Call& c) { (void)c;   const Value a2_79128 = c.fn->held_()[0]; const Value b_79129 = c.fn->held_()[1]; const Value n3_79130 = c.fn->held_()[2]; const Value y02_79131 = c.fn->held_()[3]; const Value y12_79132 = c.fn->held_()[4];  Value __79133 = c[0]; Value i_79134 = c[1]; 
return glue({TX(89), ({ const Value t186120 = add(a2_79128, Value(({ double t186119 = ({ double t186118 = (num(b_79129) - num(a2_79128)); (t186118 * num(add(i_79134, Value(1.0)))); }); (t186119 / num(add(n3_79130, Value(1.0)))); }))); ({ const Value t186121[] = {Value(2.0)}; invoke(t186120, NM(437), SITE(117823), t186121, uint32_t(1)); }); }), TX(67), y02_79131, TX(1829), y12_79132});
}
// d 91219
Value f12961(Value q2_79524, Value K2_79508, Value z_79510) { Globals& G = *now_; 
return ({ const Value t187557 = K2_79508; ({ const Value t187558[] = {({ const Value t187559 = K2_79508; ({ const Value t187560[] = {({ const Value t187561 = K2_79508; ({ const Value t187562[] = {({ const Value t187563 = K2_79508; ({ const Value t187564[] = {z_79510, ({ const Value t187565 = get(K2_79508, NM(207), SITE(118724)); ({ const Value t187566[] = {({ const Value t187567 = K2_79508; ({ const Value t187568[] = {q2_79524}; invoke(t187567, NM(1602), SITE(118725), t187568, uint32_t(1)); }); })}; invoke(t187565, NM(193), SITE(118726), t187566, uint32_t(1)); }); })}; invoke(t187563, NM(372), SITE(118727), t187564, uint32_t(2)); }); }), get(get(K2_79508, NM(207), SITE(118728)), NM(104), SITE(118729)), Value((0.3 * num(get(get(K2_79508, NM(207), SITE(118730)), NM(65), SITE(118731)))))}; invoke(t187561, NM(480), SITE(118732), t187562, uint32_t(3)); }); }), G.BLACK9_2844, Value(0.02)}; invoke(t187559, NM(480), SITE(118733), t187560, uint32_t(3)); }); })}; invoke(t187557, NM(479), SITE(118734), t187558, uint32_t(1)); }); });
}
// mesa2 91842
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79907 = c[0]; Value X_79908 = c[1]; Value z_79909 = c[2]; 
return ({ const Value t188564[] = {({ Value t188567 = ({ const Value t188565[] = {sd_79907, Value((1760.0 + double(i32((num(z_79909) / 700.0)) | i32(0.0)))), Value((num(X_79908) / ((num(z_79909) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t188565, uint32_t(3)); }); add(t188567, Value((0.1 * num(({ const Value t188566[] = {sd_79907, Value(1761.0), Value((num(X_79908) / ((num(z_79909) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t188566, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t188564, uint32_t(3)); });
}
// highland 91862
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value X_79931 = c[0]; Value z_79932 = c[1]; Value base11_79933 = c[2]; Value k_79934 = c[3]; Value sd_79935 = c[4]; 
double off3_79936 = Jmax(0.0, (num(z_79932) - 36.0)); Value R6_79937 = ({ const Value t188591[] = {sd_79935, add(Value(1430.0), k_79934), Value((num(X_79931) / ((num(z_79932) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t188591, uint32_t(3)); }); Value q2_79938 = ({ const Value t188592[] = {sd_79935, add(Value(1440.0), k_79934), Value((num(X_79931) / ((num(z_79932) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t188592, uint32_t(3)); });
if (less(z_79932, Value(1200.0), 0)) {
return Value(({ Value t188595 = ({ Value t188593 = add(base11_79933, Value((off3_79936 * (0.03 + (0.06 * num(R6_79937)))))); add(t188593, Value(((1.0 + (off3_79936 * 0.01)) * num(q2_79938)))); }); (num(t188595) - (2.0 * num(({ const Value t188594[] = {Value(off3_79936), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188594, uint32_t(3)); })))); }));
}
return ({ Value t188596 = add(base11_79933, Value((less(z_79932, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79937))) : (less(z_79932, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79937))) : (420.0 + (330.0 * num(R6_79937))))))); add(t188596, Value((16.0 * num(q2_79938)))); });
}
// jeffrey 91900
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79987 = c[0]; 
double lean6_79988 = ((num(({ const Value t188631[] = {s2_79987, Value(1.0)}; call(G.hash_268, undefined, t188631, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79989 = listed({({ const Value t188632[] = {Value(0.0), Value(0.0), Value(lean6_79988), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2920, undefined, t188632, uint32_t(6)); })});
{ double e_79991 = 0.0;
for (; (e_79991 < 9.0); (e_79991 = (e_79991 + 1.0))) {
{
double u_79992 = (e_79991 / 8.0); double w_79993 = ((0.155 - (0.115 * u_79992)) * (0.75 + (0.5 * num(({ const Value t188634[] = {s2_79987, Value(e_79991), Value(3.0)}; call(G.hash_268, undefined, t188634, uint32_t(3)); }))))); double d_79994 = (truthy(double(i32(e_79991) & i32(1.0))) ? 1.0 : (-1.0)); double y_79995 = (0.36 + (0.6 * u_79992));
(void)({ const Value t188635 = m3_79989; ({ const Value t188636[] = {({ const Value t188637 = listed({listed({Value(((d_79994 * w_79993) * 0.06)), Value((y_79995 + 0.045))}), listed({Value(((d_79994 * w_79993) * 0.6)), Value((y_79995 + 0.05))}), listed({Value(((d_79994 * w_79993) * 1.02)), Value((y_79995 + 0.012))}), listed({Value(((d_79994 * w_79993) * 0.84)), Value((y_79995 - 0.028))}), listed({Value(((d_79994 * w_79993) * 0.3)), Value((y_79995 - 0.034))}), listed({Value((((-d_79994) * w_79993) * 0.5)), Value((y_79995 - 0.02))}), listed({Value((((-d_79994) * w_79993) * 0.62)), Value((y_79995 + 0.014))}), listed({Value((((-d_79994) * w_79993) * 0.3)), Value((y_79995 + 0.04))})}); ({ const Value t188638[] = {Value(function(w13053, "", 1, {Value(lean6_79988), Value(y_79995)}, 2))}; invoke(t188637, NM(16), SITE(119410), t188638, uint32_t(1)); }); })}; invoke(t188635, NM(2), SITE(119411), t188636, uint32_t(1)); }); });
}
} }
(void)({ const Value t188639 = m3_79989; ({ const Value t188640[] = {listed({listed({Value(((-0.03) + lean6_79988)), Value(0.93)}), listed({Value(lean6_79988), Value(1.0)}), listed({Value((0.03 + lean6_79988)), Value(0.93)})})}; invoke(t188639, NM(2), SITE(119412), t188640, uint32_t(1)); }); });
Value g_79990 = ({ const Value t188641[] = {m3_79989}; call(G.group6_2921, undefined, t188641, uint32_t(1)); });
(void)({ const Value t188644 = listed({({ const Value t188642[] = {Value(0.0), Value(0.0), Value((lean6_79988 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2920, undefined, t188642, uint32_t(6)); }), ({ const Value t188643[] = {Value((lean6_79988 * 0.5)), Value(0.51), Value(lean6_79988), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2920, undefined, t188643, uint32_t(6)); })}); set(g_79990, NM(53), t188644, SITE(119413)); t188644; });
return g_79990;
}
// ridge3 93225
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80199 = c[0]; Value k_80200 = c[1]; Value x_80201 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188976[] = {sd_80199, k_80200, x_80201}; call(G.noise_269, undefined, t188976, uint32_t(3)); })))));
}
// function 93808
Value w13165(const Call& c) { (void)c;     Value p_80361 = c[0]; 
return element(p_80361, 1.0);
}
// function 95035
Value w13279(const Call& c) { (void)c;     Value e_81119 = c[0]; 
return listed({listed({Value((1.0 + (num(e_81119) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_81119) * 0.8))), Value(2.4)})});
}
// fire 95341
Value w13324(const Call& c) { (void)c;     Value K2_81353 = c[0]; Value P15_81354 = c[1]; Value a2_81355 = c[2]; Value b_81356 = c[3]; Value t191923 = c[4]; if (t191923.undef()) t191923 = Value(1.0); Value k_81357 = t191923; 
(void)({ const Value t191924 = P15_81354; ({ const Value t191925[] = {listed({listed({listed({Value((num(a2_81355) - (0.5 * num(k_81357)))), b_81356}), listed({add(a2_81355, Value((0.5 * num(k_81357)))), add(b_81356, Value((0.2 * num(k_81357))))})}), listed({listed({add(a2_81355, Value((0.5 * num(k_81357)))), b_81356}), listed({Value((num(a2_81355) - (0.5 * num(k_81357)))), add(b_81356, Value((0.2 * num(k_81357))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191924, NM(210), SITE(121397), t191925, uint32_t(3)); }); });
if (less(get(get(K2_81353, NM(504), SITE(121398)), NM(542), SITE(121399)), Value(0.4), 1)) {
return undefined;
}
double f3_81358 = (num(get(K2_81353, NM(507), SITE(121400))) * 7.0);
(void)({ const Value t191926 = P15_81354; ({ const Value t191927[] = {a2_81355, add(b_81356, Value(0.5)), Value((4.5 * num(k_81357))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_81353, NM(207), SITE(121401)), NM(65), SITE(121402)))))) * (1.0 + (0.1 * std::sin(f3_81358)))))}; invoke(t191926, NM(498), SITE(121403), t191927, uint32_t(5)); }); });
(void)({ const Value t191928 = P15_81354; ({ const Value t191929[] = {listed({listed({Value((num(a2_81355) - (0.36 * num(k_81357)))), add(b_81356, Value(0.1))}), listed({Value((num(a2_81355) - (0.18 * num(k_81357)))), add(b_81356, Value(((0.7 + (0.1 * std::sin(f3_81358))) * num(k_81357))))}), listed({a2_81355, add(b_81356, Value(((0.45 + (0.1 * std::sin((f3_81358 * 1.3)))) * num(k_81357))))}), listed({add(a2_81355, Value((0.12 * num(k_81357)))), add(b_81356, Value(((0.95 + (0.14 * std::sin((f3_81358 * 0.8)))) * num(k_81357))))}), listed({add(a2_81355, Value((0.36 * num(k_81357)))), add(b_81356, Value(0.1))})}), ({ const Value t191930 = K2_81353; ({ const Value t191931[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191930, NM(479), SITE(121404), t191931, uint32_t(2)); }); }), Value(false)}; invoke(t191928, NM(487), SITE(121405), t191929, uint32_t(3)); }); });
(void)({ const Value t191932 = P15_81354; ({ const Value t191933[] = {a2_81355, add(b_81356, Value((1.1 * num(k_81357)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191932, NM(499), SITE(121406), t191933, uint32_t(7)); }); });
return undefined;
}
// muledeer 95928
Value w13387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81693 = c[0]; Value q2_81694 = c[1]; Value T6_81695 = c[2]; 
(void)({ const Value t192783[] = {K2_81693, q2_81694, (less(({ const Value t192784 = T6_81695; ({ const Value t192785[] = {Value(2.0)}; invoke(t192784, NM(61), SITE(121934), t192785, uint32_t(1)); }); }), Value(0.4), 0) ? TX(2035) : TX(2034)), Value((2.0 + double(i32((num(({ const Value t192786 = T6_81695; ({ const Value t192787[] = {Value(1.0)}; invoke(t192786, NM(61), SITE(121935), t192787, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1994), {TX(2034), listed({TX(12885), TX(12916)}), Value(0.86)})}; call(G.flock_3038, undefined, t192783, uint32_t(6)); });
return undefined;
}
// weatherballoon 96116
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81809 = c[0]; Value q2_81810 = c[1]; Value T6_81811 = c[2]; 
Value P15_81812 = f419(K2_81809, T6_81811, undefined); double u_81813 = Jmod((num(get(K2_81809, NM(507), SITE(122103))) * 0.03), 1.0); double b_81814 = (3.0 + (60.0 * Jpow(num(({ const Value t193066[] = {Value(u_81813), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193066, uint32_t(3)); })), 1.4))); double a2_81815 = (16.0 * num(({ const Value t193067[] = {Value(u_81813), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t193067, uint32_t(3)); }))); double r4_81816 = 1.1;
if ((u_81813 < 0.97)) {
{
(void)({ const Value t193068 = P15_81812; ({ const Value t193069[] = {Value(a2_81815), Value((b_81814 + r4_81816)), Value(r4_81816), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t193068, NM(349), SITE(122104), t193069, uint32_t(4)); }); });
(void)({ const Value t193070 = P15_81812; ({ const Value t193071[] = {listed({listed({listed({Value(a2_81815), Value(b_81814)}), listed({Value((a2_81815 - 0.2)), Value((b_81814 - 2.2))})})}), get(P15_81812, NM(190), SITE(122105)), Value(0.7)}; invoke(t193070, NM(210), SITE(122106), t193071, uint32_t(3)); }); });
(void)({ const Value t193072 = P15_81812; ({ const Value t193073[] = {Value((a2_81815 - 0.4)), Value((b_81814 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t193072, NM(488), SITE(122107), t193073, uint32_t(5)); }); });
}
}
(void)({ const Value t193074[] = {K2_81809, q2_81810, Value((-5.0)), TX(1738), Value(5.4), TX(12853)}; call(G.lying2_3033, undefined, t193074, uint32_t(6)); });
(void)({ const Value t193075[] = {K2_81809, q2_81810, Value((-1.4)), made(SHAPE(1574), {Value(1.0), ((u_81813 < 0.25) ? TX(1417) : TX(509))})}; call(G.one7_3028, undefined, t193075, uint32_t(4)); });
(void)({ const Value t193076[] = {K2_81809, q2_81810, Value(1.4), made(SHAPE(1574), {Value((-1.0)), TX(636)}), Value(1.0)}; call(G.one7_3028, undefined, t193076, uint32_t(5)); });
return undefined;
}
// goats 98262
Value w13613(const Call& c) { (void)c;     Value c2_82883 = c[0]; Value a2_82884 = c[1]; Value b_82885 = c[2]; Value y_82886 = c[3]; 
{ double i_82887 = 0.0;
for (; (i_82887 < 4.0); (i_82887 = (i_82887 + 1.0))) {
{
Value x_82888 = ({ Value t195375 = add(a2_82884, Value(0.25)); add(t195375, Value((({ double t195374 = ((num(b_82885) - num(a2_82884)) - 0.5); (t195374 * i_82887); }) / 3.0))); }); double d_82889 = (truthy(double(i32(i_82887) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82890 = ({ Value t195376 = add(y_82886, Value(0.3)); add(t195376, Value((0.06 * Jmod(i_82887, 3.0)))); });
(void)({ const Value t195377 = c2_82883; ({ const Value t195378[] = {Value((num(x_82888) - (0.2 * d_82889))), y_82886}; invoke(t195377, NM(326), SITE(123392), t195378, uint32_t(2)); }); });
(void)({ const Value t195379 = c2_82883; ({ const Value t195380[] = {Value((num(x_82888) - (0.2 * d_82889))), Value((num(h4_82890) - 0.06))}; invoke(t195379, NM(276), SITE(123393), t195380, uint32_t(2)); }); });
(void)({ const Value t195381 = c2_82883; ({ const Value t195382[] = {add(x_82888, Value((0.1 * d_82889))), h4_82890}; invoke(t195381, NM(276), SITE(123394), t195382, uint32_t(2)); }); });
(void)({ const Value t195383 = c2_82883; ({ const Value t195384[] = {add(x_82888, Value((0.16 * d_82889))), add(h4_82890, Value(0.22))}; invoke(t195383, NM(276), SITE(123395), t195384, uint32_t(2)); }); });
(void)({ const Value t195385 = c2_82883; ({ const Value t195386[] = {add(x_82888, Value((0.1 * d_82889))), add(h4_82890, Value(0.42))}; invoke(t195385, NM(276), SITE(123396), t195386, uint32_t(2)); }); });
(void)({ const Value t195387 = c2_82883; ({ const Value t195388[] = {add(x_82888, Value((0.2 * d_82889))), add(h4_82890, Value(0.26))}; invoke(t195387, NM(276), SITE(123397), t195388, uint32_t(2)); }); });
(void)({ const Value t195389 = c2_82883; ({ const Value t195390[] = {add(x_82888, Value((0.38 * d_82889))), add(h4_82890, Value(0.14))}; invoke(t195389, NM(276), SITE(123398), t195390, uint32_t(2)); }); });
(void)({ const Value t195391 = c2_82883; ({ const Value t195392[] = {add(x_82888, Value((0.36 * d_82889))), add(h4_82890, Value(0.06))}; invoke(t195391, NM(276), SITE(123399), t195392, uint32_t(2)); }); });
(void)({ const Value t195393 = c2_82883; ({ const Value t195394[] = {add(x_82888, Value((0.24 * d_82889))), add(h4_82890, Value(0.06))}; invoke(t195393, NM(276), SITE(123400), t195394, uint32_t(2)); }); });
(void)({ const Value t195395 = c2_82883; ({ const Value t195396[] = {add(x_82888, Value((0.2 * d_82889))), y_82886}; invoke(t195395, NM(276), SITE(123401), t195396, uint32_t(2)); }); });
(void)({ const Value t195397 = c2_82883; invoke(t195397, NM(277), SITE(123402), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// each 98392
Value w13634(const Call& c) { (void)c;   const Value K2_82975 = c.fn->held_()[0];  Value j_82983 = c[0]; 
return made(SHAPE(2024), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82975, NM(507), SITE(123464))) * 0.7)), j_82983))))))});
}
// function 99349
Value w13775(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83684 = c.fn->held_()[0]; const Value K2_83683 = c.fn->held_()[1]; const Value y_83686 = c.fn->held_()[2]; const Value T6_83685 = c.fn->held_()[3]; const Value P15_83687 = c.fn->held_()[4];   
{ double j_83690 = 0.0;
for (; (j_83690 < 4.0); (j_83690 = (j_83690 + 1.0))) {
{
Value X_83691 = ({ Value t197560 = get(i_83684, NM(103), SITE(124825)); add(t197560, ({ Value t197559 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t197559, j_83690); })); }); Value k_83692 = ((j_83690 == 1.0) ? TX(1609) : TX(1608));
(void)({ const Value t197561 = K2_83683; ({ const Value t197562[] = {k_83692, X_83691, get(i_83684, NM(522), SITE(124826)), made(SHAPE(2063), {Value((truthy(double(i32(j_83690) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83686, Value(({ double t197563 = (equal(k_83692, TX(1608)) ? 0.7 : 0.3); (t197563 * num(get(T6_83685, NM(302), SITE(124827)))); }))), ({ Value t197564 = get(K2_83683, NM(507), SITE(124828)); add(t197564, Value(j_83690)); }), Value(((j_83690 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t197561, NM(1161), SITE(124829), t197562, uint32_t(4)); }); });
(void)({ const Value t197565[] = {K2_83683, ({ const Value t197566 = K2_83683; ({ const Value t197567[] = {X_83691, get(i_83684, NM(522), SITE(124830))}; invoke(t197566, NM(523), SITE(124831), t197567, uint32_t(2)); }); }), add(y_83686, Value(2.0)), Value((3.0 * num(get(T6_83685, NM(302), SITE(124832))))), Value(2.0)}; call(G.ripple_3148, undefined, t197565, uint32_t(5)); });
}
} }
double s2_83689 = Jmod((num(get(K2_83683, NM(507), SITE(124833))) * 0.3), 3.0);
if ((s2_83689 < 1.0)) {
{
(void)({ Value t197571 = get(K2_83683, NM(186), SITE(124835)); ({ const Value t197570 = ({ const Value t197568 = K2_83683; ({ const Value t197569[] = {G.WHITE12_3109, Value((0.5 * (1.0 - s2_83689)))}; invoke(t197568, NM(479), SITE(124834), t197569, uint32_t(2)); }); }); set(t197571, NM(27), t197570, SITE(124836)); t197570; }); });
{ double e_83693 = 0.0;
for (; (e_83693 < 12.0); (e_83693 = (e_83693 + 1.0))) {
{
(void)({ const Value t197573 = get(K2_83683, NM(186), SITE(124837)); invoke(t197573, NM(119), SITE(124838), nullptr, uint32_t(0)); });
(void)({ const Value t197574 = get(K2_83683, NM(186), SITE(124839)); ({ const Value t197575[] = {({ const Value t197576 = P15_83687; ({ const Value t197577[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t197578[] = {get(i_83684, NM(516), SITE(124840)), Value((40.0 + e_83693))}; call(G.hash_268, undefined, t197578, uint32_t(2)); })))) * s2_83689)))}; invoke(t197576, NM(481), SITE(124841), t197577, uint32_t(1)); }); }), ({ const Value t197579 = P15_83687; ({ const Value t197580[] = {Value((((0.9 + (5.0 * s2_83689)) - ((4.6 * s2_83689) * s2_83689)) + (0.9 * num(({ const Value t197581[] = {get(i_83684, NM(516), SITE(124842)), Value((60.0 + e_83693))}; call(G.hash_268, undefined, t197581, uint32_t(2)); })))))}; invoke(t197579, NM(485), SITE(124843), t197580, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83685, NM(302), SITE(124844)))) + 0.4)), Value(0.0), Value(G.TAU39_3108)}; invoke(t197574, NM(275), SITE(124845), t197575, uint32_t(5)); }); });
(void)({ const Value t197582 = get(K2_83683, NM(186), SITE(124846)); invoke(t197582, NM(204), SITE(124847), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t197592 = get(K2_83683, NM(186), SITE(124857)); ({ const Value t197591 = ({ const Value t197583 = K2_83683; ({ const Value t197584[] = {({ const Value t197585 = K2_83683; ({ const Value t197586[] = {({ const Value t197587 = K2_83683; ({ const Value t197588[] = {get(get(K2_83683, NM(207), SITE(124848)), NM(13), SITE(124849)), get(get(K2_83683, NM(207), SITE(124850)), NM(506), SITE(124851)), Value(0.6)}; invoke(t197587, NM(480), SITE(124852), t197588, uint32_t(3)); }); }), ({ const Value t197589 = get(K2_83683, NM(207), SITE(124853)); ({ const Value t197590[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t197589, NM(193), SITE(124854), t197590, uint32_t(1)); }); }), Value(0.5)}; invoke(t197585, NM(480), SITE(124855), t197586, uint32_t(3)); }); })}; invoke(t197583, NM(479), SITE(124856), t197584, uint32_t(1)); }); }); set(t197592, NM(27), t197591, SITE(124858)); t197591; }); });
(void)({ const Value t197593 = get(K2_83683, NM(186), SITE(124859)); invoke(t197593, NM(119), SITE(124860), nullptr, uint32_t(0)); });
(void)({ const Value t197594 = get(K2_83683, NM(186), SITE(124861)); ({ const Value t197595[] = {({ const Value t197596 = P15_83687; ({ const Value t197597[] = {Value(0.0)}; invoke(t197596, NM(481), SITE(124862), t197597, uint32_t(1)); }); }), add(y_83686, Value((0.5 * num(get(T6_83685, NM(302), SITE(124863)))))), Value((17.0 * num(get(T6_83685, NM(302), SITE(124864))))), Value((0.75 * num(get(T6_83685, NM(302), SITE(124865))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t197594, NM(324), SITE(124866), t197595, uint32_t(7)); }); });
(void)({ const Value t197598 = get(K2_83683, NM(186), SITE(124867)); invoke(t197598, NM(204), SITE(124868), nullptr, uint32_t(0)); });
return undefined;
}
// function 100112
Value w13813(const Call& c) { (void)c;     Value a2_83952 = c[0]; 
return listed({listed({Value((num(a2_83952) * 0.5)), Value(6.5)}), listed({a2_83952, Value(2.9)})});
}
// function 100511
Value w13875(const Call& c) { (void)c;   const double x_84158 = num(c.fn->held_()[0]);  Value __84159 = c[0]; Value k_84160 = c[1]; 
return listed({listed({Value(((x_84158 - 0.46) + (num(k_84160) * 0.23))), Value(0.0)}), listed({Value(((x_84158 - 0.3) + (num(k_84160) * 0.15))), Value(0.66)})});
}
// function 102115
Value w14021(const Call& c) { (void)c;   Box* w_84828 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84831 = num(c.fn->held_()[2]);  Value a2_84832 = c[0]; 
return listed({listed({Value((num(a2_84832) * num(w_84828->v))), y_84827->v}), listed({Value((num(a2_84832) * num(w_84828->v))), add(y_84827->v, Value(h4_84831))})});
}
// express 102405
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85017 = c[0]; Value i_85018 = c[1]; Value T6_85019 = c[2]; 
const Value t201128 = T6_85019; needObject(t201128); Value r4_85020 = get(t201128, NM(61), SITE(126966)); const Value t201129 = f532(i_85018, get(K2_85017, NM(507), SITE(126967))); needObject(t201129); Value X0_85021 = get(t201129, NM(7), SITE(126968)); Value dir_85022 = get(t201129, NM(370), SITE(126969)); Value n3_85023 = get(t201129, NM(126), SITE(126970)); Value span7_85024 = get(t201129, NM(604), SITE(126971)); Value z_85025 = get(i_85018, NM(522), SITE(126972)); double m3_85026 = ({ Value t201130 = get(K2_85017, NM(116), SITE(126973)); (num(t201130) / num(add(z_85025, get(K2_85017, NM(517), SITE(126974))))); }); double L1_85027 = 20.0; const Value t201131 = K2_85017; needObject(t201131); Value c2_85028 = get(t201131, NM(186), SITE(126975)); Value css12_85029 = get(t201131, NM(479), SITE(126976)); Value L5_85030 = get(t201131, NM(207), SITE(126977)); Value blue2_85031 = ({ const Value t201132 = T6_85019; ({ const Value t201133[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t201132, NM(484), SITE(126978), t201133, uint32_t(1)); }); }); Value red_85032 = ({ const Value t201134 = T6_85019; ({ const Value t201135[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t201134, NM(484), SITE(126979), t201135, uint32_t(1)); }); }); Value pale2_85033 = ({ const Value t201136 = T6_85019; ({ const Value t201137[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t201136, NM(484), SITE(126980), t201137, uint32_t(1)); }); }); Value dark5_85034 = ({ const Value t201138 = T6_85019; ({ const Value t201139[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t201138, NM(484), SITE(126981), t201139, uint32_t(1)); }); });
(void)({ const double t201140 = 0.8; set(c2_85028, NM(290), Value(t201140), SITE(126982)); t201140; });
{ double j_85035 = 0.0;
for (; less(Value(j_85035), n3_85023, 0); (j_85035 = (j_85035 + 1.0))) {
{
double wx_85036 = (num(X0_85021) - ((num(dir_85022) * j_85035) * (L1_85027 + 0.8))); Value x_85037 = ({ const Value t201142 = K2_85017; ({ const Value t201143[] = {Value(wx_85036), z_85025}; invoke(t201142, NM(523), SITE(126983), t201143, uint32_t(2)); }); }); double W9_85038 = (L1_85027 * m3_85026);
if (((less(x_85037, Value((num(get(get(K2_85017, NM(488), SITE(126984)), NM(7), SITE(126985))) - W9_85038)), 0) || less(x_85037, add(get(K2_85017, NM(526), SITE(126986)), Value(W9_85038)), 1)) || ({ double t201144 = std::fabs((wx_85036 - num(get(i_85018, NM(103), SITE(126987))))); (t201144 > ((num(span7_85024) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t201145 = get(K2_85017, NM(515), SITE(126988)); ({ const Value t201146[] = {Value(wx_85036), Value(function(w14039, "", 1, {}, 2))}; invoke(t201145, NM(267), SITE(126989), t201146, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t201148 = (1.0 - num(({ const Value t201147[] = {Value(std::fabs((wx_85036 - num(get(i_85018, NM(103), SITE(126990)))))), Value(((num(span7_85024) / 2.0) - 440.0)), Value(((num(span7_85024) / 2.0) - 40.0))}; call(G.ease_267, undefined, t201147, uint32_t(3)); }))); set(c2_85028, NM(30), Value(t201148), SITE(126991)); t201148; });
Value P15_85039 = ({ const Value t201149[] = {K2_85017, x_85037, Value((num(({ const Value t201150 = K2_85017; ({ const Value t201151[] = {({ const Value t201152 = get(K2_85017, NM(104), SITE(126992)); ({ const Value t201153[] = {Value(wx_85036), z_85025}; invoke(t201152, NM(81), SITE(126993), t201153, uint32_t(2)); }); }), z_85025}; invoke(t201150, NM(524), SITE(126994), t201151, uint32_t(2)); }); })) - (0.8 * m3_85026))), Value(m3_85026), get(T6_85019, NM(49), SITE(126995)), dir_85022}; call(G.pen5_3198, undefined, t201149, uint32_t(6)); }); double h4_85040 = (L1_85027 / 2.0);
(void)({ const Value t201154 = P15_85039; ({ const Value t201155[] = {Value(((-h4_85040) + 0.4)), Value(0.3), Value((L1_85027 - 0.8)), Value(0.7), dark5_85034, Value(false)}; invoke(t201154, NM(488), SITE(126996), t201155, uint32_t(6)); }); });
if (!truthy(j_85035)) {
{
(void)({ const Value t201156 = P15_85039; ({ const Value t201157[] = {listed({listed({Value((-h4_85040)), Value(1.0)}), listed({Value((-h4_85040)), Value(3.9)}), listed({Value((h4_85040 - 2.6)), Value(3.9)}), listed({Value((h4_85040 - 0.9)), Value(3.0)}), listed({Value(h4_85040), Value(2.4)}), listed({Value(h4_85040), Value(1.0)})}), red_85032}; invoke(t201156, NM(487), SITE(126997), t201157, uint32_t(2)); }); });
(void)({ const Value t201158 = P15_85039; ({ const Value t201159[] = {Value((-h4_85040)), Value(1.5), Value(L1_85027), Value(0.5), ({ const Value t201160 = T6_85019; ({ const Value t201161[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t201160, NM(484), SITE(126998), t201161, uint32_t(1)); }); }), Value(false)}; invoke(t201158, NM(488), SITE(126999), t201159, uint32_t(6)); }); });
(void)({ const Value t201162 = P15_85039; ({ const Value t201163[] = {Value((h4_85040 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t201164[] = {G.BLACK12_3190, Value(0.7)}; call(css12_85029, undefined, t201164, uint32_t(2)); }), Value(false)}; invoke(t201162, NM(488), SITE(127000), t201163, uint32_t(6)); }); });
(void)({ const Value t201166 = ({ const Value t201165[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_85030, NM(65), SITE(127001))))))}; call(css12_85029, undefined, t201165, uint32_t(2)); }); set(c2_85028, NM(27), t201166, SITE(127002)); t201166; });
(void)({ const Value t201167 = c2_85028; ({ const Value t201168[] = {Value((num(({ const Value t201169 = P15_85039; ({ const Value t201170[] = {Value((h4_85040 - 0.2))}; invoke(t201169, NM(481), SITE(127003), t201170, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t201171 = P15_85039; ({ const Value t201172[] = {Value(2.0)}; invoke(t201171, NM(485), SITE(127004), t201172, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t201167, NM(46), SITE(127005), t201168, uint32_t(4)); }); });
if (less(get(L5_85030, NM(65), SITE(127006)), Value(0.01), 1)) {
(void)({ const Value t201173[] = {K2_85017, ({ const Value t201174 = P15_85039; ({ const Value t201175[] = {Value(h4_85040)}; invoke(t201174, NM(481), SITE(127007), t201175, uint32_t(1)); }); }), ({ const Value t201176 = P15_85039; ({ const Value t201177[] = {Value(2.0)}; invoke(t201176, NM(485), SITE(127008), t201177, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_85030, NM(65), SITE(127009)))))}; call(G.glow3_3199, undefined, t201173, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t201178 = P15_85039; ({ const Value t201179[] = {Value((-h4_85040)), Value(1.0), Value(L1_85027), Value(2.7), blue2_85031}; invoke(t201178, NM(488), SITE(127010), t201179, uint32_t(5)); }); });
(void)({ const Value t201180 = P15_85039; ({ const Value t201181[] = {Value((-h4_85040)), Value(2.05), Value(L1_85027), Value(1.0), pale2_85033, Value(false)}; invoke(t201180, NM(488), SITE(127011), t201181, uint32_t(6)); }); });
(void)({ const Value t201182 = P15_85039; ({ const Value t201183[] = {Value((-h4_85040)), Value(1.2), Value(L1_85027), Value(0.22), red_85032, Value(false)}; invoke(t201182, NM(488), SITE(127012), t201183, uint32_t(6)); }); });
(void)({ const Value t201184 = P15_85039; ({ const Value t201185[] = {listed({listed({Value((-h4_85040)), Value(3.7)}), listed({Value(((-h4_85040) + 0.6)), Value(4.1)}), listed({Value((h4_85040 - 0.6)), Value(4.1)}), listed({Value(h4_85040), Value(3.7)})}), dark5_85034}; invoke(t201184, NM(487), SITE(127013), t201185, uint32_t(2)); }); });
Value win3_85041 = ({ const Value t201186[] = {({ const Value t201187 = K2_85017; ({ const Value t201188[] = {({ const Value t201189 = K2_85017; ({ const Value t201190[] = {({ const Value t201191 = L5_85030; ({ const Value t201192[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t201191, NM(193), SITE(127014), t201192, uint32_t(1)); }); }), get(L5_85030, NM(104), SITE(127015)), Value(0.3)}; invoke(t201189, NM(480), SITE(127016), t201190, uint32_t(3)); }); }), G.WARM15_3189, Value((0.9 * num(get(L5_85030, NM(65), SITE(127017)))))}; invoke(t201187, NM(480), SITE(127018), t201188, uint32_t(3)); }); })}; call(css12_85029, undefined, t201186, uint32_t(1)); });
{ double e_85043 = 0.0;
for (; (e_85043 < 8.0); (e_85043 = (e_85043 + 1.0))) {
(void)({ const Value t201194 = P15_85039; ({ const Value t201195[] = {Value((((-h4_85040) + 1.4) + (e_85043 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_85041, Value(false)}; invoke(t201194, NM(488), SITE(127019), t201195, uint32_t(6)); }); });
} }
if ((m3_85026 > 2.6)) {
{
{ double e_85044 = 0.0;
for (; (e_85044 < 8.0); (e_85044 = (e_85044 + 1.0))) {
if (less(({ const Value t201197[] = {Value(({ double t201198 = (40.0 + e_85044); (t201198 + (j_85035 * 8.0)); }))}; call(r4_85020, undefined, t201197, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t201199 = P15_85039; ({ const Value t201200[] = {Value((((-h4_85040) + 2.1) + (e_85044 * 2.24))), Value(2.4), Value(0.2), ({ const Value t201201 = T6_85019; ({ const Value t201202[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t201201, NM(484), SITE(127020), t201202, uint32_t(1)); }); }), Value(false)}; invoke(t201199, NM(349), SITE(127021), t201200, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t201203 = 1.0; set(c2_85028, NM(30), Value(t201203), SITE(127022)); t201203; });
return undefined;
}
// egrets 102965
Value w14082(const Call& c) { (void)c;     Value K2_85451 = c[0]; Value q2_85452 = c[1]; Value T6_85453 = c[2]; 
double n3_85454 = (4.0 + double(i32((num(({ const Value t202419 = T6_85453; ({ const Value t202420[] = {Value(1.0)}; invoke(t202419, NM(61), SITE(127816), t202420, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85455 = 0.0;
for (; (j_85455 < n3_85454); (j_85455 = (j_85455 + 1.0))) {
(void)({ const Value t202422 = K2_85451; ({ const Value t202423[] = {TX(13142), ({ Value t202426 = get(q2_85452, NM(103), SITE(127817)); add(t202426, Value(((num(({ const Value t202424 = T6_85453; ({ const Value t202425[] = {Value((3.0 + j_85455))}; invoke(t202424, NM(61), SITE(127818), t202425, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t202429 = get(q2_85452, NM(522), SITE(127819)); (num(t202429) - (2.0 * num(({ const Value t202427 = T6_85453; ({ const Value t202428[] = {Value((14.0 + j_85455))}; invoke(t202427, NM(61), SITE(127820), t202428, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t202430 = T6_85453; ({ const Value t202431[] = {Value((20.0 + j_85455))}; invoke(t202430, NM(61), SITE(127821), t202431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t202432 = (num(get(K2_85451, NM(507), SITE(127823))) * 0.3); (t202432 + (j_85455 * 2.0)); })) > 0.7) ? Value((num(get(K2_85451, NM(507), SITE(127822))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t202422, NM(1161), SITE(127824), t202423, uint32_t(4)); }); });
} }
return undefined;
}
// shade7 103663
Value w14123(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85752 = c[0]; Value a2_85753 = c[1]; 
return ({ const Value t203282 = K2_85752; ({ const Value t203283[] = {G.BLACK13_3276, a2_85753}; invoke(t203282, NM(479), SITE(128462), t203283, uint32_t(2)); }); });
}
// function 104339
Value w14145(const Call& c) { (void)c;   const double b_85873 = num(c.fn->held_()[0]);  Value e_85874 = c[0]; 
return listed({listed({listed({Value((b_85873 + (num(e_85874) * 4.0))), Value(0.3)}), listed({Value((b_85873 + (num(e_85874) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85873), Value((0.4 + (double(i32(num(e_85874)) & i32(1.0)) * 0.4)))}), listed({Value((b_85873 + 12.0)), Value((0.4 + (double(i32(num(e_85874)) & i32(1.0)) * 0.4)))})})});
}
// berghouse 106557
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87235 = c[0]; Value i_87236 = c[1]; Value T6_87237 = c[2]; 
Value P15_87238 = ({ const Value t207587[] = {K2_87235, T6_87237, ({ const Value t207588[] = {T6_87237}; call(G.flip2_3317, undefined, t207588, uint32_t(1)); })}; call(G.P02_3314, undefined, t207587, uint32_t(3)); }); const Value t207589 = T6_87237; needObject(t207589); Value r4_87239 = get(t207589, NM(61), SITE(130965)); Value st6_87240 = ({ const Value t207590 = T6_87237; ({ const Value t207591[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t207590, NM(484), SITE(130966), t207591, uint32_t(1)); }); }); Value roof6_87241 = ({ const Value t207592 = T6_87237; ({ const Value t207593[] = {({ Value t207595 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t207595, double(i32((num(({ const Value t207594[] = {Value(2.0)}; call(r4_87239, undefined, t207594, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t207592, NM(484), SITE(130967), t207593, uint32_t(1)); }); });
(void)({ const Value t207596 = P15_87238; ({ const Value t207597[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_87240}; invoke(t207596, NM(488), SITE(130968), t207597, uint32_t(5)); }); });
(void)({ const Value t207598 = P15_87238; ({ const Value t207599[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_87241}; invoke(t207598, NM(487), SITE(130969), t207599, uint32_t(2)); }); });
for (Walk t207600(listed({Value((-7.5)), Value(7.5)})); t207600.next();) { Value a2_87242 = t207600.now();
{
(void)({ const Value t207601 = P15_87238; ({ const Value t207602[] = {listed({listed({Value((num(a2_87242) - 3.0)), Value(0.0)}), listed({Value((num(a2_87242) - 3.0)), Value(3.6)}), listed({a2_87242, Value(6.6)}), listed({add(a2_87242, Value(3.0)), Value(3.6)}), listed({add(a2_87242, Value(3.0)), Value(0.0)})}), st6_87240}; invoke(t207601, NM(487), SITE(130970), t207602, uint32_t(2)); }); });
(void)({ const Value t207603 = P15_87238; ({ const Value t207604[] = {listed({listed({listed({Value((num(a2_87242) - 3.5)), Value(3.2)}), listed({a2_87242, Value(6.9)}), listed({add(a2_87242, Value(3.5)), Value(3.2)})})}), roof6_87241, Value(Jmax(1.4, (0.4 * num(get(T6_87237, NM(302), SITE(130971))))))}; invoke(t207603, NM(210), SITE(130972), t207604, uint32_t(3)); }); });
(void)({ const Value t207605 = P15_87238; ({ const Value t207606[] = {Value((num(a2_87242) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t207607[] = {K2_87235, ({ const Value t207608[] = {add(a2_87242, Value(20.0))}; call(r4_87239, undefined, t207608, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207607, uint32_t(2)); })}; invoke(t207605, NM(488), SITE(130973), t207606, uint32_t(5)); }); });
}
}
(void)({ const Value t207609 = P15_87238; ({ const Value t207610[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_87241}; invoke(t207609, NM(487), SITE(130974), t207610, uint32_t(2)); }); });
(void)({ const Value t207611 = P15_87238; ({ const Value t207612[] = {({ const Value t207613 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t207614[] = {Value(function(w14325, "", 1, {}, 2))}; invoke(t207613, NM(16), SITE(130975), t207614, uint32_t(1)); }); }), ({ const Value t207615 = T6_87237; ({ const Value t207616[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t207615, NM(484), SITE(130976), t207616, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87237, NM(302), SITE(130977))))))}; invoke(t207611, NM(210), SITE(130978), t207612, uint32_t(3)); }); });
(void)({ const Value t207617 = P15_87238; ({ const Value t207618[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t207619 = T6_87237; ({ const Value t207620[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t207619, NM(484), SITE(130979), t207620, uint32_t(1)); }); })}; invoke(t207617, NM(488), SITE(130980), t207618, uint32_t(5)); }); });
(void)({ const Value t207621 = P15_87238; ({ const Value t207622[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t207623[] = {K2_87235, ({ const Value t207624[] = {Value(5.0)}; call(r4_87239, undefined, t207624, uint32_t(1)); })}; call(G.pane7_3197, undefined, t207623, uint32_t(2)); })}; invoke(t207621, NM(488), SITE(130981), t207622, uint32_t(5)); }); });
(void)({ const Value t207625 = P15_87238; ({ const Value t207626[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_87240}; invoke(t207625, NM(488), SITE(130982), t207626, uint32_t(5)); }); });
(void)({ const Value t207627[] = {K2_87235, P15_87238, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_3117, undefined, t207627, uint32_t(6)); });
for (Walk t207628(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t207628.next();) { Value a2_87244 = t207628.now();
(void)({ Value t207631 = ({ Value t207629 = get(i_87236, NM(103), SITE(130983)); add(t207629, Value((num(get(P15_87238, NM(370), SITE(130984))) * num(a2_87244)))); }); Value t207632 = add(get(i_87236, NM(522), SITE(130985)), Value(1.0)); double t207633 = (12.0 + (3.0 * num(({ const Value t207630[] = {add(a2_87244, Value(60.0))}; call(r4_87239, undefined, t207630, uint32_t(1)); })))); double t207634 = double(i32(num(a2_87244)) & i32(7.0)); f3003(K2_87235, TX(13083), t207631, t207632, Value(t207633), Value(t207634), get(T6_87237, NM(484), SITE(130986)), undefined, undefined); });
}
if (less(get(get(K2_87235, NM(207), SITE(130987)), NM(65), SITE(130988)), Value(0.01), 1)) {
(void)({ const Value t207635[] = {K2_87235, P15_87238, listed({listed({Value(0.0), Value(2.7)})}), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207635, uint32_t(6)); });
}
return undefined;
}
// species 107161
Value w14395(const Call& c) { (void)c;     Value r4_87601 = c[0]; 
return (less(r4_87601, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87601, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87601, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87601, Value(0.98), 0) ? listed({TX(2230), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// season 108134
Value w14426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87634 = c[0]; Value d_87635 = c[1]; 
double k_87636 = Jround(num(d_87635));
if (equal(({ Value t208369; t208369 = ({ const Value t208370 = get(self, NM(3338), SITE(131434)); if (t208370.none()) goto L208368; get(t208370, NM(152), SITE(131435)); }); L208368: t208369; }), Value(k_87636))) {
return get(get(self, NM(3338), SITE(131436)), NM(117), SITE(131437));
}
Value g_87637 = ({ const Value t208371[] = {d_87635}; call(G.green3_3348, undefined, t208371, uint32_t(1)); }); Value l_87638 = ({ Obj* t208372 = object(1); copyInto(t208372, leaf4_87634); Value{t208372}; });
(void)f14427(TX(2571), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87638, g_87637);
(void)f14427(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87638, g_87637);
(void)f14427(TX(647), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87638, g_87637);
(void)f14427(TX(2230), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87638, g_87637);
(void)f14427(TX(2169), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87638, g_87637);
(void)f14427(TX(1984), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87638, g_87637);
(void)f14427(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87638, g_87637);
(void)f14427(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87638, g_87637);
(void)f14427(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87638, g_87637);
(void)f14427(TX(2570), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87638, g_87637);
(void)f14427(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87638, g_87637);
(void)f14427(TX(2017), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87638, g_87637);
(void)f14427(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87638, g_87637);
if (truthy(get(l_87638, NM(1030), SITE(131438)))) {
(void)({ const Value t208374 = ({ const Value t208373[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87637}; call(G.rgb8_3349, undefined, t208373, uint32_t(3)); }); set(l_87638, NM(1030), t208374, SITE(131439)); t208374; });
}
if (truthy(({ const Value t208376 = ({ const Value t208375 = get(l_87638, NM(3339), SITE(131440)); !truthy(t208375) ? t208375 : Value(less(d_87635, Value(268.0), 1)); }); !truthy(t208376) ? t208376 : Value(less(d_87635, Value(322.0), 0)); }))) {
(void)({ const Value t208378 = ({ const Value t208377[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87638, NM(3339), SITE(131441)), Value(((std::fabs((num(d_87635) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3349, undefined, t208377, uint32_t(3)); }); set(l_87638, NM(3339), t208378, SITE(131442)); t208378; });
}
(void)({ const Value t208379 = made(SHAPE(889), {Value(k_87636), l_87638}); set(self, NM(3338), t208379, SITE(131443)); t208379; });
return l_87638;
}
// cane 108309
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87697 = c[0]; 
const Value t208583 = S44_87697; needObject(t208583); Value P15_87698 = get(t208583, NM(892), SITE(131560)); Value mat5_87699 = get(t208583, NM(484), SITE(131561)); Value K2_87700 = get(t208583, NM(1204), SITE(131562));
(void)({ const Value t208584[] = {S44_87697, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_3385, undefined, t208584, uint32_t(4)); });
(void)({ const Value t208585 = P15_87698; ({ const Value t208586[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t208587[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_87699, undefined, t208587, uint32_t(1)); })}; invoke(t208585, NM(488), SITE(131563), t208586, uint32_t(5)); }); });
(void)({ const Value t208588 = P15_87698; ({ const Value t208589[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t208590[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_87699, undefined, t208590, uint32_t(1)); })}; invoke(t208588, NM(349), SITE(131564), t208589, uint32_t(4)); }); });
(void)({ const Value t208591 = P15_87698; ({ const Value t208592[] = {({ const Value t208593 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t208594[] = {Value(function(w14447, "", 1, {K2_87700, S44_87697}, 2))}; invoke(t208593, NM(16), SITE(131565), t208594, uint32_t(1)); }); }), get(S44_87697, NM(190), SITE(131566)), Value(1.0)}; invoke(t208591, NM(210), SITE(131567), t208592, uint32_t(3)); }); });
(void)({ const Value t208595 = S44_87697; ({ const Value t208596[] = {Value(function(w14448, "", 0, {P15_87698, S44_87697, mat5_87699}, 2))}; invoke(t208595, NM(233), SITE(131568), t208596, uint32_t(1)); }); });
(void)({ const Value t208597[] = {S44_87697, Value(0.1), ({ const Value t208598 = S44_87697; ({ const Value t208599[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t208598, NM(1137), SITE(131569), t208599, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.6)})}; call(G.sunshade_7733, undefined, t208597, uint32_t(4)); });
(void)({ const Value t208600[] = {S44_87697, listed({Value(0.5)})}; call(G.buyers2_3383, undefined, t208600, uint32_t(2)); });
return undefined;
}
// swim 109579
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88063 = c[0]; Value X_88064 = c[1]; Value z_88065 = c[2]; Value seed2_88066 = c[3]; Value t209347 = c[4]; if (t209347.undef()) t209347 = Value(object()); Value o_88067 = t209347; 
const Value t209349 = listOf(({ const Value t209348[] = {K2_88063, X_88064, z_88065}; call(G.foot4_3249, undefined, t209348, uint32_t(3)); })); Value x_88068 = element(t209349, 0.0); Value y_88069 = element(t209349, 1.0); Value m3_88070 = element(t209349, 2.0); double S44_88071 = Jmod(double(u32(num(seed2_88066)) >> (u32(0.0) & 31)), 64.0); double girl_88072 = double(i32(double(i32(S44_88071) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_88073 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_88071) & i32(3.0))); Value col_88074 = element(listed({TX(13326), TX(13327), TX(13328), TX(11939), TX(13329), TX(13330)}), Jmod(S44_88071, 6.0)); Value f3_88075 = ({ const Value t209350[] = {K2_88063}; call(G.near6_3195, undefined, t209350, uint32_t(1)); });
if (((less(x_88068, Value((num(get(get(K2_88063, NM(488), SITE(132001)), NM(7), SITE(132002))) - 30.0)), 0) || less(x_88068, add(get(K2_88063, NM(526), SITE(132003)), Value(30.0)), 1)) || less(get(get(K2_88063, NM(504), SITE(132004)), NM(542), SITE(132005)), Value(0.25), 1))) {
return undefined;
}
const Value t209351 = K2_88063; needObject(t209351); Value c2_88076 = get(t209351, NM(186), SITE(132006));
(void)({ const Value t209352 = c2_88076; invoke(t209352, NM(35), SITE(132007), nullptr, uint32_t(0)); });
if (less(get(get(K2_88063, NM(207), SITE(132008)), NM(501), SITE(132009)), Value(0.05), 1)) {
{
(void)({ const Value t209355 = ({ const Value t209353 = K2_88063; ({ const Value t209354[] = {G.BLACK15_3436, Value((0.28 * num(get(get(K2_88063, NM(207), SITE(132010)), NM(501), SITE(132011)))))}; invoke(t209353, NM(479), SITE(132012), t209354, uint32_t(2)); }); }); set(c2_88076, NM(27), t209355, SITE(132013)); t209355; });
(void)({ const Value t209356 = c2_88076; invoke(t209356, NM(119), SITE(132014), nullptr, uint32_t(0)); });
(void)({ const Value t209357 = c2_88076; ({ const Value t209358[] = {x_88068, y_88069, Value((0.35 * num(m3_88070))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t209357, NM(324), SITE(132015), t209358, uint32_t(7)); }); });
(void)({ const Value t209359 = c2_88076; invoke(t209359, NM(204), SITE(132016), nullptr, uint32_t(0)); });
}
}
(void)f959(c2_88076, x_88068, y_88069, m3_88070, ({ Obj* t209360 = object(12); copyInto(t209360, ({ const Value t209361 = K2_88063; ({ const Value t209362[] = {Value(S44_88071)}; invoke(t209361, NM(578), SITE(132017), t209362, uint32_t(1)); }); })); t209360->put(NM(284), skin4_88073); t209360->put(NM(294), Value(1.0)); t209360->put(NM(590), Value(1.0)); t209360->put(NM(588), (truthy(girl_88072) ? col_88074 : skin4_88073)); t209360->put(NM(258), col_88074); t209360->put(NM(282), Value(girl_88072)); t209360->put(NM(273), skin4_88073); t209360->put(NM(507), get(K2_88063, NM(507), SITE(132018))); t209360->put(NM(168), Value(function(w14564, "tint", 1, {f3_88075, K2_88063}, 2))); t209360->put(NM(49), ({ const Value t209363 = K2_88063; ({ const Value t209364[] = {get(K2_88063, NM(49), SITE(132019)), Value(0.7)}; invoke(t209363, NM(479), SITE(132020), t209364, uint32_t(2)); }); })); copyInto(t209360, o_88067); Value{t209360}; }));
(void)({ const Value t209365 = c2_88076; invoke(t209365, NM(40), SITE(132021), nullptr, uint32_t(0)); });
return undefined;
}
// shades 111013
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88815 = c[0]; Value q2_88816 = c[1]; Value T6_88817 = c[2]; 
const Value t211724 = T6_88817; needObject(t211724); Value r4_88818 = get(t211724, NM(61), SITE(133358)); Value m3_88819 = get(t211724, NM(302), SITE(133359)); Value f3_88820 = get(T6_88817, NM(204), SITE(133360)); Value two11_88821 = ({ Value t211726 = G.SHADE_3441; element(t211726, double(i32((num(({ const Value t211725[] = {Value(1.0)}; call(r4_88818, undefined, t211725, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88822 = ({ const Value t211727[] = {K2_88815, T6_88817}; call(G.small6_3446, undefined, t211727, uint32_t(2)); });
{ double j_88824 = 0.0;
for (; (j_88824 < 7.0); (j_88824 = (j_88824 + 1.0))) {
{
double a2_88825 = ((-9.0) + (j_88824 * 3.0)); Value col_88826 = (less(({ const Value t211732[] = {Value(2.0)}; call(r4_88818, undefined, t211732, uint32_t(1)); }), Value(0.6), 0) ? two11_88821 : ({ Value t211731 = G.SHADE_3441; element(t211731, Jmod(({ double t211730 = j_88824; (t211730 + double(i32((num(({ const Value t211729[] = {Value(3.0)}; call(r4_88818, undefined, t211729, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t211733[] = {Value((10.0 + j_88824))}; call(r4_88818, undefined, t211733, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t211734 = T6_88817; ({ const Value t211735[] = {({ const Value t211736 = P15_88822; ({ const Value t211737[] = {Value((a2_88825 + 0.8))}; invoke(t211736, NM(481), SITE(133361), t211737, uint32_t(1)); }); }), get(T6_88817, NM(8), SITE(133362)), Value(1.3)}; invoke(t211734, NM(239), SITE(133363), t211735, uint32_t(3)); }); });
(void)({ const Value t211738[] = {P15_88822, Value((a2_88825 - 0.7)), ({ const Value t211739[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88820, undefined, t211739, uint32_t(1)); }), Value(true)}; call(G.lounger_3480, undefined, t211738, uint32_t(4)); });
(void)({ const Value t211740[] = {P15_88822, Value((a2_88825 + 1.5)), ({ const Value t211741[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88820, undefined, t211741, uint32_t(1)); }), Value(less(({ const Value t211742[] = {Value((20.0 + j_88824))}; call(r4_88818, undefined, t211742, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3480, undefined, t211740, uint32_t(4)); });
(void)({ const Value t211743[] = {K2_88815, P15_88822, Value(a2_88825), Value(2.1), ({ const Value t211744[] = {col_88826}; call(f3_88820, undefined, t211744, uint32_t(1)); })}; call(G.parasol2_3481, undefined, t211743, uint32_t(5)); });
if (less(({ const Value t211745[] = {Value((30.0 + j_88824))}; call(r4_88818, undefined, t211745, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t211746 = P15_88822; ({ const Value t211747[] = {Value((a2_88825 + 0.3)), Value(0.92), Value(0.13), ({ const Value t211748[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88820, undefined, t211748, uint32_t(1)); }), Value(false)}; invoke(t211746, NM(349), SITE(133364), t211747, uint32_t(5)); }); });
(void)({ const Value t211749 = P15_88822; ({ const Value t211750[] = {listed({listed({listed({Value((a2_88825 - 1.4)), Value(0.42)}), listed({Value((a2_88825 - 0.4)), Value(0.46)}), listed({Value((a2_88825 + 0.2)), Value(0.8)})})}), ({ const Value t211751[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88820, undefined, t211751, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88819))))}; invoke(t211749, NM(210), SITE(133365), t211750, uint32_t(3)); }); });
(void)({ const Value t211752 = P15_88822; ({ const Value t211753[] = {listed({listed({listed({Value((a2_88825 - 0.7)), Value(0.46)}), listed({Value((a2_88825 - 0.3)), Value(0.48)})})}), ({ const Value t211754[] = {({ Value t211755 = G.SHADE_3441; element(t211755, Jmod(((j_88824 * 2.0) + 1.0), 6.0)); })}; call(f3_88820, undefined, t211754, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88819))))}; invoke(t211752, NM(210), SITE(133366), t211753, uint32_t(3)); }); });
}
}
}
} }
double n3_88823 = double(i32((3.0 + (num(({ const Value t211756[] = {Value(5.0)}; call(r4_88818, undefined, t211756, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88827 = 0.0;
for (; (j_88827 < n3_88823); (j_88827 = (j_88827 + 1.0))) {
(void)({ const Value t211758[] = {K2_88815, Value(({ double t211762 = ({ double t211760 = (num(get(q2_88816, NM(103), SITE(133367))) - 14.0); (t211760 + (30.0 * num(({ const Value t211759[] = {Value((40.0 + j_88827))}; call(r4_88818, undefined, t211759, uint32_t(1)); })))); }); (t211762 + std::sin(({ double t211761 = (num(get(K2_88815, NM(507), SITE(133368))) * 0.2); (t211761 + j_88827); }))); })), Value((124.0 + (30.0 * num(({ const Value t211763[] = {Value((50.0 + j_88827))}; call(r4_88818, undefined, t211763, uint32_t(1)); }))))), Value(j_88827)}; call(G.swimmer_3482, undefined, t211758, uint32_t(4)); });
} }
return undefined;
}
// kayaks 111263
Value w14696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89033 = c[0]; Value q2_89034 = c[1]; Value T6_89035 = c[2]; 
{ double j_89036 = 0.0;
for (; (j_89036 < 2.0); (j_89036 = (j_89036 + 1.0))) {
{
Value z_89037 = ({ Value t212278 = get(q2_89034, NM(522), SITE(133739)); add(t212278, Value((j_89036 * 9.0))); }); double m3_89038 = ({ Value t212279 = get(K2_89033, NM(116), SITE(133740)); (num(t212279) / num(add(z_89037, get(K2_89033, NM(517), SITE(133741))))); }); Value X_89039 = ({ Value t212285 = get(q2_89034, NM(103), SITE(133742)); add(t212285, element(({ const Value t212280[] = {Value(({ Value t212284 = ({ Value t212283 = get(K2_89033, NM(507), SITE(133743)); add(t212283, Value((num(({ const Value t212281 = T6_89035; ({ const Value t212282[] = {Value(1.0)}; invoke(t212281, NM(61), SITE(133744), t212282, uint32_t(1)); }); })) * 60.0))); }); (num(t212284) - (j_89036 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3477, undefined, t212280, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t212286 = get(K2_89033, NM(104), SITE(133745)); ({ const Value t212287[] = {X_89039, z_89037}; invoke(t212286, NM(81), SITE(133746), t212287, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_89040 = ({ const Value t212288[] = {K2_89033, ({ const Value t212289 = K2_89033; ({ const Value t212290[] = {X_89039, z_89037}; invoke(t212289, NM(523), SITE(133747), t212290, uint32_t(2)); }); }), ({ const Value t212291 = K2_89033; ({ const Value t212292[] = {Value(0.0), z_89037}; invoke(t212291, NM(524), SITE(133748), t212292, uint32_t(2)); }); }), Value(m3_89038), get(T6_89035, NM(190), SITE(133749))}; call(G.pen5_3198, undefined, t212288, uint32_t(5)); }); double s2_89041 = std::sin(({ double t212293 = (num(get(K2_89033, NM(507), SITE(133750))) * 2.2); (t212293 + j_89036); }));
(void)({ const Value t212294 = P15_89040; ({ const Value t212295[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t212296 = T6_89035; ({ const Value t212297[] = {(truthy(j_89036) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t212296, NM(204), SITE(133751), t212297, uint32_t(1)); }); })}; invoke(t212294, NM(722), SITE(133752), t212295, uint32_t(2)); }); });
(void)({ const Value t212298 = P15_89040; ({ const Value t212299[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t212300 = T6_89035; ({ const Value t212301[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t212300, NM(204), SITE(133753), t212301, uint32_t(1)); }); }), Value(false)}; invoke(t212298, NM(488), SITE(133754), t212299, uint32_t(6)); }); });
(void)({ const Value t212302 = P15_89040; ({ const Value t212303[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t212304 = T6_89035; ({ const Value t212305[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t212304, NM(204), SITE(133755), t212305, uint32_t(1)); }); }), Value(false)}; invoke(t212302, NM(349), SITE(133756), t212303, uint32_t(5)); }); });
(void)({ const Value t212306 = P15_89040; ({ const Value t212307[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_89041)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_89041)))})})}), get(T6_89035, NM(190), SITE(133757)), Value(1.2)}; invoke(t212306, NM(210), SITE(133758), t212307, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 111781
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89292 = c[0]; Value i_89293 = c[1]; Value B14_89294 = c[2]; Value T6_89295 = c[3]; 
Value P15_89296 = ({ const Value t213065[] = {K2_89292, ({ const Value t213066 = B14_89294; ({ const Value t213067[] = {Value(0.0)}; invoke(t213066, NM(481), SITE(134287), t213067, uint32_t(1)); }); }), ({ const Value t213068 = B14_89294; ({ const Value t213069[] = {Value(0.0)}; invoke(t213068, NM(485), SITE(134288), t213069, uint32_t(1)); }); }), get(B14_89294, NM(302), SITE(134289)), get(T6_89295, NM(190), SITE(134290))}; call(G.pen5_3198, undefined, t213065, uint32_t(5)); }); const Value t213070 = K2_89292; needObject(t213070); Value c2_89297 = get(t213070, NM(186), SITE(134291)); Value L5_89298 = get(t213070, NM(207), SITE(134292)); Value mat5_89299 = Value(function(w14741, "mat5", 1, {K2_89292, T6_89295}, 2)); Value acc_89300 = f14741(get(T6_89295, NM(1089), SITE(134293)), K2_89292, T6_89295); Value r4_89301 = Value(function(w14742, "r4", 1, {i_89293}, 2));
(void)({ const double t213071 = 1.0; set(c2_89297, NM(290), Value(t213071), SITE(134294)); t213071; });
(void)({ const Value t213072 = P15_89296; ({ const Value t213073[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14741(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89292, T6_89295)}; invoke(t213072, NM(488), SITE(134295), t213073, uint32_t(5)); }); });
(void)({ const Value t213074 = P15_89296; ({ const Value t213075[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14741(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89292, T6_89295)}; invoke(t213074, NM(487), SITE(134296), t213075, uint32_t(2)); }); });
(void)({ const Value t213076 = P15_89296; ({ const Value t213077[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_89300, Value(1.5)}; invoke(t213076, NM(210), SITE(134297), t213077, uint32_t(3)); }); });
(void)({ const Value t213078 = P15_89296; ({ const Value t213079[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_89300}; invoke(t213078, NM(488), SITE(134298), t213079, uint32_t(5)); }); });
(void)({ const Value t213080 = T6_89295; ({ const Value t213081[] = {B14_89294}; invoke(t213080, NM(647), SITE(134299), t213081, uint32_t(1)); }); });
(void)({ const Value t213082 = P15_89296; ({ const Value t213083[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14741(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_89292, T6_89295)}; invoke(t213082, NM(488), SITE(134300), t213083, uint32_t(5)); }); });
(void)({ const Value t213084 = P15_89296; ({ const Value t213085[] = {TX(11894), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t213086 = K2_89292; ({ const Value t213087[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t213086, NM(479), SITE(134301), t213087, uint32_t(1)); }); })}; invoke(t213084, NM(39), SITE(134302), t213085, uint32_t(5)); }); });
(void)({ const Value t213088 = P15_89296; ({ const Value t213089[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14741(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_89292, T6_89295)}; invoke(t213088, NM(488), SITE(134303), t213089, uint32_t(5)); }); });
(void)({ const Value t213090 = P15_89296; ({ const Value t213091[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t213092 = K2_89292; ({ const Value t213093[] = {G.WHITE17_3434, Value(0.95)}; invoke(t213092, NM(479), SITE(134304), t213093, uint32_t(2)); }); })}; invoke(t213090, NM(39), SITE(134305), t213091, uint32_t(5)); }); });
(void)({ const Value t213094 = P15_89296; ({ const Value t213095[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14741(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_89292, T6_89295)}; invoke(t213094, NM(488), SITE(134306), t213095, uint32_t(5)); }); });
{ double e_89304 = 0.0;
for (; (e_89304 < 8.0); (e_89304 = (e_89304 + 1.0))) {
(void)({ const Value t213097 = P15_89296; ({ const Value t213098[] = {Value((3.36 + (e_89304 * 0.32))), Value(0.5), Value(0.15), f14741((truthy(double(i32(e_89304) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_89292, T6_89295), Value(false)}; invoke(t213097, NM(349), SITE(134307), t213098, uint32_t(5)); }); });
} }
(void)({ const Value t213099 = P15_89296; ({ const Value t213100[] = {({ Value t213101 = listed({TX(13450), TX(13451), TX(13452)}); element(t213101, Jmod(num(get(i_89293, NM(516), SITE(134308))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t213102 = K2_89292; ({ const Value t213103[] = {G.BLACK15_3436, Value(0.0)}; invoke(t213102, NM(479), SITE(134309), t213103, uint32_t(2)); }); })}; invoke(t213099, NM(39), SITE(134310), t213100, uint32_t(5)); }); });
(void)({ const Value t213104[] = {K2_89292, P15_89296, ({ Value t213105 = listed({TX(13453), TX(13451), TX(13452)}); element(t213105, Jmod(num(get(i_89293, NM(516), SITE(134311))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t213107 = G.NEON3_3193; element(t213107, ({ Value t213106 = G.TUBES_3440; element(t213106, Jmod(num(get(i_89293, NM(516), SITE(134312))), 3.0)); })); })}; call(G.neonText2_3201, undefined, t213104, uint32_t(7)); });
(void)({ Value t213108 = get(i_89293, NM(516), SITE(134313)); f3307(K2_89292, P15_89296, Value((-12.0)), Value(8.6), t213108, f14741(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89292, T6_89295), undefined); });
(void)({ Value t213109 = add(get(i_89293, NM(516), SITE(134314)), Value(1.0)); f3307(K2_89292, P15_89296, Value(13.0), Value(7.0), t213109, f14741(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89292, T6_89295), undefined); });
(void)({ const Value t213110 = G.littles9_3483; ({ const Value t213111[] = {K2_89292, made(SHAPE(2091), {get(i_89293, NM(516), SITE(134315)), add(get(i_89293, NM(103), SITE(134316)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t213112 = P15_89296; ({ const Value t213113[] = {Value(11.6)}; invoke(t213112, NM(481), SITE(134317), t213113, uint32_t(1)); }); }), ({ const Value t213114 = P15_89296; ({ const Value t213115[] = {Value(0.0)}; invoke(t213114, NM(485), SITE(134318), t213115, uint32_t(1)); }); }), get(B14_89294, NM(302), SITE(134319)), get(T6_89295, NM(190), SITE(134320)), mat5_89299, Value(function(w14743, "shade", 0, {}, 0)), r4_89301})}; invoke(t213110, NM(3344), SITE(134321), t213111, uint32_t(3)); }); });
return undefined;
}
// doyOf2 111943
Value w14751(const Call& c) { (void)c;     Value K2_89337 = c[0]; 
return Value(Jmod(num(({ Value t213214 = get(get(K2_89337, NM(515), SITE(134391)), NM(576), SITE(134392)); add(t213214, Value((num(get(get(K2_89337, NM(268), SITE(134393)), NM(174), SITE(134394))) / 24.0))); })), 365.0));
}
// grandhotel 112917
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89711 = c[0]; Value i_89712 = c[1]; Value T6_89713 = c[2]; 
Value P15_89714 = ({ const Value t214195[] = {K2_89711, i_89712, T6_89713}; call(G.PT3_3509, undefined, t214195, uint32_t(3)); }); const Value t214196 = T6_89713; needObject(t214196); Value mat5_89715 = get(t214196, NM(484), SITE(134894)); Value wall6_89716 = ({ const Value t214197[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89715, undefined, t214197, uint32_t(1)); }); Value tile2_89717 = ({ const Value t214198[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89715, undefined, t214198, uint32_t(1)); }); Value terra_89718 = ({ const Value t214199[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89715, undefined, t214199, uint32_t(1)); }); Value dk_89719 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t214200 = P15_89714; ({ const Value t214201[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89716}; invoke(t214200, NM(488), SITE(134895), t214201, uint32_t(5)); }); });
(void)({ const Value t214202 = P15_89714; ({ const Value t214203[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89717}; invoke(t214202, NM(487), SITE(134896), t214203, uint32_t(2)); }); });
(void)({ const Value t214204[] = {K2_89711, P15_89714, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89719, Value(double(i32(num(get(i_89712, NM(516), SITE(134897)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3517, undefined, t214204, uint32_t(12)); });
{ double e_89720 = 0.0;
for (; (e_89720 < 17.0); (e_89720 = (e_89720 + 1.0))) {
{
double x_89721 = ((-40.0) + (e_89720 * 5.0));
if ((std::fabs(x_89721) < 7.0)) {
continue;
}
(void)({ const Value t214206 = P15_89714; ({ const Value t214207[] = {listed({listed({Value((x_89721 - 1.6)), Value(0.2)}), listed({Value((x_89721 - 1.6)), Value(2.6)}), listed({Value((x_89721 - 1.5)), Value(4.2), Value(x_89721), Value(4.3)}), listed({Value((x_89721 + 1.5)), Value(4.2), Value((x_89721 + 1.6)), Value(2.6)}), listed({Value((x_89721 + 1.6)), Value(0.2)})}), ({ const Value t214208 = K2_89711; ({ const Value t214209[] = {({ const Value t214210 = K2_89711; ({ const Value t214211[] = {({ const Value t214212 = get(K2_89711, NM(207), SITE(134898)); ({ const Value t214213[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t214212, NM(193), SITE(134899), t214213, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(get(K2_89711, NM(207), SITE(134900)), NM(65), SITE(134901)))))}; invoke(t214210, NM(480), SITE(134902), t214211, uint32_t(3)); }); })}; invoke(t214208, NM(479), SITE(134903), t214209, uint32_t(1)); }); })}; invoke(t214206, NM(722), SITE(134904), t214207, uint32_t(2)); }); });
}
} }
(void)({ const Value t214214 = P15_89714; ({ const Value t214215[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89718, Value(false)}; invoke(t214214, NM(488), SITE(134905), t214215, uint32_t(6)); }); });
(void)({ const Value t214216 = P15_89714; ({ const Value t214217[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89716}; invoke(t214216, NM(488), SITE(134906), t214217, uint32_t(5)); }); });
(void)({ const Value t214218 = P15_89714; ({ const Value t214219[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89718}; invoke(t214218, NM(722), SITE(134907), t214219, uint32_t(2)); }); });
(void)({ const Value t214220 = P15_89714; ({ const Value t214221[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t214222 = K2_89711; ({ const Value t214223[] = {({ const Value t214224 = K2_89711; ({ const Value t214225[] = {({ const Value t214226 = get(K2_89711, NM(207), SITE(134908)); ({ const Value t214227[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t214226, NM(193), SITE(134909), t214227, uint32_t(1)); }); }), G.WARM19_3501, Value((0.75 * num(get(get(K2_89711, NM(207), SITE(134910)), NM(65), SITE(134911)))))}; invoke(t214224, NM(480), SITE(134912), t214225, uint32_t(3)); }); })}; invoke(t214222, NM(479), SITE(134913), t214223, uint32_t(1)); }); })}; invoke(t214220, NM(722), SITE(134914), t214221, uint32_t(2)); }); });
(void)({ const Value t214228 = P15_89714; ({ const Value t214229[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89717}; invoke(t214228, NM(722), SITE(134915), t214229, uint32_t(2)); }); });
(void)({ const Value t214230 = P15_89714; ({ const Value t214231[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89716}; invoke(t214230, NM(488), SITE(134916), t214231, uint32_t(5)); }); });
(void)({ const Value t214232 = P15_89714; ({ const Value t214233[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89717}; invoke(t214232, NM(487), SITE(134917), t214233, uint32_t(2)); }); });
for (Walk t214234(listed({Value((-1.0)), Value(1.0)})); t214234.next();) { Value d_89722 = t214234.now();
{
double x_89723 = (num(d_89722) * 17.0);
(void)({ const Value t214235 = P15_89714; ({ const Value t214236[] = {Value((x_89723 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89716}; invoke(t214235, NM(488), SITE(134918), t214236, uint32_t(5)); }); });
(void)({ const Value t214237 = P15_89714; ({ const Value t214238[] = {Value((x_89723 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t214239[] = {K2_89711, Value(0.1)}; call(G.dark3_3510, undefined, t214239, uint32_t(2)); }), Value(false)}; invoke(t214237, NM(488), SITE(134919), t214238, uint32_t(6)); }); });
{ double e_89724 = 0.0;
for (; (e_89724 < 5.0); (e_89724 = (e_89724 + 1.0))) {
(void)({ const Value t214241 = P15_89714; ({ const Value t214242[] = {Value((x_89723 - 0.8)), Value((6.0 + (e_89724 * 5.6))), Value(1.6), Value(2.6), ({ const Value t214243[] = {K2_89711, ({ const Value t214244[] = {get(i_89712, NM(516), SITE(134920)), Value(e_89724), d_89722}; call(G.hash_268, undefined, t214244, uint32_t(3)); })}; call(G.pane7_3197, undefined, t214243, uint32_t(2)); }), Value(false)}; invoke(t214241, NM(488), SITE(134921), t214242, uint32_t(6)); }); });
} }
(void)({ const Value t214245 = P15_89714; ({ const Value t214246[] = {Value((x_89723 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89718}; invoke(t214245, NM(488), SITE(134922), t214246, uint32_t(5)); }); });
(void)({ const Value t214247 = P15_89714; ({ const Value t214248[] = {listed({listed({Value((x_89723 - 1.8)), Value(34.4)}), listed({Value((x_89723 - 1.8)), Value(36.0)}), listed({Value(x_89723), Value(38.0), Value((x_89723 + 1.8)), Value(36.0)}), listed({Value((x_89723 + 1.8)), Value(34.4)})}), ({ const Value t214249[] = {K2_89711, Value(0.3)}; call(G.pane7_3197, undefined, t214249, uint32_t(2)); })}; invoke(t214247, NM(722), SITE(134923), t214248, uint32_t(2)); }); });
(void)({ const Value t214250 = P15_89714; ({ const Value t214251[] = {listed({listed({Value((x_89723 - 3.8)), Value(38.0)}), listed({Value((x_89723 - 1.6)), Value(43.0)}), listed({Value(x_89723), Value(48.6)}), listed({Value((x_89723 + 1.6)), Value(43.0)}), listed({Value((x_89723 + 3.8)), Value(38.0)})}), tile2_89717}; invoke(t214250, NM(487), SITE(134924), t214251, uint32_t(2)); }); });
(void)({ const Value t214252 = P15_89714; ({ const Value t214253[] = {listed({listed({listed({Value(x_89723), Value(48.6)}), listed({Value(x_89723), Value(50.6)})})}), ({ const Value t214254[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89715, undefined, t214254, uint32_t(1)); }), Value(1.1)}; invoke(t214252, NM(210), SITE(134925), t214253, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89711, NM(207), SITE(134926)), NM(65), SITE(134927)), Value(0.01), 1)) {
for (Walk t214255(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t214255.next();) { Value x_89725 = t214255.now();
(void)({ const Value t214256[] = {K2_89711, ({ const Value t214257 = P15_89714; ({ const Value t214258[] = {x_89725}; invoke(t214257, NM(481), SITE(134928), t214258, uint32_t(1)); }); }), ({ const Value t214259 = P15_89714; ({ const Value t214260[] = {Value(34.0)}; invoke(t214259, NM(485), SITE(134929), t214260, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89714, NM(302), SITE(134930))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89711, NM(207), SITE(134931)), NM(65), SITE(134932)))))}; call(G.glow3_3199, undefined, t214256, uint32_t(6)); });
}
}
for (Walk t214261(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t214261.next();) { Value x_89726 = t214261.now();
(void)({ double t214264 = double(i32(num(add(get(i_89712, NM(516), SITE(134933)), x_89726))) & i32(1023.0)); Value t214265 = ({ const Value t214262 = T6_89713; ({ const Value t214263[] = {G.LEAF2_3504}; invoke(t214262, NM(484), SITE(134934), t214263, uint32_t(1)); }); }); f3307(K2_89711, P15_89714, x_89726, Value(12.0), Value(t214264), t214265, (truthy(double(i32(num(x_89726)) & i32(4.0))) ? TX(2242) : TX(2249))); });
}
(void)({ const Value t214266[] = {K2_89711, P15_89714, ({ const Value t214267 = global(NM(122), SITE(134935)); ({ const Value t214268[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14810, "", 2, {}, 2))}; invoke(t214267, NM(123), SITE(134936), t214268, uint32_t(2)); }); }), G.WARM19_3501, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t214266, uint32_t(6)); });
return undefined;
}
// r4 112973
Value f14813(double n3_89756, Value T6_89743, Box* e_89747) { 
return ({ const Value t214359 = T6_89743; ({ const Value t214360[] = {Value(((num(e_89747->v) * 17.0) + n3_89756))}; invoke(t214359, NM(61), SITE(134974), t214360, uint32_t(1)); }); });
}
// function 113281
Value w14848(const Call& c) { (void)c;     const Value t215099 = listOf(c[0]); Value x_89988 = element(t215099, 0.0); Value y_89989 = element(t215099, 1.0); 
return listed({x_89988, Value((num(y_89989) - 3.0))});
}
// function 114928
Value w15002(const Call& c) { Globals& G = *now_; (void)c;     Value e_90752 = c[0]; 
return ({ const Value t217266 = ({ const Value t217265 = ({ const Value t217264[] = {e_90752}; call(G.night6_3584, undefined, t217264, uint32_t(1)); }); !truthy(t217265) ? t217265 : Value(less(get(e_90752, NM(560), SITE(136570)), Value(70.0), 1)); }); !truthy(t217266) ? t217266 : Value(less(get(e_90752, NM(560), SITE(136571)), Value(170.0), 0)); });
}
// domesNear 115743
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value w_90935 = c[0]; Value a2_90936 = c[1]; Value b_90937 = c[2]; 
Value l_90938 = construct(global(NM(306), SITE(136797)), nullptr, uint32_t(0));
for (Walk t217527(listed({a2_90936, Value((num(add(a2_90936, b_90937)) / 2.0)), b_90937})); t217527.next();) { Value s2_90939 = t217527.now();
{
Value c2_90940 = ({ const Value t217528[] = {w_90935, s2_90939}; call(G.chapter_3629, undefined, t217528, uint32_t(2)); });
if (truthy(({ const Value t217532 = ({ const Value t217530 = get(c2_90940, NM(1075), SITE(136798)); !truthy(t217530) ? t217530 : Value(less(({ Value t217529 = get(get(c2_90940, NM(1075), SITE(136799)), NM(331), SITE(136800)); add(t217529, get(get(c2_90940, NM(1075), SITE(136801)), NM(329), SITE(136802))); }), a2_90936, 1)); }); !truthy(t217532) ? t217532 : Value(less(Value(({ Value t217531 = get(get(c2_90940, NM(1075), SITE(136803)), NM(331), SITE(136804)); (num(t217531) - num(get(get(c2_90940, NM(1075), SITE(136805)), NM(329), SITE(136806)))); })), b_90937, 0)); }))) {
(void)({ const Value t217533 = l_90938; ({ const Value t217534[] = {get(c2_90940, NM(1075), SITE(136807))}; invoke(t217533, NM(307), SITE(136808), t217534, uint32_t(1)); }); });
}
}
}
return ({ Arr* t217535 = array(1); spread(t217535, l_90938); Value{t217535}; });
}
// sun 116927
Value w15208(const Call& c) { (void)c;     Value E2_91660 = c[0]; 
(void)({ const Value t219100 = E2_91660; ({ const Value t219101[] = {TX(1503), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91660, NM(532), SITE(137606)))), 3.0))}; invoke(t219100, NM(691), SITE(137607), t219101, uint32_t(6)); }); });
if ((!truthy(get(E2_91660, NM(502), SITE(137608))) || less(get(E2_91660, NM(1141), SITE(137609)), Value(0.3), 0))) {
return undefined;
}
for (Walk t219102(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t219102.next();) { const Value t219103 = listOf(t219102.now()); Value k_91661 = element(t219103, 0.0); Value x_91662 = element(t219103, 1.0);
{
(void)({ const Value t219104 = get(E2_91660, NM(892), SITE(137610)); ({ const Value t219105[] = {Value((num(x_91662) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t219106 = E2_91660; ({ const Value t219107[] = {({ Value t219108 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t219108, ((Jmod(num(add(k_91661, get(E2_91660, NM(532), SITE(137612)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91661, get(E2_91660, NM(532), SITE(137611)))), 3.0))); })}; invoke(t219106, NM(178), SITE(137613), t219107, uint32_t(1)); }); }), Value(false)}; invoke(t219104, NM(488), SITE(137614), t219105, uint32_t(6)); }); });
(void)({ const Value t219109 = E2_91660; ({ const Value t219110[] = {k_91661, x_91662, made(SHAPE(2170), {(truthy(double(i32(num(k_91661)) & i32(1.0))) ? TX(1401) : TX(1385)), Value(1.0), Value(1.0), Value(1.0), ({ Value t219111 = listed({TX(2321), TX(13614), TX(11978)}); element(t219111, Jmod(std::fabs(num(get(E2_91660, NM(532), SITE(137615)))), 3.0)); }), ({ Value t219112 = listed({TX(2321), TX(13614), TX(11978)}); element(t219112, Jmod(std::fabs(num(add(get(E2_91660, NM(532), SITE(137616)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91661)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t219109, NM(425), SITE(137617), t219110, uint32_t(3)); }); });
}
}
return undefined;
}
// start 119033
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value w_91886 = c[0]; Value kind3_91887 = c[1]; Value n3_91888 = c[2]; Value view10_91889 = c[3]; 
Value m3_91890 = ({ const Value t219484 = G.kept10_3767; ({ const Value t219485[] = {w_91886}; invoke(t219484, NM(75), SITE(137902), t219485, uint32_t(1)); }); });
if (!truthy(m3_91890)) {
(void)({ const Value t219486 = G.kept10_3767; ({ const Value t219487[] = {w_91886, (m3_91890 = Value(object()))}; invoke(t219486, NM(76), SITE(137903), t219487, uint32_t(2)); }); });
}
Value q2_91891 = element(m3_91890, kind3_91887);
if ((!truthy(q2_91891) || !equal(get(q2_91891, NM(126), SITE(137904)), n3_91888))) {
(void)({ Value t219489 = m3_91890; ({ const Value t219488 = made(SHAPE(457), {n3_91888, view10_91889}); put(t219489, kind3_91887, t219488); t219488; }); });
}
return get(element(m3_91890, kind3_91887), NM(545), SITE(137905));
}
// function 119923
Value w15348(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92088 = c.fn->held_()[0];  Value c2_92091 = c[0]; 
return f3690(({ const Value t219944[] = {c2_92091, null, Value(3.0), Value(20.0), get(w_92088, NM(481), SITE(138108)), get(w_92088, NM(522), SITE(138109))}; call(G.FAKE_3801, undefined, t219944, uint32_t(6)); }), w_92088);
}
// farcity 119959
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92108 = c[0]; Value i_92109 = c[1]; Value T6_92110 = c[2]; 
const Value t219957 = K2_92108; needObject(t219957); Value c2_92111 = get(t219957, NM(186), SITE(138119)); Value L5_92112 = get(t219957, NM(207), SITE(138120)); Value m3_92113 = get(T6_92110, NM(302), SITE(138121)); Value X_92114 = get(T6_92110, NM(481), SITE(138122)); double R6_92116 = ((330.0 + (190.0 * num(f15355(1.0, i_92109)))) * num(m3_92113)); double H7_92117 = (R6_92116 * 0.42); Value y_92118 = add(get(T6_92110, NM(8), SITE(138123)), Value(2.0)); Value n3_92119 = get(L5_92112, NM(65), SITE(138124));
if ((({ Value t219958 = add(X_92114, Value((R6_92116 * 1.8))); less(t219958, get(get(K2_92108, NM(488), SITE(138125)), NM(7), SITE(138126)), 0); }) || ({ double t219959 = (num(X_92114) - (R6_92116 * 1.8)); less(Value(t219959), get(K2_92108, NM(526), SITE(138127)), 1); }))) {
return undefined;
}
if (less(n3_92119, Value(0.02), 1)) {
{
(void)({ const Value t219960 = c2_92111; invoke(t219960, NM(35), SITE(138128), nullptr, uint32_t(0)); });
(void)({ const Value t219961 = c2_92111; ({ const Value t219962[] = {X_92114, y_92118}; invoke(t219961, NM(187), SITE(138129), t219962, uint32_t(2)); }); });
(void)({ const Value t219963 = c2_92111; ({ const Value t219964[] = {Value(1.0), Value(0.16)}; invoke(t219963, NM(188), SITE(138130), t219964, uint32_t(2)); }); });
(void)({ const Value t219965[] = {K2_92108, Value(0.0), Value(0.0), Value((R6_92116 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_92119)))}; call(G.glow3_3199, undefined, t219965, uint32_t(6)); });
(void)({ const Value t219966 = c2_92111; invoke(t219966, NM(40), SITE(138131), nullptr, uint32_t(0)); });
}
}

(void)f15356(1.0, MISSING, c2_92111, X_92114, R6_92116, y_92118, H7_92117);
(void)({ const Value t219975 = ({ const Value t219967 = K2_92108; ({ const Value t219968[] = {({ const Value t219969 = K2_92108; ({ const Value t219970[] = {({ const Value t219971 = K2_92108; ({ const Value t219972[] = {({ const Value t219973 = L5_92112; ({ const Value t219974[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219973, NM(193), SITE(138132), t219974, uint32_t(1)); }); }), get(L5_92112, NM(104), SITE(138133)), Value(0.3)}; invoke(t219971, NM(480), SITE(138134), t219972, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_92119)))}; invoke(t219969, NM(480), SITE(138135), t219970, uint32_t(3)); }); }), Value(0.8)}; invoke(t219967, NM(479), SITE(138136), t219968, uint32_t(2)); }); }); set(c2_92111, NM(27), t219975, SITE(138137)); t219975; });
(void)({ const Value t219976 = c2_92111; invoke(t219976, NM(204), SITE(138138), nullptr, uint32_t(0)); });
(void)({ const Value t219977 = c2_92111; invoke(t219977, NM(35), SITE(138139), nullptr, uint32_t(0)); });
(void)f15356(0.985, MISSING, c2_92111, X_92114, R6_92116, y_92118, H7_92117);
(void)({ const Value t219978 = c2_92111; invoke(t219978, NM(121), SITE(138140), nullptr, uint32_t(0)); });
if (less(n3_92119, Value(0.02), 1)) {
{
Value g_92126 = ({ const Value t219979 = c2_92111; ({ const Value t219980[] = {Value(0.0), Value((num(y_92118) - H7_92117)), Value(0.0), y_92118}; invoke(t219979, NM(301), SITE(138141), t219980, uint32_t(4)); }); });
(void)({ const Value t219981 = g_92126; ({ const Value t219982[] = {Value(0.0), ({ const Value t219983 = K2_92108; ({ const Value t219984[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_92119)))}; invoke(t219983, NM(479), SITE(138142), t219984, uint32_t(2)); }); })}; invoke(t219981, NM(45), SITE(138143), t219982, uint32_t(2)); }); });
(void)({ const Value t219985 = g_92126; ({ const Value t219986[] = {Value(1.0), ({ const Value t219987 = K2_92108; ({ const Value t219988[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_92119)))}; invoke(t219987, NM(479), SITE(138144), t219988, uint32_t(2)); }); })}; invoke(t219985, NM(45), SITE(138145), t219986, uint32_t(2)); }); });
(void)({ const Value t219989 = g_92126; set(c2_92111, NM(27), t219989, SITE(138146)); t219989; });
(void)({ const Value t219990 = c2_92111; ({ const Value t219991[] = {Value((num(X_92114) - R6_92116)), Value((num(y_92118) - H7_92117)), Value((2.0 * R6_92116)), Value(H7_92117)}; invoke(t219990, NM(46), SITE(138147), t219991, uint32_t(4)); }); });
}
}
{ Box* e_92127 = box(Value(0.0));
for (bool t219992 = false;; t219992 = true) { if (t219992) { e_92127 = box(e_92127->v); (e_92127->v = Value((num(e_92127->v) + 1.0)));
 } if (!less(e_92127->v, Value(15.0), 0)) break;
{
double u_92128 = (((num(add(e_92127->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_92129 = (Jpow(std::sin(std::acos(u_92128)), 0.86) * H7_92117); double h4_92130 = Jmin((top3_92129 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219993[] = {get(i_92109, NM(516), SITE(138148)), e_92127->v, Value(2.0)}; call(G.hash_268, undefined, t219993, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_92128))))) * num(m3_92113))); double w_92131 = ((14.0 + (14.0 * num(({ const Value t219994[] = {get(i_92109, NM(516), SITE(138149)), e_92127->v, Value(3.0)}; call(G.hash_268, undefined, t219994, uint32_t(3)); })))) * num(m3_92113)); Value k_92132 = ({ Value t219996 = listed({TX(13642), TX(1109), TX(2339), TX(2340), TX(2341)}); element(t219996, double(i32((num(({ const Value t219995[] = {get(i_92109, NM(516), SITE(138150)), e_92127->v, Value(4.0)}; call(G.hash_268, undefined, t219995, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_92133 = Jmax(16.0, (Jround(((h4_92130 / num(m3_92113)) / 12.0)) * 12.0)); double wm_92134 = Jmax(12.0, (Jround(((w_92131 / num(m3_92113)) / 4.0)) * 4.0));
(void)({ const Value t219997[] = {K2_92108, glue({TX(13643), k_92132, TX(254), Value(wm_92134), TX(254), Value(hm_92133), TX(254), Value(Jmod(num(e_92127->v), 5.0))}), Value((wm_92134 * 1.4)), Value((-2.0)), Value((hm_92133 + 8.0)), add(X_92114, Value((u_92128 * R6_92116))), y_92118, m3_92113, Value(function(w15357, "", 1, {k_92132, Value(wm_92134), Value(hm_92133), Value(reinterpret_cast<uint64_t>(e_92127), 0)}, 2))}; call(G.lay2_7830, undefined, t219997, uint32_t(9)); });
}
} }
(void)({ const Value t220004 = ({ const Value t219998 = K2_92108; ({ const Value t219999[] = {({ const Value t220000 = K2_92108; ({ const Value t220001[] = {({ const Value t220002 = L5_92112; ({ const Value t220003[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t220002, NM(193), SITE(138151), t220003, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_92119)))}; invoke(t220000, NM(480), SITE(138152), t220001, uint32_t(3)); }); })}; invoke(t219998, NM(479), SITE(138153), t219999, uint32_t(1)); }); }); set(c2_92111, NM(27), t220004, SITE(138154)); t220004; });
(void)({ const Value t220005 = c2_92111; ({ const Value t220006[] = {Value((num(X_92114) - R6_92116)), Value((num(y_92118) - (7.0 * num(m3_92113)))), Value((2.0 * R6_92116)), Value(9.0)}; invoke(t220005, NM(46), SITE(138155), t220006, uint32_t(4)); }); });
(void)({ const Value t220007 = c2_92111; invoke(t220007, NM(40), SITE(138156), nullptr, uint32_t(0)); });
(void)({ const Value t220014 = ({ const Value t220008 = K2_92108; ({ const Value t220009[] = {({ const Value t220010 = K2_92108; ({ const Value t220011[] = {({ const Value t220012 = L5_92112; ({ const Value t220013[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t220012, NM(193), SITE(138157), t220013, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.3 * num(n3_92119)))}; invoke(t220010, NM(480), SITE(138158), t220011, uint32_t(3)); }); }), Value(0.6)}; invoke(t220008, NM(479), SITE(138159), t220009, uint32_t(2)); }); }); set(c2_92111, NM(289), t220014, SITE(138160)); t220014; });
(void)({ const double t220015 = 0.9; set(c2_92111, NM(290), Value(t220015), SITE(138161)); t220015; });
(void)f15356(1.0, MISSING, c2_92111, X_92114, R6_92116, y_92118, H7_92117);
(void)({ const Value t220016 = c2_92111; invoke(t220016, NM(291), SITE(138162), nullptr, uint32_t(0)); });
(void)({ const Value t220017 = c2_92111; invoke(t220017, NM(119), SITE(138163), nullptr, uint32_t(0)); });
for (Walk t220018(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t220018.next();) { Value u_92136 = t220018.now();
{ double e_92137 = 0.0;
for (; (e_92137 <= 10.0); (e_92137 = (e_92137 + 1.0))) {
{
double a2_92138 = (((e_92137 / 10.0) * M_PI) / 2.0); Value x_92139 = add(X_92114, Value(((num(u_92136) * R6_92116) * std::cos(a2_92138)))); double yy_92140 = (num(y_92118) - (Jpow(std::sin(a2_92138), 0.86) * H7_92117));
(void)({ const Value t220020 = c2_92111; const Value t220021 = element(t220020, (truthy(e_92137) ? TX(257) : TX(258))); ({ const Value t220022[] = {x_92139, Value(yy_92140)}; call(t220021, t220020, t220022, uint32_t(2)); }); });
}
} }
}
for (Walk t220023(listed({Value(0.4), Value(0.75)})); t220023.next();) { Value v_92141 = t220023.now();
{
double h4_92142 = (Jpow(std::sin(num(v_92141)), 0.86) * H7_92117);
(void)({ const Value t220024 = c2_92111; ({ const Value t220025[] = {Value((num(X_92114) - (R6_92116 * std::cos(num(v_92141))))), Value((num(y_92118) - h4_92142))}; invoke(t220024, NM(326), SITE(138164), t220025, uint32_t(2)); }); });
(void)({ const Value t220026 = c2_92111; ({ const Value t220027[] = {add(X_92114, Value((R6_92116 * std::cos(num(v_92141))))), Value((num(y_92118) - h4_92142))}; invoke(t220026, NM(276), SITE(138165), t220027, uint32_t(2)); }); });
}
}
(void)({ const Value t220034 = ({ const Value t220028 = K2_92108; ({ const Value t220029[] = {({ const Value t220030 = K2_92108; ({ const Value t220031[] = {({ const Value t220032 = L5_92112; ({ const Value t220033[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t220032, NM(193), SITE(138166), t220033, uint32_t(1)); }); }), G.WHITE22_3809, Value(0.3)}; invoke(t220030, NM(480), SITE(138167), t220031, uint32_t(3)); }); }), Value(0.3)}; invoke(t220028, NM(479), SITE(138168), t220029, uint32_t(2)); }); }); set(c2_92111, NM(289), t220034, SITE(138169)); t220034; });
(void)({ const double t220035 = 0.7; set(c2_92111, NM(290), Value(t220035), SITE(138170)); t220035; });
(void)({ const Value t220036 = c2_92111; invoke(t220036, NM(291), SITE(138171), nullptr, uint32_t(0)); });
if (less(get(L5_92112, NM(513), SITE(138172)), Value(0.1), 1)) {
{
(void)({ const Value t220037[] = {({ const Value t220038[] = {get(L5_92112, NM(271), SITE(138173))}; call(G.sunLean_1026, undefined, t220038, uint32_t(1)); }), Value(function(w15358, "", 2, {K2_92108, L5_92112, c2_92111, X_92114, Value(R6_92116), y_92118, Value(H7_92117)}, 2))}; call(G.halves_1028, undefined, t220037, uint32_t(2)); });
}
}
return undefined;
}
// function 120883
Value w15422(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92568 = c.fn->held_()[0];  Value v_92569 = c[0]; 
return ({ const Value t221377 = K2_92568; ({ const Value t221378[] = {({ const Value t221379 = K2_92568; ({ const Value t221380[] = {({ const Value t221381 = get(K2_92568, NM(207), SITE(138960)); ({ const Value t221382[] = {({ const Value t221383[] = {v_92569}; call(G.hx6_3869, undefined, t221383, uint32_t(1)); })}; invoke(t221381, NM(193), SITE(138961), t221382, uint32_t(1)); }); }), get(get(K2_92568, NM(207), SITE(138962)), NM(104), SITE(138963)), Value((0.22 * num(get(get(K2_92568, NM(207), SITE(138964)), NM(65), SITE(138965)))))}; invoke(t221379, NM(480), SITE(138966), t221380, uint32_t(3)); }); })}; invoke(t221377, NM(479), SITE(138967), t221378, uint32_t(1)); }); });
}
// relay 121432
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92746 = c[0]; Value i_92747 = c[1]; Value T6_92748 = c[2]; 
Value P15_92749 = ({ const Value t221880[] = {K2_92746, i_92747, T6_92748}; call(G.begin2_3862, undefined, t221880, uint32_t(3)); }); Value mat5_92750 = ({ const Value t221881[] = {K2_92746, T6_92748}; call(G.matOf_3879, undefined, t221881, uint32_t(2)); });
(void)({ const Value t221882 = P15_92749; ({ const Value t221883[] = {f3747(P15_92749, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221882, NM(210), SITE(139260), t221883, uint32_t(3)); }); });
for (Walk t221884(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221884.next();) { const Value t221885 = listOf(t221884.now()); Value y_92751 = element(t221885, 0.0); Value a2_92752 = element(t221885, 1.0); Value R6_92753 = element(t221885, 2.0);
(void)({ double t221887 = (less(a2_92752, Value(1.0), 0) ? 2.0 : (-2.0)); f3745(K2_92746, P15_92749, t221887, y_92751, R6_92753, a2_92752, ({ const Value t221886[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92750, undefined, t221886, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221888[] = {K2_92746, P15_92749, Value(0.0), Value(53.0)}; call(G.blinker_3880, undefined, t221888, uint32_t(4)); });
(void)({ const Value t221889 = P15_92749; ({ const Value t221890[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221891[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92750, undefined, t221891, uint32_t(1)); })}; invoke(t221889, NM(488), SITE(139261), t221890, uint32_t(5)); }); });
(void)({ const Value t221892 = P15_92749; ({ const Value t221893[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221894[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92750, undefined, t221894, uint32_t(1)); })}; invoke(t221892, NM(488), SITE(139262), t221893, uint32_t(5)); }); });
return undefined;
}
// higan 122473
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93396 = c[0]; 
Value m3_93397 = Value(array());
{ double i_93398 = 0.0;
for (; (i_93398 < 5.0); (i_93398 = (i_93398 + 1.0))) {
{
double x_93399 = ((((i_93398 / 4.0) * 2.0) - 1.0) * 0.4); double y_93400 = (0.8 + (0.16 * num(({ const Value t223124[] = {s2_93396, Value(i_93398)}; call(G.hash_268, undefined, t223124, uint32_t(2)); }))));
(void)({ const Value t223125 = m3_93397; ({ const Value t223126[] = {({ const Value t223127[] = {Value((x_93399 * 0.8)), Value(0.0), Value(x_93399), Value(y_93400), Value(0.012), Value(0.01)}; call(G.stick3_3208, undefined, t223127, uint32_t(6)); })}; invoke(t223125, NM(2), SITE(139917), t223126, uint32_t(1)); }); });
{ double e_93401 = 0.0;
for (; (e_93401 < 5.0); (e_93401 = (e_93401 + 1.0))) {
{
double a2_93402 = ((-1.2) + ((2.4 * e_93401) / 4.0));
(void)({ const Value t223129 = m3_93397; ({ const Value t223130[] = {({ const Value t223131[] = {Value(x_93399), Value(y_93400), Value((x_93399 + (std::sin(a2_93402) * 0.16))), Value((y_93400 + (std::cos(a2_93402) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_3208, undefined, t223131, uint32_t(6)); })}; invoke(t223129, NM(2), SITE(139918), t223130, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223132[] = {m3_93397}; call(G.many3_3207, undefined, t223132, uint32_t(1)); });
}
// shine3 124147
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93729 = c[0]; Value X_93730 = c[1]; Value q2_93731 = c[2]; Value k_93732 = c[3]; 
return ({ const Value t223638[] = {K2_93729, null, Value(function(w15647, "", 1, {X_93730, q2_93731, k_93732}, 2))}; call(G.alive_2632, undefined, t223638, uint32_t(3)); });
}
// setHall 124204
Value w15650(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93736 = c[0]; 
(void)(G.hall2_4022 = f3_93736);
return undefined;
}
// function 125501
Value w15705(const Call& c) { (void)c;   const double dir_94125 = num(c.fn->held_()[0]);  Value __94130 = c[0]; Value e_94131 = c[1]; 
return f15703(Value((num(e_94131) / 12.0)), dir_94125);
}
// stagehall 125930
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94433 = c[0]; Value i_94434 = c[1]; Value T6_94435 = c[2]; 
Value P15_94436 = ({ const Value t225594[] = {K2_94433, T6_94435}; call(G.at10_4036, undefined, t225594, uint32_t(2)); }); Value q2_94437 = ({ const Value t225595[] = {K2_94433}; call(G.near6_3195, undefined, t225595, uint32_t(1)); }); Value wood5_94438 = ({ const Value t225596[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94437, undefined, t225596, uint32_t(1)); }); Value l_94439 = Value(array());
(void)({ const Value t225597[] = {K2_94433, P15_94436, ({ const Value t225598 = global(NM(122), SITE(141167)); ({ const Value t225599[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15741, "", 2, {T6_94435}, 2))}; invoke(t225598, NM(123), SITE(141168), t225599, uint32_t(2)); }); }), get(i_94434, NM(516), SITE(141169))}; call(G.trees_4041, undefined, t225597, uint32_t(4)); });
(void)({ const Value t225600 = P15_94436; ({ const Value t225601[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t225602[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94437, undefined, t225602, uint32_t(1)); })}; invoke(t225600, NM(488), SITE(141170), t225601, uint32_t(5)); }); });
{ double e_94442 = 0.0;
for (; (e_94442 <= 9.0); (e_94442 = (e_94442 + 1.0))) {
(void)({ const Value t225604 = l_94439; ({ const Value t225605[] = {listed({listed({Value(((-18.0) + (e_94442 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94442 * 4.0))), Value(13.0)})})}; invoke(t225604, NM(2), SITE(141171), t225605, uint32_t(1)); }); });
} }
for (Walk t225606(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t225606.next();) { Value y_94443 = t225606.now();
(void)({ const Value t225607 = l_94439; ({ const Value t225608[] = {listed({listed({Value((-18.0)), y_94443}), listed({Value(18.0), y_94443})})}; invoke(t225607, NM(2), SITE(141172), t225608, uint32_t(1)); }); });
}
(void)({ const Value t225609 = P15_94436; ({ const Value t225610[] = {l_94439, wood5_94438, Value(Jmax(1.3, (0.6 * num(get(P15_94436, NM(302), SITE(141173))))))}; invoke(t225609, NM(210), SITE(141174), t225610, uint32_t(3)); }); });
(void)({ const Value t225611 = P15_94436; ({ const Value t225612[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94438}; invoke(t225611, NM(488), SITE(141175), t225612, uint32_t(5)); }); });
(void)({ const Value t225613 = P15_94436; ({ const Value t225614[] = {({ Arr* t225615 = array(2); t225615->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t225615, ({ const Value t225616 = global(NM(122), SITE(141176)); ({ const Value t225617[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15742, "", 2, {}, 2))}; invoke(t225616, NM(123), SITE(141177), t225617, uint32_t(2)); }); })); Value{t225615}; }), wood5_94438, Value(1.2)}; invoke(t225613, NM(210), SITE(141178), t225614, uint32_t(3)); }); });
(void)({ const Value t225618 = get(K2_94433, NM(186), SITE(141179)); invoke(t225618, NM(35), SITE(141180), nullptr, uint32_t(0)); });
(void)({ const Value t225619 = get(K2_94433, NM(186), SITE(141181)); ({ const Value t225620[] = {Value(0.0), Value(((-13.4) * num(get(P15_94436, NM(302), SITE(141182)))))}; invoke(t225619, NM(187), SITE(141183), t225620, uint32_t(2)); }); });
(void)f3939(K2_94433, P15_94436, 0.0, 27.0, made(SHAPE(2223), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t225621 = get(K2_94433, NM(186), SITE(141184)); invoke(t225621, NM(40), SITE(141185), nullptr, uint32_t(0)); });
if (less(({ const Value t225622[] = {K2_94433}; call(G.eve3_3928, undefined, t225622, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225623[] = {K2_94433, P15_94436, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3933, undefined, t225623, uint32_t(8)); });
}
if (less(get(get(K2_94433, NM(207), SITE(141186)), NM(502), SITE(141187)), Value(0.3), 1)) {
{ double e_94446 = 0.0;
for (; (e_94446 < 8.0); (e_94446 = (e_94446 + 1.0))) {
(void)({ const Value t225625 = P15_94436; ({ const Value t225626[] = {listed({listed({listed({({ double t225629 = ((-16.0) + (e_94446 * 4.4)); add(Value(t225629), ({ const Value t225627 = T6_94435; ({ const Value t225628[] = {Value(e_94446)}; invoke(t225627, NM(61), SITE(141188), t225628, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t225632 = ((-16.0) + (e_94446 * 4.4)); add(Value(t225632), ({ const Value t225630 = T6_94435; ({ const Value t225631[] = {Value(e_94446)}; invoke(t225630, NM(61), SITE(141189), t225631, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t225633[] = {({ Value t225634 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t225634, Jmod(e_94446, 3.0)); })}; call(q2_94437, undefined, t225633, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94436, NM(302), SITE(141190))))))}; invoke(t225625, NM(210), SITE(141191), t225626, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 126143
Value w15759(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94588 = c.fn->held_()[0]; const double w_94587 = num(c.fn->held_()[1]); const Value seed2_94583 = c.fn->held_()[2]; Box* e_94586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94582 = c.fn->held_()[4]; const double h4_94589 = num(c.fn->held_()[5]);  const Value t226030 = listOf(c[0]); Value p_94590 = element(t226030, 0.0); Value q2_94591 = element(t226030, 1.0); Value j_94592 = c[1]; 
return listed({add(x_94588, Value(({ double t226032 = (num(p_94590) * w_94587); (t226032 * (0.9 + (0.2 * num(({ const Value t226031[] = {seed2_94583, e_94586->v, j_94592}; call(G.hash_268, undefined, t226031, uint32_t(3)); }))))); }))), add(y_94582, Value((num(q2_94591) * h4_94589)))});
}
// deckAt2 126201
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94624 = c[0]; Value X_94625 = c[1]; Value t226094 = c[2]; if (t226094.undef()) t226094 = Value(1.0); Value side8_94626 = t226094; 
return ({ const Value t226095[] = {get(K2_94624, NM(515), SITE(141412)), X_94625, null, side8_94626}; call(G.deckOn_1470, undefined, t226095, uint32_t(4)); });
}
// function 126634
Value w15809(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94841 = c.fn->held_()[0]; const Value q2_94842 = c.fn->held_()[1]; const Value T6_94843 = c.fn->held_()[2];  Value X_94844 = c[0]; Value d_94845 = c[1]; Value u_94846 = c[2]; 
(void)({ const Value t226620 = K2_94841; ({ const Value t226621[] = {X_94844, get(q2_94842, NM(522), SITE(141703)), ({ Obj* t226622 = object(9); copyInto(t226622, ({ const Value t226623 = K2_94841; ({ const Value t226624[] = {get(q2_94842, NM(532), SITE(141704))}; invoke(t226623, NM(578), SITE(141705), t226624, uint32_t(1)); }); })); t226622->put(NM(152), Value(0.84)); t226622->put(NM(361), TX(638)); t226622->put(NM(784), ({ const Value t226625[] = {u_94846}; call(G.step3_4080, undefined, t226625, uint32_t(1)); })); t226622->put(NM(370), d_94845); t226622->put(NM(283), TX(13744)); t226622->put(NM(297), Value(2.0)); t226622->put(NM(597), TX(13745)); t226622->put(NM(588), ({ Value t226626 = listed({TX(13746), TX(13747), TX(13748)}); element(t226626, double(i32(Jmod(num(get(q2_94842, NM(532), SITE(141706))), 3.0)) | i32(0.0))); })); Value{t226622}; })}; invoke(t226620, NM(579), SITE(141707), t226621, uint32_t(3)); }); });
Value P15_94847 = ({ const Value t226627[] = {K2_94841, ({ const Value t226628 = K2_94841; ({ const Value t226629[] = {X_94844, get(q2_94842, NM(522), SITE(141708))}; invoke(t226628, NM(523), SITE(141709), t226629, uint32_t(2)); }); }), ({ const Value t226630 = K2_94841; ({ const Value t226631[] = {({ const Value t226632 = get(K2_94841, NM(515), SITE(141710)); ({ const Value t226633[] = {X_94844}; invoke(t226632, NM(42), SITE(141711), t226633, uint32_t(1)); }); }), get(q2_94842, NM(522), SITE(141712))}; invoke(t226630, NM(524), SITE(141713), t226631, uint32_t(2)); }); }), get(T6_94843, NM(302), SITE(141714)), get(T6_94843, NM(190), SITE(141715)), d_94845}; call(G.pen6_3919, undefined, t226627, uint32_t(6)); }); Value f3_94848 = ({ const Value t226634[] = {K2_94841}; call(G.near6_3195, undefined, t226634, uint32_t(1)); });
(void)({ const Value t226635 = P15_94847; ({ const Value t226636[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t226637[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94848, undefined, t226637, uint32_t(1)); })}; invoke(t226635, NM(488), SITE(141716), t226636, uint32_t(5)); }); });
(void)({ const Value t226638 = P15_94847; ({ const Value t226639[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t226640[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94848, undefined, t226640, uint32_t(1)); }), Value(1.0)}; invoke(t226638, NM(210), SITE(141717), t226639, uint32_t(3)); }); });
(void)({ const Value t226641 = P15_94847; ({ const Value t226642[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t226643[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94848, undefined, t226643, uint32_t(1)); }), Value(false)}; invoke(t226641, NM(349), SITE(141718), t226642, uint32_t(5)); }); });
(void)({ const Value t226644 = P15_94847; ({ const Value t226645[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t226646[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94848, undefined, t226646, uint32_t(1)); }), Value(false)}; invoke(t226644, NM(349), SITE(141719), t226645, uint32_t(5)); }); });
return undefined;
}
// salarymen 126867
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95017 = c[0]; Value q2_95018 = c[1]; Value T6_95019 = c[2]; 
bool eve6_95020 = less(({ const Value t227151[] = {K2_95017}; call(G.hourOf_3917, undefined, t227151, uint32_t(1)); }), Value(18.0), 1); double n3_95021 = 3.0;
{ double j_95022 = 0.0;
for (; (j_95022 < n3_95021); (j_95022 = (j_95022 + 1.0))) {
{
double s2_95023 = ({ double t227153 = (num(get(q2_95018, NM(532), SITE(142013))) * 5.0); (t227153 + j_95022); }); double dir_95024 = (less(({ const Value t227154 = T6_95019; ({ const Value t227155[] = {Value(1.0)}; invoke(t227154, NM(61), SITE(142014), t227155, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227160 = listOf(({ const Value t227156[] = {get(K2_95017, NM(507), SITE(142015)), Value((eve6_95020 ? 1.0 : 1.5)), Value(50.0), Value(({ double t227159 = (num(({ const Value t227157 = T6_95019; ({ const Value t227158[] = {Value(2.0)}; invoke(t227157, NM(61), SITE(142016), t227158, uint32_t(1)); }); })) * 50.0); (t227159 + (j_95022 * (eve6_95020 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3979, undefined, t227156, uint32_t(5)); })); Value u_95025 = element(t227160, 0.0); Value a2_95026 = element(t227160, 1.0); Value g_95027 = get(get(K2_95017, NM(186), SITE(142017)), NM(30), SITE(142018));
if (less(a2_95026, Value(0.02), 0)) {
continue;
}
(void)({ Value t227162 = get(K2_95017, NM(186), SITE(142019)); ({ const double t227161 = (num(g_95027) * num(a2_95026)); set(t227162, NM(30), Value(t227161), SITE(142020)); t227161; }); });
Value X_95028 = ({ Value t227163 = get(q2_95018, NM(103), SITE(142021)); add(t227163, Value((dir_95024 * num(u_95025)))); });
(void)({ const Value t227164 = K2_95017; ({ const Value t227165[] = {X_95028, ({ Value t227166 = get(q2_95018, NM(522), SITE(142022)); add(t227166, Value((0.2 * j_95022))); }), ({ Obj* t227167 = object(5); copyInto(t227167, ({ const Value t227168 = K2_95017; ({ const Value t227169[] = {Value(s2_95023)}; invoke(t227168, NM(578), SITE(142023), t227169, uint32_t(1)); }); })); t227167->put(NM(588), ({ Value t227170 = listed({TX(13762), TX(13763), TX(13764)}); element(t227170, j_95022); })); t227167->put(NM(258), ({ Value t227171 = listed({TX(13762), TX(13763), TX(13764)}); element(t227171, j_95022); })); t227167->put(NM(370), Value(dir_95024)); t227167->put(NM(784), ({ Value t227173 = ({ const Value t227172[] = {u_95025}; call(G.step3_4080, undefined, t227172, uint32_t(1)); }); add(t227173, Value(j_95022)); })); Value{t227167}; })}; invoke(t227164, NM(579), SITE(142024), t227165, uint32_t(3)); }); });
Value P15_95029 = ({ const Value t227174[] = {K2_95017, ({ const Value t227175 = K2_95017; ({ const Value t227176[] = {X_95028, get(q2_95018, NM(522), SITE(142025))}; invoke(t227175, NM(523), SITE(142026), t227176, uint32_t(2)); }); }), ({ const Value t227177 = K2_95017; ({ const Value t227178[] = {({ const Value t227179 = get(K2_95017, NM(515), SITE(142027)); ({ const Value t227180[] = {X_95028}; invoke(t227179, NM(42), SITE(142028), t227180, uint32_t(1)); }); }), get(q2_95018, NM(522), SITE(142029))}; invoke(t227177, NM(524), SITE(142030), t227178, uint32_t(2)); }); }), get(T6_95019, NM(302), SITE(142031)), null, Value(dir_95024)}; call(G.pen6_3919, undefined, t227174, uint32_t(6)); });
(void)({ const Value t227181 = P15_95029; ({ const Value t227182[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t227184 = ({ const Value t227183[] = {K2_95017}; call(G.near6_3195, undefined, t227183, uint32_t(1)); }); ({ const Value t227185[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t227184, undefined, t227185, uint32_t(1)); }); }), Value(false)}; invoke(t227181, NM(488), SITE(142032), t227182, uint32_t(6)); }); });
(void)({ const Value t227186 = g_95027; set(get(K2_95017, NM(186), SITE(142033)), NM(30), t227186, SITE(142034)); t227186; });
}
} }
return undefined;
}
// manju 127045
Value w15850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95149 = c[0]; Value q2_95150 = c[1]; Value T6_95151 = c[2]; 
Value P15_95152 = ({ const Value t227596[] = {K2_95149, T6_95151}; call(G.at11_4075, undefined, t227596, uint32_t(2)); }); Value f3_95153 = ({ const Value t227597[] = {K2_95149}; call(G.near6_3195, undefined, t227597, uint32_t(1)); });
(void)({ const Value t227598 = T6_95151; ({ const Value t227599[] = {get(T6_95151, NM(7), SITE(142265)), get(T6_95151, NM(8), SITE(142266)), Value(1.7)}; invoke(t227598, NM(239), SITE(142267), t227599, uint32_t(3)); }); });
(void)({ const Value t227600[] = {K2_95149, P15_95152, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_95150, NM(532), SITE(142268))}; call(G.stand4_4082, undefined, t227600, uint32_t(7)); });
{ double e_95154 = 0.0;
for (; (e_95154 < 3.0); (e_95154 = (e_95154 + 1.0))) {
(void)({ const Value t227602 = P15_95152; ({ const Value t227603[] = {Value((-0.9)), Value((0.86 + (e_95154 * 0.26))), Value(0.9), Value(0.24), ({ const Value t227604[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_95153, undefined, t227604, uint32_t(1)); })}; invoke(t227602, NM(488), SITE(142269), t227603, uint32_t(5)); }); });
} }
(void)({ const Value t227605[] = {K2_95149, P15_95152, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_95150, NM(532), SITE(142270))}; call(G.steam_3977, undefined, t227605, uint32_t(8)); });
(void)({ const Value t227606 = K2_95149; ({ const Value t227607[] = {add(get(q2_95150, NM(103), SITE(142271)), Value(0.7)), add(get(q2_95150, NM(522), SITE(142272)), Value(0.3)), ({ Obj* t227608 = object(4); copyInto(t227608, ({ const Value t227609 = K2_95149; ({ const Value t227610[] = {get(q2_95150, NM(532), SITE(142273))}; invoke(t227609, NM(578), SITE(142274), t227610, uint32_t(1)); }); })); t227608->put(NM(588), TX(13750)); t227608->put(NM(297), Value(1.0)); t227608->put(NM(597), TX(2287)); Value{t227608}; })}; invoke(t227606, NM(579), SITE(142275), t227607, uint32_t(3)); }); });
if (less(({ const Value t227611 = T6_95151; ({ const Value t227612[] = {Value(1.0)}; invoke(t227611, NM(61), SITE(142276), t227612, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t227613 = (num(get(q2_95150, NM(103), SITE(142277))) - 1.9); double t227614 = (num(get(q2_95150, NM(522), SITE(142278))) - 0.2); Value t227615 = add(get(q2_95150, NM(532), SITE(142279)), Value(3.0)); f4033(K2_95149, Value(t227613), Value(t227614), t227615, made(SHAPE(2230), {Value(1.0)})); });
}
return undefined;
}
// mat5 127613
Value f15910(Value q2_95522, Value K2_95510, Value T6_95513) { 
return ({ const Value t228637 = K2_95510; ({ const Value t228638[] = {({ const Value t228639 = T6_95513; ({ const Value t228640[] = {q2_95522}; invoke(t228639, NM(892), SITE(142855), t228640, uint32_t(1)); }); })}; invoke(t228637, NM(479), SITE(142856), t228638, uint32_t(1)); }); });
}
// back 128730
Value w15987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95788 = c[0]; 
while (less(get(self, NM(302), SITE(143062)), m3_95788, 1)) {
{
double N8_95789 = 1000.0; double m0_95790 = (num(get(self, NM(302), SITE(143063))) - N8_95789);
if (less(add(get(self, NM(171), SITE(143064)), Value(m0_95790)), Value(1.0), 0)) {
(void)({ const Value t229071 = self; ({ const Value t229072[] = {Value((N8_95789 + (G.BLOCK2_4155 * 4.0))), Value(0.0)}; invoke(t229071, NM(647), SITE(143065), t229072, uint32_t(2)); }); });
}
Value i0_95791 = add(get(self, NM(171), SITE(143066)), Value(m0_95790)); Value s2_95792 = ({ Value t229073 = get(self, NM(461), SITE(143067)); add(t229073, Value((m0_95790 * G.STEP10_4154))); });
(void)({ const Value t229074 = ({ const Value t229078 = self; ({ const Value t229079[] = {s2_95792}; invoke(t229078, NM(1143), SITE(143070), t229079, uint32_t(1)); }); }); const Value t229075 = listOf(t229074); ({ const Value t229076 = element(t229075, 0.0); put(get(self, NM(1510), SITE(143068)), i0_95791, t229076); t229076; }); ({ const Value t229077 = element(t229075, 1.0); put(get(self, NM(1204), SITE(143069)), i0_95791, t229077); t229077; }); t229074; });
{ double n3_95793 = 1.0;
for (; (n3_95793 < N8_95789); (n3_95793 = (n3_95793 + 1.0))) {
{
Value i_95794 = add(i0_95791, Value(n3_95793));
Value a0_95795 = ({ Value t229081 = get(self, NM(1510), SITE(143071)); element(t229081, (num(i_95794) - 1.0)); }); Value want_95796 = ({ const Value t229082 = self; ({ const Value t229083[] = {add(s2_95792, Value(({ double t229084 = n3_95793; (t229084 * G.STEP10_4154); })))}; invoke(t229082, NM(3390), SITE(143072), t229083, uint32_t(1)); }); }); Value was_95797 = ({ const Value t229085 = self; ({ const Value t229086[] = {Value(({ Value t229088 = add(s2_95792, Value(({ double t229087 = n3_95793; (t229087 * G.STEP10_4154); }))); (num(t229088) - G.STEP10_4154); }))}; invoke(t229085, NM(3390), SITE(143073), t229086, uint32_t(1)); }); });
(void)({ Value t229093 = get(self, NM(1204), SITE(143076)); ({ const Value t229092 = (truthy(get(self, NM(1754), SITE(143075))) ? ({ const Value t229089[] = {a0_95795, want_95796, was_95797}; call(G.steer2_4166, undefined, t229089, uint32_t(3)); }) : ({ const Value t229090[] = {({ Value t229091 = get(self, NM(1204), SITE(143074)); element(t229091, (num(i_95794) - 1.0)); }), a0_95795, want_95796, was_95797}; call(G.turn3_4160, undefined, t229090, uint32_t(4)); })); put(t229093, i_95794, t229092); t229092; }); });
(void)({ Value t229098 = get(self, NM(1510), SITE(143079)); ({ const Value t229097 = ({ Value t229096 = ({ Value t229094 = get(self, NM(1510), SITE(143077)); element(t229094, (num(i_95794) - 1.0)); }); add(t229096, Value(({ Value t229095 = element(get(self, NM(1204), SITE(143078)), i_95794); (num(t229095) * G.STEP10_4154); }))); }); put(t229098, i_95794, t229097); t229097; }); });
}
} }
{ Value i_95798 = add(i0_95791, Value(N8_95789));
for (; less(i_95798, i0_95791, 1); (i_95798 = Value((num(i_95798) - 1.0)))) {
{
double a2_95799 = (num(({ Value t229102 = ({ Value t229100 = get(self, NM(1510), SITE(143080)); element(t229100, i_95798); }); add(t229102, ({ Value t229101 = get(self, NM(1510), SITE(143081)); element(t229101, (num(i_95798) - 1.0)); })); })) / 2.0);
(void)({ Value t229106 = get(self, NM(481), SITE(143083)); double t229107 = (num(i_95798) - 1.0); ({ const double t229105 = ({ Value t229104 = ({ Value t229103 = get(self, NM(481), SITE(143082)); element(t229103, i_95798); }); (num(t229104) - (std::sin(a2_95799) * G.STEP10_4154)); }); put(t229106, Value(t229107), Value(t229105)); t229105; }); });
(void)({ Value t229111 = get(self, NM(883), SITE(143085)); double t229112 = (num(i_95798) - 1.0); ({ const Value t229110 = ({ Value t229109 = ({ Value t229108 = get(self, NM(883), SITE(143084)); element(t229108, i_95798); }); add(t229109, Value((std::cos(a2_95799) * G.STEP10_4154))); }); put(t229111, Value(t229112), t229110); t229110; }); });
if (truthy(get(self, NM(1754), SITE(143086)))) {
{
(void)({ Value t229116 = get(self, NM(892), SITE(143088)); double t229117 = (num(i_95798) - 1.0); ({ const double t229115 = ({ Value t229114 = ({ Value t229113 = get(self, NM(892), SITE(143087)); element(t229113, i_95798); }); (num(t229114) - (a2_95799 * G.STEP10_4154)); }); put(t229116, Value(t229117), Value(t229115)); t229115; }); });
(void)({ Value t229129 = get(self, NM(1262), SITE(143093)); double t229130 = (num(i_95798) - 1.0); ({ const double t229128 = ({ double t229127 = ({ Value t229121 = ({ Value t229118 = get(self, NM(1262), SITE(143089)); element(t229118, i_95798); }); (num(t229121) - ({ Value t229120 = ({ Value t229119 = get(self, NM(892), SITE(143090)); element(t229119, (num(i_95798) - 1.0)); }); (num(t229120) * G.STEP10_4154); })); }); (t229127 - (({ double t229126 = ({ Value t229125 = ({ double t229124 = (2.0 * num(({ Value t229122 = get(self, NM(1510), SITE(143091)); element(t229122, (num(i_95798) - 1.0)); }))); add(Value(t229124), ({ Value t229123 = get(self, NM(1510), SITE(143092)); element(t229123, i_95798); })); }); (num(t229125) * G.STEP10_4154); }); (t229126 * G.STEP10_4154); }) / 6.0)); }); put(t229129, Value(t229130), Value(t229128)); t229128; }); });
(void)({ Value t229138 = get(self, NM(861), SITE(143097)); double t229139 = (num(i_95798) - 1.0); ({ const double t229137 = ({ Value t229136 = ({ Value t229131 = get(self, NM(861), SITE(143094)); element(t229131, i_95798); }); (num(t229136) - ({ double t229135 = (num(({ Value t229134 = ({ Value t229132 = get(self, NM(481), SITE(143095)); element(t229132, i_95798); }); add(t229134, ({ Value t229133 = get(self, NM(481), SITE(143096)); element(t229133, (num(i_95798) - 1.0)); })); })) / 2.0); (t229135 * G.STEP10_4154); })); }); put(t229138, Value(t229139), Value(t229137)); t229137; }); });
(void)({ Value t229147 = get(self, NM(806), SITE(143101)); double t229148 = (num(i_95798) - 1.0); ({ const double t229146 = ({ Value t229145 = ({ Value t229140 = get(self, NM(806), SITE(143098)); element(t229140, i_95798); }); (num(t229145) - ({ double t229144 = (num(({ Value t229143 = ({ Value t229141 = get(self, NM(883), SITE(143099)); element(t229141, i_95798); }); add(t229143, ({ Value t229142 = get(self, NM(883), SITE(143100)); element(t229142, (num(i_95798) - 1.0)); })); })) / 2.0); (t229144 * G.STEP10_4154); })); }); put(t229147, Value(t229148), Value(t229146)); t229146; }); });
}
}
}
} }
(void)({ const double t229149 = m0_95790; set(self, NM(302), Value(t229149), SITE(143102)); t229149; });
}
}
return undefined;
}
// again 129157
Value w16042(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95999 = c.fn->held_()[0]; const Value t_96004 = c.fn->held_()[1]; const Value out10_95994 = c.fn->held_()[2];  Value time_96079 = c[0]; 
(void)({ const Value t229607[] = {time_96079}; call(go4_95999, undefined, t229607, uint32_t(1)); });
(void)({ const Value t229608 = get(self, NM(537), SITE(143468)); ({ const Value t229609[] = {t_96004, get(out10_95994, NM(1626), SITE(143469))}; invoke(t229608, NM(204), SITE(143470), t229609, uint32_t(2)); }); });
return undefined;
}
// fanOf 129959
Value w16094(const Call& c) { (void)c;     Value sc_96246 = c[0]; Value p_96247 = c[1]; Value step5_96248 = c[2]; 
Value q2_96249 = ({ const Value t229893 = get(sc_96246, NM(174), SITE(143738)); ({ const Value t229894[] = {Value((num(get(p_96247, NM(103), SITE(143739))) - num(step5_96248))), Value(object())}; invoke(t229893, NM(81), SITE(143740), t229894, uint32_t(2)); }); }); Value r4_96250 = ({ const Value t229895 = get(sc_96246, NM(174), SITE(143741)); ({ const Value t229896[] = {add(get(p_96247, NM(103), SITE(143742)), step5_96248), Value(object())}; invoke(t229895, NM(81), SITE(143743), t229896, uint32_t(2)); }); });
return listed({Value(({ Value t229897 = get(r4_96250, NM(7), SITE(143744)); (num(t229897) - num(get(q2_96249, NM(7), SITE(143745)))); })), Value(({ Value t229898 = get(r4_96250, NM(522), SITE(143746)); (num(t229898) - num(get(q2_96249, NM(522), SITE(143747)))); })), Value(({ double t229899 = std::cos(num(get(r4_96250, NM(60), SITE(143748)))); (t229899 - std::cos(num(get(q2_96249, NM(60), SITE(143749))))); })), Value(({ double t229900 = std::sin(num(get(r4_96250, NM(60), SITE(143750)))); (t229900 - std::sin(num(get(q2_96249, NM(60), SITE(143751))))); }))});
}
// panes5 131970
Value f16240(double a2_97115, double z_97116, double y02_97117, double y12_97118, double w2_97119, double every2_97120, double wide4_97121, Value far8_97063, Value glass3_97080, double gk_97081, Value L5_97065, double near14_97073, Value m3_97070, Value U2_97068, Value V5_97069) { Globals& G = *now_; 
if ((std::fabs(num(far8_97063)) > 700.0)) {
{
(void)f16237(Value(a2_97115), Value(z_97116), y02_97117, y12_97118, w2_97119, ({ const Value t231132[] = {glass3_97080, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4341, undefined, t231132, uint32_t(3)); }), gk_97081, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069);
return undefined;
}
}
{ double u_97122 = a2_97115;
for (; ((u_97122 + wide4_97121) <= (z_97116 + 0.01)); (void)(u_97122 = (u_97122 + every2_97120))) {
(void)({ double t231134 = u_97122; f16237(Value(t231134), Value((u_97122 + wide4_97121)), y02_97117, y12_97118, w2_97119, glass3_97080, gk_97081, 0.02, L5_97065, near14_97073, m3_97070, U2_97068, V5_97069); });
} }
return undefined;
}
// wheels 133039
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97327 = c[0]; Value d_97328 = c[1]; Value r4_97329 = c[2]; 
for (Walk t231314(l_97327); t231314.next();) { Value X_97330 = t231314.now();
{
(void)({ const Value t231315 = self; ({ const Value t231316[] = {X_97330, r4_97329, r4_97329, d_97328, get(G.C2_4392, NM(995), SITE(144558))}; invoke(t231315, NM(349), SITE(144559), t231316, uint32_t(5)); }); });
(void)({ const Value t231317 = self; ({ const Value t231318[] = {X_97330, r4_97329, Value((num(r4_97329) * 0.52)), Value((num(d_97328) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t231317, NM(349), SITE(144560), t231318, uint32_t(5)); }); });
}
}
return undefined;
}
// palm 133615
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97758 = c[0]; Value d_97759 = c[1]; Value h4_97760 = c[2]; 
(void)({ const Value t232263 = self; ({ const Value t232264[] = {X_97758, d_97759}; invoke(t232263, NM(81), SITE(145000), t232264, uint32_t(2)); }); });
double lean6_97761 = (0.8 * (num(({ const Value t232265 = self; invoke(t232265, NM(61), SITE(145001), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97762 = add(X_97758, Value(((lean6_97761 * num(h4_97760)) * 0.3)));
{ double i_97763 = 0.0;
for (; (i_97763 < 4.0); (i_97763 = (i_97763 + 1.0))) {
{
double u_97764 = (i_97763 / 4.0); double v_97765 = ((i_97763 + 1.0) / 4.0); double w_97766 = (0.17 - (0.02 * i_97763));
(void)({ const Value t232267 = self; ({ const Value t232268[] = {listed({listed({Value((num(f16333(u_97764, X_97758, lean6_97761, h4_97760)) - w_97766)), Value((num(h4_97760) * u_97764)), d_97759}), listed({add(f16333(u_97764, X_97758, lean6_97761, h4_97760), Value(w_97766)), Value((num(h4_97760) * u_97764)), d_97759}), listed({add(f16333(v_97765, X_97758, lean6_97761, h4_97760), Value((w_97766 * 0.9))), Value((num(h4_97760) * v_97765)), d_97759}), listed({Value((num(f16333(v_97765, X_97758, lean6_97761, h4_97760)) - (w_97766 * 0.9))), Value((num(h4_97760) * v_97765)), d_97759})}), ({ const Value t232269[] = {get(G.C2_4392, NM(52), SITE(145002)), Value((truthy(double(i32(i_97763) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4391, undefined, t232269, uint32_t(2)); })}; invoke(t232267, NM(169), SITE(145003), t232268, uint32_t(2)); }); });
}
} }
{ double i_97769 = 0.0;
for (; (i_97769 < 9.0); (i_97769 = (i_97769 + 1.0))) {
{
double a2_97770 = ((((i_97769 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97771 = (2.1 + (0.5 * num(({ const Value t232271 = self; invoke(t232271, NM(61), SITE(145004), nullptr, uint32_t(0)); })))); double x_97772 = (std::cos(a2_97770) * L5_97771); double z_97773 = ((std::sin(a2_97770) * L5_97771) * 0.8); double up6_97774 = (0.35 + (0.3 * num(({ const Value t232272 = self; invoke(t232272, NM(61), SITE(145005), nullptr, uint32_t(0)); })))); double dn_97775 = (0.5 + (0.5 * num(({ const Value t232273 = self; invoke(t232273, NM(61), SITE(145006), nullptr, uint32_t(0)); })))); double w_97776 = 0.26; Value c2_97777 = ({ const Value t232274[] = {get(G.C2_4392, NM(1082), SITE(145007)), Value((0.8 + (0.35 * num(({ const Value t232275 = self; invoke(t232275, NM(61), SITE(145008), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232274, uint32_t(2)); });
(void)({ const Value t232276 = self; ({ const Value t232277[] = {listed({listed({T6_97762, h4_97760, d_97759}), listed({add(T6_97762, Value((x_97772 * 0.5))), Value((num(add(h4_97760, Value(up6_97774))) - w_97776)), add(d_97759, Value((z_97773 * 0.5)))}), listed({add(T6_97762, Value((x_97772 * 0.55))), add(add(h4_97760, Value(up6_97774)), Value((w_97776 * 0.7))), add(d_97759, Value((z_97773 * 0.55)))}), listed({T6_97762, add(h4_97760, Value(0.12)), d_97759})}), c2_97777, Value(3.0), Value(1.0)}; invoke(t232276, NM(169), SITE(145009), t232277, uint32_t(4)); }); });
(void)({ const Value t232278 = self; ({ const Value t232279[] = {listed({listed({add(T6_97762, Value((x_97772 * 0.5))), Value((num(add(h4_97760, Value(up6_97774))) - w_97776)), add(d_97759, Value((z_97773 * 0.5)))}), listed({add(T6_97762, Value(x_97772)), Value(((num(add(h4_97760, Value(up6_97774))) - dn_97775) - 0.3)), add(d_97759, Value(z_97773))}), listed({add(T6_97762, Value(x_97772)), Value(((num(add(h4_97760, Value(up6_97774))) - dn_97775) - 0.2)), add(d_97759, Value(z_97773))}), listed({add(T6_97762, Value((x_97772 * 0.55))), add(add(h4_97760, Value(up6_97774)), Value((w_97776 * 0.7))), add(d_97759, Value((z_97773 * 0.55)))})}), ({ const Value t232280[] = {c2_97777, Value(0.88)}; call(G.dim10_4391, undefined, t232280, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232278, NM(169), SITE(145010), t232279, uint32_t(4)); }); });
}
} }
return undefined;
}
// people9 134452
Value f16411(Value a2_98213, double w_98214, double d_98215, double y_98216, Value k2_98217, Value h4_98158, Value near14_98146, Value K2_98144) { if (missing(k2_98217)) k2_98217 = Value(0.8); 
{ Value q2_98218 = add(a2_98213, Value(0.5));
for (; ({ Value t233667 = q2_98218; less(t233667, Value((num(add(a2_98213, Value(w_98214))) - 0.4)), 0); }); (void)(q2_98218 = add(q2_98218, Value(0.72)))) {
if (({ Value t233669 = ({ const Value t233668[] = {Value(Jround((num(q2_98218) * 10.0)))}; call(h4_98158, undefined, t233668, uint32_t(1)); }); less(t233669, Value((num(k2_98217) * num(near14_98146))), 0); })) {
(void)({ const Value t233670 = K2_98144; ({ const Value t233671[] = {q2_98218, Value((d_98215 + 0.25)), Value(y_98216), Value((less(({ const Value t233672[] = {Value(Jround((num(q2_98218) * 10.0))), Value(1.0)}; call(h4_98158, undefined, t233672, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t233670, NM(1785), SITE(145674), t233671, uint32_t(4)); }); });
}
} }
return undefined;
}
// o 136824
Value w16652(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99453 = c.fn->held_()[0]; const Value z_99455 = c.fn->held_()[1];  Value f3_99469 = c[0]; 
return ({ const Value t235821 = self; ({ const Value t235822[] = {get(Q6_99453, NM(271), SITE(147018)), f3_99469, z_99455}; invoke(t235821, NM(651), SITE(147019), t235822, uint32_t(3)); }); });
}
// function 136839
Value w16662(const Call& c) { (void)c;   const Value h4_99493 = c.fn->held_()[0];  Value s2_99514 = c[0]; 
return Value((less(s2_99514, add(get(h4_99493, NM(60), SITE(147052)), Value(24.0)), 1) && less(s2_99514, Value((num(get(h4_99493, NM(129), SITE(147053))) - 24.0)), 0)));
}
// function 136870
Value w16684(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0];  Value f3_99572 = c[0]; 
return add(({ const Value t235930[] = {f3_99572}; call(o_99565, undefined, t235930, uint32_t(1)); }), Value(0.9));
}
// d 137851
double f16797(Value q2_100139, Value b_100135, Value a2_100134, Value keep4_100136) { 
return (({ double t236742 = ({ double t236738 = ({ Value t236736 = element(b_100135, 0.0); (num(t236736) - num(element(a2_100134, 0.0))); }); (t236738 * ({ Value t236737 = element(q2_100139, 1.0); (num(t236737) - num(element(a2_100134, 1.0))); })); }); (t236742 - ({ double t236741 = ({ Value t236739 = element(b_100135, 1.0); (num(t236739) - num(element(a2_100134, 1.0))); }); (t236741 * ({ Value t236740 = element(q2_100139, 0.0); (num(t236740) - num(element(a2_100134, 0.0))); })); })); }) * num(keep4_100136));
}
// clamp13 138828
Value w16848(const Call& c) { (void)c;     Value x_100236 = c[0]; Value t236912 = c[1]; if (t236912.undef()) t236912 = Value(0.0); Value a2_100237 = t236912; Value t236913 = c[2]; if (t236913.undef()) t236913 = Value(1.0); Value b_100238 = t236913; 
return (less(x_100236, a2_100237, 0) ? a2_100237 : (less(x_100236, b_100238, 1) ? b_100238 : x_100236));
}
// lonely 140418
Value w16900(const Call& c) { (void)c;     Value w_100465 = c[0]; Value s2_100466 = c[1]; 
Value c2_100467 = ({ const Value t237549 = w_100465; ({ const Value t237550[] = {s2_100466}; invoke(t237549, NM(455), SITE(148387), t237550, uint32_t(1)); }); });
return Value((((equal(get(get(w_100465, NM(104), SITE(148388)), NM(80), SITE(148389)), TX(191)) || equal(get(c2_100467, NM(671), SITE(148390)), TX(593))) || (equal(get(c2_100467, NM(671), SITE(148391)), TX(5093)) && !!truthy(get(get(c2_100467, NM(329), SITE(148392)), NM(462), SITE(148393))))) || equal(get(c2_100467, NM(671), SITE(148394)), TX(486))));
}
// free 141213
Value w16947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100587 = c[0]; 
(void)({ const Value t237819 = get(self, NM(537), SITE(148625)); ({ const Value t237820[] = {get(q2_100587, NM(104), SITE(148626))}; invoke(t237819, NM(710), SITE(148627), t237820, uint32_t(1)); }); });
if (truthy(get(q2_100587, NM(1816), SITE(148628)))) {
(void)({ const Value t237821 = get(self, NM(537), SITE(148629)); ({ const Value t237822[] = {get(q2_100587, NM(1816), SITE(148630))}; invoke(t237821, NM(710), SITE(148631), t237822, uint32_t(1)); }); });
}
(void)({ const Value t237823 = get(self, NM(537), SITE(148632)); ({ const Value t237824[] = {get(q2_100587, NM(670), SITE(148633))}; invoke(t237823, NM(710), SITE(148634), t237824, uint32_t(1)); }); });
(void)({ const Value t237825 = get(self, NM(537), SITE(148635)); ({ const Value t237826[] = {get(q2_100587, NM(2633), SITE(148636))}; invoke(t237825, NM(710), SITE(148637), t237826, uint32_t(1)); }); });
(void)({ const Value t237827 = get(self, NM(537), SITE(148638)); ({ const Value t237828[] = {get(q2_100587, NM(475), SITE(148639))}; invoke(t237827, NM(710), SITE(148640), t237828, uint32_t(1)); }); });
(void)({ const Value t237829 = get(self, NM(537), SITE(148641)); ({ const Value t237830[] = {get(q2_100587, NM(1064), SITE(148642))}; invoke(t237829, NM(710), SITE(148643), t237830, uint32_t(1)); }); });
(void)({ const Value t237831 = get(self, NM(537), SITE(148644)); ({ const Value t237832[] = {get(q2_100587, NM(54), SITE(148645))}; invoke(t237831, NM(710), SITE(148646), t237832, uint32_t(1)); }); });
for (Walk t237833(get(q2_100587, NM(637), SITE(148647))); t237833.next();) { Value i_100588 = t237833.now();
{
(void)({ const Value t237834 = get(self, NM(537), SITE(148648)); ({ const Value t237835[] = {get(i_100588, NM(302), SITE(148649))}; invoke(t237834, NM(710), SITE(148650), t237835, uint32_t(1)); }); });
(void)({ const Value t237836 = get(self, NM(537), SITE(148651)); ({ const Value t237837[] = {get(i_100588, NM(688), SITE(148652))}; invoke(t237836, NM(710), SITE(148653), t237837, uint32_t(1)); }); });
(void)({ const Value t237838 = get(self, NM(537), SITE(148654)); ({ const Value t237839[] = {get(i_100588, NM(494), SITE(148655))}; invoke(t237838, NM(710), SITE(148656), t237839, uint32_t(1)); }); });
(void)({ const Value t237840 = get(self, NM(537), SITE(148657)); ({ const Value t237841[] = {get(i_100588, NM(234), SITE(148658))}; invoke(t237840, NM(710), SITE(148659), t237841, uint32_t(1)); }); });
(void)({ Value t237843; t237843 = ({ const Value t237844 = get(i_100588, NM(778), SITE(148660)); if (t237844.none()) goto L237842; invoke(t237844, NM(710), SITE(148661), nullptr, uint32_t(0)); }); L237842: t237843; });
}
}
(void)({ Value t237846; t237846 = ({ const Value t237847 = get(self, NM(548), SITE(148662)); if (t237847.none()) goto L237845; ({ const Value t237848[] = {q2_100587}; invoke(t237847, NM(1149), SITE(148663), t237848, uint32_t(1)); }); }); L237845: t237846; });
(void)({ const bool t237849 = true; set(q2_100587, NM(1144), Value(t237849), SITE(148664)); t237849; });
return undefined;
}
// fold 141495
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100808 = c[0]; Value k_100809 = c[1]; 
double a2_100810 = (num(k_100809) * G.PIECE_4692);
return Value(({ double t238271 = (truthy(({ const Value t238266 = self; ({ const Value t238267[] = {Value((num(k_100809) - 1.0))}; invoke(t238266, NM(1796), SITE(148965), t238267, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238265[] = {Value((num(s2_100808) - a2_100810)), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238265, uint32_t(3)); })))); Jmax(t238271, (truthy(({ const Value t238269 = self; ({ const Value t238270[] = {add(k_100809, Value(1.0))}; invoke(t238269, NM(1796), SITE(148966), t238270, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t238268[] = {Value(((a2_100810 + G.PIECE_4692) - num(s2_100808))), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t238268, uint32_t(3)); }))))); }));
}
// function 142299
Value w17118(const Call& c) { (void)c;   const Value b_101494 = c.fn->held_()[0];  Value q2_101503 = c[0]; 
return Value(({ Value t239741 = get(q2_101503, NM(127), SITE(150292)); less(t239741, add(get(b_101494, NM(207), SITE(150293)), Value(3.5)), 1); }));
}
// m3 142354
Value f17131(Value q2_101582, Value e_101580) { Globals& G = *now_; 
return add(add(Value((((-({ double t240021 = ({ double t240020 = G.LANE_288; (t240020 * num(get(get(q2_101582, NM(779), SITE(150468)), NM(126), SITE(150469)))); }); (t240021 + (num(get(get(q2_101582, NM(779), SITE(150470)), NM(1430), SITE(150471))) / 2.0)); })) + 1.85) - 0.0)), e_101580), Value(0.0));
}
// show 143710
Value w17307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102762 = c[0]; 
(void)({ const Value t242358 = get(self, NM(167), SITE(152989)); set(q2_102762, NM(809), t242358, SITE(152990)); t242358; });
(void)({ const Value t242359 = self; ({ const Value t242360[] = {q2_102762}; invoke(t242359, NM(1579), SITE(152991), t242360, uint32_t(1)); }); });
(void)({ const Value t242363 = ({ const Value t242361 = get(self, NM(1442), SITE(152992)); ({ const Value t242362[] = {get(q2_102762, NM(2528), SITE(152993))}; invoke(t242361, NM(75), SITE(152994), t242362, uint32_t(1)); }); }); set(q2_102762, NM(140), t242363, SITE(152995)); t242363; });
(void)({ const double t242364 = 0.0; set(self, NM(2989), Value(t242364), SITE(152996)); t242364; });
if (truthy(get(self, NM(3550), SITE(152997)))) {
{
(void)({ const bool t242365 = false; set(self, NM(3550), Value(t242365), SITE(152998)); t242365; });
(void)({ const bool t242366 = true; set(self, NM(3540), Value(t242366), SITE(152999)); t242366; });
}
}
if (!truthy(element(get(self, NM(152), SITE(153000)), 0.0))) {
{
(void)({ const Value t242367 = q2_102762; put(get(self, NM(152), SITE(153001)), Value(0.0), t242367); t242367; });
(void)({ const double t242368 = 1.0; set(self, NM(174), Value(t242368), SITE(153002)); t242368; });
}
} else {
{
(void)({ const Value t242369 = q2_102762; put(get(self, NM(152), SITE(153003)), Value(1.0), t242369); t242369; });
(void)({ const double t242370 = 0.0; set(self, NM(174), Value(t242370), SITE(153004)); t242370; });
}
}
(void)({ const double t242371 = 0.0; set(self, NM(1245), Value(t242371), SITE(153005)); t242371; });
return undefined;
}
// constructor 145400
Value w17384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103075 = c[0]; 
(void)({ const Value t243125 = t_103075; set(self, NM(174), t243125, SITE(153641)); t243125; });
(void)({ const Value t243126 = Value(object()); set(self, NM(3565), t243126, SITE(153642)); t243126; });
(void)({ const Value t243127 = Value(array()); set(self, NM(100), t243127, SITE(153643)); t243127; });
Value c2_103076 = get(t_103075, NM(186), SITE(153644)); double w_103077 = std::floor((num(get(t_103075, NM(863), SITE(153645))) / 34.0)); double h4_103078 = std::floor((num(get(t_103075, NM(863), SITE(153646))) * 0.017)); double y_103079 = ((num(get(t_103075, NM(863), SITE(153647))) - h4_103078) - 1.0);
(void)({ const Value t243128 = c2_103076; invoke(t243128, NM(35), SITE(153648), nullptr, uint32_t(0)); });
(void)({ const Value t243129 = c2_103076; ({ const Value t243130[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243129, NM(118), SITE(153649), t243130, uint32_t(6)); }); });
(void)({ const Value t243133 = ({ const Value t243131 = global(NM(50), SITE(153650)); ({ const Value t243132[] = {G.TONES_4775}; invoke(t243131, NM(112), SITE(153651), t243132, uint32_t(1)); }); }); ({ const Value t243134[] = {Value(function(w17385, "", 2, {t_103075, Value(w_103077), c2_103076, Value(y_103079), Value(h4_103078), self}, 2))}; invoke(t243133, NM(21), SITE(153652), t243134, uint32_t(1)); }); });
(void)({ const Value t243135 = c2_103076; invoke(t243135, NM(40), SITE(153653), nullptr, uint32_t(0)); });
return self;
}
// function 145526
Value w17423(const Call& c) { (void)c;   const double r4_103240 = num(c.fn->held_()[0]);  Value t_103244 = c[0]; 
return Value((num(t_103244) * r4_103240));
}
// from3 145674
Value w17441(const Call& c) { Globals& G = *now_; (void)c;     Value n3_103308 = c[0]; 
(void)(G.ids_4787 = n3_103308);
return undefined;
}
// pools 146999
Value w17591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104013 = c[0]; Value K2_104014 = c[1]; Value s2_104015 = c[2]; 
Value dark5_104016 = ({ const Value t245256 = get(get(K2_104014, NM(207), SITE(155450)), NM(65), SITE(155451)); truthy(t245256) ? t245256 : Value(0.0); });
if (truthy(({ const bool t245261 = less(dark5_104016, Value(0.06), 0); t245261 ? Value(t245261) : ({ const bool t245260 = !truthy(get(A3_104013, NM(548), SITE(155452))); !t245260 ? Value(t245260) : ({ const Value t245259 = get(K2_104014, NM(528), SITE(155453)); truthy(t245259) ? t245259 : Value((!truthy(({ const Value t245257[] = {get(A3_104013, NM(4), SITE(155454)), add(s2_104015, Value(60.0))}; call(G.glowOf2_1551, undefined, t245257, uint32_t(2)); })) && !truthy(({ const Value t245258[] = {get(A3_104013, NM(4), SITE(155455)), s2_104015}; call(G.glowOf2_1551, undefined, t245258, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_104017 = (truthy(get(A3_104013, NM(548), SITE(155458))) ? ({ Value t245262 = get(A3_104013, NM(4), SITE(155456)); double t245263 = (num(s2_104015) - 4.0); f5301(t245262, t245263, add(s2_104015, Value(260.0))); }) : ({ Value t245264 = get(A3_104013, NM(4), SITE(155457)); double t245265 = (num(s2_104015) - 4.0); f834(t245264, t245265, add(s2_104015, Value(260.0))); }));
if (!truthy(lengthOf(l_104017, SITE(155459)))) {
return undefined;
}
const Value t245266 = self; needObject(t245266); Value gl_104018 = get(t245266, NM(537), SITE(155460)); Value g_104019 = get(gl_104018, NM(127), SITE(155461)); Value w_104020 = get(A3_104013, NM(4), SITE(155462)); const Value t245267 = A3_104013; needObject(t245267); Value T6_104021 = get(t245267, NM(1565), SITE(155463)); Value eye5_104022 = get(t245267, NM(287), SITE(155464)); Value F6_104023 = ({ const Value t245269 = self; Value t245268 = get(t245269, NM(472), SITE(155465)); if (!truthy(t245268)) { t245268 = ({ const Value t245270[] = {Value((54.0 * 96.0))}; construct(global(NM(205), SITE(155467)), t245270, uint32_t(1)); }); set(t245269, NM(472), t245268, SITE(155466)); } t245268; });
Box* n3_104024 = box(Value(0.0));

for (Walk t245271(l_104017); t245271.next();) { Value q2_104036 = t245271.now();
{
if (less(n3_104024->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t245272(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t245272.next();) { const Value t245273 = listOf(t245272.now()); Value u_104037 = element(t245273, 0.0); Value v_104038 = element(t245273, 1.0);
(void)({ Value t245276 = ({ Value t245274 = get(q2_104036, NM(481), SITE(155468)); add(t245274, Value((num(u_104037) * num(get(q2_104036, NM(61), SITE(155469)))))); }); Value t245277 = ({ Value t245275 = get(q2_104036, NM(171), SITE(155470)); add(t245275, Value((num(v_104038) * num(get(q2_104036, NM(64), SITE(155471)))))); }); Value t245278 = get(q2_104036, NM(186), SITE(155472)); f17592(t245276, t245277, u_104037, v_104038, t245278, get(q2_104036, NM(60), SITE(155473)), T6_104021, n3_104024, eye5_104022, F6_104023, w_104020, dark5_104016); });
}
}
}
Value cull_104026 = ({ const Value t245279 = g_104019; ({ const Value t245280[] = {get(g_104019, NM(3598), SITE(155474))}; invoke(t245279, NM(3599), SITE(155475), t245280, uint32_t(1)); }); });
(void)({ const Value t245281 = g_104019; ({ const Value t245282[] = {get(g_104019, NM(3598), SITE(155476))}; invoke(t245281, NM(1984), SITE(155477), t245282, uint32_t(1)); }); });
(void)({ const Value t245283 = g_104019; ({ const Value t245284[] = {Value(false)}; invoke(t245283, NM(1828), SITE(155478), t245284, uint32_t(1)); }); });
(void)({ const Value t245285 = g_104019; ({ const Value t245286[] = {get(g_104019, NM(3558), SITE(155479)), get(g_104019, NM(3600), SITE(155480))}; invoke(t245285, NM(3601), SITE(155481), t245286, uint32_t(2)); }); });
(void)({ const Value t245287 = gl_104018; ({ const Value t245288[] = {TX(13958)}; invoke(t245287, NM(855), SITE(155482), t245288, uint32_t(1)); }); });
(void)({ const Value t245289 = g_104019; ({ const Value t245290[] = {element(get(get(get(get(gl_104018, NM(124), SITE(155483)), NM(470), SITE(155484)), NM(125), SITE(155485)), NM(81), SITE(155486)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245289, NM(1829), SITE(155487), t245290, uint32_t(4)); }); });
(void)({ const Value t245291 = gl_104018; ({ const Value t245292[] = {TX(13958), F6_104023, Value((num(n3_104024->v) * 9.0))}; invoke(t245291, NM(780), SITE(155488), t245292, uint32_t(3)); }); });
(void)({ const Value t245293 = g_104019; ({ const Value t245294[] = {Value(true)}; invoke(t245293, NM(1828), SITE(155489), t245294, uint32_t(1)); }); });
(void)({ const Value t245295 = g_104019; ({ const Value t245296[] = {get(g_104019, NM(3558), SITE(155490)), get(g_104019, NM(3559), SITE(155491))}; invoke(t245295, NM(3601), SITE(155492), t245296, uint32_t(2)); }); });
if (truthy(cull_104026)) {
(void)({ const Value t245297 = g_104019; ({ const Value t245298[] = {get(g_104019, NM(3598), SITE(155493))}; invoke(t245297, NM(1827), SITE(155494), t245298, uint32_t(1)); }); });
}
(void)({ const Value t245299 = gl_104018; ({ const Value t245300[] = {TX(2618)}; invoke(t245299, NM(855), SITE(155495), t245300, uint32_t(1)); }); });
return undefined;
}
// look 149179
Value w17735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104901 = c[0]; Value cock_104902 = c[1]; Value hood_104903 = c[2]; Value back6_104904 = c[3]; Value off3_104905 = c[4]; Value up6_104906 = c[5]; 
Value W9_104907 = get(st6_104901, NM(1572), SITE(157459));
if (!truthy(W9_104907)) {
return null;
}
Value e_104908 = (truthy(({ const Value t247589 = cock_104902; truthy(t247589) ? t247589 : hood_104903; })) ? listed({off3_104905, up6_104906, Value((-num(back6_104904)))}) : listed({Value(0.0), up6_104906, Value((-num(back6_104904)))})); Value q2_104909 = Value(object());
Value J4_104910 = ({ const Value t247590 = W9_104907; ({ const Value t247591[] = {(truthy(cock_104902) ? TX(13995) : (truthy(hood_104903) ? TX(2593) : TX(765))), e_104908, q2_104909}; invoke(t247590, NM(256), SITE(157460), t247591, uint32_t(3)); }); });
if (!truthy(J4_104910)) {
return null;
}
if (truthy(({ const Value t247592 = cock_104902; !truthy(t247592) ? t247592 : Value(equal(get(get(W9_104907, NM(186), SITE(157461)), NM(83), SITE(157462)), TX(776))); }))) {
(void)(J4_104910 = ({ const Value t247593 = W9_104907; ({ const Value t247594[] = {J4_104910, e_104908, Value(({ Value t247595 = get(get(W9_104907, NM(744), SITE(157463)), NM(321), SITE(157464)); (num(t247595) - num(get(get(W9_104907, NM(186), SITE(157465)), NM(148), SITE(157466)))); }))}; invoke(t247593, NM(3646), SITE(157467), t247594, uint32_t(3)); }); }));
}
Value a2_104911 = get(({ const Value t247596 = get(self, NM(1565), SITE(157468)); ({ const Value t247597[] = {get(st6_104901, NM(103), SITE(157469)), Value(object())}; invoke(t247596, NM(81), SITE(157470), t247597, uint32_t(2)); }); }), NM(60), SITE(157471)); double c2_104912 = std::cos(num(a2_104911)); double s2_104913 = std::sin(num(a2_104911)); Value E2_104914 = get(self, NM(287), SITE(157472));
(void)({ const Value t247598 = E2_104914; const Value t247599 = Value(0.0); const Value t247600 = element(t247598, t247599); const Value t247601 = add(t247600, Value(({ double t247602 = (c2_104912 * num(get(J4_104910, NM(61), SITE(157473)))); (t247602 + (s2_104913 * num(get(J4_104910, NM(116), SITE(157474))))); }))); put(t247598, t247599, t247601); t247601; });
(void)({ const Value t247603 = E2_104914; const Value t247604 = Value(1.0); const Value t247605 = element(t247603, t247604); const Value t247606 = add(t247605, get(J4_104910, NM(125), SITE(157475))); put(t247603, t247604, t247606); t247606; });
(void)({ const Value t247607 = E2_104914; const Value t247608 = Value(2.0); const Value t247609 = element(t247607, t247608); const Value t247610 = add(t247609, Value(({ double t247611 = (s2_104913 * num(get(J4_104910, NM(61), SITE(157476)))); (t247611 - (c2_104912 * num(get(J4_104910, NM(116), SITE(157477))))); }))); put(t247607, t247608, t247610); t247610; });
return J4_104910;
}
// function 149403
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104995 = c.fn->held_()[0]; const Value s2_104958 = c.fn->held_()[1]; const Value time_104963 = c.fn->held_()[2];   
return ({ const Value t248484 = get(self, NM(3623), SITE(158344)); ({ const Value t248485[] = {self, K2_104995, s2_104958, time_104963}; invoke(t248484, NM(451), SITE(158345), t248485, uint32_t(4)); }); });
}
// loft_ 149920
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105343 = c[0]; Value L5_105344 = c[1]; Value s2_105345 = c[2]; 
Value G23_105346 = ({ const Value t249132 = self; ({ const Value t249133[] = {K2_105343, s2_105345}; invoke(t249132, NM(3644), SITE(158937), t249133, uint32_t(2)); }); }); Value m3_105347 = get(self, NM(66), SITE(158938)); Value F6_105348 = get(get(get(self, NM(537), SITE(158939)), NM(3595), SITE(158940)), NM(3643), SITE(158941)); Value o_105349 = ({ const Value t249135 = self; Value t249134 = get(t249135, NM(319), SITE(158942)); if (!truthy(t249134)) { t249134 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t249135, NM(319), t249134, SITE(158943)); } t249134; }); double k_105350 = (0.85 * num(element(F6_105348, 3.0)));
{ double i_105351 = 0.0;
for (; (i_105351 < 3.0); (i_105351 = (i_105351 + 1.0))) {
{
Value q2_105352 = element(m3_105347, (12.0 + i_105351));
{ double n3_105353 = 0.0;
for (; (n3_105353 < 3.0); (n3_105353 = (n3_105353 + 1.0))) {
(void)(q2_105352 = ({ Value t249142 = q2_105352; add(t249142, Value(({ double t249141 = ((108.0 + (0.6 * num(({ const Value t249138[] = {({ Value t249139 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t249139, n3_105353); }), element(G23_105346, n3_105353), Value(0.3)}; call(G.mix3_265, undefined, t249138, uint32_t(3)); })))) / 255.0); (t249141 * num(element(m3_105347, ({ double t249140 = (n3_105353 * 4.0); (t249140 + i_105351); })))); }))); }));
} }
(void)({ double t249146 = i_105351; ({ const Value t249145 = ({ const Value t249143[] = {({ const Value t249144[] = {q2_105352, Value((num(element(F6_105348, i_105351)) * 0.92)), Value(k_105350)}; call(G.mix3_265, undefined, t249144, uint32_t(3)); })}; call(G.clamp4_264, undefined, t249143, uint32_t(1)); }); put(o_105349, Value(t249146), t249145); t249145; }); });
}
} }
(void)({ const Value t249148 = (equal(get(get(get(self, NM(4), SITE(158945)), NM(104), SITE(158946)), NM(80), SITE(158947)), TX(191)) ? Value(1.0) : ({ const Value t249147[] = {get(L5_105344, NM(65), SITE(158944)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249147, uint32_t(3)); })); put(o_105349, Value(3.0), t249148); t249148; });
return o_105349;
}
// pearls 151048
Value w17906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106084 = c[0]; 
Value A3_106085 = construct(global(NM(274), SITE(160457)), nullptr, uint32_t(0)); Value B14_106086 = construct(global(NM(274), SITE(160458)), nullptr, uint32_t(0));
Box* seed2_106087 = box(Value(11.0));
const Value t250853 = listOf(({ const Value t250851 = get(p_106084, NM(192), SITE(160459)); ({ const Value t250852[] = {Value(function(w17908, "", 2, {}, 2)), listed({Value(99.0), Value((-99.0))})}; invoke(t250851, NM(132), SITE(160460), t250852, uint32_t(2)); }); })); Value x02_106089 = element(t250853, 0.0); Value x12_106090 = element(t250853, 1.0);
{ double i_106093 = 0.0;
for (; (i_106093 < 420.0); (i_106093 = (i_106093 + 1.0))) {
{
Value x_106094 = add(x02_106089, Value(({ double t250855 = (num(x12_106090) - num(x02_106089)); (t250855 * f17907(seed2_106087)); }))); Value lo_106095 = ({ const Value t250856 = p_106084; ({ const Value t250857[] = {x_106094, Value(0.0)}; invoke(t250856, NM(159), SITE(160461), t250857, uint32_t(2)); }); }); double hi_106096 = (num(({ const Value t250858 = p_106084; ({ const Value t250859[] = {x_106094, Value(1.0)}; invoke(t250858, NM(159), SITE(160462), t250859, uint32_t(2)); }); })) - 0.5);
if (((hi_106096 - num(lo_106095)) < 0.6)) {
continue;
}
double f3_106097 = std::sqrt(f17907(seed2_106087)); Value y_106098 = add(lo_106095, Value(((hi_106096 - num(lo_106095)) * f3_106097))); double r4_106099 = ((0.16 + ({ double t250860 = (0.3 * f17907(seed2_106087)); (t250860 * f17907(seed2_106087)); })) * (1.15 - (0.55 * f3_106097)));
(void)({ const Value t250861 = A3_106085; ({ const Value t250862[] = {add(x_106094, Value(r4_106099)), y_106098}; invoke(t250861, NM(326), SITE(160463), t250862, uint32_t(2)); }); });
(void)({ const Value t250863 = A3_106085; ({ const Value t250864[] = {x_106094, y_106098, Value(r4_106099), Value((r4_106099 * 0.55)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250863, NM(324), SITE(160464), t250864, uint32_t(7)); }); });
(void)({ const Value t250865 = B14_106086; ({ const Value t250866[] = {add(x_106094, Value((r4_106099 * 0.55))), add(y_106098, Value((r4_106099 * 0.2)))}; invoke(t250865, NM(326), SITE(160465), t250866, uint32_t(2)); }); });
(void)({ const Value t250867 = B14_106086; ({ const Value t250868[] = {x_106094, add(y_106098, Value((r4_106099 * 0.2))), Value((r4_106099 * 0.55)), Value((r4_106099 * 0.25)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250867, NM(324), SITE(160466), t250868, uint32_t(7)); }); });
}
} }
return listed({A3_106085, B14_106086});
}
// function 152878
Value w18048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_106758 = c[0]; 
return ({ const Value t252631 = self; ({ const Value t252632[] = {s2_106758}; invoke(t252631, NM(3808), SITE(161695), t252632, uint32_t(1)); }); });
}
// wide 155122
Value w18189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107927 = c[0]; Value box11_107928 = c[1]; Value q2_107929 = c[2]; 
double more8_107930 = (truthy(get(q2_107929, NM(654), SITE(164714))) ? 0.5 : 1.0); double base11_107931 = (truthy(get(q2_107929, NM(260), SITE(164715))) ? 0.33 : 0.29); Value C7_107932 = ({ const bool t255918 = equal(get(q2_107929, NM(1464), SITE(164716)), Value(2.0)); !t255918 ? Value(t255918) : ({ Value t255916; t255916 = ({ const Value t255917 = element(G.ENDS_940, i_107927); if (t255917.none()) goto L255915; get(t255917, NM(1582), SITE(164717)); }); L255915: t255916; }); });
if (!truthy(C7_107932)) {
return Value((base11_107931 + (more8_107930 * (equal(get(q2_107929, NM(1464), SITE(164723)), Value(0.0)) ? (truthy(get(q2_107929, NM(260), SITE(164719))) ? 0.11 : ((equal(i_107927, Value(15.0)) && !truthy(get(q2_107929, NM(654), SITE(164718)))) ? 0.012 : 0.025)) : (truthy(({ const bool t255920 = equal(get(q2_107929, NM(1464), SITE(164722)), Value(1.0)); !t255920 ? Value(t255920) : ({ const Value t255919[] = {i_107927}; call(G.lensOf_5019, undefined, t255919, uint32_t(1)); }); })) ? (truthy(get(q2_107929, NM(260), SITE(164720))) ? 0.09 : 0.07) : (truthy(get(q2_107929, NM(260), SITE(164721))) ? 0.17 : 0.13))))));
}
return ({ const Value t255921[] = {Value(({ double t255925 = (-num(({ const Value t255922 = G.Cab_5005; ({ const Value t255923[] = {i_107927, box11_107928, ({ const Value t255924[] = {box11_107928}; call(G.scaleOf_5127, undefined, t255924, uint32_t(1)); }), q2_107929}; invoke(t255922, NM(3861), SITE(164724), t255923, uint32_t(4)); }); }))); (t255925 / num(get(box11_107928, NM(140), SITE(164725)))); })), Value(base11_107931), Value((truthy(get(q2_107929, NM(260), SITE(164726))) ? 0.48 : 0.42))}; call(G.clamp23_5125, undefined, t255921, uint32_t(3)); });
}
// setCar 155326
Value w18216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108060 = c[0]; Value car3_108061 = c[1]; Value track3_108062 = c[2]; 
if (truthy(get(self, NM(3869), SITE(165152)))) {
(void)({ const double t256352 = 0.0; set(get(self, NM(3869), SITE(165153)), NM(126), Value(t256352), SITE(165154)); t256352; });
}
(void)({ const Value t256353 = i_108060; set(self, NM(532), t256353, SITE(165155)); t256353; });
(void)({ const Value t256354 = car3_108061; set(self, NM(1146), t256354, SITE(165156)); t256354; });
(void)({ const Value t256355 = track3_108062; set(self, NM(1565), t256355, SITE(165157)); t256355; });
(void)({ const Value t256357 = ({ const Value t256356[] = {i_108060}; call(G.shape11_5136, undefined, t256356, uint32_t(1)); }); set(self, NM(83), t256357, SITE(165158)); t256357; });
(void)({ const double t256358 = 0.0; set(self, NM(2450), Value(t256358), SITE(165159)); t256358; });
(void)({ const Value t256359 = get(self, NM(2217), SITE(165160)); ({ const Value t256360[] = {i_108060, ({ Obj* t256361 = object(2); copyInto(t256361, car3_108061); t256361->put(NM(1565), track3_108062); Value{t256361}; })}; invoke(t256359, NM(2538), SITE(165161), t256360, uint32_t(2)); }); });
return undefined;
}
// busy 155343
Value w18219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2217), SITE(165168)), NM(1141), SITE(165169));
}
// len2 156098
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108399 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(166460)), Value(1.0), 0) ? add(({ const Value t257620 = Value((num(mm_108399) / 25.4)); ({ const Value t257621[] = {Value(1.0)}; invoke(t257620, NM(437), SITE(166458), t257621, uint32_t(1)); }); }), TX(14127)) : add(({ const Value t257622 = Value((num(mm_108399) / 1000.0)); ({ const Value t257623[] = {Value(2.0)}; invoke(t257622, NM(437), SITE(166459), t257623, uint32_t(1)); }); }), TX(1967)));
}
// get 156161
Value w18288(const Call& c) { Globals& G = *now_; (void)c;     Value k_108429 = c[0]; Value d_108430 = c[1]; 
return ({ const Value t257683[] = {add(({ const Value t257684[] = {get(G.D8_5169, NM(219), SITE(166503))}; call(G.pre_5165, undefined, t257684, uint32_t(1)); }), k_108429), d_108430}; call(G.read5_5162, undefined, t257683, uint32_t(2)); });
}
// clean2 156235
Value w18307(const Call& c) { Globals& G = *now_; (void)c;     Value v_108456 = c[0]; 
return ({ const Value t257802 = ({ const Value t257800 = ({ const Value t257799 = ({ const Value t257797 = ({ const Value t257795 = Value(toStr(({ const Value t257794 = v_108456; !t257794.none() ? t257794 : TX(2); }))); ({ const Value t257796[] = {regex(TX(14138), "g"), TX(67)}; invoke(t257795, NM(1662), SITE(166597), t257796, uint32_t(2)); }); }); ({ const Value t257798[] = {regex(TX(244), "g"), TX(67)}; invoke(t257797, NM(1662), SITE(166598), t257798, uint32_t(2)); }); }); invoke(t257799, NM(328), SITE(166599), nullptr, uint32_t(0)); }); ({ const Value t257801[] = {Value(0.0), Value(G.LONG9_5174)}; invoke(t257800, NM(74), SITE(166600), t257801, uint32_t(2)); }); }); invoke(t257802, NM(328), SITE(166601), nullptr, uint32_t(0)); });
}
// stretch2 156700
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108628 = c[0]; 
return Value((1.0 + ({ double t258386 = (0.35 * num(({ const Value t258380[] = {({ const Value t258381 = get(h4_108628, NM(2018), SITE(167230)); truthy(t258381) ? t258381 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t258380, uint32_t(3)); }))); double t258387 = (1.5 * num(({ const Value t258382[] = {({ const Value t258383 = get(h4_108628, NM(1393), SITE(167231)); truthy(t258383) ? t258383 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t258382, uint32_t(3)); }))); Jmax(Jmax(t258386, t258387), (1.3 * num(({ const Value t258384[] = {({ const Value t258385 = get(h4_108628, NM(3189), SITE(167232)); truthy(t258385) ? t258385 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t258384, uint32_t(3)); })))); })));
}
// tick 157767
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108879 = c[0]; const Value t259108 = c[1]; needObject(t259108); Value v_108880 = get(t259108, NM(296), SITE(167877)); Value t259109 = get(t259108, NM(751), SITE(167878)); if (t259109.undef()) t259109 = Value(0.0); Value ask2_108881 = t259109; Value t259110 = get(t259108, NM(722), SITE(167879)); if (t259110.undef()) t259110 = Value(0.0); Value curve9_108882 = t259110; Value t259111 = get(t259108, NM(2020), SITE(167880)); if (t259111.undef()) t259111 = Value(0.9); Value mu_108883 = t259111; Value t259112 = get(t259108, NM(834), SITE(167881)); if (t259112.undef()) t259112 = Value(1.0); Value load_108884 = t259112; Value t259113 = get(t259108, NM(647), SITE(167882)); if (t259113.undef()) t259113 = listed({Value((-1.0)), Value(1.0)}); Value room9_108885 = t259113; Value t259114 = get(t259108, NM(568), SITE(167883)); if (t259114.undef()) t259114 = null; Value wall6_108886 = t259114; Value t259115 = get(t259108, NM(1538), SITE(167884)); if (t259115.undef()) t259115 = Value(0.5); Value loose3_108887 = t259115; Value t259116 = get(t259108, NM(615), SITE(167885)); if (t259116.undef()) t259116 = Value(0.0); Value along4_108888 = t259116; Value t259117 = get(t259108, NM(2027), SITE(167886)); if (t259117.undef()) t259117 = Value(0.0); Value gas_108889 = t259117; Value t259118 = get(t259108, NM(392), SITE(167887)); if (t259118.undef()) t259118 = Value(0.0); Value brake_108890 = t259118; Value t259119 = get(t259108, NM(110), SITE(167888)); if (t259119.undef()) t259119 = Value(false); Value wild3_108891 = t259119; Value t259120 = get(t259108, NM(567), SITE(167889)); if (t259120.undef()) t259120 = Value(0.0); Value bank7_108892 = t259120; Value t259121 = get(t259108, NM(203), SITE(167890)); if (t259121.undef()) t259121 = null; Value hard_108893 = t259121; 
double a2_108894 = ({ const double t259122 = std::fabs(num(v_108880)); set(self, NM(60), Value(t259122), SITE(167891)); t259122; }); double beyond_108895 = ({ double t259125 = ({ Value t259123 = element(room9_108885, 0.0); (num(t259123) - num(get(self, NM(8), SITE(167892)))); }); Jmax(Jmax(t259125, ({ Value t259124 = get(self, NM(8), SITE(167893)); (num(t259124) - num(element(room9_108885, 1.0))); })), 0.0); }); Value off3_108896 = ({ const Value t259127 = ({ const Value t259126[] = {Value((beyond_108895 / 1.6))}; call(G.clamp27_5265, undefined, t259126, uint32_t(1)); }); set(self, NM(442), t259127, SITE(167894)); t259127; }); double A3_108897 = (({ double t259129 = ({ double t259128 = (num(mu_108883) * num(load_108884)); (t259128 * G.G20_5264); }); (t259129 * (1.0 - (num(off3_108896) * (1.0 - num(loose3_108887))))); }) + 0.000001);
double out10_108898 = ({ double t259130 = ((num(v_108880) * num(v_108880)) * num(curve9_108882)); (t259130 - (G.G20_5264 * std::sin(num(bank7_108892)))); });
{
double o_108913 = ((a2_108894 > 8.0) ? (std::sqrt(({ double t259132 = std::fabs(out10_108898); (t259132 / ({ double t259131 = (num(mu_108883) * num(load_108884)); (t259131 * G.G20_5264); })); })) - 1.0) : 0.0);
if (less(Value(o_108913), get(self, NM(2058), SITE(167895)), 1)) {
{
(void)({ const double t259133 = o_108913; set(self, NM(2058), Value(t259133), SITE(167896)); t259133; });
(void)({ const double t259134 = std::fabs(num(curve9_108882)); set(self, NM(2059), Value(t259134), SITE(167897)); t259134; });
}
} else {
if ((o_108913 < 0.01)) {
(void)({ const Value t259135 = self; const Value t259137 = get(t259135, NM(2058), SITE(167898)); const double t259138 = (num(t259137) * std::exp(((-num(h4_108879)) / 1.2))); set(t259135, NM(2058), Value(t259138), SITE(167899)); t259138; });
}
}
}
(void)({ const Value t259139 = self; const Value t259141 = get(t259139, NM(2055), SITE(167900)); const Value t259142 = add(t259141, h4_108879); set(t259139, NM(2055), t259142, SITE(167901)); t259142; });
if (less(get(self, NM(2056), SITE(167902)), Value(0.0), 1)) {
{
double d_108914 = ({ Value t259143 = get(self, NM(2056), SITE(167903)); Jmin(num(t259143), (70.0 * num(h4_108879))); });
(void)({ const Value t259144 = self; const Value t259146 = get(t259144, NM(2056), SITE(167904)); const double t259147 = (num(t259146) - d_108914); set(t259144, NM(2056), Value(t259147), SITE(167905)); t259147; });
(void)({ const Value t259148 = self; const Value t259150 = get(t259148, NM(2057), SITE(167906)); const double t259151 = (num(t259150) - d_108914); set(t259148, NM(2057), Value(t259151), SITE(167907)); t259151; });
}
}
Value held6_108899 = ({ const Value t259156 = ({ const Value t259152 = get(self, NM(2077), SITE(167908)); !truthy(t259152) ? t259152 : Value(!truthy(get(self, NM(610), SITE(167909)))); }); !truthy(t259156) ? t259156 : Value(({ double t259155 = ({ double t259153 = out10_108898; (t259153 * num(get(self, NM(2077), SITE(167910)))); }); (t259155 > ({ double t259154 = ((0.9 * num(mu_108883)) * num(load_108884)); (t259154 * G.G20_5264); })); })); });
if (truthy(get(self, NM(2077), SITE(167911)))) {
{
if (((a2_108894 < 2.0) || (!truthy(held6_108899) && ((less(get(self, NM(2077), SITE(167914)), Value(0.0), 1) ? ({ Value t259157 = element(room9_108885, 1.0); (num(t259157) - num(get(self, NM(8), SITE(167912)))); }) : ({ Value t259158 = get(self, NM(8), SITE(167913)); (num(t259158) - num(element(room9_108885, 0.0))); })) > 0.4)))) {
(void)({ const double t259159 = 0.0; set(self, NM(2077), Value(t259159), SITE(167915)); t259159; });
} else {
{
(void)(ask2_108881 = Value((truthy(held6_108899) ? 0.0 : ((-0.7) * num(get(self, NM(2077), SITE(167916)))))));
(void)(out10_108898 = 0.0);
}
}
}
}
Value lon_108900 = ({ const Value t259160[] = {Value((std::fabs(num(along4_108888)) / (A3_108897 * 1.1)))}; call(G.clamp27_5265, undefined, t259160, uint32_t(1)); }); double have3_108901 = (A3_108897 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108900) * num(lon_108900))))));
if (truthy(get(self, NM(610), SITE(167917)))) {
return ({ const Value t259161 = self; ({ const Value t259162[] = {h4_108879, Value(a2_108894), Value(A3_108897), Value(out10_108898), wall6_108886}; invoke(t259161, NM(15), SITE(167918), t259162, uint32_t(5)); }); });
}
(void)({ const Value t259163 = self; const Value t259165 = get(t259163, NM(125), SITE(167919)); const Value t259166 = add(t259165, Value(({ double t259170 = ({ Value t259168 = ({ const Value t259167[] = {ask2_108881, Value((-1.0)), Value(1.0)}; call(G.clamp27_5265, undefined, t259167, uint32_t(3)); }); (num(t259168) - num(get(self, NM(125), SITE(167920)))); }); (t259170 * (1.0 - std::exp(({ double t259169 = (-num(h4_108879)); (t259169 / num(get(self, NM(1520), SITE(167921)))); })))); }))); set(t259163, NM(125), t259166, SITE(167922)); t259166; });
double top3_108902 = Jmin((0.26 * a2_108894), (5.4 * std::sqrt(Jmin(1.2, (A3_108897 / G.G20_5264))))); double firm2_108903 = (0.6 * have3_108901); Value want_108904 = ({ const Value t259171[] = {Value(({ double t259173 = ({ double t259172 = (num(get(self, NM(125), SITE(167923))) * top3_108902); (t259172 - num(get(self, NM(866), SITE(167924)))); }); (t259173 / num(get(self, NM(1247), SITE(167925)))); })), Value((-firm2_108903)), Value(firm2_108903)}; call(G.clamp27_5265, undefined, t259171, uint32_t(3)); });
(void)({ const Value t259174 = self; const Value t259176 = get(t259174, NM(268), SITE(167926)); const Value t259177 = add(t259176, Value(({ double t259179 = (num(want_108904) - num(get(self, NM(268), SITE(167927)))); (t259179 * (1.0 - std::exp(({ double t259178 = (-num(h4_108879)); (t259178 / num(get(self, NM(2078), SITE(167928)))); })))); }))); set(t259174, NM(268), t259177, SITE(167929)); t259177; });
double need3_108905 = ({ Value t259180 = get(self, NM(268), SITE(167930)); (num(t259180) - out10_108898); }); double use_108906 = ({ const double t259181 = (std::fabs(need3_108905) / have3_108901); set(self, NM(855), Value(t259181), SITE(167931)); t259181; }); Value over25_108907 = ({ const Value t259182[] = {Value(use_108906), Value(1.0), Value(1.5)}; call(G.ease14_5266, undefined, t259182, uint32_t(3)); }); double all6_108908 = (A3_108897 * (1.0 - (0.07 * num(over25_108907)))); double scrub3_108909 = ((a2_108894 < 1.0) ? 0.0 : Jmin((0.45 * A3_108897), ({ double t259185 = (((have3_108901 * 0.12) * Jpow(Jmin(1.0, use_108906), 2.0)) + ((0.24 * A3_108897) * num(over25_108907))); (t259185 + ({ double t259184 = (num(off3_108896) * 1.5); (t259184 * num(({ const Value t259183[] = {Value(a2_108894), Value(1.0), Value(9.0)}; call(G.ease14_5266, undefined, t259183, uint32_t(3)); }))); })); }))); double got_108910 = ({ const double t259187 = (Jsign(need3_108905) * Jmin((have3_108901 * num(({ const Value t259186[] = {Value(use_108906)}; call(G.give_5276, undefined, t259186, uint32_t(1)); }))), std::sqrt(((all6_108908 * all6_108908) - (scrub3_108909 * scrub3_108909))))); set(self, NM(867), Value(t259187), SITE(167932)); t259187; });
(void)({ const double t259188 = scrub3_108909; set(self, NM(1546), Value(t259188), SITE(167933)); t259188; });
(void)({ const double t259189 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108910 / A3_108897), 2.0))))); set(self, NM(2060), Value(t259189), SITE(167934)); t259189; });
(void)({ const Value t259190 = self; const Value t259192 = get(t259190, NM(866), SITE(167935)); const Value t259193 = add(t259192, Value(((got_108910 + out10_108898) * num(h4_108879)))); set(t259190, NM(866), t259193, SITE(167936)); t259193; });
double most2_108911 = (0.5 * a2_108894);
if ((std::fabs(num(get(self, NM(866), SITE(167937)))) > most2_108911)) {
(void)({ const double t259194 = (Jsign(num(get(self, NM(866), SITE(167938)))) * most2_108911); set(self, NM(866), Value(t259194), SITE(167939)); t259194; });
}
(void)({ const Value t259195 = self; const Value t259197 = get(t259195, NM(8), SITE(167940)); const Value t259198 = add(t259197, Value((num(get(self, NM(866), SITE(167941))) * num(h4_108879)))); set(t259195, NM(8), t259198, SITE(167942)); t259198; });
(void)({ const Value t259203 = ((a2_108894 < 4.0) ? Value(0.0) : ({ const Value t259199[] = {Value(({ double t259202 = (0.38 * num(({ const Value t259200[] = {Value(use_108906), Value(0.7), Value(1.06)}; call(G.ease14_5266, undefined, t259200, uint32_t(3)); }))); (t259202 + (0.62 * num(({ const Value t259201[] = {Value((std::fabs(out10_108898) / have3_108901)), Value(0.95), Value(1.4)}; call(G.ease14_5266, undefined, t259201, uint32_t(3)); })))); }))}; call(G.clamp27_5265, undefined, t259199, uint32_t(1)); })); set(self, NM(219), t259203, SITE(167943)); t259203; });
(void)({ const Value t259204 = self; const Value t259206 = get(t259204, NM(394), SITE(167944)); const Value t259207 = add(t259206, Value(({ double t259212 = ({ double t259211 = (truthy(get(self, NM(736), SITE(167945))) ? 0.0 : ({ double t259210 = (((-Jsign(got_108910)) * 0.07) * num(({ const Value t259208[] = {Value(use_108906), Value(0.6), Value(1.3)}; call(G.ease14_5266, undefined, t259208, uint32_t(3)); }))); (t259210 * num(({ const Value t259209[] = {Value(a2_108894), Value(5.0), Value(14.0)}; call(G.ease14_5266, undefined, t259209, uint32_t(3)); }))); })); (t259211 - num(get(self, NM(394), SITE(167946)))); }); (t259212 * (1.0 - std::exp(((-num(h4_108879)) / 0.16)))); }))); set(t259204, NM(394), t259207, SITE(167947)); t259207; });
(void)({ const Value t259214 = ({ double t259213 = ((a2_108894 > 0.5) ? (-std::atan2(num(get(self, NM(866), SITE(167948))), Jmax(4.0, a2_108894))) : 0.0); add(Value(t259213), get(self, NM(394), SITE(167949))); }); set(self, NM(857), t259214, SITE(167950)); t259214; });
Value bad_108912 = ({ const Value t259221 = ({ const Value t259220 = ({ const Value t259216 = ({ const Value t259215 = wild3_108891; !truthy(t259215) ? t259215 : Value(!truthy(get(self, NM(736), SITE(167951)))); }); !truthy(t259216) ? t259216 : Value((a2_108894 > 14.0)); }); !truthy(t259220) ? t259220 : Value(({ double t259219 = std::fabs(out10_108898); (t259219 > ({ double t259218 = ({ double t259217 = ((1.3 * num(mu_108883)) * num(load_108884)); (t259217 * G.G20_5264); }); (t259218 * (1.0 - (0.3 * num(off3_108896)))); })); })); }); !truthy(t259221) ? t259221 : Value((less(gas_108889, Value(0.85), 1) || less(brake_108890, Value(0.9), 1))); });
(void)({ const Value t259223 = (truthy(bad_108912) ? add(get(self, NM(2002), SITE(167952)), h4_108879) : Value(Jmax(0.0, ({ Value t259222 = get(self, NM(2002), SITE(167953)); (num(t259222) - (2.0 * num(h4_108879))); })))); set(self, NM(2002), t259223, SITE(167954)); t259223; });
if (less(get(self, NM(2002), SITE(167955)), Value(0.7), 1)) {
{
(void)({ const double t259224 = 0.0; set(self, NM(2002), Value(t259224), SITE(167956)); t259224; });
(void)({ const Value t259227 = made(SHAPE(2541), {Value(0.0), ({ const Value t259225[] = {Value((a2_108894 / (0.6 * A3_108897))), Value(1.4), Value(7.0)}; call(G.clamp27_5265, undefined, t259225, uint32_t(3)); }), Value(({ const double t259226 = Jsign(num(curve9_108882)); truthy(t259226) ? t259226 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108894 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(610), t259227, SITE(167957)); t259227; });
}
}
if (truthy(held6_108899)) {
{
(void)({ const double t259229 = ({ Value t259228 = get(self, NM(1546), SITE(167958)); Jmax(num(t259228), ((0.5 * A3_108897) + (1.5 * num(off3_108896)))); }); set(self, NM(1546), Value(t259229), SITE(167959)); t259229; });
(void)({ const double t259230 = Jmax(num(get(self, NM(219), SITE(167960))), 0.5); set(self, NM(219), Value(t259230), SITE(167961)); t259230; });
}
}
(void)({ const Value t259231 = self; ({ const Value t259232[] = {wall6_108886, h4_108879, hard_108893, Value((got_108910 + out10_108898)), Value(A3_108897)}; invoke(t259231, NM(1159), SITE(167962), t259232, uint32_t(5)); }); });
return undefined;
}
// say6 158996
Value f18554(Value t_109426) { 
return glue({TX(14352), t_109426, TX(6835)});
}
// slip 159118
Value w18563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109471 = c[0]; Value more8_109472 = c[1]; 
Value r4_109473 = get(get(get(self, NM(60), SITE(169607)), NM(863), SITE(169608)), NM(563), SITE(169609));
(void)({ const Value t260754 = made(SHAPE(2560), {made(SHAPE(2561), {get(t_109471, NM(1600), SITE(169610)), Value(less(get(t_109471, NM(1911), SITE(169611)), Value(0.0), 1))}), r4_109473, more8_109472, Value(false)}); set(self, NM(778), t260754, SITE(169612)); t260754; });
if (equal(({ Value t260756; t260756 = ({ const Value t260757 = get(self, NM(2569), SITE(169613)); if (t260757.none()) goto L260755; get(t260757, NM(61), SITE(169614)); }); L260755: t260756; }), r4_109473)) {
(void)({ const Value t260758 = global(NM(50), SITE(169615)); ({ const Value t260759[] = {get(self, NM(778), SITE(169616)), get(get(self, NM(2569), SITE(169617)), NM(186), SITE(169618))}; invoke(t260758, NM(55), SITE(169619), t260759, uint32_t(2)); }); });
}
(void)({ const Value t260760 = null; set(self, NM(2569), t260760, SITE(169620)); t260760; });
(void)({ const Value t260761 = self; invoke(t260761, NM(233), SITE(169621), nullptr, uint32_t(0)); });
return undefined;
}
// function 160247
Value w18702(const Call& c) { (void)c;     Value e_109853 = c[0]; 
return Value((({ double t262520 = ({ double t262517 = ({ Value t262513 = ({ const Value t262509 = e_109853; ({ const Value t262510[] = {TX(265)}; invoke(t262509, NM(81), SITE(171243), t262510, uint32_t(1)); }); }); (num(t262513) * (truthy(({ const Value t262511 = e_109853; ({ const Value t262512[] = {TX(571)}; invoke(t262511, NM(81), SITE(171244), t262512, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262517 * num(({ Value t262516 = ({ Value t262515 = ({ Value t262514 = get(e_109853, NM(426), SITE(171245)); add(t262514, get(e_109853, NM(4086), SITE(171246))); }); add(t262515, Value((0.3 * num(get(e_109853, NM(549), SITE(171247)))))); }); add(t262516, Value((0.12 * num(get(e_109853, NM(502), SITE(171248)))))); }))); }); (t262520 * num(({ const Value t262518 = e_109853; ({ const Value t262519[] = {Value(135.0), Value(205.0)}; invoke(t262518, NM(652), SITE(171249), t262519, uint32_t(2)); }); }))); }) * 0.7));
}
// function 160319
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109920 = c[0]; 
return Value((({ double t262991 = ({ Value t262988 = ({ const Value t262985[] = {e_109920, TX(14466), TX(14464), TX(594), TX(14467)}; call(G.at16_5367, undefined, t262985, uint32_t(5)); }); (num(t262988) * num(({ Value t262987 = ({ Value t262986 = get(e_109920, NM(549), SITE(171473)); add(t262986, Value((0.7 * num(get(e_109920, NM(426), SITE(171474)))))); }); add(t262987, Value((truthy(get(e_109920, NM(1449), SITE(171476))) ? (0.4 * num(get(e_109920, NM(502), SITE(171475)))) : 0.0))); }))); }); (t262991 * num(({ const Value t262989 = e_109920; ({ const Value t262990[] = {Value(95.0), Value(300.0)}; invoke(t262989, NM(652), SITE(171477), t262990, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160371
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109967 = c[0]; 
return Value((({ Value t263331 = ({ Value t263329 = ({ const Value t263323[] = {e_109967, TX(572), TX(512), TX(513), TX(581), TX(52), TX(14454), TX(2106), TX(14459), TX(2248), TX(11654), TX(14472), TX(2111), TX(777), TX(2275), TX(14483)}; call(G.at16_5367, undefined, t263323, uint32_t(16)); }); add(t263329, ({ const Value t263328 = ({ const Value t263324 = e_109967; ({ const Value t263325[] = {TX(14484), Value(1600.0)}; invoke(t263324, NM(2429), SITE(171627), t263325, uint32_t(2)); }); }); truthy(t263328) ? t263328 : ({ const Value t263326 = e_109967; ({ const Value t263327[] = {TX(12684), Value(1200.0)}; invoke(t263326, NM(2429), SITE(171628), t263327, uint32_t(2)); }); }); })); }); (num(t263331) * num(({ const Value t263330[] = {e_109967}; call(G.work_5370, undefined, t263330, uint32_t(1)); }))); }) * 0.7));
}
// function 160556
Value w18940(const Call& c) { (void)c;     Value e_110099 = c[0]; 
return Value(({ double t264084 = ({ double t264083 = ({ double t264080 = ({ Value t264079 = ({ const Value t264075 = e_110099; ({ const Value t264076[] = {TX(14451), TX(608)}; invoke(t264075, NM(81), SITE(171989), t264076, uint32_t(2)); }); }); (num(t264079) * num(({ const Value t264077 = e_110099; ({ const Value t264078[] = {Value(0.0), Value(5.0)}; invoke(t264077, NM(624), SITE(171990), t264078, uint32_t(2)); }); }))); }); (t264080 * (equal(get(e_110099, NM(623), SITE(171991)), TX(11895)) ? 1.5 : 0.5)); }); (t264083 * num(add(Value(0.5), ({ const Value t264081 = e_110099; ({ const Value t264082[] = {Value(50.0), Value(210.0)}; invoke(t264081, NM(652), SITE(171992), t264082, uint32_t(2)); }); })))); }); (t264084 * (truthy(get(e_110099, NM(1886), SITE(171993))) ? 0.5 : 1.0)); }));
}
// function 160612
Value w18992(const Call& c) { (void)c;     Value e_110151 = c[0]; 
return Value(({ double t264402 = ({ double t264400 = (0.4 * num(({ const Value t264396 = e_110151; ({ const Value t264397[] = {TX(600), TX(486), TX(3654)}; invoke(t264396, NM(81), SITE(172173), t264397, uint32_t(3)); }); }))); (t264400 + (0.7 * num(({ const Value t264398 = e_110151; ({ const Value t264399[] = {Value(1500.0)}; invoke(t264398, NM(450), SITE(172174), t264399, uint32_t(1)); }); })))); }); (t264402 * ({ double t264401 = (0.4 + (0.8 * num(get(e_110151, NM(426), SITE(172175))))); (t264401 + (0.9 * num(get(e_110151, NM(549), SITE(172176))))); })); }));
}
// function 160651
Value w19043(const Call& c) { Globals& G = *now_; (void)c;     Value e_110202 = c[0]; 
return Value(({ double t264790 = ({ double t264787 = ({ Value t264784 = ({ const Value t264781 = e_110202; ({ const Value t264782[] = {Value(140.0), Value(280.0)}; invoke(t264781, NM(652), SITE(172380), t264782, uint32_t(2)); }); }); (num(t264784) * num(({ const Value t264783[] = {get(e_110202, NM(608), SITE(172381)), Value(24.0), Value(30.0)}; call(G.up4_5387, undefined, t264783, uint32_t(3)); }))); }); (t264787 * num(({ const Value t264785 = e_110202; ({ const Value t264786[] = {Value(6.0), Value(20.0)}; invoke(t264785, NM(624), SITE(172382), t264786, uint32_t(2)); }); }))); }); (t264790 * num(({ const Value t264788 = e_110202; ({ const Value t264789[] = {TX(2240), TX(14457), TX(486)}; invoke(t264788, NM(81), SITE(172383), t264789, uint32_t(3)); }); }))); }));
}
// ring7 161061
Value w19104(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_110395 = c.fn->held_()[0];  Value k_110413 = c[0]; Value wait_110414 = c[1]; Value rate_110415 = c[2]; Value L5_110416 = c[3]; 
return ({ const Value t265617 = get(self, NM(2177), SITE(173139)); ({ const Value t265618[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173140)), wait_110414), Value(function(w19105, "do", 0, {k_110413, C7_110395, L5_110416, rate_110415, self}, 2))})}; invoke(t265617, NM(2), SITE(173141), t265618, uint32_t(1)); }); });
}
// function 161749
Value w19171(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0];  Value k2_110701 = c[0]; 
return element(H7_110689, k2_110701);
}
// function 161751
Value w19175(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0];  Value a2_110706 = c[0]; Value b_110707 = c[1]; 
return Value(({ Value t266726 = element(element(H7_110689, b_110707), 1.0); (num(t266726) - num(element(element(H7_110689, a2_110706), 1.0))); }));
}
// stop 162558
Value w19259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_111053 = get(self, NM(219), SITE(175343));
(void)({ const Value t267887 = null; set(self, NM(219), t267887, SITE(175344)); t267887; });
if (!truthy(n3_111053)) {
return undefined;
}
(void)({ const bool t267888 = true; set(n3_111053, NM(2373), Value(t267888), SITE(175345)); t267888; });
{ try {
(void)({ Value t267891; t267891 = ({ const Value t267892 = get(n3_111053, NM(1076), SITE(175346)); if (t267892.none()) goto L267890; invoke(t267892, NM(1159), SITE(175347), nullptr, uint32_t(0)); }); L267890: t267891; });
(void)({ Value t267894; t267894 = ({ const Value t267895 = get(n3_111053, NM(1076), SITE(175348)); if (t267895.none()) goto L267893; invoke(t267895, NM(3908), SITE(175349), nullptr, uint32_t(0)); }); L267893: t267894; });
}
 catch (Thrown& t267889) { (void)t267889; 
} }
return undefined;
}
// play 162569
static Sleeper g19260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_111054 = c[0]; 
(void)({ const Value t267896 = self; invoke(t267896, NM(1159), SITE(175350), nullptr, uint32_t(0)); });
Value c2_111055 = get(get(self, NM(140), SITE(175351)), NM(2220), SITE(175352)); Value n3_111056 = ({ const Value t267897 = made(SHAPE(2651), {q2_111054, c2_111055}); set(self, NM(219), t267897, SITE(175353)); t267897; });
if (!equal(get(self, NM(2220), SITE(175354)), c2_111055)) {
(void)({ const Value t267898 = self; ({ const Value t267899[] = {c2_111055}; invoke(t267898, NM(692), SITE(175355), t267899, uint32_t(1)); }); });
}
{ bool t267902 = false; Value t267901; try {
Value r4_111057 = (co_await Wait{({ const Value t267903[] = {({ const Value t267904[] = {add(TX(14548), get(q2_111054, NM(4172), SITE(175357))), TX(13947)}; construct(global(NM(3575), SITE(175358)), t267904, uint32_t(2)); })}; call(global(NM(1329), SITE(175356)), undefined, t267903, uint32_t(1)); })}); Value b_111058 = (co_await Wait{({ const Value t267905 = r4_111057; invoke(t267905, NM(4053), SITE(175359), nullptr, uint32_t(0)); })}); Value buf2_111059 = (co_await Wait{({ const Value t267906[] = {Value(function(w19261, "", 2, {c2_111055, b_111058}, 2))}; construct(global(NM(3257), SITE(175360)), t267906, uint32_t(1)); })});
if (truthy(get(n3_111056, NM(2373), SITE(175361)))) {
co_return undefined;
}
Value a2_111060 = ({ const Value t267907 = self; invoke(t267907, NM(732), SITE(175362), nullptr, uint32_t(0)); });
if ((!equal(get(a2_111060, NM(779), SITE(175363)), q2_111054) || ({ Value t267908 = get(a2_111060, NM(81), SITE(175364)); less(t267908, Value((num(get(buf2_111059, NM(4075), SITE(175365))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_111061 = equal(get(q2_111054, NM(22), SITE(175366)), TX(969)); double from4_111062 = ((line10_111061 && ({ Value t267909 = get(a2_111060, NM(81), SITE(175368)); less(t267909, Value(G.LATE5_5419), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_111060, NM(81), SITE(175367)))));
Value s2_111063 = ({ const Value t267910 = c2_111055; invoke(t267910, NM(4071), SITE(175369), nullptr, uint32_t(0)); }); Value g_111064 = ({ const Value t267911 = c2_111055; invoke(t267911, NM(4066), SITE(175370), nullptr, uint32_t(0)); }); Value t_111065 = ({ Value t267912 = add(get(c2_111055, NM(4048), SITE(175371)), Value(0.03)); add(t267912, Value(Jmax(0.0, (-num(get(a2_111060, NM(81), SITE(175372))))))); });
(void)({ const Value t267913 = buf2_111059; set(s2_111063, NM(1788), t267913, SITE(175373)); t267913; });
(void)({ const Value t267914 = get(g_111064, NM(886), SITE(175374)); ({ const Value t267915[] = {Value(0.0), t_111065}; invoke(t267914, NM(4073), SITE(175375), t267915, uint32_t(2)); }); });
(void)({ const Value t267916 = get(g_111064, NM(886), SITE(175376)); ({ const Value t267917[] = {({ const Value t267918[] = {get(q2_111054, NM(1123), SITE(175377))}; call(G.db3_5420, undefined, t267918, uint32_t(1)); }), add(t_111065, Value((truthy(from4_111062) ? 0.4 : 0.02)))}; invoke(t267916, NM(4074), SITE(175378), t267917, uint32_t(2)); }); });
(void)({ const Value t267919 = s2_111063; ({ const Value t267920[] = {g_111064}; invoke(t267919, NM(4058), SITE(175379), t267920, uint32_t(1)); }); });
(void)({ const Value t267921 = g_111064; ({ const Value t267922[] = {get(self, NM(638), SITE(175380))}; invoke(t267921, NM(4058), SITE(175381), t267922, uint32_t(1)); }); });
(void)({ const Value t267923 = s2_111063; ({ const Value t267924[] = {t_111065, Value(from4_111062)}; invoke(t267923, NM(1148), SITE(175382), t267924, uint32_t(2)); }); });
(void)({ const Value t267925 = s2_111063; set(n3_111056, NM(1076), t267925, SITE(175383)); t267925; });
}
 catch (Thrown& t267900) { t267902 = true; t267901 = t267900.v; } if (t267902) { 
if (equal(get(self, NM(219), SITE(175384)), n3_111056)) {
(void)({ const Value t267926 = null; set(self, NM(219), t267926, SITE(175385)); t267926; });
}
(void)({ const Value t267928 = add(({ const Value t267927 = self; invoke(t267927, NM(2227), SITE(175386), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267928, SITE(175387)); t267928; });
} }
co_return undefined;
}
Value w19260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162574
Value w19261(const Call& c) { (void)c;   const Value c2_111055 = c.fn->held_()[0]; const Value b_111058 = c.fn->held_()[1];  Value ok2_111066 = c[0]; Value no_111067 = c[1]; 
Value p_111068 = ({ const Value t267929 = c2_111055; ({ const Value t267930[] = {b_111058, ok2_111066, no_111067}; invoke(t267929, NM(4069), SITE(175388), t267930, uint32_t(3)); }); });
(void)({ Value t267932; t267932 = ({ const Value t267933 = p_111068; if (t267933.none()) goto L267931; const Value t267934 = get(t267933, NM(1340), SITE(175389)); if (t267934.none()) goto L267931; ({ const Value t267935[] = {ok2_111066, no_111067}; call(t267934, t267933, t267935, uint32_t(2)); }); }); L267931: t267932; });
return undefined;
}
// side8 162608
Value f19265(Value n4_111084, Value p_111085, Value c2_111069) { 
if (!truthy(get(c2_111069, NM(4076), SITE(175432)))) {
return n4_111084;
}
Value s2_111086 = ({ const Value t267982 = c2_111069; invoke(t267982, NM(4076), SITE(175433), nullptr, uint32_t(0)); });
(void)({ const Value t267983 = p_111085; set(get(s2_111086, NM(987), SITE(175434)), NM(114), t267983, SITE(175435)); t267983; });
(void)({ const Value t267984 = n4_111084; ({ const Value t267985[] = {s2_111086}; invoke(t267984, NM(4058), SITE(175436), t267985, uint32_t(1)); }); });
return s2_111086;
}
// function 162706
Value w19273(const Call& c) { (void)c;     Value r4_111117 = c[0]; 
return (truthy(get(r4_111117, NM(1336), SITE(175509))) ? ({ const Value t268068 = r4_111117; invoke(t268068, NM(1337), SITE(175508), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 162869
Value w19316(const Call& c) { (void)c;     Value a2_111234 = c[0]; const Value t268402 = listOf(c[1]); Value c2_111235 = element(t268402, 1.0); 
return add(a2_111234, element(c2_111235, 1.0));
}
// line10 163725
Value f19421(Value l_111653, Value n3_111654, Value c2_111655, double lw_111656, Value x_111621, Value P15_111636) { 
(void)({ const Value t269688 = c2_111655; set(x_111621, NM(289), t269688, SITE(176823)); t269688; });
(void)({ const double t269689 = lw_111656; set(x_111621, NM(290), Value(t269689), SITE(176824)); t269689; });
(void)({ const Value t269690 = TX(225); set(x_111621, NM(303), t269690, SITE(176825)); t269690; });
(void)({ const Value t269691 = x_111621; invoke(t269691, NM(119), SITE(176826), nullptr, uint32_t(0)); });
bool on14_111657 = false;
for (Walk t269692(l_111653); t269692.next();) { const Value t269693 = listOf(t269692.now()); Value r4_111658 = element(t269693, 0.0); Value q2_111659 = element(t269693, 1.0);
{
Value p_111660 = ({ const Value t269694[] = {r4_111658, (truthy(n3_111654) ? Value(f19420(q2_111659, r4_111658)) : q2_111659), n3_111654}; call(P15_111636, undefined, t269694, uint32_t(3)); });
if (on14_111657) { (void)({ const Value t269695 = x_111621; ({ Arr* t269696 = array(1); spread(t269696, p_111660); const Value t269696r = invoke(t269695, NM(276), SITE(176827), t269696->a, uint32_t(t269696->n)); keep(t269696); t269696r; }); });
 } else { (void)({ const Value t269697 = x_111621; ({ Arr* t269698 = array(1); spread(t269698, p_111660); const Value t269698r = invoke(t269697, NM(326), SITE(176828), t269698->a, uint32_t(t269698->n)); keep(t269698); t269698r; }); });
 }
(void)(on14_111657 = true);
}
}
(void)({ const Value t269699 = x_111621; invoke(t269699, NM(291), SITE(176829), nullptr, uint32_t(0)); });
return undefined;
}
// blind 164443
Value w19478(const Call& c) { (void)c;      
return Value(false);
}
// function 164871
Value w19537(const Call& c) { (void)c;     Value v_112322 = c[0]; 
return Value((num(v_112322) * 255.0));
}
// function 165782
Value w19632(const Call& c) { (void)c;   const Value s2_112720 = c.fn->held_()[0];  Value q2_112752 = c[0]; 
return Value(less(get(q2_112752, NM(103), SITE(179260)), s2_112720, 2));
}
// constructor 166305
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272984 = 0.0; set(self, NM(1507), Value(t272984), SITE(179782)); t272984; });
return self;
}
// rnd 167861
Value w19779(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113557 = c.fn->held_()[0]; Box* n3_113560 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t275161[] = {get(o_113557, NM(1134), SITE(181909)), Value(77.0), (n3_113560->v = Value((num(n3_113560->v) + 1.0)))}; call(G.hash_268, undefined, t275161, uint32_t(3)); });
}
// draw5 168884
Value f19881(Value P15_114041, Value X_114042, Value Y_114043, Value x_113883, Value soft9_113908) { 
(void)({ const Value t277324 = x_113883; invoke(t277324, NM(35), SITE(184573), nullptr, uint32_t(0)); });
(void)({ const Value t277325 = soft9_113908; set(x_113883, NM(289), t277325, SITE(184574)); t277325; });
(void)({ const double t277326 = 1.2; set(x_113883, NM(290), Value(t277326), SITE(184575)); t277326; });
(void)({ const Value t277327 = TX(225); set(x_113883, NM(303), t277327, SITE(184576)); t277327; });
(void)({ const Value t277328 = x_113883; invoke(t277328, NM(119), SITE(184577), nullptr, uint32_t(0)); });
(void)({ const Value t277329 = P15_114041; ({ const Value t277330[] = {Value(function(w19882, "", 2, {x_113883, X_114042, Y_114043}, 2))}; invoke(t277329, NM(21), SITE(184578), t277330, uint32_t(1)); }); });
(void)({ const Value t277331 = x_113883; invoke(t277331, NM(291), SITE(184579), nullptr, uint32_t(0)); });
(void)({ const Value t277332 = x_113883; invoke(t277332, NM(40), SITE(184580), nullptr, uint32_t(0)); });
return undefined;
}
// crooked 169282
double f19926(Value v_114182) { Globals& G = *now_; 
return ({ double t277556 = (-G.SLANT_5604); Jmax(t277556, Jmin(G.SLANT_5604, num(v_114182))); });
}
// bars5 169547
Value w19943(const Call& c) { (void)c;     Value n3_114324 = c[0]; 
return glue({TX(14792), ({ const Value t277794 = ({ const Value t277792 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t277793[] = {Value(function(w19944, "", 1, {n3_114324}, 2))}; invoke(t277792, NM(16), SITE(184945), t277793, uint32_t(1)); }); }); ({ const Value t277795[] = {TX(2)}; invoke(t277794, NM(17), SITE(184946), t277795, uint32_t(1)); }); }), TX(5180)});
}
// function 169635
Value w19966(const Call& c) { (void)c;     Value p_114368 = c[0]; 
return get(p_114368, NM(1962), SITE(185108));
}
// on14 170445
Value f20055(double a2_114700, double b_114701, Box* s2_114694, Box* w_114695) { 
(void)(s2_114694->v = Value(Jmax(num(s2_114694->v), a2_114700)));
(void)(w_114695->v = Value(Jmax(num(w_114695->v), b_114701)));
return undefined;
}
// sec4 172233
Value w20145(const Call& c) { (void)c;     Value v_115131 = c[0]; 
return ({ const Value t280396 = v_115131; ({ const Value t280397[] = {Value(2.0)}; invoke(t280396, NM(437), SITE(187635), t280397, uint32_t(1)); }); });
}
// with 172366
Value w20186(const Call& c) { (void)c;      
return made(SHAPE(2805), {TX(15086)});
}
// none 172565
Value w20245(const Call& c) { (void)c;      
return TX(15362);
}
// tease 172693
Value w20293(const Call& c) { (void)c;      
return TX(15476);
}
// none 172764
Value w20314(const Call& c) { (void)c;     Value x_115283 = c[0]; 
(void)({ const Value t280488 = TX(3059); set(get(x_115283, NM(116), SITE(187782)), NM(142), t280488, SITE(187783)); t280488; });
return TX(15589);
}
// none 172892
Value w20339(const Call& c) { (void)c;     Value x_115311 = c[0]; Value D11_115312 = c[1]; 
(void)({ const Value t280516 = TX(2595); set(get(get(x_115311, NM(103), SITE(187833)), NM(2212), SITE(187834)), NM(101), t280516, SITE(187835)); t280516; });
(void)({ const double t280517 = 1.0; set(get(x_115311, NM(116), SITE(187836)), NM(2230), Value(t280517), SITE(187837)); t280517; });
(void)({ const Value t280518 = D11_115312; ({ const Value t280519[] = {get(x_115311, NM(103), SITE(187838))}; invoke(t280518, NM(2744), SITE(187839), t280519, uint32_t(1)); }); });
return TX(15700);
}
// lines 172960
Value w20358(const Call& c) { Globals& G = *now_; (void)c;     Value x_115337 = c[0]; 
Value e_115338 = get(get(get(x_115337, NM(103), SITE(187885)), NM(2212), SITE(187886)), NM(101), SITE(187887));
return ({ Arr* t280544 = array(10); t280544->push(listed({TX(248), TX(15768)})); t280544->push(listed({TX(2), TX(15769)})); t280544->push(listed({TX(2650), TX(15770), TX(14978)})); t280544->push(listed({TX(2), TX(15771)})); t280544->push(listed({TX(248), TX(15772)})); spread(t280544, (equal(e_115338, TX(3238)) ? listed({listed({TX(2), TX(15773)}), listed({TX(2), TX(15774)}), listed({TX(2651), TX(15775), TX(15776)})}) : (equal(e_115338, TX(2595)) ? listed({listed({TX(2), TX(15777)}), listed({TX(2651), TX(15778), TX(14946)})}) : (equal(e_115338, TX(3239)) ? listed({listed({TX(2), TX(15779)}), listed({TX(2), TX(15780)}), listed({TX(2651), TX(15781), TX(15782)})}) : listed({listed({TX(2), TX(15783)}), listed({TX(2), TX(15784)}), listed({TX(2651), TX(15785), TX(6779)}), listed({TX(14953), TX(15786), TX(14048)})}))))); spread(t280544, (equal(get(get(x_115337, NM(116), SITE(187888)), NM(2210), SITE(187889)), TX(3234)) ? listed({listed({TX(2), TX(15787)})}) : (truthy(({ const Value t280545[] = {x_115337}; call(G.told3_5713, undefined, t280545, uint32_t(1)); })) ? listed({listed({TX(3235), TX(15788), TX(15789)})}) : Value(array())))); spread(t280544, (equal(get(get(x_115337, NM(473), SITE(187892)), NM(603), SITE(187893)), TX(52)) ? listed({listed({TX(14976), TX(15790), TX(15791)})}) : (equal(get(get(x_115337, NM(473), SITE(187890)), NM(603), SITE(187891)), TX(13598)) ? listed({listed({TX(14976), TX(15792), TX(15791)})}) : Value(array())))); t280544->push(listed({TX(248), TX(15793)})); t280544->push(listed({TX(2651), TX(15794), TX(113)})); Value{t280544}; });
}
// function 173132
Value w20423(const Call& c) { (void)c;     Value x_115394 = c[0]; 
return Value((less(get(x_115394, NM(126), SITE(188008)), Value(2.0), 1) && less(get(x_115394, NM(126), SITE(188009)), Value(19.0), 0)));
}
// faultCost 173779
Value w20475(const Call& c) { Globals& G = *now_; (void)c;     Value x_115485 = c[0]; Value b_115486 = c[1]; 
return Value(({ double t280691 = ({ Value t280687 = get(({ Value t280684 = G.FAULTS_5789; element(t280684, get(x_115485, NM(116), SITE(188061))); }), NM(758), SITE(188062)); (num(t280687) * num(({ const Value t280686 = element(b_115486, get(({ Value t280685 = G.FAULTS_5789; element(t280685, get(x_115485, NM(116), SITE(188063))); }), NM(1946), SITE(188064))); truthy(t280686) ? t280686 : Value(0.0); }))); }); (t280691 * num((truthy(({ const Value t280689 = G.ONCE4_5792; ({ const Value t280690[] = {get(x_115485, NM(116), SITE(188065))}; invoke(t280689, NM(443), SITE(188066), t280690, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t280688[] = {x_115485}; call(G.grown5_5791, undefined, t280688, uint32_t(1)); })))); }));
}
// basis 174001
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115590 = c[0]; Value t280878 = c[1]; if (t280878.undef()) t280878 = Value(2.0); Value dist_115591 = t280878; Value t280879 = c[2]; if (t280879.undef()) t280879 = TX(2); Value ground9_115592 = t280879; 
Value n3_115593 = lengthOf(({ const Value t280880[] = {car3_115590, dist_115591, ground9_115592}; call(G.lastRuns_5863, undefined, t280880, uint32_t(3)); }), SITE(188203));
if (truthy(n3_115593)) {
return (less(n3_115593, Value(1.0), 1) ? TX(3171) : TX(2595));
}
return (truthy(({ const Value t280885 = ({ const Value t280881 = listed({dist_115591, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t280882[] = {Value(function(w20528, "", 1, {car3_115590}, 2))}; invoke(t280881, NM(73), SITE(188204), t280882, uint32_t(1)); }); }); truthy(t280885) ? t280885 : ({ const Value t280884 = ground9_115592; !truthy(t280884) ? t280884 : lengthOf(({ const Value t280883[] = {car3_115590, dist_115591}; call(G.lastRuns_5863, undefined, t280883, uint32_t(2)); }), SITE(188205)); }); })) ? TX(3051) : TX(15527));
}
// thirst2 174169
Value w20578(const Call& c) { Globals& G = *now_; (void)c;     Value i_115681 = c[0]; 
return ({ const Value t281077 = element(made(SHAPE(2827), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_115681); !t281077.none() ? t281077 : ({ const Value t281061[] = {Value((equal(({ Value t281075; t281075 = ({ const Value t281076 = element(G.CARS6_5767, i_115681); if (t281076.none()) goto L281074; get(t281076, NM(83), SITE(188327)); }); L281074: t281075; }), TX(776)) ? (2.8 + (2.4 * num(({ const Value t281065 = ({ Value t281063; t281063 = ({ const Value t281064 = element(G.T5_5772, i_115681); if (t281064.none()) goto L281062; get(t281064, NM(755), SITE(188324)); }); L281062: t281063; }); truthy(t281065) ? t281065 : Value(0.6); })))) : ({ double t281073 = (3.4 + (1.7 * num(({ const Value t281069 = ({ Value t281067; t281067 = ({ const Value t281068 = element(G.T5_5772, i_115681); if (t281068.none()) goto L281066; get(t281068, NM(755), SITE(188325)); }); L281066: t281067; }); truthy(t281069) ? t281069 : Value(2.0); })))); (t281073 * (truthy(({ Value t281071; t281071 = ({ const Value t281072 = element(G.T5_5772, i_115681); if (t281072.none()) goto L281070; get(t281072, NM(2281), SITE(188326)); }); L281070: t281071; })) ? 0.82 : 1.0)); })))}; call(G.r2_5753, undefined, t281061, uint32_t(1)); }); });
}
// function 174550
Value w20621(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115745 = c.fn->held_()[0];  Value c3_115747 = c[0]; 
return ({ const Value t281179 = ({ const Value t281178[] = {s2_115745, c3_115747}; call(G.fit2_5935, undefined, t281178, uint32_t(2)); }); !truthy(t281179) ? t281179 : Value((f5780(c3_115747) > 1200.0)); });
}
// unhorn 174979
Value w20747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115933 = c[0]; Value id_115934 = c[1]; 
(void)({ const Value t281775[] = {s2_115933}; call(G.free2_5944, undefined, t281775, uint32_t(1)); });
Value c2_115935 = ({ const Value t281776[] = {s2_115933, id_115934}; call(G.own8_5871, undefined, t281776, uint32_t(2)); });
(void)({ const Value t281777[] = {({ const Value t281783 = ({ const Value t281780 = ({ const Value t281779 = c2_115935; !truthy(t281779) ? t281779 : ({ const Value t281778[] = {c2_115935}; call(G.hornOf_5884, undefined, t281778, uint32_t(1)); }); }); !truthy(t281780) ? t281780 : Value(!truthy(get(c2_115935, NM(2148), SITE(188883)))); }); !truthy(t281783) ? t281783 : Value(({ Value t281782 = get(c2_115935, NM(143), SITE(188884)); less(t281782, ({ const Value t281781[] = {s2_115933}; call(G.stamp2_5870, undefined, t281781, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281777, uint32_t(2)); });
(void)({ const Value t281786 = ({ const Value t281785 = s2_115933; Value t281784 = get(t281785, NM(3422), SITE(188885)); if (!truthy(t281784)) { t281784 = Value(array()); set(t281785, NM(3422), t281784, SITE(188886)); } t281784; }); ({ const Value t281787[] = {get(c2_115935, NM(1028), SITE(188887))}; invoke(t281786, NM(2), SITE(188888), t281787, uint32_t(1)); }); });
(void)({ const double t281788 = 0.0; set(c2_115935, NM(1028), Value(t281788), SITE(188889)); t281788; });
return undefined;
}
// function 175345
Value w20781(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116035 = c[0]; 
return ({ const bool t282303 = (!truthy(get(c3_116035, NM(2148), SITE(189246))) && ({ Value t282300 = get(c3_116035, NM(143), SITE(189247)); less(t282300, ({ const Value t282299[] = {s2_116003}; call(G.stamp2_5870, undefined, t282299, uint32_t(1)); }), 2); })); !t282303 ? Value(t282303) : ({ const Value t282301 = get(c3_116035, NM(2147), SITE(189248)); ({ const Value t282302[] = {Value(function(w20782, "", 1, {}, 2))}; invoke(t282301, NM(73), SITE(189249), t282302, uint32_t(1)); }); }); });
}
// gapText 176178
Value w20848(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116180 = c[0]; Value t_116181 = c[1]; Value e_116182 = c[2]; 
double v_116183 = (truthy(get(t_116181, NM(2023), SITE(189554))) ? (num(get(t_116181, NM(2023), SITE(189550))) / 3.6) : (truthy(get(t_116181, NM(2105), SITE(189553))) ? ({ double t282639 = (1.45 * num(({ Value t282638 = G.DISTM_5987; element(t282638, get(e_116182, NM(1458), SITE(189551))); }))); (t282639 / num(get(t_116181, NM(2105), SITE(189552)))); }) : 40.0)); double cm_116184 = Jround(((num(m3_116180) * v_116183) * 100.0));
return ((cm_116184 < 6.0) ? TX(16265) : ((cm_116184 < 100.0) ? glue({Value(cm_116184), TX(16266)}) : ({ const Value t282640[] = {get(e_116182, NM(532), SITE(189555)), TX(16267), TX(16268)}; call(G.by2_5784, undefined, t282640, uint32_t(3)); })));
}
// way 176660
Value w20887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116261 = c[0]; Value ref_116262 = c[1]; 
return ({ const Value t282808 = ({ const Value t282804 = G.WAY6_6023; ({ const Value t282805[] = {s2_116261, ref_116262}; invoke(t282804, NM(2140), SITE(189736), t282805, uint32_t(2)); }); }); truthy(t282808) ? t282808 : ({ const Value t282806 = G.V4_6021; ({ const Value t282807[] = {s2_116261}; invoke(t282806, NM(2136), SITE(189737), t282807, uint32_t(1)); }); }); });
}
// slip 176754
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116368 = c[0]; 
Value p_116369 = get(s2_116368, NM(2222), SITE(190350));
if (truthy(get(p_116369, NM(670), SITE(190351)))) {
return made(SHAPE(2879), {TX(3025), get(p_116369, NM(91), SITE(190352)), ({ const Value t283401 = ({ const Value t283399 = ({ Arr* t283395 = array(2); t283395->push(({ Value t283397; t283397 = ({ const Value t283398 = get(p_116369, NM(2329), SITE(190353)); if (t283398.none()) goto L283396; get(t283398, NM(174), SITE(190354)); }); L283396: t283397; })); spread(t283395, get(p_116369, NM(210), SITE(190355))); Value{t283395}; }); ({ const Value t283400[] = {global(NM(332), SITE(190356))}; invoke(t283399, NM(70), SITE(190357), t283400, uint32_t(1)); }); }); ({ const Value t283402[] = {TX(67)}; invoke(t283401, NM(17), SITE(190358), t283402, uint32_t(1)); }); }), (looseEqual(get(p_116369, NM(2201), SITE(190361)), null) ? null : made(SHAPE(2880), {get(p_116369, NM(2201), SITE(190359)), get(p_116369, NM(2328), SITE(190360))})), ({ Arr* t283403 = array(4); t283403->push(listed({TX(16503), ({ const Value t283404[] = {get(p_116369, NM(57), SITE(190362))}; call(G.kms_6011, undefined, t283404, uint32_t(1)); })})); spread(t283403, (truthy(get(p_116369, NM(267), SITE(190367))) ? listed({listed({TX(16504), ({ const Value t283405[] = {get(p_116369, NM(267), SITE(190363))}; call(G.kms_6011, undefined, t283405, uint32_t(1)); })})}) : (({ Value t283407 = get(p_116369, NM(762), SITE(190365)); less(t283407, add(get(p_116369, NM(57), SITE(190366)), Value(0.5)), 1); }) ? listed({listed({TX(16505), ({ const Value t283406[] = {get(p_116369, NM(762), SITE(190364))}; call(G.kms_6011, undefined, t283406, uint32_t(1)); })})}) : Value(array())))); spread(t283403, ({ const Value t283409 = ({ const Value t283408 = get(p_116369, NM(2254), SITE(190368)); truthy(t283408) ? t283408 : Value(array()); }); ({ const Value t283410[] = {Value(function(w20934, "", 1, {}, 2))}; invoke(t283409, NM(16), SITE(190369), t283410, uint32_t(1)); }); })); spread(t283403, (truthy(({ const Value t283413 = get(p_116369, NM(2164), SITE(190373)); !truthy(t283413) ? t283413 : Value(!looseEqual(get(p_116369, NM(2201), SITE(190374)), null)); })) ? listed({listed({TX(16499), ({ const Value t283411[] = {get(p_116369, NM(2164), SITE(190370))}; call(G.kms_6011, undefined, t283411, uint32_t(1)); })}), listed({TX(16506), (truthy(get(p_116369, NM(441), SITE(190372))) ? add(TX(5096), ({ const Value t283412[] = {get(p_116369, NM(441), SITE(190371))}; call(G.money_5756, undefined, t283412, uint32_t(1)); })) : TX(16507))})}) : Value(array()))); Value{t283403}; }), get(p_116369, NM(1339), SITE(190375)), ({ const Value t283414 = G.ROADDO_5897; ({ const Value t283415[] = {Value(function(w20935, "", 1, {p_116369}, 2))}; invoke(t283414, NM(16), SITE(190376), t283415, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(2), TX(2), listed({({ const Value t283416[] = {(truthy(get(p_116369, NM(2226), SITE(190377))) ? TX(16508) : TX(3342)), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283416, uint32_t(3)); })})})})});
}
return made(SHAPE(2881), {TX(3025), (truthy(get(p_116369, NM(2266), SITE(190379))) ? TX(16509) : get(p_116369, NM(91), SITE(190378))), ({ const Value t283420 = ({ const Value t283418 = ({ Arr* t283417 = array(2); t283417->push(get(p_116369, NM(2374), SITE(190380))); spread(t283417, get(p_116369, NM(1884), SITE(190381))); Value{t283417}; }); ({ const Value t283419[] = {global(NM(332), SITE(190382))}; invoke(t283418, NM(70), SITE(190383), t283419, uint32_t(1)); }); }); ({ const Value t283421[] = {TX(67)}; invoke(t283420, NM(17), SITE(190384), t283421, uint32_t(1)); }); }), ({ Arr* t283422 = array(2); spread(t283422, ({ const Value t283424 = ({ const Value t283423 = get(p_116369, NM(2254), SITE(190385)); truthy(t283423) ? t283423 : Value(array()); }); ({ const Value t283425[] = {Value(function(w20936, "", 1, {}, 2))}; invoke(t283424, NM(16), SITE(190386), t283425, uint32_t(1)); }); })); spread(t283422, (less(({ Value t283431; t283431 = ({ const Value t283432 = get(p_116369, NM(2254), SITE(190389)); if (t283432.none()) goto L283430; lengthOf(t283432, SITE(190390)); }); L283430: t283431; }), Value(1.0), 1) ? listed({listed({TX(16510), ({ const Value t283426[] = {({ const Value t283427[] = {({ const Value t283428 = get(p_116369, NM(2254), SITE(190387)); ({ const Value t283429[] = {Value(function(w20937, "", 1, {}, 2))}; invoke(t283428, NM(16), SITE(190388), t283429, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t283427, uint32_t(1)); })}; call(G.plus_5835, undefined, t283426, uint32_t(1)); })})}) : Value(array()))); Value{t283422}; }), get(p_116369, NM(2104), SITE(190391)), listed({made(SHAPE(850), {TX(2), ({ const Value t283438 = ({ Value t283434; t283434 = ({ const Value t283437 = ({ const Value t283435 = get(s2_116368, NM(2293), SITE(190392)); ({ const Value t283436[] = {Value((-1.0))}; invoke(t283435, NM(81), SITE(190393), t283436, uint32_t(1)); }); }); if (t283437.none()) goto L283433; get(t283437, NM(174), SITE(190394)); }); L283433: t283434; }); truthy(t283438) ? t283438 : TX(2); }), listed({({ const Value t283439[] = {TX(3342), listed({TX(2613)}), made(SHAPE(903), {Value(true)})}; call(G.ch_6013, undefined, t283439, uint32_t(3)); })})})})});
}
// lands 177022
Value w21071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_6028, SITE(191392))) ? ({ const Value t284374 = G.LANDS8_6028; ({ const Value t284375[] = {Value(function(w21072, "", 1, {}, 2))}; invoke(t284374, NM(16), SITE(191391), t284375, uint32_t(1)); }); }) : listed({TX(49)}));
}
// function 177883
Value w21144(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116801 = c.fn->held_()[0];  Value p2_116803 = c[0]; 
Value d_116804 = ({ const Value t284927 = get(get(c2_116801, NM(103), SITE(192107)), NM(2458), SITE(192108)); truthy(t284927) ? t284927 : construct(global(NM(745), SITE(192109)), nullptr, uint32_t(0)); }); double q2_116805 = Jmod(num(get(c2_116801, NM(174), SITE(192110))), 2.0);
(void)({ const Value t284928[] = {p2_116803, d_116804, made(SHAPE(2927), {add(({ const Value t284929 = d_116804; invoke(t284929, NM(4185), SITE(192111), nullptr, uint32_t(0)); }), Value(((q2_116805 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2477, undefined, t284928, uint32_t(3)); });
return undefined;
}
// function 177892
Value w21150(const Call& c) { (void)c;     Value c2_116811 = c[0]; 
if (equal(get(get(c2_116811, NM(103), SITE(192129)), NM(2408), SITE(192130)), TX(4127))) {
return undefined;
}
(void)({ const Value t284944 = c2_116811; ({ const Value t284945[] = {TX(4106), Value(function(w21151, "", 1, {c2_116811}, 2))}; invoke(t284944, NM(2445), SITE(192131), t284945, uint32_t(2)); }); });
return undefined;
}
// constructor 178245
Value w21198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t285403[] = {null}; superCall(self, c.fn, t285403, uint32_t(1), fresh); });
(void)({ const double t285404 = 1.0; set(get(self, NM(1785), SITE(192556)), NM(1964), Value(t285404), SITE(192557)); t285404; });
return self;
}
// function 178419
Value w21224(const Call& c) { (void)c;   const Value c2_117030 = c.fn->held_()[0];  Value p_117031 = c[0]; 
(void)({ const Value t285527 = p_117031; ({ const Value t285528[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1941), Value(1.0), Value(0.02)}; invoke(t285527, NM(61), SITE(192734), t285528, uint32_t(7)); }); });
(void)({ const Value t285529 = p_117031; ({ const Value t285530[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1941), Value(0.02)}; invoke(t285529, NM(496), SITE(192735), t285530, uint32_t(3)); }); });
double u_117032 = Jmod(num(get(c2_117030, NM(174), SITE(192736))), 6.0);
if ((u_117032 < 0.5)) {
(void)({ const Value t285531 = p_117031; ({ const Value t285532[] = {Value(0.2), Value((0.15 - ((u_117032 * u_117032) * 0.6))), Value(0.006), Value(0.01), TX(4038), Value(0.0)}; invoke(t285531, NM(472), SITE(192737), t285532, uint32_t(6)); }); });
}
return undefined;
}
// function 179673
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117472 = c[0]; 
const Value t286574 = c2_117472; needObject(t286574); Value P15_117473 = get(t286574, NM(892), SITE(193461)); double x_117474 = (num(get(P15_117473, NM(1799), SITE(193462))) - 0.5); Value w_117475 = ({ const Value t286575[] = {TX(3160), get(P15_117473, NM(690), SITE(193463))}; construct(G.Way2_6083, t286575, uint32_t(2)); });
(void)({ const Value t286578 = ({ const Value t286576 = w_117475; ({ const Value t286577[] = {Value(x_117474), Value(1.05)}; invoke(t286576, NM(1136), SITE(193464), t286577, uint32_t(2)); }); }); ({ const Value t286579[] = {Value(1.0)}; invoke(t286578, NM(169), SITE(193465), t286579, uint32_t(1)); }); });
Value t0_117476 = get(w_117475, NM(174), SITE(193466));
(void)({ const Value t286590 = ({ const Value t286588 = ({ const Value t286586 = ({ const Value t286584 = ({ const Value t286582 = ({ const Value t286580 = w_117475; ({ const Value t286581[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t286580, NM(1140), SITE(193467), t286581, uint32_t(3)); }); }); ({ const Value t286583[] = {TX(1604), Value(0.5)}; invoke(t286582, NM(1140), SITE(193468), t286583, uint32_t(2)); }); }); ({ const Value t286585[] = {TX(272), Value(1.6)}; invoke(t286584, NM(1140), SITE(193469), t286585, uint32_t(2)); }); }); ({ const Value t286587[] = {TX(1213), Value(1.8), made(SHAPE(1041), {made(SHAPE(1065), {Value((-0.4))})})}; invoke(t286586, NM(1140), SITE(193470), t286587, uint32_t(3)); }); }); ({ const Value t286589[] = {get(P15_117473, NM(690), SITE(193471)), Value(1.05)}; invoke(t286588, NM(1136), SITE(193472), t286589, uint32_t(2)); }); }); invoke(t286590, NM(101), SITE(193473), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117475, NM(174), SITE(193474)), listed({listed({add(t0_117476, Value(1.1)), TX(3160), TX(16963)})}), listed({listed({add(t0_117476, Value(1.6)), TX(4710), Value(0.0), Value(0.8), add(t0_117476, Value(3.2))})}), Value(function(w21417, "at", 1, {w_117475, t0_117476, Value(x_117474)}, 2))});
}
// function 179703
Value w21428(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117497 = c.fn->held_()[0];  Value p2_117499 = c[0]; 
double f3_117500 = (less(t_117497, element(G.RING_6161, 0.0), 0) ? 9.0 : (less(t_117497, element(G.RING_6161, 1.0), 0) ? (num(t_117497) - num(element(G.RING_6161, 0.0))) : (num(t_117497) - num(element(G.RING_6161, 1.0)))));
(void)({ const Value t286654 = p2_117499; ({ const Value t286655[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12179), Value(0.004)}; invoke(t286654, NM(117), SITE(193519), t286655, uint32_t(3)); }); });
{ double q2_117501 = 0.0;
for (; (q2_117501 < 14.0); (q2_117501 = (q2_117501 + 1.0))) {
(void)({ const Value t286657 = p2_117499; ({ const Value t286658[] = {Value(0.0), Value(0.0), Value(function(w21429, "", 1, {}, 2)), Value(({ double t286660 = (({ double t286659 = q2_117501; (t286659 * num(G.TAU73_6099)); }) / 14.0); (t286660 + (0.02 * std::sin((num(t_117497) * 40.0)))); }))}; invoke(t286657, NM(638), SITE(193520), t286658, uint32_t(4)); }); });
} }
(void)({ const Value t286661 = p2_117499; ({ const Value t286662[] = {Value(0.0), Value(0.0), Value(0.052), TX(4354)}; invoke(t286661, NM(171), SITE(193521), t286662, uint32_t(4)); }); });
(void)({ const Value t286663 = p2_117499; ({ const Value t286664[] = {Value(0.0), Value(0.0), Value(0.015), TX(4320), Value(0.0)}; invoke(t286663, NM(171), SITE(193522), t286664, uint32_t(5)); }); });
if ((f3_117500 < 0.6)) {
for (Walk t286665(listed({Value(0.09), Value(0.13), Value(0.17)})); t286665.next();) { Value e_117503 = t286665.now();
(void)({ const Value t286666 = p2_117499; ({ const Value t286667[] = {Value(0.0), Value(0.0), add(e_117503, Value((f3_117500 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16966), Value((0.7 - f3_117500)), TX(22)}), Value(0.006)}; invoke(t286666, NM(275), SITE(193523), t286667, uint32_t(7)); }); });
}
}
return undefined;
}
// function 180963
Value w21587(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117798 = c.fn->held_()[0];  Value p_117799 = c[0]; 
return ({ const Value t287547[] = {p_117799, get(c2_117798, NM(174), SITE(194161)), get(c2_117798, NM(103), SITE(194162))}; call(G.boiler_6208, undefined, t287547, uint32_t(3)); });
}
// door3 181148
Value w21617(const Call& c) { (void)c;     Value P15_117863 = c[0]; 
return Value((num(get(P15_117863, NM(12), SITE(194335))) - 0.5));
}
// function 181473
Value w21684(const Call& c) { (void)c;   Box* n3_118030 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_118031 = c[0]; 
(void)({ const Value t288243 = p3_118031; ({ const Value t288244[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4646)}; invoke(t288243, NM(61), SITE(194653), t288244, uint32_t(5)); }); });
(void)({ const Value t288245 = p3_118031; ({ const Value t288246[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17155), Value(0.0)}; invoke(t288245, NM(61), SITE(194654), t288246, uint32_t(6)); }); });
(void)({ const Value t288247 = p3_118031; ({ const Value t288248[] = {Value(0.016), Value(0.027), Value(0.01), TX(1903), Value(0.0)}; invoke(t288247, NM(171), SITE(194655), t288248, uint32_t(5)); }); });
(void)({ const Value t288249 = p3_118031; ({ const Value t288250[] = {glue({TX(17156)}), Value(0.0), ({ Value t288251 = listed({TX(1882), TX(1940), TX(1941)}); element(t288251, Jmod(num(n3_118030->v), 3.0)); }), Value(0.008)}; invoke(t288249, NM(473), SITE(194656), t288250, uint32_t(4)); }); });
return undefined;
}
// key 181692
Value w21718(const Call& c) { (void)c;      
return TX(17204);
}
// play 181842
Value w21766(const Call& c) { (void)c;   const Value d_118252 = c.fn->held_()[0];  Value c2_118253 = c[0]; 
return f6517(c2_118253, d_118252);
}
// backseat 182031
Value w21783(const Call& c) { (void)c;     Value p_118291 = c[0]; Value x_118292 = c[1]; Value y_118293 = c[2]; 
(void)({ const Value t288927 = p_118291; ({ const Value t288928[] = {Value((num(x_118292) - 0.9)), Value((num(y_118293) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288927, NM(61), SITE(195060), t288928, uint32_t(6)); }); });
(void)({ const Value t288929 = p_118291; ({ const Value t288930[] = {x_118292, y_118293, Value(function(w21784, "", 1, {}, 2))}; invoke(t288929, NM(638), SITE(195061), t288930, uint32_t(3)); }); });
return undefined;
}
// baked 182130
Value w21790(const Call& c) { (void)c;     Value p_118321 = c[0]; Value x_118322 = c[1]; Value y_118323 = c[2]; Value t_118324 = c[3]; 
return ({ const Value t288970 = p_118321; ({ const Value t288971[] = {x_118322, y_118323, Value(function(w21791, "", 1, {t_118324}, 2))}; invoke(t288970, NM(638), SITE(195076), t288971, uint32_t(3)); }); });
}
// S40 183306
Value w21834(const Call& c) { Globals& G = *now_; (void)c;     Value t_118442 = c[0]; Value a2_118443 = c[1]; Value b_118444 = c[2]; 
return ({ const Value t289118[] = {Value(({ double t289119 = (num(t_118442) - num(a2_118443)); (t289119 / (num(b_118444) - num(a2_118443))); }))}; call(G.ease24_6325, undefined, t289118, uint32_t(1)); });
}
// function 186008
Value w22318(const Call& c) { (void)c;   const Value r4_119722 = c.fn->held_()[0]; const Value col_119723 = c.fn->held_()[1]; const Value al_119724 = c.fn->held_()[2]; const Value n3_119725 = c.fn->held_()[3];  Value x_119726 = c[0]; Value k_119727 = c[1]; 
return f417(x_119726, Value(0.0), Value(0.0), (num(r4_119722) * num(k_119727)), col_119723, al_119724, n3_119725);
}
// function 186721
Value w22411(const Call& c) { (void)c;     Value q2_120163 = c[0]; 
return element(q2_120163, 1.0);
}
// hand3 186758
Value w22418(const Call& c) { (void)c;     Value p_120185 = c[0]; Value s2_120186 = c[1]; Value a2_120187 = c[2]; Value b_120188 = c[3]; Value z_120189 = c[4]; Value col_120190 = c[5]; Value w_120191 = c[6]; 
return ({ const Value t294024 = ({ Arr* t294023 = array(1); spread(t294023, s2_120186); Value{t294023}; }); ({ const Value t294025[] = {Value(function(w22419, "", 2, {p_120185, a2_120187, z_120189, b_120188, col_120190, w_120191}, 2))}; invoke(t294024, NM(21), SITE(199253), t294025, uint32_t(1)); }); });
}
// show 186862
Value w22431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120208 = c[0]; 
Value s2_120209 = get(self, NM(446), SITE(199382));
if (equal(get(s2_120209, NM(1145), SITE(199383)), p_120208)) {
return undefined;
}
(void)({ const Value t294168 = (less(get(s2_120209, NM(845), SITE(199386)), Value(0.5), 1) ? get(s2_120209, NM(1145), SITE(199384)) : get(s2_120209, NM(584), SITE(199385))); set(s2_120209, NM(584), t294168, SITE(199387)); t294168; });
(void)({ const Value t294169 = get(self, NM(4466), SITE(199388)); set(s2_120209, NM(4467), t294169, SITE(199389)); t294169; });
(void)({ const Value t294170 = p_120208; set(s2_120209, NM(1145), t294170, SITE(199390)); t294170; });
(void)({ const double t294171 = (truthy(get(self, NM(757), SITE(199391))) ? 1.0 : 0.0); set(s2_120209, NM(845), Value(t294171), SITE(199392)); t294171; });
(void)({ const Value t294172 = null; set(self, NM(4466), t294172, SITE(199393)); t294172; });
return undefined;
}
// function 187575
Value w22508(const Call& c) { (void)c;   const double w_120601 = num(c.fn->held_()[0]); const double h4_120602 = num(c.fn->held_()[1]); const double mouth2_120605 = num(c.fn->held_()[2]); const double rot_120603 = num(c.fn->held_()[3]);  Value p_120634 = c[0]; 
return ({ const Value t295321 = p_120634; ({ const Value t295322[] = {Value(0.0), Value(0.0), Value(function(w22509, "", 1, {Value(w_120601), Value(h4_120602), Value(mouth2_120605)}, 2)), Value(rot_120603)}; invoke(t295321, NM(638), SITE(200426), t295322, uint32_t(4)); }); });
}
// function 188548
Value w22644(const Call& c) { (void)c;   const Value n3_121173 = c.fn->held_()[0]; const Value t_121170 = c.fn->held_()[1]; const Value rate_121174 = c.fn->held_()[2]; const Value seed2_121180 = c.fn->held_()[3]; const Value way4_121178 = c.fn->held_()[4]; const Value up6_121179 = c.fn->held_()[5]; const Value size2_121175 = c.fn->held_()[6]; const Value col_121176 = c.fn->held_()[7]; const Value al_121177 = c.fn->held_()[8];  Value x_121181 = c[0]; Value k_121182 = c[1]; 
{ double i_121183 = 0.0;
for (; less(Value(i_121183), n3_121173, 0); (i_121183 = (i_121183 + 1.0))) {
{
const Value t296591 = listOf(f380(t_121170, rate_121174, Value(i_121183), seed2_121180)); Value u_121184 = element(t296591, 0.0); Value r4_121185 = element(t296591, 1.0);
(void)({ double t296595 = (({ double t296593 = (num(way4_121178) * num(u_121184)); (t296593 + (0.12 * (num(({ const Value t296592[] = {Value(1.0)}; call(r4_121185, undefined, t296592, uint32_t(1)); })) - 0.5))); }) * num(k_121182)); double t296596 = ((-(num(up6_121179) * num(u_121184))) * num(k_121182)); double t296597 = ((num(size2_121175) * num(add(Value(0.35), u_121184))) * num(k_121182)); double t296598 = ({ double t296594 = (num(al_121177) * Jmin(1.0, (num(u_121184) * 6.0))); (t296594 * (1.0 - num(u_121184))); }); f417(x_121181, Value(t296595), Value(t296596), t296597, col_121176, Value(t296598), Value(i_121183)); });
}
} }
return undefined;
}
// function 188756
Value w22672(const Call& c) { (void)c;     Value p2_121328 = c[0]; 
(void)({ const Value t296974 = p2_121328; ({ const Value t296975[] = {TX(17913), TX(12076)}; invoke(t296974, NM(473), SITE(201452), t296975, uint32_t(2)); }); });
(void)({ const Value t296976 = p2_121328; ({ const Value t296977[] = {TX(17914), TX(5519)}; invoke(t296976, NM(473), SITE(201453), t296977, uint32_t(2)); }); });
(void)({ const Value t296978 = p2_121328; ({ const Value t296979[] = {Value(0.0), Value(0.21), Value(0.165), TX(1903)}; invoke(t296978, NM(171), SITE(201454), t296979, uint32_t(4)); }); });
{ double i_121329 = 0.0;
for (; (i_121329 < 5.0); (i_121329 = (i_121329 + 1.0))) {
(void)({ const Value t296981 = p2_121328; ({ const Value t296982[] = {Value((std::cos((i_121329 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_121329 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t296981, NM(171), SITE(201455), t296982, uint32_t(5)); }); });
} }
return undefined;
}
// live 188813
Value w22676(const Call& c) { Globals& G = *now_; (void)c;     Value p_121343 = c[0]; Value t_121344 = c[1]; 
Value x_121345 = ({ const Value t297021[] = {Value(4.6), Value(6.7), ({ const Value t297022[] = {t_121344, Value(0.9), Value(4.4)}; call(G.st5_6524, undefined, t297022, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297021, uint32_t(3)); });
(void)({ const Value t297023[] = {p_121343, made(SHAPE(1201), {Value(0.0), Value(2.0)}), x_121345, Value(1.0), made(SHAPE(1203), {Value((num(x_121345) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t297023, uint32_t(5)); });
(void)({ const Value t297024[] = {p_121343, Value(9.15), TX(2776), ({ Obj* t297025 = object(4); t297025->put(NM(174), t_121344); t297025->put(NM(370), Value((-1.0))); t297025->put(NM(361), (less(t_121344, Value(4.5), 0) ? TX(1417) : TX(286))); copyInto(t297025, (less(t_121344, Value(4.5), 0) ? made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t297026[] = {Value((num(t_121344) * 5.0))}; call(G.sin10_6572, undefined, t297026, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t297027[] = {Value(((num(t_121344) * 5.0) + 0.4))}; call(G.sin10_6572, undefined, t297027, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t297025}; })}; call(G.man2_6577, undefined, t297024, uint32_t(4)); });
(void)({ const Value t297028[] = {p_121343, t_121344, TX(4725), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(3089), {TX(1081), TX(588)})}; call(G.walk4_6578, undefined, t297028, uint32_t(5)); });
(void)({ const Value t297029 = p_121343; ({ const Value t297030[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(17127), G.INK21_6567}; invoke(t297029, NM(472), SITE(201468), t297030, uint32_t(6)); }); });
return undefined;
}
// function 189584
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121672 = c[0]; 
(void)({ const Value t297950 = p2_121672; ({ const Value t297951[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17641), G.INK21_6567}; invoke(t297950, NM(61), SITE(201823), t297951, uint32_t(6)); }); });
(void)({ const Value t297952 = p2_121672; ({ const Value t297953[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4378), Value(0.0)}; invoke(t297952, NM(61), SITE(201824), t297953, uint32_t(6)); }); });
(void)({ const Value t297954[] = {p2_121672, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6601, undefined, t297954, uint32_t(5)); });
{ double i_121673 = 0.0;
for (; (i_121673 < 12.0); (i_121673 = (i_121673 + 1.0))) {
(void)({ const Value t297956 = p2_121672; ({ const Value t297957[] = {Value((0.05 + (Jmod(i_121673, 4.0) * 0.085))), Value((0.06 + (double(i32((i_121673 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18048), Value(0.0)}; invoke(t297956, NM(61), SITE(201825), t297957, uint32_t(6)); }); });
} }
return undefined;
}
// live 190392
Value w22910(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_122037 = c.fn->held_()[0]; const Value morning_122038 = c.fn->held_()[1];  Value p_122049 = c[0]; Value t_122050 = c[1]; Value q2_122051 = c[2]; 
(void)({ const Value t298786[] = {p_122049, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_122037) ? 3.0 : 9.0)), Value((truthy(stop2_122037) ? 41.0 : 47.0)), made(SHAPE(3132), {TX(17876), (truthy(stop2_122037) ? Value(12.0) : add(Value(8.0), t_122050))})}; call(G.clockface_6641, undefined, t298786, uint32_t(7)); });
if (!truthy(morning_122038)) {
{
(void)({ const Value t298787 = p_122049; ({ const Value t298788[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5932), Value(0.015)}; invoke(t298787, NM(117), SITE(202266), t298788, uint32_t(3)); }); });
(void)({ const Value t298789 = p_122049; ({ const Value t298790[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17439)}; invoke(t298789, NM(124), SITE(202267), t298790, uint32_t(2)); }); });
}
}
if (truthy(stop2_122037)) {
{
(void)({ const Value t298791 = p_122049; ({ const Value t298792[] = {Value(2.72), Value(0.74), Value(function(w22911, "", 1, {}, 2))}; invoke(t298791, NM(638), SITE(202268), t298792, uint32_t(3)); }); });
(void)({ const Value t298793 = p_122049; ({ const Value t298794[] = {Value(1.4), Value(0.74), Value(function(w22912, "", 1, {}, 2))}; invoke(t298793, NM(638), SITE(202269), t298794, uint32_t(3)); }); });
(void)({ const Value t298795[] = {p_122049, t_122050, Value(1.4), Value(0.86)}; call(G.steam3_6585, undefined, t298795, uint32_t(4)); });
}
}
return undefined;
}
// function 190670
Value w22960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122160 = c.fn->held_()[0];  Value p2_122170 = c[0]; 
(void)({ const Value t299157 = p2_122170; ({ const Value t299158[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4701), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299157, NM(61), SITE(202464), t299158, uint32_t(8)); }); });
(void)({ const Value t299159 = p2_122170; ({ const Value t299160[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t299161 = p2_122170; ({ const Value t299162[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18188)}), listed({Value(0.4), TX(18241)}), listed({Value(1.0), TX(18242)})}; invoke(t299161, NM(127), SITE(202465), t299162, uint32_t(7)); }); }), Value(0.0)}; invoke(t299159, NM(61), SITE(202466), t299160, uint32_t(6)); }); });
(void)({ const Value t299163 = p2_122170; ({ const Value t299164[] = {Value(0.15), Value(0.055), Value(function(w22961, "", 1, {q2_122160}, 2))}; invoke(t299163, NM(638), SITE(202467), t299164, uint32_t(3)); }); });
(void)({ const Value t299165[] = {p2_122170, Value(0.15), Value(0.225), TX(18149)}; call(G.magnet_6667, undefined, t299165, uint32_t(4)); });
return undefined;
}
// function 191646
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p_122617 = c[0]; Value w_122618 = c[1]; Value h4_122619 = c[2]; 
(void)({ const Value t300472[] = {p_122617, w_122618, h4_122619, TX(18475)}; call(G.boards11_6678, undefined, t300472, uint32_t(4)); });
(void)({ const Value t300473 = p_122617; ({ const Value t300474[] = {Value(0.23), Value((num(h4_122619) / 2.0)), Value(function(w23134, "", 1, {}, 2)), Value((-0.03))}; invoke(t300473, NM(638), SITE(203034), t300474, uint32_t(4)); }); });
return undefined;
}
// function 191777
Value w23156(const Call& c) { (void)c;     Value p_122701 = c[0]; Value w_122702 = c[1]; Value h4_122703 = c[2]; 
(void)({ const Value t300723 = p_122701; ({ const Value t300724[] = {Value((-0.1)), Value((-0.1)), add(w_122702, Value(0.2)), add(h4_122703, Value(0.2)), TX(18522), Value(0.0)}; invoke(t300723, NM(61), SITE(203146), t300724, uint32_t(6)); }); });
(void)({ const Value t300725 = p_122701; ({ const Value t300726[] = {Value(0.78), Value((num(h4_122703) * 0.3)), Value(0.86), Value((num(h4_122703) * 0.56)), ({ const Value t300727 = p_122701; ({ const Value t300728[] = {Value(0.0), Value((num(h4_122703) * 0.3)), Value(0.0), Value((num(h4_122703) * 0.86)), listed({Value(0.0), TX(18308)}), listed({Value(0.35), TX(18309)}), listed({Value(1.0), TX(18310)})}; invoke(t300727, NM(127), SITE(203147), t300728, uint32_t(7)); }); }), TX(18304), Value(0.08), Value(0.04)}; invoke(t300725, NM(61), SITE(203148), t300726, uint32_t(8)); }); });
(void)({ const Value t300729 = p_122701; ({ const Value t300730[] = {listed({listed({Value(0.76), Value((num(h4_122703) * 0.88))}), listed({Value(1.0), Value((num(h4_122703) * 0.88))}), listed({Value(0.86), Value((num(h4_122703) * 0.28))}), listed({Value(0.76), Value((num(h4_122703) * 0.28))})}), TX(18523)}; invoke(t300729, NM(124), SITE(203149), t300730, uint32_t(2)); }); });
(void)({ const Value t300731 = p_122701; ({ const Value t300732[] = {Value((-0.1)), Value((num(h4_122703) * 0.14)), add(w_122702, Value(0.2)), Value(0.03), TX(17883)}; invoke(t300731, NM(61), SITE(203150), t300732, uint32_t(5)); }); });
return undefined;
}
// what 192212
Value w23252(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122995 = c[0]; 
(void)({ const Value t301405 = get(p2_122995, NM(7), SITE(203463)); invoke(t301405, NM(35), SITE(203464), nullptr, uint32_t(0)); });
(void)({ const Value t301406 = get(p2_122995, NM(7), SITE(203465)); ({ const Value t301407[] = {Value(0.56), Value((-0.3))}; invoke(t301406, NM(187), SITE(203466), t301407, uint32_t(2)); }); });
(void)({ const Value t301408 = get(p2_122995, NM(7), SITE(203467)); ({ const Value t301409[] = {Value((-0.35))}; invoke(t301408, NM(279), SITE(203468), t301409, uint32_t(1)); }); });
(void)({ const Value t301410 = p2_122995; ({ const Value t301411[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6622, Value(0.034)}; invoke(t301410, NM(472), SITE(203469), t301411, uint32_t(7)); }); });
(void)({ const Value t301412 = p2_122995; ({ const Value t301413[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18626), Value(0.024)}; invoke(t301412, NM(472), SITE(203470), t301413, uint32_t(7)); }); });
(void)({ const Value t301414 = get(p2_122995, NM(7), SITE(203471)); invoke(t301414, NM(40), SITE(203472), nullptr, uint32_t(0)); });
return undefined;
}
// towerclock 192251
Value w23256(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123013 = c[0]; 
return ({ const Value t301451[] = {Value(1.7), Value(0.0), Value(function(w23257, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4714), Value((-8.0)), Value(0.5)})}), Value(function(w23258, "live", 3, {}, 2)), Value(function(w23259, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t301451, uint32_t(4)); });
}
// bertdusk 192262
Value w23260(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123023 = c[0]; 
return ({ const Value t301464[] = {Value(1.8), Value(0.0), Value(function(w23261, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4898), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23263, "live", 3, {}, 2)), Value(function(w23265, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301464, uint32_t(4)); });
}
// over 192275
Value w23265(const Call& c) { Globals& G = *now_; (void)c;     Value p_123037 = c[0]; Value t_123038 = c[1]; Value q3_123039 = c[2]; 
for (Walk t301494(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301494.next();) { const Value t301495 = listOf(t301494.now()); Value a2_123040 = element(t301495, 0.0); Value b_123041 = element(t301495, 1.0);
(void)({ const Value t301496 = p_123037; ({ const Value t301497[] = {a2_123040, Value((num(get(q3_123039, NM(552), SITE(203515))) * num(b_123041))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t301498[] = {Value((num(t_123038) * 13.0))}; call(G.sin12_6625, undefined, t301498, uint32_t(1)); })))))}; invoke(t301496, NM(470), SITE(203516), t301497, uint32_t(5)); }); });
}
return undefined;
}
// from4 192561
Value f23306(Value lines7_123168, Value at19_123169, Value name_123163, Value l_123166) { 
for (Walk t301907(lines7_123168); t301907.next();) { Value q2_123170 = t301907.now();
if (equal(element(q2_123170, 0.0), TX(248))) {
(void)(at19_123169 = element(q2_123170, 1.0));
} else {
if (truthy(({ const Value t301908 = element(q2_123170, 0.0); !truthy(t301908) ? t301908 : Value(equal(at19_123169, name_123163)); }))) {
(void)({ const Value t301909 = l_123166; ({ const Value t301910[] = {element(q2_123170, 0.0)}; invoke(t301909, NM(307), SITE(203870), t301910, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pic 192818
Value w23359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123290 = c[0]; Value kind3_123291 = c[1]; Value t302319 = c[2]; if (t302319.undef()) t302319 = Value(object()); Value more8_123292 = t302319; 
return (truthy(get(get(self, NM(296), SITE(204307)), NM(4489), SITE(204308))) ? ({ const Value t302320 = get(self, NM(296), SITE(204305)); ({ const Value t302321[] = {kind3_123291, v_123290, more8_123292}; invoke(t302320, NM(4489), SITE(204306), t302321, uint32_t(3)); }); }) : TX(2));
}
// shifting 192840
Value w23368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_123321 = get(self, NM(296), SITE(204414)); bool auto3_123322 = !truthy(({ Value t302412; t302412 = get(({ const Value t302414 = ({ Value t302413 = G.LEVELS3_4808; element(t302413, get(get(V5_123321, NM(103), SITE(204415)), NM(677), SITE(204416))); }); if (t302414.none()) goto L302411; get(t302414, NM(76), SITE(204417)); }), NM(488), SITE(204418)); L302411: t302412; })); Value b_123323 = ({ const Value t302424 = ({ Value t302416; t302416 = get(({ const Value t302417 = get(V5_123321, NM(3876), SITE(204419)); const Value t302418 = get(t302417, NM(4468), SITE(204420)); if (t302418.none()) goto L302415; call(t302418, t302417, nullptr, uint32_t(0)); }), NM(670), SITE(204421)); L302415: t302416; }); truthy(t302424) ? t302424 : (auto3_123322 ? Value(0.0) : ({ const Value t302423 = ({ Value t302420; t302420 = get(({ const Value t302422 = ({ Value t302421 = G.LEVELS3_4808; element(t302421, get(get(V5_123321, NM(103), SITE(204422)), NM(677), SITE(204423))); }); if (t302422.none()) goto L302419; get(t302422, NM(76), SITE(204424)); }), NM(488), SITE(204425)); L302419: t302420; }); truthy(t302423) ? t302423 : Value(1.0); })); }); Value l_123324 = ({ Arr* t302425 = array(3); spread(t302425, (auto3_123322 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t302425->push(listed({Value(1.0), TX(5160)})); t302425->push(listed({Value(2.0), TX(18725)})); Value{t302425}; });
return glue({TX(18726), (auto3_123322 ? TX(18727) : TX(18728)), TX(5098), ({ const Value t302428 = ({ const Value t302426 = l_123324; ({ const Value t302427[] = {Value(function(w23369, "", 1, {b_123323}, 2))}; invoke(t302426, NM(16), SITE(204426), t302427, uint32_t(1)); }); }); ({ const Value t302429[] = {TX(2)}; invoke(t302428, NM(17), SITE(204427), t302429, uint32_t(1)); }); }), TX(2849)});
}
// function 193217
Value w23436(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123596 = c.fn->held_()[0]; const double X_123594 = num(c.fn->held_()[1]); const double gap3_123592 = num(c.fn->held_()[2]); const Value t_123597 = c.fn->held_()[3];  Value c2_123606 = c[0]; Value k_123607 = c[1]; 
if (truthy(c2_123606)) {
{
(void)({ const Value t303004[] = {p_123596, c2_123606, Value(({ double t303006 = ((X_123594 - 0.1) - (num(k_123607) * gap3_123592)); (t303006 - (num(({ const Value t303005[] = {c2_123606}; call(G.long3_6579, undefined, t303005, uint32_t(1)); })) / 2.0)); })), Value(1.0), made(SHAPE(3159), {Value(true)}), Value((f23433(add(k_123607, Value(3.0)), t_123597) - 0.06))}; call(G.auto_6581, undefined, t303004, uint32_t(6)); });
(void)({ const Value t303007[] = {p_123596, add(t_123597, Value((num(k_123607) * 0.7))), Value(({ double t303009 = ((X_123594 - 0.15) - (num(k_123607) * gap3_123592)); (t303009 - num(({ const Value t303008[] = {c2_123606}; call(G.long3_6579, undefined, t303008, uint32_t(1)); }))); })), Value(0.24), Value(2.0)}; call(G.steam3_6585, undefined, t303007, uint32_t(5)); });
}
}
return undefined;
}
// wheel6 193342
Value f23462(Value a2_123678, double r4_123679, Value c2_123680, Value p_123670, double s2_123672) { Globals& G = *now_; if (missing(c2_123680)) c2_123680 = TX(4471); 
(void)({ const Value t303143 = p_123670; ({ const Value t303144[] = {a2_123678, Value(r4_123679), Value(r4_123679), TX(18860), G.INK23_6705, Value(0.012)}; invoke(t303143, NM(171), SITE(204776), t303144, uint32_t(6)); }); });
(void)({ const Value t303145 = p_123670; ({ const Value t303146[] = {a2_123678, Value(r4_123679), Value((r4_123679 * 0.55)), c2_123680, Value(0.0)}; invoke(t303145, NM(171), SITE(204777), t303146, uint32_t(5)); }); });
{ double i_123681 = 0.0;
for (; (i_123681 < 5.0); (i_123681 = (i_123681 + 1.0))) {
(void)({ const Value t303148 = p_123670; ({ const Value t303149[] = {listed({listed({a2_123678, Value(r4_123679)}), listed({add(a2_123678, Value(((num(({ const Value t303150[] = {Value(((({ double t303151 = i_123681; (t303151 * num(G.TAU89_6704)); }) / 5.0) - (s2_123672 / r4_123679)))}; call(G.cos12_6709, undefined, t303150, uint32_t(1)); })) * r4_123679) * 0.5))), Value((r4_123679 + ((num(({ const Value t303152[] = {Value(((({ double t303153 = i_123681; (t303153 * num(G.TAU89_6704)); }) / 5.0) - (s2_123672 / r4_123679)))}; call(G.sin13_6708, undefined, t303152, uint32_t(1)); })) * r4_123679) * 0.5)))})}), TX(18829), Value((r4_123679 * 0.1))}; invoke(t303148, NM(117), SITE(204778), t303149, uint32_t(3)); }); });
} }
return undefined;
}
// count 193528
Value w23490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303359 = get(self, NM(488), SITE(204875)); ({ const bool t303358 = !truthy(get(self, NM(1141), SITE(204874))); set(t303359, NM(2613), Value(t303358), SITE(204876)); t303358; }); });
return undefined;
}
// function 194174
Value w23634(const Call& c) { (void)c;     Value c2_124031 = c[0]; 
return ({ const Value t304572 = get(c2_124031, NM(2191), SITE(206179)); !truthy(t304572) ? t304572 : Value(!truthy(get(c2_124031, NM(442), SITE(206180)))); });
}
// function 194295
Value w23698(const Call& c) { Globals& G = *now_; (void)c;     Value t_124171 = c[0]; 
return glue({TX(18966), ({ const Value t304954[] = {get(t_124171, NM(107), SITE(206581))}; call(G.h3_6769, undefined, t304954, uint32_t(1)); }), TX(18965), (truthy(lengthOf(get(t_124171, NM(871), SITE(206585)), SITE(206586))) ? glue({TX(19138), ({ const Value t304957 = ({ const Value t304955 = get(t_124171, NM(871), SITE(206582)); ({ const Value t304956[] = {Value(function(w23699, "", 1, {}, 2))}; invoke(t304955, NM(16), SITE(206583), t304956, uint32_t(1)); }); }); ({ const Value t304958[] = {TX(2)}; invoke(t304957, NM(17), SITE(206584), t304958, uint32_t(1)); }); }), TX(2952)}) : TX(19139)), TX(2849)});
}
// function 194936
Value w23790(const Call& c) { (void)c;     Value q2_124323 = c[0]; 
return Value(equal(element(q2_124323, 0.0), Value(3.0)));
}
// wipeKey 195724
Value w23864(const Call& c) { Globals& G = *now_; (void)c;      
Value on14_124428 = ({ const Value t306169 = ({ const Value t306166 = ({ const Value t306163 = get(G.wipers_6940, NM(4525), SITE(207721)); !truthy(t306163) ? t306163 : Value(!!truthy(({ const Value t306162[] = {get(G.S43_6810, NM(532), SITE(207722))}; call(G.paneOf_983, undefined, t306162, uint32_t(1)); }))); }); !truthy(t306166) ? t306166 : ({ const Value t306164 = get(G.body2_6784, NM(18), SITE(207723)); ({ const Value t306165[] = {TX(5116)}; invoke(t306164, NM(2097), SITE(207724), t306165, uint32_t(1)); }); }); }); !truthy(t306169) ? t306169 : ({ const Value t306167 = get(G.body2_6784, NM(18), SITE(207725)); ({ const Value t306168[] = {TX(5117)}; invoke(t306167, NM(2097), SITE(207726), t306168, uint32_t(1)); }); }); });
if (equal(get(G.WIPE_6944, NM(1167), SITE(207727)), on14_124428)) {
(void)({ Value t306171 = G.WIPE_6944; ({ const bool t306170 = !truthy(on14_124428); set(t306171, NM(1167), Value(t306170), SITE(207728)); t306170; }); });
}
if (truthy(on14_124428)) {
{
(void)({ Value t306173 = G.WIPE_6944; f61(t306173, ({ Value t306172 = G.WIPES_356; element(t306172, get(G.wipers_6940, NM(1230), SITE(207729))); }), undefined); });
if (({ Value t306176 = ({ const Value t306174 = get(G.WIPE_6944, NM(18), SITE(207730)); ({ const Value t306175[] = {TX(2613)}; invoke(t306174, NM(2097), SITE(207731), t306175, uint32_t(1)); }); }); !equal(t306176, Value(less(get(G.wipers_6940, NM(1136), SITE(207732)), Value(0.0), 1))); })) {
(void)({ const Value t306177 = get(G.WIPE_6944, NM(18), SITE(207733)); ({ const Value t306178[] = {TX(2613), Value(less(get(G.wipers_6940, NM(1136), SITE(207734)), Value(0.0), 1))}; invoke(t306177, NM(19), SITE(207735), t306178, uint32_t(2)); }); });
}
}
}
return undefined;
}
// group7 196430
Value w23980(const Call& c) { (void)c;     Value t_124548 = c[0]; Value q2_124549 = restArgs(c, 1); 
Value x_124550 = ({ const Value t306730 = q2_124549; ({ const Value t306731[] = {TX(2)}; invoke(t306730, NM(17), SITE(208247), t306731, uint32_t(1)); }); });
return (truthy(x_124550) ? glue({TX(19343), (truthy(t_124548) ? glue({TX(2945), t_124548, TX(2802)}) : TX(2)), TX(19344), x_124550, TX(19345)}) : TX(2));
}
// R6 196510
Value f24021(Value k_124624) { Globals& G = *now_; 
return ({ const Value t307006 = G.RULES_4805; ({ const Value t307007[] = {Value(function(w24022, "", 1, {k_124624}, 2))}; invoke(t307006, NM(208), SITE(208509), t307007, uint32_t(1)); }); });
}
// function 197081
Value w24133(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307853 = TX(5140); set(G.pick6_7139, NM(603), t307853, SITE(209205)); t307853; });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
(void)f6871(TX(3027), undefined);
return undefined;
}
// send 197223
Value w24145(const Call& c) { Globals& G = *now_; (void)c;     Value k_124773 = c[0]; Value v_124774 = c[1]; 
return ({ const Value t307876 = G.host4_6791; ({ const Value t307877[] = {k_124773, v_124774}; invoke(t307876, NM(2539), SITE(209235), t307877, uint32_t(2)); }); });
}
// auto 197223
Value w24149(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.auto2_6985, undefined, nullptr, uint32_t(0));
}
// function 197830
Value w24283(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308447[] = {Value(false)}; call(G.horn2_6936, undefined, t308447, uint32_t(1)); });
}
// function 198632
Value w24338(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124990 = c.fn->held_()[0];   
(void)({ const Value t308782 = k_124990; set(G.WARM_37, NM(152), t308782, SITE(209982)); t308782; });
return undefined;
}
// frame 199013
Value w24373(const Call& c) { Globals& G = *now_; (void)c;      
return G.framed_7179;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)f171, "bodylight.js:16 shape2"},
{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f459, "form.js:11 line3"},
{(const void*)f577, "germanyland.js:83 h4"},
{(const void*)f763, "road.js:208 inside13"},
{(const void*)f894, "roadcars.js:96 ink2"},
{(const void*)w895, "roadcars.js:98 function"},
{(const void*)f918, "roadyard.js:36 hits"},
{(const void*)f948, "lampmap.js:16 at19"},
{(const void*)w986, "figure.js:175 function"},
{(const void*)w1028, "figure.js:211 map"},
{(const void*)w1064, "figure.js:213 harp"},
{(const void*)f1107, "fauna.js:187 trace_"},
{(const void*)f1208, "stationroom.js:83 empty"},
{(const void*)f1287, "restplace.js:23 at19"},
{(const void*)f1329, "restplace.js:75 house"}, {(const void*)w1329, "restplace.js:75 house"},
{(const void*)w1531, "stationlocal.js:163 function"},
{(const void*)w1665, "stationwild.js:61 function"},
{(const void*)f1688, "stationrest.js:14 back6"}, {(const void*)w1688, "stationrest.js:14 back6"},
{(const void*)w1728, "stationrest.js:59 function"},
{(const void*)g1767, "stationrest.js:75 function"}, {(const void*)w1767, "stationrest.js:75 function"},
{(const void*)w1948, "africabeasts.js:95 function"},
{(const void*)f1995, "clouds.js:53 recipe"},
{(const void*)w2128, "groundwork.js:26 function"},
{(const void*)w2191, "roadpaint.js:73 function"},
{(const void*)f2196, "roadpaint.js:75 e"},
{(const void*)f2211, "roadpaint.js:86 in1"},
{(const void*)f2236, "roadpaint.js:111 pole3"},
{(const void*)f2267, "lightview.js:8 mistOf"},
{(const void*)w2328, "roadview.js:406 function"},
{(const void*)f2450, "roadview.js:622 fits3"},
{(const void*)f2609, "roadview.js:206 frost"}, {(const void*)w2609, "roadview.js:206 frost"},
{(const void*)w2629, "roadview.js:220 function"},
{(const void*)w2796, "nevadaview.js:99 function"},
{(const void*)f2807, "nevadaview.js:118 at19"},
{(const void*)w2859, "nevadaland.js:54 function"},
{(const void*)w2976, "nevadacity.js:155 function"},
{(const void*)f3052, "africaview.js:134 G23"},
{(const void*)w3053, "africaview.js:141 road2"},
{(const void*)f3078, "africamarket.js:62 bazaar"}, {(const void*)w3078, "africamarket.js:62 bazaar"},
{(const void*)f3166, "asiaview.js:428 at19"},
{(const void*)w3186, "asiaplaces.js:50 function"},
{(const void*)w3315, "floridaview.js:304 function"},
{(const void*)f3359, "floridaplaces.js:83 either3"},
{(const void*)f3396, "moonlock.js:38 stepLocks"}, {(const void*)w3396, "moonlock.js:38 stepLocks"},
{(const void*)f3456, "mooncity.js:50 avenue2"},
{(const void*)f3466, "mooncity.js:63 t"}, {(const void*)w3466, "mooncity.js:63 t"},
{(const void*)f3640, "moonsky.js:26 cometAt"},
{(const void*)f3680, "moonlockview.js:93 strip6"},
{(const void*)w3702, "moonlockview.js:131 function"},
{(const void*)w3756, "dreamview.js:170 function"},
{(const void*)w3842, "japantokyo.js:97 function"},
{(const void*)f3912, "japantokyo.js:206 poles"},
{(const void*)w3928, "japantokyo.js:233 function"},
{(const void*)f3976, "japansights.js:46 stationfront"}, {(const void*)w3976, "japansights.js:46 stationfront"},
{(const void*)f3990, "japansights.js:71 levelcrossing"}, {(const void*)w3990, "japansights.js:71 levelcrossing"},
{(const void*)f4037, "japancars.js:22 dress6"}, {(const void*)w4037, "japancars.js:22 dress6"},
{(const void*)f4227, "gorge.js:14 tone3"},
{(const void*)f4267, "stand.js:12 r4"},
{(const void*)f4339, "shuto.js:7 col"},
{(const void*)f4421, "borewall.js:52 mid6"},
{(const void*)w4581, "form3.js:24 function"},
{(const void*)w4582, "form3.js:26 function"},
{(const void*)w4585, "form3.js:35 function"},
{(const void*)f4591, "form3.js:60 steps2"},
{(const void*)w4690, "form3.js:138 function"},
{(const void*)f4749, "houses.js:32 col"},
{(const void*)w5035, "skin.js:22 function"},
{(const void*)w5053, "skin.js:39 function"},
{(const void*)w5145, "solid.js:73 function"},
{(const void*)w5190, "solid.js:88 function"},
{(const void*)w5197, "solid.js:98 function"},
{(const void*)w5207, "solid.js:106 function"},
{(const void*)w5270, "solid.js:163 function"},
{(const void*)f5362, "scene.js:112 stride2"}, {(const void*)w5362, "scene.js:112 stride2"},
{(const void*)f5384, "crash.js:136 P15"},
{(const void*)w5522, "board.js:131 function"},
{(const void*)f5535, "tilt.js:8 turned2"},
{(const void*)f5542, "fed.js:12 carry"},
{(const void*)w5574, "builder.js:88 function"},
{(const void*)f5663, "builder.js:98 steps3"},
{(const void*)w5790, "career.js:285 function"},
{(const void*)w5842, "career.js:426 function"},
{(const void*)f5855, "career.js:472 sponsorTick"},
{(const void*)f5906, "career.js:744 drawThem"},
{(const void*)w6078, "shoprudy.js:40 function"},
{(const void*)f6096, "shopcar.js:53 lift3"},
{(const void*)w6174, "shopollie.js:66 function"},
{(const void*)w6194, "shopollie.js:89 function"},
{(const void*)f6205, "shopollie.js:128 extras"}, {(const void*)w6205, "shopollie.js:128 extras"},
{(const void*)f6229, "shopollie.js:168 act3"}, {(const void*)w6229, "shopollie.js:168 act3"},
{(const void*)f6245, "shopdrive.js:36 f3"},
{(const void*)w6353, "shopshed.js:17 function"},
{(const void*)w6369, "shopshed.js:123 function"},
{(const void*)w6462, "shopshed.js:240 fx"},
{(const void*)w6479, "shopshed.js:263 function"},
{(const void*)w6644, "shopacts.js:158 view"},
{(const void*)f6672, "shopvoice.js:78 go4"},
{(const void*)w6714, "shopdeal.js:113 function"},
{(const void*)w6792, "storynear.js:90 function"},
{(const void*)w6859, "main.js:226 function"},
{(const void*)w7131, "draw.js:326 function"},
{(const void*)w7168, "dials2.js:14 figured"},
{(const void*)w7185, "dials2.js:42 back"},
{(const void*)w7193, "dials2.js:63 function"},
{(const void*)w7218, "dials2.js:138 back"},
{(const void*)w7234, "dials2.js:182 function"},
{(const void*)f7283, "dials2.js:310 tape2"},
{(const void*)w7301, "dials2.js:351 function"},
{(const void*)w7309, "dials2.js:368 max"},
{(const void*)w7396, "dials.js:85 function"},
{(const void*)w7464, "dials.js:189 back"},
{(const void*)w7505, "dials.js:300 back"},
{(const void*)w7510, "dials.js:307 bend"},
{(const void*)w7558, "dials.js:398 back"},
{(const void*)w7688, "clocks.js:27 M"},
{(const void*)w7780, "clocks.js:275 function"},
{(const void*)w7847, "report.js:47 function"},
{(const void*)w8006, "loads.js:23 function"},
{(const void*)w8008, "loads.js:24 function"},
{(const void*)w8046, "threewheel.js:21 function"},
{(const void*)w8080, "traffic.js:7 I"},
{(const void*)w8089, "traffic.js:15 function"},
{(const void*)w8246, "traffic.js:341 sheets"},
{(const void*)w8286, "traffic.js:416 nose"},
{(const void*)w8313, "traffic.js:466 back"},
{(const void*)w8434, "traffic.js:655 back"},
{(const void*)w8438, "traffic.js:660 function"},
{(const void*)w8455, "traffic.js:672 back"},
{(const void*)w8473, "eight.js:20 band2"},
{(const void*)w8488, "eight.js:215 draw"},
{(const void*)w8517, "eight.js:536 front"},
{(const void*)w8546, "carlines.js:71 closePath"},
{(const void*)w8598, "dusk.js:19 grown"},
{(const void*)w8606, "dusk.js:23 function"},
{(const void*)f8615, "dusk.js:32 rest5"},
{(const void*)f8727, "young.js:22 m3"},
{(const void*)w8839, "bikes.js:357 front"},
{(const void*)w9038, "cars3.js:223 rear"},
{(const void*)w9061, "cars3.js:441 dash"},
{(const void*)w9077, "cars2.js:149 function"},
{(const void*)w9152, "hoods.js:27 jets"},
{(const void*)w9159, "hoods.js:39 draw"},
{(const void*)w9392, "flow.js:22 turn"},
{(const void*)w9407, "germanykit.js:5 snowOn"},
{(const void*)f9451, "water.js:52 r4"},
{(const void*)w9469, "waterface.js:6 roughOf"},
{(const void*)w9492, "germanyview.js:71 frisian"},
{(const void*)w9501, "germanyview.js:86 function"},
{(const void*)w9527, "germanyview.js:131 dykesheep"},
{(const void*)w9532, "germanchurches.js:9 apse"},
{(const void*)w9592, "germanydom.js:58 r"},
{(const void*)w9698, "pumproofs.js:69 function"},
{(const void*)w9738, "germanystation.js:81 shop"},
{(const void*)w9756, "trains.js:9 isTrain"},
{(const void*)w9771, "alpsview.js:37 alpvillage"},
{(const void*)f9802, "alpsview.js:70 sag"},
{(const void*)w10028, "germanyland.js:111 shade3"},
{(const void*)f10087, "germanylittles.js:12 q2"},
{(const void*)w10223, "roadside.js:46 far8"},
{(const void*)w10331, "townside.js:59 function"},
{(const void*)f10335, "townside.js:61 fill"},
{(const void*)w10343, "townside.js:76 edge8"},
{(const void*)w10405, "roadfine.js:48 function"},
{(const void*)w10595, "roadclose.js:77 secs"},
{(const void*)w10720, "roadhand.js:140 way"},
{(const void*)w10722, "roadhand.js:143 way_"},
{(const void*)w10741, "roadround.js:30 comes"},
{(const void*)w10772, "roadcount.js:19 at5"},
{(const void*)w10806, "traffic.js:72 touch"},
{(const void*)f10930, "roadage.js:101 shore6"},
{(const void*)w10939, "roadage.js:118 function"},
{(const void*)w10989, "figure.js:6 tog"},
{(const void*)w11113, "figure.js:135 steady"},
{(const void*)w11146, "wildkin.js:9 between2"},
{(const void*)g11429, "stationplays.js:88 function"}, {(const void*)w11429, "stationplays.js:88 function"},
{(const void*)g11436, "stationplays.js:92 roll6"}, {(const void*)w11436, "stationplays.js:92 roll6"},
{(const void*)g11459, "stationplays.js:107 function"}, {(const void*)w11459, "stationplays.js:107 function"},
{(const void*)w11532, "stationlife.js:61 flap"},
{(const void*)w11604, "stationlife.js:151 function"},
{(const void*)f11614, "stationlife.js:167 n3"},
{(const void*)w11631, "stationlife.js:179 like"},
{(const void*)w11658, "stationlife.js:217 indoors"},
{(const void*)w11672, "stationlife.js:229 toner"},
{(const void*)w11768, "roadsky.js:75 helicopter"},
{(const void*)w11833, "shopthings.js:1 boxjack"},
{(const void*)w11873, "shopthings.js:1 spanner"},
{(const void*)w12044, "weather.js:221 tell"},
{(const void*)w12076, "wild.js:60 garment"},
{(const void*)w12099, "wild.js:91 function"},
{(const void*)w12161, "weatherview.js:83 function"},
{(const void*)w12279, "shopthings.js:119 tins"},
{(const void*)w12428, "roadpaint.js:6 clamp12"},
{(const void*)f12501, "roadview.js:67 front7"},
{(const void*)w12641, "alpsvillage.js:7 out3"},
{(const void*)w12832, "alps.js:29 species"},
{(const void*)w12895, "nevadaview.js:46 creosote"},
{(const void*)w12905, "nevadaview.js:64 function"},
{(const void*)f12961, "nevadaview.js:257 d"},
{(const void*)w13037, "nevadaland.js:11 mesa2"},
{(const void*)w13040, "nevadaland.js:18 highland"},
{(const void*)w13052, "nevadaland.js:28 jeffrey"},
{(const void*)w13127, "nevadacanyon.js:10 ridge3"},
{(const void*)w13165, "nevadasights.js:17 function"},
{(const void*)w13279, "nevadasights.js:146 function"},
{(const void*)w13324, "nevadalittles.js:25 fire"},
{(const void*)w13387, "nevadalittles.js:112 muledeer"},
{(const void*)w13410, "nevadalittles.js:137 weatherballoon"},
{(const void*)w13613, "africahouses.js:57 goats"},
{(const void*)w13634, "africalittles.js:33 each"},
{(const void*)w13775, "africaview.js:55 function"},
{(const void*)w13813, "africaview.js:158 function"},
{(const void*)w13875, "africamarket.js:23 function"},
{(const void*)w14021, "asiaview.js:255 function"},
{(const void*)w14038, "asiaview.js:302 express"},
{(const void*)w14082, "asiaview.js:373 egrets"},
{(const void*)w14123, "asiaplaces.js:7 shade7"},
{(const void*)w14145, "asiaplaces.js:149 function"},
{(const void*)w14324, "africaplaces.js:188 berghouse"},
{(const void*)w14395, "africa.js:65 species"},
{(const void*)w14426, "africa.js:193 season"},
{(const void*)w14446, "asiabazaar.js:23 cane"},
{(const void*)w14563, "floridaview.js:17 swim"},
{(const void*)w14668, "floridaview.js:227 shades"},
{(const void*)w14696, "floridaview.js:254 kayaks"},
{(const void*)w14740, "floridaview.js:352 shop"},
{(const void*)w14751, "floridaplaces.js:9 doyOf2"},
{(const void*)w14809, "floridaplaces.js:174 grandhotel"},
{(const void*)f14813, "floridaplaces.js:179 r4"},
{(const void*)w14848, "floridaplaces.js:209 function"},
{(const void*)w15002, "florida.js:76 function"},
{(const void*)w15068, "moonplace.js:44 domesNear"},
{(const void*)w15208, "moontown.js:113 sun"},
{(const void*)w15298, "moonsky.js:61 start"},
{(const void*)w15348, "moonlockview.js:123 function"},
{(const void*)w15354, "moonsights.js:8 farcity"},
{(const void*)w15422, "dreamview.js:15 function"},
{(const void*)w15454, "dreamview.js:120 relay"},
{(const void*)w15573, "japankit.js:101 higan"},
{(const void*)w15646, "japantokyo.js:224 shine3"},
{(const void*)w15650, "japantokyo.js:235 setHall"},
{(const void*)w15705, "japanplaces.js:40 function"},
{(const void*)w15740, "japanplaces.js:76 stagehall"},
{(const void*)w15759, "japanplaces.js:98 function"},
{(const void*)w15765, "japanroad.js:10 deckAt2"},
{(const void*)w15809, "japanlittles.js:62 function"},
{(const void*)w15830, "japanlittles.js:84 salarymen"},
{(const void*)w15850, "japanlittles.js:103 manju"},
{(const void*)f15910, "japancars.js:37 mat5"},
{(const void*)w15987, "track.js:26 back"},
{(const void*)w16042, "stamps.js:34 again"},
{(const void*)w16094, "earth.js:32 fanOf"},
{(const void*)f16240, "rails.js:77 panes5"},
{(const void*)w16279, "sites.js:40 wheels"},
{(const void*)w16332, "sites.js:116 palm"},
{(const void*)f16411, "sites.js:234 people9"},
{(const void*)w16652, "moon.js:152 o"},
{(const void*)w16662, "moon.js:155 function"},
{(const void*)w16684, "moon.js:158 function"},
{(const void*)f16797, "form3.js:90 d"},
{(const void*)w16848, "lineup.js:5 clamp13"},
{(const void*)w16900, "gate.js:12 lonely"},
{(const void*)w16947, "scene.js:47 free"},
{(const void*)w16986, "scene.js:114 fold"},
{(const void*)w17118, "scene.js:259 function"},
{(const void*)f17131, "scene.js:274 m3"},
{(const void*)w17307, "sky.js:45 show"},
{(const void*)w17384, "out.js:10 constructor"},
{(const void*)w17423, "out.js:54 function"},
{(const void*)w17441, "maker.js:4 from3"},
{(const void*)w17591, "folk.js:14 pools"},
{(const void*)w17735, "view.js:30 look"},
{(const void*)w17752, "view.js:66 function"},
{(const void*)w17806, "view.js:150 loft_"},
{(const void*)w17906, "glass.js:84 pearls"},
{(const void*)w18048, "scene.js:397 function"},
{(const void*)w18189, "ride.js:45 wide"},
{(const void*)w18216, "strip.js:14 setCar"},
{(const void*)w18219, "strip.js:17 busy"},
{(const void*)w18262, "carbook.js:14 len2"},
{(const void*)w18288, "profile.js:8 get"},
{(const void*)w18307, "names.js:4 clean2"},
{(const void*)w18370, "ground.js:24 stretch2"},
{(const void*)w18444, "wheel.js:38 tick"},
{(const void*)f18554, "evening.js:74 say6"},
{(const void*)w18563, "evening.js:115 slip"},
{(const void*)w18702, "surroundlife.js:32 function"},
{(const void*)w18769, "surroundlife.js:102 function"},
{(const void*)w18816, "surroundlife.js:153 function"},
{(const void*)w18940, "surround.js:72 function"},
{(const void*)w18992, "surround.js:126 function"},
{(const void*)w19043, "surround.js:166 function"},
{(const void*)w19104, "surround.js:253 ring7"},
{(const void*)w19171, "station.js:126 function"},
{(const void*)w19175, "station.js:127 function"},
{(const void*)w19259, "radio.js:46 stop"},
{(const void*)g19260, "radio.js:47 play"}, {(const void*)w19260, "radio.js:47 play"},
{(const void*)w19261, "radio.js:49 function"},
{(const void*)f19265, "radio.js:53 side8"},
{(const void*)w19273, "announcer.js:27 function"},
{(const void*)w19316, "announcer.js:70 function"},
{(const void*)f19421, "stage.js:119 line10"},
{(const void*)w19478, "venue.js:54 blind"},
{(const void*)w19537, "venue.js:139 function"},
{(const void*)w19632, "roaddock.js:33 function"},
{(const void*)w19660, "roadaid.js:87 constructor"},
{(const void*)w19779, "tour.js:43 rnd"},
{(const void*)f19881, "tour.js:265 draw5"},
{(const void*)f19926, "tilt.js:25 crooked"},
{(const void*)w19943, "hello.js:20 bars5"},
{(const void*)w19966, "hello.js:37 function"},
{(const void*)f20055, "rumble.js:17 on14"},
{(const void*)w20145, "story.js:22 sec4"},
{(const void*)w20186, "story.js:100 with"},
{(const void*)w20245, "story.js:212 none"},
{(const void*)w20293, "story.js:285 tease"},
{(const void*)w20314, "story.js:322 none"},
{(const void*)w20339, "story.js:363 none"},
{(const void*)w20358, "story.js:392 lines"},
{(const void*)w20423, "story.js:512 function"},
{(const void*)w20475, "career.js:115 faultCost"},
{(const void*)w20527, "career.js:245 basis"},
{(const void*)w20578, "career.js:344 thirst2"},
{(const void*)w20621, "career.js:484 function"},
{(const void*)w20747, "career.js:578 unhorn"},
{(const void*)w20781, "career.js:620 function"},
{(const void*)w20848, "career.js:823 gapText"},
{(const void*)w20887, "career.js:968 way"},
{(const void*)w20933, "career.js:1014 slip"},
{(const void*)w21071, "careerrun.js:49 lands"},
{(const void*)w21144, "shoprudy.js:65 function"},
{(const void*)w21150, "shoprudy.js:68 function"},
{(const void*)w21198, "shopmarta.js:5 constructor"},
{(const void*)w21224, "shopmarta.js:45 function"},
{(const void*)w21416, "shopollie.js:182 function"},
{(const void*)w21428, "shopollie.js:184 function"},
{(const void*)w21587, "shophome.js:92 function"},
{(const void*)w21617, "shophome.js:128 door3"},
{(const void*)w21684, "shopshed.js:49 function"},
{(const void*)w21718, "shopshed.js:80 key"},
{(const void*)w21766, "shopshed.js:116 play"},
{(const void*)w21783, "shopshed.js:178 backseat"},
{(const void*)w21790, "shopshed.js:213 baked"},
{(const void*)w21834, "shoplife.js:4 S40"},
{(const void*)w22318, "firstplaces.js:13 function"},
{(const void*)w22411, "firstevening.js:26 function"},
{(const void*)w22418, "firstevening.js:32 hand3"},
{(const void*)w22431, "firstevening.js:51 show"},
{(const void*)w22508, "firstevening.js:179 function"},
{(const void*)w22644, "weekcard.js:30 function"},
{(const void*)w22672, "weekcard.js:68 function"},
{(const void*)w22676, "weekcard.js:78 live"},
{(const void*)w22809, "weekcard.js:173 function"},
{(const void*)w22910, "storyart.js:57 live"},
{(const void*)w22960, "storyart.js:94 function"},
{(const void*)w23133, "storyart.js:184 function"},
{(const void*)w23156, "storyart.js:191 function"},
{(const void*)w23252, "storyart.js:224 what"},
{(const void*)w23256, "storyart.js:228 towerclock"},
{(const void*)w23260, "storyart.js:229 bertdusk"},
{(const void*)w23265, "storyart.js:229 over"},
{(const void*)f23306, "storyview.js:32 from4"},
{(const void*)w23359, "roadpages.js:37 pic"},
{(const void*)w23368, "roadpages.js:51 shifting"},
{(const void*)w23436, "roadcards.js:72 function"},
{(const void*)f23462, "roadcards.js:88 wheel6"},
{(const void*)w23490, "roadcards.js:112 count"},
{(const void*)w23634, "careerview.js:205 function"},
{(const void*)w23698, "careerview.js:265 function"},
{(const void*)w23790, "main.js:137 function"},
{(const void*)w23864, "main.js:285 wipeKey"},
{(const void*)w23980, "main.js:394 group7"},
{(const void*)f24021, "main.js:425 R6"},
{(const void*)w24133, "main.js:519 function"},
{(const void*)w24145, "main.js:539 send"},
{(const void*)w24149, "main.js:539 auto"},
{(const void*)w24283, "main.js:634 function"},
{(const void*)w24338, "main.js:781 function"},
{(const void*)w24373, "main.js:834 frame"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
