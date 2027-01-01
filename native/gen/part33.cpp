#include "game.hpp"
// function 9153
Value w22(const Call& c) { (void)c;   const Value cx_8664 = c.fn->held_()[0]; const Value cy_8665 = c.fn->held_()[1]; Box* y02_8649 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8645 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8667 = element(t382, 0.0); Value y_8668 = element(t382, 1.0); 
{ double q2_8669 = 1.0;
for (; (q2_8669 > 0.3); (void)(q2_8669 = (q2_8669 - 0.22))) {
{
Value u_8670 = add(cx_8664, Value(({ double t384 = (num(x_8667) - num(cx_8664)); (t384 * q2_8669); }))); Value v_8671 = add(cy_8665, Value(({ double t385 = (num(y_8668) - num(cy_8665)); (t385 * q2_8669); })));
if (truthy(f18(u_8670, v_8671, y02_8649, leafy_8645))) {
return listed({u_8670, v_8671});
}
}
} }
return listed({cx_8664, cy_8665});
}
// S44 15398
double f143(double v_9547, double s2_9542) { 
return (v_9547 * s2_9542);
}
// at19 19907
Value f207(double a2_10107, double e_10108, double b_10109, Value up6_10104, Value c2_10098, Value r4_10099, Value ax2_10105) { Globals& G = *now_; 
Value o_10110 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10104, Value(std::cos(a2_10107))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10107))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10098, o_10110, add(r4_10099, Value((1.5 * std::cos(b_10109))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10105, Value((1.5 * std::sin(b_10109)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10110, Value(std::cos(b_10109))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10105, Value(std::sin(b_10109))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// edge7 23558
Value f254(Value s2_10460, double g_10461, Value r0_10433, Value r12_10434) { 
return listed({f253(s2_10460, r0_10433, ({ Value t3519 = get(s2_10460, NM(335), SITE(1814)); add(t3519, Value((g_10461 * num(get(s2_10460, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10434) * num(r12_10434)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10460, NM(245), SITE(1816)); add(t3520, Value((g_10461 * num(get(s2_10460, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10460, Value(t3523), ({ Value t3522 = get(s2_10460, NM(245), SITE(1818)); add(t3522, Value((g_10461 * num(get(s2_10460, NM(334), SITE(1819)))))); })); })});
}
// function 39201
Value w432(const Call& c) { (void)c;   const Value sh4_11617 = c.fn->held_()[0];  Value u_11619 = c[0]; 
double w_11620 = 0.016;
double y_11621 = Jmax(0.012, num(u_11619));
{ double i_11622 = 0.0;
for (; ({ double t6387 = i_11622; less(Value(t6387), lengthOf(sh4_11617, SITE(3990)), 0); }); (i_11622 = (i_11622 + 1.0))) {
{
const Value t6388 = listOf(element(sh4_11617, i_11622)); Value a2_11623 = element(t6388, 0.0); Value b_11624 = element(t6388, 1.0); const Value t6390 = listOf(element(sh4_11617, ({ double t6389 = (i_11622 + 1.0); Jmod(t6389, num(lengthOf(sh4_11617, SITE(3991)))); }))); Value p_11625 = element(t6390, 0.0); Value q2_11626 = element(t6390, 1.0);
if (({ bool t6391 = less(b_11624, Value(y_11621), 2); (t6391 == less(q2_11626, Value(y_11621), 2)); })) {
continue;
}
(void)(w_11620 = ({ double t6394 = w_11620; Jmax(t6394, std::fabs(num(add(a2_11623, Value(({ double t6393 = ({ double t6392 = (num(p_11625) - num(a2_11623)); (t6392 * (y_11621 - num(b_11624))); }); (t6393 / (num(q2_11626) - num(b_11624))); })))))); }));
}
} }
return Value(w_11620);
}
// function 41447
Value w565(const Call& c) { (void)c;   const double mid6_12663 = num(c.fn->held_()[0]); const double o_12664 = num(c.fn->held_()[1]); const double b_12665 = num(c.fn->held_()[2]);  Value d_12678 = c[0]; 
return listed({Value((mid6_12663 + ((num(d_12678) * o_12664) * 0.56))), Value(b_12665), Value((o_12664 * 0.13)), Value(15.0)});
}
// high4 48710
Value f684(Value x2_13625, Value humps_13530, double m3_13521, Value X_13519, Value E2_13527, Value H7_13525, Value G22_13526) { Globals& G = *now_; 
Value q2_13626 = f683(x2_13625, m3_13521, X_13519, E2_13527, H7_13525, G22_13526);
for (Walk t10486(humps_13530); t10486.next();) { const Value t10487 = listOf(t10486.now()); Value c0_13627 = element(t10487, 0.0); Value half6_13628 = element(t10487, 1.0); Value H8_13629 = element(t10487, 2.0);
{
double u_13630 = ((num(x2_13625) - num(c0_13627)) / num(half6_13628));
if ((std::fabs(u_13630) < 1.0)) {
{
double w_13631 = (G.PI2_1465 / num(half6_13628));
(void)({ const Value t10488 = q2_13626; const Value t10489 = Value(0.0); const Value t10490 = element(t10488, t10489); const Value t10491 = add(t10490, Value(((num(H8_13629) * (1.0 + std::cos((G.PI2_1465 * u_13630)))) / 2.0))); put(t10488, t10489, t10491); t10491; });
(void)({ const Value t10492 = q2_13626; const Value t10493 = Value(1.0); const Value t10494 = element(t10492, t10493); const double t10495 = (num(t10494) - (({ double t10496 = (num(H8_13629) * w_13631); (t10496 * std::sin((G.PI2_1465 * u_13630))); }) / 2.0)); put(t10492, t10493, Value(t10495)); t10495; });
(void)({ const Value t10497 = q2_13626; const Value t10498 = Value(2.0); const Value t10499 = element(t10497, t10498); const double t10500 = (num(t10499) - (({ double t10501 = ((num(H8_13629) * w_13631) * w_13631); (t10501 * std::cos((G.PI2_1465 * u_13630))); }) / 2.0)); put(t10497, t10498, Value(t10500)); t10500; });
}
}
}
}
return q2_13626;
}
Value w684(const Call& c) { (void)c; const Value humps_13530 = c.fn->held_()[0]; const double m3_13521 = num(c.fn->held_()[1]); const Value X_13519 = c.fn->held_()[2]; const Value E2_13527 = c.fn->held_()[3]; const Value H7_13525 = c.fn->held_()[4]; const Value G22_13526 = c.fn->held_()[5]; return Value(f684(c[0], humps_13530, m3_13521, X_13519, E2_13527, H7_13525, G22_13526)); }
// name 48832
Value w703(const Call& c) { (void)c;   const Value r4_13503 = c.fn->held_()[0]; const Value c2_13501 = c.fn->held_()[1]; Box* NAMES14_13437 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f745(r4_13503, get(c2_13501, NM(199), SITE(6567)), NAMES14_13437);
}
// function 48970
Value w735(const Call& c) { (void)c;     Value i_13819 = c[0]; 
return Value((equal(get(i_13819, NM(83), SITE(6622)), TX(616)) && equal(get(i_13819, NM(478), SITE(6623)), TX(643))));
}
// function 49106
Value w804(const Call& c) { (void)c;     Value R6_14044 = c[0]; 
return Value((truthy(get(R6_14044, NM(744), SITE(6912))) ? 1.0 : 0.0));
}
// ahead3 49180
Value f816(Value s2_14074, Value kind4_14075, Value max13_14076, Value list5_13496, Box* land2_13434, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; if (missing(max13_14076)) max13_14076 = Value((200.0 * G.KM_1467)); 
{ Value a2_14077 = s2_14074;
for (; ({ Value t11021 = a2_14077; less(t11021, add(s2_14074, max13_14076), 0); }); (void)(a2_14077 = ({ Value t11019 = a2_14077; add(t11019, Value((40.0 * G.KM_1467))); }))) {
{
Value l_14078 = ({ const Value t11024 = ({ Value t11023 = a2_14077; f813(t11023, ({ Value t11022 = a2_14077; add(t11022, Value((40.0 * G.KM_1467))); }), kind4_14075, land2_13434, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); }); ({ const Value t11025[] = {Value(function(w817, "", 1, {s2_14074}, 2))}; invoke(t11024, NM(208), SITE(6939), t11025, uint32_t(1)); }); });
if (truthy(l_14078)) {
return l_14078;
}
}
} }
return null;
}
Value w816(const Call& c) { (void)c; const Value list5_13496 = c.fn->held_()[0]; Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f816(c[0], c[1], c[2], list5_13496, land2_13434, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// woodEdge 49306
Value f833(Value w_14198, Value X_14199, Value side8_14200) { Globals& G = *now_; 
Value T6_14201 = ({ Value t11120 = G.GROVE_1488; element(t11120, get(get(w_14198, NM(104), SITE(7008)), NM(80), SITE(7009))); });
if (truthy(({ const bool t11121 = !truthy(T6_14201); t11121 ? Value(t11121) : get(w_14198, NM(482), SITE(7010)); }))) {
return Value(999.0);
}
Value M7_14202 = ({ const Value t11123 = w_14198; Value t11122 = get(t11123, NM(784), SITE(7011)); if (!truthy(t11122)) { t11122 = construct(global(NM(679), SITE(7013)), nullptr, uint32_t(0)); set(t11123, NM(784), t11122, SITE(7012)); } t11122; }); double i_14203 = Jround((num(X_14199) / 5.0)); double key7_14204 = ((i_14203 * 2.0) + (less(side8_14200, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14205 = ({ const Value t11124 = M7_14202; ({ const Value t11125[] = {Value(key7_14204)}; invoke(t11124, NM(75), SITE(7014), t11125, uint32_t(1)); }); });
if (({ Value t11126 = v_14205; !equal(t11126, ({ 0.0; undefined; })); })) {
return v_14205;
}
if (less(get(M7_14202, NM(111), SITE(7015)), Value(8000.0), 1)) {
(void)({ const Value t11127 = M7_14202; invoke(t11127, NM(530), SITE(7016), nullptr, uint32_t(0)); });
}
double x_14206 = (i_14203 * 5.0); Value sd_14207 = get(w_14198, NM(492), SITE(7017)); double e_14208 = (less(side8_14200, Value(0.0), 1) ? 4.0 : 0.0); const Value t11130 = listOf(({ const Value t11128 = w_14198; ({ const Value t11129[] = {Value(x_14206)}; invoke(t11128, NM(684), SITE(7018), t11129, uint32_t(1)); }); })); Value a2_14209 = element(t11130, 0.0); Value b_14210 = element(t11130, 1.0); Value t_14211 = element(t11130, 2.0); Value p_14213 = ({ const Value t11131[] = {f834(a2_14209, T6_14201, side8_14200), f834(b_14210, T6_14201, side8_14200), t_14211}; call(G.mix3_265, undefined, t11131, uint32_t(3)); });
(void)(v_14205 = Value(999.0));
if (less(p_14213, Value(0.02), 1)) {
{
double yard3_14215 = 0.0; double k_14216 = ({ double t11136 = ({ Value t11134 = ({ const Value t11132[] = {p_14213}; call(G.over5_1497, undefined, t11132, uint32_t(1)); }); (num(t11134) - num(({ const Value t11133[] = {sd_14207, Value((1720.0 + e_14208)), Value((x_14206 / 260.0))}; call(G.noise_269, undefined, t11133, uint32_t(3)); }))); }); (t11136 - (0.45 * num(({ const Value t11135[] = {sd_14207, Value((1721.0 + e_14208)), Value((x_14206 / 85.0))}; call(G.noise_269, undefined, t11135, uint32_t(3)); })))); });
for (Walk t11137(({ const Value t11138 = w_14198; ({ const Value t11139[] = {Value((x_14206 - 320.0)), Value((x_14206 + 320.0))}; invoke(t11138, NM(100), SITE(7019), t11139, uint32_t(2)); }); })); t11137.next();) { Value q2_14217 = t11137.now();
{
double far8_14218 = ((({ Value t11141 = get(q2_14217, NM(101), SITE(7023)); !equal(t11141, ({ 0.0; undefined; })); }) && ({ Value t11142 = get(q2_14217, NM(101), SITE(7024)); less(t11142, get(q2_14217, NM(103), SITE(7025)), 1); })) ? ({ double t11140 = (num(get(q2_14217, NM(103), SITE(7020))) - x_14206); Jmax(t11140, (x_14206 - num(get(q2_14217, NM(101), SITE(7021))))); }) : std::fabs((num(get(q2_14217, NM(103), SITE(7022))) - x_14206)));
if (equal(get(q2_14217, NM(83), SITE(7026)), TX(492))) {
(void)(k_14216 = Jmin(k_14216, ((far8_14218 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14217, NM(83), SITE(7027)), TX(54)) || equal(get(q2_14217, NM(83), SITE(7028)), TX(55))) && less(side8_14200, Value(0.0), 1))) {
(void)(yard3_14215 = ({ double t11144 = yard3_14215; Jmax(t11144, (1.0 - num(({ const Value t11143[] = {Value(far8_14218), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t11143, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14217, NM(83), SITE(7029)), TX(623)) && less(side8_14200, Value(0.0), 0))) {
(void)(k_14216 = Jmin(k_14216, ((far8_14218 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14216 > (-0.12))) {
{
Value o_14219 = ({ const Value t11145[] = {w_14198, Value(x_14206), side8_14200}; call(G.outlook_1496, undefined, t11145, uint32_t(3)); });
if (less(o_14219, Value(0.0), 1)) {
(void)(k_14216 = ({ double t11146 = k_14216; Jmin(t11146, (0.5 - (1.1 * num(o_14219)))); }));
}
}
}
if (equal(get(get(w_14198, NM(104), SITE(7030)), NM(80), SITE(7031)), TX(48))) {
(void)(k_14216 = ({ double t11149 = k_14216; double t11150 = ((3.0 * num(({ const Value t11147[] = {w_14198, Value(x_14206), side8_14200}; call(G.plateauAt_1490, undefined, t11147, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t11149, t11150), ((5.0 * num(({ const Value t11148[] = {w_14198, Value(x_14206)}; call(G.rimmed_1489, undefined, t11148, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14216 > (-0.12))) {
{
double open11_14220 = (1.0 - num(({ const Value t11151[] = {Value(k_14216), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t11151, uint32_t(3)); })));
(void)(v_14205 = Value(((7.0 + (2.2 * num(({ const Value t11152[] = {sd_14207, Value((1722.0 + e_14208)), Value((x_14206 / 17.0))}; call(G.noise_269, undefined, t11152, uint32_t(3)); })))) + ((330.0 * open11_14220) * open11_14220))));
if ((yard3_14215 > 0.0)) {
(void)(v_14205 = Value(({ Value t11153 = v_14205; Jmax(num(t11153), (7.0 + (69.0 * yard3_14215))); })));
}
}
}
}
}
(void)({ const Value t11154 = M7_14202; ({ const Value t11155[] = {Value(key7_14204), v_14205}; invoke(t11154, NM(76), SITE(7032), t11155, uint32_t(2)); }); });
return v_14205;
}
// skis 57474
Value w1007(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value tint4_15329 = c.fn->held_()[1]; const Value line10_15330 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value w_15327 = c.fn->held_()[4];   
for (Walk t14053(listed({Value(0.0), Value(1.0)})); t14053.next();) { Value e_15378 = t14053.now();
{
double u_15379 = ({ double t14054 = (num(element(S44_15334, 0.0)) - 0.55); (t14054 + (0.05 * num(e_15378))); }); double v_15380 = ({ double t14055 = (num(element(S44_15334, 1.0)) - 0.25); (t14055 - (0.07 * num(e_15378))); });
(void)({ Value t14057 = listed({listed({Value(u_15379), Value(v_15380)}), listed({Value((u_15379 + 1.24)), Value((v_15380 + 0.715))}), listed({Value((u_15379 + 1.36)), Value((v_15380 + 0.84))})}); f964(t14057, 0.05, ({ const Value t14056[] = {(truthy(e_15378) ? TX(838) : TX(839))}; call(tint4_15329, undefined, t14056, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
}
return undefined;
}
// draw 59652
Value w1118(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_15962 = num(c.fn->held_()[1]);  Value col_15977 = c[0]; Value w_15978 = c[1]; 
(void)({ const Value t16662 = col_15977; set(c2_15957->v, NM(289), t16662, SITE(10590)); t16662; });
(void)({ Value t16665 = c2_15957->v; ({ const Value t16664 = ({ const Value t16663[] = {w_15978, Value((0.6 / m3_15962))}; call(G.max5_1918, undefined, t16663, uint32_t(2)); }); set(t16665, NM(290), t16664, SITE(10591)); t16664; }); });
(void)({ const Value t16666 = c2_15957->v; invoke(t16666, NM(291), SITE(10592), nullptr, uint32_t(0)); });
return undefined;
}
// s2 60044
Value f1133(double off3_16130, double S44_16131, bool go4_16105, double f3_16121, double ph_16106) { Globals& G = *now_; 
if (!go4_16105) {
return listed({Value((truthy(f3_16121) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16132 = Jmod((ph_16106 + off3_16130), 1.0);
return ((p_16132 < 0.62) ? listed({Value((S44_16131 * (1.0 - ((2.0 * p_16132) / 0.62)))), Value(0.0)}) : listed({Value((S44_16131 * ((-1.0) + ((2.0 * (p_16132 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17275[] = {Value((((p_16132 - 0.62) / 0.38) * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17275, uint32_t(1)); }))))}));
}
// function 61106
Value w1162(const Call& c) { (void)c;   const Value c2_16385 = c.fn->held_()[0];   
return ({ const Value t18007 = c2_16385; invoke(t18007, NM(204), SITE(11412), nullptr, uint32_t(0)); });
}
// function 62626
Value w1257(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16951 = c.fn->held_()[0]; const Value i_16947 = c.fn->held_()[1]; const Value K2_16946 = c.fn->held_()[2]; const Value T6_16964 = c.fn->held_()[3]; const Value box11_16960 = c.fn->held_()[4]; const Value look7_16961 = c.fn->held_()[5]; const Value own9_16962 = c.fn->held_()[6]; const Value B14_16976 = c.fn->held_()[7];   
Value S44_16977 = ({ Value t19320 = G.SLABS_1268; element(t19320, ({ const Value t19319[] = {get(get(world_16951, NM(104), SITE(12266)), NM(80), SITE(12267)), i_16947}; call(G.kindOf2_1303, undefined, t19319, uint32_t(2)); })); });
if (truthy(S44_16977)) { (void)f1204(K2_16946, i_16947, S44_16977, T6_16964, box11_16960);
 } else { (void)({ const Value t19322 = ({ const Value t19321 = get(look7_16961, NM(565), SITE(12268)); truthy(t19321) ? t19321 : get(own9_16962, NM(565), SITE(12269)); }); ({ const Value t19323[] = {K2_16946, i_16947, B14_16976, T6_16964, box11_16960}; call(t19322, undefined, t19323, uint32_t(5)); }); });
 }
return undefined;
}
// moonhop 64797
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17685 = c[0]; Value a2_17686 = c[1]; Value x_17687 = c[2]; 
double d_17688 = (less(x_17687, get(a2_17686, NM(7), SITE(14284)), 1) ? 1.0 : (-1.0));
(void)({ const double t22450 = d_17688; set(a2_17686, NM(370), Value(t22450), SITE(14285)); t22450; });
while ((((num(x_17687) - num(get(a2_17686, NM(7), SITE(14286)))) * d_17688) > 0.0)) {
{
{ double n3_17690 = 0.0;
for (; truthy(({ const bool t22454 = (n3_17690 < 600.0); !t22454 ? Value(t22454) : ({ const Value t22452 = get(S44_17685, NM(1083), SITE(14287)); ({ const Value t22453[] = {add(get(a2_17686, NM(7), SITE(14288)), Value((d_17688 * 1.7))), get(a2_17686, NM(493), SITE(14289)), get(a2_17686, NM(7), SITE(14290)), get(a2_17686, NM(493), SITE(14291))}; invoke(t22452, NM(1147), SITE(14292), t22453, uint32_t(4)); }); }); })); (n3_17690 = (n3_17690 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_17689 = 0.0;
(void)({ const Value t22455 = TX(1404); set(a2_17686, NM(361), t22455, SITE(14293)); t22455; });
while ((t_17689 < 1.0)) {
{
Value dt_17691 = (co_await Rest{undefined});
(void)(t_17689 = ({ double t22456 = t_17689; (t22456 + (num(dt_17691) / 1.5)); }));
(void)({ const Value t22457 = a2_17686; const Value t22459 = get(t22457, NM(7), SITE(14294)); const Value t22460 = add(t22459, Value(((d_17688 * 0.9) * num(dt_17691)))); set(t22457, NM(7), t22460, SITE(14295)); t22460; });
(void)({ const double t22462 = ({ double t22461 = (3.0 * t_17689); (t22461 * (1.0 - t_17689)); }); set(a2_17686, NM(145), Value(t22462), SITE(14296)); t22462; });
}
}
(void)({ const double t22463 = 0.0; set(a2_17686, NM(145), Value(t22463), SITE(14297)); t22463; });
(void)({ const Value t22464 = TX(500); set(a2_17686, NM(361), t22464, SITE(14298)); t22464; });
(void)(co_await Each{({ const Value t22465 = S44_17685; ({ const Value t22466[] = {Value(0.25)}; invoke(t22465, NM(1069), SITE(14299), t22466, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65456
Value w1588(const Call& c) { (void)c;   const Value R6_17891 = c.fn->held_()[0];  Value a2_17903 = c[0]; Value i_17904 = c[1]; 
(void)({ const Value t24078 = (truthy(i_17904) ? Value((-num(get(get(R6_17891, NM(124), SITE(15347)), NM(103), SITE(15348))))) : get(get(R6_17891, NM(124), SITE(15349)), NM(103), SITE(15350))); set(a2_17903, NM(370), t24078, SITE(15351)); t24078; });
(void)({ const Value t24080 = ({ const Value t24079 = (truthy(i_17904) ? TX(925) : TX(1593)); set(a2_17903, NM(723), t24079, SITE(15352)); t24079; }); set(a2_17903, NM(361), t24080, SITE(15353)); t24080; });
return undefined;
}
// function 65716
static Sleeper g1608(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17948 = c[0]; 
Value a2_17949 = ({ const Value t24404 = S44_17948; ({ const Value t24405[] = {TX(1135), TX(13)}; invoke(t24404, NM(1129), SITE(15582), t24405, uint32_t(2)); }); }); Value b_17950 = ({ const Value t24406 = S44_17948; ({ const Value t24407[] = {({ const Value t24408 = S44_17948; ({ const Value t24409[] = {TX(1119), TX(1398)}; invoke(t24408, NM(1128), SITE(15583), t24409, uint32_t(2)); }); }), TX(9)}; invoke(t24406, NM(1129), SITE(15584), t24407, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24410 = S44_17948; ({ const Value t24411[] = {({ const Value t24412 = a2_17949; ({ const Value t24413[] = {Value((num(get(S44_17948, NM(7), SITE(15585))) - 0.6)), get(S44_17948, NM(493), SITE(15586))}; invoke(t24412, NM(1127), SITE(15587), t24413, uint32_t(2)); }); }), ({ const Value t24414 = b_17950; ({ const Value t24415[] = {add(get(S44_17948, NM(7), SITE(15588)), Value(0.6)), get(S44_17948, NM(493), SITE(15589))}; invoke(t24414, NM(1127), SITE(15590), t24415, uint32_t(2)); }); })}; invoke(t24410, NM(292), SITE(15591), t24411, uint32_t(2)); }); })});
(void)({ const Value t24416 = S44_17948; ({ const Value t24417[] = {TX(1379), Value((-12.0)), a2_17949}; invoke(t24416, NM(1113), SITE(15592), t24417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24418 = S44_17948; ({ const Value t24419[] = {({ const Value t24420 = a2_17949; ({ const Value t24421[] = {TX(1379), Value(4.0)}; invoke(t24420, NM(1131), SITE(15593), t24421, uint32_t(2)); }); }), ({ const Value t24422 = b_17950; ({ const Value t24423[] = {TX(1379), Value(4.0)}; invoke(t24422, NM(1131), SITE(15594), t24423, uint32_t(2)); }); })}; invoke(t24418, NM(292), SITE(15595), t24419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24424 = S44_17948; ({ const Value t24425[] = {({ const Value t24426 = a2_17949; ({ const Value t24427[] = {TX(1600), Value(1.0)}; invoke(t24426, NM(1131), SITE(15596), t24427, uint32_t(2)); }); }), ({ const Value t24428 = b_17950; ({ const Value t24429[] = {TX(1382), Value(1.0)}; invoke(t24428, NM(1131), SITE(15597), t24429, uint32_t(2)); }); })}; invoke(t24424, NM(292), SITE(15598), t24425, uint32_t(2)); }); })});
{ double i_17952 = 0.0;
for (; (i_17952 < 3.0); (i_17952 = (i_17952 + 1.0))) {
{
(void)(co_await Each{({ const Value t24431 = S44_17948; ({ const Value t24432[] = {({ const Value t24433 = a2_17949; ({ const Value t24434[] = {(truthy(double(i32(i_17952) & i32(1.0))) ? TX(117) : TX(1601)), Value(1.1)}; invoke(t24433, NM(1131), SITE(15599), t24434, uint32_t(2)); }); }), ({ const Value t24435 = b_17950; ({ const Value t24436[] = {(truthy(double(i32(i_17952) & i32(1.0))) ? TX(1601) : TX(117)), Value(1.1)}; invoke(t24435, NM(1131), SITE(15600), t24436, uint32_t(2)); }); })}; invoke(t24431, NM(292), SITE(15601), t24432, uint32_t(2)); }); })});
(void)({ const Value t24437 = S44_17948; ({ const Value t24438[] = {TX(1438), Value((-12.0)), a2_17949}; invoke(t24437, NM(1113), SITE(15602), t24438, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t24439 = S44_17948; ({ const Value t24440[] = {({ const Value t24441 = a2_17949; ({ const Value t24442[] = {TX(1459), Value(2.0)}; invoke(t24441, NM(1131), SITE(15603), t24442, uint32_t(2)); }); }), ({ const Value t24443 = b_17950; ({ const Value t24444[] = {TX(1459), Value(2.0)}; invoke(t24443, NM(1131), SITE(15604), t24444, uint32_t(2)); }); })}; invoke(t24439, NM(292), SITE(15605), t24440, uint32_t(2)); }); })});
Value w_17951 = ({ const Value t24445 = S44_17948; ({ const Value t24446[] = {TX(1118), TX(9)}; invoke(t24445, NM(1129), SITE(15606), t24446, uint32_t(2)); }); });
(void)({ const Value t24447 = TX(1436); set(w_17951, NM(84), t24447, SITE(15607)); t24447; });
(void)(co_await Each{({ const Value t24448 = w_17951; ({ const Value t24449[] = {add(get(S44_17948, NM(7), SITE(15608)), Value(1.8)), get(S44_17948, NM(493), SITE(15609)), made(SHAPE(270), {Value(1.8)})}; invoke(t24448, NM(1127), SITE(15610), t24449, uint32_t(3)); }); })});
(void)({ const double t24450 = (-1.0); set(w_17951, NM(370), Value(t24450), SITE(15611)); t24450; });
(void)({ const Value t24451 = S44_17948; ({ const Value t24452[] = {TX(496), add(get(S44_17948, NM(7), SITE(15612)), Value(1.3)), Value((num(get(S44_17948, NM(493), SITE(15613))) - 0.1)), made(SHAPE(272), {Value((-1.0))})}; invoke(t24451, NM(411), SITE(15614), t24452, uint32_t(4)); }); });
(void)({ const Value t24453 = S44_17948; ({ const Value t24454[] = {TX(1437), Value((-8.0)), w_17951}; invoke(t24453, NM(1113), SITE(15615), t24454, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24455 = w_17951; ({ const Value t24456[] = {TX(1390), Value(1.0)}; invoke(t24455, NM(1131), SITE(15616), t24456, uint32_t(2)); }); })});
(void)({ const Value t24457 = S44_17948; ({ const Value t24458[] = {TX(1449), get(S44_17948, NM(7), SITE(15617)), get(S44_17948, NM(493), SITE(15618)), Value(120.0), made(SHAPE(286), {Value(0.9)})}; invoke(t24457, NM(1140), SITE(15619), t24458, uint32_t(5)); }); });
(void)({ const Value t24460 = ({ const Value t24459 = TX(1079); set(b_17950, NM(361), t24459, SITE(15620)); t24459; }); set(a2_17949, NM(361), t24460, SITE(15621)); t24460; });
(void)(co_await Each{({ const Value t24461 = w_17951; ({ const Value t24462[] = {TX(1379), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t24461, NM(1131), SITE(15622), t24462, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24463 = S44_17948; ({ const Value t24464[] = {({ const Value t24465 = a2_17949; ({ const Value t24466[] = {TX(1154), Value(2.0)}; invoke(t24465, NM(1131), SITE(15623), t24466, uint32_t(2)); }); }), ({ const Value t24467 = b_17950; ({ const Value t24468[] = {TX(1154), Value(2.0)}; invoke(t24467, NM(1131), SITE(15624), t24468, uint32_t(2)); }); })}; invoke(t24463, NM(292), SITE(15625), t24464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24469 = S44_17948; ({ const Value t24470[] = {({ const Value t24471 = a2_17949; ({ const Value t24472[] = {TX(1564), Value(2.0)}; invoke(t24471, NM(1131), SITE(15626), t24472, uint32_t(2)); }); }), ({ const Value t24473 = b_17950; ({ const Value t24474[] = {TX(1564), Value(2.0)}; invoke(t24473, NM(1131), SITE(15627), t24474, uint32_t(2)); }); })}; invoke(t24469, NM(292), SITE(15628), t24470, uint32_t(2)); }); })});
(void)({ const Value t24475 = S44_17948; ({ const Value t24476[] = {TX(1180), Value((-16.0)), b_17950}; invoke(t24475, NM(1113), SITE(15629), t24476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24477 = S44_17948; ({ const Value t24478[] = {({ const Value t24479 = a2_17949; ({ const Value t24480[] = {Value((-1.0))}; invoke(t24479, NM(143), SITE(15630), t24480, uint32_t(1)); }); }), ({ const Value t24481 = b_17950; ({ const Value t24482[] = {Value(1.0)}; invoke(t24481, NM(143), SITE(15631), t24482, uint32_t(1)); }); }), ({ const Value t24483 = w_17951; ({ const Value t24484[] = {Value(1.0)}; invoke(t24483, NM(143), SITE(15632), t24484, uint32_t(1)); }); })}; invoke(t24477, NM(292), SITE(15633), t24478, uint32_t(3)); }); })});
co_return undefined;
}
Value w1608(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1608(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66835
static Sleeper g1734(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18268 = c[0]; 
Value l_18269 = ({ const Value t26746 = global(NM(122), SITE(17144)); ({ const Value t26747[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1735, "", 2, {S44_18268}, 2))}; invoke(t26746, NM(123), SITE(17145), t26747, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26748 = S44_18268; ({ Arr* t26749 = array(1); spread(t26749, ({ const Value t26750 = l_18269; ({ const Value t26751[] = {Value(function(w1736, "", 1, {S44_18268}, 2))}; invoke(t26750, NM(16), SITE(17146), t26751, uint32_t(1)); }); })); const Value t26749r = invoke(t26748, NM(292), SITE(17147), t26749->a, uint32_t(t26749->n)); keep(t26749); t26749r; }); })});
Value c2_18270 = ({ const Value t26752 = S44_18268; ({ const Value t26753[] = {TX(1368), TX(9)}; invoke(t26752, NM(1129), SITE(17148), t26753, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26754 = c2_18270; ({ const Value t26755[] = {add(get(S44_18268, NM(7), SITE(17149)), Value(3.2)), get(S44_18268, NM(493), SITE(17150))}; invoke(t26754, NM(1127), SITE(17151), t26755, uint32_t(2)); }); })});
(void)({ const double t26756 = (-1.0); set(c2_18270, NM(370), Value(t26756), SITE(17152)); t26756; });
(void)({ const Value t26757 = TX(1191); set(element(l_18269, 2.0), NM(84), t26757, SITE(17153)); t26757; });
Value off3_18271 = ({ const Value t26758 = S44_18268; ({ const Value t26759[] = {TX(1191), element(l_18269, 2.0), Value((-16.0))}; invoke(t26758, NM(1144), SITE(17154), t26759, uint32_t(3)); }); });
(void)({ const Value t26760 = l_18269; ({ const Value t26761[] = {Value(function(w1737, "", 2, {}, 2))}; invoke(t26760, NM(21), SITE(17155), t26761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26762 = c2_18270; ({ const Value t26763[] = {TX(497), ({ const Value t26764 = S44_18268; ({ const Value t26765[] = {Value(18.0), Value(30.0)}; invoke(t26764, NM(126), SITE(17156), t26765, uint32_t(2)); }); })}; invoke(t26762, NM(1131), SITE(17157), t26763, uint32_t(2)); }); })});
(void)call(off3_18271, undefined, nullptr, uint32_t(0));
(void)({ const Value t26766 = l_18269; ({ const Value t26767[] = {Value(function(w1738, "", 1, {}, 2))}; invoke(t26766, NM(21), SITE(17158), t26767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26768 = S44_18268; ({ Arr* t26769 = array(2); t26769->push(({ const Value t26770 = c2_18270; ({ const Value t26771[] = {TX(1428), Value(3.0)}; invoke(t26770, NM(1131), SITE(17159), t26771, uint32_t(2)); }); })); spread(t26769, ({ const Value t26772 = l_18269; ({ const Value t26773[] = {Value(function(w1739, "", 1, {}, 2))}; invoke(t26772, NM(16), SITE(17160), t26773, uint32_t(1)); }); })); const Value t26769r = invoke(t26768, NM(292), SITE(17161), t26769->a, uint32_t(t26769->n)); keep(t26769); t26769r; }); })});
(void)(co_await Each{({ const Value t26774 = S44_18268; ({ Arr* t26775 = array(2); t26775->push(({ const Value t26776 = c2_18270; ({ const Value t26777[] = {Value(1.0)}; invoke(t26776, NM(143), SITE(17162), t26777, uint32_t(1)); }); })); spread(t26775, ({ const Value t26778 = l_18269; ({ const Value t26779[] = {Value(function(w1740, "", 1, {}, 2))}; invoke(t26778, NM(16), SITE(17163), t26779, uint32_t(1)); }); })); const Value t26775r = invoke(t26774, NM(292), SITE(17164), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })});
co_return undefined;
}
Value w1734(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1734(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 71880
Value w1935(const Call& c) { (void)c;   const double W9_19066 = num(c.fn->held_()[0]); const Value c2_18980 = c.fn->held_()[1]; const Value q2_18986 = c.fn->held_()[2];   
(void)({ const double t30296 = W9_19066; set(c2_18980, NM(290), Value(t30296), SITE(19617)); t30296; });
(void)({ const Value t30297 = c2_18980; ({ const Value t30298[] = {get(q2_18986, NM(129), SITE(19618))}; invoke(t30297, NM(291), SITE(19619), t30298, uint32_t(1)); }); });
return undefined;
}
// leafOf 78812
Value f2061(Value kind3_20515, Value doy_20516) { Globals& G = *now_; 
if (equal(kind3_20515, TX(1946))) {
{
double full_20517 = ({ Value t33177 = ({ const Value t33175[] = {doy_20516, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33175, uint32_t(3)); }); (num(t33177) * (1.0 - num(({ const Value t33176[] = {doy_20516, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33176, uint32_t(3)); })))); }); double bloom4_20518 = ({ Value t33180 = ({ const Value t33178[] = {doy_20516, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33178, uint32_t(3)); }); (num(t33180) * (1.0 - num(({ const Value t33179[] = {doy_20516, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33179, uint32_t(3)); })))); }); Value fall3_20519 = ({ const Value t33181[] = {doy_20516, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33181, uint32_t(3)); });
return made(SHAPE(407), {({ const Value t33182[] = {({ const Value t33183[] = {({ const Value t33184[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20517)}; call(G.mixc2_2505, undefined, t33184, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20519) * full_20517))}; call(G.mixc2_2505, undefined, t33183, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20518 * 0.94))}; call(G.mixc2_2505, undefined, t33182, uint32_t(3)); }), Value(Jmax(full_20517, bloom4_20518)), Value(1.0)});
}
}
if (equal(kind3_20515, TX(1947))) {
{
Value up6_20520 = ({ const Value t33185[] = {doy_20516, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33185, uint32_t(3)); }); double on14_20521 = (num(up6_20520) * (1.0 - num(({ const Value t33186[] = {doy_20516, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33186, uint32_t(3)); }))));
return made(SHAPE(407), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20521), up6_20520});
}
}
if (equal(kind3_20515, TX(1945))) {
{
Value gold2_20522 = ({ const Value t33187[] = {doy_20516, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33187, uint32_t(3)); }); double bare6_20523 = ({ Value t33190 = ({ const Value t33188[] = {doy_20516, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33188, uint32_t(3)); }); (num(t33190) * (1.0 - num(({ const Value t33189[] = {doy_20516, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33189, uint32_t(3)); })))); });
return made(SHAPE(407), {({ const Value t33191[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20522) * (1.0 - num(({ const Value t33192[] = {doy_20516, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33192, uint32_t(3)); })))))}; call(G.mixc2_2505, undefined, t33191, uint32_t(3)); }), Value((1.0 - bare6_20523)), Value(1.0)});
}
}
if (equal(kind3_20515, TX(1948))) {
return made(SHAPE(408), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20516, Value(300.0), 1) || less(doy_20516, Value(40.0), 0)) ? 1.0 : (less(doy_20516, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(407), {({ const Value t33193[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33196 = (1.0 - num(({ const Value t33194[] = {doy_20516, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33194, uint32_t(3)); }))); Jmax(t33196, num(({ const Value t33195[] = {doy_20516, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33195, uint32_t(3)); }))); })))}; call(G.mixc2_2505, undefined, t33193, uint32_t(3)); }), Value(1.0), ({ const Value t33197[] = {Value(0.45), Value(1.0), Value(({ double t33200 = (1.0 - num(({ const Value t33198[] = {doy_20516, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33198, uint32_t(3)); }))); Jmax(t33200, num(({ const Value t33199[] = {doy_20516, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33199, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33197, uint32_t(3)); })});
}
// light5 79915
Value f2149(Value q2_21191, Value mixc18_21153, Value L5_21154) { 
return ({ const Value t34365[] = {get(L5_21154, NM(49), SITE(22141)), ({ const Value t34366 = L5_21154; ({ const Value t34367[] = {q2_21191}; invoke(t34366, NM(193), SITE(22142), t34367, uint32_t(1)); }); }), Value(0.75)}; call(mixc18_21153, undefined, t34365, uint32_t(3)); });
}
// lit8 80181
bool f2215(Value k_21427, Value now4_21424) { 
return (equal(k_21427, now4_21424) || (equal(now4_21424, TX(60)) && !equal(k_21427, TX(57))));
}
// shimmer 83474
Value f2342(double n3_22982, Value z_22983, double N8_22984, Value x02_22985, Box* here3_22049, Box* sunEl_22061, Box* L5_22079, Box* c2_22021, Box* s2_22044, Value world_22023, Box* PX_22057, Box* SP_22124, Box* Y_22189, Box* time_22036, Box* yh_22054, Box* carX_22052, Box* f3_22042, Box* dz_22034) { Globals& G = *now_; 
double hot4_22986 = ({ double t38630 = ({ Value t38629 = ({ const Value t38627[] = {get(here3_22049->v, NM(490), SITE(24591)), Value(17.0), Value(27.0)}; call(G.ease_267, undefined, t38627, uint32_t(3)); }); (num(t38629) * num(({ const Value t38628[] = {sunEl_22061->v, Value(12.0), Value(30.0)}; call(G.ease_267, undefined, t38628, uint32_t(3)); }))); }); (t38630 * (1.0 - num(get(here3_22049->v, NM(533), SITE(24592))))); });
if ((hot4_22986 < 0.05)) {
return undefined;
}
(void)({ Value t38634 = c2_22021->v; ({ const Value t38633 = ({ const Value t38631[] = {({ const Value t38632[] = {get(L5_22079->v, NM(579), SITE(24593)), G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t38632, uint32_t(3)); }), Value((0.75 * hot4_22986))}; call(G.css2_2554, undefined, t38631, uint32_t(2)); }); set(t38634, NM(27), t38633, SITE(24594)); t38633; }); });
(void)({ const Value t38635 = c2_22021->v; invoke(t38635, NM(119), SITE(24595), nullptr, uint32_t(0)); });
{ double i_22987 = 0.0;
for (; (i_22987 < 9.0); (i_22987 = (i_22987 + 1.0))) {
{
double gap3_22988 = ((330.0 * num(z_22983)) / 1800.0); double j_22989 = (({ double t38637 = std::floor((num(s2_22044->v) / gap3_22988)); (t38637 + i_22987); }) - 4.0);
if (less(({ const Value t38638[] = {get(world_22023, NM(492), SITE(24596)), Value(875.0), Value(j_22989), Value(n3_22982)}; call(G.hash_268, undefined, t38638, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_22990 = f2571(Value((num(add(Value(j_22989), ({ const Value t38639[] = {get(world_22023, NM(492), SITE(24597)), Value(876.0), Value(j_22989), Value(n3_22982)}; call(G.hash_268, undefined, t38639, uint32_t(4)); }))) * gap3_22988)), z_22983, carX_22052, s2_22044, f3_22042, dz_22034); double q2_22991 = Jround(({ double t38640 = (num(x_22990) - num(x02_22985)); (t38640 / num(SP_22124->v)); }));
if (((q2_22991 < 1.0) || (q2_22991 > (N8_22984 - 2.0)))) {
continue;
}
double W9_22992 = (26.0 + (50.0 * num(({ const Value t38641[] = {get(world_22023, NM(492), SITE(24598)), Value(877.0), Value(j_22989)}; call(G.hash_268, undefined, t38641, uint32_t(3)); })))); Value y_22993 = add(element(Y_22189->v, q2_22991), Value(2.2)); double u_22994 = ((num(time_22036->v) * 5.0) + j_22989);
if (less(y_22993, Value((num(yh_22054->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t38642 = c2_22021->v; ({ const Value t38643[] = {Value((num(x_22990) - W9_22992)), y_22993}; invoke(t38642, NM(326), SITE(24599), t38643, uint32_t(2)); }); });
{ double e_22995 = 1.0;
for (; (e_22995 <= 12.0); (e_22995 = (e_22995 + 1.0))) {
(void)({ const Value t38645 = c2_22021->v; ({ const Value t38646[] = {Value(({ double t38647 = (num(x_22990) - W9_22992); (t38647 + ((W9_22992 * e_22995) / 6.0)); })), Value((num(y_22993) - ({ double t38648 = std::sin(((e_22995 / 12.0) * M_PI)); (t38648 * (1.3 + (0.5 * std::sin((u_22994 + (e_22995 * 1.9)))))); })))}; invoke(t38645, NM(276), SITE(24600), t38646, uint32_t(2)); }); });
} }
{ double e_22996 = 11.0;
for (; (e_22996 >= 0.0); (e_22996 = (e_22996 - 1.0))) {
(void)({ const Value t38650 = c2_22021->v; ({ const Value t38651[] = {Value(({ double t38652 = (num(x_22990) - W9_22992); (t38652 + ((W9_22992 * e_22996) / 6.0)); })), add(y_22993, Value(({ double t38653 = std::sin(((e_22996 / 12.0) * M_PI)); (t38653 * (0.9 + (0.4 * std::sin(((u_22994 * 1.3) + (e_22996 * 2.3)))))); })))}; invoke(t38650, NM(276), SITE(24601), t38651, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t38654 = c2_22021->v; invoke(t38654, NM(204), SITE(24602), nullptr, uint32_t(0)); });
return undefined;
}
// function 84151
Value w2410(const Call& c) { (void)c;   const bool pole3_23454 = truthy(c.fn->held_()[0]);  Value q2_23466 = c[0]; 
return ({ const Value t39777 = q2_23466; !truthy(t39777) ? t39777 : Value(equal(get(q2_23466, NM(725), SITE(25270)), Value(pole3_23454))); });
}
// lit8 84217
Value f2419(Value a2_23520, Value j_23521, Box* L5_22079, Value r4_23502, Box* win3_22101, double haze2_23503, Value i_23498) { Globals& G = *now_; if (missing(a2_23520)) a2_23520 = Value(1.0); 
return ({ const Value t40430[] = {G.WARM11_2630, Value(((num((equal(j_23521, ({ 0.0; undefined; })) ? ({ const Value t40431[] = {get(L5_22079->v, NM(630), SITE(25655)), f2416(Value(58.0), undefined, i_23498), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2590, undefined, t40431, uint32_t(5)); }) : ({ const Value t40432[] = {f2416(Value(60.0), j_23521, i_23498), f2416(Value(61.0), j_23521, i_23498)}; call(win3_22101->v, undefined, t40432, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23503))) * num(a2_23520)))}; call(G.css2_2554, undefined, t40430, uint32_t(2)); });
}
Value w2419(const Call& c) { (void)c; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23502 = c.fn->held_()[1]; Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23503 = num(c.fn->held_()[3]); const Value i_23498 = c.fn->held_()[4]; return Value(f2419(c[0], c[1], L5_22079, r4_23502, win3_22101, haze2_23503, i_23498)); }
// high4 85456
double f2490(Value X_24046, Value up__24034, Value tip2_24036) { 
return (num(up__24034) * num((truthy(tip2_24036) ? ({ const Value t41550[] = {X_24046}; call(tip2_24036, undefined, t41550, uint32_t(1)); }) : Value(1.0))));
}
// bed3 85546
double f2502(double y_24100, double X_24101, Box* PY_22058, Value world_22023, double TZ2_24073, Value a2_24074, Box* yh_22054, Box* H0_22051, Box* f3_22042, Box* dz_22034) { Globals& G = *now_; 
return f2572(Value(({ double t41791 = ({ double t41789 = ((f2503(Value(X_24101), world_22023, a2_24074) - 7.0) + (y_24100 * 1.15)); (t41789 + (1.9 * num(({ const Value t41788[] = {get(world_22023, NM(492), SITE(26432)), Value(680.0), Value(((X_24101 / 60.0) + (y_24100 * 0.13)))}; call(G.noise_269, undefined, t41788, uint32_t(3)); })))); }); (t41791 + (0.5 * num(({ const Value t41790[] = {get(world_22023, NM(492), SITE(26433)), Value((684.0 + y_24100)), Value((X_24101 / 11.0))}; call(G.noise_269, undefined, t41790, uint32_t(3)); })))); })), Value(TZ2_24073), yh_22054, H0_22051, f3_22042, dz_22034);
}
// paved3 86206
Value f2554(double X_24477, double z2_24478, bool town2_24446, Value side__24449) { 
return ({ const Value t43007 = ({ const bool t42999 = town2_24446; !t42999 ? Value(t42999) : ({ const Value t42997 = side__24449; ({ const Value t42998[] = {Value(X_24477)}; invoke(t42997, NM(220), SITE(27179), t42998, uint32_t(1)); }); }); }); !truthy(t43007) ? t43007 : Value(!truthy(({ const Value t43006 = ({ const Value t43001 = ({ const double t43000 = z2_24478; !truthy(t43000) ? Value(t43000) : get(side__24449, NM(211), SITE(27180)); }); !truthy(t43001) ? t43001 : Value((Jmod((X_24477 * 5.7), 1.0) > 0.7)); }); !truthy(t43006) ? t43006 : ({ const Value t43002 = side__24449; ({ const Value t43003[] = {Value(X_24477), Value((num(({ const Value t43004 = side__24449; ({ const Value t43005[] = {Value(X_24477)}; invoke(t43004, NM(452), SITE(27181), t43005, uint32_t(1)); }); })) - z2_24478))}; invoke(t43002, NM(1180), SITE(27182), t43003, uint32_t(2)); }); }); }))); });
}
// H7 86357
double f2562(Value X_24575, Value world_22023) { 
return (num(({ const Value t43026 = world_22023; ({ const Value t43027[] = {X_24575}; invoke(t43026, NM(42), SITE(27192), t43027, uint32_t(1)); }); })) - 0.12);
}
// function 82845
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24891 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22023 = c.fn->held_()[3];  Value X_24983 = c[0]; 
return (less(z_24891, Value(80.0), 1) ? ({ const Value t43467 = land2_22039->v; ({ const Value t43468[] = {X_24983, ({ Value t43469 = G.Z3_2624; element(t43469, add(n3_24890->v, Value(1.0))); })}; invoke(t43467, NM(81), SITE(27459), t43468, uint32_t(2)); }); }) : ({ const Value t43470[] = {({ const Value t43471 = land2_22039->v; ({ const Value t43472[] = {X_24983, Value(53.0)}; invoke(t43471, NM(81), SITE(27460), t43472, uint32_t(2)); }); }), ({ const Value t43473 = world_22023; ({ const Value t43474[] = {X_24983}; invoke(t43473, NM(42), SITE(27461), t43474, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43470, uint32_t(3)); }));
}
// alone 86619
bool f2707(Value q2_25267, Value marks5_25225, double per_25220) { 
return (less(get(q2_25267, NM(61), SITE(27853)), Value(4.0), 3) || !truthy(({ const Value t43938 = marks5_25225; ({ const Value t43939[] = {Value(function(w2708, "", 1, {q2_25267, Value(per_25220)}, 2))}; invoke(t43938, NM(73), SITE(27854), t43939, uint32_t(1)); }); })));
}
// function 86654
Value w2718(const Call& c) { (void)c;   const Value x_25194 = c.fn->held_()[0]; const double a2_25199 = num(c.fn->held_()[1]); const Value b_25200 = c.fn->held_()[2]; const Value w_25196 = c.fn->held_()[3];  Value q2_25297 = c[0]; 
return ({ Value t43968 = f2700(get(q2_25297, NM(103), SITE(27886)), x_25194, a2_25199, b_25200, w_25196); add(t43968, get(q2_25297, NM(1625), SITE(27887))); });
}
// long4 88225
Value f2740(double a2_25426, double w2_25427, double H7_25428, double R6_25429, Value wall6_25430, Value roof6_25431, Value walls2_25405, Value dim15_25400, Value css12_25394, Value mixc18_25395, Value K2_25388, Value o_25392, Value L5_25396, Value c2_25393, Value X_25402, Value Yb_25403, Value x_25389, Value m3_25391, Value y_25390) { 
(void)({ const Value t44266 = walls2_25405; ({ const Value t44267[] = {listed({Value(a2_25426), Value(w2_25427), Value(H7_25428), Value(0.0)})}; invoke(t44266, NM(2), SITE(28063), t44267, uint32_t(1)); }); });
(void)({ Value t44268 = listed({listed({Value(a2_25426), Value(0.0)}), listed({Value(a2_25426), Value(H7_25428)}), listed({Value((a2_25426 + w2_25427)), Value(H7_25428)}), listed({Value((a2_25426 + w2_25427)), Value(0.0)})}); f2738(t44268, f2734(wall6_25430, css12_25394, mixc18_25395, K2_25388, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
(void)({ Value t44269 = listed({listed({Value((a2_25426 - 0.6)), Value((H7_25428 - 0.1))}), listed({Value((a2_25426 + 1.4)), Value((H7_25428 + R6_25429))}), listed({Value(((a2_25426 + w2_25427) - 1.4)), Value((H7_25428 + R6_25429))}), listed({Value(((a2_25426 + w2_25427) + 0.6)), Value((H7_25428 - 0.1))})}); f2738(t44269, f2735(roof6_25431, K2_25388, dim15_25400, css12_25394, mixc18_25395, o_25392, L5_25396), c2_25393, X_25402, Yb_25403, x_25389, m3_25391, y_25390); });
return undefined;
}
// function 88341
Value w2747(const Call& c) { (void)c;     Value l_25455 = c[0]; 
return Value(equal(l_25455, TX(2078)));
}
// tint4 89880
Value f2764(Value q2_25549, Value mixc18_25530, Value L5_25528, Value glowK_25536, Value K2_25521, Value z_25533) { 
return f2763(({ const Value t44560[] = {({ const Value t44561[] = {({ const Value t44562 = L5_25528; ({ const Value t44563[] = {q2_25549}; invoke(t44562, NM(193), SITE(28283), t44563, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25536)))}; call(mixc18_25530, undefined, t44561, uint32_t(3)); }), get(L5_25528, NM(104), SITE(28284)), Value((0.24 * (1.0 - num(get(L5_25528, NM(576), SITE(28285))))))}; call(mixc18_25530, undefined, t44560, uint32_t(3)); }), mixc18_25530, L5_25528, K2_25521, z_25533);
}
// function 89981
Value w2773(const Call& c) { (void)c;     Value q2_25612 = c[0]; 
return ({ const Value t44644 = get(q2_25612, NM(1632), SITE(28330)); truthy(t44644) ? t44644 : Value(0.0); });
}
// function 90086
Value w2783(const Call& c) { (void)c;     Value q2_25705 = c[0]; 
return Value((truthy(get(q2_25705, NM(618), SITE(28478))) ? 1.0 : 0.0));
}
// function 90190
Value w2802(const Call& c) { (void)c;   const Value c2_25768 = c.fn->held_()[0];  Value p_25793 = c[0]; Value i_25794 = c[1]; 
return ({ const Value t44993 = c2_25768; const Value t44994 = element(t44993, (truthy(i_25794) ? TX(257) : TX(258))); ({ const Value t44995[] = {element(p_25793, 0.0), element(p_25793, 1.0)}; call(t44994, t44993, t44995, uint32_t(2)); }); });
}
// function 92252
Value w2899(const Call& c) { (void)c;   const double w_26445 = num(c.fn->held_()[0]); const double g_26453 = num(c.fn->held_()[1]);  Value b_26465 = c[0]; 
return listed({listed({Value(((w_26445 - g_26453) + 0.7)), b_26465}), listed({Value((w_26445 - 0.7)), b_26465})});
}
// function 99385
Value w3009(const Call& c) { Globals& G = *now_; (void)c;   const double X_27226 = num(c.fn->held_()[0]);  Value q2_27231 = c[0]; 
return Value(((equal(get(q2_27231, NM(83), SITE(30373)), TX(616)) && less(get(q2_27231, NM(493), SITE(30374)), Value(90.0), 0)) && ({ double t48129 = std::fabs(((X_27226 + 5.0) - num(get(q2_27231, NM(103), SITE(30375))))); less(Value(t48129), add(({ const Value t48128 = ({ Value t48127 = G.ROOM5_3128; element(t48127, get(q2_27231, NM(478), SITE(30376))); }); !t48128.none() ? t48128 : Value(16.0); }), Value(5.0)), 0); })));
}
// T6 99513
Value f3021(double i_27341, Value T_2_27337) { 
return element(T_2_27337, i_27341);
}
// hall5 100391
Value f3058(double a2_27663, double b_27664, double h4_27665, double n3_27666, Value P15_27638, Value K2_27637, Value L5_27645, Value r4_27639, bool big4_27651, Value mat5_27640, Value q22_27649, Value i_27641) { Globals& G = *now_; 
(void)({ const Value t49023 = P15_27638; ({ const Value t49024[] = {Value(a2_27663), Value(0.15), Value(b_27664), Value(h4_27665), ({ const Value t49025 = K2_27637; ({ const Value t49026[] = {({ const Value t49027 = K2_27637; ({ const Value t49028[] = {({ const Value t49029 = L5_27645; ({ const Value t49030[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49029, NM(193), SITE(30943), t49030, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t49035 = (0.72 * num(get(L5_27645, NM(65), SITE(30944)))); (t49035 * num(({ const Value t49031 = L5_27645; ({ const Value t49032[] = {({ const Value t49033[] = {Value((30.0 + n3_27666))}; call(r4_27639, undefined, t49033, uint32_t(1)); }), ({ const Value t49034[] = {Value((33.0 + n3_27666))}; call(r4_27639, undefined, t49034, uint32_t(1)); })}; invoke(t49031, NM(154), SITE(30945), t49032, uint32_t(2)); }); }))); }))}; invoke(t49027, NM(556), SITE(30946), t49028, uint32_t(3)); }); })}; invoke(t49025, NM(555), SITE(30947), t49026, uint32_t(1)); }); })}; invoke(t49023, NM(476), SITE(30948), t49024, uint32_t(5)); }); });
if (big4_27651) {
{
(void)({ const Value t49036 = P15_27638; ({ const Value t49037[] = {Value(a2_27663), Value(0.15), Value((b_27664 * 0.16)), Value(h4_27665), ({ const Value t49038[] = {({ const Value t49039 = q22_27649; ({ const Value t49040[] = {Value(function(w3059, "", 1, {}, 2))}; invoke(t49039, NM(16), SITE(30949), t49040, uint32_t(1)); }); })}; call(mat5_27640, undefined, t49038, uint32_t(1)); })}; invoke(t49036, NM(476), SITE(30950), t49037, uint32_t(5)); }); });
(void)({ const Value t49041 = P15_27638; ({ const Value t49042[] = {Value((a2_27663 + (b_27664 * 0.84))), Value(0.15), Value((b_27664 * 0.16)), Value(h4_27665), ({ const Value t49043[] = {({ const Value t49044 = q22_27649; ({ const Value t49045[] = {Value(function(w3060, "", 1, {}, 2))}; invoke(t49044, NM(16), SITE(30951), t49045, uint32_t(1)); }); })}; call(mat5_27640, undefined, t49043, uint32_t(1)); })}; invoke(t49041, NM(476), SITE(30952), t49042, uint32_t(5)); }); });
{ double e_27669 = 0.0;
for (; (e_27669 < 3.0); (e_27669 = (e_27669 + 1.0))) {
(void)({ const Value t49047 = P15_27638; ({ const Value t49048[] = {Value((a2_27663 + (b_27664 * (0.24 + (0.2 * e_27669))))), Value(0.2), Value((b_27664 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49049[] = {i_27641, Value(e_27669), Value(n3_27666)}; call(G.hash_268, undefined, t49049, uint32_t(3)); }))))), ({ const Value t49050[] = {({ Value t49051 = G.CLOTHS_3138; element(t49051, Jmod(double(i32(num(add(Value(((e_27669 * 3.0) + n3_27666)), i_27641))) & i32(1023.0)), 10.0)); })}; call(mat5_27640, undefined, t49050, uint32_t(1)); }), Value(false)}; invoke(t49047, NM(476), SITE(30953), t49048, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 101461
Value w3126(const Call& c) { (void)c;   const Value c2_28152 = c.fn->held_()[0];  Value p_28184 = c[0]; Value i_28185 = c[1]; 
return ({ const Value t50070 = c2_28152; const Value t50071 = element(t50070, (truthy(i_28185) ? TX(257) : TX(258))); ({ const Value t50072[] = {element(p_28184, 0.0), Value((num(element(p_28184, 1.0)) - 0.5))}; call(t50071, t50070, t50072, uint32_t(2)); }); });
}
// function 111319
Value w3309(const Call& c) { (void)c;   const double a2_29866 = num(c.fn->held_()[0]); const double w_29867 = num(c.fn->held_()[1]);  Value __29902 = c[0]; Value e_29903 = c[1]; 
return listed({listed({Value((a2_29866 + ((num(e_29903) * w_29867) / 4.0))), Value(0.5)}), listed({Value((a2_29866 + ((num(e_29903) * w_29867) / 4.0))), Value(3.1)})});
}
// spanishhouse 112001
Value f3342(Value K2_30239, Value P15_30240, Value r4_30241, Value mat5_30242, Value i_30243, Value W9_30244, Value X_30245) { Globals& G = *now_; 
const Value t54414 = K2_30239; needObject(t54414); Value L5_30246 = get(t54414, NM(207), SITE(33951)); Value w_30247 = add(W9_30244, Value(0.03)); double kind3_30248 = double(i32((num(({ const Value t54415[] = {Value(1.0)}; call(r4_30241, undefined, t54415, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30249 = (!(kind3_30248 == 3.0) && less(({ const Value t54416[] = {Value(2.0)}; call(r4_30241, undefined, t54416, uint32_t(1)); }), Value(0.72), 0)); double h4_30250 = (two11_30249 ? 6.6 : 3.8); Value wall6_30251 = ({ const Value t54417[] = {({ Value t54419 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54419, double(i32((num(({ const Value t54418[] = {Value(3.0)}; call(r4_30241, undefined, t54418, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30242, undefined, t54417, uint32_t(1)); }); Value wood5_30252 = ({ const Value t54420[] = {({ Value t54422 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54422, double(i32((num(({ const Value t54421[] = {Value(4.0)}; call(r4_30241, undefined, t54421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30242, undefined, t54420, uint32_t(1)); }); Value tile2_30253 = ({ const Value t54423[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30242, undefined, t54423, uint32_t(1)); }); bool big4_30254 = less(get(P15_30240, NM(302), SITE(33952)), Value(4.0), 1); Value sh4_30255 = ({ const Value t54424[] = {({ Value t54426 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54426, double(i32((num(({ const Value t54425[] = {Value(5.0)}; call(r4_30241, undefined, t54425, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30242, undefined, t54424, uint32_t(1)); });
if ((kind3_30248 == 4.0)) {
{
(void)({ const Value t54427 = P15_30240; ({ const Value t54428[] = {Value(0.0), Value(0.0), w_30247, Value(3.0), wall6_30251}; invoke(t54427, NM(476), SITE(33953), t54428, uint32_t(5)); }); });
(void)({ const Value t54429 = P15_30240; ({ const Value t54430[] = {Value((-0.05)), Value(2.9), add(w_30247, Value(0.1)), Value(0.35), tile2_30253}; invoke(t54429, NM(476), SITE(33954), t54430, uint32_t(5)); }); });
double x_30256 = (num(w_30247) * 0.5);
(void)({ const Value t54431 = P15_30240; ({ const Value t54432[] = {listed({listed({Value((x_30256 - 1.3)), Value(0.0)}), listed({Value((x_30256 - 1.3)), Value(2.3)}), listed({Value((x_30256 - 1.2)), Value(3.6), Value(x_30256), Value(3.7)}), listed({Value((x_30256 + 1.2)), Value(3.6), Value((x_30256 + 1.3)), Value(2.3)}), listed({Value((x_30256 + 1.3)), Value(0.0)})}), wall6_30251}; invoke(t54431, NM(747), SITE(33955), t54432, uint32_t(2)); }); });
(void)({ const Value t54433 = P15_30240; ({ const Value t54434[] = {listed({listed({Value((x_30256 - 0.95)), Value(0.0)}), listed({Value((x_30256 - 0.95)), Value(2.2)}), listed({Value((x_30256 - 0.9)), Value(3.1), Value(x_30256), Value(3.15)}), listed({Value((x_30256 + 0.9)), Value(3.1), Value((x_30256 + 0.95)), Value(2.2)}), listed({Value((x_30256 + 0.95)), Value(0.0)})}), ({ const Value t54435[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30242, undefined, t54435, uint32_t(1)); })}; invoke(t54433, NM(747), SITE(33956), t54434, uint32_t(2)); }); });
(void)({ const Value t54436 = P15_30240; ({ const Value t54437[] = {({ const Value t54438 = global(NM(122), SITE(33957)); ({ const Value t54439[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3343, "", 2, {Value(x_30256)}, 2))}; invoke(t54438, NM(123), SITE(33958), t54439, uint32_t(2)); }); }), ({ const Value t54440[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30242, undefined, t54440, uint32_t(1)); }), Value(1.0)}; invoke(t54436, NM(210), SITE(33959), t54437, uint32_t(3)); }); });
{ double e_30259 = 0.0;
for (; (e_30259 < 7.0); (e_30259 = (e_30259 + 1.0))) {
(void)({ const Value t54442 = P15_30240; ({ const Value t54443[] = {({ const Value t54444[] = {Value(({ double t54445 = (num(i_30243) * 7.0); (t54445 + e_30259); })), Value((0.7 + ((e_30259 * num(w_30247)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54446[] = {Value((30.0 + e_30259))}; call(r4_30241, undefined, t54446, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t54444, uint32_t(7)); }), ({ const Value t54447[] = {(truthy(Jmod(e_30259, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30242, undefined, t54447, uint32_t(1)); }), Value(false)}; invoke(t54442, NM(562), SITE(33960), t54443, uint32_t(3)); }); });
} }
(void)({ double t54449 = (num(w_30247) * 0.16); f3284(K2_30239, P15_30240, Value(t54449), Value(8.0), i_30243, ({ const Value t54448[] = {G.LEAF2_3480}; call(mat5_30242, undefined, t54448, uint32_t(1)); }), TX(2247)); });
}
} else {
{
(void)({ const Value t54450 = P15_30240; ({ const Value t54451[] = {Value(0.0), Value(0.0), w_30247, Value(h4_30250), wall6_30251}; invoke(t54450, NM(476), SITE(33961), t54451, uint32_t(5)); }); });
if (less(({ const Value t54452[] = {Value(6.0)}; call(r4_30241, undefined, t54452, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30260 = 0.0;
for (; ({ double t54454 = e_30260; (t54454 < ((num(w_30247) / 1.6) - 1.0)); }); (e_30260 = (e_30260 + 1.0))) {
(void)({ const Value t54455 = P15_30240; ({ const Value t54456[] = {Value((0.2 + (e_30260 * 1.6))), Value(h4_30250), Value(0.8), Value(0.6), wall6_30251}; invoke(t54455, NM(476), SITE(33962), t54456, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54457 = P15_30240; ({ const Value t54458[] = {listed({listed({Value((-0.4)), Value((h4_30250 - 0.1))}), listed({Value(0.8), Value((h4_30250 + 1.9))}), listed({Value((num(w_30247) - 0.8)), Value((h4_30250 + 1.9))}), listed({add(w_30247, Value(0.4)), Value((h4_30250 - 0.1))})}), (less(({ const Value t54460[] = {Value(7.0)}; call(r4_30241, undefined, t54460, uint32_t(1)); }), Value(0.6), 0) ? tile2_30253 : ({ const Value t54459[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30242, undefined, t54459, uint32_t(1)); }))}; invoke(t54457, NM(562), SITE(33963), t54458, uint32_t(2)); }); });
}
if (big4_30254) {
{ double e_30261 = 0.0;
for (; (e_30261 < 5.0); (e_30261 = (e_30261 + 1.0))) {
(void)({ const Value t54462 = P15_30240; ({ const Value t54463[] = {({ const Value t54464[] = {Value(({ double t54465 = (num(i_30243) * 9.0); (t54465 + e_30261); })), Value((num(w_30247) * num(({ const Value t54466[] = {Value((40.0 + e_30261))}; call(r4_30241, undefined, t54466, uint32_t(1)); })))), Value((h4_30250 * num(({ const Value t54467[] = {Value((45.0 + e_30261))}; call(r4_30241, undefined, t54467, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t54464, uint32_t(7)); }), ({ const Value t54468[] = {K2_30239, Value(0.06)}; call(G.dark3_3486, undefined, t54468, uint32_t(2)); }), Value(false)}; invoke(t54462, NM(562), SITE(33964), t54463, uint32_t(3)); }); });
} }
}
if ((kind3_30248 == 1.0)) {
{ double e_30262 = 0.0;
for (; (e_30262 < 3.0); (e_30262 = (e_30262 + 1.0))) {
{
double x_30263 = ((num(w_30247) * (e_30262 + 0.5)) / 3.0);
(void)({ const Value t54470 = P15_30240; ({ const Value t54471[] = {listed({listed({Value((x_30263 - 1.0)), Value(0.0)}), listed({Value((x_30263 - 1.0)), Value(1.9)}), listed({Value((x_30263 - 1.0)), Value(2.8), Value(x_30263), Value(2.85)}), listed({Value((x_30263 + 1.0)), Value(2.8), Value((x_30263 + 1.0)), Value(1.9)}), listed({Value((x_30263 + 1.0)), Value(0.0)})}), ({ const Value t54472 = K2_30239; ({ const Value t54473[] = {({ const Value t54474 = K2_30239; ({ const Value t54475[] = {({ const Value t54476 = L5_30246; ({ const Value t54477[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54476, NM(193), SITE(33965), t54477, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(L5_30246, NM(65), SITE(33966)))))}; invoke(t54474, NM(556), SITE(33967), t54475, uint32_t(3)); }); })}; invoke(t54472, NM(555), SITE(33968), t54473, uint32_t(1)); }); })}; invoke(t54470, NM(747), SITE(33969), t54471, uint32_t(2)); }); });
}
} }
} else {
{
double x_30264 = (num(w_30247) * (0.2 + (0.1 * num(({ const Value t54478[] = {Value(8.0)}; call(r4_30241, undefined, t54478, uint32_t(1)); })))));
(void)({ const Value t54479 = P15_30240; ({ const Value t54480[] = {Value((x_30264 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30252}; invoke(t54479, NM(476), SITE(33970), t54480, uint32_t(5)); }); });
if (less(({ const Value t54481[] = {Value(9.0)}; call(r4_30241, undefined, t54481, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30265 = (num(w_30247) * 0.5); double b_30266 = (num(w_30247) * 0.4);
(void)({ const Value t54482 = P15_30240; ({ const Value t54483[] = {Value(a2_30265), Value(0.5), Value(b_30266), Value(1.8), ({ const Value t54484[] = {K2_30239, ({ const Value t54485[] = {Value(10.0)}; call(r4_30241, undefined, t54485, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54484, uint32_t(2)); })}; invoke(t54482, NM(476), SITE(33971), t54483, uint32_t(5)); }); });
(void)({ const Value t54486 = P15_30240; ({ const Value t54487[] = {listed({listed({Value((a2_30265 - 0.2)), Value(2.5)}), listed({Value((a2_30265 - 0.5)), Value(2.0)}), listed({Value(((a2_30265 + b_30266) + 0.5)), Value(2.0)}), listed({Value(((a2_30265 + b_30266) + 0.2)), Value(2.5)})}), ({ const Value t54488[] = {({ Value t54490 = G.SHADE_3417; element(t54490, double(i32((num(({ const Value t54489[] = {Value(11.0)}; call(r4_30241, undefined, t54489, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30242, undefined, t54488, uint32_t(1)); })}; invoke(t54486, NM(562), SITE(33972), t54487, uint32_t(2)); }); });
(void)({ const Value t54491 = P15_30240; ({ const Value t54492[] = {({ Value t54494 = listed({TX(2265), TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271)}); element(t54494, double(i32((num(({ const Value t54493[] = {Value(12.0)}; call(r4_30241, undefined, t54493, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30265 + (b_30266 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54495[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30242, undefined, t54495, uint32_t(1)); })}; invoke(t54491, NM(39), SITE(33973), t54492, uint32_t(5)); }); });
}
} else {
for (Walk t54496(listed({Value(0.52), Value(0.78)})); t54496.next();) { Value q2_30267 = t54496.now();
{
(void)({ const Value t54497 = P15_30240; ({ const Value t54498[] = {Value((num(w_30247) * num(q2_30267))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54499[] = {K2_30239, ({ const Value t54500[] = {i_30243, Value(double(i32((num(q2_30267) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54500, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54499, uint32_t(2)); })}; invoke(t54497, NM(476), SITE(33974), t54498, uint32_t(5)); }); });
(void)({ const Value t54501 = P15_30240; ({ const Value t54502[] = {Value(((num(w_30247) * num(q2_30267)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30255}; invoke(t54501, NM(476), SITE(33975), t54502, uint32_t(5)); }); });
(void)({ const Value t54503 = P15_30240; ({ const Value t54504[] = {Value(((num(w_30247) * num(q2_30267)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30255}; invoke(t54503, NM(476), SITE(33976), t54504, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30249) {
{
for (Walk t54505(listed({Value(0.18), Value(0.46), Value(0.74)})); t54505.next();) { Value q2_30268 = t54505.now();
{
(void)({ const Value t54506 = P15_30240; ({ const Value t54507[] = {Value((num(w_30247) * num(q2_30268))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54508[] = {K2_30239, ({ const Value t54509[] = {i_30243, Value(double(i32((num(q2_30268) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54509, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54508, uint32_t(2)); })}; invoke(t54506, NM(476), SITE(33977), t54507, uint32_t(5)); }); });
if (big4_30254) {
{
(void)({ const Value t54510 = P15_30240; ({ const Value t54511[] = {Value(((num(w_30247) * num(q2_30268)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30255}; invoke(t54510, NM(476), SITE(33978), t54511, uint32_t(5)); }); });
(void)({ const Value t54512 = P15_30240; ({ const Value t54513[] = {Value(((num(w_30247) * num(q2_30268)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30255}; invoke(t54512, NM(476), SITE(33979), t54513, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54514[] = {Value(13.0)}; call(r4_30241, undefined, t54514, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30269 = 0.3; double b_30270 = (num(w_30247) - 0.3);
(void)({ const Value t54515 = P15_30240; ({ const Value t54516[] = {listed({listed({listed({Value(a2_30269), Value(3.3)}), listed({Value(a2_30269), Value(3.0)})}), listed({listed({Value(b_30270), Value(3.3)}), listed({Value(b_30270), Value(3.0)})})}), wood5_30252, Value(2.0)}; invoke(t54515, NM(210), SITE(33980), t54516, uint32_t(3)); }); });
(void)({ const Value t54517 = P15_30240; ({ const Value t54518[] = {Value(a2_30269), Value(3.1), Value((b_30270 - a2_30269)), Value(0.24), wood5_30252}; invoke(t54517, NM(476), SITE(33981), t54518, uint32_t(5)); }); });
(void)({ const Value t54519 = P15_30240; ({ const Value t54520[] = {({ Arr* t54521 = array(2); t54521->push(listed({listed({Value(a2_30269), Value(4.2)}), listed({Value(b_30270), Value(4.2)})})); spread(t54521, ({ const Value t54522 = global(NM(122), SITE(33982)); ({ const Value t54523[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3344, "", 2, {Value(a2_30269), Value(b_30270)}, 2))}; invoke(t54522, NM(123), SITE(33983), t54523, uint32_t(2)); }); })); Value{t54521}; }), wood5_30252, Value(1.0)}; invoke(t54519, NM(210), SITE(33984), t54520, uint32_t(3)); }); });
(void)({ const Value t54524 = P15_30240; ({ const Value t54525[] = {({ const Value t54526 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54527[] = {Value(function(w3345, "", 1, {Value(a2_30269), Value(b_30270)}, 2))}; invoke(t54526, NM(16), SITE(33985), t54527, uint32_t(1)); }); }), wood5_30252, Value(Jmax(1.2, (0.13 * num(get(P15_30240, NM(302), SITE(33986))))))}; invoke(t54524, NM(210), SITE(33987), t54525, uint32_t(3)); }); });
(void)({ const Value t54528 = P15_30240; ({ const Value t54529[] = {listed({listed({Value((a2_30269 - 0.3)), Value(5.9)}), listed({Value(a2_30269), Value(6.5)}), listed({Value(b_30270), Value(6.5)}), listed({Value((b_30270 + 0.3)), Value(5.9)})}), wood5_30252}; invoke(t54528, NM(562), SITE(33988), t54529, uint32_t(2)); }); });
if (less(({ const Value t54530[] = {Value(14.0)}; call(r4_30241, undefined, t54530, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30274 = 0.0;
for (; (e_30274 < 4.0); (e_30274 = (e_30274 + 1.0))) {
(void)({ const Value t54532 = P15_30240; ({ const Value t54533[] = {({ const Value t54534[] = {add(i_30243, Value(e_30274)), Value(((a2_30269 + 1.0) + ((e_30274 * ((b_30270 - a2_30269) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t54534, uint32_t(7)); }), ({ const Value t54535[] = {(truthy(double(i32(e_30274) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30242, undefined, t54535, uint32_t(1)); }), Value(false)}; invoke(t54532, NM(562), SITE(33989), t54533, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54536[] = {Value(15.0)}; call(r4_30241, undefined, t54536, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30246, NM(65), SITE(33990)), Value(0.8), 0))) {
(void)({ const Value t54537[] = {K2_30239, add(X_30245, Value((num(w_30247) * 0.4))), i_30243, made(SHAPE(56), {(less(({ const Value t54538[] = {Value(16.0)}; call(r4_30241, undefined, t54538, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500)), Value((less(({ const Value t54539[] = {Value(17.0)}; call(r4_30241, undefined, t54539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3517, undefined, t54537, uint32_t(4)); });
}
(void)({ const Value t54540[] = {K2_30239, P15_30240, listed({listed({Value((num(w_30247) * 0.34)), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t54540, uint32_t(6)); });
return undefined;
}
Value w3342(const Call& c) { (void)c;  return Value(f3342(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 117325
Value w3472(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31142 = c.fn->held_()[0]; const Value thing2_31152 = c.fn->held_()[1]; const double X_31228 = num(c.fn->held_()[2]); const double z_31230 = num(c.fn->held_()[3]); const double sd_31231 = num(c.fn->held_()[4]); const Value seen4_31150 = c.fn->held_()[5]; const Value K2_31140 = c.fn->held_()[6]; const Value Q6_31141 = c.fn->held_()[7];   
const Value t56853 = listOf(({ const Value t56852 = get(st6_31142, NM(574), SITE(35500)); truthy(t56852) ? t56852 : listed({Value(4.0), Value(7.0)}); })); Value a2_31236 = element(t56853, 0.0); Value b_31237 = element(t56853, 1.0);
(void)({ Value t56854 = add(a2_31236, Value(Jmod(sd_31231, ((num(b_31237) - num(a2_31236)) + 1.0)))); Value t56855 = add(add(a2_31236, Value(2.0)), Value(Jmod(sd_31231, 5.0))); f3460(TX(691), Value(X_31228), Value(z_31230), t56854, t56855, Value(sd_31231), get(G.TOWER2_3641, NM(574), SITE(35501)), seen4_31150, K2_31140, Q6_31141); });
return undefined;
}
// edge6 118340
Value f3585(Value K2_31933, Value Q6_31934) { Globals& G = *now_; 
const Value t58625 = K2_31933; needObject(t58625); Value X0_31935 = get(t58625, NM(498), SITE(36545)); Value X1_31936 = get(t58625, NM(499), SITE(36546)); Value world_31937 = get(t58625, NM(500), SITE(36547)); double z_31938 = 22.6;
if ((less(get(K2_31933, NM(587), SITE(36548)), Value(1.0), 0) && less(add(Value(z_31938), get(K2_31933, NM(587), SITE(36549))), Value(10.0), 1))) {
{ Box* i_31939 = box(Value(std::floor((num(X0_31935) / 13.0))));
for (bool t58626 = false;; t58626 = true) { if (t58626) { i_31939 = box(i_31939->v); (i_31939->v = Value((num(i_31939->v) + 1.0)));
 } if (!({ Value t58627 = i_31939->v; less(t58627, Value(std::ceil((num(X1_31936) / 13.0))), 2); })) break;
{
double X_31940 = (num(add(i_31939->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58636 = ({ const bool t58633 = ((less(f3586(0.0, Q6_31934, i_31939), Value(0.5), 1) || less(Value(X_31940), add(({ const Value t58628 = Q6_31934; ({ const Value t58629[] = {Value(z_31938)}; invoke(t58628, NM(60), SITE(36550), t58629, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_31940 > (num(({ const Value t58630 = Q6_31934; ({ const Value t58631[] = {Value(z_31938)}; invoke(t58630, NM(129), SITE(36551), t58631, uint32_t(1)); }); })) - 14.0))); t58633 ? Value(t58633) : ({ const Value t58632[] = {world_31937, Value(X_31940)}; call(G.lockAt_3589, undefined, t58632, uint32_t(2)); }); }); truthy(t58636) ? t58636 : ({ const Value t58634 = get(K2_31933, NM(450), SITE(36552)); ({ const Value t58635[] = {Value(function(w3589, "", 1, {Value(X_31940)}, 2))}; invoke(t58634, NM(73), SITE(36553), t58635, uint32_t(1)); }); }); }))) {
continue;
}
Value o_31944 = get(get(K2_31933, NM(186), SITE(36554)), NM(30), SITE(36555));
(void)({ Value t58639 = get(K2_31933, NM(186), SITE(36557)); ({ const double t58638 = (num(o_31944) * (1.0 - (0.5 * num(({ const Value t58637[] = {Value((num(get(K2_31933, NM(645), SITE(36556))) / 1.6))}; call(G.clamp4_264, undefined, t58637, uint32_t(1)); }))))); set(t58639, NM(30), Value(t58638), SITE(36558)); t58638; }); });
if (equal(get(Q6_31934, NM(83), SITE(36559)), TX(2295))) {
(void)({ const Value t58640[] = {K2_31933, glue({TX(2346), Value(f3588(6.0, i_31939, Q6_31934))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58641 = K2_31933; ({ const Value t58642[] = {Value(X_31940), Value(z_31938)}; invoke(t58641, NM(592), SITE(36560), t58642, uint32_t(2)); }); }), ({ const Value t58643 = K2_31933; ({ const Value t58644[] = {({ const Value t58645 = world_31937; ({ const Value t58646[] = {Value(X_31940)}; invoke(t58645, NM(42), SITE(36561), t58646, uint32_t(1)); }); }), Value(z_31938)}; invoke(t58643, NM(593), SITE(36562), t58644, uint32_t(2)); }); }), Value(({ Value t58647 = get(K2_31933, NM(116), SITE(36563)); (num(t58647) / num(add(Value(z_31938), get(K2_31933, NM(587), SITE(36564))))); })), Value(function(w3590, "", 1, {Value(reinterpret_cast<uint64_t>(i_31939), 0), Q6_31934}, 2))}; call(G.lay2_7773, undefined, t58640, uint32_t(9)); });
} else {
if (equal(get(Q6_31934, NM(83), SITE(36565)), TX(1992))) {
(void)({ const Value t58648[] = {K2_31933, TX(2347), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58649 = K2_31933; ({ const Value t58650[] = {Value(X_31940), Value(z_31938)}; invoke(t58649, NM(592), SITE(36566), t58650, uint32_t(2)); }); }), ({ const Value t58651 = K2_31933; ({ const Value t58652[] = {({ const Value t58653 = world_31937; ({ const Value t58654[] = {Value(X_31940)}; invoke(t58653, NM(42), SITE(36567), t58654, uint32_t(1)); }); }), Value(z_31938)}; invoke(t58651, NM(593), SITE(36568), t58652, uint32_t(2)); }); }), Value(({ Value t58655 = get(K2_31933, NM(116), SITE(36569)); (num(t58655) / num(add(Value(z_31938), get(K2_31933, NM(587), SITE(36570))))); })), Value(function(w3591, "", 1, {}, 2))}; call(G.lay2_7773, undefined, t58648, uint32_t(9)); });
} else {
(void)({ const Value t58656[] = {K2_31933, glue({TX(2348), Value(f3588(8.0, i_31939, Q6_31934))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58657 = K2_31933; ({ const Value t58658[] = {Value(X_31940), Value(z_31938)}; invoke(t58657, NM(592), SITE(36571), t58658, uint32_t(2)); }); }), ({ const Value t58659 = K2_31933; ({ const Value t58660[] = {({ const Value t58661 = world_31937; ({ const Value t58662[] = {Value(X_31940)}; invoke(t58661, NM(42), SITE(36572), t58662, uint32_t(1)); }); }), Value(z_31938)}; invoke(t58659, NM(593), SITE(36573), t58660, uint32_t(2)); }); }), Value(({ Value t58663 = get(K2_31933, NM(116), SITE(36574)); (num(t58663) / num(add(Value(z_31938), get(K2_31933, NM(587), SITE(36575))))); })), Value(function(w3592, "", 1, {Value(reinterpret_cast<uint64_t>(i_31939), 0), Q6_31934}, 2))}; call(G.lay2_7773, undefined, t58656, uint32_t(9)); });
}
}
(void)({ const Value t58664 = o_31944; set(get(K2_31933, NM(186), SITE(36576)), NM(30), t58664, SITE(36577)); t58664; });
}
} }
}
return undefined;
}
// css 118389
Value w3601(const Call& c) { (void)c;      
return TX(2);
}
// function 119533
Value w3673(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32595 = c.fn->held_()[0]; Box* i_32597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32603 = c.fn->held_()[2];  Value c2_32607 = c[0]; 
return ({ Value t60007 = ({ const Value t60006[] = {c2_32607, null}; call(G.FAKE_3777, undefined, t60006, uint32_t(2)); }); Value t60008 = made(SHAPE(597), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60009 = i_32597->v; f3640(t60007, q2_32595, t60008, t60009, k_32603, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3751); });
}
// frame5 120349
Value f3685(double d_32674, double y_32675, double t_32676, Value x_32664, double r4_32668) { 
return listed({listed({Value((num(x_32664) - d_32674)), Value(y_32675)}), listed({Value((num(x_32664) - d_32674)), Value((t_32676 - r4_32668))}), listed({Value(((num(x_32664) - d_32674) + r4_32668)), Value(t_32676)}), listed({Value((num(add(add(x_32664, Value(1.0)), Value(d_32674))) - r4_32668)), Value(t_32676)}), listed({add(add(x_32664, Value(1.0)), Value(d_32674)), Value((t_32676 - r4_32668))}), listed({add(add(x_32664, Value(1.0)), Value(d_32674)), Value(y_32675)})});
}
// curio 120419
Value f3690(Value K2_32705, Value B14_32706, Value P15_32707, Value r4_32708) { 
double kind3_32709 = std::floor((num(({ const Value t60247[] = {Value(33.0)}; call(r4_32708, undefined, t60247, uint32_t(1)); })) * 4.0)); const Value t60248 = K2_32705; needObject(t60248); Value c2_32710 = get(t60248, NM(186), SITE(37515)); Value time_32711 = get(t60248, NM(502), SITE(37516)); Value m3_32712 = get(B14_32706, NM(302), SITE(37517)); Value steel_32713 = ({ const Value t60249[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32707, undefined, t60249, uint32_t(1)); });
if ((kind3_32709 == 0.0)) {
{
double a2_32714 = (0.42 * std::sin((num(time_32711) * 0.62)));
(void)({ const Value t60250 = B14_32706; ({ const Value t60251[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32712)))), Value(1.0), steel_32713}; invoke(t60250, NM(210), SITE(37518), t60251, uint32_t(4)); }); });
for (Walk t60252(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60252.next();) { const Value t60253 = listOf(t60252.now()); Value x_32715 = element(t60253, 0.0); Value k_32716 = element(t60253, 1.0); Value q2_32717 = element(t60253, 2.0);
{
Value X_32718 = add(x_32715, Value((4.5 * std::sin((a2_32714 * num(k_32716)))))); double Y_32719 = (5.2 - (4.5 * std::cos((a2_32714 * num(k_32716)))));
(void)({ const Value t60254 = B14_32706; ({ const Value t60255[] = {listed({listed({listed({Value((num(x_32715) - 0.2)), Value(5.2)}), listed({Value((num(X_32718) - 0.2)), Value(Y_32719)})}), listed({listed({add(x_32715, Value(0.2)), Value(5.2)}), listed({add(X_32718, Value(0.2)), Value(Y_32719)})})}), Value(1.0), Value(0.8)}; invoke(t60254, NM(210), SITE(37519), t60255, uint32_t(3)); }); });
(void)({ const Value t60256 = B14_32706; ({ const Value t60257[] = {listed({listed({Value((num(X_32718) - 0.3)), Value((Y_32719 + 0.34))}), listed({Value((num(X_32718) - 0.26)), Value((Y_32719 - 0.06))}), listed({add(X_32718, Value(0.26)), Value((Y_32719 - 0.06))}), listed({add(X_32718, Value(0.3)), Value((Y_32719 + 0.34))}), listed({add(X_32718, Value(0.2)), Value((Y_32719 + 0.06))}), listed({Value((num(X_32718) - 0.2)), Value((Y_32719 + 0.06))})}), ({ const Value t60258[] = {q2_32717}; call(P15_32707, undefined, t60258, uint32_t(1)); })}; invoke(t60256, NM(581), SITE(37520), t60257, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32709 == 1.0)) {
{
(void)({ const Value t60259 = B14_32706; ({ const Value t60260[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60261[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32707, undefined, t60261, uint32_t(1)); })}; invoke(t60259, NM(581), SITE(37521), t60260, uint32_t(2)); }); });
(void)({ const Value t60262 = B14_32706; ({ const Value t60263[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32712)))), Value(1.0), steel_32713}; invoke(t60262, NM(210), SITE(37522), t60263, uint32_t(4)); }); });
(void)({ const Value t60264 = B14_32706; ({ const Value t60265[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60266[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32707, undefined, t60266, uint32_t(1)); })}; invoke(t60264, NM(581), SITE(37523), t60265, uint32_t(2)); }); });
(void)({ const Value t60267 = B14_32706; ({ const Value t60268[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60267, NM(210), SITE(37524), t60268, uint32_t(3)); }); });
(void)({ const Value t60269 = B14_32706; ({ const Value t60270[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60271[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32707, undefined, t60271, uint32_t(1)); })}; invoke(t60269, NM(581), SITE(37525), t60270, uint32_t(2)); }); });
(void)({ const Value t60272 = B14_32706; ({ const Value t60273[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32712)))), Value(0.95), ({ const Value t60274[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32707, undefined, t60274, uint32_t(1)); })}; invoke(t60272, NM(210), SITE(37526), t60273, uint32_t(4)); }); });
for (Walk t60275(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60275.next();) { Value x_32720 = t60275.now();
(void)({ const Value t60276 = B14_32706; ({ const Value t60277[] = {Value((num(x_32720) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32713}; invoke(t60276, NM(120), SITE(37527), t60277, uint32_t(5)); }); });
}
(void)({ const Value t60278 = B14_32706; ({ const Value t60279[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60280[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32707, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(120), SITE(37528), t60279, uint32_t(5)); }); });
}
} else {
if ((kind3_32709 == 2.0)) {
{
Value l_32721 = Value(array());
{ Box* q2_32722 = box(Value(0.0));
for (bool t60281 = false;; t60281 = true) { if (t60281) { q2_32722 = box(q2_32722->v); (q2_32722->v = Value((num(q2_32722->v) + 1.0)));
 } if (!less(q2_32722->v, Value(7.0), 0)) break;
(void)({ const Value t60282 = l_32721; ({ const Value t60283[] = {({ const Value t60284 = global(NM(122), SITE(37529)); ({ const Value t60285[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3691, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32722), 0)}, 2))}; invoke(t60284, NM(123), SITE(37530), t60285, uint32_t(2)); }); })}; invoke(t60282, NM(2), SITE(37531), t60283, uint32_t(1)); }); });
} }
(void)({ const Value t60286 = B14_32706; ({ const Value t60287[] = {l_32721, Value(0.8), Value(0.4)}; invoke(t60286, NM(210), SITE(37532), t60287, uint32_t(3)); }); });
for (Walk t60288(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60288.next();) { const Value t60289 = listOf(t60288.now()); Value x_32725 = element(t60289, 0.0); Value w_32726 = element(t60289, 1.0); Value h4_32727 = element(t60289, 2.0);
{
(void)({ const Value t60290 = B14_32706; ({ const Value t60291[] = {listed({listed({Value((num(x_32725) - (num(w_32726) * 0.5))), Value(0.0)}), listed({Value((num(x_32725) - (num(w_32726) * 0.46))), Value((num(h4_32727) * 0.55))}), listed({Value((num(x_32725) - (num(w_32726) * 0.1))), h4_32727}), listed({add(x_32725, Value((num(w_32726) * 0.3))), Value((num(h4_32727) * 0.86))}), listed({add(x_32725, Value((num(w_32726) * 0.52))), Value((num(h4_32727) * 0.3))}), listed({add(x_32725, Value((num(w_32726) * 0.5))), Value(0.0)})}), ({ const Value t60292[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32707, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(581), SITE(37533), t60291, uint32_t(2)); }); });
(void)({ const Value t60293 = B14_32706; ({ const Value t60294[] = {listed({listed({listed({Value((num(x_32725) - (num(w_32726) * 0.1))), h4_32727}), listed({add(x_32725, Value((num(w_32726) * 0.04))), Value((num(h4_32727) * 0.5))}), listed({Value((num(x_32725) - (num(w_32726) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60293, NM(210), SITE(37534), t60294, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60295 = B14_32706; ({ const Value t60296[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60297[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32707, undefined, t60297, uint32_t(1)); })}; invoke(t60295, NM(581), SITE(37535), t60296, uint32_t(2)); }); });
(void)({ const Value t60298 = B14_32706; ({ const Value t60299[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60300[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32707, undefined, t60300, uint32_t(1)); })}; invoke(t60298, NM(581), SITE(37536), t60299, uint32_t(2)); }); });
(void)({ const Value t60301 = c2_32710; invoke(t60301, NM(119), SITE(37537), nullptr, uint32_t(0)); });
(void)({ const Value t60302 = c2_32710; ({ const Value t60303[] = {({ const Value t60304 = B14_32706; ({ const Value t60305[] = {Value((-18.9))}; invoke(t60304, NM(477), SITE(37538), t60305, uint32_t(1)); }); }), ({ const Value t60306 = B14_32706; ({ const Value t60307[] = {Value(3.8), Value((-18.9))}; invoke(t60306, NM(560), SITE(37539), t60307, uint32_t(2)); }); }), Value((0.62 * num(m3_32712))), Value(0.0), Value(7.0)}; invoke(t60302, NM(275), SITE(37540), t60303, uint32_t(5)); }); });
(void)({ const Value t60311 = ({ const Value t60308 = K2_32705; ({ const Value t60309[] = {({ const Value t60310[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32707, undefined, t60310, uint32_t(1)); })}; invoke(t60308, NM(555), SITE(37541), t60309, uint32_t(1)); }); }); set(c2_32710, NM(27), t60311, SITE(37542)); t60311; });
(void)({ const Value t60312 = c2_32710; invoke(t60312, NM(204), SITE(37543), nullptr, uint32_t(0)); });
(void)({ const Value t60315 = ({ const Value t60313 = K2_32705; ({ const Value t60314[] = {get(K2_32705, NM(49), SITE(37544)), Value(0.6)}; invoke(t60313, NM(555), SITE(37545), t60314, uint32_t(2)); }); }); set(c2_32710, NM(289), t60315, SITE(37546)); t60315; });
(void)({ const Value t60316 = c2_32710; invoke(t60316, NM(291), SITE(37547), nullptr, uint32_t(0)); });
(void)({ const Value t60317 = B14_32706; ({ const Value t60318[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60319[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32707, undefined, t60319, uint32_t(1)); }), Value(false)}; invoke(t60317, NM(581), SITE(37548), t60318, uint32_t(3)); }); });
(void)({ const Value t60320 = B14_32706; ({ const Value t60321[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60322[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32707, undefined, t60322, uint32_t(1)); }), Value(false)}; invoke(t60320, NM(581), SITE(37549), t60321, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3690(const Call& c) { (void)c;  return Value(f3690(c[0], c[1], c[2], c[3])); }
// own9 121363
double f3737(double j_33085, Value K2_33068) { Globals& G = *now_; 
return double(i32((num(({ const Value t61049[] = {get(get(K2_33068, NM(500), SITE(38024)), NM(492), SITE(38025)), Value(3701.0), Value(j_33085)}; call(G.hash_268, undefined, t61049, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// at19 122227
double f3751(double i_33157, double n3_33153, double R6_33152) { 
double q2_33158 = (((i_33157 / n3_33153) * 2.0) - 1.0);
return ((Jsign(q2_33158) * Jpow(std::fabs(q2_33158), 1.9)) * R6_33152);
}
// skyline4 122823
Value f3801(Value K2_33580, Value z_33581, Value i0_33582, Value N8_33583, Value x02_33584, Value dx_33585, Value SP_33586, Value Y_33587, Value key7_33588) { Globals& G = *now_; if (missing(key7_33588)) key7_33588 = TX(1991); 
const Value t61959 = K2_33580; needObject(t61959); Value c2_33589 = get(t61959, NM(186), SITE(38596)); Value L5_33590 = get(t61959, NM(207), SITE(38597)); Value css12_33591 = get(t61959, NM(555), SITE(38598)); Value mixc18_33592 = get(t61959, NM(556), SITE(38599)); Value tone3_33593 = get(t61959, NM(372), SITE(38600)); Value world_33594 = get(t61959, NM(500), SITE(38601)); Value G22_33595 = element(G.GRID_3976, z_33581);
if (!truthy(G22_33595)) {
return undefined;
}
Value sd_33596 = get(world_33594, NM(492), SITE(38602)); double m3_33597 = ({ Value t61960 = get(K2_33580, NM(116), SITE(38603)); (num(t61960) / num(add(z_33581, get(K2_33580, NM(587), SITE(38604))))); }); Value air_33598 = ({ const Value t61961 = K2_33580; ({ const Value t61962[] = {z_33581}; invoke(t61961, NM(589), SITE(38605), t61962, uint32_t(1)); }); }); double dim15_33599 = (0.06 + (0.5 * (1.0 - num(get(L5_33590, NM(576), SITE(38606)))))); double k_33600 = Jmax(0.35, (1.0 - num(air_33598))); double sun_33601 = std::sin(({ Value t61965 = get(get(get(K2_33580, NM(602), SITE(38607)), NM(575), SITE(38608)), NM(608), SITE(38609)); (num(t61965) - (num(({ const Value t61963 = world_33594; ({ const Value t61964[] = {get(K2_33580, NM(103), SITE(38610))}; invoke(t61963, NM(694), SITE(38611), t61964, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33602 = ({ const Value t61966[] = {get(L5_33590, NM(575), SITE(38612)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t61966, uint32_t(3)); });
double top3_33603 = (num(get(K2_33580, NM(856), SITE(38613))) - 300.0); Value gl_33604 = ({ const Value t61967 = G.GLASS9_3975; ({ const Value t61968[] = {Value(function(w3802, "", 1, {c2_33589, Value(top3_33603), K2_33580, mixc18_33592, tone3_33593, z_33581, L5_33590, Value(dim15_33599), css12_33591}, 2))}; invoke(t61967, NM(16), SITE(38614), t61968, uint32_t(1)); }); }); Value wall6_33605 = ({ const Value t61969 = G.BODY3_3974; ({ const Value t61970[] = {Value(function(w3803, "", 1, {css12_33591, mixc18_33592, tone3_33593, z_33581, L5_33590, Value(dim15_33599)}, 2))}; invoke(t61969, NM(16), SITE(38615), t61970, uint32_t(1)); }); }); Value side8_33606 = ({ const Value t61971 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61972[] = {Value(function(w3804, "", 1, {css12_33591, mixc18_33592, tone3_33593, z_33581, L5_33590, Value(dim15_33599), shone_33602, Value(sun_33601)}, 2))}; invoke(t61971, NM(16), SITE(38616), t61972, uint32_t(1)); }); }); Value dark5_33607 = ({ const Value t61973[] = {({ const Value t61974[] = {({ const Value t61975[] = {z_33581, ({ const Value t61976 = L5_33590; ({ const Value t61977[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t61976, NM(193), SITE(38617), t61977, uint32_t(1)); }); })}; call(tone3_33593, undefined, t61975, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38618)), Value((dim15_33599 + 0.1))}; call(mixc18_33592, undefined, t61974, uint32_t(3)); })}; call(css12_33591, undefined, t61973, uint32_t(1)); }); Value beacon3_33608 = Value(array());
for (Walk t61978(({ const Value t61980 = element(f3793(K2_33580, key7_33588), z_33581); truthy(t61980) ? t61980 : Value(array()); })); t61978.next();) { const Value t61979 = t61978.now(); needObject(t61979); Value r4_33616 = get(t61979, NM(61), SITE(38619)); Value i_33617 = get(t61979, NM(495), SITE(38620)); Value X_33618 = get(t61979, NM(477), SITE(38621)); Value lk_33619 = get(t61979, NM(1760), SITE(38622)); Value w_33620 = get(t61979, NM(4), SITE(38623)); Value h4_33621 = get(t61979, NM(140), SITE(38624)); Value x_33622 = get(t61979, NM(7), SITE(38625)); Value W9_33623 = get(t61979, NM(997), SITE(38626)); Value H7_33624 = get(t61979, NM(542), SITE(38627)); Value y_33625 = get(t61979, NM(8), SITE(38628)); Value t_33626 = get(t61979, NM(174), SITE(38629)); Value glass3_33627 = get(t61979, NM(228), SITE(38630)); Value u_33628 = get(t61979, NM(125), SITE(38631)); Value kind3_33629 = get(t61979, NM(83), SITE(38632)); Value cw_33630 = get(t61979, NM(863), SITE(38633)); Value cr_33631 = get(t61979, NM(1761), SITE(38634)); Value form2_33632 = get(t61979, NM(655), SITE(38635)); Value low9_33633 = get(t61979, NM(433), SITE(38636));
{
if ((less(z_33581, Value(600.0), 0) && !truthy(get(get(K2_33580, NM(268), SITE(38637)), NM(1455), SITE(38638))))) {
{
double D11_33639 = Jmin(num(w_33620), 20.0); Value l_33640 = (({ Value t61985 = add(x_33622, W9_33623); less(t61985, ({ const Value t61983 = K2_33580; ({ const Value t61984[] = {get(K2_33580, NM(103), SITE(38641)), z_33581}; invoke(t61983, NM(592), SITE(38642), t61984, uint32_t(2)); }); }), 0); }) ? add(x_33622, W9_33623) : (less(x_33622, ({ const Value t61981 = K2_33580; ({ const Value t61982[] = {get(K2_33580, NM(103), SITE(38639)), z_33581}; invoke(t61981, NM(592), SITE(38640), t61982, uint32_t(2)); }); }), 1) ? x_33622 : null));
if (!equal(l_33640, null)) {
{
Value x2_33641 = ({ const Value t61986 = K2_33580; ({ const Value t61987[] = {add(X_33618, (equal(l_33640, x_33622) ? Value(0.0) : w_33620)), add(z_33581, Value(D11_33639))}; invoke(t61986, NM(592), SITE(38643), t61987, uint32_t(2)); }); }); double q2_33642 = ({ Value t61989 = add(z_33581, get(K2_33580, NM(587), SITE(38644))); (num(t61989) / num(({ Value t61988 = add(z_33581, Value(D11_33639)); add(t61988, get(K2_33580, NM(587), SITE(38645))); }))); }); Value y2_33643 = ({ Value t61990 = get(K2_33580, NM(856), SITE(38646)); add(t61990, Value(((num(t_33626) - num(get(K2_33580, NM(856), SITE(38647)))) * q2_33642))); });
(void)({ const Value t61991 = c2_33589; invoke(t61991, NM(119), SITE(38648), nullptr, uint32_t(0)); });
(void)({ const Value t61992 = c2_33589; ({ const Value t61993[] = {l_33640, t_33626}; invoke(t61992, NM(326), SITE(38649), t61993, uint32_t(2)); }); });
(void)({ const Value t61994 = c2_33589; ({ const Value t61995[] = {x2_33641, y2_33643}; invoke(t61994, NM(276), SITE(38650), t61995, uint32_t(2)); }); });
(void)({ const Value t61996 = c2_33589; ({ const Value t61997[] = {x2_33641, Value(Jmin(num(y_33625), num(add(low9_33633, Value(2.0)))))}; invoke(t61996, NM(276), SITE(38651), t61997, uint32_t(2)); }); });
(void)({ const Value t61998 = c2_33589; ({ const Value t61999[] = {l_33640, Value(Jmin(num(y_33625), num(add(low9_33633, Value(2.0)))))}; invoke(t61998, NM(276), SITE(38652), t61999, uint32_t(2)); }); });
(void)({ const Value t62000 = c2_33589; invoke(t62000, NM(277), SITE(38653), nullptr, uint32_t(0)); });
(void)({ const Value t62001 = element(element(side8_33606, (equal(l_33640, x_33622) ? 0.0 : 1.0)), u_33628); set(c2_33589, NM(27), t62001, SITE(38654)); t62001; });
(void)({ const Value t62002[] = {Value(Jmin(num(l_33640), num(x2_33641))), Value(Jmin(num(t_33626), num(y2_33643))), Value(Jmax(num(l_33640), num(x2_33641))), y_33625, Value(function(w3806, "", 0, {c2_33589}, 2))}; call(G.partOf_1086, undefined, t62002, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62003 = (truthy(glass3_33627) ? element(gl_33604, Jmod(num(u_33628), 4.0)) : element(wall6_33605, u_33628)); set(c2_33589, NM(27), t62003, SITE(38655)); t62003; });
(void)({ const Value t62004 = c2_33589; invoke(t62004, NM(119), SITE(38656), nullptr, uint32_t(0)); });
Value a2_33634 = x_33622; Value b_33635 = W9_33623; Value tt_33636 = t_33626;
double foot8_33637 = Jmin(num(y_33625), num(add(low9_33633, Value(2.0)))); double Hs_33638 = (foot8_33637 - num(t_33626));
if (less(form2_33632, Value(0.2), 0)) {
{
(void)({ const Value t62005 = c2_33589; ({ const Value t62006[] = {x_33622, Value(foot8_33637)}; invoke(t62005, NM(326), SITE(38657), t62006, uint32_t(2)); }); });
(void)({ const Value t62007 = c2_33589; ({ const Value t62008[] = {x_33622, add(t_33626, Value((10.0 * m3_33597)))}; invoke(t62007, NM(276), SITE(38658), t62008, uint32_t(2)); }); });
(void)({ const Value t62009 = c2_33589; ({ const Value t62010[] = {add(x_33622, Value((num(W9_33623) * 0.4))), t_33626}; invoke(t62009, NM(276), SITE(38659), t62010, uint32_t(2)); }); });
(void)({ const Value t62011 = c2_33589; ({ const Value t62012[] = {add(x_33622, W9_33623), t_33626}; invoke(t62011, NM(276), SITE(38660), t62012, uint32_t(2)); }); });
(void)({ const Value t62013 = c2_33589; ({ const Value t62014[] = {add(x_33622, W9_33623), Value(foot8_33637)}; invoke(t62013, NM(276), SITE(38661), t62014, uint32_t(2)); }); });
(void)({ const Value t62015 = c2_33589; invoke(t62015, NM(277), SITE(38662), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33632, Value(0.42), 0)) {
{
(void)({ const Value t62016 = c2_33589; ({ const Value t62017[] = {x_33622, add(t_33626, Value((num(H7_33624) * 0.3))), W9_33623, Value(Jmax(0.0, (Hs_33638 - (num(H7_33624) * 0.3))))}; invoke(t62016, NM(120), SITE(38663), t62017, uint32_t(4)); }); });
(void)({ const Value t62018 = c2_33589; ({ const Value t62019[] = {add(x_33622, Value((num(W9_33623) * 0.14))), t_33626, Value((num(W9_33623) * 0.72)), Value((num(H7_33624) * 0.32))}; invoke(t62018, NM(120), SITE(38664), t62019, uint32_t(4)); }); });
}
} else {
if (less(form2_33632, Value(0.56), 0)) {
{
double R6_33644 = (num(W9_33623) * 0.3);
(void)({ const Value t62020 = c2_33589; ({ const Value t62021[] = {x_33622, Value(foot8_33637)}; invoke(t62020, NM(326), SITE(38665), t62021, uint32_t(2)); }); });
(void)({ const Value t62022 = c2_33589; ({ const Value t62023[] = {x_33622, add(t_33626, Value(R6_33644))}; invoke(t62022, NM(276), SITE(38666), t62023, uint32_t(2)); }); });
(void)({ const Value t62024 = c2_33589; ({ const Value t62025[] = {x_33622, t_33626, add(x_33622, Value(R6_33644)), t_33626}; invoke(t62024, NM(327), SITE(38667), t62025, uint32_t(4)); }); });
(void)({ const Value t62026 = c2_33589; ({ const Value t62027[] = {Value((num(add(x_33622, W9_33623)) - R6_33644)), t_33626}; invoke(t62026, NM(276), SITE(38668), t62027, uint32_t(2)); }); });
(void)({ const Value t62028 = c2_33589; ({ const Value t62029[] = {add(x_33622, W9_33623), t_33626, add(x_33622, W9_33623), add(t_33626, Value(R6_33644))}; invoke(t62028, NM(327), SITE(38669), t62029, uint32_t(4)); }); });
(void)({ const Value t62030 = c2_33589; ({ const Value t62031[] = {add(x_33622, W9_33623), Value(foot8_33637)}; invoke(t62030, NM(276), SITE(38670), t62031, uint32_t(2)); }); });
(void)({ const Value t62032 = c2_33589; invoke(t62032, NM(277), SITE(38671), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62033 = c2_33589; ({ const Value t62034[] = {x_33622, t_33626, W9_33623, Value(Jmax(1.0, Hs_33638))}; invoke(t62033, NM(120), SITE(38672), t62034, uint32_t(4)); }); });
}
}
}
if ((less(z_33581, Value(400.0), 1) || less(get(L5_33590, NM(65), SITE(38673)), Value(0.6), 1))) {
(void)({ const Value t62035[] = {Value(function(w3807, "", 0, {c2_33589}, 2))}; call(G.plain2_1087, undefined, t62035, uint32_t(1)); });
} else {
(void)({ const Value t62036[] = {x_33622, t_33626, add(x_33622, W9_33623), y_33625, Value(function(w3808, "", 0, {c2_33589}, 2))}; call(G.partOf_1086, undefined, t62036, uint32_t(5)); });
}
if ((less(form2_33632, Value(0.42), 0) && less(form2_33632, Value(0.2), 3))) {
{
(void)(a2_33634 = add(x_33622, Value((num(W9_33623) * 0.14))));
(void)(b_33635 = Value((num(W9_33623) * 0.72)));
(void)(tt_33636 = t_33626);
}
}
(void)({ const Value t62037[] = {K2_33580, kind3_33629, a2_33634, add(tt_33636, Value((2.0 * m3_33597))), b_33635, Value((({ double t62038 = (num(low9_33633) - num(tt_33636)); Jmin(t62038, (num(H7_33624) * ((less(form2_33632, Value(0.42), 0) && less(form2_33632, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33597))), cw_33630, cr_33631, Value(({ double t62039 = ((truthy(glass3_33627) ? 0.85 : 0.75) * k_33600); (t62039 * (0.12 + (0.88 * num(get(L5_33590, NM(576), SITE(38674)))))); })), i_33617}; call(G.cover2_3970, undefined, t62037, uint32_t(10)); });
if ((less(form2_33632, Value(0.42), 0) && less(form2_33632, Value(0.2), 3))) {
(void)({ const Value t62040[] = {K2_33580, kind3_33629, x_33622, add(t_33626, Value((num(H7_33624) * 0.3))), W9_33623, Value(({ double t62042 = ({ double t62041 = (num(low9_33633) - num(t_33626)); (t62041 - (num(H7_33624) * 0.3)); }); Jmin(t62042, (num(H7_33624) * 0.7)); })), cw_33630, cr_33631, Value(((0.8 * k_33600) * (0.12 + (0.88 * num(get(L5_33590, NM(576), SITE(38675))))))), add(i_33617, Value(1.0))}; call(G.cover2_3970, undefined, t62040, uint32_t(10)); });
}
(void)({ const Value t62043[] = {K2_33580, a2_33634, add(tt_33636, Value((3.0 * m3_33597))), b_33635, Value(((num(low9_33633) - num(tt_33636)) - (3.0 * m3_33597))), cw_33630, cr_33631, add(Value((num(i_33617) * 7.0)), z_33581), Value((k_33600 * (truthy(glass3_33627) ? 0.9 : 0.8)))}; call(G.nightly_3973, undefined, t62043, uint32_t(9)); });
if ((m3_33597 > 0.8)) {
{
Value q2_33645 = ({ const Value t62044[] = {Value(8.0)}; call(r4_33616, undefined, t62044, uint32_t(1)); });
if (less(q2_33645, Value(0.5), 0)) {
{
(void)({ const Value t62045 = dark5_33607; set(c2_33589, NM(27), t62045, SITE(38676)); t62045; });
(void)({ const Value t62046 = c2_33589; ({ const Value t62047[] = {add(x_33622, Value((num(W9_33623) * (0.2 + (0.3 * num(({ const Value t62048[] = {Value(9.0)}; call(r4_33616, undefined, t62048, uint32_t(1)); }))))))), Value((num(t_33626) - (3.0 * m3_33597))), Value((num(W9_33623) * 0.3)), Value(((3.0 * m3_33597) + 0.5))}; invoke(t62046, NM(46), SITE(38677), t62047, uint32_t(4)); }); });
}
} else {
if ((less(q2_33645, Value(0.62), 0) && less(h4_33621, Value(60.0), 1))) {
{
(void)({ const Value t62049 = c2_33589; invoke(t62049, NM(119), SITE(38678), nullptr, uint32_t(0)); });
(void)({ const Value t62050 = c2_33589; ({ const Value t62051[] = {add(x_33622, Value((num(W9_33623) * 0.5))), t_33626}; invoke(t62050, NM(326), SITE(38679), t62051, uint32_t(2)); }); });
(void)({ const Value t62052 = c2_33589; ({ const Value t62053[] = {add(x_33622, Value((num(W9_33623) * 0.5))), Value((num(t_33626) - (13.0 * m3_33597)))}; invoke(t62052, NM(276), SITE(38680), t62053, uint32_t(2)); }); });
(void)({ const Value t62054 = c2_33589; ({ const Value t62055[] = {Value((num(add(x_33622, Value((num(W9_33623) * 0.5)))) - (4.0 * m3_33597))), Value((num(t_33626) - (10.0 * m3_33597)))}; invoke(t62054, NM(326), SITE(38681), t62055, uint32_t(2)); }); });
(void)({ const Value t62056 = c2_33589; ({ const Value t62057[] = {add(add(x_33622, Value((num(W9_33623) * 0.5))), Value((13.0 * m3_33597))), Value((num(t_33626) - (17.0 * m3_33597)))}; invoke(t62056, NM(276), SITE(38682), t62057, uint32_t(2)); }); });
(void)({ const Value t62063 = ({ const Value t62058[] = {({ const Value t62059[] = {({ const Value t62060[] = {z_33581, ({ const Value t62061 = L5_33590; ({ const Value t62062[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62061, NM(193), SITE(38683), t62062, uint32_t(1)); }); })}; call(tone3_33593, undefined, t62060, uint32_t(2)); }), get(L5_33590, NM(104), SITE(38684)), Value(dim15_33599)}; call(mixc18_33592, undefined, t62059, uint32_t(3)); })}; call(css12_33591, undefined, t62058, uint32_t(1)); }); set(c2_33589, NM(289), t62063, SITE(38685)); t62063; });
(void)({ const double t62064 = Jmax(0.8, (0.5 * m3_33597)); set(c2_33589, NM(290), Value(t62064), SITE(38686)); t62064; });
(void)({ const Value t62065 = c2_33589; invoke(t62065, NM(291), SITE(38687), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33621, Value(60.0), 0) && ({ Value t62067 = ({ const Value t62066[] = {Value(10.0)}; call(r4_33616, undefined, t62066, uint32_t(1)); }); less(t62067, Value((equal(lk_33619, TX(2108)) ? 0.7 : 0.34)), 0); })) && (m3_33597 > 1.5))) {
{
Value col_33646 = ({ const Value t62068[] = {({ const Value t62069 = G.BAND_3891; ({ const Value t62070[] = {Value(0.0), Value(8.0)}; invoke(t62069, NM(74), SITE(38688), t62070, uint32_t(2)); }); }), ({ const Value t62071[] = {Value(11.0)}; call(r4_33616, undefined, t62071, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62068, uint32_t(2)); }); Value P15_33647 = ({ const Value t62072[] = {K2_33580, x_33622, t_33626, Value(m3_33597)}; call(G.pen6_3895, undefined, t62072, uint32_t(4)); });
(void)({ const Value t62073[] = {K2_33580, P15_33647, Value((num(w_33620) * 0.12)), Value(0.8), Value((num(w_33620) * 0.76)), Value(4.6), ({ const Value t62074[] = {({ Arr* t62075 = array(5); spread(t62075, get(G.WORD_3901, NM(1762), SITE(38689))); spread(t62075, ({ const Value t62076 = get(G.WORD_3901, NM(1763), SITE(38690)); ({ const Value t62077[] = {Value(0.0), Value(1.0)}; invoke(t62076, NM(74), SITE(38691), t62077, uint32_t(2)); }); })); t62075->push(TX(2399)); t62075->push(TX(2400)); t62075->push(TX(2401)); Value{t62075}; }), ({ const Value t62078[] = {Value(12.0)}; call(r4_33616, undefined, t62078, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62074, uint32_t(2)); }), (less(({ const Value t62079[] = {Value(13.0)}; call(r4_33616, undefined, t62079, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33646), made(SHAPE(611), {({ const Value t62080[] = {K2_33580}; call(G.signOn_3960, undefined, t62080, uint32_t(1)); }), (less(({ const Value t62081[] = {Value(13.0)}; call(r4_33616, undefined, t62081, uint32_t(1)); }), Value(0.4), 0) ? col_33646 : null), Value(false)})}; call(G.plate5_3910, undefined, t62073, uint32_t(9)); });
}
}
}
}
if ((less(h4_33621, Value(62.0), 1) && less(({ const Value t62082[] = {K2_33580}; call(G.eve3_3904, undefined, t62082, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62083 = beacon3_33608; ({ const Value t62084[] = {add(x_33622, Value((num(W9_33623) * 0.06))), t_33626, add(x_33622, Value((num(W9_33623) * 0.94))), t_33626}; invoke(t62083, NM(2), SITE(38692), t62084, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33608, SITE(38693)))) {
{
double a2_33648 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33580, NM(502), SITE(38694))) * 2.1)), z_33581))), 2.0))); Value q2_33649 = ({ const Value t62085[] = {Value((1.5 * m3_33597)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62085, uint32_t(3)); });
(void)({ const Value t62086 = c2_33589; invoke(t62086, NM(119), SITE(38695), nullptr, uint32_t(0)); });
{ double i_33650 = 0.0;
for (; ({ double t62088 = i_33650; less(Value(t62088), lengthOf(beacon3_33608, SITE(38696)), 0); }); (void)(i_33650 = (i_33650 + 2.0))) {
(void)({ const Value t62089 = c2_33589; ({ const Value t62090[] = {Value(({ Value t62091 = element(beacon3_33608, i_33650); (num(t62091) - (num(q2_33649) / 2.0)); })), Value((num(element(beacon3_33608, (i_33650 + 1.0))) - num(q2_33649))), q2_33649, q2_33649}; invoke(t62089, NM(120), SITE(38697), t62090, uint32_t(4)); }); });
} }
(void)({ const Value t62094 = ({ const Value t62092[] = {G.RED17_3888, Value((num(({ const Value t62093[] = {K2_33580}; call(G.eve3_3904, undefined, t62093, uint32_t(1)); })) * a2_33648))}; call(css12_33591, undefined, t62092, uint32_t(2)); }); set(c2_33589, NM(27), t62094, SITE(38698)); t62094; });
(void)({ const Value t62095 = c2_33589; invoke(t62095, NM(204), SITE(38699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// machiya 124007
Value f3926(Value K2_34433, Value P15_34434, double a2_34435, double w_34436, double s2_34437, Value X_34438, Value o_34439) { Globals& G = *now_; if (missing(o_34439)) o_34439 = Value(object()); 
Value f3_34440 = ({ const Value t64182[] = {K2_34433}; call(G.near6_3171, undefined, t64182, uint32_t(1)); }); Value wood5_34442 = ({ const Value t64183[] = {({ Value t64184 = G.WOOD5_4001; element(t64184, double(i32((num(f3927(1.0, s2_34437)) * 3.0)) | i32(0.0))); })}; call(f3_34440, undefined, t64183, uint32_t(1)); }); Value tile2_34443 = ({ const Value t64185[] = {({ Value t64186 = G.TILE5_4000; element(t64186, double(i32((num(f3927(2.0, s2_34437)) * 3.0)) | i32(0.0))); })}; call(f3_34440, undefined, t64185, uint32_t(1)); }); double y12_34444 = 2.85; double y2_34445 = (5.1 + (0.5 * num(f3927(3.0, s2_34437)))); Value t_34446 = ({ const Value t64187[] = {K2_34433}; call(G.hourOf_3893, undefined, t64187, uint32_t(1)); }); bool open11_34447 = (less(t_34446, Value(8.0), 1) && less(t_34446, Value(21.5), 0)); Value wall6_34448 = ({ const Value t64188[] = {({ Value t64189 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64189, double(i32((num(f3927(4.0, s2_34437)) * 4.0)) | i32(0.0))); })}; call(f3_34440, undefined, t64188, uint32_t(1)); });
(void)({ const Value t64190 = P15_34434; ({ const Value t64191[] = {Value((a2_34435 + 0.06)), Value(0.0), Value((w_34436 - 0.12)), Value(y2_34445), wall6_34448}; invoke(t64190, NM(476), SITE(39698), t64191, uint32_t(5)); }); });
(void)({ const Value t64192 = P15_34434; ({ const Value t64193[] = {Value((a2_34435 + 0.06)), Value(0.0), Value((w_34436 - 0.12)), Value(y12_34444), wood5_34442}; invoke(t64192, NM(476), SITE(39699), t64193, uint32_t(5)); }); });
double d_34449 = (a2_34435 + (w_34436 * (less(f3927(5.0, s2_34437), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34450 = (less(f3927(5.0, s2_34437), Value(0.5), 0) ? (a2_34435 + (w_34436 * 0.38)) : (a2_34435 + 0.3));
(void)({ const Value t64194[] = {K2_34433, P15_34434, Value(l0_34450), Value(0.55), Value((w_34436 * 0.52)), Value(1.75), wood5_34442, Value(s2_34437)}; call(G.lattice2_4005, undefined, t64194, uint32_t(8)); });
(void)({ const Value t64195 = P15_34434; ({ const Value t64196[] = {Value(d_34449), Value(0.0), Value((w_34436 * 0.24)), Value(2.1), ({ const Value t64197 = K2_34433; ({ const Value t64198[] = {({ const Value t64199 = K2_34433; ({ const Value t64200[] = {({ const Value t64201 = get(K2_34433, NM(207), SITE(39700)); ({ const Value t64202[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64201, NM(193), SITE(39701), t64202, uint32_t(1)); }); }), G.WARM25_3885, Value(((open11_34447 ? 0.8 : 0.1) * num(({ const Value t64203[] = {K2_34433}; call(G.eve3_3904, undefined, t64203, uint32_t(1)); }))))}; invoke(t64199, NM(556), SITE(39702), t64200, uint32_t(3)); }); })}; invoke(t64197, NM(555), SITE(39703), t64198, uint32_t(1)); }); })}; invoke(t64195, NM(476), SITE(39704), t64196, uint32_t(5)); }); });
if ((open11_34447 && less(f3927(6.0, s2_34437), Value(0.8), 0))) {
(void)({ const Value t64204[] = {K2_34433, P15_34434, Value((d_34449 - 0.1)), Value(2.25), Value(((w_34436 * 0.24) + 0.2)), Value(0.9), ({ Value t64205 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64205, double(i32((num(f3927(7.0, s2_34437)) * 4.0)) | i32(0.0))); }), (less(f3927(8.0, s2_34437), Value(0.6), 0) ? ({ const Value t64206[] = {listed({TX(2454), TX(2455), TX(2456), TX(2457), TX(2458)}), Value((num(f3927(8.0, s2_34437)) / 0.6))}; call(G.pickOf3_3959, undefined, t64206, uint32_t(2)); }) : null)}; call(G.noren_3918, undefined, t64204, uint32_t(8)); });
}
(void)({ const Value t64207 = P15_34434; ({ const Value t64208[] = {listed({listed({Value((a2_34435 - 0.25)), Value((y12_34444 - 0.05))}), listed({Value((a2_34435 + 0.1)), Value((y12_34444 + 0.7))}), listed({Value(((a2_34435 + w_34436) - 0.1)), Value((y12_34444 + 0.7))}), listed({Value(((a2_34435 + w_34436) + 0.25)), Value((y12_34444 - 0.05))})}), tile2_34443}; invoke(t64207, NM(562), SITE(39705), t64208, uint32_t(2)); }); });
if (less(get(P15_34434, NM(302), SITE(39706)), Value(4.0), 1)) {
{
Value l_34453 = Value(array());
{ double e_34454 = 0.3;
for (; (e_34454 < w_34436); (void)(e_34454 = (e_34454 + 0.42))) {
(void)({ const Value t64210 = l_34453; ({ const Value t64211[] = {listed({listed({Value((a2_34435 + e_34454)), Value(y12_34444)}), listed({Value((a2_34435 + e_34454)), Value((y12_34444 + 0.66))})})}; invoke(t64210, NM(2), SITE(39707), t64211, uint32_t(1)); }); });
} }
(void)({ const Value t64212 = P15_34434; ({ const Value t64213[] = {l_34453, ({ const Value t64214[] = {K2_34433, Value(0.14)}; call(G.shade9_3912, undefined, t64214, uint32_t(2)); }), Value(0.7)}; invoke(t64212, NM(210), SITE(39708), t64213, uint32_t(3)); }); });
}
}
Value u_34451 = f3927(9.0, s2_34437);
if (less(u_34451, Value(0.5), 0)) {
(void)({ const Value t64215[] = {K2_34433, P15_34434, Value((a2_34435 + (w_34436 * 0.16))), Value((y12_34444 + 1.05)), Value((w_34436 * 0.68)), Value(0.7), ({ const Value t64216[] = {G.PLASTER4_4002}; call(f3_34440, undefined, t64216, uint32_t(1)); }), Value((s2_34437 + 9.0)), Value(0.3)}; call(G.lattice2_4005, undefined, t64215, uint32_t(9)); });
} else {
{
(void)({ const Value t64217[] = {K2_34433, P15_34434, Value((a2_34435 + (w_34436 * 0.14))), Value((y12_34444 + 0.95)), Value((w_34436 * 0.72)), Value(1.05), Value(6.0), Value((s2_34437 + 9.0)), wood5_34442}; call(G.shoji_4004, undefined, t64217, uint32_t(9)); });
(void)({ const Value t64218 = P15_34434; ({ const Value t64219[] = {({ Arr* t64220 = array(2); t64220->push(listed({listed({Value((a2_34435 + (w_34436 * 0.1))), Value((y12_34444 + 1.15))}), listed({Value((a2_34435 + (w_34436 * 0.9))), Value((y12_34444 + 1.15))})})); spread(t64220, ({ const Value t64221 = global(NM(122), SITE(39709)); ({ const Value t64222[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3928, "", 2, {Value(a2_34435), Value(w_34436), Value(y12_34444)}, 2))}; invoke(t64221, NM(123), SITE(39710), t64222, uint32_t(2)); }); })); Value{t64220}; }), wood5_34442, Value(1.0)}; invoke(t64218, NM(210), SITE(39711), t64219, uint32_t(3)); }); });
}
}
(void)({ const Value t64223[] = {K2_34433, P15_34434, Value((a2_34435 + (w_34436 / 2.0))), Value((w_34436 - 0.1)), Value(y2_34445), Value(1.9), tile2_34443, made(SHAPE(632), {TX(603), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3913, undefined, t64223, uint32_t(8)); });
if (less(f3927(10.0, s2_34437), Value(0.55), 0)) {
(void)({ const Value t64224 = P15_34434; ({ const Value t64225[] = {listed({listed({Value((a2_34435 + 0.3)), Value(0.0)}), listed({Value((a2_34435 + 0.36)), Value(0.9), Value((a2_34435 + 0.75)), Value(1.05)}), listed({Value((l0_34450 + (w_34436 * 0.5))), Value(1.05)}), listed({Value(((l0_34450 + (w_34436 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64226[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34440, undefined, t64226, uint32_t(1)); })}; invoke(t64224, NM(747), SITE(39712), t64225, uint32_t(2)); }); });
}
if ((less(f3927(10.0, s2_34437), Value(0.55), 0) && less(get(P15_34434, NM(302), SITE(39713)), Value(5.0), 1))) {
(void)({ const Value t64227 = P15_34434; ({ const Value t64228[] = {({ const Value t64229 = global(NM(122), SITE(39714)); ({ const Value t64230[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3929, "", 2, {Value(a2_34435), Value(w_34436)}, 2))}; invoke(t64229, NM(123), SITE(39715), t64230, uint32_t(2)); }); }), ({ const Value t64231[] = {K2_34433, Value(0.2)}; call(G.shade9_3912, undefined, t64231, uint32_t(2)); }), Value(0.8)}; invoke(t64227, NM(210), SITE(39716), t64228, uint32_t(3)); }); });
}
if (less(f3927(11.0, s2_34437), Value(0.6), 0)) {
(void)({ const Value t64232[] = {K2_34433, P15_34434, Value(((d_34449 + (w_34436 * 0.12)) + (less(f3927(5.0, s2_34437), Value(0.5), 0) ? (w_34436 * 0.2) : ((-w_34436) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64233[] = {listed({TX(2454), TX(2426), TX(2459), TX(2)}), f3927(12.0, s2_34437)}; call(G.pickOf3_3959, undefined, t64233, uint32_t(2)); }), (less(f3927(12.0, s2_34437), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3927(12.0, s2_34437), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3917, undefined, t64232, uint32_t(9)); });
}
if ((open11_34447 && less(f3927(13.0, s2_34437), Value(0.55), 0))) {
(void)({ const Value t64234[] = {K2_34433, P15_34434, Value((a2_34435 + (w_34436 * (less(f3927(5.0, s2_34437), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34444 + 0.82)), Value((w_34436 * 0.22)), Value(1.1), ({ const Value t64235[] = {get(G.WORD_3901, NM(456), SITE(39717)), Value(s2_34437)}; call(G.turnOf2_3956, undefined, t64235, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(613), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t64234, uint32_t(9)); });
}
if ((!equal(get(o_34439, NM(133), SITE(39718)), Value(false)) && less(({ const Value t64236[] = {K2_34433}; call(G.eve3_3904, undefined, t64236, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64237[] = {K2_34433, ({ const Value t64238 = P15_34434; ({ const Value t64239[] = {Value((d_34449 + (w_34436 * 0.12)))}; invoke(t64238, NM(477), SITE(39719), t64239, uint32_t(1)); }); }), ({ const Value t64240 = P15_34434; ({ const Value t64241[] = {Value(1.2)}; invoke(t64240, NM(560), SITE(39720), t64241, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34434, NM(302), SITE(39721))))), G.WARM25_3885, Value(((0.4 * num(({ const Value t64242[] = {K2_34433}; call(G.eve3_3904, undefined, t64242, uint32_t(1)); }))) * (open11_34447 ? 1.0 : 0.2)))}; call(G.glow3_3175, undefined, t64237, uint32_t(6)); });
}
return undefined;
}
// stationfront 124399
Value f3953(Value K2_34643, Value i_34644, Value T6_34645) { Globals& G = *now_; 
Value P15_34646 = ({ const Value t64864[] = {K2_34643, T6_34645}; call(G.at10_4012, undefined, t64864, uint32_t(2)); }); Value f3_34647 = ({ const Value t64865[] = {K2_34643}; call(G.near6_3171, undefined, t64865, uint32_t(1)); }); const Value t64866 = K2_34643; needObject(t64866); Value L5_34648 = get(t64866, NM(207), SITE(39967)); Value s2_34649 = get(i_34644, NM(492), SITE(39968)); Value wall6_34650 = ({ const Value t64867[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34647, undefined, t64867, uint32_t(1)); }); Value band7_34651 = ({ const Value t64868[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34647, undefined, t64868, uint32_t(1)); }); Value slate_34652 = ({ const Value t64869[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34647, undefined, t64869, uint32_t(1)); });
(void)({ const Value t64870 = P15_34646; ({ const Value t64871[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34650}; invoke(t64870, NM(476), SITE(39969), t64871, uint32_t(5)); }); });
for (Walk t64872(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t64872.next();) { Value y_34654 = t64872.now();
(void)({ const Value t64873 = P15_34646; ({ const Value t64874[] = {Value((-26.0)), y_34654, Value(52.0), Value(0.4), band7_34651, Value(false)}; invoke(t64873, NM(476), SITE(39970), t64874, uint32_t(6)); }); });
}
(void)({ const Value t64875[] = {K2_34643, P15_34646, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34649, made(SHAPE(618), {Value(0.4), Value(0.7)})}; call(G.panes4_3911, undefined, t64875, uint32_t(10)); });
(void)({ const Value t64876 = P15_34646; ({ const Value t64877[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34652}; invoke(t64876, NM(562), SITE(39971), t64877, uint32_t(2)); }); });
for (Walk t64878(listed({Value((-19.0)), Value(19.0)})); t64878.next();) { Value x_34655 = t64878.now();
{
(void)({ const Value t64879 = P15_34646; ({ const Value t64880[] = {Value((num(x_34655) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34650}; invoke(t64879, NM(476), SITE(39972), t64880, uint32_t(5)); }); });
for (Walk t64881(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t64881.next();) { Value y_34656 = t64881.now();
(void)({ const Value t64882 = P15_34646; ({ const Value t64883[] = {Value((num(x_34655) - 5.6)), y_34656, Value(11.2), Value(0.4), band7_34651, Value(false)}; invoke(t64882, NM(476), SITE(39973), t64883, uint32_t(6)); }); });
}
(void)({ const Value t64884[] = {K2_34643, P15_34646, Value((num(x_34655) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34649, x_34655), made(SHAPE(618), {Value(0.5), Value(0.66)})}; call(G.panes4_3911, undefined, t64884, uint32_t(10)); });
(void)({ const Value t64885 = P15_34646; ({ const Value t64886[] = {listed({listed({Value((num(x_34655) - 5.8)), Value(15.0)}), listed({Value((num(x_34655) - 5.4)), Value(19.0), Value((num(x_34655) - 1.6)), Value(20.6)}), listed({add(x_34655, Value(1.6)), Value(20.6)}), listed({add(x_34655, Value(5.4)), Value(19.0), add(x_34655, Value(5.8)), Value(15.0)})}), slate_34652}; invoke(t64885, NM(747), SITE(39974), t64886, uint32_t(2)); }); });
(void)({ const Value t64887 = P15_34646; ({ const Value t64888[] = {Value((num(x_34655) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34651}; invoke(t64887, NM(476), SITE(39975), t64888, uint32_t(5)); }); });
(void)({ const Value t64889 = P15_34646; ({ const Value t64890[] = {listed({listed({Value((num(x_34655) - 1.6)), Value(22.0)}), listed({x_34655, Value(24.4)}), listed({add(x_34655, Value(1.6)), Value(22.0)})}), slate_34652}; invoke(t64889, NM(562), SITE(39976), t64890, uint32_t(2)); }); });
}
}
(void)({ const Value t64891 = P15_34646; ({ const Value t64892[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34650}; invoke(t64891, NM(476), SITE(39977), t64892, uint32_t(5)); }); });
(void)({ const Value t64893 = P15_34646; ({ const Value t64894[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34652}; invoke(t64893, NM(562), SITE(39978), t64894, uint32_t(2)); }); });
(void)({ const Value t64895 = P15_34646; ({ const Value t64896[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t64897 = K2_34643; ({ const Value t64898[] = {({ const Value t64899 = K2_34643; ({ const Value t64900[] = {({ const Value t64901 = L5_34648; ({ const Value t64902[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t64901, NM(193), SITE(39979), t64902, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t64903[] = {K2_34643}; call(G.eve3_3904, undefined, t64903, uint32_t(1)); })}; invoke(t64899, NM(556), SITE(39980), t64900, uint32_t(3)); }); })}; invoke(t64897, NM(555), SITE(39981), t64898, uint32_t(1)); }); })}; invoke(t64895, NM(349), SITE(39982), t64896, uint32_t(4)); }); });
Value h4_34653 = ({ const Value t64904[] = {K2_34643}; call(G.hourOf_3893, undefined, t64904, uint32_t(1)); });
(void)({ const Value t64905 = P15_34646; ({ const Value t64906[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64907 = (num(h4_34653) / 12.0); (t64907 * G.TAU54_3883); })) * 0.6)), Value((11.0 + (std::cos(({ double t64908 = (num(h4_34653) / 12.0); (t64908 * G.TAU54_3883); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64909 = Jmod(num(h4_34653), 1.0); (t64909 * G.TAU54_3883); })) * 0.95)), Value((11.0 + (std::cos(({ double t64910 = Jmod(num(h4_34653), 1.0); (t64910 * G.TAU54_3883); })) * 0.95)))})})}), ({ const Value t64911[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34647, undefined, t64911, uint32_t(1)); }), Value(1.4)}; invoke(t64905, NM(210), SITE(39983), t64906, uint32_t(3)); }); });
(void)({ const Value t64912 = P15_34646; ({ const Value t64913[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t64914[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34647, undefined, t64914, uint32_t(1)); })}; invoke(t64912, NM(476), SITE(39984), t64913, uint32_t(5)); }); });
(void)({ const Value t64915 = P15_34646; ({ const Value t64916[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t64917 = K2_34643; ({ const Value t64918[] = {({ const Value t64919 = K2_34643; ({ const Value t64920[] = {({ const Value t64921 = L5_34648; ({ const Value t64922[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t64921, NM(193), SITE(39985), t64922, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t64923[] = {K2_34643}; call(G.eve3_3904, undefined, t64923, uint32_t(1)); })))))}; invoke(t64919, NM(556), SITE(39986), t64920, uint32_t(3)); }); })}; invoke(t64917, NM(555), SITE(39987), t64918, uint32_t(1)); }); })}; invoke(t64915, NM(476), SITE(39988), t64916, uint32_t(5)); }); });
(void)({ const Value t64924[] = {K2_34643, P15_34646, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t64926 = listed({TX(2490), TX(2491), TX(2492)}); element(t64926, ({ const Value t64925[] = {s2_34649, Value(3.0)}; call(G.mod2_3958, undefined, t64925, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(612), {Value(0.9)})}; call(G.plate5_3910, undefined, t64924, uint32_t(9)); });
if (less(({ const Value t64927[] = {K2_34643}; call(G.eve3_3904, undefined, t64927, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t64928(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t64928.next();) { Value x_34657 = t64928.now();
(void)({ const Value t64929[] = {K2_34643, P15_34646, Value((num(x_34657) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3909, undefined, t64929, uint32_t(8)); });
}
}
{ double e_34658 = 0.0;
for (; (e_34658 < 3.0); (e_34658 = (e_34658 + 1.0))) {
(void)({ const Value t64931[] = {K2_34643, Value(({ double t64932 = (num(get(i_34644, NM(103), SITE(39989))) - 14.0); (t64932 - (e_34658 * 5.4)); })), Value((num(get(i_34644, NM(493), SITE(39990))) - 3.4)), TX(2493), Value(1.0), add(s2_34649, Value(e_34658))}; call(G.park3_4015, undefined, t64931, uint32_t(6)); });
} }
if ((less(h4_34653, Value(5.0), 1) || less(h4_34653, Value(1.0), 0))) {
{ double e_34659 = 0.0;
for (; (e_34659 < 5.0); (e_34659 = (e_34659 + 1.0))) {
(void)({ const Value t64934[] = {K2_34643, add(get(i_34644, NM(103), SITE(39991)), Value(6.0)), Value((num(get(i_34644, NM(493), SITE(39992))) - 0.8)), Value(({ double t64935 = (num(s2_34649) * 7.0); (t64935 + e_34659); })), Value(40.0), Value((1.1 + (0.08 * e_34659))), made(SHAPE(181), {(truthy(double(i32(e_34659) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))})}; call(G.goes_4016, undefined, t64934, uint32_t(7)); });
} }
}
return undefined;
}
Value w3953(const Call& c) { (void)c;  return Value(f3953(c[0], c[1], c[2])); }
// function 129084
Value w4033(const Call& c) { (void)c;     Value q2_35383 = c[0]; 
return Value((truthy(get(q2_35383, NM(1671), SITE(40926))) ? 1.0 : 0.0));
}
// crops 129162
Value f4053(Value sc_35508, Value X_35509, Value z_35510, Value n3_35511, Value side8_35512) { Globals& G = *now_; 
Value P15_35513 = f2057(get(sc_35508, NM(4), SITE(40983)), X_35509, side8_35512);
if (truthy(({ const Value t66875 = P15_35513; !truthy(t66875) ? t66875 : Value(less(z_35510, ({ Value t66874 = ({ const Value t66873[] = {get(sc_35508, NM(4), SITE(40984)), X_35509, side8_35512}; call(G.tarAt_1498, undefined, t66873, uint32_t(3)); }); add(t66874, get(get(P15_35513, NM(1195), SITE(40985)), NM(428), SITE(40986))); }), 0)); }))) {
{
Value d_35518 = get(sc_35508, NM(614), SITE(40987)); Value cut3_35519 = ({ const Value t66876[] = {P15_35513, d_35518}; call(G.cutNow_2507, undefined, t66876, uint32_t(2)); });
return made(SHAPE(654), {(truthy(cut3_35519) ? ({ const Value t66877[] = {({ const Value t66878[] = {get(P15_35513, NM(83), SITE(40988)), d_35518}; call(G.floorOf_2506, undefined, t66878, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t66879 = P15_35513; ({ const Value t66880[] = {Value(5.0)}; invoke(t66879, NM(140), SITE(40989), t66880, uint32_t(1)); }); }))))}; call(G.mixc6_4162, undefined, t66877, uint32_t(3)); }) : ({ const Value t66881[] = {get(P15_35513, NM(83), SITE(40990)), d_35518}; call(G.floorOf_2506, undefined, t66881, uint32_t(2)); })), Value(1.0), get(P15_35513, NM(117), SITE(40991)), get(P15_35513, NM(61), SITE(40992)), Value(((num(add(get(P15_35513, NM(495), SITE(40993)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35514 = ({ Value t66882 = get(sc_35508, NM(4), SITE(40994)); f2062(t66882, X_35509, n3_35511, element(G.Z4_4160, n3_35511), side8_35512); });
if (truthy(({ const bool t66886 = !truthy(Q6_35514); t66886 ? Value(t66886) : ({ const Value t66885 = P15_35513; !truthy(t66885) ? t66885 : Value(less(z_35510, add(({ Value t66884 = ({ const Value t66883[] = {get(sc_35508, NM(4), SITE(40995)), X_35509, side8_35512}; call(G.tarAt_1498, undefined, t66883, uint32_t(3)); }); add(t66884, get(get(P15_35513, NM(1195), SITE(40996)), NM(428), SITE(40997))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35515 = ({ Value t66887 = get(Q6_35514, NM(83), SITE(40998)); f2061(t66887, get(sc_35508, NM(614), SITE(40999))); }); double on14_35516 = (equal(get(Q6_35514, NM(83), SITE(41003)), TX(2561)) ? (less(get(Q6_35514, NM(140), SITE(41000)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t66888 = (0.4 * num(get(F6_35515, NM(280), SITE(41001)))); (t66888 * num(get(F6_35515, NM(145), SITE(41002)))); }))); Value c2_35517 = ({ const Value t66889[] = {({ const Value t66890[] = {get(Q6_35514, NM(83), SITE(41004)), get(sc_35508, NM(614), SITE(41005))}; call(G.floorOf_2506, undefined, t66890, uint32_t(2)); }), get(F6_35515, NM(186), SITE(41006)), Value(on14_35516)}; call(G.mixc6_4162, undefined, t66889, uint32_t(3)); });
return (equal(get(Q6_35514, NM(83), SITE(41013)), TX(2561)) ? made(SHAPE(654), {c2_35517, Value(1.0), get(Q6_35514, NM(117), SITE(41007)), get(Q6_35514, NM(61), SITE(41008)), add(Value(((num(add(get(Q6_35514, NM(152), SITE(41009)), Value(50000.0))) * 64.0) + 53.0)), n3_35511)}) : made(SHAPE(655), {c2_35517, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4160, n3_35511)) / 60.0))), Value(1.0), get(Q6_35514, NM(117), SITE(41010)), get(Q6_35514, NM(61), SITE(41011)), add(Value(((num(add(get(Q6_35514, NM(152), SITE(41012)), Value(50000.0))) * 64.0) + 53.0)), n3_35511)}));
}
// farms 129250
Value f4060(Value sc_35588, Value L5_35589, Value out10_35590, double S03_35591, Value len3_35592, Value free4_35593) { Globals& G = *now_; 
Value w_35594 = get(sc_35588, NM(4), SITE(41115)); Value F6_35595 = ({ Value t67019 = G.FORM3_4175; element(t67019, get(get(w_35594, NM(104), SITE(41116)), NM(80), SITE(41117))); }); Value sd_35596 = get(w_35594, NM(492), SITE(41118));
if (truthy(({ const bool t67020 = !truthy(F6_35595); t67020 ? Value(t67020) : get(w_35594, NM(482), SITE(41119)); }))) {
return undefined;
}
Value snow2_35599 = (less(get(sc_35588, NM(613), SITE(41120)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t67021(listed({Value((-1.0)), Value(1.0)})); t67021.next();) { Value side8_35604 = t67021.now();
{ double n3_35605 = 5.0;
for (; (n3_35605 <= 7.0); (n3_35605 = (n3_35605 + 1.0))) {
{
Value z_35606 = ({ Value t67023 = G.Z4_4160; element(t67023, n3_35605); }); Value G22_35607 = ({ const Value t67024[] = {z_35606, Value(1.0)}; call(G.HOME4_4174, undefined, t67024, uint32_t(2)); });
{ double i_35608 = std::ceil((S03_35591 / num(G22_35607)));
for (; ({ double t67026 = (i_35608 * num(G22_35607)); less(Value(t67026), add(Value(S03_35591), len3_35592), 0); }); (i_35608 = (i_35608 + 1.0))) {
{
double X_35609 = (i_35608 * num(G22_35607)); double k_35610 = ({ double t67027 = i_35608; (t67027 + (less(side8_35604, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); }); Value r4_35611 = ({ const Value t67028[] = {sd_35596, Value((760.0 + n3_35605)), Value(k_35610)}; call(G.hash_268, undefined, t67028, uint32_t(3)); }); double p_35612 = (num(({ const Value t67029 = w_35594; ({ const Value t67030[] = {Value(X_35609), Value(function(w4063, "", 1, {}, 2))}; invoke(t67029, NM(267), SITE(41121), t67030, uint32_t(2)); }); })) * 0.8);
if (((((less(r4_35611, Value(0.85), 1) || less(r4_35611, Value(p_35612), 1)) || ({ Value t67031 = f833(w_35594, Value(X_35609), side8_35604); less(t67031, Value((num(z_35606) - 20.0)), 0); })) || !truthy(({ const Value t67032[] = {Value(X_35609), Value(30.0)}; call(free4_35593, undefined, t67032, uint32_t(2)); }))) || !truthy(({ const Value t67033 = get(sc_35588, NM(104), SITE(41122)); ({ const Value t67034[] = {Value(X_35609), z_35606, side8_35604}; invoke(t67033, NM(1536), SITE(41123), t67034, uint32_t(3)); }); })))) {
continue;
}
Value q0_35613 = ({ const Value t67035 = sc_35588; ({ const Value t67036[] = {Value(X_35609), out10_35590}; invoke(t67035, NM(178), SITE(41124), t67036, uint32_t(2)); }); }); double o_35614 = (num(side8_35604) * (less(side8_35604, Value(0.0), 0) ? (num(z_35606) - 30.0) : (num(add(get(q0_35613, NM(1785), SITE(41125)), z_35606)) - 47.5))); Value q2_35615 = ({ const Value t67037[] = {q0_35613, Value(o_35614)}; call(G.square_4149, undefined, t67037, uint32_t(2)); });
if ((less(side8_35604, Value(0.0), 0) && !equal(({ const Value t67038 = sc_35588; ({ const Value t67039[] = {Value(X_35609), z_35606, ({ const Value t67040 = sc_35588; ({ const Value t67041[] = {q2_35615, side8_35604, Value(std::fabs(o_35614)), Value(X_35609)}; invoke(t67040, NM(1264), SITE(41126), t67041, uint32_t(4)); }); })}; invoke(t67038, NM(1592), SITE(41127), t67039, uint32_t(3)); }); }), null))) {
continue;
}
const Value t67042 = listOf(F6_35595); Value walls2_35617 = element(t67042, 0.0); Value roofs_35618 = element(t67042, 1.0); Value H7_35619 = element(t67042, 2.0); Value R6_35620 = element(t67042, 3.0); Value w0_35621 = element(t67042, 4.0); Value w1_35622 = element(t67042, 5.0); Value eaves_35623 = element(t67042, 6.0); Value wood5_35624 = element(t67042, 7.0); bool big4_35625 = less(r4_35611, Value((p_35612 * 0.5)), 0);
Value v_35626 = ({ const Value t67043[] = {q2_35615, Value(o_35614)}; call(G.bow2_4151, undefined, t67043, uint32_t(2)); });
Box* y02_35628 = box(Value(0.0));
{
double lo_35642 = 1000000000.0; double hi_35643 = (-1000000000.0);
for (Walk t67044(listed({Value((-8.0)), add(w0_35621, Value(6.0)), Value(((2.0 * num(w0_35621)) + 12.0))})); t67044.next();) { Value a2_35644 = t67044.now();
for (Walk t67045(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t67045.next();) { Value b_35645 = t67045.now();
{
Value g_35646 = f4065(a2_35644, b_35645, sc_35588, out10_35590, q2_35615, v_35626, side8_35604, X_35609);
(void)(lo_35642 = Jmin(lo_35642, num(g_35646)));
(void)(hi_35643 = Jmax(hi_35643, num(g_35646)));
}
}
}
if (({ double t67047 = ({ double t67046 = hi_35643; (t67046 - lo_35642); }); (t67047 > (equal(get(get(w_35594, NM(104), SITE(41128)), NM(80), SITE(41129)), TX(56)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_35632 = add(w0_35621, Value((num(w1_35622) * num(f4064(0.0, sd_35596, k_35610))))); Value u_35633 = f4064(1.0, sd_35596, k_35610); Value wall6_35634 = f4061(walls2_35617, u_35633); Value roof6_35635 = f4061(roofs_35618, f4064(2.0, sd_35596, k_35610)); double deep4_35636 = (truthy(eaves_35623) ? 8.0 : 11.0);
(void)f4068(Value(0.0), W9_35632, 0.0, deep4_35636, H7_35619, R6_35620, wall6_35634, roof6_35635, eaves_35623, snow2_35599, y02_35628, out10_35590, L5_35589, wood5_35624, sc_35588, q2_35615, v_35626, side8_35604, X_35609);
Value lamp8_35637 = f4066(Value((num(W9_35632) * 0.3)), (-0.3), Value(1.7), q2_35615, v_35626, side8_35604, y02_35628, out10_35590);
if ((big4_35625 && !equal(get(get(w_35594, NM(104), SITE(41130)), NM(80), SITE(41131)), TX(493)))) {
(void)({ Value t67049 = add(W9_35632, Value(3.0)); Value t67050 = ({ Value t67048 = add(W9_35632, Value(3.0)); add(t67048, Value((num(W9_35632) * 1.1))); }); double t67051 = (num(H7_35619) * 0.8); f4068(t67049, t67050, 2.0, 11.0, Value(t67051), Value(2.2), ((equal(get(get(w_35594, NM(104), SITE(41132)), NM(80), SITE(41133)), TX(49)) && less(u_35633, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f4062(wall6_35634, 0.86)), roof6_35635, Value(1.0), snow2_35599, y02_35628, out10_35590, L5_35589, wood5_35624, sc_35588, q2_35615, v_35626, side8_35604, X_35609); });
} else {
if (big4_35625) {
(void)({ Value t67052 = add(W9_35632, Value(3.0)); Value t67053 = add(W9_35632, Value(7.5)); f4068(t67052, t67053, 1.0, 6.0, Value(2.5), Value(2.0), f4062(wall6_35634, 0.96), roof6_35635, eaves_35623, snow2_35599, y02_35628, out10_35590, L5_35589, wood5_35624, sc_35588, q2_35615, v_35626, side8_35604, X_35609); });
}
}
if (less(({ const Value t67054[] = {sd_35596, Value(761.0), Value(k_35610), Value(n3_35605)}; call(G.hash_268, undefined, t67054, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t67055 = get(out10_35590, NM(197), SITE(41134)); ({ const Value t67056[] = {made(SHAPE(659), {lamp8_35637, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t67055, NM(2), SITE(41135), t67056, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// q2 130456
Value f4276(Value x_37087, Value y_37088) { 
return listed({Value((num(x_37087) * 4.0)), Value((num(y_37088) * 4.0))});
}
// P15 135181
Value f4540(Value q2_39133, double x_39134, double y_39135, Value at19_39116, Value p_39115) { 
return ({ const Value t72571[] = {q2_39133, Value(x_39134), add(get(p_39115, NM(542), SITE(44475)), Value(y_39135))}; call(at19_39116, undefined, t72571, uint32_t(3)); });
}
// function 137608
Value w4608(const Call& c) { (void)c;     Value q2_39642 = c[0]; 
return Value((Jround((num(get(q2_39642, NM(368), SITE(45575))) * 2.0)) / 2.0));
}
// function 138239
Value w4727(const Call& c) { (void)c;   Box* phi_40279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40304 = truthy(c.fn->held_()[1]);  Value s2_40306 = c[0]; 
return Value(({ double t74813 = ({ double t74810 = ({ double t74809 = std::fabs(num(get(s2_40306, NM(321), SITE(46379)))); Jmax(t74809, std::fabs(num(get(s2_40306, NM(322), SITE(46380))))); }); (t74810 * std::sin(num(phi_40279->v))); }); (t74813 + ({ Value t74812 = (back6_40304 ? ({ Value t74811 = get(s2_40306, NM(129), SITE(46381)); add(t74811, get(s2_40306, NM(1074), SITE(46382))); }) : Value((-num(get(s2_40306, NM(129), SITE(46383)))))); (num(t74812) * std::cos(num(phi_40279->v))); })); }));
}
// lamp8 138550
Value f4777(Value px3_40593, Value py2_40594, Value lit8_40595, Value c2_40596, double k_40597, Value x_40576, double r4_40583) { Globals& G = *now_; if (missing(k_40597)) k_40597 = 1.0; 
if (truthy(lit8_40595)) {
{
Value g_40598 = ({ const Value t75195 = x_40576; ({ const Value t75196[] = {px3_40593, py2_40594, Value(0.0), px3_40593, py2_40594, Value(((r4_40583 * 2.1) * k_40597))}; invoke(t75195, NM(44), SITE(46753), t75196, uint32_t(6)); }); });
(void)({ const Value t75197 = g_40598; ({ const Value t75198[] = {Value(0.0), add(c2_40596, TX(2630))}; invoke(t75197, NM(45), SITE(46754), t75198, uint32_t(2)); }); });
(void)({ const Value t75199 = g_40598; ({ const Value t75200[] = {Value(1.0), add(c2_40596, TX(2631))}; invoke(t75199, NM(45), SITE(46755), t75200, uint32_t(2)); }); });
(void)({ const Value t75201 = g_40598; set(x_40576, NM(27), t75201, SITE(46756)); t75201; });
(void)({ const Value t75202 = x_40576; invoke(t75202, NM(119), SITE(46757), nullptr, uint32_t(0)); });
(void)({ const Value t75203 = x_40576; ({ const Value t75204[] = {px3_40593, py2_40594, Value(((r4_40583 * 2.1) * k_40597)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75203, NM(275), SITE(46758), t75204, uint32_t(5)); }); });
(void)({ const Value t75205 = x_40576; invoke(t75205, NM(204), SITE(46759), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75206 = x_40576; invoke(t75206, NM(119), SITE(46760), nullptr, uint32_t(0)); });
(void)({ const Value t75207 = x_40576; ({ const Value t75208[] = {px3_40593, py2_40594, Value((r4_40583 * k_40597)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75207, NM(275), SITE(46761), t75208, uint32_t(5)); }); });
(void)({ const Value t75209 = (truthy(lit8_40595) ? c2_40596 : TX(688)); set(x_40576, NM(27), t75209, SITE(46762)); t75209; });
(void)({ const Value t75210 = x_40576; invoke(t75210, NM(204), SITE(46763), nullptr, uint32_t(0)); });
(void)({ const Value t75211 = (truthy(lit8_40595) ? TX(200) : TX(2632)); set(x_40576, NM(289), t75211, SITE(46764)); t75211; });
(void)({ const double t75212 = (truthy(lit8_40595) ? 0.8 : 1.1); set(x_40576, NM(290), Value(t75212), SITE(46765)); t75212; });
(void)({ const Value t75213 = x_40576; invoke(t75213, NM(291), SITE(46766), nullptr, uint32_t(0)); });
return undefined;
}
// up6 144307
double f5094(double m4_42569, Value Ol_42482, Value len3_42474) { 
return (({ Value t79206 = f5093(m4_42569, Ol_42482, len3_42474); (num(t79206) - num(f5093((m4_42569 - 12.0), Ol_42482, len3_42474))); }) / 12.0);
}
// function 144507
Value w5129(const Call& c) { (void)c;   const double g_42808 = num(c.fn->held_()[0]);  Value t_42809 = c[0]; 
return Value(((-num(t_42809)) / g_42808));
}
// V32 144958
Value f5232(Value p_43404, Value from4_43391) { 
return listed({element(p_43404, 2.0), element(p_43404, 1.0), Value((num(element(p_43404, 0.0)) - num(from4_43391)))});
}
Value w5232(const Call& c) { (void)c; const Value from4_43391 = c.fn->held_()[0]; return Value(f5232(c[0], from4_43391)); }
// up6 144993
Value f5250(double d_43470, Box* topH_42511, Value len3_42474, Value m3_43468, Value liftH_42509, Value Ol_42482) { 
return ({ Value t79840 = ({ const Value t79835 = ({ const Value t79834[] = {Value(((num(len3_42474) - num(m3_43468)) + d_43470))}; call(topH_42511->v, undefined, t79834, uint32_t(1)); }); !t79835.none() ? t79835 : f5096(Value(((num(len3_42474) - num(m3_43468)) + d_43470)), Ol_42482, len3_42474); }); add(t79840, ({ const Value t79836 = global(NM(14), SITE(49461)); ({ Arr* t79837 = array(1); spread(t79837, ({ const Value t79838 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79839[] = {Value(function(w5251, "", 1, {liftH_42509, Value(d_43470)}, 2))}; invoke(t79838, NM(16), SITE(49462), t79839, uint32_t(1)); }); })); const Value t79837r = invoke(t79836, NM(130), SITE(49463), t79837->a, uint32_t(t79837->n)); keep(t79837); t79837r; }); })); });
}
// function 145297
Value w5272(const Call& c) { (void)c;   const double top3_43567 = num(c.fn->held_()[0]);  Value v_43568 = c[0]; 
return Value(Jround(num(add(v_43568, Value((Jmax(0.0, top3_43567) * 9.0))))));
}
// function 150787
Value w5345(const Call& c) { Globals& G = *now_; (void)c;     Value n3_44139 = c[0]; 
return Value(Jround(num(({ const Value t81271[] = {n3_44139, Value(0.0), Value(255.0)}; call(G.clamp17_4995, undefined, t81271, uint32_t(3)); }))));
}
// verdict 158123
Value f5451(Value won_44964, Value why_44965, Value margin_44966, Value who3_44967) { Globals& G = *now_; 
Value s2_44968 = ({ const Value t82735 = margin_44966; ({ const Value t82736[] = {Value(3.0)}; invoke(t82735, NM(437), SITE(51489), t82736, uint32_t(1)); }); });
if (equal(why_44965, Value(G.LINE3_5296))) {
return listed({(equal(won_44964, Value(0.0)) ? glue({TX(2879), s2_44968, TX(2837)}) : glue({who3_44967, TX(2880), s2_44968, TX(2837)})), TX(2)});
}
if (equal(why_44965, Value(G.RED20_5297))) {
return (equal(won_44964, Value(0.0)) ? listed({TX(2881), glue({TX(2882), who3_44967, TX(2883)})}) : listed({TX(2884), glue({who3_44967, TX(2885)})}));
}
if (equal(why_44965, Value(G.BOTHRED_5298))) {
return listed({(equal(won_44964, Value(0.0)) ? TX(2881) : glue({who3_44967, TX(2886)})), TX(2887)});
}
if (equal(why_44965, Value(G.BROKE_5299))) {
return (equal(won_44964, Value(0.0)) ? listed({TX(2881), glue({who3_44967, TX(2888)})}) : (equal(won_44964, Value(1.0)) ? listed({glue({who3_44967, TX(2886)}), TX(2889)}) : listed({TX(2890), TX(2)})));
}
return listed({TX(2891), TX(2)});
}
// function 164533
Value w5471(const Call& c) { (void)c;   Box* m3_45054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_45063 = c[0]; 
return Value(({ Value t82932 = get(m3_45054->v, NM(2059), SITE(51617)); less(t82932, element(q2_45063, 0.0), 0); }));
}
// function 164730
Value w5493(const Call& c) { (void)c;   Box* z_45188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* short2_45189 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x_45170 = c.fn->held_()[2];  Value q2_45192 = c[0]; 
return ({ Value t83133 = z_45188->v; f5491(q2_45192, t83133, short2_45189->v, x_45170); });
}
// function 170656
Value w5614(const Call& c) { (void)c;   Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45762 = c[0]; 
return Value(!f5612(x_45762, FAULTS2_45480));
}
// function 172191
Value w5683(const Call& c) { (void)c;   const Value q2_45970 = c.fn->held_()[0];  Value k2_45979 = c[0]; 
return Value(!truthy(({ const Value t84872 = q2_45970; ({ const Value t84873[] = {k2_45979}; invoke(t84872, NM(443), SITE(53524), t84873, uint32_t(1)); }); })));
}
// function 174611
Value w5883(const Call& c) { Globals& G = *now_; (void)c;     Value x_46682 = c[0]; Value k_46683 = c[1]; Value l2_46684 = c[2]; 
return Value((!truthy(({ const Value t87057[] = {get(x_46682, NM(495), SITE(55527))}; call(G.noRoof_5927, undefined, t87057, uint32_t(1)); })) && equal(({ const Value t87058 = l2_46684; ({ const Value t87059[] = {x_46682}; invoke(t87058, NM(229), SITE(55528), t87059, uint32_t(1)); }); }), k_46683)));
}
// function 174650
Value w5893(const Call& c) { (void)c;   const Value e_46694 = c.fn->held_()[0];  Value k3_46703 = c[0]; 
return Value(({ Value t87110 = ({ Value t87109 = get(e_46694, NM(2334), SITE(55582)); element(t87109, double(i32(num(k3_46703)) ^ i32(1.0))); }); !equal(t87110, get(e_46694, NM(2333), SITE(55583))); }));
}
// function 176439
Value w6022(const Call& c) { (void)c;     Value p2_47185 = c[0]; 
return ({ const Value t89033 = p2_47185; ({ const Value t89034[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4087), Value(0.0)}; invoke(t89033, NM(61), SITE(57448), t89034, uint32_t(6)); }); });
}
// hang3 177168
Value f6095(Value id_47440, Value f3_47441, Value P15_47432, Value p_47438, Value X_47436, Value B14_47437, Value k_47435) { 
Value q2_47442 = element(get(P15_47432, NM(81), SITE(57802)), id_47440);
if (truthy(q2_47442)) {
(void)({ const Value t89557 = p_47438; ({ const Value t89558[] = {({ const Value t89559[] = {get(q2_47442, NM(7), SITE(57803))}; call(X_47436, undefined, t89559, uint32_t(1)); }), Value((num(B14_47437) - (num(get(q2_47442, NM(8), SITE(57804))) * num(k_47435)))), f3_47441}; invoke(t89557, NM(81), SITE(57805), t89558, uint32_t(3)); }); });
}
return undefined;
}
// function 177522
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47530 = c[0]; 
(void)({ const Value t89735 = p2_47530; ({ const Value t89736[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89735, NM(239), SITE(57920), t89736, uint32_t(3)); }); });
(void)({ const Value t89737[] = {p2_47530, Value(0.16), Value(0.4)}; call(G.jack_2419, undefined, t89737, uint32_t(3)); });
(void)({ const Value t89738[] = {p2_47530, Value(0.16)}; call(G.wood3_6048, undefined, t89738, uint32_t(2)); });
return undefined;
}
// pipe3 177549
Value f6129(Value c2_47553) { Globals& G = *now_; 
const Value t89774 = c2_47553; needObject(t89774); Value G22_47554 = get(t89774, NM(703), SITE(57941)); Value up6_47555 = ({ const Value t89775[] = {G22_47554}; call(G.heightFor_6047, undefined, t89775, uint32_t(1)); }); double X_47556 = ({ Value t89777 = add(get(G22_47554, NM(394), SITE(57942)), Value(0.5)); Jmax(num(t89777), (({ Value t89776 = get(get(G22_47554, NM(158), SITE(57943)), NM(7), SITE(57944)); (num(t89776) - num(get(get(G22_47554, NM(158), SITE(57945)), NM(61), SITE(57946)))); }) - 0.02)); }); double y02_47557 = (num(add(up6_47555, get(G22_47554, NM(796), SITE(57947)))) - 0.08); double d_47558 = 1.0; double x_47559 = (X_47556 + 0.86); double fl_47560 = (num(get(G22_47554, NM(394), SITE(57948))) - 0.5); Value HITS_47561 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1003), {TX(4240), listed({Value((X_47556 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t89778 = get(c2_47553, NM(1473), SITE(57949)); truthy(t89778) ? t89778 : get(c2_47553, NM(425), SITE(57950)); }), TX(4240)})}), ({ Arr* t89779 = array(3); spread(t89779, ({ const Value t89780[] = {HITS_47561, TX(4245)}; call(G.cue_6035, undefined, t89780, uint32_t(2)); })); t89779->push(listed({Value(1.08), TX(4246)})); spread(t89779, ({ const Value t89781[] = {({ const Value t89782[] = {Value(2.95), Value(4.8)}; call(G.backs2_6031, undefined, t89782, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t89781, uint32_t(2)); })); Value{t89779}; }), Value(function(w6130, "at", 1, {c2_47553, Value(x_47559), Value(d_47558), Value(y02_47557), Value(X_47556), HITS_47561, up6_47555, Value(fl_47560)}, 0))});
}
// function 177833
Value w6150(const Call& c) { (void)c;   const Value w_47634 = c.fn->held_()[0]; const Value k_47631 = c.fn->held_()[1]; const double top3_47639 = num(c.fn->held_()[2]); const Value X_47632 = c.fn->held_()[3]; const Value P15_47629 = c.fn->held_()[4];  Value p2_47652 = c[0]; 
double L5_47653 = (num(w_47634) / num(k_47631)); double up6_47654 = (top3_47639 / num(k_47631));
{ double a2_47655 = (Jmod((num(({ const Value t89994[] = {get(P15_47629, NM(186), SITE(58059))}; call(X_47632, undefined, t89994, uint32_t(1)); })) / num(k_47631)), 1.5) - 1.5);
for (; (a2_47655 < L5_47653); (void)(a2_47655 = (a2_47655 + 1.5))) {
{
(void)({ const Value t89995 = p2_47652; ({ const Value t89996[] = {Value(a2_47655), Value(0.0), Value(0.12), Value(up6_47654), TX(4278), Value(0.0)}; invoke(t89995, NM(61), SITE(58060), t89996, uint32_t(6)); }); });
if ((up6_47654 > 0.5)) {
(void)({ const Value t89997 = p2_47652; ({ const Value t89998[] = {listed({listed({Value((a2_47655 + 0.06)), Value(0.0)}), listed({Value((a2_47655 + 0.8)), Value(Jmin(up6_47654, 0.8))}), listed({Value((a2_47655 + 1.56)), Value(0.0)})}), TX(4279), Value(0.06)}; invoke(t89997, NM(117), SITE(58061), t89998, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// hang3 178775
Value f6232(Value id_47948, Value f3_47949, Value p_47913, Value X_47908, Value B14_47912, Value k_47907, Value P15_47905) { 
Value q2_47950 = f6231(id_47948, P15_47905);
if (truthy(q2_47950)) {
(void)({ const Value t90703 = p_47913; ({ const Value t90704[] = {({ const Value t90705[] = {get(q2_47950, NM(7), SITE(58440))}; call(X_47908, undefined, t90705, uint32_t(1)); }), Value((num(B14_47912) - (num(get(q2_47950, NM(8), SITE(58441))) * num(k_47907)))), f3_47949}; invoke(t90703, NM(81), SITE(58442), t90704, uint32_t(3)); }); });
}
return undefined;
}
// function 180764
Value w6364(const Call& c) { (void)c;   const Value X_48312 = c.fn->held_()[0];  Value p_48319 = c[0]; 
return ({ const Value t92046 = p_48319; ({ const Value t92047[] = {X_48312, Value(0.12), Value(function(w6365, "", 1, {}, 2))}; invoke(t92046, NM(664), SITE(59111), t92047, uint32_t(3)); }); });
}
// view 180777
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48325 = c.fn->held_()[0]; const double y02_48326 = num(c.fn->held_()[1]);  Value t_48330 = c[0]; 
return (less(t_48330, Value(7.6), 0) ? listed({X_48325, Value(1.0), ({ const Value t92089[] = {Value(1.45), Value(1.7), ({ const Value t92090[] = {t_48330, Value(0.0), Value(6.0)}; call(G.S37_6195, undefined, t92090, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92089, uint32_t(3)); })}) : (less(t_48330, Value(13.1), 0) ? listed({({ const Value t92091[] = {Value((num(X_48325) - 0.05)), add(X_48325, Value(0.1)), ({ const Value t92092[] = {t_48330, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92092, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92091, uint32_t(3)); }), ({ const Value t92093[] = {Value(0.36), Value((y02_48326 + 0.1)), ({ const Value t92094[] = {t_48330, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92094, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92093, uint32_t(3)); }), ({ const Value t92095[] = {Value(4.6), Value(5.2), ({ const Value t92096[] = {t_48330, Value(10.0), Value(11.4)}; call(G.S37_6195, undefined, t92096, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92095, uint32_t(3)); })}) : listed({X_48325, Value(1.0), Value(1.6)})));
}
// at 180794
Value w6379(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48341 = c.fn->held_()[0]; const Value y_48342 = c.fn->held_()[1]; const Value X_48340 = c.fn->held_()[2];  Value t_48344 = c[0]; 
Value u_48345 = ({ const Value t92155[] = {t_48344, Value(3.0), Value(4.2)}; call(G.S37_6195, undefined, t92155, uint32_t(3)); }); Value M7_48346 = listed({({ const Value t92156 = r4_48341; ({ const Value t92157[] = {t_48344}; invoke(t92156, NM(81), SITE(59156), t92157, uint32_t(1)); }); }), ({ const Value t92158 = y_48342; ({ const Value t92159[] = {t_48344}; invoke(t92158, NM(81), SITE(59157), t92159, uint32_t(1)); }); })});
if (truthy(({ const Value t92160[] = {t_48344, Value(3.0), Value(4.2)}; call(G.on7_6196, undefined, t92160, uint32_t(3)); }))) {
(void)({ Value t92163 = element(M7_48346, 0.0); Value t92164 = ({ const Value t92161[] = {add(X_48340, Value(0.55)), add(X_48340, Value(0.82)), u_48345}; call(G.mix24_6190, undefined, t92161, uint32_t(3)); }); Value t92165 = ({ const Value t92162[] = {Value(0.95), Value(0.92), u_48345}; call(G.mix24_6190, undefined, t92162, uint32_t(3)); }); f6109(t92163, t92164, t92165, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92166[] = {t_48344, Value(4.2), Value(12.2)}; call(G.on7_6196, undefined, t92166, uint32_t(3)); }))) {
(void)({ Value t92167 = element(M7_48346, 0.0); Value t92168 = add(X_48340, Value(0.84)); f6109(t92167, t92168, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48344, Value(12.3), 1)) {
(void)({ const Value t92169 = TX(1442); set(element(M7_48346, 1.0), NM(361), t92169, SITE(59158)); t92169; });
}
return made(SHAPE(1042), {Value(1.0), M7_48346, listed({Value(function(w6380, "", 1, {X_48340}, 2))}), listed({Value(function(w6382, "", 1, {t_48344, X_48340, u_48345}, 2))})});
}
// small10 181617
Value f6575(Value c2_49038, Value what_49039) { Globals& G = *now_; 
const Value t93386 = c2_49038; needObject(t93386); Value G22_49040 = get(t93386, NM(703), SITE(59992)); Value ex_49041 = get(G22_49040, NM(2134), SITE(59993)); double y_49042 = 0.42; Value mx_49043 = add(ex_49041, Value(0.62)); bool big4_49044 = equal(what_49039, TX(1563)); Value part3_49045 = element(made(SHAPE(1127), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49039);
return made(SHAPE(1003), {what_49039, listed({add(ex_49041, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49038, NM(425), SITE(59994)), ((big4_49044 && equal(get(c2_49038, NM(425), SITE(59995)), TX(3158))) ? TX(4814) : what_49039)})}), ({ Arr* t93387 = array(3); spread(t93387, ({ const Value t93388[] = {({ const Value t93389[] = {Value(0.02), Value(0.9)}; call(G.backs2_6031, undefined, t93389, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93388, uint32_t(2)); })); spread(t93387, (equal(what_49039, TX(4239)) ? listed({listed({Value(1.0), TX(4809), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93387, (big4_49044 ? listed({listed({Value(2.13), TX(4248), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93390[] = {({ const Value t93391[] = {Value(3.62), Value(4.6)}; call(G.backs2_6031, undefined, t93391, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93390, uint32_t(2)); }))); Value{t93387}; }), Value(function(w6576, "at", 1, {Value(big4_49044), c2_49038, mx_49043, ex_49041, Value(y_49042), what_49039, G22_49040}, 0))});
}
// drop2 181674
Value f6590(Value c2_49089, Value what_49090) { Globals& G = *now_; 
const Value t93471 = c2_49089; needObject(t93471); Value G22_49091 = get(t93471, NM(703), SITE(60038)); bool lift6_49092 = equal(get(c2_49089, NM(425), SITE(60039)), TX(3160)); double up6_49093 = (lift6_49092 ? 1.62 : 0.0); double F6_49094 = (lift6_49092 ? 0.0 : (-G.DEEP5_6001)); bool engine3_49095 = equal(what_49090, TX(1563)); Value X_49096 = (engine3_49095 ? get(G22_49091, NM(2134), SITE(60040)) : ({ const Value t93472[] = {get(G22_49091, NM(476), SITE(60041)), Value((num(get(G22_49091, NM(186), SITE(60042))) - 1.3)), add(get(G22_49091, NM(186), SITE(60043)), Value(1.3))}; call(G.clamp51_6250, undefined, t93472, uint32_t(3)); })); double y02_49097 = (up6_49093 + (engine3_49095 ? 0.22 : (num(get(G22_49091, NM(796), SITE(60044))) - 0.03))); double y12_49098 = (F6_49094 + (engine3_49095 ? 0.98 : 1.0)); Value mx_49099 = add(X_49096, Value((({ Value t93473 = (engine3_49095 ? X_49096 : get(G22_49091, NM(476), SITE(60045))); less(t93473, get(G22_49091, NM(186), SITE(60046)), 1); }) ? (-0.62) : 0.62))); double dir_49100 = Jsign((num(X_49096) - num(mx_49099))); double k_49101 = (engine3_49095 ? 0.5 : 1.0);
return made(SHAPE(1003), {what_49090, listed({X_49096, Value((lift6_49092 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_49090, TX(3006)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_49089, NM(425), SITE(60047)), (equal(what_49090, TX(3006)) ? TX(3006) : (equal(what_49090, TX(1563)) ? (equal(get(c2_49089, NM(425), SITE(60048)), TX(3158)) ? TX(4814) : TX(1563)) : TX(3005)))})}), ({ Arr* t93474 = array(3); t93474->push(listed({Value(0.02), TX(4241)})); t93474->push(listed({Value(0.86), TX(4242), Value(0.0), Value(0.5), Value(1.85)})); spread(t93474, (engine3_49095 ? Value(array()) : listed({listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}))); Value{t93474}; }), Value(function(w6591, "at", 1, {Value(engine3_49095), Value(y02_49097), Value(y12_49098), what_49090, c2_49089, mx_49099, Value(dir_49100), Value(F6_49094), X_49096, Value(up6_49093), Value(lift6_49092), G22_49091}, 0))});
}
// function 184573
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49719 = c.fn->held_()[0]; const Value t_49729 = c.fn->held_()[1];  Value p_49736 = c[0]; 
Value x02_49738 = add(element(get(P15_49719, NM(713), SITE(60790)), 0.0), Value(0.1)); Value x12_49739 = get(P15_49719, NM(2329), SITE(60791));
for (Walk t94546(listed({listed({x02_49738, add(get(P15_49719, NM(186), SITE(60792)), Value(0.3))}), listed({add(get(P15_49719, NM(186), SITE(60793)), Value(0.3)), x12_49739})})); t94546.next();) { const Value t94547 = listOf(t94546.now()); Value f3_49741 = element(t94547, 0.0); Value g_49742 = element(t94547, 1.0);
{
Value q2_49743 = null;
{ double n3_49744 = 0.0;
for (; (n3_49744 <= 14.0); (n3_49744 = (n3_49744 + 1.0))) {
{
Value s2_49745 = listed({({ const Value t94549[] = {f3_49741, g_49742, Value((n3_49744 / 14.0))}; call(G.mix30_6362, undefined, t94549, uint32_t(3)); }), Value(f6746((n3_49744 / 14.0)))});
if (truthy(q2_49743)) {
(void)({ const Value t94550 = p_49736; ({ const Value t94551[] = {listed({q2_49743, s2_49745}), TX(652), Value(0.012)}; invoke(t94550, NM(117), SITE(60794), t94551, uint32_t(3)); }); });
}
(void)(q2_49743 = s2_49745);
if (truthy(Jmod(n3_49744, 2.0))) {
{
(void)({ const Value t94552 = p_49736; ({ const Value t94553[] = {element(s2_49745, 0.0), Value((num(element(s2_49745, 1.0)) - 0.05)), Value(0.035), ({ Value t94554 = listed({TX(4911), TX(4912), TX(4913), TX(4914)}); element(t94554, Jmod(double(i32(n3_49744) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94552, NM(171), SITE(60795), t94553, uint32_t(5)); }); });
(void)({ const Value t94555 = p_49736; ({ const Value t94556[] = {element(s2_49745, 0.0), Value((num(element(s2_49745, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94557 = (num(t_49729) * 3.0); (t94557 + n3_49744); })))))}; invoke(t94555, NM(524), SITE(60796), t94556, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// live 190309
Value w6788(const Call& c) { (void)c;   const double held6_49939 = num(c.fn->held_()[0]);  Value p_49945 = c[0]; Value t_49946 = c[1]; Value q2_49947 = c[2]; 
(void)({ const Value t95074 = p_49945; ({ const Value t95075[] = {Value(4.45), Value(0.12), Value(function(w6789, "", 1, {}, 2)), Value((truthy(held6_49939) ? (-0.05) : 0.34))}; invoke(t95074, NM(664), SITE(61213), t95075, uint32_t(4)); }); });
(void)({ const Value t95076 = q2_49947; ({ const Value t95077[] = {p_49945, t_49946, TX(3234), Value(2.55), (truthy(held6_49939) ? made(SHAPE(1194), {TX(499), Value(1.0)}) : made(SHAPE(1195), {TX(1079), TX(1079), Value(1.0)}))}; invoke(t95076, NM(2190), SITE(61214), t95077, uint32_t(5)); }); });
return undefined;
}
// live 190328
Value w6793(const Call& c) { Globals& G = *now_; (void)c;   const double go4_49950 = num(c.fn->held_()[0]);  Value p_49954 = c[0]; Value t_49955 = c[1]; Value q2_49956 = c[2]; 
if ((go4_49950 > 1.0)) {
{
Value away3_49960 = ({ const Value t95087 = q2_49956; ({ const Value t95088[] = {TX(2743)}; invoke(t95087, NM(2517), SITE(61219), t95088, uint32_t(1)); }); }); double x_49961 = (4.6 + (less(away3_49960, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t95089[] = {away3_49960, Value(0.0), Value(7.0)}; call(G.st5_6477, undefined, t95089, uint32_t(3)); })))));
if (less(away3_49960, Value(0.0), 0)) {
(void)({ const Value t95090[] = {p_49954, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49961), Value(1.0), listed({listed({Value(1.17), TX(2651), made(SHAPE(1200), {t_49955, TX(2385)})})}), made(SHAPE(636), {Value(1.0)})}; call(G.inside12_6603, undefined, t95090, uint32_t(6)); });
} else {
{
(void)({ const Value t95091[] = {p_49954, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(x_49961), Value(1.0), made(SHAPE(1201), {Value((x_49961 * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t95091, uint32_t(5)); });
(void)({ const Value t95092 = q2_49956; ({ const Value t95093[] = {p_49954, t_49955, TX(2651), Value(3.35), made(SHAPE(1194), {TX(4997), Value(1.0)})}; invoke(t95092, NM(2190), SITE(61220), t95093, uint32_t(5)); }); });
}
}
(void)({ const Value t95094[] = {p_49954, Value(x_49961), t_49955}; call(G.chalk_6611, undefined, t95094, uint32_t(3)); });
(void)({ const Value t95095 = q2_49956; ({ const Value t95096[] = {p_49954, t_49955, TX(3492), Value(1.0), made(SHAPE(1194), {TX(1381), Value(1.0)})}; invoke(t95095, NM(2190), SITE(61221), t95096, uint32_t(5)); }); });
(void)({ const Value t95097 = q2_49956; ({ const Value t95098[] = {p_49954, t_49955, TX(3051), Value(2.0), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t95097, NM(2190), SITE(61222), t95098, uint32_t(5)); }); });
if (equal(get(q2_49956, NM(1128), SITE(61223)), TX(5041))) {
(void)({ const Value t95099[] = {p_49954, t_49955, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_6537, undefined, t95099, uint32_t(11)); });
}
return undefined;
}
}
double u_49957 = (truthy(go4_49950) ? Jmin(1.0, (Jmax(0.0, (num(t_49955) - 1.0)) / 2.6)) : 0.0); double a2_49958 = (3.6 + ((9.0 * u_49957) * u_49957)); double z_49959 = (truthy(({ const double t95100 = go4_49950; !truthy(t95100) ? Value(t95100) : Value(less(t_49955, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t95101 = z_49959; !truthy(t95101) ? Value(t95101) : Value((u_49957 < 1.0)); }))) {
(void)({ const Value t95102[] = {p_49954, t_49955, Value((Jmin(a2_49958, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_49957))), Value((-0.9)), Value(0.7)}; call(G.smoke5_6537, undefined, t95102, uint32_t(11)); });
}
if ((a2_49958 < 11.0)) {
{
(void)({ const Value t95103[] = {p_49954, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_49958), Value(1.0), (truthy(({ const double t95106 = go4_49950; truthy(t95106) ? Value(t95106) : ({ const Value t95104 = get(q2_49956, NM(501), SITE(61224)); ({ const Value t95105[] = {TX(3437)}; invoke(t95104, NM(84), SITE(61225), t95105, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2651), made(SHAPE(1202), {t_49955, TX(2385), Value(1.0)})})}) : Value(array())), made(SHAPE(1203), {Value((a2_49958 * 3.0)), Value(1.0), Value((truthy(go4_49950) ? (0.03 * num(({ const Value t95107[] = {t_49955, Value(0.9), Value(1.2)}; call(G.st5_6477, undefined, t95107, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_6603, undefined, t95103, uint32_t(6)); });
if ((!truthy(go4_49950) || less(t_49955, Value(1.0), 0))) {
(void)({ const Value t95108[] = {p_49954, Value(a2_49958), t_49955}; call(G.chalk_6611, undefined, t95108, uint32_t(3)); });
}
if (truthy(({ const Value t95109 = get(q2_49956, NM(501), SITE(61226)); ({ const Value t95110[] = {TX(3437)}; invoke(t95109, NM(84), SITE(61227), t95110, uint32_t(1)); }); }))) {
{
(void)({ const Value t95111[] = {p_49954, t_49955, Value((a2_49958 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_6537, undefined, t95111, uint32_t(11)); });
(void)({ const Value t95112 = p_49954; ({ const Value t95113[] = {Value((a2_49958 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t95112, NM(524), SITE(61228), t95113, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t95114 = go4_49950; !truthy(t95114) ? Value(t95114) : Value((u_49957 >= 1.0)); }))) {
(void)({ const Value t95115 = p_49954; ({ const Value t95116[] = {Value(7.1), Value(0.72), Value(0.02), TX(5042), Value(0.0)}; invoke(t95115, NM(171), SITE(61229), t95116, uint32_t(5)); }); });
}
(void)({ const Value t95117 = q2_49956; ({ const Value t95118[] = {p_49954, t_49955, TX(3051), Value(1.35), made(SHAPE(1194), {(truthy(go4_49950) ? TX(1396) : TX(1375)), Value(1.0)})}; invoke(t95117, NM(2190), SITE(61230), t95118, uint32_t(5)); }); });
(void)({ const Value t95119 = q2_49956; ({ const Value t95120[] = {p_49954, t_49955, TX(3492), Value((truthy(go4_49950) ? 2.1 : 0.6)), made(SHAPE(1194), {(truthy(go4_49950) ? TX(1381) : TX(499)), Value(1.0)})}; invoke(t95119, NM(2190), SITE(61231), t95120, uint32_t(5)); }); });
if ((!truthy(go4_49950) && !truthy(({ const Value t95121 = get(q2_49956, NM(501), SITE(61232)); ({ const Value t95122[] = {TX(3437)}; invoke(t95121, NM(84), SITE(61233), t95122, uint32_t(1)); }); })))) {
(void)({ const Value t95123 = q2_49956; ({ const Value t95124[] = {p_49954, t_49955, TX(2651), Value(6.3), made(SHAPE(1204), {Value((-1.0)), TX(499), Value(1.0)})}; invoke(t95123, NM(2190), SITE(61234), t95124, uint32_t(5)); }); });
}
return undefined;
}
// function 191609
Value w6799(const Call& c) { (void)c;   const Value prices_49973 = c.fn->held_()[0]; const Value P15_49977 = c.fn->held_()[1]; const Value k_49986 = c.fn->held_()[2];  Value i_49987 = c[0]; 
return Value((({ Value t95182 = element(prices_49973, i_49987); less(t95182, Value((num(P15_49977) * num(k_49986))), 2); }) && ({ Value t95183 = element(prices_49973, i_49987); less(t95183, Value((num(P15_49977) / (num(k_49986) * 2.0))), 3); })));
}
// callCareer 196171
Value f6878(Value g_50212, Value i_50213, Value j_50214) { Globals& G = *now_; 
if (truthy(g_50212)) {
return ({ const Value t96254 = G.pa_6745; ({ const Value t96255[] = {({ const Value t96256 = element(G.CRANK_7087, g_50212); !t96256.none() ? t96256 : Value(1.0); }), Value(0.3), g_50212}; invoke(t96254, NM(1173), SITE(62441), t96255, uint32_t(3)); }); });
}
if (looseEqual(i_50213, null)) {
return undefined;
}
(void)({ const Value t96257 = G.pa_6745; ({ const Value t96258[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96259[] = {i_50213}; call(G.engineOf_128, undefined, t96259, uint32_t(1)); }))}; invoke(t96257, NM(1173), SITE(62442), t96258, uint32_t(4)); }); });
if (!looseEqual(j_50214, null)) {
(void)({ const Value t96260 = G.pa_6745; ({ const Value t96261[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t96262[] = {j_50214}; call(G.engineOf_128, undefined, t96262, uint32_t(1)); }))}; invoke(t96260, NM(1173), SITE(62443), t96261, uint32_t(4)); }); });
}
return undefined;
}
Value w6878(const Call& c) { (void)c;  return Value(f6878(c[0], c[1], c[2])); }
// function 196949
Value w6898(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50281 = c.fn->held_()[0]; const Value used_50282 = c.fn->held_()[1];  const Value t96648 = listOf(c[0]); Value a2_50289 = element(t96648, 0.0); Value q2_50290 = element(t96648, 1.0); 
return listed({a2_50289, (isIn(a2_50289, own9_50281) ? element(own9_50281, a2_50289) : ({ const Value t96652 = ({ const Value t96650 = ({ const Value t96649[] = {q2_50290}; call(G.codes_5586, undefined, t96649, uint32_t(1)); }); ({ const Value t96651[] = {Value(function(w6899, "", 1, {used_50282}, 2))}; invoke(t96650, NM(70), SITE(62887), t96651, uint32_t(1)); }); }); invoke(t96652, NM(17), SITE(62888), nullptr, uint32_t(0)); }))});
}
// ring6 197428
Value f6905() { Globals& G = *now_; 
Value e_50366 = (truthy(({ const bool t97272 = (equal(get(G.S43_6763, NM(603), SITE(63627)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(63628)), TX(52))); !t97272 ? Value(t97272) : get(G.venue_7081, NM(501), SITE(63629)); })) ? get(G.venue_7081, NM(541), SITE(63626)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_50367 = ({ const Value t97273 = e_50366; invoke(t97273, NM(17), SITE(63630), nullptr, uint32_t(0)); });
if (truthy(({ const bool t97275 = equal(k_50367, G.rung_7186); !t97275 ? Value(t97275) : ({ const bool t97274 = !truthy(element(e_50366, 0.0)); t97274 ? Value(t97274) : Value(Jmod((G.rings3_7187 = (G.rings3_7187 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t97276 = !equal(k_50367, G.rung_7186); t97276 ? Value(t97276) : element(e_50366, 0.0); }))) {
{
if ((equal(get(G.S43_6763, NM(1221), SITE(63631)), TX(3062)) && !truthy(element(e_50366, 0.0)))) {
(void)({ const Value t97277 = null; set(G.tour_7080, NM(541), t97277, SITE(63632)); t97277; });
}
(void)({ const Value t97278 = G.host4_6744; ({ const Value t97279[] = {TX(5352), made(SHAPE(1245), {element(e_50366, 0.0), element(e_50366, 1.0), element(e_50366, 2.0), element(e_50366, 3.0)})}; invoke(t97278, NM(2528), SITE(63633), t97279, uint32_t(2)); }); });
}
}
(void)(G.rung_7186 = k_50367);
return undefined;
}
// litres 745
Value w7032(const Call& c) { Globals& G = *now_; (void)c;     Value l_50665 = c[0]; 
Value v_50666 = ({ const Value t98357 = G.U_21; ({ const Value t98358[] = {TX(5326), ({ const Value t98359 = l_50665; truthy(t98359) ? t98359 : Value(0.0); })}; invoke(t98357, NM(267), SITE(64739), t98358, uint32_t(2)); }); });
return ({ const Value t98360 = v_50666; ({ const Value t98361[] = {Value((less(v_50666, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t98360, NM(437), SITE(64740), t98361, uint32_t(1)); }); });
}
// need3 826
Value f7044(Value W9_50720) { 
return ({ const Value t98496 = W9_50720; ({ const Value t98497[] = {Value(function(w7045, "", 2, {}, 2)), Value((-9.0))}; invoke(t98496, NM(132), SITE(64839), t98497, uint32_t(2)); }); });
}
// live 1967
Value w7196(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value oilP2_51219 = c.fn->held_()[4]; const Value oilT2_51220 = c.fn->held_()[5]; const Value volt2_51224 = c.fn->held_()[6]; const Value SANS3_51230 = c.fn->held_()[7]; const Value SOFT11_51234 = c.fn->held_()[8]; const Value TOP17_51238 = c.fn->held_()[9]; const Value bodyOf3_51228 = c.fn->held_()[10]; const Value U2_51227 = c.fn->held_()[11];  Value p_51508 = c[0]; Value S44_51509 = c[1]; Value D11_51510 = c[2]; Value v_51511 = c[3]; 
Value t_51512 = get(v_51511, NM(174), SITE(66188)); Value R6_51513 = TX(5708);
(void)f7197((-90.0), ({ const Value t100233[] = {t_51512}; call(water5_51221, undefined, t100233, uint32_t(1)); }), clk2_51216, clamp64_51218, p_51508, R6_51513);
(void)f7197(0.0, ({ const Value t100234[] = {t_51512, D11_51510}; call(fuel2_51222, undefined, t100234, uint32_t(2)); }), clk2_51216, clamp64_51218, p_51508, R6_51513);
(void)f7197(90.0, Value((1.0 - num(({ const Value t100235[] = {t_51512}; call(oilP2_51219, undefined, t100235, uint32_t(1)); })))), clk2_51216, clamp64_51218, p_51508, R6_51513);
(void)({ const Value t100236 = p_51508; ({ const Value t100237[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100238[] = {t_51512}; call(oilT2_51220, undefined, t100238, uint32_t(1)); }), R6_51513}; invoke(t100236, NM(2738), SITE(66189), t100237, uint32_t(7)); }); });
if (less(get(v_51511, NM(1991), SITE(66190)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51510, NM(1167), SITE(66191)))) {
(void)({ const double t100239 = 0.0; set(D11_51510, NM(2743), Value(t100239), SITE(66192)); t100239; });
}
(void)({ const Value t100240 = D11_51510; const Value t100242 = get(t100240, NM(2743), SITE(66193)); const Value t100243 = add(t100242, get(v_51511, NM(2637), SITE(66194))); set(t100240, NM(2743), t100243, SITE(66195)); t100243; });
}
}
(void)({ const bool t100244 = less(get(v_51511, NM(1991), SITE(66196)), Value(0.5), 1); set(D11_51510, NM(1167), Value(t100244), SITE(66197)); t100244; });
(void)({ const Value t100245 = p_51508; ({ const Value t100246[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100247 = get(D11_51510, NM(2743), SITE(66198)); truthy(t100247) ? t100247 : Value(0.0); })) / 60.0), 1.0)), R6_51513}; invoke(t100245, NM(2738), SITE(66199), t100246, uint32_t(7)); }); });
(void)({ const Value t100248 = p_51508; ({ const Value t100249[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100250[] = {t_51512}; call(volt2_51224, undefined, t100250, uint32_t(1)); }), R6_51513}; invoke(t100248, NM(2738), SITE(66200), t100249, uint32_t(7)); }); });
(void)f7152(p_51508, get(v_51511, NM(1110), SITE(66201)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51234);
(void)({ const Value t100251 = p_51508; ({ const Value t100252[] = {get(v_51511, NM(38), SITE(66202)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100253 = v_51511; ({ const Value t100254[] = {TX(5695), TX(5709)}; invoke(t100253, NM(190), SITE(66203), t100254, uint32_t(2)); }); }), ({ Obj* t100255 = object(2); copyInto(t100255, SANS3_51230); t100255->put(NM(1960), Value(20.0)); Value{t100255}; })}; invoke(t100251, NM(2732), SITE(66204), t100252, uint32_t(6)); }); });
for (Walk t100256(listed({listed({Value((-11.0)), ({ const Value t100258[] = {Value(((-124.0) + (248.0 * num(f7157(v_51511, f7153(D11_51510, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100258, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100259 = p_51508; ({ const Value t100260[] = {S44_51509, get(v_51511, NM(0), SITE(66205))}; invoke(t100259, NM(1502), SITE(66206), t100260, uint32_t(2)); }); }), Value(49.0)})})); t100256.next();) { const Value t100257 = listOf(t100256.now()); Value x_51518 = element(t100257, 0.0); Value w_51519 = element(t100257, 1.0); Value L5_51520 = element(t100257, 2.0);
{
(void)({ const Value t100261 = p_51508; ({ const Value t100262[] = {x_51518, Value((-38.0)), w_51519, TX(5537), L5_51520, Value(4.0), R6_51513, Value(0.0)}; invoke(t100261, NM(1512), SITE(66207), t100262, uint32_t(8)); }); });
(void)({ const Value t100263 = p_51508; ({ const Value t100264[] = {x_51518, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100263, NM(349), SITE(66208), t100264, uint32_t(4)); }); });
(void)({ const Value t100265 = p_51508; ({ const Value t100266[] = {x_51518, Value((-38.0)), Value(9.0), Value(1.0), TX(4417)}; invoke(t100265, NM(48), SITE(66209), t100266, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4745
double f7396(Box* s2_52898) { 
return (num((s2_52898->v = Value(Jmod((num(s2_52898->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 5193
Value w7459(const Call& c) { (void)c;   const double lit8_53184 = num(c.fn->held_()[0]); const Value S44_53181 = c.fn->held_()[1]; const Value v_53183 = c.fn->held_()[2];  Value i_53185 = c[0]; Value f3_53186 = c[1]; 
return (less(add(i_53185, Value(0.3)), Value(lit8_53184), 1) ? Value(0.0) : (less(f3_53186, get(S44_53181, NM(24), SITE(68534)), 3) ? TX(6226) : (truthy(get(v_53183, NM(457), SITE(68533))) ? TX(6227) : (((num(i_53185) / 22.0) < 0.06) ? TX(6228) : TX(6229)))));
}
// X 5625
Value w7483(const Call& c) { (void)c;     Value f3_53339 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_53339))));
}
// top 5626
Value w7484(const Call& c) { (void)c;     Value f3_53340 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_53340) * 1.9))), 1.7))));
}
// function 6526
Value w7570(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53763 = c.fn->held_()[0]; const Value S44_53764 = c.fn->held_()[1];  Value i_53768 = c[0]; Value f3_53769 = c[1]; 
return ({ const Value t106073 = self; ({ const Value t106074[] = {p_53763, f3_53769, (({ double t106075 = (num(f3_53769) * num(get(S44_53764, NM(130), SITE(69798)))); less(Value(t106075), get(S44_53764, NM(24), SITE(69799)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106073, NM(1726), SITE(69800), t106074, uint32_t(3)); }); });
}
// now 8837
Value w7840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109113 = get(G.TICK_248, NM(174), SITE(72680)); !t109113.none() ? t109113 : ({ const Value t109112 = global(NM(218), SITE(72681)); invoke(t109112, NM(219), SITE(72682), nullptr, uint32_t(0)); }); });
}
// rgb2 8968
Value w7860(const Call& c) { (void)c;     Value c2_55035 = c[0]; Value a2_55036 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55035, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55035, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55035, 2.0))) | i32(0.0))), TX(1), a2_55036, TX(22)});
}
// nearOf 9542
Value w7889(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55175 = c[0]; 
return Value(({ double t109481 = ({ double t109480 = G.OURS_289; (t109480 - G.HALF_290); }); (t109481 - num(get(q2_55175, NM(203), SITE(72907)))); }));
}
// event 9754
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55233 = c[0]; Value t109607 = c[1]; if (t109607.undef()) t109607 = Value(0.0); Value a2_55234 = t109607; 
Value t_55235 = ({ const Value t109608 = get(self, NM(174), SITE(72991)); truthy(t109608) ? t109608 : Value(object()); });
if ((equal(e_55233, Value(1.0)) && (less(get(t_55235, NM(2862), SITE(72992)), Value(0.5), 1) || less(get(t_55235, NM(127), SITE(72993)), Value(0.12), 1)))) {
(void)({ const Value t109609 = self; ({ const Value t109610[] = {({ const Value t109611[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109612 = get(t_55235, NM(127), SITE(72994)); truthy(t109612) ? t109612 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109611, uint32_t(3)); })}; invoke(t109609, NM(1070), SITE(72995), t109610, uint32_t(1)); }); });
} else {
if (equal(e_55233, Value(24.0))) {
(void)({ const Value t109613 = self; ({ const Value t109614[] = {Value(3.4)}; invoke(t109613, NM(1070), SITE(72996), t109614, uint32_t(1)); }); });
} else {
if ((equal(e_55233, Value(5.0)) || equal(e_55233, Value(6.0)))) {
(void)({ const Value t109615 = self; ({ const Value t109616[] = {Value(2.8)}; invoke(t109615, NM(1070), SITE(72997), t109616, uint32_t(1)); }); });
} else {
if (equal(e_55233, Value(20.0))) {
(void)({ const Value t109617 = self; ({ const Value t109618[] = {Value(2.2)}; invoke(t109617, NM(1070), SITE(72998), t109618, uint32_t(1)); }); });
} else {
if (equal(e_55233, Value(3.0))) {
(void)({ const Value t109619 = self; ({ const Value t109620[] = {Value(1.0)}; invoke(t109619, NM(1070), SITE(72999), t109620, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55234; undefined; });
return undefined;
}
// function 10690
Value w7998(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55832 = c.fn->held_()[0]; const Value top3_55833 = c.fn->held_()[1];  Value P15_55834 = c[0]; Value w_55835 = c[1]; Value h4_55836 = c[2]; 
{ double e_55837 = 0.0;
for (; (e_55837 < 9.0); (e_55837 = (e_55837 + 1.0))) {
{
double a2_55838 = (((e_55837 / 8.0) - 0.5) * 1.9); double l_55839 = (num(h4_55836) * (0.72 + (0.24 * num(({ const Value t110719[] = {Value(e_55837), Value(5.0)}; call(G.hash_268, undefined, t110719, uint32_t(2)); }))))); double X_55840 = ((num(w_55835) / 2.0) + ((l_55839 * 0.62) * std::sin(a2_55838))); double Y_55841 = (l_55839 * std::cos((a2_55838 * 0.75))); double k_55842 = (0.7 + (0.4 * num(({ const Value t110720[] = {Value(e_55837), Value(8.0)}; call(G.hash_268, undefined, t110720, uint32_t(2)); }))));
(void)({ const Value t110721 = P15_55834; ({ const Value t110722[] = {glue({TX(89), Value(((num(w_55835) / 2.0) - 2.0)), TX(6904), Value(((((num(w_55835) / 2.0) + X_55840) / 2.0) - 5.0)), TX(1), Value((Y_55841 * 0.6)), TX(67), Value(X_55840), TX(1), Value(Y_55841), TX(90), Value(((((num(w_55835) / 2.0) + X_55840) / 2.0) + 5.0)), TX(1), Value((Y_55841 * 0.5)), TX(67), Value(((num(w_55835) / 2.0) + 2.0)), TX(6905)}), ({ const Value t110723 = q2_55832; ({ const Value t110724[] = {Value(function(w7999, "", 1, {Value(k_55842)}, 2))}; invoke(t110723, NM(16), SITE(73795), t110724, uint32_t(1)); }); })}; invoke(t110721, NM(116), SITE(73796), t110722, uint32_t(2)); }); });
if (truthy(top3_55833)) {
(void)({ const Value t110725 = P15_55834; ({ const Value t110726[] = {({ const Value t110727[] = {Value(X_55840), Value((Y_55841 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t110727, uint32_t(3)); }), ({ const Value t110728 = top3_55833; ({ const Value t110729[] = {Value(function(w8000, "", 1, {Value(k_55842)}, 2))}; invoke(t110728, NM(16), SITE(73797), t110729, uint32_t(1)); }); })}; invoke(t110725, NM(116), SITE(73798), t110726, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// slats 11538
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56203 = c[0]; Value y02_56204 = c[1]; Value y12_56205 = c[2]; Value n3_56206 = c[3]; Value w_56207 = c[4]; Value t111393 = c[5]; if (t111393.undef()) t111393 = w_56207; Value w1_56208 = t111393; Value t111394 = c[6]; if (t111394.undef()) t111394 = TX(129); Value col_56209 = t111394; Value t111395 = c[7]; if (t111395.undef()) t111395 = Value(0.7); Value a2_56210 = t111395; Value t111396 = c[8]; if (t111396.undef()) t111396 = Value(0.8); Value t_56211 = t111396; 
{ double i_56212 = 0.0;
for (; less(Value(i_56212), n3_56206, 0); (i_56212 = (i_56212 + 1.0))) {
{
Value y_56213 = ({ const Value t111398[] = {y02_56204, y12_56205, Value(((i_56212 + 0.5) / num(n3_56206)))}; call(G.I_443, undefined, t111398, uint32_t(3)); }); Value x_56214 = ({ const Value t111399[] = {w_56207, w1_56208, Value(((i_56212 + 0.5) / num(n3_56206)))}; call(G.I_443, undefined, t111399, uint32_t(3)); });
(void)({ const Value t111400 = P15_56203; ({ const Value t111401[] = {glue({TX(89), ({ const Value t111402[] = {Value((-num(x_56214)))}; call(G.N2_442, undefined, t111402, uint32_t(1)); }), TX(1), ({ const Value t111403[] = {y_56213}; call(G.N2_442, undefined, t111403, uint32_t(1)); }), TX(69), ({ const Value t111404[] = {x_56214}; call(G.N2_442, undefined, t111404, uint32_t(1)); }), TX(1), ({ const Value t111405[] = {y_56213}; call(G.N2_442, undefined, t111405, uint32_t(1)); })}), t_56211, col_56209, a2_56210}; invoke(t111400, NM(117), SITE(73997), t111401, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 12882
Value w8191(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56435 = c.fn->held_()[0];   
return ({ const Value t112792 = P15_56435; ({ const Value t112793[] = {({ const Value t112794[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t112794, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t112792, NM(116), SITE(74398), t112793, uint32_t(3)); }); });
}
// back 13318
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56512 = c[0]; 
(void)({ const Value t113334[] = {P15_56512, TX(7066)}; call(G.line_468, undefined, t113334, uint32_t(2)); });
(void)({ const Value t113335[] = {P15_56512, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6937), Value(true), Value(1.4)}; call(G.lam_7231, undefined, t113335, uint32_t(5)); });
(void)({ const Value t113336 = P15_56512; ({ const Value t113337[] = {({ const Value t113338[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113338, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113336, NM(116), SITE(74555), t113337, uint32_t(3)); }); });
(void)({ const Value t113339[] = {P15_56512, Value(74.0)}; call(G.keip_516, undefined, t113339, uint32_t(2)); });
(void)({ const Value t113340 = P15_56512; ({ const Value t113341[] = {({ const Value t113342[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113342, uint32_t(5)); }), TX(119)}; invoke(t113340, NM(116), SITE(74556), t113341, uint32_t(2)); }); });
(void)({ const Value t113343 = P15_56512; ({ const Value t113344[] = {TX(287), ({ const Value t113345[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113345, uint32_t(5)); })}; invoke(t113343, NM(133), SITE(74557), t113344, uint32_t(2)); }); });
return undefined;
}
// back 13558
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56559 = c[0]; 
(void)f117(P15_56559, 121.0, 122.0, 392.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113530[] = {P15_56559, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113530, uint32_t(4)); });
(void)f118(P15_56559, 118.0, undefined);
(void)({ const Value t113531[] = {P15_56559, Value(128.0)}; call(G.sheets_522, undefined, t113531, uint32_t(2)); });
(void)({ const Value t113532[] = {P15_56559, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113532, uint32_t(3)); });
return undefined;
}
// lid 14498
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56732 = c[0]; 
(void)({ const Value t114392 = P15_56732; ({ const Value t114393[] = {({ const Value t114394[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx3_445, undefined, t114394, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t114392, NM(116), SITE(74875), t114393, uint32_t(2)); }); });
return undefined;
}
// nose 15352
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56911 = c[0]; 
Value c2_56912 = ({ const Value t115553[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115553, uint32_t(6)); });
(void)({ const Value t115554 = P15_56911; ({ const Value t115555[] = {({ const Value t115556[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115556, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115554, NM(116), SITE(75316), t115555, uint32_t(2)); }); });
(void)({ const Value t115557 = P15_56911; ({ const Value t115558[] = {c2_56912, TX(120)}; invoke(t115557, NM(116), SITE(75317), t115558, uint32_t(2)); }); });
(void)({ const Value t115559 = P15_56911; ({ const Value t115560[] = {c2_56912, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115559, NM(127), SITE(75318), t115560, uint32_t(4)); }); });
(void)({ const Value t115561 = P15_56911; ({ const Value t115562[] = {c2_56912, Value(0.6), TX(123), Value(0.7)}; invoke(t115561, NM(117), SITE(75319), t115562, uint32_t(4)); }); });
(void)f115(P15_56911, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_56913 = ({ const Value t115563[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115563, uint32_t(7)); });
(void)({ const Value t115564 = P15_56911; ({ const Value t115565[] = {h4_56913, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115564, NM(127), SITE(75320), t115565, uint32_t(4)); }); });
(void)({ const Value t115566 = P15_56911; ({ const Value t115567[] = {h4_56913, Value(0.5), TX(123), Value(0.6)}; invoke(t115566, NM(117), SITE(75321), t115567, uint32_t(4)); }); });
(void)({ Value t115569 = ({ const Value t115568[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115568, uint32_t(4)); }); f97(P15_56911, t115569, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115570 = P15_56911; ({ const Value t115571[] = {TX(143), ({ const Value t115572[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115572, uint32_t(4)); })}; invoke(t115570, NM(133), SITE(75322), t115571, uint32_t(2)); }); });
Value g_56914 = ({ const Value t115573[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115573, uint32_t(5)); });
(void)({ const Value t115574[] = {P15_56911, g_56914, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115574, uint32_t(4)); });
(void)({ const Value t115575[] = {P15_56911, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115575, uint32_t(9)); });
(void)({ const Value t115576 = P15_56911; ({ const Value t115577[] = {g_56914, Value(1.0), TX(116), Value(0.9)}; invoke(t115576, NM(117), SITE(75323), t115577, uint32_t(4)); }); });
(void)({ const Value t115578[] = {P15_56911, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7234, undefined, t115578, uint32_t(6)); });
(void)({ const Value t115579[] = {P15_56911, Value(48.0), TX(53)}; call(G.plate_7235, undefined, t115579, uint32_t(3)); });
(void)({ const Value t115580 = P15_56911; ({ const Value t115581[] = {({ const Value t115582[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115582, uint32_t(5)); }), TX(165)}; invoke(t115580, NM(116), SITE(75324), t115581, uint32_t(2)); }); });
(void)({ const Value t115583 = P15_56911; ({ const Value t115584[] = {({ const Value t115585[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115585, uint32_t(5)); }), TX(120)}; invoke(t115583, NM(116), SITE(75325), t115584, uint32_t(2)); }); });
return undefined;
}
// function 16261
Value w8455(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57084 = c.fn->held_()[0];   
Value p_57085 = ({ const Value t116454[] = {t_57084}; call(G.pts_575, undefined, t116454, uint32_t(1)); }); Value q2_57086 = ({ const Value t116458 = ({ const Value t116457 = ({ const Value t116455 = p_57085; ({ const Value t116456[] = {Value(function(w8456, "", 1, {}, 2))}; invoke(t116455, NM(70), SITE(75586), t116456, uint32_t(1)); }); }); invoke(t116457, NM(59), SITE(75587), nullptr, uint32_t(0)); }); ({ const Value t116459[] = {Value(function(w8457, "", 1, {}, 2))}; invoke(t116458, NM(16), SITE(75588), t116459, uint32_t(1)); }); });
return f149(({ Arr* t116460 = array(2); spread(t116460, p_57085); spread(t116460, q2_57086); Value{t116460}; }), Value(true));
}
// function 19997
Value w8589(const Call& c) { (void)c;   const Value g_57831 = c.fn->held_()[0];  Value q2_57832 = c[0]; 
return ({ const Value t121245 = q2_57832; ({ const Value t121246[] = {Value(function(w8590, "", 1, {g_57831}, 2))}; invoke(t121245, NM(16), SITE(77364), t121246, uint32_t(1)); }); });
}
// function 20018
Value w8604(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57864 = c.fn->held_()[0];  Value v_57873 = c[0]; 
return ({ const Value t121318[] = {add(at19_57864, element(v_57873, 2.0)), element(v_57873, 1.0), element(v_57873, 4.0)}; call(G.st2_657, undefined, t121318, uint32_t(3)); });
}
// function 24008
Value w8669(const Call& c) { (void)c;     Value v_58063 = c[0]; 
return ({ const Value t121744 = ({ const Value t121742 = Value(Jround(num(v_58063))); ({ const Value t121743[] = {Value(16.0)}; invoke(t121742, NM(1193), SITE(77633), t121743, uint32_t(1)); }); }); ({ const Value t121745[] = {Value(2.0), TX(10)}; invoke(t121744, NM(1194), SITE(77634), t121745, uint32_t(2)); }); });
}
// bonnet 31959
Value w9018(const Call& c) { (void)c;     Value P15_59781 = c[0]; 
Value N8_59782 = TX(10276);
(void)({ const Value t132844 = P15_59781; ({ const Value t132845[] = {N8_59782, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132844, NM(127), SITE(81759), t132845, uint32_t(4)); }); });
(void)({ const Value t132846 = P15_59781; ({ const Value t132847[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t132846, NM(117), SITE(81760), t132847, uint32_t(4)); }); });
Value H7_59783 = TX(10278);
(void)({ const Value t132848 = P15_59781; ({ const Value t132849[] = {H7_59783, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132848, NM(127), SITE(81761), t132849, uint32_t(4)); }); });
(void)({ const Value t132850 = P15_59781; ({ const Value t132851[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t132850, NM(117), SITE(81762), t132851, uint32_t(4)); }); });
(void)({ const Value t132852 = P15_59781; ({ const Value t132853[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t132852, NM(116), SITE(81763), t132853, uint32_t(2)); }); });
{ double x_59784 = 16.0;
for (; (x_59784 < 37.0); (void)(x_59784 = (x_59784 + 1.6))) {
(void)({ const Value t132855 = P15_59781; ({ const Value t132856[] = {glue({TX(89), Value(x_59784), TX(10281), Value((26.0 + ((x_59784 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t132855, NM(117), SITE(81764), t132856, uint32_t(4)); }); });
} }
(void)({ const Value t132857 = P15_59781; ({ const Value t132858[] = {TX(10283), TX(70), Value(0.85)}; invoke(t132857, NM(116), SITE(81765), t132858, uint32_t(3)); }); });
return undefined;
}
// draw 35318
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60785 = c[0]; Value L5_60786 = c[1]; Value X_60787 = c[2]; 
Value q2_60788 = ({ const Value t139065[] = {Value((num(L5_60786) * 0.5))}; call(X_60787, undefined, t139065, uint32_t(1)); }); double y_60789 = (num(L5_60786) * 0.34);
for (Walk t139066(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139066.next();) { Value e_60790 = t139066.now();
(void)({ const Value t139067[] = {P15_60785, Value((num(e_60790) * 24.0)), Value(y_60789), Value((y_60789 + (num(L5_60786) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139067, uint32_t(7)); });
}
(void)({ const Value t139068[] = {P15_60785, Value((num(q2_60788) * 0.86)), Value((num(q2_60788) * 0.84)), Value(0.0), add(L5_60786, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139068, uint32_t(8)); });
(void)({ const Value t139069[] = {P15_60785, glue({TX(89), ({ const Value t139070[] = {Value((num(q2_60788) * 0.74))}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(6916), ({ const Value t139071[] = {Value((num(q2_60788) * 0.62))}; call(G.N3_922, undefined, t139071, uint32_t(1)); }), TX(1), ({ const Value t139072[] = {Value((num(L5_60786) - 12.0))}; call(G.N3_922, undefined, t139072, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139069, uint32_t(4)); });
(void)({ const Value t139073[] = {P15_60785, Value((num(q2_60788) * 0.44)), Value((num(q2_60788) * 0.8)), Value((num(L5_60786) * 0.7)), Value((num(L5_60786) * 0.9))}; call(G.lid3_933, undefined, t139073, uint32_t(5)); });
return undefined;
}
// S44 35804
Value w9256(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value a2_61236 = c.fn->held_()[0]; const Value u_61229 = c.fn->held_()[1]; const Value v_61230 = c.fn->held_()[2];  Value m3_61246 = c[0]; 
return ({ const Value t140016 = self; ({ const Value t140017[] = {({ const Value t140018 = f366(a2_61236, m3_61246); ({ const Value t140019[] = {Value(function(w9257, "", 1, {u_61229, v_61230}, 2))}; invoke(t140018, NM(16), SITE(84285), t140019, uint32_t(1)); }); })}; invoke(t140016, NM(124), SITE(84286), t140017, uint32_t(1)); }); });
}
// dots 37611
Value w9371(const Call& c) { (void)c;     Value n3_61657 = c[0]; Value by3_61658 = c[1]; 
Value s2_61659 = Value(toStr(Value(Jround(num(n3_61657)))));
return (less(lengthOf(s2_61659, SITE(85267)), Value(3.0), 1) ? ({ Value t142030 = add(({ const Value t142026 = s2_61659; ({ const Value t142027[] = {Value(0.0), Value((num(lengthOf(s2_61659, SITE(85263))) - 3.0))}; invoke(t142026, NM(74), SITE(85264), t142027, uint32_t(2)); }); }), by3_61658); add(t142030, ({ const Value t142028 = s2_61659; ({ const Value t142029[] = {Value((num(lengthOf(s2_61659, SITE(85265))) - 3.0))}; invoke(t142028, NM(74), SITE(85266), t142029, uint32_t(1)); }); })); }) : s2_61659);
}
// function 40800
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62757 = c.fn->held_()[0];  Value K2_62758 = c[0]; Value n3_62759 = c[1]; Value z_62760 = c[2]; Value i0_62761 = c[3]; Value N8_62762 = c[4]; Value x02_62763 = c[5]; Value dx_62764 = c[6]; Value SP_62765 = c[7]; Value Y_62766 = c[8]; 
if (truthy(({ const bool t144074 = equal(z_62760, Value(150.0)); !t144074 ? Value(t144074) : ({ const Value t144073 = get(({ Value t144071 = get(K2_62758, NM(646), SITE(86789)); element(t144071, get(K2_62758, NM(647), SITE(86790))); }), NM(90), SITE(86791)); truthy(t144073) ? t144073 : get(({ Value t144072 = get(K2_62758, NM(646), SITE(86792)); element(t144072, get(K2_62758, NM(649), SITE(86793))); }), NM(90), SITE(86794)); }); }))) {
(void)f539(K2_62758, i0_62761, N8_62762, x02_62763, dx_62764, SP_62765, Y_62766);
}
if (truthy(({ const bool t144078 = equal(z_62760, Value(95.0)); !t144078 ? Value(t144078) : ({ const Value t144077 = get(({ Value t144075 = get(K2_62758, NM(646), SITE(86795)); element(t144075, get(K2_62758, NM(647), SITE(86796))); }), NM(90), SITE(86797)); truthy(t144077) ? t144077 : get(({ Value t144076 = get(K2_62758, NM(646), SITE(86798)); element(t144076, get(K2_62758, NM(649), SITE(86799))); }), NM(90), SITE(86800)); }); }))) {
(void)f548(K2_62758, i0_62761, N8_62762, x02_62763, dx_62764, SP_62765, Y_62766);
}
Value R6_62767 = ({ const Value t144079[] = {K2_62758}; call(G.river_1197, undefined, t144079, uint32_t(1)); });
if (!truthy(R6_62767)) {
return undefined;
}
if (equal(z_62760, Value(53.0))) {
{
double G22_62792 = 44.0; double m3_62793 = ({ Value t144080 = get(K2_62758, NM(116), SITE(86801)); (num(t144080) / num(add(Value(54.0), get(K2_62758, NM(587), SITE(86802))))); });
{ Box* i_62794 = box(Value(std::floor(((num(get(K2_62758, NM(103), SITE(86803))) - 110.0) / G22_62792))));
for (bool t144081 = false;; t144081 = true) { if (t144081) { i_62794 = box(i_62794->v); (i_62794->v = Value((num(i_62794->v) + 1.0)));
 } if (!({ Value t144082 = i_62794->v; less(t144082, Value(std::ceil((num(add(get(K2_62758, NM(103), SITE(86804)), Value(200.0))) / G22_62792))), 2); })) break;
{
double X_62795 = (num(add(i_62794->v, Value(0.5))) * G22_62792);
if ((({ Value t144084 = ({ const Value t144083[] = {K2_62758, Value((X_62795 + 27.0))}; call(G.PX0_1202, undefined, t144083, uint32_t(2)); }); less(t144084, Value((num(get(get(K2_62758, NM(476), SITE(86805)), NM(7), SITE(86806))) - 20.0)), 0); }) || ({ Value t144086 = ({ const Value t144085[] = {K2_62758, Value((X_62795 - 27.0))}; call(G.PX0_1202, undefined, t144085, uint32_t(2)); }); less(t144086, add(get(K2_62758, NM(595), SITE(86807)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t144095 = ({ const bool t144092 = (less(({ const Value t144087[] = {get(get(K2_62758, NM(500), SITE(86808)), NM(492), SITE(86809)), Value(X_62795)}; call(terrace4_62757, undefined, t144087, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t144088 = get(K2_62758, NM(500), SITE(86810)); ({ const Value t144089[] = {Value(X_62795), Value(function(w9619, "", 1, {}, 2))}; invoke(t144088, NM(267), SITE(86811), t144089, uint32_t(2)); }); }), Value(0.9), 0)); t144092 ? Value(t144092) : ({ const Value t144090 = get(K2_62758, NM(450), SITE(86812)); ({ const Value t144091[] = {Value(function(w9620, "", 1, {Value(X_62795)}, 2))}; invoke(t144090, NM(73), SITE(86813), t144091, uint32_t(1)); }); }); }); truthy(t144095) ? t144095 : Value(!truthy(({ const Value t144093 = K2_62758; ({ const Value t144094[] = {Value(X_62795), Value(45.0)}; invoke(t144093, NM(598), SITE(86814), t144094, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t144099 = made(SHAPE(1220), {i_62794->v}); f552(K2_62758, t144099, made(SHAPE(1521), {Value(m3_62793), Value(X_62795), Value(54.0), Value(function(w9621, "r", 1, {K2_62758, Value(reinterpret_cast<uint64_t>(i_62794), 0)}, 2)), ({ const Value t144096[] = {K2_62758, Value(X_62795)}; call(G.ground2_1203, undefined, t144096, uint32_t(2)); }), ({ const Value t144097 = K2_62758; ({ const Value t144098[] = {get(K2_62758, NM(49), SITE(86815)), Value(0.8)}; invoke(t144097, NM(555), SITE(86816), t144098, uint32_t(2)); }); }), Value(function(w9622, "fill", 1, {K2_62758}, 2))})); });
}
} }
return undefined;
}
}
const Value t144100 = K2_62758; needObject(t144100); Value c2_62768 = get(t144100, NM(186), SITE(86817)); Value L5_62769 = get(t144100, NM(207), SITE(86818)); Value world_62770 = get(t144100, NM(500), SITE(86819)); Value land2_62771 = get(t144100, NM(104), SITE(86820)); Value PX_62772 = get(t144100, NM(592), SITE(86821)); Value PY_62773 = get(t144100, NM(593), SITE(86822)); Value css12_62774 = get(t144100, NM(555), SITE(86823)); Value mixc18_62775 = get(t144100, NM(556), SITE(86824)); Value tone3_62776 = get(t144100, NM(372), SITE(86825)); Value box11_62777 = get(t144100, NM(476), SITE(86826)); Value right2_62778 = get(t144100, NM(595), SITE(86827)); Value f3_62779 = get(t144100, NM(116), SITE(86828)); Value dz_62780 = get(t144100, NM(587), SITE(86829)); double doy_62781 = Jmod(num(({ Value t144101 = get(world_62770, NM(629), SITE(86830)); add(t144101, Value((num(get(get(K2_62758, NM(268), SITE(86831)), NM(174), SITE(86832))) / 24.0))); })), 365.0);
if (((equal(z_62760, Value(900.0)) || equal(z_62760, Value(1800.0))) || equal(z_62760, Value(480.0)))) {
{
double z2_62800 = (equal(z_62760, Value(1800.0)) ? 900.0 : (equal(z_62760, Value(900.0)) ? 480.0 : 260.0)); double W9_62801 = (equal(z_62760, Value(1800.0)) ? 300.0 : (equal(z_62760, Value(900.0)) ? 150.0 : 90.0)); double a2_62802 = (std::floor(((num(i0_62761) * num(dx_62764)) / W9_62801)) - 1.0); double b_62803 = (std::ceil(((num(add(i0_62761, N8_62762)) * num(dx_62764)) / W9_62801)) + 1.0); double dx2_62805 = ((num(get(K2_62758, NM(1589), SITE(86833))) * z2_62800) / num(f3_62779)); Value vine2_62807 = ({ const Value t144102[] = {Value(doy_62781)}; call(G.VINES_1201, undefined, t144102, uint32_t(1)); }); double wide4_62808 = (((equal(z_62760, Value(480.0)) && !truthy(get(({ Value t144103 = get(K2_62758, NM(646), SITE(86834)); element(t144103, get(K2_62758, NM(647), SITE(86835))); }), NM(1985), SITE(86836)))) && !truthy(get(({ Value t144104 = get(K2_62758, NM(646), SITE(86837)); element(t144104, get(K2_62758, NM(649), SITE(86838))); }), NM(1985), SITE(86839)))) ? 0.4 : 0.9);
{ Box* i_62813 = box(Value(a2_62802));
for (bool t144105 = false;; t144105 = true) { if (t144105) { i_62813 = box(i_62813->v); (i_62813->v = Value((num(i_62813->v) + 1.0)));
 } if (!less(i_62813->v, Value(b_62803), 2)) break;
{
double X_62814 = (num(i_62813->v) * W9_62801);
if ((less(f9625(0.0, world_62770, i_62813, n3_62759), Value(wide4_62808), 1) || !truthy(({ const Value t144106 = world_62770; ({ const Value t144107[] = {Value((X_62814 + (W9_62801 / 2.0))), Value(function(w9626, "", 1, {}, 2))}; invoke(t144106, NM(267), SITE(86840), t144107, uint32_t(2)); }); })))) {
continue;
}
double xb_62816 = (X_62814 + (W9_62801 * (0.82 + (0.18 * num(f9625(1.0, world_62770, i_62813, n3_62759)))))); double top4_62817 = (equal(z_62760, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9625(2.0, world_62770, i_62813, n3_62759))))); double low9_62818 = (equal(z_62760, Value(480.0)) ? 0.6 : 0.97); Value L1_62819 = ({ const Value t144108[] = {Value(X_62814), z_62760}; call(PX_62772, undefined, t144108, uint32_t(2)); }); Value R1_62820 = ({ const Value t144109[] = {Value(xb_62816), z_62760}; call(PX_62772, undefined, t144109, uint32_t(2)); }); Value l2_62821 = ({ const Value t144110[] = {Value(X_62814), Value(z2_62800)}; call(PX_62772, undefined, t144110, uint32_t(2)); }); Value r22_62822 = ({ const Value t144111[] = {Value(xb_62816), Value(z2_62800)}; call(PX_62772, undefined, t144111, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62820), num(r22_62822))), get(box11_62777, NM(7), SITE(86841)), 0) || less(Value(Jmin(num(L1_62819), num(l2_62821))), right2_62778, 1))) {
continue;
}
Value ya_62823 = f9623(X_62814, dx_62764, i0_62761, N8_62762, Y_62766); Value yb_62824 = f9623(xb_62816, dx_62764, i0_62761, N8_62762, Y_62766); Value yc_62825 = f9624(X_62814, PY_62773, land2_62771, n3_62759, f3_62779, dx2_62805, z2_62800); Value yd_62826 = f9624(xb_62816, PY_62773, land2_62771, n3_62759, f3_62779, dx2_62805, z2_62800);
if ((less(yc_62825, add(ya_62823, Value(5.0)), 0) || less(yd_62826, add(yb_62824, Value(5.0)), 0))) {
continue;
}
Value q2_62827 = ({ const Value t144112 = K2_62758; ({ const Value t144113[] = {({ const Value t144114 = L5_62769; ({ const Value t144115[] = {({ const Value t144116[] = {Value(double(i32((num(f9625(3.0, world_62770, i_62813, n3_62759)) * 3.0)) | i32(0.0)))}; call(vine2_62807, undefined, t144116, uint32_t(1)); })}; invoke(t144114, NM(193), SITE(86842), t144115, uint32_t(1)); }); })}; invoke(t144112, NM(584), SITE(86843), t144113, uint32_t(1)); }); }); Value col_62828 = ({ const Value t144117[] = {z_62760, q2_62827}; call(tone3_62776, undefined, t144117, uint32_t(2)); });
(void)({ const Value t144118 = c2_62768; invoke(t144118, NM(119), SITE(86844), nullptr, uint32_t(0)); });
for (Walk t144119(listed({listed({Value(0.0), Value(top4_62817)}), listed({Value(0.5), Value((top4_62817 - 0.05))}), listed({Value(1.0), Value((top4_62817 + 0.05))}), listed({Value(1.0), Value(low9_62818)}), listed({Value(0.0), Value(low9_62818)})})); t144119.next();) { const Value t144120 = listOf(t144119.now()); Value u_62836 = element(t144120, 0.0); Value v_62837 = element(t144120, 1.0);
(void)({ const Value t144121 = c2_62768; ({ Arr* t144122 = array(1); spread(t144122, f9627(u_62836, v_62837, L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144122r = invoke(t144121, NM(276), SITE(86845), t144122->a, uint32_t(t144122->n)); keep(t144122); t144122r; }); });
}
(void)({ const Value t144123 = c2_62768; invoke(t144123, NM(277), SITE(86846), nullptr, uint32_t(0)); });
(void)({ const Value t144125 = ({ const Value t144124[] = {col_62828, Value(0.95)}; call(css12_62774, undefined, t144124, uint32_t(2)); }); set(c2_62768, NM(27), t144125, SITE(86847)); t144125; });
(void)({ const Value t144126[] = {Value(function(w9628, "", 0, {c2_62768}, 2))}; call(G.plain2_1087, undefined, t144126, uint32_t(1)); });
double w_62830 = std::fabs((num(R1_62820) - num(L1_62819))); Value k_62831 = ({ const Value t144127[] = {Value(Jround((w_62830 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t144127, uint32_t(3)); });
(void)({ const Value t144128 = c2_62768; invoke(t144128, NM(119), SITE(86848), nullptr, uint32_t(0)); });
{ double e_62838 = 1.0;
for (; less(Value(e_62838), k_62831, 0); (e_62838 = (e_62838 + 1.0))) {
{
double u_62839 = (e_62838 / num(k_62831));
(void)({ const Value t144130 = c2_62768; ({ Arr* t144131 = array(1); spread(t144131, f9627(Value(u_62839), Value(top4_62817), L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144131r = invoke(t144130, NM(326), SITE(86849), t144131->a, uint32_t(t144131->n)); keep(t144131); t144131r; }); });
(void)({ const Value t144132 = c2_62768; ({ Arr* t144133 = array(1); spread(t144133, f9627(Value((u_62839 + (0.04 * (num(f9625(4.0, world_62770, i_62813, n3_62759)) - 0.5)))), Value(low9_62818), L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144133r = invoke(t144132, NM(276), SITE(86850), t144133->a, uint32_t(t144133->n)); keep(t144133); t144133r; }); });
}
} }
(void)({ const Value t144136 = ({ const Value t144134[] = {({ const Value t144135[] = {col_62828, get(L5_62769, NM(104), SITE(86851)), Value(0.55)}; call(mixc18_62775, undefined, t144135, uint32_t(3)); }), Value(0.55)}; call(css12_62774, undefined, t144134, uint32_t(2)); }); set(c2_62768, NM(289), t144136, SITE(86852)); t144136; });
(void)({ const double t144137 = 0.8; set(c2_62768, NM(290), Value(t144137), SITE(86853)); t144137; });
(void)({ const Value t144138 = c2_62768; invoke(t144138, NM(291), SITE(86854), nullptr, uint32_t(0)); });
if ((equal(z_62760, Value(900.0)) && less(f9625(5.0, world_62770, i_62813, n3_62759), Value(0.75), 0))) {
{
(void)({ const Value t144139 = c2_62768; invoke(t144139, NM(119), SITE(86855), nullptr, uint32_t(0)); });
for (Walk t144140(listed({Value(0.42), Value(0.7)})); t144140.next();) { Value v_62840 = t144140.now();
{
(void)({ const Value t144141 = c2_62768; ({ Arr* t144142 = array(1); spread(t144142, f9627(Value(0.0), v_62840, L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144142r = invoke(t144141, NM(326), SITE(86856), t144142->a, uint32_t(t144142->n)); keep(t144142); t144142r; }); });
(void)({ const Value t144143 = c2_62768; ({ Arr* t144144 = array(1); spread(t144144, f9627(Value(0.5), add(v_62840, Value((0.03 * num(f9625(6.0, world_62770, i_62813, n3_62759))))), L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144144r = invoke(t144143, NM(276), SITE(86857), t144144->a, uint32_t(t144144->n)); keep(t144144); t144144r; }); });
(void)({ const Value t144145 = c2_62768; ({ Arr* t144146 = array(1); spread(t144146, f9627(Value(1.0), v_62840, L1_62819, R1_62820, l2_62821, r22_62822, ya_62823, yb_62824, yc_62825, yd_62826)); const Value t144146r = invoke(t144145, NM(276), SITE(86858), t144146->a, uint32_t(t144146->n)); keep(t144146); t144146r; }); });
}
}
(void)({ const Value t144151 = ({ const Value t144147[] = {({ const Value t144148[] = {z_62760, ({ const Value t144149 = L5_62769; ({ const Value t144150[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t144149, NM(193), SITE(86859), t144150, uint32_t(1)); }); })}; call(tone3_62776, undefined, t144148, uint32_t(2)); }), Value(0.8)}; call(css12_62774, undefined, t144147, uint32_t(2)); }); set(c2_62768, NM(289), t144151, SITE(86860)); t144151; });
(void)({ const double t144152 = 1.0; set(c2_62768, NM(290), Value(t144152), SITE(86861)); t144152; });
(void)({ const Value t144153 = c2_62768; invoke(t144153, NM(291), SITE(86862), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62760, Value(260.0))) {
return undefined;
}
Value top3_62782 = Value(array()); double step5_62783 = 8.0;
bool any2_62784 = false;
{ double i_62841 = std::floor((num(({ Value t144158 = get(K2_62758, NM(103), SITE(86863)); add(t144158, Value((({ double t144157 = ({ double t144156 = (num(get(box11_62777, NM(7), SITE(86864))) - 20.0); (t144156 - num(({ const Value t144155[] = {get(K2_62758, NM(103), SITE(86865)), Value(300.0)}; call(PX_62772, undefined, t144155, uint32_t(2)); }))); }); (t144157 * num(add(Value(300.0), dz_62780))); }) / num(f3_62779)))); })) / step5_62783)); Value x_62842 = Value((-9000000000.0));
for (; ({ Value t144159 = x_62842; less(t144159, add(right2_62778, Value(20.0)), 2); }); (i_62841 = (i_62841 + 1.0))) {
{
(void)(x_62842 = ({ const Value t144160[] = {Value((i_62841 * step5_62783)), Value(300.0)}; call(PX_62772, undefined, t144160, uint32_t(2)); }));
Value zf_62843 = Value(300.0);
{ double e_62846 = 0.0;
for (; (e_62846 < 2.0); (e_62846 = (e_62846 + 1.0))) {
{
Value X2_62847 = ({ Value t144165 = get(K2_62758, NM(103), SITE(86866)); add(t144165, Value((({ double t144164 = ({ Value t144163 = x_62842; (num(t144163) - num(({ const Value t144162[] = {get(K2_62758, NM(103), SITE(86867)), Value(30.0)}; call(PX_62772, undefined, t144162, uint32_t(2)); }))); }); (t144164 * num(add(zf_62843, dz_62780))); }) / num(f3_62779)))); });
(void)(zf_62843 = ({ const Value t144166[] = {world_62770, X2_62847}; call(G.far3_1205, undefined, t144166, uint32_t(2)); }));
}
} }
Value X_62844 = ({ Value t144170 = get(K2_62758, NM(103), SITE(86868)); add(t144170, Value((({ double t144169 = ({ Value t144168 = x_62842; (num(t144168) - num(({ const Value t144167[] = {get(K2_62758, NM(103), SITE(86869)), Value(30.0)}; call(PX_62772, undefined, t144167, uint32_t(2)); }))); }); (t144169 * num(add(zf_62843, dz_62780))); }) / num(f3_62779)))); }); Value y_62845 = ({ const Value t144171[] = {get(R6_62767, NM(702), SITE(86870)), zf_62843}; call(PY_62773, undefined, t144171, uint32_t(2)); });
if (less(zf_62843, Value(84.0), 1)) {
(void)(any2_62784 = true);
}
(void)({ const Value t144172 = top3_62782; ({ const Value t144173[] = {listed({x_62842, y_62845, X_62844})}; invoke(t144172, NM(2), SITE(86871), t144173, uint32_t(1)); }); });
}
} }
if (!any2_62784) {
return undefined;
}
Value y12_62785 = ({ const Value t144174[] = {get(R6_62767, NM(702), SITE(86872)), Value(78.0)}; call(PY_62773, undefined, t144174, uint32_t(2)); }); double y02_62786 = num(({ const Value t144175 = global(NM(14), SITE(86873)); ({ Arr* t144176 = array(1); spread(t144176, ({ const Value t144177 = top3_62782; ({ const Value t144178[] = {Value(function(w9629, "", 1, {}, 2))}; invoke(t144177, NM(16), SITE(86874), t144178, uint32_t(1)); }); })); const Value t144176r = invoke(t144175, NM(134), SITE(86875), t144176->a, uint32_t(t144176->n)); keep(t144176); t144176r; }); })); Value g_62787 = ({ const Value t144179 = c2_62768; ({ const Value t144180[] = {Value(0.0), Value(y02_62786), Value(0.0), Value(Jmax(num(y12_62785), (y02_62786 + 4.0)))}; invoke(t144179, NM(301), SITE(86876), t144180, uint32_t(4)); }); }); Value slope2_62788 = ({ const Value t144181[] = {({ const Value t144182[] = {Value(500.0)}; call(tone3_62776, undefined, t144182, uint32_t(1)); }), get(L5_62769, NM(104), SITE(86877)), Value(0.35)}; call(mixc18_62775, undefined, t144181, uint32_t(3)); }); Value sky3_62789 = ({ const Value t144183[] = {get(L5_62769, NM(13), SITE(86878)), get(L5_62769, NM(579), SITE(86879)), Value(0.55)}; call(mixc18_62775, undefined, t144183, uint32_t(3)); }); Value body3_62790 = ({ const Value t144184 = get(R6_62767, NM(168), SITE(86880)); truthy(t144184) ? t144184 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62791 = ({ const Value t144185[] = {sky3_62789, ({ const Value t144186 = L5_62769; ({ const Value t144187[] = {body3_62790}; invoke(t144186, NM(193), SITE(86881), t144187, uint32_t(1)); }); }), Value((truthy(get(R6_62767, NM(168), SITE(86882))) ? 0.62 : 0.45))}; call(mixc18_62775, undefined, t144185, uint32_t(3)); });
(void)({ const Value t144188 = g_62787; ({ const Value t144189[] = {Value(0.0), ({ const Value t144190[] = {({ const Value t144191[] = {slope2_62788, deep4_62791, Value((truthy(get(R6_62767, NM(168), SITE(86883))) ? 0.6 : 0.25))}; call(mixc18_62775, undefined, t144191, uint32_t(3)); })}; call(css12_62774, undefined, t144190, uint32_t(1)); })}; invoke(t144188, NM(45), SITE(86884), t144189, uint32_t(2)); }); });
(void)({ const Value t144192 = g_62787; ({ const Value t144193[] = {Value(0.3), ({ const Value t144194[] = {({ const Value t144195[] = {slope2_62788, deep4_62791, Value((truthy(get(R6_62767, NM(168), SITE(86885))) ? 0.88 : 0.72))}; call(mixc18_62775, undefined, t144195, uint32_t(3)); })}; call(css12_62774, undefined, t144194, uint32_t(1)); })}; invoke(t144192, NM(45), SITE(86886), t144193, uint32_t(2)); }); });
(void)({ const Value t144196 = g_62787; ({ const Value t144197[] = {Value(0.75), ({ const Value t144198[] = {deep4_62791}; call(css12_62774, undefined, t144198, uint32_t(1)); })}; invoke(t144196, NM(45), SITE(86887), t144197, uint32_t(2)); }); });
(void)({ const Value t144199 = g_62787; ({ const Value t144200[] = {Value(1.0), ({ const Value t144201[] = {({ const Value t144202[] = {deep4_62791, get(L5_62769, NM(104), SITE(86888)), Value(0.3)}; call(mixc18_62775, undefined, t144202, uint32_t(3)); })}; call(css12_62774, undefined, t144201, uint32_t(1)); })}; invoke(t144199, NM(45), SITE(86889), t144200, uint32_t(2)); }); });
(void)({ const Value t144203 = c2_62768; invoke(t144203, NM(119), SITE(86890), nullptr, uint32_t(0)); });
(void)({ const Value t144204 = c2_62768; ({ const Value t144205[] = {element(element(top3_62782, 0.0), 0.0), y12_62785}; invoke(t144204, NM(326), SITE(86891), t144205, uint32_t(2)); }); });
for (Walk t144206(top3_62782); t144206.next();) { const Value t144207 = listOf(t144206.now()); Value x_62849 = element(t144207, 0.0); Value y_62850 = element(t144207, 1.0);
(void)({ const Value t144208 = c2_62768; ({ const Value t144209[] = {x_62849, y_62850}; invoke(t144208, NM(276), SITE(86892), t144209, uint32_t(2)); }); });
}
(void)({ const Value t144210 = c2_62768; ({ const Value t144211[] = {element(({ const Value t144212 = top3_62782; ({ const Value t144213[] = {Value((-1.0))}; invoke(t144212, NM(81), SITE(86893), t144213, uint32_t(1)); }); }), 0.0), y12_62785}; invoke(t144210, NM(276), SITE(86894), t144211, uint32_t(2)); }); });
(void)({ const Value t144214 = c2_62768; invoke(t144214, NM(277), SITE(86895), nullptr, uint32_t(0)); });
(void)({ const Value t144215 = g_62787; set(c2_62768, NM(27), t144215, SITE(86896)); t144215; });
(void)({ const Value t144216 = c2_62768; invoke(t144216, NM(204), SITE(86897), nullptr, uint32_t(0)); });
(void)f524(K2_62758, MISSING);
(void)({ const Value t144217 = c2_62768; invoke(t144217, NM(119), SITE(86898), nullptr, uint32_t(0)); });
(void)({ const Value t144218 = top3_62782; ({ const Value t144219[] = {Value(function(w9630, "", 2, {c2_62768}, 2))}; invoke(t144218, NM(21), SITE(86899), t144219, uint32_t(1)); }); });
(void)({ const Value t144222 = ({ const Value t144220[] = {({ const Value t144221[] = {get(K2_62758, NM(49), SITE(86900)), slope2_62788, Value(0.3)}; call(mixc18_62775, undefined, t144221, uint32_t(3)); }), Value(0.6)}; call(css12_62774, undefined, t144220, uint32_t(2)); }); set(c2_62768, NM(289), t144222, SITE(86901)); t144222; });
(void)({ const double t144223 = 0.9; set(c2_62768, NM(290), Value(t144223), SITE(86902)); t144223; });
(void)({ const Value t144224 = c2_62768; invoke(t144224, NM(291), SITE(86903), nullptr, uint32_t(0)); });
(void)({ const Value t144225 = c2_62768; invoke(t144225, NM(35), SITE(86904), nullptr, uint32_t(0)); });
(void)({ const Value t144226 = c2_62768; invoke(t144226, NM(119), SITE(86905), nullptr, uint32_t(0)); });
(void)({ const Value t144227 = c2_62768; ({ const Value t144228[] = {element(element(top3_62782, 0.0), 0.0), y12_62785}; invoke(t144227, NM(326), SITE(86906), t144228, uint32_t(2)); }); });
for (Walk t144229(top3_62782); t144229.next();) { const Value t144230 = listOf(t144229.now()); Value x_62854 = element(t144230, 0.0); Value y_62855 = element(t144230, 1.0);
(void)({ const Value t144231 = c2_62768; ({ const Value t144232[] = {x_62854, y_62855}; invoke(t144231, NM(276), SITE(86907), t144232, uint32_t(2)); }); });
}
(void)({ const Value t144233 = c2_62768; ({ const Value t144234[] = {element(({ const Value t144235 = top3_62782; ({ const Value t144236[] = {Value((-1.0))}; invoke(t144235, NM(81), SITE(86908), t144236, uint32_t(1)); }); }), 0.0), y12_62785}; invoke(t144233, NM(276), SITE(86909), t144234, uint32_t(2)); }); });
(void)({ const Value t144237 = c2_62768; invoke(t144237, NM(121), SITE(86910), nullptr, uint32_t(0)); });
(void)({ const Value t144238[] = {K2_62758, made(SHAPE(524), {get(R6_62767, NM(702), SITE(86911)), Value(80.0), Value(Jmax(120.0, num(({ const Value t144239 = global(NM(14), SITE(86912)); ({ Arr* t144240 = array(1); spread(t144240, ({ const Value t144241 = top3_62782; ({ const Value t144242[] = {Value(function(w9631, "", 1, {world_62770}, 2))}; invoke(t144241, NM(16), SITE(86913), t144242, uint32_t(1)); }); })); const Value t144240r = invoke(t144239, NM(130), SITE(86914), t144240->a, uint32_t(t144240->n)); keep(t144240); t144240r; }); })))), Value(91.0), body3_62790})}; call(G.waves_7344, undefined, t144238, uint32_t(2)); });
(void)({ const Value t144243 = c2_62768; invoke(t144243, NM(40), SITE(86915), nullptr, uint32_t(0)); });
return undefined;
}
// function 40833
Value w9628(const Call& c) { (void)c;   const Value c2_62768 = c.fn->held_()[0];   
return ({ const Value t144265 = c2_62768; invoke(t144265, NM(204), SITE(86935), nullptr, uint32_t(0)); });
}
// draw 41287
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62996 = c[0]; Value r4_62997 = c[1]; Value s2_62998 = c[2]; 
(void)({ const Value t144668 = P15_62996; ({ const Value t144669[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_1212}; invoke(t144668, NM(570), SITE(87139), t144669, uint32_t(5)); }); });
(void)({ const Value t144670 = P15_62996; ({ const Value t144671[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t144672 = P15_62996; ({ const Value t144673[] = {G.COPPER_1214}; invoke(t144672, NM(565), SITE(87140), t144673, uint32_t(1)); }); })}; invoke(t144670, NM(562), SITE(87141), t144671, uint32_t(2)); }); });
(void)({ const Value t144674 = P15_62996; ({ const Value t144675[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_62998, made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144674, NM(569), SITE(87142), t144675, uint32_t(10)); }); });
(void)({ const Value t144676 = P15_62996; ({ const Value t144677[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_1212}; invoke(t144676, NM(570), SITE(87143), t144677, uint32_t(5)); }); });
(void)({ const Value t144678 = P15_62996; ({ const Value t144679[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_62998, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.3)})}; invoke(t144678, NM(569), SITE(87144), t144679, uint32_t(10)); }); });
Value l_62999 = Value(array());
{ double e_63000 = 0.0;
for (; (e_63000 <= 10.0); (e_63000 = (e_63000 + 1.0))) {
{
double t_63001 = (M_PI * (1.0 - (e_63000 / 10.0)));
(void)({ const Value t144681 = l_62999; ({ const Value t144682[] = {listed({Value((20.0 + (12.5 * std::cos(t_63001)))), Value((24.3 + (7.6 * std::sin(t_63001))))})}; invoke(t144681, NM(2), SITE(87145), t144682, uint32_t(1)); }); });
}
} }
(void)({ const Value t144683 = P15_62996; ({ const Value t144684[] = {l_62999, ({ const Value t144685 = P15_62996; ({ const Value t144686[] = {G.COPPER_1214}; invoke(t144685, NM(565), SITE(87146), t144686, uint32_t(1)); }); })}; invoke(t144683, NM(562), SITE(87147), t144684, uint32_t(2)); }); });
(void)({ const Value t144687 = P15_62996; ({ const Value t144688[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_1212}; invoke(t144687, NM(476), SITE(87148), t144688, uint32_t(5)); }); });
(void)({ const Value t144689[] = {P15_62996, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144689, uint32_t(7)); });
(void)({ const Value t144690[] = {P15_62996, Value(20.0), Value(36.0)}; call(G.cross2_1220, undefined, t144690, uint32_t(3)); });
(void)({ const Value t144691 = P15_62996; ({ const Value t144692[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_1212}; invoke(t144691, NM(476), SITE(87149), t144692, uint32_t(5)); }); });
(void)({ const Value t144693 = P15_62996; ({ const Value t144694[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_1212}; invoke(t144693, NM(562), SITE(87150), t144694, uint32_t(2)); }); });
for (Walk t144695(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t144695.next();) { Value a2_63002 = t144695.now();
(void)({ const Value t144696 = P15_62996; ({ const Value t144697[] = {a2_63002, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t144696, NM(570), SITE(87151), t144697, uint32_t(5)); }); });
}
(void)({ const Value t144698 = P15_62996; ({ const Value t144699[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t144698, NM(476), SITE(87152), t144699, uint32_t(5)); }); });
return undefined;
}
// function 41624
Value w9687(const Call& c) { (void)c;   const Value l_63130 = c.fn->held_()[0]; const Value T6_63131 = c.fn->held_()[1];  Value p_63136 = c[0]; 
return listed({listed({Value(f9686(p_63136, l_63130, T6_63131)), Value((-0.2))}), listed({Value(f9686(p_63136, l_63130, T6_63131)), Value(1.05)})});
}
// function 42157
Value w9753(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63444 = c.fn->held_()[0];   
return ({ const Value t145789[] = {element(G.SLABS_1268, k_63444), Value(15.7)}; call(G.slabTop_1271, undefined, t145789, uint32_t(2)); });
}
// function 42164
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value x_63454 = c[0]; 
return ({ Value t145811 = get(G.PLANE_1305, NM(176), SITE(87901)); add(t145811, ({ const Value t145809 = G.PLANE_1305; ({ const Value t145810[] = {x_63454}; invoke(t145809, NM(1205), SITE(87902), t145810, uint32_t(1)); }); })); });
}
// q2 42960
Value f9851(Value l_63881, Value f3_63882, Value c2_63874, Value X_63876, Value m3_63875, Value y_63877) { 
(void)({ const Value t146959 = c2_63874; invoke(t146959, NM(119), SITE(88618), nullptr, uint32_t(0)); });
(void)({ const Value t146960 = l_63881; ({ const Value t146961[] = {Value(function(w9852, "", 2, {c2_63874, X_63876, m3_63875, y_63877}, 2))}; invoke(t146960, NM(21), SITE(88619), t146961, uint32_t(1)); }); });
(void)({ const Value t146962 = c2_63874; invoke(t146962, NM(277), SITE(88620), nullptr, uint32_t(0)); });
(void)({ const Value t146963 = f3_63882; set(c2_63874, NM(27), t146963, SITE(88621)); t146963; });
(void)({ const Value t146964 = c2_63874; invoke(t146964, NM(204), SITE(88622), nullptr, uint32_t(0)); });
(void)({ const Value t146965 = c2_63874; invoke(t146965, NM(291), SITE(88623), nullptr, uint32_t(0)); });
return undefined;
}
// chairlift 43175
Value w9878(const Call& c) { (void)c;     Value K2_64040 = c[0]; Value i_64041 = c[1]; Value T6_64042 = c[2]; 
(void)f594(K2_64040, i_64041, T6_64042, 1.0);
return undefined;
}
// sledge 43828
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64329 = c[0]; Value q2_64330 = c[1]; Value T6_64331 = c[2]; 
const Value t148222 = K2_64329; needObject(t148222); Value c2_64332 = get(t148222, NM(186), SITE(89533)); const Value t148223 = T6_64331; needObject(t148223); Value m3_64333 = get(t148223, NM(302), SITE(89534));
{ double j_64334 = 0.0;
for (; (j_64334 < 4.0); (j_64334 = (j_64334 + 1.0))) {
{
double u_64335 = Jmod(num(({ double t148227 = (num(get(K2_64329, NM(502), SITE(89535))) / 17.0); add(Value(t148227), ({ const Value t148225 = T6_64331; ({ const Value t148226[] = {Value(j_64334)}; invoke(t148225, NM(61), SITE(89536), t148226, uint32_t(1)); }); })); })), 1.0); double d_64336 = (less(({ const Value t148228 = T6_64331; ({ const Value t148229[] = {Value(9.0)}; invoke(t148228, NM(61), SITE(89537), t148229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64335 < 0.3)) {
{
double g_64337 = (u_64335 / 0.3); Value X_64338 = ({ Value t148231 = get(q2_64330, NM(103), SITE(89538)); add(t148231, Value((d_64336 * num(({ const Value t148230[] = {Value((-13.0)), Value(13.0), Value((g_64337 * g_64337))}; call(G.mix3_265, undefined, t148230, uint32_t(3)); }))))); }); const Value t148234 = listOf(({ const Value t148232 = T6_64331; ({ const Value t148233[] = {X_64338}; invoke(t148232, NM(81), SITE(89539), t148233, uint32_t(1)); }); })); Value x_64339 = element(t148234, 0.0); Value y_64340 = element(t148234, 1.0);
(void)({ const Value t148237 = ({ const Value t148235 = T6_64331; ({ const Value t148236[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148235, NM(204), SITE(89540), t148236, uint32_t(1)); }); }); set(c2_64332, NM(289), t148237, SITE(89541)); t148237; });
(void)({ const double t148238 = Jmax(1.0, (0.1 * num(m3_64333))); set(c2_64332, NM(290), Value(t148238), SITE(89542)); t148238; });
(void)({ const Value t148239 = c2_64332; invoke(t148239, NM(119), SITE(89543), nullptr, uint32_t(0)); });
(void)({ const Value t148240 = c2_64332; ({ const Value t148241[] = {Value((num(x_64339) - (0.6 * num(m3_64333)))), Value((num(y_64340) - (0.3 * num(m3_64333))))}; invoke(t148240, NM(326), SITE(89544), t148241, uint32_t(2)); }); });
(void)({ const Value t148242 = c2_64332; ({ const Value t148243[] = {add(x_64339, Value((0.6 * num(m3_64333)))), Value((num(y_64340) - (0.3 * num(m3_64333))))}; invoke(t148242, NM(276), SITE(89545), t148243, uint32_t(2)); }); });
(void)({ const Value t148244 = c2_64332; ({ const Value t148245[] = {Value((num(x_64339) - (0.6 * num(m3_64333)))), y_64340}; invoke(t148244, NM(326), SITE(89546), t148245, uint32_t(2)); }); });
(void)({ const Value t148246 = c2_64332; ({ const Value t148247[] = {add(x_64339, Value(((d_64336 * 0.6) * num(m3_64333)))), y_64340}; invoke(t148246, NM(276), SITE(89547), t148247, uint32_t(2)); }); });
(void)({ const Value t148248 = c2_64332; ({ const Value t148249[] = {add(x_64339, Value(((d_64336 * 0.8) * num(m3_64333)))), Value((num(y_64340) - (0.3 * num(m3_64333))))}; invoke(t148248, NM(276), SITE(89548), t148249, uint32_t(2)); }); });
(void)({ const Value t148250 = c2_64332; invoke(t148250, NM(291), SITE(89549), nullptr, uint32_t(0)); });
(void)({ const Value t148251 = K2_64329; ({ const Value t148252[] = {X_64338, get(q2_64330, NM(493), SITE(89550)), ({ const Value t148253[] = {K2_64329, ({ Value t148254 = get(q2_64330, NM(495), SITE(89551)); add(t148254, Value(j_64334)); }), made(SHAPE(56), {TX(1320), Value(d_64336)})}; call(G.kid_1356, undefined, t148253, uint32_t(3)); })}; invoke(t148251, NM(505), SITE(89552), t148252, uint32_t(3)); }); });
}
} else {
{
double g_64341 = ((u_64335 - 0.3) / 0.7); Value X_64342 = ({ Value t148256 = get(q2_64330, NM(103), SITE(89553)); add(t148256, Value((d_64336 * num(({ const Value t148255[] = {Value(13.0), Value((-13.0)), Value(g_64341)}; call(G.mix3_265, undefined, t148255, uint32_t(3)); }))))); });
(void)({ const Value t148257 = K2_64329; ({ const Value t148258[] = {X_64342, get(q2_64330, NM(493), SITE(89554)), ({ const Value t148259[] = {K2_64329, ({ Value t148260 = get(q2_64330, NM(495), SITE(89555)); add(t148260, Value(j_64334)); }), made(SHAPE(1548), {Value((((g_64341 * 26.0) / 0.46) * M_PI)), Value((-d_64336))})}; call(G.kid_1356, undefined, t148259, uint32_t(3)); })}; invoke(t148257, NM(505), SITE(89556), t148258, uint32_t(3)); }); });
const Value t148263 = listOf(({ const Value t148261 = T6_64331; ({ const Value t148262[] = {add(X_64342, Value((d_64336 * 1.3)))}; invoke(t148261, NM(81), SITE(89557), t148262, uint32_t(1)); }); })); Value x_64343 = element(t148263, 0.0); Value y_64344 = element(t148263, 1.0);
(void)({ const Value t148266 = ({ const Value t148264 = T6_64331; ({ const Value t148265[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148264, NM(204), SITE(89558), t148265, uint32_t(1)); }); }); set(c2_64332, NM(289), t148266, SITE(89559)); t148266; });
(void)({ const double t148267 = 1.0; set(c2_64332, NM(290), Value(t148267), SITE(89560)); t148267; });
(void)({ const Value t148268 = c2_64332; invoke(t148268, NM(119), SITE(89561), nullptr, uint32_t(0)); });
(void)({ const Value t148269 = c2_64332; ({ const Value t148270[] = {Value((num(x_64343) - (0.6 * num(m3_64333)))), Value((num(y_64344) - (0.3 * num(m3_64333))))}; invoke(t148269, NM(326), SITE(89562), t148270, uint32_t(2)); }); });
(void)({ const Value t148271 = c2_64332; ({ const Value t148272[] = {add(x_64343, Value((0.6 * num(m3_64333)))), Value((num(y_64344) - (0.3 * num(m3_64333))))}; invoke(t148271, NM(276), SITE(89563), t148272, uint32_t(2)); }); });
(void)({ const Value t148273 = c2_64332; ({ const Value t148274[] = {Value((num(x_64343) - (0.6 * num(m3_64333)))), Value((num(y_64344) - 1.0))}; invoke(t148273, NM(326), SITE(89564), t148274, uint32_t(2)); }); });
(void)({ const Value t148275 = c2_64332; ({ const Value t148276[] = {add(x_64343, Value((0.6 * num(m3_64333)))), Value((num(y_64344) - 1.0))}; invoke(t148275, NM(276), SITE(89565), t148276, uint32_t(2)); }); });
(void)({ const Value t148277 = c2_64332; ({ const Value t148278[] = {Value((num(x_64343) - ((d_64336 * 0.6) * num(m3_64333)))), Value((num(y_64344) - (0.3 * num(m3_64333))))}; invoke(t148277, NM(326), SITE(89566), t148278, uint32_t(2)); }); });
(void)({ const Value t148279 = c2_64332; ({ const Value t148280[] = {Value((num(x_64343) - ((d_64336 * 1.2) * num(m3_64333)))), Value((num(y_64344) - (0.6 * num(m3_64333))))}; invoke(t148279, NM(276), SITE(89567), t148280, uint32_t(2)); }); });
(void)({ const Value t148281 = c2_64332; invoke(t148281, NM(291), SITE(89568), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// hops 46026
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65487 = c[0]; Value l_65488 = c[1]; Value T6_65489 = c[2]; 
const Value t151814 = K2_65487; needObject(t151814); Value c2_65490 = get(t151814, NM(186), SITE(91806)); Value css12_65491 = get(t151814, NM(555), SITE(91807)); Value mixc18_65492 = get(t151814, NM(556), SITE(91808)); Value L5_65493 = get(t151814, NM(207), SITE(91809)); const Value t151815 = T6_65489; needObject(t151815); Value m3_65494 = get(t151815, NM(302), SITE(91810)); Value doy_65495 = ({ const Value t151816[] = {K2_65487}; call(G.doyOf_1165, undefined, t151816, uint32_t(1)); }); Value up6_65496 = ({ const Value t151817[] = {doy_65495, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151817, uint32_t(3)); }); double on14_65497 = (num(up6_65496) * (1.0 - num(({ const Value t151818[] = {doy_65495, Value((236.0 + (20.0 * num(({ const Value t151819 = T6_65489; ({ const Value t151820[] = {Value(1.0)}; invoke(t151819, NM(61), SITE(91811), t151820, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151821 = T6_65489; ({ const Value t151822[] = {Value(1.0)}; invoke(t151821, NM(61), SITE(91812), t151822, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151818, uint32_t(3)); })))); double H7_65498 = 7.0;
(void)({ const Value t151823 = c2_65490; invoke(t151823, NM(119), SITE(91813), nullptr, uint32_t(0)); });
for (Walk t151824(l_65488); t151824.next();) { Value p_65500 = t151824.now();
if ((Jmod(num(get(p_65500, NM(495), SITE(91814))), 4.0) == 0.0)) {
{
(void)({ const Value t151825 = c2_65490; ({ const Value t151826[] = {get(p_65500, NM(7), SITE(91815)), get(p_65500, NM(8), SITE(91816))}; invoke(t151825, NM(326), SITE(91817), t151826, uint32_t(2)); }); });
(void)({ const Value t151827 = c2_65490; ({ const Value t151828[] = {get(p_65500, NM(7), SITE(91818)), Value(({ Value t151829 = get(p_65500, NM(8), SITE(91819)); (num(t151829) - (H7_65498 * num(m3_65494))); }))}; invoke(t151827, NM(276), SITE(91820), t151828, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151832 = ({ const Value t151830 = T6_65489; ({ const Value t151831[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151830, NM(204), SITE(91821), t151831, uint32_t(1)); }); }); set(c2_65490, NM(289), t151832, SITE(91822)); t151832; });
(void)({ const double t151833 = Jmax(0.9, (0.16 * num(m3_65494))); set(c2_65490, NM(290), Value(t151833), SITE(91823)); t151833; });
(void)({ const Value t151834 = c2_65490; invoke(t151834, NM(291), SITE(91824), nullptr, uint32_t(0)); });
(void)({ const Value t151835 = c2_65490; invoke(t151835, NM(119), SITE(91825), nullptr, uint32_t(0)); });
(void)({ const Value t151836 = c2_65490; ({ const Value t151837[] = {get(element(l_65488, 0.0), NM(7), SITE(91826)), Value(({ Value t151838 = get(element(l_65488, 0.0), NM(8), SITE(91827)); (num(t151838) - (H7_65498 * num(m3_65494))); }))}; invoke(t151836, NM(326), SITE(91828), t151837, uint32_t(2)); }); });
for (Walk t151839(l_65488); t151839.next();) { Value p_65501 = t151839.now();
(void)({ const Value t151840 = c2_65490; ({ const Value t151841[] = {get(p_65501, NM(7), SITE(91829)), Value(({ Value t151842 = get(p_65501, NM(8), SITE(91830)); (num(t151842) - (H7_65498 * num(m3_65494))); }))}; invoke(t151840, NM(276), SITE(91831), t151841, uint32_t(2)); }); });
}
if (equal(get(element(l_65488, 0.0), NM(495), SITE(91832)), Value(0.0))) {
{
(void)({ const Value t151843 = c2_65490; ({ const Value t151844[] = {get(element(l_65488, 0.0), NM(7), SITE(91833)), Value(({ Value t151845 = get(element(l_65488, 0.0), NM(8), SITE(91834)); (num(t151845) - (H7_65498 * num(m3_65494))); }))}; invoke(t151843, NM(326), SITE(91835), t151844, uint32_t(2)); }); });
(void)({ const Value t151846 = c2_65490; ({ const Value t151847[] = {Value(({ Value t151848 = get(element(l_65488, 0.0), NM(7), SITE(91836)); (num(t151848) - (3.0 * num(m3_65494))); })), get(element(l_65488, 0.0), NM(8), SITE(91837))}; invoke(t151846, NM(276), SITE(91838), t151847, uint32_t(2)); }); });
}
}
(void)({ const Value t151849 = get(T6_65489, NM(190), SITE(91839)); set(c2_65490, NM(289), t151849, SITE(91840)); t151849; });
(void)({ const double t151850 = 0.7; set(c2_65490, NM(290), Value(t151850), SITE(91841)); t151850; });
(void)({ const Value t151851 = c2_65490; invoke(t151851, NM(291), SITE(91842), nullptr, uint32_t(0)); });
if ((on14_65497 < 0.04)) {
return undefined;
}
double h4_65499 = (H7_65498 * Jmin(1.0, (on14_65497 * 1.05)));
(void)({ const Value t151852 = c2_65490; invoke(t151852, NM(119), SITE(91843), nullptr, uint32_t(0)); });
for (Walk t151853(l_65488); t151853.next();) { Value p_65502 = t151853.now();
{
double w_65503 = ((0.16 + (0.3 * on14_65497)) * num(m3_65494)); double lean6_65504 = (((truthy(double(i32(num(get(p_65502, NM(495), SITE(91844)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65494)); double n3_65505 = 7.0;
{ double e_65506 = 0.0;
for (; (e_65506 <= n3_65505); (e_65506 = (e_65506 + 1.0))) {
{
double u_65507 = (e_65506 / n3_65505);
(void)({ const Value t151855 = c2_65490; const Value t151856 = element(t151855, (truthy(e_65506) ? TX(257) : TX(258))); ({ const Value t151857[] = {Value(({ Value t151859 = add(get(p_65502, NM(7), SITE(91845)), Value((lean6_65504 * u_65507))); (num(t151859) - ((w_65503 * (0.55 + (0.5 * num(({ const Value t151858[] = {get(p_65502, NM(495), SITE(91846)), Value(e_65506), get(T6_65489, NM(127), SITE(91847))}; call(G.hash_268, undefined, t151858, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65507)))); })), Value(({ Value t151860 = get(p_65502, NM(8), SITE(91848)); (num(t151860) - ((u_65507 * h4_65499) * num(m3_65494))); }))}; call(t151856, t151855, t151857, uint32_t(2)); }); });
}
} }
{ double e_65508 = n3_65505;
for (; (e_65508 >= 0.0); (e_65508 = (e_65508 - 1.0))) {
{
double u_65509 = (e_65508 / n3_65505);
(void)({ const Value t151862 = c2_65490; ({ const Value t151863[] = {({ Value t151865 = add(get(p_65502, NM(7), SITE(91849)), Value((lean6_65504 * u_65509))); add(t151865, Value(((w_65503 * (0.55 + (0.5 * num(({ const Value t151864[] = {get(p_65502, NM(495), SITE(91850)), Value(e_65508), add(get(T6_65489, NM(127), SITE(91851)), Value(1.0))}; call(G.hash_268, undefined, t151864, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65509))))); }), Value(({ Value t151866 = get(p_65502, NM(8), SITE(91852)); (num(t151866) - ((u_65509 * h4_65499) * num(m3_65494))); }))}; invoke(t151862, NM(276), SITE(91853), t151863, uint32_t(2)); }); });
}
} }
(void)({ const Value t151867 = c2_65490; invoke(t151867, NM(277), SITE(91854), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151876 = ({ const Value t151868[] = {({ const Value t151869[] = {({ const Value t151870 = K2_65487; ({ const Value t151871[] = {get(T6_65489, NM(493), SITE(91855)), ({ const Value t151872 = L5_65493; ({ const Value t151873[] = {({ const Value t151874[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151875[] = {doy_65495, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151875, uint32_t(3)); })}; call(mixc18_65492, undefined, t151874, uint32_t(3)); })}; invoke(t151872, NM(193), SITE(91856), t151873, uint32_t(1)); }); })}; invoke(t151870, NM(372), SITE(91857), t151871, uint32_t(2)); }); }), get(L5_65493, NM(104), SITE(91858)), Value((0.35 * num(get(L5_65493, NM(65), SITE(91859)))))}; call(mixc18_65492, undefined, t151869, uint32_t(3)); })}; call(css12_65491, undefined, t151868, uint32_t(1)); }); set(c2_65490, NM(27), t151876, SITE(91860)); t151876; });
(void)({ const Value t151877 = c2_65490; invoke(t151877, NM(204), SITE(91861), nullptr, uint32_t(0)); });
if (less(m3_65494, Value(3.0), 1)) {
{
(void)({ const Value t151878 = get(T6_65489, NM(190), SITE(91862)); set(c2_65490, NM(289), t151878, SITE(91863)); t151878; });
(void)({ const double t151879 = 0.6; set(c2_65490, NM(290), Value(t151879), SITE(91864)); t151879; });
(void)({ const Value t151880 = c2_65490; invoke(t151880, NM(35), SITE(91865), nullptr, uint32_t(0)); });
(void)({ const Value t151881 = c2_65490; const Value t151883 = get(t151881, NM(30), SITE(91866)); const double t151884 = (num(t151883) * 0.35); set(t151881, NM(30), Value(t151884), SITE(91867)); t151884; });
(void)({ const Value t151885 = c2_65490; invoke(t151885, NM(291), SITE(91868), nullptr, uint32_t(0)); });
(void)({ const Value t151886 = c2_65490; invoke(t151886, NM(40), SITE(91869), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49848
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66577 = num(c.fn->held_()[0]); const Value R6_66576 = c.fn->held_()[1];   
double t_66578 = ({ double t154203 = (n3_66577 / G.STEPS2_1572); (t154203 * G.TAU13_1534); }); const Value t154205 = listOf(({ const Value t154204 = get(R6_66576, NM(803), SITE(93286)); truthy(t154204) ? t154204 : Value(array()); })); Value px3_66579 = element(t154205, 0.0); Value py2_66580 = element(t154205, 1.0); Value pl_66581 = element(t154205, 2.0); Value J4_66583 = f185((truthy(get(R6_66576, NM(803), SITE(93287))) ? ({ Obj* t154206 = object(3); copyInto(t154206, R6_66576); t154206->put(NM(256), Value((-4.0))); t154206->put(NM(253), listed({f10310(0.0, px3_66579, pl_66581, t_66578, py2_66580), f10310(M_PI, px3_66579, pl_66581, t_66578, py2_66580)})); Value{t154206}; }) : R6_66576));
return made(SHAPE(1604), {J4_66583, null});
}
// function 50815
Value w10372(const Call& c) { (void)c;   const Value s2_66771 = c.fn->held_()[0];  Value a2_66777 = c[0]; Value b_66778 = c[1]; 
return Value(({ double t154725 = std::fabs((num(get(a2_66777, NM(103), SITE(93727))) - num(s2_66771))); (t154725 - std::fabs((num(get(b_66778, NM(103), SITE(93728))) - num(s2_66771)))); }));
}
// function 50837
Value w10376(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_66784 = truthy(c.fn->held_()[0]); const Value A3_66770 = c.fn->held_()[1];  Value q2_66787 = c[0]; 
return ({ const Value t154733 = self; ({ const Value t154734[] = {q2_66787, (truthy(({ const bool t154738 = truck3_66784; !t154738 ? Value(t154738) : get(A3_66770, NM(756), SITE(93737)); })) ? Value((less(({ const Value t154735 = self; invoke(t154735, NM(1383), SITE(93734), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG2_1620 : G.DOUBLE_1621)) : ({ const Value t154736[] = {get(A3_66770, NM(2075), SITE(93735)), ({ const Value t154737 = self; invoke(t154737, NM(1383), SITE(93736), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154736, uint32_t(2)); })), TX(11817)}; invoke(t154733, NM(2943), SITE(93738), t154734, uint32_t(3)); }); });
}
// postKind 51085
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value w_66806 = c[0]; Value X_66807 = c[1]; 
Value id_66808 = element(({ const Value t154771 = w_66806; ({ const Value t154772[] = {X_66807}; invoke(t154771, NM(684), SITE(93783), t154772, uint32_t(1)); }); }), 0.0); Value R6_66809 = element(get(get(w_66806, NM(104), SITE(93784)), NM(675), SITE(93785)), id_66808); Value k_66810 = ({ const Value t154774 = ({ const Value t154773 = get(R6_66809, NM(1088), SITE(93786)); !t154773.none() ? t154773 : get(get(w_66806, NM(104), SITE(93787)), NM(1088), SITE(93788)); }); !t154774.none() ? t154774 : TX(121); });
return (truthy(get(R6_66809, NM(487), SITE(93790))) ? TX(305) : (equal(k_66810, TX(121)) ? ({ const Value t154777 = ({ Value t154776 = G.NEAR2_1651; element(t154776, ({ const Value t154775[] = {get(w_66806, NM(104), SITE(93789)), id_66808}; call(G.kitOf4_1642, undefined, t154775, uint32_t(2)); })); }); truthy(t154777) ? t154777 : TX(1114); }) : k_66810));
}
// function 51826
Value w10457(const Call& c) { (void)c;   const double u_67150 = num(c.fn->held_()[0]);  Value o2_67158 = c[0]; 
(void)({ const double t155718 = Jmax(num(get(o2_67158, NM(440), SITE(94788))), u_67150); set(o2_67158, NM(440), Value(t155718), SITE(94789)); t155718; });
return undefined;
}
// horn 51961
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67219 = c[0]; Value E2_67220 = c[1]; Value tm_67221 = c[2]; Value st6_67222 = c[3]; 
Value T6_67223 = get(self, NM(790), SITE(94945));
if (truthy(({ const bool t155881 = (equal(E2_67220, T6_67223) || !equal(M7_67219, T6_67223)); t155881 ? Value(t155881) : get(st6_67222, NM(442), SITE(94946)); }))) {
return undefined;
}
Value e_67224 = ({ const Value t155882 = get(self, NM(2236), SITE(94947)); ({ const Value t155883[] = {E2_67220}; invoke(t155882, NM(75), SITE(94948), t155883, uint32_t(1)); }); });
if (!truthy(e_67224)) {
(void)({ const Value t155884 = get(self, NM(2236), SITE(94949)); ({ const Value t155885[] = {E2_67220, (e_67224 = made(SHAPE(1634), {get(T6_67223, NM(502), SITE(94950)), Value(0.0)}))}; invoke(t155884, NM(76), SITE(94951), t155885, uint32_t(2)); }); });
}
if (((less(tm_67221, Value(1.55), 0) && !truthy(get(e_67224, NM(2238), SITE(94952)))) && less(get(T6_67223, NM(143), SITE(94953)), Value(0.3), 1))) {
{
(void)({ const double t155886 = 1.0; set(e_67224, NM(2238), Value(t155886), SITE(94954)); t155886; });
bool sc_67225 = equal(({ Value t155888; t155888 = ({ const Value t155889 = get(self, NM(1245), SITE(94955)); if (t155889.none()) goto L155887; get(t155889, NM(171), SITE(94956)); }); L155887: t155888; }), E2_67220);
if (((sc_67225 || less(({ const Value t155890 = self; invoke(t155890, NM(1383), SITE(94957), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t155892 = get(T6_67223, NM(502), SITE(94958)); less(t155892, ({ const Value t155891 = get(self, NM(2584), SITE(94959)); truthy(t155891) ? t155891 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t155893 = get(T6_67223, NM(1446), SITE(94960)); ({ const Value t155894[] = {E2_67220, ({ const Value t155895 = get(T6_67223, NM(1446), SITE(94961)); ({ const Value t155896[] = {Value((sc_67225 ? 2.0 : 1.0))}; invoke(t155895, NM(1437), SITE(94962), t155896, uint32_t(1)); }); }), TX(5330)}; invoke(t155893, NM(2943), SITE(94963), t155894, uint32_t(3)); }); });
(void)({ const Value t155897 = add(get(T6_67223, NM(502), SITE(94964)), Value(2.0)); set(self, NM(2584), t155897, SITE(94965)); t155897; });
if (less(({ const Value t155898 = self; invoke(t155898, NM(1383), SITE(94966), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t155899 = get(get(T6_67223, NM(1446), SITE(94967)), NM(2162), SITE(94968)); ({ const Value t155900[] = {made(SHAPE(1612), {E2_67220, Value((Jmax(0.2, num(tm_67221)) + 0.45)), Value(function(w10468, "do", 1, {T6_67223}, 2))})}; invoke(t155899, NM(2), SITE(94969), t155900, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// tailOf 52193
Value w10484(const Call& c) { Globals& G = *now_; (void)c;     Value o_67291 = c[0]; 
Value p_67292 = ({ const Value t156088[] = {o_67291}; call(G.partsOf_1688, undefined, t156088, uint32_t(1)); }); double way4_67293 = (truthy(({ Value t156091; t156091 = ({ const Value t156092 = p_67292; if (t156092.none()) goto L156090; element(t156092, 1.0); }); L156090: t156091; })) ? (num(get(element(p_67292, 1.0), NM(85), SITE(95179))) * 0.75) : (less(({ const Value t156089 = get(o_67291, NM(85), SITE(95181)); truthy(t156089) ? t156089 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_67291, NM(85), SITE(95180))) * 0.4) : 0.0));
return Value((truthy(way4_67293) ? Jmin(1.6, ((1.45 * way4_67293) / Jmax(5.0, num(({ const Value t156093 = get(o_67291, NM(296), SITE(95182)); truthy(t156093) ? t156093 : Value(0.0); }))))) : 0.0));
}
// room 52289
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67331 = c[0]; 
Value T6_67332 = get(self, NM(790), SITE(95282)); Value q2_67333 = get(T6_67332, NM(732), SITE(95283)); double w_67334 = (num(({ const Value t156170[] = {T6_67332}; call(G.halfOf_1700, undefined, t156170, uint32_t(1)); })) - 0.02); double x_67335 = (-(({ double t156171 = G.LANE3_1692; (t156171 * (num(get(q2_67333, NM(126), SITE(95284))) - 1.0)); }) + 1.9));
double l0_67336 = (((-(num(({ const Value t156172 = T6_67332; ({ const Value t156173[] = {q2_67333}; invoke(t156172, NM(2992), SITE(95285), t156173, uint32_t(1)); }); })) - 30.0)) + w_67334) + 0.12); double h0_67337 = Jmin(0.72, ({ double t156176 = ((30.0 - num(({ const Value t156174 = T6_67332; ({ const Value t156175[] = {q2_67333}; invoke(t156174, NM(2991), SITE(95286), t156175, uint32_t(1)); }); }))) - w_67334); (t156176 + (truthy(get(T6_67332, NM(3008), SITE(95287))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67332, NM(143), SITE(95288)), Value((-0.4)), 0) && !truthy(get(T6_67332, NM(3008), SITE(95289))))) {
(void)(h0_67337 = ({ double t156179 = h0_67337; Jmax(t156179, ((-2.4) * num(({ const Value t156177 = T6_67332; ({ const Value t156178[] = {get(T6_67332, NM(103), SITE(95290)), get(T6_67332, NM(296), SITE(95291))}; invoke(t156177, NM(640), SITE(95292), t156178, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t156180 = get(get(T6_67332, NM(1512), SITE(95293)), NM(3009), SITE(95294)); !truthy(t156180) ? t156180 : Value(!equal(get(get(T6_67332, NM(1512), SITE(95295)), NM(152), SITE(95296)), null)); }))) {
(void)(l0_67336 = ({ double t156183 = l0_67336; Jmin(t156183, ((-num(({ double t156182 = ({ double t156181 = G.LANE3_1692; (t156181 * num(get(get(T6_67332, NM(1512), SITE(95297)), NM(776), SITE(95298)))); }); add(Value(t156182), get(q2_67333, NM(1422), SITE(95299))); }))) - 0.1)); }));
}
if (less(get(q2_67333, NM(763), SITE(95300)), Value(0.02), 1)) {
{
if (({ Value t156184 = get(T6_67332, NM(143), SITE(95301)); less(t156184, Value((num(get(q2_67333, NM(126), SITE(95302))) - 0.5)), 0); })) {
(void)(l0_67336 = Jmax(l0_67336, ((x_67335 + w_67334) + 0.1)));
} else {
(void)(h0_67337 = Jmin(h0_67337, ((x_67335 - w_67334) - 0.1)));
}
}
}
Box* lo_67338 = box(Value(l0_67336)); Box* hi_67339 = box(Value(h0_67337));
Value me_67340 = ({ const Value t156185[] = {T6_67332}; call(G.mine2_1689, undefined, t156185, uint32_t(1)); });
for (Walk t156186(get(T6_67332, NM(117), SITE(95303))); t156186.next();) { Value o_67341 = t156186.now();
{
if (truthy(({ const Value t156192 = get(o_67341, NM(780), SITE(95304)); truthy(t156192) ? t156192 : Value(({ double t156191 = std::fabs(({ Value t156187 = get(o_67341, NM(103), SITE(95305)); (num(t156187) - num(get(T6_67332, NM(103), SITE(95306)))); })); (t156191 > ({ double t156190 = (12.0 + (num(get(o_67341, NM(85), SITE(95307))) / 2.0)); (t156190 + (std::fabs(({ Value t156189 = get(T6_67332, NM(296), SITE(95308)); (num(t156189) - ({ Value t156188 = get(o_67341, NM(296), SITE(95309)); (num(t156188) * num(get(o_67341, NM(370), SITE(95310)))); })); })) * num(t_67331))); })); })); }))) {
continue;
}
double u_67342 = ({ Value t156194 = get(T6_67332, NM(296), SITE(95311)); (num(t156194) - ({ Value t156193 = get(o_67341, NM(296), SITE(95312)); (num(t156193) * num(get(o_67341, NM(370), SITE(95313)))); })); });
(void)({ const Value t156195 = f896(T6_67332, o_67341, G.B2_1696); ({ const Value t156196[] = {Value(function(w10494, "", 2, {me_67340, Value(u_67342), t_67331, o_67341, Value(reinterpret_cast<uint64_t>(lo_67338), 0), Value(w_67334), Value(reinterpret_cast<uint64_t>(hi_67339), 0), self}, 2))}; invoke(t156195, NM(21), SITE(95314), t156196, uint32_t(1)); }); });
}
}
if (({ Value t156197 = lo_67338->v; less(t156197, hi_67339->v, 1); })) {
(void)(lo_67338->v = (hi_67339->v = ({ const Value t156198[] = {Value((num(({ Value t156199 = lo_67338->v; add(t156199, hi_67339->v); })) / 2.0)), Value(l0_67336), Value(h0_67337)}; call(G.clamp4_264, undefined, t156198, uint32_t(3)); })));
}
return listed({lo_67338->v, hi_67339->v});
}
// soon 53253
Value w10581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t157491 = c[0]; if (t157491.undef()) t157491 = get(get(self, NM(790), SITE(96542)), NM(296), SITE(96543)); Value v_67890 = t157491; 
return ({ const Value t157492[] = {Value(((22.0 - std::fabs(num(v_67890))) / 11.0))}; call(G.clamp4_264, undefined, t157492, uint32_t(1)); });
}
// heavy 53797
Value w10613(const Call& c) { (void)c;     Value o_68137 = c[0]; 
return ({ const Value t158331 = get(o_68137, NM(834), SITE(97461)); truthy(t158331) ? t158331 : Value(less(get(o_68137, NM(85), SITE(97462)), Value(7.0), 1)); });
}
// function 54557
Value w10690(const Call& c) { (void)c;   const Value near15_68466 = c.fn->held_()[0]; const Value to2_68464 = c.fn->held_()[1]; const Value o_68455 = c.fn->held_()[2];  Value x_68474 = c[0]; 
return ({ const Value t159391 = ({ const bool t159387 = less(get(x_68474, NM(370), SITE(98570)), Value(0.0), 1); !t159387 ? Value(t159387) : ({ const Value t159386[] = {x_68474, to2_68464, Value(0.62)}; call(near15_68466, undefined, t159386, uint32_t(3)); }); }); !truthy(t159391) ? t159391 : Value(({ double t159390 = f10688(x_68474, o_68455); (t159390 < (({ Value t159389 = get(x_68474, NM(103), SITE(98573)); less(t159389, get(o_68455, NM(103), SITE(98574)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t159388 = get(x_68474, NM(296), SITE(98571)); (num(t159388) - num(get(o_68455, NM(296), SITE(98572)))); })))))); })); });
}
// function 56153
Value w10784(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0];   
return add(o_69008, Value(0.3));
}
// sit 56607
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value t_69501 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t162054[] = {Value((num(t_69501) * 0.5))}; call(G.sin3_1842, undefined, t162054, uint32_t(1)); }))))});
}
// flute 56662
Value w10916(const Call& c) { Globals& G = *now_; (void)c;     Value t_69535 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t162117[] = {Value((num(t_69535) * 9.0))}; call(G.sin3_1842, undefined, t162117, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t162118[] = {Value((num(t_69535) * 2.0))}; call(G.sin3_1842, undefined, t162118, uint32_t(1)); }))))});
}
// at6 60008
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value l_69800 = c[0]; Value x_69801 = c[1]; 
{ double i_69802 = 0.0;
for (; ({ double t162547 = (i_69802 + 1.0); less(Value(t162547), lengthOf(l_69800, SITE(101168)), 0); }); (i_69802 = (i_69802 + 1.0))) {
{
const Value t162548 = listOf(listed({element(l_69800, i_69802), element(l_69800, (i_69802 + 1.0))})); Value a2_69803 = element(t162548, 0.0); Value b_69804 = element(t162548, 1.0);
if (((({ double t162549 = (num(x_69801) - num(element(a2_69803, 0.0))); (t162549 * (num(x_69801) - num(element(b_69804, 0.0)))); }) <= 0.0) && ({ Value t162550 = element(a2_69803, 0.0); !equal(t162550, element(b_69804, 0.0)); }))) {
return ({ const Value t162551[] = {element(a2_69803, 1.0), element(b_69804, 1.0), Value(({ double t162553 = (num(x_69801) - num(element(a2_69803, 0.0))); (t162553 / ({ Value t162552 = element(b_69804, 0.0); (num(t162552) - num(element(a2_69803, 0.0))); })); }))}; call(G.mix3_265, undefined, t162551, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// knee 60727
Value w11053(const Call& c) { (void)c;     Value r4_69902 = c[0]; Value k_69903 = c[1]; Value s2_69904 = c[2]; 
return (less(r4_69902, k_69903, 2) ? r4_69902 : add(k_69903, Value(((num(r4_69902) - num(k_69903)) * num(s2_69904)))));
}
// kerb 60939
Value w11082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70032 = c[0]; Value side8_70033 = c[1]; 
Value w_70034 = get(self, NM(4), SITE(101416)); Value c2_70035 = ({ const Value t162944 = w_70034; ({ const Value t162945[] = {X_70032}; invoke(t162944, NM(480), SITE(101417), t162945, uint32_t(1)); }); });
if (truthy(({ const Value t162949 = ({ const Value t162948 = ({ const Value t162947 = ({ const Value t162946 = get(w_70034, NM(482), SITE(101418)); truthy(t162946) ? t162946 : get(self, NM(606), SITE(101419)); }); truthy(t162947) ? t162947 : Value(!truthy(get(get(c2_70035, NM(329), SITE(101420)), NM(487), SITE(101421)))); }); truthy(t162948) ? t162948 : Value(((num(X_70032) - num(get(c2_70035, NM(486), SITE(101422)))) < 420.0)); }); truthy(t162949) ? t162949 : Value(((num(get(c2_70035, NM(101), SITE(101423))) - num(X_70032)) < 420.0)); }))) {
return Value(false);
}
Value q2_70036 = ({ const Value t162950 = w_70034; ({ const Value t162951[] = {X_70032}; invoke(t162950, NM(497), SITE(101424), t162951, uint32_t(1)); }); });
if (less(get(q2_70036, NM(763), SITE(101425)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t162952(({ const Value t162953 = w_70034; ({ const Value t162954[] = {Value((num(X_70032) - 300.0)), add(X_70032, Value(300.0))}; invoke(t162953, NM(100), SITE(101426), t162954, uint32_t(2)); }); })); t162952.next();) { Value i_70037 = t162952.now();
if (((((equal(get(i_70037, NM(83), SITE(101427)), TX(644)) && (std::fabs((num(get(i_70037, NM(103), SITE(101428))) - num(X_70032))) < 55.0)) || ((equal(get(i_70037, NM(83), SITE(101429)), TX(54)) || equal(get(i_70037, NM(83), SITE(101430)), TX(55))) && ({ double t162955 = std::fabs((num(get(i_70037, NM(103), SITE(101431))) - num(X_70032))); less(Value(t162955), add(get(G.STOP_1480, NM(123), SITE(101432)), Value(45.0)), 0); }))) || (((equal(get(i_70037, NM(83), SITE(101433)), TX(495)) || equal(get(i_70037, NM(83), SITE(101434)), TX(61))) && less(X_70032, Value((num(get(i_70037, NM(103), SITE(101435))) - 40.0)), 1)) && less(X_70032, add(get(i_70037, NM(101), SITE(101436)), Value(40.0)), 0))) || (((equal(get(i_70037, NM(83), SITE(101437)), TX(616)) && less(get(i_70037, NM(493), SITE(101438)), Value(62.0), 0)) && less(side8_70033, Value(0.0), 0)) && (std::fabs((num(get(i_70037, NM(103), SITE(101439))) - num(X_70032))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 61276
Value w11131(const Call& c) { (void)c;   const double mid6_70204 = num(c.fn->held_()[0]);  Value t_70214 = c[0]; 
return ({ Obj* t163418 = object(2); copyInto(t163418, t_70214); t163418->put(NM(476), ({ Obj* t163419 = object(3); copyInto(t163419, get(t_70214, NM(476), SITE(101779))); t163419->put(NM(7), Value(((2.0 * mid6_70204) - num(get(get(t_70214, NM(476), SITE(101780)), NM(7), SITE(101781)))))); t163419->put(NM(103), Value((-num(get(get(t_70214, NM(476), SITE(101782)), NM(103), SITE(101783)))))); Value{t163419}; })); Value{t163418}; });
}
// sit 61498
static Sleeper g11168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70304 = c[0]; Value secs2_70305 = c[1]; 
Value S44_70306 = get(a2_70304, NM(846), SITE(102000)); Value p_70307 = get(self, NM(124), SITE(102001));
if (looseEqual(get(p_70307, NM(790), SITE(102002)), null)) {
co_return Value(false);
}
Value n3_70308 = ({ const Value t163644 = get(self, NM(1165), SITE(102003)); ({ const Value t163645[] = {null}; invoke(t163644, NM(229), SITE(102004), t163645, uint32_t(1)); }); });
if (less(n3_70308, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t163646 = a2_70304; put(get(self, NM(1165), SITE(102005)), n3_70308, t163646); t163646; });
(void)(co_await Each{({ const Value t163647 = a2_70304; ({ const Value t163648[] = {({ Value t163649 = get(p_70307, NM(790), SITE(102006)); add(t163649, Value((truthy(n3_70308) ? 0.62 : (-0.62)))); }), add(get(G.IN_2056, NM(149), SITE(102007)), Value(0.3)), made(SHAPE(1752), {Value(true)})}; invoke(t163647, NM(1127), SITE(102008), t163648, uint32_t(3)); }); })});
(void)({ const double t163650 = (truthy(n3_70308) ? (-1.0) : 1.0); set(a2_70304, NM(370), Value(t163650), SITE(102009)); t163650; });
(void)({ const Value t163652 = ({ const Value t163651 = TX(1320); set(a2_70304, NM(361), t163651, SITE(102010)); t163651; }); set(a2_70304, NM(723), t163652, SITE(102011)); t163652; });
Value T6_70309 = add(get(S44_70306, NM(174), SITE(102012)), secs2_70305);
while ((less(get(S44_70306, NM(174), SITE(102013)), T6_70309, 0) && !truthy(get(self, NM(3119), SITE(102014))))) {
{
Value two11_70310 = ({ const Value t163653 = get(self, NM(1165), SITE(102015)); ({ const Value t163654[] = {global(NM(332), SITE(102016))}; invoke(t163653, NM(597), SITE(102017), t163654, uint32_t(1)); }); }); Value k_70311 = (truthy(({ const Value t163659 = two11_70310; !truthy(t163659) ? t163659 : ({ const Value t163657 = S44_70306; ({ const Value t163658[] = {Value(0.6)}; invoke(t163657, NM(124), SITE(102019), t163658, uint32_t(1)); }); }); })) ? TX(1464) : ({ const Value t163655 = S44_70306; ({ const Value t163656[] = {TX(1463), TX(1619), TX(1320), TX(1463), TX(498), TX(1139)}; invoke(t163655, NM(1128), SITE(102018), t163656, uint32_t(6)); }); }));
if ((equal(k_70311, TX(498)) || equal(k_70311, TX(1139)))) {
(void)(co_await Each{({ const Value t163660 = a2_70304; ({ const Value t163661[] = {TX(1320), ({ const Value t163662 = S44_70306; ({ const Value t163663[] = {Value(5.0), Value(12.0)}; invoke(t163662, NM(126), SITE(102020), t163663, uint32_t(2)); }); }), made(SHAPE(181), {k_70311})}; invoke(t163660, NM(1131), SITE(102021), t163661, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t163664 = a2_70304; ({ const Value t163665[] = {k_70311, ({ const Value t163666 = S44_70306; ({ const Value t163667[] = {Value(4.0), Value(11.0)}; invoke(t163666, NM(126), SITE(102022), t163667, uint32_t(2)); }); }), made(SHAPE(181), {(equal(k_70311, TX(1463)) ? TX(1074) : (equal(k_70311, TX(1619)) ? TX(1123) : ({ 0.0; undefined; })))})}; invoke(t163664, NM(1131), SITE(102023), t163665, uint32_t(3)); }); })});
}
}
}
(void)({ const double t163668 = 0.0; set(a2_70304, NM(723), Value(t163668), SITE(102024)); t163668; });
(void)({ const Value t163669 = TX(500); set(a2_70304, NM(361), t163669, SITE(102025)); t163669; });
(void)({ const Value t163670 = null; put(get(self, NM(1165), SITE(102026)), n3_70308, t163670); t163670; });
co_return Value(true);
}
Value w11168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62902
Value w11256(const Call& c) { (void)c;     Value q2_70744 = c[0]; 
return Value(equal(Value(kindOf(element(q2_70744, 0.0))), TX(523)));
}
// function 62930
Value w11269(const Call& c) { (void)c;   Box* x_70784 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t165269 = listOf(c[0]); Value s2_70788 = element(t165269, 0.0); 
return Value(less(s2_70788, x_70784->v, 0));
}
// function 68451
Value w11431(const Call& c) { (void)c;     Value j_71321 = c[0]; 
return get(j_71321, NM(1072), SITE(105226));
}
// function 68478
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71331 = c[0]; 
Value a2_71332 = ({ const Value t168125 = S44_71331; ({ const Value t168126[] = {TX(1131)}; invoke(t168125, NM(1129), SITE(105261), t168126, uint32_t(1)); }); });
(void)({ const Value t168127 = TX(512); set(a2_71332, NM(84), t168127, SITE(105262)); t168127; });
(void)({ const Value t168130 = ({ const Value t168128 = S44_71331; ({ const Value t168129[] = {TX(513), TX(11932), TX(846), TX(11933)}; invoke(t168128, NM(1128), SITE(105263), t168129, uint32_t(4)); }); }); set(a2_71332, NM(512), t168130, SITE(105264)); t168130; });
(void)({ const Value t168131 = TX(1375); set(a2_71332, NM(723), t168131, SITE(105265)); t168131; });
(void)(co_await Each{({ const Value t168132 = a2_71332; ({ const Value t168133[] = {get(S44_71331, NM(7), SITE(105266)), get(S44_71331, NM(493), SITE(105267))}; invoke(t168132, NM(1127), SITE(105268), t168133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168134 = a2_71332; ({ const Value t168135[] = {({ const Value t168136 = S44_71331; ({ const Value t168137[] = {TX(499), TX(1375)}; invoke(t168136, NM(1128), SITE(105269), t168137, uint32_t(2)); }); }), ({ const Value t168138 = S44_71331; ({ const Value t168139[] = {Value(6.0), Value(14.0)}; invoke(t168138, NM(126), SITE(105270), t168139, uint32_t(2)); }); })}; invoke(t168134, NM(1131), SITE(105271), t168135, uint32_t(2)); }); })});
if (truthy(({ const bool t168142 = less(get(get(S44_71331, NM(219), SITE(105272)), NM(578), SITE(105273)), Value(9.0), 1); !t168142 ? Value(t168142) : ({ const Value t168140 = S44_71331; ({ const Value t168141[] = {Value(0.5)}; invoke(t168140, NM(124), SITE(105274), t168141, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168143 = a2_71332; ({ const Value t168144[] = {TX(1383), Value(3.0)}; invoke(t168143, NM(1131), SITE(105275), t168144, uint32_t(2)); }); })});
(void)({ const Value t168145 = ({ 0.0; undefined; }); set(a2_71332, NM(84), t168145, SITE(105276)); t168145; });
(void)({ const Value t168146 = S44_71331; ({ const Value t168147[] = {TX(1440), Value((-20.0)), a2_71332}; invoke(t168146, NM(1113), SITE(105277), t168147, uint32_t(3)); }); });
(void)({ const double t168148 = 0.0; set(a2_71332, NM(723), Value(t168148), SITE(105278)); t168148; });
(void)(co_await Each{({ const Value t168149 = a2_71332; ({ const Value t168150[] = {TX(1382), Value(1.5)}; invoke(t168149, NM(1131), SITE(105279), t168150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168151 = a2_71332; ({ const Value t168152[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t168151, NM(143), SITE(105280), t168152, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168153 = a2_71332; invoke(t168153, NM(143), SITE(105281), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68677
Value w11455(const Call& c) { (void)c;     Value a2_71385 = c[0]; 
return ({ const Value t168537 = a2_71385; ({ const Value t168538[] = {Value(1.0)}; invoke(t168537, NM(143), SITE(105546), t168538, uint32_t(1)); }); });
}
// inCar 69879
Value w11519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71620 = c[0]; 
Value L5_71621 = self; bool near15_71623 = (equal(get(g_71620, NM(776), SITE(106189)), TX(1561)) || equal(get(g_71620, NM(776), SITE(106190)), TX(1387)));
return ({ Obj* t169311 = object(12); t169311->put(NM(127), g_71620); accessor(t169311, NM(7), Value(function(w11521, "x", 0, {g_71620, L5_71621}, 0)), false); accessor(t169311, NM(493), Value(function(w11522, "z", 0, {g_71620}, 0)), false); accessor(t169311, NM(271), Value(function(w11523, "side", 0, {g_71620, Value(near15_71623)}, 0)), false); t169311->put(NM(85), get(g_71620, NM(85), SITE(106191))); accessor(t169311, NM(158), Value(function(w11524, "back", 0, {g_71620}, 0)), false); accessor(t169311, NM(149), Value(function(w11525, "front", 0, {g_71620}, 0)), false); t169311->put(NM(143), Value(function(w11526, "out", 1, {L5_71621, Value(near15_71623)}, 0))); t169311->put(NM(1138), Value(function(w11527, "into", 1, {L5_71621, g_71620}, 0))); t169311->put(NM(1139), Value(function(w11528, "start", 0, {L5_71621}, 0))); t169311->put(NM(1140), Value(function(w11529, "leave", 0, {g_71620, L5_71621}, 0))); t169311->put(NM(1161), Value(function(w11530, "dash", 0, {g_71620, L5_71621}, 0))); Value{t169311}; });
}
// function 70273
Value w11580(const Call& c) { (void)c;   const Value H7_71784 = c.fn->held_()[0];  Value p_71796 = c[0]; 
return element(H7_71784, get(p_71796, NM(80), SITE(106871)));
}
// function 70448
Value w11620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71949 = c[0]; 
return ({ const Value t170317 = self; ({ const Value t170318[] = {a2_71949}; invoke(t170317, NM(844), SITE(107156), t170318, uint32_t(1)); }); });
}
// bin 70742
Value w11676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72271 = c[0]; Value a2_72272 = c[1]; Value x_72273 = c[2]; Value y_72274 = c[3]; Value m3_72275 = c[4]; Value t_72276 = c[5]; Value line10_72277 = c[6]; 
Value P15_72278 = ({ const Value t170752[] = {K2_72271, a2_72272, x_72273, y_72274, m3_72275, line10_72277}; call(G.pen2_2212, undefined, t170752, uint32_t(6)); });
if (truthy(get(a2_72272, NM(1151), SITE(107399)))) {
(void)({ const Value t170753 = P15_72278; ({ const Value t170754[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t170755[] = {TX(11996)}; call(t_72276, undefined, t170755, uint32_t(1)); })}; invoke(t170753, NM(476), SITE(107400), t170754, uint32_t(5)); }); });
} else {
{
(void)({ const Value t170756 = P15_72278; ({ const Value t170757[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t170758[] = {TX(11996)}; call(t_72276, undefined, t170758, uint32_t(1)); })}; invoke(t170756, NM(476), SITE(107401), t170757, uint32_t(5)); }); });
(void)({ const Value t170759 = P15_72278; ({ const Value t170760[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t170761[] = {TX(11997)}; call(t_72276, undefined, t170761, uint32_t(1)); })}; invoke(t170759, NM(476), SITE(107402), t170760, uint32_t(5)); }); });
}
}
return undefined;
}
// glass 70756
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72301 = c[0]; Value a2_72302 = c[1]; Value x_72303 = c[2]; Value y_72304 = c[3]; Value m3_72305 = c[4]; 
Value P15_72306 = ({ const Value t170782[] = {K2_72301, a2_72302, x_72303, y_72304, m3_72305}; call(G.pen2_2212, undefined, t170782, uint32_t(5)); });
{ double i_72307 = 0.0;
for (; (i_72307 < 9.0); (i_72307 = (i_72307 + 1.0))) {
(void)({ const Value t170784 = P15_72306; ({ const Value t170785[] = {Value(((i_72307 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t170786 = K2_72301; ({ const Value t170787[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t170786, NM(555), SITE(107409), t170787, uint32_t(2)); }); })}; invoke(t170784, NM(564), SITE(107410), t170785, uint32_t(5)); }); });
} }
return undefined;
}
// hung 72552
Value w11768(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2481;
}
// clutch 72586
Value w11797(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2427;
}
// within3 72858
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72929 = c[0]; Value x_72930 = c[1]; Value wa_72931 = c[2]; 
double m3_72932 = ({ double t172249 = (num(W9_72929) * 0.5); Jmin(t172249, (({ double t172248 = (num(wa_72931) * 1.12); (t172248 + (num(W9_72929) * 0.035)); }) + 0.05)); });
return ({ const Value t172250[] = {x_72930, Value(m3_72932), Value((num(W9_72929) - m3_72932))}; call(G.clamp4_264, undefined, t172250, uint32_t(3)); });
}
// cu 72944
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73000 = c[0]; Value seed2_73001 = c[1]; Value r4_73002 = c[2]; Value p_73003 = c[3]; 
Value l_73004 = Value(array()); Value look7_73005 = call(r4_73002, undefined, nullptr, uint32_t(0)); double n3_73006 = (1.0 + double(i32(({ Value t172393 = call(r4_73002, undefined, nullptr, uint32_t(0)); (num(t172393) * Jmax(2.4, (num(W9_73000) * 0.9))); })) | i32(0.0))); double foot8_73007 = 0.1;
if (truthy(({ Value t172395; t172395 = ({ const Value t172396 = p_73003; if (t172396.none()) goto L172394; get(t172396, NM(57), SITE(108513)); }); L172394: t172395; }))) {
{
double at19_73008 = (num(W9_73000) * 0.05);
while (({ double t172397 = at19_73008; (t172397 < (num(W9_73000) * 0.9)); })) {
{
double z_73009 = (0.16 / (1.0 - (num(call(r4_73002, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73010 = (z_73009 * num(({ const Value t172398[] = {Value(0.9), Value(1.5)}; call(r4_73002, undefined, t172398, uint32_t(2)); }))); double x_73011 = (at19_73008 + wa_73010);
if (((x_73011 + wa_73010) > (num(W9_73000) * 0.96))) {
break;
}
(void)({ double t172402 = (z_73009 * num(({ const Value t172399[] = {Value(0.55), Value(0.95)}; call(r4_73002, undefined, t172399, uint32_t(2)); }))); Value t172403 = ({ const Value t172400[] = {Value(1.6), Value(2.4)}; call(r4_73002, undefined, t172400, uint32_t(2)); }); f1962(l_73004, r4_73002, Value(x_73011), Value(foot8_73007), Value(t172402), Value(wa_73010), t172403, ({ const Value t172401[] = {Value((-0.2)), Value(0.04)}; call(r4_73002, undefined, t172401, uint32_t(2)); }), undefined); });
(void)({ const Value t172404[] = {l_73004, r4_73002, Value((x_73011 - (wa_73010 * 1.1))), Value((x_73011 + (wa_73010 * 1.1))), Value(foot8_73007), Value((z_73009 * 0.22)), Value(5.0)}; call(G.bank2_2274, undefined, t172404, uint32_t(7)); });
(void)(at19_73008 = ((x_73011 + wa_73010) + (Jpow(num(({ const Value t172405[] = {Value(0.05), Value(1.0)}; call(r4_73002, undefined, t172405, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73004, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73007), Value(1.1)}), made(SHAPE(1826), {Value(foot8_73007), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73012 = 0.0;
for (; (i_73012 < n3_73006); (i_73012 = (i_73012 + 1.0))) {
{
double u_73013 = (num(({ double t172408 = i_73012; add(Value(t172408), ({ const Value t172407[] = {Value(0.0), Value(1.0)}; call(r4_73002, undefined, t172407, uint32_t(2)); })); })) / n3_73006); double k_73014 = ((i_73012 == double(i32(n3_73006) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t172409[] = {Value(0.22), Value(0.8)}; call(r4_73002, undefined, t172409, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73015 = (num(W9_73000) * num(({ const Value t172410[] = {Value(0.18), Value(0.82), ((n3_73006 > 1.0) ? Value(u_73013) : ({ const Value t172411[] = {Value(0.42), Value(0.58)}; call(r4_73002, undefined, t172411, uint32_t(2)); }))}; call(G.mix3_265, undefined, t172410, uint32_t(3)); }))); double t_73016 = (num(({ const Value t172412[] = {Value(0.34), Value(0.62)}; call(r4_73002, undefined, t172412, uint32_t(2)); })) * k_73014); double wa_73017 = (({ double t172415 = ((num(W9_73000) * num(({ const Value t172413[] = {Value(0.2), Value(0.3)}; call(r4_73002, undefined, t172413, uint32_t(2)); }))) / std::sqrt(n3_73006)); Jmin(t172415, num(({ const Value t172414[] = {Value(0.42), Value(0.62)}; call(r4_73002, undefined, t172414, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73014)));
(void)({ Value t172419 = ({ const Value t172416[] = {W9_73000, Value(at19_73015), Value(wa_73017)}; call(G.within3_2273, undefined, t172416, uint32_t(3)); }); Value t172420 = ({ const Value t172417[] = {Value(1.6), Value(2.4)}; call(r4_73002, undefined, t172417, uint32_t(2)); }); f1962(l_73004, r4_73002, t172419, Value(foot8_73007), Value(t_73016), Value(wa_73017), t172420, ({ const Value t172418[] = {Value((-0.3)), Value(0.05)}; call(r4_73002, undefined, t172418, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t172421[] = {l_73004, r4_73002, Value((num(W9_73000) * num(({ const Value t172422[] = {Value(0.1), Value(0.2)}; call(r4_73002, undefined, t172422, uint32_t(2)); })))), Value((num(W9_73000) * num(({ const Value t172423[] = {Value(0.8), Value(0.9)}; call(r4_73002, undefined, t172423, uint32_t(2)); })))), Value(foot8_73007), ({ const Value t172424[] = {Value(0.12), Value(0.21)}; call(r4_73002, undefined, t172424, uint32_t(2)); }), Value((std::ceil((num(W9_73000) * 7.0)) + 2.0))}; call(G.bank2_2274, undefined, t172421, uint32_t(7)); });
if (less(look7_73005, Value(0.5), 0)) {
{ double i_73018 = 0.0;
for (; (i_73018 < 3.0); (i_73018 = (i_73018 + 1.0))) {
(void)({ const Value t172426 = l_73004; ({ const Value t172427[] = {listed({Value((num(W9_73000) * num(({ const Value t172428[] = {Value(0.06), Value(0.94)}; call(r4_73002, undefined, t172428, uint32_t(2)); })))), add(Value(foot8_73007), ({ const Value t172429[] = {Value(0.02), Value(0.12)}; call(r4_73002, undefined, t172429, uint32_t(2)); })), Value(0.0), ({ const Value t172430[] = {Value(0.02), Value(0.045)}; call(r4_73002, undefined, t172430, uint32_t(2)); })})}; invoke(t172426, NM(2), SITE(108514), t172427, uint32_t(1)); }); });
} }
}
return listed({l_73004, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73007), Value(1.35)}), made(SHAPE(1826), {Value(foot8_73007), Value(0.6), Value((0.6 + (0.5 * num(look7_73005)))), Value(0.5), Value(0.5)})});
}
// kh 73106
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73152 = c[0]; Value seed2_73153 = c[1]; Value ph_73154 = c[2]; 
Value r4_73155 = ({ const Value t172650[] = {seed2_73153, Value(17.0)}; call(G.dice3_2270, undefined, t172650, uint32_t(2)); }); Value P15_73156 = ({ const Value t172651[] = {Value(0.72), Value(0.92)}; call(r4_73155, undefined, t172651, uint32_t(2)); }); Value s2_73157 = ({ const Value t172652[] = {seed2_73153, Value(4.0)}; call(G.hash_268, undefined, t172652, uint32_t(2)); }); Value C7_73158 = Value(array()); double turn8_73159 = (2.7 + (0.2 * std::sin((num(ph_73154) * 0.7))));
{ double i_73160 = (-1.0);
for (; ({ double t172654 = i_73160; (t172654 < ((num(W9_73152) / num(P15_73156)) + 1.0)); }); (i_73160 = (i_73160 + 1.0))) {
(void)({ const Value t172655 = C7_73158; ({ const Value t172656[] = {listed({Value((num(({ double t172658 = (i_73160 + 0.5); add(Value(t172658), ({ const Value t172657[] = {Value((-0.13)), Value(0.13)}; call(r4_73155, undefined, t172657, uint32_t(2)); })); })) * num(P15_73156))), add(Value(0.56), ({ const Value t172659[] = {Value((-0.03)), Value(0.05)}; call(r4_73155, undefined, t172659, uint32_t(2)); })), ({ const Value t172660[] = {Value(0.75), Value(1.12)}; call(r4_73155, undefined, t172660, uint32_t(2)); })})}; invoke(t172655, NM(2), SITE(108522), t172656, uint32_t(1)); }); });
} }
return Value(function(w11874, "", 2, {s2_73157, ph_73154, C7_73158, P15_73156, Value(turn8_73159), W9_73152}, 2));
}
// P15 75666
Value w12026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74059 = c.fn->held_()[0]; const Value e_74060 = c.fn->held_()[1];  Value col_74070 = c[0]; 
return ({ const Value t175005 = self; ({ const Value t175006[] = {K2_74059, get(e_74060, NM(493), SITE(110476)), col_74070}; invoke(t175005, NM(193), SITE(110477), t175006, uint32_t(3)); }); });
}
// parasol 75868
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74139 = c[0]; Value e_74140 = c[1]; Value c2_74141 = c[2]; Value P15_74142 = c[3]; Value t_74143 = c[4]; 
(void)({ const Value t175250 = c2_74141; ({ const Value t175251[] = {Value(((num(t_74143) * num(get(e_74140, NM(412), SITE(110625)))) * 0.6))}; invoke(t175250, NM(279), SITE(110626), t175251, uint32_t(1)); }); });
(void)({ const Value t175252 = c2_74141; const Value t175254 = get(t175252, NM(290), SITE(110627)); const double t175255 = (num(t175254) * 1.5); set(t175252, NM(290), Value(t175255), SITE(110628)); t175255; });
(void)({ const Value t175256 = c2_74141; invoke(t175256, NM(119), SITE(110629), nullptr, uint32_t(0)); });
(void)({ const Value t175257 = c2_74141; ({ const Value t175258[] = {Value(0.0), Value(0.4)}; invoke(t175257, NM(326), SITE(110630), t175258, uint32_t(2)); }); });
(void)({ const Value t175259 = c2_74141; ({ const Value t175260[] = {Value(0.0), Value((-1.7))}; invoke(t175259, NM(276), SITE(110631), t175260, uint32_t(2)); }); });
(void)({ const Value t175261 = c2_74141; invoke(t175261, NM(291), SITE(110632), nullptr, uint32_t(0)); });
(void)({ const Value t175262[] = {c2_74141, Value(1.25), Value(0.55)}; call(G.awning_2384, undefined, t175262, uint32_t(3)); });
(void)({ const Value t175264 = ({ const Value t175263[] = {(less(get(e_74140, NM(1197), SITE(110633)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74142, undefined, t175263, uint32_t(1)); }); set(c2_74141, NM(27), t175264, SITE(110634)); t175264; });
(void)({ const Value t175265 = c2_74141; invoke(t175265, NM(204), SITE(110635), nullptr, uint32_t(0)); });
(void)({ const Value t175266 = c2_74141; invoke(t175266, NM(291), SITE(110636), nullptr, uint32_t(0)); });
return undefined;
}
// dress 76740
Value w12108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74553 = c[0]; Value X_74554 = c[1]; Value o_74555 = c[2]; 
return ({ const Value t176518 = get(self, NM(110), SITE(111656)); ({ const Value t176519[] = {o_74555, X_74554, K2_74553}; invoke(t176518, NM(1566), SITE(111657), t176519, uint32_t(3)); }); });
}
// function 77652
Value w12179(const Call& c) { (void)c;   const Value q2_75423 = c.fn->held_()[0];  const Value t177956 = listOf(c[0]); Value u_75424 = element(t177956, 0.0); Value v_75425 = element(t177956, 1.0); 
return ({ const Value t177957 = q2_75423; ({ const Value t177958[] = {u_75424, v_75425}; invoke(t177957, NM(45), SITE(112857), t177958, uint32_t(2)); }); });
}
// car 77679
Value w12183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75446 = c[0]; Value a2_75447 = c[1]; Value b_75448 = c[2]; Value s2_75449 = c[3]; Value t177980 = c[4]; if (t177980.undef()) t177980 = Value(object()); Value o_75450 = t177980; 
Value x_75451 = get(self, NM(7), SITE(112874));
(void)({ const Value t177981 = x_75451; invoke(t177981, NM(35), SITE(112875), nullptr, uint32_t(0)); });
(void)({ const Value t177982 = x_75451; ({ const Value t177983[] = {a2_75447, b_75448}; invoke(t177982, NM(187), SITE(112876), t177983, uint32_t(2)); }); });
(void)({ const Value t177984 = x_75451; ({ const Value t177985[] = {Value((1.0 / num(get(self, NM(152), SITE(112877))))), Value(((-1.0) / num(get(self, NM(152), SITE(112878)))))}; invoke(t177984, NM(188), SITE(112879), t177985, uint32_t(2)); }); });
(void)({ double t177989 = (num(get(self, NM(152), SITE(112880))) * num(s2_75449)); f301(x_75451, i_75446, Value(0.0), Value(0.0), Value(t177989), ({ Obj* t177986 = object(3); t177986->put(NM(362), Value(false)); copyInto(t177986, o_75450); copyInto(t177986, (({ Value t177988 = get(o_75450, NM(1223), SITE(112882)); !equal(t177988, ({ 0.0; undefined; })); }) ? made(SHAPE(1869), {({ const Value t177987[] = {i_75446, get(o_75450, NM(1223), SITE(112881))}; call(G.paintOf_378, undefined, t177987, uint32_t(2)); })}) : Value(object()))); Value{t177986}; })); });
(void)({ const Value t177990 = x_75451; invoke(t177990, NM(40), SITE(112883), nullptr, uint32_t(0)); });
return undefined;
}
// spanner 78030
Value w12215(const Call& c) { (void)c;     Value p_75566 = c[0]; Value L5_75567 = c[1]; Value t178370 = c[2]; if (t178370.undef()) t178370 = TX(4353); Value c2_75568 = t178370; 
(void)({ const Value t178371 = p_75566; ({ const Value t178372[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75567) - 0.02))})}), c2_75568, Value(0.016)}; invoke(t178371, NM(117), SITE(113084), t178372, uint32_t(3)); }); });
(void)({ const Value t178373 = p_75566; ({ const Value t178374[] = {Value(0.0), Value((num(L5_75567) - 0.012)), Value(0.02), Value(0.0), c2_75568, Value(0.012)}; invoke(t178373, NM(171), SITE(113085), t178374, uint32_t(6)); }); });
(void)({ const Value t178375 = p_75566; ({ const Value t178376[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75568, Value(0.013)}; invoke(t178375, NM(275), SITE(113086), t178376, uint32_t(7)); }); });
return undefined;
}
// pegboard 78035
Value w12216(const Call& c) { Globals& G = *now_; (void)c;     Value p_75569 = c[0]; Value t178377 = c[1]; if (t178377.undef()) t178377 = Value(object()); Value s2_75570 = t178377; 
(void)({ const Value t178378 = p_75569; ({ const Value t178379[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12120)}; invoke(t178378, NM(61), SITE(113087), t178379, uint32_t(5)); }); });
if (less(get(p_75569, NM(152), SITE(113088)), Value(40.0), 1)) {
{ double a2_75571 = 0.06;
for (; (a2_75571 < 1.24); (void)(a2_75571 = (a2_75571 + 0.08))) {
{ double b_75572 = 0.06;
for (; (b_75572 < 0.76); (void)(b_75572 = (b_75572 + 0.08))) {
(void)({ const Value t178382 = p_75569; ({ const Value t178383[] = {Value(a2_75571), Value(b_75572), Value(0.012), Value(0.012), TX(12121), Value(0.0)}; invoke(t178382, NM(61), SITE(113089), t178383, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t178384 = G.SPAN_2438; ({ const Value t178385[] = {Value(function(w12217, "", 2, {s2_75570, p_75569}, 2))}; invoke(t178384, NM(21), SITE(113090), t178385, uint32_t(1)); }); });
(void)({ const Value t178386 = p_75569; ({ const Value t178387[] = {TX(12122), TX(12123), TX(1840), Value(0.02)}; invoke(t178386, NM(550), SITE(113091), t178387, uint32_t(4)); }); });
(void)({ const Value t178388 = p_75569; ({ const Value t178389[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2408, Value(0.03)}; invoke(t178388, NM(117), SITE(113092), t178389, uint32_t(3)); }); });
(void)({ const Value t178390 = p_75569; ({ const Value t178391[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4381), Value(0.035)}; invoke(t178390, NM(117), SITE(113093), t178391, uint32_t(3)); }); });
(void)({ const Value t178392 = p_75569; ({ const Value t178393[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178392, NM(117), SITE(113094), t178393, uint32_t(3)); }); });
(void)({ const Value t178394 = p_75569; ({ const Value t178395[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4284), Value(0.035)}; invoke(t178394, NM(117), SITE(113095), t178395, uint32_t(3)); }); });
(void)({ const Value t178396 = p_75569; ({ const Value t178397[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178396, NM(117), SITE(113096), t178397, uint32_t(3)); }); });
(void)({ const Value t178398 = p_75569; ({ const Value t178399[] = {TX(12124), Value(0.0), G.BLACK6_2411, Value(0.02)}; invoke(t178398, NM(550), SITE(113097), t178399, uint32_t(4)); }); });
(void)({ const Value t178400 = p_75569; ({ const Value t178401[] = {TX(12125), Value(0.0), G.STEEL4_2406, Value(0.018)}; invoke(t178400, NM(550), SITE(113098), t178401, uint32_t(4)); }); });
return undefined;
}
// function 78355
Value w12272(const Call& c) { (void)c;   const Value p_75723 = c.fn->held_()[0]; const Value r4_75725 = c.fn->held_()[1];  const Value t178889 = listOf(c[0]); Value x_75726 = element(t178889, 0.0); Value y_75727 = element(t178889, 1.0); Value n3_75728 = c[1]; 
return ({ const Value t178890 = p_75723; ({ const Value t178891[] = {x_75726, y_75727, Value(function(w12273, "", 1, {n3_75728, r4_75725}, 2))}; invoke(t178890, NM(664), SITE(113375), t178891, uint32_t(3)); }); });
}
// fine 79580
Value w12377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76198 = c[0]; Value kind3_76199 = c[1]; Value col_76200 = c[2]; 
const Value t179831 = K2_76198; needObject(t179831); Value L5_76201 = get(t179831, NM(207), SITE(113937)); Value mixc18_76202 = get(t179831, NM(556), SITE(113938)); Value ground8_76203 = get(t179831, NM(640), SITE(113939));
return (equal(kind3_76199, TX(1950)) ? ({ const Value t179832[] = {col_76200, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L5_76201, NM(576), SITE(113940)))))}; call(mixc18_76202, undefined, t179832, uint32_t(3)); }) : (equal(kind3_76199, TX(1116)) ? col_76200 : ({ const Value t179833[] = {ground8_76203, ({ const Value t179834[] = {get(L5_76201, NM(579), SITE(113941)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.7 * num(get(L5_76201, NM(576), SITE(113942)))))}; call(mixc18_76202, undefined, t179834, uint32_t(3)); }), Value((equal(kind3_76199, TX(1952)) ? 0.42 : 0.3))}; call(mixc18_76202, undefined, t179833, uint32_t(3)); })));
}
// brink 81374
Value w12461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76642 = c[0]; Value z_76643 = c[1]; 
if (less(z_76643, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76644 = get(self, NM(4), SITE(114467)); Value RG_76645 = get(self, NM(646), SITE(114468)); Value c2_76646 = ({ const Value t180678 = w_76644; ({ const Value t180679[] = {X_76642}; invoke(t180678, NM(480), SITE(114469), t180679, uint32_t(1)); }); }); double left_76647 = (num(X_76642) - num(get(c2_76646, NM(486), SITE(114470)))); double right2_76648 = (num(get(c2_76646, NM(101), SITE(114471))) - num(X_76642)); bool own9_76649 = !!truthy(get(element(RG_76645, get(c2_76646, NM(199), SITE(114472))), NM(64), SITE(114473)));
if ((Jmin(left_76647, right2_76648) > 2400.0)) {
return Value((own9_76649 ? 10000.0 : 0.0));
}
bool l_76650 = (left_76647 < right2_76648); double d_76651 = (l_76650 ? left_76647 : right2_76648); Value o_76652 = ({ const Value t180680 = w_76644; ({ const Value t180681[] = {(l_76650 ? Value((num(get(c2_76646, NM(486), SITE(114474))) - 1.0)) : add(get(c2_76646, NM(101), SITE(114475)), Value(1.0)))}; invoke(t180680, NM(480), SITE(114476), t180681, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76645, get(o_76652, NM(199), SITE(114477))), NM(64), SITE(114478))) == own9_76649)) {
return Value((own9_76649 ? 10000.0 : 0.0));
}
double id_76653 = Jround(num((l_76650 ? get(c2_76646, NM(486), SITE(114479)) : get(c2_76646, NM(101), SITE(114480))))); Value sd_76654 = get(w_76644, NM(492), SITE(114481)); double e_76655 = ({ double t180688 = ({ double t180685 = (((own9_76649 ? d_76651 : (-d_76651)) - 46.0) - (26.0 * num(({ const Value t180682[] = {sd_76654, Value(1700.0), Value((id_76653 + (num(z_76643) / 60.0)))}; call(G.noise_269, undefined, t180682, uint32_t(3)); })))); (t180685 - ({ double t180684 = (num(z_76643) * 0.3); (t180684 * num(({ const Value t180683[] = {sd_76654, Value(1701.0), Value((id_76653 + (std::log(num(z_76643)) * 2.3)))}; call(G.noise_269, undefined, t180683, uint32_t(3)); }))); })); }); (t180688 - ({ double t180687 = Jmin(9.0, (num(z_76643) * 0.06)); (t180687 * num(({ const Value t180686[] = {sd_76654, Value(1702.0), Value((num(X_76642) / (3.0 + (num(z_76643) * 0.04))))}; call(G.noise_269, undefined, t180686, uint32_t(3)); }))); })); });
return Value(((e_76655 <= 0.0) ? 0.0 : ({ double t180690 = Jmax(500.0, (num(z_76643) * 1.6)); (t180690 * num(({ const Value t180689[] = {Value(e_76655), Value(0.0), Value((40.0 + (num(z_76643) * 0.1)))}; call(G.ease_267, undefined, t180689, uint32_t(3)); }))); })));
}
// fir 81605
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76812 = c[0]; 
Value l_76813 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_76814 = (4.0 + double(i32((num(({ const Value t181047[] = {s2_76812, Value(1.0)}; call(G.hash_268, undefined, t181047, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_76815 = (0.15 + (0.07 * num(({ const Value t181048[] = {s2_76812, Value(2.0)}; call(G.hash_268, undefined, t181048, uint32_t(2)); }))));
{ double i_76816 = 0.0;
for (; (i_76816 < n3_76814); (i_76816 = (i_76816 + 1.0))) {
{
double y_76817 = (0.08 + ((0.92 * i_76816) / n3_76814)); double q2_76818 = ({ double t181051 = (w_76815 * (1.0 - (i_76816 / n3_76814))); (t181051 * (0.9 + (0.25 * num(({ const Value t181050[] = {s2_76812, Value(i_76816), Value(3.0)}; call(G.hash_268, undefined, t181050, uint32_t(3)); }))))); });
(void)({ const Value t181052 = l_76813; ({ const Value t181053[] = {listed({Value((-q2_76818)), Value(y_76817)}), listed({Value(((-q2_76818) * 0.52)), Value((y_76817 + (0.55 / n3_76814)))})}; invoke(t181052, NM(2), SITE(114754), t181053, uint32_t(2)); }); });
}
} }
(void)({ const Value t181054 = l_76813; ({ const Value t181055[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181054, NM(2), SITE(114755), t181055, uint32_t(1)); }); });
{ double i_76819 = (n3_76814 - 1.0);
for (; (i_76819 >= 0.0); (i_76819 = (i_76819 - 1.0))) {
{
double y_76820 = (0.08 + ((0.92 * i_76819) / n3_76814)); double q2_76821 = ({ double t181058 = (w_76815 * (1.0 - (i_76819 / n3_76814))); (t181058 * (0.9 + (0.25 * num(({ const Value t181057[] = {s2_76812, Value(i_76819), Value(4.0)}; call(G.hash_268, undefined, t181057, uint32_t(3)); }))))); });
(void)({ const Value t181059 = l_76813; ({ const Value t181060[] = {listed({Value((q2_76821 * 0.52)), Value((y_76820 + (0.55 / n3_76814)))}), listed({Value(q2_76821), Value(y_76820)})}; invoke(t181059, NM(2), SITE(114756), t181060, uint32_t(2)); }); });
}
} }
(void)({ const Value t181061 = l_76813; ({ const Value t181062[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181061, NM(2), SITE(114757), t181062, uint32_t(2)); }); });
(void)({ const Value t181063 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_76813, NM(52), t181063, SITE(114758)); t181063; });
return l_76813;
}
// across 86781
Value w12526(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77017 = c[0]; Value i_77018 = c[1]; Value T6_77019 = c[2]; Value t181425 = c[3]; if (t181425.undef()) t181425 = Value(14.0); Value off3_77020 = t181425; 
Value R6_77021 = ({ const Value t181426[] = {K2_77017}; call(G.river3_2693, undefined, t181426, uint32_t(1)); });
if (!truthy(R6_77021)) {
return null;
}
Value z_77022 = add(({ const Value t181427[] = {get(K2_77017, NM(500), SITE(114933)), get(i_77018, NM(103), SITE(114934))}; call(G.far3_1205, undefined, t181427, uint32_t(2)); }), off3_77020);
if (less(z_77022, Value(210.0), 0)) {
return null;
}
double m3_77023 = ({ Value t181428 = get(K2_77017, NM(116), SITE(114935)); (num(t181428) / num(add(z_77022, get(K2_77017, NM(587), SITE(114936))))); });
return made(SHAPE(1885), {R6_77021, z_77022, ({ Obj* t181429 = object(4); copyInto(t181429, T6_77019); t181429->put(NM(477), ({ const Value t181430 = K2_77017; ({ const Value t181431[] = {get(i_77018, NM(103), SITE(114937)), z_77022}; invoke(t181430, NM(592), SITE(114938), t181431, uint32_t(2)); }); })); t181429->put(NM(8), ({ const Value t181432 = K2_77017; ({ const Value t181433[] = {add(get(R6_77021, NM(702), SITE(114939)), Value(1.2)), z_77022}; invoke(t181432, NM(593), SITE(114940), t181433, uint32_t(2)); }); })); t181429->put(NM(302), Value(m3_77023)); Value{t181429}; })});
}
// newhut 87291
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77385 = c[0]; Value i_77386 = c[1]; Value T6_77387 = c[2]; 
Value P15_77388 = f477(K2_77385, T6_77387, made(SHAPE(1565), {({ const Value t182378 = K2_77385; ({ const Value t182379[] = {Value(0.8), get(T6_77387, NM(302), SITE(115473))}; invoke(t182378, NM(34), SITE(115474), t182379, uint32_t(2)); }); }), Value((less(({ const Value t182380 = T6_77387; ({ const Value t182381[] = {Value(1.0)}; invoke(t182380, NM(61), SITE(115475), t182381, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182382 = P15_77388; ({ const Value t182383[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2698}; invoke(t182382, NM(562), SITE(115476), t182383, uint32_t(2)); }); });
(void)({ const Value t182384 = P15_77388; ({ const Value t182385[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t182384, NM(562), SITE(115477), t182385, uint32_t(2)); }); });
(void)({ const Value t182386 = P15_77388; ({ const Value t182387[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t182386, NM(215), SITE(115478), t182387, uint32_t(2)); }); });
(void)({ const Value t182388 = P15_77388; ({ const Value t182389[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77386, NM(492), SITE(115479))}; invoke(t182388, NM(569), SITE(115480), t182389, uint32_t(9)); }); });
(void)({ const Value t182390 = P15_77388; ({ const Value t182391[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t182390, NM(476), SITE(115481), t182391, uint32_t(5)); }); });
(void)({ const Value t182392 = P15_77388; ({ const Value t182393[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77386, NM(492), SITE(115482)), Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182392, NM(569), SITE(115483), t182393, uint32_t(10)); }); });
(void)({ const Value t182394 = P15_77388; ({ const Value t182395[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77388, NM(190), SITE(115484)), Value(0.9)}; invoke(t182394, NM(210), SITE(115485), t182395, uint32_t(3)); }); });
(void)({ const Value t182396 = P15_77388; ({ const Value t182397[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182396, NM(562), SITE(115486), t182397, uint32_t(3)); }); });
(void)({ const Value t182398 = P15_77388; ({ const Value t182399[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t182398, NM(476), SITE(115487), t182399, uint32_t(5)); }); });
if (less(get(get(K2_77385, NM(207), SITE(115488)), NM(630), SITE(115489)), Value(0.0), 1)) {
{ double e_77389 = 0.0;
for (; (e_77389 < 5.0); (e_77389 = (e_77389 + 1.0))) {
(void)({ const Value t182401 = P15_77388; ({ const Value t182402[] = {Value(((-20.0) + (e_77389 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t182403 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t182403, Jmod(e_77389, 3.0)); }), Value(false)}; invoke(t182401, NM(476), SITE(115490), t182402, uint32_t(6)); }); });
} }
}
return undefined;
}
// near23 88085
Value w12659(const Call& c) { (void)c;     Value K2_77887 = c[0]; Value z_77888 = c[1]; 
const Value t183698 = K2_77887; needObject(t183698); Value css12_77889 = get(t183698, NM(555), SITE(116288)); Value mixc18_77890 = get(t183698, NM(556), SITE(116289)); Value L5_77891 = get(t183698, NM(207), SITE(116290)); double dark5_77892 = (0.5 * (1.0 - num(get(L5_77891, NM(576), SITE(116291))))); Value mat5_77893 = Value(function(w12660, "mat5", 1, {css12_77889, mixc18_77890, K2_77887, z_77888, L5_77891, Value(dark5_77892)}, 2));
(void)({ const Value t183699 = Value(function(w12661, "", 1, {K2_77887, mat5_77893, css12_77889, mixc18_77890, z_77888, L5_77891, Value(dark5_77892)}, 2)); set(mat5_77893, NM(575), t183699, SITE(116292)); t183699; });
return mat5_77893;
}
// function 88419
Value w12707(const Call& c) { (void)c;   const Value b_78079 = c.fn->held_()[0]; const Value u_78080 = c.fn->held_()[1];  Value q2_78081 = c[0]; Value i_78082 = c[1]; 
return add(q2_78081, Value(((num(element(b_78079, i_78082)) - num(q2_78081)) * num(u_78080))));
}
// paloverde 89724
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78630 = c[0]; 
Value m3_78631 = listed({({ const Value t185173[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2833, undefined, t185173, uint32_t(6)); }), ({ const Value t185174[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2833, undefined, t185174, uint32_t(6)); })});
{ double i_78632 = 0.0;
for (; (i_78632 < 6.0); (i_78632 = (i_78632 + 1.0))) {
{
double x_78633 = ((num(({ const Value t185176[] = {s2_78630, Value(i_78632)}; call(G.hash_268, undefined, t185176, uint32_t(2)); })) - 0.5) * 0.74); double y_78634 = ((0.5 + (0.3 * num(({ const Value t185177[] = {s2_78630, Value(i_78632), Value(2.0)}; call(G.hash_268, undefined, t185177, uint32_t(3)); })))) - (std::fabs(x_78633) * 0.3)); Value l_78635 = Value(array());
{ double e_78636 = 0.0;
for (; (e_78636 < 13.0); (e_78636 = (e_78636 + 1.0))) {
{
double a2_78637 = ({ double t185179 = (e_78636 / 13.0); (t185179 * G.TAU36_2817); }); double r4_78638 = (truthy(double(i32(e_78636) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185180 = l_78635; ({ const Value t185181[] = {listed({Value((x_78633 + ((std::cos(a2_78637) * 0.24) * r4_78638))), Value((y_78634 + ((std::sin(a2_78637) * 0.15) * r4_78638)))})}; invoke(t185180, NM(2), SITE(117232), t185181, uint32_t(1)); }); });
}
} }
(void)({ const Value t185182 = m3_78631; ({ const Value t185183[] = {l_78635}; invoke(t185182, NM(2), SITE(117233), t185183, uint32_t(1)); }); });
}
} }
return ({ const Value t185184[] = {m3_78631}; call(G.many_2831, undefined, t185184, uint32_t(1)); });
}
// mat5 91354
Value f12972(Value q2_79422, Value K2_79412, Value T6_79415) { 
return ({ const Value t187566 = K2_79412; ({ const Value t187567[] = {({ const Value t187568 = T6_79415; ({ const Value t187569[] = {q2_79422}; invoke(t187568, NM(876), SITE(118733), t187569, uint32_t(1)); }); })}; invoke(t187566, NM(555), SITE(118734), t187567, uint32_t(1)); }); });
}
// function 91452
Value w12991(const Call& c) { Globals& G = *now_; (void)c;   const Value near__79484 = c.fn->held_()[0]; const Value far_2_79485 = c.fn->held_()[1]; const Value w_79486 = c.fn->held_()[2];  Value X_79487 = c[0]; Value z_79488 = c[1]; Value base11_79489 = c[2]; Value k_79490 = c[3]; Value sd_79491 = c[4]; 
Value top3_79492 = (less(z_79488, Value(9000.0), 0) ? near__79484 : (less(z_79488, Value(20000.0), 0) ? far_2_79485 : Value((num(far_2_79485) * 1.6)))); double u_79493 = ({ double t187741 = (num(w_79486) * 0.34); (t187741 + (num(z_79488) * 0.06)); }); double a2_79494 = (1.0 - std::fabs(num(({ const Value t187742[] = {sd_79491, add(k_79490, Value(100.0)), Value((num(X_79487) / u_79493))}; call(G.noise_269, undefined, t187742, uint32_t(3)); })))); double b_79495 = (1.0 - std::fabs(num(({ const Value t187743[] = {sd_79491, add(k_79490, Value(120.0)), Value((num(X_79487) / (u_79493 * 0.36)))}; call(G.noise_269, undefined, t187743, uint32_t(3)); })))); double d_79496 = (1.0 - std::fabs(num(({ const Value t187744[] = {sd_79491, add(k_79490, Value(140.0)), Value((num(X_79487) / (u_79493 * 0.13)))}; call(G.noise_269, undefined, t187744, uint32_t(3)); })))); Value on14_79497 = ({ const Value t187745[] = {({ const Value t187746[] = {sd_79491, add(k_79490, Value(160.0)), Value((num(X_79487) / (num(w_79486) * 1.4)))}; call(G.noise_269, undefined, t187746, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t187745, uint32_t(3)); });
return add(base11_79489, Value(((num(top3_79492) * num(on14_79497)) * (((0.16 + (0.58 * Jpow(a2_79494, 3.0))) + (((0.3 * b_79495) * b_79495) * a2_79494)) + ((0.13 * d_79496) * b_79495)))));
}
// species 92364
Value w13067(const Call& c) { (void)c;     Value r4_79774 = c[0]; 
return (less(r4_79774, Value(0.7), 0) ? listed({TX(2014), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// broad 93355
Value w13105(const Call& c) { (void)c;     Value h4_79871 = c[0]; Value t188253 = c[1]; if (t188253.undef()) t188253 = Value(0.2); Value beam2_79872 = t188253; 
return Value(((less(h4_79871, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_79872), std::fabs(num(h4_79871)))));
}
// ironflower 93526
Value w13136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80035 = c[0]; Value i_80036 = c[1]; Value T6_80037 = c[2]; 
Value P15_80038 = ({ const Value t188574[] = {K2_80035, T6_80037}; call(G.kit3_2978, undefined, t188574, uint32_t(2)); }); bool k_80039 = less(({ const Value t188575 = T6_80037; ({ const Value t188576[] = {Value(1.0)}; invoke(t188575, NM(61), SITE(119280), t188576, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t188577 = P15_80038; ({ const Value t188578[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t188577, NM(476), SITE(119281), t188578, uint32_t(5)); }); });
(void)({ const Value t188579 = P15_80038; ({ const Value t188580[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t188579, NM(562), SITE(119282), t188580, uint32_t(2)); }); });
if (k_80039) {
{ double e_80040 = 0.0;
for (; (e_80040 < 7.0); (e_80040 = (e_80040 + 1.0))) {
{
double a2_80041 = ((M_PI * (e_80040 + 0.5)) / 7.0); double u_80042 = std::cos(a2_80041); double v_80043 = std::sin(a2_80041); Value q2_80044 = ({ Value t188582 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t188582, Jmod(e_80040, 3.0)); });
(void)({ const Value t188583 = P15_80038; ({ const Value t188584[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80042 * 3.4) - (v_80043 * 1.3))), Value(((13.0 + (v_80043 * 3.4)) + (u_80042 * 1.3)))}), listed({Value((u_80042 * 8.0)), Value((13.0 + (v_80043 * 7.4)))}), listed({Value(((u_80042 * 3.4) + (v_80043 * 1.3))), Value(((13.0 + (v_80043 * 3.4)) - (u_80042 * 1.3)))})}), q2_80044}; invoke(t188583, NM(562), SITE(119283), t188584, uint32_t(2)); }); });
}
} }
} else {
for (Walk t188585(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t188585.next();) { const Value t188586 = listOf(t188585.now()); Value a2_80045 = element(t188586, 0.0); Value b_80046 = element(t188586, 1.0); Value h4_80047 = element(t188586, 2.0); Value q2_80048 = element(t188586, 3.0);
{
(void)({ const Value t188587 = P15_80038; ({ const Value t188588[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80045, b_80046})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80038, NM(302), SITE(119284))))))}; invoke(t188587, NM(210), SITE(119285), t188588, uint32_t(3)); }); });
(void)({ const Value t188589 = P15_80038; ({ const Value t188590[] = {a2_80045, b_80046, h4_80047, q2_80048}; invoke(t188589, NM(349), SITE(119286), t188590, uint32_t(4)); }); });
(void)({ const Value t188591 = P15_80038; ({ const Value t188592[] = {listed({listed({a2_80045, Value((num(b_80046) - (num(h4_80047) * 0.96)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.9))), Value((num(b_80046) - (num(h4_80047) * 0.3)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.7))), add(b_80046, Value((num(h4_80047) * 0.6)))}), listed({add(a2_80045, Value((num(h4_80047) * 0.2))), add(b_80046, Value((num(h4_80047) * 0.2)))})}), Value(0.16)}; invoke(t188591, NM(215), SITE(119287), t188592, uint32_t(2)); }); });
}
}
}
(void)({ const Value t188593[] = {K2_80035, i_80036, Value((num(get(i_80036, NM(493), SITE(119288))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t188594 = G.PAINT_2988; element(t188594, Jmod(num(get(i_80036, NM(492), SITE(119289))), 7.0)); })})})}; call(G.cars2_2985, undefined, t188593, uint32_t(4)); });
(void)({ const Value t188595[] = {K2_80035, i_80036, Value((num(get(i_80036, NM(493), SITE(119290))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2984, undefined, t188595, uint32_t(4)); });
return undefined;
}
// castlepark 93890
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80277 = c[0]; Value i_80278 = c[1]; Value T6_80279 = c[2]; 
Value P15_80280 = ({ const Value t189236[] = {K2_80277, T6_80279}; call(G.kit3_2978, undefined, t189236, uint32_t(2)); }); Value W9_80281 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189237 = P15_80280; ({ const Value t189238[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80281}; invoke(t189237, NM(476), SITE(119659), t189238, uint32_t(5)); }); });
(void)({ const Value t189239 = P15_80280; ({ const Value t189240[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80278, NM(492), SITE(119660))}; invoke(t189239, NM(569), SITE(119661), t189240, uint32_t(9)); }); });
for (Walk t189241(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189241.next();) { const Value t189242 = listOf(t189241.now()); Value a2_80286 = element(t189242, 0.0); Value w_80287 = element(t189242, 1.0); Value h4_80288 = element(t189242, 2.0); Value q2_80289 = element(t189242, 3.0);
{
(void)({ const Value t189243 = P15_80280; ({ const Value t189244[] = {a2_80286, Value((-20.0)), w_80287, add(h4_80288, Value(20.0)), W9_80281}; invoke(t189243, NM(476), SITE(119662), t189244, uint32_t(5)); }); });
(void)({ const Value t189245 = P15_80280; ({ const Value t189246[] = {add(a2_80286, Value((num(w_80287) * 0.66))), Value(0.0), Value((num(w_80287) * 0.34)), h4_80288, Value(0.14)}; invoke(t189245, NM(566), SITE(119663), t189246, uint32_t(5)); }); });
(void)({ const Value t189247 = P15_80280; ({ const Value t189248[] = {add(a2_80286, Value((num(w_80287) * 0.3))), Value((num(h4_80288) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80287) * 0.4)), Value(4.0), add(get(i_80278, NM(492), SITE(119664)), a2_80286), made(SHAPE(513), {Value(1.0)})}; invoke(t189247, NM(569), SITE(119665), t189248, uint32_t(10)); }); });
(void)({ const Value t189249 = P15_80280; ({ const Value t189250[] = {Value((num(a2_80286) - 0.7)), Value((num(h4_80288) - 1.4)), add(w_80287, Value(1.4)), Value(1.6), W9_80281}; invoke(t189249, NM(476), SITE(119666), t189250, uint32_t(5)); }); });
(void)({ const Value t189251 = P15_80280; ({ const Value t189252[] = {listed({listed({Value((num(a2_80286) - 1.0)), h4_80288}), listed({add(a2_80286, Value((num(w_80287) / 2.0))), add(h4_80288, Value(17.0))}), listed({add(add(a2_80286, w_80287), Value(1.0)), h4_80288})}), q2_80289}; invoke(t189251, NM(562), SITE(119667), t189252, uint32_t(2)); }); });
(void)({ const Value t189253 = P15_80280; ({ const Value t189254[] = {listed({listed({a2_80286, Value(0.0)}), listed({a2_80286, h4_80288}), listed({add(a2_80286, w_80287), h4_80288}), listed({add(a2_80286, w_80287), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189253, NM(567), SITE(119668), t189254, uint32_t(3)); }); });
}
}
Value l_80283 = Value(array()); Value s2_80284 = Value(array());
{ double a2_80291 = (-64.0);
for (; (a2_80291 <= 64.0); (void)(a2_80291 = (a2_80291 + 2.0))) {
(void)({ const Value t189256 = l_80283; ({ const Value t189257[] = {listed({Value(a2_80291), Value(f13171(a2_80291))})}; invoke(t189256, NM(2), SITE(119669), t189257, uint32_t(1)); }); });
} }
{ double a2_80292 = (-64.0);
for (; (a2_80292 <= 64.0); (void)(a2_80292 = (a2_80292 + 6.0))) {
(void)({ const Value t189259 = s2_80284; ({ const Value t189260[] = {listed({listed({Value(a2_80292), Value((-10.0))}), listed({Value(a2_80292), Value(f13171(a2_80292))})})}; invoke(t189259, NM(2), SITE(119670), t189260, uint32_t(1)); }); });
} }
(void)({ const Value t189261 = P15_80280; ({ const Value t189262[] = {s2_80284, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189261, NM(210), SITE(119671), t189262, uint32_t(3)); }); });
(void)({ const Value t189263 = P15_80280; ({ const Value t189264[] = {listed({l_80283}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80280, NM(302), SITE(119672))))))}; invoke(t189263, NM(210), SITE(119673), t189264, uint32_t(3)); }); });
Value X_80285 = ({ const Value t189265[] = {K2_80277, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1163, undefined, t189265, uint32_t(5)); });
{ double e_80293 = 0.0;
for (; (e_80293 < 5.0); (e_80293 = (e_80293 + 1.0))) {
{
double a2_80294 = (num(X_80285) - (e_80293 * 2.6));
if ((std::fabs(a2_80294) < 63.0)) {
(void)({ const Value t189267 = P15_80280; ({ const Value t189268[] = {Value(a2_80294), Value((f13171(a2_80294) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189267, NM(476), SITE(119674), t189268, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// school 93952
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80313 = c[0]; Value i_80314 = c[1]; Value T6_80315 = c[2]; 
Value P15_80316 = ({ const Value t189332[] = {K2_80313, T6_80315}; call(G.kit3_2978, undefined, t189332, uint32_t(2)); }); Value W9_80317 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t189333 = P15_80316; ({ const Value t189334[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80317}; invoke(t189333, NM(476), SITE(119722), t189334, uint32_t(5)); }); });
(void)({ const Value t189335 = P15_80316; ({ const Value t189336[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80314, NM(492), SITE(119723))}; invoke(t189335, NM(569), SITE(119724), t189336, uint32_t(9)); }); });
(void)({ const Value t189337 = P15_80316; ({ const Value t189338[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t189337, NM(476), SITE(119725), t189338, uint32_t(5)); }); });
(void)({ const Value t189339 = P15_80316; ({ const Value t189340[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t189339, NM(39), SITE(119726), t189340, uint32_t(5)); }); });
(void)({ const Value t189341 = P15_80316; ({ const Value t189342[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t189341, NM(210), SITE(119727), t189342, uint32_t(3)); }); });
(void)({ const Value t189343 = P15_80316; ({ const Value t189344[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80313, NM(502), SITE(119728))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t189343, NM(562), SITE(119729), t189344, uint32_t(2)); }); });
(void)({ const Value t189345 = P15_80316; ({ const Value t189346[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t189347 = K2_80313; ({ const Value t189348[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t189347, NM(584), SITE(119730), t189348, uint32_t(2)); }); })}; invoke(t189345, NM(562), SITE(119731), t189346, uint32_t(2)); }); });
(void)({ const Value t189349 = P15_80316; ({ const Value t189350[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t189349, NM(210), SITE(119732), t189350, uint32_t(3)); }); });
for (Walk t189351(listed({Value(9.0), Value(53.0)})); t189351.next();) { Value a2_80318 = t189351.now();
{
(void)({ const Value t189352 = P15_80316; ({ const Value t189353[] = {listed({listed({listed({a2_80318, Value(0.0)}), listed({a2_80318, Value(21.0)})})}), get(P15_80316, NM(190), SITE(119733)), Value(1.3)}; invoke(t189352, NM(210), SITE(119734), t189353, uint32_t(3)); }); });
(void)({ const Value t189354 = P15_80316; ({ const Value t189355[] = {Value((num(a2_80318) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t189354, NM(476), SITE(119735), t189355, uint32_t(5)); }); });
{ double e_80319 = 0.0;
for (; (e_80319 < 4.0); (e_80319 = (e_80319 + 1.0))) {
(void)({ const Value t189357 = P15_80316; ({ const Value t189358[] = {Value(({ double t189359 = (num(a2_80318) - 1.5); (t189359 + e_80319); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t189357, NM(133), SITE(119736), t189358, uint32_t(6)); }); });
} }
(void)({ const Value t189360 = P15_80316; ({ const Value t189361[] = {a2_80318, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t189360, NM(572), SITE(119737), t189361, uint32_t(6)); }); });
}
}
(void)({ const Value t189362 = P15_80316; ({ const Value t189363[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t189362, NM(476), SITE(119738), t189363, uint32_t(5)); }); });
(void)({ const Value t189364 = P15_80316; ({ const Value t189365[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t189364, NM(476), SITE(119739), t189365, uint32_t(5)); }); });
(void)({ const Value t189366 = P15_80316; ({ const Value t189367[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t189366, NM(39), SITE(119740), t189367, uint32_t(5)); }); });
(void)({ const Value t189368 = K2_80313; ({ const Value t189369[] = {made(SHAPE(520), {TX(12856), Value((num(get(i_80314, NM(103), SITE(119741))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80314, NM(493), SITE(119742))) - 1.0)), Value(function(w13175, "", 1, {K2_80313, i_80314}, 2))}; invoke(t189368, NM(1596), SITE(119743), t189369, uint32_t(3)); }); });
(void)({ const Value t189370[] = {K2_80313, i_80314, Value((num(get(i_80314, NM(493), SITE(119744))) - 1.0)), listed({listed({Value((num(get(P15_80316, NM(370), SITE(119745))) * 24.0)), made(SHAPE(1951), {Value(1.0), Value(1.0), Value((num(get(K2_80313, NM(502), SITE(119746))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80316, NM(370), SITE(119747))) * 31.0)), made(SHAPE(1951), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80313, NM(502), SITE(119748))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1952), {Value(1.0), TX(511), Value(0.84)})})})}; call(G.people3_2984, undefined, t189370, uint32_t(4)); });
return undefined;
}
// wob 94535
double f13226(double q2_80640, Value s2_80621, Box* e_80630) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t190343[] = {s2_80621, e_80630->v, Value(q2_80640)}; call(G.hash_268, undefined, t190343, uint32_t(3)); })) - 0.5));
}
// function 94710
Value w13242(const Call& c) { Globals& G = *now_; (void)c;   const double a2_80753 = num(c.fn->held_()[0]); const double W9_80743 = num(c.fn->held_()[1]);  Value q2_80756 = c[0]; 
return listed({listed({Value((a2_80753 + ((num(q2_80756) * W9_80743) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_80756)) / 6.0)))))}), listed({Value((a2_80753 + (W9_80743 * num(({ const Value t190676[] = {Value((num(q2_80756) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_264, undefined, t190676, uint32_t(3)); }))))), Value(3.0)})});
}
// bale 94724
Value f13244(double a2_80766, double b_80767, double w_80768, double H7_80769, Value P15_80763) { 
(void)({ const Value t190699 = P15_80763; ({ const Value t190700[] = {Value(a2_80766), Value(b_80767), Value(w_80768), Value(H7_80769), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t190699, NM(476), SITE(120541), t190700, uint32_t(5)); }); });
Value l_80770 = Value(array());
{ double y_80771 = (b_80767 + 1.2);
for (; (y_80771 < (b_80767 + H7_80769)); (void)(y_80771 = (y_80771 + 1.2))) {
(void)({ const Value t190702 = l_80770; ({ const Value t190703[] = {listed({listed({Value(a2_80766), Value(y_80771)}), listed({Value((a2_80766 + w_80768)), Value(y_80771)})})}; invoke(t190702, NM(2), SITE(120542), t190703, uint32_t(1)); }); });
} }
{ double x_80772 = (a2_80766 + 2.4);
for (; (x_80772 < (a2_80766 + w_80768)); (void)(x_80772 = (x_80772 + 2.4))) {
(void)({ const Value t190705 = l_80770; ({ const Value t190706[] = {listed({listed({Value(x_80772), Value(b_80767)}), listed({Value(x_80772), Value((b_80767 + H7_80769))})})}; invoke(t190705, NM(2), SITE(120543), t190706, uint32_t(1)); }); });
} }
(void)({ const Value t190707 = P15_80763; ({ const Value t190708[] = {l_80770, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t190707, NM(210), SITE(120544), t190708, uint32_t(3)); }); });
return undefined;
}
// walkers 94978
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80965 = c[0]; Value q2_80966 = c[1]; Value n3_80967 = c[2]; Value wide4_80968 = c[3]; Value t191143 = c[4]; if (t191143.undef()) t191143 = Value(object()); Value o_80969 = t191143; 
{ Box* e_80970 = box(Value(0.0));
for (bool t191144 = false;; t191144 = true) { if (t191144) { e_80970 = box(e_80970->v); (e_80970->v = Value((num(e_80970->v) + 1.0)));
 } if (!less(e_80970->v, n3_80967, 0)) break;
(void)({ const Value t191145 = K2_80965; ({ const Value t191146[] = {({ Obj* t191147 = object(3); copyInto(t191147, q2_80966); t191147->put(NM(103), ({ Value t191149 = get(q2_80966, NM(103), SITE(120854)); add(t191149, Value((({ Value t191148 = e_80970->v; (num(t191148) - ((num(n3_80967) - 1.0) / 2.0)); }) * num(wide4_80968)))); })); t191147->put(NM(61), Value(function(w13284, "r", 1, {q2_80966, Value(reinterpret_cast<uint64_t>(e_80970), 0)}, 2))); Value{t191147}; }), Value((6.0 + (9.0 * num(({ const Value t191150[] = {get(q2_80966, NM(495), SITE(120855)), e_80970->v, Value(3.0)}; call(G.hash_268, undefined, t191150, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191151[] = {get(q2_80966, NM(495), SITE(120856)), e_80970->v, Value(4.0)}; call(G.hash_268, undefined, t191151, uint32_t(3)); }))))), ({ Obj* t191152 = object(2); copyInto(t191152, ({ const Value t191153 = K2_80965; ({ const Value t191154[] = {({ double t191155 = (num(get(q2_80966, NM(495), SITE(120857))) * 5.0); add(Value(t191155), e_80970->v); })}; invoke(t191153, NM(631), SITE(120858), t191154, uint32_t(1)); }); })); copyInto(t191152, o_80969); Value{t191152}; }), (truthy(({ const bool t191156 = equal(e_80970->v, Value(0.0)); !t191156 ? Value(t191156) : get(o_80969, NM(2312), SITE(120859)); })) ? TX(966) : Value(0.0)), (less(({ const Value t191160[] = {get(q2_80966, NM(495), SITE(120862)), e_80970->v, Value(5.0)}; call(G.hash_268, undefined, t191160, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191157 = K2_80965; ({ const Value t191158[] = {add(({ double t191159 = (num(get(q2_80966, NM(495), SITE(120860))) * 5.0); add(Value(t191159), e_80970->v); }), Value(30.0))}; invoke(t191157, NM(631), SITE(120861), t191158, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191145, NM(1598), SITE(120863), t191146, uint32_t(6)); }); });
} }
return undefined;
}
// function 95176
Value w13306(const Call& c) { (void)c;   const Value K2_81074 = c.fn->held_()[0]; const Value q2_81075 = c.fn->held_()[1];  Value X_81081 = c[0]; 
return ({ const Value t191441 = get(K2_81074, NM(104), SITE(121057)); ({ const Value t191442[] = {X_81081, get(q2_81075, NM(493), SITE(121058))}; invoke(t191441, NM(81), SITE(121059), t191442, uint32_t(2)); }); });
}
// oldwreck 95533
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81284 = c[0]; Value q2_81285 = c[1]; Value T6_81286 = c[2]; 
if (!truthy(({ const Value t191952[] = {K2_81284, q2_81285}; call(G.byWater_2999, undefined, t191952, uint32_t(2)); }))) {
return undefined;
}
Value P15_81287 = f477(K2_81284, T6_81286, undefined);
(void)({ const Value t191953 = P15_81287; ({ const Value t191954[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t191953, NM(562), SITE(121363), t191954, uint32_t(2)); }); });
(void)({ const Value t191955 = P15_81287; ({ const Value t191956[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t191955, NM(562), SITE(121364), t191956, uint32_t(2)); }); });
(void)({ const Value t191957 = P15_81287; ({ const Value t191958[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t191957, NM(562), SITE(121365), t191958, uint32_t(3)); }); });
(void)({ const Value t191959 = P15_81287; ({ const Value t191960[] = {({ const Value t191961 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t191962[] = {Value(function(w13342, "", 1, {}, 2))}; invoke(t191961, NM(16), SITE(121366), t191962, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t191959, NM(210), SITE(121367), t191960, uint32_t(3)); }); });
(void)({ const Value t191963 = P15_81287; ({ const Value t191964[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t191963, NM(562), SITE(121368), t191964, uint32_t(3)); }); });
if (truthy(({ const Value t191968 = ({ const Value t191965[] = {K2_81284}; call(G.out5_3001, undefined, t191965, uint32_t(1)); }); !truthy(t191968) ? t191968 : Value(less(({ const Value t191966 = T6_81286; ({ const Value t191967[] = {Value(1.0)}; invoke(t191966, NM(61), SITE(121369), t191967, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t191969[] = {K2_81284, q2_81285, Value((-6.4)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191969, uint32_t(4)); });
}
return undefined;
}
// function 95918
Value w13389(const Call& c) { (void)c;   const double w_81541 = num(c.fn->held_()[0]);  Value e_81542 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81541 + (num(e_81542) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81541 + (num(e_81542) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81541 + (num(e_81542) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81541 + (num(e_81542) * 1.05))))))})});
}
// blackpyramid 96166
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81731 = c[0]; Value i_81732 = c[1]; Value T6_81733 = c[2]; 
Value P15_81734 = ({ const Value t192984[] = {K2_81731, T6_81733}; call(G.kit4_3020, undefined, t192984, uint32_t(2)); }); double H7_81735 = 107.0; double W9_81736 = 98.0; Value c2_81737 = get(K2_81731, NM(186), SITE(122019)); Value d_81738 = get(get(K2_81731, NM(207), SITE(122020)), NM(65), SITE(122021)); Value L5_81739 = get(K2_81731, NM(207), SITE(122022)); double sun_81740 = ({ Value t192986 = ({ const Value t192985[] = {K2_81731}; call(G.sunSide_1153, undefined, t192985, uint32_t(1)); }); (num(t192986) * num(get(P15_81734, NM(370), SITE(122023)))); });
if (less(d_81738, Value(0.1), 1)) {
{
Value g_81743 = ({ const Value t192987 = c2_81737; ({ const Value t192988[] = {Value(0.0), ({ const Value t192989 = P15_81734; ({ const Value t192990[] = {Value(H7_81735)}; invoke(t192989, NM(560), SITE(122024), t192990, uint32_t(1)); }); }), Value(0.0), ({ const Value t192991 = P15_81734; ({ const Value t192992[] = {Value((H7_81735 + 420.0))}; invoke(t192991, NM(560), SITE(122025), t192992, uint32_t(1)); }); })}; invoke(t192987, NM(301), SITE(122026), t192988, uint32_t(4)); }); });
(void)({ const Value t192993 = g_81743; ({ const Value t192994[] = {Value(0.0), ({ const Value t192995 = K2_81731; ({ const Value t192996[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_81738)))}; invoke(t192995, NM(555), SITE(122027), t192996, uint32_t(2)); }); })}; invoke(t192993, NM(45), SITE(122028), t192994, uint32_t(2)); }); });
(void)({ const Value t192997 = g_81743; ({ const Value t192998[] = {Value(0.35), ({ const Value t192999 = K2_81731; ({ const Value t193000[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_81738)))}; invoke(t192999, NM(555), SITE(122029), t193000, uint32_t(2)); }); })}; invoke(t192997, NM(45), SITE(122030), t192998, uint32_t(2)); }); });
(void)({ const Value t193001 = g_81743; ({ const Value t193002[] = {Value(1.0), ({ const Value t193003 = K2_81731; ({ const Value t193004[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193003, NM(555), SITE(122031), t193004, uint32_t(2)); }); })}; invoke(t193001, NM(45), SITE(122032), t193002, uint32_t(2)); }); });
for (Walk t193005(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193005.next();) { const Value t193006 = listOf(t193005.now()); Value w0_81744 = element(t193006, 0.0); Value w1_81745 = element(t193006, 1.0);
{
(void)({ const Value t193007 = P15_81734; ({ const Value t193008[] = {listed({listed({Value((-num(w0_81744))), Value((H7_81735 - 1.0))}), listed({Value((-num(w1_81745))), Value((H7_81735 + 420.0))}), listed({w1_81745, Value((H7_81735 + 420.0))}), listed({w0_81744, Value((H7_81735 - 1.0))})})}; invoke(t193007, NM(314), SITE(122033), t193008, uint32_t(1)); }); });
(void)({ const Value t193009 = g_81743; set(c2_81737, NM(27), t193009, SITE(122034)); t193009; });
(void)({ const double t193010 = (less(w0_81744, Value(1.0), 1) ? 0.4 : 1.0); set(c2_81737, NM(30), Value(t193010), SITE(122035)); t193010; });
(void)({ const Value t193011 = c2_81737; invoke(t193011, NM(204), SITE(122036), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193012 = 1.0; set(c2_81737, NM(30), Value(t193012), SITE(122037)); t193012; });
}
}
(void)({ const Value t193013 = P15_81734; ({ const Value t193014[] = {listed({listed({Value((-W9_81736)), Value((-30.0))}), listed({Value((-W9_81736)), Value(0.0)}), listed({Value(0.0), Value(H7_81735)}), listed({Value(W9_81736), Value(0.0)}), listed({Value(W9_81736), Value((-30.0))})}), ({ const Value t193015 = K2_81731; ({ const Value t193016[] = {({ const Value t193017 = K2_81731; ({ const Value t193018[] = {({ const Value t193019 = K2_81731; ({ const Value t193020[] = {get(i_81732, NM(493), SITE(122038)), ({ const Value t193021 = L5_81739; ({ const Value t193022[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193021, NM(193), SITE(122039), t193022, uint32_t(1)); }); })}; invoke(t193019, NM(372), SITE(122040), t193020, uint32_t(2)); }); }), get(L5_81739, NM(579), SITE(122041)), Value(0.16)}; invoke(t193017, NM(556), SITE(122042), t193018, uint32_t(3)); }); })}; invoke(t193015, NM(555), SITE(122043), t193016, uint32_t(1)); }); })}; invoke(t193013, NM(562), SITE(122044), t193014, uint32_t(2)); }); });
(void)({ const Value t193023[] = {Value(sun_81740), Value(function(w13427, "", 2, {P15_81734, Value(H7_81735), Value(W9_81736), K2_81731, L5_81739, c2_81737}, 2))}; call(G.halves_1154, undefined, t193023, uint32_t(2)); });
Value l_81741 = Value(array());
{ double y_81748 = 5.0;
for (; (y_81748 < (H7_81735 - 4.0)); (void)(y_81748 = (y_81748 + 7.0))) {
(void)({ const Value t193025 = l_81741; ({ const Value t193026[] = {listed({listed({Value(((-W9_81736) * (1.0 - (y_81748 / H7_81735)))), Value(y_81748)}), listed({Value((W9_81736 * (1.0 - (y_81748 / H7_81735)))), Value(y_81748)})})}; invoke(t193025, NM(2), SITE(122045), t193026, uint32_t(1)); }); });
} }
{ double e_81749 = (-5.0);
for (; (e_81749 <= 5.0); (e_81749 = (e_81749 + 1.0))) {
(void)({ const Value t193028 = l_81741; ({ const Value t193029[] = {listed({listed({Value(((e_81749 * W9_81736) / 5.5)), Value(0.0)}), listed({Value((((e_81749 * W9_81736) / 5.5) * 0.12)), Value((H7_81735 * 0.88))})})}; invoke(t193028, NM(2), SITE(122046), t193029, uint32_t(1)); }); });
} }
(void)({ const Value t193030 = P15_81734; ({ const Value t193031[] = {l_81741, ({ const Value t193032 = K2_81731; ({ const Value t193033[] = {({ const Value t193034 = K2_81731; ({ const Value t193035[] = {get(L5_81739, NM(579), SITE(122047)), G.BLACK3_1158, Value(0.3)}; invoke(t193034, NM(556), SITE(122048), t193035, uint32_t(3)); }); }), Value(0.3)}; invoke(t193032, NM(555), SITE(122049), t193033, uint32_t(2)); }); }), Value(0.7)}; invoke(t193030, NM(210), SITE(122050), t193031, uint32_t(3)); }); });
if (less(d_81738, Value(0.02), 1)) {
{
{ double f3_81751 = 0.0;
for (; (f3_81751 < 13.0); (f3_81751 = (f3_81751 + 1.0))) {
{
double y_81752 = (5.0 + (f3_81751 * 7.0)); double w_81753 = ((W9_81736 * (1.0 - (y_81752 / H7_81735))) - 4.0); double n3_81754 = std::floor((w_81753 / 5.0));
{ double e_81755 = (-n3_81754);
for (; (e_81755 <= n3_81754); (e_81755 = (e_81755 + 1.0))) {
{
Value h4_81756 = ({ const Value t193038[] = {get(i_81732, NM(492), SITE(122051)), Value(f3_81751), Value(e_81755)}; call(G.hash_268, undefined, t193038, uint32_t(3)); });
if (less(h4_81756, Value(0.3), 0)) {
(void)({ const Value t193039 = P15_81734; ({ const Value t193040[] = {Value(((e_81755 * 5.0) + 1.2)), Value((y_81752 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_81734, NM(302), SITE(122052)))))), G.WARM4_1157, Value(0.75), ({ const Value t193041[] = {Value(f3_81751), Value(e_81755)}; call(G.hash_268, undefined, t193041, uint32_t(2)); })}; invoke(t193039, NM(133), SITE(122053), t193040, uint32_t(6)); }); });
}
}
} }
}
} }
double u_81750 = Jmod((num(get(K2_81731, NM(502), SITE(122054))) * 0.35), 1.0);
for (Walk t193042(listed({Value((-1.0)), Value(1.0)})); t193042.next();) { Value s2_81757 = t193042.now();
{
(void)({ const Value t193043[] = {K2_81731, P15_81734, listed({listed({listed({Value((num(s2_81757) * W9_81736)), Value(0.0)}), listed({Value(0.0), Value(H7_81735)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2827, undefined, t193043, uint32_t(5)); });
{ double e_81758 = 0.0;
for (; (e_81758 < 9.0); (e_81758 = (e_81758 + 1.0))) {
{
double v_81759 = ((e_81758 + u_81750) / 9.0);
(void)({ const Value t193045 = P15_81734; ({ const Value t193046[] = {Value(((num(s2_81757) * W9_81736) * (1.0 - v_81759))), Value((H7_81735 * v_81759)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193045, NM(133), SITE(122055), t193046, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193047 = P15_81734; ({ const Value t193048[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193047, NM(562), SITE(122056), t193048, uint32_t(2)); }); });
(void)({ const Value t193049 = P15_81734; ({ const Value t193050[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193049, NM(215), SITE(122057), t193050, uint32_t(2)); }); });
{ double e_81760 = 0.0;
for (; (e_81760 < 7.0); (e_81760 = (e_81760 + 1.0))) {
(void)({ const Value t193052 = P15_81734; ({ const Value t193053[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_81760 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_81760 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193052, NM(210), SITE(122058), t193053, uint32_t(3)); }); });
} }
(void)({ const Value t193054[] = {K2_81731, P15_81734, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3025, undefined, t193054, uint32_t(5)); });
Value S44_81742 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193055 = P15_81734; ({ const Value t193056[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_81742}; invoke(t193055, NM(562), SITE(122059), t193056, uint32_t(2)); }); });
(void)({ const Value t193057 = P15_81734; ({ const Value t193058[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_81742}; invoke(t193057, NM(562), SITE(122060), t193058, uint32_t(2)); }); });
(void)({ const Value t193059 = P15_81734; ({ const Value t193060[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193059, NM(562), SITE(122061), t193060, uint32_t(2)); }); });
(void)({ const Value t193061 = P15_81734; ({ const Value t193062[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_81742}; invoke(t193061, NM(562), SITE(122062), t193062, uint32_t(2)); }); });
(void)({ const Value t193063 = P15_81734; ({ const Value t193064[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193063, NM(210), SITE(122063), t193064, uint32_t(3)); }); });
{ double e_81761 = 0.0;
for (; (e_81761 < 4.0); (e_81761 = (e_81761 + 1.0))) {
(void)({ const Value t193066 = P15_81734; ({ const Value t193067[] = {listed({listed({listed({Value((29.0 + e_81761)), Value((28.0 - (e_81761 * 2.4)))}), listed({Value((31.4 + (e_81761 * 0.6))), Value((17.0 + e_81761))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193066, NM(210), SITE(122064), t193067, uint32_t(3)); }); });
} }
(void)({ const Value t193068 = P15_81734; ({ const Value t193069[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193068, NM(215), SITE(122065), t193069, uint32_t(2)); }); });
(void)({ const Value t193070[] = {K2_81731, P15_81734, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193070, uint32_t(5)); });
(void)({ const Value t193071 = P15_81734; ({ const Value t193072[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193071, NM(476), SITE(122066), t193072, uint32_t(5)); }); });
(void)({ const Value t193073 = P15_81734; ({ const Value t193074[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_81732, NM(492), SITE(122067)), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193073, NM(569), SITE(122068), t193074, uint32_t(10)); }); });
for (Walk t193075(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193075.next();) { Value a2_81762 = t193075.now();
(void)({ const Value t193076[] = {P15_81734, a2_81762, Value(0.0), Value((12.0 + double(i32(num(a2_81762)) & i32(3.0)))), Value(double(i32(num(a2_81762)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193076, uint32_t(5)); });
}
return undefined;
}
// rimpoint 96596
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81976 = c[0]; Value i_81977 = c[1]; Value T6_81978 = c[2]; 
Value P15_81979 = ({ const Value t193774[] = {K2_81976, ({ const Value t193775[] = {K2_81976, i_81977, T6_81978}; call(G.atRoad_3022, undefined, t193775, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193774, uint32_t(2)); });
for (Walk t193776(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t193776.next();) { const Value t193777 = listOf(t193776.now()); Value a2_81980 = element(t193777, 0.0); Value h4_81981 = element(t193777, 1.0); Value n3_81982 = element(t193777, 2.0);
(void)({ const Value t193778 = P15_81979; ({ const Value t193779[] = {a2_81980, Value((-0.2)), h4_81981, TX(541), n3_81982}; invoke(t193778, NM(574), SITE(122471), t193779, uint32_t(5)); }); });
}
(void)({ const Value t193780 = P15_81979; ({ const Value t193781[] = {({ Arr* t193782 = array(5); t193782->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t193782->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t193782->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t193782->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t193782, ({ const Value t193783 = global(NM(122), SITE(122472)); ({ const Value t193784[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13456, "", 2, {}, 2))}; invoke(t193783, NM(123), SITE(122473), t193784, uint32_t(2)); }); })); Value{t193782}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_81979, NM(302), SITE(122474))))))}; invoke(t193780, NM(210), SITE(122475), t193781, uint32_t(3)); }); });
(void)({ const Value t193785 = P15_81979; ({ const Value t193786[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t193785, NM(210), SITE(122476), t193786, uint32_t(3)); }); });
(void)({ const Value t193787 = P15_81979; ({ const Value t193788[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t193787, NM(562), SITE(122477), t193788, uint32_t(2)); }); });
(void)({ const Value t193789 = P15_81979; ({ const Value t193790[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t193789, NM(562), SITE(122478), t193790, uint32_t(2)); }); });
(void)({ const Value t193791 = P15_81979; ({ const Value t193792[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_81979, NM(190), SITE(122479)), Value(1.2)}; invoke(t193791, NM(210), SITE(122480), t193792, uint32_t(3)); }); });
(void)({ const Value t193793[] = {K2_81976, i_81977, Value((num(get(i_81977, NM(493), SITE(122481))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-2.4)), made(SHAPE(1579), {Value(1.0), TX(500)})}), listed({Value(0.6), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(4.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}), listed({Value(7.4), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1949), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3023, undefined, t193793, uint32_t(4)); });
return undefined;
}
// floor5 97696
Value w13562(const Call& c) { (void)c;     Value K2_82440 = c[0]; Value X_82441 = c[1]; Value z_82442 = c[2]; 
return ({ Value t194498 = ({ const Value t194492 = K2_82440; ({ const Value t194493[] = {(less(z_82442, Value(52.0), 0) ? ({ const Value t194494 = get(K2_82440, NM(500), SITE(122797)); ({ const Value t194495[] = {X_82441}; invoke(t194494, NM(42), SITE(122798), t194495, uint32_t(1)); }); }) : ({ const Value t194496 = get(K2_82440, NM(104), SITE(122799)); ({ const Value t194497[] = {X_82441, z_82442}; invoke(t194496, NM(81), SITE(122800), t194497, uint32_t(2)); }); })), z_82442}; invoke(t194492, NM(593), SITE(122801), t194493, uint32_t(2)); }); }); add(t194498, Value((less(z_82442, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// tea 99054
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83337 = c[0]; Value i_83338 = c[1]; Value T6_83339 = c[2]; 
const Value t196920 = K2_83337; needObject(t196920); Value c2_83340 = get(t196920, NM(186), SITE(124400)); Value PX_83341 = get(t196920, NM(592), SITE(124401)); Value PY_83342 = get(t196920, NM(593), SITE(124402)); Value L5_83343 = get(t196920, NM(207), SITE(124403)); Value m3_83344 = get(T6_83339, NM(302), SITE(124404)); double W9_83345 = 70.0; Value y02_83346 = ({ const Value t196921 = get(K2_83337, NM(104), SITE(124405)); ({ const Value t196922[] = {get(i_83338, NM(103), SITE(124406)), get(i_83338, NM(493), SITE(124407))}; invoke(t196921, NM(81), SITE(124408), t196922, uint32_t(2)); }); });
if (!truthy(({ const Value t196923[] = {K2_83337, i_83338, Value((-90.0)), Value(90.0)}; call(G.wide2_3118, undefined, t196923, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196924 = c2_83340; invoke(t196924, NM(119), SITE(124409), nullptr, uint32_t(0)); });
{ double e_83347 = 0.0;
for (; (e_83347 <= 24.0); (e_83347 = (e_83347 + 1.0))) {
{
double a2_83348 = (((e_83347 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196926 = c2_83340; const Value t196927 = element(t196926, (truthy(e_83347) ? TX(257) : TX(258))); ({ const Value t196928[] = {({ Value t196929 = get(T6_83339, NM(477), SITE(124410)); add(t196929, Value(((a2_83348 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196933 = ({ const Value t196930[] = {({ const Value t196931 = get(K2_83337, NM(104), SITE(124411)); ({ const Value t196932[] = {add(get(i_83338, NM(103), SITE(124412)), Value((a2_83348 * W9_83345))), get(i_83338, NM(493), SITE(124413))}; invoke(t196931, NM(81), SITE(124414), t196932, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124415))}; call(PY_83342, undefined, t196930, uint32_t(2)); }); (num(t196933) - ((13.0 * (1.0 - (a2_83348 * a2_83348))) * num(m3_83344))); }))}; call(t196927, t196926, t196928, uint32_t(2)); }); });
}
} }
{ double e_83349 = 24.0;
for (; (e_83349 >= 0.0); (e_83349 = (e_83349 - 1.0))) {
{
double a2_83350 = (((e_83349 / 24.0) * 2.0) - 1.0);
(void)({ const Value t196935 = c2_83340; ({ const Value t196936[] = {({ Value t196937 = get(T6_83339, NM(477), SITE(124416)); add(t196937, Value(((a2_83350 * W9_83345) * num(m3_83344)))); }), ({ Value t196941 = ({ const Value t196938[] = {({ const Value t196939 = get(K2_83337, NM(104), SITE(124417)); ({ const Value t196940[] = {add(get(i_83338, NM(103), SITE(124418)), Value((a2_83350 * W9_83345))), get(i_83338, NM(493), SITE(124419))}; invoke(t196939, NM(81), SITE(124420), t196940, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124421))}; call(PY_83342, undefined, t196938, uint32_t(2)); }); add(t196941, Value((3.0 * num(m3_83344)))); })}; invoke(t196935, NM(276), SITE(124422), t196936, uint32_t(2)); }); });
}
} }
(void)({ const Value t196942 = c2_83340; invoke(t196942, NM(277), SITE(124423), nullptr, uint32_t(0)); });
(void)({ const Value t196945 = ({ const Value t196943 = T6_83339; ({ const Value t196944[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t196943, NM(559), SITE(124424), t196944, uint32_t(1)); }); }); set(c2_83340, NM(27), t196945, SITE(124425)); t196945; });
(void)({ const Value t196946 = c2_83340; invoke(t196946, NM(204), SITE(124426), nullptr, uint32_t(0)); });
(void)({ const Value t196947 = c2_83340; invoke(t196947, NM(35), SITE(124427), nullptr, uint32_t(0)); });
(void)({ const Value t196948 = c2_83340; invoke(t196948, NM(121), SITE(124428), nullptr, uint32_t(0)); });
(void)({ const Value t196951 = ({ const Value t196949 = K2_83337; ({ const Value t196950[] = {G.BLACK10_3087, Value(0.22)}; invoke(t196949, NM(555), SITE(124429), t196950, uint32_t(2)); }); }); set(c2_83340, NM(289), t196951, SITE(124430)); t196951; });
(void)({ const double t196952 = Jmax(0.7, (0.5 * num(m3_83344))); set(c2_83340, NM(290), Value(t196952), SITE(124431)); t196952; });
(void)({ const Value t196953 = c2_83340; invoke(t196953, NM(119), SITE(124432), nullptr, uint32_t(0)); });
{ double r4_83351 = 0.0;
for (; (r4_83351 < 9.0); (r4_83351 = (r4_83351 + 1.0))) {
{ double e_83352 = 0.0;
for (; (e_83352 <= 24.0); (e_83352 = (e_83352 + 1.0))) {
{
double a2_83353 = (((e_83352 / 24.0) * 2.0) - 1.0); double h4_83354 = (((13.0 * (1.0 - (a2_83353 * a2_83353))) * (1.0 - (r4_83351 / 9.0))) - 1.0);
(void)({ const Value t196956 = c2_83340; const Value t196957 = element(t196956, (truthy(e_83352) ? TX(257) : TX(258))); ({ const Value t196958[] = {({ Value t196959 = get(T6_83339, NM(477), SITE(124433)); add(t196959, Value(((a2_83353 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196963 = ({ const Value t196960[] = {({ const Value t196961 = get(K2_83337, NM(104), SITE(124434)); ({ const Value t196962[] = {add(get(i_83338, NM(103), SITE(124435)), Value((a2_83353 * W9_83345))), get(i_83338, NM(493), SITE(124436))}; invoke(t196961, NM(81), SITE(124437), t196962, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124438))}; call(PY_83342, undefined, t196960, uint32_t(2)); }); (num(t196963) - (h4_83354 * num(m3_83344))); }))}; call(t196957, t196956, t196958, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t196964 = c2_83340; invoke(t196964, NM(291), SITE(124439), nullptr, uint32_t(0)); });
(void)({ const Value t196965 = c2_83340; invoke(t196965, NM(40), SITE(124440), nullptr, uint32_t(0)); });
(void)({ listed({L5_83343, y02_83346}); undefined; });
(void)({ const Value t196966[] = {K2_83337, ({ const Value t196967[] = {K2_83337, get(i_83338, NM(492), SITE(124441)), Value(0.8)}; call(G.day10_3080, undefined, t196967, uint32_t(3)); }), Value(function(w13741, "", 0, {K2_83337, T6_83339, Value(W9_83345), m3_83344, PY_83342, i_83338}, 2))}; call(G.show_3082, undefined, t196966, uint32_t(3)); });
return undefined;
}
// function 99777
Value w13777(const Call& c) { (void)c;   const double y_83567 = num(c.fn->held_()[0]);  Value a2_83581 = c[0]; 
return listed({listed({Value((num(a2_83581) * 0.62)), Value((y_83567 + 2.7))}), listed({Value((num(a2_83581) * 1.08)), Value(y_83567)})});
}
// function 100517
Value w13879(const Call& c) { (void)c;   const Value K2_83905 = c.fn->held_()[0];  Value q2_83906 = c[0]; 
return ({ const Value t198693 = K2_83905; ({ const Value t198694[] = {({ const Value t198695 = K2_83905; ({ const Value t198696[] = {({ const Value t198697 = get(K2_83905, NM(207), SITE(125488)); ({ const Value t198698[] = {q2_83906}; invoke(t198697, NM(193), SITE(125489), t198698, uint32_t(1)); }); }), get(get(K2_83905, NM(207), SITE(125490)), NM(104), SITE(125491)), Value(0.14)}; invoke(t198695, NM(556), SITE(125492), t198696, uint32_t(3)); }); })}; invoke(t198693, NM(555), SITE(125493), t198694, uint32_t(1)); }); });
}
// karaoke 102198
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84747 = c[0]; Value i_84748 = c[1]; Value T6_84749 = c[2]; 
const Value t200723 = T6_84749; needObject(t200723); Value r4_84750 = get(t200723, NM(61), SITE(126672)); Value P15_84751 = ({ const Value t200724[] = {K2_84747, i_84748, T6_84749, Value(12.0)}; call(G.street2_3232, undefined, t200724, uint32_t(4)); }); Value mat5_84752 = ({ const Value t200725[] = {K2_84747}; call(G.near6_3171, undefined, t200725, uint32_t(1)); }); const Value t200726 = K2_84747; needObject(t200726); Value c2_84753 = get(t200726, NM(186), SITE(126673)); Value L5_84754 = get(t200726, NM(207), SITE(126674)); double a0_84755 = (num(get(K2_84747, NM(502), SITE(126675))) * 1.4);
(void)({ const double t200727 = 0.9; set(c2_84753, NM(290), Value(t200727), SITE(126676)); t200727; });
(void)({ const Value t200728 = P15_84751; ({ const Value t200729[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t200730[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_84752, undefined, t200730, uint32_t(1)); })}; invoke(t200728, NM(476), SITE(126677), t200729, uint32_t(5)); }); });
{ double y_84756 = 0.0;
for (; (y_84756 < 4.0); (y_84756 = (y_84756 + 1.0))) {
{ double e_84757 = 0.0;
for (; (e_84757 < 5.0); (e_84757 = (e_84757 + 1.0))) {
{
Value q2_84758 = ({ Value t200735 = G.NEON3_3169; element(t200735, ({ Value t200734 = G.COLS3_3170; element(t200734, Jmod((({ double t200733 = e_84757; (t200733 + y_84756); }) + std::floor(a0_84755)), 7.0)); })); });
(void)({ const Value t200736 = P15_84751; ({ const Value t200737[] = {Value(((-6.2) + (e_84757 * 2.6))), Value((3.8 + (y_84756 * 2.7))), Value(2.0), Value(1.8), ({ const Value t200738 = K2_84747; ({ const Value t200739[] = {({ const Value t200740 = K2_84747; ({ const Value t200741[] = {({ const Value t200742 = L5_84754; ({ const Value t200743[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t200742, NM(193), SITE(126678), t200743, uint32_t(1)); }); }), q2_84758, Value(({ double t200746 = (0.35 + (0.5 * num(({ const Value t200744[] = {Value(e_84757), Value(y_84756), Value(std::floor(a0_84755))}; call(G.hash_268, undefined, t200744, uint32_t(3)); })))); (t200746 * num(({ const Value t200745[] = {get(L5_84754, NM(65), SITE(126679)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t200745, uint32_t(3)); }))); }))}; invoke(t200740, NM(556), SITE(126680), t200741, uint32_t(3)); }); })}; invoke(t200738, NM(555), SITE(126681), t200739, uint32_t(1)); }); }), Value(false)}; invoke(t200736, NM(476), SITE(126682), t200737, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t200747 = P15_84751; ({ const Value t200748[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t200749 = K2_84747; ({ const Value t200750[] = {({ const Value t200751 = K2_84747; ({ const Value t200752[] = {({ const Value t200753 = L5_84754; ({ const Value t200754[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t200753, NM(193), SITE(126683), t200754, uint32_t(1)); }); }), get(G.NEON3_3169, NM(1027), SITE(126684)), Value((0.5 * num(get(L5_84754, NM(65), SITE(126685)))))}; invoke(t200751, NM(556), SITE(126686), t200752, uint32_t(3)); }); })}; invoke(t200749, NM(555), SITE(126687), t200750, uint32_t(1)); }); })}; invoke(t200747, NM(476), SITE(126688), t200748, uint32_t(5)); }); });
(void)({ const Value t200755 = P15_84751; ({ const Value t200756[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t200757[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_84752, undefined, t200757, uint32_t(1)); }), Value(0.9)}; invoke(t200755, NM(210), SITE(126689), t200756, uint32_t(3)); }); });
for (Walk t200758(listed({Value((-1.0)), Value(1.0)})); t200758.next();) { Value d_84759 = t200758.now();
(void)({ const Value t200759 = P15_84751; ({ const Value t200760[] = {Value(((num(d_84759) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t200761 = K2_84747; ({ const Value t200762[] = {({ const Value t200763 = K2_84747; ({ const Value t200764[] = {({ const Value t200765 = L5_84754; ({ const Value t200766[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t200765, NM(193), SITE(126690), t200766, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(L5_84754, NM(65), SITE(126691)))))}; invoke(t200763, NM(556), SITE(126692), t200764, uint32_t(3)); }); })}; invoke(t200761, NM(555), SITE(126693), t200762, uint32_t(1)); }); })}; invoke(t200759, NM(476), SITE(126694), t200760, uint32_t(5)); }); });
}
(void)({ const Value t200767 = P15_84751; ({ const Value t200768[] = {({ const Value t200769 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t200770[] = {Value(function(w14007, "", 1, {}, 2))}; invoke(t200769, NM(16), SITE(126695), t200770, uint32_t(1)); }); }), ({ const Value t200771[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_84752, undefined, t200771, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T6_84749, NM(302), SITE(126696))))))}; invoke(t200767, NM(210), SITE(126697), t200768, uint32_t(3)); }); });
(void)({ const Value t200772[] = {K2_84747, P15_84751, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_3169, NM(3317), SITE(126698)), Value(1.6)}; call(G.tube6_3176, undefined, t200772, uint32_t(5)); });
(void)({ const Value t200773[] = {K2_84747, P15_84751, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_3169, NM(1655), SITE(126699)), Value(1.4)}; call(G.tube6_3176, undefined, t200773, uint32_t(5)); });
(void)({ const Value t200774 = P15_84751; ({ const Value t200775[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t200776[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_84752, undefined, t200776, uint32_t(1)); })}; invoke(t200774, NM(476), SITE(126700), t200775, uint32_t(5)); }); });
(void)({ const Value t200777[] = {K2_84747, P15_84751, TX(13120), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_3169, NM(1027), SITE(126701)), Value(1.0)}; call(G.neonText2_3177, undefined, t200777, uint32_t(8)); });
(void)({ const Value t200778[] = {K2_84747, ({ const Value t200779 = P15_84751; ({ const Value t200780[] = {Value(0.0)}; invoke(t200779, NM(477), SITE(126702), t200780, uint32_t(1)); }); }), ({ const Value t200781 = P15_84751; ({ const Value t200782[] = {Value(9.0)}; invoke(t200781, NM(560), SITE(126703), t200782, uint32_t(1)); }); }), Value((16.0 * num(get(T6_84749, NM(302), SITE(126704))))), get(G.NEON3_3169, NM(3317), SITE(126705)), Value((0.3 * num(get(L5_84754, NM(65), SITE(126706)))))}; call(G.glow3_3175, undefined, t200778, uint32_t(6)); });
{ double e_84761 = 0.0;
for (; (e_84761 < 6.0); (e_84761 = (e_84761 + 1.0))) {
(void)({ const Value t200784 = K2_84747; ({ const Value t200785[] = {made(SHAPE(2077), {TX(1614), Value(({ double t200787 = ({ double t200786 = (num(get(i_84748, NM(103), SITE(126707))) - 9.0); (t200786 + (e_84761 * 1.1)); }); (t200787 - ((e_84761 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t200788 = listed({TX(13067), TX(7213), TX(13121), TX(13122), TX(13123), TX(13124)}); element(t200788, e_84761); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_84748, NM(493), SITE(126708))) - 2.0)), (truthy(get(({ const Value t200789 = get(K2_84747, NM(500), SITE(126711)); ({ const Value t200790[] = {get(i_84748, NM(103), SITE(126712)), Value(12.0)}; invoke(t200789, NM(81), SITE(126713), t200790, uint32_t(2)); }); }), NM(487), SITE(126714))) ? get(get(K2_84747, NM(500), SITE(126709)), NM(42), SITE(126710)) : Value(function(w14008, "", 1, {K2_84747, i_84748}, 2)))}; invoke(t200784, NM(1596), SITE(126715), t200785, uint32_t(3)); }); });
} }
(void)({ r4_84750; undefined; });
return undefined;
}
// function 104297
Value w14132(const Call& c) { (void)c;   const Value K2_85701 = c.fn->held_()[0]; const Value i_85702 = c.fn->held_()[1];  Value X_85715 = c[0]; 
return ({ const Value t203569 = get(K2_85701, NM(104), SITE(128493)); ({ const Value t203570[] = {X_85715, get(i_85702, NM(493), SITE(128494))}; invoke(t203569, NM(81), SITE(128495), t203570, uint32_t(2)); }); });
}
// kampung 104515
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85890 = c[0]; Value i_85891 = c[1]; Value T6_85892 = c[2]; 
const Value t204035 = T6_85892; needObject(t204035); Value r4_85893 = get(t204035, NM(61), SITE(128792)); Value P15_85894 = ({ const Value t204036[] = {K2_85890, T6_85892, Value((less(({ const Value t204037[] = {Value(1.0)}; call(r4_85893, undefined, t204037, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204036, uint32_t(4)); }); double n3_85895 = (2.0 + double(i32((num(({ const Value t204038[] = {Value(2.0)}; call(r4_85893, undefined, t204038, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_85896 = box(Value(((-n3_85895) * 8.6)));
(void)({ const Value t204039[] = {K2_85890, P15_85894, Value((num(a2_85896->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204040 = T6_85892; ({ const Value t204041[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204040, NM(559), SITE(128793), t204041, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204039, uint32_t(6)); });
{ double j_85897 = 0.0;
for (; (j_85897 < n3_85895); (j_85897 = (j_85897 + 1.0))) {
{
double w_85898 = (9.0 + (2.6 * num(({ const Value t204043[] = {Value((10.0 + j_85897))}; call(r4_85893, undefined, t204043, uint32_t(1)); })))); double up6_85899 = 1.4; Value wall6_85900 = ({ const Value t204044 = T6_85892; ({ const Value t204045[] = {({ Value t204047 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204047, double(i32((num(({ const Value t204046[] = {Value((20.0 + j_85897))}; call(r4_85893, undefined, t204046, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204044, NM(559), SITE(128794), t204045, uint32_t(1)); }); }); Value trim2_85901 = ({ const Value t204048 = T6_85892; ({ const Value t204049[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204048, NM(559), SITE(128795), t204049, uint32_t(1)); }); }); Value roof6_85902 = ({ const Value t204050 = T6_85892; ({ const Value t204051[] = {({ Value t204053 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204053, double(i32((num(({ const Value t204052[] = {Value((30.0 + j_85897))}; call(r4_85893, undefined, t204052, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204050, NM(559), SITE(128796), t204051, uint32_t(1)); }); });
(void)({ const Value t204054 = P15_85894; ({ const Value t204055[] = {({ const Value t204056 = global(NM(122), SITE(128797)); ({ const Value t204057[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14154, "", 2, {Value(reinterpret_cast<uint64_t>(a2_85896), 0), Value(w_85898), Value(up6_85899)}, 2))}; invoke(t204056, NM(123), SITE(128798), t204057, uint32_t(2)); }); }), ({ const Value t204058 = T6_85892; ({ const Value t204059[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204058, NM(559), SITE(128799), t204059, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_85892, NM(302), SITE(128800))))))}; invoke(t204054, NM(210), SITE(128801), t204055, uint32_t(3)); }); });
(void)({ const Value t204060 = P15_85894; ({ const Value t204061[] = {a2_85896->v, Value(up6_85899), Value(w_85898), Value(2.8), wall6_85900}; invoke(t204060, NM(476), SITE(128802), t204061, uint32_t(5)); }); });
{ double e_85905 = 0.0;
for (; (e_85905 < 4.0); (e_85905 = (e_85905 + 1.0))) {
{
double x_85906 = num(({ Value t204063 = add(a2_85896->v, Value(0.7)); add(t204063, Value(((e_85905 * (w_85898 - 1.2)) / 4.0))); }));
(void)({ const Value t204064 = P15_85894; ({ const Value t204065[] = {Value(x_85906), Value((up6_85899 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204066[] = {K2_85890, ({ const Value t204067[] = {Value(({ double t204068 = (40.0 + (j_85897 * 4.0)); (t204068 + e_85905); }))}; call(r4_85893, undefined, t204067, uint32_t(1)); })}; call(G.pane7_3173, undefined, t204066, uint32_t(2)); })}; invoke(t204064, NM(476), SITE(128803), t204065, uint32_t(5)); }); });
(void)({ const Value t204069 = P15_85894; ({ const Value t204070[] = {listed({listed({listed({Value((x_85906 + 0.55)), Value((up6_85899 + 0.25))}), listed({Value((x_85906 + 0.55)), Value((up6_85899 + 2.35))})}), listed({listed({Value(x_85906), Value((up6_85899 + 0.9))}), listed({Value((x_85906 + 1.1)), Value((up6_85899 + 0.9))})})}), trim2_85901, Value(0.8)}; invoke(t204069, NM(210), SITE(128804), t204070, uint32_t(3)); }); });
}
} }
(void)({ const Value t204071 = P15_85894; ({ const Value t204072[] = {listed({listed({Value((num(a2_85896->v) - 1.0)), Value((up6_85899 + 2.6))}), listed({add(a2_85896->v, Value(1.6)), Value((up6_85899 + 5.4))}), listed({Value((num(add(a2_85896->v, Value(w_85898))) - 1.6)), Value((up6_85899 + 5.4))}), listed({add(add(a2_85896->v, Value(w_85898)), Value(1.0)), Value((up6_85899 + 2.6))})}), roof6_85902}; invoke(t204071, NM(562), SITE(128805), t204072, uint32_t(2)); }); });
(void)({ const Value t204073 = P15_85894; ({ const Value t204074[] = {listed({listed({add(a2_85896->v, Value((w_85898 * 0.3))), Value((up6_85899 + 2.6))}), listed({add(a2_85896->v, Value((w_85898 * 0.5))), Value((up6_85899 + 4.8))}), listed({add(a2_85896->v, Value((w_85898 * 0.7))), Value((up6_85899 + 2.6))})}), wall6_85900}; invoke(t204073, NM(562), SITE(128806), t204074, uint32_t(2)); }); });
(void)({ const Value t204075 = P15_85894; ({ const Value t204076[] = {listed({listed({listed({add(a2_85896->v, Value((w_85898 * 0.27))), Value((up6_85899 + 2.5))}), listed({add(a2_85896->v, Value((w_85898 * 0.5))), Value((up6_85899 + 5.0))}), listed({add(a2_85896->v, Value((w_85898 * 0.73))), Value((up6_85899 + 2.5))})})}), trim2_85901, Value(Jmax(1.0, (0.16 * num(get(T6_85892, NM(302), SITE(128807))))))}; invoke(t204075, NM(210), SITE(128808), t204076, uint32_t(3)); }); });
(void)({ const Value t204077 = P15_85894; ({ const Value t204078[] = {listed({listed({Value((num(a2_85896->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_85896->v) - 2.2)), Value(0.9), Value((num(a2_85896->v) - 0.4)), Value((up6_85899 + 0.5))}), listed({a2_85896->v, Value((up6_85899 + 0.5))}), listed({a2_85896->v, Value(0.0)})}), ({ const Value t204079 = T6_85892; ({ const Value t204080[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204079, NM(559), SITE(128809), t204080, uint32_t(1)); }); })}; invoke(t204077, NM(747), SITE(128810), t204078, uint32_t(2)); }); });
(void)({ const Value t204081 = P15_85894; ({ const Value t204082[] = {listed({listed({listed({Value((num(a2_85896->v) - 2.0)), Value(0.4)}), listed({a2_85896->v, Value(0.4)})}), listed({listed({Value((num(a2_85896->v) - 1.4)), Value(0.8)}), listed({a2_85896->v, Value(0.8)})})}), ({ const Value t204083 = T6_85892; ({ const Value t204084[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204083, NM(559), SITE(128811), t204084, uint32_t(1)); }); }), Value(1.0)}; invoke(t204081, NM(210), SITE(128812), t204082, uint32_t(3)); }); });
if (less(({ const Value t204085[] = {Value((50.0 + j_85897))}; call(r4_85893, undefined, t204085, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204086[] = {K2_85890, ({ Value t204088 = get(i_85891, NM(103), SITE(128813)); add(t204088, Value(({ Value t204087 = get(P15_85894, NM(370), SITE(128814)); (num(t204087) * num(add(a2_85896->v, Value((w_85898 * 0.5))))); }))); }), Value((num(get(i_85891, NM(493), SITE(128815))) - 1.6)), Value(double(i32(num(({ double t204089 = j_85897; add(Value(t204089), get(i_85891, NM(492), SITE(128816))); }))) & i32(7.0)))}; call(G.scoot_3241, undefined, t204086, uint32_t(4)); });
}
(void)({ const Value t204090[] = {K2_85890, P15_85894, add(add(a2_85896->v, Value(w_85898)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204091[] = {Value((60.0 + j_85897))}; call(r4_85893, undefined, t204091, uint32_t(1)); }))))), Value((2.0 + j_85897)), ({ const Value t204092 = T6_85892; ({ const Value t204093[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204092, NM(559), SITE(128817), t204093, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204090, uint32_t(6)); });
(void)(a2_85896->v = ({ Value t204095 = a2_85896->v; add(t204095, Value(((w_85898 + 5.0) + (2.0 * num(({ const Value t204094[] = {Value((70.0 + j_85897))}; call(r4_85893, undefined, t204094, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_85890, NM(207), SITE(128818)), NM(65), SITE(128819)), Value(0.01), 1)) {
(void)({ const Value t204096[] = {K2_85890, P15_85894, listed({listed({Value((((-n3_85895) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t204096, uint32_t(6)); });
}
return undefined;
}
// faded 106248
Value w14289(const Call& c) { (void)c;     Value K2_86873 = c[0]; Value a2_86874 = c[1]; Value f3_86875 = c[2]; 
Value g_86876 = get(get(K2_86873, NM(186), SITE(130487)), NM(30), SITE(130488));
(void)({ Value t206912 = get(K2_86873, NM(186), SITE(130489)); ({ const double t206911 = (num(g_86876) * num(a2_86874)); set(t206912, NM(30), Value(t206911), SITE(130490)); t206911; }); });
(void)call(f3_86875, undefined, nullptr, uint32_t(0));
(void)({ const Value t206913 = g_86876; set(get(K2_86873, NM(186), SITE(130491)), NM(30), t206913, SITE(130492)); t206913; });
return undefined;
}
// cococlimb 106422
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87009 = c[0]; Value q2_87010 = c[1]; Value T6_87011 = c[2]; 
Value f3_87012 = get(T6_87011, NM(204), SITE(130745)); double H7_87013 = 11.0; Value P15_87014 = ({ const Value t207262[] = {K2_87009, get(T6_87011, NM(7), SITE(130746)), get(T6_87011, NM(8), SITE(130747)), get(T6_87011, NM(302), SITE(130748)), get(T6_87011, NM(190), SITE(130749))}; call(G.pen5_3174, undefined, t207262, uint32_t(5)); }); const Value t207263 = K2_87009; needObject(t207263); Value c2_87015 = get(t207263, NM(186), SITE(130750)); Value g_87016 = element(get(get(K2_87009, NM(580), SITE(130751)), NM(3320), SITE(130752)), 2.0); double u_87017 = (0.46 + (0.38 * std::sin(({ double t207266 = (num(get(K2_87009, NM(502), SITE(130753))) * 0.08); (t207266 + (6.0 * num(({ const Value t207264 = T6_87011; ({ const Value t207265[] = {Value(1.0)}; invoke(t207264, NM(61), SITE(130754), t207265, uint32_t(1)); }); })))); })))); double y_87018 = ((H7_87013 * 0.8) * u_87017); double s2_87019 = (0.1 * std::sin((num(get(K2_87009, NM(502), SITE(130755))) * 1.5))); Value tr_87020 = ({ const Value t207267 = get(g_87016, NM(52), SITE(130756)); truthy(t207267) ? t207267 : null; }); double X_87021 = (truthy(tr_87020) ? (num(({ const Value t207268[] = {Value((num(({ Value t207271 = element(element(tr_87020, 0.0), 0.0); add(t207271, element(({ const Value t207269 = tr_87020; ({ const Value t207270[] = {Value((-1.0))}; invoke(t207269, NM(81), SITE(130757), t207270, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t207272 = element(element(tr_87020, double(i32((num(lengthOf(tr_87020, SITE(130758))) / 2.0)) | i32(0.0))), 0.0); add(t207272, element(element(tr_87020, (double(i32((num(lengthOf(tr_87020, SITE(130759))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87017)}; call(G.mix3_265, undefined, t207268, uint32_t(3)); })) * H7_87013) : 0.0);
(void)({ const Value t207273 = c2_87015; invoke(t207273, NM(119), SITE(130760), nullptr, uint32_t(0)); });
(void)({ const Value t207274 = K2_87009; ({ const Value t207275[] = {c2_87015, g_87016, get(T6_87011, NM(7), SITE(130761)), get(T6_87011, NM(8), SITE(130762)), Value((H7_87013 * num(get(T6_87011, NM(302), SITE(130763)))))}; invoke(t207274, NM(581), SITE(130764), t207275, uint32_t(5)); }); });
(void)({ const Value t207277 = ({ const Value t207276[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87012, undefined, t207276, uint32_t(1)); }); set(c2_87015, NM(27), t207277, SITE(130765)); t207277; });
(void)({ const Value t207278 = c2_87015; invoke(t207278, NM(204), SITE(130766), nullptr, uint32_t(0)); });
(void)({ const Value t207281 = ({ const Value t207279 = K2_87009; ({ const Value t207280[] = {get(K2_87009, NM(49), SITE(130767)), Value(0.5)}; invoke(t207279, NM(555), SITE(130768), t207280, uint32_t(2)); }); }); set(c2_87015, NM(289), t207281, SITE(130769)); t207281; });
(void)({ const Value t207282 = c2_87015; invoke(t207282, NM(291), SITE(130770), nullptr, uint32_t(0)); });
if (truthy(tr_87020)) {
{
(void)({ const Value t207283 = c2_87015; invoke(t207283, NM(119), SITE(130771), nullptr, uint32_t(0)); });
(void)({ const Value t207284 = K2_87009; ({ const Value t207285[] = {c2_87015, tr_87020, get(T6_87011, NM(7), SITE(130772)), get(T6_87011, NM(8), SITE(130773)), Value((H7_87013 * num(get(T6_87011, NM(302), SITE(130774)))))}; invoke(t207284, NM(581), SITE(130775), t207285, uint32_t(5)); }); });
(void)({ const Value t207287 = ({ const Value t207286[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87012, undefined, t207286, uint32_t(1)); }); set(c2_87015, NM(27), t207287, SITE(130776)); t207287; });
(void)({ const Value t207288 = c2_87015; invoke(t207288, NM(204), SITE(130777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t207289 = P15_87014; ({ const Value t207290[] = {listed({listed({listed({Value((X_87021 + 0.2)), Value((y_87018 + 0.8))}), listed({Value((X_87021 + 0.44)), Value(((y_87018 + 0.4) + s2_87019))}), listed({Value((X_87021 + 0.16)), Value((y_87018 + s2_87019))})}), listed({listed({Value((X_87021 + 0.3)), Value((y_87018 + 1.3))}), listed({Value((X_87021 + 0.1)), Value(((y_87018 + 1.6) + s2_87019))})})}), ({ const Value t207291[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87012, undefined, t207291, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87011, NM(302), SITE(130778))))))}; invoke(t207289, NM(210), SITE(130779), t207290, uint32_t(3)); }); });
(void)({ const Value t207292 = P15_87014; ({ const Value t207293[] = {listed({listed({Value((X_87021 + 0.16)), Value((y_87018 + 0.8))}), listed({Value((X_87021 + 0.2)), Value((y_87018 + 1.4))}), listed({Value((X_87021 + 0.46)), Value((y_87018 + 1.4))}), listed({Value((X_87021 + 0.42)), Value((y_87018 + 0.8))})}), ({ const Value t207294[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87012, undefined, t207294, uint32_t(1)); })}; invoke(t207292, NM(562), SITE(130780), t207293, uint32_t(2)); }); });
(void)({ const Value t207295 = P15_87014; ({ const Value t207296[] = {Value((X_87021 + 0.3)), Value((y_87018 + 1.56)), Value(0.12), ({ const Value t207297[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87012, undefined, t207297, uint32_t(1)); })}; invoke(t207295, NM(349), SITE(130781), t207296, uint32_t(4)); }); });
{ double e_87022 = 0.0;
for (; (e_87022 < 4.0); (e_87022 = (e_87022 + 1.0))) {
(void)({ const Value t207299 = P15_87014; ({ const Value t207300[] = {Value((1.6 + (e_87022 * 0.36))), Value(0.17), Value(0.17), ({ const Value t207301[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87012, undefined, t207301, uint32_t(1)); })}; invoke(t207299, NM(349), SITE(130782), t207300, uint32_t(4)); }); });
} }
(void)({ const Value t207302 = K2_87009; ({ const Value t207303[] = {add(get(q2_87010, NM(103), SITE(130783)), Value(3.6)), get(q2_87010, NM(493), SITE(130784)), ({ Obj* t207304 = object(2); copyInto(t207304, ({ const Value t207305 = K2_87009; ({ const Value t207306[] = {get(q2_87010, NM(495), SITE(130785))}; invoke(t207305, NM(631), SITE(130786), t207306, uint32_t(1)); }); })); t207304->put(NM(370), Value((-1.0))); Value{t207304}; })}; invoke(t207302, NM(505), SITE(130787), t207303, uint32_t(3)); }); });
return undefined;
}
// species 107552
Value w14377(const Call& c) { (void)c;     Value r4_87227 = c[0]; 
return (less(r4_87227, Value(0.34), 0) ? listed({TX(2228), Value(3.0), Value(6.0)}) : (less(r4_87227, Value(0.48), 0) ? listed({TX(512), Value(5.0), Value(9.0)}) : (less(r4_87227, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87227, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87227, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2014), Value(0.8), Value(1.8)}))))));
}
// species 107656
Value w14379(const Call& c) { (void)c;     Value r4_87229 = c[0]; 
return (less(r4_87229, Value(0.8), 0) ? listed({TX(2239), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(6.0), Value(9.0)}));
}
// ranch 110351
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88238 = c[0]; Value i_88239 = c[1]; Value T6_88240 = c[2]; 
const Value t210335 = T6_88240; needObject(t210335); Value r4_88241 = get(t210335, NM(61), SITE(132471)); Value P15_88242 = ({ const Value t210336[] = {K2_88238, i_88239, T6_88240}; call(G.begin_3421, undefined, t210336, uint32_t(3)); }); Value q2_88243 = ({ const Value t210337 = T6_88240; ({ const Value t210338[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210337, NM(559), SITE(132472), t210338, uint32_t(1)); }); });
(void)({ const Value t210339 = P15_88242; ({ const Value t210340[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t210341 = T6_88240; ({ const Value t210342[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t210341, NM(559), SITE(132473), t210342, uint32_t(1)); }); })}; invoke(t210339, NM(476), SITE(132474), t210340, uint32_t(5)); }); });
(void)({ const Value t210343 = P15_88242; ({ const Value t210344[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t210345 = T6_88240; ({ const Value t210346[] = {element(G.TIN4_3419, 1.0)}; invoke(t210345, NM(559), SITE(132475), t210346, uint32_t(1)); }); })}; invoke(t210343, NM(562), SITE(132476), t210344, uint32_t(2)); }); });
(void)({ const Value t210347 = P15_88242; ({ const Value t210348[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t210349 = T6_88240; ({ const Value t210350[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t210349, NM(559), SITE(132477), t210350, uint32_t(1)); }); })}; invoke(t210347, NM(476), SITE(132478), t210348, uint32_t(5)); }); });
(void)({ const Value t210351 = P15_88242; ({ const Value t210352[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88243, Value(1.0)}; invoke(t210351, NM(210), SITE(132479), t210352, uint32_t(3)); }); });
(void)({ const Value t210353 = P15_88242; ({ const Value t210354[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88243}; invoke(t210353, NM(476), SITE(132480), t210354, uint32_t(5)); }); });
(void)({ const Value t210355 = P15_88242; ({ const Value t210356[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t210357 = T6_88240; ({ const Value t210358[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t210357, NM(559), SITE(132481), t210358, uint32_t(1)); }); })}; invoke(t210355, NM(562), SITE(132482), t210356, uint32_t(2)); }); });
(void)({ const Value t210359 = P15_88242; ({ const Value t210360[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210361[] = {K2_88238, ({ const Value t210362[] = {Value(1.0)}; call(r4_88241, undefined, t210362, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210361, uint32_t(2)); })}; invoke(t210359, NM(476), SITE(132483), t210360, uint32_t(5)); }); });
(void)({ const Value t210363 = P15_88242; ({ const Value t210364[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t210365[] = {K2_88238, ({ const Value t210366[] = {Value(2.0)}; call(r4_88241, undefined, t210366, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210365, uint32_t(2)); })}; invoke(t210363, NM(476), SITE(132484), t210364, uint32_t(5)); }); });
(void)({ const Value t210367 = P15_88242; ({ const Value t210368[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t210369 = T6_88240; ({ const Value t210370[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t210369, NM(559), SITE(132485), t210370, uint32_t(1)); }); })}; invoke(t210367, NM(476), SITE(132486), t210368, uint32_t(5)); }); });
Value l_88244 = Value(array());
{ double x_88245 = (-34.0);
for (; (x_88245 <= 34.0); (void)(x_88245 = (x_88245 + 3.4))) {
(void)({ const Value t210372 = l_88244; ({ const Value t210373[] = {listed({listed({Value(x_88245), Value((-1.4))}), listed({Value(x_88245), Value(0.1)})})}; invoke(t210372, NM(2), SITE(132487), t210373, uint32_t(1)); }); });
} }
for (Walk t210374(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t210374.next();) { Value y_88246 = t210374.now();
(void)({ const Value t210375 = l_88244; ({ const Value t210376[] = {listed({listed({Value((-34.0)), y_88246}), listed({Value(34.0), y_88246})})}; invoke(t210375, NM(2), SITE(132488), t210376, uint32_t(1)); }); });
}
(void)({ const Value t210377 = P15_88242; ({ const Value t210378[] = {l_88244, q2_88243, Value(1.2)}; invoke(t210377, NM(210), SITE(132489), t210378, uint32_t(3)); }); });
if (less(get(get(K2_88238, NM(207), SITE(132490)), NM(65), SITE(132491)), Value(0.7), 0)) {
{ double e_88247 = 0.0;
for (; (e_88247 < 4.0); (e_88247 = (e_88247 + 1.0))) {
(void)({ const Value t210380 = K2_88238; ({ const Value t210381[] = {TX(1431), Value(({ double t210384 = ({ double t210382 = (num(get(i_88239, NM(103), SITE(132492))) - 26.0); (t210382 + (e_88247 * 14.0)); }); (t210384 + (2.0 * std::sin(({ double t210383 = (num(get(K2_88238, NM(502), SITE(132493))) * 0.05); (t210383 + e_88247); })))); })), Value((num(get(i_88239, NM(493), SITE(132494))) - 3.0)), made(SHAPE(1927), {Value((less(({ const Value t210385[] = {Value((10.0 + e_88247))}; call(r4_88241, undefined, t210385, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t210386 = (num(get(K2_88238, NM(502), SITE(132495))) * 0.2); (t210386 + (e_88247 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t210387 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t210387, e_88247); }), TX(1022), Value(({ double t210388 = (num(get(K2_88238, NM(502), SITE(132496))) * 1.3); (t210388 + e_88247); }))})}; invoke(t210380, NM(1152), SITE(132497), t210381, uint32_t(4)); }); });
} }
}
(void)({ Value t210391 = get(i_88239, NM(492), SITE(132498)); f3284(K2_88238, P15_88242, Value(25.0), Value(12.0), t210391, ({ const Value t210389 = T6_88240; ({ const Value t210390[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210389, NM(559), SITE(132499), t210390, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// speedway 110437
Value w14611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88312 = c[0]; Value i_88313 = c[1]; Value T6_88314 = c[2]; 
const Value t210548 = T6_88314; needObject(t210548); Value r4_88315 = get(t210548, NM(61), SITE(132582)); const Value t210549 = K2_88312; needObject(t210549); Value c2_88316 = get(t210549, NM(186), SITE(132583)); Value css12_88317 = get(t210549, NM(555), SITE(132584)); Value L5_88318 = get(t210549, NM(207), SITE(132585)); Value time_88319 = get(t210549, NM(502), SITE(132586)); Value P15_88320 = ({ const Value t210550[] = {K2_88312, i_88313, T6_88314}; call(G.begin_3421, undefined, t210550, uint32_t(3)); }); Value q2_88321 = ({ const Value t210551 = T6_88314; ({ const Value t210552[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t210551, NM(559), SITE(132587), t210552, uint32_t(1)); }); });
(void)({ const Value t210553 = P15_88320; ({ const Value t210554[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88321}; invoke(t210553, NM(562), SITE(132588), t210554, uint32_t(2)); }); });
Value rows6_88322 = Value(array());
{ double e_88323 = 1.0;
for (; (e_88323 < 8.0); (e_88323 = (e_88323 + 1.0))) {
(void)({ const Value t210556 = rows6_88322; ({ const Value t210557[] = {listed({listed({Value(((-92.0) - (e_88323 * 0.5))), Value((e_88323 * 3.2))}), listed({Value((92.0 + (e_88323 * 0.5))), Value((e_88323 * 3.2))})})}; invoke(t210556, NM(2), SITE(132589), t210557, uint32_t(1)); }); });
} }
(void)({ const Value t210558 = P15_88320; ({ const Value t210559[] = {rows6_88322, ({ const Value t210560[] = {get(K2_88312, NM(49), SITE(132590)), Value(0.4)}; call(css12_88317, undefined, t210560, uint32_t(2)); }), Value(0.7)}; invoke(t210558, NM(210), SITE(132591), t210559, uint32_t(3)); }); });
if (less(get(P15_88320, NM(302), SITE(132592)), Value(0.4), 1)) {
{ double e_88324 = 0.0;
for (; (e_88324 < 130.0); (e_88324 = (e_88324 + 1.0))) {
{
(void)({ const Value t210565 = ({ const Value t210562 = T6_88314; ({ const Value t210563[] = {({ Value t210564 = G.SHADE_3417; element(t210564, Jmod(e_88324, 6.0)); })}; invoke(t210562, NM(559), SITE(132593), t210563, uint32_t(1)); }); }); set(c2_88316, NM(27), t210565, SITE(132594)); t210565; });
(void)({ const Value t210566 = c2_88316; ({ const Value t210567[] = {({ const Value t210568 = P15_88320; ({ const Value t210569[] = {Value(((-88.0) + (176.0 * num(({ const Value t210570[] = {Value(e_88324), Value(1.0)}; call(G.hash_268, undefined, t210570, uint32_t(2)); })))))}; invoke(t210568, NM(477), SITE(132595), t210569, uint32_t(1)); }); }), ({ const Value t210571 = P15_88320; ({ const Value t210572[] = {Value((2.0 + (21.0 * num(({ const Value t210573[] = {Value(e_88324), Value(2.0)}; call(G.hash_268, undefined, t210573, uint32_t(2)); })))))}; invoke(t210571, NM(560), SITE(132596), t210572, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t210566, NM(46), SITE(132597), t210567, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t210574 = P15_88320; ({ const Value t210575[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t210576 = T6_88314; ({ const Value t210577[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210576, NM(559), SITE(132598), t210577, uint32_t(1)); }); })}; invoke(t210574, NM(476), SITE(132599), t210575, uint32_t(5)); }); });
(void)({ const Value t210578 = P15_88320; ({ const Value t210579[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t210580[] = {K2_88312, ({ const Value t210581[] = {Value(1.0)}; call(r4_88315, undefined, t210581, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3173, undefined, t210580, uint32_t(3)); }), Value(false)}; invoke(t210578, NM(476), SITE(132600), t210579, uint32_t(6)); }); });
(void)({ const Value t210582 = P15_88320; ({ const Value t210583[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t210584[] = {({ const Value t210585 = K2_88312; ({ const Value t210586[] = {({ const Value t210587 = L5_88318; ({ const Value t210588[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t210587, NM(193), SITE(132601), t210588, uint32_t(1)); }); }), get(L5_88318, NM(104), SITE(132602)), Value(0.05)}; invoke(t210585, NM(556), SITE(132603), t210586, uint32_t(3)); }); })}; call(css12_88317, undefined, t210584, uint32_t(1)); })}; invoke(t210582, NM(39), SITE(132604), t210583, uint32_t(5)); }); });
for (Walk t210589(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t210589.next();) { Value x_88325 = t210589.now();
{
(void)({ const Value t210590 = P15_88320; ({ const Value t210591[] = {listed({listed({listed({x_88325, Value(26.0)}), listed({x_88325, Value(48.0)})})}), ({ const Value t210592 = T6_88314; ({ const Value t210593[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210592, NM(559), SITE(132605), t210593, uint32_t(1)); }); }), Value(1.1)}; invoke(t210590, NM(210), SITE(132606), t210591, uint32_t(3)); }); });
(void)({ const Value t210594 = P15_88320; ({ const Value t210595[] = {Value((num(x_88325) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t210596 = T6_88314; ({ const Value t210597[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t210596, NM(559), SITE(132607), t210597, uint32_t(1)); }); })}; invoke(t210594, NM(476), SITE(132608), t210595, uint32_t(5)); }); });
if (less(get(L5_88318, NM(65), SITE(132609)), Value(0.02), 1)) {
{
(void)({ const Value t210598[] = {K2_88312, ({ const Value t210599 = P15_88320; ({ const Value t210600[] = {x_88325}; invoke(t210599, NM(477), SITE(132610), t210600, uint32_t(1)); }); }), ({ const Value t210601 = P15_88320; ({ const Value t210602[] = {Value(48.0)}; invoke(t210601, NM(560), SITE(132611), t210602, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88320, NM(302), SITE(132612)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88318, NM(65), SITE(132613)))))}; call(G.glow3_3175, undefined, t210598, uint32_t(6)); });
(void)({ const Value t210604 = ({ const Value t210603[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88318, NM(65), SITE(132614))}; call(css12_88317, undefined, t210603, uint32_t(2)); }); set(c2_88316, NM(27), t210604, SITE(132615)); t210604; });
(void)({ const Value t210605 = c2_88316; ({ const Value t210606[] = {({ const Value t210607 = P15_88320; ({ const Value t210608[] = {Value((num(x_88325) - 3.6))}; invoke(t210607, NM(477), SITE(132616), t210608, uint32_t(1)); }); }), ({ const Value t210609 = P15_88320; ({ const Value t210610[] = {Value(49.4)}; invoke(t210609, NM(560), SITE(132617), t210610, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88320, NM(302), SITE(132618))))), Value((1.8 * num(get(P15_88320, NM(302), SITE(132619)))))}; invoke(t210605, NM(46), SITE(132620), t210606, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t210611 = P15_88320; ({ const Value t210612[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t210613 = T6_88314; ({ const Value t210614[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210613, NM(559), SITE(132621), t210614, uint32_t(1)); }); })}; invoke(t210611, NM(476), SITE(132622), t210612, uint32_t(5)); }); });
{ double e_88326 = 0.0;
for (; (e_88326 < 7.0); (e_88326 = (e_88326 + 1.0))) {
{
double x_88327 = (Jmod(({ double t210621 = ({ double t210619 = ({ double t210617 = (num(time_88319) * (59.0 + (6.0 * num(({ const Value t210616[] = {Value(e_88326), Value(61.0)}; call(G.hash_268, undefined, t210616, uint32_t(2)); }))))); (t210617 + (e_88326 * 17.0)); }); (t210619 + (12.0 * num(({ const Value t210618[] = {Value(e_88326), Value(62.0)}; call(G.hash_268, undefined, t210618, uint32_t(2)); })))); }); (t210621 + (num(({ const Value t210620[] = {Value(3.0)}; call(r4_88315, undefined, t210620, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88327) < 108.0)) {
(void)({ const Value t210622 = P15_88320; ({ const Value t210623[] = {listed({listed({Value((x_88327 - 2.4)), Value(3.4)}), listed({Value((x_88327 - 2.0)), Value(4.3)}), listed({Value((x_88327 - 0.6)), Value(5.0)}), listed({Value((x_88327 + 0.9)), Value(4.9)}), listed({Value((x_88327 + 2.4)), Value(4.2)}), listed({Value((x_88327 + 2.6)), Value(3.4)})}), ({ const Value t210624 = T6_88314; ({ const Value t210625[] = {({ Value t210626 = G.SHADE_3417; element(t210626, Jmod(e_88326, 6.0)); })}; invoke(t210624, NM(559), SITE(132623), t210625, uint32_t(1)); }); }), Value(false)}; invoke(t210622, NM(562), SITE(132624), t210623, uint32_t(3)); }); });
}
}
} }
{ double e_88328 = 0.0;
for (; (e_88328 < 8.0); (e_88328 = (e_88328 + 1.0))) {
{
double x_88329 = ((-90.0) + (e_88328 * 25.6));
(void)({ const Value t210628 = P15_88320; ({ const Value t210629[] = {listed({listed({listed({Value(x_88329), Value(33.0)}), listed({Value(x_88329), Value(38.0)})})}), ({ const Value t210630[] = {get(K2_88312, NM(49), SITE(132625)), Value(0.5)}; call(css12_88317, undefined, t210630, uint32_t(2)); }), Value(0.7)}; invoke(t210628, NM(210), SITE(132626), t210629, uint32_t(3)); }); });
(void)({ const Value t210631 = P15_88320; ({ const Value t210632[] = {listed({listed({Value(x_88329), Value(38.0)}), listed({Value((x_88329 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t210633 = (num(time_88319) * 4.0); (t210633 + e_88328); })))))}), listed({Value(x_88329), Value(35.6)})}), ({ const Value t210634 = T6_88314; ({ const Value t210635[] = {({ Value t210636 = G.SHADE_3417; element(t210636, Jmod(e_88328, 6.0)); })}; invoke(t210634, NM(559), SITE(132627), t210635, uint32_t(1)); }); }), Value(false)}; invoke(t210631, NM(562), SITE(132628), t210632, uint32_t(3)); }); });
}
} }
return undefined;
}
// surfers 110683
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88461 = c[0]; Value q2_88462 = c[1]; Value T6_88463 = c[2]; 
const Value t211018 = K2_88461; needObject(t211018); Value c2_88464 = get(t211018, NM(186), SITE(132852)); Value css12_88465 = get(t211018, NM(555), SITE(132853)); Value L5_88466 = get(t211018, NM(207), SITE(132854));
{ double j_88467 = 0.0;
for (; (j_88467 < 4.0); (j_88467 = (j_88467 + 1.0))) {
{
double z_88468 = ({ Value t211020 = get(q2_88462, NM(493), SITE(132855)); (num(t211020) * (1.0 + (0.09 * j_88467))); }); double m3_88469 = ({ Value t211021 = get(K2_88461, NM(116), SITE(132856)); (num(t211021) / num(add(Value(z_88468), get(K2_88461, NM(587), SITE(132857))))); }); double t_88470 = Jmod(num(({ double t211024 = (num(get(K2_88461, NM(502), SITE(132858))) * 0.06); add(Value(t211024), ({ const Value t211022 = T6_88463; ({ const Value t211023[] = {Value(j_88467)}; invoke(t211022, NM(61), SITE(132859), t211023, uint32_t(1)); }); })); })), 1.0); bool go4_88471 = (t_88470 > 0.6); double u_88472 = ((t_88470 - 0.6) / 0.4); double X_88473 = (({ double t211025 = (num(get(q2_88462, NM(103), SITE(132860))) - 12.0); (t211025 + (j_88467 * 7.0)); }) + (go4_88471 ? (u_88472 * 26.0) : 0.0)); Value x_88474 = ({ const Value t211026 = K2_88461; ({ const Value t211027[] = {Value(X_88473), Value(z_88468)}; invoke(t211026, NM(592), SITE(132861), t211027, uint32_t(2)); }); }); double y_88475 = ({ Value t211031 = ({ const Value t211028 = K2_88461; ({ const Value t211029[] = {Value(0.0), Value(z_88468)}; invoke(t211028, NM(593), SITE(132862), t211029, uint32_t(2)); }); }); (num(t211031) - (go4_88471 ? ((0.5 * std::sin((M_PI * u_88472))) * m3_88469) : ((0.1 * m3_88469) * std::sin(num(({ Value t211030 = get(K2_88461, NM(502), SITE(132863)); add(t211030, Value(j_88467)); })))))); }); Value P15_88476 = ({ const Value t211032[] = {K2_88461, x_88474, Value(y_88475), Value(m3_88469), get(T6_88463, NM(190), SITE(132864))}; call(G.pen5_3174, undefined, t211032, uint32_t(5)); });
if (go4_88471) {
{
double a2_88478 = std::sin((M_PI * Jmin(1.0, (u_88472 * 1.1))));
(void)({ const Value t211033 = P15_88476; ({ const Value t211034[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88478)), Value(1.4), Value((1.1 * a2_88478))}), listed({Value(5.0), Value((0.9 * a2_88478)), Value(9.0), Value((-0.1))})}), ({ const Value t211035[] = {({ const Value t211036 = K2_88461; ({ const Value t211037[] = {({ const Value t211038 = K2_88461; ({ const Value t211039[] = {get(L5_88466, NM(579), SITE(132865)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88466, NM(576), SITE(132866)))))}; invoke(t211038, NM(556), SITE(132867), t211039, uint32_t(3)); }); }), G.WHITE17_3410, Value((0.3 * num(get(L5_88466, NM(576), SITE(132868)))))}; invoke(t211036, NM(556), SITE(132869), t211037, uint32_t(3)); }); }), Value((0.8 * a2_88478))}; call(css12_88465, undefined, t211035, uint32_t(2)); }), Value(false)}; invoke(t211033, NM(747), SITE(132870), t211034, uint32_t(3)); }); });
(void)({ const Value t211040 = P15_88476; ({ const Value t211041[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88478))}), listed({Value(2.0), Value((0.7 * a2_88478))})})}), ({ const Value t211042[] = {G.WHITE17_3410, Value(((0.7 * a2_88478) * (0.3 + (0.7 * num(get(L5_88466, NM(576), SITE(132871)))))))}; call(css12_88465, undefined, t211042, uint32_t(2)); }), Value(1.6)}; invoke(t211040, NM(210), SITE(132872), t211041, uint32_t(3)); }); });
}
}
(void)({ const Value t211043 = P15_88476; ({ const Value t211044[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88471 ? 0.32 : 0.16))})})}), ({ const Value t211045 = T6_88463; ({ const Value t211046[] = {({ Value t211047 = G.SHADE_3417; element(t211047, Jmod(j_88467, 6.0)); })}; invoke(t211045, NM(204), SITE(132873), t211046, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88469)))}; invoke(t211043, NM(210), SITE(132874), t211044, uint32_t(3)); }); });
Value skin4_88477 = ({ const Value t211048 = T6_88463; ({ const Value t211049[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211048, NM(204), SITE(132875), t211049, uint32_t(1)); }); });
if ((go4_88471 && (u_88472 < 0.94))) {
{
(void)({ const Value t211050 = P15_88476; ({ const Value t211051[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88477, Value(Jmax(1.2, (0.16 * m3_88469)))}; invoke(t211050, NM(210), SITE(132876), t211051, uint32_t(3)); }); });
(void)({ const Value t211052 = P15_88476; ({ const Value t211053[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88477, Value(false)}; invoke(t211052, NM(349), SITE(132877), t211053, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211054 = P15_88476; ({ const Value t211055[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211056 = T6_88463; ({ const Value t211057[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211056, NM(204), SITE(132878), t211057, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88469)))}; invoke(t211054, NM(210), SITE(132879), t211055, uint32_t(3)); }); });
(void)({ const Value t211058 = P15_88476; ({ const Value t211059[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88477, Value(false)}; invoke(t211058, NM(349), SITE(132880), t211059, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 111142
Value w14688(const Call& c) { (void)c;   const double k_88854 = num(c.fn->held_()[0]);  Value v_88859 = c[0]; 
return Value((num(v_88859) * k_88854));
}
// ring7 113234
Value f14834(double k_89818, double R6_89807, double H7_89808) { 
return listed({({ const Value t215092 = global(NM(122), SITE(135226)); ({ const Value t215093[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14835, "", 2, {Value(k_89818), Value(R6_89807), Value(H7_89808)}, 2))}; invoke(t215092, NM(123), SITE(135227), t215093, uint32_t(2)); }); })});
}
// B6 113697
Value w14885(const Call& c) { (void)c;     Value w_90152 = c[0]; Value d_90153 = c[1]; Value h4_90154 = c[2]; Value m3_90155 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_90152, d_90153, h4_90154}), m3_90155});
}
// park4 113781
bool f14889(Value q2_90171, Value sd_90167) { Globals& G = *now_; 
return less(({ const Value t216110[] = {sd_90167, Value(2700.0), q2_90171}; call(G.hash_268, undefined, t216110, uint32_t(3)); }), Value(0.74), 1);
}
// lock 114996
Value w14989(const Call& c) { (void)c;     Value id_90404 = c[0]; Value gates2_90405 = c[1]; Value side8_90406 = c[2]; Value kind3_90407 = c[3]; Value name_90408 = c[4]; Value t216512 = c[5]; if (t216512.undef()) t216512 = Value(object()); Value o_90409 = t216512; 
return ({ Obj* t216513 = object(9); t216513->put(NM(80), id_90404); t216513->put(NM(60), Value((num(element(gates2_90405, 0.0)) - 3.0))); t216513->put(NM(129), add(({ const Value t216514 = gates2_90405; ({ const Value t216515[] = {Value((-1.0))}; invoke(t216514, NM(81), SITE(136075), t216515, uint32_t(1)); }); }), Value(3.0))); t216513->put(NM(1710), gates2_90405); t216513->put(NM(271), side8_90406); t216513->put(NM(1711), Value((num(lengthOf(gates2_90405, SITE(136076))) - 1.0))); t216513->put(NM(83), kind3_90407); t216513->put(NM(91), name_90408); copyInto(t216513, o_90409); Value{t216513}; });
}
// spot2 115012
Value w14990(const Call& c) { (void)c;     Value w_90410 = c[0]; Value s2_90411 = c[1]; 
Value c2_90412 = ({ const Value t216516 = w_90410; ({ const Value t216517[] = {s2_90411}; invoke(t216516, NM(480), SITE(136077), t216517, uint32_t(1)); }); });
return ({ const Value t216525 = ({ const Value t216524 = ({ Value t216519; t216519 = ({ const Value t216520 = get(c2_90412, NM(176), SITE(136078)); if (t216520.none()) goto L216518; get(t216520, NM(3333), SITE(136079)); }); L216518: t216519; }); truthy(t216524) ? t216524 : ({ Value t216522; t216522 = ({ const Value t216523 = get(c2_90412, NM(1060), SITE(136080)); if (t216523.none()) goto L216521; get(t216523, NM(3333), SITE(136081)); }); L216521: t216522; }); }); truthy(t216525) ? t216525 : null; });
}
// airAt 115340
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value w_90505 = c[0]; Value s2_90506 = c[1]; 
return Value(!!truthy(({ const Value t216672[] = {w_90505, s2_90506}; call(G.roofOver_3609, undefined, t216672, uint32_t(2)); })));
}
// crates 116447
Value w15155(const Call& c) { (void)c;     Value E2_91209 = c[0]; 
(void)({ const Value t218170 = E2_91209; ({ const Value t218171[] = {TX(2326), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_91209, NM(495), SITE(136952)))) & i32(3.0)))}; invoke(t218170, NM(716), SITE(136953), t218171, uint32_t(6)); }); });
if (less(get(E2_91209, NM(1132), SITE(136954)), Value(0.3), 1)) {
(void)({ const Value t218172 = E2_91209; ({ const Value t218173[] = {Value(1.0), Value(1.9), made(SHAPE(2158), {TX(1375), TX(1384), Value((-1.0)), TX(11723), Value(0.0)})}; invoke(t218172, NM(425), SITE(136955), t218173, uint32_t(3)); }); });
}
return undefined;
}
// pickItem 116610
Value w15173(const Call& c) { (void)c;     Value sq_91282 = c[0]; Value r4_91283 = c[1]; 
Value l_91284 = ({ const Value t218360 = get(sq_91282, NM(663), SITE(137091)); ({ const Value t218361[] = {Value(function(w15174, "", 1, {}, 2))}; invoke(t218360, NM(70), SITE(137092), t218361, uint32_t(1)); }); });
double q2_91285 = (num(r4_91283) * num(({ const Value t218362 = l_91284; ({ const Value t218363[] = {Value(function(w15175, "", 2, {}, 2)), Value(0.0)}; invoke(t218362, NM(132), SITE(137093), t218363, uint32_t(2)); }); })));
for (Walk t218364(l_91284); t218364.next();) { Value e_91289 = t218364.now();
if (((q2_91285 = ({ double t218365 = q2_91285; (t218365 - num(element(e_91289, 1.0))); })) < 0.0)) {
return element(e_91289, 0.0);
}
}
return element(element(l_91284, 0.0), 0.0);
}
// door 118988
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91579 = c[0]; 
(void)({ const Value t218875[] = {B14_91579, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218875, uint32_t(3)); });
(void)({ const Value t218876 = B14_91579; ({ const Value t218877[] = {({ const Value t218878 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t218879[] = {Value(function(w15276, "", 1, {}, 2))}; invoke(t218878, NM(16), SITE(137431), t218879, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t218876, NM(562), SITE(137432), t218877, uint32_t(3)); }); });
(void)({ const Value t218880 = B14_91579; ({ const Value t218881[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t218880, NM(476), SITE(137433), t218881, uint32_t(6)); }); });
(void)({ const Value t218882 = B14_91579; ({ const Value t218883[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t218882, NM(349), SITE(137434), t218883, uint32_t(5)); }); });
(void)({ const Value t218884 = B14_91579; ({ const Value t218885[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t218884, NM(349), SITE(137435), t218885, uint32_t(5)); }); });
(void)({ const Value t218886 = B14_91579; ({ const Value t218887[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218886, NM(49), SITE(137436), t218887, uint32_t(3)); }); });
(void)({ const Value t218888 = B14_91579; ({ const Value t218889[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218888, NM(49), SITE(137437), t218889, uint32_t(3)); }); });
for (Walk t218890(listed({Value(0.4), Value(1.2), Value(2.0)})); t218890.next();) { Value y_91581 = t218890.now();
(void)({ const Value t218891 = B14_91579; ({ const Value t218892[] = {Value((-1.36)), y_91581, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t218891, NM(476), SITE(137438), t218892, uint32_t(5)); }); });
}
(void)({ const Value t218893 = B14_91579; ({ const Value t218894[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218893, NM(39), SITE(137439), t218894, uint32_t(5)); }); });
(void)({ const Value t218895 = B14_91579; ({ const Value t218896[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t218895, NM(476), SITE(137440), t218896, uint32_t(6)); }); });
(void)({ const Value t218897 = B14_91579; ({ const Value t218898[] = {TX(2383), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t218897, NM(39), SITE(137441), t218898, uint32_t(5)); }); });
(void)({ const Value t218899 = B14_91579; ({ const Value t218900[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218899, NM(49), SITE(137442), t218900, uint32_t(3)); }); });
(void)({ const Value t218901 = B14_91579; ({ const Value t218902[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218901, NM(49), SITE(137443), t218902, uint32_t(3)); }); });
{ double y_91582 = 0.3;
for (; ({ double t218904 = y_91582; (t218904 < G.H4_3749); }); (void)(y_91582 = (y_91582 + 0.34))) {
(void)({ const Value t218905 = B14_91579; ({ const Value t218906[] = {listed({listed({Value(4.4), Value(y_91582)}), listed({Value(4.9), Value(y_91582)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t218905, NM(49), SITE(137444), t218906, uint32_t(3)); }); });
} }
(void)({ const Value t218907 = B14_91579; ({ const Value t218908[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t218907, NM(476), SITE(137445), t218908, uint32_t(6)); }); });
{ double e_91583 = 0.0;
for (; (e_91583 < 4.0); (e_91583 = (e_91583 + 1.0))) {
(void)({ const Value t218910 = B14_91579; ({ const Value t218911[] = {Value((-5.0)), Value((3.3 - (e_91583 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91583) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t218910, NM(476), SITE(137446), t218911, uint32_t(6)); }); });
} }
(void)({ const Value t218912[] = {B14_91579, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218912, uint32_t(4)); });
(void)({ const Value t218913[] = {B14_91579, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218913, uint32_t(2)); });
return undefined;
}
// quadOf 119268
Value w15289(const Call& c) { (void)c;     Value K2_91647 = c[0]; Value X_91648 = c[1]; 
Value G22_91649 = ({ const Value t219081 = get(K2_91647, NM(500), SITE(137521)); ({ const Value t219082[] = {X_91648}; invoke(t219081, NM(42), SITE(137522), t219082, uint32_t(1)); }); }); Value p_91650 = Value(function(w15290, "p", 2, {K2_91647, X_91648, G22_91649}, 2));
return made(SHAPE(2181), {G22_91649, p_91650, Value(function(w15291, "quad", 5, {K2_91647, p_91650, X_91648, G22_91649}, 2))});
}
// mixc 119514
Value w15297(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91675 = c[0]; Value b_91676 = c[1]; Value t_91677 = c[2]; 
return listed({({ const Value t219115[] = {element(a2_91675, 0.0), element(b_91676, 0.0), t_91677}; call(G.mix3_265, undefined, t219115, uint32_t(3)); }), ({ const Value t219116[] = {element(a2_91675, 1.0), element(b_91676, 1.0), t_91677}; call(G.mix3_265, undefined, t219116, uint32_t(3)); }), ({ const Value t219117[] = {element(a2_91675, 2.0), element(b_91676, 2.0), t_91677}; call(G.mix3_265, undefined, t219117, uint32_t(3)); })});
}
// farcity 119578
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91707 = c[0]; Value i_91708 = c[1]; Value T6_91709 = c[2]; 
const Value t219147 = K2_91707; needObject(t219147); Value c2_91710 = get(t219147, NM(186), SITE(137556)); Value L5_91711 = get(t219147, NM(207), SITE(137557)); Value m3_91712 = get(T6_91709, NM(302), SITE(137558)); Value X_91713 = get(T6_91709, NM(477), SITE(137559)); double R6_91715 = ((330.0 + (190.0 * num(f15312(1.0, i_91708)))) * num(m3_91712)); double H7_91716 = (R6_91715 * 0.42); Value y_91717 = add(get(T6_91709, NM(8), SITE(137560)), Value(2.0)); Value n3_91718 = get(L5_91711, NM(65), SITE(137561));
if ((({ Value t219148 = add(X_91713, Value((R6_91715 * 1.8))); less(t219148, get(get(K2_91707, NM(476), SITE(137562)), NM(7), SITE(137563)), 0); }) || ({ double t219149 = (num(X_91713) - (R6_91715 * 1.8)); less(Value(t219149), get(K2_91707, NM(595), SITE(137564)), 1); }))) {
return undefined;
}
if (less(n3_91718, Value(0.02), 1)) {
{
(void)({ const Value t219150 = c2_91710; invoke(t219150, NM(35), SITE(137565), nullptr, uint32_t(0)); });
(void)({ const Value t219151 = c2_91710; ({ const Value t219152[] = {X_91713, y_91717}; invoke(t219151, NM(187), SITE(137566), t219152, uint32_t(2)); }); });
(void)({ const Value t219153 = c2_91710; ({ const Value t219154[] = {Value(1.0), Value(0.16)}; invoke(t219153, NM(188), SITE(137567), t219154, uint32_t(2)); }); });
(void)({ const Value t219155[] = {K2_91707, Value(0.0), Value(0.0), Value((R6_91715 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_91718)))}; call(G.glow3_3175, undefined, t219155, uint32_t(6)); });
(void)({ const Value t219156 = c2_91710; invoke(t219156, NM(40), SITE(137568), nullptr, uint32_t(0)); });
}
}

(void)f15313(1.0, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219165 = ({ const Value t219157 = K2_91707; ({ const Value t219158[] = {({ const Value t219159 = K2_91707; ({ const Value t219160[] = {({ const Value t219161 = K2_91707; ({ const Value t219162[] = {({ const Value t219163 = L5_91711; ({ const Value t219164[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219163, NM(193), SITE(137569), t219164, uint32_t(1)); }); }), get(L5_91711, NM(104), SITE(137570)), Value(0.3)}; invoke(t219161, NM(556), SITE(137571), t219162, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_91718)))}; invoke(t219159, NM(556), SITE(137572), t219160, uint32_t(3)); }); }), Value(0.8)}; invoke(t219157, NM(555), SITE(137573), t219158, uint32_t(2)); }); }); set(c2_91710, NM(27), t219165, SITE(137574)); t219165; });
(void)({ const Value t219166 = c2_91710; invoke(t219166, NM(204), SITE(137575), nullptr, uint32_t(0)); });
(void)({ const Value t219167 = c2_91710; invoke(t219167, NM(35), SITE(137576), nullptr, uint32_t(0)); });
(void)f15313(0.985, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219168 = c2_91710; invoke(t219168, NM(121), SITE(137577), nullptr, uint32_t(0)); });
if (less(n3_91718, Value(0.02), 1)) {
{
Value g_91725 = ({ const Value t219169 = c2_91710; ({ const Value t219170[] = {Value(0.0), Value((num(y_91717) - H7_91716)), Value(0.0), y_91717}; invoke(t219169, NM(301), SITE(137578), t219170, uint32_t(4)); }); });
(void)({ const Value t219171 = g_91725; ({ const Value t219172[] = {Value(0.0), ({ const Value t219173 = K2_91707; ({ const Value t219174[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_91718)))}; invoke(t219173, NM(555), SITE(137579), t219174, uint32_t(2)); }); })}; invoke(t219171, NM(45), SITE(137580), t219172, uint32_t(2)); }); });
(void)({ const Value t219175 = g_91725; ({ const Value t219176[] = {Value(1.0), ({ const Value t219177 = K2_91707; ({ const Value t219178[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_91718)))}; invoke(t219177, NM(555), SITE(137581), t219178, uint32_t(2)); }); })}; invoke(t219175, NM(45), SITE(137582), t219176, uint32_t(2)); }); });
(void)({ const Value t219179 = g_91725; set(c2_91710, NM(27), t219179, SITE(137583)); t219179; });
(void)({ const Value t219180 = c2_91710; ({ const Value t219181[] = {Value((num(X_91713) - R6_91715)), Value((num(y_91717) - H7_91716)), Value((2.0 * R6_91715)), Value(H7_91716)}; invoke(t219180, NM(46), SITE(137584), t219181, uint32_t(4)); }); });
}
}
{ Box* e_91726 = box(Value(0.0));
for (bool t219182 = false;; t219182 = true) { if (t219182) { e_91726 = box(e_91726->v); (e_91726->v = Value((num(e_91726->v) + 1.0)));
 } if (!less(e_91726->v, Value(15.0), 0)) break;
{
double u_91727 = (((num(add(e_91726->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_91728 = (Jpow(std::sin(std::acos(u_91727)), 0.86) * H7_91716); double h4_91729 = Jmin((top3_91728 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219183[] = {get(i_91708, NM(492), SITE(137585)), e_91726->v, Value(2.0)}; call(G.hash_268, undefined, t219183, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_91727))))) * num(m3_91712))); double w_91730 = ((14.0 + (14.0 * num(({ const Value t219184[] = {get(i_91708, NM(492), SITE(137586)), e_91726->v, Value(3.0)}; call(G.hash_268, undefined, t219184, uint32_t(3)); })))) * num(m3_91712)); Value k_91731 = ({ Value t219186 = listed({TX(13642), TX(1105), TX(2337), TX(2338), TX(2339)}); element(t219186, double(i32((num(({ const Value t219185[] = {get(i_91708, NM(492), SITE(137587)), e_91726->v, Value(4.0)}; call(G.hash_268, undefined, t219185, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_91732 = Jmax(16.0, (Jround(((h4_91729 / num(m3_91712)) / 12.0)) * 12.0)); double wm_91733 = Jmax(12.0, (Jround(((w_91730 / num(m3_91712)) / 4.0)) * 4.0));
(void)({ const Value t219187[] = {K2_91707, glue({TX(13643), k_91731, TX(254), Value(wm_91733), TX(254), Value(hm_91732), TX(254), Value(Jmod(num(e_91726->v), 5.0))}), Value((wm_91733 * 1.4)), Value((-2.0)), Value((hm_91732 + 8.0)), add(X_91713, Value((u_91727 * R6_91715))), y_91717, m3_91712, Value(function(w15314, "", 1, {k_91731, Value(wm_91733), Value(hm_91732), Value(reinterpret_cast<uint64_t>(e_91726), 0)}, 2))}; call(G.lay2_7773, undefined, t219187, uint32_t(9)); });
}
} }
(void)({ const Value t219194 = ({ const Value t219188 = K2_91707; ({ const Value t219189[] = {({ const Value t219190 = K2_91707; ({ const Value t219191[] = {({ const Value t219192 = L5_91711; ({ const Value t219193[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219192, NM(193), SITE(137588), t219193, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_91718)))}; invoke(t219190, NM(556), SITE(137589), t219191, uint32_t(3)); }); })}; invoke(t219188, NM(555), SITE(137590), t219189, uint32_t(1)); }); }); set(c2_91710, NM(27), t219194, SITE(137591)); t219194; });
(void)({ const Value t219195 = c2_91710; ({ const Value t219196[] = {Value((num(X_91713) - R6_91715)), Value((num(y_91717) - (7.0 * num(m3_91712)))), Value((2.0 * R6_91715)), Value(9.0)}; invoke(t219195, NM(46), SITE(137592), t219196, uint32_t(4)); }); });
(void)({ const Value t219197 = c2_91710; invoke(t219197, NM(40), SITE(137593), nullptr, uint32_t(0)); });
(void)({ const Value t219204 = ({ const Value t219198 = K2_91707; ({ const Value t219199[] = {({ const Value t219200 = K2_91707; ({ const Value t219201[] = {({ const Value t219202 = L5_91711; ({ const Value t219203[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219202, NM(193), SITE(137594), t219203, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.3 * num(n3_91718)))}; invoke(t219200, NM(556), SITE(137595), t219201, uint32_t(3)); }); }), Value(0.6)}; invoke(t219198, NM(555), SITE(137596), t219199, uint32_t(2)); }); }); set(c2_91710, NM(289), t219204, SITE(137597)); t219204; });
(void)({ const double t219205 = 0.9; set(c2_91710, NM(290), Value(t219205), SITE(137598)); t219205; });
(void)f15313(1.0, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219206 = c2_91710; invoke(t219206, NM(291), SITE(137599), nullptr, uint32_t(0)); });
(void)({ const Value t219207 = c2_91710; invoke(t219207, NM(119), SITE(137600), nullptr, uint32_t(0)); });
for (Walk t219208(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219208.next();) { Value u_91735 = t219208.now();
{ double e_91736 = 0.0;
for (; (e_91736 <= 10.0); (e_91736 = (e_91736 + 1.0))) {
{
double a2_91737 = (((e_91736 / 10.0) * M_PI) / 2.0); Value x_91738 = add(X_91713, Value(((num(u_91735) * R6_91715) * std::cos(a2_91737)))); double yy_91739 = (num(y_91717) - (Jpow(std::sin(a2_91737), 0.86) * H7_91716));
(void)({ const Value t219210 = c2_91710; const Value t219211 = element(t219210, (truthy(e_91736) ? TX(257) : TX(258))); ({ const Value t219212[] = {x_91738, Value(yy_91739)}; call(t219211, t219210, t219212, uint32_t(2)); }); });
}
} }
}
for (Walk t219213(listed({Value(0.4), Value(0.75)})); t219213.next();) { Value v_91740 = t219213.now();
{
double h4_91741 = (Jpow(std::sin(num(v_91740)), 0.86) * H7_91716);
(void)({ const Value t219214 = c2_91710; ({ const Value t219215[] = {Value((num(X_91713) - (R6_91715 * std::cos(num(v_91740))))), Value((num(y_91717) - h4_91741))}; invoke(t219214, NM(326), SITE(137601), t219215, uint32_t(2)); }); });
(void)({ const Value t219216 = c2_91710; ({ const Value t219217[] = {add(X_91713, Value((R6_91715 * std::cos(num(v_91740))))), Value((num(y_91717) - h4_91741))}; invoke(t219216, NM(276), SITE(137602), t219217, uint32_t(2)); }); });
}
}
(void)({ const Value t219224 = ({ const Value t219218 = K2_91707; ({ const Value t219219[] = {({ const Value t219220 = K2_91707; ({ const Value t219221[] = {({ const Value t219222 = L5_91711; ({ const Value t219223[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219222, NM(193), SITE(137603), t219223, uint32_t(1)); }); }), G.WHITE22_3785, Value(0.3)}; invoke(t219220, NM(556), SITE(137604), t219221, uint32_t(3)); }); }), Value(0.3)}; invoke(t219218, NM(555), SITE(137605), t219219, uint32_t(2)); }); }); set(c2_91710, NM(289), t219224, SITE(137606)); t219224; });
(void)({ const double t219225 = 0.7; set(c2_91710, NM(290), Value(t219225), SITE(137607)); t219225; });
(void)({ const Value t219226 = c2_91710; invoke(t219226, NM(291), SITE(137608), nullptr, uint32_t(0)); });
if (less(get(L5_91711, NM(585), SITE(137609)), Value(0.1), 1)) {
{
(void)({ const Value t219227[] = {({ const Value t219228[] = {get(L5_91711, NM(271), SITE(137610))}; call(G.sunLean_1152, undefined, t219228, uint32_t(1)); }), Value(function(w15315, "", 2, {K2_91707, L5_91711, c2_91710, X_91713, Value(R6_91715), y_91717, Value(H7_91716)}, 2))}; call(G.halves_1154, undefined, t219227, uint32_t(2)); });
}
}
return undefined;
}
// function 120070
Value w15344(const Call& c) { (void)c;     Value v_91967 = c[0]; 
return Value((num(v_91967) * 0.84));
}
// rock 120104
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91978 = c[0]; Value i_91979 = c[1]; Value B14_91980 = c[2]; Value T6_91981 = c[3]; Value P15_91982 = c[4]; Value mat5_91983 = c[5]; 
(void)(K2_91978 = ({ Obj* t220048 = object(2); copyInto(t220048, K2_91978); t220048->put(NM(207), ({ const Value t220049[] = {get(K2_91978, NM(207), SITE(138102)), Value(0.8)}; call(G.bright2_3802, undefined, t220049, uint32_t(2)); })); Value{t220048}; }));
const Value t220050 = K2_91978; needObject(t220050); Value L5_91984 = get(t220050, NM(207), SITE(138103)); Value c2_91985 = get(t220050, NM(186), SITE(138104)); Value sd_91986 = ({ const Value t220051 = get(i_91979, NM(492), SITE(138105)); truthy(t220051) ? t220051 : Value(1.0); }); Value ROCK4_91987 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_91988 = (-13.0);
for (; (e_91988 <= 13.0); (e_91988 = (e_91988 + 1.0))) {
{
double x_91989 = ({ double t220054 = (e_91988 * 1.45); (t220054 + (0.3 * num(({ const Value t220053[] = {sd_91986, Value(e_91988), Value(1.0)}; call(G.hash_268, undefined, t220053, uint32_t(3)); })))); }); double w_91990 = 1.5; double h4_91991 = ({ double t220056 = (6.4 + (2.4 * num(({ const Value t220055[] = {sd_91986, Value(e_91988)}; call(G.hash_268, undefined, t220055, uint32_t(2)); })))); (t220056 + (2.2 * (1.0 - (std::fabs(e_91988) / 14.0)))); }); double v_91992 = (0.82 + (0.3 * num(({ const Value t220057[] = {sd_91986, Value(e_91988), Value(2.0)}; call(G.hash_268, undefined, t220057, uint32_t(3)); }))));
(void)({ const Value t220058 = P15_91982; ({ const Value t220059[] = {listed({listed({Value((x_91989 - (w_91990 / 2.0))), Value(0.0)}), listed({Value((x_91989 - (w_91990 / 2.0))), Value((h4_91991 - 0.3))}), listed({Value((x_91989 - 0.2)), Value(h4_91991)}), listed({Value((x_91989 + (w_91990 / 2.0))), Value((h4_91991 - 0.24))}), listed({Value((x_91989 + (w_91990 / 2.0))), Value(0.0)})}), ({ const Value t220060[] = {({ const Value t220061 = ROCK4_91987; ({ const Value t220062[] = {Value(function(w15346, "", 1, {Value(v_91992)}, 2))}; invoke(t220061, NM(16), SITE(138106), t220062, uint32_t(1)); }); })}; call(mat5_91983, undefined, t220060, uint32_t(1)); })}; invoke(t220058, NM(562), SITE(138107), t220059, uint32_t(2)); }); });
(void)({ const Value t220063 = P15_91982; ({ const Value t220064[] = {listed({listed({listed({Value((x_91989 + 0.22)), Value(0.0)}), listed({Value((x_91989 + 0.22)), Value((h4_91991 - 0.1))})})}), null, Value(0.4)}; invoke(t220063, NM(210), SITE(138108), t220064, uint32_t(3)); }); });
}
} }
(void)({ const Value t220065[] = {K2_91978, P15_91982, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_91986, mat5_91983, Value(40.0)}; call(G.leaves2_3808, undefined, t220065, uint32_t(9)); });
for (Walk t220066(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220066.next();) { Value x_91994 = t220066.now();
(void)({ const Value t220067[] = {K2_91978, P15_91982, x_91994, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220068[] = {sd_91986, Value(double(i32(num(x_91994)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220068, uint32_t(3)); }))))), add(add(sd_91986, Value(double(i32(num(x_91994)) | i32(0.0)))), Value(40.0)), mat5_91983}; call(G.vine_3809, undefined, t220067, uint32_t(7)); });
}
(void)({ const Value t220069 = P15_91982; ({ const Value t220070[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220071[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_91983, undefined, t220071, uint32_t(1)); })}; invoke(t220069, NM(476), SITE(138109), t220070, uint32_t(5)); }); });
(void)({ const Value t220072 = P15_91982; ({ const Value t220073[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220074[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_91983, undefined, t220074, uint32_t(1)); })}; invoke(t220072, NM(476), SITE(138110), t220073, uint32_t(5)); }); });
(void)({ const Value t220075 = T6_91981; ({ const Value t220076[] = {B14_91980}; invoke(t220075, NM(673), SITE(138111), t220076, uint32_t(1)); }); });
(void)({ const Value t220077 = P15_91982; ({ const Value t220078[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220079[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91983, undefined, t220079, uint32_t(1)); })}; invoke(t220077, NM(476), SITE(138112), t220078, uint32_t(5)); }); });
(void)({ const Value t220084 = ({ const Value t220080 = K2_91978; ({ const Value t220081[] = {({ const Value t220082 = get(T6_91981, NM(1079), SITE(138113)); ({ const Value t220083[] = {Value(function(w15347, "", 1, {}, 2))}; invoke(t220082, NM(16), SITE(138114), t220083, uint32_t(1)); }); }), Value(0.85)}; invoke(t220080, NM(555), SITE(138115), t220081, uint32_t(2)); }); }); set(c2_91985, NM(27), t220084, SITE(138116)); t220084; });
(void)({ const Value t220085 = c2_91985; ({ const Value t220086[] = {({ const Value t220087 = P15_91982; ({ const Value t220088[] = {Value((-9.4))}; invoke(t220087, NM(477), SITE(138117), t220088, uint32_t(1)); }); }), ({ const Value t220089 = P15_91982; ({ const Value t220090[] = {Value(3.4)}; invoke(t220089, NM(560), SITE(138118), t220090, uint32_t(1)); }); }), Value((19.2 * num(get(P15_91982, NM(302), SITE(138119))))), Value(Jmax(1.2, (0.07 * num(get(P15_91982, NM(302), SITE(138120))))))}; invoke(t220085, NM(46), SITE(138121), t220086, uint32_t(4)); }); });
(void)({ const Value t220091[] = {K2_91978, ({ const Value t220092 = P15_91982; ({ const Value t220093[] = {Value(0.0)}; invoke(t220092, NM(477), SITE(138122), t220093, uint32_t(1)); }); }), ({ const Value t220094 = P15_91982; ({ const Value t220095[] = {Value(3.3)}; invoke(t220094, NM(560), SITE(138123), t220095, uint32_t(1)); }); }), Value((7.0 * num(get(P15_91982, NM(302), SITE(138124))))), get(T6_91981, NM(1079), SITE(138125)), Value(0.12)}; call(G.glow3_3175, undefined, t220091, uint32_t(6)); });
(void)({ const Value t220096[] = {K2_91978, P15_91982, ({ const Value t220097[] = {i_91979, get(G.NAMES8_3805, NM(619), SITE(138126))}; call(G.pickOf2_3804, undefined, t220097, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220098[] = {i_91979, listed({G.AMBER2_3797, G.ROSE2_3799, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220098, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3177, undefined, t220096, uint32_t(8)); });
(void)({ const Value t220099[] = {K2_91978, P15_91982, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3798}; call(G.neonText2_3177, undefined, t220099, uint32_t(7)); });
(void)({ const Value t220100 = P15_91982; ({ const Value t220101[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220102[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91983, undefined, t220102, uint32_t(1)); }), Value((0.16 * num(get(P15_91982, NM(302), SITE(138127)))))}; invoke(t220100, NM(210), SITE(138128), t220101, uint32_t(3)); }); });
(void)({ const Value t220103 = P15_91982; ({ const Value t220104[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220105[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_91983, undefined, t220105, uint32_t(1)); }), Value((0.1 * num(get(P15_91982, NM(302), SITE(138129)))))}; invoke(t220103, NM(210), SITE(138130), t220104, uint32_t(3)); }); });
{
double x_91996 = (-13.2);
{ double e_91997 = 0.0;
for (; (e_91997 < 3.0); (e_91997 = (e_91997 + 1.0))) {
{
Value u_91998 = ({ Value t220107 = get(K2_91978, NM(502), SITE(138131)); f417(t220107, 0.55, e_91997, Value(3.0), undefined); });
(void)({ const Value t220110 = ({ const Value t220108 = K2_91978; ({ const Value t220109[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_91998))))}; invoke(t220108, NM(555), SITE(138132), t220109, uint32_t(2)); }); }); set(c2_91985, NM(27), t220110, SITE(138133)); t220110; });
(void)({ const Value t220111 = c2_91985; ({ const Value t220112[] = {({ const Value t220113 = P15_91982; ({ const Value t220114[] = {Value(((x_91996 - 0.1) + (e_91997 * 0.1)))}; invoke(t220113, NM(477), SITE(138134), t220114, uint32_t(1)); }); }), ({ const Value t220115 = P15_91982; ({ const Value t220116[] = {Value((4.0 - (3.4 * num(u_91998))))}; invoke(t220115, NM(560), SITE(138135), t220116, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_91982, NM(302), SITE(138136)))))), Value((0.7 * num(get(P15_91982, NM(302), SITE(138137)))))}; invoke(t220111, NM(46), SITE(138138), t220112, uint32_t(4)); }); });
}
} }
(void)({ const Value t220119 = ({ const Value t220117 = K2_91978; ({ const Value t220118[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220117, NM(555), SITE(138139), t220118, uint32_t(2)); }); }); set(c2_91985, NM(27), t220119, SITE(138140)); t220119; });
(void)({ const Value t220120 = c2_91985; ({ const Value t220121[] = {({ const Value t220122 = P15_91982; ({ const Value t220123[] = {Value((x_91996 - 0.22))}; invoke(t220122, NM(477), SITE(138141), t220123, uint32_t(1)); }); }), ({ const Value t220124 = P15_91982; ({ const Value t220125[] = {Value(4.1)}; invoke(t220124, NM(560), SITE(138142), t220125, uint32_t(1)); }); }), Value((0.44 * num(get(P15_91982, NM(302), SITE(138143))))), Value((3.5 * num(get(P15_91982, NM(302), SITE(138144)))))}; invoke(t220120, NM(46), SITE(138145), t220121, uint32_t(4)); }); });
(void)({ const Value t220126 = P15_91982; ({ const Value t220127[] = {Value((x_91996 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220128[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_91983, undefined, t220128, uint32_t(1)); })}; invoke(t220126, NM(476), SITE(138146), t220127, uint32_t(5)); }); });
(void)({ const Value t220129 = P15_91982; ({ const Value t220130[] = {Value((x_91996 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220131 = K2_91978; ({ const Value t220132[] = {({ const Value t220133 = K2_91978; ({ const Value t220134[] = {({ const Value t220135 = T6_91981; ({ const Value t220136[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220135, NM(876), SITE(138147), t220136, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_91984, NM(65), SITE(138148)))))}; invoke(t220133, NM(556), SITE(138149), t220134, uint32_t(3)); }); })}; invoke(t220131, NM(555), SITE(138150), t220132, uint32_t(1)); }); }), Value(false)}; invoke(t220129, NM(476), SITE(138151), t220130, uint32_t(6)); }); });
(void)({ const Value t220137[] = {K2_91978, P15_91982, Value((x_91996 - 2.4)), Value((x_91996 - 1.3)), Value(0.1), Value(0.6), sd_91986, mat5_91983, Value(5.0)}; call(G.leaves2_3808, undefined, t220137, uint32_t(9)); });
(void)({ const Value t220138[] = {K2_91978, P15_91982, Value((x_91996 + 1.4)), Value((x_91996 + 2.2)), Value(0.1), Value(0.5), add(sd_91986, Value(1.0)), mat5_91983, Value(4.0)}; call(G.leaves2_3808, undefined, t220138, uint32_t(9)); });
}
(void)({ const Value t220139 = P15_91982; ({ const Value t220140[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220141[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_91983, undefined, t220141, uint32_t(1)); })}; invoke(t220139, NM(476), SITE(138152), t220140, uint32_t(5)); }); });
{ double e_91999 = 1.0;
for (; (e_91999 < 7.0); (e_91999 = (e_91999 + 1.0))) {
(void)({ const Value t220143 = P15_91982; ({ const Value t220144[] = {listed({listed({listed({Value(11.4), Value((e_91999 * 0.56))}), listed({Value(14.8), Value((e_91999 * 0.56))})})}), null, Value(0.6)}; invoke(t220143, NM(210), SITE(138153), t220144, uint32_t(3)); }); });
} }
(void)({ const Value t220145 = P15_91982; ({ const Value t220146[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220147[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_91983, undefined, t220147, uint32_t(1)); })}; invoke(t220145, NM(476), SITE(138154), t220146, uint32_t(5)); }); });
(void)({ const Value t220148 = P15_91982; ({ const Value t220149[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220150 = K2_91978; ({ const Value t220151[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220150, NM(555), SITE(138155), t220151, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220148, NM(39), SITE(138156), t220149, uint32_t(7)); }); });
(void)({ const Value t220152[] = {K2_91978, P15_91982, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3794, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t220152, uint32_t(6)); });
return undefined;
}
// footprints 121220
Value w15429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92475 = c[0]; Value q2_92476 = c[1]; Value T6_92477 = c[2]; 
const Value t221368 = K2_92475; needObject(t221368); Value c2_92478 = get(t221368, NM(186), SITE(138881)); Value ink2_92479 = ({ const Value t221369 = K2_92475; ({ const Value t221370[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92475, NM(207), SITE(138882)), NM(576), SITE(138883))))))}; invoke(t221369, NM(555), SITE(138884), t221370, uint32_t(2)); }); }); Value rim4_92480 = ({ const Value t221371 = K2_92475; ({ const Value t221372[] = {G.WHITE24_3828, Value((0.1 + (0.1 * num(get(get(K2_92475, NM(207), SITE(138885)), NM(576), SITE(138886))))))}; invoke(t221371, NM(555), SITE(138887), t221372, uint32_t(2)); }); });
{ double e_92481 = 0.0;
for (; (e_92481 < 17.0); (e_92481 = (e_92481 + 1.0))) {
{
double X_92482 = ({ double t221375 = ({ double t221374 = (num(get(q2_92476, NM(103), SITE(138888))) - 8.0); (t221374 + (e_92481 * 1.12)); }); (t221375 + (truthy(double(i32(e_92481) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92483 = ({ Value t221377 = ({ Value t221376 = get(q2_92476, NM(493), SITE(138889)); add(t221376, Value((truthy(double(i32(e_92481) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t221377, Value((0.12 * std::sin((e_92481 * 0.7))))); }); Value y_92484 = ({ const Value t221378 = K2_92475; ({ const Value t221379[] = {({ const Value t221380 = get(K2_92475, NM(500), SITE(138890)); ({ const Value t221381[] = {Value(X_92482)}; invoke(t221380, NM(42), SITE(138891), t221381, uint32_t(1)); }); }), z_92483}; invoke(t221378, NM(593), SITE(138892), t221379, uint32_t(2)); }); }); double m3_92485 = ({ Value t221382 = get(K2_92475, NM(116), SITE(138893)); (num(t221382) / num(add(z_92483, get(K2_92475, NM(587), SITE(138894))))); }); Value x_92486 = ({ const Value t221383 = K2_92475; ({ const Value t221384[] = {Value(X_92482), z_92483}; invoke(t221383, NM(592), SITE(138895), t221384, uint32_t(2)); }); }); double L5_92487 = (0.36 * m3_92485); double h4_92488 = Jmax(1.0, ((0.15 * m3_92485) * 0.42));
(void)({ const Value t221385 = rim4_92480; set(c2_92478, NM(27), t221385, SITE(138896)); t221385; });
(void)({ const Value t221386 = c2_92478; invoke(t221386, NM(119), SITE(138897), nullptr, uint32_t(0)); });
(void)({ const Value t221387 = c2_92478; ({ const Value t221388[] = {x_92486, add(y_92484, Value((h4_92488 * 0.28))), Value((L5_92487 * 0.54)), Value((h4_92488 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221387, NM(324), SITE(138898), t221388, uint32_t(7)); }); });
(void)({ const Value t221389 = c2_92478; invoke(t221389, NM(204), SITE(138899), nullptr, uint32_t(0)); });
(void)({ const Value t221390 = ink2_92479; set(c2_92478, NM(27), t221390, SITE(138900)); t221390; });
(void)({ const Value t221391 = c2_92478; invoke(t221391, NM(119), SITE(138901), nullptr, uint32_t(0)); });
(void)({ const Value t221392 = c2_92478; ({ const Value t221393[] = {add(x_92486, Value((L5_92487 * 0.14))), y_92484, Value((L5_92487 * 0.36)), Value((h4_92488 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221392, NM(324), SITE(138902), t221393, uint32_t(7)); }); });
(void)({ const Value t221394 = c2_92478; invoke(t221394, NM(204), SITE(138903), nullptr, uint32_t(0)); });
(void)({ const Value t221395 = c2_92478; invoke(t221395, NM(119), SITE(138904), nullptr, uint32_t(0)); });
(void)({ const Value t221396 = c2_92478; ({ const Value t221397[] = {Value((num(x_92486) - (L5_92487 * 0.32))), y_92484, Value((L5_92487 * 0.18)), Value((h4_92488 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221396, NM(324), SITE(138905), t221397, uint32_t(7)); }); });
(void)({ const Value t221398 = c2_92478; invoke(t221398, NM(204), SITE(138906), nullptr, uint32_t(0)); });
if ((L5_92487 > 13.0)) {
{
(void)({ const Value t221399 = rim4_92480; set(c2_92478, NM(289), t221399, SITE(138907)); t221399; });
(void)({ const double t221400 = Jmax(0.6, (L5_92487 * 0.03)); set(c2_92478, NM(290), Value(t221400), SITE(138908)); t221400; });
(void)({ const Value t221401 = c2_92478; invoke(t221401, NM(119), SITE(138909), nullptr, uint32_t(0)); });
{ double r4_92489 = (-1.0);
for (; (r4_92489 < 4.0); (r4_92489 = (r4_92489 + 1.0))) {
{
Value u_92490 = add(x_92486, Value((L5_92487 * (0.02 + (r4_92489 * 0.1)))));
(void)({ const Value t221403 = c2_92478; ({ const Value t221404[] = {u_92490, Value((num(y_92484) - (h4_92488 * 0.34)))}; invoke(t221403, NM(326), SITE(138910), t221404, uint32_t(2)); }); });
(void)({ const Value t221405 = c2_92478; ({ const Value t221406[] = {u_92490, add(y_92484, Value((h4_92488 * 0.34)))}; invoke(t221405, NM(276), SITE(138911), t221406, uint32_t(2)); }); });
}
} }
(void)({ const Value t221407 = c2_92478; invoke(t221407, NM(291), SITE(138912), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t221408 = q2_92476; ({ const Value t221409[] = {Value(1.0)}; invoke(t221408, NM(61), SITE(138913), t221409, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t221410[] = {K2_92475, add(get(q2_92476, NM(103), SITE(138914)), Value(12.0)), get(q2_92476, NM(493), SITE(138915)), made(SHAPE(1579), {Value(1.0), (less(({ const Value t221411 = q2_92476; ({ const Value t221412[] = {Value(2.0)}; invoke(t221411, NM(61), SITE(138916), t221412, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1413) : ({ 0.0; undefined; }))})}; call(G.who_3848, undefined, t221410, uint32_t(4)); });
}
(void)({ T6_92477; undefined; });
return undefined;
}
// samples 121281
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92517 = c[0]; Value q2_92518 = c[1]; Value T6_92519 = c[2]; 
Value P15_92520 = ({ const Value t221484[] = {K2_92517, T6_92519}; call(G.small8_3839, undefined, t221484, uint32_t(2)); }); Value f3_92521 = get(T6_92519, NM(204), SITE(138970));
(void)({ const Value t221485 = T6_92519; ({ const Value t221486[] = {get(T6_92519, NM(7), SITE(138971)), get(T6_92519, NM(8), SITE(138972)), Value(1.0)}; invoke(t221485, NM(239), SITE(138973), t221486, uint32_t(3)); }); });
(void)({ const Value t221487 = P15_92520; ({ const Value t221488[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t221489[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_92521, undefined, t221489, uint32_t(1)); })}; invoke(t221487, NM(476), SITE(138974), t221488, uint32_t(5)); }); });
(void)({ const Value t221490 = P15_92520; ({ const Value t221491[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t221490, NM(210), SITE(138975), t221491, uint32_t(1)); }); });
(void)({ const Value t221492 = P15_92520; ({ const Value t221493[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t221494[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_92521, undefined, t221494, uint32_t(1)); })}; invoke(t221492, NM(747), SITE(138976), t221493, uint32_t(2)); }); });
(void)({ const Value t221495[] = {K2_92517, get(q2_92518, NM(103), SITE(138977)), get(q2_92518, NM(493), SITE(138978)), made(SHAPE(2201), {Value(1.0), TX(1076), Value((-0.24)), ({ Value t221496 = G.HUE2_3847; element(t221496, double(i32(num(get(q2_92518, NM(495), SITE(138979)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t221495, uint32_t(4)); });
if (less(({ const Value t221497 = q2_92518; ({ const Value t221498[] = {Value(2.0)}; invoke(t221497, NM(61), SITE(138980), t221498, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t221499[] = {K2_92517, add(get(q2_92518, NM(103), SITE(138981)), Value(5.0)), get(q2_92518, NM(493), SITE(138982)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}; call(G.who_3848, undefined, t221499, uint32_t(4)); });
}
return undefined;
}
// function 121420
Value w15441(const Call& c) { (void)c;     Value s2_92563 = c[0]; 
return f3745(s2_92563, 0.8);
}
// grow2 122156
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93035 = c[0]; Value P15_93036 = c[1]; Value a2_93037 = c[2]; Value h4_93038 = c[3]; Value name_93039 = c[4]; Value s2_93040 = c[5]; Value q2_93041 = c[6]; Value t222402 = c[7]; if (t222402.undef()) t222402 = Value(0.0); Value y02_93042 = t222402; Value t222403 = c[8]; if (t222403.undef()) t222403 = Value(1.0); Value w_93043 = t222403; 
const Value t222404 = K2_93035; needObject(t222404); Value c2_93044 = get(t222404, NM(186), SITE(139372)); Value g_93045 = ({ const Value t222405[] = {name_93039, s2_93040}; call(G.treeOf_3941, undefined, t222405, uint32_t(2)); }); Value l_93046 = (truthy(({ const Value t222407 = get(g_93045, NM(51), SITE(139377)); !truthy(t222407) ? t222407 : Value(((num(h4_93038) * num(get(P15_93036, NM(302), SITE(139378)))) > 16.0)); })) ? get(g_93045, NM(51), SITE(139373)) : (truthy(get(g_93045, NM(57), SITE(139376))) ? listed({get(g_93045, NM(57), SITE(139374))}) : ({ const Value t222406 = get(g_93045, NM(51), SITE(139375)); truthy(t222406) ? t222406 : listed({g_93045}); }))); Value at19_93047 = Value(function(w15541, "at19", 1, {P15_93036, a2_93037, h4_93038, w_93043, y02_93042}, 2));
Value col_93049 = ({ const Value t222415 = ({ const Value t222414 = ({ const Value t222411 = q2_93041; truthy(t222411) ? t222411 : ({ Value t222409; t222409 = ({ const Value t222410 = get(K2_93035, NM(3357), SITE(139379)); if (t222410.none()) goto L222408; element(t222410, name_93039); }); L222408: t222409; }); }); truthy(t222414) ? t222414 : element(({ const Value t222412[] = {get(get(K2_93035, NM(104), SITE(139380)), NM(1067), SITE(139381)), ({ const Value t222413[] = {K2_93035}; call(G.dayOf2_3892, undefined, t222413, uint32_t(1)); })}; call(G.season3_3944, undefined, t222412, uint32_t(2)); }), name_93039); }); truthy(t222415) ? t222415 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t222416 = c2_93044; invoke(t222416, NM(119), SITE(139382), nullptr, uint32_t(0)); });
for (Walk t222417(l_93046); t222417.next();) { Value e_93055 = t222417.now();
if (less(lengthOf(e_93055, SITE(139383)), Value(2.0), 1)) {
(void)f15542(e_93055, c2_93044, at19_93047);
}
}
(void)({ const Value t222423 = (equal(Value(kindOf(col_93049)), TX(523)) ? col_93049 : ({ const Value t222419 = ({ const Value t222418[] = {K2_93035}; call(G.near6_3171, undefined, t222418, uint32_t(1)); }); ({ const Value t222420[] = {(truthy(get(K2_93035, NM(584), SITE(139385))) ? ({ const Value t222421 = K2_93035; ({ const Value t222422[] = {col_93049, Value(0.7)}; invoke(t222421, NM(584), SITE(139384), t222422, uint32_t(2)); }); }) : col_93049)}; call(t222419, undefined, t222420, uint32_t(1)); }); })); set(c2_93044, NM(27), t222423, SITE(139386)); t222423; });
(void)({ const Value t222424 = c2_93044; invoke(t222424, NM(204), SITE(139387), nullptr, uint32_t(0)); });
if (truthy(({ const Value t222425 = get(g_93045, NM(52), SITE(139388)); !truthy(t222425) ? t222425 : Value(((num(h4_93038) * num(get(P15_93036, NM(302), SITE(139389)))) > 16.0)); }))) {
{
(void)({ const Value t222426 = c2_93044; invoke(t222426, NM(119), SITE(139390), nullptr, uint32_t(0)); });
(void)f15542(get(g_93045, NM(52), SITE(139391)), c2_93044, at19_93047);
(void)({ const Value t222430 = ({ const Value t222428 = ({ const Value t222427[] = {K2_93035}; call(G.near6_3171, undefined, t222427, uint32_t(1)); }); ({ const Value t222429[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t222428, undefined, t222429, uint32_t(1)); }); }); set(c2_93044, NM(27), t222430, SITE(139392)); t222430; });
(void)({ const Value t222431 = c2_93044; invoke(t222431, NM(204), SITE(139393), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// side5 122668
Value w15563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93144 = c[0]; Value P15_93145 = c[1]; Value X_93146 = c[2]; Value a2_93147 = c[3]; Value w_93148 = c[4]; Value top3_93149 = c[5]; Value Z7_93150 = c[6]; Value D11_93151 = c[7]; Value col_93152 = c[8]; Value t222598 = c[9]; if (t222598.undef()) t222598 = Value(0.0); Value y02_93153 = t222598; 
if (!equal(get(G.NOTE_3964, NM(1195), SITE(139483)), K2_93144)) {
(void)(G.NOTE_3964 = made(SHAPE(2205), {K2_93144, get(K2_93144, NM(500), SITE(139484)), Value(array())}));
}
if ((!truthy(y02_93153) && less(top3_93149, Value(6.0), 1))) {
(void)({ const Value t222599 = get(G.NOTE_3964, NM(117), SITE(139485)); ({ const Value t222600[] = {listed({add(X_93146, a2_93147), w_93148, top3_93149, Z7_93150})}; invoke(t222599, NM(2), SITE(139486), t222600, uint32_t(1)); }); });
}
if (truthy(get(get(K2_93144, NM(268), SITE(139487)), NM(1455), SITE(139488)))) {
return undefined;
}
const Value t222601 = K2_93144; needObject(t222601); Value c2_93154 = get(t222601, NM(186), SITE(139489)); Value mid6_93155 = get(K2_93144, NM(103), SITE(139490)); Value l_93156 = (less(add(add(X_93146, a2_93147), w_93148), mid6_93155, 0) ? add(a2_93147, w_93148) : (less(add(X_93146, a2_93147), mid6_93155, 1) ? a2_93147 : null));
if (equal(l_93156, null)) {
return undefined;
}
Value x12_93157 = ({ const Value t222602 = P15_93145; ({ const Value t222603[] = {l_93156}; invoke(t222602, NM(477), SITE(139491), t222603, uint32_t(1)); }); }); Value x2_93158 = ({ const Value t222604 = K2_93144; ({ const Value t222605[] = {add(X_93146, l_93156), add(Z7_93150, D11_93151)}; invoke(t222604, NM(592), SITE(139492), t222605, uint32_t(2)); }); }); double k_93159 = ({ Value t222607 = add(Z7_93150, get(K2_93144, NM(587), SITE(139493))); (num(t222607) / num(({ Value t222606 = add(Z7_93150, D11_93151); add(t222606, get(K2_93144, NM(587), SITE(139494))); }))); }); Value hz_93160 = get(K2_93144, NM(856), SITE(139495)); const Value t222608 = listOf(f15564(top3_93149, P15_93145, hz_93160, k_93159)); Value t1_93162 = element(t222608, 0.0); Value t2_93163 = element(t222608, 1.0); const Value t222609 = listOf(f15564(y02_93153, P15_93145, hz_93160, k_93159)); Value b1_93164 = element(t222609, 0.0); Value b2_93165 = element(t222609, 1.0);
if ((std::fabs((num(x2_93158) - num(x12_93157))) < 0.8)) {
return undefined;
}
(void)({ const Value t222610 = c2_93154; invoke(t222610, NM(119), SITE(139496), nullptr, uint32_t(0)); });
(void)({ const Value t222611 = c2_93154; ({ const Value t222612[] = {x12_93157, t1_93162}; invoke(t222611, NM(326), SITE(139497), t222612, uint32_t(2)); }); });
(void)({ const Value t222613 = c2_93154; ({ const Value t222614[] = {x2_93158, t2_93163}; invoke(t222613, NM(276), SITE(139498), t222614, uint32_t(2)); }); });
(void)({ const Value t222615 = c2_93154; ({ const Value t222616[] = {x2_93158, b2_93165}; invoke(t222615, NM(276), SITE(139499), t222616, uint32_t(2)); }); });
(void)({ const Value t222617 = c2_93154; ({ const Value t222618[] = {x12_93157, b1_93164}; invoke(t222617, NM(276), SITE(139500), t222618, uint32_t(2)); }); });
(void)({ const Value t222619 = c2_93154; invoke(t222619, NM(277), SITE(139501), nullptr, uint32_t(0)); });
(void)({ const Value t222620 = col_93152; set(c2_93154, NM(27), t222620, SITE(139502)); t222620; });
(void)({ const Value t222621 = c2_93154; invoke(t222621, NM(204), SITE(139503), nullptr, uint32_t(0)); });
return undefined;
}
// lot2 124157
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93420 = c[0]; Value i_93421 = c[1]; Value x02_93422 = c[2]; Value x12_93423 = c[3]; Value z0_93424 = c[4]; Value z1_93425 = c[5]; Value q2_93426 = c[6]; 
const Value t222999 = K2_93420; needObject(t222999); Value c2_93427 = get(t222999, NM(186), SITE(139673)); double n3_93428 = 10.0;
(void)({ const Value t223000 = c2_93427; invoke(t223000, NM(119), SITE(139674), nullptr, uint32_t(0)); });
{ double e_93433 = 0.0;
for (; (e_93433 <= n3_93428); (e_93433 = (e_93433 + 1.0))) {
(void)({ const Value t223002 = c2_93427; const Value t223003 = element(t223002, (truthy(e_93433) ? TX(257) : TX(258))); ({ Arr* t223004 = array(1); spread(t223004, f15621(e_93433, z0_93424, i_93421, x02_93422, x12_93423, n3_93428, K2_93420)); const Value t223004r = call(t223003, t223002, t223004->a, uint32_t(t223004->n)); keep(t223004); t223004r; }); });
} }
{ double e_93434 = n3_93428;
for (; (e_93434 >= 0.0); (e_93434 = (e_93434 - 1.0))) {
(void)({ const Value t223006 = c2_93427; ({ Arr* t223007 = array(1); spread(t223007, f15621(e_93434, z1_93425, i_93421, x02_93422, x12_93423, n3_93428, K2_93420)); const Value t223007r = invoke(t223006, NM(276), SITE(139675), t223007->a, uint32_t(t223007->n)); keep(t223007); t223007r; }); });
} }
(void)({ const Value t223008 = c2_93427; invoke(t223008, NM(277), SITE(139676), nullptr, uint32_t(0)); });
(void)({ const Value t223012 = ({ const Value t223010 = ({ const Value t223009[] = {K2_93420}; call(G.near6_3171, undefined, t223009, uint32_t(1)); }); ({ const Value t223011[] = {q2_93426}; call(t223010, undefined, t223011, uint32_t(1)); }); }); set(c2_93427, NM(27), t223012, SITE(139677)); t223012; });
(void)({ const Value t223013 = c2_93427; invoke(t223013, NM(204), SITE(139678), nullptr, uint32_t(0)); });
return undefined;
}
// factoryhall 125089
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93698 = c[0]; Value i_93699 = c[1]; Value T6_93700 = c[2]; 
Value P15_93701 = ({ const Value t223710[] = {K2_93698, T6_93700}; call(G.at10_4012, undefined, t223710, uint32_t(2)); }); Value q2_93702 = get(T6_93700, NM(559), SITE(140057)); Value s2_93703 = get(i_93699, NM(492), SITE(140058));
(void)({ const Value t223711 = P15_93701; ({ const Value t223712[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t223713[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_93702, undefined, t223713, uint32_t(1)); })}; invoke(t223711, NM(476), SITE(140059), t223712, uint32_t(5)); }); });
(void)({ const Value t223714 = P15_93701; ({ const Value t223715[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t223716[] = {({ Value t223718 = G.BAND_3891; element(t223718, ({ const Value t223717[] = {s2_93703, Value(7.0)}; call(G.mod2_3958, undefined, t223717, uint32_t(2)); })); })}; call(q2_93702, undefined, t223716, uint32_t(1)); }), Value(false)}; invoke(t223714, NM(476), SITE(140060), t223715, uint32_t(6)); }); });
(void)({ const Value t223719 = P15_93701; ({ const Value t223720[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t223721[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_93702, undefined, t223721, uint32_t(1)); })}; invoke(t223719, NM(476), SITE(140061), t223720, uint32_t(5)); }); });
(void)({ const Value t223722 = P15_93701; ({ const Value t223723[] = {({ Value t223725 = listed({TX(13694), TX(13695), TX(13696)}); element(t223725, ({ const Value t223724[] = {s2_93703, Value(3.0)}; call(G.mod2_3958, undefined, t223724, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t223726[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_93702, undefined, t223726, uint32_t(1)); })}; invoke(t223722, NM(39), SITE(140062), t223723, uint32_t(5)); }); });
(void)({ const Value t223727[] = {K2_93698, P15_93701, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_93703, made(SHAPE(2215), {Value(0.9)})}; call(G.panes4_3911, undefined, t223727, uint32_t(10)); });
(void)({ const Value t223728 = P15_93701; ({ const Value t223729[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t223730[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_93702, undefined, t223730, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_93701, NM(302), SITE(140063))))))}; invoke(t223728, NM(210), SITE(140064), t223729, uint32_t(3)); }); });
(void)({ const Value t223731[] = {K2_93698, P15_93701, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_93703}; call(G.steam_3953, undefined, t223731, uint32_t(8)); });
(void)({ const Value t223732[] = {K2_93698, P15_93701, ({ const Value t223733 = global(NM(122), SITE(140065)); ({ const Value t223734[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15657, "", 2, {}, 2))}; invoke(t223733, NM(123), SITE(140066), t223734, uint32_t(2)); }); }), s2_93703}; call(G.trees_4017, undefined, t223732, uint32_t(4)); });
return undefined;
}
// squidboats 125411
Value w15685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93944 = c[0]; Value i_93945 = c[1]; Value T6_93946 = c[2]; 
const Value t224450 = K2_93944; needObject(t224450); Value L5_93947 = get(t224450, NM(207), SITE(140433)); Value y_93948 = ({ const Value t224451 = K2_93944; ({ const Value t224452[] = {Value(0.0), get(i_93945, NM(493), SITE(140434))}; invoke(t224451, NM(593), SITE(140435), t224452, uint32_t(2)); }); }); double n3_93949 = 7.0;
{ double e_93950 = 0.0;
for (; (e_93950 < n3_93949); (e_93950 = (e_93950 + 1.0))) {
{
Value x_93951 = ({ Value t224458 = get(T6_93946, NM(477), SITE(140436)); add(t224458, Value(({ double t224457 = ({ double t224456 = ((e_93950 - (n3_93949 / 2.0)) * 230.0); (t224456 + (170.0 * num(({ const Value t224454 = T6_93946; ({ const Value t224455[] = {Value(e_93950)}; invoke(t224454, NM(61), SITE(140437), t224455, uint32_t(1)); }); })))); }); (t224457 * num(get(T6_93946, NM(302), SITE(140438)))); }))); });
if (less(({ const Value t224459[] = {K2_93944}; call(G.eve3_3904, undefined, t224459, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t224463 = get(K2_93944, NM(186), SITE(140440)); ({ const Value t224462 = ({ const Value t224460 = T6_93946; ({ const Value t224461[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t224460, NM(559), SITE(140439), t224461, uint32_t(1)); }); }); set(t224463, NM(27), t224462, SITE(140441)); t224462; }); });
(void)({ const Value t224464 = get(K2_93944, NM(186), SITE(140442)); ({ const Value t224465[] = {Value((num(x_93951) - 2.6)), Value((num(y_93948) - 1.8)), Value(5.2), Value(1.8)}; invoke(t224464, NM(46), SITE(140443), t224465, uint32_t(4)); }); });
}
}
if (less(({ const Value t224466[] = {K2_93944}; call(G.eve3_3904, undefined, t224466, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t224467[] = {K2_93944, x_93951, Value((num(y_93948) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t224468[] = {K2_93944}; call(G.eve3_3904, undefined, t224468, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t224467, uint32_t(6)); });
(void)({ Value t224473 = get(K2_93944, NM(186), SITE(140445)); ({ const Value t224472 = ({ const Value t224469 = K2_93944; ({ const Value t224470[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t224471[] = {K2_93944}; call(G.eve3_3904, undefined, t224471, uint32_t(1)); })}; invoke(t224469, NM(555), SITE(140444), t224470, uint32_t(2)); }); }); set(t224473, NM(27), t224472, SITE(140446)); t224472; }); });
(void)({ const Value t224474 = get(K2_93944, NM(186), SITE(140447)); ({ const Value t224475[] = {Value((num(x_93951) - 2.4)), Value((num(y_93948) - 2.8)), Value(4.8), Value(1.4)}; invoke(t224474, NM(46), SITE(140448), t224475, uint32_t(4)); }); });
(void)({ Value t224480 = get(K2_93944, NM(186), SITE(140450)); ({ const Value t224479 = ({ const Value t224476 = K2_93944; ({ const Value t224477[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t224478[] = {K2_93944}; call(G.eve3_3904, undefined, t224478, uint32_t(1)); }))))}; invoke(t224476, NM(555), SITE(140449), t224477, uint32_t(2)); }); }); set(t224480, NM(27), t224479, SITE(140451)); t224479; }); });
(void)({ const Value t224481 = get(K2_93944, NM(186), SITE(140452)); ({ const Value t224482[] = {Value((num(x_93951) - 1.2)), y_93948, Value(2.4), Value(5.0)}; invoke(t224481, NM(46), SITE(140453), t224482, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// goldhall 125529
Value w15693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94017 = c[0]; Value i_94018 = c[1]; Value T6_94019 = c[2]; 
Value P15_94020 = ({ const Value t224731[] = {K2_94017, T6_94019}; call(G.at10_4012, undefined, t224731, uint32_t(2)); }); Value f3_94021 = ({ const Value t224732[] = {K2_94017}; call(G.near6_3171, undefined, t224732, uint32_t(1)); }); Value gold2_94022 = ({ const Value t224733[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94021, undefined, t224733, uint32_t(1)); }); Value dk_94023 = ({ const Value t224734[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94021, undefined, t224734, uint32_t(1)); }); Value top3_94024 = ({ const Value t224735[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94021, undefined, t224735, uint32_t(1)); }); double w_94025 = 14.0;
(void)({ const Value t224736 = P15_94020; ({ const Value t224737[] = {({ const Value t224738 = global(NM(122), SITE(140576)); ({ const Value t224739[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15694, "", 2, {}, 2))}; invoke(t224738, NM(123), SITE(140577), t224739, uint32_t(2)); }); }), ({ const Value t224740 = K2_94017; ({ const Value t224741[] = {({ const Value t224742 = K2_94017; ({ const Value t224743[] = {get(get(K2_94017, NM(207), SITE(140578)), NM(579), SITE(140579)), ({ const Value t224744 = get(K2_94017, NM(207), SITE(140580)); ({ const Value t224745[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t224744, NM(193), SITE(140581), t224745, uint32_t(1)); }); }), Value(0.42)}; invoke(t224742, NM(556), SITE(140582), t224743, uint32_t(3)); }); })}; invoke(t224740, NM(555), SITE(140583), t224741, uint32_t(1)); }); }), Value(false)}; invoke(t224736, NM(562), SITE(140584), t224737, uint32_t(3)); }); });
(void)({ const Value t224746[] = {K2_94017, P15_94020, listed({listed({Value((-22.0)), Value(15.0), TX(2387)}), listed({Value((-16.0)), Value(13.0), TX(2388)}), listed({Value(14.0), Value(14.0), TX(2387)}), listed({Value(21.0), Value(11.0), TX(2477)}), listed({Value(26.0), Value(13.0), TX(2439)})}), get(i_94018, NM(492), SITE(140585))}; call(G.trees_4017, undefined, t224746, uint32_t(4)); });
(void)({ const Value t224747 = P15_94020; ({ const Value t224748[] = {Value((((-w_94025) / 2.0) - 0.7)), Value((-0.1)), Value((w_94025 + 1.4)), Value(0.5), ({ const Value t224749[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94021, undefined, t224749, uint32_t(1)); })}; invoke(t224747, NM(476), SITE(140586), t224748, uint32_t(5)); }); });
(void)({ const Value t224750 = P15_94020; ({ const Value t224751[] = {Value(((-w_94025) / 2.0)), Value(0.4), Value(w_94025), Value(3.4), ({ const Value t224752[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94021, undefined, t224752, uint32_t(1)); })}; invoke(t224750, NM(476), SITE(140587), t224751, uint32_t(5)); }); });
(void)({ const Value t224753 = P15_94020; ({ const Value t224754[] = {({ const Value t224755 = global(NM(122), SITE(140588)); ({ const Value t224756[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15695, "", 2, {Value(w_94025)}, 2))}; invoke(t224755, NM(123), SITE(140589), t224756, uint32_t(2)); }); }), ({ const Value t224757[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94021, undefined, t224757, uint32_t(1)); }), Value(1.6)}; invoke(t224753, NM(210), SITE(140590), t224754, uint32_t(3)); }); });
(void)({ const Value t224758 = P15_94020; ({ const Value t224759[] = {Value((((-w_94025) / 2.0) - 1.2)), Value(3.8), Value((w_94025 + 2.4)), Value(0.3), gold2_94022, Value(false)}; invoke(t224758, NM(476), SITE(140591), t224759, uint32_t(6)); }); });
(void)({ const Value t224760 = P15_94020; ({ const Value t224761[] = {Value(((-w_94025) / 2.0)), Value(4.1), Value(w_94025), Value(3.0), gold2_94022}; invoke(t224760, NM(476), SITE(140592), t224761, uint32_t(5)); }); });
(void)({ const Value t224762 = P15_94020; ({ const Value t224763[] = {({ const Value t224764 = global(NM(122), SITE(140593)); ({ const Value t224765[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15696, "", 2, {Value(w_94025)}, 2))}; invoke(t224764, NM(123), SITE(140594), t224765, uint32_t(2)); }); }), dk_94023, Value(1.2)}; invoke(t224762, NM(210), SITE(140595), t224763, uint32_t(3)); }); });
(void)({ const Value t224766 = P15_94020; ({ const Value t224767[] = {listed({listed({listed({Value((((-w_94025) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94025 / 2.0) + 1.2)), Value(4.9)})})}), dk_94023, Value(1.0)}; invoke(t224766, NM(210), SITE(140596), t224767, uint32_t(3)); }); });
(void)({ const Value t224768[] = {K2_94017, P15_94020, Value(0.0), Value(w_94025), Value(7.0), Value(1.7), top3_94024, made(SHAPE(629), {TX(607), Value(2.0), Value(0.6)})}; call(G.roof4_3913, undefined, t224768, uint32_t(8)); });
(void)({ const Value t224769 = P15_94020; ({ const Value t224770[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94022}; invoke(t224769, NM(476), SITE(140597), t224770, uint32_t(5)); }); });
(void)({ const Value t224771 = P15_94020; ({ const Value t224772[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94023, Value(1.0)}; invoke(t224771, NM(210), SITE(140598), t224772, uint32_t(3)); }); });
(void)({ const Value t224773[] = {K2_94017, P15_94020, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94024, made(SHAPE(629), {TX(607), Value(1.7), Value(0.5)})}; call(G.roof4_3913, undefined, t224773, uint32_t(8)); });
(void)({ const Value t224774 = P15_94020; ({ const Value t224775[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94022}; invoke(t224774, NM(562), SITE(140599), t224775, uint32_t(2)); }); });
(void)({ const Value t224776[] = {K2_94017, ({ const Value t224777[] = {K2_94017, ({ const Value t224778 = P15_94020; ({ const Value t224779[] = {Value(0.0)}; invoke(t224778, NM(477), SITE(140600), t224779, uint32_t(1)); }); }), ({ const Value t224780 = P15_94020; ({ const Value t224781[] = {Value((-0.4))}; invoke(t224780, NM(560), SITE(140601), t224781, uint32_t(1)); }); }), get(P15_94020, NM(302), SITE(140602)), get(T6_94019, NM(49), SITE(140603))}; call(G.pen6_3895, undefined, t224777, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4034, undefined, t224776, uint32_t(5)); });
if (less(({ const Value t224782[] = {K2_94017}; call(G.eve3_3904, undefined, t224782, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224783[] = {K2_94017, P15_94020, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3909, undefined, t224783, uint32_t(8)); });
}
return undefined;
}
// function 125551
Value w15698(const Call& c) { (void)c;   const Value T6_94034 = c.fn->held_()[0];  Value __94039 = c[0]; Value e_94040 = c[1]; 
return listed({Value(((-34.0) + (num(e_94040) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t224825 = T6_94034; ({ const Value t224826[] = {e_94040}; invoke(t224825, NM(61), SITE(140629), t224826, uint32_t(1)); }); }))))), ({ Value t224827 = listed({TX(2477), TX(2387), TX(1820)}); element(t224827, Jmod(num(e_94040), 3.0)); })});
}
// at11 126028
Value w15733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94279 = c[0]; Value T6_94280 = c[1]; 
(void)({ const double t225375 = 0.9; set(get(K2_94279, NM(186), SITE(140907)), NM(290), Value(t225375), SITE(140908)); t225375; });
return ({ const Value t225376[] = {K2_94279, get(T6_94280, NM(7), SITE(140909)), get(T6_94280, NM(8), SITE(140910)), get(T6_94280, NM(302), SITE(140911)), get(T6_94280, NM(190), SITE(140912))}; call(G.pen6_3895, undefined, t225376, uint32_t(5)); });
}
// neon 126098
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value t_94349 = c[0]; 
return Value(Jmin(1.0, ({ double t225496 = (0.1 + (0.5 * num(({ const Value t225494[] = {t_94349, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225494, uint32_t(3)); })))); (t225496 + (0.95 * num(({ const Value t225495[] = {t_94349, Value(20.5), Value(2.6)}; call(G.bump2_4068, undefined, t225495, uint32_t(3)); })))); })));
}
// taxirank 126505
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94635 = c[0]; Value q2_94636 = c[1]; Value T6_94637 = c[2]; 
Value P15_94638 = ({ const Value t226392[] = {K2_94635, T6_94637}; call(G.at11_4051, undefined, t226392, uint32_t(2)); });
(void)({ const Value t226393[] = {K2_94635, P15_94638, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_4062, undefined, t226393, uint32_t(6)); });
(void)({ const Value t226394 = P15_94638; ({ const Value t226395[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t226397 = ({ const Value t226396[] = {K2_94635}; call(G.near6_3171, undefined, t226396, uint32_t(1)); }); ({ const Value t226398[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t226397, undefined, t226398, uint32_t(1)); }); }), Value(1.4)}; invoke(t226394, NM(210), SITE(141483), t226395, uint32_t(3)); }); });
(void)({ const Value t226399 = P15_94638; ({ const Value t226400[] = {TX(13765), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t226402 = ({ const Value t226401[] = {K2_94635}; call(G.near6_3171, undefined, t226401, uint32_t(1)); }); ({ const Value t226403[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t226402, undefined, t226403, uint32_t(1)); }); })}; invoke(t226399, NM(39), SITE(141484), t226400, uint32_t(5)); }); });
{ double e_94639 = 0.0;
for (; (e_94639 < 2.0); (e_94639 = (e_94639 + 1.0))) {
(void)({ const Value t226405[] = {K2_94635, Value(({ double t226406 = (num(get(q2_94636, NM(103), SITE(141485))) - 2.0); (t226406 + (e_94639 * 5.0)); })), get(q2_94636, NM(493), SITE(141486)), TX(2493), Value(1.0), ({ Value t226407 = get(q2_94636, NM(495), SITE(141487)); add(t226407, Value(e_94639)); })}; call(G.park3_4015, undefined, t226405, uint32_t(6)); });
} }
(void)({ const Value t226408 = K2_94635; ({ const Value t226409[] = {Value((num(get(q2_94636, NM(103), SITE(141488))) - 5.8)), Value((num(get(q2_94636, NM(493), SITE(141489))) - 0.2)), ({ Obj* t226410 = object(2); copyInto(t226410, ({ const Value t226411 = K2_94635; ({ const Value t226412[] = {get(q2_94636, NM(495), SITE(141490))}; invoke(t226411, NM(631), SITE(141491), t226412, uint32_t(1)); }); })); t226410->put(NM(361), TX(498)); Value{t226410}; })}; invoke(t226408, NM(505), SITE(141492), t226409, uint32_t(3)); }); });
return undefined;
}
// dango 126653
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94742 = c[0]; Value q2_94743 = c[1]; Value T6_94744 = c[2]; 
Value P15_94745 = ({ const Value t226762[] = {K2_94742, T6_94744}; call(G.at11_4051, undefined, t226762, uint32_t(2)); }); Value f3_94746 = ({ const Value t226763[] = {K2_94742}; call(G.near6_3171, undefined, t226763, uint32_t(1)); });
(void)({ const Value t226764 = T6_94744; ({ const Value t226765[] = {get(T6_94744, NM(7), SITE(141686)), get(T6_94744, NM(8), SITE(141687)), Value(1.8)}; invoke(t226764, NM(239), SITE(141688), t226765, uint32_t(3)); }); });
(void)({ const Value t226766[] = {K2_94742, P15_94745, Value(2.8), ({ Value t226768 = listed({TX(13727), TX(13782), TX(13783), TX(2462)}); element(t226768, ({ const Value t226767[] = {get(q2_94743, NM(495), SITE(141689)), Value(4.0)}; call(G.mod2_3958, undefined, t226767, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_94743, NM(495), SITE(141690))}; call(G.stand4_4058, undefined, t226766, uint32_t(7)); });
(void)({ const Value t226769 = P15_94745; ({ const Value t226770[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t226771[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_94746, undefined, t226771, uint32_t(1)); })}; invoke(t226769, NM(476), SITE(141691), t226770, uint32_t(5)); }); });
(void)({ double t226772 = (num(get(q2_94743, NM(103), SITE(141692))) - 0.5); Value t226773 = add(get(q2_94743, NM(493), SITE(141693)), Value(0.3)); Value t226774 = get(q2_94743, NM(495), SITE(141694)); f4010(K2_94742, Value(t226772), t226773, t226774, made(SHAPE(2227), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t226775 = K2_94742; ({ const Value t226776[] = {add(get(q2_94743, NM(103), SITE(141695)), Value(2.3)), Value((num(get(q2_94743, NM(493), SITE(141696))) - 0.1)), ({ Obj* t226777 = object(3); copyInto(t226777, ({ const Value t226778 = K2_94742; ({ const Value t226779[] = {add(get(q2_94743, NM(495), SITE(141697)), Value(2.0))}; invoke(t226778, NM(631), SITE(141698), t226779, uint32_t(1)); }); })); t226777->put(NM(361), TX(1320)); t226777->put(NM(370), Value(1.0)); Value{t226777}; })}; invoke(t226775, NM(505), SITE(141699), t226776, uint32_t(3)); }); });
Value c2_94747 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t226780 = P15_94745; ({ const Value t226781[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t226782[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94746, undefined, t226782, uint32_t(1)); }), Value(1.3)}; invoke(t226780, NM(210), SITE(141700), t226781, uint32_t(3)); }); });
(void)({ const Value t226783 = P15_94745; ({ const Value t226784[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t226785[] = {element(c2_94747, 0.0)}; call(f3_94746, undefined, t226785, uint32_t(1)); })}; invoke(t226783, NM(562), SITE(141701), t226784, uint32_t(2)); }); });
return undefined;
}
// trafficlight 127074
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95058 = c[0]; Value q2_95059 = c[1]; Value T6_95060 = c[2]; 
(void)({ Value t227660 = ({ const Value t227659[] = {K2_95058, T6_95060}; call(G.at11_4051, undefined, t227659, uint32_t(2)); }); f3944(K2_95058, t227660, 0.0, 0.0, get(q2_95059, NM(495), SITE(142204))); });
return undefined;
}
// behind 127503
Value w15884(const Call& c) { (void)c;     Value K2_95194 = c[0]; 
(void)f3934(K2_95194);
(void)f3904(K2_95194, undefined);
(void)f3997(K2_95194);
(void)f4012(K2_95194);
return undefined;
}
// function 128125
Value w15929(const Call& c) { Globals& G = *now_; (void)c;     Value e_95331 = c[0]; 
return ({ const Value t228089 = ({ const Value t228087[] = {e_95331}; call(G.fair4_4096, undefined, t228087, uint32_t(1)); }); !truthy(t228089) ? t228089 : Value(!truthy(({ const Value t228088[] = {e_95331}; call(G.white_4098, undefined, t228088, uint32_t(1)); }))); });
}
// function 128903
Value w16017(const Call& c) { (void)c;     Value o_95751 = c[0]; 
return o_95751;
}
// function 129037
Value w16027(const Call& c) { (void)c;   const Value a2_95774 = c.fn->held_()[0]; const Value b_95775 = c.fn->held_()[1]; const Value side8_95776 = c.fn->held_()[2]; Box* out10_95777 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K2_95778 = c[0]; 
(void)(out10_95777->v = ({ const Value t228998 = ({ const Value t228996 = K2_95778; ({ const Value t228997[] = {a2_95774, b_95775, side8_95776}; invoke(t228996, NM(1478), SITE(143094), t228997, uint32_t(3)); }); }); ({ const Value t228999[] = {Value(function(w16028, "", 1, {a2_95774, b_95775}, 2))}; invoke(t228998, NM(70), SITE(143095), t228999, uint32_t(1)); }); }));
return Value(1.0);
}
// function 130880
Value w16115(const Call& c) { (void)c;   const Value S44_96215 = c.fn->held_()[0];  Value x2_96240 = c[0]; Value o2_96241 = c[1]; 
return ({ const Value t229648 = S44_96215; ({ const Value t229649[] = {x2_96240, o2_96241}; invoke(t229648, NM(140), SITE(143479), t229649, uint32_t(2)); }); });
}
// sh4 131524
Value f16175(Value q2_96526, double k_96527) { 
return ({ const Value t230163 = q2_96526; ({ const Value t230164[] = {Value(function(w16176, "", 1, {Value(k_96527)}, 2))}; invoke(t230163, NM(16), SITE(143767), t230164, uint32_t(1)); }); });
}
// side8 131665
Value f16199(Value u0_96708, Value u1_96709, double y02_96710, double y12_96711, double w2_96712, Value c3_96713, double k_96714, double e_96715, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { if (missing(k_96714)) k_96714 = 3.0; if (missing(e_96715)) e_96715 = 0.0; 
return ({ const Value t230332 = L5_96675; ({ const Value t230333[] = {f16196(u0_96708, Value(y02_96710), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u1_96709, Value(y02_96710), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u1_96709, Value(y12_96711), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u0_96708, Value(y12_96711), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), c3_96713, Value(k_96714)}; invoke(t230332, NM(1749), SITE(143889), t230333, uint32_t(6)); }); });
}
// lamp 132725
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96919 = c[0]; Value d_96920 = c[1]; Value y_96921 = c[2]; Value t230510 = c[3]; if (t230510.undef()) t230510 = Value(object()); Value o_96922 = t230510; 
(void)({ const Value t230511 = get(self, NM(197), SITE(143998)); ({ const Value t230512[] = {({ Obj* t230513 = object(8); t230513->put(NM(477), X_96919); t230513->put(NM(550), d_96920); t230513->put(NM(8), y_96921); t230513->put(NM(61), Value(4.6)); t230513->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t230513->put(NM(60), Value(0.85)); t230513->put(NM(1817), Value(4.4)); copyInto(t230513, o_96922); Value{t230513}; })}; invoke(t230511, NM(2), SITE(143999), t230512, uint32_t(1)); }); });
return undefined;
}
// function 132956
Value w16266(const Call& c) { (void)c;     Value q2_97111 = c[0]; 
return element(q2_97111, 2.0);
}
// E2 136246
Value f16551(Value q2_98707, Value pt_98579, Value o_98696, double R6_98697) { 
return Value(function(w16552, "", 2, {pt_98579, q2_98707, o_98696, Value(R6_98697)}, 2));
}
// ro 136301
Value f16568(Value f3_98780) { 
return add(get(f3_98780, NM(1788), SITE(146215)), Value(1.55));
}
Value w16568(const Call& c) { (void)c;  return Value(f16568(c[0])); }
// function 136415
Value w16593(const Call& c) { Globals& G = *now_; (void)c;   const Value p_98931 = c.fn->held_()[0]; const Value q2_98932 = c.fn->held_()[1];  Value o_98946 = c[0]; 
return ({ const Value t234830[] = {Value(({ double t234832 = (num(o_98946) - num(element(p_98931, 4.0))); (t234832 / ({ Value t234831 = element(q2_98932, 4.0); (num(t234831) - num(element(p_98931, 4.0))); })); }))}; call(G.clamp4_264, undefined, t234830, uint32_t(1)); });
}
// work 136682
Value w16683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99370 = c[0]; Value s2_99371 = c[1]; Value budget_99372 = c[2]; 
Value t0_99373 = ({ const Value t235311 = global(NM(218), SITE(146660)); invoke(t235311, NM(219), SITE(146661), nullptr, uint32_t(0)); });
double n3_99375 = 0.0;
if ((({ Value t235312 = get(self, NM(488), SITE(146662)); equal(t235312, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t235314 = get(self, NM(488), SITE(146663)); (num(t235314) - num(({ const Value t235313 = get(get(self, NM(268), SITE(146664)), NM(488), SITE(146665)); !t235313.none() ? t235313 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t235316 = ({ const Value t235315 = get(get(self, NM(268), SITE(146666)), NM(488), SITE(146667)); !t235315.none() ? t235315 : Value(13.0); }); set(self, NM(488), t235316, SITE(146668)); t235316; });
for (Walk t235317(({ const Value t235318 = get(self, NM(2796), SITE(146669)); invoke(t235318, NM(1411), SITE(146670), nullptr, uint32_t(0)); })); t235317.next();) { Value A3_99377 = t235317.now();
(void)({ const Value t235319 = A3_99377; invoke(t235319, NM(256), SITE(146671), nullptr, uint32_t(0)); });
}
}
}
Value l_99376 = ({ const Value t235322 = ({ Arr* t235320 = array(1); spread(t235320, ({ const Value t235321 = get(self, NM(2796), SITE(146672)); invoke(t235321, NM(1411), SITE(146673), nullptr, uint32_t(0)); })); Value{t235320}; }); ({ const Value t235323[] = {Value(function(w16685, "", 2, {s2_99371}, 2))}; invoke(t235322, NM(78), SITE(146674), t235323, uint32_t(1)); }); });
for (Walk t235324(l_99376); t235324.next();) { Value A3_99380 = t235324.now();
while ((!truthy(get(A3_99380, NM(2098), SITE(146675))) && f16684(t0_99373, budget_99372))) {
{
(void)({ const Value t235325 = A3_99380; invoke(t235325, NM(681), SITE(146676), nullptr, uint32_t(0)); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
for (Walk t235326(listed({get(sc_99370, NM(450), SITE(146677)), get(sc_99370, NM(62), SITE(146678))})); t235326.next();) { Value map_99381 = t235326.now();
for (Walk t235327(({ const Value t235328 = map_99381; invoke(t235328, NM(1411), SITE(146679), nullptr, uint32_t(0)); })); t235327.next();) { Value q2_99382 = t235327.now();
for (Walk t235329(get(q2_99382, NM(663), SITE(146680))); t235329.next();) { Value i_99383 = t235329.now();
if ((!truthy(get(i_99383, NM(1072), SITE(146681))) && f16684(t0_99373, budget_99372))) {
{
if (truthy(({ const bool t235330 = equal(get(i_99383, NM(83), SITE(146682)), TX(2835)); !t235330 ? Value(t235330) : get(get(i_99383, NM(1502), SITE(146683)), NM(2098), SITE(146684)); }))) {
{
(void)({ const bool t235331 = true; set(i_99383, NM(1072), Value(t235331), SITE(146685)); t235331; });
Value v_99384 = ({ const Value t235332 = get(i_99383, NM(1502), SITE(146686)); ({ const Value t235333[] = {sc_99370, q2_99382, i_99383}; invoke(t235332, NM(1889), SITE(146687), t235333, uint32_t(3)); }); });
if (truthy(lengthOf(v_99384, SITE(146688)))) {
{
(void)({ const Value t235334 = made(SHAPE(2290), {get(get(i_99383, NM(1502), SITE(146689)), NM(174), SITE(146690)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16686, "free", 0, {}, 0))}); set(i_99383, NM(1820), t235334, SITE(146691)); t235334; });
(void)({ const Value t235338 = ({ const Value t235335 = get(self, NM(522), SITE(146692)); ({ const Value t235336[] = {TX(13615), ({ const Value t235337[] = {v_99384}; construct(global(NM(205), SITE(146693)), t235337, uint32_t(1)); })}; invoke(t235335, NM(1889), SITE(146694), t235336, uint32_t(2)); }); }); set(i_99383, NM(302), t235338, SITE(146695)); t235338; });
}
}
(n3_99375 = (n3_99375 + 1.0));
}
} else {
if ((equal(get(i_99383, NM(83), SITE(146696)), TX(762)) && equal(map_99381, get(sc_99370, NM(450), SITE(146697))))) {
{
(void)({ const Value t235339 = self; ({ const Value t235340[] = {sc_99370, q2_99382, i_99383}; invoke(t235339, NM(1620), SITE(146698), t235340, uint32_t(3)); }); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t235341(l_99376); t235341.next();) { Value A3_99385 = t235341.now();
while (truthy(({ const Value t235346 = ({ const Value t235345 = get(A3_99385, NM(2098), SITE(146699)); !truthy(t235345) ? t235345 : ({ Value t235343; t235343 = ({ const Value t235344 = get(A3_99385, NM(1756), SITE(146700)); if (t235344.none()) goto L235342; lengthOf(t235344, SITE(146701)); }); L235342: t235343; }); }); !truthy(t235346) ? t235346 : Value(f16684(t0_99373, budget_99372)); }))) {
{
(void)({ const Value t235347 = A3_99385; invoke(t235347, NM(3436), SITE(146702), nullptr, uint32_t(0)); });
(n3_99375 = (n3_99375 + 1.0));
}
}
}
return Value(n3_99375);
}
// km 136728
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99390 = c[0]; Value out10_99391 = c[1]; Value i_99392 = c[2]; 
(void)({ const bool t235361 = true; set(i_99392, NM(1072), Value(t235361), SITE(146714)); t235361; });
Value c2_99393 = get(self, NM(186), SITE(146715)); double w_99394 = 96.0; double h4_99395 = 48.0;
(void)({ const double t235362 = w_99394; set(get(c2_99393, NM(1618), SITE(146716)), NM(29), Value(t235362), SITE(146717)); t235362; });
(void)({ const double t235363 = h4_99395; set(get(c2_99393, NM(1618), SITE(146718)), NM(42), Value(t235363), SITE(146719)); t235363; });
(void)({ const Value t235364 = TX(13884); set(c2_99393, NM(27), t235364, SITE(146720)); t235364; });
(void)({ const Value t235365 = c2_99393; ({ const Value t235366[] = {Value(0.0), Value(0.0), Value(w_99394), Value(h4_99395)}; invoke(t235365, NM(46), SITE(146721), t235366, uint32_t(4)); }); });
(void)({ const Value t235367 = TX(13885); set(c2_99393, NM(289), t235367, SITE(146722)); t235367; });
(void)({ const double t235368 = 3.0; set(c2_99393, NM(290), Value(t235368), SITE(146723)); t235368; });
(void)({ const Value t235369 = c2_99393; ({ const Value t235370[] = {Value(2.0), Value(2.0), Value((w_99394 - 4.0)), Value((h4_99395 - 4.0))}; invoke(t235369, NM(637), SITE(146724), t235370, uint32_t(4)); }); });
(void)({ const Value t235371 = TX(13886); set(c2_99393, NM(27), t235371, SITE(146725)); t235371; });
(void)({ const Value t235372 = TX(13887); set(c2_99393, NM(26), t235372, SITE(146726)); t235372; });
(void)({ const Value t235373 = TX(11); set(c2_99393, NM(31), t235373, SITE(146727)); t235373; });
(void)({ const Value t235374 = TX(2625); set(c2_99393, NM(1896), t235374, SITE(146728)); t235374; });
(void)({ const Value t235375 = c2_99393; ({ const Value t235376[] = {get(i_99392, NM(39), SITE(146729)), Value((w_99394 / 2.0)), Value(((h4_99395 / 2.0) + 2.0))}; invoke(t235375, NM(33), SITE(146730), t235376, uint32_t(3)); }); });
Value t_99396 = ({ const Value t235377 = get(self, NM(522), SITE(146731)); ({ const Value t235378[] = {Value(w_99394), Value(h4_99395)}; invoke(t235377, NM(1434), SITE(146732), t235378, uint32_t(2)); }); });
(void)({ const Value t235379 = get(self, NM(522), SITE(146733)); ({ const Value t235380[] = {t_99396, get(c2_99393, NM(1618), SITE(146734))}; invoke(t235379, NM(204), SITE(146735), t235380, uint32_t(2)); }); });
(void)({ const Value t235381 = made(SHAPE(2291), {t_99396, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w16691, "free", 0, {t_99396, self}, 2))}); set(i_99392, NM(1820), t235381, SITE(146736)); t235381; });
Value p_99397 = ({ const Value t235382 = sc_99390; ({ const Value t235383[] = {Value((num(get(i_99392, NM(477), SITE(146737))) - 1.4)), out10_99391}; invoke(t235382, NM(178), SITE(146738), t235383, uint32_t(2)); }); });
(void)({ const Value t235384 = sc_99390; ({ const Value t235385[] = {i_99392, out10_99391, p_99397, Value((-7.15)), get(p_99397, NM(542), SITE(146739))}; invoke(t235384, NM(875), SITE(146740), t235385, uint32_t(5)); }); });
return undefined;
}
// function 136795
Value w16698(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99413 = c.fn->held_()[0]; const Value D11_99407 = c.fn->held_()[1]; const Value side8_99412 = c.fn->held_()[2];  Value what_99414 = c[0]; Value e_99415 = c[1]; 
if (truthy(({ const Value t235459 = ({ const bool t235458 = !equal(what_99414, TX(2296)); t235458 ? Value(t235458) : get(e_99415, NM(993), SITE(146854)); }); truthy(t235459) ? t235459 : Value(less(get(e_99415, NM(493), SITE(146855)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99416 = ({ const Value t235460 = Q6_99413; ({ const Value t235461[] = {get(e_99415, NM(477), SITE(146856))}; invoke(t235460, NM(103), SITE(146857), t235461, uint32_t(1)); }); }); double k_99417 = std::floor((num(s2_99416) / G.CHUNK_4473));
Value d_99418 = ({ const Value t235462 = D11_99407; ({ const Value t235463[] = {get(e_99415, NM(221), SITE(146858))}; invoke(t235462, NM(75), SITE(146859), t235463, uint32_t(1)); }); });
if (!truthy(d_99418)) {
(void)({ const Value t235464 = D11_99407; ({ const Value t235465[] = {get(e_99415, NM(221), SITE(146860)), (d_99418 = made(SHAPE(2292), {get(e_99415, NM(221), SITE(146861)), get(e_99415, NM(4), SITE(146862)), get(e_99415, NM(319), SITE(146863)), get(e_99415, NM(320), SITE(146864)), get(e_99415, NM(493), SITE(146865)), get(e_99415, NM(193), SITE(146866)), element(({ const Value t235466 = get(e_99415, NM(221), SITE(146867)); ({ const Value t235467[] = {TX(254)}; invoke(t235466, NM(20), SITE(146868), t235467, uint32_t(1)); }); }), 0.0)}))}; invoke(t235464, NM(76), SITE(146869), t235465, uint32_t(2)); }); });
}
(void)({ Value t235470 = d_99418; ({ const double t235469 = ({ Value t235468 = get(d_99418, NM(493), SITE(146870)); Jmin(num(t235468), num(get(e_99415, NM(493), SITE(146871)))); }); set(t235470, NM(493), Value(t235469), SITE(146872)); t235469; }); });
Value l_99419 = ({ const Value t235471 = get(self, NM(425), SITE(146873)); ({ const Value t235472[] = {Value(k_99417)}; invoke(t235471, NM(75), SITE(146874), t235472, uint32_t(1)); }); });
if (!truthy(l_99419)) {
(void)({ const Value t235473 = get(self, NM(425), SITE(146875)); ({ const Value t235474[] = {Value(k_99417), (l_99419 = Value(array()))}; invoke(t235473, NM(76), SITE(146876), t235474, uint32_t(2)); }); });
}
(void)({ const Value t235475 = l_99419; ({ const Value t235476[] = {made(SHAPE(2293), {d_99418, s2_99416, get(e_99415, NM(493), SITE(146877)), get(e_99415, NM(140), SITE(146878)), side8_99412, get(e_99415, NM(1192), SITE(146879))})}; invoke(t235475, NM(2), SITE(146880), t235476, uint32_t(1)); }); });
return undefined;
}
// lights 138510
Value w16804(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_8114;
}
// left_ 140943
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100200 = c[0]; Value z_100201 = c[1]; 
Value h4_100202 = ({ const Value t237061 = self; ({ const Value t237062[] = {X_100200, z_100201, Value((-1.0)), (truthy(({ const bool t237074 = (less(z_100201, Value(57.0), 1) && less(z_100201, Value(83.0), 0)); !t237074 ? Value(t237074) : ({ const Value t237073[] = {get(self, NM(4), SITE(148121)), X_100200}; call(G.ditch_4677, undefined, t237073, uint32_t(2)); }); })) ? Value(({ Value t237070 = ({ const Value t237063 = self; ({ const Value t237064[] = {X_100200, z_100201}; invoke(t237063, NM(3464), SITE(148119), t237064, uint32_t(2)); }); }); Jmin(num(t237070), ({ Value t237069 = ({ const Value t237065[] = {self, X_100200}; call(G.levelOf_4678, undefined, t237065, uint32_t(2)); }); (num(t237069) - ({ double t237068 = (0.9 * num(({ const Value t237066[] = {z_100201, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237066, uint32_t(3)); }))); (t237068 * (1.0 - num(({ const Value t237067[] = {z_100201, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237067, uint32_t(3)); })))); })); })); })) : ({ const Value t237071 = self; ({ const Value t237072[] = {X_100200, z_100201}; invoke(t237071, NM(3464), SITE(148120), t237072, uint32_t(2)); }); }))}; invoke(t237061, NM(176), SITE(148122), t237062, uint32_t(4)); }); });
return ((less(z_100201, Value(30.0), 1) && less(z_100201, Value(340.0), 0)) ? ({ Value t237078 = get(self, NM(4), SITE(148123)); double t237079 = (num(z_100201) - num(({ const Value t237075[] = {({ const Value t237076 = get(self, NM(4), SITE(148124)); ({ const Value t237077[] = {X_100200}; invoke(t237076, NM(497), SITE(148125), t237077, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237075, uint32_t(1)); }))); f4364(t237078, X_100200, Value(t237079), (less(z_100201, Value(230.0), 0) ? f4348(get(self, NM(4), SITE(148126)), X_100200, z_100201, h4_100202) : h4_100202), Value((-1.0))); }) : h4_100202);
}
// function 141535
Value w17003(const Call& c) { (void)c;     Value g_100776 = c[0]; 
return Value(less(get(g_100776, NM(493), SITE(149275)), Value(420.0), 2));
}
// function 141796
Value w17041(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100980 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100980, NM(103), SITE(149475))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100980, NM(101), SITE(149476)), r4_100979), 0)));
}
// signal 142122
Value w17105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101256 = c[0]; Value i_101257 = c[1]; Value at19_101258 = c[2]; Value out10_101259 = c[3]; 
Value p_101260 = ({ const Value t239216 = self; ({ const Value t239217[] = {Value((num(get(i_101257, NM(103), SITE(149904))) - 1.0)), out10_101259}; invoke(t239216, NM(178), SITE(149905), t239217, uint32_t(2)); }); });
for (Walk t239218(listed({listed({add(({ Value t239220 = get(p_101260, NM(1785), SITE(149906)); add(t239220, Value(G.KERB2_1978)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t239221 = (-num(get(p_101260, NM(1784), SITE(149907)))); (t239221 - G.KERB2_1978); }) - 0.07)), Value((-1.0))})})); t239218.next();) { const Value t239219 = listOf(t239218.now()); Value o_101261 = element(t239219, 0.0); Value dir_101262 = element(t239219, 1.0);
{
(void)({ const Value t239222 = self; ({ const Value t239223[] = {L5_101256, p_101260, at19_101258, o_101261, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4702}; invoke(t239222, NM(1097), SITE(149908), t239223, uint32_t(8)); }); });
(void)({ const Value t239224 = self; ({ const Value t239225[] = {L5_101256, p_101260, at19_101258, Value((num(o_101261) - (Jsign(num(o_101261)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4702, Value(5.3)}; invoke(t239224, NM(1097), SITE(149909), t239225, uint32_t(9)); }); });
(void)({ const Value t239226 = self; ({ const Value t239227[] = {L5_101256, p_101260, at19_101258, Value((num(o_101261) - (Jsign(num(o_101261)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t239226, NM(1097), SITE(149910), t239227, uint32_t(9)); }); });
if (less(dir_101262, Value(0.0), 1)) {
(void)({ const Value t239230 = ({ const Value t239229 = out10_101259; Value t239228 = get(t239229, NM(3502), SITE(149911)); if (!truthy(t239228)) { t239228 = Value(array()); set(t239229, NM(3502), t239228, SITE(149912)); } t239228; }); ({ const Value t239231[] = {made(SHAPE(2327), {i_101257, listed({({ const Value t239232[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149913)), Value(5.6))}; call(at19_101258, undefined, t239232, uint32_t(3)); }), ({ const Value t239233[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149914)), Value(5.27))}; call(at19_101258, undefined, t239233, uint32_t(3)); }), ({ const Value t239234[] = {p_101260, Value((num(o_101261) - 2.9)), add(get(p_101260, NM(542), SITE(149915)), Value(4.94))}; call(at19_101258, undefined, t239234, uint32_t(3)); })})})}; invoke(t239230, NM(2), SITE(149916), t239231, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142154
Value w17116(const Call& c) { (void)c;   const Value d_101300 = c.fn->held_()[0]; const Value s2_101299 = c.fn->held_()[1];  Value g_101302 = c[0]; 
return Value((less(d_101300, Value(0.0), 0) ? (({ Value t239386 = get(g_101302, NM(129), SITE(150036)); less(t239386, Value((num(s2_101299) - 32.0)), 1); }) && less(get(g_101302, NM(60), SITE(150037)), s2_101299, 0)) : (({ Value t239387 = get(g_101302, NM(60), SITE(150038)); less(t239387, add(s2_101299, Value(32.0)), 0); }) && less(get(g_101302, NM(129), SITE(150039)), s2_101299, 1))));
}
// sg 142401
Value w17161(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101616 = c.fn->held_()[0]; const Value b_101617 = c.fn->held_()[1]; const Value i_101630 = c.fn->held_()[2]; const Value out10_101607 = c.fn->held_()[3];  Value X_101632 = c[0]; 
if (((less(X_101632, a2_101616, 3) && less(X_101632, b_101617, 0)) && !truthy(({ const Value t239969 = get(self, NM(606), SITE(150563)); !truthy(t239969) ? t239969 : ({ const Value t239967 = get(self, NM(606), SITE(150564)); ({ const Value t239968[] = {X_101632}; invoke(t239967, NM(3504), SITE(150565), t239968, uint32_t(1)); }); }); })))) {
(void)f17157(made(SHAPE(698), {TX(1679), i_101630, X_101632, Value(1.0)}), out10_101607);
}
return undefined;
}
// function 142680
Value w17196(const Call& c) { (void)c;   const Value i_101712 = c.fn->held_()[0];  Value t_101805 = c[0]; 
return Value((((equal(get(t_101805, NM(83), SITE(151275)), TX(492)) && !truthy(get(t_101805, NM(484), SITE(151276)))) && ({ Value t240497 = get(i_101712, NM(477), SITE(151277)); less(t240497, add(get(t_101805, NM(103), SITE(151278)), Value(70.0)), 1); })) && ({ Value t240498 = get(i_101712, NM(477), SITE(151279)); less(t240498, Value((num(get(t_101805, NM(101), SITE(151280))) - 120.0)), 0); })));
}
// empty 145398
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242681(get(self, NM(3555), SITE(153266))); t242681.next();) { Value q2_102925 = t242681.now();
(void)({ const Value t242682 = self; ({ Arr* t242683 = array(1); spread(t242683, q2_102925); const Value t242683r = invoke(t242682, NM(1173), SITE(153267), t242683->a, uint32_t(t242683->n)); keep(t242683); t242683r; }); });
}
(void)({ const double t242684 = 0.0; set(get(self, NM(3555), SITE(153268)), NM(82), Value(t242684), SITE(153269)); t242684; });
return undefined;
}
// warm13 145585
Value w17429(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4779) && !equal(Value(kindOf(globalOr(NM(3562)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
(void)(G.spare2_4779 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t242911 = G.spare2_4779; !truthy(t242911) ? t242911 : Value(!truthy(G.spare22_4780)); }))) {
(void)(G.spare22_4780 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t242910) { (void)t242910; 
(void)(G.spare22_4780 = null);
} }
return undefined;
}
// changed 145915
Value w17453(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103059 = c[0]; Value r4_103060 = c[1]; 
Value l_103061 = element(G.LEVELS3_4795, level2_103059);
return ({ const Value t243266 = ({ const Value t243264 = G.RULES_4792; ({ const Value t243265[] = {Value(function(w17454, "", 1, {}, 2))}; invoke(t243264, NM(16), SITE(153925), t243265, uint32_t(1)); }); }); ({ const Value t243267[] = {Value(function(w17455, "", 1, {l_103061, r4_103060}, 2))}; invoke(t243266, NM(70), SITE(153926), t243267, uint32_t(1)); }); });
}
// throws 146064
Value w17484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103162 = c[0]; Value far8_103163 = c[1]; 
const Value t243492 = self; needObject(t243492); Value gl_103164 = get(t243492, NM(522), SITE(154138)); Value S44_103165 = ({ const Value t243494 = self; Value t243493 = get(t243494, NM(103), SITE(154139)); if (!truthy(t243493)) { t243493 = ({ const Value t243495[] = {Value(54.0)}; construct(global(NM(205), SITE(154141)), t243495, uint32_t(1)); }); set(t243494, NM(103), t243493, SITE(154140)); } t243493; });
if (truthy(get(self, NM(143), SITE(154142)))) {
for (Walk t243496(get(self, NM(143), SITE(154143))); t243496.next();) { Value q2_103166 = t243496.now();
{
if ((!truthy(get(q2_103166, NM(174), SITE(154144))) || less(get(q2_103166, NM(57), SITE(154145)), far8_103163, 1))) {
continue;
}
double W9_103167 = ({ Value t243497 = get(get(q2_103166, NM(174), SITE(154146)), NM(4), SITE(154147)); (num(t243497) / num(get(q2_103166, NM(1416), SITE(154148)))); });
double j_103168 = 0.0;
for (Walk t243498(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243498.next();) { const Value t243499 = listOf(t243498.now()); Value u_103169 = element(t243499, 0.0); Value v_103170 = element(t243499, 1.0);
{
(void)({ double t243503 = ({ const double t243501 = j_103168; j_103168 = (t243501 + 1.0); t243501; }); ({ const double t243502 = ({ Value t243500 = get(q2_103166, NM(7), SITE(154149)); (num(t243500) - num(element(eye5_103162, 0.0))); }); put(S44_103165, Value(t243503), Value(t243502)); t243502; }); });
(void)({ double t243507 = ({ const double t243505 = j_103168; j_103168 = (t243505 + 1.0); t243505; }); ({ const double t243506 = ({ Value t243504 = get(q2_103166, NM(8), SITE(154150)); (num(t243504) - num(element(eye5_103162, 1.0))); }); put(S44_103165, Value(t243507), Value(t243506)); t243506; }); });
(void)({ double t243511 = ({ const double t243509 = j_103168; j_103168 = (t243509 + 1.0); t243509; }); ({ const double t243510 = ({ Value t243508 = get(q2_103166, NM(4), SITE(154151)); (num(t243508) - num(element(eye5_103162, 2.0))); }); put(S44_103165, Value(t243511), Value(t243510)); t243510; }); });
(void)({ const Value t243513 = u_103169; put(S44_103165, Value(({ const double t243512 = j_103168; j_103168 = (t243512 + 1.0); t243512; })), t243513); t243513; });
(void)({ double t243516 = ({ const double t243514 = j_103168; j_103168 = (t243514 + 1.0); t243514; }); ({ const double t243515 = (truthy(v_103170) ? (1.0 - (num(get(q2_103166, NM(3571), SITE(154152))) / W9_103167)) : 0.0); put(S44_103165, Value(t243516), Value(t243515)); t243515; }); });
(void)({ double t243519 = ({ const double t243517 = j_103168; j_103168 = (t243517 + 1.0); t243517; }); ({ const double t243518 = ((num(u_103169) - 0.5) * W9_103167); put(S44_103165, Value(t243519), Value(t243518)); t243518; }); });
(void)({ double t243522 = ({ const double t243520 = j_103168; j_103168 = (t243520 + 1.0); t243520; }); ({ const double t243521 = (truthy(v_103170) ? 0.0 : (W9_103167 - num(get(q2_103166, NM(3571), SITE(154153))))); put(S44_103165, Value(t243522), Value(t243521)); t243521; }); });
(void)({ const double t243524 = 0.0; put(S44_103165, Value(({ const double t243523 = j_103168; j_103168 = (t243523 + 1.0); t243523; })), Value(t243524)); t243524; });
(void)({ const double t243526 = 0.0; put(S44_103165, Value(({ const double t243525 = j_103168; j_103168 = (t243525 + 1.0); t243525; })), Value(t243526)); t243526; });
}
}
(void)({ const Value t243527 = gl_103164; ({ const Value t243528[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243527, NM(76), SITE(154154), t243528, uint32_t(2)); }); });
(void)({ const Value t243529 = gl_103164; ({ const Value t243530[] = {get(q2_103166, NM(174), SITE(154155))}; invoke(t243529, NM(1128), SITE(154156), t243530, uint32_t(1)); }); });
(void)({ const Value t243531 = gl_103164; ({ const Value t243532[] = {TX(198), S44_103165, Value(54.0)}; invoke(t243531, NM(1015), SITE(154157), t243532, uint32_t(3)); }); });
}
}
}
return undefined;
}
// draw 146651
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103591 = c[0]; Value K2_103592 = c[1]; Value st6_103593 = c[2]; Value s2_103594 = c[3]; 
(void)({ const double t244405 = 0.0; set(self, NM(3584), Value(t244405), SITE(154796)); t244405; });
(void)({ const Value t244406 = self; ({ const Value t244407[] = {A3_103591, K2_103592, s2_103594}; invoke(t244406, NM(1977), SITE(154797), t244407, uint32_t(3)); }); });
const Value t244409 = ({ const Value t244408 = get(self, NM(522), SITE(154798)); !truthy(t244408) ? t244408 : made(SHAPE(2389), {get(self, NM(522), SITE(154799)), get(A3_103591, NM(4), SITE(154800))}); }); needObject(t244409); Value gl_103595 = get(t244409, NM(522), SITE(154801)); Value w_103596 = get(t244409, NM(4), SITE(154802)); Value here3_103597 = get(K2_103592, NM(501), SITE(154803)); Value q2_103598 = made(SHAPE(2390), {get(st6_103593, NM(174), SITE(154804)), ({ const Value t244410 = get(here3_103597, NM(489), SITE(154805)); truthy(t244410) ? t244410 : Value(0.0); }), get(here3_103597, NM(490), SITE(154806)), Value(1.0), ({ const Value t244411[] = {w_103596, s2_103594}; call(G.wearAt_1013, undefined, t244411, uint32_t(2)); })}); Value l_103599 = (truthy(get(A3_103591, NM(606), SITE(154810))) ? ({ Value t244412 = add(s2_103594, Value(1.0)); Value t244413 = add(s2_103594, Value(G.FAR11_4823)); Value t244414 = get(st6_103593, NM(502), SITE(154807)); f5288(w_103596, t244412, t244413, t244414, get(st6_103593, NM(174), SITE(154808))); }) : ({ Value t244415 = add(s2_103594, Value(1.0)); Value t244416 = add(s2_103594, Value(G.FAR11_4823)); f384(w_103596, t244415, t244416, get(st6_103593, NM(502), SITE(154809)), q2_103598); }));
if (!truthy(lengthOf(l_103599, SITE(154811)))) {
{
if (truthy(({ const Value t244421 = get(self, NM(174), SITE(154812)); !truthy(t244421) ? t244421 : Value((({ const Value t244417 = self; const Value t244419 = get(t244417, NM(2024), SITE(154813)); const double t244420 = (num(t244419) + 1.0); set(t244417, NM(2024), Value(t244420), SITE(154814)); t244420; }) > 1200.0)); }))) {
(void)({ const Value t244422 = self; invoke(t244422, NM(1122), SITE(154815), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t244423 = 0.0; set(self, NM(2024), Value(t244423), SITE(154816)); t244423; });
Value key7_103600 = ({ Value t244426 = ({ Value t244425 = ({ Value t244424 = get(get(w_103596, NM(104), SITE(154817)), NM(80), SITE(154818)); add(t244424, get(q2_103598, NM(504), SITE(154819))); }); add(t244425, (less(get(q2_103598, NM(490), SITE(154821)), Value(21.0), 1) ? TX(975) : (less(get(q2_103598, NM(490), SITE(154820)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t244426, (less(get(q2_103598, NM(489), SITE(154822)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(154823)))) {
{
(void)({ const Value t244431 = ({ const Value t244427 = gl_103595; ({ const Value t244428[] = {Value(({ double t244429 = G.W7_4817; (t244429 * G.COLS4_4821); })), Value(({ double t244430 = G.H6_4818; (t244430 * G.KINDS2_1033); }))}; invoke(t244427, NM(1434), SITE(154824), t244428, uint32_t(2)); }); }); set(self, NM(174), t244431, SITE(154825)); t244431; });
(void)({ const double t244432 = 0.0; set(self, NM(126), Value(t244432), SITE(154826)); t244432; });
(void)({ const Value t244433 = key7_103600; set(self, NM(221), t244433, SITE(154827)); t244433; });
}
}
if ((!equal(key7_103600, get(self, NM(221), SITE(154828))) && ({ Value t244434 = get(self, NM(126), SITE(154829)); less(t244434, Value((G.KINDS2_1033 * 2.0)), 3); }))) {
{
(void)({ const Value t244435 = key7_103600; set(self, NM(221), t244435, SITE(154830)); t244435; });
(void)({ const double t244436 = 0.0; set(self, NM(126), Value(t244436), SITE(154831)); t244436; });
(void)({ const double t244437 = 1.0; set(self, NM(1756), Value(t244437), SITE(154832)); t244437; });
}
}
if (({ Value t244438 = get(self, NM(126), SITE(154833)); less(t244438, Value(G.KINDS2_1033), 0); })) {
{
(void)({ const Value t244439 = self; ({ const Value t244440[] = {get(w_103596, NM(104), SITE(154834)), Value(({ const Value t244441 = self; const double t244443 = num(get(t244441, NM(126), SITE(154835))); const double t244444 = (t244443 + 1.0); set(t244441, NM(126), Value(t244444), SITE(154836)); t244443; })), q2_103598}; invoke(t244439, NM(1494), SITE(154837), t244440, uint32_t(3)); }); });
if (({ Value t244445 = get(self, NM(126), SITE(154838)); equal(t244445, Value(G.KINDS2_1033)); })) {
{
(void)({ const double t244446 = (G.KINDS2_1033 * 2.0); set(self, NM(126), Value(t244446), SITE(154839)); t244446; });
(void)({ const double t244447 = 0.0; set(self, NM(1756), Value(t244447), SITE(154840)); t244447; });
}
}
}
}
if ((({ Value t244448 = get(self, NM(126), SITE(154841)); less(t244448, Value(G.KINDS2_1033), 0); }) && !truthy(get(self, NM(1756), SITE(154842))))) {
return Value(0.0);
}
const Value t244449 = A3_103591; needObject(t244449); Value T6_103601 = get(t244449, NM(1556), SITE(154843)); Value eye5_103602 = get(t244449, NM(287), SITE(154844)); Value d_103603 = get(self, NM(550), SITE(154845));
for (Walk t244450(l_103599); t244450.next();) { Value p_103607 = t244450.now();
{
Value e_103608 = ({ const Value t244451 = T6_103601; ({ const Value t244452[] = {get(p_103607, NM(477), SITE(154846)), Value(object())}; invoke(t244451, NM(81), SITE(154847), t244452, uint32_t(2)); }); });
(void)({ const double t244456 = ({ Value t244455 = ({ Value t244454 = get(e_103608, NM(7), SITE(154848)); add(t244454, Value(({ double t244453 = std::cos(num(get(e_103608, NM(60), SITE(154849)))); (t244453 * num(get(p_103607, NM(171), SITE(154850)))); }))); }); (num(t244455) - num(element(eye5_103602, 0.0))); }); set(p_103607, NM(7), Value(t244456), SITE(154851)); t244456; });
(void)({ const double t244460 = ({ Value t244459 = ({ const Value t244457 = w_103596; ({ const Value t244458[] = {get(p_103607, NM(477), SITE(154852))}; invoke(t244457, NM(42), SITE(154853), t244458, uint32_t(1)); }); }); (num(t244459) - num(element(eye5_103602, 1.0))); }); set(p_103607, NM(8), Value(t244460), SITE(154854)); t244460; });
(void)({ const double t244464 = ({ Value t244463 = ({ Value t244462 = get(e_103608, NM(493), SITE(154855)); add(t244462, Value(({ double t244461 = std::sin(num(get(e_103608, NM(60), SITE(154856)))); (t244461 * num(get(p_103607, NM(171), SITE(154857)))); }))); }); (num(t244463) - num(element(eye5_103602, 2.0))); }); set(p_103607, NM(4), Value(t244464), SITE(154858)); t244464; });
(void)({ const double t244466 = ({ Value t244465 = get(p_103607, NM(7), SITE(154859)); Jhypot(num(t244465), num(get(p_103607, NM(4), SITE(154860)))); }); set(p_103607, NM(57), Value(t244466), SITE(154861)); t244466; });
(void)({ const double t244468 = ({ double t244467 = std::sin(num(get(e_103608, NM(60), SITE(154862)))); (t244467 * num(get(p_103607, NM(370), SITE(154863)))); }); set(p_103607, NM(1171), Value(t244468), SITE(154864)); t244468; });
(void)({ const double t244470 = ({ double t244469 = (-std::cos(num(get(e_103608, NM(60), SITE(154865))))); (t244469 * num(get(p_103607, NM(370), SITE(154866)))); }); set(p_103607, NM(2068), Value(t244470), SITE(154867)); t244470; });
}
}
(void)({ const Value t244471 = l_103599; ({ const Value t244472[] = {Value(function(w17547, "", 2, {}, 2))}; invoke(t244471, NM(78), SITE(154868), t244472, uint32_t(1)); }); });
double j_103604 = 0.0;
if (({ Value t244473 = lengthOf(l_103599, SITE(154869)); less(t244473, Value(G.MOST14_4822), 1); })) {
(void)({ const Value t244474 = l_103599; ({ const Value t244475[] = {Value(0.0), Value(({ Value t244476 = lengthOf(l_103599, SITE(154870)); (num(t244476) - G.MOST14_4822); }))}; invoke(t244474, NM(526), SITE(154871), t244475, uint32_t(2)); }); });
}
for (Walk t244477(l_103599); t244477.next();) { Value p_103611 = t244477.now();
{
if ((({ Value t244478 = get(p_103611, NM(57), SITE(154872)); less(t244478, Value(G.FAR11_4823), 1); }) || less(get(p_103611, NM(57), SITE(154873)), Value(1.4), 0))) {
continue;
}
Value a2_103612 = ({ const Value t244479 = get(p_103611, NM(57), SITE(154874)); truthy(t244479) ? t244479 : Value(1.0); }); double ex_103613 = ((-num(get(p_103611, NM(7), SITE(154875)))) / num(a2_103612)); double ez_103614 = ((-num(get(p_103611, NM(4), SITE(154876)))) / num(a2_103612)); double to2_103615 = ({ double t244480 = (num(get(p_103611, NM(1171), SITE(154877))) * ex_103613); (t244480 + (num(get(p_103611, NM(2068), SITE(154878))) * ez_103614)); }); double step5_103616 = (({ Value t244482 = get(p_103611, NM(496), SITE(154880)); equal(t244482, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t244481 = get(p_103611, NM(496), SITE(154879)); (num(t244481) / G.TAU61_4824); }), 1.0) + 1.0), 1.0)); double cx_103617 = (-ez_103614); double cz_103618 = ex_103613;
Value f3_103619 = undefined; double flip4_103620 = 1.0;
if (({ Value t244483 = get(p_103611, NM(496), SITE(154881)); equal(t244483, ({ 0.0; undefined; })); })) {
{
(void)(f3_103619 = Value(20.0));
(void)(flip4_103620 = ((({ double t244484 = (num(get(p_103611, NM(1171), SITE(154882))) * cx_103617); (t244484 + (num(get(p_103611, NM(2068), SITE(154883))) * cz_103618)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103615) > 0.8) && !equal(get(p_103611, NM(361), SITE(154884)), TX(497)))) {
(void)(f3_103619 = Value(21.0));
}
}
} else {
if ((to2_103615 > 0.74)) {
(void)(f3_103619 = Value(std::floor((step5_103616 * 6.0))));
} else {
if ((to2_103615 < (-0.74))) {
(void)(f3_103619 = Value((6.0 + std::floor((step5_103616 * 6.0)))));
} else {
{
(void)(f3_103619 = Value((12.0 + std::floor((step5_103616 * 8.0)))));
(void)(flip4_103620 = ((({ double t244485 = (num(get(p_103611, NM(1171), SITE(154885))) * cx_103617); (t244485 + (num(get(p_103611, NM(2068), SITE(154886))) * cz_103618)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t244486 = f3_103619; set(p_103611, NM(116), t244486, SITE(154887)); t244486; });
(void)({ const double t244487 = flip4_103620; set(p_103611, NM(1192), Value(t244487), SITE(154888)); t244487; });
double u0_103621 = ({ Value t244488 = add(f3_103619, Value(0.02)); (num(t244488) / G.COLS4_4821); }); double u1_103622 = ({ Value t244489 = add(f3_103619, Value(0.98)); (num(t244489) / G.COLS4_4821); }); double v0_103623 = ({ Value t244490 = get(p_103611, NM(126), SITE(154889)); (num(t244490) / G.KINDS2_1033); }); double v1_103624 = ({ Value t244491 = add(get(p_103611, NM(126), SITE(154890)), Value(1.0)); (num(t244491) / G.KINDS2_1033); }); double x02_103625 = ((-G.WIDE13_4820) / 2.0); double x12_103626 = (G.WIDE13_4820 / 2.0); double y02_103627 = ({ double t244492 = ((-5.0) / G.H6_4818); (t244492 * G.HIGH4_4819); }); double y12_103628 = ({ double t244494 = G.HIGH4_4819; (t244494 - ({ double t244493 = (5.0 / G.H6_4818); (t244493 * G.HIGH4_4819); })); });
for (Walk t244495(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244495.next();) { const Value t244496 = listOf(t244495.now()); Value u_103629 = element(t244496, 0.0); Value v_103630 = element(t244496, 1.0);
{
double X_103631 = (truthy(u_103629) ? x12_103626 : x02_103625);
(void)({ double t244499 = ({ const double t244497 = j_103604; j_103604 = (t244497 + 1.0); t244497; }); ({ const Value t244498 = add(get(p_103611, NM(7), SITE(154891)), Value((cx_103617 * X_103631))); put(d_103603, Value(t244499), t244498); t244498; }); });
(void)({ double t244503 = ({ const double t244501 = j_103604; j_103604 = (t244501 + 1.0); t244501; }); ({ const Value t244502 = ({ Value t244500 = get(p_103611, NM(8), SITE(154892)); add(t244500, Value((truthy(v_103630) ? y02_103627 : y12_103628))); }); put(d_103603, Value(t244503), t244502); t244502; }); });
(void)({ double t244506 = ({ const double t244504 = j_103604; j_103604 = (t244504 + 1.0); t244504; }); ({ const Value t244505 = add(get(p_103611, NM(4), SITE(154893)), Value((cz_103618 * X_103631))); put(d_103603, Value(t244506), t244505); t244505; }); });
(void)({ double t244510 = ({ const double t244508 = j_103604; j_103604 = (t244508 + 1.0); t244508; }); ({ const double t244509 = (({ double t244507 = (truthy(u_103629) ? 1.0 : 0.0); (t244507 == ((flip4_103620 > 0.0) ? 1.0 : 0.0)); }) ? u1_103622 : u0_103621); put(d_103603, Value(t244510), Value(t244509)); t244509; }); });
(void)({ double t244513 = ({ const double t244511 = j_103604; j_103604 = (t244511 + 1.0); t244511; }); ({ const double t244512 = (truthy(v_103630) ? v1_103624 : v0_103623); put(d_103603, Value(t244513), Value(t244512)); t244512; }); });
}
}
}
}
if (!truthy(j_103604)) {
return Value(0.0);
}
(void)({ const Value t244514 = self; ({ const Value t244515[] = {A3_103591, l_103599}; invoke(t244514, NM(3586), SITE(154894), t244515, uint32_t(2)); }); });
(void)({ const Value t244516 = gl_103595; ({ const Value t244517[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244516, NM(76), SITE(154895), t244517, uint32_t(2)); }); });
Value D11_103605 = ({ const Value t244521 = ({ Value t244519; t244519 = ({ const Value t244520 = get(gl_103595, NM(3577), SITE(154896)); if (t244520.none()) goto L244518; get(t244520, NM(3578), SITE(154897)); }); L244518: t244519; }); truthy(t244521) ? t244521 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103606 = ({ Value t244524 = ({ const Value t244522[] = {w_103596, s2_103594}; call(G.glowOf2_1039, undefined, t244522, uint32_t(2)); }); (num(t244524) * num(({ const Value t244523 = get(get(K2_103592, NM(207), SITE(154898)), NM(65), SITE(154899)); truthy(t244523) ? t244523 : Value(0.0); }))); });
(void)({ const Value t244525 = gl_103595; ({ const Value t244526[] = {TX(3275), (truthy(get(A3_103591, NM(606), SITE(154902))) ? ({ const Value t244527 = get(A3_103591, NM(606), SITE(154900)); ({ const Value t244528[] = {s2_103594}; invoke(t244527, NM(613), SITE(154901), t244528, uint32_t(1)); }); }) : listed({add(element(D11_103605, 0.0), Value((0.4 * g_103606))), add(element(D11_103605, 1.0), Value((0.335 * g_103606))), add(element(D11_103605, 2.0), Value((0.25 * g_103606)))}))}; invoke(t244525, NM(76), SITE(154903), t244526, uint32_t(2)); }); });
(void)({ const Value t244529 = gl_103595; ({ const Value t244530[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4823), Value(0.0)})}; invoke(t244529, NM(76), SITE(154904), t244530, uint32_t(2)); }); });
(void)({ const Value t244531 = gl_103595; ({ const Value t244532[] = {get(self, NM(174), SITE(154905))}; invoke(t244531, NM(1128), SITE(154906), t244532, uint32_t(1)); }); });
(void)({ const Value t244533 = gl_103595; ({ const Value t244534[] = {TX(2617), d_103603, Value(j_103604)}; invoke(t244533, NM(1015), SITE(154907), t244534, uint32_t(3)); }); });
return lengthOf(l_103599, SITE(154908));
}
// lift 146783
Value w17555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103675 = c[0]; Value o_103676 = c[1]; 
Value i_103677 = get(self, NM(81), SITE(155027)); Value e_103678 = ({ const Value t244632[] = {i_103677, add(get(i_103677, NM(103), SITE(155028)), x_103675)}; call(G.tar4_4450, undefined, t244632, uint32_t(2)); });
if (equal(get(i_103677, NM(83), SITE(155029)), TX(55))) {
return Value((less(o_103676, add(e_103678, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t244633[] = {Value((num(o_103676) - 11.8))}; call(G.abs11_4826, undefined, t244633, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t244634[] = {x_103675}; call(G.abs11_4826, undefined, t244634, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_103676, e_103678, 1) && less(o_103676, add(e_103678, Value(1.9)), 0)) && less(({ const Value t244635[] = {e_103678, ({ const Value t244636[] = {i_103677, add(add(get(i_103677, NM(103), SITE(155030)), x_103675), Value(3.0))}; call(G.tar4_4450, undefined, t244636, uint32_t(2)); }), ({ const Value t244637[] = {i_103677, Value((num(add(get(i_103677, NM(103), SITE(155031)), x_103675)) - 3.0))}; call(G.tar4_4450, undefined, t244637, uint32_t(2)); })}; call(G.min11_4828, undefined, t244635, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_103679 = ({ Value t244639; t244639 = ({ const Value t244640 = get(self, NM(1044), SITE(155032)); if (t244640.none()) goto L244638; get(t244640, NM(673), SITE(155033)); }); L244638: t244639; });
return Value((less(o_103676, e_103678, 1) ? (((less(o_103676, Value((G.SHOP3_4448 + 0.1)), 0) && less(x_103675, Value(((-num((truthy(R6_103679) ? get(R6_103679, NM(129), SITE(155034)) : Value(7.0)))) - 3.1)), 1)) && less(x_103675, Value((3.1 - num((truthy(R6_103679) ? get(R6_103679, NM(60), SITE(155035)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// spot 148707
Value w17681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104395 = c[0]; Value r4_104396 = c[1]; Value c2_104397 = c[2]; Value a2_104398 = c[3]; Value flat12_104399 = c[4]; 
Value l_104400 = get(self, NM(3623), SITE(156686)); Value i_104401 = get(self, NM(3627), SITE(156687));
if ((({ Value t246513 = add(i_104401, Value(54.0)); less(t246513, lengthOf(l_104400, SITE(156688)), 1); }) || less(a2_104398, Value(0.01), 0))) {
return undefined;
}
Value e_104402 = get(self, NM(287), SITE(156689)); double x_104403 = ({ Value t246514 = element(p_104395, 0.0); (num(t246514) - num(element(e_104402, 0.0))); }); double y_104404 = ({ Value t246515 = element(p_104395, 1.0); (num(t246515) - num(element(e_104402, 1.0))); }); double z_104405 = ({ Value t246516 = element(p_104395, 2.0); (num(t246516) - num(element(e_104402, 2.0))); });
if ((({ double t246517 = (x_104403 * num(element(get(self, NM(1822), SITE(156690)), 0.0))); (t246517 + (z_104405 * num(element(get(self, NM(1822), SITE(156691)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104406 = (truthy(flat12_104399) ? listed({r4_104396, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1591), SITE(156692)), 0.0)) * num(r4_104396))), Value(0.0), Value((num(element(get(self, NM(1591), SITE(156693)), 2.0)) * num(r4_104396)))})); Value Y_104407 = (truthy(flat12_104399) ? listed({Value(0.0), Value((num(element(flat12_104399, 1.0)) * num(r4_104396))), r4_104396}) : listed({Value(0.0), r4_104396, Value(0.0)}));
if (truthy(flat12_104399)) {
(void)({ const double t246518 = (num(element(flat12_104399, 0.0)) * num(r4_104396)); put(X_104406, Value(1.0), Value(t246518)); t246518; });
}
Value j_104408 = i_104401;
for (Walk t246519(G.CORN2_4960); t246519.next();) { const Value t246520 = listOf(t246519.now()); Value u_104409 = element(t246520, 0.0); Value v_104410 = element(t246520, 1.0);
{
(void)({ double t246524 = ({ const double t246522 = num(j_104408); j_104408 = Value((t246522 + 1.0)); t246522; }); ({ const double t246523 = ({ double t246521 = (x_104403 + (num(element(X_104406, 0.0)) * num(u_104409))); (t246521 + (num(element(Y_104407, 0.0)) * num(v_104410))); }); put(l_104400, Value(t246524), Value(t246523)); t246523; }); });
(void)({ double t246528 = ({ const double t246526 = num(j_104408); j_104408 = Value((t246526 + 1.0)); t246526; }); ({ const double t246527 = ({ double t246525 = (y_104404 + (num(element(X_104406, 1.0)) * num(u_104409))); (t246525 + (num(element(Y_104407, 1.0)) * num(v_104410))); }); put(l_104400, Value(t246528), Value(t246527)); t246527; }); });
(void)({ double t246532 = ({ const double t246530 = num(j_104408); j_104408 = Value((t246530 + 1.0)); t246530; }); ({ const double t246531 = ({ double t246529 = (z_104405 + (num(element(X_104406, 2.0)) * num(u_104409))); (t246529 + (num(element(Y_104407, 2.0)) * num(v_104410))); }); put(l_104400, Value(t246532), Value(t246531)); t246531; }); });
(void)({ const Value t246534 = u_104409; put(l_104400, Value(({ const double t246533 = num(j_104408); j_104408 = Value((t246533 + 1.0)); t246533; })), t246534); t246534; });
(void)({ const Value t246536 = v_104410; put(l_104400, Value(({ const double t246535 = num(j_104408); j_104408 = Value((t246535 + 1.0)); t246535; })), t246536); t246536; });
(void)({ double t246539 = ({ const double t246537 = num(j_104408); j_104408 = Value((t246537 + 1.0)); t246537; }); ({ const Value t246538 = element(c2_104397, 0.0); put(l_104400, Value(t246539), t246538); t246538; }); });
(void)({ double t246542 = ({ const double t246540 = num(j_104408); j_104408 = Value((t246540 + 1.0)); t246540; }); ({ const Value t246541 = element(c2_104397, 1.0); put(l_104400, Value(t246542), t246541); t246541; }); });
(void)({ double t246545 = ({ const double t246543 = num(j_104408); j_104408 = Value((t246543 + 1.0)); t246543; }); ({ const Value t246544 = element(c2_104397, 2.0); put(l_104400, Value(t246545), t246544); t246544; }); });
(void)({ const Value t246547 = a2_104398; put(l_104400, Value(({ const double t246546 = num(j_104408); j_104408 = Value((t246546 + 1.0)); t246546; })), t246547); t246547; });
}
}
(void)({ const Value t246548 = j_104408; set(self, NM(3627), t246548, SITE(156694)); t246548; });
return undefined;
}
// function 148899
Value w17692(const Call& c) { (void)c;     Value v2_104560 = c[0]; Value i_104561 = c[1]; 
return Value(std::floor((num(v2_104560) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104561)))));
}
// function 149126
Value w17722(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247567 = get(self, NM(505), SITE(157645)); ({ const Value t247568[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247567, NM(451), SITE(157646), t247568, uint32_t(4)); }); });
}
// shine_ 149631
Value w17772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105001 = c[0]; Value po_105002 = c[1]; Value pc_105003 = c[2]; Value L5_105004 = c[3]; Value cheap_105005 = c[4]; Value own9_105006 = c[5]; Value t248405 = c[6]; if (t248405.undef()) t248405 = Value(0.0); Value up6_105007 = t248405; 
Value night11_105008 = ({ const Value t248406[] = {get(L5_105004, NM(65), SITE(158419)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t248406, uint32_t(3)); });
(void)(up6_105007 = Value((num(up6_105007) * num(night11_105008))));
if (truthy(({ const Value t248408 = ({ const bool t248407 = less(night11_105008, Value(0.02), 0); t248407 ? Value(t248407) : get(self, NM(3654), SITE(158420)); }); !truthy(t248408) ? t248408 : Value(less(up6_105007, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t248412 = cheap_105005; truthy(t248412) ? t248412 : Value(!truthy(({ Value t248410; t248410 = ({ const Value t248411 = get(self, NM(726), SITE(158421)); if (t248411.none()) goto L248409; lengthOf(t248411, SITE(158422)); }); L248409: t248410; }))); }))) {
return undefined;
}
}
}
Value n3_105009 = Value(array());
double sum5_105010 = 0.0;
Value c2_105011 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105012 = (num(night11_105008) * (truthy(get(self, NM(3654), SITE(158423))) ? (0.12 * num(({ const Value t248413[] = {up6_105007, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248413, uint32_t(3)); }))) : (truthy(own9_105006) ? 0.2 : 0.12)));
if (truthy(({ const Value t248417 = ({ Value t248415; t248415 = ({ const Value t248416 = get(self, NM(726), SITE(158424)); if (t248416.none()) goto L248414; lengthOf(t248416, SITE(158425)); }); L248414: t248415; }); !truthy(t248417) ? t248417 : Value(!truthy(cheap_105005)); }))) {
for (Walk t248418(get(self, NM(726), SITE(158426))); t248418.next();) { Value l_105017 = t248418.now();
{
double d_105018 = ({ double t248421 = ({ Value t248419 = element(l_105017, 0.0); (num(t248419) - num(element(at19_105001, 0.0))); }); Jhypot(t248421, ({ Value t248420 = element(l_105017, 2.0); (num(t248420) - num(element(at19_105001, 2.0))); })); }); double w_105019 = ({ Value t248423 = element(l_105017, 3.0); (num(t248423) * (1.0 - num(({ const Value t248422[] = {Value(d_105018), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t248422, uint32_t(3)); })))); });
if ((w_105019 > 0.002)) {
(void)({ const Value t248424 = n3_105009; ({ const Value t248425[] = {listed({Value(d_105018), l_105017, Value(w_105019)})}; invoke(t248424, NM(2), SITE(158427), t248425, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248426 = n3_105009; ({ const Value t248427[] = {Value(function(w17773, "", 2, {}, 2))}; invoke(t248426, NM(78), SITE(158428), t248427, uint32_t(1)); }); });
Value next3_105013 = ({ const Value t248431 = ({ Value t248429; t248429 = ({ const Value t248430 = element(n3_105009, 3.0); if (t248430.none()) goto L248428; element(t248430, 0.0); }); L248428: t248429; }); !t248431.none() ? t248431 : Value(99.0); });
(void)({ const double t248432 = Jmin(num(lengthOf(n3_105009, SITE(158429))), 3.0); set(n3_105009, NM(82), Value(t248432), SITE(158430)); t248432; });
for (Walk t248433(n3_105009); t248433.next();) { Value q2_105022 = t248433.now();
{
(void)({ const Value t248434 = q2_105022; const Value t248435 = Value(2.0); const Value t248436 = element(t248434, t248435); const double t248437 = (num(t248436) * (1.0 - num(({ const Value t248438[] = {element(q2_105022, 0.0), Value((0.7 * num(next3_105013))), next3_105013}; call(G.ease_267, undefined, t248438, uint32_t(3)); })))); put(t248434, t248435, Value(t248437)); t248437; });
Value l_105023 = element(q2_105022, 1.0); double e_105024 = ({ double t248441 = (num(element(q2_105022, 2.0)) * 62.0); (t248441 / (({ double t248440 = Jpow(num(element(q2_105022, 0.0)), 2.0); (t248440 + Jpow(({ Value t248439 = element(l_105023, 1.0); (num(t248439) - num(element(at19_105001, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t248442 = e_105024; put(q2_105022, Value(3.0), Value(t248442)); t248442; });
(void)(sum5_105010 = (sum5_105010 + e_105024));
}
}
double k_105014 = (0.72 / (1.0 + (0.9 * sum5_105010)));

if (less(up6_105007, Value(0.001), 1)) {
{
Value f3_105028 = ({ const Value t248443[] = {up6_105007, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t248443, uint32_t(3)); }); double u_105029 = (-num(element(at19_105001, 0.0))); double v_105030 = (-num(element(at19_105001, 2.0))); double r4_105031 = ({ const double t248444 = Jhypot(u_105029, v_105030); truthy(t248444) ? t248444 : 1.0; }); Value X_105032 = ({ const Value t248445[] = {add(element(at19_105001, 0.0), Value(((u_105029 / r4_105031) * 18.0))), add(element(at19_105001, 0.0), Value(((u_105029 / r4_105031) * 2.2))), f3_105028}; call(G.mix3_265, undefined, t248445, uint32_t(3)); }); Value Y_105033 = ({ const Value t248446[] = {add(element(at19_105001, 1.0), Value(30.0)), add(element(at19_105001, 1.0), Value(0.8)), f3_105028}; call(G.mix3_265, undefined, t248446, uint32_t(3)); }); Value Z7_105034 = ({ const Value t248447[] = {add(element(at19_105001, 2.0), Value(((v_105030 / r4_105031) * 18.0))), add(element(at19_105001, 2.0), Value(((v_105030 / r4_105031) * 2.2))), f3_105028}; call(G.mix3_265, undefined, t248447, uint32_t(3)); }); double q2_105035 = (({ double t248449 = ({ double t248448 = Jpow((num(X_105032) - num(element(at19_105001, 0.0))), 2.0); (t248448 + Jpow(((num(Y_105033) - num(element(at19_105001, 1.0))) - 1.4), 2.0)); }); (t248449 + Jpow((num(Z7_105034) - num(element(at19_105001, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t248450 = po_105002; ({ const Value t248451[] = {listed({X_105032, Y_105033, Z7_105034, Value((((sky3_105012 + (0.95 * num(up6_105007))) * q2_105035) / 62.0))}), Value(0.0)}; invoke(t248450, NM(76), SITE(158431), t248451, uint32_t(2)); }); });
(void)f17774(sky3_105012, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105011);
(void)({ double t248452 = (0.95 * num(up6_105007)); f17774(t248452, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105011); });
}
} else {
if ((sky3_105012 > 0.001)) {
{
double u_105036 = (-num(element(at19_105001, 0.0))); double v_105037 = (-num(element(at19_105001, 2.0))); double r4_105038 = ({ const double t248453 = Jhypot(u_105036, v_105037); truthy(t248453) ? t248453 : 1.0; }); Value X_105039 = add(element(at19_105001, 0.0), Value(((u_105036 / r4_105038) * 18.0))); Value Y_105040 = add(element(at19_105001, 1.0), Value(30.0)); Value Z7_105041 = add(element(at19_105001, 2.0), Value(((v_105037 / r4_105038) * 18.0)));
(void)({ const Value t248454 = po_105002; ({ const Value t248455[] = {listed({X_105039, Y_105040, Z7_105041, Value(((sky3_105012 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t248454, NM(76), SITE(158432), t248455, uint32_t(2)); }); });
(void)f17774(sky3_105012, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105011);
}
}
}
(void)({ const Value t248456 = n3_105009; ({ const Value t248457[] = {Value(function(w17775, "", 2, {po_105002, Value(k_105014), c2_105011}, 2))}; invoke(t248456, NM(21), SITE(158433), t248457, uint32_t(1)); }); });
if (truthy(({ const bool t248458 = !truthy(element(po_105002, 3.0)); !t248458 ? Value(t248458) : lengthOf(n3_105009, SITE(158434)); }))) {
(void)({ const double t248459 = 0.0001; put(po_105002, Value(3.0), Value(t248459)); t248459; });
}
double all6_105016 = ({ const double t248461 = ({ double t248460 = (sky3_105012 + (0.95 * num(up6_105007))); (t248460 + (sum5_105010 * k_105014)); }); truthy(t248461) ? t248461 : 1.0; });
{ double i_105046 = 0.0;
for (; (i_105046 < 3.0); (i_105046 = (i_105046 + 1.0))) {
(void)({ double t248464 = i_105046; ({ const double t248463 = (num(element(c2_105011, i_105046)) / all6_105016); put(pc_105003, Value(t248464), Value(t248463)); t248463; }); });
} }
return undefined;
}
// ease9 151001
Value w17879(const Call& c) { Globals& G = *now_; (void)c;     Value x_105730 = c[0]; Value a2_105731 = c[1]; Value b_105732 = c[2]; 
(void)(x_105730 = ({ const Value t250044[] = {Value(({ double t250045 = (num(x_105730) - num(a2_105731)); (t250045 / (num(b_105732) - num(a2_105731))); }))}; call(G.clamp18_5001, undefined, t250044, uint32_t(1)); }));
return Value(({ double t250047 = ({ Value t250046 = x_105730; (num(t250046) * num(x_105730)); }); (t250047 * (3.0 - (2.0 * num(x_105730)))); }));
}
// function 153403
Value w18041(const Call& c) { (void)c;   const Value lh_106753 = c.fn->held_()[0];  Value p_106762 = c[0]; 
return Value(less(element(p_106762, 1.0), lh_106753, 3));
}
// right 154714
Value w18147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t254932; t254932 = ({ const Value t254935 = ({ const Value t254934 = ({ Value t254933 = G.ENDS_940; element(t254933, get(self, NM(1137), SITE(163944))); }); if (t254934.none()) goto L254931; get(t254934, NM(1573), SITE(163945)); }); if (t254935.none()) goto L254931; get(t254935, NM(271), SITE(163946)); }); L254931: t254932; }), TX(9)));
}
// side8 155358
Value f18195(Value n3_107813) { 
return ({ Value t256309; t256309 = ({ const Value t256312 = ({ const Value t256310 = global(NM(5), SITE(165417)); ({ const Value t256311[] = {n3_107813}; invoke(t256310, NM(2575), SITE(165418), t256311, uint32_t(1)); }); }); if (t256312.none()) goto L256308; invoke(t256312, NM(11), SITE(165419), nullptr, uint32_t(0)); }); L256308: t256309; });
}
// function 155637
Value w18216(const Call& c) { (void)c;     Value c2_107902 = c[0]; 
return Value(equal(get(get(c2_107902, NM(1266), SITE(165607)), NM(3861), SITE(165608)), Value(8.0)));
}
// function 155639
Value w18219(const Call& c) { (void)c;     Value h4_107905 = c[0]; 
return element(h4_107905, 0.0);
}
// torque 157282
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108411 = c[0]; 
Value q2_108412 = get(self, NM(806), SITE(167125)); Value x_108413 = ({ const Value t258158[] = {Value((num(r4_108411) / num(get(q2_108412, NM(681), SITE(167126))))), Value(0.0), Value((G.GRID2_5241 - 0.001))}; call(G.clamp25_5240, undefined, t258158, uint32_t(3)); }); double k_108414 = double(i32(num(x_108413)) | i32(0.0));
return ({ Value t258161 = element(get(q2_108412, NM(2051), SITE(167127)), k_108414); add(t258161, Value(({ double t258160 = ({ Value t258159 = element(get(q2_108412, NM(2051), SITE(167128)), (k_108414 + 1.0)); (num(t258159) - num(element(get(q2_108412, NM(2051), SITE(167129)), k_108414))); }); (t258160 * (num(x_108413) - k_108414)); }))); });
}
// function 158393
Value w18492(const Call& c) { (void)c;   const Value n3_108900 = c.fn->held_()[0];  Value q2_108908 = c[0]; 
return Value((std::fabs(({ Value t259507 = get(q2_108908, NM(302), SITE(168604)); (num(t259507) - num(get(n3_108900, NM(1852), SITE(168605)))); })) < 1.0));
}
// smoke 158996
Value w18537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109026 = c[0]; Value dt_109027 = c[1]; Value then_109028 = c[2]; 
Value n3_109029 = get(self, NM(219), SITE(169279)); bool on14_109030 = ((({ Value t260162 = ({ const Value t260160 = get(t_109026, NM(2774), SITE(169280)); truthy(t260160) ? t260160 : Value(0.0); }); (num(t260162) - num(({ const Value t260161 = get(t_109026, NM(1991), SITE(169281)); truthy(t260161) ? t260161 : Value(0.0); }))); }) > 22.0) && less(({ const Value t260163 = get(t_109026, NM(2862), SITE(169282)); truthy(t260163) ? t260163 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t260165 = (on14_109030 ? add(get(n3_109029, NM(1431), SITE(169283)), dt_109027) : Value(Jmax(0.0, ({ Value t260164 = get(n3_109029, NM(1431), SITE(169284)); (num(t260164) - (3.0 * num(dt_109027))); })))); set(n3_109029, NM(1431), t260165, SITE(169285)); t260165; });
if ((less(get(n3_109029, NM(1431), SITE(169286)), Value(0.9), 1) && !truthy(get(n3_109029, NM(4019), SITE(169287))))) {
{
(void)({ const bool t260166 = true; set(n3_109029, NM(4019), Value(t260166), SITE(169288)); t260166; });
(void)call(then_109028, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_109029, NM(1431), SITE(169289)), Value(0.0))) {
(void)({ const bool t260167 = false; set(n3_109029, NM(4019), Value(t260167), SITE(169290)); t260167; });
}
return Value(on14_109030);
}
// function 159182
Value w18560(const Call& c) { (void)c;   const Value c2_109110 = c.fn->held_()[0];  Value x_109115 = c[0]; 
return Value(!equal(x_109115, get(c2_109110, NM(80), SITE(169576))));
}
// function 159677
Value w18728(const Call& c) { (void)c;     Value e_109396 = c[0]; 
return Value((({ Value t261943 = ({ const Value t261939 = e_109396; ({ const Value t261940[] = {TX(492), TX(628), TX(3653)}; invoke(t261939, NM(81), SITE(170617), t261940, uint32_t(3)); }); }); (num(t261943) * num(({ const Value t261941 = e_109396; ({ const Value t261942[] = {Value((-1.0)), Value(3.0)}; invoke(t261941, NM(651), SITE(170618), t261942, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159686
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109404 = c[0]; 
return Value(({ double t262008 = (({ double t262007 = (truthy(({ const Value t262005 = ({ const Value t262002 = e_109404; ({ const Value t262003[] = {TX(2054)}; invoke(t262002, NM(81), SITE(170642), t262003, uint32_t(1)); }); }); truthy(t262005) ? t262005 : ({ const Value t262004[] = {e_109404, TX(2104), TX(2105), TX(14437), TX(14438)}; call(G.at16_5326, undefined, t262004, uint32_t(5)); }); })) ? 1.0 : 0.0); (t262007 * num(({ const Value t262006[] = {e_109404, Value(1.8), Value(4.0)}; call(G.airy_5331, undefined, t262006, uint32_t(3)); }))); }) * 0.7); (t262008 * double(less(get(e_109404, NM(140), SITE(170643)), Value(2000.0), 0))); }));
}
// function 159706
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109423 = c[0]; 
return Value((({ double t262196 = ({ double t262194 = ({ double t262191 = ({ Value t262189 = ({ const Value t262185 = e_109423; ({ const Value t262186[] = {TX(265)}; invoke(t262185, NM(81), SITE(170714), t262186, uint32_t(1)); }); }); (num(t262189) * (truthy(({ const Value t262187 = e_109423; ({ const Value t262188[] = {TX(600)}; invoke(t262187, NM(81), SITE(170715), t262188, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t262191 * num(({ const Value t262190[] = {e_109423, Value(10.5), Value(21.8)}; call(G.hours_5327, undefined, t262190, uint32_t(3)); }))); }); (t262194 * num(({ const Value t262192 = e_109423; ({ const Value t262193[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t262192, NM(678), SITE(170716), t262193, uint32_t(3)); }); }))); }); (t262196 * num(({ const Value t262195[] = {get(e_109423, NM(490), SITE(170717)), Value(15.0), Value(20.0)}; call(G.up3_5324, undefined, t262195, uint32_t(3)); }))); }) * 0.6));
}
// function 159888
Value w18876(const Call& c) { (void)c;     Value e_109552 = c[0]; 
return Value((({ bool t262890 = equal(get(e_109552, NM(650), SITE(171061)), TX(11894)); (double(t262890) * num(({ const Value t262888 = e_109552; ({ const Value t262889[] = {Value(0.0), Value(5.0)}; invoke(t262888, NM(651), SITE(171062), t262889, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159959
Value w18941(const Call& c) { (void)c;     Value e_109617 = c[0]; 
return Value((({ Value t263314 = ({ const Value t263310 = e_109617; ({ const Value t263311[] = {TX(646), TX(14446)}; invoke(t263310, NM(81), SITE(171301), t263311, uint32_t(2)); }); }); (num(t263314) * num(({ const Value t263312 = e_109617; ({ const Value t263313[] = {Value(1.0), Value(6.0)}; invoke(t263312, NM(651), SITE(171302), t263313, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159977
Value w18966(const Call& c) { (void)c;     Value e_109642 = c[0]; 
return Value(({ double t263508 = ({ Value t263505 = ({ const Value t263501 = e_109642; ({ const Value t263502[] = {Value(2.0), Value(10.0)}; invoke(t263501, NM(651), SITE(171400), t263502, uint32_t(2)); }); }); (num(t263505) * num(({ const Value t263503 = e_109642; ({ const Value t263504[] = {TX(34)}; invoke(t263503, NM(81), SITE(171401), t263504, uint32_t(1)); }); }))); }); (t263508 * num(({ const Value t263506 = e_109642; ({ const Value t263507[] = {Value(38.0)}; invoke(t263506, NM(96), SITE(171402), t263507, uint32_t(1)); }); }))); }));
}
// step 160101
Value w18997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109706 = c[0]; Value dt_109707 = c[1]; 
(void)({ const Value t263789 = self; const Value t263791 = get(t263789, NM(174), SITE(171610)); const Value t263792 = add(t263791, dt_109707); set(t263789, NM(174), t263792, SITE(171611)); t263792; });
Value t_109708 = get(self, NM(174), SITE(171612));
(void)({ const Value t263796 = ({ const Value t263795 = get(o_109706, NM(1911), SITE(171613)); !t263795.none() ? t263795 : ({ Value t263794 = get(self, NM(1911), SITE(171614)); add(t263794, Value(((num(({ const Value t263793 = get(o_109706, NM(1991), SITE(171615)); truthy(t263793) ? t263793 : Value(0.0); })) / 3.6) * num(dt_109707)))); }); }); set(self, NM(1911), t263796, SITE(171616)); t263796; });
double kmh_109709 = std::fabs(num(({ const Value t263797 = get(o_109706, NM(1991), SITE(171617)); truthy(t263797) ? t263797 : Value(0.0); })));
(void)({ const Value t263798 = o_109706; set(self, NM(3164), t263798, SITE(171618)); t263798; });
Value room9_109710 = (equal(get(o_109706, NM(104), SITE(171624)), TX(452)) ? ({ const Value t263805 = ({ Value t263800; t263800 = ({ const Value t263802 = ({ const Value t263801 = get(o_109706, NM(500), SITE(171619)); if (t263801.none()) goto L263799; get(t263801, NM(104), SITE(171620)); }); if (t263802.none()) goto L263799; const Value t263803 = get(t263802, NM(2076), SITE(171621)); if (t263803.none()) goto L263799; ({ const Value t263804[] = {get(o_109706, NM(500), SITE(171622)), get(self, NM(1911), SITE(171623))}; call(t263803, t263802, t263804, uint32_t(2)); }); }); L263799: t263800; }); truthy(t263805) ? t263805 : TX(2); }) : null);
if ((!truthy(get(o_109706, NM(104), SITE(171625))) || equal(room9_109710, TX(2)))) {
{
(void)({ const Value t263806 = Value(array()); set(self, NM(1015), t263806, SITE(171626)); t263806; });
(void)({ const Value t263807 = get(self, NM(4067), SITE(171627)); invoke(t263807, NM(530), SITE(171628), nullptr, uint32_t(0)); });
(void)({ const Value t263808 = Value(array()); set(self, NM(4068), t263808, SITE(171629)); t263808; });
(void)({ const Value t263809 = ((kmh_109709 < 3.0) ? add(get(self, NM(780), SITE(171630)), dt_109707) : Value(0.0)); set(self, NM(780), t263809, SITE(171631)); t263809; });
if (truthy(get(o_109706, NM(104), SITE(171632)))) {
(void)({ const Value t263810 = self; ({ const Value t263811[] = {o_109706}; invoke(t263810, NM(4077), SITE(171633), t263811, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t263812 = get(self, NM(4078), SITE(171634)); !equal(t263812, get(o_109706, NM(104), SITE(171635))); })) {
{
if (truthy(get(self, NM(4078), SITE(171636)))) {
{
Value p_109713 = get(self, NM(1911), SITE(171637));
(void)({ const Value t263813 = self; invoke(t263813, NM(530), SITE(171638), nullptr, uint32_t(0)); });
(void)({ const Value t263814 = p_109713; set(self, NM(1911), t263814, SITE(171639)); t263814; });
}
}
(void)({ const Value t263815 = get(o_109706, NM(104), SITE(171640)); set(self, NM(4078), t263815, SITE(171641)); t263815; });
}
}
if ((((num(t_109708) - num(get(self, NM(256), SITE(171642)))) > 1.0) || !truthy(get(self, NM(549), SITE(171643))))) {
{
(void)({ const Value t263816 = t_109708; set(self, NM(256), t263816, SITE(171644)); t263816; });
(void)({ const Value t263817 = self; ({ const Value t263818[] = {o_109706}; invoke(t263817, NM(4079), SITE(171645), t263818, uint32_t(1)); }); });
(void)({ const Value t263821 = ({ const Value t263819 = self; ({ const Value t263820[] = {o_109706}; invoke(t263819, NM(2858), SITE(171646), t263820, uint32_t(1)); }); }); set(self, NM(549), t263821, SITE(171647)); t263821; });
(void)({ const Value t263822 = self; ({ const Value t263823[] = {Value(kmh_109709)}; invoke(t263822, NM(234), SITE(171648), t263823, uint32_t(1)); }); });
(void)({ const Value t263824 = self; invoke(t263824, NM(722), SITE(171649), nullptr, uint32_t(0)); });
}
}
Value e_109711 = get(self, NM(549), SITE(171650));
(void)({ const double t263825 = kmh_109709; set(e_109711, NM(1991), Value(t263825), SITE(171651)); t263825; });
(void)({ const Value t263826 = self; const Value t263828 = get(t263826, NM(4061), SITE(171652)); const Value t263829 = add(t263828, Value(({ double t263833 = ({ Value t263831 = ({ const Value t263830 = get(o_109706, NM(4080), SITE(171653)); truthy(t263830) ? t263830 : Value(0.0); }); (num(t263831) - num(get(self, NM(4061), SITE(171654)))); }); (t263833 * num(({ const Value t263832[] = {Value((num(dt_109707) * 5.0))}; call(G.lim4_5345, undefined, t263832, uint32_t(1)); }))); }))); set(t263826, NM(4061), t263829, SITE(171655)); t263829; });
double open11_109712 = ((kmh_109709 > 45.0) ? 0.0 : (truthy(get(o_109706, NM(2532), SITE(171657))) ? (0.3 * num(({ const Value t263834[] = {Value((1.0 - (num(get(self, NM(4061), SITE(171656))) * 3.0)))}; call(G.lim4_5345, undefined, t263834, uint32_t(1)); }))) : 1.0));
(void)({ const Value t263835 = self; const Value t263837 = get(t263835, NM(144), SITE(171658)); const Value t263838 = add(t263837, Value(({ double t263840 = (open11_109712 - num(get(self, NM(144), SITE(171659)))); (t263840 * num(({ const Value t263839[] = {Value((num(dt_109707) * (less(Value(open11_109712), get(self, NM(144), SITE(171660)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5345, undefined, t263839, uint32_t(1)); }))); }))); set(t263835, NM(144), t263838, SITE(171661)); t263838; });
(void)({ const Value t263841 = ((kmh_109709 < 3.0) ? add(get(self, NM(780), SITE(171662)), dt_109707) : Value(0.0)); set(self, NM(780), t263841, SITE(171663)); t263841; });
if ((less(get(self, NM(4061), SITE(171664)), Value(0.33), 1) && less(t_109708, ({ const Value t263842 = get(get(self, NM(2190), SITE(171665)), NM(4061), SITE(171666)); !t263842.none() ? t263842 : Value((-9.0)); }), 1))) {
{
(void)({ Value t263844 = get(self, NM(2190), SITE(171667)); ({ const Value t263843 = add(t_109708, Value(1.5)); set(t263844, NM(4061), t263843, SITE(171668)); t263843; }); });
(void)({ const Value t263845 = self; ({ const Value t263846[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t263845, NM(1160), SITE(171669), t263846, uint32_t(3)); }); });
if (less(({ const Value t263847 = self; invoke(t263847, NM(1383), SITE(171670), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t263848 = self; ({ const Value t263849[] = {Value(1.2), Value(0.7)}; invoke(t263848, NM(1729), SITE(171671), t263849, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t263852 = ({ const Value t263850 = get(o_109706, NM(1012), SITE(171672)); !truthy(t263850) ? t263850 : Value(!truthy(get(self, NM(4081), SITE(171673)))); }); !truthy(t263852) ? t263852 : Value(less(t_109708, ({ const Value t263851 = get(get(self, NM(2190), SITE(171674)), NM(1012), SITE(171675)); !t263851.none() ? t263851 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263854 = get(self, NM(2190), SITE(171676)); ({ const Value t263853 = add(t_109708, Value(7.0)); set(t263854, NM(1012), t263853, SITE(171677)); t263853; }); });
(void)({ const Value t263855 = self; ({ const Value t263856[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t263855, NM(1160), SITE(171678), t263856, uint32_t(3)); }); });
(void)({ const Value t263857 = self; ({ const Value t263858[] = {Value(0.9), Value(0.85)}; invoke(t263857, NM(1729), SITE(171679), t263858, uint32_t(2)); }); });
}
}
(void)({ const bool t263859 = !!truthy(get(o_109706, NM(1012), SITE(171680))); set(self, NM(4081), Value(t263859), SITE(171681)); t263859; });
if (truthy(({ const Value t263861 = get(o_109706, NM(822), SITE(171682)); !truthy(t263861) ? t263861 : Value(less(t_109708, ({ const Value t263860 = get(get(self, NM(2190), SITE(171683)), NM(822), SITE(171684)); !t263860.none() ? t263860 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263863 = get(self, NM(2190), SITE(171685)); ({ const Value t263862 = add(t_109708, Value(75.0)); set(t263863, NM(822), t263862, SITE(171686)); t263862; }); });
(void)({ const Value t263864 = self; ({ const Value t263865[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t263864, NM(1729), SITE(171687), t263865, uint32_t(3)); }); });
}
}
(void)({ const Value t263866 = self; ({ const Value t263867[] = {o_109706, dt_109707}; invoke(t263866, NM(4082), SITE(171688), t263867, uint32_t(2)); }); });
(void)({ const Value t263868 = self; ({ const Value t263869[] = {o_109706}; invoke(t263868, NM(2212), SITE(171689), t263869, uint32_t(1)); }); });
(void)({ const Value t263870 = self; ({ const Value t263871[] = {o_109706}; invoke(t263870, NM(1427), SITE(171690), t263871, uint32_t(1)); }); });
(void)({ const Value t263872 = self; ({ const Value t263873[] = {o_109706, dt_109707}; invoke(t263872, NM(3605), SITE(171691), t263873, uint32_t(2)); }); });
(void)({ const Value t263874 = self; ({ const Value t263875[] = {o_109706}; invoke(t263874, NM(4083), SITE(171692), t263875, uint32_t(1)); }); });
{ Value i_109714 = lengthOf(get(self, NM(2162), SITE(171693)), SITE(171694));
for (; truthy(({ const double t263877 = num(i_109714); i_109714 = Value((t263877 - 1.0)); t263877; })); ) {
if (less(get(({ Value t263878 = get(self, NM(2162), SITE(171695)); element(t263878, i_109714); }), NM(81), SITE(171696)), t_109708, 2)) {
(void)({ const Value t263881 = element(({ const Value t263879 = get(self, NM(2162), SITE(171697)); ({ const Value t263880[] = {i_109714, Value(1.0)}; invoke(t263879, NM(526), SITE(171698), t263880, uint32_t(2)); }); }), 0.0); invoke(t263881, NM(1131), SITE(171699), nullptr, uint32_t(0)); });
}
} }
if (less(t_109708, get(self, NM(3658), SITE(171700)), 1)) {
{
(void)({ const Value t263882 = add(t_109708, get(self, NM(723), SITE(171701))); set(self, NM(3658), t263882, SITE(171702)); t263882; });
(void)({ const Value t263885 = add(t_109708, Value((less(get(e_109711, NM(607), SITE(171705)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t263883 = self; invoke(t263883, NM(1383), SITE(171703), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t263884 = self; invoke(t263884, NM(1383), SITE(171704), nullptr, uint32_t(0)); }))))))); set(self, NM(2335), t263885, SITE(171706)); t263885; });
(void)({ const double t263888 = ({ double t263887 = ((num(get(self, NM(2335), SITE(171707))) - num(t_109708)) + 28.0); (t263887 + (45.0 * num(({ const Value t263886 = self; invoke(t263886, NM(1383), SITE(171708), nullptr, uint32_t(0)); })))); }); set(self, NM(723), Value(t263888), SITE(171709)); t263888; });
}
}
if (((kmh_109709 < 62.0) && !truthy(get(e_109711, NM(720), SITE(171710))))) {
{
for (Walk t263889(get(self, NM(1015), SITE(171711))); t263889.next();) { Value r4_109715 = t263889.now();
if (less(t_109708, get(r4_109715, NM(113), SITE(171712)), 3)) {
(void)({ const Value t263890 = self; ({ const Value t263891[] = {r4_109715}; invoke(t263890, NM(516), SITE(171713), t263891, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t263892 = self; ({ const Value t263893[] = {Value(kmh_109709)}; invoke(t263892, NM(4084), SITE(171714), t263893, uint32_t(1)); }); });
for (Walk t263894(get(self, NM(1015), SITE(171715))); t263894.next();) { Value r4_109716 = t263894.now();
(void)({ const Value t263895 = r4_109716; const Value t263897 = get(t263895, NM(7), SITE(171716)); const Value t263898 = add(t263897, Value((num(get(r4_109716, NM(2863), SITE(171717))) * num(dt_109707)))); set(t263895, NM(7), t263898, SITE(171718)); t263898; });
}
return undefined;
}
// function 161075
Value w19102(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110149 = c[0]; 
return Value(({ Value t265506 = get(element(get(self, NM(4103), SITE(173234)), k2_110149), NM(104), SITE(173235)); equal(t265506, get(self, NM(104), SITE(173236))); }));
}
// news2 162187
Value w19241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_110659 = c.fn->held_()[0];  Value q2_110664 = c[0]; 
return Value(({ Value t267167 = ({ const Value t267165 = element(q2_110664, 2.0); ({ const Value t267166[] = {Value(function(w19242, "", 2, {q2_110664, lim9_110659, self}, 2)), Value(0.0)}; invoke(t267165, NM(132), SITE(174800), t267166, uint32_t(2)); }); }); (num(t267167) / num(lengthOf(element(q2_110664, 2.0), SITE(174801)))); }));
}
// function 162235
Value w19261(const Call& c) { (void)c;     Value a2_110720 = c[0]; Value b_110721 = c[1]; 
return add(a2_110720, b_110721);
}
// event 162501
Value w19318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_110854 = c[0]; Value a2_110855 = c[1]; Value b_110856 = c[2]; 
(void)({ const Value t267678 = get(self, NM(2202), SITE(175184)); ({ const Value t267679[] = {e_110854, a2_110855, b_110856}; invoke(t267678, NM(2240), SITE(175185), t267679, uint32_t(3)); }); });
return undefined;
}
// function 162657
Value w19329(const Call& c) { (void)c;     Value a2_110909 = c[0]; 
return listed({a2_110909, get(a2_110909, NM(7), SITE(175488))});
}
// function 163067
Value w19358(const Call& c) { (void)c;     Value q2_111117 = c[0]; 
return Value(less(element(q2_111117, 0.0), Value(300.0), 1));
}
// function 163296
Value w19369(const Call& c) { (void)c;   const Value x_111180 = c.fn->held_()[0]; const double a3_111208 = num(c.fn->held_()[1]); const double d_111207 = num(c.fn->held_()[2]); const Value k_111182 = c.fn->held_()[3]; const double y2_111209 = num(c.fn->held_()[4]); const double shake_111189 = num(c.fn->held_()[5]); const Value g_111184 = c.fn->held_()[6];   
(void)({ const Value t268761 = x_111180; invoke(t268761, NM(119), SITE(176124), nullptr, uint32_t(0)); });
(void)({ const Value t268762 = x_111180; ({ const Value t268763[] = {Value((a3_111208 - ((0.16 * d_111207) * num(k_111182)))), Value(y2_111209)}; invoke(t268762, NM(326), SITE(176125), t268763, uint32_t(2)); }); });
(void)({ const Value t268764 = x_111180; ({ const Value t268765[] = {Value((a3_111208 - ((0.36 * d_111207) * num(k_111182)))), Value((y2_111209 + shake_111189)), Value((a3_111208 - ((0.36 * d_111207) * num(k_111182)))), Value((num(g_111184) - (0.02 * num(k_111182))))}; invoke(t268764, NM(327), SITE(176126), t268765, uint32_t(4)); }); });
return undefined;
}
// function 163420
Value w19373(const Call& c) { (void)c;   const Value b_111221 = c.fn->held_()[0]; const Value l_111217 = c.fn->held_()[1]; const Value k_111213 = c.fn->held_()[2]; const double y_111218 = num(c.fn->held_()[3]); const double R6_111219 = num(c.fn->held_()[4]); const Value hair_111235 = c.fn->held_()[5];  Value f3_111236 = c[0]; Value pace5_111237 = c[1]; Value r4_111238 = c[2]; 
double q2_111239 = ((num(({ const Value t268888[] = {Value(10.0)}; call(r4_111238, undefined, t268888, uint32_t(1)); })) * 2.0) - 1.0); double L5_111240 = ({ double t268890 = Jmax(0.012, (((9.0 * num(b_111221)) * num(pace5_111237)) * 0.021)); (t268890 * (0.6 + (0.8 * num(({ const Value t268889[] = {Value(11.0)}; call(r4_111238, undefined, t268889, uint32_t(1)); }))))); }); double X0_111241 = (0.1 + (num(f3_111236) * 1.15)); double a2_111242 = (num(l_111217) - (X0_111241 * num(k_111213))); double y02_111243 = ({ double t268895 = ({ double t268891 = (y_111218 + ((q2_111239 * R6_111219) * (0.82 + (0.28 * num(f3_111236))))); (t268891 - ((((num(f3_111236) * num(f3_111236)) * 0.1) * num(k_111213)) * (1.0 - q2_111239))); }); (t268895 + ({ double t268894 = (0.012 * num(k_111213)); (t268894 * std::sin(({ double t268893 = (num(f3_111236) * 9.0); (t268893 + (num(({ const Value t268892[] = {Value(12.0)}; call(r4_111238, undefined, t268892, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111244 = (((((q2_111239 * R6_111219) * 0.28) - ((((2.0 * num(f3_111236)) * 0.1) * num(k_111213)) * (1.0 - q2_111239))) / 1.15) * L5_111240); double s2_111245 = ({ double t268897 = (num(b_111221) * std::sin((M_PI * num(f3_111236)))); (t268897 * (0.35 + (0.65 * num(({ const Value t268896[] = {Value(13.0)}; call(r4_111238, undefined, t268896, uint32_t(1)); }))))); });
(void)({ const Value t268898 = element(hair_111235, Jmin(2.0, double(i32((s2_111245 * 3.0)) | i32(0.0)))); ({ const Value t268899[] = {Value(a2_111242), Value(y02_111243), Value((L5_111240 * num(k_111213))), Value(dy_111244)}; invoke(t268898, NM(2), SITE(176210), t268899, uint32_t(4)); }); });
return undefined;
}
// X 164349
Value f19490(Value q2_111915, Value box11_111896, Value K2_111894, Value s2_111898, Value k_111893) { 
return ({ Value t270580 = ({ Value t270579 = get(box11_111896, NM(7), SITE(177662)); add(t270579, Value(({ Value t270578 = get(box11_111896, NM(4), SITE(177663)); (num(t270578) * num(get(K2_111894, NM(81), SITE(177664)))); }))); }); add(t270580, Value(((num(q2_111915) - num(s2_111898)) * num(k_111893)))); });
}
// bar2 164708
Value w19533(const Call& c) { Globals& G = *now_; (void)c;     Value x_112091 = c[0]; Value X_112092 = c[1]; Value y_112093 = c[2]; Value W9_112094 = c[3]; Value q2_112095 = c[4]; 
Value sh4_112096 = get(x_112091, NM(37), SITE(177837)); Value sb_112097 = get(x_112091, NM(25), SITE(177838));
(void)({ const Value t270823[] = {x_112091}; call(G.thin_5446, undefined, t270823, uint32_t(1)); });
(void)({ const Value t270824 = TX(5449); set(x_112091, NM(27), t270824, SITE(177839)); t270824; });
(void)({ const Value t270825 = x_112091; ({ const Value t270826[] = {X_112092, y_112093, W9_112094, Value(3.0)}; invoke(t270825, NM(46), SITE(177840), t270826, uint32_t(4)); }); });
(void)({ const Value t270827 = get(q2_112095, NM(372), SITE(177841)); set(x_112091, NM(27), t270827, SITE(177842)); t270827; });
(void)({ const Value t270828 = x_112091; ({ const Value t270829[] = {X_112092, y_112093, Value((num(W9_112094) * num(get(q2_112095, NM(146), SITE(177843))))), Value(3.0)}; invoke(t270828, NM(46), SITE(177844), t270829, uint32_t(4)); }); });
(void)({ const Value t270830 = sh4_112096; set(x_112091, NM(37), t270830, SITE(177845)); t270830; });
(void)({ const Value t270831 = sb_112097; set(x_112091, NM(25), t270831, SITE(177846)); t270831; });
return undefined;
}
// one11 165816
Value f19608(Value k_112451, Value kind3_112452, Value coat3_112453, Value q2_112454, Value P15_112448, Value dt_112446, Value out10_112449) { Globals& G = *now_; 
Value p_112455 = ({ const Value t271990 = P15_112448; ({ const Value t271991[] = {k_112451}; invoke(t271990, NM(75), SITE(179050), t271991, uint32_t(1)); }); });
if (!truthy(p_112455)) {
{
if (((!less(get(q2_112454, NM(1175), SITE(179051)), Value(0.35), 1) && !less(get(q2_112454, NM(4188), SITE(179052)), Value(0.02), 1)) && !truthy(get(q2_112454, NM(1318), SITE(179053))))) {
return undefined;
}
Value A3_112456 = ({ const Value t271992 = element(G.ART2_708, kind3_112452); truthy(t271992) ? t271992 : element(G.ART2_708, 21.0); }); double m3_112457 = (num(({ Value t271993 = get(A3_112456, NM(166), SITE(179054)); add(t271993, get(A3_112456, NM(394), SITE(179055))); })) / 2.0);
(void)({ const Value t271994 = P15_112448; ({ const Value t271995[] = {k_112451, (p_112455 = ({ const Value t271996[] = {made(SHAPE(2705), {lengthOf(A3_112456, SITE(179056)), ({ const Value t271997 = get(A3_112456, NM(42), SITE(179057)); truthy(t271997) ? t271997 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112456, SITE(179058))) * 0.1)))), Value((num(get(({ const Value t271998 = get(A3_112456, NM(236), SITE(179059)); ({ const Value t271999[] = {Value((-1.0))}; invoke(t271998, NM(81), SITE(179060), t271999, uint32_t(1)); }); }), NM(7), SITE(179061))) - m3_112457)), Value((num(get(element(get(A3_112456, NM(236), SITE(179062)), 0.0), NM(7), SITE(179063))) - m3_112457)), (truthy(({ const Value t272000 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t272001[] = {kind3_112452}; invoke(t272000, NM(443), SITE(179064), t272001, uint32_t(1)); }); })) ? TX(772) : TX(2743)), coat3_112453})}; construct(G.Plume_5496, t271996, uint32_t(1)); }))}; invoke(t271994, NM(76), SITE(179065), t271995, uint32_t(2)); }); });
}
}
(void)({ const Value t272002 = p_112455; ({ const Value t272003[] = {dt_112446, q2_112454}; invoke(t272002, NM(681), SITE(179066), t272003, uint32_t(2)); }); });
if (truthy(get(p_112455, NM(1132), SITE(179067)))) {
(void)({ const Value t272004 = out10_112449; ({ const Value t272005[] = {p_112455}; invoke(t272004, NM(2), SITE(179068), t272005, uint32_t(1)); }); });
}
return undefined;
}
// function 167921
Value w19806(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113352 = c[0]; Value q3_113353 = c[1]; 
return add(add(s2_113352, f19802(q3_113353, x_113137)), Value(7.0));
}
// function 167932
Value w19809(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113162 = c.fn->held_()[0]; const Value x_113137 = c.fn->held_()[1]; const double n3_113348 = num(c.fn->held_()[2]); const double x12_113344 = num(c.fn->held_()[3]); const double y2_113345 = num(c.fn->held_()[4]); Box* X_113350 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113182 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113346 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113349 = num(c.fn->held_()[10]);  const Value t275555 = listOf(c[0]); Value s2_113359 = element(t275555, 0.0); Value c2_113360 = element(t275555, 3.0); Value sign4_113361 = element(t275555, 4.0); Value k_113362 = c[1]; 
(void)({ const Value t275557 = ({ const Value t275556 = c2_113360; truthy(t275556) ? t275556 : soft9_113162; }); set(x_113137, NM(27), t275557, SITE(183071)); t275557; });
if (equal(k_113362, Value(n3_113348))) {
{
(void)({ const Value t275558 = TX(9); set(x_113137, NM(31), t275558, SITE(183072)); t275558; });
(void)({ const Value t275559[] = {x_113137, s2_113359, Value(x12_113344), Value(y2_113345), Value((equal(c2_113360, get(G.C_30, NM(32), SITE(183073))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275559, uint32_t(5)); });
if (truthy(({ const Value t275560 = sign4_113361; !truthy(t275560) ? t275560 : s2_113359; }))) {
(void)({ const Value t275561[] = {Value(((x12_113344 - num(get(({ const Value t275562 = x_113137; ({ const Value t275563[] = {s2_113359}; invoke(t275562, NM(28), SITE(183074), t275563, uint32_t(1)); }); }), NM(29), SITE(183075)))) - 15.0)), Value(y2_113345)}; call(sign4_113361, undefined, t275561, uint32_t(2)); });
}
(void)({ const Value t275564 = TX(13); set(x_113137, NM(31), t275564, SITE(183076)); t275564; });
}
} else {
{
if (truthy(({ const Value t275565 = sign4_113361; !truthy(t275565) ? t275565 : s2_113359; }))) {
(void)({ const Value t275566[] = {X_113350->v, Value(y2_113345)}; call(sign4_113361, undefined, t275566, uint32_t(2)); });
}
if (truthy(({ const Value t275567 = pour_113179->v; !truthy(t275567) ? t275567 : Value(equal(s2_113359, fuel2_113180->v)); }))) {
{
(void)({ const Value t275568[] = {X_113350->v, Value(y2_113345)}; call(level2_113182->v, undefined, t275568, uint32_t(2)); });
(void)({ const Value t275569 = TX(12); set(x_113137, NM(27), t275569, SITE(183077)); t275569; });
}
}
(void)({ const Value t275570[] = {x_113137, s2_113359, ({ Value t275571 = X_113350->v; add(t275571, Value((truthy(sign4_113361) ? 15.0 : 0.0))); }), Value(y2_113345), Value((equal(c2_113360, get(G.C_30, NM(32), SITE(183078))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275570, uint32_t(5)); });
}
}
(void)(X_113350->v = ({ Value t275572 = X_113350->v; add(t275572, add(f19802(element(L5_113346->v, k_113362), x_113137), Value(gap3_113349))); }));
return undefined;
}
// clamp36 168418
Value w19846(const Call& c) { (void)c;     Value v_113563 = c[0]; Value t275913 = c[1]; if (t275913.undef()) t275913 = Value(0.0); Value a2_113564 = t275913; Value t275914 = c[2]; if (t275914.undef()) t275914 = Value(1.0); Value b_113565 = t275914; 
return (less(v_113563, a2_113564, 0) ? a2_113564 : (less(v_113563, b_113565, 1) ? b_113565 : v_113563));
}
// rail4 168817
Value f19900(double y02_113740, double y12_113741, Value col_113742, Value x_113685, Value ZS_113707, double K2_113702, Value s2_113738, double hy2_113693, double high4_113698, double vx_113692, double eye5_113704, double bend4_113700) { 
(void)({ const Value t276465 = col_113742; set(x_113685, NM(27), t276465, SITE(183894)); t276465; });
(void)({ const Value t276466 = x_113685; invoke(t276466, NM(119), SITE(183895), nullptr, uint32_t(0)); });
{ double i_113743 = 0.0;
for (; ({ double t276468 = i_113743; less(Value(t276468), lengthOf(ZS_113707, SITE(183896)), 0); }); (i_113743 = (i_113743 + 1.0))) {
{
Value z_113744 = element(ZS_113707, i_113743); double q2_113745 = ({ double t276469 = f19897(z_113744, hy2_113693, high4_113698, K2_113702); (t276469 - ((y12_113741 * K2_113702) / num(z_113744))); });
if (truthy(i_113743)) { (void)({ const Value t276470 = x_113685; ({ const Value t276471[] = {Value(f19896((num(s2_113738) * 7.1), z_113744, vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(q2_113745)}; invoke(t276470, NM(276), SITE(183897), t276471, uint32_t(2)); }); });
 } else { (void)({ const Value t276472 = x_113685; ({ const Value t276473[] = {Value(f19896((num(s2_113738) * 7.1), z_113744, vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(q2_113745)}; invoke(t276472, NM(326), SITE(183898), t276473, uint32_t(2)); }); });
 }
}
} }
{ double i_113746 = (num(lengthOf(ZS_113707, SITE(183899))) - 1.0);
for (; (i_113746 >= 0.0); (i_113746 = (i_113746 - 1.0))) {
(void)({ const Value t276475 = x_113685; ({ const Value t276476[] = {Value(({ double t276477 = (num(s2_113738) * 7.1); f19896(t276477, element(ZS_113707, i_113746), vx_113692, eye5_113704, bend4_113700, K2_113702); })), Value(({ double t276478 = f19897(element(ZS_113707, i_113746), hy2_113693, high4_113698, K2_113702); (t276478 - ((y02_113740 * K2_113702) / num(element(ZS_113707, i_113746)))); }))}; invoke(t276475, NM(276), SITE(183900), t276476, uint32_t(2)); }); });
} }
(void)({ const Value t276479 = x_113685; invoke(t276479, NM(204), SITE(183901), nullptr, uint32_t(0)); });
return undefined;
}
// then 171861
Value w20260(const Call& c) { (void)c;     Value x_114583 = c[0]; Value k_114584 = c[1]; 
return ({ Arr* t278654 = array(4); spread(t278654, (equal(k_114584, TX(14939)) ? listed({listed({TX(2650), TX(15779), TX(14960)})}) : listed({listed({TX(2650), TX(15780), TX(14960)})}))); t278654->push(listed({TX(248), TX(15748)})); t278654->push(listed({TX(14929), TX(15781), TX(15782)})); t278654->push(listed({TX(2), TX(15783), TX(15671)})); Value{t278654}; });
}
// function 173007
Value w20460(const Call& c) { (void)c;   const Value car3_114894 = c.fn->held_()[0];  Value l_114895 = c[0]; 
return Value(({ Value t279100 = ({ const Value t279099 = get(car3_114894, NM(2186), SITE(186641)); truthy(t279099) ? t279099 : Value(0.0); }); less(t279100, get(l_114895, NM(81), SITE(186642)), 3); }));
}
// text 173454
Value w20565(const Call& c) { (void)c;      
return TX(15986);
}
// title 173458
Value w20578(const Call& c) { (void)c;      
return TX(15993);
}
// finance 173697
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115114 = c[0]; Value id_115115 = c[1]; 
(void)({ const Value t279608[] = {s2_115114}; call(G.free2_5897, undefined, t279608, uint32_t(1)); });
Value l_115116 = ({ const Value t279609 = get(s2_115114, NM(1310), SITE(187042)); ({ const Value t279610[] = {Value(function(w20633, "", 1, {id_115115}, 2))}; invoke(t279609, NM(208), SITE(187043), t279610, uint32_t(1)); }); });
(void)({ const Value t279611[] = {l_115116, TX(16005)}; call(G.need2_5896, undefined, t279611, uint32_t(2)); });
(void)({ const Value t279612[] = {Value((((less(get(l_115116, NM(774), SITE(187044)), Value(12000.0), 3) && less(get(s2_115114, NM(91), SITE(187045)), Value(40.0), 3)) && !truthy(get(s2_115114, NM(2175), SITE(187046)))) && !({ Value t279614 = get(get(s2_115114, NM(2143), SITE(187047)), NM(4331), SITE(187048)); less(t279614, ({ const Value t279613[] = {s2_115114}; call(G.stamp2_5823, undefined, t279613, uint32_t(1)); }), 1); }))), TX(16038)}; call(G.need2_5896, undefined, t279612, uint32_t(2)); });
(void)({ const Value t279615[] = {Value(less(lengthOf(get(s2_115114, NM(1508), SITE(187049)), SITE(187050)), Value(4.0), 0)), TX(16013)}; call(G.need2_5896, undefined, t279615, uint32_t(2)); });
Value down5_115117 = ({ const Value t279616[] = {Value((num(get(l_115116, NM(774), SITE(187051))) * 0.35))}; call(G.round52_5710, undefined, t279616, uint32_t(1)); }); double rest5_115118 = (num(get(l_115116, NM(774), SITE(187052))) - num(down5_115117));
(void)({ const Value t279617[] = {s2_115114, down5_115117}; call(G.cash_5899, undefined, t279617, uint32_t(2)); });
(void)({ const Value t279618 = made(SHAPE(2827), {Value(Jround((rest5_115118 * 1.12))), Value(rest5_115118), Value(Jround((rest5_115118 * 0.006))), get(get(l_115116, NM(1137), SITE(187053)), NM(80), SITE(187054))}); set(s2_115114, NM(2175), t279618, SITE(187055)); t279618; });
(void)f5767(s2_115114, Value(rest5_115118), TX(3353));
(void)({ const Value t279619 = G.A2_5900; ({ const Value t279620[] = {s2_115114, id_115115}; invoke(t279619, NM(2327), SITE(187056), t279620, uint32_t(2)); }); });
(void)({ const Value t279621[] = {s2_115114, glue({({ const Value t279622[] = {Value(rest5_115118)}; call(G.money_5709, undefined, t279622, uint32_t(1)); }), TX(16039), ({ const Value t279623[] = {get(get(s2_115114, NM(2175), SITE(187057)), NM(2121), SITE(187058))}; call(G.money_5709, undefined, t279623, uint32_t(1)); }), TX(16040)})}; call(G.note_5786, undefined, t279621, uint32_t(2)); });
return undefined;
}
// garage 175648
Value w20849(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115637 = c[0]; Value id_115638 = c[1]; 
Value g_115639 = Value(array());
if ((looseEqual(id_115638, null) || !truthy(({ const Value t281602[] = {s2_115637, id_115638}; call(G.own8_5824, undefined, t281602, uint32_t(2)); })))) {
{
for (Walk t281603(get(s2_115637, NM(1508), SITE(188795))); t281603.next();) { Value c3_115649 = t281603.now();
(void)({ const Value t281604 = g_115639; ({ const Value t281605[] = {made(SHAPE(2874), {TX(2743), get(c3_115649, NM(495), SITE(188796)), ({ const Value t281606[] = {s2_115637, c3_115649}; call(G.asLeft_5972, undefined, t281606, uint32_t(2)); }), ({ const Value t281607[] = {get(c3_115649, NM(495), SITE(188797))}; call(G.ours2_5729, undefined, t281607, uint32_t(1)); }), ({ const Value t281608[] = {c3_115649}; call(G.coatOf2_5799, undefined, t281608, uint32_t(1)); }), (({ Value t281613 = get(c3_115649, NM(143), SITE(188810)); less(t281613, ({ const Value t281612[] = {s2_115637}; call(G.stamp2_5823, undefined, t281612, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t281610 = ({ const Value t281609 = get(c3_115649, NM(1951), SITE(188798)); !truthy(t281609) ? t281609 : Value(!truthy(get(c3_115649, NM(293), SITE(188799)))); }); !truthy(t281610) ? t281610 : Value(!truthy(get(c3_115649, NM(1620), SITE(188800)))); })) ? TX(16503) : TX(3949)) : (truthy(get(c3_115649, NM(2133), SITE(188809))) ? TX(3950) : (truthy(get(c3_115649, NM(2146), SITE(188808))) ? ((less(get(c3_115649, NM(2000), SITE(188801)), Value(0.0), 1) && less(get(c3_115649, NM(2007), SITE(188802)), Value(0.0), 1)) ? TX(16504) : TX(16505)) : glue({get(({ Value t281611 = G.CARS6_5720; element(t281611, get(c3_115649, NM(495), SITE(188803))); }), NM(678), SITE(188804)), TX(3038), (truthy(get(c3_115649, NM(293), SITE(188807))) ? glue({get(c3_115649, NM(293), SITE(188805)), TX(3774), (less(get(c3_115649, NM(293), SITE(188806)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16506)), TX(16507)})))), listed({({ const Value t281614[] = {TX(16508), (equal(({ Value t281616; t281616 = ({ const Value t281617 = get(c3_115649, NM(2133), SITE(188813)); if (t281617.none()) goto L281615; get(t281617, NM(478), SITE(188814)); }); L281615: t281616; }), TX(3019)) ? listed({TX(1563), Value(toStr(get(c3_115649, NM(80), SITE(188811))))}) : listed({TX(637), get(c3_115649, NM(80), SITE(188812))}))}; call(G.go_5967, undefined, t281614, uint32_t(2)); })})})}; invoke(t281604, NM(2), SITE(188815), t281605, uint32_t(1)); }); });
}
(void)({ const Value t281618 = g_115639; ({ const Value t281619[] = {made(SHAPE(2875), {Value(1.0), TX(16509), ({ const Value t281628 = ({ const Value t281626 = ({ const Value t281624 = ({ const Value t281622 = ({ const Value t281620 = global(NM(50), SITE(188816)); ({ const Value t281621[] = {G.GEAR_5825}; invoke(t281620, NM(112), SITE(188817), t281621, uint32_t(1)); }); }); ({ const Value t281623[] = {Value(function(w20850, "", 1, {s2_115637}, 2))}; invoke(t281622, NM(70), SITE(188818), t281623, uint32_t(1)); }); }); ({ const Value t281625[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t281624, NM(16), SITE(188819), t281625, uint32_t(1)); }); }); ({ const Value t281627[] = {TX(2834)}; invoke(t281626, NM(17), SITE(188820), t281627, uint32_t(1)); }); }); truthy(t281628) ? t281628 : TX(16510); }), ({ const Value t281633 = ({ const Value t281631 = ({ const Value t281629 = global(NM(50), SITE(188821)); ({ const Value t281630[] = {G.GEAR_5825}; invoke(t281629, NM(112), SITE(188822), t281630, uint32_t(1)); }); }); ({ const Value t281632[] = {Value(function(w20852, "", 1, {s2_115637}, 2))}; invoke(t281631, NM(70), SITE(188823), t281632, uint32_t(1)); }); }); ({ const Value t281634[] = {Value(function(w20853, "", 1, {}, 2))}; invoke(t281633, NM(16), SITE(188824), t281634, uint32_t(1)); }); })})}; invoke(t281618, NM(2), SITE(188825), t281619, uint32_t(1)); }); });
(void)({ const Value t281635 = g_115639; ({ Arr* t281636 = array(1); spread(t281636, ({ const Value t281637 = G.W8_5975; ({ const Value t281638[] = {s2_115637}; invoke(t281637, NM(1080), SITE(188826), t281638, uint32_t(1)); }); })); const Value t281636r = invoke(t281635, NM(2), SITE(188827), t281636->a, uint32_t(t281636->n)); keep(t281636); t281636r; }); });
if (!truthy(lengthOf(get(s2_115637, NM(1508), SITE(188828)), SITE(188829)))) {
(void)({ const Value t281639 = g_115639; ({ const Value t281640[] = {made(SHAPE(848), {TX(16511), TX(16512), listed({({ const Value t281641[] = {TX(16361), listed({TX(3945)})}; call(G.go_5967, undefined, t281641, uint32_t(2)); })})})}; invoke(t281639, NM(1181), SITE(188830), t281640, uint32_t(1)); }); });
}
return made(SHAPE(2876), {TX(637), TX(16513), g_115639, G.SCREENS_5969});
}
}
if (truthy(get(({ const Value t281642[] = {s2_115637, id_115638}; call(G.own8_5824, undefined, t281642, uint32_t(2)); }), NM(2146), SITE(188831)))) {
return ({ const Value t281643 = G.W8_5975; ({ const Value t281644[] = {s2_115637, ({ const Value t281645[] = {s2_115637, id_115638}; call(G.own8_5824, undefined, t281645, uint32_t(2)); })}; invoke(t281643, NM(2126), SITE(188832), t281644, uint32_t(2)); }); });
}
if (equal(({ Value t281647; t281647 = ({ const Value t281649 = get(({ const Value t281648[] = {s2_115637, id_115638}; call(G.own8_5824, undefined, t281648, uint32_t(2)); }), NM(2133), SITE(188833)); if (t281649.none()) goto L281646; get(t281649, NM(478), SITE(188834)); }); L281646: t281647; }), TX(3019))) {
return ({ const Value t281650 = G.W8_5975; ({ const Value t281651[] = {s2_115637, Value(toStr(id_115638))}; invoke(t281650, NM(2125), SITE(188835), t281651, uint32_t(2)); }); });
}
Value c2_115640 = ({ const Value t281652[] = {s2_115637, id_115638}; call(G.own8_5824, undefined, t281652, uint32_t(2)); }); Value k_115641 = ({ Value t281653 = G.CARS6_5720; element(t281653, get(c2_115640, NM(495), SITE(188836))); }); Value heard_115642 = ({ const Value t281654 = get(c2_115640, NM(2132), SITE(188837)); ({ const Value t281655[] = {Value(function(w20854, "", 1, {}, 2))}; invoke(t281654, NM(70), SITE(188838), t281655, uint32_t(1)); }); }); bool away3_115643 = ({ Value t281657 = get(c2_115640, NM(143), SITE(188839)); less(t281657, ({ const Value t281656[] = {s2_115637}; call(G.stamp2_5823, undefined, t281656, uint32_t(1)); }), 1); }); Value gone2_115644 = (away3_115643 ? ({ const Value t281658[] = {s2_115637, c2_115640}; call(G.whoHas_5973, undefined, t281658, uint32_t(2)); }) : (truthy(get(c2_115640, NM(2133), SITE(188840))) ? TX(3287) : TX(2))); Value jobs_115645 = ({ const Value t281664 = ({ Arr* t281659 = array(8); spread(t281659, ({ const Value t281662 = ({ const Value t281660 = heard_115642; ({ const Value t281661[] = {Value(function(w20855, "", 1, {}, 2))}; invoke(t281660, NM(70), SITE(188841), t281661, uint32_t(1)); }); }); ({ const Value t281663[] = {Value(function(w20856, "", 1, {}, 2))}; invoke(t281662, NM(16), SITE(188842), t281663, uint32_t(1)); }); })); t281659->push(TX(3527)); t281659->push(TX(3518)); t281659->push(TX(3517)); t281659->push(TX(178)); t281659->push(TX(3006)); spread(t281659, (truthy(get(k_115641, NM(2136), SITE(188843))) ? listed({TX(2875)}) : Value(array()))); spread(t281659, (less(get(c2_115640, NM(6), SITE(188844)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t281659}; }); ({ const Value t281665[] = {Value(function(w20857, "", 1, {c2_115640, k_115641}, 2))}; invoke(t281664, NM(70), SITE(188845), t281665, uint32_t(1)); }); });
(void)({ const Value t281666 = g_115639; ({ const Value t281667[] = {made(SHAPE(848), {TX(16459), (truthy(lengthOf(heard_115642, SITE(188849))) ? ({ const Value t281670 = ({ const Value t281668 = heard_115642; ({ const Value t281669[] = {Value(function(w20858, "", 1, {s2_115637, c2_115640}, 2))}; invoke(t281668, NM(16), SITE(188846), t281669, uint32_t(1)); }); }); ({ const Value t281671[] = {TX(67)}; invoke(t281670, NM(17), SITE(188847), t281671, uint32_t(1)); }); }) : (truthy(get(c2_115640, NM(2141), SITE(188848))) ? TX(16514) : TX(16515))), listed({({ const Value t281672[] = {TX(16516), listed({TX(625), get(c2_115640, NM(80), SITE(188850))}), made(SHAPE(854), {Value(1.0), (less(({ const Value t281673 = get(c2_115640, NM(2186), SITE(188851)); truthy(t281673) ? t281673 : Value(0.0); }), Value(70.0), 3) ? TX(16517) : TX(16518)), gone2_115644})}; call(G.ch_5966, undefined, t281672, uint32_t(3)); }), ({ const Value t281674[] = {TX(16519), listed({TX(2582), get(c2_115640, NM(80), SITE(188852)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16520), gone2_115644})}; call(G.ch_5966, undefined, t281674, uint32_t(3)); }), ({ const Value t281675[] = {TX(16521), listed({TX(2582), get(c2_115640, NM(80), SITE(188853)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), gone2_115644})}; call(G.ch_5966, undefined, t281675, uint32_t(3)); }), ({ const Value t281676[] = {TX(3176), listed({TX(3010), get(c2_115640, NM(80), SITE(188854))}), made(SHAPE(856), {Value(200.0), Value(1.0), glue({TX(16523), (truthy(get(k_115641, NM(2136), SITE(188855))) ? TX(16524) : TX(16525)), TX(16526)}), (truthy(({ const Value t281677[] = {s2_115637, c2_115640}; call(G.ready6_5821, undefined, t281677, uint32_t(2)); })) ? TX(2) : (away3_115643 ? gone2_115644 : TX(3421)))})}; call(G.ch_5966, undefined, t281676, uint32_t(3)); })})})}; invoke(t281666, NM(2), SITE(188856), t281667, uint32_t(1)); }); });
if (truthy(({ const Value t281680 = ({ const Value t281678[] = {s2_115637, c2_115640}; call(G.ready6_5821, undefined, t281678, uint32_t(2)); }); !truthy(t281680) ? t281680 : ({ const Value t281679[] = {get(c2_115640, NM(495), SITE(188857))}; call(G.roadable_5796, undefined, t281679, uint32_t(1)); }); }))) {
(void)({ const Value t281681 = g_115639; ({ const Value t281682[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(3174), listed({TX(3062), get(c2_115640, NM(80), SITE(188858))}), (less(get(c2_115640, NM(1620), SITE(188860)), Value(800.0), 0) ? glue({TX(16527), ({ const Value t281683[] = {get(c2_115640, NM(495), SITE(188859)), TX(3533), TX(3534)}; call(G.by2_5737, undefined, t281683, uint32_t(3)); }), TX(16528)}) : TX(16529))})})})}; invoke(t281681, NM(2), SITE(188861), t281682, uint32_t(1)); }); });
}
if (truthy(get(c2_115640, NM(2133), SITE(188862)))) {
(void)({ const Value t281684 = g_115639; ({ const Value t281685[] = {made(SHAPE(848), {TX(3147), glue({get(({ const Value t281686[] = {get(get(c2_115640, NM(2133), SITE(188863)), NM(478), SITE(188864)), get(c2_115640, NM(495), SITE(188865))}; call(G.jobOf_5753, undefined, t281686, uint32_t(2)); }), NM(91), SITE(188866)), TX(3038), get(get(c2_115640, NM(2133), SITE(188867)), NM(12), SITE(188868)), TX(3222), (less(get(get(c2_115640, NM(2133), SITE(188869)), NM(12), SITE(188870)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), listed({({ const Value t281687[] = {TX(3138), listed({TX(3139), get(c2_115640, NM(80), SITE(188871))}), made(SHAPE(2878), {Value(1.0)})}; call(G.ch_5966, undefined, t281687, uint32_t(3)); })})})}; invoke(t281684, NM(2), SITE(188872), t281685, uint32_t(1)); }); });
}
(void)({ const Value t281688 = g_115639; ({ Arr* t281689 = array(1); spread(t281689, ({ const Value t281690 = G.W8_5975; ({ const Value t281691[] = {s2_115637, c2_115640}; invoke(t281690, NM(1073), SITE(188873), t281691, uint32_t(2)); }); })); const Value t281689r = invoke(t281688, NM(2), SITE(188874), t281689->a, uint32_t(t281689->n)); keep(t281689); t281689r; }); });
for (Walk t281692(jobs_115645); t281692.next();) { Value j_115659 = t281692.now();
{
Value w_115660 = ({ const Value t281697 = ({ const Value t281695 = ({ const Value t281693 = global(NM(50), SITE(188875)); ({ const Value t281694[] = {G.HANDS_5754}; invoke(t281693, NM(112), SITE(188876), t281694, uint32_t(1)); }); }); ({ const Value t281696[] = {Value(function(w20859, "", 1, {s2_115637, c2_115640, j_115659}, 2))}; invoke(t281695, NM(16), SITE(188877), t281696, uint32_t(1)); }); }); ({ const Value t281698[] = {Value(function(w20860, "", 1, {}, 2))}; invoke(t281697, NM(70), SITE(188878), t281698, uint32_t(1)); }); });
(void)({ const Value t281699 = g_115639; ({ const Value t281700[] = {made(SHAPE(2879), {Value(1.0), glue({TX(16530), ({ const Value t281701[] = {({ const Value t281702 = global(NM(14), SITE(188879)); ({ Arr* t281703 = array(1); spread(t281703, ({ const Value t281704 = w_115660; ({ const Value t281705[] = {Value(function(w20861, "", 1, {}, 2))}; invoke(t281704, NM(16), SITE(188880), t281705, uint32_t(1)); }); })); const Value t281703r = invoke(t281702, NM(134), SITE(188881), t281703->a, uint32_t(t281703->n)); keep(t281703); t281703r; }); })}; call(G.money_5709, undefined, t281701, uint32_t(1)); })}), get(({ const Value t281706[] = {j_115659, get(c2_115640, NM(495), SITE(188882))}; call(G.jobOf_5753, undefined, t281706, uint32_t(2)); }), NM(91), SITE(188883)), glue({(truthy(element(G.JOBS_5890, j_115659)) ? get(({ const Value t281707[] = {j_115659, get(c2_115640, NM(495), SITE(188884))}; call(G.jobOf_5753, undefined, t281707, uint32_t(2)); }), NM(1833), SITE(188885)) : ({ const Value t281712 = ({ const Value t281710 = listed({get(({ const Value t281708[] = {j_115659, get(c2_115640, NM(495), SITE(188886))}; call(G.faultOf_5752, undefined, t281708, uint32_t(2)); }), NM(186), SITE(188887)), get(({ const Value t281709[] = {j_115659, get(c2_115640, NM(495), SITE(188888))}; call(G.faultOf_5752, undefined, t281709, uint32_t(2)); }), NM(1833), SITE(188889))}); ({ const Value t281711[] = {global(NM(332), SITE(188890))}; invoke(t281710, NM(70), SITE(188891), t281711, uint32_t(1)); }); }); ({ const Value t281713[] = {TX(67)}; invoke(t281712, NM(17), SITE(188892), t281713, uint32_t(1)); }); })), (({ Value t281718 = ({ const Value t281714 = global(NM(14), SITE(188893)); ({ Arr* t281715 = array(1); spread(t281715, ({ const Value t281716 = w_115660; ({ const Value t281717[] = {Value(function(w20862, "", 1, {}, 2))}; invoke(t281716, NM(16), SITE(188894), t281717, uint32_t(1)); }); })); const Value t281715r = invoke(t281714, NM(134), SITE(188895), t281715->a, uint32_t(t281715->n)); keep(t281715); t281715r; }); }); less(t281718, Value(f5771(c2_115640)), 1); }) ? TX(16531) : TX(2))}), ({ const Value t281719 = w_115660; ({ const Value t281720[] = {Value(function(w20863, "", 1, {c2_115640, j_115659}, 2))}; invoke(t281719, NM(16), SITE(188896), t281720, uint32_t(1)); }); })})}; invoke(t281699, NM(2), SITE(188897), t281700, uint32_t(1)); }); });
}
}
(void)({ const Value t281721 = g_115639; ({ const Value t281722[] = {made(SHAPE(2879), {Value(1.0), glue({Value(Jround(num(get(get(c2_115640, NM(1844), SITE(188898)), NM(12), SITE(188899))))), TX(16532)}), TX(2846), glue({({ const Value t281723[] = {get(c2_115640, NM(495), SITE(188900)), get(get(c2_115640, NM(1844), SITE(188901)), NM(83), SITE(188902))}; call(G.tyreName_5740, undefined, t281723, uint32_t(2)); }), TX(2883)}), ({ Arr* t281724 = array(2); spread(t281724, ({ const Value t281725 = get(c2_115640, NM(1080), SITE(188903)); ({ const Value t281726[] = {Value(function(w20864, "", 2, {c2_115640}, 2))}; invoke(t281725, NM(16), SITE(188904), t281726, uint32_t(1)); }); })); spread(t281724, ({ const Value t281728 = ({ const Value t281727[] = {get(c2_115640, NM(495), SITE(188905))}; call(G.kindsFor_5741, undefined, t281727, uint32_t(1)); }); ({ const Value t281729[] = {Value(function(w20865, "", 1, {c2_115640}, 2))}; invoke(t281728, NM(16), SITE(188906), t281729, uint32_t(1)); }); })); Value{t281724}; })})}; invoke(t281721, NM(2), SITE(188907), t281722, uint32_t(1)); }); });
{
Value l_115670 = ({ const Value t281730[] = {get(c2_115640, NM(495), SITE(188908))}; call(G.hornsFor_5838, undefined, t281730, uint32_t(1)); }); Value now5_115671 = ({ const Value t281731[] = {({ const Value t281732[] = {c2_115640}; call(G.hornOf_5837, undefined, t281732, uint32_t(1)); })}; call(G.hornAt_5836, undefined, t281731, uint32_t(1)); }); Value off3_115672 = gone2_115644;
if (truthy(lengthOf(l_115670, SITE(188909)))) {
(void)({ const Value t281733 = g_115639; ({ const Value t281734[] = {made(SHAPE(2879), {Value(1.0), (truthy(now5_115671) ? get(now5_115671, NM(91), SITE(188910)) : get(({ const Value t281735[] = {get(c2_115640, NM(495), SITE(188911))}; call(G.builtHorn_5839, undefined, t281735, uint32_t(1)); }), NM(91), SITE(188912))), TX(16533), (truthy(now5_115671) ? get(now5_115671, NM(742), SITE(188913)) : get(({ const Value t281736[] = {get(c2_115640, NM(495), SITE(188914))}; call(G.builtHorn_5839, undefined, t281736, uint32_t(1)); }), NM(39), SITE(188915))), ({ Arr* t281737 = array(2); spread(t281737, (truthy(now5_115671) ? listed({({ const Value t281738[] = {glue({TX(16534), ({ const Value t281739[] = {get(now5_115671, NM(91), SITE(188916))}; call(G.low6_5784, undefined, t281739, uint32_t(1)); })}), listed({TX(16535), get(c2_115640, NM(80), SITE(188917))}), made(SHAPE(2880), {get(now5_115671, NM(126), SITE(188918)), TX(16536), off3_115672})}; call(G.ch_5966, undefined, t281738, uint32_t(3)); })}) : Value(array()))); spread(t281737, ({ const Value t281744 = ({ const Value t281742 = ({ const Value t281740 = l_115670; ({ const Value t281741[] = {Value(function(w20866, "", 1, {now5_115671}, 2))}; invoke(t281740, NM(70), SITE(188919), t281741, uint32_t(1)); }); }); ({ const Value t281743[] = {Value(function(w20867, "", 2, {s2_115637}, 2))}; invoke(t281742, NM(78), SITE(188920), t281743, uint32_t(1)); }); }); ({ const Value t281745[] = {Value(function(w20868, "", 1, {s2_115637, c2_115640, off3_115672}, 2))}; invoke(t281744, NM(16), SITE(188921), t281745, uint32_t(1)); }); })); Value{t281737}; })})}; invoke(t281733, NM(2), SITE(188922), t281734, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_115640, NM(2167), SITE(188923)))) {
(void)({ const Value t281746 = g_115639; ({ const Value t281747[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(16537), listed({TX(557), get(c2_115640, NM(80), SITE(188924))}), glue({TX(16538), get(({ const Value t281748[] = {get(c2_115640, NM(495), SITE(188925)), ({ const Value t281749[] = {c2_115640}; call(G.coatOf2_5799, undefined, t281749, uint32_t(1)); })}; call(G.paintOf_378, undefined, t281748, uint32_t(2)); }), NM(126), SITE(188926)), TX(16539), ({ const Value t281750[] = {({ const Value t281751[] = {get(c2_115640, NM(495), SITE(188927)), TX(1788)}; call(G.sprayPrice_5800, undefined, t281751, uint32_t(2)); })}; call(G.money_5709, undefined, t281750, uint32_t(1)); }), TX(2883)}), gone2_115644})})})}; invoke(t281746, NM(2), SITE(188928), t281747, uint32_t(1)); }); });
}
(void)({ const Value t281752 = g_115639; ({ const Value t281753[] = {made(SHAPE(2875), {Value(1.0), TX(16540), glue({(equal(get(c2_115640, NM(2140), SITE(188938)), Value(1.0)) ? ({ const Value t281754[] = {({ const Value t281764 = ({ Arr* t281755 = array(2); t281755->push(({ const Value t281756[] = {get(c2_115640, NM(495), SITE(188929)), (equal(({ const Value t281757[] = {get(c2_115640, NM(495), SITE(188930))}; call(G.bodyOf_127, undefined, t281757, uint32_t(1)); }), Value(12.0)) ? TX(16541) : TX(16542)), TX(16543)}; call(G.by2_5737, undefined, t281756, uint32_t(3)); })); spread(t281755, ({ const Value t281762 = ({ const Value t281760 = ({ const Value t281758 = global(NM(50), SITE(188931)); ({ const Value t281759[] = {G.PARTS2_5901}; invoke(t281758, NM(112), SITE(188932), t281759, uint32_t(1)); }); }); ({ const Value t281761[] = {Value(function(w20869, "", 1, {c2_115640}, 2))}; invoke(t281760, NM(70), SITE(188933), t281761, uint32_t(1)); }); }); ({ const Value t281763[] = {Value(function(w20870, "", 1, {}, 2))}; invoke(t281762, NM(16), SITE(188934), t281763, uint32_t(1)); }); })); Value{t281755}; }); ({ const Value t281765[] = {TX(2834)}; invoke(t281764, NM(17), SITE(188935), t281765, uint32_t(1)); }); })}; call(G.cap3_5783, undefined, t281754, uint32_t(1)); }) : glue({TX(16538), ({ const Value t281766[] = {({ const Value t281767[] = {get(c2_115640, NM(495), SITE(188936)), get(c2_115640, NM(2140), SITE(188937))}; call(G.finalName_5905, undefined, t281767, uint32_t(2)); })}; call(G.low6_5784, undefined, t281766, uint32_t(1)); })})), TX(2883), (truthy(get(c2_115640, NM(2050), SITE(188939))) ? TX(2) : TX(16544))}), ({ Arr* t281768 = array(3); spread(t281768, (!equal(get(k_115641, NM(83), SITE(188942)), TX(1613)) ? ({ const Value t281771 = ({ const Value t281769 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281770[] = {Value(function(w20871, "", 1, {c2_115640}, 2))}; invoke(t281769, NM(70), SITE(188940), t281770, uint32_t(1)); }); }); ({ const Value t281772[] = {Value(function(w20872, "", 1, {c2_115640, gone2_115644}, 2))}; invoke(t281771, NM(206), SITE(188941), t281772, uint32_t(1)); }); }) : Value(array()))); spread(t281768, ({ const Value t281777 = ({ const Value t281775 = ({ const Value t281773 = global(NM(50), SITE(188943)); ({ const Value t281774[] = {G.PARTS2_5901}; invoke(t281773, NM(112), SITE(188944), t281774, uint32_t(1)); }); }); ({ const Value t281776[] = {Value(function(w20874, "", 1, {c2_115640}, 2))}; invoke(t281775, NM(70), SITE(188945), t281776, uint32_t(1)); }); }); ({ const Value t281778[] = {Value(function(w20875, "", 1, {c2_115640}, 2))}; invoke(t281777, NM(16), SITE(188946), t281778, uint32_t(1)); }); })); spread(t281768, (truthy(get(get(c2_115640, NM(798), SITE(188950)), NM(2289), SITE(188951))) ? listed({({ const Value t281779[] = {TX(16545), listed({TX(1259), get(c2_115640, NM(80), SITE(188947))}), made(SHAPE(853), {Value(90.0), glue({Value(Jround(((num(({ const Value t281780 = get(c2_115640, NM(908), SITE(188948)); truthy(t281780) ? t281780 : Value(0.0); })) / 5.0) * 100.0))), TX(16546)}), (less(get(c2_115640, NM(908), SITE(188949)), Value(5.0), 3) ? TX(16085) : TX(2))})}; call(G.ch_5966, undefined, t281779, uint32_t(3)); })}) : Value(array()))); Value{t281768}; })})}; invoke(t281752, NM(2), SITE(188952), t281753, uint32_t(1)); }); });
(void)({ const Value t281781 = g_115639; ({ const Value t281782[] = {made(SHAPE(2875), {Value(1.0), TX(16547), (!truthy(get(c2_115640, NM(829), SITE(188966))) ? TX(16548) : (truthy(({ const Value t281786 = get(get(c2_115640, NM(829), SITE(188959)), NM(2236), SITE(188960)); truthy(t281786) ? t281786 : Value(((!truthy(get(get(c2_115640, NM(829), SITE(188961)), NM(2236), SITE(188962))) && !truthy(get(get(c2_115640, NM(829), SITE(188963)), NM(1328), SITE(188964)))) && ({ Value t281785 = get(c2_115640, NM(2141), SITE(188965)); equal(t281785, ({ const Value t281784[] = {s2_115637}; call(G.stamp2_5823, undefined, t281784, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_115640, NM(829), SITE(188955)), NM(1328), SITE(188956))) ? (equal(get(get(c2_115640, NM(829), SITE(188953)), NM(152), SITE(188954)), TX(15140)) ? TX(16549) : TX(16550)) : TX(16551)) : glue({({ const Value t281783[] = {get(get(c2_115640, NM(829), SITE(188957)), NM(152), SITE(188958))}; call(G.cap3_5783, undefined, t281783, uint32_t(1)); }), TX(16552)}))), (equal(get(k_115641, NM(83), SITE(188968)), TX(1613)) ? Value(array()) : ({ const Value t281787 = listed({TX(15140), TX(14422)}); ({ const Value t281788[] = {Value(function(w20876, "", 1, {s2_115637, c2_115640}, 2))}; invoke(t281787, NM(206), SITE(188967), t281788, uint32_t(1)); }); }))})}; invoke(t281781, NM(2), SITE(188969), t281782, uint32_t(1)); }); });
if (truthy(({ const Value t281789 = get(get(c2_115640, NM(798), SITE(188970)), NM(2289), SITE(188971)); truthy(t281789) ? t281789 : get(get(c2_115640, NM(798), SITE(188972)), NM(2054), SITE(188973)); }))) {
(void)({ const Value t281790 = g_115639; ({ const Value t281791[] = {made(SHAPE(2861), {TX(16386), TX(16553), ({ const Value t281792[] = {c2_115640}; call(G.tuneLimits_5935, undefined, t281792, uint32_t(1)); }), ({ const Value t281793[] = {s2_115637, c2_115640}; call(G.dials_5949, undefined, t281793, uint32_t(2)); })})}; invoke(t281790, NM(2), SITE(188974), t281791, uint32_t(1)); }); });
}
Value et_115646 = ({ const Value t281794[] = {c2_115640}; call(G.expected_5817, undefined, t281794, uint32_t(1)); }); Value miss_115647 = ({ const Value t281795 = listed({TX(3362), TX(3361), TX(3364), TX(3363), TX(3365)}); ({ const Value t281796[] = {Value(function(w20878, "", 1, {c2_115640}, 2))}; invoke(t281795, NM(70), SITE(188975), t281796, uint32_t(1)); }); });
if (truthy(({ const Value t281797 = listed({TX(2743)}); ({ const Value t281798[] = {get(k_115641, NM(83), SITE(188976))}; invoke(t281797, NM(443), SITE(188977), t281798, uint32_t(1)); }); }))) {
(void)({ const Value t281799 = g_115639; ({ const Value t281800[] = {made(SHAPE(2875), {Value(1.0), TX(16554), glue({TX(16555), ({ const Value t281801[] = {et_115646}; call(G.sec5_5711, undefined, t281801, uint32_t(1)); }), TX(3793), ({ const Value t281808 = ({ const Value t281806 = ({ const Value t281804 = ({ const Value t281802 = global(NM(50), SITE(188978)); ({ const Value t281803[] = {get(c2_115640, NM(2059), SITE(188979))}; invoke(t281802, NM(112), SITE(188980), t281803, uint32_t(1)); }); }); ({ const Value t281805[] = {Value(function(w20879, "", 1, {}, 2))}; invoke(t281804, NM(16), SITE(188981), t281805, uint32_t(1)); }); }); ({ const Value t281807[] = {TX(2834)}; invoke(t281806, NM(17), SITE(188982), t281807, uint32_t(1)); }); }); truthy(t281808) ? t281808 : TX(16556); })}), ({ const Value t281809 = miss_115647; ({ const Value t281810[] = {Value(function(w20880, "", 1, {c2_115640}, 2))}; invoke(t281809, NM(16), SITE(188983), t281810, uint32_t(1)); }); })})}; invoke(t281799, NM(2), SITE(188984), t281800, uint32_t(1)); }); });
}
Value now4_115648 = ({ const Value t281811[] = {s2_115637, c2_115640}; call(G.asLeft_5972, undefined, t281811, uint32_t(2)); });
if (truthy(get(c2_115640, NM(2322), SITE(188985)))) {
(void)({ const Value t281812 = g_115639; ({ const Value t281813[] = {made(SHAPE(848), {TX(3180), ({ const Value t281814[] = {c2_115640}; call(G.NOTYOURS_5945, undefined, t281814, uint32_t(1)); }), Value(array())})}; invoke(t281812, NM(2), SITE(188986), t281813, uint32_t(1)); }); });
} else {
(void)({ const Value t281815 = g_115639; ({ const Value t281816[] = {made(SHAPE(2879), {Value(1.0), ({ const Value t281817[] = {({ const Value t281818[] = {now4_115648, ({ const Value t281819[] = {c2_115640}; call(G.dealer_5847, undefined, t281819, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281818, uint32_t(2)); })}; call(G.money_5709, undefined, t281817, uint32_t(1)); }), TX(3180), ({ const Value t281829 = ({ const Value t281827 = listed({(less(({ const Value t281825[] = {c2_115640}; call(G.told3_5846, undefined, t281825, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16557), ({ const Value t281820[] = {Value(({ Value t281824 = ({ const Value t281821[] = {now4_115648, ({ const Value t281822[] = {c2_115640}; call(G.dealer_5847, undefined, t281822, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281821, uint32_t(2)); }); (num(t281824) - num(({ const Value t281823[] = {now4_115648, Value(0.76)}; call(G.ofWorth_5849, undefined, t281823, uint32_t(2)); }))); }))}; call(G.money_5709, undefined, t281820, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(({ const Value t281826[] = {c2_115640}; call(G.hornOf_5837, undefined, t281826, uint32_t(1)); })) ? TX(16558) : TX(2))}); ({ const Value t281828[] = {global(NM(332), SITE(188987))}; invoke(t281827, NM(70), SITE(188988), t281828, uint32_t(1)); }); }); ({ const Value t281830[] = {TX(67)}; invoke(t281829, NM(17), SITE(188989), t281830, uint32_t(1)); }); }), listed({({ const Value t281831[] = {TX(16559), listed({TX(4892), get(c2_115640, NM(80), SITE(188990))}), made(SHAPE(2843), {({ const Value t281832[] = {now4_115648, ({ const Value t281833[] = {c2_115640}; call(G.dealer_5847, undefined, t281833, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281832, uint32_t(2)); }), TX(16560), (away3_115643 ? gone2_115644 : (truthy(get(c2_115640, NM(2133), SITE(188991))) ? TX(16042) : TX(2)))})}; call(G.ch_5966, undefined, t281831, uint32_t(3)); }), ({ const Value t281834[] = {TX(16561), listed({TX(16562), get(c2_115640, NM(80), SITE(188992))}), made(SHAPE(853), {Value(40.0), glue({TX(16563), ({ const Value t281838 = ({ const Value t281836 = ({ const Value t281835[] = {c2_115640}; call(G.advert_5848, undefined, t281835, uint32_t(1)); }); ({ const Value t281837[] = {Value(function(w20881, "", 1, {now4_115648}, 2))}; invoke(t281836, NM(16), SITE(188993), t281837, uint32_t(1)); }); }); ({ const Value t281839[] = {TX(3817)}; invoke(t281838, NM(17), SITE(188994), t281839, uint32_t(1)); }); }), TX(16564)}), (truthy(get(c2_115640, NM(2174), SITE(188996))) ? TX(3098) : (away3_115643 ? gone2_115644 : (truthy(get(c2_115640, NM(2133), SITE(188995))) ? TX(16042) : TX(2))))})}; call(G.ch_5966, undefined, t281834, uint32_t(3)); })})})}; invoke(t281815, NM(2), SITE(188997), t281816, uint32_t(1)); }); });
}
return made(SHAPE(2881), {TX(637), (equal(get(c2_115640, NM(83), SITE(188999)), TX(1613)) ? null : made(SHAPE(119), {({ const Value t281840 = get(c2_115640, NM(2186), SITE(188998)); truthy(t281840) ? t281840 : Value(0.0); })})), ({ const Value t281841[] = {get(c2_115640, NM(495), SITE(189000))}; call(G.ours2_5729, undefined, t281841, uint32_t(1)); }), glue({((away3_115643 && ({ Value t281856 = ({ Value t281854; t281854 = ({ const Value t281855 = get(c2_115640, NM(81), SITE(189007)); if (t281855.none()) goto L281853; element(t281855, 1.0); }); L281853: t281854; }); equal(t281856, get(c2_115640, NM(143), SITE(189008))); })) ? glue({TX(3224), element(({ const Value t281843 = get(({ Value t281842 = G.HANDS_5754; element(t281842, element(get(c2_115640, NM(81), SITE(189001)), 0.0)); }), NM(91), SITE(189002)); ({ const Value t281844[] = {TX(67)}; invoke(t281843, NM(20), SITE(189003), t281844, uint32_t(1)); }); }), 0.0), TX(16565), ((({ Value t281852 = get(c2_115640, NM(143), SITE(189006)); (num(t281852) - num(({ const Value t281851[] = {s2_115637}; call(G.stamp2_5823, undefined, t281851, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16566), ({ const Value t281850 = ({ Value t281847 = G.WORD2_5938; element(t281847, ({ Value t281846 = get(c2_115640, NM(143), SITE(189004)); (num(t281846) - num(({ const Value t281845[] = {s2_115637}; call(G.stamp2_5823, undefined, t281845, uint32_t(1)); }))); })); }); truthy(t281850) ? t281850 : Value(({ Value t281849 = get(c2_115640, NM(143), SITE(189005)); (num(t281849) - num(({ const Value t281848[] = {s2_115637}; call(G.stamp2_5823, undefined, t281848, uint32_t(1)); }))); })); }), TX(16567)}) : TX(16568)), TX(3038)}) : TX(2)), get(k_115641, NM(678), SITE(189009)), (truthy(get(c2_115640, NM(2149), SITE(189011))) ? glue({TX(2834), ({ const Value t281857[] = {get(c2_115640, NM(2149), SITE(189010))}; call(G.kms_5964, undefined, t281857, uint32_t(1)); })}) : TX(2)), TX(3038), (truthy(get(c2_115640, NM(293), SITE(189014))) ? glue({get(c2_115640, NM(293), SITE(189012)), TX(3774), (less(get(c2_115640, NM(293), SITE(189013)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16507)}) : TX(16569)), (truthy(({ const Value t281861 = ({ const Value t281860[] = {get(c2_115640, NM(495), SITE(189016))}; call(G.roadable_5796, undefined, t281860, uint32_t(1)); }); !truthy(t281861) ? t281861 : Value(!truthy(get(c2_115640, NM(2167), SITE(189017)))); })) ? glue({TX(67), get(({ Value t281859 = G.FEEL3_5840; element(t281859, ({ const Value t281858[] = {c2_115640}; call(G.feelAt_5841, undefined, t281858, uint32_t(1)); })); }), NM(91), SITE(189015)), TX(2883)}) : TX(2)), TX(67), ((less(get(c2_115640, NM(1620), SITE(189019)), Value(800.0), 0) && !({ Value t281863 = get(c2_115640, NM(143), SITE(189020)); less(t281863, ({ const Value t281862[] = {s2_115637}; call(G.stamp2_5823, undefined, t281862, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_115640, NM(1620), SITE(189018)))))), TX(3425)}) : TX(2))}), get(c2_115640, NM(495), SITE(189021)), ({ const Value t281864[] = {c2_115640}; call(G.coatOf2_5799, undefined, t281864, uint32_t(1)); }), f5900(s2_115637, c2_115640), (truthy(({ const Value t281865[] = {s2_115637, c2_115640}; call(G.ready6_5821, undefined, t281865, uint32_t(2)); })) ? get(c2_115640, NM(80), SITE(189022)) : null), TX(16570), ({ Arr* t281866 = array(8); t281866->push(listed({TX(2813), (truthy(get(c2_115640, NM(288), SITE(189025))) ? TX(305) : (truthy(get(c2_115640, NM(687), SITE(189024))) ? TX(16571) : ({ const Value t281867[] = {get(now4_115648, NM(2000), SITE(189023))}; call(G.cond_5965, undefined, t281867, uint32_t(1)); })))})); t281866->push(listed({TX(2831), ({ const Value t281868[] = {get(now4_115648, NM(2007), SITE(189026))}; call(G.cond_5965, undefined, t281868, uint32_t(1)); })})); t281866->push(listed({TX(5161), ({ const Value t281869[] = {get(now4_115648, NM(2137), SITE(189027))}; call(G.cond_5965, undefined, t281869, uint32_t(1)); })})); spread(t281866, (truthy(get(k_115641, NM(2136), SITE(189029))) ? listed({listed({TX(16572), ({ const Value t281870[] = {get(now4_115648, NM(2139), SITE(189028))}; call(G.cond_5965, undefined, t281870, uint32_t(1)); })})}) : Value(array()))); t281866->push(listed({TX(16573), (truthy(({ Value t281878 = get(get(s2_115637, NM(2089), SITE(189039)), NM(2071), SITE(189040)); element(t281878, get(c2_115640, NM(495), SITE(189041))); })) ? ({ const Value t281871[] = {({ Value t281872 = get(get(s2_115637, NM(2089), SITE(189030)), NM(2071), SITE(189031)); element(t281872, get(c2_115640, NM(495), SITE(189032))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281871, uint32_t(2)); }) : (truthy(({ Value t281876; t281876 = ({ const Value t281877 = get(get(s2_115637, NM(2089), SITE(189036)), NM(343), SITE(189037)); if (t281877.none()) goto L281875; element(t281877, get(c2_115640, NM(495), SITE(189038))); }); L281875: t281876; })) ? add(({ const Value t281873[] = {({ Value t281874 = get(get(s2_115637, NM(2089), SITE(189033)), NM(343), SITE(189034)); element(t281874, get(c2_115640, NM(495), SITE(189035))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281873, uint32_t(2)); }), TX(5456)) : TX(16574)))})); spread(t281866, (truthy(({ Value t281882; t281882 = ({ const Value t281883 = get(get(s2_115637, NM(2089), SITE(189045)), NM(57), SITE(189046)); if (t281883.none()) goto L281881; element(t281883, get(c2_115640, NM(495), SITE(189047))); }); L281881: t281882; })) ? listed({listed({TX(16575), ({ const Value t281879[] = {({ Value t281880 = get(get(s2_115637, NM(2089), SITE(189042)), NM(57), SITE(189043)); element(t281880, get(c2_115640, NM(495), SITE(189044))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281879, uint32_t(2)); })})}) : Value(array()))); spread(t281866, (truthy(({ Value t281890; t281890 = ({ const Value t281891 = get(get(s2_115637, NM(2089), SITE(189053)), NM(1305), SITE(189054)); if (t281891.none()) goto L281889; element(t281891, get(c2_115640, NM(495), SITE(189055))); }); L281889: t281890; })) ? listed({listed({TX(16576), ({ const Value t281887 = ({ const Value t281885 = ({ Value t281884 = get(get(s2_115637, NM(2089), SITE(189048)), NM(1305), SITE(189049)); element(t281884, get(c2_115640, NM(495), SITE(189050))); }); ({ const Value t281886[] = {Value(function(w20882, "", 1, {}, 2))}; invoke(t281885, NM(16), SITE(189051), t281886, uint32_t(1)); }); }); ({ const Value t281888[] = {TX(2834)}; invoke(t281887, NM(17), SITE(189052), t281888, uint32_t(1)); }); })})}) : Value(array()))); t281866->push(listed({TX(3964), ({ const Value t281892[] = {get(s2_115637, NM(2106), SITE(189056))}; call(G.money_5709, undefined, t281892, uint32_t(1)); })})); Value{t281866}; }), g_115639, listed({TX(3166)})});
}
// table 175733
Value w20910(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115747 = c[0]; 
return made(SHAPE(2898), {TX(1109), TX(3962), TX(16667), G.SCREENS_5969, ({ const Value t282178 = ({ const Value t282176 = global(NM(50), SITE(189411)); ({ const Value t282177[] = {G.CLASSES_5756}; invoke(t282176, NM(112), SITE(189412), t282177, uint32_t(1)); }); }); ({ const Value t282179[] = {Value(function(w20911, "", 1, {s2_115747}, 2))}; invoke(t282178, NM(16), SITE(189413), t282179, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(16668), (truthy(lengthOf(get(s2_115747, NM(2279), SITE(189417)), SITE(189418))) ? add(({ const Value t282182 = ({ const Value t282180 = get(s2_115747, NM(2279), SITE(189414)); ({ const Value t282181[] = {Value(function(w20913, "", 1, {}, 2))}; invoke(t282180, NM(16), SITE(189415), t282181, uint32_t(1)); }); }); ({ const Value t282183[] = {TX(3038)}; invoke(t282182, NM(17), SITE(189416), t282183, uint32_t(1)); }); }), TX(2883)) : TX(16669)), Value(array())}), made(SHAPE(848), {TX(16670), ({ const Value t282190 = ({ const Value t282188 = ({ const Value t282186 = ({ const Value t282184 = global(NM(50), SITE(189419)); ({ const Value t282185[] = {get(s2_115747, NM(1215), SITE(189420))}; invoke(t282184, NM(71), SITE(189421), t282185, uint32_t(1)); }); }); ({ const Value t282187[] = {Value(function(w20914, "", 1, {}, 2))}; invoke(t282186, NM(16), SITE(189422), t282187, uint32_t(1)); }); }); ({ const Value t282189[] = {TX(3038)}; invoke(t282188, NM(17), SITE(189423), t282189, uint32_t(1)); }); }); truthy(t282190) ? t282190 : TX(16669); }), Value(array())})})});
}
// after 175794
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115798 = c[0]; Value id_115799 = c[1]; Value k_115800 = c[2]; 
return ({ const Value t282296 = G.TALE_5978; ({ const Value t282297[] = {s2_115798, id_115799, k_115800}; invoke(t282296, NM(1441), SITE(189521), t282297, uint32_t(3)); }); });
}
// lands 175907
Value w20971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5981, SITE(189759))) ? ({ const Value t282482 = G.LANDS8_5981; ({ const Value t282483[] = {Value(function(w20972, "", 1, {}, 2))}; invoke(t282482, NM(16), SITE(189758), t282483, uint32_t(1)); }); }) : listed({TX(49)}));
}
// title 176131
Value w21001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115968 = get(get(get(self, NM(3851), SITE(190199)), NM(846), SITE(190200)), NM(680), SITE(190201));
return (truthy(get(r4_115968, NM(474), SITE(190224))) ? get(r4_115968, NM(91), SITE(190202)) : (truthy(get(r4_115968, NM(695), SITE(190223))) ? (truthy(({ Value t282819; t282819 = ({ const Value t282820 = get(r4_115968, NM(147), SITE(190205)); if (t282820.none()) goto L282818; get(t282820, NM(107), SITE(190206)); }); L282818: t282819; })) ? get(get(r4_115968, NM(147), SITE(190203)), NM(107), SITE(190204)) : TX(16739)) : (truthy(get(get(r4_115968, NM(617), SITE(190221)), NM(2196), SITE(190222))) ? glue({TX(16740), get(get(get(r4_115968, NM(617), SITE(190207)), NM(2196), SITE(190208)), NM(91), SITE(190209)), (truthy(get(get(r4_115968, NM(617), SITE(190217)), NM(211), SITE(190218))) ? ({ const Value t282821 = self; ({ const Value t282822[] = {get(r4_115968, NM(617), SITE(190210))}; invoke(t282821, NM(177), SITE(190211), t282822, uint32_t(1)); }); }) : (truthy(get(get(r4_115968, NM(617), SITE(190215)), NM(2291), SITE(190216))) ? glue({TX(16741), ({ const Value t282823 = get(get(r4_115968, NM(617), SITE(190212)), NM(2291), SITE(190213)); ({ const Value t282824[] = {Value(2.0)}; invoke(t282823, NM(437), SITE(190214), t282824, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_115968, NM(617), SITE(190219)), NM(576), SITE(190220)), TX(16742)))));
}
// quiet 176197
Value w21014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t282947; t282947 = ({ const Value t282948 = get(get(get(self, NM(3851), SITE(190388)), NM(846), SITE(190389)), NM(680), SITE(190390)); if (t282948.none()) goto L282946; get(t282948, NM(2179), SITE(190391)); }); L282946: t282947; }))) {
return undefined;
}
(void)({ const Value t282949[] = {get(self, NM(221), SITE(190393))}; call(global(NM(2545), SITE(190392)), undefined, t282949, uint32_t(1)); });
(void)({ const double t282950 = 0.0; set(self, NM(221), Value(t282950), SITE(190394)); t282950; });
(void)({ const Value t282951 = get(get(self, NM(3851), SITE(190395)), NM(2415), SITE(190396)); ({ const Value t282952[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t282951, NM(2528), SITE(190397), t282952, uint32_t(2)); }); });
(void)({ const bool t282953 = true; set(get(get(get(self, NM(3851), SITE(190398)), NM(846), SITE(190399)), NM(680), SITE(190400)), NM(143), Value(t282953), SITE(190401)); t282953; });
(void)({ const Value t282954 = self; invoke(t282954, NM(40), SITE(190402), nullptr, uint32_t(0)); });
return undefined;
}
// rng2 176465
Value w21028(const Call& c) { (void)c;     Box* s2_116013 = box(c[0]); 
return Value(function(w21029, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116013), 0)}, 2));
}
// function 176815
Value w21064(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116077 = num(c.fn->held_()[0]); const Value c2_116075 = c.fn->held_()[1];  Value p2_116081 = c[0]; 
(void)({ const Value t283109 = p2_116081; ({ const Value t283110[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116077))})}), TX(4023), Value(0.014)}; invoke(t283109, NM(117), SITE(190575), t283110, uint32_t(3)); }); });
(void)({ const Value t283111 = p2_116081; ({ const Value t283112[] = {Value(0.0), Value(((-L5_116077) - 0.12)), G.lamp3_2465}; invoke(t283111, NM(664), SITE(190576), t283112, uint32_t(3)); }); });
if (!equal(get(get(c2_116075, NM(103), SITE(190577)), NM(1664), SITE(190578)), Value(false))) {
(void)({ const Value t283113 = p2_116081; ({ const Value t283114[] = {Value(0.0), Value(((-L5_116077) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t283113, NM(524), SITE(190579), t283114, uint32_t(5)); }); });
}
return undefined;
}
// function 176822
Value w21065(const Call& c) { (void)c;     Value c2_116082 = c[0]; 
const Value t283116 = listOf(({ const Value t283115 = get(get(c2_116082, NM(103), SITE(190580)), NM(4356), SITE(190581)); truthy(t283115) ? t283115 : listed({get(get(c2_116082, NM(876), SITE(190582)), NM(1664), SITE(190583)), Value(2.0)}); })); Value a2_116083 = element(t283116, 0.0); Value b_116084 = element(t283116, 1.0); double u_116085 = (num(get(c2_116082, NM(174), SITE(190584))) * 2.1); Value X_116086 = add(add(a2_116083, Value((std::cos(u_116085) * 0.22))), Value((0.05 * std::sin((u_116085 * 3.7))))); Value Y_116087 = add(b_116084, Value((std::sin((u_116085 * 1.31)) * 0.15)));
(void)({ const Value t283117 = get(c2_116082, NM(124), SITE(190585)); ({ const Value t283118[] = {({ const Value t283119 = c2_116082; ({ const Value t283120[] = {X_116086}; invoke(t283119, NM(477), SITE(190586), t283120, uint32_t(1)); }); }), Value(({ Value t283121 = get(get(c2_116082, NM(789), SITE(190587)), NM(481), SITE(190588)); (num(t283121) - (num(Y_116087) * num(get(get(c2_116082, NM(789), SITE(190589)), NM(152), SITE(190590))))); })), Value(function(w21066, "", 1, {c2_116082}, 2))}; invoke(t283117, NM(81), SITE(190591), t283118, uint32_t(3)); }); });
return undefined;
}
// function 177287
Value w21120(const Call& c) { (void)c;     Value c2_116267 = c[0]; 
return ({ const Value t283608 = get(c2_116267, NM(1613), SITE(191060)); ({ const Value t283609[] = {get(c2_116267, NM(7), SITE(191061))}; invoke(t283608, NM(3399), SITE(191062), t283609, uint32_t(1)); }); });
}
// go 177391
Value w21140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116316 = c[0]; Value t283700 = c[1]; if (t283700.undef()) t283700 = Value(1.15); Value v_116317 = t283700; Value t283701 = c[2]; if (t283701.undef()) t283701 = Value(object()); Value o_116318 = t283701; 
if ((std::fabs((num(x_116316) - num(get(self, NM(7), SITE(191139))))) > 0.03)) {
{
(void)({ const Value t283702 = get(self, NM(152), SITE(191140)); ({ const Value t283703[] = {listed({get(self, NM(174), SITE(191141)), get(self, NM(7), SITE(191142)), TX(500), o_116318})}; invoke(t283702, NM(2), SITE(191143), t283703, uint32_t(1)); }); });
(void)({ const Value t283704 = self; const Value t283706 = get(t283704, NM(174), SITE(191144)); const Value t283707 = add(t283706, Value((std::fabs((num(x_116316) - num(get(self, NM(7), SITE(191145))))) / num(v_116317)))); set(t283704, NM(174), t283707, SITE(191146)); t283707; });
(void)({ const Value t283708 = (truthy(get(o_116318, NM(158), SITE(191149))) ? get(self, NM(370), SITE(191147)) : Value(Jsign((num(x_116316) - num(get(self, NM(7), SITE(191148))))))); set(self, NM(370), t283708, SITE(191150)); t283708; });
(void)({ const Value t283709 = x_116316; set(self, NM(7), t283709, SITE(191151)); t283709; });
}
}
return self;
}
// star2 177724
Value w21204(const Call& c) { Globals& G = *now_; (void)c;     Value p_116397 = c[0]; Value t283901 = c[1]; if (t283901.undef()) t283901 = Value(0.0); Value a2_116398 = t283901; 
double R6_116399 = 0.55;
(void)({ const Value t283902 = p_116397; ({ const Value t283903[] = {Value(0.0), Value(0.0), Value(0.3), TX(658)}; invoke(t283902, NM(171), SITE(191267), t283903, uint32_t(4)); }); });
{ double n3_116400 = 0.0;
for (; (n3_116400 < 9.0); (n3_116400 = (n3_116400 + 1.0))) {
(void)({ const Value t283905 = p_116397; ({ const Value t283906[] = {Value(0.0), Value(0.0), Value(function(w21205, "", 1, {Value(R6_116399)}, 2)), add(Value((({ double t283907 = n3_116400; (t283907 * num(G.TAU73_6052)); }) / 9.0)), a2_116398)}; invoke(t283905, NM(664), SITE(191268), t283906, uint32_t(4)); }); });
} }
(void)({ const Value t283908 = p_116397; ({ const Value t283909[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t283910 = p_116397; ({ const Value t283911[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12081)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1846)})}; invoke(t283910, NM(127), SITE(191269), t283911, uint32_t(7)); }); })}; invoke(t283908, NM(171), SITE(191270), t283909, uint32_t(4)); }); });
{ double n3_116404 = 0.0;
for (; (n3_116404 < 9.0); (n3_116404 = (n3_116404 + 1.0))) {
(void)({ const Value t283913 = p_116397; ({ const Value t283914[] = {Value((std::cos((({ double t283915 = n3_116404; (t283915 * num(G.TAU73_6052)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t283916 = n3_116404; (t283916 * num(G.TAU73_6052)); }) / 9.0)) * 0.16)), Value(0.011), TX(12086), Value(0.0)}; invoke(t283913, NM(171), SITE(191271), t283914, uint32_t(5)); }); });
} }
(void)({ const Value t283917 = p_116397; ({ const Value t283918[] = {Value(0.0), Value(0.0), Value(0.09), TX(1830)}; invoke(t283917, NM(171), SITE(191272), t283918, uint32_t(4)); }); });
(void)({ const Value t283919 = p_116397; ({ const Value t283920[] = {Value(0.0), Value(0.0), Value(0.035), TX(12078)}; invoke(t283919, NM(171), SITE(191273), t283920, uint32_t(4)); }); });
return undefined;
}
// function 178242
Value w21257(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116545 = num(c.fn->held_()[0]); const double R6_116546 = num(c.fn->held_()[1]);  Value p_116548 = c[0]; 
(void)({ const Value t284317 = p_116548; ({ const Value t284318[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4289)}; invoke(t284317, NM(61), SITE(191540), t284318, uint32_t(5)); }); });
Value l_116550 = ({ const Value t284319 = listed({Value(0.0), Value(M_PI)}); ({ const Value t284320[] = {Value(function(w21259, "", 2, {Value(a2_116545)}, 2))}; invoke(t284319, NM(78), SITE(191541), t284320, uint32_t(1)); }); });
(void)f21258(element(l_116550, 0.0), a2_116545, R6_116546, p_116548);
(void)({ const Value t284321 = p_116548; ({ const Value t284322[] = {Value(0.0), Value(0.0), Value(0.075), TX(16909)}; invoke(t284321, NM(171), SITE(191542), t284322, uint32_t(4)); }); });
(void)({ const Value t284323 = p_116548; ({ const Value t284324[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6069}; invoke(t284323, NM(171), SITE(191543), t284324, uint32_t(4)); }); });
(void)f21258(element(l_116550, 1.0), a2_116545, R6_116546, p_116548);
return undefined;
}
// function 178699
Value w21393(const Call& c) { (void)c;   const Value h4_116782 = c.fn->held_()[0];  Value n3_116783 = c[0]; 
return ({ const Value t284889[] = {({ const Value t284890 = h4_116782; ({ const Value t284891[] = {n3_116783, add(n3_116783, Value(2.0))}; invoke(t284890, NM(74), SITE(191974), t284891, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(191973)), undefined, t284889, uint32_t(2)); });
}
// function 180143
Value w21551(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117197 = c[0]; 
const Value t286125 = c2_117197; needObject(t286125); Value P15_117198 = get(t286125, NM(876), SITE(192901)); double x_117199 = (num(get(P15_117198, NM(715), SITE(192902))) - 0.82); Value g_117200 = ({ const Value t286126[] = {TX(4644), ({ const Value t286127[] = {P15_117198}; call(G.door3_6186, undefined, t286127, uint32_t(1)); })}; construct(G.Way2_6036, t286126, uint32_t(2)); }); Value h4_117201 = ({ const Value t286128[] = {TX(3154), get(P15_117198, NM(715), SITE(192903))}; construct(G.Way2_6036, t286128, uint32_t(2)); });
(void)({ const Value t286131 = ({ const Value t286129 = g_117200; ({ const Value t286130[] = {Value(x_117199), Value(0.8)}; invoke(t286129, NM(1127), SITE(192904), t286130, uint32_t(2)); }); }); ({ const Value t286132[] = {Value(1.0)}; invoke(t286131, NM(169), SITE(192905), t286132, uint32_t(1)); }); });
Value t0_117202 = get(g_117200, NM(174), SITE(192906));
(void)({ const Value t286140 = ({ const Value t286137 = ({ const Value t286135 = ({ const Value t286133 = g_117200; ({ const Value t286134[] = {TX(1396), Value(3.2)}; invoke(t286133, NM(1131), SITE(192907), t286134, uint32_t(2)); }); }); ({ const Value t286136[] = {TX(497), Value(2.6)}; invoke(t286135, NM(1131), SITE(192908), t286136, uint32_t(2)); }); }); ({ const Value t286138[] = {({ const Value t286139[] = {P15_117198}; call(G.door3_6186, undefined, t286139, uint32_t(1)); }), Value(0.9)}; invoke(t286137, NM(1127), SITE(192909), t286138, uint32_t(2)); }); }); ({ const Value t286141[] = {Value(1.0)}; invoke(t286140, NM(101), SITE(192910), t286141, uint32_t(1)); }); });
(void)({ const Value t286152 = ({ const Value t286150 = ({ const Value t286148 = ({ const Value t286146 = ({ const Value t286144 = ({ const Value t286142 = h4_117201; ({ const Value t286143[] = {Value(1.0)}; invoke(t286142, NM(169), SITE(192911), t286143, uint32_t(1)); }); }); ({ const Value t286145[] = {TX(4669), add(t0_117202, Value(0.4))}; invoke(t286144, NM(1131), SITE(192912), t286145, uint32_t(2)); }); }); ({ const Value t286147[] = {Value((-1.0))}; invoke(t286146, NM(169), SITE(192913), t286147, uint32_t(1)); }); }); ({ const Value t286149[] = {TX(1382), Value(1.2)}; invoke(t286148, NM(1131), SITE(192914), t286149, uint32_t(2)); }); }); ({ const Value t286151[] = {TX(500), Value(3.0)}; invoke(t286150, NM(1131), SITE(192915), t286151, uint32_t(2)); }); }); invoke(t286152, NM(101), SITE(192916), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t286153[] = {g_117200, h4_117201}; call(G.longest_6037, undefined, t286153, uint32_t(2)); }), listed({listed({add(t0_117202, Value(1.0)), TX(4644), (truthy(Jmod(num(get(c2_117197, NM(126), SITE(192917))), 2.0)) ? TX(17101) : TX(17102))})}), Value(array()), Value(function(w21552, "at", 1, {h4_117201, g_117200}, 2))});
}
// function 180694
Value w21635(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117441 = c.fn->held_()[0];   
Value g_117442 = get(({ Value t286840 = G.ART2_708; element(t286840, get(G22_117441, NM(495), SITE(193308))); }), NM(228), SITE(193309)); Value l_117443 = ({ const Value t286846 = ({ const Value t286845 = ({ const Value t286843 = (truthy(({ const Value t286841 = global(NM(122), SITE(193310)); ({ const Value t286842[] = {g_117442}; invoke(t286841, NM(785), SITE(193311), t286842, uint32_t(1)); }); })) ? g_117442 : listed({g_117442})); ({ const Value t286844[] = {Value(function(w21636, "", 1, {}, 2))}; invoke(t286843, NM(16), SITE(193312), t286844, uint32_t(1)); }); }); invoke(t286845, NM(212), SITE(193313), nullptr, uint32_t(0)); }); ({ const Value t286847[] = {Value(function(w21639, "", 1, {G22_117441}, 2))}; invoke(t286846, NM(70), SITE(193314), t286847, uint32_t(1)); }); });
if ((!equal(get(G22_117441, NM(83), SITE(193315)), TX(2743)) || !truthy(lengthOf(l_117443, SITE(193316))))) {
return listed({Value((num(get(get(G22_117441, NM(149), SITE(193317)), NM(7), SITE(193318))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot8_117444 = ({ const Value t286848 = l_117443; ({ const Value t286849[] = {Value(function(w21640, "", 2, {}, 2))}; invoke(t286848, NM(132), SITE(193319), t286849, uint32_t(1)); }); }); double top3_117445 = num(({ const Value t286850 = global(NM(14), SITE(193320)); ({ Arr* t286851 = array(1); spread(t286851, ({ const Value t286852 = l_117443; ({ const Value t286853[] = {Value(function(w21641, "", 1, {}, 2))}; invoke(t286852, NM(16), SITE(193321), t286853, uint32_t(1)); }); })); const Value t286851r = invoke(t286850, NM(130), SITE(193322), t286851->a, uint32_t(t286851->n)); keep(t286851); t286851r; }); })); Value head6_117446 = ({ const Value t286856 = ({ const Value t286854 = l_117443; ({ const Value t286855[] = {Value(function(w21642, "", 1, {Value(top3_117445)}, 2))}; invoke(t286854, NM(70), SITE(193323), t286855, uint32_t(1)); }); }); ({ const Value t286857[] = {Value(function(w21643, "", 2, {}, 2))}; invoke(t286856, NM(132), SITE(193324), t286857, uint32_t(1)); }); }); double a2_117447 = ({ double t286860 = ({ Value t286858 = element(head6_117446, 1.0); (num(t286858) - num(element(foot8_117444, 1.0))); }); std::atan2(t286860, ({ Value t286859 = element(foot8_117444, 0.0); (num(t286859) - num(element(head6_117446, 0.0))); })); });
return listed({Value((num(element(foot8_117444, 0.0)) - 0.06)), add(element(foot8_117444, 1.0), Value(0.13)), Value(a2_117447)});
}
// function 182217
Value w21737(const Call& c) { (void)c;     Value q2_117692 = c[0]; 
return get(q2_117692, NM(174), SITE(193554));
}
// at 182339
Value w21778(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117796 = c.fn->held_()[0]; const double x_117795 = num(c.fn->held_()[1]); const Value P15_117794 = c.fn->held_()[2];  Value t_117798 = c[0]; 
return made(SHAPE(2945), {({ const Value t287474 = w_117796; ({ const Value t287475[] = {t_117798}; invoke(t287474, NM(81), SITE(193757), t287475, uint32_t(1)); }); }), made(SHAPE(2986), {({ const Value t287476[] = {Value((-0.07)), Value(0.1), ({ const Value t287477[] = {t_117798, Value((((x_117795 - num(get(P15_117794, NM(715), SITE(193758)))) / 1.15) + 1.6)), Value((((x_117795 - num(get(P15_117794, NM(715), SITE(193759)))) / 1.15) + 2.8))}; call(G.S40_6280, undefined, t287477, uint32_t(3)); })}; call(G.mix27_6277, undefined, t287476, uint32_t(3)); })})});
}
// at 182363
Value w21788(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117822 = c.fn->held_()[0]; const Value t0_117823 = c.fn->held_()[1]; const double x_117821 = num(c.fn->held_()[2]);  Value t_117825 = c[0]; 
return made(SHAPE(2980), {({ const Value t287538 = w_117822; ({ const Value t287539[] = {t_117825}; invoke(t287538, NM(81), SITE(193811), t287539, uint32_t(1)); }); }), made(SHAPE(2989), {(less(t_117825, add(t0_117823, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_117825, add(t0_117823, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t287540[] = {t_117825, t0_117823, add(t0_117823, Value(1.8))}; call(G.on10_6281, undefined, t287540, uint32_t(3)); })) ? listed({Value(function(w21789, "", 1, {t_117825, t0_117823, Value(x_117821)}, 2))}) : Value(array()))});
}
// function 182436
Value w21807(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117884 = c[0]; 
const Value t287700 = c2_117884; needObject(t287700); Value P15_117885 = get(t287700, NM(876), SITE(193933)); double a2_117886 = ({ Value t287701 = get(P15_117885, NM(186), SITE(193934)); (num(t287701) - (num(get(get(c2_117884, NM(703), SITE(193935)), NM(85), SITE(193936))) * 0.2)); }); Value k_117887 = ({ const Value t287702[] = {TX(1399), Value((num(get(P15_117885, NM(12), SITE(193937))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287702, uint32_t(3)); }); Value h4_117888 = ({ const Value t287703[] = {TX(3160), get(P15_117885, NM(715), SITE(193938))}; construct(G.Way2_6036, t287703, uint32_t(2)); }); double n13_117889 = double(i32(num(get(c2_117884, NM(126), SITE(193939)))) & i32(1.0));
(void)({ const Value t287706 = ({ const Value t287704 = k_117887; ({ const Value t287705[] = {Value(a2_117886), Value(1.2), made(SHAPE(181), {TX(1579)})}; invoke(t287704, NM(1127), SITE(193940), t287705, uint32_t(3)); }); }); ({ const Value t287707[] = {Value(1.0)}; invoke(t287706, NM(169), SITE(193941), t287707, uint32_t(1)); }); });
Value t0_117890 = get(k_117887, NM(174), SITE(193942));
(void)({ const Value t287714 = ({ const Value t287712 = ({ const Value t287710 = ({ const Value t287708 = k_117887; ({ const Value t287709[] = {TX(1382), Value(1.4)}; invoke(t287708, NM(1131), SITE(193943), t287709, uint32_t(2)); }); }); ({ const Value t287711[] = {TX(1234), Value(1.0)}; invoke(t287710, NM(1131), SITE(193944), t287711, uint32_t(2)); }); }); ({ const Value t287713[] = {Value((num(get(P15_117885, NM(12), SITE(193945))) - 0.5)), Value(1.5), made(SHAPE(181), {TX(1579)})}; invoke(t287712, NM(1127), SITE(193946), t287713, uint32_t(3)); }); }); ({ const Value t287715[] = {Value(1.0)}; invoke(t287714, NM(101), SITE(193947), t287715, uint32_t(1)); }); });
(void)({ const Value t287720 = ({ const Value t287718 = ({ const Value t287716 = h4_117888; ({ const Value t287717[] = {Value(1.0)}; invoke(t287716, NM(169), SITE(193948), t287717, uint32_t(1)); }); }); ({ const Value t287719[] = {TX(1376), get(k_117887, NM(174), SITE(193949)), made(SHAPE(181), {TX(31)})}; invoke(t287718, NM(1131), SITE(193950), t287719, uint32_t(3)); }); }); invoke(t287720, NM(101), SITE(193951), nullptr, uint32_t(0)); });
return made(SHAPE(2994), {add(get(k_117887, NM(174), SITE(193952)), Value(0.2)), listed({listed({add(t0_117890, Value(0.7)), TX(3160), (truthy(n13_117889) ? TX(17255) : TX(17256))}), listed({add(t0_117890, Value(1.9)), TX(1399), TX(17257)})}), listed({listed({add(t0_117890, Value(0.34)), (truthy(n13_117889) ? TX(17099) : TX(17258)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21808, "at", 1, {t0_117890, h4_117888, k_117887, Value(a2_117886)}, 0))});
}
// function 182570
Value w21850(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 183016
Value w21901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118112 = get(self, NM(268), SITE(194490));
return (truthy(({ Value t288349; t288349 = ({ const Value t288350 = s2_118112; if (t288350.none()) goto L288348; const Value t288351 = get(t288350, NM(1015), SITE(194493)); if (t288351.none()) goto L288348; call(t288351, t288350, nullptr, uint32_t(0)); }); L288348: t288349; })) ? get(get(s2_118112, NM(140), SITE(194491)), NM(2205), SITE(194492)) : null);
}
// function 183051
Value w21909(const Call& c) { (void)c;   const Value c2_118118 = c.fn->held_()[0]; const Value b_118135 = c.fn->held_()[1];  Value ok2_118136 = c[0]; Value no_118137 = c[1]; 
Value p_118138 = ({ const Value t288425 = c2_118118; ({ const Value t288426[] = {b_118135, ok2_118136, no_118137}; invoke(t288425, NM(4047), SITE(194564), t288426, uint32_t(3)); }); });
(void)({ Value t288428; t288428 = ({ const Value t288429 = p_118138; if (t288429.none()) goto L288427; const Value t288430 = get(t288429, NM(1332), SITE(194565)); if (t288430.none()) goto L288427; ({ const Value t288431[] = {ok2_118136, no_118137}; call(t288430, t288429, t288431, uint32_t(2)); }); }); L288427: t288428; });
return undefined;
}
// some2 183065
static Sleeper g21915(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118127 = c.fn->held_()[0]; const Value c2_118118 = c.fn->held_()[1]; const Value get_118121 = c.fn->held_()[2]; const Value put7_118128 = c.fn->held_()[3]; Box* miss_118129 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118146 = undefined;
for (; truthy(({ const Value t288450 = (k_118146 = ({ const Value t288449 = l_118127; invoke(t288449, NM(224), SITE(194579), nullptr, uint32_t(0)); })); !truthy(t288450) ? t288450 : Value(equal(get(self, NM(2178), SITE(194580)), c2_118118)); })); ) {
{ bool t288453 = false; Value t288452; try {
Value b_118147 = (co_await Wait{({ const Value t288454[] = {glue({get(self, NM(4398), SITE(194581)), k_118146, TX(14429)}), TX(17283)}; call(get_118121, undefined, t288454, uint32_t(2)); })});
(void)({ const Value t288455[] = {k_118146, (co_await Wait{f21908(b_118147, c2_118118)})}; call(put7_118128, undefined, t288455, uint32_t(2)); });
}
 catch (Thrown& t288451) { t288453 = true; t288452 = t288451.v; } if (t288453) { Value e_118148 = t288452;
(void)({ const Value t288456 = get(self, NM(2254), SITE(194582)); ({ const Value t288457[] = {k_118146}; invoke(t288456, NM(115), SITE(194583), t288457, uint32_t(1)); }); });
(miss_118129->v = Value((num(miss_118129->v) + 1.0)));
(void)({ const Value t288458 = global(NM(2498), SITE(194584)); ({ const Value t288459[] = {TX(17284), k_118146, e_118148}; invoke(t288458, NM(32), SITE(194585), t288459, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// silence 183289
Value w21937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t288746(({ Arr* t288747 = array(1); spread(t288747, get(self, NM(1474), SITE(194869))); Value{t288747}; })); t288746.next();) { Value v_118230 = t288746.now();
(void)({ const Value t288748 = self; ({ const Value t288749[] = {v_118230, Value(0.05)}; invoke(t288748, NM(1122), SITE(194870), t288749, uint32_t(2)); }); });
}
(void)({ const Value t288750 = Value(object()); set(self, NM(1567), t288750, SITE(194871)); t288750; });
return undefined;
}
// readable 183312
Value w21941(const Call& c) { (void)c;     Value x_118239 = c[0]; 
Value f3_118240 = get(x_118239, NM(33), SITE(194888));
(void)({ const Value t288774 = Value(function(w21942, "", 4, {x_118239, f3_118240}, 2)); set(x_118239, NM(33), t288774, SITE(194889)); t288774; });
return Value(function(w21943, "", 0, {x_118239}, 2));
}
// function 183810
Value w22022(const Call& c) { (void)c;   const Value f3_118478 = c.fn->held_()[0];  Value p2_118479 = c[0]; 
return ({ const Value t289804 = p2_118479; ({ const Value t289805[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_118478)))), glue({TX(17076), Value((1.0 - num(f3_118478))), TX(22)})}; invoke(t289804, NM(174), SITE(195921), t289805, uint32_t(5)); }); });
}
// done 184052
Value w22082(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t290243 = true; set(self, NM(1390), Value(t290243), SITE(196375)); t290243; });
(void)({ const Value t290244 = self; invoke(t290244, NM(2169), SITE(196376), nullptr, uint32_t(0)); });
return undefined;
}
// planks2 184894
Value w22219(const Call& c) { (void)c;     Value p_118971 = c[0]; Value a2_118972 = c[1]; Value b_118973 = c[2]; Value w_118974 = c[3]; Value h4_118975 = c[4]; Value step5_118976 = c[5]; Value col_118977 = c[6]; Value R6_118978 = c[7]; Value t291036 = c[8]; if (t291036.undef()) t291036 = Value(0.22); Value dark5_118979 = t291036; 
(void)({ const Value t291037 = p_118971; ({ const Value t291038[] = {a2_118972, b_118973, w_118974, h4_118975, col_118977, Value(0.0)}; invoke(t291037, NM(61), SITE(197034), t291038, uint32_t(6)); }); });
{ Value q2_118980 = a2_118972;
for (; ({ Value t291040 = q2_118980; less(t291040, Value((num(add(a2_118972, w_118974)) - 0.01)), 0); }); (void)(q2_118980 = add(q2_118980, step5_118976))) {
{
double e_118981 = Jmin(num(step5_118976), ({ Value t291041 = add(a2_118972, w_118974); (num(t291041) - num(q2_118980)); }));
(void)({ const Value t291042 = p_118971; ({ const Value t291043[] = {q2_118980, b_118973, Value(e_118981), h4_118975, glue({TX(17405), ({ const Value t291044 = Value((num(call(R6_118978, undefined, nullptr, uint32_t(0))) * num(dark5_118979))); ({ const Value t291045[] = {Value(3.0)}; invoke(t291044, NM(437), SITE(197035), t291045, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t291042, NM(61), SITE(197036), t291043, uint32_t(6)); }); });
(void)({ const Value t291046 = p_118971; ({ const Value t291047[] = {listed({listed({q2_118980, b_118973}), listed({q2_118980, add(b_118973, h4_118975)})}), TX(17406), Value(0.014)}; invoke(t291046, NM(117), SITE(197037), t291047, uint32_t(3)); }); });
if (less(call(R6_118978, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t291048 = p_118971; ({ const Value t291049[] = {listed({listed({add(q2_118980, Value((e_118981 * 0.5))), add(b_118973, Value((num(h4_118975) * num(call(R6_118978, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t291050 = q2_118980; add(t291050, Value((e_118981 * (0.45 + (0.1 * num(call(R6_118978, undefined, nullptr, uint32_t(0)))))))); }), add(b_118973, Value((num(h4_118975) * num(call(R6_118978, undefined, nullptr, uint32_t(0))))))})}), TX(17407), Value(0.01)}; invoke(t291048, NM(117), SITE(197038), t291049, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bar4 186513
Value f22425(double v0_119946, double v1_119947, double W9_119948, Value col_119949, Value x_119920, Value k_119901, Value x02_119921, Value x12_119923, Value y02_119922, Value y12_119924) { 
(void)({ const Value t293524 = col_119949; set(x_119920, NM(289), t293524, SITE(198839)); t293524; });
(void)({ const double t293525 = (W9_119948 * num(k_119901)); set(x_119920, NM(290), Value(t293525), SITE(198840)); t293525; });
(void)({ const Value t293526 = x_119920; invoke(t293526, NM(119), SITE(198841), nullptr, uint32_t(0)); });
(void)({ const Value t293527 = x_119920; ({ Arr* t293528 = array(1); spread(t293528, f22424(v0_119946, x02_119921, x12_119923, y02_119922, y12_119924)); const Value t293528r = invoke(t293527, NM(326), SITE(198842), t293528->a, uint32_t(t293528->n)); keep(t293528); t293528r; }); });
(void)({ const Value t293529 = x_119920; ({ Arr* t293530 = array(1); spread(t293530, f22424(v1_119947, x02_119921, x12_119923, y02_119922, y12_119924)); const Value t293530r = invoke(t293529, NM(276), SITE(198843), t293530->a, uint32_t(t293530->n)); keep(t293530); t293530r; }); });
(void)({ const Value t293531 = x_119920; invoke(t293531, NM(291), SITE(198844), nullptr, uint32_t(0)); });
return undefined;
}
// function 186954
Value w22483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120134 = c[0]; 
return Value(({ Value t294059 = element(e2_120134, 0.0); less(t294059, get(self, NM(174), SITE(199254)), 2); }));
}
// function 186957
Value w22488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120132 = num(c.fn->held_()[0]); const double W9_120131 = num(c.fn->held_()[1]); const double r4_120133 = num(c.fn->held_()[2]); const Value q2_120123 = c.fn->held_()[3]; const Value tip2_120130 = c.fn->held_()[4]; const Value arm3_120124 = c.fn->held_()[5];  Value p5_120139 = c[0]; 
(void)({ const Value t294068 = p5_120139; ({ const Value t294069[] = {Value(0.0), Value(H7_120132), Value(W9_120131), Value(r4_120133), TX(17781), G.INK19_6473, Value(0.002)}; invoke(t294068, NM(549), SITE(199259), t294069, uint32_t(7)); }); });
double n3_120140 = Jmin(20.0, std::ceil((num(get(q2_120123, NM(1530), SITE(199260))) / 250.0)));
if (less(tip2_120130, Value(0.5), 0)) {
{
(void)({ const Value t294070 = get(p5_120139, NM(7), SITE(199261)); invoke(t294070, NM(35), SITE(199262), nullptr, uint32_t(0)); });
(void)({ const Value t294071 = get(p5_120139, NM(7), SITE(199263)); invoke(t294071, NM(119), SITE(199264), nullptr, uint32_t(0)); });
(void)({ const Value t294072 = get(p5_120139, NM(7), SITE(199265)); ({ const Value t294073[] = {Value((-0.2)), Value((H7_120132 - 0.004)), Value(0.4), Value(0.4)}; invoke(t294072, NM(120), SITE(199266), t294073, uint32_t(4)); }); });
(void)({ const Value t294074 = get(p5_120139, NM(7), SITE(199267)); ({ const Value t294075[] = {Value(0.0), Value(H7_120132), Value((W9_120131 - 0.003)), Value((r4_120133 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6472}; invoke(t294074, NM(324), SITE(199268), t294075, uint32_t(7)); }); });
(void)({ const Value t294076 = get(p5_120139, NM(7), SITE(199269)); invoke(t294076, NM(121), SITE(199270), nullptr, uint32_t(0)); });
{ Box* i_120142 = box(Value(0.0));
for (bool t294077 = false;; t294077 = true) { if (t294077) { i_120142 = box(i_120142->v); (i_120142->v = Value((num(i_120142->v) + 1.0)));
 } if (!less(i_120142->v, Value(n3_120140), 0)) break;
(void)({ const Value t294078 = p5_120139; ({ const Value t294079[] = {Value(((num(({ const Value t294080[] = {Value(11.0), i_120142->v}; call(G.hash_268, undefined, t294080, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t294082 = ((H7_120132 + 0.016) + (0.03 * num(({ const Value t294081[] = {Value(12.0), i_120142->v}; call(G.hash_268, undefined, t294081, uint32_t(2)); })))); (t294082 + (0.0016 * num(i_120142->v))); })), Value(function(w22489, "", 1, {Value(reinterpret_cast<uint64_t>(i_120142), 0), self}, 2)), Value(((num(({ const Value t294083[] = {Value(13.0), i_120142->v}; call(G.hash_268, undefined, t294083, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t294078, NM(664), SITE(199271), t294079, uint32_t(4)); }); });
} }
if (truthy(arm3_120124)) {
(void)({ const Value t294084 = self; ({ const Value t294085[] = {p5_120139, arm3_120124, Value((-G.TIN6_6482))}; invoke(t294084, NM(1567), SITE(199272), t294085, uint32_t(3)); }); });
}
(void)({ const Value t294086 = get(p5_120139, NM(7), SITE(199273)); invoke(t294086, NM(40), SITE(199274), nullptr, uint32_t(0)); });
}
}
Value g_120141 = ({ const Value t294087 = p5_120139; ({ const Value t294088[] = {Value((-W9_120131)), Value(0.0), Value(W9_120131), Value(0.0), listed({Value(0.0), TX(17782)}), listed({Value(0.28), TX(17783)}), listed({Value(0.5), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t294087, NM(127), SITE(199275), t294088, uint32_t(8)); }); });
(void)({ const Value t294089 = get(p5_120139, NM(7), SITE(199276)); invoke(t294089, NM(119), SITE(199277), nullptr, uint32_t(0)); });
(void)({ const Value t294090 = get(p5_120139, NM(7), SITE(199278)); ({ const Value t294091[] = {Value((-W9_120131)), Value(H7_120132)}; invoke(t294090, NM(326), SITE(199279), t294091, uint32_t(2)); }); });
(void)({ const Value t294092 = get(p5_120139, NM(7), SITE(199280)); ({ const Value t294093[] = {Value(0.0), Value(H7_120132), Value(W9_120131), Value(r4_120133), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t294092, NM(324), SITE(199281), t294093, uint32_t(8)); }); });
(void)({ const Value t294094 = get(p5_120139, NM(7), SITE(199282)); ({ const Value t294095[] = {Value(W9_120131), Value(0.008)}; invoke(t294094, NM(276), SITE(199283), t294095, uint32_t(2)); }); });
(void)({ const Value t294096 = get(p5_120139, NM(7), SITE(199284)); ({ const Value t294097[] = {Value(0.0), Value(0.008), Value(W9_120131), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t294096, NM(324), SITE(199285), t294097, uint32_t(8)); }); });
(void)({ const Value t294098 = get(p5_120139, NM(7), SITE(199286)); invoke(t294098, NM(277), SITE(199287), nullptr, uint32_t(0)); });
(void)({ const Value t294099 = g_120141; set(get(p5_120139, NM(7), SITE(199288)), NM(27), t294099, SITE(199289)); t294099; });
(void)({ const Value t294100 = get(p5_120139, NM(7), SITE(199290)); invoke(t294100, NM(204), SITE(199291), nullptr, uint32_t(0)); });
(void)({ const Value t294101 = p5_120139; ({ const Value t294102[] = {Value(1.0), Value(0.002)}; invoke(t294101, NM(190), SITE(199292), t294102, uint32_t(2)); }); });
for (Walk t294103(listed({Value(0.016), Value((H7_120132 - 0.02))})); t294103.next();) { Value y_120144 = t294103.now();
(void)({ const Value t294104 = p5_120139; ({ const Value t294105[] = {listed({listed({Value(((-W9_120131) + 0.002)), y_120144}), listed({Value(((-W9_120131) * 0.5)), Value((num(y_120144) - 0.008))}), listed({Value(0.0), Value((num(y_120144) - 0.011))}), listed({Value((W9_120131 * 0.5)), Value((num(y_120144) - 0.008))}), listed({Value((W9_120131 - 0.002)), y_120144})}), TX(4161), Value(0.0032)}; invoke(t294104, NM(117), SITE(199293), t294105, uint32_t(3)); }); });
}
(void)({ const Value t294106 = p5_120139; ({ const Value t294107[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4307), G.INK19_6473, Value(0.0013)}; invoke(t294106, NM(124), SITE(199294), t294107, uint32_t(4)); }); });
(void)({ const Value t294108[] = {p5_120139, TX(4395), Value((-0.05)), Value(0.048), Value(0.0162), TX(17698), Value(0.0024)}; call(G.hand3_6468, undefined, t294108, uint32_t(7)); });
(void)({ const Value t294109 = get(p5_120139, NM(7), SITE(199295)); invoke(t294109, NM(119), SITE(199296), nullptr, uint32_t(0)); });
(void)({ const Value t294110 = get(p5_120139, NM(7), SITE(199297)); ({ const Value t294111[] = {Value(0.0), Value(H7_120132), Value(W9_120131), Value(r4_120133), Value(0.0), Value(M_PI), G.TAU85_6472, Value(false)}; invoke(t294110, NM(324), SITE(199298), t294111, uint32_t(8)); }); });
(void)({ const Value t294112 = TX(17786); set(get(p5_120139, NM(7), SITE(199299)), NM(289), t294112, SITE(199300)); t294112; });
(void)({ const double t294113 = 0.003; set(get(p5_120139, NM(7), SITE(199301)), NM(290), Value(t294113), SITE(199302)); t294113; });
(void)({ const Value t294114 = get(p5_120139, NM(7), SITE(199303)); invoke(t294114, NM(291), SITE(199304), nullptr, uint32_t(0)); });
if (less(tip2_120130, Value(0.5), 3)) {
{
(void)({ const Value t294115 = p5_120139; ({ const Value t294116[] = {Value(0.0), Value(H7_120132), Value(W9_120131), Value(r4_120133), TX(17787), G.INK19_6473, Value(0.002)}; invoke(t294115, NM(549), SITE(199305), t294116, uint32_t(7)); }); });
(void)({ const Value t294117 = p5_120139; ({ const Value t294118[] = {Value(0.0), Value(H7_120132), Value((W9_120131 * 0.99)), Value(0.0), Value(0.0), G.INK19_6473, Value(0.001)}; invoke(t294117, NM(275), SITE(199306), t294118, uint32_t(7)); }); });
}
}
return undefined;
}
// bake 187101
Value w22499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294174 = listOf(({ const Value t294172 = self; ({ const Value t294173[] = {Value(G.HIGH13_6501), Value(G.LOW16_6502)}; invoke(t294172, NM(2796), SITE(199354), t294173, uint32_t(2)); }); })); Value b_120166 = element(t294174, 0.0); Value l_120167 = element(t294174, 1.0); Value d_120168 = element(t294174, 2.0); Value k_120169 = get(self, NM(152), SITE(199355)); Value x_120170 = ({ const Value t294175 = b_120166; ({ const Value t294176[] = {TX(20)}; invoke(t294175, NM(43), SITE(199356), t294176, uint32_t(1)); }); }); Value p_120171 = ({ const Value t294177[] = {x_120170, k_120169}; construct(G.Pen7_6496, t294177, uint32_t(2)); }); const Value t294178 = listOf(G.PANE3_6503); Value a2_120172 = element(t294178, 0.0); Value y02_120173 = element(t294178, 1.0); Value w_120174 = element(t294178, 2.0); Value h4_120175 = element(t294178, 3.0); double f3_120176 = 0.026; double g_120177 = 0.018;
(void)({ const bool t294179 = true; set(p_120171, NM(285), Value(t294179), SITE(199357)); t294179; });
(void)({ const Value t294180 = self; ({ const Value t294181[] = {x_120170, b_120166, d_120168}; invoke(t294180, NM(621), SITE(199358), t294181, uint32_t(3)); }); });
(void)({ const Value t294182 = p_120171; ({ const Value t294183[] = {Value(0.0), get(self, NM(368), SITE(199359)), Value(function(w22500, "", 1, {a2_120172, Value(f3_120176), Value(g_120177), y02_120173, w_120174, h4_120175, self}, 2))}; invoke(t294182, NM(81), SITE(199360), t294183, uint32_t(3)); }); });
(void)({ const Value t294184 = x_120170; ({ const Value t294185[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294184, NM(118), SITE(199361), t294185, uint32_t(6)); }); });
(void)({ const Value t294186 = x_120170; ({ const Value t294187[] = {Value((num(a2_120172) * num(k_120169))), Value(({ Value t294188 = get(self, NM(368), SITE(199362)); (num(t294188) - (num(add(y02_120173, h4_120175)) * num(k_120169))); })), Value((num(w_120174) * num(k_120169))), Value((num(h4_120175) * num(k_120169)))}; invoke(t294186, NM(1927), SITE(199363), t294187, uint32_t(4)); }); });
Value y_120178 = ({ const Value t294189 = l_120167; ({ const Value t294190[] = {TX(20)}; invoke(t294189, NM(43), SITE(199364), t294190, uint32_t(1)); }); });
(void)({ const Value t294191 = TX(17793); set(y_120178, NM(27), t294191, SITE(199365)); t294191; });
(void)({ const Value t294192 = y_120178; ({ const Value t294193[] = {Value(0.0), Value(0.0), get(l_120167, NM(29), SITE(199366)), get(l_120167, NM(42), SITE(199367))}; invoke(t294192, NM(46), SITE(199368), t294193, uint32_t(4)); }); });
(void)({ const Value t294194 = TX(742); set(y_120178, NM(517), t294194, SITE(199369)); t294194; });
(void)({ double t294195 = (num(get(l_120167, NM(29), SITE(199370))) * 0.66); double t294196 = (num(get(l_120167, NM(42), SITE(199371))) * 0.1); double t294197 = (num(get(l_120167, NM(29), SITE(199372))) * 0.72); double t294198 = (num(get(l_120167, NM(42), SITE(199373))) * 1.1); f2028(y_120178, Value(t294195), Value(t294196), Value(t294197), Value(t294198), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t294199 = (num(get(l_120167, NM(29), SITE(199374))) * 0.74); double t294200 = (num(get(l_120167, NM(42), SITE(199375))) * 0.4); double t294201 = (num(get(l_120167, NM(29), SITE(199376))) * 0.4); double t294202 = (num(get(l_120167, NM(42), SITE(199377))) * 0.7); f2028(y_120178, Value(t294199), Value(t294200), Value(t294201), Value(t294202), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t294203 = TX(524); set(y_120178, NM(517), t294203, SITE(199378)); t294203; });
(void)({ const Value t294204 = TX(17794); set(y_120178, NM(27), t294204, SITE(199379)); t294204; });
(void)({ const Value t294205 = y_120178; ({ const Value t294206[] = {Value((num(a2_120172) * num(k_120169))), Value(({ Value t294207 = get(self, NM(368), SITE(199380)); (num(t294207) - (num(add(y02_120173, h4_120175)) * num(k_120169))); })), Value((num(w_120174) * num(k_120169))), Value((num(h4_120175) * num(k_120169)))}; invoke(t294205, NM(46), SITE(199381), t294206, uint32_t(4)); }); });
(void)({ const Value t294208 = self; invoke(t294208, NM(3217), SITE(199382), nullptr, uint32_t(0)); });
return undefined;
}
// j 187159
double f22505(double i_120203, Value n3_120194, Value W9_120198) { Globals& G = *now_; 
return (((num(({ const Value t294294[] = {Value(i_120203), n3_120194, Value(7.0)}; call(G.hash_268, undefined, t294294, uint32_t(3)); })) - 0.5) * num(W9_120198)) * 0.12);
}
// function 187459
Value w22552(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120462 = c.fn->held_()[0];  Value p2_120464 = c[0]; 
(void)({ const Value t294748 = p2_120464; ({ const Value t294749[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17820), G.INK21_6520, Value(0.03)}; invoke(t294748, NM(61), SITE(199681), t294749, uint32_t(7)); }); });
(void)({ const Value t294750 = p2_120464; ({ const Value t294751[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t294752 = p2_120464; ({ const Value t294753[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17821)}), listed({Value(1.0), TX(17822)})}; invoke(t294752, NM(127), SITE(199682), t294753, uint32_t(7)); }); }), G.INK21_6520, Value(0.03)}; invoke(t294750, NM(61), SITE(199683), t294751, uint32_t(7)); }); });
(void)({ const Value t294754 = p2_120464; ({ const Value t294755[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17415)}; invoke(t294754, NM(61), SITE(199684), t294755, uint32_t(5)); }); });
(void)({ const Value t294756 = p2_120464; ({ const Value t294757[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17823), G.INK21_6520, Value(0.02)}; invoke(t294756, NM(61), SITE(199685), t294757, uint32_t(7)); }); });
for (Walk t294758(listed({listed({Value(1.3), TX(17824)}), listed({Value(1.12), TX(17825)})})); t294758.next();) { const Value t294759 = listOf(t294758.now()); Value y2_120465 = element(t294759, 0.0); Value s2_120466 = element(t294759, 1.0);
{
(void)({ const Value t294760 = p2_120464; ({ const Value t294761[] = {Value((-0.22)), y2_120465, Value(0.44), Value(0.13), TX(17826), Value(0.0)}; invoke(t294760, NM(61), SITE(199686), t294761, uint32_t(6)); }); });
(void)({ const Value t294762 = p2_120464; ({ const Value t294763[] = {s2_120466, Value(0.18), add(y2_120465, Value(0.025)), Value(0.1), TX(17827), TX(9), Value(600.0)}; invoke(t294762, NM(174), SITE(199687), t294763, uint32_t(7)); }); });
}
}
for (Walk t294764(listed({listed({Value((-0.16)), TX(17828)}), listed({Value(0.02), TX(4785)}), listed({Value(0.2), TX(17415)})})); t294764.next();) { const Value t294765 = listOf(t294764.now()); Value b_120467 = element(t294765, 0.0); Value c2_120468 = element(t294765, 1.0);
{
(void)({ const Value t294766 = p2_120464; ({ const Value t294767[] = {Value((num(b_120467) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_120468, G.INK21_6520, Value(0.02)}; invoke(t294766, NM(61), SITE(199688), t294767, uint32_t(7)); }); });
(void)({ const Value t294768 = p2_120464; ({ const Value t294769[] = {listed({listed({b_120467, Value(0.68)}), listed({add(b_120467, Value(0.03)), Value(0.44)}), listed({add(b_120467, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t294768, NM(570), SITE(199689), t294769, uint32_t(3)); }); });
}
}
(void)({ const Value t294770 = p2_120464; ({ const Value t294771[] = {Value(0.0), Value(1.84), Value(0.16), TX(17829), G.INK21_6520}; invoke(t294770, NM(171), SITE(199690), t294771, uint32_t(5)); }); });
(void)({ const Value t294772 = p2_120464; ({ const Value t294773[] = {Value(toStr(n3_120462)), Value(0.0), Value(1.76), Value(0.2), TX(17415)}; invoke(t294772, NM(174), SITE(199691), t294773, uint32_t(5)); }); });
return undefined;
}
// function 187641
Value w22572(const Call& c) { (void)c;     Value p2_120571 = c[0]; 
(void)({ const Value t295082 = p2_120571; ({ const Value t295083[] = {TX(17889), TX(12075)}; invoke(t295082, NM(550), SITE(199819), t295083, uint32_t(2)); }); });
(void)({ const Value t295084 = p2_120571; ({ const Value t295085[] = {TX(17890), TX(5519)}; invoke(t295084, NM(550), SITE(199820), t295085, uint32_t(2)); }); });
(void)({ const Value t295086 = p2_120571; ({ const Value t295087[] = {Value(0.0), Value(0.21), Value(0.165), TX(1900)}; invoke(t295086, NM(171), SITE(199821), t295087, uint32_t(4)); }); });
{ double i_120572 = 0.0;
for (; (i_120572 < 5.0); (i_120572 = (i_120572 + 1.0))) {
(void)({ const Value t295089 = p2_120571; ({ const Value t295090[] = {Value((std::cos((i_120572 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_120572 * 1.26)) * 0.09))), Value(0.026), TX(361), Value(0.0)}; invoke(t295089, NM(171), SITE(199822), t295090, uint32_t(5)); }); });
} }
return undefined;
}
// function 187725
Value w22581(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120593 = truthy(c.fn->held_()[0]); const double hit3_120595 = num(c.fn->held_()[1]); const Value on14_120594 = c.fn->held_()[2];  Value p3_120598 = c[0]; 
(void)({ const Value t295162 = p3_120598; ({ const Value t295163[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17902), G.INK21_6520, Value(0.01)}; invoke(t295162, NM(61), SITE(199843), t295163, uint32_t(7)); }); });
(void)({ const Value t295164 = p3_120598; ({ const Value t295165[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17864), Value(0.0)}; invoke(t295164, NM(61), SITE(199844), t295165, uint32_t(6)); }); });
(void)({ const Value t295166 = p3_120598; ({ const Value t295167[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_120593 ? TX(17903) : TX(17895)), Value(0.0)}; invoke(t295166, NM(171), SITE(199845), t295167, uint32_t(5)); }); });
(void)({ const Value t295168 = p3_120598; ({ const Value t295169[] = {Value(0.0), Value((hit3_120595 * (-0.008))), Value(function(w22582, "", 1, {Value(dead2_120593), on14_120594}, 2))}; invoke(t295168, NM(664), SITE(199846), t295169, uint32_t(3)); }); });
return undefined;
}
// heardshop 187835
Value w22600(const Call& c) { (void)c;     Value q2_120633 = c[0]; 
return made(SHAPE(3089), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4713), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3139), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1139), Value((-3.0)), Value(0.3)})}), Value(function(w22601, "back", 3, {}, 2)), Value(function(w22604, "live", 2, {q2_120633}, 2))});
}
// function 187847
Value w22602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120638 = c[0]; 
(void)({ const Value t295282 = p2_120638; ({ const Value t295283[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17921), G.INK21_6520, Value(0.01)}; invoke(t295282, NM(61), SITE(199897), t295283, uint32_t(7)); }); });
{ Box* i_120639 = box(Value(0.0));
for (bool t295284 = false;; t295284 = true) { if (t295284) { i_120639 = box(i_120639->v); (i_120639->v = Value((num(i_120639->v) + 1.0)));
 } if (!less(i_120639->v, Value(11.0), 0)) break;
(void)({ const Value t295285 = p2_120638; ({ const Value t295286[] = {Value((0.09 + (num(i_120639->v) * 0.13))), Value(0.16), Value(function(w22603, "", 1, {Value(reinterpret_cast<uint64_t>(i_120639), 0)}, 2)), Value(0.0)}; invoke(t295285, NM(664), SITE(199898), t295286, uint32_t(4)); }); });
} }
return undefined;
}
// back 187874
Value w22609(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120646 = c.fn->held_()[0];  Value p_120647 = c[0]; Value w_120648 = c[1]; Value h4_120649 = c[2]; 
return ({ const Value t295299[] = {p_120647, w_120648, h4_120649, made(SHAPE(3093), {listed({listed({Value((equal(get(q2_120646, NM(391), SITE(199904)), TX(2750)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6546, undefined, t295299, uint32_t(4)); });
}
// function 188121
Value w22650(const Call& c) { (void)c;     Value p4_120766 = c[0]; 
return ({ const Value t295583 = p4_120766; ({ const Value t295584[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(12075), Value(0.0)}; invoke(t295583, NM(124), SITE(200035), t295584, uint32_t(3)); }); });
}
// back 188545
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_120942 = truthy(c.fn->held_()[0]);  Value p_120949 = c[0]; Value w_120950 = c[1]; Value h4_120951 = c[2]; 
(void)({ const Value t296156 = p_120949; ({ const Value t296157[] = {Value((-0.1)), Value((-0.1)), add(w_120950, Value(0.2)), add(h4_120951, Value(0.2)), TX(18034), Value(0.0)}; invoke(t296156, NM(61), SITE(200226), t296157, uint32_t(6)); }); });
{ double a2_120952 = 0.0; double n3_120953 = 0.0;
for (; less(Value(a2_120952), w_120950, 0); (n3_120953 = (n3_120953 + 1.0))) {
{
double b_120954 = (0.15 + (num(({ const Value t296159[] = {Value(n3_120953), Value(1.0)}; call(G.hash_268, undefined, t296159, uint32_t(2)); })) * 0.06));
(void)({ const Value t296160 = p_120949; ({ const Value t296161[] = {Value(a2_120952), Value(0.0), Value((b_120954 - 0.008)), h4_120951, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t296162[] = {Value(n3_120953), Value(2.0)}; call(G.hash_268, undefined, t296162, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t296163[] = {Value(n3_120953), Value(2.0)}; call(G.hash_268, undefined, t296163, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t296164[] = {Value(n3_120953), Value(2.0)}; call(G.hash_268, undefined, t296164, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t296160, NM(61), SITE(200227), t296161, uint32_t(6)); }); });
(void)(a2_120952 = (a2_120952 + b_120954));
}
} }
(void)({ const Value t296165 = p_120949; ({ const Value t296166[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_120951, TX(4319), Value(0.0)}; invoke(t296165, NM(61), SITE(200228), t296166, uint32_t(6)); }); });
for (Walk t296167(listed({Value(0.5), Value(1.5)})); t296167.next();) { Value y_120955 = t296167.now();
(void)({ const Value t296168 = p_120949; ({ const Value t296169[] = {Value((-0.1)), y_120955, add(w_120950, Value(0.2)), Value(0.08), TX(18035), Value(0.0)}; invoke(t296168, NM(61), SITE(200229), t296169, uint32_t(6)); }); });
}
if (T6_120942) {
{
(void)({ const Value t296170 = p_120949; ({ const Value t296171[] = {Value(0.25), Value(0.0), Value(1.5), h4_120951, TX(18036), G.INK21_6520}; invoke(t296170, NM(61), SITE(200230), t296171, uint32_t(6)); }); });
(void)({ const Value t296172 = p_120949; ({ const Value t296173[] = {Value(0.25), Value(0.7), Value(1.5), h4_120951, TX(18037), Value(0.0)}; invoke(t296172, NM(61), SITE(200231), t296173, uint32_t(6)); }); });
(void)({ const Value t296174 = p_120949; ({ const Value t296175[] = {Value(0.2), Value(0.0), Value(0.1), h4_120951, TX(12118)}; invoke(t296174, NM(61), SITE(200232), t296175, uint32_t(5)); }); });
(void)({ const Value t296176 = p_120949; ({ const Value t296177[] = {Value(1.72), Value(0.0), Value(0.1), h4_120951, TX(12118)}; invoke(t296176, NM(61), SITE(200233), t296177, uint32_t(5)); }); });
{ double i_120956 = 0.0;
for (; (i_120956 < 26.0); (i_120956 = (i_120956 + 1.0))) {
(void)({ const Value t296179 = p_120949; ({ const Value t296180[] = {listed({listed({Value((0.3 + (num(({ const Value t296181[] = {Value(i_120956), Value(3.0)}; call(G.hash_268, undefined, t296181, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t296182[] = {Value(i_120956), Value(3.0)}; call(G.hash_268, undefined, t296182, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t296183[] = {Value(i_120956), Value(4.0)}; call(G.hash_268, undefined, t296183, uint32_t(2)); })))))})}), TX(17122), Value(0.012)}; invoke(t296179, NM(117), SITE(200234), t296180, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t296184 = p_120949; ({ const Value t296185[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12118)}; invoke(t296184, NM(61), SITE(200235), t296185, uint32_t(5)); }); });
{ double i_120957 = 0.0;
for (; (i_120957 < 6.0); (i_120957 = (i_120957 + 1.0))) {
{
(void)({ const Value t296187 = p_120949; ({ const Value t296188[] = {Value((4.76 + (i_120957 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4645), G.INK21_6520, Value(0.01)}; invoke(t296187, NM(61), SITE(200236), t296188, uint32_t(7)); }); });
(void)({ const Value t296189 = p_120949; ({ const Value t296190[] = {Value((4.8 + (i_120957 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17131), Value(0.0)}; invoke(t296189, NM(61), SITE(200237), t296190, uint32_t(6)); }); });
}
} }
(void)({ const Value t296191[] = {p_120949, w_120950, TX(18038), Value(0.06)}; call(G.tarmac2_6541, undefined, t296191, uint32_t(4)); });
return undefined;
}
// back 189405
Value w22834(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121349 = c.fn->held_()[0];  Value p_121350 = c[0]; Value w_121351 = c[1]; Value h4_121352 = c[2]; 
(void)({ const Value t297057[] = {p_121350, w_121351, h4_121352, ({ Obj* t297058 = object(4); t297058->put(NM(533), Value(1.0)); t297058->put(NM(2514), Value(0.8)); t297058->put(NM(2515), Value(0.2)); copyInto(t297058, o_121349); Value{t297058}; })}; call(G.strip3_6612, undefined, t297057, uint32_t(4)); });
(void)({ const Value t297059[] = {p_121350, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1193), {get(o_121349, NM(456), SITE(200736))})}; call(G.rail2_6588, undefined, t297059, uint32_t(5)); });
(void)({ const Value t297060[] = {p_121350, Value(4.15), Value(0.42)}; call(G.eye4_6589, undefined, t297060, uint32_t(3)); });
(void)({ const Value t297061[] = {p_121350, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297061, uint32_t(4)); });
(void)({ const Value t297062[] = {p_121350, w_121351, Value(0.06), TX(18180), TX(18181), Value(70.0)}; call(G.grass2_6583, undefined, t297062, uint32_t(6)); });
return undefined;
}
// back 190142
Value w22964(const Call& c) { Globals& G = *now_; (void)c;   const Value e_121645 = c.fn->held_()[0];  Value p_121646 = c[0]; Value w_121647 = c[1]; Value h4_121648 = c[2]; 
(void)({ const Value t298067[] = {p_121646, w_121647, h4_121648, made(SHAPE(3170), {listed({TX(18363), TX(18364)}), listed({TX(18365), TX(18366)}), TX(18367), TX(18368), TX(18369)})}; call(G.strip3_6612, undefined, t298067, uint32_t(4)); });
(void)({ const Value t298068[] = {p_121646, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t298068, uint32_t(5)); });
for (Walk t298069(listed({Value(4.4), Value(6.6)})); t298069.next();) { Value a2_121649 = t298069.now();
(void)({ const Value t298070[] = {p_121646, a2_121649, Value(0.4), Value(2.5)}; call(G.lamppost_6593, undefined, t298070, uint32_t(4)); });
}
if (equal(e_121645, TX(3239))) {
{
(void)({ const Value t298071 = p_121646; ({ const Value t298072[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1840)}; invoke(t298071, NM(61), SITE(201161), t298072, uint32_t(5)); }); });
(void)({ const Value t298073 = p_121646; ({ const Value t298074[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(12175)}; invoke(t298073, NM(61), SITE(201162), t298074, uint32_t(5)); }); });
(void)({ const Value t298075 = p_121646; ({ const Value t298076[] = {TX(18370), Value(7.1), Value(0.89), Value(0.07), TX(17858)}; invoke(t298075, NM(174), SITE(201163), t298076, uint32_t(5)); }); });
}
}
return undefined;
}
// live 190225
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     Value p_121678 = c[0]; Value t_121679 = c[1]; Value q2_121680 = c[2]; 
if (truthy(get(q2_121680, NM(1062), SITE(201211)))) {
(void)({ const Value t298191[] = {p_121678, get(q2_121680, NM(1062), SITE(201212)), Value(5.2), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6534, undefined, t298191, uint32_t(5)); });
}
(void)({ const Value t298192 = q2_121680; ({ const Value t298193[] = {p_121678, t_121679, TX(3881), Value(2.4), made(SHAPE(635), {TX(1396)})}; invoke(t298192, NM(2190), SITE(201213), t298193, uint32_t(5)); }); });
double y_121681 = (2.1 + (0.1 * num(({ const Value t298194[] = {Value((num(t_121679) * 0.5))}; call(G.sin12_6578, undefined, t298194, uint32_t(1)); }))));
(void)({ const Value t298195 = p_121678; ({ const Value t298196[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_121681 + 0.2))})}), TX(4785), Value(0.015)}; invoke(t298195, NM(117), SITE(201214), t298196, uint32_t(3)); }); });
(void)({ const Value t298197 = p_121678; ({ const Value t298198[] = {Value(4.78), Value(y_121681), Value(0.24), Value(0.2), TX(4381)}; invoke(t298197, NM(61), SITE(201215), t298198, uint32_t(5)); }); });
return undefined;
}
// live 190476
Value w23020(const Call& c) { Globals& G = *now_; (void)c;     Value p_121822 = c[0]; Value t_121823 = c[1]; Value q3_121824 = c[2]; 
Value gone2_121825 = (equal(get(q3_121824, NM(1128), SITE(201357)), TX(2680)) ? ({ const Value t298483[] = {({ const Value t298484[] = {q3_121824, t_121823}; call(G.now3_6625, undefined, t298484, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st5_6477, undefined, t298483, uint32_t(3)); }) : Value(0.0));
(void)({ double t298488 = (0.98 + (0.3 * num(gone2_121825))); Value t298489 = ({ const Value t298485[] = {q3_121824, Value(1.35)}; call(G.pit2_6623, undefined, t298485, uint32_t(2)); }); f6771(p_121822, TX(2651), t298488, t298489, 1.35, made(SHAPE(3178), {t_121823, (truthy(gone2_121825) ? TX(4997) : TX(1396)), Value((less(gone2_121825, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_121825) ? TX(3002) : TX(2)), Value((truthy(gone2_121825) ? 0.0 : (-0.6))), ({ const Value t298486 = q3_121824; ({ const Value t298487[] = {TX(2651), t_121823}; invoke(t298486, NM(2503), SITE(201358), t298487, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t298490[] = {p_121822, Value(1.7), get(q3_121824, NM(542), SITE(201359))}; call(G.link_6632, undefined, t298490, uint32_t(3)); });
(void)({ const Value t298491 = p_121822; ({ const Value t298492[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_121824, NM(542), SITE(201360))})}), TX(4470), Value(0.045)}; invoke(t298491, NM(570), SITE(201361), t298492, uint32_t(3)); }); });
(void)({ double t298493 = (num(get(q3_121824, NM(542), SITE(201362))) * 0.46); f6779(p_121822, TX(4984), Value(0.235), Value(t298493), Value(0.12), 1.1, get(G.CUFF_6628, NM(2296), SITE(201363))); });
return undefined;
}
// function 190620
Value w23047(const Call& c) { (void)c;     Value p2_121919 = c[0]; Value h4_121920 = c[1]; 
return ({ const Value t298754 = p2_121919; ({ const Value t298755[] = {add(element(h4_121920, 0.0), Value(0.11)), Value((num(element(h4_121920, 1.0)) - 0.02)), Value(function(w23048, "", 1, {}, 2)), Value((-0.25))}; invoke(t298754, NM(664), SITE(201477), t298755, uint32_t(4)); }); });
}
// bertdusk 191147
Value w23160(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122266 = c[0]; 
return ({ const Value t299572[] = {Value(1.8), Value(0.0), Value(function(w23161, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(150.0), Value(132.0), Value(150.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.6)})}), listed({listed({Value(1.0), TX(4897), Value((-16.0)), Value(0.6), Value(0.8)})}), Value(function(w23163, "live", 3, {}, 2)), Value(function(w23165, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299572, uint32_t(4)); });
}
// shownCup 191985
Value w23302(const Call& c) { (void)c;     Value p_122740 = c[0]; Value land2_122741 = c[1]; Value a2_122742 = c[2]; Value y_122743 = c[3]; Value t300919 = c[4]; if (t300919.undef()) t300919 = Value(1.0); Value s2_122744 = t300919; 
return ({ const Value t300920 = p_122740; ({ const Value t300921[] = {a2_122742, y_122743, Value(function(w23303, "", 1, {land2_122741}, 2)), Value(0.0), s2_122744}; invoke(t300920, NM(664), SITE(203009), t300921, uint32_t(5)); }); });
}
// function 192745
Value w23450(const Call& c) { (void)c;   const Value f3_123087 = c.fn->held_()[0];  Value k_123090 = c[0]; 
return Value((equal(element(get(get(f3_123087, NM(550), SITE(203781)), NM(302), SITE(203782)), k_123090), Value(true)) || less(element(get(get(f3_123087, NM(550), SITE(203783)), NM(302), SITE(203784)), k_123090), Value(0.08), 1)));
}
// function 193046
Value w23527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123258 = c[0]; 
return ({ const Value t302620 = self; ({ const Value t302621[] = {c2_123258}; invoke(t302620, NM(1494), SITE(204503), t302621, uint32_t(1)); }); });
}
// fitted 193746
Value w23684(const Call& c) { Globals& G = *now_; (void)c;     Value p_123549 = c[0]; Value cls_123550 = c[1]; 
bool bad_123551 = equal(cls_123550, TX(3030));
Value k_123552 = ({ Value t303563 = add(get(G.SAY_39, NM(4), SITE(205444)), cls_123550); add(t303563, get(p_123549, NM(109), SITE(205445))); });
if (equal(get(p_123549, NM(152), SITE(205446)), k_123552)) {
return undefined;
}
(void)({ const Value t303564 = k_123552; set(p_123549, NM(152), t303564, SITE(205447)); t303564; });
double z_123553 = (bad_123551 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(205448)))) {
{
(void)({ Value t303566 = G.ruler2_6799; ({ const Value t303565 = add((bad_123551 ? TX(19167) : TX(13625)), TX(19168)); set(t303566, NM(26), t303565, SITE(205449)); t303565; }); });
(void)(z_123553 = Jmax((bad_123551 ? 14.0 : 12.5), ({ double t303570 = z_123553; Jmin(t303570, (std::floor(({ double t303569 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(205450))) - (bad_123551 ? 28.0 : 4.0))); (t303569 / Jmax(1.0, num(get(({ const Value t303567 = G.ruler2_6799; ({ const Value t303568[] = {get(p_123549, NM(109), SITE(205451))}; invoke(t303567, NM(28), SITE(205452), t303568, uint32_t(1)); }); }), NM(29), SITE(205453))))); })) / 2.0)); })));
}
}
(void)({ const Value t303571 = get(p_123549, NM(22), SITE(205454)); ({ const Value t303572[] = {TX(19169), add(Value(z_123553), TX(8))}; invoke(t303571, NM(23), SITE(205455), t303572, uint32_t(2)); }); });
return undefined;
}
// f2 193791
Value w23687(const Call& c) { (void)c;     Value v_123558 = c[0]; Value t303591 = c[1]; if (t303591.undef()) t303591 = Value(3.0); Value d_123559 = t303591; 
return (looseEqual(v_123558, null) ? TX(2) : ({ const Value t303592 = v_123558; ({ const Value t303593[] = {d_123559}; invoke(t303592, NM(437), SITE(205470), t303593, uint32_t(1)); }); }));
}
// function 194090
Value w23701(const Call& c) { Globals& G = *now_; (void)c;     Value e_123585 = c[0]; 
Value x_123586 = get(get(get(e_123585, NM(3870), SITE(205684)), NM(105), SITE(205685)), NM(7), SITE(205686));
if (truthy(({ Value t303853; t303853 = ({ const Value t303854 = x_123586; if (t303854.none()) goto L303852; ({ const Value t303855[] = {TX(19231)}; invoke(t303854, NM(201), SITE(205687), t303855, uint32_t(1)); }); }); L303852: t303853; }))) {
return ({ const Value t303856[] = {x_123586}; call(G.afterHeat_7112, undefined, t303856, uint32_t(1)); });
}
if (equal(x_123586, TX(5050))) {
{
(void)f6870(TX(637), undefined);
(void)({ const Value t303857 = G.garage2_7086; invoke(t303857, NM(4488), SITE(205688), nullptr, uint32_t(0)); });
}
}
if (equal(x_123586, TX(14245))) {
{
(void)f6823();
(void)f6843();
}
}
if (equal(x_123586, TX(5041))) {
(void)f6843();
}
if (equal(x_123586, TX(19232))) {
{
(void)({ const Value t303858 = G.evening2_6999; invoke(t303858, NM(101), SITE(205689), nullptr, uint32_t(0)); });
return f6843();
}
}
if (equal(x_123586, TX(5100))) {
(void)f6870(TX(5100), undefined);
}
if (equal(x_123586, TX(3301))) {
(void)f6870(TX(5100), Value(true));
}
if (equal(x_123586, TX(2612))) {
(void)({ const bool t303860 = true; set(({ const Value t303859[] = {TX(5065)}; call(G.__6736, undefined, t303859, uint32_t(1)); }), NM(1158), Value(t303860), SITE(205690)); t303860; });
}
return undefined;
}
// function 194584
Value w23756(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304233[] = {Value(false)}; call(G.horn2_6889, undefined, t304233, uint32_t(1)); });
}
// gearAuto 194817
Value w23800(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t304462 = !less(get(get(G.host4_6744, NM(219), SITE(206280)), NM(38), SITE(206281)), Value(0.0), 1); !t304462 ? Value(t304462) : get(G.S43_6763, NM(1904), SITE(206282)); }))) {
return call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t304463 = true; set(G.S43_6763, NM(1877), Value(t304463), SITE(206283)); t304463; });
(void)({ const Value t304464 = G.host4_6744; ({ const Value t304465[] = {TX(5200), made(SHAPE(119), {Value((less(get(get(G.host4_6744, NM(219), SITE(206284)), NM(38), SITE(206285)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t304464, NM(2528), SITE(206286), t304465, uint32_t(2)); }); });
return undefined;
}
// function 194910
Value w23830(const Call& c) { (void)c;   const Value e_123715 = c.fn->held_()[0];   
return ({ const Value t304574 = get(e_123715, NM(18), SITE(206373)); ({ const Value t304575[] = {TX(767)}; invoke(t304574, NM(2582), SITE(206374), t304575, uint32_t(1)); }); });
}
// function 195368
Value w23912(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123849 = c.fn->held_()[0]; const Value m3_123848 = c.fn->held_()[1];  const Value t305045 = listOf(c[0]); Value g_123851 = element(t305045, 0.0); Value ks_123852 = element(t305045, 1.0); 
Value q2_123853 = ({ const Value t305050 = ({ const Value t305048 = ({ const Value t305046 = ks_123852; ({ const Value t305047[] = {Value(function(w23913, "", 1, {}, 2))}; invoke(t305046, NM(70), SITE(206808), t305047, uint32_t(1)); }); }); ({ const Value t305049[] = {Value(function(w23914, "", 1, {fr_123849, m3_123848}, 2))}; invoke(t305048, NM(16), SITE(206809), t305049, uint32_t(1)); }); }); ({ const Value t305051[] = {TX(2)}; invoke(t305050, NM(17), SITE(206810), t305051, uint32_t(1)); }); });
return ({ const Value t305052[] = {(equal(g_123851, TX(19409)) ? TX(2831) : g_123851), q2_123853}; call(G.group7_7013, undefined, t305052, uint32_t(2)); });
}
// R6 195383
Value f23918(Value k_123865) { Globals& G = *now_; 
return ({ const Value t305105 = G.RULES_4792; ({ const Value t305106[] = {Value(function(w23919, "", 1, {k_123865}, 2))}; invoke(t305105, NM(208), SITE(206870), t305106, uint32_t(1)); }); });
}
// put6 195496
Value w23969(const Call& c) { Globals& G = *now_; (void)c;     Value o_123940 = c[0]; 
for (Walk t305423(({ const Value t305425 = global(NM(50), SITE(207124)); ({ const Value t305426[] = {o_123940}; invoke(t305425, NM(71), SITE(207125), t305426, uint32_t(1)); }); })); t305423.next();) { const Value t305424 = listOf(t305423.now()); Value k_123941 = element(t305424, 0.0); Value v_123942 = element(t305424, 1.0);
{
(void)({ const Value t305427 = v_123942; put(G.S43_6763, k_123941, t305427); t305427; });
(void)({ const Value t305428 = G.store4_5146; ({ const Value t305429[] = {k_123941, v_123942}; invoke(t305428, NM(76), SITE(207126), t305429, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195637
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value e_123972 = c[0]; 
Value k_123973 = get(get(get(e_123972, NM(3870), SITE(207307)), NM(105), SITE(207308)), NM(103), SITE(207309));
if (!truthy(k_123973)) {
return undefined;
}
Value v_123974 = ({ const Value t305634[] = {get(e_123972, NM(3870), SITE(207310))}; call(G.worth2_7072, undefined, t305634, uint32_t(1)); });
if (truthy(({ const Value t305635 = k_123973; ({ const Value t305636[] = {TX(19698)}; invoke(t305635, NM(201), SITE(207311), t305636, uint32_t(1)); }); }))) {
{
if (equal(k_123973, TX(19452))) {
(void)({ const Value t305637 = null; set(G.tour_7080, NM(1222), t305637, SITE(207312)); t305637; });
(void)({ Value t305640 = G.tour_7080; ({ const Value t305639 = add(Value((std::floor((num(({ const Value t305638 = get(G.tour_7080, NM(488), SITE(207313)); truthy(t305638) ? t305638 : Value(0.0); })) / 24.0)) * 24.0)), v_123974); set(t305640, NM(488), t305639, SITE(207314)); t305639; }); });
} else {
(void)({ const Value t305641 = G.tour_7080; ({ const Value t305642[] = {({ const Value t305643 = k_123973; ({ const Value t305644[] = {Value(4.0)}; invoke(t305643, NM(74), SITE(207315), t305644, uint32_t(1)); }); }), v_123974}; invoke(t305641, NM(716), SITE(207316), t305642, uint32_t(2)); }); });
}
return call(G.labels_7073, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_123973, TX(5326))) {
{
(void)({ const Value t305645 = v_123974; set(G.S43_6763, NM(2540), t305645, SITE(207317)); t305645; });
(void)({ const Value t305646 = G.store4_5146; ({ const Value t305647[] = {TX(5326), v_123974}; invoke(t305646, NM(76), SITE(207318), t305647, uint32_t(2)); }); });
}
} else {
if (equal(k_123973, TX(54))) {
{
(void)({ const Value t305648 = G.store4_5146; ({ const Value t305649[] = {add(TX(14247), get(G.S43_6763, NM(495), SITE(207319))), ({ Obj* t305650 = object(2); copyInto(t305650, ({ const Value t305651 = G.store4_5146; ({ const Value t305652[] = {add(TX(14247), get(G.S43_6763, NM(495), SITE(207320))), Value(object())}; invoke(t305651, NM(75), SITE(207321), t305652, uint32_t(2)); }); })); t305650->put(NM(710), Value(Jmax(0.1, num(v_123974)))); Value{t305650}; })}; invoke(t305648, NM(76), SITE(207322), t305649, uint32_t(2)); }); });
(void)({ const double t305653 = Jmax(0.1, num(v_123974)); set(get(get(G.S43_6763, NM(1137), SITE(207323)), NM(2346), SITE(207324)), NM(710), Value(t305653), SITE(207325)); t305653; });
(void)({ const Value t305654 = G.host4_6744; ({ const Value t305655[] = {TX(3009), made(SHAPE(1209), {Value(13.0), Value(Jmax(0.1, num(v_123974)))})}; invoke(t305654, NM(2528), SITE(207326), t305655, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t305656 = v_123974; put(get(G.S43_6763, NM(829), SITE(207327)), k_123973, t305656); t305656; });
(void)({ const Value t305657 = G.store4_5146; ({ const Value t305658[] = {TX(2557), get(G.S43_6763, NM(829), SITE(207328))}; invoke(t305657, NM(76), SITE(207329), t305658, uint32_t(2)); }); });
}
}
}
if (!equal(k_123973, TX(54))) {
(void)f6824();
}
(void)call(G.labels_7073, undefined, nullptr, uint32_t(0));
return undefined;
}
// changed 196157
Value w24054(const Call& c) { (void)c;      
(void)f6816(Value(false));
return undefined;
}
// function 196634
Value w24154(const Call& c) { (void)c;   const Value d_124137 = c.fn->held_()[0];  Value e_124141 = c[0]; 
return ({ const Value t306488 = ({ const Value t306481 = d_124137; !truthy(t306481) ? t306481 : lengthOf(({ const Value t306479 = global(NM(50), SITE(207987)); ({ const Value t306480[] = {d_124137}; invoke(t306479, NM(112), SITE(207988), t306480, uint32_t(1)); }); }), SITE(207989)); }); !truthy(t306488) ? t306488 : Value(({ Value t306487 = ({ const Value t306482 = global(NM(2604), SITE(207990)); ({ const Value t306483[] = {({ Obj* t306484 = object(1); copyInto(t306484, get(e_124141, NM(105), SITE(207991))); Value{t306484}; })}; invoke(t306482, NM(2605), SITE(207992), t306483, uint32_t(1)); }); }); equal(t306487, ({ const Value t306485 = global(NM(2604), SITE(207993)); ({ const Value t306486[] = {d_124137}; invoke(t306485, NM(2605), SITE(207994), t306486, uint32_t(1)); }); })); })); });
}
// function 196682
Value w24173(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6857, undefined, nullptr, uint32_t(0));
}
// scroll 196753
Value w24206(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124162 = c[0]; 
Value p_124163 = ({ const Value t306632[] = {({ const Value t306633 = call(G.here2_7135, undefined, nullptr, uint32_t(0)); truthy(t306633) ? t306633 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7127, undefined, t306632, uint32_t(1)); });
(void)({ Value t306635; t306635 = ({ const Value t306636 = p_124163; if (t306636.none()) goto L306634; ({ const Value t306637[] = {Value(0.0), px3_124162}; invoke(t306636, NM(4475), SITE(208071), t306637, uint32_t(2)); }); }); L306634: t306635; });
return undefined;
}
// nameOf 197823
Value w24250(const Call& c) { Globals& G = *now_; (void)c;     Value i_124246 = c[0]; 
return ({ const Value t306931[] = {element(G.cars5_6741, i_124246)}; call(G.called_5153, undefined, t306931, uint32_t(1)); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)f254, "carart.js:1380 edge7"},
{(const void*)w432, "shadows.js:18 function"},
{(const void*)w565, "germanydom.js:16 function"},
{(const void*)f684, "road.js:89 high4"}, {(const void*)w684, "road.js:89 high4"},
{(const void*)w703, "road.js:136 name"},
{(const void*)w735, "road.js:169 function"},
{(const void*)w804, "road.js:203 function"},
{(const void*)f816, "road.js:220 ahead3"}, {(const void*)w816, "road.js:220 ahead3"},
{(const void*)f833, "groves.js:32 woodEdge"},
{(const void*)w1007, "figure.js:211 skis"},
{(const void*)w1118, "wildkin.js:18 draw"},
{(const void*)f1133, "wildkin.js:96 s2"},
{(const void*)w1162, "roadyard.js:28 function"},
{(const void*)w1257, "roadstop.js:57 function"},
{(const void*)g1496, "stationlocal.js:154 moonhop"}, {(const void*)w1496, "stationlocal.js:154 moonhop"},
{(const void*)w1588, "stationwild.js:39 function"},
{(const void*)g1608, "stationwild.js:51 function"}, {(const void*)w1608, "stationwild.js:51 function"},
{(const void*)g1734, "stationrest.js:71 function"}, {(const void*)w1734, "stationrest.js:71 function"},
{(const void*)w1935, "africabeasts.js:102 function"},
{(const void*)f2061, "crops.js:25 leafOf"},
{(const void*)f2149, "roadpaint.js:59 light5"},
{(const void*)f2215, "roadpaint.js:110 lit8"},
{(const void*)f2342, "roadview.js:471 shimmer"},
{(const void*)w2410, "roadview.js:577 function"},
{(const void*)f2419, "roadview.js:589 lit8"}, {(const void*)w2419, "roadview.js:589 lit8"},
{(const void*)f2490, "roadview.js:747 high4"},
{(const void*)f2502, "roadview.js:759 bed3"},
{(const void*)f2554, "roadview.js:875 paved3"},
{(const void*)f2562, "roadview.js:891 H7"},
{(const void*)w2658, "roadview.js:362 function"},
{(const void*)f2707, "roadview.js:947 alone"},
{(const void*)w2718, "roadview.js:955 function"},
{(const void*)f2740, "alpsland.js:51 long4"},
{(const void*)w2747, "alpsland.js:78 function"},
{(const void*)f2764, "nevadaview.js:81 tint4"},
{(const void*)w2773, "nevadaview.js:99 function"},
{(const void*)w2783, "nevadaview.js:118 function"},
{(const void*)w2802, "nevadaview.js:138 function"},
{(const void*)w2899, "nevadaland.js:169 function"},
{(const void*)w3009, "africaview.js:97 function"},
{(const void*)f3021, "africaview.js:126 T6"},
{(const void*)f3058, "africamarket.js:63 hall5"},
{(const void*)w3126, "asiaview.js:190 function"},
{(const void*)w3309, "floridaview.js:333 function"},
{(const void*)f3342, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3342, "floridaplaces.js:102 spanishhouse"},
{(const void*)w3472, "mooncity.js:108 function"},
{(const void*)f3585, "mooncity.js:231 edge6"},
{(const void*)w3601, "mooncity.js:247 css"},
{(const void*)w3673, "moonlockview.js:121 function"},
{(const void*)f3685, "moonrest.js:19 frame5"},
{(const void*)f3690, "moonrest.js:37 curio"}, {(const void*)w3690, "moonrest.js:37 curio"},
{(const void*)f3737, "dreamview.js:174 own9"},
{(const void*)f3751, "japankit.js:128 at19"},
{(const void*)f3801, "japantokyo.js:56 skyline4"},
{(const void*)f3926, "japantowns.js:28 machiya"},
{(const void*)f3953, "japansights.js:46 stationfront"}, {(const void*)w3953, "japansights.js:46 stationfront"},
{(const void*)w4033, "coarse.js:25 function"},
{(const void*)f4053, "coarse.js:63 crops"},
{(const void*)f4060, "coarse.js:88 farms"},
{(const void*)f4276, "sown.js:39 q2"},
{(const void*)f4540, "stakes.js:21 P15"},
{(const void*)w4608, "form3.js:102 function"},
{(const void*)w4727, "houses.js:16 function"},
{(const void*)f4777, "lineup.js:13 lamp8"},
{(const void*)f5094, "solid.js:44 up6"},
{(const void*)w5129, "solid.js:69 function"},
{(const void*)f5232, "solid.js:145 V32"}, {(const void*)w5232, "solid.js:145 V32"},
{(const void*)f5250, "solid.js:154 up6"},
{(const void*)w5272, "out.js:82 function"},
{(const void*)w5345, "fork.js:16 function"},
{(const void*)f5451, "evening.js:10 verdict"},
{(const void*)w5471, "board.js:20 function"},
{(const void*)w5493, "board.js:69 function"},
{(const void*)w5614, "builder.js:21 function"},
{(const void*)w5683, "story.js:573 function"},
{(const void*)w5883, "career.js:722 function"},
{(const void*)w5893, "career.js:733 function"},
{(const void*)w6022, "shopyard.js:19 function"},
{(const void*)f6095, "shopmarta.js:16 hang3"},
{(const void*)w6120, "shopunder.js:28 function"},
{(const void*)f6129, "shopunder.js:35 pipe3"},
{(const void*)w6150, "shopollie.js:55 function"},
{(const void*)f6232, "shopdrive.js:34 hang3"},
{(const void*)w6364, "shopshed.js:130 function"},
{(const void*)w6370, "shopshed.js:136 view"},
{(const void*)w6379, "shopshed.js:143 at"},
{(const void*)f6575, "shopacts.js:52 small10"},
{(const void*)f6590, "shopacts.js:71 drop2"},
{(const void*)w6745, "shopbig.js:54 function"},
{(const void*)w6788, "storyart.js:153 live"},
{(const void*)w6793, "storyart.js:155 live"},
{(const void*)w6799, "careerfield.js:12 function"},
{(const void*)f6878, "main.js:550 callCareer"}, {(const void*)w6878, "main.js:550 callCareer"},
{(const void*)w6898, "main.js:658 function"},
{(const void*)f6905, "main.js:772 ring6"},
{(const void*)w7032, "draw.js:197 litres"},
{(const void*)f7044, "draw.js:220 need3"},
{(const void*)w7196, "dials2.js:100 live"},
{(const void*)f7396, "dials.js:95 rnd5"},
{(const void*)w7459, "dials.js:193 function"},
{(const void*)w7483, "dials.js:276 X"},
{(const void*)w7484, "dials.js:276 top"},
{(const void*)w7570, "dials.js:419 function"},
{(const void*)w7840, "beat.js:6 now"},
{(const void*)w7860, "ready.js:26 rgb2"},
{(const void*)w7889, "roadshape.js:21 nearOf"},
{(const void*)w7911, "motion.js:42 event"},
{(const void*)w7998, "loads.js:24 function"},
{(const void*)w8093, "traffic.js:60 slats"},
{(const void*)w8191, "traffic.js:263 function"},
{(const void*)w8227, "traffic.js:312 back"},
{(const void*)w8244, "traffic.js:353 back"},
{(const void*)w8315, "traffic.js:474 lid"},
{(const void*)w8371, "traffic.js:578 nose"},
{(const void*)w8455, "eight.js:13 function"},
{(const void*)w8589, "dusk.js:19 function"},
{(const void*)w8604, "dusk.js:32 function"},
{(const void*)w8669, "carart.js:1494 function"},
{(const void*)w9018, "cars3.js:143 bonnet"},
{(const void*)w9167, "hoods.js:68 draw"},
{(const void*)w9256, "room.js:65 S44"},
{(const void*)w9371, "peoples.js:20 dots"},
{(const void*)w9618, "germanyview.js:88 function"},
{(const void*)w9628, "germanyview.js:93 function"},
{(const void*)w9657, "germanchurches.js:38 draw"},
{(const void*)w9687, "germanydom.js:42 function"},
{(const void*)w9753, "pumproofs.js:39 function"},
{(const void*)w9765, "pumproofs.js:40 function"},
{(const void*)f9851, "alpsview.js:41 q2"},
{(const void*)w9878, "alpsview.js:77 chairlift"},
{(const void*)w9921, "alpsview.js:144 sledge"},
{(const void*)w10060, "germanyland.js:33 hops"},
{(const void*)w10309, "roadfine.js:74 function"},
{(const void*)w10372, "roadhorn.js:66 function"},
{(const void*)w10376, "roadhorn.js:68 function"},
{(const void*)w10385, "roadkit.js:36 postKind"},
{(const void*)w10457, "roadclose.js:50 function"},
{(const void*)w10467, "roadclose.js:79 horn"},
{(const void*)w10484, "roadsolid.js:28 tailOf"},
{(const void*)w10493, "roadsolid.js:55 room"},
{(const void*)w10581, "roadhand.js:115 soon"},
{(const void*)w10613, "roadpast.js:9 heavy"},
{(const void*)w10690, "traffic.js:105 function"},
{(const void*)w10784, "roadage.js:81 function"},
{(const void*)w10892, "figure.js:39 sit"},
{(const void*)w10916, "figure.js:64 flute"},
{(const void*)w11025, "wildkin.js:89 at6"},
{(const void*)w11053, "nature.js:6 knee"},
{(const void*)w11082, "roadside.js:67 kerb"},
{(const void*)w11131, "roadyard.js:81 function"},
{(const void*)g11168, "stationroom.js:37 sit"}, {(const void*)w11168, "stationroom.js:37 sit"},
{(const void*)w11256, "roadstop.js:127 function"},
{(const void*)w11269, "roadstop.js:136 function"},
{(const void*)w11431, "stationplays.js:112 function"},
{(const void*)g11435, "stationplays.js:114 function"}, {(const void*)w11435, "stationplays.js:114 function"},
{(const void*)w11455, "stationplays.js:127 function"},
{(const void*)w11519, "stationlife.js:106 inCar"},
{(const void*)w11580, "stationlife.js:177 function"},
{(const void*)w11620, "stationlife.js:219 function"},
{(const void*)w11676, "stationlife.js:263 bin"},
{(const void*)w11680, "stationlife.js:263 glass"},
{(const void*)w11768, "shopwrecks.js:1 hung"},
{(const void*)w11797, "shopthings.js:1 clutch"},
{(const void*)w11854, "cloudpaint.js:73 within3"},
{(const void*)w11861, "cloudpaint.js:103 cu"},
{(const void*)w11873, "cloudpaint.js:150 kh"},
{(const void*)w12026, "wild.js:47 P15"},
{(const void*)w12038, "wild.js:69 parasol"},
{(const void*)w12108, "weatherview.js:62 dress"},
{(const void*)w12179, "shopthings.js:33 function"},
{(const void*)w12183, "shopthings.js:37 car"},
{(const void*)w12215, "shopthings.js:102 spanner"},
{(const void*)w12216, "shopthings.js:103 pegboard"},
{(const void*)w12272, "shopwrecks.js:8 function"},
{(const void*)w12377, "roaddust.js:79 fine"},
{(const void*)w12461, "roadview.js:77 brink"},
{(const void*)w12483, "roadview.js:135 fir"},
{(const void*)w12526, "alpssights.js:6 across"},
{(const void*)w12567, "alpssights.js:69 newhut"},
{(const void*)w12659, "alpsland.js:22 near23"},
{(const void*)w12707, "alpsregions.js:7 function"},
{(const void*)w12839, "nevadaview.js:33 paloverde"},
{(const void*)f12972, "nevadaview.js:346 mat5"},
{(const void*)w12991, "nevadaland.js:8 function"},
{(const void*)w13067, "nevadaregions.js:12 species"},
{(const void*)w13105, "lap.js:11 broad"},
{(const void*)w13136, "nevadasights.js:31 ironflower"},
{(const void*)w13170, "nevadasights.js:68 castlepark"},
{(const void*)w13174, "nevadasights.js:75 school"},
{(const void*)f13226, "nevadasights.js:133 wob"},
{(const void*)w13242, "nevadasights.js:153 function"},
{(const void*)f13244, "nevadasights.js:155 bale"},
{(const void*)w13283, "nevadalittles.js:27 walkers"},
{(const void*)w13306, "nevadalittles.js:63 function"},
{(const void*)w13341, "nevadalittles.js:109 oldwreck"},
{(const void*)w13389, "nevadalittles.js:162 function"},
{(const void*)w13426, "nevadacity.js:19 blackpyramid"},
{(const void*)w13455, "nevadacity.js:88 rimpoint"},
{(const void*)w13562, "africahouses.js:10 floor5"},
{(const void*)w13740, "africaview.js:62 tea"},
{(const void*)w13777, "africaview.js:163 function"},
{(const void*)w13879, "asiaview.js:9 function"},
{(const void*)w14006, "asiaview.js:328 karaoke"},
{(const void*)w14132, "asiaplaces.js:185 function"},
{(const void*)w14153, "asiaplaces.js:206 kampung"},
{(const void*)w14289, "africaplaces.js:200 faded"},
{(const void*)w14310, "africaplaces.js:229 cococlimb"},
{(const void*)w14377, "africa.js:155 species"},
{(const void*)w14379, "africa.js:166 species"},
{(const void*)w14606, "floridaview.js:199 ranch"},
{(const void*)w14611, "floridaview.js:208 speedway"},
{(const void*)w14631, "floridaview.js:232 surfers"},
{(const void*)w14688, "floridaview.js:292 function"},
{(const void*)f14834, "floridaplaces.js:238 ring7"},
{(const void*)w14885, "floridaplaces.js:300 B6"},
{(const void*)f14889, "floridacity.js:7 park4"},
{(const void*)w14989, "moonlock.js:13 lock"},
{(const void*)w14990, "moonlock.js:19 spot2"},
{(const void*)w15018, "moonplace.js:31 airAt"},
{(const void*)w15155, "moontown.js:101 crates"},
{(const void*)w15173, "moontown.js:135 pickItem"},
{(const void*)w15275, "moonlockview.js:25 door"},
{(const void*)w15289, "moonlockview.js:73 quadOf"},
{(const void*)w15297, "moonlockview.js:118 mixc"},
{(const void*)w15311, "moonsights.js:8 farcity"},
{(const void*)w15344, "moonstation.js:23 function"},
{(const void*)w15345, "moonstation.js:34 rock"},
{(const void*)w15429, "dreamview.js:147 footprints"},
{(const void*)w15433, "dreamview.js:157 samples"},
{(const void*)w15441, "dreamview.js:188 function"},
{(const void*)w15540, "japankit.js:116 grow2"},
{(const void*)w15563, "japantokyo.js:22 side5"},
{(const void*)w15620, "japansights.js:7 lot2"},
{(const void*)w15656, "japanplaces.js:37 factoryhall"},
{(const void*)w15685, "japanplaces.js:64 squidboats"},
{(const void*)w15693, "japanplaces.js:74 goldhall"},
{(const void*)w15698, "japanplaces.js:76 function"},
{(const void*)w15733, "japanlittles.js:19 at11"},
{(const void*)w15747, "japanlittles.js:40 neon"},
{(const void*)w15789, "japanlittles.js:86 taxirank"},
{(const void*)w15806, "japanlittles.js:102 dango"},
{(const void*)w15855, "japanlittles.js:152 trafficlight"},
{(const void*)w15884, "japanview.js:38 behind"},
{(const void*)w15929, "japan.js:91 function"},
{(const void*)w16017, "stamps.js:59 function"},
{(const void*)w16027, "stamps.js:79 function"},
{(const void*)w16115, "roofs.js:65 function"},
{(const void*)f16175, "rails.js:28 sh4"},
{(const void*)f16199, "rails.js:76 side8"},
{(const void*)w16239, "sites.js:37 lamp"},
{(const void*)w16266, "sites.js:71 function"},
{(const void*)f16551, "moon.js:101 E2"},
{(const void*)f16568, "moon.js:115 ro"}, {(const void*)w16568, "moon.js:115 ro"},
{(const void*)w16593, "moon.js:133 function"},
{(const void*)w16683, "moon.js:172 work"},
{(const void*)w16690, "moon.js:182 km"},
{(const void*)w16698, "moon.js:194 function"},
{(const void*)w16804, "meet.js:1 lights"},
{(const void*)w16914, "scene.js:54 left_"},
{(const void*)w17003, "scene.js:196 function"},
{(const void*)w17041, "scene.js:224 function"},
{(const void*)w17105, "scene.js:287 signal"},
{(const void*)w17116, "scene.js:294 function"},
{(const void*)w17161, "scene.js:349 sg"},
{(const void*)w17196, "scene.js:387 function"},
{(const void*)w17409, "maker.js:10 empty"},
{(const void*)w17429, "mirror.js:7 warm13"},
{(const void*)w17453, "rules.js:40 changed"},
{(const void*)w17484, "herd.js:34 throws"},
{(const void*)w17546, "folk.js:27 draw"},
{(const void*)w17555, "yard.js:29 lift"},
{(const void*)w17681, "view.js:25 spot"},
{(const void*)w17692, "view.js:54 function"},
{(const void*)w17722, "view.js:80 function"},
{(const void*)w17772, "view.js:185 shine_"},
{(const void*)w17879, "heat.js:3 ease9"},
{(const void*)w18041, "scene.js:605 function"},
{(const void*)w18147, "ride.js:64 right"},
{(const void*)f18195, "strip.js:95 side8"},
{(const void*)w18216, "order.js:4 function"},
{(const void*)w18219, "order.js:5 function"},
{(const void*)w18392, "pace.js:29 torque"},
{(const void*)w18492, "evening.js:99 function"},
{(const void*)w18537, "crowd.js:173 smoke"},
{(const void*)w18560, "crowd.js:232 function"},
{(const void*)w18728, "surroundlife.js:131 function"},
{(const void*)w18736, "surroundlife.js:140 function"},
{(const void*)w18755, "surroundlife.js:160 function"},
{(const void*)w18876, "surround.js:76 function"},
{(const void*)w18941, "surround.js:145 function"},
{(const void*)w18966, "surround.js:164 function"},
{(const void*)w18997, "surround.js:198 step"},
{(const void*)w19102, "station.js:126 function"},
{(const void*)w19241, "announcer.js:69 news2"},
{(const void*)w19261, "announcer.js:82 function"},
{(const void*)w19318, "stage.js:25 event"},
{(const void*)w19329, "stage.js:60 function"},
{(const void*)w19358, "stage.js:120 function"},
{(const void*)w19369, "stage.js:146 function"},
{(const void*)w19373, "stage.js:156 function"},
{(const void*)f19490, "venue.js:164 X"},
{(const void*)w19533, "board.js:65 bar2"},
{(const void*)f19608, "cast.js:10 one11"},
{(const void*)w19806, "tour.js:292 function"},
{(const void*)w19809, "tour.js:293 function"},
{(const void*)w19846, "hello.js:6 clamp36"},
{(const void*)f19900, "hello.js:82 rail4"},
{(const void*)w20260, "story.js:402 then"},
{(const void*)w20460, "career.js:314 function"},
{(const void*)w20565, "career.js:498 text"},
{(const void*)w20578, "career.js:502 title"},
{(const void*)w20632, "career.js:563 finance"},
{(const void*)w20849, "career.js:1016 garage"},
{(const void*)w20910, "career.js:1055 table"},
{(const void*)w20941, "career.js:1075 after"},
{(const void*)w20971, "careerrun.js:49 lands"},
{(const void*)w21001, "careerrun.js:110 title"},
{(const void*)w21014, "careerrun.js:131 quiet"},
{(const void*)w21028, "shoprudy.js:6 rng2"},
{(const void*)w21064, "shoprudy.js:72 function"},
{(const void*)w21065, "shoprudy.js:73 function"},
{(const void*)w21120, "shopmarta.js:42 function"},
{(const void*)w21140, "shopway.js:23 go"},
{(const void*)w21204, "shopollie.js:33 star2"},
{(const void*)w21257, "shopollie.js:108 function"},
{(const void*)w21393, "shopdrive.js:7 function"},
{(const void*)w21551, "shophome.js:140 function"},
{(const void*)w21635, "shopshed.js:101 function"},
{(const void*)w21737, "shoplife.js:16 function"},
{(const void*)w21778, "shoplife.js:29 at"},
{(const void*)w21788, "shoplife.js:32 at"},
{(const void*)w21807, "shoplife.js:38 function"},
{(const void*)w21850, "shoplife.js:55 function"},
{(const void*)w21901, "shopsound.js:21 ctx"},
{(const void*)w21909, "shopsound.js:30 function"},
{(const void*)g21915, "shopsound.js:32 some2"}, {(const void*)w21915, "shopsound.js:32 some2"},
{(const void*)w21937, "shopsound.js:67 silence"},
{(const void*)w21941, "shop.js:14 readable"},
{(const void*)w22022, "shop.js:96 function"},
{(const void*)w22082, "shopview.js:40 done"},
{(const void*)w22219, "firstplaces.js:14 planks2"},
{(const void*)f22425, "firstevening.js:190 bar4"},
{(const void*)w22483, "tin.js:108 function"},
{(const void*)w22488, "tin.js:110 function"},
{(const void*)w22499, "lastweek.js:28 bake"},
{(const void*)f22505, "lastweek.js:48 j"},
{(const void*)w22552, "weekcard.js:37 function"},
{(const void*)w22572, "weekcard.js:68 function"},
{(const void*)w22581, "weekcard.js:84 function"},
{(const void*)w22600, "weekcard.js:100 heardshop"},
{(const void*)w22602, "weekcard.js:101 function"},
{(const void*)w22609, "weekcard.js:104 back"},
{(const void*)w22650, "weekcard.js:131 function"},
{(const void*)w22722, "weekcard.js:181 back"},
{(const void*)w22834, "storyart.js:75 back"},
{(const void*)w22964, "storyart.js:141 back"},
{(const void*)w22974, "storyart.js:144 live"},
{(const void*)w23020, "storyart.js:178 live"},
{(const void*)w23047, "storyart.js:189 function"},
{(const void*)w23160, "storyart.js:229 bertdusk"},
{(const void*)w23302, "roadcards.js:48 shownCup"},
{(const void*)w23450, "careerview.js:110 function"},
{(const void*)w23527, "careerview.js:195 function"},
{(const void*)w23684, "main.js:125 fitted"},
{(const void*)w23687, "main.js:128 f2"},
{(const void*)w23701, "main.js:202 function"},
{(const void*)w23756, "main.js:280 function"},
{(const void*)w23800, "main.js:310 gearAuto"},
{(const void*)w23830, "main.js:320 function"},
{(const void*)w23912, "main.js:422 function"},
{(const void*)f23918, "main.js:424 R6"},
{(const void*)w23969, "main.js:462 put6"},
{(const void*)w24012, "main.js:492 function"},
{(const void*)w24054, "main.js:547 changed"},
{(const void*)w24154, "main.js:625 function"},
{(const void*)w24173, "main.js:633 function"},
{(const void*)w24206, "main.js:640 scroll"},
{(const void*)w24250, "main.js:830 nameOf"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
