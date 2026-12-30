#include "game.hpp"
// speak 261
Value f2(Value spot6_7017, Value el2_7018) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot6_7017; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot6_7017; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_7019 = (truthy(spot6_7017) ? glue({get(spot6_7017, NM(7), SITE(11)), TX(1), get(spot6_7017, NM(4), SITE(12)), TX(1), get(spot6_7017, NM(8), SITE(13)), TX(1), get(spot6_7017, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_7019, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_7019);
Value B12_7020 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r_7021 = ({ const Value t25 = spot6_7017; !truthy(t25) ? t25 : ({ const Value t24 = el2_7018; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_7022 = (truthy(spot6_7017) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r_7021, NM(12), SITE(21)))); }); (t27 - num(get(spot6_7017, NM(7), SITE(22)))); }); (t28 - num(get(spot6_7017, NM(4), SITE(23)))); })), get(spot6_7017, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r_7021, NM(13), SITE(26)))); }); (t30 - num(get(spot6_7017, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot6_7017, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot6_7017, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_7022, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_7022);
(void)({ const Value t35 = get(B12_7020, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot6_7017))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot6_7017)) {
(void)({ const Value t39 = ({ const Value t37 = k_7022; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B12_7020}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// function 10058
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7673 = c.fn->held_()[0]; Box* nx_7680 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7674 = c.fn->held_()[2]; Box* ny_7681 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7684 = c[0]; 
return ({ const Value t951[] = {t2_7684, Value((num(x_7673) - (num(nx_7680->v) * 0.02))), Value((num(y_7674) - (num(ny_7681->v) * 0.02)))}; call(G.inside2_372, undefined, t951, uint32_t(3)); });
}
// note2 10246
Value f107(Value l_7814, Value c2_7815, Value X_7784, Value Y_7785, Value out10_7787, Box* n3_7793) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_385; truthy(t1052) ? t1052 : Value(!truthy(l_7814)); }); truthy(t1053) ? t1053 : get(l_7814, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7814, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7815, NM(25), SITE(716))}; call(G.colourOf_383, undefined, t1055, uint32_t(1)); })); Value q2_7816 = element(t1056, 0.0); Value a2_7817 = element(t1056, 1.0); double al_7818 = (num(a2_7817) * num(get(c2_7815, NM(45), SITE(717))));
if (((al_7818 < 0.6) || !equal(get(c2_7815, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7819 = Value(1000000000.0); Value x12_7820 = Value((-1000000000.0)); Value y02_7821 = Value(1000000000.0); Value y12_7822 = Value((-1000000000.0));
{ double i_7824 = 0.0;
for (; ({ double t1058 = i_7824; less(Value(t1058), lengthOf(l_7814, SITE(719)), 0); }); (i_7824 = (i_7824 + 1.0))) {
{
Value X__7825 = ({ const Value t1059[] = {element(element(l_7814, i_7824), 0.0)}; call(X_7784, undefined, t1059, uint32_t(1)); }); Value Y__7826 = ({ const Value t1060[] = {element(element(l_7814, i_7824), 1.0)}; call(Y_7785, undefined, t1060, uint32_t(1)); });
if (less(X__7825, x02_7819, 0)) {
(void)(x02_7819 = X__7825);
}
if (less(X__7825, x12_7820, 1)) {
(void)(x12_7820 = X__7825);
}
if (less(Y__7826, y02_7821, 0)) {
(void)(y02_7821 = Y__7826);
}
if (less(Y__7826, y12_7822, 1)) {
(void)(y12_7822 = Y__7826);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7820; (num(t1061) - num(x02_7819)); }); (t1063 * ({ Value t1062 = y12_7822; (num(t1062) - num(y02_7821)); })); }) < 0.06)) {
return undefined;
}
Value p_7823 = Value(array());
for (Walk t1064(l_7814); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7827 = element(t1065, 0.0); Value y_7828 = element(t1065, 1.0);
{
Value X__7829 = ({ const Value t1066[] = {x_7827}; call(X_7784, undefined, t1066, uint32_t(1)); }); Value Y__7830 = ({ const Value t1067[] = {y_7828}; call(Y_7785, undefined, t1067, uint32_t(1)); }); Value o_7831 = element(p_7823, (num(lengthOf(p_7823, SITE(720))) - 1.0));
if ((!truthy(o_7831) || (({ double t1068 = std::fabs((num(element(o_7831, 0.0)) - num(X__7829))); (t1068 + std::fabs((num(element(o_7831, 1.0)) - num(Y__7830)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7823; ({ const Value t1070[] = {listed({X__7829, Y__7830})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7823, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7787; ({ const Value t1072[] = {made(SHAPE(19), {p_7823, q2_7816, Value(al_7818), Value(({ const double t1073 = num(n3_7793->v); n3_7793->v = Value((t1073 + 1.0)); t1073; })), get(l_7814, NM(15), SITE(723)), x02_7819, x12_7820, y02_7821, y12_7822})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
}
// lit2 11068
Value f167(Value ctx_8255, Value L3_8256) { Globals& G = *now_; 
if ((!truthy(G.P2_404) || (!equal(get(ctx_8255, NM(312), SITE(1170)), Value(true)) && !instanceOf(ctx_8255, global(NM(313), SITE(1171)))))) {
return undefined;
}
if (truthy(G.c_406)) {
(void)f169();
}
(void)(G.c_406 = ctx_8255);
(void)(G.kx_414 = (G.ky_415 = Value(1.0)));
(void)({ const double t1832 = 0.0; set(G.stack_416, NM(54), Value(t1832), SITE(1172)); t1832; });
(void)(G.x0_407 = (G.y0_408 = Value(1000000000.0)));
(void)(G.x1_409 = (G.y1_410 = Value((-1000000000.0))));
(void)(G.off_412 = num((G.n_413 = Value(0.0))));
Value q2_8257 = ({ const Value t1835 = ({ const Value t1833 = get(L3_8256, NM(271), SITE(1173)); ({ const Value t1834[] = {Value(function(w168, "", 1, {}, 2))}; invoke(t1833, NM(16), SITE(1174), t1834, uint32_t(1)); }); }); ({ const Value t1836[] = {TX(1)}; invoke(t1835, NM(17), SITE(1175), t1836, uint32_t(1)); }); }); double l_8258 = ({ const double t1838 = ({ Value t1837 = get(L3_8256, NM(7), SITE(1176)); Jhypot(num(t1837), num(get(L3_8256, NM(8), SITE(1177)))); }); truthy(t1838) ? t1838 : 1.0; });
(void)(G.S4_411 = made(SHAPE(24), {Value((num(get(L3_8256, NM(7), SITE(1178))) / l_8258)), Value((num(get(L3_8256, NM(8), SITE(1179))) / l_8258)), get(L3_8256, NM(299), SITE(1180)), Value((less(get(L3_8256, NM(203), SITE(1181)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(85), q2_8257, TX(1), ({ const Value t1839 = get(L3_8256, NM(95), SITE(1182)); ({ const Value t1840[] = {Value(3.0)}; invoke(t1839, NM(174), SITE(1183), t1840, uint32_t(1)); }); }), TX(21)}), glue({TX(85), q2_8257, TX(1), ({ const Value t1841 = Value((num(get(L3_8256, NM(95), SITE(1184))) * 0.25)); ({ const Value t1842[] = {Value(3.0)}; invoke(t1841, NM(174), SITE(1185), t1842, uint32_t(1)); }); }), TX(21)}), TX(112), glue({TX(113), ({ const Value t1843 = get(L3_8256, NM(315), SITE(1186)); ({ const Value t1844[] = {Value(3.0)}; invoke(t1843, NM(174), SITE(1187), t1844, uint32_t(1)); }); }), TX(21)})}));
if (equal(get(ctx_8255, NM(312), SITE(1188)), Value(true))) {
{
(void)({ const Value t1845 = global(NM(316), SITE(1189)); ({ const Value t1846[] = {ctx_8255, get(G.S4_411, NM(7), SITE(1190)), get(G.S4_411, NM(8), SITE(1191)), get(G.S4_411, NM(299), SITE(1192)), get(G.S4_411, NM(314), SITE(1193)), get(G.S4_411, NM(308), SITE(1194)), get(G.S4_411, NM(309), SITE(1195)), get(G.S4_411, NM(310), SITE(1196)), get(G.S4_411, NM(311), SITE(1197))}; invoke(t1845, NM(101), SITE(1198), t1846, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1847(G.NAMES_405); t1847.next();) { Value k_8260 = t1847.now();
(void)({ const Value t1848 = element(G.OWN2_436, k_8260); put(ctx_8255, k_8260, t1848); t1848; });
}
return undefined;
}
// x 12136
Value f209(double a2_8668, Value T4_8646, Value X_8652) { 
return element(({ const Value t2633 = T4_8646; ({ const Value t2634[] = {add(X_8652, Value(a2_8668))}; invoke(t2633, NM(53), SITE(1709), t2634, uint32_t(1)); }); }), 0.0);
}
// function 19384
Value w356(const Call& c) { (void)c;   const Value base10_9542 = c.fn->held_()[0]; const Value cuts2_9545 = c.fn->held_()[1];  Value x2_9762 = c[0]; 
Value v_9763 = ({ const Value t4948 = base10_9542; truthy(t4948) ? t4948 : Value(999.0); });
for (Walk t4949(cuts2_9545); t4949.next();) { const Value t4950 = listOf(t4949.now()); Value a2_9764 = element(t4950, 0.0); Value q2_9765 = element(t4950, 1.0); Value b_9766 = element(t4950, 2.0);
if ((less(x2_9762, a2_9764, 3) && less(x2_9762, b_9766, 0))) {
(void)(v_9763 = Value(Jmin(num(v_9763), num(q2_9765))));
}
}
return (equal(v_9763, Value(999.0)) ? Value(0.0) : v_9763);
}
// headingAt 19056
double f403(Value c2_9896, Box* seed2_9420) { Globals& G = *now_; 
return ({ double t5148 = (270.0 * G.RAD2_658); (t5148 + ({ double t5147 = ((num(({ const Value t5146[] = {seed2_9420->v, Value(41.0), get(c2_9896, NM(356), SITE(3250)), get(c2_9896, NM(110), SITE(3251))}; call(G.hash_224, undefined, t5146, uint32_t(4)); })) - 0.5) * 100.0); (t5147 * G.RAD2_658); })); });
}
// function 19600
Value w437(const Call& c) { (void)c;     Value p_10020 = c[0]; Value q2_10021 = c[1]; 
return Value(({ Value t5306 = get(p_10020, NM(77), SITE(3408)); (num(t5306) - num(get(q2_10021, NM(77), SITE(3409)))); }));
}
// foot8 25065
Value f525(Value b_10863, double run9_10861) { Globals& G = *now_; 
Value S38_10864 = ({ const Value t7288[] = {b_10863}; call(G.sin2_844, undefined, t7288, uint32_t(1)); }); Value C5_10865 = ({ const Value t7289[] = {Value(0.0), ({ const Value t7290[] = {b_10863}; call(G.cos2_845, undefined, t7290, uint32_t(1)); })}; call(G.max2_847, undefined, t7289, uint32_t(2)); });
return listed({Value((num(S38_10864) * (truthy(run9_10861) ? 0.5 : 0.33))), Value((num(C5_10865) * (truthy(run9_10861) ? 0.3 : 0.09)))});
}
// function 25125
Value w531(const Call& c) { (void)c;     Value q2_10884 = c[0]; 
return element(q2_10884, 3.0);
}
// stinger 25872
Value w631(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t8097 = listed({listed({Value((num(x_10984) - 0.05)), Value((num(y_10985) - 0.04))}), listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.02))})}); f556(t8097, 0.045, ({ const Value t8096[] = {TX(75)}; call(tint4_10976, undefined, t8096, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8099 = listed({listed({add(x_10984, Value(0.06)), add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.16)), Value((num(y_10985) - 0.02))})}); f556(t8099, 0.022, ({ const Value t8098[] = {TX(419)}; call(tint4_10976, undefined, t8098, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// put6 28024
Value f715(Value l_11707, Box* c2_11635) { 
for (Walk t10805(l_11707); t10805.next();) { const Value t10806 = listOf(t10805.now()); Value p_11708 = element(t10806, 0.0); Value w_11709 = element(t10806, 1.0);
(void)f652(c2_11635->v, p_11708, w_11709);
}
return undefined;
}
// function 28476
Value w731(const Call& c) { (void)c;   const double air_11830 = num(c.fn->held_()[0]);  Value p_11843 = c[0]; 
return listed({element(p_11843, 0.0), add(element(p_11843, 1.0), Value(air_11830))});
}
// near13 29572
bool f763(Value v_12134, double r_12135, Value p_12123) { Globals& G = *now_; 
return less(({ const Value t12098[] = {Value((num(v_12134) - num(get(p_12123, NM(862), SITE(7769)))))}; call(G.abs5_1042, undefined, t12098, uint32_t(1)); }), Value(r_12135), 0);
}
// drawRoom 29830
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12148 = c[0]; Value B12_12149 = c[1]; Value T4_12150 = c[2]; Value R3_12151 = c[3]; const Value t12104 = c[4]; needObject(t12104); Value t12105 = get(t12104, NM(106), SITE(7777)); if (t12105.undef()) t12105 = Value(1.0); Value seed2_12152 = t12105; Value t12106 = get(t12104, NM(787), SITE(7778)); if (t12106.undef()) t12106 = null; Value live3_12153 = t12106; Value t12107 = get(t12104, NM(129), SITE(7779)); if (t12107.undef()) t12107 = Value(array()); Value people9_12154 = t12107; Value box10_12155 = get(t12104, NM(82), SITE(7780)); 
const Value t12108 = K_12148; needObject(t12108); Value c2_12156 = get(t12108, NM(128), SITE(7781)); Value css12_12157 = get(t12108, NM(233), SITE(7782)); Value mixc16_12158 = get(t12108, NM(234), SITE(7783)); Value L3_12159 = get(t12108, NM(171), SITE(7784)); Value p_12160 = f761(R3_12151, seed2_12152); Value land_12161 = get(get(get(K_12148, NM(119), SITE(7785)), NM(78), SITE(7786)), NM(49), SITE(7787)); Value n3_12162 = ({ const Value t12109[] = {get(L3_12159, NM(203), SITE(7788)), ({ const Value t12110 = get(R3_12151, NM(204), SITE(7789)); truthy(t12110) ? t12110 : Value(0.0); })}; call(G.max6_1041, undefined, t12109, uint32_t(2)); }); Value q2_12163 = ({ const Value t12111[] = {get(B12_12149, NM(235), SITE(7790)), Value(9.0), Value(13.5)}; call(G.ease3_1048, undefined, t12111, uint32_t(3)); }); Value W8_12164 = get(R3_12151, NM(269), SITE(7791)); const Value t12112 = listOf(get(R3_12151, NM(859), SITE(7792))); Value dx_12165 = element(t12112, 0.0); Value dw_12166 = element(t12112, 1.0); Value dh_12167 = element(t12112, 2.0); Value t12113 = element(t12112, 3.0); if (t12113.undef()) t12113 = TX(643); Value kind3_12168 = t12113; Value G16_12169 = ({ const Value t12114 = element(G.GOODS_1052, land_12161); truthy(t12114) ? t12114 : get(G.GOODS_1052, NM(536), SITE(7793)); }); Value r_12170 = Value(function(w769, "r", 0, {seed2_12152}, 2)); Value al_12171 = get(c2_12156, NM(45), SITE(7794));
Value I2_12172 = Value(function(w770, "I2", 1, {T4_12150, n3_12162}, 2)); Value wall4_12174 = ({ const Value t12115 = get(R3_12151, NM(341), SITE(7795)); truthy(t12115) ? t12115 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12175 = ({ const Value t12116 = get(R3_12151, NM(618), SITE(7796)); truthy(t12116) ? t12116 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12162, Value(0.03), 1)) {
{
Value S37_12184 = ({ const Value t12117[] = {Value(22.6)}; call(box10_12155, undefined, t12117, uint32_t(1)); });
for (Walk t12118(({ Arr* t12120 = array(2); spread(t12120, W8_12164); t12120->push(listed({dx_12165, Value(0.0), dw_12166})); Value{t12120}; })); t12118.next();) { const Value t12119 = listOf(t12118.now()); Value x_12185 = element(t12119, 0.0); Value w_12186 = element(t12119, 2.0);
{
Value g_12187 = ({ const Value t12121 = c2_12156; ({ const Value t12122[] = {Value(0.0), ({ const Value t12123 = B12_12149; ({ const Value t12124[] = {Value(0.0), x_12185}; invoke(t12123, NM(241), SITE(7797), t12124, uint32_t(2)); }); }), Value(0.0), ({ const Value t12125 = S37_12184; ({ const Value t12126[] = {Value(0.0), x_12185}; invoke(t12125, NM(241), SITE(7798), t12126, uint32_t(2)); }); })}; invoke(t12121, NM(265), SITE(7799), t12122, uint32_t(4)); }); });
(void)({ const Value t12127 = g_12187; ({ const Value t12128[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12162))), TX(21)})}; invoke(t12127, NM(43), SITE(7800), t12128, uint32_t(2)); }); });
(void)({ const Value t12129 = g_12187; ({ const Value t12130[] = {Value(1.0), TX(645)}; invoke(t12129, NM(43), SITE(7801), t12130, uint32_t(2)); }); });
(void)({ const Value t12131 = g_12187; set(c2_12156, NM(25), t12131, SITE(7802)); t12131; });
(void)({ const Value t12132 = c2_12156; invoke(t12132, NM(159), SITE(7803), nullptr, uint32_t(0)); });
(void)({ const Value t12133 = c2_12156; ({ const Value t12134[] = {({ const Value t12135 = B12_12149; ({ const Value t12136[] = {x_12185}; invoke(t12135, NM(83), SITE(7804), t12136, uint32_t(1)); }); }), ({ const Value t12137 = B12_12149; ({ const Value t12138[] = {Value(0.0), x_12185}; invoke(t12137, NM(241), SITE(7805), t12138, uint32_t(2)); }); })}; invoke(t12133, NM(166), SITE(7806), t12134, uint32_t(2)); }); });
(void)({ const Value t12139 = c2_12156; ({ const Value t12140[] = {({ const Value t12141 = B12_12149; ({ const Value t12142[] = {add(x_12185, w_12186)}; invoke(t12141, NM(83), SITE(7807), t12142, uint32_t(1)); }); }), ({ const Value t12143 = B12_12149; ({ const Value t12144[] = {Value(0.0), add(x_12185, w_12186)}; invoke(t12143, NM(241), SITE(7808), t12144, uint32_t(2)); }); })}; invoke(t12139, NM(165), SITE(7809), t12140, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_12156; ({ const Value t12146[] = {({ const Value t12147 = S37_12184; ({ const Value t12148[] = {add(add(x_12185, w_12186), Value(0.5))}; invoke(t12147, NM(83), SITE(7810), t12148, uint32_t(1)); }); }), ({ const Value t12149 = S37_12184; ({ const Value t12150[] = {Value(0.0), add(x_12185, w_12186)}; invoke(t12149, NM(241), SITE(7811), t12150, uint32_t(2)); }); })}; invoke(t12145, NM(165), SITE(7812), t12146, uint32_t(2)); }); });
(void)({ const Value t12151 = c2_12156; ({ const Value t12152[] = {({ const Value t12153 = S37_12184; ({ const Value t12154[] = {Value((num(x_12185) - 0.5))}; invoke(t12153, NM(83), SITE(7813), t12154, uint32_t(1)); }); }), ({ const Value t12155 = S37_12184; ({ const Value t12156[] = {Value(0.0), x_12185}; invoke(t12155, NM(241), SITE(7814), t12156, uint32_t(2)); }); })}; invoke(t12151, NM(165), SITE(7815), t12152, uint32_t(2)); }); });
(void)({ const Value t12157 = c2_12156; invoke(t12157, NM(161), SITE(7816), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12158(({ Arr* t12160 = array(2); spread(t12160, W8_12164); t12160->push(listed({dx_12165, Value(0.0), dw_12166, dh_12167})); Value{t12160}; })); t12158.next();) { const Value t12159 = listOf(t12158.now()); Value x_12188 = element(t12159, 0.0); Value y_12189 = element(t12159, 1.0); Value w_12190 = element(t12159, 2.0); Value h4_12191 = element(t12159, 3.0);
{
(void)({ const Value t12161 = B12_12149; ({ const Value t12162[] = {x_12188, y_12189, w_12190, h4_12191, ({ const Value t12163 = T4_12150; ({ const Value t12164[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12163, NM(630), SITE(7817), t12164, uint32_t(1)); }); }), Value(false)}; invoke(t12161, NM(214), SITE(7818), t12162, uint32_t(6)); }); });
(void)({ const Value t12165 = B12_12149; ({ const Value t12166[] = {x_12188, y_12189, w_12190, h4_12191, ({ const Value t12167 = T4_12150; ({ const Value t12168[] = {Value(0.95)}; invoke(t12167, NM(314), SITE(7819), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7820), t12166, uint32_t(6)); }); });
}
}
if (less(q2_12163, Value(0.01), 1)) {
{
(void)({ const Value t12169 = c2_12156; invoke(t12169, NM(31), SITE(7821), nullptr, uint32_t(0)); });
(void)({ const Value t12170 = c2_12156; invoke(t12170, NM(159), SITE(7822), nullptr, uint32_t(0)); });
for (Walk t12171(({ Arr* t12173 = array(2); spread(t12173, W8_12164); t12173->push(listed({dx_12165, Value(0.0), dw_12166, dh_12167})); Value{t12173}; })); t12171.next();) { const Value t12172 = listOf(t12171.now()); Value x_12208 = element(t12172, 0.0); Value y_12209 = element(t12172, 1.0); Value w_12210 = element(t12172, 2.0); Value h4_12211 = element(t12172, 3.0);
(void)({ const Value t12174 = c2_12156; ({ const Value t12175[] = {({ const Value t12176 = B12_12149; ({ const Value t12177[] = {x_12208}; invoke(t12176, NM(83), SITE(7823), t12177, uint32_t(1)); }); }), ({ const Value t12178 = B12_12149; ({ const Value t12179[] = {add(y_12209, h4_12211), x_12208}; invoke(t12178, NM(241), SITE(7824), t12179, uint32_t(2)); }); }), Value((num(w_12210) * num(get(B12_12149, NM(235), SITE(7825))))), Value((num(h4_12211) * num(get(B12_12149, NM(235), SITE(7826)))))}; invoke(t12174, NM(214), SITE(7827), t12175, uint32_t(4)); }); });
}
(void)({ const Value t12180 = c2_12156; invoke(t12180, NM(290), SITE(7828), nullptr, uint32_t(0)); });
(void)({ const double t12181 = (num(al_12171) * num(q2_12163)); set(c2_12156, NM(45), Value(t12181), SITE(7829)); t12181; });
Value Z6_12192 = ({ const Value t12182[] = {get(G.IN_1049, NM(341), SITE(7830))}; call(box10_12155, undefined, t12182, uint32_t(1)); }); Value S37_12193 = ({ const Value t12183[] = {Value((num(get(G.IN_1049, NM(341), SITE(7831))) - 0.25))}; call(box10_12155, undefined, t12183, uint32_t(1)); }); Value H6_12194 = get(R3_12151, NM(182), SITE(7832)); Value a2_12195 = get(R3_12151, NM(95), SITE(7833)); Value b_12196 = get(R3_12151, NM(96), SITE(7834));
(void)({ Value t12184 = listed({listed({Z6_12192, a2_12195, Value(0.0)}), listed({Z6_12192, b_12196, Value(0.0)}), listed({Z6_12192, b_12196, H6_12194}), listed({Z6_12192, a2_12195, H6_12194})}); f773(t12184, f772(wall4_12174, undefined, css12_12157, I2_12172, T4_12150, n3_12162), c2_12156); });
(void)({ Value t12186 = listed({listed({B12_12149, a2_12195, Value(0.0)}), listed({B12_12149, b_12196, Value(0.0)}), listed({Z6_12192, b_12196, Value(0.0)}), listed({Z6_12192, a2_12195, Value(0.0)})}); f773(t12186, f772(({ const Value t12185 = get(R3_12151, NM(423), SITE(7835)); truthy(t12185) ? t12185 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), c2_12156); });
(void)({ Value t12189 = listed({listed({B12_12149, a2_12195, H6_12194}), listed({B12_12149, b_12196, H6_12194}), listed({Z6_12192, b_12196, H6_12194}), listed({Z6_12192, a2_12195, H6_12194})}); f773(t12189, f772(({ const Value t12187 = wall4_12174; ({ const Value t12188[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12187, NM(16), SITE(7836), t12188, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), c2_12156); });
(void)({ Value t12192 = listed({listed({B12_12149, a2_12195, Value(0.0)}), listed({Z6_12192, a2_12195, Value(0.0)}), listed({Z6_12192, a2_12195, H6_12194}), listed({B12_12149, a2_12195, H6_12194})}); f773(t12192, f772(({ const Value t12190 = wall4_12174; ({ const Value t12191[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12190, NM(16), SITE(7837), t12191, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), c2_12156); });
(void)({ Value t12195 = listed({listed({B12_12149, b_12196, Value(0.0)}), listed({Z6_12192, b_12196, Value(0.0)}), listed({Z6_12192, b_12196, H6_12194}), listed({B12_12149, b_12196, H6_12194})}); f773(t12195, f772(({ const Value t12193 = wall4_12174; ({ const Value t12194[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12193, NM(16), SITE(7838), t12194, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), c2_12156); });
if (equal(get(R3_12151, NM(864), SITE(7839)), TX(646))) {
(void)({ const Value t12196 = Z6_12192; ({ const Value t12197[] = {({ const Value t12198 = global(NM(154), SITE(7840)); ({ const Value t12199[] = {made(SHAPE(11), {Value(std::floor(((num(b_12196) - num(a2_12195)) / 1.4)))}), Value(function(w778, "", 2, {a2_12195, H6_12194}, 2))}; invoke(t12198, NM(100), SITE(7841), t12199, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12196, NM(246), SITE(7842), t12197, uint32_t(3)); }); });
} else {
if (equal(get(R3_12151, NM(864), SITE(7843)), TX(89))) {
{
{ Value x_12223 = a2_12195; Box* e_12224 = box(Value(0.0));
for (bool t12200 = false;; t12200 = true) { if (t12200) { e_12224 = box(e_12224->v); (void)(x_12223 = add(x_12223, Value(0.8)));
(e_12224->v = Value((num(e_12224->v) + 1.0)));
 } if (!less(x_12223, b_12196, 0)) break;
(void)({ const Value t12201 = Z6_12192; ({ const Value t12202[] = {x_12223, Value(0.0), Value(0.78), H6_12194, f772(({ const Value t12203 = wall4_12174; ({ const Value t12204[] = {Value(function(w779, "", 1, {r_12170, Value(reinterpret_cast<uint64_t>(e_12224), 0)}, 2))}; invoke(t12203, NM(16), SITE(7844), t12204, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12201, NM(214), SITE(7845), t12202, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12151, NM(864), SITE(7846)), TX(43))) {
{ double e_12226 = 0.0;
for (; (e_12226 < 3.0); (e_12226 = (e_12226 + 1.0))) {
{
(void)({ const Value t12206 = c2_12156; invoke(t12206, NM(159), SITE(7847), nullptr, uint32_t(0)); });
{ Value x_12227 = add(a2_12195, Value((e_12226 * 0.13))); double i_12228 = 0.0;
for (; less(x_12227, b_12196, 0); (void)(x_12227 = add(x_12227, Value(0.42))), (i_12228 = (i_12228 + 1.0))) {
{
double g_12229 = ({ double t12209 = (0.12 + (0.1 * num(({ const Value t12208[] = {Value(71.0), Value(i_12228), Value(e_12226)}; call(r_12170, undefined, t12208, uint32_t(3)); })))); (t12209 * num(get(Z6_12192, NM(235), SITE(7848)))); }); double y_12230 = ({ double t12211 = (num(H6_12194) - 0.1); (t12211 - (0.42 * num(({ const Value t12210[] = {Value(72.0), Value(i_12228), Value(e_12226)}; call(r_12170, undefined, t12210, uint32_t(3)); })))); });
(void)({ const Value t12212 = c2_12156; ({ const Value t12213[] = {add(({ const Value t12214 = Z6_12192; ({ const Value t12215[] = {x_12227}; invoke(t12214, NM(83), SITE(7849), t12215, uint32_t(1)); }); }), Value(g_12229)), ({ const Value t12216 = Z6_12192; ({ const Value t12217[] = {Value(y_12230), x_12227}; invoke(t12216, NM(241), SITE(7850), t12217, uint32_t(2)); }); })}; invoke(t12212, NM(166), SITE(7851), t12213, uint32_t(2)); }); });
(void)({ const Value t12218 = c2_12156; ({ const Value t12219[] = {({ const Value t12220 = Z6_12192; ({ const Value t12221[] = {x_12227}; invoke(t12220, NM(83), SITE(7852), t12221, uint32_t(1)); }); }), ({ const Value t12222 = Z6_12192; ({ const Value t12223[] = {Value(y_12230), x_12227}; invoke(t12222, NM(241), SITE(7853), t12223, uint32_t(2)); }); }), Value(g_12229), Value(0.0), Value(7.0)}; invoke(t12218, NM(175), SITE(7854), t12219, uint32_t(5)); }); });
}
} }
(void)({ const Value t12225 = f772(({ Value t12224 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12224, e_12226); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162); set(c2_12156, NM(25), t12225, SITE(7855)); t12225; });
(void)({ const Value t12226 = c2_12156; invoke(t12226, NM(161), SITE(7856), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12198 = ({ const Value t12227 = G16_12169; ({ const Value t12228[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12227, NM(16), SITE(7857), t12228, uint32_t(1)); }); });

for (Walk t12229(get(p_12160, NM(863), SITE(7858))); t12229.next();) { Value u_12257 = t12229.now();
{
const Value t12230 = u_12257; needObject(t12230); Value x_12258 = get(t12230, NM(7), SITE(7859)); Value w_12259 = get(t12230, NM(4), SITE(7860)); Value k_12260 = get(t12230, NM(135), SITE(7861));
if (equal(k_12260, TX(642))) {
{
(void)({ const Value t12231 = S37_12193; ({ const Value t12232[] = {Value((num(add(x_12258, Value((num(w_12259) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12231, NM(214), SITE(7862), t12232, uint32_t(5)); }); });
(void)({ const Value t12233 = S37_12193; ({ const Value t12234[] = {Value((num(add(x_12258, Value((num(w_12259) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12233, NM(214), SITE(7863), t12234, uint32_t(6)); }); });
(void)({ const Value t12235 = S37_12193; ({ const Value t12236[] = {add(add(x_12258, Value((num(w_12259) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12235, NM(231), SITE(7864), t12236, uint32_t(4)); }); });
}
} else {
if (equal(k_12260, TX(639))) {
{
(void)({ const Value t12237 = S37_12193; ({ const Value t12238[] = {x_12258, Value(0.0), w_12259, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12237, NM(214), SITE(7865), t12238, uint32_t(5)); }); });
(void)({ const Value t12239 = S37_12193; ({ const Value t12240[] = {add(x_12258, Value(0.05)), Value(0.22), Value((num(w_12259) - 0.1)), Value(1.66), ({ const Value t12241[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12162))))}; call(css12_12157, undefined, t12241, uint32_t(2)); }), Value(false)}; invoke(t12239, NM(214), SITE(7866), t12240, uint32_t(6)); }); });
(void)({ Value t12242 = add(x_12258, Value(0.05)); double t12243 = (num(w_12259) - 0.1); f785(S37_12193, t12242, 0.24, t12243, 1.62, 5.0, add(get(u_12257, NM(115), SITE(7867)), Value(40.0)), Value(1.0), r_12170, heap5_12198); });
(void)f782(1.12, heap5_12198, c2_12156, G16_12169, css12_12157, I2_12172, T4_12150, n3_12162);
(void)({ const Value t12244 = S37_12193; ({ const Value t12245[] = {x_12258, Value(1.9), w_12259, Value(0.25), f772(get(T4_12150, NM(865), SITE(7868)), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12244, NM(214), SITE(7869), t12245, uint32_t(6)); }); });
(void)({ const Value t12246 = S37_12193; ({ const Value t12247[] = {listed({listed({listed({add(x_12258, Value((num(w_12259) / 2.0))), Value(0.2)}), listed({add(x_12258, Value((num(w_12259) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12258, Value((num(w_12259) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12258, Value((num(w_12259) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12258, Value((num(w_12259) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12258, Value((num(w_12259) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12246, NM(246), SITE(7870), t12247, uint32_t(3)); }); });
(void)({ const Value t12248 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12162)))), TX(21)}); set(c2_12156, NM(25), t12248, SITE(7871)); t12248; });
(void)({ const Value t12249 = c2_12156; ({ const Value t12250[] = {({ const Value t12251 = S37_12193; ({ const Value t12252[] = {x_12258}; invoke(t12251, NM(83), SITE(7872), t12252, uint32_t(1)); }); }), ({ const Value t12253 = S37_12193; ({ const Value t12254[] = {Value(2.1), x_12258}; invoke(t12253, NM(241), SITE(7873), t12254, uint32_t(2)); }); }), Value((num(w_12259) * num(get(S37_12193, NM(235), SITE(7874))))), Value((2.1 * num(get(S37_12193, NM(235), SITE(7875)))))}; invoke(t12249, NM(44), SITE(7876), t12250, uint32_t(4)); }); });
}
} else {
if (equal(k_12260, TX(640))) {
{
(void)({ const Value t12255 = S37_12193; ({ const Value t12256[] = {x_12258, Value(0.0), w_12259, Value(0.9), f772(wood4_12175, undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12255, NM(214), SITE(7877), t12256, uint32_t(5)); }); });
(void)({ const Value t12257 = S37_12193; ({ const Value t12258[] = {add(x_12258, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12257, NM(214), SITE(7878), t12258, uint32_t(5)); }); });
(void)({ const Value t12259 = S37_12193; ({ const Value t12260[] = {add(x_12258, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12261[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12157, undefined, t12261, uint32_t(2)); }), Value(false)}; invoke(t12259, NM(214), SITE(7879), t12260, uint32_t(6)); }); });
(void)({ const Value t12262 = S37_12193; ({ const Value t12263[] = {add(x_12258, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12262, NM(214), SITE(7880), t12263, uint32_t(6)); }); });
{ double e_12261 = 0.0;
for (; (e_12261 < 4.0); (e_12261 = (e_12261 + 1.0))) {
(void)({ const Value t12265 = S37_12193; ({ const Value t12266[] = {({ Value t12267 = add(x_12258, Value(0.78)); add(t12267, Value((double(i32(e_12261) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12261) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12265, NM(214), SITE(7881), t12266, uint32_t(6)); }); });
} }
(void)({ const Value t12268 = S37_12193; ({ const Value t12269[] = {add(x_12258, Value(0.05)), Value(1.6), Value((num(w_12259) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12268, NM(214), SITE(7882), t12269, uint32_t(5)); }); });
(void)({ const Value t12270 = S37_12193; ({ const Value t12271[] = {((equal(land_12161, TX(35)) || equal(land_12161, TX(42))) ? TX(648) : (equal(land_12161, TX(70)) ? ({ const Value t12277 = ({ Value t12273; t12273 = ({ const Value t12274 = get(get(get(K_12148, NM(119), SITE(7883)), NM(78), SITE(7884)), NM(866), SITE(7885)); if (t12274.none()) goto L12272; element(t12274, get(({ const Value t12275 = get(K_12148, NM(119), SITE(7886)); ({ const Value t12276[] = {get(K_12148, NM(77), SITE(7887))}; invoke(t12275, NM(87), SITE(7888), t12276, uint32_t(1)); }); }), NM(89), SITE(7889))); }); L12272: t12273; }); truthy(t12277) ? t12277 : TX(649); }) : (truthy(({ Value t12279; t12279 = ({ const Value t12280 = get(get(get(K_12148, NM(119), SITE(7890)), NM(78), SITE(7891)), NM(867), SITE(7892)); if (t12280.none()) goto L12278; element(t12280, get(({ const Value t12281 = get(K_12148, NM(119), SITE(7893)); ({ const Value t12282[] = {get(K_12148, NM(77), SITE(7894))}; invoke(t12281, NM(87), SITE(7895), t12282, uint32_t(1)); }); }), NM(89), SITE(7896))); }); L12278: t12279; })) ? TX(650) : (equal(land_12161, TX(653)) ? TX(651) : TX(652))))), add(x_12258, Value((num(w_12259) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12270, NM(37), SITE(7897), t12271, uint32_t(7)); }); });
if (less(get(S37_12193, NM(235), SITE(7898)), Value(12.0), 1)) {
{
(void)({ const Value t12283 = c2_12156; invoke(t12283, NM(31), SITE(7899), nullptr, uint32_t(0)); });
{ double e_12262 = 0.0;
for (; (e_12262 < 3.0); (e_12262 = (e_12262 + 1.0))) {
{
Value t_12263 = ({ Value t12285 = get(K_12148, NM(123), SITE(7900)); f58(t12285, 0.4, e_12262, Value(3.0), undefined); });
(void)({ const double t12287 = ({ double t12286 = ((num(al_12171) * num(q2_12163)) * 0.3); (t12286 * (1.0 - num(t_12263))); }); set(c2_12156, NM(45), Value(t12287), SITE(7901)); t12287; });
(void)({ const Value t12288 = S37_12193; ({ const Value t12289[] = {({ Value t12292 = add(x_12258, Value(0.33)); add(t12292, Value((0.05 * num(({ const Value t12290[] = {Value(({ double t12291 = (num(t_12263) * 7.0); (t12291 + e_12262); }))}; call(G.sin6_1043, undefined, t12290, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12263) * 0.5))), Value((0.05 + (0.06 * num(t_12263)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12288, NM(231), SITE(7902), t12289, uint32_t(4)); }); });
}
} }
(void)({ const Value t12293 = c2_12156; invoke(t12293, NM(38), SITE(7903), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12260, TX(641))) {
{
(void)({ const Value t12294 = S37_12193; ({ const Value t12295[] = {add(x_12258, Value(0.05)), Value(0.0), Value((num(w_12259) - 0.1)), Value(1.75), f772(wood4_12175, undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12294, NM(214), SITE(7904), t12295, uint32_t(5)); }); });
{ double e_12264 = 0.0;
for (; (e_12264 < 4.0); (e_12264 = (e_12264 + 1.0))) {
{ double g_12265 = 0.0;
for (; (g_12265 < 4.0); (g_12265 = (g_12265 + 1.0))) {
(void)({ const Value t12298 = S37_12193; ({ const Value t12299[] = {({ Value t12301 = add(x_12258, Value(0.1)); add(t12301, Value((({ double t12300 = g_12265; (t12300 * (num(w_12259) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12264 * 0.38))), Value((((num(w_12259) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12303[] = {get(u_12257, NM(115), SITE(7906)), Value(e_12264), Value(g_12265)}; call(r_12170, undefined, t12303, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12169, double(i32((num(({ const Value t12302[] = {Value(e_12264), Value(g_12265), get(u_12257, NM(115), SITE(7905))}; call(r_12170, undefined, t12302, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12298, NM(214), SITE(7907), t12299, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12266 = equal(k_12260, TX(638)); double y02_12267 = (till2_12266 ? 1.05 : 0.08); double h4_12268 = (till2_12266 ? 1.1 : 1.95);
(void)({ const Value t12304 = S37_12193; ({ const Value t12305[] = {x_12258, Value((till2_12266 ? 0.0 : 0.0)), w_12259, Value((till2_12266 ? 0.95 : 2.06)), f772(wood4_12175, undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12304, NM(214), SITE(7908), t12305, uint32_t(5)); }); });
if (till2_12266) {
(void)({ const Value t12306 = S37_12193; ({ const Value t12307[] = {x_12258, Value(1.0), w_12259, Value(1.2), f772(({ const Value t12308 = wood4_12175; ({ const Value t12309[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12308, NM(16), SITE(7909), t12309, uint32_t(1)); }); }), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12306, NM(214), SITE(7910), t12307, uint32_t(6)); }); });
}
(void)({ Value t12310 = add(x_12258, Value(0.03)); double t12311 = (num(w_12259) - 0.06); f785(S37_12193, t12310, y02_12267, t12311, h4_12268, (till2_12266 ? 4.0 : 5.0), add(get(u_12257, NM(115), SITE(7911)), Value(20.0)), Value(till2_12266), r_12170, heap5_12198); });
(void)f782(MISSING, heap5_12198, c2_12156, G16_12169, css12_12157, I2_12172, T4_12150, n3_12162);
(void)({ const Value t12312 = S37_12193; ({ const Value t12313[] = {({ const Value t12316 = ({ const Value t12314 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12315[] = {Value(0.0), Value((till2_12266 ? 4.0 : 5.0))}; invoke(t12314, NM(211), SITE(7912), t12315, uint32_t(2)); }); }); ({ const Value t12317[] = {Value(function(w787, "", 1, {x_12258, Value(y02_12267), Value(h4_12268), Value(till2_12266), w_12259}, 2))}; invoke(t12316, NM(16), SITE(7913), t12317, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12312, NM(246), SITE(7914), t12313, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12202 = ({ const Value t12318[] = {Value((num(H6_12194) - 0.28)), Value(2.5)}; call(G.min6_1040, undefined, t12318, uint32_t(2)); }); Value cx_12203 = ({ Value t12319 = get(p_12160, NM(860), SITE(7915)); add(t12319, Value((num(get(p_12160, NM(77), SITE(7916))) * 0.4))); }); Value Q2_12204 = listed({({ const Value t12320 = Z6_12192; ({ const Value t12321[] = {cx_12203}; invoke(t12320, NM(83), SITE(7917), t12321, uint32_t(1)); }); }), ({ const Value t12322 = Z6_12192; ({ const Value t12323[] = {high4_12202, cx_12203}; invoke(t12322, NM(241), SITE(7918), t12323, uint32_t(2)); }); })}); double hr_12205 = Jmod(num(get(get(K_12148, NM(121), SITE(7919)), NM(122), SITE(7920))), 24.0);
if (less(H6_12194, Value(2.55), 1)) {
{
(void)({ const Value t12324 = Z6_12192; ({ const Value t12325[] = {cx_12203, high4_12202, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12324, NM(231), SITE(7921), t12325, uint32_t(4)); }); });
(void)({ const Value t12326 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162); set(c2_12156, NM(158), t12326, SITE(7922)); t12326; });
(void)({ const Value t12328 = ({ const Value t12327[] = {Value(0.8), Value((0.035 * num(get(Z6_12192, NM(235), SITE(7923)))))}; call(G.max6_1041, undefined, t12327, uint32_t(2)); }); set(c2_12156, NM(162), t12328, SITE(7924)); t12328; });
(void)({ const Value t12329 = c2_12156; invoke(t12329, NM(159), SITE(7925), nullptr, uint32_t(0)); });
for (Walk t12330(listed({listed({Value((hr_12205 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12205, 1.0)), Value(0.155)})})); t12330.next();) { const Value t12331 = listOf(t12330.now()); Value ang_12271 = element(t12331, 0.0); Value l_12272 = element(t12331, 1.0);
{
(void)({ const Value t12332 = c2_12156; ({ Arr* t12333 = array(1); spread(t12333, Q2_12204); const Value t12333r = invoke(t12332, NM(166), SITE(7926), t12333->a, uint32_t(t12333->n)); keep(t12333); t12333r; }); });
(void)({ const Value t12334 = c2_12156; ({ const Value t12335[] = {({ Value t12339 = element(Q2_12204, 0.0); add(t12339, Value(({ double t12338 = (num(({ const Value t12336[] = {Value(({ double t12337 = (num(ang_12271) * 2.0); (t12337 * num(G.PI6_1046)); }))}; call(G.sin6_1043, undefined, t12336, uint32_t(1)); })) * num(l_12272)); (t12338 * num(get(Z6_12192, NM(235), SITE(7927)))); }))); }), Value(({ Value t12343 = element(Q2_12204, 1.0); (num(t12343) - ({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12271) * 2.0); (t12341 * num(G.PI6_1046)); }))}; call(G.cos6_1044, undefined, t12340, uint32_t(1)); })) * num(l_12272)); (t12342 * num(get(Z6_12192, NM(235), SITE(7928)))); })); }))}; invoke(t12334, NM(165), SITE(7929), t12335, uint32_t(2)); }); });
}
}
(void)({ const Value t12344 = c2_12156; invoke(t12344, NM(163), SITE(7930), nullptr, uint32_t(0)); });
}
}
if (less(H6_12194, Value(2.7), 1)) {
{
Value tx_12273 = ({ Value t12345 = get(p_12160, NM(862), SITE(7931)); add(t12345, Value((num(get(p_12160, NM(77), SITE(7932))) * 0.2))); }); double f3_12274 = double(i32((num(get(K_12148, NM(123), SITE(7933))) * 0.7)) | i32(0.0));
(void)({ const Value t12346 = S37_12193; ({ const Value t12347[] = {Value((num(tx_12273) - 0.5)), Value((num(H6_12194) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12346, NM(214), SITE(7934), t12347, uint32_t(5)); }); });
(void)({ const Value t12348 = S37_12193; ({ const Value t12349[] = {Value((num(tx_12273) - 0.45)), Value((num(H6_12194) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12350[] = {({ const Value t12353 = ({ Value t12352 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12352, double(i32((num(({ const Value t12351[] = {Value(f3_12274)}; call(G.hash2_1050, undefined, t12351, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12354[] = {Value(function(w788, "", 1, {Value(f3_12274)}, 2))}; invoke(t12353, NM(16), SITE(7935), t12354, uint32_t(1)); }); }), Value(1.0)}; call(css12_12157, undefined, t12350, uint32_t(2)); }), Value(false)}; invoke(t12348, NM(214), SITE(7936), t12349, uint32_t(6)); }); });
}
}
for (Walk t12355(listed({Value(26.2), Value(27.7)})); t12355.next();) { Value z_12276 = t12355.now();
{
Value V3_12277 = ({ const Value t12356[] = {z_12276}; call(box10_12155, undefined, t12356, uint32_t(1)); }); Value m3_12278 = ({ const Value t12357[] = {Value(2.0), Value(Jround(((num(b_12196) - num(a2_12195)) / 3.0)))}; call(G.max6_1041, undefined, t12357, uint32_t(2)); });
{ double e_12279 = 0.0;
for (; less(Value(e_12279), m3_12278, 0); (e_12279 = (e_12279 + 1.0))) {
{
Value x_12280 = add(a2_12195, Value((({ double t12359 = (e_12279 + 0.5); (t12359 * (num(b_12196) - num(a2_12195))); }) / num(m3_12278))));
(void)({ const Value t12360 = V3_12277; ({ const Value t12361[] = {Value((num(x_12280) - 0.6)), Value((num(H6_12194) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12362[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12162))))}; call(css12_12157, undefined, t12362, uint32_t(2)); }), Value(false)}; invoke(t12360, NM(214), SITE(7937), t12361, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12365 = less(H6_12194, Value(2.6), 1); !t12365 ? Value(t12365) : ({ const Value t12363 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12364[] = {land_12161}; invoke(t12363, NM(277), SITE(7938), t12364, uint32_t(1)); }); }); }))) {
{
Value V3_12281 = ({ const Value t12366[] = {Value(27.1)}; call(box10_12155, undefined, t12366, uint32_t(1)); }); Value x_12282 = (truthy(get(p_12160, NM(425), SITE(7942))) ? Value((num(({ Value t12367 = element(get(p_12160, NM(425), SITE(7939)), 0.0); add(t12367, element(get(p_12160, NM(425), SITE(7940)), 1.0)); })) / 2.0)) : get(p_12160, NM(860), SITE(7941))); double l_12283 = (0.75 * num(({ const Value t12368[] = {({ const Value t12369[] = {Value((num(get(K_12148, NM(123), SITE(7943))) * 5.0))}; call(G.cos6_1044, undefined, t12369, uint32_t(1)); })}; call(G.abs5_1042, undefined, t12368, uint32_t(1)); })));
(void)({ const Value t12370 = V3_12281; ({ const Value t12371[] = {Value((num(x_12282) - 0.02)), Value((num(H6_12194) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12370, NM(214), SITE(7944), t12371, uint32_t(6)); }); });
(void)({ const Value t12372 = V3_12281; ({ const Value t12373[] = {Value((num(x_12282) - l_12283)), Value((num(H6_12194) - 0.38)), Value((2.0 * l_12283)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12372, NM(214), SITE(7945), t12373, uint32_t(6)); }); });
}
}
Value row7_12206 = Value(array());
if (truthy(get(p_12160, NM(425), SITE(7946)))) {
(void)({ const Value t12374 = row7_12206; ({ const Value t12375[] = {listed({get(G.IN_1049, NM(868), SITE(7947)), Value(function(w789, "", 0, {box10_12155, p_12160, T4_12150, css12_12157, I2_12172, n3_12162, r_12170, heap5_12198, c2_12156, G16_12169}, 2))})}; invoke(t12374, NM(2), SITE(7948), t12375, uint32_t(1)); }); });
}
(void)({ const Value t12376 = row7_12206; ({ const Value t12377[] = {listed({add(get(G.IN_1049, NM(869), SITE(7949)), Value(0.02)), Value(function(w791, "", 0, {box10_12155, p_12160, wood4_12175, T4_12150, css12_12157, n3_12162, G16_12169, seed2_12152, land_12161, K_12148, I2_12172}, 2))})}; invoke(t12376, NM(2), SITE(7950), t12377, uint32_t(1)); }); });
if (!looseEqual(get(p_12160, NM(828), SITE(7951)), null)) {
(void)({ const Value t12378 = row7_12206; ({ const Value t12379[] = {listed({add(get(G.IN_1049, NM(359), SITE(7952)), Value(0.32)), Value(function(w792, "", 0, {box10_12155, p_12160, css12_12157, I2_12172, T4_12150, n3_12162}, 2))}), listed({add(get(G.IN_1049, NM(359), SITE(7953)), Value(0.28)), Value(function(w793, "", 0, {box10_12155, p_12160, css12_12157, I2_12172, T4_12150, n3_12162}, 2))})}; invoke(t12378, NM(2), SITE(7954), t12379, uint32_t(2)); }); });
}
Value kit5_12207 = ({ Obj* t12380 = object(2); copyInto(t12380, K_12148); t12380->put(NM(870), I2_12172); Value{t12380}; });
for (Walk t12381(people9_12154); t12381.next();) { Value f3_12298 = t12381.now();
{
Value g_12299 = ({ const Value t12382[] = {kit5_12207}; call(f3_12298, undefined, t12382, uint32_t(1)); });
if (truthy(g_12299)) {
(void)({ const Value t12383 = row7_12206; ({ const Value t12384[] = {g_12299}; invoke(t12383, NM(2), SITE(7955), t12384, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12385 = row7_12206; ({ const Value t12386[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12385, NM(67), SITE(7956), t12386, uint32_t(1)); }); });
for (Walk t12387(row7_12206); t12387.next();) { Value e_12302 = t12387.now();
(void)({ const Value t12388 = e_12302; const Value t12389 = element(t12388, Value(1.0)); call(t12389, t12388, nullptr, uint32_t(0)); });
}
if (less(n3_12162, Value(0.9), 0)) {
{
(void)({ const double t12391 = (({ double t12390 = (num(al_12171) * num(q2_12163)); (t12390 * (1.0 - num(n3_12162))); }) * 0.13); set(c2_12156, NM(45), Value(t12391), SITE(7957)); t12391; });
(void)({ const Value t12394 = ({ const Value t12392[] = {({ const Value t12393[] = {get(L3_12159, NM(274), SITE(7958)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12158, undefined, t12393, uint32_t(3)); })}; call(css12_12157, undefined, t12392, uint32_t(1)); }); set(c2_12156, NM(25), t12394, SITE(7959)); t12394; });
for (Walk t12395(W8_12164); t12395.next();) { const Value t12396 = listOf(t12395.now()); Value x_12303 = element(t12396, 0.0); Value y_12304 = element(t12396, 1.0); Value w_12305 = element(t12396, 2.0); Value h4_12306 = element(t12396, 3.0);
{
(void)({ const Value t12397 = c2_12156; invoke(t12397, NM(159), SITE(7960), nullptr, uint32_t(0)); });
{ double e_12307 = 0.15;
for (; less(Value(e_12307), w_12305, 0); (void)(e_12307 = (e_12307 + 2.6))) {
{
(void)({ const Value t12399 = c2_12156; ({ const Value t12400[] = {({ const Value t12401 = B12_12149; ({ const Value t12402[] = {add(x_12303, Value(e_12307))}; invoke(t12401, NM(83), SITE(7961), t12402, uint32_t(1)); }); }), ({ const Value t12403 = B12_12149; ({ const Value t12404[] = {y_12304, x_12303}; invoke(t12403, NM(241), SITE(7962), t12404, uint32_t(2)); }); })}; invoke(t12399, NM(166), SITE(7963), t12400, uint32_t(2)); }); });
(void)({ const Value t12405 = c2_12156; ({ const Value t12406[] = {({ const Value t12407 = B12_12149; ({ const Value t12408[] = {add(add(x_12303, Value(e_12307)), Value(0.7))}; invoke(t12407, NM(83), SITE(7964), t12408, uint32_t(1)); }); }), ({ const Value t12409 = B12_12149; ({ const Value t12410[] = {y_12304, x_12303}; invoke(t12409, NM(241), SITE(7965), t12410, uint32_t(2)); }); })}; invoke(t12405, NM(165), SITE(7966), t12406, uint32_t(2)); }); });
(void)({ const Value t12411 = c2_12156; ({ const Value t12412[] = {({ const Value t12413 = B12_12149; ({ const Value t12414[] = {({ Value t12415 = add(add(x_12303, Value(e_12307)), Value(0.7)); add(t12415, Value((num(h4_12306) * 0.4))); })}; invoke(t12413, NM(83), SITE(7967), t12414, uint32_t(1)); }); }), ({ const Value t12416 = B12_12149; ({ const Value t12417[] = {add(y_12304, h4_12306), x_12303}; invoke(t12416, NM(241), SITE(7968), t12417, uint32_t(2)); }); })}; invoke(t12411, NM(165), SITE(7969), t12412, uint32_t(2)); }); });
(void)({ const Value t12418 = c2_12156; ({ const Value t12419[] = {({ const Value t12420 = B12_12149; ({ const Value t12421[] = {({ Value t12422 = add(x_12303, Value(e_12307)); add(t12422, Value((num(h4_12306) * 0.4))); })}; invoke(t12420, NM(83), SITE(7970), t12421, uint32_t(1)); }); }), ({ const Value t12423 = B12_12149; ({ const Value t12424[] = {add(y_12304, h4_12306), x_12303}; invoke(t12423, NM(241), SITE(7971), t12424, uint32_t(2)); }); })}; invoke(t12418, NM(165), SITE(7972), t12419, uint32_t(2)); }); });
}
} }
(void)({ const Value t12425 = c2_12156; invoke(t12425, NM(161), SITE(7973), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12426 = c2_12156; invoke(t12426, NM(38), SITE(7974), nullptr, uint32_t(0)); });
}
}
for (Walk t12427(({ const Value t12432 = W8_12164; invoke(t12432, NM(51), SITE(7975), nullptr, uint32_t(0)); })); t12427.next();) { const Value t12428 = listOf(t12427.now()); Value i_12308 = element(t12428, 0.0); const Value t12429 = listOf(element(t12428, 1.0)); Value x_12309 = element(t12429, 0.0); Value y_12310 = element(t12429, 1.0); Value w_12311 = element(t12429, 2.0); Value h4_12312 = element(t12429, 3.0); Value t12430 = element(t12429, 4.0); if (t12430.undef()) t12430 = ({ const Value t12431[] = {Value(1.0), Value(Jround((num(w_12311) / 2.1)))}; call(G.max6_1041, undefined, t12431, uint32_t(2)); }); Value m3_12313 = t12430;
{
(void)({ const Value t12433 = B12_12149; ({ const Value t12434[] = {x_12309, y_12310, w_12311, h4_12312, null}; invoke(t12433, NM(214), SITE(7976), t12434, uint32_t(5)); }); });
(void)({ const Value t12435 = B12_12149; ({ const Value t12436[] = {({ const Value t12437 = global(NM(154), SITE(7977)); ({ const Value t12438[] = {made(SHAPE(11), {Value((num(m3_12313) - 1.0))}), Value(function(w795, "", 2, {x_12309, w_12311, m3_12313, y_12310, h4_12312}, 2))}; invoke(t12437, NM(100), SITE(7978), t12438, uint32_t(2)); }); }), ({ const Value t12439[] = {Value(1.0), Value((0.05 * num(get(B12_12149, NM(235), SITE(7979)))))}; call(G.max6_1041, undefined, t12439, uint32_t(2)); }), Value(0.85)}; invoke(t12435, NM(246), SITE(7980), t12436, uint32_t(3)); }); });
if ((less(q2_12163, Value(0.3), 1) && less(({ const Value t12440[] = {i_12308, Value(60.0)}; call(r_12170, undefined, t12440, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12316 = add(add(x_12309, Value(((double(i32((num(({ const Value t12441[] = {i_12308, Value(61.0)}; call(r_12170, undefined, t12441, uint32_t(2)); })) * num(m3_12313))) | i32(0.0)) * num(w_12311)) / num(m3_12313)))), Value(0.1));
(void)({ const Value t12442 = B12_12149; ({ const Value t12443[] = {s2_12316, add(y_12310, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12444 = T4_12150; ({ const Value t12445[] = {(less(({ const Value t12446[] = {i_12308, Value(62.0)}; call(r_12170, undefined, t12446, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12150, NM(865), SITE(7981)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12444, NM(630), SITE(7982), t12445, uint32_t(1)); }); })}; invoke(t12442, NM(214), SITE(7983), t12443, uint32_t(5)); }); });
(void)({ const Value t12447 = B12_12149; ({ const Value t12448[] = {add(s2_12316, Value(0.08)), add(y_12310, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12449 = T4_12150; ({ const Value t12450[] = {element(G16_12169, double(i32((num(({ const Value t12451[] = {i_12308, Value(63.0)}; call(r_12170, undefined, t12451, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12449, NM(630), SITE(7984), t12450, uint32_t(1)); }); }), Value(false)}; invoke(t12447, NM(214), SITE(7985), t12448, uint32_t(6)); }); });
}
}
}
}
Value o_12176 = ({ const Value t12455 = ({ Value t12453; t12453 = ({ const Value t12454 = live3_12153; if (t12454.none()) goto L12452; get(t12454, NM(371), SITE(7986)); }); L12452: t12453; }); truthy(t12455) ? t12455 : Value(0.0); });
if (equal(kind3_12168, TX(643))) {
{
double w_12317 = (num(dw_12166) / 2.0);
for (Walk t12456(listed({Value((-1.0)), Value(1.0)})); t12456.next();) { Value s2_12318 = t12456.now();
{
Value x_12319 = ({ Value t12457 = add(dx_12165, Value((less(s2_12318, Value(0.0), 1) ? w_12317 : 0.0))); add(t12457, Value((((num(s2_12318) * num(o_12176)) * w_12317) * 0.86))); });
(void)({ const Value t12458 = B12_12149; ({ const Value t12459[] = {x_12319, Value(0.0), Value(w_12317), dh_12167, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12458, NM(214), SITE(7987), t12459, uint32_t(7)); }); });
(void)({ const Value t12460 = B12_12149; ({ const Value t12461[] = {listed({listed({listed({add(x_12319, Value((less(s2_12318, Value(0.0), 0) ? (w_12317 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12319, Value((less(s2_12318, Value(0.0), 0) ? (w_12317 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12460, NM(246), SITE(7988), t12461, uint32_t(3)); }); });
}
}
(void)({ const Value t12462 = B12_12149; ({ const Value t12463[] = {Value((num(dx_12165) - 0.06)), dh_12167, add(dw_12166, Value(0.12)), Value(0.14), ({ const Value t12464 = T4_12150; ({ const Value t12465[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12464, NM(630), SITE(7989), t12465, uint32_t(1)); }); })}; invoke(t12462, NM(214), SITE(7990), t12463, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12168, TX(655))) {
{
(void)({ const Value t12466 = c2_12156; invoke(t12466, NM(31), SITE(7991), nullptr, uint32_t(0)); });
(void)({ const Value t12467 = al_12171; set(c2_12156, NM(45), t12467, SITE(7992)); t12467; });
(void)({ const Value t12468 = c2_12156; invoke(t12468, NM(159), SITE(7993), nullptr, uint32_t(0)); });
(void)({ const Value t12469 = c2_12156; ({ const Value t12470[] = {({ const Value t12471 = B12_12149; ({ const Value t12472[] = {dx_12165}; invoke(t12471, NM(83), SITE(7994), t12472, uint32_t(1)); }); }), ({ const Value t12473 = B12_12149; ({ const Value t12474[] = {dh_12167, dx_12165}; invoke(t12473, NM(241), SITE(7995), t12474, uint32_t(2)); }); }), Value((num(dw_12166) * num(get(B12_12149, NM(235), SITE(7996))))), Value((num(dh_12167) * num(get(B12_12149, NM(235), SITE(7997)))))}; invoke(t12469, NM(214), SITE(7998), t12470, uint32_t(4)); }); });
(void)({ const Value t12475 = c2_12156; invoke(t12475, NM(290), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12476 = B12_12149; ({ const Value t12477[] = {dx_12165, Value(0.0), dw_12166, dh_12167, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12476, NM(214), SITE(8000), t12477, uint32_t(5)); }); });
(void)({ const Value t12478 = B12_12149; ({ const Value t12479[] = {add(dx_12165, Value(0.3)), Value(0.06), Value((num(dw_12166) - 0.6)), Value((num(dh_12167) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162)}; invoke(t12478, NM(214), SITE(8001), t12479, uint32_t(5)); }); });
(void)({ const Value t12480 = B12_12149; ({ const Value t12481[] = {add(dx_12165, Value((num(dw_12166) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12482[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12157, undefined, t12482, uint32_t(2)); })}; invoke(t12480, NM(231), SITE(8002), t12481, uint32_t(4)); }); });
(void)({ const Value t12483 = B12_12149; ({ const Value t12484[] = {dx_12165, Value(0.0), dw_12166, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12157, I2_12172, T4_12150, n3_12162), Value(false)}; invoke(t12483, NM(214), SITE(8003), t12484, uint32_t(6)); }); });
(void)({ const Value t12485 = B12_12149; ({ const Value t12486[] = {dx_12165, Value((num(dh_12167) - 0.12)), dw_12166, Value(0.08), ({ const Value t12487[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12157, undefined, t12487, uint32_t(2)); }), Value(false)}; invoke(t12485, NM(214), SITE(8004), t12486, uint32_t(6)); }); });
if (less(o_12176, Value(0.004), 1)) {
for (Walk t12488(({ const Value t12494 = ({ Value t12490; t12490 = ({ const Value t12492 = ({ const Value t12491 = live3_12153; if (t12491.none()) goto L12489; get(t12491, NM(871), SITE(8005)); }); if (t12492.none()) goto L12489; const Value t12493 = get(t12492, NM(872), SITE(8006)); if (t12493.none()) goto L12489; call(t12493, t12492, nullptr, uint32_t(0)); }); L12489: t12490; }); truthy(t12494) ? t12494 : Value(array()); })); t12488.next();) { Value f3_12321 = t12488.now();
(void)({ const Value t12497 = ({ const Value t12495[] = {({ Obj* t12496 = object(2); copyInto(t12496, K_12148); t12496->put(NM(870), I2_12172); Value{t12496}; })}; call(f3_12321, undefined, t12495, uint32_t(1)); }); const Value t12498 = element(t12497, Value(1.0)); call(t12498, t12497, nullptr, uint32_t(0)); });
}
}
double w_12320 = (num(dw_12166) / 2.0);
for (Walk t12499(listed({Value((-1.0)), Value(1.0)})); t12499.next();) { Value s2_12322 = t12499.now();
{
Value x_12323 = ({ Value t12501 = add(dx_12165, Value((less(s2_12322, Value(0.0), 1) ? w_12320 : 0.0))); add(t12501, Value(((num(s2_12322) * num(({ const Value t12500[] = {o_12176, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12500, uint32_t(3)); }))) * w_12320))); });
(void)({ const Value t12502 = B12_12149; ({ const Value t12503[] = {x_12323, Value(0.0), Value(w_12320), dh_12167, ({ const Value t12504 = T4_12150; ({ const Value t12505[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12504, NM(630), SITE(8007), t12505, uint32_t(1)); }); })}; invoke(t12502, NM(214), SITE(8008), t12503, uint32_t(5)); }); });
(void)({ const Value t12506 = B12_12149; ({ const Value t12507[] = {x_12323, Value(1.0), Value(w_12320), Value(0.16), ({ const Value t12508[] = {({ const Value t12509 = T4_12150; ({ const Value t12510[] = {get(T4_12150, NM(865), SITE(8009))}; invoke(t12509, NM(630), SITE(8010), t12510, uint32_t(1)); }); })}; call(css12_12157, undefined, t12508, uint32_t(1)); }), Value(false)}; invoke(t12506, NM(214), SITE(8011), t12507, uint32_t(6)); }); });
(void)({ const Value t12511 = B12_12149; ({ const Value t12512[] = {listed({listed({listed({add(x_12323, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12323, Value(w_12320))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12323, Value(w_12320))) - 0.1)), Value((num(dh_12167) - 0.14))}), listed({add(x_12323, Value(0.1)), Value((num(dh_12167) - 0.14))}), listed({add(x_12323, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12511, NM(246), SITE(8012), t12512, uint32_t(3)); }); });
(void)({ const Value t12513 = B12_12149; ({ const Value t12514[] = {add(x_12323, Value((w_12320 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12515 = T4_12150; ({ const Value t12516[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12515, NM(630), SITE(8013), t12516, uint32_t(1)); }); })}; invoke(t12513, NM(231), SITE(8014), t12514, uint32_t(4)); }); });
(void)({ const Value t12517 = B12_12149; ({ const Value t12518[] = {add(x_12323, Value((w_12320 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12519[] = {({ const Value t12520[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12162}; call(mixc16_12158, undefined, t12520, uint32_t(3)); }), Value(0.95)}; call(css12_12157, undefined, t12519, uint32_t(2)); })}; invoke(t12517, NM(231), SITE(8015), t12518, uint32_t(4)); }); });
}
}
(void)({ const Value t12521 = c2_12156; invoke(t12521, NM(38), SITE(8016), nullptr, uint32_t(0)); });
(void)({ const Value t12522 = B12_12149; ({ const Value t12523[] = {Value((num(dx_12165) - 0.06)), dh_12167, add(dw_12166, Value(0.12)), Value(0.1), ({ const Value t12524 = T4_12150; ({ const Value t12525[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12524, NM(630), SITE(8017), t12525, uint32_t(1)); }); })}; invoke(t12522, NM(214), SITE(8018), t12523, uint32_t(5)); }); });
}
} else {
{
double w_12324 = (num(dw_12166) * (1.0 - (0.8 * num(({ const Value t12526[] = {o_12176, Value(0.0), Value(1.0)}; call(G.ease3_1048, undefined, t12526, uint32_t(3)); }))))); Value D22_12325 = ({ const Value t12527 = get(R3_12151, NM(849), SITE(8019)); truthy(t12527) ? t12527 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12326 = ({ const Value t12528 = T4_12150; ({ const Value t12529[] = {D22_12325}; invoke(t12528, NM(630), SITE(8020), t12529, uint32_t(1)); }); });
(void)({ const Value t12530 = B12_12149; ({ const Value t12531[] = {listed({listed({dx_12165, Value(0.0)}), listed({add(dx_12165, Value(w_12324)), Value((0.1 * num(o_12176)))}), listed({add(dx_12165, Value(w_12324)), Value((num(dh_12167) - (0.1 * num(o_12176))))}), listed({dx_12165, dh_12167})}), null}; invoke(t12530, NM(278), SITE(8021), t12531, uint32_t(2)); }); });
(void)({ const Value t12532 = B12_12149; ({ const Value t12533[] = {dx_12165, Value(0.0), Value(w_12324), Value(0.7), f3_12326}; invoke(t12532, NM(214), SITE(8022), t12533, uint32_t(5)); }); });
(void)({ const Value t12534 = B12_12149; ({ const Value t12535[] = {dx_12165, Value((num(dh_12167) - 0.16)), Value(w_12324), Value(0.16), f3_12326, Value(false)}; invoke(t12534, NM(214), SITE(8023), t12535, uint32_t(6)); }); });
(void)({ const Value t12536 = B12_12149; ({ const Value t12537[] = {dx_12165, Value(0.0), Value((w_12324 * 0.13)), dh_12167, f3_12326, Value(false)}; invoke(t12536, NM(214), SITE(8024), t12537, uint32_t(6)); }); });
(void)({ const Value t12538 = B12_12149; ({ const Value t12539[] = {add(dx_12165, Value((w_12324 * 0.87))), Value(0.0), Value((w_12324 * 0.13)), dh_12167, f3_12326, Value(false)}; invoke(t12538, NM(214), SITE(8025), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12149; ({ const Value t12541[] = {add(dx_12165, Value((w_12324 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12542 = T4_12150; ({ const Value t12543[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12542, NM(630), SITE(8026), t12543, uint32_t(1)); }); })}; invoke(t12540, NM(231), SITE(8027), t12541, uint32_t(4)); }); });
(void)({ const Value t12544 = B12_12149; ({ const Value t12545[] = {Value((num(dx_12165) - 0.07)), Value(0.0), Value(0.07), dh_12167, f3_12326, Value(false)}; invoke(t12544, NM(214), SITE(8028), t12545, uint32_t(6)); }); });
(void)({ const Value t12546 = B12_12149; ({ const Value t12547[] = {add(dx_12165, dw_12166), Value(0.0), Value(0.07), dh_12167, f3_12326, Value(false)}; invoke(t12546, NM(214), SITE(8029), t12547, uint32_t(6)); }); });
}
}
}
return undefined;
}
// far7 30103
Value f798(Value X_12352, Value i_12328) { Globals& G = *now_; 
double d_12353 = std::fabs((num(X_12352) - num(get(i_12328, NM(77), SITE(8138)))));
return ({ const Value t12696[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12699 = ({ const Value t12697[] = {Value(d_12353), get(G.STOP_672, NM(852), SITE(8139))}; call(G.laneZ_1055, undefined, t12697, uint32_t(2)); }); add(t12699, ({ const Value t12698[] = {Value(d_12353)}; call(G.inner_1004, undefined, t12698, uint32_t(1)); })); })))), ({ const Value t12700[] = {Value(d_12353), Value(54.0), Value(74.0)}; call(G.ease_223, undefined, t12700, uint32_t(3)); })}; call(G.mix3_221, undefined, t12696, uint32_t(3)); });
}
Value w798(const Call& c) { (void)c; const Value i_12328 = c.fn->held_()[0]; return Value(f798(c[0], i_12328)); }
// function 31660
Value w938(const Call& c) { (void)c;   const Value S37_12940 = c.fn->held_()[0];  Value a2_12943 = c[0]; Value i_12944 = c[1]; 
return ({ const Value t14472 = a2_12943; ({ const Value t14473[] = {add(get(S37_12940, NM(7), SITE(9188)), i_12944), get(S37_12940, NM(108), SITE(9189))}; invoke(t14472, NM(916), SITE(9190), t14473, uint32_t(2)); }); });
}
// function 32162
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_13116 = c.fn->held_()[0]; const Value S37_13114 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15522 = m3_13116; ({ const Value t15523[] = {add(element(get(S37_13114, NM(322), SITE(9922)), 1.0), Value(1.0)), get(m3_13116, NM(108), SITE(9923)), made(SHAPE(181), {Value(3.0)})}; invoke(t15522, NM(916), SITE(9924), t15523, uint32_t(3)); }); })});
(void)({ const bool t15524 = true; set(m3_13116, NM(926), Value(t15524), SITE(9925)); t15524; });
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32365
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13185 = c[0]; 
Value l_13186 = ({ const Value t15956[] = {S37_13185, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t15956, uint32_t(3)); });
(void)({ const Value t15957 = l_13186; ({ const Value t15958[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15957, NM(21), SITE(10237), t15958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15959 = S37_13185; ({ Arr* t15960 = array(1); spread(t15960, ({ const Value t15961 = l_13186; ({ const Value t15962[] = {Value(function(w1061, "", 2, {S37_13185}, 2))}; invoke(t15961, NM(16), SITE(10238), t15962, uint32_t(1)); }); })); const Value t15960r = invoke(t15959, NM(270), SITE(10239), t15960->a, uint32_t(t15960->n)); keep(t15960); t15960r; }); })});
(void)(co_await Each{({ const Value t15963 = S37_13185; ({ const Value t15964[] = {({ const Value t15965 = element(l_13186, 0.0); ({ const Value t15966[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15965, NM(920), SITE(10240), t15966, uint32_t(3)); }); }), ({ const Value t15967 = element(l_13186, 1.0); ({ const Value t15968[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15967, NM(920), SITE(10241), t15968, uint32_t(3)); }); }), ({ const Value t15969 = element(l_13186, 2.0); ({ const Value t15970[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15969, NM(920), SITE(10242), t15970, uint32_t(3)); }); })}; invoke(t15963, NM(270), SITE(10243), t15964, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15971 = element(l_13186, 0.0); ({ const Value t15972[] = {TX(470), Value(2.0)}; invoke(t15971, NM(920), SITE(10244), t15972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15973 = S37_13185; ({ const Value t15974[] = {({ const Value t15975 = element(l_13186, 0.0); ({ const Value t15976[] = {TX(470), Value(3.0)}; invoke(t15975, NM(920), SITE(10245), t15976, uint32_t(2)); }); }), ({ const Value t15977 = element(l_13186, 1.0); ({ const Value t15978[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13186, 0.0), NM(114), SITE(10246))})}; invoke(t15977, NM(920), SITE(10247), t15978, uint32_t(3)); }); }), ({ const Value t15979 = element(l_13186, 2.0); ({ const Value t15980[] = {TX(792), Value(3.0)}; invoke(t15979, NM(920), SITE(10248), t15980, uint32_t(2)); }); })}; invoke(t15973, NM(270), SITE(10249), t15974, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15981 = S37_13185; ({ Arr* t15982 = array(1); spread(t15982, ({ const Value t15983 = l_13186; ({ const Value t15984[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15983, NM(16), SITE(10250), t15984, uint32_t(1)); }); })); const Value t15982r = invoke(t15981, NM(270), SITE(10251), t15982->a, uint32_t(t15982->n)); keep(t15982); t15982r; }); })});
(void)(co_await Each{({ const Value t15985 = S37_13185; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13186; ({ const Value t15988[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10252), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10253), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32558
static Sleeper g1092(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13257 = c[0]; 
const Value t16431 = listOf(({ const Value t16430[] = {S37_13257, TX(672), Value(2.0)}; call(G.group_1107, undefined, t16430, uint32_t(3)); })); Value a2_13258 = element(t16431, 0.0); Value b_13259 = element(t16431, 1.0);
(void)(co_await Each{({ const Value t16432 = S37_13257; ({ const Value t16433[] = {({ const Value t16434 = a2_13258; ({ const Value t16435[] = {add(get(S37_13257, NM(7), SITE(10528)), Value(0.5)), get(S37_13257, NM(108), SITE(10529)), made(SHAPE(181), {Value(0.8)})}; invoke(t16434, NM(916), SITE(10530), t16435, uint32_t(3)); }); }), ({ const Value t16436 = b_13259; ({ const Value t16437[] = {Value((num(get(S37_13257, NM(7), SITE(10531))) - 0.5)), get(S37_13257, NM(108), SITE(10532)), made(SHAPE(181), {Value(0.8)})}; invoke(t16436, NM(916), SITE(10533), t16437, uint32_t(3)); }); })}; invoke(t16432, NM(270), SITE(10534), t16433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16438[] = {S37_13257, a2_13258, b_13259, Value(14.0)}; call(G.chat_6073, undefined, t16438, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16439 = S37_13257; ({ const Value t16440[] = {({ const Value t16441 = a2_13258; ({ const Value t16442[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16441, NM(922), SITE(10535), t16442, uint32_t(2)); }); }), ({ const Value t16443 = b_13259; ({ const Value t16444[] = {Value((-1.0)), made(SHAPE(181), {Value(0.8)})}; invoke(t16443, NM(922), SITE(10536), t16444, uint32_t(2)); }); })}; invoke(t16439, NM(270), SITE(10537), t16440, uint32_t(2)); }); })});
co_return undefined;
}
Value w1092(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1092(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33157
Value w1172(const Call& c) { (void)c;     Value a2_13438 = c[0]; 
return ({ const Value t17752 = a2_13438; ({ const Value t17753[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17752, NM(922), SITE(11417), t17753, uint32_t(2)); }); });
}
// function 33298
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13461 = c[0]; 
Value a2_13462 = ({ const Value t17986 = S37_13461; ({ const Value t17987[] = {TX(718), TX(12)}; invoke(t17986, NM(918), SITE(11579), t17987, uint32_t(2)); }); }); Value D9_13463 = ({ const Value t17988[] = {S37_13461}; call(G.door_1109, undefined, t17988, uint32_t(1)); });
(void)(co_await Each{({ const Value t17989 = a2_13462; ({ const Value t17990[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17989, NM(360), SITE(11580), t17990, uint32_t(2)); }); })});
(void)({ const double t17991 = 1.0; set(a2_13462, NM(145), Value(t17991), SITE(11581)); t17991; });
(void)(co_await Each{({ const Value t17992 = a2_13462; ({ const Value t17993[] = {D9_13463, get(G.Z_1125, NM(111), SITE(11582)), made(SHAPE(191), {Value(true)})}; invoke(t17992, NM(916), SITE(11583), t17993, uint32_t(3)); }); })});
(void)({ const Value t17994 = S37_13461; ({ const Value t17995[] = {TX(1139), Value((-20.0)), a2_13462}; invoke(t17994, NM(900), SITE(11584), t17995, uint32_t(3)); }); });
Value b_13464 = ({ const Value t17996 = S37_13461; ({ const Value t17997[] = {TX(907), TX(687)}; invoke(t17996, NM(918), SITE(11585), t17997, uint32_t(2)); }); });
(void)({ const Value t17998 = TX(626); set(b_13464, NM(57), t17998, SITE(11586)); t17998; });
(void)({ const Value t17999 = S37_13461; ({ const Value t18000[] = {TX(1053), Value((-8.0)), b_13464}; invoke(t17999, NM(900), SITE(11587), t18000, uint32_t(3)); }); });
{ Box* i_13465 = box(Value(0.0));
for (bool t18001 = false;; t18001 = true) { if (t18001) { i_13465 = box(i_13465->v); (i_13465->v = Value((num(i_13465->v) + 1.0)));
 } if (!less(i_13465->v, Value(3.0), 0)) break;
{
Value x_13466 = add(D9_13463, Value((truthy(double(i32(num(i_13465->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18002 = S37_13461; ({ const Value t18003[] = {({ const Value t18004 = a2_13462; ({ const Value t18005[] = {x_13466, get(G.Z_1125, NM(111), SITE(11588)), made(SHAPE(191), {Value(true)})}; invoke(t18004, NM(916), SITE(11589), t18005, uint32_t(3)); }); }), ({ const Value t18006 = Value(function(w1180, "", 0, {S37_13461, b_13464, x_13466, Value(reinterpret_cast<uint64_t>(i_13465), 0)}, 0)); call(t18006, undefined, nullptr, uint32_t(0)); })}; invoke(t18002, NM(270), SITE(11590), t18003, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18007 = S37_13461; ({ const Value t18008[] = {Value(0.5)}; invoke(t18007, NM(221), SITE(11591), t18008, uint32_t(1)); }); }))) {
{
(void)({ const Value t18009 = S37_13461; ({ const Value t18010[] = {TX(967), Value((-12.0)), a2_13462}; invoke(t18009, NM(900), SITE(11592), t18010, uint32_t(3)); }); });
(void)({ const double t18011 = 0.0; set(a2_13462, NM(145), Value(t18011), SITE(11593)); t18011; });
(void)({ const Value t18012 = S37_13461; ({ const Value t18013[] = {TX(694), add(get(a2_13462, NM(7), SITE(11594)), Value(0.4)), get(G.Z_1125, NM(111), SITE(11595)), Value(60.0)}; invoke(t18012, NM(931), SITE(11596), t18013, uint32_t(4)); }); });
(void)({ const Value t18014 = S37_13461; ({ const Value t18015[] = {TX(694), add(get(a2_13462, NM(7), SITE(11597)), Value(0.7)), get(G.Z_1125, NM(111), SITE(11598)), Value(60.0)}; invoke(t18014, NM(931), SITE(11599), t18015, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18016 = a2_13462; ({ const Value t18017[] = {TX(1005), Value(1.6)}; invoke(t18016, NM(920), SITE(11600), t18017, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18018 = S37_13461; ({ const Value t18019[] = {({ const Value t18020 = a2_13462; ({ const Value t18021[] = {TX(790), Value(3.0)}; invoke(t18020, NM(920), SITE(11601), t18021, uint32_t(2)); }); }), ({ const Value t18022 = b_13464; ({ const Value t18023[] = {TX(762), Value(3.0)}; invoke(t18022, NM(920), SITE(11602), t18023, uint32_t(2)); }); })}; invoke(t18018, NM(270), SITE(11603), t18019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18024 = a2_13462; ({ const Value t18025[] = {TX(1059), Value(3.0)}; invoke(t18024, NM(920), SITE(11604), t18025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18026 = b_13464; ({ const Value t18027[] = {TX(470), Value(1.6)}; invoke(t18026, NM(920), SITE(11605), t18027, uint32_t(2)); }); })});
(void)({ const Value t18028 = S37_13461; ({ const Value t18029[] = {({ const Value t18030 = a2_13462; invoke(t18030, NM(447), SITE(11606), nullptr, uint32_t(0)); })}; invoke(t18028, NM(317), SITE(11607), t18029, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18031 = b_13464; invoke(t18031, NM(447), SITE(11608), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18032 = a2_13462; ({ const Value t18033[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18032, NM(922), SITE(11609), t18033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18034 = b_13464; ({ const Value t18035[] = {TX(1040), Value(3.0)}; invoke(t18034, NM(920), SITE(11610), t18035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18036 = b_13464; ({ const Value t18037[] = {TX(923), Value(2.4)}; invoke(t18036, NM(920), SITE(11611), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13464; invoke(t18038, NM(447), SITE(11612), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33709
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13540 = c.fn->held_()[0]; const Value i_13552 = c.fn->held_()[1]; const Value m3_13551 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18892 = S37_13540; ({ const Value t18893[] = {Value((num(i_13552) * 0.15))}; invoke(t18892, NM(854), SITE(12234), t18893, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18894 = m3_13551; ({ const Value t18895[] = {add(element(get(S37_13540, NM(322), SITE(12235)), 1.0), Value(3.0)), get(m3_13551, NM(108), SITE(12236)), made(SHAPE(181), {Value(4.4)})}; invoke(t18894, NM(916), SITE(12237), t18895, uint32_t(3)); }); })});
(void)({ const bool t18896 = true; set(m3_13551, NM(926), Value(t18896), SITE(12238)); t18896; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34304
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13748 = c[0]; 
Value T4_13749 = ({ const Value t20065 = get(S37_13748, NM(871), SITE(12961)); ({ const Value t20066[] = {S37_13748, get(S37_13748, NM(7), SITE(12962))}; invoke(t20065, NM(957), SITE(12963), t20066, uint32_t(2)); }); });
if (!truthy(T4_13749)) {
co_return undefined;
}
const Value t20068 = listOf(({ const Value t20067[] = {T4_13749}; call(G.seats_1113, undefined, t20067, uint32_t(1)); })); Value p_13750 = element(t20068, 0.0); Value q2_13751 = element(t20068, 1.0); Value a2_13752 = ({ const Value t20069 = S37_13748; ({ const Value t20070[] = {({ const Value t20071 = S37_13748; ({ const Value t20072[] = {TX(718), TX(672)}; invoke(t20071, NM(917), SITE(12964), t20072, uint32_t(2)); }); }), TX(12)}; invoke(t20069, NM(918), SITE(12965), t20070, uint32_t(2)); }); }); Value b_13753 = ({ const Value t20073 = S37_13748; ({ const Value t20074[] = {TX(886), TX(12)}; invoke(t20073, NM(918), SITE(12966), t20074, uint32_t(2)); }); });
(void)({ const Value t20075 = b_13753; const Value t20077 = get(t20075, NM(7), SITE(12967)); const double t20078 = (num(t20077) - 0.9); set(t20075, NM(7), Value(t20078), SITE(12968)); t20078; });
(void)(co_await Each{({ const Value t20079 = S37_13748; ({ const Value t20080[] = {({ const Value t20081 = a2_13752; ({ const Value t20082[] = {element(p_13750, 0.0), element(p_13750, 1.0)}; invoke(t20081, NM(916), SITE(12969), t20082, uint32_t(2)); }); }), ({ const Value t20083 = b_13753; ({ const Value t20084[] = {element(q2_13751, 0.0), element(q2_13751, 1.0)}; invoke(t20083, NM(916), SITE(12970), t20084, uint32_t(2)); }); })}; invoke(t20079, NM(270), SITE(12971), t20080, uint32_t(2)); }); })});
(void)({ const Value t20085 = element(p_13750, 2.0); set(a2_13752, NM(114), t20085, SITE(12972)); t20085; });
(void)({ const Value t20086 = element(q2_13751, 2.0); set(b_13753, NM(114), t20086, SITE(12973)); t20086; });
(void)({ const Value t20088 = ({ const Value t20087 = TX(754); set(a2_13752, NM(113), t20087, SITE(12974)); t20087; }); set(a2_13752, NM(458), t20088, SITE(12975)); t20088; });
(void)({ const Value t20089 = TX(753); set(a2_13752, NM(57), t20089, SITE(12976)); t20089; });
(void)({ const Value t20091 = ({ const Value t20090 = TX(866); set(b_13753, NM(113), t20090, SITE(12977)); t20090; }); set(b_13753, NM(458), t20091, SITE(12978)); t20091; });
Value off3_13754 = ({ const Value t20092 = S37_13748; ({ const Value t20093[] = {TX(753), a2_13752, Value((-19.0))}; invoke(t20092, NM(935), SITE(12979), t20093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20094 = b_13753; ({ const Value t20095[] = {TX(1010), Value(8.0)}; invoke(t20094, NM(920), SITE(12980), t20095, uint32_t(2)); }); })});
Value c2_13755 = ({ const Value t20096 = S37_13748; ({ const Value t20097[] = {TX(684), TX(9)}; invoke(t20096, NM(918), SITE(12981), t20097, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20098 = c2_13755; ({ const Value t20099[] = {add(get(T4_13749, NM(7), SITE(12982)), Value(2.4)), Value(24.0)}; invoke(t20098, NM(916), SITE(12983), t20099, uint32_t(2)); }); })});
(void)({ const double t20100 = (-1.0); set(c2_13755, NM(114), Value(t20100), SITE(12984)); t20100; });
(void)(co_await Each{({ const Value t20101 = c2_13755; ({ const Value t20102[] = {TX(974), Value(6.0)}; invoke(t20101, NM(920), SITE(12985), t20102, uint32_t(2)); }); })});
if (truthy(({ const Value t20103 = S37_13748; ({ const Value t20104[] = {Value(0.6)}; invoke(t20103, NM(221), SITE(12986), t20104, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20105 = c2_13755; ({ const Value t20106[] = {TX(973), Value(9.0)}; invoke(t20105, NM(920), SITE(12987), t20106, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20107 = c2_13755; ({ const Value t20108[] = {TX(816), Value(1.6)}; invoke(t20107, NM(920), SITE(12988), t20108, uint32_t(2)); }); })});
(void)({ const Value t20109 = S37_13748; ({ const Value t20110[] = {({ const Value t20111 = c2_13755; ({ const Value t20112[] = {Value(1.0)}; invoke(t20111, NM(922), SITE(12989), t20112, uint32_t(1)); }); })}; invoke(t20109, NM(317), SITE(12990), t20110, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20113 = b_13753; ({ const Value t20114[] = {TX(866), ({ const Value t20115 = S37_13748; ({ const Value t20116[] = {Value(12.0), Value(26.0)}; invoke(t20115, NM(115), SITE(12991), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(920), SITE(12992), t20114, uint32_t(2)); }); })});
(void)call(off3_13754, undefined, nullptr, uint32_t(0));
(void)({ const Value t20117 = ({ 0.0; undefined; }); set(a2_13752, NM(57), t20117, SITE(12993)); t20117; });
(void)({ const double t20119 = ({ const double t20118 = 0.0; set(b_13753, NM(458), Value(t20118), SITE(12994)); t20118; }); set(a2_13752, NM(458), Value(t20119), SITE(12995)); t20119; });
(void)({ const Value t20120 = S37_13748; ({ const Value t20121[] = {TX(965), Value((-24.0)), b_13753}; invoke(t20120, NM(900), SITE(12996), t20121, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20122 = S37_13748; ({ const Value t20123[] = {({ const Value t20124 = a2_13752; ({ const Value t20125[] = {TX(730), Value(2.0)}; invoke(t20124, NM(920), SITE(12997), t20125, uint32_t(2)); }); }), ({ const Value t20126 = b_13753; ({ const Value t20127[] = {TX(974), Value(2.0)}; invoke(t20126, NM(920), SITE(12998), t20127, uint32_t(2)); }); })}; invoke(t20122, NM(270), SITE(12999), t20123, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20128 = S37_13748; ({ const Value t20129[] = {({ const Value t20130 = a2_13752; ({ const Value t20131[] = {Value((-1.0))}; invoke(t20130, NM(922), SITE(13000), t20131, uint32_t(1)); }); }), ({ const Value t20132 = b_13753; ({ const Value t20133[] = {Value((-1.0))}; invoke(t20132, NM(922), SITE(13001), t20133, uint32_t(1)); }); })}; invoke(t20128, NM(270), SITE(13002), t20129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34341
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13756 = c.fn->held_()[0]; const Value o_13760 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20172 = S37_13756; ({ const Value t20173[] = {Value(9.0)}; invoke(t20172, NM(854), SITE(13031), t20173, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20174 = o_13760; ({ const Value t20175[] = {Value((num(get(S37_13756, NM(7), SITE(13032))) - 1.2)), get(S37_13756, NM(108), SITE(13033))}; invoke(t20174, NM(916), SITE(13034), t20175, uint32_t(2)); }); })});
(void)({ const double t20176 = 1.0; set(o_13760, NM(114), Value(t20176), SITE(13035)); t20176; });
(void)(co_await Each{({ const Value t20177 = o_13760; ({ const Value t20178[] = {TX(762), Value(5.0)}; invoke(t20177, NM(920), SITE(13036), t20178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20179 = o_13760; ({ const Value t20180[] = {TX(816), Value(2.0)}; invoke(t20179, NM(920), SITE(13037), t20180, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20181 = o_13760; ({ const Value t20182[] = {Value((-1.0))}; invoke(t20181, NM(922), SITE(13038), t20182, uint32_t(1)); }); })});
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34517
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13803 = c[0]; 
Value k_13804 = (equal(get(get(S37_13803, NM(937), SITE(13270)), NM(78), SITE(13271)), TX(53)) ? TX(696) : TX(1235)); Value o_13805 = ({ const Value t20518 = S37_13803; ({ const Value t20519[] = {TX(39), TX(12)}; invoke(t20518, NM(918), SITE(13272), t20519, uint32_t(2)); }); }); Value d_13806 = ({ const Value t20520 = S37_13803; ({ const Value t20521[] = {TX(1134), o_13805, made(SHAPE(184), {Value(false)})}; invoke(t20520, NM(919), SITE(13273), t20521, uint32_t(3)); }); }); Value l_13807 = ({ const Value t20522 = global(NM(154), SITE(13274)); ({ const Value t20523[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w1318, "", 2, {S37_13803, k_13804}, 2))}; invoke(t20522, NM(100), SITE(13275), t20523, uint32_t(2)); }); });
(void)({ const Value t20524 = o_13805; const Value t20526 = get(t20524, NM(7), SITE(13276)); const double t20527 = (num(t20526) - 6.0); set(t20524, NM(7), Value(t20527), SITE(13277)); t20527; });
(void)({ const Value t20528 = S37_13803; ({ const Value t20529[] = {k_13804, Value((-17.0)), element(l_13807, 0.0)}; invoke(t20528, NM(900), SITE(13278), t20529, uint32_t(3)); }); });
(void)({ const Value t20530 = S37_13803; ({ const Value t20531[] = {k_13804, Value((-19.0)), element(l_13807, 3.0), Value(3.0)}; invoke(t20530, NM(900), SITE(13279), t20531, uint32_t(4)); }); });
(void)({ const Value t20532 = S37_13803; ({ const Value t20533[] = {({ const Value t20534 = Value(function(w1319, "", 0, {S37_13803, k_13804, l_13807}, 0)); call(t20534, undefined, nullptr, uint32_t(0)); })}; invoke(t20532, NM(317), SITE(13280), t20533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20535 = S37_13803; ({ Arr* t20536 = array(2); t20536->push(({ const Value t20537 = o_13805; ({ const Value t20538[] = {Value((num(get(S37_13803, NM(7), SITE(13281))) - 3.0)), Value((num(get(G.Z_1125, NM(533), SITE(13282))) - 0.4)), made(SHAPE(181), {Value(0.8)})}; invoke(t20537, NM(916), SITE(13283), t20538, uint32_t(3)); }); })); spread(t20536, ({ const Value t20539 = l_13807; ({ const Value t20540[] = {Value(function(w1320, "", 2, {S37_13803}, 2))}; invoke(t20539, NM(16), SITE(13284), t20540, uint32_t(1)); }); })); const Value t20536r = invoke(t20535, NM(270), SITE(13285), t20536->a, uint32_t(t20536->n)); keep(t20536); t20536r; }); })});
(void)({ const Value t20541[] = {S37_13803, d_13806, Value((-16.0))}; call(G.bark_1129, undefined, t20541, uint32_t(3)); });
(void)(co_await Each{({ const Value t20542 = o_13805; ({ const Value t20543[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t20542, NM(922), SITE(13286), t20543, uint32_t(2)); }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34620
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13862 = c[0]; 
Value o_13863 = ({ const Value t20736 = S37_13862; ({ const Value t20737[] = {({ const Value t20738 = S37_13862; ({ const Value t20739[] = {TX(718), TX(672), TX(721)}; invoke(t20738, NM(917), SITE(13402), t20739, uint32_t(3)); }); }), TX(12)}; invoke(t20736, NM(918), SITE(13403), t20737, uint32_t(2)); }); }); Value d_13864 = ({ const Value t20740 = S37_13862; ({ const Value t20741[] = {({ const Value t20742 = S37_13862; ({ const Value t20743[] = {TX(956), TX(1134), TX(1269)}; invoke(t20742, NM(917), SITE(13404), t20743, uint32_t(3)); }); }), o_13863, made(SHAPE(184), {Value(false)})}; invoke(t20740, NM(919), SITE(13405), t20741, uint32_t(3)); }); }); Value b_13865 = ({ const Value t20744 = S37_13862; ({ const Value t20745[] = {TX(945), Value(0.0), Value((num(get(S37_13862, NM(108), SITE(13406))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20744, NM(925), SITE(13407), t20745, uint32_t(4)); }); });
(void)({ const bool t20746 = true; set(b_13865, NM(950), Value(t20746), SITE(13408)); t20746; });
(void)(co_await Each{({ const Value t20747 = o_13863; ({ const Value t20748[] = {Value((num(get(S37_13862, NM(7), SITE(13409))) - 3.0)), get(S37_13862, NM(108), SITE(13410)), G.slow2_1119}; invoke(t20747, NM(916), SITE(13411), t20748, uint32_t(3)); }); })});
(void)({ const double t20749 = 1.0; set(o_13863, NM(114), Value(t20749), SITE(13412)); t20749; });
{ double i_13866 = 0.0;
for (; ({ double t20753 = i_13866; less(Value(t20753), ({ const Value t20751 = S37_13862; ({ const Value t20752[] = {Value(2.0), Value(3.0)}; invoke(t20751, NM(917), SITE(13413), t20752, uint32_t(2)); }); }), 0); }); (i_13866 = (i_13866 + 1.0))) {
{
(void)({ const Value t20754 = add(get(o_13863, NM(7), SITE(13414)), Value(0.3)); set(b_13865, NM(7), t20754, SITE(13415)); t20754; });
(void)({ const double t20755 = 1.1; set(b_13865, NM(632), Value(t20755), SITE(13416)); t20755; });
(void)({ const bool t20756 = false; set(b_13865, NM(950), Value(t20756), SITE(13417)); t20756; });
Value to_13867 = ({ Value t20759 = get(S37_13862, NM(7), SITE(13418)); add(t20759, ({ const Value t20757 = S37_13862; ({ const Value t20758[] = {Value(1.6), Value(3.2)}; invoke(t20757, NM(115), SITE(13419), t20758, uint32_t(2)); }); })); }); Value high4_13868 = ({ const Value t20760 = S37_13862; ({ const Value t20761[] = {Value(1.6), Value(2.6)}; invoke(t20760, NM(115), SITE(13420), t20761, uint32_t(2)); }); });
(void)({ const bool t20762 = true; set(d_13864, NM(921), Value(t20762), SITE(13421)); t20762; });
(void)(co_await Each{({ const Value t20763 = o_13863; ({ const Value t20764[] = {TX(935), Value(0.5)}; invoke(t20763, NM(920), SITE(13422), t20764, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20765 = S37_13862; ({ const Value t20766[] = {({ const Value t20767[] = {S37_13862, b_13865, to_13867, Value(0.0), high4_13868}; call(G.lob_6064, undefined, t20767, uint32_t(5)); }), ({ const Value t20768 = d_13864; ({ const Value t20769[] = {Value((num(to_13867) - 1.0)), Value((num(get(S37_13862, NM(108), SITE(13423))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20771 = (num(to_13867) - num(get(d_13864, NM(7), SITE(13424)))); (t20771 / num(({ const Value t20770[] = {Value(1.1), Value(0.0), high4_13868}; call(G.flight_1122, undefined, t20770, uint32_t(3)); }))); })))})}; invoke(t20768, NM(916), SITE(13425), t20769, uint32_t(3)); }); })}; invoke(t20765, NM(270), SITE(13426), t20766, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20772 = d_13864; ({ const Value t20773[] = {Value((num(to_13867) - 0.3)), Value((num(get(S37_13862, NM(108), SITE(13427))) - 0.1))}; invoke(t20772, NM(916), SITE(13428), t20773, uint32_t(2)); }); })});
(void)({ const double t20774 = 0.9; set(d_13864, NM(758), Value(t20774), SITE(13429)); t20774; });
(void)(co_await Each{({ const Value t20775 = S37_13862; ({ const Value t20776[] = {Value(0.6)}; invoke(t20775, NM(854), SITE(13430), t20776, uint32_t(1)); }); })});
(void)({ const double t20777 = 0.0; set(d_13864, NM(758), Value(t20777), SITE(13431)); t20777; });
(void)({ const bool t20778 = true; set(b_13865, NM(950), Value(t20778), SITE(13432)); t20778; });
(void)(co_await Each{({ const Value t20779 = d_13864; ({ const Value t20780[] = {add(get(o_13863, NM(7), SITE(13433)), Value(0.7)), Value((num(get(S37_13862, NM(108), SITE(13434))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20779, NM(916), SITE(13435), t20780, uint32_t(3)); }); })});
(void)({ const double t20781 = (-1.0); set(d_13864, NM(114), Value(t20781), SITE(13436)); t20781; });
(void)(co_await Each{({ const Value t20782 = o_13863; ({ const Value t20783[] = {TX(789), Value(1.6)}; invoke(t20782, NM(920), SITE(13437), t20783, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20784 = true; set(b_13865, NM(926), Value(t20784), SITE(13438)); t20784; });
(void)({ const bool t20785 = false; set(d_13864, NM(921), Value(t20785), SITE(13439)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13863; ({ const Value t20787[] = {Value((-1.0)), G.slow2_1119}; invoke(t20786, NM(922), SITE(13440), t20787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// by3 44265
Value f1580(Value q2_15255, Value x_15256) { 
return ({ const Value t25333 = ({ const Value t25332 = q2_15255; !truthy(t25332) ? t25332 : Value(!truthy(get(q2_15255, NM(1023), SITE(16650)))); }); !truthy(t25333) ? t25333 : Value((std::fabs((num(get(q2_15255, NM(7), SITE(16651))) - num(x_15256))) < 5.0)); });
}
// function 51948
Value w1776(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17058 = c[0]; 
return ({ const Value t29418[] = {p2_17058, Value(0.04)}; call(G.spud_1567, undefined, t29418, uint32_t(2)); });
}
// near13 52944
Value f1838(Value X_17539, Value world_17518) { Globals& G = *now_; 
return ({ const Value t30406[] = {({ const Value t30407 = world_17518; ({ const Value t30408[] = {X_17539}; invoke(t30407, NM(116), SITE(19780), t30408, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t30406, uint32_t(1)); });
}
Value w1838(const Call& c) { (void)c; const Value world_17518 = c.fn->held_()[0]; return Value(f1838(c[0], world_17518)); }
// function 53242
Value w1907(const Call& c) { (void)c;     Value q2_17862 = c[0]; 
return Value(less(get(q2_17862, NM(505), SITE(20038)), Value(0.3), 1));
}
// mouth2 55916
Value f1999(Value X_19059, Value za_19060, Value zb_19061, Value Ha_19062, Value Hb_19063, Box* PX_18602, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { 

return listed({f2000((-3.4), za_19060, ({ const Value t33947[] = {Value((num(X_19059) - 3.4))}; call(Ha_19062, undefined, t33947, uint32_t(1)); }), PX_18602, X_19059, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596), f2000(3.4, za_19060, ({ const Value t33948[] = {add(X_19059, Value(3.4))}; call(Ha_19062, undefined, t33948, uint32_t(1)); }), PX_18602, X_19059, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596), f2000(3.4, zb_19061, ({ const Value t33949[] = {add(X_19059, Value(3.4))}; call(Hb_19063, undefined, t33949, uint32_t(1)); }), PX_18602, X_19059, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596), f2000((-3.4), zb_19061, ({ const Value t33950[] = {Value((num(X_19059) - 3.4))}; call(Hb_19063, undefined, t33950, uint32_t(1)); }), PX_18602, X_19059, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)});
}
// body3 56422
Value f2036(double q2_19401, Value all6_19402, Box* c2_18566, Value l_19385, double tk_19398, Box* WX_18624, Value name_19386, double blur3_19333, Box* sunX_18608, Box* w_18571) { Globals& G = *now_; if (missing(all6_19402)) all6_19402 = Value(true); 
(void)({ const Value t34916 = c2_18566->v; invoke(t34916, NM(159), SITE(22480), nullptr, uint32_t(0)); });
{ double i_19403 = 0.0;
for (; ({ double t34918 = i_19403; less(Value(t34918), lengthOf(l_19385, SITE(22481)), 0); }); (void)(i_19403 = (i_19403 + 5.0))) {
{
Value T5_19404 = element(l_19385, (i_19403 + 3.0)); double e_19405 = (truthy(q2_19401) ? (tk_19398 * Jmin(2.4, (0.7 + (num(T5_19404) * 0.016)))) : 0.0); Value X_19406 = element(l_19385, (i_19403 + 1.0));
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34919 = WX_18624->v; ({ const Value t34920[] = {X_19406, element(l_19385, (i_19403 + 4.0)), name_19386}; invoke(t34919, NM(438), SITE(22482), t34920, uint32_t(3)); }); }));
}
if (((q2_19401 == 2.0) && less(T5_19404, Value(11.0), 1))) {
{
(void)({ const Value t34921 = c2_18566->v; invoke(t34921, NM(159), SITE(22483), nullptr, uint32_t(0)); });
(void)({ const Value t34922[] = {c2_18566->v, element(l_19385, i_19403), Value((num(X_19406) - ({ double t34923 = (tk_19398 * Jmin(2.4, (0.7 + (num(T5_19404) * 0.016)))); (t34923 * num(f2219(X_19406, sunX_18608, w_18571))); }))), ({ Value t34924 = element(l_19385, (i_19403 + 2.0)); add(t34924, Value(((tk_19398 * Jmin(2.4, (0.7 + (num(T5_19404) * 0.016)))) * 0.45))); }), T5_19404, Value((1.0 + (blur3_19333 / ((num(T5_19404) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34922, uint32_t(6)); });
(void)({ const Value t34925 = c2_18566->v; invoke(t34925, NM(161), SITE(22484), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34927 = (q2_19401 < 2.0); !t34927 ? Value(t34927) : ({ const Value t34926 = all6_19402; truthy(t34926) ? t34926 : Value(less(T5_19404, Value(11.0), 2)); }); }))) {
(void)({ const Value t34928[] = {c2_18566->v, element(l_19385, i_19403), (truthy(e_19405) ? Value((num(X_19406) - (e_19405 * num(f2219(X_19406, sunX_18608, w_18571))))) : X_19406), (truthy(e_19405) ? add(element(l_19385, (i_19403 + 2.0)), Value((e_19405 * 0.45))) : element(l_19385, (i_19403 + 2.0))), T5_19404, Value((1.0 + (blur3_19333 / ((num(T5_19404) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34928, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 56506
Value w2044(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34957 = c2_18566->v; invoke(t34957, NM(161), SITE(22501), nullptr, uint32_t(0)); });
}
// wires 56604
Value f2059(double z_19515, bool pole2_19516, Value world_18568, Box* s2_18589, Box* right_18601, Box* carX_18597, Box* dz_18579, Box* f3_18587, Value box10_18567, Box* tone3_18665, Box* L3_18623, Box* airy2_18663, Box* smear_18666, Value st4_18569, Box* PX_18602, Box* RG_18580, Box* land_18584, Box* PY_18603, Box* c2_18566, Box* ground5_18658, Box* here3_18594, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
if (truthy(get(get(world_18568, NM(78), SITE(22568)), NM(846), SITE(22569)))) {
return undefined;
}
Value w0_19517 = ({ const Value t35077 = world_18568; ({ const Value t35078[] = {s2_18589->v}; invoke(t35077, NM(408), SITE(22570), t35078, uint32_t(1)); }); }); Value w1_19518 = ({ const Value t35079 = world_18568; ({ const Value t35080[] = {add(s2_18589->v, Value((({ double t35081 = (num(right_18601->v) - num(carX_18597->v)); (t35081 * num(add(Value(z_19515), dz_18579->v))); }) / num(f3_18587->v))))}; invoke(t35079, NM(408), SITE(22571), t35080, uint32_t(1)); }); }); Value use_19519 = ({ const Value t35082 = listed({w0_19517, w1_19518}); ({ const Value t35083[] = {Value(function(w2060, "", 1, {Value(pole2_19516)}, 2))}; invoke(t35082, NM(355), SITE(22572), t35083, uint32_t(1)); }); });
if (!truthy(use_19519)) {
return undefined;
}
double gap3_19520 = (pole2_19516 ? 46.0 : 300.0); double m3_19521 = (num(f3_18587->v) / num(add(Value(z_19515), dz_18579->v))); double tall2_19522 = (pole2_19516 ? 8.5 : 44.0); double i0_19523 = (std::floor(((num(s2_18589->v) - ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(22573)))) / m3_19521)) / gap3_19520)) - 1.0); double i1_19524 = (std::ceil((num(add(s2_18589->v, Value(((num(right_18601->v) - num(carX_18597->v)) / m3_19521)))) / gap3_19520)) + 1.0); Value col_19525 = ({ const Value t35084[] = {({ const Value t35085[] = {({ const Value t35086[] = {f2236(Value(z_19515), ({ const Value t35087 = L3_18623->v; ({ const Value t35088[] = {(pole2_19516 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35087, NM(267), SITE(22574), t35088, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22575)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22576))))))}; call(G.mixc2_1626, undefined, t35086, uint32_t(3)); }), get(L3_18623->v, NM(274), SITE(22577)), Value((f2234(Value(z_19515), st4_18569, here3_18594) * 0.5))}; call(G.mixc2_1626, undefined, t35085, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35089[] = {Value(((num(smear_18666->v) * m3_19521) / 10.0))}; call(G.clamp4_220, undefined, t35089, uint32_t(1)); }))))))}; call(G.css2_1625, undefined, t35084, uint32_t(2)); });

(void)({ const Value t35090 = col_19525; set(c2_18566->v, NM(158), t35090, SITE(22578)); t35090; });
(void)({ const double t35091 = (pole2_19516 ? 1.1 : 0.8); set(c2_18566->v, NM(162), Value(t35091), SITE(22579)); t35091; });
{ double i_19537 = i0_19523; Value o_19538 = f2062((i0_19523 - 1.0), world_18568, gap3_19520, PX_18602, z_19515, RG_18580, st4_18569, land_18584, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, pole2_19516, yh_18599, H0_18596); Value a2_19539 = f2062(i0_19523, world_18568, gap3_19520, PX_18602, z_19515, RG_18580, st4_18569, land_18584, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, pole2_19516, yh_18599, H0_18596); Value b_19540 = undefined;
for (; (i_19537 < i1_19524); (i_19537 = (i_19537 + 1.0)), (void)(o_19538 = a2_19539), (void)(a2_19539 = b_19540)) {
{
(void)(b_19540 = f2062((i_19537 + 1.0), world_18568, gap3_19520, PX_18602, z_19515, RG_18580, st4_18569, land_18584, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, pole2_19516, yh_18599, H0_18596));
if ((!truthy(element(a2_19539, 3.0)) || (!truthy(element(o_19538, 3.0)) && !truthy(element(b_19540, 3.0))))) {
continue;
}
double A4_19541 = (tall2_19522 * m3_19521);
(void)({ const Value t35093 = c2_18566->v; invoke(t35093, NM(159), SITE(22580), nullptr, uint32_t(0)); });
if (pole2_19516) {
{
(void)({ const Value t35094 = c2_18566->v; ({ const Value t35095[] = {element(a2_19539, 0.0), element(a2_19539, 1.0)}; invoke(t35094, NM(166), SITE(22581), t35095, uint32_t(2)); }); });
(void)({ const Value t35096 = c2_18566->v; ({ const Value t35097[] = {element(a2_19539, 0.0), Value((num(element(a2_19539, 1.0)) - A4_19541))}; invoke(t35096, NM(165), SITE(22582), t35097, uint32_t(2)); }); });
(void)({ const Value t35098 = c2_18566->v; ({ const Value t35099[] = {Value((num(element(a2_19539, 0.0)) - 3.5)), Value((num(element(a2_19539, 1.0)) - (A4_19541 * 0.93)))}; invoke(t35098, NM(166), SITE(22583), t35099, uint32_t(2)); }); });
(void)({ const Value t35100 = c2_18566->v; ({ const Value t35101[] = {add(element(a2_19539, 0.0), Value(3.5)), Value((num(element(a2_19539, 1.0)) - (A4_19541 * 0.93)))}; invoke(t35100, NM(165), SITE(22584), t35101, uint32_t(2)); }); });
}
} else {
{
double u_19542 = (A4_19541 / 44.0);
(void)({ const Value t35102 = c2_18566->v; ({ const Value t35103[] = {Value((num(element(a2_19539, 0.0)) - (3.4 * u_19542))), add(element(a2_19539, 1.0), Value(2.0))}; invoke(t35102, NM(166), SITE(22585), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18566->v; ({ const Value t35105[] = {Value((num(element(a2_19539, 0.0)) - (0.7 * u_19542))), Value((num(element(a2_19539, 1.0)) - (30.0 * u_19542)))}; invoke(t35104, NM(165), SITE(22586), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_18566->v; ({ const Value t35107[] = {element(a2_19539, 0.0), Value((num(element(a2_19539, 1.0)) - (44.0 * u_19542)))}; invoke(t35106, NM(165), SITE(22587), t35107, uint32_t(2)); }); });
(void)({ const Value t35108 = c2_18566->v; ({ const Value t35109[] = {add(element(a2_19539, 0.0), Value((0.7 * u_19542))), Value((num(element(a2_19539, 1.0)) - (30.0 * u_19542)))}; invoke(t35108, NM(165), SITE(22588), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18566->v; ({ const Value t35111[] = {add(element(a2_19539, 0.0), Value((3.4 * u_19542))), add(element(a2_19539, 1.0), Value(2.0))}; invoke(t35110, NM(165), SITE(22589), t35111, uint32_t(2)); }); });
for (Walk t35112(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35112.next();) { const Value t35113 = listOf(t35112.now()); Value y_19543 = element(t35113, 0.0); Value q2_19544 = element(t35113, 1.0);
{
(void)({ const Value t35114 = c2_18566->v; ({ const Value t35115[] = {Value(({ Value t35116 = element(a2_19539, 0.0); (num(t35116) - (num(q2_19544) * u_19542)); })), Value(({ Value t35117 = element(a2_19539, 1.0); (num(t35117) - (num(y_19543) * u_19542)); }))}; invoke(t35114, NM(166), SITE(22590), t35115, uint32_t(2)); }); });
(void)({ const Value t35118 = c2_18566->v; ({ const Value t35119[] = {({ Value t35120 = element(a2_19539, 0.0); add(t35120, Value((num(q2_19544) * u_19542))); }), Value(({ Value t35121 = element(a2_19539, 1.0); (num(t35121) - (num(y_19543) * u_19542)); }))}; invoke(t35118, NM(165), SITE(22591), t35119, uint32_t(2)); }); });
}
}
{ double e_19545 = 0.0;
for (; (e_19545 < 4.0); (e_19545 = (e_19545 + 1.0))) {
{
double y02_19546 = (e_19545 * 7.4); double y12_19547 = (y02_19546 + 7.4);
(void)({ const Value t35123 = c2_18566->v; ({ const Value t35124[] = {Value(({ Value t35125 = element(a2_19539, 0.0); (num(t35125) - (f2063(y02_19546) * u_19542)); })), Value((num(element(a2_19539, 1.0)) - (y02_19546 * u_19542)))}; invoke(t35123, NM(166), SITE(22592), t35124, uint32_t(2)); }); });
(void)({ const Value t35126 = c2_18566->v; ({ const Value t35127[] = {({ Value t35128 = element(a2_19539, 0.0); add(t35128, Value((f2063(y12_19547) * u_19542))); }), Value((num(element(a2_19539, 1.0)) - (y12_19547 * u_19542)))}; invoke(t35126, NM(165), SITE(22593), t35127, uint32_t(2)); }); });
(void)({ const Value t35129 = c2_18566->v; ({ const Value t35130[] = {({ Value t35131 = element(a2_19539, 0.0); add(t35131, Value((f2063(y02_19546) * u_19542))); }), Value((num(element(a2_19539, 1.0)) - (y02_19546 * u_19542)))}; invoke(t35129, NM(166), SITE(22594), t35130, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_18566->v; ({ const Value t35133[] = {Value(({ Value t35134 = element(a2_19539, 0.0); (num(t35134) - (f2063(y12_19547) * u_19542)); })), Value((num(element(a2_19539, 1.0)) - (y12_19547 * u_19542)))}; invoke(t35132, NM(165), SITE(22595), t35133, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35135 = c2_18566->v; invoke(t35135, NM(163), SITE(22596), nullptr, uint32_t(0)); });
if (!truthy(element(b_19540, 3.0))) {
continue;
}
(void)({ const Value t35136 = c2_18566->v; invoke(t35136, NM(31), SITE(22597), nullptr, uint32_t(0)); });
(void)({ const double t35137 = 0.55; set(c2_18566->v, NM(45), Value(t35137), SITE(22598)); t35137; });
(void)({ const double t35138 = 0.7; set(c2_18566->v, NM(162), Value(t35138), SITE(22599)); t35138; });
(void)({ const Value t35139 = c2_18566->v; invoke(t35139, NM(159), SITE(22600), nullptr, uint32_t(0)); });
for (Walk t35140((pole2_19516 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35140.next();) { Value y_19550 = t35140.now();
{
double sag_19551 = ((pole2_19516 ? 0.5 : 7.5) * m3_19521); double ya_19552 = ({ Value t35141 = element(a2_19539, 1.0); (num(t35141) - (A4_19541 * num(y_19550))); }); double yb_19553 = ({ Value t35142 = element(b_19540, 1.0); (num(t35142) - (A4_19541 * num(y_19550))); });
(void)({ const Value t35143 = c2_18566->v; ({ const Value t35144[] = {element(a2_19539, 0.0), Value(ya_19552)}; invoke(t35143, NM(166), SITE(22601), t35144, uint32_t(2)); }); });
(void)({ const Value t35145 = c2_18566->v; ({ const Value t35146[] = {Value((num(({ Value t35147 = element(a2_19539, 0.0); add(t35147, element(b_19540, 0.0)); })) / 2.0)), Value((((ya_19552 + yb_19553) / 2.0) + (2.0 * sag_19551))), element(b_19540, 0.0), Value(yb_19553)}; invoke(t35145, NM(212), SITE(22602), t35146, uint32_t(4)); }); });
}
}
(void)({ const Value t35148 = c2_18566->v; invoke(t35148, NM(163), SITE(22603), nullptr, uint32_t(0)); });
(void)({ const Value t35149 = c2_18566->v; invoke(t35149, NM(38), SITE(22604), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// picnic2 58352
Value f2169(double x_20339, Value y_20340, Value a2_20341, Box* c2_18566) { Globals& G = *now_; 
(void)({ Value t37572 = c2_18566->v; ({ const Value t37571 = ({ const Value t37570[] = {G.WHITE8_1699, a2_20341}; call(G.css2_1625, undefined, t37570, uint32_t(2)); }); set(t37572, NM(158), t37571, SITE(24016)); t37571; }); });
(void)({ const double t37573 = 1.2; set(c2_18566->v, NM(162), Value(t37573), SITE(24017)); t37573; });
(void)({ const Value t37574 = c2_18566->v; invoke(t37574, NM(159), SITE(24018), nullptr, uint32_t(0)); });
(void)({ const Value t37575 = c2_18566->v; ({ const Value t37576[] = {Value((x_20339 - 4.0)), Value((num(y_20340) - 2.0))}; invoke(t37575, NM(166), SITE(24019), t37576, uint32_t(2)); }); });
(void)({ const Value t37577 = c2_18566->v; ({ const Value t37578[] = {Value((x_20339 + 4.0)), Value((num(y_20340) - 2.0))}; invoke(t37577, NM(165), SITE(24020), t37578, uint32_t(2)); }); });
(void)({ const Value t37579 = c2_18566->v; ({ const Value t37580[] = {Value((x_20339 - 6.0)), add(y_20340, Value(1.4))}; invoke(t37579, NM(166), SITE(24021), t37580, uint32_t(2)); }); });
(void)({ const Value t37581 = c2_18566->v; ({ const Value t37582[] = {Value((x_20339 + 6.0)), add(y_20340, Value(1.4))}; invoke(t37581, NM(165), SITE(24022), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18566->v; ({ const Value t37584[] = {Value((x_20339 - 2.4)), Value((num(y_20340) - 2.0))}; invoke(t37583, NM(166), SITE(24023), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18566->v; ({ const Value t37586[] = {Value((x_20339 - 4.4)), add(y_20340, Value(5.0))}; invoke(t37585, NM(165), SITE(24024), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18566->v; ({ const Value t37588[] = {Value((x_20339 + 2.4)), Value((num(y_20340) - 2.0))}; invoke(t37587, NM(166), SITE(24025), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18566->v; ({ const Value t37590[] = {Value((x_20339 + 4.4)), add(y_20340, Value(5.0))}; invoke(t37589, NM(165), SITE(24026), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18566->v; invoke(t37591, NM(163), SITE(24027), nullptr, uint32_t(0)); });
return undefined;
}
// function 58126
Value w2316(const Call& c) { (void)c;   const Value X_21117 = c.fn->held_()[0];  Value i_21118 = c[0]; 
return Value(((equal(get(i_21118, NM(56), SITE(24812)), TX(52)) && less(X_21117, get(i_21118, NM(77), SITE(24813)), 1)) && less(X_21117, get(i_21118, NM(75), SITE(24814)), 0)));
}
// r 64438
Value f2506(Value n3_22373, Value sd_22341, Value zr_22339, Box* g_22365) { Globals& G = *now_; 
return ({ const Value t41440[] = {sd_22341, add(add(Value(1840.0), n3_22373), zr_22339), g_22365->v}; call(G.hash_224, undefined, t41440, uint32_t(3)); });
}
Value w2506(const Call& c) { (void)c; const Value sd_22341 = c.fn->held_()[0]; const Value zr_22339 = c.fn->held_()[1]; Box* g_22365 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2506(c[0], sd_22341, zr_22339, g_22365)); }
// woman 70226
Value f2610(Value K_23058, Value X_23059, Value z_23060, Value i_23061, Value o_23062) { Globals& G = *now_; if (missing(o_23062)) o_23062 = Value(object()); 
Value lk_23063 = ({ const Value t43061 = K_23058; ({ const Value t43062[] = {i_23061}; invoke(t43061, NM(353), SITE(27463), t43062, uint32_t(1)); }); }); Value cl_23064 = ({ const Value t43063[] = {K_23058, i_23061}; call(G.shirtOf_2162, undefined, t43063, uint32_t(2)); }); Value P14_23065 = ({ const Value t43064[] = {K_23058, X_23059, z_23060, get(K_23058, NM(239), SITE(27464)), ({ const Value t43065 = get(o_23062, NM(114), SITE(27465)); truthy(t43065) ? t43065 : Value(1.0); })}; call(G.spot_2152, undefined, t43064, uint32_t(5)); }); Value walk5_23066 = get(o_23062, NM(111), SITE(27466)); double s2_23067 = (equal(walk5_23066, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_23066)) * 0.07));
(void)({ const Value t43066 = K_23058; ({ const Value t43067[] = {X_23059, z_23060, ({ Obj* t43068 = object(6); copyInto(t43068, lk_23063); t43068->put(NM(130), cl_23064); t43068->put(NM(131), cl_23064); t43068->put(NM(143), Value(1.0)); t43068->put(NM(144), ({ Value t43070 = G.CLOTH3_2160; element(t43070, double(i32((num(({ const Value t43069[] = {i_23061, Value(502.0)}; call(G.hash_224, undefined, t43069, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t43068, o_23062); Value{t43068}; })}; invoke(t43066, NM(125), SITE(27467), t43067, uint32_t(3)); }); });
Value mat5_23068 = get(K_23058, NM(197), SITE(27468));
(void)({ mat5_23068; undefined; });
Value rgb10_23069 = ({ const Value t43071 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t43072[] = {Value(function(w2611, "", 1, {cl_23064}, 2))}; invoke(t43071, NM(16), SITE(27469), t43072, uint32_t(1)); }); }); Value col_23070 = ({ const Value t43073 = K_23058; ({ const Value t43074[] = {({ const Value t43075 = K_23058; ({ const Value t43076[] = {({ const Value t43077 = K_23058; ({ const Value t43078[] = {z_23060, ({ const Value t43079 = get(K_23058, NM(171), SITE(27470)); ({ const Value t43080[] = {rgb10_23069}; invoke(t43079, NM(267), SITE(27471), t43080, uint32_t(1)); }); })}; invoke(t43077, NM(284), SITE(27472), t43078, uint32_t(2)); }); }), get(get(K_23058, NM(171), SITE(27473)), NM(78), SITE(27474)), Value((0.35 * num(get(get(K_23058, NM(171), SITE(27475)), NM(203), SITE(27476)))))}; invoke(t43075, NM(234), SITE(27477), t43076, uint32_t(3)); }); })}; invoke(t43073, NM(233), SITE(27478), t43074, uint32_t(1)); }); });
(void)({ const Value t43081 = P14_23065; ({ const Value t43082[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_23067)), Value(0.16)}), listed({Value((0.24 + s2_23067)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_23070}; invoke(t43081, NM(245), SITE(27479), t43082, uint32_t(2)); }); });
(void)({ const Value t43083 = P14_23065; ({ const Value t43084[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t43085 = K_23058; ({ const Value t43086[] = {G.WHITE10_2146, Value(0.35)}; invoke(t43085, NM(233), SITE(27480), t43086, uint32_t(2)); }); }), Value(0.8)}; invoke(t43083, NM(246), SITE(27481), t43084, uint32_t(3)); }); });
return P14_23065;
}
// heap3 72199
Value f2672(Value S37_23532, double x_23533, double y_23534, double w_23535, double h4_23536, Value col_23537, double n3_23538, double s2_23539) { if (missing(n3_23538)) n3_23538 = 5.0; if (missing(s2_23539)) s2_23539 = 0.0; 
const Value t44042 = S37_23532; needObject(t44042); Value P14_23540 = get(t44042, NM(630), SITE(28094)); Value mat5_23541 = get(t44042, NM(240), SITE(28095)); Value r_23542 = get(t44042, NM(126), SITE(28096)); Value l_23543 = listed({listed({Value((x_23533 - (w_23535 / 2.0))), Value(y_23534)})});
{ double e_23544 = 0.0;
for (; (e_23544 <= (n3_23538 * 2.0)); (e_23544 = (e_23544 + 1.0))) {
{
double u_23545 = (e_23544 / (n3_23538 * 2.0)); double a2_23546 = Jpow(std::sin((u_23545 * M_PI)), 0.7);
(void)({ const Value t44044 = l_23543; ({ const Value t44045[] = {listed({Value(((x_23533 - (w_23535 / 2.0)) + (w_23535 * u_23545))), Value(({ double t44047 = (y_23534 + ((h4_23536 * a2_23546) * (0.92 + (0.16 * num(({ const Value t44046[] = {Value(((50.0 + e_23544) + s2_23539))}; call(r_23542, undefined, t44046, uint32_t(1)); })))))); (t44047 + (truthy(double(i32(e_23544) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44044, NM(2), SITE(28097), t44045, uint32_t(1)); }); });
}
} }
(void)({ const Value t44048 = l_23543; ({ const Value t44049[] = {listed({Value((x_23533 + (w_23535 / 2.0))), Value(y_23534)})}; invoke(t44048, NM(2), SITE(28098), t44049, uint32_t(1)); }); });
(void)({ const Value t44050 = P14_23540; ({ const Value t44051[] = {l_23543, ({ const Value t44052[] = {col_23537}; call(mat5_23541, undefined, t44052, uint32_t(1)); }), get(S37_23532, NM(30), SITE(28099))}; invoke(t44050, NM(245), SITE(28100), t44051, uint32_t(3)); }); });
if (truthy(get(S37_23532, NM(30), SITE(28101)))) {
{ double e_23547 = 0.0;
for (; (e_23547 < 3.0); (e_23547 = (e_23547 + 1.0))) {
(void)({ const Value t44054 = P14_23540; ({ const Value t44055[] = {Value((x_23533 + (w_23535 * ((0.5 * num(({ const Value t44056[] = {Value(((60.0 + e_23547) + s2_23539))}; call(r_23542, undefined, t44056, uint32_t(1)); }))) - 0.25)))), Value((y_23534 + (h4_23536 * (0.3 + (0.4 * num(({ const Value t44057[] = {Value(((64.0 + e_23547) + s2_23539))}; call(r_23542, undefined, t44057, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23536 * 0.2))), ({ const Value t44058[] = {({ const Value t44059 = col_23537; ({ const Value t44060[] = {Value(function(w2673, "", 1, {}, 2))}; invoke(t44059, NM(16), SITE(28102), t44060, uint32_t(1)); }); })}; call(mat5_23541, undefined, t44058, uint32_t(1)); }), Value(false)}; invoke(t44054, NM(231), SITE(28103), t44055, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 72703
Value w2693(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0]; const double H6_23669 = num(c.fn->held_()[1]);  Value __23672 = c[0]; Value e_23673 = c[1]; 
return listed({listed({Value((num(w_23631) * (0.04 + (0.083 * num(e_23673))))), Value((H6_23669 + 0.3))}), listed({Value((num(w_23631) * (0.045 + (0.083 * num(e_23673))))), Value((H6_23669 + 2.4))})});
}
// r 73266
Value f2718(Value e_23848, Value sd_23837, Value n3_23823, Box* i_23841) { Globals& G = *now_; 
return ({ const Value t44660[] = {sd_23837, add(Value((1920.0 + (num(n3_23823) * 20.0))), e_23848), i_23841->v}; call(G.hash_224, undefined, t44660, uint32_t(3)); });
}
Value w2718(const Call& c) { (void)c; const Value sd_23837 = c.fn->held_()[0]; const Value n3_23823 = c.fn->held_()[1]; Box* i_23841 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2718(c[0], sd_23837, n3_23823, i_23841)); }
// pick7 77521
double f2860(Value u_25181, Value i_25167) { 
return ({ double t47531 = (double(i32((num(u_25181) * 2.0)) | i32(0.0)) * 2.0); (t47531 + double(i32(num(i_25167)) & i32(1.0))); });
}
// r 81581
Value f2892(double e_25453, Value world_25432, Value n3_25417, Box* i_25444) { Globals& G = *now_; 
return ({ const Value t48169[] = {get(world_25432, NM(106), SITE(30397)), Value(((1660.0 + e_25453) + (num(n3_25417) * 9.0))), i_25444->v}; call(G.hash_224, undefined, t48169, uint32_t(3)); });
}
// tower4 85941
Value f2986(Value K_26362, Value P14_26363, double i_26364, double w_26365, double fl_26366) { Globals& G = *now_; 
const Value t50075 = K_26362; needObject(t50075); Value c2_26367 = get(t50075, NM(128), SITE(31431)); Value L3_26368 = get(t50075, NM(171), SITE(31432)); Value mat5_26370 = ({ const Value t50076[] = {K_26362}; call(G.near6_2235, undefined, t50076, uint32_t(1)); }); double F6_26371 = 3.25; double form2_26372 = double(i32((num(f2987(1.0, i_26364)) * 4.0)) | i32(0.0)); double y02_26373 = 8.0; double H6_26374 = (y02_26373 + (fl_26366 * F6_26371)); Value wall4_26375 = ({ const Value t50077[] = {((form2_26372 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t50078 = G.PASTEL_2469; element(t50078, double(i32((num(f2987(2.0, i_26364)) * 8.0)) | i32(0.0))); }))}; call(mat5_26370, undefined, t50077, uint32_t(1)); }); Value pale2_26376 = ({ const Value t50079[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26370, undefined, t50079, uint32_t(1)); }); Value glassy_26377 = ({ const Value t50080 = K_26362; ({ const Value t50081[] = {({ const Value t50082 = K_26362; ({ const Value t50083[] = {({ const Value t50084 = K_26362; ({ const Value t50085[] = {({ const Value t50086 = L3_26368; ({ const Value t50087[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t50086, NM(267), SITE(31433), t50087, uint32_t(1)); }); }), get(L3_26368, NM(274), SITE(31434)), Value(0.28)}; invoke(t50084, NM(234), SITE(31435), t50085, uint32_t(3)); }); }), get(L3_26368, NM(78), SITE(31436)), Value(0.1)}; invoke(t50082, NM(234), SITE(31437), t50083, uint32_t(3)); }); })}; invoke(t50080, NM(233), SITE(31438), t50081, uint32_t(1)); }); }); Value col_26378 = ({ Value t50089 = G.NEON3_2233; element(t50089, ({ Value t50088 = listed({TX(2065), TX(2067), TX(2066), TX(2068)}); element(t50088, double(i32((num(f2987(3.0, i_26364)) * 4.0)) | i32(0.0))); })); }); bool big3_26379 = less(get(P14_26363, NM(235), SITE(31439)), Value(2.4), 1);
(void)({ const Value t50090 = P14_26363; ({ const Value t50091[] = {Value((-1.6)), Value((-1.5)), Value((w_26365 + 3.2)), Value((y02_26373 + 1.5)), ({ const Value t50092[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26370, undefined, t50092, uint32_t(1)); })}; invoke(t50090, NM(82), SITE(31440), t50091, uint32_t(5)); }); });
(void)({ const Value t50093 = P14_26363; ({ const Value t50094[] = {Value(0.6), Value(0.4), Value((w_26365 - 1.2)), Value(4.0), ({ const Value t50095 = K_26362; ({ const Value t50096[] = {({ const Value t50097 = K_26362; ({ const Value t50098[] = {({ const Value t50099 = L3_26368; ({ const Value t50100[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t50099, NM(267), SITE(31441), t50100, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t50101 = L3_26368; ({ const Value t50102[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50101, NM(101), SITE(31442), t50102, uint32_t(4)); }); }))))}; invoke(t50097, NM(234), SITE(31443), t50098, uint32_t(3)); }); })}; invoke(t50095, NM(233), SITE(31444), t50096, uint32_t(1)); }); })}; invoke(t50093, NM(82), SITE(31445), t50094, uint32_t(5)); }); });
(void)f263(K_26362, P14_26363, Value(0.6), 0.4, (w_26365 - 1.2), 4.0, Value(i_26364), ({ const Value t50103 = L3_26368; ({ const Value t50104[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50103, NM(101), SITE(31446), t50104, uint32_t(4)); }); }));
(void)({ const Value t50105 = P14_26363; ({ const Value t50106[] = {Value((-2.0)), Value((y02_26373 - 0.7)), Value((w_26365 + 4.0)), Value(0.9), pale2_26376}; invoke(t50105, NM(82), SITE(31447), t50106, uint32_t(5)); }); });
for (Walk t50107(listed({Value(0.06), Value(0.5), Value(0.94)})); t50107.next();) { Value e_26381 = t50107.now();
(void)({ Value t50114 = ({ const Value t50108[] = {K_26362, ({ const Value t50109 = P14_26363; ({ const Value t50110[] = {Value(0.0)}; invoke(t50109, NM(83), SITE(31448), t50110, uint32_t(1)); }); }), ({ const Value t50111 = P14_26363; ({ const Value t50112[] = {Value(y02_26373)}; invoke(t50111, NM(241), SITE(31449), t50112, uint32_t(1)); }); }), get(P14_26363, NM(235), SITE(31450)), get(P14_26363, NM(239), SITE(31451))}; call(G.pen5_2238, undefined, t50108, uint32_t(5)); }); double t50115 = (w_26365 * num(e_26381)); double t50116 = double(i32((i_26364 + (num(e_26381) * 9.0))) | i32(0.0)); f2910(K_26362, t50114, Value(t50115), Value(5.4), Value(t50116), ({ const Value t50113[] = {G.LEAF3_2592}; call(mat5_26370, undefined, t50113, uint32_t(1)); }), undefined); });
}
(void)({ const Value t50117 = P14_26363; ({ const Value t50118[] = {Value(0.0), Value(y02_26373), Value(w_26365), Value((H6_26374 - y02_26373)), wall4_26375}; invoke(t50117, NM(82), SITE(31452), t50118, uint32_t(5)); }); });
(void)({ const Value t50119 = P14_26363; ({ const Value t50120[] = {Value((w_26365 * 0.04)), Value(y02_26373), Value((w_26365 * 0.92)), Value((H6_26374 - y02_26373)), glassy_26377, Value(false)}; invoke(t50119, NM(82), SITE(31453), t50120, uint32_t(6)); }); });
if (less(get(L3_26368, NM(203), SITE(31454)), Value(0.01), 1)) {
{ double g_26382 = 0.0;
for (; (g_26382 < 7.0); (g_26382 = (g_26382 + 1.0))) {
{
Value on13_26383 = ({ const Value t50122 = L3_26368; ({ const Value t50123[] = {({ const Value t50124[] = {Value(i_26364), Value(g_26382), Value(5.0)}; call(G.hash_224, undefined, t50124, uint32_t(3)); }), ({ const Value t50125[] = {Value(i_26364), Value(g_26382), Value(6.0)}; call(G.hash_224, undefined, t50125, uint32_t(3)); })}; invoke(t50122, NM(269), SITE(31455), t50123, uint32_t(2)); }); });
if (less(on13_26383, Value(0.03), 0)) {
continue;
}
(void)({ const Value t50126 = c2_26367; invoke(t50126, NM(159), SITE(31456), nullptr, uint32_t(0)); });
double n3_26384 = 6.0;
{ double f3_26385 = 0.0;
for (; (f3_26385 < fl_26366); (f3_26385 = (f3_26385 + 1.0))) {
{ double e_26386 = 0.0;
for (; (e_26386 < n3_26384); (e_26386 = (e_26386 + 1.0))) {
if (({ double t50130 = double(i32((num(({ const Value t50129[] = {Value(i_26364), Value(f3_26385), Value(e_26386)}; call(G.hash_224, undefined, t50129, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t50130 == g_26382); })) {
(void)({ const Value t50131 = c2_26367; ({ const Value t50132[] = {({ const Value t50133 = P14_26363; ({ const Value t50134[] = {Value((w_26365 * (0.06 + ((e_26386 * 0.9) / n3_26384))))}; invoke(t50133, NM(83), SITE(31457), t50134, uint32_t(1)); }); }), ({ const Value t50135 = P14_26363; ({ const Value t50136[] = {Value(((y02_26373 + (f3_26385 * F6_26371)) + 2.7))}; invoke(t50135, NM(241), SITE(31458), t50136, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_26365 * 0.11) * num(get(P14_26363, NM(235), SITE(31459)))))), Value(Jmax(1.1, (2.0 * num(get(P14_26363, NM(235), SITE(31460))))))}; invoke(t50131, NM(214), SITE(31461), t50132, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t50139 = ({ const Value t50137 = K_26362; ({ const Value t50138[] = {((g_26382 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM17_2591), Value((0.84 * num(on13_26383)))}; invoke(t50137, NM(233), SITE(31462), t50138, uint32_t(2)); }); }); set(c2_26367, NM(25), t50139, SITE(31463)); t50139; });
(void)({ const Value t50140 = c2_26367; invoke(t50140, NM(161), SITE(31464), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t50141 = c2_26367; invoke(t50141, NM(159), SITE(31465), nullptr, uint32_t(0)); });
{ double f3_26387 = 0.0;
for (; (f3_26387 <= fl_26366); (f3_26387 = (f3_26387 + 1.0))) {
{
Value y_26388 = ({ const Value t50143 = P14_26363; ({ const Value t50144[] = {Value((y02_26373 + (f3_26387 * F6_26371)))}; invoke(t50143, NM(241), SITE(31466), t50144, uint32_t(1)); }); }); double q2_26389 = ({ double t50145 = (f3_26387 * 0.42); (t50145 + (num(f2987(4.0, i_26364)) * 6.0)); }); double a2_26390 = ((form2_26372 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_26389))))) : ((form2_26372 == 1.0) ? (-0.3) : ((form2_26372 == 2.0) ? (truthy(Jmod(double(i32(f3_26387) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_26391 = ((form2_26372 == 0.0) ? ((w_26365 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_26389 + 2.4)))))) : ((form2_26372 == 1.0) ? (w_26365 + 0.3) : ((form2_26372 == 2.0) ? (truthy(Jmod(double(i32(f3_26387) >> (u32(2.0) & 31)), 2.0)) ? (w_26365 + 0.2) : (w_26365 + 1.6)) : (w_26365 + 1.2))));
(void)({ const Value t50146 = c2_26367; ({ const Value t50147[] = {({ const Value t50148 = P14_26363; ({ const Value t50149[] = {Value(a2_26390)}; invoke(t50148, NM(83), SITE(31467), t50149, uint32_t(1)); }); }), y_26388}; invoke(t50146, NM(166), SITE(31468), t50147, uint32_t(2)); }); });
(void)({ const Value t50150 = c2_26367; ({ const Value t50151[] = {({ const Value t50152 = P14_26363; ({ const Value t50153[] = {Value(b_26391)}; invoke(t50152, NM(83), SITE(31469), t50153, uint32_t(1)); }); }), y_26388}; invoke(t50150, NM(165), SITE(31470), t50151, uint32_t(2)); }); });
}
} }
(void)({ const Value t50154 = pale2_26376; set(c2_26367, NM(158), t50154, SITE(31471)); t50154; });
(void)({ const double t50155 = Jmax(1.1, (0.5 * num(get(P14_26363, NM(235), SITE(31472))))); set(c2_26367, NM(162), Value(t50155), SITE(31473)); t50155; });
(void)({ const Value t50156 = c2_26367; invoke(t50156, NM(163), SITE(31474), nullptr, uint32_t(0)); });
if (big3_26379) {
{
(void)({ const double t50157 = 0.7; set(c2_26367, NM(162), Value(t50157), SITE(31475)); t50157; });
(void)({ const Value t50160 = ({ const Value t50158 = K_26362; ({ const Value t50159[] = {get(K_26362, NM(48), SITE(31476)), Value(0.3)}; invoke(t50158, NM(233), SITE(31477), t50159, uint32_t(2)); }); }); set(c2_26367, NM(158), t50160, SITE(31478)); t50160; });
(void)({ const Value t50161 = c2_26367; invoke(t50161, NM(159), SITE(31479), nullptr, uint32_t(0)); });
{ double f3_26392 = 0.0;
for (; (f3_26392 < fl_26366); (f3_26392 = (f3_26392 + 1.0))) {
{
Value y_26393 = ({ const Value t50163 = P14_26363; ({ const Value t50164[] = {Value(((y02_26373 + (f3_26392 * F6_26371)) + 1.15))}; invoke(t50163, NM(241), SITE(31480), t50164, uint32_t(1)); }); });
(void)({ const Value t50165 = c2_26367; ({ const Value t50166[] = {({ const Value t50167 = P14_26363; ({ const Value t50168[] = {Value((-0.2))}; invoke(t50167, NM(83), SITE(31481), t50168, uint32_t(1)); }); }), y_26393}; invoke(t50165, NM(166), SITE(31482), t50166, uint32_t(2)); }); });
(void)({ const Value t50169 = c2_26367; ({ const Value t50170[] = {({ const Value t50171 = P14_26363; ({ const Value t50172[] = {Value((w_26365 * 0.3))}; invoke(t50171, NM(83), SITE(31483), t50172, uint32_t(1)); }); }), y_26393}; invoke(t50169, NM(165), SITE(31484), t50170, uint32_t(2)); }); });
(void)({ const Value t50173 = c2_26367; ({ const Value t50174[] = {({ const Value t50175 = P14_26363; ({ const Value t50176[] = {Value((w_26365 * 0.68))}; invoke(t50175, NM(83), SITE(31485), t50176, uint32_t(1)); }); }), y_26393}; invoke(t50173, NM(166), SITE(31486), t50174, uint32_t(2)); }); });
(void)({ const Value t50177 = c2_26367; ({ const Value t50178[] = {({ const Value t50179 = P14_26363; ({ const Value t50180[] = {Value((w_26365 + 0.2))}; invoke(t50179, NM(83), SITE(31487), t50180, uint32_t(1)); }); }), y_26393}; invoke(t50177, NM(165), SITE(31488), t50178, uint32_t(2)); }); });
}
} }
(void)({ const Value t50181 = c2_26367; invoke(t50181, NM(163), SITE(31489), nullptr, uint32_t(0)); });
}
}
if (!(form2_26372 == 1.0)) {
(void)({ const Value t50182 = P14_26363; ({ const Value t50183[] = {Value((w_26365 * 0.44)), Value(y02_26373), Value((w_26365 * 0.1)), Value(((H6_26374 - y02_26373) + 2.0)), wall4_26375}; invoke(t50182, NM(82), SITE(31490), t50183, uint32_t(5)); }); });
}
if ((form2_26372 == 1.0)) {
{
(void)({ const Value t50184 = P14_26363; ({ const Value t50185[] = {listed({listed({Value(0.0), Value(H6_26374)}), listed({Value((w_26365 * 0.2)), Value((H6_26374 + 3.4))}), listed({Value(w_26365), Value((H6_26374 + 6.4))}), listed({Value(w_26365), Value(H6_26374)})}), wall4_26375}; invoke(t50184, NM(245), SITE(31491), t50185, uint32_t(2)); }); });
(void)({ const Value t50186 = P14_26363; ({ const Value t50187[] = {listed({listed({Value((w_26365 * 0.08)), Value((H6_26374 + 0.5))}), listed({Value((w_26365 * 0.22)), Value((H6_26374 + 2.8))}), listed({Value((w_26365 * 0.94)), Value((H6_26374 + 5.4))}), listed({Value((w_26365 * 0.94)), Value((H6_26374 + 0.5))})}), glassy_26377}; invoke(t50186, NM(245), SITE(31492), t50187, uint32_t(2)); }); });
}
} else {
if ((form2_26372 == 3.0)) {
{ double e_26394 = 0.0;
for (; (e_26394 < 3.0); (e_26394 = (e_26394 + 1.0))) {
(void)({ const Value t50189 = P14_26363; ({ const Value t50190[] = {Value((w_26365 * (0.12 + (0.1 * e_26394)))), Value((H6_26374 + (e_26394 * 3.0))), Value((w_26365 * (0.76 - (0.2 * e_26394)))), Value(3.0), (truthy(double(i32(e_26394) & i32(1.0))) ? pale2_26376 : wall4_26375)}; invoke(t50189, NM(82), SITE(31493), t50190, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t50191 = P14_26363; ({ const Value t50192[] = {Value((w_26365 * 0.2)), Value(H6_26374), Value((w_26365 * 0.6)), Value(4.4), pale2_26376}; invoke(t50191, NM(82), SITE(31494), t50192, uint32_t(5)); }); });
}
}
if (less(get(L3_26368, NM(203), SITE(31495)), Value(0.01), 1)) {
{
(void)({ const Value t50193[] = {K_26362, P14_26363, ((form2_26372 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_26374 + 0.3))}), listed({Value((w_26365 * 0.2)), Value((H6_26374 + 3.7))}), listed({Value(w_26365), Value((H6_26374 + 6.7))})})}) : listed({listed({listed({Value((w_26365 * 0.1)), Value((H6_26374 + 0.4))}), listed({Value((w_26365 * 0.9)), Value((H6_26374 + 0.4))})}), listed({listed({Value((w_26365 * 0.44)), Value(y02_26373)}), listed({Value((w_26365 * 0.44)), Value(H6_26374)})})})), col_26378, Value(1.3), ({ const Value t50194 = L3_26368; ({ const Value t50195[] = {f2987(7.0, i_26364), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50194, NM(101), SITE(31496), t50195, uint32_t(4)); }); })}; call(G.tube4_2240, undefined, t50193, uint32_t(6)); });
(void)({ const Value t50196 = P14_26363; ({ const Value t50197[] = {Value((w_26365 * 0.5)), Value((H6_26374 + ((form2_26372 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t50198 = K_26362; ({ const Value t50199[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_26368, NM(203), SITE(31497))}; invoke(t50198, NM(233), SITE(31498), t50199, uint32_t(2)); }); }), Value(false)}; invoke(t50196, NM(231), SITE(31499), t50197, uint32_t(5)); }); });
}
}
return undefined;
}
// put 88925
Value f3041(Value K_26778, Value Q2_26779, Value D9_26780, Value X_26781, Value z_26782, Value g_26783, Value o_26784) { Globals& G = *now_; if (missing(o_26784)) o_26784 = Value(object()); 
double pad3_26785 = ({ Value t51125 = get(D9_26780, NM(4), SITE(32158)); (num(t51125) * num(({ const Value t51124 = ({ Value t51123 = G.PAD2_2749; element(t51123, get(D9_26780, NM(56), SITE(32159))); }); truthy(t51124) ? t51124 : Value(1.06); }))); }); double m3_26786 = ({ Value t51126 = get(K_26778, NM(181), SITE(32160)); (num(t51126) / num(add(z_26782, get(K_26778, NM(285), SITE(32161))))); }); double hi_26787 = ({ Value t51128 = add(get(D9_26780, NM(182), SITE(32162)), Value(18.0)); Jmin(num(t51128), num(({ const Value t51127[] = {K_26778, z_26782}; call(G.up2_2750, undefined, t51127, uint32_t(2)); }))); });
(void)({ const Value t51129[] = {K_26778, glue({get(D9_26780, NM(56), SITE(32163)), TX(488), get(D9_26780, NM(4), SITE(32164)), TX(488), get(D9_26780, NM(182), SITE(32165)), TX(488), get(D9_26780, NM(1596), SITE(32166)), TX(488), Value(hi_26787)}), Value(pad3_26785), Value((-2.0)), Value(hi_26787), ({ const Value t51130 = K_26778; ({ const Value t51131[] = {X_26781, z_26782}; invoke(t51130, NM(296), SITE(32167), t51131, uint32_t(2)); }); }), ({ const Value t51132 = K_26778; ({ const Value t51133[] = {g_26783, z_26782}; invoke(t51132, NM(297), SITE(32168), t51133, uint32_t(2)); }); }), Value(m3_26786), Value(function(w3042, "", 1, {D9_26780}, 2)), ({ const Value t51134 = get(o_26784, NM(115), SITE(32169)); !t51134.none() ? t51134 : get(get(K_26778, NM(171), SITE(32170)), NM(203), SITE(32171)); }), o_26784}; call(G.lay_6355, undefined, t51129, uint32_t(11)); });
return undefined;
}
// r 88960
Value f3049(double n3_26841, Value Q2_26829, double z_26830, Box* i_26836) { Globals& G = *now_; 
return ({ const Value t51225[] = {get(Q2_26829, NM(106), SITE(32235)), Value((7140.0 + n3_26841)), Value(double(i32(z_26830) | i32(0.0))), i_26836->v}; call(G.hash_224, undefined, t51225, uint32_t(4)); });
}
// function 89518
Value w3111(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; Box* e_27214 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27110 = c.fn->held_()[3];   
return ({ double t52118 = (40.0 + (num(e_27214->v) * 0.7)); double t52119 = (3.0 + (num(e_27214->v) * 0.35)); double t52120 = (0.7 * num(busy3_27110)); Value t52121 = add(Value(10.0), e_27214->v); f3074(K_27103, Q2_27104, t52118, t52119, 34.0, t52120, num(t52121), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3112, "look", 1, {}, 2))})); });
}
// function 89623
Value w3131(const Call& c) { (void)c;   const Value K_27282 = c.fn->held_()[0]; const Value Q2_27283 = c.fn->held_()[1]; const Value U2_27284 = c.fn->held_()[2]; const double X_27289 = num(c.fn->held_()[3]); const Value i_27287 = c.fn->held_()[4];   
return f3137(K_27282, Q2_27283, U2_27284, Value(X_27289), i_27287);
}
// frame2 91434
Value f3274(Value K_28378, Value q2_28379, Value S37_28380, Value X_28381) { Globals& G = *now_; 
Value k_28382 = ({ const Value t54772 = get(q2_28379, NM(1582), SITE(34420)); ({ const Value t54773[] = {X_28381}; invoke(t54772, NM(357), SITE(34421), t54773, uint32_t(1)); }); }); Value o_28383 = element(get(S37_28380, NM(112), SITE(34422)), k_28382); bool move3_28384 = (std::fabs(num(element(get(S37_28380, NM(167), SITE(34423)), k_28382))) > 0.01); const Value t54774 = K_28378; needObject(t54774); Value c2_28385 = get(t54774, NM(128), SITE(34424)); Value f3_28386 = get(t54774, NM(181), SITE(34425)); Value dz_28387 = get(t54774, NM(285), SITE(34426)); Value time_28388 = get(t54774, NM(123), SITE(34427)); double m3_28389 = (num(f3_28386) / num(add(G.Z0_2803, dz_28387))); double m1_28390 = (num(f3_28386) / num(add(G.Z1_2804, dz_28387))); const Value t54776 = ({ const Value t54775[] = {K_28378, X_28381}; call(G.quadOf_2831, undefined, t54775, uint32_t(2)); }); needObject(t54776); Value p_28391 = get(t54776, NM(221), SITE(34428)); Value quad2_28392 = get(t54776, NM(1623), SITE(34429)); double s2_28393 = (less(get(K_28378, NM(77), SITE(34430)), X_28381, 1) ? 1.0 : (-1.0)); double r_28394 = Jmax(0.0, (num(k_28382) - 1.0)); double light4_28395 = 0.8; Value steel_28396 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_28397 = ({ double t54778 = ({ double t54777 = G.GATE_2637; (t54777 - G.HALF3_2806); }); (t54778 + (G.HALF3_2806 * num(o_28383))); });
{
Value P15_28403 = ({ Arr* t54779 = array(4); t54779->push(K_28378); spread(t54779, ({ const Value t54780[] = {Value((num(G.Z1_2804) - 0.1)), Value(0.0)}; call(p_28391, undefined, t54780, uint32_t(2)); })); t54779->push(Value(m1_28390)); t54779->push(({ const Value t54781 = K_28378; ({ const Value t54782[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54781, NM(233), SITE(34431), t54782, uint32_t(2)); }); })); const Value t54779r = call(G.pen5_2238, undefined, t54779->a, uint32_t(t54779->n)); keep(t54779); t54779r; });
(void)({ const double t54783 = 0.8; set(c2_28385, NM(162), Value(t54783), SITE(34432)); t54783; });
(void)({ const Value t54784 = P15_28403; ({ const Value t54785[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2805), ({ const Value t54786[] = {K_28378, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_28395)}; call(G.lit4_2813, undefined, t54786, uint32_t(3)); }), Value(true)}; invoke(t54784, NM(82), SITE(34433), t54785, uint32_t(6)); }); });
(void)({ const Value t54787 = P15_28403; ({ const Value t54788[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2805), ({ const Value t54789[] = {K_28378, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_28395)}; call(G.lit4_2813, undefined, t54789, uint32_t(3)); }), Value(true)}; invoke(t54787, NM(82), SITE(34434), t54788, uint32_t(6)); }); });
for (Walk t54790(listed({Value((-0.42)), Value(0.3)})); t54790.next();) { Value e_28407 = t54790.now();
(void)({ const Value t54791 = P15_28403; ({ const Value t54792[] = {e_28407, Value(0.0), Value(0.12), Value(G.H3_2805), ({ const Value t54793[] = {K_28378, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_28395)}; call(G.lit4_2813, undefined, t54793, uint32_t(3)); }), Value(false)}; invoke(t54791, NM(82), SITE(34435), t54792, uint32_t(6)); }); });
}
double w2_28404 = (1.0 + (3.2 * (1.0 - num(o_28383))));
(void)({ const Value t54794 = P15_28403; ({ const Value t54795[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2805)}), listed({Value((-0.85)), Value((w2_28404 + 1.0))})})}), ({ const Value t54796[] = {K_28378, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_28395)}; call(G.lit4_2813, undefined, t54796, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_28390)))}; invoke(t54794, NM(246), SITE(34436), t54795, uint32_t(3)); }); });
(void)({ const Value t54797 = P15_28403; ({ const Value t54798[] = {Value((-1.1)), Value((w2_28404 - 0.4)), Value(0.5), Value(1.4), ({ const Value t54799[] = {K_28378, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_28395)}; call(G.lit4_2813, undefined, t54799, uint32_t(3)); }), Value(true)}; invoke(t54797, NM(82), SITE(34437), t54798, uint32_t(6)); }); });
Value col_28405 = (less(o_28383, Value(0.97), 1) ? G.GREEN3_2810 : ((move3_28384 || less(o_28383, Value(0.0), 1)) ? G.AMBER_2684 : G.RED14_2809)); Value on13_28406 = ({ const bool t54800 = less(o_28383, Value(0.97), 1); t54800 ? Value(t54800) : (move3_28384 ? Value((Jmod((num(time_28388) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t54801 = P15_28403; ({ const Value t54802[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t54803[] = {K_28378, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54803, uint32_t(3)); }), Value(true)}; invoke(t54801, NM(82), SITE(34438), t54802, uint32_t(6)); }); });
for (Walk t54804(listed({listed({Value(0.0), G.GREEN3_2810}), listed({Value(1.0), G.AMBER_2684}), listed({Value(2.0), G.RED14_2809})})); t54804.next();) { const Value t54805 = listOf(t54804.now()); Value e_28408 = element(t54805, 0.0); Value q__28409 = element(t54805, 1.0);
(void)({ const Value t54806 = P15_28403; ({ const Value t54807[] = {Value(0.84), Value((2.5 + (num(e_28408) * 0.7))), Value(0.17), ({ const Value t54808 = K_28378; ({ const Value t54809[] = {q__28409, Value((truthy(({ const bool t54810 = equal(q__28409, col_28405); !t54810 ? Value(t54810) : on13_28406; })) ? 1.0 : 0.16))}; invoke(t54808, NM(233), SITE(34439), t54809, uint32_t(2)); }); }), Value(false)}; invoke(t54806, NM(231), SITE(34440), t54807, uint32_t(5)); }); });
}
if (truthy(on13_28406)) {
(void)({ const Value t54811[] = {K_28378, ({ const Value t54812 = P15_28403; ({ const Value t54813[] = {Value(0.84)}; invoke(t54812, NM(83), SITE(34441), t54813, uint32_t(1)); }); }), ({ const Value t54814 = P15_28403; ({ const Value t54815[] = {Value((2.5 + (num(({ const Value t54816 = listed({G.GREEN3_2810, G.AMBER_2684, G.RED14_2809}); ({ const Value t54817[] = {col_28405}; invoke(t54816, NM(357), SITE(34442), t54817, uint32_t(1)); }); })) * 0.7)))}; invoke(t54814, NM(241), SITE(34443), t54815, uint32_t(1)); }); }), Value((2.2 * m1_28390)), col_28405, Value(0.55)}; call(G.glow2_2239, undefined, t54811, uint32_t(6)); });
}
(void)({ const Value t54818 = P15_28403; ({ const Value t54819[] = {Value(toStr(add(k_28382, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t54820[] = {K_28378, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t54820, uint32_t(3)); })}; invoke(t54818, NM(37), SITE(34444), t54819, uint32_t(5)); }); });
}
double h1_28398 = (({ double t54821 = G.H3_2805; (t54821 + G.HALF3_2806); }) + 0.9); Value wall4_28399 = ({ const Value t54822[] = {K_28378, (equal(get(q2_28379, NM(56), SITE(34445)), TX(1410)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_28379, NM(56), SITE(34448)), TX(1410)) ? ({ const Value t54823[] = {Value(0.9), Value(0.3), get(get(K_28378, NM(171), SITE(34446)), NM(203), SITE(34447))}; call(G.mix3_221, undefined, t54823, uint32_t(3)); }) : Value(0.5))}; call(G.lit4_2813, undefined, t54822, uint32_t(3)); });
(void)({ const Value t54824[] = {G.Z0_2803, G.Z1_2804, Value(G.H3_2805), Value(h1_28398), wall4_28399, Value((1.5 * s2_28393)), Value((1.5 * s2_28393)), Value(0.4)}; call(quad2_28392, undefined, t54824, uint32_t(8)); });
(void)({ const Value t54825[] = {G.Z0_2803, G.Z1_2804, Value((G.H3_2805 - 0.02)), Value((G.H3_2805 + 0.02)), wall4_28399, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28392, undefined, t54825, uint32_t(8)); });
Value P14_28400 = ({ Arr* t54826 = array(4); t54826->push(K_28378); spread(t54826, ({ const Value t54827[] = {G.Z0_2803, Value(0.0)}; call(p_28391, undefined, t54827, uint32_t(2)); })); t54826->push(Value(m3_28389)); t54826->push(({ const Value t54828 = K_28378; ({ const Value t54829[] = {G.BLACK17_2808, Value(0.6)}; invoke(t54828, NM(233), SITE(34449), t54829, uint32_t(2)); }); })); const Value t54826r = call(G.pen5_2238, undefined, t54826->a, uint32_t(t54826->n)); keep(t54826); t54826r; });
(void)({ const double t54830 = 0.9; set(c2_28385, NM(162), Value(t54830), SITE(34450)); t54830; });
(void)({ const Value t54831 = P14_28400; ({ const Value t54832[] = {Value((-1.5)), Value(G.H3_2805), Value(3.0), Value((h1_28398 - G.H3_2805)), wall4_28399, Value(true)}; invoke(t54831, NM(82), SITE(34451), t54832, uint32_t(6)); }); });
(void)({ const Value t54833 = P14_28400; ({ const Value t54834[] = {Value((-1.15)), Value(G.H3_2805), Value(2.3), Value(((h1_28398 - G.H3_2805) - 0.3)), ({ const Value t54835[] = {K_28378, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54835, uint32_t(3)); }), Value(true)}; invoke(t54833, NM(82), SITE(34452), t54834, uint32_t(6)); }); });
for (Walk t54836(listed({Value(((-G.T2_2832) - 0.16)), Value((G.T2_2832 + 0.04))})); t54836.next();) { Value e_28410 = t54836.now();
(void)({ const Value t54837 = P14_28400; ({ const Value t54838[] = {e_28410, Value(G.H3_2805), Value(0.12), Value((G.HALF3_2806 + 0.3)), ({ const Value t54839[] = {K_28378, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54839, uint32_t(3)); }), Value(false)}; invoke(t54837, NM(82), SITE(34453), t54838, uint32_t(6)); }); });
}
double top2_28401 = (y_28397 + G.HALF3_2806);
if ((top2_28401 > G.H3_2805)) {
(void)f3275(K_28378, P14_28400, Jmax(G.H3_2805, y_28397), top2_28401, MISSING);
}
double w_28402 = (y_28397 * 1.4);
for (Walk t54840(listed({Value((-0.62)), Value(0.62)})); t54840.next();) { Value e_28411 = t54840.now();
{
(void)({ const Value t54841 = P14_28400; ({ const Value t54842[] = {e_28411, Value((h1_28398 - 0.62)), Value(0.27), ({ const Value t54843[] = {K_28378, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit4_2813, undefined, t54843, uint32_t(3)); }), Value(true)}; invoke(t54841, NM(231), SITE(34454), t54842, uint32_t(5)); }); });
(void)({ const Value t54844 = P14_28400; ({ const Value t54845[] = {listed({listed({listed({Value((num(e_28411) - (0.24 * std::cos(w_28402)))), Value(((h1_28398 - 0.62) - (0.24 * std::sin(w_28402))))}), listed({add(e_28411, Value((0.24 * std::cos(w_28402)))), Value(((h1_28398 - 0.62) + (0.24 * std::sin(w_28402))))})})}), ({ const Value t54846[] = {K_28378, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54846, uint32_t(3)); }), Value(1.0)}; invoke(t54844, NM(246), SITE(34455), t54845, uint32_t(3)); }); });
}
}
(void)({ const Value t54847 = P14_28400; ({ const Value t54848[] = {listed({listed({listed({Value((-0.62)), Value((h1_28398 - 0.35))}), listed({Value(0.62), Value((h1_28398 - 0.35))})}), listed({listed({Value(0.0), Value((h1_28398 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2805, top2_28401))})})}), ({ const Value t54849[] = {K_28378, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit4_2813, undefined, t54849, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_28389)))}; invoke(t54847, NM(246), SITE(34456), t54848, uint32_t(3)); }); });
(void)({ const Value t54850[] = {K_28378, ({ const Value t54851 = P14_28400; ({ const Value t54852[] = {Value(0.0)}; invoke(t54851, NM(83), SITE(34457), t54852, uint32_t(1)); }); }), ({ const Value t54853 = P14_28400; ({ const Value t54854[] = {Value((h1_28398 - 0.5))}; invoke(t54853, NM(241), SITE(34458), t54854, uint32_t(1)); }); }), Value((1.6 * m3_28389)), G.WARM18_2680, Value(0.3)}; call(G.glow2_2239, undefined, t54850, uint32_t(6)); });
(void)({ r_28394; undefined; });
if ((equal(k_28382, Value(0.0)) || equal(k_28382, Value((num(lengthOf(get(q2_28379, NM(1582), SITE(34459)), SITE(34460))) - 1.0))))) {
{
double out10_28412 = (truthy(k_28382) ? 1.0 : (-1.0));
if (({ Value t54855 = get(q2_28379, NM(84), SITE(34461)); equal(t54855, Value((truthy(k_28382) ? (-1.0) : 1.0))); })) {
{
double Y_28413 = (h1_28398 + 0.3);
for (Walk t54856(listed({Value((-1.35)), Value(1.05)})); t54856.next();) { Value e_28414 = t54856.now();
(void)({ const Value t54857 = P14_28400; ({ const Value t54858[] = {e_28414, Value((h1_28398 - 0.1)), Value(0.3), Value(0.5), ({ const Value t54859[] = {K_28378, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54859, uint32_t(3)); }), Value(true)}; invoke(t54857, NM(82), SITE(34462), t54858, uint32_t(6)); }); });
}
(void)({ const Value t54860 = P14_28400; ({ const Value t54861[] = {Value((-3.2)), Value(Y_28413), Value(6.4), Value(1.05), ({ const Value t54862[] = {K_28378, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit4_2813, undefined, t54862, uint32_t(3)); }), Value(true)}; invoke(t54860, NM(82), SITE(34463), t54861, uint32_t(6)); }); });
(void)({ const Value t54863 = P14_28400; ({ const Value t54864[] = {({ const Value t54865 = get(q2_28379, NM(64), SITE(34464)); invoke(t54865, NM(1561), SITE(34465), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_28413 + 0.28)), Value(0.74), ({ const Value t54866 = K_28378; ({ const Value t54867[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t54866, NM(233), SITE(34466), t54867, uint32_t(1)); }); })}; invoke(t54863, NM(37), SITE(34467), t54864, uint32_t(5)); }); });
}
}
(void)({ out10_28412; undefined; });
}
}
return undefined;
}
// function 94638
Value w3396(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29299 = c.fn->held_()[0];  Value e_29300 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_29299, Value(((num(e_29300) * G.TAU53_2941) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_29299, Value(((num(e_29300) * G.TAU53_2941) / 3.0))))))))})});
}
// half5 95076
Value f3437(double h4_29636) { Globals& G = *now_; 
return ((h4_29636 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_29636 / 145.0)), 1.7)) + 11.0)) : ((h4_29636 < 250.0) ? ({ const Value t57446[] = {Value(9.0), Value(3.6), Value(((h4_29636 - 145.0) / 105.0))}; call(G.mix3_221, undefined, t57446, uint32_t(3)); }) : ({ const Value t57447[] = {Value(2.6), Value(0.8), Value(((h4_29636 - 250.0) / 83.0))}; call(G.mix3_221, undefined, t57447, uint32_t(3)); })));
}
// r 95388
Value f3475(double n3_29896, Value s2_29887) { Globals& G = *now_; 
return ({ const Value t58160[] = {s2_29887, Value(n3_29896), Value(37.0)}; call(G.hash_224, undefined, t58160, uint32_t(3)); });
}
// function 95545
Value w3487(const Call& c) { (void)c;     Value v_29969 = c[0]; 
return Value((num(v_29969) * 0.76));
}
// steephouse 97863
Value f3621(Value K_30967, Value P14_30968, Value x_30969, Value k_30970, Value s2_30971) { Globals& G = *now_; 
Value f3_30972 = ({ const Value t61223[] = {K_30967}; call(G.near6_2235, undefined, t61223, uint32_t(1)); }); bool end_30973 = less(({ const Value t61224[] = {s2_30971, Value(3.0)}; call(G.hash_224, undefined, t61224, uint32_t(2)); }), Value(0.5), 0); bool white2_30974 = less(get(K_30967, NM(332), SITE(37819)), Value(0.45), 1); Value thatch_30975 = ({ const Value t61225[] = {(white2_30974 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3084)}; call(f3_30972, undefined, t61225, uint32_t(1)); }); Value wood4_30976 = ({ const Value t61226[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30972, undefined, t61226, uint32_t(1)); }); double w_30977 = ((end_30973 ? 10.0 : 18.0) * num(k_30970)); double h4_30978 = (3.0 * num(k_30970)); double R3_30979 = (10.5 * num(k_30970));
(void)({ const Value t61227 = P14_30968; ({ const Value t61228[] = {Value((num(x_30969) - (w_30977 / 2.0))), Value(0.0), Value(w_30977), Value(h4_30978), ({ const Value t61229[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30972, undefined, t61229, uint32_t(1)); })}; invoke(t61227, NM(82), SITE(37820), t61228, uint32_t(5)); }); });
(void)({ const Value t61230[] = {K_30967, P14_30968, Value((num(x_30969) - (w_30977 * 0.42))), Value((0.5 * num(k_30970))), Value((w_30977 * 0.36)), Value((1.9 * num(k_30970))), wood4_30976, s2_30971}; call(G.lattice2_3062, undefined, t61230, uint32_t(8)); });
(void)({ const Value t61231[] = {K_30967, P14_30968, add(x_30969, Value((w_30977 * 0.04))), Value((0.5 * num(k_30970))), Value((w_30977 * 0.36)), Value((1.9 * num(k_30970))), Value(5.0), add(s2_30971, Value(1.0)), wood4_30976}; call(G.shoji_3061, undefined, t61231, uint32_t(9)); });
if (end_30973) {
{
double e_30980 = ((w_30977 / 2.0) + (1.1 * num(k_30970)));
(void)({ const Value t61232 = P14_30968; ({ const Value t61233[] = {listed({listed({Value((num(x_30969) - e_30980)), Value((h4_30978 - (0.5 * num(k_30970))))}), listed({x_30969, Value(((h4_30978 + R3_30979) + (0.6 * num(k_30970))))}), listed({add(x_30969, Value(e_30980)), Value((h4_30978 - (0.5 * num(k_30970))))})}), thatch_30975}; invoke(t61232, NM(245), SITE(37821), t61233, uint32_t(2)); }); });
(void)({ const Value t61234 = P14_30968; ({ const Value t61235[] = {listed({listed({Value(({ double t61236 = (num(x_30969) - e_30980); (t61236 + (1.5 * num(k_30970))); })), Value((h4_30978 - (0.2 * num(k_30970))))}), listed({x_30969, Value(((h4_30978 + R3_30979) - (1.8 * num(k_30970))))}), listed({Value(({ Value t61237 = add(x_30969, Value(e_30980)); (num(t61237) - (1.5 * num(k_30970))); })), Value((h4_30978 - (0.2 * num(k_30970))))})}), ({ const Value t61238[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30972, undefined, t61238, uint32_t(1)); })}; invoke(t61234, NM(245), SITE(37822), t61235, uint32_t(2)); }); });
for (Walk t61239(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61239.next();) { const Value t61240 = listOf(t61239.now()); Value y_30981 = element(t61240, 0.0); Value n3_30982 = element(t61240, 1.0);
{ double q2_30983 = 0.0;
for (; less(Value(q2_30983), n3_30982, 0); (q2_30983 = (q2_30983 + 1.0))) {
(void)({ const Value t61242[] = {K_30967, P14_30968, ({ Value t61244 = add(x_30969, Value(((({ double t61243 = q2_30983; (t61243 - (num(n3_30982) / 2.0)); }) * 1.9) * num(k_30970)))); add(t61244, Value((0.15 * num(k_30970)))); }), Value((h4_30978 + (num(y_30981) * num(k_30970)))), Value((1.6 * num(k_30970))), Value((1.5 * num(k_30970))), Value(3.0), ({ Value t61245 = add(s2_30971, y_30981); add(t61245, Value(q2_30983)); }), wood4_30976}; call(G.shoji_3061, undefined, t61242, uint32_t(9)); });
} }
}
}
} else {
{
double e_30984 = ((w_30977 / 2.0) + (0.9 * num(k_30970)));
(void)({ const Value t61246 = P14_30968; ({ const Value t61247[] = {listed({listed({Value((num(x_30969) - e_30984)), Value((h4_30978 - (0.5 * num(k_30970))))}), listed({Value(({ double t61248 = (num(x_30969) - e_30984); (t61248 + (0.7 * num(k_30970))); })), Value((h4_30978 + R3_30979))}), listed({Value(({ Value t61249 = add(x_30969, Value(e_30984)); (num(t61249) - (0.7 * num(k_30970))); })), Value((h4_30978 + R3_30979))}), listed({add(x_30969, Value(e_30984)), Value((h4_30978 - (0.5 * num(k_30970))))})}), thatch_30975}; invoke(t61246, NM(245), SITE(37823), t61247, uint32_t(2)); }); });
if (!white2_30974) {
(void)({ const Value t61250 = P14_30968; ({ const Value t61251[] = {({ const Value t61252 = global(NM(154), SITE(37824)); ({ const Value t61253[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3622, "", 2, {x_30969, Value(e_30984), Value(h4_30978), Value(R3_30979)}, 2))}; invoke(t61252, NM(100), SITE(37825), t61253, uint32_t(2)); }); }), ({ const Value t61254[] = {K_30967, Value(0.1)}; call(G.shade7_2970, undefined, t61254, uint32_t(2)); }), Value(0.8)}; invoke(t61250, NM(246), SITE(37826), t61251, uint32_t(3)); }); });
}
(void)({ const Value t61255 = P14_30968; ({ const Value t61256[] = {Value(({ double t61257 = (num(x_30969) - e_30984); (t61257 + (0.5 * num(k_30970))); })), Value(((h4_30978 + R3_30979) - (0.2 * num(k_30970)))), Value(((2.0 * e_30984) - num(k_30970))), Value((0.7 * num(k_30970))), ({ const Value t61258[] = {(white2_30974 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30972, undefined, t61258, uint32_t(1)); })}; invoke(t61255, NM(82), SITE(37827), t61256, uint32_t(5)); }); });
}
}
if (less(({ const Value t61259[] = {K_30967}; call(G.eve3_2962, undefined, t61259, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61260[] = {K_30967, ({ const Value t61261 = P14_30968; ({ const Value t61262[] = {x_30969}; invoke(t61261, NM(83), SITE(37828), t61262, uint32_t(1)); }); }), ({ const Value t61263 = P14_30968; ({ const Value t61264[] = {Value(1.6)}; invoke(t61263, NM(241), SITE(37829), t61264, uint32_t(1)); }); }), Value(({ double t61265 = (6.0 * num(k_30970)); (t61265 * num(get(P14_30968, NM(235), SITE(37830)))); })), G.WARM22_2943, Value((0.4 * num(({ const Value t61266[] = {K_30967}; call(G.eve3_2962, undefined, t61266, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t61260, uint32_t(6)); });
}
return undefined;
}
// function 107280
Value w3937(const Call& c) { (void)c;     Value s2_33499 = c[0]; 
return listed({get(s2_33499, NM(224), SITE(40229)), (truthy(get(s2_33499, NM(249), SITE(40233))) ? get(get(s2_33499, NM(249), SITE(40230)), NM(225), SITE(40231)) : get(s2_33499, NM(225), SITE(40232)))});
}
// function 107550
Value w3969(const Call& c) { (void)c;   const Value r4_33599 = c.fn->held_()[0]; const double g_33611 = num(c.fn->held_()[1]); const Value rise_33606 = c.fn->held_()[2];  Value x_33645 = c[0]; Value y_33646 = c[1]; Value b2_33647 = c[2]; 
return listed({b2_33647, Value((((num(y_33646) - num(get(r4_33599, NM(224), SITE(40668)))) * g_33611) / num(rise_33606)))});
}
// afar 108161
Value f4079(Value i_34252, Value a2_34253, Value what_34254) { Globals& G = *now_; 
Value f3_34255 = get(i_34252, NM(381), SITE(41240)); Value H6_34256 = ({ const Value t66711[] = {what_34254}; call(G.hintOf_3439, undefined, t66711, uint32_t(1)); });
(void)f4064(f3_34255);
Value phi_34257 = ({ const Value t66712 = get(H6_34256, NM(363), SITE(41241)); !t66712.none() ? t66712 : Value(0.62); }); double cs2_34258 = std::cos(num(phi_34257)); double sn_34259 = std::sin(num(phi_34257)); double fx2_34260 = std::sin(num(a2_34253)); double fz_34261 = (-std::cos(num(a2_34253))); double rx_34262 = std::cos(num(a2_34253)); double rz_34263 = std::sin(num(a2_34253)); Value ex_34264 = listed({Value(((cs2_34258 * fx2_34260) + (sn_34259 * rx_34262))), Value(((cs2_34258 * fz_34261) + (sn_34259 * rz_34263)))}); Value eb_34265 = listed({Value((((-cs2_34258) * rx_34262) + (sn_34259 * fx2_34260))), Value((((-cs2_34258) * rz_34263) + (sn_34259 * fz_34261)))}); Value at14_34266 = Value(function(w4080, "at14", 3, {ex_34264, eb_34265}, 2));
return made(SHAPE(603), {ex_34264, eb_34265, listed({Value(rx_34262), Value(rz_34263)}), Value(function(w4081, "body", 1, {at14_34266, ex_34264, eb_34265, H6_34256}, 2)), Value(function(w4082, "sheet", 2, {at14_34266, ex_34264, eb_34265}, 2))});
}
// deep4 108198
double f4088(Value s2_34309, Value off3_34277, Value sg_34281, Value sc_34273, Value M7_34282, Value cols_34283, Value out10_34275) { 
double v_34310 = 1000000000.0;
for (Walk t66750(listed({get(s2_34309, NM(222), SITE(41277)), Value((num(({ Value t66751 = get(s2_34309, NM(222), SITE(41278)); add(t66751, get(s2_34309, NM(223), SITE(41279))); })) / 2.0)), get(s2_34309, NM(223), SITE(41280))})); t66750.next();) { Value x_34311 = t66750.now();
for (Walk t66752(listed({get(s2_34309, NM(96), SITE(41281)), ({ Value t66753 = get(s2_34309, NM(96), SITE(41282)); add(t66753, Value((num(get(s2_34309, NM(860), SITE(41283))) / 2.0))); }), ({ Value t66754 = get(s2_34309, NM(96), SITE(41284)); add(t66754, get(s2_34309, NM(860), SITE(41285))); })})); t66752.next();) { Value b_34312 = t66752.now();
{
Value p_34313 = f4084(x_34311, cols_34283, sc_34273, M7_34282, sg_34281, out10_34275); double o_34314 = std::fabs(num(({ Value t66756 = ({ const Value t66755[] = {p_34313}; call(off3_34277, undefined, t66755, uint32_t(1)); }); add(t66756, Value((num(sg_34281) * num(b_34312)))); }))); Value e_34315 = (less(sg_34281, Value(0.0), 0) ? get(p_34313, NM(1662), SITE(41286)) : get(p_34313, NM(1663), SITE(41287)));
(void)(v_34310 = ({ double t66759 = v_34310; Jmin(t66759, num((less(Value(o_34314), add(e_34315, Value(0.3)), 0) ? get(p_34313, NM(200), SITE(41288)) : ({ const Value t66757 = sc_34273; ({ const Value t66758[] = {p_34313, sg_34281, Value(o_34314), Value((num(M7_34282) - (num(sg_34281) * num(x_34311))))}; invoke(t66757, NM(1164), SITE(41289), t66758, uint32_t(4)); }); })))); }));
}
}
}
return v_34310;
}
// own8 109383
bool f4188(Value X_34880, double a2_34757, Value b_34758) { 
return (less(X_34880, Value(a2_34757), 3) && less(X_34880, b_34758, 0));
}
// pt 109955
Value f4241(double t_35257, Value a2_35251, Value b_35252, Value sag_35253) { 
return listed({({ Value t68622 = element(a2_35251, 0.0); add(t68622, Value((({ Value t68621 = element(b_35252, 0.0); (num(t68621) - num(element(a2_35251, 0.0))); }) * t_35257))); }), Value(({ Value t68625 = ({ Value t68624 = element(a2_35251, 1.0); add(t68624, Value((({ Value t68623 = element(b_35252, 1.0); (num(t68623) - num(element(a2_35251, 1.0))); }) * t_35257))); }); (num(t68625) - (((4.0 * num(sag_35253)) * t_35257) * (1.0 - t_35257))); })), ({ Value t68627 = element(a2_35251, 2.0); add(t68627, Value((({ Value t68626 = element(b_35252, 2.0); (num(t68626) - num(element(a2_35251, 2.0))); }) * t_35257))); })});
}
// cliffs 110200
Value f4273(Value sc_35481, Value L3_35482, Value P14_35483, Value at14_35484, Value D9_35485) { Globals& G = *now_; 
Value w_35486 = get(sc_35481, NM(4), SITE(42718)); Value sd_35487 = get(w_35486, NM(106), SITE(42719)); double s0_35488 = Jmod(num(get(element(P14_35483, 0.0), NM(77), SITE(42720))), 4000.0);
for (Keys t68931(G.CLIFFS_588); t68931.next();) { Value name_35489 = t68931.now();
{
Value C5_35490 = element(G.CLIFFS_588, name_35489); Value on13_35491 = ({ const Value t68932 = P14_35483; ({ const Value t68933[] = {Value(function(w4274, "", 1, {w_35486, name_35489}, 2))}; invoke(t68932, NM(16), SITE(42721), t68933, uint32_t(1)); }); });
if (less(({ const Value t68934 = global(NM(14), SITE(42722)); ({ Arr* t68935 = array(1); spread(t68935, on13_35491); const Value t68935r = invoke(t68934, NM(288), SITE(42723), t68935->a, uint32_t(t68935->n)); keep(t68935); t68935r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t68936(listed({Value((-1.0)), Value(1.0)})); t68936.next();) { Value side7_35494 = t68936.now();
for (Keys t68937(get(C5_35490, NM(127), SITE(42724))); t68937.next();) { Value key7_35495 = t68937.now();
{
double z_35496 = num(key7_35495); Value top2_35497 = ({ const Value t68938 = D9_35485; ({ const Value t68939[] = {Value(function(w4276, "", 1, {Value(z_35496)}, 2))}; invoke(t68938, NM(500), SITE(42725), t68939, uint32_t(1)); }); }); Value far7_35498 = element(D9_35485, top2_35497); Value near13_35499 = element(D9_35485, (num(top2_35497) - 1.0));
if (less(top2_35497, Value(1.0), 0)) {
continue;
}
Value l_35500 = ({ const Value t68940 = P14_35483; ({ const Value t68941[] = {Value(function(w4277, "", 2, {on13_35491, C5_35490, sd_35487, side7_35494, Value(z_35496), far7_35498, sc_35481, near13_35499, at14_35484}, 2))}; invoke(t68940, NM(16), SITE(42726), t68941, uint32_t(1)); }); });
{ double i_35527 = 0.0;
for (; ({ double t68943 = (i_35527 + 1.0); less(Value(t68943), lengthOf(l_35500, SITE(42727)), 0); }); (i_35527 = (i_35527 + 1.0))) {
{
Value a2_35528 = element(l_35500, i_35527); Value b_35529 = element(l_35500, (i_35527 + 1.0));
if (((!truthy(a2_35528) || !truthy(b_35529)) || (({ Value t68946 = ({ double t68945 = ({ Value t68944 = get(a2_35528, NM(182), SITE(42728)); (num(t68944) - num(get(a2_35528, NM(188), SITE(42729)))); }); add(Value(t68945), get(b_35529, NM(182), SITE(42730))); }); (num(t68946) - num(get(b_35529, NM(188), SITE(42731)))); }) < 5.0))) {
continue;
}
Value c2_35530 = ({ const Value t68947 = sc_35481; ({ const Value t68948[] = {get(C5_35490, NM(173), SITE(42732)), Value(0.3)}; invoke(t68947, NM(281), SITE(42733), t68948, uint32_t(2)); }); }); Value N8_35532 = lengthOf(get(a2_35528, NM(216), SITE(42734)), SITE(42735));
Value g_35535 = ({ const Value t68953 = ({ const Value t68949 = sc_35481; ({ const Value t68950[] = {({ const Value t68951 = sc_35481; ({ const Value t68952[] = {get(a2_35528, NM(77), SITE(42736)), Value(z_35496), side7_35494}; invoke(t68951, NM(1408), SITE(42737), t68952, uint32_t(3)); }); }), Value(0.5)}; invoke(t68949, NM(281), SITE(42738), t68950, uint32_t(2)); }); }); ({ const Value t68954[] = {Value(function(w4283, "", 1, {sd_35487, a2_35528, Value(z_35496)}, 2))}; invoke(t68953, NM(16), SITE(42739), t68954, uint32_t(1)); }); }); Value quad2_35537 = Value(function(w4285, "quad2", 6, {side7_35494, L3_35482}, 2));
{ double j_35553 = 0.0;
for (; less(Value((j_35553 + 1.0)), N8_35532, 0); (j_35553 = (j_35553 + 1.0))) {
{
double ledge_35554 = double(i32(j_35553) & i32(1.0)); double k_35555 = (truthy(ledge_35554) ? 1.1 : ({ double t68958 = (0.84 + (0.2 * num(({ const Value t68956[] = {sd_35487, Value(1619.0), Value(std::floor(({ double t68957 = (num(get(a2_35528, NM(77), SITE(42740))) / 34.0); (t68957 + (j_35553 * 0.37)); }))), Value((z_35496 + j_35553))}; call(G.hash_224, undefined, t68956, uint32_t(4)); })))); (t68958 + ((0.06 * j_35553) / num(N8_35532))); })); Value q2_35556 = (truthy(ledge_35554) ? ({ const Value t68959[] = {c2_35530, g_35535, Value((0.45 * num(({ const Value t68960[] = {sd_35487, Value(1622.0), Value(Jround((num(get(a2_35528, NM(77), SITE(42741))) / 24.0))), Value(j_35553)}; call(G.hash_224, undefined, t68960, uint32_t(4)); }))))}; call(G.mixc2_1626, undefined, t68959, uint32_t(3)); }) : c2_35530);
(void)({ const Value t68961[] = {({ Value t68962 = get(a2_35528, NM(216), SITE(42742)); element(t68962, j_35553); }), ({ Value t68963 = get(b_35529, NM(216), SITE(42743)); element(t68963, j_35553); }), ({ Value t68964 = get(b_35529, NM(216), SITE(42744)); element(t68964, (j_35553 + 1.0)); }), ({ Value t68965 = get(a2_35528, NM(216), SITE(42745)); element(t68965, (j_35553 + 1.0)); }), ({ const Value t68966 = q2_35556; ({ const Value t68967[] = {Value(function(w4286, "", 1, {Value(k_35555)}, 2))}; invoke(t68966, NM(16), SITE(42746), t68967, uint32_t(1)); }); }), Value(16.0), ({ double t68968 = i_35527; f4282(t68968, j_35553, s0_35488, l_35500, P14_35483, N8_35532); }), ({ double t68969 = (i_35527 + 1.0); f4282(t68969, j_35553, s0_35488, l_35500, P14_35483, N8_35532); }), ({ double t68970 = (i_35527 + 1.0); f4282(t68970, (j_35553 + 1.0), s0_35488, l_35500, P14_35483, N8_35532); }), ({ double t68971 = i_35527; f4282(t68971, (j_35553 + 1.0), s0_35488, l_35500, P14_35483, N8_35532); })}; call(quad2_35537, undefined, t68961, uint32_t(10)); });
}
} }
(void)({ const Value t68972[] = {({ Value t68973 = get(a2_35528, NM(216), SITE(42747)); element(t68973, (num(N8_35532) - 1.0)); }), ({ Value t68974 = get(b_35529, NM(216), SITE(42748)); element(t68974, (num(N8_35532) - 1.0)); }), get(b_35529, NM(96), SITE(42749)), get(a2_35528, NM(96), SITE(42750)), g_35535, Value(4.0), f4284(i_35527, (z_35496 - 60.0), side7_35494, s0_35488, l_35500, P14_35483), f4284((i_35527 + 1.0), (z_35496 - 60.0), side7_35494, s0_35488, l_35500, P14_35483), f4284((i_35527 + 1.0), z_35496, side7_35494, s0_35488, l_35500, P14_35483), f4284(i_35527, z_35496, side7_35494, s0_35488, l_35500, P14_35483)}; call(quad2_35537, undefined, t68972, uint32_t(10)); });
}
} }
}
}
}
}
}
return undefined;
}
// Y 110226
Value f4281(double i2_35539, double j_35540, Value l_35500, Value N8_35532) { 
return ({ Value t69006 = get(element(l_35500, i2_35539), NM(188), SITE(42769)); add(t69006, Value(({ double t69005 = (({ Value t69004 = get(element(l_35500, i2_35539), NM(182), SITE(42770)); (num(t69004) - num(get(element(l_35500, i2_35539), NM(188), SITE(42771)))); }) * j_35540); (t69005 / (num(N8_35532) - 1.0)); }))); });
}
// function 110273
Value w4305(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35645 = c.fn->held_()[0]; const Value k_35654 = c.fn->held_()[1];  Value q2_35661 = c[0]; Value e_35662 = c[1]; 
return ({ Value t69151 = ({ const Value t69150[] = {element(mid5_35645, e_35662), q2_35661, k_35654}; call(G.mix3_221, undefined, t69150, uint32_t(3)); }); add(t69151, Value((equal(e_35662, Value(1.0)) ? 0.05 : 0.0))); });
}
// sy 112745
double f4329(Value y_35800, Value A3_35767) { 
return ({ Value t69434 = get(A3_35767, NM(8), SITE(42991)); (num(t69434) - (num(y_35800) * num(get(A3_35767, NM(135), SITE(42992))))); });
}
// function 112806
Value w4342(const Call& c) { (void)c;   const Value z_35859 = c.fn->held_()[0]; const double d_35860 = num(c.fn->held_()[1]); Box* y_35865 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35767 = c.fn->held_()[3]; const Value high4_35766 = c.fn->held_()[4]; const Value S37_35765 = c.fn->held_()[5];  Value e_35866 = c[0]; 
return Value(({ Value t69482 = f4328(add(z_35859, Value(((d_35860 * num(e_35866)) * 0.6))), A3_35767); f4327(t69482, f4329(y_35865->v, A3_35767), high4_35766, S37_35765); }));
}
// wing 112947
Value w4359(const Call& c) { (void)c;   const Value A3_35999 = c.fn->held_()[0];  Value v_36001 = c[0]; 
return Value((num(v_36001) - (num(get(A3_35999, NM(534), SITE(43066))) * 100.0)));
}
// sheet7 140747
Value w4716(const Call& c) { Globals& G = *now_; (void)c;     Value x_38104 = c[0]; Value w_38105 = c[1]; const Value t73674 = c[2]; needObject(t73674); Value k_38106 = get(t73674, NM(135), SITE(45328)); Value cx_38107 = get(t73674, NM(1056), SITE(45329)); Value cy_38108 = get(t73674, NM(1055), SITE(45330)); Value mid5_38109 = get(t73674, NM(550), SITE(45331)); Value light4_38110 = get(t73674, NM(271), SITE(45332)); 
Value f3_38111 = get(get(w_38105, NM(221), SITE(45333)), NM(1823), SITE(45334));
if (less(f3_38111, Value(0.08), 0)) {
return undefined;
}
Value s2_38112 = get(w_38105, NM(106), SITE(45335)); double up6_38113 = (num(f3_38111) * 24.0); double y02_38114 = (-19.0); double N8_38115 = 7.0; double half5_38116 = 62.0; Value top2_38117 = Value(array()); Value c2_38118 = get(w_38105, NM(267), SITE(45336)); Value P14_38119 = Value(function(w4717, "P14", 2, {cx_38107, k_38106, cy_38108}, 2));
{ double i_38126 = 0.0;
for (; (i_38126 <= N8_38115); (i_38126 = (i_38126 + 1.0))) {
{
double u_38127 = (((i_38126 / N8_38115) * 2.0) - 1.0);
(void)({ const Value t73676 = top2_38117; ({ const Value t73677[] = {listed({add(mid5_38109, Value(((u_38127 * half5_38116) * (1.0 - (0.1 * num(f3_38111)))))), Value(({ double t73680 = (y02_38114 + ((up6_38113 * (1.0 - ((0.55 * u_38127) * u_38127))) * (0.82 + (0.3 * num(({ const Value t73678[] = {Value(({ double t73679 = i_38126; (t73679 + (num(element(s2_38112, 5.0)) * 50.0)); }))}; call(G.rand_4285, undefined, t73678, uint32_t(1)); })))))); (t73680 + (((num(element(s2_38112, 0.0)) * u_38127) * 5.0) * num(f3_38111))); }))})}; invoke(t73676, NM(2), SITE(45337), t73677, uint32_t(1)); }); });
}
} }
Value fold2_38121 = ({ const Value t73681 = top2_38117; ({ const Value t73682[] = {Value(function(w4720, "", 2, {mid5_38109, s2_38112, Value(y02_38114)}, 2))}; invoke(t73681, NM(16), SITE(45338), t73682, uint32_t(1)); }); });
(void)({ const Value t73683 = TX(82); set(x_38104, NM(156), t73683, SITE(45339)); t73683; });
{ double i_38131 = 0.0;
for (; (i_38131 < N8_38115); (i_38131 = (i_38131 + 1.0))) {
{
Value n3_38133 = ({ const Value t73685[] = {Value(({ double t73686 = (i_38131 * 7.0); (t73686 + (num(element(s2_38112, 5.0)) * 20.0)); }))}; call(G.rand_4285, undefined, t73685, uint32_t(1)); });
(void)({ Value t73687 = listed({element(top2_38117, i_38131), element(top2_38117, (i_38131 + 1.0)), element(fold2_38121, (i_38131 + 1.0)), element(fold2_38121, i_38131)}); f4721(t73687, (0.62 + (0.34 * num(n3_38133))), x_38104, P14_38119, light4_38110, c2_38118); });
(void)({ Value t73689 = listed({element(fold2_38121, i_38131), element(fold2_38121, (i_38131 + 1.0)), listed({element(element(top2_38117, (i_38131 + 1.0)), 0.0), Value((-40.0))}), listed({element(element(top2_38117, i_38131), 0.0), Value((-40.0))})}); f4721(t73689, (0.34 + (0.22 * num(({ const Value t73688[] = {Value(((i_38131 * 11.0) + 3.0))}; call(G.rand_4285, undefined, t73688, uint32_t(1)); })))), x_38104, P14_38119, light4_38110, c2_38118); });
}
} }
(void)({ const Value t73690 = TX(2625); set(x_38104, NM(158), t73690, SITE(45340)); t73690; });
(void)({ const double t73691 = Jmax(1.0, (0.28 * num(k_38106))); set(x_38104, NM(162), Value(t73691), SITE(45341)); t73691; });
(void)({ const Value t73692 = x_38104; invoke(t73692, NM(159), SITE(45342), nullptr, uint32_t(0)); });
(void)({ const Value t73693 = top2_38117; ({ const Value t73694[] = {Value(function(w4723, "", 2, {x_38104, P14_38119}, 2))}; invoke(t73693, NM(21), SITE(45343), t73694, uint32_t(1)); }); });
(void)({ const Value t73695 = x_38104; invoke(t73695, NM(163), SITE(45344), nullptr, uint32_t(0)); });
(void)({ const double t73696 = Jmax(0.8, (0.18 * num(k_38106))); set(x_38104, NM(162), Value(t73696), SITE(45345)); t73696; });
(void)({ const Value t73697 = x_38104; invoke(t73697, NM(159), SITE(45346), nullptr, uint32_t(0)); });
(void)({ const Value t73698 = fold2_38121; ({ const Value t73699[] = {Value(function(w4724, "", 2, {x_38104, P14_38119}, 2))}; invoke(t73698, NM(21), SITE(45347), t73699, uint32_t(1)); }); });
{ double i_38142 = 1.0;
for (; (i_38142 < N8_38115); (i_38142 = (i_38142 + 1.0))) {
if (truthy(Jmod(i_38142, 2.0))) {
{
(void)({ const Value t73701 = x_38104; ({ Arr* t73702 = array(1); spread(t73702, ({ Arr* t73703 = array(1); spread(t73703, element(top2_38117, i_38142)); const Value t73703r = call(P14_38119, undefined, t73703->a, uint32_t(t73703->n)); keep(t73703); t73703r; })); const Value t73702r = invoke(t73701, NM(166), SITE(45348), t73702->a, uint32_t(t73702->n)); keep(t73702); t73702r; }); });
(void)({ const Value t73704 = x_38104; ({ Arr* t73705 = array(1); spread(t73705, ({ Arr* t73706 = array(1); spread(t73706, element(fold2_38121, i_38142)); const Value t73706r = call(P14_38119, undefined, t73706->a, uint32_t(t73706->n)); keep(t73706); t73706r; })); const Value t73705r = invoke(t73704, NM(165), SITE(45349), t73705->a, uint32_t(t73705->n)); keep(t73705); t73705r; }); });
}
}
} }
(void)({ const Value t73707 = x_38104; invoke(t73707, NM(163), SITE(45350), nullptr, uint32_t(0)); });
(void)({ const Value t73709 = ({ const Value t73708[] = {f4718(1.25, light4_38110, c2_38118), Value(0.8)}; call(G.css8_4290, undefined, t73708, uint32_t(2)); }); set(x_38104, NM(158), t73709, SITE(45351)); t73709; });
(void)({ const double t73710 = Jmax(0.7, (0.16 * num(k_38106))); set(x_38104, NM(162), Value(t73710), SITE(45352)); t73710; });
(void)({ const Value t73711 = x_38104; invoke(t73711, NM(159), SITE(45353), nullptr, uint32_t(0)); });
(void)({ const Value t73712 = top2_38117; ({ const Value t73713[] = {Value(function(w4725, "", 2, {x_38104, P14_38119}, 2))}; invoke(t73712, NM(21), SITE(45354), t73713, uint32_t(1)); }); });
(void)({ const Value t73714 = x_38104; invoke(t73714, NM(163), SITE(45355), nullptr, uint32_t(0)); });
return undefined;
}
// function 141863
Value w4753(const Call& c) { (void)c;     Value g_38273 = c[0]; 
return lengthOf(get(g_38273, NM(1389), SITE(45567)), SITE(45568));
}
// function 142419
Value w4763(const Call& c) { (void)c;   const double top2_38332 = num(c.fn->held_()[0]);  Value own8_38345 = c[0]; 
return Value(function(w4764, "", 2, {own8_38345, Value(top2_38332)}, 2));
}
// put7 151318
Value f4829(Value t2_38721, Value R3_38715, Box* he2_38582, Box* his2_38583) { 
return (truthy(R3_38715) ? ({ const Value t74829 = ({ const Value t74826 = ({ const Value t74824 = t2_38721; ({ const Value t74825[] = {TX(2801), get(R3_38715, NM(115), SITE(46253))}; invoke(t74824, NM(1534), SITE(46254), t74825, uint32_t(2)); }); }); ({ const Value t74827[] = {TX(2802), ({ const Value t74828[] = {R3_38715}; call(he2_38582->v, undefined, t74828, uint32_t(1)); })}; invoke(t74826, NM(1534), SITE(46255), t74827, uint32_t(2)); }); }); ({ const Value t74830[] = {TX(2803), ({ const Value t74831[] = {R3_38715}; call(his2_38583->v, undefined, t74831, uint32_t(1)); })}; invoke(t74829, NM(1534), SITE(46256), t74830, uint32_t(2)); }); }) : t2_38721);
}
// door4 151340
Value f4830(Value s2_38722, Value c2_38723, Box* cap4_38584, Box* stamp3_38566, Box* die2_38572) { Globals& G = *now_; 
if (truthy(({ const Value t74839 = get(c2_38723, NM(1946), SITE(46257)); truthy(t74839) ? t74839 : Value((less(get(c2_38723, NM(110), SITE(46258)), Value((-10.0)), 1) && !truthy(({ const Value t74837 = ({ Arr* t74832 = array(2); spread(t74832, ({ const Value t74833 = global(NM(50), SITE(46259)); ({ const Value t74834[] = {G.KITS_90}; invoke(t74833, NM(1294), SITE(46260), t74834, uint32_t(1)); }); })); spread(t74832, ({ const Value t74835 = global(NM(50), SITE(46261)); ({ const Value t74836[] = {G.DOOMED_91}; invoke(t74835, NM(1294), SITE(46262), t74836, uint32_t(1)); }); })); Value{t74832}; }); ({ const Value t74838[] = {Value(function(w4831, "", 1, {c2_38723}, 2))}; invoke(t74837, NM(55), SITE(46263), t74838, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38724 = ({ const Value t74840[] = {get(c2_38723, NM(110), SITE(46264))}; call(G.kitOf_92, undefined, t74840, uint32_t(1)); }); Value off3_38725 = (!truthy(f4856(s2_38722, c2_38723, stamp3_38566)) ? TX(2804) : TX(2));
if (truthy(k_38724)) {
return listed({made(SHAPE(701), {TX(2), listed({made(SHAPE(702), {TX(2805), listed({TX(1110), Value(toStr(get(c2_38723, NM(49), SITE(46265))))}), glue({({ const Value t74841[] = {get(element(G.KITS_90, k_38724), NM(1198), SITE(46266))}; call(cap4_38584->v, undefined, t74841, uint32_t(1)); }), TX(2806)}), off3_38725})})})});
}
Value l_38726 = ({ const Value t74844 = ({ const Value t74842 = global(NM(50), SITE(46267)); ({ const Value t74843[] = {G.KITS_90}; invoke(t74842, NM(442), SITE(46268), t74843, uint32_t(1)); }); }); ({ const Value t74845[] = {Value(function(w4832, "", 1, {c2_38723, s2_38722}, 2))}; invoke(t74844, NM(52), SITE(46269), t74845, uint32_t(1)); }); }); Value d_38727 = f4867(s2_38722, c2_38723, die2_38572); Value more7_38728 = ({ const Value t74848 = ({ const Value t74846 = global(NM(50), SITE(46270)); ({ const Value t74847[] = {G.KITS_90}; invoke(t74846, NM(442), SITE(46271), t74847, uint32_t(1)); }); }); ({ const Value t74849[] = {Value(function(w4833, "", 1, {c2_38723, s2_38722}, 2))}; invoke(t74848, NM(55), SITE(46272), t74849, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38726, SITE(46273))) && !truthy(d_38727)) && !truthy(more7_38728))) {
return Value(array());
}
return listed({made(SHAPE(701), {TX(2), listed({made(SHAPE(702), {TX(2805), listed({TX(1110), Value(toStr(get(c2_38723, NM(49), SITE(46274))))}), ({ const Value t74855 = ({ const Value t74853 = ({ Arr* t74850 = array(2); spread(t74850, ({ const Value t74851 = l_38726; ({ const Value t74852[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t74851, NM(16), SITE(46275), t74852, uint32_t(1)); }); })); spread(t74850, (truthy(d_38727) ? listed({get(element(G.DOOMED_91, d_38727), NM(64), SITE(46276))}) : Value(array()))); Value{t74850}; }); ({ const Value t74854[] = {TX(2755)}; invoke(t74853, NM(17), SITE(46277), t74854, uint32_t(1)); }); }); truthy(t74855) ? t74855 : TX(2807); }), off3_38725})})})});
}
Value w4830(const Call& c) { (void)c; Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4830(c[0], c[1], cap4_38584, stamp3_38566, die2_38572)); }
// sponsorTick 153458
Value f5058(Value s2_39435, Value what_39436, Value d_39437) { Globals& G = *now_; if (missing(d_39437)) d_39437 = Value(object()); 

for (Walk t76851(({ Arr* t76852 = array(1); spread(t76852, get(s2_39435, NM(1922), SITE(48081))); Value{t76852}; })); t76851.next();) { Value p_39441 = t76851.now();
{
Value was_39442 = get(p_39441, NM(937), SITE(48082));
if (((equal(get(p_39441, NM(236), SITE(48083)), what_39436) && (!equal(get(p_39441, NM(236), SITE(48084)), TX(3169)) || ({ Value t76853 = get(d_39437, NM(907), SITE(48085)); equal(t76853, get(p_39441, NM(907), SITE(48086))); }))) && (!equal(get(p_39441, NM(236), SITE(48087)), TX(3170)) || (({ Value t76854 = get(d_39437, NM(110), SITE(48088)); equal(t76854, get(p_39441, NM(110), SITE(48089))); }) && ({ Value t76855 = get(d_39437, NM(2047), SITE(48090)); less(t76855, get(p_39441, NM(2047), SITE(48091)), 2); }))))) {
({ const Value t76856 = p_39441; const Value t76858 = get(t76856, NM(937), SITE(48092)); const double t76859 = (num(t76858) + 1.0); set(t76856, NM(937), Value(t76859), SITE(48093)); t76859; });
}
if ((equal(get(p_39441, NM(236), SITE(48094)), TX(3166)) && equal(what_39436, TX(3171)))) {
(void)({ const double t76860 = 0.0; set(p_39441, NM(937), Value(t76860), SITE(48095)); t76860; });
}
Value lost2_39443 = ({ const Value t76861 = get(p_39441, NM(1437), SITE(48096)); !truthy(t76861) ? t76861 : Value(equal(what_39436, TX(1812))); });
if ((({ Value t76862 = get(p_39441, NM(937), SITE(48097)); less(t76862, get(p_39441, NM(1369), SITE(48098)), 3); }) && less(was_39442, get(p_39441, NM(1369), SITE(48099)), 0))) {
{
(void)({ const Value t76863 = get(s2_39435, NM(1922), SITE(48100)); ({ const Value t76864[] = {({ const Value t76865 = get(s2_39435, NM(1922), SITE(48101)); ({ const Value t76866[] = {p_39441}; invoke(t76865, NM(357), SITE(48102), t76866, uint32_t(1)); }); }), Value(1.0)}; invoke(t76863, NM(318), SITE(48103), t76864, uint32_t(2)); }); });
(void)f4980(s2_39435, Value(({ Value t76867 = get(p_39441, NM(861), SITE(48104)); (num(t76867) - num(get(p_39441, NM(632), SITE(48105)))); })), TX(3172), Value(false));
(void)({ const Value t76868[] = {s2_39435, Value(1.5)}; call(G.known2_4680, undefined, t76868, uint32_t(2)); });
(void)f5059(({ const Value t76869[] = {s2_39435, TX(3173), listed({glue({({ const Value t76870[] = {get(p_39441, NM(1503), SITE(48106))}; call(G.cap3_4673, undefined, t76870, uint32_t(1)); }), TX(3174), ({ const Value t76871[] = {Value(({ Value t76872 = get(p_39441, NM(861), SITE(48107)); (num(t76872) - num(get(p_39441, NM(632), SITE(48108)))); }))}; call(G.money_4599, undefined, t76871, uint32_t(1)); }), TX(3175)}), glue({TX(3176), get(p_39441, NM(1503), SITE(48109)), TX(3177), ({ const Value t76873[] = {Value(({ Value t76874 = get(p_39441, NM(861), SITE(48110)); (num(t76874) - num(get(p_39441, NM(632), SITE(48111)))); }))}; call(G.money_4599, undefined, t76873, uint32_t(1)); }), TX(3178)}), glue({({ const Value t76875[] = {get(p_39441, NM(1503), SITE(48112))}; call(G.cap3_4673, undefined, t76875, uint32_t(1)); }), TX(3179), ({ const Value t76876[] = {Value(({ Value t76877 = get(p_39441, NM(861), SITE(48113)); (num(t76877) - num(get(p_39441, NM(632), SITE(48114)))); }))}; call(G.money_4599, undefined, t76876, uint32_t(1)); }), TX(2794)})})}; call(G.say2_4608, undefined, t76869, uint32_t(3)); }), TX(2779), s2_39435);
}
} else {
if (truthy(({ const Value t76879 = lost2_39443; truthy(t76879) ? t76879 : Value((equal(what_39436, TX(2885)) && ({ Value t76878 = get(s2_39435, NM(1895), SITE(48115)); less(t76878, get(p_39441, NM(869), SITE(48116)), 3); }))); }))) {
{
(void)({ const Value t76880 = get(s2_39435, NM(1922), SITE(48117)); ({ const Value t76881[] = {({ const Value t76882 = get(s2_39435, NM(1922), SITE(48118)); ({ const Value t76883[] = {p_39441}; invoke(t76882, NM(357), SITE(48119), t76883, uint32_t(1)); }); }), Value(1.0)}; invoke(t76880, NM(318), SITE(48120), t76881, uint32_t(2)); }); });
(void)({ const Value t76884[] = {s2_39435, Value((-6.0))}; call(G.known2_4680, undefined, t76884, uint32_t(2)); });
(void)({ const Value t76886 = add(({ const Value t76885[] = {s2_39435}; call(G.stamp2_4713, undefined, t76885, uint32_t(1)); }), Value(6.0)); set(s2_39435, NM(2029), t76886, SITE(48121)); t76886; });
(void)({ Value t76888 = get(s2_39435, NM(1920), SITE(48122)); ({ const double t76887 = 1.0; put(t76888, add(TX(2776), get(p_39441, NM(1503), SITE(48123))), Value(t76887)); t76887; }); });
(void)f5059(({ const Value t76889[] = {s2_39435, TX(3180), listed({glue({({ const Value t76890[] = {get(p_39441, NM(1503), SITE(48124))}; call(G.cap3_4673, undefined, t76890, uint32_t(1)); }), TX(3181)}), glue({TX(3182), get(p_39441, NM(1503), SITE(48125)), TX(3183)}), glue({({ const Value t76891[] = {get(p_39441, NM(1503), SITE(48126))}; call(G.cap3_4673, undefined, t76891, uint32_t(1)); }), TX(3184)})})}; call(G.say2_4608, undefined, t76889, uint32_t(3)); }), TX(2747), s2_39435);
}
}
}
}
}
return undefined;
}
// leftovers 153483
Value f5060(Value s2_39444) { 
Value jobs_39445 = Value(array());
Value n3_39446 = get(s2_39444, NM(1952), SITE(48133));
for (Walk t76899(get(s2_39444, NM(1389), SITE(48134))); t76899.next();) { Value c2_39447 = t76899.now();
if (truthy(get(c2_39447, NM(1909), SITE(48135)))) {
{ double k_39448 = 0.0;
for (; (({ double t76901 = k_39448; less(Value(t76901), get(get(c2_39447, NM(1909), SITE(48136)), NM(12), SITE(48137)), 0); }) && less(n3_39446, Value(0.0), 1)); (k_39448 = (k_39448 + 1.0)), (n3_39446 = Value((num(n3_39446) - 1.0)))) {
(void)({ const Value t76902 = jobs_39445; ({ const Value t76903[] = {get(c2_39447, NM(49), SITE(48138))}; invoke(t76902, NM(2), SITE(48139), t76903, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(778), {jobs_39445, Value(({ Value t76904 = n3_39446; Jmin(num(t76904), (3.0 - num(get(s2_39444, NM(2019), SITE(48140))))); }))});
}
// crash 154994
Value f5127(Value s2_39703, Value e_39704, Value car3_39705, double kmh_39706, Value notes_39707, Value out10_39708) { Globals& G = *now_; 
Value c2_39709 = ({ Value t77960 = G.CARS4_4610; element(t77960, get(car3_39705, NM(110), SITE(49256))); }); Value part_39710 = ({ const Value t77961[] = {Value(Jpow((kmh_39706 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp29_4595, undefined, t77961, uint32_t(3)); }); double v0_39711 = (truthy(c2_39709) ? f4983(car3_39705) : 0.0); Value body0_39712 = get(car3_39705, NM(6), SITE(49257)); Value cost_39713 = (truthy(c2_39709) ? ({ const Value t77962[] = {({ Value t77964 = ({ const Value t77963[] = {get(car3_39705, NM(110), SITE(49258)), Value((90.0 * num(part_39710)))}; call(G.bodyBill_4693, undefined, t77963, uint32_t(2)); }); add(t77964, Value(((num(part_39710) * num(get(c2_39709, NM(2010), SITE(49259)))) * 0.15))); })}; call(G.round52_4600, undefined, t77962, uint32_t(1)); }) : Value(0.0)); bool tot_39714 = (truthy(c2_39709) ? less(cost_39713, Value((v0_39711 * 0.75)), 1) : less(part_39710, Value(0.5), 1));
(void)({ const Value t77965[] = {s2_39703, Value((tot_39714 ? (-3.0) : (-1.0)))}; call(G.known2_4680, undefined, t77965, uint32_t(2)); });
(void)f5058(s2_39703, TX(1812), undefined);
(void)({ const bool t77966 = true; set(out10_39708, NM(1437), Value(t77966), SITE(49260)); t77966; });
(void)({ const bool t77967 = tot_39714; set(out10_39708, NM(2126), Value(t77967), SITE(49261)); t77967; });
(void)({ const double t77969 = Jmax((tot_39714 ? 5.0 : 30.0), ({ Value t77968 = get(car3_39705, NM(6), SITE(49262)); (num(t77968) - (90.0 * num(part_39710))); })); set(car3_39705, NM(6), Value(t77969), SITE(49263)); t77969; });
if ((less(part_39710, Value(0.1), 1) || tot_39714)) {
(void)({ const Value t77971 = out10_39708; Value t77970 = get(t77971, NM(2127), SITE(49264)); if (!truthy(t77970)) { t77970 = (tot_39714 ? TX(3354) : TX(3355)); set(t77971, NM(2127), t77970, SITE(49265)); } t77970; });
}
(void)({ const Value t77972 = get(e_39704, NM(2034), SITE(49266)); ({ const Value t77973[] = {(tot_39714 ? TX(3356) : TX(3357))}; invoke(t77972, NM(2), SITE(49267), t77973, uint32_t(1)); }); });
if (truthy(({ const Value t77974 = get(e_39704, NM(908), SITE(49268)); !truthy(t77974) ? t77974 : Value(!truthy(get(e_39704, NM(60), SITE(49269)))); }))) {
{
(void)({ const Value t77975 = notes_39707; ({ const Value t77976[] = {TX(3358)}; invoke(t77975, NM(2), SITE(49270), t77976, uint32_t(1)); }); });
(void)({ const Value t77977[] = {s2_39703, Value((-12.0))}; call(G.known2_4680, undefined, t77977, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_39705, NM(1946), SITE(49271)))) {
{
Value had_39715 = get(car3_39705, NM(2137), SITE(49272)); Value bill_39716 = f5126(s2_39703, car3_39705, cost_39713);
(void)({ const Value t77979 = e_39704; Value t77978 = get(t77979, NM(1437), SITE(49273)); if (!truthy(t77978)) { t77978 = Value(tot_39714); set(t77979, NM(1437), t77978, SITE(49274)); } t77978; });
(void)({ const Value t77980 = notes_39707; ({ const Value t77981[] = {(truthy(bill_39716) ? glue({({ const Value t77982[] = {bill_39716}; call(G.money_4599, undefined, t77982, uint32_t(1)); }), TX(3359)}) : TX(3360))}; invoke(t77980, NM(2), SITE(49275), t77981, uint32_t(1)); }); });
(void)({ const Value t77983[] = {s2_39703, glue({TX(3361), (truthy(get(e_39704, NM(60), SITE(49278))) ? glue({get(({ Value t77984 = G.RIVALS_4663; element(t77984, get(e_39704, NM(955), SITE(49276))); }), NM(115), SITE(49277)), TX(3362)}) : TX(3363)), TX(197), ({ const Value t77985[] = {get(car3_39705, NM(110), SITE(49279))}; call(G.carName_4616, undefined, t77985, uint32_t(1)); }), (truthy(had_39715) ? TX(3364) : TX(2)), TX(2699), Value(Jround(kmh_39706)), TX(3365), (truthy(bill_39716) ? glue({TX(3366), ({ const Value t77986[] = {bill_39716}; call(G.money_4599, undefined, t77986, uint32_t(1)); }), TX(2794)}) : TX(3367))}), TX(2747)}; call(G.note_4676, undefined, t77983, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t77987 = get(e_39704, NM(845), SITE(49280)); !truthy(t77987) ? t77987 : Value(!truthy(get(e_39704, NM(2134), SITE(49281)))); }))) {
{
({ const Value t77988 = s2_39703; const Value t77990 = get(t77988, NM(2024), SITE(49282)); const double t77991 = (num(t77990) + 1.0); set(t77988, NM(2024), Value(t77991), SITE(49283)); t77991; });
(void)({ const double t77992 = 0.0; set(s2_39703, NM(1797), Value(t77992), SITE(49284)); t77992; });
(void)({ const double t77993 = Jmin(5.0, num(add(get(s2_39703, NM(2023), SITE(49285)), Value(1.0)))); set(s2_39703, NM(2023), Value(t77993), SITE(49286)); t77993; });
if (less(get(s2_39703, NM(2024), SITE(49287)), Value(3.0), 3)) {
{
(void)({ const Value t77995 = add(({ const Value t77994[] = {s2_39703}; call(G.stamp2_4713, undefined, t77994, uint32_t(1)); }), Value(12.0)); set(s2_39703, NM(2025), t77995, SITE(49288)); t77995; });
}
}
if (tot_39714) {
{
double v_39717 = (truthy(get(car3_39705, NM(2082), SITE(49291))) ? 0.0 : Jmax(0.0, ({ Value t77996 = get(e_39704, NM(2099), SITE(49289)); (num(t77996) - num(get(e_39704, NM(94), SITE(49290)))); })));
(void)f4979(s2_39703, Value(v_39717), TX(3311));
(void)({ const Value t77999 = ({ const Value t77997 = get(s2_39703, NM(1389), SITE(49292)); ({ const Value t77998[] = {Value(function(w5128, "", 1, {car3_39705}, 2))}; invoke(t77997, NM(52), SITE(49293), t77998, uint32_t(1)); }); }); set(s2_39703, NM(1389), t77999, SITE(49294)); t77999; });
(void)({ const bool t78001 = ({ const bool t78000 = true; set(e_39704, NM(1437), Value(t78000), SITE(49295)); t78000; }); set(e_39704, NM(926), Value(t78001), SITE(49296)); t78001; });
(void)({ const Value t78002 = notes_39707; ({ const Value t78003[] = {(truthy(get(car3_39705, NM(2082), SITE(49298))) ? add(TX(3368), (equal(get(car3_39705, NM(2082), SITE(49297)), TX(2453)) ? TX(3369) : TX(3370))) : glue({TX(3368), ({ const Value t78004[] = {Value(v_39717)}; call(G.money_4599, undefined, t78004, uint32_t(1)); }), TX(3371)}))}; invoke(t78002, NM(2), SITE(49299), t78003, uint32_t(1)); }); });
(void)({ const Value t78005[] = {s2_39703, glue({TX(3372), ({ const Value t78006[] = {get(car3_39705, NM(110), SITE(49300)), ({ const Value t78007[] = {e_39704, car3_39705}; call(G.foreign_4622, undefined, t78007, uint32_t(2)); })}; call(G.the_4620, undefined, t78006, uint32_t(2)); }), TX(2699), Value(Jround(kmh_39706)), TX(3373), ({ const Value t78008[] = {Value(v_39717)}; call(G.money_4599, undefined, t78008, uint32_t(1)); }), TX(3374), ({ const Value t78009[] = {get(car3_39705, NM(110), SITE(49301)), TX(3375), TX(3376)}; call(G.by2_4627, undefined, t78009, uint32_t(3)); }), TX(2794)}), TX(2747)}; call(G.note_4676, undefined, t78005, uint32_t(3)); });
}
} else {
{
double v_39719 = Jmax(0.0, (num(cost_39713) - num(get(e_39704, NM(94), SITE(49302)))));
(void)f4979(s2_39703, Value((-Jmin(num(cost_39713), num(get(e_39704, NM(94), SITE(49303)))))), TX(3106));
(void)({ const Value t78010 = body0_39712; set(car3_39705, NM(6), t78010, SITE(49304)); t78010; });
(void)({ const Value t78012 = add(({ const Value t78011[] = {s2_39703}; call(G.stamp2_4713, undefined, t78011, uint32_t(1)); }), Value(1.0)); set(car3_39705, NM(922), t78012, SITE(49305)); t78012; });
(void)({ const Value t78015 = glue({({ const Value t78013[] = {get(car3_39705, NM(110), SITE(49306)), ({ const Value t78014[] = {e_39704, car3_39705}; call(G.foreign_4622, undefined, t78014, uint32_t(2)); })}; call(G.The_4621, undefined, t78013, uint32_t(2)); }), TX(3377)}); set(car3_39705, NM(1873), t78015, SITE(49307)); t78015; });
(void)({ const Value t78016 = notes_39707; ({ const Value t78017[] = {glue({TX(3378), ({ const Value t78018[] = {Value(v_39719)}; call(G.money_4599, undefined, t78018, uint32_t(1)); }), TX(3379), ({ const Value t78019[] = {Value(Jmin(num(cost_39713), num(get(e_39704, NM(94), SITE(49308)))))}; call(G.money_4599, undefined, t78019, uint32_t(1)); }), TX(2794)})}; invoke(t78016, NM(2), SITE(49309), t78017, uint32_t(1)); }); });
(void)({ const Value t78020[] = {s2_39703, glue({TX(3352), Value(Jround(kmh_39706)), TX(3380), ({ const Value t78021[] = {Value(v_39719)}; call(G.money_4599, undefined, t78021, uint32_t(1)); }), TX(3381)}), TX(2747)}; call(G.note_4676, undefined, t78020, uint32_t(3)); });
}
}
}
} else {
{
Value bill_39720 = (truthy(c2_39709) ? ({ const Value t78022[] = {({ const Value t78023[] = {get(car3_39705, NM(110), SITE(49310)), Value((num(body0_39712) - num(get(car3_39705, NM(6), SITE(49311)))))}; call(G.bodyBill_4693, undefined, t78023, uint32_t(2)); })}; call(G.round52_4600, undefined, t78022, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t78024 = notes_39707; ({ const Value t78025[] = {(tot_39714 ? (truthy(get(e_39704, NM(845), SITE(49312))) ? TX(3382) : TX(3383)) : glue({(truthy(get(e_39704, NM(845), SITE(49313))) ? TX(3384) : TX(3385)), (truthy(bill_39720) ? glue({TX(3386), ({ const Value t78026[] = {bill_39720}; call(G.money_4599, undefined, t78026, uint32_t(1)); }), TX(2794)}) : TX(2))}))}; invoke(t78024, NM(2), SITE(49314), t78025, uint32_t(1)); }); });
(void)({ const Value t78027[] = {s2_39703, (tot_39714 ? glue({TX(3372), ({ const Value t78028[] = {get(car3_39705, NM(110), SITE(49315)), ({ const Value t78029[] = {e_39704, car3_39705}; call(G.foreign_4622, undefined, t78029, uint32_t(2)); })}; call(G.the_4620, undefined, t78028, uint32_t(2)); }), TX(2699), Value(Jround(kmh_39706)), TX(3365), (truthy(get(e_39704, NM(845), SITE(49316))) ? TX(3387) : TX(3388))}) : glue({TX(3352), Value(Jround(kmh_39706)), TX(3389), ({ const Value t78030[] = {get(car3_39705, NM(110), SITE(49317)), ({ const Value t78031[] = {e_39704, car3_39705}; call(G.foreign_4622, undefined, t78031, uint32_t(2)); })}; call(G.the_4620, undefined, t78030, uint32_t(2)); }), TX(2755), (truthy(get(e_39704, NM(845), SITE(49318))) ? TX(3390) : TX(3391))})), TX(2747)}; call(G.note_4676, undefined, t78027, uint32_t(3)); });
if (tot_39714) {
{
Value v_39721 = (truthy(get(car3_39705, NM(2082), SITE(49321))) ? Value(0.0) : ({ const Value t78032[] = {Value((num(get(({ Value t78033 = G.CARS4_4610; element(t78033, get(car3_39705, NM(110), SITE(49319))); }), NM(2006), SITE(49320))) * 0.12))}; call(G.round52_4600, undefined, t78032, uint32_t(1)); }));
(void)f4979(s2_39703, v_39721, TX(3240));
(void)({ const Value t78036 = ({ const Value t78034 = get(s2_39703, NM(1389), SITE(49322)); ({ const Value t78035[] = {Value(function(w5129, "", 1, {car3_39705}, 2))}; invoke(t78034, NM(52), SITE(49323), t78035, uint32_t(1)); }); }); set(s2_39703, NM(1389), t78036, SITE(49324)); t78036; });
(void)({ const bool t78038 = ({ const bool t78037 = true; set(e_39704, NM(1437), Value(t78037), SITE(49325)); t78037; }); set(e_39704, NM(926), Value(t78038), SITE(49326)); t78038; });
(void)({ const Value t78039 = notes_39707; ({ const Value t78040[] = {(truthy(get(car3_39705, NM(2082), SITE(49328))) ? (equal(get(car3_39705, NM(2082), SITE(49327)), TX(2453)) ? TX(3392) : TX(3393)) : glue({TX(3394), ({ const Value t78041[] = {v_39721}; call(G.money_4599, undefined, t78041, uint32_t(1)); }), TX(2794)}))}; invoke(t78039, NM(2), SITE(49329), t78040, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 155025
Value w5128(const Call& c) { (void)c;   const Value car3_39705 = c.fn->held_()[0];  Value x_39718 = c[0]; 
return Value(!equal(x_39718, car3_39705));
}
// south 155386
Value w5163(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39836 = c.fn->held_()[0];   
Value c2_39844 = element(({ const Value t78685 = get(s2_39836, NM(1389), SITE(50008)); ({ const Value t78686[] = {Value(function(w5164, "", 1, {s2_39836}, 2))}; invoke(t78685, NM(52), SITE(50009), t78686, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78687[] = {c2_39844, TX(3606)}; call(G.need2_4786, undefined, t78687, uint32_t(2)); });
(void)({ const Value t78688[] = {s2_39836, Value(G.SOUTH3_4661)}; call(G.cash_4789, undefined, t78688, uint32_t(2)); });
(void)f4979(s2_39836, Value((-G.SOUTH3_4661)), TX(40));
(void)({ const Value t78689[] = {s2_39836, Value(12.0)}; call(G.known2_4680, undefined, t78689, uint32_t(2)); });
Value q2_39845 = ({ const Value t78690[] = {s2_39836}; call(G.southern_4837, undefined, t78690, uint32_t(1)); });
double n3_39846 = 0.0; Value v_39847 = Value(0.0);
{ double k2_39849 = 0.0;
for (; (k2_39849 < 3.0); (k2_39849 = (k2_39849 + 1.0))) {
if (truthy(({ const Value t78692[] = {s2_39836, get(q2_39845, NM(221), SITE(50010))}; call(G.hit_4606, undefined, t78692, uint32_t(2)); }))) {
{
(n3_39846 = (n3_39846 + 1.0));
(void)(v_39847 = ({ Value t78696 = v_39847; add(t78696, ({ const Value t78693[] = {Value(({ Value t78695 = get(q2_39845, NM(861), SITE(50011)); (num(t78695) * num(({ const Value t78694[] = {s2_39836, Value(0.75), Value(1.25)}; call(G.between5_4605, undefined, t78694, uint32_t(3)); }))); }))}; call(G.round52_4600, undefined, t78693, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39847)) {
{
(void)f4980(s2_39836, v_39847, TX(3014), Value(false));
(void)({ const Value t78697[] = {s2_39836, glue({({ const Value t78698[] = {({ Value t78699 = listed({TX(2), TX(2397), TX(3607), TX(3608)}); element(t78699, n3_39846); })}; call(G.cap3_4673, undefined, t78698, uint32_t(1)); }), TX(3609), ((n3_39846 > 1.0) ? TX(494) : TX(2)), TX(3610), ({ const Value t78700[] = {v_39847}; call(G.money_4599, undefined, t78700, uint32_t(1)); }), TX(3611)}), TX(2779)}; call(G.note_4676, undefined, t78697, uint32_t(3)); });
}
}
for (Walk t78701(get(c2_39844, NM(1906), SITE(50012))); t78701.next();) { Value x_39850 = t78701.now();
(void)({ const bool t78702 = true; set(x_39850, NM(1890), Value(t78702), SITE(50013)); t78702; });
}
(void)({ const Value t78703[] = {s2_39836, TX(3612)}; call(G.note_4676, undefined, t78703, uint32_t(2)); });
return undefined;
}
// function 155456
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value j_39863 = c[0]; 
return Value((!truthy(({ const Value t78749 = G.GONE_4317; ({ const Value t78750[] = {get(j_39863, NM(110), SITE(50054))}; invoke(t78749, NM(57), SITE(50055), t78750, uint32_t(1)); }); })) && !truthy(({ const Value t78751 = G.GONE_4317; ({ const Value t78752[] = {({ Value t78754; t78754 = ({ const Value t78755 = get(j_39863, NM(928), SITE(50056)); if (t78755.none()) goto L78753; get(t78755, NM(110), SITE(50057)); }); L78753: t78754; })}; invoke(t78751, NM(57), SITE(50058), t78752, uint32_t(1)); }); }))));
}
// at14 158745
Value f5443(Value id_40838, Value P14_40796) { 
return element(get(P14_40796, NM(53), SITE(51543)), id_40838);
}
// function 159564
Value w5497(const Call& c) { (void)c;   const Value s2_40957 = c.fn->held_()[0];  Value p3_41014 = c[0]; 
(void)({ Value t81814 = ({ const Value t81813 = get(s2_40957, NM(2169), SITE(51910)); !t81813.none() ? t81813 : Value(0.0); }); f5218(p3_41014, t81814, made(SHAPE(877), {get(s2_40957, NM(2220), SITE(51911))})); });
return undefined;
}
// act4 159995
Value f5551(Value id_41116, Value c2_41117, Value ACTS3_41118) { Globals& G = *now_; 
Value G16_41119 = get(c2_41117, NM(425), SITE(52099)); Value me_41120 = ({ Obj* t82152 = object(3); copyInto(t82152, c2_41117); t82152->put(NM(907), TX(2873)); t82152->put(NM(1355), TX(4332)); Value{t82152}; });
Value own8_41121 = ({ const bool t82153 = !truthy(get(G16_41119, NM(1131), SITE(52100))); !t82153 ? Value(t82153) : f5322(id_41116, me_41120, ACTS3_41118); });
if (truthy(own8_41121)) {
return ({ const Value t82154[] = {own8_41121}; call(G.talk_5072, undefined, t82154, uint32_t(1)); });
}
if (truthy(({ const Value t82155 = get(G16_41119, NM(1131), SITE(52101)); truthy(t82155) ? t82155 : Value(!truthy(element(ACTS3_41118, id_41116))); }))) {
return (truthy(({ const Value t82156 = get(G16_41119, NM(1131), SITE(52102)); !truthy(t82156) ? t82156 : Value(equal(id_41116, TX(2735))); })) ? null : null);
}
Value a2_41122 = ({ const Value t82157 = ACTS3_41118; const Value t82158 = element(t82157, id_41116); ({ const Value t82159[] = {me_41120}; call(t82158, t82157, t82159, uint32_t(1)); }); });
return (truthy(get(a2_41122, NM(374), SITE(52105))) ? null : ({ const Value t82160[] = {({ const Value t82161[] = {a2_41122, ({ Value t82163; t82163 = ({ const Value t82164 = get(c2_41117, NM(551), SITE(52103)); if (t82164.none()) goto L82162; get(t82164, NM(447), SITE(52104)); }); L82162: t82163; })}; call(G.hired_5073, undefined, t82161, uint32_t(2)); })}; call(G.talk_5072, undefined, t82160, uint32_t(1)); }));
}
Value w5551(const Call& c) { (void)c;  return Value(f5551(c[0], c[1], c[2])); }
// caught 161130
Value f5692(Value c2_41547) { Globals& G = *now_; 
const Value t83035 = c2_41547; needObject(t83035); Value P14_41548 = get(t83035, NM(630), SITE(52641)); Value G16_41549 = get(t83035, NM(425), SITE(52642)); double hit2_41550 = 1.3; double len2_41553 = 13.6; Value d_41554 = ({ const Value t83036[] = {TX(4407), Value((num(get(G16_41549, NM(128), SITE(52643))) - 0.25)), made(SHAPE(918), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t83036, uint32_t(3)); });
(void)({ const Value t83045 = ({ const Value t83043 = ({ const Value t83041 = ({ const Value t83039 = ({ const Value t83037 = d_41554; ({ const Value t83038[] = {Value((num(get(G16_41549, NM(534), SITE(52644))) - 0.45)), Value(0.9)}; invoke(t83037, NM(916), SITE(52645), t83038, uint32_t(2)); }); }); ({ const Value t83040[] = {Value(1.0)}; invoke(t83039, NM(641), SITE(52646), t83040, uint32_t(1)); }); }); ({ const Value t83042[] = {TX(61), Value(0.8)}; invoke(t83041, NM(920), SITE(52647), t83042, uint32_t(2)); }); }); ({ const Value t83044[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83043, NM(920), SITE(52648), t83044, uint32_t(3)); }); }); invoke(t83045, NM(75), SITE(52649), nullptr, uint32_t(0)); });
return made(SHAPE(881), {Value(len2_41553), listed({Value(9.6)}), Value(function(w5695, "view", 1, {P14_41548, G16_41549}, 2)), Value(array()), listed({listed({Value(0.0), TX(4409), Value(0.0), Value(0.6), Value((hit2_41550 + 1.26))}), listed({Value((hit2_41550 + 0.02)), TX(4397), Value(5.0), Value(0.1), Value((hit2_41550 + 0.88))}), listed({Value((hit2_41550 + 0.02)), TX(4410), Value(4.0), Value(0.15)}), listed({Value((hit2_41550 + 0.9)), TX(3930), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5696, "at", 1, {P14_41548, G16_41549, Value(hit2_41550), d_41554}, 0))});
}
Value w5692(const Call& c) { (void)c;  return Value(f5692(c[0])); }
// ditched 161152
Value f5703(Value c2_41576) { 
const Value t83090 = c2_41576; needObject(t83090); Value P14_41577 = get(t83090, NM(630), SITE(52682)); Value G16_41578 = get(t83090, NM(425), SITE(52683)); Value X_41579 = get(P14_41577, NM(7), SITE(52684)); double len2_41580 = 13.0;

return made(SHAPE(881), {Value(len2_41580), listed({Value(6.8)}), Value(function(w5705, "view", 1, {P14_41577}, 2)), listed({listed({Value(2.6), TX(2769), TX(4419)}), listed({Value(8.6), TX(3308), TX(4420)})}), listed({listed({Value(0.1), TX(4414), Value(0.0), Value(0.5), Value(len2_41580)}), listed({Value(1.0), TX(4421), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4415), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1860), Value(0.0), Value(0.2), Value(len2_41580)})}), Value(function(w5706, "at", 1, {P14_41577, X_41579}, 0))});
}
Value w5703(const Call& c) { (void)c;  return Value(f5703(c[0])); }
// function 161853
Value w5854(const Call& c) { (void)c;   const Value id_42172 = c.fn->held_()[0]; const Value q2_42176 = c.fn->held_()[1];  Value l_42178 = c[0]; 
return (equal(element(l_42178, 2.0), id_42172) ? listed({element(l_42178, 0.0), element(l_42178, 1.0), q2_42176}) : l_42178);
}
// function 162613
Value w5869(const Call& c) { (void)c;   const Value R3_42237 = c.fn->held_()[0];  Value v_42246 = c[0]; Value i_42247 = c[1]; 
return Value((num(v_42246) - num(element(get(R3_42237, NM(794), SITE(53411)), i_42247))));
}
// function 164410
Value w5921(const Call& c) { (void)c;   const Value n3_42480 = c.fn->held_()[0];  Value c2_42493 = c[0]; 
return Value(!truthy(({ const Value t84786 = get(n3_42480, NM(1389), SITE(53800)); ({ const Value t84787[] = {Value(function(w5922, "", 1, {c2_42493}, 2))}; invoke(t84786, NM(55), SITE(53801), t84787, uint32_t(1)); }); })));
}
// at 164502
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42595 = c.fn->held_()[0]; const double B12_42598 = num(c.fn->held_()[1]); const double A3_42597 = num(c.fn->held_()[2]); const Value d_42592 = c.fn->held_()[3]; const Value P14_42593 = c.fn->held_()[4];  Value t_42601 = c[0]; 
Value o_42602 = made(SHAPE(1022), {TX(4417), add(a2_42595, Value(0.95)), Value((-1.0)), (less(t_42601, Value(B12_42598), 0) ? TX(920) : TX(919)), TX(4308), TX(4596), t_42601}); Value y_42603 = ({ Obj* t84891 = object(6); t84891->put(NM(907), TX(2873)); t84891->put(NM(7), a2_42595); t84891->put(NM(114), Value(1.0)); t84891->put(NM(113), (less(t_42601, Value(A3_42597), 0) ? TX(762) : (less(t_42601, Value((B12_42598 + 1.4)), 0) ? TX(61) : TX(674)))); t84891->put(NM(122), t_42601); copyInto(t84891, (less(t_42601, Value((B12_42598 + 1.4)), 1) ? made(SHAPE(104), {TX(623)}) : Value(0.0))); Value{t84891}; });
(void)({ const Value t84892 = ((less(t_42601, Value(B12_42598), 1) && less(t_42601, Value((B12_42598 + 1.4)), 0)) ? made(SHAPE(903), {Value((0.16 * Jmax(0.0, std::sin(((num(t_42601) - B12_42598) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_42603, NM(630), t84892, SITE(53875)); t84892; });
if (!truthy(get(y_42603, NM(630), SITE(53876)))) {
(void)eraseName(y_42603, NM(630));
}
if ((less(t_42601, Value(B12_42598), 1) && less(t_42601, Value((B12_42598 + 1.4)), 0))) {
(void)({ const Value t84893 = made(SHAPE(903), {Value((0.16 * Jmax(0.0, std::sin((((num(t_42601) - B12_42598) * 6.0) - 2.0)))))}); set(o_42602, NM(630), t84893, SITE(53877)); t84893; });
}
return ({ Obj* t84894 = object(4); t84894->put(NM(928), Value(object())); copyInto(t84894, (truthy(({ const Value t84895[] = {t_42601, Value(A3_42597), Value(B12_42598)}; call(G.on11_5254, undefined, t84895, uint32_t(3)); })) ? made(SHAPE(1023), {Value(1.0), Value(array())}) : made(SHAPE(1024), {listed({o_42602, y_42603})}))); t84894->put(NM(179), made(SHAPE(1015), {({ const Value t84896[] = {get(d_42592, NM(2047), SITE(53878))}; call(G.sec6_5261, undefined, t84896, uint32_t(1)); }), Value(0.0)})); t84894->put(NM(359), (truthy(({ const Value t84897[] = {t_42601, Value(A3_42597), Value(B12_42598)}; call(G.on11_5254, undefined, t84897, uint32_t(3)); })) ? listed({Value(function(w5951, "", 1, {P14_42593, d_42592, t_42601, Value(A3_42597)}, 2))}) : (less(t_42601, Value(B12_42598), 1) ? listed({Value(function(w5952, "", 1, {t_42601, Value(B12_42598), a2_42595}, 2))}) : Value(array())))); Value{t84894}; });
}
// function 172510
Value w6014(const Call& c) { (void)c;   const Value d_42870 = c.fn->held_()[0];  Value r_42877 = c[0]; Value k_42878 = c[1]; 
return Value((((num(element(get(d_42870, NM(1), SITE(54403)), k_42878)) * num(r_42877)) * M_PI) / 30000.0));
}
// function 173183
Value w6047(const Call& c) { (void)c;   Box* id_42990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42988 = c.fn->held_()[1]; Box* box10_42991 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_42989 = c.fn->held_()[3]; const Value set7_42992 = c.fn->held_()[4];  Value e_43000 = c[0]; 
(void)({ const Value t86046 = e_43000; invoke(t86046, NM(2354), SITE(54972), nullptr, uint32_t(0)); });
(void)(id_42990->v = get(e_43000, NM(2355), SITE(54973)));
(void)(box10_42991->v = Value(({ Value t86048 = get(e_43000, NM(2350), SITE(54974)); less(t86048, get(({ const Value t86047 = el2_42988; invoke(t86047, NM(11), SITE(54975), nullptr, uint32_t(0)); }), NM(1864), SITE(54976)), 0); })));
{ try {
(void)({ const Value t86050 = el2_42988; ({ const Value t86051[] = {id_42990->v}; invoke(t86050, NM(2356), SITE(54977), t86051, uint32_t(1)); }); });
}
 catch (Thrown& t86049) { (void)t86049; 
} }
(void)f6046(e_43000, el2_42988, key7_42989, box10_42991, set7_42992);
return undefined;
}
// at 447
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_43280 = c[0]; Value v_43281 = c[1]; Value span7_43282 = c[2]; Value dec_43283 = c[3]; Value t87755 = c[4]; if (t87755.undef()) t87755 = ({ const Value t87756 = global(NM(1026), SITE(56880)); invoke(t87756, NM(937), SITE(56881), nullptr, uint32_t(0)); }); Value now4_43284 = t87755; 
double unit3_43285 = Jpow(10.0, (-num(dec_43283)));
Value o_43286 = element(get(self, NM(235), SITE(56882)), k_43280);
if (((!truthy(o_43286) || ((num(now4_43284) - num(get(o_43286, NM(122), SITE(56883)))) > 400.0)) || less(now4_43284, get(o_43286, NM(122), SITE(56884)), 0))) {
(void)(o_43286 = ({ Value t87760 = get(self, NM(235), SITE(56886)); ({ const Value t87759 = made(SHAPE(1078), {v_43281, Value(0.0), Value(0.0), v_43281, now4_43284, Value(num(({ const Value t87757 = v_43281; ({ const Value t87758[] = {dec_43283}; invoke(t87757, NM(174), SITE(56885), t87758, uint32_t(1)); }); }))), Value(0.0)}); put(t87760, k_43280, t87759); t87759; }); }));
}
double dt_43287 = ((num(now4_43284) - num(get(o_43286, NM(122), SITE(56887)))) / 1000.0);
if ((dt_43287 > 0.0)) {
{
double step4_43289 = (num(v_43281) - num(get(o_43286, NM(1628), SITE(56888))));
(void)({ const Value t87761 = o_43286; const Value t87763 = get(t87761, NM(217), SITE(56889)); const Value t87764 = add(t87763, Value(({ double t87765 = ((step4_43289 / dt_43287) - num(get(o_43286, NM(217), SITE(56890)))); (t87765 * f6158(Value(2.2), dt_43287)); }))); set(t87761, NM(217), t87764, SITE(56891)); t87764; });
(void)({ const Value t87766 = o_43286; const Value t87768 = get(t87766, NM(115), SITE(56892)); const Value t87769 = add(t87768, Value(({ double t87772 = ({ double t87771 = ({ double t87770 = std::fabs((step4_43289 - (num(get(o_43286, NM(217), SITE(56893))) * dt_43287))); Jmin(t87770, (num(span7_43282) * 0.1)); }); (t87771 - num(get(o_43286, NM(115), SITE(56894)))); }); (t87772 * f6158(Value(0.6), dt_43287)); }))); set(t87766, NM(115), t87769, SITE(56895)); t87769; });
double real3_43290 = Jmax(0.0, ({ double t87773 = std::fabs(num(get(o_43286, NM(217), SITE(56896)))); (t87773 - ((num(get(o_43286, NM(115), SITE(56897))) * 0.25) / dt_43287)); }));
double go4_43291 = ((Jsign(num(get(o_43286, NM(217), SITE(56898)))) * real3_43290) * dt_43287); double left_43292 = (num(v_43281) - num(get(o_43286, NM(7), SITE(56899))));
if (((go4_43291 * left_43292) > 0.0)) {
(void)({ const Value t87774 = o_43286; const Value t87776 = get(t87774, NM(7), SITE(56900)); const Value t87777 = add(t87776, Value(((std::fabs(go4_43291) < std::fabs(left_43292)) ? go4_43291 : left_43292))); set(t87774, NM(7), t87777, SITE(56901)); t87777; });
}
(void)({ const Value t87778 = o_43286; const Value t87780 = get(t87778, NM(7), SITE(56902)); const Value t87781 = add(t87780, Value(({ double t87783 = (num(v_43281) - num(get(o_43286, NM(7), SITE(56903)))); (t87783 * f6158(({ Value t87782 = get(self, NM(2463), SITE(56904)); add(t87782, Value(((num(get(self, NM(2464), SITE(56905))) * real3_43290) / num(span7_43282)))); }), dt_43287)); }))); set(t87778, NM(7), t87781, SITE(56906)); t87781; });
(void)({ const Value t87784 = v_43281; set(o_43286, NM(1628), t87784, SITE(56907)); t87784; });
(void)({ const Value t87785 = now4_43284; set(o_43286, NM(122), t87785, SITE(56908)); t87785; });
}
}
if ((less(now4_43284, get(o_43286, NM(494), SITE(56909)), 3) && ({ double t87787 = std::fabs(({ Value t87786 = get(o_43286, NM(7), SITE(56910)); (num(t87786) - num(get(o_43286, NM(329), SITE(56911)))); })); (t87787 > Jmax((unit3_43285 * 0.7), (num(get(o_43286, NM(115), SITE(56912))) * 0.8))); }))) {
{
(void)({ Value t87791 = o_43286; ({ const double t87790 = num(({ const Value t87788 = get(o_43286, NM(7), SITE(56913)); ({ const Value t87789[] = {dec_43283}; invoke(t87788, NM(174), SITE(56914), t87789, uint32_t(1)); }); })); set(t87791, NM(329), Value(t87790), SITE(56915)); t87790; }); });
(void)({ Value t87793 = o_43286; ({ const Value t87792 = add(now4_43284, get(self, NM(304), SITE(56916))); set(t87793, NM(494), t87792, SITE(56917)); t87792; }); });
}
}
return get(o_43286, NM(329), SITE(56918));
}
// clear 833
Value w6217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t88257(({ Arr* t88258 = array(4); spread(t88258, get(self, NM(442), SITE(57333))); t88258->push(TX(1211)); t88258->push(TX(1356)); t88258->push(TX(5035)); Value{t88258}; })); t88257.next();) { Value k_43528 = t88257.now();
(void)({ Value t88261 = get(self, NM(2472), SITE(57336)); ({ const Value t88260 = ({ const Value t88259[] = {get(self, NM(115), SITE(57334))}; construct(global(NM(510), SITE(57335)), t88259, uint32_t(1)); }); put(t88261, k_43528, t88260); t88260; }); });
}
(void)({ const double t88262 = 0.0; set(self, NM(110), Value(t88262), SITE(57337)); t88262; });
return undefined;
}
// function 2621
Value w6382(const Call& c) { (void)c;   const Value p_44592 = c.fn->held_()[0];  const Value t90914 = listOf(c[0]); Value c2_44605 = element(t90914, 0.0); Value on13_44606 = element(t90914, 1.0); Value i_44607 = c[1]; 
Value X_44608 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44607); Value y_44609 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44607);
(void)({ const Value t90915 = p_44592; ({ const Value t90916[] = {X_44608, y_44609, Value(4.0), (truthy(on13_44606) ? c2_44605 : TX(5651))}; invoke(t90915, NM(231), SITE(58986), t90916, uint32_t(4)); }); });
(void)({ const Value t90917 = p_44592; ({ const Value t90918[] = {X_44608, y_44609, Value(4.0), Value(0.7), TX(5559)}; invoke(t90917, NM(47), SITE(58987), t90918, uint32_t(5)); }); });
return undefined;
}
// function 4177
Value w6483(const Call& c) { (void)c;   const Value g_45276 = c.fn->held_()[0];  Value s2_45277 = c[0]; 
return ({ const Value t92227 = g_45276; ({ Arr* t92228 = array(1); spread(t92228, s2_45277); const Value t92228r = invoke(t92227, NM(43), SITE(59784), t92228->a, uint32_t(t92228->n)); keep(t92228); t92228r; }); });
}
// live 4630
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45584 = c[0]; Value S37_45585 = c[1]; Value D9_45586 = c[2]; Value v_45587 = c[3]; 
(void)({ const Value t92901 = p_45584; ({ const Value t92902[] = {get(v_45587, NM(35), SITE(60226)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92903 = v_45587; ({ const Value t92904[] = {TX(5823), TX(5824)}; invoke(t92903, NM(239), SITE(60227), t92904, uint32_t(2)); }); }), ({ Obj* t92905 = object(2); copyInto(t92905, G.SQUARE_129); t92905->put(NM(2458), Value(27.0)); Value{t92905}; })}; invoke(t92901, NM(2503), SITE(60228), t92902, uint32_t(6)); }); });
(void)({ const Value t92906 = p_45584; ({ const Value t92907[] = {get(v_45587, NM(897), SITE(60229)), Value(32.5), Value(19.5), Value(12.0), TX(5815), ({ Obj* t92908 = object(3); copyInto(t92908, G.SQUARE_129); t92908->put(NM(122), Value(0.15)); t92908->put(NM(2458), Value(37.0)); Value{t92908}; })}; invoke(t92906, NM(2503), SITE(60230), t92907, uint32_t(6)); }); });
(void)({ const Value t92909 = p_45584; ({ const Value t92910[] = {get(v_45587, NM(2512), SITE(60231)), Value(55.0), Value(37.0), Value(7.6), TX(5825), made(SHAPE(1152), {Value(700.0), Value(20.0)})}; invoke(t92909, NM(37), SITE(60232), t92910, uint32_t(6)); }); });
(void)({ const Value t92911 = p_45584; ({ const Value t92912[] = {Value(0.0), Value(1.0), ({ const Value t92913 = p_45584; ({ const Value t92914[] = {S37_45585, get(v_45587, NM(0), SITE(60233))}; invoke(t92913, NM(1383), SITE(60234), t92914, uint32_t(2)); }); }), TX(5171), Value(79.0), Value(6.0), TX(5817), Value(14.0)}; invoke(t92911, NM(549), SITE(60235), t92912, uint32_t(8)); }); });
(void)({ const Value t92915 = p_45584; ({ const Value t92916[] = {Value(0.0), Value(1.0), Value(12.0), TX(5826)}; invoke(t92915, NM(231), SITE(60236), t92916, uint32_t(4)); }); });
(void)({ const Value t92917 = p_45584; ({ const Value t92918[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5827)}; invoke(t92917, NM(47), SITE(60237), t92918, uint32_t(5)); }); });
return undefined;
}
// back 5326
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45864 = c[0]; Value S37_45865 = c[1]; 
Value x_45866 = get(p_45864, NM(7), SITE(60896));
Box* s2_45867 = box(Value(9.0));
Value edge5_45869 = Value(array());

(void)f6601((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_45869, s2_45867);
(void)f6601(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_45869, s2_45867);
(void)f6601(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_45869, s2_45867);
(void)f6601((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_45869, s2_45867);
(void)({ const Value t93980 = p_45864; ({ const Value t93981[] = {({ const Value t93982 = edge5_45869; ({ const Value t93983[] = {Value(function(w6602, "", 2, {}, 2))}; invoke(t93982, NM(16), SITE(60897), t93983, uint32_t(1)); }); }), Value(0.0), TX(6040)}; invoke(t93980, NM(278), SITE(60898), t93981, uint32_t(3)); }); });
(void)({ const Value t93984 = p_45864; ({ const Value t93985[] = {edge5_45869, Value(0.0), TX(6041)}; invoke(t93984, NM(278), SITE(60899), t93985, uint32_t(3)); }); });
(void)({ const Value t93986 = x_45866; invoke(t93986, NM(31), SITE(60900), nullptr, uint32_t(0)); });
(void)({ const Value t93987 = x_45866; invoke(t93987, NM(290), SITE(60901), nullptr, uint32_t(0)); });
{ double i_45881 = (-100.0);
for (; (i_45881 < 100.0); (void)(i_45881 = (i_45881 + 7.0))) {
(void)({ const Value t93989 = p_45864; ({ const Value t93990[] = {TX(6042), Value(1.6), Value((-115.0)), Value(i_45881), Value(115.0), Value((i_45881 + 2.0))}; invoke(t93989, NM(48), SITE(60902), t93990, uint32_t(6)); }); });
} }
(void)({ const Value t93991 = p_45864; ({ const Value t93992[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6043)}; invoke(t93991, NM(82), SITE(60903), t93992, uint32_t(6)); }); });
(void)({ const Value t93993 = x_45866; invoke(t93993, NM(38), SITE(60904), nullptr, uint32_t(0)); });
for (Walk t93994(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t93994.next();) { const Value t93995 = listOf(t93994.now()); Value a2_45882 = element(t93995, 0.0); Value b_45883 = element(t93995, 1.0); Value r_45884 = element(t93995, 2.0);
{
(void)({ const Value t93996 = x_45866; invoke(t93996, NM(31), SITE(60905), nullptr, uint32_t(0)); });
(void)({ const Value t93997 = x_45866; ({ const Value t93998[] = {a2_45882, b_45883}; invoke(t93997, NM(180), SITE(60906), t93998, uint32_t(2)); }); });
(void)({ const Value t93999 = x_45866; ({ const Value t94000[] = {r_45884}; invoke(t93999, NM(553), SITE(60907), t94000, uint32_t(1)); }); });
(void)({ const Value t94001 = p_45864; ({ const Value t94002[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6044), TX(6045), Value(0.8)}; invoke(t94001, NM(82), SITE(60908), t94002, uint32_t(8)); }); });
(void)({ const Value t94003 = x_45866; invoke(t94003, NM(38), SITE(60909), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94004 = TX(82); set(x_45866, NM(157), t94004, SITE(60910)); t94004; });
(void)({ const Value t94005 = p_45864; ({ const Value t94006[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3853), ({ const Value t94007 = p_45864; ({ const Value t94008[] = {S37_45865, Value(0.0)}; invoke(t94007, NM(1383), SITE(60911), t94008, uint32_t(2)); }); }), ({ const Value t94009 = p_45864; ({ const Value t94010[] = {S37_45865, get(S37_45865, NM(288), SITE(60912))}; invoke(t94009, NM(1383), SITE(60913), t94010, uint32_t(2)); }); })}; invoke(t94005, NM(47), SITE(60914), t94006, uint32_t(7)); }); });
(void)({ const Value t94011 = TX(666); set(x_45866, NM(157), t94011, SITE(60915)); t94011; });
(void)({ const Value t94012 = p_45864; ({ const Value t94013[] = {S37_45865, Value(76.0), made(SHAPE(1149), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6046), TX(6046), Value(0.0)}), TX(6047)})}; invoke(t94012, NM(2504), SITE(60916), t94013, uint32_t(3)); }); });
(void)({ const Value t94014 = p_45864; ({ const Value t94015[] = {S37_45865, Value(53.0), Value(17.0), TX(6046), made(SHAPE(1108), {made(SHAPE(1173), {Value(0.62), Value(0.13), Value(0.9), TX(82), Value(0.07)}), TX(6047)})}; invoke(t94014, NM(2505), SITE(60917), t94015, uint32_t(5)); }); });
(void)({ const Value t94016 = TX(6047); set(x_45866, NM(158), t94016, SITE(60918)); t94016; });
(void)({ const double t94017 = 2.4; set(x_45866, NM(162), Value(t94017), SITE(60919)); t94017; });
(void)({ const Value t94018 = x_45866; invoke(t94018, NM(159), SITE(60920), nullptr, uint32_t(0)); });
Value A3_45871 = ({ const Value t94019 = p_45864; ({ const Value t94020[] = {S37_45865, get(S37_45865, NM(1095), SITE(60921))}; invoke(t94019, NM(1383), SITE(60922), t94020, uint32_t(2)); }); }); Value Z6_45872 = ({ const Value t94021 = p_45864; ({ const Value t94022[] = {S37_45865, get(S37_45865, NM(288), SITE(60923))}; invoke(t94021, NM(1383), SITE(60924), t94022, uint32_t(2)); }); });
{ double i_45885 = 0.0;
for (; (i_45885 <= 22.0); (i_45885 = (i_45885 + 1.0))) {
{
Value q2_45886 = ({ const Value t94024[] = {A3_45871, Z6_45872, Value((i_45885 / 22.0))}; call(G.mix_98, undefined, t94024, uint32_t(3)); }); double k_45887 = (truthy(double(i32(i_45885) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t94025 = x_45866; ({ const Value t94026[] = {Value(((-2.0) + (std::cos(num(q2_45886)) * k_45887))), Value(((-8.0) + (std::sin(num(q2_45886)) * k_45887)))}; invoke(t94025, NM(165), SITE(60925), t94026, uint32_t(2)); }); });
}
} }
(void)({ const Value t94027 = x_45866; invoke(t94027, NM(163), SITE(60926), nullptr, uint32_t(0)); });
(void)({ const Value t94028 = p_45864; ({ const Value t94029[] = {add(TX(6048), get(S37_45865, NM(2506), SITE(60927))), Value((-2.0)), Value(34.0), Value(10.5), TX(6049), made(SHAPE(1151), {TX(4616), Value(700.0), Value(62.0)})}; invoke(t94028, NM(37), SITE(60928), t94029, uint32_t(6)); }); });
for (Walk t94030(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6050)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6051)})})); t94030.next();) { const Value t94031 = listOf(t94030.now()); Value a2_45888 = element(t94031, 0.0); Value b_45889 = element(t94031, 1.0); Value w_45890 = element(t94031, 2.0); Value h4_45891 = element(t94031, 3.0); Value r_45892 = element(t94031, 4.0); Value c2_45893 = element(t94031, 5.0);
{
(void)({ const Value t94032 = x_45866; invoke(t94032, NM(31), SITE(60929), nullptr, uint32_t(0)); });
(void)({ const Value t94033 = x_45866; ({ const Value t94034[] = {a2_45888, b_45889}; invoke(t94033, NM(180), SITE(60930), t94034, uint32_t(2)); }); });
(void)({ const Value t94035 = x_45866; ({ const Value t94036[] = {r_45892}; invoke(t94035, NM(553), SITE(60931), t94036, uint32_t(1)); }); });
(void)({ const Value t94037 = p_45864; ({ const Value t94038[] = {Value((((-num(w_45890)) / 2.0) + 1.5)), Value((((-num(h4_45891)) / 2.0) + 2.5)), w_45890, h4_45891, Value(0.0), TX(6052)}; invoke(t94037, NM(82), SITE(60932), t94038, uint32_t(6)); }); });
(void)({ const Value t94039 = p_45864; ({ const Value t94040[] = {Value(((-num(w_45890)) / 2.0)), Value(((-num(h4_45891)) / 2.0)), w_45890, h4_45891, Value(0.0), c2_45893}; invoke(t94039, NM(82), SITE(60933), t94040, uint32_t(6)); }); });
(void)({ const Value t94041 = x_45866; invoke(t94041, NM(38), SITE(60934), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t94042 = p_45864; ({ const Value t94043[] = {TX(6053), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t94042, NM(48), SITE(60935), t94043, uint32_t(10)); }); });
(void)({ const Value t94044 = p_45864; ({ const Value t94045[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6053)}; invoke(t94044, NM(82), SITE(60936), t94045, uint32_t(6)); }); });
return undefined;
}
// live 5557
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45978 = c[0]; Value S37_45979 = c[1]; Value D9_45980 = c[2]; Value v_45981 = c[3]; 
Value t_45982 = get(v_45981, NM(122), SITE(61092)); Value V3_45983 = ({ const Value t94302 = self; ({ const Value t94303[] = {D9_45980}; invoke(t94302, NM(2201), SITE(61093), t94303, uint32_t(1)); }); }); Value R3_45984 = TX(6096);
for (Walk t94304(listed({listed({Value((-74.0)), ({ const Value t94306[] = {t_45982}; call(G.water_116, undefined, t94306, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94307[] = {t_45982, D9_45980}; call(G.fuel_117, undefined, t94307, uint32_t(2)); })})})); t94304.next();) { const Value t94305 = listOf(t94304.now()); Value m3_45985 = element(t94305, 0.0); Value f3_45986 = element(t94305, 1.0);
{
Value w_45987 = ({ const Value t94308[] = {Value((212.0 - (64.0 * num(({ const Value t94309[] = {f3_45986, Value((-0.02)), Value(1.02)}; call(G.clamp2_96, undefined, t94309, uint32_t(3)); })))))}; call(G.clk_97, undefined, t94308, uint32_t(1)); }); double c2_45988 = std::cos(num(w_45987)); double s2_45989 = std::sin(num(w_45987));
(void)({ const Value t94310 = p_45978; ({ const Value t94311[] = {R3_45984, Value(2.0), add(m3_45985, Value((c2_45988 * 59.0))), Value((s2_45989 * 59.0)), add(m3_45985, Value((c2_45988 * 51.0))), Value((s2_45989 * 51.0))}; invoke(t94310, NM(48), SITE(61094), t94311, uint32_t(6)); }); });
}
}
(void)({ const Value t94312 = p_45978; ({ const Value t94313[] = {get(v_45981, NM(35), SITE(61095)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t94314 = v_45981; ({ const Value t94315[] = {TX(6088), TX(1566)}; invoke(t94314, NM(239), SITE(61096), t94315, uint32_t(2)); }); }), made(SHAPE(1152), {Value(600.0), Value(26.0)})}; invoke(t94312, NM(37), SITE(61097), t94313, uint32_t(6)); }); });
(void)({ const Value t94316[] = {p_45978, get(v_45981, NM(897), SITE(61098)), Value(74.0), Value(27.0), Value(17.0), TX(6088), Value(34.0)}; call(G.num2_133, undefined, t94316, uint32_t(7)); });
(void)({ const Value t94322 = listed({listed({TX(5466), ({ const Value t94317 = get(v_45981, NM(101), SITE(61099)); !truthy(t94317) ? t94317 : Value(!truthy(get(t_45982, NM(2317), SITE(61100)))); })}), listed({TX(5466), ({ const Value t94320 = ({ const Value t94318 = get(v_45981, NM(101), SITE(61101)); !truthy(t94318) ? t94318 : get(t_45982, NM(2317), SITE(61102)); }); !truthy(t94320) ? t94320 : Value(less(({ const Value t94319 = get(t_45982, NM(2476), SITE(61103)); truthy(t94319) ? t94319 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t94321 = get(v_45981, NM(101), SITE(61104)); !truthy(t94321) ? t94321 : Value(!!truthy(get(t_45982, NM(2517), SITE(61105)))); })})}); ({ const Value t94323[] = {Value(function(w6615, "", 2, {p_45978}, 2))}; invoke(t94322, NM(21), SITE(61106), t94323, uint32_t(1)); }); });
for (Walk t94324(listed({listed({Value((-74.0)), ({ const Value t94326 = p_45978; ({ const Value t94327[] = {S37_45979, get(v_45981, NM(0), SITE(61107))}; invoke(t94326, NM(1383), SITE(61108), t94327, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t94328 = p_45978; ({ const Value t94329[] = {V3_45983, Value(({ Value t94330 = get(v_45981, NM(1824), SITE(61109)); (num(t94330) * num(get(G.U_21, NM(135), SITE(61110)))); }))}; invoke(t94328, NM(1383), SITE(61111), t94329, uint32_t(2)); }); })})})); t94324.next();) { const Value t94325 = listOf(t94324.now()); Value m3_45993 = element(t94325, 0.0); Value w_45994 = element(t94325, 1.0);
{
(void)({ const Value t94331 = p_45978; ({ const Value t94332[] = {m3_45993, Value(0.0), w_45994, TX(5171), Value(55.0), Value(3.6), R3_45984, Value(0.0)}; invoke(t94331, NM(549), SITE(61112), t94332, uint32_t(8)); }); });
(void)({ const Value t94333 = p_45978; ({ const Value t94334[] = {m3_45993, Value(0.0), Value(10.0), TX(5202)}; invoke(t94333, NM(231), SITE(61113), t94334, uint32_t(4)); }); });
(void)({ const Value t94335 = p_45978; ({ const Value t94336[] = {m3_45993, Value(0.0), Value(10.0), Value(0.9), TX(6097)}; invoke(t94335, NM(47), SITE(61114), t94336, uint32_t(5)); }); });
}
}
return undefined;
}
// V 6928
Value w6770(const Call& c) { (void)c;     Value x_46661 = c[0]; Value y_46662 = c[1]; Value r_46663 = c[2]; Value o_46664 = c[3]; 
return ({ Obj* t96196 = object(5); t96196->put(NM(135), TX(5097)); t96196->put(NM(7), x_46661); t96196->put(NM(8), y_46662); t96196->put(NM(126), r_46663); copyInto(t96196, o_46664); Value{t96196}; });
}
// tint 7668
Value w6855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47017 = c[0]; Value b_47018 = c[1]; Value f3_47019 = c[2]; 
(void)({ const Value t96919 = get(self, NM(171), SITE(63306)); ({ const Value t96920[] = {Value(function(w6856, "", 2, {a2_47017, b_47018, f3_47019}, 2))}; invoke(t96919, NM(21), SITE(63307), t96920, uint32_t(1)); }); });
return undefined;
}
// now 7980
Value w6884(const Call& c) { (void)c;      
return ({ const Value t97468 = global(NM(1026), SITE(63852)); invoke(t97468, NM(937), SITE(63853), nullptr, uint32_t(0)); });
}
// bank 12523
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value sd_48906 = c[0]; Value X_48907 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t101057[] = {sd_48906, Value(1428.0), Value((num(X_48907) / 1900.0))}; call(G.noise_225, undefined, t101057, uint32_t(3)); })))));
}
// on13 12626
Value f7236(double y_48951, double u_48952, Value hue3_48953, Box* g_48947, Value css12_48938, Value mixc16_48939, Value b_48949, double k_48948, Value v_48940) { 
return ({ const Value t101195 = g_48947->v; ({ const Value t101196[] = {Value(y_48951), ({ const Value t101197[] = {({ const Value t101198[] = {b_48949, ({ const Value t101199 = hue3_48953; ({ const Value t101200[] = {Value(function(w7237, "", 1, {Value(k_48948)}, 2))}; invoke(t101199, NM(16), SITE(66622), t101200, uint32_t(1)); }); }), Value((u_48952 * num(v_48940)))}; call(mixc16_48939, undefined, t101198, uint32_t(3)); })}; call(css12_48938, undefined, t101197, uint32_t(1)); })}; invoke(t101195, NM(43), SITE(66623), t101196, uint32_t(2)); }); });
}
// football 14329
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49740 = c[0]; Value q2_49741 = c[1]; Value T4_49742 = c[2]; 
const Value t103283 = K_49740; needObject(t103283); Value c2_49743 = get(t103283, NM(128), SITE(68103));
{ double j_49747 = 0.0;
for (; (j_49747 < 7.0); (j_49747 = (j_49747 + 1.0))) {
{
Value a2_49748 = ({ const Value t103285[] = {K_49740, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103286 = T4_49742; ({ const Value t103287[] = {Value(j_49747)}; invoke(t103286, NM(126), SITE(68104), t103287, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103288 = T4_49742; ({ const Value t103289[] = {Value((j_49747 + 9.0))}; invoke(t103288, NM(126), SITE(68105), t103289, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103285, uint32_t(5)); });
(void)({ const Value t103290 = K_49740; ({ const Value t103291[] = {({ Value t103293 = ({ Value t103292 = get(q2_49741, NM(77), SITE(68106)); add(t103292, Value(((j_49747 - 3.0) * 5.0))); }); add(t103293, get(a2_49748, NM(7), SITE(68107))); }), get(q2_49741, NM(108), SITE(68108)), ({ const Value t103294[] = {K_49740, ({ Value t103295 = get(q2_49741, NM(110), SITE(68109)); add(t103295, Value(j_49747)); }), made(SHAPE(1252), {Value((num(get(a2_49748, NM(80), SITE(68110))) * 6.0)), get(a2_49748, NM(114), SITE(68111)), (truthy(double(i32(j_49747) & i32(1.0))) ? TX(6532) : TX(6533)), Value(0.72)})}; call(G.kid_555, undefined, t103294, uint32_t(3)); })}; invoke(t103290, NM(125), SITE(68112), t103291, uint32_t(3)); }); });
}
} }
double u_49744 = Jmod((num(get(K_49740, NM(123), SITE(68113))) * 0.35), 1.0); const Value t103299 = listOf(({ const Value t103296 = T4_49742; ({ const Value t103297[] = {({ Value t103298 = get(q2_49741, NM(77), SITE(68114)); add(t103298, Value((std::sin((num(get(K_49740, NM(123), SITE(68115))) * 0.5)) * 13.0))); })}; invoke(t103296, NM(53), SITE(68116), t103297, uint32_t(1)); }); })); Value x_49745 = element(t103299, 0.0); Value y_49746 = element(t103299, 1.0);
(void)({ const Value t103302 = ({ const Value t103300 = T4_49742; ({ const Value t103301[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103300, NM(161), SITE(68117), t103301, uint32_t(1)); }); }); set(c2_49743, NM(25), t103302, SITE(68118)); t103302; });
(void)({ const Value t103303 = c2_49743; invoke(t103303, NM(159), SITE(68119), nullptr, uint32_t(0)); });
(void)({ const Value t103304 = c2_49743; ({ const Value t103305[] = {x_49745, Value((num(y_49746) - ((0.12 + ((2.2 * u_49744) * (1.0 - u_49744))) * num(get(T4_49742, NM(235), SITE(68120)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49742, NM(235), SITE(68121)))))), Value(0.0), Value(G.TAU11_537)}; invoke(t103304, NM(175), SITE(68122), t103305, uint32_t(5)); }); });
(void)({ const Value t103306 = c2_49743; invoke(t103306, NM(161), SITE(68123), nullptr, uint32_t(0)); });
for (Walk t103307(listed({Value((-20.0)), Value(20.0)})); t103307.next();) { Value e_49749 = t103307.now();
{
const Value t103310 = listOf(({ const Value t103308 = T4_49742; ({ const Value t103309[] = {add(get(q2_49741, NM(77), SITE(68124)), e_49749)}; invoke(t103308, NM(53), SITE(68125), t103309, uint32_t(1)); }); })); Value gx_49750 = element(t103310, 0.0); Value gy_49751 = element(t103310, 1.0);
(void)({ const Value t103313 = ({ const Value t103311 = T4_49742; ({ const Value t103312[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103311, NM(161), SITE(68126), t103312, uint32_t(1)); }); }); set(c2_49743, NM(158), t103313, SITE(68127)); t103313; });
(void)({ const double t103314 = 1.0; set(c2_49743, NM(162), Value(t103314), SITE(68128)); t103314; });
(void)({ const Value t103315 = c2_49743; invoke(t103315, NM(159), SITE(68129), nullptr, uint32_t(0)); });
(void)({ const Value t103316 = c2_49743; ({ const Value t103317[] = {gx_49750, gy_49751}; invoke(t103316, NM(166), SITE(68130), t103317, uint32_t(2)); }); });
(void)({ const Value t103318 = c2_49743; ({ const Value t103319[] = {gx_49750, Value((num(gy_49751) - (2.0 * num(get(T4_49742, NM(235), SITE(68131))))))}; invoke(t103318, NM(165), SITE(68132), t103319, uint32_t(2)); }); });
(void)({ const Value t103320 = c2_49743; ({ const Value t103321[] = {add(gx_49750, Value(((Jsign(num(e_49749)) * 1.2) * num(get(T4_49742, NM(235), SITE(68133)))))), gy_49751}; invoke(t103320, NM(165), SITE(68134), t103321, uint32_t(2)); }); });
(void)({ const Value t103322 = c2_49743; invoke(t103322, NM(163), SITE(68135), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf 15041
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value name_50032 = c[0]; Value t104385 = c[1]; if (t104385.undef()) t104385 = Value(0.0); Value seed2_50033 = t104385; 
return ({ const Value t104393 = ({ Value t104387; t104387 = ({ const Value t104390 = ({ const Value t104388 = G.KIND4_566; ({ const Value t104389[] = {Value(function(w7394, "", 1, {name_50032}, 2))}; invoke(t104388, NM(355), SITE(68957), t104389, uint32_t(1)); }); }); if (t104390.none()) goto L104386; element(t104390, 1.0); }); L104386: t104387; }); truthy(t104393) ? t104393 : ({ Value t104392 = G.ALL_567; element(t104392, double(i32((num(({ const Value t104391[] = {seed2_50033, Value(71.0)}; call(G.hash_224, undefined, t104391, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 16402
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value K_50772 = c[0]; Value i_50773 = c[1]; Value T4_50774 = c[2]; 
Value y_50775 = ({ const Value t106675 = K_50772; ({ const Value t106676[] = {Value(0.0), get(i_50773, NM(108), SITE(70316))}; invoke(t106675, NM(297), SITE(70317), t106676, uint32_t(2)); }); });
if (less(y_50775, get(K_50772, NM(294), SITE(70318)), 1)) {
return undefined;
}
double k_50776 = double(i32((num(({ const Value t106677 = T4_50774; ({ const Value t106678[] = {Value(1.0)}; invoke(t106677, NM(126), SITE(70319), t106678, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50777 = (less(({ const Value t106679 = T4_50774; ({ const Value t106680[] = {Value(2.0)}; invoke(t106679, NM(126), SITE(70320), t106680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50778 = ({ Value t106686 = get(i_50773, NM(77), SITE(70321)); add(t106686, ({ const Value t106681[] = {K_50772, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t106682 = T4_50774; ({ const Value t106683[] = {Value(3.0)}; invoke(t106682, NM(126), SITE(70322), t106683, uint32_t(1)); }); }))))), ({ const Value t106684 = T4_50774; ({ const Value t106685[] = {Value(4.0)}; invoke(t106684, NM(126), SITE(70323), t106685, uint32_t(1)); }); }), Value(dir_50777)}; call(G.run_398, undefined, t106681, uint32_t(5)); })); }); Value g_50779 = ({ const Value t106687 = K_50772; ({ const Value t106688[] = {Value(0.11), get(T4_50774, NM(235), SITE(70324))}; invoke(t106687, NM(30), SITE(70325), t106688, uint32_t(2)); }); }); Value P14_50780 = ({ Value t106692 = ({ Obj* t106689 = object(3); copyInto(t106689, T4_50774); t106689->put(NM(83), ({ const Value t106690 = K_50772; ({ const Value t106691[] = {x_50778, get(i_50773, NM(108), SITE(70326))}; invoke(t106690, NM(296), SITE(70327), t106691, uint32_t(2)); }); })); t106689->put(NM(8), y_50775); Value{t106689}; }); f126(K_50772, t106692, made(SHAPE(1270), {g_50779, Value(dir_50777)})); }); Value len2_50781 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_50776);
if ((std::fabs((({ Value t106695 = ({ const Value t106693 = P14_50780; ({ const Value t106694[] = {Value(0.0)}; invoke(t106693, NM(83), SITE(70328), t106694, uint32_t(1)); }); }); (num(t106695) - num(get(get(K_50772, NM(82), SITE(70329)), NM(7), SITE(70330)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_50776 < 2.0)) {
{
(void)({ const Value t106696[] = {P14_50780, len2_50781, Value(13.0), ({ Value t106699 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t106699, double(i32((num(({ const Value t106697 = T4_50774; ({ const Value t106698[] = {Value(5.0)}; invoke(t106697, NM(126), SITE(70331), t106698, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_572, undefined, t106696, uint32_t(5)); });
(void)({ const Value t106700 = P14_50780; ({ const Value t106701[] = {Value(((-num(len2_50781)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106700, NM(82), SITE(70332), t106701, uint32_t(5)); }); });
(void)({ const Value t106702 = P14_50780; ({ const Value t106703[] = {Value(((-num(len2_50781)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t106702, NM(82), SITE(70333), t106703, uint32_t(5)); }); });
(void)({ const Value t106704 = P14_50780; ({ const Value t106705[] = {Value(((-num(len2_50781)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_50773, NM(106), SITE(70334))}; invoke(t106704, NM(254), SITE(70335), t106705, uint32_t(9)); }); });
(void)({ const Value t106706 = P14_50780; ({ const Value t106707[] = {Value(((-num(len2_50781)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t106706, NM(82), SITE(70336), t106707, uint32_t(6)); }); });
if (!truthy(k_50776)) {
{ double e_50782 = 0.0;
for (; (e_50782 < 9.0); (e_50782 = (e_50782 + 1.0))) {
{
double h4_50783 = (1.0 + double(i32((num(({ const Value t106709 = T4_50774; ({ const Value t106710[] = {Value(6.0), Value(e_50782)}; invoke(t106709, NM(126), SITE(70337), t106710, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_50784 = 0.0;
for (; (q2_50784 < h4_50783); (q2_50784 = (q2_50784 + 1.0))) {
(void)({ const Value t106712 = P14_50780; ({ const Value t106713[] = {Value(({ double t106714 = ((-num(len2_50781)) * 0.34); (t106714 + (e_50782 * 14.4)); })), Value((13.4 + (q2_50784 * 5.0))), Value(13.4), Value(5.0), ({ Value t106718 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t106718, double(i32((num(({ const Value t106715 = T4_50774; ({ const Value t106716[] = {Value(7.0), Value(({ double t106717 = (e_50782 * 5.0); (t106717 + q2_50784); }))}; invoke(t106715, NM(126), SITE(70338), t106716, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_50774, NM(235), SITE(70339)), Value(0.5), 1))}; invoke(t106712, NM(82), SITE(70340), t106713, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t106719 = P14_50780; ({ const Value t106720[] = {listed({listed({listed({Value(((-num(len2_50781)) * 0.34)), Value(15.6)}), listed({Value((num(len2_50781) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_50781) * 0.3)), Value(13.0)}), listed({Value((num(len2_50781) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_50774, NM(235), SITE(70341))))))}; invoke(t106719, NM(246), SITE(70342), t106720, uint32_t(3)); }); });
}
(void)({ const Value t106721 = P14_50780; ({ const Value t106722[] = {listed({listed({listed({Value((num(len2_50781) * 0.44)), Value(14.0)}), listed({Value((num(len2_50781) * 0.44)), Value(28.0)})})}), get(P14_50780, NM(239), SITE(70343)), Value(0.7)}; invoke(t106721, NM(246), SITE(70344), t106722, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t106723[] = {P14_50780, len2_50781, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_572, undefined, t106723, uint32_t(5)); });
(void)({ const Value t106724 = P14_50780; ({ const Value t106725[] = {Value(((-num(len2_50781)) * 0.42)), Value(11.0), Value((num(len2_50781) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106724, NM(82), SITE(70345), t106725, uint32_t(5)); }); });
(void)({ const Value t106726 = P14_50780; ({ const Value t106727[] = {Value(((-num(len2_50781)) * 0.36)), Value(21.0), Value((num(len2_50781) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t106726, NM(82), SITE(70346), t106727, uint32_t(5)); }); });
(void)({ const Value t106728 = P14_50780; ({ const Value t106729[] = {Value(((-num(len2_50781)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_50781) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_50773, NM(106), SITE(70347)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106728, NM(254), SITE(70348), t106729, uint32_t(10)); }); });
(void)({ const Value t106730 = P14_50780; ({ const Value t106731[] = {Value(((-num(len2_50781)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t106730, NM(82), SITE(70349), t106731, uint32_t(5)); }); });
(void)({ const Value t106732 = P14_50780; ({ const Value t106733[] = {Value(((-num(len2_50781)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t106732, NM(260), SITE(70350), t106733, uint32_t(8)); }); });
}
}
(void)({ const Value t106734 = P14_50780; ({ const Value t106735[] = {Value((num(len2_50781) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106734, NM(257), SITE(70351), t106735, uint32_t(5)); }); });
(void)({ const Value t106736 = P14_50780; ({ const Value t106737[] = {Value(((-num(len2_50781)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_391, Value(0.9)}; invoke(t106736, NM(257), SITE(70352), t106737, uint32_t(5)); }); });
return undefined;
}
// tr 16643
Value f7504(double b0_50967, double b1_50968, double w_50957, Value c2_50948, Value p_50954, Value m3_50952) { 

(void)({ const Value t107090 = c2_50948; invoke(t107090, NM(159), SITE(70565), nullptr, uint32_t(0)); });
(void)({ const Value t107091 = c2_50948; ({ const Value t107092[] = {Value(({ Value t107093 = get(p_50954, NM(7), SITE(70566)); (num(t107093) - f7505(b0_50967, w_50957)); })), Value(({ Value t107094 = get(p_50954, NM(8), SITE(70567)); (num(t107094) - (b0_50967 * num(m3_50952))); }))}; invoke(t107091, NM(166), SITE(70568), t107092, uint32_t(2)); }); });
(void)({ const Value t107095 = c2_50948; ({ const Value t107096[] = {Value(({ Value t107097 = get(p_50954, NM(7), SITE(70569)); (num(t107097) - f7505(b1_50968, w_50957)); })), Value(({ Value t107098 = get(p_50954, NM(8), SITE(70570)); (num(t107098) - (b1_50968 * num(m3_50952))); }))}; invoke(t107095, NM(165), SITE(70571), t107096, uint32_t(2)); }); });
(void)({ const Value t107099 = c2_50948; ({ const Value t107100[] = {({ Value t107101 = get(p_50954, NM(7), SITE(70572)); add(t107101, Value(f7505(b1_50968, w_50957))); }), Value(({ Value t107102 = get(p_50954, NM(8), SITE(70573)); (num(t107102) - (b1_50968 * num(m3_50952))); }))}; invoke(t107099, NM(165), SITE(70574), t107100, uint32_t(2)); }); });
(void)({ const Value t107103 = c2_50948; ({ const Value t107104[] = {({ Value t107105 = get(p_50954, NM(7), SITE(70575)); add(t107105, Value(f7505(b0_50967, w_50957))); }), Value(({ Value t107106 = get(p_50954, NM(8), SITE(70576)); (num(t107106) - (b0_50967 * num(m3_50952))); }))}; invoke(t107103, NM(165), SITE(70577), t107104, uint32_t(2)); }); });
(void)({ const Value t107107 = c2_50948; invoke(t107107, NM(164), SITE(70578), nullptr, uint32_t(0)); });
(void)({ const Value t107108 = c2_50948; invoke(t107108, NM(161), SITE(70579), nullptr, uint32_t(0)); });
return undefined;
}
// bed 17782
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51307 = c[0]; Value a2_51308 = c[1]; Value w_51309 = c[2]; Value n3_51310 = c[3]; Value cols_51311 = c[4]; Value t107691 = c[5]; if (t107691.undef()) t107691 = Value(0.0); Value b_51312 = t107691; Value t107692 = c[6]; if (t107692.undef()) t107692 = Value(0.6); Value h4_51313 = t107692; 
(void)({ const Value t107693 = P14_51307; ({ const Value t107694[] = {({ Arr* t107695 = array(3); t107695->push(listed({a2_51308, b_51312})); spread(t107695, ({ const Value t107696 = global(NM(154), SITE(70966)); ({ const Value t107697[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7596, "", 2, {a2_51308, w_51309, b_51312, h4_51313}, 2))}; invoke(t107696, NM(100), SITE(70967), t107697, uint32_t(2)); }); })); t107695->push(listed({add(a2_51308, w_51309), b_51312})); Value{t107695}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107693, NM(245), SITE(70968), t107694, uint32_t(2)); }); });
{ double e_51316 = 0.0;
for (; less(Value(e_51316), n3_51310, 0); (e_51316 = (e_51316 + 1.0))) {
{
double u_51317 = (0.08 + (0.84 * num(({ const Value t107699[] = {Value(e_51316), n3_51310}; call(G.hash_224, undefined, t107699, uint32_t(2)); }))));
(void)({ const Value t107700 = P14_51307; ({ const Value t107701[] = {add(a2_51308, Value((num(w_51309) * u_51317))), add(add(b_51312, Value(((num(h4_51313) * (0.3 + (0.55 * num(({ const Value t107702[] = {Value(e_51316), n3_51310, Value(2.0)}; call(G.hash_224, undefined, t107702, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51317))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107703[] = {Value(e_51316), n3_51310, Value(3.0)}; call(G.hash_224, undefined, t107703, uint32_t(3)); }))))), element(cols_51311, ({ double t107704 = e_51316; Jmod(t107704, num(lengthOf(cols_51311, SITE(70969)))); })), Value(false)}; invoke(t107700, NM(231), SITE(70970), t107701, uint32_t(5)); }); });
}
} }
return undefined;
}
// combine 18347
Value w7644(const Call& c) { Globals& G = *now_; (void)c;     Value K_51635 = c[0]; Value q2_51636 = c[1]; Value T4_51637 = c[2]; 
Value doy_51638 = ({ const Value t108593[] = {K_51635}; call(G.doyOf_400, undefined, t108593, uint32_t(1)); }); bool on13_51639 = (less(doy_51638, Value(186.0), 1) && less(doy_51638, Value(236.0), 0));
Value g_51640 = ({ const Value t108594[] = {K_51635, Value(70.0), Value(1.5), Value((num(({ const Value t108595 = T4_51637; ({ const Value t108596[] = {Value(1.0)}; invoke(t108595, NM(126), SITE(71528), t108596, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108594, uint32_t(4)); }); Value X_51641 = ((on13_51639 && less(get(get(K_51635, NM(120), SITE(71532)), NM(488), SITE(71533)), Value(0.3), 0)) ? ({ Value t108597 = get(q2_51636, NM(77), SITE(71529)); add(t108597, get(g_51640, NM(7), SITE(71530))); }) : get(q2_51636, NM(77), SITE(71531))); Value d_51642 = (on13_51639 ? get(g_51640, NM(114), SITE(71534)) : Value(1.0)); const Value t108600 = listOf(({ const Value t108598 = T4_51637; ({ const Value t108599[] = {X_51641}; invoke(t108598, NM(53), SITE(71535), t108599, uint32_t(1)); }); })); Value x_51643 = element(t108600, 0.0); Value y_51644 = element(t108600, 1.0); Value P14_51645 = ({ Value t108602 = ({ Obj* t108601 = object(3); copyInto(t108601, T4_51637); t108601->put(NM(7), x_51643); t108601->put(NM(8), y_51644); Value{t108601}; }); f126(K_51635, t108602, made(SHAPE(183), {d_51642})); }); Value col_51646 = ({ Value t108603 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t108603, Jmod(std::fabs(num(get(q2_51636, NM(110), SITE(71536)))), 3.0)); });
(void)({ const Value t108604 = T4_51637; ({ const Value t108605[] = {x_51643, y_51644, Value(4.0)}; invoke(t108604, NM(315), SITE(71537), t108605, uint32_t(3)); }); });
if (!on13_51639) {
{
(void)({ const Value t108606 = K_51635; ({ const Value t108607[] = {made(SHAPE(434), {TX(1798), get(q2_51636, NM(77), SITE(71538)), Value(1.0), Value(0.0), Value(4.4), TX(6614), Value(0.0), Value(1.0), Value(true)}), get(q2_51636, NM(108), SITE(71539)), get(T4_51637, NM(1432), SITE(71540))}; invoke(t108606, NM(1473), SITE(71541), t108607, uint32_t(3)); }); });
(void)({ const Value t108608 = P14_51645; ({ const Value t108609[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t108608, NM(82), SITE(71542), t108609, uint32_t(5)); }); });
for (Walk t108610(listed({Value((-8.0)), Value((-4.0))})); t108610.next();) { Value a2_51647 = t108610.now();
(void)({ const Value t108611 = P14_51645; ({ const Value t108612[] = {a2_51647, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t108611, NM(231), SITE(71543), t108612, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t108613 = P14_51645; ({ const Value t108614[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_51646}; invoke(t108613, NM(245), SITE(71544), t108614, uint32_t(2)); }); });
(void)({ const Value t108615 = P14_51645; ({ const Value t108616[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t108615, NM(82), SITE(71545), t108616, uint32_t(5)); }); });
(void)({ const Value t108617 = P14_51645; ({ const Value t108618[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108617, NM(231), SITE(71546), t108618, uint32_t(4)); }); });
(void)({ const Value t108619 = P14_51645; ({ const Value t108620[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t108619, NM(231), SITE(71547), t108620, uint32_t(4)); }); });
(void)({ const Value t108621 = P14_51645; ({ const Value t108622[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t108621, NM(231), SITE(71548), t108622, uint32_t(4)); }); });
(void)({ const Value t108623 = P14_51645; ({ const Value t108624[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t108623, NM(245), SITE(71549), t108624, uint32_t(2)); }); });
(void)({ const Value t108625 = P14_51645; ({ const Value t108626[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t108625, NM(231), SITE(71550), t108626, uint32_t(4)); }); });
{ double e_51648 = 0.0;
for (; (e_51648 < 3.0); (e_51648 = (e_51648 + 1.0))) {
{
double u_51649 = ({ double t108629 = (num(get(K_51635, NM(123), SITE(71551))) * 2.0); (t108629 + (({ double t108628 = e_51648; (t108628 * G.TAU7_390); }) / 3.0)); });
(void)({ const Value t108630 = P14_51645; ({ const Value t108631[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_51649) * 0.75))), Value((1.1 + (std::sin(u_51649) * 0.75)))})})}), get(P14_51645, NM(239), SITE(71552)), Value(1.0)}; invoke(t108630, NM(246), SITE(71553), t108631, uint32_t(3)); }); });
}
} }
{ double e_51650 = 0.0;
for (; (e_51650 < 7.0); (e_51650 = (e_51650 + 1.0))) {
{
Value u_51651 = ({ Value t108633 = get(K_51635, NM(123), SITE(71554)); f58(t108633, 0.4, e_51650, Value(7.0), undefined); });
(void)({ Value t108644 = get(K_51635, NM(128), SITE(71555)); Value t108645 = ({ const Value t108634 = P14_51645; ({ const Value t108635[] = {Value(((-4.0) - (num(u_51651) * 7.0)))}; invoke(t108634, NM(83), SITE(71556), t108635, uint32_t(1)); }); }); Value t108646 = ({ const Value t108636 = P14_51645; ({ const Value t108637[] = {Value((1.0 + (num(u_51651) * 1.6)))}; invoke(t108636, NM(241), SITE(71557), t108637, uint32_t(1)); }); }); double t108647 = ({ double t108638 = (0.3 + (1.5 * num(u_51651))); (t108638 * num(get(T4_51637, NM(235), SITE(71558)))); }); Value t108648 = ({ const Value t108639 = K_51635; ({ const Value t108640[] = {get(get(K_51635, NM(171), SITE(71559)), NM(274), SITE(71560)), ({ const Value t108641 = get(K_51635, NM(171), SITE(71561)); ({ const Value t108642[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t108641, NM(267), SITE(71562), t108642, uint32_t(1)); }); }), Value(0.7)}; invoke(t108639, NM(234), SITE(71563), t108640, uint32_t(3)); }); }); double t108649 = ({ double t108643 = (0.3 * (1.0 - num(u_51651))); (t108643 * Jmin(1.0, (num(u_51651) * 8.0))); }); f66(t108644, t108645, t108646, t108647, t108648, Value(t108649), Value(e_51650)); });
}
} }
return undefined;
}
// fresh 21229
Value w7770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109678 = null; set(self, NM(1781), t109678, SITE(72333)); t109678; });
(void)({ const bool t109679 = false; set(self, NM(2711), Value(t109679), SITE(72334)); t109679; });
(void)({ const Value t109680 = null; set(self, NM(2710), t109680, SITE(72335)); t109680; });
(void)({ const Value t109681 = null; set(self, NM(1983), t109681, SITE(72336)); t109681; });
(void)({ const bool t109682 = false; set(self, NM(2712), Value(t109682), SITE(72337)); t109682; });
(void)({ const bool t109683 = false; set(self, NM(2374), Value(t109683), SITE(72338)); t109683; });
(void)({ const Value t109684 = null; set(self, NM(2713), t109684, SITE(72339)); t109684; });
(void)({ const double t109685 = 0.0; set(self, NM(2714), Value(t109685), SITE(72340)); t109685; });
return undefined;
}
// function 22406
Value w7891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_52693 = c[0]; 
return Value(({ Value t111271 = get(e_52693, NM(551), SITE(74004)); equal(t111271, get(self, NM(828), SITE(74005))); }));
}
// alone 22522
Value w7904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52782 = c[0]; Value f3_52783 = c[1]; 
Value was_52784 = get(self, NM(295), SITE(74134));
(void)({ const Value t111431 = (less(get(q2_52782, NM(114), SITE(74135)), Value(0.0), 1) ? q2_52782 : was_52784); set(self, NM(295), t111431, SITE(74136)); t111431; });
Value r_52785 = call(f3_52783, undefined, nullptr, uint32_t(0));
(void)({ const Value t111432 = was_52784; set(self, NM(295), t111432, SITE(74137)); t111432; });
return r_52785;
}
// wrong 22596
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74223)), null) || ({ Value t111536 = get(get(self, NM(828), SITE(74224)), NM(922), SITE(74225)); less(t111536, Value((num(({ const Value t111535 = ({ Value t111533; t111533 = ({ const Value t111534 = get(self, NM(551), SITE(74226)); if (t111534.none()) goto L111532; get(t111534, NM(115), SITE(74227)); }); L111532: t111533; }); !t111535.none() ? t111535 : get(self, NM(115), SITE(74228)); })) - 0.5)), 1); })));
}
// constructor 23398
Value w7972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53208 = c[0]; 
(void)({ const Value t112707 = w_53208; set(self, NM(4), t112707, SITE(75489)); t112707; });
(void)({ const Value t112708 = f497(get(w_53208, NM(78), SITE(75490))); set(self, NM(828), t112708, SITE(75491)); t112708; });
(void)({ const Value t112710 = ({ const Value t112709[] = {w_53208}; construct(G.Way_768, t112709, uint32_t(1)); }); set(self, NM(80), t112710, SITE(75492)); t112710; });
(void)({ const Value t112711 = Value(array()); set(self, NM(183), t112711, SITE(75493)); t112711; });
(void)({ const Value t112712 = Value(array()); set(self, NM(926), t112712, SITE(75494)); t112712; });
(void)({ const Value t112713 = null; set(self, NM(123), t112713, SITE(75495)); t112713; });
(void)({ const double t112714 = 0.0; set(self, NM(77), Value(t112714), SITE(75496)); t112714; });
(void)({ const double t112715 = 0.0; set(self, NM(167), Value(t112715), SITE(75497)); t112715; });
(void)({ const double t112716 = 0.0; set(self, NM(922), Value(t112716), SITE(75498)); t112716; });
(void)({ const double t112717 = 0.0; set(self, NM(1460), Value(t112717), SITE(75499)); t112717; });
(void)({ const double t112718 = 99.0; set(self, NM(2601), Value(t112718), SITE(75500)); t112718; });
(void)({ const double t112719 = 0.0; set(self, NM(115), Value(t112719), SITE(75501)); t112719; });
(void)({ const Value t112720 = Value(array()); set(self, NM(1334), t112720, SITE(75502)); t112720; });
(void)({ const Value t112721 = Value(array()); set(self, NM(197), t112721, SITE(75503)); t112721; });
(void)({ const double t112722 = 0.0; set(self, NM(1113), Value(t112722), SITE(75504)); t112722; });
(void)({ const double t112723 = 4.6; set(self, NM(58), Value(t112723), SITE(75505)); t112723; });
(void)({ const bool t112725 = ({ const bool t112724 = false; set(self, NM(2127), Value(t112724), SITE(75506)); t112724; }); set(self, NM(2689), Value(t112725), SITE(75507)); t112725; });
(void)({ const double t112726 = 0.0; set(self, NM(428), Value(t112726), SITE(75508)); t112726; });
(void)({ const double t112727 = 0.0; set(self, NM(1858), Value(t112727), SITE(75509)); t112727; });
(void)({ const bool t112728 = false; set(self, NM(12), Value(t112728), SITE(75510)); t112728; });
(void)({ const double t112729 = 260.0; set(self, NM(337), Value(t112729), SITE(75511)); t112729; });
(void)({ const double t112730 = 0.0; set(self, NM(242), Value(t112730), SITE(75512)); t112730; });
(void)({ const Value t112731 = Value(array()); set(self, NM(2725), t112731, SITE(75513)); t112731; });
(void)({ const Value t112733 = ({ const Value t112732[] = {self}; construct(G.Honking_754, t112732, uint32_t(1)); }); set(self, NM(1331), t112733, SITE(75514)); t112733; });
(void)({ const Value t112735 = ({ const Value t112734[] = {self}; construct(G.Fast_773, t112734, uint32_t(1)); }); set(self, NM(1192), t112735, SITE(75515)); t112735; });
(void)({ const Value t112737 = ({ const Value t112736[] = {self}; construct(G.Close_779, t112736, uint32_t(1)); }); set(self, NM(831), t112737, SITE(75516)); t112737; });
(void)({ const Value t112739 = ({ const Value t112738[] = {self}; construct(G.Known_784, t112738, uint32_t(1)); }); set(self, NM(1871), t112739, SITE(75517)); t112739; });
(void)({ const Value t112741 = ({ const Value t112740[] = {self}; construct(G.Lights_780, t112740, uint32_t(1)); }); set(self, NM(72), t112741, SITE(75518)); t112741; });
(void)({ const Value t112742 = G.nearOf_237; set(self, NM(2730), t112742, SITE(75519)); t112742; });
(void)({ const Value t112743 = G.farOf_238; set(self, NM(2731), t112743, SITE(75520)); t112743; });
(void)({ const double t112744 = 0.0; set(self, NM(1459), Value(t112744), SITE(75521)); t112744; });
(void)({ const double t112745 = 0.0; set(self, NM(2751), Value(t112745), SITE(75522)); t112745; });
(void)({ const bool t112746 = false; set(self, NM(1732), Value(t112746), SITE(75523)); t112746; });
(void)({ const Value t112747 = Value(function(w7973, "", 0, {self}, 2)); set(self, NM(543), t112747, SITE(75524)); t112747; });
(void)({ const Value t112749 = ({ const Value t112748[] = {self}; construct(G.Hand_810, t112748, uint32_t(1)); }); set(self, NM(549), t112749, SITE(75525)); t112749; });
(void)({ const Value t112751 = ({ const Value t112750[] = {self}; construct(G.Solid_797, t112750, uint32_t(1)); }); set(self, NM(976), t112751, SITE(75526)); t112751; });
(void)({ const Value t112753 = ({ const Value t112752[] = {self}; construct(G.Round_818, t112752, uint32_t(1)); }); set(self, NM(15), t112753, SITE(75527)); t112753; });
(void)({ const double t112754 = 0.0; set(self, NM(2765), Value(t112754), SITE(75528)); t112754; });
return self;
}
// gunup 25027
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(1401), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114727[] = {Value((num(t_53836) * 70.0))}; call(G.sin2_844, undefined, t114727, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 26152
Value w8181(const Call& c) { (void)c;     Value a2_53949 = c[0]; Value b_53950 = c[1]; 
return add(Value((num(a2_53949) * 7.0)), b_53950);
}
// h4 29253
Value f8261(double e_54302, double i_54303, Value w_54299, Value side7_54297, Value town2_54298, Value n3_54296) { Globals& G = *now_; if (missing(i_54303)) i_54303 = 0.0; 
return ({ const Value t115578[] = {get(w_54299, NM(106), SITE(78143)), Value(({ double t115579 = ((1300.0 + e_54302) + (less(side7_54297, Value(0.0), 1) ? 40.0 : 0.0)); (t115579 + (truthy(town2_54298) ? 80.0 : 0.0)); })), n3_54296, Value(i_54303)}; call(G.hash_224, undefined, t115578, uint32_t(4)); });
}
// spot 29618
Value w8318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54464 = c[0]; 
Value p_54465 = get(self, NM(221), SITE(78397)); Value l_54466 = ({ const Value t115888 = ({ const Value t115886 = get(p_54465, NM(863), SITE(78398)); ({ const Value t115887[] = {Value(function(w8319, "", 1, {}, 2))}; invoke(t115886, NM(52), SITE(78399), t115887, uint32_t(1)); }); }); ({ const Value t115889[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t115888, NM(16), SITE(78400), t115889, uint32_t(1)); }); });
if (truthy(get(p_54465, NM(425), SITE(78401)))) {
{ Value x_54470 = add(element(get(p_54465, NM(425), SITE(78402)), 0.0), Value(0.3));
for (; ({ Value t115891 = x_54470; less(t115891, element(get(p_54465, NM(425), SITE(78403)), 1.0), 0); }); (void)(x_54470 = add(x_54470, Value(0.9)))) {
(void)({ const Value t115892 = l_54466; ({ const Value t115893[] = {made(SHAPE(185), {x_54470, get(G.IN_1049, NM(359), SITE(78404)), TX(150)}), made(SHAPE(185), {x_54470, get(G.IN_1049, NM(533), SITE(78405)), TX(150)})}; invoke(t115892, NM(2), SITE(78406), t115893, uint32_t(2)); }); });
} }
}
Value f3_54467 = ({ const Value t115894 = l_54466; ({ const Value t115895[] = {Value(function(w8321, "", 1, {self}, 2))}; invoke(t115894, NM(52), SITE(78407), t115895, uint32_t(1)); }); });
return ({ const Value t115896 = S37_54464; ({ const Value t115897[] = {(truthy(lengthOf(f3_54467, SITE(78408))) ? f3_54467 : l_54466)}; invoke(t115896, NM(917), SITE(78409), t115897, uint32_t(1)); }); });
}
// scare 29712
Value w8326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_54497 = c[0]; 
(void)({ const Value t116034 = secs_54497; set(self, NM(2814), t116034, SITE(78539)); t116034; });
return undefined;
}
// park 30517
Value w8368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54631 = get(self, NM(110), SITE(78981)); Value land_54632 = get(get(get(self, NM(4), SITE(78982)), NM(78), SITE(78983)), NM(583), SITE(78984)); Value R3_54633 = ({ const Value t116653 = ({ Value t116652 = G.PARKED_1073; element(t116652, get(get(get(self, NM(4), SITE(78985)), NM(78), SITE(78986)), NM(49), SITE(78987))); }); truthy(t116653) ? t116653 : get(G.PARKED_1073, NM(536), SITE(78988)); }); Value c2_54634 = get(land_54632, NM(267), SITE(78989));
(void)({ const Value t116655 = self; Value t116654 = get(t116655, NM(937), SITE(78990)); if (!truthy(t116654)) { t116654 = made(SHAPE(396), {Value(0.0)}); set(t116655, NM(937), t116654, SITE(78991)); } t116654; });
for (Walk t116656(listed({listed({element(R3_54633, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54633, 1.0), Value((-26.0)), Value(0.55)})})); t116656.next();) { const Value t116657 = listOf(t116656.now()); Value l_54635 = element(t116657, 0.0); Value at14_54636 = element(t116657, 1.0); Value odds_54637 = element(t116657, 2.0);
{
if (less(({ const Value t116658 = self; invoke(t116658, NM(126), SITE(78992), nullptr, uint32_t(0)); }), odds_54637, 1)) {
continue;
}
Value k_54638 = element(l_54635, double(i32(({ Value t116660 = ({ const Value t116659 = self; invoke(t116659, NM(126), SITE(78993), nullptr, uint32_t(0)); }); (num(t116660) * num(lengthOf(l_54635, SITE(78994)))); })) | i32(0.0))); Value rear2_54639 = (equal(k_54638, TX(2565)) ? ({ Value t116663 = G.HAULS_1074; element(t116663, double(i32(({ Value t116662 = ({ const Value t116661 = self; invoke(t116661, NM(126), SITE(78995), nullptr, uint32_t(0)); }); (num(t116662) * num(lengthOf(G.HAULS_1074, SITE(78996)))); })) | i32(0.0))); }) : TX(2)); Value len2_54640 = get(f470(k_54638, rear2_54639), NM(58), SITE(78997)); Value g_54641 = made(SHAPE(1421), {TX(1526), get(G.YARD_1000, NM(828), SITE(78998)), Value(0.0), Value((-2.0)), k_54638, rear2_54639, Value(1.0), len2_54640, ({ Value t116664 = add(get(i_54631, NM(77), SITE(78999)), at14_54636); add(t116664, Value((less(at14_54636, Value(0.0), 1) ? ((num(len2_54640) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54634, double(i32(({ Value t116666 = ({ const Value t116665 = self; invoke(t116665, NM(126), SITE(79000), nullptr, uint32_t(0)); }); (num(t116666) * num(lengthOf(c2_54634, SITE(79001)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116667 = self; invoke(t116667, NM(126), SITE(79002), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116668 = get(g_54641, NM(912), SITE(79003)); set(g_54641, NM(77), t116668, SITE(79004)); t116668; });
Value L3_54642 = (equal(Value(kindOf(get(land_54632, NM(1434), SITE(79008)))), TX(111)) ? ({ const Value t116669 = land_54632; ({ const Value t116670[] = {k_54638, get(self, NM(937), SITE(79005))}; invoke(t116669, NM(1434), SITE(79006), t116670, uint32_t(2)); }); }) : ({ Value t116672; t116672 = ({ const Value t116673 = get(land_54632, NM(1434), SITE(79007)); if (t116673.none()) goto L116671; element(t116673, k_54638); }); L116671: t116672; }));
if (truthy(({ const Value t116676 = L3_54642; !truthy(t116676) ? t116676 : Value(({ Value t116675 = ({ const Value t116674 = self; invoke(t116674, NM(126), SITE(79009), nullptr, uint32_t(0)); }); less(t116675, element(L3_54642, 1.0), 0); })); }))) {
(void)({ const Value t116679 = element(({ const Value t116677[] = {element(L3_54642, 0.0), ({ const Value t116678 = self; invoke(t116678, NM(126), SITE(79010), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116677, uint32_t(2)); }), 0.0); set(g_54641, NM(567), t116679, SITE(79011)); t116679; });
}
(void)({ const Value t116680 = get(self, NM(183), SITE(79012)); ({ const Value t116681[] = {g_54641}; invoke(t116680, NM(2), SITE(79013), t116681, uint32_t(1)); }); });
}
}
return undefined;
}
// function 30531
Value w8372(const Call& c) { (void)c;   const Value g_54656 = c.fn->held_()[0]; const Value lane3_54643 = c.fn->held_()[1];  Value q2_54657 = c[0]; 
return Value(((((!equal(q2_54657, g_54656) && equal(get(q2_54657, NM(519), SITE(79060)), lane3_54643)) && less(get(q2_54657, NM(122), SITE(79061)), Value(0.0), 3)) && ({ Value t116732 = get(q2_54657, NM(77), SITE(79062)); less(t116732, get(g_54656, NM(77), SITE(79063)), 1); })) && ({ Value t116733 = get(q2_54657, NM(77), SITE(79064)); less(t116733, get(g_54656, NM(912), SITE(79065)), 0); })));
}
// function 30792
Value w8401(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54796 = c.fn->held_()[0]; const Value K_54795 = c.fn->held_()[1];  Value g_54797 = c[0]; 
Value z_54798 = ({ const Value t117246[] = {Value(({ Value t117247 = get(g_54797, NM(77), SITE(79640)); (num(t117247) - num(get(i_54796, NM(77), SITE(79641)))); })), get(g_54797, NM(852), SITE(79642))}; call(G.laneZ_1055, undefined, t117246, uint32_t(2)); }); double k_54799 = std::cos(num(({ const Value t117248 = get(g_54797, NM(599), SITE(79643)); truthy(t117248) ? t117248 : Value(0.0); })));
(void)({ const double t117253 = ({ Value t117252 = ({ const Value t117249[] = {Value(((20.0 - std::fabs(({ Value t117250 = get(g_54797, NM(77), SITE(79644)); (num(t117250) - num(get(i_54796, NM(77), SITE(79645)))); }))) / 6.0))}; call(G.clamp4_220, undefined, t117249, uint32_t(1)); }); (num(t117252) * num(({ const Value t117251[] = {Value(((num(get(g_54797, NM(852), SITE(79646))) - 3.0) / 5.0))}; call(G.clamp4_220, undefined, t117251, uint32_t(1)); }))); }); set(g_54797, NM(314), Value(t117253), SITE(79647)); t117253; });
Value ride5_54800 = ((k_54799 > 0.998) ? Value(function(w8402, "", 0, {K_54795, g_54797, z_54798}, 2)) : Value(function(w8403, "", 0, {K_54795, g_54797, z_54798, Value(k_54799)}, 2)));
return listed({z_54798, (truthy(get(g_54797, NM(2819), SITE(79648))) ? Value(function(w8404, "", 0, {K_54795, g_54797, z_54798}, 2)) : ride5_54800)});
}
// function 31193
static Sleeper g8418(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54854 = c.fn->held_()[0]; const Value kind3_54853 = c.fn->held_()[1]; Value S37_54855 = c[0]; 
Value n3_54856 = (equal(Value(kindOf(get(o_54854, NM(115), SITE(79748)))), TX(111)) ? ({ const Value t117377 = o_54854; ({ const Value t117378[] = {S37_54855}; invoke(t117377, NM(115), SITE(79746), t117378, uint32_t(1)); }); }) : ({ const Value t117379 = get(o_54854, NM(115), SITE(79747)); truthy(t117379) ? t117379 : Value(1.0); })); Value s2_54857 = ({ const Value t117380 = S37_54855; ({ const Value t117381[] = {Value((-1.0)), Value(1.0)}; invoke(t117380, NM(917), SITE(79749), t117381, uint32_t(2)); }); }); const Value t117382 = listOf(get(S37_54855, NM(322), SITE(79750))); Value a2_54858 = element(t117382, 0.0); Value b_54859 = element(t117382, 1.0); Value l_54860 = Value(array());
{ double i_54864 = 0.0;
for (; less(Value(i_54864), n3_54856, 0); (i_54864 = (i_54864 + 1.0))) {
{
Value c2_54865 = ({ const Value t117384 = S37_54855; ({ const Value t117385[] = {(truthy(({ const Value t117388 = global(NM(154), SITE(79752)); ({ const Value t117389[] = {kind3_54853}; invoke(t117388, NM(1464), SITE(79753), t117389, uint32_t(1)); }); })) ? ({ const Value t117386 = S37_54855; ({ const Value t117387[] = {kind3_54853}; invoke(t117386, NM(917), SITE(79751), t117387, uint32_t(1)); }); }) : kind3_54853), null, ({ Obj* t117390 = object(5); t117390->put(NM(7), (less(s2_54857, Value(0.0), 1) ? Value(({ double t117393 = (num(a2_54858) - 1.0); (t117393 - ({ double t117392 = i_54864; (t117392 * num(({ const Value t117391 = get(o_54854, NM(303), SITE(79754)); truthy(t117391) ? t117391 : Value(1.2); }))); })); })) : ({ Value t117396 = add(b_54859, Value(1.0)); add(t117396, Value(({ double t117395 = i_54864; (t117395 * num(({ const Value t117394 = get(o_54854, NM(303), SITE(79755)); truthy(t117394) ? t117394 : Value(1.2); }))); }))); }))); t117390->put(NM(108), ({ Value t117399 = get(S37_54855, NM(108), SITE(79756)); add(t117399, ({ const Value t117397 = S37_54855; ({ const Value t117398[] = {Value((-0.25)), Value(0.25)}; invoke(t117397, NM(115), SITE(79757), t117398, uint32_t(2)); }); })); })); t117390->put(NM(135), Value(({ Value t117403 = ({ const Value t117400 = S37_54855; ({ const Value t117401[] = {Value(0.9), Value(1.1)}; invoke(t117400, NM(115), SITE(79758), t117401, uint32_t(2)); }); }); (num(t117403) * (truthy(({ const double t117402 = i_54864; !truthy(t117402) ? Value(t117402) : get(o_54854, NM(832), SITE(79759)); })) ? 0.6 : 1.0)); }))); copyInto(t117390, ({ const Value t117406 = get(o_54854, NM(173), SITE(79760)); !truthy(t117406) ? t117406 : made(SHAPE(493), {({ const Value t117404 = S37_54855; ({ const Value t117405[] = {get(o_54854, NM(173), SITE(79761))}; invoke(t117404, NM(917), SITE(79762), t117405, uint32_t(1)); }); })}); })); copyInto(t117390, ({ const Value t117407 = get(o_54854, NM(754), SITE(79763)); !truthy(t117407) ? t117407 : made(SHAPE(1427), {get(o_54854, NM(754), SITE(79764))}); })); Value{t117390}; })}; invoke(t117384, NM(919), SITE(79765), t117385, uint32_t(3)); }); });
(void)({ const Value t117408 = s2_54857; set(c2_54865, NM(114), t117408, SITE(79766)); t117408; });
(void)({ const Value t117409 = l_54860; ({ const Value t117410[] = {c2_54865}; invoke(t117409, NM(2), SITE(79767), t117410, uint32_t(1)); }); });
}
} }
Value v_54861 = ({ const Value t117411 = get(o_54854, NM(167), SITE(79768)); truthy(t117411) ? t117411 : Value(0.8); }); double gap3_54862 = ({ Value t117415 = ({ const Value t117412 = get(o_54854, NM(303), SITE(79769)); truthy(t117412) ? t117412 : Value(1.1); }); Jmax(num(t117415), ((2.0 * num(({ const Value t117413 = S37_54855; ({ const Value t117414[] = {element(l_54860, 0.0)}; invoke(t117413, NM(345), SITE(79770), t117414, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t117416 = l_54860; ({ const Value t117417[] = {Value(function(w8419, "", 2, {s2_54857, a2_54858, Value(gap3_54862), b_54859}, 2))}; invoke(t117416, NM(21), SITE(79771), t117417, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t117418 = S37_54855; ({ Arr* t117419 = array(1); spread(t117419, ({ const Value t117420 = l_54860; ({ const Value t117421[] = {Value(function(w8420, "", 2, {S37_54855, s2_54857, Value(gap3_54862), v_54861}, 2))}; invoke(t117420, NM(16), SITE(79772), t117421, uint32_t(1)); }); })); const Value t117419r = invoke(t117418, NM(270), SITE(79773), t117419->a, uint32_t(t117419->n)); keep(t117419); t117419r; }); })});
if (truthy(get(o_54854, NM(900), SITE(79774)))) {
(void)({ const Value t117422 = S37_54855; ({ const Value t117423[] = {({ const Value t117424 = S37_54855; ({ const Value t117425[] = {get(o_54854, NM(900), SITE(79775))}; invoke(t117424, NM(917), SITE(79776), t117425, uint32_t(1)); }); }), ({ const Value t117426 = get(o_54854, NM(901), SITE(79777)); truthy(t117426) ? t117426 : Value((-20.0)); }), element(l_54860, 0.0)}; invoke(t117422, NM(900), SITE(79778), t117423, uint32_t(3)); }); });
}
{ double r_54870 = 0.0;
for (; ({ double t117429 = r_54870; less(Value(t117429), ({ const Value t117428 = get(o_54854, NM(912), SITE(79779)); truthy(t117428) ? t117428 : Value(3.0); }), 0); }); (r_54870 = (r_54870 + 1.0))) {
{
(void)(co_await Each{({ const Value t117430 = S37_54855; ({ Arr* t117431 = array(1); spread(t117431, ({ const Value t117432 = l_54860; ({ const Value t117433[] = {Value(function(w8421, "", 1, {S37_54855, v_54861}, 2))}; invoke(t117432, NM(16), SITE(79780), t117433, uint32_t(1)); }); })); const Value t117431r = invoke(t117430, NM(270), SITE(79781), t117431->a, uint32_t(t117431->n)); keep(t117431); t117431r; }); })});
if (truthy(({ const bool t117434 = less(get(get(S37_54855, NM(937), SITE(79782)), NM(945), SITE(79783)), Value(0.5), 1); t117434 ? Value(t117434) : get(get(S37_54855, NM(937), SITE(79784)), NM(784), SITE(79785)); }))) {
{
if (truthy(get(o_54854, NM(900), SITE(79786)))) {
(void)({ const Value t117435 = S37_54855; ({ const Value t117436[] = {({ const Value t117437 = S37_54855; ({ const Value t117438[] = {get(o_54854, NM(900), SITE(79787))}; invoke(t117437, NM(917), SITE(79788), t117438, uint32_t(1)); }); }), ({ const Value t117439 = get(o_54854, NM(901), SITE(79789)); truthy(t117439) ? t117439 : Value((-18.0)); }), element(l_54860, 0.0)}; invoke(t117435, NM(900), SITE(79790), t117436, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_54863 = ({ const bool t117440 = less(get(get(S37_54855, NM(937), SITE(79791)), NM(945), SITE(79792)), Value(0.5), 1); t117440 ? Value(t117440) : get(get(S37_54855, NM(937), SITE(79793)), NM(784), SITE(79794)); });
(void)(co_await Each{({ const Value t117441 = S37_54855; ({ Arr* t117442 = array(1); spread(t117442, ({ const Value t117443 = l_54860; ({ const Value t117444[] = {Value(function(w8423, "", 2, {S37_54855, s2_54857, scared_54863, v_54861}, 2))}; invoke(t117443, NM(16), SITE(79795), t117444, uint32_t(1)); }); })); const Value t117442r = invoke(t117441, NM(270), SITE(79796), t117442->a, uint32_t(t117442->n)); keep(t117442); t117442r; }); })});
co_return undefined;
}
Value w8418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37988
Value w8721(const Call& c) { (void)c;   Box* z0_55778 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55780 = c.fn->held_()[1];  const Value t121723 = listOf(c[0]); Value z2_55809 = element(t121723, 0.0); 
return Value((({ double t121724 = (num(z2_55809) - num(z0_55778->v)); (t121724 * (num(z2_55809) - num(z1_55780))); }) < 0.0));
}
// bowl 38234
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value K_56000 = c[0]; Value a2_56001 = c[1]; Value x_56002 = c[2]; Value y_56003 = c[3]; Value m3_56004 = c[4]; Value t_56005 = c[5]; Value line8_56006 = c[6]; 
Value P14_56007 = ({ const Value t122050[] = {K_56000, a2_56001, x_56002, y_56003, m3_56004, line8_56006}; call(G.pen2_1184, undefined, t122050, uint32_t(6)); });
(void)({ const Value t122051 = P14_56007; ({ const Value t122052[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t122053[] = {({ const Value t122054 = get(a2_56001, NM(149), SITE(83372)); truthy(t122054) ? t122054 : TX(6793); })}; call(t_56005, undefined, t122053, uint32_t(1)); })}; invoke(t122051, NM(278), SITE(83373), t122052, uint32_t(2)); }); });
return undefined;
}
// lineTo 40048
Value w8880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56722 = c[0]; Value y_56723 = c[1]; 
if (!truthy(get(self, NM(551), SITE(84533)))) {
return ({ const Value t123611 = self; ({ const Value t123612[] = {x_56722, y_56723}; invoke(t123611, NM(166), SITE(84534), t123612, uint32_t(2)); }); });
}
const Value t123613 = listOf(get(self, NM(53), SITE(84535))); Value a2_56724 = element(t123613, 0.0); Value b_56725 = element(t123613, 1.0); double n3_56726 = Jmax(1.0, std::ceil((({ double t123614 = (num(x_56722) - num(a2_56724)); Jhypot(t123614, (num(y_56723) - num(b_56725))); }) / 3.0)));
{ double e_56727 = 1.0;
for (; (e_56727 <= n3_56726); (e_56727 = (e_56727 + 1.0))) {
(void)({ const Value t123616 = get(self, NM(551), SITE(84536)); ({ const Value t123617[] = {listed({add(a2_56724, Value((({ double t123618 = (num(x_56722) - num(a2_56724)); (t123618 * e_56727); }) / n3_56726))), add(b_56725, Value((({ double t123619 = (num(y_56723) - num(b_56725)); (t123619 * e_56727); }) / n3_56726)))})}; invoke(t123616, NM(2), SITE(84537), t123617, uint32_t(1)); }); });
} }
return undefined;
}
// function 44757
Value w8996(const Call& c) { (void)c;   const double t_57159 = num(c.fn->held_()[0]);  Value q2_57162 = c[0]; 
return ({ const Value t124484 = ({ const Value t124482 = Value(Jround(((num(q2_57162) * 255.0) / t_57159))); ({ const Value t124483[] = {Value(16.0)}; invoke(t124482, NM(984), SITE(84983), t124483, uint32_t(1)); }); }); ({ const Value t124485[] = {Value(2.0), TX(10)}; invoke(t124484, NM(985), SITE(84984), t124485, uint32_t(2)); }); });
}
// turbo 46177
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1516;
}
// h4 46286
Value w9110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_57266 = c.fn->held_()[0]; const Value i_57272 = c.fn->held_()[1];  Value e_57286 = c[0]; 
return ({ const Value t124710 = self; ({ const Value t124711[] = {add(e_57286, Value((less(side7_57266, Value(0.0), 0) ? 20.0 : 0.0))), i_57272}; invoke(t124710, NM(182), SITE(85114), t124711, uint32_t(2)); }); });
}
// function 46501
Value w9155(const Call& c) { Globals& G = *now_; (void)c;   const Value k0_57374 = c.fn->held_()[0];  Value v_57513 = c[0]; Value i_57514 = c[1]; 
return ({ const Value t125161[] = {Value((num(v_57513) / num(element(get(k0_57374, NM(291), SITE(85309)), i_57514)))), Value(0.5), Value(1.08)}; call(G.clamp4_220, undefined, t125161, uint32_t(3)); });
}
// dress 50297
Value w9429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59219 = c[0]; Value X_59220 = c[1]; Value o_59221 = c[2]; 
return ({ const Value t129313 = get(self, NM(1039), SITE(88190)); ({ const Value t129314[] = {o_59221, X_59220, K_59219}; invoke(t129313, NM(1440), SITE(88191), t129314, uint32_t(3)); }); });
}
// t 51179
Value w9502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59996 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60079 = c[0]; Value a2_60080 = c[1]; Value b_60081 = c[2]; Value size2_60082 = c[3]; Value col_60083 = c[4]; Value t130732 = c[5]; if (t130732.undef()) t130732 = TX(11); Value al_60084 = t130732; Value t130733 = c[6]; if (t130733.undef()) t130733 = Value(700.0); Value w_60085 = t130733; 
Value x_60086 = get(self, NM(7), SITE(89365)); double z_60087 = ({ double t130734 = (num(get(self, NM(135), SITE(89366))) * num(size2_60082)); (t130734 * num(get(_Pen_59996->v, NM(108), SITE(89367)))); });
if ((z_60087 < 2.2)) {
{
if ((z_60087 > 1.1)) {
{
double l_60088 = ((num(lengthOf(text2_60079, SITE(89368))) * num(size2_60082)) * 0.4);
(void)({ const Value t130735 = self; ({ const Value t130736[] = {(equal(al_60084, TX(12)) ? a2_60080 : Value((equal(al_60084, TX(9)) ? (num(a2_60080) - l_60088) : (num(a2_60080) - (l_60088 / 2.0))))), add(b_60081, Value((num(size2_60082) * 0.18))), Value(l_60088), Value((num(size2_60082) * 0.3)), col_60083, Value(0.0)}; invoke(t130735, NM(126), SITE(89369), t130736, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130737 = x_60086; invoke(t130737, NM(31), SITE(89370), nullptr, uint32_t(0)); });
(void)({ const Value t130738 = x_60086; ({ const Value t130739[] = {a2_60080, b_60081}; invoke(t130738, NM(180), SITE(89371), t130739, uint32_t(2)); }); });
(void)({ const Value t130740 = x_60086; ({ const Value t130741[] = {Value((num(size2_60082) / 20.0)), Value(((-num(size2_60082)) / 20.0))}; invoke(t130740, NM(155), SITE(89372), t130741, uint32_t(2)); }); });
(void)({ const Value t130742 = glue({w_60085, TX(6962)}); set(x_60086, NM(24), t130742, SITE(89373)); t130742; });
(void)({ const Value t130743 = al_60084; set(x_60086, NM(28), t130743, SITE(89374)); t130743; });
(void)({ const Value t130744 = col_60083; set(x_60086, NM(25), t130744, SITE(89375)); t130744; });
(void)({ const Value t130745 = x_60086; ({ const Value t130746[] = {text2_60079, Value(0.0), Value(0.0)}; invoke(t130745, NM(29), SITE(89376), t130746, uint32_t(3)); }); });
(void)({ const Value t130747 = x_60086; invoke(t130747, NM(38), SITE(89377), nullptr, uint32_t(0)); });
return undefined;
}
// pizza 51597
Value w9543(const Call& c) { (void)c;     Value p_60236 = c[0]; Value t131210 = c[1]; if (t131210.undef()) t131210 = Value(object()); Value s2_60237 = t131210; 
(void)({ const Value t131211 = p_60236; ({ const Value t131212[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7022)}; invoke(t131211, NM(126), SITE(89629), t131212, uint32_t(5)); }); });
if (truthy(get(s2_60237, NM(371), SITE(89630)))) {
{
(void)({ const Value t131213 = p_60236; ({ const Value t131214[] = {Value(0.33), Value(0.036), Value(function(w9544, "", 1, {}, 2)), Value(1.92)}; invoke(t131213, NM(431), SITE(89631), t131214, uint32_t(4)); }); });
Value n3_60238 = ({ const Value t131215 = get(s2_60237, NM(12), SITE(89632)); !t131215.none() ? t131215 : Value(3.0); });
{ double i_60240 = 0.0;
for (; less(Value(i_60240), n3_60238, 0); (i_60240 = (i_60240 + 1.0))) {
{
(void)({ const Value t131217 = p_60236; ({ const Value t131218[] = {listed({listed({Value((0.03 + (i_60240 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_60240 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_60240 * 0.09))), Value(0.055)})}), TX(7023)}; invoke(t131217, NM(221), SITE(89633), t131218, uint32_t(2)); }); });
(void)({ const Value t131219 = p_60236; ({ const Value t131220[] = {Value((0.075 + (i_60240 * 0.09))), Value(0.046), Value(0.007), TX(7024), Value(0.0)}; invoke(t131219, NM(112), SITE(89634), t131220, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t131221 = p_60236; ({ const Value t131222[] = {TX(7025), Value(0.165), Value(0.008), Value(0.026), TX(3677)}; invoke(t131221, NM(122), SITE(89635), t131222, uint32_t(5)); }); });
}
return undefined;
}
// bolts 51879
Value w9593(const Call& c) { (void)c;     Value p_60376 = c[0]; Value l_60377 = c[1]; Value r_60378 = c[2]; 
return ({ const Value t131660 = l_60377; ({ const Value t131661[] = {Value(function(w9594, "", 2, {p_60376, r_60378}, 2))}; invoke(t131660, NM(21), SITE(89881), t131661, uint32_t(1)); }); });
}
// warbird 52050
Value w9607(const Call& c) { (void)c;     Value p_60413 = c[0]; Value G16_60414 = c[1]; Value t131723 = c[2]; if (t131723.undef()) t131723 = Value(0.0); Value pitch_60415 = t131723; Value t131724 = c[3]; if (t131724.undef()) t131724 = Value(0.0); Value j_60416 = t131724; Value t131725 = c[4]; if (t131725.undef()) t131725 = Value(object()); Value o_60417 = t131725; 
return ({ const Value t131726 = p_60413; ({ const Value t131727[] = {Value(0.0), get(G16_60414, NM(126), SITE(89911)), Value(function(w9608, "", 1, {G16_60414, j_60416, o_60417}, 2)), pitch_60415}; invoke(t131726, NM(431), SITE(89912), t131727, uint32_t(4)); }); });
}
// constructor 54099
Value w9725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132705 = construct(global(NM(396), SITE(90507)), nullptr, uint32_t(0)); set(self, NM(235), t132705, SITE(90508)); t132705; });
(void)({ const Value t132706 = construct(global(NM(454), SITE(90509)), nullptr, uint32_t(0)); set(self, NM(2042), t132706, SITE(90510)); t132706; });
(void)({ const double t132707 = 0.0; set(self, NM(2951), Value(t132707), SITE(90511)); t132707; });
(void)({ const double t132708 = 0.0; set(self, NM(115), Value(t132708), SITE(90512)); t132708; });
(void)({ const Value t132709 = Value(array()); set(self, NM(2952), t132709, SITE(90513)); t132709; });
(void)({ const double t132710 = 0.0; set(self, NM(217), Value(t132710), SITE(90514)); t132710; });
(void)({ const double t132712 = ({ const double t132711 = 0.0; set(self, NM(329), Value(t132711), SITE(90515)); t132711; }); set(self, NM(66), Value(t132712), SITE(90516)); t132712; });
return self;
}
// poly 54917
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61320 = c[0]; Value l_61321 = c[1]; Value X_61322 = c[2]; Value Y_61323 = c[3]; Value m3_61324 = c[4]; Value t133509 = c[5]; if (t133509.undef()) t133509 = Value(1.0); Value wide4_61325 = t133509; 
if (truthy(({ const bool t133512 = (equal(get(c2_61320, NM(312), SITE(91064)), Value(true)) && less(m3_61324, Value(2.0), 1)); !t133512 ? Value(t133512) : ({ const Value t133511 = ({ const Value t133510 = G.BEND_1738; truthy(t133510) ? t133510 : Value(!truthy(get(l_61321, NM(855), SITE(91065)))); }); truthy(t133511) ? t133511 : Value(less(m3_61324, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_61321, NM(208), SITE(91066)))) {
for (Walk t133513(get(l_61321, NM(208), SITE(91067))); t133513.next();) { Value q2_61326 = t133513.now();
(void)({ const Value t133514 = c2_61320; ({ const Value t133515[] = {q2_61326, X_61322, Y_61323, m3_61324, wide4_61325, G.BEND_1738}; invoke(t133514, NM(1340), SITE(91068), t133515, uint32_t(6)); }); });
}
} else {
(void)({ const Value t133516 = c2_61320; ({ const Value t133517[] = {l_61321, X_61322, Y_61323, m3_61324, wide4_61325, G.BEND_1738}; invoke(t133516, NM(1340), SITE(91069), t133517, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1738)) {
{
Value l1_61327 = ({ const Value t133518 = get(l_61321, NM(208), SITE(91070)); truthy(t133518) ? t133518 : listed({l_61321}); });
for (Walk t133519(l1_61327); t133519.next();) { Value l2_61328 = t133519.now();
{
(void)({ const Value t133520 = c2_61320; ({ const Value t133521[] = {add(X_61322, Value((({ double t133524 = (num(element(element(l2_61328, 0.0), 0.0)) * num(wide4_61325)); (t133524 + ({ double t133523 = ({ Value t133522 = G.BEND_1738; (num(t133522) * num(element(element(l2_61328, 0.0), 1.0))); }); (t133523 * num(element(element(l2_61328, 0.0), 1.0))); })); }) * num(m3_61324)))), Value((num(Y_61323) - (num(element(element(l2_61328, 0.0), 1.0)) * num(m3_61324))))}; invoke(t133520, NM(166), SITE(91071), t133521, uint32_t(2)); }); });
{ double i_61329 = 1.0;
for (; ({ double t133526 = i_61329; less(Value(t133526), lengthOf(l2_61328, SITE(91072)), 0); }); (i_61329 = (i_61329 + 1.0))) {
{
Value y_61330 = element(element(l2_61328, i_61329), 1.0);
(void)({ const Value t133527 = c2_61320; ({ const Value t133528[] = {add(X_61322, Value((({ double t133529 = (num(element(element(l2_61328, i_61329), 0.0)) * num(wide4_61325)); (t133529 + ((num(G.BEND_1738) * num(y_61330)) * num(y_61330))); }) * num(m3_61324)))), Value((num(Y_61323) - (num(y_61330) * num(m3_61324))))}; invoke(t133527, NM(165), SITE(91073), t133528, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_61321, NM(208), SITE(91074)))) {
{
for (Walk t133530(get(l_61321, NM(208), SITE(91075))); t133530.next();) { Value q2_61331 = t133530.now();
(void)({ const Value t133531[] = {c2_61320, q2_61331, X_61322, Y_61323, m3_61324, wide4_61325}; call(G.poly_1739, undefined, t133531, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t133532 = get(l_61321, NM(855), SITE(91076)); !truthy(t133532) ? t133532 : Value(less(m3_61324, Value(26.0), 1)); }))) {
{
(void)({ const Value t133533 = c2_61320; ({ const Value t133534[] = {add(X_61322, Value(((num(element(element(l_61321, 0.0), 0.0)) * num(m3_61324)) * num(wide4_61325)))), Value((num(Y_61323) - (num(element(element(l_61321, 0.0), 1.0)) * num(m3_61324))))}; invoke(t133533, NM(166), SITE(91077), t133534, uint32_t(2)); }); });
{ double i_61332 = 1.0;
for (; ({ double t133536 = i_61332; (t133536 < (num(lengthOf(l_61321, SITE(91078))) - 1.0)); }); (i_61332 = (i_61332 + 1.0))) {
{
Value a2_61333 = element(l_61321, i_61332); Value b_61334 = element(l_61321, (i_61332 + 1.0));
(void)({ const Value t133537 = c2_61320; ({ const Value t133538[] = {add(X_61322, Value(((num(element(a2_61333, 0.0)) * num(m3_61324)) * num(wide4_61325)))), Value((num(Y_61323) - (num(element(a2_61333, 1.0)) * num(m3_61324)))), add(X_61322, Value((((num(({ Value t133539 = element(a2_61333, 0.0); add(t133539, element(b_61334, 0.0)); })) / 2.0) * num(m3_61324)) * num(wide4_61325)))), Value((num(Y_61323) - ((num(({ Value t133540 = element(a2_61333, 1.0); add(t133540, element(b_61334, 1.0)); })) / 2.0) * num(m3_61324))))}; invoke(t133537, NM(212), SITE(91079), t133538, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t133541 = c2_61320; ({ const Value t133542[] = {add(X_61322, Value(((num(element(element(l_61321, 0.0), 0.0)) * num(m3_61324)) * num(wide4_61325)))), Value((num(Y_61323) - (num(element(element(l_61321, 0.0), 1.0)) * num(m3_61324))))}; invoke(t133541, NM(166), SITE(91080), t133542, uint32_t(2)); }); });
{ double i_61335 = 1.0;
for (; ({ double t133544 = i_61335; less(Value(t133544), lengthOf(l_61321, SITE(91081)), 0); }); (i_61335 = (i_61335 + 1.0))) {
(void)({ const Value t133545 = c2_61320; ({ const Value t133546[] = {add(X_61322, Value(((num(element(element(l_61321, i_61335), 0.0)) * num(m3_61324)) * num(wide4_61325)))), Value((num(Y_61323) - (num(element(element(l_61321, i_61335), 1.0)) * num(m3_61324))))}; invoke(t133545, NM(165), SITE(91082), t133546, uint32_t(2)); }); });
} }
return undefined;
}
// palm 59293
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61399 = c[0]; Value a2_61400 = c[1]; Value b_61401 = c[2]; Value h4_61402 = c[3]; Value t133674 = c[4]; if (t133674.undef()) t133674 = Value(0.0); Value n3_61403 = t133674; 
double lean5_61404 = ((num(({ const Value t133675[] = {n3_61403, Value(71.0)}; call(G.hash_224, undefined, t133675, uint32_t(2)); })) - 0.5) * 0.5); Value X_61405 = add(a2_61400, Value(lean5_61404)); Value Y_61406 = add(b_61401, h4_61402); bool near13_61407 = less(get(P14_61399, NM(235), SITE(91164)), Value(3.0), 1); Value bark2_61408 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133676 = P14_61399; ({ const Value t133677[] = {listed({listed({Value((num(a2_61400) - 0.27)), b_61401}), listed({Value((num(add(a2_61400, Value((lean5_61404 * 0.5)))) - 0.19)), add(b_61401, Value((num(h4_61402) * 0.5)))}), listed({Value((num(X_61405) - 0.17)), Y_61406}), listed({add(X_61405, Value(0.17)), Y_61406}), listed({add(add(a2_61400, Value((lean5_61404 * 0.5))), Value(0.19)), add(b_61401, Value((num(h4_61402) * 0.5)))}), listed({add(a2_61400, Value(0.27)), b_61401})}), bark2_61408, Value(near13_61407)}; invoke(t133676, NM(245), SITE(91165), t133677, uint32_t(3)); }); });
if (less(get(P14_61399, NM(235), SITE(91166)), Value(9.0), 1)) {
(void)({ const Value t133678 = P14_61399; ({ const Value t133679[] = {({ const Value t133680 = global(NM(154), SITE(91167)); ({ const Value t133681[] = {made(SHAPE(11), {Value(double(i32((num(h4_61402) * 2.2)) | i32(0.0)))}), Value(function(w9806, "", 2, {h4_61402, a2_61400, Value(lean5_61404), b_61401}, 2))}; invoke(t133680, NM(100), SITE(91168), t133681, uint32_t(2)); }); }), ({ const Value t133682 = get(P14_61399, NM(986), SITE(91169)); ({ const Value t133683[] = {G.BLACK2_393, Value(0.28)}; invoke(t133682, NM(233), SITE(91170), t133683, uint32_t(2)); }); }), Value(0.8)}; invoke(t133678, NM(246), SITE(91171), t133679, uint32_t(3)); }); });
}

{ double e_61426 = 0.0;
for (; (e_61426 < 8.0); (e_61426 = (e_61426 + 1.0))) {
(void)({ double t133688 = ((-0.2) + ((1.4 * ({ double t133686 = e_61426; (t133686 + (0.5 * num(({ const Value t133685[] = {n3_61403, Value(e_61426), Value(3.0)}; call(G.hash_224, undefined, t133685, uint32_t(3)); })))); })) / 7.5)); double t133689 = (1.7 + (0.35 * num(({ const Value t133687[] = {n3_61403, Value(e_61426)}; call(G.hash_224, undefined, t133687, uint32_t(2)); })))); f9807(t133688, t133689, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61405, Y_61406, P14_61399); });
} }
(void)({ const Value t133690 = P14_61399; ({ const Value t133691[] = {listed({listed({Value((num(X_61405) - 0.18)), Value((num(Y_61406) - 1.05))}), listed({Value((num(X_61405) - 0.42)), Value((num(Y_61406) - 0.3))}), listed({Value((num(X_61405) - 0.3)), add(Y_61406, Value(0.12))}), listed({add(X_61405, Value(0.3)), add(Y_61406, Value(0.12))}), listed({add(X_61405, Value(0.42)), Value((num(Y_61406) - 0.3))}), listed({add(X_61405, Value(0.18)), Value((num(Y_61406) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61407)}; invoke(t133690, NM(245), SITE(91172), t133691, uint32_t(3)); }); });
{ double e_61427 = 0.0;
for (; (e_61427 < 9.0); (e_61427 = (e_61427 + 1.0))) {
(void)({ double t133696 = ((-0.12) + ((1.24 * ({ double t133694 = e_61427; (t133694 + (0.5 * num(({ const Value t133693[] = {n3_61403, Value(e_61427), Value(4.0)}; call(G.hash_224, undefined, t133693, uint32_t(3)); })))); })) / 8.5)); double t133697 = (1.9 + (0.4 * num(({ const Value t133695[] = {n3_61403, Value(e_61427), Value(1.0)}; call(G.hash_224, undefined, t133695, uint32_t(3)); })))); f9807(t133696, t133697, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61405, Y_61406, P14_61399); });
} }
return undefined;
}
// palewall 59650
Value w9832(const Call& c) { Globals& G = *now_; (void)c;     Value K_61637 = c[0]; Value i_61638 = c[1]; Value T4_61639 = c[2]; 
Value g_61640 = ({ const Value t134309 = K_61637; ({ const Value t134310[] = {Value(0.3), get(T4_61639, NM(235), SITE(91521)), Value(3.2)}; invoke(t134309, NM(30), SITE(91522), t134310, uint32_t(3)); }); }); Value P14_61641 = f126(K_61637, T4_61639, made(SHAPE(1270), {g_61640, Value((less(({ const Value t134311 = T4_61639; ({ const Value t134312[] = {Value(1.0)}; invoke(t134311, NM(126), SITE(91523), t134312, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61642 = get(i_61638, NM(106), SITE(91524)); Value l_61643 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61646 = 0.0;
for (; (e_61646 <= 34.0); (e_61646 = (e_61646 + 1.0))) {
{
double u_61647 = (e_61646 / 34.0);
(void)({ const Value t134314 = l_61643; ({ const Value t134315[] = {listed({Value(((-440.0) + (880.0 * u_61647))), Value(({ double t134318 = ((66.0 + (78.0 * Jpow(std::sin((u_61647 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134316[] = {h4_61642, Value((60.0 + double(i32(e_61646) >> (u32(1.0) & 31))))}; call(G.hash_224, undefined, t134316, uint32_t(2)); }))))); (t134318 + (16.0 * num(({ const Value t134317[] = {h4_61642, Value((90.0 + e_61646))}; call(G.hash_224, undefined, t134317, uint32_t(2)); })))); }))})}; invoke(t134314, NM(2), SITE(91525), t134315, uint32_t(1)); }); });
}
} }
(void)({ const Value t134319 = l_61643; ({ const Value t134320[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134319, NM(2), SITE(91526), t134320, uint32_t(2)); }); });
(void)({ const Value t134321 = P14_61641; ({ const Value t134322[] = {l_61643, ({ const Value t134323 = K_61637; ({ const Value t134324[] = {({ const Value t134325 = G.PALE2_1764; ({ const Value t134326[] = {Value(function(w9833, "", 1, {}, 2))}; invoke(t134325, NM(16), SITE(91527), t134326, uint32_t(1)); }); }), Value(0.22)}; invoke(t134323, NM(281), SITE(91528), t134324, uint32_t(2)); }); })}; invoke(t134321, NM(245), SITE(91529), t134322, uint32_t(2)); }); });
Value v_61644 = Value(array());
{ double e_61649 = 0.0;
for (; (e_61649 < 24.0); (e_61649 = (e_61649 + 1.0))) {
{
double a3_61650 = ({ double t134329 = ((-410.0) + (e_61649 * 35.0)); (t134329 + (16.0 * num(({ const Value t134328[] = {h4_61642, Value((130.0 + e_61649))}; call(G.hash_224, undefined, t134328, uint32_t(2)); })))); }); double y_61651 = (30.0 + (60.0 * num(({ const Value t134330[] = {h4_61642, Value((160.0 + e_61649))}; call(G.hash_224, undefined, t134330, uint32_t(2)); }))));
(void)({ const Value t134331 = v_61644; ({ const Value t134332[] = {listed({listed({Value(a3_61650), Value(y_61651)}), listed({Value((a3_61650 + 3.0)), Value(((y_61651 + 26.0) + (26.0 * num(({ const Value t134333[] = {h4_61642, Value((190.0 + e_61649))}; call(G.hash_224, undefined, t134333, uint32_t(2)); })))))})})}; invoke(t134331, NM(2), SITE(91530), t134332, uint32_t(1)); }); });
}
} }
(void)({ const Value t134334 = P14_61641; ({ const Value t134335[] = {v_61644, ({ const Value t134336 = K_61637; ({ const Value t134337[] = {G.BLACK2_393, Value(0.2)}; invoke(t134336, NM(233), SITE(91531), t134337, uint32_t(2)); }); }), Value(0.8)}; invoke(t134334, NM(246), SITE(91532), t134335, uint32_t(3)); }); });
double a2_61645 = (-400.0);
{ double e_61652 = 0.0;
for (; ((a2_61645 < 380.0) && (e_61652 < 9.0)); (e_61652 = (e_61652 + 1.0))) {
{
double u_61653 = ((a2_61645 + 420.0) / 840.0); double w_61654 = (70.0 + (130.0 * Jpow(num(({ const Value t134339 = T4_61639; ({ const Value t134340[] = {Value(7.0), Value(e_61652)}; invoke(t134339, NM(126), SITE(91533), t134340, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134341[] = {K_61637, P14_61641, Value((a2_61645 + (w_61654 / 2.0))), Value(w_61654), Value(((96.0 + (104.0 * std::sin((u_61653 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134342 = T4_61639; ({ const Value t134343[] = {Value(8.0), Value(e_61652)}; invoke(t134342, NM(126), SITE(91534), t134343, uint32_t(2)); }); })))))), add(h4_61642, Value((e_61652 * 3.0)))}; call(G.tower2_1774, undefined, t134341, uint32_t(6)); });
(void)(a2_61645 = ({ double t134346 = a2_61645; (t134346 + (((w_61654 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134344 = T4_61639; ({ const Value t134345[] = {Value(6.0), Value(e_61652)}; invoke(t134344, NM(126), SITE(91535), t134345, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134347[] = {K_61637, P14_61641, Value(500.0), Value(40.0), add(h4_61642, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134347, uint32_t(6)); });
return undefined;
}
// way3 59945
Value f9856(double e_61845, double v_61846, Value o_61847, Value M7_61833) { Globals& G = *now_; 
Value a2_61848 = element(M7_61833, e_61845); Value b_61849 = element(M7_61833, (e_61845 + 1.0)); double k_61850 = (1.0 - v_61846);
return listed({Value(({ double t134990 = ({ double t134986 = (num(get(a2_61848, NM(7), SITE(91942))) * k_61850); (t134986 + (num(get(b_61849, NM(7), SITE(91943))) * v_61846)); }); (t134990 + (num(o_61847) * num(({ const Value t134987[] = {Value(({ Value t134988 = get(a2_61848, NM(4), SITE(91944)); (num(t134988) * num(get(a2_61848, NM(235), SITE(91945)))); })), Value(({ Value t134989 = get(b_61849, NM(4), SITE(91946)); (num(t134989) * num(get(b_61849, NM(235), SITE(91947)))); })), Value(v_61846)}; call(G.mix3_221, undefined, t134987, uint32_t(3)); })))); })), ({ Value t134997 = ({ const Value t134991[] = {Value(({ Value t134993 = get(a2_61848, NM(8), SITE(91948)); (num(t134993) - ({ Value t134992 = get(a2_61848, NM(182), SITE(91949)); (num(t134992) * num(get(a2_61848, NM(235), SITE(91950)))); })); })), Value(({ Value t134995 = get(b_61849, NM(8), SITE(91951)); (num(t134995) - ({ Value t134994 = get(b_61849, NM(182), SITE(91952)); (num(t134994) * num(get(b_61849, NM(235), SITE(91953)))); })); })), Value(v_61846)}; call(G.mix3_221, undefined, t134991, uint32_t(3)); }); add(t134997, Value(((((4.0 * v_61846) * k_61850) * 2.2) * num(({ const Value t134996[] = {get(a2_61848, NM(235), SITE(91954)), get(b_61849, NM(235), SITE(91955)), Value(v_61846)}; call(G.mix3_221, undefined, t134996, uint32_t(3)); }))))); })});
}
// summitcross 61479
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value K_62659 = c[0]; Value q2_62660 = c[1]; Value T4_62661 = c[2]; 
Value P14_62662 = f126(K_62659, T4_62661, undefined);
(void)({ const Value t136701 = P14_62662; ({ const Value t136702[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t136701, NM(245), SITE(93022), t136702, uint32_t(2)); }); });
(void)({ const Value t136703 = P14_62662; ({ const Value t136704[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136703, NM(82), SITE(93023), t136704, uint32_t(5)); }); });
(void)({ const Value t136705 = P14_62662; ({ const Value t136706[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t136705, NM(82), SITE(93024), t136706, uint32_t(5)); }); });
(void)({ const Value t136707 = P14_62662; ({ const Value t136708[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t136707, NM(82), SITE(93025), t136708, uint32_t(5)); }); });
if (truthy(({ const Value t136709[] = {K_62659}; call(G.out4_1853, undefined, t136709, uint32_t(1)); }))) {
{
(void)({ const Value t136710[] = {K_62659, q2_62660, Value((-2.3)), made(SHAPE(1239), {TX(866), TX(1976), Value(1.0), TX(72)})}; call(G.one3_1856, undefined, t136710, uint32_t(4)); });
(void)({ const Value t136711[] = {K_62659, q2_62660, Value(2.6), made(SHAPE(1602), {Value((-1.0)), TX(959), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136711, uint32_t(5)); });
}
}
return undefined;
}
// cold 61613
Value w10052(const Call& c) { (void)c;     Value e_62740 = c[0]; 
return Value(less(get(e_62740, NM(332), SITE(93164)), Value(0.5), 1));
}
// firs 61624
Value w10058(const Call& c) { (void)c;     Value r_62760 = c[0]; Value d_62761 = c[1]; Value H6_62762 = c[2]; 
return (less(H6_62762, Value(1650.0), 1) ? (less(r_62760, Value(0.42), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62760, Value(0.6), 0) ? listed({TX(105), Value(7.0), Value(14.0)}) : (less(r_62760, Value(0.8), 0) ? listed({TX(7348), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)})))) : (less(r_62760, Value(0.6), 0) ? listed({TX(105), Value(12.0), Value(26.0)}) : (less(r_62760, Value(0.8), 0) ? listed({TX(1774), Value(12.0), Value(24.0)}) : (less(r_62760, Value(0.87), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : (less(r_62760, Value(0.92), 0) ? listed({TX(88), Value(1.2), Value(3.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))))));
}
// ready5 62014
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62835 = c[0]; 
for (Walk t137128(G.KEYS2_1878); t137128.next();) { Value k_62836 = t137128.now();
if (equal(Value(kindOf(element(q2_62835, k_62836))), TX(100))) {
(void)({ const Value t137130 = ({ const Value t137129[] = {element(q2_62835, k_62836)}; call(G.P23_1876, undefined, t137129, uint32_t(1)); }); put(q2_62835, k_62836, t137130); t137130; });
}
}
return q2_62835;
}
// box 62079
Value w10095(const Call& c) { (void)c; Value self = c.self;    Value a2_62865 = c[0]; Value b_62866 = c[1]; Value w_62867 = c[2]; Value h4_62868 = c[3]; Value f3_62869 = c[4]; Value s2_62870 = c[5]; 
(void)({ const Value t137180 = self; ({ const Value t137181[] = {listed({listed({a2_62865, b_62866}), listed({add(a2_62865, w_62867), b_62866}), listed({add(a2_62865, w_62867), add(b_62866, h4_62868)}), listed({a2_62865, add(b_62866, h4_62868)})}), f3_62869, s2_62870}; invoke(t137180, NM(245), SITE(93321), t137181, uint32_t(3)); }); });
return undefined;
}
// aspen 63944
Value w10279(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139913[] = {Value(6.0), G.aspen_1958}; call(G.set4_1954, undefined, t139913, uint32_t(2)); });
}
// rise 65669
double f10369(Value d_64169, double L3_64161, double R3_64162) { 
double a2_64170 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64169)) - 105.0) / ((L3_64161 + R3_64162) - 105.0))));
return (5.0 + (((30.0 * a2_64170) * a2_64170) * (3.0 - (2.0 * a2_64170))));
}
// function 65831
Value w10395(const Call& c) { (void)c;   const double x_64309 = num(c.fn->held_()[0]); const double d_64308 = num(c.fn->held_()[1]);  const Value t140632 = listOf(c[0]); Value a2_64315 = element(t140632, 0.0); Value b_64316 = element(t140632, 1.0); 
return listed({Value((x_64309 + (num(a2_64315) * d_64308))), Value((num(b_64316) - 0.4))});
}
// haybarn 67018
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value K_65031 = c[0]; Value i_65032 = c[1]; Value T4_65033 = c[2]; 
Value P14_65034 = ({ const Value t142720[] = {K_65031, T4_65033, made(SHAPE(183), {Value((less(({ const Value t142721 = T4_65033; ({ const Value t142722[] = {Value(1.0)}; invoke(t142721, NM(126), SITE(96656), t142722, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142720, uint32_t(3)); }); double h4_65035 = (truthy(Jmod(num(get(i_65032, NM(106), SITE(96657))), 3.0)) ? 7.0 : 5.0);

(void)f10503((-15.0), 0.0, 24.0, h4_65035, P14_65034);
(void)({ const Value t142723 = P14_65034; ({ const Value t142724[] = {({ const Value t142727 = ({ const Value t142725 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142726[] = {Value(0.0), Value(4.0)}; invoke(t142725, NM(211), SITE(96658), t142726, uint32_t(2)); }); }); ({ const Value t142728[] = {Value(function(w10504, "", 1, {}, 2))}; invoke(t142727, NM(16), SITE(96659), t142728, uint32_t(1)); }); }), get(P14_65034, NM(239), SITE(96660)), Value(1.6)}; invoke(t142723, NM(246), SITE(96661), t142724, uint32_t(3)); }); });
(void)({ const Value t142729 = P14_65034; ({ const Value t142730[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142731 = P14_65034; ({ const Value t142732[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142731, NM(249), SITE(96662), t142732, uint32_t(1)); }); })}; invoke(t142729, NM(245), SITE(96663), t142730, uint32_t(2)); }); });
(void)f10503(16.0, 0.0, 14.4, 4.8, P14_65034);
(void)({ const Value t142733 = P14_65034; ({ const Value t142734[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142733, NM(245), SITE(96664), t142734, uint32_t(2)); }); });
{ double e_65045 = 0.0;
for (; (e_65045 < 5.0); (e_65045 = (e_65045 + 1.0))) {
(void)({ const Value t142736 = P14_65034; ({ const Value t142737[] = {Value(((-26.0) + (e_65045 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142736, NM(231), SITE(96665), t142737, uint32_t(4)); }); });
} }
(void)({ const Value t142738 = K_65031; ({ const Value t142739[] = {made(SHAPE(434), {TX(1284), add(get(i_65032, NM(77), SITE(96666)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142740 = G.PAINT_2049; element(t142740, Jmod(num(get(i_65032, NM(106), SITE(96667))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65032, NM(108), SITE(96668))) - 1.0)), Value(function(w10505, "", 1, {K_65031, i_65032}, 2))}; invoke(t142738, NM(1473), SITE(96669), t142739, uint32_t(3)); }); });
(void)({ const Value t142741[] = {K_65031, i_65032, Value((num(get(i_65032, NM(108), SITE(96670))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1648), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2045, undefined, t142741, uint32_t(4)); });
return undefined;
}
// sunkcar 67329
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65268 = c[0]; Value q2_65269 = c[1]; Value T4_65270 = c[2]; 
Value P14_65271 = f126(K_65268, T4_65270, made(SHAPE(183), {Value((less(({ const Value t143275 = T4_65270; ({ const Value t143276[] = {Value(1.0)}; invoke(t143275, NM(126), SITE(97038), t143276, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143277 = get(K_65268, NM(128), SITE(97039)); invoke(t143277, NM(31), SITE(97040), nullptr, uint32_t(0)); });
(void)({ const Value t143278 = get(K_65268, NM(128), SITE(97041)); invoke(t143278, NM(159), SITE(97042), nullptr, uint32_t(0)); });
(void)({ const Value t143279 = get(K_65268, NM(128), SITE(97043)); ({ const Value t143280[] = {Value((num(get(T4_65270, NM(7), SITE(97044))) - 90.0)), Value((num(get(T4_65270, NM(8), SITE(97045))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143279, NM(214), SITE(97046), t143280, uint32_t(4)); }); });
(void)({ const Value t143281 = get(K_65268, NM(128), SITE(97047)); invoke(t143281, NM(290), SITE(97048), nullptr, uint32_t(0)); });
(void)({ const Value t143282 = get(K_65268, NM(128), SITE(97049)); ({ const Value t143283[] = {get(T4_65270, NM(7), SITE(97050)), get(T4_65270, NM(8), SITE(97051))}; invoke(t143282, NM(180), SITE(97052), t143283, uint32_t(2)); }); });
(void)({ const Value t143284 = get(K_65268, NM(128), SITE(97053)); ({ const Value t143285[] = {Value((0.16 * num(get(P14_65271, NM(114), SITE(97054)))))}; invoke(t143284, NM(553), SITE(97055), t143285, uint32_t(1)); }); });
(void)({ const Value t143286 = get(K_65268, NM(128), SITE(97056)); ({ const Value t143287[] = {Value((-num(get(T4_65270, NM(7), SITE(97057))))), Value((-num(get(T4_65270, NM(8), SITE(97058)))))}; invoke(t143286, NM(180), SITE(97059), t143287, uint32_t(2)); }); });
(void)({ const Value t143288 = P14_65271; ({ const Value t143289[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143288, NM(245), SITE(97060), t143289, uint32_t(2)); }); });
(void)({ const Value t143290 = P14_65271; ({ const Value t143291[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143290, NM(245), SITE(97061), t143291, uint32_t(2)); }); });
(void)({ const Value t143292 = get(K_65268, NM(128), SITE(97062)); invoke(t143292, NM(38), SITE(97063), nullptr, uint32_t(0)); });
(void)({ const Value t143293 = P14_65271; ({ const Value t143294[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143295 = K_65268; ({ const Value t143296[] = {({ const Value t143297 = K_65268; ({ const Value t143298[] = {get(get(K_65268, NM(171), SITE(97064)), NM(78), SITE(97065)), G.WHITE2_391, Value((0.3 * num(get(get(K_65268, NM(171), SITE(97066)), NM(263), SITE(97067)))))}; invoke(t143297, NM(234), SITE(97068), t143298, uint32_t(3)); }); }), Value(0.5)}; invoke(t143295, NM(233), SITE(97069), t143296, uint32_t(2)); }); }), Value(1.4)}; invoke(t143293, NM(246), SITE(97070), t143294, uint32_t(3)); }); });
return undefined;
}
// elk 67840
Value w10602(const Call& c) { Globals& G = *now_; (void)c;     Value K_65560 = c[0]; Value q2_65561 = c[1]; Value T4_65562 = c[2]; 
(void)({ const Value t144013[] = {K_65560, q2_65561, TX(1828), Value((4.0 + double(i32((num(({ const Value t144014 = T4_65562; ({ const Value t144015[] = {Value(1.0)}; invoke(t144014, NM(126), SITE(97500), t144015, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1681), {TX(1827), listed({TX(7817), TX(7818)}), TX(7819), Value(1.22)})}; call(G.flock_2075, undefined, t144013, uint32_t(6)); });
return undefined;
}
// function 68010
Value w10624(const Call& c) { (void)c;     const Value t144277 = listOf(c[0]); Value a2_65670 = element(t144277, 0.0); Value b_65671 = element(t144277, 1.0); 
return listed({Value(({ double t144278 = (num(a2_65670) * 0.95); (t144278 - (num(b_65671) * 0.3)); })), Value(({ double t144279 = (4.8 + (num(b_65671) * 0.95)); (t144279 + (num(a2_65670) * 0.3)); }))});
}
// canalpalace 68704
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66121 = c[0]; Value i_66122 = c[1]; Value T4_66123 = c[2]; 
Value P14_66124 = ({ const Value t145436[] = {K_66121, T4_66123}; call(G.kit4_2081, undefined, t145436, uint32_t(2)); }); Value d_66125 = get(get(K_66121, NM(171), SITE(98381)), NM(203), SITE(98382)); Value W8_66126 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66127 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145437 = P14_66124; ({ const Value t145438[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145437, NM(82), SITE(98383), t145438, uint32_t(5)); }); });
(void)({ const Value t145439 = P14_66124; ({ const Value t145440[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66122, NM(106), SITE(98384))}; invoke(t145439, NM(254), SITE(98385), t145440, uint32_t(9)); }); });
(void)({ const Value t145441 = P14_66124; ({ const Value t145442[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145441, NM(82), SITE(98386), t145442, uint32_t(5)); }); });
(void)({ const Value t145443[] = {K_66121, P14_66124, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2086, undefined, t145443, uint32_t(5)); });
(void)({ const Value t145444 = P14_66124; ({ const Value t145445[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66127}; invoke(t145444, NM(82), SITE(98387), t145445, uint32_t(5)); }); });
(void)({ const Value t145446 = P14_66124; ({ const Value t145447[] = {({ const Value t145448 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145449[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t145448, NM(16), SITE(98388), t145449, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145446, NM(246), SITE(98389), t145447, uint32_t(3)); }); });
(void)({ const Value t145450 = P14_66124; ({ const Value t145451[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66126}; invoke(t145450, NM(82), SITE(98390), t145451, uint32_t(5)); }); });
{ double e_66132 = 0.0;
for (; (e_66132 < 4.0); (e_66132 = (e_66132 + 1.0))) {
(void)({ const Value t145453 = P14_66124; ({ const Value t145454[] = {listed({listed({Value((37.0 + (e_66132 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66132 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66132 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66132 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66132 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145453, NM(245), SITE(98391), t145454, uint32_t(3)); }); });
} }
(void)({ const Value t145455 = P14_66124; ({ const Value t145456[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66126}; invoke(t145455, NM(82), SITE(98392), t145456, uint32_t(5)); }); });
(void)({ const Value t145457 = P14_66124; ({ const Value t145458[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145459 = P14_66124; ({ const Value t145460[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145459, NM(249), SITE(98393), t145460, uint32_t(1)); }); })}; invoke(t145457, NM(245), SITE(98394), t145458, uint32_t(2)); }); });
(void)({ const Value t145461[] = {K_66121, P14_66124, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145461, uint32_t(5)); });
(void)({ const Value t145462 = P14_66124; ({ const Value t145463[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66126}; invoke(t145462, NM(82), SITE(98395), t145463, uint32_t(5)); }); });
(void)({ const Value t145464 = P14_66124; ({ const Value t145465[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145464, NM(82), SITE(98396), t145465, uint32_t(5)); }); });
{ double e_66133 = 0.0;
for (; (e_66133 < 13.0); (e_66133 = (e_66133 + 1.0))) {
{
double a2_66134 = ((-32.6) + (e_66133 * 4.7));
(void)({ const Value t145467 = P14_66124; ({ const Value t145468[] = {listed({listed({Value(a2_66134), Value(1.0)}), listed({Value(a2_66134), Value(5.4)}), listed({Value((a2_66134 + 1.7)), Value(7.6)}), listed({Value((a2_66134 + 3.4)), Value(5.4)}), listed({Value((a2_66134 + 3.4)), Value(1.0)})}), ({ const Value t145469 = K_66121; ({ const Value t145470[] = {({ const Value t145471 = K_66121; ({ const Value t145472[] = {({ const Value t145473 = get(K_66121, NM(171), SITE(98397)); ({ const Value t145474[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145473, NM(267), SITE(98398), t145474, uint32_t(1)); }); }), G.WARM4_392, Value((0.74 * num(({ const Value t145475 = get(K_66121, NM(171), SITE(98399)); ({ const Value t145476[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145475, NM(101), SITE(98400), t145476, uint32_t(4)); }); }))))}; invoke(t145471, NM(234), SITE(98401), t145472, uint32_t(3)); }); })}; invoke(t145469, NM(233), SITE(98402), t145470, uint32_t(1)); }); }), Value(false)}; invoke(t145467, NM(245), SITE(98403), t145468, uint32_t(3)); }); });
if (truthy(Jmod(e_66133, 2.0))) {
(void)({ const Value t145477 = P14_66124; ({ const Value t145478[] = {listed({listed({Value((a2_66134 + 0.4)), Value(11.0)}), listed({Value((a2_66134 + 0.4)), Value(14.4)}), listed({Value((a2_66134 + 1.7)), Value(16.4)}), listed({Value((a2_66134 + 3.0)), Value(14.4)}), listed({Value((a2_66134 + 3.0)), Value(11.0)})}), ({ const Value t145479 = K_66121; ({ const Value t145480[] = {({ const Value t145481 = K_66121; ({ const Value t145482[] = {({ const Value t145483 = get(K_66121, NM(171), SITE(98404)); ({ const Value t145484[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145483, NM(267), SITE(98405), t145484, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t145485 = get(K_66121, NM(171), SITE(98406)); ({ const Value t145486[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145485, NM(101), SITE(98407), t145486, uint32_t(4)); }); }))))}; invoke(t145481, NM(234), SITE(98408), t145482, uint32_t(3)); }); })}; invoke(t145479, NM(233), SITE(98409), t145480, uint32_t(1)); }); })}; invoke(t145477, NM(245), SITE(98410), t145478, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145487 = P14_66124; ({ const Value t145488[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145487, NM(246), SITE(98411), t145488, uint32_t(3)); }); });
{ double e_66135 = 0.0;
for (; (e_66135 < 21.0); (e_66135 = (e_66135 + 1.0))) {
(void)({ const Value t145490 = P14_66124; ({ const Value t145491[] = {listed({listed({Value(((-34.0) + (e_66135 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66135 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66135 * 3.0))), Value(19.0)})}), W8_66126, Value(false)}; invoke(t145490, NM(245), SITE(98412), t145491, uint32_t(3)); }); });
} }
(void)({ const Value t145492[] = {K_66121, P14_66124, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2086, undefined, t145492, uint32_t(5)); });
(void)({ const Value t145493[] = {K_66121, P14_66124, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2091, undefined, t145493, uint32_t(5)); });
(void)({ const Value t145494 = P14_66124; ({ const Value t145495[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66126}; invoke(t145494, NM(245), SITE(98413), t145495, uint32_t(2)); }); });
(void)({ const Value t145496 = P14_66124; ({ const Value t145497[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66126}; invoke(t145496, NM(82), SITE(98414), t145497, uint32_t(5)); }); });
{ double e_66136 = 0.0;
for (; (e_66136 < 3.0); (e_66136 = (e_66136 + 1.0))) {
(void)({ const Value t145499 = P14_66124; ({ const Value t145500[] = {listed({listed({Value((8.8 + (e_66136 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66136 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66136 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66136 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66136 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145499, NM(245), SITE(98415), t145500, uint32_t(3)); }); });
} }
(void)({ const Value t145501 = P14_66124; ({ const Value t145502[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145503 = P14_66124; ({ const Value t145504[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145503, NM(249), SITE(98416), t145504, uint32_t(1)); }); })}; invoke(t145501, NM(245), SITE(98417), t145502, uint32_t(2)); }); });
{ double e_66137 = 0.0;
for (; (e_66137 < 8.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t145506 = P14_66124; ({ const Value t145507[] = {listed({listed({listed({Value(((-46.0) + (e_66137 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66137 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66137) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145506, NM(246), SITE(98418), t145507, uint32_t(3)); }); });
} }
Value g_66128 = ({ const Value t145508[] = {K_66121, Value(30.0), Value(0.8), Value((num(({ const Value t145509 = T4_66123; ({ const Value t145510[] = {Value(4.0)}; invoke(t145509, NM(126), SITE(98419), t145510, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t145508, uint32_t(4)); }); double x_66129 = ((-8.0) + (num(get(g_66128, NM(7), SITE(98420))) * 0.8)); Value s2_66130 = ({ const Value t145511 = get(g_66128, NM(114), SITE(98421)); truthy(t145511) ? t145511 : Value(1.0); });
(void)({ const Value t145512 = P14_66124; ({ const Value t145513[] = {listed({listed({Value((x_66129 - (5.6 * num(s2_66130)))), Value(2.0)}), listed({Value((x_66129 - (5.0 * num(s2_66130)))), Value(0.9)}), listed({Value((x_66129 + (4.6 * num(s2_66130)))), Value(0.9)}), listed({Value((x_66129 + (5.8 * num(s2_66130)))), Value(2.6)}), listed({Value((x_66129 + (5.2 * num(s2_66130)))), Value(1.5)}), listed({Value((x_66129 - (4.6 * num(s2_66130)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145512, NM(245), SITE(98422), t145513, uint32_t(2)); }); });
if (truthy(({ const bool t145515 = less(get(P14_66124, NM(235), SITE(98423)), Value(1.6), 1); !t145515 ? Value(t145515) : ({ const Value t145514[] = {K_66121}; call(G.day8_2082, undefined, t145514, uint32_t(1)); }); }))) {
{
(void)({ const Value t145516 = K_66121; ({ const Value t145517[] = {({ Value t145519 = get(i_66122, NM(77), SITE(98424)); add(t145519, Value(({ double t145518 = (x_66129 - (4.2 * num(s2_66130))); (t145518 * num(get(P14_66124, NM(114), SITE(98425)))); }))); }), Value((num(get(i_66122, NM(108), SITE(98426))) - 1.0)), made(SHAPE(1663), {s2_66130, TX(7823), TX(7878), Value(2.0), TX(6617)})}; invoke(t145516, NM(125), SITE(98427), t145517, uint32_t(3)); }); });
}
}
(void)({ const Value t145520[] = {K_66121, i_66122, Value((num(get(i_66122, NM(108), SITE(98428))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1284), {Value(1.0), TX(959)})})})}; call(G.people4_2084, undefined, t145520, uint32_t(4)); });
for (Walk t145521(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145521.next();) { Value a2_66138 = t145521.now();
(void)({ const Value t145522[] = {P14_66124, a2_66138, Value(0.0), Value(11.0), Value(double(i32(num(a2_66138)) & i32(15.0)))}; call(G.palm_1770, undefined, t145522, uint32_t(5)); });
}
return undefined;
}
// function 69186
Value w10730(const Call& c) { (void)c;   const Value first3_66359 = c.fn->held_()[0];  Value K_66360 = c[0]; Value n3_66361 = c[1]; Value z_66362 = c[2]; Value i0_66363 = c[3]; Value N8_66364 = c[4]; Value x02_66365 = c[5]; Value dx_66366 = c[6]; Value SP_66367 = c[7]; Value Y_66368 = c[8]; 
bool wet7_66369 = (equal(get(({ Value t146150 = get(K_66360, NM(372), SITE(98823)); element(t146150, get(K_66360, NM(373), SITE(98824))); }), NM(1533), SITE(98825)), TX(1903)) || equal(get(({ Value t146151 = get(K_66360, NM(372), SITE(98826)); element(t146151, get(K_66360, NM(375), SITE(98827))); }), NM(1533), SITE(98828)), TX(1903)));
if (wet7_66369) {
(void)f2539(K_66360, n3_66361, z_66362, i0_66363, N8_66364, x02_66365, dx_66366, SP_66367, Y_66368);
}
(void)({ const Value t146152[] = {K_66360, n3_66361, z_66362, i0_66363, N8_66364, x02_66365, dx_66366, SP_66367, Y_66368}; call(first3_66359, undefined, t146152, uint32_t(9)); });
if (!wet7_66369) {
(void)f2539(K_66360, n3_66361, z_66362, i0_66363, N8_66364, x02_66365, dx_66366, SP_66367, Y_66368);
}
(void)f2548(K_66360, z_66362, i0_66363, N8_66364, x02_66365, dx_66366);
if (equal(z_66362, Value(900.0))) {
(void)f2569(K_66360);
}
(void)f2571(K_66360, z_66362);
if (equal(z_66362, Value(95.0))) {
(void)f2580(K_66360);
}
return undefined;
}
// palm2 69830
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66554 = c[0]; 
double lean5_66556 = (0.2 * (num(f10774(1.0, s2_66554)) - 0.5)); Value L3_66557 = Value(array()); Value W8_66558 = listed({({ const Value t146362[] = {Value(0.0), Value(0.0), Value((lean5_66556 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2116, undefined, t146362, uint32_t(6)); }), ({ const Value t146363[] = {Value((lean5_66556 * 0.5)), Value(0.5), Value(lean5_66556), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2116, undefined, t146363, uint32_t(6)); })}); double n3_66559 = 9.0;
{ double i_66561 = 0.0;
for (; (i_66561 < n3_66559); (i_66561 = (i_66561 + 1.0))) {
{
double a2_66562 = ({ double t146365 = ((-1.9) + ((3.8 * i_66561) / (n3_66559 - 1.0))); (t146365 + (0.16 * (num(f10774((3.0 + i_66561), s2_66554)) - 0.5))); }); double r_66563 = (0.26 + (0.05 * num(f10774((20.0 + i_66561), s2_66554)))); double x_66564 = (lean5_66556 + (std::sin(a2_66562) * r_66563)); double y_66565 = ((0.84 + ((std::cos(a2_66562) * r_66563) * 0.62)) - (0.03 * std::fabs(a2_66562))); double cx_66566 = (lean5_66556 + ((std::sin(a2_66562) * r_66563) * 0.55)); double cy_66567 = ((0.84 + ((std::cos(a2_66562) * r_66563) * 0.62)) + 0.05);
(void)({ const Value t146366 = L3_66557; ({ const Value t146367[] = {listed({listed({Value(lean5_66556), Value(0.84)}), listed({Value(cx_66566), Value(cy_66567)}), listed({Value(x_66564), Value(y_66565)}), listed({Value((((cx_66566 * 0.96) + (lean5_66556 * 0.04)) + (std::cos(a2_66562) * 0.03))), Value((cy_66567 - 0.06))})})}; invoke(t146366, NM(2), SITE(98890), t146367, uint32_t(1)); }); });
}
} }
return ({ const Value t146368[] = {({ const Value t146369[] = {L3_66557, W8_66558}; call(G.many2_2115, undefined, t146369, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146368, uint32_t(2)); });
}
// reed 69876
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66604 = c[0]; 
Value L3_66605 = Value(array());
{ double i_66606 = 0.0;
for (; (i_66606 < 13.0); (i_66606 = (i_66606 + 1.0))) {
{
double x_66607 = ({ double t146417 = ((i_66606 - 6.0) * 0.1); (t146417 + (0.05 * num(({ const Value t146416[] = {s2_66604, Value(i_66606)}; call(G.hash_224, undefined, t146416, uint32_t(2)); })))); }); double t_66608 = (0.7 + (0.3 * num(({ const Value t146418[] = {s2_66604, Value(i_66606), Value(2.0)}; call(G.hash_224, undefined, t146418, uint32_t(3)); })))); double d_66609 = (0.16 * (num(({ const Value t146419[] = {s2_66604, Value(i_66606), Value(3.0)}; call(G.hash_224, undefined, t146419, uint32_t(3)); })) - 0.4));
(void)({ const Value t146420 = L3_66605; ({ const Value t146421[] = {({ const Value t146422[] = {Value(x_66607), Value(0.0), Value((x_66607 + d_66609)), Value(t_66608), Value(0.013), Value(0.005)}; call(G.stick2_2116, undefined, t146422, uint32_t(6)); })}; invoke(t146420, NM(2), SITE(98898), t146421, uint32_t(1)); }); });
if ((Jmod(i_66606, 3.0) == 0.0)) {
(void)({ const Value t146423 = L3_66605; ({ const Value t146424[] = {listed({listed({Value(((x_66607 + d_66609) - 0.02)), Value((t_66608 - 0.14))}), listed({Value(((x_66607 + d_66609) - 0.035)), Value(t_66608)}), listed({Value((x_66607 + d_66609)), Value((t_66608 + 0.06))}), listed({Value(((x_66607 + d_66609) + 0.035)), Value(t_66608)}), listed({Value(((x_66607 + d_66609) + 0.02)), Value((t_66608 - 0.14))})})}; invoke(t146423, NM(2), SITE(98899), t146424, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146425[] = {({ const Value t146426[] = {L3_66605}; call(G.many2_2115, undefined, t146426, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2119, undefined, t146425, uint32_t(2)); });
}
// goats 70529
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67049 = c[0]; Value q2_67050 = c[1]; Value T4_67051 = c[2]; 
(void)({ const Value t147238 = K_67049; ({ const Value t147239[] = {q2_67050, TX(696), made(SHAPE(1249), {({ const Value t147240[] = {T4_67051, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2159, undefined, t147240, uint32_t(4)); }), Value(11.0)})}; invoke(t147238, NM(1444), SITE(99354), t147239, uint32_t(3)); }); });
if (less(({ const Value t147241 = T4_67051; ({ const Value t147242[] = {Value(5.0)}; invoke(t147241, NM(126), SITE(99355), t147242, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t147243[] = {K_67049, ({ const Value t147244[] = {K_67049, get(q2_67050, NM(110), SITE(99356)), Value((-0.6))}; call(G.day10_2141, undefined, t147244, uint32_t(3)); }), Value(function(w10899, "", 0, {K_67049, q2_67050}, 2))}; call(G.show_2143, undefined, t147243, uint32_t(3)); });
}
return undefined;
}
// function 70607
Value w10909(const Call& c) { (void)c;   const Value K_67091 = c.fn->held_()[0]; const Value q2_67092 = c.fn->held_()[1];  Value X_67103 = c[0]; 
return ({ const Value t147444 = get(K_67091, NM(78), SITE(99476)); ({ const Value t147445[] = {X_67103, get(q2_67092, NM(108), SITE(99477))}; invoke(t147444, NM(53), SITE(99478), t147445, uint32_t(2)); }); });
}
// function 70948
Value w10950(const Call& c) { (void)c;   const double w_67326 = num(c.fn->held_()[0]); const double h4_67325 = num(c.fn->held_()[1]);  Value a2_67341 = c[0]; 
return listed({listed({Value((num(a2_67341) * w_67326)), Value(0.3)}), listed({Value(((num(a2_67341) * w_67326) * 1.05)), Value((h4_67325 * 0.25))}), listed({Value(((num(a2_67341) * w_67326) * 0.9)), Value((h4_67325 * 0.54))})});
}
// look2 71978
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value i_67764 = c[0]; 
return ({ Value t149528 = G.LOOKS_2192; element(t149528, Jmod(num(({ const Value t149527 = get(i_67764, NM(106), SITE(100897)); truthy(t149527) ? t149527 : Value(0.0); })), 3.0)); });
}
// function 72327
Value w11076(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67945 = c.fn->held_()[0]; const Value P14_67946 = c.fn->held_()[1]; const Value mat5_67947 = c.fn->held_()[2];   
{ double e_67948 = 0.0;
for (; (e_67948 < 6.0); (e_67948 = (e_67948 + 1.0))) {
(void)({ double t150033 = ((-1.7) + (e_67948 * 0.68)); Value t150034 = ({ Value t150032 = G.GRAIN2_2212; element(t150032, Jmod(double(i32(num(({ double t150031 = e_67948; add(Value(t150031), get(S37_67945, NM(110), SITE(101207))); }))) & i32(7.0)), 5.0)); }); f2675(S37_67945, t150033, t150034, 0.62, (0.5 + (0.14 * double(i32(e_67948) & i32(1.0))))); });
} }
(void)({ const Value t150035 = P14_67946; ({ const Value t150036[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150037[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67947, undefined, t150037, uint32_t(1)); })}; invoke(t150035, NM(82), SITE(101208), t150036, uint32_t(5)); }); });
return undefined;
}
// function 72485
Value w11101(const Call& c) { (void)c;   const Value P14_68019 = c.fn->held_()[0]; const Value mat5_68020 = c.fn->held_()[1];   
{ double e_68029 = 0.0;
for (; (e_68029 < 3.0); (e_68029 = (e_68029 + 1.0))) {
(void)({ const Value t150308 = P14_68019; ({ const Value t150309[] = {listed({listed({Value((2.1 + (e_68029 * 0.06))), Value((0.2 * e_68029))}), listed({Value((1.9 + (e_68029 * 0.06))), Value(((0.2 * e_68029) + 0.24))}), listed({Value((2.7 + (e_68029 * 0.06))), Value(((0.2 * e_68029) + 0.24))}), listed({Value((2.5 + (e_68029 * 0.06))), Value((0.2 * e_68029))})}), ({ const Value t150310[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_68020, undefined, t150310, uint32_t(1)); })}; invoke(t150308, NM(245), SITE(101383), t150309, uint32_t(2)); }); });
} }
return undefined;
}
// X 72789
Value f11138(Value a2_68147, Value x_68139, Value m3_68141, Value dir_68143) { 
return add(x_68139, Value(((num(a2_68147) * num(m3_68141)) * num(dir_68143))));
}
Value w11138(const Call& c) { (void)c; const Value x_68139 = c.fn->held_()[0]; const Value m3_68141 = c.fn->held_()[1]; const Value dir_68143 = c.fn->held_()[2]; return Value(f11138(c[0], x_68139, m3_68141, dir_68143)); }
// disc 72839
Value w11144(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68144 = c.fn->held_()[0]; const Value X_68145 = c.fn->held_()[1]; const Value Y_68146 = c.fn->held_()[2]; const Value m3_68141 = c.fn->held_()[3]; const Value ink_68142 = c.fn->held_()[4]; const Value x_68139 = c.fn->held_()[5]; const Value dir_68143 = c.fn->held_()[6]; const Value y_68140 = c.fn->held_()[7];  Value a2_68170 = c[0]; Value b_68171 = c[1]; Value r_68172 = c[2]; Value f3_68173 = c[3]; Value s2_68174 = c[4]; 
(void)({ const Value t150714 = c2_68144; invoke(t150714, NM(159), SITE(101625), nullptr, uint32_t(0)); });
(void)({ const Value t150715 = c2_68144; ({ const Value t150716[] = {f11138(a2_68170, x_68139, m3_68141, dir_68143), Value(f11139(b_68171, y_68140, m3_68141)), Value(std::fabs((num(r_68172) * num(m3_68141)))), Value(0.0), Value(G.TAU39_2227)}; invoke(t150715, NM(175), SITE(101626), t150716, uint32_t(5)); }); });
if (truthy(f3_68173)) {
{
(void)({ const Value t150717 = f3_68173; set(c2_68144, NM(25), t150717, SITE(101627)); t150717; });
(void)({ const Value t150718 = c2_68144; invoke(t150718, NM(161), SITE(101628), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68174)) {
{
(void)({ const Value t150719 = ink_68142; set(c2_68144, NM(158), t150719, SITE(101629)); t150719; });
(void)({ const Value t150720 = c2_68144; invoke(t150720, NM(163), SITE(101630), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 73744
Value w11193(const Call& c) { (void)c;   const Value G16_68416 = c.fn->held_()[0];  Value g_68421 = c[0]; 
return Value(!equal(g_68421, get(G16_68416, NM(209), SITE(101858))));
}
// monkeys 74857
Value w11275(const Call& c) { Globals& G = *now_; (void)c;     Value K_69245 = c[0]; Value q2_69246 = c[1]; Value T4_69247 = c[2]; 
double n3_69248 = (3.0 + double(i32((num(({ const Value t153659 = T4_69247; ({ const Value t153660[] = {Value(1.0)}; invoke(t153659, NM(126), SITE(103514), t153660, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69249 = 0.0;
for (; (j_69249 < n3_69248); (j_69249 = (j_69249 + 1.0))) {
{
bool go4_69250 = less(({ const Value t153662 = T4_69247; ({ const Value t153663[] = {Value((3.0 + j_69249))}; invoke(t153662, NM(126), SITE(103515), t153663, uint32_t(1)); }); }), Value(0.35), 0); double u_69251 = ({ double t153664 = (num(get(K_69245, NM(123), SITE(103516))) * 0.3); (t153664 + (j_69249 * 2.0)); }); Value X_69252 = add(({ Value t153665 = get(q2_69246, NM(77), SITE(103517)); add(t153665, Value(((j_69249 - (n3_69248 / 2.0)) * 1.5))); }), Value((go4_69250 ? (std::sin(u_69251) * 3.0) : 0.0)));
(void)({ const Value t153666 = K_69245; ({ const Value t153667[] = {(go4_69250 ? TX(1037) : TX(581)), X_69252, get(q2_69246, NM(108), SITE(103518)), made(SHAPE(1777), {Value((go4_69250 ? ((std::cos(u_69251) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_69249) & i32(1.0))) ? (-1.0) : 1.0))), (go4_69250 ? Value(((((std::sin(u_69251) * 3.0) * ((std::cos(u_69251) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t153669 = (num(({ const Value t153668 = get(q2_69246, NM(110), SITE(103519)); truthy(t153668) ? t153668 : Value(1.0); })) * 7.0); (t153669 + j_69249); })), (go4_69250 ? Value(0.0) : ({ const Value t153670[] = {Value(std::sin(({ double t153671 = (num(get(K_69245, NM(123), SITE(103520))) * 0.17); (t153671 + (j_69249 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_223, undefined, t153670, uint32_t(3)); })), ({ Value t153672 = listed({TX(8064), TX(8065), TX(8066)}); element(t153672, Jmod(j_69249, 3.0)); }), TX(8067), Value(({ double t153673 = (num(get(K_69245, NM(123), SITE(103521))) * 1.5); (t153673 + j_69249); }))})}; invoke(t153666, NM(944), SITE(103522), t153667, uint32_t(4)); }); });
}
} }
(void)({ const Value t153675 = ({ const Value t153674[] = {K_69245, get(T4_69247, NM(7), SITE(103523)), get(T4_69247, NM(8), SITE(103524)), get(T4_69247, NM(235), SITE(103525)), get(T4_69247, NM(239), SITE(103526))}; call(G.pen5_2238, undefined, t153674, uint32_t(5)); }); ({ const Value t153676[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t153677 = T4_69247; ({ const Value t153678[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t153677, NM(161), SITE(103527), t153678, uint32_t(1)); }); })}; invoke(t153675, NM(245), SITE(103528), t153676, uint32_t(2)); }); });
return undefined;
}
// fishdry 74942
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_69305 = c[0]; Value q2_69306 = c[1]; Value T4_69307 = c[2]; 
Value P14_69308 = ({ const Value t153832[] = {K_69305, get(T4_69307, NM(7), SITE(103653)), get(T4_69307, NM(8), SITE(103654)), get(T4_69307, NM(235), SITE(103655)), get(T4_69307, NM(239), SITE(103656))}; call(G.pen5_2238, undefined, t153832, uint32_t(5)); }); Value f3_69309 = get(T4_69307, NM(161), SITE(103657));
(void)({ const double t153833 = 0.9; set(get(K_69305, NM(128), SITE(103658)), NM(162), Value(t153833), SITE(103659)); t153833; });
{ double j_69310 = 0.0;
for (; (j_69310 < 3.0); (j_69310 = (j_69310 + 1.0))) {
{
double a2_69311 = ((-4.0) + (j_69310 * 2.8)); Value l_69312 = Value(array());
(void)({ const Value t153835 = P14_69308; ({ const Value t153836[] = {listed({listed({Value(a2_69311), Value(0.7)}), listed({Value((a2_69311 + 0.3)), Value(1.05)}), listed({Value((a2_69311 + 2.5)), Value(1.05)}), listed({Value((a2_69311 + 2.3)), Value(0.7)})}), ({ const Value t153837[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69309, undefined, t153837, uint32_t(1)); })}; invoke(t153835, NM(245), SITE(103660), t153836, uint32_t(2)); }); });
(void)({ const Value t153838 = P14_69308; ({ const Value t153839[] = {listed({listed({listed({Value((a2_69311 + 0.1)), Value(0.0)}), listed({Value((a2_69311 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69311 + 2.2)), Value(0.0)}), listed({Value((a2_69311 + 2.2)), Value(0.7)})})})}; invoke(t153838, NM(246), SITE(103661), t153839, uint32_t(1)); }); });
{ double e_69313 = 0.0;
for (; (e_69313 < 8.0); (e_69313 = (e_69313 + 1.0))) {
(void)({ const Value t153841 = l_69312; ({ const Value t153842[] = {listed({listed({Value(((a2_69311 + 0.3) + (e_69313 * 0.26))), Value(0.78)}), listed({Value(((a2_69311 + 0.42) + (e_69313 * 0.26))), Value(0.96)})})}; invoke(t153841, NM(2), SITE(103662), t153842, uint32_t(1)); }); });
} }
(void)({ const Value t153843 = P14_69308; ({ const Value t153844[] = {l_69312, ({ const Value t153845[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69309, undefined, t153845, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69307, NM(235), SITE(103663))))))}; invoke(t153843, NM(246), SITE(103664), t153844, uint32_t(3)); }); });
}
} }
(void)({ const Value t153846[] = {K_69305, add(get(q2_69306, NM(77), SITE(103665)), Value(5.0)), get(q2_69306, NM(108), SITE(103666)), get(q2_69306, NM(110), SITE(103667)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2282, undefined, t153846, uint32_t(5)); });
return undefined;
}
// region 75413
Value w11307(const Call& c) { (void)c;     Value K_69442 = c[0]; Value X_69443 = c[1]; 
return get(({ const Value t154242 = get(K_69442, NM(119), SITE(103952)); ({ const Value t154243[] = {X_69443}; invoke(t154242, NM(87), SITE(103953), t154243, uint32_t(1)); }); }), NM(90), SITE(103954));
}
// seller2 79955
Value w11610(const Call& c) { (void)c;     Value S37_71340 = c[0]; Value t159355 = c[1]; if (t159355.undef()) t159355 = Value(0.0); Value x_71341 = t159355; Value t159356 = c[2]; if (t159356.undef()) t159356 = Value(0.0); Value e_71342 = t159356; 
return ({ const Value t159357 = S37_71340; ({ const Value t159358[] = {Value(function(w11611, "", 0, {S37_71340, x_71341, e_71342}, 2))}; invoke(t159357, NM(1032), SITE(106931), t159358, uint32_t(1)); }); });
}
// species 80972
Value w11714(const Call& c) { (void)c;     Value r_71688 = c[0]; 
return (less(r_71688, Value(0.5), 0) ? listed({TX(7509), Value(7.0), Value(12.0)}) : (less(r_71688, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8146), Value(7.0), Value(12.0)})));
}
// liveoak 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160483[] = {Value(5.0), ({ const Value t160484[] = {G.liveoak_2487}; call(G.mid3_2263, undefined, t160484, uint32_t(1)); })}; call(G.set6_2246, undefined, t160483, uint32_t(2)); });
}
// function 81499
Value w11762(const Call& c) { (void)c;     Value c2_71861 = c[0]; Value a2_71862 = c[1]; Value b_71863 = c[2]; Value y_71864 = c[3]; 
(void)({ const Value t160503 = c2_71861; ({ const Value t160504[] = {Value((num(a2_71862) - 0.3)), add(y_71864, Value(0.14))}; invoke(t160503, NM(166), SITE(107546), t160504, uint32_t(2)); }); });
(void)({ const Value t160505 = c2_71861; ({ const Value t160506[] = {Value((num(add(a2_71862, b_71863)) / 2.0)), add(y_71864, Value(0.3)), add(b_71863, Value(0.5)), add(y_71864, Value(0.22))}; invoke(t160505, NM(212), SITE(107547), t160506, uint32_t(4)); }); });
(void)({ const Value t160507 = c2_71861; ({ const Value t160508[] = {Value((num(add(a2_71862, b_71863)) / 2.0)), add(y_71864, Value(0.1)), Value((num(a2_71862) - 0.3)), add(y_71864, Value(0.14))}; invoke(t160507, NM(212), SITE(107548), t160508, uint32_t(4)); }); });
return Value(true);
}
// col 81882
Value f11774(Value d_71923, Value css12_71910, Value K_71906, Value L3_71911) { 
return ({ const Value t160693[] = {({ const Value t160694 = K_71906; ({ const Value t160695[] = {({ const Value t160696 = K_71906; ({ const Value t160697[] = {d_71923, ({ const Value t160698 = L3_71911; ({ const Value t160699[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t160698, NM(267), SITE(107656), t160699, uint32_t(1)); }); })}; invoke(t160696, NM(284), SITE(107657), t160697, uint32_t(2)); }); }), get(L3_71911, NM(78), SITE(107658)), Value(0.1)}; invoke(t160694, NM(234), SITE(107659), t160695, uint32_t(3)); }); })}; call(css12_71910, undefined, t160693, uint32_t(1)); });
}
// cinema 82166
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72131 = c[0]; Value i_72132 = c[1]; Value T4_72133 = c[2]; 
Value P14_72134 = ({ const Value t161201[] = {K_72131, i_72132, T4_72133}; call(G.begin_2476, undefined, t161201, uint32_t(3)); }); Value mat5_72135 = ({ const Value t161202[] = {K_72131}; call(G.near6_2235, undefined, t161202, uint32_t(1)); }); const Value t161203 = K_72131; needObject(t161203); Value c2_72136 = get(t161203, NM(128), SITE(107969)); Value L3_72137 = get(t161203, NM(171), SITE(107970)); Value time_72138 = get(t161203, NM(123), SITE(107971)); Value col_72139 = ({ Value t161205 = G.NEON3_2233; element(t161205, ({ Value t161204 = G.TUBES_2471; element(t161204, Jmod(num(get(i_72132, NM(106), SITE(107972))), 3.0)); })); }); Value wall4_72140 = ({ const Value t161206[] = {({ Value t161207 = G.PASTEL_2469; element(t161207, Jmod(double(i32(num(get(i_72132, NM(106), SITE(107973)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_72135, undefined, t161206, uint32_t(1)); });
(void)({ const Value t161208 = P14_72134; ({ const Value t161209[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_72140}; invoke(t161208, NM(82), SITE(107974), t161209, uint32_t(5)); }); });
(void)({ const Value t161210 = P14_72134; ({ const Value t161211[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_72140}; invoke(t161210, NM(245), SITE(107975), t161211, uint32_t(2)); }); });
(void)({ const Value t161212 = P14_72134; ({ const Value t161213[] = {({ const Value t161214 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t161215[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161214, NM(16), SITE(107976), t161215, uint32_t(1)); }); }), ({ const Value t161216[] = {({ Value t161217 = G.TRIM_2470; element(t161217, Jmod(num(get(i_72132, NM(106), SITE(107977))), 5.0)); })}; call(mat5_72135, undefined, t161216, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_72133, NM(235), SITE(107978))))))}; invoke(t161212, NM(246), SITE(107979), t161213, uint32_t(3)); }); });
(void)({ const Value t161218 = P14_72134; ({ const Value t161219[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t161220[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_72135, undefined, t161220, uint32_t(1)); })}; invoke(t161218, NM(245), SITE(107980), t161219, uint32_t(2)); }); });
Value t_72141 = listed({TX(16), TX(1621), TX(1622), TX(1621), TX(1893), TX(16), TX(6688)}); double n3_72142 = 7.0;
{ double e_72144 = 0.0;
for (; (e_72144 < n3_72142); (e_72144 = (e_72144 + 1.0))) {
(void)({ const Value t161222[] = {K_72131, P14_72134, element(t_72141, e_72144), Value(0.0), Value((16.9 - (e_72144 * 1.75))), Value(1.5), col_72139, Value((({ double t161223 = Jmod(std::floor((num(time_72138) * 3.0)), 24.0); (t161223 == e_72144); }) ? 0.5 : 1.0))}; call(G.neonText2_2241, undefined, t161222, uint32_t(8)); });
} }
(void)({ const Value t161224[] = {K_72131, P14_72134, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2233, NM(894), SITE(107981)), Value(1.4)}; call(G.tube4_2240, undefined, t161224, uint32_t(5)); });
(void)({ const Value t161225 = P14_72134; ({ const Value t161226[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t161227[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_72135, undefined, t161227, uint32_t(1)); })}; invoke(t161225, NM(82), SITE(107982), t161226, uint32_t(5)); }); });
(void)({ const Value t161230 = ({ const Value t161228 = K_72131; ({ const Value t161229[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_72137, NM(203), SITE(107983)))))}; invoke(t161228, NM(233), SITE(107984), t161229, uint32_t(2)); }); }); set(c2_72136, NM(25), t161230, SITE(107985)); t161230; });
(void)({ const Value t161231 = c2_72136; ({ const Value t161232[] = {({ const Value t161233 = P14_72134; ({ const Value t161234[] = {Value((-9.3))}; invoke(t161233, NM(83), SITE(107986), t161234, uint32_t(1)); }); }), ({ const Value t161235 = P14_72134; ({ const Value t161236[] = {Value(5.1)}; invoke(t161235, NM(241), SITE(107987), t161236, uint32_t(1)); }); }), Value((18.6 * num(get(T4_72133, NM(235), SITE(107988))))), Value((1.5 * num(get(T4_72133, NM(235), SITE(107989)))))}; invoke(t161231, NM(44), SITE(107990), t161232, uint32_t(4)); }); });
(void)({ const Value t161237 = P14_72134; ({ const Value t161238[] = {({ Value t161239 = listed({TX(8225), TX(8226), TX(8227)}); element(t161239, Jmod(num(get(i_72132, NM(106), SITE(107991))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t161240 = K_72131; ({ const Value t161241[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t161240, NM(233), SITE(107992), t161241, uint32_t(1)); }); })}; invoke(t161237, NM(37), SITE(107993), t161238, uint32_t(5)); }); });
(void)({ const Value t161242 = P14_72134; ({ const Value t161243[] = {TX(8228), Value(0.0), Value(3.62), Value(0.5), ({ const Value t161244 = K_72131; ({ const Value t161245[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t161244, NM(233), SITE(107994), t161245, uint32_t(1)); }); })}; invoke(t161242, NM(37), SITE(107995), t161243, uint32_t(5)); }); });
(void)({ const Value t161246[] = {K_72131, P14_72134, ({ const Value t161247 = global(NM(154), SITE(107996)); ({ const Value t161248[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w11795, "", 2, {}, 2))}; invoke(t161247, NM(100), SITE(107997), t161248, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_72138) * 6.0))))), Value(0.5)}; call(G.lampRow_2289, undefined, t161246, uint32_t(6)); });
(void)({ const Value t161249 = P14_72134; ({ const Value t161250[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t161251 = K_72131; ({ const Value t161252[] = {({ const Value t161253 = K_72131; ({ const Value t161254[] = {({ const Value t161255 = L3_72137; ({ const Value t161256[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t161255, NM(267), SITE(107998), t161256, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_72137, NM(203), SITE(107999)))))}; invoke(t161253, NM(234), SITE(108000), t161254, uint32_t(3)); }); })}; invoke(t161251, NM(233), SITE(108001), t161252, uint32_t(1)); }); })}; invoke(t161249, NM(82), SITE(108002), t161250, uint32_t(5)); }); });
(void)({ const Value t161257 = P14_72134; ({ const Value t161258[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t161259[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_72135, undefined, t161259, uint32_t(1)); })}; invoke(t161257, NM(82), SITE(108003), t161258, uint32_t(5)); }); });
{ double e_72147 = 0.0;
for (; (e_72147 < 4.0); (e_72147 = (e_72147 + 1.0))) {
(void)({ const Value t161261 = K_72131; ({ const Value t161262[] = {Value(({ double t161263 = (num(get(i_72132, NM(77), SITE(108004))) - 5.4); (t161263 + (e_72147 * 1.1)); })), Value((num(get(i_72132, NM(108), SITE(108005))) - 1.6)), ({ Obj* t161264 = object(2); copyInto(t161264, ({ const Value t161265 = K_72131; ({ const Value t161266[] = {Value(({ double t161267 = Jmod(num(get(i_72132, NM(106), SITE(108006))), 91.0); (t161267 + e_72147); }))}; invoke(t161265, NM(353), SITE(108007), t161266, uint32_t(1)); }); })); t161264->put(NM(114), Value(1.0)); Value{t161264}; })}; invoke(t161261, NM(125), SITE(108008), t161262, uint32_t(3)); }); });
} }
(void)({ const Value t161268[] = {K_72131, i_72132, Value((num(get(i_72132, NM(108), SITE(108009))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8229), Value(1.0)})})}; call(G.cars4_2479, undefined, t161268, uint32_t(4)); });
return undefined;
}
// marina 82204
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value K_72160 = c[0]; Value i_72161 = c[1]; Value T4_72162 = c[2]; 
const Value t161307 = T4_72162; needObject(t161307); Value r_72163 = get(t161307, NM(126), SITE(108026)); const Value t161308 = K_72160; needObject(t161308); Value c2_72164 = get(t161308, NM(128), SITE(108027)); Value L3_72165 = get(t161308, NM(171), SITE(108028)); Value time_72166 = get(t161308, NM(123), SITE(108029)); Value P14_72167 = ({ const Value t161309[] = {K_72160, i_72161, T4_72162}; call(G.float_2478, undefined, t161309, uint32_t(3)); }); Value mat5_72168 = ({ const Value t161310[] = {K_72160}; call(G.near6_2235, undefined, t161310, uint32_t(1)); });
{ double e_72169 = 8.0;
for (; (e_72169 >= 0.0); (e_72169 = (e_72169 - 1.0))) {
{
Value x_72170 = ({ double t161313 = ((-21.0) + (e_72169 * 5.4)); add(Value(t161313), ({ const Value t161312[] = {Value(e_72169)}; call(r_72163, undefined, t161312, uint32_t(1)); })); }); double b_72171 = (0.12 * std::sin(({ double t161314 = (num(time_72166) * 0.9); (t161314 + e_72169); }))); bool sail2_72172 = less(({ const Value t161315[] = {Value((20.0 + e_72169))}; call(r_72163, undefined, t161315, uint32_t(1)); }), Value(0.4), 0); Value col_72173 = ({ const Value t161316[] = {(truthy(Jmod(e_72169, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161317 = G.TRIM_2470; element(t161317, Jmod(e_72169, 5.0)); }))}; call(mat5_72168, undefined, t161316, uint32_t(1)); });
Value B_2_72174 = ({ const Value t161318[] = {K_72160, ({ const Value t161319 = P14_72167; ({ const Value t161320[] = {Value(0.0)}; invoke(t161319, NM(83), SITE(108030), t161320, uint32_t(1)); }); }), ({ const Value t161321 = P14_72167; ({ const Value t161322[] = {Value(b_72171)}; invoke(t161321, NM(241), SITE(108031), t161322, uint32_t(1)); }); }), get(P14_72167, NM(235), SITE(108032)), get(P14_72167, NM(239), SITE(108033))}; call(G.pen5_2238, undefined, t161318, uint32_t(5)); });
(void)({ const Value t161323[] = {K_72160, B_2_72174, x_72170, Value(6.4), col_72173, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161323, uint32_t(6)); });
if (sail2_72172) {
(void)({ const Value t161324 = B_2_72174; ({ const Value t161325[] = {listed({listed({listed({x_72170, Value(1.2)}), listed({x_72170, Value((11.0 + (3.0 * num(({ const Value t161326[] = {Value((30.0 + e_72169))}; call(r_72163, undefined, t161326, uint32_t(1)); })))))})}), listed({listed({x_72170, Value(2.3)}), listed({Value((num(x_72170) - 2.6)), Value(2.4)})})}), ({ const Value t161327 = K_72160; ({ const Value t161328[] = {({ const Value t161329 = K_72160; ({ const Value t161330[] = {({ const Value t161331 = get(K_72160, NM(171), SITE(108034)); ({ const Value t161332[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161331, NM(267), SITE(108035), t161332, uint32_t(1)); }); }), get(K_72160, NM(48), SITE(108036)), Value(0.3)}; invoke(t161329, NM(234), SITE(108037), t161330, uint32_t(3)); }); })}; invoke(t161327, NM(233), SITE(108038), t161328, uint32_t(1)); }); }), Value(1.0)}; invoke(t161324, NM(246), SITE(108039), t161325, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161333 = B_2_72174; ({ const Value t161334[] = {listed({listed({Value((num(x_72170) - 1.4)), Value(1.2)}), listed({Value((num(x_72170) - 1.1)), Value(2.7)}), listed({add(x_72170, Value(0.8)), Value(2.7)}), listed({add(x_72170, Value(1.5)), Value(1.2)})}), ({ const Value t161335[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72168, undefined, t161335, uint32_t(1)); })}; invoke(t161333, NM(245), SITE(108040), t161334, uint32_t(2)); }); });
(void)({ const Value t161336 = B_2_72174; ({ const Value t161337[] = {listed({listed({Value((num(x_72170) - 0.9)), Value(1.7)}), listed({Value((num(x_72170) - 0.8)), Value(2.4)}), listed({add(x_72170, Value(0.7)), Value(2.4)}), listed({add(x_72170, Value(1.0)), Value(1.7)})}), ({ const Value t161338 = K_72160; ({ const Value t161339[] = {({ const Value t161340 = K_72160; ({ const Value t161341[] = {({ const Value t161342 = L3_72165; ({ const Value t161343[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161342, NM(267), SITE(108041), t161343, uint32_t(1)); }); }), G.WARM15_2466, Value((0.5 * num(get(L3_72165, NM(203), SITE(108042)))))}; invoke(t161340, NM(234), SITE(108043), t161341, uint32_t(3)); }); })}; invoke(t161338, NM(233), SITE(108044), t161339, uint32_t(1)); }); }), Value(false)}; invoke(t161336, NM(245), SITE(108045), t161337, uint32_t(3)); }); });
if (truthy(double(i32(e_72169) & i32(1.0)))) {
(void)({ const Value t161344 = B_2_72174; ({ const Value t161345[] = {listed({listed({listed({Value((num(x_72170) - 0.8)), Value(2.7)}), listed({Value((num(x_72170) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72170) - 0.2)), Value(2.7)}), listed({Value((num(x_72170) - 2.0)), Value(6.4)})})}), ({ const Value t161346 = K_72160; ({ const Value t161347[] = {get(K_72160, NM(48), SITE(108046)), Value(0.7)}; invoke(t161346, NM(233), SITE(108047), t161347, uint32_t(2)); }); }), Value(0.8)}; invoke(t161344, NM(246), SITE(108048), t161345, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161348 = P14_72167; ({ const Value t161349[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161350[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72168, undefined, t161350, uint32_t(1)); })}; invoke(t161348, NM(82), SITE(108049), t161349, uint32_t(5)); }); });
(void)({ const Value t161351 = P14_72167; ({ const Value t161352[] = {({ const Value t161353 = global(NM(154), SITE(108050)); ({ const Value t161354[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11798, "", 2, {}, 2))}; invoke(t161353, NM(100), SITE(108051), t161354, uint32_t(2)); }); }), ({ const Value t161355[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72168, undefined, t161355, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72167, NM(235), SITE(108052))))))}; invoke(t161351, NM(246), SITE(108053), t161352, uint32_t(3)); }); });
(void)({ const Value t161356 = P14_72167; ({ const Value t161357[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161358[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72168, undefined, t161358, uint32_t(1)); })}; invoke(t161356, NM(82), SITE(108054), t161357, uint32_t(5)); }); });
(void)({ const Value t161359 = P14_72167; ({ const Value t161360[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161361[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72168, undefined, t161361, uint32_t(1)); })}; invoke(t161359, NM(245), SITE(108055), t161360, uint32_t(2)); }); });
(void)({ const Value t161362 = P14_72167; ({ const Value t161363[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161364[] = {K_72160, ({ const Value t161365[] = {Value(3.0)}; call(r_72163, undefined, t161365, uint32_t(1)); })}; call(G.pane3_2237, undefined, t161364, uint32_t(2)); })}; invoke(t161362, NM(82), SITE(108056), t161363, uint32_t(5)); }); });
(void)({ const Value t161366 = P14_72167; ({ const Value t161367[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161368[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72168, undefined, t161368, uint32_t(1)); })}; invoke(t161366, NM(82), SITE(108057), t161367, uint32_t(5)); }); });
(void)({ const Value t161369 = P14_72167; ({ const Value t161370[] = {TX(8230), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161371 = K_72160; ({ const Value t161372[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161371, NM(233), SITE(108058), t161372, uint32_t(1)); }); })}; invoke(t161369, NM(37), SITE(108059), t161370, uint32_t(5)); }); });
(void)({ const Value t161373[] = {K_72160, P14_72167, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2233, NM(1535), SITE(108060)), Value(1.2)}; call(G.tube4_2240, undefined, t161373, uint32_t(5)); });
{ double e_72177 = 0.0;
for (; (e_72177 < 3.0); (e_72177 = (e_72177 + 1.0))) {
if (less(({ const Value t161375[] = {Value((50.0 + e_72177))}; call(r_72163, undefined, t161375, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161376 = K_72160; ({ const Value t161377[] = {TX(802), Value(({ double t161378 = (num(get(i_72161, NM(77), SITE(108061))) - 20.0); (t161378 + (e_72177 * 12.0)); })), get(i_72161, NM(108), SITE(108062)), made(SHAPE(1805), {({ const Value t161379 = P14_72167; ({ const Value t161380[] = {Value(1.7)}; invoke(t161379, NM(241), SITE(108063), t161380, uint32_t(1)); }); }), Value((less(({ const Value t161381[] = {Value((54.0 + e_72177))}; call(r_72163, undefined, t161381, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8231)})}; invoke(t161376, NM(944), SITE(108064), t161377, uint32_t(4)); }); });
}
} }
(void)({ const Value t161382[] = {K_72160, P14_72167, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161382, uint32_t(4)); });
return undefined;
}
// lounger 82737
Value w11838(const Call& c) { (void)c;     Value P14_72483 = c[0]; Value a2_72484 = c[1]; Value col_72485 = c[2]; Value up6_72486 = c[3]; 
(void)({ const Value t162600 = P14_72483; ({ const Value t162601[] = {listed({listed({listed({Value((num(a2_72484) - 0.9)), Value(0.28)}), listed({add(a2_72484, Value(0.3)), Value(0.3)}), listed({add(a2_72484, Value(0.9)), Value((truthy(up6_72486) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72484) - 0.7)), Value(0.0)}), listed({Value((num(a2_72484) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72484, Value(0.3)), Value(0.0)}), listed({add(a2_72484, Value(0.3)), Value(0.3)})})}), col_72485, Value(Jmax(1.1, (0.1 * num(get(P14_72483, NM(235), SITE(108772))))))}; invoke(t162600, NM(246), SITE(108773), t162601, uint32_t(3)); }); });
return undefined;
}
// mailbox 83082
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K_72771 = c[0]; Value q2_72772 = c[1]; Value T4_72773 = c[2]; 
Value P14_72774 = ({ const Value t163369[] = {K_72771, T4_72773}; call(G.small6_2477, undefined, t163369, uint32_t(2)); }); Value f3_72775 = get(T4_72773, NM(161), SITE(109296)); double k_72776 = (truthy(({ const Value t163376 = get(({ Value t163374 = get(K_72771, NM(372), SITE(109299)); element(t163374, get(K_72771, NM(373), SITE(109300))); }), NM(459), SITE(109301)); truthy(t163376) ? t163376 : get(({ Value t163375 = get(K_72771, NM(372), SITE(109302)); element(t163375, get(K_72771, NM(373), SITE(109303))); }), NM(3029), SITE(109304)); })) ? double(i32((num(({ const Value t163370 = T4_72773; ({ const Value t163371[] = {Value(1.0)}; invoke(t163370, NM(126), SITE(109297), t163371, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t163372 = T4_72773; ({ const Value t163373[] = {Value(1.0)}; invoke(t163372, NM(126), SITE(109298), t163373, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t163377 = P14_72774; ({ const Value t163378[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t163379[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72775, undefined, t163379, uint32_t(1)); }), Value(1.8)}; invoke(t163377, NM(246), SITE(109305), t163378, uint32_t(3)); }); });
if ((k_72776 == 0.0)) {
{
Value g_72777 = ({ const Value t163380[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_72775, undefined, t163380, uint32_t(1)); });
(void)({ const Value t163381 = P14_72774; ({ const Value t163382[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_72777}; invoke(t163381, NM(245), SITE(109306), t163382, uint32_t(2)); }); });
(void)({ const Value t163383 = P14_72774; ({ const Value t163384[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_72777}; invoke(t163383, NM(481), SITE(109307), t163384, uint32_t(2)); }); });
(void)({ const Value t163385 = P14_72774; ({ const Value t163386[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t163387 = K_72771; ({ const Value t163388[] = {G.BLACK14_2467}; invoke(t163387, NM(233), SITE(109308), t163388, uint32_t(1)); }); }), Value(false)}; invoke(t163385, NM(231), SITE(109309), t163386, uint32_t(5)); }); });
}
} else {
if ((k_72776 == 1.0)) {
{
(void)({ const Value t163389 = P14_72774; ({ const Value t163390[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t163391[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_72775, undefined, t163391, uint32_t(1)); })}; invoke(t163389, NM(231), SITE(109310), t163390, uint32_t(4)); }); });
(void)({ const Value t163392 = P14_72774; ({ const Value t163393[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t163394[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_72775, undefined, t163394, uint32_t(1)); })}; invoke(t163392, NM(245), SITE(109311), t163393, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163395 = P14_72774; ({ const Value t163396[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t163397[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_72775, undefined, t163397, uint32_t(1)); })}; invoke(t163395, NM(481), SITE(109312), t163396, uint32_t(2)); }); });
(void)({ const Value t163398 = P14_72774; ({ const Value t163399[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t163400[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72775, undefined, t163400, uint32_t(1)); }), Value(false)}; invoke(t163398, NM(82), SITE(109313), t163399, uint32_t(6)); }); });
}
}
}
return undefined;
}
// evac 83098
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K_72778 = c[0]; Value q2_72779 = c[1]; Value T4_72780 = c[2]; 
Value P14_72781 = ({ const Value t163401[] = {K_72778, T4_72780}; call(G.small6_2477, undefined, t163401, uint32_t(2)); }); const Value t163402 = K_72778; needObject(t163402); Value c2_72782 = get(t163402, NM(128), SITE(109314));
(void)({ const Value t163403 = P14_72781; ({ const Value t163404[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t163405 = T4_72780; ({ const Value t163406[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t163405, NM(161), SITE(109315), t163406, uint32_t(1)); }); }), Value(1.7)}; invoke(t163403, NM(246), SITE(109316), t163404, uint32_t(3)); }); });
(void)({ const Value t163407 = P14_72781; ({ const Value t163408[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t163409 = T4_72780; ({ const Value t163410[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t163409, NM(161), SITE(109317), t163410, uint32_t(1)); }); })}; invoke(t163407, NM(82), SITE(109318), t163408, uint32_t(5)); }); });
(void)({ const Value t163411 = c2_72782; invoke(t163411, NM(159), SITE(109319), nullptr, uint32_t(0)); });
(void)({ const Value t163412 = c2_72782; ({ const Value t163413[] = {({ const Value t163414 = P14_72781; ({ const Value t163415[] = {Value(0.0)}; invoke(t163414, NM(83), SITE(109320), t163415, uint32_t(1)); }); }), ({ const Value t163416 = P14_72781; ({ const Value t163417[] = {Value(2.75)}; invoke(t163416, NM(241), SITE(109321), t163417, uint32_t(1)); }); }), Value((0.34 * num(get(P14_72781, NM(235), SITE(109322))))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163412, NM(175), SITE(109323), t163413, uint32_t(5)); }); });
(void)({ const Value t163420 = ({ const Value t163418 = K_72778; ({ const Value t163419[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163418, NM(233), SITE(109324), t163419, uint32_t(2)); }); }); set(c2_72782, NM(158), t163420, SITE(109325)); t163420; });
(void)({ const double t163421 = Jmax(1.0, (0.09 * num(get(P14_72781, NM(235), SITE(109326))))); set(c2_72782, NM(162), Value(t163421), SITE(109327)); t163421; });
(void)({ const Value t163422 = c2_72782; invoke(t163422, NM(163), SITE(109328), nullptr, uint32_t(0)); });
(void)({ const double t163423 = 0.9; set(c2_72782, NM(162), Value(t163423), SITE(109329)); t163423; });
(void)({ const Value t163424 = P14_72781; ({ const Value t163425[] = {TX(8299), Value(0.0), Value(2.1), Value(0.2), ({ const Value t163426 = K_72778; ({ const Value t163427[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163426, NM(233), SITE(109330), t163427, uint32_t(2)); }); })}; invoke(t163424, NM(37), SITE(109331), t163425, uint32_t(5)); }); });
(void)({ const Value t163428 = P14_72781; ({ const Value t163429[] = {TX(8300), Value(0.0), Value(1.84), Value(0.22), ({ const Value t163430 = K_72778; ({ const Value t163431[] = {G.WHITE15_2465, Value(0.95)}; invoke(t163430, NM(233), SITE(109332), t163431, uint32_t(2)); }); })}; invoke(t163428, NM(37), SITE(109333), t163429, uint32_t(5)); }); });
return undefined;
}
// function 83541
Value w11911(const Call& c) { (void)c;     const Value t164039 = listOf(c[0]); Value k_72992 = element(t164039, 0.0); Value g_72993 = element(t164039, 1.0); 
return listed({k_72992, Value(function(w11912, "", 0, {g_72993}, 2))});
}
// day13 83716
Value w11927(const Call& c) { (void)c;     Value K_73042 = c[0]; 
return Value((less(get(get(K_73042, NM(121), SITE(109878)), NM(122), SITE(109879)), Value(8.0), 1) && less(get(get(K_73042, NM(121), SITE(109880)), NM(122), SITE(109881)), Value(19.0), 0)));
}
// edge5 84926
Value f12004(double k_73592, double e_73593, Value sd_73577, Value i_73567, double zn_73576, double zf_73575) { Globals& G = *now_; 
double g2_73594 = ((e_73593 / 48.0) * G.TAU43_2531); double q2_73595 = (k_73592 * (1.0 + (0.12 * num(({ const Value t165818[] = {sd_73577, Value((1780.0 + double(i32(num(get(i_73567, NM(106), SITE(110723)))) & i32(63.0)))), Value((((std::cos(g2_73594) * 1.6) + 5.0) + std::sin(g2_73594)))}; call(G.noise_225, undefined, t165818, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_73594) * 46.0) * q2_73595)), ({ const Value t165819[] = {Value(zn_73576), Value(zf_73575), ({ const Value t165820[] = {Value((0.5 + ((0.5 * std::sin(g2_73594)) * q2_73595))), Value((-0.03)), Value(1.05)}; call(G.clamp4_220, undefined, t165820, uint32_t(3)); })}; call(G.mix3_221, undefined, t165819, uint32_t(3)); })});
}
// peanuts 85816
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_74240 = c[0]; Value q2_74241 = c[1]; Value T4_74242 = c[2]; 
Value P14_74243 = ({ const Value t167809[] = {K_74240, T4_74242}; call(G.S0_2582, undefined, t167809, uint32_t(2)); }); Value f3_74244 = get(T4_74242, NM(161), SITE(111793));
(void)({ const Value t167810 = T4_74242; ({ const Value t167811[] = {get(T4_74242, NM(7), SITE(111794)), get(T4_74242, NM(8), SITE(111795)), Value(2.0)}; invoke(t167810, NM(315), SITE(111796), t167811, uint32_t(3)); }); });
(void)({ const Value t167812 = P14_74243; ({ const Value t167813[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t167814[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_74244, undefined, t167814, uint32_t(1)); })}; invoke(t167812, NM(245), SITE(111797), t167813, uint32_t(2)); }); });
(void)({ const Value t167815 = P14_74243; ({ const Value t167816[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t167817[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_74244, undefined, t167817, uint32_t(1)); }), Value(1.2)}; invoke(t167815, NM(246), SITE(111798), t167816, uint32_t(3)); }); });
(void)({ const Value t167818 = P14_74243; ({ const Value t167819[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t167820[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74244, undefined, t167820, uint32_t(1)); })}; invoke(t167818, NM(481), SITE(111799), t167819, uint32_t(2)); }); });
(void)({ const Value t167821 = P14_74243; ({ const Value t167822[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t167823[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_74244, undefined, t167823, uint32_t(1)); }), Value(1.4)}; invoke(t167821, NM(246), SITE(111800), t167822, uint32_t(3)); }); });
{ double e_74245 = 0.0;
for (; (e_74245 < 4.0); (e_74245 = (e_74245 + 1.0))) {
{
Value u_74246 = ({ Value t167825 = get(K_74240, NM(123), SITE(111801)); f58(t167825, 0.3, e_74245, Value(4.0), undefined); });
(void)({ Value t167834 = get(K_74240, NM(128), SITE(111802)); Value t167835 = ({ const Value t167826 = P14_74243; ({ const Value t167827[] = {Value((0.2 * std::sin(({ double t167828 = (e_74245 * 3.0); (t167828 + (num(u_74246) * 3.0)); }))))}; invoke(t167826, NM(83), SITE(111803), t167827, uint32_t(1)); }); }); Value t167836 = ({ const Value t167829 = P14_74243; ({ const Value t167830[] = {Value((1.15 + (num(u_74246) * 1.4)))}; invoke(t167829, NM(241), SITE(111804), t167830, uint32_t(1)); }); }); double t167837 = ({ double t167831 = (0.16 + (0.4 * num(u_74246))); (t167831 * num(get(T4_74242, NM(235), SITE(111805)))); }); Value t167838 = ({ const Value t167832 = K_74240; ({ const Value t167833[] = {get(get(K_74240, NM(171), SITE(111806)), NM(274), SITE(111807)), G.WHITE16_2532, Value(((0.6 * num(get(get(K_74240, NM(171), SITE(111808)), NM(263), SITE(111809)))) + 0.2))}; invoke(t167832, NM(234), SITE(111810), t167833, uint32_t(3)); }); }); double t167839 = (0.4 * (1.0 - num(u_74246))); f66(t167834, t167835, t167836, t167837, t167838, Value(t167839), Value(e_74245)); });
}
} }
(void)({ const Value t167840 = K_74240; ({ const Value t167841[] = {add(get(q2_74241, NM(77), SITE(111811)), Value(1.1)), get(q2_74241, NM(108), SITE(111812)), ({ Obj* t167842 = object(3); copyInto(t167842, ({ const Value t167843 = K_74240; ({ const Value t167844[] = {get(q2_74241, NM(110), SITE(111813))}; invoke(t167843, NM(353), SITE(111814), t167844, uint32_t(1)); }); })); t167842->put(NM(113), TX(625)); t167842->put(NM(114), Value((-1.0))); Value{t167842}; })}; invoke(t167840, NM(125), SITE(111815), t167841, uint32_t(3)); }); });
(void)({ const Value t167845 = P14_74243; ({ const Value t167846[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t167847[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74244, undefined, t167847, uint32_t(1)); })}; invoke(t167845, NM(82), SITE(111816), t167846, uint32_t(5)); }); });
(void)({ const Value t167848 = P14_74243; ({ const Value t167849[] = {TX(8367), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t167850[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74244, undefined, t167850, uint32_t(1)); })}; invoke(t167848, NM(37), SITE(111817), t167849, uint32_t(5)); }); });
(void)({ const Value t167851 = P14_74243; ({ const Value t167852[] = {TX(8368), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t167853[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_74244, undefined, t167853, uint32_t(1)); })}; invoke(t167851, NM(37), SITE(111818), t167852, uint32_t(5)); }); });
return undefined;
}
// r 86005
Value w12118(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74307 = c.fn->held_()[0];  Value n3_74313 = c[0]; 
return ({ const Value t167963[] = {seed2_74307, n3_74313}; call(G.hash_224, undefined, t167963, uint32_t(2)); });
}
// fair3 86204
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value e_74382 = c[0]; 
return ({ const Value t168177 = ({ const Value t168176 = ({ const Value t168175[] = {e_74382}; call(G.day15_2615, undefined, t168175, uint32_t(1)); }); !truthy(t168176) ? t168176 : Value(less(get(get(e_74382, NM(120), SITE(112014)), NM(103), SITE(112015)), Value(0.15), 0)); }); !truthy(t168177) ? t168177 : Value(less(get(get(e_74382, NM(120), SITE(112016)), NM(186), SITE(112017)), Value(0.85), 0)); });
}
// function 87426
Value w12221(const Call& c) { (void)c;     Value k_74560 = c[0]; 
return Value(!equal(k_74560, TX(156)));
}
// function 87435
Value w12223(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74554 = num(c.fn->held_()[0]); const Value sum5_74555 = c.fn->held_()[1]; const Value halls_74556 = c.fn->held_()[2]; const Value c2_74543 = c.fn->held_()[3]; Box* x_74557 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74546 = c.fn->held_()[5];  Value kind3_74565 = c[0]; Value i_74566 = c[1]; 
double len2_74567 = ((free4_74554 * num(get(element(G.HALL_2657, kind3_74565), NM(60), SITE(112189)))) / num(sum5_74555)); Value H6_74568 = element(G.HALL_2657, kind3_74565);
(void)({ const Value t168377 = halls_74556; ({ const Value t168378[] = {made(SHAPE(1829), {({ Value t168379 = get(c2_74543, NM(98), SITE(112190)); add(t168379, x_74557->v); }), add(({ Value t168380 = get(c2_74543, NM(98), SITE(112191)); add(t168380, x_74557->v); }), Value(len2_74567)), kind3_74565, Value(({ Value t168383 = get(H6_74568, NM(428), SITE(112192)); (num(t168383) * num(({ const Value t168381[] = {Value(0.88), Value(1.14), ({ const Value t168382[] = {seed2_74546, Value(7001.0), get(c2_74543, NM(49), SITE(112193)), i_74566}; call(G.hash_224, undefined, t168382, uint32_t(4)); })}; call(G.mix3_221, undefined, t168381, uint32_t(3)); }))); })), get(H6_74568, NM(127), SITE(112194)), Value(std::floor((1000000.0 * num(({ const Value t168384[] = {seed2_74546, Value(7002.0), get(c2_74543, NM(49), SITE(112195)), i_74566}; call(G.hash_224, undefined, t168384, uint32_t(4)); })))))})}; invoke(t168377, NM(2), SITE(112196), t168378, uint32_t(1)); }); });
(void)(x_74557->v = ({ Value t168385 = x_74557->v; add(t168385, Value((len2_74567 + G.WALL3_2656))); }));
return undefined;
}
// domeAt 87476
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value w_74596 = c[0]; Value s2_74597 = c[1]; 
Value d_74598 = get(({ const Value t168435[] = {w_74596, s2_74597}; call(G.chapter_2661, undefined, t168435, uint32_t(2)); }), NM(842), SITE(112243));
return (truthy(({ const Value t168437 = ({ const Value t168436 = d_74598; !truthy(t168436) ? t168436 : Value(less(s2_74597, get(d_74598, NM(77), SITE(112244)), 3)); }); !truthy(t168437) ? t168437 : Value(less(s2_74597, get(d_74598, NM(75), SITE(112245)), 2)); })) ? d_74598 : null);
}
// function 88057
Value w12306(const Call& c) { (void)c;     Value p_75007 = c[0]; 
return element(p_75007, 0.0);
}
// chess 88524
Value w12362(const Call& c) { (void)c;     Value E2_75284 = c[0]; 
(void)({ const Value t169851 = E2_75284; ({ const Value t169852[] = {TX(8478), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169851, NM(448), SITE(112923), t169852, uint32_t(5)); }); });
if (less(get(E2_75284, NM(921), SITE(112924)), Value(0.2), 1)) {
{
(void)({ const Value t169853 = E2_75284; ({ const Value t169854[] = {Value(1.0), Value((-0.95)), made(SHAPE(1841), {TX(866), Value(1.0), TX(8479), Value(0.0), Value(0.0)})}; invoke(t169853, NM(907), SITE(112925), t169854, uint32_t(3)); }); });
(void)({ const Value t169855 = E2_75284; ({ const Value t169856[] = {Value(2.0), Value(0.95), made(SHAPE(1842), {(truthy(double(i32(num(get(E2_75284, NM(110), SITE(112926)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169855, NM(907), SITE(112927), t169856, uint32_t(3)); }); });
if (less(({ const Value t169857 = E2_75284; ({ const Value t169858[] = {Value(3.0)}; invoke(t169857, NM(126), SITE(112928), t169858, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169859 = E2_75284; ({ const Value t169860[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169859, NM(907), SITE(112929), t169860, uint32_t(3)); }); });
}
}
}
return undefined;
}
// painter 88547
Value w12365(const Call& c) { (void)c;     Value E2_75290 = c[0]; 
if ((less(get(E2_75290, NM(921), SITE(112944)), Value(0.35), 0) || !truthy(get(E2_75290, NM(263), SITE(112945))))) {
return undefined;
}
(void)({ const Value t169884 = E2_75290; ({ const Value t169885[] = {TX(8480), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t169884, NM(448), SITE(112946), t169885, uint32_t(5)); }); });
(void)({ const Value t169886 = E2_75290; ({ const Value t169887[] = {Value(1.0), Value((-0.95)), made(SHAPE(1844), {TX(920), Value(1.0), Value(2.0), TX(8481), Value(0.0)})}; invoke(t169886, NM(907), SITE(112947), t169887, uint32_t(3)); }); });
if (less(({ const Value t169888 = E2_75290; ({ const Value t169889[] = {Value(4.0)}; invoke(t169888, NM(126), SITE(112948), t169889, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169890 = E2_75290; ({ const Value t169891[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(762), Value(1.0)})}; invoke(t169890, NM(907), SITE(112949), t169891, uint32_t(3)); }); });
}
return undefined;
}
// lawn 88554
Value w12366(const Call& c) { (void)c;     Value E2_75291 = c[0]; 
if (less(get(E2_75291, NM(921), SITE(112950)), Value(0.25), 0)) {
return undefined;
}
Value p_75292 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8482)});
{ double k_75293 = 0.0;
for (; (k_75293 < 4.0); (k_75293 = (k_75293 + 1.0))) {
if (less(({ const Value t169893 = E2_75291; ({ const Value t169894[] = {Value((5.0 + k_75293))}; invoke(t169893, NM(126), SITE(112951), t169894, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169895 = E2_75291; ({ const Value t169896[] = {Value((1.0 + k_75293)), Value(((-2.4) + (k_75293 * 1.5))), made(SHAPE(1845), {element(p_75292, Jmod((({ double t169897 = k_75293; (t169897 + Jmod(num(get(E2_75291, NM(110), SITE(112952))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75293) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169895, NM(907), SITE(112953), t169896, uint32_t(3)); }); });
}
} }
return undefined;
}
// watchers 92021
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75981 = c[0]; Value i_75982 = c[1]; 
(void)({ const Value t171502 = K_75981; ({ const Value t171503[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_75982, NM(106), SITE(113959))), 90.0)), Value((num(get(i_75982, NM(77), SITE(113960))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8522), Value(0.0), Value(1.0), Value(true)}), get(i_75982, NM(108), SITE(113961)), Value(function(w12544, "", 1, {K_75981, i_75982}, 2))}; invoke(t171502, NM(1473), SITE(113962), t171503, uint32_t(3)); }); });
(void)({ const Value t171504[] = {K_75981, get(i_75982, NM(77), SITE(113963)), get(i_75982, NM(108), SITE(113964)), made(SHAPE(1874), {Value(1.0), element(G.HUE2_2906, 0.0)})}; call(G.standing_2843, undefined, t171504, uint32_t(4)); });
(void)({ const Value t171505[] = {K_75981, add(get(i_75982, NM(77), SITE(113965)), Value(1.6)), get(i_75982, NM(108), SITE(113966)), made(SHAPE(1875), {Value(1.0), element(G.HUE2_2906, 1.0), (truthy(Jmod(num(get(i_75982, NM(106), SITE(113967))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2843, undefined, t171505, uint32_t(4)); });
return undefined;
}
// function 93085
Value w12612(const Call& c) { (void)c;   const double R3_76331 = num(c.fn->held_()[0]);  Value u_76335 = c[0]; 
return listed({listed({Value((num(u_76335) * R3_76331)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// iceblock 93614
Value w12657(const Call& c) { (void)c;     Value q2_76664 = c[0]; 
return ({ const Value t173408[] = {Value(5.0), Value(function(w12658, "", 1, {}, 2))}; call(q2_76664, undefined, t173408, uint32_t(2)); });
}
// grove 97079
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value K_77652 = c[0]; Value i_77653 = c[1]; Value T4_77654 = c[2]; 
Value P14_77655 = ({ const Value t175078[] = {K_77652, T4_77654}; call(G.at6_3069, undefined, t175078, uint32_t(2)); }); Value s2_77656 = get(i_77653, NM(106), SITE(115871));
(void)({ const Value t175079[] = {K_77652, P14_77655, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8537)}), listed({Value((-18.0)), Value(9.0), TX(8537)})}), s2_77656}; call(G.trees_3074, undefined, t175079, uint32_t(4)); });
(void)f3552(K_77652, P14_77655, 2.0, 6.0, made(SHAPE(1901), {s2_77656, Value(false)}));
(void)({ const Value t175080[] = {K_77652, P14_77655, Value((-4.4)), Value(4.2), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175080, uint32_t(6)); });
(void)({ const Value t175081[] = {K_77652, P14_77655, Value(7.0), Value(1.8)}; call(G.lantern_3063, undefined, t175081, uint32_t(4)); });
return undefined;
}
// shinkansen 97087
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_77657 = c[0]; Value i_77658 = c[1]; Value T4_77659 = c[2]; 
Value w_77660 = ({ const Value t175082 = G.SLOPES_3086; ({ const Value t175083[] = {get(K_77657, NM(119), SITE(115872))}; invoke(t175082, NM(176), SITE(115873), t175083, uint32_t(1)); }); });
if (!truthy(w_77660)) {
(void)({ const Value t175084 = G.SLOPES_3086; ({ const Value t175085[] = {get(K_77657, NM(119), SITE(115874)), (w_77660 = construct(global(NM(396), SITE(115875)), nullptr, uint32_t(0)))}; invoke(t175084, NM(179), SITE(115876), t175085, uint32_t(2)); }); });
}
Box* l_77661 = box(({ const Value t175086 = w_77660; ({ const Value t175087[] = {get(i_77658, NM(77), SITE(115877))}; invoke(t175086, NM(176), SITE(115878), t175087, uint32_t(1)); }); }));
if (!truthy(l_77661->v)) {
{
Value g_77664 = Value(array());
{ double e_77666 = (-15.0);
for (; (e_77666 <= 15.0); (e_77666 = (e_77666 + 1.0))) {
(void)({ const Value t175089 = g_77664; ({ const Value t175090[] = {Value(({ Value t175096 = ({ const Value t175091 = get(K_77657, NM(78), SITE(115879)); ({ const Value t175092[] = {({ Value t175093 = get(i_77658, NM(77), SITE(115880)); add(t175093, Value((e_77666 * 100.0))); }), get(i_77658, NM(108), SITE(115881))}; invoke(t175091, NM(53), SITE(115882), t175092, uint32_t(2)); }); }); (num(t175096) - num(({ const Value t175094 = get(K_77657, NM(78), SITE(115883)); ({ const Value t175095[] = {get(i_77658, NM(77), SITE(115884)), get(i_77658, NM(108), SITE(115885))}; invoke(t175094, NM(53), SITE(115886), t175095, uint32_t(2)); }); }))); }))}; invoke(t175089, NM(2), SITE(115887), t175090, uint32_t(1)); }); });
} }
Value k_77665 = ({ const Value t175097[] = {Value((({ Value t175098 = element(g_77664, 30.0); (num(t175098) - num(element(g_77664, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_220, undefined, t175097, uint32_t(3)); });
(void)({ const Value t175099 = w_77660; ({ const Value t175100[] = {get(i_77658, NM(77), SITE(115888)), (l_77661->v = made(SHAPE(1902), {g_77664, k_77665, ({ const Value t175101 = global(NM(14), SITE(115889)); ({ Arr* t175102 = array(2); t175102->push(Value(0.0)); spread(t175102, ({ const Value t175103 = g_77664; ({ const Value t175104[] = {Value(function(w12850, "", 2, {k_77665}, 2))}; invoke(t175103, NM(16), SITE(115890), t175104, uint32_t(1)); }); })); const Value t175102r = invoke(t175101, NM(288), SITE(115891), t175102->a, uint32_t(t175102->n)); keep(t175102); t175102r; }); })}))}; invoke(t175099, NM(179), SITE(115892), t175100, uint32_t(2)); }); });
}
}
Value low9_77662 = Value(function(w12851, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77661), 0)}, 2)); Value c0_77663 = get(K_77657, NM(128), SITE(115893));
(void)({ const Value t175105 = c0_77663; invoke(t175105, NM(31), SITE(115894), nullptr, uint32_t(0)); });
(void)({ const Value t175106 = c0_77663; ({ const Value t175107[] = {Value(1.0), Value((-num(get(l_77661->v, NM(135), SITE(115895))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175110 = ({ Value t175108 = get(l_77661->v, NM(135), SITE(115896)); (num(t175108) * num(get(T4_77659, NM(83), SITE(115897)))); }); (t175110 - ({ Value t175109 = get(l_77661->v, NM(632), SITE(115898)); (num(t175109) * num(get(T4_77659, NM(235), SITE(115899)))); })); }))}; invoke(t175106, NM(1496), SITE(115900), t175107, uint32_t(6)); }); });
(void)({ const Value t175111[] = {K_77657, i_77658, T4_77659, low9_77662}; call(G.line3_3087, undefined, t175111, uint32_t(4)); });
(void)({ const Value t175112 = c0_77663; invoke(t175112, NM(38), SITE(115901), nullptr, uint32_t(0)); });
return undefined;
}
// function 97256
Value w12867(const Call& c) { (void)c;     Value __77784 = c[0]; Value e_77785 = c[1]; 
return listed({Value(((-46.0) + (num(e_77785) * 11.4))), Value(5.0), TX(2261)});
}
// onsenhotel 97486
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value K_77964 = c[0]; Value i_77965 = c[1]; Value T4_77966 = c[2]; 
Value P14_77967 = ({ const Value t175994[] = {K_77964, T4_77966}; call(G.at6_3069, undefined, t175994, uint32_t(2)); }); Value f3_77968 = ({ const Value t175995[] = {K_77964}; call(G.near6_2235, undefined, t175995, uint32_t(1)); }); Value s2_77969 = get(i_77965, NM(106), SITE(116346)); const Value t175996 = K_77964; needObject(t175996); Value L3_77970 = get(t175996, NM(171), SITE(116347)); double fl_77971 = (7.0 + double(i32((num(({ const Value t175997 = T4_77966; ({ const Value t175998[] = {Value(1.0)}; invoke(t175997, NM(126), SITE(116348), t175998, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_77972 = (fl_77971 * 3.2);
(void)({ const Value t175999 = P14_77967; ({ const Value t176000[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_77972), ({ const Value t176001[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_77968, undefined, t176001, uint32_t(1)); })}; invoke(t175999, NM(82), SITE(116349), t176000, uint32_t(5)); }); });
{ double e_77973 = 1.0;
for (; (e_77973 < fl_77971); (e_77973 = (e_77973 + 1.0))) {
{
(void)({ const Value t176003 = P14_77967; ({ const Value t176004[] = {Value((-17.3)), Value(((e_77973 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t176005[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_77968, undefined, t176005, uint32_t(1)); }), Value(false)}; invoke(t176003, NM(82), SITE(116350), t176004, uint32_t(6)); }); });
}
} }
(void)({ const Value t176006[] = {K_77964, P14_77967, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_77972 - 4.4)), Value(11.0), Value((fl_77971 - 1.0)), s2_77969, made(SHAPE(531), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2969, undefined, t176006, uint32_t(10)); });
(void)({ const Value t176007[] = {K_77964, P14_77967, Value(0.0), Value(34.0), Value(h4_77972), Value(2.6), ({ const Value t176008[] = {({ Value t176010 = G.TILE5_3057; element(t176010, ({ const Value t176009[] = {s2_77969, Value(3.0)}; call(G.mod2_3016, undefined, t176009, uint32_t(2)); })); })}; call(f3_77968, undefined, t176008, uint32_t(1)); }), made(SHAPE(1907), {Value(1.2), TX(163)})}; call(G.roof2_2971, undefined, t176007, uint32_t(8)); });
(void)({ const Value t176011[] = {K_77964, P14_77967, Value((-8.0)), Value((h4_77972 - 2.9)), Value(16.0), Value(2.6), ({ Value t176013 = listed({TX(8583), TX(8584), TX(8585), TX(8586)}); element(t176013, ({ const Value t176012[] = {s2_77969, Value(4.0)}; call(G.mod2_3016, undefined, t176012, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(530), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate3_2968, undefined, t176011, uint32_t(9)); });
(void)({ const Value t176014 = P14_77967; ({ const Value t176015[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t176016 = K_77964; ({ const Value t176017[] = {({ const Value t176018 = K_77964; ({ const Value t176019[] = {({ const Value t176020 = L3_77970; ({ const Value t176021[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t176020, NM(267), SITE(116351), t176021, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t176022[] = {K_77964}; call(G.eve3_2962, undefined, t176022, uint32_t(1)); })))))}; invoke(t176018, NM(234), SITE(116352), t176019, uint32_t(3)); }); })}; invoke(t176016, NM(233), SITE(116353), t176017, uint32_t(1)); }); })}; invoke(t176014, NM(82), SITE(116354), t176015, uint32_t(5)); }); });
(void)({ const Value t176023 = P14_77967; ({ const Value t176024[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t176025[] = {element(G.TILE5_3057, 0.0)}; call(f3_77968, undefined, t176025, uint32_t(1)); })}; invoke(t176023, NM(245), SITE(116355), t176024, uint32_t(2)); }); });
(void)({ const Value t176026 = P14_77967; ({ const Value t176027[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t176028[] = {element(G.WOOD4_3058, 1.0)}; call(f3_77968, undefined, t176028, uint32_t(1)); }), Value(2.0)}; invoke(t176026, NM(246), SITE(116356), t176027, uint32_t(3)); }); });
(void)({ const Value t176029[] = {K_77964, P14_77967, Value(13.0), Value((h4_77972 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_77969}; call(G.steam_3011, undefined, t176029, uint32_t(8)); });
(void)({ const Value t176030[] = {K_77964, P14_77967, listed({listed({Value((-20.0)), Value(8.0), TX(2254)}), listed({Value(20.0), Value(7.0), TX(2293)}), listed({Value((-23.0)), Value(6.0), TX(2254)})}), s2_77969}; call(G.trees_3074, undefined, t176030, uint32_t(4)); });
(void)({ const Value t176031[] = {K_77964, Value((num(get(i_77965, NM(77), SITE(116357))) - 11.0)), Value((num(get(i_77965, NM(108), SITE(116358))) - 3.4)), TX(1853), Value(1.0), s2_77969}; call(G.park3_3072, undefined, t176031, uint32_t(6)); });
(void)({ const Value t176032 = K_77964; ({ const Value t176033[] = {add(get(i_77965, NM(77), SITE(116359)), Value(3.0)), Value((num(get(i_77965, NM(108), SITE(116360))) - 0.6)), ({ Obj* t176034 = object(3); copyInto(t176034, ({ const Value t176035 = K_77964; ({ const Value t176036[] = {s2_77969}; invoke(t176035, NM(353), SITE(116361), t176036, uint32_t(1)); }); })); t176034->put(NM(130), TX(8587)); t176034->put(NM(131), TX(8587)); Value{t176034}; })}; invoke(t176032, NM(125), SITE(116362), t176033, uint32_t(3)); }); });
return undefined;
}
// rgbOf 98127
Value f12939(Value q2_78349) { 
return ({ const Value t177113 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t177114[] = {Value(function(w12940, "", 1, {q2_78349}, 2))}; invoke(t177113, NM(16), SITE(116940), t177114, uint32_t(1)); }); });
}
// stand4 98166
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K_78374 = c[0]; Value P14_78375 = c[1]; Value w_78376 = c[2]; Value t_78377 = c[3]; Value q2_78378 = c[4]; Value goods2_78379 = c[5]; Value s2_78380 = c[6]; Value t177146 = c[7]; if (t177146.undef()) t177146 = Value(1.0); Value open11_78381 = t177146; 
Value f3_78382 = ({ const Value t177147[] = {K_78374}; call(G.near6_2235, undefined, t177147, uint32_t(1)); });
(void)({ const Value t177148 = P14_78375; ({ const Value t177149[] = {listed({listed({listed({Value(((-num(w_78376)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78376)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_78376) / 2.0)), Value(0.0)}), listed({Value((num(w_78376) / 2.0)), Value(2.4)})})}), ({ const Value t177150[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_78382, undefined, t177150, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P14_78375, NM(235), SITE(116965))))))}; invoke(t177148, NM(246), SITE(116966), t177149, uint32_t(3)); }); });
(void)({ const Value t177151 = P14_78375; ({ const Value t177152[] = {Value(((-num(w_78376)) / 2.0)), Value(0.0), w_78376, Value(0.85), ({ const Value t177153[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_78382, undefined, t177153, uint32_t(1)); })}; invoke(t177151, NM(82), SITE(116967), t177152, uint32_t(5)); }); });
{ double e_78384 = 0.0;
for (; ({ double t177155 = e_78384; (t177155 < Jround((num(w_78376) * 3.0))); }); (e_78384 = (e_78384 + 1.0))) {
(void)({ const Value t177156 = P14_78375; ({ const Value t177157[] = {Value(({ double t177158 = (((-num(w_78376)) / 2.0) + 0.06); (t177158 + (e_78384 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t177159[] = {s2_78380, Value(e_78384)}; call(G.hash_224, undefined, t177159, uint32_t(2)); }))))), ({ const Value t177160[] = {element(goods2_78379, ({ double t177161 = e_78384; Jmod(t177161, num(lengthOf(goods2_78379, SITE(116968)))); }))}; call(f3_78382, undefined, t177160, uint32_t(1)); }), Value(false)}; invoke(t177156, NM(82), SITE(116969), t177157, uint32_t(6)); }); });
} }
double n3_78383 = Jround((num(w_78376) / 0.5));
{ double e_78385 = 0.0;
for (; (e_78385 < n3_78383); (e_78385 = (e_78385 + 1.0))) {
(void)({ const Value t177163 = P14_78375; ({ const Value t177164[] = {listed({listed({Value(({ double t177166 = (((-num(w_78376)) / 2.0) - 0.2); (t177166 + (({ double t177165 = e_78385; (t177165 * num(add(w_78376, Value(0.4)))); }) / n3_78383)); })), Value(2.05)}), listed({Value(({ double t177167 = ((-num(w_78376)) / 2.0); (t177167 + ((e_78385 * num(w_78376)) / n3_78383)); })), Value(2.62)}), listed({Value(({ double t177168 = ((-num(w_78376)) / 2.0); (t177168 + (((e_78385 + 1.0) * num(w_78376)) / n3_78383)); })), Value(2.62)}), listed({Value(({ double t177170 = (((-num(w_78376)) / 2.0) - 0.2); (t177170 + (({ double t177169 = (e_78385 + 1.0); (t177169 * num(add(w_78376, Value(0.4)))); }) / n3_78383)); })), Value(2.05)})}), ({ const Value t177171[] = {(truthy(double(i32(e_78385) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_78378)}; call(f3_78382, undefined, t177171, uint32_t(1)); }), Value(false)}; invoke(t177163, NM(245), SITE(116970), t177164, uint32_t(3)); }); });
} }
if (truthy(t_78377)) {
(void)({ const Value t177172[] = {K_78374, P14_78375, Value(((-num(w_78376)) * 0.36)), Value(2.62), Value((num(w_78376) * 0.72)), Value(0.56), t_78377, q2_78378, made(SHAPE(528), {open11_78381})}; call(G.plate3_2968, undefined, t177172, uint32_t(9)); });
}
if (less(({ const Value t177173[] = {K_78374}; call(G.eve3_2962, undefined, t177173, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177174[] = {K_78374, ({ const Value t177175 = P14_78375; ({ const Value t177176[] = {Value(0.0)}; invoke(t177175, NM(83), SITE(116971), t177176, uint32_t(1)); }); }), ({ const Value t177177 = P14_78375; ({ const Value t177178[] = {Value(1.6)}; invoke(t177177, NM(241), SITE(116972), t177178, uint32_t(1)); }); }), Value((2.8 * num(get(P14_78375, NM(235), SITE(116973))))), G.WARM22_2943, Value(((0.6 * num(({ const Value t177179[] = {K_78374}; call(G.eve3_2962, undefined, t177179, uint32_t(1)); }))) * num(open11_78381)))}; call(G.glow2_2239, undefined, t177174, uint32_t(6)); });
}
}
return undefined;
}
// one8 98555
Value f12990(Value X_78658, Value d_78659, Value u_78660, Value K_78653, Value q2_78654, bool still12_78656, Value T4_78655) { Globals& G = *now_; 
(void)({ Value t178008 = get(q2_78654, NM(108), SITE(117442)); Value t178009 = get(q2_78654, NM(110), SITE(117443)); f3634(K_78653, X_78658, t178008, t178009, made(SHAPE(1913), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78659, (still12_78656 ? ({ 0.0; undefined; }) : ({ const Value t178007[] = {u_78660}; call(G.step3_3113, undefined, t178007, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8637), TX(934)})})); });
Value P14_78661 = ({ const Value t178010[] = {K_78653, ({ const Value t178011 = K_78653; ({ const Value t178012[] = {X_78658, get(q2_78654, NM(108), SITE(117444))}; invoke(t178011, NM(296), SITE(117445), t178012, uint32_t(2)); }); }), ({ const Value t178013 = K_78653; ({ const Value t178014[] = {({ const Value t178015 = get(K_78653, NM(119), SITE(117446)); ({ const Value t178016[] = {X_78658}; invoke(t178015, NM(40), SITE(117447), t178016, uint32_t(1)); }); }), get(q2_78654, NM(108), SITE(117448))}; invoke(t178013, NM(297), SITE(117449), t178014, uint32_t(2)); }); }), get(T4_78655, NM(235), SITE(117450)), get(T4_78655, NM(239), SITE(117451)), d_78659}; call(G.pen6_2953, undefined, t178010, uint32_t(6)); });
(void)({ const Value t178017 = P14_78661; ({ const Value t178018[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178020 = ({ const Value t178019[] = {K_78653}; call(G.near6_2235, undefined, t178019, uint32_t(1)); }); ({ const Value t178021[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178020, undefined, t178021, uint32_t(1)); }); })}; invoke(t178017, NM(245), SITE(117452), t178018, uint32_t(2)); }); });
if (still12_78656) {
(void)({ const Value t178022 = P14_78661; ({ const Value t178023[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178025 = ({ const Value t178024[] = {K_78653}; call(G.near6_2235, undefined, t178024, uint32_t(1)); }); ({ const Value t178026[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178025, undefined, t178026, uint32_t(1)); }); }), Value(false)}; invoke(t178022, NM(231), SITE(117453), t178023, uint32_t(5)); }); });
}
return undefined;
}
Value w12990(const Call& c) { (void)c; const Value K_78653 = c.fn->held_()[0]; const Value q2_78654 = c.fn->held_()[1]; const bool still12_78656 = truthy(c.fn->held_()[2]); const Value T4_78655 = c.fn->held_()[3]; return Value(f12990(c[0], c[1], c[2], K_78653, q2_78654, still12_78656, T4_78655)); }
// buskers 98779
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value K_78827 = c[0]; Value q2_78828 = c[1]; Value T4_78829 = c[2]; 
Value P14_78830 = ({ const Value t178550[] = {K_78827, T4_78829}; call(G.at7_3108, undefined, t178550, uint32_t(2)); }); Value f3_78831 = ({ const Value t178551[] = {K_78827}; call(G.near6_2235, undefined, t178551, uint32_t(1)); });
(void)({ const Value t178552 = T4_78829; ({ const Value t178553[] = {get(T4_78829, NM(7), SITE(117754)), get(T4_78829, NM(8), SITE(117755)), Value(1.2)}; invoke(t178552, NM(315), SITE(117756), t178553, uint32_t(3)); }); });
(void)({ const Value t178554 = K_78827; ({ const Value t178555[] = {get(q2_78828, NM(77), SITE(117757)), get(q2_78828, NM(108), SITE(117758)), ({ Obj* t178556 = object(3); copyInto(t178556, ({ const Value t178557 = K_78827; ({ const Value t178558[] = {get(q2_78828, NM(110), SITE(117759))}; invoke(t178557, NM(353), SITE(117760), t178558, uint32_t(1)); }); })); t178556->put(NM(113), TX(657)); t178556->put(NM(114), Value(1.0)); Value{t178556}; })}; invoke(t178554, NM(125), SITE(117761), t178555, uint32_t(3)); }); });
(void)({ const Value t178559 = P14_78830; ({ const Value t178560[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178561[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78831, undefined, t178561, uint32_t(1)); })}; invoke(t178559, NM(481), SITE(117762), t178560, uint32_t(2)); }); });
(void)({ const Value t178562 = P14_78830; ({ const Value t178563[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178564[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78831, undefined, t178564, uint32_t(1)); }), Value(1.4)}; invoke(t178562, NM(246), SITE(117763), t178563, uint32_t(3)); }); });
(void)({ const Value t178565 = P14_78830; ({ const Value t178566[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178567[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78831, undefined, t178567, uint32_t(1)); })}; invoke(t178565, NM(82), SITE(117764), t178566, uint32_t(5)); }); });
(void)({ const Value t178568 = P14_78830; ({ const Value t178569[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178570[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78831, undefined, t178570, uint32_t(1)); }), Value(0.9)}; invoke(t178568, NM(246), SITE(117765), t178569, uint32_t(3)); }); });
(void)({ const Value t178571[] = {K_78827, Value((num(get(q2_78828, NM(77), SITE(117766))) - 2.4)), Value((num(get(q2_78828, NM(108), SITE(117767))) - 0.2)), Value(3.0), get(q2_78828, NM(110), SITE(117768)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3071, undefined, t178571, uint32_t(7)); });
return undefined;
}
// deckbox 98992
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78986 = c[0]; Value q2_78987 = c[1]; Value T4_78988 = c[2]; 
Value P14_78989 = ({ const Value t179001[] = {K_78986, T4_78988}; call(G.at7_3108, undefined, t179001, uint32_t(2)); }); Value f3_78990 = ({ const Value t179002[] = {K_78986}; call(G.near6_2235, undefined, t179002, uint32_t(1)); }); Value k_78991 = ({ const Value t179003[] = {get(q2_78987, NM(110), SITE(118030)), Value(3.0)}; call(G.mod2_3016, undefined, t179003, uint32_t(2)); });
if (equal(k_78991, Value(0.0))) {
{
(void)({ const Value t179004 = P14_78989; ({ const Value t179005[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179006[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78990, undefined, t179006, uint32_t(1)); })}; invoke(t179004, NM(82), SITE(118031), t179005, uint32_t(5)); }); });
(void)({ const Value t179007 = P14_78989; ({ const Value t179008[] = {TX(8678), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179009[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_78990, undefined, t179009, uint32_t(1)); })}; invoke(t179007, NM(37), SITE(118032), t179008, uint32_t(5)); }); });
(void)({ const Value t179010 = P14_78989; ({ const Value t179011[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179012 = K_78986; ({ const Value t179013[] = {({ const Value t179014 = K_78986; ({ const Value t179015[] = {({ const Value t179016 = get(K_78986, NM(171), SITE(118033)); ({ const Value t179017[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179016, NM(267), SITE(118034), t179017, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179018[] = {K_78986}; call(G.eve3_2962, undefined, t179018, uint32_t(1)); })}; invoke(t179014, NM(234), SITE(118035), t179015, uint32_t(3)); }); })}; invoke(t179012, NM(233), SITE(118036), t179013, uint32_t(1)); }); })}; invoke(t179010, NM(82), SITE(118037), t179011, uint32_t(5)); }); });
(void)({ const Value t179019 = P14_78989; ({ const Value t179020[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179021[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78990, undefined, t179021, uint32_t(1)); }), Value(false)}; invoke(t179019, NM(245), SITE(118038), t179020, uint32_t(3)); }); });
}
} else {
if (equal(k_78991, Value(1.0))) {
{
(void)({ const Value t179022 = P14_78989; ({ const Value t179023[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179024[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_78990, undefined, t179024, uint32_t(1)); })}; invoke(t179022, NM(82), SITE(118039), t179023, uint32_t(5)); }); });
(void)({ const Value t179025 = P14_78989; ({ const Value t179026[] = {TX(8679), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179027[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_78990, undefined, t179027, uint32_t(1)); })}; invoke(t179025, NM(37), SITE(118040), t179026, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179028[] = {K_78986, P14_78989, Value(0.0), Value(3.2)}; call(G.mast3_3117, undefined, t179028, uint32_t(4)); });
(void)({ const Value t179029[] = {K_78986, P14_78989, Value(0.0), Value(3.0), ({ const Value t179030[] = {K_78986, get(q2_78987, NM(77), SITE(118041))}; call(G.limitOf_3120, undefined, t179030, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3116, undefined, t179029, uint32_t(6)); });
}
}
}
return undefined;
}
// high3 99622
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value X_79288 = c[0]; Value z_79289 = c[1]; Value base10_79290 = c[2]; Value k_79291 = c[3]; Value sd_79292 = c[4]; 
return Value(({ double t179706 = (less(z_79289, Value(52.0), 0) ? (num(base10_79290) - 1.0) : (num(base10_79290) - 14.0)); (t179706 + (less(z_79289, Value(9000.0), 1) ? (260.0 * num(({ const Value t179705[] = {sd_79292, add(k_79291, Value(100.0)), X_79288, Value((num(z_79289) * 0.3))}; call(G.ribs2_3158, undefined, t179705, uint32_t(4)); }))) : 0.0)); }));
}
// wet7 101438
bool f13225(Value z_79768, double a2_79761, Value b_79762, Value c2_79759) { 
{ double X_79769 = a2_79761;
for (; less(Value(X_79769), b_79762, 2); (void)(X_79769 = (X_79769 + 150.0))) {
{
Value p_79770 = ({ Obj* t180506 = object(2); t180506->put(NM(77), Value(X_79769)); copyInto(t180506, ({ const Value t180507 = get(c2_79759, NM(122), SITE(118980)); ({ const Value t180508[] = {Value(X_79769), Value(object())}; invoke(t180507, NM(979), SITE(118981), t180508, uint32_t(2)); }); })); Value{t180506}; }); Value h4_79771 = ({ const Value t180509 = c2_79759; ({ const Value t180510[] = {Value(X_79769), z_79768}; invoke(t180509, NM(12), SITE(118982), t180510, uint32_t(2)); }); });
(void)({ p_79770; undefined; });
if (!equal(({ const Value t180511 = c2_79759; ({ const Value t180512[] = {Value(X_79769), z_79768, h4_79771}; invoke(t180511, NM(1469), SITE(118983), t180512, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// pt 101603
Value f13253(Value u_79977, Value y_79978, Value v_79979, Value m3_79955, Value U2_79953, Value V3_79954) { 
return listed({({ Value t180822 = ({ Value t180821 = element(m3_79955, 0.0); add(t180821, Value((num(element(U2_79953, 0.0)) * num(u_79977)))); }); add(t180822, Value((num(element(V3_79954, 0.0)) * num(v_79979)))); }), add(({ Value t180823 = element(m3_79955, 1.0); add(t180823, Value((num(element(U2_79953, 1.0)) * num(u_79977)))); }), y_79978), ({ Value t180825 = ({ Value t180824 = element(m3_79955, 2.0); add(t180824, Value((num(element(U2_79953, 2.0)) * num(u_79977)))); }); add(t180825, Value((num(element(V3_79954, 2.0)) * num(v_79979)))); })});
}
// mixc6 101761
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80067 = c[0]; Value b_80068 = c[1]; Value t_80069 = c[2]; 
return listed({({ const Value t180850[] = {element(a2_80067, 0.0), element(b_80068, 0.0), t_80069}; call(G.mix3_221, undefined, t180850, uint32_t(3)); }), ({ const Value t180851[] = {element(a2_80067, 1.0), element(b_80068, 1.0), t_80069}; call(G.mix3_221, undefined, t180851, uint32_t(3)); }), ({ const Value t180852[] = {element(a2_80067, 2.0), element(b_80068, 2.0), t_80069}; call(G.mix3_221, undefined, t180852, uint32_t(3)); })});
}
// steps 103448
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80673 = c[0]; Value w_80674 = c[1]; Value d_80675 = c[2]; Value rows3_80676 = c[3]; Value t182002 = c[4]; if (t182002.undef()) t182002 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80677 = t182002; 
(void)({ const Value t182003 = self; ({ const Value t182004[] = {add(X_80673, Value((num(w_80674) / 2.0))), d_80675}; invoke(t182003, NM(53), SITE(119787), t182004, uint32_t(2)); }); });
{ double r_80680 = 0.0;
for (; less(Value(r_80680), rows3_80676, 0); (r_80680 = (r_80680 + 1.0))) {
{
double y2_80681 = (0.55 + (r_80680 * 0.42)); Value e2_80682 = add(d_80675, Value((r_80680 * 0.8)));
(void)({ const Value t182006 = self; ({ const Value t182007[] = {X_80673, add(X_80673, w_80674), Value((y2_80681 - 0.09)), Value(y2_80681), e2_80682, c2_80677}; invoke(t182006, NM(341), SITE(119788), t182007, uint32_t(6)); }); });
(void)({ const Value t182008 = self; ({ const Value t182009[] = {X_80673, add(X_80673, w_80674), e2_80682, add(e2_80682, Value(0.34)), Value(y2_80681), Value(y2_80681), ({ const Value t182010[] = {c2_80677, Value(1.08)}; call(G.dim6_3304, undefined, t182010, uint32_t(2)); })}; invoke(t182008, NM(418), SITE(119789), t182009, uint32_t(7)); }); });
(void)({ const Value t182011 = self; ({ const Value t182012[] = {X_80673, add(X_80673, w_80674), Value((y2_80681 - 0.42)), Value((y2_80681 - 0.09)), add(e2_80682, Value(0.3)), ({ const Value t182013[] = {get(G.C2_3305, NM(203), SITE(119790)), Value(1.15)}; call(G.dim6_3304, undefined, t182013, uint32_t(2)); })}; invoke(t182011, NM(341), SITE(119791), t182012, uint32_t(6)); }); });
(void)({ const Value t182014 = self; ({ const Value t182015[] = {add(X_80673, Value(0.2)), Value((num(add(X_80673, w_80674)) - 0.2)), add(e2_80682, Value(0.16)), Value(y2_80681)}; invoke(t182014, NM(3100), SITE(119792), t182015, uint32_t(4)); }); });
}
} }
double y_80678 = (0.55 + ((num(rows3_80676) - 1.0) * 0.42)); Value e_80679 = add(d_80675, Value((num(rows3_80676) * 0.8)));
{ double i_80683 = 0.0;
for (; (i_80683 <= 3.0); (i_80683 = (i_80683 + 1.0))) {
{
Value q2_80684 = add(X_80673, Value(((num(w_80674) * i_80683) / 3.0)));
(void)({ const Value t182017 = self; ({ const Value t182018[] = {Value((num(q2_80684) - 0.03)), Value(0.0), d_80675, add(q2_80684, Value(0.03)), Value(y_80678), e_80679, Value(0.05), get(G.C2_3305, NM(1696), SITE(119793))}; invoke(t182017, NM(573), SITE(119794), t182018, uint32_t(8)); }); });
(void)({ const Value t182019 = self; ({ const Value t182020[] = {q2_80684, e_80679, Value(0.0), Value((y_80678 + 1.0)), Value(0.06), get(G.C2_3305, NM(1696), SITE(119795))}; invoke(t182019, NM(460), SITE(119796), t182020, uint32_t(6)); }); });
}
} }
(void)({ const Value t182021 = self; ({ const Value t182022[] = {X_80673, add(X_80673, w_80674), Value((y_80678 + 0.95)), Value((y_80678 + 1.0)), e_80679, get(G.C2_3305, NM(1696), SITE(119797))}; invoke(t182021, NM(341), SITE(119798), t182022, uint32_t(6)); }); });
(void)({ const Value t182023 = self; ({ const Value t182024[] = {X_80673, add(X_80673, w_80674), Value((y_80678 + 0.5)), Value((y_80678 + 0.54)), e_80679, get(G.C2_3305, NM(1696), SITE(119799))}; invoke(t182023, NM(341), SITE(119800), t182024, uint32_t(6)); }); });
return undefined;
}
// tyres 103587
Value w13377(const Call& c) { (void)c;   const Value lime_80752 = c.fn->held_()[0]; const Value K_80748 = c.fn->held_()[1]; const Value a2_80749 = c.fn->held_()[2]; const Value b_80750 = c.fn->held_()[3]; const Value g_80751 = c.fn->held_()[4]; const Value S37_80754 = c.fn->held_()[5];  Value A3_80800 = c[0]; Value B12_80801 = c[1]; 
return f13370(A3_80800, B12_80801, 0.74, Value(function(w13378, "", 3, {lime_80752, K_80748}, 2)), a2_80749, b_80750, g_80751, S37_80754);
}
// rope2 103684
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_80884 = c[0]; Value a2_80885 = c[1]; Value b_80886 = c[2]; Value d_80887 = c[3]; 
{ double X_80888 = (std::ceil((num(a2_80885) / 4.0)) * 4.0);
for (; less(Value(X_80888), b_80886, 0); (void)(X_80888 = (X_80888 + 4.0))) {
{
(void)({ const Value t182354 = K_80884; ({ const Value t182355[] = {Value(X_80888), d_80887, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3305, NM(618), SITE(119918))}; invoke(t182354, NM(460), SITE(119919), t182355, uint32_t(6)); }); });
(void)({ const Value t182356 = K_80884; ({ const Value t182357[] = {Value(X_80888), Value(0.95), d_80887, Value((X_80888 + 2.0)), Value(0.84), d_80887, Value(0.03), get(G.C2_3305, NM(332), SITE(119920))}; invoke(t182356, NM(573), SITE(119921), t182357, uint32_t(8)); }); });
(void)({ const Value t182358 = K_80884; ({ const Value t182359[] = {Value((X_80888 + 2.0)), Value(0.84), d_80887, Value((X_80888 + 4.0)), Value(0.95), d_80887, Value(0.03), get(G.C2_3305, NM(332), SITE(119922))}; invoke(t182358, NM(573), SITE(119923), t182359, uint32_t(8)); }); });
}
} }
return undefined;
}
// bay3 105150
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value d_81256 = c[0]; 
return ({ const Value t183770[] = {Value((66.0 - num(({ const Value t183771[] = {d_81256}; call(G.abs9_3353, undefined, t183771, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t183770, uint32_t(3)); });
}
// sheet3 105472
Value w13478(const Call& c) { Globals& G = *now_; (void)c;      
Value k_81308 = ({ const Value t183821 = global(NM(5), SITE(120734)); ({ const Value t183822[] = {TX(18)}; invoke(t183821, NM(39), SITE(120735), t183822, uint32_t(1)); }); });
(void)({ const double t183824 = ({ const double t183823 = G.CELL13_3371; set(k_81308, NM(40), Value(t183823), SITE(120736)); t183823; }); set(k_81308, NM(27), Value(t183824), SITE(120737)); t183824; });
return ({ const Value t183825 = k_81308; ({ const Value t183826[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t183825, NM(41), SITE(120738), t183826, uint32_t(2)); }); });
}
// zed 105849
Value w13532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81579 = c[0]; Value f3_81580 = c[1]; Value lat2_81581 = c[2]; 
return Value((less(side7_81579, Value(0.0), 0) ? (30.0 - num(lat2_81581)) : ((num(lat2_81581) - num(get(f3_81580, NM(1675), SITE(121154)))) + 35.6)));
}
// bore 105968
Value w13560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81716 = c[0]; Value t_81717 = c[1]; Value a2_81718 = c[2]; Value b_81719 = c[3]; 
if (((num(b_81719) - num(a2_81718)) < 0.3)) {
return undefined;
}
const Value t184525 = k_81716; needObject(t184525); Value L3_81720 = get(t184525, NM(171), SITE(121289)); Value F6_81721 = get(t184525, NM(283), SITE(121290)); Value pt_81722 = get(t184525, NM(3133), SITE(121291)); Value band5_81723 = get(t184525, NM(565), SITE(121292)); Value line8_81724 = get(t184525, NM(48), SITE(121293)); Value fine_81725 = get(t184525, NM(830), SITE(121294)); Value out10_81726 = get(t184525, NM(922), SITE(121295)); Value S03_81727 = get(t184525, NM(3134), SITE(121296)); Value col_81728 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_81729 = ({ Value t184527 = G.TONE_3383; element(t184527, ({ const Value t184526 = get(t_81717, NM(1084), SITE(121297)); truthy(t184526) ? t184526 : Value(0.0); })); }); Value l_81730 = ({ const Value t184528[] = {a2_81718, b_81719, Value((truthy(fine_81725) ? 6.0 : 24.0))}; call(line8_81724, undefined, t184528, uint32_t(3)); }); Value A3_81732 = get(_Moon_81521->v, NM(3136), SITE(121298)); double N8_81734 = (truthy(fine_81725) ? 24.0 : 12.0);
{
Value was_81742 = null;
for (Walk t184529(l_81730); t184529.next();) { Value s2_81743 = t184529.now();
{
Value f3_81744 = ({ const Value t184530[] = {s2_81743}; call(F6_81721, undefined, t184530, uint32_t(1)); }); Value P14_81745 = Value(array()); Value c2_81746 = Value(array()); Value w_81747 = Value(array());
{ double j_81748 = (-1.0);
for (; (j_81748 <= (N8_81734 + 1.0)); (j_81748 = (j_81748 + 1.0))) {
{
const Value t184533 = listOf(((j_81748 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_81748 > N8_81734) ? listed({add(get(f3_81744, NM(1675), SITE(121299)), Value(1.4)), Value((-0.02))}) : ({ const Value t184532[] = {f3_81744, Value((j_81748 / N8_81734))}; call(A3_81732, undefined, t184532, uint32_t(2)); })))); Value o_81749 = element(t184533, 0.0); Value y_81750 = element(t184533, 1.0); double near13_81751 = (1.0 / (1.0 + (({ double t184534 = Jpow(num(add(o_81749, Value(3.75))), 2.0); (t184534 + Jpow((num(y_81750) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t184535 = P14_81745; ({ const Value t184536[] = {({ const Value t184537[] = {f3_81744, o_81749, y_81750}; call(pt_81722, undefined, t184537, uint32_t(3)); })}; invoke(t184535, NM(2), SITE(121300), t184536, uint32_t(1)); }); });
(void)({ const Value t184538 = c2_81746; ({ const Value t184539[] = {f13561(f3_81744, ({ const Value t184540[] = {col_81728, add(({ const Value t184541[] = {Value(0.98), Value(0.6), ({ const Value t184542[] = {y_81750, Value(2.0), Value(6.9)}; call(G.ease_223, undefined, t184542, uint32_t(3)); })}; call(G.mix3_221, undefined, t184541, uint32_t(3)); }), Value((0.55 * near13_81751)))}; call(G.dim7_3381, undefined, t184540, uint32_t(2)); }), fine_81725)}; invoke(t184538, NM(2), SITE(121301), t184539, uint32_t(1)); }); });
(void)({ const Value t184543 = w_81747; ({ const Value t184544[] = {listed({Value((1.0 + ((j_81748 < 0.0) ? 0.0 : ((j_81748 > N8_81734) ? 24.0 : (3.2 + ((17.6 * j_81748) / N8_81734)))))), Value((num(add(Value((3.0 + Jmod(num(S03_81727), 4000.0))), s2_81743)) - num(S03_81727)))})}; invoke(t184543, NM(2), SITE(121302), t184544, uint32_t(1)); }); });
}
} }
if (truthy(was_81742)) {
{ double j_81752 = 0.0;
for (; ({ double t184546 = (j_81752 + 1.0); less(Value(t184546), lengthOf(P14_81745, SITE(121303)), 0); }); (j_81752 = (j_81752 + 1.0))) {
{
Value q2_81753 = was_81742;
(void)({ const Value t184547 = L3_81720; ({ Arr* t184548 = array(4); t184548->push(({ Value t184549 = get(q2_81753, NM(630), SITE(121304)); element(t184549, j_81752); })); t184548->push(({ Value t184550 = get(q2_81753, NM(128), SITE(121305)); element(t184550, j_81752); })); t184548->push(Value(18.0)); spread(t184548, ({ Value t184551 = get(q2_81753, NM(4), SITE(121306)); element(t184551, j_81752); })); const Value t184548r = invoke(t184547, NM(448), SITE(121307), t184548->a, uint32_t(t184548->n)); keep(t184548); t184548r; }); });
(void)({ const Value t184552 = L3_81720; ({ Arr* t184553 = array(4); t184553->push(element(P14_81745, j_81752)); t184553->push(element(c2_81746, j_81752)); t184553->push(Value(18.0)); spread(t184553, element(w_81747, j_81752)); const Value t184553r = invoke(t184552, NM(448), SITE(121308), t184553->a, uint32_t(t184553->n)); keep(t184553); t184553r; }); });
(void)({ const Value t184554 = L3_81720; ({ Arr* t184555 = array(4); t184555->push(element(P14_81745, (j_81752 + 1.0))); t184555->push(element(c2_81746, (j_81752 + 1.0))); t184555->push(Value(18.0)); spread(t184555, element(w_81747, (j_81752 + 1.0))); const Value t184555r = invoke(t184554, NM(448), SITE(121309), t184555->a, uint32_t(t184555->n)); keep(t184555); t184555r; }); });
(void)({ const Value t184556 = L3_81720; ({ Arr* t184557 = array(4); t184557->push(({ Value t184558 = get(q2_81753, NM(630), SITE(121310)); element(t184558, j_81752); })); t184557->push(({ Value t184559 = get(q2_81753, NM(128), SITE(121311)); element(t184559, j_81752); })); t184557->push(Value(18.0)); spread(t184557, ({ Value t184560 = get(q2_81753, NM(4), SITE(121312)); element(t184560, j_81752); })); const Value t184557r = invoke(t184556, NM(448), SITE(121313), t184557->a, uint32_t(t184557->n)); keep(t184557); t184557r; }); });
(void)({ const Value t184561 = L3_81720; ({ Arr* t184562 = array(4); t184562->push(element(P14_81745, (j_81752 + 1.0))); t184562->push(element(c2_81746, (j_81752 + 1.0))); t184562->push(Value(18.0)); spread(t184562, element(w_81747, (j_81752 + 1.0))); const Value t184562r = invoke(t184561, NM(448), SITE(121314), t184562->a, uint32_t(t184562->n)); keep(t184562); t184562r; }); });
(void)({ const Value t184563 = L3_81720; ({ Arr* t184564 = array(4); t184564->push(({ Value t184565 = get(q2_81753, NM(630), SITE(121315)); element(t184565, (j_81752 + 1.0)); })); t184564->push(({ Value t184566 = get(q2_81753, NM(128), SITE(121316)); element(t184566, (j_81752 + 1.0)); })); t184564->push(Value(18.0)); spread(t184564, ({ Value t184567 = get(q2_81753, NM(4), SITE(121317)); element(t184567, (j_81752 + 1.0)); })); const Value t184564r = invoke(t184563, NM(448), SITE(121318), t184564->a, uint32_t(t184564->n)); keep(t184564); t184564r; }); });
}
} }
}
(void)(was_81742 = made(SHAPE(575), {P14_81745, c2_81746, w_81747}));
}
}
}
(void)({ const Value t184568[] = {l_81730, Value(function(w13563, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w13564, "", 1, {fine_81725}, 2)), Value(18.0)}; call(band5_81723, undefined, t184568, uint32_t(7)); });
(void)({ const Value t184569[] = {l_81730, Value(function(w13565, "", 1, {}, 2)), Value(0.0), Value(function(w13566, "", 1, {}, 2)), Value(0.2), Value(function(w13567, "", 1, {fine_81725}, 2)), Value(18.0)}; call(band5_81723, undefined, t184569, uint32_t(7)); });
(void)({ const Value t184570[] = {l_81730, Value(function(w13568, "", 1, {}, 2)), Value(0.0), Value(function(w13569, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81723, undefined, t184570, uint32_t(7)); });
(void)({ const Value t184571[] = {l_81730, Value(function(w13570, "", 1, {}, 2)), Value(0.0), Value(function(w13571, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_81723, undefined, t184571, uint32_t(7)); });
(void)({ const Value t184572[] = {l_81730, Value(function(w13572, "", 1, {}, 2)), Value(0.0), Value(function(w13573, "", 1, {}, 2)), Value(0.2), Value(function(w13574, "", 1, {fine_81725}, 2)), Value(18.0)}; call(band5_81723, undefined, t184572, uint32_t(7)); });
(void)({ const Value t184573[] = {l_81730, Value(function(w13575, "", 1, {}, 2)), Value(0.2), Value(function(w13576, "", 1, {}, 2)), Value(0.2), Value(function(w13577, "", 1, {fine_81725}, 2)), Value(18.0)}; call(band5_81723, undefined, t184573, uint32_t(7)); });
if (!truthy(fine_81725)) {
{
(void)({ const Value t184574[] = {l_81730, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t184575[] = {tone3_81729, Value(0.8)}; call(G.dim7_3381, undefined, t184575, uint32_t(2)); }), Value(2.0)}; call(band5_81723, undefined, t184574, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t184576[] = {l_81730, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t184577[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184577, uint32_t(2)); }), Value(18.0)}; call(band5_81723, undefined, t184576, uint32_t(7)); });
(void)({ const Value t184578[] = {l_81730, Value(function(w13578, "", 1, {}, 2)), Value(1.1), Value(function(w13579, "", 1, {}, 2)), Value(1.2), ({ const Value t184579[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim7_3381, undefined, t184579, uint32_t(2)); }), Value(18.0)}; call(band5_81723, undefined, t184578, uint32_t(7)); });

(void)f13580(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_81730, F6_81721, L3_81720, fine_81725, pt_81722, A3_81732);
(void)f13580(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81730, F6_81721, L3_81720, fine_81725, pt_81722, A3_81732);
(void)f13580(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_81730, F6_81721, L3_81720, fine_81725, pt_81722, A3_81732);

{ double n3_81803 = std::ceil((num(a2_81718) / 4.0));
for (; ({ double t184581 = (n3_81803 * 4.0); (t184581 < (num(b_81719) - 0.7)); }); (n3_81803 = (n3_81803 + 1.0))) {
{
double s2_81804 = (n3_81803 * 4.0); Value f3_81805 = ({ const Value t184582[] = {Value(s2_81804)}; call(F6_81721, undefined, t184582, uint32_t(1)); });
if (truthy(Jmod(n3_81803, 3.0))) {
{
Value q3_81807 = f13561(f3_81805, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_81725);
(void)f13581(s2_81804, 0.12, 0.07, q3_81807, ({ const Value t184583[] = {q3_81807, Value(0.6)}; call(G.dim7_3381, undefined, t184583, uint32_t(2)); }), MISSING, F6_81721, N8_81734, L3_81720, pt_81722, A3_81732);
continue;
}
}
Value q2_81806 = f13561(f3_81805, ({ const Value t184584[] = {({ const Value t184585[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_81729, Value(0.24)}; call(G.mixc9_3380, undefined, t184585, uint32_t(3)); }), Value(0.95)}; call(G.dim7_3381, undefined, t184584, uint32_t(2)); }), fine_81725);
(void)f13581(s2_81804, 0.5, 0.2, q2_81806, ({ const Value t184586[] = {q2_81806, Value(0.66)}; call(G.dim7_3381, undefined, t184586, uint32_t(2)); }), MISSING, F6_81721, N8_81734, L3_81720, pt_81722, A3_81732);
if ((Jmod(n3_81803, 12.0) == 6.0)) {
(void)f13581((s2_81804 + 0.18), 0.12, 0.22, ({ const Value t184587[] = {tone3_81729, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc9_3380, undefined, t184587, uint32_t(3)); }), null, 2.0, F6_81721, N8_81734, L3_81720, pt_81722, A3_81732);
}
for (Walk t184588(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_81805, NM(1675), SITE(121319)), Value(1.4)), Value((-1.0))})})); t184588.next();) { const Value t184589 = listOf(t184588.now()); Value o_81808 = element(t184589, 0.0); Value i_81809 = element(t184589, 1.0);
{
Value f4_81810 = ({ const Value t184590[] = {Value((s2_81804 - 0.02))}; call(F6_81721, undefined, t184590, uint32_t(1)); }); Value g_81811 = ({ const Value t184591[] = {Value((s2_81804 + 0.52))}; call(F6_81721, undefined, t184591, uint32_t(1)); }); Value x_81812 = add(o_81808, Value((num(i_81809) * 0.22))); Value c2_81813 = (less(i_81809, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t184592 = L3_81720; ({ const Value t184593[] = {({ const Value t184594[] = {f4_81810, x_81812, Value(0.62)}; call(pt_81722, undefined, t184594, uint32_t(3)); }), ({ const Value t184595[] = {g_81811, x_81812, Value(0.62)}; call(pt_81722, undefined, t184595, uint32_t(3)); }), ({ const Value t184596[] = {g_81811, x_81812, Value(0.8)}; call(pt_81722, undefined, t184596, uint32_t(3)); }), ({ const Value t184597[] = {f4_81810, x_81812, Value(0.8)}; call(pt_81722, undefined, t184597, uint32_t(3)); }), c2_81813, Value(2.0)}; invoke(t184592, NM(1623), SITE(121320), t184593, uint32_t(6)); }); });
(void)({ const Value t184598 = L3_81720; ({ const Value t184599[] = {({ const Value t184600[] = {f4_81810, o_81808, Value(0.62)}; call(pt_81722, undefined, t184600, uint32_t(3)); }), ({ const Value t184601[] = {f4_81810, x_81812, Value(0.62)}; call(pt_81722, undefined, t184601, uint32_t(3)); }), ({ const Value t184602[] = {f4_81810, x_81812, Value(0.8)}; call(pt_81722, undefined, t184602, uint32_t(3)); }), ({ const Value t184603[] = {f4_81810, o_81808, Value(0.8)}; call(pt_81722, undefined, t184603, uint32_t(3)); }), c2_81813, Value(2.0)}; invoke(t184598, NM(1623), SITE(121321), t184599, uint32_t(6)); }); });
}
}
}
} }
{ double s2_81814 = (std::ceil((num(a2_81718) / 24.0)) * 24.0);
for (; less(Value(s2_81814), b_81719, 0); (void)(s2_81814 = (s2_81814 + 24.0))) {
{
if ((less(Value((s2_81814 + 9.0)), b_81719, 1) || less(Value((s2_81814 - 1.0)), a2_81718, 0))) {
continue;
}
Value f3_81815 = ({ const Value t184605[] = {Value(s2_81814)}; call(F6_81721, undefined, t184605, uint32_t(1)); }); Value g_81816 = ({ const Value t184606[] = {Value((s2_81814 + 9.0))}; call(F6_81721, undefined, t184606, uint32_t(1)); });
(void)({ const Value t184607 = L3_81720; ({ const Value t184608[] = {({ const Value t184609[] = {f3_81815, Value((-4.5)), Value(6.0)}; call(pt_81722, undefined, t184609, uint32_t(3)); }), ({ const Value t184610[] = {f3_81815, Value((-3.0)), Value(6.0)}; call(pt_81722, undefined, t184610, uint32_t(3)); }), ({ const Value t184611[] = {g_81816, Value((-3.0)), Value(6.0)}; call(pt_81722, undefined, t184611, uint32_t(3)); }), ({ const Value t184612[] = {g_81816, Value((-4.5)), Value(6.0)}; call(pt_81722, undefined, t184612, uint32_t(3)); }), ({ const Value t184613[] = {tone3_81729, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc9_3380, undefined, t184613, uint32_t(3)); }), Value(2.0)}; invoke(t184607, NM(1623), SITE(121322), t184608, uint32_t(6)); }); });
(void)({ const Value t184614 = L3_81720; ({ const Value t184615[] = {({ const Value t184616[] = {f3_81815, Value((-4.5)), Value(6.0)}; call(pt_81722, undefined, t184616, uint32_t(3)); }), ({ const Value t184617[] = {f3_81815, Value((-3.0)), Value(6.0)}; call(pt_81722, undefined, t184617, uint32_t(3)); }), ({ const Value t184618[] = {f3_81815, Value((-3.0)), Value(6.12)}; call(pt_81722, undefined, t184618, uint32_t(3)); }), ({ const Value t184619[] = {f3_81815, Value((-4.5)), Value(6.12)}; call(pt_81722, undefined, t184619, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t184614, NM(1623), SITE(121323), t184615, uint32_t(6)); }); });
(void)({ const Value t184620 = get(out10_81726, NM(258), SITE(121324)); ({ const Value t184621[] = {made(SHAPE(576), {({ const Value t184622[] = {({ const Value t184623[] = {Value((s2_81814 + 4.0))}; call(F6_81721, undefined, t184623, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_81722, undefined, t184622, uint32_t(3)); }), Value(3.0), ({ const Value t184624 = tone3_81729; ({ const Value t184625[] = {Value(function(w13582, "", 1, {}, 2))}; invoke(t184624, NM(16), SITE(121325), t184625, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t184620, NM(2), SITE(121326), t184621, uint32_t(1)); }); });
}
} }
{ double s2_81818 = ((std::ceil(((num(a2_81718) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_81818), b_81719, 0); (void)(s2_81818 = (s2_81818 + 96.0))) {
{
if ((less(Value((s2_81818 - 3.0)), a2_81718, 0) || less(Value((s2_81818 + 3.0)), b_81719, 1))) {
continue;
}
Value l2_81819 = listed({Value((s2_81818 - 1.1)), Value((s2_81818 + 1.1))}); Value q2_81820 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t184627[] = {l2_81819, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_81723, undefined, t184627, uint32_t(7)); });
(void)({ const Value t184628[] = {listed({Value((s2_81818 - 0.8)), Value((s2_81818 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_81820, Value(2.0)}; call(band5_81723, undefined, t184628, uint32_t(7)); });
if (truthy(get(self, NM(312), SITE(121327)))) { (void)({ const Value t184629 = get(out10_81726, NM(258), SITE(121328)); ({ const Value t184630[] = {made(SHAPE(576), {({ const Value t184631[] = {({ const Value t184632[] = {Value(s2_81818)}; call(F6_81721, undefined, t184632, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_81722, undefined, t184631, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t184629, NM(2), SITE(121329), t184630, uint32_t(1)); }); });
 }
Value f3_81821 = ({ const Value t184633[] = {Value((s2_81818 - 1.1))}; call(F6_81721, undefined, t184633, uint32_t(1)); });
(void)({ const Value t184634 = L3_81720; ({ const Value t184635[] = {({ const Value t184636[] = {f3_81821, Value((-8.3)), Value(2.66)}; call(pt_81722, undefined, t184636, uint32_t(3)); }), ({ const Value t184637[] = {f3_81821, Value((-7.5)), Value(2.66)}; call(pt_81722, undefined, t184637, uint32_t(3)); }), ({ const Value t184638[] = {f3_81821, Value((-7.5)), Value(3.14)}; call(pt_81722, undefined, t184638, uint32_t(3)); }), ({ const Value t184639[] = {f3_81821, Value((-8.3)), Value(3.14)}; call(pt_81722, undefined, t184639, uint32_t(3)); }), q2_81820, Value(2.0)}; invoke(t184634, NM(1623), SITE(121330), t184635, uint32_t(6)); }); });
(void)({ const Value t184640 = get(out10_81726, NM(440), SITE(121331)); ({ const Value t184641[] = {made(SHAPE(1971), {TX(2722), Value(true), ({ const Value t184643 = Value((({ double t184642 = s2_81818; (t184642 - num(get(t_81717, NM(77), SITE(121332)))); }) / 1000.0)); ({ const Value t184644[] = {Value(1.0)}; invoke(t184643, NM(174), SITE(121333), t184644, uint32_t(1)); }); }), Value(s2_81818), Value(1.0)})}; invoke(t184640, NM(2), SITE(121334), t184641, uint32_t(1)); }); });
}
} }
return undefined;
}
// drop 110443
Value w13941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187342(listed({get(self, NM(197), SITE(123263)), get(self, NM(299), SITE(123264)), get(self, NM(618), SITE(123265))})); t187342.next();) { Value m3_83393 = t187342.now();
{
for (Walk t187343(({ const Value t187344 = m3_83393; invoke(t187344, NM(1294), SITE(123266), nullptr, uint32_t(0)); })); t187343.next();) { Value q2_83394 = t187343.now();
(void)({ const Value t187345 = self; ({ const Value t187346[] = {q2_83394}; invoke(t187345, NM(470), SITE(123267), t187346, uint32_t(1)); }); });
}
(void)({ const Value t187347 = m3_83393; invoke(t187347, NM(178), SITE(123268), nullptr, uint32_t(0)); });
}
}
for (Walk t187348(({ const Value t187349 = get(self, NM(455), SITE(123269)); invoke(t187349, NM(1294), SITE(123270), nullptr, uint32_t(0)); })); t187348.next();) { Value q2_83395 = t187348.now();
{
(void)({ Value t187351; t187351 = ({ const Value t187352 = get(q2_83395, NM(1726), SITE(123271)); if (t187352.none()) goto L187350; invoke(t187352, NM(470), SITE(123272), nullptr, uint32_t(0)); }); L187350: t187351; });
(void)({ const Value t187353 = get(self, NM(312), SITE(123273)); ({ const Value t187354[] = {get(q2_83395, NM(444), SITE(123274))}; invoke(t187353, NM(470), SITE(123275), t187354, uint32_t(1)); }); });
(void)({ const Value t187355 = get(self, NM(312), SITE(123276)); ({ const Value t187356[] = {get(q2_83395, NM(235), SITE(123277))}; invoke(t187355, NM(470), SITE(123278), t187356, uint32_t(1)); }); });
}
}
(void)({ const Value t187357 = get(self, NM(455), SITE(123279)); invoke(t187357, NM(178), SITE(123280), nullptr, uint32_t(0)); });
return undefined;
}
// lowOf 110532
Value w13955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83437 = c[0]; 
Value M7_83438 = ({ const Value t187483 = self; Value t187482 = get(t187483, NM(1251), SITE(123381)); if (t187482.none()) { t187482 = construct(global(NM(396), SITE(123383)), nullptr, uint32_t(0)); set(t187483, NM(1251), t187482, SITE(123382)); } t187482; });
Value v_83439 = ({ const Value t187484 = M7_83438; ({ const Value t187485[] = {s2_83437}; invoke(t187484, NM(176), SITE(123384), t187485, uint32_t(1)); }); });
if (({ Value t187486 = v_83439; equal(t187486, ({ 0.0; undefined; })); })) {
{
(void)(v_83439 = Value(1000000000.0));
{ double e_83440 = (-2400.0);
for (; (e_83440 <= 6400.0); (void)(e_83440 = (e_83440 + 400.0))) {
(void)(v_83439 = Value(({ Value t187490 = v_83439; Jmin(num(t187490), num(({ const Value t187488 = get(self, NM(4), SITE(123385)); ({ const Value t187489[] = {add(s2_83437, Value(e_83440))}; invoke(t187488, NM(40), SITE(123386), t187489, uint32_t(1)); }); }))); })));
} }
(void)(v_83439 = Value((num(v_83439) - 40.0)));
if (less(get(M7_83438, NM(177), SITE(123387)), Value(600.0), 1)) {
(void)({ const Value t187491 = M7_83438; invoke(t187491, NM(178), SITE(123388), nullptr, uint32_t(0)); });
}
(void)({ const Value t187492 = M7_83438; ({ const Value t187493[] = {s2_83437, v_83439}; invoke(t187492, NM(179), SITE(123389), t187493, uint32_t(2)); }); });
}
}
return v_83439;
}
// function 110898
Value w14023(const Call& c) { (void)c;   const Value sh3_83814 = c.fn->held_()[0];  Value v_83817 = c[0]; 
return Value((num(v_83817) * num(sh3_83814)));
}
// function 110917
Value w14028(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83827 = c.fn->held_()[0]; const Value a2_83823 = c.fn->held_()[1]; const Value b_83824 = c.fn->held_()[2]; const double ds_83825 = num(c.fn->held_()[3]);  Value v_83837 = c[0]; 
return Value((num(v_83837) * num((truthy(bore2_83827) ? ({ const Value t188310[] = {Value((1.0 + ((({ Value t188311 = get(a2_83823, NM(765), SITE(124187)); (num(t188311) - num(get(b_83824, NM(765), SITE(124188)))); }) / Jmax(0.1, ds_83825)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_220, undefined, t188310, uint32_t(3)); }) : Value(0.62)))));
}
// open11 110959
Value f14044(Value p_83868, Value off3_83651) { 
return ({ const Value t188338 = off3_83651; ({ const Value t188339[] = {Value(function(w14045, "", 1, {p_83868}, 2))}; invoke(t188338, NM(55), SITE(124221), t188339, uint32_t(1)); }); });
}
// function 111208
Value w14095(const Call& c) { (void)c;   const Value d_84128 = c.fn->held_()[0]; const Value s2_84127 = c.fn->held_()[1];  Value g_84130 = c[0]; 
return Value((less(d_84128, Value(0.0), 0) ? (({ Value t188937 = get(g_84130, NM(96), SITE(124685)); less(t188937, Value((num(s2_84127) - 32.0)), 1); }) && less(get(g_84130, NM(95), SITE(124686)), s2_84127, 0)) : (({ Value t188938 = get(g_84130, NM(95), SITE(124687)); less(t188938, add(s2_84127, Value(32.0)), 0); }) && less(get(g_84130, NM(96), SITE(124688)), s2_84127, 1))));
}
// function 111232
Value w14104(const Call& c) { (void)c;   Box* X_84159 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84160 = c[0]; 
return Value((({ Value t188966 = add(X_84159->v, Value(1.8)); less(t188966, get(q2_84160, NM(77), SITE(124721)), 1); }) && ({ Value t188967 = X_84159->v; less(t188967, add(get(q2_84160, NM(75), SITE(124722)), Value(0.1)), 0); })));
}
// terrace 111842
Value w14183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84741 = c[0]; Value out10_84742 = c[1]; 
Value c2_84743 = get(i_84741, NM(1726), SITE(126107)); Value L3_84744 = ({ const Value t190134[] = {Value(60.0)}; construct(G.Heap_3585, t190134, uint32_t(1)); }); Value sg_84745 = get(i_84741, NM(84), SITE(126108)); Value F6_84746 = get(i_84741, NM(188), SITE(126109)); double x02_84747 = (num(({ Value t190135 = get(i_84741, NM(394), SITE(126110)); add(t190135, get(c2_84743, NM(222), SITE(126111))); })) - 0.5); Value x12_84748 = add(({ Value t190136 = get(i_84741, NM(394), SITE(126112)); add(t190136, get(c2_84743, NM(223), SITE(126113))); }), Value(0.5)); Value p0_84749 = ({ const Value t190137 = self; ({ const Value t190138[] = {get(i_84741, NM(83), SITE(126114)), out10_84742}; invoke(t190137, NM(173), SITE(126115), t190138, uint32_t(2)); }); }); Value C5_84750 = ({ const Value t190139 = self; ({ const Value t190140[] = {get(({ const Value t190141 = self; ({ const Value t190142[] = {get(i_84741, NM(83), SITE(126116)), ({ const Value t190143 = self; ({ const Value t190144[] = {p0_84749, get(i_84741, NM(394), SITE(126117))}; invoke(t190143, NM(3094), SITE(126118), t190144, uint32_t(2)); }); }), F6_84746, sg_84745}; invoke(t190141, NM(1703), SITE(126119), t190142, uint32_t(4)); }); }), NM(128), SITE(126120))}; invoke(t190139, NM(281), SITE(126121), t190140, uint32_t(1)); }); });
Value land_84752 = Value(function(w14185, "land", 2, {out10_84742, sg_84745, self}, 2)); Value pt_84753 = Value(function(w14186, "pt", 3, {out10_84742, self}, 2)); Value W8_84754 = Value(function(w14187, "W8", 2, {}, 2));
double n3_84756 = 6.0; double near13_84757 = (num(get(i_84741, NM(83), SITE(126122))) - 1.6); Value far7_84758 = add(get(i_84741, NM(83), SITE(126123)), Value(7.0));
{ double e_84784 = 0.0;
for (; (e_84784 < n3_84756); (e_84784 = (e_84784 + 1.0))) {
{
Value a2_84785 = ({ const Value t190146[] = {Value(x02_84747), x12_84748, Value((e_84784 / n3_84756))}; call(G.mix3_221, undefined, t190146, uint32_t(3)); }); Value b_84786 = ({ const Value t190147[] = {Value(x02_84747), x12_84748, Value(((e_84784 + 1.0) / n3_84756))}; call(G.mix3_221, undefined, t190147, uint32_t(3)); });
(void)({ Value t190148 = listed({Value(near13_84757), a2_84785, F6_84746}); Value t190149 = listed({Value(near13_84757), b_84786, F6_84746}); Value t190150 = listed({far7_84758, b_84786, F6_84746}); f14188(t190148, t190149, t190150, listed({far7_84758, a2_84785, F6_84746}), 1.03, L3_84744, pt_84753, C5_84750, W8_84754); });
(void)({ Value t190151 = f14190(Value(near13_84757), a2_84785, (-1.0), Value(0.0), F6_84746, land_84752); Value t190152 = f14190(Value(near13_84757), b_84786, (-1.0), Value(0.0), F6_84746, land_84752); Value t190153 = listed({Value(near13_84757), b_84786, F6_84746}); f14188(t190151, t190152, t190153, listed({Value(near13_84757), a2_84785, F6_84746}), 0.9, L3_84744, pt_84753, C5_84750, W8_84754); });
}
} }
for (Walk t190154(listed({listed({Value(x02_84747), Value((-1.0))}), listed({x12_84748, Value(1.0)})})); t190154.next();) { const Value t190155 = listOf(t190154.now()); Value x_84787 = element(t190155, 0.0); Value d_84788 = element(t190155, 1.0);
{
Value a2_84789 = f14190(Value(near13_84757), x_84787, 0.0, d_84788, F6_84746, land_84752); Value b_84790 = f14190(far7_84758, x_84787, 0.0, d_84788, F6_84746, land_84752);
(void)({ Value t190156 = listed({far7_84758, x_84787, F6_84746}); Value t190157 = listed({Value(near13_84757), x_84787, F6_84746}); f14188(a2_84789, b_84790, t190156, t190157, (less(d_84788, Value(0.0), 0) ? 0.84 : 0.98), L3_84744, pt_84753, C5_84750, W8_84754); });
Value q2_84791 = f14190(Value(near13_84757), x_84787, (-1.0), Value(0.0), F6_84746, land_84752);
(void)({ Value t190158 = listed({Value(near13_84757), x_84787, F6_84746}); f14188(q2_84791, a2_84789, t190158, listed({Value(near13_84757), x_84787, F6_84746}), 0.88, L3_84744, pt_84753, C5_84750, W8_84754); });
}
}
(void)({ const Value t190162 = ({ const Value t190159 = get(self, NM(312), SITE(126124)); ({ const Value t190160[] = {TX(1763), ({ const Value t190161 = L3_84744; invoke(t190161, NM(626), SITE(126125), nullptr, uint32_t(0)); })}; invoke(t190159, NM(1730), SITE(126126), t190160, uint32_t(2)); }); }); set(i_84741, NM(253), t190162, SITE(126127)); t190162; });
return undefined;
}
// shade8 111986
Value f14209(Value q3_84973, double f3_84974) { 
return listed({Value((num(element(q3_84973, 0.0)) * f3_84974)), Value((num(element(q3_84973, 1.0)) * f3_84974)), Value((num(element(q3_84973, 2.0)) * f3_84974))});
}
// function 112938
Value w14296(const Call& c) { (void)c;   const Value s2_85365 = c.fn->held_()[0];  Value i_85366 = c[0]; 
return ({ const Value t191541[] = {({ const Value t191542 = s2_85365; ({ const Value t191543[] = {i_85366, add(i_85366, Value(2.0))}; invoke(t191542, NM(211), SITE(127429), t191543, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(127428)), undefined, t191541, uint32_t(2)); });
}
// lid 114566
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85580 = c[0]; 
(void)({ const Value t192141 = P14_85580; ({ const Value t192142[] = {({ const Value t192143[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t192143, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t192141, NM(236), SITE(127611), t192142, uint32_t(4)); }); });
return undefined;
}
// face 115701
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85787 = c[0]; 
(void)({ const Value t193471 = P14_85787; ({ const Value t193472[] = {({ const Value t193473[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193473, uint32_t(4)); }), TX(2555)}; invoke(t193471, NM(181), SITE(127981), t193472, uint32_t(2)); }); });
(void)({ const Value t193474 = P14_85787; ({ const Value t193475[] = {({ const Value t193476[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193476, uint32_t(4)); }), TX(2555), Value(0.8)}; invoke(t193474, NM(181), SITE(127982), t193475, uint32_t(3)); }); });
return undefined;
}
// bars2 117590
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86155 = c[0]; Value y_86156 = c[1]; Value w_86157 = c[2]; Value t195404 = c[3]; if (t195404.undef()) t195404 = Value(118.0); Value m3_86158 = t195404; 
(void)({ const Value t195405 = P14_86155; ({ const Value t195406[] = {glue({TX(1643), Value((-num(w_86157))), TX(1), y_86156, TX(9048), Value((num(y_86156) - 3.0)), TX(9049), Value((num(y_86156) - 3.0)), TX(2495), w_86157, TX(1), y_86156}), Value(3.0), TX(2503), Value(1.0)}; invoke(t195405, NM(183), SITE(128573), t195406, uint32_t(4)); }); });
if (truthy(m3_86158)) {
{
(void)({ const Value t195407 = P14_86155; ({ const Value t195408[] = {glue({TX(1643), Value((num(w_86157) * 0.74)), TX(1), y_86156, TX(2495), Value((num(w_86157) * 0.92)), TX(1), Value((num(m3_86158) - 4.0))}), Value(1.6), TX(2503), Value(1.0)}; invoke(t195407, NM(1799), SITE(128574), t195408, uint32_t(4)); }); });
(void)({ const Value t195409 = P14_86155; ({ const Value t195410[] = {({ const Value t195411[] = {Value((num(w_86157) * 0.98)), m3_86158, Value(6.4), Value(4.4)}; call(G.ov_3626, undefined, t195411, uint32_t(4)); }), TX(2503)}; invoke(t195409, NM(96), SITE(128575), t195410, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 118721
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)({ const Value t196784 = P14_86353; ({ const Value t196785[] = {({ const Value t196786[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196786, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196784, NM(181), SITE(129017), t196785, uint32_t(3)); }); });
return undefined;
}
// redTurn 121224
Value w14807(const Call& c) { (void)c;     Value P14_87100 = c[0]; Value d_87101 = c[1]; 
Value t_87102 = (equal(get(get(P14_87100, NM(112), SITE(130699)), NM(204), SITE(130700)), TX(8809)) ? Value(1.0) : ({ const Value t201662 = ({ Value t201660; t201660 = ({ const Value t201661 = get(get(P14_87100, NM(112), SITE(130696)), NM(204), SITE(130697)); if (t201661.none()) goto L201659; get(t201661, NM(363), SITE(130698)); }); L201659: t201660; }); truthy(t201662) ? t201662 : Value(0.0); }));
if (less(t_87102, Value(0.01), 1)) {
(void)({ const Value t201663 = P14_87100; ({ const Value t201664[] = {d_87101, listed({Value(255.0), Value(72.0), Value(56.0)}), t_87102}; invoke(t201663, NM(96), SITE(130701), t201664, uint32_t(3)); }); });
}
return undefined;
}
// draw 121494
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87172 = c[0]; 
Value c2_87173 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87174 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202204[] = {P14_87172, Value(3.6)}; call(G.stalks_3793, undefined, t202204, uint32_t(2)); });
for (Walk t202205(listed({Value((-1.0)), Value(1.0)})); t202205.next();) { Value k_87175 = t202205.now();
{
(void)({ const Value t202206[] = {P14_87172, listed({listed({Value((num(k_87175) * 5.0)), Value(0.2)}), listed({Value((num(k_87175) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87173}; call(G.spoke2_3791, undefined, t202206, uint32_t(5)); });
(void)({ const Value t202207 = P14_87172; ({ const Value t202208[] = {({ const Value t202209[] = {glue({Value((num(k_87175) * 8.4)), TX(10163), Value((num(k_87175) * 13.6)), TX(10164), Value((num(k_87175) * 13.4)), TX(10165), Value((num(k_87175) * 9.2)), TX(10166)})}; call(G.shut_3781, undefined, t202209, uint32_t(1)); }), e_87174}; invoke(t202207, NM(181), SITE(130883), t202208, uint32_t(2)); }); });
}
}
(void)({ const Value t202210[] = {P14_87172, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87173}; call(G.spoke2_3791, undefined, t202210, uint32_t(5)); });
(void)({ const Value t202211 = P14_87172; ({ const Value t202212[] = {({ const Value t202213[] = {TX(10167)}; call(G.shut_3781, undefined, t202213, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202211, NM(181), SITE(130884), t202212, uint32_t(3)); }); });
(void)({ const Value t202214[] = {P14_87172, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3790, undefined, t202214, uint32_t(4)); });
(void)({ const Value t202215 = P14_87172; ({ const Value t202216[] = {TX(10168), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202215, NM(183), SITE(130885), t202216, uint32_t(4)); }); });
(void)({ const Value t202217 = P14_87172; ({ const Value t202218[] = {({ const Value t202219[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202219, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202217, NM(181), SITE(130886), t202218, uint32_t(2)); }); });
(void)({ const Value t202220 = P14_87172; ({ const Value t202221[] = {({ const Value t202222[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202222, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202220, NM(236), SITE(130887), t202221, uint32_t(4)); }); });
(void)({ const Value t202223 = P14_87172; ({ const Value t202224[] = {({ const Value t202225[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3783, undefined, t202225, uint32_t(3)); }), Value(0.9), TX(2542), Value(0.95)}; invoke(t202223, NM(183), SITE(130888), t202224, uint32_t(4)); }); });
(void)({ const Value t202226 = P14_87172; ({ const Value t202227[] = {({ const Value t202228[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202228, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202226, NM(183), SITE(130889), t202227, uint32_t(4)); }); });
(void)({ const Value t202229 = P14_87172; ({ const Value t202230[] = {({ const Value t202231[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202231, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202229, NM(181), SITE(130890), t202230, uint32_t(2)); }); });
(void)({ const Value t202232 = P14_87172; ({ const Value t202233[] = {({ const Value t202234[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202234, uint32_t(3)); }), Value(0.4), TX(2542), Value(0.7)}; invoke(t202232, NM(183), SITE(130891), t202233, uint32_t(4)); }); });
return undefined;
}
// side4 125072
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87955 = c[0]; Value d_87956 = c[1]; Value x02_87957 = c[2]; Value x12_87958 = c[3]; Value stops2_87959 = c[4]; 
(void)({ const Value t208920 = P14_87955; ({ const Value t208921[] = {d_87956, x02_87957, x12_87958, stops2_87959}; invoke(t208920, NM(1798), SITE(133295), t208921, uint32_t(4)); }); });
(void)({ const Value t208922 = P14_87955; ({ const Value t208923[] = {({ const Value t208924[] = {d_87956}; call(G.mir_3869, undefined, t208924, uint32_t(1)); }), Value((-num(x02_87957))), Value((-num(x12_87958))), stops2_87959}; invoke(t208922, NM(1798), SITE(133296), t208923, uint32_t(4)); }); });
return undefined;
}
// dash 127725
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88632 = c[0]; 
(void)({ const Value t213485 = P14_88632; ({ const Value t213486[] = {TX(12428), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213485, NM(181), SITE(135075), t213486, uint32_t(2)); }); });
(void)({ const Value t213487 = P14_88632; ({ const Value t213488[] = {TX(12429), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213487, NM(236), SITE(135076), t213488, uint32_t(4)); }); });
Value H6_88633 = TX(12430);
(void)({ const Value t213489 = P14_88632; ({ const Value t213490[] = {H6_88633, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213489, NM(181), SITE(135077), t213490, uint32_t(2)); }); });
(void)({ const Value t213491 = P14_88632; ({ const Value t213492[] = {TX(12431), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213491, NM(183), SITE(135078), t213492, uint32_t(4)); }); });
Value Z6_88634 = TX(12432);
(void)({ const Value t213493 = P14_88632; ({ const Value t213494[] = {Z6_88634, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213493, NM(236), SITE(135079), t213494, uint32_t(4)); }); });
(void)({ const Value t213495 = P14_88632; ({ const Value t213496[] = {Z6_88634, Value(0.3), TX(1424), Value(0.7)}; invoke(t213495, NM(183), SITE(135080), t213496, uint32_t(4)); }); });
(void)({ const Value t213497 = P14_88632; ({ const Value t213498[] = {TX(12433), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213497, NM(181), SITE(135081), t213498, uint32_t(2)); }); });
for (Walk t213499(listed({Value((-6.2)), Value(7.6)})); t213499.next();) { Value x_88637 = t213499.now();
(void)({ const Value t213500 = P14_88632; ({ const Value t213501[] = {glue({TX(1643), Value((num(x_88637) - 1.2)), TX(12434)}), TX(1424), Value(0.85)}; invoke(t213500, NM(181), SITE(135082), t213501, uint32_t(3)); }); });
}
Value M7_88635 = TX(12435);
(void)({ const Value t213502 = P14_88632; ({ const Value t213503[] = {M7_88635, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213502, NM(236), SITE(135083), t213503, uint32_t(4)); }); });
(void)({ const Value t213504 = P14_88632; ({ const Value t213505[] = {M7_88635, Value(0.4), TX(1424), Value(0.7)}; invoke(t213504, NM(183), SITE(135084), t213505, uint32_t(4)); }); });
for (Walk t213506(listed({Value(35.6), Value(48.4)})); t213506.next();) { Value x_88638 = t213506.now();
{
(void)({ const Value t213507 = P14_88632; ({ const Value t213508[] = {({ const Value t213509[] = {x_88638, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3833, undefined, t213509, uint32_t(5)); }), TX(1424)}; invoke(t213507, NM(181), SITE(135085), t213508, uint32_t(2)); }); });
{ double k_88639 = 0.0;
for (; (k_88639 < 5.0); (k_88639 = (k_88639 + 1.0))) {
(void)({ const Value t213511 = P14_88632; ({ const Value t213512[] = {glue({TX(1643), Value((num(x_88638) - 5.2)), TX(1), Value(((-27.0) + (k_88639 * 1.2))), TX(2495), add(x_88638, Value(5.2)), TX(1), Value(((-27.0) + (k_88639 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213511, NM(183), SITE(135086), t213512, uint32_t(4)); }); });
} }
(void)({ const Value t213513 = P14_88632; ({ const Value t213514[] = {glue({TX(1643), x_88638, TX(12436), x_88638, TX(12437)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213513, NM(183), SITE(135087), t213514, uint32_t(4)); }); });
}
}
(void)({ const Value t213515 = P14_88632; ({ const Value t213516[] = {({ const Value t213517[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3833, undefined, t213517, uint32_t(5)); }), TX(1424)}; invoke(t213515, NM(181), SITE(135088), t213516, uint32_t(2)); }); });
(void)({ const Value t213518 = P14_88632; ({ const Value t213519[] = {({ const Value t213520[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3833, undefined, t213520, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213518, NM(181), SITE(135089), t213519, uint32_t(2)); }); });
(void)({ const Value t213521 = P14_88632; ({ const Value t213522[] = {({ const Value t213523[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3832, undefined, t213523, uint32_t(3)); }), TX(1424)}; invoke(t213521, NM(181), SITE(135090), t213522, uint32_t(2)); }); });
(void)({ const Value t213524 = P14_88632; ({ const Value t213525[] = {TX(12438), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213524, NM(181), SITE(135091), t213525, uint32_t(3)); }); });
(void)({ const Value t213526 = P14_88632; ({ const Value t213527[] = {({ const Value t213528[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3833, undefined, t213528, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213526, NM(181), SITE(135092), t213527, uint32_t(2)); }); });
for (Walk t213529(listed({Value(35.4), Value(42.4), Value(49.4)})); t213529.next();) { Value x_88640 = t213529.now();
{
(void)({ const Value t213530 = P14_88632; ({ const Value t213531[] = {({ const Value t213532[] = {x_88640, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213532, uint32_t(3)); }), TX(1424)}; invoke(t213530, NM(181), SITE(135093), t213531, uint32_t(2)); }); });
(void)({ const Value t213533 = P14_88632; ({ const Value t213534[] = {({ const Value t213535[] = {x_88640, Value((-36.4)), Value(2.7)}; call(G.ell_3832, undefined, t213535, uint32_t(3)); }), Value(0.35), TX(2542), Value(0.7)}; invoke(t213533, NM(183), SITE(135094), t213534, uint32_t(4)); }); });
(void)({ const Value t213536 = P14_88632; ({ const Value t213537[] = {glue({TX(1643), x_88640, TX(12439)}), Value(0.5), TX(2542), Value(0.9)}; invoke(t213536, NM(183), SITE(135095), t213537, uint32_t(4)); }); });
}
}
(void)({ const Value t213538 = P14_88632; ({ const Value t213539[] = {({ const Value t213540[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213540, uint32_t(5)); }), TX(1424)}; invoke(t213538, NM(181), SITE(135096), t213539, uint32_t(2)); }); });
(void)({ const Value t213541 = P14_88632; ({ const Value t213542[] = {({ const Value t213543[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3833, undefined, t213543, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.7)}; invoke(t213541, NM(183), SITE(135097), t213542, uint32_t(4)); }); });
for (Walk t213544(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213544.next();) { const Value t213545 = listOf(t213544.now()); Value x_88641 = element(t213545, 0.0); Value w_88642 = element(t213545, 1.0);
{
(void)({ const Value t213546 = P14_88632; ({ const Value t213547[] = {({ const Value t213548[] = {x_88641, Value((-31.0)), add(w_88642, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3833, undefined, t213548, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213546, NM(181), SITE(135098), t213547, uint32_t(2)); }); });
for (Walk t213549(listed({Value((-27.4)), Value((-34.4))})); t213549.next();) { Value y_88643 = t213549.now();
{
(void)({ const Value t213550 = P14_88632; ({ const Value t213551[] = {({ const Value t213552[] = {x_88641, y_88643, w_88642, Value(6.0), Value(0.8)}; call(G.box7_3833, undefined, t213552, uint32_t(5)); }), TX(1424)}; invoke(t213550, NM(181), SITE(135099), t213551, uint32_t(2)); }); });
{ double k_88644 = 0.0;
for (; (k_88644 < 4.0); (k_88644 = (k_88644 + 1.0))) {
(void)({ const Value t213554 = P14_88632; ({ const Value t213555[] = {glue({TX(1643), Value(((num(x_88641) - (num(w_88642) / 2.0)) + 0.6)), TX(1), Value(({ double t213556 = (num(y_88643) - 2.0); (t213556 + (k_88644 * 1.3)); })), TX(2495), Value((num(add(x_88641, Value((num(w_88642) / 2.0)))) - 0.6)), TX(1), Value(({ double t213557 = (num(y_88643) - 2.0); (t213557 + (k_88644 * 1.3)); }))}), Value(0.4), TX(2525), Value(0.8)}; invoke(t213554, NM(183), SITE(135100), t213555, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88636 = TX(12440);
(void)({ const Value t213558 = P14_88632; ({ const Value t213559[] = {G16_88636, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213558, NM(236), SITE(135101), t213559, uint32_t(4)); }); });
(void)({ const Value t213560 = P14_88632; ({ const Value t213561[] = {G16_88636, Value(0.45), TX(1424), Value(0.85)}; invoke(t213560, NM(183), SITE(135102), t213561, uint32_t(4)); }); });
(void)({ const Value t213562 = P14_88632; ({ const Value t213563[] = {TX(12441), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213562, NM(183), SITE(135103), t213563, uint32_t(4)); }); });
(void)({ const Value t213564[] = {P14_88632, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213564, uint32_t(5)); });
return undefined;
}
// bonnet 128618
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88880 = c[0]; 
Value d_88881 = ({ const Value t215044[] = {TX(12712)}; call(G.shut_3781, undefined, t215044, uint32_t(1)); });
(void)({ const Value t215045 = P14_88880; ({ const Value t215046[] = {d_88881}; invoke(t215045, NM(181), SITE(135669), t215046, uint32_t(1)); }); });
(void)({ const Value t215047 = P14_88880; ({ const Value t215048[] = {d_88881, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215047, NM(236), SITE(135670), t215048, uint32_t(4)); }); });
for (Walk t215049(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215049.next();) { const Value t215050 = listOf(t215049.now()); Value a2_88882 = element(t215050, 0.0); Value b_88883 = element(t215050, 1.0); Value c2_88884 = element(t215050, 2.0); Value e_88885 = element(t215050, 3.0);
{
(void)({ const Value t215051 = P14_88880; ({ const Value t215052[] = {({ const Value t215053[] = {glue({a2_88882, TX(12713), b_88883, TX(12714), e_88885, TX(12715), c2_88884, TX(12716)})}; call(G.shut_3781, undefined, t215053, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215051, NM(181), SITE(135671), t215052, uint32_t(2)); }); });
(void)({ const Value t215054 = P14_88880; ({ const Value t215055[] = {glue({TX(1643), add(a2_88882, Value(2.0)), TX(12717), Value((num(b_88883) - 1.0)), TX(12718), add(a2_88882, Value(3.0)), TX(12719), Value((num(b_88883) - 2.0)), TX(12720)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215054, NM(183), SITE(135672), t215055, uint32_t(4)); }); });
}
}
(void)({ const Value t215056 = P14_88880; ({ const Value t215057[] = {({ const Value t215058[] = {TX(12721)}; call(G.run4_3782, undefined, t215058, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.5)}; invoke(t215056, NM(183), SITE(135673), t215057, uint32_t(4)); }); });
return undefined;
}
// function 128926
Value w15114(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88925 = c.fn->held_()[0];   
Value f3_88927 = ({ const Value t215731[] = {TX(12853)}; call(G.shut_3781, undefined, t215731, uint32_t(1)); });
(void)({ const Value t215732 = P14_88925; ({ const Value t215733[] = {f3_88927}; invoke(t215732, NM(96), SITE(135905), t215733, uint32_t(1)); }); });
(void)({ const Value t215734 = P14_88925; ({ const Value t215735[] = {f3_88927, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215734, NM(1800), SITE(135906), t215735, uint32_t(4)); }); });
return undefined;
}
// draw 129016
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88942 = c[0]; 
(void)({ const Value t215866[] = {P14_88942, Value(3.4), Value(25.0)}; call(G.stalks_3793, undefined, t215866, uint32_t(3)); });
Value c2_88943 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215867(listed({Value((-1.0)), Value(1.0)})); t215867.next();) { Value k_88945 = t215867.now();
{
(void)({ const Value t215868[] = {P14_88942, listed({listed({Value((num(k_88945) * 4.0)), Value(2.4)}), listed({Value((num(k_88945) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88943}; call(G.spoke2_3791, undefined, t215868, uint32_t(5)); });
(void)({ const Value t215869 = P14_88942; ({ const Value t215870[] = {glue({TX(1643), Value((num(k_88945) * 8.0)), TX(12874), Value((num(k_88945) * 16.4)), TX(12875)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215869, NM(183), SITE(135952), t215870, uint32_t(4)); }); });
}
}
(void)({ const Value t215871[] = {P14_88942, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88943}; call(G.spoke2_3791, undefined, t215871, uint32_t(5)); });
(void)({ const Value t215872[] = {P14_88942, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3790, undefined, t215872, uint32_t(4)); });
Value h4_88944 = ({ const Value t215873[] = {TX(12876)}; call(G.half2_3779, undefined, t215873, uint32_t(1)); });
(void)({ const Value t215874 = P14_88942; ({ const Value t215875[] = {h4_88944, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215874, NM(236), SITE(135953), t215875, uint32_t(4)); }); });
(void)({ const Value t215876 = P14_88942; ({ const Value t215877[] = {h4_88944, Value(0.45), TX(1424), Value(0.8)}; invoke(t215876, NM(183), SITE(135954), t215877, uint32_t(4)); }); });
(void)({ const Value t215878 = P14_88942; ({ const Value t215879[] = {({ const Value t215880[] = {TX(12877)}; call(G.half2_3779, undefined, t215880, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215878, NM(183), SITE(135955), t215879, uint32_t(4)); }); });
return undefined;
}
// draw 130608
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89488 = c[0]; Value L3_89489 = c[1]; Value X_89490 = c[2]; 
const Value t218904 = listOf(({ const Value t218903[] = {P14_89488, L3_89489, X_89490, made(SHAPE(2082), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218903, uint32_t(4)); })); Value x_89491 = element(t218904, 0.0); Value y_89492 = element(t218904, 1.0);
for (Walk t218905(listed({Value(0.24)})); t218905.next();) { Value s2_89493 = t218905.now();
{
(void)({ const Value t218906[] = {P14_89488, Value((num(x_89491) * num(add(s2_89493, Value(0.32))))), Value((num(x_89491) * num(add(s2_89493, Value(0.26))))), Value((num(y_89492) * 0.22)), Value((num(y_89492) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2093), {Value(8.0)})}; call(G.swell_3950, undefined, t218906, uint32_t(8)); });
(void)({ const Value t218907[] = {P14_89488, Value((num(x_89491) * num(s2_89493))), Value((num(x_89491) * num(add(s2_89493, Value(0.02))))), Value((num(y_89492) * 0.22)), Value((num(y_89492) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2093), {Value(8.0)})}; call(G.swell_3950, undefined, t218907, uint32_t(8)); });
if (!truthy(get(get(P14_89488, NM(112), SITE(136965)), NM(381), SITE(136966)))) {
(void)({ const Value t218908 = P14_89488; ({ const Value t218909[] = {glue({TX(1643), ({ const Value t218910[] = {Value((num(x_89491) * num(s2_89493)))}; call(G.N5_3949, undefined, t218910, uint32_t(1)); }), TX(1), ({ const Value t218911[] = {Value((num(y_89492) * 0.22))}; call(G.N5_3949, undefined, t218911, uint32_t(1)); }), TX(2495), ({ const Value t218912[] = {Value((num(x_89491) * num(add(s2_89493, Value(0.32)))))}; call(G.N5_3949, undefined, t218912, uint32_t(1)); }), TX(1), ({ const Value t218913[] = {Value((num(y_89492) * 0.22))}; call(G.N5_3949, undefined, t218913, uint32_t(1)); }), TX(2495), ({ const Value t218914[] = {Value((num(x_89491) * num(add(s2_89493, Value(0.26)))))}; call(G.N5_3949, undefined, t218914, uint32_t(1)); }), TX(1), ({ const Value t218915[] = {Value((num(y_89492) - 10.0))}; call(G.N5_3949, undefined, t218915, uint32_t(1)); }), TX(2495), ({ const Value t218916[] = {Value((num(x_89491) * num(add(s2_89493, Value(0.02)))))}; call(G.N5_3949, undefined, t218916, uint32_t(1)); }), TX(1), ({ const Value t218917[] = {Value((num(y_89492) - 10.0))}; call(G.N5_3949, undefined, t218917, uint32_t(1)); }), TX(2496)}), TX(1424), Value(0.16)}; invoke(t218908, NM(96), SITE(136967), t218909, uint32_t(3)); }); });
}
(void)({ const Value t218918[] = {P14_89488, glue({TX(1643), ({ const Value t218919[] = {Value((num(x_89491) * num(add(s2_89493, Value(0.32)))))}; call(G.N5_3949, undefined, t218919, uint32_t(1)); }), TX(1), ({ const Value t218920[] = {Value((num(y_89492) * 0.22))}; call(G.N5_3949, undefined, t218920, uint32_t(1)); }), TX(2495), ({ const Value t218921[] = {Value((num(x_89491) * num(add(s2_89493, Value(0.26)))))}; call(G.N5_3949, undefined, t218921, uint32_t(1)); }), TX(1), ({ const Value t218922[] = {Value((num(y_89492) - 10.0))}; call(G.N5_3949, undefined, t218922, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3955, undefined, t218918, uint32_t(3)); });
}
}
(void)({ const Value t218923[] = {P14_89488, Value(0.0), Value(0.0), Value(0.0), add(L3_89489, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3951, undefined, t218923, uint32_t(7)); });
if (!truthy(get(get(P14_89488, NM(112), SITE(136968)), NM(381), SITE(136969)))) {
(void)({ const Value t218924 = P14_89488; ({ const Value t218925[] = {glue({TX(13354), ({ const Value t218926[] = {add(y_89492, Value(4.0))}; call(G.N5_3949, undefined, t218926, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218924, NM(183), SITE(136970), t218925, uint32_t(4)); }); });
}
return undefined;
}
// draw 130625
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89499 = c[0]; Value L3_89500 = c[1]; Value X_89501 = c[2]; 
const Value t218933 = listOf(({ const Value t218932[] = {P14_89499, L3_89500, X_89501, made(SHAPE(2082), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218932, uint32_t(4)); })); Value x_89502 = element(t218933, 0.0); Value y_89503 = element(t218933, 1.0);
(void)({ const Value t218934[] = {P14_89499, ({ const Value t218935[] = {Value((num(x_89502) * 0.66)), Value(0.0), Value((num(x_89502) * 0.44)), y_89503}; call(G.between4_3964, undefined, t218935, uint32_t(4)); }), Value(0.0), y_89503, Value(0.07)}; call(G.raise_3956, undefined, t218934, uint32_t(5)); });
(void)({ const Value t218936[] = {P14_89499, ({ const Value t218937[] = {Value((num(x_89502) * 0.66)), Value(0.0), Value((num(x_89502) * 0.44)), y_89503}; call(G.two5_3962, undefined, t218937, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t218936, uint32_t(3)); });
(void)({ const Value t218938[] = {P14_89499, Value((num(x_89502) * 0.34)), Value((num(L3_89500) * 0.38))}; call(G.jets_3961, undefined, t218938, uint32_t(3)); });
return undefined;
}
// function 131448
Value w15330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_90042 = c[0]; 
return Value((!truthy(({ const Value t220020 = get(i_90042, NM(1731), SITE(137501)); !truthy(t220020) ? t220020 : Value(!truthy(get(i_90042, NM(858), SITE(137502)))); })) && ({ Value t220021 = get(i_90042, NM(83), SITE(137503)); less(t220021, Value((num(get(get(self, NM(551), SITE(137504)), NM(77), SITE(137505))) - 55.0)), 1); })));
}
// function 132176
Value w15419(const Call& c) { (void)c;   const Value s2_90398 = c.fn->held_()[0];  Value h4_90401 = c[0]; 
return Value((less(s2_90398, get(h4_90401, NM(95), SITE(138314)), 1) && less(s2_90398, Value((num(get(h4_90401, NM(96), SITE(138315))) - 100.0)), 0)));
}
// draw 133397
Value w15515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91109 = c[0]; Value K_91110 = c[1]; Value L3_91111 = c[2]; const Value t222777 = c[3]; needObject(t222777); Value E2_91112 = get(t222777, NM(426), SITE(139988)); Value V3_91113 = get(t222777, NM(2201), SITE(139989)); Value wind_91114 = get(t222777, NM(273), SITE(139990)); Value dt_91115 = get(t222777, NM(2410), SITE(139991)); Value px3_91116 = get(t222777, NM(1813), SITE(139992)); Value fw_91117 = get(t222777, NM(1667), SITE(139993)); Value y02_91118 = get(t222777, NM(224), SITE(139994)); Value grade_91119 = get(t222777, NM(391), SITE(139995)); 
Value h4_91120 = get(K_91110, NM(120), SITE(139996)); Value gl_91121 = get(self, NM(312), SITE(139997)); Value l_91122 = Value(array()); double r_91123 = ({ Value t222778 = get(h4_91120, NM(103), SITE(139998)); (num(t222778) * (1.0 - num(get(h4_91120, NM(887), SITE(139999))))); }); double q2_91124 = ({ Value t222779 = get(h4_91120, NM(103), SITE(140000)); (num(t222779) * num(get(h4_91120, NM(887), SITE(140001)))); }); Value WHITE32_91125 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91126 = ({ const Value t222780 = K_91110; ({ const Value t222781[] = {get(L3_91111, NM(274), SITE(140002)), WHITE32_91125, Value((0.08 + (0.27 * num(get(L3_91111, NM(263), SITE(140003))))))}; invoke(t222780, NM(234), SITE(140004), t222781, uint32_t(3)); }); }); double day17_91127 = (0.35 + (0.65 * num(get(L3_91111, NM(263), SITE(140005)))));
if (truthy(({ const Value t222782 = get(K_91110, NM(124), SITE(140006)); truthy(t222782) ? t222782 : get(h4_91120, NM(249), SITE(140007)); }))) {
return Value(0.0);
}
(void)({ const Value t222785 = ({ const Value t222783[] = {({ Value t222784 = get(self, NM(893), SITE(140008)); add(t222784, Value(((less(dt_91115, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91115)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_220, undefined, t222783, uint32_t(3)); }); set(self, NM(893), t222785, SITE(140009)); t222785; });
if ((r_91123 > 0.015)) {
{
Value c2_91134 = ({ const Value t222786 = K_91110; ({ const Value t222787[] = {sky2_91126, WHITE32_91125, Value((0.05 + (0.25 * num(get(L3_91111, NM(263), SITE(140010))))))}; invoke(t222786, NM(234), SITE(140011), t222787, uint32_t(3)); }); });
(void)({ const Value t222788 = l_91122; ({ const Value t222789[] = {listed({TX(13417), Value((0.12 + (0.7 * r_91123))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91134, Value(0.62)}), listed({TX(13418), Value((0.15 + (0.85 * r_91123))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91134, Value(0.5)}), listed({TX(13419), Value((0.1 + (0.7 * r_91123))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91134, Value(0.34)})}; invoke(t222788, NM(2), SITE(140012), t222789, uint32_t(3)); }); });
}
}
if ((q2_91124 > 0.02)) {
{
Value c2_91135 = ({ const Value t222794 = ({ const Value t222790 = K_91110; ({ const Value t222791[] = {({ const Value t222792 = K_91110; ({ const Value t222793[] = {get(L3_91111, NM(274), SITE(140013)), WHITE32_91125, Value((0.12 + (0.43 * num(get(L3_91111, NM(263), SITE(140014))))))}; invoke(t222792, NM(234), SITE(140015), t222793, uint32_t(3)); }); }), WHITE32_91125, Value((0.08 + (0.67 * num(get(L3_91111, NM(263), SITE(140016))))))}; invoke(t222790, NM(234), SITE(140017), t222791, uint32_t(3)); }); }); ({ const Value t222795[] = {Value(function(w15516, "", 1, {Value(day17_91127)}, 2))}; invoke(t222794, NM(16), SITE(140018), t222795, uint32_t(1)); }); }); Value st4_91136 = ({ const Value t222796 = get(h4_91120, NM(1179), SITE(140019)); truthy(t222796) ? t222796 : Value(0.0); }); double f3_91137 = (1.15 + (1.1 * num(st4_91136)));
(void)({ const Value t222797 = l_91122; ({ const Value t222798[] = {listed({TX(13420), Value((0.08 + (0.5 * q2_91124))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91137), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91135, Value(0.92), Value(0.5)}), listed({TX(13421), Value((0.2 + (0.8 * q2_91124))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91137 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91135, Value(0.9), Value(0.4)}), listed({TX(13422), Value((0.2 + (0.8 * q2_91124))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91137 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91135, Value(0.75), Value(0.3)})}; invoke(t222797, NM(2), SITE(140020), t222798, uint32_t(3)); }); });
}
}
if (less(get(h4_91120, NM(1253), SITE(140021)), Value(0.03), 1)) {
{
Value c2_91139 = ({ const Value t222801 = ({ const Value t222799 = K_91110; ({ const Value t222800[] = {get(L3_91111, NM(48), SITE(140022)), WHITE32_91125, Value(0.75)}; invoke(t222799, NM(234), SITE(140023), t222800, uint32_t(3)); }); }); ({ const Value t222802[] = {Value(function(w15517, "", 1, {Value(day17_91127)}, 2))}; invoke(t222801, NM(16), SITE(140024), t222802, uint32_t(1)); }); });
(void)({ const Value t222803 = l_91122; ({ const Value t222804[] = {listed({TX(13423), Value((0.05 + (0.16 * num(get(h4_91120, NM(1253), SITE(140025)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91139, Value(0.95)}), listed({TX(13424), Value((0.1 + (0.4 * num(get(h4_91120, NM(1253), SITE(140026)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91139, Value(0.85)})}; invoke(t222803, NM(2), SITE(140027), t222804, uint32_t(2)); }); });
}
}
if (less(get(h4_91120, NM(189), SITE(140028)), Value(0.06), 1)) {
{
Value c2_91141 = ({ const Value t222805 = L3_91111; ({ const Value t222806[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222805, NM(267), SITE(140029), t222806, uint32_t(1)); }); });
(void)({ const Value t222807 = l_91122; ({ const Value t222808[] = {listed({TX(13425), Value((0.1 + (0.5 * num(get(h4_91120, NM(189), SITE(140030)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91141, Value(0.55), Value(0.5)}), listed({TX(13426), Value((0.2 + (0.7 * num(get(h4_91120, NM(189), SITE(140031)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91141, Value(0.4), Value(0.6)})}; invoke(t222807, NM(2), SITE(140032), t222808, uint32_t(2)); }); });
}
}
Value blow3_91128 = ({ const Value t222809[] = {Value(({ Value t222810 = element(wind_91114, 0.0); Jhypot(num(t222810), num(element(wind_91114, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_223, undefined, t222809, uint32_t(3)); }); Value R3_91129 = ({ Value t222812; t222812 = ({ const Value t222813 = get(K_91110, NM(372), SITE(140033)); if (t222813.none()) goto L222811; element(t222813, get(h4_91120, NM(376), SITE(140034))); }); L222811: t222812; }); double green4_91130 = (truthy(({ const Value t222821 = ({ Value t222816; t222816 = ({ const Value t222817 = R3_91129; if (t222817.none()) goto L222815; get(t222817, NM(478), SITE(140037)); }); L222815: t222816; }); truthy(t222821) ? t222821 : ({ Value t222819; t222819 = ({ const Value t222820 = R3_91129; if (t222820.none()) goto L222818; get(t222820, NM(1406), SITE(140038)); }); L222818: t222819; }); })) ? 0.0 : (less(get(K_91110, NM(280), SITE(140036)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222814 = get(K_91110, NM(276), SITE(140035)); truthy(t222814) ? t222814 : Value(0.0); })))));
if (((less(blow3_91128, Value(0.03), 1) && (green4_91130 > 0.05)) && !less(get(h4_91120, NM(2902), SITE(140039)), Value(0.4), 1))) {
{
Value C5_91142 = (less(get(K_91110, NM(280), SITE(140040)), Value(0.2), 1) ? G.GOLD4_4077 : G.LEAF5_4076);
(void)({ const Value t222822 = C5_91142; ({ const Value t222823[] = {Value(function(w15518, "", 2, {l_91122, blow3_91128, Value(green4_91130), L3_91111}, 2))}; invoke(t222822, NM(21), SITE(140041), t222823, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91122, SITE(140042)))) {
return Value(0.0);
}
Value g_91131 = get(gl_91121, NM(236), SITE(140043));
double n3_91132 = 0.0;
(void)({ const Value t222824 = gl_91121; ({ const Value t222825[] = {TX(13381), made(SHAPE(2058), {px3_91116})}; invoke(t222824, NM(596), SITE(140044), t222825, uint32_t(2)); }); });
(void)({ const Value t222826 = g_91131; ({ const Value t222827[] = {Value(false)}; invoke(t222826, NM(1672), SITE(140045), t222827, uint32_t(1)); }); });
for (Walk t222828(l_91122); t222828.next();) { const Value t222829 = listOf(t222828.now()); Value id_91145 = element(t222829, 0.0); Value share6_91146 = element(t222829, 1.0); Value box10_91147 = element(t222829, 2.0); Value fall3_91148 = element(t222829, 3.0); Value take3_91149 = element(t222829, 4.0); Value size2_91150 = element(t222829, 5.0); Value expo_91151 = element(t222829, 6.0); Value col_91152 = element(t222829, 7.0); Value a2_91153 = element(t222829, 8.0); Value t222830 = element(t222829, 9.0); if (t222830.undef()) t222830 = Value(0.0); Value wander2_91154 = t222830; Value t222831 = element(t222829, 10.0); if (t222831.undef()) t222831 = Value(0.0); Value leaf4_91155 = t222831;
{
Value w_91156 = ({ const Value t222833 = get(self, NM(80), SITE(140046)); const Value t222834 = id_91145; Value t222832 = element(t222833, t222834); if (!truthy(t222832)) { t222832 = made(SHAPE(2149), {Value(0.0), Value(0.0), Value(0.0)}); put(t222833, t222834, t222832); } t222832; }); Value v_91157 = listed({Value((num(element(wind_91114, 0.0)) * num(take3_91149))), Value((-num(fall3_91148))), Value((num(element(wind_91114, 2.0)) * num(take3_91149)))});
(void)({ const Value t222837 = ({ const Value t222835[] = {({ Value t222836 = get(w_91156, NM(7), SITE(140047)); add(t222836, Value((num(element(v_91157, 0.0)) * num(dt_91115)))); }), element(box10_91147, 0.0)}; call(G.mod3_4074, undefined, t222835, uint32_t(2)); }); set(w_91156, NM(7), t222837, SITE(140048)); t222837; });
(void)({ const Value t222840 = ({ const Value t222838[] = {({ Value t222839 = get(w_91156, NM(8), SITE(140049)); add(t222839, Value((num(element(v_91157, 1.0)) * num(dt_91115)))); }), element(box10_91147, 1.0)}; call(G.mod3_4074, undefined, t222838, uint32_t(2)); }); set(w_91156, NM(8), t222840, SITE(140050)); t222840; });
(void)({ const Value t222843 = ({ const Value t222841[] = {({ Value t222842 = get(w_91156, NM(108), SITE(140051)); add(t222842, Value((num(element(v_91157, 2.0)) * num(dt_91115)))); }), element(box10_91147, 2.0)}; call(G.mod3_4074, undefined, t222841, uint32_t(2)); }); set(w_91156, NM(108), t222843, SITE(140052)); t222843; });
double m3_91158 = Jround(({ double t222846 = ({ Value t222845 = ({ const Value t222844[] = {share6_91146}; call(G.clamp4_220, undefined, t222844, uint32_t(1)); }); (num(t222845) * G.MOST14_4075); }); (t222846 * num(get(self, NM(893), SITE(140053)))); }));
if ((m3_91158 < 4.0)) {
continue;
}
(void)(n3_91132 = (n3_91132 + m3_91158));
double ahead3_91159 = 0.36; Value C5_91160 = listed({Value((({ Value t222847 = element(fw_91117, 0.0); (num(t222847) * num(element(box10_91147, 0.0))); }) * ahead3_91159)), Value((num(element(box10_91147, 1.0)) * 0.22)), Value((({ Value t222848 = element(fw_91117, 2.0); (num(t222848) * num(element(box10_91147, 2.0))); }) * ahead3_91159))});
(void)({ const Value t222849 = gl_91121; ({ const Value t222850[] = {TX(51), box10_91147}; invoke(t222849, NM(179), SITE(140054), t222850, uint32_t(2)); }); });
(void)({ const Value t222851 = gl_91121; ({ const Value t222852[] = {TX(4882), listed({({ const Value t222853[] = {Value(({ Value t222854 = get(w_91156, NM(7), SITE(140055)); (num(t222854) - num(element(E2_91112, 0.0))); })), element(box10_91147, 0.0)}; call(G.mod3_4074, undefined, t222853, uint32_t(2)); }), ({ const Value t222855[] = {Value(({ Value t222856 = get(w_91156, NM(8), SITE(140056)); (num(t222856) - num(element(E2_91112, 1.0))); })), element(box10_91147, 1.0)}; call(G.mod3_4074, undefined, t222855, uint32_t(2)); }), ({ const Value t222857[] = {Value(({ Value t222858 = get(w_91156, NM(108), SITE(140057)); (num(t222858) - num(element(E2_91112, 2.0))); })), element(box10_91147, 2.0)}; call(G.mod3_4074, undefined, t222857, uint32_t(2)); })})}; invoke(t222851, NM(179), SITE(140058), t222852, uint32_t(2)); }); });
(void)({ const Value t222859 = gl_91121; ({ const Value t222860[] = {TX(1421), C5_91160}; invoke(t222859, NM(179), SITE(140059), t222860, uint32_t(2)); }); });
(void)({ const Value t222861 = gl_91121; ({ const Value t222862[] = {TX(13427), listed({Value((({ Value t222863 = element(v_91157, 0.0); (num(t222863) - num(element(V3_91113, 0.0))); }) * num(expo_91151))), Value((({ Value t222864 = element(v_91157, 1.0); (num(t222864) - num(element(V3_91113, 1.0))); }) * num(expo_91151))), Value((({ Value t222865 = element(v_91157, 2.0); (num(t222865) - num(element(V3_91113, 2.0))); }) * num(expo_91151)))})}; invoke(t222861, NM(179), SITE(140060), t222862, uint32_t(2)); }); });
(void)({ const Value t222866 = gl_91121; ({ const Value t222867[] = {TX(13428), listed({Value((num(element(col_91152, 0.0)) / 255.0)), Value((num(element(col_91152, 1.0)) / 255.0)), Value((num(element(col_91152, 2.0)) / 255.0)), a2_91153})}; invoke(t222866, NM(179), SITE(140061), t222867, uint32_t(2)); }); });
(void)({ const Value t222868 = gl_91121; ({ const Value t222869[] = {TX(13393), listed({size2_91150, wander2_91154, leaf4_91155, Value(0.0)})}; invoke(t222868, NM(179), SITE(140062), t222869, uint32_t(2)); }); });
(void)({ const Value t222870 = gl_91121; ({ const Value t222871[] = {get(self, NM(1730), SITE(140063)), Value(0.0), Value((m3_91158 * 6.0))}; invoke(t222870, NM(307), SITE(140064), t222871, uint32_t(3)); }); });
}
}
Value hit2_91133 = ((r_91123 > 0.05) ? ({ const Value t222872[] = {Value((r_91123 * 1.1))}; call(G.clamp4_220, undefined, t222872, uint32_t(1)); }) : (less(get(h4_91120, NM(1253), SITE(140066)), Value(0.05), 1) ? get(h4_91120, NM(1253), SITE(140065)) : Value(0.0)));
if (truthy(hit2_91133)) {
{
bool hail_91161 = (r_91123 <= 0.05); Value box10_91162 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91163 = Jround(({ double t222873 = (num(hit2_91133) * 1500.0); (t222873 * num(get(self, NM(893), SITE(140067)))); })); Value c2_91164 = ({ const Value t222874 = K_91110; ({ const Value t222875[] = {sky2_91126, WHITE32_91125, Value((0.03 + (0.45 * num(get(L3_91111, NM(263), SITE(140068))))))}; invoke(t222874, NM(234), SITE(140069), t222875, uint32_t(3)); }); });
(void)({ const Value t222876 = gl_91121; ({ const Value t222877[] = {TX(51), box10_91162}; invoke(t222876, NM(179), SITE(140070), t222877, uint32_t(2)); }); });
(void)({ const Value t222878 = gl_91121; ({ const Value t222879[] = {TX(4882), listed({({ const Value t222880[] = {Value((-num(element(E2_91112, 0.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222880, uint32_t(2)); }), Value(0.0), ({ const Value t222881[] = {Value((-num(element(E2_91112, 2.0)))), Value(26.0)}; call(G.mod3_4074, undefined, t222881, uint32_t(2)); })})}; invoke(t222878, NM(179), SITE(140071), t222879, uint32_t(2)); }); });
(void)({ const Value t222882 = gl_91121; ({ const Value t222883[] = {TX(1421), listed({Value((num(element(fw_91117, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91117, 2.0)) * 11.0))})}; invoke(t222882, NM(179), SITE(140072), t222883, uint32_t(2)); }); });
(void)({ const Value t222884 = gl_91121; ({ const Value t222885[] = {TX(13427), listed({Value((num(element(fw_91117, 0.0)) * num(grade_91119))), y02_91118, Value((num(element(fw_91117, 2.0)) * num(grade_91119)))})}; invoke(t222884, NM(179), SITE(140073), t222885, uint32_t(2)); }); });
(void)({ const Value t222886 = gl_91121; ({ const Value t222887[] = {TX(13428), listed({Value((num(element(c2_91164, 0.0)) / 255.0)), Value((num(element(c2_91164, 1.0)) / 255.0)), Value((num(element(c2_91164, 2.0)) / 255.0)), Value((hail_91161 ? 0.9 : 0.5))})}; invoke(t222886, NM(179), SITE(140074), t222887, uint32_t(2)); }); });
(void)({ const Value t222888 = gl_91121; ({ const Value t222889[] = {TX(13393), listed({Value((hail_91161 ? 0.012 : 0.03)), Value(0.0), Value((hail_91161 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222888, NM(179), SITE(140075), t222889, uint32_t(2)); }); });
(void)({ const Value t222890 = gl_91121; ({ const Value t222891[] = {get(self, NM(1730), SITE(140076)), Value(0.0), Value((m3_91163 * 6.0))}; invoke(t222890, NM(307), SITE(140077), t222891, uint32_t(3)); }); });
}
}
(void)({ const Value t222892 = g_91131; ({ const Value t222893[] = {Value(true)}; invoke(t222892, NM(1672), SITE(140078), t222893, uint32_t(1)); }); });
(void)({ G.mix3_221; undefined; });
return Value(n3_91132);
}
// sides 133637
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value x_91259 = c[0]; Value R3_91260 = c[1]; Value X_91261 = c[2]; Value Y_91262 = c[3]; Value F6_91263 = c[4]; 
Value n3_91264 = get(R3_91260, NM(1503), SITE(140189)); double near13_91267 = 2.4;
if (truthy(get(R3_91260, NM(1818), SITE(140190)))) {
{
(void)({ const Value t223072 = ({ const Value t223071[] = {get(R3_91260, NM(1606), SITE(140191)), Value(0.9)}; call(G.css6_4101, undefined, t223071, uint32_t(2)); }); set(x_91259, NM(25), t223072, SITE(140192)); t223072; });
for (Walk t223073(listed({Value((-1.0)), Value(1.0)})); t223073.next();) { Value side7_91271 = t223073.now();
{
(void)({ const Value t223074 = x_91259; invoke(t223074, NM(159), SITE(140193), nullptr, uint32_t(0)); });
{ double i_91272 = 0.0;
for (; ({ double t223076 = i_91272; less(Value(t223076), lengthOf(G.AT2_4081, SITE(140194)), 0); }); (i_91272 = (i_91272 + 1.0))) {
(void)({ const Value t223077 = x_91259; const Value t223078 = element(t223077, (truthy(i_91272) ? TX(102) : TX(103))); ({ const Value t223079[] = {({ const Value t223080[] = {f15538(side7_91271, R3_91260), ({ Value t223081 = G.AT2_4081; element(t223081, i_91272); })}; call(X_91261, undefined, t223080, uint32_t(2)); }), ({ const Value t223082[] = {({ Value t223083 = G.AT2_4081; element(t223083, i_91272); })}; call(Y_91262, undefined, t223082, uint32_t(1)); })}; call(t223078, t223077, t223079, uint32_t(2)); }); });
} }
{ Value i_91273 = lengthOf(G.AT2_4081, SITE(140195));
for (; truthy(({ const double t223085 = num(i_91273); i_91273 = Value((t223085 - 1.0)); t223085; })); ) {
(void)({ const Value t223086 = x_91259; ({ const Value t223087[] = {({ const Value t223088[] = {({ Value t223089 = f15538(side7_91271, R3_91260); add(t223089, Value((num(side7_91271) * 6.4))); }), ({ Value t223090 = G.AT2_4081; element(t223090, i_91273); })}; call(X_91261, undefined, t223088, uint32_t(2)); }), ({ const Value t223091[] = {({ Value t223092 = G.AT2_4081; element(t223092, i_91273); })}; call(Y_91262, undefined, t223091, uint32_t(1)); })}; invoke(t223086, NM(165), SITE(140196), t223087, uint32_t(2)); }); });
} }
(void)({ const Value t223093 = x_91259; invoke(t223093, NM(164), SITE(140197), nullptr, uint32_t(0)); });
(void)({ const Value t223094 = x_91259; invoke(t223094, NM(161), SITE(140198), nullptr, uint32_t(0)); });
}
}

{ double c2_91288 = 0.0;
for (; (c2_91288 < 4.0); (c2_91288 = (c2_91288 + 1.0))) {
{
(void)({ const Value t223098 = ({ const Value t223096[] = {({ Value t223097 = get(R3_91260, NM(1818), SITE(140199)); element(t223097, c2_91288); })}; call(G.css6_4101, undefined, t223096, uint32_t(1)); }); set(x_91259, NM(25), t223098, SITE(140200)); t223098; });
(void)({ const Value t223099 = x_91259; invoke(t223099, NM(159), SITE(140201), nullptr, uint32_t(0)); });
for (Walk t223100(get(n3_91264, NM(86), SITE(140202))); t223100.next();) { Value h4_91289 = t223100.now();
if (({ Value t223101 = element(h4_91289, 4.0); equal(t223101, Value(c2_91288)); })) {
(void)f15539(h4_91289, 0.0, element(h4_91289, 3.0), MISSING, MISSING, near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260);
}
}
(void)({ const Value t223102 = x_91259; invoke(t223102, NM(161), SITE(140203), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223104 = ({ const Value t223103[] = {get(R3_91260, NM(266), SITE(140204)), Value(0.55)}; call(G.css6_4101, undefined, t223103, uint32_t(2)); }); set(x_91259, NM(25), t223104, SITE(140205)); t223104; });
(void)({ const Value t223105 = x_91259; invoke(t223105, NM(159), SITE(140206), nullptr, uint32_t(0)); });
for (Walk t223106(get(n3_91264, NM(86), SITE(140207))); t223106.next();) { Value h4_91290 = t223106.now();
if ((f15537(element(h4_91290, 1.0), R3_91260) < 45.0)) {
{
(void)f15539(h4_91290, 0.3, Value(2.7), 0.06, 0.94, near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260);
if ((f15537(element(h4_91290, 1.0), R3_91260) < 28.0)) {
{ double y_91291 = 4.4;
for (; (({ double t223108 = y_91291; (t223108 < (num(element(h4_91290, 3.0)) - 1.6)); }) && (y_91291 < 17.0)); (void)(y_91291 = (y_91291 + 3.1))) {
(void)({ double t223109 = y_91291; f15539(h4_91290, t223109, Value((y_91291 + 1.5)), 0.1, 0.9, near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260); });
} }
}
}
}
}
(void)({ const Value t223110 = x_91259; invoke(t223110, NM(161), SITE(140208), nullptr, uint32_t(0)); });
if (less(get(R3_91260, NM(203), SITE(140209)), Value(0.12), 1)) {
{
(void)({ const Value t223112 = ({ const Value t223111[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91260, NM(203), SITE(140210)))))}; call(G.css6_4101, undefined, t223111, uint32_t(2)); }); set(x_91259, NM(25), t223112, SITE(140211)); t223112; });
(void)({ const Value t223113 = x_91259; invoke(t223113, NM(159), SITE(140212), nullptr, uint32_t(0)); });
for (Walk t223114(get(n3_91264, NM(86), SITE(140213))); t223114.next();) { Value h4_91292 = t223114.now();
if ((f15537(element(h4_91292, 1.0), R3_91260) < 60.0)) {
{
double k_91293 = Jmod((num(element(h4_91292, 3.0)) * 7.3), 1.0);
(void)f15539(h4_91292, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91293)), near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260);
if (less(element(h4_91292, 3.0), Value(5.0), 1)) {
(void)f15539(h4_91292, 4.5, Value(5.8), (0.15 + (0.4 * k_91293)), (0.3 + (0.4 * k_91293)), near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260);
}
if (less(element(h4_91292, 3.0), Value(9.0), 1)) {
(void)f15539(h4_91292, 7.6, Value(8.9), (0.6 - (0.4 * k_91293)), (0.74 - (0.4 * k_91293)), near13_91267, X_91261, Y_91262, x_91259, F6_91263, R3_91260);
}
}
}
}
(void)({ const Value t223115 = x_91259; invoke(t223115, NM(161), SITE(140214), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91260, NM(71), SITE(140215)))) {
{
(void)({ const Value t223117 = ({ const Value t223116[] = {get(R3_91260, NM(71), SITE(140216))}; call(G.css6_4101, undefined, t223116, uint32_t(1)); }); set(x_91259, NM(25), t223117, SITE(140217)); t223117; });
(void)({ const Value t223118 = x_91259; invoke(t223118, NM(159), SITE(140218), nullptr, uint32_t(0)); });
for (Walk t223119(get(n3_91264, NM(219), SITE(140219))); t223119.next();) { const Value t223120 = listOf(t223119.now()); Value v_91294 = element(t223120, 0.0); Value side7_91295 = element(t223120, 1.0); Value o_91296 = element(t223120, 2.0); Value H6_91297 = element(t223120, 3.0);
{
double d_91298 = f15537(v_91294, R3_91260);
if ((d_91298 < near13_91267)) {
continue;
}
double k_91299 = (num(F6_91263) / d_91298); Value cx_91300 = ({ const Value t223121[] = {({ Value t223122 = f15538(side7_91295, R3_91260); add(t223122, Value((num(side7_91295) * num(o_91296)))); }), Value(d_91298)}; call(X_91261, undefined, t223121, uint32_t(2)); }); Value y_91301 = ({ const Value t223123[] = {Value(d_91298)}; call(Y_91262, undefined, t223123, uint32_t(1)); }); double W8_91302 = ((num(H6_91297) * (truthy(get(n3_91264, NM(3309), SITE(140220))) ? 0.24 : 0.36)) * k_91299);
if (truthy(get(n3_91264, NM(3309), SITE(140221)))) {
{
(void)({ const Value t223124 = x_91259; ({ const Value t223125[] = {Value((num(cx_91300) - W8_91302)), add(y_91301, Value(((num(H6_91297) * 0.1) * k_91299)))}; invoke(t223124, NM(166), SITE(140222), t223125, uint32_t(2)); }); });
(void)({ const Value t223126 = x_91259; ({ const Value t223127[] = {cx_91300, add(y_91301, Value((num(H6_91297) * k_91299)))}; invoke(t223126, NM(165), SITE(140223), t223127, uint32_t(2)); }); });
(void)({ const Value t223128 = x_91259; ({ const Value t223129[] = {add(cx_91300, Value(W8_91302)), add(y_91301, Value(((num(H6_91297) * 0.1) * k_91299)))}; invoke(t223128, NM(165), SITE(140224), t223129, uint32_t(2)); }); });
(void)({ const Value t223130 = x_91259; invoke(t223130, NM(164), SITE(140225), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223131 = x_91259; ({ const Value t223132[] = {Value((num(cx_91300) - (W8_91302 * 0.14))), y_91301}; invoke(t223131, NM(166), SITE(140226), t223132, uint32_t(2)); }); });
(void)({ const Value t223133 = x_91259; ({ const Value t223134[] = {Value((num(cx_91300) - W8_91302)), add(y_91301, Value(((num(H6_91297) * 0.5) * k_91299)))}; invoke(t223133, NM(165), SITE(140227), t223134, uint32_t(2)); }); });
(void)({ const Value t223135 = x_91259; ({ const Value t223136[] = {Value((num(cx_91300) - (W8_91302 * 0.5))), add(y_91301, Value(((num(H6_91297) * 0.94) * k_91299)))}; invoke(t223135, NM(165), SITE(140228), t223136, uint32_t(2)); }); });
(void)({ const Value t223137 = x_91259; ({ const Value t223138[] = {add(cx_91300, Value((W8_91302 * 0.5))), add(y_91301, Value((num(H6_91297) * k_91299)))}; invoke(t223137, NM(165), SITE(140229), t223138, uint32_t(2)); }); });
(void)({ const Value t223139 = x_91259; ({ const Value t223140[] = {add(cx_91300, Value(W8_91302)), add(y_91301, Value(((num(H6_91297) * 0.55) * k_91299)))}; invoke(t223139, NM(165), SITE(140230), t223140, uint32_t(2)); }); });
(void)({ const Value t223141 = x_91259; ({ const Value t223142[] = {add(cx_91300, Value((W8_91302 * 0.14))), y_91301}; invoke(t223141, NM(165), SITE(140231), t223142, uint32_t(2)); }); });
(void)({ const Value t223143 = x_91259; invoke(t223143, NM(164), SITE(140232), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223144 = x_91259; invoke(t223144, NM(161), SITE(140233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223145 = less(get(R3_91260, NM(203), SITE(140234)), Value(0.12), 1); !t223145 ? Value(t223145) : lengthOf(get(n3_91264, NM(258), SITE(140235)), SITE(140236)); }))) {
for (Walk t223146(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223146.next();) { const Value t223147 = listOf(t223146.now()); Value r_91303 = element(t223147, 0.0); Value a2_91304 = element(t223147, 1.0);
{
(void)({ const Value t223149 = ({ const Value t223148[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91304) * Jmin(1.0, (num(get(R3_91260, NM(203), SITE(140237))) * 1.4))))}; call(G.css6_4101, undefined, t223148, uint32_t(2)); }); set(x_91259, NM(25), t223149, SITE(140238)); t223149; });
(void)({ const Value t223150 = x_91259; invoke(t223150, NM(159), SITE(140239), nullptr, uint32_t(0)); });
for (Walk t223151(get(n3_91264, NM(258), SITE(140240))); t223151.next();) { Value v_91305 = t223151.now();
{
double d_91306 = f15537(v_91305, R3_91260);
if (((d_91306 < near13_91267) || (less(r_91303, Value(0.3), 1) && (d_91306 > 70.0)))) {
continue;
}
for (Walk t223152(listed({Value((-1.0)), Value(1.0)})); t223152.next();) { Value side7_91307 = t223152.now();
{
Value cx_91308 = ({ const Value t223153[] = {({ Value t223154 = f15538(side7_91307, R3_91260); add(t223154, Value((num(side7_91307) * 1.2))); }), Value(d_91306)}; call(X_91261, undefined, t223153, uint32_t(2)); }); Value y_91309 = ({ Value t223156 = ({ const Value t223155[] = {Value(d_91306)}; call(Y_91262, undefined, t223155, uint32_t(1)); }); add(t223156, Value(((8.0 * num(F6_91263)) / d_91306))); }); double q2_91310 = Jmax(0.07, ((num(r_91303) * num(F6_91263)) / d_91306));
(void)({ const Value t223157 = x_91259; ({ const Value t223158[] = {add(cx_91308, Value(q2_91310)), y_91309}; invoke(t223157, NM(166), SITE(140241), t223158, uint32_t(2)); }); });
(void)({ const Value t223159 = x_91259; ({ const Value t223160[] = {cx_91308, y_91309, Value(q2_91310), Value(0.0), Value(7.0)}; invoke(t223159, NM(175), SITE(140242), t223160, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223161 = x_91259; invoke(t223161, NM(161), SITE(140243), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 134381
Value w15599(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91488 = c.fn->held_()[0]; const Value st4_91454 = c.fn->held_()[1]; const Value s2_91457 = c.fn->held_()[2];   
return ({ const Value t224271 = get(self, NM(1412), SITE(141244)); ({ const Value t224272[] = {self, K_91488, st4_91454, s2_91457}; invoke(t224271, NM(74), SITE(141245), t224272, uint32_t(4)); }); });
}
// body 134677
Value w15628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_91763 = c[0]; Value p_91764 = c[1]; Value a2_91765 = c[2]; Value pitch_91766 = c[3]; Value roll4_91767 = c[4]; Value lamps3_91768 = c[5]; Value K_91769 = c[6]; Value L3_91770 = c[7]; Value cheap_91771 = c[8]; Value bent2_91772 = c[9]; 
Value gl_91773 = get(self, NM(312), SITE(141613)); Value g_91774 = get(gl_91773, NM(236), SITE(141614)); Value e_91775 = get(self, NM(802), SITE(141615)); Value at14_91776 = listed({Value(({ Value t224676 = element(p_91764, 0.0); (num(t224676) - num(element(e_91775, 0.0))); })), Value(({ Value t224677 = element(p_91764, 1.0); (num(t224677) - num(element(e_91775, 1.0))); })), Value(({ Value t224678 = element(p_91764, 2.0); (num(t224678) - num(element(e_91775, 2.0))); }))}); Value turn5_91777 = ({ const Value t224679[] = {a2_91765, pitch_91766, roll4_91767}; call(G.turnOf2_3621, undefined, t224679, uint32_t(3)); }); Value sun_91778 = get(get(K_91769, NM(321), SITE(141616)), NM(262), SITE(141617));
if (truthy(get(self, NM(12), SITE(141618)))) {
{ double i_91781 = 0.0;
for (; (i_91781 < 3.0); (i_91781 = (i_91781 + 1.0))) {
(void)({ const Value t224681 = turn5_91777; const Value t224682 = Value(i_91781); const Value t224683 = element(t224681, t224682); const double t224684 = (num(t224683) * (-1.0)); put(t224681, t224682, Value(t224684)); t224684; });
} }
}
if (!equal(cheap_91771, Value(2.0))) {
{
(void)({ const Value t224685 = self; ({ const Value t224686[] = {at14_91776, turn5_91777, sh3_91763, Value((0.34 + (0.3 * num(get(L3_91770, NM(262), SITE(141619))))))}; invoke(t224685, NM(315), SITE(141620), t224686, uint32_t(4)); }); });
}
}
if (equal(cheap_91771, Value(3.0))) {
return undefined;
}
Value po_91779 = ({ const Value t224688 = self; Value t224687 = get(t224688, NM(3119), SITE(141621)); if (!truthy(t224687)) { t224687 = ({ const Value t224689[] = {Value(16.0)}; construct(global(NM(510), SITE(141623)), t224689, uint32_t(1)); }); set(t224688, NM(3119), t224687, SITE(141622)); } t224687; });
Value pc_91780 = ({ const Value t224691 = self; Value t224690 = get(t224691, NM(3353), SITE(141624)); if (!truthy(t224690)) { t224690 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t224691, NM(3353), t224690, SITE(141625)); } t224690; });
(void)({ const Value t224692 = po_91779; ({ const Value t224693[] = {Value(0.0)}; invoke(t224692, NM(161), SITE(141626), t224693, uint32_t(1)); }); });
(void)({ const Value t224694 = self; ({ const Value t224695[] = {at14_91776, po_91779, pc_91780, L3_91770, cheap_91771, Value(equal(sh3_91763, ({ Value t224697; t224697 = ({ const Value t224698 = get(get(self, NM(977), SITE(141627)), NM(844), SITE(141628)); if (t224698.none()) goto L224696; get(t224698, NM(221), SITE(141629)); }); L224696: t224697; })))}; invoke(t224694, NM(3354), SITE(141630), t224695, uint32_t(6)); }); });
(void)({ const Value t224699 = gl_91773; ({ const Value t224700[] = {get(sh3_91763, NM(1319), SITE(141631))}; invoke(t224699, NM(917), SITE(141632), t224700, uint32_t(1)); }); });
(void)({ const Value t224701 = gl_91773; ({ const Value t224702[] = {TX(2518), made(SHAPE(2168), {Value(0.0), turn5_91777, ({ const Value t224706 = ({ Value t224704; t224704 = ({ const Value t224705 = bent2_91772; if (t224705.none()) goto L224703; get(t224705, NM(95), SITE(141633)); }); L224703: t224704; }); truthy(t224706) ? t224706 : G.NONE6_4117; }), ({ const Value t224710 = ({ Value t224708; t224708 = ({ const Value t224709 = bent2_91772; if (t224709.none()) goto L224707; get(t224709, NM(96), SITE(141634)); }); L224707: t224708; }); truthy(t224710) ? t224710 : G.NONE6_4117; }), po_91779, pc_91780, Value(1.0), Value(1.0), get(sh3_91763, NM(6), SITE(141635)), get(sh3_91763, NM(1054), SITE(141636)), lamps3_91768, get(sh3_91763, NM(1649), SITE(141637)), listed({Value(({ double t224711 = std::sin(num(get(sun_91778, NM(327), SITE(141638)))); (t224711 * std::cos(num(get(sun_91778, NM(324), SITE(141639))))); })), Value(Jmax(0.05, std::sin(num(get(sun_91778, NM(324), SITE(141640)))))), Value(({ double t224712 = (-std::cos(num(get(sun_91778, NM(327), SITE(141641))))); (t224712 * std::cos(num(get(sun_91778, NM(324), SITE(141642))))); }))}), get(L3_91770, NM(262), SITE(141643)), Value((equal(cheap_91771, Value(2.0)) ? 0.0 : 1.0)), get(sh3_91763, NM(182), SITE(141644)), Value(5.0), G.NONE6_4117, get(self, NM(2196), SITE(141645))})}; invoke(t224701, NM(596), SITE(141646), t224702, uint32_t(2)); }); });
if (truthy(({ const Value t224717 = ({ const Value t224713 = get(sh3_91763, NM(667), SITE(141647)); !truthy(t224713) ? t224713 : element(get(self, NM(3328), SITE(141648)), 0.0); }); !truthy(t224717) ? t224717 : Value(equal(sh3_91763, ({ Value t224715; t224715 = ({ const Value t224716 = get(get(self, NM(977), SITE(141649)), NM(844), SITE(141650)); if (t224716.none()) goto L224714; get(t224716, NM(221), SITE(141651)); }); L224714: t224715; }))); }))) {
{
(void)({ const Value t224718 = gl_91773; ({ const Value t224719[] = {TX(13444), get(self, NM(3328), SITE(141652))}; invoke(t224718, NM(179), SITE(141653), t224719, uint32_t(2)); }); });
(void)({ const Value t224720 = gl_91773; ({ const Value t224721[] = {TX(4587), get(sh3_91763, NM(667), SITE(141654))}; invoke(t224720, NM(179), SITE(141655), t224721, uint32_t(2)); }); });
(void)({ const Value t224722 = gl_91773; ({ const Value t224723[] = {TX(13445), get(get(gl_91773, NM(3327), SITE(141656)), NM(322), SITE(141657))}; invoke(t224722, NM(179), SITE(141658), t224723, uint32_t(2)); }); });
}
}
(void)({ const Value t224724 = gl_91773; ({ const Value t224725[] = {TX(2491), at14_91776}; invoke(t224724, NM(179), SITE(141659), t224725, uint32_t(2)); }); });
if ((!truthy(get(sh3_91763, NM(634), SITE(141660))) && !truthy(cheap_91771))) {
{
(void)({ const Value t224726 = g_91774; ({ const Value t224727[] = {get(g_91774, NM(3272), SITE(141661))}; invoke(t224726, NM(1671), SITE(141662), t224727, uint32_t(1)); }); });
(void)({ const Value t224728 = g_91774; ({ const Value t224729[] = {(truthy(get(self, NM(12), SITE(141665))) ? get(g_91774, NM(3358), SITE(141663)) : get(g_91774, NM(3359), SITE(141664)))}; invoke(t224728, NM(3360), SITE(141666), t224729, uint32_t(1)); }); });
(void)({ const Value t224730 = gl_91773; ({ const Value t224731[] = {get(sh3_91763, NM(1730), SITE(141667))}; invoke(t224730, NM(307), SITE(141668), t224731, uint32_t(1)); }); });
(void)({ const Value t224732 = g_91774; ({ const Value t224733[] = {get(g_91774, NM(3272), SITE(141669))}; invoke(t224732, NM(3218), SITE(141670), t224733, uint32_t(1)); }); });
}
}
(void)({ const Value t224734 = gl_91773; ({ const Value t224735[] = {TX(512), Value(0.0)}; invoke(t224734, NM(179), SITE(141671), t224735, uint32_t(2)); }); });
(void)({ const Value t224736 = gl_91773; ({ const Value t224737[] = {get(sh3_91763, NM(1730), SITE(141672))}; invoke(t224736, NM(307), SITE(141673), t224737, uint32_t(1)); }); });
return undefined;
}
// before 135973
Value w15754(const Call& c) { (void)c;     Value D9_92338 = c[0]; Value P14_92339 = c[1]; Value isFar_92340 = c[2]; 
Value p_92341 = (truthy(isFar_92340) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226580 = P14_92339; ({ const Value t226581[] = {({ const Value t226582 = D9_92338; ({ const Value t226583[] = {p_92341, Value(false)}; invoke(t226582, NM(221), SITE(142669), t226583, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226580, NM(183), SITE(142670), t226581, uint32_t(4)); }); });
(void)({ const Value t226584 = P14_92339; ({ const Value t226585[] = {({ const Value t226586 = D9_92338; ({ const Value t226587[] = {({ const Value t226588 = p_92341; ({ const Value t226589[] = {Value(function(w15755, "", 1, {}, 2))}; invoke(t226588, NM(16), SITE(142671), t226589, uint32_t(1)); }); }), Value(false)}; invoke(t226586, NM(221), SITE(142672), t226587, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226584, NM(183), SITE(142673), t226585, uint32_t(4)); }); });
if (!truthy(isFar_92340)) {
{
(void)({ const Value t226590 = P14_92339; ({ const Value t226591[] = {({ const Value t226592 = D9_92338; ({ const Value t226593[] = {TX(13604)}; invoke(t226592, NM(221), SITE(142674), t226593, uint32_t(1)); }); }), TX(1424)}; invoke(t226590, NM(181), SITE(142675), t226591, uint32_t(2)); }); });
}
}
return undefined;
}
// door 136322
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92397 = c[0]; 
Value I2_92398 = TX(13671);
(void)({ const Value t226997 = D9_92397; ({ const Value t226998[] = {I2_92398, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t226997, NM(181), SITE(142866), t226998, uint32_t(2)); }); });
(void)({ const Value t226999 = D9_92397; ({ const Value t227000[] = {I2_92398, Value(0.4), TX(1424), Value(0.7)}; invoke(t226999, NM(47), SITE(142867), t227000, uint32_t(4)); }); });
(void)({ const Value t227001 = D9_92397; ({ const Value t227002[] = {({ const Value t227003 = D9_92397; ({ const Value t227004[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227003, NM(82), SITE(142868), t227004, uint32_t(5)); }); }), TX(1424)}; invoke(t227001, NM(181), SITE(142869), t227002, uint32_t(2)); }); });
(void)({ const Value t227005 = D9_92397; ({ const Value t227006[] = {({ const Value t227007 = D9_92397; ({ const Value t227008[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227007, NM(82), SITE(142870), t227008, uint32_t(5)); }); }), TX(2542), Value(0.85), Value(1.0)}; invoke(t227005, NM(181), SITE(142871), t227006, uint32_t(4)); }); });
(void)({ const Value t227009 = D9_92397; ({ const Value t227010[] = {TX(13672), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227009, NM(181), SITE(142872), t227010, uint32_t(4)); }); });
(void)({ const Value t227011 = D9_92397; ({ const Value t227012[] = {TX(13673), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227011, NM(183), SITE(142873), t227012, uint32_t(5)); }); });
(void)({ const Value t227013 = D9_92397; ({ const Value t227014[] = {TX(13674), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227013, NM(181), SITE(142874), t227014, uint32_t(4)); }); });
(void)({ const Value t227015 = D9_92397; ({ const Value t227016[] = {TX(13674), Value(0.4), TX(1424), Value(0.8)}; invoke(t227015, NM(47), SITE(142875), t227016, uint32_t(4)); }); });
(void)({ const Value t227017[] = {D9_92397, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227017, uint32_t(4)); });
return undefined;
}
// constructor 136657
Value w15805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_92491 = c[0]; Value o_92492 = c[1]; Value f3_92493 = c[2]; 
(void)({ const Value t227347[] = {c2_92491, o_92492}; superCall(self, c.fn, t227347, uint32_t(2), fresh); });
(void)({ const Value t227348 = f3_92493; set(self, NM(284), t227348, SITE(143065)); t227348; });
return self;
}
// tone 136708
Value w15812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92514 = c[0]; 
return Value(function(w15813, "", 1, {L3_92514}, 2));
}
// dust 137685
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value o_92940 = c[0]; Value u_92941 = c[1]; 
bool leg3_92942 = (Jmod(num(u_92941), 2.2) > 1.1); double w_92943 = (std::sin(((num(u_92941) * G.TAU62_4198) * 2.6)) * 0.06);
(void)({ const Value t228400[] = {o_92940, Value((G.STAND2_4225 - (0.03 * double(leg3_92942)))), Value((leg3_92942 ? 26.0 : 6.0)), Value((leg3_92942 ? 30.0 : 22.0)), (leg3_92942 ? TX(13710) : TX(3893)), (leg3_92942 ? TX(13711) : TX(3893))}; call(G.pose2_4241, undefined, t228400, uint32_t(6)); });
(void)({ const Value t228401 = o_92940; const Value t228402 = Value(10.0); const Value t228403 = element(t228401, t228402); const Value t228404 = add(t228403, Value(w_92943)); put(t228401, t228402, t228404); t228404; });
(void)({ const Value t228405 = o_92940; const Value t228406 = Value(12.0); const Value t228407 = element(t228405, t228406); const double t228408 = (num(t228407) - w_92943); put(t228405, t228406, Value(t228408)); t228408; });
return undefined;
}
// thick 139728
double f16028(Value i_93787, Value n3_93781) { 
return (0.022 + ({ double t231246 = (0.05 * Jmin(1.0, (num(i_93787) / 3.0))); (t231246 * Jmin(1.0, ((((num(n3_93781) - 1.0) - num(i_93787)) / 1.5) + 0.4))); }));
}
// function 141609
Value w16182(const Call& c) { (void)c;   const Value FIN_94780 = c.fn->held_()[0];  Value s2_94793 = c[0]; 
return Value(({ Value t234151 = element(s2_94793, 1.0); less(t234151, add(FIN_94780, Value(3.0)), 2); }));
}
// bulbs 141653
Value w16185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94806 = c[0]; Value high4_94807 = c[1]; Value w_94808 = c[2]; Value h4_94809 = c[3]; 
Value v_94810 = ({ Value t234172; t234172 = ({ const Value t234173 = get(get(A3_94806, NM(312), SITE(149092)), NM(3269), SITE(149093)); if (t234173.none()) goto L234171; get(t234173, NM(322), SITE(149094)); }); L234171: t234172; }); Value m3_94811 = get(get(A3_94806, NM(4), SITE(149095)), NM(92), SITE(149096));
if ((!truthy(v_94810) || !truthy(m3_94811))) {
return null;
}
double a2_94812 = 1000000000.0; double b_94813 = (-1000000000.0);
for (Walk t234174(listed({Value(0.86), Value(2.74)})); t234174.next();) { Value u_94814 = t234174.now();
{
Value p_94815 = ({ const Value t234175 = get(A3_94806, NM(1430), SITE(149097)); ({ const Value t234176[] = {add(get(m3_94811, NM(77), SITE(149098)), Value(11.0)), Value((-1.85)), u_94814}; invoke(t234175, NM(824), SITE(149099), t234176, uint32_t(3)); }); }); double x_94816 = ({ Value t234177 = element(p_94815, 0.0); (num(t234177) - num(element(get(A3_94806, NM(802), SITE(149100)), 0.0))); }); double y_94817 = ({ Value t234178 = element(p_94815, 1.0); (num(t234178) - num(element(get(A3_94806, NM(802), SITE(149101)), 1.0))); }); double z_94818 = ({ Value t234179 = element(p_94815, 2.0); (num(t234179) - num(element(get(A3_94806, NM(802), SITE(149102)), 2.0))); }); Value k_94819 = ({ double t234182 = ({ double t234181 = ({ double t234180 = (num(element(v_94810, 3.0)) * x_94816); (t234180 + (num(element(v_94810, 7.0)) * y_94817)); }); (t234181 + (num(element(v_94810, 11.0)) * z_94818)); }); add(Value(t234182), element(v_94810, 15.0)); });
if (less(k_94819, Value(1.0), 0)) {
return null;
}
Value q2_94820 = add(high4_94807, Value(({ double t234186 = ((1.0 - (num(({ double t234185 = ({ double t234184 = ({ double t234183 = (num(element(v_94810, 1.0)) * x_94816); (t234183 + (num(element(v_94810, 5.0)) * y_94817)); }); (t234184 + (num(element(v_94810, 9.0)) * z_94818)); }); add(Value(t234185), element(v_94810, 13.0)); })) / num(k_94819))) / 2.0); (t234186 * (num(h4_94809) - num(high4_94807))); })));
(void)(a2_94812 = Jmin(a2_94812, num(q2_94820)));
(void)(b_94813 = Jmax(b_94813, num(q2_94820)));
}
}
return listed({Value(a2_94812), Value(b_94813)});
}
// chatter 143185
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95205 = c[0]; 
Value n3_95206 = get(self, NM(937), SITE(150595)); Value W8_95207 = get(self, NM(1039), SITE(150596)); Value S37_95208 = get(self, NM(3573), SITE(150597));
if (truthy(({ const Value t235719 = ({ const Value t235718 = ({ const Value t235717 = ({ const bool t235716 = less(get(t_95205, NM(2281), SITE(150598)), Value(0.0), 1); t235716 ? Value(t235716) : lengthOf(get(self, NM(1356), SITE(150599)), SITE(150600)); }); truthy(t235717) ? t235717 : lengthOf(get(self, NM(445), SITE(150601)), SITE(150602)); }); truthy(t235718) ? t235718 : Value(less(get(self, NM(3577), SITE(150603)), Value(0.2), 1)); }); truthy(t235719) ? t235719 : get(self, NM(2133), SITE(150604)); }))) {
{
(void)({ const Value t235720 = add(get(self, NM(122), SITE(150605)), Value(2.0)); set(self, NM(3583), t235720, SITE(150606)); t235720; });
return undefined;
}
}
double step4_95209 = ({ double t235723 = ({ double t235722 = (9.0 + (16.0 * num(({ const Value t235721 = self; invoke(t235721, NM(1267), SITE(150607), nullptr, uint32_t(0)); })))); (t235722 / num(add(Value(0.35), get(self, NM(3572), SITE(150608))))); }); (t235723 * (1.0 + (num(get(n3_95206, NM(3584), SITE(150609))) * 0.55))); });
(void)({ const Value t235724 = add(get(self, NM(122), SITE(150610)), Value(step4_95209)); set(self, NM(3583), t235724, SITE(150611)); t235724; });
if (({ Value t235725 = get(n3_95206, NM(3584), SITE(150612)); less(t235725, Value((2.0 + (5.0 * num(get(self, NM(3572), SITE(150613)))))), 1); })) {
return undefined;
}
if (((((less(W8_95207, Value(0.5), 3) && (({ Value t235726 = get(self, NM(122), SITE(150614)); (num(t235726) - num(get(n3_95206, NM(3585), SITE(150615)))); }) > 55.0)) && !truthy(get(get(n3_95206, NM(2337), SITE(150616)), NM(946), SITE(150617)))) && (({ Value t235727 = get(self, NM(336), SITE(150618)); (num(t235727) - num(get(get(self, NM(2753), SITE(150619)), NM(3582), SITE(150620)))); }) > 3.0)) && less(S37_95208, Value(1.0), 1))) {
{
(void)({ const double t235728 = 1.0; set(get(n3_95206, NM(2337), SITE(150621)), NM(946), Value(t235728), SITE(150622)); t235728; });
(void)({ Value t235730 = get(self, NM(2753), SITE(150624)); ({ const Value t235729 = get(self, NM(336), SITE(150623)); set(t235730, NM(3582), t235729, SITE(150625)); t235729; }); });
({ const Value t235731 = n3_95206; const Value t235733 = get(t235731, NM(3584), SITE(150626)); const double t235734 = (num(t235733) + 1.0); set(t235731, NM(3584), Value(t235734), SITE(150627)); t235734; });
return ({ const Value t235735 = self; ({ const Value t235736[] = {Value(0.0), TX(13977), made(SHAPE(2260), {Value(0.3)})}; invoke(t235735, NM(888), SITE(150628), t235736, uint32_t(3)); }); });
}
}
Value bag2_95210 = listed({TX(13969), TX(13969), TX(731), TX(731), TX(13984), TX(944), TX(513), TX(974)});
if (less(W8_95207, Value(0.3), 1)) {
(void)({ const Value t235737 = bag2_95210; ({ const Value t235738[] = {TX(1220), TX(13966), TX(791)}; invoke(t235737, NM(2), SITE(150629), t235738, uint32_t(3)); }); });
}
if (less(W8_95207, Value(0.6), 1)) {
(void)({ const Value t235739 = bag2_95210; ({ const Value t235740[] = {TX(315), TX(13979), TX(1220)}; invoke(t235739, NM(2), SITE(150630), t235740, uint32_t(3)); }); });
}
({ const Value t235741 = n3_95206; const Value t235743 = get(t235741, NM(3584), SITE(150631)); const double t235744 = (num(t235743) + 1.0); set(t235741, NM(3584), Value(t235744), SITE(150632)); t235744; });
(void)({ const Value t235745 = self; ({ const Value t235746[] = {Value(0.0), element(bag2_95210, double(i32(({ Value t235748 = ({ const Value t235747 = self; invoke(t235747, NM(1267), SITE(150633), nullptr, uint32_t(0)); }); (num(t235748) * num(lengthOf(bag2_95210, SITE(150634)))); })) | i32(0.0))), made(SHAPE(2270), {Value(0.0), Value(true)})}; invoke(t235745, NM(888), SITE(150635), t235746, uint32_t(3)); }); });
return undefined;
}
// function 143272
Value w16355(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t235895 = listOf(c[0]); Value s2_95255 = element(t235895, 0.0); Value n3_95256 = element(t235895, 1.0); 
return Value(less(lengthOf(({ const Value t235896 = get(self, NM(3575), SITE(150733)); ({ const Value t235897[] = {Value(function(w16356, "", 1, {s2_95255, self}, 2))}; invoke(t235896, NM(52), SITE(150734), t235897, uint32_t(1)); }); }), SITE(150735)), n3_95256, 3));
}
// function 143279
Value w16359(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95265 = num(c.fn->held_()[0]); const Value many4_95263 = c.fn->held_()[1]; const Value most_95264 = c.fn->held_()[2]; const Value want_95262 = c.fn->held_()[3]; const Value S37_95266 = c.fn->held_()[4];  Value c3_95273 = c[0]; 
return Value(((((less(get(c3_95273, NM(1039), SITE(150760)), Value(top2_95265), 2) && ({ double t235930 = ({ Value t235929 = get(self, NM(336), SITE(150761)); (num(t235929) - num(({ const Value t235928 = ({ Value t235927 = get(self, NM(2872), SITE(150762)); element(t235927, get(c3_95273, NM(49), SITE(150763))); }); !t235928.none() ? t235928 : Value((-99.0)); }))); }); (t235930 > G.AGAIN_4379); })) && (({ Value t235933 = get(self, NM(122), SITE(150764)); (num(t235933) - num(({ const Value t235932 = ({ Value t235931 = get(self, NM(3574), SITE(150765)); element(t235931, get(c3_95273, NM(49), SITE(150766))); }); !t235932.none() ? t235932 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t235937 = get(c3_95273, NM(965), SITE(150767)); !truthy(t235937) ? t235937 : Value((({ Value t235936 = get(self, NM(122), SITE(150768)); (num(t235936) - num(({ const Value t235935 = ({ Value t235934 = get(self, NM(2034), SITE(150769)); element(t235934, get(c3_95273, NM(965), SITE(150770))); }); !t235935.none() ? t235935 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95263) || ((less(get(c3_95273, NM(177), SITE(150771)), most_95264, 2) && less(get(c3_95273, NM(177), SITE(150772)), Value((Jmin(num(want_95262), num(S37_95266)) - 2.0)), 3)) && ({ Value t235938 = get(c3_95273, NM(177), SITE(150773)); less(t235938, Value((less(want_95262, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 143695
Value w16451(const Call& c) { Globals& G = *now_; (void)c;     Value e_95479 = c[0]; 
return Value((({ Value t236856 = ({ const Value t236853[] = {e_95479, TX(14003), TX(1908), TX(810)}; call(G.at12_4388, undefined, t236853, uint32_t(4)); }); (num(t236856) * num(({ const Value t236854 = e_95479; ({ const Value t236855[] = {Value(0.0), Value(6.0)}; invoke(t236854, NM(377), SITE(151566), t236855, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143836
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value e_95610 = c[0]; 
return Value((({ double t237827 = (truthy(({ const Value t237818 = ({ const Value t237814 = e_95610; ({ const Value t237815[] = {Value(2500.0)}; invoke(t237814, NM(197), SITE(152003), t237815, uint32_t(1)); }); }); truthy(t237818) ? t237818 : ({ const Value t237816 = e_95610; ({ const Value t237817[] = {TX(52)}; invoke(t237816, NM(53), SITE(152004), t237817, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t237827 * num(((equal(get(e_95610, NM(78), SITE(152013)), TX(35)) || equal(get(e_95610, NM(78), SITE(152014)), TX(42))) ? (equal(get(e_95610, NM(333), SITE(152008)), Value(365.0)) ? ({ const Value t237819[] = {get(e_95610, NM(102), SITE(152005)), Value(23.7), Value(23.95)}; call(G.up3_4386, undefined, t237819, uint32_t(3)); }) : Value((equal(get(e_95610, NM(333), SITE(152007)), Value(1.0)) ? (1.0 - num(({ const Value t237820[] = {get(e_95610, NM(102), SITE(152006)), Value(0.8), Value(1.3)}; call(G.up3_4386, undefined, t237820, uint32_t(3)); }))) : 0.0))) : (equal(get(e_95610, NM(78), SITE(152012)), TX(653)) ? Value(({ double t237825 = ({ double t237823 = (equal(get(e_95610, NM(1895), SITE(152009)), Value(6.0)) ? 1.0 : 0.0); (t237823 * num(({ const Value t237821 = e_95610; ({ const Value t237822[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t237821, NM(395), SITE(152010), t237822, uint32_t(3)); }); }))); }); (t237825 * num(({ const Value t237824[] = {e_95610, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4389, undefined, t237824, uint32_t(4)); }))); })) : (equal(get(e_95610, NM(333), SITE(152011)), Value(185.0)) ? ({ const Value t237826[] = {e_95610, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4389, undefined, t237826, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 143874
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95646 = c[0]; 
return Value(({ Value t237966 = ({ const Value t237964[] = {e_95646}; call(G.eve5_4404, undefined, t237964, uint32_t(1)); }); (num(t237966) * num(({ const Value t237965[] = {e_95646}; call(G.dry5_4402, undefined, t237965, uint32_t(1)); }))); }));
}
// function 143887
Value w16623(const Call& c) { (void)c;     Value e_95654 = c[0]; 
return Value(1.0);
}
// year 144179
Value w16791(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95834 = num(c.fn->held_()[0]);  Value a3_95848 = c[0]; Value b_95849 = c[1]; Value t239196 = c[2]; if (t239196.undef()) t239196 = Value(14.0); Value f3_95850 = t239196; 
double n3_95851 = 365.0; double d_95852 = Jmod(((doy_95834 - num(a3_95848)) + n3_95851), n3_95851); double L3_95853 = Jmod(((num(b_95849) - num(a3_95848)) + n3_95851), n3_95851);
return ((d_95852 <= L3_95853) ? Value(1.0) : ({ const Value t239197[] = {Value((1.0 - (Jmin((d_95852 - L3_95853), (n3_95851 - d_95852)) / num(f3_95850))))}; call(G.lim4_4407, undefined, t239197, uint32_t(1)); }));
}
// function 145075
Value w16898(const Call& c) { (void)c;     Value p_96276 = c[0]; 
return Value((!equal(get(p_96276, NM(2088), SITE(154296)), TX(204)) || equal(get(p_96276, NM(135), SITE(154297)), TX(14105))));
}
// function 145183
Value w16907(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0];  Value k2_96315 = c[0]; 
return element(element(H6_96300, k2_96315), 0.0);
}
// constructor 146099
Value w17000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96707 = c[0]; Value t242200 = c[1]; if (t242200.undef()) t242200 = get(global(NM(14), SITE(155696)), NM(1268), SITE(155697)); Value rnd5_96708 = t242200; 
(void)({ const Value t242201 = host4_96707; set(self, NM(182), t242201, SITE(155698)); t242201; });
(void)({ const Value t242202 = rnd5_96708; set(self, NM(1267), t242202, SITE(155699)); t242202; });
(void)({ const Value t242203 = made(SHAPE(2347), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242203, SITE(155700)); t242203; });
(void)({ const Value t242204 = Value(array()); set(self, NM(977), t242204, SITE(155701)); t242204; });
(void)({ const Value t242205 = Value(object()); set(self, NM(167), t242205, SITE(155702)); t242205; });
(void)({ const Value t242206 = self; invoke(t242206, NM(3752), SITE(155703), nullptr, uint32_t(0)); });
(void)({ const double t242207 = 0.0; set(self, NM(933), Value(t242207), SITE(155704)); t242207; });
(void)({ const Value t242209 = ({ const Value t242208 = global(NM(1026), SITE(155705)); invoke(t242208, NM(937), SITE(155706), nullptr, uint32_t(0)); }); set(self, NM(2098), t242209, SITE(155707)); t242209; });
(void)({ const Value t242210 = Value(array()); set(self, NM(1907), t242210, SITE(155708)); t242210; });
return self;
}
// function 146296
Value w17047(const Call& c) { (void)c;     Value q2_96838 = c[0]; 
return Value(less(element(q2_96838, 1.0), Value(0.0), 1));
}
// function 146339
Value w17063(const Call& c) { (void)c;     Value a2_96882 = c[0]; Value b_96883 = c[1]; 
return add(a2_96882, b_96883);
}
// boots 146750
Value w17129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97063 = c[0]; Value dt_97064 = c[1]; 
Value sc_97065 = get(self, NM(1983), SITE(156639)); Value open11_97066 = ({ const Value t243310 = ({ const Value t243307 = ({ const bool t243306 = less(get(t_97063, NM(1834), SITE(156640)), Value(0.0), 2); !t243306 ? Value(t243306) : get(sc_97065, NM(2016), SITE(156641)); }); !truthy(t243307) ? t243307 : Value(less(get(get(sc_97065, NM(2016), SITE(156642)), NM(1017), SITE(156643)), Value(3.0), 0)); }); truthy(t243310) ? t243310 : ({ const Value t243309 = ({ const bool t243308 = less(get(t_97063, NM(1841), SITE(156644)), Value(0.0), 2); !t243308 ? Value(t243308) : get(sc_97065, NM(82), SITE(156645)); }); !truthy(t243309) ? t243309 : Value(equal(get(get(sc_97065, NM(82), SITE(156646)), NM(1017), SITE(156647)), Value(1.0))); }); }); Value at14_97067 = ({ Value t243311 = get(sc_97065, NM(222), SITE(156648)); add(t243311, (less(get(t_97063, NM(1834), SITE(156652)), Value(0.0), 2) ? get(get(sc_97065, NM(128), SITE(156649)), NM(1910), SITE(156650)) : Value((num(get(sc_97065, NM(1116), SITE(156651))) * 0.5)))); });
if (!truthy(open11_97066)) {
{
(void)({ const double t243312 = 0.0; set(self, NM(1674), Value(t243312), SITE(156653)); t243312; });
(void)({ const Value t243313 = Value(array()); set(self, NM(623), t243313, SITE(156654)); t243313; });
(void)({ const Value t243314 = null; set(self, NM(1702), t243314, SITE(156655)); t243314; });
return undefined;
}
}
(void)({ const double t243317 = Jmin(1.0, num(({ Value t243316 = ({ const Value t243315 = get(self, NM(1674), SITE(156656)); truthy(t243315) ? t243315 : Value(0.0); }); add(t243316, Value((num(dt_97064) / 7.0))); }))); set(self, NM(1674), Value(t243317), SITE(156657)); t243317; });
(void)({ const Value t243318 = at14_97067; set(self, NM(3761), t243318, SITE(156658)); t243318; });
if (!truthy(get(self, NM(1702), SITE(156659)))) {
(void)({ const Value t243319 = construct(global(NM(396), SITE(156660)), nullptr, uint32_t(0)); set(self, NM(1702), t243319, SITE(156661)); t243319; });
}
Value m3_97068 = get(self, NM(1656), SITE(156662)); Value who4_97069 = ({ const Value t243322 = ({ const Value t243320 = get(sc_97065, NM(129), SITE(156663)); ({ const Value t243321[] = {Value(function(w17130, "", 1, {}, 2))}; invoke(t243320, NM(52), SITE(156664), t243321, uint32_t(1)); }); }); ({ const Value t243323[] = {Value(function(w17131, "", 1, {}, 2))}; invoke(t243322, NM(16), SITE(156665), t243323, uint32_t(1)); }); });
if (!equal(get(m3_97068, NM(7), SITE(156666)), null)) {
(void)({ const Value t243324 = who4_97069; ({ const Value t243325[] = {listed({m3_97068, get(m3_97068, NM(7), SITE(156667))})}; invoke(t243324, NM(2), SITE(156668), t243325, uint32_t(1)); }); });
}
for (Walk t243326(who4_97069); t243326.next();) { const Value t243327 = listOf(t243326.now()); Value a2_97072 = element(t243327, 0.0); Value x_97073 = element(t243327, 1.0);
{
Value f3_97074 = ({ const Value t243328 = get(self, NM(1702), SITE(156669)); ({ const Value t243329[] = {a2_97072}; invoke(t243328, NM(176), SITE(156670), t243329, uint32_t(1)); }); });
if (!truthy(f3_97074)) {
(void)({ const Value t243330 = get(self, NM(1702), SITE(156671)); ({ const Value t243331[] = {a2_97072, (f3_97074 = made(SHAPE(2370), {x_97073, Value(0.0), Value(0.0)}))}; invoke(t243330, NM(179), SITE(156672), t243331, uint32_t(2)); }); });
}
if (({ double t243332 = std::fabs((num(x_97073) - num(at14_97067))); (t243332 < (0.3 + (0.62 * num(get(self, NM(1674), SITE(156673)))))); })) {
(void)({ const double t243333 = 1.0; set(f3_97074, NM(488), Value(t243333), SITE(156674)); t243333; });
}
double d_97075 = (num(x_97073) - num(get(f3_97074, NM(7), SITE(156675))));
if ((std::fabs(d_97075) >= 0.68)) {
{
(void)({ const Value t243334 = x_97073; set(f3_97074, NM(7), t243334, SITE(156676)); t243334; });
(void)({ const Value t243335 = f3_97074; const Value t243337 = get(t243335, NM(84), SITE(156677)); const double t243338 = double(i32(num(t243337)) ^ i32(1.0)); set(t243335, NM(84), Value(t243338), SITE(156678)); t243338; });
if (less(get(f3_97074, NM(488), SITE(156679)), Value(0.1), 1)) {
{
(void)({ const Value t243339 = get(self, NM(623), SITE(156680)); ({ const Value t243340[] = {listed({x_97073, Value(Jsign(d_97075)), get(f3_97074, NM(84), SITE(156681)), get(f3_97074, NM(488), SITE(156682))})}; invoke(t243339, NM(2), SITE(156683), t243340, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(623), SITE(156684)), SITE(156685)), Value(60.0), 1)) {
(void)({ const Value t243341 = get(self, NM(623), SITE(156686)); invoke(t243341, NM(242), SITE(156687), nullptr, uint32_t(0)); });
}
(void)({ const Value t243342 = f3_97074; const Value t243344 = get(t243342, NM(488), SITE(156688)); const double t243345 = (num(t243344) * 0.86); set(t243342, NM(488), Value(t243345), SITE(156689)); t243345; });
}
}
}
}
}
}
return undefined;
}
// function 147425
Value w17173(const Call& c) { (void)c;   const Value x_97342 = c.fn->held_()[0]; const double a2_97355 = num(c.fn->held_()[1]); const Value k_97344 = c.fn->held_()[2]; const double y_97356 = num(c.fn->held_()[3]); const double b_97357 = num(c.fn->held_()[4]); const double shake_97351 = num(c.fn->held_()[5]);   
(void)({ const Value t244204 = x_97342; invoke(t244204, NM(159), SITE(157333), nullptr, uint32_t(0)); });
(void)({ const Value t244205 = x_97342; ({ const Value t244206[] = {Value((a2_97355 - (0.17 * num(k_97344)))), Value(y_97356)}; invoke(t244205, NM(166), SITE(157334), t244206, uint32_t(2)); }); });
(void)({ const Value t244207 = x_97342; ({ const Value t244208[] = {Value((b_97357 + (0.1 * num(k_97344)))), Value(((y_97356 + (0.1 * num(k_97344))) + shake_97351)), Value(b_97357), Value((y_97356 - (0.1 * num(k_97344)))), Value(b_97357), Value((y_97356 - (0.75 * num(k_97344))))}; invoke(t244207, NM(213), SITE(157335), t244208, uint32_t(6)); }); });
(void)({ const Value t244209 = x_97342; ({ const Value t244210[] = {Value((b_97357 + (shake_97351 * 0.4))), Value((-9.0))}; invoke(t244209, NM(165), SITE(157336), t244210, uint32_t(2)); }); });
return undefined;
}
// function 149275
Value w17360(const Call& c) { (void)c;     Value i_98415 = c[0]; 
return ({ const Value t246967 = listed({TX(47), TX(56), TX(48), TX(173)}); ({ const Value t246968[] = {get(i_98415, NM(56), SITE(159787))}; invoke(t246967, NM(277), SITE(159788), t246968, uint32_t(1)); }); });
}
// open 149364
Value w17368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(159954)))) {
{
(void)({ const Value t247069 = ({ const Value t247068 = get(get(self, NM(635), SITE(159955)), NM(106), SITE(159956)); !t247068.none() ? t247068 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247069, SITE(159957)); t247069; });
(void)({ const Value t247082 = ({ const Value t247081 = ({ Value t247071; t247071 = ({ const Value t247072 = get(self, NM(908), SITE(159958)); if (t247072.none()) goto L247070; get(t247072, NM(263), SITE(159959)); }); L247070: t247071; }); !t247081.none() ? t247081 : (equal(get(get(self, NM(179), SITE(159966)), NM(1344), SITE(159967)), Value(5.0)) ? ({ const Value t247074 = self; Value t247073 = get(t247074, NM(902), SITE(159960)); if (t247073.none()) { t247073 = ({ const Value t247078 = ({ Value t247076; t247076 = ({ const Value t247077 = get(self, NM(533), SITE(159962)); if (t247077.none()) goto L247075; get(t247077, NM(263), SITE(159963)); }); L247075: t247076; }); truthy(t247078) ? t247078 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247074, NM(902), t247073, SITE(159961)); } t247073; }) : ({ const Value t247080 = ({ Value t247079 = G.DAY2_4529; element(t247079, get(get(self, NM(179), SITE(159964)), NM(1344), SITE(159965))); }); truthy(t247080) ? t247080 : call(G.today_4531, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247082, SITE(159968)); t247082; });
(void)({ const Value t247085 = ({ Value t247084 = get(self, NM(106), SITE(159969)); f303(t247084, made(SHAPE(2407), {get(self, NM(263), SITE(159970)), ({ Value t247083 = G.LANDS_3184; element(t247083, get(get(self, NM(179), SITE(159971)), NM(78), SITE(159972))); })})); }); set(self, NM(119), t247085, SITE(159973)); t247085; });
Value map_98428 = ({ const Value t247087 = get(({ Value t247086 = G.LANDS_3184; element(t247086, get(get(self, NM(179), SITE(159974)), NM(78), SITE(159975))); }), NM(16), SITE(159976)); truthy(t247087) ? t247087 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(635), SITE(159977)), NM(77), SITE(159978)), null) && !equal(({ const Value t247088 = get(get(self, NM(635), SITE(159979)), NM(16), SITE(159980)); truthy(t247088) ? t247088 : Value(1.0); }), map_98428))) {
(void)({ const double t247090 = ({ Value t247089 = get(self, NM(119), SITE(159981)); f299(t247089, get(self, NM(1752), SITE(159982))); }); set(self, NM(1752), Value(t247090), SITE(159983)); t247090; });
}
(void)({ const Value t247092 = ({ const Value t247091[] = {get(self, NM(119), SITE(159984))}; construct(G.Dock_4495, t247091, uint32_t(1)); }); set(self, NM(881), t247092, SITE(159985)); t247092; });
(void)({ const Value t247093 = self; ({ const Value t247094[] = {Value(true)}; invoke(t247093, NM(31), SITE(159986), t247094, uint32_t(1)); }); });
}
}
if (({ Value t247098 = ({ Value t247096; t247096 = ({ const Value t247097 = get(self, NM(2237), SITE(159987)); if (t247097.none()) goto L247095; get(t247097, NM(119), SITE(159988)); }); L247095: t247096; }); !equal(t247098, get(self, NM(119), SITE(159989))); })) {
{
(void)({ const Value t247101 = ({ const Value t247099[] = {({ Obj* t247100 = object(4); t247100->put(NM(119), get(self, NM(119), SITE(159990))); t247100->put(NM(2879), get(get(self, NM(179), SITE(159991)), NM(410), SITE(159992))); t247100->put(NM(94), get(self, NM(179), SITE(159993))); copyInto(t247100, (truthy(get(self, NM(908), SITE(159996))) ? made(SHAPE(2408), {get(get(self, NM(908), SITE(159994)), NM(1267), SITE(159995))}) : Value(object()))); Value{t247100}; })}; construct(G.Weather_1460, t247099, uint32_t(1)); }); set(self, NM(2237), t247101, SITE(159997)); t247101; });
if (truthy(({ const Value t247106 = ({ Value t247103; t247103 = ({ const Value t247104 = get(self, NM(533), SITE(159998)); if (t247104.none()) goto L247102; get(t247104, NM(937), SITE(159999)); }); L247102: t247103; }); !truthy(t247106) ? t247106 : Value(({ Value t247105 = get(get(self, NM(533), SITE(160000)), NM(410), SITE(160001)); equal(t247105, get(get(self, NM(179), SITE(160002)), NM(410), SITE(160003))); })); }))) {
(void)({ const Value t247107 = get(self, NM(2237), SITE(160004)); ({ const Value t247108[] = {get(get(self, NM(533), SITE(160005)), NM(937), SITE(160006)), Value(0.0)}; invoke(t247107, NM(363), SITE(160007), t247108, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160008)), NM(410), SITE(160009)), Value(2.0))) {
{
(void)({ Value t247112 = get(self, NM(2237), SITE(160014)); ({ const Value t247111 = get(({ const Value t247109 = get(self, NM(119), SITE(160010)); ({ const Value t247110[] = {get(self, NM(1752), SITE(160011)), Value(12.0)}; invoke(t247109, NM(53), SITE(160012), t247110, uint32_t(2)); }); }), NM(104), SITE(160013)); set(t247112, NM(2439), t247111, SITE(160015)); t247111; }); });
(void)({ const Value t247113 = get(self, NM(2237), SITE(160016)); ({ const Value t247114[] = {Value(2.0), Value(true)}; invoke(t247113, NM(448), SITE(160017), t247114, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247115 = self; invoke(t247115, NM(1216), SITE(160018), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247116 = get(self, NM(2237), SITE(160019)); ({ const Value t247117[] = {get(self, NM(179), SITE(160020))}; invoke(t247116, NM(1732), SITE(160021), t247117, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160022)), null) && !looseEqual(({ Value t247119; t247119 = ({ const Value t247120 = get(self, NM(533), SITE(160023)); if (t247120.none()) goto L247118; get(t247120, NM(102), SITE(160024)); }); L247118: t247119; }), null))) {
(void)({ const Value t247121 = get(get(self, NM(533), SITE(160025)), NM(102), SITE(160026)); set(self, NM(102), t247121, SITE(160027)); t247121; });
}
(void)({ const Value t247122 = null; set(self, NM(533), t247122, SITE(160028)); t247122; });
if (looseEqual(get(self, NM(102), SITE(160029)), null)) {
(void)({ const Value t247125 = ({ const Value t247123[] = {get(self, NM(119), SITE(160030)), get(get(self, NM(179), SITE(160031)), NM(102), SITE(160032)), made(SHAPE(2409), {(({ Value t247124 = get(get(self, NM(179), SITE(160036)), NM(410), SITE(160037)); equal(t247124, Value(G.LIVE2_1441)); }) ? f1751(get(get(get(self, NM(2237), SITE(160033)), NM(927), SITE(160034)), NM(2882), SITE(160035)), undefined) : null)})}; call(G.startAt_6145, undefined, t247123, uint32_t(3)); }); set(self, NM(102), t247125, SITE(160038)); t247125; });
}
return undefined;
}
// steer 149506
Value w17388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98452 = c[0]; 
if (truthy(get(self, NM(2400), SITE(160169)))) {
(void)(side7_98452 = Value((-num(side7_98452))));
}
if (truthy(({ const bool t247221 = !truthy(get(self, NM(119), SITE(160170))); t247221 ? Value(t247221) : get(self, NM(2819), SITE(160171)); }))) {
return Value(false);
}
Value T4_98453 = get(({ const Value t247222[] = {get(self, NM(119), SITE(160172))}; call(G.liveOf_1737, undefined, t247222, uint32_t(1)); }), NM(583), SITE(160173)); Value H6_98454 = get(T4_98453, NM(549), SITE(160174)); Value D9_98455 = get(self, NM(881), SITE(160175)); Value hand7_98456 = ({ const Value t247225 = get(H6_98454, NM(101), SITE(160176)); !truthy(t247225) ? t247225 : ({ const Value t247224 = ({ const Value t247223 = get(self, NM(1698), SITE(160177)); !truthy(t247223) ? t247223 : get(self, NM(1472), SITE(160178)); }); truthy(t247224) ? t247224 : get(T4_98453, NM(1732), SITE(160179)); }); }); Value over21_98457 = (truthy(hand7_98456) ? Value(less(get(H6_98454, NM(519), SITE(160180)), Value(0.5), 1)) : ({ const Value t247226 = self; invoke(t247226, NM(1276), SITE(160181), nullptr, uint32_t(0)); }));
Value q2_98458 = ({ const Value t247227[] = {D9_98455, side7_98452, over21_98457, hand7_98456}; call(G.wish_4494, undefined, t247227, uint32_t(4)); });
if (!equal(q2_98458, null)) {
{
if (truthy(q2_98458)) {
(void)({ const bool t247228 = true; set(self, NM(2376), Value(t247228), SITE(160182)); t247228; });
}
return q2_98458;
}
}
return ({ const Value t247229 = T4_98453; ({ const Value t247230[] = {side7_98452}; invoke(t247229, NM(517), SITE(160183), t247230, uint32_t(1)); }); });
}
// step 150271
Value w17467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_98824 = c[0]; Value now4_98825 = c[1]; 
double dt_98826 = (truthy(get(self, NM(122), SITE(161711))) ? Jmin(0.2, ((num(now4_98825) - num(get(self, NM(122), SITE(161710)))) / 1000.0)) : 0.0);
(void)({ const Value t248489 = now4_98825; set(self, NM(122), t248489, SITE(161712)); t248489; });

if (equal(get(self, NM(550), SITE(161713)), null)) {
{
(void)({ const double t248490 = f17468(raw_98824); set(self, NM(550), Value(t248490), SITE(161714)); t248490; });
(void)({ const Value t248491 = raw_98824; set(self, NM(167), t248491, SITE(161715)); t248491; });
}
}
(void)({ const Value t248492 = self; const Value t248494 = get(t248492, NM(167), SITE(161716)); const Value t248495 = add(t248494, Value(((num(raw_98824) - num(get(self, NM(167), SITE(161717)))) * (1.0 - std::exp(((-dt_98826) / 0.05)))))); set(t248492, NM(167), t248495, SITE(161718)); t248495; });
double d_98828 = ({ Value t248496 = get(self, NM(167), SITE(161719)); (num(t248496) - num(get(self, NM(550), SITE(161720)))); });
(void)({ const double t248497 = d_98828; set(self, NM(2559), Value(t248497), SITE(161721)); t248497; });
if ((std::fabs(d_98828) < G.BACK5_4535)) {
{
(void)({ const double t248498 = 0.0; set(self, NM(922), Value(t248498), SITE(161722)); t248498; });
(void)({ const double t248499 = f17468(add(get(self, NM(550), SITE(161723)), Value((d_98828 * (1.0 - std::exp(((-dt_98826) / 6.0))))))); set(self, NM(550), Value(t248499), SITE(161724)); t248499; });
}
}
if ((!truthy(get(self, NM(922), SITE(161725))) && (std::fabs(d_98828) > G.OUT4_4534))) {
{
(void)({ const double t248500 = Jsign(d_98828); set(self, NM(922), Value(t248500), SITE(161726)); t248500; });
if (truthy(({ const Value t248501 = self; invoke(t248501, NM(1595), SITE(161727), nullptr, uint32_t(0)); }))) {
(void)({ const Value t248502 = self; ({ const Value t248503[] = {get(self, NM(922), SITE(161728))}; invoke(t248502, NM(2381), SITE(161729), t248503, uint32_t(1)); }); });
}
}
}
return undefined;
}
// clamp27 150480
Value w17485(const Call& c) { (void)c;     Value x_98899 = c[0]; 
return (less(x_98899, Value(0.0), 0) ? Value(0.0) : (less(x_98899, Value(1.0), 1) ? Value(1.0) : x_98899));
}
// log 151590
Value w17585(const Call& c) { (void)c;     Value x_99073 = c[0]; Value k_99074 = c[1]; 
return glue({TX(14513), (equal(k_99074, TX(14503)) ? TX(14514) : TX(14515))});
}
// only 152233
Value w17774(const Call& c) { (void)c;     Value x_99261 = c[0]; 
return get(get(x_99261, NM(181), SITE(162565)), NM(1999), SITE(162566));
}
// function 152306
Value w17796(const Call& c) { Globals& G = *now_; (void)c;     Value x_99272 = c[0]; 
return ({ const Value t249323[] = {x_99272}; call(G.know_4577, undefined, t249323, uint32_t(1)); });
}
// his 152788
Value w17868(const Call& c) { (void)c;     Value r_99391 = c[0]; 
return (equal(get(r_99391, NM(3869), SITE(162690)), TX(1346)) ? TX(15332) : TX(15336));
}
// basis 152945
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99478 = c[0]; Value t249634 = c[1]; if (t249634.undef()) t249634 = Value(2.0); Value dist_99479 = t249634; Value t249635 = c[2]; if (t249635.undef()) t249635 = TX(2); Value ground5_99480 = t249635; 
Value n3_99481 = lengthOf(({ const Value t249636[] = {car3_99478, dist_99479, ground5_99480}; call(G.lastRuns_4706, undefined, t249636, uint32_t(3)); }), SITE(162807));
if (truthy(n3_99481)) {
return (less(n3_99481, Value(1.0), 1) ? TX(2889) : TX(2397));
}
return (truthy(({ const Value t249641 = ({ const Value t249637 = listed({dist_99479, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249638[] = {Value(function(w17910, "", 1, {car3_99478}, 2))}; invoke(t249637, NM(55), SITE(162808), t249638, uint32_t(1)); }); }); truthy(t249641) ? t249641 : ({ const Value t249640 = ground5_99480; !truthy(t249640) ? t249640 : lengthOf(({ const Value t249639[] = {car3_99478, dist_99479}; call(G.lastRuns_4706, undefined, t249639, uint32_t(2)); }), SITE(162809)); }); })) ? TX(2768) : TX(14928));
}
// learn 153067
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99541 = c[0]; Value k_99542 = c[1]; 
if (!truthy(get(car3_99541, NM(1946), SITE(162880)))) {
(void)({ const Value t249754 = ({ const Value t249749[] = {({ const Value t249750[] = {({ Value t249753 = ({ const Value t249751 = get(car3_99541, NM(1967), SITE(162881)); truthy(t249751) ? t249751 : Value(0.0); }); add(t249753, Value(((100.0 - num(({ const Value t249752 = get(car3_99541, NM(1967), SITE(162882)); truthy(t249752) ? t249752 : Value(0.0); }))) * num(k_99542)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4595, undefined, t249750, uint32_t(3)); })}; call(G.r2_4596, undefined, t249749, uint32_t(1)); }); set(car3_99541, NM(1967), t249754, SITE(162883)); t249754; });
}
return undefined;
}
// function 153079
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99552 = c.fn->held_()[0];  Value x_99553 = c[0]; 
return ({ const bool t249773 = (!truthy(get(x_99553, NM(1871), SITE(162894))) && !truthy(get(x_99553, NM(1890), SITE(162895)))); !t249773 ? Value(t249773) : ({ const Value t249772[] = {car3_99552, x_99553}; call(G.plain10_4741, undefined, t249772, uint32_t(2)); }); });
}
// b 153517
Value w18069(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99675 = c[0]; 
return listed({({ const Value t250005[] = {({ Value t250007; t250007 = ({ const Value t250010 = ({ const Value t250008 = get(s2_99675, NM(1389), SITE(163092)); ({ const Value t250009[] = {Value(function(w18070, "", 1, {s2_99675}, 2))}; invoke(t250008, NM(355), SITE(163093), t250009, uint32_t(1)); }); }); if (t250010.none()) goto L250006; get(t250010, NM(110), SITE(163094)); }); L250006: t250007; }), TX(15414), TX(15415)}; call(G.by2_4627, undefined, t250005, uint32_t(3)); }), TX(15416)});
}
// show3 153562
Value w18082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99682 = c[0]; Value place9_99683 = c[1]; Value i_99684 = c[2]; Value what_99685 = c[3]; Value parts4_99686 = c[4]; Value hours2_99687 = c[5]; Value t250025 = c[6]; if (t250025.undef()) t250025 = null; Value botched_99688 = t250025; 
(void)({ const Value t250027 = made(SHAPE(2467), {place9_99683, i_99684, what_99685, parts4_99686, Value(Jround(num(({ const Value t250026[] = {Value((3.0 + (num(hours2_99687) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4595, undefined, t250026, uint32_t(3)); })))), botched_99688}); set(s2_99682, NM(1032), t250027, SITE(163109)); t250027; });
return undefined;
}
// cash 153639
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99696 = c[0]; Value v_99697 = c[1]; 
return ({ const Value t250041[] = {Value((less(v_99697, Value(0.0), 2) || less(get(s2_99696, NM(883), SITE(163119)), v_99697, 3))), TX(3194)}; call(G.need2_4786, undefined, t250041, uint32_t(2)); });
}
// function 153670
Value w18098(const Call& c) { (void)c;     Value x_99714 = c[0]; 
return get(x_99714, NM(181), SITE(163156));
}
// nth 155110
Value w18229(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100070 = c[0]; 
return ({ const Value t251393 = element(G.NTH_4832, n3_100070); truthy(t251393) ? t251393 : add(n3_100070, (((Jmod(num(n3_100070), 100.0) > 10.0) && (Jmod(num(n3_100070), 100.0) < 14.0)) ? TX(15663) : ({ const Value t251392 = ({ Value t251391 = listed({TX(15663), TX(1599), TX(15664), TX(15665)}); element(t251391, Jmod(num(n3_100070), 10.0)); }); truthy(t251392) ? t251392 : TX(15663); }))); });
}
// function 155505
Value w18253(const Call& c) { (void)c;     Value c2_100120 = c[0]; 
return get(c2_100120, NM(49), SITE(164273));
}
// function 155579
Value w18264(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100138 = c.fn->held_()[0]; const Value s2_100139 = c.fn->held_()[1];  Value v_100141 = c[0]; 
return ({ const Value t251543[] = {(truthy(get(q2_100138, NM(908), SITE(164324))) ? v_100141 : ({ const Value t251544[] = {s2_100139, v_100141}; call(G.pays_4846, undefined, t251544, uint32_t(2)); }))}; call(G.money_4599, undefined, t251543, uint32_t(1)); });
}
// function 156749
Value w18513(const Call& c) { (void)c;   const Value c2_100656 = c.fn->held_()[0];  Value p_100657 = c[0]; 
(void)({ const Value t253579 = p_100657; ({ const Value t253580[] = {Value(0.041), Value(0.0), Value(function(w18514, "", 1, {}, 2))}; invoke(t253579, NM(431), SITE(166569), t253580, uint32_t(3)); }); });
{ double n3_100659 = 0.0;
for (; (n3_100659 < 3.0); (n3_100659 = (n3_100659 + 1.0))) {
{
Value f3_100660 = ({ Value t253582 = get(c2_100656, NM(122), SITE(166570)); f58(t253582, 0.32, n3_100659, Value(3.0), undefined); });
(void)({ const Value t253583 = p_100657; ({ const Value t253584[] = {Value((0.041 + (0.025 * std::sin(({ double t253586 = ({ double t253585 = (num(get(c2_100656, NM(122), SITE(166571))) * 1.6); (t253585 + (n3_100659 * 2.0)); }); (t253586 + (num(f3_100660) * 3.0)); }))))), Value((0.11 + (num(f3_100660) * 0.34))), Value((0.025 + (num(f3_100660) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100660) * M_PI))))}; invoke(t253583, NM(314), SITE(166572), t253584, uint32_t(5)); }); });
}
} }
return undefined;
}
// mixc14 158097
Value w18695(const Call& c) { (void)c;     Value a2_101096 = c[0]; Value b_101097 = c[1]; Value u_101098 = c[2]; 
return ({ const Value t254714 = a2_101096; ({ const Value t254715[] = {Value(function(w18696, "", 2, {b_101097, u_101098}, 2))}; invoke(t254714, NM(16), SITE(167484), t254715, uint32_t(1)); }); });
}
// function 158412
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101272 = c.fn->held_()[0]; const Value x_101270 = c.fn->held_()[1]; const Value a2_101271 = c.fn->held_()[2];  Value p_101273 = c[0]; 
double y_101274 = (1.42 + (0.24 * std::sin((num(t_101272) * 7.0))));
(void)({ const Value t255059[] = {p_101273, listed({x_101270, Value((G.BEAM2_4954 - 0.24))}), listed({a2_101271, Value(y_101274)})}; call(G.chain_1520, undefined, t255059, uint32_t(3)); });
(void)({ const Value t255060[] = {p_101273, listed({a2_101271, Value(y_101274)}), listed({add(a2_101271, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101272) * 7.0)))))})}; call(G.chain_1520, undefined, t255060, uint32_t(3)); });
return undefined;
}
// function 158576
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101356 = c[0]; 
const Value t255338 = c2_101356; needObject(t255338); Value P14_101357 = get(t255338, NM(630), SITE(167985)); Value r_101358 = ({ const Value t255339[] = {TX(2877), Value((num(get(P14_101357, NM(12), SITE(167986))) - 0.5))}; construct(G.Way2_4924, t255339, uint32_t(2)); }); Value h4_101359 = ({ const Value t255340[] = {TX(2878), get(P14_101357, NM(447), SITE(167987))}; construct(G.Way2_4924, t255340, uint32_t(2)); }); Value has9_101360 = made(SHAPE(107), {TX(51), TX(4240)});
(void)({ const Value t255343 = ({ const Value t255341 = r_101358; ({ const Value t255342[] = {Value((num(get(P14_101357, NM(447), SITE(167988))) - 0.72)), Value(1.0), has9_101360}; invoke(t255341, NM(916), SITE(167989), t255342, uint32_t(3)); }); }); ({ const Value t255344[] = {Value(1.0)}; invoke(t255343, NM(641), SITE(167990), t255344, uint32_t(1)); }); });
Value t0_101361 = get(r_101358, NM(122), SITE(167991));
(void)({ const Value t255351 = ({ const Value t255349 = ({ const Value t255347 = ({ const Value t255345 = r_101358; ({ const Value t255346[] = {TX(919), Value(3.4), has9_101360}; invoke(t255345, NM(920), SITE(167992), t255346, uint32_t(3)); }); }); ({ const Value t255348[] = {TX(792), Value(1.8)}; invoke(t255347, NM(920), SITE(167993), t255348, uint32_t(2)); }); }); ({ const Value t255350[] = {Value((num(get(P14_101357, NM(12), SITE(167994))) - 0.5)), Value(1.1), made(SHAPE(104), {TX(3931)})}; invoke(t255349, NM(916), SITE(167995), t255350, uint32_t(3)); }); }); ({ const Value t255352[] = {Value(1.0)}; invoke(t255351, NM(75), SITE(167996), t255352, uint32_t(1)); }); });
(void)({ const Value t255365 = ({ const Value t255363 = ({ const Value t255361 = ({ const Value t255359 = ({ const Value t255357 = ({ const Value t255355 = ({ const Value t255353 = h4_101359; ({ const Value t255354[] = {Value((num(t0_101361) - 0.3))}; invoke(t255353, NM(933), SITE(167997), t255354, uint32_t(1)); }); }); ({ const Value t255356[] = {Value((-1.0))}; invoke(t255355, NM(641), SITE(167998), t255356, uint32_t(1)); }); }); ({ const Value t255358[] = {TX(941), Value(3.4)}; invoke(t255357, NM(920), SITE(167999), t255358, uint32_t(2)); }); }); ({ const Value t255360[] = {TX(919), Value(2.4), has9_101360}; invoke(t255359, NM(920), SITE(168000), t255360, uint32_t(3)); }); }); ({ const Value t255362[] = {Value(1.0)}; invoke(t255361, NM(641), SITE(168001), t255362, uint32_t(1)); }); }); ({ const Value t255364[] = {TX(762), Value(1.4)}; invoke(t255363, NM(920), SITE(168002), t255364, uint32_t(2)); }); }); invoke(t255365, NM(75), SITE(168003), nullptr, uint32_t(0)); });
return made(SHAPE(2586), {add(({ const Value t255366[] = {r_101358, h4_101359}; call(G.longest_4925, undefined, t255366, uint32_t(2)); }), Value(0.3)), TX(16377), listed({listed({add(t0_101361, Value(0.3)), TX(2877), TX(16378)}), listed({add(t0_101361, Value(3.6)), TX(2878), TX(16379)})}), Value(array()), Value(function(w18795, "at", 1, {h4_101359, r_101358}, 2))});
}
// DIM 158617
Value w18811(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5041;
}
// function 159839
Value w18959(const Call& c) { (void)c;   const Value c2_101658 = c.fn->held_()[0];  Value p_101659 = c[0]; 
(void)({ const Value t256219 = p_101659; ({ const Value t256220[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256219, NM(126), SITE(168639), t256220, uint32_t(7)); }); });
if (truthy(get(get(c2_101658, NM(77), SITE(168640)), NM(3942), SITE(168641)))) {
{
Value d_101660 = ({ const Value t256221 = get(get(c2_101658, NM(77), SITE(168642)), NM(2220), SITE(168643)); truthy(t256221) ? t256221 : construct(global(NM(511), SITE(168644)), nullptr, uint32_t(0)); });
(void)({ const Value t256222 = p_101659; ({ const Value t256223[] = {glue({({ const Value t256224 = d_101660; invoke(t256224, NM(1265), SITE(168645), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256226 = Value(toStr(({ const Value t256225 = d_101660; invoke(t256225, NM(1266), SITE(168646), nullptr, uint32_t(0)); }))); ({ const Value t256227[] = {Value(2.0), TX(10)}; invoke(t256226, NM(985), SITE(168647), t256227, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16508)}; invoke(t256222, NM(122), SITE(168648), t256223, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101658, NM(122), SITE(168649))), 1.2) < 0.7)) {
(void)({ const Value t256228 = p_101659; ({ const Value t256229[] = {TX(16509), Value(0.08), Value(0.022), Value(0.05), TX(16508)}; invoke(t256228, NM(122), SITE(168650), t256229, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159856
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101668 = c[0]; 
Value d_101669 = ({ const Value t256247[] = {({ const Value t256248 = get(get(c2_101668, NM(77), SITE(168677)), NM(102), SITE(168678)); !t256248.none() ? t256248 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256247, uint32_t(1)); }); Value x_101670 = get(c2_101668, NM(7), SITE(168679)); Value a2_101671 = ({ const Value t256249 = c2_101668; ({ const Value t256250[] = {get(get(c2_101668, NM(630), SITE(168680)), NM(12), SITE(168681))}; invoke(t256249, NM(83), SITE(168682), t256250, uint32_t(1)); }); }); Value k_101672 = get(get(c2_101668, NM(2201), SITE(168683)), NM(135), SITE(168684));
(void)({ const Value t256251 = glue({TX(16513), Value((0.16 * num(d_101669))), TX(21)}); set(x_101670, NM(25), t256251, SITE(168685)); t256251; });
(void)({ const Value t256252 = x_101670; invoke(t256252, NM(159), SITE(168686), nullptr, uint32_t(0)); });
(void)({ const Value t256253 = x_101670; ({ const Value t256254[] = {Value((num(a2_101671) - 2.0)), Value(({ Value t256255 = get(get(c2_101668, NM(2201), SITE(168687)), NM(8), SITE(168688)); (num(t256255) - (1.9 * num(k_101672))); }))}; invoke(t256253, NM(166), SITE(168689), t256254, uint32_t(2)); }); });
(void)({ const Value t256256 = x_101670; ({ const Value t256257[] = {add(a2_101671, Value((0.7 * num(k_101672)))), get(get(c2_101668, NM(2201), SITE(168690)), NM(8), SITE(168691))}; invoke(t256256, NM(165), SITE(168692), t256257, uint32_t(2)); }); });
(void)({ const Value t256258 = x_101670; ({ const Value t256259[] = {Value((num(a2_101671) - 2.0)), get(get(c2_101668, NM(2201), SITE(168693)), NM(8), SITE(168694))}; invoke(t256258, NM(165), SITE(168695), t256259, uint32_t(2)); }); });
(void)({ const Value t256260 = x_101670; invoke(t256260, NM(164), SITE(168696), nullptr, uint32_t(0)); });
(void)({ const Value t256261 = x_101670; invoke(t256261, NM(161), SITE(168697), nullptr, uint32_t(0)); });
return undefined;
}
// function 160015
Value w18983(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101716 = c.fn->held_()[0]; const Value run9_101718 = c.fn->held_()[1];  Value p2_101721 = c[0]; 
(void)({ const Value t256391[] = {p2_101721, t_101716, run9_101718}; call(G.mowed_5061, undefined, t256391, uint32_t(3)); });
if (truthy(run9_101718)) {
{ double n3_101722 = 0.0;
for (; (n3_101722 < 3.0); (n3_101722 = (n3_101722 + 1.0))) {
{
Value u_101723 = f58(t_101716, 1.2, n3_101722, Value(3.0), undefined);
(void)({ const Value t256393 = p2_101721; ({ const Value t256394[] = {Value((0.2 + (num(u_101723) * 0.3))), Value((0.4 + (num(u_101723) * 0.4))), Value((0.05 + (num(u_101723) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_101723))))}; invoke(t256393, NM(314), SITE(168800), t256394, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160140
Value w19026(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 160155
Value w19035(const Call& c) { (void)c;      
return undefined;
}
// things 160157
Value w19037(const Call& c) { (void)c;      
return Value(array());
}
// z 161298
Value f19164(double a2_102201, Value c2_102194) { 
return glue({TX(85), c2_102194, TX(1), Value(a2_102201), TX(21)});
}
// function 162248
Value w19219(const Call& c) { (void)c;   const Value x_102340 = c.fn->held_()[0];  Value p_102346 = c[0]; 
return ({ const Value t257873 = p_102346; ({ const Value t257874[] = {Value((num(x_102340) - 0.5)), Value(0.0), Value(function(w19220, "", 1, {}, 2))}; invoke(t257873, NM(431), SITE(169712), t257874, uint32_t(3)); }); });
}
// function 162396
Value w19264(const Call& c) { (void)c;     Value c2_102476 = c[0]; 
return get(get(c2_102476, NM(425), SITE(169990)), NM(928), SITE(169991));
}
// wetOf 162564
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_102612 = c[0]; Value w_102613 = c[1]; 
double r_102614 = Jmod(std::fabs((std::sin(((num(stamp3_102612) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_102615 = ({ const Value t258528[] = {w_102613}; call(G.season4_5176, undefined, t258528, uint32_t(1)); });
return Value((equal(z_102615, TX(4055)) ? ((r_102614 < 0.3) ? 2.0 : ((r_102614 < 0.45) ? 1.0 : ((r_102614 < 0.55) ? 3.0 : 0.0))) : (equal(z_102615, TX(4057)) ? ((r_102614 < 0.14) ? 1.0 : 0.0) : ((r_102614 < 0.34) ? 1.0 : ((r_102614 < 0.44) ? 3.0 : 0.0)))));
}
// function 163401
Value w19421(const Call& c) { (void)c;     Value p2_102882 = c[0]; 
(void)({ const Value t259503 = p2_102882; ({ const Value t259504[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16718), Value(1.0)}; invoke(t259503, NM(126), SITE(171185), t259504, uint32_t(6)); }); });
(void)({ const Value t259505 = p2_102882; ({ const Value t259506[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16718), Value(1.0)}; invoke(t259505, NM(126), SITE(171186), t259506, uint32_t(6)); }); });
return undefined;
}
// function 163491
Value w19431(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_102907 = c.fn->held_()[0];   
return ({ Value t259698 = get(s2_102907, NM(122), SITE(171362)); add(t259698, get(self, NM(3970), SITE(171363))); });
}
// due2 163582
Value w19454(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164396
Value w19602(const Call& c) { (void)c;   const Value d_103391 = c.fn->held_()[0];  Value c2_103392 = c[0]; 
return f5890(c2_103392, d_103391);
}
// hand3 165618
Value w19780(const Call& c) { (void)c;     Value p_104030 = c[0]; Value s2_104031 = c[1]; Value a2_104032 = c[2]; Value b_104033 = c[3]; Value z_104034 = c[4]; Value col_104035 = c[5]; Value w_104036 = c[6]; 
return ({ const Value t262663 = ({ Arr* t262662 = array(1); spread(t262662, s2_104031); Value{t262662}; }); ({ const Value t262664[] = {Value(function(w19781, "", 2, {p_104030, a2_104032, z_104034, b_104033, col_104035, w_104036}, 2))}; invoke(t262663, NM(21), SITE(173694), t262664, uint32_t(1)); }); });
}
// function 166258
Value w19838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_104336 = num(c.fn->held_()[0]); const Value on13_104335 = c.fn->held_()[1]; const Value T4_104331 = c.fn->held_()[2];  Value p2_104338 = c[0]; 
(void)({ const Value t263627 = p2_104338; ({ const Value t263628[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17085), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263627, NM(126), SITE(174670), t263628, uint32_t(8)); }); });
(void)({ const Value t263629 = p2_104338; ({ const Value t263630[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t263631 = p2_104338; ({ const Value t263632[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17086)}), listed({Value(1.0), TX(17087)})}; invoke(t263631, NM(236), SITE(174671), t263632, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263629, NM(126), SITE(174672), t263630, uint32_t(8)); }); });
(void)({ const Value t263633 = p2_104338; ({ const Value t263634[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17088), Value(1.0), Value(0.0), Value(0.006)}; invoke(t263633, NM(126), SITE(174673), t263634, uint32_t(8)); }); });
(void)({ const Value t263635 = p2_104338; ({ const Value t263636[] = {TX(17089), Value(0.5), Value((-0.19)), Value(0.15), TX(17090)}; invoke(t263635, NM(122), SITE(174674), t263636, uint32_t(5)); }); });
(void)({ const Value t263637 = p2_104338; ({ const Value t263638[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16678), Value(0.0)}; invoke(t263637, NM(126), SITE(174675), t263638, uint32_t(6)); }); });
(void)({ const Value t263639 = p2_104338; ({ const Value t263640[] = {Value(0.5), Value(0.012), Value(0.016), TX(6992), G.INK17_5335, Value(0.006)}; invoke(t263639, NM(112), SITE(174676), t263640, uint32_t(6)); }); });
double W8_104339 = (0.92 / 4.0); double H6_104340 = (1.06 / 5.0);
{ double i_104348 = 0.0;
for (; ({ double t263642 = i_104348; (t263642 < G.weeksOf_5357); }); (i_104348 = (i_104348 + 1.0))) {
{
double a2_104349 = (0.04 + (Jmod(i_104348, 4.0) * W8_104339)); double b_104350 = ((-0.32) - (double(i32((i_104348 / 4.0)) | i32(0.0)) * H6_104340));
(void)({ const Value t263643 = p2_104338; ({ const Value t263644[] = {Value(a2_104349), Value((b_104350 - H6_104340)), Value(W8_104339), Value(H6_104340), Value(0.0), TX(17091), Value(0.0), Value(0.007)}; invoke(t263643, NM(126), SITE(174677), t263644, uint32_t(8)); }); });
if ((z_104336 > 70.0)) {
(void)({ const Value t263645 = p2_104338; ({ const Value t263646[] = {Value(toStr(Value((i_104348 + 1.0)))), Value((a2_104349 + (W8_104339 / 2.0))), Value(((b_104350 - (H6_104340 * 0.5)) - 0.036)), Value(0.1), TX(17092)}; invoke(t263645, NM(122), SITE(174678), t263646, uint32_t(5)); }); });
}
}
} }
{ Box* i_104351 = box(Value(0.0));
for (bool t263647 = false;; t263647 = true) { if (t263647) { i_104351 = box(i_104351->v); (i_104351->v = Value((num(i_104351->v) + 1.0)));
 } if (!({ Value t263648 = i_104351->v; less(t263648, Value(G.weeksOf_5357), 0); })) break;
{
Value u_104352 = ({ const Value t263649[] = {on13_104335, Value(({ double t263651 = G.RING2_5348; (t263651 + ({ Value t263650 = i_104351->v; (num(t263650) * G.STEP11_5349); })); })), Value(({ double t263654 = ({ double t263653 = G.RING2_5348; (t263653 + ({ Value t263652 = i_104351->v; (num(t263652) * G.STEP11_5349); })); }); (t263654 + (G.STEP11_5349 * 0.92)); }))}; call(G.st2_5339, undefined, t263649, uint32_t(3)); });
if (less(u_104352, Value(0.0), 2)) {
break;
}
double a2_104353 = (0.04 + ((Jmod(num(i_104351->v), 4.0) + 0.5) * W8_104339)); double b_104354 = ((-0.32) - ((double(i32((num(i_104351->v) / 4.0)) | i32(0.0)) + 0.5) * H6_104340)); Value q2_104355 = ({ const Value t263655[] = {Value(function(w19839, "", 1, {Value(reinterpret_cast<uint64_t>(i_104351), 0), Value(a2_104353), Value(b_104354)}, 2))}; call(G.curve4_5353, undefined, t263655, uint32_t(1)); });
Value tip3_104356 = ({ const Value t263656[] = {p2_104338, q2_104355, u_104352, TX(17093), Value(0.017)}; call(G.inked_5352, undefined, t263656, uint32_t(5)); });
if (less(u_104352, Value(1.0), 0)) {
(void)({ const Value t263657 = tip3_104356; set(self, NM(790), t263657, SITE(174679)); t263657; });
}
}
} }
double busy3_104341 = ({ Value t263664 = ({ const Value t263658[] = {on13_104335, Value((G.RING2_5348 - 0.5)), Value((G.RING2_5348 - 0.05))}; call(G.st2_5339, undefined, t263658, uint32_t(3)); }); (num(t263664) * (1.0 - num(({ const Value t263659[] = {on13_104335, Value((({ double t263661 = G.RING2_5348; (t263661 + ({ double t263660 = G.weeksOf_5357; (t263660 * G.STEP11_5349); })); }) + 0.1)), Value((({ double t263663 = G.RING2_5348; (t263663 + ({ double t263662 = G.weeksOf_5357; (t263662 * G.STEP11_5349); })); }) + 0.7))}; call(G.st2_5339, undefined, t263659, uint32_t(3)); })))); }); Value hang2_104342 = listed({Value((1.035 + (0.006 * std::sin((num(T4_104331) * 0.8))))), Value((-0.78))}); Value tip2_104343 = (truthy(({ const Value t263666 = ({ const bool t263665 = (busy3_104341 > 0.0); !t263665 ? Value(t263665) : get(self, NM(790), SITE(174681)); }); !truthy(t263666) ? t263666 : Value(less(on13_104335, Value(G.RING2_5348), 1)); })) ? get(self, NM(790), SITE(174680)) : listed({Value(0.15), Value((-0.42))})); Value A3_104344 = listed({({ const Value t263667[] = {element(hang2_104342, 0.0), element(tip2_104343, 0.0), Value(busy3_104341)}; call(G.mix35_5337, undefined, t263667, uint32_t(3)); }), ({ const Value t263668[] = {element(hang2_104342, 1.0), element(tip2_104343, 1.0), Value(busy3_104341)}; call(G.mix35_5337, undefined, t263668, uint32_t(3)); })}); double l_104345 = 0.3; Value rot_104346 = ({ const Value t263669[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_104331) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_104341)}; call(G.mix35_5337, undefined, t263669, uint32_t(3)); }); Value B12_104347 = listed({Value((num(element(A3_104344, 0.0)) - (std::cos(num(rot_104346)) * l_104345))), Value((num(element(A3_104344, 1.0)) - (std::sin(num(rot_104346)) * l_104345)))});
(void)({ const Value t263670 = TX(17094); set(get(p2_104338, NM(7), SITE(174682)), NM(158), t263670, SITE(174683)); t263670; });
(void)({ const double t263671 = 0.008; set(get(p2_104338, NM(7), SITE(174684)), NM(162), Value(t263671), SITE(174685)); t263671; });
(void)({ const Value t263672 = get(p2_104338, NM(7), SITE(174686)); invoke(t263672, NM(159), SITE(174687), nullptr, uint32_t(0)); });
(void)({ const Value t263673 = get(p2_104338, NM(7), SITE(174688)); ({ const Value t263674[] = {Value(0.99), Value(0.0)}; invoke(t263673, NM(166), SITE(174689), t263674, uint32_t(2)); }); });
(void)({ const Value t263675 = get(p2_104338, NM(7), SITE(174690)); ({ Arr* t263676 = array(3); t263676->push(Value(((num(add(Value(0.99), element(B12_104347, 0.0))) / 2.0) + (0.1 * busy3_104341)))); t263676->push(Value(((num(element(B12_104347, 1.0)) / 2.0) - (0.22 * busy3_104341)))); spread(t263676, B12_104347); const Value t263676r = invoke(t263675, NM(212), SITE(174691), t263676->a, uint32_t(t263676->n)); keep(t263676); t263676r; }); });
(void)({ const Value t263677 = get(p2_104338, NM(7), SITE(174692)); invoke(t263677, NM(163), SITE(174693), nullptr, uint32_t(0)); });
(void)({ const Value t263678 = p2_104338; ({ Arr* t263679 = array(3); spread(t263679, B12_104347); t263679->push(Value(function(w19840, "", 1, {Value(l_104345)}, 2))); t263679->push(rot_104346); const Value t263679r = invoke(t263678, NM(431), SITE(174694), t263679->a, uint32_t(t263679->n)); keep(t263679); t263679r; }); });
return undefined;
}
// function 166447
Value w19874(const Call& c) { (void)c;   const double w_104441 = num(c.fn->held_()[0]);  Value p_104480 = c[0]; 
(void)({ const Value t263971 = p_104480; ({ const Value t263972[] = {Value((((-w_104441) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17136), Value(0.0062)}; invoke(t263971, NM(216), SITE(174862), t263972, uint32_t(7)); }); });
(void)({ const Value t263973 = p_104480; ({ const Value t263974[] = {Value((((-w_104441) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17137), Value(0.004)}; invoke(t263973, NM(216), SITE(174863), t263974, uint32_t(7)); }); });
return undefined;
}
// function 166975
Value w19953(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_104746 = c[0]; 
return ({ const Value t264653 = self; ({ const Value t264654[] = {p2_104746, i_104745->v}; invoke(t264653, NM(816), SITE(175376), t264654, uint32_t(2)); }); });
}
// function 167898
Value w20080(const Call& c) { (void)c;     Value p2_105273 = c[0]; 
{ double i_105274 = 0.0;
for (; (i_105274 < 4.0); (i_105274 = (i_105274 + 1.0))) {
(void)({ const Value t265876 = p2_105273; ({ const Value t265877[] = {Value(0.0), Value(0.0), Value(function(w20081, "", 1, {}, 2)), Value((0.5 - (i_105274 * 0.28)))}; invoke(t265876, NM(431), SITE(175989), t265877, uint32_t(4)); }); });
} }
return undefined;
}
// back 168074
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p_105349 = c[0]; Value w_105350 = c[1]; Value h4_105351 = c[2]; 
return ({ const Value t266073[] = {p_105349, w_105350, h4_105351, made(SHAPE(2741), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5434, undefined, t266073, uint32_t(4)); });
}
// function 168242
Value w20134(const Call& c) { (void)c;     Value p2_105423 = c[0]; 
(void)({ const Value t266277 = p2_105423; ({ const Value t266278[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(825), {Value(1.0), Value(1.0)})}; invoke(t266277, NM(928), SITE(176154), t266278, uint32_t(5)); }); });
(void)({ const Value t266279 = p2_105423; ({ const Value t266280[] = {TX(17408), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266279, NM(122), SITE(176155), t266280, uint32_t(5)); }); });
return undefined;
}
// function 168276
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105439 = c[0]; 
(void)({ const Value t266343[] = {p2_105439, Value(0.3)}; call(G.boxstand_1504, undefined, t266343, uint32_t(2)); });
return undefined;
}
// function 168587
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105571 = c[0]; 
(void)({ const Value t266778 = p2_105571; ({ const Value t266779[] = {TX(17478), TX(17479), G.INK20_5408, Value(0.01)}; invoke(t266778, NM(217), SITE(176322), t266779, uint32_t(4)); }); });
(void)({ const Value t266780 = p2_105571; ({ const Value t266781[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4156), G.INK20_5408, Value(0.008)}; invoke(t266780, NM(126), SITE(176323), t266781, uint32_t(7)); }); });
(void)({ const Value t266782 = p2_105571; ({ const Value t266783[] = {Value(0.04), Value(0.06), Value(0.03), TX(4156), G.INK20_5408, Value(0.008)}; invoke(t266782, NM(112), SITE(176324), t266783, uint32_t(6)); }); });
return undefined;
}
// live 169333
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_105917 = c.fn->held_()[0];  Value p_105930 = c[0]; Value t_105931 = c[1]; Value q2_105932 = c[2]; 
if (truthy(kind3_105917)) {
{
double a2_105933 = 3.7;
(void)({ const Value t267534 = p_105930; ({ const Value t267535[] = {Value(a2_105933), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267534, NM(315), SITE(176756), t267535, uint32_t(4)); }); });
(void)({ const Value t267536[] = {p_105930, made(SHAPE(1039), {Value(59.0), Value(0.0)}), Value(a2_105933), Value(1.0)}; call(G.auto_5422, undefined, t267536, uint32_t(4)); });
(void)({ const Value t267537[] = {p_105930, Value(a2_105933), t_105931}; call(G.chalk_5499, undefined, t267537, uint32_t(3)); });
}
} else {
{
Value c2_105934 = ({ const Value t267538[] = {q2_105932, made(SHAPE(1058), {Value(59.0)}), get(p_105930, NM(135), SITE(176757))}; call(G.sheeted_5443, undefined, t267538, uint32_t(3)); });
(void)({ const Value t267539 = p_105930; ({ const Value t267540[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267539, NM(315), SITE(176758), t267540, uint32_t(4)); }); });
(void)({ const Value t267541 = get(p_105930, NM(7), SITE(176759)); invoke(t267541, NM(31), SITE(176760), nullptr, uint32_t(0)); });
(void)({ const Value t267542 = get(p_105930, NM(7), SITE(176761)); ({ const Value t267543[] = {Value(3.7), Value(0.0)}; invoke(t267542, NM(180), SITE(176762), t267543, uint32_t(2)); }); });
(void)({ const Value t267544 = get(p_105930, NM(7), SITE(176763)); ({ const Value t267545[] = {Value((1.0 / num(get(p_105930, NM(135), SITE(176764))))), Value(((-1.0) / num(get(p_105930, NM(135), SITE(176765)))))}; invoke(t267544, NM(155), SITE(176766), t267545, uint32_t(2)); }); });
(void)({ const Value t267546 = get(p_105930, NM(7), SITE(176767)); ({ const Value t267547[] = {c2_105934, Value(((-num(get(c2_105934, NM(27), SITE(176768)))) / 2.0)), Value(({ double t267548 = (-num(get(c2_105934, NM(40), SITE(176769)))); (t267548 + (0.06 * num(get(p_105930, NM(135), SITE(176770))))); }))}; invoke(t267546, NM(46), SITE(176771), t267547, uint32_t(3)); }); });
(void)({ const Value t267549 = get(p_105930, NM(7), SITE(176772)); invoke(t267549, NM(38), SITE(176773), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267550 = q2_105932; ({ const Value t267551[] = {p_105930, t_105931, TX(3159), Value(5.95), made(SHAPE(1284), {Value((-1.0)), TX(60)})}; invoke(t267550, NM(1971), SITE(176774), t267551, uint32_t(5)); }); });
return undefined;
}
// over 169863
Value w20380(const Call& c) { (void)c;     Value p_106139 = c[0]; 
return ({ const Value t268278 = p_106139; ({ const Value t268279[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268278, NM(314), SITE(177090), t268279, uint32_t(5)); }); });
}
// home 169966
Value w20400(const Call& c) { (void)c;      
return made(SHAPE(2764), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4401), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17776), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20401, "back", 4, {}, 2)), Value(function(w20404, "live", 3, {}, 2)), Value(function(w20406, "over", 1, {}, 2))});
}
// linenight 169992
Value w20407(const Call& c) { (void)c;     Value q2_106197 = c[0]; 
return made(SHAPE(1032), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(6947), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(17786), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(17787), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1760), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w20408, "back", 3, {q2_106197}, 2)), Value(function(w20409, "live", 3, {}, 2)), Value(function(w20410, "over", 3, {}, 2))});
}
// back 169998
Value w20408(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106197 = c.fn->held_()[0];  Value p_106198 = c[0]; Value w_106199 = c[1]; Value h4_106200 = c[2]; 
(void)({ const Value t268445[] = {p_106198, w_106199, h4_106200, ({ Obj* t268446 = object(3); copyInto(t268446, G.NIGHTFIELD_5505); t268446->put(NM(2295), Value(0.9)); t268446->put(NM(2296), Value(0.26)); Value{t268446}; })}; call(G.strip3_5500, undefined, t268445, uint32_t(4)); });
(void)({ const Value t268447[] = {p_106198, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1033), {Value(!truthy(({ Value t268449; t268449 = ({ const Value t268451 = ({ const Value t268450 = get(q2_106197, NM(302), SITE(177155)); if (t268450.none()) goto L268448; get(t268450, NM(181), SITE(177156)); }); if (t268451.none()) goto L268448; get(t268451, NM(74), SITE(177157)); }); L268448: t268449; })))})}; call(G.rail2_5476, undefined, t268447, uint32_t(5)); });
(void)({ const Value t268452[] = {p_106198, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268452, uint32_t(4)); });
for (Walk t268453(listed({Value(3.0), Value(3.22)})); t268453.next();) { Value a2_106201 = t268453.now();
(void)({ const Value t268454[] = {p_106198, a2_106201, Value(0.0), Value(0.0)}; call(G.hole4_5486, undefined, t268454, uint32_t(4)); });
}
return undefined;
}
// there 170078
Value w20421(const Call& c) { (void)c;      
return f6003(2.0);
}
// link 170367
Value w20457(const Call& c) { (void)c;     Value p_106342 = c[0]; Value w_106343 = c[1]; Value h4_106344 = c[2]; Value t268865 = c[3]; if (t268865.undef()) t268865 = TX(17833); Value c2_106345 = t268865; 
(void)({ const Value t268866 = c2_106345; set(get(p_106342, NM(7), SITE(177345)), NM(158), t268866, SITE(177346)); t268866; });
(void)({ Value t268870 = get(p_106342, NM(7), SITE(177348)); ({ const Value t268869 = ({ const Value t268867 = p_106342; ({ const Value t268868[] = {Value(0.006)}; invoke(t268867, NM(4), SITE(177347), t268868, uint32_t(1)); }); }); set(t268870, NM(162), t268869, SITE(177349)); t268869; }); });
(void)({ const Value t268871 = get(p_106342, NM(7), SITE(177350)); invoke(t268871, NM(159), SITE(177351), nullptr, uint32_t(0)); });
{ double a2_106346 = (-num(h4_106344));
for (; ({ double t268873 = a2_106346; less(Value(t268873), add(w_106343, h4_106344), 0); }); (void)(a2_106346 = (a2_106346 + 0.135))) {
{
(void)({ const Value t268874 = get(p_106342, NM(7), SITE(177352)); ({ const Value t268875[] = {Value(a2_106346), Value(0.0)}; invoke(t268874, NM(166), SITE(177353), t268875, uint32_t(2)); }); });
(void)({ const Value t268876 = get(p_106342, NM(7), SITE(177354)); ({ const Value t268877[] = {add(Value(a2_106346), h4_106344), h4_106344}; invoke(t268876, NM(165), SITE(177355), t268877, uint32_t(2)); }); });
(void)({ const Value t268878 = get(p_106342, NM(7), SITE(177356)); ({ const Value t268879[] = {add(Value(a2_106346), h4_106344), Value(0.0)}; invoke(t268878, NM(166), SITE(177357), t268879, uint32_t(2)); }); });
(void)({ const Value t268880 = get(p_106342, NM(7), SITE(177358)); ({ const Value t268881[] = {Value(a2_106346), h4_106344}; invoke(t268880, NM(165), SITE(177359), t268881, uint32_t(2)); }); });
}
} }
(void)({ const Value t268882 = get(p_106342, NM(7), SITE(177360)); invoke(t268882, NM(163), SITE(177361), nullptr, uint32_t(0)); });
return undefined;
}
// live 170567
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value p_106498 = c[0]; Value t_106499 = c[1]; Value q3_106500 = c[2]; 
if (less(({ Value t269233; t269233 = ({ const Value t269234 = get(q3_106500, NM(217), SITE(177517)); if (t269234.none()) goto L269232; get(t269234, NM(115), SITE(177518)); }); L269232: t269233; }), Value(20.0), 1)) {
{
(void)({ const Value t269235 = p_106498; ({ const Value t269236[] = {Value(0.8), Value(((num(get(q3_106500, NM(200), SITE(177519))) * 0.02) + 0.025)), Value(function(w20505, "", 1, {t_106499}, 2))}; invoke(t269235, NM(431), SITE(177520), t269236, uint32_t(3)); }); });
return undefined;
}
}
Value u_106501 = ({ const Value t269237[] = {q3_106500, t_106499, Value(0.6), Value(2.4)}; call(G.since_5511, undefined, t269237, uint32_t(4)); });
(void)({ double t269240 = (0.98 - (0.16 * num(u_106501))); double t269241 = ((num(get(q3_106500, NM(200), SITE(177521))) * 0.5) - 0.1); double t269242 = ((-0.12) + (0.02 * num(({ const Value t269238[] = {Value((num(t_106499) * 1.4))}; call(G.sin11_5466, undefined, t269238, uint32_t(1)); })))); f5991(p_106498, TX(205), Value(t269240), Value(t269241), Value(t269242), 1.0, ({ Obj* t269239 = object(2); copyInto(t269239, get(G.CUFF_5515, NM(1998), SITE(177522))); t269239->put(NM(114), Value((-1.0))); Value{t269239}; })); });
return undefined;
}
// live 170679
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value p_106569 = c[0]; Value t_106570 = c[1]; Value q3_106571 = c[2]; 
bool off3_106572 = equal(get(q3_106571, NM(917), SITE(177610)), TX(2950)); double b_106573 = (num(({ const Value t269434[] = {q3_106571, Value(1.3)}; call(G.pit2_5510, undefined, t269434, uint32_t(2)); })) - (off3_106572 ? 0.0 : 0.09));
(void)f5983(p_106569, TX(2953), 0.66, Value(b_106573), 1.3, made(SHAPE(2834), {t_106570, (off3_106572 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106572 ? Value(function(w20528, "", 2, {t_106570}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269435 = q3_106571; ({ const Value t269436[] = {TX(2953), t_106570}; invoke(t269435, NM(2281), SITE(177611), t269436, uint32_t(2)); }); }), (off3_106572 ? TX(2) : TX(2717)), Value((off3_106572 ? 1.0 : (-0.5))), TX(4645)}));
if (!off3_106572) {
(void)({ const Value t269437[] = {p_106569, Value(0.69), Value((b_106573 + 0.245)), Value(1.32), t_106570, Value(1.0)}; call(G.helmet2_5521, undefined, t269437, uint32_t(6)); });
}
(void)({ const Value t269438[] = {p_106569, t_106570, Value(1.7), get(q3_106571, NM(200), SITE(177612)), Value(40.0)}; call(G.drops_5485, undefined, t269438, uint32_t(5)); });
return undefined;
}
// what 170737
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106623 = c[0]; Value h4_106624 = c[1]; 
(void)({ const Value t269526 = p2_106623; ({ const Value t269527[] = {TX(17953), TX(17588), G.INK21_5463, Value(0.003)}; invoke(t269526, NM(217), SITE(177654), t269527, uint32_t(4)); }); });
{ double i_106625 = 0.0;
for (; (i_106625 < 4.0); (i_106625 = (i_106625 + 1.0))) {
(void)({ const Value t269529 = p2_106623; ({ const Value t269530[] = {listed({listed({Value((0.12 + (i_106625 * 0.01))), Value(((-0.58) + (i_106625 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106625 * 0.06)))})}), TX(17954), Value(0.004)}; invoke(t269529, NM(183), SITE(177655), t269530, uint32_t(3)); }); });
} }
(void)({ const Value t269531 = p2_106623; ({ const Value t269532[] = {listed({listed({add(element(h4_106624, 0.0), Value(0.02)), Value((num(element(h4_106624, 1.0)) - 0.06))}), listed({add(element(h4_106624, 0.0), Value(0.24)), add(element(h4_106624, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269531, NM(255), SITE(177656), t269532, uint32_t(3)); }); });
(void)({ const Value t269533 = p2_106623; ({ const Value t269534[] = {listed({listed({add(element(h4_106624, 0.0), Value(0.06)), add(element(h4_106624, 1.0), Value(0.08))}), listed({add(element(h4_106624, 0.0), Value(0.28)), Value((num(element(h4_106624, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269533, NM(255), SITE(177657), t269534, uint32_t(3)); }); });
return undefined;
}
// function 170774
Value w20550(const Call& c) { Globals& G = *now_; (void)c;     Value p_106640 = c[0]; Value w_106641 = c[1]; Value h4_106642 = c[2]; 
(void)({ const Value t269572[] = {p_106640, w_106641, h4_106642, made(SHAPE(2826), {Value(0.4), listed({TX(17957), TX(17958)}), listed({TX(17959), TX(17960)}), TX(17961), TX(17962)})}; call(G.FAR13_5514, undefined, t269572, uint32_t(4)); });
(void)({ const Value t269573 = p_106640; ({ const Value t269574[] = {Value(0.98), Value(((num(h4_106642) * 0.4) - 0.02)), Value(function(w20551, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t269573, NM(431), SITE(177679), t269574, uint32_t(5)); }); });
(void)({ const Value t269575[] = {p_106640, Value((-0.1)), Value((num(h4_106642) - 0.06)), Value(1.1), Value((num(h4_106642) - 0.12)), Value(0.06)}; call(G.bunting_5484, undefined, t269575, uint32_t(6)); });
(void)({ const Value t269576[] = {p_106640, Value(1.1), Value((num(h4_106642) - 0.12)), Value(2.2), Value((num(h4_106642) - 0.04)), Value(0.06)}; call(G.bunting_5484, undefined, t269576, uint32_t(6)); });
return undefined;
}
// function 172111
Value w20796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107246 = c[0]; 
return glue({TX(18208), Value((num(({ const Value t271719 = get(self, NM(74), SITE(179624)); ({ const Value t271720[] = {c2_107246}; invoke(t271719, NM(2), SITE(179625), t271720, uint32_t(1)); }); })) - 1.0)), TX(13916), (truthy(get(c2_107246, NM(852), SITE(179626))) ? TX(13917) : TX(2)), TX(13923), ({ const Value t271721[] = {get(c2_107246, NM(1948), SITE(179627))}; call(G.h3_5539, undefined, t271721, uint32_t(1)); }), (truthy(({ const Value t271723[] = {c2_107246}; call(G.sum4_5542, undefined, t271723, uint32_t(1)); })) ? glue({TX(18181), ({ const Value t271722[] = {c2_107246}; call(G.sum4_5542, undefined, t271722, uint32_t(1)); }), TX(4794)}) : TX(2)), TX(18082), ({ const Value t271724[] = {({ const Value t271725 = get(c2_107246, NM(852), SITE(179628)); truthy(t271725) ? t271725 : get(c2_107246, NM(476), SITE(179629)); })}; call(G.h3_5539, undefined, t271724, uint32_t(1)); }), TX(13909)});
}
// function 172115
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107250 = c[0]; 
return glue({TX(18211), get(c2_107250, NM(49), SITE(179634)), TX(18212), ({ const Value t271727[] = {({ const Value t271728[] = {get(c2_107250, NM(110), SITE(179635))}; call(G.ours2_4619, undefined, t271728, uint32_t(1)); })}; call(G.h3_5539, undefined, t271727, uint32_t(1)); }), TX(4834)});
}
// $ 172382
Value w20911(const Call& c) { (void)c;     Value q2_107490 = c[0]; 
return ({ const Value t272474 = global(NM(5), SITE(180348)); ({ const Value t272475[] = {q2_107490}; invoke(t272474, NM(2366), SITE(180349), t272475, uint32_t(1)); }); });
}
// setHand 173452
Value w21008(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5670 = true);
(void)(G.heldIn_5687 = get(get(G.host3_5560, NM(937), SITE(181072)), NM(35), SITE(181073)));
(void)({ const Value t273201[] = {Value(true)}; call(G.hand6_5671, undefined, t273201, uint32_t(1)); });
(void)({ const Value t273202[] = {glue({call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18465)}), TX(2), Value(1800.0)}; call(G.say3_6970, undefined, t273202, uint32_t(3)); });
return undefined;
}
// parks 173470
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107631 = c[0]; 
if (truthy(({ const Value t273209 = ({ const bool t273208 = ((G.pulled_5672 && !G.handSelf_5670) && ((num(now4_107631) - num(G.handAt_5668)) > 1000.0)); !t273208 ? Value(t273208) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }); !truthy(t273209) ? t273209 : Value(less(get(G.S36_5579, NM(1860), SITE(181078)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
bool b_107632 = less(get(G.S36_5579, NM(535), SITE(181079)), Value(0.15), 1);
if (truthy(({ const bool t273211 = (b_107632 && !G.brakeOn_5674); !t273211 ? Value(t273211) : ({ const Value t273210 = call(G.stands4_5679, undefined, nullptr, uint32_t(0)); truthy(t273210) ? t273210 : call(G.creeps_5680, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107631) - num(G.brakeAt_5675)) < 420.0)) {
{
(void)(G.brakeAt_5675 = Value(0.0));
if (truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273212[] = {Value(false)}; call(G.hand6_5671, undefined, t273212, uint32_t(1)); });
(void)({ const Value t273213[] = {add(call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18466)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273213, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5675 = now4_107631);
}
}
}
(void)(G.brakeOn_5674 = b_107632);
if (truthy(({ const bool t273214 = ((!G.rollSaid_5677 && equal(get(G.S36_5579, NM(1017), SITE(181080)), TX(2780))) && !G.shut2_5594); !t273214 ? Value(t273214) : get(G.S36_5579, NM(2333), SITE(181081)); }))) {
{
double k_107633 = std::fabs(num(({ const Value t273215 = get(get(G.host3_5560, NM(937), SITE(181082)), NM(1824), SITE(181083)); truthy(t273215) ? t273215 : Value(0.0); })));
if ((b_107632 && (k_107633 < 0.5))) {
(void)(G.stoodAt_5676 = now4_107631);
} else {
if (((((((!b_107632 && !truthy(G.handOn_5667)) && less(get(G.S36_5579, NM(1860), SITE(181084)), Value(0.05), 0)) && (k_107633 > 1.0)) && (k_107633 < 6.0)) && ((num(now4_107631) - num(G.stoodAt_5676)) < 4000.0)) && !truthy(({ const Value t273218 = get(get(G.host3_5560, NM(937), SITE(181085)), NM(35), SITE(181086)); !truthy(t273218) ? t273218 : Value((({ Value t273217 = ({ const Value t273216 = get(get(G.host3_5560, NM(937), SITE(181087)), NM(1400), SITE(181088)); truthy(t273216) ? t273216 : Value(0.0); }); (num(t273217) * num(get(get(G.host3_5560, NM(937), SITE(181089)), NM(35), SITE(181090)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5677 = true);
(void)(G.toldAt_5678 = now4_107631);
(void)({ const Value t273219[] = {TX(18467), TX(18468), Value(3200.0)}; call(G.say3_6970, undefined, t273219, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 173835
Value w21088(const Call& c) { (void)c;   const Value e_107682 = c.fn->held_()[0];   
return ({ const Value t273527 = get(e_107682, NM(18), SITE(181357)); ({ const Value t273528[] = {TX(3165)}; invoke(t273527, NM(2372), SITE(181358), t273528, uint32_t(1)); }); });
}
// cycBox 173934
Value w21096(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(1017), SITE(181434)), TX(38)) ? f6055(TX(51), Value((equal(call(G.boxNow_5651, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5579, NM(2323), SITE(181430)), NM(82), SITE(181431)), Value(0.0)) && less(get(get(G.S36_5579, NM(2323), SITE(181432)), NM(1370), SITE(181433)), Value(2.0), 0)) ? f6055(TX(1442), add(get(get(G.S36_5579, NM(2323), SITE(181426)), NM(1370), SITE(181427)), Value(1.0))) : ({ ({ const bool t273574 = equal(get(get(G.S36_5579, NM(2323), SITE(181428)), NM(82), SITE(181429)), Value(2.0)); !t273574 ? Value(t273574) : f6055(TX(1442), Value(0.0)); }); (({ const Value t273575[] = {TX(51), Value(3.0)}; call(G.flip3_5759, undefined, t273575, uint32_t(2)); })); })));
}
// venue 174711
Value w21259(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5824;
}
// site 174711
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(1743), SITE(182257));
}
// function 174860
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5758, undefined, nullptr, uint32_t(0));
}
// function 174889
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(182415)), TX(2780)) ? f6070() : ({ const Value t274673 = G.host3_5560; ({ const Value t274674[] = {TX(18495)}; invoke(t274673, NM(2313), SITE(182414), t274674, uint32_t(1)); }); }));
}
// spoken 174957
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107936 = c[0]; 
for (Walk t274728(G.KEYS3_5851); t274728.next();) { const Value t274729 = listOf(t274728.now()); Value q2_107937 = element(t274729, 0.0); Value a2_107938 = element(t274729, 1.0); Value w_107939 = element(t274729, 2.0); Value t274730 = element(t274729, 3.0); if (t274730.undef()) t274730 = TX(2); Value z_107940 = t274730;
if (truthy(({ const Value t274731 = q2_107937; ({ const Value t274732[] = {s2_107936}; invoke(t274731, NM(210), SITE(182458), t274732, uint32_t(1)); }); }))) {
{
Value n3_107941 = ({ const Value t274733 = G.pad2_5848; ({ const Value t274734[] = {element(({ const Value t274735[] = {element(get(G.pad2_5848, NM(16), SITE(182459)), a2_107938)}; call(G.codes_4546, undefined, t274735, uint32_t(1)); }), 0.0)}; invoke(t274733, NM(64), SITE(182460), t274734, uint32_t(1)); }); });
return (truthy(n3_107941) ? ({ const Value t274736 = s2_107936; ({ const Value t274737[] = {q2_107937, add(add(w_107939, n3_107941), z_107940)}; invoke(t274736, NM(1534), SITE(182461), t274737, uint32_t(2)); }); }) : s2_107936);
}
}
}
return s2_107936;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)w95, "leafwork.js:28 function"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)f167, "form.js:49 lit2"},
{(const void*)f209, "germanyview.js:120 x"},
{(const void*)w356, "road.js:155 function"},
{(const void*)f403, "road.js:53 headingAt"},
{(const void*)w437, "road.js:208 function"},
{(const void*)f525, "figure.js:147 foot8"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)w731, "wildkin.js:117 function"},
{(const void*)f763, "stationroom.js:14 near13"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)f798, "roadstop.js:16 far7"}, {(const void*)w798, "roadstop.js:16 far7"},
{(const void*)w938, "stationlocal.js:70 function"},
{(const void*)g1025, "stationlocal.js:124 function"}, {(const void*)w1025, "stationlocal.js:124 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)g1092, "stationlocal.js:171 function"}, {(const void*)w1092, "stationlocal.js:171 function"},
{(const void*)w1172, "stationwild.js:44 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)g1302, "stationrest.js:66 function"}, {(const void*)w1302, "stationrest.js:66 function"},
{(const void*)g1317, "stationrest.js:74 function"}, {(const void*)w1317, "stationrest.js:74 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)f1580, "carart.js:1208 by3"},
{(const void*)w1776, "shopwrecks.js:31 function"},
{(const void*)f1838, "roadpaint.js:16 near13"}, {(const void*)w1838, "roadpaint.js:16 near13"},
{(const void*)w1907, "roadpaint.js:81 function"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)w2044, "roadview.js:419 function"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)f2506, "nevadaland.js:131 r"}, {(const void*)w2506, "nevadaland.js:131 r"},
{(const void*)f2610, "africalittles.js:16 woman"},
{(const void*)f2672, "stalls.js:40 heap3"},
{(const void*)w2693, "africamarket.js:68 function"},
{(const void*)f2718, "asiaview.js:109 r"}, {(const void*)w2718, "asiaview.js:109 r"},
{(const void*)f2860, "africaplaces.js:90 pick7"},
{(const void*)f2892, "floridaview.js:78 r"},
{(const void*)f2986, "floridacity.js:12 tower4"},
{(const void*)f3041, "mooncity.js:28 put"},
{(const void*)f3049, "mooncity.js:38 r"},
{(const void*)w3111, "mooncity.js:111 function"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3274, "moonlockview.js:75 frame2"},
{(const void*)w3396, "japankit.js:160 function"},
{(const void*)f3437, "japantokyo.js:72 half5"},
{(const void*)f3475, "japantokyo.js:142 r"},
{(const void*)w3487, "japantokyo.js:164 function"},
{(const void*)f3621, "japanplaces.js:91 steephouse"},
{(const void*)w3937, "form3.js:68 function"},
{(const void*)w3969, "form3.js:140 function"},
{(const void*)f4079, "houses.js:26 afar"},
{(const void*)f4088, "houses.js:34 deep4"},
{(const void*)f4188, "meet.js:17 own8"},
{(const void*)f4241, "lines.js:17 pt"},
{(const void*)f4273, "cliffs.js:5 cliffs"},
{(const void*)f4281, "cliffs.js:15 Y"},
{(const void*)w4305, "wetland.js:17 function"},
{(const void*)f4329, "skin.js:18 sy"},
{(const void*)w4342, "skin.js:26 function"},
{(const void*)w4359, "solid.js:8 wing"},
{(const void*)w4716, "crash.js:128 sheet7"},
{(const void*)w4753, "order.js:13 function"},
{(const void*)w4763, "ground.js:29 function"},
{(const void*)f4829, "builder.js:90 put7"},
{(const void*)f4830, "builder.js:101 door4"}, {(const void*)w4830, "builder.js:101 door4"},
{(const void*)f5058, "career.js:470 sponsorTick"},
{(const void*)f5060, "career.js:480 leftovers"},
{(const void*)f5127, "career.js:795 crash"},
{(const void*)w5128, "career.js:799 function"},
{(const void*)w5163, "career.js:886 south"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)f5443, "shopdrive.js:34 at14"},
{(const void*)w5497, "shophome.js:55 function"},
{(const void*)f5551, "shophome.js:124 act4"}, {(const void*)w5551, "shophome.js:124 act4"},
{(const void*)f5692, "shopshed.js:267 caught"}, {(const void*)w5692, "shopshed.js:267 caught"},
{(const void*)f5703, "shopshed.js:275 ditched"}, {(const void*)w5703, "shopshed.js:275 ditched"},
{(const void*)w5854, "shopacts.js:174 function"},
{(const void*)w5869, "shopvoice.js:19 function"},
{(const void*)w5921, "shopdeal.js:115 function"},
{(const void*)w5950, "shopbig.js:41 at"},
{(const void*)w6014, "main.js:50 function"},
{(const void*)w6047, "main.js:212 function"},
{(const void*)w6157, "draw.js:87 at"},
{(const void*)w6217, "draw.js:212 clear"},
{(const void*)w6382, "dials2.js:329 function"},
{(const void*)w6483, "dials.js:86 function"},
{(const void*)w6548, "dials.js:186 live"},
{(const void*)w6599, "dials.js:316 back"},
{(const void*)w6614, "dials.js:351 live"},
{(const void*)w6770, "clocks.js:27 V"},
{(const void*)w6855, "clocks.js:267 tint"},
{(const void*)w6884, "report.js:6 now"},
{(const void*)w7229, "germanydom.js:7 bank"},
{(const void*)f7236, "germanydom.js:20 on13"},
{(const void*)w7361, "alpsview.js:135 football"},
{(const void*)w7393, "window.js:6 kindOf"},
{(const void*)w7480, "germanysights.js:180 function"},
{(const void*)f7504, "germanyland.js:37 tr"},
{(const void*)w7595, "germanylittles.js:10 bed"},
{(const void*)w7644, "germanylittles.js:99 combine"},
{(const void*)w7770, "roadfast.js:10 fresh"},
{(const void*)w7891, "roadroom.js:38 function"},
{(const void*)w7904, "roadroom.js:64 alone"},
{(const void*)w7918, "roadhand.js:17 wrong"},
{(const void*)w7972, "traffic.js:17 constructor"},
{(const void*)w8150, "figure.js:127 gunup"},
{(const void*)w8181, "fauna.js:114 function"},
{(const void*)f8261, "roadside.js:85 h4"},
{(const void*)w8318, "stationroom.js:26 spot"},
{(const void*)w8326, "stationroom.js:42 scare"},
{(const void*)w8368, "roadstop.js:124 park"},
{(const void*)w8372, "roadstop.js:127 function"},
{(const void*)w8401, "roadstop.js:184 function"},
{(const void*)g8418, "stationlocal.js:7 function"}, {(const void*)w8418, "stationlocal.js:7 function"},
{(const void*)w8721, "stationlife.js:212 function"},
{(const void*)w8767, "stationlife.js:259 bowl"},
{(const void*)w8880, "carlines.js:69 lineTo"},
{(const void*)w8996, "carart.js:1336 function"},
{(const void*)w9082, "shopthings.js:1 turbo"},
{(const void*)w9110, "roadage.js:59 h4"},
{(const void*)w9155, "roadage.js:119 function"},
{(const void*)w9429, "weatherview.js:56 dress"},
{(const void*)w9502, "shopthings.js:34 t"},
{(const void*)w9543, "shopthings.js:106 pizza"},
{(const void*)w9593, "shopwrecks.js:8 bolts"},
{(const void*)w9607, "shopwrecks.js:71 warbird"},
{(const void*)w9725, "stills.js:15 constructor"},
{(const void*)w9792, "roadview.js:144 poly"},
{(const void*)w9805, "alpssights.js:12 palm"},
{(const void*)w9832, "alpssights.js:55 palewall"},
{(const void*)f9856, "alpssights.js:92 way3"},
{(const void*)w10037, "alpslittles.js:62 summitcross"},
{(const void*)w10052, "alps.js:4 cold"},
{(const void*)w10058, "alps.js:15 firs"},
{(const void*)w10083, "tow.js:7 ready5"},
{(const void*)w10095, "nevadaview.js:14 box"},
{(const void*)w10279, "nevadaland.js:31 aspen"},
{(const void*)f10369, "lap.js:14 rise"},
{(const void*)w10395, "nevadasights.js:29 function"},
{(const void*)w10502, "nevadasights.js:155 haybarn"},
{(const void*)w10549, "nevadalittles.js:40 sunkcar"},
{(const void*)w10602, "nevadalittles.js:111 elk"},
{(const void*)w10624, "nevadalittles.js:134 function"},
{(const void*)w10698, "nevadacity.js:56 canalpalace"},
{(const void*)w10730, "nevadacity.js:144 function"},
{(const void*)w10773, "africaplants.js:20 palm2"},
{(const void*)w10780, "africaplants.js:25 reed"},
{(const void*)w10898, "africalittles.js:68 goats"},
{(const void*)w10909, "africalittles.js:76 function"},
{(const void*)w10950, "africaview.js:20 function"},
{(const void*)w11020, "africaview.js:155 look2"},
{(const void*)w11076, "africamarket.js:15 function"},
{(const void*)w11101, "africamarket.js:33 function"},
{(const void*)f11138, "asiaview.js:11 X"}, {(const void*)w11138, "asiaview.js:11 X"},
{(const void*)w11144, "asiaview.js:16 disc"},
{(const void*)w11193, "asiaview.js:188 function"},
{(const void*)w11275, "asiaview.js:350 monkeys"},
{(const void*)w11281, "asiaview.js:362 fishdry"},
{(const void*)w11307, "asiaplaces.js:9 region"},
{(const void*)w11610, "asiabazaar.js:8 seller2"},
{(const void*)w11714, "asia.js:81 species"},
{(const void*)w11754, "floridaview.js:31 liveoak"},
{(const void*)w11762, "floridaview.js:48 function"},
{(const void*)f11774, "floridaview.js:138 col"},
{(const void*)w11793, "floridaview.js:167 cinema"},
{(const void*)w11797, "floridaview.js:171 marina"},
{(const void*)w11838, "floridaview.js:222 lounger"},
{(const void*)w11876, "floridaview.js:261 mailbox"},
{(const void*)w11877, "floridaview.js:262 evac"},
{(const void*)w11911, "floridaview.js:350 function"},
{(const void*)w11927, "floridaplaces.js:9 day13"},
{(const void*)f12004, "floridaplaces.js:197 edge5"},
{(const void*)w12100, "floridaplaces.js:294 peanuts"},
{(const void*)w12118, "floridacity.js:25 r"},
{(const void*)w12139, "florida.js:5 fair3"},
{(const void*)w12221, "moonplace.js:11 function"},
{(const void*)w12223, "moonplace.js:12 function"},
{(const void*)w12230, "moonplace.js:27 domeAt"},
{(const void*)w12306, "moontown.js:16 function"},
{(const void*)w12362, "moontown.js:89 chess"},
{(const void*)w12365, "moontown.js:92 painter"},
{(const void*)w12366, "moontown.js:94 lawn"},
{(const void*)w12543, "moonsights.js:46 watchers"},
{(const void*)w12612, "dreamview.js:107 function"},
{(const void*)w12657, "dreamview.js:188 iceblock"},
{(const void*)w12848, "japanplaces.js:18 grove"},
{(const void*)w12849, "japanplaces.js:20 shinkansen"},
{(const void*)w12867, "japanplaces.js:37 function"},
{(const void*)w12887, "japanplaces.js:56 onsenhotel"},
{(const void*)f12939, "japanlittles.js:18 rgbOf"},
{(const void*)w12948, "japanlittles.js:27 stand4"},
{(const void*)f12990, "japanlittles.js:79 one8"}, {(const void*)w12990, "japanlittles.js:79 one8"},
{(const void*)w13017, "japanlittles.js:104 buskers"},
{(const void*)w13040, "japanlittles.js:127 deckbox"},
{(const void*)w13105, "japan.js:13 high3"},
{(const void*)f13225, "rails.js:19 wet7"},
{(const void*)f13253, "rails.js:74 pt"},
{(const void*)w13264, "portal.js:6 mixc6"},
{(const void*)w13357, "sites.js:118 steps"},
{(const void*)w13377, "sites.js:141 tyres"},
{(const void*)w13395, "sites.js:155 rope2"},
{(const void*)w13460, "stop.js:7 bay3"},
{(const void*)w13478, "close.js:4 sheet3"},
{(const void*)w13532, "moon.js:36 zed"},
{(const void*)w13560, "moon.js:68 bore"},
{(const void*)w13941, "scene.js:30 drop"},
{(const void*)w13955, "scene.js:50 lowOf"},
{(const void*)w14023, "scene.js:118 function"},
{(const void*)w14028, "scene.js:121 function"},
{(const void*)f14044, "scene.js:134 open11"},
{(const void*)w14095, "scene.js:179 function"},
{(const void*)w14104, "scene.js:182 function"},
{(const void*)w14183, "scene.js:293 terrace"},
{(const void*)f14209, "scene.js:326 shade8"},
{(const void*)w14296, "solid.js:4 function"},
{(const void*)w14363, "traffic.js:135 lid"},
{(const void*)w14446, "traffic.js:283 face"},
{(const void*)w14596, "traffic.js:543 bars2"},
{(const void*)w14676, "traffic.js:666 lid"},
{(const void*)w14807, "young.js:40 redTurn"},
{(const void*)w14817, "young.js:134 draw"},
{(const void*)w14967, "icons.js:15 side4"},
{(const void*)w15073, "cars3.js:261 dash"},
{(const void*)w15100, "cars2.js:60 bonnet"},
{(const void*)w15114, "cars2.js:180 function"},
{(const void*)w15119, "cars2.js:204 draw"},
{(const void*)w15203, "hoods.js:59 draw"},
{(const void*)w15205, "hoods.js:62 draw"},
{(const void*)w15330, "maker.js:31 function"},
{(const void*)w15419, "moonview.js:51 function"},
{(const void*)w15515, "fall.js:10 draw"},
{(const void*)w15536, "rear.js:35 sides"},
{(const void*)w15599, "view.js:73 function"},
{(const void*)w15628, "view.js:125 body"},
{(const void*)w15754, "icons.js:40 before"},
{(const void*)w15772, "cars2.js:15 door"},
{(const void*)w15805, "cab.js:28 constructor"},
{(const void*)w15812, "cab.js:44 tone"},
{(const void*)w15898, "scene.js:133 dust"},
{(const void*)f16028, "scene.js:601 thick"},
{(const void*)w16182, "strip.js:86 function"},
{(const void*)w16185, "strip.js:95 bulbs"},
{(const void*)w16342, "crowd.js:195 chatter"},
{(const void*)w16355, "crowd.js:227 function"},
{(const void*)w16359, "crowd.js:230 function"},
{(const void*)w16451, "surroundlife.js:48 function"},
{(const void*)w16582, "surroundlife.js:186 function"},
{(const void*)w16615, "surroundlife.js:209 function"},
{(const void*)w16623, "surroundlife.js:210 function"},
{(const void*)w16791, "surround.js:186 year"},
{(const void*)w16898, "station.js:100 function"},
{(const void*)w16907, "station.js:127 function"},
{(const void*)w17000, "announcer.js:21 constructor"},
{(const void*)w17047, "announcer.js:70 function"},
{(const void*)w17063, "announcer.js:82 function"},
{(const void*)w17129, "stage.js:58 boots"},
{(const void*)w17173, "stage.js:148 function"},
{(const void*)w17360, "tour.js:26 function"},
{(const void*)w17368, "tour.js:41 open"},
{(const void*)w17388, "tour.js:68 steer"},
{(const void*)w17467, "tilt.js:17 step"},
{(const void*)w17485, "pad.js:23 clamp27"},
{(const void*)w17585, "story.js:109 log"},
{(const void*)w17774, "story.js:435 only"},
{(const void*)w17796, "story.js:483 function"},
{(const void*)w17868, "career.js:170 his"},
{(const void*)w17909, "career.js:243 basis"},
{(const void*)w17943, "career.js:313 learn"},
{(const void*)w17952, "career.js:319 function"},
{(const void*)w18069, "career.js:501 b"},
{(const void*)w18082, "career.js:530 show3"},
{(const void*)w18088, "career.js:546 cash"},
{(const void*)w18098, "career.js:553 function"},
{(const void*)w18229, "career.js:819 nth"},
{(const void*)w18253, "career.js:920 function"},
{(const void*)w18264, "career.js:957 function"},
{(const void*)w18513, "shoprudy.js:68 function"},
{(const void*)w18695, "shopollie.js:87 mixc14"},
{(const void*)w18755, "shopollie.js:151 function"},
{(const void*)w18794, "shopollie.js:186 function"},
{(const void*)w18811, "shophome.js:1 DIM"},
{(const void*)w18959, "shophome.js:96 function"},
{(const void*)w18965, "shophome.js:99 function"},
{(const void*)w18983, "shophome.js:130 function"},
{(const void*)w19026, "shophome.js:146 function"},
{(const void*)w19035, "shopshed.js:5 lift"},
{(const void*)w19037, "shopshed.js:5 things"},
{(const void*)f19164, "shoppaint.js:22 z"},
{(const void*)w19219, "shoplife.js:23 function"},
{(const void*)w19264, "shoplife.js:36 function"},
{(const void*)w19327, "shoplife.js:68 wetOf"},
{(const void*)w19421, "shop.js:33 function"},
{(const void*)w19431, "shop.js:48 function"},
{(const void*)w19454, "shop.js:64 due2"},
{(const void*)w19602, "shopdeal.js:104 function"},
{(const void*)w19780, "firstevening.js:32 hand3"},
{(const void*)w19838, "firstevening.js:148 function"},
{(const void*)w19874, "firstevening.js:181 function"},
{(const void*)w19953, "tin.js:115 function"},
{(const void*)w20080, "weekcard.js:112 function"},
{(const void*)w20106, "weekcard.js:128 back"},
{(const void*)w20134, "weekcard.js:146 function"},
{(const void*)w20143, "weekcard.js:150 function"},
{(const void*)w20194, "weekcard.js:186 function"},
{(const void*)w20290, "storyart.js:69 live"},
{(const void*)w20380, "storyart.js:120 over"},
{(const void*)w20400, "storyart.js:131 home"},
{(const void*)w20407, "storyart.js:132 linenight"},
{(const void*)w20408, "storyart.js:132 back"},
{(const void*)w20421, "storyart.js:137 there"},
{(const void*)w20457, "storyart.js:164 link"},
{(const void*)w20504, "storyart.js:187 live"},
{(const void*)w20527, "storyart.js:194 live"},
{(const void*)w20543, "storyart.js:198 what"},
{(const void*)w20550, "storyart.js:202 function"},
{(const void*)w20796, "careerview.js:176 function"},
{(const void*)w20800, "careerview.js:180 function"},
{(const void*)w20911, "main.js:14 $"},
{(const void*)w21008, "main.js:260 setHand"},
{(const void*)w21011, "main.js:262 parks"},
{(const void*)w21088, "main.js:304 function"},
{(const void*)w21096, "main.js:322 cycBox"},
{(const void*)w21259, "main.js:477 venue"},
{(const void*)w21260, "main.js:477 site"},
{(const void*)w21307, "main.js:500 function"},
{(const void*)w21331, "main.js:502 function"},
{(const void*)w21346, "main.js:512 spoken"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
