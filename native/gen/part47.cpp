#include "game.hpp"
// speak 262
Value f2(Value spot7_8540, Value el2_8541) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8540; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8540; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8542 = (truthy(spot7_8540) ? glue({get(spot7_8540, NM(7), SITE(11)), TX(1), get(spot7_8540, NM(4), SITE(12)), TX(1), get(spot7_8540, NM(8), SITE(13)), TX(1), get(spot7_8540, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8542, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8542);
Value B14_8543 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8544 = ({ const Value t25 = spot7_8540; !truthy(t25) ? t25 : ({ const Value t24 = el2_8541; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8545 = (truthy(spot7_8540) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8544, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8540, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8540, NM(4), SITE(23)))); })), get(spot7_8540, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8544, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8540, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8540, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8540, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8545, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8545);
(void)({ const Value t35 = get(B14_8543, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8540))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8540)) {
(void)({ const Value t39 = ({ const Value t37 = k_8545; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8543}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 37950
Value w393(const Call& c) { (void)c;   const Value K2_11401 = c.fn->held_()[0]; const Value w_11404 = c.fn->held_()[1]; const Value q2_11406 = c.fn->held_()[2];  Value p_11407 = c[0]; 
return listed({get(p_11407, NM(493), SITE(3701)), Value(function(w394, "", 0, {K2_11401, p_11407, w_11404, q2_11406}, 2))});
}
// function 38903
Value w421(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11566 = num(c.fn->held_()[0]); Box* j_11568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11571 = num(c.fn->held_()[2]);  Value e_11572 = c[0]; 
return ({ const Value t6287[] = {add(Value(seed2_11566), e_11572), j_11568->v, Value(k_11571)}; call(G.hash_268, undefined, t6287, uint32_t(3)); });
}
// function 39403
Value w449(const Call& c) { (void)c; Value self = c.self;  const Value O2_11742 = c.fn->held_()[0]; const Value soft9_11744 = c.fn->held_()[1];  Value a2_11757 = restArgs(c, 0); 
Value g_11758 = ({ const Value t6523 = get(O2_11742, NM(44), SITE(4095)); ({ const Value t6524[] = {self, a2_11757}; invoke(t6523, NM(547), SITE(4096), t6524, uint32_t(2)); }); }); Value add11_11759 = get(g_11758, NM(45), SITE(4097));
(void)({ const Value t6525 = Value(function(w450, "", 2, {soft9_11744, add11_11759}, 0)); set(g_11758, NM(45), t6525, SITE(4098)); t6525; });
return g_11758;
}
// plant 39440
Value w455(const Call& c) { (void)c;   Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11768 = c.fn->held_()[1]; const Value out10_11769 = c.fn->held_()[2]; const Value X_11766 = c.fn->held_()[3]; const Value Y_11767 = c.fn->held_()[4];  Value c2_11790 = c[0]; Value a2_11791 = c[1]; Value b_11792 = c[2]; Value d_11793 = c[3]; Value e_11794 = c[4]; 
(void)(M7_11771->v = null);
Value p_11795 = f453(c2_11790, a2_11791, b_11792, M7_11771); Value q2_11796 = f453(c2_11790, d_11793, e_11794, M7_11771);
if ((!truthy(only2_11768) || equal(c2_11790, only2_11768))) {
(void)({ const Value t6564 = ({ const Value t6563 = out10_11769; Value t6562 = get(t6563, NM(552), SITE(4119)); if (!truthy(t6562)) { t6562 = Value(array()); set(t6563, NM(552), t6562, SITE(4120)); } t6562; }); ({ const Value t6565[] = {listed({({ const Value t6566[] = {element(p_11795, 0.0)}; call(X_11766, undefined, t6566, uint32_t(1)); }), ({ const Value t6567[] = {element(q2_11796, 0.0)}; call(X_11766, undefined, t6567, uint32_t(1)); }), ({ const Value t6568[] = {element(q2_11796, 1.0)}; call(Y_11767, undefined, t6568, uint32_t(1)); }), ({ const Value t6569[] = {element(p_11795, 1.0)}; call(Y_11767, undefined, t6569, uint32_t(1)); })})}; invoke(t6564, NM(2), SITE(4121), t6565, uint32_t(1)); }); });
}
return undefined;
}
// flood 39691
Value w492(const Call& c) { (void)c;   const Value L5_11911 = c.fn->held_()[0]; Box* P15_11926 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11908 = c.fn->held_()[2]; const Value Y_11920 = c.fn->held_()[3]; const Value css12_11909 = c.fn->held_()[4]; const double y_11916 = num(c.fn->held_()[5]); const double m3_11913 = num(c.fn->held_()[6]);  Value l_11976 = c[0]; Value t6795 = c[1]; if (t6795.undef()) t6795 = Value(0.4); Value a2_11977 = t6795; Value t6796 = c[2]; if (t6796.undef()) t6796 = Value(0.0); Value p_11978 = t6796; 
double v_11979 = (num(({ const Value t6797 = L5_11911; ({ const Value t6798[] = {p_11978}; invoke(t6797, NM(577), SITE(4250), t6798, uint32_t(1)); }); })) * num(a2_11977));
if ((v_11979 < 0.01)) {
return undefined;
}
(void)({ const Value t6799 = P15_11926->v; ({ const Value t6800[] = {l_11976}; invoke(t6799, NM(314), SITE(4251), t6800, uint32_t(1)); }); });
double a0_11980 = 1000000000.0; double a1_11981 = (-1000000000.0);
for (Walk t6801(l_11976); t6801.next();) { const Value t6802 = listOf(t6801.now()); Value b_11983 = element(t6802, 1.0);
{
(void)(a0_11980 = Jmin(a0_11980, num(b_11983)));
(void)(a1_11981 = Jmax(a1_11981, num(b_11983)));
}
}
Value G23_11982 = ({ const Value t6803 = c2_11908; ({ const Value t6804[] = {Value(0.0), Value(f479(Value(a0_11980), y_11916, m3_11913)), Value(0.0), Value(f479(Value(a1_11981), y_11916, m3_11913))}; invoke(t6803, NM(301), SITE(4252), t6804, uint32_t(4)); }); });
(void)({ const Value t6805 = G23_11982; ({ const Value t6806[] = {Value(0.0), ({ const Value t6807[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11979)))}; call(css12_11909, undefined, t6807, uint32_t(2)); })}; invoke(t6805, NM(45), SITE(4253), t6806, uint32_t(2)); }); });
(void)({ const Value t6808 = G23_11982; ({ const Value t6809[] = {Value(0.45), ({ const Value t6810[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11979))}; call(css12_11909, undefined, t6810, uint32_t(2)); })}; invoke(t6808, NM(45), SITE(4254), t6809, uint32_t(2)); }); });
(void)({ const Value t6811 = G23_11982; ({ const Value t6812[] = {Value(1.0), ({ const Value t6813[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11909, undefined, t6813, uint32_t(2)); })}; invoke(t6811, NM(45), SITE(4255), t6812, uint32_t(2)); }); });
(void)({ const Value t6814 = G23_11982; set(c2_11908, NM(27), t6814, SITE(4256)); t6814; });
(void)({ const Value t6815 = c2_11908; invoke(t6815, NM(204), SITE(4257), nullptr, uint32_t(0)); });
return undefined;
}
// function 41443
Value w565(const Call& c) { (void)c;   const double mid6_12687 = num(c.fn->held_()[0]); const double o_12688 = num(c.fn->held_()[1]); const double b_12689 = num(c.fn->held_()[2]);  Value d_12702 = c[0]; 
return listed({Value((mid6_12687 + ((num(d_12702) * o_12688) * 0.56))), Value(b_12689), Value((o_12688 * 0.13)), Value(15.0)});
}
// function 48954
Value w727(const Call& c) { (void)c;   const Value c2_13525 = c.fn->held_()[0]; const Value put7_13571 = c.fn->held_()[1]; const Value items_13568 = c.fn->held_()[2]; Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_13818 = c[0]; Value i_13819 = c[1]; 
if (truthy(({ const Value t10637 = i_13819; truthy(t10637) ? t10637 : Value(({ Value t10636 = get(f754(c2_13525, journeys9_13466, JOURNEYS_13460, seed2_13456), NM(199), SITE(6596)); !equal(t10636, get(c2_13525, NM(199), SITE(6597))); })); }))) {
(void)({ Value t10639 = ({ Value t10638 = get(l_13818, NM(7), SITE(6598)); add(t10638, Value((truthy(i_13819) ? 0.0 : 20.0))); }); f689(TX(642), t10639, made(SHAPE(119), {get(l_13818, NM(296), SITE(6599))}), c2_13525, items_13568); });
}
return undefined;
}
// each4 49161
Value f812(double a2_14086, Value b_14087, Value f3_14088, Box* find2_13497, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { 
Value c2_14089 = f783(Value(a2_14086), here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492);
while (true) {
{
(void)({ const Value t11010[] = {c2_14089}; call(f3_14088, undefined, t11010, uint32_t(1)); });
if (less(get(c2_14089, NM(101), SITE(6927)), b_14087, 3)) {
break;
}
(void)(c2_14089 = f783(add(get(c2_14089, NM(101), SITE(6928)), Value(0.01)), here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492));
}
}
return undefined;
}
// function 55964
Value w926(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15142 = c.fn->held_()[0]; const Value z_15143 = c.fn->held_()[1]; const Value a2_15141 = c.fn->held_()[2];  Value i_15145 = c[0]; Value j_15146 = c[1]; 
double d_15147 = ({ double t13145 = (((num(add(i_15145, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13145 * G.APART3_1782); }); double y_15148 = ({ double t13146 = G.TALL4_1784; (t13146 * (1.0 - (num(add(j_15146, Value(0.5))) / 20.0))); });
return Value(({ double t13151 = ({ Value t13149 = ({ const Value t13147[] = {Value(d_15147)}; call(G.wave_1790, undefined, t13147, uint32_t(1)); }); (num(t13149) * f921(d_15147, add(b_15142, ({ const Value t13148[] = {Value((num(z_15143) - num(b_15142))), Value(8.0), Value(G.NEAR3_1799)}; call(G.clamp4_264, undefined, t13148, uint32_t(3)); })), y_15148, a2_15141, b_15142)); }); (t13151 * (1.0 - num(({ const Value t13150[] = {Value(y_15148), Value(2.4), Value(G.TALL4_1784)}; call(G.ease_267, undefined, t13150, uint32_t(3)); })))); }));
}
// ln 57323
Value f964(Value p_15374, double W9_15375, Value col_15376, Value line10_15354, Value c2_15350, Value w_15351) { Globals& G = *now_; if (missing(col_15376)) col_15376 = line10_15354; 
(void)({ const Value t13838 = col_15376; set(c2_15350, NM(289), t13838, SITE(9067)); t13838; });
(void)({ const Value t13840 = ({ const Value t13839[] = {Value(W9_15375), w_15351}; call(G.max3_1845, undefined, t13839, uint32_t(2)); }); set(c2_15350, NM(290), t13840, SITE(9068)); t13840; });
(void)({ const Value t13841 = c2_15350; invoke(t13841, NM(119), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t13842 = p_15374; ({ const Value t13843[] = {Value(function(w965, "", 2, {c2_15350}, 2))}; invoke(t13842, NM(21), SITE(9070), t13843, uint32_t(1)); }); });
(void)({ const Value t13844 = c2_15350; invoke(t13844, NM(291), SITE(9071), nullptr, uint32_t(0)); });
return undefined;
}
// accordion 57605
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value L5_15349 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
Value a2_15415 = listed({add(element(S44_15358, 0.0), Value(0.06)), Value((num(element(S44_15358, 1.0)) - 0.44))}); Value W9_15416 = ({ const Value t14161[] = {Value(0.18), Value(({ Value t14162 = element(L5_15349, 0.0); (num(t14162) - num(element(a2_15415, 0.0))); }))}; call(G.max3_1845, undefined, t14161, uint32_t(2)); });
{ double i_15417 = 0.0;
for (; (i_15417 < 5.0); (i_15417 = (i_15417 + 1.0))) {
(void)({ Value t14167 = ({ Value t14165 = add(element(a2_15415, 0.0), Value(0.06)); add(t14165, Value((({ double t14164 = i_15417; (t14164 * (num(W9_15416) - 0.06)); }) / 5.0))); }); Value t14168 = add(element(a2_15415, 1.0), Value(0.02)); double t14169 = ((num(W9_15416) - 0.06) / 5.0); f963(t14167, t14168, t14169, 0.3, ({ const Value t14166[] = {(truthy(double(i32(i_15417) & i32(1.0))) ? TX(869) : TX(870))}; call(tint4_15353, undefined, t14166, uint32_t(1)); }), Value(false), area6_15356); });
} }
(void)({ Value t14171 = element(a2_15415, 0.0); Value t14172 = element(a2_15415, 1.0); f963(t14171, t14172, 0.08, 0.34, ({ const Value t14170[] = {TX(514)}; call(tint4_15353, undefined, t14170, uint32_t(1)); }), undefined, area6_15356); });
(void)({ Value t14174 = add(element(a2_15415, 0.0), W9_15416); Value t14175 = element(a2_15415, 1.0); f963(t14174, t14175, 0.08, 0.34, ({ const Value t14173[] = {TX(514)}; call(tint4_15353, undefined, t14173, uint32_t(1)); }), undefined, area6_15356); });
return undefined;
}
// box 57668
Value w1049(const Call& c) { (void)c;   const Value S44_15358 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value o_15359 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4];   
return ({ Value t14251 = add(element(S44_15358, 0.0), Value(0.12)); double t14252 = (num(y_15362) - 0.06); f963(t14251, Value(t14252), 0.42, 0.34, ({ const Value t14249[] = {({ const Value t14250 = get(o_15359, NM(512), SITE(9142)); truthy(t14250) ? t14250 : TX(885); })}; call(tint4_15353, undefined, t14249, uint32_t(1)); }), undefined, area6_15356); });
}
// toe 58298
Value f1074(Value l_15654, Value q2_15448, Box* c2_15442, Value suit2_15462, Value L42_15471, bool close3_15459, double down5_15488, Value o_15447, Value base11_15465) { Globals& G = *now_; 
const Value t15051 = listOf(element(get(l_15654, NM(124), SITE(9583)), 4.0)); Value fx2_15655 = element(t15051, 0.0); Value fy2_15656 = element(t15051, 1.0); Value w_15657 = element(get(l_15654, NM(4), SITE(9584)), 4.0);
if (truthy(get(q2_15448, NM(995), SITE(9585)))) {
{
(void)({ const Value t15052 = c2_15442->v; invoke(t15052, NM(119), SITE(9586), nullptr, uint32_t(0)); });
(void)({ const Value t15053 = c2_15442->v; ({ const Value t15054[] = {add(fx2_15655, Value(0.022)), add(fy2_15656, Value(0.004)), Value((num(w_15657) * 1.5)), Value((num(w_15657) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15053, NM(324), SITE(9587), t15054, uint32_t(7)); }); });
(void)({ Value t15057 = c2_15442->v; ({ const Value t15056 = (truthy(suit2_15462) ? get(suit2_15462, NM(408), SITE(9588)) : (truthy(get(l_15654, NM(57), SITE(9589))) ? ({ const Value t15055[] = {L42_15471, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t15055, uint32_t(3)); }) : L42_15471)); set(t15057, NM(27), t15056, SITE(9590)); t15056; }); });
(void)({ const Value t15058 = c2_15442->v; invoke(t15058, NM(204), SITE(9591), nullptr, uint32_t(0)); });
if (((close3_15459 && !truthy(get(l_15654, NM(57), SITE(9592)))) && !truthy(suit2_15462))) {
{
(void)({ const Value t15059 = c2_15442->v; invoke(t15059, NM(119), SITE(9593), nullptr, uint32_t(0)); });
for (Walk t15060(listed({Value(0.0), Value(0.032)})); t15060.next();) { Value d_15659 = t15060.now();
{
(void)({ const Value t15061 = c2_15442->v; ({ const Value t15062[] = {add(add(fx2_15655, d_15659), Value(0.012)), add(fy2_15656, Value(0.012))}; invoke(t15061, NM(326), SITE(9594), t15062, uint32_t(2)); }); });
(void)({ const Value t15063 = c2_15442->v; ({ const Value t15064[] = {add(add(fx2_15655, d_15659), Value(0.022)), Value((num(fy2_15656) - 0.016))}; invoke(t15063, NM(276), SITE(9595), t15064, uint32_t(2)); }); });
}
}
(void)({ const Value t15065 = TX(940); set(c2_15442->v, NM(289), t15065, SITE(9596)); t15065; });
(void)({ const double t15066 = 0.008; set(c2_15442->v, NM(290), Value(t15066), SITE(9597)); t15066; });
(void)({ const Value t15067 = c2_15442->v; invoke(t15067, NM(291), SITE(9598), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_15658 = (less(fy2_15656, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t15068 = c2_15442->v; invoke(t15068, NM(35), SITE(9599), nullptr, uint32_t(0)); });
(void)({ const Value t15069 = c2_15442->v; ({ const Value t15070[] = {fx2_15655, fy2_15656}; invoke(t15069, NM(187), SITE(9600), t15070, uint32_t(2)); }); });
(void)({ const Value t15071 = c2_15442->v; ({ const Value t15072[] = {Value((truthy(down5_15488) ? (-1.2) : up6_15658))}; invoke(t15071, NM(279), SITE(9601), t15072, uint32_t(1)); }); });
(void)({ const Value t15073 = c2_15442->v; invoke(t15073, NM(119), SITE(9602), nullptr, uint32_t(0)); });
(void)({ const Value t15074 = c2_15442->v; ({ const Value t15075[] = {Value(((-num(w_15657)) * 0.85)), Value(0.035)}; invoke(t15074, NM(326), SITE(9603), t15075, uint32_t(2)); }); });
(void)({ const Value t15076 = c2_15442->v; ({ const Value t15077[] = {Value((num(w_15657) * 0.8)), Value(0.035)}; invoke(t15076, NM(276), SITE(9604), t15077, uint32_t(2)); }); });
(void)({ const Value t15078 = c2_15442->v; ({ const Value t15079[] = {Value((num(w_15657) * 1.55)), Value((-0.02))}; invoke(t15078, NM(276), SITE(9605), t15079, uint32_t(2)); }); });
(void)({ const Value t15080 = c2_15442->v; ({ const Value t15081[] = {Value(((-num(w_15657)) * 1.05)), Value((-0.02))}; invoke(t15080, NM(276), SITE(9606), t15081, uint32_t(2)); }); });
(void)({ const Value t15082 = c2_15442->v; invoke(t15082, NM(277), SITE(9607), nullptr, uint32_t(0)); });
(void)({ Value t15088 = c2_15442->v; ({ const Value t15087 = (truthy(suit2_15462) ? get(suit2_15462, NM(408), SITE(9608)) : (truthy(({ const Value t15086 = get(o_15447, NM(168), SITE(9611)); !truthy(t15086) ? t15086 : get(q2_15448, NM(1019), SITE(9612)); })) ? ({ const Value t15083 = o_15447; ({ const Value t15084[] = {get(q2_15448, NM(1019), SITE(9609))}; invoke(t15083, NM(168), SITE(9610), t15084, uint32_t(1)); }); }) : ({ const Value t15085[] = {base11_15465, TX(941), Value(0.75)}; call(G.blend3_1878, undefined, t15085, uint32_t(3)); }))); set(t15088, NM(27), t15087, SITE(9613)); t15087; }); });
if (truthy(get(l_15654, NM(57), SITE(9614)))) {
(void)({ Value t15091 = c2_15442->v; ({ const Value t15090 = ({ const Value t15089[] = {get(c2_15442->v, NM(27), SITE(9615)), TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t15089, uint32_t(3)); }); set(t15091, NM(27), t15090, SITE(9616)); t15090; }); });
}
(void)({ const Value t15092 = c2_15442->v; invoke(t15092, NM(204), SITE(9617), nullptr, uint32_t(0)); });
(void)({ const Value t15093 = c2_15442->v; invoke(t15093, NM(40), SITE(9618), nullptr, uint32_t(0)); });
return undefined;
}
Value w1074(const Call& c) { (void)c; const Value q2_15448 = c.fn->held_()[0]; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_15462 = c.fn->held_()[2]; const Value L42_15471 = c.fn->held_()[3]; const bool close3_15459 = truthy(c.fn->held_()[4]); const double down5_15488 = num(c.fn->held_()[5]); const Value o_15447 = c.fn->held_()[6]; const Value base11_15465 = c.fn->held_()[7]; return Value(f1074(c[0], q2_15448, c2_15442, suit2_15462, L42_15471, close3_15459, down5_15488, o_15447, base11_15465)); }
// function 61884
Value w1199(const Call& c) { (void)c;     Value v_16676 = c[0]; 
return Value((num(v_16676) * 0.86));
}
// function 65257
Value w1550(const Call& c) { (void)c;     Value a2_17876 = c[0]; 
return ({ const Value t23159 = a2_17876; ({ const Value t23160[] = {TX(1427), Value(6.0)}; invoke(t23159, NM(1135), SITE(14691), t23160, uint32_t(2)); }); });
}
// function 65710
static Sleeper g1611(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17987 = c.fn->held_()[0]; Box* c2_17991 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_17989 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24207 = S44_17987; ({ const Value t24208[] = {Value(0.4)}; invoke(t24207, NM(1074), SITE(15419), t24208, uint32_t(1)); }); })});
(void)({ const bool t24209 = false; set(c2_17991->v, NM(1162), Value(t24209), SITE(15420)); t24209; });
if (truthy(get(c2_17991->v, NM(664), SITE(15421)))) {
(void)(co_await Each{({ const Value t24210 = c2_17991->v; ({ const Value t24211[] = {D11_17989, get(G.Z_2163, NM(496), SITE(15422)), made(SHAPE(282), {Value(true)})}; invoke(t24210, NM(1131), SITE(15423), t24211, uint32_t(3)); }); })});
}
(void)({ const Value t24212 = D11_17989; set(c2_17991->v, NM(7), t24212, SITE(15424)); t24212; });
(void)({ Value t24214 = c2_17991->v; ({ const Value t24213 = get(G.Z_2163, NM(496), SITE(15425)); set(t24214, NM(493), t24213, SITE(15426)); t24213; }); });
(void)({ const double t24215 = (-1.0); set(c2_17991->v, NM(370), Value(t24215), SITE(15427)); t24215; });
co_return undefined;
}
Value w1611(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1611(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66074
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18088 = c.fn->held_()[0]; const Value f3_18082 = c.fn->held_()[1]; const Value S44_18079 = c.fn->held_()[2];  
(void)({ const Value t24951 = TX(1602); set(b_18088, NM(1156), t24951, SITE(15939)); t24951; });
(void)(co_await Each{({ const Value t24952 = b_18088; ({ const Value t24953[] = {({ Value t24956 = get(f3_18082, NM(7), SITE(15940)); add(t24956, ({ const Value t24954 = S44_18079; ({ const Value t24955[] = {Value((-1.8)), Value(1.4)}; invoke(t24954, NM(126), SITE(15941), t24955, uint32_t(2)); }); })); }), get(b_18088, NM(493), SITE(15942)), made(SHAPE(271), {Value(1.8)})}; invoke(t24952, NM(1131), SITE(15943), t24953, uint32_t(3)); }); })});
(void)({ const Value t24957 = TX(1603); set(b_18088, NM(1156), t24957, SITE(15944)); t24957; });
(void)({ const double t24958 = 1.0; set(b_18088, NM(990), Value(t24958), SITE(15945)); t24958; });
(void)(co_await Each{({ const Value t24959 = S44_18079; ({ const Value t24960[] = {({ const Value t24961 = S44_18079; ({ const Value t24962[] = {Value(2.0), Value(5.0)}; invoke(t24961, NM(126), SITE(15946), t24962, uint32_t(2)); }); })}; invoke(t24959, NM(1074), SITE(15947), t24960, uint32_t(1)); }); })});
(void)({ const double t24963 = 0.0; set(b_18088, NM(990), Value(t24963), SITE(15948)); t24963; });
co_return undefined;
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66556
Value w1694(const Call& c) { (void)c;   const Value S44_18204 = c.fn->held_()[0]; const Value k_18207 = c.fn->held_()[1]; const Value T6_18206 = c.fn->held_()[2];  Value q2_18210 = c[0]; Value i_18211 = c[1]; 
return ({ const Value t25794 = S44_18204; ({ const Value t25795[] = {({ const Value t25796 = Value(function(w1695, "", 0, {k_18207, q2_18210, i_18211, S44_18204, T6_18206}, 0)); call(t25796, undefined, nullptr, uint32_t(0)); })}; invoke(t25794, NM(453), SITE(16499), t25795, uint32_t(1)); }); });
}
// function 66556
static Sleeper g1695(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18207 = c.fn->held_()[0]; const Value q2_18210 = c.fn->held_()[1]; const Value i_18211 = c.fn->held_()[2]; const Value S44_18204 = c.fn->held_()[3]; const Value T6_18206 = c.fn->held_()[4];  
bool flies_18212 = (equal(k_18207, TX(1451)) || equal(k_18207, TX(1015))); Value X_18213 = get(q2_18210, NM(7), SITE(16500));
if (flies_18212) {
{
(void)({ const Value t25797 = add(add(X_18213, Value(11.0)), i_18211); set(q2_18210, NM(7), t25797, SITE(16501)); t25797; });
(void)({ const double t25798 = 5.0; set(q2_18210, NM(145), Value(t25798), SITE(16502)); t25798; });
(void)({ const double t25799 = (-1.0); set(q2_18210, NM(370), Value(t25799), SITE(16503)); t25799; });
(void)(co_await Each{({ const Value t25800 = q2_18210; ({ const Value t25801[] = {X_18213, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t25800, NM(1150), SITE(16504), t25801, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25803 = ({ Value t25802 = add(element(get(S44_18204, NM(603), SITE(16505)), 1.0), Value(1.0)); add(t25802, Value((num(i_18211) * 0.7))); }); set(q2_18210, NM(7), t25803, SITE(16506)); t25803; });
(void)(co_await Each{({ const Value t25804 = q2_18210; ({ const Value t25805[] = {X_18213, get(q2_18210, NM(493), SITE(16507)), made(SHAPE(271), {Value(1.0)})}; invoke(t25804, NM(1131), SITE(16508), t25805, uint32_t(3)); }); })});
}
}
{ double n3_18214 = 0.0;
for (; (n3_18214 < 5.0); (n3_18214 = (n3_18214 + 1.0))) {
{
(void)(co_await Each{({ const Value t25807 = q2_18210; ({ const Value t25808[] = {({ Value t25811 = add(get(T6_18206, NM(7), SITE(16509)), Value(1.4)); add(t25811, ({ const Value t25809 = S44_18204; ({ const Value t25810[] = {Value(0.0), Value(1.4)}; invoke(t25809, NM(126), SITE(16510), t25810, uint32_t(2)); }); })); }), Value(({ double t25812 = (G.TZ_2118 - 0.5); (t25812 + (num(i_18211) * 0.14)); })), made(SHAPE(271), {Value(0.6)})}; invoke(t25807, NM(1131), SITE(16511), t25808, uint32_t(3)); }); })});
(void)({ const double t25813 = 1.0; set(q2_18210, NM(990), Value(t25813), SITE(16512)); t25813; });
(void)(co_await Each{({ const Value t25814 = S44_18204; ({ const Value t25815[] = {({ const Value t25816 = S44_18204; ({ const Value t25817[] = {Value(1.0), Value(2.5)}; invoke(t25816, NM(126), SITE(16513), t25817, uint32_t(2)); }); })}; invoke(t25814, NM(1074), SITE(16514), t25815, uint32_t(1)); }); })});
(void)({ const double t25818 = 0.0; set(q2_18210, NM(990), Value(t25818), SITE(16515)); t25818; });
}
} }
if (flies_18212) {
{
(void)(co_await Each{({ const Value t25819 = q2_18210; ({ const Value t25820[] = {add(get(q2_18210, NM(7), SITE(16516)), Value(13.0)), Value(7.0), made(SHAPE(344), {Value(false)})}; invoke(t25819, NM(1150), SITE(16517), t25820, uint32_t(3)); }); })});
(void)({ const bool t25821 = true; set(q2_18210, NM(1139), Value(t25821), SITE(16518)); t25821; });
}
} else {
(void)(co_await Each{({ const Value t25822 = q2_18210; ({ const Value t25823[] = {Value(1.0), made(SHAPE(271), {Value(1.6)})}; invoke(t25822, NM(143), SITE(16519), t25823, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1695(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1695(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68993
static Sleeper g1839(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18693 = c[0]; 
Value a2_18694 = ({ const Value t28748 = S44_18693; ({ const Value t28749[] = {TX(1126), TX(13)}; invoke(t28748, NM(1133), SITE(18403), t28749, uint32_t(2)); }); }); Value t_18695 = ({ const Value t28750 = S44_18693; ({ const Value t28751[] = {TX(1768), add(get(S44_18693, NM(7), SITE(18404)), Value(0.9)), get(S44_18693, NM(493), SITE(18405))}; invoke(t28750, NM(411), SITE(18406), t28751, uint32_t(3)); }); }); Value u_18696 = ({ const Value t28752 = S44_18693; ({ const Value t28753[] = {TX(1768), add(get(S44_18693, NM(7), SITE(18407)), Value(1.25)), add(get(S44_18693, NM(493), SITE(18408)), Value(0.02)), made(SHAPE(280), {TX(1769)})}; invoke(t28752, NM(411), SITE(18409), t28753, uint32_t(4)); }); });
(void)({ const bool t28755 = ({ const bool t28754 = true; set(u_18696, NM(1162), Value(t28754), SITE(18410)); t28754; }); set(t_18695, NM(1162), Value(t28755), SITE(18411)); t28755; });
(void)({ const Value t28756 = TX(178); set(a2_18694, NM(84), t28756, SITE(18412)); t28756; });
(void)({ const Value t28757 = TX(1385); set(a2_18694, NM(723), t28757, SITE(18413)); t28757; });
(void)(co_await Each{({ const Value t28758 = a2_18694; ({ const Value t28759[] = {add(get(S44_18693, NM(7), SITE(18414)), Value(0.4)), get(S44_18693, NM(493), SITE(18415)), ({ Obj* t28760 = object(2); copyInto(t28760, G.slow3_2175); t28760->put(NM(400), Value(true)); Value{t28760}; })}; invoke(t28758, NM(1131), SITE(18416), t28759, uint32_t(3)); }); })});
(void)({ const double t28761 = 0.0; set(a2_18694, NM(723), Value(t28761), SITE(18417)); t28761; });
(void)({ const Value t28762 = ({ 0.0; undefined; }); set(a2_18694, NM(84), t28762, SITE(18418)); t28762; });
(void)(co_await Each{({ const Value t28763 = a2_18694; ({ const Value t28764[] = {TX(1234), Value(1.6)}; invoke(t28763, NM(1135), SITE(18419), t28764, uint32_t(2)); }); })});
(void)({ const bool t28766 = ({ const bool t28765 = false; set(u_18696, NM(1162), Value(t28765), SITE(18420)); t28765; }); set(t_18695, NM(1162), Value(t28766), SITE(18421)); t28766; });
Value b_18697 = ({ const Value t28767 = S44_18693; ({ const Value t28768[] = {TX(1119), TX(9)}; invoke(t28767, NM(1133), SITE(18422), t28768, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28769 = b_18697; ({ const Value t28770[] = {add(get(S44_18693, NM(7), SITE(18423)), Value(1.9)), get(S44_18693, NM(493), SITE(18424)), G.slow3_2175}; invoke(t28769, NM(1131), SITE(18425), t28770, uint32_t(3)); }); })});
(void)({ const double t28771 = (-1.0); set(b_18697, NM(370), Value(t28771), SITE(18426)); t28771; });
(void)(co_await Each{({ const Value t28772 = S44_18693; ({ const Value t28773[] = {({ const Value t28774 = a2_18694; ({ const Value t28775[] = {TX(117), Value(4.0)}; invoke(t28774, NM(1135), SITE(18427), t28775, uint32_t(2)); }); }), ({ const Value t28776 = b_18697; ({ const Value t28777[] = {TX(1235), Value(5.0)}; invoke(t28776, NM(1135), SITE(18428), t28777, uint32_t(2)); }); })}; invoke(t28772, NM(292), SITE(18429), t28773, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28778 = S44_18693; ({ const Value t28779[] = {({ const Value t28780 = a2_18694; ({ const Value t28781[] = {TX(1376), Value(4.0), made(SHAPE(182), {TX(1139)})}; invoke(t28780, NM(1135), SITE(18430), t28781, uint32_t(3)); }); }), ({ const Value t28782 = b_18697; ({ const Value t28783[] = {TX(1261), Value(2.0)}; invoke(t28782, NM(1135), SITE(18431), t28783, uint32_t(2)); }); })}; invoke(t28778, NM(292), SITE(18432), t28779, uint32_t(2)); }); })});
(void)({ const bool t28785 = ({ const bool t28784 = true; set(u_18696, NM(1139), Value(t28784), SITE(18433)); t28784; }); set(t_18695, NM(1139), Value(t28785), SITE(18434)); t28785; });
(void)({ const Value t28786 = TX(178); set(b_18697, NM(84), t28786, SITE(18435)); t28786; });
(void)({ const Value t28787 = TX(1385); set(b_18697, NM(723), t28787, SITE(18436)); t28787; });
(void)(co_await Each{({ const Value t28788 = S44_18693; ({ const Value t28789[] = {({ const Value t28790 = b_18697; ({ const Value t28791[] = {Value(1.0), ({ Obj* t28792 = object(2); copyInto(t28792, G.slow3_2175); t28792->put(NM(400), Value(true)); Value{t28792}; })}; invoke(t28790, NM(143), SITE(18437), t28791, uint32_t(2)); }); }), ({ const Value t28793 = a2_18694; ({ const Value t28794[] = {Value((-1.0)), G.slow3_2175}; invoke(t28793, NM(143), SITE(18438), t28794, uint32_t(2)); }); })}; invoke(t28788, NM(292), SITE(18439), t28789, uint32_t(2)); }); })});
co_return undefined;
}
Value w1839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 69584
Value f1927(Value x_18992, Value z_18993, Value L5_18943, Value w_18956, Value d_18957) { Globals& G = *now_; 
return ({ const Value t29931[] = {L5_18943, x_18992, z_18993, Value((num(w_18956) * 0.5)), Value((num(d_18957) * 0.6))}; call(G.deepIn_2196, undefined, t29931, uint32_t(5)); });
}
// function 72878
Value w1973(const Call& c) { Globals& G = *now_; (void)c;     Value p_19332 = c[0]; 
return ({ const Value t30922[] = {p_19332, Value(72.0)}; call(G.cells_2271, undefined, t30922, uint32_t(2)); });
}
// anvil 73205
Value w1980(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19509 = c[0]; Value W9_19510 = c[1]; Value seed2_19511 = c[2]; Value ph_19512 = c[3]; Value p_19513 = c[4]; const Value t31136 = c[5]; needObject(t31136); Value cx_19514 = get(t31136, NM(7), SITE(20192)); Value wa_19515 = get(t31136, NM(1239), SITE(20193)); Value k_19516 = get(t31136, NM(152), SITE(20194)); Value foot8_19517 = get(t31136, NM(191), SITE(20195)); Value far8_19518 = get(t31136, NM(214), SITE(20196)); Value wet7_19519 = get(t31136, NM(489), SITE(20197)); Value core2_19520 = get(t31136, NM(300), SITE(20198)); 
Value r4_19521 = ({ const Value t31137[] = {seed2_19511, Value(32.0)}; call(G.dice3_2282, undefined, t31137, uint32_t(2)); }); Value young2_19522 = ({ const Value t31141 = ({ Value t31139; t31139 = ({ const Value t31140 = p_19513; if (t31140.none()) goto L31138; get(t31140, NM(1050), SITE(20199)); }); L31138: t31139; }); !t31141.none() ? t31141 : Value(1.0); }); Value age2_19523 = (less(young2_19522, Value(1.0), 0) ? Value(0.0) : ({ const Value t31145 = ({ Value t31143; t31143 = ({ const Value t31144 = p_19513; if (t31144.none()) goto L31142; get(t31144, NM(1240), SITE(20200)); }); L31142: t31143; }); !t31145.none() ? t31145 : Value(1.0); })); Value s1_19524 = ({ const Value t31146[] = {seed2_19511, Value(21.0)}; call(G.hash_268, undefined, t31146, uint32_t(2)); }); Value s2_19525 = ({ const Value t31147[] = {seed2_19511, Value(22.0)}; call(G.hash_268, undefined, t31147, uint32_t(2)); }); Value ice_19526 = ({ const Value t31148[] = {age2_19523, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31148, uint32_t(3)); }); Value gone2_19527 = ({ const Value t31149[] = {age2_19523, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31149, uint32_t(3)); }); double al__19528 = ({ double t31151 = (num(cx_19514) - (num(W9_19510) * 0.05)); Jmin(t31151, (num(W9_19510) * num(({ const Value t31150[] = {Value(0.4), Value(0.54)}; call(r4_19521, undefined, t31150, uint32_t(2)); })))); }); double ar__19529 = ({ double t31153 = ((num(W9_19510) * 0.94) - num(cx_19514)); Jmin(t31153, (num(wa_19515) * num(({ const Value t31152[] = {Value(1.5), Value(2.1)}; call(r4_19521, undefined, t31152, uint32_t(2)); })))); }); double al_19530 = (truthy(far8_19518) ? ({ double t31154 = (num(cx_19514) - (num(W9_19510) * 0.03)); Jmin(t31154, num(element(far8_19518, 0.0))); }) : al__19528); double ar_19531 = (truthy(far8_19518) ? ({ double t31155 = ((num(W9_19510) * 0.97) - num(cx_19514)); Jmin(t31155, num(element(far8_19518, 1.0))); }) : ar__19529); Value top0_19532 = ({ const Value t31156[] = {Value(0.885), Value(0.915)}; call(r4_19521, undefined, t31156, uint32_t(2)); }); double dome3_19533 = ({ Value t31158 = ({ const Value t31157[] = {Value(0.018), Value(0.05)}; call(r4_19521, undefined, t31157, uint32_t(2)); }); (num(t31158) * (1.0 - num(gone2_19527))); }); Value droop_19534 = ({ const Value t31159[] = {Value(0.02), Value(0.06)}; call(r4_19521, undefined, t31159, uint32_t(2)); }); Value thin4_19535 = ({ const Value t31160[] = {Value(0.03), Value(0.05)}; call(r4_19521, undefined, t31160, uint32_t(2)); }); double rain2_19536 = ({ double t31169 = ({ double t31167 = ({ Value t31166 = ({ const Value t31164 = ({ Value t31162; t31162 = ({ const Value t31163 = p_19513; if (t31163.none()) goto L31161; get(t31163, NM(489), SITE(20201)); }); L31161: t31162; }); !t31164.none() ? t31164 : Value(1.0); }); (num(t31166) * num(({ const Value t31165 = wet7_19519; !t31165.none() ? t31165 : Value(1.0); }))); }); (t31167 * (1.0 - (0.5 * num(gone2_19527)))); }); (t31169 * num(({ const Value t31168[] = {young2_19522, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31168, uint32_t(3)); }))); }); double rx__19537 = (num(cx_19514) - (num(wa_19515) * num(({ const Value t31170[] = {Value(0.1), Value(0.5)}; call(r4_19521, undefined, t31170, uint32_t(2)); })))); double rw__19538 = (num(wa_19515) * num(({ const Value t31171[] = {Value(0.6), Value(0.95)}; call(r4_19521, undefined, t31171, uint32_t(2)); }))); double rx_19539 = (truthy(core2_19520) ? (num(cx_19514) - (num(wa_19515) * num(element(core2_19520, 0.0)))) : rx__19537); double rw_19540 = (truthy(core2_19520) ? (num(wa_19515) * num(element(core2_19520, 1.0))) : rw__19538);
return Value(function(w1981, "", 3, {body3_19509, cx_19514, Value(ar_19531), Value(al_19530), ice_19526, s1_19524, s2_19525, k_19516, gone2_19527, ph_19512, wa_19515, top0_19532, Value(dome3_19533), thin4_19535, droop_19534, foot8_19517, Value(rain2_19536), Value(rx_19539), Value(rw_19540)}, 2));
}
// here3 75752
Value f2043(double k_20433, double G23_20434, Value S44_20419, Value s2_20403) { Globals& G = *now_; 
return ({ const Value t32752[] = {({ const Value t32753[] = {S44_20419, Value(k_20433), Value((num(s2_20403) / G23_20434))}; call(G.noise_269, undefined, t32753, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32752, uint32_t(3)); });
}
// weatherOn 76803
Value f2050(Value world_20464, Value here3_20465, Value L5_20466, Value time_20467, Value s2_20468) { Globals& G = *now_; 
Value W9_20469 = get(world_20464, NM(693), SITE(21208));
if ((!truthy(get(world_20464, NM(756), SITE(21209))) || !truthy(({ Value t32803; t32803 = ({ const Value t32804 = W9_20469; if (t32804.none()) goto L32802; get(t32804, NM(1290), SITE(21210)); }); L32802: t32803; })))) {
return null;
}
Value q2_20470 = ({ const Value t32805 = G.views_2405; ({ const Value t32806[] = {world_20464}; invoke(t32805, NM(75), SITE(21211), t32806, uint32_t(1)); }); });
if (!truthy(q2_20470)) {
(void)({ const Value t32807 = G.views_2405; ({ const Value t32808[] = {world_20464, (q2_20470 = ({ const Value t32809[] = {world_20464}; construct(G.View_2408, t32809, uint32_t(1)); }))}; invoke(t32807, NM(76), SITE(21212), t32808, uint32_t(2)); }); });
}
(void)({ const Value t32810 = q2_20470; ({ const Value t32811[] = {here3_20465, L5_20466, time_20467, s2_20468}; invoke(t32810, NM(1289), SITE(21213), t32811, uint32_t(4)); }); });
return q2_20470;
}
// function 79154
Value w2083(const Call& c) { (void)c;   const Value c2_20645 = c.fn->held_()[0]; const Value Yb_20685 = c.fn->held_()[1];  Value p_20688 = c[0]; Value i_20689 = c[1]; 
return ({ const Value t33609 = c2_20645; const Value t33610 = element(t33609, (truthy(i_20689) ? TX(257) : TX(258))); ({ const Value t33611[] = {element(p_20688, 0.0), ({ const Value t33612[] = {p_20688}; call(Yb_20685, undefined, t33612, uint32_t(1)); })}; call(t33610, t33609, t33611, uint32_t(2)); }); });
}
// function 79166
Value w2089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_20698 = c.fn->held_()[0]; const Value sd_20666 = c.fn->held_()[1]; Box* e_20696 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_20700 = c[0]; 
return Value(({ double t33624 = (0.5 + (0.5 * num(t_20698))); (t33624 + (0.18 * num(({ const Value t33623[] = {sd_20666, Value((1014.0 + double(i32(num(e_20696->v)) & i32(7.0)))), Value((num(X_20700) / 6.0))}; call(G.noise_269, undefined, t33623, uint32_t(3)); })))); }));
}
// function 79185
Value w2095(const Call& c) { (void)c;   const Value c2_20645 = c.fn->held_()[0]; Box* e_20720 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20656 = c.fn->held_()[2]; const Value q2_20643 = c.fn->held_()[3]; const double mid6_20669 = num(c.fn->held_()[4]); const Value dip2_20668 = c.fn->held_()[5]; const Value sd_20666 = c.fn->held_()[6];  Value p_20723 = c[0]; Value i_20724 = c[1]; 
return ({ const Value t33643 = c2_20645; const Value t33644 = element(t33643, (truthy(i_20724) ? TX(257) : TX(258))); ({ const Value t33645[] = {element(p_20723, 0.0), Value(({ Value t33647 = element(p_20723, 1.0); (num(t33647) - (({ Value t33646 = e_20720->v; f2093(t33646, element(p_20723, 3.0), q2_20643, mid6_20669, dip2_20668, sd_20666); }) * num(m3_20656))); }))}; call(t33644, t33643, t33645, uint32_t(2)); }); });
}
// far8 79889
Value f2130(Value X_21060, Value world_21038) { Globals& G = *now_; 
return ({ const Value t34162[] = {({ const Value t34163 = world_21038; ({ const Value t34164[] = {X_21060}; invoke(t34163, NM(497), SITE(21995), t34164, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t34162, uint32_t(1)); });
}
Value w2130(const Call& c) { (void)c; const Value world_21038 = c.fn->held_()[0]; return Value(f2130(c[0], world_21038)); }
// lane3 80029
Value f2147(double l_21155, double n3_21151, Value world_21038) { 
return ((l_21155 < n3_21151) ? Value(function(w2148, "", 0, {Value(l_21155)}, 2)) : Value(function(w2149, "", 1, {world_21038, Value(l_21155), Value(n3_21151)}, 2)));
}
// function 80348
Value w2227(const Call& c) { (void)c;   const Value c2_21469 = c.fn->held_()[0]; const Value PX_21470 = c.fn->held_()[1]; const double X_21478 = num(c.fn->held_()[2]); const double z_21479 = num(c.fn->held_()[3]); const Value PY_21471 = c.fn->held_()[4]; const Value H7_21475 = c.fn->held_()[5];  const Value t34669 = listOf(c[0]); Value a2_21481 = element(t34669, 0.0); Value b_21482 = element(t34669, 1.0); Value k_21483 = c[1]; 
return ({ const Value t34670 = c2_21469; const Value t34671 = element(t34670, (truthy(k_21483) ? TX(257) : TX(258))); ({ const Value t34672[] = {({ const Value t34673[] = {add(Value(X_21478), a2_21481), add(Value(z_21479), b_21482)}; call(PX_21470, undefined, t34673, uint32_t(2)); }), ({ const Value t34674[] = {({ const Value t34675[] = {add(Value(X_21478), a2_21481)}; call(H7_21475, undefined, t34675, uint32_t(1)); }), add(Value(z_21479), b_21482)}; call(PY_21471, undefined, t34674, uint32_t(2)); })}; call(t34671, t34670, t34672, uint32_t(2)); }); });
}
// function 83145
Value w2311(const Call& c) { (void)c;   const double lit8_22632 = num(c.fn->held_()[0]);  Value v2_22692 = c[0]; 
return Value(((num(v2_22692) * lit8_22632) * 0.72));
}
// bays2 85652
Value f2500(Box* inTunnel_22243, Box* land2_22143, Box* X0_22261, Box* X1_22262, Box* along4_22357, Box* c2_22125, Box* PX_22161, Box* PY_22162, Value world_22127, Box* frost_22216, Value asphalt_22359, Box* L5_22183, Box* ground8_22219, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155, Box* snowy7_22215, Box* white2_22177) { Globals& G = *now_; 
if (truthy(inTunnel_22243->v)) {
return undefined;
}
for (Walk t41578(({ const Value t41579 = get(land2_22143->v, NM(271), SITE(26308)); ({ const Value t41580[] = {Value((num(X0_22261->v) - 10.0)), add(X1_22262->v, Value(10.0)), Value((-1.0))}; invoke(t41579, NM(1558), SITE(26309), t41580, uint32_t(3)); }); })); t41578.next();) { Value q2_24127 = t41578.now();
{
if (truthy(get(q2_24127, NM(487), SITE(26310)))) {
continue;
}
Value XS_24128 = ({ Value t41581 = get(q2_24127, NM(60), SITE(26311)); f2474(t41581, get(q2_24127, NM(129), SITE(26312)), Value(3.0)); });
(void)({ const Value t41582 = c2_22125->v; invoke(t41582, NM(119), SITE(26313), nullptr, uint32_t(0)); });
(void)({ const Value t41583 = XS_24128; ({ const Value t41584[] = {Value(function(w2503, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t41583, NM(21), SITE(26314), t41584, uint32_t(1)); }); });
{ double i_24135 = (num(lengthOf(XS_24128, SITE(26315))) - 1.0);
for (; (i_24135 >= 0.0); (i_24135 = (i_24135 - 1.0))) {
{
Value X_24136 = element(XS_24128, i_24135); double e_24137 = ({ double t41586 = f2501(X_24136, world_22127); (t41586 + f2502(X_24136, q2_24127)); });
(void)({ const Value t41587 = c2_22125->v; ({ const Value t41588[] = {f2588(X_24136, Value(e_24137), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(({ const Value t41589 = world_22127; ({ const Value t41590[] = {X_24136}; invoke(t41589, NM(42), SITE(26316), t41590, uint32_t(1)); }); }), Value(e_24137), yh_22158, H0_22155, f3_22146, dz_22138))}; invoke(t41587, NM(276), SITE(26317), t41588, uint32_t(2)); }); });
}
} }
(void)({ const Value t41591 = c2_22125->v; invoke(t41591, NM(277), SITE(26318), nullptr, uint32_t(0)); });
(void)({ Value t41597 = c2_22125->v; ({ const Value t41596 = ({ const Value t41592[] = {f2605((truthy(get(q2_24127, NM(1508), SITE(26320))) ? asphalt_22359 : ({ const Value t41593[] = {({ const Value t41594 = L5_22183->v; ({ const Value t41595[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41594, NM(193), SITE(26319), t41595, uint32_t(1)); }); }), ground8_22219->v, Value(0.3)}; call(G.mixc3_2567, undefined, t41593, uint32_t(3)); })), Value(0.9), snowy7_22215, white2_22177)}; call(G.css2_2566, undefined, t41592, uint32_t(1)); }); set(t41597, NM(27), t41596, SITE(26321)); t41596; }); });
(void)({ const Value t41598 = c2_22125->v; invoke(t41598, NM(204), SITE(26322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82701
Value w2638(const Call& c) { (void)c;   const Value X_24924 = c.fn->held_()[0];  Value i_24930 = c[0]; 
return Value((((equal(get(i_24930, NM(83), SITE(27428)), TX(492)) && !truthy(get(i_24930, NM(484), SITE(27429)))) && less(X_24924, get(i_24930, NM(103), SITE(27430)), 1)) && less(X_24924, get(i_24930, NM(101), SITE(27431)), 0)));
}
// little 82800
Value w2661(const Call& c) { (void)c;   Box* rests_22129 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22127 = c.fn->held_()[5]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line10_22222 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT11_22186 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_22354 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_22140 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_22355 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_22398 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn8_22142 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_22177 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_22356 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk4_22350 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_22349 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22135 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_22216 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_22211 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_22351 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st6_22128 = c.fn->held_()[29]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_22237 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big4_22230 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_22167 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along4_22357 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_22243 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box11_22126 = c.fn->held_()[39]; Box* right2_22160 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_22134 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_22145 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_22159 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X1_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_22221 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22181 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky3_22164 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps4_22196 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_22193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare2_22200 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_22202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_22201 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_22229 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_22165 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_22174 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_22173 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_22175 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_22178 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_22179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_22180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own9_22133 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len3_22144 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_22242 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_22256 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_22257 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across4_22309 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22217 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22220 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22227 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride6_22396 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22346 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22352 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_22400 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_22284 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__22233 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_22184 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_22231 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__22141 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_22215 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_22132 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_22191 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22170 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value q2_24991 = c[0]; 
return f2453(q2_24991, rests_22129, f3_22146, dz_22138, PX_22161, PY_22162, world_22127, land2_22143, line10_22222, airy2_22224, tone3_22226, L5_22183, c2_22125, SOFT11_22186, herd_22354, time_22140, here3_22153, dust2_22355, veh_22398, turn8_22142, white2_22177, blinkOn_22356, folk4_22350, looks_22349, RG_22139, v_22135, s2_22148, frost_22216, LEAFS2_22211, stroll2_22351, st6_22128, carX_22156, yh_22158, H0_22155, keep4_22237, big4_22230, sunX_22167, view10_22163, along4_22357, inTunnel_22243, box11_22126, right2_22160, vel_22134, k_22145, bot_22159, X0_22261, X1_22262, pale2_22221, here__22181, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, across4_22309, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, lives_22346, animal_22352, headlamp_22400, near14_22277, clearOf_22284, kit__22233, WX_22184, note2_22231, gone__22141, snowy7_22215, mo_22132, need3_22191, LIT6_22268, facing_22170, w_22130);
}
// end2 86803
Value f2718(Value s2_25357, double D11_25315, Value H7_25320, double i0_25317, double R6_25316) { 
double q2_25358 = std::floor((num(s2_25357) / D11_25315)); double f3_25359 = ((num(s2_25357) / D11_25315) - q2_25358);
return ({ Value t44066 = f2717(q2_25358, H7_25320, i0_25317, R6_25316); add(t44066, Value((({ Value t44065 = f2717((q2_25358 + 1.0), H7_25320, i0_25317, R6_25316); (num(t44065) - num(f2717(q2_25358, H7_25320, i0_25317, R6_25316))); }) * f3_25359))); });
}
// piste 88000
Value f2742(Value K2_25439, Value i_25440, Value T6_25441) { Globals& G = *now_; 
const Value t44114 = K2_25439; needObject(t44114); Value c2_25442 = get(t44114, NM(186), SITE(27965)); Value css12_25443 = get(t44114, NM(555), SITE(27966)); Value L5_25444 = get(t44114, NM(207), SITE(27967)); Value R6_25445 = ({ const Value t44115[] = {i_25440}; call(G.runOf_2743, undefined, t44115, uint32_t(1)); }); Value white2_25446 = ({ const Value t44116[] = {K2_25439}; call(G.snowy_2730, undefined, t44116, uint32_t(1)); }); Value zs_25447 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_25449 = f2743((-1.0), zs_25447, K2_25439, R6_25445); Value r4_25450 = f2743(1.0, zs_25447, K2_25439, R6_25445);
if ((({ Value t44121 = ({ const Value t44117 = global(NM(14), SITE(27968)); ({ Arr* t44118 = array(1); spread(t44118, ({ const Value t44119 = l_25449; ({ const Value t44120[] = {Value(function(w2745, "", 1, {}, 2))}; invoke(t44119, NM(16), SITE(27969), t44120, uint32_t(1)); }); })); const Value t44118r = invoke(t44117, NM(134), SITE(27970), t44118->a, uint32_t(t44118->n)); keep(t44118); t44118r; }); }); less(t44121, add(get(K2_25439, NM(595), SITE(27971)), Value(60.0)), 1); }) || ({ Value t44126 = ({ const Value t44122 = global(NM(14), SITE(27972)); ({ Arr* t44123 = array(1); spread(t44123, ({ const Value t44124 = r4_25450; ({ const Value t44125[] = {Value(function(w2746, "", 1, {}, 2))}; invoke(t44124, NM(16), SITE(27973), t44125, uint32_t(1)); }); })); const Value t44123r = invoke(t44122, NM(130), SITE(27974), t44123->a, uint32_t(t44123->n)); keep(t44123); t44123r; }); }); less(t44126, Value((num(get(get(K2_25439, NM(476), SITE(27975)), NM(7), SITE(27976))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t44127(listed({l_25449, r4_25450})); t44127.next();) { Value q2_25460 = t44127.now();
{ double n3_25461 = 1.0;
for (; ({ double t44129 = n3_25461; less(Value(t44129), lengthOf(q2_25460, SITE(27977)), 0); }); (n3_25461 = (n3_25461 + 1.0))) {
(void)({ Value t44132 = element(q2_25460, n3_25461); ({ const double t44131 = ({ Value t44130 = element(element(q2_25460, n3_25461), 1.0); Jmin(num(t44130), (num(element(element(q2_25460, (n3_25461 - 1.0)), 1.0)) - 0.3)); }); put(t44132, Value(1.0), Value(t44131)); t44131; }); });
} }
}
(void)({ const Value t44133 = c2_25442; invoke(t44133, NM(119), SITE(27978), nullptr, uint32_t(0)); });
(void)({ const Value t44134 = l_25449; ({ const Value t44135[] = {Value(function(w2747, "", 2, {c2_25442}, 2))}; invoke(t44134, NM(21), SITE(27979), t44135, uint32_t(1)); }); });
(void)({ const Value t44138 = ({ const Value t44137 = ({ const Value t44136 = r4_25450; invoke(t44136, NM(74), SITE(27980), nullptr, uint32_t(0)); }); invoke(t44137, NM(59), SITE(27981), nullptr, uint32_t(0)); }); ({ const Value t44139[] = {Value(function(w2748, "", 1, {c2_25442}, 2))}; invoke(t44138, NM(21), SITE(27982), t44139, uint32_t(1)); }); });
(void)({ const Value t44140 = c2_25442; invoke(t44140, NM(277), SITE(27983), nullptr, uint32_t(0)); });
Value g_25451 = ({ const Value t44141 = c2_25442; ({ const Value t44142[] = {Value(0.0), element(element(l_25449, 0.0), 1.0), Value(0.0), element(({ const Value t44143 = l_25449; ({ const Value t44144[] = {Value((-1.0))}; invoke(t44143, NM(81), SITE(27984), t44144, uint32_t(1)); }); }), 1.0)}; invoke(t44141, NM(301), SITE(27985), t44142, uint32_t(4)); }); }); Value a2_25452 = (truthy(white2_25446) ? ({ const Value t44145 = K2_25439; ({ const Value t44146[] = {get(L5_25444, NM(104), SITE(27986)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_25444, NM(576), SITE(27987))))))}; invoke(t44145, NM(556), SITE(27988), t44146, uint32_t(3)); }); }) : ({ const Value t44147 = L5_25444; ({ const Value t44148[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t44147, NM(193), SITE(27989), t44148, uint32_t(1)); }); })); Value b_25453 = (truthy(white2_25446) ? ({ const Value t44149 = K2_25439; ({ const Value t44150[] = {a2_25452, get(L5_25444, NM(579), SITE(27990)), Value(0.35)}; invoke(t44149, NM(556), SITE(27991), t44150, uint32_t(3)); }); }) : ({ const Value t44151 = K2_25439; ({ const Value t44152[] = {({ const Value t44153 = L5_25444; ({ const Value t44154[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t44153, NM(193), SITE(27992), t44154, uint32_t(1)); }); }), get(L5_25444, NM(579), SITE(27993)), Value(0.3)}; invoke(t44151, NM(556), SITE(27994), t44152, uint32_t(3)); }); }));
(void)({ const Value t44155 = g_25451; ({ const Value t44156[] = {Value(0.0), ({ const Value t44157[] = {({ const Value t44158 = K2_25439; ({ const Value t44159[] = {a2_25452, get(L5_25444, NM(104), SITE(27995)), Value((truthy(white2_25446) ? 0.0 : (0.3 * (1.0 - num(get(L5_25444, NM(576), SITE(27996)))))))}; invoke(t44158, NM(556), SITE(27997), t44159, uint32_t(3)); }); })}; call(css12_25443, undefined, t44157, uint32_t(1)); })}; invoke(t44155, NM(45), SITE(27998), t44156, uint32_t(2)); }); });
(void)({ const Value t44160 = g_25451; ({ const Value t44161[] = {Value(1.0), ({ const Value t44162[] = {({ const Value t44163 = K2_25439; ({ const Value t44164[] = {b_25453, get(L5_25444, NM(104), SITE(27999)), Value((truthy(white2_25446) ? 0.0 : (0.3 * (1.0 - num(get(L5_25444, NM(576), SITE(28000)))))))}; invoke(t44163, NM(556), SITE(28001), t44164, uint32_t(3)); }); })}; call(css12_25443, undefined, t44162, uint32_t(1)); })}; invoke(t44160, NM(45), SITE(28002), t44161, uint32_t(2)); }); });
(void)({ const Value t44165 = g_25451; set(c2_25442, NM(27), t44165, SITE(28003)); t44165; });
(void)({ const Value t44166 = c2_25442; invoke(t44166, NM(204), SITE(28004), nullptr, uint32_t(0)); });
if (truthy(white2_25446)) {
{
(void)({ const Value t44167 = c2_25442; invoke(t44167, NM(119), SITE(28005), nullptr, uint32_t(0)); });
{ Box* u_25465 = box(Value((-3.0)));
for (bool t44168 = false;; t44168 = true) { if (t44168) { u_25465 = box(u_25465->v); (u_25465->v = Value((num(u_25465->v) + 1.0)));
 } if (!less(u_25465->v, Value(3.0), 2)) break;
(void)({ const Value t44171 = ({ const Value t44169 = zs_25447; ({ const Value t44170[] = {Value(0.0), Value(9.0)}; invoke(t44169, NM(74), SITE(28006), t44170, uint32_t(2)); }); }); ({ const Value t44172[] = {Value(function(w2749, "", 2, {R6_25445, Value(reinterpret_cast<uint64_t>(u_25465), 0), c2_25442, K2_25439}, 2))}; invoke(t44171, NM(21), SITE(28007), t44172, uint32_t(1)); }); });
} }
(void)({ const Value t44176 = ({ const Value t44173[] = {({ const Value t44174 = K2_25439; ({ const Value t44175[] = {get(L5_25444, NM(104), SITE(28008)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_25444, NM(576), SITE(28009))))))}; invoke(t44174, NM(556), SITE(28010), t44175, uint32_t(3)); }); }), Value(0.3)}; call(css12_25443, undefined, t44173, uint32_t(2)); }); set(c2_25442, NM(289), t44176, SITE(28011)); t44176; });
(void)({ const double t44177 = 0.8; set(c2_25442, NM(290), Value(t44177), SITE(28012)); t44177; });
(void)({ const Value t44178 = c2_25442; invoke(t44178, NM(291), SITE(28013), nullptr, uint32_t(0)); });
}
}
for (Walk t44179(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t44179.next();) { Value z_25469 = t44179.now();
for (Walk t44180(listed({Value((-1.0)), Value(1.0)})); t44180.next();) { Value d_25470 = t44180.now();
{
Value P15_25471 = ({ const Value t44181[] = {K2_25439, ({ Value t44186 = ({ const Value t44182 = R6_25445; ({ const Value t44183[] = {z_25469}; invoke(t44182, NM(477), SITE(28014), t44183, uint32_t(1)); }); }); add(t44186, Value((num(d_25470) * ((num(({ const Value t44184 = R6_25445; ({ const Value t44185[] = {z_25469}; invoke(t44184, NM(4), SITE(28015), t44185, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_25469, get(i_25440, NM(492), SITE(28016))}; call(G.at7_2729, undefined, t44181, uint32_t(4)); });
(void)({ const Value t44187 = P15_25471; ({ const Value t44188[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_25446) ? (less(d_25470, Value(0.0), 1) ? G.RED10_2724 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_25471, NM(302), SITE(28017))))))}; invoke(t44187, NM(210), SITE(28018), t44188, uint32_t(3)); }); });
}
}
}
bool lateRun_25454 = (Jmod(Jmod(num(({ Value t44189 = get(get(K2_25439, NM(500), SITE(28019)), NM(629), SITE(28020)); add(t44189, Value(double(i32((num(get(get(K2_25439, NM(268), SITE(28021)), NM(174), SITE(28022))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_25455 = (((less(get(L5_25444, NM(65), SITE(28023)), Value(0.3), 1) && lateRun_25454) && less(get(K2_25439, NM(488), SITE(28024)), Value(16.0), 1)) && less(get(K2_25439, NM(488), SITE(28025)), Value(21.6), 0));
if (truthy(({ const Value t44190 = white2_25446; !truthy(t44190) ? t44190 : Value(night11_25455); }))) {
for (Walk t44191(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t44191.next();) { Value z_25472 = t44191.now();
{
Value P15_25473 = ({ const Value t44192[] = {K2_25439, Value((({ Value t44197 = ({ const Value t44193 = R6_25445; ({ const Value t44194[] = {z_25472}; invoke(t44193, NM(477), SITE(28026), t44194, uint32_t(1)); }); }); (num(t44197) - (num(({ const Value t44195 = R6_25445; ({ const Value t44196[] = {z_25472}; invoke(t44195, NM(4), SITE(28027), t44196, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_25472, Value(3.0)}; call(G.at7_2729, undefined, t44192, uint32_t(4)); });
(void)({ const Value t44198 = P15_25473; ({ const Value t44199[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t44198, NM(210), SITE(28028), t44199, uint32_t(3)); }); });
(void)({ const Value t44200 = P15_25473; ({ const Value t44201[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t44200, NM(133), SITE(28029), t44201, uint32_t(5)); }); });
(void)({ const Value t44202 = P15_25473; ({ const Value t44203[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t44202, NM(572), SITE(28030), t44203, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t44205 = ({ const Value t44204 = white2_25446; !truthy(t44204) ? t44204 : Value(less(get(L5_25444, NM(65), SITE(28031)), Value(0.3), 1)); }); !truthy(t44205) ? t44205 : Value(!night11_25455); }))) {
{
Value a3_25474 = ({ const Value t44206[] = {K2_25439, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_1164, undefined, t44206, uint32_t(4)); }); double z_25475 = (150.0 + ((130.0 * num(add(get(a3_25474, NM(7), SITE(28032)), Value(1.0)))) / 2.0)); Value P15_25476 = ({ const Value t44207[] = {K2_25439, add(({ const Value t44208 = R6_25445; ({ const Value t44209[] = {Value(z_25475)}; invoke(t44208, NM(477), SITE(28033), t44209, uint32_t(1)); }); }), Value(6.0)), Value(z_25475)}; call(G.at7_2729, undefined, t44207, uint32_t(3)); });
(void)({ const Value t44210 = P15_25476; ({ const Value t44211[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED10_2724}; invoke(t44210, NM(476), SITE(28034), t44211, uint32_t(5)); }); });
(void)({ const Value t44212 = P15_25476; ({ const Value t44213[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t44212, NM(476), SITE(28035), t44213, uint32_t(5)); }); });
(void)({ const Value t44214 = P15_25476; ({ const Value t44215[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t44214, NM(476), SITE(28036), t44215, uint32_t(5)); }); });
(void)({ const Value t44216 = P15_25476; ({ const Value t44217[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t44216, NM(133), SITE(28037), t44217, uint32_t(5)); }); });
(void)({ const Value t44218 = P15_25476; ({ const Value t44219[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t44218, NM(572), SITE(28038), t44219, uint32_t(5)); }); });
}
}
if (truthy(white2_25446)) {
{
if ((less(get(L5_25444, NM(630), SITE(28039)), Value(0.0), 1) || night11_25455)) {
{ Box* j_25477 = box(Value(15.0));
for (bool t44220 = false;; t44220 = true) { if (t44220) { j_25477 = box(j_25477->v); (j_25477->v = Value((num(j_25477->v) - 1.0)));
 } if (!less(j_25477->v, Value(0.0), 3)) break;
{
double u_25479 = Jmod(num(({ double t44222 = ({ Value t44221 = get(K2_25439, NM(502), SITE(28040)); (num(t44221) / (40.0 + (26.0 * num(f2750(1.0, i_25440, j_25477))))); }); add(Value(t44222), f2750(2.0, i_25440, j_25477)); })), 1.0); double z_25480 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_25479)))); double f3_25481 = ({ double t44224 = ({ Value t44223 = get(K2_25439, NM(502), SITE(28041)); (num(t44223) * (1.1 + (0.5 * num(f2750(3.0, i_25440, j_25477))))); }); (t44224 + (6.0 * num(f2750(4.0, i_25440, j_25477)))); }); Value w_25482 = ({ const Value t44225 = R6_25445; ({ const Value t44226[] = {Value(z_25480)}; invoke(t44225, NM(4), SITE(28042), t44226, uint32_t(1)); }); }); Value X_25483 = ({ Value t44229 = ({ const Value t44227 = R6_25445; ({ const Value t44228[] = {Value(z_25480)}; invoke(t44227, NM(477), SITE(28043), t44228, uint32_t(1)); }); }); add(t44229, Value((num(w_25482) * ((0.22 * std::sin(f3_25481)) + (0.22 * (num(f2750(5.0, i_25440, j_25477)) - 0.5)))))); }); double m3_25484 = ({ Value t44230 = get(K2_25439, NM(116), SITE(28044)); (num(t44230) / num(add(Value(z_25480), get(K2_25439, NM(587), SITE(28045))))); }); double s2_25485 = ((1.72 * m3_25484) * (less(f2750(6.0, i_25440, j_25477), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_25485 < 1.6)) {
continue;
}
Value x_25486 = ({ const Value t44231 = K2_25439; ({ const Value t44232[] = {X_25483, Value(z_25480)}; invoke(t44231, NM(592), SITE(28046), t44232, uint32_t(2)); }); }); Value y_25487 = ({ const Value t44233 = K2_25439; ({ const Value t44234[] = {({ const Value t44235 = get(K2_25439, NM(104), SITE(28047)); ({ const Value t44236[] = {X_25483, Value(z_25480)}; invoke(t44235, NM(81), SITE(28048), t44236, uint32_t(2)); }); }), Value(z_25480)}; invoke(t44233, NM(593), SITE(28049), t44234, uint32_t(2)); }); }); double lean6_25488 = std::cos(f3_25481);
if (((s2_25485 > 5.0) && (std::fabs(lean6_25488) < 0.55))) {
(void)({ double t44237 = (num(x_25486) - ((Jsign(std::sin(f3_25481)) * s2_25485) * 0.3)); double t44238 = (num(y_25487) - (s2_25485 * 0.08)); Value t44239 = listed({Value(236.0), Value(240.0), Value(244.0)}); f425(c2_25442, Value(t44237), Value(t44238), (s2_25485 * 0.22), t44239, Value(0.4), j_25477->v); });
}
(void)({ const Value t44240[] = {K2_25439, x_25486, y_25487, Value(s2_25485), Value(lean6_25488), ({ const Value t44241[] = {({ const Value t44242 = L5_25444; ({ const Value t44243[] = {({ const Value t44244[] = {({ Value t44246 = G.SUITS2_2727; element(t44246, Jmod(num(({ Value t44245 = j_25477->v; add(t44245, get(i_25440, NM(492), SITE(28050))); })), 9.0)); })}; call(G.hex6_2745, undefined, t44244, uint32_t(1)); })}; invoke(t44242, NM(193), SITE(28051), t44243, uint32_t(1)); }); })}; call(css12_25443, undefined, t44241, uint32_t(1)); }), Value(less(f2750(7.0, i_25440, j_25477), Value(0.3), 0))}; call(G.rider3_2744, undefined, t44240, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t44247 = c2_25442; invoke(t44247, NM(119), SITE(28052), nullptr, uint32_t(0)); });
{ double n3_25490 = 0.0;
for (; (n3_25490 <= 60.0); (n3_25490 = (n3_25490 + 1.0))) {
{
double z_25491 = (95.0 * std::exp(((std::log(5.0) * n3_25490) / 60.0))); Value X_25492 = ({ Value t44254 = ({ const Value t44249 = R6_25445; ({ const Value t44250[] = {Value(z_25491)}; invoke(t44249, NM(477), SITE(28053), t44250, uint32_t(1)); }); }); add(t44254, Value(({ double t44253 = (num(({ const Value t44251 = R6_25445; ({ const Value t44252[] = {Value(z_25491)}; invoke(t44251, NM(4), SITE(28054), t44252, uint32_t(1)); }); })) * 0.36); (t44253 * std::sin((n3_25490 * 0.62))); }))); });
(void)({ const Value t44255 = c2_25442; const Value t44256 = element(t44255, (truthy(n3_25490) ? TX(257) : TX(258))); ({ const Value t44257[] = {({ const Value t44258 = K2_25439; ({ const Value t44259[] = {X_25492, Value(z_25491)}; invoke(t44258, NM(592), SITE(28055), t44259, uint32_t(2)); }); }), ({ const Value t44260 = K2_25439; ({ const Value t44261[] = {({ const Value t44262 = get(K2_25439, NM(104), SITE(28056)); ({ const Value t44263[] = {X_25492, Value(z_25491)}; invoke(t44262, NM(81), SITE(28057), t44263, uint32_t(2)); }); }), Value(z_25491)}; invoke(t44260, NM(593), SITE(28058), t44261, uint32_t(2)); }); })}; call(t44256, t44255, t44257, uint32_t(2)); }); });
}
} }
(void)({ const Value t44266 = ({ const Value t44264 = T6_25441; ({ const Value t44265[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t44264, NM(559), SITE(28059), t44265, uint32_t(1)); }); }); set(c2_25442, NM(289), t44266, SITE(28060)); t44266; });
(void)({ const double t44267 = 2.2; set(c2_25442, NM(290), Value(t44267), SITE(28061)); t44267; });
(void)({ const Value t44268 = TX(225); set(c2_25442, NM(303), t44268, SITE(28062)); t44268; });
(void)({ const Value t44269 = c2_25442; invoke(t44269, NM(291), SITE(28063), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44271 = ({ const Value t44270[] = {K2_25439}; call(G.out3_2731, undefined, t44270, uint32_t(1)); }); !truthy(t44271) ? t44271 : Value(less(get(L5_25444, NM(630), SITE(28064)), Value(0.0), 1)); }))) {
{ double j_25493 = 0.0;
for (; (j_25493 < 5.0); (j_25493 = (j_25493 + 1.0))) {
{
double u_25494 = Jmod(({ double t44275 = (num(get(K2_25439, NM(502), SITE(28065))) / 48.0); (t44275 + (({ double t44274 = j_25493; (t44274 + (0.8 * num(({ const Value t44273[] = {Value(j_25493), get(i_25440, NM(492), SITE(28066))}; call(G.hash_268, undefined, t44273, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_25495 = (60.0 * (1.0 - u_25494)); double z_25496 = (95.0 * std::exp(((std::log(5.0) * n3_25495) / 60.0))); Value X_25497 = ({ Value t44280 = ({ const Value t44276 = R6_25445; ({ const Value t44277[] = {Value(z_25496)}; invoke(t44276, NM(477), SITE(28067), t44277, uint32_t(1)); }); }); add(t44280, Value(((num(({ const Value t44278 = R6_25445; ({ const Value t44279[] = {Value(z_25496)}; invoke(t44278, NM(4), SITE(28068), t44279, uint32_t(1)); }); })) * 0.36) * std::sin((n3_25495 * 0.62))))); }); Value P15_25498 = ({ const Value t44281[] = {K2_25439, X_25497, Value(z_25496), Value(j_25493)}; call(G.at7_2729, undefined, t44281, uint32_t(4)); }); double dir_25499 = ((std::cos((n3_25495 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_25500 = ((std::fabs(std::sin((n3_25495 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_25498, NM(302), SITE(28069)), Value(1.1), 0)) {
continue;
}
for (Walk t44282(listed({Value((-0.55)), Value(0.55)})); t44282.next();) { Value b2_25501 = t44282.now();
(void)({ const Value t44283 = P15_25498; ({ const Value t44284[] = {b2_25501, Value((0.36 + f3_25500)), Value(0.34), null}; invoke(t44283, NM(349), SITE(28070), t44284, uint32_t(4)); }); });
}
(void)({ const Value t44285 = P15_25498; ({ const Value t44286[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_25500))}), listed({Value((-0.1)), Value((0.85 + f3_25500))}), listed({Value(0.4), Value((0.9 + f3_25500))}), listed({Value(0.55), Value((0.36 + f3_25500))})})}), ({ Value t44287 = G.SUITS__2742; element(t44287, Jmod(j_25493, 6.0)); }), Value(1.2)}; invoke(t44285, NM(210), SITE(28071), t44286, uint32_t(3)); }); });
(void)({ const Value t44288 = P15_25498; ({ const Value t44289[] = {Value((-0.2)), Value((0.95 + f3_25500)), Value((0.25 * dir_25499)), Value((1.5 + f3_25500)), Value(0.36), ({ Value t44290 = G.SUITS__2742; element(t44290, Jmod((j_25493 + 2.0), 6.0)); })}; invoke(t44288, NM(563), SITE(28072), t44289, uint32_t(6)); }); });
(void)({ const Value t44291 = P15_25498; ({ const Value t44292[] = {Value((0.34 * dir_25499)), Value((1.72 + f3_25500)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t44291, NM(349), SITE(28073), t44292, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2742(const Call& c) { (void)c;  return Value(f2742(c[0], c[1], c[2])); }
// r4 103133
Value f3158(double n3_28413, double id_28404) { Globals& G = *now_; 
return ({ const Value t50577[] = {Value(id_28404), Value(n3_28413), Value(91.0)}; call(G.hash_268, undefined, t50577, uint32_t(3)); });
}
// function 103251
Value w3167(const Call& c) { (void)c;   const double X_28482 = num(c.fn->held_()[0]); const Value wide4_28480 = c.fn->held_()[1];  Value q2_28486 = c[0]; 
return Value(((equal(get(q2_28486, NM(83), SITE(31888)), TX(616)) && less(get(q2_28486, NM(493), SITE(31889)), Value(90.0), 0)) && ({ double t50618 = std::fabs(((X_28482 + 2.6) - num(get(q2_28486, NM(103), SITE(31890))))); less(Value(t50618), ({ const Value t50617 = element(wide4_28480, get(q2_28486, NM(478), SITE(31891))); truthy(t50617) ? t50617 : Value(9.0); }), 0); })));
}
// function 103642
Value w3182(const Call& c) { (void)c;     Value q2_28651 = c[0]; 
return ({ const Value t50998 = get(q2_28651, NM(1696), SITE(32095)); truthy(t50998) ? t50998 : Value(0.0); });
}
// r4 103748
Value f3192(double e_28758, Value sd_28744, Value z_28732, Box* i_28750) { Globals& G = *now_; 
return ({ const Value t51201[] = {sd_28744, add(add(Value(2340.0), z_28732), Value(e_28758)), i_28750->v}; call(G.hash_268, undefined, t51201, uint32_t(3)); });
}
// over13 103803
Value f3196(Value K2_28776, Value n3_28777, Value z_28778, Value i0_28779, Value N8_28780, Value x02_28781, Value dx_28782, Value SP_28783, Value Y_28784) { Globals& G = *now_; 
(void)({ const Value t51270 = G.view5_3256; ({ const Value t51271[] = {K2_28776, n3_28777, z_28778, i0_28779, N8_28780, x02_28781, dx_28782, SP_28783, Y_28784}; invoke(t51270, NM(159), SITE(32267), t51271, uint32_t(9)); }); });
Value A3_28785 = ({ Value t51272 = get(K2_28776, NM(646), SITE(32268)); element(t51272, get(K2_28776, NM(647), SITE(32269))); }); Value B14_28786 = ({ Value t51273 = get(K2_28776, NM(646), SITE(32270)); element(t51273, get(K2_28776, NM(649), SITE(32271))); });
if (truthy(({ const bool t51274 = equal(z_28778, Value(15000.0)); !t51274 ? Value(t51274) : f3197(TX(2196), A3_28785, B14_28786); }))) {
(void)f3172(K2_28776);
}
if (truthy(({ const Value t51275 = element(G.FIELD3_3280, z_28778); !truthy(t51275) ? t51275 : f3197(TX(2197), A3_28785, B14_28786); }))) {
(void)f3178(K2_28776, z_28778, i0_28779, N8_28780, x02_28781, dx_28782, SP_28783, Y_28784);
}
if (truthy(({ const bool t51276 = ((equal(z_28778, Value(150.0)) || equal(z_28778, Value(95.0))) || equal(z_28778, Value(68.0))); !t51276 ? Value(t51276) : f3197(TX(2198), A3_28785, B14_28786); }))) {
(void)f3184(K2_28776, z_28778, i0_28779, N8_28780, x02_28781, dx_28782, SP_28783, Y_28784);
}
if (truthy(({ const bool t51277 = (((equal(z_28778, Value(1800.0)) || equal(z_28778, Value(900.0))) || equal(z_28778, Value(480.0))) || equal(z_28778, Value(260.0))); !t51277 ? Value(t51277) : f3197(TX(1991), A3_28785, B14_28786); }))) {
(void)({ const Value t51278[] = {K2_28776, z_28778, i0_28779, N8_28780, x02_28781, dx_28782, SP_28783, Y_28784}; call(G.skyline3_7729, undefined, t51278, uint32_t(8)); });
}
return undefined;
}
Value w3196(const Call& c) { (void)c;  return Value(f3196(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 104117
Value w3219(const Call& c) { (void)c;   const Value c2_28971 = c.fn->held_()[0]; const Value PX_28975 = c.fn->held_()[1]; const double z_28980 = num(c.fn->held_()[2]); const double m3_28981 = num(c.fn->held_()[3]); const Value PY_28976 = c.fn->held_()[4]; const Value world_28974 = c.fn->held_()[5];  Value X_29020 = c[0]; Value i_29021 = c[1]; 
return ({ const Value t51896 = c2_28971; const Value t51897 = element(t51896, (truthy(i_29021) ? TX(257) : TX(258))); ({ const Value t51898[] = {({ const Value t51899[] = {X_29020, Value(z_28980)}; call(PX_28975, undefined, t51899, uint32_t(2)); }), Value((f3217(X_29020, PY_28976, world_28974, z_28980, m3_28981) + (0.35 * m3_28981)))}; call(t51897, t51896, t51898, uint32_t(2)); }); });
}
// r4 105724
Value f3263(Value n3_29427, Value world_29404, Box* i_29421) { Globals& G = *now_; 
return ({ const Value t52665[] = {get(world_29404, NM(492), SITE(32950)), add(Value(2550.0), n3_29427), i_29421->v}; call(G.hash_268, undefined, t52665, uint32_t(3)); });
}
Value w3263(const Call& c) { (void)c; const Value world_29404 = c.fn->held_()[0]; Box* i_29421 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3263(c[0], world_29404, i_29421)); }
// canal 109748
Value f3290(Value K2_29661) { Globals& G = *now_; 
const Value t53166 = K2_29661; needObject(t53166); Value c2_29662 = get(t53166, NM(186), SITE(33250)); Value css12_29663 = get(t53166, NM(555), SITE(33251)); Value mixc18_29664 = get(t53166, NM(556), SITE(33252)); Value L5_29665 = get(t53166, NM(207), SITE(33253)); Value PX_29666 = get(t53166, NM(592), SITE(33254)); Value PY_29667 = get(t53166, NM(593), SITE(33255)); Value world_29668 = get(t53166, NM(500), SITE(33256)); Value box11_29669 = get(t53166, NM(476), SITE(33257)); Value right2_29670 = get(t53166, NM(595), SITE(33258)); Value f3_29671 = get(t53166, NM(116), SITE(33259)); Value dz_29672 = get(t53166, NM(587), SITE(33260)); double st6_29673 = 8.0; double z1_29674 = 79.0; double z0_29675 = 56.5; double m3_29676 = (num(f3_29671) / num(add(Value(z1_29674), dz_29672))); double a2_29677 = (std::floor((({ Value t53169 = get(K2_29661, NM(103), SITE(33261)); (num(t53169) - (({ Value t53168 = ({ const Value t53167[] = {get(K2_29661, NM(103), SITE(33262)), Value(z1_29674)}; call(PX_29666, undefined, t53167, uint32_t(2)); }); (num(t53168) - num(get(box11_29669, NM(7), SITE(33263)))); }) / m3_29676)); }) / st6_29673)) - 2.0); double b_29678 = (std::ceil((num(({ Value t53171 = get(K2_29661, NM(103), SITE(33264)); add(t53171, Value(((num(right2_29670) - num(({ const Value t53170[] = {get(K2_29661, NM(103), SITE(33265)), Value(z1_29674)}; call(PX_29666, undefined, t53170, uint32_t(2)); }))) / m3_29676))); })) / st6_29673)) + 2.0);
Box* l_29681 = box(Value(array()));
Value water5_29682 = (truthy(get(L5_29665, NM(602), SITE(33269))) ? ({ const Value t53172[] = {get(L5_29665, NM(579), SITE(33266)), get(L5_29665, NM(13), SITE(33267)), Value(0.35)}; call(mixc18_29664, undefined, t53172, uint32_t(3)); }) : get(L5_29665, NM(579), SITE(33268)));

{ double i_29691 = a2_29677;
for (; (i_29691 <= b_29678); (i_29691 = (i_29691 + 1.0))) {
{
double X_29692 = (i_29691 * st6_29673);
if (f3292(X_29692, K2_29661)) {
(void)({ const Value t53174 = l_29681->v; ({ const Value t53175[] = {Value(X_29692)}; invoke(t53174, NM(2), SITE(33270), t53175, uint32_t(1)); }); });
} else {
(void)f3293(l_29681, c2_29662, PX_29666, z1_29674, PY_29667, z0_29675, css12_29663, mixc18_29664, water5_29682, L5_29665, K2_29661, world_29668);
}
}
} }
(void)f3293(l_29681, c2_29662, PX_29666, z1_29674, PY_29667, z0_29675, css12_29663, mixc18_29664, water5_29682, L5_29665, K2_29661, world_29668);
(void)({ const Value t53176 = c2_29662; invoke(t53176, NM(119), SITE(33271), nullptr, uint32_t(0)); });
{ double e_29693 = 0.0;
for (; (e_29693 < 3.0); (e_29693 = (e_29693 + 1.0))) {
{
double z_29694 = (75.0 - (e_29693 * 6.0)); double m22_29695 = (num(f3_29671) / num(add(Value(z_29694), dz_29672)));
{ double i_29696 = (a2_29677 * 3.0);
for (; (i_29696 <= (b_29678 * 3.0)); (i_29696 = (i_29696 + 1.0))) {
{
double X_29697 = ((num(({ double t53180 = i_29696; add(Value(t53180), ({ const Value t53179[] = {get(world_29668, NM(492), SITE(33272)), Value((1680.0 + e_29693)), Value(i_29696)}; call(G.hash_268, undefined, t53179, uint32_t(3)); })); })) * st6_29673) / 3.0); Value n3_29698 = ({ const Value t53181[] = {get(world_29668, NM(492), SITE(33273)), Value((1683.0 + e_29693)), Value((X_29697 / 26.0))}; call(G.noise_269, undefined, t53181, uint32_t(3)); });
if ((less(n3_29698, Value(0.12), 0) || !f3292(X_29697, K2_29661))) {
continue;
}
Value x_29699 = ({ const Value t53182[] = {Value(X_29697), Value(z_29694)}; call(PX_29666, undefined, t53182, uint32_t(2)); }); Value y_29700 = ({ const Value t53183[] = {f3291(Value(X_29697), K2_29661, world_29668), Value(z_29694)}; call(PY_29667, undefined, t53183, uint32_t(2)); }); double w_29701 = ((0.3 + (0.3 * num(({ const Value t53184[] = {get(world_29668, NM(492), SITE(33274)), Value(1686.0), Value(i_29696), Value(e_29693)}; call(G.hash_268, undefined, t53184, uint32_t(4)); })))) * m22_29695);
(void)({ const Value t53185 = c2_29662; ({ const Value t53186[] = {add(x_29699, Value(w_29701)), y_29700}; invoke(t53185, NM(326), SITE(33275), t53186, uint32_t(2)); }); });
(void)({ const Value t53187 = c2_29662; ({ const Value t53188[] = {x_29699, y_29700, Value(w_29701), Value(Jmax(0.7, (w_29701 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t53187, NM(324), SITE(33276), t53188, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53193 = ({ const Value t53189[] = {({ const Value t53190[] = {({ const Value t53191 = L5_29665; ({ const Value t53192[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53191, NM(193), SITE(33277), t53192, uint32_t(1)); }); }), get(L5_29665, NM(104), SITE(33278)), Value(0.15)}; call(mixc18_29664, undefined, t53190, uint32_t(3)); })}; call(css12_29663, undefined, t53189, uint32_t(1)); }); set(c2_29662, NM(27), t53193, SITE(33279)); t53193; });
(void)({ const Value t53194 = c2_29662; invoke(t53194, NM(204), SITE(33280), nullptr, uint32_t(0)); });
return undefined;
}
// fronts11 111476
Value f3315(Value K2_29914) { Globals& G = *now_; 
const Value t53633 = K2_29914; needObject(t53633); Value world_29915 = get(t53633, NM(500), SITE(33570)); Value right2_29916 = get(t53633, NM(595), SITE(33571)); Value box11_29917 = get(t53633, NM(476), SITE(33572)); Value PX_29918 = get(t53633, NM(592), SITE(33573)); Value PY_29919 = get(t53633, NM(593), SITE(33574)); Value f3_29920 = get(t53633, NM(116), SITE(33575)); Value dz_29921 = get(t53633, NM(587), SITE(33576)); Value s2_29922 = get(t53633, NM(103), SITE(33577)); Value around2_29923 = get(t53633, NM(450), SITE(33578)); Value clearOf_29924 = get(t53633, NM(598), SITE(33579)); Value c2_29925 = get(t53633, NM(186), SITE(33580)); double z_29926 = 60.0; double m3_29927 = (num(f3_29920) / num(add(Value(z_29926), dz_29921))); Value mat5_29928 = ({ const Value t53634[] = {K2_29914}; call(G.near6_3183, undefined, t53634, uint32_t(1)); }); Value ink2_29929 = ({ const Value t53635 = K2_29914; ({ const Value t53636[] = {get(K2_29914, NM(49), SITE(33581)), Value(0.7)}; invoke(t53635, NM(555), SITE(33582), t53636, uint32_t(2)); }); }); Value wide4_29931 = made(SHAPE(538), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53637[] = {K2_29914, TX(492)}; call(G.either_3456, undefined, t53637, uint32_t(2)); }))) {
{
if ((({ Value t53639 = ({ Value t53638 = get(K2_29914, NM(646), SITE(33583)); element(t53638, get(K2_29914, NM(647), SITE(33584))); }); equal(t53639, get(get(get(world_29915, NM(104), SITE(33585)), NM(675), SITE(33586)), NM(1713), SITE(33587))); }) || ({ Value t53641 = ({ Value t53640 = get(K2_29914, NM(646), SITE(33588)); element(t53640, get(K2_29914, NM(649), SITE(33589))); }); equal(t53641, get(get(get(world_29915, NM(104), SITE(33590)), NM(675), SITE(33591)), NM(1713), SITE(33592))); }))) {
(void)f3317(18.0, true, G.hotel2_7770, s2_29922, PX_29918, z_29926, box11_29917, m3_29927, right2_29916, world_29915, K2_29914, c2_29925, ink2_29929, clearOf_29924, around2_29923, wide4_29931, PY_29919, mat5_29928);
}
if ((({ Value t53643 = ({ Value t53642 = get(K2_29914, NM(646), SITE(33593)); element(t53642, get(K2_29914, NM(647), SITE(33594))); }); equal(t53643, get(get(get(world_29915, NM(104), SITE(33595)), NM(675), SITE(33596)), NM(487), SITE(33597))); }) || ({ Value t53645 = ({ Value t53644 = get(K2_29914, NM(646), SITE(33598)); element(t53644, get(K2_29914, NM(649), SITE(33599))); }); equal(t53645, get(get(get(world_29915, NM(104), SITE(33600)), NM(675), SITE(33601)), NM(487), SITE(33602))); }))) {
(void)f3317(12.5, false, G.conch_7771, s2_29922, PX_29918, z_29926, box11_29917, m3_29927, right2_29916, world_29915, K2_29914, c2_29925, ink2_29929, clearOf_29924, around2_29923, wide4_29931, PY_29919, mat5_29928);
}
}
}
return undefined;
}
Value w3315(const Call& c) { (void)c;  return Value(f3315(c[0])); }
// deco 111477
bool f3316(double X_29933, Value world_29915) { 
return equal(get(({ const Value t53646 = world_29915; ({ const Value t53647[] = {Value(X_29933), Value(12.0)}; invoke(t53646, NM(81), SITE(33603), t53647, uint32_t(2)); }); }), NM(650), SITE(33604)), TX(2246));
}
// tar2 111493
Value f3320(Value K2_29945) { Globals& G = *now_; 
if (truthy(({ const bool t53669 = !truthy(({ const Value t53668[] = {K2_29945, TX(492)}; call(G.either_3456, undefined, t53668, uint32_t(2)); })); t53669 ? Value(t53669) : get(K2_29945, NM(503), SITE(33615)); }))) {
return undefined;
}
const Value t53670 = K2_29945; needObject(t53670); Value world_29946 = get(t53670, NM(500), SITE(33616)); Value box11_29947 = get(t53670, NM(476), SITE(33617)); Value right2_29948 = get(t53670, NM(595), SITE(33618)); Value PX_29949 = get(t53670, NM(592), SITE(33619)); Value f3_29950 = get(t53670, NM(116), SITE(33620)); Value dz_29951 = get(t53670, NM(587), SITE(33621)); Value s2_29952 = get(t53670, NM(103), SITE(33622)); Value z_29953 = add(get(K2_29945, NM(1598), SITE(33623)), Value(3.6)); double m3_29954 = (num(f3_29950) / num(add(z_29953, dz_29951))); double G23_29955 = 7.4; double a2_29956 = (std::floor(((num(s2_29952) - (({ Value t53672 = ({ const Value t53671[] = {s2_29952, z_29953}; call(PX_29949, undefined, t53671, uint32_t(2)); }); (num(t53672) - num(get(box11_29947, NM(7), SITE(33624)))); }) / m3_29954)) / G23_29955)) - 1.0); double b_29957 = (std::ceil((num(add(s2_29952, Value(((num(right2_29948) - num(({ const Value t53673[] = {s2_29952, z_29953}; call(PX_29949, undefined, t53673, uint32_t(2)); }))) / m3_29954)))) / G23_29955)) + 1.0);
{ Box* i_29958 = box(Value(a2_29956));
for (bool t53674 = false;; t53674 = true) { if (t53674) { i_29958 = box(i_29958->v); (i_29958->v = Value((num(i_29958->v) + 1.0)));
 } if (!less(i_29958->v, Value(b_29957), 2)) break;
{
double X_29959 = (num(i_29958->v) * G23_29955); Value t_29962 = ({ const Value t53675[] = {K2_29945, Value(X_29959), Value((X_29959 + 9.0))}; call(G.homeAt_1029, undefined, t53675, uint32_t(3)); });
if (((!truthy(t_29962) || !truthy(({ const Value t53676 = K2_29945; ({ const Value t53677[] = {Value(X_29959), Value(20.0)}; invoke(t53676, NM(598), SITE(33625), t53677, uint32_t(2)); }); }))) || ({ Value t53680 = f3321(0.0, world_29946, i_29958); less(t53680, Value((equal(get(({ const Value t53678 = world_29946; ({ const Value t53679[] = {Value(X_29959), Value(12.0)}; invoke(t53678, NM(81), SITE(33626), t53679, uint32_t(2)); }); }), NM(650), SITE(33627)), TX(2246)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29963 = ({ Value t53681 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1735), TX(138), TX(187)}); element(t53681, double(i32((f3322(1.0, i_29958, world_29946) * 10.0)) | i32(0.0))); });
(void)({ const Value t53682[] = {K2_29945, made(SHAPE(521), {k_29963, Value(X_29959), Value((less(f3321(2.0, world_29946, i_29958), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53683 = G.COATS5_3438; element(t53683, double(i32((f3322(3.0, i_29958, world_29946) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29953, Value(function(w3323, "", 1, {world_29946}, 2))}; call(G.park_3437, undefined, t53682, uint32_t(4)); });
}
} }
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0])); }
// function 115408
Value w3408(const Call& c) { (void)c;   const Value eager_30649 = c.fn->held_()[0]; Box* S44_30646 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30736 = c[0]; Value k_30737 = c[1]; 
return ({ const Value t55735 = ({ const Value t55734 = m3_30736; !truthy(t55734) ? t55734 : Value(f3404(k_30737, S44_30646)); }); !truthy(t55735) ? t55735 : Value(less(element(eager_30649, k_30737), Value(5.0), 0)); });
}
// function 117048
Value w3443(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30991 = c.fn->held_()[0];  Value B14_30993 = c[0]; 
return ({ const Value t56144 = G.TOWER2_3653; const Value t56145 = element(t56144, get(D11_30991, NM(83), SITE(35025))); ({ const Value t56146[] = {B14_30993, get(D11_30991, NM(4), SITE(35026)), get(D11_30991, NM(140), SITE(35027)), get(D11_30991, NM(1728), SITE(35028))}; call(t56145, t56144, t56146, uint32_t(4)); }); });
}
// function 117560
Value w3493(const Call& c) { (void)c;   const double X_31342 = num(c.fn->held_()[0]); const Value K2_31254 = c.fn->held_()[1]; const Value Q6_31255 = c.fn->held_()[2]; const double z_31344 = num(c.fn->held_()[3]); const Value r4_31341 = c.fn->held_()[4]; const Value busy3_31261 = c.fn->held_()[5];   
{ double e_31352 = 0.0;
for (; (e_31352 < 2.0); (e_31352 = (e_31352 + 1.0))) {
{
double x_31353 = ((X_31342 + (e_31352 * 3.0)) - 1.5);
(void)f3512(K2_31254, Q6_31255, x_31353, z_31344, less(({ const Value t56996[] = {Value((5.0 + e_31352))}; call(r4_31341, undefined, t56996, uint32_t(1)); }), busy3_31261, 0));
}
} }
return undefined;
}
// mixc 118619
Value w3621(const Call& c) { (void)c;     Value p_32095 = c[0]; 
return p_32095;
}
// fb2 118857
double f3645(double k_32242, double x_32243, double y_32244, Value sd_32235) { Globals& G = *now_; 
double v_32245 = 0.0; double a2_32246 = 0.55;
{ double o_32247 = 0.0;
for (; (o_32247 < 4.0); (o_32247 = (o_32247 + 1.0))) {
{
double q3_32248 = Jpow(2.0, o_32247); double u_32249 = ((std::cos(x_32243) * 2.1) * q3_32248); double z_32250 = ((std::sin(x_32243) * 2.1) * q3_32248);
(void)(v_32245 = ({ double t59151 = v_32245; (t59151 + (({ double t59150 = a2_32246; (t59150 * num(({ Value t59149 = ({ const Value t59147[] = {sd_32235, Value((k_32242 + o_32247)), Value(((u_32249 * 1.7) + ((y_32244 * 2.3) * q3_32248)))}; call(G.noise_269, undefined, t59147, uint32_t(3)); }); add(t59149, ({ const Value t59148[] = {sd_32235, Value(((k_32242 + o_32247) + 9.0)), Value((((z_32250 * 1.9) - ((y_32244 * 1.7) * q3_32248)) + 40.0))}; call(G.noise_269, undefined, t59148, uint32_t(3)); })); }))); }) * 0.7)); }));
(void)(a2_32246 = (a2_32246 * 0.5));
}
} }
return v_32245;
}
// heaven3 118904
Value f3646(Value E2_32265) { Globals& G = *now_; 
const Value t59152 = E2_32265; needObject(t59152); Value w_32266 = get(t59152, NM(500), SITE(36881)); Value s2_32267 = get(t59152, NM(103), SITE(36882)); Value c2_32268 = get(t59152, NM(186), SITE(36883)); Value L5_32269 = get(t59152, NM(207), SITE(36884)); Value box11_32270 = get(t59152, NM(476), SITE(36885)); Value right2_32271 = get(t59152, NM(595), SITE(36886)); Value yh_32272 = get(t59152, NM(856), SITE(36887)); Value turn8_32273 = get(t59152, NM(639), SITE(36888)); Value f3_32274 = get(t59152, NM(116), SITE(36889)); Value time_32275 = get(t59152, NM(502), SITE(36890)); double view10_32276 = (num(({ const Value t59153 = w_32266; ({ const Value t59154[] = {s2_32267}; invoke(t59153, NM(694), SITE(36891), t59154, uint32_t(1)); }); })) - (M_PI / 2.0)); double big4_32277 = (num(f3_32274) / 444.0); double near14_32278 = M_PI;
if (less(get(L5_32269, NM(607), SITE(36892)), Value(0.02), 1)) {
{
Value el2_32284 = f3644(get(w_32266, NM(492), SITE(36893))); double px3_32285 = (truthy(get(get(E2_32265, NM(268), SITE(36896)), NM(15), SITE(36897))) ? Jmin((M_PI * 0.99), (((num(right2_32271) - num(get(box11_32270, NM(7), SITE(36894)))) / 2.0) / num(f3_32274))) : std::atan((((num(right2_32271) - num(get(box11_32270, NM(7), SITE(36895)))) / 2.0) / num(f3_32274)))); double top3_32286 = std::atan(((num(yh_32272) - num(get(box11_32270, NM(8), SITE(36898)))) / num(f3_32274)));
if (truthy(el2_32284)) {
{
double X0_32287 = ({ double t59155 = Jmod((Jmod(((view10_32276 - px3_32285) / G.TAU50_3738), 1.0) + 1.0), 1.0); (t59155 * G.NW_3752); }); double W9_32288 = ({ double t59156 = ((2.0 * px3_32285) / G.TAU50_3738); (t59156 * G.NW_3752); }); double y02_32289 = Jmax(0.0, ((0.5 - (top3_32286 / 2.2)) * G.NH_3753)); double y12_32290 = (0.5 * G.NH_3753); double one11_32291 = Jmin(W9_32288, (G.NW_3752 - X0_32287)); double cut3_32292 = ((one11_32291 / W9_32288) * (num(right2_32271) - num(get(box11_32270, NM(7), SITE(36899)))));
(void)({ const double t59157 = (0.8 * num(get(L5_32269, NM(607), SITE(36900)))); set(c2_32268, NM(30), Value(t59157), SITE(36901)); t59157; });
(void)({ const Value t59158 = TX(742); set(c2_32268, NM(517), t59158, SITE(36902)); t59158; });
(void)({ const bool t59159 = true; set(c2_32268, NM(1258), Value(t59159), SITE(36903)); t59159; });
(void)({ const Value t59160 = c2_32268; ({ const Value t59161[] = {el2_32284, Value(X0_32287), Value(y02_32289), Value(one11_32291), Value((y12_32290 - y02_32289)), get(box11_32270, NM(7), SITE(36904)), get(box11_32270, NM(8), SITE(36905)), Value(cut3_32292), Value((num(yh_32272) - num(get(box11_32270, NM(8), SITE(36906)))))}; invoke(t59160, NM(47), SITE(36907), t59161, uint32_t(9)); }); });
if ((one11_32291 < (W9_32288 - 0.01))) {
(void)({ const Value t59162 = c2_32268; ({ const Value t59163[] = {el2_32284, Value(0.0), Value(y02_32289), Value((W9_32288 - one11_32291)), Value((y12_32290 - y02_32289)), add(get(box11_32270, NM(7), SITE(36908)), Value(cut3_32292)), get(box11_32270, NM(8), SITE(36909)), Value(((num(right2_32271) - num(get(box11_32270, NM(7), SITE(36910)))) - cut3_32292)), Value((num(yh_32272) - num(get(box11_32270, NM(8), SITE(36911)))))}; invoke(t59162, NM(47), SITE(36912), t59163, uint32_t(9)); }); });
}
(void)({ const double t59164 = 1.0; set(c2_32268, NM(30), Value(t59164), SITE(36913)); t59164; });
(void)({ const Value t59165 = TX(524); set(c2_32268, NM(517), t59165, SITE(36914)); t59165; });
}
}
}
}
{
double sway2_32293 = ({ double t59168 = ({ double t59166 = ((num(get(get(E2_32265, NM(268), SITE(36915)), NM(174), SITE(36916))) / 24.0) / 27.3); (t59166 * G.TAU50_3738); }); (t59168 + (6.0 * num(({ const Value t59167[] = {get(w_32266, NM(492), SITE(36917)), Value(1.0)}; call(G.hash_268, undefined, t59167, uint32_t(2)); })))); }); double az_32294 = (f3647((near14_32278 + (0.06 * std::sin(sway2_32293))), MISSING, view10_32276) - 0.1); double el2_32295 = (0.245 + (0.035 * std::cos(sway2_32293))); Value p_32296 = ({ const Value t59169[] = {Value(az_32294), Value(el2_32295)}; call(turn8_32273, undefined, t59169, uint32_t(2)); }); double r4_32297 = (19.0 * big4_32277);
if (truthy(p_32296)) {
{
Value sun_32298 = get(get(E2_32265, NM(602), SITE(36918)), NM(575), SITE(36919)); Value li_32299 = f3639(made(SHAPE(586), {made(SHAPE(587), {({ Obj* t59170 = object(2); copyInto(t59170, sun_32298); t59170->put(NM(608), Value((view10_32276 + (1.35 * std::atan((1.5 * ({ double t59173 = (num(get(sun_32298, NM(608), SITE(36920))) - view10_32276); (t59173 - ({ double t59172 = G.TAU50_3738; (t59172 * Jround(({ double t59171 = (num(get(sun_32298, NM(608), SITE(36921))) - view10_32276); (t59171 / G.TAU50_3738); }))); })); }))))))); Value{t59170}; })})}), az_32294, el2_32295, undefined);
(void)({ const double t59174 = Jmax(0.2, num(element(li_32299, 1.0))); put(li_32299, Value(1.0), Value(t59174)); t59174; });
(void)({ Value t59177 = glue({TX(2349), Value(Jround((r4_32297 * 4.0))), TX(254), ({ const Value t59175 = element(li_32299, 0.0); ({ const Value t59176[] = {Value(2.0)}; invoke(t59175, NM(437), SITE(36922), t59176, uint32_t(1)); }); }), TX(254), element(li_32299, 1.0)}); Value t59178 = element(p_32296, 0.0); Value t59179 = element(p_32296, 1.0); f3638(E2_32265, t59177, t59178, t59179, (56.0 * big4_32277), (56.0 * big4_32277), 1.0, Value(function(w3648, "", 1, {Value(r4_32297), li_32299}, 2))); });
}
}
}
Value C7_32280 = f3636(w_32266, s2_32267);
if (truthy(C7_32280)) {
{
double az_32302 = f3647((near14_32278 + ({ double t59180 = (less(f3649(2.0, C7_32280), Value(0.5), 0) ? (-1.0) : 1.0); (t59180 * (0.5 + (0.4 * num(f3649(3.0, C7_32280))))); })), MISSING, view10_32276); double el2_32303 = (0.26 + (0.1 * num(f3649(4.0, C7_32280)))); Value p_32304 = ({ const Value t59181[] = {Value(az_32302), Value(el2_32303)}; call(turn8_32273, undefined, t59181, uint32_t(2)); }); Value q2_32305 = ({ const Value t59182[] = {get(get(get(E2_32265, NM(602), SITE(36923)), NM(575), SITE(36924)), NM(608), SITE(36925)), get(get(get(E2_32265, NM(602), SITE(36926)), NM(575), SITE(36927)), NM(605), SITE(36928))}; call(turn8_32273, undefined, t59182, uint32_t(2)); }); const Value t59183 = listOf(f3639(E2_32265, az_32302, el2_32303, undefined)); Value a2_32306 = element(t59183, 0.0);
if (truthy(p_32304)) {
{
Value away3_32308 = (truthy(q2_32305) ? Value(({ double t59186 = ({ Value t59184 = element(p_32304, 1.0); (num(t59184) - num(element(q2_32305, 1.0))); }); std::atan2(t59186, ({ Value t59185 = element(p_32304, 0.0); (num(t59185) - num(element(q2_32305, 0.0))); })); })) : add(a2_32306, Value(M_PI)));
{
double x_32310 = std::cos(num(away3_32308)); double y_32311 = std::sin(num(away3_32308)); double low9_32312 = 0.42;
if ((y_32311 > low9_32312)) {
(void)(away3_32308 = Value((((x_32310 < 0.0) || ((x_32310 == 0.0) && less(f3649(7.0, C7_32280), Value(0.5), 0))) ? (M_PI - std::asin(low9_32312)) : std::asin(low9_32312))));
}
}
(void)({ const Value t59187 = c2_32268; invoke(t59187, NM(35), SITE(36929), nullptr, uint32_t(0)); });
(void)({ const Value t59188 = c2_32268; ({ const Value t59189[] = {element(p_32304, 0.0), element(p_32304, 1.0)}; invoke(t59188, NM(187), SITE(36930), t59189, uint32_t(2)); }); });
(void)({ const Value t59190 = c2_32268; ({ const Value t59191[] = {away3_32308}; invoke(t59190, NM(279), SITE(36931), t59191, uint32_t(1)); }); });
double W9_32309 = ((110.0 + (70.0 * num(f3649(5.0, C7_32280)))) * big4_32277);
(void)({ const Value t59193 = ({ const Value t59192[] = {Value(0.7), Value(1.0), get(L5_32269, NM(607), SITE(36932))}; call(G.mix3_265, undefined, t59192, uint32_t(3)); }); set(c2_32268, NM(30), t59193, SITE(36933)); t59193; });
if (less(f3649(6.0, C7_32280), Value(0.5), 0)) {
(void)({ const Value t59194 = c2_32268; ({ const Value t59195[] = {Value(1.0), Value((-1.0))}; invoke(t59194, NM(188), SITE(36934), t59195, uint32_t(2)); }); });
}
(void)f3642(c2_32268, W9_32309);
(void)({ const Value t59196 = c2_32268; invoke(t59196, NM(40), SITE(36935), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3650(E2_32265, view10_32276, turn8_32273, big4_32277);
return undefined;
}
Value w3646(const Call& c) { (void)c;  return Value(f3646(c[0])); }
// r4 120787
Value f3718(double q2_32926, Value sd_32895, Value n3_32868, Box* i_32917) { Globals& G = *now_; 
return ({ const Value t60700[] = {sd_32895, add(add(Value(3060.0), n3_32868), Value((q2_32926 * 50.0))), i_32917->v}; call(G.hash_268, undefined, t60700, uint32_t(3)); });
}
// function 122650
Value w3786(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_33391 = c.fn->held_()[0]; const Value o_33416 = c.fn->held_()[1]; const Value H22_33382 = c.fn->held_()[2]; const Value Y_33369 = c.fn->held_()[3]; const Value c2_33370 = c.fn->held_()[4]; const Value x02_33366 = c.fn->held_()[5]; const Value SP_33368 = c.fn->held_()[6]; const Value sd_33379 = c.fn->held_()[7]; const Value n3_33362 = c.fn->held_()[8]; const Value i0_33364 = c.fn->held_()[9]; const Value dx_33367 = c.fn->held_()[10]; const Value z_33363 = c.fn->held_()[11]; const Value here3_33384 = c.fn->held_()[12];  Value l_33419 = c[0]; 
{ double r4_33420 = 1.0;
for (; less(Value(r4_33420), G23_33391, 0); (r4_33420 = (r4_33420 + 1.0))) {
{
bool pen__33421 = false;
{ double e_33422 = 0.0;
for (; ({ double t61623 = e_33422; less(Value(t61623), lengthOf(l_33419, SITE(38373)), 0); }); (e_33422 = (e_33422 + 1.0))) {
{
Value i_33423 = element(l_33419, e_33422); double v_33424 = (num(({ Value t61624 = add(Value(r4_33420), o_33416); add(t61624, Value(f3785(i_33423, sd_33379, n3_33362, i0_33364, dx_33367, z_33363))); })) / num(G23_33391)); double k_33425 = (((v_33424 * v_33424) * 0.45) + (v_33424 * 0.55)); double g_33426 = (({ Value t61625 = element(H22_33382, i_33423); (num(t61625) - num(element(Y_33369, i_33423))); }) / num(G23_33391));
if (((v_33424 < 0.0) || (v_33424 > 1.0))) {
{
(void)(pen__33421 = false);
continue;
}
}
if ((g_33426 < 1.3)) {
{
if (pen__33421) {
{
Value q2_33427 = ({ double t61626 = (num(i_33423) - 1.0); f3783(Value(t61626), i_33423, (1.3 * num(G23_33391)), here3_33384, H22_33382, Y_33369, x02_33366, SP_33368); });
if (truthy(q2_33427)) {
(void)({ const Value t61627 = c2_33370; ({ const Value t61628[] = {element(q2_33427, 0.0), ({ const Value t61629[] = {element(q2_33427, 1.0), element(q2_33427, 2.0), Value(k_33425)}; call(G.mix3_265, undefined, t61629, uint32_t(3)); })}; invoke(t61627, NM(276), SITE(38374), t61628, uint32_t(2)); }); });
}
}
}
(void)(pen__33421 = false);
continue;
}
}
if (truthy(({ const bool t61630 = !pen__33421; !t61630 ? Value(t61630) : Value(e_33422); }))) {
{
Value q2_33428 = ({ double t61631 = (num(i_33423) - 1.0); f3783(i_33423, Value(t61631), (1.3 * num(G23_33391)), here3_33384, H22_33382, Y_33369, x02_33366, SP_33368); });
if (truthy(q2_33428)) {
{
(void)({ const Value t61632 = c2_33370; ({ const Value t61633[] = {element(q2_33428, 0.0), ({ const Value t61634[] = {element(q2_33428, 1.0), element(q2_33428, 2.0), Value(k_33425)}; call(G.mix3_265, undefined, t61634, uint32_t(3)); })}; invoke(t61632, NM(326), SITE(38375), t61633, uint32_t(2)); }); });
(void)(pen__33421 = true);
}
}
}
}
(void)({ const Value t61635 = c2_33370; const Value t61636 = element(t61635, (pen__33421 ? TX(257) : TX(258))); ({ const Value t61637[] = {add(x02_33366, Value((num(i_33423) * num(SP_33368)))), ({ const Value t61638[] = {element(Y_33369, i_33423), element(H22_33382, i_33423), Value(k_33425)}; call(G.mix3_265, undefined, t61638, uint32_t(3)); })}; call(t61636, t61635, t61637, uint32_t(2)); }); });
(void)(pen__33421 = true);
}
} }
}
} }
return undefined;
}
// woods3 122704
Value f3789(Value K2_33445, Value n3_33446, Value z_33447, Value i0_33448, Value N8_33449, Value x02_33450, Value dx_33451, Value SP_33452, Value Y_33453) { Globals& G = *now_; 
const Value t61656 = K2_33445; needObject(t61656); Value c2_33454 = get(t61656, NM(186), SITE(38385)); Value L5_33455 = get(t61656, NM(207), SITE(38386)); Value css12_33456 = get(t61656, NM(555), SITE(38387)); Value mixc18_33457 = get(t61656, NM(556), SITE(38388)); Value world_33458 = get(t61656, NM(500), SITE(38389)); Value land2_33459 = get(t61656, NM(104), SITE(38390)); Value PY_33460 = get(t61656, NM(593), SITE(38391)); Value tone3_33461 = get(t61656, NM(372), SITE(38392)); Value G23_33462 = element(G.CROWN_3963, z_33447); double m3_33463 = ({ Value t61657 = get(K2_33445, NM(116), SITE(38393)); (num(t61657) / num(add(z_33447, get(K2_33445, NM(587), SITE(38394))))); }); Value sd_33464 = get(world_33458, NM(492), SITE(38395)); Value R6_33465 = element(get(land2_33459, NM(855), SITE(38396)), n3_33446); double a2_33466 = (std::floor(((num(i0_33448) * num(dx_33451)) / num(G23_33462))) - 13.0); double b_33467 = (std::ceil(((num(add(i0_33448, N8_33449)) * num(dx_33451)) / num(G23_33462))) + 13.0); Value W_2_33468 = construct(global(NM(679), SITE(38397)), nullptr, uint32_t(0)); Value fall3_33471 = ({ const Value t61658[] = {K2_33445}; call(G.seasonHue_3964, undefined, t61658, uint32_t(1)); }); Value top3_33472 = Value(array()); Value kind3_33473 = Value(array()); Value all6_33474 = Value(array()); Value TH2_33475 = Value(array()); Value low9_33476 = (truthy(({ const Value t61662 = get(({ Value t61660 = get(K2_33445, NM(646), SITE(38398)); element(t61660, get(K2_33445, NM(647), SITE(38399))); }), NM(724), SITE(38400)); truthy(t61662) ? t61662 : get(({ Value t61661 = get(K2_33445, NM(646), SITE(38401)); element(t61661, get(K2_33445, NM(649), SITE(38402))); }), NM(724), SITE(38403)); })) ? ({ const Value t61659[] = {Value(0.6), z_33447}; call(PY_33460, undefined, t61659, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33477 = get(get(world_33458, NM(104), SITE(38404)), NM(1187), SITE(38405)); Value room9_33478 = ({ const Value t61667 = ({ const Value t61665 = ({ const Value t61663 = get(K2_33445, NM(450), SITE(38406)); ({ const Value t61664[] = {Value(function(w3794, "", 1, {z_33447, world_33458}, 2))}; invoke(t61663, NM(70), SITE(38407), t61664, uint32_t(1)); }); }); ({ const Value t61666[] = {Value(function(w3795, "", 1, {B14_33477, z_33447}, 2))}; invoke(t61665, NM(16), SITE(38408), t61666, uint32_t(1)); }); }); ({ const Value t61668[] = {({ const Value t61671 = ({ const Value t61669 = get(K2_33445, NM(450), SITE(38409)); ({ const Value t61670[] = {Value(function(w3796, "", 1, {}, 2))}; invoke(t61669, NM(70), SITE(38410), t61670, uint32_t(1)); }); }); ({ const Value t61672[] = {Value(function(w3797, "", 1, {z_33447}, 2))}; invoke(t61671, NM(16), SITE(38411), t61672, uint32_t(1)); }); })}; invoke(t61667, NM(358), SITE(38412), t61668, uint32_t(1)); }); });
bool any2_33479 = false; double left_33480 = 16.0;
{ double i_33502 = a2_33466;
for (; (i_33502 <= b_33467); (i_33502 = (i_33502 + 1.0))) {
{
double X_33503 = (i_33502 * num(G23_33462)); Value H7_33504 = f3792(((X_33503 / num(dx_33451)) - num(i0_33448)), R6_33465, land2_33459, n3_33446, K2_33445, i0_33448); double k0_33505 = std::floor((X_33503 / 160.0)); double up6_33506 = (num(H7_33504) - num(({ const Value t61674 = world_33458; ({ const Value t61675[] = {Value(X_33503)}; invoke(t61674, NM(42), SITE(38413), t61675, uint32_t(1)); }); }))); Value D11_33507 = f3788(world_33458, n3_33446, i_33502, X_33503); Value g_33508 = get(D11_33507, NM(127), SITE(38414)); Value p_33509 = ({ const Value t61676[] = {f3790(k0_33505, W_2_33468, world_33458), f3790((k0_33505 + 1.0), W_2_33468, world_33458), Value(((X_33503 / 160.0) - k0_33505))}; call(G.mix3_265, undefined, t61676, uint32_t(3)); });
(void)({ double t61681 = (i_33502 - a2_33466); ({ const double t61680 = (less(p_33509, Value(0.05), 0) ? 0.0 : ({ Value t61679 = ({ const Value t61677[] = {Value((up6_33506 + (7.0 * num(g_33508)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61677, uint32_t(3)); }); (num(t61679) * num(({ const Value t61678[] = {add(p_33509, Value((num(g_33508) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61678, uint32_t(3)); }))); })); put(top3_33472, Value(t61681), Value(t61680)); t61680; }); });
for (Walk t61682(room9_33478); t61682.next();) { const Value t61683 = listOf(t61682.now()); Value S44_33510 = element(t61683, 0.0); Value W9_33511 = element(t61683, 1.0);
{
double e_33512 = (std::fabs((X_33503 - num(S44_33510))) - num(W9_33511));
if ((e_33512 < 14.0)) {
(void)({ const Value t61684 = top3_33472; const Value t61685 = Value((i_33502 - a2_33466)); const Value t61686 = element(t61684, t61685); const double t61687 = (num(t61686) * num(({ const Value t61688[] = {Value((e_33512 / 14.0))}; call(G.clamp4_264, undefined, t61688, uint32_t(1)); }))); put(t61684, t61685, Value(t61687)); t61687; });
}
}
}
(void)({ double t61690 = (i_33502 - a2_33466); ({ const Value t61689 = get(D11_33507, NM(83), SITE(38415)); put(kind3_33473, Value(t61690), t61689); t61689; }); });
(void)({ const Value t61691 = D11_33507; put(all6_33474, Value((i_33502 - a2_33466)), t61691); t61691; });
if (less(element(top3_33472, (i_33502 - a2_33466)), Value(0.1), 1)) {
(void)(any2_33479 = true);
}
}
} }
if (!any2_33479) {
return undefined;
}
Value z2_33481 = element(made(SHAPE(607), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33447); double dx2_33482 = ({ double t61692 = (5.0 * num(z2_33481)); (t61692 / num(get(K2_33445, NM(116), SITE(38416)))); }); Value n22_33483 = add(n3_33446, Value(1.0)); Value R22_33484 = element(get(land2_33459, NM(855), SITE(38417)), n22_33483); Value p0_33485 = ({ const Value t61693 = K2_33445; ({ const Value t61694[] = {get(K2_33445, NM(103), SITE(38418)), z2_33481}; invoke(t61693, NM(592), SITE(38419), t61694, uint32_t(2)); }); }); double bands_33488 = (less(z_33447, Value(1000.0), 1) ? 6.0 : (less(z_33447, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33489 = listed({({ const Value t61695[] = {z_33447, ({ const Value t61696 = K2_33445; ({ const Value t61697[] = {({ const Value t61698 = L5_33455; ({ const Value t61699[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61698, NM(193), SITE(38420), t61699, uint32_t(1)); }); }), Value(0.8)}; invoke(t61696, NM(584), SITE(38421), t61697, uint32_t(2)); }); })}; call(tone3_33461, undefined, t61695, uint32_t(2)); }), ({ const Value t61700[] = {z_33447, ({ const Value t61701 = K2_33445; ({ const Value t61702[] = {({ const Value t61703 = L5_33455; ({ const Value t61704[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61703, NM(193), SITE(38422), t61704, uint32_t(1)); }); }), Value(0.8)}; invoke(t61701, NM(584), SITE(38423), t61702, uint32_t(2)); }); })}; call(tone3_33461, undefined, t61700, uint32_t(2)); }), ({ const Value t61705[] = {z_33447, ({ const Value t61706 = K2_33445; ({ const Value t61707[] = {({ const Value t61708 = L5_33455; ({ const Value t61709[] = {element(fall3_33471, 0.0)}; invoke(t61708, NM(193), SITE(38424), t61709, uint32_t(1)); }); }), Value(0.9)}; invoke(t61706, NM(584), SITE(38425), t61707, uint32_t(2)); }); })}; call(tone3_33461, undefined, t61705, uint32_t(2)); }), ({ const Value t61710[] = {z_33447, ({ const Value t61711 = K2_33445; ({ const Value t61712[] = {({ const Value t61713 = L5_33455; ({ const Value t61714[] = {element(fall3_33471, 1.0)}; invoke(t61713, NM(193), SITE(38426), t61714, uint32_t(1)); }); }), Value(0.9)}; invoke(t61711, NM(584), SITE(38427), t61712, uint32_t(2)); }); })}; call(tone3_33461, undefined, t61710, uint32_t(2)); })});
(void)({ const Value t61715 = c2_33454; invoke(t61715, NM(35), SITE(38428), nullptr, uint32_t(0)); });
(void)({ const double t61716 = 0.7; set(c2_33454, NM(290), Value(t61716), SITE(38429)); t61716; });

{ Box* q2_33521 = box(Value(0.0));
for (bool t61717 = false;; t61717 = true) { if (t61717) { q2_33521 = box(q2_33521->v); (q2_33521->v = Value((num(q2_33521->v) + 1.0)));
 } if (!less(q2_33521->v, Value(bands_33488), 0)) break;
{
Value sets2_33522 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33523 = box(Value(a2_33466));
for (bool t61718 = false;; t61718 = true) { if (t61718) { i_33523 = box(i_33523->v); (i_33523->v = Value((num(i_33523->v) + 1.0)));
 } if (!less(i_33523->v, Value(b_33467), 2)) break;
{
Value t_33524 = ({ Value t61719 = i_33523->v; f3800(num(t61719), num(q2_33521->v), a2_33466, b_33467, TH2_33475, all6_33474, sd_33464, n3_33446, top3_33472); });
if (less(t_33524, Value(0.1), 0)) {
continue;
}
Value H_3_33525 = get(element(all6_33474, (num(i_33523->v) - a2_33466)), NM(140), SITE(38430)); double X_33527 = (num(({ Value t61721 = ({ Value t61720 = i_33523->v; add(t61720, Value((0.5 * double(i32(num(q2_33521->v)) & i32(1.0))))); }); add(t61721, Value((0.5 * (num(f3801(0.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525)) - 0.5)))); })) * num(G23_33462)); double u_33528 = ((X_33527 / num(dx_33451)) - num(i0_33448)); double j_33529 = std::floor(u_33528); Value y_33530 = ({ Value t61726 = (((j_33529 >= 0.0) && (j_33529 < (num(N8_33449) - 1.0))) ? ({ const Value t61722[] = {element(Y_33453, j_33529), element(Y_33453, (j_33529 + 1.0)), Value((u_33528 - j_33529))}; call(G.mix3_265, undefined, t61722, uint32_t(3)); }) : ({ const Value t61723[] = {f3792(u_33528, R6_33465, land2_33459, n3_33446, K2_33445, i0_33448), z_33447}; call(PY_33460, undefined, t61723, uint32_t(2)); })); add(t61726, Value(({ double t61725 = (({ double t61724 = (num(q2_33521->v) * num(G23_33462)); (t61724 * (0.8 + (0.28 * num(q2_33521->v)))); }) * m3_33463); (t61725 * (1.0 + (0.35 * (num(f3801(5.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525)) - 0.5)))); }))); }); bool leafy_33531 = less(({ Value t61727 = element(kind3_33473, (num(i_33523->v) - a2_33466)); add(t61727, Value((0.5 * (num(f3801(7.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525)) - 0.5)))); }), Value((-0.05)), 2); double T6_33532 = ({ double t61728 = (((!leafy_33531 ? (12.0 + (9.0 * num(f3801(1.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525)))) : (8.0 + (5.0 * num(f3801(1.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525))))) * m3_33463) * num(t_33524)); (t61728 * (0.86 + (0.05 * num(q2_33521->v)))); });
if (truthy(({ const Value t61739 = ({ const Value t61735 = ({ const Value t61732 = ({ const bool t61731 = ({ double t61729 = (num(y_33530) - T6_33532); less(Value(t61729), get(K2_33445, NM(591), SITE(38431)), 1); }); t61731 ? Value(t61731) : ({ const Value t61730 = q2_33521->v; !truthy(t61730) ? t61730 : Value(less(t_33524, Value(0.75), 0)); }); }); truthy(t61732) ? t61732 : Value(less(y_33530, low9_33476, 1)); }); truthy(t61735) ? t61735 : ({ const Value t61734 = q2_33521->v; !truthy(t61734) ? t61734 : Value(({ double t61733 = (num(y_33530) - T6_33532); less(Value(t61733), f3799(X_33527, PY_33460, R22_33484, land2_33459, n22_33483, K2_33445, dx2_33482, z2_33481, z_33447, p0_33485), 1); })); }); }); truthy(t61739) ? t61739 : Value((less(q2_33521->v, Value(3.0), 1) && less(y_33530, ({ const Value t61736[] = {add(({ const Value t61737 = world_33458; ({ const Value t61738[] = {Value(X_33527)}; invoke(t61737, NM(42), SITE(38432), t61738, uint32_t(1)); }); }), Value(2.0)), z_33447}; call(PY_33460, undefined, t61736, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33533 = (!leafy_33531 ? (less(f3801(2.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3801(2.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61740 = element(sets2_33522, k_33533); ({ const Value t61741[] = {({ const Value t61742 = K2_33445; ({ const Value t61743[] = {Value(X_33527), z_33447}; invoke(t61742, NM(592), SITE(38433), t61743, uint32_t(2)); }); }), y_33530, Value(T6_33532), f3801(3.0, sd_33464, n3_33446, i_33523, q2_33521, H_3_33525), Value((((less(add(q2_33521->v, Value(1.0)), Value(bands_33488), 0) && less(add(y_33530, Value(((num(G23_33462) * (0.8 + (0.28 * num(q2_33521->v)))) * m3_33463))), low9_33476, 0)) && (({ Value t61747 = ({ double t61744 = (num(i_33523->v) - 1.0); f3800(t61744, num(add(q2_33521->v, Value(1.0))), a2_33466, b_33467, TH2_33475, all6_33474, sd_33464, n3_33446, top3_33472); }); Value t61748 = ({ Value t61745 = i_33523->v; f3800(num(t61745), num(add(q2_33521->v, Value(1.0))), a2_33466, b_33467, TH2_33475, all6_33474, sd_33464, n3_33446, top3_33472); }); Jmin(Jmin(num(t61747), num(t61748)), num(({ Value t61746 = add(i_33523->v, Value(1.0)); f3800(num(t61746), num(add(q2_33521->v, Value(1.0))), a2_33466, b_33467, TH2_33475, all6_33474, sd_33464, n3_33446, top3_33472); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33474, (num(i_33523->v) - a2_33466)), NM(143), SITE(38434))}; invoke(t61740, NM(2), SITE(38435), t61741, uint32_t(6)); }); });
}
} }
{ double k_33535 = 0.0;
for (; (k_33535 < 4.0); (k_33535 = (k_33535 + 1.0))) {
{
Value l_33536 = element(sets2_33522, k_33535);
if (!truthy(lengthOf(l_33536, SITE(38436)))) {
continue;
}
Value S44_33537 = ({ const bool t61753 = less(z_33447, Value(480.0), 2); !t61753 ? Value(t61753) : ({ Value t61751; t61751 = ({ const Value t61752 = G.POOL3_3950; if (t61752.none()) goto L61750; element(t61752, ((k_33535 < 2.0) ? TX(2387) : TX(2388))); }); L61750: t61751; }); }); double low__33538 = (truthy(S44_33537) ? 0.74 : 1.0);
(void)({ const Value t61754 = c2_33454; invoke(t61754, NM(119), SITE(38437), nullptr, uint32_t(0)); });
{ double e_33539 = 0.0;
for (; ({ double t61756 = e_33539; less(Value(t61756), lengthOf(l_33536, SITE(38438)), 0); }); (void)(e_33539 = (e_33539 + 6.0))) {
{
Value x_33540 = element(l_33536, e_33539); Value y_33541 = element(l_33536, (e_33539 + 1.0)); double T6_33542 = (num(element(l_33536, (e_33539 + 2.0))) * low__33538); Value r4_33543 = element(l_33536, (e_33539 + 3.0)); Value foot8_33544 = element(l_33536, (e_33539 + 4.0)); double u_33545 = Jmax(0.35, (T6_33542 * 0.035)); double W9_33546 = ({ double t61758 = ({ double t61757 = (num(G23_33462) * m3_33463); (t61757 * ((k_33535 < 2.0) ? 0.56 : 0.78)); }); (t61758 * (0.9 + (0.3 * num(r4_33543)))); }); double F6_33547 = Jmin(num(low9_33476), num(add(y_33541, Value(((1.1 * num(G23_33462)) * m3_33463)))));
Value O2_33548 = null;
if (truthy(({ const bool t61759 = equal(get(c2_33454, NM(522), SITE(38439)), Value(true)); !t61759 ? Value(t61759) : get(G.KEPT_1128, NM(220), SITE(38440)); }))) {
{
Value out10_33549 = element(l_33536, (e_33539 + 5.0)); Value was_33550 = element(out10_33549, q2_33521->v);
if (truthy(({ const Value t61765 = ({ const Value t61764 = ({ const Value t61763 = ({ const Value t61762 = ({ const Value t61760 = was_33550; !truthy(t61760) ? t61760 : Value(equal(get(was_33550, NM(302), SITE(38441)), Value(m3_33463))); }); !truthy(t61762) ? t61762 : Value(({ Value t61761 = get(was_33550, NM(152), SITE(38442)); equal(t61761, Value(k_33535)); })); }); !truthy(t61763) ? t61763 : Value(equal(get(was_33550, NM(191), SITE(38443)), foot8_33544)); }); !truthy(t61764) ? t61764 : Value((std::fabs((num(get(was_33550, NM(790), SITE(38444))) - T6_33542)) < 0.02)); }); !truthy(t61765) ? t61765 : Value((std::fabs(num(add(Value((num(get(was_33550, NM(586), SITE(38445))) - F6_33547)), y_33541))) < 0.02)); }))) {
{
if (truthy(({ const Value t61768 = get(was_33550, NM(542), SITE(38446)); !truthy(t61768) ? t61768 : ({ const Value t61766 = c2_33454; ({ const Value t61767[] = {get(was_33550, NM(542), SITE(38447)), x_33540, y_33541}; invoke(t61766, NM(1760), SITE(38448), t61767, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33548 = was_33550);
}
} else {
(void)({ Value t61770 = q2_33521->v; ({ const Value t61769 = made(SHAPE(608), {Value(m3_33463), Value(k_33535), foot8_33544, Value(T6_33542), Value((F6_33547 - num(y_33541))), null}); put(out10_33549, t61770, t61769); t61769; }); });
}
}
}
if ((k_33535 < 2.0)) {
{
if (truthy(foot8_33544)) {
{
(void)({ const Value t61771 = c2_33454; ({ const Value t61772[] = {Value((num(x_33540) - u_33545)), y_33541}; invoke(t61771, NM(326), SITE(38449), t61772, uint32_t(2)); }); });
(void)({ const Value t61773 = c2_33454; ({ const Value t61774[] = {Value((num(x_33540) - u_33545)), Value((num(y_33541) - (T6_33542 * 0.1)))}; invoke(t61773, NM(276), SITE(38450), t61774, uint32_t(2)); }); });
(void)({ const Value t61775 = c2_33454; ({ const Value t61776[] = {Value((num(x_33540) - (W9_33546 * 0.55))), Value((num(y_33541) - (T6_33542 * 0.07)))}; invoke(t61775, NM(276), SITE(38451), t61776, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61777 = c2_33454; ({ const Value t61778[] = {Value((num(x_33540) - W9_33546)), Value(F6_33547)}; invoke(t61777, NM(326), SITE(38452), t61778, uint32_t(2)); }); });
}
(void)({ const Value t61779 = c2_33454; ({ const Value t61780[] = {Value((num(x_33540) - (W9_33546 * 0.96))), Value((num(y_33541) - (T6_33542 * (truthy(foot8_33544) ? 0.13 : 0.3))))}; invoke(t61779, NM(276), SITE(38453), t61780, uint32_t(2)); }); });
(void)({ const Value t61781 = c2_33454; ({ const Value t61782[] = {Value((num(x_33540) - (W9_33546 * 0.5))), Value((num(y_33541) - (T6_33542 * 0.74)))}; invoke(t61781, NM(276), SITE(38454), t61782, uint32_t(2)); }); });
(void)({ const Value t61783 = c2_33454; ({ const Value t61784[] = {add(x_33540, Value(((W9_33546 * 0.1) * (num(r4_33543) - 0.5)))), Value((num(y_33541) - T6_33542))}; invoke(t61783, NM(276), SITE(38455), t61784, uint32_t(2)); }); });
(void)({ const Value t61785 = c2_33454; ({ const Value t61786[] = {add(x_33540, Value((W9_33546 * 0.52))), Value((num(y_33541) - (T6_33542 * 0.7)))}; invoke(t61785, NM(276), SITE(38456), t61786, uint32_t(2)); }); });
(void)({ const Value t61787 = c2_33454; ({ const Value t61788[] = {add(x_33540, Value(W9_33546)), Value((num(y_33541) - (T6_33542 * (truthy(foot8_33544) ? 0.11 : 0.26))))}; invoke(t61787, NM(276), SITE(38457), t61788, uint32_t(2)); }); });
if (truthy(foot8_33544)) {
{
(void)({ const Value t61789 = c2_33454; ({ const Value t61790[] = {add(x_33540, Value((W9_33546 * 0.5))), Value((num(y_33541) - (T6_33542 * 0.06)))}; invoke(t61789, NM(276), SITE(38458), t61790, uint32_t(2)); }); });
(void)({ const Value t61791 = c2_33454; ({ const Value t61792[] = {add(x_33540, Value(u_33545)), Value((num(y_33541) - (T6_33542 * 0.1)))}; invoke(t61791, NM(276), SITE(38459), t61792, uint32_t(2)); }); });
(void)({ const Value t61793 = c2_33454; ({ const Value t61794[] = {add(x_33540, Value(u_33545)), y_33541}; invoke(t61793, NM(276), SITE(38460), t61794, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61795 = c2_33454; ({ const Value t61796[] = {add(x_33540, Value(W9_33546)), Value(F6_33547)}; invoke(t61795, NM(276), SITE(38461), t61796, uint32_t(2)); }); });
}
}
} else {
{
double o_33551 = (((num(r4_33543) - 0.5) * W9_33546) * 0.7); double H7_33552 = (T6_33542 * (0.86 + (0.3 * num(r4_33543))));
if (truthy(foot8_33544)) {
{
(void)({ const Value t61797 = c2_33454; ({ const Value t61798[] = {Value((num(x_33540) - u_33545)), y_33541}; invoke(t61797, NM(326), SITE(38462), t61798, uint32_t(2)); }); });
(void)({ const Value t61799 = c2_33454; ({ const Value t61800[] = {Value((num(x_33540) - u_33545)), Value((num(y_33541) - (T6_33542 * 0.16)))}; invoke(t61799, NM(276), SITE(38463), t61800, uint32_t(2)); }); });
(void)({ const Value t61801 = c2_33454; ({ const Value t61802[] = {Value((num(x_33540) - (W9_33546 * 0.95))), Value((num(y_33541) - (T6_33542 * 0.06))), Value((num(x_33540) - (W9_33546 * 1.02))), Value((num(y_33541) - (H7_33552 * 0.3)))}; invoke(t61801, NM(327), SITE(38464), t61802, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61803 = c2_33454; ({ const Value t61804[] = {Value((num(x_33540) - (W9_33546 * 0.6))), Value(F6_33547)}; invoke(t61803, NM(326), SITE(38465), t61804, uint32_t(2)); }); });
(void)({ const Value t61805 = c2_33454; ({ const Value t61806[] = {Value((num(x_33540) - (W9_33546 * 1.12))), add(y_33541, Value((T6_33542 * 0.1))), Value((num(x_33540) - (W9_33546 * 1.02))), Value((num(y_33541) - (H7_33552 * 0.22)))}; invoke(t61805, NM(327), SITE(38466), t61806, uint32_t(4)); }); });
}
}
(void)({ const Value t61807 = c2_33454; ({ const Value t61808[] = {Value((num(x_33540) - (W9_33546 * 1.04))), Value((num(y_33541) - (H7_33552 * 0.56))), Value(((num(x_33540) - (W9_33546 * 0.62)) + (o_33551 * 0.4))), Value((num(y_33541) - (H7_33552 * 0.6)))}; invoke(t61807, NM(327), SITE(38467), t61808, uint32_t(4)); }); });
(void)({ const Value t61809 = c2_33454; ({ const Value t61810[] = {Value(((num(x_33540) - (W9_33546 * 0.6)) + o_33551)), Value((num(y_33541) - (H7_33552 * 0.96))), Value(((num(x_33540) - (W9_33546 * 0.12)) + o_33551)), Value((num(y_33541) - (H7_33552 * 0.98)))}; invoke(t61809, NM(327), SITE(38468), t61810, uint32_t(4)); }); });
(void)({ const Value t61811 = c2_33454; ({ const Value t61812[] = {add(add(x_33540, Value((W9_33546 * 0.38))), Value(o_33551)), Value((num(y_33541) - (H7_33552 * 1.02))), add(add(x_33540, Value((W9_33546 * 0.48))), Value((o_33551 * 0.5))), Value((num(y_33541) - (H7_33552 * 0.7)))}; invoke(t61811, NM(327), SITE(38469), t61812, uint32_t(4)); }); });
(void)({ const Value t61813 = c2_33454; ({ const Value t61814[] = {add(x_33540, Value((W9_33546 * 0.98))), Value((num(y_33541) - (H7_33552 * 0.68))), add(x_33540, Value((W9_33546 * 1.02))), Value((num(y_33541) - (H7_33552 * 0.26)))}; invoke(t61813, NM(327), SITE(38470), t61814, uint32_t(4)); }); });
if (truthy(foot8_33544)) {
{
(void)({ const Value t61815 = c2_33454; ({ const Value t61816[] = {add(x_33540, Value((W9_33546 * 0.95))), Value((num(y_33541) - (T6_33542 * 0.05))), add(x_33540, Value(u_33545)), Value((num(y_33541) - (T6_33542 * 0.16)))}; invoke(t61815, NM(327), SITE(38471), t61816, uint32_t(4)); }); });
(void)({ const Value t61817 = c2_33454; ({ const Value t61818[] = {add(x_33540, Value(u_33545)), y_33541}; invoke(t61817, NM(276), SITE(38472), t61818, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61819 = c2_33454; ({ const Value t61820[] = {add(x_33540, Value((W9_33546 * 1.1))), add(y_33541, Value((T6_33542 * 0.08))), add(x_33540, Value((W9_33546 * 0.62))), Value(F6_33547)}; invoke(t61819, NM(327), SITE(38473), t61820, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61821 = O2_33548; !truthy(t61821) ? t61821 : Value((left_33480 > 0.0)); }))) {
{
(left_33480 = (left_33480 - 1.0));
(void)({ Value t61825 = O2_33548; ({ const Value t61824 = ({ const Value t61822 = c2_33454; ({ const Value t61823[] = {x_33540, y_33541}; invoke(t61822, NM(400), SITE(38474), t61823, uint32_t(2)); }); }); set(t61825, NM(542), t61824, SITE(38475)); t61824; }); });
}
}
}
} }
(void)({ const Value t61829 = ({ const Value t61826[] = {({ const Value t61827[] = {element(base11_33489, k_33535), G.BLACK21_3899, Value((truthy(S44_33537) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61828 = (num(q2_33521->v) * 2.0); (t61828 + k_33535); }), 3.0)))))}; call(mixc18_33457, undefined, t61827, uint32_t(3)); })}; call(css12_33456, undefined, t61826, uint32_t(1)); }); set(c2_33454, NM(27), t61829, SITE(38476)); t61829; });
(void)({ const Value t61830 = c2_33454; invoke(t61830, NM(204), SITE(38477), nullptr, uint32_t(0)); });
if (truthy(S44_33537)) {
{
Value col_33553 = ({ const Value t61831[] = {element(base11_33489, k_33535), G.BLACK21_3899, Value((0.04 * Jmod(({ double t61832 = (num(q2_33521->v) * 2.0); (t61832 + k_33535); }), 3.0)))}; call(mixc18_33457, undefined, t61831, uint32_t(3)); }); bool lit8_33554 = (less(z_33447, Value(300.0), 0) && less(get(L5_33455, NM(575), SITE(38478)), Value(0.1), 1));
if (lit8_33554) {
{
(void)({ const Value t61838 = ({ const Value t61833[] = {({ const Value t61834[] = {col_33553, ({ const Value t61835 = L5_33455; ({ const Value t61836[] = {({ const Value t61837[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33535 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33457, undefined, t61837, uint32_t(3)); })}; invoke(t61835, NM(66), SITE(38479), t61836, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33455, NM(575), SITE(38480))) * 1.5))))}; call(mixc18_33457, undefined, t61834, uint32_t(3)); })}; call(css12_33456, undefined, t61833, uint32_t(1)); }); set(c2_33454, NM(27), t61838, SITE(38481)); t61838; });
(void)f3802((0.016 * num(get(L5_33455, NM(271), SITE(38482)))), 0.012, c2_33454, l_33536, S44_33537, K2_33445, z_33447);
}
}
(void)({ const Value t61840 = ({ const Value t61839[] = {col_33553}; call(css12_33456, undefined, t61839, uint32_t(1)); }); set(c2_33454, NM(27), t61840, SITE(38483)); t61840; });
(void)f3802(0.0, 0.0, c2_33454, l_33536, S44_33537, K2_33445, z_33447);
}
}
if (((!truthy(S44_33537) && less(z_33447, Value(120.0), 0)) && less(get(L5_33455, NM(576), SITE(38484)), Value(0.3), 1))) {
{
(void)({ const Value t61843 = ({ const Value t61841[] = {({ const Value t61842[] = {element(base11_33489, k_33535), G.BLACK21_3899, Value(0.3)}; call(mixc18_33457, undefined, t61842, uint32_t(3)); }), Value(0.5)}; call(css12_33456, undefined, t61841, uint32_t(2)); }); set(c2_33454, NM(289), t61843, SITE(38485)); t61843; });
(void)({ const Value t61844 = c2_33454; invoke(t61844, NM(291), SITE(38486), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61845 = c2_33454; invoke(t61845, NM(40), SITE(38487), nullptr, uint32_t(0)); });
return undefined;
}
// function 123044
Value w3819(const Call& c) { (void)c;   Box* i_33660 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33674 = num(c.fn->held_()[1]);  Value q2_33692 = c[0]; 
return Value((({ Value t62097 = get(q2_33692, NM(495), SITE(38670)); equal(t62097, i_33660->v); }) && less(get(q2_33692, NM(997), SITE(38671)), Value((W9_33674 - 0.01)), 3)));
}
// parking 123638
Value f3882(Value K2_34120, Value P15_34121, double a2_34122, double w_34123, double s2_34124, Value X_34125) { Globals& G = *now_; 
Value f3_34126 = ({ const Value t63292[] = {K2_34120}; call(G.near6_3183, undefined, t63292, uint32_t(1)); });
(void)({ const Value t63293 = P15_34121; ({ const Value t63294[] = {Value(a2_34122), Value(0.0), Value(w_34123), Value(0.06), ({ const Value t63295[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34126, undefined, t63295, uint32_t(1)); }), Value(false)}; invoke(t63293, NM(476), SITE(39210), t63294, uint32_t(6)); }); });
(void)({ const Value t63296 = P15_34121; ({ const Value t63297[] = {listed({listed({listed({Value(a2_34122), Value(0.0)}), listed({Value(a2_34122), Value(1.6)}), listed({Value((a2_34122 + w_34123)), Value(1.6)}), listed({Value((a2_34122 + w_34123)), Value(0.0)})}), listed({listed({Value(a2_34122), Value(0.8)}), listed({Value((a2_34122 + w_34123)), Value(0.8)})})}), ({ const Value t63298[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34126, undefined, t63298, uint32_t(1)); }), Value(1.0)}; invoke(t63296, NM(210), SITE(39211), t63297, uint32_t(3)); }); });
double n3_34127 = Jmax(1.0, double(i32((w_34123 / 4.6)) | i32(0.0)));
{ double e_34128 = 0.0;
for (; (e_34128 < n3_34127); (e_34128 = (e_34128 + 1.0))) {
if (less(({ const Value t63300[] = {Value(s2_34124), Value(e_34128), Value(5.0)}; call(G.hash_268, undefined, t63300, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63301 = K2_34120; ({ const Value t63302[] = {made(SHAPE(563), {({ Value t63304 = listed({TX(2437), TX(2438), TX(137), TX(139), TX(2440)}); element(t63304, double(i32((num(({ const Value t63303[] = {Value(s2_34124), Value(e_34128)}; call(G.hash_268, undefined, t63303, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34124 + e_34128)), ({ Value t63305 = add(X_34125, Value(a2_34122)); add(t63305, Value((((e_34128 + 0.5) * w_34123) / n3_34127))); }), Value((less(({ const Value t63306[] = {Value(s2_34124), Value(e_34128), Value(2.0)}; call(G.hash_268, undefined, t63306, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63308 = get(get(get(get(K2_34120, NM(500), SITE(39212)), NM(104), SITE(39213)), NM(827), SITE(39214)), NM(193), SITE(39215)); element(t63308, double(i32((num(({ const Value t63307[] = {Value(s2_34124), Value(e_34128), Value(3.0)}; call(G.hash_268, undefined, t63307, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3969 - 0.3)), Value(function(w3883, "", 1, {K2_34120}, 2))}; invoke(t63301, NM(1601), SITE(39216), t63302, uint32_t(3)); }); });
}
} }
(void)({ const Value t63309 = P15_34121; ({ const Value t63310[] = {listed({listed({listed({Value((a2_34122 + 0.6)), Value(0.0)}), listed({Value((a2_34122 + 0.6)), Value(5.4)})})}), ({ const Value t63311[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34126, undefined, t63311, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34121, NM(302), SITE(39217))))))}; invoke(t63309, NM(210), SITE(39218), t63310, uint32_t(3)); }); });
(void)({ const Value t63312[] = {K2_34120, P15_34121, Value((a2_34122 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3922, undefined, t63312, uint32_t(9)); });
(void)({ const Value t63313[] = {K2_34120, P15_34121, Value((a2_34122 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2441), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(614), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3922, undefined, t63313, uint32_t(9)); });
(void)f3844(K2_34120, P15_34121, Value(((a2_34122 + w_34123) - 1.6)), Value(s2_34124), MISSING);
return undefined;
}
// function 124317
Value w3954(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34614 = c[0]; Value P15_34615 = c[1]; Value r4_34616 = c[2]; Value i_34617 = c[3]; Value G23_34618 = c[4]; Value X_34619 = c[5]; 
double n3_34620 = ((std::fabs(num(i_34617)) * 3.0) + 1.0);
if (less(({ const Value t64514[] = {Value(1.0)}; call(r4_34616, undefined, t64514, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64515 = P15_34615; ({ const Value t64516[] = {Value(0.0), Value(0.0), G23_34618, Value(2.0), ({ const Value t64518 = ({ const Value t64517[] = {K3_34614}; call(G.near6_3183, undefined, t64517, uint32_t(1)); }); ({ const Value t64519[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64518, undefined, t64519, uint32_t(1)); }); })}; invoke(t64515, NM(476), SITE(39834), t64516, uint32_t(5)); }); });
(void)({ const Value t64520 = P15_34615; ({ const Value t64521[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G23_34618) - 0.1)), Value(2.5)}), listed({add(G23_34618, Value(0.2)), Value(2.0)})}), ({ const Value t64523 = ({ const Value t64522[] = {K3_34614}; call(G.near6_3183, undefined, t64522, uint32_t(1)); }); ({ const Value t64524[] = {element(G.TILE5_4012, 0.0)}; call(t64523, undefined, t64524, uint32_t(1)); }); })}; invoke(t64520, NM(562), SITE(39835), t64521, uint32_t(2)); }); });
(void)({ const Value t64525[] = {K3_34614, P15_34615, Value(4.0), Value(6.5), TX(2439), ({ const Value t64526[] = {Value(n3_34620), Value(6.0)}; call(G.mod2_3970, undefined, t64526, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3957, undefined, t64525, uint32_t(8)); });
(void)({ const Value t64527[] = {K3_34614, P15_34615, Value(9.6), Value(6.0), TX(2477), ({ const Value t64528[] = {Value((n3_34620 + 1.0)), Value(6.0)}; call(G.mod2_3970, undefined, t64528, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3957, undefined, t64527, uint32_t(8)); });
(void)({ const Value t64529 = P15_34615; ({ const Value t64530[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64532 = ({ const Value t64531[] = {K3_34614}; call(G.near6_3183, undefined, t64531, uint32_t(1)); }); ({ const Value t64533[] = {element(G.WOOD5_4013, 1.0)}; call(t64532, undefined, t64533, uint32_t(1)); }); })}; invoke(t64529, NM(476), SITE(39836), t64530, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64534[] = {Value(1.0)}; call(r4_34616, undefined, t64534, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3951(K3_34614, P15_34615, 0.4, (num(G23_34618) - 0.8), n3_34620, X_34619);
}
} else {
{
(void)f3945(K3_34614, P15_34615, 0.0, (num(G23_34618) * 0.5), n3_34620, X_34619, undefined);
(void)({ double t64535 = (num(G23_34618) * 0.5); f3945(K3_34614, P15_34615, t64535, (num(G23_34618) * 0.5), (n3_34620 + 1.0), X_34619, undefined); });
}
}
}
return undefined;
}
// ledwall 125015
Value f3997(Value K2_35045, Value i_35046, Value T6_35047) { Globals& G = *now_; 
Value P15_35048 = ({ const Value t65914[] = {K2_35045, T6_35047}; call(G.at10_4024, undefined, t65914, uint32_t(2)); }); Value f3_35049 = ({ const Value t65915[] = {K2_35045}; call(G.near6_3183, undefined, t65915, uint32_t(1)); }); Value s2_35050 = get(i_35046, NM(492), SITE(40469));
(void)({ const Value t65916 = P15_35048; ({ const Value t65917[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65918[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_35049, undefined, t65918, uint32_t(1)); })}; invoke(t65916, NM(476), SITE(40470), t65917, uint32_t(5)); }); });
(void)({ const Value t65919[] = {K2_35045, P15_35048, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_35050, made(SHAPE(616), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3923, undefined, t65919, uint32_t(10)); });
(void)({ const Value t65920[] = {K2_35045, P15_35048, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_35050}; call(G.face4_4033, undefined, t65920, uint32_t(8)); });
(void)({ const Value t65921[] = {K2_35045, P15_35048, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65922[] = {get(G.WORD_3913, NM(1766), SITE(40471)), ({ const Value t65923 = T6_35047; ({ const Value t65924[] = {Value(1.0)}; invoke(t65923, NM(61), SITE(40472), t65924, uint32_t(1)); }); })}; call(G.pickOf3_3971, undefined, t65922, uint32_t(2)); }), ({ Value t65926 = G.BAND_3903; element(t65926, ({ const Value t65925[] = {s2_35050, Value(8.0)}; call(G.mod2_3970, undefined, t65925, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3922, undefined, t65921, uint32_t(9)); });
return undefined;
}
Value w3997(const Call& c) { (void)c;  return Value(f3997(c[0], c[1], c[2])); }
// f3 127368
Value f4035(Value q2_35350, double d_35351, Value K2_35334) { Globals& G = *now_; if (missing(d_35351)) d_35351 = 0.3; 
return ({ const Value t66707 = K2_35334; ({ const Value t66708[] = {({ const Value t66709 = K2_35334; ({ const Value t66710[] = {({ const Value t66711 = get(K2_35334, NM(207), SITE(40942)); ({ const Value t66712[] = {q2_35350}; invoke(t66711, NM(193), SITE(40943), t66712, uint32_t(1)); }); }), G.BLACK21_3899, Value(d_35351)}; invoke(t66709, NM(556), SITE(40944), t66710, uint32_t(3)); }); })}; invoke(t66707, NM(555), SITE(40945), t66708, uint32_t(1)); }); });
}
// either3 127544
Value f4038(Value k_35388, Value A3_35385, Value B14_35386) { 
return ({ const Value t66718 = element(A3_35385, k_35388); truthy(t66718) ? t66718 : element(B14_35386, k_35388); });
}
// ground8 129711
Value f4112(Value t_35991, Value sc_35943, Value X_35973, Value z_35972, Value side8_35969) { 
Value c2_35992 = get(({ const Value t67531 = sc_35943; ({ const Value t67532[] = {X_35973, z_35972, get(t_35991, NM(140), SITE(41388)), side8_35969}; invoke(t67531, NM(1790), SITE(41389), t67532, uint32_t(4)); }); }), NM(186), SITE(41390));
return ({ const Value t67533 = sc_35943; ({ const Value t67534[] = {listed({Value((num(element(c2_35992, 0.0)) * 0.96)), Value((num(element(c2_35992, 1.0)) * 0.96)), Value((num(element(c2_35992, 2.0)) * 0.96))})}; invoke(t67533, NM(584), SITE(41391), t67534, uint32_t(1)); }); });
}
// function 129913
Value w4134(const Call& c) { (void)c;   const Value A3_36166 = c.fn->held_()[0]; const Value N8_36078 = c.fn->held_()[1];  Value l_36167 = c[0]; Value i_36168 = c[1]; 
return ({ const Value t67967 = l_36167; ({ const Value t67968[] = {Value(function(w4135, "", 2, {l_36167, A3_36166, i_36168, N8_36078}, 2))}; invoke(t67967, NM(16), SITE(41708), t67968, uint32_t(1)); }); });
}
// function 129913
Value w4137(const Call& c) { (void)c;     Value e_36172 = c[0]; 
return get(get(e_36172, NM(1199), SITE(41711)), NM(334), SITE(41712));
}
// function 129958
Value w4146(const Call& c) { (void)c;   const Value o_36216 = c.fn->held_()[0];   
return get(o_36216, NM(724), SITE(41752));
}
// r4 130682
Value f4293(Value e_37198, Value sc_37171, Box* X_37187) { Globals& G = *now_; 
return ({ const Value t69612[] = {get(get(sc_37171, NM(4), SITE(42954)), NM(492), SITE(42955)), add(Value(1860.0), e_37198), Value(Jround((num(X_37187->v) * 4.0)))}; call(G.hash_268, undefined, t69612, uint32_t(3)); });
}
// at19 131399
Value f4361(Value u_37668, Value y_37669, Value road7_37658, Value i_37642, Value x_37659, Value z_37662, Value o_37660, Value h4_37661, Value sc_37641, Value out10_37643) { 
return (truthy(road7_37658) ? ({ double t70361 = ({ Value t70360 = add(get(get(i_37642, NM(495), SITE(43504)), NM(103), SITE(43505)), x_37659); (num(t70360) - (num(u_37668) * num(z_37662))); }); f4359(Value(t70361), o_37660, add(h4_37661, Value((num(y_37669) * num(z_37662)))), sc_37641, out10_37643); }) : ({ Value t70362 = add(get(get(i_37642, NM(495), SITE(43506)), NM(103), SITE(43507)), x_37659); Value t70363 = add(o_37660, Value((num(u_37668) * num(z_37662)))); f4359(t70362, t70363, add(h4_37661, Value((num(y_37669) * num(z_37662)))), sc_37641, out10_37643); }));
}
// function 132278
Value w4408(const Call& c) { (void)c;     Value u_38103 = c[0]; 
return Value((1.0 - num(u_38103)));
}
// function 135018
Value w4508(const Call& c) { (void)c;   const Value r4_38827 = c.fn->held_()[0]; const Value q2_38826 = c.fn->held_()[1];  Value x_38831 = c[0]; Value y_38832 = c[1]; 
return Value(({ double t72230 = (num(x_38831) - num(y_38832)); (t72230 * Jsign(({ Value t72229 = element(r4_38827, 1.0); (num(t72229) - num(element(q2_38826, 1.0))); }))); }));
}
// line10 135071
Value f4513(Value p_38872, Value wide4_38873, Value f3_38874, Value shut3_38875, double step5_38781, double S03_38776, Value S110_38777, Value V5_38780, Value P15_38774, Value at19_38775) { Globals& G = *now_; 
Value l_38876 = Value(array());
for (Walk t72265(({ const Value t72267 = p_38872; invoke(t72267, NM(71), SITE(44315), nullptr, uint32_t(0)); })); t72265.next();) { const Value t72266 = listOf(t72265.now()); Value i_38881 = element(t72266, 0.0); Value q2_38882 = element(t72266, 1.0);
{
if (truthy(i_38881)) {
{
Value r4_38883 = element(p_38872, (num(i_38881) - 1.0)); double d_38884 = ({ Value t72268 = element(q2_38882, 0.0); (num(t72268) - num(element(r4_38883, 0.0))); }); Value n3_38885 = ({ const Value t72269[] = {Value(1.0), ({ const Value t72270[] = {Value((std::fabs(d_38884) / step5_38781))}; call(G.ceil_4409, undefined, t72270, uint32_t(1)); }), Value(((std::fabs(({ Value t72271 = element(q2_38882, 1.0); (num(t72271) - num(element(r4_38883, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4407, undefined, t72269, uint32_t(3)); });
{ double k_38886 = 1.0;
for (; less(Value(k_38886), n3_38885, 0); (k_38886 = (k_38886 + 1.0))) {
(void)({ const Value t72273 = l_38876; ({ const Value t72274[] = {listed({({ Value t72275 = element(r4_38883, 0.0); add(t72275, Value(((d_38884 * k_38886) / num(n3_38885)))); }), ({ Value t72278 = element(r4_38883, 1.0); add(t72278, Value((({ double t72277 = ({ Value t72276 = element(q2_38882, 1.0); (num(t72276) - num(element(r4_38883, 1.0))); }); (t72277 * k_38886); }) / num(n3_38885)))); })})}; invoke(t72273, NM(2), SITE(44316), t72274, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72279 = l_38876; ({ const Value t72280[] = {q2_38882}; invoke(t72279, NM(2), SITE(44317), t72280, uint32_t(1)); }); });
}
}
if (truthy(shut3_38875)) {
(void)({ const Value t72281 = l_38876; ({ const Value t72282[] = {element(l_38876, 0.0)}; invoke(t72281, NM(2), SITE(44318), t72282, uint32_t(1)); }); });
}
Value c2_38877 = f4500(f3_38874, undefined); Value N8_38878 = lengthOf(l_38876, SITE(44319)); Value X_38879 = ({ const Value t72283 = l_38876; ({ const Value t72284[] = {Value(function(w4514, "", 1, {Value(S03_38776), S110_38777, P15_38774, Value(step5_38781), at19_38775}, 2))}; invoke(t72283, NM(16), SITE(44320), t72284, uint32_t(1)); }); });
{ Box* i_38895 = box(Value(1.0));
for (bool t72285 = false;; t72285 = true) { if (t72285) { i_38895 = box(i_38895->v); (i_38895->v = Value((num(i_38895->v) + 1.0)));
 } if (!less(i_38895->v, N8_38878, 0)) break;
{
Value a2_38896 = element(X_38879, (num(i_38895->v) - 1.0)); Value b_38897 = element(X_38879, i_38895->v); Value n3_38898 = ({ double t72286 = (num(i_38895->v) - 1.0); f4515(t72286, num(i_38895->v), X_38879); });
if (!truthy(n3_38898)) {
continue;
}
Value p2_38900 = f4516((num(i_38895->v) - 1.0), N8_38878, i_38895, n3_38898, X_38879); Value q2_38901 = f4516(num(i_38895->v), N8_38878, i_38895, n3_38898, X_38879); double h4_38902 = (num(wide4_38873) / 2.0);
for (Walk t72287(listed({listed({a2_38896, p2_38900, Value((-1.0))}), listed({a2_38896, p2_38900, Value(1.0)}), listed({b_38897, q2_38901, Value(1.0)}), listed({a2_38896, p2_38900, Value((-1.0))}), listed({b_38897, q2_38901, Value(1.0)}), listed({b_38897, q2_38901, Value((-1.0))})})); t72287.next();) { const Value t72288 = listOf(t72287.now()); Value v_38908 = element(t72288, 0.0); Value m3_38909 = element(t72288, 1.0); Value e_38910 = element(t72288, 2.0);
(void)({ double t72289 = (num(element(m3_38909, 0.0)) * num(e_38910)); double t72290 = (num(element(m3_38909, 1.0)) * num(e_38910)); f4499(v_38908, t72289, t72290, (h4_38902 * (less(e_38910, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38877, V5_38780); });
}
}
} }
return undefined;
}
// z 137911
Value f4660(Value q2_39910, Value b_39901) { 
return listed({element(q2_39910, 0.0), element(q2_39910, 1.0), ({ const Value t74231[] = {element(q2_39910, 1.0)}; call(b_39901, undefined, t74231, uint32_t(1)); })});
}
Value w4660(const Call& c) { (void)c; const Value b_39901 = c.fn->held_()[0]; return Value(f4660(c[0], b_39901)); }
// function 140214
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41347 = c.fn->held_()[0];   
Value t_41360 = ({ const Value t76792 = gl_41347; ({ const Value t76793[] = {Value(256.0), Value(256.0)}; invoke(t76792, NM(1438), SITE(47759), t76793, uint32_t(2)); }); });
(void)({ const Value t76794 = gl_41347; ({ const Value t76795[] = {t_41360, call(G.canopy3_4629, undefined, nullptr, uint32_t(0))}; invoke(t76794, NM(204), SITE(47760), t76795, uint32_t(2)); }); });
return t_41360;
}
// function 140452
Value w4923(const Call& c) { (void)c;   Box* wood5_41590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41591 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41595 = c[0]; 
const Value t77105 = K2_41595; needObject(t77105); Value L5_41596 = get(t77105, NM(207), SITE(47937));
(void)(wood5_41590->v = f4924(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41595, L5_41596));
(void)(steel_41591->v = f4924(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41595, L5_41596));
return Value(1.0);
}
// O2 140669
double f4956(Value p_41805) { 
return ((-num(get(p_41805, NM(1070), SITE(48130)))) - 3.2);
}
// r4 140837
Value f4997(double e_42062, Value sd_41939, Value n3_42056, double j_42058) { Globals& G = *now_; 
return ({ const Value t77672[] = {sd_41939, Value(((1700.0 + e_42062) + (num(n3_42056) * 11.0))), Value(j_42058)}; call(G.hash_268, undefined, t77672, uint32_t(3)); });
}
// function 144045
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value l_42224 = c.fn->held_()[0]; const Value have3_42226 = c.fn->held_()[1]; const double r4_42225 = num(c.fn->held_()[2]);  Value e_42230 = c[0]; 
Box* h4_42231 = box(Value(0.0));
return ({ const Value t78004[] = {({ const Value t78005 = l_42224; ({ const Value t78006[] = {Value(function(w5033, "", 2, {Value(reinterpret_cast<uint64_t>(h4_42231), 0), have3_42226, l_42224, e_42230}, 2))}; invoke(t78005, NM(16), SITE(48438), t78006, uint32_t(1)); }); }), Value(r4_42225)}; call(G.blur2_4748, undefined, t78004, uint32_t(2)); });
}
// put_ 144507
Value f5105(double X_42650, double Y_42651, double a3_42652, double b_42653, double wN_42633, Value D11_42639) { Globals& G = *now_; 
double q2_42654 = (((Y_42651 * wN_42633) + X_42650) * 4.0);
(void)({ const Value t79282 = ({ const Value t79281[] = {Value((128.0 + (a3_42652 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79281, uint32_t(3)); }); put(D11_42639, Value(q2_42654), t79282); t79282; });
(void)({ const Value t79284 = ({ const Value t79283[] = {Value((128.0 + (b_42653 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79283, uint32_t(3)); }); put(D11_42639, Value((q2_42654 + 1.0)), t79284); t79284; });
return undefined;
}
// function 144525
Value w5106(const Call& c) { (void)c;   const Value Ol_42516 = c.fn->held_()[0]; Box* z0_42644 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42662 = c[0]; Value i_42663 = c[1]; 
return ({ const Value t79285 = Ol_42516; ({ const Value t79286[] = {add(z0_42644->v, i_42663)}; invoke(t79285, NM(285), SITE(49234), t79286, uint32_t(1)); }); });
}
// function 144756
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42493 = c.fn->held_()[0];  Value p_42943 = c[0]; 
return Value(({ double t79593 = std::fabs(num(element(p_42943, 0.0))); (t79593 - num(({ const Value t79592[] = {get(E2_42493, NM(1040), SITE(49384)), element(p_42943, 2.0)}; call(G.line6_4753, undefined, t79592, uint32_t(2)); }))); }));
}
// function 144870
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42508 = c.fn->held_()[0]; const Value E2_42493 = c.fn->held_()[1]; const Value wheelsF_42523 = c.fn->held_()[2]; const Value wheels2_42522 = c.fn->held_()[3]; const Value w_42506 = c.fn->held_()[4]; const Value skin4_42777 = c.fn->held_()[5]; const Value X__42776 = c.fn->held_()[6]; const Value big4_42496 = c.fn->held_()[7]; const Value feet4_42519 = c.fn->held_()[8]; const Value put7_42550 = c.fn->held_()[9]; const Value W9_42750 = c.fn->held_()[10]; const Value V5_42549 = c.fn->held_()[11]; const double kS_42510 = num(c.fn->held_()[12]); const double S44_42502 = num(c.fn->held_()[13]); const double sideY_42511 = num(c.fn->held_()[14]); const double TT_42504 = num(c.fn->held_()[15]);  Value a2_43069 = c[0]; 
bool rear2_43070 = ({ Value t79665 = get(a2_43069, NM(7), SITE(49411)); less(t79665, Value((num(len3_42508) / 2.0)), 0); }); Value pl_43071 = ({ const Value t79666[] = {get(E2_42493, NM(142), SITE(49412)), Value((num(get(a2_43069, NM(7), SITE(49413))) / num(len3_42508)))}; call(G.line6_4753, undefined, t79666, uint32_t(2)); }); bool out10_43072 = less(pl_43071, Value(0.8), 0); Value from4_43073 = (truthy(({ const bool t79667 = !rear2_43070; !t79667 ? Value(t79667) : lengthOf(wheelsF_42523, SITE(49414)); })) ? wheelsF_42523 : wheels2_42522); double near14_43074 = num(({ const Value t79668 = global(NM(14), SITE(49415)); ({ Arr* t79669 = array(1); spread(t79669, ({ const Value t79670 = from4_43073; ({ const Value t79671[] = {Value(function(w5192, "", 1, {a2_43069}, 2))}; invoke(t79670, NM(16), SITE(49416), t79671, uint32_t(1)); }); })); const Value t79669r = invoke(t79668, NM(134), SITE(49417), t79669->a, uint32_t(t79669->n)); keep(t79669); t79669r; }); })); Value all6_43075 = ({ const Value t79672 = from4_43073; ({ const Value t79673[] = {Value(function(w5193, "", 1, {a2_43069, Value(near14_43074)}, 2))}; invoke(t79672, NM(70), SITE(49418), t79673, uint32_t(1)); }); }); Value one11_43076 = ({ const Value t79676 = ({ const Value t79674 = all6_43075; ({ const Value t79675[] = {Value(function(w5194, "", 2, {}, 2)), null}; invoke(t79674, NM(132), SITE(49419), t79675, uint32_t(2)); }); }); truthy(t79676) ? t79676 : listed({Value(((num(w_42506) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79677((truthy(({ const bool t79678 = (out10_43072 && rear2_43070); !t79678 ? Value(t79678) : lengthOf(all6_43075, SITE(49420)); })) ? all6_43075 : listed({one11_43076}))); t79677.next();) { Value wr_43081 = t79677.now();
{
Value tyre4_43082 = element(wr_43081, 2.0); double o_43083 = ({ double t79682 = (({ double t79680 = ((num(w_42506) / 2.0) - 1.5); Jmin(t79680, num(({ Value t79679 = element(wr_43081, 0.0); add(t79679, Value((num(element(wr_43081, 2.0)) / 2.0))); }))); }) * num((out10_43072 ? Value(1.0) : pl_43071))); Jmax(t79682, (truthy(skin4_42777) ? (num(({ double t79681 = (num(get(a2_43069, NM(61), SITE(49421))) * 1.3); f5150(Value(t79681), get(a2_43069, NM(7), SITE(49422)), W9_42750, E2_42493, len3_42508); })) - 1.5) : 0.0)); }); Value r4_43084 = get(a2_43069, NM(61), SITE(49423)); double G23_43085 = (truthy(({ const Value t79683 = big4_42496; !truthy(t79683) ? t79683 : Value(out10_43072); })) ? 40.0 : 14.0);
(void)({ const Value t79684 = feet4_42519; ({ const Value t79685[] = {listed({Value((({ Value t79686 = get(a2_43069, NM(7), SITE(49424)); (num(t79686) - (num(len3_42508) / 2.0)); }) / 100.0)), Value(((o_43083 - (num(tyre4_43082) / 2.0)) / 100.0)), Value((num(tyre4_43082) / 100.0))})}; invoke(t79684, NM(2), SITE(49425), t79685, uint32_t(1)); }); });
for (Walk t79687(listed({Value(1.0), Value((-1.0))})); t79687.next();) { Value sx_43086 = t79687.now();
{ double e_43087 = 0.0;
for (; (e_43087 < G23_43085); (e_43087 = (e_43087 + 1.0))) {
{
double A3_43088 = (((e_43087 / G23_43085) * 2.0) * M_PI); double B14_43089 = ((((e_43087 + 1.0) / G23_43085) * 2.0) * M_PI); Value q2_43091 = listed({f5195(A3_43088, o_43083, sx_43086, r4_43084, a2_43069), f5195(B14_43089, o_43083, sx_43086, r4_43084, a2_43069), f5195(B14_43089, (o_43083 - num(tyre4_43082)), sx_43086, r4_43084, a2_43069), f5195(A3_43088, (o_43083 - num(tyre4_43082)), sx_43086, r4_43084, a2_43069)}); Value l_43093 = listed({listed({element(q2_43091, 0.0), f5196(A3_43088)}), listed({element(q2_43091, 1.0), f5196(B14_43089)}), listed({element(q2_43091, 2.0), f5196(B14_43089)}), listed({element(q2_43091, 0.0), f5196(A3_43088)}), listed({element(q2_43091, 2.0), f5196(B14_43089)}), listed({element(q2_43091, 3.0), f5196(A3_43088)})});
for (Walk t79689(l_43093); t79689.next();) { const Value t79690 = listOf(t79689.now()); Value p_43097 = element(t79690, 0.0); Value nn_43098 = element(t79690, 1.0);
(void)f5115(p_43097, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43098, V5_42549, len3_42508);
}
for (Walk t79691(listed({f5195(A3_43088, o_43083, sx_43086, r4_43084, a2_43069), f5195(B14_43089, o_43083, sx_43086, r4_43084, a2_43069), listed({Value((num(sx_43086) * o_43083)), r4_43084, get(a2_43069, NM(7), SITE(49426))})})); t79691.next();) { Value p_43099 = t79691.now();
(void)({ Value t79693 = ({ Value t79692 = element(p_43099, 2.0); f5113(t79692, element(p_43099, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); }); f5115(p_43099, t79693, Value(0.0), Value(0.0), listed({sx_43086, Value(0.0), Value(0.0)}), V5_42549, len3_42508); });
}
for (Walk t79694(listed({f5195(A3_43088, (o_43083 - num(tyre4_43082)), sx_43086, r4_43084, a2_43069), f5195(B14_43089, (o_43083 - num(tyre4_43082)), sx_43086, r4_43084, a2_43069), listed({Value((num(sx_43086) * (o_43083 - num(tyre4_43082)))), r4_43084, get(a2_43069, NM(7), SITE(49427))})})); t79694.next();) { Value p_43100 = t79694.now();
(void)({ Value t79695 = listed({Value(0.0), Value(0.0)}); f5115(p_43100, t79695, Value(4.0), Value(0.0), listed({Value((-num(sx_43086))), Value(0.0), Value(0.0)}), V5_42549, len3_42508); });
}
}
} }
}
}
}
return undefined;
}
// out_ 145027
Value w5213(const Call& c) { (void)c;     Value a2_43292 = c[0]; Value b_43293 = c[1]; Value d_43294 = c[2]; Value n4_43295 = c[3]; 
Value e_43296 = ({ const Value t79751 = b_43293; ({ const Value t79752[] = {Value(function(w5214, "", 2, {a2_43292}, 2))}; invoke(t79751, NM(16), SITE(49453), t79752, uint32_t(1)); }); }); Value f3_43297 = ({ const Value t79753 = d_43294; ({ const Value t79754[] = {Value(function(w5215, "", 2, {a2_43292}, 2))}; invoke(t79753, NM(16), SITE(49454), t79754, uint32_t(1)); }); });
return Value((({ double t79768 = ({ double t79763 = ({ double t79758 = ({ double t79757 = ({ Value t79755 = element(e_43296, 1.0); (num(t79755) * num(element(f3_43297, 2.0))); }); (t79757 - ({ Value t79756 = element(e_43296, 2.0); (num(t79756) * num(element(f3_43297, 1.0))); })); }); (t79758 * num(element(n4_43295, 0.0))); }); (t79763 + ({ double t79762 = ({ double t79761 = ({ Value t79759 = element(e_43296, 2.0); (num(t79759) * num(element(f3_43297, 0.0))); }); (t79761 - ({ Value t79760 = element(e_43296, 0.0); (num(t79760) * num(element(f3_43297, 2.0))); })); }); (t79762 * num(element(n4_43295, 1.0))); })); }); (t79768 + ({ double t79767 = ({ double t79766 = ({ Value t79764 = element(e_43296, 0.0); (num(t79764) * num(element(f3_43297, 1.0))); }); (t79766 - ({ Value t79765 = element(e_43296, 1.0); (num(t79765) * num(element(f3_43297, 0.0))); })); }); (t79767 * num(element(n4_43295, 2.0))); })); }) >= 0.0));
}
// function 145448
Value w5275(const Call& c) { (void)c;   const double top3_43601 = num(c.fn->held_()[0]);  Value v_43602 = c[0]; 
return Value(Jround(num(add(v_43602, Value((Jmax(0.0, top3_43601) * 9.0))))));
}
// function 156006
Value w5412(const Call& c) { (void)c;   const Value el2_44637 = c.fn->held_()[0]; const Value i_44638 = c.fn->held_()[1]; const Value o_44639 = c.fn->held_()[2];   
return f5410(el2_44637, i_44638, o_44639);
}
// withShort 156418
Value f5419(Value c2_44685) { 
if (truthy(({ const Value t82263 = ({ const bool t82262 = !truthy(get(c2_44685, NM(1454), SITE(51147))); t82262 ? Value(t82262) : element(get(c2_44685, NM(1454), SITE(51148)), 5.0); }); truthy(t82263) ? t82263 : Value(!truthy(get(c2_44685, NM(1193), SITE(51149)))); }))) {
return c2_44685;
}
Value g_44686 = get(c2_44685, NM(1193), SITE(51150)); double M7_44687 = 100.584; double et_44689 = ({ double t82264 = f5420(M7_44687, g_44686); (t82264 - f5420(0.305, g_44686)); });
if (!(et_44689 > 0.0)) {
return c2_44685;
}
(void)({ Value t82273 = get(c2_44685, NM(1454), SITE(51156)); ({ const Value t82272 = made(SHAPE(797), {Value(num(({ const Value t82265 = Value(et_44689); ({ const Value t82266[] = {Value(3.0)}; invoke(t82265, NM(437), SITE(51151), t82266, uint32_t(1)); }); }))), Value(num(({ const Value t82268 = Value(((((M7_44687 + 6.0) - (M7_44687 - 14.0)) / ({ double t82267 = f5420((M7_44687 + 6.0), g_44686); (t82267 - f5420((M7_44687 - 14.0), g_44686)); })) * 3.6)); ({ const Value t82269[] = {Value(1.0)}; invoke(t82268, NM(437), SITE(51152), t82269, uint32_t(1)); }); }))), Value(num(({ const Value t82270 = Value((num(get(element(get(c2_44685, NM(1454), SITE(51153)), 0.0), NM(1435), SITE(51154))) * 0.55)); ({ const Value t82271[] = {Value(2.0)}; invoke(t82270, NM(437), SITE(51155), t82271, uint32_t(1)); }); }))), Value(200.0)}); put(t82273, Value(5.0), t82272); t82272; }); });
return c2_44685;
}
Value w5419(const Call& c) { (void)c;  return Value(f5419(c[0])); }
// lean4 156789
Value f5444(Value m3_44883, Value o_44884, double ox_44885, double oy_44886, Value S44_44887) { 
if (truthy(S44_44887)) {
{
double d_44888 = (Jmin(0.1, ox_44885) * 0.6);
(void)({ const Value t82585 = m3_44883; const Value t82587 = get(t82585, NM(296), SITE(51350)); const Value t82588 = add(t82587, Value((({ Value t82589 = get(m3_44883, NM(103), SITE(51352)); less(t82589, get(o_44884, NM(103), SITE(51353)), 1); }) ? d_44888 : (-Jmin(d_44888, Jmax(0.0, num(get(m3_44883, NM(296), SITE(51351))))))))); set(t82585, NM(296), t82588, SITE(51354)); t82588; });
}
} else {
{
double x_44889 = (Jmin(0.03, (oy_44886 / 2.0)) * (({ Value t82590 = get(m3_44883, NM(8), SITE(51355)); less(t82590, get(o_44884, NM(8), SITE(51356)), 3); }) ? 1.0 : (-1.0)));
(void)({ const Value t82591 = m3_44883; const Value t82593 = get(t82591, NM(8), SITE(51357)); const Value t82594 = add(t82593, Value(x_44889)); set(t82591, NM(8), t82594, SITE(51358)); t82594; });
(void)({ const Value t82596 = add(({ const Value t82595 = get(m3_44883, NM(2048), SITE(51359)); truthy(t82595) ? t82595 : Value(0.0); }), Value(x_44889)); set(m3_44883, NM(2048), t82596, SITE(51360)); t82596; });
}
}
return undefined;
}
// corners 165358
Value f5520(Value c2_45440, double step5_45441) { if (missing(step5_45441)) step5_45441 = 5.0; 
Value l_45442 = Value(array());
Value b_45443 = null;
{ Value s2_45444 = get(c2_45440, NM(103), SITE(52267));
for (; ({ Value t83658 = s2_45444; less(t83658, ({ Value t83657 = get(c2_45440, NM(103), SITE(52268)); add(t83657, get(c2_45440, NM(85), SITE(52269))); }), 0); }); (void)(s2_45444 = add(s2_45444, Value(step5_45441)))) {
{
Value k_45445 = get(({ const Value t83659 = c2_45440; ({ const Value t83660[] = {s2_45444}; invoke(t83659, NM(81), SITE(52270), t83660, uint32_t(1)); }); }), NM(747), SITE(52271)); double d_45446 = Jsign(num(k_45445));
if ((std::fabs(num(k_45445)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83663 = ({ const Value t83661 = b_45443; !truthy(t83661) ? t83661 : Value(equal(get(b_45443, NM(550), SITE(52272)), Value(d_45446))); }); !truthy(t83663) ? t83663 : Value((({ Value t83662 = s2_45444; (num(t83662) - num(get(b_45443, NM(549), SITE(52273)))); }) <= 45.0)); }))) {
(void)({ Value t83665 = b_45443; ({ const Value t83664 = s2_45444; set(t83665, NM(549), t83664, SITE(52274)); t83664; }); });
} else {
(void)({ const Value t83666 = l_45442; ({ const Value t83667[] = {(b_45443 = made(SHAPE(825), {s2_45444, s2_45444, Value(d_45446), Value(0.0)}))}; invoke(t83666, NM(2), SITE(52275), t83667, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(826), {lengthOf(l_45442, SITE(52276)), l_45442, get(c2_45440, NM(103), SITE(52277)), null});
}
// function 165383
Value w5526(const Call& c) { (void)c;   const Value fx2_45460 = c.fn->held_()[0]; const Value fy2_45461 = c.fn->held_()[1];  Value i_45471 = c[0]; 
return ({ const Value t83712 = ({ const Value t83710 = listed({Value(0.0), Value(1.0)}); ({ const Value t83711[] = {Value(function(w5527, "", 1, {fx2_45460, i_45471, fy2_45461}, 2))}; invoke(t83710, NM(16), SITE(52318), t83711, uint32_t(1)); }); }); ({ const Value t83713[] = {TX(2)}; invoke(t83712, NM(17), SITE(52319), t83713, uint32_t(1)); }); });
}
// function 171272
Value w5550(const Call& c) { (void)c;   const Value x_45693 = c.fn->held_()[0];  Value y_45694 = c[0]; 
return Value(({ Value t84040 = get(y_45694, NM(116), SITE(52614)); equal(t84040, get(x_45693, NM(116), SITE(52615))); }));
}
// function 171506
Value w5649(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45602 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_45975 = c[0]; Value x_45976 = c[1]; 
return ({ Value t84885 = add(n3_45975, get(x_45976, NM(743), SITE(53474))); add(t84885, Value(({ double t84884 = ({ Value t84883 = get(x_45976, NM(2187), SITE(53475)); (num(t84883) * G.HOURS3_5678); }); (t84884 * num(get(get(HANDS3_45602->v, NM(2206), SITE(53476)), NM(1720), SITE(53477)))); }))); });
}
// function 173071
Value w5752(const Call& c) { (void)c;   const Value ref_46318 = c.fn->held_()[0];  Value c3_46330 = c[0]; 
return Value(({ Value t85649 = get(c3_46330, NM(80), SITE(54244)); equal(t85649, Value(num(ref_46318))); }));
}
// out8 173730
Value f5813(Value s2_46522, Value id_46523, Value trip4_46524) { Globals& G = *now_; 
Value j_46525 = (!looseEqual(get(trip4_46524, NM(2147), SITE(54751)), null) ? ({ const Value t86242 = get(s2_46522, NM(695), SITE(54749)); ({ const Value t86243[] = {Value(function(w5814, "", 1, {trip4_46524}, 2))}; invoke(t86242, NM(208), SITE(54750), t86243, uint32_t(1)); }); }) : null); bool theirs2_46526 = equal(({ Value t86245; t86245 = ({ const Value t86246 = j_46525; if (t86246.none()) goto L86244; get(t86246, NM(152), SITE(54752)); }); L86244: t86245; }), TX(2743)); Value c2_46527 = (theirs2_46526 ? get(j_46525, NM(1141), SITE(54753)) : ({ const Value t86247[] = {s2_46522, id_46523}; call(G.own8_5843, undefined, t86247, uint32_t(2)); })); double far8_46528 = Jmax(0.0, ({ const double t86248 = num(get(trip4_46524, NM(1625), SITE(54754))); truthy(t86248) ? t86248 : 0.0; }));
(void)({ const Value t86249[] = {({ const Value t86252 = c2_46527; !truthy(t86252) ? t86252 : ({ const bool t86251 = theirs2_46526; t86251 ? Value(t86251) : ({ const Value t86250[] = {s2_46522, c2_46527}; call(G.ready6_5840, undefined, t86250, uint32_t(2)); }); }); }), TX(3421)}; call(G.need2_5915, undefined, t86249, uint32_t(2)); });
Value did_46529 = ({ const Value t86255 = ({ const Value t86253 = G.ROADDO_5869; ({ const Value t86254[] = {Value(function(w5815, "", 1, {}, 2))}; invoke(t86253, NM(16), SITE(54755), t86254, uint32_t(1)); }); }); ({ const Value t86256[] = {Value(function(w5816, "", 1, {trip4_46524}, 2))}; invoke(t86255, NM(70), SITE(54756), t86256, uint32_t(1)); }); }); Value at19_46530 = ({ const Value t86261 = get(trip4_46524, NM(1576), SITE(54757)); !truthy(t86261) ? t86261 : ({ Value t86258; t86258 = ({ const Value t86260 = ({ Value t86259 = G.LAND2_5873; element(t86259, get(trip4_46524, NM(1576), SITE(54758))); }); if (t86260.none()) goto L86257; get(t86260, NM(1576), SITE(54759)); }); L86257: t86258; }); }); Value land2_46531 = ({ const Value t86262[] = {(truthy(at19_46530) ? get(trip4_46524, NM(1576), SITE(54760)) : get(trip4_46524, NM(104), SITE(54761)))}; call(G.landOf3_5875, undefined, t86262, uint32_t(1)); }); Value price2_46532 = ({ const Value t86263[] = {s2_46522, land2_46531}; call(G.fuelPrice_5876, undefined, t86263, uint32_t(2)); }); bool there2_46533 = (!!truthy(at19_46530) && (far8_46528 >= 6.0)); Value done2_46534 = ({ const Value t86264 = j_46525; !truthy(t86264) ? t86264 : Value(less(Value(far8_46528), get(j_46525, NM(1625), SITE(54762)), 3)); }); bool short2_46535 = (far8_46528 < 2.0); Value feel0_46536 = ({ const Value t86265 = get(c2_46527, NM(2200), SITE(54763)); truthy(t86265) ? t86265 : Value(0.0); }); Value start3_46537 = f5905(s2_46522, c2_46527); double w0_46538 = f5776(c2_46527); Value odo0_46539 = ({ const Value t86266 = get(c2_46527, NM(2163), SITE(54764)); truthy(t86266) ? t86266 : Value(0.0); });
if (!short2_46535) {
{
(void)({ const Value t86267[] = {Value(less(get(s2_46522, NM(2187), SITE(54765)), Value(0.0), 1)), TX(3199)}; call(G.need2_5915, undefined, t86267, uint32_t(2)); });
(void)({ const Value t86268[] = {s2_46522}; call(G.evening_5917, undefined, t86268, uint32_t(1)); });
}
}
double pump_46540 = (Jmax(0.0, ({ const double t86269 = num(get(trip4_46524, NM(2320), SITE(54766))); truthy(t86269) ? t86269 : 0.0; })) * num(price2_46532)); double rate_46541 = (num(({ const Value t86270[] = {(((far8_46528 > 1.0) && less(get(trip4_46524, NM(2262), SITE(54769)), Value(0.0), 1)) ? Value(((num(get(trip4_46524, NM(2262), SITE(54767))) / far8_46528) * 100.0)) : ({ const Value t86271[] = {get(c2_46527, NM(495), SITE(54768))}; call(G.thirst2_5877, undefined, t86271, uint32_t(1)); })), Value((0.8 * num(({ const Value t86272[] = {get(c2_46527, NM(495), SITE(54770))}; call(G.thirst2_5877, undefined, t86272, uint32_t(1)); })))), Value((1.5 * num(({ const Value t86273[] = {get(c2_46527, NM(495), SITE(54771))}; call(G.thirst2_5877, undefined, t86273, uint32_t(1)); }))))}; call(G.clamp41_5724, undefined, t86270, uint32_t(3)); })) / 100.0);
Value way4_46542 = (short2_46535 ? Value(far8_46528) : (there2_46533 ? Value((num(get(at19_46530, NM(1625), SITE(54772))) * 2.0)) : (truthy(done2_46534) ? get(j_46525, NM(2311), SITE(54773)) : ({ const Value t86274[] = {Value(far8_46528)}; call(G.wayOf_5880, undefined, t86274, uint32_t(1)); })))); double rest5_46543 = Jmax(0.0, (num(way4_46542) - far8_46528)); double bill_46544 = 0.0;
if (!truthy(({ const bool t86275 = theirs2_46526; !t86275 ? Value(t86275) : done2_46534; }))) {
{
double room9_46558 = Jmax(0.0, (num(get(s2_46522, NM(2120), SITE(54774))) - pump_46540)); double cost_46559 = ((rest5_46543 * rate_46541) * num(price2_46532));
if ((cost_46559 > room9_46558)) {
(void)(rest5_46543 = std::floor((room9_46558 / (rate_46541 * num(price2_46532)))));
}
(void)(way4_46542 = Value((far8_46528 + rest5_46543)));
(void)(bill_46544 = Jround((pump_46540 + ((rest5_46543 * rate_46541) * num(price2_46532)))));
if (truthy(bill_46544)) {
(void)f5772(s2_46522, Value((-bill_46544)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46524, NM(775), SITE(54775)), null) && !theirs2_46526)) {
(void)({ const double t86277 = Jmax(0.0, num(({ const Value t86276[] = {Value(num(get(trip4_46524, NM(775), SITE(54776))))}; call(G.r2_5725, undefined, t86276, uint32_t(1)); }))); set(c2_46527, NM(710), Value(t86277), SITE(54777)); t86277; });
}
double k_46546 = ({ double t86280 = ({ Value t86278 = way4_46542; (num(t86278) / G.EVENINGKM_5878); }); (t86280 * num(({ Value t86279 = G.LEVELWEAR_5779; element(t86279, get(s2_46522, NM(702), SITE(54778))); }))); });
(void)f5818(TX(1563), ({ double t86287 = ({ double t86285 = ({ double t86283 = ((0.16 * k_46546) * num(({ const Value t86281[] = {c2_46527, TX(3027)}; call(G.wearOf_5811, undefined, t86281, uint32_t(2)); }))); (t86283 * num(({ const Value t86282[] = {c2_46527}; call(G.mixWear_5824, undefined, t86282, uint32_t(1)); }))); }); (t86285 * num(({ const Value t86284 = get(c2_46527, NM(2152), SITE(54779)); truthy(t86284) ? t86284 : Value(1.0); }))); }); (t86287 * num(({ const Value t86286[] = {c2_46527}; call(G.spare3_5864, undefined, t86286, uint32_t(1)); }))); }), c2_46527);
(void)f5818(TX(3005), ({ double t86290 = ((0.12 * k_46546) * num(({ const Value t86288[] = {c2_46527, TX(178)}; call(G.wearOf_5811, undefined, t86288, uint32_t(2)); }))); (t86290 * num(({ const Value t86289[] = {c2_46527}; call(G.spare3_5864, undefined, t86289, uint32_t(1)); }))); }), c2_46527);
(void)f5818(TX(3006), (0.2 * k_46546), c2_46527);
if (truthy(get(({ Value t86291 = G.CARS6_5739; element(t86291, get(c2_46527, NM(495), SITE(54780))); }), NM(2150), SITE(54781)))) {
(void)f5818(TX(2875), (0.15 * k_46546), c2_46527);
}
(void)({ const double t86293 = Jmax(0.0, ({ Value t86292 = get(c2_46527, NM(2001), SITE(54782)); (num(t86292) - f5817(TX(1563), get(trip4_46524, NM(2001), SITE(54783)), start3_46537)); })); set(c2_46527, NM(2001), Value(t86293), SITE(54784)); t86293; });
(void)({ const double t86295 = Jmax(0.0, ({ Value t86294 = get(c2_46527, NM(2008), SITE(54785)); (num(t86294) - f5817(TX(3005), get(trip4_46524, NM(2008), SITE(54786)), start3_46537)); })); set(c2_46527, NM(2008), Value(t86295), SITE(54787)); t86295; });
if (truthy(({ const Value t86297 = get(trip4_46524, NM(2153), SITE(54788)); !truthy(t86297) ? t86297 : get(({ Value t86296 = G.CARS6_5739; element(t86296, get(c2_46527, NM(495), SITE(54789))); }), NM(2150), SITE(54790)); }))) {
(void)({ const double t86298 = 0.0; set(c2_46527, NM(2153), Value(t86298), SITE(54791)); t86298; });
}
(void)({ Value t86305 = get(c2_46527, NM(1845), SITE(54800)); ({ const double t86304 = (truthy(get(trip4_46524, NM(2259), SITE(54799))) ? 0.0 : ({ double t86303 = Jmin(num(get(get(c2_46527, NM(1845), SITE(54792)), NM(12), SITE(54793))), 1.0); Jmax(t86303, ({ double t86302 = ({ Value t86301 = get(get(c2_46527, NM(1845), SITE(54794)), NM(12), SITE(54795)); (num(t86301) - (({ Value t86300 = way4_46542; (num(t86300) / num(({ Value t86299 = G.TYREKM2_5881; element(t86299, get(get(c2_46527, NM(1845), SITE(54796)), NM(83), SITE(54797))); }))); }) * 100.0)); }); (t86302 - (f5817(TX(3302), get(trip4_46524, NM(1845), SITE(54798)), start3_46537) * 0.5)); })); })); set(t86305, NM(12), Value(t86304), SITE(54801)); t86304; }); });
if (!looseEqual(get(c2_46527, NM(2163), SITE(54802)), null)) {
(void)({ const double t86307 = Jround(num(({ Value t86306 = get(c2_46527, NM(2163), SITE(54803)); add(t86306, way4_46542); }))); set(c2_46527, NM(2163), Value(t86307), SITE(54804)); t86307; });
}
Value fell_46548 = (truthy(({ const Value t86311 = ({ const bool t86310 = !theirs2_46526; !t86310 ? Value(t86310) : get(c2_46527, NM(2160), SITE(54806)); }); !truthy(t86311) ? t86311 : Value((((far8_46528 > 0.05) || less(get(c2_46527, NM(2001), SITE(54807)), Value(0.0), 2)) || less(get(c2_46527, NM(2008), SITE(54808)), Value(0.0), 2))); })) ? ({ const Value t86308 = G.W8_5994; ({ const Value t86309[] = {s2_46522, c2_46527, TX(3062)}; invoke(t86308, NM(2138), SITE(54805), t86309, uint32_t(3)); }); }) : TX(2)); Value broke_46549 = (truthy(fell_46548) ? ({ const Value t86314 = get(({ Value t86312 = G.DOOMED_131; element(t86312, get(c2_46527, NM(2160), SITE(54809))); }), NM(1946), SITE(54810)); truthy(t86314) ? t86314 : get(({ Value t86313 = G.DOOMED_131; element(t86313, get(c2_46527, NM(2160), SITE(54811))); }), NM(225), SITE(54812)); }) : (less(get(c2_46527, NM(2001), SITE(54814)), Value(0.0), 2) ? TX(1563) : (less(get(c2_46527, NM(2008), SITE(54813)), Value(0.0), 2) ? TX(3005) : TX(2)))); Value lines7_46550 = Value(array()); double q2_46551 = (1.0 - std::exp(((-far8_46528) / 5.0)));
if (!short2_46535) {
{
(void)({ const Value t86315[] = {c2_46527, Value((((0.16 * q2_46551) * (0.4 + (0.1 * num(lengthOf(did_46529, SITE(54815)))))) * (there2_46533 ? 1.5 : 1.0)))}; call(G.learn_5861, undefined, t86315, uint32_t(2)); });
if (!theirs2_46526) {
(void)f5793(s2_46522, c2_46527, Value(({ double t86316 = (1.5 * num(way4_46542)); (t86316 / G.EVENINGKM_5878); })));
}
}
}
if ((less(get(c2_46527, NM(1625), SITE(54816)), Value(800.0), 0) && !short2_46535)) {
{
double hard_46564 = ({ const double t86317 = num(get(trip4_46524, NM(203), SITE(54817))); truthy(t86317) ? t86317 : 0.0; });
(void)({ const Value t86318 = c2_46527; const Value t86320 = get(t86318, NM(1625), SITE(54818)); const Value t86321 = add(t86320, Value(({ Value t86323 = way4_46542; (num(t86323) * num(({ const Value t86322[] = {Value((1.0 - (hard_46564 * 1.5)))}; call(G.clamp41_5724, undefined, t86322, uint32_t(1)); }))); }))); set(t86318, NM(1625), t86321, SITE(54819)); t86321; });
if ((hard_46564 > 0.5)) {
{
(void)({ const double t86324 = Jmax(5.0, (num(get(c2_46527, NM(2001), SITE(54820))) - 6.0)); set(c2_46527, NM(2001), Value(t86324), SITE(54821)); t86324; });
(void)({ const Value t86325 = lines7_46550; ({ const Value t86326[] = {TX(3422)}; invoke(t86325, NM(2), SITE(54822), t86326, uint32_t(1)); }); });
}
} else {
if (((hard_46564 < 0.12) && less(lengthOf(did_46529, SITE(54823)), Value(2.0), 1))) {
(void)({ const Value t86328 = add(({ const Value t86327 = get(c2_46527, NM(211), SITE(54824)); truthy(t86327) ? t86327 : Value(0.0); }), Value(1.0)); set(c2_46527, NM(211), t86328, SITE(54825)); t86328; });
}
}
if (less(get(c2_46527, NM(1625), SITE(54826)), Value(800.0), 3)) {
{
(void)({ const double t86329 = 9999.0; set(c2_46527, NM(1625), Value(t86329), SITE(54827)); t86329; });
if (less(get(c2_46527, NM(211), SITE(54828)), Value(1.0), 1)) {
{
(void)({ const double t86331 = Jmin(num(({ const Value t86330 = get(c2_46527, NM(2152), SITE(54829)); truthy(t86330) ? t86330 : Value(1.0); })), 0.9); set(c2_46527, NM(2152), Value(t86331), SITE(54830)); t86331; });
(void)({ const Value t86332 = lines7_46550; ({ const Value t86333[] = {TX(3423)}; invoke(t86332, NM(2), SITE(54831), t86333, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86334 = lines7_46550; ({ const Value t86335[] = {TX(3424)}; invoke(t86334, NM(2), SITE(54832), t86335, uint32_t(1)); }); });
}
(void)({ const double t86336 = 0.0; set(c2_46527, NM(211), Value(t86336), SITE(54833)); t86336; });
}
} else {
(void)({ const Value t86337 = lines7_46550; ({ const Value t86338[] = {glue({Value(Jround((800.0 - num(get(c2_46527, NM(1625), SITE(54834)))))), TX(3425)})}; invoke(t86337, NM(2), SITE(54835), t86338, uint32_t(1)); }); });
}
}
}
Value news2_46552 = Value(array());
if ((!theirs2_46526 && !short2_46535)) {
for (Walk t86339(get(c2_46527, NM(2146), SITE(54836))); t86339.next();) { Value x_46565 = t86339.now();
{
if (truthy(({ const Value t86341 = get(x_46565, NM(817), SITE(54837)); truthy(t86341) ? t86341 : Value(!truthy(({ const Value t86340[] = {c2_46527, x_46565}; call(G.plain11_5870, undefined, t86340, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46566 = ({ const Value t86343 = get(({ Value t86342 = G.FAULTS_5761; element(t86342, get(x_46565, NM(116), SITE(54838))); }), NM(1121), SITE(54839)); ({ const Value t86344[] = {Value(function(w5819, "", 1, {did_46529}, 2))}; invoke(t86343, NM(73), SITE(54840), t86344, uint32_t(1)); }); }); Value was_46567 = get(x_46565, NM(2130), SITE(54841));
if (truthy(shown3_46566)) {
{
(void)({ const bool t86345 = true; set(x_46565, NM(2130), Value(t86345), SITE(54842)); t86345; });
(void)({ const Value t86349 = ({ const Value t86346[] = {({ Value t86348 = ({ const Value t86347 = get(x_46565, NM(126), SITE(54843)); truthy(t86347) ? t86347 : Value(0.0); }); add(t86348, Value((less(get(c2_46527, NM(2200), SITE(54845)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46527, NM(2200), SITE(54844)))) / 100.0)) * Jmin(1.0, (q2_46551 * 1.3)))))); })}; call(G.r2_5725, undefined, t86346, uint32_t(1)); }); set(x_46565, NM(126), t86349, SITE(54846)); t86349; });
if (less(get(x_46565, NM(126), SITE(54847)), Value(1.0), 3)) {
{
(void)({ const bool t86350 = true; set(x_46565, NM(817), Value(t86350), SITE(54848)); t86350; });
(void)({ const Value t86351 = news2_46552; ({ const Value t86352[] = {made(SHAPE(928), {({ const Value t86353[] = {s2_46522, c2_46527, x_46565}; call(G.spell3_5872, undefined, t86353, uint32_t(3)); }), Value(1.0)})}; invoke(t86351, NM(2), SITE(54849), t86352, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46567)) {
(void)({ const Value t86354 = news2_46552; ({ const Value t86355[] = {made(SHAPE(929), {get(({ const Value t86356[] = {get(x_46565, NM(116), SITE(54850)), get(c2_46527, NM(495), SITE(54851))}; call(G.faultOf_5771, undefined, t86356, uint32_t(2)); }), NM(186), SITE(54852))})}; invoke(t86354, NM(2), SITE(54853), t86355, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46567) && !truthy(get(x_46565, NM(2322), SITE(54854)))) && less(get(c2_46527, NM(2200), SITE(54855)), Value(20.0), 3))) {
{
(void)({ const bool t86357 = true; set(x_46565, NM(2322), Value(t86357), SITE(54856)); t86357; });
(void)({ const Value t86358 = news2_46552; ({ const Value t86359[] = {made(SHAPE(929), {get(({ const Value t86360[] = {get(x_46565, NM(116), SITE(54857)), get(c2_46527, NM(495), SITE(54858))}; call(G.faultOf_5771, undefined, t86360, uint32_t(2)); }), NM(2323), SITE(54859))})}; invoke(t86358, NM(2), SITE(54860), t86359, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86365 = ({ const bool t86363 = ((((!theirs2_46526 && !truthy(broke_46549)) && less(get(c2_46527, NM(1625), SITE(54861)), Value(800.0), 3)) && less(get(c2_46527, NM(2200), SITE(54862)), Value(20.0), 3)) && (far8_46528 >= 5.0)); !t86363 ? Value(t86363) : ({ const Value t86361 = did_46529; ({ const Value t86362[] = {TX(3426)}; invoke(t86361, NM(443), SITE(54863), t86362, uint32_t(1)); }); }); }); !truthy(t86365) ? t86365 : Value(less(({ const Value t86364 = get(c2_46527, NM(328), SITE(54864)); truthy(t86364) ? t86364 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86367 = add(({ const Value t86366 = get(c2_46527, NM(328), SITE(54865)); truthy(t86366) ? t86366 : Value(0.0); }), Value(1.0)); set(c2_46527, NM(328), t86367, SITE(54866)); t86367; });
(void)({ const Value t86368 = lines7_46550; ({ const Value t86369[] = {glue({TX(3427), ({ const Value t86370[] = {Value(({ Value t86372 = element(get(({ Value t86371 = G.T5_5744; element(t86371, get(c2_46527, NM(495), SITE(54867))); }), NM(2022), SITE(54868)), 2.0); (num(t86372) * G.TRIM2_5863); })), Value(2.0)}; call(G.sec5_5730, undefined, t86370, uint32_t(2)); }), TX(2837), (less(get(c2_46527, NM(328), SITE(54869)), Value(2.0), 1) ? TX(3428) : TX(2883))})}; invoke(t86368, NM(2), SITE(54870), t86369, uint32_t(1)); }); });
}
}
Value deed_46553 = null;
if ((there2_46533 && !truthy(broke_46549))) {
{
(void)({ Value t86375 = get(s2_46522, NM(2157), SITE(54873)); ({ const Value t86374 = made(SHAPE(930), {({ const Value t86373[] = {s2_46522}; call(G.stamp2_5842, undefined, t86373, uint32_t(1)); }), get(trip4_46524, NM(1576), SITE(54871)), get(c2_46527, NM(80), SITE(54872))}); set(t86375, NM(2324), t86374, SITE(54874)); t86374; }); });
(void)(deed_46553 = made(SHAPE(931), {Value(true), glue({TX(3429), get(at19_46530, NM(91), SITE(54875)), TX(3430)})}));
(void)({ const Value t86376[] = {s2_46522, glue({({ const Value t86377[] = {get(c2_46527, NM(495), SITE(54876)), TX(3431), TX(3432)}; call(G.by2_5756, undefined, t86377, uint32_t(3)); }), TX(67), ({ const Value t86378[] = {get(c2_46527, NM(495), SITE(54877))}; call(G.the_5749, undefined, t86378, uint32_t(1)); }), TX(3103), get(at19_46530, NM(91), SITE(54878)), TX(2834), get(at19_46530, NM(1625), SITE(54879)), TX(3433), (equal(get(({ Value t86379 = G.CARS6_5739; element(t86379, get(c2_46527, NM(495), SITE(54880))); }), NM(83), SITE(54881)), TX(772)) ? TX(3434) : TX(1293)), TX(3435)})}; call(G.note_5805, undefined, t86376, uint32_t(2)); });
}
} else {
if (truthy(at19_46530)) {
(void)(deed_46553 = made(SHAPE(931), {Value(false), TX(3436)}));
}
}
if (truthy(j_46525)) {
{
(void)({ const Value t86382 = ({ const Value t86380 = get(s2_46522, NM(695), SITE(54882)); ({ const Value t86381[] = {Value(function(w5820, "", 1, {j_46525}, 2))}; invoke(t86380, NM(70), SITE(54883), t86381, uint32_t(1)); }); }); set(s2_46522, NM(695), t86382, SITE(54884)); t86382; });
if (truthy(({ const Value t86383 = done2_46534; !truthy(t86383) ? t86383 : Value(!truthy(broke_46549)); }))) {
{
double hurt_46570 = f5817(TX(1563), get(trip4_46524, NM(2001), SITE(54885)), start3_46537); double lost2_46571 = ((theirs2_46526 && (hurt_46570 > 5.0)) ? Jround(({ Value t86385 = get(c2_46527, NM(2285), SITE(54886)); Jmin(num(t86385), (((hurt_46570 / 100.0) * num(get(({ Value t86384 = G.CARS6_5739; element(t86384, get(c2_46527, NM(495), SITE(54887))); }), NM(2148), SITE(54888)))) * 0.5)); })) : 0.0);
(void)f5772(s2_46522, get(j_46525, NM(1080), SITE(54889)), TX(3437));
(void)({ const Value t86386[] = {s2_46522, Value(0.6)}; call(G.known3_5809, undefined, t86386, uint32_t(2)); });
(void)({ const Value t86388 = add(({ const Value t86387 = get(s2_46522, NM(2325), SITE(54890)); truthy(t86387) ? t86387 : Value(0.0); }), Value(1.0)); set(s2_46522, NM(2325), t86388, SITE(54891)); t86388; });
if (equal(get(s2_46522, NM(2325), SITE(54892)), Value(1.0))) {
(void)({ const Value t86389 = lines7_46550; ({ const Value t86390[] = {TX(3438)}; invoke(t86389, NM(2), SITE(54893), t86390, uint32_t(1)); }); });
}
if (equal(get(s2_46522, NM(2325), SITE(54894)), Value(4.0))) {
(void)({ const Value t86391 = lines7_46550; ({ const Value t86392[] = {TX(3439)}; invoke(t86391, NM(2), SITE(54895), t86392, uint32_t(1)); }); });
}
if ((lost2_46571 > 20.0)) {
{
(void)f5772(s2_46522, Value((-lost2_46571)), TX(3303));
(void)({ const Value t86393 = lines7_46550; ({ const Value t86394[] = {glue({TX(3440), ({ const Value t86395[] = {Value(lost2_46571)}; call(G.money_5728, undefined, t86395, uint32_t(1)); }), TX(2883)})}; invoke(t86393, NM(2), SITE(54896), t86394, uint32_t(1)); }); });
}
}
if (truthy(get(j_46525, NM(1914), SITE(54897)))) {
{
Value m3_46572 = ({ Value t86396 = get(s2_46522, NM(2180), SITE(54898)); element(t86396, get(j_46525, NM(1914), SITE(54899))); });
(void)({ const double t86397 = Jmax(0.0, (num(get(m3_46572, NM(2296), SITE(54900))) - 1.0)); set(m3_46572, NM(2296), Value(t86397), SITE(54901)); t86397; });
if (truthy(({ const Value t86398[] = {s2_46522, Value(0.25)}; call(G.hit_5735, undefined, t86398, uint32_t(2)); }))) {
{
(void)({ const bool t86399 = true; set(m3_46572, NM(2299), Value(t86399), SITE(54902)); t86399; });
(void)({ const Value t86400 = lines7_46550; ({ const Value t86401[] = {glue({get(({ Value t86402 = G.RIVALS_5792; element(t86402, get(j_46525, NM(1914), SITE(54903))); }), NM(126), SITE(54904)), TX(3441)})}; invoke(t86400, NM(2), SITE(54905), t86401, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46553 = made(SHAPE(931), {Value(true), glue({TX(3442), ({ const Value t86403[] = {get(j_46525, NM(1080), SITE(54906))}; call(G.money_5728, undefined, t86403, uint32_t(1)); }), TX(2883)})}));
(void)({ const Value t86404[] = {s2_46522, (theirs2_46526 ? ({ const Value t86405[] = {s2_46522, TX(3443), listed({glue({TX(3444), ({ const Value t86406[] = {get(c2_46527, NM(495), SITE(54907))}; call(G.a_5757, undefined, t86406, uint32_t(1)); }), TX(3445), ({ const Value t86407[] = {get(j_46525, NM(1080), SITE(54908))}; call(G.money_5728, undefined, t86407, uint32_t(1)); }), TX(3446)}), glue({get(j_46525, NM(425), SITE(54909)), TX(3447), ({ const Value t86408[] = {get(c2_46527, NM(495), SITE(54910))}; call(G.a_5757, undefined, t86408, uint32_t(1)); }), TX(3448), get(j_46525, NM(2311), SITE(54911)), TX(3449), ({ const Value t86409[] = {get(j_46525, NM(1080), SITE(54912))}; call(G.money_5728, undefined, t86409, uint32_t(1)); }), TX(3450)}), glue({TX(3451), ({ const Value t86410[] = {get(c2_46527, NM(495), SITE(54913))}; call(G.a_5757, undefined, t86410, uint32_t(1)); }), TX(3452), ({ const Value t86411[] = {get(j_46525, NM(1080), SITE(54914))}; call(G.money_5728, undefined, t86411, uint32_t(1)); }), TX(3453)})})}; call(G.say3_5737, undefined, t86405, uint32_t(3)); }) : ({ const Value t86412[] = {s2_46522, TX(3454), listed({glue({TX(3455), get(j_46525, NM(478), SITE(54915)), TX(3448), get(({ Value t86413 = G.RIVALS_5792; element(t86413, get(j_46525, NM(1914), SITE(54916))); }), NM(126), SITE(54917)), TX(3038), ({ const Value t86414[] = {get(j_46525, NM(1080), SITE(54918))}; call(G.money_5728, undefined, t86414, uint32_t(1)); }), TX(3456)}), glue({({ const Value t86415[] = {get(j_46525, NM(478), SITE(54919))}; call(G.cap3_5802, undefined, t86415, uint32_t(1)); }), TX(67), ({ const Value t86418 = ({ Value t86417 = made(SHAPE(932), {TX(3457), TX(3458)}); element(t86417, ({ const Value t86416[] = {get(c2_46527, NM(495), SITE(54920))}; call(G.kindOf8_5752, undefined, t86416, uint32_t(1)); })); }); truthy(t86418) ? t86418 : TX(3459); }), TX(2834), get(j_46525, NM(2311), SITE(54921)), TX(3449), ({ const Value t86419[] = {get(j_46525, NM(1080), SITE(54922))}; call(G.money_5728, undefined, t86419, uint32_t(1)); }), TX(3460), get(({ Value t86420 = G.RIVALS_5792; element(t86420, get(j_46525, NM(1914), SITE(54923))); }), NM(126), SITE(54924)), TX(2883)})})}; call(G.say3_5737, undefined, t86412, uint32_t(3)); })), TX(3061)}; call(G.note_5805, undefined, t86404, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86421[] = {s2_46522, Value((-1.5))}; call(G.known3_5809, undefined, t86421, uint32_t(2)); });
(void)({ const double t86423 = Jmax(0.0, (num(({ const Value t86422 = get(s2_46522, NM(2325), SITE(54925)); truthy(t86422) ? t86422 : Value(0.0); })) - 3.0)); set(s2_46522, NM(2325), Value(t86423), SITE(54926)); t86423; });
(void)(deed_46553 = made(SHAPE(931), {Value(false), glue({(theirs2_46526 ? TX(3461) : glue({get(({ Value t86424 = G.RIVALS_5792; element(t86424, get(j_46525, NM(1914), SITE(54927))); }), NM(126), SITE(54928)), TX(3462)})), TX(3463)})}));
if (truthy(({ const bool t86425 = theirs2_46526; !t86425 ? Value(t86425) : broke_46549; }))) {
{
double b_46573 = Jround(num(get(c2_46527, NM(2285), SITE(54929))));
(void)f5772(s2_46522, Value((-b_46573)), TX(3303));
(void)({ const Value t86426 = lines7_46550; ({ const Value t86427[] = {glue({TX(3209), broke_46549, TX(3464), ({ const Value t86428[] = {Value(b_46573)}; call(G.money_5728, undefined, t86428, uint32_t(1)); }), TX(3465)})}; invoke(t86426, NM(2), SITE(54930), t86427, uint32_t(1)); }); });
}
}
(void)({ const Value t86429[] = {s2_46522, (theirs2_46526 ? glue({TX(3466), ({ const Value t86430[] = {get(c2_46527, NM(495), SITE(54931))}; call(G.a_5757, undefined, t86430, uint32_t(1)); }), TX(3467)}) : glue({get(({ Value t86431 = G.RIVALS_5792; element(t86431, get(j_46525, NM(1914), SITE(54932))); }), NM(126), SITE(54933)), TX(3468), get(j_46525, NM(478), SITE(54934)), TX(2883)})), TX(3030)}; call(G.note_5805, undefined, t86429, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46526 && !short2_46535)) {
{
Value t_46574 = ({ const Value t86432 = G.W8_5994; ({ const Value t86433[] = {s2_46522, c2_46527}; invoke(t86432, NM(446), SITE(54935), t86433, uint32_t(2)); }); });
if (truthy(t_46574)) {
(void)({ const Value t86434 = lines7_46550; ({ const Value t86435[] = {t_46574}; invoke(t86434, NM(2), SITE(54936), t86435, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86436 = broke_46549; !truthy(t86436) ? t86436 : Value(!theirs2_46526); }))) {
{
(void)f5772(s2_46522, Value((-G.TOW3_5788)), TX(3303));
(void)({ const Value t86437 = lines7_46550; ({ const Value t86438[] = {glue({({ const Value t86439 = fell_46548; truthy(t86439) ? t86439 : glue({TX(3209), broke_46549, TX(3469)}); }), TX(3470), ({ const Value t86440[] = {Value(G.TOW3_5788)}; call(G.money_5728, undefined, t86440, uint32_t(1)); }), TX(2883)})}; invoke(t86437, NM(2), SITE(54937), t86438, uint32_t(1)); }); });
if (!truthy(fell_46548)) {
(void)({ const Value t86441[] = {s2_46522, glue({TX(3209), broke_46549, TX(2937), ({ const Value t86442[] = {get(c2_46527, NM(495), SITE(54938))}; call(G.the_5749, undefined, t86442, uint32_t(1)); }), TX(3471), ({ const Value t86443[] = {Value(G.TOW3_5788)}; call(G.money_5728, undefined, t86443, uint32_t(1)); }), TX(3472)}), TX(3030)}; call(G.note_5805, undefined, t86441, uint32_t(3)); });
}
}
}
bool dog3_46554 = less(get(get(s2_46522, NM(2157), SITE(54939)), NM(2326), SITE(54940)), Value(0.0), 1);
if ((((!truthy(j_46525) && !truthy(broke_46549)) && !short2_46535) && !truthy(at19_46530))) {
{
Value named_46575 = ({ const Value t86444 = news2_46552; ({ const Value t86445[] = {Value(function(w5821, "", 1, {}, 2))}; invoke(t86444, NM(208), SITE(54941), t86445, uint32_t(1)); }); });
if (truthy(named_46575)) {
(void)({ const Value t86446[] = {s2_46522, glue({({ const Value t86447[] = {get(c2_46527, NM(495), SITE(54942)), TX(3431), TX(3432)}; call(G.by2_5756, undefined, t86447, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46542))), TX(3473), get(named_46575, NM(174), SITE(54943))}), TX(3061)}; call(G.note_5805, undefined, t86446, uint32_t(3)); });
} else {
if (truthy(({ const Value t86448[] = {s2_46522, Value(0.4)}; call(G.hit_5735, undefined, t86448, uint32_t(2)); }))) {
(void)({ const Value t86449[] = {s2_46522, ({ const Value t86450[] = {s2_46522, TX(3062), ({ Arr* t86451 = array(4); t86451->push(glue({TX(3474), ({ const Value t86452[] = {get(c2_46527, NM(495), SITE(54944))}; call(G.the_5749, undefined, t86452, uint32_t(1)); }), TX(3475), Value(Jround(num(way4_46542))), TX(3476)})); t86451->push(glue({Value(Jround(num(way4_46542))), TX(3477)})); t86451->push(glue({TX(3478), ({ const Value t86453[] = {get(c2_46527, NM(495), SITE(54945))}; call(G.The_5750, undefined, t86453, uint32_t(1)); }), TX(3479), ({ const Value t86454[] = {get(c2_46527, NM(495), SITE(54946)), TX(3480), TX(3481)}; call(G.by2_5756, undefined, t86454, uint32_t(3)); }), TX(2883)})); spread(t86451, ((dog3_46554 && !truthy(({ const Value t86455[] = {get(c2_46527, NM(495), SITE(54947))}; call(G.bikey_5753, undefined, t86455, uint32_t(1)); }))) ? listed({TX(3482), TX(3483)}) : Value(array()))); Value{t86451}; })}; call(G.say3_5737, undefined, t86450, uint32_t(3)); })}; call(G.note_5805, undefined, t86449, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86457 = (((!short2_46535 && !truthy(broke_46549)) && !truthy(get(s2_46522, NM(244), SITE(54948)))) && less(get(trip4_46524, NM(2320), SITE(54949)), Value(1.0), 1)); !t86457 ? Value(t86457) : ({ const Value t86456[] = {s2_46522, Value(0.5)}; call(G.hit_5735, undefined, t86456, uint32_t(2)); }); }))) {
(void)f5801(s2_46522, c2_46527);
}
if ((((short2_46535 && !truthy(broke_46549)) && !truthy(bill_46544)) && !truthy(j_46525))) {
return undefined;
}
(void)({ const Value t86475 = made(SHAPE(933), {Value(1.0), get(c2_46527, NM(495), SITE(54950)), (truthy(({ const Value t86459 = j_46525; !truthy(t86459) ? t86459 : Value(!truthy(({ const Value t86458 = done2_46534; !truthy(t86458) ? t86458 : Value(!truthy(broke_46549)); }))); })) ? TX(3484) : (theirs2_46526 ? TX(3485) : (there2_46533 ? TX(3486) : TX(3487)))), ({ const Value t86460[] = {get(s2_46522, NM(2253), SITE(54951))}; call(G.added_5806, undefined, t86460, uint32_t(1)); }), ({ const Value t86461[] = {Value(far8_46528)}; call(G.r2_5725, undefined, t86461, uint32_t(1)); }), Value(Jround(num(way4_46542))), (truthy(({ const Value t86463 = j_46525; !truthy(t86463) ? t86463 : Value(!truthy(({ const Value t86462 = done2_46534; !truthy(t86462) ? t86462 : Value(!truthy(broke_46549)); }))); })) ? get(j_46525, NM(2311), SITE(54952)) : Value(0.0)), did_46529, feel0_46536, (theirs2_46526 ? null : get(c2_46527, NM(2200), SITE(54953))), news2_46552, lines7_46550, deed_46553, ({ const Value t86464 = get(c2_46527, NM(2163), SITE(54954)); truthy(t86464) ? t86464 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46538 - f5776(c2_46527))))), Value((({ Value t86467 = ({ const Value t86465[] = {c2_46527}; call(G.feelAt_5860, undefined, t86465, uint32_t(1)); }); less(t86467, ({ const Value t86466[] = {made(SHAPE(934), {feel0_46536})}; call(G.feelAt_5860, undefined, t86466, uint32_t(1)); }), 1); }) && !theirs2_46526)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86469; t86469 = ({ const Value t86474 = ({ Value t86473 = G.SITS4_5908; element(t86473, ({ Value t86471; t86471 = ({ const Value t86472 = get(s2_46522, NM(244), SITE(54955)); if (t86472.none()) goto L86470; get(t86472, NM(152), SITE(54956)); }); L86470: t86471; })); }); if (t86474.none()) goto L86468; get(t86474, NM(695), SITE(54957)); }); L86468: t86469; }), Value(1.0)))}); set(s2_46522, NM(2221), t86475, SITE(54958)); t86475; });
return undefined;
}
// function 175731
Value w5928(const Call& c) { (void)c;   const Value car3_46979 = c.fn->held_()[0];  Value x_46991 = c[0]; 
return Value(!equal(x_46991, car3_46979));
}
// function 176078
Value w5970(const Call& c) { (void)c;     Value x_47122 = c[0]; Value y_47123 = c[1]; 
return Value(({ double t88812 = f5777(x_47122, undefined, undefined); (t88812 - f5777(y_47123, undefined, undefined)); }));
}
// function 176080
Value w5974(const Call& c) { (void)c;     Value x_47130 = c[0]; 
return Value(!truthy(get(x_47130, NM(442), SITE(57328))));
}
// function 179517
Value w6257(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48126 = c[0]; 
(void)({ const Value t91207 = p2_48126; ({ const Value t91208[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91207, NM(239), SITE(58757), t91208, uint32_t(3)); }); });
for (Walk t91209(listed({Value(0.12), Value(0.66)})); t91209.next();) { Value a2_48127 = t91209.now();
(void)({ const Value t91210 = p2_48126; ({ const Value t91211[] = {a2_48127, Value(0.06), Value(0.055), TX(652)}; invoke(t91210, NM(171), SITE(58758), t91211, uint32_t(4)); }); });
}
(void)({ const Value t91212 = p2_48126; ({ const Value t91213[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t91214[] = {TX(1900)}; call(dim15_48040, undefined, t91214, uint32_t(1)); }), Value(0.02)}; invoke(t91212, NM(117), SITE(58759), t91213, uint32_t(3)); }); });
(void)({ const Value t91215 = p2_48126; ({ const Value t91216[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t91217[] = {TX(1900)}; call(dim15_48040, undefined, t91217, uint32_t(1)); }), Value(0.02)}; invoke(t91215, NM(117), SITE(58760), t91216, uint32_t(3)); }); });
(void)({ const Value t91218 = p2_48126; ({ const Value t91219[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t91220[] = {TX(1900)}; call(dim15_48040, undefined, t91220, uint32_t(1)); }), Value(0.016)}; invoke(t91218, NM(124), SITE(58761), t91219, uint32_t(4)); }); });
{ double n3_48128 = 1.0;
for (; (n3_48128 < 7.0); (n3_48128 = (n3_48128 + 1.0))) {
(void)({ const Value t91222 = p2_48126; ({ const Value t91223[] = {listed({listed({Value((0.04 + (n3_48128 * 0.1))), Value((0.91 - (n3_48128 * 0.017)))}), listed({Value((0.12 + (n3_48128 * 0.075))), Value(0.48)})}), ({ const Value t91224[] = {TX(1900)}; call(dim15_48040, undefined, t91224, uint32_t(1)); }), Value(0.007)}; invoke(t91222, NM(117), SITE(58762), t91223, uint32_t(3)); }); });
} }
(void)({ const Value t91225 = p2_48126; ({ const Value t91226[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t91227[] = {TX(4377)}; call(dim15_48040, undefined, t91227, uint32_t(1)); }), Value(0.026)}; invoke(t91225, NM(117), SITE(58763), t91226, uint32_t(3)); }); });
(void)({ const Value t91228 = p2_48126; ({ const Value t91229[] = {Value(0.3), Value(0.5), Value(function(w6258, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t91228, NM(664), SITE(58764), t91229, uint32_t(5)); }); });
return undefined;
}
// function 179608
Value w6268(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p3_48151 = c[0]; 
return ({ const Value t91390[] = {p3_48151, Value(0.16), ({ const Value t91391[] = {TX(4353)}; call(dim15_48040, undefined, t91391, uint32_t(1)); })}; call(G.spanner_2451, undefined, t91390, uint32_t(3)); });
}
// function 180155
Value w6282(const Call& c) { (void)c;     Value p2_48232 = c[0]; 
return ({ const Value t91681 = p2_48232; ({ const Value t91682[] = {TX(4538), Value(0.0), Value(0.0), Value(0.03), TX(4539)}; invoke(t91681, NM(174), SITE(58997), t91682, uint32_t(5)); }); });
}
// function 180226
Value w6299(const Call& c) { (void)c;   const Value p2_48256 = c.fn->held_()[0];  const Value t91738 = listOf(c[0]); Value q2_48257 = element(t91738, 0.0); Value c2_48258 = element(t91738, 1.0); Value n3_48259 = c[1]; 
(void)({ const Value t91739 = p2_48256; ({ const Value t91740[] = {Value((num(n3_48259) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4561), TX(4562), Value(0.015)}; invoke(t91739, NM(61), SITE(59027), t91740, uint32_t(7)); }); });
(void)({ const Value t91741 = p2_48256; ({ const Value t91742[] = {Value(((num(n3_48259) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48259, Value(2.0)) ? 0.11 : 0.05)), c2_48258, Value(0.0)}; invoke(t91741, NM(61), SITE(59028), t91742, uint32_t(6)); }); });
(void)({ const Value t91743 = p2_48256; ({ const Value t91744[] = {Value(((num(n3_48259) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4377), Value(1.0), Value(0.004)}; invoke(t91743, NM(61), SITE(59029), t91744, uint32_t(7)); }); });
(void)({ const Value t91745 = p2_48256; ({ const Value t91746[] = {q2_48257, Value(((num(n3_48259) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4484)}; invoke(t91745, NM(174), SITE(59030), t91746, uint32_t(5)); }); });
return undefined;
}
// function 180327
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_48189 = c.fn->held_()[0]; const Value H7_48199 = c.fn->held_()[1];  Value p2_48288 = c[0]; 
(void)({ const Value t91883 = p2_48288; ({ const Value t91884[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91883, NM(239), SITE(59097), t91884, uint32_t(3)); }); });
for (Walk t91885(listed({Value(0.02), Value(0.36), Value(0.7)})); t91885.next();) { Value a2_48293 = t91885.now();
(void)({ const Value t91886 = p2_48288; ({ const Value t91887[] = {a2_48293, Value(0.0), Value(0.08), Value(0.09), TX(4297)}; invoke(t91886, NM(61), SITE(59098), t91887, uint32_t(5)); }); });
}
(void)({ const Value t91888 = p2_48288; ({ const Value t91889[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4361)}; invoke(t91888, NM(61), SITE(59099), t91889, uint32_t(5)); }); });
Value e_48289 = ({ const Value t91890 = get(s2_48189, NM(2459), SITE(59100)); !t91890.none() ? t91890 : Value(7.0); }); const Value t91892 = listOf(({ const Value t91891[] = {e_48289}; call(G.engineSize_2437, undefined, t91891, uint32_t(1)); })); Value W9_48290 = element(t91892, 0.0); Value Hh_48291 = element(t91892, 1.0); double z_48292 = ({ double t91893 = (0.72 / num(W9_48290)); Jmin(Jmin(1.0, t91893), (0.72 / num(Hh_48291))); });
(void)({ const Value t91894 = p2_48288; ({ const Value t91895[] = {Value(0.4), Value(0.12), Value(function(w6320, "", 1, {e_48289}, 2)), Value(0.0), Value(z_48292)}; invoke(t91894, NM(664), SITE(59101), t91895, uint32_t(5)); }); });
(void)({ const Value t91896 = p2_48288; ({ const Value t91897[] = {glue({TX(4596), Value((0.2 + (num(Hh_48291) * z_48292))), TX(4012), Value((0.22 + (num(Hh_48291) * z_48292))), TX(4597), Value((0.2 + (num(Hh_48291) * z_48292))), TX(4598)}), TX(4599), TX(4600), Value(0.006)}; invoke(t91896, NM(550), SITE(59102), t91897, uint32_t(4)); }); });
(void)({ const Value t91898 = p2_48288; ({ const Value t91899[] = {Value(0.62), Value(0.3), Value(function(w6321, "", 1, {}, 2)), Value((-0.08))}; invoke(t91898, NM(664), SITE(59103), t91899, uint32_t(4)); }); });
if (less(lengthOf(get(H7_48199, NM(2198), SITE(59104)), SITE(59105)), Value(1.0), 1)) {
(void)({ const Value t91900 = p2_48288; ({ const Value t91901[] = {glue({TX(4601), Value((num(lengthOf(get(H7_48199, NM(2198), SITE(59106)), SITE(59107))) - 1.0)), TX(4602)}), Value(0.4), Value(0.025), Value(0.036), TX(4309)}; invoke(t91900, NM(174), SITE(59108), t91901, uint32_t(5)); }); });
}
return undefined;
}
// function 180847
Value w6352(const Call& c) { (void)c;     Value p2_48382 = c[0]; 
return f2051(p2_48382, Value(15.0), made(SHAPE(404), {Value(0.0), TX(4664)}));
}
// slide4 181684
Value f6453(Value t_48696, double x02_48691, Value G23_48688, double t0_48690) { Globals& G = *now_; 
return ({ const Value t92762[] = {Value(x02_48691), Value((num(get(G23_48688, NM(394), SITE(59609))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48696) - t0_48690))) * 1.8))))}; call(G.mix24_6209, undefined, t92762, uint32_t(3)); });
}
// function 181780
Value w6493(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48800 = c[0]; 
return ({ const Value t92964[] = {p2_48800, Value(0.36)}; call(G.packed_2503, undefined, t92964, uint32_t(2)); });
}
// small10 182229
Value f6580(Value c2_49161, Value what_49162) { Globals& G = *now_; 
const Value t93654 = c2_49161; needObject(t93654); Value G23_49163 = get(t93654, NM(703), SITE(60198)); Value ex_49164 = get(G23_49163, NM(2148), SITE(60199)); double y_49165 = 0.42; Value mx_49166 = add(ex_49164, Value(0.62)); bool big4_49167 = equal(what_49162, TX(1563)); Value part3_49168 = element(made(SHAPE(1129), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49162);
return made(SHAPE(1005), {what_49162, listed({add(ex_49164, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49161, NM(425), SITE(60200)), ((big4_49167 && equal(get(c2_49161, NM(425), SITE(60201)), TX(3158))) ? TX(4814) : what_49162)})}), ({ Arr* t93655 = array(3); spread(t93655, ({ const Value t93656[] = {({ const Value t93657[] = {Value(0.02), Value(0.9)}; call(G.backs2_6050, undefined, t93657, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93656, uint32_t(2)); })); spread(t93655, (equal(what_49162, TX(4239)) ? listed({listed({Value(1.0), TX(4809), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93655, (big4_49167 ? listed({listed({Value(2.13), TX(4248), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93658[] = {({ const Value t93659[] = {Value(3.62), Value(4.6)}; call(G.backs2_6050, undefined, t93659, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93658, uint32_t(2)); }))); Value{t93655}; }), Value(function(w6581, "at", 1, {Value(big4_49167), c2_49161, mx_49166, ex_49164, Value(y_49165), what_49162, G23_49163}, 0))});
}
// function 185185
Value w6750(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49842 = c.fn->held_()[0]; const Value t_49852 = c.fn->held_()[1];  Value p_49859 = c[0]; 
Value x02_49861 = add(element(get(P15_49842, NM(713), SITE(60996)), 0.0), Value(0.1)); Value x12_49862 = get(P15_49842, NM(2342), SITE(60997));
for (Walk t94814(listed({listed({x02_49861, add(get(P15_49842, NM(186), SITE(60998)), Value(0.3))}), listed({add(get(P15_49842, NM(186), SITE(60999)), Value(0.3)), x12_49862})})); t94814.next();) { const Value t94815 = listOf(t94814.now()); Value f3_49864 = element(t94815, 0.0); Value g_49865 = element(t94815, 1.0);
{
Value q2_49866 = null;
{ double n3_49867 = 0.0;
for (; (n3_49867 <= 14.0); (n3_49867 = (n3_49867 + 1.0))) {
{
Value s2_49868 = listed({({ const Value t94817[] = {f3_49864, g_49865, Value((n3_49867 / 14.0))}; call(G.mix30_6381, undefined, t94817, uint32_t(3)); }), Value(f6751((n3_49867 / 14.0)))});
if (truthy(q2_49866)) {
(void)({ const Value t94818 = p_49859; ({ const Value t94819[] = {listed({q2_49866, s2_49868}), TX(652), Value(0.012)}; invoke(t94818, NM(117), SITE(61000), t94819, uint32_t(3)); }); });
}
(void)(q2_49866 = s2_49868);
if (truthy(Jmod(n3_49867, 2.0))) {
{
(void)({ const Value t94820 = p_49859; ({ const Value t94821[] = {element(s2_49868, 0.0), Value((num(element(s2_49868, 1.0)) - 0.05)), Value(0.035), ({ Value t94822 = listed({TX(4911), TX(4912), TX(4913), TX(4914)}); element(t94822, Jmod(double(i32(n3_49867) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94820, NM(171), SITE(61001), t94821, uint32_t(5)); }); });
(void)({ const Value t94823 = p_49859; ({ const Value t94824[] = {element(s2_49868, 0.0), Value((num(element(s2_49868, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94825 = (num(t_49852) * 3.0); (t94825 + n3_49867); })))))}; invoke(t94823, NM(524), SITE(61002), t94824, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 194256
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     const Value t95681 = listOf(c[0]); Value k_50166 = element(t95681, 0.0); Value v_50167 = element(t95681, 1.0); 
return ({ const Value t95682 = G.host4_6763; ({ const Value t95683[] = {TX(3009), made(SHAPE(1211), {k_50166, Value((truthy(({ const Value t95686 = ({ const Value t95684 = G.MUTE_6810; ({ const Value t95685[] = {k_50166}; invoke(t95684, NM(84), SITE(61795), t95685, uint32_t(1)); }); }); !truthy(t95686) ? t95686 : call(G.mutedHere_6811, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50167)))})}; invoke(t95682, NM(2538), SITE(61796), t95683, uint32_t(2)); }); });
}
// called2 194613
Value f6841(Value et_50201, Value v_50202) { Globals& G = *now_; 
Value t_50203 = get(G.host4_6763, NM(219), SITE(61942)); Value rv_50204 = get(G.S43_6782, NM(2561), SITE(61943)); Value mine7_50205 = add(get(t_50203, NM(1596), SITE(61944)), et_50201); Value b_50206 = ({ const Value t95821[] = {get(G.S43_6782, NM(495), SITE(61945))}; call(G.best_6813, undefined, t95821, uint32_t(1)); }); bool foul_50207 = less(get(t_50203, NM(1911), SITE(61946)), Value(0.0), 1); Value won_50208 = (truthy(({ Value t95827; t95827 = get(({ const Value t95828 = get(G.S43_6782, NM(680), SITE(61949)); if (t95828.none()) goto L95826; get(t95828, NM(617), SITE(61950)); }), NM(2210), SITE(61951)); L95826: t95827; })) ? ({ const Value t95822 = G.runs4_7107; ({ const Value t95823[] = {({ const Value t95824 = G.runs4_7107; ({ const Value t95825[] = {t_50203}; invoke(t95824, NM(2086), SITE(61947), t95825, uint32_t(1)); }); })}; invoke(t95822, NM(2234), SITE(61948), t95823, uint32_t(1)); }); }) : null); Value d_50209 = (truthy(won_50208) ? Value(({ double t95829 = (truthy(get(won_50208, NM(154), SITE(61952))) ? 1.0 : (-1.0)); (t95829 * num((equal(get(won_50208, NM(2306), SITE(61954)), TX(965)) ? get(won_50208, NM(2307), SITE(61953)) : Value(0.5)))); })) : (truthy(({ const Value t95830 = rv_50204; !truthy(t95830) ? t95830 : Value(!looseEqual(get(rv_50204, NM(732), SITE(61956)), null)); })) ? Value((num(get(rv_50204, NM(732), SITE(61955))) - num(mine7_50205))) : null)); bool rec_50210 = ((!foul_50207 && !truthy(get(get(G.S43_6782, NM(617), SITE(61957)), NM(754), SITE(61958)))) && (!truthy(b_50206) || less(et_50201, get(b_50206, NM(2104), SITE(61959)), 0))); Value out10_50211 = Value(array());
if (truthy(({ const Value t95832 = ({ const bool t95831 = !foul_50207; t95831 ? Value(t95831) : won_50208; }); !truthy(t95832) ? t95832 : Value(!looseEqual(d_50209, null)); }))) {
{
if (((std::fabs(num(d_50209)) < 0.06) && !foul_50207)) {
(void)({ const Value t95833 = out10_50211; ({ const Value t95834[] = {TX(1071), Value(0.1)}; invoke(t95833, NM(2), SITE(61960), t95834, uint32_t(2)); }); });
}
(void)({ const Value t95835 = out10_50211; ({ const Value t95836[] = {add((less(d_50209, Value(0.0), 1) ? TX(264) : TX(5061)), ((std::fabs(num(d_50209)) < 0.06) ? TX(209) : ((std::fabs(num(d_50209)) > 1.5) ? TX(3784) : TX(2)))), Value(0.12)}; invoke(t95835, NM(2), SITE(61961), t95836, uint32_t(2)); }); });
}
} else {
if ((foul_50207 && !looseEqual(d_50209, null))) {
(void)({ const Value t95837 = out10_50211; ({ const Value t95838[] = {TX(5061), Value(0.12)}; invoke(t95837, NM(2), SITE(61962), t95838, uint32_t(2)); }); });
} else {
if (!foul_50207) {
(void)({ const Value t95839 = out10_50211; ({ const Value t95840[] = {TX(5062), Value(0.15)}; invoke(t95839, NM(2), SITE(61963), t95840, uint32_t(2)); }); });
}
}
}
(void)({ const Value t95841 = out10_50211; ({ const Value t95842[] = {({ const Value t95843 = G.pa_6764; ({ const Value t95844[] = {et_50201, v_50202, Value((less(d_50209, Value(0.0), 1) || (rec_50210 && !!truthy(b_50206)))), Value((less(d_50209, Value(0.0), 0) && !truthy(({ const bool t95845 = rec_50210; !t95845 ? Value(t95845) : b_50206; }))))}; invoke(t95843, NM(2566), SITE(61964), t95844, uint32_t(4)); }); })}; invoke(t95841, NM(2), SITE(61965), t95842, uint32_t(1)); }); });
if (truthy(({ const bool t95846 = rec_50210; !t95846 ? Value(t95846) : b_50206; }))) {
(void)({ const Value t95847 = out10_50211; ({ const Value t95848[] = {Value(0.2), TX(3551)}; invoke(t95847, NM(2), SITE(61966), t95848, uint32_t(2)); }); });
}
(void)({ const Value t95849 = G.pa_6764; ({ const Value t95850[] = {Value(2.0), out10_50211}; invoke(t95849, NM(1177), SITE(61967), t95850, uint32_t(2)); }); });
if (((!foul_50207 && !truthy(get(get(G.S43_6782, NM(617), SITE(61968)), NM(754), SITE(61969)))) && less(et_50201, Value((num(get(({ Value t95852 = get(({ Value t95851 = G.cars5_6760; element(t95851, get(G.S43_6782, NM(495), SITE(61970))); }), NM(1454), SITE(61971)); element(t95852, get(G.S43_6782, NM(1454), SITE(61972))); }), NM(2022), SITE(61973))) * 1.35)), 1))) {
(void)({ const Value t95853 = G.pa_6764; ({ const Value t95854[] = {Value(0.0), Value(0.3), TX(5063)}; invoke(t95853, NM(1177), SITE(61974), t95854, uint32_t(3)); }); });
}
(void)({ const Value t95855 = G.stand8_6765; ({ const Value t95856[] = {TX(5064), made(SHAPE(1225), {et_50201, v_50202, (foul_50207 ? null : d_50209), Value((rec_50210 && !!truthy(b_50206))), ({ Value t95858; t95858 = ({ const Value t95859 = b_50206; if (t95859.none()) goto L95857; get(t95859, NM(2104), SITE(61975)); }); L95857: t95858; }), Value(foul_50207)})}; invoke(t95855, NM(220), SITE(61976), t95856, uint32_t(2)); }); });
(void)({ const Value t95860[] = {Value(23.0), Value((truthy(({ const bool t95861 = rec_50210; !t95861 ? Value(t95861) : b_50206; })) ? 1.1 : ((looseEqual(d_50209, null) || less(d_50209, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd5_6826, undefined, t95860, uint32_t(2)); });
return undefined;
}
// bare5 197486
Value f6899() { Globals& G = *now_; 
bool h4_50392 = ((!!truthy(get(G.pad2_7170, NM(220), SITE(62962))) && !!truthy(get(get(G.S43_6782, NM(2576), SITE(62963)), NM(1573), SITE(62964)))) && !truthy(call(G.away2_7096, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96798 = get(G.body2_6756, NM(18), SITE(62965)); ({ const Value t96799[] = {TX(5058)}; invoke(t96798, NM(2096), SITE(62966), t96799, uint32_t(1)); }); }), Value(h4_50392))) {
{
(void)({ const Value t96800 = get(G.body2_6756, NM(18), SITE(62967)); ({ const Value t96801[] = {TX(5058), Value(!!h4_50392)}; invoke(t96800, NM(19), SITE(62968), t96801, uint32_t(2)); }); });
if (truthy(get(G.S43_6782, NM(1141), SITE(62969)))) {
{
(void)({ Value t96803 = G.mini_6770; ({ const Value t96802 = call(G.sideWant_6998, undefined, nullptr, uint32_t(0)); set(t96803, NM(2536), t96802, SITE(62970)); t96802; }); });
(void)({ const Value t96804 = G.mini_6770; ({ const Value t96805[] = {get(G.S43_6782, NM(1141), SITE(62971)), get(get(get(G.S43_6782, NM(1141), SITE(62972)), NM(2358), SITE(62973)), NM(2007), SITE(62974))}; invoke(t96804, NM(2537), SITE(62975), t96805, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96808 = G.tour_7099; ({ const double t96807 = ({ const double t96806 = 0.0; set(G.strip5_6774, NM(1823), Value(t96806), SITE(62976)); t96806; }); set(t96808, NM(1823), Value(t96807), SITE(62977)); t96807; }); });
return undefined;
}
// end 388
Value w6983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50618 = get(G.CHIP_48, NM(586), SITE(64560));
if (equal(({ Value t98254; t98254 = ({ const Value t98255 = F6_50618; if (t98255.none()) goto L98253; get(t98255, NM(2427), SITE(64561)); }); L98253: t98254; }), self)) {
(void)({ const Value t98256 = F6_50618; invoke(t98256, NM(101), SITE(64562), nullptr, uint32_t(0)); });
}
return undefined;
}
// thirsty 750
Value w7038(const Call& c) { (void)c;     Value t_50787 = c[0]; Value car3_50788 = c[1]; 
return Value(!!truthy(({ const Value t98632 = get(t_50787, NM(2711), SITE(64936)); !t98632.none() ? t98632 : Value(({ Value t98631 = get(t_50787, NM(2595), SITE(64937)); less(t98631, Value(Jmax(0.4, (num(({ const Value t98630 = ({ Value t98628; t98628 = ({ const Value t98629 = get(car3_50788, NM(775), SITE(64938)); if (t98629.none()) goto L98627; get(t98629, NM(130), SITE(64939)); }); L98627: t98628; }); truthy(t98630) ? t98630 : Value(60.0); })) * 0.04))), 0); })); })));
}
// function 763
Value w7041(const Call& c) { Globals& G = *now_; (void)c;   const Value shot3_50796 = c.fn->held_()[0]; const Value t_50790 = c.fn->held_()[1]; const Value calm2_50791 = c.fn->held_()[2];  Value c2_50800 = c[0]; Value i_50801 = c[1]; 
return (truthy(({ const Value t98670 = shot3_50796; !truthy(t98670) ? t98670 : Value(!truthy(i_50801)); })) ? ({ const Value t98668[] = {t_50790}; call(G.nitrous_84, undefined, t98668, uint32_t(1)); }) : ({ const Value t98669[] = {c2_50800, t_50790, calm2_50791}; call(G.value_106, undefined, t98669, uint32_t(3)); }));
}
// function 1404
Value w7146(const Call& c) { (void)c;   const Value b_51277 = c.fn->held_()[0]; const Value X_51271 = c.fn->held_()[1]; const Value Y_51284 = c.fn->held_()[2]; const Value ys2_51290 = c.fn->held_()[3];  Value r4_51294 = c[0]; Value i_51295 = c[1]; 
return (truthy(i_51295) ? ({ const Value t99725 = b_51277; ({ const Value t99726[] = {({ const Value t99727[] = {r4_51294}; call(X_51271, undefined, t99727, uint32_t(1)); }), ({ const Value t99728[] = {element(ys2_51290, i_51295)}; call(Y_51284, undefined, t99728, uint32_t(1)); })}; invoke(t99725, NM(276), SITE(65914), t99726, uint32_t(2)); }); }) : ({ const Value t99729 = b_51277; ({ const Value t99730[] = {({ const Value t99731[] = {r4_51294}; call(X_51271, undefined, t99731, uint32_t(1)); }), ({ const Value t99732[] = {element(ys2_51290, i_51295)}; call(Y_51284, undefined, t99732, uint32_t(1)); })}; invoke(t99729, NM(326), SITE(65915), t99730, uint32_t(2)); }); }));
}
// live 2480
Value w7239(const Call& c) { (void)c;   const Value num22_51351 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value DIN3_51355 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value water5_51347 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value clk2_51342 = c.fn->held_()[6];  Value p_51905 = c[0]; Value S44_51906 = c[1]; Value D11_51907 = c[2]; Value v_51908 = c[3]; 
Value t_51909 = get(v_51908, NM(174), SITE(66812)); bool hot3_51910 = ({ Value t101231 = get(v_51908, NM(0), SITE(66813)); less(t101231, get(S44_51906, NM(24), SITE(66814)), 1); }); Value W9_51911 = TX(5859);
if (truthy(({ const Value t101232 = get(v_51908, NM(220), SITE(66815)); !truthy(t101232) ? t101232 : Value(less(get(v_51908, NM(0), SITE(66816)), Value(30.0), 1)); }))) {
(void)({ const Value t101233 = p_51905; ({ const Value t101234[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51910 ? TX(5860) : TX(4792)), ({ const Value t101235 = p_51905; ({ const Value t101236[] = {S44_51906, Value(0.0)}; invoke(t101235, NM(1506), SITE(66817), t101236, uint32_t(2)); }); }), ({ const Value t101237 = p_51905; ({ const Value t101238[] = {S44_51906, Value(({ Value t101239 = get(v_51908, NM(0), SITE(66818)); Jmin(num(t101239), num(get(S44_51906, NM(130), SITE(66819)))); }))}; invoke(t101237, NM(1506), SITE(66820), t101238, uint32_t(2)); }); })}; invoke(t101233, NM(48), SITE(66821), t101234, uint32_t(7)); }); });
}
{
Value w_51912 = ({ const Value t101240 = p_51905; ({ const Value t101241[] = {S44_51906, Value(({ Value t101242 = get(v_51908, NM(0), SITE(66822)); Jmin(num(t101242), num(get(S44_51906, NM(130), SITE(66823)))); }))}; invoke(t101240, NM(1506), SITE(66824), t101241, uint32_t(2)); }); }); double c2_51913 = std::cos(num(w_51912)); double s2_51914 = std::sin(num(w_51912));
if (truthy(get(v_51908, NM(220), SITE(66825)))) {
(void)({ const Value t101243 = p_51905; ({ const Value t101244[] = {TX(5860), Value(3.2), Value((38.0 + (c2_51913 * 58.0))), Value((s2_51914 * 58.0)), Value((38.0 + (c2_51913 * 89.0))), Value((s2_51914 * 89.0))}; invoke(t101243, NM(49), SITE(66826), t101244, uint32_t(6)); }); });
}
}
if (truthy(get(v_51908, NM(220), SITE(66827)))) {
{
(void)({ const Value t101245[] = {p_51905, get(v_51908, NM(1114), SITE(66828)), Value(38.0), Value((-8.0)), Value(34.0), W9_51911, Value(82.0)}; call(num22_51351, undefined, t101245, uint32_t(7)); });
(void)({ const Value t101246 = p_51905; ({ const Value t101247[] = {get(U2_51353, NM(126), SITE(66829)), Value(38.0), Value(18.0), Value(8.6), TX(5856), made(SHAPE(186), {Value(5.0)})}; invoke(t101246, NM(440), SITE(66830), t101247, uint32_t(6)); }); });
(void)({ const Value t101248 = p_51905; ({ const Value t101249[] = {get(v_51908, NM(38), SITE(66831)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t101250 = v_51908; ({ const Value t101251[] = {TX(5546), TX(4206)}; invoke(t101250, NM(190), SITE(66832), t101251, uint32_t(2)); }); }), ({ Obj* t101252 = object(2); copyInto(t101252, DIN3_51355); t101252->put(NM(1961), Value(24.0)); Value{t101252}; })}; invoke(t101248, NM(2746), SITE(66833), t101249, uint32_t(6)); }); });
(void)({ const Value t101255 = listed({listed({Value(4.0), ({ const Value t101253[] = {t_51909, D11_51907}; call(fuel2_51348, undefined, t101253, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101254[] = {t_51909}; call(water5_51347, undefined, t101254, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101256[] = {Value(function(w7240, "", 1, {p_51905, clamp65_51344, W9_51911}, 2))}; invoke(t101255, NM(21), SITE(66834), t101256, uint32_t(1)); }); });
}
}
{
Value w_51919 = ({ const Value t101257[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101258[] = {({ const Value t101259 = get(t_51909, NM(2069), SITE(66835)); !t101259.none() ? t101259 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp65_51344, undefined, t101258, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51342, undefined, t101257, uint32_t(1)); });
(void)({ const Value t101260 = p_51905; ({ const Value t101261[] = {Value((-100.0)), Value((-8.0)), w_51919, TX(5536), Value(27.0), Value(3.0), TX(5861), Value(6.0)}; invoke(t101260, NM(1516), SITE(66836), t101261, uint32_t(8)); }); });
(void)({ const Value t101262 = p_51905; ({ const Value t101263[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101262, NM(349), SITE(66837), t101263, uint32_t(4)); }); });
(void)({ const Value t101264 = p_51905; ({ const Value t101265[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5655)}; invoke(t101264, NM(48), SITE(66838), t101265, uint32_t(5)); }); });
}
return undefined;
}
// back 3133
Value w7295(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51342 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1];  Value p_52319 = c[0]; Value S44_52320 = c[1]; Value D11_52321 = c[2]; 
Value Y_52322 = TX(6027); Value st6_52323 = made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t102240 = p_52319; ({ const Value t102241[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5538), TX(6028), Value(1.4)}; invoke(t102240, NM(476), SITE(67406), t102241, uint32_t(8)); }); });
(void)({ const Value t102242 = p_52319; ({ const Value t102243[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t102244 = p_52319; ({ const Value t102245[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6029), TX(6030), TX(6031)}; invoke(t102244, NM(335), SITE(67407), t102245, uint32_t(7)); }); }), TX(5543), Value(1.6)}; invoke(t102242, NM(476), SITE(67408), t102243, uint32_t(8)); }); });
(void)({ const Value t102246 = p_52319; ({ const Value t102247[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t102248 = p_52319; ({ const Value t102249[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(6029), TX(6030), TX(6031)}; invoke(t102248, NM(335), SITE(67409), t102249, uint32_t(7)); }); }), TX(5543), Value(1.6)}; invoke(t102246, NM(476), SITE(67410), t102247, uint32_t(8)); }); });
for (Walk t102250(listed({Value((-1.0)), Value(1.0)})); t102250.next();) { Value k_52327 = t102250.now();
{
(void)({ const Value t102251 = p_52319; ({ const Value t102252[] = {Value((num(k_52327) * 74.0)), Value(8.0), Value(53.0), TX(5994)}; invoke(t102251, NM(349), SITE(67411), t102252, uint32_t(4)); }); });
(void)({ const Value t102253 = p_52319; ({ const Value t102254[] = {Value((num(k_52327) * 74.0)), Value(8.0), Value(51.4), TX(6032), TX(6033)}; invoke(t102253, NM(914), SITE(67412), t102254, uint32_t(5)); }); });
(void)({ const Value t102255 = p_52319; ({ const Value t102256[] = {Value((num(k_52327) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(6034)}; invoke(t102255, NM(48), SITE(67413), t102256, uint32_t(5)); }); });
(void)({ const Value t102257 = p_52319; ({ const Value t102258[] = {Value((num(k_52327) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_52322}; invoke(t102257, NM(48), SITE(67414), t102258, uint32_t(5)); }); });
(void)({ const Value t102259 = p_52319; ({ const Value t102260[] = {Value((num(k_52327) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_52322}; invoke(t102259, NM(48), SITE(67415), t102260, uint32_t(5)); }); });
}
}
for (Walk t102261(listed({Value((-1.0)), Value(1.0)})); t102261.next();) { Value k_52328 = t102261.now();
{
(void)({ const Value t102262 = p_52319; ({ const Value t102263[] = {Y_52322, Value(0.8), Value(((num(k_52328) * 74.0) - 27.0)), Value(8.0), Value(((num(k_52328) * 74.0) + 27.0)), Value(8.0)}; invoke(t102262, NM(49), SITE(67416), t102263, uint32_t(6)); }); });
(void)({ const Value t102264 = p_52319; ({ const Value t102265[] = {Y_52322, Value(0.8), Value((num(k_52328) * 74.0)), Value((-19.0)), Value((num(k_52328) * 74.0)), Value(35.0)}; invoke(t102264, NM(49), SITE(67417), t102265, uint32_t(6)); }); });
}
}

{ double i_52337 = 0.0;
for (; (i_52337 <= 36.0); (i_52337 = (i_52337 + 1.0))) {
(void)({ double t102268 = (90.0 + ((270.0 * i_52337) / 36.0)); bool t102269 = ({ double t102267 = (i_52337 * 250.0); less(Value(t102267), get(S44_52320, NM(24), SITE(67418)), 3); }); f7296(74.0, t102268, Value(t102269), (Jmod(i_52337, 12.0) == 0.0), clk2_51342, p_52319, Y_52322); });
} }
{ double i_52338 = 0.0;
for (; (i_52338 <= 9.0); (i_52338 = (i_52338 + 1.0))) {
{
Value g_52339 = ({ const Value t102271[] = {Value((90.0 + (i_52338 * 30.0)))}; call(clk2_51342, undefined, t102271, uint32_t(1)); });
(void)({ const Value t102272 = p_52319; ({ const Value t102273[] = {Value((i_52338 * 10.0)), Value((74.0 + (std::cos(num(g_52339)) * 35.4))), Value((8.0 + (std::sin(num(g_52339)) * 35.4))), Value((truthy(Jmod(i_52338, 3.0)) ? 7.0 : 8.6)), (({ double t102274 = (i_52338 * 1000.0); less(Value(t102274), get(S44_52320, NM(24), SITE(67419)), 3); }) ? TX(5794) : Y_52322), ({ Obj* t102275 = object(2); copyInto(t102275, st6_52323); t102275->put(NM(1961), Value(15.0)); Value{t102275}; })}; invoke(t102272, NM(2746), SITE(67420), t102273, uint32_t(6)); }); });
}
} }
(void)({ const Value t102276 = p_52319; ({ const Value t102277[] = {TX(6035), Value(74.0), Value((-5.0)), Value(5.0), Y_52322, made(SHAPE(1301), {Value(34.0)})}; invoke(t102276, NM(440), SITE(67421), t102277, uint32_t(6)); }); });
Value top3_52325 = f7162(Value(240.0), U2_51353); double n3_52326 = (num(top3_52325) / 5.0);
{ double i_52340 = 0.0;
for (; (i_52340 <= n3_52326); (i_52340 = (i_52340 + 1.0))) {
(void)({ double t102279 = ((-90.0) + ((270.0 * i_52340) / n3_52326)); f7296((-74.0), t102279, Value(0.0), ((Jmod(i_52340, (n3_52326 / 3.0)) < 0.01) || (Jmod((i_52340 * 5.0), 40.0) == 0.0)), clk2_51342, p_52319, Y_52322); });
} }
{ double i_52341 = 0.0;
for (; ({ double t102281 = i_52341; (t102281 <= (num(top3_52325) / 40.0)); }); (i_52341 = (i_52341 + 1.0))) {
{
Value g_52342 = ({ const Value t102282[] = {Value(((-90.0) + (((270.0 * i_52341) * 40.0) / num(top3_52325))))}; call(clk2_51342, undefined, t102282, uint32_t(1)); });
(void)({ const Value t102283 = p_52319; ({ const Value t102284[] = {Value((i_52341 * 40.0)), Value(((-74.0) + (std::cos(num(g_52342)) * 34.6))), Value((8.0 + (std::sin(num(g_52342)) * 34.6))), Value(8.0), Y_52322, ({ Obj* t102285 = object(2); copyInto(t102285, st6_52323); t102285->put(NM(1961), Value(18.0)); Value{t102285}; })}; invoke(t102283, NM(2746), SITE(67422), t102284, uint32_t(6)); }); });
}
} }
(void)({ const Value t102286 = p_52319; ({ const Value t102287[] = {get(U2_51353, NM(126), SITE(67423)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_52322, made(SHAPE(1301), {Value(26.0)})}; invoke(t102286, NM(440), SITE(67424), t102287, uint32_t(6)); }); });
(void)({ const Value t102288 = get(self, NM(1257), SITE(67425)); ({ const Value t102289[] = {Value(function(w7297, "", 2, {p_52319, clk2_51342, Y_52322}, 2))}; invoke(t102288, NM(21), SITE(67426), t102289, uint32_t(1)); }); });
return undefined;
}
// live 3225
Value w7302(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51345 = c.fn->held_()[0]; const Value volt2_51350 = c.fn->held_()[1]; const Value water5_51347 = c.fn->held_()[2]; const Value fuel2_51348 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value SANS3_51356 = c.fn->held_()[6]; const Value SOFT11_51360 = c.fn->held_()[7]; const Value TOP17_51364 = c.fn->held_()[8]; const Value bodyOf3_51354 = c.fn->held_()[9]; const Value U2_51353 = c.fn->held_()[10];  Value p_52386 = c[0]; Value S44_52387 = c[1]; Value D11_52388 = c[2]; Value v_52389 = c[3]; 
Value t_52390 = get(v_52389, NM(174), SITE(67472)); Value N8_52391 = TX(5634); Value hub2_52392 = TX(6045);
(void)({ const Value t102385 = listed({({ const Value t102381[] = {t_52390}; call(oilP2_51345, undefined, t102381, uint32_t(1)); }), ({ const Value t102382[] = {t_52390}; call(volt2_51350, undefined, t102382, uint32_t(1)); }), ({ const Value t102383[] = {t_52390}; call(water5_51347, undefined, t102383, uint32_t(1)); }), ({ const Value t102384[] = {t_52390, D11_52388}; call(fuel2_51348, undefined, t102384, uint32_t(2)); })}); ({ const Value t102386[] = {Value(function(w7303, "", 2, {p_52386, clk2_51342, clamp65_51344, N8_52391, hub2_52392, self}, 2))}; invoke(t102385, NM(21), SITE(67473), t102386, uint32_t(1)); }); });
(void)({ const Value t102392 = listed({listed({TX(5832), ({ const Value t102387 = get(v_52389, NM(220), SITE(67474)); !truthy(t102387) ? t102387 : Value(!truthy(get(t_52390, NM(2542), SITE(67475)))); })}), listed({TX(5832), ({ const Value t102390 = ({ const Value t102388 = get(v_52389, NM(220), SITE(67476)); !truthy(t102388) ? t102388 : get(t_52390, NM(2542), SITE(67477)); }); !truthy(t102390) ? t102390 : Value(less(({ const Value t102389 = get(t_52390, NM(2710), SITE(67478)); truthy(t102389) ? t102389 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t102391 = get(v_52389, NM(220), SITE(67479)); !truthy(t102391) ? t102391 : Value(!!truthy(get(t_52390, NM(2711), SITE(67480)))); })}), listed({TX(5832), Value(!!truthy(get(t_52390, NM(1516), SITE(67481))))})}); ({ const Value t102393[] = {Value(function(w7304, "", 2, {p_52386}, 2))}; invoke(t102392, NM(21), SITE(67482), t102393, uint32_t(1)); }); });
(void)f7158(p_52386, get(v_52389, NM(1114), SITE(67483)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t102394 = p_52386; ({ const Value t102395[] = {get(v_52389, NM(38), SITE(67484)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t102396 = v_52389; ({ const Value t102397[] = {TX(6042), TX(5957)}; invoke(t102396, NM(190), SITE(67485), t102397, uint32_t(2)); }); }), ({ Obj* t102398 = object(2); copyInto(t102398, SANS3_51356); t102398->put(NM(1961), Value(16.0)); Value{t102398}; })}; invoke(t102394, NM(2746), SITE(67486), t102395, uint32_t(6)); }); });
for (Walk t102399(listed({listed({Value(58.0), ({ const Value t102401[] = {Value(((-140.0) + (268.0 * num(f7163(v_52389, f7159(D11_52388, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t102401, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t102402 = p_52386; ({ const Value t102403[] = {S44_52387, get(v_52389, NM(0), SITE(67487))}; invoke(t102402, NM(1506), SITE(67488), t102403, uint32_t(2)); }); })})})); t102399.next();) { const Value t102400 = listOf(t102399.now()); Value X_52400 = element(t102400, 0.0); Value w_52401 = element(t102400, 1.0);
{
(void)({ const Value t102404 = p_52386; ({ const Value t102405[] = {X_52400, Value(6.0), w_52401, TX(5536), Value(52.0), Value(3.2), N8_52391, Value(0.0)}; invoke(t102404, NM(1516), SITE(67489), t102405, uint32_t(8)); }); });
(void)({ const Value t102406 = p_52386; ({ const Value t102407[] = {X_52400, Value(6.0), Value(10.6), hub2_52392}; invoke(t102406, NM(349), SITE(67490), t102407, uint32_t(4)); }); });
(void)({ const Value t102408 = p_52386; ({ const Value t102409[] = {X_52400, Value(6.0), Value(10.6), Value(0.9), TX(5956)}; invoke(t102408, NM(48), SITE(67491), t102409, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3366
Value w7318(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52473 = c[0]; Value S44_52474 = c[1]; Value D11_52475 = c[2]; 
Value W9_52476 = TX(6069); Value st6_52477 = made(SHAPE(1271), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52478 = TX(6070);
(void)({ const Value t102596 = p_52473; ({ const Value t102597[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6071), TX(5516), Value(1.4)}; invoke(t102596, NM(581), SITE(67598), t102597, uint32_t(5)); }); });
(void)({ const Value t102598 = p_52473; ({ const Value t102599[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102600 = p_52473; ({ const Value t102601[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6072), TX(6073), TX(6074)}; invoke(t102600, NM(335), SITE(67599), t102601, uint32_t(7)); }); }), TX(6075), Value(1.0)}; invoke(t102598, NM(581), SITE(67600), t102599, uint32_t(5)); }); });
for (Walk t102602(listed({Value((-56.0)), Value(56.0)})); t102602.next();) { Value X_52479 = t102602.now();
(void)({ const Value t102603 = p_52473; ({ const Value t102604[] = {X_52479, Value((-6.0)), Value(61.0), TX(834)}; invoke(t102603, NM(349), SITE(67601), t102604, uint32_t(4)); }); });
}
for (Walk t102605(get(self, NM(1257), SITE(67602))); t102605.next();) { const Value t102606 = listOf(t102605.now()); Value X_52480 = element(t102606, 0.0); Value y_52481 = element(t102606, 1.0);
(void)({ const Value t102607 = p_52473; ({ const Value t102608[] = {X_52480, y_52481, Value(27.0), TX(834)}; invoke(t102607, NM(349), SITE(67603), t102608, uint32_t(4)); }); });
}
(void)({ const Value t102609 = p_52473; ({ const Value t102610[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6076), TX(6077), Value(0.8)}; invoke(t102609, NM(476), SITE(67604), t102610, uint32_t(8)); }); });
for (Walk t102611(listed({Value((-1.0)), Value(1.0)})); t102611.next();) { Value s2_52482 = t102611.now();
{
(void)({ const Value t102612 = p_52473; ({ const Value t102613[] = {Value(((num(s2_52482) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6078), TX(6079), Value(0.8)}; invoke(t102612, NM(476), SITE(67605), t102613, uint32_t(8)); }); });
(void)({ const Value t102614 = p_52473; ({ const Value t102615[] = {listed({Value((num(s2_52482) * 22.0)), Value((-66.0)), Value((num(s2_52482) * 14.0)), Value((-72.0)), Value((num(s2_52482) * 14.0)), Value((-69.0)), Value((num(s2_52482) * 7.0)), Value((-69.0)), Value((num(s2_52482) * 7.0)), Value((-63.0)), Value((num(s2_52482) * 14.0)), Value((-63.0)), Value((num(s2_52482) * 14.0)), Value((-60.0))}), Value(0.0), TX(6075)}; invoke(t102614, NM(581), SITE(67606), t102615, uint32_t(3)); }); });
}
}
(void)({ const Value t102616[] = {p_52473, Value((-56.0)), Value((-6.0)), Value(57.0), f7159(D11_52475, TOP17_51364, bodyOf3_51354), made(SHAPE(1322), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102617 = object(2); copyInto(t102617, st6_52477); t102617->put(NM(4), Value(0.7)); Value{t102617}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51372, undefined, t102616, uint32_t(6)); });
(void)({ const Value t102618 = p_52473; ({ const Value t102619[] = {get(U2_51353, NM(126), SITE(67607)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52476}; invoke(t102618, NM(440), SITE(67608), t102619, uint32_t(5)); }); });
(void)({ const Value t102620 = p_52473; ({ const Value t102621[] = {S44_52474, Value(57.0), made(SHAPE(1300), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52476, W9_52476, W9_52476})})}; invoke(t102620, NM(2747), SITE(67609), t102621, uint32_t(3)); }); });
{ Value r4_52483 = get(S44_52474, NM(24), SITE(67610));
for (; ({ Value t102623 = r4_52483; less(t102623, get(S44_52474, NM(130), SITE(67611)), 2); }); (void)(r4_52483 = add(r4_52483, Value(100.0)))) {
{
Value a2_52484 = ({ const Value t102624 = p_52473; ({ const Value t102625[] = {S44_52474, r4_52483}; invoke(t102624, NM(1506), SITE(67612), t102625, uint32_t(2)); }); }); double c2_52485 = std::cos(num(a2_52484)); double s2_52486 = std::sin(num(a2_52484));
(void)({ const Value t102626 = p_52473; ({ const Value t102627[] = {TX(6080), Value(2.0), Value((56.0 + (c2_52485 * 57.0))), Value(((-6.0) + (s2_52486 * 57.0))), Value((56.0 + (c2_52485 * 49.0))), Value(((-6.0) + (s2_52486 * 49.0)))}; invoke(t102626, NM(49), SITE(67613), t102627, uint32_t(6)); }); });
}
} }
(void)({ const Value t102628 = p_52473; ({ const Value t102629[] = {S44_52474, Value(40.0), Value(9.0), W9_52476, made(SHAPE(1313), {st6_52477})}; invoke(t102628, NM(2748), SITE(67614), t102629, uint32_t(5)); }); });
(void)({ const Value t102630 = p_52473; ({ const Value t102631[] = {add(TX(5583), get(S44_52474, NM(2749), SITE(67615))), Value(56.0), Value((-24.0)), Value(6.4), W9_52476, made(SHAPE(1301), {Value(48.0)})}; invoke(t102630, NM(440), SITE(67616), t102631, uint32_t(6)); }); });
for (Walk t102632(listed({Value((-56.0)), Value(56.0)})); t102632.next();) { Value X_52487 = t102632.now();
(void)({ const Value t102633 = p_52473; ({ const Value t102634[] = {Value((num(X_52487) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6081), TX(5538), Value(0.9)}; invoke(t102633, NM(154), SITE(67617), t102634, uint32_t(8)); }); });
}
(void)({ const Value t102635 = get(self, NM(1257), SITE(67618)); ({ const Value t102636[] = {Value(function(w7319, "", 2, {clk2_51342, p_52473, W9_52476, dim15_52478}, 2))}; invoke(t102635, NM(21), SITE(67619), t102636, uint32_t(1)); }); });
return undefined;
}
// text 4421
Value w7368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52770 = c[0]; Value px3_52771 = c[1]; Value py2_52772 = c[2]; Value size2_52773 = c[3]; Value color_52774 = c[4]; Value t103241 = c[5]; if (t103241.undef()) t103241 = Value(object()); Value o_52775 = t103241; 
if (truthy(({ const Value t103242 = self; ({ const Value t103243[] = {px3_52771, py2_52772}; invoke(t103242, NM(1139), SITE(67983), t103243, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t103244 = get(o_52775, NM(2058), SITE(67984)); !truthy(t103244) ? t103244 : Value(less(get(self, NM(152), SITE(67985)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67986)))) {
(void)({ const Value t103245 = self; ({ const Value t103246[] = {s2_52770, px3_52771, py2_52772}; invoke(t103245, NM(2197), SITE(67987), t103246, uint32_t(3)); }); });
}
Value x_52776 = get(self, NM(7), SITE(67988)); double q2_52777 = ({ Value t103248 = ({ const Value t103247 = get(o_52775, NM(134), SITE(67989)); truthy(t103247) ? t103247 : Value((truthy(get(o_52775, NM(2058), SITE(67990))) ? 8.6 : 9.6)); }); Jmax(num(t103248), (num(size2_52773) * num(get(self, NM(152), SITE(67991))))); }); double f3_52778 = (1.0 / num(get(self, NM(152), SITE(67992))));
(void)({ const Value t103249 = x_52776; invoke(t103249, NM(35), SITE(67993), nullptr, uint32_t(0)); });
(void)({ const Value t103250 = x_52776; ({ const Value t103251[] = {px3_52771, add(py2_52772, Value((truthy(get(o_52775, NM(2058), SITE(67994))) ? (0.16 * ((q2_52777 * f3_52778) - num(size2_52773))) : 0.0)))}; invoke(t103250, NM(187), SITE(67995), t103251, uint32_t(2)); }); });
if (truthy(get(o_52775, NM(878), SITE(67996)))) {
(void)({ const Value t103252 = x_52776; ({ const Value t103253[] = {get(o_52775, NM(878), SITE(67997))}; invoke(t103252, NM(279), SITE(67998), t103253, uint32_t(1)); }); });
}
(void)({ const Value t103257 = glue({(truthy(get(o_52775, NM(495), SITE(67999))) ? TX(6144) : TX(2)), ({ const Value t103254 = get(o_52775, NM(4), SITE(68000)); truthy(t103254) ? t103254 : Value(600.0); }), TX(67), Value(q2_52777), TX(6145), ({ Value t103256 = G.FN_139; element(t103256, ({ const Value t103255 = get(o_52775, NM(116), SITE(68001)); truthy(t103255) ? t103255 : TX(3364); })); })}); set(x_52776, NM(26), t103257, SITE(68002)); t103257; });
Value sx_52779 = ({ const Value t103258 = get(o_52775, NM(536), SITE(68003)); truthy(t103258) ? t103258 : Value(1.0); });
if (truthy(get(o_52775, NM(1961), SITE(68004)))) {
(void)(sx_52779 = Value(({ Value t103263 = sx_52779; (num(t103263) * Jmin(1.0, ({ Value t103262 = get(o_52775, NM(1961), SITE(68005)); (num(t103262) / ({ double t103261 = (num(get(({ const Value t103259 = x_52776; ({ const Value t103260[] = {s2_52770}; invoke(t103259, NM(28), SITE(68006), t103260, uint32_t(1)); }); }), NM(29), SITE(68007))) * f3_52778); (t103261 * num(sx_52779)); })); }))); })));
}
(void)({ const Value t103264 = x_52776; ({ const Value t103265[] = {Value((f3_52778 * num(sx_52779))), Value(f3_52778)}; invoke(t103264, NM(188), SITE(68008), t103265, uint32_t(2)); }); });
(void)({ const Value t103266 = color_52774; set(x_52776, NM(27), t103266, SITE(68009)); t103266; });
(void)({ const Value t103268 = ({ const Value t103267 = get(o_52775, NM(265), SITE(68010)); truthy(t103267) ? t103267 : TX(11); }); set(x_52776, NM(31), t103268, SITE(68011)); t103268; });
(void)({ const Value t103270 = ({ const Value t103269 = get(o_52775, NM(481), SITE(68012)); truthy(t103269) ? t103269 : TX(2625); }); set(x_52776, NM(1897), t103270, SITE(68013)); t103270; });
(void)({ const Value t103271 = x_52776; ({ const Value t103272[] = {s2_52770, Value(0.0), Value(0.0)}; invoke(t103271, NM(33), SITE(68014), t103272, uint32_t(3)); }); });
(void)({ const Value t103273 = x_52776; invoke(t103273, NM(40), SITE(68015), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 4874
Value w7412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53109 = c[0]; Value py2_53110 = c[1]; Value r4_53111 = c[2]; Value c2_53112 = c[3]; Value on14_53113 = c[4]; Value t103845 = c[5]; if (t103845.undef()) t103845 = TX(6158); Box* rim4_53114 = box(t103845); 
Value off3_53115 = (truthy(get(self, NM(607), SITE(68403))) ? TX(6159) : TX(5644));
if (truthy(get(self, NM(607), SITE(68404)))) {
(void)(rim4_53114->v = TX(5518));
}
if (truthy(({ const Value t103846 = on14_53113; !truthy(t103846) ? t103846 : get(self, NM(484), SITE(68405)); }))) {
(void)({ const Value t103847 = get(self, NM(484), SITE(68406)); ({ const Value t103848[] = {Value(function(w7413, "", 0, {px3_53109, py2_53110, r4_53111, c2_53112, on14_53113, Value(reinterpret_cast<uint64_t>(rim4_53114), 0), self}, 2))}; invoke(t103847, NM(2), SITE(68407), t103848, uint32_t(1)); }); });
}
if (truthy(on14_53113)) {
{
(void)({ const double t103849 = 0.22; set(get(self, NM(7), SITE(68408)), NM(30), Value(t103849), SITE(68409)); t103849; });
(void)({ const Value t103850 = self; ({ const Value t103851[] = {px3_53109, py2_53110, Value((num(r4_53111) * 2.0)), c2_53112}; invoke(t103850, NM(349), SITE(68410), t103851, uint32_t(4)); }); });
(void)({ const double t103852 = 1.0; set(get(self, NM(7), SITE(68411)), NM(30), Value(t103852), SITE(68412)); t103852; });
}
}
(void)({ const Value t103853 = self; ({ const Value t103854[] = {px3_53109, py2_53110, Value((num(r4_53111) * 1.18)), rim4_53114->v}; invoke(t103853, NM(349), SITE(68413), t103854, uint32_t(4)); }); });
(void)({ const Value t103855 = self; ({ const Value t103856[] = {px3_53109, py2_53110, r4_53111, (truthy(on14_53113) ? c2_53112 : off3_53115)}; invoke(t103855, NM(349), SITE(68414), t103856, uint32_t(4)); }); });
if (truthy(on14_53113)) {
(void)({ const Value t103857 = self; ({ const Value t103858[] = {Value((num(px3_53109) - (num(r4_53111) * 0.25))), Value((num(py2_53110) - (num(r4_53111) * 0.3))), Value((num(r4_53111) * 0.3)), TX(4808)}; invoke(t103857, NM(349), SITE(68415), t103858, uint32_t(4)); }); });
}
return undefined;
}
// over 4965
Value w7433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53205 = c[0]; Value Y_53206 = c[1]; 
return ({ const Value t104000 = get(self, NM(36), SITE(68498)); ({ const Value t104001[] = {Value(function(w7434, "", 1, {X_53205, Y_53206}, 2))}; invoke(t104000, NM(73), SITE(68499), t104001, uint32_t(1)); }); });
}
// press 5008
Value w7446(const Call& c) { (void)c;     Value t_53237 = c[0]; Value D11_53238 = c[1]; 
return Value((equal(get(get(D11_53238, NM(1141), SITE(68542)), NM(2072), SITE(68543)), TX(1326)) ? (num(({ const Value t104054 = get(t_53237, NM(16), SITE(68538)); truthy(t104054) ? t104054 : Value(0.0); })) / 1.1) : ({ Value t104056 = add(({ const Value t104055 = get(t_53237, NM(2069), SITE(68539)); truthy(t104055) ? t104055 : Value(0.0); }), Value(0.4)); (num(t104056) / ((num(get(get(D11_53238, NM(1141), SITE(68540)), NM(2069), SITE(68541))) * 1.6) + 0.4)); })));
}
// live 5187
Value w7464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53306 = c[0]; Value S44_53307 = c[1]; Value D11_53308 = c[2]; Value v_53309 = c[3]; 
double lit8_53310 = (({ Value t104313 = get(v_53309, NM(0), SITE(68703)); (num(t104313) / num(get(S44_53307, NM(130), SITE(68704)))); }) * 22.0);
(void)({ const Value t104314 = self; ({ const Value t104315[] = {p_53306, S44_53307, Value(function(w7465, "", 2, {Value(lit8_53310), S44_53307, v_53309}, 2))}; invoke(t104314, NM(1151), SITE(68705), t104315, uint32_t(3)); }); });
(void)({ const Value t104316 = p_53306; ({ const Value t104317[] = {Value(0.0), Value(50.0), ({ const Value t104318 = p_53306; ({ const Value t104319[] = {S44_53307, get(v_53309, NM(0), SITE(68706))}; invoke(t104318, NM(1506), SITE(68707), t104319, uint32_t(2)); }); }), TX(4932), Value(129.0), Value(5.0), TX(6217), Value(0.0), made(SHAPE(186), {Value(101.0)})}; invoke(t104316, NM(1516), SITE(68708), t104317, uint32_t(9)); }); });
(void)({ const Value t104320 = p_53306; ({ const Value t104321[] = {get(v_53309, NM(38), SITE(68709)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104322 = v_53309; ({ const Value t104323[] = {TX(5566), TX(6222)}; invoke(t104322, NM(190), SITE(68710), t104323, uint32_t(2)); }); }), made(SHAPE(1348), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104320, NM(2746), SITE(68711), t104321, uint32_t(6)); }); });
(void)({ const Value t104324 = p_53306; ({ const Value t104325[] = {get(v_53309, NM(1114), SITE(68712)), Value(0.0), Value(75.0), Value(22.0), TX(5908), ({ Obj* t104326 = object(3); copyInto(t104326, G.SQUARE_169); t104326->put(NM(2724), Value(0.16)); t104326->put(NM(1961), Value(70.0)); Value{t104326}; })}; invoke(t104324, NM(2746), SITE(68713), t104325, uint32_t(6)); }); });
(void)({ const Value t104327 = p_53306; ({ const Value t104328[] = {get(v_53309, NM(2754), SITE(68714)), Value(62.0), Value(79.0), Value(8.6), TX(6220), made(SHAPE(1349), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104327, NM(39), SITE(68715), t104328, uint32_t(6)); }); });
(void)({ const Value t104329 = p_53306; ({ const Value t104330[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6223)}; invoke(t104329, NM(120), SITE(68716), t104330, uint32_t(5)); }); });
(void)({ const Value t104331 = p_53306; ({ const Value t104332[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104333[] = {({ const Value t104334[] = {get(v_53309, NM(174), SITE(68717))}; call(G.oilT_155, undefined, t104334, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104333, uint32_t(1)); })))), Value(5.0), TX(6224)}; invoke(t104331, NM(120), SITE(68718), t104332, uint32_t(5)); }); });
return undefined;
}
// X 5269
Value w7470(const Call& c) { (void)c;     Value f3_53340 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53340))));
}
// back 6396
Value w7557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53819 = c[0]; Value S44_53820 = c[1]; 
(void)({ const Value t106117 = p_53819; ({ const Value t106118[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5596), TX(5882), Value(1.4)}; invoke(t106117, NM(581), SITE(69845), t106118, uint32_t(5)); }); });
(void)({ const Value t106119 = p_53819; ({ const Value t106120[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6560), TX(6561)}; invoke(t106119, NM(476), SITE(69846), t106120, uint32_t(7)); }); });
(void)({ const Value t106121[] = {Value(46.0), Value(function(w7558, "", 2, {p_53819, S44_53820, self}, 2))}; call(G.rowOf_175, undefined, t106121, uint32_t(2)); });
Value x_53821 = get(p_53819, NM(7), SITE(69847));
(void)({ const Value t106122 = TX(5496); set(x_53821, NM(289), t106122, SITE(69848)); t106122; });
(void)({ const double t106123 = 1.8; set(x_53821, NM(290), Value(t106123), SITE(69849)); t106123; });
(void)({ const Value t106124 = x_53821; invoke(t106124, NM(119), SITE(69850), nullptr, uint32_t(0)); });
double R6_53822 = ({ Value t106125 = get(S44_53820, NM(24), SITE(69851)); (num(t106125) / num(get(S44_53820, NM(130), SITE(69852)))); });
(void)({ const Value t106126 = x_53821; ({ const Value t106127[] = {({ const Value t106128 = self; ({ const Value t106129[] = {Value(R6_53822)}; invoke(t106128, NM(477), SITE(69853), t106129, uint32_t(1)); }); }), Value(20.0)}; invoke(t106126, NM(326), SITE(69854), t106127, uint32_t(2)); }); });
{ double i_53827 = 0.0;
for (; (i_53827 <= 12.0); (i_53827 = (i_53827 + 1.0))) {
{
Value f3_53828 = ({ const Value t106131[] = {Value(R6_53822), Value(1.0), Value((i_53827 / 12.0))}; call(G.mix_138, undefined, t106131, uint32_t(3)); });
(void)({ const Value t106132 = x_53821; ({ const Value t106133[] = {({ const Value t106134 = self; ({ const Value t106135[] = {f3_53828}; invoke(t106134, NM(477), SITE(69855), t106135, uint32_t(1)); }); }), Value((num(({ const Value t106136 = self; ({ const Value t106137[] = {f3_53828}; invoke(t106136, NM(790), SITE(69856), t106137, uint32_t(1)); }); })) - 3.0))}; invoke(t106132, NM(276), SITE(69857), t106133, uint32_t(2)); }); });
}
} }
(void)({ const Value t106138 = x_53821; ({ const Value t106139[] = {({ const Value t106140 = self; ({ const Value t106141[] = {Value(1.0)}; invoke(t106140, NM(477), SITE(69858), t106141, uint32_t(1)); }); }), Value(20.0)}; invoke(t106138, NM(276), SITE(69859), t106139, uint32_t(2)); }); });
(void)({ const Value t106142 = x_53821; invoke(t106142, NM(291), SITE(69860), nullptr, uint32_t(0)); });
double n3_53823 = ({ Value t106143 = get(S44_53820, NM(130), SITE(69861)); (num(t106143) / num(get(S44_53820, NM(2769), SITE(69862)))); }); Value e_53824 = ({ const Value t106144 = p_53819; ({ const Value t106145[] = {S44_53820, Value((260.0 / n3_53823)), Value(10.5)}; invoke(t106144, NM(597), SITE(69863), t106145, uint32_t(3)); }); });
{ Value i_53829 = Value(0.0);
for (; less(i_53829, Value(n3_53823), 2); (void)(i_53829 = add(i_53829, e_53824))) {
(void)({ const Value t106147 = p_53819; ({ const Value t106148[] = {Value(({ double t106150 = ({ Value t106149 = i_53829; (num(t106149) * num(get(S44_53820, NM(2769), SITE(69864)))); }); (t106150 / num(get(S44_53820, NM(2749), SITE(69865)))); })), ({ const Value t106151[] = {({ const Value t106152 = self; ({ const Value t106153[] = {Value((num(i_53829) / n3_53823))}; invoke(t106152, NM(477), SITE(69866), t106153, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_136, undefined, t106151, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t106155 = ({ Value t106154 = i_53829; (num(t106154) * num(get(S44_53820, NM(2769), SITE(69867)))); }); less(Value(t106155), get(S44_53820, NM(24), SITE(69868)), 3); }) ? TX(6562) : TX(6563)), ({ Obj* t106156 = object(2); copyInto(t106156, G.SQUARE_169); t106156->put(NM(174), Value(0.12)); Value{t106156}; })}; invoke(t106147, NM(2746), SITE(69869), t106148, uint32_t(6)); }); });
} }
(void)({ const Value t106157 = p_53819; ({ const Value t106158[] = {add(add(TX(5533), get(S44_53820, NM(2749), SITE(69870))), TX(2828)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6564)}; invoke(t106157, NM(440), SITE(69871), t106158, uint32_t(5)); }); });
(void)({ const Value t106159 = p_53819; ({ const Value t106160[] = {TX(5490), Value(116.0), Value(48.0), Value(7.4), TX(6564), made(SHAPE(1311), {Value(6.0), Value(26.0)})}; invoke(t106159, NM(440), SITE(69872), t106160, uint32_t(6)); }); });
(void)({ const Value t106161 = p_53819; ({ const Value t106162[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6565), Value(1.4)}; invoke(t106161, NM(476), SITE(69873), t106162, uint32_t(8)); }); });
(void)({ const Value t106163 = p_53819; ({ const Value t106164[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6565), Value(1.4)}; invoke(t106163, NM(476), SITE(69874), t106164, uint32_t(8)); }); });
return undefined;
}
// place 7002
Value w7631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_54105 = c[0]; 
if (truthy(({ const bool t106969 = !truthy(get(self, NM(34), SITE(70458))); !t106969 ? Value(t106969) : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t106970 = self; invoke(t106970, NM(461), SITE(70459), nullptr, uint32_t(0)); });
}
const Value t106971 = get(self, NM(103), SITE(70460)); needObject(t106971); Value w_54106 = get(t106971, NM(4), SITE(70461)); double h4_54107 = ({ Value t106973 = get(get(self, NM(103), SITE(70462)), NM(140), SITE(70463)); (num(t106973) - num(({ const Value t106972 = get(self, NM(34), SITE(70464)); truthy(t106972) ? t106972 : Value(0.0); }))); }); Value D11_54108 = get(self, NM(550), SITE(70465)); Value S44_54109 = get(self, NM(846), SITE(70466)); const Value t106975 = listOf((truthy(get(self, NM(34), SITE(70467))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t106974[] = {w_54106}; call(G.berth_111, undefined, t106974, uint32_t(1)); }))); Value sl_54110 = element(t106975, 0.0); Value sr_54111 = element(t106975, 1.0); Value eight_54112 = (truthy(get(self, NM(34), SITE(70468))) ? Value(0.0) : call(G.eights_108, undefined, nullptr, uint32_t(0))); double tight2_54113 = ((((!truthy(get(self, NM(34), SITE(70469))) && less(get(G.HUD_71, NM(551), SITE(70470)), Value(0.0), 1)) && less(global(NM(9), SITE(70471)), Value(760.0), 2)) && less(global(NM(10), SITE(70472)), Value(520.0), 1)) ? ((2.0 * Jmin(84.0, Jmax(60.0, (num(w_54106) * 0.185)))) + 8.0) : 0.0); double W9_54114 = (({ double t106977 = ((num(w_54106) - num(sl_54110)) - num(sr_54111)); (t106977 - (truthy(eight_54112) ? 0.0 : (truthy(({ const Value t106976 = get(self, NM(34), SITE(70473)); truthy(t106976) ? t106976 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? (truthy(sl_54110) ? 16.0 : 8.0) : 0.0))); }) - tight2_54113); double small11_54115 = (truthy(({ const Value t106980 = ({ const Value t106979 = sl_54110; !truthy(t106979) ? t106979 : Value(less(w_54106, Value(380.0), 0)); }); !truthy(t106980) ? t106980 : Value((h4_54107 < 220.0)); })) ? (truthy(({ const Value t106978 = get(G.EYE_113, NM(680), SITE(70475)); !truthy(t106978) ? t106978 : Value(less(get(G.HUD_71, NM(452), SITE(70476)), Value(0.0), 1)); })) ? Jmin(80.0, (num(get(G.HUD_71, NM(452), SITE(70474))) / 2.0)) : 80.0) : 118.0); double T6_54116 = 17.0; double B14_54117 = 16.0; Value ar_54118 = get(D11_54108, NM(2742), SITE(70477)); Value bar4_54119 = ({ const Value t106981 = get(D11_54108, NM(259), SITE(70478)); !t106981.none() ? t106981 : Value((less(ar_54118, Value(1.02), 2) ? 62.0 : (num(ar_54118) * 100.0))); });
double H7_54120 = Jmin((((h4_54107 - T6_54116) - B14_54117) - 2.0), (W9_54114 / num(ar_54118)));
Value edge8_54121 = ({ const Value t106983 = ({ const Value t106982 = get(G.EYE_113, NM(680), SITE(70479)); !truthy(t106982) ? t106982 : Value(less(get(G.HUD_71, NM(452), SITE(70480)), Value(0.0), 1)); }); !truthy(t106983) ? t106983 : Value(!truthy(get(self, NM(34), SITE(70481)))); });
if (truthy(edge8_54121)) {
(void)(H7_54120 = ({ double t106984 = H7_54120; Jmin(t106984, (num(get(G.HUD_71, NM(452), SITE(70482))) / num(ar_54118))); }));
}
double up6_54123 = 0.0;
if ((((!truthy(row9_54105) && !truthy(get(self, NM(991), SITE(70483)))) && !truthy(({ const Value t106985 = edge8_54121; !truthy(t106985) ? t106985 : Value(less(get(G.HUD_71, NM(452), SITE(70484)), Value(W9_54114), 0)); }))) && ({ double t106986 = H7_54120; (t106986 < (W9_54114 / num(ar_54118))); }))) {
{
double G23_54131 = Jmin(((h4_54107 - B14_54117) - 3.0), (W9_54114 / num(ar_54118)));
if (({ double t106987 = (((num(bar4_54119) * G23_54131) / 200.0) + 48.0); (t106987 < Jmin(((W9_54114 / 2.0) + 2.0), Jmax(((G23_54131 * num(ar_54118)) / 2.0), small11_54115))); })) {
{
(void)(up6_54123 = 1.0);
(void)(H7_54120 = G23_54131);
}
}
}
}
if (((!truthy(get(D11_54108, NM(1912), SITE(70485))) && !truthy(get(D11_54108, NM(2184), SITE(70486)))) && !truthy(get(D11_54108, NM(80), SITE(70487))))) {
{
Value i_54132 = ({ const Value t106988[] = {get(get(self, NM(1141), SITE(70488)), NM(495), SITE(70489))}; call(G.bodyOf_127, undefined, t106988, uint32_t(1)); }); Value P15_54133 = element(G.PAIR_181, i_54132); Value R6_54134 = (truthy(P15_54133) ? element(P15_54133, 2.0) : Value(({ double t106990 = (num(get(S44_54109, NM(61), SITE(70490))) * 1.17); (t106990 * num(({ const Value t106989 = element(G.CLEAN_180, i_54132); truthy(t106989) ? t106989 : Value(1.0); }))); }))); Value least_54135 = ({ Value t106991 = G.LEAST_183; element(t106991, (less(global(NM(10), SITE(70491)), Value(520.0), 2) ? 0.0 : 1.0)); }); double room9_54136 = std::floor(Jmin(Jmin((((h4_54107 - T6_54116) - B14_54117) - 2.0), W9_54114), num((truthy(edge8_54121) ? get(G.HUD_71, NM(452), SITE(70492)) : Value(W9_54114))))); Value both2_54137 = (less(global(NM(10), SITE(70493)), Value(520.0), 2) ? Value(120.0) : least_54135); double two11_54138 = (truthy(P15_54133) ? Jmin(room9_54136, std::floor(((W9_54114 - 6.0) / 2.0))) : 0.0); double was_54139 = (({ double t106992 = (2.0 * num(R6_54134)); (t106992 * std::floor(H7_54120)); }) / 200.0); Value small__54140 = add(least_54135, Value((less(least_54135, Value(100.0), 0) ? 4.0 : 0.0)));
if ((less(Value(was_54139), small__54140, 0) || (less(Value(two11_54138), both2_54137, 3) && (two11_54138 > (was_54139 * 1.12))))) {
{
double d_54141 = Jmax(24.0, ({ double t107001 = Jmin(210.0, (less(Value(two11_54138), both2_54137, 3) ? two11_54138 : room9_54136)); (t107001 - (truthy(({ const Value t107000 = ({ const Value t106997 = ({ const Value t106993 = get(G.EYE_113, NM(680), SITE(70494)); !truthy(t106993) ? t106993 : Value(less(global(NM(9), SITE(70495)), Value(380.0), 0)); }); !truthy(t106997) ? t106997 : ({ Value t106995; t106995 = ({ const Value t106996 = get(self, NM(2767), SITE(70496)); if (t106996.none()) goto L106994; element(t106996, 1.0); }); L106994: t106995; }); }); !truthy(t107000) ? t107000 : ({ const Value t106998 = get(get(global(NM(5), SITE(70497)), NM(6), SITE(70498)), NM(18), SITE(70499)); ({ const Value t106999[] = {TX(1949)}; invoke(t106998, NM(2096), SITE(70500), t106999, uint32_t(1)); }); }); })) ? 18.0 : 0.0)); })); double n3_54142 = (less(Value(two11_54138), both2_54137, 3) ? 2.0 : 1.0); double wide4_54143 = ((d_54141 * n3_54142) + ((n3_54142 - 1.0) * 6.0)); double half7_54144 = ({ double t107002 = (truthy(eight_54112) ? 80.0 : ((W9_54114 / 2.0) + 2.0)); Jmin(t107002, (truthy(get(self, NM(991), SITE(70501))) ? small11_54115 : Jmax((wide4_54143 / 2.0), small11_54115))); }); double cx2_54145 = f7632(half7_54144, edge8_54121, sl_54110, w_54106, sr_54111); double top4_54146 = Jmax(0.0, Jround(((((h4_54107 - d_54141) - T6_54116) - B14_54117) / 2.0))); double cy2_54147 = ((top4_54146 + T6_54116) + (d_54141 / 2.0)); Value faces3_54148 = Value(array()); Value q2_54149 = ({ const Value t107003 = P15_54133; truthy(t107003) ? t107003 : listed({get(S44_54109, NM(7), SITE(70502)), get(S44_54109, NM(8), SITE(70503)), R6_54134}); });
{ double f3_54150 = 0.0;
for (; (f3_54150 < n3_54142); (f3_54150 = (f3_54150 + 1.0))) {
{
const Value t107007 = listOf(({ const Value t107005 = q2_54149; ({ const Value t107006[] = {Value((f3_54150 * 3.0))}; invoke(t107005, NM(74), SITE(70504), t107006, uint32_t(1)); }); })); Value a2_54151 = element(t107007, 0.0); Value b_54152 = element(t107007, 1.0); Value r4_54153 = element(t107007, 2.0); double k2_54154 = ((d_54141 / 2.0) / num(r4_54153)); double m3_54155 = (cx2_54145 + ((n3_54142 < 2.0) ? 0.0 : (((({ bool t107009 = ({ Value t107008 = element(q2_54149, 0.0); less(t107008, element(q2_54149, 3.0), 0); }); (t107009 == (f3_54150 == 0.0)); }) ? (-1.0) : 1.0) * (d_54141 + 6.0)) / 2.0)));
(void)({ const Value t107010 = faces3_54148; ({ const Value t107011[] = {made(SHAPE(1382), {Value((m3_54155 - (num(a2_54151) * k2_54154))), Value((cy2_54147 - (num(b_54152) * k2_54154))), Value(k2_54154), Value(m3_54155), Value(cy2_54147), Value((d_54141 / 2.0))})}; invoke(t107010, NM(2), SITE(70505), t107011, uint32_t(1)); }); });
}
} }
return made(SHAPE(1383), {Value(cx2_54145), Value(cy2_54147), get(element(faces3_54148, 0.0), NM(152), SITE(70506)), faces3_54148, Value(d_54141), Value(half7_54144), Value((truthy(get(self, NM(991), SITE(70507))) ? 0.0 : top4_54146)), Value((truthy(eight_54112) ? h4_54107 : (((top4_54146 + T6_54116) + d_54141) + B14_54117))), Value(W9_54114)});
}
}
}
}
(void)(H7_54120 = std::floor(H7_54120));
double all6_54124 = ({ double t107012 = (H7_54120 + B14_54117); (t107012 + (truthy(up6_54123) ? 1.0 : T6_54116)); }); double top3_54125 = Jmax(0.0, Jround(((h4_54107 - all6_54124) / 2.0))); double k_54126 = (H7_54120 / 200.0); double half6_54127 = ({ double t107013 = (truthy(eight_54112) ? 80.0 : ((W9_54114 / 2.0) + 2.0)); Jmin(t107013, (truthy(get(self, NM(991), SITE(70508))) ? small11_54115 : Jmax(((H7_54120 * num(ar_54118)) / 2.0), small11_54115))); });
double cx_54128 = f7632(half6_54127, edge8_54121, sl_54110, w_54106, sr_54111); double cy_54129 = ({ double t107014 = (top3_54125 + (truthy(up6_54123) ? 1.0 : T6_54116)); (t107014 + (H7_54120 / 2.0)); });
return made(SHAPE(1383), {Value(cx_54128), Value(cy_54129), Value(k_54126), listed({made(SHAPE(1381), {Value(cx_54128), Value(cy_54129), Value(k_54126)})}), Value(H7_54120), Value(half6_54127), Value((truthy(get(self, NM(991), SITE(70509))) ? 0.0 : (truthy(up6_54123) ? Jmax(0.0, top3_54125) : top3_54125))), Value((truthy(eight_54112) ? h4_54107 : (({ double t107015 = (top3_54125 + (truthy(up6_54123) ? 1.0 : T6_54116)); (t107015 + H7_54120); }) + B14_54117))), Value(W9_54114)});
}
// function 7475
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54399 = c[0]; 
return Value(Jround(num(({ const Value t107649[] = {n3_54399, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107649, uint32_t(3)); }))));
}
// num 7541
Value w7689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54449 = c[0]; Value x_54450 = c[1]; Value y_54451 = c[2]; Value h4_54452 = c[3]; Value c2_54453 = c[4]; Value t107713 = c[5]; if (t107713.undef()) t107713 = G.DIN2_199; Value st6_54454 = t107713; 
return Value((({ double t107716 = (num(h4_54452) * num(get(self, NM(2788), SITE(71275)))); (t107716 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107714 = self; ({ const Value t107715[] = {s2_54449, x_54450, y_54451, h4_54452, c2_54453, st6_54454}; invoke(t107714, NM(2746), SITE(71274), t107715, uint32_t(6)); }); }); (1.0); })));
}
// function 8272
Value w7776(const Call& c) { (void)c;   const Value l_54789 = c.fn->held_()[0]; Box* n3_54790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54789, ({ const double t108454 = num(n3_54790->v); n3_54790->v = Value((t108454 + 1.0)); t108454; }));
}
// lcd 8362
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54876 = c[0]; Value c2_54877 = c[1]; Value ink2_54878 = c[2]; Value on14_54879 = c[3]; 
const Value t108612 = c2_54877; needObject(t108612); Value X_54880 = get(t108612, NM(7), SITE(72095)); Value Y_54881 = get(t108612, NM(560), SITE(72096)); Value w_54882 = get(t108612, NM(4), SITE(72097)); Value h4_54883 = get(t108612, NM(140), SITE(72098));
(void)({ const Value t108613 = p_54876; ({ const Value t108614[] = {Value((num(X_54880) - (num(w_54882) / 2.0))), Value((num(Y_54881) - (num(h4_54883) / 2.0))), w_54882, h4_54883, Value(0.3), (truthy(get(c2_54877, NM(66), SITE(72102))) ? ({ const Value t108615[] = {get(c2_54877, NM(635), SITE(72099))}; call(ink2_54878, undefined, t108615, uint32_t(1)); }) : (truthy(on14_54879) ? ({ const Value t108616[] = {get(c2_54877, NM(635), SITE(72100)), get(c2_54877, NM(2797), SITE(72101))}; call(ink2_54878, undefined, t108616, uint32_t(2)); }) : ({ const Value t108617[] = {TX(6787)}; call(ink2_54878, undefined, t108617, uint32_t(1)); })))}; invoke(t108613, NM(476), SITE(72103), t108614, uint32_t(6)); }); });
(void)({ Value t108620 = get(p_54876, NM(7), SITE(72104)); ({ const Value t108619 = ({ const Value t108618[] = {TX(5516)}; call(ink2_54878, undefined, t108618, uint32_t(1)); }); set(t108620, NM(289), t108619, SITE(72105)); t108619; }); });
(void)({ const double t108621 = 0.2; set(get(p_54876, NM(7), SITE(72106)), NM(290), Value(t108621), SITE(72107)); t108621; });
(void)({ const Value t108622 = get(p_54876, NM(7), SITE(72108)); invoke(t108622, NM(291), SITE(72109), nullptr, uint32_t(0)); });
(void)({ const Value t108626 = (truthy(get(c2_54877, NM(66), SITE(72112))) ? ({ const Value t108623[] = {({ const Value t108624[] = {get(c2_54877, NM(66), SITE(72110))}; call(G.rgb_192, undefined, t108624, uint32_t(1)); })}; call(G.css_193, undefined, t108623, uint32_t(1)); }) : ({ const Value t108625[] = {get(c2_54877, NM(2801), SITE(72111))}; call(ink2_54878, undefined, t108625, uint32_t(1)); })); set(c2_54877, NM(178), t108626, SITE(72113)); t108626; });
return undefined;
}
// at 8833
Value w7847(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109369 = get(G.TICK_248, NM(2526), SITE(72869)); !t109369.none() ? t109369 : ({ const Value t109368 = global(NM(218), SITE(72870)); invoke(t109368, NM(219), SITE(72871), nullptr, uint32_t(0)); }); });
}
// mix3 9028
Value w7873(const Call& c) { (void)c;     Value a2_55204 = c[0]; Value b_55205 = c[1]; Value t_55206 = c[2]; 
return add(a2_55204, Value(((num(b_55205) - num(a2_55204)) * num(t_55206))));
}
// over25 10940
Value f8027(double dx2_56061, double dy2_56062, double r5_56063, double n3_56064, Value ax2_56030, Value ay2_56031, Value am_56033, Value aw_56032) { if (missing(n3_56064)) n3_56064 = 6.0; 
return ({ const Value t111118 = global(NM(122), SITE(74043)); ({ const Value t111119[] = {made(SHAPE(6), {Value((n3_56064 + 1.0))}), Value(function(w8028, "", 2, {Value(n3_56064), ax2_56030, Value(dx2_56061), ay2_56031, am_56033, Value(dy2_56062), aw_56032, Value(r5_56063)}, 2))}; invoke(t111118, NM(123), SITE(74044), t111119, uint32_t(2)); }); });
}
// eye 11074
Value w8045(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56159 = c[0]; Value y_56160 = c[1]; Value r4_56161 = c[2]; 
(void)({ const Value t111203 = P15_56159; ({ const Value t111204[] = {({ const Value t111205[] = {Value(0.0), y_56160, add(r4_56161, Value(1.6))}; call(G.ov2_416, undefined, t111205, uint32_t(3)); }), TX(116)}; invoke(t111203, NM(116), SITE(74058), t111204, uint32_t(2)); }); });
(void)({ const Value t111206 = P15_56159; ({ const Value t111207[] = {TX(117), glue({TX(122), Value((num(y_56160) - num(r4_56161))), TX(6901), r4_56161, TX(1), r4_56161, TX(6917), add(y_56160, r4_56161), TX(91)})}; invoke(t111206, NM(133), SITE(74059), t111207, uint32_t(2)); }); });
(void)({ const Value t111208 = P15_56159; ({ const Value t111209[] = {({ const Value t111210[] = {Value(0.0), y_56160, add(r4_56161, Value(1.6))}; call(G.ov2_416, undefined, t111210, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t111208, NM(117), SITE(74060), t111209, uint32_t(4)); }); });
return undefined;
}
// built 11256
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56218 = c[0]; 
(void)({ const Value t111419 = K2_56218; ({ const Value t111420[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111419, NM(1854), SITE(74122), t111420, uint32_t(3)); }); });
for (Walk t111421(listed({Value(75.0), Value(200.0)})); t111421.next();) { Value x_56219 = t111421.now();
(void)({ const Value t111422[] = {K2_56218, x_56219, Value(30.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111422, uint32_t(6)); });
}
(void)({ const Value t111423[] = {Value(function(w8069, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111423, uint32_t(1)); });
(void)({ const Value t111424 = K2_56218; ({ const Value t111425[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111424, NM(570), SITE(74123), t111425, uint32_t(5)); }); });
(void)({ const Value t111426[] = {K2_56218, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6929)}; call(G.box2_432, undefined, t111426, uint32_t(8)); });
(void)({ const Value t111427 = K2_56218; ({ const Value t111428[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111427, NM(570), SITE(74124), t111428, uint32_t(5)); }); });
(void)({ const Value t111429 = K2_56218; ({ const Value t111430[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111429, NM(570), SITE(74125), t111430, uint32_t(5)); }); });
(void)({ const Value t111431 = K2_56218; ({ const Value t111432[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111431, NM(570), SITE(74126), t111432, uint32_t(5)); }); });
(void)({ const Value t111433 = K2_56218; ({ const Value t111434[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111433, NM(570), SITE(74127), t111434, uint32_t(5)); }); });
(void)({ const Value t111435[] = {K2_56218, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111435, uint32_t(5)); });
(void)({ const Value t111436[] = {K2_56218, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111436, uint32_t(5)); });
(void)({ const Value t111437 = K2_56218; ({ const Value t111438[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111437, NM(570), SITE(74128), t111438, uint32_t(5)); }); });
(void)({ const Value t111439 = K2_56218; ({ const Value t111440[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111439, NM(1962), SITE(74129), t111440, uint32_t(3)); }); });
(void)({ const Value t111441[] = {Value(function(w8070, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111441, uint32_t(1)); });
(void)({ const Value t111442[] = {Value(function(w8071, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111442, uint32_t(1)); });
(void)({ const Value t111443[] = {K2_56218, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111443, uint32_t(5)); });
(void)({ const Value t111444[] = {Value(function(w8072, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111444, uint32_t(1)); });
(void)({ const Value t111445[] = {K2_56218, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111445, uint32_t(8)); });
(void)({ const Value t111446[] = {Value(function(w8073, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111446, uint32_t(1)); });
(void)({ const Value t111447[] = {K2_56218, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111447, uint32_t(8)); });
(void)({ const Value t111448 = K2_56218; ({ const Value t111449[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111448, NM(1962), SITE(74130), t111449, uint32_t(3)); }); });
(void)({ const Value t111450[] = {K2_56218, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111450, uint32_t(8)); });
for (Walk t111451(listed({Value((-116.0)), Value(14.0)})); t111451.next();) { Value x_56227 = t111451.now();
{
(void)({ const Value t111452[] = {K2_56218, Value((num(x_56227) - 20.0)), Value(50.0), Value((-57.0)), add(x_56227, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111452, uint32_t(8)); });
(void)({ const Value t111453 = K2_56218; ({ const Value t111454[] = {listed({listed({x_56227, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56227, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111453, NM(570), SITE(74131), t111454, uint32_t(5)); }); });
}
}
(void)({ const Value t111455 = K2_56218; ({ const Value t111456[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111455, NM(570), SITE(74132), t111456, uint32_t(5)); }); });
(void)({ const Value t111457 = K2_56218; ({ const Value t111458[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111457, NM(570), SITE(74133), t111458, uint32_t(5)); }); });
(void)({ const Value t111459[] = {Value(function(w8074, "", 1, {K2_56218}, 2))}; call(G.both_434, undefined, t111459, uint32_t(1)); });
(void)({ const Value t111460[] = {K2_56218, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111460, uint32_t(9)); });
(void)({ const Value t111461[] = {K2_56218, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111461, uint32_t(6)); });
return undefined;
}
// drawbar 14513
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56863 = c[0]; Value t114665 = c[1]; if (t114665.undef()) t114665 = Value(46.0); Value y_56864 = t114665; Value t114666 = c[2]; if (t114666.undef()) t114666 = Value(46.0); Value w_56865 = t114666; 
(void)({ const Value t114667 = P15_56863; ({ const Value t114668[] = {glue({TX(89), w_56865, TX(1), add(y_56864, Value(6.0)), TX(7128), Value((num(y_56864) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114667, NM(128), SITE(75066), t114668, uint32_t(4)); }); });
(void)({ const Value t114669 = P15_56863; ({ const Value t114670[] = {glue({TX(89), w_56865, TX(1), add(y_56864, Value(3.4)), TX(7128), Value((num(y_56864) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114669, NM(128), SITE(75067), t114670, uint32_t(4)); }); });
(void)({ const Value t114671 = P15_56863; ({ const Value t114672[] = {({ const Value t114673[] = {Value((-6.0)), Value((num(y_56864) - 9.0)), Value(6.0), add(y_56864, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114673, uint32_t(5)); }), TX(119)}; invoke(t114671, NM(116), SITE(75068), t114672, uint32_t(2)); }); });
(void)({ const Value t114674 = P15_56863; ({ const Value t114675[] = {({ const Value t114676[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56864, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114676, uint32_t(5)); }), TX(128)}; invoke(t114674, NM(116), SITE(75069), t114675, uint32_t(2)); }); });
(void)({ const Value t114677 = P15_56863; ({ const Value t114678[] = {({ const Value t114679[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114679, uint32_t(4)); }), TX(154)}; invoke(t114677, NM(116), SITE(75070), t114678, uint32_t(2)); }); });
return undefined;
}
// dust 15710
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57102 = c[0]; Value x02_57103 = c[1]; Value y02_57104 = c[2]; Value x12_57105 = c[3]; Value y12_57106 = c[4]; 
return ({ const Value t116155 = P15_57102; ({ const Value t116156[] = {({ const Value t116157[] = {x02_57103, y02_57104, x12_57105, y12_57106}; call(G.bx3_445, undefined, t116157, uint32_t(4)); }), y02_57104, y12_57106, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t116155, NM(127), SITE(75609), t116156, uint32_t(4)); }); });
}
// first 15943
Value w8427(const Call& c) { (void)c;     Value P15_57150 = c[0]; 
(void)({ const Value t116409 = P15_57150; ({ const Value t116410[] = {TX(7240), Value(1.2), TX(152), Value(1.0)}; invoke(t116409, NM(117), SITE(75682), t116410, uint32_t(4)); }); });
(void)({ const Value t116411 = P15_57150; ({ const Value t116412[] = {TX(7241), TX(165)}; invoke(t116411, NM(116), SITE(75683), t116412, uint32_t(2)); }); });
(void)({ const Value t116413 = P15_57150; ({ const Value t116414[] = {TX(7241), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116413, NM(127), SITE(75684), t116414, uint32_t(4)); }); });
return undefined;
}
// face 16094
Value w8443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57179 = c[0]; 
(void)({ const Value t116573 = P15_57179; ({ const Value t116574[] = {({ const Value t116575[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116575, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116573, NM(116), SITE(75730), t116574, uint32_t(3)); }); });
return undefined;
}
// knobs 23871
Value w8651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58138 = c[0]; Value R6_58139 = c[1]; 
double n3_58140 = Jround(((G.TAU6_678 * num(R6_58139)) / 4.6)); double b_58141 = (num(R6_58139) - 1.5);
Box* l_58142 = box(element(G.TREAD_704, R6_58139));
if (!truthy(l_58142->v)) {
{
(void)(l_58142->v = ({ Value t121870 = G.TREAD_704; ({ const Value t121869 = Value(array()); put(t121870, R6_58139, t121869); t121869; }); }));
{ double i_58143 = 0.0;
for (; (i_58143 < n3_58140); (i_58143 = (i_58143 + 1.0))) {
{
double t_58144 = (({ double t121872 = i_58143; (t121872 * G.TAU6_678); }) / n3_58140);
(void)f8652(Value(b_58141), (-1.45), l_58142, t_58144, R6_58139);
(void)f8652(R6_58139, (-1.15), l_58142, t_58144, R6_58139);
(void)f8652(R6_58139, 1.15, l_58142, t_58144, R6_58139);
(void)f8652(Value(b_58141), 1.45, l_58142, t_58144, R6_58139);
}
} }
}
}
(void)({ const Value t121873 = l_58142->v; ({ const Value t121874[] = {Value(function(w8653, "", 2, {c2_58138}, 2))}; invoke(t121873, NM(21), SITE(77708), t121874, uint32_t(1)); }); });
(void)({ const Value t121875 = c2_58138; invoke(t121875, NM(277), SITE(77709), nullptr, uint32_t(0)); });
return undefined;
}
// function 23956
Value w8656(const Call& c) { Globals& G = *now_; (void)c;     Value d_58153 = c[0]; Value i_58154 = c[1]; 
return made(SHAPE(1454), {i_58154, Value((num(get(d_58153, NM(85), SITE(77718))) / 100.0)), Value((num(get(d_58153, NM(227), SITE(77719))) / 100.0)), Value((num(get(d_58153, NM(435), SITE(77720))) / 100.0)), Value((num(element(get(d_58153, NM(225), SITE(77721)), 0.0)) / 100.0)), Value((num(element(get(d_58153, NM(225), SITE(77722)), 1.0)) / 100.0)), ({ const Value t121888 = get(d_58153, NM(236), SITE(77723)); ({ const Value t121889[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121888, NM(16), SITE(77724), t121889, uint32_t(1)); }); }), ({ const Value t121890 = get(d_58153, NM(313), SITE(77725)); ({ const Value t121891[] = {Value(function(w8658, "", 1, {}, 2))}; invoke(t121890, NM(16), SITE(77726), t121891, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58153, NM(133), SITE(77727)), 0.0)) / 100.0)), Value((num(element(get(d_58153, NM(133), SITE(77728)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58153, NM(148), SITE(77729)), 0.0)) / 100.0)), Value((num(element(get(d_58153, NM(148), SITE(77730)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58153, NM(1930), SITE(77731)), 0.0)) / 100.0)), Value((num(element(get(d_58153, NM(1930), SITE(77732)), 1.0)) / 100.0))}), (truthy(get(d_58153, NM(411), SITE(77737))) ? made(SHAPE(1455), {Value((num(element(get(d_58153, NM(411), SITE(77733)), 0.0)) / 100.0)), Value((num(element(get(d_58153, NM(411), SITE(77734)), 1.0)) / 100.0)), Value((num(element(get(d_58153, NM(411), SITE(77735)), 2.0)) / 100.0)), element(get(d_58153, NM(411), SITE(77736)), 3.0)}) : null), ({ const Value t121892 = get(d_58153, NM(244), SITE(77738)); truthy(t121892) ? t121892 : Value(0.0); }), Value((truthy(get(d_58153, NM(244), SITE(77745))) ? (({ double t121896 = ({ Value t121893 = element(get(d_58153, NM(225), SITE(77739)), 1.0); (num(t121893) * std::cos(num(get(d_58153, NM(244), SITE(77740))))); }); (t121896 - ({ double t121895 = ({ Value t121894 = element(get(d_58153, NM(411), SITE(77741)), 1.0); (num(t121894) - num(element(element(get(d_58153, NM(236), SITE(77742)), 0.0), 1.0))); }); (t121895 * std::sin(num(get(d_58153, NM(244), SITE(77743))))); })); }) / 100.0) : (num(element(get(d_58153, NM(225), SITE(77744)), 1.0)) / 100.0))), Value((num(({ const Value t121897 = global(NM(14), SITE(77746)); ({ Arr* t121898 = array(2); t121898->push(element(get(d_58153, NM(225), SITE(77747)), 0.0)); spread(t121898, (truthy(get(d_58153, NM(244), SITE(77751))) ? ({ const Value t121902 = ({ Arr* t121899 = array(1); spread(t121899, ({ const Value t121900 = get(d_58153, NM(143), SITE(77748)); ({ const Value t121901[] = {regex(TX(4860), "g")}; invoke(t121900, NM(2500), SITE(77749), t121901, uint32_t(1)); }); })); Value{t121899}; }); ({ const Value t121903[] = {Value(function(w8659, "", 1, {d_58153}, 2))}; invoke(t121902, NM(16), SITE(77750), t121903, uint32_t(1)); }); }) : Value(array()))); const Value t121898r = invoke(t121897, NM(134), SITE(77752), t121898->a, uint32_t(t121898->n)); keep(t121898); t121898r; }); })) / 100.0)), Value(!!truthy(get(d_58153, NM(310), SITE(77753)))), (truthy(get(d_58153, NM(311), SITE(77756))) ? f185(({ Obj* t121904 = object(2); copyInto(t121904, get(d_58153, NM(311), SITE(77754))); t121904->put(NM(256), Value((num(({ const Value t121905 = element(get(d_58153, NM(310), SITE(77755)), 2.0); truthy(t121905) ? t121905 : Value(0.0); })) * (-57.3)))); Value{t121904}; })) : null), G.HELM_700, (truthy(get(d_58153, NM(310), SITE(77758))) ? ({ const Value t121906 = get(d_58153, NM(297), SITE(77757)); truthy(t121906) ? t121906 : G.HELM_700; }) : null), Value(!!truthy(get(d_58153, NM(311), SITE(77759)))), Value(equal(({ Value t121908; t121908 = ({ const Value t121909 = get(d_58153, NM(310), SITE(77760)); if (t121909.none()) goto L121907; element(t121909, 3.0); }); L121907: t121908; }), TX(8170))), Value(equal(({ Value t121911; t121911 = ({ const Value t121912 = get(d_58153, NM(310), SITE(77761)); if (t121912.none()) goto L121910; element(t121912, 3.0); }); L121910: t121911; }), TX(265))), Value(!!truthy(get(d_58153, NM(378), SITE(77762)))), (truthy(get(d_58153, NM(362), SITE(77764))) ? f185(get(d_58153, NM(362), SITE(77763))) : null), (truthy(get(d_58153, NM(378), SITE(77765))) ? ({ const Value t121913[] = {d_58153}; call(G.headOf_707, undefined, t121913, uint32_t(1)); }) : null), Value(({ double t121915 = (num(get(d_58153, NM(227), SITE(77766))) / 100.0); Jmax(t121915, num((truthy(get(d_58153, NM(310), SITE(77767))) ? add(element(({ const Value t121914[] = {d_58153}; call(G.headOf_707, undefined, t121914, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58153, NM(310), SITE(77768))) ? ({ const Value t121916[] = {d_58153}; call(G.headOf_707, undefined, t121916, uint32_t(1)); }) : null), get(d_58153, NM(228), SITE(77769)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58154), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58154), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58154), 2.0), null) ? null : made(SHAPE(1456), {Value((num(element(element(G.SEAT_686, i_58154), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58154), 3.0)) / 100.0))}))});
}
// function 23964
Value w8658(const Call& c) { (void)c;     const Value t121919 = listOf(c[0]); Value x_58160 = element(t121919, 0.0); Value y_58161 = element(t121919, 1.0); 
return made(SHAPE(33), {Value((num(x_58160) / 100.0)), Value((num(y_58161) / 100.0))});
}
// apart 24034
Value w8690(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58215 = c[0]; Value b_58216 = c[1]; 
Value p_58217 = ({ const Value t122092[] = {a2_58215}; call(G.rgb4_724, undefined, t122092, uint32_t(1)); }); Value q2_58218 = ({ const Value t122093[] = {b_58216}; call(G.rgb4_724, undefined, t122093, uint32_t(1)); });
return Value(({ double t122097 = ({ Value t122094 = element(p_58217, 0.0); (num(t122094) - num(element(q2_58218, 0.0))); }); double t122098 = ({ Value t122095 = element(p_58217, 1.0); (num(t122095) - num(element(q2_58218, 1.0))); }); Jhypot({t122097, t122098, ({ Value t122096 = element(p_58217, 2.0); (num(t122096) - num(element(q2_58218, 2.0))); })}); }));
}
// dress 24038
Value w8691(const Call& c) { Globals& G = *now_; (void)c;     Value i_58219 = c[0]; Value coat3_58220 = c[1]; 
Value A3_58221 = element(G.ART2_708, i_58219); Value c2_58222 = (equal(element(({ const Value t122099 = coat3_58220; truthy(t122099) ? t122099 : TX(2); }), 0.0), TX(1788)) ? coat3_58220 : TX(313)); double n3_58223 = ({ double t122100 = (num(i_58219) * 7.0); Jmod(t122100, num(lengthOf(G.SUITS_723, SITE(77868)))); }); Value s2_58224 = ({ const Value t122105 = ({ const Value t122103 = ({ const Value t122101 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t122102[] = {Value(function(w8692, "", 1, {Value(n3_58223)}, 2))}; invoke(t122101, NM(16), SITE(77869), t122102, uint32_t(1)); }); }); ({ const Value t122104[] = {Value(function(w8693, "", 1, {c2_58222}, 2))}; invoke(t122103, NM(208), SITE(77870), t122104, uint32_t(1)); }); }); truthy(t122105) ? t122105 : element(G.SUITS_723, 2.0); });
return ({ Obj* t122106 = object(2); copyInto(t122106, (truthy(({ Value t122108; t122108 = ({ const Value t122109 = A3_58221; if (t122109.none()) goto L122107; get(t122109, NM(2458), SITE(77871)); }); L122107: t122108; })) ? made(SHAPE(1460), {G.SUIT_699, TX(8175), TX(311)}) : made(SHAPE(1461), {element(s2_58224, 0.0), element(s2_58224, 1.0)}))); copyInto(t122106, (truthy(({ Value t122111; t122111 = ({ const Value t122112 = A3_58221; if (t122112.none()) goto L122110; get(t122112, NM(297), SITE(77873)); }); L122110: t122111; })) ? made(SHAPE(1462), {get(A3_58221, NM(297), SITE(77872))}) : Value(0.0))); Value{t122106}; });
}
// once 25393
Value w8699(const Call& c) { (void)c;     Value n3_58243 = c[0]; Value f3_58244 = c[1]; 
return Value(function(w8700, "", 1, {n3_58243, f3_58244}, 2));
}
// dash 27259
Value w8793(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58685 = c[0]; 
(void)({ const Value t125943 = P15_58685; ({ const Value t125944[] = {({ const Value t125945[] = {TX(8864)}; call(G.run2_740, undefined, t125945, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125943, NM(128), SITE(79137), t125944, uint32_t(4)); }); });
Value m3_58686 = ({ const Value t125946[] = {TX(8865)}; call(G.half_737, undefined, t125946, uint32_t(1)); });
(void)({ const Value t125947 = P15_58685; ({ const Value t125948[] = {m3_58686}; invoke(t125947, NM(116), SITE(79138), t125948, uint32_t(1)); }); });
(void)({ const Value t125949 = P15_58685; ({ const Value t125950[] = {m3_58686, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125949, NM(127), SITE(79139), t125950, uint32_t(4)); }); });
(void)({ const Value t125951 = P15_58685; ({ const Value t125952[] = {m3_58686, Value(0.45), TX(123), Value(0.7)}; invoke(t125951, NM(117), SITE(79140), t125952, uint32_t(4)); }); });
Value h4_58687 = ({ const Value t125953[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t125953, uint32_t(5)); });
(void)({ const Value t125954 = P15_58685; ({ const Value t125955[] = {h4_58687, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125954, NM(116), SITE(79141), t125955, uint32_t(2)); }); });
(void)({ const Value t125956 = P15_58685; ({ const Value t125957[] = {h4_58687, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125956, NM(127), SITE(79142), t125957, uint32_t(4)); }); });
(void)({ const Value t125958 = P15_58685; ({ const Value t125959[] = {h4_58687, Value(0.4), TX(70), Value(0.8)}; invoke(t125958, NM(117), SITE(79143), t125959, uint32_t(4)); }); });
for (Walk t125960(listed({Value((-7.4)), Value(7.4)})); t125960.next();) { Value x_58690 = t125960.now();
(void)({ const Value t125961 = P15_58685; ({ const Value t125962[] = {({ const Value t125963[] = {x_58690, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t125963, uint32_t(3)); }), TX(128)}; invoke(t125961, NM(116), SITE(79144), t125962, uint32_t(2)); }); });
}
Value y_58688 = ({ const Value t125964[] = {TX(8866)}; call(G.half_737, undefined, t125964, uint32_t(1)); });
(void)({ const Value t125965 = P15_58685; ({ const Value t125966[] = {y_58688, TX(128)}; invoke(t125965, NM(116), SITE(79145), t125966, uint32_t(2)); }); });
(void)({ const Value t125967 = P15_58685; ({ const Value t125968[] = {y_58688, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125967, NM(127), SITE(79146), t125968, uint32_t(4)); }); });
(void)({ const Value t125969 = P15_58685; ({ const Value t125970[] = {y_58688, Value(0.4), TX(70), Value(0.7)}; invoke(t125969, NM(117), SITE(79147), t125970, uint32_t(4)); }); });
(void)({ const Value t125971 = P15_58685; ({ const Value t125972[] = {({ const Value t125973[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t125973, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t125971, NM(129), SITE(79148), t125972, uint32_t(2)); }); });
(void)({ const Value t125974 = P15_58685; ({ const Value t125975[] = {({ const Value t125976[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t125976, uint32_t(3)); }), TX(152)}; invoke(t125974, NM(129), SITE(79149), t125975, uint32_t(2)); }); });
Value t_58689 = ({ const Value t125977[] = {TX(8867)}; call(G.half_737, undefined, t125977, uint32_t(1)); });
(void)({ const Value t125978 = P15_58685; ({ const Value t125979[] = {t_58689}; invoke(t125978, NM(116), SITE(79150), t125979, uint32_t(1)); }); });
(void)({ const Value t125980 = P15_58685; ({ const Value t125981[] = {t_58689, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125980, NM(127), SITE(79151), t125981, uint32_t(4)); }); });
(void)({ const Value t125982 = P15_58685; ({ const Value t125983[] = {t_58689, Value(0.45), TX(123), Value(0.7)}; invoke(t125982, NM(117), SITE(79152), t125983, uint32_t(4)); }); });
return undefined;
}
// dash 30256
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59464 = c[0]; 
(void)({ const Value t130262[] = {P15_59464, TX(9712), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t130262, uint32_t(4)); });
(void)({ const Value t130263 = P15_59464; ({ const Value t130264[] = {TX(9713), Value(0.5), TX(70), Value(0.8)}; invoke(t130263, NM(117), SITE(80839), t130264, uint32_t(4)); }); });
(void)({ const Value t130265 = P15_59464; ({ const Value t130266[] = {TX(9714), Value(0.5), TX(70), Value(0.7)}; invoke(t130265, NM(117), SITE(80840), t130266, uint32_t(4)); }); });
Value c2_59465 = TX(9715);
(void)({ const Value t130267 = P15_59464; ({ const Value t130268[] = {c2_59465, TX(70)}; invoke(t130267, NM(116), SITE(80841), t130268, uint32_t(2)); }); });
(void)({ const Value t130269 = P15_59464; ({ const Value t130270[] = {c2_59465, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t130269, NM(127), SITE(80842), t130270, uint32_t(4)); }); });
(void)({ const Value t130271 = P15_59464; ({ const Value t130272[] = {c2_59465, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t130271, NM(117), SITE(80843), t130272, uint32_t(4)); }); });
(void)({ const Value t130273 = P15_59464; ({ const Value t130274[] = {TX(9716), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t130273, NM(116), SITE(80844), t130274, uint32_t(2)); }); });
(void)({ const Value t130275 = P15_59464; ({ const Value t130276[] = {TX(9717), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t130275, NM(116), SITE(80845), t130276, uint32_t(2)); }); });
(void)({ const Value t130277 = P15_59464; ({ const Value t130278[] = {TX(9718), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t130277, NM(117), SITE(80846), t130278, uint32_t(4)); }); });
(void)({ const Value t130279 = P15_59464; ({ const Value t130280[] = {({ const Value t130281[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t130281, uint32_t(5)); }), TX(70)}; invoke(t130279, NM(116), SITE(80847), t130280, uint32_t(2)); }); });
(void)({ const Value t130282 = P15_59464; ({ const Value t130283[] = {({ const Value t130284[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t130284, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t130282, NM(127), SITE(80848), t130283, uint32_t(4)); }); });
(void)({ const Value t130285 = P15_59464; ({ const Value t130286[] = {({ const Value t130287[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t130287, uint32_t(3)); }), TX(152)}; invoke(t130285, NM(116), SITE(80849), t130286, uint32_t(2)); }); });
(void)({ const Value t130288 = P15_59464; ({ const Value t130289[] = {({ const Value t130290[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t130290, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130288, NM(116), SITE(80850), t130289, uint32_t(2)); }); });
for (Walk t130291(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t130291.next();) { Value x_59466 = t130291.now();
(void)({ const Value t130292 = P15_59464; ({ const Value t130293[] = {({ const Value t130294[] = {Value((num(x_59466) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t130294, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t130292, NM(116), SITE(80851), t130293, uint32_t(2)); }); });
}
(void)({ const Value t130295[] = {P15_59464, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130295, uint32_t(6)); });
(void)({ const Value t130296[] = {P15_59464, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t130296, uint32_t(6)); });
(void)({ const Value t130297[] = {P15_59464, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t130297, uint32_t(6)); });
(void)({ const Value t130298 = P15_59464; ({ const Value t130299[] = {({ const Value t130300[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130300, uint32_t(5)); }), TX(70)}; invoke(t130298, NM(116), SITE(80852), t130299, uint32_t(2)); }); });
{ double i_59467 = 0.0;
for (; (i_59467 < 6.0); (i_59467 = (i_59467 + 1.0))) {
(void)({ const Value t130302 = P15_59464; ({ const Value t130303[] = {({ const Value t130304[] = {Value(((-56.0) + (i_59467 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t130304, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t130302, NM(116), SITE(80853), t130303, uint32_t(2)); }); });
} }
(void)({ const Value t130305 = P15_59464; ({ const Value t130306[] = {({ const Value t130307[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130307, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t130305, NM(116), SITE(80854), t130306, uint32_t(2)); }); });
(void)({ const Value t130308 = P15_59464; ({ const Value t130309[] = {({ const Value t130310[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130310, uint32_t(3)); }), TX(152)}; invoke(t130308, NM(116), SITE(80855), t130309, uint32_t(2)); }); });
(void)({ const Value t130311 = P15_59464; ({ const Value t130312[] = {({ const Value t130313[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t130313, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t130311, NM(116), SITE(80856), t130312, uint32_t(2)); }); });
(void)({ const Value t130314[] = {P15_59464, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t130314, uint32_t(6)); });
(void)({ const Value t130315 = P15_59464; ({ const Value t130316[] = {TX(9719), Value(0.5), TX(70), Value(0.7)}; invoke(t130315, NM(117), SITE(80857), t130316, uint32_t(4)); }); });
(void)({ const Value t130317[] = {P15_59464, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t130317, uint32_t(5)); });
return undefined;
}
// front 30515
Value w8963(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59513 = c[0]; 
(void)({ const Value t130742 = P15_59513; ({ const Value t130743[] = {Value(69.6), Value(27.5), Value(20.4)}; invoke(t130742, NM(150), SITE(81013), t130743, uint32_t(3)); }); });
(void)({ const Value t130744 = P15_59513; ({ const Value t130745[] = {TX(9783), TX(70)}; invoke(t130744, NM(116), SITE(81014), t130745, uint32_t(2)); }); });
Value O2_59514 = ({ const Value t130746[] = {listed({listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.4), Value(20.2)}), listed({Value(82.4), Value(27.0)}), listed({Value(82.0), Value(35.0)}), listed({Value(83.0), Value(42.0)}), listed({Value(83.4), Value(54.4), Value(1.0)}), listed({Value(82.8), Value(60.0)}), listed({Value(80.6), Value(69.0)}), listed({Value(76.0), Value(77.0)}), listed({Value(71.0), Value(81.6), Value(1.0)}), listed({Value(69.0), Value(90.0)}), listed({Value(63.0), Value(107.0)}), listed({Value(58.0), Value(119.0)}), listed({Value(55.4), Value(125.0)}), listed({Value(50.0), Value(129.4)}), listed({Value(40.0), Value(131.2)}), listed({Value(20.0), Value(132.2)}), listed({Value(0.0), Value(132.3)})})}; call(G.hull2_835, undefined, t130746, uint32_t(1)); });
(void)({ const Value t130747[] = {P15_59513, O2_59514, Value(83.4), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.28)})}; call(G.shell2_839, undefined, t130747, uint32_t(5)); });
(void)({ const Value t130748[] = {P15_59513, ({ const Value t130749[] = {listed({listed({Value(0.0), Value(85.0)}), listed({Value(40.0), Value(84.6)}), listed({Value(62.6), Value(83.4), Value(1.0)}), listed({Value(64.0), Value(85.4), Value(1.0)}), listed({Value(56.6), Value(108.0)}), listed({Value(51.0), Value(122.0)}), listed({Value(48.0), Value(125.0)}), listed({Value(43.0), Value(126.4)}), listed({Value(0.0), Value(127.4)})})}; call(G.hull2_835, undefined, t130749, uint32_t(1)); }), ({ const Value t130750[] = {listed({listed({Value(0.0), Value(87.4)}), listed({Value(40.0), Value(87.0)}), listed({Value(60.6), Value(86.0), Value(1.0)}), listed({Value(53.6), Value(107.0)}), listed({Value(48.6), Value(120.0)}), listed({Value(46.0), Value(122.4)}), listed({Value(41.6), Value(123.8)}), listed({Value(0.0), Value(124.8)})})}; call(G.hull2_835, undefined, t130750, uint32_t(1)); }), Value(86.0), Value(125.0)}; call(G.pane4_840, undefined, t130748, uint32_t(5)); });
(void)({ const Value t130751 = P15_59513; ({ const Value t130752[] = {TX(9784), Value(1.0), TX(70)}; invoke(t130751, NM(117), SITE(81015), t130752, uint32_t(3)); }); });
(void)({ const Value t130753 = P15_59513; ({ const Value t130754[] = {TX(9785), Value(1.0), TX(70)}; invoke(t130753, NM(117), SITE(81016), t130754, uint32_t(3)); }); });
(void)({ const Value t130755 = P15_59513; ({ const Value t130756[] = {({ const Value t130757[] = {listed({listed({Value(0.0), Value(72.0)}), listed({Value(40.0), Value(72.6)}), listed({Value(66.0), Value(73.8), Value(1.0)}), listed({Value(66.6), Value(79.0)}), listed({Value(62.0), Value(83.4), Value(1.0)}), listed({Value(40.0), Value(84.4)}), listed({Value(0.0), Value(84.8)})})}; call(G.hull2_835, undefined, t130757, uint32_t(1)); }), Value(72.0), Value(84.8), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t130755, NM(127), SITE(81017), t130756, uint32_t(4)); }); });
(void)({ const Value t130758 = P15_59513; ({ const Value t130759[] = {TX(9786), Value(0.5), TX(123), Value(0.8)}; invoke(t130758, NM(128), SITE(81018), t130759, uint32_t(4)); }); });
(void)({ const Value t130760 = P15_59513; ({ const Value t130761[] = {TX(9787), TX(281), Value(0.5)}; invoke(t130760, NM(116), SITE(81019), t130761, uint32_t(3)); }); });
(void)({ const Value t130762 = P15_59513; ({ const Value t130763[] = {TX(9788), TX(70)}; invoke(t130762, NM(116), SITE(81020), t130763, uint32_t(2)); }); });
(void)({ const Value t130764[] = {P15_59513, TX(9789), Value(66.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.28)}), listed({Value(0.7), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t130764, uint32_t(5)); });
(void)({ const Value t130765 = P15_59513; ({ const Value t130766[] = {TX(9790), TX(70)}; invoke(t130765, NM(116), SITE(81021), t130766, uint32_t(2)); }); });
for (Walk t130767(listed({Value(61.0), Value(63.2), Value(65.4), Value(67.6)})); t130767.next();) { Value y_59516 = t130767.now();
(void)({ const Value t130768 = P15_59513; ({ const Value t130769[] = {glue({TX(9791), y_59516, TX(9792), y_59516}), Value(1.0), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(1.0)}; invoke(t130768, NM(117), SITE(81022), t130769, uint32_t(4)); }); });
}
(void)({ const Value t130770 = P15_59513; ({ const Value t130771[] = {TX(9793), Value(0.5), TX(123), Value(0.7)}; invoke(t130770, NM(117), SITE(81023), t130771, uint32_t(4)); }); });
Value L5_59515 = TX(9794);
(void)({ const Value t130772 = P15_59513; ({ const Value t130773[] = {L5_59515, TX(70)}; invoke(t130772, NM(129), SITE(81024), t130773, uint32_t(2)); }); });
(void)({ const Value t130774 = P15_59513; ({ const Value t130775[] = {TX(117), TX(9795), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t130774, NM(133), SITE(81025), t130775, uint32_t(3)); }); });
if (!truthy(({ const Value t130776[] = {P15_59513, TX(117)}; call(G.on_841, undefined, t130776, uint32_t(2)); }))) {
{
(void)({ const Value t130777 = P15_59513; ({ const Value t130778[] = {TX(9796), Value(57.0), Value(71.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.35), listed({Value(130.0), Value(140.0), Value(146.0)}), Value(0.5)}), listed({Value(0.7), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t130777, NM(135), SITE(81026), t130778, uint32_t(4)); }); });
(void)({ const Value t130779 = P15_59513; ({ const Value t130780[] = {({ const Value t130781[] = {Value(53.0), Value(64.0), Value(5.0)}; call(G.el_838, undefined, t130781, uint32_t(3)); }), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.5)}; invoke(t130779, NM(129), SITE(81027), t130780, uint32_t(3)); }); });
(void)({ const Value t130782 = P15_59513; ({ const Value t130783[] = {({ const Value t130784[] = {Value(53.0), Value(64.0), Value(1.8)}; call(G.el_838, undefined, t130784, uint32_t(3)); }), listed({Value(206.0), Value(212.0), Value(214.0)}), Value(0.7)}; invoke(t130782, NM(129), SITE(81028), t130783, uint32_t(3)); }); });
}
}
{ double x_59517 = 44.2;
for (; (x_59517 < 63.4); (void)(x_59517 = (x_59517 + 1.7))) {
(void)({ const Value t130786 = P15_59513; ({ const Value t130787[] = {glue({TX(89), Value(x_59517), TX(9797), Value(x_59517), TX(9798)}), Value(0.22), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.45)}; invoke(t130786, NM(128), SITE(81029), t130787, uint32_t(4)); }); });
} }
(void)({ const Value t130788 = P15_59513; ({ const Value t130789[] = {TX(9799), Value(0.25), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.4)}; invoke(t130788, NM(128), SITE(81030), t130789, uint32_t(4)); }); });
(void)({ const Value t130790 = P15_59513; ({ const Value t130791[] = {TX(9800), Value(0.7), TX(123), Value(0.85)}; invoke(t130790, NM(117), SITE(81031), t130791, uint32_t(4)); }); });
(void)({ const Value t130792 = P15_59513; ({ const Value t130793[] = {({ const Value t130794[] = {listed({listed({Value(0.0), Value(41.4)}), listed({Value(82.8), Value(41.4), Value(1.0)}), listed({Value(83.2), Value(54.6), Value(1.0)}), listed({Value(0.0), Value(54.6)})})}; call(G.hull2_835, undefined, t130794, uint32_t(1)); }), Value(41.0), Value(54.6), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130792, NM(127), SITE(81032), t130793, uint32_t(4)); }); });
(void)({ const Value t130795 = P15_59513; ({ const Value t130796[] = {({ const Value t130797[] = {Value((-11.0)), Value(43.4), Value(22.0), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130797, uint32_t(5)); }), TX(70)}; invoke(t130795, NM(116), SITE(81033), t130796, uint32_t(2)); }); });
(void)({ const Value t130798 = P15_59513; ({ const Value t130799[] = {({ const Value t130800[] = {Value(12.6), Value(43.4), Value(22.4), Value(6.6), Value(0.6)}; call(G.rr_837, undefined, t130800, uint32_t(5)); }), TX(70)}; invoke(t130798, NM(129), SITE(81034), t130799, uint32_t(2)); }); });
(void)({ const Value t130801 = P15_59513; ({ const Value t130802[] = {({ const Value t130803[] = {Value(38.4), Value(43.0), Value(36.0), Value(7.2), Value(0.8)}; call(G.rr_837, undefined, t130803, uint32_t(5)); }), TX(70)}; invoke(t130801, NM(129), SITE(81035), t130802, uint32_t(2)); }); });
(void)({ const Value t130804 = P15_59513; ({ const Value t130805[] = {TX(143), TX(9801)}; invoke(t130804, NM(133), SITE(81036), t130805, uint32_t(2)); }); });
(void)({ const Value t130806 = P15_59513; ({ const Value t130807[] = {({ const Value t130808[] = {Value(39.0), Value(43.6), Value(17.0), Value(6.0), Value(0.4)}; call(G.rr_837, undefined, t130808, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(196.0)})}; invoke(t130806, NM(129), SITE(81037), t130807, uint32_t(2)); }); });
{ double x_59518 = 40.6;
for (; (x_59518 < 73.0); (void)(x_59518 = (x_59518 + 1.7))) {
(void)({ const Value t130810 = P15_59513; ({ const Value t130811[] = {glue({TX(89), Value(x_59518), TX(9802), Value(x_59518), TX(9803)}), Value(0.22), TX(70), Value(0.3)}; invoke(t130810, NM(128), SITE(81038), t130811, uint32_t(4)); }); });
} }
(void)({ const Value t130812 = P15_59513; ({ const Value t130813[] = {TX(9804), Value(0.5), TX(123), Value(0.65)}; invoke(t130812, NM(117), SITE(81039), t130813, uint32_t(4)); }); });
(void)({ const Value t130814 = P15_59513; ({ const Value t130815[] = {TX(9805), TX(281)}; invoke(t130814, NM(116), SITE(81040), t130815, uint32_t(2)); }); });
(void)({ const Value t130816 = P15_59513; ({ const Value t130817[] = {TX(9805), Value(28.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130816, NM(127), SITE(81041), t130817, uint32_t(4)); }); });
(void)({ const Value t130818 = P15_59513; ({ const Value t130819[] = {({ const Value t130820[] = {Value(33.6), Value(31.0), Value(6.4), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t130820, uint32_t(5)); }), TX(70)}; invoke(t130818, NM(129), SITE(81042), t130819, uint32_t(2)); }); });
for (Walk t130821(listed({Value(14.0)})); t130821.next();) { Value x_59519 = t130821.now();
(void)({ const Value t130822 = P15_59513; ({ const Value t130823[] = {glue({TX(89), Value((num(x_59519) - 1.4)), TX(9806), add(x_59519, Value(1.4)), TX(9806), add(x_59519, Value(2.0)), TX(9807), Value((num(x_59519) - 2.0)), TX(9808)}), TX(120), Value(0.8)}; invoke(t130822, NM(129), SITE(81043), t130823, uint32_t(3)); }); });
}
(void)({ const Value t130824 = P15_59513; ({ const Value t130825[] = {({ const Value t130826[] = {Value(42.4), Value(27.4), Value(16.4), Value(9.6), Value(1.4)}; call(G.rr_837, undefined, t130826, uint32_t(5)); }), TX(70)}; invoke(t130824, NM(129), SITE(81044), t130825, uint32_t(2)); }); });
(void)({ const Value t130827 = P15_59513; ({ const Value t130828[] = {({ const Value t130829[] = {Value(43.8), Value(28.8), Value(13.6), Value(6.8), Value(0.9)}; call(G.rr_837, undefined, t130829, uint32_t(5)); }), listed({Value(206.0), Value(168.0), Value(36.0)})}; invoke(t130827, NM(129), SITE(81045), t130828, uint32_t(2)); }); });
{ double x_59520 = 45.4;
for (; (x_59520 < 57.0); (void)(x_59520 = (x_59520 + 1.6))) {
(void)({ const Value t130831 = P15_59513; ({ const Value t130832[] = {glue({TX(89), Value(x_59520), TX(9809), Value(x_59520), TX(9810)}), Value(0.22), listed({Value(110.0), Value(84.0), Value(10.0)}), Value(0.6)}; invoke(t130831, NM(128), SITE(81046), t130832, uint32_t(4)); }); });
} }
(void)({ const Value t130833 = P15_59513; ({ const Value t130834[] = {({ const Value t130835[] = {listed({listed({Value(0.0), Value(18.4)}), listed({Value(80.0), Value(18.4), Value(1.0)}), listed({Value(83.2), Value(20.2)}), listed({Value(82.6), Value(25.0), Value(1.0)}), listed({Value(0.0), Value(26.4)})})}; call(G.hull2_835, undefined, t130835, uint32_t(1)); }), Value(18.0), Value(26.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130833, NM(127), SITE(81047), t130834, uint32_t(4)); }); });
(void)({ const Value t130836 = P15_59513; ({ const Value t130837[] = {TX(9811), Value(0.4), TX(123), Value(0.5)}; invoke(t130836, NM(117), SITE(81048), t130837, uint32_t(4)); }); });
(void)({ const Value t130838 = P15_59513; ({ const Value t130839[] = {Value(0.0), Value(31.4), Value(52.0), Value(11.0)}; invoke(t130838, NM(136), SITE(81049), t130839, uint32_t(4)); }); });
return undefined;
}
// dash 31279
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59701 = c[0]; 
(void)({ const Value t132018[] = {P15_59701, TX(10041), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132018, uint32_t(5)); });
(void)({ const Value t132019 = P15_59701; ({ const Value t132020[] = {TX(10042), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132019, NM(116), SITE(81514), t132020, uint32_t(2)); }); });
(void)({ const Value t132021 = P15_59701; ({ const Value t132022[] = {TX(10043), TX(70)}; invoke(t132021, NM(129), SITE(81515), t132022, uint32_t(2)); }); });
(void)({ const Value t132023 = P15_59701; ({ const Value t132024[] = {TX(10044), Value(0.4), TX(70), Value(0.7)}; invoke(t132023, NM(128), SITE(81516), t132024, uint32_t(4)); }); });
(void)({ const Value t132025 = P15_59701; ({ const Value t132026[] = {({ const Value t132027[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132027, uint32_t(5)); }), TX(70)}; invoke(t132025, NM(129), SITE(81517), t132026, uint32_t(2)); }); });
(void)({ const Value t132028 = P15_59701; ({ const Value t132029[] = {({ const Value t132030[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t132030, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t132028, NM(129), SITE(81518), t132029, uint32_t(2)); }); });
(void)({ const Value t132031 = P15_59701; ({ const Value t132032[] = {({ const Value t132033[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132033, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t132031, NM(128), SITE(81519), t132032, uint32_t(4)); }); });
(void)({ const Value t132034 = P15_59701; ({ const Value t132035[] = {TX(10045), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t132034, NM(129), SITE(81520), t132035, uint32_t(2)); }); });
Value h4_59702 = TX(10046);
(void)({ const Value t132036 = P15_59701; ({ const Value t132037[] = {h4_59702, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t132036, NM(129), SITE(81521), t132037, uint32_t(2)); }); });
(void)({ const Value t132038 = P15_59701; ({ const Value t132039[] = {h4_59702, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t132038, NM(135), SITE(81522), t132039, uint32_t(4)); }); });
(void)({ const Value t132040 = P15_59701; ({ const Value t132041[] = {h4_59702, Value(0.35), TX(70), Value(0.8)}; invoke(t132040, NM(128), SITE(81523), t132041, uint32_t(4)); }); });
(void)({ const Value t132042 = P15_59701; ({ const Value t132043[] = {TX(10047), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t132042, NM(129), SITE(81524), t132043, uint32_t(2)); }); });
(void)({ const Value t132044 = P15_59701; ({ const Value t132045[] = {({ const Value t132046[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t132046, uint32_t(3)); }), TX(70)}; invoke(t132044, NM(116), SITE(81525), t132045, uint32_t(2)); }); });
(void)({ const Value t132047 = P15_59701; ({ const Value t132048[] = {({ const Value t132049[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132049, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t132047, NM(116), SITE(81526), t132048, uint32_t(2)); }); });
(void)({ const Value t132050 = P15_59701; ({ const Value t132051[] = {({ const Value t132052[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132052, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132050, NM(127), SITE(81527), t132051, uint32_t(4)); }); });
(void)({ const Value t132053 = P15_59701; ({ const Value t132054[] = {({ const Value t132055[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t132055, uint32_t(3)); }), TX(70)}; invoke(t132053, NM(116), SITE(81528), t132054, uint32_t(2)); }); });
Value b_59703 = TX(10048);
(void)({ const Value t132056 = P15_59701; ({ const Value t132057[] = {b_59703, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t132056, NM(129), SITE(81529), t132057, uint32_t(2)); }); });
(void)({ const Value t132058 = P15_59701; ({ const Value t132059[] = {b_59703, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132058, NM(135), SITE(81530), t132059, uint32_t(4)); }); });
(void)({ const Value t132060 = P15_59701; ({ const Value t132061[] = {b_59703, Value(0.35), TX(70), Value(0.8)}; invoke(t132060, NM(128), SITE(81531), t132061, uint32_t(4)); }); });
for (Walk t132062(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t132062.next();) { const Value t132063 = listOf(t132062.now()); Value x_59704 = element(t132063, 0.0); Value y_59705 = element(t132063, 1.0);
{
(void)({ const Value t132064 = P15_59701; ({ const Value t132065[] = {({ const Value t132066[] = {x_59704, y_59705, Value(2.9)}; call(G.el_838, undefined, t132066, uint32_t(3)); }), TX(70)}; invoke(t132064, NM(129), SITE(81532), t132065, uint32_t(2)); }); });
(void)({ const Value t132067 = P15_59701; ({ const Value t132068[] = {({ const Value t132069[] = {x_59704, y_59705, Value(2.5)}; call(G.el_838, undefined, t132069, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132067, NM(128), SITE(81533), t132068, uint32_t(4)); }); });
(void)({ const Value t132070 = P15_59701; ({ const Value t132071[] = {({ const Value t132072[] = {x_59704, y_59705, Value(1.6)}; call(G.el_838, undefined, t132072, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t132070, NM(129), SITE(81534), t132071, uint32_t(2)); }); });
(void)({ const Value t132073 = P15_59701; ({ const Value t132074[] = {({ const Value t132075[] = {x_59704, y_59705, Value(1.6)}; call(G.el_838, undefined, t132075, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t132073, NM(128), SITE(81535), t132074, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 33527
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60314 = c[0]; 
(void)({ const Value t135881 = P15_60314; ({ const Value t135882[] = {({ const Value t135883[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135883, uint32_t(4)); }), TX(70)}; invoke(t135881, NM(116), SITE(83001), t135882, uint32_t(2)); }); });
(void)({ const Value t135884 = P15_60314; ({ const Value t135885[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135884, NM(150), SITE(83002), t135885, uint32_t(3)); }); });
(void)({ const Value t135886 = P15_60314; ({ const Value t135887[] = {({ const Value t135888[] = {G.E55r_896}; call(G.half_737, undefined, t135888, uint32_t(1)); })}; invoke(t135886, NM(116), SITE(83003), t135887, uint32_t(1)); }); });
(void)({ const Value t135889 = P15_60314; ({ const Value t135890[] = {({ const Value t135891[] = {G.E55r_896}; call(G.half_737, undefined, t135891, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t135889, NM(127), SITE(83004), t135890, uint32_t(4)); }); });
(void)({ const Value t135892[] = {P15_60314, get(get(P15_60314, NM(171), SITE(83005)), NM(328), SITE(83006)), Value(function(w9073, "", 0, {P15_60314}, 2))}; call(G.dress2_747, undefined, t135892, uint32_t(3)); });
(void)({ const Value t135893 = P15_60314; ({ const Value t135894[] = {({ const Value t135895[] = {TX(10800)}; call(G.half_737, undefined, t135895, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135893, NM(116), SITE(83007), t135894, uint32_t(2)); }); });
(void)({ const Value t135896 = P15_60314; ({ const Value t135897[] = {({ const Value t135898[] = {TX(10800)}; call(G.half_737, undefined, t135898, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135896, NM(127), SITE(83008), t135897, uint32_t(4)); }); });
(void)({ const Value t135899 = P15_60314; ({ const Value t135900[] = {({ const Value t135901[] = {TX(10801)}; call(G.arch_738, undefined, t135901, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135899, NM(117), SITE(83009), t135900, uint32_t(4)); }); });
Value L5_60315 = ({ const Value t135902[] = {TX(10802)}; call(G.shut_739, undefined, t135902, uint32_t(1)); });
(void)({ const Value t135903 = P15_60314; ({ const Value t135904[] = {L5_60315, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135903, NM(129), SITE(83010), t135904, uint32_t(2)); }); });
(void)({ const Value t135905 = P15_60314; ({ const Value t135906[] = {TX(60), ({ const Value t135907[] = {TX(10803)}; call(G.shut_739, undefined, t135907, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135905, NM(133), SITE(83011), t135906, uint32_t(3)); }); });
(void)({ const Value t135908 = P15_60314; ({ const Value t135909[] = {TX(279), ({ const Value t135910[] = {TX(10804)}; call(G.shut_739, undefined, t135910, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135908, NM(133), SITE(83012), t135909, uint32_t(3)); }); });
(void)({ const Value t135911 = P15_60314; ({ const Value t135912[] = {TX(144), ({ const Value t135913[] = {TX(10805)}; call(G.shut_739, undefined, t135913, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135911, NM(133), SITE(83013), t135912, uint32_t(3)); }); });
(void)({ const Value t135914 = P15_60314; ({ const Value t135915[] = {TX(143), ({ const Value t135916[] = {TX(10806)}; call(G.shut_739, undefined, t135916, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135914, NM(133), SITE(83014), t135915, uint32_t(3)); }); });
(void)({ const Value t135917 = P15_60314; ({ const Value t135918[] = {TX(10807), Value(0.4), TX(70), Value(0.7)}; invoke(t135917, NM(128), SITE(83015), t135918, uint32_t(4)); }); });
for (Walk t135919(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135919.next();) { Value y_60317 = t135919.now();
(void)({ const Value t135920 = P15_60314; ({ const Value t135921[] = {glue({TX(10808), y_60317, TX(10809)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135920, NM(128), SITE(83016), t135921, uint32_t(4)); }); });
}
(void)({ const Value t135922 = P15_60314; ({ const Value t135923[] = {L5_60315, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135922, NM(135), SITE(83017), t135923, uint32_t(4)); }); });
(void)({ const Value t135924 = P15_60314; ({ const Value t135925[] = {({ const Value t135926[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135926, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135924, NM(129), SITE(83018), t135925, uint32_t(3)); }); });
(void)({ const Value t135927 = P15_60314; ({ const Value t135928[] = {({ const Value t135929[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135929, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135927, NM(116), SITE(83019), t135928, uint32_t(3)); }); });
(void)({ const Value t135930 = P15_60314; ({ const Value t135931[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135930, NM(136), SITE(83020), t135931, uint32_t(4)); }); });
(void)({ const Value t135932 = P15_60314; ({ const Value t135933[] = {({ const Value t135934[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135934, uint32_t(5)); }), TX(70)}; invoke(t135932, NM(129), SITE(83021), t135933, uint32_t(2)); }); });
(void)({ const Value t135935 = P15_60314; ({ const Value t135936[] = {({ const Value t135937[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135937, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135935, NM(128), SITE(83022), t135936, uint32_t(4)); }); });
(void)({ const Value t135938[] = {P15_60314, get(get(P15_60314, NM(171), SITE(83023)), NM(328), SITE(83024)), Value(function(w9074, "", 0, {P15_60314}, 2))}; call(G.dress2_747, undefined, t135938, uint32_t(3)); });
(void)({ const Value t135939 = P15_60314; ({ const Value t135940[] = {({ const Value t135941[] = {TX(10810)}; call(G.arch_738, undefined, t135941, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135939, NM(117), SITE(83025), t135940, uint32_t(4)); }); });
(void)({ const Value t135942 = P15_60314; ({ const Value t135943[] = {({ const Value t135944[] = {TX(10811)}; call(G.arch_738, undefined, t135944, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t135942, NM(117), SITE(83026), t135943, uint32_t(4)); }); });
(void)({ const Value t135945 = P15_60314; ({ const Value t135946[] = {({ const Value t135947[] = {TX(10812)}; call(G.half_737, undefined, t135947, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t135945, NM(127), SITE(83027), t135946, uint32_t(4)); }); });
(void)({ const Value t135948 = P15_60314; ({ const Value t135949[] = {({ const Value t135950[] = {TX(10813)}; call(G.half_737, undefined, t135950, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t135948, NM(116), SITE(83028), t135949, uint32_t(3)); }); });
(void)({ const Value t135951 = P15_60314; ({ const Value t135952[] = {({ const Value t135953[] = {TX(10814)}; call(G.arch_738, undefined, t135953, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t135951, NM(117), SITE(83029), t135952, uint32_t(4)); }); });
(void)({ const Value t135954 = P15_60314; ({ const Value t135955[] = {({ const Value t135956[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135956, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t135954, NM(116), SITE(83030), t135955, uint32_t(2)); }); });
(void)({ const Value t135957 = P15_60314; ({ const Value t135958[] = {({ const Value t135959[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135959, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t135957, NM(127), SITE(83031), t135958, uint32_t(4)); }); });
(void)({ const Value t135960 = P15_60314; ({ const Value t135961[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t135960, NM(153), SITE(83032), t135961, uint32_t(5)); }); });
(void)({ const Value t135962 = P15_60314; ({ const Value t135963[] = {({ const Value t135964[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t135964, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135962, NM(129), SITE(83033), t135963, uint32_t(2)); }); });
(void)({ const Value t135965 = P15_60314; ({ const Value t135966[] = {({ const Value t135967[] = {TX(10815)}; call(G.run2_740, undefined, t135967, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135965, NM(128), SITE(83034), t135966, uint32_t(4)); }); });
return undefined;
}
// function 35800
Value w9263(const Call& c) { (void)c;   const Value u_61355 = c.fn->held_()[0]; const Value v_61356 = c.fn->held_()[1];  const Value t140274 = listOf(c[0]); Value x_61373 = element(t140274, 0.0); Value y_61374 = element(t140274, 1.0); 
return listed({add(u_61355, x_61373), add(v_61356, y_61374)});
}
// door 36439
Value w9301(const Call& c) { (void)c;     Value D11_61497 = c[0]; 
(void)({ const Value t140978 = D11_61497; ({ const Value t140979[] = {TX(11444), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t140978, NM(116), SITE(84802), t140979, uint32_t(2)); }); });
(void)({ const Value t140980 = D11_61497; ({ const Value t140981[] = {TX(11444), Value(0.4), TX(70), Value(0.7)}; invoke(t140980, NM(48), SITE(84803), t140981, uint32_t(4)); }); });
(void)({ const Value t140982 = D11_61497; ({ const Value t140983[] = {TX(11445), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t140982, NM(117), SITE(84804), t140983, uint32_t(4)); }); });
(void)({ const Value t140984 = D11_61497; ({ const Value t140985[] = {TX(11446), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t140984, NM(116), SITE(84805), t140985, uint32_t(4)); }); });
(void)({ const Value t140986 = D11_61497; ({ const Value t140987[] = {TX(11447), TX(70), Value(0.85), Value(1.5)}; invoke(t140986, NM(116), SITE(84806), t140987, uint32_t(4)); }); });
(void)({ const Value t140988 = D11_61497; ({ const Value t140989[] = {TX(11448), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t140988, NM(116), SITE(84807), t140989, uint32_t(4)); }); });
(void)({ const Value t140990 = D11_61497; ({ const Value t140991[] = {TX(11448), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(3.0)}; invoke(t140990, NM(127), SITE(84808), t140991, uint32_t(3)); }); });
(void)({ const Value t140992 = D11_61497; ({ const Value t140993[] = {TX(11449), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t140992, NM(116), SITE(84809), t140993, uint32_t(2)); }); });
(void)({ const Value t140994 = D11_61497; ({ const Value t140995[] = {TX(11449), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t140994, NM(48), SITE(84810), t140995, uint32_t(4)); }); });
return undefined;
}
// function 38566
Value w9464(const Call& c) { (void)c;   const double b_62029 = num(c.fn->held_()[0]); const double a2_62028 = num(c.fn->held_()[1]);  Value q2_62032 = c[0]; 
return Value((less(Value(b_62029), element(q2_62032, 0.0), 1) && less(Value(a2_62028), element(q2_62032, 1.0), 0)));
}
// draw 41233
Value w9660(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63106 = c[0]; Value r4_63107 = c[1]; Value s2_63108 = c[2]; 
Value q2_63109 = (less(({ const Value t144844[] = {Value(1.0)}; call(r4_63107, undefined, t144844, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_63110 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144845 = P15_63106; ({ const Value t144846[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_63109}; invoke(t144845, NM(476), SITE(87294), t144846, uint32_t(5)); }); });
(void)({ const Value t144847 = P15_63106; ({ const Value t144848[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144849 = P15_63106; ({ const Value t144850[] = {G.TILE2_1216}; invoke(t144849, NM(565), SITE(87295), t144850, uint32_t(1)); }); })}; invoke(t144847, NM(562), SITE(87296), t144848, uint32_t(2)); }); });
(void)({ const Value t144851[] = {P15_63106, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_63108, Value(0.3)}; call(G.win_1219, undefined, t144851, uint32_t(9)); });
(void)({ const Value t144852 = P15_63106; ({ const Value t144853[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_63109}; invoke(t144852, NM(476), SITE(87297), t144853, uint32_t(5)); }); });
(void)({ const Value t144854 = P15_63106; ({ const Value t144855[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_63109}; invoke(t144854, NM(562), SITE(87298), t144855, uint32_t(2)); }); });
(void)({ const Value t144856 = P15_63106; ({ const Value t144857[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1225}; invoke(t144856, NM(349), SITE(87299), t144857, uint32_t(4)); }); });
(void)({ const Value t144858 = P15_63106; ({ const Value t144859[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144858, NM(476), SITE(87300), t144859, uint32_t(5)); }); });
(void)({ const Value t144860[] = {P15_63106, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_63108, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144860, uint32_t(9)); });
for (Walk t144861(listed({Value(0.0), Value(19.0)})); t144861.next();) { Value a2_63111 = t144861.now();
{
(void)({ const Value t144862 = P15_63106; ({ const Value t144863[] = {a2_63111, Value((-2.0)), Value(7.6), Value(34.0), q2_63109}; invoke(t144862, NM(476), SITE(87301), t144863, uint32_t(5)); }); });
for (Walk t144864(listed({Value(11.0), Value(22.0), Value(31.0)})); t144864.next();) { Value b_63112 = t144864.now();
(void)({ const Value t144865 = P15_63106; ({ const Value t144866[] = {Value((num(a2_63111) - 0.3)), b_63112, Value(8.2), Value(0.8), w_63110}; invoke(t144865, NM(476), SITE(87302), t144866, uint32_t(5)); }); });
}
(void)({ const Value t144867[] = {P15_63106, add(a2_63111, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_63108, a2_63111), Value(0.2)}; call(G.win_1219, undefined, t144867, uint32_t(9)); });
(void)({ const Value t144868[] = {P15_63106, add(a2_63111, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_63108, a2_63111), Value(1.0)), Value(0.2)}; call(G.win_1219, undefined, t144868, uint32_t(9)); });
(void)({ const Value t144869[] = {P15_63106, add(a2_63111, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1221, undefined, t144869, uint32_t(4)); });
(void)({ const Value t144870[] = {P15_63106, a2_63111, Value(32.0), Value(7.6), G.COPPER_1214}; call(G.onion_1223, undefined, t144870, uint32_t(5)); });
}
}
return undefined;
}
// alps 42122
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value i_63546 = c[0]; 
return (equal(get(i_63546, NM(256), SITE(88040)), TX(555)) ? TX(2) : ({ const Value t145983 = ({ const Value t145982[] = {i_63546, listed({listed({TX(11668), G.PASS_1293}), listed({TX(2298), G.SUNNY_1294})})}; call(G.second3_1301, undefined, t145982, uint32_t(2)); }); truthy(t145983) ? t145983 : TX(2); }));
}
// row9 43119
Value f9875(Value f3_64127, double n3_64128, double peak3_64096, double W9_64095) { 
Value g_64129 = Value(array());
{ double e_64130 = 0.0;
for (; (e_64130 <= n3_64128); (e_64130 = (e_64130 + 1.0))) {
{
double a3_64131 = ((peak3_64096 - W9_64095) + (((2.0 * W9_64095) * e_64130) / n3_64128));
(void)({ const Value t147566 = g_64129; ({ const Value t147567[] = {listed({Value(a3_64131), ({ const Value t147568[] = {Value(a3_64131), Value(e_64130)}; call(f3_64127, undefined, t147568, uint32_t(2)); })})}; invoke(t147566, NM(2), SITE(89047), t147567, uint32_t(1)); }); });
}
} }
return g_64129;
}
// css_ 43443
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64334 = c[0]; Value a2_64335 = c[1]; 
return ({ const Value t148050 = K2_64334; ({ const Value t148051[] = {({ const Value t148052[] = {K2_64334, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_64335) * num(({ const Value t148053 = get(K2_64334, NM(207), SITE(89377)); ({ const Value t148054[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t148053, NM(220), SITE(89378), t148054, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t148052, uint32_t(3)); })}; invoke(t148050, NM(555), SITE(89379), t148051, uint32_t(1)); }); });
}
// one5 47249
Value w10157(const Call& c) { (void)c;     Value K2_65976 = c[0]; Value q2_65977 = c[1]; Value d_65978 = c[2]; Value o_65979 = c[3]; Value t152795 = c[4]; if (t152795.undef()) t152795 = Value(0.0); Value i_65980 = t152795; 
return ({ const Value t152796 = K2_65976; ({ const Value t152797[] = {add(get(q2_65977, NM(103), SITE(92514)), d_65978), get(q2_65977, NM(493), SITE(92515)), ({ Obj* t152798 = object(2); copyInto(t152798, ({ const Value t152799 = K2_65976; ({ const Value t152800[] = {add(Value((num(get(q2_65977, NM(495), SITE(92516))) * 3.0)), i_65980)}; invoke(t152799, NM(631), SITE(92517), t152800, uint32_t(1)); }); })); copyInto(t152798, o_65979); Value{t152798}; })}; invoke(t152796, NM(505), SITE(92518), t152797, uint32_t(3)); }); });
}
// tram 47648
Value w10197(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66232 = c[0]; Value q2_66233 = c[1]; Value T6_66234 = c[2]; 
Value g_66235 = ({ const Value t153422[] = {K2_66232, Value(190.0), Value(8.5), Value((num(({ const Value t153423 = T6_66234; ({ const Value t153424[] = {Value(1.0)}; invoke(t153423, NM(61), SITE(92879), t153424, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153422, uint32_t(4)); }); Value X_66236 = ({ Value t153425 = get(q2_66233, NM(103), SITE(92880)); add(t153425, get(g_66235, NM(7), SITE(92881))); }); Value q1_66237 = ({ Value t153426 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t153426, Jmod(std::fabs(num(get(q2_66233, NM(495), SITE(92882)))), 3.0)); }); const Value t153427 = K2_66232; needObject(t153427); Value c2_66238 = get(t153427, NM(186), SITE(92883)); double n3_66239 = 3.0; Value hold4_66240 = get(g_66235, NM(370), SITE(92884));
{ double e_66245 = 0.0;
for (; (e_66245 < n3_66239); (e_66245 = (e_66245 + 1.0))) {
{
double Xm_66246 = (num(X_66236) - ((e_66245 - 1.0) * 9.6)); const Value t153431 = listOf(({ const Value t153429 = T6_66234; ({ const Value t153430[] = {Value(Xm_66246)}; invoke(t153429, NM(81), SITE(92885), t153430, uint32_t(1)); }); })); Value x_66247 = element(t153431, 0.0); Value y_66248 = element(t153431, 1.0);
if ((less(x_66247, Value((num(get(get(K2_66232, NM(476), SITE(92886)), NM(7), SITE(92887))) - 60.0)), 0) || less(x_66247, add(get(K2_66232, NM(595), SITE(92888)), Value(60.0)), 1))) {
continue;
}
Value P15_66249 = ({ Value t153433 = ({ Obj* t153432 = object(3); copyInto(t153432, T6_66234); t153432->put(NM(7), x_66247); t153432->put(NM(8), y_66248); Value{t153432}; }); f477(K2_66232, t153433, made(SHAPE(273), {hold4_66240})); }); bool front7_66250 = (e_66245 == 0.0);
(void)({ const Value t153434 = P15_66249; ({ const Value t153435[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front7_66250 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front7_66250 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front7_66250 ? 4.7 : 4.6)), Value(0.35)})}), q1_66237}; invoke(t153434, NM(562), SITE(92889), t153435, uint32_t(2)); }); });
(void)({ const Value t153436 = P15_66249; ({ const Value t153437[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t153436, NM(476), SITE(92890), t153437, uint32_t(6)); }); });
(void)({ const Value t153438 = P15_66249; ({ const Value t153439[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(514), {Value(1.0)})}; invoke(t153438, NM(569), SITE(92891), t153439, uint32_t(10)); }); });
if (front7_66250) {
{
(void)({ const Value t153440 = P15_66249; ({ const Value t153441[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t153440, NM(562), SITE(92892), t153441, uint32_t(2)); }); });
(void)({ const Value t153442 = P15_66249; ({ const Value t153443[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t153442, NM(133), SITE(92893), t153443, uint32_t(6)); }); });
}
}
if ((e_66245 == 1.0)) {
(void)({ const Value t153444 = P15_66249; ({ const Value t153445[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_66249, NM(190), SITE(92894)), Value(1.0)}; invoke(t153444, NM(210), SITE(92895), t153445, uint32_t(3)); }); });
}
}
} }
(void)({ c2_66238; undefined; });
const Value t153448 = listOf(({ const Value t153446 = T6_66234; ({ const Value t153447[] = {Value((num(get(q2_66233, NM(103), SITE(92896))) - 40.0))}; invoke(t153446, NM(81), SITE(92897), t153447, uint32_t(1)); }); })); Value a2_66241 = element(t153448, 0.0); Value y02_66242 = element(t153448, 1.0); const Value t153451 = listOf(({ const Value t153449 = T6_66234; ({ const Value t153450[] = {add(get(q2_66233, NM(103), SITE(92898)), Value(40.0))}; invoke(t153449, NM(81), SITE(92899), t153450, uint32_t(1)); }); })); Value b_66243 = element(t153451, 0.0); Value y12_66244 = element(t153451, 1.0);
(void)({ const Value t153452 = c2_66238; invoke(t153452, NM(119), SITE(92900), nullptr, uint32_t(0)); });
(void)({ const Value t153453 = c2_66238; ({ const Value t153454[] = {a2_66241, add(y02_66242, Value(0.5))}; invoke(t153453, NM(326), SITE(92901), t153454, uint32_t(2)); }); });
(void)({ const Value t153455 = c2_66238; ({ const Value t153456[] = {b_66243, add(y12_66244, Value(0.5))}; invoke(t153455, NM(276), SITE(92902), t153456, uint32_t(2)); }); });
(void)({ const Value t153459 = ({ const Value t153457 = T6_66234; ({ const Value t153458[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t153457, NM(204), SITE(92903), t153458, uint32_t(1)); }); }); set(c2_66238, NM(289), t153459, SITE(92904)); t153459; });
(void)({ const double t153460 = 1.0; set(c2_66238, NM(290), Value(t153460), SITE(92905)); t153460; });
(void)({ const Value t153461 = c2_66238; invoke(t153461, NM(291), SITE(92906), nullptr, uint32_t(0)); });
return undefined;
}
// function 49909
Value w10323(const Call& c) { (void)c;     Value col_66729 = c[0]; Value n3_66730 = c[1]; 
return listed({({ const Value t154504 = ({ const Value t154502 = ({ const Value t154500 = ({ Arr* t154497 = array(1); spread(t154497, ({ const Value t154499 = ({ const Value t154498[] = {Value(12.0)}; call(global(NM(122), SITE(93491)), undefined, t154498, uint32_t(1)); }); invoke(t154499, NM(112), SITE(93492), nullptr, uint32_t(0)); })); Value{t154497}; }); ({ const Value t154501[] = {Value(function(w10324, "", 1, {n3_66730}, 2))}; invoke(t154500, NM(70), SITE(93493), t154501, uint32_t(1)); }); }); ({ const Value t154503[] = {Value(function(w10325, "", 1, {}, 2))}; invoke(t154502, NM(16), SITE(93494), t154503, uint32_t(1)); }); }); ({ const Value t154505[] = {TX(2)}; invoke(t154504, NM(17), SITE(93495), t154505, uint32_t(1)); }); }), col_66729});
}
// bags 50085
Value w10345(const Call& c) { (void)c;     Value c2_66793 = c[0]; Value a2_66794 = c[1]; Value b_66795 = c[2]; Value y_66796 = c[3]; 
(void)({ const Value t154650 = c2_66793; ({ const Value t154651[] = {add(a2_66794, Value(0.1)), add(y_66796, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t154650, NM(120), SITE(93570), t154651, uint32_t(4)); }); });
(void)({ const Value t154652 = c2_66793; ({ const Value t154653[] = {add(a2_66794, Value(0.65)), add(y_66796, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t154652, NM(120), SITE(93571), t154653, uint32_t(4)); }); });
(void)({ const Value t154654 = c2_66793; ({ const Value t154655[] = {Value((num(b_66795) - 0.5)), add(y_66796, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t154654, NM(120), SITE(93572), t154655, uint32_t(4)); }); });
return Value(true);
}
// function 50612
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value n3_66813 = c[0]; Value i_66814 = c[1]; 
(void)({ const Value t154679 = i_66814; put(G.number_1610, n3_66813, t154679); t154679; });
return undefined;
}
// do 50782
Value w10373(const Call& c) { (void)c;   const double n3_66883 = num(c.fn->held_()[0]); const Value T6_66879 = c.fn->held_()[1];  Value q2_66887 = c[0]; 
(void)({ const double t154935 = n3_66883; set(q2_66887, NM(2969), Value(t154935), SITE(93857)); t154935; });
(void)({ const double t154936 = 0.0; set(q2_66887, NM(2970), Value(t154936), SITE(93858)); t154936; });
if (truthy(({ const Value t154940 = ({ const Value t154937 = get(T6_66879, NM(346), SITE(93859)); !truthy(t154937) ? t154937 : Value(equal(get(q2_66887, NM(776), SITE(93860)), Value(0.0))); }); !truthy(t154940) ? t154940 : Value(!truthy(get(({ const Value t154938 = get(T6_66879, NM(474), SITE(93861)); ({ const Value t154939[] = {get(q2_66887, NM(103), SITE(93862))}; invoke(t154938, NM(81), SITE(93863), t154939, uint32_t(1)); }); }), NM(720), SITE(93864)))); }))) {
(void)({ const double t154941 = n3_66883; set(q2_66887, NM(2466), Value(t154941), SITE(93865)); t154941; });
}
return undefined;
}
// kitAt 51047
Value w10389(const Call& c) { Globals& G = *now_; (void)c;     Value w_66928 = c[0]; Value s2_66929 = c[1]; 
return ({ const Value t155020[] = {get(w_66928, NM(104), SITE(93964)), get(({ const Value t155021 = w_66928; ({ const Value t155022[] = {s2_66929}; invoke(t155021, NM(480), SITE(93965), t155022, uint32_t(1)); }); }), NM(199), SITE(93966))}; call(G.kitOf4_1642, undefined, t155020, uint32_t(2)); });
}
// function 51256
Value w10396(const Call& c) { (void)c;     Value __66957 = c[0]; Value i_66958 = c[1]; 
return add(i_66958, Value(5.0));
}
// function 51525
Value w10425(const Call& c) { (void)c;   const Value s2_67076 = c.fn->held_()[0];  Value o_67103 = c[0]; 
return Value(({ Value t155504 = get(o_67103, NM(103), SITE(94462)); less(t155504, Value((num(s2_67076) - 500.0)), 0); }));
}
// thin 51932
Value w10471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67341 = c[0]; Value tm_67342 = c[1]; 
if (equal(E2_67341, get(self, NM(790), SITE(95108)))) {
{
if (less(tm_67342, Value(1.0), 0)) {
(void)({ const Value t156115 = made(SHAPE(1631), {Value((-0.25)), Value(true)}); set(self, NM(2994), t156115, SITE(95109)); t156115; });
}
return undefined;
}
}
(void)({ const Value t156116 = self; ({ const Value t156117[] = {E2_67341, Value(({ double t156120 = G.OUT_1679; Jmax(t156120, Jmin((-0.2), num(({ const Value t156118 = self; ({ const Value t156119[] = {E2_67341}; invoke(t156118, NM(776), SITE(95110), t156119, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67341, NM(1228), SITE(95111))}; invoke(t156116, NM(2221), SITE(95112), t156117, uint32_t(4)); }); });
(void)({ const double t156122 = Jmax(num(({ const Value t156121 = get(E2_67341, NM(2152), SITE(95113)); truthy(t156121) ? t156121 : Value(0.0); })), 0.3); set(E2_67341, NM(2152), Value(t156122), SITE(95114)); t156122; });
return undefined;
}
// asphalt 52495
Value w10520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67585 = c[0]; Value W9_67586 = c[1]; 
Value w_67587 = get(get(self, NM(790), SITE(95749)), NM(4), SITE(95750)); double X_67588 = (({ Value t156707 = get(o_67585, NM(370), SITE(95751)); (num(t156707) * num(get(o_67585, NM(296), SITE(95752)))); }) * Jmin(num(W9_67586), 4.0)); Value l_67589 = listed({({ const Value t156708 = w_67587; ({ const Value t156709[] = {get(o_67585, NM(103), SITE(95753))}; invoke(t156708, NM(497), SITE(95754), t156709, uint32_t(1)); }); }), ({ const Value t156710 = w_67587; ({ const Value t156711[] = {add(get(o_67585, NM(103), SITE(95755)), Value((X_67588 / 2.0)))}; invoke(t156710, NM(497), SITE(95756), t156711, uint32_t(1)); }); }), ({ const Value t156712 = w_67587; ({ const Value t156713[] = {add(get(o_67585, NM(103), SITE(95757)), Value(X_67588))}; invoke(t156712, NM(497), SITE(95758), t156713, uint32_t(1)); }); })});
double lo_67590 = 0.0; double hi_67591 = 99.0; bool rail4_67592 = false;
for (Walk t156714(l_67589); t156714.next();) { Value q3_67594 = t156714.now();
{
(void)(lo_67590 = ({ double t156716 = lo_67590; Jmax(t156716, num(({ const Value t156715[] = {q3_67594}; call(G.nearOf_298, undefined, t156715, uint32_t(1)); }))); }));
(void)(hi_67591 = ({ double t156718 = hi_67591; Jmin(t156718, num(({ const Value t156717[] = {q3_67594}; call(G.farOf_299, undefined, t156717, uint32_t(1)); }))); }));
if (less(get(q3_67594, NM(763), SITE(95759)), Value(0.02), 1)) {
(void)(rail4_67592 = true);
}
}
}
if (rail4_67592) {
for (Walk t156719(l_67589); t156719.next();) { Value q3_67595 = t156719.now();
if (less(get(o_67585, NM(370), SITE(95760)), Value(0.0), 1)) {
(void)(hi_67591 = ({ double t156722 = hi_67591; Jmin(t156722, (({ double t156721 = G.OURS_289; (t156721 + ({ double t156720 = G.LANE_288; (t156720 * (num(get(q3_67595, NM(126), SITE(95761))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_67590 = ({ double t156724 = lo_67590; Jmax(t156724, (num(({ const Value t156723[] = {q3_67595}; call(G.base_295, undefined, t156723, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_67593 = element(l_67589, 0.0);
return made(SHAPE(1645), {Value(lo_67590), Value(hi_67591), Value(rail4_67592), q2_67593, Value((num(({ double t156728 = ({ double t156726 = G.OURS_289; (t156726 + ({ double t156725 = G.LANE_288; (t156725 * (num(get(q2_67593, NM(126), SITE(95762))) - 1.0)); })); }); add(Value(t156728), ({ const Value t156727[] = {q2_67593}; call(G.base_295, undefined, t156727, uint32_t(1)); })); })) / 2.0))});
}
// cap 52695
Value w10547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67733 = c[0]; 
Value T6_67734 = get(self, NM(790), SITE(95993)); Value q2_67735 = ({ const Value t157013 = get(T6_67734, NM(732), SITE(95994)); truthy(t157013) ? t157013 : ({ const Value t157011 = get(T6_67734, NM(4), SITE(95995)); ({ const Value t157012[] = {get(T6_67734, NM(103), SITE(95996))}; invoke(t157011, NM(497), SITE(95997), t157012, uint32_t(1)); }); }); }); Value h4_67736 = ({ const Value t157014[] = {T6_67734}; call(G.halfOf_1700, undefined, t157014, uint32_t(1)); });
return (truthy(({ const Value t157019 = get(self, NM(3034), SITE(96001)); truthy(t157019) ? t157019 : Value(!truthy(get(T6_67734, NM(588), SITE(96002)))); })) ? w_67733 : Value(Jmin(num(w_67733), ({ double t157018 = ((num(({ Value t157017 = add(Value(1.9), get(q2_67735, NM(57), SITE(95998))); add(t157017, ({ const Value t157015 = get(T6_67734, NM(588), SITE(95999)); ({ const Value t157016[] = {q2_67735, Value((-1.0)), Value((2.0 * num(h4_67736)))}; invoke(t157015, NM(450), SITE(96000), t157016, uint32_t(3)); }); })); })) - 0.08) - num(h4_67736)); (t157018 / G.LANE_288); }))));
}
// function 54568
Value w10696(const Call& c) { Globals& G = *now_; (void)c;   const Value o_68589 = c.fn->held_()[0]; const Value near14_68600 = c.fn->held_()[1];  Value x_68607 = c[0]; 
return ({ const bool t159688 = (({ Value t159683 = get(x_68607, NM(103), SITE(98792)); less(t159683, get(o_68589, NM(103), SITE(98793)), 1); }) && (f10695(x_68607, o_68589) < 2.5)); !t159688 ? Value(t159688) : ({ const Value t159684[] = {x_68607, get(o_68589, NM(81), SITE(98794)), Value((num(add(({ Value t159687 = ({ const Value t159685[] = {x_68607}; call(G.halfOf_1700, undefined, t159685, uint32_t(1)); }); add(t159687, ({ const Value t159686[] = {o_68589}; call(G.halfOf_1700, undefined, t159686, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near14_68600, undefined, t159684, uint32_t(3)); }); });
}
// P4 55523
Value w10733(const Call& c) { (void)c;     Value t_68971 = c[0]; 
return ({ const Value t161163[] = {t_68971}; construct(global(NM(274), SITE(100742)), t161163, uint32_t(1)); });
}
// tog 56580
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value t_69602 = c[0]; Value T6_69603 = c[1]; Value up6_69604 = c[2]; Value t162313 = c[3]; if (t162313.undef()) t162313 = Value(0.5); Value r4_69605 = t162313; 
return Value(({ Value t162316 = ({ const Value t162314[] = {Value(Jmod(num(t_69602), num(T6_69603))), r4_69605, add(r4_69605, Value(0.6))}; call(G.ease3_1852, undefined, t162314, uint32_t(3)); }); (num(t162316) * (1.0 - num(({ const Value t162315[] = {Value(Jmod(num(t_69602), num(T6_69603))), add(add(r4_69605, Value(0.6)), up6_69604), add(add(r4_69605, Value(1.2)), up6_69604)}; call(G.ease3_1852, undefined, t162315, uint32_t(3)); })))); }));
}
// balance 56777
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value t_69739 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t162552[] = {Value((num(t_69739) * 3.0))}; call(G.sin3_1842, undefined, t162552, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t162553[] = {Value((num(t_69739) * 3.0))}; call(G.sin3_1842, undefined, t162553, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t162554[] = {Value((num(t_69739) * 3.0))}; call(G.sin3_1842, undefined, t162554, uint32_t(1)); })))), Value(0.88)});
}
// function 60450
Value w11051(const Call& c) { (void)c;     Value p_70004 = c[0]; 
return element(p_70004, 1.0);
}
// keep 60936
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value m3_70074 = c[0]; Value k_70075 = c[1]; Value f3_70076 = c[2]; 
Value v_70077 = ({ const Value t163096 = m3_70074; ({ const Value t163097[] = {k_70075}; invoke(t163096, NM(75), SITE(101546), t163097, uint32_t(1)); }); });
if (({ Value t163098 = v_70077; equal(t163098, ({ 0.0; undefined; })); })) {
{
if (({ Value t163099 = get(m3_70074, NM(111), SITE(101547)); less(t163099, Value(G.KEEP5_1988), 1); })) {
(void)({ const Value t163100 = m3_70074; invoke(t163100, NM(530), SITE(101548), nullptr, uint32_t(0)); });
}
(void)({ const Value t163101 = m3_70074; ({ const Value t163102[] = {k_70075, (v_70077 = call(f3_70076, undefined, nullptr, uint32_t(0)))}; invoke(t163101, NM(76), SITE(101549), t163102, uint32_t(2)); }); });
}
}
return v_70077;
}
// function 61156
Value w11114(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_70267 = c.fn->held_()[0]; const Value side8_70268 = c.fn->held_()[1];   
return ({ const Value t163508 = self; ({ const Value t163509[] = {Value(((std::floor((num(s2_70267) / 10.0)) * 10.0) + 5.0)), side8_70268}; invoke(t163508, NM(3128), SITE(101842), t163509, uint32_t(2)); }); });
}
// level 61214
Value w11124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70306 = c[0]; 
Value w_70307 = get(self, NM(4), SITE(101906)); Value F6_70308 = ({ const Value t163586[] = {({ const Value t163587 = w_70307; ({ const Value t163588[] = {X_70306}; invoke(t163587, NM(497), SITE(101907), t163588, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t163586, uint32_t(1)); }); double e_70309 = (num(add(add(F6_70308, Value(G.ROOM3_1989)), Value(1.0))) - 45.0);
if (truthy(({ const Value t163590 = ({ const bool t163589 = !(e_70309 > 0.0); t163589 ? Value(t163589) : get(self, NM(606), SITE(101908)); }); truthy(t163590) ? t163590 : get(get(w_70307, NM(104), SITE(101909)), NM(64), SITE(101910)); }))) {
return Value(45.0);
}
return ({ const Value t163591[] = {({ const Value t163593 = self; Value t163592 = get(t163593, NM(789), SITE(101911)); if (!truthy(t163592)) { t163592 = construct(global(NM(679), SITE(101913)), nullptr, uint32_t(0)); set(t163593, NM(789), t163592, SITE(101912)); } t163592; }), X_70306, Value(function(w11125, "", 0, {Value(e_70309), F6_70308, X_70306, w_70307, self}, 2))}; call(G.keep_2002, undefined, t163591, uint32_t(3)); });
}
// function 61626
Value w11184(const Call& c) { (void)c;     Value a2_70485 = c[0]; 
return ({ const bool t164012 = !truthy(get(a2_70485, NM(1139), SITE(102245))); !t164012 ? Value(t164012) : lengthOf(get(get(a2_70485, NM(846), SITE(102246)), NM(1620), SITE(102247)), SITE(102248)); });
}
// function 61633
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value u_70492 = c[0]; 
return made(SHAPE(275), {({ Value t164027 = get(u_70492, NM(7), SITE(102268)); add(t164027, Value((num(get(u_70492, NM(4), SITE(102269))) / 2.0))); }), get(G.IN_2068, NM(158), SITE(102270)), get(u_70492, NM(152), SITE(102271))});
}
// v 62261
double f11221(double u_70661, double t_70651, Value n3_70658) { 
return (0.1 * std::sin(num(add(Value((t_70651 + (u_70661 * 2.4))), n3_70658))));
}
// deep 69496
Value w11491(const Call& c) { (void)c;     Value x_71627 = c[0]; Value z_71628 = c[1]; Value b_71629 = c[2]; Value X_71630 = c[3]; Value Z7_71631 = c[4]; Value w_71632 = c[5]; Value d_71633 = c[6]; 
double u_71634 = ((num(x_71627) - num(X_71630)) / num(w_71632)); double v_71635 = ((num(z_71628) - num(Z7_71631)) / num(d_71633));
return Value(((u_71634 * u_71634) + (v_71635 * v_71635)));
}
// still 69759
Value w11506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169368 = ({ 0.0; undefined; }); set(self, NM(496), t169368, SITE(106199)); t169368; });
(void)({ const bool t169369 = false; set(self, NM(617), Value(t169369), SITE(106200)); t169369; });
(void)({ const Value t169370 = null; set(self, NM(1194), t169370, SITE(106201)); t169370; });
return undefined;
}
// wide 70471
Value w11599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t170401 = get(self, NM(3162), SITE(107153)); ({ const Value t170402[] = {Value(function(w11600, "", 1, {}, 2))}; invoke(t170401, NM(73), SITE(107154), t170402, uint32_t(1)); }); });
}
// behind 70547
Value w11623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72057 = c[0]; Value z_72058 = c[1]; Value half6_72059 = c[2]; Value X_72060 = c[3]; Value Z03_72061 = c[4]; Value h4_72062 = c[5]; 
const Value t170602 = get(self, NM(287), SITE(107375)); needObject(t170602); Value s2_72063 = get(t170602, NM(103), SITE(107376)); Value dz_72064 = get(t170602, NM(587), SITE(107377)); double k_72065 = (1.0 / num(add(z_72058, dz_72064))); double K2_72066 = (1.0 / num(add(Z03_72061, dz_72064))); double a2_72067 = (((num(x_72057) - num(half6_72059)) - num(s2_72063)) * k_72065); double b_72068 = ((num(add(x_72057, half6_72059)) - num(s2_72063)) * k_72065); double A3_72069 = (((num(X_72060) - num(h4_72062)) - num(s2_72063)) * K2_72066); double B14_72070 = ((num(add(X_72060, h4_72062)) - num(s2_72063)) * K2_72066);
return ({ const Value t170603[] = {Value((({ Value t170606 = ({ const Value t170604[] = {Value(b_72068), Value(B14_72070)}; call(G.min9_2200, undefined, t170604, uint32_t(2)); }); (num(t170606) - num(({ const Value t170605[] = {Value(a2_72067), Value(A3_72069)}; call(G.max9_2201, undefined, t170605, uint32_t(2)); }))); }) / (b_72068 - a2_72067))), Value(0.0), Value(1.0)}; call(G.clamp7_2206, undefined, t170603, uint32_t(3)); });
}
// function 72387
Value w11769(const Call& c) { (void)c;   const double s2_72920 = num(c.fn->held_()[0]);  Value q3_72926 = c[0]; 
return Value(less(get(q3_72926, NM(101), SITE(108570)), Value((s2_72920 - 420.0)), 1));
}
// function 72555
Value w11787(const Call& c) { (void)c;   const Value K2_73037 = c.fn->held_()[0]; const double X_73040 = num(c.fn->held_()[1]); const Value g_73039 = c.fn->held_()[2];   
return f1962(K2_73037, X_73040, g_73039);
}
// boxjack 72786
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_2445;
}
// engine 72800
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7590;
}
// pegboard 72819
Value w11848(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2452;
}
// function 73271
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73298 = num(c.fn->held_()[0]); const Value W9_73293 = c.fn->held_()[1]; const Value s2_73297 = c.fn->held_()[2]; const Value ph_73295 = c.fn->held_()[3]; const Value bow4_73299 = c.fn->held_()[4]; const Value tilt2_73300 = c.fn->held_()[5]; const Value steps3_73301 = c.fn->held_()[6];  Value x_73302 = c[0]; Value y_73303 = c[1]; 
double u_73304 = ({ double t173047 = (num(x_73302) - mid6_73298); (t173047 / (num(W9_73293) * 0.5)); }); Value m3_73305 = ({ const Value t173048[] = {add(Value((num(x_73302) * 0.22)), s2_73297), Value(({ double t173049 = (num(y_73303) * 0.3); (t173049 + (num(ph_73295) * 0.01)); }))}; call(G.fb_2276, undefined, t173048, uint32_t(2)); }); Value n3_73306 = ({ const Value t173050[] = {({ Value t173051 = add(Value((num(x_73302) * 0.9)), s2_73297); add(t173051, Value((0.2 * num(m3_73305)))); }), Value((num(y_73303) * 1.1))}; call(G.fb_2276, undefined, t173050, uint32_t(2)); }); Value f3_73307 = ({ const Value t173052[] = {Value(({ double t173053 = (num(x_73302) * 2.6); (t173053 + (0.3 * num(n3_73306))); })), add(Value((num(y_73303) * 2.2)), s2_73297)}; call(G.fb_2276, undefined, t173052, uint32_t(2)); }); Value e_73308 = ({ const Value t173054[] = {Value((num(x_73302) * 6.5)), add(Value((num(y_73303) * 4.0)), s2_73297)}; call(G.fb_2276, undefined, t173054, uint32_t(2)); }); double base11_73309 = ({ double t173056 = ({ double t173055 = (0.44 - (num(bow4_73299) * Jpow(std::fabs(u_73304), 1.7))); (t173055 + (num(tilt2_73300) * u_73304)); }); (t173056 + (0.05 * num(m3_73305))); }); double rag_73310 = ({ double t173061 = ({ double t173058 = ({ double t173057 = (0.044 * num(n3_73306)); (t173057 + (0.04 * num(f3_73307))); }); (t173058 + (0.008 * num(e_73308))); }); (t173061 * (1.0 + (1.1 * num(({ const Value t173059[] = {Value((0.5 + (1.6 * num(({ const Value t173060[] = {add(Value((num(x_73302) * 0.35)), s2_73297), Value(3.3)}; call(G.fb_2276, undefined, t173060, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t173059, uint32_t(1)); }))))); }); double d_73311 = ((num(y_73303) - base11_73309) - rag_73310); Value t_73312 = ({ const Value t173062[] = {Value(((num(y_73303) - base11_73309) / Jmax(0.1, (0.92 - base11_73309))))}; call(G.clamp4_264, undefined, t173062, uint32_t(1)); }); double w_73313 = ({ double t173064 = ({ double t173063 = (((num(steps3_73301) * M_PI) * 2.0) * Jpow(num(t_73312), 0.8)); (t173063 + (1.8 * num(m3_73305))); }); (t173064 + (0.8 * num(n3_73306))); }); double step5_73314 = (0.5 + (0.5 * std::sin(w_73313)));
(void)(G.A_2278 = Value((({ Value t173068 = ({ const Value t173065[] = {Value(d_73311), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t173065, uint32_t(3)); }); (num(t173068) * (1.0 - num(({ const Value t173066[] = {({ Value t173067 = add(y_73303, Value((0.1 * num(m3_73305)))); add(t173067, Value((0.05 * num(n3_73306)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t173066, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73314)))));
(void)(G.A_2278 = Value(({ Value t173074 = G.A_2278; Jmax(num(t173074), ({ double t173073 = ({ double t173071 = (0.3 * num(({ const Value t173069[] = {Value(d_73311), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t173069, uint32_t(3)); }))); (t173071 * num(({ const Value t173070[] = {Value((0.4 + (1.6 * num(f3_73307))))}; call(G.clamp4_264, undefined, t173070, uint32_t(1)); }))); }); (t173073 * (1.0 - num(({ const Value t173072[] = {y_73303, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173072, uint32_t(3)); })))); })); })));
(void)(G.H3_2279 = Value(({ double t173076 = ({ double t173075 = ((0.055 * step5_73314) * (1.0 - (0.5 * num(t_73312)))); (t173075 + (0.02 * num(n3_73306))); }); (t173076 + (0.012 * num(f3_73307))); })));
(void)(G.O_2280 = ({ const Value t173077[] = {Value(({ double t173081 = (({ double t173080 = (1.05 - (0.8 * num(({ const Value t173078[] = {t_73312, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t173078, uint32_t(3)); })))); (t173080 + (0.5 * num(({ const Value t173079[] = {t_73312, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173079, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73314))); (t173081 + (0.12 * num(n3_73306))); }))}; call(G.clamp4_264, undefined, t173077, uint32_t(1)); }));
return undefined;
}
// make6 74267
Value w11960(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73824 = num(c.fn->held_()[0]); const Value kind3_73816 = c.fn->held_()[1]; const Value cw_73817 = c.fn->held_()[2]; const Value ch2_73818 = c.fn->held_()[3]; const Value seed2_73819 = c.fn->held_()[4]; const Value p_73820 = c.fn->held_()[5];  Value key8_73828 = c[0]; Value ph_73829 = c[1]; Value t173882 = c[2]; if (t173882.undef()) t173882 = Value(step5_73824); Value form2_73830 = t173882; 
Value q3_73831 = made(SHAPE(1844), {key8_73828, kind3_73816, cw_73817, ch2_73818, seed2_73819, p_73820, form2_73830, form2_73830, Value(0.0), null, null, ph_73829, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t173883 = G.LOOK6_2332; element(t173883, element(G.KIN3_2333, kind3_73816)); })});
(void)({ const Value t173884 = get(self, NM(663), SITE(109264)); ({ const Value t173885[] = {key8_73828, q3_73831}; invoke(t173884, NM(76), SITE(109265), t173885, uint32_t(2)); }); });
return q3_73831;
}
// low9 75307
Value w12006(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G23_74027 = num(c.fn->held_()[0]);  Value j_74031 = c[0]; 
Value v_74032 = ({ const Value t174682 = get(self, NM(3202), SITE(110082)); ({ const Value t174683[] = {j_74031}; invoke(t174682, NM(75), SITE(110083), t174683, uint32_t(1)); }); });
if (({ Value t174684 = v_74032; equal(t174684, ({ 0.0; undefined; })); })) {
{
(void)(v_74032 = Value(1000000000.0));
{ double q2_74033 = (-3000.0);
for (; (q2_74033 <= 3000.0); (void)(q2_74033 = (q2_74033 + 150.0))) {
(void)(v_74032 = Value(({ Value t174689 = v_74032; Jmin(num(t174689), num(({ const Value t174686 = get(self, NM(500), SITE(110084)); ({ const Value t174687[] = {Value(({ double t174688 = (num(j_74031) * G23_74027); (t174688 + q2_74033); }))}; invoke(t174686, NM(42), SITE(110085), t174687, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3202), SITE(110086)), NM(111), SITE(110087)), Value(300.0), 1)) {
(void)({ const Value t174690 = get(self, NM(3202), SITE(110088)); invoke(t174690, NM(530), SITE(110089), nullptr, uint32_t(0)); });
}
(void)({ const Value t174691 = get(self, NM(3202), SITE(110090)); ({ const Value t174692[] = {j_74031, v_74032}; invoke(t174691, NM(76), SITE(110091), t174692, uint32_t(2)); }); });
}
}
return v_74032;
}
// paper 76007
Value w12059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74318 = c[0]; Value e_74319 = c[1]; Value c2_74320 = c[2]; Value P15_74321 = c[3]; Value t_74322 = c[4]; 
(void)({ const Value t175649 = ({ const Value t175648[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74321, undefined, t175648, uint32_t(1)); }); set(c2_74320, NM(27), t175649, SITE(110934)); t175649; });
{ double i_74323 = 0.0;
for (; (i_74323 < 3.0); (i_74323 = (i_74323 + 1.0))) {
{
double a2_74324 = ({ double t175651 = (num(t_74322) * (5.0 + i_74323)); (t175651 + (i_74323 * 2.0)); }); double x_74325 = (((-i_74323) * 1.1) + (0.4 * std::sin((a2_74324 * 0.5)))); double y_74326 = (0.5 * std::sin(((a2_74324 * 0.7) + i_74323)));
(void)({ const Value t175652 = c2_74320; invoke(t175652, NM(119), SITE(110935), nullptr, uint32_t(0)); });
(void)({ const Value t175653 = c2_74320; ({ const Value t175654[] = {Value((x_74325 - (0.24 * std::cos(a2_74324)))), Value((y_74326 - 0.15))}; invoke(t175653, NM(326), SITE(110936), t175654, uint32_t(2)); }); });
(void)({ const Value t175655 = c2_74320; ({ const Value t175656[] = {Value((x_74325 + (0.24 * std::cos(a2_74324)))), Value(((y_74326 - 0.15) + (0.2 * std::sin(a2_74324))))}; invoke(t175655, NM(276), SITE(110937), t175656, uint32_t(2)); }); });
(void)({ const Value t175657 = c2_74320; ({ const Value t175658[] = {Value((x_74325 + (0.2 * std::cos(a2_74324)))), Value((y_74326 + 0.2))}; invoke(t175657, NM(276), SITE(110938), t175658, uint32_t(2)); }); });
(void)({ const Value t175659 = c2_74320; ({ const Value t175660[] = {Value((x_74325 - (0.24 * std::cos(a2_74324)))), Value(((y_74326 + 0.16) - (0.2 * std::sin(a2_74324))))}; invoke(t175659, NM(276), SITE(110939), t175660, uint32_t(2)); }); });
(void)({ const Value t175661 = c2_74320; invoke(t175661, NM(277), SITE(110940), nullptr, uint32_t(0)); });
(void)({ const Value t175662 = c2_74320; invoke(t175662, NM(204), SITE(110941), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76246
Value w12079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74395 = c.fn->held_()[0]; const double blow3_74406 = num(c.fn->held_()[1]); const Value wh_74409 = c.fn->held_()[2]; const Value q2_74399 = c.fn->held_()[3]; const Value L5_74397 = c.fn->held_()[4]; const Value h4_74402 = c.fn->held_()[5]; const Value time_74398 = c.fn->held_()[6]; const Value P15_74400 = c.fn->held_()[7]; const Value K2_74391 = c.fn->held_()[8]; const Value st6_74403 = c.fn->held_()[9];   
(void)({ const Value t176023 = c2_74395; invoke(t176023, NM(119), SITE(111204), nullptr, uint32_t(0)); });
(void)({ const Value t176024 = c2_74395; ({ const Value t176025[] = {Value((-3.0)), Value(0.0)}; invoke(t176024, NM(326), SITE(111205), t176025, uint32_t(2)); }); });
(void)({ const Value t176026 = c2_74395; ({ const Value t176027[] = {Value((-3.0)), Value(1.95)}; invoke(t176026, NM(276), SITE(111206), t176027, uint32_t(2)); }); });
(void)({ const Value t176028 = c2_74395; ({ const Value t176029[] = {Value(3.0), Value(0.0)}; invoke(t176028, NM(326), SITE(111207), t176029, uint32_t(2)); }); });
(void)({ const Value t176030 = c2_74395; ({ const Value t176031[] = {Value(3.0), Value(1.95)}; invoke(t176030, NM(276), SITE(111208), t176031, uint32_t(2)); }); });
(void)({ const Value t176032 = c2_74395; ({ const Value t176033[] = {Value((-3.0)), Value(1.9)}; invoke(t176032, NM(326), SITE(111209), t176033, uint32_t(2)); }); });
(void)({ const Value t176034 = c2_74395; ({ const Value t176035[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74406)))), Value(3.0), Value(1.9)}; invoke(t176034, NM(327), SITE(111210), t176035, uint32_t(4)); }); });
(void)({ const Value t176036 = c2_74395; invoke(t176036, NM(291), SITE(111211), nullptr, uint32_t(0)); });
double hung3_74424 = ({ double t176040 = ({ double t176039 = (1.0 - num(wh_74409)); (t176039 * (1.0 - ({ Value t176038 = ({ const Value t176037[] = {get(q2_74399, NM(489), SITE(111212)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t176037, uint32_t(3)); }); (num(t176038) * f12077(0.1, 0.25, undefined, st6_74403)); }))); }); (t176040 * f12077(0.6, 0.9, get(L5_74397, NM(65), SITE(111213)), st6_74403)); });
if ((hung3_74424 < 0.02)) {
return undefined;
}
double n3_74425 = 5.0; double last4_74426 = double(i32((num(({ const Value t176041[] = {Value(3.0)}; call(h4_74402, undefined, t176041, uint32_t(1)); })) * n3_74425)) | i32(0.0));
{ double j_74427 = 0.0;
for (; (j_74427 < n3_74425); (j_74427 = (j_74427 + 1.0))) {
{
Value k_74428 = ((j_74427 == last4_74426) ? Value(3.0) : ({ Value t176045 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t176045, Jmod(({ double t176044 = j_74427; (t176044 + double(i32((num(({ const Value t176043[] = {Value(9.0)}; call(h4_74402, undefined, t176043, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74429 = ((j_74427 == last4_74426) ? 1.4 : (0.3 + (0.5 * num(({ const Value t176046[] = {Value((20.0 + j_74427))}; call(h4_74402, undefined, t176046, uint32_t(1)); })))));
double a__74430 = (hung3_74424 * f12077((gone2_74429 - 0.05), gone2_74429, undefined, st6_74403));
if ((a__74430 < 0.02)) {
continue;
}
double X_74431 = ((-2.2) + (j_74427 * 1.1));
(void)({ const Value t176047 = c2_74395; invoke(t176047, NM(35), SITE(111214), nullptr, uint32_t(0)); });
(void)({ const double t176048 = a__74430; set(c2_74395, NM(30), Value(t176048), SITE(111215)); t176048; });
(void)({ const Value t176049 = c2_74395; ({ const Value t176050[] = {Value(X_74431), Value((1.76 + (0.02 * Jpow((j_74427 - 2.0), 2.0))))}; invoke(t176049, NM(187), SITE(111216), t176050, uint32_t(2)); }); });
double a2_74432 = ({ double t176053 = (blow3_74406 * (1.25 + (0.2 * std::sin(({ double t176051 = (num(time_74398) * 5.0); (t176051 + j_74427); }))))); (t176053 + (0.06 * std::sin(({ double t176052 = (num(time_74398) * 1.3); (t176052 + j_74427); })))); });
(void)({ const Value t176054 = c2_74395; ({ const Value t176055[] = {({ const Value t176056[] = {Value(a2_74432), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t176056, uint32_t(3)); })}; invoke(t176054, NM(279), SITE(111217), t176055, uint32_t(1)); }); });
(void)({ const Value t176057 = c2_74395; ({ const Value t176058[] = {Value((equal(k_74428, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t176057, NM(188), SITE(111218), t176058, uint32_t(2)); }); });
(void)({ const Value t176059 = self; ({ const Value t176060[] = {c2_74395, P15_74400, k_74428, Value((std::sin(num(({ Value t176063 = (truthy(get(K2_74391, NM(639), SITE(111220))) ? ({ const Value t176061 = K2_74391; ({ const Value t176062[] = {TX(12061), Value((3.0 + (8.0 * std::fabs(blow3_74406))))}; invoke(t176061, NM(639), SITE(111219), t176062, uint32_t(2)); }); }) : Value((num(time_74398) * 5.0))); add(t176063, Value((j_74427 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74406))))), Value((std::sin(({ double t176064 = (num(time_74398) * 4.4); (t176064 + j_74427); })) * std::fabs(blow3_74406)))}; invoke(t176059, NM(3227), SITE(111221), t176060, uint32_t(5)); }); });
(void)({ const Value t176065 = c2_74395; invoke(t176065, NM(40), SITE(111222), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// between 76930
Value w12131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74754 = c[0]; Value was_74755 = c[1]; Value z_74756 = c[2]; 
if (less(get(get(K2_74754, NM(501), SITE(112000)), NM(531), SITE(112001)), Value(1800.0), 0)) {
{
for (Walk t176992(listed({Value(700.0), Value(150.0)})); t176992.next();) { Value q2_74758 = t176992.now();
if ((less(was_74755, q2_74758, 3) && less(z_74756, q2_74758, 0))) {
(void)({ const Value t176993 = self; ({ const Value t176994[] = {K2_74754, q2_74758}; invoke(t176993, NM(3240), SITE(112002), t176994, uint32_t(2)); }); });
}
}
}
}
Value t_74757 = get(get(self, NM(997), SITE(112003)), NM(3197), SITE(112004));
if (truthy(({ const Value t176996 = ({ const Value t176995 = t_74757; !truthy(t176995) ? t176995 : Value(less(was_74755, get(t_74757, NM(493), SITE(112005)), 3)); }); !truthy(t176996) ? t176996 : Value(less(z_74756, get(t_74757, NM(493), SITE(112006)), 0)); }))) {
(void)({ const Value t176997 = get(self, NM(110), SITE(112007)); ({ const Value t176998[] = {K2_74754}; invoke(t176997, NM(3194), SITE(112008), t176998, uint32_t(1)); }); });
}
(void)f2019(K2_74754, was_74755, z_74756);
return undefined;
}
// function 78245
Value w12242(const Call& c) { (void)c;   const Value s2_75778 = c.fn->held_()[0]; const Value p_75777 = c.fn->held_()[1];  Value n3_75781 = c[0]; Value i_75782 = c[1]; 
double X_75783 = (0.1 + (num(i_75782) * 0.083)); double L5_75784 = (0.11 + (num(n3_75781) * 0.0078));
if ((equal(n3_75781, Value(10.0)) && !truthy(get(s2_75778, NM(2409), SITE(113467))))) {
{
(void)({ const Value t178894 = get(p_75777, NM(7), SITE(113468)); ({ const Value t178895[] = {listed({Value(0.018), Value(0.014)})}; invoke(t178894, NM(445), SITE(113469), t178895, uint32_t(1)); }); });
(void)({ const Value t178896 = p_75777; ({ const Value t178897[] = {listed({listed({Value((X_75783 - 0.025)), Value((0.7 - L5_75784))}), listed({Value((X_75783 - 0.025)), Value(0.72)}), listed({Value((X_75783 + 0.025)), Value(0.72)}), listed({Value((X_75783 + 0.025)), Value((0.7 - L5_75784))}), listed({Value((X_75783 - 0.025)), Value((0.7 - L5_75784))})}), TX(4351), Value(0.007)}; invoke(t178896, NM(117), SITE(113470), t178897, uint32_t(3)); }); });
(void)({ const Value t178898 = get(p_75777, NM(7), SITE(113471)); ({ const Value t178899[] = {Value(array())}; invoke(t178898, NM(445), SITE(113472), t178899, uint32_t(1)); }); });
}
} else {
(void)({ const Value t178900 = p_75777; ({ const Value t178901[] = {Value(X_75783), Value((0.7 - L5_75784)), Value(function(w12243, "", 1, {Value(L5_75784), n3_75781}, 2))}; invoke(t178900, NM(664), SITE(113473), t178901, uint32_t(3)); }); });
}
(void)({ const Value t178902 = p_75777; ({ const Value t178903[] = {Value(toStr(n3_75781)), Value(X_75783), Value(0.33), Value(0.035), (equal(n3_75781, Value(10.0)) ? TX(12126) : TX(4348)), TX(11), Value(600.0)}; invoke(t178902, NM(174), SITE(113474), t178903, uint32_t(7)); }); });
return undefined;
}
// mug 78263
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p_75786 = c[0]; Value t178905 = c[1]; if (t178905.undef()) t178905 = Value(object()); Value s2_75787 = t178905; 
(void)({ const Value t178906 = p_75786; ({ const Value t178907[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t178908 = get(s2_75787, NM(186), SITE(113475)); truthy(t178908) ? t178908 : TX(4165); }), Value(1.0), Value(0.008)}; invoke(t178906, NM(61), SITE(113476), t178907, uint32_t(7)); }); });
if (!equal(get(s2_75787, NM(2491), SITE(113477)), Value(0.0))) {
(void)({ const Value t178909 = p_75786; ({ const Value t178910[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178911 = get(s2_75787, NM(186), SITE(113478)); truthy(t178911) ? t178911 : TX(4165); }), Value(0.014)}; invoke(t178909, NM(275), SITE(113479), t178910, uint32_t(7)); }); });
}
if (truthy(get(s2_75787, NM(121), SITE(113480)))) {
{
(void)({ const Value t178912 = p_75786; ({ const Value t178913[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178914 = get(s2_75787, NM(186), SITE(113481)); truthy(t178914) ? t178914 : TX(4165); }), Value(0.014)}; invoke(t178912, NM(275), SITE(113482), t178913, uint32_t(7)); }); });
for (Walk t178915(listed({Value(0.017), Value(0.08)})); t178915.next();) { Value y_75788 = t178915.now();
{
(void)({ const Value t178916 = p_75786; ({ const Value t178917[] = {listed({listed({Value((-0.043)), y_75788}), listed({Value(0.05), y_75788})}), TX(461), Value(0.011)}; invoke(t178916, NM(117), SITE(113483), t178917, uint32_t(3)); }); });
(void)({ const Value t178918 = p_75786; ({ const Value t178919[] = {listed({listed({Value((-0.042)), add(y_75788, Value(0.002))}), listed({Value(0.05), add(y_75788, Value(0.002))})}), TX(4068), Value(0.005)}; invoke(t178918, NM(117), SITE(113484), t178919, uint32_t(3)); }); });
(void)({ const Value t178920 = p_75786; ({ const Value t178921[] = {Value((-0.014)), Value((num(y_75788) - 0.008)), Value(0.028), Value(0.016), TX(1864), Value(0.8)}; invoke(t178920, NM(61), SITE(113485), t178921, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75787, NM(2415), SITE(113486)))) {
(void)({ const Value t178922 = p_75786; ({ const Value t178923[] = {TX(12127), Value(0.0), Value(0.035), Value(0.03), G.RED8_2424}; invoke(t178922, NM(174), SITE(113487), t178923, uint32_t(5)); }); });
}
return undefined;
}
// function 78517
Value w12281(const Call& c) { (void)c;     Value p2_75914 = c[0]; 
(void)({ const Value t179332 = p2_75914; ({ const Value t179333[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2783)}; invoke(t179332, NM(61), SITE(113719), t179333, uint32_t(5)); }); });
return undefined;
}
// spans 81532
Value w12481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76817 = c[0]; 
if ((({ Value t181102 = get(self, NM(1857), SITE(114781)); equal(t181102, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76817) - num(get(self, NM(1857), SITE(114782))))) > 1000.0))) {
{
(void)({ const Value t181103 = s2_76817; set(self, NM(1857), t181103, SITE(114783)); t181103; });
(void)({ const Value t181106 = ({ const Value t181104 = get(self, NM(4), SITE(114784)); ({ const Value t181105[] = {Value((num(s2_76817) - 6200.0)), add(s2_76817, Value(6200.0)), TX(495)}; invoke(t181104, NM(100), SITE(114785), t181105, uint32_t(3)); }); }); set(self, NM(1499), t181106, SITE(114786)); t181106; });
}
}
return undefined;
}
// spotOf 81989
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value w_77166 = c[0]; Value s2_77167 = c[1]; Value t_77168 = c[2]; Value d_77169 = c[3]; Value el2_77170 = c[4]; Value here3_77171 = c[5]; 
Value a2_77172 = ({ Value t181734; t181734 = ({ const Value t181736 = get(({ const Value t181735[] = {w_77166}; call(G.heavenOf_2347, undefined, t181735, uint32_t(1)); }), NM(329), SITE(115193)); if (t181736.none()) goto L181733; get(t181736, NM(60), SITE(115194)); }); L181733: t181734; });
if (truthy(({ const Value t181738 = ({ const bool t181737 = !truthy(a2_77172); t181737 ? Value(t181737) : get(get(w_77166, NM(104), SITE(115195)), NM(1064), SITE(115196)); }); truthy(t181738) ? t181738 : Value(less(el2_77170, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_77173 = ({ const Value t181739[] = {Value(({ const double t181742 = ({ Value t181740 = get(a2_77172, NM(417), SITE(115197)); Value t181741 = get(a2_77172, NM(275), SITE(115198)); Jmax(Jmax(num(t181740), num(t181741)), (0.8 * num(get(a2_77172, NM(1271), SITE(115199))))); }); truthy(t181742) ? t181742 : 0.0; }))}; call(G.clamp4_264, undefined, t181739, uint32_t(1)); }); double back6_77174 = ({ Value t181745 = ({ const Value t181743[] = {Value((-std::cos(num(d_77169)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181743, uint32_t(3)); }); Jmax(Jmax(num(t181745), (0.85 * num(({ const Value t181744[] = {el2_77170, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181744, uint32_t(3)); })))), 0.55); });
return Value(({ double t181754 = ({ double t181751 = ({ double t181747 = (num(dark5_77173) * back6_77174); (t181747 * num(({ const Value t181746[] = {el2_77170, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181746, uint32_t(3)); }))); }); (t181751 * num(({ const Value t181748[] = {({ const Value t181749[] = {get(w_77166, NM(492), SITE(115200)), Value(884.0), Value(({ double t181750 = (num(s2_77167) / 7000.0); (t181750 + (num(t_77168) * 0.8)); }))}; call(G.noise_269, undefined, t181749, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181748, uint32_t(3)); }))); }); (t181754 * (1.0 - num(({ const Value t181752[] = {({ const Value t181753 = get(here3_77171, NM(489), SITE(115201)); truthy(t181753) ? t181753 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181752, uint32_t(3)); })))); }));
}
// has 87899
Value w12631(const Call& c) { (void)c;     Value R6_77849 = c[0]; 
return get(R6_77849, NM(1633), SITE(116308));
}
// day2 88642
Value w12724(const Call& c) { (void)c;     Value e_78279 = c[0]; 
return Value(less(get(e_78279, NM(65), SITE(116908)), Value(0.6), 0));
}
// heap2 88930
Value w12758(const Call& c) { (void)c;     Value P15_78347 = c[0]; Value a2_78348 = c[1]; Value b_78349 = c[2]; Value n3_78350 = c[3]; Value r4_78351 = c[4]; Value cols3_78352 = c[5]; 
{ double e_78353 = 0.0;
for (; less(Value(e_78353), n3_78350, 0); (e_78353 = (e_78353 + 1.0))) {
(void)({ const Value t184620 = P15_78347; ({ const Value t184621[] = {({ Value t184622 = add(a2_78348, Value(((Jmod(e_78353, 5.0) * num(r4_78351)) * 1.9))); add(t184622, Value(((double(i32((e_78353 / 5.0)) | i32(0.0)) * num(r4_78351)) * 0.9))); }), add(b_78349, Value(((double(i32((e_78353 / 5.0)) | i32(0.0)) * num(r4_78351)) * 1.6))), r4_78351, element(cols3_78352, ({ double t184623 = e_78353; Jmod(t184623, num(lengthOf(cols3_78352, SITE(116985)))); })), Value(false)}; invoke(t184620, NM(349), SITE(116986), t184621, uint32_t(5)); }); });
} }
return undefined;
}
// shape7 89396
Value w12809(const Call& c) { (void)c;     Value up6_78624 = c[0]; Value down5_78625 = c[1]; Value flat12_78626 = c[2]; Value tall2_78627 = c[3]; 
return Value(function(w12810, "", 5, {up6_78624, down5_78625, flat12_78626, tall2_78627}, 2));
}
// planes 90746
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79122 = c[0]; Value i_79123 = c[1]; Value T6_79124 = c[2]; 
const Value t186414 = T6_79124; needObject(t186414); Value r4_79125 = get(t186414, NM(61), SITE(117986)); double n3_79126 = 6.0; Value white2_79127 = ({ const Value t186415 = T6_79124; ({ const Value t186416[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t186415, NM(559), SITE(117987), t186416, uint32_t(1)); }); });
(void)({ const double t186417 = 0.8; set(get(K2_79122, NM(186), SITE(117988)), NM(290), Value(t186417), SITE(117989)); t186417; });
{ double j_79128 = 0.0;
for (; (j_79128 < n3_79126); (j_79128 = (j_79128 + 1.0))) {
{
Value P15_79129 = ({ const Value t186419[] = {K2_79122, ({ Value t186423 = ({ Value t186421 = get(T6_79124, NM(477), SITE(117990)); add(t186421, Value(({ double t186420 = ((j_79128 - (n3_79126 / 2.0)) * 52.0); (t186420 * num(get(T6_79124, NM(302), SITE(117991)))); }))); }); add(t186423, Value((6.0 * num(({ const Value t186422[] = {Value(j_79128)}; call(r4_79125, undefined, t186422, uint32_t(1)); }))))); }), ({ Value t186425 = get(T6_79124, NM(8), SITE(117992)); add(t186425, Value(({ double t186424 = (double(i32(j_79128) & i32(1.0)) * 1.6); (t186424 * num(get(T6_79124, NM(302), SITE(117993)))); }))); }), Value(({ Value t186426 = get(T6_79124, NM(302), SITE(117994)); (num(t186426) * (truthy(double(i32(j_79128) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_79124, NM(49), SITE(117995))}; call(G.pen4_2837, undefined, t186419, uint32_t(5)); }); double big4_79130 = (less(({ const Value t186427[] = {Value((20.0 + j_79128))}; call(r4_79125, undefined, t186427, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t186428 = P15_79129; ({ const Value t186429[] = {listed({listed({f12912((-3.0), 0.0, big4_79130), f12912((-3.0), 2.2, big4_79130)}), listed({f12912(3.0, 0.0, big4_79130), f12912(3.0, 2.2, big4_79130)}), listed({f12912(14.0, 0.0, big4_79130), f12912(14.0, 2.2, big4_79130)})}), get(T6_79124, NM(49), SITE(117996)), Value(0.9)}; invoke(t186428, NM(210), SITE(117997), t186429, uint32_t(3)); }); });
(void)({ const Value t186430 = P15_79129; ({ const Value t186431[] = {listed({f12912((-19.0), 5.6, big4_79130), f12912((-24.0), 13.0, big4_79130), f12912((-20.4), 13.0, big4_79130), f12912((-14.0), 6.0, big4_79130)}), ({ const Value t186432 = T6_79124; ({ const Value t186433[] = {({ Value t186435 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t186435, double(i32((num(({ const Value t186434[] = {Value((30.0 + j_79128))}; call(r4_79125, undefined, t186434, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t186432, NM(559), SITE(117998), t186433, uint32_t(1)); }); })}; invoke(t186430, NM(562), SITE(117999), t186431, uint32_t(2)); }); });
(void)({ const Value t186436 = P15_79129; ({ const Value t186437[] = {listed({f12912((-21.0), 5.4, big4_79130), f12912((-15.0), 6.0, big4_79130), f12912(15.0, 6.0, big4_79130), f12912(18.4, 4.8, big4_79130), f12912(19.6, 3.6, big4_79130), f12912(17.0, 2.4, big4_79130), f12912((-9.0), 2.2, big4_79130)}), white2_79127}; invoke(t186436, NM(562), SITE(118000), t186437, uint32_t(2)); }); });
(void)({ const Value t186438 = P15_79129; ({ const Value t186439[] = {listed({f12912((-20.0), 5.2, big4_79130), f12912((-25.0), 6.2, big4_79130), f12912((-23.0), 6.4, big4_79130), f12912((-15.0), 5.4, big4_79130)}), white2_79127}; invoke(t186438, NM(562), SITE(118001), t186439, uint32_t(2)); }); });
(void)({ const Value t186440 = P15_79129; ({ const Value t186441[] = {listed({f12912(4.0, 3.0, big4_79130), f12912((-7.0), 2.4, big4_79130), f12912((-9.6), 2.5, big4_79130), f12912((-2.0), 3.2, big4_79130)}), ({ const Value t186442 = T6_79124; ({ const Value t186443[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t186442, NM(559), SITE(118002), t186443, uint32_t(1)); }); })}; invoke(t186440, NM(562), SITE(118003), t186441, uint32_t(2)); }); });
(void)({ const Value t186444 = P15_79129; ({ const Value t186445[] = {Value(((-1.4) * big4_79130)), Value((1.1 * big4_79130)), Value((3.4 * big4_79130)), Value((1.3 * big4_79130)), ({ const Value t186446 = T6_79124; ({ const Value t186447[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t186446, NM(559), SITE(118004), t186447, uint32_t(1)); }); })}; invoke(t186444, NM(476), SITE(118005), t186445, uint32_t(5)); }); });
if (less(get(T6_79124, NM(302), SITE(118006)), Value(0.8), 1)) {
{
(void)({ Value t186451 = get(K2_79122, NM(186), SITE(118008)); ({ const Value t186450 = ({ const Value t186448 = K2_79122; ({ const Value t186449[] = {G.BLACK9_2832, Value(0.34)}; invoke(t186448, NM(555), SITE(118007), t186449, uint32_t(2)); }); }); set(t186451, NM(27), t186450, SITE(118009)); t186450; }); });
{ double e_79134 = (-10.0);
for (; (e_79134 < 14.0); (void)(e_79134 = (e_79134 + 1.7))) {
(void)({ const Value t186453 = get(K2_79122, NM(186), SITE(118010)); ({ const Value t186454[] = {({ const Value t186455 = P15_79129; ({ const Value t186456[] = {Value((e_79134 * big4_79130))}; invoke(t186455, NM(477), SITE(118011), t186456, uint32_t(1)); }); }), ({ const Value t186457 = P15_79129; ({ const Value t186458[] = {Value((4.8 * big4_79130))}; invoke(t186457, NM(560), SITE(118012), t186458, uint32_t(1)); }); }), Value((0.8 * num(get(P15_79129, NM(302), SITE(118013))))), Value((0.7 * num(get(P15_79129, NM(302), SITE(118014)))))}; invoke(t186453, NM(46), SITE(118015), t186454, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// nosedown 91348
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79557 = c[0]; Value q2_79558 = c[1]; Value T6_79559 = c[2]; 
Value cols3_79560 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79561 = 0.0;
for (; (j_79561 < 7.0); (j_79561 = (j_79561 + 1.0))) {
{
const Value t187883 = listOf(({ const Value t187880 = T6_79559; ({ const Value t187881[] = {({ Value t187882 = get(q2_79558, NM(103), SITE(118983)); add(t187882, Value(((j_79561 - 3.0) * 3.1))); })}; invoke(t187880, NM(81), SITE(118984), t187881, uint32_t(1)); }); })); Value x_79562 = element(t187883, 0.0); Value y_79563 = element(t187883, 1.0); Value P15_79564 = ({ const Value t187884[] = {K2_79557, x_79562, y_79563, get(T6_79559, NM(302), SITE(118985)), get(T6_79559, NM(190), SITE(118986))}; call(G.pen4_2837, undefined, t187884, uint32_t(5)); });
(void)({ const Value t187885 = T6_79559; ({ const Value t187886[] = {x_79562, y_79563, Value(0.9)}; invoke(t187885, NM(239), SITE(118987), t187886, uint32_t(3)); }); });
Value l_79565 = ({ const Value t187887 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t187888[] = {Value(function(w12986, "", 1, {}, 2))}; invoke(t187887, NM(16), SITE(118988), t187888, uint32_t(1)); }); });
(void)({ const Value t187889 = P15_79564; ({ const Value t187890[] = {l_79565, ({ const Value t187891 = T6_79559; ({ const Value t187892[] = {element(cols3_79560, Jmod(num(({ double t187893 = j_79561; add(Value(t187893), get(q2_79558, NM(495), SITE(118989))); })), 7.0))}; invoke(t187891, NM(204), SITE(118990), t187892, uint32_t(1)); }); })}; invoke(t187889, NM(562), SITE(118991), t187890, uint32_t(2)); }); });
(void)({ const Value t187894 = P15_79564; ({ const Value t187895[] = {({ const Value t187896 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t187897[] = {Value(function(w12987, "", 1, {}, 2))}; invoke(t187896, NM(16), SITE(118992), t187897, uint32_t(1)); }); }), ({ const Value t187898 = T6_79559; ({ const Value t187899[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187898, NM(204), SITE(118993), t187899, uint32_t(1)); }); })}; invoke(t187894, NM(562), SITE(118994), t187895, uint32_t(2)); }); });
for (Walk t187900(listed({Value(1.0), Value(3.7)})); t187900.next();) { Value b_79570 = t187900.now();
{
(void)({ const Value t187901 = P15_79564; ({ const Value t187902[] = {Value((0.55 + (num(b_79570) * 0.2))), b_79570, Value(0.36), ({ const Value t187903 = T6_79559; ({ const Value t187904[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t187903, NM(204), SITE(118995), t187904, uint32_t(1)); }); }), Value(true)}; invoke(t187901, NM(349), SITE(118996), t187902, uint32_t(5)); }); });
(void)({ const Value t187905 = P15_79564; ({ const Value t187906[] = {Value((0.55 + (num(b_79570) * 0.2))), b_79570, Value(0.17), ({ const Value t187907 = T6_79559; ({ const Value t187908[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t187907, NM(204), SITE(118997), t187908, uint32_t(1)); }); })}; invoke(t187905, NM(349), SITE(118998), t187906, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79561) & i32(1.0)))) {
(void)({ const Value t187909 = P15_79564; ({ const Value t187910[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t187911 = T6_79559; ({ const Value t187912[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t187911, NM(204), SITE(118999), t187912, uint32_t(1)); }); }), Value(1.5)}; invoke(t187909, NM(210), SITE(119000), t187910, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// plot 91438
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79607 = c[0]; Value i_79608 = c[1]; 
double b_79609 = std::floor((num(i_79608) / 16.0)); Value l_79610 = f2823(sd_79607, b_79609); Value k_79611 = element(l_79610, (num(i_79608) - (b_79609 * 16.0))); double N8_79612 = (equal(k_79611, Value(0.0)) ? 9.0 : 4.0); Value all6_79613 = lengthOf(({ const Value t188009 = l_79610; ({ const Value t188010[] = {Value(function(w12993, "", 1, {k_79611}, 2))}; invoke(t188009, NM(70), SITE(119068), t188010, uint32_t(1)); }); }), SITE(119069)); Value o_79614 = lengthOf(({ const Value t188013 = ({ const Value t188011 = l_79610; ({ const Value t188012[] = {Value(0.0), Value((num(i_79608) - (b_79609 * 16.0)))}; invoke(t188011, NM(74), SITE(119070), t188012, uint32_t(2)); }); }); ({ const Value t188014[] = {Value(function(w12994, "", 1, {k_79611}, 2))}; invoke(t188013, NM(70), SITE(119071), t188014, uint32_t(1)); }); }), SITE(119072)); double at19_79615 = ((N8_79612 == 9.0) ? Jmod((Jmod(num(add(o_79614, Value((b_79609 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79613, Value(1.0)) ? (1.0 + double(i32(b_79609) & i32(1.0))) : (equal(o_79614, Value((num(all6_79613) - 1.0))) ? 3.0 : Jmod(num(o_79614), 3.0))));
return made(SHAPE(1937), {element(element(G.KIND12_2886, k_79611), 0.0), element(element(G.KIND12_2886, k_79611), 1.0), Value((less(k_79611, Value(2.0), 0) ? 6.0 : ((equal(k_79611, Value(3.0)) || equal(k_79611, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79615 + 0.5) / N8_79612))});
}
// function 93913
Value w13174(const Call& c) { (void)c;   const Value c2_80347 = c.fn->held_()[0]; const Value P15_80346 = c.fn->held_()[1];  Value p_80351 = c[0]; Value e_80352 = c[1]; 
return ({ const Value t189368 = c2_80347; const Value t189369 = element(t189368, (truthy(e_80352) ? TX(257) : TX(258))); ({ const Value t189370[] = {({ const Value t189371 = P15_80346; ({ const Value t189372[] = {element(p_80351, 0.0)}; invoke(t189371, NM(477), SITE(119813), t189372, uint32_t(1)); }); }), ({ const Value t189373 = P15_80346; ({ const Value t189374[] = {element(p_80351, 1.0)}; invoke(t189373, NM(560), SITE(119814), t189374, uint32_t(1)); }); })}; call(t189369, t189368, t189370, uint32_t(2)); }); });
}
// function 95098
Value w13285(const Call& c) { (void)c;   const Value c2_81043 = c.fn->held_()[0]; const Value x_81045 = c.fn->held_()[1]; const Value d_81041 = c.fn->held_()[2]; const double m3_81044 = num(c.fn->held_()[3]); const Value y_81046 = c.fn->held_()[4];  const Value t191444 = listOf(c[0]); Value a2_81052 = element(t191444, 0.0); Value b_81053 = element(t191444, 1.0); Value e_81054 = c[1]; 
return ({ const Value t191445 = c2_81043; const Value t191446 = element(t191445, (truthy(e_81054) ? TX(257) : TX(258))); ({ const Value t191447[] = {add(x_81045, Value(((num(a2_81052) * num(d_81041)) * m3_81044))), Value((num(y_81046) - (num(b_81053) * m3_81044)))}; call(t191446, t191445, t191447, uint32_t(2)); }); });
}
// table5 95163
Value w13300(const Call& c) { (void)c;     Value P15_81128 = c[0]; Value a2_81129 = c[1]; Value t191557 = c[2]; if (t191557.undef()) t191557 = Value(1.8); Value w_81130 = t191557; 
(void)({ const Value t191558 = P15_81128; ({ const Value t191559[] = {a2_81129, Value(0.7), w_81130, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191558, NM(476), SITE(121171), t191559, uint32_t(5)); }); });
(void)({ const Value t191560 = P15_81128; ({ const Value t191561[] = {listed({listed({listed({add(a2_81129, Value(0.2)), Value(0.0)}), listed({add(a2_81129, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_81129, w_81130)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_81129, w_81130)) - 0.2)), Value(0.7)})})}), get(P15_81128, NM(190), SITE(121172)), Value(1.0)}; invoke(t191560, NM(210), SITE(121173), t191561, uint32_t(3)); }); });
return undefined;
}
// ropeteam 95326
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81241 = c[0]; Value q2_81242 = c[1]; Value T6_81243 = c[2]; 
Value P15_81244 = f477(K2_81241, T6_81243, undefined);
(void)({ const Value t191838 = P15_81244; ({ const Value t191839[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t191838, NM(562), SITE(121371), t191839, uint32_t(2)); }); });
(void)({ const Value t191840 = P15_81244; ({ const Value t191841[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t191840, NM(215), SITE(121372), t191841, uint32_t(2)); }); });
(void)({ const Value t191842 = P15_81244; ({ const Value t191843[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t191842, NM(210), SITE(121373), t191843, uint32_t(3)); }); });
double b_81245 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t191844 = (num(get(K2_81241, NM(502), SITE(121374))) * 0.1); add(Value(t191844), get(q2_81242, NM(495), SITE(121375))); })))))));
(void)({ const Value t191845 = P15_81244; ({ const Value t191846[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81245 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t191845, NM(210), SITE(121376), t191846, uint32_t(3)); }); });
(void)({ const Value t191847[] = {K2_81241, get(q2_81242, NM(493), SITE(121377)), ({ const Value t191848 = P15_81244; ({ const Value t191849[] = {Value((-1.6))}; invoke(t191848, NM(477), SITE(121378), t191849, uint32_t(1)); }); }), ({ const Value t191850 = P15_81244; ({ const Value t191851[] = {Value((b_81245 - 0.85))}; invoke(t191850, NM(560), SITE(121379), t191851, uint32_t(1)); }); }), Value(((num(get(q2_81242, NM(495), SITE(121380))) * 3.0) + 9.0)), made(SHAPE(1966), {Value(1.0), TX(12880), TX(12881), Value(4.0), TX(12882), made(SHAPE(1706), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81241, NM(502), SITE(121381))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3017, undefined, t191847, uint32_t(6)); });
(void)({ const Value t191852[] = {K2_81241, q2_81242, Value((-3.8)), made(SHAPE(1584), {TX(1076), Value(1.0), Value(4.0), TX(2319)})}; call(G.one7_3016, undefined, t191852, uint32_t(4)); });
(void)({ const Value t191853[] = {K2_81241, q2_81242, Value(5.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t191853, uint32_t(5)); });
return undefined;
}
// horses 96232
Value w13424(const Call& c) { (void)c;     Value K2_81804 = c[0]; Value q2_81805 = c[1]; 
(void)({ const Value t193194 = K2_81804; ({ const Value t193195[] = {q2_81805, TX(1431), made(SHAPE(1546), {Value(5.0), Value(18.0)})}; invoke(t193194, NM(1575), SITE(122186), t193195, uint32_t(3)); }); });
return undefined;
}
// sh4 96458
Value f13455(Value q2_82024, double al_82025, Value K2_81971, Value i_81972, Value L5_81979, Value d_81978) { if (missing(al_82025)) al_82025 = 1.0; 
return ({ const Value t193774 = K2_81971; ({ const Value t193775[] = {({ const Value t193776 = K2_81971; ({ const Value t193777[] = {({ const Value t193778 = K2_81971; ({ const Value t193779[] = {({ const Value t193780 = K2_81971; ({ const Value t193781[] = {get(i_81972, NM(493), SITE(122558)), ({ const Value t193782 = L5_81979; ({ const Value t193783[] = {q2_82024}; invoke(t193782, NM(193), SITE(122559), t193783, uint32_t(1)); }); })}; invoke(t193780, NM(372), SITE(122560), t193781, uint32_t(2)); }); }), get(L5_81979, NM(104), SITE(122561)), Value(0.1)}; invoke(t193778, NM(556), SITE(122562), t193779, uint32_t(3)); }); }), q2_82024, Value((0.35 + (0.65 * num(d_81978))))}; invoke(t193776, NM(556), SITE(122563), t193777, uint32_t(3)); }); }), Value(al_82025)}; invoke(t193774, NM(555), SITE(122564), t193775, uint32_t(2)); }); });
}
// piles 98221
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82760 = c[0]; Value P15_82761 = c[1]; Value x_82762 = c[2]; Value y_82763 = c[3]; Value w_82764 = c[4]; Value n3_82765 = c[5]; Value t195148 = c[6]; if (t195148.undef()) t195148 = Value(0.075); Value k_82766 = t195148; 
double s2_82767 = (num(w_82764) / num(n3_82765));
{ double e_82768 = 0.0;
for (; less(Value(e_82768), n3_82765, 0); (e_82768 = (e_82768 + 1.0))) {
{
Value col_82769 = ({ const Value t195150 = T6_82760; ({ const Value t195151[] = {({ Value t195154 = G.FRUIT2_3121; element(t195154, double(i32((num(({ const Value t195152 = T6_82760; ({ const Value t195153[] = {Value((70.0 + e_82768))}; invoke(t195152, NM(61), SITE(123250), t195153, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t195150, NM(204), SITE(123251), t195151, uint32_t(1)); }); }); Value a2_82770 = add(x_82762, Value((s2_82767 * (e_82768 + 0.5))));
for (Walk t195155(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t195155.next();) { const Value t195156 = listOf(t195155.now()); Value u_82771 = element(t195156, 0.0); Value v_82772 = element(t195156, 1.0);
(void)({ const Value t195157 = P15_82761; ({ const Value t195158[] = {add(a2_82770, Value(((num(u_82771) * num(k_82766)) * 1.7))), ({ Value t195159 = add(y_82763, k_82766); add(t195159, Value(((num(v_82772) * num(k_82766)) * 1.6))); }), k_82766, col_82769, Value(less(get(P15_82761, NM(302), SITE(123252)), Value(9.0), 1))}; invoke(t195157, NM(349), SITE(123253), t195158, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// arm3 98890
Value f13718(double x_83298, double y_83299, Value a2_83300, double L5_83301, double t_83302, double d_83303, Value P15_83291, Value bark2_83294, Value T6_83290, Value ends4_83296) { 
double X_83304 = (x_83298 + (std::sin(num(a2_83300)) * L5_83301)); double Y_83305 = (y_83299 + (std::cos(num(a2_83300)) * L5_83301));
(void)({ const Value t196559 = P15_83291; ({ const Value t196560[] = {listed({listed({Value((x_83298 - t_83302)), Value((y_83299 - 0.2))}), listed({Value((x_83298 + t_83302)), Value((y_83299 - 0.2))}), listed({Value((X_83304 + (t_83302 * 0.45))), Value(Y_83305)}), listed({Value((X_83304 - (t_83302 * 0.45))), Value(Y_83305)})}), bark2_83294, Value(false)}; invoke(t196559, NM(562), SITE(124138), t196560, uint32_t(3)); }); });
(void)({ const Value t196561 = P15_83291; ({ const Value t196562[] = {listed({listed({listed({Value((x_83298 - t_83302)), Value(y_83299)}), listed({Value((X_83304 - (t_83302 * 0.45))), Value(Y_83305)})}), listed({listed({Value((x_83298 + t_83302)), Value(y_83299)}), listed({Value((X_83304 + (t_83302 * 0.45))), Value(Y_83305)})})}), get(T6_83290, NM(49), SITE(124139)), Value(0.7)}; invoke(t196561, NM(210), SITE(124140), t196562, uint32_t(3)); }); });
(void)({ const Value t196563 = ends4_83296; ({ const Value t196564[] = {listed({Value(X_83304), Value(Y_83305)})}; invoke(t196563, NM(2), SITE(124141), t196564, uint32_t(1)); }); });
if (truthy(d_83303)) {
for (Walk t196565(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196565.next();) { Value e_83306 = t196565.now();
(void)f13718(X_83304, (Y_83305 - 0.05), Value(({ double t196568 = (num(a2_83300) * 0.7); (t196568 + (num(e_83306) * (0.55 + (0.2 * num(({ const Value t196566 = T6_83290; ({ const Value t196567[] = {lengthOf(ends4_83296, SITE(124142))}; invoke(t196566, NM(61), SITE(124143), t196567, uint32_t(1)); }); })))))); })), (L5_83301 * 0.56), (t_83302 * 0.46), (d_83303 - 1.0), P15_83291, bark2_83294, T6_83290, ends4_83296);
}
}
return undefined;
}
// q2 99451
Value f13776(double n3_83646, Value i_83635, Box* e_83638) { Globals& G = *now_; 
return ({ const Value t197751[] = {get(i_83635, NM(492), SITE(124987)), Value((870.0 + n3_83646)), e_83638->v}; call(G.hash_268, undefined, t197751, uint32_t(3)); });
}
// buyers 100236
Value w13834(const Call& c) { (void)c;     Value S44_83897 = c[0]; Value l_83898 = c[1]; 
return ({ const Value t198465 = S44_83897; ({ const Value t198466[] = {Value(function(w13835, "", 0, {l_83898, S44_83897}, 2))}; invoke(t198465, NM(233), SITE(125434), t198466, uint32_t(1)); }); });
}
// function 100615
Value w13893(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84072 = c.fn->held_()[0];  Value K2_84073 = c[0]; Value q2_84074 = c[1]; Value T6_84075 = c[2]; 
double n3_84076 = (1.0 + double(i32(({ Value t199059 = ({ const Value t199057 = T6_84075; ({ const Value t199058[] = {Value(1.0)}; invoke(t199057, NM(61), SITE(125774), t199058, uint32_t(1)); }); }); (num(t199059) * (less(lengthOf(l_84072, SITE(125775)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_84077 = double(i32(({ Value t199062 = ({ const Value t199060 = T6_84075; ({ const Value t199061[] = {Value(2.0)}; invoke(t199060, NM(61), SITE(125776), t199061, uint32_t(1)); }); }); (num(t199062) * num(lengthOf(l_84072, SITE(125777)))); })) | i32(0.0));
{ double e_84078 = 0.0;
for (; (e_84078 < n3_84076); (e_84078 = (e_84078 + 1.0))) {
(void)({ const Value t199064 = G.draw3_3167; const Value t199065 = element(t199064, element(l_84072, ({ double t199066 = (k_84077 + e_84078); Jmod(t199066, num(lengthOf(l_84072, SITE(125778)))); }))); ({ const Value t199067[] = {({ Value t199070 = ({ Value t199068 = get(q2_84074, NM(103), SITE(125779)); add(t199068, Value(((e_84078 - ((n3_84076 - 1.0) / 2.0)) * 5.6))); }); Value t199071 = get(q2_84074, NM(493), SITE(125780)); double t199072 = double(i32(({ double t199069 = (num(get(q2_84074, NM(495), SITE(125781))) * 5.0); (t199069 + (e_84078 * 3.0)); })) & i32(65535.0)); f3054(K2_84073, t199070, t199071, t199072, made(SHAPE(2076), {Value((-1.0))})); })}; call(t199065, t199064, t199067, uint32_t(1)); }); });
} }
return undefined;
}
// function 101122
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84441 = c[0]; 
return ({ const Value t199715[] = {add(s2_84441, Value(20.0))}; call(G.chir_3212, undefined, t199715, uint32_t(1)); });
}
// waterfall 101891
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84561 = c[0]; Value i_84562 = c[1]; Value T6_84563 = c[2]; 
const Value t199950 = T6_84563; needObject(t199950); Value r4_84564 = get(t199950, NM(61), SITE(126231)); Value P15_84565 = ({ const Value t199951[] = {K2_84561, get(T6_84563, NM(477), SITE(126232)), add(get(T6_84563, NM(8), SITE(126233)), Value(1.0)), get(T6_84563, NM(302), SITE(126234)), get(T6_84563, NM(49), SITE(126235))}; call(G.pen5_3186, undefined, t199951, uint32_t(5)); }); const Value t199952 = K2_84561; needObject(t199952); Value c2_84566 = get(t199952, NM(186), SITE(126236)); Value css12_84567 = get(t199952, NM(555), SITE(126237)); Value L5_84568 = get(t199952, NM(207), SITE(126238)); Value time_84569 = get(t199952, NM(502), SITE(126239)); double H7_84570 = (26.0 + (14.0 * num(({ const Value t199953[] = {Value(1.0)}; call(r4_84564, undefined, t199953, uint32_t(1)); })))); double W9_84571 = (118.0 + (46.0 * num(({ const Value t199954[] = {Value(4.0)}; call(r4_84564, undefined, t199954, uint32_t(1)); })))); double full_84572 = (0.6 + (0.4 * num(get(get(K2_84561, NM(501), SITE(126240)), NM(754), SITE(126241))))); double n3_84574 = (truthy(G.FINE2_3197) ? 44.0 : 24.0); Value wood5_84575 = ({ const Value t199955 = T6_84563; ({ const Value t199956[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t199955, NM(559), SITE(126242), t199956, uint32_t(1)); }); }); Value wood22_84576 = ({ const Value t199957 = T6_84563; ({ const Value t199958[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t199957, NM(559), SITE(126243), t199958, uint32_t(1)); }); }); Value deep4_84577 = ({ const Value t199959 = T6_84563; ({ const Value t199960[] = {listed({Value(58.0), Value(72.0), Value(46.0)})}; invoke(t199959, NM(559), SITE(126244), t199960, uint32_t(1)); }); }); Value face7_84578 = ({ const Value t199961 = T6_84563; ({ const Value t199962[] = {listed({Value(118.0), Value(110.0), Value(96.0)})}; invoke(t199961, NM(559), SITE(126245), t199962, uint32_t(1)); }); }); Value white2_84579 = ({ const Value t199963[] = {({ const Value t199964 = K2_84561; ({ const Value t199965[] = {get(L5_84568, NM(579), SITE(126246)), G.WHITE14_3176, Value((0.3 + (0.5 * num(get(L5_84568, NM(576), SITE(126247))))))}; invoke(t199964, NM(556), SITE(126248), t199965, uint32_t(3)); }); }), Value(0.94)}; call(css12_84567, undefined, t199963, uint32_t(2)); });
double side8_84580 = (less(({ const Value t199966[] = {Value(5.0)}; call(r4_84564, undefined, t199966, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value hill2_84582 = Value(array());
{ double e_84594 = 0.0;
for (; (e_84594 <= n3_84574); (e_84594 = (e_84594 + 1.0))) {
{
double u_84595 = (((e_84594 / n3_84574) * 2.0) - 1.0); Value k_84596 = ({ const Value t199968[] = {Value((1.0 - std::fabs(u_84595))), Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t199968, uint32_t(3)); });
(void)({ const Value t199969 = hill2_84582; ({ const Value t199970[] = {listed({Value(((u_84595 * W9_84571) + ((num(({ const Value t199971[] = {Value((100.0 + e_84594))}; call(r4_84564, undefined, t199971, uint32_t(1)); })) - 0.5) * 1.6))), Value(({ double t199975 = ({ double t199972 = f13998((u_84595 * W9_84571), K2_84561, i_84562); (t199972 + f13999(u_84595, H7_84570, side8_84580, i_84562)); }); (t199975 + (num(k_84596) * (2.4 + ({ double t199974 = (truthy(double(i32(e_84594) & i32(1.0))) ? 2.6 : 0.4); (t199974 * num(({ const Value t199973[] = {Value((140.0 + e_84594))}; call(r4_84564, undefined, t199973, uint32_t(1)); }))); })))); }))})}; invoke(t199969, NM(2), SITE(126249), t199970, uint32_t(1)); }); });
}
} }
{ double e_84597 = n3_84574;
for (; (e_84597 >= 0.0); (void)(e_84597 = (e_84597 - 3.0))) {
{
double a2_84598 = ((((e_84597 / n3_84574) * 2.0) - 1.0) * W9_84571);
(void)({ const Value t199977 = hill2_84582; ({ const Value t199978[] = {listed({Value(a2_84598), Value((f13998(a2_84598, K2_84561, i_84562) - 1.0))})}; invoke(t199977, NM(2), SITE(126250), t199978, uint32_t(1)); }); });
}
} }
(void)({ const double t199979 = 0.8; set(get(K2_84561, NM(186), SITE(126251)), NM(290), Value(t199979), SITE(126252)); t199979; });
(void)({ const Value t199980 = P15_84565; ({ const Value t199981[] = {hill2_84582, wood5_84575}; invoke(t199980, NM(562), SITE(126253), t199981, uint32_t(2)); }); });
{ double e_84599 = 0.0;
for (; (e_84599 < 18.0); (e_84599 = (e_84599 + 1.0))) {
{
double u_84600 = (((num(({ double t199984 = e_84599; add(Value(t199984), ({ const Value t199983[] = {Value((200.0 + e_84599))}; call(r4_84564, undefined, t199983, uint32_t(1)); })); })) / 18.0) * 1.3) - 0.65); double a2_84601 = (u_84600 * W9_84571);
if ((std::fabs(a2_84601) < 15.0)) {
continue;
}
(void)({ const Value t199985 = P15_84565; ({ const Value t199986[] = {({ const Value t199987[] = {({ Value t199988 = get(i_84562, NM(492), SITE(126254)); add(t199988, Value(e_84599)); }), Value(a2_84601), Value((({ double t199991 = f13998(a2_84601, K2_84561, i_84562); (t199991 + ({ double t199990 = f13999(u_84600, H7_84570, side8_84580, i_84562); (t199990 * (0.12 + (0.74 * num(({ const Value t199989[] = {Value((220.0 + e_84599))}; call(r4_84564, undefined, t199989, uint32_t(1)); }))))); })); }) + 1.0)), Value((4.0 + (4.0 * num(({ const Value t199992[] = {Value((240.0 + e_84599))}; call(r4_84564, undefined, t199992, uint32_t(1)); }))))), Value((2.0 + (1.6 * num(({ const Value t199993[] = {Value((260.0 + e_84599))}; call(r4_84564, undefined, t199993, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_3199, undefined, t199987, uint32_t(7)); }), (truthy(Jmod(e_84599, 3.0)) ? wood22_84576 : deep4_84577), Value(false)}; invoke(t199985, NM(562), SITE(126255), t199986, uint32_t(3)); }); });
}
} }
double top3_84583 = f13999(0.0, H7_84570, side8_84580, i_84562); Value rock3_84585 = Value(array()); double R6_84586 = (8.0 + (5.0 * num(({ const Value t199994[] = {Value(6.0)}; call(r4_84564, undefined, t199994, uint32_t(1)); }))));
{ double e_84603 = 0.0;
for (; (e_84603 <= 7.0); (e_84603 = (e_84603 + 1.0))) {
{
double v_84604 = (e_84603 / 7.0);
(void)({ const Value t199996 = rock3_84585; ({ const Value t199997[] = {listed({Value((-((R6_84586 * (0.62 + (0.8 * v_84604))) + (2.4 * (num(({ const Value t199998[] = {Value((20.0 + e_84603))}; call(r4_84564, undefined, t199998, uint32_t(1)); })) - 0.5))))), Value(((top3_84583 * (1.0 - v_84604)) - 0.4))})}; invoke(t199996, NM(2), SITE(126256), t199997, uint32_t(1)); }); });
}
} }
{ double e_84605 = 7.0;
for (; (e_84605 >= 0.0); (e_84605 = (e_84605 - 1.0))) {
{
double v_84606 = (e_84605 / 7.0);
(void)({ const Value t200000 = rock3_84585; ({ const Value t200001[] = {listed({Value(((R6_84586 * (0.56 + (0.9 * v_84606))) + (2.4 * (num(({ const Value t200002[] = {Value((30.0 + e_84605))}; call(r4_84564, undefined, t200002, uint32_t(1)); })) - 0.5)))), Value(((top3_84583 * (1.0 - v_84606)) - 0.4))})}; invoke(t200000, NM(2), SITE(126257), t200001, uint32_t(1)); }); });
}
} }
(void)({ const Value t200003 = P15_84565; ({ const Value t200004[] = {rock3_84585, face7_84578}; invoke(t200003, NM(562), SITE(126258), t200004, uint32_t(2)); }); });
Value l_84587 = Value(array());
{ double e_84607 = 0.0;
for (; (e_84607 < 10.0); (e_84607 = (e_84607 + 1.0))) {
{
double v_84608 = (0.1 + (0.085 * e_84607)); double d_84609 = (truthy(double(i32(e_84607) & i32(1.0))) ? 1.0 : (-1.0)); double a2_84610 = (d_84609 * (3.0 + ((R6_84586 - 3.0) * num(({ const Value t200006[] = {Value((40.0 + e_84607))}; call(r4_84564, undefined, t200006, uint32_t(1)); }))))); double b_84611 = (top3_84583 * (1.0 - v_84608));
(void)({ const Value t200007 = l_84587; ({ const Value t200008[] = {(truthy(Jmod(e_84607, 3.0)) ? listed({listed({Value(a2_84610), Value(b_84611)}), listed({Value((a2_84610 + (d_84609 * (3.0 + (3.0 * num(({ const Value t200009[] = {Value((50.0 + e_84607))}; call(r4_84564, undefined, t200009, uint32_t(1)); }))))))), Value((b_84611 - (0.7 * num(({ const Value t200010[] = {Value((60.0 + e_84607))}; call(r4_84564, undefined, t200010, uint32_t(1)); })))))})}) : listed({listed({Value(a2_84610), Value(b_84611)}), listed({Value((a2_84610 + (1.4 * (num(({ const Value t200011[] = {Value((50.0 + e_84607))}; call(r4_84564, undefined, t200011, uint32_t(1)); })) - 0.5)))), Value((b_84611 - (top3_84583 * 0.2)))})}))}; invoke(t200007, NM(2), SITE(126259), t200008, uint32_t(1)); }); });
}
} }
(void)({ const Value t200012 = P15_84565; ({ const Value t200013[] = {l_84587, ({ const Value t200014[] = {G.BLACK12_3178, Value(0.3)}; call(css12_84567, undefined, t200014, uint32_t(2)); }), Value(1.0)}; invoke(t200012, NM(210), SITE(126260), t200013, uint32_t(3)); }); });
Value L__84589 = Value(array()); Value R_2_84590 = Value(array());
for (Walk t200015(row({0.0, 0.12, 0.35, 0.38, 0.55, 0.69, 0.72, 0.88, 1.0})); t200015.next();) { Value v_84613 = t200015.now();
{
(void)({ const Value t200016 = L__84589; ({ const Value t200017[] = {listed({Value(({ double t200018 = f14000(v_84613, i_84562); (t200018 - f14001(v_84613, full_84572)); })), Value(((top3_84583 * (1.0 - num(v_84613))) + 0.2))})}; invoke(t200016, NM(2), SITE(126261), t200017, uint32_t(1)); }); });
(void)({ const Value t200019 = R_2_84590; ({ const Value t200020[] = {listed({Value(({ double t200021 = f14000(v_84613, i_84562); (t200021 + (f14001(v_84613, full_84572) * 1.08)); })), Value(((top3_84583 * (1.0 - num(v_84613))) + 0.2))})}; invoke(t200019, NM(1185), SITE(126262), t200020, uint32_t(1)); }); });
}
}
(void)({ const Value t200022 = P15_84565; ({ const Value t200023[] = {({ const Value t200024 = L__84589; ({ const Value t200025[] = {R_2_84590}; invoke(t200024, NM(358), SITE(126263), t200025, uint32_t(1)); }); }), white2_84579, Value(false)}; invoke(t200022, NM(562), SITE(126264), t200023, uint32_t(3)); }); });
Value s2_84591 = Value(array());
{ double g_84614 = 0.0;
for (; (g_84614 < 9.0); (g_84614 = (g_84614 + 1.0))) {
{
double u_84615 = ((((g_84614 + 0.5) / 9.0) * 2.0) - 1.0); double v_84616 = Jmod(num(({ double t200028 = (num(time_84569) * 0.3); add(Value(t200028), ({ const Value t200027[] = {Value(g_84614), Value(3.0)}; call(G.hash_268, undefined, t200027, uint32_t(2)); })); })), 1.0); double z_84617 = Jmin(1.0, (v_84616 + 0.1));
(void)({ const Value t200029 = s2_84591; ({ const Value t200030[] = {listed({listed({Value(({ double t200031 = f14000(Value(v_84616), i_84562); (t200031 + ((u_84615 * f14001(Value(v_84616), full_84572)) * 0.85)); })), Value((top3_84583 * (1.0 - v_84616)))}), listed({Value(({ double t200032 = f14000(Value(z_84617), i_84562); (t200032 + ((u_84615 * f14001(Value(z_84617), full_84572)) * 0.85)); })), Value((top3_84583 * (1.0 - z_84617)))})})}; invoke(t200029, NM(2), SITE(126265), t200030, uint32_t(1)); }); });
}
} }
(void)({ const Value t200033 = P15_84565; ({ const Value t200034[] = {s2_84591, ({ const Value t200035[] = {({ const Value t200036 = K2_84561; ({ const Value t200037[] = {get(L5_84568, NM(579), SITE(126266)), get(L5_84568, NM(104), SITE(126267)), Value(0.3)}; invoke(t200036, NM(556), SITE(126268), t200037, uint32_t(3)); }); }), Value(0.4)}; call(css12_84567, undefined, t200035, uint32_t(2)); }), Value(0.8)}; invoke(t200033, NM(210), SITE(126269), t200034, uint32_t(3)); }); });
(void)({ const Value t200038 = P15_84565; ({ const Value t200039[] = {({ const Value t200040[] = {get(i_84562, NM(492), SITE(126270)), Value(0.6), Value(0.2), Value((7.0 * full_84572)), Value(0.9), Value(13.0), Value(0.3)}; call(G.blob2_3199, undefined, t200040, uint32_t(7)); }), white2_84579, Value(false)}; invoke(t200038, NM(562), SITE(126271), t200039, uint32_t(3)); }); });
{ double e_84618 = 0.0;
for (; (e_84618 < 4.0); (e_84618 = (e_84618 + 1.0))) {
{
Value u_84619 = f417(time_84569, 0.07, e_84618, Value(4.0), undefined);
(void)({ const Value t200045 = ({ const Value t200042[] = {({ const Value t200043 = K2_84561; ({ const Value t200044[] = {get(L5_84568, NM(579), SITE(126272)), G.WHITE14_3176, Value((0.5 * num(get(L5_84568, NM(576), SITE(126273)))))}; invoke(t200043, NM(556), SITE(126274), t200044, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_84619) * M_PI))))}; call(css12_84567, undefined, t200042, uint32_t(2)); }); set(c2_84566, NM(27), t200045, SITE(126275)); t200045; });
(void)({ const Value t200046 = c2_84566; invoke(t200046, NM(119), SITE(126276), nullptr, uint32_t(0)); });
(void)({ const Value t200047 = c2_84566; ({ const Value t200048[] = {({ const Value t200049 = P15_84565; ({ const Value t200050[] = {Value(({ double t200051 = ((e_84618 - 1.5) * 3.4); (t200051 + (num(u_84619) * 3.0)); }))}; invoke(t200049, NM(477), SITE(126277), t200050, uint32_t(1)); }); }), ({ const Value t200052 = P15_84565; ({ const Value t200053[] = {Value((1.2 + (num(u_84619) * 5.0)))}; invoke(t200052, NM(560), SITE(126278), t200053, uint32_t(1)); }); }), Value(({ double t200054 = (3.0 + (num(u_84619) * 5.0)); (t200054 * num(get(T6_84563, NM(302), SITE(126279)))); })), Value(({ double t200055 = (1.4 + (num(u_84619) * 2.4)); (t200055 * num(get(T6_84563, NM(302), SITE(126280)))); })), Value(0.0), Value(0.0), Value(G.TAU41_3175)}; invoke(t200047, NM(324), SITE(126281), t200048, uint32_t(7)); }); });
(void)({ const Value t200056 = c2_84566; invoke(t200056, NM(204), SITE(126282), nullptr, uint32_t(0)); });
}
} }
{ double e_84620 = 0.0;
for (; (e_84620 < 8.0); (e_84620 = (e_84620 + 1.0))) {
{
double d_84621 = (truthy(double(i32(e_84620) & i32(1.0))) ? 1.0 : (-1.0)); double v_84622 = (double(i32(e_84620) >> (u32(1.0) & 31)) / 3.0);
(void)({ const Value t200058 = P15_84565; ({ const Value t200059[] = {({ const Value t200060[] = {({ Value t200061 = add(get(i_84562, NM(492), SITE(126283)), Value(40.0)); add(t200061, Value(e_84620)); }), Value((d_84621 * ((R6_84586 * (0.7 + (0.85 * v_84622))) + 2.0))), Value((((top3_84583 * (1.0 - v_84622)) * 0.96) + 1.0)), Value((3.4 + (1.8 * num(({ const Value t200062[] = {Value((80.0 + e_84620))}; call(r4_84564, undefined, t200062, uint32_t(1)); }))))), add(Value(2.0), ({ const Value t200063[] = {Value((90.0 + e_84620))}; call(r4_84564, undefined, t200063, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_3199, undefined, t200060, uint32_t(7)); }), (truthy(Jmod(e_84620, 3.0)) ? wood22_84576 : wood5_84575), Value(false)}; invoke(t200058, NM(562), SITE(126284), t200059, uint32_t(3)); }); });
}
} }
return undefined;
}
// squid 102364
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84915 = c[0]; Value i_84916 = c[1]; Value T6_84917 = c[2]; 
const Value t201085 = K2_84915; needObject(t201085); Value c2_84918 = get(t201085, NM(186), SITE(126946)); Value css12_84919 = get(t201085, NM(555), SITE(126947)); Value L5_84920 = get(t201085, NM(207), SITE(126948)); const Value t201086 = T6_84917; needObject(t201086); Value r4_84921 = get(t201086, NM(61), SITE(126949)); Value y_84922 = ({ const Value t201087 = K2_84915; ({ const Value t201088[] = {Value(0.0), get(i_84916, NM(493), SITE(126950))}; invoke(t201087, NM(593), SITE(126951), t201088, uint32_t(2)); }); }); double n3_84923 = 6.0;
{ double j_84924 = 0.0;
for (; (j_84924 < n3_84923); (j_84924 = (j_84924 + 1.0))) {
{
Value x_84925 = ({ Value t201093 = get(T6_84917, NM(477), SITE(126952)); add(t201093, Value(({ double t201092 = ({ double t201091 = ((j_84924 - (n3_84923 / 2.0)) * 240.0); (t201091 + (160.0 * num(({ const Value t201090[] = {Value(j_84924)}; call(r4_84921, undefined, t201090, uint32_t(1)); })))); }); (t201092 * num(get(T6_84917, NM(302), SITE(126953)))); }))); });
if (less(get(L5_84920, NM(65), SITE(126954)), Value(0.9), 0)) {
{
(void)({ const Value t201096 = ({ const Value t201094 = T6_84917; ({ const Value t201095[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t201094, NM(559), SITE(126955), t201095, uint32_t(1)); }); }); set(c2_84918, NM(27), t201096, SITE(126956)); t201096; });
(void)({ const Value t201097 = c2_84918; ({ const Value t201098[] = {Value((num(x_84925) - 2.4)), Value((num(y_84922) - 1.6)), Value(4.8), Value(1.8)}; invoke(t201097, NM(46), SITE(126957), t201098, uint32_t(4)); }); });
(void)({ const Value t201099 = c2_84918; ({ const Value t201100[] = {Value((num(x_84925) - 1.0)), Value((num(y_84922) - 3.4)), Value(1.0), Value(2.0)}; invoke(t201099, NM(46), SITE(126958), t201100, uint32_t(4)); }); });
}
}
if (less(get(L5_84920, NM(65), SITE(126959)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t201101[] = {K2_84915, x_84925, Value((num(y_84922) - 2.0)), Value(30.0), (less(({ const Value t201102[] = {Value((10.0 + j_84924))}; call(r4_84921, undefined, t201102, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_84920, NM(65), SITE(126960)))))}; call(G.glow3_3187, undefined, t201101, uint32_t(6)); });
(void)({ const Value t201104 = ({ const Value t201103[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_84920, NM(65), SITE(126961))}; call(css12_84919, undefined, t201103, uint32_t(2)); }); set(c2_84918, NM(27), t201104, SITE(126962)); t201104; });
(void)({ const Value t201105 = c2_84918; ({ const Value t201106[] = {Value((num(x_84925) - 1.8)), Value((num(y_84922) - 2.4)), Value(3.6), Value(1.8)}; invoke(t201105, NM(46), SITE(126963), t201106, uint32_t(4)); }); });
(void)({ const Value t201108 = ({ const Value t201107[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_84920, NM(65), SITE(126964)))))}; call(css12_84919, undefined, t201107, uint32_t(2)); }); set(c2_84918, NM(27), t201108, SITE(126965)); t201108; });
(void)({ const Value t201109 = c2_84918; ({ const Value t201110[] = {Value((num(x_84925) - 0.8)), add(y_84922, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t201109, NM(46), SITE(126966), t201110, uint32_t(4)); }); });
}
} }
return undefined;
}
// stall 102597
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85085 = c[0]; Value q2_85086 = c[1]; Value T6_85087 = c[2]; 
const Value t201612 = T6_85087; needObject(t201612); Value r4_85088 = get(t201612, NM(61), SITE(127277)); Value m3_85089 = get(t201612, NM(302), SITE(127278)); Value P15_85090 = ({ const Value t201613[] = {K2_85085, get(T6_85087, NM(7), SITE(127279)), get(T6_85087, NM(8), SITE(127280)), m3_85089, get(T6_85087, NM(190), SITE(127281))}; call(G.pen5_3186, undefined, t201613, uint32_t(5)); }); Value f3_85091 = get(T6_85087, NM(204), SITE(127282)); const Value t201614 = K2_85085; needObject(t201614); Value L5_85092 = get(t201614, NM(207), SITE(127283)); Value blue2_85093 = (less(({ const Value t201615[] = {Value(1.0)}; call(r4_85088, undefined, t201615, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201616 = T6_85087; ({ const Value t201617[] = {get(T6_85087, NM(7), SITE(127284)), get(T6_85087, NM(8), SITE(127285)), Value(2.0)}; invoke(t201616, NM(239), SITE(127286), t201617, uint32_t(3)); }); });
(void)({ const double t201618 = 0.9; set(get(K2_85085, NM(186), SITE(127287)), NM(290), Value(t201618), SITE(127288)); t201618; });
(void)({ const Value t201619 = P15_85090; ({ const Value t201620[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201621[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_85091, undefined, t201621, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_85089))))}; invoke(t201619, NM(210), SITE(127289), t201620, uint32_t(3)); }); });
(void)({ const Value t201622[] = {K2_85085, P15_85090, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201623[] = {blue2_85093}; call(f3_85091, undefined, t201623, uint32_t(1)); })}; call(G.tarp2_3250, undefined, t201622, uint32_t(6)); });
(void)({ const Value t201624 = K2_85085; ({ const Value t201625[] = {add(get(q2_85086, NM(103), SITE(127290)), Value(0.4)), add(get(q2_85086, NM(493), SITE(127291)), Value(0.4)), ({ Obj* t201626 = object(3); copyInto(t201626, ({ const Value t201627 = K2_85085; ({ const Value t201628[] = {get(q2_85086, NM(495), SITE(127292))}; invoke(t201627, NM(631), SITE(127293), t201628, uint32_t(1)); }); })); t201626->put(NM(361), TX(500)); t201626->put(NM(370), Value((-1.0))); Value{t201626}; })}; invoke(t201624, NM(505), SITE(127294), t201625, uint32_t(3)); }); });
if (equal(({ const Value t201629[] = {get(K2_85085, NM(500), SITE(127295)), get(q2_85086, NM(103), SITE(127296))}; call(G.peopleAt_991, undefined, t201629, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201630[] = {K2_85085, ({ const Value t201631 = K2_85085; ({ const Value t201632[] = {add(get(q2_85086, NM(103), SITE(127297)), Value(0.4)), add(get(q2_85086, NM(493), SITE(127298)), Value(0.4))}; invoke(t201631, NM(592), SITE(127299), t201632, uint32_t(2)); }); }), get(T6_85087, NM(8), SITE(127300)), m3_85089, Value(1.74), Value(0.27)}; call(G.cone4_3235, undefined, t201630, uint32_t(6)); });
}
(void)({ const Value t201633 = P15_85090; ({ const Value t201634[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201635[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_85091, undefined, t201635, uint32_t(1)); })}; invoke(t201633, NM(476), SITE(127301), t201634, uint32_t(5)); }); });
{ double j_85094 = 0.0;
for (; (j_85094 < 4.0); (j_85094 = (j_85094 + 1.0))) {
for (Walk t201637(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201637.next();) { const Value t201638 = listOf(t201637.now()); Value a2_85095 = element(t201638, 0.0); Value b_85096 = element(t201638, 1.0);
(void)({ const Value t201639 = P15_85090; ({ const Value t201640[] = {add(Value(((-1.55) + (j_85094 * 0.8))), a2_85095), add(Value(0.84), b_85096), Value(0.1), ({ const Value t201641[] = {({ Value t201643 = G.FRUIT3_3248; element(t201643, Jmod(num(({ double t201642 = j_85094; add(Value(t201642), get(q2_85086, NM(495), SITE(127302))); })), 5.0)); })}; call(f3_85091, undefined, t201641, uint32_t(1)); }), Value(less(m3_85089, Value(14.0), 1))}; invoke(t201639, NM(349), SITE(127303), t201640, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201644[] = {Value(2.0)}; call(r4_85088, undefined, t201644, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_85097 = 0.0;
for (; (e_85097 < 5.0); (e_85097 = (e_85097 + 1.0))) {
(void)({ const Value t201646 = P15_85090; ({ const Value t201647[] = {Value(((-2.7) + (e_85097 * 0.2))), Value((0.16 + (double(i32(e_85097) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201648[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_85091, undefined, t201648, uint32_t(1)); }), Value(less(m3_85089, Value(14.0), 1))}; invoke(t201646, NM(349), SITE(127304), t201647, uint32_t(5)); }); });
} }
}
if (less(get(L5_85092, NM(65), SITE(127305)), Value(0.01), 1)) {
(void)({ const Value t201649[] = {K2_85085, P15_85090, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3177, Value(1.0), Value(1.8)}; call(G.lampRow_3246, undefined, t201649, uint32_t(6)); });
}
if (less(({ const Value t201650[] = {Value(3.0)}; call(r4_85088, undefined, t201650, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201651[] = {K2_85085, add(get(q2_85086, NM(103), SITE(127306)), Value(3.6)), get(q2_85086, NM(493), SITE(127307)), get(q2_85086, NM(495), SITE(127308))}; call(G.scoot_3253, undefined, t201651, uint32_t(4)); });
}
return undefined;
}
// pupils 102752
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85196 = c[0]; Value q2_85197 = c[1]; Value T6_85198 = c[2]; 
double dir_85199 = (less(({ const Value t201962 = T6_85198; ({ const Value t201963[] = {Value(3.0)}; invoke(t201962, NM(61), SITE(127534), t201963, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85200 = (Jmod(({ double t201966 = (num(get(K2_85196, NM(502), SITE(127535))) * 2.6); (t201966 + (num(({ const Value t201964 = T6_85198; ({ const Value t201965[] = {Value(1.0)}; invoke(t201964, NM(61), SITE(127536), t201965, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_85201 = (3.0 + double(i32((num(({ const Value t201967 = T6_85198; ({ const Value t201968[] = {Value(2.0)}; invoke(t201967, NM(61), SITE(127537), t201968, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_85202 = double(i32((num(({ const Value t201969 = T6_85198; ({ const Value t201970[] = {Value(5.0)}; invoke(t201969, NM(61), SITE(127538), t201970, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_85203 = 0.0;
for (; (j_85203 < n3_85201); (j_85203 = (j_85203 + 1.0))) {
{
Value X_85204 = ({ Value t201974 = ({ Value t201972 = add(get(q2_85197, NM(103), SITE(127539)), Value((dir_85199 * u_85200))); add(t201972, Value((j_85203 * 2.3))); }); add(t201974, Value((0.4 * std::sin(({ double t201973 = (num(get(K2_85196, NM(502), SITE(127540))) * 0.4); (t201973 + j_85203); }))))); }); Value z_85205 = ({ Value t201975 = get(q2_85197, NM(493), SITE(127541)); add(t201975, Value((double(i32(j_85203) & i32(1.0)) * 0.5))); });
(void)({ const Value t201976 = K2_85196; ({ const Value t201977[] = {made(SHAPE(2081), {TX(2164), X_85204, Value(dir_85199), Value(2.6), Value(1.8), ({ Value t201978 = G.BIKES_3249; element(t201978, Jmod((k_85202 + j_85203), 7.0)); }), TX(12859), Value(u_85200), Value(1.0), Value(1.0)}), z_85205, get(get(K2_85196, NM(500), SITE(127542)), NM(42), SITE(127543))}; invoke(t201976, NM(1601), SITE(127544), t201977, uint32_t(3)); }); });
const Value t201980 = listOf(({ const Value t201979[] = {K2_85196, X_85204, z_85205}; call(G.foot4_3237, undefined, t201979, uint32_t(3)); })); Value x_85206 = element(t201980, 0.0); Value y_85207 = element(t201980, 1.0); Value m3_85208 = element(t201980, 2.0); Value P15_85209 = ({ const Value t201981[] = {K2_85196, x_85206, y_85207, m3_85208, get(T6_85198, NM(190), SITE(127545)), Value(dir_85199)}; call(G.pen5_3186, undefined, t201981, uint32_t(6)); }); double fl_85210 = (0.1 * std::sin(({ double t201982 = (num(get(K2_85196, NM(502), SITE(127546))) * 7.0); (t201982 + j_85203); })));
if (less(m3_85208, Value(4.0), 1)) {
{
(void)({ const Value t201983 = P15_85209; ({ const Value t201984[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_85210))}), listed({Value((-0.86)), Value((0.5 + fl_85210))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t201985 = T6_85198; ({ const Value t201986[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t201985, NM(204), SITE(127547), t201986, uint32_t(1)); }); })}; invoke(t201983, NM(562), SITE(127548), t201984, uint32_t(2)); }); });
if ((Jmod(j_85203, 2.0) == 0.0)) {
(void)({ const Value t201987[] = {K2_85196, add(x_85206, Value(((0.1 * num(m3_85208)) * dir_85199))), y_85207, m3_85208, Value(1.72), Value(0.24)}; call(G.cone4_3235, undefined, t201987, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// villagemosque 104770
Value w14180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86115 = c[0]; Value i_86116 = c[1]; Value T6_86117 = c[2]; 
const Value t204591 = T6_86117; needObject(t204591); Value r4_86118 = get(t204591, NM(61), SITE(129188)); Value P15_86119 = ({ const Value t204592[] = {K2_86115, T6_86117, Value((less(({ const Value t204593[] = {Value(1.0)}; call(r4_86118, undefined, t204593, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3266, undefined, t204592, uint32_t(4)); }); Value wall6_86120 = ({ const Value t204594 = T6_86117; ({ const Value t204595[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t204594, NM(559), SITE(129189), t204595, uint32_t(1)); }); }); Value green5_86121 = ({ const Value t204596 = T6_86117; ({ const Value t204597[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t204596, NM(559), SITE(129190), t204597, uint32_t(1)); }); }); Value gold2_86122 = ({ const Value t204598 = T6_86117; ({ const Value t204599[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t204598, NM(559), SITE(129191), t204599, uint32_t(1)); }); }); bool old3_86123 = less(({ const Value t204600[] = {Value(2.0)}; call(r4_86118, undefined, t204600, uint32_t(1)); }), Value(0.5), 0); const Value t204601 = K2_86115; needObject(t204601); Value L5_86124 = get(t204601, NM(207), SITE(129192));
(void)({ const Value t204602 = P15_86119; ({ const Value t204603[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t204604 = T6_86117; ({ const Value t204605[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t204604, NM(559), SITE(129193), t204605, uint32_t(1)); }); })}; invoke(t204602, NM(476), SITE(129194), t204603, uint32_t(5)); }); });
(void)({ const Value t204606 = P15_86119; ({ const Value t204607[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall6_86120}; invoke(t204606, NM(476), SITE(129195), t204607, uint32_t(5)); }); });
{ double e_86126 = 0.0;
for (; (e_86126 < 5.0); (e_86126 = (e_86126 + 1.0))) {
{
double a3_86127 = ((-7.0) + (e_86126 * 3.5));
(void)({ const Value t204609 = P15_86119; ({ const Value t204610[] = {listed({listed({Value((a3_86127 - 1.0)), Value(0.6)}), listed({Value((a3_86127 - 1.0)), Value(2.6)}), listed({Value((a3_86127 - 0.9)), Value(3.6), Value(a3_86127), Value(4.0)}), listed({Value((a3_86127 + 0.9)), Value(3.6), Value((a3_86127 + 1.0)), Value(2.6)}), listed({Value((a3_86127 + 1.0)), Value(0.6)})}), ((e_86126 == 2.0) ? ({ const Value t204611 = T6_86117; ({ const Value t204612[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t204611, NM(559), SITE(129196), t204612, uint32_t(1)); }); }) : ({ const Value t204613[] = {K2_86115, Value((0.1 + (0.1 * e_86126)))}; call(G.pane7_3185, undefined, t204613, uint32_t(2)); }))}; invoke(t204609, NM(747), SITE(129197), t204610, uint32_t(2)); }); });
}
} }
(void)({ const Value t204614 = P15_86119; ({ const Value t204615[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green5_86121}; invoke(t204614, NM(476), SITE(129198), t204615, uint32_t(5)); }); });
if (old3_86123) {
for (Walk t204616(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t204616.next();) { const Value t204617 = listOf(t204616.now()); Value w_86128 = element(t204617, 0.0); Value y_86129 = element(t204617, 1.0); Value h4_86130 = element(t204617, 2.0);
{
(void)({ const Value t204618 = P15_86119; ({ const Value t204619[] = {listed({listed({Value((-num(w_86128))), y_86129}), listed({Value(((-num(w_86128)) * 0.4)), add(y_86129, h4_86130)}), listed({Value((num(w_86128) * 0.4)), add(y_86129, h4_86130)}), listed({w_86128, y_86129})}), green5_86121}; invoke(t204618, NM(562), SITE(129199), t204619, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t204620 = P15_86119; ({ const Value t204621[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall6_86120}; invoke(t204620, NM(476), SITE(129200), t204621, uint32_t(5)); }); });
(void)({ const Value t204622 = P15_86119; ({ const Value t204623[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_86122}; invoke(t204622, NM(747), SITE(129201), t204623, uint32_t(2)); }); });
}
}
(void)({ const Value t204624 = P15_86119; ({ const Value t204625[] = {listed({listed({listed({Value(0.0), Value((old3_86123 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_86123 ? 14.0 : 13.4))})})}), gold2_86122, Value(1.3)}; invoke(t204624, NM(210), SITE(129202), t204625, uint32_t(3)); }); });
double a2_86125 = 13.0;
(void)({ const Value t204626 = P15_86119; ({ const Value t204627[] = {Value((a2_86125 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall6_86120}; invoke(t204626, NM(476), SITE(129203), t204627, uint32_t(5)); }); });
(void)({ const Value t204628 = P15_86119; ({ const Value t204629[] = {Value((a2_86125 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green5_86121}; invoke(t204628, NM(476), SITE(129204), t204629, uint32_t(5)); }); });
(void)({ const Value t204630 = P15_86119; ({ const Value t204631[] = {Value((a2_86125 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall6_86120}; invoke(t204630, NM(476), SITE(129205), t204631, uint32_t(5)); }); });
(void)({ const Value t204632 = P15_86119; ({ const Value t204633[] = {listed({listed({Value((a2_86125 - 1.1)), Value(15.6)}), listed({Value((a2_86125 - 1.2)), Value(17.2), Value(a2_86125), Value(18.4)}), listed({Value((a2_86125 + 1.2)), Value(17.2), Value((a2_86125 + 1.1)), Value(15.6)})}), (old3_86123 ? green5_86121 : gold2_86122)}; invoke(t204632, NM(747), SITE(129206), t204633, uint32_t(2)); }); });
(void)({ const Value t204634[] = {K2_86115, P15_86119, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t204635 = T6_86117; ({ const Value t204636[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204635, NM(559), SITE(129207), t204636, uint32_t(1)); }); })}; call(G.plant4_3240, undefined, t204634, uint32_t(6)); });
if (less(get(L5_86124, NM(65), SITE(129208)), Value(0.01), 1)) {
{
(void)({ const Value t204637[] = {K2_86115, ({ const Value t204638 = P15_86119; ({ const Value t204639[] = {Value(0.0)}; invoke(t204638, NM(477), SITE(129209), t204639, uint32_t(1)); }); }), ({ const Value t204640 = P15_86119; ({ const Value t204641[] = {Value(5.0)}; invoke(t204640, NM(560), SITE(129210), t204641, uint32_t(1)); }); }), Value((14.0 * num(get(T6_86117, NM(302), SITE(129211))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L5_86124, NM(65), SITE(129212)))))}; call(G.glow3_3187, undefined, t204637, uint32_t(6)); });
(void)({ const Value t204642[] = {K2_86115, P15_86119, listed({listed({listed({Value((a2_86125 - 1.7)), Value(12.9)}), listed({Value((a2_86125 + 1.7)), Value(12.9)})})}), get(G.NEON3_3181, NM(97), SITE(129213)), Value(1.2)}; call(G.tube6_3188, undefined, t204642, uint32_t(5)); });
(void)({ const Value t204643[] = {K2_86115, P15_86119, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_3263, Value(1.0), Value(2.6)}; call(G.lampRow_3246, undefined, t204643, uint32_t(6)); });
}
}
return undefined;
}
// cyclos 104863
Value w14190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86184 = c[0]; Value q2_86185 = c[1]; Value T6_86186 = c[2]; 
Value f3_86187 = get(T6_86186, NM(204), SITE(129315)); bool ride6_86188 = less(({ const Value t204800 = T6_86186; ({ const Value t204801[] = {Value(1.0)}; invoke(t204800, NM(61), SITE(129316), t204801, uint32_t(1)); }); }), Value(0.5), 0); double n3_86189 = (ride6_86188 ? 2.0 : 3.0);
{ double j_86190 = 0.0;
for (; (j_86190 < n3_86189); (j_86190 = (j_86190 + 1.0))) {
{
double dir_86191 = (less(({ const Value t204803 = T6_86186; ({ const Value t204804[] = {Value(2.0)}; invoke(t204803, NM(61), SITE(129317), t204804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86192 = (ride6_86188 ? (Jmod((Jmod(({ double t204808 = ({ double t204805 = (num(get(K2_86184, NM(502), SITE(129318))) * 1.9); (t204805 + (j_86190 * 5.0)); }); (t204808 + (num(({ const Value t204806 = T6_86186; ({ const Value t204807[] = {Value(3.0)}; invoke(t204806, NM(61), SITE(129319), t204807, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_86190 * 2.7) - 3.0)); Value X_86193 = add(get(q2_86185, NM(103), SITE(129320)), Value((dir_86191 * u_86192))); const Value t204810 = listOf(({ const Value t204809[] = {K2_86184, X_86193, get(q2_86185, NM(493), SITE(129321))}; call(G.foot4_3237, undefined, t204809, uint32_t(3)); })); Value x_86194 = element(t204810, 0.0); Value y_86195 = element(t204810, 1.0); Value m3_86196 = element(t204810, 2.0); Value P15_86197 = ({ const Value t204811[] = {K2_86184, x_86194, y_86195, m3_86196, get(T6_86186, NM(190), SITE(129322)), Value(dir_86191)}; call(G.pen5_3186, undefined, t204811, uint32_t(6)); }); Value a2_86198 = get(get(K2_86184, NM(186), SITE(129323)), NM(30), SITE(129324));
if (ride6_86188) {
(void)({ Value t204814 = get(K2_86184, NM(186), SITE(129325)); ({ const double t204813 = (num(a2_86198) * num(({ const Value t204812[] = {Value(std::fabs(u_86192)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t204812, uint32_t(3)); }))); set(t204814, NM(30), Value(t204813), SITE(129326)); t204813; }); });
}
(void)({ const double t204815 = 0.9; set(get(K2_86184, NM(186), SITE(129327)), NM(290), Value(t204815), SITE(129328)); t204815; });
for (Walk t204816(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t204816.next();) { const Value t204817 = listOf(t204816.now()); Value b_86200 = element(t204817, 0.0); Value R6_86201 = element(t204817, 1.0);
{
(void)({ const Value t204818 = P15_86197; ({ const Value t204819[] = {b_86200, R6_86201, R6_86201, null, Value(true)}; invoke(t204818, NM(349), SITE(129329), t204819, uint32_t(5)); }); });
if (less(m3_86196, Value(7.0), 1)) {
{ double e_86202 = 0.0;
for (; (e_86202 < 3.0); (e_86202 = (e_86202 + 1.0))) {
{
double g_86203 = ({ double t204822 = (({ double t204821 = e_86202; (t204821 * G.TAU42_3261); }) / 6.0); (t204822 + (ride6_86188 ? (u_86192 / num(R6_86201)) : 0.0)); });
(void)({ const Value t204823 = P15_86197; ({ const Value t204824[] = {listed({listed({listed({Value((num(b_86200) - (std::cos(g_86203) * num(R6_86201)))), Value((num(R6_86201) - (std::sin(g_86203) * num(R6_86201))))}), listed({add(b_86200, Value((std::cos(g_86203) * num(R6_86201)))), add(R6_86201, Value((std::sin(g_86203) * num(R6_86201))))})})}), ({ const Value t204825 = K2_86184; ({ const Value t204826[] = {get(K2_86184, NM(49), SITE(129330)), Value(0.4)}; invoke(t204825, NM(555), SITE(129331), t204826, uint32_t(2)); }); }), Value(0.5)}; invoke(t204823, NM(210), SITE(129332), t204824, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t204827 = P15_86197; ({ const Value t204828[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t204829[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_86187, undefined, t204829, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_86196))))}; invoke(t204827, NM(210), SITE(129333), t204828, uint32_t(3)); }); });
(void)({ const Value t204830 = P15_86197; ({ const Value t204831[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t204832[] = {({ Value t204834 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t204834, Jmod(double(i32(num(({ Value t204833 = get(q2_86185, NM(495), SITE(129334)); add(t204833, Value(j_86190)); }))) & i32(255.0)), 3.0)); })}; call(f3_86187, undefined, t204832, uint32_t(1)); })}; invoke(t204830, NM(747), SITE(129335), t204831, uint32_t(2)); }); });
(void)({ const Value t204835 = P15_86197; ({ const Value t204836[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t204837[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_86187, undefined, t204837, uint32_t(1)); })}; invoke(t204835, NM(747), SITE(129336), t204836, uint32_t(2)); }); });
if ((ride6_86188 || (j_86190 == 0.0))) {
{
(void)({ const Value t204838 = P15_86197; ({ const Value t204839[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t204840[] = {({ Value t204841 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t204841, double(i32(num(get(q2_86185, NM(495), SITE(129337)))) & i32(1.0))); })}; call(f3_86187, undefined, t204840, uint32_t(1)); })}; invoke(t204838, NM(562), SITE(129338), t204839, uint32_t(2)); }); });
(void)({ const Value t204842 = P15_86197; ({ const Value t204843[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t204844[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_86187, undefined, t204844, uint32_t(1)); })}; invoke(t204842, NM(349), SITE(129339), t204843, uint32_t(4)); }); });
}
}
double s2_86199 = (ride6_86188 ? (std::sin((u_86192 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t204845 = P15_86197; ({ const Value t204846[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_86199))}), listed({Value((-0.62)), Value((0.26 + s2_86199))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_86199))}), listed({Value((-0.54)), Value((0.26 - s2_86199))})})}), ({ const Value t204847[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_86187, undefined, t204847, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_86196))))}; invoke(t204845, NM(210), SITE(129340), t204846, uint32_t(3)); }); });
(void)({ const Value t204848 = P15_86197; ({ const Value t204849[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t204850[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86187, undefined, t204850, uint32_t(1)); })}; invoke(t204848, NM(562), SITE(129341), t204849, uint32_t(2)); }); });
(void)({ const Value t204851 = P15_86197; ({ const Value t204852[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t204853[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86187, undefined, t204853, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86196))))}; invoke(t204851, NM(210), SITE(129342), t204852, uint32_t(3)); }); });
if (less(m3_86196, Value(3.0), 1)) {
(void)({ const Value t204854[] = {K2_86184, ({ const Value t204855 = P15_86197; ({ const Value t204856[] = {Value((-0.6))}; invoke(t204855, NM(477), SITE(129343), t204856, uint32_t(1)); }); }), y_86195, m3_86196, Value(1.84), Value(0.24)}; call(G.cone4_3235, undefined, t204854, uint32_t(6)); });
}
(void)({ const Value t204857 = P15_86197; ({ const Value t204858[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t204859[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86187, undefined, t204859, uint32_t(1)); }), Value(false)}; invoke(t204857, NM(349), SITE(129344), t204858, uint32_t(5)); }); });
(void)({ const Value t204860 = a2_86198; set(get(K2_86184, NM(186), SITE(129345)), NM(30), t204860, SITE(129346)); t204860; });
}
} }
return undefined;
}
// tentsouk 106096
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86816 = c[0]; Value i_86817 = c[1]; Value T6_86818 = c[2]; 
const Value t206485 = T6_86818; needObject(t206485); Value r4_86819 = get(t206485, NM(61), SITE(130306)); Value P15_86820 = ({ const Value t206486[] = {K2_86816, T6_86818}; call(G.P02_3302, undefined, t206486, uint32_t(2)); });
{ double y_86821 = 1.0;
for (; (y_86821 >= 0.0); (y_86821 = (y_86821 - 1.0))) {
{ double e_86822 = 0.0;
for (; (e_86822 < 8.0); (e_86822 = (e_86822 + 1.0))) {
{
double a2_86823 = ({ double t206489 = ((-30.0) + (e_86822 * 7.6)); (t206489 + (y_86821 * 3.0)); }); double b_86824 = (y_86821 * 1.4); Value q2_86825 = ({ Value t206492 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206492, Jmod(num(({ double t206491 = ({ double t206490 = (e_86822 * 3.0); (t206490 + y_86821); }); add(Value(t206491), get(i_86817, NM(492), SITE(130307))); })), 4.0)); });
(void)({ const Value t206493 = P15_86820; ({ const Value t206494[] = {listed({listed({Value(a2_86823), Value((b_86824 + 1.6))}), listed({Value((a2_86823 + 1.4)), Value((b_86824 + 2.0)), Value((a2_86823 + 2.8)), Value((b_86824 + 3.2))}), listed({Value((a2_86823 + 4.2)), Value((b_86824 + 2.0)), Value((a2_86823 + 5.6)), Value((b_86824 + 1.6))})}), ({ const Value t206495 = T6_86818; ({ const Value t206496[] = {q2_86825}; invoke(t206495, NM(559), SITE(130308), t206496, uint32_t(1)); }); })}; invoke(t206493, NM(747), SITE(130309), t206494, uint32_t(2)); }); });
(void)({ const Value t206497 = P15_86820; ({ const Value t206498[] = {listed({listed({listed({Value(a2_86823), Value((b_86824 + 1.6))}), listed({Value((a2_86823 - 0.5)), Value(b_86824)})}), listed({listed({Value((a2_86823 + 5.6)), Value((b_86824 + 1.6))}), listed({Value((a2_86823 + 6.1)), Value(b_86824)})}), listed({listed({Value((a2_86823 + 2.8)), Value(b_86824)}), listed({Value((a2_86823 + 2.8)), Value((b_86824 + 3.0))})})}), ({ const Value t206499 = T6_86818; ({ const Value t206500[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206499, NM(559), SITE(130310), t206500, uint32_t(1)); }); }), Value(0.9)}; invoke(t206497, NM(210), SITE(130311), t206498, uint32_t(3)); }); });
if (!truthy(y_86821)) {
{ double k_86826 = 0.0;
for (; (k_86826 < 6.0); (k_86826 = (k_86826 + 1.0))) {
(void)({ const Value t206502 = P15_86820; ({ const Value t206503[] = {Value(((a2_86823 + 0.6) + (k_86826 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206504 = T6_86818; ({ const Value t206505[] = {({ Value t206507 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206507, Jmod(({ double t206506 = e_86822; (t206506 + double(i32(k_86826) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206504, NM(559), SITE(130312), t206505, uint32_t(1)); }); }), Value(less(get(T6_86818, NM(302), SITE(130313)), Value(3.0), 1))}; invoke(t206502, NM(349), SITE(130314), t206503, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206508[] = {K2_86816, ({ const Value t206509[] = {K2_86816, get(i_86817, NM(492), SITE(130315))}; call(G.day10_3092, undefined, t206509, uint32_t(2)); }), Value(function(w14277, "", 0, {K2_86816, i_86817}, 2))}; call(G.show_3094, undefined, t206508, uint32_t(3)); });
(void)({ r4_86819; undefined; });
return undefined;
}
// function 106435
Value w14309(const Call& c) { (void)c;   const Value K2_87052 = c.fn->held_()[0]; const Value i_87053 = c.fn->held_()[1]; const Value P15_87055 = c.fn->held_()[2];   
(void)({ const Value t207355 = K2_87052; ({ const Value t207356[] = {TX(1431), ({ Value t207357 = get(i_87053, NM(103), SITE(130810)); add(t207357, Value((num(get(P15_87055, NM(370), SITE(130811))) * 13.0))); }), Value((num(get(i_87053, NM(493), SITE(130812))) - 0.5)), made(SHAPE(2103), {Value(1.0), get(K2_87052, NM(502), SITE(130813)), TX(13179), Value(0.86)})}; invoke(t207355, NM(1156), SITE(130814), t207356, uint32_t(4)); }); });
(void)({ const Value t207358 = K2_87052; ({ const Value t207359[] = {TX(1431), ({ Value t207360 = get(i_87053, NM(103), SITE(130815)); add(t207360, Value((num(get(P15_87055, NM(370), SITE(130816))) * 16.6))); }), Value((num(get(i_87053, NM(493), SITE(130817))) - 0.5)), made(SHAPE(2104), {Value((-1.0)), add(get(K2_87052, NM(502), SITE(130818)), Value(2.0)), TX(11775), Value(0.86), Value(0.7)})}; invoke(t207358, NM(1156), SITE(130819), t207359, uint32_t(4)); }); });
(void)({ double t207362 = ({ Value t207361 = get(i_87053, NM(103), SITE(130820)); (num(t207361) - (num(get(P15_87055, NM(370), SITE(130821))) * 4.0)); }); double t207363 = (num(get(i_87053, NM(493), SITE(130822))) - 1.0); Value t207364 = get(i_87053, NM(492), SITE(130823)); f3275(K2_87052, Value(t207362), Value(t207363), t207364, get(P15_87055, NM(370), SITE(130824)), undefined); });
(void)({ double t207366 = ({ Value t207365 = get(i_87053, NM(103), SITE(130825)); (num(t207365) - (num(get(P15_87055, NM(370), SITE(130826))) * 5.4)); }); double t207367 = (num(get(i_87053, NM(493), SITE(130827))) - 1.0); Value t207368 = add(get(i_87053, NM(492), SITE(130828)), Value(1.0)); f3275(K2_87052, Value(t207366), Value(t207367), t207368, Value((-num(get(P15_87055, NM(370), SITE(130829))))), undefined); });
return undefined;
}
// function 106622
Value w14332(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87196 = num(c.fn->held_()[0]); const Value K2_87190 = c.fn->held_()[1]; const Value q2_87191 = c.fn->held_()[2]; const double dir_87193 = num(c.fn->held_()[3]); const Value u_87194 = c.fn->held_()[4]; const Value T6_87192 = c.fn->held_()[5];   
{ double j_87202 = 0.0;
for (; (j_87202 < n3_87196); (j_87202 = (j_87202 + 1.0))) {
(void)({ const Value t207683 = K2_87190; ({ const Value t207684[] = {TX(1609), ({ Value t207685 = get(q2_87191, NM(103), SITE(131058)); add(t207685, Value((dir_87193 * (num(u_87194) - (j_87202 * 3.0))))); }), ({ Value t207686 = get(q2_87191, NM(493), SITE(131059)); add(t207686, Value((Jmod(j_87202, 2.0) * 1.1))); }), made(SHAPE(2109), {Value(dir_87193), Value(({ double t207687 = (num(u_87194) * 1.6); (t207687 + j_87202); })), ({ Value t207688 = get(K2_87190, NM(502), SITE(131060)); add(t207688, Value(j_87202)); }), ({ Value t207690 = listed({TX(13183), TX(12871), TX(13207)}); element(t207690, Jmod(double(i32(num(({ double t207689 = j_87202; add(Value(t207689), get(q2_87191, NM(495), SITE(131061))); }))) & i32(255.0)), 3.0)); }), TX(13184)})}; invoke(t207683, NM(1156), SITE(131062), t207684, uint32_t(4)); }); });
} }
double X_87197 = (({ Value t207691 = get(q2_87191, NM(103), SITE(131063)); (num(t207691) - (dir_87193 * ((n3_87196 * 3.0) - num(u_87194)))); }) - (dir_87193 * 0.4));
(void)({ const Value t207692 = K2_87190; ({ const Value t207693[] = {Value(X_87197), Value((num(get(q2_87191, NM(493), SITE(131064))) - 0.3)), ({ Obj* t207694 = object(4); copyInto(t207694, ({ const Value t207695 = K2_87190; ({ const Value t207696[] = {get(q2_87191, NM(495), SITE(131065))}; invoke(t207695, NM(631), SITE(131066), t207696, uint32_t(1)); }); })); t207694->put(NM(370), Value(dir_87193)); t207694->put(NM(496), Value((num(u_87194) * 4.2))); t207694->put(NM(84), TX(1389)); Value{t207694}; })}; invoke(t207692, NM(505), SITE(131067), t207693, uint32_t(3)); }); });
const Value t207698 = listOf(({ const Value t207697[] = {K2_87190, Value(X_87197), Value((num(get(q2_87191, NM(493), SITE(131068))) - 0.3))}; call(G.foot4_3237, undefined, t207697, uint32_t(3)); })); Value x_87198 = element(t207698, 0.0); Value y_87199 = element(t207698, 1.0); Value m3_87200 = element(t207698, 2.0); Value P15_87201 = ({ const Value t207699[] = {K2_87190, x_87198, y_87199, m3_87200, get(T6_87192, NM(190), SITE(131069)), Value(dir_87193)}; call(G.pen5_3186, undefined, t207699, uint32_t(6)); });
(void)({ const Value t207700 = P15_87201; ({ const Value t207701[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207702 = T6_87192; ({ const Value t207703[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207702, NM(204), SITE(131070), t207703, uint32_t(1)); }); })}; invoke(t207700, NM(562), SITE(131071), t207701, uint32_t(2)); }); });
return undefined;
}
// clovemats 106640
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87209 = c[0]; Value q2_87210 = c[1]; Value T6_87211 = c[2]; 
Value P15_87212 = ({ const Value t207730[] = {K2_87209, get(T6_87211, NM(7), SITE(131094)), get(T6_87211, NM(8), SITE(131095)), get(T6_87211, NM(302), SITE(131096)), get(T6_87211, NM(190), SITE(131097))}; call(G.pen5_3186, undefined, t207730, uint32_t(5)); }); Value f3_87213 = get(T6_87211, NM(204), SITE(131098));
{ double e_87214 = 0.0;
for (; (e_87214 < 4.0); (e_87214 = (e_87214 + 1.0))) {
{
double a2_87215 = ((-5.0) + (e_87214 * 2.7));
(void)({ const Value t207732 = P15_87212; ({ const Value t207733[] = {listed({listed({Value(a2_87215), Value(0.0)}), listed({Value((a2_87215 + 0.5)), Value(0.34)}), listed({Value((a2_87215 + 2.7)), Value(0.34)}), listed({Value((a2_87215 + 2.3)), Value(0.0)})}), ({ const Value t207734[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87213, undefined, t207734, uint32_t(1)); })}; invoke(t207732, NM(562), SITE(131099), t207733, uint32_t(2)); }); });
(void)({ const Value t207735 = P15_87212; ({ const Value t207736[] = {listed({listed({Value((a2_87215 + 0.3)), Value(0.06)}), listed({Value((a2_87215 + 0.62)), Value(0.28)}), listed({Value((a2_87215 + 2.4)), Value(0.28)}), listed({Value((a2_87215 + 2.1)), Value(0.06)})}), ({ const Value t207737[] = {({ Value t207739 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t207739, Jmod(double(i32(num(({ double t207738 = e_87214; add(Value(t207738), get(q2_87210, NM(495), SITE(131100))); }))) & i32(255.0)), 4.0)); })}; call(f3_87213, undefined, t207737, uint32_t(1)); }), Value(false)}; invoke(t207735, NM(562), SITE(131101), t207736, uint32_t(3)); }); });
}
} }
(void)({ const Value t207740 = K2_87209; ({ const Value t207741[] = {Value((num(get(q2_87210, NM(103), SITE(131102))) - 2.4)), Value((num(get(q2_87210, NM(493), SITE(131103))) - 0.3)), ({ Obj* t207742 = object(3); copyInto(t207742, ({ const Value t207743 = K2_87209; ({ const Value t207744[] = {get(q2_87210, NM(495), SITE(131104))}; invoke(t207743, NM(631), SITE(131105), t207744, uint32_t(1)); }); })); t207742->put(NM(361), TX(1076)); t207742->put(NM(370), Value(1.0)); Value{t207742}; })}; invoke(t207740, NM(505), SITE(131106), t207741, uint32_t(3)); }); });
{ double e_87216 = 0.0;
for (; (e_87216 < 7.0); (e_87216 = (e_87216 + 1.0))) {
(void)({ const Value t207746 = P15_87212; ({ const Value t207747[] = {Value((6.6 + (Jmod(e_87216, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87216) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t207748[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87213, undefined, t207748, uint32_t(1)); })}; invoke(t207746, NM(349), SITE(131107), t207747, uint32_t(4)); }); });
} }
(void)({ const Value t207749 = K2_87209; ({ const Value t207750[] = {add(get(q2_87210, NM(103), SITE(131108)), Value(8.6)), get(q2_87210, NM(493), SITE(131109)), ({ Obj* t207751 = object(4); copyInto(t207751, ({ const Value t207752 = K2_87209; ({ const Value t207753[] = {add(get(q2_87210, NM(495), SITE(131110)), Value(1.0))}; invoke(t207752, NM(631), SITE(131111), t207753, uint32_t(1)); }); })); t207751->put(NM(361), TX(1320)); t207751->put(NM(801), TX(1384)); t207751->put(NM(370), Value((-1.0))); Value{t207751}; })}; invoke(t207749, NM(505), SITE(131112), t207750, uint32_t(3)); }); });
return undefined;
}
// roll3 106736
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87296 = c[0]; Value k_87297 = c[1]; Value X_87298 = c[2]; Value z_87299 = c[3]; 
return Value(({ double t207924 = ({ double t207922 = (num(({ const Value t207920[] = {sd_87296, k_87297, Value((num(X_87298) / ((num(z_87299) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t207920, uint32_t(3)); })) * 0.6); (t207922 + (num(({ const Value t207921[] = {sd_87296, add(k_87297, Value(40.0)), Value((num(X_87298) / ((num(z_87299) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t207921, uint32_t(3)); })) * 0.28)); }); (t207924 + (num(({ const Value t207923[] = {sd_87296, add(k_87297, Value(80.0)), Value((num(X_87298) / ((num(z_87299) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t207923, uint32_t(3)); })) * 0.12)); }));
}
// function 108263
Value w14446(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87551 = c.fn->held_()[0];   
return ({ const Value t208457[] = {S44_87551, Value(2.6), Value(1.0), made(SHAPE(56), {TX(498), Value((-1.0))})}; call(G.sit_3369, undefined, t208457, uint32_t(4)); });
}
// softly 108552
Value w14494(const Call& c) { (void)c;     Value z_87753 = c[0]; Value f3_87754 = c[1]; 
if (less(z_87753, Value(100.0), 0)) {
return ({ const Value t208884[] = {Value(0.0)}; call(f3_87754, undefined, t208884, uint32_t(1)); });
}
double r4_87755 = Jmin((num(z_87753) * 0.42), 520.0);
return Value((num(({ Value t208895 = ({ Value t208893 = ({ Value t208891 = ({ Value t208889 = ({ Value t208887 = ({ const Value t208885[] = {Value((-r4_87755))}; call(f3_87754, undefined, t208885, uint32_t(1)); }); add(t208887, ({ const Value t208886[] = {Value(((-r4_87755) * 0.6))}; call(f3_87754, undefined, t208886, uint32_t(1)); })); }); add(t208889, ({ const Value t208888[] = {Value(((-r4_87755) * 0.2))}; call(f3_87754, undefined, t208888, uint32_t(1)); })); }); add(t208891, ({ const Value t208890[] = {Value((r4_87755 * 0.2))}; call(f3_87754, undefined, t208890, uint32_t(1)); })); }); add(t208893, ({ const Value t208892[] = {Value((r4_87755 * 0.6))}; call(f3_87754, undefined, t208892, uint32_t(1)); })); }); add(t208895, ({ const Value t208894[] = {Value(r4_87755)}; call(f3_87754, undefined, t208894, uint32_t(1)); })); })) / 6.0));
}
// function 110417
Value w14617(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88352 = c.fn->held_()[0]; const Value w_88353 = c.fn->held_()[1]; const Value h4_88354 = c.fn->held_()[2];  Value u_88355 = c[0]; 
return listed({listed({Value((num(a2_88352) - (num(w_88353) * num(({ const Value t210435[] = {Value(0.6), Value(0.16), u_88355}; call(G.mix3_265, undefined, t210435, uint32_t(3)); }))))), Value((num(({ const Value t210436[] = {Value(2.6), Value(5.6), u_88355}; call(G.mix3_265, undefined, t210436, uint32_t(3)); })) * num(h4_88354)))}), listed({add(a2_88352, Value((num(w_88353) * num(({ const Value t210437[] = {Value(0.6), Value(0.16), u_88355}; call(G.mix3_265, undefined, t210437, uint32_t(3)); }))))), Value((num(({ const Value t210438[] = {Value(2.6), Value(5.6), u_88355}; call(G.mix3_265, undefined, t210438, uint32_t(3)); })) * num(h4_88354)))})});
}
// function 110453
Value w14620(const Call& c) { (void)c;     Value __88371 = c[0]; Value e_88372 = c[1]; 
return listed({Value(((-22.0) + (num(e_88372) * 1.32))), Value(6.1)});
}
// shop 111630
Value w14722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89099 = c[0]; Value i_89100 = c[1]; Value B14_89101 = c[2]; Value T6_89102 = c[3]; 
Value P15_89103 = ({ const Value t212747[] = {K2_89099, ({ const Value t212748 = B14_89101; ({ const Value t212749[] = {Value(0.0)}; invoke(t212748, NM(477), SITE(134092), t212749, uint32_t(1)); }); }), ({ const Value t212750 = B14_89101; ({ const Value t212751[] = {Value(0.0)}; invoke(t212750, NM(560), SITE(134093), t212751, uint32_t(1)); }); }), get(B14_89101, NM(302), SITE(134094)), get(T6_89102, NM(190), SITE(134095))}; call(G.pen5_3186, undefined, t212747, uint32_t(5)); }); const Value t212752 = K2_89099; needObject(t212752); Value c2_89104 = get(t212752, NM(186), SITE(134096)); Value L5_89105 = get(t212752, NM(207), SITE(134097)); Value mat5_89106 = Value(function(w14723, "mat5", 1, {K2_89099, T6_89102}, 2)); Value acc_89107 = f14723(get(T6_89102, NM(1084), SITE(134098)), K2_89099, T6_89102); Value r4_89108 = Value(function(w14724, "r4", 1, {i_89100}, 2));
(void)({ const double t212753 = 1.0; set(c2_89104, NM(290), Value(t212753), SITE(134099)); t212753; });
(void)({ const Value t212754 = P15_89103; ({ const Value t212755[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14723(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89099, T6_89102)}; invoke(t212754, NM(476), SITE(134100), t212755, uint32_t(5)); }); });
(void)({ const Value t212756 = P15_89103; ({ const Value t212757[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14723(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_89099, T6_89102)}; invoke(t212756, NM(562), SITE(134101), t212757, uint32_t(2)); }); });
(void)({ const Value t212758 = P15_89103; ({ const Value t212759[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_89107, Value(1.5)}; invoke(t212758, NM(210), SITE(134102), t212759, uint32_t(3)); }); });
(void)({ const Value t212760 = P15_89103; ({ const Value t212761[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_89107}; invoke(t212760, NM(476), SITE(134103), t212761, uint32_t(5)); }); });
(void)({ const Value t212762 = T6_89102; ({ const Value t212763[] = {B14_89101}; invoke(t212762, NM(673), SITE(134104), t212763, uint32_t(1)); }); });
(void)({ const Value t212764 = P15_89103; ({ const Value t212765[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14723(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_89099, T6_89102)}; invoke(t212764, NM(476), SITE(134105), t212765, uint32_t(5)); }); });
(void)({ const Value t212766 = P15_89103; ({ const Value t212767[] = {TX(11893), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t212768 = K2_89099; ({ const Value t212769[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t212768, NM(555), SITE(134106), t212769, uint32_t(1)); }); })}; invoke(t212766, NM(39), SITE(134107), t212767, uint32_t(5)); }); });
(void)({ const Value t212770 = P15_89103; ({ const Value t212771[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14723(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_89099, T6_89102)}; invoke(t212770, NM(476), SITE(134108), t212771, uint32_t(5)); }); });
(void)({ const Value t212772 = P15_89103; ({ const Value t212773[] = {TX(13398), Value(10.0), Value(1.3), Value(0.32), ({ const Value t212774 = K2_89099; ({ const Value t212775[] = {G.WHITE17_3422, Value(0.95)}; invoke(t212774, NM(555), SITE(134109), t212775, uint32_t(2)); }); })}; invoke(t212772, NM(39), SITE(134110), t212773, uint32_t(5)); }); });
(void)({ const Value t212776 = P15_89103; ({ const Value t212777[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14723(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_89099, T6_89102)}; invoke(t212776, NM(476), SITE(134111), t212777, uint32_t(5)); }); });
{ double e_89111 = 0.0;
for (; (e_89111 < 8.0); (e_89111 = (e_89111 + 1.0))) {
(void)({ const Value t212779 = P15_89103; ({ const Value t212780[] = {Value((3.36 + (e_89111 * 0.32))), Value(0.5), Value(0.15), f14723((truthy(double(i32(e_89111) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_89099, T6_89102), Value(false)}; invoke(t212779, NM(349), SITE(134112), t212780, uint32_t(5)); }); });
} }
(void)({ const Value t212781 = P15_89103; ({ const Value t212782[] = {({ Value t212783 = listed({TX(13449), TX(13450), TX(13451)}); element(t212783, Jmod(num(get(i_89100, NM(492), SITE(134113))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t212784 = K2_89099; ({ const Value t212785[] = {G.BLACK15_3424, Value(0.0)}; invoke(t212784, NM(555), SITE(134114), t212785, uint32_t(2)); }); })}; invoke(t212781, NM(39), SITE(134115), t212782, uint32_t(5)); }); });
(void)({ const Value t212786[] = {K2_89099, P15_89103, ({ Value t212787 = listed({TX(13452), TX(13450), TX(13451)}); element(t212787, Jmod(num(get(i_89100, NM(492), SITE(134116))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t212789 = G.NEON3_3181; element(t212789, ({ Value t212788 = G.TUBES_3428; element(t212788, Jmod(num(get(i_89100, NM(492), SITE(134117))), 3.0)); })); })}; call(G.neonText2_3189, undefined, t212786, uint32_t(7)); });
(void)({ Value t212790 = get(i_89100, NM(492), SITE(134118)); f3303(K2_89099, P15_89103, Value((-12.0)), Value(8.6), t212790, f14723(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89099, T6_89102), undefined); });
(void)({ Value t212791 = add(get(i_89100, NM(492), SITE(134119)), Value(1.0)); f3303(K2_89099, P15_89103, Value(13.0), Value(7.0), t212791, f14723(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_89099, T6_89102), undefined); });
(void)({ const Value t212792 = G.littles9_3471; ({ const Value t212793[] = {K2_89099, made(SHAPE(2091), {get(i_89100, NM(492), SITE(134120)), add(get(i_89100, NM(103), SITE(134121)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t212794 = P15_89103; ({ const Value t212795[] = {Value(11.6)}; invoke(t212794, NM(477), SITE(134122), t212795, uint32_t(1)); }); }), ({ const Value t212796 = P15_89103; ({ const Value t212797[] = {Value(0.0)}; invoke(t212796, NM(560), SITE(134123), t212797, uint32_t(1)); }); }), get(B14_89101, NM(302), SITE(134124)), get(T6_89102, NM(190), SITE(134125)), mat5_89106, Value(function(w14725, "shade", 0, {}, 0)), r4_89108})}; invoke(t212792, NM(3340), SITE(134126), t212793, uint32_t(3)); }); });
return undefined;
}
// function 111856
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value i_89218 = c[0]; 
return ({ Value t213023 = G.SHORES2_3511; element(t213023, get(i_89218, NM(478), SITE(134266))); });
}
// newstower 112535
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89373 = c[0]; Value i_89374 = c[1]; Value T6_89375 = c[2]; 
Value P15_89376 = ({ const Value t213349[] = {K2_89373, i_89374, T6_89375}; call(G.PT3_3497, undefined, t213349, uint32_t(3)); }); Value mat5_89377 = ({ const Value t213350[] = {K2_89373}; call(G.near6_3183, undefined, t213350, uint32_t(1)); }); Value wall6_89378 = ({ const Value t213351[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89377, undefined, t213351, uint32_t(1)); }); Value rim4_89379 = ({ const Value t213352[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89377, undefined, t213352, uint32_t(1)); }); Value dk_89380 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t213353[] = {K2_89373, P15_89376, i_89374, Value((-40.0)), Value(40.0), mat5_89377}; call(G.quay2_3502, undefined, t213353, uint32_t(6)); });
(void)({ const Value t213354 = P15_89376; ({ const Value t213355[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89378}; invoke(t213354, NM(476), SITE(134409), t213355, uint32_t(5)); }); });
(void)({ const Value t213356 = P15_89376; ({ const Value t213357[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89379}; invoke(t213356, NM(476), SITE(134410), t213357, uint32_t(5)); }); });
(void)({ const Value t213358[] = {K2_89373, P15_89376, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89380, Value(double(i32(num(get(i_89374, NM(492), SITE(134411)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3505, undefined, t213358, uint32_t(12)); });
{ double e_89381 = 0.0;
for (; (e_89381 < 7.0); (e_89381 = (e_89381 + 1.0))) {
{
double x_89382 = ((-21.0) + (e_89381 * 7.0));
(void)({ const Value t213360 = P15_89376; ({ const Value t213361[] = {listed({listed({Value((x_89382 - 1.5)), Value(0.1)}), listed({Value((x_89382 - 1.5)), Value(3.0)}), listed({Value((x_89382 - 1.4)), Value(4.4), Value(x_89382), Value(4.5)}), listed({Value((x_89382 + 1.4)), Value(4.4), Value((x_89382 + 1.5)), Value(3.0)}), listed({Value((x_89382 + 1.5)), Value(0.1)})}), ({ const Value t213362 = K2_89373; ({ const Value t213363[] = {({ const Value t213364 = K2_89373; ({ const Value t213365[] = {({ const Value t213366 = get(K2_89373, NM(207), SITE(134412)); ({ const Value t213367[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t213366, NM(193), SITE(134413), t213367, uint32_t(1)); }); }), G.WARM19_3489, Value((0.7 * num(get(get(K2_89373, NM(207), SITE(134414)), NM(65), SITE(134415)))))}; invoke(t213364, NM(556), SITE(134416), t213365, uint32_t(3)); }); })}; invoke(t213362, NM(555), SITE(134417), t213363, uint32_t(1)); }); })}; invoke(t213360, NM(747), SITE(134418), t213361, uint32_t(2)); }); });
}
} }
(void)({ const Value t213368 = P15_89376; ({ const Value t213369[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89378}; invoke(t213368, NM(476), SITE(134419), t213369, uint32_t(5)); }); });
(void)({ const Value t213370[] = {K2_89373, P15_89376, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89380, Value(double(i32(num(add(get(i_89374, NM(492), SITE(134420)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3505, undefined, t213370, uint32_t(12)); });
(void)({ const Value t213371 = P15_89376; ({ const Value t213372[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89379}; invoke(t213371, NM(476), SITE(134421), t213372, uint32_t(5)); }); });
(void)({ const Value t213373 = P15_89376; ({ const Value t213374[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89378}; invoke(t213373, NM(476), SITE(134422), t213374, uint32_t(5)); }); });
for (Walk t213375(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t213375.next();) { Value x_89383 = t213375.now();
(void)({ const Value t213376 = P15_89376; ({ const Value t213377[] = {listed({listed({Value((num(x_89383) - 1.2)), Value(53.0)}), listed({Value((num(x_89383) - 1.2)), Value(57.6)}), listed({Value((num(x_89383) - 1.0)), Value(59.4), x_89383, Value(59.5)}), listed({add(x_89383, Value(1.0)), Value(59.4), add(x_89383, Value(1.2)), Value(57.6)}), listed({add(x_89383, Value(1.2)), Value(53.0)})}), ({ const Value t213378[] = {K2_89373, Value((0.2 + (num(x_89383) * 0.05)))}; call(G.pane7_3185, undefined, t213378, uint32_t(2)); })}; invoke(t213376, NM(747), SITE(134423), t213377, uint32_t(2)); }); });
}
(void)({ const Value t213379 = P15_89376; ({ const Value t213380[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89379}; invoke(t213379, NM(476), SITE(134424), t213380, uint32_t(5)); }); });
(void)({ const Value t213381 = P15_89376; ({ const Value t213382[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89378}; invoke(t213381, NM(476), SITE(134425), t213382, uint32_t(5)); }); });
(void)({ const Value t213383 = P15_89376; ({ const Value t213384[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89378}; invoke(t213383, NM(476), SITE(134426), t213384, uint32_t(5)); }); });
(void)({ const Value t213385 = P15_89376; ({ const Value t213386[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t213387[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89377, undefined, t213387, uint32_t(1)); })}; invoke(t213385, NM(747), SITE(134427), t213386, uint32_t(2)); }); });
(void)({ const Value t213388 = P15_89376; ({ const Value t213389[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t213390[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89377, undefined, t213390, uint32_t(1)); }), Value(1.2)}; invoke(t213388, NM(210), SITE(134428), t213389, uint32_t(3)); }); });
for (Walk t213391(listed({Value((-10.6)), Value(10.6)})); t213391.next();) { Value x_89384 = t213391.now();
(void)({ const Value t213392 = P15_89376; ({ const Value t213393[] = {listed({listed({Value((num(x_89384) - 0.8)), Value(51.8)}), listed({Value((num(x_89384) - 0.5)), Value(55.0)}), listed({x_89384, Value(56.6)}), listed({add(x_89384, Value(0.5)), Value(55.0)}), listed({add(x_89384, Value(0.8)), Value(51.8)})}), rim4_89379}; invoke(t213392, NM(562), SITE(134429), t213393, uint32_t(2)); }); });
}
(void)({ const Value t213394 = P15_89376; ({ const Value t213395[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t213396[] = {K2_89373, Value(0.08)}; call(G.dark3_3498, undefined, t213396, uint32_t(2)); }), Value(false)}; invoke(t213394, NM(562), SITE(134430), t213395, uint32_t(3)); }); });
if (less(get(get(K2_89373, NM(207), SITE(134431)), NM(65), SITE(134432)), Value(0.01), 1)) {
{
(void)({ const Value t213397[] = {K2_89373, ({ const Value t213398 = P15_89376; ({ const Value t213399[] = {Value(0.0)}; invoke(t213398, NM(477), SITE(134433), t213399, uint32_t(1)); }); }), ({ const Value t213400 = P15_89376; ({ const Value t213401[] = {Value(56.0)}; invoke(t213400, NM(560), SITE(134434), t213401, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89376, NM(302), SITE(134435))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89373, NM(207), SITE(134436)), NM(65), SITE(134437)))))}; call(G.glow3_3187, undefined, t213397, uint32_t(6)); });
(void)({ const Value t213402[] = {K2_89373, ({ const Value t213403 = P15_89376; ({ const Value t213404[] = {Value(0.0)}; invoke(t213403, NM(477), SITE(134438), t213404, uint32_t(1)); }); }), ({ const Value t213405 = P15_89376; ({ const Value t213406[] = {Value(30.0)}; invoke(t213405, NM(560), SITE(134439), t213406, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89376, NM(302), SITE(134440))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89373, NM(207), SITE(134441)), NM(65), SITE(134442)))))}; call(G.glow3_3187, undefined, t213402, uint32_t(6)); });
}
}
for (Walk t213407(listed({Value((-34.0)), Value(34.0)})); t213407.next();) { Value x_89385 = t213407.now();
(void)({ double t213409 = double(i32(num(add(get(i_89374, NM(492), SITE(134443)), x_89385))) & i32(1023.0)); f3303(K2_89373, P15_89376, x_89385, Value(15.0), Value(t213409), ({ const Value t213408[] = {G.LEAF2_3492}; call(mat5_89377, undefined, t213408, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// mareandfoal 113837
Value w14902(const Call& c) { (void)c;     Value K2_90301 = c[0]; Value q2_90302 = c[1]; Value T6_90303 = c[2]; 
double d_90304 = (less(({ const Value t216408 = T6_90303; ({ const Value t216409[] = {Value(1.0)}; invoke(t216408, NM(61), SITE(136049), t216409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90305 = ({ Value t216410 = listed({TX(12512), TX(12513), TX(13369), TX(2277)}); element(t216410, Jmod(double(i32(num(get(q2_90302, NM(495), SITE(136050)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t216411 = K2_90301; ({ const Value t216412[] = {TX(1431), get(q2_90302, NM(103), SITE(136051)), get(q2_90302, NM(493), SITE(136052)), made(SHAPE(1929), {Value(d_90304), Value(((std::sin((num(get(K2_90301, NM(502), SITE(136053))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90305, TX(1022), get(K2_90301, NM(502), SITE(136054))})}; invoke(t216411, NM(1156), SITE(136055), t216412, uint32_t(4)); }); });
(void)({ const Value t216413 = K2_90301; ({ const Value t216414[] = {TX(1431), add(get(q2_90302, NM(103), SITE(136056)), Value((2.8 * d_90304))), Value((num(get(q2_90302, NM(493), SITE(136057))) - 0.6)), made(SHAPE(2134), {Value((-d_90304)), Value(0.0), Value(0.56), TX(13487), TX(13488), Value((num(get(K2_90301, NM(502), SITE(136058))) * 2.0))})}; invoke(t216413, NM(1156), SITE(136059), t216414, uint32_t(4)); }); });
if (less(({ const Value t216415 = T6_90303; ({ const Value t216416[] = {Value(3.0)}; invoke(t216415, NM(61), SITE(136060), t216416, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t216417 = K2_90301; ({ const Value t216418[] = {TX(1431), Value((num(get(q2_90302, NM(103), SITE(136061))) - (6.0 * d_90304))), add(get(q2_90302, NM(493), SITE(136062)), Value(5.0)), made(SHAPE(1929), {Value(d_90304), Value(1.0), TX(840), TX(938), add(get(K2_90301, NM(502), SITE(136063)), Value(2.0))})}; invoke(t216417, NM(1156), SITE(136064), t216418, uint32_t(4)); }); });
}
return undefined;
}
// function 114378
Value w14960(const Call& c) { (void)c;     Value q2_90535 = c[0]; 
return Value((!equal(element(q2_90535, 0.0), TX(13512)) && !equal(element(q2_90535, 0.0), TX(1474))));
}
// function 114697
Value w14979(const Call& c) { (void)c;     Value e_90554 = c[0]; 
return Value(less(get(get(e_90554, NM(501), SITE(136369)), NM(489), SITE(136370)), Value(0.3), 0));
}
// function 114778
Value w14985(const Call& c) { (void)c;     Value e_90560 = c[0]; 
return Value(less(get(e_90560, NM(65), SITE(136377)), Value(0.3), 1));
}
// text 115755
Value w15068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90851 = c[0]; Value x_90852 = c[1]; Value y_90853 = c[2]; Value h4_90854 = c[3]; Value v_90855 = c[4]; Value t217392 = c[5]; if (t217392.undef()) t217392 = Value(700.0); Value w_90856 = t217392; Value t217393 = c[6]; if (t217393.undef()) t217393 = TX(11); Value al_90857 = t217393; 
const Value t217394 = self; needObject(t217394); Value c2_90858 = get(t217394, NM(186), SITE(136720));
(void)({ const Value t217395 = c2_90858; invoke(t217395, NM(35), SITE(136721), nullptr, uint32_t(0)); });
(void)({ const Value t217396 = c2_90858; ({ const Value t217397[] = {x_90852, y_90853}; invoke(t217396, NM(187), SITE(136722), t217397, uint32_t(2)); }); });
(void)({ const Value t217398 = c2_90858; ({ const Value t217399[] = {Value(1.0), Value((-1.0))}; invoke(t217398, NM(188), SITE(136723), t217399, uint32_t(2)); }); });
(void)({ const Value t217400 = glue({w_90856, TX(67), h4_90854, TX(5374)}); set(c2_90858, NM(26), t217400, SITE(136724)); t217400; });
(void)({ const Value t217401 = al_90857; set(c2_90858, NM(31), t217401, SITE(136725)); t217401; });
if (truthy(get(self, NM(126), SITE(136726)))) {
{
(void)({ const Value t217403 = ({ const Value t217402[] = {v_90855, Value(0.8)}; call(G.css3_3634, undefined, t217402, uint32_t(2)); }); set(c2_90858, NM(37), t217403, SITE(136727)); t217403; });
(void)({ const double t217404 = 5.0; set(c2_90858, NM(25), Value(t217404), SITE(136728)); t217404; });
}
}
(void)({ const Value t217407 = ({ const Value t217405 = self; ({ const Value t217406[] = {v_90855, Value(1.0), Value(0.8)}; invoke(t217405, NM(220), SITE(136729), t217406, uint32_t(3)); }); }); set(c2_90858, NM(27), t217407, SITE(136730)); t217407; });
(void)({ const Value t217408 = c2_90858; ({ const Value t217409[] = {t_90851, Value(0.0), Value(0.0)}; invoke(t217408, NM(33), SITE(136731), t217409, uint32_t(3)); }); });
(void)({ const Value t217410 = c2_90858; invoke(t217410, NM(40), SITE(136732), nullptr, uint32_t(0)); });
return undefined;
}
// stall 116668
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91416 = c[0]; 
(void)({ const Value t218648 = E2_91416; ({ const Value t218649[] = {TX(12665), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91416, NM(495), SITE(137311)))), 5.0))}; invoke(t218648, NM(716), SITE(137312), t218649, uint32_t(6)); }); });
if (less(get(E2_91416, NM(1136), SITE(137313)), Value(0.2), 1)) {
{
(void)({ const Value t218650 = E2_91416; ({ const Value t218651[] = {Value(1.0), Value(0.5), made(SHAPE(2159), {({ Value t218652 = listed({TX(4243), TX(497), TX(1375)}); element(t218652, Jmod(std::fabs(num(get(E2_91416, NM(495), SITE(137314)))), 3.0)); }), Value((-1.0)), TX(488), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218650, NM(425), SITE(137315), t218651, uint32_t(5)); }); });
if (less(({ const Value t218653 = E2_91416; ({ const Value t218654[] = {Value(4.0)}; invoke(t218653, NM(61), SITE(137316), t218654, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218655 = E2_91416; ({ const Value t218656[] = {Value(2.0), Value((-1.4)), made(SHAPE(2148), {TX(499), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218655, NM(425), SITE(137317), t218656, uint32_t(5)); }); });
}
if (less(({ const Value t218657 = E2_91416; ({ const Value t218658[] = {Value(5.0)}; invoke(t218657, NM(61), SITE(137318), t218658, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218659 = E2_91416; ({ const Value t218660[] = {Value(3.0), Value(1.5), made(SHAPE(56), {TX(925), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218659, NM(425), SITE(137319), t218660, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218661[] = {E2_91416, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3679, undefined, t218661, uint32_t(4)); });
return undefined;
}
// half6 118613
double f15268(Value z_91682, Value q2_91666) { 
return std::sqrt(Jmax(0.0, ({ double t219151 = ({ Value t219149 = get(q2_91666, NM(329), SITE(137691)); (num(t219149) * num(get(q2_91666, NM(329), SITE(137692)))); }); (t219151 - Jpow(({ double t219150 = (60.0 - num(z_91682)); (t219150 - num(get(q2_91666, NM(1750), SITE(137693)))); }), 2.0)); })));
}
// round10 118749
Value w15279(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91691 = c[0]; Value r4_91692 = c[1]; 
(void)({ const Value t219163 = c2_91691; invoke(t219163, NM(119), SITE(137705), nullptr, uint32_t(0)); });
(void)({ const Value t219164 = c2_91691; ({ const Value t219165[] = {Value(0.0), Value(0.0), r4_91692, Value(0.0), Value(G.TAU50_3738)}; invoke(t219164, NM(275), SITE(137706), t219165, uint32_t(5)); }); });
return undefined;
}
// quadOf 119498
Value w15314(const Call& c) { (void)c;     Value K2_91855 = c[0]; Value X_91856 = c[1]; 
Value G23_91857 = ({ const Value t219573 = get(K2_91855, NM(500), SITE(137889)); ({ const Value t219574[] = {X_91856}; invoke(t219573, NM(42), SITE(137890), t219574, uint32_t(1)); }); }); Value p_91858 = Value(function(w15315, "p", 2, {K2_91855, X_91856, G23_91857}, 2));
return made(SHAPE(2183), {G23_91857, p_91858, Value(function(w15316, "quad", 5, {K2_91855, p_91858, X_91856, G23_91857}, 2))});
}
// L_ 121297
Value f15438(Value u_92572, Value A3_92567, Value B14_92568) { Globals& G = *now_; 
return listed({({ const Value t221609[] = {element(A3_92567, 0.0), element(B14_92568, 0.0), u_92572}; call(G.mix3_265, undefined, t221609, uint32_t(3)); }), Value(({ Value t221612 = add(({ const Value t221610[] = {element(A3_92567, 1.0), element(B14_92568, 1.0), u_92572}; call(G.mix3_265, undefined, t221610, uint32_t(3)); }), Value(1.0)); (num(t221612) - ({ double t221611 = (20.0 * num(u_92572)); (t221611 * (1.0 - num(u_92572))); })); }))});
}
// function 121361
Value w15445(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92625 = c.fn->held_()[0]; const Value sd_92624 = c.fn->held_()[1]; const Value k_92626 = c.fn->held_()[2];  Value __92627 = c[0]; Value e_92628 = c[1]; 
double a2_92629 = ({ double t221723 = (num(e_92628) / num(n3_92625)); (t221723 * G.TAU53_3838); }); double r4_92630 = (0.78 + (0.34 * num(({ const Value t221724[] = {sd_92624, e_92628, k_92626}; call(G.hash_268, undefined, t221724, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92629) * r4_92630)), Value(((std::sin(a2_92629) * r4_92630) * 0.86))});
}
// function 121724
Value w15480(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_92821 = c.fn->held_()[0];  Value X_92822 = c[0]; Value z_92823 = c[1]; Value base11_92824 = c[2]; Value k_92825 = c[3]; Value sd_92826 = c[4]; Value w_92827 = c[5]; 
Value h4_92828 = ({ const Value t222193[] = {X_92822, z_92823, base11_92824, k_92825, sd_92826}; call(f3_92821, undefined, t222193, uint32_t(5)); });
if (!truthy(w_92827)) {
return h4_92828;
}
Value q2_92829 = (less(z_92823, Value(2400.0), 0) ? ({ const Value t222194[] = {w_92827, X_92822, ((equal(k_92825, Value(706.0)) || equal(k_92825, Value(711.0))) ? Value((63.7 - num(z_92823))) : z_92823)}; call(G.levelled_3630, undefined, t222194, uint32_t(3)); }) : Value(0.0));
if (less(q2_92829, Value(0.0), 1)) {
(void)(h4_92828 = ({ const Value t222195[] = {h4_92828, Value((num(base11_92824) - 0.35)), q2_92829}; call(G.mix3_265, undefined, t222195, uint32_t(3)); }));
}
Value m3_92830 = ({ const Value t222196[] = {w_92827, X_92822}; call(G.massifAt_3631, undefined, t222196, uint32_t(2)); });
if (less(m3_92830, Value(0.0), 1)) {
{
Value t_92831 = ({ const Value t222197[] = {w_92827, X_92822}; call(G.underAt_3618, undefined, t222197, uint32_t(2)); }); double d_92832 = (truthy(t_92831) ? ({ double t222198 = (num(X_92822) - num(get(t_92831, NM(103), SITE(139452)))); Jmin(t222198, (num(get(t_92831, NM(101), SITE(139453))) - num(X_92822))); }) : ((-1400.0) * (1.0 - num(m3_92830)))); double u_92833 = ((d_92832 + ({ double t222200 = (num(z_92823) - 34.0); (t222200 * (0.7 + (0.5 * num(({ const Value t222199[] = {sd_92826, Value(1810.0), add(Value((num(X_92822) / 700.0)), z_92823)}; call(G.noise_269, undefined, t222199, uint32_t(3)); }))))); })) - 14.0);
if ((u_92833 > 0.0)) {
(void)(h4_92828 = Value(({ Value t222206 = h4_92828; Jmax(num(t222206), num(add(base11_92824, Value(({ double t222205 = (num(({ const Value t222201[] = {m3_92830, Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t222201, uint32_t(3)); })) * Jmin((u_92833 * 0.82), (240.0 + (Jmin(num(z_92823), 1800.0) * 0.42)))); (t222205 * ({ double t222204 = (0.8 + (0.3 * num(({ const Value t222202[] = {sd_92826, add(k_92825, Value(1820.0)), Value((num(X_92822) / ((num(z_92823) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t222202, uint32_t(3)); })))); (t222204 + (0.08 * num(({ const Value t222203[] = {sd_92826, add(k_92825, Value(1821.0)), Value((num(X_92822) / ((num(z_92823) * 0.05) + 14.0)))}; call(G.noise_269, undefined, t222203, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_92828;
}
// nanohana 121987
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value d_92871 = c[0]; 
return ({ const Value t222242[] = {d_92871, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3908, undefined, t222242, uint32_t(5)); });
}
// function 122429
Value w15572(const Call& c) { (void)c;   const Value k_93286 = c.fn->held_()[0]; const Value RG_93277 = c.fn->held_()[1];  Value e_93287 = c[0]; 
return ({ const bool t222988 = equal(element(e_93287, 0.0), k_93286); !t222988 ? Value(t222988) : ({ Value t222986; t222986 = ({ const Value t222987 = element(RG_93277, k_93286); if (t222987.none()) goto L222985; get(t222987, NM(3370), SITE(139799)); }); L222985: t222986; }); });
}
// office 123439
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value l_93471 = restArgs(c, 0); 
return ({ Arr* t223261 = array(3); t223261->push(TX(13673)); t223261->push(G.office__7928); spread(t223261, l_93471); const Value t223261r = call(G.whole_3974, undefined, t223261->a, uint32_t(t223261->n)); keep(t223261); t223261r; });
}
// function 125714
Value w15715(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94193 = c.fn->held_()[0]; const double R6_94194 = num(c.fn->held_()[1]);  Value __94195 = c[0]; Value e_94196 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_94193, Value(((num(e_94196) * G.TAU54_3895) / 10.0))))) * R6_94194) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_94193, Value(((num(e_94196) * G.TAU54_3895) / 10.0))))) * R6_94194) * 1.08)))})});
}
// veil3 126223
Value w15751(const Call& c) { (void)c;     Value K2_94469 = c[0]; 
(void)f4022(K2_94469);
(void)f4024(K2_94469);
return undefined;
}
// streetsign 126829
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94908 = c[0]; Value q2_94909 = c[1]; Value T6_94910 = c[2]; 
Value P15_94911 = ({ const Value t227130[] = {K2_94908, T6_94910}; call(G.at11_4063, undefined, t227130, uint32_t(2)); }); Value f3_94912 = ({ const Value t227131[] = {K2_94908}; call(G.near6_3183, undefined, t227131, uint32_t(1)); });
(void)({ const Value t227132[] = {K2_94908, P15_94911, Value(0.0), Value(3.1)}; call(G.mast3_4072, undefined, t227132, uint32_t(4)); });
(void)({ const Value t227133[] = {K2_94908, P15_94911, Value(0.0), Value(2.8), ({ const Value t227134[] = {K2_94908, get(q2_94909, NM(103), SITE(141990))}; call(G.limitOf_4075, undefined, t227134, uint32_t(2)); })}; call(G.ring3_4071, undefined, t227133, uint32_t(5)); });
Value u_94913 = ({ const Value t227135 = T6_94910; ({ const Value t227136[] = {Value(1.0)}; invoke(t227135, NM(61), SITE(141991), t227136, uint32_t(1)); }); });
if (less(u_94913, Value(0.5), 0)) {
{
(void)({ const Value t227137 = P15_94911; ({ const Value t227138[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t227139[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94912, undefined, t227139, uint32_t(1)); })}; invoke(t227137, NM(349), SITE(141992), t227138, uint32_t(4)); }); });
(void)({ const Value t227140 = P15_94911; ({ const Value t227141[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t227142[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_94912, undefined, t227142, uint32_t(1)); }), Value(false)}; invoke(t227140, NM(349), SITE(141993), t227141, uint32_t(5)); }); });
(void)({ const Value t227143 = P15_94911; ({ const Value t227144[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t227145[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94912, undefined, t227145, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_94911, NM(302), SITE(141994))))))}; invoke(t227143, NM(210), SITE(141995), t227144, uint32_t(3)); }); });
}
} else {
if (less(u_94913, Value(0.75), 0)) {
{
(void)({ const Value t227146 = P15_94911; ({ const Value t227147[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t227148[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94912, undefined, t227148, uint32_t(1)); })}; invoke(t227146, NM(476), SITE(141996), t227147, uint32_t(5)); }); });
(void)({ const Value t227149 = P15_94911; ({ const Value t227150[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t227151[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_94912, undefined, t227151, uint32_t(1)); }), Value(false)}; invoke(t227149, NM(562), SITE(141997), t227150, uint32_t(3)); }); });
}
}
}
return undefined;
}
// turn3 128485
Value w15959(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95549 = c[0]; Value a0_95550 = c[1]; Value want_95551 = c[2]; Value was_95552 = c[3]; 
Value k_95553 = ({ const Value t228593[] = {({ double t228596 = ({ double t228594 = (num(want_95551) - num(was_95552)); (t228594 / G.STEP9_4142); }); add(Value(t228596), ({ const Value t228595[] = {Value(((num(want_95551) - num(a0_95550)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228595, uint32_t(3)); })); }), Value((-G.BEND2_4147)), Value(G.BEND2_4147)}; call(G.clamp4_264, undefined, t228593, uint32_t(3)); });
return add(k0_95549, ({ const Value t228597[] = {Value((num(k_95553) - num(k0_95549))), Value(((-0.000022) * G.STEP9_4142)), Value((0.000022 * G.STEP9_4142))}; call(G.clamp4_264, undefined, t228597, uint32_t(3)); }));
}
// run_ 128894
Value w16011(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95772 = c.fn->held_()[0]; Box* leaf4_95783 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95782 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95781 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95773 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95780 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95834 = c[0]; Value W10_95835 = c[1]; Value H8_95836 = c[2]; Value m4_95837 = c[3]; Value ox2_95838 = c[4]; Value oy2_95839 = c[5]; Value k2_95840 = c[6]; Value t229194 = c[7]; if (t229194.undef()) t229194 = k2_95840; Value k22_95841 = t229194; Value see3_95842 = c[8]; 
double f3_95843 = (num(m4_95837) * num(get(at19_95772, NM(493), SITE(143187)))); double low9_95844 = 0.5;
(void)({ const Value t229195 = c3_95834; ({ const Value t229196[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229195, NM(118), SITE(143188), t229196, uint32_t(6)); }); });
(void)({ const Value t229197 = c3_95834; ({ const Value t229198[] = {Value(0.0), Value(0.0), get(get(c3_95834, NM(1623), SITE(143189)), NM(29), SITE(143190)), get(get(c3_95834, NM(1623), SITE(143191)), NM(42), SITE(143192))}; invoke(t229197, NM(1928), SITE(143193), t229198, uint32_t(4)); }); });
(void)({ const Value t229199 = c3_95834; ({ const Value t229200[] = {k2_95840, Value(0.0), Value(0.0), k22_95841, Value(0.0), Value(0.0)}; invoke(t229199, NM(118), SITE(143194), t229200, uint32_t(6)); }); });
(void)({ const Value t229201 = self; ({ const Value t229202[] = {c3_95834, Value(4000.0), Value(3000.0), made(SHAPE(2239), {get(at19_95772, NM(103), SITE(143195)), Value((f3_95843 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w16012, "", 1, {at19_95772, c3_95834, k2_95840, k22_95841, ox2_95838, oy2_95839, see3_95842, Value(reinterpret_cast<uint64_t>(leaf4_95783), 0), Value(reinterpret_cast<uint64_t>(hue3_95782), 0), Value(reinterpret_cast<uint64_t>(tone3_95781), 0), Value(reinterpret_cast<uint64_t>(draw5_95773), 0), m4_95837, Value(reinterpret_cast<uint64_t>(notes_95780), 0), self}, 2))}; invoke(t229201, NM(2041), SITE(143196), t229202, uint32_t(5)); }); });
return undefined;
}
// function 128910
Value w16015(const Call& c) { (void)c;   const Value k2_95840 = c.fn->held_()[0]; const Value ox2_95838 = c.fn->held_()[1]; const Value m4_95837 = c.fn->held_()[2];  Value X_95849 = c[0]; 
return Value((((num(X_95849) / num(k2_95840)) - num(ox2_95838)) / num(m4_95837)));
}
// cross3 129286
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value w_95995 = c[0]; Value i_95996 = c[1]; Value W9_95997 = c[2]; Value n3_95998 = c[3]; Value asia2_95999 = c[4]; Value k_96000 = c[5]; 
return Value((num(add(i_95996, Value(({ double t229502 = (truthy(asia2_95999) ? 0.22 : 0.1); (t229502 * num(({ const Value t229501[] = {get(w_95995, NM(492), SITE(143471)), Value((truthy(asia2_95999) ? 1409.0 : 3409.0)), add(i_95996, k_96000), n3_95998}; call(G.hash_268, undefined, t229501, uint32_t(4)); }))); })))) * num(W9_95997)));
}
// function 131110
Value w16140(const Call& c) { (void)c;   const Value S44_96423 = c.fn->held_()[0];  Value x2_96448 = c[0]; Value o2_96449 = c[1]; 
return ({ const Value t230140 = S44_96423; ({ const Value t230141[] = {x2_96448, o2_96449}; invoke(t230140, NM(140), SITE(143847), t230141, uint32_t(2)); }); });
}
// plane 131149
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96483 = c[0]; Value sc_96484 = c[1]; Value L5_96485 = c[2]; Value i_96486 = c[3]; 
const Value t230176 = T6_96483; needObject(t230176); Value a2_96487 = get(t230176, NM(60), SITE(143858)); Value box11_96488 = get(t230176, NM(476), SITE(143859)); Value m3_96489 = get(i_96486, NM(103), SITE(143860)); Value W9_96490 = G.PLANE_1305; Value ochre_96491 = G.PLASTER_1323; Value white2_96492 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96493 = listed({get(W9_96490, NM(6), SITE(143861)), Value(6.4), Value(11.0), get(W9_96490, NM(390), SITE(143862))}); Value y_96496 = get(W9_96490, NM(176), SITE(143863));
for (Walk t230177(listed({Value((-1.0)), Value(1.0)})); t230177.next();) { Value e_96502 = t230177.now();
{
{ double n3_96505 = 0.0;
for (; (n3_96505 < 3.0); (n3_96505 = (n3_96505 + 1.0))) {
{
Value p_96506 = element(X_96493, n3_96505); Value q2_96507 = element(X_96493, (n3_96505 + 1.0)); const Value t230179 = listOf((less(e_96502, Value(0.0), 1) ? listed({p_96506, q2_96507}) : listed({q2_96507, p_96506}))); Value s2_96508 = element(t230179, 0.0); Value t_96509 = element(t230179, 1.0); Value S44_96510 = add(m3_96489, Value((num(e_96502) * num(s2_96508)))); Value V5_96511 = add(m3_96489, Value((num(e_96502) * num(t_96509))));
(void)({ const Value t230180 = L5_96485; ({ const Value t230181[] = {({ const Value t230182[] = {S44_96510, f16148(s2_96508, W9_96490), f16150(s2_96508, y_96496, W9_96490)}; call(a2_96487, undefined, t230182, uint32_t(3)); }), ({ const Value t230183[] = {S44_96510, f16149(s2_96508, W9_96490), f16150(s2_96508, y_96496, W9_96490)}; call(a2_96487, undefined, t230183, uint32_t(3)); }), ({ const Value t230184[] = {V5_96511, f16149(t_96509, W9_96490), f16150(t_96509, y_96496, W9_96490)}; call(a2_96487, undefined, t230184, uint32_t(3)); }), ({ const Value t230185[] = {V5_96511, f16148(t_96509, W9_96490), f16150(t_96509, y_96496, W9_96490)}; call(a2_96487, undefined, t230185, uint32_t(3)); }), ({ const Value t230186 = sc_96484; ({ const Value t230187[] = {ochre_96491}; invoke(t230186, NM(584), SITE(143864), t230187, uint32_t(1)); }); }), Value(3.0)}; invoke(t230180, NM(1069), SITE(143865), t230181, uint32_t(6)); }); });
(void)({ const Value t230188[] = {T6_96483, L5_96485, m3_96489, listed({listed({Value((num(e_96502) * num(t_96509))), f16148(t_96509, W9_96490)}), listed({Value((num(e_96502) * num(t_96509))), f16149(t_96509, W9_96490)}), listed({Value((num(e_96502) * num(s2_96508))), f16149(s2_96508, W9_96490)}), listed({Value((num(e_96502) * num(s2_96508))), f16148(s2_96508, W9_96490)})}), Value(function(w16151, "", 0, {y_96496}, 2)), ochre_96491, listed({Value((-num(get(W9_96490, NM(390), SITE(143866))))), get(W9_96490, NM(390), SITE(143867)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4288, undefined, t230188, uint32_t(8)); });
(void)({ const Value t230189 = L5_96485; ({ const Value t230190[] = {({ const Value t230191[] = {V5_96511, f16148(t_96509, W9_96490), y_96496}; call(a2_96487, undefined, t230191, uint32_t(3)); }), ({ const Value t230192[] = {S44_96510, f16148(s2_96508, W9_96490), y_96496}; call(a2_96487, undefined, t230192, uint32_t(3)); }), ({ const Value t230193[] = {S44_96510, f16148(s2_96508, W9_96490), f16150(s2_96508, y_96496, W9_96490)}; call(a2_96487, undefined, t230193, uint32_t(3)); }), ({ const Value t230194[] = {V5_96511, f16148(t_96509, W9_96490), f16150(t_96509, y_96496, W9_96490)}; call(a2_96487, undefined, t230194, uint32_t(3)); }), ({ const Value t230195[] = {ochre_96491, Value(0.86)}; call(G.dim7_4283, undefined, t230195, uint32_t(2)); }), Value(3.0)}; invoke(t230189, NM(1069), SITE(143868), t230190, uint32_t(6)); }); });
(void)({ const Value t230196 = L5_96485; ({ const Value t230197[] = {({ const Value t230198[] = {V5_96511, Value((num(f16148(t_96509, W9_96490)) - 0.02)), add(y_96496, Value(0.1))}; call(a2_96487, undefined, t230198, uint32_t(3)); }), ({ const Value t230199[] = {S44_96510, Value((num(f16148(s2_96508, W9_96490)) - 0.02)), add(y_96496, Value(0.1))}; call(a2_96487, undefined, t230199, uint32_t(3)); }), ({ const Value t230200[] = {S44_96510, Value((num(f16148(s2_96508, W9_96490)) - 0.02)), add(y_96496, Value(0.2))}; call(a2_96487, undefined, t230200, uint32_t(3)); }), ({ const Value t230201[] = {V5_96511, Value((num(f16148(t_96509, W9_96490)) - 0.02)), add(y_96496, Value(0.2))}; call(a2_96487, undefined, t230201, uint32_t(3)); }), white2_96492, Value(3.0)}; invoke(t230196, NM(1069), SITE(143869), t230197, uint32_t(6)); }); });
(void)({ const Value t230202 = L5_96485; ({ const Value t230203[] = {({ const Value t230204[] = {S44_96510, f16149(s2_96508, W9_96490), y_96496}; call(a2_96487, undefined, t230204, uint32_t(3)); }), ({ const Value t230205[] = {V5_96511, f16149(t_96509, W9_96490), y_96496}; call(a2_96487, undefined, t230205, uint32_t(3)); }), ({ const Value t230206[] = {V5_96511, f16149(t_96509, W9_96490), f16150(t_96509, y_96496, W9_96490)}; call(a2_96487, undefined, t230206, uint32_t(3)); }), ({ const Value t230207[] = {S44_96510, f16149(s2_96508, W9_96490), f16150(s2_96508, y_96496, W9_96490)}; call(a2_96487, undefined, t230207, uint32_t(3)); }), ({ const Value t230208[] = {ochre_96491, Value(0.9)}; call(G.dim7_4283, undefined, t230208, uint32_t(2)); }), Value(3.0)}; invoke(t230202, NM(1069), SITE(143870), t230203, uint32_t(6)); }); });
}
} }
Value x_96503 = add(m3_96489, Value((num(e_96502) * num(get(W9_96490, NM(390), SITE(143871)))))); Value o_96504 = listed({f16148(get(W9_96490, NM(390), SITE(143872)), W9_96490), f16149(get(W9_96490, NM(390), SITE(143873)), W9_96490)});
(void)({ const Value t230209 = L5_96485; ({ Arr* t230210 = array(3); spread(t230210, (less(e_96502, Value(0.0), 0) ? listed({({ const Value t230211[] = {x_96503, element(o_96504, 0.0), y_96496}; call(a2_96487, undefined, t230211, uint32_t(3)); }), ({ const Value t230212[] = {x_96503, element(o_96504, 1.0), y_96496}; call(a2_96487, undefined, t230212, uint32_t(3)); }), ({ const Value t230213[] = {x_96503, element(o_96504, 1.0), add(y_96496, get(W9_96490, NM(278), SITE(143874)))}; call(a2_96487, undefined, t230213, uint32_t(3)); }), ({ const Value t230214[] = {x_96503, element(o_96504, 0.0), add(y_96496, get(W9_96490, NM(278), SITE(143875)))}; call(a2_96487, undefined, t230214, uint32_t(3)); })}) : listed({({ const Value t230215[] = {x_96503, element(o_96504, 1.0), y_96496}; call(a2_96487, undefined, t230215, uint32_t(3)); }), ({ const Value t230216[] = {x_96503, element(o_96504, 0.0), y_96496}; call(a2_96487, undefined, t230216, uint32_t(3)); }), ({ const Value t230217[] = {x_96503, element(o_96504, 0.0), add(y_96496, get(W9_96490, NM(278), SITE(143876)))}; call(a2_96487, undefined, t230217, uint32_t(3)); }), ({ const Value t230218[] = {x_96503, element(o_96504, 1.0), add(y_96496, get(W9_96490, NM(278), SITE(143877)))}; call(a2_96487, undefined, t230218, uint32_t(3)); })}))); t230210->push((less(e_96502, Value(0.0), 0) ? ochre_96491 : ({ const Value t230219[] = {ochre_96491, Value(0.7)}; call(G.dim7_4283, undefined, t230219, uint32_t(2)); }))); t230210->push(Value(3.0)); const Value t230210r = invoke(t230209, NM(1069), SITE(143878), t230210->a, uint32_t(t230210->n)); keep(t230210); t230210r; }); });
}
}
(void)({ const Value t230220[] = {Value((num(m3_96489) - num(get(W9_96490, NM(6), SITE(143879))))), add(m3_96489, get(W9_96490, NM(6), SITE(143880))), Value(6.4), Value(27.3), Value((num(y_96496) - 0.1)), add(y_96496, Value(1.7)), ochre_96491}; call(box11_96488, undefined, t230220, uint32_t(7)); });
(void)({ const Value t230221[] = {T6_96483, L5_96485, m3_96489, listed({listed({get(W9_96490, NM(6), SITE(143881)), Value(6.4)}), listed({get(W9_96490, NM(6), SITE(143882)), Value(27.3)}), listed({Value((-num(get(W9_96490, NM(6), SITE(143883))))), Value(27.3)}), listed({Value((-num(get(W9_96490, NM(6), SITE(143884))))), Value(6.4)})}), Value(function(w16152, "", 0, {y_96496}, 2)), ochre_96491, listed({Value((-num(get(W9_96490, NM(390), SITE(143885))))), get(W9_96490, NM(390), SITE(143886)), Value(4.8), Value(27.3)})}; call(G.soffit_4288, undefined, t230221, uint32_t(7)); });
for (Walk t230222(listed({Value((-num(get(W9_96490, NM(1068), SITE(143887))))), get(W9_96490, NM(1068), SITE(143888))})); t230222.next();) { Value x_96514 = t230222.now();
(void)({ const Value t230223[] = {Value((num(add(m3_96489, x_96514)) - 0.25)), add(add(m3_96489, x_96514), Value(0.25)), Value((G.P13_4282 - 0.25)), Value((G.P13_4282 + 0.25)), Value(0.15), Value((num(y_96496) - 0.1)), ochre_96491}; call(box11_96488, undefined, t230223, uint32_t(7)); });
}
(void)({ const Value t230224[] = {Value((num(m3_96489) - num(get(W9_96490, NM(6), SITE(143889))))), add(m3_96489, get(W9_96490, NM(6), SITE(143890))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96496) - 0.1)), ochre_96491}; call(box11_96488, undefined, t230224, uint32_t(7)); });
for (Walk t230225(listed({Value(0.35), Value(0.8), Value(1.25)})); t230225.next();) { Value h4_96515 = t230225.now();
(void)({ const Value t230226[] = {T6_96483, L5_96485, Value(((num(m3_96489) - num(get(W9_96490, NM(6), SITE(143891)))) - 0.03)), add(add(m3_96489, get(W9_96490, NM(6), SITE(143892))), Value(0.03)), Value(6.37), Value(27.3), add(y_96496, h4_96515), add(add(y_96496, h4_96515), Value(0.1)), white2_96492}; call(G.ring4_4296, undefined, t230226, uint32_t(9)); });
}
Value nose2_96497 = listed({listed({Value((-num(get(W9_96490, NM(6), SITE(143893))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96490, NM(6), SITE(143894)), Value(6.4)})});
{ double n3_96516 = 0.0;
for (; (n3_96516 < 4.0); (n3_96516 = (n3_96516 + 1.0))) {
{
const Value t230228 = listOf(element(nose2_96497, n3_96516)); Value p_96517 = element(t230228, 0.0); Value o_96518 = element(t230228, 1.0); const Value t230229 = listOf(element(nose2_96497, (n3_96516 + 1.0))); Value q2_96519 = element(t230229, 0.0); Value r4_96520 = element(t230229, 1.0); Value k_96521 = ({ Value t230230 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t230230, n3_96516); });
(void)f16153((-0.1), 1.7, ({ const Value t230231[] = {ochre_96491, k_96521}; call(G.dim7_4283, undefined, t230231, uint32_t(2)); }), MISSING, L5_96485, a2_96487, m3_96489, q2_96519, r4_96520, y_96496, p_96517, o_96518);
(void)f16153(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96485, a2_96487, m3_96489, q2_96519, r4_96520, y_96496, p_96517, o_96518);
(void)({ const Value t230232 = L5_96485; ({ const Value t230233[] = {({ const Value t230234[] = {add(m3_96489, p_96517), o_96518, add(y_96496, Value(1.7))}; call(a2_96487, undefined, t230234, uint32_t(3)); }), ({ const Value t230235[] = {add(m3_96489, p_96517), Value(6.4), add(y_96496, Value(1.7))}; call(a2_96487, undefined, t230235, uint32_t(3)); }), ({ const Value t230236[] = {add(m3_96489, q2_96519), Value(6.4), add(y_96496, Value(1.7))}; call(a2_96487, undefined, t230236, uint32_t(3)); }), ({ const Value t230237[] = {add(m3_96489, q2_96519), r4_96520, add(y_96496, Value(1.7))}; call(a2_96487, undefined, t230237, uint32_t(3)); }), ({ const Value t230238 = sc_96484; ({ const Value t230239[] = {ochre_96491}; invoke(t230238, NM(584), SITE(143895), t230239, uint32_t(1)); }); }), Value(3.0)}; invoke(t230232, NM(1069), SITE(143896), t230233, uint32_t(6)); }); });
(void)({ const Value t230240[] = {T6_96483, L5_96485, m3_96489, listed({listed({q2_96519, r4_96520}), listed({q2_96519, Value(6.4)}), listed({p_96517, Value(6.4)}), listed({p_96517, o_96518})}), Value(function(w16154, "", 0, {y_96496}, 2)), ochre_96491, listed({Value((-num(get(W9_96490, NM(390), SITE(143897))))), get(W9_96490, NM(390), SITE(143898)), Value(4.8), Value(27.3)})}; call(G.soffit_4288, undefined, t230240, uint32_t(7)); });
}
} }
Value c0_96498 = add(y_96496, Value(1.7)); Value c1_96499 = add(c0_96498, Value(2.0));
(void)({ const Value t230241[] = {Value((num(m3_96489) - 3.0)), add(m3_96489, Value(3.0)), Value(8.2), Value(14.0), c0_96498, c1_96499, ochre_96491}; call(box11_96488, undefined, t230241, uint32_t(7)); });
(void)({ const Value t230242[] = {T6_96483, L5_96485, Value((num(m3_96489) - 3.03)), add(m3_96489, Value(3.03)), Value(8.17), Value(12.6), add(c0_96498, Value(0.7)), add(c0_96498, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4296, undefined, t230242, uint32_t(9)); });
{

(void)({ Value t230243 = listed({Value((-3.04)), Value(8.16)}); f16155(t230243, listed({Value((-3.04)), Value(12.6)}), L5_96485, a2_96487, m3_96489, c0_96498); });
(void)({ Value t230244 = listed({Value(3.04), Value(8.16)}); f16155(t230244, listed({Value((-3.04)), Value(8.16)}), L5_96485, a2_96487, m3_96489, c0_96498); });
}
for (Walk t230245(listed({Value(0.45), Value(1.7)})); t230245.next();) { Value h4_96530 = t230245.now();
(void)({ const Value t230246[] = {T6_96483, L5_96485, Value((num(m3_96489) - 3.04)), add(m3_96489, Value(3.04)), Value(8.16), Value(14.0), add(c0_96498, h4_96530), add(add(c0_96498, h4_96530), Value(0.1)), white2_96492}; call(G.ring4_4296, undefined, t230246, uint32_t(9)); });
}
for (Walk t230247(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t230247.next();) { const Value t230248 = listOf(t230247.now()); Value o0_96531 = element(t230248, 0.0); Value o1_96532 = element(t230248, 1.0); Value h4_96533 = element(t230248, 2.0);
(void)({ const Value t230249[] = {Value((num(m3_96489) - 0.7)), add(m3_96489, Value(0.7)), o0_96531, o1_96532, Value((num(c1_96499) - 0.1)), add(add(y_96496, h4_96533), Value(1.7)), ochre_96491}; call(box11_96488, undefined, t230249, uint32_t(7)); });
}
for (Walk t230250(listed({Value(10.9), Value(12.3)})); t230250.next();) { Value o_96534 = t230250.now();
(void)({ const Value t230251[] = {Value((num(m3_96489) - 0.05)), add(m3_96489, Value(0.05)), Value((num(o_96534) - 0.05)), add(o_96534, Value(0.05)), add(y_96496, Value(9.9)), add(y_96496, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96488, undefined, t230251, uint32_t(7)); });
}
for (Walk t230252(listed({Value(11.5), Value(10.9)})); t230252.next();) { Value q2_96535 = t230252.now();
(void)({ const Value t230253 = L5_96485; ({ const Value t230254[] = {({ const Value t230255[] = {Value((num(m3_96489) - 0.72)), Value(10.6), Value((num(add(y_96496, q2_96535)) - 2.0))}; call(a2_96487, undefined, t230255, uint32_t(3)); }), ({ const Value t230256[] = {Value((num(m3_96489) - 0.72)), Value(12.6), Value((num(add(y_96496, q2_96535)) - 2.0))}; call(a2_96487, undefined, t230256, uint32_t(3)); }), ({ const Value t230257[] = {Value((num(m3_96489) - 0.72)), Value(12.6), Value((num(add(y_96496, q2_96535)) - 1.9))}; call(a2_96487, undefined, t230257, uint32_t(3)); }), ({ const Value t230258[] = {Value((num(m3_96489) - 0.72)), Value(10.6), Value((num(add(y_96496, q2_96535)) - 1.9))}; call(a2_96487, undefined, t230258, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4285)}; invoke(t230253, NM(1069), SITE(143899), t230254, uint32_t(6)); }); });
}
return y_96496;
}
// vents2 131529
Value w16175(const Call& c) { (void)c;     Value l_96628 = c[0]; Value at19_96629 = c[1]; 
return (truthy(({ Value t230377; t230377 = ({ const Value t230378 = l_96628; if (t230378.none()) goto L230376; lengthOf(t230378, SITE(143949)); }); L230376: t230377; })) ? ({ const Value t230374 = ({ const Value t230372 = ({ const Value t230370 = l_96628; ({ const Value t230371[] = {Value(function(w16176, "", 2, {}, 2))}; invoke(t230370, NM(78), SITE(143946), t230371, uint32_t(1)); }); }); ({ const Value t230373[] = {Value(0.0), Value(12.0)}; invoke(t230372, NM(74), SITE(143947), t230373, uint32_t(2)); }); }); ({ const Value t230375[] = {Value(function(w16177, "", 1, {at19_96629}, 2))}; invoke(t230374, NM(16), SITE(143948), t230375, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// r4 131771
Value f16208(Value n3_96829, Value i_96830, Value l_96821) { Globals& G = *now_; if (missing(i_96830)) i_96830 = Value(0.0); 
return ({ const Value t230694[] = {get(l_96821, NM(492), SITE(144197)), n3_96829, i_96830}; call(G.hash_268, undefined, t230694, uint32_t(3)); });
}
Value w16208(const Call& c) { (void)c; const Value l_96821 = c.fn->held_()[0]; return Value(f16208(c[0], c[1], l_96821)); }
// camper 132975
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97190 = c[0]; Value d_97191 = c[1]; Value t231146 = c[2]; if (t231146.undef()) t231146 = get(G.C2_4380, NM(613), SITE(144441)); Value c2_97192 = t231146; 
(void)({ const Value t231147 = self; ({ const Value t231148[] = {X_97190, d_97191}; invoke(t231147, NM(81), SITE(144442), t231148, uint32_t(2)); }); });
Value D11_97193 = add(d_97191, Value(2.2));
(void)({ const Value t231149 = self; ({ const Value t231150[] = {X_97190, add(X_97190, Value(6.4)), d_97191, D11_97193, Value(0.45), Value(2.95), c2_97192}; invoke(t231149, NM(476), SITE(144443), t231150, uint32_t(7)); }); });
(void)({ const Value t231151 = self; ({ const Value t231152[] = {X_97190, add(X_97190, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_97191) - 0.015)), ({ const Value t231153[] = {({ const Value t231154 = self; ({ const Value t231155[] = {G.TENTS_4381}; invoke(t231154, NM(1132), SITE(144444), t231155, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4379, undefined, t231153, uint32_t(2)); })}; invoke(t231151, NM(621), SITE(144445), t231152, uint32_t(6)); }); });
for (Walk t231156(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t231156.next();) { const Value t231157 = listOf(t231156.now()); Value a2_97194 = element(t231157, 0.0); Value b_97195 = element(t231157, 1.0);
(void)({ const Value t231158 = self; ({ const Value t231159[] = {add(X_97190, a2_97194), add(X_97190, b_97195), Value(1.65), Value(2.3), Value((num(d_97191) - 0.02)), get(G.C2_4380, NM(228), SITE(144446))}; invoke(t231158, NM(621), SITE(144447), t231159, uint32_t(6)); }); });
}
(void)({ const Value t231160 = self; ({ const Value t231161[] = {add(X_97190, Value(2.2)), add(X_97190, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_97191) - 0.02)), ({ const Value t231162[] = {c2_97192, Value(0.84)}; call(G.dim10_4379, undefined, t231162, uint32_t(2)); })}; invoke(t231160, NM(621), SITE(144448), t231161, uint32_t(6)); }); });
(void)({ const Value t231163 = self; ({ const Value t231164[] = {listed({add(X_97190, Value(1.5)), add(X_97190, Value(5.2))}), Value((num(d_97191) - 0.03)), Value(0.36)}; invoke(t231163, NM(1560), SITE(144449), t231164, uint32_t(3)); }); });
return undefined;
}
// function 134287
Value w16391(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97951 = c.fn->held_()[0];  Value a2_98013 = c[0]; 
(void)({ const Value t233327 = K2_97951; ({ const Value t233328[] = {add(a2_98013, Value(4.0)), Value(3.8), ({ const Value t233329 = K2_97951; ({ const Value t233330[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233329, NM(1132), SITE(145467), t233330, uint32_t(1)); }); })}; invoke(t233327, NM(2951), SITE(145468), t233328, uint32_t(3)); }); });
(void)({ const Value t233331 = K2_97951; ({ const Value t233332[] = {Value((num(a2_98013) - 0.1)), add(a2_98013, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4380, NM(53), SITE(145469))}; invoke(t233331, NM(476), SITE(145470), t233332, uint32_t(7)); }); });
(void)({ const Value t233333 = K2_97951; ({ const Value t233334[] = {listed({add(a2_98013, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t233333, NM(1560), SITE(145471), t233334, uint32_t(3)); }); });
{ double i_98014 = 0.0;
for (; (i_98014 < 5.0); (i_98014 = (i_98014 + 1.0))) {
(void)({ const Value t233336 = K2_97951; ({ const Value t233337[] = {({ Value t233338 = add(a2_98013, Value(0.3)); add(t233338, Value((i_98014 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t233336, NM(1782), SITE(145472), t233337, uint32_t(4)); }); });
} }
(void)({ const Value t233339 = K2_97951; ({ const Value t233340[] = {add(a2_98013, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t233339, NM(1782), SITE(145473), t233340, uint32_t(4)); }); });
return undefined;
}
// build 134555
Value w16403(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98093 = c[0]; Value X_98094 = c[1]; Value near14_98095 = c[2]; Value s2_98096 = c[3]; 
Value n3_98097 = get(K2_98093, NM(126), SITE(145628));
if ((less(s2_98096, Value(0.0), 0) && (equal(n3_98097, Value((-1.0))) || equal(n3_98097, Value(2.0))))) {
(void)({ const Value t233598 = get(G.SITES_4394, NM(90), SITE(145629)); ({ const Value t233599[] = {K2_98093, X_98094, near14_98095, s2_98096}; invoke(t233598, NM(717), SITE(145630), t233599, uint32_t(4)); }); });
} else {
{
(void)({ const Value t233600[] = {K2_98093, X_98094, Value((num(near14_98095) * 0.7)), s2_98096, made(SHAPE(1769), {Value((less(n3_98097, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_8074, undefined, t233600, uint32_t(5)); });
if (((Jmod(num(n3_98097), 2.0) == 0.0) && less(X_98094, Value(700.0), 0))) {
(void)({ const Value t233601 = K2_98093; ({ const Value t233602[] = {Value((num(X_98094) - 2.6)), Value(3.0)}; invoke(t233601, NM(3411), SITE(145631), t233602, uint32_t(2)); }); });
}
}
}
return undefined;
}
// africa 135691
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98235 = c[0]; 
return ({ Arr* t233787 = array(2); spread(t233787, (truthy(get(R6_98235, NM(1672), SITE(145761))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t233787, (truthy(get(R6_98235, NM(1700), SITE(145762))) ? G.FARS_4460 : Value(array()))); Value{t233787}; });
}
// shade 135747
Value w16452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_98256 = c[0]; Value t233850 = c[1]; if (t233850.undef()) t233850 = Value(1.0); Value h4_98257 = t233850; 
Value g_98258 = ({ const Value t233851 = c2_98256; ({ const Value t233852[] = {Value(0.0), Value(0.0), Value(0.0), h4_98257}; invoke(t233851, NM(301), SITE(145813), t233852, uint32_t(4)); }); });
(void)({ const Value t233853 = g_98258; ({ const Value t233854[] = {Value(0.0), TX(13869)}; invoke(t233853, NM(45), SITE(145814), t233854, uint32_t(2)); }); });
(void)({ const Value t233855 = g_98258; ({ const Value t233856[] = {Value(0.45), TX(13870)}; invoke(t233855, NM(45), SITE(145815), t233856, uint32_t(2)); }); });
(void)({ const Value t233857 = g_98258; ({ const Value t233858[] = {Value(1.0), TX(200)}; invoke(t233857, NM(45), SITE(145816), t233858, uint32_t(2)); }); });
return g_98258;
}
// flower 135775
Value w16455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_98272 = c[0]; 
return ({ const Value t233885 = self; ({ const Value t233886[] = {TX(11598), pick7_98272, Value(function(w16456, "", 2, {}, 2)), Value(1.4)}; invoke(t233885, NM(1731), SITE(145830), t233886, uint32_t(4)); }); });
}
// lat 136098
Value w16502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98522 = c[0]; Value f3_98523 = c[1]; Value z_98524 = c[2]; 
return Value((less(side8_98522, Value(0.0), 0) ? (30.0 - num(z_98524)) : (num(add(get(f3_98523, NM(1072), SITE(146218)), z_98524)) - 35.6)));
}
// function 137128
Value w16736(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99718 = c.fn->held_()[0];  Value q2_99737 = c[0]; 
return Value(({ double t236157 = std::fabs((num(get(q2_99737, NM(103), SITE(147426))) - num(s2_99718))); less(Value(t236157), add(get(G.STOP_1480, NM(123), SITE(147427)), Value(20.0)), 0); }));
}
// function 137192
Value w16756(const Call& c) { (void)c;   const Value put7_99791 = c.fn->held_()[0]; const Value q2_99785 = c.fn->held_()[1]; const Value sc_99781 = c.fn->held_()[2]; const Value out10_99782 = c.fn->held_()[3]; const double a2_99786 = num(c.fn->held_()[4]); const double b_99787 = num(c.fn->held_()[5]);  Value s2_99833 = c[0]; Value n3_99834 = c[1]; 
Value f3_99835 = f16749(Value((num(s2_99833) - 0.66)), sc_99781, out10_99782);
if (f16753(s2_99833, a2_99786, b_99787)) {
{
(void)f16757(add(TX(13894), n3_99834), (-5.9), 1.5, 5.64, 0.52, put7_99791, f3_99835, out10_99782);
if (equal(n3_99834, Value(0.0))) {
(void)f16757(TX(13891), (-3.1), 3.6, 5.64, 0.52, put7_99791, f3_99835, out10_99782);
}
if (((equal(n3_99834, Value(0.0)) && equal(get(q2_99785, NM(83), SITE(147524)), TX(273))) && less(get(q2_99785, NM(271), SITE(147525)), Value(0.0), 1))) {
{
Value g_99842 = f16749(Value((num(s2_99833) - 1.56)), sc_99781, out10_99782);
(void)({ const Value t236262[] = {TX(13890), f16750(g_99842, Value((-5.8)), Value(10.2), out10_99782), f16750(g_99842, Value(0.6), Value(10.2), out10_99782), f16750(g_99842, Value(0.6), Value(11.25), out10_99782), f16750(g_99842, Value((-5.8)), Value(11.25), out10_99782)}; call(put7_99791, undefined, t236262, uint32_t(5)); });
}
}
}
}
return undefined;
}
// without3 137698
Value w16780(const Call& c) { Globals& G = *now_; (void)c;     Value l_99941 = c[0]; Value q2_99942 = c[1]; 
Value left_99943 = Value(array()); Value gone2_99944 = Value(array());
for (Walk t236407(l_99941); t236407.next();) { Value p_99945 = t236407.now();
{
{ double i_99946 = 0.0;
for (; truthy(({ const bool t236410 = ({ double t236409 = i_99946; less(Value(t236409), lengthOf(q2_99942, SITE(147623)), 0); }); !t236410 ? Value(t236410) : p_99945; })); (i_99946 = (i_99946 + 1.0))) {
{
Value a2_99947 = element(q2_99942, i_99946); Value b_99948 = element(q2_99942, ({ double t236411 = (i_99946 + 1.0); Jmod(t236411, num(lengthOf(q2_99942, SITE(147624)))); })); Value o_99949 = ({ const Value t236412[] = {p_99945, a2_99947, b_99948, Value((-1.0))}; call(G.half2_4515, undefined, t236412, uint32_t(4)); });
if (truthy(o_99949)) {
(void)({ const Value t236413 = left_99943; ({ const Value t236414[] = {o_99949}; invoke(t236413, NM(2), SITE(147625), t236414, uint32_t(1)); }); });
}
(void)(p_99945 = ({ const Value t236415[] = {p_99945, a2_99947, b_99948, Value(1.0)}; call(G.half2_4515, undefined, t236415, uint32_t(4)); }));
}
} }
if (truthy(p_99945)) {
(void)({ const Value t236416 = gone2_99944; ({ const Value t236417[] = {p_99945}; invoke(t236416, NM(2), SITE(147626), t236417, uint32_t(1)); }); });
}
}
}
return listed({left_99943, gone2_99944});
}
// back 142277
Value w17126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101461 = c[0]; Value m3_101462 = c[1]; 
return ({ Obj* t239710 = object(3); copyInto(t239710, p_101461); t239710->put(NM(7), Value(({ Value t239711 = get(p_101461, NM(7), SITE(150273)); (num(t239711) - (num(get(p_101461, NM(126), SITE(150274))) * num(m3_101462))); }))); t239710->put(NM(493), ({ Value t239712 = get(p_101461, NM(493), SITE(150275)); add(t239712, Value((num(get(p_101461, NM(186), SITE(150276))) * num(m3_101462)))); })); Value{t239710}; });
}
// function 142408
Value w17160(const Call& c) { (void)c;   const Value X_101632 = c.fn->held_()[0]; const Value z_101622 = c.fn->held_()[1];  Value q3_101657 = c[0]; 
return Value(((less(X_101632, Value((num(get(q3_101657, NM(103), SITE(150590))) - 6.0)), 1) && less(X_101632, add(get(q3_101657, NM(101), SITE(150591)), Value(6.0)), 0)) && less(z_101622, Value(300.0), 0)));
}
// STREET2 142676
Value f17197(Value q2_101928, Value out10_101913, Value i_101912) { 
return ({ const bool t240929 = less(get(q2_101928, NM(493), SITE(151569)), Value(60.0), 0); !t240929 ? Value(t240929) : ({ const Value t240927 = get(out10_101913, NM(100), SITE(151570)); ({ const Value t240928[] = {Value(function(w17198, "", 1, {i_101912}, 2))}; invoke(t240927, NM(73), SITE(151571), t240928, uint32_t(1)); }); }); });
}
// wheel 143930
Value w17337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102772 = c[0]; Value r4_102773 = c[1]; Value w_102774 = c[2]; 
double a2_102775 = (num(x_102772) - (num(w_102774) / 2.0)); Value b_102776 = add(x_102772, Value((num(w_102774) / 2.0))); double q2_102777 = Jmin(4.0, (num(w_102774) * 0.16)); Value d_102778 = glue({TX(89), Value(a2_102775), TX(1), Value(q2_102777), TX(90), Value(a2_102775), TX(484), Value((a2_102775 + q2_102777)), TX(6915), Value((num(b_102776) - q2_102777)), TX(6903), b_102776, TX(484), b_102776, TX(1), Value(q2_102777), TX(69), b_102776, TX(1), Value(((2.0 * num(r4_102773)) - q2_102777)), TX(90), b_102776, TX(1), Value((2.0 * num(r4_102773))), TX(67), Value((num(b_102776) - q2_102777)), TX(1), Value((2.0 * num(r4_102773))), TX(69), Value((a2_102775 + q2_102777)), TX(1), Value((2.0 * num(r4_102773))), TX(90), Value(a2_102775), TX(1), Value((2.0 * num(r4_102773))), TX(67), Value(a2_102775), TX(1), Value(((2.0 * num(r4_102773)) - q2_102777)), TX(91)});
(void)({ const Value t242654 = self; ({ const Value t242655[] = {d_102778, TX(154)}; invoke(t242654, NM(129), SITE(153352), t242655, uint32_t(2)); }); });
{ double i_102779 = 1.0;
for (; (i_102779 < 5.0); (i_102779 = (i_102779 + 1.0))) {
(void)({ const Value t242657 = self; ({ const Value t242658[] = {glue({TX(89), ({ const Value t242659[] = {Value(a2_102775), b_102776, Value((i_102779 / 5.0))}; call(G.mix11_4740, undefined, t242659, uint32_t(3)); }), TX(13927), ({ const Value t242660[] = {Value(a2_102775), b_102776, Value((i_102779 / 5.0))}; call(G.mix11_4740, undefined, t242660, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102773)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242657, NM(128), SITE(153353), t242658, uint32_t(4)); }); });
} }
return undefined;
}
// function 144202
Value w17347(const Call& c) { (void)c;     Value v_102811 = c[0]; 
return Value(Jround(num(v_102811)));
}
// function 145464
Value w17417(const Call& c) { (void)c;   const Value q2_103090 = c.fn->held_()[0];  Value i_103091 = c[0]; 
return ({ const Value t243084[] = {({ const Value t243085 = element(q2_103090, 1.0); ({ const Value t243086[] = {i_103091, add(i_103091, Value(2.0))}; invoke(t243085, NM(74), SITE(153556), t243086, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153555)), undefined, t243084, uint32_t(2)); });
}
// function 145773
Value w17455(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103194 = c[0]; 
(void)({ const Value t243450 = global(NM(2509), SITE(154006)); ({ const Value t243451[] = {TX(13948), get(e_103194, NM(2830), SITE(154007))}; invoke(t243450, NM(32), SITE(154008), t243451, uint32_t(2)); }); });
(void)({ const Value t243452 = self; invoke(t243452, NM(715), SITE(154009), nullptr, uint32_t(0)); });
return undefined;
}
// full 145987
Value w17473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103254 = c[0]; Value t243724 = c[1]; if (t243724.undef()) t243724 = Value(1500.0); Value far8_103255 = t243724; 
double b_103256 = (less(far8_103255, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103257 = std::floor(((num(s2_103254) - b_103256) / 100.0));
for (; ({ double t243726 = k_103257; (t243726 < std::floor((num(add(s2_103254, far8_103255)) / 100.0))); }); (k_103257 = (k_103257 + 1.0))) {
if (!truthy(({ const Value t243727 = get(self, NM(450), SITE(154273)); ({ const Value t243728[] = {Value(k_103257)}; invoke(t243727, NM(84), SITE(154274), t243728, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103258 = std::floor(((num(s2_103254) - b_103256) / 200.0));
for (; ({ double t243730 = k_103258; (t243730 < std::floor((num(add(s2_103254, far8_103255)) / 200.0))); }); (k_103258 = (k_103258 + 1.0))) {
if (!truthy(({ const Value t243731 = get(self, NM(53), SITE(154275)); ({ const Value t243732[] = {Value(k_103258)}; invoke(t243731, NM(84), SITE(154276), t243732, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t243734; t243734 = element(({ const Value t243735 = get(self, NM(602), SITE(154277)); if (t243735.none()) goto L243733; get(t243735, NM(152), SITE(154278)); }), 0.0); L243733: t243734; })));
}
// sheet 146104
Value w17493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103290 = c[0]; 
Value i_103291 = ({ const Value t243791 = get(self, NM(735), SITE(154321)); ({ const Value t243792[] = {Value(function(w17494, "", 1, {size2_103290}, 2))}; invoke(t243791, NM(711), SITE(154322), t243792, uint32_t(1)); }); });
return (less(i_103291, Value(0.0), 0) ? ({ const Value t243793 = get(self, NM(522), SITE(154323)); ({ const Value t243794[] = {size2_103290, size2_103290}; invoke(t243793, NM(1438), SITE(154324), t243794, uint32_t(2)); }); }) : element(({ const Value t243795 = get(self, NM(735), SITE(154325)); ({ const Value t243796[] = {i_103291, Value(1.0)}; invoke(t243795, NM(526), SITE(154326), t243796, uint32_t(2)); }); }), 0.0));
}
// size 146119
Value w17497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103296 = c[0]; 
double px3_103297 = (num(get(q2_103296, NM(185), SITE(154343))) * 1.1);
return Value(((((px3_103297 > 520.0) && !truthy(get(q2_103296, NM(780), SITE(154344)))) && !truthy(get(self, NM(845), SITE(154345)))) ? 1024.0 : ((px3_103297 > 220.0) ? 512.0 : ((px3_103297 > 90.0) ? 256.0 : 128.0))));
}
// light 146436
Value w17536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103539 = c[0]; Value K2_103540 = c[1]; Value st6_103541 = c[2]; Value s2_103542 = c[3]; 
Value t_103543 = ({ const Value t244282 = ({ const Value t244280 = self; ({ const Value t244281[] = {s2_103542}; invoke(t244280, NM(720), SITE(154741), t244281, uint32_t(1)); }); }); set(self, NM(174), t244282, SITE(154742)); t244282; }); Value day17_103544 = ({ const Value t244283[] = {Value(Jmod((Jmod(num(get(st6_103541, NM(174), SITE(154743))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3694, undefined, t244283, uint32_t(1)); });
if (!truthy(t_103543)) {
return undefined;
}
(void)({ const Value t244286 = ({ const Value t244284 = self; ({ const Value t244285[] = {t_103543, st6_103541}; invoke(t244284, NM(176), SITE(154744), t244285, uint32_t(2)); }); }); set(sh4_103539, NM(3584), t244286, SITE(154745)); t244286; });
(void)({ const Value t244287 = day17_103544; set(sh4_103539, NM(3585), t244287, SITE(154746)); t244287; });
Value inn_103545 = ({ const Value t244288[] = {get(self, NM(4), SITE(154747)), s2_103542}; call(G.underAt_3618, undefined, t244288, uint32_t(2)); });
if (!truthy(inn_103545)) {
return undefined;
}
Value H7_103546 = get(t_103543, NM(102), SITE(154748));
Value a2_103547 = element(H7_103546, 0.0); Value b_103548 = element(H7_103546, 0.0); Value k_103549 = Value(0.0);
{ double i_103552 = 0.0;
for (; ({ double t244290 = i_103552; less(Value(t244290), lengthOf(H7_103546, SITE(154749)), 0); }); (i_103552 = (i_103552 + 1.0))) {
{
if (less(s2_103542, get(element(H7_103546, i_103552), NM(60), SITE(154750)), 3)) {
{
(void)(a2_103547 = (b_103548 = element(H7_103546, i_103552)));
(void)(k_103549 = Value(0.0));
if (truthy(({ const bool t244291 = less(s2_103542, get(element(H7_103546, i_103552), NM(129), SITE(154751)), 1); !t244291 ? Value(t244291) : element(H7_103546, (i_103552 + 1.0)); }))) {
{
(void)(b_103548 = element(H7_103546, (i_103552 + 1.0)));
(void)(k_103549 = ({ const Value t244292[] = {s2_103542, get(element(H7_103546, i_103552), NM(129), SITE(154752)), Value((num(get(element(H7_103546, (i_103552 + 1.0)), NM(60), SITE(154753))) - 60.0))}; call(G.ease_267, undefined, t244292, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103550 = ({ const Value t244296 = ({ const Value t244293[] = {({ const Value t244294[] = {get(a2_103547, NM(83), SITE(154754)), day17_103544}; call(G.fogAt_4484, undefined, t244294, uint32_t(2)); }), ({ const Value t244295[] = {get(b_103548, NM(83), SITE(154755)), day17_103544}; call(G.fogAt_4484, undefined, t244295, uint32_t(2)); }), k_103549}; call(G.mixc14_4812, undefined, t244293, uint32_t(3)); }); ({ const Value t244297[] = {Value(function(w17537, "", 1, {}, 2))}; invoke(t244296, NM(16), SITE(154756), t244297, uint32_t(1)); }); }); double thick_103551 = ({ Value t244300 = ({ const Value t244298[] = {s2_103542, get(t_103543, NM(103), SITE(154757)), add(get(t_103543, NM(103), SITE(154758)), Value(30.0))}; call(G.ease_267, undefined, t244298, uint32_t(3)); }); (num(t244300) * num(({ const Value t244299[] = {Value((num(get(t_103543, NM(101), SITE(154759))) - num(s2_103542))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t244299, uint32_t(3)); }))); });
(void)({ const Value t244302 = ({ Arr* t244301 = array(2); spread(t244301, f3_103550); t244301->push(Value((5600.0 / Jmax(0.02, thick_103551)))); Value{t244301}; }); set(sh4_103539, NM(641), t244302, SITE(154760)); t244302; });
(void)({ const Value t244304 = ({ Arr* t244303 = array(2); spread(t244303, f3_103550); t244303->push(Value(0.0)); Value{t244303}; }); set(sh4_103539, NM(3586), t244304, SITE(154761)); t244304; });
(void)({ const Value t244305 = f3_103550; set(sh4_103539, NM(602), t244305, SITE(154762)); t244305; });
(void)({ const Value t244306 = listed({element(get(sh4_103539, NM(524), SITE(154763)), 0.0), element(get(sh4_103539, NM(524), SITE(154764)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103539, NM(524), t244306, SITE(154765)); t244306; });
return undefined;
}
// function 146475
Value w17541(const Call& c) { (void)c;     Value e_103569 = c[0]; 
return Value(equal(({ Value t244345; t244345 = ({ const Value t244347 = ({ const Value t244346 = e_103569; if (t244346.none()) goto L244344; get(t244346, NM(302), SITE(154796)); }); if (t244347.none()) goto L244344; get(t244347, NM(83), SITE(154797)); }); L244344: t244345; }), TX(13614)));
}
// function 149975
Value w17815(const Call& c) { (void)c;      
return undefined;
}
// noise3 151192
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value u_105959 = c[0]; Value s2_105960 = c[1]; 
double i_105961 = std::floor(num(u_105959)); double f3_105962 = (num(u_105959) - i_105961); Value a2_105963 = ({ const Value t250603[] = {add(Value((i_105961 * 7919.0)), s2_105960)}; call(G.grain_5005, undefined, t250603, uint32_t(1)); }); Value b_105964 = ({ const Value t250604[] = {add(Value(((i_105961 + 1.0) * 7919.0)), s2_105960)}; call(G.grain_5005, undefined, t250604, uint32_t(1)); });
return add(a2_105963, Value(((((num(b_105964) - num(a2_105963)) * f3_105962) * f3_105962) * (3.0 - (2.0 * f3_105962)))));
}
// helmOff 151647
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value o_106181 = c[0]; Value u_106182 = c[1]; Value d_106183 = c[2]; 
Value s2_106184 = ({ const Value t251017[] = {Value(((num(u_106182) / num(d_106183)) * 2.0))}; call(G.ease10_5019, undefined, t251017, uint32_t(1)); }); Value e_106185 = ({ const Value t251018[] = {Value((((num(u_106182) / num(d_106183)) * 2.0) - 1.0))}; call(G.ease10_5019, undefined, t251018, uint32_t(1)); });
(void)({ const Value t251019[] = {o_106181, Value(G.STAND2_5036), Value((4.0 * (1.0 - num(e_106185)))), Value(({ double t251020 = (12.0 * num(s2_106184)); (t251020 * (1.0 - num(e_106185))); })), TX(60), TX(60)}; call(G.pose3_5052, undefined, t251019, uint32_t(6)); });
{ double h4_106186 = 9.0;
for (; (h4_106186 < 13.0); (void)(h4_106186 = (h4_106186 + 2.0))) {
{
(void)({ double t251024 = h4_106186; ({ const Value t251023 = ({ const Value t251022[] = {element(o_106181, h4_106186), Value(0.24), e_106185}; call(G.mix12_5018, undefined, t251022, uint32_t(3)); }); put(o_106181, Value(t251024), t251023); t251023; }); });
(void)({ double t251028 = (h4_106186 + 1.0); ({ const Value t251027 = ({ const Value t251025[] = {({ Value t251026 = element(o_106181, (h4_106186 + 1.0)); add(t251026, Value((0.08 * num(s2_106184)))); }), Value((-0.3)), e_106185}; call(G.mix12_5018, undefined, t251025, uint32_t(3)); }); put(o_106181, Value(t251028), t251027); t251027; }); });
}
} }
return undefined;
}
// clip 151811
Value w17965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106216 = c[0]; Value u_106217 = c[1]; 
Value K2_106218 = get(p_106216, NM(112), SITE(160598)); Value n3_106219 = lengthOf(K2_106218, SITE(160599));
double i_106220 = 0.0;
while ((({ double t251205 = i_106220; (t251205 < (num(n3_106219) - 2.0)); }) && less(get(element(K2_106218, (i_106220 + 1.0)), NM(174), SITE(160600)), u_106217, 2))) {
(i_106220 = (i_106220 + 1.0));
}
Value a2_106221 = element(K2_106218, i_106220); Value b_106222 = element(K2_106218, (i_106220 + 1.0)); double h4_106223 = ({ Value t251206 = get(b_106222, NM(174), SITE(160601)); (num(t251206) - num(get(a2_106221, NM(174), SITE(160602)))); }); Value f3_106224 = ({ const Value t251207[] = {Value(((num(u_106217) - num(get(a2_106221, NM(174), SITE(160603)))) / h4_106223))}; call(G.clamp19_5017, undefined, t251207, uint32_t(1)); }); Value z_106225 = element(K2_106218, (i_106220 - 1.0)); Value e_106226 = element(K2_106218, (i_106220 + 2.0)); double f22_106227 = (num(f3_106224) * num(f3_106224)); double f32_106228 = (f22_106227 * num(f3_106224));
{ double j_106229 = 0.0;
for (; (j_106229 < 15.0); (j_106229 = (j_106229 + 1.0))) {
{
Value v0_106230 = ({ Value t251209 = get(a2_106221, NM(296), SITE(160604)); element(t251209, j_106229); }); Value v1_106231 = ({ Value t251210 = get(b_106222, NM(296), SITE(160605)); element(t251210, j_106229); }); double d_106232 = ((num(v1_106231) - num(v0_106230)) / h4_106223);
double m0_106233 = 0.0; double m1_106234 = 0.0;
if (truthy(z_106225)) {
{
double q2_106236 = ({ double t251213 = (num(v0_106230) - num(({ Value t251211 = get(z_106225, NM(296), SITE(160606)); element(t251211, j_106229); }))); (t251213 / ({ Value t251212 = get(a2_106221, NM(174), SITE(160607)); (num(t251212) - num(get(z_106225, NM(174), SITE(160608)))); })); });
if (((q2_106236 * d_106232) > 0.0)) {
(void)(m0_106233 = (((2.0 * q2_106236) * d_106232) / (q2_106236 + d_106232)));
}
}
}
if (truthy(e_106226)) {
{
double q2_106237 = ({ double t251216 = (num(({ Value t251214 = get(e_106226, NM(296), SITE(160609)); element(t251214, j_106229); })) - num(v1_106231)); (t251216 / ({ Value t251215 = get(e_106226, NM(174), SITE(160610)); (num(t251215) - num(get(b_106222, NM(174), SITE(160611)))); })); });
if (((q2_106237 * d_106232) > 0.0)) {
(void)(m1_106234 = (((2.0 * q2_106237) * d_106232) / (q2_106237 + d_106232)));
}
}
}
double v_106235 = ({ double t251220 = ({ double t251219 = ({ double t251218 = ((((2.0 * f32_106228) - (3.0 * f22_106227)) + 1.0) * num(v0_106230)); (t251218 + ({ double t251217 = (num(add(Value((f32_106228 - (2.0 * f22_106227))), f3_106224)) * h4_106223); (t251217 * m0_106233); })); }); (t251219 + (((3.0 * f22_106227) - (2.0 * f32_106228)) * num(v1_106231))); }); (t251220 + (((f32_106228 - f22_106227) * h4_106223) * m1_106234)); });
if (({ double t251221 = j_106229; (t251221 < G.N6_5049); })) {
(void)({ Value t251223 = get(self, NM(126), SITE(160612)); ({ const double t251222 = v_106235; put(t251223, Value(j_106229), Value(t251222)); t251222; }); });
} else {
if ((j_106229 == 13.0)) {
(void)({ const Value t251224 = add(get(p_106216, NM(7), SITE(160613)), Value(v_106235)); set(self, NM(7), t251224, SITE(160614)); t251224; });
} else {
(void)({ const double t251225 = v_106235; set(self, NM(169), Value(t251225), SITE(160615)); t251225; });
}
}
}
} }
(void)({ Value t251227 = get(self, NM(126), SITE(160616)); ({ const double t251226 = 0.0; put(t251227, Value(G.N6_5049), Value(t251226)); t251226; }); });
if (truthy(get(p_106216, NM(177), SITE(160617)))) {
(void)({ const Value t251228 = get(self, NM(103), SITE(160618)); ({ const Value t251229[] = {get(self, NM(126), SITE(160619))}; invoke(t251228, NM(76), SITE(160620), t251229, uint32_t(1)); }); });
} else {
(void)({ const Value t251230 = self; ({ const Value t251231[] = {Value((num(u_106217) / 0.25))}; invoke(t251230, NM(684), SITE(160621), t251231, uint32_t(1)); }); });
}
(void)({ const Value t251232 = (less(f3_106224, Value(0.5), 0) ? get(a2_106221, NM(1964), SITE(160622)) : get(b_106222, NM(1964), SITE(160623))); set(self, NM(1964), t251232, SITE(160624)); t251232; });
return undefined;
}
// step 152643
Value w18026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106514 = c[0]; Value dt_106515 = c[1]; Value t252184 = c[2]; if (t252184.undef()) t252184 = ({ const Value t252185 = get(t_106514, NM(1912), SITE(161349)); truthy(t252185) ? t252185 : Value(0.0); }); Value nose2_106516 = t252184; 
(void)({ const Value t252186 = t_106514; set(self, NM(219), t252186, SITE(161350)); t252186; });
if (!truthy(get(self, NM(3459), SITE(161351)))) {
return undefined;
}
(void)(dt_106515 = Value(Jmin(num(dt_106515), 0.05)));
if (!less(dt_106515, Value(0.0), 1)) {
return undefined;
}
Value g_106517 = get(self, NM(3459), SITE(161352)); Value ps_106518 = get(self, NM(2040), SITE(161353)); double v_106519 = (num(({ const Value t252187 = get(t_106514, NM(1992), SITE(161354)); truthy(t252187) ? t252187 : Value(0.0); })) / 3.6);
if (truthy(get(g_106517, NM(244), SITE(161355)))) {
(void)({ const Value t252188 = self; const Value t252190 = get(t252188, NM(381), SITE(161356)); const Value t252191 = add(t252190, Value(({ double t252194 = ({ Value t252193 = ({ const Value t252192[] = {Value(((v_106519 - 14.0) / 12.0))}; call(G.ease10_5019, undefined, t252192, uint32_t(1)); }); (num(t252193) - num(get(self, NM(381), SITE(161357)))); }); (t252194 * Jmin(1.0, (num(dt_106515) * 3.0))); }))); set(t252188, NM(381), t252191, SITE(161358)); t252191; });
}
double w_106520 = (num(({ const Value t252195 = get(t_106514, NM(2787), SITE(161359)); truthy(t252195) ? t252195 : Value(0.0); })) / 3.6); Value ph_106521 = ({ const Value t252196 = get(t_106514, NM(1913), SITE(161360)); truthy(t252196) ? t252196 : Value(0.0); });
(void)({ const double t252197 = v_106519; set(self, NM(296), Value(t252197), SITE(161361)); t252197; });
if ((!equal(get(self, NM(3753), SITE(161362)), null) && (less(nose2_106516, Value((num(get(self, NM(3753), SITE(161363))) - 4.0)), 0) || (less(ph_106521, get(self, NM(3754), SITE(161364)), 0) && less(ph_106521, Value(2.0), 0))))) {
{
(void)({ const Value t252198 = nose2_106516; set(self, NM(166), t252198, SITE(161365)); t252198; });
(void)({ const Value t252199 = self; invoke(t252199, NM(1761), SITE(161366), nullptr, uint32_t(0)); });
}
}
bool hurt_106522 = (((less(get(t_106514, NM(2001), SITE(161367)), Value(0.0), 2) || less(get(t_106514, NM(2008), SITE(161368)), Value(0.0), 2)) || less(get(t_106514, NM(2259), SITE(161369)), Value(0.0), 1)) || less(get(t_106514, NM(2595), SITE(161370)), Value(0.0), 2));
if (truthy(({ const Value t252202 = ({ const Value t252201 = ({ const Value t252200 = get(self, NM(3803), SITE(161371)); !truthy(t252200) ? t252200 : Value(!hurt_106522); }); !truthy(t252201) ? t252201 : Value((v_106519 < 1.0)); }); !truthy(t252202) ? t252202 : Value(!truthy(get(self, NM(2209), SITE(161372)))); }))) {
{
(void)({ const Value t252203 = nose2_106516; set(self, NM(166), t252203, SITE(161373)); t252203; });
(void)({ const Value t252204 = self; invoke(t252204, NM(1761), SITE(161374), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t252205 = hurt_106522; set(self, NM(3803), Value(t252205), SITE(161375)); t252205; });
if (truthy(({ const Value t252207 = ({ const Value t252206 = get(self, NM(2259), SITE(161376)); !truthy(t252206) ? t252206 : Value(!less(get(t_106514, NM(2259), SITE(161377)), Value(0.0), 1)); }); !truthy(t252207) ? t252207 : Value(less(get(get(self, NM(2259), SITE(161378)), NM(174), SITE(161379)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252208 = null; set(self, NM(2259), t252208, SITE(161380)); t252208; });
(void)({ const Value t252209 = get(self, NM(1199), SITE(161381)); ({ const Value t252210[] = {Value(0.0)}; invoke(t252209, NM(204), SITE(161382), t252210, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252212 = ({ const Value t252211 = get(self, NM(476), SITE(161383)); !truthy(t252211) ? t252211 : Value(less(get(t_106514, NM(2008), SITE(161384)), Value(0.0), 1)); }); !truthy(t252212) ? t252212 : Value(less(get(get(self, NM(476), SITE(161385)), NM(174), SITE(161386)), Value(0.4), 1)); }))) {
{
(void)({ const Value t252213 = null; set(self, NM(476), t252213, SITE(161387)); t252213; });
(void)({ const Value t252214 = get(self, NM(1199), SITE(161388)); ({ const Value t252215[] = {Value(0.0)}; invoke(t252214, NM(204), SITE(161389), t252215, uint32_t(1)); }); });
}
}
(void)({ const Value t252216 = nose2_106516; set(self, NM(3753), t252216, SITE(161390)); t252216; });
(void)({ const Value t252217 = ph_106521; set(self, NM(3754), t252217, SITE(161391)); t252217; });
(void)({ const Value t252218 = nose2_106516; set(self, NM(166), t252218, SITE(161392)); t252218; });
(void)({ const Value t252219 = self; const Value t252221 = get(t252219, NM(502), SITE(161393)); const Value t252222 = add(t252221, dt_106515); set(t252219, NM(502), t252222, SITE(161394)); t252222; });
Value R6_106523 = ({ const Value t252223 = get(self, NM(3782), SITE(161395)); truthy(t252223) ? t252223 : Value(0.0); });
(void)({ const Value t252224 = ps_106518; const Value t252226 = get(t252224, NM(374), SITE(161396)); const Value t252227 = add(t252226, Value(({ double t252229 = ({ Value t252228 = (equal(get(self, NM(2009), SITE(161397)), Value(1.0)) ? Value(v_106519) : add(Value(w_106520), R6_106523)); (num(t252228) * num(dt_106515)); }); (t252229 / num(get(g_106517, NM(61), SITE(161398)))); }))); set(t252224, NM(374), t252227, SITE(161399)); t252227; });
(void)({ const Value t252230 = ps_106518; const Value t252232 = get(t252230, NM(735), SITE(161400)); const Value t252233 = add(t252232, Value(({ double t252235 = ({ Value t252234 = (truthy(get(self, NM(2009), SITE(161401))) ? add(Value(w_106520), R6_106523) : Value(v_106519)); (num(t252234) * num(dt_106515)); }); (t252235 / num(get(g_106517, NM(3463), SITE(161402)))); }))); set(t252230, NM(735), t252233, SITE(161403)); t252233; });
if ((equal(get(self, NM(83), SITE(161404)), TX(558)) && !truthy(get(self, NM(2209), SITE(161405))))) {
(void)({ const Value t252236 = ps_106518; const Value t252238 = get(t252236, NM(411), SITE(161406)); const Value t252239 = add(t252238, Value(({ double t252242 = (({ double t252241 = (num(({ const Value t252240 = get(t_106514, NM(0), SITE(161407)); truthy(t252240) ? t252240 : Value(0.0); })) * 0.45); (t252241 * G.TAU63_5012); }) / 60.0); (t252242 * num(dt_106515)); }))); set(t252236, NM(411), t252239, SITE(161408)); t252239; });
}
if (!truthy(get(self, NM(702), SITE(161409)))) {
{
Value c2_106524 = get(self, NM(1460), SITE(161410));
(void)({ const double t252243 = 1.0; set(c2_106524, NM(1457), Value(t252243), SITE(161411)); t252243; });
(void)({ const Value t252244 = nose2_106516; set(c2_106524, NM(3750), t252244, SITE(161412)); t252244; });
(void)({ const double t252245 = 0.36; set(c2_106524, NM(81), Value(t252245), SITE(161413)); t252245; });
(void)({ const double t252246 = 0.0; set(c2_106524, NM(226), Value(t252246), SITE(161414)); t252246; });
return undefined;
}
}
(void)({ const double t252248 = ({ double t252247 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(502), SITE(161415))) * 0.31)))); (t252247 + (0.2 * std::sin((num(get(self, NM(502), SITE(161416))) * 0.83)))); }); set(self, NM(578), Value(t252248), SITE(161417)); t252248; });
if (truthy(get(self, NM(2209), SITE(161418)))) {
(void)({ const Value t252249 = self; ({ const Value t252250[] = {dt_106515, t_106514}; invoke(t252249, NM(3804), SITE(161419), t252250, uint32_t(2)); }); });
} else {
(void)({ const double t252251 = 0.0; set(self, NM(557), Value(t252251), SITE(161420)); t252251; });
}
if (less(get(self, NM(702), SITE(161421)), Value(1.0), 1)) {
(void)({ const Value t252252 = get(self, NM(2539), SITE(161422)); ({ const Value t252253[] = {t_106514, dt_106515, add(Value(std::fabs(v_106519)), ({ const Value t252254 = get(self, NM(3805), SITE(161423)); truthy(t252254) ? t252254 : Value(0.0); }))}; invoke(t252252, NM(681), SITE(161424), t252253, uint32_t(3)); }); });
}
(void)({ const Value t252255 = self; ({ const Value t252256[] = {t_106514, dt_106515, Value(v_106519), Value(w_106520)}; invoke(t252255, NM(6), SITE(161425), t252256, uint32_t(4)); }); });
(void)({ const Value t252257 = self; ({ const Value t252258[] = {t_106514, dt_106515, Value(v_106519), Value(w_106520)}; invoke(t252257, NM(1845), SITE(161426), t252258, uint32_t(4)); }); });
(void)({ const Value t252259 = self; ({ const Value t252260[] = {t_106514, dt_106515, Value(v_106519), Value(w_106520)}; invoke(t252259, NM(3806), SITE(161427), t252260, uint32_t(4)); }); });
(void)({ const Value t252261 = self; ({ const Value t252262[] = {t_106514, dt_106515, Value(v_106519)}; invoke(t252261, NM(3231), SITE(161428), t252262, uint32_t(3)); }); });
(void)({ const Value t252263 = self; ({ const Value t252264[] = {t_106514, dt_106515, Value(v_106519)}; invoke(t252263, NM(730), SITE(161429), t252264, uint32_t(3)); }); });
(void)({ const Value t252265 = self; ({ const Value t252266[] = {dt_106515}; invoke(t252265, NM(2743), SITE(161430), t252266, uint32_t(1)); }); });
(void)({ const Value t252267 = self; ({ const Value t252268[] = {t_106514, dt_106515, Value(v_106519)}; invoke(t252267, NM(1110), SITE(161431), t252268, uint32_t(3)); }); });
(void)({ const Value t252269 = self; const Value t252271 = get(t252269, NM(3763), SITE(161432)); const Value t252272 = add(t252271, Value(({ double t252274 = ({ Value t252273 = get(self, NM(3762), SITE(161433)); (num(t252273) - num(get(self, NM(3763), SITE(161434)))); }); (t252274 * Jmin(1.0, (num(dt_106515) * 5.0))); }))); set(t252269, NM(3763), t252272, SITE(161435)); t252272; });
if (truthy(({ const Value t252275 = get(self, NM(1534), SITE(161436)); !truthy(t252275) ? t252275 : Value(less(get(self, NM(3763), SITE(161437)), Value(0.985), 1)); }))) {
{
Value was_106525 = get(self, NM(1155), SITE(161438));
(void)({ const Value t252276 = self; const Value t252278 = get(t252276, NM(1155), SITE(161439)); const Value t252279 = add(t252278, dt_106515); set(t252276, NM(1155), t252279, SITE(161440)); t252279; });
if ((less(was_106525, Value(0.5), 0) && less(get(self, NM(1155), SITE(161441)), Value(0.5), 3))) {
{
{ double n3_106526 = 0.0;
for (; (n3_106526 < 7.0); (n3_106526 = (n3_106526 + 1.0))) {
(void)({ const Value t252281 = self; ({ const Value t252282[] = {Value(5.0), Value(({ Value t252284 = ({ Value t252283 = get(self, NM(321), SITE(161442)); add(t252283, get(get(self, NM(1067), SITE(161443)), NM(1990), SITE(161444))); }); (num(t252284) - (num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t252281, NM(1018), SITE(161445), t252282, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t252285 = self; const Value t252287 = get(t252285, NM(164), SITE(161446)); const Value t252288 = add(t252287, Value(({ double t252290 = ({ Value t252289 = get(self, NM(3761), SITE(161447)); (num(t252289) - num(get(self, NM(164), SITE(161448)))); }); (t252290 * Jmin(1.0, (num(dt_106515) * 4.0))); }))); set(t252285, NM(164), t252288, SITE(161449)); t252288; });
(void)({ const double t252291 = 0.0; set(self, NM(1802), Value(t252291), SITE(161450)); t252291; });
{ Value i_106527 = lengthOf(get(self, NM(200), SITE(161451)), SITE(161452));
for (; truthy(({ const double t252293 = num(i_106527); i_106527 = Value((t252293 - 1.0)); t252293; })); ) {
{
Value a2_106528 = ({ Value t252294 = get(self, NM(200), SITE(161453)); element(t252294, i_106527); }); Value u_106529 = get(a2_106528, NM(174), SITE(161454));
(void)({ const Value t252295 = a2_106528; const Value t252297 = get(t252295, NM(1240), SITE(161455)); const Value t252298 = add(t252297, dt_106515); set(t252295, NM(1240), t252298, SITE(161456)); t252298; });
(void)({ const Value t252299 = a2_106528; ({ const Value t252300[] = {dt_106515}; invoke(t252299, NM(681), SITE(161457), t252300, uint32_t(1)); }); });
Value n3_106530 = ({ const Value t252301 = get(a2_106528, NM(124), SITE(161458)); !truthy(t252301) ? t252301 : get(get(a2_106528, NM(124), SITE(161459)), NM(126), SITE(161460)); });
if (equal(n3_106530, TX(1213))) {
(void)({ const Value t252302 = self; ({ const Value t252303[] = {a2_106528, dt_106515}; invoke(t252302, NM(3807), SITE(161461), t252303, uint32_t(2)); }); });
}
if (((equal(n3_106530, TX(1212)) && less(u_106529, Value(0.5), 2)) && less(get(a2_106528, NM(174), SITE(161462)), Value(0.5), 1))) {
{
(void)({ const Value t252304 = ps_106518; const Value t252306 = get(t252304, NM(3777), SITE(161463)); const Value t252307 = add(t252306, Value(0.22)); set(t252304, NM(3777), t252307, SITE(161464)); t252307; });
(void)({ const Value t252308 = ps_106518; const Value t252310 = get(t252308, NM(3776), SITE(161465)); const double t252311 = (num(t252310) - 0.15); set(t252308, NM(3776), Value(t252311), SITE(161466)); t252311; });
(void)({ const Value t252312 = self; ({ const Value t252313[] = {a2_106528}; invoke(t252312, NM(2502), SITE(161467), t252313, uint32_t(1)); }); });
}
}
if (truthy(get(a2_106528, NM(1077), SITE(161468)))) {
(void)({ const Value t252314 = get(self, NM(200), SITE(161469)); ({ const Value t252315[] = {i_106527, Value(1.0)}; invoke(t252314, NM(526), SITE(161470), t252315, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_106521, Value(4.0), 3) || (((less(ph_106521, Value(2.0), 3) || !truthy(get(self, NM(101), SITE(161471)))) && (v_106519 < 0.3)) && (((less(get(t_106514, NM(2001), SITE(161472)), Value(0.0), 2) || less(get(t_106514, NM(2008), SITE(161473)), Value(0.0), 2)) || less(get(t_106514, NM(2595), SITE(161474)), Value(0.0), 2)) || ((less(get(t_106514, NM(2259), SITE(161475)), Value(0.0), 1) && !truthy(get(self, NM(101), SITE(161476)))) && !less(({ const Value t252317 = ({ const Value t252316 = get(t_106514, NM(803), SITE(161477)); !t252316.none() ? t252316 : get(t_106514, NM(2875), SITE(161478)); }); !t252317.none() ? t252317 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2209), SITE(161479)))) && !truthy(get(self, NM(2250), SITE(161480)))) && !truthy(get(self, NM(1572), SITE(161481)))) && less(({ const Value t252318 = self; const Value t252320 = get(t252318, NM(3760), SITE(161482)); const Value t252321 = add(t252320, dt_106515); set(t252318, NM(3760), t252321, SITE(161483)); t252321; }), Value(0.7), 1))) {
{
(void)({ const bool t252322 = true; set(self, NM(2250), Value(t252322), SITE(161484)); t252322; });
(void)({ const Value t252323 = self; ({ const Value t252324[] = {t_106514}; invoke(t252323, NM(723), SITE(161485), t252324, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252329 = get(self, NM(404), SITE(161486)); !truthy(t252329) ? t252329 : Value(less(({ const Value t252325 = get(self, NM(404), SITE(161487)); const Value t252327 = get(t252325, NM(174), SITE(161488)); const Value t252328 = add(t252327, dt_106515); set(t252325, NM(174), t252328, SITE(161489)); t252328; }), Value(4.2), 1)); }))) {
(void)({ const Value t252330 = null; set(self, NM(404), t252330, SITE(161490)); t252330; });
}
if (truthy(({ const Value t252339 = ({ const Value t252336 = ({ const Value t252335 = ({ const Value t252334 = ({ const Value t252333 = ({ const Value t252332 = ({ const Value t252331 = get(self, NM(1782), SITE(161491)); !truthy(t252331) ? t252331 : Value(!truthy(get(self, NM(2209), SITE(161492)))); }); !truthy(t252332) ? t252332 : Value(!truthy(get(self, NM(101), SITE(161493)))); }); !truthy(t252333) ? t252333 : Value(less(get(t_106514, NM(2259), SITE(161494)), Value(0.0), 1)); }); !truthy(t252334) ? t252334 : Value(less(get(t_106514, NM(2001), SITE(161495)), Value(0.0), 1)); }); !truthy(t252335) ? t252335 : Value(less(get(t_106514, NM(2008), SITE(161496)), Value(0.0), 1)); }); !truthy(t252336) ? t252336 : Value(less(get(t_106514, NM(2595), SITE(161497)), Value(0.0), 1)); }); !truthy(t252339) ? t252339 : Value(less(({ const Value t252338 = ({ const Value t252337 = get(t_106514, NM(803), SITE(161498)); !t252337.none() ? t252337 : get(t_106514, NM(2875), SITE(161499)); }); !t252338.none() ? t252338 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t252340 = 0.0; set(get(self, NM(200), SITE(161500)), NM(82), Value(t252340), SITE(161501)); t252340; });
(void)({ const Value t252341 = null; set(self, NM(1782), t252341, SITE(161502)); t252341; });
(void)({ const bool t252342 = true; set(ps_106518, NM(362), Value(t252342), SITE(161503)); t252342; });
(void)({ const double t252344 = ({ const double t252343 = 0.0; set(self, NM(3763), Value(t252343), SITE(161504)); t252343; }); set(self, NM(3762), Value(t252344), SITE(161505)); t252344; });
(void)({ const bool t252345 = false; set(self, NM(2250), Value(t252345), SITE(161506)); t252345; });
(void)({ const double t252346 = 0.0; set(self, NM(3760), Value(t252346), SITE(161507)); t252346; });
}
}
if (truthy(({ const Value t252352 = ({ const Value t252348 = ({ const bool t252347 = less(get(self, NM(702), SITE(161508)), Value(1.0), 1); !t252347 ? Value(t252347) : get(self, NM(1782), SITE(161509)); }); !truthy(t252348) ? t252348 : Value(!truthy(get(self, NM(1087), SITE(161510)))); }); !truthy(t252352) ? t252352 : ({ const Value t252351 = get(self, NM(2269), SITE(161511)); truthy(t252351) ? t252351 : ({ const Value t252349 = self; ({ const Value t252350[] = {t_106514}; invoke(t252349, NM(1877), SITE(161512), t252350, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t252353 = self; ({ const Value t252354[] = {dt_106515}; invoke(t252353, NM(3808), SITE(161513), t252354, uint32_t(1)); }); });
}
(void)({ const Value t252355 = self; ({ const Value t252356[] = {t_106514, dt_106515}; invoke(t252355, NM(918), SITE(161514), t252356, uint32_t(2)); }); });
return undefined;
}
// piece 153359
Value w18053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106837 = c[0]; Value ox_106838 = c[1]; Value y_106839 = c[2]; Value k_106840 = c[3]; Value o_106841 = c[4]; Value a2_106842 = c[5]; Value b_106843 = c[6]; Value a22_106844 = c[7]; Value b2_106845 = c[8]; Value y02_106846 = c[9]; Value y12_106847 = c[10]; Value h0_106848 = c[11]; Value h1_106849 = c[12]; 
if (((num(b_106843) - num(a2_106842)) < 0.01)) {
return undefined;
}
double sx_106850 = ({ double t253364 = (num(b2_106845) - num(a22_106844)); (t253364 / (num(b_106843) - num(a2_106842))); }); double sh4_106851 = ({ double t253365 = (-(num(h1_106849) - num(h0_106848))); (t253365 / (num(b_106843) - num(a2_106842))); }); Value A3_106852 = add(ox_106838, Value((num(a2_106842) * num(k_106840))));
(void)({ const Value t253366 = x_106837; invoke(t253366, NM(35), SITE(162478), nullptr, uint32_t(0)); });
(void)({ const Value t253367 = x_106837; ({ const Value t253368[] = {Value(sx_106850), Value(sh4_106851), Value(0.0), Value(1.0), Value(({ Value t253369 = add(ox_106838, Value((num(a22_106844) * num(k_106840)))); (num(t253369) - (num(A3_106852) * sx_106850)); })), Value(({ double t253370 = ((-num(h0_106848)) * num(k_106840)); (t253370 - (num(A3_106852) * sh4_106851)); }))}; invoke(t253367, NM(1532), SITE(162479), t253368, uint32_t(6)); }); });
(void)({ const Value t253371 = x_106837; invoke(t253371, NM(119), SITE(162480), nullptr, uint32_t(0)); });
(void)({ const Value t253372 = x_106837; ({ const Value t253373[] = {Value((num(A3_106852) - 0.6)), Value((num(y_106839) - (num(y12_106847) * num(k_106840)))), Value((((num(b_106843) - num(a2_106842)) * num(k_106840)) + 1.2)), Value(({ double t253374 = ((num(y12_106847) - num(y02_106846)) * num(k_106840)); (t253374 + (truthy(y02_106846) ? 0.6 : 6.0)); }))}; invoke(t253372, NM(120), SITE(162481), t253373, uint32_t(4)); }); });
(void)({ const Value t253375 = x_106837; invoke(t253375, NM(121), SITE(162482), nullptr, uint32_t(0)); });
(void)f301(x_106837, get(self, NM(495), SITE(162483)), ox_106838, y_106839, k_106840, o_106841);
(void)({ const Value t253376 = x_106837; invoke(t253376, NM(40), SITE(162484), nullptr, uint32_t(0)); });
return undefined;
}
// P15 153805
double f18082(Value q2_107073, Value X_107068, Value k_107066) { 
return (num(X_107068) - (num(q2_107073) * num(k_107066)));
}
// scaleOf 154705
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107611 = c[0]; 
return Value((({ double t255256 = (num(get(box11_107611, NM(4), SITE(164136))) * 1.08); Jmin(t255256, ({ Value t255255 = get(box11_107611, NM(140), SITE(164137)); (num(t255255) * (1.35 - ({ double t255254 = (1.35 - (0.86 * (truthy(({ const Value t255251[] = {box11_107611}; call(G.upright3_4968, undefined, t255251, uint32_t(1)); })) ? 1.0 : G.ZOOM_5108))); (t255254 * num(({ const Value t255252[] = {Value(((({ Value t255253 = get(box11_107611, NM(4), SITE(164138)); (num(t255253) / num(get(box11_107611, NM(140), SITE(164139)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_5105, undefined, t255252, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 155522
Value w18214(const Call& c) { (void)c;   const Value cab3_108000 = c.fn->held_()[0];  Value q3_108015 = c[0]; 
return ({ const Value t256796 = cab3_108000; truthy(t256796) ? t256796 : Value(equal(element(q3_108015, 0.0), TX(5197))); });
}
// now 155876
Value w18262(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257151 = ({ const Value t257149 = get(G.D8_5147, NM(100), SITE(166087)); ({ const Value t257150[] = {Value(function(w18263, "", 1, {}, 2))}; invoke(t257149, NM(208), SITE(166088), t257150, uint32_t(1)); }); }); truthy(t257151) ? t257151 : element(get(G.D8_5147, NM(100), SITE(166089)), 0.0); });
}
// show4 156077
Value w18288(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_108208 = c.fn->held_()[0]; const Value at19_108207 = c.fn->held_()[1]; const Value beside8_108209 = c.fn->held_()[2];  Value d_108217 = c[0]; 
if (truthy(element(side8_108208, d_108217))) {
return undefined;
}
Value c2_108218 = ({ const Value t257328 = global(NM(5), SITE(166283)); ({ const Value t257329[] = {TX(19)}; invoke(t257328, NM(41), SITE(166284), t257329, uint32_t(1)); }); });
(void)({ Value t257331 = get(c2_108218, NM(22), SITE(166285)); ({ const Value t257330 = add(Value((num(d_108217) * 108.0)), TX(5113)); set(t257331, NM(12), t257330, SITE(166286)); t257330; }); });
(void)({ const Value t257332 = call(at19_108207, undefined, nullptr, uint32_t(0)); ({ const Value t257333[] = {c2_108218}; invoke(t257332, NM(2564), SITE(166287), t257333, uint32_t(1)); }); });
const Value t257334 = get(self, NM(3866), SITE(166288)); needObject(t257334); Value cars6_108219 = get(t257334, NM(1512), SITE(166289)); Value i_108220 = ({ const Value t257335[] = {d_108217}; call(beside8_108209, undefined, t257335, uint32_t(1)); });
(void)({ const Value t257336 = G.U_21; ({ const Value t257337[] = {null, element(cars6_108219, i_108220)}; invoke(t257336, NM(76), SITE(166290), t257337, uint32_t(2)); }); });
(void)({ const Value t257338 = self; ({ const Value t257339[] = {c2_108218, i_108220}; invoke(t257338, NM(271), SITE(166291), t257339, uint32_t(2)); }); });
(void)({ const Value t257340 = G.U_21; ({ const Value t257341[] = {null, element(cars6_108219, get(self, NM(495), SITE(166292)))}; invoke(t257340, NM(76), SITE(166293), t257341, uint32_t(2)); }); });
(void)({ const Value t257342 = c2_108218; put(side8_108208, d_108217, t257342); t257342; });
return undefined;
}
// function 156168
Value w18302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108240 = c.fn->held_()[0]; const Value i_108238 = c.fn->held_()[1];  Value c3_108253 = c[0]; 
Value b2_108254 = ({ const Value t257532[] = {get(c3_108253, NM(495), SITE(166476))}; call(best2_108240, undefined, t257532, uint32_t(1)); });
return glue({TX(14214), get(c3_108253, NM(495), SITE(166477)), TX(5154), (equal(get(c3_108253, NM(495), SITE(166478)), i_108238) ? TX(2612) : TX(2)), TX(14215), ({ const Value t257533[] = {({ const Value t257534[] = {c3_108253}; call(G.called_5155, undefined, t257534, uint32_t(1)); })}; call(G.h_5156, undefined, t257533, uint32_t(1)); }), TX(14216), ({ ({ const Value t257535 = G.U_21; ({ const Value t257536[] = {null, c3_108253}; invoke(t257535, NM(76), SITE(166479), t257536, uint32_t(2)); }); }); (({ const Value t257537 = G.U_21; ({ const Value t257538[] = {TX(2823), get(c3_108253, NM(2003), SITE(166480))}; invoke(t257537, NM(103), SITE(166481), t257538, uint32_t(2)); }); })); }), TX(14217), (less(get(get(c3_108253, NM(1270), SITE(166487)), NM(778), SITE(166488)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108253, NM(1270), SITE(166482)), NM(778), SITE(166483))) * 1000.0))), TX(14218)) : add(({ const Value t257539 = get(get(c3_108253, NM(1270), SITE(166484)), NM(778), SITE(166485)); ({ const Value t257540[] = {Value(1.0)}; invoke(t257539, NM(437), SITE(166486), t257540, uint32_t(1)); }); }), TX(69))), TX(2991), (truthy(b2_108254) ? add(TX(14219), ({ const Value t257541 = get(b2_108254, NM(2104), SITE(166489)); ({ const Value t257542[] = {Value(2.0)}; invoke(t257541, NM(437), SITE(166490), t257542, uint32_t(1)); }); })) : add(TX(14220), ({ const Value t257544 = get(({ Value t257543 = get(c3_108253, NM(1454), SITE(166491)); element(t257543, get(get(get(self, NM(3866), SITE(166492)), NM(3886), SITE(166493)), NM(1454), SITE(166494))); }), NM(2022), SITE(166495)); ({ const Value t257545[] = {Value(2.0)}; invoke(t257544, NM(437), SITE(166496), t257545, uint32_t(1)); }); }))), TX(14221)});
}
// again 156286
Value w18322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257707 = self; invoke(t257707, NM(271), SITE(166664), nullptr, uint32_t(0)); });
}
// ponder 158151
Value w18456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108931 = c[0]; Value x_108932 = c[1]; Value v_108933 = c[2]; 
Value X_108934 = get(self, NM(1561), SITE(168207)); Value S44_108935 = get(self, NM(846), SITE(168208)); Value D11_108936 = get(self, NM(425), SITE(168209)); Value r4_108937 = get(self, NM(61), SITE(168210));
if ((!truthy(get(self, NM(2221), SITE(168211))) && ({ Value t259374 = call(r4_108937, undefined, nullptr, uint32_t(0)); less(t259374, Value(({ double t259373 = (({ Value t259372 = get(S44_108935, NM(3945), SITE(168212)); (num(t259372) * (1.4 - (0.9 * num(get(D11_108936, NM(989), SITE(168213)))))); }) / 60.0); (t259373 / num(get(S44_108935, NM(2705), SITE(168214)))); })), 0); }))) {
{
Value q2_108949 = call(r4_108937, undefined, nullptr, uint32_t(0));
(void)({ const Value t259375 = (less(q2_108949, Value(0.34), 0) ? TX(3556) : (less(q2_108949, Value(0.7), 0) ? TX(566) : TX(5199))); set(self, NM(2221), t259375, SITE(168215)); t259375; });
(void)({ const double t259376 = (0.5 + (0.9 * num(call(r4_108937, undefined, nullptr, uint32_t(0))))); set(self, NM(3931), Value(t259376), SITE(168216)); t259376; });
}
}
Value N8_108938 = ({ const Value t259377 = X_108934; ({ const Value t259378[] = {x_108932, Value(Jmax(30.0, (num(v_108933) * 3.0)))}; invoke(t259377, NM(673), SITE(168217), t259378, uint32_t(2)); }); }); Value T6_108939 = get(S44_108935, NM(57), SITE(168218));
double pace5_108940 = 0.0;
{ double j_108950 = 1.0;
for (; (j_108950 <= 4.0); (j_108950 = (j_108950 + 1.0))) {
(void)(pace5_108940 = ({ double t259385 = pace5_108940; (t259385 + (({ Value t259383 = ({ const Value t259380 = X_108934; ({ const Value t259381[] = {get(self, NM(142), SITE(168219)), add(x_108932, Value((({ double t259382 = (num(v_108933) * num(T6_108939)); (t259382 * j_108950); }) / 4.0)))}; invoke(t259380, NM(267), SITE(168220), t259381, uint32_t(2)); }); }); Value t259384 = add(v_108933, Value((1.2 * j_108950))); Jmin(Jmin(num(t259383), num(t259384)), num(get(get(self, NM(806), SITE(168221)), NM(13), SITE(168222)))); }) / 4.0)); }));
} }
Value best2_108941 = Value((-1000000000.0)); Value lane3_108942 = get(self, NM(776), SITE(168223)); Value mine7_108943 = Value((-1000000000.0)); bool hurry_108944 = false;
Value c2_108945 = ({ const Value t259386 = X_108934; ({ const Value t259387[] = {get(X_108934, NM(747), SITE(168224)), add(x_108932, Value((num(v_108933) * 1.6)))}; invoke(t259386, NM(267), SITE(168225), t259387, uint32_t(2)); }); }); double bend4_108946 = ((std::fabs(num(c2_108945)) > (1.0 / 420.0)) ? Jsign(num(c2_108945)) : 0.0);
double door5_108947 = (-1.0);
if ((less(get(self, NM(3932), SITE(168226)), Value(0.0), 2) && less(get(D11_108936, NM(706), SITE(168227)), Value(0.35), 1))) {
{ double i_108951 = 0.0;
for (; ({ double t259389 = i_108951; less(Value(t259389), get(H7_108931, NM(126), SITE(168228)), 0); }); (i_108951 = (i_108951 + 1.0))) {
{
Value b_108952 = ({ Value t259390 = get(H7_108931, NM(292), SITE(168229)); element(t259390, i_108951); });
if (truthy(({ const bool t259391 = (!truthy(get(b_108952, NM(3926), SITE(168230))) || equal(b_108952, self)); t259391 ? Value(t259391) : get(b_108952, NM(143), SITE(168231)); }))) {
continue;
}
double g_108953 = ({ double t259394 = ({ Value t259392 = get(self, NM(103), SITE(168232)); (num(t259392) - num(get(b_108952, NM(103), SITE(168233)))); }); (t259394 - (num(({ Value t259393 = get(b_108952, NM(85), SITE(168234)); add(t259393, get(self, NM(85), SITE(168235))); })) / 2.0)); }); double u_108954 = (num(get(b_108952, NM(296), SITE(168236))) - num(v_108933));
if (((((g_108953 > (7.0 + (u_108954 * 1.5))) && (g_108953 < 26.0)) && (u_108954 > 0.4)) && (std::fabs(({ Value t259395 = get(b_108952, NM(8), SITE(168237)); (num(t259395) - num(get(self, NM(8), SITE(168238)))); })) > 1.5))) {
(void)(door5_108947 = Jround((num(get(b_108952, NM(8), SITE(168239))) / 3.7)));
}
}
} }
}
{ double l_108955 = 0.0;
for (; less(Value(l_108955), N8_108938, 0); (l_108955 = (l_108955 + 1.0))) {
{
Value y2_108956 = ({ const Value t259397 = X_108934; ({ const Value t259398[] = {Value(l_108955), add(x_108932, v_108933)}; invoke(t259397, NM(8), SITE(168240), t259398, uint32_t(2)); }); });
Value val_108957 = ({ const Value t259399 = self; ({ const Value t259400[] = {H7_108931, Value(l_108955), y2_108956, x_108932, Value(0.0), Value(0.0), Value(pace5_108940), T6_108939, N8_108938, Value(2.0)}; invoke(t259399, NM(214), SITE(168241), t259400, uint32_t(10)); }); });
{ double i_108958 = 0.0;
for (; ({ double t259402 = i_108958; less(Value(t259402), get(H7_108931, NM(126), SITE(168242)), 0); }); (i_108958 = (i_108958 + 1.0))) {
{
Value b_108959 = ({ Value t259403 = get(H7_108931, NM(292), SITE(168243)); element(t259403, i_108958); }); double ds_108960 = ({ Value t259404 = get(b_108959, NM(103), SITE(168244)); (num(t259404) - num(get(self, NM(103), SITE(168245)))); });
if (truthy(({ const Value t259412 = ({ const Value t259411 = ({ const Value t259409 = ({ const Value t259408 = ({ const Value t259407 = ({ const Value t259405 = get(b_108959, NM(3926), SITE(168246)); !truthy(t259405) ? t259405 : Value(!truthy(get(b_108959, NM(143), SITE(168247)))); }); !truthy(t259407) ? t259407 : Value(!({ Value t259406 = get(b_108959, NM(2025), SITE(168248)); less(t259406, Value(G.IDLE3_5291), 1); })); }); !truthy(t259408) ? t259408 : Value((ds_108960 > 6.0)); }); !truthy(t259409) ? t259409 : Value((ds_108960 < 55.0)); }); !truthy(t259411) ? t259411 : Value(({ Value t259410 = get(b_108959, NM(296), SITE(168249)); less(t259410, Value((num(v_108933) - 3.0)), 1); })); }); !truthy(t259412) ? t259412 : Value((std::fabs((num(get(b_108959, NM(8), SITE(168250))) - num(y2_108956))) < 1.2)); }))) {
(void)(val_108957 = add(val_108957, Value(2.5)));
}
}
} }
(void)(val_108957 = Value(({ Value t259413 = val_108957; (num(t259413) - (0.5 * std::fabs((num(y2_108956) - num(get(self, NM(8), SITE(168251))))))); })));
if (({ double t259414 = l_108955; !equal(Value(t259414), get(self, NM(776), SITE(168252))); })) {
(void)(val_108957 = Value(({ Value t259415 = val_108957; (num(t259415) - (2.0 + (5.0 * (1.0 - num(get(D11_108936, NM(2987), SITE(168253))))))); })));
}
if (truthy(({ const double t259416 = bend4_108946; !truthy(t259416) ? Value(t259416) : Value(less(N8_108938, Value(1.0), 1)); }))) {
(void)(val_108957 = ({ Value t259418 = val_108957; add(t259418, Value((({ double t259417 = l_108955; (t259417 == ((bend4_108946 > 0.0) ? 0.0 : (num(N8_108938) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t259419 = l_108955; (t259419 == door5_108947); })) {
(void)(val_108957 = ({ Value t259420 = val_108957; add(t259420, Value((9.0 * num(get(D11_108936, NM(706), SITE(168254)))))); }));
}
if (({ double t259424 = l_108955; less(Value(t259424), ({ Value t259423 = get(X_108934, NM(484), SITE(168255)); element(t259423, ({ const Value t259421 = X_108934; ({ const Value t259422[] = {x_108932}; invoke(t259421, NM(152), SITE(168256), t259422, uint32_t(1)); }); })); }), 3); })) {
(void)(val_108957 = Value((num(val_108957) - 1.5)));
}
if (({ double t259425 = l_108955; equal(Value(t259425), get(self, NM(776), SITE(168257))); })) {
{
(void)(mine7_108943 = val_108957);
(void)(hurry_108944 = ({ Value t259426 = get(self, NM(1146), SITE(168258)); less(t259426, Value(G.SOON4_5294), 0); }));
}
} else {
if ((({ Value t259427 = val_108957; less(t259427, best2_108941, 2); }) || !truthy(({ const Value t259428 = self; ({ const Value t259429[] = {H7_108931, y2_108956, v_108933}; invoke(t259428, NM(530), SITE(168259), t259429, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t259430 = val_108957; less(t259430, best2_108941, 1); })) {
{
(void)(best2_108941 = val_108957);
(void)(lane3_108942 = Value(l_108955));
}
}
}
} }
if (less(get(self, NM(776), SITE(168260)), N8_108938, 3)) {
{
if (less(lane3_108942, N8_108938, 3)) {
(void)(lane3_108942 = Value((num(N8_108938) - 1.0)));
}
}
} else {
if ((({ Value t259431 = lane3_108942; !equal(t259431, get(self, NM(776), SITE(168261))); }) && ({ Value t259433 = best2_108941; less(t259433, ({ Value t259432 = mine7_108943; add(t259432, Value((hurry_108944 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_108942 = get(self, NM(776), SITE(168262)));
}
}
if ((({ Value t259434 = lane3_108942; equal(t259434, Value(door5_108947)); }) && ({ Value t259435 = lane3_108942; !equal(t259435, get(self, NM(776), SITE(168263))); }))) {
(void)({ const double t259436 = 9.0; set(self, NM(3932), Value(t259436), SITE(168264)); t259436; });
}
(void)({ const Value t259437 = lane3_108942; set(self, NM(776), t259437, SITE(168265)); t259437; });
Value y_108948 = add(({ Value t259440 = ({ const Value t259438 = X_108934; ({ const Value t259439[] = {lane3_108942, add(x_108932, Value((num(v_108933) * 0.5)))}; invoke(t259438, NM(8), SITE(168266), t259439, uint32_t(2)); }); }); add(t259440, get(self, NM(245), SITE(168267))); }), Value((truthy(bend4_108946) ? ((-bend4_108946) * 0.35) : 0.0)));
if (equal(get(self, NM(502), SITE(168268)), null)) {
{
Value z_108961 = ({ const Value t259441 = self; ({ const Value t259442[] = {H7_108931, x_108932, v_108933, y_108948}; invoke(t259441, NM(2466), SITE(168269), t259442, uint32_t(4)); }); });
if (!equal(z_108961, null)) {
(void)(y_108948 = z_108961);
}
}
}
(void)(y_108948 = ({ const Value t259443 = self; ({ const Value t259444[] = {H7_108931, x_108932, v_108933, y_108948}; invoke(t259443, NM(15), SITE(168270), t259444, uint32_t(4)); }); }));
{ double i_108962 = 0.0;
for (; ({ double t259446 = i_108962; less(Value(t259446), get(H7_108931, NM(126), SITE(168271)), 0); }); (i_108962 = (i_108962 + 1.0))) {
{
Value b_108963 = ({ Value t259447 = get(H7_108931, NM(292), SITE(168272)); element(t259447, i_108962); });
if ((equal(b_108963, self) || ({ double t259450 = std::fabs(({ Value t259448 = get(b_108963, NM(103), SITE(168273)); (num(t259448) - num(get(self, NM(103), SITE(168274)))); })); (t259450 > ((num(({ Value t259449 = get(b_108963, NM(85), SITE(168275)); add(t259449, get(self, NM(85), SITE(168276))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_108964 = ({ Value t259451 = get(self, NM(8), SITE(168277)); (num(t259451) - num(get(b_108963, NM(8), SITE(168278)))); }); double a2_108965 = (std::fabs(d_108964) - (num(({ Value t259452 = get(b_108963, NM(4), SITE(168279)); add(t259452, get(self, NM(4), SITE(168280))); })) / 2.0));
if (((a2_108965 < 0.7) && (a2_108965 > (-0.5)))) {
{
Value to2_108966 = ({ Value t259454 = get(b_108963, NM(8), SITE(168281)); add(t259454, Value((Jsign(d_108964) * ((num(({ Value t259453 = get(b_108963, NM(4), SITE(168282)); add(t259453, get(self, NM(4), SITE(168283))); })) / 2.0) + 0.75)))); });
if ((((num(to2_108966) - num(y_108948)) * d_108964) > 0.0)) {
(void)(y_108948 = to2_108966);
}
}
}
}
} }
(void)({ const Value t259455 = y_108948; set(self, NM(792), t259455, SITE(168284)); t259455; });
return undefined;
}
// function 159886
Value w18639(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109522 = c.fn->held_()[0];  Value b_109525 = c[0]; 
(void)({ const Value t261731 = b_109525; set(L5_109522, NM(129), t261731, SITE(170687)); t261731; });
(void)({ const bool t261732 = false; set(L5_109522, NM(1136), Value(t261732), SITE(170688)); t261732; });
if (!truthy(b_109525)) {
(void)({ const Value t261733 = add(get(self, NM(174), SITE(170689)), Value(60.0)); set(L5_109522, NM(1688), t261733, SITE(170690)); t261733; });
}
return undefined;
}
// function 160118
Value w18834(const Call& c) { Globals& G = *now_; (void)c;     Value e_109731 = c[0]; 
return Value(({ double t263155 = ({ double t263152 = ({ double t263150 = ({ double t263149 = ({ Value t263146 = ({ const Value t263143 = e_109731; ({ const Value t263144[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t263143, NM(678), SITE(171360), t263144, uint32_t(3)); }); }); (num(t263146) * num(({ const Value t263145[] = {get(e_109731, NM(490), SITE(171361)), Value(24.0), Value(28.0)}; call(G.up3_5341, undefined, t263145, uint32_t(3)); }))); }); (t263149 * num(({ const Value t263147 = e_109731; ({ const Value t263148[] = {Value(8.0), Value(20.0)}; invoke(t263147, NM(651), SITE(171362), t263148, uint32_t(2)); }); }))); }); (t263150 * double(less(get(e_109731, NM(488), SITE(171363)), Value(11.5), 0))); }); (t263152 * num(({ const Value t263151[] = {e_109731, TX(600), TX(1289), TX(14466), TX(14467), TX(2103)}; call(G.at16_5343, undefined, t263151, uint32_t(6)); }))); }); (t263155 * num(({ const Value t263153 = e_109731; ({ const Value t263154[] = {Value(45.0)}; invoke(t263153, NM(96), SITE(171364), t263154, uint32_t(1)); }); }))); }));
}
// function 160269
Value w18924(const Call& c) { (void)c;     Value e_109829 = c[0]; 
return Value(({ double t263632 = ({ Value t263629 = ({ const Value t263625 = e_109829; ({ const Value t263626[] = {TX(24), TX(13077), TX(179)}; invoke(t263625, NM(81), SITE(171605), t263626, uint32_t(3)); }); }); (num(t263629) * (truthy(({ const Value t263627 = e_109829; ({ const Value t263628[] = {TX(1949)}; invoke(t263627, NM(81), SITE(171606), t263628, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t263632 * num(({ Value t263631 = ({ Value t263630 = get(e_109829, NM(4076), SITE(171607)); add(t263630, Value((num(get(e_109829, NM(426), SITE(171608))) * 1.4))); }); add(t263631, Value((0.3 * num(get(e_109829, NM(576), SITE(171609)))))); }))); }));
}
// function 160438
Value w19021(const Call& c) { (void)c;   const Value tags_109934 = c.fn->held_()[0];  Value q2_109946 = c[0]; 
return ({ const Value t264404 = tags_109934; ({ const Value t264405[] = {q2_109946}; invoke(t264404, NM(84), SITE(172083), t264405, uint32_t(1)); }); });
}
// drop 162469
Value w19256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267608 = add(({ const Value t267607 = get(self, NM(639), SITE(175167)); truthy(t267607) ? t267607 : Value(0.0); }), Value(1.0)); set(self, NM(639), t267608, SITE(175168)); t267608; });
(void)({ const bool t267610 = ({ const bool t267609 = false; set(self, NM(2112), Value(t267609), SITE(175169)); t267609; }); set(self, NM(2557), Value(t267610), SITE(175170)); t267610; });
(void)({ const double t267611 = 0.0; set(self, NM(1139), Value(t267611), SITE(175171)); t267611; });
(void)({ const Value t267612 = Value(object()); set(self, NM(296), t267612, SITE(175172)); t267612; });
(void)({ const Value t267613 = self; invoke(t267613, NM(2594), SITE(175173), nullptr, uint32_t(0)); });
(void)({ const Value t267614 = get(self, NM(140), SITE(175174)); ({ const Value t267615[] = {TX(14547), made(SHAPE(2654), {Value(object()), Value(24000.0), Value(true)})}; invoke(t267614, NM(2538), SITE(175175), t267615, uint32_t(2)); }); });
return undefined;
}
// function 162547
Value w19273(const Call& c) { (void)c;   const Value n3_110924 = c.fn->held_()[0];  Value e_110925 = c[0]; 
return ({ const Value t267805 = global(NM(2509), SITE(175291)); ({ const Value t267806[] = {TX(14548), n3_110924, e_110925}; invoke(t267805, NM(32), SITE(175292), t267806, uint32_t(3)); }); });
}
// function 162596
Value w19290(const Call& c) { (void)c;   const Value lim9_110955 = c.fn->held_()[0];  Value w2_110976 = c[0]; 
return Value(less(w2_110976, add(lim9_110955, Value(0.001)), 2));
}
// function 162667
Value w19313(const Call& c) { (void)c;     Value c2_111026 = c[0]; 
return get(c2_111026, NM(2767), SITE(175501));
}
// any 162769
Value w19347(const Call& c) { (void)c;     Value l_111109 = c[0]; 
return element(l_111109, double(i32(({ double t268272 = chance(); (t268272 * num(lengthOf(l_111109, SITE(175626)))); })) | i32(0.0)));
}
// screen 163391
Value w19384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111333 = c[0]; Value t_111334 = c[1]; Value X0_111335 = c[2]; Value Y0_111336 = c[3]; Value w_111337 = c[4]; Value h4_111338 = c[5]; 
(void)({ const Value t269029 = TX(14577); set(x_111333, NM(27), t269029, SITE(176301)); t269029; });
(void)({ const Value t269030 = G.INK8_5421; set(x_111333, NM(289), t269030, SITE(176302)); t269030; });
(void)({ const double t269031 = 2.0; set(x_111333, NM(290), Value(t269031), SITE(176303)); t269031; });
(void)({ const Value t269032 = x_111333; invoke(t269032, NM(119), SITE(176304), nullptr, uint32_t(0)); });
(void)({ const Value t269033 = x_111333; ({ const Value t269034[] = {X0_111335, Y0_111336, w_111337, h4_111338}; invoke(t269033, NM(120), SITE(176305), t269034, uint32_t(4)); }); });
(void)({ const Value t269035 = x_111333; invoke(t269035, NM(204), SITE(176306), nullptr, uint32_t(0)); });
(void)({ const Value t269036 = x_111333; invoke(t269036, NM(291), SITE(176307), nullptr, uint32_t(0)); });
(void)({ const Value t269037 = TX(14582); set(x_111333, NM(289), t269037, SITE(176308)); t269037; });
(void)({ const double t269038 = 0.8; set(x_111333, NM(290), Value(t269038), SITE(176309)); t269038; });
(void)({ const Value t269039 = x_111333; ({ const Value t269040[] = {add(X0_111335, Value(1.5)), add(Y0_111336, Value(1.5)), Value((num(w_111337) - 3.0)), Value((num(h4_111338) - 3.0))}; invoke(t269039, NM(637), SITE(176310), t269040, uint32_t(4)); }); });
if (!truthy(get(self, NM(2251), SITE(176311)))) {
return undefined;
}
Value a2_111339 = ({ const Value t269041 = G.U_21; ({ const Value t269042[] = {TX(2823), element(get(self, NM(13), SITE(176312)), 0.0)}; invoke(t269041, NM(267), SITE(176313), t269042, uint32_t(2)); }); }); Value b_111340 = ({ const Value t269043 = G.U_21; ({ const Value t269044[] = {TX(2826), element(get(self, NM(13), SITE(176314)), 1.0)}; invoke(t269043, NM(267), SITE(176315), t269044, uint32_t(2)); }); }); double one11_111341 = Jmax(num(a2_111339), num(b_111340)); Value tops2_111342 = (((one11_111341 / Jmin(num(a2_111339), num(b_111340))) < 2.2) ? listed({Value(one11_111341), Value(one11_111341)}) : listed({a2_111339, b_111340})); double max13_111343 = ({ Value t269048 = ({ const Value t269045 = get(get(self, NM(2251), SITE(176316)), NM(0), SITE(176317)); ({ const Value t269046[] = {Value((-1.0))}; invoke(t269045, NM(81), SITE(176318), t269046, uint32_t(1)); }); }); Jmax(num(t269048), num(({ const Value t269047 = get(get(self, NM(1141), SITE(176319)), NM(2006), SITE(176320)); truthy(t269047) ? t269047 : Value(0.0); }))); }); double axis_111344 = (less(h4_111338, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111345 = add(X0_111335, Value(6.0)); double y12_111346 = (num(add(Y0_111336, h4_111338)) - axis_111344); double H7_111347 = ((num(h4_111338) - (less(h4_111338, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111344); Value P15_111348 = Value(function(w19385, "P15", 3, {x02_111345, w_111337, Value(max13_111343), Value(y12_111346), Value(H7_111347), tops2_111342}, 2));
double step5_111350 = ((max13_111343 > 9000.0) ? 3000.0 : ((max13_111343 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t269049 = TX(11); set(x_111333, NM(31), t269049, SITE(176321)); t269049; });
(void)({ const Value t269051 = ({ const Value t269050[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269050, uint32_t(2)); }); set(x_111333, NM(26), t269051, SITE(176322)); t269051; });
{ double r4_111363 = step5_111350;
for (; (r4_111363 < (max13_111343 * 0.97)); (void)(r4_111363 = (r4_111363 + step5_111350))) {
{
Value q2_111364 = element(({ const Value t269053[] = {Value(r4_111363), Value(0.0), Value(0.0)}; call(P15_111348, undefined, t269053, uint32_t(3)); }), 0.0);
(void)({ const Value t269054 = TX(14583); set(x_111333, NM(27), t269054, SITE(176323)); t269054; });
(void)({ const Value t269055 = x_111333; ({ const Value t269056[] = {q2_111364, Value((y12_111346 - H7_111347)), Value(1.0), Value(H7_111347)}; invoke(t269055, NM(46), SITE(176324), t269056, uint32_t(4)); }); });
if ((axis_111344 > 5.0)) {
{
(void)({ const Value t269057 = get(G.C_30, NM(215), SITE(176325)); set(x_111333, NM(27), t269057, SITE(176326)); t269057; });
(void)({ const Value t269058 = x_111333; ({ const Value t269059[] = {add(Value((r4_111363 / 1000.0)), TX(2580)), q2_111364, Value((y12_111346 + 9.0))}; invoke(t269058, NM(33), SITE(176327), t269059, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t269060 = TX(14584); set(x_111333, NM(27), t269060, SITE(176328)); t269060; });
(void)({ const Value t269061 = x_111333; ({ const Value t269062[] = {x02_111345, Value(y12_111346), Value((num(w_111337) - 12.0)), Value(1.0)}; invoke(t269061, NM(46), SITE(176329), t269062, uint32_t(4)); }); });
Value now4_111353 = f19388(get(self, NM(2052), SITE(176330))); Value was_111354 = (truthy(lengthOf(get(self, NM(1290), SITE(176332)), SITE(176333))) ? f19388(get(self, NM(1290), SITE(176331))) : Value(array()));
for (Walk t269063(listed({Value(1.0), Value(0.0)})); t269063.next();) { Value n3_111377 = t269063.now();
{
(void)f19387(({ const Value t269066 = ({ const Value t269064 = get(get(self, NM(2251), SITE(176334)), NM(0), SITE(176335)); ({ const Value t269065[] = {Value(function(w19391, "", 2, {self}, 2))}; invoke(t269064, NM(16), SITE(176336), t269065, uint32_t(1)); }); }); ({ const Value t269067[] = {Value(function(w19392, "", 1, {}, 2))}; invoke(t269066, NM(70), SITE(176337), t269067, uint32_t(1)); }); }), n3_111377, TX(14585), 1.0, x_111333, P15_111348);
if (truthy(lengthOf(was_111354, SITE(176338)))) {
(void)f19387(was_111354, n3_111377, (truthy(n3_111377) ? TX(14586) : TX(14587)), 1.0, x_111333, P15_111348);
}
(void)f19387(now4_111353, n3_111377, (truthy(n3_111377) ? get(G.C_30, NM(1114), SITE(176339)) : get(G.C_30, NM(1632), SITE(176340))), 1.8, x_111333, P15_111348);
}
}
Value live3_111355 = ({ const Value t269068 = get(self, NM(280), SITE(176341)); truthy(t269068) ? t269068 : Value(less(lengthOf(now4_111353, SITE(176342)), Value(4.0), 0)); }); Value best2_111356 = ({ const Value t269072 = ({ const bool t269069 = !truthy(live3_111355); !t269069 ? Value(t269069) : get(self, NM(2085), SITE(176343)); }); truthy(t269072) ? t269072 : ({ const Value t269070 = listed({Value(0.0), Value(1.0)}); ({ const Value t269071[] = {Value(function(w19393, "", 1, {now4_111353}, 2))}; invoke(t269070, NM(16), SITE(176344), t269071, uint32_t(1)); }); }); }); Value say6_111357 = Value(function(w19395, "say6", 2, {live3_111355, t_111334, tops2_111342, best2_111356, x_111333, Y0_111336, self}, 2));
(void)({ const Value t269073[] = {Value(1.0), add(({ const Value t269074[] = {Value(0.0), add(X0_111335, Value(7.0))}; call(say6_111357, undefined, t269074, uint32_t(2)); }), Value(7.0))}; call(say6_111357, undefined, t269073, uint32_t(2)); });
(void)({ const Value t269075 = TX(9); set(x_111333, NM(31), t269075, SITE(176345)); t269075; });
(void)({ const Value t269076 = get(G.C_30, NM(215), SITE(176346)); set(x_111333, NM(27), t269076, SITE(176347)); t269076; });
(void)({ const Value t269078 = ({ const Value t269077[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269077, uint32_t(2)); }); set(x_111333, NM(26), t269078, SITE(176348)); t269078; });
(void)({ const Value t269079 = x_111333; ({ const Value t269080[] = {(!truthy(live3_111355) ? TX(8170) : (equal(get(get(self, NM(2216), SITE(176351)), NM(83), SITE(176352)), TX(558)) ? TX(2) : (less(get(t_111334, NM(38), SITE(176350)), Value(0.0), 1) ? glue({TX(14588), get(t_111334, NM(38), SITE(176349))}) : TX(14423)))), Value((num(add(X0_111335, w_111337)) - 7.0)), add(Y0_111336, Value(15.0))}; invoke(t269079, NM(33), SITE(176353), t269080, uint32_t(3)); }); });
if (!truthy(live3_111355)) {
for (Walk t269081(listed({Value(1.0), Value(0.0)})); t269081.next();) { Value n3_111391 = t269081.now();
{
Value p_111392 = ({ Arr* t269082 = array(2); spread(t269082, element(best2_111356, n3_111391)); t269082->push(n3_111391); const Value t269082r = call(P15_111348, undefined, t269082->a, uint32_t(t269082->n)); keep(t269082); t269082r; });
(void)({ const Value t269083 = get(G.C_30, NM(39), SITE(176354)); set(x_111333, NM(27), t269083, SITE(176355)); t269083; });
(void)({ const Value t269084 = x_111333; invoke(t269084, NM(119), SITE(176356), nullptr, uint32_t(0)); });
(void)({ const Value t269085 = x_111333; ({ Arr* t269086 = array(4); spread(t269086, p_111392); t269086->push(Value(2.1)); t269086->push(Value(0.0)); t269086->push(Value(G.TAU66_5419)); const Value t269086r = invoke(t269085, NM(275), SITE(176357), t269086->a, uint32_t(t269086->n)); keep(t269086); t269086r; }); });
(void)({ const Value t269087 = x_111333; invoke(t269087, NM(204), SITE(176358), nullptr, uint32_t(0)); });
if ((H7_111347 > 26.0)) {
{
(void)({ const Value t269089 = ({ const Value t269088[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269088, uint32_t(2)); }); set(x_111333, NM(26), t269089, SITE(176359)); t269089; });
(void)({ const Value t269090 = TX(11); set(x_111333, NM(31), t269090, SITE(176360)); t269090; });
(void)({ const Value t269091 = x_111333; ({ const Value t269092[] = {Value(toStr(element(element(best2_111356, n3_111391), 0.0))), Value(({ Value t269093 = element(p_111392, 0.0); Jmin(num(t269093), (num(add(X0_111335, w_111337)) - 16.0)); })), ({ Value t269098 = element(p_111392, 1.0); add(t269098, Value(((({ Value t269095 = element(p_111392, 1.0); less(t269095, element(({ Arr* t269094 = array(2); spread(t269094, element(best2_111356, (1.0 - num(n3_111391)))); t269094->push(Value((1.0 - num(n3_111391)))); const Value t269094r = call(P15_111348, undefined, t269094->a, uint32_t(t269094->n)); keep(t269094); t269094r; }), 1.0), 1); }) || (!truthy(n3_111391) && ({ Value t269097 = element(p_111392, 1.0); equal(t269097, element(({ Arr* t269096 = array(2); spread(t269096, element(best2_111356, 1.0)); t269096->push(Value(1.0)); const Value t269096r = call(P15_111348, undefined, t269096->a, uint32_t(t269096->n)); keep(t269096); t269096r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t269091, NM(33), SITE(176361), t269092, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111334, NM(0), SITE(176362)), Value(200.0), 1) && less(get(t_111334, NM(2003), SITE(176363)), Value(0.0), 1))) {
{
(void)({ const Value t269099 = get(G.C_30, NM(39), SITE(176364)); set(x_111333, NM(27), t269099, SITE(176365)); t269099; });
for (Walk t269100(listed({Value(1.0), Value(0.0)})); t269100.next();) { Value n3_111393 = t269100.now();
{
(void)({ const Value t269101 = x_111333; invoke(t269101, NM(119), SITE(176366), nullptr, uint32_t(0)); });
(void)({ const Value t269102 = x_111333; ({ Arr* t269103 = array(4); spread(t269103, ({ const Value t269104[] = {get(t_111334, NM(0), SITE(176367)), (truthy(n3_111393) ? get(t_111334, NM(1), SITE(176368)) : get(t_111334, NM(2003), SITE(176369))), n3_111393}; call(P15_111348, undefined, t269104, uint32_t(3)); })); t269103->push(Value(2.0)); t269103->push(Value(0.0)); t269103->push(Value(G.TAU66_5419)); const Value t269103r = invoke(t269102, NM(275), SITE(176370), t269103->a, uint32_t(t269103->n)); keep(t269103); t269103r; }); });
(void)({ const Value t269105 = x_111333; invoke(t269105, NM(204), SITE(176371), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t269106 = TX(13); set(x_111333, NM(31), t269106, SITE(176372)); t269106; });
return undefined;
}
// function 163430
Value w19390(const Call& c) { (void)c;     Value q2_111376 = c[0]; 
return Value((({ Value t269130 = element(q2_111376, 1.0); !equal(t269130, ({ 0.0; undefined; })); }) && less(element(q2_111376, 0.0), Value(300.0), 1)));
}
// height 164132
Value f19441(Value X_111644, Value s2_111640, Value H7_111641, Value w_111639) { Globals& G = *now_; 
Value u_111645 = ({ const Value t270077[] = {Value((less(X_111644, s2_111640, 0) ? ((num(s2_111640) - 500.0) - num(X_111644)) : ((num(X_111644) - num(s2_111640)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t270077, uint32_t(3)); });
return (less(u_111645, Value(0.0), 2) ? H7_111641 : ({ const Value t270078[] = {H7_111641, ({ const Value t270079 = w_111639; ({ const Value t270080[] = {X_111644}; invoke(t270079, NM(42), SITE(177171), t270080, uint32_t(1)); }); }), u_111645}; call(G.mix3_265, undefined, t270078, uint32_t(3)); }));
}
Value w19441(const Call& c) { (void)c; const Value s2_111640 = c.fn->held_()[0]; const Value H7_111641 = c.fn->held_()[1]; const Value w_111639 = c.fn->held_()[2]; return Value(f19441(c[0], s2_111640, H7_111641, w_111639)); }
// share 164181
Value w19453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111665 = c[0]; 
Value h4_111666 = get(self, NM(501), SITE(177228));
if (truthy(({ const bool t270135 = !truthy(h4_111666); t270135 ? Value(t270135) : get(self, NM(628), SITE(177229)); }))) {
return Value(1.0);
}
Value g_111667 = ({ const Value t270136[] = {v_111665, ({ const Value t270137 = get(h4_111666, NM(2018), SITE(177230)); truthy(t270137) ? t270137 : Value(0.0); })}; call(G.wetShare_5168, undefined, t270136, uint32_t(2)); });
(void)(g_111667 = ({ Value t270141 = g_111667; add(t270141, Value(({ double t270140 = ({ double t270138 = Jmin(num(g_111667), 0.1); (t270138 - num(g_111667)); }); (t270140 * num(({ const Value t270139[] = {get(h4_111666, NM(1389), SITE(177231)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t270139, uint32_t(3)); }))); }))); }));
return ({ Value t270144 = g_111667; add(t270144, Value(({ double t270143 = ({ double t270142 = Jmin(num(g_111667), 0.04); (t270142 - num(g_111667)); }); (t270143 * num(get(h4_111666, NM(3185), SITE(177232)))); }))); });
}
// PY 164204
double f19458(Value H8_111716, Value z_111717, Box* yh_111676, double up6_111692, double f3_111688, double dz_111689) { 
return ({ Value t270307 = yh_111676->v; (num(t270307) - ({ double t270306 = ((num(H8_111716) - up6_111692) * f3_111688); (t270306 / num(add(z_111717, Value(dz_111689)))); })); });
}
Value w19458(const Call& c) { (void)c; Box* yh_111676 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111692 = num(c.fn->held_()[1]); const double f3_111688 = num(c.fn->held_()[2]); const double dz_111689 = num(c.fn->held_()[3]); return Value(f19458(c[0], c[1], yh_111676, up6_111692, f3_111688, dz_111689)); }
// function 164671
Value w19519(const Call& c) { (void)c;   const Value c2_112097 = c.fn->held_()[0]; const Value box11_112098 = c.fn->held_()[1]; const Value K2_112096 = c.fn->held_()[2]; const Value s2_112100 = c.fn->held_()[3]; const Value k_112101 = c.fn->held_()[4]; const Value at19_112104 = c.fn->held_()[5]; const Value y02_112094 = c.fn->held_()[6]; const Value y12_112095 = c.fn->held_()[7];  Value p_112134 = c[0]; Value i_112135 = c[1]; 
return (truthy(i_112135) ? ({ const Value t271127 = c2_112097; ({ const Value t271128[] = {f19513(element(p_112134, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(p_112134, 1.0), at19_112104, y02_112094, y12_112095)}; invoke(t271127, NM(276), SITE(178075), t271128, uint32_t(2)); }); }) : ({ const Value t271129 = c2_112097; ({ const Value t271130[] = {f19513(element(p_112134, 0.0), box11_112098, K2_112096, s2_112100, k_112101), f19514(element(p_112134, 1.0), at19_112104, y02_112094, y12_112095)}; invoke(t271129, NM(326), SITE(178076), t271130, uint32_t(2)); }); }));
}
// rival 166204
Value w19643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112725 = c[0]; Value n3_112726 = c[1]; 
Value k_112727 = ({ const Value t272673[] = {get(f3_112725, NM(495), SITE(179575))}; call(G.bodyOf_127, undefined, t272673, uint32_t(1)); }); Value A3_112728 = ({ const Value t272674 = element(G.ART2_708, k_112727); truthy(t272674) ? t272674 : element(G.ART2_708, 21.0); });
Value coat3_112729 = ({ const Value t272677 = get(f3_112725, NM(1227), SITE(179576)); truthy(t272677) ? t272677 : ({ const Value t272675[] = {k_112727, ({ double t272676 = (num(n3_112726) * 3.0); add(Value(t272676), get(f3_112725, NM(495), SITE(179577))); })}; call(G.other_387, undefined, t272675, uint32_t(2)); }); });
return made(SHAPE(2710), {Value(true), k_112727, add(Value(G.IDS_5514), n3_112726), Value(1.0), Value(true), get(f3_112725, NM(91), SITE(179578)), coat3_112729, get(coat3_112729, NM(186), SITE(179579)), lengthOf(A3_112728, SITE(179580)), Value(0.0), Value(0.0), get(f3_112725, NM(103), SITE(179581)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t272681 = ({ Value t272679; t272679 = ({ const Value t272680 = element(G.CAN_1626, k_112727); if (t272680.none()) goto L272678; element(t272680, 0.0); }); L272678: t272679; }); truthy(t272681) ? t272681 : Value(150.0); }), Value((num(({ const Value t272685 = ({ Value t272683; t272683 = ({ const Value t272684 = element(G.CAN_1626, k_112727); if (t272684.none()) goto L272682; element(t272684, 1.0); }); L272682: t272683; }); truthy(t272685) ? t272685 : Value(220.0); })) / 3.6)), Value(true)});
}
// go4 167697
Value f19776(Value a2_113259, Value b_113260, double T6_113261, Value dt_113251) { 
double d_113262 = (num(b_113260) - num(a2_113259));
return ((std::fabs(d_113262) < 0.001) ? b_113260 : add(a2_113259, Value((d_113262 * (1.0 - std::exp(((-num(dt_113251)) / T6_113261)))))));
}
// put7 168532
Value f19854(Value x03_113721, double x12_113722, double y2_113723, Value L5_113724_p, Value soft9_113540, Value x_113515, Box* pour_113557, Box* fuel2_113558, Box* level2_113560) { Box* L5_113724 = box(L5_113724_p); 
(void)(L5_113724->v = ({ const Value t276564 = L5_113724->v; ({ const Value t276565[] = {Value(function(w19855, "", 1, {}, 2))}; invoke(t276564, NM(70), SITE(183966), t276565, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113724->v, SITE(183967)), Value(1.0), 1) && ({ Value t276566 = f19856(L5_113724, x_113515); less(t276566, Value((x12_113722 - num(x03_113721))), 1); }))) {
{
Box* k_113732 = box(Value(0.0));
(void)({ const Value t276567 = L5_113724->v; ({ const Value t276568[] = {Value(function(w19858, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113724), 0), Value(reinterpret_cast<uint64_t>(k_113732), 0)}, 2))}; invoke(t276567, NM(21), SITE(183968), t276568, uint32_t(1)); }); });
(void)({ const Value t276569 = L5_113724->v; ({ const Value t276570[] = {k_113732->v, Value(1.0)}; invoke(t276569, NM(526), SITE(183969), t276570, uint32_t(2)); }); });
}
}
if (({ Value t276571 = f19856(L5_113724, x_113515); less(t276571, Value((x12_113722 - num(x03_113721))), 1); })) {
return undefined;
}
double n3_113726 = (num(lengthOf(L5_113724->v, SITE(183970))) - 1.0); double gap3_113727 = ((n3_113726 > 0.0) ? (({ double t276574 = (x12_113722 - num(x03_113721)); (t276574 - num(({ const Value t276572 = L5_113724->v; ({ const Value t276573[] = {Value(function(w19859, "", 2, {x_113515}, 2)), Value(0.0)}; invoke(t276572, NM(132), SITE(183971), t276573, uint32_t(2)); }); }))); }) / n3_113726) : 0.0);
Box* X_113728 = box(x03_113721);
(void)({ const Value t276575 = L5_113724->v; ({ const Value t276576[] = {Value(function(w19860, "", 2, {soft9_113540, x_113515, Value(n3_113726), Value(x12_113722), Value(y2_113723), Value(reinterpret_cast<uint64_t>(X_113728), 0), Value(reinterpret_cast<uint64_t>(pour_113557), 0), Value(reinterpret_cast<uint64_t>(fuel2_113558), 0), Value(reinterpret_cast<uint64_t>(level2_113560), 0), Value(reinterpret_cast<uint64_t>(L5_113724), 0), Value(gap3_113727)}, 2))}; invoke(t276575, NM(21), SITE(183972), t276576, uint32_t(1)); }); });
return undefined;
}
// function 169621
Value w19962(const Call& c) { (void)c;     Value a2_114203 = c[0]; 
return listed({element(a2_114203, 0.0), element(a2_114203, 2.0)});
}
// poll 169728
Value w19983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114248 = c[0]; 
Value p_114249 = ({ const Value t277781 = self; invoke(t277781, NM(208), SITE(184999), nullptr, uint32_t(0)); });
if (!truthy(p_114249)) {
{
if (truthy(get(self, NM(220), SITE(185000)))) {
{
(void)({ const bool t277782 = false; set(self, NM(220), Value(t277782), SITE(185001)); t277782; });
(void)({ const Value t277783 = self; invoke(t277783, NM(4294), SITE(185002), nullptr, uint32_t(0)); });
(void)({ const Value t277784 = get(self, NM(140), SITE(185003)); ({ const Value t277785[] = {Value(false)}; invoke(t277784, NM(446), SITE(185004), t277785, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(185005))) || ({ Value t277786 = get(p_114249, NM(80), SITE(185006)); !equal(t277786, get(self, NM(80), SITE(185007))); }))) {
{
(void)({ const Value t277787 = get(p_114249, NM(80), SITE(185008)); set(self, NM(80), t277787, SITE(185009)); t277787; });
(void)({ const bool t277788 = true; set(self, NM(220), Value(t277788), SITE(185010)); t277788; });
(void)({ const bool t277789 = equal(get(p_114249, NM(4295), SITE(185011)), TX(14903)); set(self, NM(2682), Value(t277789), SITE(185012)); t277789; });
(void)({ const Value t277790 = Value(object()); set(self, NM(723), t277790, SITE(185013)); t277790; });
(void)({ const Value t277791 = get(p_114249, NM(4293), SITE(185014)); ({ const Value t277792[] = {Value(function(w19984, "", 2, {self}, 2))}; invoke(t277791, NM(21), SITE(185015), t277792, uint32_t(1)); }); });
(void)({ const Value t277793 = Value(object()); set(self, NM(1309), t277793, SITE(185016)); t277793; });
(void)({ const bool t277794 = true; set(self, NM(761), Value(t277794), SITE(185017)); t277794; });
(void)({ const Value t277795 = get(self, NM(140), SITE(185018)); ({ const Value t277796[] = {Value(true)}; invoke(t277795, NM(446), SITE(185019), t277796, uint32_t(1)); }); });
}
}
Value now4_114250 = Value(object()); Value side8_114251 = Value(function(w19985, "side8", 1, {p_114249}, 2)); Value code_114252 = Value(function(w19986, "code", 1, {side8_114251, p_114249, self}, 2));
(void)({ const Value t277797 = self; ({ const Value t277798[] = {p_114249, ({ const Value t277801 = ({ const bool t277799 = !!truthy(get(self, NM(1074), SITE(185020))); t277799 ? Value(t277799) : get(self, NM(761), SITE(185021)); }); truthy(t277801) ? t277801 : ({ const Value t277800 = get(self, NM(140), SITE(185022)); invoke(t277800, NM(2621), SITE(185023), nullptr, uint32_t(0)); }); })}; invoke(t277797, NM(2226), SITE(185024), t277798, uint32_t(2)); }); });
if (truthy(get(self, NM(1074), SITE(185025)))) {
{
(void)({ const Value t277803 = self; Value t277802 = get(t277803, NM(481), SITE(185026)); if (!truthy(t277802)) { t277802 = made(SHAPE(2779), {({ const Value t277804 = get(p_114249, NM(2694), SITE(185028)); ({ const Value t277805[] = {Value(function(w19988, "", 1, {}, 2))}; invoke(t277804, NM(16), SITE(185029), t277805, uint32_t(1)); }); }), ({ Arr* t277806 = array(1); spread(t277806, get(p_114249, NM(4293), SITE(185030))); Value{t277806}; })}); set(t277803, NM(481), t277802, SITE(185027)); } t277802; });
Box* hit3_114259 = box(null);
(void)({ const Value t277807 = get(p_114249, NM(2694), SITE(185031)); ({ const Value t277808[] = {Value(function(w19989, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114259), 0), self}, 2))}; invoke(t277807, NM(21), SITE(185032), t277808, uint32_t(1)); }); });
(void)({ const Value t277809 = get(p_114249, NM(4293), SITE(185033)); ({ const Value t277810[] = {Value(function(w19990, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114259), 0), self}, 2))}; invoke(t277809, NM(21), SITE(185034), t277810, uint32_t(1)); }); });
if (truthy(get(self, NM(2268), SITE(185035)))) {
{
const Value t277811 = get(self, NM(2268), SITE(185036)); needObject(t277811); Value n3_114265 = get(t277811, NM(126), SITE(185037)); Value b_114266 = element(get(p_114249, NM(2694), SITE(185038)), n3_114265); Value on14_114267 = ({ const Value t277813 = get(b_114266, NM(3036), SITE(185039)); truthy(t277813) ? t277813 : Value(({ Value t277812 = get(b_114266, NM(114), SITE(185040)); less(t277812, Value(G.ON2_5616), 1); })); });
if (truthy(({ const Value t277817 = on14_114267; !truthy(t277817) ? t277817 : Value(({ double t277816 = ({ Value t277815 = ({ const Value t277814 = global(NM(218), SITE(185041)); invoke(t277814, NM(219), SITE(185042), nullptr, uint32_t(0)); }); (num(t277815) - num(get(get(self, NM(2268), SITE(185043)), NM(174), SITE(185044)))); }); (t277816 < (G.HELD2_5606 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_114259->v = glue({TX(74), n3_114265, (truthy(on14_114267) ? TX(975) : TX(2))}));
(void)({ const Value t277818 = null; set(self, NM(2268), t277818, SITE(185045)); t277818; });
}
} else {
if (truthy(({ const Value t277820 = ({ const Value t277819 = hit3_114259->v; !truthy(t277819) ? t277819 : get(self, NM(1158), SITE(185046)); }); !truthy(t277820) ? t277820 : Value(equal(element(hit3_114259->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t277824 = made(SHAPE(1398), {Value(num(({ const Value t277821 = hit3_114259->v; ({ const Value t277822[] = {Value(1.0)}; invoke(t277821, NM(74), SITE(185047), t277822, uint32_t(1)); }); }))), ({ const Value t277823 = global(NM(218), SITE(185048)); invoke(t277823, NM(219), SITE(185049), nullptr, uint32_t(0)); })}); set(self, NM(2268), t277824, SITE(185050)); t277824; });
return undefined;
}
}
}
if (truthy(hit3_114259->v)) {
{
Value f3_114268 = get(self, NM(1074), SITE(185051));
(void)({ const Value t277825 = null; set(self, NM(1074), t277825, SITE(185052)); t277825; });
(void)({ const bool t277826 = true; set(self, NM(761), Value(t277826), SITE(185053)); t277826; });
(void)({ const Value t277827[] = {hit3_114259->v}; call(f3_114268, undefined, t277827, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(185054)), NM(66), SITE(185055)))) {
{
Value l_114269 = ({ const Value t277832 = ({ const Value t277830 = ({ const Value t277828 = get(p_114249, NM(2694), SITE(185056)); ({ const Value t277829[] = {Value(function(w19991, "", 2, {}, 2))}; invoke(t277828, NM(16), SITE(185057), t277829, uint32_t(1)); }); }); ({ const Value t277831[] = {Value(function(w19992, "", 1, {}, 2))}; invoke(t277830, NM(70), SITE(185058), t277831, uint32_t(1)); }); }); invoke(t277832, NM(17), SITE(185059), nullptr, uint32_t(0)); });
if (!equal(l_114269, get(self, NM(66), SITE(185060)))) {
{
(void)({ const Value t277833 = l_114269; set(self, NM(66), t277833, SITE(185061)); t277833; });
(void)({ const Value t277834 = get(self, NM(140), SITE(185062)); ({ const Value t277835[] = {(truthy(l_114269) ? ({ const Value t277836 = l_114269; ({ const Value t277837[] = {TX(1)}; invoke(t277836, NM(20), SITE(185063), t277837, uint32_t(1)); }); }) : Value(array()))}; invoke(t277834, NM(66), SITE(185064), t277835, uint32_t(1)); }); });
}
}
}
}
Value any2_114253 = ({ const Value t277838 = get(p_114249, NM(2694), SITE(185065)); ({ const Value t277839[] = {Value(function(w19993, "", 1, {}, 2))}; invoke(t277838, NM(73), SITE(185066), t277839, uint32_t(1)); }); });
if (truthy(get(self, NM(761), SITE(185067)))) {
{
if (truthy(any2_114253)) {
return undefined;
}
(void)({ const bool t277840 = false; set(self, NM(761), Value(t277840), SITE(185068)); t277840; });
}
}
if (truthy(({ const Value t277841 = get(self, NM(140), SITE(185069)); invoke(t277841, NM(2621), SITE(185070), nullptr, uint32_t(0)); }))) {
{
bool live3_114274 = !!truthy(({ Value t277843; t277843 = ({ const Value t277844 = get(self, NM(140), SITE(185071)); const Value t277845 = get(t277844, NM(4296), SITE(185072)); if (t277845.none()) goto L277842; call(t277845, t277844, nullptr, uint32_t(0)); }); L277842: t277843; })); bool first4_114275 = !truthy(get(self, NM(4297), SITE(185073)));
if (first4_114275) {
{
(void)({ const bool t277846 = true; set(self, NM(4297), Value(t277846), SITE(185074)); t277846; });
if (live3_114274) {
{
for (Keys t277847(get(self, NM(1309), SITE(185075))); t277847.next();) { Value a2_114276 = t277847.now();
if (truthy(element(get(self, NM(1309), SITE(185076)), a2_114276))) {
(void)({ Value t277849; t277849 = ({ const Value t277850 = element(get(get(self, NM(140), SITE(185077)), NM(2204), SITE(185078)), a2_114276); if (t277850.none()) goto L277848; const Value t277851 = get(t277850, NM(145), SITE(185079)); if (t277851.none()) goto L277848; call(t277851, t277850, nullptr, uint32_t(0)); }); L277848: t277849; });
}
}
(void)({ const Value t277852 = Value(object()); set(self, NM(1309), t277852, SITE(185080)); t277852; });
}
} else {
{
(void)({ const Value t277853 = self; invoke(t277853, NM(4294), SITE(185081), nullptr, uint32_t(0)); });
(void)({ const Value t277854 = any2_114253; set(self, NM(761), t277854, SITE(185082)); t277854; });
if (truthy(any2_114253)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t277855 = get(self, NM(1015), SITE(185083)); !truthy(t277855) ? t277855 : Value(!live3_114274); }))) {
(void)({ const Value t277856 = self; invoke(t277856, NM(4294), SITE(185084), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t277857 = live3_114274; set(self, NM(1015), Value(t277857), SITE(185085)); t277857; });
if (live3_114274) {
(void)({ const Value t277858 = self; ({ const Value t277859[] = {p_114249, dt_114248, side8_114251}; invoke(t277858, NM(1854), SITE(185086), t277859, uint32_t(3)); }); });
}
(void)({ const Value t277860 = self; ({ const Value t277861[] = {p_114249, dt_114248, Value((live3_114274 && first4_114275))}; invoke(t277860, NM(2621), SITE(185087), t277861, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4297), SITE(185088)))) {
{
(void)({ const bool t277862 = false; set(self, NM(4297), Value(t277862), SITE(185089)); t277862; });
(void)({ const Value t277863 = Value(object()); set(self, NM(1309), t277863, SITE(185090)); t277863; });
if (truthy(get(self, NM(1015), SITE(185091)))) {
for (Keys t277864(get(self, NM(16), SITE(185092))); t277864.next();) { Value a2_114277 = t277864.now();
(void)({ Value t277867 = get(self, NM(1309), SITE(185094)); ({ const Value t277866 = ({ const Value t277865[] = {element(get(self, NM(16), SITE(185093)), a2_114277)}; call(code_114252, undefined, t277865, uint32_t(1)); }); put(t277867, a2_114277, t277866); t277866; }); });
}
} else {
{
(void)({ const Value t277868 = any2_114253; set(self, NM(761), t277868, SITE(185095)); t277868; });
if (truthy(any2_114253)) {
return undefined;
}
}
}
(void)({ const bool t277869 = false; set(self, NM(1015), Value(t277869), SITE(185096)); t277869; });
}
}
(void)({ const Value t277870 = self; ({ const Value t277871[] = {p_114249, dt_114248, side8_114251}; invoke(t277870, NM(1854), SITE(185097), t277871, uint32_t(3)); }); });
for (Keys t277872(get(self, NM(16), SITE(185098))); t277872.next();) { Value a2_114278 = t277872.now();
if ((((!equal(a2_114278, TX(5216)) && !equal(a2_114278, TX(5217))) && !equal(a2_114278, TX(4927))) && !equal(a2_114278, TX(3006)))) {
{
(void)({ const Value t277874 = ({ const Value t277873[] = {element(get(self, NM(16), SITE(185099)), a2_114278)}; call(code_114252, undefined, t277873, uint32_t(1)); }); put(now4_114250, a2_114278, t277874); t277874; });
if (truthy(({ const Value t277875 = element(now4_114250, a2_114278); !truthy(t277875) ? t277875 : Value(!truthy(element(get(self, NM(1309), SITE(185100)), a2_114278))); }))) {
(void)({ Value t277877; t277877 = ({ const Value t277878 = element(get(get(self, NM(140), SITE(185101)), NM(2204), SITE(185102)), a2_114278); if (t277878.none()) goto L277876; const Value t277879 = get(t277878, NM(993), SITE(185103)); if (t277879.none()) goto L277876; call(t277879, t277878, nullptr, uint32_t(0)); }); L277876: t277877; });
}
if (truthy(({ const bool t277880 = !truthy(element(now4_114250, a2_114278)); !t277880 ? Value(t277880) : element(get(self, NM(1309), SITE(185104)), a2_114278); }))) {
(void)({ Value t277882; t277882 = ({ const Value t277883 = element(get(get(self, NM(140), SITE(185105)), NM(2204), SITE(185106)), a2_114278); if (t277883.none()) goto L277881; const Value t277884 = get(t277883, NM(145), SITE(185107)); if (t277884.none()) goto L277881; call(t277884, t277883, nullptr, uint32_t(0)); }); L277881: t277882; });
}
}
}
}
(void)({ const Value t277885 = now4_114250; set(self, NM(1309), t277885, SITE(185108)); t277885; });
return undefined;
}
// side8 169750
bool f19985(Value c2_114256, Value p_114249) { 
return (!equal(element(c2_114256, 0.0), TX(72)) || ({ double t277895 = std::fabs(num(({ const Value t277890 = ({ Value t277889 = get(p_114249, NM(4293), SITE(185110)); element(t277889, num(({ const Value t277887 = c2_114256; ({ const Value t277888[] = {Value(1.0), Value((-1.0))}; invoke(t277887, NM(74), SITE(185111), t277888, uint32_t(2)); }); }))); }); !t277890.none() ? t277890 : Value(0.0); }))); (t277895 >= std::fabs(num(({ const Value t277894 = ({ Value t277893 = get(p_114249, NM(4293), SITE(185112)); element(t277893, double(i32(num(({ const Value t277891 = c2_114256; ({ const Value t277892[] = {Value(1.0), Value((-1.0))}; invoke(t277891, NM(74), SITE(185113), t277892, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t277894.none() ? t277894 : Value(0.0); })))); }));
}
Value w19985(const Call& c) { (void)c; const Value p_114249 = c.fn->held_()[0]; return Value(f19985(c[0], p_114249)); }
// take 170634
Value w20043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114544 = c[0]; Value age2_114545 = c[1]; Value q2_114546 = c[2]; 
Value o_114547 = ({ const Value t278822 = get(self, NM(1630), SITE(186039)); ({ const Value t278823[] = {no_114544}; invoke(t278822, NM(75), SITE(186040), t278823, uint32_t(1)); }); });
if (truthy(({ const bool t278824 = !truthy(o_114547); t278824 ? Value(t278824) : get(self, NM(4006), SITE(186041)); }))) {
return undefined;
}
(void)f5537(o_114547, age2_114545, q2_114546);
(void)({ const Value t278825 = get(q2_114546, NM(653), SITE(186042)); set(o_114547, NM(653), t278825, SITE(186043)); t278825; });
(void)({ const Value t278826 = get(q2_114546, NM(3803), SITE(186044)); set(o_114547, NM(2250), t278826, SITE(186045)); t278826; });
(void)({ const Value t278827 = get(q2_114546, NM(392), SITE(186046)); set(o_114547, NM(392), t278827, SITE(186047)); t278827; });
(void)({ const Value t278828 = get(self, NM(502), SITE(186048)); set(o_114547, NM(446), t278828, SITE(186049)); t278828; });
return undefined;
}
// swap4 170837
Value f20067(Value l_114619, Value b_114615, Value n3_114617) { 
Value k_114620 = ({ const Value t279101 = l_114619; ({ const Value t279102[] = {b_114615}; invoke(t279101, NM(229), SITE(186384), t279102, uint32_t(1)); }); });
if (less(k_114620, Value(0.0), 3)) {
(void)({ const Value t279103 = n3_114617; put(l_114619, k_114620, t279103); t279103; });
}
return undefined;
}
// lines 171866
Value w20139(const Call& c) { (void)c;      
return listed({listed({TX(248), TX(15063)}), listed({TX(2), TX(15064)}), listed({TX(3492), TX(15065), TX(15066)}), listed({TX(248), TX(2392)}), listed({TX(2649), TX(15067), TX(15068)}), listed({TX(3492), TX(15069), TX(15066)}), listed({TX(2), TX(15070)}), listed({TX(3492), TX(15071), TX(6778)}), listed({TX(3492), TX(15072), TX(6778)}), listed({TX(2649), TX(15073), TX(14931)}), listed({TX(3492), TX(15074), TX(15075)}), listed({TX(3492), TX(15076), TX(15077)})});
}
// none 172010
Value w20182(const Call& c) { (void)c;      
return TX(15243);
}
// tease 172175
Value w20236(const Call& c) { (void)c;      
return TX(15429);
}
// none 172301
Value w20273(const Call& c) { (void)c;     Value x_114913 = c[0]; Value D11_114914 = c[1]; 
(void)({ const Value t279629 = TX(3238); set(get(get(x_114913, NM(103), SITE(187069)), NM(2211), SITE(187070)), NM(101), t279629, SITE(187071)); t279629; });
(void)({ const Value t279630 = D11_114914; ({ const Value t279631[] = {get(x_114913, NM(103), SITE(187072))}; invoke(t279630, NM(2743), SITE(187073), t279631, uint32_t(1)); }); });
return TX(15595);
}
// round52 173115
Value w20399(const Call& c) { (void)c;     Value v_115047 = c[0]; 
return Value((less(v_115047, Value(200.0), 0) ? (Jround((num(v_115047) / 5.0)) * 5.0) : (less(v_115047, Value(5000.0), 0) ? (Jround((num(v_115047) / 25.0)) * 25.0) : (Jround((num(v_115047) / 250.0)) * 250.0))));
}
// low6 173343
Value w20439(const Call& c) { (void)c;     Value t_115126 = c[0]; 
return (truthy(t_115126) ? ({ Value t279858 = ({ const Value t279855 = element(t_115126, 0.0); invoke(t279855, NM(2207), SITE(187357), nullptr, uint32_t(0)); }); add(t279858, ({ const Value t279856 = t_115126; ({ const Value t279857[] = {Value(1.0)}; invoke(t279856, NM(74), SITE(187358), t279857, uint32_t(1)); }); })); }) : t_115126);
}
// own8 173513
Value w20488(const Call& c) { (void)c;     Value s2_115230 = c[0]; Value id_115231 = c[1]; 
return ({ const Value t280041 = get(s2_115230, NM(1512), SITE(187497)); ({ const Value t280042[] = {Value(function(w20489, "", 1, {id_115231}, 2))}; invoke(t280041, NM(208), SITE(187498), t280042, uint32_t(1)); }); });
}
// nameOf2 173557
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115242 = c[0]; Value id_115243 = c[1]; 
return ({ const Value t280066 = ({ Value t280064; t280064 = ({ const Value t280065 = element(G.RIVALS_5792, id_115243); if (t280065.none()) goto L280063; get(t280065, NM(126), SITE(187514)); }); L280063: t280064; }); truthy(t280066) ? t280066 : id_115243; });
}
// free2 174185
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115426 = c[0]; 
(void)({ const Value t280406[] = {Value(((!truthy(get(s2_115426, NM(2254), SITE(187776))) && !truthy(get(s2_115426, NM(2221), SITE(187777)))) && !truthy(get(s2_115426, NM(159), SITE(187778))))), TX(16002)}; call(G.need2_5915, undefined, t280406, uint32_t(2)); });
return undefined;
}
// sponsor 174619
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115612 = c[0]; Value k_115613 = c[1]; 
(void)({ const Value t281123[] = {s2_115612}; call(G.free2_5916, undefined, t281123, uint32_t(1)); });
Value o_115614 = ({ Value t281124 = get(s2_115612, NM(2158), SITE(188268)); element(t281124, num(k_115613)); });
(void)({ const Value t281125[] = {({ const Value t281126 = o_115614; !truthy(t281126) ? t281126 : Value(less(lengthOf(get(s2_115612, NM(2159), SITE(188269)), SITE(188270)), Value(2.0), 0)); }), TX(16106)}; call(G.need2_5915, undefined, t281125, uint32_t(2)); });
(void)({ const Value t281127 = get(s2_115612, NM(2159), SITE(188271)); ({ const Value t281128[] = {o_115614}; invoke(t281127, NM(2), SITE(188272), t281128, uint32_t(1)); }); });
(void)({ const Value t281129 = Value(array()); set(s2_115612, NM(2158), t281129, SITE(188273)); t281129; });
(void)f5772(s2_115612, get(o_115614, NM(145), SITE(188274)), TX(3504));
(void)({ const Value t281130[] = {s2_115612, glue({({ const Value t281131[] = {get(o_115614, NM(1630), SITE(188275))}; call(G.cap3_5802, undefined, t281131, uint32_t(1)); }), TX(16107), ({ const Value t281137 = ({ Value t281136 = made(SHAPE(2813), {TX(12532), TX(15914)}); element(t281136, ({ const Value t281132[] = {({ Value t281134; t281134 = ({ const Value t281135 = element(get(s2_115612, NM(1512), SITE(188276)), 0.0); if (t281135.none()) goto L281133; get(t281135, NM(495), SITE(188277)); }); L281133: t281134; })}; call(G.kindOf8_5752, undefined, t281132, uint32_t(1)); })); }); truthy(t281137) ? t281137 : TX(78); }), TX(16108), (truthy(({ const Value t281139 = regex(TX(16110), ""); ({ const Value t281140[] = {get(o_115614, NM(39), SITE(188280))}; invoke(t281139, NM(72), SITE(188281), t281140, uint32_t(1)); }); })) ? get(o_115614, NM(39), SITE(188278)) : add(TX(16109), ({ const Value t281138[] = {get(o_115614, NM(39), SITE(188279))}; call(G.low6_5803, undefined, t281138, uint32_t(1)); }))), TX(16111), get(o_115614, NM(1086), SITE(188282)), TX(16112), ({ const Value t281141[] = {get(o_115614, NM(145), SITE(188283))}; call(G.money_5728, undefined, t281141, uint32_t(1)); }), TX(16113), ({ const Value t281142[] = {Value(({ Value t281143 = get(o_115614, NM(1080), SITE(188284)); (num(t281143) - num(get(o_115614, NM(145), SITE(188285)))); }))}; call(G.money_5728, undefined, t281142, uint32_t(1)); }), TX(16114)})}; call(G.note_5805, undefined, t281130, uint32_t(2)); });
return undefined;
}
// function 176257
Value w20890(const Call& c) { (void)c;     Value x_116002 = c[0]; 
return element(x_116002, 1.0);
}
// hear 176771
Value w21059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_116374 = c[0]; Value broke_116375 = c[1]; Value hand7_116376 = c[2]; 
const Value t283924 = get(self, NM(3866), SITE(191232)); needObject(t283924); Value S44_116377 = get(t283924, NM(846), SITE(191233)); Value host5_116378 = get(t283924, NM(2427), SITE(191234));
if (!truthy(car3_116374)) {
return ({ const Value t283925 = self; invoke(t283925, NM(2348), SITE(191235), nullptr, uint32_t(0)); });
}
if (truthy(get(S44_116377, NM(680), SITE(191236)))) {
return undefined;
}
if (!truthy(get(self, NM(1312), SITE(191237)))) {
(void)({ const Value t283926 = self; ({ const Value t283927[] = {made(SHAPE(2922), {Value(true), car3_116374, Value(true)})}; invoke(t283926, NM(137), SITE(191238), t283927, uint32_t(1)); }); });
}
(void)({ const Value t283928 = car3_116374; set(get(S44_116377, NM(680), SITE(191239)), NM(1141), t283928, SITE(191240)); t283928; });
(void)({ const Value t283929 = get(car3_116374, NM(495), SITE(191241)); set(S44_116377, NM(495), t283929, SITE(191242)); t283929; });
(void)({ const Value t283930 = ({ 0.0; undefined; }); set(S44_116377, NM(2541), t283930, SITE(191243)); t283930; });
(void)({ const Value t283931 = TX(2385); set(S44_116377, NM(1225), t283931, SITE(191244)); t283931; });
if (truthy(hand7_116376)) {
(void)({ const Value t283933 = ({ Obj* t283932 = object(2); copyInto(t283932, get(S44_116377, NM(2547), SITE(191245))); t283932->put(NM(766), Value(2.0)); Value{t283932}; }); set(S44_116377, NM(2547), t283933, SITE(191246)); t283933; });
}
(void)({ const Value t283934 = get(self, NM(3866), SITE(191247)); invoke(t283934, NM(3962), SITE(191248), nullptr, uint32_t(0)); });
(void)({ const Value t283935[] = {get(self, NM(221), SITE(191250))}; call(global(NM(2555), SITE(191249)), undefined, t283935, uint32_t(1)); });
(void)({ const Value t283936 = host5_116378; ({ const Value t283937[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t283936, NM(2538), SITE(191251), t283937, uint32_t(2)); }); });
if (truthy(hand7_116376)) {
{
(void)({ const Value t283938 = host5_116378; ({ const Value t283939[] = {TX(3009), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t283938, NM(2538), SITE(191252), t283939, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_116379 = ({ const Value t283940 = global(NM(218), SITE(191253)); invoke(t283940, NM(219), SITE(191254), nullptr, uint32_t(0)); });
(void)({ const Value t283941 = host5_116378; ({ const Value t283942[] = {TX(3009), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t283941, NM(2538), SITE(191255), t283942, uint32_t(2)); }); });
(void)({ const Value t283943[] = {Value(function(w21060, "", 0, {host5_116378, self}, 2)), Value(500.0)}; call(global(NM(223), SITE(191256)), undefined, t283943, uint32_t(2)); });
(void)({ const Value t283945 = ({ const Value t283944[] = {Value(function(w21061, "", 0, {host5_116378, t0_116379, broke_116375, S44_116377, car3_116374, self}, 2)), Value(60.0)}; call(global(NM(2558), SITE(191257)), undefined, t283944, uint32_t(2)); }); set(self, NM(221), t283945, SITE(191258)); t283945; });
return undefined;
}
// function 177343
Value w21083(const Call& c) { (void)c;     Value c2_116396 = c[0]; 
return ({ const Value t283986 = c2_116396; ({ const Value t283987[] = {TX(1679), Value(function(w21084, "", 1, {c2_116396}, 2))}; invoke(t283986, NM(2444), SITE(191307), t283987, uint32_t(2)); }); });
}
// end 178020
Value w21194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116699 = c[0]; 
(void)({ const Value t284735 = get(self, NM(152), SITE(192057)); ({ const Value t284736[] = {listed({get(self, NM(174), SITE(192058)), get(self, NM(7), SITE(192059)), TX(500), made(SHAPE(2933), {get(self, NM(370), SITE(192060)), gone2_116699})})}; invoke(t284735, NM(2), SITE(192061), t284736, uint32_t(1)); }); });
return self;
}
// rest 179277
Value w21418(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6202;
}
// function 179954
Value w21499(const Call& c) { (void)c;   const Value p_117311 = c.fn->held_()[0];  const Value t286350 = listOf(c[0]); Value a2_117313 = element(t286350, 0.0); Value c2_117314 = element(t286350, 1.0); Value q2_117315 = element(t286350, 2.0); Value n3_117316 = c[1]; 
(void)({ const Value t286351 = p_117311; ({ const Value t286352[] = {a2_117313, Value(0.0), Value(0.18), Value(0.19), TX(5890), Value(1.0), Value(0.01)}; invoke(t286351, NM(61), SITE(193239), t286352, uint32_t(7)); }); });
(void)({ const Value t286353 = p_117311; ({ const Value t286354[] = {a2_117313, Value(0.05), Value(0.18), Value(0.09), c2_117314, Value(0.0)}; invoke(t286353, NM(61), SITE(193240), t286354, uint32_t(6)); }); });
(void)({ const Value t286355 = p_117311; ({ const Value t286356[] = {q2_117315, add(a2_117313, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_117316, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t286355, NM(174), SITE(193241), t286356, uint32_t(5)); }); });
(void)({ const Value t286357 = p_117311; ({ const Value t286358[] = {listed({listed({add(a2_117313, Value(0.02)), Value(0.19)}), listed({add(a2_117313, Value(0.03)), Value(0.15)})}), c2_117314, Value(0.012)}; invoke(t286357, NM(117), SITE(193242), t286358, uint32_t(3)); }); });
return undefined;
}
// function 180024
Value w21510(const Call& c) { (void)c;   Box* n3_117338 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_117339 = c[0]; 
return ({ const Value t286484 = p2_117339; ({ const Value t286485[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_117338->v)) & i32(1.0))) ? TX(17038) : TX(4289)), Value(0.017)}; invoke(t286484, NM(117), SITE(193302), t286485, uint32_t(3)); }); });
}
// function 181025
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117665 = c[0]; 
return ({ const Value t287461[] = {p3_117665, Value(0.56)}; call(G.sack_2500, undefined, t287461, uint32_t(2)); });
}
// key 181117
Value w21660(const Call& c) { (void)c;      
return TX(17165);
}
// play 181338
Value w21714(const Call& c) { (void)c;   const Value d_117870 = c.fn->held_()[0];  Value c2_117871 = c[0]; 
return f6459(c2_117871, d_117870);
}
// onseat 181501
Value w21730(const Call& c) { (void)c;     Value p_117904 = c[0]; Value x_117905 = c[1]; Value y_117906 = c[2]; Value bottle2_117907 = c[3]; 
(void)({ const Value t288016 = p_117904; ({ const Value t288017[] = {Value((num(x_117905) - 0.9)), Value((num(y_117906) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288016, NM(61), SITE(194308), t288017, uint32_t(6)); }); });
(void)({ const Value t288018 = p_117904; ({ const Value t288019[] = {x_117905, y_117906, Value(function(w21731, "", 1, {bottle2_117907}, 2))}; invoke(t288018, NM(664), SITE(194309), t288019, uint32_t(3)); }); });
return undefined;
}
// on8 181915
Value w21747(const Call& c) { (void)c;     Value t_117957 = c[0]; Value a2_117958 = c[1]; Value b_117959 = c[2]; 
return Value((less(t_117957, a2_117958, 3) && less(t_117957, b_117959, 0)));
}
// function 183417
Value w21936(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118447 = c.fn->held_()[0]; const Value q2_118452 = c.fn->held_()[1]; const Value v_118449 = c.fn->held_()[2];   
if (equal(({ const Value t289256 = get(self, NM(220), SITE(195280)); ({ const Value t289257[] = {who3_118447}; invoke(t289256, NM(75), SITE(195281), t289257, uint32_t(1)); }); }), q2_118452)) {
(void)({ const Value t289258 = get(self, NM(220), SITE(195282)); ({ const Value t289259[] = {who3_118447}; invoke(t289258, NM(115), SITE(195283), t289259, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t289261 = v_118449; invoke(t289261, NM(3898), SITE(195284), nullptr, uint32_t(0)); });
}
 catch (Thrown& t289260) { (void)t289260; 
} }
return undefined;
}
// duck 183635
Value w21954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_6320, NM(220), SITE(195400)), NM(111), SITE(195401))) ? ({ const Value t289375[] = {Value(G.UNDER5_6329)}; call(G.db4_6325, undefined, t289375, uint32_t(1)); }) : Value(1.0));
}
// function 184371
Value w22066(const Call& c) { (void)c;   const Value G23_118779 = c.fn->held_()[0]; const double up6_118787 = num(c.fn->held_()[1]);  Value p2_118834 = c[0]; 
return ({ const Value t290809 = p2_118834; ({ const Value t290810[] = {get(G23_118779, NM(2148), SITE(196797)), Value(0.0), Value(function(w22067, "", 1, {Value(up6_118787), G23_118779}, 2))}; invoke(t290809, NM(664), SITE(196798), t290810, uint32_t(3)); }); });
}
// flash3 185103
Value w22206(const Call& c) { Globals& G = *now_; (void)c;     Value x_119200 = c[0]; Value V5_119201 = c[1]; Value t_119202 = c[2]; Value at19_119203 = c[3]; 
for (Walk t291626(at19_119203); t291626.next();) { Value a2_119204 = t291626.now();
if (truthy(({ const Value t291627[] = {t_119202, a2_119204, add(a2_119204, Value(0.16))}; call(G.on12_6385, undefined, t291627, uint32_t(3)); }))) {
{
(void)({ const Value t291628 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_119202) - num(a2_119204)) / 0.16)))), TX(22)}); set(x_119200, NM(27), t291628, SITE(197587)); t291628; });
(void)({ const Value t291629 = x_119200; ({ const Value t291630[] = {Value(0.0), Value(0.0), get(V5_119201, NM(4), SITE(197588)), get(V5_119201, NM(140), SITE(197589))}; invoke(t291629, NM(46), SITE(197590), t291630, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rng7 185489
Value w22261(const Call& c) { (void)c;     Box* s2_119322 = box(c[0]); 
return Value(function(w22262, "", 0, {Value(reinterpret_cast<uint64_t>(s2_119322), 0)}, 2));
}
// X 185806
Value w22303(const Call& c) { (void)c;   const double K2_119546 = num(c.fn->held_()[0]);  Value m3_119547 = c[0]; 
return Value((num(m3_119547) * K2_119546));
}
// function 186896
Value w22427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_120117 = num(c.fn->held_()[0]); const Value on14_120116 = c.fn->held_()[1]; const Value T6_120112 = c.fn->held_()[2];  Value p2_120119 = c[0]; 
(void)({ const Value t294124 = p2_120119; ({ const Value t294125[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17649), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294124, NM(61), SITE(199508), t294125, uint32_t(8)); }); });
(void)({ const Value t294126 = p2_120119; ({ const Value t294127[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t294128 = p2_120119; ({ const Value t294129[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17650)}), listed({Value(1.0), TX(17651)})}; invoke(t294128, NM(127), SITE(199509), t294129, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294126, NM(61), SITE(199510), t294127, uint32_t(8)); }); });
(void)({ const Value t294130 = p2_120119; ({ const Value t294131[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17652), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294130, NM(61), SITE(199511), t294131, uint32_t(8)); }); });
(void)({ const Value t294132 = p2_120119; ({ const Value t294133[] = {TX(17653), Value(0.5), Value((-0.19)), Value(0.15), TX(17654)}; invoke(t294132, NM(174), SITE(199512), t294133, uint32_t(5)); }); });
(void)({ const Value t294134 = p2_120119; ({ const Value t294135[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17246), Value(0.0)}; invoke(t294134, NM(61), SITE(199513), t294135, uint32_t(6)); }); });
(void)({ const Value t294136 = p2_120119; ({ const Value t294137[] = {Value(0.5), Value(0.012), Value(0.016), TX(12099), G.INK18_6466, Value(0.006)}; invoke(t294136, NM(171), SITE(199514), t294137, uint32_t(6)); }); });
double W9_120120 = (0.92 / 4.0); double H7_120121 = (1.06 / 5.0);
{ double i_120129 = 0.0;
for (; ({ double t294139 = i_120129; (t294139 < G.weeksOf_6488); }); (i_120129 = (i_120129 + 1.0))) {
{
double a2_120130 = (0.04 + (Jmod(i_120129, 4.0) * W9_120120)); double b_120131 = ((-0.32) - (double(i32((i_120129 / 4.0)) | i32(0.0)) * H7_120121));
(void)({ const Value t294140 = p2_120119; ({ const Value t294141[] = {Value(a2_120130), Value((b_120131 - H7_120121)), Value(W9_120120), Value(H7_120121), Value(0.0), TX(17655), Value(0.0), Value(0.007)}; invoke(t294140, NM(61), SITE(199515), t294141, uint32_t(8)); }); });
if ((z_120117 > 70.0)) {
(void)({ const Value t294142 = p2_120119; ({ const Value t294143[] = {Value(toStr(Value((i_120129 + 1.0)))), Value((a2_120130 + (W9_120120 / 2.0))), Value(((b_120131 - (H7_120121 * 0.5)) - 0.036)), Value(0.1), TX(17656)}; invoke(t294142, NM(174), SITE(199516), t294143, uint32_t(5)); }); });
}
}
} }
{ Box* i_120132 = box(Value(0.0));
for (bool t294144 = false;; t294144 = true) { if (t294144) { i_120132 = box(i_120132->v); (i_120132->v = Value((num(i_120132->v) + 1.0)));
 } if (!({ Value t294145 = i_120132->v; less(t294145, Value(G.weeksOf_6488), 0); })) break;
{
Value u_120133 = ({ const Value t294146[] = {on14_120116, Value(({ double t294148 = G.RING2_6479; (t294148 + ({ Value t294147 = i_120132->v; (num(t294147) * G.STEP17_6480); })); })), Value(({ double t294151 = ({ double t294150 = G.RING2_6479; (t294150 + ({ Value t294149 = i_120132->v; (num(t294149) * G.STEP17_6480); })); }); (t294151 + (G.STEP17_6480 * 0.92)); }))}; call(G.st4_6470, undefined, t294146, uint32_t(3)); });
if (less(u_120133, Value(0.0), 2)) {
break;
}
double a2_120134 = (0.04 + ((Jmod(num(i_120132->v), 4.0) + 0.5) * W9_120120)); double b_120135 = ((-0.32) - ((double(i32((num(i_120132->v) / 4.0)) | i32(0.0)) + 0.5) * H7_120121)); Value q2_120136 = ({ const Value t294152[] = {Value(function(w22428, "", 1, {Value(reinterpret_cast<uint64_t>(i_120132), 0), Value(a2_120134), Value(b_120135)}, 2))}; call(G.curve6_6484, undefined, t294152, uint32_t(1)); });
Value tip3_120137 = ({ const Value t294153[] = {p2_120119, q2_120136, u_120133, TX(17657), Value(0.017)}; call(G.inked_6483, undefined, t294153, uint32_t(5)); });
if (less(u_120133, Value(1.0), 0)) {
(void)({ const Value t294154 = tip3_120137; set(self, NM(278), t294154, SITE(199517)); t294154; });
}
}
} }
double busy3_120122 = ({ Value t294161 = ({ const Value t294155[] = {on14_120116, Value((G.RING2_6479 - 0.5)), Value((G.RING2_6479 - 0.05))}; call(G.st4_6470, undefined, t294155, uint32_t(3)); }); (num(t294161) * (1.0 - num(({ const Value t294156[] = {on14_120116, Value((({ double t294158 = G.RING2_6479; (t294158 + ({ double t294157 = G.weeksOf_6488; (t294157 * G.STEP17_6480); })); }) + 0.1)), Value((({ double t294160 = G.RING2_6479; (t294160 + ({ double t294159 = G.weeksOf_6488; (t294159 * G.STEP17_6480); })); }) + 0.7))}; call(G.st4_6470, undefined, t294156, uint32_t(3)); })))); }); Value hang3_120123 = listed({Value((1.035 + (0.006 * std::sin((num(T6_120112) * 0.8))))), Value((-0.78))}); Value tip2_120124 = (truthy(({ const Value t294163 = ({ const bool t294162 = (busy3_120122 > 0.0); !t294162 ? Value(t294162) : get(self, NM(278), SITE(199519)); }); !truthy(t294163) ? t294163 : Value(less(on14_120116, Value(G.RING2_6479), 1)); })) ? get(self, NM(278), SITE(199518)) : listed({Value(0.15), Value((-0.42))})); Value A3_120125 = listed({({ const Value t294164[] = {element(hang3_120123, 0.0), element(tip2_120124, 0.0), Value(busy3_120122)}; call(G.mix34_6468, undefined, t294164, uint32_t(3)); }), ({ const Value t294165[] = {element(hang3_120123, 1.0), element(tip2_120124, 1.0), Value(busy3_120122)}; call(G.mix34_6468, undefined, t294165, uint32_t(3)); })}); double l_120126 = 0.3; Value rot_120127 = ({ const Value t294166[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_120112) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_120122)}; call(G.mix34_6468, undefined, t294166, uint32_t(3)); }); Value B14_120128 = listed({Value((num(element(A3_120125, 0.0)) - (std::cos(num(rot_120127)) * l_120126))), Value((num(element(A3_120125, 1.0)) - (std::sin(num(rot_120127)) * l_120126)))});
(void)({ const Value t294167 = TX(17658); set(get(p2_120119, NM(7), SITE(199520)), NM(289), t294167, SITE(199521)); t294167; });
(void)({ const double t294168 = 0.008; set(get(p2_120119, NM(7), SITE(199522)), NM(290), Value(t294168), SITE(199523)); t294168; });
(void)({ const Value t294169 = get(p2_120119, NM(7), SITE(199524)); invoke(t294169, NM(119), SITE(199525), nullptr, uint32_t(0)); });
(void)({ const Value t294170 = get(p2_120119, NM(7), SITE(199526)); ({ const Value t294171[] = {Value(0.99), Value(0.0)}; invoke(t294170, NM(326), SITE(199527), t294171, uint32_t(2)); }); });
(void)({ const Value t294172 = get(p2_120119, NM(7), SITE(199528)); ({ Arr* t294173 = array(3); t294173->push(Value(((num(add(Value(0.99), element(B14_120128, 0.0))) / 2.0) + (0.1 * busy3_120122)))); t294173->push(Value(((num(element(B14_120128, 1.0)) / 2.0) - (0.22 * busy3_120122)))); spread(t294173, B14_120128); const Value t294173r = invoke(t294172, NM(327), SITE(199529), t294173->a, uint32_t(t294173->n)); keep(t294173); t294173r; }); });
(void)({ const Value t294174 = get(p2_120119, NM(7), SITE(199530)); invoke(t294174, NM(291), SITE(199531), nullptr, uint32_t(0)); });
(void)({ const Value t294175 = p2_120119; ({ Arr* t294176 = array(3); spread(t294176, B14_120128); t294176->push(Value(function(w22429, "", 1, {Value(l_120126)}, 2))); t294176->push(rot_120127); const Value t294176r = invoke(t294175, NM(664), SITE(199532), t294176->a, uint32_t(t294176->n)); keep(t294176); t294176r; }); });
return undefined;
}
// f3 187899
Value f22574(Value s2_120705, Value a2_120693, double e_120700, double v_120701, Value b_120694) { 
double z_120706 = (1.0 - std::exp(((-3.1) * num(s2_120705))));
return listed({add(a2_120693, Value(((std::cos(e_120700) * v_120701) * z_120706))), Value(({ Value t295553 = add(b_120694, Value(((std::sin(e_120700) * v_120701) * z_120706))); (num(t295553) - ((0.34 * num(s2_120705)) * num(s2_120705))); }))});
}
// function 188536
Value w22669(const Call& c) { (void)c;     Value p2_121054 = c[0]; 
{ double i_121055 = 0.0;
for (; (i_121055 < 4.0); (i_121055 = (i_121055 + 1.0))) {
(void)({ const Value t296374 = p2_121054; ({ const Value t296375[] = {Value(0.0), Value(0.0), Value(function(w22670, "", 1, {}, 2)), Value((0.5 - (i_121055 * 0.28)))}; invoke(t296374, NM(664), SITE(200829), t296375, uint32_t(4)); }); });
} }
return undefined;
}
// live 188763
Value w22705(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121150 = c.fn->held_()[0];  Value p_121151 = c[0]; Value t_121152 = c[1]; 
(void)({ const Value t296621[] = {p_121151, get(q2_121150, NM(1062), SITE(200941)), Value(7.0)}; call(G.auto_6553, undefined, t296621, uint32_t(3)); });
Value u_121153 = ({ const Value t296622[] = {Value((num(t_121152) / 3.0))}; call(G.clamp62_6540, undefined, t296622, uint32_t(1)); }); Value x_121154 = ({ const Value t296623[] = {Value((-1.1)), Value(2.1), u_121153}; call(G.mix37_6541, undefined, t296623, uint32_t(3)); }); double tilt2_121155 = (less(t_121152, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t296624[] = {t_121152, Value(3.0), Value(3.25)}; call(G.st5_6496, undefined, t296624, uint32_t(3)); })))));
(void)({ const Value t296625[] = {p_121151, Value((num(x_121154) - 0.72)), TX(17947), ({ Obj* t296626 = object(3); t296626->put(NM(174), t_121152); t296626->put(NM(370), Value(1.0)); copyInto(t296626, (less(t_121152, Value(3.0), 0) ? made(SHAPE(3108), {Value((num(x_121154) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_121152, Value(5.8), 0) ? made(SHAPE(1041), {made(SHAPE(1710), {listed({Value((0.46 + ({ double t296628 = (0.05 * num(({ const Value t296627[] = {Value((num(t_121152) * 9.0))}; call(G.sin10_6544, undefined, t296627, uint32_t(1)); }))); (t296628 * (less(t_121152, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t296630 = (0.1 * num(({ const Value t296629[] = {Value((num(t_121152) * 6.0))}; call(G.sin10_6544, undefined, t296629, uint32_t(1)); }))); (t296630 * (less(t_121152, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1041), {made(SHAPE(1699), {listed({({ const Value t296631[] = {Value(0.4), Value(0.46), ({ const Value t296632[] = {t_121152, Value(5.8), Value(6.3)}; call(G.st5_6496, undefined, t296632, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296631, uint32_t(3)); }), ({ const Value t296633[] = {Value((-0.4)), Value(0.0), ({ const Value t296634[] = {t_121152, Value(5.8), Value(6.3)}; call(G.st5_6496, undefined, t296634, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296633, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t296626}; })}; call(G.man2_6549, undefined, t296625, uint32_t(4)); });
(void)({ const Value t296635 = p_121151; ({ const Value t296636[] = {x_121154, Value(0.02), Value(function(w22706, "", 1, {}, 2)), Value(tilt2_121155)}; invoke(t296635, NM(664), SITE(200942), t296636, uint32_t(4)); }); });
return undefined;
}
// live 188960
Value w22741(const Call& c) { Globals& G = *now_; (void)c;     Value p_121234 = c[0]; Value t_121235 = c[1]; 
(void)({ const Value t296889 = p_121234; ({ const Value t296890[] = {Value(4.35), Value(0.0), Value(function(w22742, "", 1, {}, 2))}; invoke(t296889, NM(664), SITE(201033), t296890, uint32_t(3)); }); });
(void)({ const Value t296891[] = {p_121234, Value(1.3), TX(3636), made(SHAPE(3117), {TX(17990), Value(1.0), TX(4377), t_121235, made(SHAPE(1710), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_6549, undefined, t296891, uint32_t(4)); });
(void)({ const Value t296892 = p_121234; ({ const Value t296893[] = {Value(2.0), Value(0.0), Value(function(w22744, "", 1, {}, 2))}; invoke(t296892, NM(664), SITE(201034), t296893, uint32_t(3)); }); });
Value w_121236 = ({ const Value t296894[] = {t_121235, Value(4.2), Value(4.6)}; call(G.st5_6496, undefined, t296894, uint32_t(3)); });
(void)({ const Value t296895[] = {p_121234, Value(3.35), TX(17991), ({ Obj* t296896 = object(2); t296896->put(NM(174), t_121235); copyInto(t296896, (less(t_121235, Value(4.2), 0) ? made(SHAPE(1041), {made(SHAPE(1699), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t296897[] = {Value((num(t_121235) * 2.0))}; call(G.sin10_6544, undefined, t296897, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_121235, Value(7.0), 0) ? made(SHAPE(1041), {made(SHAPE(1699), {listed({({ const Value t296898[] = {Value(0.36), Value(0.05), w_121236}; call(G.mix37_6541, undefined, t296898, uint32_t(3)); }), ({ const Value t296899[] = {Value(0.12), Value(0.22), w_121236}; call(G.mix37_6541, undefined, t296899, uint32_t(3)); })}), listed({({ const Value t296900[] = {Value(0.34), Value((-0.04)), w_121236}; call(G.mix37_6541, undefined, t296900, uint32_t(3)); }), ({ const Value t296901[] = {Value((-0.06)), Value(0.22), w_121236}; call(G.mix37_6541, undefined, t296901, uint32_t(3)); })}), Value((0.06 + ({ double t296903 = (0.12 * num(({ const Value t296902[] = {Value((num(t_121235) * 5.0))}; call(G.sin10_6544, undefined, t296902, uint32_t(1)); }))); (t296903 * (less(t_121235, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(1041), {made(SHAPE(160), {listed({({ const Value t296904[] = {Value(0.05), Value(0.42), ({ const Value t296905[] = {t_121235, Value(7.0), Value(7.5)}; call(G.st5_6496, undefined, t296905, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296904, uint32_t(3)); }), ({ const Value t296906[] = {Value(0.22), Value((-0.05)), ({ const Value t296907[] = {t_121235, Value(7.0), Value(7.5)}; call(G.st5_6496, undefined, t296907, uint32_t(3)); })}; call(G.mix37_6541, undefined, t296906, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t296896}; })}; call(G.man2_6549, undefined, t296895, uint32_t(4)); });
(void)({ const Value t296908 = p_121234; ({ const Value t296909[] = {Value(8.3), Value(0.0), Value(function(w22745, "", 1, {t_121235}, 2))}; invoke(t296908, NM(664), SITE(201035), t296909, uint32_t(3)); }); });
(void)({ const Value t296910[] = {p_121234, Value(9.35), TX(1168), made(SHAPE(3097), {t_121235, Value((-1.0)), (less(t_121235, Value(3.6), 0) ? TX(1209) : TX(1237))})}; call(G.man2_6549, undefined, t296910, uint32_t(4)); });
for (Walk t296911(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t296911.next();) { const Value t296912 = listOf(t296911.now()); Value a2_121244 = element(t296912, 0.0); Value k_121245 = element(t296912, 1.0);
{
double u_121246 = ((num(t_121235) - num(a2_121244)) / 2.8);
if (((u_121246 > 0.0) && (u_121246 < 1.0))) {
(void)({ const Value t296913[] = {p_121234, Value(7.8), Value(0.24), Value(function(w22746, "", 2, {Value(u_121246), k_121245}, 2))}; call(G.px2_6421, undefined, t296913, uint32_t(4)); });
}
}
}
return undefined;
}
// function 189268
Value w22793(const Call& c) { Globals& G = *now_; (void)c;   const double H7_121364 = num(c.fn->held_()[0]);  Value p3_121376 = c[0]; 
(void)({ const Value t297332 = p3_121376; ({ const Value t297333[] = {TX(18049), Value(0.078), Value((H7_121364 - 0.05)), Value(0.019), TX(18048)}; invoke(t297332, NM(174), SITE(201184), t297333, uint32_t(5)); }); });
(void)({ const Value t297334 = p3_121376; ({ const Value t297335[] = {Value(0.078), Value(0.245), Value(function(w22794, "", 1, {}, 2)), Value(0.12)}; invoke(t297334, NM(664), SITE(201185), t297335, uint32_t(4)); }); });
(void)({ const Value t297336[] = {p3_121376, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6573, undefined, t297336, uint32_t(5)); });
(void)({ const Value t297337 = p3_121376; ({ const Value t297338[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18050), TX(18051), Value(0.0), Value(0.0025)}; invoke(t297337, NM(61), SITE(201186), t297338, uint32_t(8)); }); });
(void)({ const Value t297339 = p3_121376; ({ const Value t297340[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18052), Value(0.002)}; invoke(t297339, NM(124), SITE(201187), t297340, uint32_t(4)); }); });
(void)({ const Value t297341 = p3_121376; ({ const Value t297342[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18053), Value(0.002)}; invoke(t297341, NM(117), SITE(201188), t297342, uint32_t(3)); }); });
(void)({ const Value t297343 = p3_121376; ({ const Value t297344[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18053), Value(0.002)}; invoke(t297343, NM(117), SITE(201189), t297344, uint32_t(3)); }); });
(void)({ const Value t297345 = p3_121376; ({ const Value t297346[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18050), Value(0.0)}; invoke(t297345, NM(61), SITE(201190), t297346, uint32_t(6)); }); });
(void)({ const Value t297347 = p3_121376; ({ const Value t297348[] = {TX(18054), Value(0.285), Value(0.192), Value(0.026), TX(18055), TX(11), Value(500.0)}; invoke(t297347, NM(174), SITE(201191), t297348, uint32_t(7)); }); });
(void)({ const Value t297349[] = {p3_121376, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6573, undefined, t297349, uint32_t(5)); });
(void)({ const Value t297350 = p3_121376; ({ const Value t297351[] = {TX(18056), Value(0.285), Value((H7_121364 - 0.05)), Value(0.024), TX(18048)}; invoke(t297350, NM(174), SITE(201192), t297351, uint32_t(5)); }); });
(void)({ const Value t297352 = p3_121376; ({ const Value t297353[] = {TX(18057), Value(0.463), Value((H7_121364 - 0.05)), Value(0.019), TX(18048)}; invoke(t297352, NM(174), SITE(201193), t297353, uint32_t(5)); }); });
(void)({ const Value t297354 = p3_121376; ({ const Value t297355[] = {TX(18058), Value(0.0), TX(18059), Value(0.004)}; invoke(t297354, NM(550), SITE(201194), t297355, uint32_t(4)); }); });
{ double i_121379 = 0.0;
for (; (i_121379 < 19.0); (i_121379 = (i_121379 + 1.0))) {
{
(void)({ const Value t297357 = p3_121376; ({ const Value t297358[] = {Value(0.42), Value((0.28 - (i_121379 * 0.0125))), Value(0.03), Value(0.0045), TX(18060), Value(0.0)}; invoke(t297357, NM(61), SITE(201195), t297358, uint32_t(6)); }); });
(void)({ const Value t297359 = p3_121376; ({ const Value t297360[] = {Value(0.462), Value((0.28 - (i_121379 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121379, 2.0)) ? TX(18061) : TX(18062)), Value(0.0)}; invoke(t297359, NM(61), SITE(201196), t297360, uint32_t(6)); }); });
}
} }
return undefined;
}
// FENCE2 190010
Value w22884(const Call& c) { (void)c;     Value o_121727 = c[0]; 
return made(SHAPE(3131), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t298077 = get(o_121727, NM(1247), SITE(201634)); truthy(t298077) ? t298077 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_121727, NM(197), SITE(201635)), ({ const Value t298078 = get(o_121727, NM(2357), SITE(201636)); truthy(t298078) ? t298078 : listed({listed({Value(0.8), TX(5031), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(5030), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w22885, "back", 3, {o_121727}, 2)), Value(function(w22886, "live", 3, {o_121727}, 2))});
}
// function 190141
Value w22908(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121782 = c.fn->held_()[0]; const Value q2_121781 = c.fn->held_()[1]; const Value d_121784 = c.fn->held_()[2];  Value p2_121785 = c[0]; 
(void)({ const Value t298256 = p2_121785; ({ const Value t298257[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18145), G.INK22_6594, Value(0.002), Value(0.0015)}; invoke(t298256, NM(61), SITE(201721), t298257, uint32_t(8)); }); });
(void)({ const Value t298258[] = {p2_121785, TX(18208), Value(0.03), Value(0.31), Value(0.03), TX(5931)}; call(G.hand5_6638, undefined, t298258, uint32_t(6)); });
(void)({ const Value t298259[] = {p2_121785, TX(1123), Value(0.03), Value(0.265), Value(0.03), TX(5931)}; call(G.hand5_6638, undefined, t298259, uint32_t(6)); });
(void)({ const Value t298260[] = {p2_121785, TX(18209), Value(0.03), Value(0.22), Value(0.03), TX(5931)}; call(G.hand5_6638, undefined, t298260, uint32_t(6)); });
(void)({ const Value t298261[] = {p2_121785, TX(18210), Value(0.03), Value(0.175), Value(0.03), TX(5931)}; call(G.hand5_6638, undefined, t298261, uint32_t(6)); });
if (truthy(post2_121782)) {
(void)({ const Value t298262 = p2_121785; ({ const Value t298263[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5931), Value(0.002)}; invoke(t298262, NM(117), SITE(201722), t298263, uint32_t(3)); }); });
}
if (equal(get(q2_121781, NM(1132), SITE(201723)), TX(3239))) {
(void)({ const Value t298264 = p2_121785; ({ const Value t298265[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4132), Value(0.0025)}; invoke(t298264, NM(117), SITE(201724), t298265, uint32_t(3)); }); });
}
Value n3_121786 = ({ Value t298267 = made(SHAPE(2803), {TX(15342), TX(15344), TX(18211)}); element(t298267, ({ const Value t298266 = get(q2_121781, NM(1132), SITE(201725)); truthy(t298266) ? t298266 : get(d_121784, NM(4322), SITE(201726)); })); });
if (truthy(n3_121786)) {
(void)({ const Value t298268[] = {p2_121785, n3_121786, Value(0.03), Value(0.115), Value(0.036), TX(4132)}; call(G.hand5_6638, undefined, t298268, uint32_t(6)); });
}
(void)({ const Value t298269[] = {p2_121785, Value(0.13), Value(0.345), TX(796)}; call(G.magnet_6639, undefined, t298269, uint32_t(4)); });
return undefined;
}
// live 191183
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122260 = c[0]; Value t_122261 = c[1]; Value q3_122262 = c[2]; 
double y_122263 = (num(get(q3_122262, NM(542), SITE(202334))) * 0.52); Value u_122264 = ({ const Value t299677[] = {q3_122262, t_122261, Value(0.5), Value(0.9)}; call(G.since_6643, undefined, t299677, uint32_t(4)); }); double x_122265 = (0.3 - (0.11 * (1.0 - num(u_122264))));
(void)({ const Value t299678 = p_122260; ({ const Value t299679[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_122262, NM(542), SITE(202335)), Value(function(w23090, "", 1, {Value(x_122265), Value(y_122263)}, 2))}; invoke(t299678, NM(121), SITE(202336), t299679, uint32_t(5)); }); });
{ double i_122267 = 0.0;
for (; (i_122267 < 9.0); (i_122267 = (i_122267 + 1.0))) {
{
double v_122268 = Jmod(num(({ double t299682 = (num(t_122261) * 0.55); add(Value(t299682), ({ const Value t299681[] = {Value(i_122267), Value(3.0)}; call(G.hash_268, undefined, t299681, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299683 = p_122260; ({ const Value t299684[] = {Value((0.45 + (0.05 * num(({ const Value t299685[] = {Value(i_122267), Value(1.0)}; call(G.hash_268, undefined, t299685, uint32_t(2)); }))))), Value(((y_122263 - 0.02) - ((y_122263 * v_122268) * v_122268))), Value(0.007), Value(0.006), glue({TX(18464), Value((1.0 - v_122268)), TX(22)}), Value(0.0)}; invoke(t299683, NM(61), SITE(202337), t299684, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 191318
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122350 = c[0]; Value t_122351 = c[1]; Value q3_122352 = c[2]; 
bool off3_122353 = equal(get(q3_122352, NM(1132), SITE(202450)), TX(3231)); double b_122354 = (num(({ const Value t299932[] = {q3_122352, Value(1.3)}; call(G.pit2_6642, undefined, t299932, uint32_t(2)); })) - (off3_122353 ? 0.0 : 0.09));
(void)f6776(p_122350, TX(3234), 0.66, Value(b_122354), 1.3, made(SHAPE(3197), {t_122351, (off3_122353 ? TX(1375) : TX(2299)), listed({Value(0.16), Value((-0.36))}), (off3_122353 ? Value(function(w23117, "", 2, {t_122351}, 2)) : Value(0.0)), Value(1.0), ({ const Value t299933 = q3_122352; ({ const Value t299934[] = {TX(3234), t_122351}; invoke(t299933, NM(2514), SITE(202451), t299934, uint32_t(2)); }); }), (off3_122353 ? TX(2) : TX(3002)), Value((off3_122353 ? 1.0 : (-0.5))), TX(4956)}));
if (!off3_122353) {
(void)({ const Value t299935[] = {p_122350, Value(0.69), Value((b_122354 + 0.245)), Value(1.32), t_122351, Value(1.0)}; call(G.helmet2_6653, undefined, t299935, uint32_t(6)); });
}
(void)({ const Value t299936[] = {p_122350, t_122351, Value(1.7), get(q3_122352, NM(542), SITE(202452)), Value(40.0)}; call(G.drops2_6616, undefined, t299936, uint32_t(5)); });
return undefined;
}
// function 191522
Value w23167(const Call& c) { Globals& G = *now_; (void)c;     Value p_122502 = c[0]; Value w_122503 = c[1]; Value h4_122504 = c[2]; Value q3_122505 = c[3]; 
(void)({ const Value t300246[] = {p_122502, w_122503, h4_122504, TX(18548)}; call(G.boards11_6650, undefined, t300246, uint32_t(4)); });
(void)({ const Value t300247 = p_122502; ({ const Value t300248[] = {Value(0.42), Value((num(h4_122504) / 2.0)), Value(function(w23168, "", 1, {q3_122505}, 2)), Value((-0.05))}; invoke(t300247, NM(664), SITE(202605), t300248, uint32_t(4)); }); });
return undefined;
}
// function 191761
Value w23213(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122648 = c[0]; 
return ({ const Value t300602[] = {p2_122648, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3130), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6614, undefined, t300602, uint32_t(5)); });
}
// leaves5 192404
Value w23329(const Call& c) { Globals& G = *now_; (void)c;     Value o_122990 = c[0]; Value c2_122991 = c[1]; 
return (equal(get(o_122990, NM(1464), SITE(203806)), Value(3.0)) ? element(G.AUTUMN_6708, 0.0) : (equal(get(o_122990, NM(1464), SITE(203805)), Value(1.0)) ? TX(18727) : c2_122991));
}
// function 192745
Value w23392(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123245 = c[0]; 
return ({ const Value t302167[] = {p2_123245, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6691, undefined, t302167, uint32_t(4)); });
}
// do 193262
Value w23489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123443 = c[0]; 
Value next3_123444 = undefined;
{ try {
(void)(next3_123444 = ({ Arr* t302775 = array(2); t302775->push(get(self, NM(103), SITE(204421))); spread(t302775, a2_123443); const Value t302775r = call(G.act2_8299, undefined, t302775->a, uint32_t(t302775->n)); keep(t302775); t302775r; }));
}
 catch (Thrown& t302774) { (void)t302774; Value e_123449 = t302774.v;
(void)({ const Value t302776 = get(e_123449, NM(2830), SITE(204422)); set(self, NM(1639), t302776, SITE(204423)); t302776; });
return ({ const Value t302777 = self; ({ const Value t302778[] = {Value(true)}; invoke(t302777, NM(451), SITE(204424), t302778, uint32_t(1)); }); });
} }
Value was_123445 = get(self, NM(103), SITE(204425));
(void)({ const Value t302779 = next3_123444; set(self, NM(103), t302779, SITE(204426)); t302779; });
(void)({ const Value t302780 = self; invoke(t302780, NM(35), SITE(204427), nullptr, uint32_t(0)); });
(void)({ const Value t302781 = self; ({ const Value t302782[] = {was_123445}; invoke(t302781, NM(2355), SITE(204428), t302782, uint32_t(1)); }); });
Value show4_123446 = ({ const Value t302783 = get(self, NM(636), SITE(204429)); ({ const Value t302784[] = {a2_123443, was_123445, next3_123444}; invoke(t302783, NM(2147), SITE(204430), t302784, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t302785 = self; ({ const Value t302786[] = {element(a2_123443, 0.0), was_123445, next3_123444, show4_123446}; invoke(t302785, NM(446), SITE(204431), t302786, uint32_t(4)); }); }), SITE(204432)))) {
(void)(show4_123446 = null);
}
(void)({ const Value t302787 = null; set(self, NM(1639), t302787, SITE(204433)); t302787; });
(void)({ const Value t302788 = null; set(self, NM(596), t302788, SITE(204434)); t302788; });
(void)({ const Value t302789 = null; set(self, NM(4482), t302789, SITE(204435)); t302789; });
Value n3_123447 = element(a2_123443, 0.0); double id_123448 = num(element(a2_123443, 1.0));
if (truthy(({ const Value t302790 = listed({TX(4890), TX(4891)}); ({ const Value t302791[] = {n3_123447}; invoke(t302790, NM(443), SITE(204436), t302791, uint32_t(1)); }); }))) {
return ({ const Value t302792 = self; ({ const Value t302793[] = {TX(3166)}; invoke(t302792, NM(4477), SITE(204437), t302793, uint32_t(1)); }); });
}
if (truthy(({ const bool t302795 = equal(n3_123447, TX(3656)); !t302795 ? Value(t302795) : ({ const Value t302794 = self; invoke(t302794, NM(817), SITE(204438), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t302796 = self; invoke(t302796, NM(680), SITE(204439), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t302800 = (equal(n3_123447, TX(3166)) && !truthy(get(next3_123444, NM(159), SITE(204440)))); !t302800 ? Value(t302800) : ({ Value t302798; t302798 = ({ const Value t302799 = get(next3_123444, NM(2253), SITE(204441)); if (t302799.none()) goto L302797; lengthOf(t302799, SITE(204442)); }); L302797: t302798; }); }))) {
(void)({ const Value t302801 = made(SHAPE(3250), {glue({TX(3965), get(next3_123444, NM(678), SITE(204443)), TX(67), get(next3_123444, NM(2135), SITE(204444)), TX(67), get(next3_123444, NM(492), SITE(204445))}), get(next3_123444, NM(2253), SITE(204446)), get(next3_123444, NM(2135), SITE(204447))}); set(self, NM(4482), t302801, SITE(204448)); t302801; });
}
if (truthy(({ const Value t302802 = listed({TX(3297), TX(3330), TX(4892), TX(3166), TX(16315), TX(3335), TX(2612), TX(4371), TX(3614), TX(3058), TX(3233), TX(16604)}); ({ const Value t302803[] = {n3_123447}; invoke(t302802, NM(443), SITE(204449), t302803, uint32_t(1)); }); }))) {
return ({ const Value t302804 = self; ({ const Value t302805[] = {TX(3166)}; invoke(t302804, NM(4477), SITE(204450), t302805, uint32_t(1)); }); });
}
if ((equal(n3_123447, TX(4888)) && !truthy(({ const Value t302806 = get(next3_123444, NM(1314), SITE(204451)); ({ const Value t302807[] = {Value(function(w23490, "", 1, {Value(id_123448)}, 2))}; invoke(t302806, NM(73), SITE(204452), t302807, uint32_t(1)); }); })))) {
{
(void)({ const Value t302808 = self; ({ const Value t302809[] = {TX(3945)}; invoke(t302808, NM(4477), SITE(204453), t302809, uint32_t(1)); }); });
(void)({ const Value t302812 = get(({ const Value t302810 = get(next3_123444, NM(2292), SITE(204454)); ({ const Value t302811[] = {Value((-1.0))}; invoke(t302810, NM(81), SITE(204455), t302811, uint32_t(1)); }); }), NM(174), SITE(204456)); set(self, NM(1639), t302812, SITE(204457)); t302812; });
return ({ const Value t302813 = self; ({ const Value t302814[] = {Value(true)}; invoke(t302813, NM(451), SITE(204458), t302814, uint32_t(1)); }); });
}
}
if (equal(n3_123447, TX(4888))) {
{
double x_123451 = ({ Value t302819 = get(({ const Value t302815 = get(was_123445, NM(1314), SITE(204459)); ({ const Value t302816[] = {Value(function(w23491, "", 1, {Value(id_123448)}, 2))}; invoke(t302815, NM(208), SITE(204460), t302816, uint32_t(1)); }); }), NM(774), SITE(204461)); (num(t302819) - num(get(({ const Value t302817 = get(next3_123444, NM(1314), SITE(204462)); ({ const Value t302818[] = {Value(function(w23492, "", 1, {Value(id_123448)}, 2))}; invoke(t302817, NM(208), SITE(204463), t302818, uint32_t(1)); }); }), NM(774), SITE(204464)))); });
(void)({ const Value t302821 = ((x_123451 > 0.0) ? glue({({ const Value t302820[] = {Value(x_123451)}; call(G.__2_6742, undefined, t302820, uint32_t(1)); }), TX(18891)}) : TX(18892)); set(self, NM(1639), t302821, SITE(204465)); t302821; });
}
}
if ((equal(n3_123447, TX(14829)) && ({ Value t302822 = lengthOf(get(next3_123444, NM(2165), SITE(204466)), SITE(204467)); less(t302822, lengthOf(get(was_123445, NM(2165), SITE(204468)), SITE(204469)), 0); }))) {
{
(void)({ const Value t302823 = self; ({ const Value t302824[] = {TX(3166)}; invoke(t302823, NM(4477), SITE(204470), t302824, uint32_t(1)); }); });
(void)({ const Value t302827 = get(({ const Value t302825 = get(next3_123444, NM(2292), SITE(204471)); ({ const Value t302826[] = {Value((-1.0))}; invoke(t302825, NM(81), SITE(204472), t302826, uint32_t(1)); }); }), NM(174), SITE(204473)); set(self, NM(1639), t302827, SITE(204474)); t302827; });
return ({ const Value t302828 = self; ({ const Value t302829[] = {Value(true)}; invoke(t302828, NM(451), SITE(204475), t302829, uint32_t(1)); }); });
}
}
if ((((equal(n3_123447, TX(3129)) || equal(n3_123447, TX(3096))) || equal(n3_123447, TX(604))) || equal(n3_123447, TX(55)))) {
(void)({ const Value t302830 = listed({TX(1563), Value(toStr(Value(id_123448)))}); set(self, NM(81), t302830, SITE(204476)); t302830; });
}
if (equal(n3_123447, TX(1563))) {
(void)({ const Value t302831 = listed({TX(1563), glue({Value(id_123448), TX(115), element(a2_123443, 2.0)})}); set(self, NM(81), t302831, SITE(204477)); t302831; });
}
if (truthy(({ const bool t302832 = equal(n3_123447, TX(1320)); !t302832 ? Value(t302832) : get(next3_123444, NM(244), SITE(204478)); }))) {
{
(void)({ const Value t302833 = listed({TX(3166)}); set(self, NM(81), t302833, SITE(204479)); t302833; });
}
}
if (truthy(({ const Value t302844 = ({ const Value t302842 = ({ const Value t302834 = listed({TX(625), TX(2582), TX(3010), TX(1076), TX(3139), TX(1213), TX(3111), TX(1563), TX(3129), TX(604), TX(55), TX(3096), TX(3228), TX(191), TX(3178)}); ({ const Value t302835[] = {n3_123447}; invoke(t302834, NM(443), SITE(204480), t302835, uint32_t(1)); }); }); truthy(t302842) ? t302842 : ({ const bool t302841 = (equal(n3_123447, TX(1320)) && !truthy(get(next3_123444, NM(244), SITE(204481)))); !t302841 ? Value(t302841) : ({ const Value t302836 = regex(TX(18893), ""); ({ const Value t302837[] = {({ Value t302839; t302839 = ({ const Value t302840 = get(was_123445, NM(244), SITE(204482)); if (t302840.none()) goto L302838; get(t302840, NM(152), SITE(204483)); }); L302838: t302839; })}; invoke(t302836, NM(72), SITE(204484), t302837, uint32_t(1)); }); }); }); }); !truthy(t302844) ? t302844 : Value(({ Value t302843 = lengthOf(get(next3_123444, NM(2292), SITE(204485)), SITE(204486)); less(t302843, lengthOf(get(was_123445, NM(2292), SITE(204487)), SITE(204488)), 1); })); }))) {
(void)({ const Value t302847 = get(({ const Value t302845 = get(next3_123444, NM(2292), SITE(204489)); ({ const Value t302846[] = {Value((-1.0))}; invoke(t302845, NM(81), SITE(204490), t302846, uint32_t(1)); }); }), NM(174), SITE(204491)); set(self, NM(1639), t302847, SITE(204492)); t302847; });
} else {
if (equal(n3_123447, TX(625))) {
(void)({ const Value t302848 = TX(18894); set(self, NM(1639), t302848, SITE(204493)); t302848; });
}
}
if ((equal(n3_123447, TX(1320)) && equal(({ Value t302850; t302850 = ({ const Value t302851 = get(was_123445, NM(244), SITE(204494)); if (t302851.none()) goto L302849; get(t302851, NM(152), SITE(204495)); }); L302849: t302850; }), TX(3057)))) {
(void)({ const Value t302858 = ({ const Value t302856 = ({ const Value t302854 = ({ const Value t302852 = get(next3_123444, NM(2292), SITE(204496)); ({ const Value t302853[] = {lengthOf(get(was_123445, NM(2292), SITE(204497)), SITE(204498))}; invoke(t302852, NM(74), SITE(204499), t302853, uint32_t(1)); }); }); ({ const Value t302855[] = {Value(function(w23493, "", 1, {}, 2))}; invoke(t302854, NM(16), SITE(204500), t302855, uint32_t(1)); }); }); ({ const Value t302857[] = {TX(67)}; invoke(t302856, NM(17), SITE(204501), t302857, uint32_t(1)); }); }); set(self, NM(1639), t302858, SITE(204502)); t302858; });
}
if (equal(n3_123447, TX(16637))) {
(void)({ const Value t302859 = TX(18895); set(self, NM(1639), t302859, SITE(204503)); t302859; });
}
if (equal(n3_123447, TX(1213))) {
(void)({ const Value t302860 = listed({TX(637), Value(toStr(Value(id_123448)))}); set(self, NM(81), t302860, SITE(204504)); t302860; });
}
(void)({ const Value t302861 = self; ({ const Value t302862[] = {Value(!equal(n3_123447, TX(1213)))}; invoke(t302861, NM(451), SITE(204505), t302862, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(636), SITE(204506)), NM(476), SITE(204507)), NM(2017), SITE(204508)))) {
(void)({ Value t302864; t302864 = ({ const Value t302865 = show4_123446; if (t302865.none()) goto L302863; call(t302865, undefined, nullptr, uint32_t(0)); }); L302863: t302864; });
}
return undefined;
}
// function 193284
Value w23490(const Call& c) { (void)c;   const double id_123448 = num(c.fn->held_()[0]);  Value l_123450 = c[0]; 
return Value(equal(get(l_123450, NM(80), SITE(204509)), Value(id_123448)));
}
// folded 193621
Value w23557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123589 = c[0]; Value title_123590 = c[1]; Value right2_123591 = c[2]; Value note2_123592 = c[3]; Value inside13_123593 = c[4]; Value bare6_123594 = c[5]; 
Value on14_123595 = element(get(self, NM(1991), SITE(205205)), id_123589);
return glue({(truthy(bare6_123594) ? TX(2) : TX(18667)), TX(18954), id_123589, TX(18955), Value(!!truthy(on14_123595)), TX(18624), ({ const Value t303446[] = {title_123590}; call(G.h3_6741, undefined, t303446, uint32_t(1)); }), TX(17596), ({ const Value t303447[] = {right2_123591}; call(G.h3_6741, undefined, t303447, uint32_t(1)); }), TX(18956), (truthy(on14_123595) ? TX(5095) : TX(2973)), TX(18957), (truthy(note2_123592) ? glue({TX(2963), ({ const Value t303448[] = {note2_123592}; call(G.h3_6741, undefined, t303448, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5148), (truthy(on14_123595) ? glue({TX(18958), call(inside13_123593, undefined, nullptr, uint32_t(0)), TX(2848)}) : TX(2)), (truthy(bare6_123594) ? TX(2) : TX(2848))});
}
// season 193782
Value w23637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123777 = c[0]; 
Value g_123778 = element(get(v_123777, NM(2185), SITE(205795)), 0.0); Value main_123779 = ({ const Value t304023 = get(g_123778, NM(2182), SITE(205796)); ({ const Value t304024[] = {Value(function(w23638, "", 1, {}, 2))}; invoke(t304023, NM(208), SITE(205797), t304024, uint32_t(1)); }); });
return made(SHAPE(3229), {get(v_123777, NM(107), SITE(205798)), TX(19104), glue({({ const Value t304025 = self; invoke(t304025, NM(621), SITE(205799), nullptr, uint32_t(0)); }), TX(18981), ({ const Value t304026[] = {get(v_123777, NM(39), SITE(205800))}; call(G.h3_6741, undefined, t304026, uint32_t(1)); }), TX(19083), ({ const Value t304027 = self; ({ const Value t304028[] = {g_123778, ({ const Value t304029 = get(g_123778, NM(2182), SITE(205801)); ({ const Value t304030[] = {Value(function(w23639, "", 1, {main_123779}, 2))}; invoke(t304029, NM(70), SITE(205802), t304030, uint32_t(1)); }); })}; invoke(t304027, NM(476), SITE(205803), t304028, uint32_t(2)); }); }), TX(19093), ({ const Value t304033 = ({ const Value t304031 = get(v_123777, NM(1998), SITE(205804)); ({ const Value t304032[] = {Value(function(w23640, "", 1, {}, 2))}; invoke(t304031, NM(16), SITE(205805), t304032, uint32_t(1)); }); }); ({ const Value t304034[] = {TX(2)}; invoke(t304033, NM(17), SITE(205806), t304034, uint32_t(1)); }); }), TX(2859)}), (truthy(main_123779) ? ({ const Value t304035 = self; ({ const Value t304036[] = {main_123779, get(main_123779, NM(742), SITE(205807))}; invoke(t304035, NM(2190), SITE(205808), t304036, uint32_t(2)); }); }) : TX(2))});
}
// function 193789
Value w23645(const Call& c) { Globals& G = *now_; (void)c;     Value x_123788 = c[0]; 
return glue({TX(2861), ({ const Value t304064[] = {x_123788}; call(G.h3_6741, undefined, t304064, uint32_t(1)); }), TX(2803)});
}
// function 193812
Value w23660(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123820 = c[0]; 
return ({ const Value t304166 = self; ({ const Value t304167[] = {c2_123820}; invoke(t304166, NM(1498), SITE(205926), t304167, uint32_t(1)); }); });
}
// function 193932
Value w23692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123874 = c[0]; 
return ({ const Value t304412 = ({ const Value t304411 = ({ const Value t304410 = ({ Value t304409 = G.cars5_6760; element(t304409, get(c2_123874, NM(495), SITE(206136))); }); !truthy(t304410) ? t304410 : Value(less(get(c2_123874, NM(495), SITE(206137)), Value((-10.0)), 0)); }); !truthy(t304411) ? t304411 : Value(!truthy(get(c2_123874, NM(2160), SITE(206138)))); }); !truthy(t304412) ? t304412 : Value(!truthy(get(c2_123874, NM(2147), SITE(206139)))); });
}
// function 195843
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305761 = get(G.body2_6756, NM(18), SITE(207460)); ({ const Value t305762[] = {TX(14090)}; invoke(t305761, NM(2592), SITE(207461), t305762, uint32_t(1)); }); });
}
// function 195973
Value w23957(const Call& c) { (void)c;     Value l_124222 = c[0]; 
return get(l_124222, NM(91), SITE(207659));
}
// function 196119
Value w24022(const Call& c) { (void)c;     Value k_124321 = c[0]; 
return Value((!equal(k_124321, TX(14308)) && !equal(k_124321, TX(14674))));
}
// function 196201
Value w24056(const Call& c) { Globals& G = *now_; (void)c;     Value e_124342 = c[0]; 
(void)(G.clicked_7089 = true);
if (truthy(({ const Value t306610 = ({ Value t306603; t306603 = ({ const Value t306604 = G.downAt_7088; if (t306604.none()) goto L306602; get(t306604, NM(2168), SITE(208166)); }); L306602: t306603; }); !truthy(t306610) ? t306610 : ({ Value t306606; t306606 = ({ const Value t306607 = get(e_124342, NM(3885), SITE(208167)); const Value t306608 = get(t306607, NM(2613), SITE(208168)); if (t306608.none()) goto L306605; ({ const Value t306609[] = {TX(19700)}; call(t306608, t306607, t306609, uint32_t(1)); }); }); L306605: t306606; }); }))) {
{
(void)({ const Value t306611 = e_124342; invoke(t306611, NM(4517), SITE(208169), nullptr, uint32_t(0)); });
(void)({ const Value t306612 = e_124342; invoke(t306612, NM(2573), SITE(208170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 196338
Value w24068(const Call& c) { (void)c;   const Value code_124360 = c.fn->held_()[0];  Value c2_124364 = c[0]; 
return Value(!equal(c2_124364, code_124360));
}
// set 196709
Value w24091(const Call& c) { Globals& G = *now_; (void)c;     Value k_124390 = c[0]; Value v_124391 = c[1]; 
return ({ const Value t306993 = ({ const Value t306990 = get(G.S43_6782, NM(680), SITE(208491)); !truthy(t306990) ? t306990 : Value(((equal(k_124390, TX(14671)) || equal(k_124390, TX(14672))) || equal(k_124390, TX(14676)))); }); truthy(t306993) ? t306993 : ({ const Value t306991 = G.store4_5148; ({ const Value t306992[] = {k_124390, v_124391}; invoke(t306991, NM(76), SITE(208492), t306992, uint32_t(2)); }); }); });
}
// function 197143
Value w24179(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307306 = G.held5_7137; invoke(t307306, NM(530), SITE(208787), nullptr, uint32_t(0)); });
(void)({ Value t307308; t307308 = ({ const Value t307309 = get(G.tour_7099, NM(2652), SITE(208788)); if (t307309.none()) goto L307307; invoke(t307309, NM(4205), SITE(208789), nullptr, uint32_t(0)); }); L307307: t307308; });
(void)({ const Value t307310[] = {Value(0.0)}; call(G.setGas_6850, undefined, t307310, uint32_t(1)); });
(void)({ const Value t307311[] = {Value(0.0)}; call(G.setBrake_6851, undefined, t307311, uint32_t(1)); });
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6960, undefined, nullptr, uint32_t(0));
(void)(G.shotHeld_6849 = false);
(void)f6856(Value(false));
(void)({ const Value t307312[] = {Value(false)}; call(G.horn2_6908, undefined, t307312, uint32_t(1)); });
(void)call(G.lampUp_6923, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197348
Value w24254(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7086, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_7007)) {
{
(void)({ const Value t307596[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307596, uint32_t(1)); });
(void)({ const Value t307597 = G.store4_5148; ({ const Value t307598[] = {TX(5254), add(({ const Value t307599 = G.store4_5148; ({ const Value t307600[] = {TX(5254), Value(0.0)}; invoke(t307599, NM(75), SITE(208966), t307600, uint32_t(2)); }); }), Value(1.0))}; invoke(t307597, NM(76), SITE(208967), t307598, uint32_t(2)); }); });
}
}
return undefined;
}
// press 197387
Value w24259(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.justUp_6829, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value c2_124544 = call(G.here2_7154, undefined, nullptr, uint32_t(0));
if ((!truthy(c2_124544) || ((!truthy(({ const Value t307672[] = {c2_124544}; call(G.inSight_7147, undefined, t307672, uint32_t(1)); })) && !truthy(({ const Value t307673 = c2_124544; ({ const Value t307674[] = {TX(5202)}; invoke(t307673, NM(2613), SITE(208994), t307674, uint32_t(1)); }); }))) && !truthy(get(({ const Value t307675 = c2_124544; invoke(t307675, NM(11), SITE(208995), nullptr, uint32_t(0)); }), NM(42), SITE(208996)))))) {
return ({ const Value t307676[] = {({ const Value t307677 = c2_124544; truthy(t307677) ? t307677 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); })}; call(G.point_7151, undefined, t307676, uint32_t(1)); });
}
if (truthy(({ const bool t307679 = equal(get(c2_124544, NM(199), SITE(208997)), TX(5203)); t307679 ? Value(t307679) : ({ const Value t307678[] = {c2_124544}; call(G.typing_7145, undefined, t307678, uint32_t(1)); }); }))) {
{
if (G.grip_7143) {
{
(void)f6898();
(void)({ const Value t307680 = G.store4_5148; ({ const Value t307681[] = {TX(5210), add(({ const Value t307682 = G.store4_5148; ({ const Value t307683[] = {TX(5210), Value(0.0)}; invoke(t307682, NM(75), SITE(208998), t307683, uint32_t(2)); }); }), Value(1.0))}; invoke(t307680, NM(76), SITE(208999), t307681, uint32_t(2)); }); });
}
} else {
{
(void)(G.grip_7143 = true);
(void)(G.gripWas_7144 = get(c2_124544, NM(114), SITE(209000)));
}
}
return undefined;
}
}
if (truthy(({ const Value t307684 = c2_124544; ({ const Value t307685[] = {TX(19751)}; invoke(t307684, NM(2578), SITE(209001), t307685, uint32_t(1)); }); }))) {
{
(void)({ const Value t307686 = c2_124544; invoke(t307686, NM(4478), SITE(209002), nullptr, uint32_t(0)); });
return ({ const Value t307687[] = {(truthy(call(G.inMenu_7139, undefined, nullptr, uint32_t(0))) ? call(G.first3_7155, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7151, undefined, t307687, uint32_t(1)); });
}
}
(void)({ const Value t307688[] = {Value(function(w24260, "", 0, {c2_124544}, 2))}; call(G.keep3_7160, undefined, t307688, uint32_t(1)); });
if (truthy(({ const bool t307690 = equal(G.focusOn_7142, c2_124544); !t307690 ? Value(t307690) : ({ const Value t307689[] = {c2_124544}; call(G.still__7157, undefined, t307689, uint32_t(1)); }); }))) {
(void)({ const Value t307691[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307691, uint32_t(1)); });
}
if (truthy(({ const bool t307693 = !equal(G.focusOn_7142, c2_124544); !t307693 ? Value(t307693) : ({ const Value t307692[] = {G.focusOn_7142}; call(G.typing_7145, undefined, t307692, uint32_t(1)); }); }))) {
{
(void)(G.grip_7143 = true);
(void)(G.gripWas_7144 = get(G.focusOn_7142, NM(114), SITE(209003)));
}
}
return undefined;
}
// function 198285
Value w24289(const Call& c) { (void)c;     Value q2_124610 = c[0]; 
return (truthy(({ Value t307907; t307907 = ({ const Value t307908 = get(q2_124610, NM(1600), SITE(209258)); if (t307908.none()) goto L307906; get(t307908, NM(2640), SITE(209259)); }); L307906: t307907; })) ? get(get(get(q2_124610, NM(1600), SITE(209252)), NM(746), SITE(209253)), NM(3), SITE(209254)) : get(get(get(q2_124610, NM(103), SITE(209255)), NM(746), SITE(209256)), NM(3), SITE(209257)));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w393, "townfolk.js:46 function"},
{(const void*)w421, "flow.js:16 function"},
{(const void*)w449, "mould.js:24 function"},
{(const void*)w455, "mould.js:31 plant"},
{(const void*)w492, "germanykit.js:19 flood"},
{(const void*)w565, "germanydom.js:16 function"},
{(const void*)w727, "road.js:163 function"},
{(const void*)f812, "road.js:218 each4"},
{(const void*)w926, "townlight.js:27 function"},
{(const void*)f964, "figure.js:200 ln"},
{(const void*)w1032, "figure.js:213 accordion"},
{(const void*)w1049, "figure.js:215 box"},
{(const void*)f1074, "fauna.js:181 toe"}, {(const void*)w1074, "fauna.js:181 toe"},
{(const void*)w1199, "stationroom.js:79 function"},
{(const void*)w1550, "stationwild.js:17 function"},
{(const void*)g1611, "stationwild.js:42 function"}, {(const void*)w1611, "stationwild.js:42 function"},
{(const void*)g1636, "stationwild.js:55 function"}, {(const void*)w1636, "stationwild.js:55 function"},
{(const void*)w1694, "stationrest.js:45 function"},
{(const void*)g1695, "stationrest.js:45 function"}, {(const void*)w1695, "stationrest.js:45 function"},
{(const void*)g1839, "stationmoon.js:14 function"}, {(const void*)w1839, "stationmoon.js:14 function"},
{(const void*)f1927, "stationway.js:58 deepOurs"},
{(const void*)w1973, "cloudpaint.js:13 function"},
{(const void*)w1980, "cloudpaint.js:117 anvil"},
{(const void*)f2043, "drift.js:13 here3"},
{(const void*)f2050, "weatherview.js:24 weatherOn"},
{(const void*)w2083, "roadcut.js:17 function"},
{(const void*)w2089, "roadcut.js:19 function"},
{(const void*)w2095, "roadcut.js:26 function"},
{(const void*)f2130, "roadpaint.js:16 far8"}, {(const void*)w2130, "roadpaint.js:16 far8"},
{(const void*)f2147, "roadpaint.js:38 lane3"},
{(const void*)w2227, "roadpaint.js:98 function"},
{(const void*)w2311, "roadview.js:385 function"},
{(const void*)f2500, "roadview.js:744 bays2"},
{(const void*)w2638, "roadview.js:308 function"},
{(const void*)w2661, "roadview.js:329 little"},
{(const void*)f2718, "roadview.js:937 end2"},
{(const void*)f2742, "alpsvillage.js:33 piste"}, {(const void*)w2742, "alpsvillage.js:33 piste"},
{(const void*)f3158, "asiaview.js:418 r4"},
{(const void*)w3167, "asiaview.js:437 function"},
{(const void*)w3182, "asiaplaces.js:50 function"},
{(const void*)f3192, "asiaplaces.js:69 r4"},
{(const void*)f3196, "asiaplaces.js:75 over13"}, {(const void*)w3196, "asiaplaces.js:75 over13"},
{(const void*)w3219, "asiaplaces.js:131 function"},
{(const void*)f3263, "africaplaces.js:108 r4"}, {(const void*)w3263, "africaplaces.js:108 r4"},
{(const void*)f3290, "floridaview.js:89 canal"},
{(const void*)f3315, "floridaview.js:314 fronts11"}, {(const void*)w3315, "floridaview.js:314 fronts11"},
{(const void*)f3316, "floridaview.js:315 deco"},
{(const void*)f3320, "floridaview.js:320 tar2"}, {(const void*)w3320, "floridaview.js:320 tar2"},
{(const void*)w3408, "moonlock.js:62 function"},
{(const void*)w3443, "mooncity.js:38 function"},
{(const void*)w3493, "mooncity.js:108 function"},
{(const void*)w3621, "mooncity.js:247 mixc"},
{(const void*)f3645, "moonsky.js:56 fb2"},
{(const void*)f3646, "moonsky.js:63 heaven3"}, {(const void*)w3646, "moonsky.js:63 heaven3"},
{(const void*)f3718, "dreamview.js:33 r4"},
{(const void*)w3786, "japankit.js:158 function"},
{(const void*)f3789, "japankit.js:169 woods3"},
{(const void*)w3819, "japantokyo.js:53 function"},
{(const void*)f3882, "japantokyo.js:167 parking"},
{(const void*)w3954, "japantowns.js:39 function"},
{(const void*)f3997, "japansights.js:89 ledwall"}, {(const void*)w3997, "japansights.js:89 ledwall"},
{(const void*)f4035, "japancars.js:23 f3"},
{(const void*)f4038, "japanview.js:11 either3"},
{(const void*)f4112, "bridges.js:48 ground8"},
{(const void*)w4134, "earth.js:47 function"},
{(const void*)w4137, "earth.js:47 function"},
{(const void*)w4146, "earth.js:66 function"},
{(const void*)f4293, "sown.js:38 r4"},
{(const void*)f4361, "roofs.js:153 at19"},
{(const void*)w4408, "borewall.js:36 function"},
{(const void*)w4508, "mend.js:19 function"},
{(const void*)f4513, "mend.js:22 line10"},
{(const void*)f4660, "form3.js:119 z"}, {(const void*)w4660, "form3.js:119 z"},
{(const void*)w4890, "meet.js:127 function"},
{(const void*)w4923, "lines.js:8 function"},
{(const void*)f4956, "tokyo.js:41 O2"},
{(const void*)f4997, "wetland.js:23 r4"},
{(const void*)w5032, "skin.js:22 function"},
{(const void*)f5105, "solid.js:50 put_"},
{(const void*)w5106, "solid.js:52 function"},
{(const void*)w5161, "solid.js:81 function"},
{(const void*)w5191, "solid.js:98 function"},
{(const void*)w5213, "solid.js:134 out_"},
{(const void*)w5275, "out.js:82 function"},
{(const void*)w5412, "garage.js:12 function"},
{(const void*)f5419, "ground.js:33 withShort"}, {(const void*)w5419, "ground.js:33 withShort"},
{(const void*)f5444, "body.js:52 lean4"},
{(const void*)f5520, "board.js:135 corners"},
{(const void*)w5526, "board.js:142 function"},
{(const void*)w5550, "builder.js:23 function"},
{(const void*)w5649, "builder.js:59 function"},
{(const void*)w5752, "careerroad.js:66 function"},
{(const void*)f5813, "career.js:369 out8"},
{(const void*)w5928, "career.js:840 function"},
{(const void*)w5970, "career.js:928 function"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)w6257, "shopdrive.js:42 function"},
{(const void*)w6268, "shopdrive.js:49 function"},
{(const void*)w6282, "shophome.js:50 function"},
{(const void*)w6299, "shophome.js:57 function"},
{(const void*)w6319, "shophome.js:67 function"},
{(const void*)w6352, "shopshed.js:23 function"},
{(const void*)f6453, "shopshed.js:237 slide4"},
{(const void*)w6493, "shopshed.js:272 function"},
{(const void*)f6580, "shopacts.js:52 small10"},
{(const void*)w6750, "shopbig.js:54 function"},
{(const void*)w6830, "main.js:97 function"},
{(const void*)f6841, "main.js:170 called2"},
{(const void*)f6899, "main.js:649 bare5"},
{(const void*)w6983, "draw.js:63 end"},
{(const void*)w7038, "draw.js:199 thirsty"},
{(const void*)w7041, "draw.js:201 function"},
{(const void*)w7146, "draw.js:364 function"},
{(const void*)w7239, "dials2.js:206 live"},
{(const void*)w7295, "dials2.js:345 back"},
{(const void*)w7302, "dials2.js:363 live"},
{(const void*)w7318, "dials2.js:393 back"},
{(const void*)w7368, "dials.js:39 text"},
{(const void*)w7412, "dials.js:122 lamp"},
{(const void*)w7433, "dials.js:144 over"},
{(const void*)w7446, "dials.js:151 press"},
{(const void*)w7464, "dials.js:193 live"},
{(const void*)w7470, "dials.js:211 X"},
{(const void*)w7557, "dials.js:404 back"},
{(const void*)w7631, "dials.js:509 place"},
{(const void*)w7671, "clocks.js:7 function"},
{(const void*)w7689, "clocks.js:37 num"},
{(const void*)w7776, "clocks.js:275 function"},
{(const void*)w7785, "clocks.js:299 lcd"},
{(const void*)w7847, "beat.js:6 at"},
{(const void*)w7873, "noise.js:2 mix3"},
{(const void*)f8027, "stands.js:18 over25"},
{(const void*)w8045, "threewheel.js:24 eye"},
{(const void*)w8068, "threewheel.js:62 built"},
{(const void*)w8324, "traffic.js:482 drawbar"},
{(const void*)w8406, "traffic.js:628 dust"},
{(const void*)w8427, "traffic.js:654 first"},
{(const void*)w8443, "traffic.js:666 face"},
{(const void*)w8651, "carart.js:1455 knobs"},
{(const void*)w8656, "carart.js:1470 function"},
{(const void*)w8658, "carart.js:1473 function"},
{(const void*)w8690, "carart.js:1501 apart"},
{(const void*)w8691, "carart.js:1502 dress"},
{(const void*)w8699, "young.js:5 once"},
{(const void*)w8793, "young.js:644 dash"},
{(const void*)w8953, "icons.js:228 dash"},
{(const void*)w8963, "icons.js:337 front"},
{(const void*)w8990, "icons.js:641 dash"},
{(const void*)w9072, "cars2.js:147 rear"},
{(const void*)w9263, "room.js:65 function"},
{(const void*)w9301, "eight.js:39 door"},
{(const void*)w9464, "townside.js:30 function"},
{(const void*)w9660, "germanchurches.js:32 draw"},
{(const void*)w9744, "pumproofs.js:24 alps"},
{(const void*)f9875, "alpsview.js:63 row9"},
{(const void*)w9909, "alpsview.js:110 css_"},
{(const void*)w10157, "germanylittles.js:4 one5"},
{(const void*)w10197, "germanylittles.js:74 tram"},
{(const void*)w10323, "roadcars.js:10 function"},
{(const void*)w10345, "roadcars.js:86 bags"},
{(const void*)w10354, "roadhorn.js:7 function"},
{(const void*)w10373, "roadhorn.js:58 do"},
{(const void*)w10389, "roadkit.js:9 kitAt"},
{(const void*)w10396, "roadfast.js:9 function"},
{(const void*)w10425, "roadfast.js:63 function"},
{(const void*)w10471, "roadclose.js:76 thin"},
{(const void*)w10520, "roadroom.js:34 asphalt"},
{(const void*)w10547, "roadhand.js:19 cap"},
{(const void*)w10696, "traffic.js:102 function"},
{(const void*)w10733, "roadlife.js:4 P4"},
{(const void*)w10871, "figure.js:6 tog"},
{(const void*)w10979, "figure.js:118 balance"},
{(const void*)w11051, "roadbeasts.js:31 function"},
{(const void*)w11074, "roadside.js:31 keep"},
{(const void*)w11114, "roadside.js:102 function"},
{(const void*)w11124, "roadside.js:121 level"},
{(const void*)w11184, "stationroom.js:24 function"},
{(const void*)w11188, "stationroom.js:26 function"},
{(const void*)f11221, "stationkinds.js:57 v"},
{(const void*)w11491, "stationway.js:36 deep"},
{(const void*)w11506, "stationlife.js:47 still"},
{(const void*)w11599, "stationlife.js:174 wide"},
{(const void*)w11623, "stationlife.js:195 behind"},
{(const void*)w11769, "roadherd.js:17 function"},
{(const void*)w11787, "roadherd.js:63 function"},
{(const void*)w11815, "shopthings.js:1 boxjack"},
{(const void*)w11829, "shopthings.js:1 engine"},
{(const void*)w11848, "shopthings.js:1 pegboard"},
{(const void*)w11894, "cloudpaint.js:139 function"},
{(const void*)w11960, "clouds.js:157 make6"},
{(const void*)w12006, "weather.js:132 low9"},
{(const void*)w12059, "wild.js:65 paper"},
{(const void*)w12079, "wild.js:88 function"},
{(const void*)w12131, "weatherview.js:60 between"},
{(const void*)w12242, "shopthings.js:103 function"},
{(const void*)w12244, "shopthings.js:104 mug"},
{(const void*)w12281, "shopthings.js:135 function"},
{(const void*)w12481, "roadview.js:64 spans"},
{(const void*)w12536, "roadview.js:165 spotOf"},
{(const void*)w12631, "alpsvillage.js:16 has"},
{(const void*)w12724, "alpsregions.js:5 day2"},
{(const void*)w12758, "alpslittles.js:8 heap2"},
{(const void*)w12809, "alps.js:9 shape7"},
{(const void*)w12911, "nevadaview.js:206 planes"},
{(const void*)w12985, "nevadaview.js:301 nosedown"},
{(const void*)w12992, "nevadaview.js:317 plot"},
{(const void*)w13174, "nevadasights.js:47 function"},
{(const void*)w13285, "nevadalittles.js:9 function"},
{(const void*)w13300, "nevadalittles.js:21 table5"},
{(const void*)w13320, "nevadalittles.js:50 ropeteam"},
{(const void*)w13424, "nevadalittles.js:175 horses"},
{(const void*)f13455, "nevadacity.js:31 sh4"},
{(const void*)w13609, "africalittles.js:26 piles"},
{(const void*)f13718, "africaview.js:20 arm3"},
{(const void*)f13776, "africaview.js:71 q2"},
{(const void*)w13834, "africamarket.js:6 buyers"},
{(const void*)w13893, "africamarket.js:58 function"},
{(const void*)w13968, "asiaview.js:65 function"},
{(const void*)w13997, "asiaview.js:240 waterfall"},
{(const void*)w14028, "asiaview.js:322 squid"},
{(const void*)w14048, "asiaview.js:347 stall"},
{(const void*)w14059, "asiaview.js:364 pupils"},
{(const void*)w14180, "asiaplaces.js:208 villagemosque"},
{(const void*)w14190, "asiaplaces.js:219 cyclos"},
{(const void*)w14276, "africaplaces.js:156 tentsouk"},
{(const void*)w14309, "africaplaces.js:190 function"},
{(const void*)w14332, "africaplaces.js:223 function"},
{(const void*)w14334, "africaplaces.js:227 clovemats"},
{(const void*)w14353, "africa.js:12 roll3"},
{(const void*)w14446, "asiabazaar.js:35 function"},
{(const void*)w14494, "asia.js:17 softly"},
{(const void*)w14617, "floridaview.js:184 function"},
{(const void*)w14620, "floridaview.js:186 function"},
{(const void*)w14722, "floridaview.js:352 shop"},
{(const void*)w14746, "floridaplaces.js:29 function"},
{(const void*)w14770, "floridaplaces.js:154 newstower"},
{(const void*)w14902, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14960, "florida.js:33 function"},
{(const void*)w14979, "florida.js:68 function"},
{(const void*)w14985, "florida.js:76 function"},
{(const void*)w15068, "moonstamp.js:30 text"},
{(const void*)w15179, "moontown.js:100 stall"},
{(const void*)f15268, "mooncity.js:242 half6"},
{(const void*)w15279, "moonsky.js:38 round10"},
{(const void*)w15314, "moonlockview.js:73 quadOf"},
{(const void*)f15438, "dreamview.js:122 L_"},
{(const void*)w15445, "dreamview.js:130 function"},
{(const void*)w15480, "dream.js:17 function"},
{(const void*)w15496, "japankit.js:15 nanohana"},
{(const void*)w15572, "japankit.js:121 function"},
{(const void*)w15604, "japantokyo.js:137 office"},
{(const void*)w15715, "japanplaces.js:69 function"},
{(const void*)w15751, "japanroad.js:37 veil3"},
{(const void*)w15825, "japanlittles.js:95 streetsign"},
{(const void*)w15959, "track.js:5 turn3"},
{(const void*)w16011, "stamps.js:22 run_"},
{(const void*)w16015, "stamps.js:24 function"},
{(const void*)w16057, "coarse.js:10 cross3"},
{(const void*)w16140, "roofs.js:65 function"},
{(const void*)w16147, "roofs.js:73 plane"},
{(const void*)w16175, "steam.js:4 vents2"},
{(const void*)f16208, "rails.js:62 r4"}, {(const void*)w16208, "rails.js:62 r4"},
{(const void*)w16268, "sites.js:50 camper"},
{(const void*)w16391, "sites.js:232 function"},
{(const void*)w16403, "sites.js:284 build"},
{(const void*)w16443, "backs.js:9 africa"},
{(const void*)w16452, "close.js:13 shade"},
{(const void*)w16455, "close.js:16 flower"},
{(const void*)w16502, "moon.js:35 lat"},
{(const void*)w16736, "moon.js:222 function"},
{(const void*)w16756, "moon.js:242 function"},
{(const void*)w16780, "form3.js:92 without3"},
{(const void*)w17126, "scene.js:288 back"},
{(const void*)w17160, "scene.js:312 function"},
{(const void*)f17197, "scene.js:373 STREET2"},
{(const void*)w17337, "pen.js:48 wheel"},
{(const void*)w17347, "solid.js:4 function"},
{(const void*)w17417, "fleet.js:6 function"},
{(const void*)w17455, "mirror.js:12 function"},
{(const void*)w17473, "mirror.js:43 full"},
{(const void*)w17493, "herd.js:10 sheet"},
{(const void*)w17497, "herd.js:15 size"},
{(const void*)w17536, "moonview.js:53 light"},
{(const void*)w17541, "moonview.js:61 function"},
{(const void*)w17815, "cab.js:23 function"},
{(const void*)w17905, "heat.js:4 noise3"},
{(const void*)w17956, "scene.js:152 helmOff"},
{(const void*)w17965, "scene.js:182 clip"},
{(const void*)w18026, "scene.js:412 step"},
{(const void*)w18053, "scene.js:572 piece"},
{(const void*)f18082, "scene.js:644 P15"},
{(const void*)w18141, "ride.js:6 scaleOf"},
{(const void*)w18214, "strip.js:89 function"},
{(const void*)w18262, "profile.js:12 now"},
{(const void*)w18288, "garage.js:33 show4"},
{(const void*)w18302, "garage.js:46 function"},
{(const void*)w18322, "garage.js:75 again"},
{(const void*)w18456, "rivals.js:137 ponder"},
{(const void*)w18639, "crowd.js:314 function"},
{(const void*)w18834, "surroundlife.js:202 function"},
{(const void*)w18924, "surround.js:91 function"},
{(const void*)w19021, "surround.js:186 function"},
{(const void*)w19256, "announcer.js:50 drop"},
{(const void*)w19273, "announcer.js:67 function"},
{(const void*)w19290, "announcer.js:82 function"},
{(const void*)w19313, "announcer.js:103 function"},
{(const void*)w19347, "stage.js:5 any"},
{(const void*)w19384, "stage.js:114 screen"},
{(const void*)w19390, "stage.js:119 function"},
{(const void*)f19441, "venue.js:53 height"}, {(const void*)w19441, "venue.js:53 height"},
{(const void*)w19453, "venue.js:69 share"},
{(const void*)f19458, "venue.js:76 PY"}, {(const void*)w19458, "venue.js:76 PY"},
{(const void*)w19519, "venue.js:158 function"},
{(const void*)w19643, "cast.js:12 rival"},
{(const void*)f19776, "tour.js:103 go4"},
{(const void*)f19854, "tour.js:296 put7"},
{(const void*)w19962, "pad.js:19 function"},
{(const void*)w19983, "pad.js:52 poll"},
{(const void*)f19985, "pad.js:56 side8"}, {(const void*)w19985, "pad.js:56 side8"},
{(const void*)w20043, "fed.js:40 take"},
{(const void*)f20067, "heat.js:53 swap4"},
{(const void*)w20139, "story.js:101 lines"},
{(const void*)w20182, "story.js:180 none"},
{(const void*)w20236, "story.js:275 tease"},
{(const void*)w20273, "story.js:336 none"},
{(const void*)w20399, "career.js:16 round52"},
{(const void*)w20439, "career.js:172 low6"},
{(const void*)w20488, "career.js:251 own8"},
{(const void*)w20495, "career.js:276 nameOf2"},
{(const void*)w20655, "career.js:547 free2"},
{(const void*)w20715, "career.js:594 sponsor"},
{(const void*)w20890, "career.js:1015 function"},
{(const void*)w21059, "careerrun.js:126 hear"},
{(const void*)w21083, "shoprudy.js:61 function"},
{(const void*)w21194, "shopway.js:25 end"},
{(const void*)w21418, "shophome.js:1 rest"},
{(const void*)w21499, "shophome.js:29 function"},
{(const void*)w21510, "shophome.js:36 function"},
{(const void*)w21643, "shopshed.js:52 function"},
{(const void*)w21660, "shopshed.js:66 key"},
{(const void*)w21714, "shopshed.js:115 play"},
{(const void*)w21730, "shopshed.js:177 onseat"},
{(const void*)w21747, "shoppaint.js:5 on8"},
{(const void*)w21936, "shopvoice.js:60 function"},
{(const void*)w21954, "shopsound.js:23 duck"},
{(const void*)w22066, "shop.js:92 function"},
{(const void*)w22206, "shopbig.js:21 flash3"},
{(const void*)w22261, "firstplaces.js:7 rng7"},
{(const void*)w22303, "firstplaces.js:80 X"},
{(const void*)w22427, "firstevening.js:148 function"},
{(const void*)f22574, "lastweek.js:77 f3"},
{(const void*)w22669, "weekcard.js:112 function"},
{(const void*)w22705, "weekcard.js:135 live"},
{(const void*)w22741, "weekcard.js:157 live"},
{(const void*)w22793, "weekcard.js:191 function"},
{(const void*)w22884, "storyart.js:74 FENCE2"},
{(const void*)w22908, "storyart.js:92 function"},
{(const void*)w23089, "storyart.js:186 live"},
{(const void*)w23116, "storyart.js:195 live"},
{(const void*)w23167, "storyart.js:212 function"},
{(const void*)w23213, "storyart.js:229 function"},
{(const void*)w23329, "roadcards.js:24 leaves5"},
{(const void*)w23392, "roadcards.js:77 function"},
{(const void*)w23489, "careerview.js:87 do"},
{(const void*)w23490, "careerview.js:94 function"},
{(const void*)w23557, "careerview.js:174 folded"},
{(const void*)w23637, "careerview.js:263 season"},
{(const void*)w23645, "careerview.js:264 function"},
{(const void*)w23660, "careerview.js:272 function"},
{(const void*)w23692, "main.js:21 function"},
{(const void*)w23908, "main.js:364 function"},
{(const void*)w23957, "main.js:414 function"},
{(const void*)w24022, "main.js:464 function"},
{(const void*)w24056, "main.js:481 function"},
{(const void*)w24068, "main.js:496 function"},
{(const void*)w24091, "main.js:538 set"},
{(const void*)w24179, "main.js:600 function"},
{(const void*)w24254, "main.js:635 function"},
{(const void*)w24259, "main.js:641 press"},
{(const void*)w24289, "main.js:809 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
