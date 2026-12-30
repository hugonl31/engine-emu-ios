#include "game.hpp"
// ground 611
Value f7(Value x_7048, double l_7049, double t_7050, Value r_7051, Value b_7052, double a2_7053) { Globals& G = *now_; if (missing(a2_7053)) a2_7053 = 0.6; 
double R3_7054 = 14.0; double q2_7055 = 2.0; double s2_7056 = (((R3_7054 * 2.0) * q2_7055) + 2.0);
if ((((num(r_7051) - l_7049) < (2.0 * R3_7054)) || ((num(b_7052) - t_7050) < (2.0 * R3_7054)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7056; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7059 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7060 = (R3_7054 * q2_7055);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7061 = element(t83, 0.0); Value Y2_7062 = element(t83, 1.0);
{
Value g_7063 = ({ const Value t84 = c2_7059; ({ const Value t85[] = {Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(0.0), Value((m3_7060 + (num(X2_7061) * 2.0))), Value((m3_7060 + (num(Y2_7062) * 2.0))), Value(m3_7060)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7064 = element(t87, 0.0); Value v_7065 = element(t87, 1.0);
(void)({ const Value t88 = g_7063; ({ const Value t89[] = {f3_7064, glue({TX(20), v_7065, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7063; set(c2_7059, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7059; ({ const Value t92[] = {Value((num(X2_7061) * (m3_7060 + 1.0))), Value((num(Y2_7062) * (m3_7060 + 1.0))), Value((m3_7060 + 1.0)), Value((m3_7060 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7057 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(l_7049), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((l_7049 + R3_7054)), Value(((num(r_7051) - l_7049) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(r_7051) - R3_7054)), Value(R3_7054)})}); Value Y_7058 = listed({listed({Value(0.0), Value((R3_7054 * q2_7055)), Value(t_7050), Value(R3_7054)}), listed({Value((R3_7054 * q2_7055)), Value(2.0), Value((t_7050 + R3_7054)), Value(((num(b_7052) - t_7050) - (2.0 * R3_7054)))}), listed({Value(((R3_7054 * q2_7055) + 2.0)), Value((R3_7054 * q2_7055)), Value((num(b_7052) - R3_7054)), Value(R3_7054)})});
(void)({ const Value t93 = x_7048; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7048; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7053); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7058); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7066 = element(t99, 0.0); Value sh3_7067 = element(t99, 1.0); Value dy_7068 = element(t99, 2.0); Value dh_7069 = element(t99, 3.0);
for (Walk t100(X_7057); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7070 = element(t101, 0.0); Value sw_7071 = element(t101, 1.0); Value dx_7072 = element(t101, 2.0); Value dw_7073 = element(t101, 3.0);
(void)({ const Value t102 = x_7048; ({ const Value t103[] = {G.pad_58, sx_7070, sy_7066, sw_7071, sh3_7067, dx_7072, dy_7068, dw_7073, dh_7069}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7048; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// stretches 8522
Value f9(Value land_7086, Value R3_7087, Value road6_7088, Value seed2_7089, Value id_7090, Value L3_7091, Value items_7092) { Globals& G = *now_; 
Value first3_7093 = ({ const Value t116[] = {land_7086, R3_7087, road6_7088}; call(G.usual_249, undefined, t116, uint32_t(3)); }); Value out10_7094 = listed({made(SHAPE(0), {Value(0.0), first3_7093})}); Value q2_7095 = ({ const Value t120 = ({ const Value t117 = global(NM(50), SITE(81)); ({ const Value t118[] = {({ const Value t119[] = {land_7086, R3_7087, road6_7088}; call(G.wantOf_248, undefined, t119, uint32_t(3)); })}; invoke(t117, NM(51), SITE(82), t118, uint32_t(1)); }); }); ({ const Value t121[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t120, NM(52), SITE(83), t121, uint32_t(1)); }); }); Value cell3_7096 = element(G.CELL_242, road6_7088);
if (((!truthy(lengthOf(q2_7095, SITE(84))) || !truthy(cell3_7096)) || less(L3_7091, Value(5000.0), 0))) {
return out10_7094;
}

{ Box* k_7105 = box(Value(0.0));
for (bool t122 = false;; t122 = true) { if (t122) { k_7105 = box(k_7105->v); (k_7105->v = Value((num(k_7105->v) + 1.0)));
 } if (!({ double t123 = (num(add(k_7105->v, Value(0.5))) * num(cell3_7096)); (t123 < (num(L3_7091) - 1500.0)); })) break;
{

Value u_7107 = f14(Value(0.0), seed2_7089, id_7090, k_7105); Value what_7108 = null;
for (Walk t124(q2_7095); t124.next();) { const Value t125 = listOf(t124.now()); Value name_7112 = element(t125, 0.0); Value p_7113 = element(t125, 1.0);
if (less((u_7107 = Value(({ Value t126 = u_7107; (num(t126) - (num(p_7113) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7108 = name_7112);
break;
}
}
}
if (!truthy(what_7108)) {
continue;
}
double from3_7109 = Jmax(1400.0, ({ double t127 = ((num(k_7105->v) * num(cell3_7096)) + 300.0); (t127 + (900.0 * num(f14(Value(1.0), seed2_7089, id_7090, k_7105)))); })); double to_7110 = ({ double t129 = (num(L3_7091) - 1400.0); Jmin(t129, ({ double t128 = (num(k_7105->v) * num(cell3_7096)); (t128 + (num(cell3_7096) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7089, id_7090, k_7105)))))); })); });
if (((to_7110 - from3_7109) < 1500.0)) {
continue;
}
if (equal(what_7108, TX(23))) {
{
Value x_7114 = Value(from3_7109); bool side7_7115 = less(f14(Value(3.0), seed2_7089, id_7090, k_7105), Value(0.5), 0);
Value l_7116 = Value(array());
while (less(x_7114, Value((to_7110 - 900.0)), 0)) {
{
double e_7117 = Jmin(to_7110, num(({ Value t130 = add(x_7114, Value(1500.0)); add(t130, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7116, SITE(85))), seed2_7089, id_7090, k_7105))))); })));
(void)({ const Value t131 = l_7116; ({ const Value t132[] = {listed({x_7114, Value((((to_7110 - e_7117) < 900.0) ? to_7110 : e_7117)), (side7_7115 ? TX(23) : TX(24))})}; invoke(t131, NM(2), SITE(86), t132, uint32_t(1)); }); });
(void)(side7_7115 = !side7_7115);
(void)(x_7114 = element(({ const Value t133 = l_7116; ({ const Value t134[] = {Value((-1.0))}; invoke(t133, NM(53), SITE(87), t134, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t135(l_7116); t135.next();) { const Value t136 = listOf(t135.now()); Value a2_7118 = element(t136, 0.0); Value b_7119 = element(t136, 1.0); Value n3_7120 = element(t136, 2.0);
if (!f11(a2_7118, b_7119, true, items_7092)) {
{
(void)({ const double t137 = 0.0; set(l_7116, NM(54), Value(t137), SITE(88)); t137; });
break;
}
} else {
(void)({ n3_7120; undefined; });
}
}
for (Walk t138(l_7116); t138.next();) { const Value t139 = listOf(t138.now()); Value a2_7121 = element(t139, 0.0); Value n3_7122 = element(t139, 2.0);
(void)({ const Value t140 = out10_7094; ({ const Value t141[] = {made(SHAPE(0), {a2_7121, n3_7122})}; invoke(t140, NM(2), SITE(89), t141, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7116, SITE(90)))) {
(void)({ const Value t142 = out10_7094; ({ const Value t143[] = {made(SHAPE(0), {element(({ const Value t144 = l_7116; ({ const Value t145[] = {Value((-1.0))}; invoke(t144, NM(53), SITE(91), t145, uint32_t(1)); }); }), 1.0), first3_7093})}; invoke(t142, NM(2), SITE(92), t143, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7109), Value(to_7110), (!equal(what_7108, TX(25)) && !equal(what_7108, TX(26))), items_7092)) {
(void)({ const Value t146 = out10_7094; ({ const Value t147[] = {made(SHAPE(0), {Value(from3_7109), what_7108}), made(SHAPE(0), {Value(to_7110), first3_7093})}; invoke(t146, NM(2), SITE(93), t147, uint32_t(2)); }); });
}
}
}
} }
return out10_7094;
}
// flood 10471
Value w141(const Call& c) { (void)c;   const Value L3_7918 = c.fn->held_()[0]; Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_7915 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const double y_7923 = num(c.fn->held_()[5]); const double m3_7920 = num(c.fn->held_()[6]);  Value l_7983 = c[0]; Value t1255 = c[1]; if (t1255.undef()) t1255 = Value(0.4); Value a2_7984 = t1255; Value t1256 = c[2]; if (t1256.undef()) t1256 = Value(0.0); Value p_7985 = t1256; 
double v_7986 = (num(({ const Value t1257 = L3_7918; ({ const Value t1258[] = {p_7985}; invoke(t1257, NM(264), SITE(833), t1258, uint32_t(1)); }); })) * num(a2_7984));
if ((v_7986 < 0.01)) {
return undefined;
}
(void)({ const Value t1259 = P14_7933->v; ({ const Value t1260[] = {l_7983}; invoke(t1259, NM(244), SITE(834), t1260, uint32_t(1)); }); });
double a0_7987 = 1000000000.0; double a1_7988 = (-1000000000.0);
for (Walk t1261(l_7983); t1261.next();) { const Value t1262 = listOf(t1261.now()); Value b_7990 = element(t1262, 1.0);
{
(void)(a0_7987 = Jmin(a0_7987, num(b_7990)));
(void)(a1_7988 = Jmax(a1_7988, num(b_7990)));
}
}
Value G16_7989 = ({ const Value t1263 = c2_7915; ({ const Value t1264[] = {Value(0.0), Value(f128(Value(a0_7987), y_7923, m3_7920)), Value(0.0), Value(f128(Value(a1_7988), y_7923, m3_7920))}; invoke(t1263, NM(265), SITE(835), t1264, uint32_t(4)); }); });
(void)({ const Value t1265 = G16_7989; ({ const Value t1266[] = {Value(0.0), ({ const Value t1267[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_7986)))}; call(css12_7916, undefined, t1267, uint32_t(2)); })}; invoke(t1265, NM(43), SITE(836), t1266, uint32_t(2)); }); });
(void)({ const Value t1268 = G16_7989; ({ const Value t1269[] = {Value(0.45), ({ const Value t1270[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_7986))}; call(css12_7916, undefined, t1270, uint32_t(2)); })}; invoke(t1268, NM(43), SITE(837), t1269, uint32_t(2)); }); });
(void)({ const Value t1271 = G16_7989; ({ const Value t1272[] = {Value(1.0), ({ const Value t1273[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_7916, undefined, t1273, uint32_t(2)); })}; invoke(t1271, NM(43), SITE(838), t1272, uint32_t(2)); }); });
(void)({ const Value t1274 = G16_7989; set(c2_7915, NM(25), t1274, SITE(839)); t1274; });
(void)({ const Value t1275 = c2_7915; invoke(t1275, NM(161), SITE(840), nullptr, uint32_t(0)); });
return undefined;
}
// l 10524
Value f146(double u_8041, double v_8042, Value a2_8033, Value w_8035, Value b_8034, double e_8039, Value w1_8038, Value h4_8036) { 
return listed({listed({add(a2_8033, Value((num(w_8035) * u_8041))), b_8034}), listed({({ Value t1354 = add(a2_8033, Value(e_8039)); add(t1354, Value((num(w1_8038) * u_8041))); }), add(b_8034, h4_8036)}), listed({({ Value t1355 = add(a2_8033, Value(e_8039)); add(t1355, Value((num(w1_8038) * v_8042))); }), add(b_8034, h4_8036)}), listed({add(a2_8033, Value((num(w_8035) * v_8042))), b_8034})});
}
// function 12665
Value w223(const Call& c) { (void)c;     Value __8773 = c[0]; Value e_8774 = c[1]; 
return listed({Value((38.0 + (num(e_8774) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// q2 13243
Value f235(Value l_8879, Value f3_8880, Value s2_8881, Value c2_8846, Value x_8842, Value m3_8844, Value y_8843) { if (missing(s2_8881)) s2_8881 = Value(true); 
(void)({ const Value t3078 = c2_8846; invoke(t3078, NM(159), SITE(1961), nullptr, uint32_t(0)); });
(void)({ const Value t3079 = l_8879; ({ const Value t3080[] = {Value(function(w236, "", 2, {c2_8846, x_8842, m3_8844, y_8843}, 2))}; invoke(t3079, NM(21), SITE(1962), t3080, uint32_t(1)); }); });
(void)({ const Value t3081 = c2_8846; invoke(t3081, NM(164), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3082 = f3_8880; set(c2_8846, NM(25), t3082, SITE(1964)); t3082; });
(void)({ const Value t3083 = c2_8846; invoke(t3083, NM(161), SITE(1965), nullptr, uint32_t(0)); });
if (truthy(s2_8881)) {
(void)({ const Value t3084 = c2_8846; invoke(t3084, NM(163), SITE(1966), nullptr, uint32_t(0)); });
}
return undefined;
}
// safe 18971
double f299(Value w_9411, Value s2_9412) { Globals& G = *now_; 
Value f3_9413 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9411; ({ const Value t4267[] = {Value((num(s2_9412) - (60.0 * G.KM_659))), add(s2_9412, Value((60.0 * G.KM_659))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9412}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9413); t4272.next();) { Value i_9417 = t4272.now();
{ double p_9418 = (num(get(i_9417, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9418; (t4274 > (num(get(i_9417, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9418 = (p_9418 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9411; ({ const Value t4276[] = {Value(p_9418), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9411; ({ const Value t4278[] = {Value((p_9418 - 200.0)), Value((p_9418 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9418;
}
} }
}
return 1200.0;
}
// high4 19153
Value f318(Value x2_9607, Value humps_9517, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
Value q2_9608 = f317(x2_9607, m3_9508, X_9506, E2_9514, H6_9512, G16_9513);
for (Walk t4823(humps_9517); t4823.next();) { const Value t4824 = listOf(t4823.now()); Value c0_9609 = element(t4824, 0.0); Value half5_9610 = element(t4824, 1.0); Value H7_9611 = element(t4824, 2.0);
{
double u_9612 = ((num(x2_9607) - num(c0_9609)) / num(half5_9610));
if ((std::fabs(u_9612) < 1.0)) {
{
double w_9613 = (G.PI2_657 / num(half5_9610));
(void)({ const Value t4825 = q2_9608; const Value t4826 = Value(0.0); const Value t4827 = element(t4825, t4826); const Value t4828 = add(t4827, Value(((num(H7_9611) * (1.0 + std::cos((G.PI2_657 * u_9612)))) / 2.0))); put(t4825, t4826, t4828); t4828; });
(void)({ const Value t4829 = q2_9608; const Value t4830 = Value(1.0); const Value t4831 = element(t4829, t4830); const double t4832 = (num(t4831) - (({ double t4833 = (num(H7_9611) * w_9613); (t4833 * std::sin((G.PI2_657 * u_9612))); }) / 2.0)); put(t4829, t4830, Value(t4832)); t4832; });
(void)({ const Value t4834 = q2_9608; const Value t4835 = Value(2.0); const Value t4836 = element(t4834, t4835); const double t4837 = (num(t4836) - (({ double t4838 = ((num(H7_9611) * w_9613) * w_9613); (t4838 * std::cos((G.PI2_657 * u_9612))); }) / 2.0)); put(t4834, t4835, Value(t4837)); t4837; });
}
}
}
}
return q2_9608;
}
Value w318(const Call& c) { (void)c; const Value humps_9517 = c.fn->held_()[0]; const double m3_9508 = num(c.fn->held_()[1]); const Value X_9506 = c.fn->held_()[2]; const Value E2_9514 = c.fn->held_()[3]; const Value H6_9512 = c.fn->held_()[4]; const Value G16_9513 = c.fn->held_()[5]; return Value(f318(c[0], humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513)); }
// function 19293
Value w338(const Call& c) { (void)c;   const Value what_9709 = c.fn->held_()[0]; const Value x2_9710 = c.fn->held_()[1];  Value q2_9711 = c[0]; 
return Value((equal(element(q2_9711, 0.0), what_9709) && (std::fabs((num(element(q2_9711, 1.0)) - num(x2_9710))) < 8000.0)));
}
// trunk3 27582
Value f704(Value a2_11460, Value b_11461, Value c2_11426, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { 
Value A3_11569 = f696(a2_11460, Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465); Value Z6_11570 = f696(Value((-num(a2_11460))), Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465); Value t_11571 = f696(Value(0.0), Value((num(b_11461) * 1.32)), bx2_11458, ct_11467, st4_11468, by3_11465); Value u_11572 = f696(Value(0.0), Value(((-num(b_11461)) * 1.32)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a1_11573 = f696(a2_11460, Value((num(b_11461) * 1.05)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a22_11574 = ({ double t10494 = (-num(a2_11460)); f696(Value(t10494), Value((num(b_11461) * 0.75)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value a3_11575 = f696(a2_11460, Value(((-num(b_11461)) * 1.1)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a4_11576 = ({ double t10495 = (-num(a2_11460)); f696(Value(t10495), Value(((-num(b_11461)) * 0.75)), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ t_11571; undefined; });
(void)({ u_11572; undefined; });
(void)({ const Value t10496 = c2_11426; ({ Arr* t10497 = array(1); spread(t10497, A3_11569); const Value t10497r = invoke(t10496, NM(166), SITE(6773), t10497->a, uint32_t(t10497->n)); keep(t10497); t10497r; }); });
(void)({ const Value t10498 = c2_11426; ({ Arr* t10499 = array(4); t10499->push(element(a1_11573, 0.0)); t10499->push(element(a1_11573, 1.0)); spread(t10499, ({ double t10500 = (num(a2_11460) * 0.3); f696(Value(t10500), Value((num(b_11461) * 1.1)), bx2_11458, ct_11467, st4_11468, by3_11465); })); spread(t10499, f696(Value(((-num(a2_11460)) * 0.1)), b_11461, bx2_11458, ct_11467, st4_11468, by3_11465)); const Value t10499r = invoke(t10498, NM(213), SITE(6774), t10499->a, uint32_t(t10499->n)); keep(t10499); t10499r; }); });
(void)({ const Value t10501 = c2_11426; ({ Arr* t10502 = array(4); spread(t10502, ({ double t10503 = ((-num(a2_11460)) * 0.5); f696(Value(t10503), Value((num(b_11461) * 0.9)), bx2_11458, ct_11467, st4_11468, by3_11465); })); t10502->push(element(a22_11574, 0.0)); t10502->push(element(a22_11574, 1.0)); spread(t10502, Z6_11570); const Value t10502r = invoke(t10501, NM(213), SITE(6775), t10502->a, uint32_t(t10502->n)); keep(t10502); t10502r; }); });
(void)({ const Value t10504 = c2_11426; ({ Arr* t10505 = array(4); t10505->push(element(a4_11576, 0.0)); t10505->push(element(a4_11576, 1.0)); spread(t10505, ({ double t10506 = ((-num(a2_11460)) * 0.4); f696(Value(t10506), Value(((-num(b_11461)) * 1.05)), bx2_11458, ct_11467, st4_11468, by3_11465); })); spread(t10505, ({ double t10507 = (num(a2_11460) * 0.1); f696(Value(t10507), Value((-num(b_11461))), bx2_11458, ct_11467, st4_11468, by3_11465); })); const Value t10505r = invoke(t10504, NM(213), SITE(6776), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10508 = c2_11426; ({ Arr* t10509 = array(4); spread(t10509, ({ double t10510 = (num(a2_11460) * 0.55); f696(Value(t10510), Value((-num(b_11461))), bx2_11458, ct_11467, st4_11468, by3_11465); })); t10509->push(element(a3_11575, 0.0)); t10509->push(element(a3_11575, 1.0)); spread(t10509, A3_11569); const Value t10509r = invoke(t10508, NM(213), SITE(6777), t10509->a, uint32_t(t10509->n)); keep(t10509); t10509r; }); });
(void)({ const Value t10511 = c2_11426; invoke(t10511, NM(164), SITE(6778), nullptr, uint32_t(0)); });
return undefined;
}
// function 28071
Value w719(const Call& c) { (void)c;   Box* c2_11636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_11651 = c.fn->held_()[1]; Box* A3_11671 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_11643 = c.fn->held_()[3]; const Value f3_11715 = c.fn->held_()[4];  Value g_11716 = c[0]; 
Value k_11717 = c2_11636->v;
(void)(A3_11671->v = (equal(g_11716, c2_11636->v) ? al_11651 : Value(1.0)));
(void)(c2_11636->v = g_11716);
(void)({ const Value t10827 = K_11643; ({ const Value t10828[] = {g_11716}; invoke(t10827, NM(101), SITE(6940), t10828, uint32_t(1)); }); });
(void)call(f3_11715, undefined, nullptr, uint32_t(0));
(void)(c2_11636->v = k_11717);
(void)({ const Value t10829 = K_11643; ({ const Value t10830[] = {k_11717}; invoke(t10829, NM(101), SITE(6941), t10830, uint32_t(1)); }); });
return undefined;
}
// hare 28474
Value f730(Value c2_11808, Value x_11809, Value y_11810, Value m0_11811, Value o_11812) { Globals& G = *now_; 
Value K_11813 = f705(c2_11808, x_11809, y_11810, m0_11811, o_11812); const Value t11232 = K_11813; needObject(t11232); Value id_11814 = get(t11232, NM(49), SITE(7165)); Value T4_11815 = get(t11232, NM(830), SITE(7166)); Value base10_11816 = get(t11232, NM(88), SITE(7167)); Value near13_11817 = get(t11232, NM(197), SITE(7168)); Value fine_11818 = get(t11232, NM(832), SITE(7169)); Value close3_11819 = get(t11232, NM(833), SITE(7170)); Value al_11820 = get(t11232, NM(272), SITE(7171)); Value eat_11821 = get(t11232, NM(761), SITE(7172)); Value far7_11822 = get(t11232, NM(337), SITE(7173)); bool go4_11823 = ({ Value t11233 = get(o_11812, NM(111), SITE(7174)); !equal(t11233, ({ 0.0; undefined; })); }); double f3_11824 = (go4_11823 ? Jmod((Jmod(({ Value t11234 = get(o_11812, NM(111), SITE(7175)); (num(t11234) / G.TAU17_917); }), 1.0) + 1.0), 1.0) : 0.0); double big3_11825 = (truthy(get(o_11812, NM(336), SITE(7176))) ? 1.0 : 0.62); Value tall2_11826 = (truthy(({ const Value t11236 = get(K_11813, NM(760), SITE(7178)); truthy(t11236) ? t11236 : eat_11821; })) ? Value(0.0) : (truthy(get(o_11812, NM(91), SITE(7177))) ? Value(0.0) : ({ const Value t11235[] = {T4_11815, id_11814, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_905, undefined, t11235, uint32_t(8)); }))); Value belly_11827 = ({ const Value t11237[] = {base10_11816, TX(605), Value(0.7)}; call(G.blend3_880, undefined, t11237, uint32_t(3)); }); Value tip2_11828 = ({ const Value t11238[] = {base10_11816, TX(606), Value(0.86)}; call(G.blend3_880, undefined, t11238, uint32_t(3)); });
Value s2_11829 = (go4_11823 ? ({ const Value t11239[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t11240[] = {Value((f3_11824 * G.TAU17_917))}; call(G.cos4_919, undefined, t11240, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_11825)))}; call(G.mix3_221, undefined, t11239, uint32_t(3)); }) : Value(0.0)); double E2_11830 = (go4_11823 ? (0.5 - (0.5 * num(({ const Value t11241[] = {Value((f3_11824 * G.TAU17_917))}; call(G.cos4_919, undefined, t11241, uint32_t(1)); })))) : 0.0); double air_11831 = (go4_11823 ? (big3_11825 * (0.05 + (0.034 * num(({ const Value t11242[] = {Value(((f3_11824 * G.TAU17_917) * 2.0))}; call(G.cos4_919, undefined, t11242, uint32_t(1)); }))))) : 0.0); Value B12_11832 = ({ const Value t11246 = (go4_11823 ? ({ const Value t11243[] = {get(G.H__944, NM(709), SITE(7179)), get(G.H__944, NM(151), SITE(7180)), Value((E2_11830 * (0.45 + (0.55 * big3_11825))))}; call(G.between_928, undefined, t11243, uint32_t(3)); }) : (truthy(eat_11821) ? ({ const Value t11244[] = {get(G.H__944, NM(769), SITE(7181)), get(G.H__944, NM(450), SITE(7182)), eat_11821}; call(G.between_928, undefined, t11244, uint32_t(3)); }) : ({ const Value t11245[] = {get(G.H__944, NM(769), SITE(7183)), get(G.H__944, NM(635), SITE(7184)), tall2_11826}; call(G.between_928, undefined, t11245, uint32_t(3)); }))); ({ const Value t11247[] = {Value(function(w731, "", 1, {Value(air_11831)}, 2))}; invoke(t11246, NM(16), SITE(7185), t11247, uint32_t(1)); }); }); Value st4_11833 = element(B12_11832, 3.0); Value fr_11834 = element(B12_11832, 7.0);


(void)f733(1.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11248 = K_11813; invoke(t11248, NM(47), SITE(7186), nullptr, uint32_t(0)); });
(void)({ const Value t11249 = K_11813; ({ const Value t11250[] = {far7_11822}; invoke(t11249, NM(161), SITE(7187), t11250, uint32_t(1)); }); });
Value t_11837 = listed({Value((num(({ const Value t11251[] = {element(element(B12_11832, 1.0), 0.0), element(element(B12_11832, 2.0), 0.0), Value(0.3)}; call(G.mix3_221, undefined, t11251, uint32_t(3)); })) - 0.012)), ({ const Value t11252[] = {element(element(B12_11832, 1.0), 1.0), element(element(B12_11832, 2.0), 1.0), Value(0.3)}; call(G.mix3_221, undefined, t11252, uint32_t(3)); })});
(void)({ const Value t11253 = c2_11808; invoke(t11253, NM(159), SITE(7188), nullptr, uint32_t(0)); });
(void)({ const Value t11254 = c2_11808; ({ const Value t11255[] = {element(t_11837, 0.0), element(t_11837, 1.0), Value(0.04), Value(0.024), Value((go4_11823 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU17_917)}; invoke(t11254, NM(160), SITE(7189), t11255, uint32_t(7)); }); });
(void)({ const Value t11256 = K_11813; invoke(t11256, NM(47), SITE(7190), nullptr, uint32_t(0)); });
(void)({ const Value t11257 = K_11813; ({ const Value t11258[] = {belly_11827}; invoke(t11257, NM(161), SITE(7191), t11258, uint32_t(1)); }); });
(void)({ const Value t11259 = c2_11808; invoke(t11259, NM(159), SITE(7192), nullptr, uint32_t(0)); });
(void)({ const Value t11260 = c2_11808; ({ const Value t11261[] = {Value((num(element(t_11837, 0.0)) - 0.002)), add(element(t_11837, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_11823 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU17_917)}; invoke(t11260, NM(160), SITE(7193), t11261, uint32_t(7)); }); });
(void)({ const Value t11262 = K_11813; ({ const Value t11263[] = {tip2_11828}; invoke(t11262, NM(161), SITE(7194), t11263, uint32_t(1)); }); });
Value N8_11838 = (go4_11823 ? listed({Value((num(element(fr_11834, 0.0)) - 0.012)), add(element(fr_11834, 1.0), Value(0.015))}) : listed({({ const Value t11264[] = {({ const Value t11265[] = {Value(0.128), Value(0.178), eat_11821}; call(G.mix3_221, undefined, t11265, uint32_t(3)); }), Value(0.042), tall2_11826}; call(G.mix3_221, undefined, t11264, uint32_t(3)); }), ({ const Value t11266[] = {({ const Value t11267[] = {Value(0.275), Value(0.165), eat_11821}; call(G.mix3_221, undefined, t11267, uint32_t(3)); }), Value(0.405), tall2_11826}; call(G.mix3_221, undefined, t11266, uint32_t(3)); })})); Value turn5_11839 = (go4_11823 ? Value(((-0.12) + (0.1 * E2_11830))) : ({ Value t11269 = ({ const Value t11268[] = {Value((-0.12)), Value((-0.72)), eat_11821}; call(G.mix3_221, undefined, t11268, uint32_t(3)); }); add(t11269, Value((0.06 * num(tall2_11826)))); }));
if ((go4_11823 || less(tall2_11826, Value(0.3), 0))) {
{
(void)f733((go4_11823 ? 0.0 : 2.0), c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11270 = K_11813; invoke(t11270, NM(47), SITE(7195), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11271 = c2_11808; invoke(t11271, NM(159), SITE(7196), nullptr, uint32_t(0)); });
(void)({ const Value t11272[] = {c2_11808, B12_11832}; call(G.trace_927, undefined, t11272, uint32_t(2)); });
(void)({ const Value t11273 = K_11813; invoke(t11273, NM(47), SITE(7197), nullptr, uint32_t(0)); });
(void)({ const Value t11274 = K_11813; ({ const Value t11275[] = {base10_11816}; invoke(t11274, NM(161), SITE(7198), t11275, uint32_t(1)); }); });
(void)({ const Value t11276 = K_11813; ({ const Value t11277[] = {Value(((0.3 + air_11831) + (num(tall2_11826) * 0.1))), Value(0.2), Value(0.13)}; invoke(t11276, NM(836), SITE(7199), t11277, uint32_t(3)); }); });
if (truthy(fine_11818)) {
{
(void)({ const Value t11278 = c2_11808; invoke(t11278, NM(159), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11279[] = {c2_11808, listed({element(B12_11832, 9.0), listed({Value((num(({ const Value t11280[] = {element(element(B12_11832, 9.0), 0.0), element(element(B12_11832, 8.0), 0.0), Value(0.5)}; call(G.mix3_221, undefined, t11280, uint32_t(3)); })) - 0.012)), add(({ const Value t11281[] = {element(element(B12_11832, 9.0), 1.0), element(element(B12_11832, 8.0), 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11281, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t11282[] = {element(element(B12_11832, 9.0), 0.0), element(element(B12_11832, 10.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11282, uint32_t(3)); }), add(({ const Value t11283[] = {element(element(B12_11832, 9.0), 1.0), element(element(B12_11832, 10.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11283, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t11284[] = {element(element(B12_11832, 10.0), 0.0), element(element(B12_11832, 11.0), 0.0), Value(0.4)}; call(G.mix3_221, undefined, t11284, uint32_t(3)); }), add(({ const Value t11285[] = {element(element(B12_11832, 10.0), 1.0), element(element(B12_11832, 11.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11285, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B12_11832, 11.0), 0.0)) - 0.05)), add(element(element(B12_11832, 11.0), 1.0), Value(0.012))}), element(B12_11832, 11.0), element(B12_11832, 10.0)})}; call(G.trace_927, undefined, t11279, uint32_t(2)); });
(void)({ const Value t11286 = K_11813; ({ const Value t11287[] = {({ const Value t11288[] = {base10_11816, TX(605), Value(0.55)}; call(G.blend3_880, undefined, t11288, uint32_t(3)); })}; invoke(t11286, NM(161), SITE(7201), t11287, uint32_t(1)); }); });
}
}
if (!go4_11823) {
{
(void)({ const Value t11289 = c2_11808; invoke(t11289, NM(159), SITE(7202), nullptr, uint32_t(0)); });
(void)({ const Value t11290[] = {c2_11808, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_927, undefined, t11290, uint32_t(2)); });
(void)({ const Value t11291 = K_11813; ({ const Value t11292[] = {base10_11816}; invoke(t11291, NM(161), SITE(7203), t11292, uint32_t(1)); }); });
(void)({ const Value t11293 = K_11813; ({ const Value t11294[] = {Value(0.24), Value(0.22)}; invoke(t11293, NM(836), SITE(7204), t11294, uint32_t(2)); }); });
if (truthy(near13_11817)) {
{
(void)({ const Value t11295 = c2_11808; invoke(t11295, NM(159), SITE(7205), nullptr, uint32_t(0)); });
(void)({ const Value t11296 = c2_11808; ({ const Value t11297[] = {Value((-0.2)), Value(0.195)}; invoke(t11296, NM(166), SITE(7206), t11297, uint32_t(2)); }); });
(void)({ const Value t11298 = c2_11808; ({ const Value t11299[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t11298, NM(213), SITE(7207), t11299, uint32_t(6)); }); });
(void)({ const Value t11300 = c2_11808; ({ const Value t11301[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t11300, NM(212), SITE(7208), t11301, uint32_t(4)); }); });
(void)({ const Value t11302 = K_11813; ({ const Value t11303[] = {TX(607), Value(0.006)}; invoke(t11302, NM(307), SITE(7209), t11303, uint32_t(2)); }); });
}
}
}
}
if (!go4_11823) {
{
(void)f733(2.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
if (less(tall2_11826, Value(0.3), 3)) {
(void)({ const Value t11304 = K_11813; invoke(t11304, NM(47), SITE(7210), nullptr, uint32_t(0)); });
}
(void)({ const Value t11305 = K_11813; ({ const Value t11306[] = {base10_11816}; invoke(t11305, NM(161), SITE(7211), t11306, uint32_t(1)); }); });
(void)({ const Value t11307 = K_11813; ({ const Value t11308[] = {Value((0.24 + (num(tall2_11826) * 0.16))), Value(0.16)}; invoke(t11307, NM(836), SITE(7212), t11308, uint32_t(2)); }); });
(void)f733(0.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11309 = K_11813; invoke(t11309, NM(47), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11310 = K_11813; ({ const Value t11311[] = {({ const Value t11312[] = {base10_11816, TX(605), Value(0.12)}; call(G.blend3_880, undefined, t11312, uint32_t(3)); })}; invoke(t11310, NM(161), SITE(7214), t11311, uint32_t(1)); }); });
if (truthy(({ const Value t11313 = near13_11817; !truthy(t11313) ? t11313 : Value(less(tall2_11826, Value(0.3), 0)); }))) {
{
(void)({ const Value t11314 = c2_11808; invoke(t11314, NM(159), SITE(7215), nullptr, uint32_t(0)); });
(void)({ const Value t11315 = c2_11808; ({ const Value t11316[] = {Value(0.085), Value(0.1)}; invoke(t11315, NM(166), SITE(7216), t11316, uint32_t(2)); }); });
(void)({ const Value t11317 = c2_11808; ({ const Value t11318[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t11317, NM(212), SITE(7217), t11318, uint32_t(4)); }); });
(void)({ const Value t11319 = K_11813; ({ const Value t11320[] = {TX(608), Value(0.006)}; invoke(t11319, NM(307), SITE(7218), t11320, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f733(0.0, c2_11808, go4_11823, B12_11832, fr_11834, tall2_11826, eat_11821, f3_11824, big3_11825);
(void)({ const Value t11321 = K_11813; ({ const Value t11322[] = {base10_11816}; invoke(t11321, NM(161), SITE(7219), t11322, uint32_t(1)); }); });
(void)({ const Value t11323 = K_11813; ({ const Value t11324[] = {Value((0.24 + air_11831)), Value(0.16)}; invoke(t11323, NM(836), SITE(7220), t11324, uint32_t(2)); }); });
}
}
(void)({ const Value t11325 = c2_11808; invoke(t11325, NM(159), SITE(7221), nullptr, uint32_t(0)); });
(void)({ Value t11330 = listed({listed({({ const Value t11326[] = {element(element(B12_11832, 5.0), 0.0), element(element(B12_11832, 7.0), 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11326, uint32_t(3)); }), ({ const Value t11327[] = {element(element(B12_11832, 5.0), 1.0), element(element(B12_11832, 8.0), 1.0), Value(0.4)}; call(G.mix3_221, undefined, t11327, uint32_t(3)); })}), listed({Value((num(({ const Value t11328[] = {element(fr_11834, 0.0), element(N8_11838, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t11328, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t11329[] = {element(fr_11834, 1.0), element(N8_11838, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t11329, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_11838, 0.0), Value(0.004)), add(element(N8_11838, 1.0), Value(0.018))})}); f652(c2_11808, t11330, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t11331 = K_11813; ({ const Value t11332[] = {base10_11816}; invoke(t11331, NM(161), SITE(7222), t11332, uint32_t(1)); }); });
(void)({ const Value t11333 = c2_11808; invoke(t11333, NM(31), SITE(7223), nullptr, uint32_t(0)); });
(void)({ const Value t11334 = c2_11808; ({ const Value t11335[] = {element(N8_11838, 0.0), element(N8_11838, 1.0)}; invoke(t11334, NM(180), SITE(7224), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11808; ({ const Value t11337[] = {turn5_11839}; invoke(t11336, NM(556), SITE(7225), t11337, uint32_t(1)); }); });
double hs_11840 = (truthy(get(K_11813, NM(834), SITE(7226))) ? 1.2 : 1.0);
(void)({ const Value t11338 = c2_11808; ({ const Value t11339[] = {Value(hs_11840), Value(hs_11840)}; invoke(t11338, NM(155), SITE(7227), t11339, uint32_t(2)); }); });
double fl_11841 = (truthy(near13_11817) ? (({ Value t11342 = ({ const Value t11340[] = {T4_11815, id_11814, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_905, undefined, t11340, uint32_t(8)); }); (num(t11342) * num(({ const Value t11341[] = {Value((num(T4_11815) * 30.0))}; call(G.sin4_918, undefined, t11341, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_11843 = (go4_11823 ? (2.62 - (0.25 * E2_11830)) : ({ double t11345 = ({ Value t11344 = ({ const Value t11343[] = {Value(1.92), Value(2.15), eat_11821}; call(G.mix3_221, undefined, t11343, uint32_t(3)); }); (num(t11344) - (0.14 * num(tall2_11826))); }); (t11345 - (num(turn5_11839) * 0.8)); }));
(void)f734(((A3_11843 - 0.26) - fl_11841), 0.016, K_11813, o_11812, c2_11808, base10_11816, fine_11818, tip2_11828, near13_11817);
if (truthy(fine_11818)) {
{
(void)({ const double t11346 = (num(al_11820) * num(get(K_11813, NM(187), SITE(7228)))); set(c2_11808, NM(45), Value(t11346), SITE(7229)); t11346; });
(void)({ const Value t11347 = get(K_11813, NM(48), SITE(7230)); set(c2_11808, NM(158), t11347, SITE(7231)); t11347; });
(void)({ const double t11348 = (num(get(K_11813, NM(831), SITE(7232))) * 2.0); set(c2_11808, NM(162), Value(t11348), SITE(7233)); t11348; });
(void)({ const Value t11349 = c2_11808; ({ const Value t11350[] = {G.HH_945}; invoke(t11349, NM(163), SITE(7234), t11350, uint32_t(1)); }); });
(void)({ const Value t11351 = al_11820; set(c2_11808, NM(45), t11351, SITE(7235)); t11351; });
}
}
(void)({ const Value t11352 = base10_11816; set(c2_11808, NM(25), t11352, SITE(7236)); t11352; });
(void)({ const Value t11353 = c2_11808; ({ const Value t11354[] = {G.HH_945}; invoke(t11353, NM(161), SITE(7237), t11354, uint32_t(1)); }); });
if (truthy(fine_11818)) {
{
(void)({ const Value t11355 = c2_11808; invoke(t11355, NM(159), SITE(7238), nullptr, uint32_t(0)); });
(void)({ const Value t11356[] = {c2_11808, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_927, undefined, t11356, uint32_t(2)); });
(void)({ const Value t11357 = K_11813; ({ const Value t11358[] = {belly_11827}; invoke(t11357, NM(161), SITE(7239), t11358, uint32_t(1)); }); });
(void)({ const Value t11359 = c2_11808; invoke(t11359, NM(159), SITE(7240), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_11808; ({ const Value t11361[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU17_917)}; invoke(t11360, NM(160), SITE(7241), t11361, uint32_t(7)); }); });
(void)({ const Value t11362 = K_11813; ({ const Value t11363[] = {({ const Value t11364[] = {base10_11816, TX(605), Value(0.42)}; call(G.blend3_880, undefined, t11364, uint32_t(3)); })}; invoke(t11362, NM(161), SITE(7242), t11363, uint32_t(1)); }); });
}
}
(void)f734((A3_11843 + fl_11841), 0.0, K_11813, o_11812, c2_11808, base10_11816, fine_11818, tip2_11828, near13_11817);
(void)({ const Value t11365 = K_11813; ({ const Value t11366[] = {Value(0.052), Value(0.036), Value(0.0132), TX(609)}; invoke(t11365, NM(805), SITE(7243), t11366, uint32_t(4)); }); });
if (truthy(near13_11817)) {
{
(void)({ const Value t11367 = c2_11808; invoke(t11367, NM(159), SITE(7244), nullptr, uint32_t(0)); });
(void)({ const Value t11368 = c2_11808; ({ const Value t11369[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU17_917)}; invoke(t11368, NM(160), SITE(7245), t11369, uint32_t(7)); }); });
(void)({ const Value t11370 = K_11813; ({ const Value t11371[] = {TX(610)}; invoke(t11370, NM(161), SITE(7246), t11371, uint32_t(1)); }); });
(void)({ const Value t11372 = c2_11808; invoke(t11372, NM(159), SITE(7247), nullptr, uint32_t(0)); });
(void)({ const Value t11373 = c2_11808; ({ const Value t11374[] = {Value(0.119), Value(0.004)}; invoke(t11373, NM(166), SITE(7248), t11374, uint32_t(2)); }); });
(void)({ const Value t11375 = c2_11808; ({ const Value t11376[] = {Value(0.112), Value(((-0.008) - (truthy(eat_11821) ? (0.004 * num(({ const Value t11377[] = {Value((num(T4_11815) * 22.0))}; call(G.sin4_918, undefined, t11377, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t11375, NM(212), SITE(7249), t11376, uint32_t(4)); }); });
(void)({ const Value t11378 = K_11813; ({ const Value t11379[] = {TX(611), Value(0.004)}; invoke(t11378, NM(307), SITE(7250), t11379, uint32_t(2)); }); });
if (truthy(close3_11819)) {
{
(void)({ const Value t11380 = c2_11808; invoke(t11380, NM(159), SITE(7251), nullptr, uint32_t(0)); });
for (Walk t11381(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t11381.next();) { Value e_11886 = t11381.now();
{
(void)({ const Value t11382 = c2_11808; ({ const Value t11383[] = {Value(0.1), Value((0.0 + (num(e_11886) * 0.3)))}; invoke(t11382, NM(166), SITE(7252), t11383, uint32_t(2)); }); });
(void)({ const Value t11384 = c2_11808; ({ const Value t11385[] = {Value(0.12), add(Value((-0.012)), e_11886), Value(0.15), Value(((-0.016) + (num(e_11886) * 1.8)))}; invoke(t11384, NM(212), SITE(7253), t11385, uint32_t(4)); }); });
}
}
(void)({ const Value t11386 = K_11813; ({ const Value t11387[] = {TX(612), Value(0.0025)}; invoke(t11386, NM(307), SITE(7254), t11387, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11388 = c2_11808; invoke(t11388, NM(38), SITE(7255), nullptr, uint32_t(0)); });
(void)({ const Value t11389 = c2_11808; invoke(t11389, NM(38), SITE(7256), nullptr, uint32_t(0)); });
return undefined;
}
Value w730(const Call& c) { (void)c;  return Value(f730(c[0], c[1], c[2], c[3], c[4])); }
// q2 28570
Value f735(double u_11882, double v_11883, double X_11877, Value dx_11873, double L3_11872, double nx_11875, double w_11879, double Y_11878, Value dy_11874, Value ny_11876) { 
return listed({Value(((X_11877 + ((num(dx_11873) * L3_11872) * u_11882)) + ((nx_11875 * w_11879) * v_11883))), Value(({ double t11453 = (Y_11878 + ((num(dy_11874) * L3_11872) * u_11882)); (t11453 + ((num(ny_11876) * w_11879) * v_11883)); }))});
}
// function 30006
Value w792(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12156 = c.fn->held_()[0]; const Value p_12161 = c.fn->held_()[1]; const Value css12_12158 = c.fn->held_()[2]; const Value I2_12173 = c.fn->held_()[3]; const Value T4_12151 = c.fn->held_()[4]; const Value n3_12163 = c.fn->held_()[5];   
Value V3_12296 = ({ const Value t12642[] = {add(get(G.IN_1049, NM(359), SITE(8084)), Value(0.3))}; call(box10_12156, undefined, t12642, uint32_t(1)); });
for (Walk t12643(listed({Value((-0.62)), Value(0.62)})); t12643.next();) { Value e_12297 = t12643.now();
{
(void)({ const Value t12644 = V3_12296; ({ const Value t12645[] = {Value((num(add(get(p_12161, NM(830), SITE(8085)), e_12297)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f772(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163)}; invoke(t12644, NM(214), SITE(8086), t12645, uint32_t(5)); }); });
(void)({ const Value t12646 = V3_12296; ({ const Value t12647[] = {Value((num(add(get(p_12161, NM(830), SITE(8087)), e_12297)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f772(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12158, I2_12173, T4_12151, n3_12163), Value(false)}; invoke(t12646, NM(214), SITE(8088), t12647, uint32_t(6)); }); });
}
}
return undefined;
}
// filler 30810
Value f835(Value K_12539, Value i_12540, Value me_12541, Value s2_12542, Value len2_12543, Value ahead3_12544) { Globals& G = *now_; if (missing(ahead3_12544)) ahead3_12544 = Value(false); 
if ((!truthy(me_12541) || (!equal(get(me_12541, NM(520), SITE(8388)), TX(657)) && !truthy(({ const bool t13077 = equal(get(me_12541, NM(520), SITE(8389)), TX(658)); !t13077 ? Value(t13077) : get(me_12541, NM(197), SITE(8390)); }))))) {
return null;
}
const Value t13078 = K_12539; needObject(t13078); Value c2_12545 = get(t13078, NM(128), SITE(8391)); double z_12546 = 17.35; const Value t13080 = listOf(({ const Value t13079[] = {len2_12543}; call(G.capOf_1079, undefined, t13079, uint32_t(1)); })); Value x_12547 = element(t13080, 0.0); Value near13_12548 = element(t13080, 1.0); double px3_12549 = ({ Value t13082 = ({ const Value t13081[] = {i_12540, get(me_12541, NM(883), SITE(8392))}; call(G.dockAt_678, undefined, t13081, uint32_t(2)); }); (num(t13082) - num(get(i_12540, NM(77), SITE(8393)))); });
return listed({Value(z_12546), Value(function(w836, "", 0, {K_12539, Value(z_12546), i_12540, s2_12542, x_12547, Value(px3_12549), ahead3_12544, near13_12548, c2_12545, me_12541}, 2))});
}
// function 30990
Value w872(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0]; const Value r_12634 = c.fn->held_()[1]; const Value i_12621 = c.fn->held_()[2];  Value q2_12689 = c[0]; Value e_12690 = c[1]; 
return ({ const Value t13391 = ({ Value t13390 = get(K_12620, NM(372), SITE(8599)); element(t13390, get(K_12620, NM(373), SITE(8600))); }); ({ const Value t13392[] = {Value(Jmod(num(add(q2_12689, f850(Value(40.0), i_12621))), 1.0)), Value(0.0), ({ const Value t13393 = get(i_12621, NM(428), SITE(8601)); !t13393.none() ? t13393 : Value(200.0); })}; invoke(t13391, NM(892), SITE(8602), t13392, uint32_t(3)); }); });
}
// function 31171
Value w893(const Call& c) { (void)c;     Value y_12825 = c[0]; 
return listed({listed({Value((-19.2)), y_12825}), listed({Value((-18.65)), y_12825})});
}
// function 33227
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13449 = c[0]; 
Value a2_13450 = ({ const Value t17858 = S37_13449; ({ const Value t17859[] = {TX(684), TX(12)}; invoke(t17858, NM(920), SITE(11495), t17859, uint32_t(2)); }); }); Value b_13451 = ({ const Value t17860 = S37_13449; ({ const Value t17861[] = {TX(684), TX(9)}; invoke(t17860, NM(920), SITE(11496), t17861, uint32_t(2)); }); }); Value d_13452 = ({ const Value t17862 = S37_13449; ({ const Value t17863[] = {({ const Value t17864 = S37_13449; ({ const Value t17865[] = {TX(1134), TX(956), TX(513)}; invoke(t17864, NM(919), SITE(11497), t17865, uint32_t(3)); }); }), a2_13450}; invoke(t17862, NM(921), SITE(11498), t17863, uint32_t(2)); }); }); Value e_13453 = ({ const Value t17866 = S37_13449; ({ const Value t17867[] = {({ const Value t17868[] = {S37_13449}; call(G.breed_1128, undefined, t17868, uint32_t(1)); }), b_13451}; invoke(t17866, NM(921), SITE(11499), t17867, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17869 = S37_13449; ({ const Value t17870[] = {({ const Value t17871 = a2_13450; ({ const Value t17872[] = {Value((num(get(S37_13449, NM(7), SITE(11500))) - 1.8)), get(S37_13449, NM(108), SITE(11501))}; invoke(t17871, NM(918), SITE(11502), t17872, uint32_t(2)); }); }), ({ const Value t17873 = b_13451; ({ const Value t17874[] = {add(get(S37_13449, NM(7), SITE(11503)), Value(1.8)), get(S37_13449, NM(108), SITE(11504))}; invoke(t17873, NM(918), SITE(11505), t17874, uint32_t(2)); }); })}; invoke(t17869, NM(270), SITE(11506), t17870, uint32_t(2)); }); })});
(void)({ const bool t17876 = ({ const bool t17875 = true; set(e_13453, NM(923), Value(t17875), SITE(11507)); t17875; }); set(d_13452, NM(923), Value(t17876), SITE(11508)); t17876; });
(void)({ const Value t17877 = S37_13449; ({ const Value t17878[] = {TX(1145), Value((-10.0)), d_13452}; invoke(t17877, NM(902), SITE(11509), t17878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17879 = S37_13449; ({ const Value t17880[] = {Value(1.6)}; invoke(t17879, NM(856), SITE(11510), t17880, uint32_t(1)); }); })});
(void)({ const Value t17881[] = {S37_13449, e_13453, Value((-10.0))}; call(G.bark_1129, undefined, t17881, uint32_t(3)); });
(void)({ const bool t17882 = false; set(d_13452, NM(926), Value(t17882), SITE(11511)); t17882; });
(void)({ const bool t17883 = true; set(d_13452, NM(470), Value(t17883), SITE(11512)); t17883; });
(void)(co_await Each{({ const Value t17884 = d_13452; ({ const Value t17885[] = {Value((num(get(e_13453, NM(7), SITE(11513))) - 0.4)), Value((num(get(S37_13449, NM(108), SITE(11514))) - 0.1)), made(SHAPE(181), {Value(5.0)})}; invoke(t17884, NM(918), SITE(11515), t17885, uint32_t(3)); }); })});
(void)({ const Value t17886 = S37_13449; ({ const Value t17887[] = {TX(1090), Value((-6.0)), d_13452}; invoke(t17886, NM(902), SITE(11516), t17887, uint32_t(3)); }); });
Value f3_13454 = ({ const Value t17888 = S37_13449; ({ const Value t17889[] = {TX(1133), get(e_13453, NM(7), SITE(11517)), Value((num(get(S37_13449, NM(108), SITE(11518))) - 0.15))}; invoke(t17888, NM(927), SITE(11519), t17889, uint32_t(3)); }); }); Value x02_13455 = get(e_13453, NM(7), SITE(11520));
(void)({ const bool t17890 = false; set(e_13453, NM(926), Value(t17890), SITE(11521)); t17890; });
(void)({ const bool t17891 = true; set(e_13453, NM(470), Value(t17891), SITE(11522)); t17891; });
(void)({ const Value t17892 = S37_13449; ({ const Value t17893[] = {({ const Value t17894 = a2_13450; ({ const Value t17895[] = {Value((num(x02_13455) - 1.0)), get(S37_13449, NM(108), SITE(11523)), made(SHAPE(191), {Value(true)})}; invoke(t17894, NM(918), SITE(11524), t17895, uint32_t(3)); }); })}; invoke(t17892, NM(317), SITE(11525), t17893, uint32_t(1)); }); });
Value t_13456 = Value(0.0);
while (less(t_13456, Value(3.2), 0)) {
{
(void)(t_13456 = ({ Value t17896 = t_13456; add(t17896, (co_await Rest{undefined})); }));
(void)({ const double t17898 = ({ double t17897 = (num(x02_13455) - 0.25); (t17897 + (0.25 * std::sin((num(t_13456) * 13.0)))); }); set(d_13452, NM(7), Value(t17898), SITE(11526)); t17898; });
(void)({ const Value t17900 = ({ Value t17899 = add(x02_13455, Value(0.25)); add(t17899, Value((0.22 * std::sin(((num(t_13456) * 11.0) + 1.0))))); }); set(e_13453, NM(7), t17900, SITE(11527)); t17900; });
(void)({ const double t17901 = Jmax(0.0, (0.15 * std::sin((num(t_13456) * 19.0)))); set(d_13452, NM(635), Value(t17901), SITE(11528)); t17901; });
(void)({ const double t17902 = ((std::sin((num(t_13456) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_13452, NM(114), Value(t17902), SITE(11529)); t17902; });
(void)({ const double t17903 = (-num(get(d_13452, NM(114), SITE(11530)))); set(e_13453, NM(114), Value(t17903), SITE(11531)); t17903; });
if (less(t_13456, Value(1.0), 1)) {
{
(void)({ const Value t17905 = ({ const Value t17904 = TX(927); set(b_13451, NM(113), t17904, SITE(11532)); t17904; }); set(a2_13450, NM(113), t17905, SITE(11533)); t17905; });
}
}
}
}
(void)({ const double t17906 = 0.0; set(d_13452, NM(635), Value(t17906), SITE(11534)); t17906; });
(void)({ const bool t17907 = true; set(f3_13454, NM(928), Value(t17907), SITE(11535)); t17907; });
(void)({ const Value t17908 = S37_13449; ({ const Value t17909[] = {TX(1146), Value((-14.0)), e_13453}; invoke(t17908, NM(902), SITE(11536), t17909, uint32_t(3)); }); });
(void)({ const Value t17910 = S37_13449; ({ const Value t17911[] = {({ const Value t17912 = d_13452; ({ const Value t17913[] = {Value((num(x02_13455) - 2.0)), Value((num(get(S37_13449, NM(108), SITE(11537))) - 0.1)), made(SHAPE(181), {Value(2.0)})}; invoke(t17912, NM(918), SITE(11538), t17913, uint32_t(3)); }); })}; invoke(t17910, NM(317), SITE(11539), t17911, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17914 = e_13453; ({ const Value t17915[] = {add(x02_13455, Value(1.6)), Value((num(get(S37_13449, NM(108), SITE(11540))) - 0.1)), made(SHAPE(181), {Value(3.0)})}; invoke(t17914, NM(918), SITE(11541), t17915, uint32_t(3)); }); })});
(void)({ const Value t17916 = S37_13449; ({ const Value t17917[] = {TX(1053), Value((-12.0)), b_13451}; invoke(t17916, NM(902), SITE(11542), t17917, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17918 = S37_13449; ({ const Value t17919[] = {({ const Value t17920 = a2_13450; ({ const Value t17921[] = {TX(927), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17920, NM(922), SITE(11543), t17921, uint32_t(3)); }); }), ({ const Value t17922 = b_13451; ({ const Value t17923[] = {TX(789), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17922, NM(922), SITE(11544), t17923, uint32_t(3)); }); })}; invoke(t17918, NM(270), SITE(11545), t17919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17924 = S37_13449; ({ const Value t17925[] = {({ const Value t17926 = a2_13450; ({ const Value t17927[] = {TX(792), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17926, NM(922), SITE(11546), t17927, uint32_t(3)); }); }), ({ const Value t17928 = b_13451; ({ const Value t17929[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17928, NM(922), SITE(11547), t17929, uint32_t(3)); }); })}; invoke(t17924, NM(270), SITE(11548), t17925, uint32_t(2)); }); })});
(void)({ const bool t17933 = ({ const bool t17932 = ({ const bool t17931 = ({ const bool t17930 = false; set(e_13453, NM(923), Value(t17930), SITE(11549)); t17930; }); set(d_13452, NM(923), Value(t17931), SITE(11550)); t17931; }); set(e_13453, NM(470), Value(t17932), SITE(11551)); t17932; }); set(d_13452, NM(470), Value(t17933), SITE(11552)); t17933; });
(void)({ const bool t17935 = ({ const bool t17934 = true; set(e_13453, NM(926), Value(t17934), SITE(11553)); t17934; }); set(d_13452, NM(926), Value(t17935), SITE(11554)); t17935; });
(void)(co_await Each{({ const Value t17936 = S37_13449; ({ const Value t17937[] = {({ const Value t17938 = a2_13450; ({ const Value t17939[] = {Value((-1.0)), made(SHAPE(181), {Value(1.8)})}; invoke(t17938, NM(924), SITE(11555), t17939, uint32_t(2)); }); }), ({ const Value t17940 = b_13451; ({ const Value t17941[] = {Value(1.0)}; invoke(t17940, NM(924), SITE(11556), t17941, uint32_t(1)); }); })}; invoke(t17936, NM(270), SITE(11557), t17937, uint32_t(2)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33648
static Sleeper g1214(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13532 = c[0]; 
Value L3_13533 = get(get(S37_13532, NM(939), SITE(12147)), NM(78), SITE(12148)); Value b_13534 = ({ const Value t18770 = S37_13532; ({ const Value t18771[] = {(equal(L3_13533, TX(34)) ? TX(1155) : (equal(L3_13533, TX(53)) ? TX(1156) : TX(451))), null, made(SHAPE(243), {Value((num(element(get(S37_13532, NM(322), SITE(12149)), 0.0)) - 3.0)), get(S37_13532, NM(108), SITE(12150)), Value(3.0), ({ const Value t18772 = S37_13532; ({ const Value t18773[] = {TX(1157), TX(1158), TX(980)}; invoke(t18772, NM(919), SITE(12151), t18773, uint32_t(3)); }); })})}; invoke(t18770, NM(921), SITE(12152), t18771, uint32_t(3)); }); }); Value l_13535 = ({ const Value t18774[] = {S37_13532, TX(684), Value(3.0), TX(9)}; call(G.group2_1110, undefined, t18774, uint32_t(4)); });
(void)({ const Value t18775 = S37_13532; ({ const Value t18776[] = {TX(451), Value((-6.0)), b_13534}; invoke(t18775, NM(902), SITE(12153), t18776, uint32_t(3)); }); });
(void)({ const Value t18777 = S37_13532; ({ const Value t18778[] = {({ const Value t18779 = S37_13532; ({ Arr* t18780 = array(1); spread(t18780, ({ const Value t18781 = l_13535; ({ const Value t18782[] = {Value(function(w1215, "", 2, {S37_13532}, 2))}; invoke(t18781, NM(16), SITE(12154), t18782, uint32_t(1)); }); })); const Value t18780r = invoke(t18779, NM(270), SITE(12155), t18780->a, uint32_t(t18780->n)); keep(t18780); t18780r; }); })}; invoke(t18777, NM(317), SITE(12156), t18778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18783 = b_13534; ({ const Value t18784[] = {get(S37_13532, NM(7), SITE(12157)), get(S37_13532, NM(108), SITE(12158)), made(SHAPE(181), {Value(3.0)})}; invoke(t18783, NM(918), SITE(12159), t18784, uint32_t(3)); }); })});
(void)({ const Value t18785 = S37_13532; ({ const Value t18786[] = {TX(986), Value((-8.0)), element(l_13535, 0.0)}; invoke(t18785, NM(902), SITE(12160), t18786, uint32_t(3)); }); });
(void)({ const Value t18787 = S37_13532; ({ const Value t18788[] = {({ const Value t18789 = S37_13532; ({ Arr* t18790 = array(1); spread(t18790, ({ const Value t18791 = l_13535; ({ const Value t18792[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18791, NM(16), SITE(12161), t18792, uint32_t(1)); }); })); const Value t18790r = invoke(t18789, NM(270), SITE(12162), t18790->a, uint32_t(t18790->n)); keep(t18790); t18790r; }); })}; invoke(t18787, NM(317), SITE(12163), t18788, uint32_t(1)); }); });
(void)({ const double t18793 = 1.0; set(b_13534, NM(761), Value(t18793), SITE(12164)); t18793; });
(void)(co_await Each{({ const Value t18794 = S37_13532; ({ const Value t18795[] = {Value(4.0)}; invoke(t18794, NM(856), SITE(12165), t18795, uint32_t(1)); }); })});
(void)({ const double t18796 = 0.0; set(b_13534, NM(761), Value(t18796), SITE(12166)); t18796; });
Value m3_13536 = ({ const Value t18797 = S37_13532; ({ const Value t18798[] = {(equal(L3_13533, TX(34)) ? TX(759) : TX(39)), TX(12)}; invoke(t18797, NM(920), SITE(12167), t18798, uint32_t(2)); }); });
(void)({ const Value t18799 = (equal(L3_13533, TX(34)) ? TX(680) : TX(934)); set(m3_13536, NM(57), t18799, SITE(12168)); t18799; });
(void)(co_await Each{({ const Value t18800 = m3_13536; ({ const Value t18801[] = {Value((num(get(S37_13532, NM(7), SITE(12169))) - 3.0)), get(S37_13532, NM(108), SITE(12170)), made(SHAPE(191), {Value(true)})}; invoke(t18800, NM(918), SITE(12171), t18801, uint32_t(3)); }); })});
(void)({ const Value t18802 = S37_13532; ({ const Value t18803[] = {TX(737), Value((-10.0)), m3_13536}; invoke(t18802, NM(902), SITE(12172), t18803, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18804 = m3_13536; ({ const Value t18805[] = {TX(790), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18804, NM(922), SITE(12173), t18805, uint32_t(3)); }); })});
{ double i_13540 = 0.0;
for (; (i_13540 < 2.0); (i_13540 = (i_13540 + 1.0))) {
{
(void)(co_await Each{({ const Value t18807 = b_13534; ({ const Value t18808[] = {add(get(S37_13532, NM(7), SITE(12174)), Value(3.6)), get(S37_13532, NM(108), SITE(12175)), made(SHAPE(181), {Value(2.6)})}; invoke(t18807, NM(918), SITE(12176), t18808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18809 = m3_13536; ({ const Value t18810[] = {Value((num(get(b_13534, NM(7), SITE(12177))) - 1.7)), get(S37_13532, NM(108), SITE(12178)), made(SHAPE(191), {Value(true)})}; invoke(t18809, NM(918), SITE(12179), t18810, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18811 = b_13534; ({ const Value t18812[] = {Value((num(get(S37_13532, NM(7), SITE(12180))) - 1.0)), get(S37_13532, NM(108), SITE(12181)), made(SHAPE(181), {Value(2.0)})}; invoke(t18811, NM(918), SITE(12182), t18812, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18813 = m3_13536; ({ const Value t18814[] = {TX(926), Value(1.4)}; invoke(t18813, NM(922), SITE(12183), t18814, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18815 = m3_13536; ({ const Value t18816[] = {TX(935), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18815, NM(922), SITE(12184), t18816, uint32_t(3)); }); })});
(void)({ const Value t18817 = ({ 0.0; undefined; }); set(m3_13536, NM(57), t18817, SITE(12185)); t18817; });
(void)({ const Value t18818 = m3_13536; set(b_13534, NM(957), t18818, SITE(12186)); t18818; });
(void)({ const bool t18819 = true; set(b_13534, NM(926), Value(t18819), SITE(12187)); t18819; });
(void)({ const double t18820 = 1.9; set(b_13534, NM(938), Value(t18820), SITE(12188)); t18820; });
(void)({ const double t18821 = 1.0; set(b_13534, NM(958), Value(t18821), SITE(12189)); t18821; });
(void)(co_await Each{({ const Value t18822 = m3_13536; ({ const Value t18823[] = {TX(682), Value(2.4)}; invoke(t18822, NM(922), SITE(12190), t18823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18824 = m3_13536; ({ const Value t18825[] = {Value((-1.0)), made(SHAPE(181), {Value(1.0)})}; invoke(t18824, NM(924), SITE(12191), t18825, uint32_t(2)); }); })});
co_return undefined;
}
Value w1214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34277
Value w1296(const Call& c) { (void)c;   const Value b_13729 = c.fn->held_()[0];  Value a2_13739 = c[0]; Value i_13740 = c[1]; 
(void)({ Value t20025 = element(b_13729, i_13740); ({ const Value t20024 = ({ Value t20023 = get(a2_13739, NM(7), SITE(12932)); add(t20023, Value((num(get(a2_13739, NM(114), SITE(12933))) * 0.5))); }); set(t20025, NM(7), t20024, SITE(12934)); t20024; }); });
(void)({ Value t20027 = element(b_13729, i_13740); ({ const Value t20026 = get(a2_13739, NM(114), SITE(12935)); set(t20027, NM(114), t20026, SITE(12936)); t20026; }); });
return undefined;
}
// function 34606
static Sleeper g1330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13858 = c[0]; 
Value a2_13859 = ({ const Value t20691 = S37_13858; ({ const Value t20692[] = {({ const Value t20693 = S37_13858; ({ const Value t20694[] = {TX(886), TX(672)}; invoke(t20693, NM(919), SITE(13372), t20694, uint32_t(2)); }); }), TX(12)}; invoke(t20691, NM(920), SITE(13373), t20692, uint32_t(2)); }); }); Value b_13860 = ({ const Value t20695 = S37_13858; ({ const Value t20696[] = {({ const Value t20697 = S37_13858; ({ const Value t20698[] = {TX(39), TX(671), TX(718)}; invoke(t20697, NM(919), SITE(13374), t20698, uint32_t(3)); }); }), TX(9)}; invoke(t20695, NM(920), SITE(13375), t20696, uint32_t(2)); }); }); Value p_13861 = ({ const Value t20699 = S37_13858; ({ const Value t20700[] = {({ const Value t20701 = S37_13858; ({ const Value t20702[] = {G.DOGS_1120}; invoke(t20701, NM(919), SITE(13376), t20702, uint32_t(1)); }); }), a2_13859}; invoke(t20699, NM(921), SITE(13377), t20700, uint32_t(2)); }); }); Value q2_13862 = ({ const Value t20703 = S37_13858; ({ const Value t20704[] = {({ const Value t20705 = S37_13858; ({ const Value t20706[] = {G.DOGS_1120}; invoke(t20705, NM(919), SITE(13378), t20706, uint32_t(1)); }); }), b_13860}; invoke(t20703, NM(921), SITE(13379), t20704, uint32_t(2)); }); });
(void)({ const Value t20708 = ({ const Value t20707 = ({ 0.0; undefined; }); set(b_13860, NM(57), t20707, SITE(13380)); t20707; }); set(a2_13859, NM(57), t20708, SITE(13381)); t20708; });
(void)(co_await Each{({ const Value t20709 = S37_13858; ({ const Value t20710[] = {({ const Value t20711 = a2_13859; ({ const Value t20712[] = {Value((num(get(S37_13858, NM(7), SITE(13382))) - 1.2)), get(S37_13858, NM(108), SITE(13383)), G.slow2_1119}; invoke(t20711, NM(918), SITE(13384), t20712, uint32_t(3)); }); }), ({ const Value t20713 = b_13860; ({ const Value t20714[] = {add(get(S37_13858, NM(7), SITE(13385)), Value(1.2)), get(S37_13858, NM(108), SITE(13386)), G.slow2_1119}; invoke(t20713, NM(918), SITE(13387), t20714, uint32_t(3)); }); })}; invoke(t20709, NM(270), SITE(13388), t20710, uint32_t(2)); }); })});
(void)({ const bool t20716 = ({ const bool t20715 = true; set(q2_13862, NM(923), Value(t20715), SITE(13389)); t20715; }); set(p_13861, NM(923), Value(t20716), SITE(13390)); t20716; });
(void)(co_await Each{({ const Value t20717 = S37_13858; ({ const Value t20718[] = {({ const Value t20719 = p_13861; ({ const Value t20720[] = {Value((num(get(S37_13858, NM(7), SITE(13391))) - 0.45)), Value((num(get(S37_13858, NM(108), SITE(13392))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20719, NM(918), SITE(13393), t20720, uint32_t(3)); }); }), ({ const Value t20721 = q2_13862; ({ const Value t20722[] = {add(get(S37_13858, NM(7), SITE(13394)), Value(0.45)), Value((num(get(S37_13858, NM(108), SITE(13395))) - 0.1)), made(SHAPE(181), {Value(0.7)})}; invoke(t20721, NM(918), SITE(13396), t20722, uint32_t(3)); }); })}; invoke(t20717, NM(270), SITE(13397), t20718, uint32_t(2)); }); })});
(void)({ const double t20723 = 1.0; set(p_13861, NM(114), Value(t20723), SITE(13398)); t20723; });
(void)({ const double t20724 = (-1.0); set(q2_13862, NM(114), Value(t20724), SITE(13399)); t20724; });
(void)({ const double t20726 = ({ const double t20725 = 9.0; set(q2_13862, NM(754), Value(t20725), SITE(13400)); t20725; }); set(p_13861, NM(754), Value(t20726), SITE(13401)); t20726; });
(void)(co_await Each{({ const Value t20727[] = {S37_13858, a2_13859, b_13860, ({ const Value t20728 = S37_13858; ({ const Value t20729[] = {Value(9.0), Value(18.0)}; invoke(t20728, NM(115), SITE(13402), t20729, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t20727, uint32_t(4)); })});
(void)({ const bool t20731 = ({ const bool t20730 = false; set(q2_13862, NM(923), Value(t20730), SITE(13403)); t20730; }); set(p_13861, NM(923), Value(t20731), SITE(13404)); t20731; });
(void)({ const double t20733 = ({ const double t20732 = 5.0; set(q2_13862, NM(754), Value(t20732), SITE(13405)); t20732; }); set(p_13861, NM(754), Value(t20733), SITE(13406)); t20733; });
(void)(co_await Each{({ const Value t20734 = S37_13858; ({ const Value t20735[] = {({ const Value t20736 = a2_13859; ({ const Value t20737[] = {Value(1.0), G.slow2_1119}; invoke(t20736, NM(924), SITE(13407), t20737, uint32_t(2)); }); }), ({ const Value t20738 = b_13860; ({ const Value t20739[] = {Value((-1.0)), G.slow2_1119}; invoke(t20738, NM(924), SITE(13408), t20739, uint32_t(2)); }); })}; invoke(t20734, NM(270), SITE(13409), t20735, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36726
Value w1460(const Call& c) { (void)c;   const Value S37_14240 = c.fn->held_()[0];  Value a2_14248 = c[0]; 
return ({ const Value t23161 = a2_14248; ({ const Value t23162[] = {({ const Value t23163 = S37_14240; ({ const Value t23164[] = {TX(792), TX(59), TX(58)}; invoke(t23163, NM(919), SITE(14975), t23164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23161, NM(922), SITE(14976), t23162, uint32_t(3)); }); });
}
// function 44286
Value w1582(const Call& c) { (void)c;     Value t_15277 = c[0]; 
return ({ const Value t25387 = t_15277; invoke(t25387, NM(1056), SITE(16681), nullptr, uint32_t(0)); });
}
// function 44894
Value w1649(const Call& c) { (void)c;   const Value p_15565 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1]; const Value ctx_15557 = c.fn->held_()[2];  Value c2_15680 = c[0]; Value n3_15681 = c[1]; 
return ({ const Value t26388 = element(p_15565, add(TX(173), n3_15681)); !truthy(t26388) ? t26388 : ({ ({ const Value t26384 = ({ const Value t26383[] = {c2_15680}; call(tone3_15575, undefined, t26383, uint32_t(1)); }); set(ctx_15557, NM(158), t26384, SITE(17421)); t26384; }); ({ const double t26385 = 1.5; set(ctx_15557, NM(162), Value(t26385), SITE(17422)); t26385; }); (({ const Value t26386 = ctx_15557; ({ const Value t26387[] = {element(p_15565, add(TX(173), n3_15681))}; invoke(t26386, NM(163), SITE(17423), t26387, uint32_t(1)); }); })); }); });
}
// function 45946
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15574 = c.fn->held_()[0];  Value c2_15940 = c[0]; 
return ({ const Value t27493[] = {c2_15940, get(P14_15574, NM(128), SITE(18240))}; call(G.rubyOf_1318, undefined, t27493, uint32_t(2)); });
}
// function 46747
Value w1702(const Call& c) { Globals& G = *now_; (void)c;   Box* row7_16022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near13_16021 = c.fn->held_()[1]; const Value o_16004 = c.fn->held_()[2]; const Value flat10_16008 = c.fn->held_()[3]; const Value ox_16019 = c.fn->held_()[4]; const Value oy_16020 = c.fn->held_()[5]; const Value knit_16018 = c.fn->held_()[6]; const Value melt_16015 = c.fn->held_()[7]; const Value foot8_16007 = c.fn->held_()[8]; const Value fine_16011 = c.fn->held_()[9]; const Value rough_16009 = c.fn->held_()[10]; const Value wisp_16012 = c.fn->held_()[11]; const Value fray_16016 = c.fn->held_()[12]; const Value soft9_16010 = c.fn->held_()[13]; const Value bump3_16017 = c.fn->held_()[14]; const Value dark5_16013 = c.fn->held_()[15]; const Value high4_16014 = c.fn->held_()[16];  Value x_16023 = c[0]; Value y_16024 = c[1]; 
if (!equal(y_16024, row7_16022->v)) {
{
(void)(row7_16022->v = y_16024);
(void)({ const double t27569 = 0.0; set(near13_16021, NM(54), Value(t27569), SITE(18271)); t27569; });
for (Walk t27570(o_16004); t27570.next();) { Value q3_16037 = t27570.now();
if (({ double t27571 = std::fabs((num(y_16024) - num(element(q3_16037, 1.0)))); (t27571 < ((num(element(q3_16037, 2.0)) / num(flat10_16008)) * 1.5)); })) {
(void)({ const Value t27572 = near13_16021; ({ const Value t27573[] = {q3_16037}; invoke(t27572, NM(2), SITE(18272), t27573, uint32_t(1)); }); });
}
}
}
}
Value s1_16025 = ({ const Value t27574[] = {add(Value((num(x_16023) * 0.55)), ox_16019), add(Value((num(y_16024) * 0.55)), oy_16020)}; call(G.fb_1376, undefined, t27574, uint32_t(2)); }); Value s2_16026 = ({ const Value t27575[] = {add(Value((num(x_16023) * 1.7)), oy_16020), add(Value((num(y_16024) * 1.7)), ox_16019)}; call(G.fb_1376, undefined, t27575, uint32_t(2)); }); Value xx_16027 = ({ Value t27576 = add(x_16023, Value((0.06 * num(s1_16025)))); add(t27576, Value((0.025 * num(s2_16026)))); }); Value yy_16028 = ({ Value t27577 = add(y_16024, Value((0.045 * num(s1_16025)))); add(t27577, Value((0.015 * num(s2_16026)))); });
Value q2_16029 = Value((-3.0)); Value z_16030 = Value((less(knit_16018, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t27578(near13_16021); t27578.next();) { const Value t27579 = listOf(t27578.now()); Value cx_16038 = element(t27579, 0.0); Value cy_16039 = element(t27579, 1.0); Value r_16040 = element(t27579, 2.0); Value f3_16041 = element(t27579, 3.0);
{
double dx_16042 = ((num(xx_16027) - num(cx_16038)) / num(r_16040)); double dy_16043 = (((num(yy_16028) - num(cy_16039)) * num(flat10_16008)) / num(r_16040)); double d_16044 = ((1.0 - (dx_16042 * dx_16042)) - (dy_16043 * dy_16043));
if ((d_16044 < (-1.6))) {
continue;
}
(void)(q2_16029 = ({ const Value t27580[] = {q2_16029, Value(d_16044), melt_16015}; call(G.join_1383, undefined, t27580, uint32_t(3)); }));
if (less(knit_16018, Value(0.06), 1)) {
(void)(z_16030 = ({ const Value t27581[] = {z_16030, Value(({ double t27582 = (0.7 * num(f3_16041)); (t27582 + (num(r_16040) * ((1.05 * d_16044) - 0.55))); })), knit_16018}; call(G.join_1383, undefined, t27581, uint32_t(3)); }));
} else {
if ((d_16044 > 0.0)) {
(void)(z_16030 = ({ const Value t27583[] = {z_16030, add(f3_16041, Value((num(r_16040) * std::sqrt(d_16044)))), knit_16018}; call(G.join_1383, undefined, t27583, uint32_t(3)); }));
}
}
}
}
if (less(q2_16029, Value((-0.95)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
return undefined;
}
}
Value up6_16031 = ({ const Value t27584[] = {Value(((num(y_16024) - num(foot8_16007)) / 0.14))}; call(G.clamp4_220, undefined, t27584, uint32_t(1)); }); Value g_16032 = ({ const Value t27585[] = {add(Value(((num(x_16023) * num(fine_16011)) * 0.42)), ox_16019), add(Value(((num(y_16024) * num(fine_16011)) * 0.42)), oy_16020)}; call(G.wo_1377, undefined, t27585, uint32_t(2)); }); Value g2_16033 = ({ const Value t27586[] = {add(Value((num(x_16023) * num(fine_16011))), oy_16020), add(Value((num(y_16024) * num(fine_16011))), ox_16019)}; call(G.wo_1377, undefined, t27586, uint32_t(2)); }); Value s3_16034 = ({ const Value t27587[] = {add(Value((num(x_16023) * 4.1)), ox_16019), add(Value((num(y_16024) * 4.1)), oy_16020)}; call(G.fb_1376, undefined, t27587, uint32_t(2)); });
(void)(q2_16029 = ({ Value t27592 = q2_16029; add(t27592, Value(({ double t27591 = ({ double t27590 = ({ double t27589 = (num(rough_16009) * ({ double t27588 = ((num(g_16032) - 0.52) * 0.95); (t27588 + ((num(g2_16033) - 0.5) * 0.5)); })); (t27589 * (0.35 + (0.65 * num(up6_16031)))); }); (t27590 + (num(wisp_16012) * num(s2_16026))); }); (t27591 + (num(fray_16016) * num(s3_16034))); }))); }));
Value base10_16035 = ({ Value t27593 = add(foot8_16007, Value((0.016 * num(s1_16025)))); add(t27593, Value((0.014 * num(s2_16026)))); }); Value body3_16036 = ({ const Value t27594[] = {q2_16029, Value(0.1), Value(0.9)}; call(G.ease_223, undefined, t27594, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27598 = ({ const Value t27595[] = {q2_16029, Value((-0.08)), add(soft9_16010, Value((0.2 * (1.0 - num(up6_16031)))))}; call(G.ease_223, undefined, t27595, uint32_t(3)); }); (num(t27598) * num(({ const Value t27596[] = {y_16024, Value((num(base10_16035) - 0.03)), ({ Value t27597 = add(base10_16035, Value(0.045)); add(t27597, Value((0.03 * num(wisp_16012)))); })}; call(G.ease_223, undefined, t27596, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t27601 = z_16030; add(t27601, Value(({ double t27600 = ((({ double t27599 = (0.07 * num(g_16032)); (t27599 + (0.026 * num(g2_16033))); }) * num(bump3_16017)) * num(rough_16009)); (t27600 * (0.4 + (0.6 * num(body3_16036)))); }))); }));
(void)(G.O_1380 = Value(({ double t27605 = ({ double t27604 = ({ double t27603 = (num(dark5_16013) * (1.0 - num(({ const Value t27602[] = {y_16024, foot8_16007, add(foot8_16007, Value((0.42 * num(high4_16014))))}; call(G.ease_223, undefined, t27602, uint32_t(3)); })))); (t27603 * (0.55 + (0.45 * num(body3_16036)))); }); (t27604 + ((0.2 * (1.0 - num(g_16032))) * num(body3_16036))); }); (t27605 + (0.05 * num(s2_16026))); })));
return undefined;
}
// n3 49093
Value f1750(Value x_16934) { 
return (truthy(({ const Value t29083 = global(NM(1043), SITE(19037)); ({ const Value t29084[] = {x_16934}; invoke(t29083, NM(1222), SITE(19038), t29084, uint32_t(1)); }); })) ? x_16934 : Value(0.0));
}
// function 50160
Value w1762(const Call& c) { (void)c;     Value p_16989 = c[0]; 
return element(p_16989, 1.0);
}
// some2 53207
Value f1881(Value f3_17813, bool uniform_17736, Value Q2_17727, Value M7_17728) { 
return (uniform_17736 ? ({ const Value t30791[] = {element(Q2_17727, 0.0)}; call(f3_17813, undefined, t30791, uint32_t(1)); }) : ({ const Value t30792 = Q2_17727; ({ const Value t30793[] = {Value(function(w1882, "", 2, {M7_17728, f3_17813}, 2))}; invoke(t30792, NM(55), SITE(20026), t30793, uint32_t(1)); }); }));
}
// function 53222
Value w1898(const Call& c) { (void)c;   const Value blind_17754 = c.fn->held_()[0]; const Value K0_17834 = c.fn->held_()[1]; const Value S37_17734 = c.fn->held_()[2];  Value q2_17838 = c[0]; Value i_17839 = c[1]; 
return Value(((f1897(q2_17838, K0_17834, S37_17734) && !f1895(q2_17838)) && !truthy(element(blind_17754, i_17839))));
}
// wall4 53265
bool f1914(Value q2_17880) { 
return (less(get(q2_17880, NM(505), SITE(20057)), Value(0.55), 1) && less(get(q2_17880, NM(1308), SITE(20058)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// function 56063
Value w2014(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34233 = c2_18567->v; invoke(t34233, NM(161), SITE(22064), nullptr, uint32_t(0)); });
}
// dim12 56169
Value f2023(Value o_19250, Box* tone3_18666, Value z_19218, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t34443[] = {({ const Value t34444[] = {f2236(z_19218, ({ const Value t34445 = L3_18624->v; ({ const Value t34446[] = {o_19250}; invoke(t34445, NM(267), SITE(22182), t34446, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22183)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22184)))))))}; call(G.mixc2_1626, undefined, t34444, uint32_t(3)); })}; call(G.css2_1625, undefined, t34443, uint32_t(1)); });
}
// function 56574
Value w2053(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35048 = c2_18567->v; invoke(t35048, NM(161), SITE(22555), nullptr, uint32_t(0)); });
}
// r 57201
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18569 = c.fn->held_()[0]; Box* i_19739 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_19759 = c[0]; 
return ({ const Value t36001[] = {get(world_18569, NM(106), SITE(23089)), add(Value(964.0), n3_19759), i_19739->v}; call(G.hash_224, undefined, t36001, uint32_t(3)); });
}
// w2 57882
double f2136(Value X_20086, Value q2_20081) { Globals& G = *now_; 
return ({ Value t36857 = get(G.BAY_970, NM(299), SITE(23595)); (num(t36857) * ({ Value t36856 = ({ const Value t36852[] = {X_20086, get(q2_20081, NM(95), SITE(23596)), ({ Value t36853 = get(q2_20081, NM(95), SITE(23597)); add(t36853, get(G.BAY_970, NM(336), SITE(23598))); })}; call(G.ease_223, undefined, t36852, uint32_t(3)); }); Jmin(num(t36856), (1.0 - num(({ const Value t36854[] = {X_20086, Value(({ Value t36855 = get(q2_20081, NM(96), SITE(23599)); (num(t36855) - num(get(G.BAY_970, NM(336), SITE(23600)))); })), get(q2_20081, NM(96), SITE(23601))}; call(G.ease_223, undefined, t36854, uint32_t(3)); })))); })); });
}
// top2 58877
double f2210(Value X_20664, Value world_18569, Value q2_20498, Value A4_20648, Value B13_20649) { Globals& G = *now_; 
Value k2_20665 = f2209(X_20664, A4_20648, B13_20649, world_18569); double i_20666 = std::floor((num(X_20664) / 0.62));
return (less(k2_20665, Value(0.04), 0) ? 0.0 : ({ double t38488 = (num(k2_20665) * (0.66 + (0.12 * num(({ const Value t38484[] = {get(world_18569, NM(106), SITE(24564)), Value(743.0), Value((num(X_20664) / 5.0))}; call(G.noise_225, undefined, t38484, uint32_t(3)); }))))); (t38488 + ({ double t38487 = (0.03 + ({ double t38486 = (0.1 * (1.0 - num(q2_20498))); (t38486 * num(({ const Value t38485[] = {get(world_18569, NM(106), SITE(24565)), Value(746.0), Value(i_20666)}; call(G.hash_224, undefined, t38485, uint32_t(3)); }))); })); (t38487 * Jmin(1.0, (num(k2_20665) * 4.0))); })); }));
}
// function 58967
Value w2326(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_21166 = c.fn->held_()[0]; const Value reach7_21159 = c.fn->held_()[1];  Value q2_21189 = c[0]; const Value t39064 = listOf(c[1]); Value p2_21190 = element(t39064, 0.0); Value r_21191 = element(t39064, 1.0); Value e_21192 = element(t39064, 2.0); 
return add(q2_21189, Value((num(e_21192) * num(({ const Value t39065[] = {Value((1.15 - ({ double t39066 = std::fabs((num(p2_21190) - num(mid5_21166))); (t39066 / (0.45 * num(add(r_21191, reach7_21159)))); })))}; call(G.clamp4_220, undefined, t39065, uint32_t(1)); })))));
}
// porch 63644
Value f2446(double h4_21918, Value col_21919, Value P14_21891, double W8_21897, Value trim_21900, Value mat5_21893, Value L3_21895, Value K_21890, Value c2_21896) { Globals& G = *now_; 
(void)({ const Value t40717 = P14_21891; ({ const Value t40718[] = {listed({listed({Value((-0.4)), Value(h4_21918)}), listed({Value((-0.1)), Value((h4_21918 + 0.75))}), listed({Value((W8_21897 + 0.1)), Value((h4_21918 + 0.75))}), listed({Value((W8_21897 + 0.4)), Value(h4_21918)})}), col_21919}; invoke(t40717, NM(245), SITE(26044), t40718, uint32_t(2)); }); });
Value l_21920 = Value(array());
{ double e_21921 = 0.0;
for (; (e_21921 <= 3.0); (e_21921 = (e_21921 + 1.0))) {
(void)({ const Value t40720 = l_21920; ({ const Value t40721[] = {listed({listed({Value((0.15 + ((e_21921 * (W8_21897 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_21921 * (W8_21897 - 0.3)) / 3.0))), Value(h4_21918)})})}; invoke(t40720, NM(2), SITE(26045), t40721, uint32_t(1)); }); });
} }
(void)({ const Value t40722 = P14_21891; ({ const Value t40723[] = {l_21920, trim_21900, Value(Jmax(1.3, (0.16 * num(get(P14_21891, NM(235), SITE(26046))))))}; invoke(t40722, NM(246), SITE(26047), t40723, uint32_t(3)); }); });
(void)({ const Value t40724 = P14_21891; ({ const Value t40725[] = {Value((-0.3)), Value(0.0), Value((W8_21897 + 0.6)), Value(0.26), ({ const Value t40726[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_21893, undefined, t40726, uint32_t(1)); })}; invoke(t40724, NM(82), SITE(26048), t40725, uint32_t(5)); }); });
if (less(get(L3_21895, NM(203), SITE(26049)), Value(0.01), 1)) {
{
(void)({ const Value t40729 = ({ const Value t40727 = K_21890; ({ const Value t40728[] = {G.WARM9_1883, Value((0.1 * num(get(L3_21895, NM(203), SITE(26050)))))}; invoke(t40727, NM(233), SITE(26051), t40728, uint32_t(2)); }); }); set(c2_21896, NM(25), t40729, SITE(26052)); t40729; });
(void)({ const Value t40730 = c2_21896; ({ const Value t40731[] = {({ const Value t40732 = P14_21891; ({ const Value t40733[] = {Value(0.0)}; invoke(t40732, NM(83), SITE(26053), t40733, uint32_t(1)); }); }), ({ const Value t40734 = P14_21891; ({ const Value t40735[] = {Value(h4_21918)}; invoke(t40734, NM(241), SITE(26054), t40735, uint32_t(1)); }); }), Value((W8_21897 * num(get(P14_21891, NM(235), SITE(26055))))), Value((h4_21918 * num(get(P14_21891, NM(235), SITE(26056)))))}; invoke(t40730, NM(44), SITE(26057), t40731, uint32_t(4)); }); });
}
}
return undefined;
}
// function 64464
Value w2511(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_22383 = c.fn->held_()[0]; const Value H6_22384 = c.fn->held_()[1]; const double s2_22385 = num(c.fn->held_()[2]);  Value K2_22391 = c[0]; Value P15_22392 = c[1]; 
Value L3_22393 = get(K2_22391, NM(171), SITE(26527)); Value c2_22394 = get(K2_22391, NM(128), SITE(26528)); double a3_22395 = (num(W8_22383) * 0.1); double w2_22396 = (num(W8_22383) * 0.56); double b_22397 = 3.0; double h4_22398 = (num(H6_22384) - 1.0); Value C5_22399 = ({ const Value t41488[] = {K2_22391, Value(Jmod(s2_22385, 13.0)), Value(9.0)}; call(G.hue2_1973, undefined, t41488, uint32_t(3)); }); Value D9_22400 = ({ const Value t41489[] = {K2_22391, Value(Jmod((s2_22385 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_1973, undefined, t41489, uint32_t(3)); }); double lum2_22401 = (0.3 + (0.7 * num(get(L3_22393, NM(203), SITE(26529)))));
(void)({ const Value t41490 = P15_22392; ({ const Value t41491[] = {Value(a3_22395), Value(b_22397), Value(w2_22396), Value(h4_22398), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t41490, NM(82), SITE(26530), t41491, uint32_t(5)); }); });
(void)({ const Value t41492 = c2_22394; invoke(t41492, NM(31), SITE(26531), nullptr, uint32_t(0)); });
(void)({ const Value t41493 = P15_22392; ({ const Value t41494[] = {listed({listed({Value((a3_22395 + 0.4)), Value((b_22397 + 0.4))}), listed({Value(((a3_22395 + w2_22396) - 0.4)), Value((b_22397 + 0.4))}), listed({Value(((a3_22395 + w2_22396) - 0.4)), Value(((b_22397 + h4_22398) - 0.4))}), listed({Value((a3_22395 + 0.4)), Value(((b_22397 + h4_22398) - 0.4))})})}; invoke(t41493, NM(244), SITE(26532), t41494, uint32_t(1)); }); });
(void)({ const Value t41495 = c2_22394; invoke(t41495, NM(290), SITE(26533), nullptr, uint32_t(0)); });
{ double e_22402 = 0.0;
for (; (e_22402 < 5.0); (e_22402 = (e_22402 + 1.0))) {
{
double u_22403 = (0.5 + (0.5 * std::sin(({ double t41498 = (({ Value t41497 = get(K2_22391, NM(123), SITE(26534)); (num(t41497) * (0.23 + (0.05 * e_22402))); }) + s2_22385); (t41498 + (e_22402 * 1.9)); })))); double v_22404 = (0.5 + (0.5 * std::sin((({ double t41499 = (num(get(K2_22391, NM(123), SITE(26535))) * 0.19); (t41499 + (e_22402 * 2.3)); }) + s2_22385)))); double R3_22405 = (h4_22398 * (0.5 + (0.16 * e_22402))); Value g_22406 = ({ const Value t41500 = c2_22394; ({ const Value t41501[] = {({ const Value t41502 = P15_22392; ({ const Value t41503[] = {Value((a3_22395 + (w2_22396 * u_22403)))}; invoke(t41502, NM(83), SITE(26536), t41503, uint32_t(1)); }); }), ({ const Value t41504 = P15_22392; ({ const Value t41505[] = {Value((b_22397 + (h4_22398 * v_22404)))}; invoke(t41504, NM(241), SITE(26537), t41505, uint32_t(1)); }); }), Value(0.0), ({ const Value t41506 = P15_22392; ({ const Value t41507[] = {Value((a3_22395 + (w2_22396 * u_22403)))}; invoke(t41506, NM(83), SITE(26538), t41507, uint32_t(1)); }); }), ({ const Value t41508 = P15_22392; ({ const Value t41509[] = {Value((b_22397 + (h4_22398 * v_22404)))}; invoke(t41508, NM(241), SITE(26539), t41509, uint32_t(1)); }); }), Value((R3_22405 * num(get(P15_22392, NM(235), SITE(26540)))))}; invoke(t41500, NM(42), SITE(26541), t41501, uint32_t(6)); }); });
(void)({ const Value t41510 = g_22406; ({ const Value t41511[] = {Value(0.0), ({ const Value t41512 = K2_22391; ({ const Value t41513[] = {(truthy(double(i32(e_22402) & i32(1.0))) ? C5_22399 : D9_22400), Value((0.8 * lum2_22401))}; invoke(t41512, NM(233), SITE(26542), t41513, uint32_t(2)); }); })}; invoke(t41510, NM(43), SITE(26543), t41511, uint32_t(2)); }); });
(void)({ const Value t41514 = g_22406; ({ const Value t41515[] = {Value(1.0), ({ const Value t41516 = K2_22391; ({ const Value t41517[] = {(truthy(double(i32(e_22402) & i32(1.0))) ? C5_22399 : D9_22400), Value(0.0)}; invoke(t41516, NM(233), SITE(26544), t41517, uint32_t(2)); }); })}; invoke(t41514, NM(43), SITE(26545), t41515, uint32_t(2)); }); });
(void)({ const Value t41518 = g_22406; set(c2_22394, NM(25), t41518, SITE(26546)); t41518; });
(void)({ const Value t41519 = c2_22394; ({ const Value t41520[] = {({ const Value t41521 = P15_22392; ({ const Value t41522[] = {Value(a3_22395)}; invoke(t41521, NM(83), SITE(26547), t41522, uint32_t(1)); }); }), ({ const Value t41523 = P15_22392; ({ const Value t41524[] = {Value((b_22397 + h4_22398))}; invoke(t41523, NM(241), SITE(26548), t41524, uint32_t(1)); }); }), Value((w2_22396 * num(get(P15_22392, NM(235), SITE(26549))))), Value((h4_22398 * num(get(P15_22392, NM(235), SITE(26550)))))}; invoke(t41519, NM(44), SITE(26551), t41520, uint32_t(4)); }); });
}
} }
(void)({ const Value t41525 = P15_22392; ({ const Value t41526[] = {element(listed({TX(1916), TX(1917), TX(1918), TX(1919), TX(1920), TX(1921)}), Jmod(s2_22385, 6.0)), Value((a3_22395 + (w2_22396 / 2.0))), Value((b_22397 + (h4_22398 * 0.34))), Value(Jmin((h4_22398 * 0.44), (w2_22396 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t41525, NM(37), SITE(26552), t41526, uint32_t(7)); }); });
(void)({ const Value t41527 = c2_22394; invoke(t41527, NM(38), SITE(26553), nullptr, uint32_t(0)); });
if (less(get(L3_22393, NM(203), SITE(26554)), Value(0.02), 1)) {
(void)({ const Value t41528[] = {K2_22391, ({ const Value t41529 = P15_22392; ({ const Value t41530[] = {Value((a3_22395 + (w2_22396 / 2.0)))}; invoke(t41529, NM(83), SITE(26555), t41530, uint32_t(1)); }); }), ({ const Value t41531 = P15_22392; ({ const Value t41532[] = {Value((b_22397 + (h4_22398 / 2.0)))}; invoke(t41531, NM(241), SITE(26556), t41532, uint32_t(1)); }); }), Value(((w2_22396 * 0.8) * num(get(P15_22392, NM(235), SITE(26557))))), C5_22399, Value((0.2 * num(get(L3_22393, NM(203), SITE(26558)))))}; call(G.glow_1890, undefined, t41528, uint32_t(6)); });
}
return undefined;
}
// bicycle 70246
Value f2612(Value K_23073, double X_23074, Value z_23075, double dir_23076, double roll4_23077, Value load_23078, Value i_23079) { Globals& G = *now_; 
(void)({ const Value t43094 = K_23073; ({ const Value t43095[] = {made(SHAPE(434), {TX(1969), Value(X_23074), Value(dir_23076), Value(4.0), Value(1.8), ({ Value t43096 = listed({TX(1801), TX(1970), TX(1971)}); element(t43096, Jmod(num(i_23079), 3.0)); }), Value(roll4_23077), Value(1.0), Value(true)}), z_23075, get(get(K_23073, NM(119), SITE(27492)), NM(40), SITE(27493))}; invoke(t43094, NM(1475), SITE(27494), t43095, uint32_t(3)); }); });
Value P14_23080 = ({ const Value t43097[] = {K_23073, Value(X_23074), z_23075, get(K_23073, NM(239), SITE(27495)), Value(dir_23076)}; call(G.spot_2152, undefined, t43097, uint32_t(5)); }); Value o_23081 = ({ const Value t43098 = K_23073; ({ const Value t43099[] = {Value(((num(i_23079) * 7.0) + 3.0))}; invoke(t43098, NM(353), SITE(27496), t43099, uint32_t(1)); }); }); Value tint4_23082 = Value(function(w2613, "tint4", 1, {K_23073}, 2));
(void)({ Value t43102 = ({ Obj* t43100 = object(2); copyInto(t43100, o_23081); t43100->put(NM(132), TX(1967)); Value{t43100}; }); f2591(P14_23080, roll4_23077, t43102, tint4_23082, ({ const Value t43101 = load_23078; !truthy(t43101) ? t43101 : Value(function(w2614, "", 1, {K_23073, load_23078}, 2)); })); });
return undefined;
}
// function 73372
Value w2729(const Call& c) { (void)c;   const Value c2_23867 = c.fn->held_()[0];  Value p_23932 = c[0]; Value i_23933 = c[1]; 
return ({ const Value t44811 = c2_23867; const Value t44812 = element(t44811, (truthy(i_23933) ? TX(102) : TX(103))); ({ const Value t44813[] = {element(p_23932, 0.0), element(p_23932, 1.0)}; call(t44812, t44811, t44813, uint32_t(2)); }); });
}
// either3 73584
Value f2756(Value k_24145, Value A3_24142, Value B12_24143) { 
return ({ const Value t45283 = element(A3_24142, k_24145); truthy(t45283) ? t45283 : element(B12_24143, k_24145); });
}
// function 75569
Value w2795(const Call& c) { (void)c;     Value q2_24530 = c[0]; 
return ({ const Value t46259 = get(q2_24530, NM(1568), SITE(29420)); truthy(t46259) ? t46259 : Value(0.0); });
}
// snowcaps 77290
Value f2839(Value K_24954, Value n3_24955, Value z_24956, Value i0_24957, Value N8_24958, Value x02_24959, Value dx_24960, Value SP_24961, Value Y_24962) { Globals& G = *now_; 
const Value t47091 = K_24954; needObject(t47091); Value c2_24963 = get(t47091, NM(128), SITE(29853)); Value css12_24964 = get(t47091, NM(233), SITE(29854)); Value mixc16_24965 = get(t47091, NM(234), SITE(29855)); Value L3_24966 = get(t47091, NM(171), SITE(29856)); Value world_24967 = get(t47091, NM(119), SITE(29857)); Value sd_24968 = get(world_24967, NM(106), SITE(29858)); double low9_24970 = ({ Value t47094 = f2840(({ Value t47092 = get(K_24954, NM(372), SITE(29859)); element(t47092, get(K_24954, NM(373), SITE(29860))); }), world_24967, K_24954); Jmin(num(t47094), num(f2840(({ Value t47093 = get(K_24954, NM(372), SITE(29861)); element(t47093, get(K_24954, NM(375), SITE(29862))); }), world_24967, K_24954))); });
if ((low9_24970 > 6000.0)) {
return undefined;
}
double m3_24971 = ({ Value t47095 = get(K_24954, NM(181), SITE(29863)); (num(t47095) / num(add(z_24956, get(K_24954, NM(285), SITE(29864))))); }); Value air_24972 = ({ const Value t47096 = K_24954; ({ const Value t47097[] = {z_24956}; invoke(t47096, NM(292), SITE(29865), t47097, uint32_t(1)); }); }); Value D9_24973 = Value(array()); Value S37_24974 = Value(array());
bool any2_24975 = false;
{ double i_24979 = 0.0;
for (; less(Value(i_24979), N8_24958, 0); (i_24979 = (i_24979 + 1.0))) {
{
double X_24980 = (num(add(i0_24957, Value(i_24979))) * num(dx_24960)); Value on13_24981 = ({ const Value t47099 = world_24967; ({ const Value t47100[] = {Value(X_24980), Value(function(w2841, "", 1, {world_24967, K_24954}, 2))}; invoke(t47099, NM(302), SITE(29866), t47100, uint32_t(2)); }); }); double h4_24982 = (less(on13_24981, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t47101 = get(K_24954, NM(78), SITE(29867)); ({ const Value t47102[] = {Value(X_24980), z_24956}; invoke(t47101, NM(53), SITE(29868), t47102, uint32_t(2)); }); })) - low9_24970)));
(void)({ const Value t47103 = D9_24973; ({ const Value t47104[] = {Value(h4_24982)}; invoke(t47103, NM(2), SITE(29869), t47104, uint32_t(1)); }); });
(void)({ const Value t47105 = S37_24974; ({ const Value t47106[] = {Value(Jmax(0.0, ({ double t47109 = (0.62 + (0.8 * num(({ const Value t47107[] = {sd_24968, add(Value(2520.0), n3_24955), Value((X_24980 / (num(z_24956) * 0.055)))}; call(G.noise_225, undefined, t47107, uint32_t(3)); })))); (t47109 + (0.45 * num(({ const Value t47108[] = {sd_24968, add(Value(2540.0), n3_24955), Value((X_24980 / (num(z_24956) * 0.014)))}; call(G.noise_225, undefined, t47108, uint32_t(3)); })))); })))}; invoke(t47105, NM(2), SITE(29870), t47106, uint32_t(1)); }); });
if ((h4_24982 > 0.0)) {
(void)(any2_24975 = true);
}
}
} }
if (!any2_24975) {
return undefined;
}
Value col_24976 = ({ const Value t47110[] = {({ const Value t47111[] = {({ const Value t47112 = L3_24966; ({ const Value t47113[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t47112, NM(267), SITE(29871), t47113, uint32_t(1)); }); }), get(L3_24966, NM(274), SITE(29872)), Value((0.22 + (num(air_24972) * 0.4)))}; call(mixc16_24965, undefined, t47111, uint32_t(3)); }), ({ const Value t47114[] = {({ const Value t47115 = K_24954; ({ const Value t47116[] = {z_24956}; invoke(t47115, NM(284), SITE(29873), t47116, uint32_t(1)); }); }), G.WHITE14_2342, Value(0.05)}; call(mixc16_24965, undefined, t47114, uint32_t(3)); }), Value((1.0 - num(get(L3_24966, NM(263), SITE(29874)))))}; call(mixc16_24965, undefined, t47110, uint32_t(3)); });
Value rock3_24977 = ({ const Value t47117[] = {({ const Value t47118[] = {({ const Value t47119 = K_24954; ({ const Value t47120[] = {z_24956}; invoke(t47119, NM(284), SITE(29875), t47120, uint32_t(1)); }); }), ({ const Value t47121 = L3_24966; ({ const Value t47122[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t47121, NM(267), SITE(29876), t47122, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_24965, undefined, t47118, uint32_t(3)); }), get(L3_24966, NM(274), SITE(29877)), Value((0.3 * num(air_24972)))}; call(mixc16_24965, undefined, t47117, uint32_t(3)); });
{ Box* e_24984 = box(Value(0.0));
for (bool t47123 = false;; t47123 = true) { if (t47123) { e_24984 = box(e_24984->v); (e_24984->v = Value((num(e_24984->v) + 1.0)));
 } if (!less(e_24984->v, Value(8.0), 0)) break;
{
double H6_24985 = ((low9_24970 + 700.0) - (125.0 * num(e_24984->v))); double thick_24986 = (26.0 + (34.0 * num(({ const Value t47124[] = {sd_24968, Value(2571.0), e_24984->v}; call(G.hash_224, undefined, t47124, uint32_t(3)); }))));
(void)({ const Value t47125 = c2_24963; invoke(t47125, NM(159), SITE(29878), nullptr, uint32_t(0)); });
Value u_24988 = f2842(0.0, i0_24957, dx_24960, sd_24968, e_24984, z_24956, K_24954, H6_24985, Y_24962, thick_24986, m3_24971); bool any3_24989 = false;
{ double i_24995 = 1.0;
for (; less(Value(i_24995), N8_24958, 0); (i_24995 = (i_24995 + 1.0))) {
{
Value v_24996 = f2842(i_24995, i0_24957, dx_24960, sd_24968, e_24984, z_24956, K_24954, H6_24985, Y_24962, thick_24986, m3_24971);
if (((less(element(D9_24973, i_24995), Value(0.0), 1) && less(element(D9_24973, (i_24995 - 1.0)), Value(0.0), 1)) && ((({ Value t47127 = element(u_24988, 1.0); (num(t47127) - num(element(u_24988, 0.0))); }) > 0.3) || (({ Value t47128 = element(v_24996, 1.0); (num(t47128) - num(element(v_24996, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t47129 = c2_24963; ({ const Value t47130[] = {add(x02_24959, Value(((i_24995 - 1.0) * num(SP_24961)))), element(u_24988, 0.0)}; invoke(t47129, NM(166), SITE(29879), t47130, uint32_t(2)); }); });
(void)({ const Value t47131 = c2_24963; ({ const Value t47132[] = {add(add(x02_24959, Value((i_24995 * num(SP_24961)))), Value(0.3)), element(v_24996, 0.0)}; invoke(t47131, NM(165), SITE(29880), t47132, uint32_t(2)); }); });
(void)({ const Value t47133 = c2_24963; ({ const Value t47134[] = {add(add(x02_24959, Value((i_24995 * num(SP_24961)))), Value(0.3)), element(v_24996, 1.0)}; invoke(t47133, NM(165), SITE(29881), t47134, uint32_t(2)); }); });
(void)({ const Value t47135 = c2_24963; ({ const Value t47136[] = {add(x02_24959, Value(((i_24995 - 1.0) * num(SP_24961)))), element(u_24988, 1.0)}; invoke(t47135, NM(165), SITE(29882), t47136, uint32_t(2)); }); });
(void)({ const Value t47137 = c2_24963; invoke(t47137, NM(164), SITE(29883), nullptr, uint32_t(0)); });
(void)(any3_24989 = true);
}
}
(void)(u_24988 = v_24996);
}
} }
if (any3_24989) {
{
(void)({ const Value t47139 = ({ const Value t47138[] = {rock3_24977, Value(0.3)}; call(css12_24964, undefined, t47138, uint32_t(2)); }); set(c2_24963, NM(25), t47139, SITE(29884)); t47139; });
(void)({ const Value t47140[] = {Value(function(w2843, "", 0, {c2_24963}, 2))}; call(G.plain_438, undefined, t47140, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t47141 = c2_24963; invoke(t47141, NM(159), SITE(29885), nullptr, uint32_t(0)); });
{ double i_24997 = 1.0;
for (; less(Value(i_24997), N8_24958, 0); (i_24997 = (i_24997 + 1.0))) {
{
double a2_24999 = f2844((i_24997 - 1.0), D9_24973, sd_24968, n3_24955, i0_24957, dx_24960, z_24956, S37_24974); double b_25000 = f2844(i_24997, D9_24973, sd_24968, n3_24955, i0_24957, dx_24960, z_24956, S37_24974);
if (((a2_24999 + b_25000) < 3.0)) {
continue;
}
(void)({ const Value t47143 = c2_24963; ({ const Value t47144[] = {add(x02_24959, Value(((i_24997 - 1.0) * num(SP_24961)))), element(Y_24962, (i_24997 - 1.0))}; invoke(t47143, NM(166), SITE(29886), t47144, uint32_t(2)); }); });
(void)({ const Value t47145 = c2_24963; ({ const Value t47146[] = {add(add(x02_24959, Value((i_24997 * num(SP_24961)))), Value(0.3)), element(Y_24962, i_24997)}; invoke(t47145, NM(165), SITE(29887), t47146, uint32_t(2)); }); });
(void)({ const Value t47147 = c2_24963; ({ const Value t47148[] = {add(add(x02_24959, Value((i_24997 * num(SP_24961)))), Value(0.3)), add(element(Y_24962, i_24997), Value((b_25000 * m3_24971)))}; invoke(t47147, NM(165), SITE(29888), t47148, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24963; ({ const Value t47150[] = {add(x02_24959, Value(((i_24997 - 1.0) * num(SP_24961)))), add(element(Y_24962, (i_24997 - 1.0)), Value((a2_24999 * m3_24971)))}; invoke(t47149, NM(165), SITE(29889), t47150, uint32_t(2)); }); });
(void)({ const Value t47151 = c2_24963; invoke(t47151, NM(164), SITE(29890), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47153 = ({ const Value t47152[] = {col_24976, Value(0.7)}; call(css12_24964, undefined, t47152, uint32_t(2)); }); set(c2_24963, NM(25), t47153, SITE(29891)); t47153; });
(void)({ const Value t47154[] = {Value(function(w2845, "", 0, {c2_24963}, 2))}; call(G.plain_438, undefined, t47154, uint32_t(1)); });
(void)({ const Value t47155 = c2_24963; invoke(t47155, NM(159), SITE(29892), nullptr, uint32_t(0)); });
{ double e_25002 = 0.0;
for (; (e_25002 < 6.0); (e_25002 = (e_25002 + 1.0))) {
{
double H6_25003 = ((low9_24970 + 640.0) - (130.0 * e_25002));
bool on13_25004 = false;
{ double i_25005 = 0.0;
for (; less(Value(i_25005), N8_24958, 0); (i_25005 = (i_25005 + 1.0))) {
{
double X_25006 = (num(add(i0_24957, Value(i_25005))) * num(dx_24960)); Value y_25007 = ({ const Value t47158 = K_24954; ({ const Value t47159[] = {Value((H6_25003 + (34.0 * num(({ const Value t47160[] = {sd_24968, Value((2550.0 + e_25002)), Value((X_25006 / (num(z_24956) * 0.05)))}; call(G.noise_225, undefined, t47160, uint32_t(3)); }))))), z_24956}; invoke(t47158, NM(297), SITE(29893), t47159, uint32_t(2)); }); }); bool yes_25008 = ((less(element(D9_24973, i_25005), Value(0.0), 1) && less(y_25007, add(element(Y_24962, i_25005), Value(2.0)), 1)) && less(({ const Value t47161[] = {sd_24968, Value((2560.0 + e_25002)), Value((X_25006 / (num(z_24956) * 0.017)))}; call(G.noise_225, undefined, t47161, uint32_t(3)); }), Value(0.26), 1));
if (yes_25008) {
(void)({ const Value t47162 = c2_24963; const Value t47163 = element(t47162, (on13_25004 ? TX(102) : TX(103))); ({ const Value t47164[] = {add(x02_24959, Value((i_25005 * num(SP_24961)))), y_25007}; call(t47163, t47162, t47164, uint32_t(2)); }); });
}
(void)(on13_25004 = yes_25008);
}
} }
}
} }
(void)({ const Value t47166 = ({ const Value t47165[] = {col_24976, Value(0.5)}; call(css12_24964, undefined, t47165, uint32_t(2)); }); set(c2_24963, NM(158), t47166, SITE(29894)); t47166; });
(void)({ const double t47167 = Jmax(0.7, (11.0 * m3_24971)); set(c2_24963, NM(162), Value(t47167), SITE(29895)); t47167; });
(void)({ const Value t47168 = c2_24963; invoke(t47168, NM(163), SITE(29896), nullptr, uint32_t(0)); });
return undefined;
}
// H6 83876
Value f2948(double u_25976, Value land_25958, Value n3_25946, Value f3_25959, double X_25971, double w_25972, double m3_25962, Value dx_25950) { 
return ({ Value t49168 = get(element(get(land_25958, NM(611), SITE(31025)), n3_25946), NM(182), SITE(31026)); element(t49168, ({ const Value t49166 = land_25958; ({ const Value t49167[] = {n3_25946, f3_25959, Value(Jround(((X_25971 + ((u_25976 * w_25972) / m3_25962)) / num(dx_25950))))}; invoke(t49166, NM(1380), SITE(31027), t49167, uint32_t(3)); }); })); });
}
// function 84196
Value w2970(const Call& c) { (void)c;   const double a2_26233 = num(c.fn->held_()[0]); const double b_26234 = num(c.fn->held_()[1]);  Value __26235 = c[0]; Value e_26236 = c[1]; 
return listed({listed({Value((a2_26233 + ((num(e_26236) * (b_26234 - a2_26233)) / 14.0))), Value(3.3)}), listed({Value((a2_26233 + ((num(e_26236) * (b_26234 - a2_26233)) / 14.0))), Value(4.2)})});
}
// rider6 84325
Value f2984(Value K_26335, Value X_26336, Value z_26337, Value seed2_26338, double dir_26339, double w_26340, Value T4_26341, bool crouch_26342) { Globals& G = *now_; 
const Value t50021 = listOf(({ const Value t50020[] = {K_26335, X_26336, z_26337}; call(G.foot4_2280, undefined, t50020, uint32_t(3)); })); Value x_26343 = element(t50021, 0.0); Value y_26344 = element(t50021, 1.0); Value m3_26345 = element(t50021, 2.0); Value P14_26346 = ({ const Value t50022[] = {K_26335, x_26343, Value((num(y_26344) - (crouch_26342 ? ((0.06 * std::sin((w_26340 * 2.0))) * num(m3_26345)) : 0.0))), m3_26345, ({ const Value t50023 = get(T4_26341, NM(48), SITE(31403)); truthy(t50023) ? t50023 : get(T4_26341, NM(239), SITE(31404)); }), Value(dir_26339)}; call(G.pen5_2238, undefined, t50022, uint32_t(6)); }); Value f3_26347 = ({ const Value t50024 = get(T4_26341, NM(240), SITE(31405)); truthy(t50024) ? t50024 : get(T4_26341, NM(161), SITE(31406)); }); Value q2_26348 = ({ Value t50025 = G.LOUD_2574; element(t50025, Jmod(double(i32(num(seed2_26338)) & i32(1023.0)), 8.0)); });
(void)({ const Value t50026 = K_26335; ({ const Value t50027[] = {TX(977), X_26336, z_26337, made(SHAPE(453), {Value(dir_26339), Value(w_26340), Value(0.0), ({ Value t50028 = listed({TX(2088), TX(979), TX(2089), TX(2090)}); element(t50028, Jmod(double(i32(num(seed2_26338)) & i32(1023.0)), 4.0)); }), TX(2091), add(Value((num(get(K_26335, NM(123), SITE(31407))) * 2.0)), seed2_26338)})}; invoke(t50026, NM(946), SITE(31408), t50027, uint32_t(4)); }); });
(void)({ const Value t50029 = P14_26346; ({ const Value t50030[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t50031[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_26347, undefined, t50031, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_26345))))}; invoke(t50029, NM(246), SITE(31409), t50030, uint32_t(3)); }); });
(void)({ const Value t50032 = P14_26346; ({ const Value t50033[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t50034[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_26347, undefined, t50034, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_26345))))}; invoke(t50032, NM(246), SITE(31410), t50033, uint32_t(3)); }); });
(void)({ const Value t50035 = P14_26346; ({ const Value t50036[] = {(crouch_26342 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t50037[] = {q2_26348}; call(f3_26347, undefined, t50037, uint32_t(1)); })}; invoke(t50035, NM(245), SITE(31411), t50036, uint32_t(2)); }); });
const Value t50038 = listOf((crouch_26342 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_26349 = element(t50038, 0.0); Value b_26350 = element(t50038, 1.0);
(void)({ const Value t50039 = P14_26346; ({ const Value t50040[] = {a2_26349, b_26350, Value(0.13), ({ const Value t50041[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_26347, undefined, t50041, uint32_t(1)); })}; invoke(t50039, NM(231), SITE(31412), t50040, uint32_t(4)); }); });
(void)({ const Value t50042 = P14_26346; ({ const Value t50043[] = {listed({listed({Value((num(a2_26349) - 0.16)), add(b_26350, Value(0.02))}), listed({Value((num(a2_26349) - 0.1)), add(b_26350, Value(0.18))}), listed({add(a2_26349, Value(0.1)), add(b_26350, Value(0.18))}), listed({add(a2_26349, Value(0.15)), add(b_26350, Value(0.04))}), listed({add(a2_26349, Value(0.28)), add(b_26350, Value(0.02))})}), ({ const Value t50044[] = {({ Value t50045 = G.LOUD_2574; element(t50045, Jmod((double(i32(num(seed2_26338)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_26347, undefined, t50044, uint32_t(1)); })}; invoke(t50042, NM(245), SITE(31413), t50043, uint32_t(2)); }); });
(void)({ const Value t50046 = P14_26346; ({ const Value t50047[] = {listed({listed({listed({Value((num(a2_26349) - 0.3)), Value((num(b_26350) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t50048[] = {q2_26348}; call(f3_26347, undefined, t50048, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_26345))))}; invoke(t50046, NM(246), SITE(31414), t50047, uint32_t(3)); }); });
return undefined;
}
// lay 87724
Value w3024(const Call& c) { Globals& G = *now_; (void)c;     Value K_26661 = c[0]; Value key7_26662 = c[1]; Value w_26663 = c[2]; Value lo_26664 = c[3]; Value hi_26665 = c[4]; Value x_26666 = c[5]; Value y_26667 = c[6]; Value m3_26668 = c[7]; Value paint4_26669 = c[8]; Value t50889 = c[9]; if (t50889.undef()) t50889 = get(get(K_26661, NM(171), SITE(31993)), NM(203), SITE(31994)); Value n3_26670 = t50889; Value t50890 = c[10]; if (t50890.undef()) t50890 = Value(object()); const Value t50891 = t50890; needObject(t50891); Value t50892 = get(t50891, NM(764), SITE(31995)); if (t50892.undef()) t50892 = Value(false); Value down5_26671 = t50892; Value t50893 = get(t50891, NM(95), SITE(31996)); if (t50893.undef()) t50893 = Value(1.0); Value a2_26672 = t50893; Value t50894 = get(t50891, NM(985), SITE(31997)); if (t50894.undef()) t50894 = Value(false); Value flip4_26673 = t50894; 
if (truthy(get(K_26661, NM(1594), SITE(31998)))) {
{
(void)({ const Value t50895 = K_26661; ({ const Value t50896[] = {TX(2108), made(SHAPE(461), {key7_26662, w_26663, lo_26664, hi_26665, x_26666, Value((1.0 / num(m3_26668))), Value((-num(y_26667))), paint4_26669, down5_26671, a2_26672, flip4_26673})}; invoke(t50895, NM(1594), SITE(31999), t50896, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t50898 = ({ Value t50897 = x_26666; add(t50897, Value(((num(w_26663) * num(m3_26668)) / 2.0))); }); less(t50898, Value((num(get(get(K_26661, NM(82), SITE(32000)), NM(7), SITE(32001))) - 2.0)), 0); }) || ({ double t50900 = ({ Value t50899 = x_26666; (num(t50899) - ((num(w_26663) * num(m3_26668)) / 2.0)); }); less(Value(t50900), add(get(K_26661, NM(300), SITE(32002)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t50901 = K_26661; needObject(t50901); Value c2_26674 = get(t50901, NM(128), SITE(32003)); Value S37_26675 = f3022(key7_26662, w_26663, lo_26664, hi_26665, m3_26668, paint4_26669); Value o_26676 = get(c2_26674, NM(45), SITE(32004));
if (!truthy(S37_26675)) {
{
(void)({ const Value t50902 = c2_26674; invoke(t50902, NM(31), SITE(32005), nullptr, uint32_t(0)); });
(void)({ const Value t50903 = c2_26674; ({ const Value t50904[] = {x_26666, y_26667}; invoke(t50903, NM(180), SITE(32006), t50904, uint32_t(2)); }); });
(void)({ const Value t50905 = c2_26674; ({ const Value t50906[] = {(truthy(flip4_26673) ? Value((-num(m3_26668))) : m3_26668), (truthy(down5_26671) ? m3_26668 : Value((-num(m3_26668))))}; invoke(t50905, NM(155), SITE(32007), t50906, uint32_t(2)); }); });
(void)({ const double t50907 = (num(o_26676) * num(a2_26672)); set(c2_26674, NM(45), Value(t50907), SITE(32008)); t50907; });
(void)({ const Value t50908[] = {({ const Value t50909[] = {c2_26674, Value((less(n3_26670, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_26668)))}; construct(G.Brush_2690, t50909, uint32_t(3)); })}; call(paint4_26669, undefined, t50908, uint32_t(1)); });
(void)({ const Value t50910 = c2_26674; invoke(t50910, NM(38), SITE(32009), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t50911 = down5_26671; truthy(t50911) ? t50911 : flip4_26673; }))) {
{
(void)({ const Value t50912 = c2_26674; invoke(t50912, NM(31), SITE(32010), nullptr, uint32_t(0)); });
(void)({ const Value t50913 = c2_26674; ({ const Value t50914[] = {x_26666, y_26667}; invoke(t50913, NM(180), SITE(32011), t50914, uint32_t(2)); }); });
(void)({ const Value t50915 = c2_26674; ({ const Value t50916[] = {Value((truthy(flip4_26673) ? (-1.0) : 1.0)), Value((truthy(down5_26671) ? (-1.0) : 1.0))}; invoke(t50915, NM(155), SITE(32012), t50916, uint32_t(2)); }); });
(void)(x_26666 = (y_26667 = Value(0.0)));
}
}
double X_26677 = ({ Value t50917 = x_26666; (num(t50917) - ((num(get(S37_26675, NM(4), SITE(32013))) / 2.0) * num(m3_26668))); }); double Y_26678 = ({ Value t50918 = y_26667; (num(t50918) - (num(get(S37_26675, NM(635), SITE(32014))) * num(m3_26668))); }); double W8_26679 = (num(get(S37_26675, NM(4), SITE(32015))) * num(m3_26668)); double H6_26680 = (num(get(S37_26675, NM(182), SITE(32016))) * num(m3_26668));
(void)({ const double t50919 = (num(o_26676) * num(a2_26672)); set(c2_26674, NM(45), Value(t50919), SITE(32017)); t50919; });
if ((less(n3_26670, Value(0.995), 0) || less(a2_26672, Value(1.0), 0))) {
(void)({ const Value t50920 = c2_26674; ({ const Value t50921[] = {get(S37_26675, NM(263), SITE(32018)), Value(X_26677), Value(Y_26678), Value(W8_26679), Value(H6_26680)}; invoke(t50920, NM(46), SITE(32019), t50921, uint32_t(5)); }); });
}
if (less(n3_26670, Value(0.005), 1)) {
{
(void)({ const double t50922 = ((num(o_26676) * num(a2_26672)) * num(n3_26670)); set(c2_26674, NM(45), Value(t50922), SITE(32020)); t50922; });
(void)({ const Value t50923 = c2_26674; ({ const Value t50924[] = {get(S37_26675, NM(326), SITE(32021)), Value(X_26677), Value(Y_26678), Value(W8_26679), Value(H6_26680)}; invoke(t50923, NM(46), SITE(32022), t50924, uint32_t(5)); }); });
}
}
(void)({ const Value t50925 = o_26676; set(c2_26674, NM(45), t50925, SITE(32023)); t50925; });
if (truthy(({ const Value t50926 = down5_26671; truthy(t50926) ? t50926 : flip4_26673; }))) {
(void)({ const Value t50927 = c2_26674; invoke(t50927, NM(38), SITE(32024), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89365
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_27105 = c.fn->held_()[0]; const Value z_27126 = c.fn->held_()[1]; Box* i_27131 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_27132 = c[0]; 
return ({ const Value t51939[] = {get(Q2_27105, NM(106), SITE(32721)), ({ Value t51940 = add(Value(7400.0), n3_27132); add(t51940, Value((double(i32(num(z_27126)) | i32(0.0)) * 3.0))); }), i_27131->v}; call(G.hash_224, undefined, t51939, uint32_t(3)); });
}
// function 89465
Value w3097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value U2_27119 = c.fn->held_()[2]; const Value it_27199 = c.fn->held_()[3]; const double C5_27197 = num(c.fn->held_()[4]); const double z_27194 = num(c.fn->held_()[5]); const Value r_27191 = c.fn->held_()[6]; const Value i_27190 = c.fn->held_()[7];   
return f3025(K_27104, Q2_27105, U2_27119, it_27199, C5_27197, z_27194, r_27191, i_27190, G.KIOSK_2761);
}
// molten 90157
Value f3178(Value K_27653, Value Q2_27654, double z_27655) { Globals& G = *now_; 
if (truthy(get(K_27653, NM(1594), SITE(33461)))) {
{
(void)({ const Value t53305 = K_27653; ({ const Value t53306[] = {TX(2156), made(SHAPE(474), {Value(z_27655)})}; invoke(t53305, NM(1594), SITE(33462), t53306, uint32_t(2)); }); });
return undefined;
}
}
const Value t53307 = K_27653; needObject(t53307); Value c2_27656 = get(t53307, NM(128), SITE(33463)); Value time_27657 = get(t53307, NM(123), SITE(33464)); const Value t53309 = listOf(({ const Value t53308[] = {K_27653, Value(z_27655), Value(9.0)}; call(G.span3_2737, undefined, t53308, uint32_t(3)); })); Value x02_27658 = element(t53309, 0.0); Value x12_27659 = element(t53309, 1.0); double a2_27660 = Jmax(num(x02_27658), num(add(({ const Value t53310 = Q2_27654; ({ const Value t53311[] = {Value(z_27655)}; invoke(t53310, NM(95), SITE(33465), t53311, uint32_t(1)); }); }), Value(6.0)))); double b_27661 = Jmin(num(x12_27659), (num(({ const Value t53312 = Q2_27654; ({ const Value t53313[] = {Value(z_27655)}; invoke(t53312, NM(96), SITE(33466), t53313, uint32_t(1)); }); })) - 6.0));
if ((b_27661 <= a2_27660)) {
return undefined;
}
double m3_27663 = ({ Value t53314 = get(K_27653, NM(181), SITE(33467)); (num(t53314) / num(add(Value(z_27655), get(K_27653, NM(285), SITE(33468))))); }); double h4_27664 = Jmax(2.4, (2.2 * m3_27663)); Value g_27665 = ({ const Value t53315 = c2_27656; ({ const Value t53316[] = {Value(0.0), Value((num(f3179(get(K_27653, NM(77), SITE(33469)), K_27653, Q2_27654, z_27655)) - (26.0 * m3_27663))), Value(0.0), add(f3179(get(K_27653, NM(77), SITE(33470)), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53315, NM(265), SITE(33471), t53316, uint32_t(4)); }); });
(void)({ const Value t53317 = g_27665; ({ const Value t53318[] = {Value(0.0), ({ const Value t53319 = K_27653; ({ const Value t53320[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53319, NM(233), SITE(33472), t53320, uint32_t(2)); }); })}; invoke(t53317, NM(43), SITE(33473), t53318, uint32_t(2)); }); });
(void)({ const Value t53321 = g_27665; ({ const Value t53322[] = {Value(1.0), ({ const Value t53323 = K_27653; ({ const Value t53324[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53323, NM(233), SITE(33474), t53324, uint32_t(2)); }); })}; invoke(t53321, NM(43), SITE(33475), t53322, uint32_t(2)); }); });
(void)({ const Value t53325 = g_27665; set(c2_27656, NM(25), t53325, SITE(33476)); t53325; });
(void)({ const Value t53326 = c2_27656; ({ const Value t53327[] = {({ const Value t53328 = K_27653; ({ const Value t53329[] = {Value(a2_27660), Value(z_27655)}; invoke(t53328, NM(296), SITE(33477), t53329, uint32_t(2)); }); }), Value((num(f3179(get(K_27653, NM(77), SITE(33478)), K_27653, Q2_27654, z_27655)) - (26.0 * m3_27663))), Value(({ Value t53334 = ({ const Value t53330 = K_27653; ({ const Value t53331[] = {Value(b_27661), Value(z_27655)}; invoke(t53330, NM(296), SITE(33479), t53331, uint32_t(2)); }); }); (num(t53334) - num(({ const Value t53332 = K_27653; ({ const Value t53333[] = {Value(a2_27660), Value(z_27655)}; invoke(t53332, NM(296), SITE(33480), t53333, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27663) + h4_27664))}; invoke(t53326, NM(44), SITE(33481), t53327, uint32_t(4)); }); });
(void)({ const Value t53335 = c2_27656; invoke(t53335, NM(159), SITE(33482), nullptr, uint32_t(0)); });
(void)({ const Value t53336 = c2_27656; ({ const Value t53337[] = {({ const Value t53338 = K_27653; ({ const Value t53339[] = {Value(a2_27660), Value(z_27655)}; invoke(t53338, NM(296), SITE(33483), t53339, uint32_t(2)); }); }), f3179(Value(a2_27660), K_27653, Q2_27654, z_27655)}; invoke(t53336, NM(166), SITE(33484), t53337, uint32_t(2)); }); });
(void)({ const Value t53340 = c2_27656; ({ const Value t53341[] = {({ const Value t53342 = K_27653; ({ const Value t53343[] = {Value(b_27661), Value(z_27655)}; invoke(t53342, NM(296), SITE(33485), t53343, uint32_t(2)); }); }), f3179(Value(b_27661), K_27653, Q2_27654, z_27655)}; invoke(t53340, NM(165), SITE(33486), t53341, uint32_t(2)); }); });
(void)({ const Value t53344 = c2_27656; ({ const Value t53345[] = {({ const Value t53346 = K_27653; ({ const Value t53347[] = {Value(b_27661), Value(z_27655)}; invoke(t53346, NM(296), SITE(33487), t53347, uint32_t(2)); }); }), add(f3179(Value(b_27661), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53344, NM(165), SITE(33488), t53345, uint32_t(2)); }); });
(void)({ const Value t53348 = c2_27656; ({ const Value t53349[] = {({ const Value t53350 = K_27653; ({ const Value t53351[] = {Value(a2_27660), Value(z_27655)}; invoke(t53350, NM(296), SITE(33489), t53351, uint32_t(2)); }); }), add(f3179(Value(a2_27660), K_27653, Q2_27654, z_27655), Value(h4_27664))}; invoke(t53348, NM(165), SITE(33490), t53349, uint32_t(2)); }); });
(void)({ const Value t53354 = ({ const Value t53352 = K_27653; ({ const Value t53353[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53352, NM(233), SITE(33491), t53353, uint32_t(1)); }); }); set(c2_27656, NM(25), t53354, SITE(33492)); t53354; });
(void)({ const Value t53355 = c2_27656; invoke(t53355, NM(161), SITE(33493), nullptr, uint32_t(0)); });
(void)({ const Value t53358 = ({ const Value t53356 = K_27653; ({ const Value t53357[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53356, NM(233), SITE(33494), t53357, uint32_t(2)); }); }); set(c2_27656, NM(25), t53358, SITE(33495)); t53358; });
double off3_27666 = (num(time_27657) * 1.6);
{ double i_27668 = std::floor(((a2_27660 - off3_27666) / 7.0));
for (; (i_27668 < ((b_27661 - off3_27666) / 7.0)); (i_27668 = (i_27668 + 1.0))) {
{
Value r_27669 = ({ const Value t53360[] = {Value(3.0), Value(i_27668)}; call(G.hash_224, undefined, t53360, uint32_t(2)); });
if (less(r_27669, Value(0.6), 1)) {
continue;
}
double X_27670 = ((i_27668 * 7.0) + off3_27666);
if (((X_27670 < a2_27660) || ((X_27670 + 4.0) > b_27661))) {
continue;
}
(void)({ const Value t53361 = c2_27656; ({ const Value t53362[] = {({ const Value t53363 = K_27653; ({ const Value t53364[] = {Value(X_27670), Value(z_27655)}; invoke(t53363, NM(296), SITE(33496), t53364, uint32_t(2)); }); }), ({ Value t53366 = f3179(Value(X_27670), K_27653, Q2_27654, z_27655); add(t53366, Value((h4_27664 * (0.2 + (0.5 * num(({ const Value t53365[] = {Value(4.0), Value(i_27668)}; call(G.hash_224, undefined, t53365, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27669))) * m3_27663)), Value(Jmax(1.0, (0.4 * m3_27663)))}; invoke(t53361, NM(44), SITE(33497), t53362, uint32_t(4)); }); });
}
} }
return undefined;
}
// front6 90380
bool f3199(Value p_27816, Value K_27787, double Zc_27798, Value G16_27797) { 
return (({ double t53791 = ({ double t53788 = ({ Value t53786 = element(p_27816, 3.0); (num(t53786) * ({ Value t53785 = get(K_27787, NM(77), SITE(33785)); (num(t53785) - num(element(p_27816, 0.0))); })); }); (t53788 + ({ Value t53787 = element(p_27816, 4.0); (num(t53787) * (Zc_27798 - num(element(p_27816, 1.0)))); })); }); (t53791 + ({ Value t53790 = element(p_27816, 5.0); (num(t53790) * ({ double t53789 = (num(get(K_27787, NM(613), SITE(33786))) - num(G16_27797)); (t53789 - num(element(p_27816, 2.0))); })); })); }) > 0.0);
}
// function 91679
Value w3299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28559 = c.fn->held_()[0]; Box* i_28561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28567 = c.fn->held_()[2];  Value c2_28571 = c[0]; 
return ({ Value t55232 = ({ const Value t55231[] = {c2_28571, null}; call(G.FAKE_2833, undefined, t55231, uint32_t(2)); }); Value t55233 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55234 = i_28561->v; f3266(t55232, q2_28559, t55233, t55234, k_28567, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2807); });
}
// at14 92724
Value f3326(double X_28764, Value dx_28737, Value i0_28734, Value N8_28735) { Globals& G = *now_; 
return ({ const Value t55841[] = {Value(((X_28764 / num(dx_28737)) - num(i0_28734))), Value(0.0), Value((num(N8_28735) - 1.0))}; call(G.clamp4_220, undefined, t55841, uint32_t(3)); });
}
// function 92850
Value w3339(const Call& c) { (void)c;     Value R4_28873 = c[0]; 
return Value((!truthy(get(R4_28873, NM(99), SITE(35116))) ? 1.0 : 0.0));
}
// function 99305
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31169 = c.fn->held_()[0]; const Value b_31170 = c.fn->held_()[1]; const Value n3_31171 = c.fn->held_()[2]; const Value yy_31168 = c.fn->held_()[3];  Value __31173 = c[0]; Value e_31174 = c[1]; 
return listed({({ const Value t61758[] = {a2_31169, b_31170, Value((num(e_31174) / (num(n3_31171) - 1.0)))}; call(G.mix3_221, undefined, t61758, uint32_t(3)); }), yy_31168});
}
// hill 101783
Value f3709(Value w_31692, Value X_31693, Value d_31694, Value h4_31695, Value side7_31696) { Globals& G = *now_; 
for (Walk t62455(({ const Value t62456[] = {w_31692, X_31693}; call(G.near9_3255, undefined, t62456, uint32_t(2)); })); t62455.next();) { Value t_31697 = t62455.now();
{
double e0_31698 = ({ double t62457 = (num(X_31693) - num(get(t_31697, NM(77), SITE(38456)))); Jmin(t62457, (num(get(t_31697, NM(75), SITE(38457))) - num(X_31693))); });
if (((((e0_31698 < (-G.REACH5_3249)) || less(d_31694, Value(300.0), 1)) || (less(d_31694, Value(0.0), 0) && (e0_31698 < 0.0))) || ((e0_31698 < 0.0) && less(d_31694, Value((num(({ const Value t62458[] = {Value(e0_31698)}; call(G.wing_3256, undefined, t62458, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_31699 = ({ const Value t62459 = w_31692; ({ const Value t62460[] = {X_31693}; invoke(t62459, NM(40), SITE(38458), t62460, uint32_t(1)); }); }); Value far7_31700 = ({ const Value t62461[] = {Value(std::fabs(num(d_31694))), Value(7.0), Value(46.0)}; call(G.ease_223, undefined, t62461, uint32_t(3)); }); double n3_31701 = (({ double t62462 = (num(X_31693) - num(get(t_31697, NM(77), SITE(38459)))); (t62462 < (num(get(t_31697, NM(75), SITE(38460))) - num(X_31693))); }) ? 0.0 : 5.0); double e_31702 = (e0_31698 + (num(far7_31700) * ({ double t62465 = (9.0 * num(({ const Value t62463[] = {get(w_31692, NM(106), SITE(38461)), add(Value((1180.0 + n3_31701)), side7_31696), Value((num(d_31694) / 34.0))}; call(G.noise_225, undefined, t62463, uint32_t(3)); }))); (t62465 + (3.0 * num(({ const Value t62464[] = {get(w_31692, NM(106), SITE(38462)), add(Value((1190.0 + n3_31701)), side7_31696), Value((num(d_31694) / 9.0))}; call(G.noise_225, undefined, t62464, uint32_t(3)); })))); }))); double most_31703 = Jmin(64.0, (14.0 + (0.16 * ({ Value t62466 = get(t_31697, NM(75), SITE(38463)); (num(t62466) - num(get(t_31697, NM(77), SITE(38464)))); }))));
double y_31704 = ((e_31702 >= 0.0) ? ({ double t62474 = (G.TOP5_3248 + (most_31703 * (1.0 - std::exp((((-e_31702) * 0.72) / most_31703))))); (t62474 + ({ Value t62473 = ({ const Value t62467[] = {Value(e_31702), Value(4.0), Value(40.0)}; call(G.ease_223, undefined, t62467, uint32_t(3)); }); (num(t62473) * ({ double t62472 = (4.0 * num(({ const Value t62468[] = {get(w_31692, NM(106), SITE(38465)), add(Value(1200.0), side7_31696), Value(({ double t62469 = (num(X_31693) / 47.0); (t62469 + (num(d_31694) / 60.0)); }))}; call(G.noise_225, undefined, t62468, uint32_t(3)); }))); (t62472 + (1.3 * num(({ const Value t62470[] = {get(w_31692, NM(106), SITE(38466)), Value(1203.0), Value(({ double t62471 = (num(X_31693) / 15.0); (t62471 + (num(d_31694) / 11.0)); }))}; call(G.noise_225, undefined, t62470, uint32_t(3)); })))); })); })); }) : ({ double t62475 = G.TOP5_3248; (t62475 * Jpow(Jmax(0.0, (1.0 + (e_31702 / G.RUN2_3247))), 1.12)); }));
if ((y_31704 <= 0.0)) {
continue;
}
Value up6_31705 = ({ const Value t62476[] = {add(H6_31699, Value(y_31704)), Value(({ Value t62477 = h4_31695; Jmin(num(t62477), num(add(H6_31699, Value(y_31704)))); })), ({ const Value t62478[] = {Value(std::fabs(num(d_31694))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62478, uint32_t(3)); })}; call(G.mix3_221, undefined, t62476, uint32_t(3)); });
(void)(h4_31695 = Value((((e_31702 >= 0.0) && (e0_31698 >= 0.0)) ? Jmax(num(up6_31705), num(({ const Value t62479[] = {up6_31705, h4_31695, ({ const Value t62480[] = {Value(std::fabs(num(d_31694))), Value(60.0), Value(250.0)}; call(G.ease_223, undefined, t62480, uint32_t(3)); })}; call(G.mix3_221, undefined, t62479, uint32_t(3)); }))) : ({ Value t62483 = h4_31695; Jmax(num(t62483), num(({ const Value t62481[] = {h4_31695, up6_31705, ({ const Value t62482[] = {Value(y_31704), Value(0.0), Value(2.4)}; call(G.ease_223, undefined, t62482, uint32_t(3)); })}; call(G.mix3_221, undefined, t62481, uint32_t(3)); }))); }))));
}
}
return h4_31695;
}
// hoop 102016
Value f3747(Value s0_31992, Value s1_31993, double d_31994, Value c0_31995, Value c1_31996, double u0_31997, double u1_31998, double m3_31999, double N8_31904, Value L3_31879, Value C5_31886, Value sc_31878, Value out10_31880) { Globals& G = *now_; if (missing(u0_31997)) u0_31997 = 0.0; if (missing(u1_31998)) u1_31998 = 1.0; if (missing(m3_31999)) m3_31999 = Jmax(2.0, Jround((N8_31904 * (u1_31998 - u0_31997)))); 
Value p_32000 = f3731(s0_31992, C5_31886, sc_31878, out10_31880); Value q2_32001 = f3731(s1_31993, C5_31886, sc_31878, out10_31880);
{ double j_32002 = 0.0;
for (; (j_32002 < m3_31999); (j_32002 = (j_32002 + 1.0))) {
{
Value a3_32003 = ({ const Value t63296[] = {Value(u0_31997), Value(u1_31998), Value((j_32002 / m3_31999))}; call(G.mix3_221, undefined, t63296, uint32_t(3)); }); Value b2_32004 = ({ const Value t63297[] = {Value(u0_31997), Value(u1_31998), Value(((j_32002 + 1.0) / m3_31999))}; call(G.mix3_221, undefined, t63297, uint32_t(3)); });
(void)({ const Value t63298 = L3_31879; ({ const Value t63299[] = {f3745(p_32000, a3_32003, Value(d_31994), out10_31880), f3745(q2_32001, a3_32003, Value(d_31994), out10_31880), f3745(q2_32001, b2_32004, Value(d_31994), out10_31880), f3745(p_32000, b2_32004, Value(d_31994), out10_31880), c0_31995, Value(18.0)}; invoke(t63298, NM(1625), SITE(38853), t63299, uint32_t(6)); }); });
}
} }
(void)({ c1_31996; undefined; });
return undefined;
}
// mid5 102381
Value f3785(Value z_32386, Value side7_32387, double c0_32377, Value sc_32368, Value b_32374, double turn5_32378) { 
return ({ Value t63540 = add(Value(c0_32377), ({ const Value t63538 = get(sc_32368, NM(78), SITE(38999)); ({ const Value t63539[] = {b_32374, z_32386, side7_32387}; invoke(t63538, NM(639), SITE(39000), t63539, uint32_t(3)); }); })); add(t63540, Value(f3784(z_32386, turn5_32378))); });
}
// fields 104534
Value w3817(const Call& c) { Globals& G = *now_; (void)c;     Value K_32600 = c[0]; Value X_32601 = c[1]; Value near13_32602 = c[2]; Value s2_32603 = c[3]; const Value t63775 = c[4]; needObject(t63775); Value t63776 = get(t63775, NM(963), SITE(39127)); if (t63776.undef()) t63776 = Value(1.0); Value food_32604 = t63776; Value t63777 = get(t63775, NM(1687), SITE(39128)); if (t63777.undef()) t63777 = Value(0.0); Value alps2_32605 = t63777; 
(void)({ const Value t63778 = K_32600; ({ const Value t63779[] = {add(X_32601, Value(12.0)), Value(1.0)}; invoke(t63778, NM(53), SITE(39129), t63779, uint32_t(2)); }); });
(void)({ const double t63780 = (0.25 + (0.75 * num(near13_32602))); set(K_32600, NM(524), Value(t63780), SITE(39130)); t63780; });
if (less(near13_32602, Value(0.06), 1)) {
(void)({ const Value t63781 = K_32600; ({ const Value t63782[] = {X_32601, add(X_32601, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_32602)))))}; invoke(t63781, NM(1688), SITE(39131), t63782, uint32_t(4)); }); });
}
(void)({ const double t63783 = 1.0; set(K_32600, NM(524), Value(t63783), SITE(39132)); t63783; });
Value x_32606 = X_32601;
Value n3_32607 = get(K_32600, NM(115), SITE(39133));
if ((equal(n3_32607, Value(0.0)) || (equal(n3_32607, Value(1.0)) && less(s2_32603, Value(0.0), 1)))) {
{
(void)({ const Value t63784 = K_32600; ({ const Value t63785[] = {add(X_32601, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t63784, NM(626), SITE(39134), t63785, uint32_t(4)); }); });
(void)(x_32606 = add(X_32601, Value(26.0)));
}
}
if (truthy(({ const Value t63786 = food_32604; !truthy(t63786) ? t63786 : Value(equal(n3_32607, Value((less(s2_32603, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t63787 = K_32600; ({ const Value t63788[] = {x_32606, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t63787, NM(1689), SITE(39135), t63788, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(7.4)));
(void)({ const Value t63789 = K_32600; ({ const Value t63790[] = {x_32606, Value(5.0), Value(3.2), get(G.C2_3305, NM(1097), SITE(39136)), made(SHAPE(579), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t63789, NM(1690), SITE(39137), t63790, uint32_t(5)); }); });
(void)(x_32606 = add(x_32606, Value(4.4)));
(void)({ const Value t63791 = K_32600; ({ const Value t63792[] = {add(x_32606, Value(1.5)), Value(6.0), get(G.C2_3305, NM(1691), SITE(39138))}; invoke(t63791, NM(1692), SITE(39139), t63792, uint32_t(3)); }); });
(void)({ const Value t63793 = K_32600; ({ const Value t63794[] = {add(x_32606, Value(4.6)), Value(6.5), get(G.C2_3305, NM(1497), SITE(39140))}; invoke(t63793, NM(1692), SITE(39141), t63794, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(6.0)));
}
}
while (({ Value t63795 = x_32606; less(t63795, add(X_32601, Value(23.0)), 0); })) {
{
Value q2_32608 = ({ const Value t63796 = K_32600; invoke(t63796, NM(126), SITE(39142), nullptr, uint32_t(0)); }); double d_32609 = (7.0 + (4.0 * num(({ const Value t63797 = K_32600; invoke(t63797, NM(126), SITE(39143), nullptr, uint32_t(0)); }))));
if (({ Value t63799 = ({ const Value t63798 = K_32600; invoke(t63798, NM(126), SITE(39144), nullptr, uint32_t(0)); }); less(t63799, Value((0.15 + (0.85 * num(near13_32602)))), 1); })) {
{
(void)(x_32606 = add(x_32606, Value(7.0)));
continue;
}
}
if (less(q2_32608, Value(0.26), 0)) {
{
(void)({ const Value t63800 = K_32600; ({ const Value t63801[] = {x_32606, Value(d_32609), ({ const Value t63802 = K_32600; ({ const Value t63803[] = {G.CARS2_3308}; invoke(t63802, NM(919), SITE(39145), t63803, uint32_t(1)); }); })}; invoke(t63800, NM(1693), SITE(39146), t63801, uint32_t(3)); }); });
(void)(x_32606 = add(x_32606, Value(6.4)));
}
} else {
if (less(q2_32608, Value(0.44), 0)) {
{
(void)({ const Value t63804 = K_32600; ({ const Value t63805[] = {x_32606, Value(d_32609), ({ const Value t63806 = K_32600; ({ const Value t63807[] = {G.CARS2_3308}; invoke(t63806, NM(919), SITE(39147), t63807, uint32_t(1)); }); }), Value(less(({ const Value t63808 = K_32600; invoke(t63808, NM(126), SITE(39148), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t63804, NM(930), SITE(39149), t63805, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(5.2)));
}
} else {
if (less(q2_32608, Value(0.64), 0)) {
{
Value c2_32610 = ({ const Value t63809 = K_32600; ({ const Value t63810[] = {G.TENTS_3306}; invoke(t63809, NM(919), SITE(39150), t63810, uint32_t(1)); }); });
(void)({ const Value t63811 = K_32600; ({ const Value t63812[] = {x_32606, Value((d_32609 - 1.0)), Value(3.6), c2_32610}; invoke(t63811, NM(1694), SITE(39151), t63812, uint32_t(4)); }); });
(void)({ const Value t63813 = K_32600; ({ const Value t63814[] = {Value((num(x_32606) - 0.4)), Value((d_32609 - 0.6)), ({ const Value t63815 = K_32600; ({ const Value t63816[] = {G.CARS2_3308}; invoke(t63815, NM(919), SITE(39152), t63816, uint32_t(1)); }); })}; invoke(t63813, NM(930), SITE(39153), t63814, uint32_t(3)); }); });
(void)({ const Value t63817 = K_32600; ({ const Value t63818[] = {add(x_32606, Value(4.2)), Value((d_32609 - 1.2))}; invoke(t63817, NM(1695), SITE(39154), t63818, uint32_t(2)); }); });
(void)(x_32606 = add(x_32606, Value(6.0)));
}
} else {
if (less(q2_32608, Value(0.78), 0)) {
{
(void)({ const Value t63819 = K_32600; ({ const Value t63820[] = {x_32606, Value((d_32609 + 1.0))}; invoke(t63819, NM(1696), SITE(39155), t63820, uint32_t(2)); }); });
(void)(x_32606 = add(x_32606, Value(7.6)));
}
} else {
if (truthy(alps2_32605)) {
{
(void)({ const Value t63821 = K_32600; ({ const Value t63822[] = {x_32606, Value(d_32609)}; invoke(t63821, NM(53), SITE(39156), t63822, uint32_t(2)); }); });
(void)({ const Value t63823 = K_32600; ({ const Value t63824[] = {x_32606, add(x_32606, Value(2.6)), Value(d_32609), Value((d_32609 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3305, NM(621), SITE(39157))}; invoke(t63823, NM(82), SITE(39158), t63824, uint32_t(7)); }); });
(void)({ const Value t63825 = K_32600; ({ const Value t63826[] = {add(x_32606, Value(0.4)), Value((d_32609 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(39159))}; invoke(t63825, NM(460), SITE(39160), t63826, uint32_t(6)); }); });
(void)({ const Value t63827 = K_32600; ({ const Value t63828[] = {add(x_32606, Value(2.2)), Value((d_32609 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3305, NM(621), SITE(39161))}; invoke(t63827, NM(460), SITE(39162), t63828, uint32_t(6)); }); });
(void)({ const Value t63829 = K_32600; ({ const Value t63830[] = {add(x_32606, Value(0.7)), Value((d_32609 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63829, NM(1658), SITE(39163), t63830, uint32_t(4)); }); });
(void)({ const Value t63831 = K_32600; ({ const Value t63832[] = {add(x_32606, Value(1.8)), Value((d_32609 + 1.3)), Value(0.45), Value(1.0)}; invoke(t63831, NM(1658), SITE(39164), t63832, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(4.0)));
}
} else {
{
(void)({ const Value t63833 = K_32600; ({ const Value t63834[] = {x_32606, Value(d_32609), ({ const Value t63835 = K_32600; ({ const Value t63836[] = {G.CARS2_3308}; invoke(t63835, NM(919), SITE(39165), t63836, uint32_t(1)); }); }), Value(3.0)}; invoke(t63833, NM(1697), SITE(39166), t63834, uint32_t(4)); }); });
(void)(x_32606 = add(x_32606, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// P32 107599
Value f3987(Value t_33729, Value w2_33730, Value y2_33731, double xs_33701, Value z_33702) { 
return listed({Value((xs_33701 + (num(w2_33730) * std::sin(num(t_33729))))), y2_33731, Value((num(z_33702) - (num(w2_33730) * std::cos(num(t_33729)))))});
}
// function 107750
Value w4022(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33917 = c[0]; Value y_33918 = c[1]; Value b2_33919 = c[2]; 
return listed({Value((num(b2_33919) - num(B12_33591->v))), Value((num(y_33918) * 1.3))});
}
// lanes 109351
Value w4160(const Call& c) { (void)c;      
return Value(0.0);
}
// P14 109890
Value f4229(Value o_35213, Value g_35214, Value w_35211) { 
return listed({({ Value t68573 = element(o_35213, 0.0); add(t68573, Value((num(element(w_35211, 0.0)) * num(g_35214)))); }), element(o_35213, 1.0), ({ Value t68574 = element(o_35213, 2.0); add(t68574, Value((num(element(w_35211, 2.0)) * num(g_35214)))); })});
}
// clump 110304
Value f4288(double X_35576, double z_35577, Value side7_35578, double wide4_35579, double H6_35580, Value seed2_35581, Value sc_35559, Value L3_35560, Value out10_35563) { 
double M7_35582 = 12.0; double deep4_35583 = Jmin((wide4_35579 * 0.6), (z_35577 * 0.12)); Value R3_35584 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_35585 = f4296(X_35576, Value(z_35577), side7_35578, sc_35559, out10_35563); Value l_35586 = ({ const Value t69074 = R3_35584; ({ const Value t69075[] = {Value(function(w4289, "", 2, {Value(M7_35582), seed2_35581, Value(X_35576), Value(wide4_35579), Value(z_35577), Value(deep4_35583), side7_35578, c0_35585, Value(H6_35580), sc_35559, out10_35563}, 2))}; invoke(t69074, NM(16), SITE(42818), t69075, uint32_t(1)); }); }); Value top2_35587 = ({ const Value t69076 = c0_35585; ({ const Value t69077[] = {add(get(c0_35585, NM(182), SITE(42819)), Value(H6_35580))}; invoke(t69076, NM(216), SITE(42820), t69077, uint32_t(1)); }); });
{ Box* e_35596 = box(Value(0.0));
for (bool t69078 = false;; t69078 = true) { if (t69078) { e_35596 = box(e_35596->v); (e_35596->v = Value((num(e_35596->v) + 1.0)));
 } if (!({ Value t69079 = e_35596->v; less(t69079, lengthOf(R3_35584, SITE(42821)), 0); })) break;
{ Box* i_35597 = box(Value(0.0));
for (bool t69080 = false;; t69080 = true) { if (t69080) { i_35597 = box(i_35597->v); (i_35597->v = Value((num(i_35597->v) + 1.0)));
 } if (!less(i_35597->v, Value(M7_35582), 0)) break;
{
double k_35598 = Jmod(num(add(i_35597->v, Value(1.0))), M7_35582); double sun_35599 = ({ double t69081 = (0.8 + ((0.16 * num(e_35596->v)) / 3.0)); (t69081 + (0.1 * std::cos((((num(add(i_35597->v, Value(0.5))) / M7_35582) * 6.2832) + 1.9)))); }); Value c2_35600 = ({ const Value t69082 = sc_35559; ({ const Value t69083[] = {({ const Value t69084 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t69085[] = {Value(function(w4291, "", 1, {Value(sun_35599), seed2_35581, Value(reinterpret_cast<uint64_t>(e_35596), 0), Value(reinterpret_cast<uint64_t>(i_35597), 0)}, 2))}; invoke(t69084, NM(16), SITE(42822), t69085, uint32_t(1)); }); }), Value(0.5)}; invoke(t69082, NM(281), SITE(42823), t69083, uint32_t(2)); }); });
(void)({ const Value t69086 = L3_35560; ({ const Value t69087[] = {({ Value t69088 = element(l_35586, e_35596->v); element(t69088, i_35597->v); }), element(element(l_35586, e_35596->v), k_35598), ({ const Value t69092 = ({ Value t69090; t69090 = ({ const Value t69091 = element(l_35586, add(e_35596->v, Value(1.0))); if (t69091.none()) goto L69089; element(t69091, k_35598); }); L69089: t69090; }); truthy(t69092) ? t69092 : top2_35587; }), ({ const Value t69096 = ({ Value t69094; t69094 = ({ const Value t69095 = element(l_35586, add(e_35596->v, Value(1.0))); if (t69095.none()) goto L69093; element(t69095, num(i_35597->v)); }); L69093: t69094; }); truthy(t69096) ? t69096 : top2_35587; }), c2_35600, Value(4.0), ({ Value t69097 = i_35597->v; f4292(num(t69097), element(element(R3_35584, e_35596->v), 0.0), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69098 = add(i_35597->v, Value(1.0)); f4292(num(t69098), element(element(R3_35584, e_35596->v), 0.0), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69103 = add(i_35597->v, Value(1.0)); f4292(num(t69103), ({ const Value t69102 = ({ Value t69100; t69100 = ({ const Value t69101 = element(R3_35584, add(e_35596->v, Value(1.0))); if (t69101.none()) goto L69099; element(t69101, 0.0); }); L69099: t69100; }); truthy(t69102) ? t69102 : Value(1.0); }), M7_35582, wide4_35579, seed2_35581, H6_35580); }), ({ Value t69108 = i_35597->v; f4292(num(t69108), ({ const Value t69107 = ({ Value t69105; t69105 = ({ const Value t69106 = element(R3_35584, add(e_35596->v, Value(1.0))); if (t69106.none()) goto L69104; element(t69106, 0.0); }); L69104: t69105; }); truthy(t69107) ? t69107 : Value(1.0); }), M7_35582, wide4_35579, seed2_35581, H6_35580); })}; invoke(t69086, NM(1625), SITE(42824), t69087, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 112728
Value w4320(const Call& c) { (void)c;   const Value f3_35746 = c.fn->held_()[0];  Value q2_35750 = c[0]; 
return ({ const Value t69207[] = {get(q2_35750, NM(221), SITE(42876))}; call(f3_35746, undefined, t69207, uint32_t(1)); });
}
// X 113067
double f4390(Value z_36152, double kS_36105) { 
return (num(add(Value(3.0), z_36152)) * kS_36105);
}
// longnose 116926
Value f4604(Value P14_37310, Value col_37311, Value o_37312) { Globals& G = *now_; if (missing(o_37312)) o_37312 = Value(object()); 
Value top2_37313 = ({ const Value t71964 = get(o_37312, NM(13), SITE(44287)); !t71964.none() ? t71964 : Value(300.0); });
(void)({ const Value t71965 = P14_37310; ({ const Value t71966[] = {({ const Value t71967[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71967, uint32_t(5)); }), TX(1423)}; invoke(t71965, NM(96), SITE(44288), t71966, uint32_t(2)); }); });
(void)({ const Value t71968 = P14_37310; ({ const Value t71969[] = {({ const Value t71970[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71970, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t71968, NM(1805), SITE(44289), t71969, uint32_t(4)); }); });
(void)({ const Value t71971 = P14_37310; ({ const Value t71972[] = {({ const Value t71973[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3625, undefined, t71973, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t71971, NM(1804), SITE(44290), t71972, uint32_t(4)); }); });
for (Walk t71974(listed({Value(168.0), Value(208.0)})); t71974.next();) { Value y_37321 = t71974.now();
(void)({ const Value t71975 = P14_37310; ({ const Value t71976[] = {glue({TX(2543), y_37321, TX(2544), y_37321}), Value(1.6), TX(1424), Value(0.5)}; invoke(t71975, NM(1804), SITE(44291), t71976, uint32_t(4)); }); });
}
Value c2_37314 = ({ const Value t71977[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_37313) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_37313, Value(8.0)}), listed({Value((-70.0)), top2_37313, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_37313) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3624, undefined, t71977, uint32_t(8)); });
(void)({ const Value t71978 = P14_37310; ({ const Value t71979[] = {c2_37314, col_37311}; invoke(t71978, NM(181), SITE(44292), t71979, uint32_t(2)); }); });
(void)({ const Value t71980 = P14_37310; ({ const Value t71981[] = {c2_37314, Value(120.0), top2_37313, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.4), G.SH_3633, Value(0.0)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71980, NM(236), SITE(44293), t71981, uint32_t(4)); }); });
(void)({ const Value t71982 = P14_37310; ({ const Value t71983[] = {c2_37314, Value(0.6), TX(2505), Value(0.6)}; invoke(t71982, NM(183), SITE(44294), t71983, uint32_t(4)); }); });
(void)({ Value t71985 = listed({Value(236.0), Value(82.0), Value((num(top2_37313) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4583(P14_37310, t71985, TX(12), made(SHAPE(665), {({ const Value t71984[] = {Value(236.0), Value((num(top2_37313) - 22.0)), Value(0.5)}; call(G.I_3623, undefined, t71984, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t71986 = P14_37310; ({ const Value t71987[] = {glue({TX(2545), Value((num(top2_37313) - 21.0))}), Value(4.0), col_37311, Value(1.0)}; invoke(t71986, NM(183), SITE(44295), t71987, uint32_t(4)); }); });
(void)({ const Value t71988 = P14_37310; ({ const Value t71989[] = {TX(2546), Value(1.1), TX(1424), Value(0.9)}; invoke(t71988, NM(1804), SITE(44296), t71989, uint32_t(4)); }); });
Value v_37315 = ({ const Value t71990[] = {Value((num(top2_37313) - 30.0)), Value(84.0), Value((num(top2_37313) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan2_3627, undefined, t71990, uint32_t(7)); });
(void)({ const Value t71991 = P14_37310; ({ const Value t71992[] = {v_37315, TX(1423)}; invoke(t71991, NM(181), SITE(44297), t71992, uint32_t(2)); }); });
(void)({ const Value t71993 = P14_37310; ({ const Value t71994[] = {v_37315, Value((num(top2_37313) - 30.0)), Value((num(top2_37313) - 13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t71993, NM(236), SITE(44298), t71994, uint32_t(4)); }); });
for (Walk t71995(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t71995.next();) { Value x_37322 = t71995.now();
(void)({ const Value t71996 = P14_37310; ({ const Value t71997[] = {({ const Value t71998[] = {Value((num(x_37322) - 4.0)), Value((num(top2_37313) - 1.0)), add(x_37322, Value(4.0)), add(top2_37313, Value(5.0)), Value(2.0)}; call(G.bx_3625, undefined, t71998, uint32_t(5)); }), TX(1426)}; invoke(t71996, NM(181), SITE(44299), t71997, uint32_t(2)); }); });
}
Value f3_37316 = ({ const Value t71999[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3624, undefined, t71999, uint32_t(6)); });
(void)({ const Value t72000 = P14_37310; ({ const Value t72001[] = {f3_37316, col_37311}; invoke(t72000, NM(96), SITE(44300), t72001, uint32_t(2)); }); });
(void)({ const Value t72002 = P14_37310; ({ const Value t72003[] = {f3_37316, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3633, Value(0.6)}), listed({Value(0.4), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t72002, NM(1805), SITE(44301), t72003, uint32_t(4)); }); });
(void)({ const Value t72004 = P14_37310; ({ const Value t72005[] = {f3_37316, Value(0.6), TX(2505), Value(0.7)}; invoke(t72004, NM(1804), SITE(44302), t72005, uint32_t(4)); }); });
Value h4_37317 = ({ const Value t72006[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t72006, uint32_t(7)); });
(void)({ const Value t72007 = P14_37310; ({ const Value t72008[] = {h4_37317, col_37311}; invoke(t72007, NM(181), SITE(44303), t72008, uint32_t(2)); }); });
(void)({ const Value t72009 = P14_37310; ({ const Value t72010[] = {h4_37317, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.2), G.SH_3633, Value(0.0)}), listed({Value(0.8), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.45)})})}; invoke(t72009, NM(1803), SITE(44304), t72010, uint32_t(4)); }); });
(void)({ const Value t72011 = P14_37310; ({ const Value t72012[] = {h4_37317, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t72011, NM(236), SITE(44305), t72012, uint32_t(4)); }); });
(void)({ const Value t72013 = P14_37310; ({ const Value t72014[] = {h4_37317, Value(0.6), TX(2505), Value(0.7)}; invoke(t72013, NM(183), SITE(44306), t72014, uint32_t(4)); }); });
Value g_37318 = ({ const Value t72015[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t72015, uint32_t(7)); });
(void)({ const Value t72016 = P14_37310; ({ const Value t72017[] = {g_37318, TX(1423)}; invoke(t72016, NM(181), SITE(44307), t72017, uint32_t(2)); }); });
(void)({ const Value t72018[] = {P14_37310, ({ const Value t72019[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t72019, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3650, undefined, t72018, uint32_t(4)); });
{ double x_37323 = 4.0;
for (; (x_37323 < 42.0); (void)(x_37323 = (x_37323 + 5.0))) {
(void)({ const Value t72021 = P14_37310; ({ const Value t72022[] = {glue({TX(1643), Value(x_37323), TX(2547), ({ const Value t72023[] = {Value((x_37323 * 0.84))}; call(G.N4_3622, undefined, t72023, uint32_t(1)); }), TX(2548)}), Value(1.5), TX(2549), Value(0.8)}; invoke(t72021, NM(1804), SITE(44308), t72022, uint32_t(4)); }); });
} }
(void)({ const Value t72024 = P14_37310; ({ const Value t72025[] = {g_37318, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72024, NM(236), SITE(44309), t72025, uint32_t(4)); }); });
(void)({ const Value t72026 = P14_37310; ({ const Value t72027[] = {g_37318, Value(0.8), TX(1424), Value(0.6)}; invoke(t72026, NM(183), SITE(44310), t72027, uint32_t(4)); }); });
(void)({ const Value t72028 = P14_37310; ({ const Value t72029[] = {({ const Value t72030[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72030, uint32_t(5)); }), TX(1423)}; invoke(t72028, NM(96), SITE(44311), t72029, uint32_t(2)); }); });
(void)({ const Value t72031 = P14_37310; ({ const Value t72032[] = {({ const Value t72033[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3625, undefined, t72033, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t72031, NM(1804), SITE(44312), t72032, uint32_t(4)); }); });
(void)({ const Value t72034 = P14_37310; ({ const Value t72035[] = {TX(180), ({ const Value t72036[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72036, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t72034, NM(257), SITE(44313), t72035, uint32_t(3)); }); });
(void)({ const Value t72037 = P14_37310; ({ const Value t72038[] = {TX(1857), ({ const Value t72039[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3625, undefined, t72039, uint32_t(5)); })}; invoke(t72037, NM(257), SITE(44314), t72038, uint32_t(2)); }); });
Value b_37319 = ({ const Value t72040[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3624, undefined, t72040, uint32_t(4)); });
(void)({ const Value t72041 = P14_37310; ({ const Value t72042[] = {b_37319, TX(1423)}; invoke(t72041, NM(181), SITE(44315), t72042, uint32_t(2)); }); });
(void)({ const Value t72043 = P14_37310; ({ const Value t72044[] = {b_37319, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.35), TX(1424), Value(0.15)}), listed({Value(0.55), TX(1575), Value(0.5)}), listed({Value(0.72), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.55)})})}; invoke(t72043, NM(236), SITE(44316), t72044, uint32_t(4)); }); });
(void)({ const Value t72045 = P14_37310; ({ const Value t72046[] = {b_37319, Value(0.8), TX(1424), Value(0.6)}; invoke(t72045, NM(183), SITE(44317), t72046, uint32_t(4)); }); });
(void)({ const Value t72047 = P14_37310; ({ const Value t72048[] = {({ const Value t72049[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3626, undefined, t72049, uint32_t(3)); }), TX(1424)}; invoke(t72047, NM(96), SITE(44318), t72048, uint32_t(2)); }); });
(void)f4575(P14_37310, 74.0, 62.0, 4.6);
(void)({ const Value t72050 = P14_37310; ({ const Value t72051[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t72050, NM(573), SITE(44319), t72051, uint32_t(4)); }); });
for (Walk t72052(listed({Value(28.0)})); t72052.next();) { Value x_37324 = t72052.now();
(void)({ const Value t72053 = P14_37310; ({ const Value t72054[] = {({ const Value t72055[] = {Value((num(x_37324) - 5.0)), Value(46.0), add(x_37324, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t72055, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t72053, NM(96), SITE(44320), t72054, uint32_t(3)); }); });
}
(void)({ const Value t72056 = P14_37310; ({ const Value t72057[] = {TX(2550), Value(1.8), TX(1423), Value(1.0)}; invoke(t72056, NM(1804), SITE(44321), t72057, uint32_t(4)); }); });
Value m3_37320 = ({ const Value t72058[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3625, undefined, t72058, uint32_t(5)); });
(void)({ const Value t72059 = P14_37310; ({ const Value t72060[] = {m3_37320, TX(1423)}; invoke(t72059, NM(96), SITE(44322), t72060, uint32_t(2)); }); });
(void)({ const Value t72061 = P14_37310; ({ const Value t72062[] = {m3_37320, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72061, NM(1805), SITE(44323), t72062, uint32_t(4)); }); });
(void)({ const Value t72063 = P14_37310; ({ const Value t72064[] = {m3_37320, Value(0.5), TX(1424), Value(0.6)}; invoke(t72063, NM(1804), SITE(44324), t72064, uint32_t(4)); }); });
return undefined;
}
// function 132127
Value w4653(const Call& c) { (void)c;     Value i_37587 = c[0]; 
return Value((equal(get(i_37587, NM(56), SITE(44605)), TX(40)) || equal(get(i_37587, NM(56), SITE(44606)), TX(41))));
}
// function 151036
Value w4815(const Call& c) { (void)c;   const Value f3_38673 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38657 = c.fn->held_()[2];  Value x2_38674 = c[0]; 
return ({ const Value t74676 = ({ const bool t74675 = (equal(get(x2_38674, NM(181), SITE(46082)), f3_38673) && equal(get(element(FAULTS2_38558->v, f3_38673), NM(1785), SITE(46083)), TX(51))); !t74675 ? Value(t74675) : get(b_38657, NM(638), SITE(46084)); }); !truthy(t74676) ? t74676 : Value(!truthy(f4862(b_38657))); });
}
// function 151394
Value w4844(const Call& c) { (void)c;   Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_38759 = c.fn->held_()[1]; const Value c2_38756 = c.fn->held_()[2]; const Value k_38757 = c.fn->held_()[3]; const Value s2_38755 = c.fn->held_()[4]; const Value off3_38761 = c.fn->held_()[5];  Value f3_38767 = c[0]; 
return ({ const Value t74988[] = {get(element(get(q2_38759, NM(100), SITE(46400)), f3_38767), NM(64), SITE(46401)), listed({TX(1110), get(c2_38756, NM(49), SITE(46402)), k_38757, f3_38767}), made(SHAPE(713), {get(element(get(q2_38759, NM(100), SITE(46403)), f3_38767), NM(477), SITE(46404)), get(element(get(q2_38759, NM(100), SITE(46405)), f3_38767), NM(476), SITE(46406)), (less(lengthOf(f4852(s2_38755), SITE(46407)), Value(1.0), 1) ? TX(2858) : off3_38761)})}; call(ch2_38575->v, undefined, t74988, uint32_t(3)); });
}
// keepOld 150992
Value f4874(Value c2_38839, Box* bodily_38616, Box* OWNED2_38615, Box* FAULTS2_38558) { 
(void)({ const Value t75138 = made(SHAPE(721), {made(SHAPE(722), {get(get(c2_38839, NM(531), SITE(46594)), NM(1913), SITE(46595))}), get(c2_38839, NM(1912), SITE(46596)), ({ const Value t75136 = get(c2_38839, NM(1911), SITE(46597)); ({ const Value t75137[] = {Value(function(w4875, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38616), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75136, NM(52), SITE(46598), t75137, uint32_t(1)); }); })}); set(c2_38839, NM(385), t75138, SITE(46599)); t75138; });
for (Walk t75139(OWNED2_38615->v); t75139.next();) { Value f3_38841 = t75139.now();
if (({ Value t75140 = element(c2_38839, f3_38841); !equal(t75140, ({ 0.0; undefined; })); })) {
(void)({ Value t75143 = get(c2_38839, NM(385), SITE(46601)); ({ const Value t75142 = ({ const Value t75141[] = {element(c2_38839, f3_38841)}; call(global(NM(1974), SITE(46600)), undefined, t75141, uint32_t(1)); }); put(t75143, f3_38841, t75142); t75142; }); });
}
}
return undefined;
}
// function 153198
Value w5021(const Call& c) { (void)c;   const Value trip3_39295 = c.fn->held_()[0];  Value x_39326 = c[0]; 
return Value(({ Value t76605 = get(x_39326, NM(49), SITE(47885)); equal(t76605, Value(num(get(trip3_39295, NM(1914), SITE(47886))))); }));
}
// function 153426
Value w5051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39408 = c.fn->held_()[0];  Value c2_39412 = c[0]; 
return ({ const Value t76821 = ({ const Value t76820[] = {s2_39408, c2_39412}; call(G.ready6_4711, undefined, t76820, uint32_t(2)); }); !truthy(t76821) ? t76821 : Value(!truthy(get(c2_39412, NM(1928), SITE(48068)))); });
}
// eventInfo 154523
Value f5076(Value s2_39516, Value key7_39517) { Globals& G = *now_; 
const Value t77085 = listOf(({ const Value t77083 = key7_39517; ({ const Value t77084[] = {TX(115)}; invoke(t77083, NM(20), SITE(48297), t77084, uint32_t(1)); }); })); Value k_39518 = element(t77085, 0.0); Value x_39519 = element(t77085, 1.0); Value q2_39520 = made(SHAPE(786), {key7_39517, k_39518});
if (equal(k_39518, TX(3228))) {
return ({ Obj* t77086 = object(8); copyInto(t77086, q2_39520); t77086->put(NM(64), (equal(x_39519, TX(3235)) ? TX(3233) : TX(3234))); t77086->put(NM(263), TX(2962)); t77086->put(NM(2017), Value(G.FRIDAY_4657)); t77086->put(NM(1337), Value(2.0)); t77086->put(NM(2090), Value(6.0)); t77086->put(NM(962), Value(0.0)); t77086->put(NM(37), (equal(x_39519, TX(3235)) ? TX(3236) : TX(3237))); Value{t77086}; });
}
if (equal(k_39518, TX(528))) {
{
Value c2_39521 = element(G.CLASSES_4646, x_39519);
return ({ Obj* t77087 = object(15); copyInto(t77087, q2_39520); t77087->put(NM(2057), x_39519); t77087->put(NM(64), glue({TX(3238), Value((num(get(s2_39516, NM(1900), SITE(48298))) / 2.0)), TX(2680), get(c2_39521, NM(64), SITE(48299))})); t77087->put(NM(263), TX(2961)); t77087->put(NM(2017), get(c2_39521, NM(2017), SITE(48300))); t77087->put(NM(2091), get(c2_39521, NM(2091), SITE(48301))); t77087->put(NM(2018), get(c2_39521, NM(2018), SITE(48302))); t77087->put(NM(1337), Value(2.0)); t77087->put(NM(2090), Value(1.0)); t77087->put(NM(962), Value(4.0)); t77087->put(NM(2052), Value(true)); t77087->put(NM(1054), get(c2_39521, NM(1054), SITE(48303))); t77087->put(NM(624), get(c2_39521, NM(624), SITE(48304))); t77087->put(NM(635), get(c2_39521, NM(635), SITE(48305))); t77087->put(NM(37), glue({TX(3239), (less(get(c2_39521, NM(1054), SITE(48307)), Value(8.0), 0) ? TX(2) : add(({ const Value t77088[] = {get(c2_39521, NM(1054), SITE(48306))}; call(G.sec5_4601, undefined, t77088, uint32_t(1)); }), TX(3240))), (less(get(c2_39521, NM(624), SITE(48310)), Value(25.0), 0) ? add(({ Value t77090 = add((less(get(c2_39521, NM(1054), SITE(48308)), Value(8.0), 0) ? TX(17) : TX(3241)), TX(3242)); add(t77090, ({ const Value t77089[] = {get(c2_39521, NM(624), SITE(48309))}; call(G.sec5_4601, undefined, t77089, uint32_t(1)); })); }), TX(2683)) : TX(2)), TX(2801)})); Value{t77087}; });
}
}
if (equal(k_39518, TX(3165))) {
{
Value g_39522 = element(G.GROUPS2_4648, x_39519);
return ({ Obj* t77091 = object(13); copyInto(t77091, q2_39520); t77091->put(NM(2092), x_39519); t77091->put(NM(64), glue({TX(3243), get(g_39522, NM(64), SITE(48311))})); t77091->put(NM(263), TX(2961)); t77091->put(NM(2017), get(g_39522, NM(2017), SITE(48312))); t77091->put(NM(2018), get(g_39522, NM(2018), SITE(48313))); t77091->put(NM(1337), Value(2.0)); t77091->put(NM(2090), Value(1.0)); t77091->put(NM(962), Value(3.0)); t77091->put(NM(1391), get(g_39522, NM(1391), SITE(48314))); t77091->put(NM(1737), Value(true)); t77091->put(NM(635), get(g_39522, NM(635), SITE(48315))); t77091->put(NM(37), (equal(x_39519, TX(3250)) ? TX(3244) : glue({TX(3245), (equal(x_39519, TX(2578)) ? TX(3246) : TX(3247)), TX(3248), ({ const Value t77092[] = {Value((num(({ const Value t77093 = global(NM(14), SITE(48316)); ({ Arr* t77094 = array(1); spread(t77094, ({ const Value t77095 = get(g_39522, NM(1391), SITE(48317)); ({ const Value t77096[] = {Value(function(w5077, "", 1, {}, 2))}; invoke(t77095, NM(16), SITE(48318), t77096, uint32_t(1)); }); })); const Value t77094r = invoke(t77093, NM(287), SITE(48319), t77094->a, uint32_t(t77094->n)); keep(t77094); t77094r; }); })) * 0.985))}; call(G.sec5_4601, undefined, t77092, uint32_t(1)); }), TX(3249)}))); Value{t77091}; });
}
}
if (equal(k_39518, TX(192))) {
return ({ Obj* t77097 = object(15); copyInto(t77097, q2_39520); t77097->put(NM(56), TX(3026)); t77097->put(NM(1745), TX(192)); t77097->put(NM(364), TX(2409)); t77097->put(NM(64), element(get(G.SAY2_3309, NM(2093), SITE(48320)), 0.0)); t77097->put(NM(263), TX(2962)); t77097->put(NM(2017), Value(40.0)); t77097->put(NM(2018), listed({Value(500.0), Value(180.0), Value(70.0)})); t77097->put(NM(1337), Value(5.0)); t77097->put(NM(2090), Value(0.0)); t77097->put(NM(962), Value(3.0)); t77097->put(NM(2052), Value(true)); t77097->put(NM(1324), Value(true)); t77097->put(NM(635), Value(2.0)); t77097->put(NM(37), TX(3251)); Value{t77097}; });
}
if (equal(k_39518, TX(3227))) {
return ({ Obj* t77098 = object(13); copyInto(t77098, q2_39520); t77098->put(NM(56), TX(3026)); t77098->put(NM(64), TX(3252)); t77098->put(NM(263), TX(2961)); t77098->put(NM(2017), Value(25.0)); t77098->put(NM(2018), listed({Value(200.0), Value(50.0), Value(0.0)})); t77098->put(NM(1337), Value(0.0)); t77098->put(NM(2090), Value(1.0)); t77098->put(NM(962), Value(2.0)); t77098->put(NM(2052), Value(true)); t77098->put(NM(857), Value(true)); t77098->put(NM(635), Value(3.0)); t77098->put(NM(37), TX(3253)); Value{t77098}; });
}
if (equal(k_39518, TX(3026))) {
return ({ Obj* t77099 = object(12); copyInto(t77099, q2_39520); t77099->put(NM(64), TX(3254)); t77099->put(NM(263), TX(2961)); t77099->put(NM(2017), Value(50.0)); t77099->put(NM(2018), listed({Value(1000.0), Value(350.0), Value(140.0)})); t77099->put(NM(1337), Value(0.0)); t77099->put(NM(2090), Value(0.0)); t77099->put(NM(962), Value(3.0)); t77099->put(NM(2052), Value(true)); t77099->put(NM(1324), Value(true)); t77099->put(NM(635), Value(5.0)); t77099->put(NM(37), TX(3255)); Value{t77099}; });
}
if (truthy(({ const bool t77100 = equal(k_39518, TX(3256)); !t77100 ? Value(t77100) : x_39519; }))) {
return ({ Obj* t77101 = object(14); copyInto(t77101, q2_39520); t77101->put(NM(64), TX(3257)); t77101->put(NM(263), TX(2961)); t77101->put(NM(2017), Value(600.0)); t77101->put(NM(2091), Value(150.0)); t77101->put(NM(2018), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t77101->put(NM(1337), Value(2.0)); t77101->put(NM(2090), Value(1.0)); t77101->put(NM(962), Value(6.0)); t77101->put(NM(2052), Value(true)); t77101->put(NM(1434), Value(0.62)); t77101->put(NM(635), Value(25.0)); t77101->put(NM(2094), Value(200.0)); t77101->put(NM(37), TX(3258)); Value{t77101}; });
}
if (equal(k_39518, TX(3256))) {
return ({ Obj* t77102 = object(14); copyInto(t77102, q2_39520); t77102->put(NM(64), TX(3259)); t77102->put(NM(263), TX(2961)); t77102->put(NM(2017), Value(250.0)); t77102->put(NM(2091), Value(75.0)); t77102->put(NM(2018), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t77102->put(NM(1337), Value(2.0)); t77102->put(NM(2090), Value(1.0)); t77102->put(NM(962), Value(5.0)); t77102->put(NM(2052), Value(true)); t77102->put(NM(1434), Value(0.8)); t77102->put(NM(635), Value(12.0)); t77102->put(NM(2094), Value(120.0)); t77102->put(NM(37), TX(3260)); Value{t77102}; });
}
if (equal(k_39518, TX(2448))) {
{
Value w_39524 = (equal(x_39519, TX(182)) ? G.VILLAGE_4745 : ({ Value t77104; t77104 = ({ const Value t77105 = element(G.LAND_4744, x_39519); if (t77105.none()) goto L77103; get(t77105, NM(1447), SITE(48321)); }); L77103: t77104; }));
return ({ const Value t77119 = w_39524; !truthy(t77119) ? t77119 : ({ Obj* t77106 = object(18); copyInto(t77106, q2_39520); t77106->put(NM(56), TX(3256)); t77106->put(NM(1447), ({ const Value t77107 = get(w_39524, NM(78), SITE(48322)); truthy(t77107) ? t77107 : x_39519; })); t77106->put(NM(1745), ({ const Value t77108 = get(w_39524, NM(1745), SITE(48323)); truthy(t77108) ? t77108 : TX(2); })); t77106->put(NM(364), ({ const Value t77109 = get(w_39524, NM(364), SITE(48324)); truthy(t77109) ? t77109 : TX(2); })); t77106->put(NM(64), get(w_39524, NM(64), SITE(48325))); t77106->put(NM(263), TX(2961)); t77106->put(NM(2017), get(w_39524, NM(2017), SITE(48326))); t77106->put(NM(2018), ({ const Value t77111 = ({ Arr* t77110 = array(2); spread(t77110, get(w_39524, NM(2018), SITE(48327))); t77110->push(Value(0.0)); Value{t77110}; }); ({ const Value t77112[] = {Value(0.0), Value(5.0)}; invoke(t77111, NM(211), SITE(48328), t77112, uint32_t(2)); }); })); t77106->put(NM(1337), get(w_39524, NM(1337), SITE(48329))); t77106->put(NM(2090), Value(1.0)); t77106->put(NM(962), Value(4.0)); t77106->put(NM(2052), Value(true)); t77106->put(NM(1434), Value(0.95)); t77106->put(NM(635), Value(8.0)); t77106->put(NM(1500), get(w_39524, NM(1500), SITE(48330))); t77106->put(NM(2094), ({ const Value t77113[] = {Value((80.0 + (num(get(w_39524, NM(1500), SITE(48331))) * 0.45)))}; call(G.round52_4600, undefined, t77113, uint32_t(1)); })); t77106->put(NM(37), glue({get(w_39524, NM(37), SITE(48332)), TX(197), (truthy(get(w_39524, NM(78), SITE(48341))) ? glue({TX(3261), get(w_39524, NM(1500), SITE(48333)), TX(1834)}) : (equal(x_39519, G.here_4771) ? glue({get(w_39524, NM(1500), SITE(48334)), TX(3262)}) : (truthy(({ const Value t77118 = ({ const Value t77114 = listed({TX(35), TX(42)}); ({ const Value t77115[] = {x_39519}; invoke(t77114, NM(277), SITE(48339), t77115, uint32_t(1)); }); }); !truthy(t77118) ? t77118 : ({ const Value t77116 = listed({TX(35), TX(42)}); ({ const Value t77117[] = {G.here_4771}; invoke(t77116, NM(277), SITE(48340), t77117, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4744, x_39519), NM(64), SITE(48335)), TX(2680), get(w_39524, NM(1500), SITE(48336)), TX(3262)}) : glue({get(element(G.LAND_4744, x_39519), NM(64), SITE(48337)), TX(3263), get(w_39524, NM(1500), SITE(48338)), TX(1834)})))), TX(2801)})); Value{t77106}; }); });
}
}
if (equal(k_39518, TX(3226))) {
return ({ Obj* t77120 = object(9); copyInto(t77120, q2_39520); t77120->put(NM(64), TX(3264)); t77120->put(NM(263), TX(2961)); t77120->put(NM(2017), Value(150.0)); t77120->put(NM(1337), Value(num(x_39519))); t77120->put(NM(2090), Value(0.0)); t77120->put(NM(962), Value(0.0)); t77120->put(NM(1449), Value(2.0)); t77120->put(NM(37), glue({TX(3265), ({ Value t77121 = listed({TX(2), TX(2), TX(2), TX(3266), TX(3267)}); element(t77121, num(x_39519)); }), TX(3268)})); Value{t77120}; });
}
if (equal(k_39518, TX(3172))) {
return ({ Obj* t77122 = object(12); copyInto(t77122, q2_39520); t77122->put(NM(64), (truthy(({ const Value t77128 = ({ const Value t77123 = G.GROUPC_4814; ({ const Value t77124[] = {Value(num(x_39519))}; invoke(t77123, NM(277), SITE(48342), t77124, uint32_t(1)); }); }); !truthy(t77128) ? t77128 : ({ const Value t77125 = G.GROUPC_4814; ({ const Value t77126[] = {({ const Value t77127[] = {Value(num(x_39519))}; call(G.foeOf_4815, undefined, t77127, uint32_t(1)); })}; invoke(t77125, NM(277), SITE(48343), t77126, uint32_t(1)); }); }); })) ? TX(3269) : TX(3270))); t77122->put(NM(263), TX(2961)); t77122->put(NM(2017), Value(0.0)); t77122->put(NM(1337), Value(2.0)); t77122->put(NM(2090), Value(1.0)); t77122->put(NM(962), Value(1.0)); t77122->put(NM(1737), Value(true)); t77122->put(NM(910), Value(num(x_39519))); t77122->put(NM(2018), listed({Value(2000.0), Value(1000.0)})); t77122->put(NM(635), Value(8.0)); t77122->put(NM(37), glue({TX(3271), ({ const Value t77129[] = {Value(num(x_39519))}; call(G.carName_4616, undefined, t77129, uint32_t(1)); }), TX(3272), ({ const Value t77130[] = {({ const Value t77131[] = {Value(num(x_39519))}; call(G.foeOf_4815, undefined, t77131, uint32_t(1)); })}; call(G.carName_4616, undefined, t77130, uint32_t(1)); }), TX(3273)})); Value{t77122}; });
}
if (equal(k_39518, TX(3229))) {
{
Value g_39525 = ({ Value t77132 = get(s2_39516, NM(1934), SITE(48344)); element(t77132, num(x_39519)); });
if (!truthy(g_39525)) {
return null;
}
return ({ Obj* t77133 = object(10); copyInto(t77133, q2_39520); t77133->put(NM(64), glue({TX(3274), get(({ Value t77134 = G.RIVALS_4663; element(t77134, get(g_39525, NM(1756), SITE(48345))); }), NM(115), SITE(48346))})); t77133->put(NM(263), TX(2962)); t77133->put(NM(2017), Value(0.0)); t77133->put(NM(1337), get(g_39525, NM(1337), SITE(48347))); t77133->put(NM(2090), Value(0.0)); t77133->put(NM(962), Value(1.0)); t77133->put(NM(236), g_39525); t77133->put(NM(1737), Value(true)); t77133->put(NM(37), (truthy(get(g_39525, NM(808), SITE(48349))) ? TX(3275) : glue({({ const Value t77135[] = {get(g_39525, NM(2066), SITE(48348))}; call(G.money_4599, undefined, t77135, uint32_t(1)); }), TX(3276)}))); Value{t77133}; });
}
}
return null;
}
// function 154670
Value w5090(const Call& c) { (void)c;     Value x_39566 = c[0]; 
return get(x_39566, NM(115), SITE(48650));
}
// winter2 155382
Value f5158(Value s2_39838, Value k_39839) { Globals& G = *now_; 
Value w_39840 = element(made(SHAPE(822), {Value(function(w5159, "work", 0, {s2_39838}, 2)), Value(function(w5160, "build", 0, {s2_39838}, 2)), Value(function(w5163, "south", 0, {s2_39838}, 2))}), k_39839);
(void)({ const Value t78627[] = {w_39840, TX(3597)}; call(G.need2_4786, undefined, t78627, uint32_t(2)); });
(void)call(w_39840, undefined, nullptr, uint32_t(0));
(void)({ const Value t78628 = null; set(s2_39838, NM(479), t78628, SITE(49955)); t78628; });
({ const Value t78629 = s2_39838; const Value t78631 = get(t78629, NM(395), SITE(49956)); const double t78632 = (num(t78631) + 1.0); set(t78629, NM(395), Value(t78632), SITE(49957)); t78632; });
(void)({ const double t78633 = 1.0; set(s2_39838, NM(1900), Value(t78633), SITE(49958)); t78633; });
(void)({ const Value t78634 = Value(object()); set(s2_39838, NM(1948), t78634, SITE(49959)); t78634; });
(void)({ const Value t78637 = ({ const Value t78635 = global(NM(50), SITE(49960)); ({ const Value t78636[] = {G.CLASSES_4646}; invoke(t78635, NM(442), SITE(49961), t78636, uint32_t(1)); }); }); ({ const Value t78638[] = {Value(function(w5165, "", 1, {s2_39838}, 2))}; invoke(t78637, NM(21), SITE(49962), t78638, uint32_t(1)); }); });
for (Keys t78639(get(s2_39838, NM(1950), SITE(49963))); t78639.next();) { Value id_39854 = t78639.now();
{
Value m3_39855 = element(get(s2_39838, NM(1950), SITE(49964)), id_39854);
(void)({ const Value t78640 = get(element(G.RIVALS_4663, id_39854), NM(2018), SITE(49965)); set(m3_39855, NM(2018), t78640, SITE(49966)); t78640; });
(void)({ const double t78641 = 0.0; set(m3_39855, NM(924), Value(t78641), SITE(49967)); t78641; });
(void)({ const double t78642 = 0.0; set(m3_39855, NM(2043), Value(t78642), SITE(49968)); t78642; });
(void)({ const double t78643 = 0.0; set(m3_39855, NM(2147), Value(t78643), SITE(49969)); t78643; });
(void)({ const double t78644 = Jmax(0.0, (num(get(m3_39855, NM(2041), SITE(49970))) - 1.0)); set(m3_39855, NM(2041), Value(t78644), SITE(49971)); t78644; });
}
}
(void)({ const double t78645 = Jmax(0.0, (num(get(s2_39838, NM(2027), SITE(49972))) - 1.0)); set(s2_39838, NM(2027), Value(t78645), SITE(49973)); t78645; });
(void)({ const double t78646 = 0.0; set(s2_39838, NM(2028), Value(t78646), SITE(49974)); t78646; });
(void)({ const Value t78647 = Value(array()); set(s2_39838, NM(1927), t78647, SITE(49975)); t78647; });
(void)({ const Value t78648 = Value(array()); set(s2_39838, NM(1926), t78648, SITE(49976)); t78648; });
(void)({ const double t78649 = 0.0; set(s2_39838, NM(2033), Value(t78649), SITE(49977)); t78649; });
for (Walk t78650(get(s2_39838, NM(1391), SITE(49978))); t78650.next();) { Value c2_39856 = t78650.now();
{
(void)({ const double t78651 = 0.0; set(c2_39856, NM(924), Value(t78651), SITE(49979)); t78651; });
(void)({ const Value t78652 = null; set(c2_39856, NM(1878), t78652, SITE(49980)); t78652; });
(void)eraseName(c2_39856, NM(2083));
if (truthy(({ const Value t78653 = get(c2_39856, NM(1914), SITE(49981)); !truthy(t78653) ? t78653 : Value(!equal(get(get(c2_39856, NM(1914), SITE(49982)), NM(85), SITE(49983)), TX(2742))); }))) {
(void)({ Value t78655 = get(c2_39856, NM(1914), SITE(49986)); ({ const double t78654 = Jmax(1.0, num(get(get(c2_39856, NM(1914), SITE(49984)), NM(12), SITE(49985)))); set(t78655, NM(12), Value(t78654), SITE(49987)); t78654; }); });
}
}
}
for (Walk t78656(({ const Value t78657 = global(NM(50), SITE(49988)); ({ const Value t78658[] = {get(s2_39838, NM(1925), SITE(49989))}; invoke(t78657, NM(442), SITE(49990), t78658, uint32_t(1)); }); })); t78656.next();) { Value x_39857 = t78656.now();
if (truthy(({ const Value t78661 = ({ const Value t78659 = x_39857; ({ const Value t78660[] = {TX(2783)}; invoke(t78659, NM(354), SITE(49991), t78660, uint32_t(1)); }); }); !truthy(t78661) ? t78661 : Value(!equal(x_39857, TX(3598))); }))) {
(void)eraseAt(get(s2_39838, NM(1925), SITE(49992)), x_39857);
}
}
(void)f5038(s2_39838);
(void)({ const Value t78662[] = {s2_39838, glue({TX(3599), get(s2_39838, NM(395), SITE(49993)), TX(2762), ({ const Value t78663[] = {s2_39838, TX(2710), listed({TX(3600), TX(3601), TX(3602)})}; call(G.say2_4608, undefined, t78663, uint32_t(3)); })})}; call(G.note_4676, undefined, t78662, uint32_t(2)); });
return undefined;
}
// function 155538
Value w5194(const Call& c) { (void)c;     Value x_39919 = c[0]; 
return element(x_39919, 1.0);
}
// function 156633
Value w5280(const Call& c) { (void)c;     Value p2_40201 = c[0]; 
return ({ const Value t79663 = p2_40201; ({ const Value t79664[] = {Value(0.115), Value(0.014), Value(function(w5281, "", 1, {}, 2))}; invoke(t79663, NM(431), SITE(50716), t79664, uint32_t(3)); }); });
}
// function 157996
Value w5387(const Call& c) { (void)c;     Value p3_40620 = c[0]; 
(void)({ const Value t80588 = p3_40620; ({ const Value t80589[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4045), Value(1.0), Value(0.008)}; invoke(t80588, NM(126), SITE(51276), t80589, uint32_t(7)); }); });
(void)({ const Value t80590 = p3_40620; ({ const Value t80591[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80590, NM(126), SITE(51277), t80591, uint32_t(7)); }); });
(void)({ const Value t80592 = p3_40620; ({ const Value t80593[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4044)}; invoke(t80592, NM(126), SITE(51278), t80593, uint32_t(5)); }); });
return undefined;
}
// function 159664
Value w5518(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_41048 = c.fn->held_()[0]; const double L3_41045 = num(c.fn->held_()[1]);   
return ({ const Value t81959[] = {p3_41048, Value(L3_41045), TX(3779)}; call(G.spanner_1527, undefined, t81959, uint32_t(3)); });
}
// function 159683
Value w5522(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41053 = c.fn->held_()[0];  Value p3_41054 = c[0]; 
return ({ const Value t81972[] = {p3_41054, L3_41053}; call(G.spanner_1527, undefined, t81972, uint32_t(2)); });
}
// act4 160015
Value f5551(Value id_41118, Value c2_41119, Value ACTS3_41120) { Globals& G = *now_; 
Value G16_41121 = get(c2_41119, NM(425), SITE(52111)); Value me_41122 = ({ Obj* t82160 = object(3); copyInto(t82160, c2_41119); t82160->put(NM(909), TX(2880)); t82160->put(NM(1357), TX(4339)); Value{t82160}; });
Value own8_41123 = ({ const bool t82161 = !truthy(get(G16_41121, NM(1133), SITE(52112))); !t82161 ? Value(t82161) : f5322(id_41118, me_41122, ACTS3_41120); });
if (truthy(own8_41123)) {
return ({ const Value t82162[] = {own8_41123}; call(G.talk_5072, undefined, t82162, uint32_t(1)); });
}
if (truthy(({ const Value t82163 = get(G16_41121, NM(1133), SITE(52113)); truthy(t82163) ? t82163 : Value(!truthy(element(ACTS3_41120, id_41118))); }))) {
return (truthy(({ const Value t82164 = get(G16_41121, NM(1133), SITE(52114)); !truthy(t82164) ? t82164 : Value(equal(id_41118, TX(2742))); })) ? null : null);
}
Value a2_41124 = ({ const Value t82165 = ACTS3_41120; const Value t82166 = element(t82165, id_41118); ({ const Value t82167[] = {me_41122}; call(t82166, t82165, t82167, uint32_t(1)); }); });
return (truthy(get(a2_41124, NM(374), SITE(52117))) ? null : ({ const Value t82168[] = {({ const Value t82169[] = {a2_41124, ({ Value t82171; t82171 = ({ const Value t82172 = get(c2_41119, NM(554), SITE(52115)); if (t82172.none()) goto L82170; get(t82172, NM(447), SITE(52116)); }); L82170: t82171; })}; call(G.hired_5073, undefined, t82169, uint32_t(2)); })}; call(G.talk_5072, undefined, t82168, uint32_t(1)); }));
}
Value w5551(const Call& c) { (void)c;  return Value(f5551(c[0], c[1], c[2])); }
// v10 160179
Value f5552(Value p_41125, Value s2_41126) { Globals& G = *now_; if (missing(s2_41126)) s2_41126 = Value(object()); 
(void)f1767(p_41125, Value(5.0), made(SHAPE(331), {Value(0.0), TX(217)}));
double a2_41127 = (-0.4175);
(void)({ const Value t82173 = p_41125; ({ const Value t82174[] = {Value((a2_41127 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4340), Value(0.0)}; invoke(t82173, NM(126), SITE(52118), t82174, uint32_t(6)); }); });
for (Walk t82175(listed({Value(1.0), Value(0.0)})); t82175.next();) { Value far7_41131 = t82175.now();
{ double q2_41132 = 0.0;
for (; (q2_41132 < 5.0); (q2_41132 = (q2_41132 + 1.0))) {
{
double x_41133 = ({ double t82177 = f5553(q2_41132, a2_41127); (t82177 + (truthy(far7_41131) ? 0.05 : 0.0)); }); double y_41134 = (truthy(far7_41131) ? 0.515 : 0.49); Value c2_41135 = (truthy(far7_41131) ? TX(4341) : TX(1661)); double h4_41136 = 0.115;
(void)({ const Value t82178 = p_41125; ({ const Value t82179[] = {glue({TX(1643), Value((x_41133 - 0.02)), TX(197), Value(y_41134), TX(1525), Value((x_41133 - 0.02)), TX(197), Value((y_41134 + (h4_41136 * 0.6))), TX(197), Value((x_41133 - 0.036)), TX(197), Value((y_41134 + h4_41136)), TX(1891), Value((x_41133 + 0.036)), TX(1525), Value((x_41133 + 0.02)), TX(197), Value((y_41134 + (h4_41136 * 0.6))), TX(197), Value((x_41133 + 0.02)), TX(197), Value(y_41134), TX(3696)}), ({ const Value t82180 = p_41125; ({ const Value t82181[] = {Value((x_41133 - 0.036)), Value(0.0), Value((x_41133 + 0.036)), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), c2_41135}), listed({Value(1.0), TX(1679)})}; invoke(t82180, NM(236), SITE(52119), t82181, uint32_t(7)); }); }), G.INK13_5082, Value(0.005)}; invoke(t82178, NM(217), SITE(52120), t82179, uint32_t(4)); }); });
(void)({ const Value t82182 = p_41125; ({ const Value t82183[] = {Value(x_41133), Value((y_41134 + h4_41136)), Value(0.036), Value(0.009), TX(1691), G.INK13_5082, Value(0.004)}; invoke(t82182, NM(216), SITE(52121), t82183, uint32_t(7)); }); });
if ((!truthy(far7_41131) && ((q2_41132 == 1.0) || (q2_41132 == 3.0)))) {
{
(void)({ const Value t82184 = p_41125; ({ const Value t82185[] = {glue({TX(1643), Value((x_41133 - 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(1525), Value((x_41133 - 0.02)), TX(197), Value(((y_41134 + h4_41136) + 0.02)), TX(197), Value((x_41133 - 0.006)), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 + 0.008)), TX(197), Value(((y_41134 + h4_41136) + 0.026)), TX(197), Value((x_41133 + 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(1525), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) - 0.012)), TX(197), Value((x_41133 - 0.031)), TX(197), Value((y_41134 + h4_41136)), TX(3696)}), TX(4342), Value(0.0)}; invoke(t82184, NM(217), SITE(52122), t82185, uint32_t(3)); }); });
(void)({ const Value t82186 = p_41125; ({ const Value t82187[] = {Value((x_41133 + 0.01)), Value(((y_41134 + h4_41136) + 0.008)), Value(0.005), TX(4343), Value(0.0)}; invoke(t82186, NM(112), SITE(52123), t82187, uint32_t(5)); }); });
if ((q2_41132 == 3.0)) {
{
(void)({ const Value t82188 = p_41125; ({ const Value t82189[] = {glue({TX(1643), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 - 0.006)), TX(197), Value(((y_41134 + h4_41136) + 0.05)), TX(197), Value((x_41133 - 0.024)), TX(197), Value(((y_41134 + h4_41136) + 0.062)), TX(1643), Value(x_41133), TX(197), Value(((y_41134 + h4_41136) + 0.012)), TX(1525), Value((x_41133 + 0.004)), TX(197), Value(((y_41134 + h4_41136) + 0.04)), TX(197), Value((x_41133 + 0.02)), TX(197), Value(((y_41134 + h4_41136) + 0.046))}), Value(0.0), TX(4344), Value(0.005)}; invoke(t82188, NM(217), SITE(52124), t82189, uint32_t(4)); }); });
}
}
(void)({ const Value t82190 = p_41125; ({ const Value t82191[] = {glue({TX(1643), Value((x_41133 - 0.024)), TX(197), Value(((y_41134 + h4_41136) - 0.02)), TX(4345)}), Value(0.0), TX(4342), Value(0.006)}; invoke(t82190, NM(217), SITE(52125), t82191, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t82192 = p_41125; ({ const Value t82193[] = {Value((a2_41127 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1676), Value(0.0)}; invoke(t82192, NM(126), SITE(52126), t82193, uint32_t(6)); }); });
Value R3_41129 = ({ const Value t82194[] = {Value(5.0)}; call(G.rng6_5085, undefined, t82194, uint32_t(1)); });
{ double n3_41137 = 0.0;
for (; (n3_41137 < 16.0); (n3_41137 = (n3_41137 + 1.0))) {
{
double x_41138 = ((a2_41127 + 0.06) + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.66)); double y_41139 = (0.274 + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t82196 = p_41125; ({ const Value t82197[] = {listed({listed({Value(x_41138), Value(y_41139)}), listed({Value(((x_41138 + 0.02) + (num(call(R3_41129, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_41139 + ((num(call(R3_41129, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1712), Value(0.0025)}; invoke(t82196, NM(183), SITE(52127), t82197, uint32_t(3)); }); });
}
} }
for (Walk t82198(listed({listed({Value(0.0), Value((a2_41127 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_41127 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_41127 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_41127 + 0.15)), Value(0.135)})})); t82198.next();) { const Value t82199 = listOf(t82198.now()); Value n3_41140 = element(t82199, 0.0); Value x_41141 = element(t82199, 1.0); Value y_41142 = element(t82199, 2.0);
(void)({ const Value t82200 = p_41125; ({ const Value t82201[] = {x_41141, y_41142, Value(function(w5554, "", 1, {n3_41140}, 2))}; invoke(t82200, NM(431), SITE(52128), t82201, uint32_t(3)); }); });
}
(void)({ const Value t82202 = p_41125; ({ const Value t82203[] = {Value((a2_41127 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1665), Value(0.0), Value(0.008)}; invoke(t82202, NM(126), SITE(52129), t82203, uint32_t(7)); }); });
(void)({ const Value t82204 = p_41125; ({ const Value t82205[] = {Value((a2_41127 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4057), Value(0.0)}; invoke(t82204, NM(126), SITE(52130), t82205, uint32_t(6)); }); });
(void)({ const Value t82206 = p_41125; ({ const Value t82207[] = {glue({TX(1643), Value((a2_41127 + 0.31)), TX(4346), Value((a2_41127 + 0.42)), TX(4347)}), Value(0.0), TX(1665), Value(0.007)}; invoke(t82206, NM(217), SITE(52131), t82207, uint32_t(4)); }); });
if ((({ Value t82208 = get(p_41125, NM(135), SITE(52132)); (num(t82208) * num(get(G.Pen2_1493, NM(108), SITE(52133)))); }) > 190.0)) {
(void)({ const Value t82209 = p_41125; ({ const Value t82210[] = {TX(4348), Value((a2_41127 + 0.37)), Value(0.172), Value(0.034), TX(1668), TX(11), Value(600.0)}; invoke(t82209, NM(122), SITE(52134), t82210, uint32_t(7)); }); });
}
return undefined;
}
Value w5552(const Call& c) { (void)c;  return Value(f5552(c[0], c[1])); }
// x 161087
Value f5669(Value t_41496, double hit2_41490) { Globals& G = *now_; 
return (less(t_41496, Value(hit2_41490), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41496) / hit2_41490)), 1.35)) + 0.5)) : ({ const Value t82938[] = {Value(0.5), Value(0.0), ({ const Value t82939[] = {t_41496, Value(hit2_41490), Value((hit2_41490 + 0.35))}; call(G.S19_5083, undefined, t82939, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82938, uint32_t(3)); }));
}
// at 161178
Value w5706(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41579 = c.fn->held_()[0]; const Value X_41581 = c.fn->held_()[1];  Value t_41589 = c[0]; 
bool second2_41590 = less(t_41589, Value(6.8), 1); double s2_41591 = (num(t_41589) - 6.8); Value L3_41592 = Value(array()); Value wheels2_41593 = Value(array());
for (Walk t83101(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83101.next();) { const Value t83102 = listOf(t83101.now()); Value n3_41597 = element(t83102, 0.0); Value a2_41598 = element(t83102, 1.0);
{
const Value t83103 = listOf(f5704(n3_41597, a2_41598, t_41589, X_41581, P14_41579)); Value x_41599 = element(t83103, 0.0); Value u_41600 = element(t83103, 1.0);
if ((less(u_41600, Value(0.0), 2) || less(u_41600, Value(1.0), 3))) {
continue;
}
Value who4_41601 = ({ Value t83104 = listed({TX(3315), TX(4429), TX(4424), TX(4339)}); element(t83104, Jmod(num(n3_41597), 4.0)); });
(void)({ const Value t83105 = L3_41592; ({ const Value t83106[] = {made(SHAPE(930), {who4_41601, add(TX(1597), n3_41597), add(x_41599, Value(0.55)), Value((-1.0)), TX(4430), Value((num(add(x_41599, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(890), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41589})}; invoke(t83105, NM(2), SITE(52700), t83106, uint32_t(1)); }); });
(void)({ const Value t83107 = wheels2_41593; ({ const Value t83108[] = {listed({x_41599, n3_41597})}; invoke(t83107, NM(2), SITE(52701), t83108, uint32_t(1)); }); });
}
}
Value lx2_41594 = (second2_41590 ? ({ Value t83112 = ({ const Value t83109[] = {add(get(P14_41579, NM(300), SITE(52702)), Value(2.6)), add(X_41581, Value(3.6)), ({ const Value t83110[] = {Value(s2_41591), Value(0.0), Value(2.2)}; call(G.S19_5083, undefined, t83110, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83109, uint32_t(3)); }); add(t83112, Value((num(({ const Value t83111[] = {Value(s2_41591), Value(4.2), Value(6.4)}; call(G.S19_5083, undefined, t83111, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41595 = (second2_41590 ? ({ const Value t83113[] = {Value(s2_41591), Value(2.2), Value(4.0)}; call(G.S19_5083, undefined, t83113, uint32_t(3)); }) : Value(0.0)); Value sit2_41596 = made(SHAPE(931), {TX(4424), TX(4423), Value((num(get(P14_41579, NM(128), SITE(52703))) - 2.62)), Value(1.0), ((Jmod(num(t_41589), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41589), 7.0)), TX(623), TX(4163), Value(0.1), TX(4431)});
if ((Jmod(num(t_41589), 7.0) < 4.0)) {
{
(void)({ const Value t83114 = made(SHAPE(932), {listed({Value(0.1), Value(0.14)})}); set(sit2_41596, NM(633), t83114, SITE(52704)); t83114; });
(void)({ const Value t83115 = TX(59); set(sit2_41596, NM(57), t83115, SITE(52705)); t83115; });
}
}
return made(SHAPE(933), {Value(1.0), ({ Arr* t83116 = array(3); t83116->push(sit2_41596); spread(t83116, L3_41592); spread(t83116, (second2_41590 ? listed({made(SHAPE(925), {TX(2776), add(lx2_41594, Value(1.25)), Value((-1.0)), TX(2201), t_41589, Value(0.72), Value(1.0), TX(4425)})}) : listed({made(SHAPE(921), {TX(2776), add(X_41581, Value(2.55)), Value((-1.0)), TX(58), t_41589})}))); Value{t83116}; }), listed({Value(function(w5707, "", 1, {X_41581, Value(second2_41590), Value(s2_41591), t_41589}, 2))}), made(SHAPE(247), {up6_41595}), listed({Value(function(w5709, "", 1, {P14_41579}, 2))}), listed({Value(function(w5710, "", 1, {Value(second2_41590), lx2_41594, t_41589, up6_41595, Value(s2_41591), P14_41579, wheels2_41593}, 2))})});
}
// ribbon 161242
Value f5720(Value c2_41628, Value d_41629) { Globals& G = *now_; 
const Value t83180 = c2_41628; needObject(t83180); Value P14_41630 = get(t83180, NM(633), SITE(52743)); Value G16_41631 = get(t83180, NM(425), SITE(52744)); Value v_41632 = ({ const Value t83181[] = {d_41629}; call(G.kin2_5087, undefined, t83181, uint32_t(1)); }); Value who4_41633 = (truthy(v_41632) ? TX(2795) : TX(2776)); Value m3_41634 = f5597(G16_41631); Value X_41635 = add(get(G16_41631, NM(532), SITE(52745)), Value(0.45)); double c1_41636 = 4.6; double c22_41637 = 8.2; double len2_41638 = (truthy(v_41632) ? 16.0 : 14.6); Value z_41639 = ({ const Value t83182[] = {who4_41633, add(X_41635, Value(0.7))}; construct(G.Way2_4924, t83182, uint32_t(2)); }); Value y_41640 = ({ const Value t83183[] = {TX(2880), add(X_41635, Value(0.02))}; construct(G.Way2_4924, t83183, uint32_t(2)); });
(void)({ const Value t83196 = ({ const Value t83194 = ({ const Value t83192 = ({ const Value t83190 = ({ const Value t83188 = ({ const Value t83186 = ({ const Value t83184 = z_41639; ({ const Value t83185[] = {Value(1.0)}; invoke(t83184, NM(644), SITE(52746), t83185, uint32_t(1)); }); }); ({ const Value t83187[] = {TX(61), Value(2.4)}; invoke(t83186, NM(922), SITE(52747), t83187, uint32_t(2)); }); }); ({ const Value t83189[] = {Value((-1.0))}; invoke(t83188, NM(644), SITE(52748), t83189, uint32_t(1)); }); }); ({ const Value t83191[] = {TX(58), Value(2.4)}; invoke(t83190, NM(922), SITE(52749), t83191, uint32_t(2)); }); }); ({ const Value t83193[] = {TX(61), Value(3.4)}; invoke(t83192, NM(922), SITE(52750), t83193, uint32_t(2)); }); }); ({ const Value t83195[] = {TX(58), Value(40.0)}; invoke(t83194, NM(922), SITE(52751), t83195, uint32_t(2)); }); }); invoke(t83196, NM(75), SITE(52752), nullptr, uint32_t(0)); });
(void)({ const Value t83209 = ({ const Value t83207 = ({ const Value t83205 = ({ const Value t83203 = ({ const Value t83201 = ({ const Value t83199 = ({ const Value t83197 = y_41640; ({ const Value t83198[] = {Value(1.0)}; invoke(t83197, NM(644), SITE(52753), t83198, uint32_t(1)); }); }); ({ const Value t83200[] = {TX(941), Value(2.4)}; invoke(t83199, NM(922), SITE(52754), t83200, uint32_t(2)); }); }); ({ const Value t83202[] = {Value((-1.0))}; invoke(t83201, NM(644), SITE(52755), t83202, uint32_t(1)); }); }); ({ const Value t83204[] = {TX(61), Value(3.0)}; invoke(t83203, NM(922), SITE(52756), t83204, uint32_t(2)); }); }); ({ const Value t83206[] = {TX(762), Value(5.0)}; invoke(t83205, NM(922), SITE(52757), t83206, uint32_t(2)); }); }); ({ const Value t83208[] = {TX(988), Value(40.0)}; invoke(t83207, NM(922), SITE(52758), t83208, uint32_t(2)); }); }); invoke(t83209, NM(75), SITE(52759), nullptr, uint32_t(0)); });
return made(SHAPE(894), {Value(len2_41638), listed({Value(c1_41636), Value(c22_41637)}), (truthy(v_41632) ? listed({Value(9.2)}) : null), Value((len2_41638 - 0.3)), Value(function(w5721, "view", 1, {Value(c1_41636), Value(c22_41637), v_41632, m3_41634, G16_41631, P14_41630}, 2)), (truthy(v_41632) ? listed({listed({Value(0.8), TX(2795), TX(4446)}), listed({Value(5.0), TX(2795), TX(4447)}), listed({Value(11.0), TX(2795), TX(4448)})}) : ({ Arr* t83210 = array(2); spread(t83210, (equal(get(d_41629, NM(135), SITE(52760)), TX(1285)) ? listed({listed({Value(0.8), TX(2776), TX(4449)})}) : Value(array()))); t83210->push(listed({Value(9.0), TX(2776), TX(4450)})); Value{t83210}; })), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value((truthy(v_41632) ? 8.7 : len2_41638))})}), Value(function(w5722, "at", 1, {v_41632, z_41639, y_41640, d_41629, Value(c22_41637), G16_41631, m3_41634, X_41635}, 0))});
}
// at 161717
Value w5821(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42043 = c.fn->held_()[0]; const double sx_42044 = num(c.fn->held_()[1]); const Value y_42045 = c.fn->held_()[2]; const Value c2_42041 = c.fn->held_()[3];  Value t_42046 = c[0]; 
Value u_42047 = ({ const Value t83949[] = {t_42046, Value(0.7), Value(1.4)}; call(G.S21_5141, undefined, t83949, uint32_t(3)); }); Value hx7_42048 = ({ const Value t83950[] = {add(x02_42043, Value(0.42)), Value((sx_42044 + 0.04)), u_42047}; call(G.mix27_5137, undefined, t83950, uint32_t(3)); }); Value hy2_42049 = ({ const Value t83951[] = {Value(1.12), add(y_42045, Value(0.09)), u_42047}; call(G.mix27_5137, undefined, t83951, uint32_t(3)); }); Value m3_42050 = ({ Value t83952 = get(c2_42041, NM(909), SITE(53203)); Value t83953 = listed({listed({Value(0.0), x02_42043, TX(4082)}), listed({Value(1.55), x02_42043, TX(180), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), x02_42043, TX(4082)})}); f5320(t_42046, t83952, t83953, made(SHAPE(183), {Value(1.0)})); });
(void)({ const Value t83954 = made(SHAPE(979), {Value((less(t_42046, Value(1.55), 0) ? (0.5 * num(u_42047)) : (less(t_42046, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_42050, NM(633), t83954, SITE(53204)); t83954; });
if (less(t_42046, Value(1.55), 0)) {
(void)f5321(m3_42050, hx7_42048, hy2_42049, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42046, Value(3.2), 0)) {
(void)f5321(m3_42050, Value(sx_42044), ({ Value t83956 = add(y_42045, Value(0.14)); add(t83956, Value((0.03 * num(({ const Value t83955[] = {t_42046, Value(1.62)}; call(G.swing2_4918, undefined, t83955, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5321(m3_42050, add(x02_42043, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(969), {made(SHAPE(980), {Value(({ Value t83959 = ({ const Value t83957[] = {t_42046, Value(0.06), Value(0.42)}; call(G.S21_5141, undefined, t83957, uint32_t(3)); }); (num(t83959) * (1.0 - num(({ const Value t83958[] = {t_42046, Value(3.45), Value(3.85)}; call(G.S21_5141, undefined, t83958, uint32_t(3)); })))); }))}), listed({m3_42050}), (less(t_42046, Value(3.6), 0) ? listed({Value(function(w5822, "", 1, {hx7_42048, hy2_42049, t_42046}, 2))}) : Value(array()))});
}
// function 164336
Value w5898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42390 = c.fn->held_()[0]; const Value t_42402 = c.fn->held_()[1]; const Value in__42400 = c.fn->held_()[2]; const Value d_42389 = c.fn->held_()[3];  Value p_42411 = c[0]; 
return ({ const Value t84608[] = {p_42411, Value(({ double t84610 = (num(get(P14_42390, NM(128), SITE(53662))) - 0.1); (t84610 + (0.3 * num(({ const Value t84609[] = {t_42402, add(in__42400, Value(3.0)), add(in__42400, Value(3.6))}; call(G.S24_5227, undefined, t84609, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t84612 = ({ Value t84611 = listed({listed({TX(4564), TX(4565)}), listed({TX(4566), TX(4567)}), listed({TX(4568), TX(4569)})}); element(t84611, get(d_42389, NM(100), SITE(53663))); }); truthy(t84612) ? t84612 : listed({TX(4568), TX(4569)}); }), Value((-0.12))}; call(G.card_5233, undefined, t84608, uint32_t(6)); });
}
// at 164394
Value w5907(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value go4_42463 = c.fn->held_()[1]; const Value z_42456 = c.fn->held_()[2]; const Value a2_42452 = c.fn->held_()[3]; const Value t1_42459 = c.fn->held_()[4]; const Value kick_42458 = c.fn->held_()[5]; const Value t2_42460 = c.fn->held_()[6]; const bool back5_42461 = truthy(c.fn->held_()[7]); const bool dealer2_42453 = truthy(c.fn->held_()[8]); const Value len0_42462 = c.fn->held_()[9]; const Value d_42449 = c.fn->held_()[10]; const Value f3_42455 = c.fn->held_()[11]; const bool girls_42466 = truthy(c.fn->held_()[12]); const Value foot8_42465 = c.fn->held_()[13]; const Value b_42454 = c.fn->held_()[14]; const Value P14_42450 = c.fn->held_()[15];  Value t_42468 = c[0]; 
Value g_42469 = ({ const Value t84703[] = {G16_42451, Value((num(t_42468) - num(go4_42463)))}; call(G.away_5243, undefined, t84703, uint32_t(2)); }); Value m3_42470 = ({ const Value t84704 = z_42456; ({ const Value t84705[] = {t_42468}; invoke(t84704, NM(53), SITE(53745), t84705, uint32_t(1)); }); }); Value y_42471 = made(SHAPE(921), {TX(2880), add(a2_42452, Value(1.0)), Value((-1.0)), (less(t_42468, Value((num(t1_42459) - 1.0)), 0) ? ((less(t_42468, kick_42458, 1) && less(t_42468, add(kick_42458, Value(1.6)), 0)) ? TX(682) : TX(941)) : TX(61)), t_42468}); Value it_42472 = Value(array());
if (truthy(({ const Value t84707 = ({ const Value t84706 = m3_42470; !truthy(t84706) ? t84706 : Value(less(t_42468, Value((num(t1_42459) - 0.6)), 1)); }); !truthy(t84707) ? t84707 : Value(less(t_42468, add(t2_42460, Value(1.6)), 0)); }))) {
{
(void)({ const Value t84708 = it_42472; ({ const Value t84709[] = {f5899(m3_42470, y_42471, t_42468, t1_42459, TX(3012)), f5899(y_42471, m3_42470, t_42468, t2_42460, TX(4574))}; invoke(t84708, NM(2), SITE(53746), t84709, uint32_t(2)); }); });
if (truthy(({ const Value t84710[] = {t_42468, add(t1_42459, Value(1.6)), Value((num(t2_42460) - 0.6))}; call(G.on10_5228, undefined, t84710, uint32_t(3)); }))) {
{
(void)({ const Value t84711 = TX(3012); set(y_42471, NM(57), t84711, SITE(53747)); t84711; });
(void)({ const Value t84712 = made(SHAPE(85), {listed({Value((0.3 + (0.03 * std::sin((num(t_42468) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_42471, NM(633), t84712, SITE(53748)); t84712; });
}
}
}
}
if (less(t_42468, go4_42463, 1)) {
{
(void)({ const Value t84713 = ((back5_42461 && less(t_42468, add(go4_42463, Value(2.0)), 0)) ? TX(61) : ((less(t_42468, add(go4_42463, Value(1.4)), 1) && !dealer2_42453) ? (back5_42461 ? TX(926) : TX(988)) : TX(959))); set(y_42471, NM(113), t84713, SITE(53749)); t84713; });
if ((back5_42461 && less(t_42468, add(go4_42463, Value(2.0)), 0))) {
(void)({ const Value t84714 = made(SHAPE(932), {listed({Value(0.34), Value(0.3)})}); set(y_42471, NM(633), t84714, SITE(53750)); t84714; });
}
}
}
if (truthy(({ const Value t84715 = m3_42470; !truthy(t84715) ? t84715 : Value(less(t_42468, len0_42462, 1)); }))) {
(void)({ const double t84716 = 1.0; set(m3_42470, NM(108), Value(t84716), SITE(53751)); t84716; });
}
Value girl_42473 = ((equal(get(d_42449, NM(909), SITE(53753)), TX(721)) && less(t_42468, add(len0_42462, Value(1.0)), 0)) ? made(SHAPE(1011), {TX(721), add(get(G16_42451, NM(532), SITE(53752)), Value(0.02)), Value((-1.0)), TX(4364), t_42468, Value(1.0)}) : null);
return made(SHAPE(1003), {made(SHAPE(1012), {g_42469, Value((num(g_42469) / num(get(f3_42455, NM(126), SITE(53754))))), Value((num(g_42469) / num(get(f3_42455, NM(126), SITE(53755))))), Value(0.0), Value(((less(t_42468, go4_42463, 1) || (girls_42466 && less(t_42468, add(kick_42458, Value(2.2)), 1))) && !truthy(foot8_42465))), Value((less(t_42468, add(kick_42458, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_42468) - num(kick_42458))) * 0.06))) : ((girls_42466 && less(t_42468, add(kick_42458, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_42468) * 90.0))) : 0.0))), Value(((less(t_42468, get(z_42456, NM(122), SITE(53756)), 1) && !truthy(foot8_42465)) ? 1.0 : 0.0))}), ({ Arr* t84717 = array(4); spread(t84717, (truthy(({ const Value t84719 = foot8_42465; !truthy(t84719) ? t84719 : Value(less(t_42468, get(z_42456, NM(122), SITE(53757)), 1)); })) ? listed({({ const Value t84718[] = {b_42454, G16_42451, t_42468, g_42469}; call(G.leads_5244, undefined, t84718, uint32_t(4)); })}) : Value(array()))); spread(t84717, (truthy(girl_42473) ? listed({girl_42473}) : Value(array()))); t84717->push(y_42471); spread(t84717, (truthy(m3_42470) ? listed({m3_42470}) : Value(array()))); Value{t84717}; }), (dealer2_42453 ? listed({Value(function(w5908, "", 1, {P14_42450}, 2))}) : Value(array())), listed({Value(function(w5910, "", 1, {G16_42451, d_42449}, 2))}), ({ Arr* t84720 = array(3); t84720->push(Value(function(w5911, "", 1, {g_42469, G16_42451, d_42449, t_42468}, 2))); spread(t84720, ({ const Value t84721 = it_42472; ({ const Value t84722[] = {global(NM(501), SITE(53758))}; invoke(t84721, NM(52), SITE(53759), t84722, uint32_t(1)); }); })); spread(t84720, (truthy(({ const bool t84724 = back5_42461; !t84724 ? Value(t84724) : ({ const Value t84723[] = {t_42468, go4_42463, add(go4_42463, Value(2.0))}; call(G.on10_5228, undefined, t84723, uint32_t(3)); }); })) ? listed({Value(function(w5913, "", 1, {y_42471}, 2))}) : Value(array()))); Value{t84720}; })});
}
// function 164836
Value w5970(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42671 = c.fn->held_()[0]; const Value s2_42672 = c.fn->held_()[1]; const Value n3_42673 = c.fn->held_()[2]; const Value show4_42674 = c.fn->held_()[3];   
return ({ Value t85062 = G.coatOf_4689; Value t85063 = G.CLASSES_4646; f5964(a2_42671, s2_42672, n3_42673, t85062, t85063, show4_42674, G.homeOf_5044); });
}
// function 172408
Value w6008(const Call& c) { (void)c;   const Value list5_42855 = c.fn->held_()[0];  Value f3_42860 = c[0]; 
return ({ const Value t85516 = list5_42855; ({ const Value t85517[] = {f3_42860}; invoke(t85516, NM(355), SITE(54357), t85517, uint32_t(1)); }); });
}
// moveTo 172484
Value f6010(Value id_42861, Value byLand_42862) { Globals& G = *now_; 
(void)({ const Value t85523 = id_42861; set(G.S36_5579, NM(1745), t85523, SITE(54364)); t85523; });
(void)({ const Value t85524 = G.store4_4336; ({ const Value t85525[] = {TX(4739), id_42861}; invoke(t85524, NM(179), SITE(54365), t85525, uint32_t(2)); }); });
Value l_42863 = ({ const Value t85529 = ({ Value t85527; t85527 = ({ const Value t85528 = element(G.SITES_3319, id_42861); if (t85528.none()) goto L85526; get(t85528, NM(78), SITE(54366)); }); L85526: t85527; }); truthy(t85529) ? t85529 : element(G.LANDOF_5581, id_42861); });
if (truthy(({ const Value t85534 = ({ const bool t85530 = !truthy(byLand_42862); !t85530 ? Value(t85530) : l_42863; }); !truthy(t85534) ? t85534 : Value(!equal(({ Value t85532; t85532 = get(({ const Value t85533 = get(G.tour_5823, NM(119), SITE(54367)); if (t85533.none()) goto L85531; get(t85533, NM(78), SITE(54368)); }), NM(49), SITE(54369)); L85531: t85532; }), l_42863)); }))) {
{
Value n3_42864 = ({ const Value t85535 = G.LANDS_3184; ({ const Value t85536[] = {Value(function(w6011, "", 1, {l_42863}, 2))}; invoke(t85535, NM(500), SITE(54370), t85536, uint32_t(1)); }); });
if (less(n3_42864, Value(0.0), 3)) {
{
(void)({ const Value t85537 = G.tour_5823; ({ const Value t85538[] = {TX(1763), n3_42864}; invoke(t85537, NM(448), SITE(54371), t85538, uint32_t(2)); }); });
(void)({ const Value t85539 = G.tour_5823; invoke(t85539, NM(371), SITE(54372), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85540 = G.venue_5824; ({ const Value t85541[] = {({ const Value t85542 = id_42861; truthy(t85542) ? t85542 : null; })}; invoke(t85540, NM(1745), SITE(54373), t85541, uint32_t(1)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(54374)), TX(192))) {
(void)({ const Value t85543 = G.garage2_5829; ({ const Value t85544[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t85543, NM(371), SITE(54375), t85544, uint32_t(1)); }); });
}
return undefined;
}
// function 173213
Value w6048(const Call& c) { (void)c;   Box* id_42992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_42990 = c.fn->held_()[1]; const Value key7_42991 = c.fn->held_()[2]; Box* box10_42993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set7_42994 = c.fn->held_()[4];  Value e_43003 = c[0]; 
if (({ Value t86060 = get(e_43003, NM(2359), SITE(54990)); equal(t86060, id_42992->v); })) {
(void)f6046(e_43003, el2_42990, key7_42991, box10_42993, set7_42994);
}
return undefined;
}
// bare5 174965
Value f6075() { Globals& G = *now_; 
bool h4_43054 = ((!!truthy(get(G.pad2_5848, NM(101), SITE(55395))) && !!truthy(get(get(G.S36_5579, NM(2361), SITE(55396)), NM(1444), SITE(55397)))) && !truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t86453 = get(G.body2_5553, NM(18), SITE(55398)); ({ const Value t86454[] = {TX(4754)}; invoke(t86453, NM(2346), SITE(55399), t86454, uint32_t(1)); }); }), Value(h4_43054))) {
{
(void)({ const Value t86455 = get(G.body2_5553, NM(18), SITE(55400)); ({ const Value t86456[] = {TX(4754), Value(h4_43054)}; invoke(t86455, NM(19), SITE(55401), t86456, uint32_t(2)); }); });
if (truthy(get(G.S36_5579, NM(930), SITE(55402)))) {
{
(void)({ Value t86458 = G.mini_5567; ({ const Value t86457 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86458, NM(2313), t86457, SITE(55403)); t86457; }); });
(void)({ const Value t86459 = G.mini_5567; ({ const Value t86460[] = {get(G.S36_5579, NM(930), SITE(55404)), get(get(get(G.S36_5579, NM(930), SITE(55405)), NM(2116), SITE(55406)), NM(1845), SITE(55407))}; invoke(t86459, NM(2314), SITE(55408), t86460, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t86463 = G.tour_5823; ({ const double t86462 = ({ const double t86461 = 0.0; set(G.strip4_5571, NM(1669), Value(t86461), SITE(55409)); t86461; }); set(t86463, NM(1669), Value(t86462), SITE(55410)); t86462; }); });
return undefined;
}
// fix 149
Value w6133(const Call& c) { (void)c;     Value v_43220 = c[0]; Value d_43221 = c[1]; 
Value s2_43222 = ({ const Value t87443 = v_43220; ({ const Value t87444[] = {d_43221}; invoke(t87443, NM(174), SITE(56540), t87444, uint32_t(1)); }); });
return (truthy(({ const Value t87447 = regex(TX(5036), ""); ({ const Value t87448[] = {s2_43222}; invoke(t87447, NM(210), SITE(56542), t87448, uint32_t(1)); }); })) ? ({ const Value t87445 = s2_43222; ({ const Value t87446[] = {Value(1.0)}; invoke(t87445, NM(211), SITE(56541), t87446, uint32_t(1)); }); }) : s2_43222);
}
// function 547
Value w6175(const Call& c) { (void)c;   const double rows3_43342 = num(c.fn->held_()[0]); Box* row7_43327 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_43347 = c[0]; Value i_43348 = c[1]; 
return ({ Obj* t87899 = object(3); copyInto(t87899, it_43347); t87899->put(NM(173), Value(double(i32((num(i_43348) / rows3_43342)) | i32(0.0)))); t87899->put(NM(8), Value(({ double t87900 = Jmod(num(i_43348), rows3_43342); (t87900 * num(row7_43327->v)); }))); Value{t87899}; });
}
// kitOf 3791
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44994 = c[0]; 
return ({ const Value t91805 = ({ const Value t91803 = ({ const Value t91801 = global(NM(50), SITE(59499)); ({ const Value t91802[] = {G.KITS_90}; invoke(t91801, NM(442), SITE(59500), t91802, uint32_t(1)); }); }); ({ const Value t91804[] = {Value(function(w6441, "", 1, {place9_44994}, 2))}; invoke(t91803, NM(355), SITE(59501), t91804, uint32_t(1)); }); }); truthy(t91805) ? t91805 : TX(2); });
}
// heat 3831
Value w6448(const Call& c) { (void)c;     Value p_45012 = c[0]; Value x_45013 = c[1]; Value y_45014 = c[2]; Value h4_45015 = c[3]; Value c2_45016 = c[4]; Value w_45017 = c[5]; 
double q2_45018 = (num(h4_45015) / 2.0);
(void)({ const Value t91822 = p_45012; ({ const Value t91823[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - q2_45018)), x_45013, add(y_45014, Value((q2_45018 * 0.3)))}; invoke(t91822, NM(48), SITE(59513), t91823, uint32_t(6)); }); });
(void)({ const Value t91824 = p_45012; ({ const Value t91825[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - (q2_45018 * 0.8))), add(x_45013, Value((q2_45018 * 0.5))), Value((num(y_45014) - (q2_45018 * 0.8)))}; invoke(t91824, NM(48), SITE(59514), t91825, uint32_t(6)); }); });
(void)({ const Value t91826 = p_45012; ({ const Value t91827[] = {c2_45016, w_45017, x_45013, Value((num(y_45014) - (q2_45018 * 0.3))), add(x_45013, Value((q2_45018 * 0.5))), Value((num(y_45014) - (q2_45018 * 0.3)))}; invoke(t91826, NM(48), SITE(59515), t91827, uint32_t(6)); }); });
(void)({ const Value t91828 = p_45012; ({ const Value t91829[] = {x_45013, add(y_45014, Value((q2_45018 * 0.35))), Value((q2_45018 * 0.26)), c2_45016}; invoke(t91828, NM(231), SITE(59516), t91829, uint32_t(4)); }); });
for (Walk t91830(listed({Value((-1.0)), Value(1.0)})); t91830.next();) { Value m3_45019 = t91830.now();
(void)({ const Value t91831 = p_45012; ({ const Value t91832[] = {c2_45016, w_45017, add(x_45013, Value(((num(m3_45019) * q2_45018) * 0.45))), add(y_45014, Value((q2_45018 * 0.55))), add(x_45013, Value(((num(m3_45019) * q2_45018) * 0.75))), add(y_45014, Value((q2_45018 * 0.4))), add(x_45013, Value((num(m3_45019) * q2_45018))), add(y_45014, Value((q2_45018 * 0.55)))}; invoke(t91831, NM(48), SITE(59517), t91832, uint32_t(8)); }); });
}
(void)({ const Value t91833 = p_45012; ({ const Value t91834[] = {c2_45016, w_45017, Value((num(x_45013) - q2_45018)), add(y_45014, Value(q2_45018)), Value((num(x_45013) - (q2_45018 * 0.5))), add(y_45014, Value((q2_45018 * 0.82))), x_45013, add(y_45014, Value(q2_45018)), add(x_45013, Value((q2_45018 * 0.5))), add(y_45014, Value((q2_45018 * 0.82))), add(x_45013, Value(q2_45018)), add(y_45014, Value(q2_45018))}; invoke(t91833, NM(48), SITE(59518), t91834, uint32_t(12)); }); });
return undefined;
}
// X 3963
double f6462(double i_45129, double L3_45123, Value q2_45125, double cw_45122, Value jit_45108, Value px3_45094, Box* h4_45096) { 
return ({ double t92010 = (L3_45123 + (num(element(q2_45125, (i_45129 * 2.0))) * cw_45122)); (t92010 + (truthy(jit_45108) ? ({ double t92009 = (std::sin(num(add(Value(((i_45129 * 7.3) + (cw_45122 * 31.0))), px3_45094))) * num(jit_45108)); (t92009 * num(h4_45096->v)); }) : 0.0)); });
}
// constructor 4398
Value w6510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_45451 = c[0]; Value k_45452 = c[1]; Value n3_45453 = c[2]; Value f3_45454 = c[3]; 
(void)({ const Value t92573[] = {x_45451, k_45452}; superCall(self, c.fn, t92573, uint32_t(2), fresh); });
(void)({ const Value t92574 = n3_45453; set(self, NM(115), t92574, SITE(60024)); t92574; });
(void)({ const Value t92575 = f3_45454; set(self, NM(181), t92575, SITE(60025)); t92575; });
(void)({ const bool t92576 = true; set(self, NM(204), Value(t92576), SITE(60026)); t92576; });
return self;
}
// back 4615
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value p_45583 = c[0]; Value S37_45584 = c[1]; 
(void)({ const Value t92877 = p_45583; ({ const Value t92878[] = {Value(0.0), Value(0.0), Value(100.0), TX(5821)}; invoke(t92877, NM(231), SITE(60221), t92878, uint32_t(4)); }); });
(void)({ const Value t92879 = p_45583; ({ const Value t92880[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92881 = p_45583; ({ const Value t92882[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5185), TX(5285), TX(5596)}; invoke(t92881, NM(1062), SITE(60222), t92882, uint32_t(7)); }); })}; invoke(t92879, NM(231), SITE(60223), t92880, uint32_t(4)); }); });
{ double i_45585 = 0.0;
for (; (i_45585 < 4.0); (i_45585 = (i_45585 + 1.0))) {
(void)({ const Value t92884 = p_45583; ({ const Value t92885[] = {Value(0.0), Value((i_45585 * 0.4)), Value((96.0 - (i_45585 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45585 * 0.02))), TX(21)})}; invoke(t92884, NM(47), SITE(60224), t92885, uint32_t(5)); }); });
} }
(void)({ const Value t92886 = p_45583; ({ const Value t92887[] = {Value(0.0), Value(1.0), Value(87.5), TX(5168)}; invoke(t92886, NM(231), SITE(60225), t92887, uint32_t(4)); }); });
(void)({ const Value t92888 = p_45583; ({ const Value t92889[] = {Value(0.0), Value(1.0), Value(85.5), TX(5822), TX(5823)}; invoke(t92888, NM(683), SITE(60226), t92889, uint32_t(5)); }); });
(void)({ const Value t92890 = p_45583; ({ const Value t92891[] = {S37_45584, get(S37_45584, NM(1097), SITE(60227)), get(S37_45584, NM(288), SITE(60228)), Value(81.5), Value(8.0), TX(5824)}; invoke(t92890, NM(901), SITE(60229), t92891, uint32_t(6)); }); });
(void)({ const Value t92892 = p_45583; ({ const Value t92893[] = {S37_45584, Value(84.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5825), TX(5825), TX(5826)})})}; invoke(t92892, NM(2508), SITE(60230), t92893, uint32_t(3)); }); });
(void)({ const Value t92894 = p_45583; ({ const Value t92895[] = {S37_45584, Value(61.0), Value(12.5), TX(5825), made(SHAPE(1112), {({ Obj* t92896 = object(2); copyInto(t92896, G.WIDE_128); t92896->put(NM(122), Value(0.17)); Value{t92896}; }), TX(5827)})}; invoke(t92894, NM(2509), SITE(60231), t92895, uint32_t(5)); }); });
(void)({ const Value t92897 = p_45583; ({ const Value t92898[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5825), ({ const Value t92899[] = {Value(188.0)}; call(G.clk_97, undefined, t92899, uint32_t(1)); }), ({ const Value t92900[] = {Value(442.0)}; call(G.clk_97, undefined, t92900, uint32_t(1)); })}; invoke(t92897, NM(47), SITE(60232), t92898, uint32_t(7)); }); });
(void)({ const Value t92901 = p_45583; ({ const Value t92902[] = {TX(5173), Value(26.0), Value((-13.0)), Value(8.0), TX(5825), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92901, NM(596), SITE(60233), t92902, uint32_t(6)); }); });
(void)({ const Value t92903 = p_45583; ({ const Value t92904[] = {add(TX(5175), get(S37_45584, NM(2510), SITE(60234))), Value(26.0), Value((-3.0)), Value(7.0), TX(5825), made(SHAPE(1155), {TX(5618), Value(700.0), Value(26.0)})}; invoke(t92903, NM(596), SITE(60235), t92904, uint32_t(6)); }); });
(void)({ const Value t92905 = p_45583; ({ const Value t92906[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5828), TX(5825), Value(1.6)}; invoke(t92905, NM(278), SITE(60236), t92906, uint32_t(5)); }); });
(void)({ const Value t92907 = p_45583; ({ const Value t92908[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5825), TX(5829)}; invoke(t92907, NM(82), SITE(60237), t92908, uint32_t(7)); }); });
return undefined;
}
// back 4947
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value p_45720 = c[0]; Value S37_45721 = c[1]; 
(void)({ const Value t93394 = p_45720; ({ const Value t93395[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5939), TX(5940), Value(1.4)}; invoke(t93394, NM(278), SITE(60535), t93395, uint32_t(5)); }); });
for (Walk t93396(listed({Value((-1.0)), Value(1.0)})); t93396.next();) { Value m3_45722 = t93396.now();
{
(void)({ const Value t93397 = p_45720; ({ const Value t93398[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93399 = p_45720; ({ const Value t93400[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93399, NM(1047), SITE(60536), t93400, uint32_t(3)); }); })}; invoke(t93397, NM(231), SITE(60537), t93398, uint32_t(4)); }); });
(void)({ const Value t93401 = p_45720; ({ const Value t93402[] = {Value((num(m3_45722) * 84.0)), Value(40.0), Value(46.0), TX(5941)}; invoke(t93401, NM(231), SITE(60538), t93402, uint32_t(4)); }); });
{ double i_45723 = 0.0;
for (; (i_45723 <= 8.0); (i_45723 = (i_45723 + 1.0))) {
{
Value a2_45724 = ({ const Value t93404[] = {Value((less(m3_45722, Value(0.0), 1) ? (28.0 + (i_45723 * 16.5)) : (332.0 - (i_45723 * 16.5))))}; call(G.clk_97, undefined, t93404, uint32_t(1)); }); double c2_45725 = std::cos(num(a2_45724)); double s2_45726 = std::sin(num(a2_45724));
(void)({ const Value t93405 = p_45720; ({ const Value t93406[] = {TX(5619), Value((truthy(Jmod(i_45723, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45722) * 84.0) + (c2_45725 * 43.0))), Value((40.0 + (s2_45726 * 43.0))), Value(({ double t93407 = (num(m3_45722) * 84.0); (t93407 + (c2_45725 * (truthy(Jmod(i_45723, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45726 * (truthy(Jmod(i_45723, 2.0)) ? 38.0 : 35.0))))}; invoke(t93405, NM(48), SITE(60539), t93406, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93408 = p_45720; ({ const Value t93409[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45720, NM(135), SITE(60540)))))), TX(5619)}; invoke(t93408, NM(379), SITE(60541), t93409, uint32_t(5)); }); });
(void)({ const Value t93410 = p_45720; ({ const Value t93411[] = {get(G.U_21, NM(115), SITE(60542)), Value(80.0), Value(69.0), Value(7.0), TX(5619), made(SHAPE(1117), {Value(1.0), Value(17.0)})}; invoke(t93410, NM(37), SITE(60543), t93411, uint32_t(6)); }); });
(void)({ const Value t93412 = p_45720; ({ const Value t93413[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93414 = p_45720; ({ const Value t93415[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93414, NM(1047), SITE(60544), t93415, uint32_t(3)); }); })}; invoke(t93412, NM(231), SITE(60545), t93413, uint32_t(4)); }); });
(void)({ const Value t93416 = p_45720; ({ const Value t93417[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5942)}; invoke(t93416, NM(231), SITE(60546), t93417, uint32_t(4)); }); });
(void)({ const Value t93418 = p_45720; ({ const Value t93419[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5943), TX(5941)}; invoke(t93418, NM(683), SITE(60547), t93419, uint32_t(5)); }); });
(void)({ const Value t93420 = p_45720; ({ const Value t93421[] = {S37_45721, get(S37_45721, NM(1097), SITE(60548)), get(S37_45721, NM(288), SITE(60549)), Value(80.0), Value(6.0), TX(5944)}; invoke(t93420, NM(901), SITE(60550), t93421, uint32_t(6)); }); });
(void)({ const Value t93422 = p_45720; ({ const Value t93423[] = {S37_45721, Value(83.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5945), TX(5945), TX(5946)})})}; invoke(t93422, NM(2508), SITE(60551), t93423, uint32_t(3)); }); });
(void)({ const Value t93424 = p_45720; ({ const Value t93425[] = {S37_45721, Value(58.0), Value(15.0), TX(5945), made(SHAPE(1112), {({ Obj* t93426 = object(3); copyInto(t93426, G.SANS_126); t93426->put(NM(122), Value(0.16)); t93426->put(NM(2484), Value(0.14)); Value{t93426}; }), TX(5229)})}; invoke(t93424, NM(2509), SITE(60552), t93425, uint32_t(5)); }); });
(void)({ const Value t93427 = p_45720; ({ const Value t93428[] = {add(add(TX(5899), get(S37_45721, NM(2510), SITE(60553))), TX(5084)), Value(0.0), Value(22.0), Value(8.0), TX(5947), made(SHAPE(1062), {Value(1.0)})}; invoke(t93427, NM(596), SITE(60554), t93428, uint32_t(6)); }); });
(void)({ const Value t93429 = p_45720; ({ const Value t93430[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5948), TX(5949)}; invoke(t93429, NM(269), SITE(60555), t93430, uint32_t(7)); }); });
return undefined;
}
// rnd5 5329
double f6600(Box* s2_45869) { 
return ((num((s2_45869->v = Value(Jmod((num(s2_45869->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// at 5485
Value w6608(const Call& c) { (void)c;     Value f3_45929 = c[0]; Value m3_45930 = c[1]; 
double u_45931 = Jmin(1.0, (num(f3_45929) / 0.34)); double w_45932 = Jmax(0.0, ((num(f3_45929) - 0.34) / 0.66));
return listed({Value((num(m3_45930) * ((36.0 + (u_45931 * 12.0)) + (w_45932 * 66.0)))), Value(((60.0 - (u_45931 * 62.0)) - (w_45932 * 46.0)))});
}
// on 6992
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value p_46722 = c[0]; Value v_46723 = c[1]; 
(void)({ const Value t96260 = p_46722; ({ const Value t96261[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46723, NM(441), SITE(62690)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96260, NM(1502), SITE(62691), t96261, uint32_t(5)); }); });
(void)({ const Value t96262 = p_46722; ({ const Value t96263[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6347)}; invoke(t96262, NM(214), SITE(62692), t96263, uint32_t(5)); }); });
(void)({ const Value t96264 = p_46722; ({ const Value t96265[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96266[] = {get(v_46723, NM(441), SITE(62693))}; call(G.clamp3_148, undefined, t96266, uint32_t(1)); })))), Value(0.84), (less(get(v_46723, NM(441), SITE(62694)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96264, NM(214), SITE(62695), t96265, uint32_t(5)); }); });
return undefined;
}
// on 7047
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46742 = c[0]; Value v_46743 = c[1]; 
(void)({ const Value t96307[] = {p_46742, v_46743, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5862), TX(5859), Value(2.9)}; call(G.TEMPS_176, undefined, t96307, uint32_t(8)); });
return undefined;
}
// on 7057
Value w6786(const Call& c) { Globals& G = *now_; (void)c;     Value p_46746 = c[0]; Value v_46747 = c[1]; Value t_46748 = c[2]; 
Value f3_46749 = ({ const Value t96313[] = {Value(((({ Value t96314 = get(v_46747, NM(0), SITE(62734)); (num(t96314) / num(get(v_46747, NM(2006), SITE(62735)))); }) - 0.8) / 0.2))}; call(G.clamp3_148, undefined, t96313, uint32_t(1)); }); Value I2_46750 = TX(5936);
{ double i_46751 = 0.0;
for (; (i_46751 < 10.0); (i_46751 = (i_46751 + 1.0))) {
{
bool on13_46752 = ({ double t96316 = (num(f3_46749) * 10.0); (t96316 > i_46751); }); Value c2_46753 = ((i_46751 < 4.0) ? TX(6355) : ((i_46751 < 8.0) ? TX(6356) : TX(6357)));
if (on13_46752) {
{
(void)({ const double t96317 = 0.25; set(get(p_46746, NM(7), SITE(62736)), NM(45), Value(t96317), SITE(62737)); t96317; });
(void)({ const Value t96318 = p_46746; ({ const Value t96319[] = {Value(((-5.4) + (i_46751 * 1.2))), Value((-5.0)), Value(0.8), c2_46753}; invoke(t96318, NM(231), SITE(62738), t96319, uint32_t(4)); }); });
(void)({ const double t96320 = 1.0; set(get(p_46746, NM(7), SITE(62739)), NM(45), Value(t96320), SITE(62740)); t96320; });
}
}
(void)({ const Value t96321 = p_46746; ({ const Value t96322[] = {Value(((-5.4) + (i_46751 * 1.2))), Value((-5.0)), Value(0.42), (on13_46752 ? c2_46753 : TX(210))}; invoke(t96321, NM(231), SITE(62741), t96322, uint32_t(4)); }); });
}
} }
(void)({ const Value t96323 = p_46746; ({ const Value t96324[] = {get(v_46747, NM(35), SITE(62742)), Value(0.0), Value(0.2), Value(4.6), I2_46750, made(SHAPE(1085), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t96323, NM(2439), SITE(62743), t96324, uint32_t(6)); }); });
(void)({ const Value t96325 = p_46746; ({ const Value t96326[] = {Value((Jround((num(get(v_46747, NM(0), SITE(62744))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_46750, G.TALL2_162}; invoke(t96325, NM(2439), SITE(62745), t96326, uint32_t(6)); }); });
(void)({ const Value t96327 = p_46746; ({ const Value t96328[] = {get(v_46747, NM(899), SITE(62746)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_46750, G.TALL2_162}; invoke(t96327, NM(2439), SITE(62747), t96328, uint32_t(6)); }); });
(void)({ const Value t96329 = p_46746; ({ const Value t96330[] = {Value(Jround(num(get(v_46747, NM(1471), SITE(62748))))), Value((-4.0)), Value(2.0), Value(1.1), I2_46750, G.TALL2_162}; invoke(t96329, NM(2439), SITE(62749), t96330, uint32_t(6)); }); });
(void)({ const Value t96331 = p_46746; ({ const Value t96332[] = {Value(Jround(num(get(v_46747, NM(2322), SITE(62750))))), Value(4.0), Value(2.0), Value(1.1), I2_46750, G.TALL2_162}; invoke(t96331, NM(2439), SITE(62751), t96332, uint32_t(6)); }); });
(void)({ const Value t96333[] = {p_46746, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t96334 = get(v_46747, NM(0), SITE(62752)); (num(t96334) / num(get(v_46747, NM(288), SITE(62753)))); })), I2_46750, TX(6358)}; call(G.bar_174, undefined, t96333, uint32_t(8)); });
return undefined;
}
// function 7260
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46809 = c.fn->held_()[0];  const Value t96447 = listOf(c[0]); Value k_46821 = element(t96447, 0.0); Value f3_46822 = element(t96447, 1.0); Value hot3_46823 = element(t96447, 2.0); Value m3_46824 = element(t96447, 3.0); 
double x_46825 = (num(m3_46824) * 13.6);
(void)({ const Value t96448 = p_46809; ({ const Value t96449[] = {k_46821, Value(x_46825), Value(6.6), Value(1.5), (truthy(hot3_46823) ? TX(6344) : TX(1665))}; invoke(t96448, NM(1502), SITE(62853), t96449, uint32_t(5)); }); });
(void)({ const Value t96450 = p_46809; ({ const Value t96451[] = {Value((x_46825 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2629)}; invoke(t96450, NM(214), SITE(62854), t96451, uint32_t(5)); }); });
(void)({ const Value t96452 = p_46809; ({ const Value t96453[] = {Value((x_46825 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t96454[] = {f3_46822}; call(G.clamp3_148, undefined, t96454, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t96455[] = {f3_46822}; call(G.clamp3_148, undefined, t96455, uint32_t(1)); })))), (truthy(hot3_46823) ? TX(6344) : TX(3758))}; invoke(t96452, NM(214), SITE(62855), t96453, uint32_t(5)); }); });
return undefined;
}
// thing2 9007
Value f7007(double X_47773, double z_47774, double W8_47775, double H6_47776, Value col_47777, bool round13_47778, Value k_47779, Value f3_47724, Value dz_47725, double sm_47740, Value PX_47726, Value PY_47727, Value world_47728, Value q2_47738, Value box10_47734, Value right_47735, Value open11_47741, Value c2_47723, Value css12_47731) { Globals& G = *now_; if (missing(k_47779)) k_47779 = Value(1.0); 
double m3_47780 = (num(f3_47724) / num(add(Value(z_47774), dz_47725))); double sx_47781 = (sm_47740 * m3_47780); double w_47782 = (W8_47775 * m3_47780); Value x_47783 = ({ const Value t98811[] = {Value(X_47773), Value(z_47774)}; call(PX_47726, undefined, t98811, uint32_t(2)); }); Value y_47784 = ({ const Value t98812[] = {({ const Value t98813 = world_47728; ({ const Value t98814[] = {Value(X_47773)}; invoke(t98813, NM(40), SITE(64997), t98814, uint32_t(1)); }); }), Value(z_47774)}; call(PY_47727, undefined, t98812, uint32_t(2)); }); double a2_47785 = (((w_47782 / (w_47782 + sx_47781)) * num(q2_47738)) * num(k_47779));
if (((({ Value t98815 = add(add(x_47783, Value(w_47782)), Value(sx_47781)); less(t98815, get(box10_47734, NM(7), SITE(64998)), 0); }) || less(Value(((num(x_47783) - w_47782) - sx_47781)), right_47735, 1)) || !truthy(({ const Value t98816[] = {Value(X_47773)}; call(open11_47741, undefined, t98816, uint32_t(1)); })))) {
return undefined;
}
double h4_47786 = (H6_47776 * m3_47780); double x02_47787 = (num(x_47783) - ((w_47782 + sx_47781) / 2.0)); Value x12_47788 = add(x_47783, Value(((w_47782 + sx_47781) / 2.0))); Value g_47789 = ({ const Value t98817 = c2_47723; ({ const Value t98818[] = {Value(x02_47787), Value(0.0), x12_47788, Value(0.0)}; invoke(t98817, NM(265), SITE(64999), t98818, uint32_t(4)); }); }); Value e_47790 = ({ const Value t98819[] = {Value((sx_47781 / (w_47782 + sx_47781))), Value(0.08), Value(0.5)}; call(G.clamp4_220, undefined, t98819, uint32_t(3)); });
(void)({ const Value t98820 = g_47789; ({ const Value t98821[] = {Value(0.0), ({ const Value t98822[] = {col_47777, Value(0.0)}; call(css12_47731, undefined, t98822, uint32_t(2)); })}; invoke(t98820, NM(43), SITE(65000), t98821, uint32_t(2)); }); });
(void)({ const Value t98823 = g_47789; ({ const Value t98824[] = {e_47790, ({ const Value t98825[] = {col_47777, Value(a2_47785)}; call(css12_47731, undefined, t98825, uint32_t(2)); })}; invoke(t98823, NM(43), SITE(65001), t98824, uint32_t(2)); }); });
(void)({ const Value t98826 = g_47789; ({ const Value t98827[] = {Value((1.0 - num(e_47790))), ({ const Value t98828[] = {col_47777, Value(a2_47785)}; call(css12_47731, undefined, t98828, uint32_t(2)); })}; invoke(t98826, NM(43), SITE(65002), t98827, uint32_t(2)); }); });
(void)({ const Value t98829 = g_47789; ({ const Value t98830[] = {Value(1.0), ({ const Value t98831[] = {col_47777, Value(0.0)}; call(css12_47731, undefined, t98831, uint32_t(2)); })}; invoke(t98829, NM(43), SITE(65003), t98830, uint32_t(2)); }); });
(void)({ const Value t98832 = g_47789; set(c2_47723, NM(25), t98832, SITE(65004)); t98832; });
if (round13_47778) {
{
(void)({ const Value t98833 = c2_47723; invoke(t98833, NM(159), SITE(65005), nullptr, uint32_t(0)); });
(void)({ const Value t98834 = c2_47723; ({ const Value t98835[] = {x_47783, y_47784, Value(((w_47782 + sx_47781) / 2.0)), Value(h4_47786), Value(0.0), Value(M_PI), Value(G.TAU4_258)}; invoke(t98834, NM(160), SITE(65006), t98835, uint32_t(7)); }); });
(void)({ const Value t98836 = c2_47723; invoke(t98836, NM(161), SITE(65007), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98837 = c2_47723; ({ const Value t98838[] = {Value(x02_47787), Value((num(y_47784) - h4_47786)), Value((num(x12_47788) - x02_47787)), Value((h4_47786 + 4.0))}; invoke(t98837, NM(44), SITE(65008), t98838, uint32_t(4)); }); });
}
return undefined;
}
// function 9791
Value w7055(const Call& c) { (void)c;     Value __48028 = c[0]; Value n3_48029 = c[1]; 
return ({ const Value t99137 = global(NM(154), SITE(65262)); ({ const Value t99138[] = {made(SHAPE(11), {n3_48029}), Value(function(w7056, "", 2, {n3_48029}, 2))}; invoke(t99137, NM(100), SITE(65263), t99138, uint32_t(2)); }); });
}
// at 11338
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48341 = c[0]; Value z_48342 = c[1]; 
if (((({ Value t99625 = get(self, NM(95), SITE(65653)); equal(t99625, ({ 0.0; undefined; })); }) || less(X_48341, get(self, NM(95), SITE(65654)), 0)) || less(X_48341, get(self, NM(96), SITE(65655)), 1))) {
(void)({ const Value t99626 = self; ({ const Value t99627[] = {X_48341, X_48341}; invoke(t99626, NM(74), SITE(65656), t99627, uint32_t(2)); }); });
}
for (Walk t99628(get(self, NM(183), SITE(65657))); t99628.next();) { Value b_48343 = t99628.now();
{
Value S37_48344 = ({ const Value t99629 = self; ({ const Value t99630[] = {b_48343, X_48341}; invoke(t99629, NM(347), SITE(65658), t99630, uint32_t(2)); }); });
if (truthy(({ const Value t99632 = ({ const Value t99631 = S37_48344; !truthy(t99631) ? t99631 : Value(less(z_48342, element(S37_48344, 0.0), 3)); }); !truthy(t99632) ? t99632 : Value(less(z_48342, element(S37_48344, 1.0), 2)); }))) {
return get(b_48343, NM(171), SITE(65659));
}
}
}
return null;
}
// fill 11955
Value w7181(const Call& c) { (void)c;   const Value K_48614 = c.fn->held_()[0];  Value q2_48655 = c[0]; 
return ({ const Value t100531 = K_48614; ({ const Value t100532[] = {({ const Value t100533 = K_48614; ({ const Value t100534[] = {({ const Value t100535 = get(K_48614, NM(171), SITE(66266)); ({ const Value t100536[] = {q2_48655}; invoke(t100535, NM(267), SITE(66267), t100536, uint32_t(1)); }); }), get(get(K_48614, NM(171), SITE(66268)), NM(78), SITE(66269)), Value((0.35 * num(get(get(K_48614, NM(171), SITE(66270)), NM(203), SITE(66271)))))}; invoke(t100533, NM(234), SITE(66272), t100534, uint32_t(3)); }); })}; invoke(t100531, NM(233), SITE(66273), t100532, uint32_t(1)); }); });
}
// cross 12242
Value w7199(const Call& c) { (void)c;     Value P14_48767 = c[0]; Value a2_48768 = c[1]; Value b_48769 = c[2]; Value t100641 = c[3]; if (t100641.undef()) t100641 = Value(2.6); Value h4_48770 = t100641; 
return ({ const Value t100642 = P14_48767; ({ const Value t100643[] = {listed({listed({listed({a2_48768, Value((num(b_48769) - 0.4))}), listed({a2_48768, add(b_48769, h4_48770)})}), listed({listed({Value((num(a2_48768) - (num(h4_48770) * 0.3))), add(b_48769, Value((num(h4_48770) * 0.64)))}), listed({add(a2_48768, Value((num(h4_48770) * 0.3))), add(b_48769, Value((num(h4_48770) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P14_48767, NM(235), SITE(66355))))))}; invoke(t100642, NM(246), SITE(66356), t100643, uint32_t(3)); }); });
}
// apse 12247
Value w7201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48775 = c[0]; Value a2_48776 = c[1]; Value w_48777 = c[2]; Value h4_48778 = c[3]; Value q2_48779 = c[4]; Value roof4_48780 = c[5]; Value s2_48781 = c[6]; 
(void)({ const Value t100648 = P14_48775; ({ const Value t100649[] = {a2_48776, Value((-2.0)), w_48777, add(h4_48778, Value(2.0)), q2_48779}; invoke(t100648, NM(255), SITE(66359), t100649, uint32_t(5)); }); });
(void)({ const Value t100650 = P14_48775; ({ const Value t100651[] = {listed({listed({Value((num(a2_48776) - 0.4)), Value((num(h4_48778) - 0.2))}), listed({add(a2_48776, Value((num(w_48777) * 0.2))), add(h4_48778, Value((num(w_48777) * 0.26)))}), listed({add(a2_48776, Value((num(w_48777) / 2.0))), add(h4_48778, Value((num(w_48777) * 0.36)))}), listed({add(a2_48776, Value((num(w_48777) * 0.8))), add(h4_48778, Value((num(w_48777) * 0.26)))}), listed({add(add(a2_48776, w_48777), Value(0.4)), Value((num(h4_48778) - 0.2))})}), ({ const Value t100652 = P14_48775; ({ const Value t100653[] = {roof4_48780}; invoke(t100652, NM(249), SITE(66360), t100653, uint32_t(1)); }); })}; invoke(t100650, NM(245), SITE(66361), t100651, uint32_t(2)); }); });
(void)({ const Value t100654[] = {P14_48775, add(a2_48776, Value((num(w_48777) * 0.2))), Value((num(h4_48778) * 0.42)), Value(2.0), Value((num(w_48777) * 0.36)), Value((num(w_48777) * 0.18)), Value((num(h4_48778) * 0.36)), s2_48781}; call(G.win_489, undefined, t100654, uint32_t(8)); });
return undefined;
}
// stationhall 12945
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value K_49140 = c[0]; Value i_49141 = c[1]; Value T4_49142 = c[2]; 
Value P14_49143 = f126(K_49140, T4_49142, made(SHAPE(1240), {Value(1.0)})); double W8_49144 = 92.0; double H6_49145 = 24.0; Value gl_49146 = ({ const Value t101594 = K_49140; ({ const Value t101595[] = {({ const Value t101596 = K_49140; ({ const Value t101597[] = {({ const Value t101598 = K_49140; ({ const Value t101599[] = {({ const Value t101600 = get(K_49140, NM(171), SITE(66896)); ({ const Value t101601[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t101600, NM(267), SITE(66897), t101601, uint32_t(1)); }); }), get(get(K_49140, NM(171), SITE(66898)), NM(274), SITE(66899)), Value(0.3)}; invoke(t101598, NM(234), SITE(66900), t101599, uint32_t(3)); }); }), G.WARM4_392, Value((0.35 * num(({ const Value t101602 = get(K_49140, NM(171), SITE(66901)); ({ const Value t101603[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101602, NM(101), SITE(66902), t101603, uint32_t(4)); }); }))))}; invoke(t101596, NM(234), SITE(66903), t101597, uint32_t(3)); }); }), Value(0.96)}; invoke(t101594, NM(233), SITE(66904), t101595, uint32_t(2)); }); }); Value q2_49147 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t101604 = P14_49143; ({ const Value t101605[] = {Value((-W8_49144)), Value((-2.0)), Value((2.0 * W8_49144)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t101604, NM(82), SITE(66905), t101605, uint32_t(5)); }); });
{ double e_49149 = 0.0;
for (; (e_49149 < 12.0); (e_49149 = (e_49149 + 1.0))) {
(void)({ const Value t101607 = P14_49143; ({ const Value t101608[] = {listed({listed({Value((((-W8_49144) + 4.0) + (e_49149 * 15.4))), Value(0.0)}), listed({Value((((-W8_49144) + 4.0) + (e_49149 * 15.4))), Value(2.7)}), listed({Value((((-W8_49144) + 4.7) + (e_49149 * 15.4))), Value(4.0)}), listed({Value((((-W8_49144) + 6.4) + (e_49149 * 15.4))), Value(5.0)}), listed({Value((((-W8_49144) + 8.5) + (e_49149 * 15.4))), Value(5.3)}), listed({Value((((-W8_49144) + 10.6) + (e_49149 * 15.4))), Value(5.0)}), listed({Value((((-W8_49144) + 12.3) + (e_49149 * 15.4))), Value(4.0)}), listed({Value((((-W8_49144) + 13.0) + (e_49149 * 15.4))), Value(2.7)}), listed({Value((((-W8_49144) + 13.0) + (e_49149 * 15.4))), Value(0.0)})}), ({ const Value t101609 = K_49140; ({ const Value t101610[] = {({ const Value t101611 = K_49140; ({ const Value t101612[] = {({ const Value t101613 = get(K_49140, NM(171), SITE(66906)); ({ const Value t101614[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t101613, NM(267), SITE(66907), t101614, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t101615 = get(K_49140, NM(171), SITE(66908)); ({ const Value t101616[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t101615, NM(101), SITE(66909), t101616, uint32_t(4)); }); }))))}; invoke(t101611, NM(234), SITE(66910), t101612, uint32_t(3)); }); })}; invoke(t101609, NM(233), SITE(66911), t101610, uint32_t(1)); }); })}; invoke(t101607, NM(245), SITE(66912), t101608, uint32_t(2)); }); });
} }
for (Walk t101617(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t101617.next();) { const Value t101618 = listOf(t101617.now()); Value v_49150 = element(t101618, 0.0); Value k_49151 = element(t101618, 1.0);
{
Value x_49152 = ({ const Value t101619[] = {K_49140, v_49150, Value(9.0), add(k_49151, Value((num(get(i_49141, NM(106), SITE(66913))) * 0.01))), Value((less(k_49151, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t101619, uint32_t(5)); });
{ double e_49153 = 0.0;
for (; (e_49153 < 7.0); (e_49153 = (e_49153 + 1.0))) {
{
Value a2_49154 = add(x_49152, Value(((e_49153 - 3.5) * 25.0)));
if ((std::fabs(num(a2_49154)) > 330.0)) {
continue;
}
bool red_49155 = less(k_49151, Value(0.5), 0);
(void)({ const Value t101621 = P14_49143; ({ const Value t101622[] = {a2_49154, Value(5.6), Value(24.4), Value(3.9), (red_49155 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t101621, NM(82), SITE(66914), t101622, uint32_t(5)); }); });
(void)({ const Value t101623 = P14_49143; ({ const Value t101624[] = {a2_49154, Value(6.2), Value(24.4), Value(0.5), (red_49155 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t101623, NM(82), SITE(66915), t101624, uint32_t(6)); }); });
(void)({ const Value t101625 = P14_49143; ({ const Value t101626[] = {add(a2_49154, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(427), {Value(1.0)})}; invoke(t101625, NM(254), SITE(66916), t101626, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t101627 = P14_49143; ({ const Value t101628[] = {listed({listed({Value((-W8_49144)), Value(9.8)}), listed({Value((-W8_49144)), Value(15.0)}), listed({Value(((-W8_49144) + 3.0)), Value(20.0)}), listed({Value(((-W8_49144) + 8.0)), Value(H6_49145)}), listed({Value((W8_49144 - 8.0)), Value(H6_49145)}), listed({Value((W8_49144 - 3.0)), Value(20.0)}), listed({Value(W8_49144), Value(15.0)}), listed({Value(W8_49144), Value(9.8)})}), gl_49146}; invoke(t101627, NM(245), SITE(66917), t101628, uint32_t(2)); }); });
(void)({ const Value t101629 = P14_49143; ({ const Value t101630[] = {listed({listed({Value(((-W8_49144) + 6.0)), Value(H6_49145)}), listed({Value(((-W8_49144) + 9.0)), Value((H6_49145 + 3.0))}), listed({Value((W8_49144 - 9.0)), Value((H6_49145 + 3.0))}), listed({Value((W8_49144 - 6.0)), Value(H6_49145)})}), ({ const Value t101631 = P14_49143; ({ const Value t101632[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t101631, NM(249), SITE(66918), t101632, uint32_t(1)); }); })}; invoke(t101629, NM(245), SITE(66919), t101630, uint32_t(2)); }); });
Value l_49148 = Value(array());
{ double e_49156 = 0.0;
for (; (e_49156 <= 20.0); (e_49156 = (e_49156 + 1.0))) {
{
double a2_49157 = ((-W8_49144) + ((e_49156 * W8_49144) / 10.0));
(void)({ const Value t101634 = l_49148; ({ const Value t101635[] = {listed({listed({Value(a2_49157), Value(9.8)}), listed({Value(a2_49157), Value(15.4)}), listed({({ const Value t101636[] = {Value(a2_49157), Value(0.0), Value(0.02)}; call(G.mix3_221, undefined, t101636, uint32_t(3)); }), Value(H6_49145)})})}; invoke(t101634, NM(2), SITE(66920), t101635, uint32_t(1)); }); });
}
} }
(void)({ const Value t101637 = l_49148; ({ const Value t101638[] = {listed({listed({Value((-W8_49144)), Value(13.0)}), listed({Value(W8_49144), Value(13.0)})}), listed({listed({Value(((-W8_49144) + 1.6)), Value(17.6)}), listed({Value((W8_49144 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_49144) + 5.0)), Value(21.4)}), listed({Value((W8_49144 - 5.0)), Value(21.4)})})}; invoke(t101637, NM(2), SITE(66921), t101638, uint32_t(3)); }); });
(void)({ const Value t101639 = P14_49143; ({ const Value t101640[] = {l_49148, q2_49147, Value(Jmax(1.0, (0.34 * num(get(T4_49142, NM(235), SITE(66922))))))}; invoke(t101639, NM(246), SITE(66923), t101640, uint32_t(3)); }); });
(void)({ const Value t101641 = P14_49143; ({ const Value t101642[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t101643 = K_49140; ({ const Value t101644[] = {({ const Value t101645 = K_49140; ({ const Value t101646[] = {({ const Value t101647 = K_49140; ({ const Value t101648[] = {get(i_49141, NM(108), SITE(66924)), ({ const Value t101649 = get(K_49140, NM(171), SITE(66925)); ({ const Value t101650[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t101649, NM(267), SITE(66926), t101650, uint32_t(1)); }); })}; invoke(t101647, NM(284), SITE(66927), t101648, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t101651 = get(K_49140, NM(171), SITE(66928)); ({ const Value t101652[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101651, NM(101), SITE(66929), t101652, uint32_t(4)); }); }))))}; invoke(t101645, NM(234), SITE(66930), t101646, uint32_t(3)); }); })}; invoke(t101643, NM(233), SITE(66931), t101644, uint32_t(1)); }); })}; invoke(t101641, NM(231), SITE(66932), t101642, uint32_t(4)); }); });
(void)({ const Value t101653 = P14_49143; ({ const Value t101654[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t101655 = (num(get(get(K_49140, NM(121), SITE(66933)), NM(122), SITE(66934))) / 12.0); (t101655 * G.TAU7_390); })) * 1.4)), Value((28.6 + (std::cos(({ double t101656 = (num(get(get(K_49140, NM(121), SITE(66935)), NM(122), SITE(66936))) / 12.0); (t101656 * G.TAU7_390); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t101657 = get(get(K_49140, NM(121), SITE(66937)), NM(122), SITE(66938)); (num(t101657) * G.TAU7_390); })) * 2.1)), Value((28.6 + (std::cos(({ Value t101658 = get(get(K_49140, NM(121), SITE(66939)), NM(122), SITE(66940)); (num(t101658) * G.TAU7_390); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t101653, NM(246), SITE(66941), t101654, uint32_t(3)); }); });
(void)({ const Value t101659 = P14_49143; ({ const Value t101660[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_392, Value(0.22)}; invoke(t101659, NM(259), SITE(66942), t101660, uint32_t(5)); }); });
return undefined;
}
// heap 15285
Value w7408(const Call& c) { (void)c;     Value K_50139 = c[0]; Value i_50140 = c[1]; Value T4_50141 = c[2]; 
Value P14_50142 = f126(K_50139, T4_50141, made(SHAPE(1267), {Value(1.0), Value(0.0)})); double h4_50143 = (62.0 + (26.0 * num(({ const Value t104598 = T4_50141; ({ const Value t104599[] = {Value(1.0)}; invoke(t104598, NM(126), SITE(69078), t104599, uint32_t(1)); }); })))); double W8_50144 = (270.0 + (90.0 * num(({ const Value t104600 = T4_50141; ({ const Value t104601[] = {Value(2.0)}; invoke(t104600, NM(126), SITE(69079), t104601, uint32_t(1)); }); })))); Value l_50145 = listed({listed({Value((-W8_50144)), Value((-14.0))}), listed({Value(((-W8_50144) * 0.72)), Value((h4_50143 * 0.28))}), listed({Value(((-W8_50144) * 0.55)), Value((h4_50143 * 0.3))}), listed({Value(((-W8_50144) * 0.3)), Value((h4_50143 * 0.82))}), listed({Value(((-W8_50144) * 0.2)), Value((h4_50143 * 0.97))}), listed({Value((-20.0)), Value(h4_50143)}), listed({Value((W8_50144 * 0.16)), Value(h4_50143)}), listed({Value((W8_50144 * 0.34)), Value((h4_50143 * 0.7))}), listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.66))}), listed({Value((W8_50144 * 0.76)), Value((h4_50143 * 0.2))}), listed({Value(W8_50144), Value((-14.0))})});
(void)({ const Value t104602 = P14_50142; ({ const Value t104603[] = {l_50145, ({ const Value t104604 = K_50139; ({ const Value t104605[] = {({ const Value t104606 = K_50139; ({ const Value t104607[] = {({ const Value t104608 = K_50139; ({ const Value t104609[] = {get(i_50140, NM(108), SITE(69080)), ({ const Value t104610 = K_50139; ({ const Value t104611[] = {({ const Value t104612 = get(K_50139, NM(171), SITE(69081)); ({ const Value t104613[] = {listed({Value(98.0), Value(111.0), Value(74.0)})}; invoke(t104612, NM(267), SITE(69082), t104613, uint32_t(1)); }); })}; invoke(t104610, NM(281), SITE(69083), t104611, uint32_t(1)); }); })}; invoke(t104608, NM(284), SITE(69084), t104609, uint32_t(2)); }); }), get(get(K_50139, NM(171), SITE(69085)), NM(78), SITE(69086)), Value((0.5 * (1.0 - num(get(get(K_50139, NM(171), SITE(69087)), NM(263), SITE(69088))))))}; invoke(t104606, NM(234), SITE(69089), t104607, uint32_t(3)); }); })}; invoke(t104604, NM(233), SITE(69090), t104605, uint32_t(1)); }); })}; invoke(t104602, NM(245), SITE(69091), t104603, uint32_t(2)); }); });
(void)({ const Value t104614 = P14_50142; ({ const Value t104615[] = {listed({listed({Value((W8_50144 * 0.16)), Value(h4_50143)}), listed({Value((W8_50144 * 0.34)), Value((h4_50143 * 0.7))}), listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.66))}), listed({Value((W8_50144 * 0.76)), Value((h4_50143 * 0.2))}), listed({Value(W8_50144), Value((-14.0))}), listed({Value((W8_50144 * 0.2)), Value((-10.0))})}), Value(0.1)}; invoke(t104614, NM(250), SITE(69092), t104615, uint32_t(2)); }); });
(void)({ const Value t104616 = P14_50142; ({ const Value t104617[] = {listed({listed({listed({Value(((-W8_50144) * 0.72)), Value((h4_50143 * 0.2))}), listed({Value(((-W8_50144) * 0.1)), Value((h4_50143 * 0.5))}), listed({Value((W8_50144 * 0.3)), Value((h4_50143 * 0.5))})}), listed({listed({Value((W8_50144 * 0.5)), Value((h4_50143 * 0.4))}), listed({Value(((-W8_50144) * 0.05)), Value((h4_50143 * 0.72))}), listed({Value(((-W8_50144) * 0.2)), Value((h4_50143 * 0.95))})})}), ({ const Value t104618 = K_50139; ({ const Value t104619[] = {({ const Value t104620 = K_50139; ({ const Value t104621[] = {get(i_50140, NM(108), SITE(69093)), ({ const Value t104622 = get(K_50139, NM(171), SITE(69094)); ({ const Value t104623[] = {listed({Value(176.0), Value(164.0), Value(138.0)})}; invoke(t104622, NM(267), SITE(69095), t104623, uint32_t(1)); }); })}; invoke(t104620, NM(284), SITE(69096), t104621, uint32_t(2)); }); }), Value(0.8)}; invoke(t104618, NM(233), SITE(69097), t104619, uint32_t(2)); }); }), Value(Jmax(0.8, (3.0 * num(get(T4_50141, NM(235), SITE(69098))))))}; invoke(t104616, NM(246), SITE(69099), t104617, uint32_t(3)); }); });
double k_50146 = double(i32((num(({ const Value t104624 = T4_50141; ({ const Value t104625[] = {Value(3.0)}; invoke(t104624, NM(126), SITE(69100), t104625, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double a2_50147 = (-6.0);
if ((k_50146 == 0.0)) {
{
(void)({ const Value t104626 = P14_50142; ({ const Value t104627[] = {listed({listed({Value((a2_50147 - 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))})}), listed({listed({Value((a2_50147 + 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))})}), Value(5.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t104626, NM(256), SITE(69101), t104627, uint32_t(5)); }); });
(void)({ const Value t104628 = P14_50142; ({ const Value t104629[] = {listed({listed({listed({Value((a2_50147 - 28.0)), Value(h4_50143)}), listed({Value(a2_50147), Value((h4_50143 + 50.0))}), listed({Value((a2_50147 + 28.0)), Value(h4_50143)}), listed({Value((a2_50147 - 28.0)), Value(h4_50143)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (1.6 * num(get(T4_50141, NM(235), SITE(69102))))))}; invoke(t104628, NM(246), SITE(69103), t104629, uint32_t(3)); }); });
}
} else {
if ((k_50146 == 1.0)) {
{
(void)({ const Value t104630 = P14_50142; ({ const Value t104631[] = {listed({listed({Value((a2_50147 - 8.0)), Value((h4_50143 - 2.0))}), listed({Value((a2_50147 - 8.6)), Value((h4_50143 + 15.0))}), listed({Value((a2_50147 + 8.0)), Value((h4_50143 + 14.0))}), listed({Value((a2_50147 + 8.4)), Value((h4_50143 - 2.0))})}), listed({Value(124.0), Value(74.0), Value(52.0)})}; invoke(t104630, NM(245), SITE(69104), t104631, uint32_t(2)); }); });
}
} else {
{
Value q2_50148 = Value(array());
{ double e_50149 = 0.0;
for (; (e_50149 <= 26.0); (e_50149 = (e_50149 + 1.0))) {
{
double u_50150 = (e_50149 / 26.0);
(void)({ const Value t104633 = q2_50148; ({ const Value t104634[] = {listed({Value(((a2_50147 - 21.0) + (42.0 * u_50150))), Value(((h4_50143 + 3.0) + ((15.0 * std::fabs(std::sin((u_50150 * 7.2)))) * (0.4 + (0.6 * u_50150)))))})}; invoke(t104633, NM(2), SITE(69105), t104634, uint32_t(1)); }); });
}
} }
(void)({ const Value t104635 = P14_50142; ({ const Value t104636[] = {listed({q2_50148, ({ const Value t104637 = q2_50148; ({ const Value t104638[] = {Value(function(w7409, "", 1, {}, 2))}; invoke(t104637, NM(16), SITE(69106), t104638, uint32_t(1)); }); })}), listed({Value(168.0), Value(172.0), Value(174.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_50141, NM(235), SITE(69107))))))}; invoke(t104635, NM(246), SITE(69108), t104636, uint32_t(3)); }); });
(void)({ const Value t104639 = P14_50142; ({ const Value t104640[] = {listed({listed({listed({Value((a2_50147 - 14.0)), Value(h4_50143)}), listed({Value((a2_50147 - 14.0)), Value((h4_50143 + 11.0))})}), listed({listed({Value((a2_50147 + 2.0)), Value(h4_50143)}), listed({Value((a2_50147 + 2.0)), Value((h4_50143 + 10.0))})}), listed({listed({Value((a2_50147 + 17.0)), Value(h4_50143)}), listed({Value((a2_50147 + 17.0)), Value((h4_50143 + 15.0))})})}), get(P14_50142, NM(239), SITE(69109)), Value(0.7)}; invoke(t104639, NM(246), SITE(69110), t104640, uint32_t(3)); }); });
}
}
}
if ((less(get(get(K_50139, NM(171), SITE(69111)), NM(352), SITE(69112)), Value((-4.0)), 1) && less(get(T4_50141, NM(235), SITE(69113)), Value(0.3), 1))) {
{ double e_50153 = 0.0;
for (; (e_50153 < 5.0); (e_50153 = (e_50153 + 1.0))) {
{
(void)({ Value t104646 = get(K_50139, NM(128), SITE(69115)); ({ const Value t104645 = ({ const Value t104642 = T4_50141; ({ const Value t104643[] = {({ Value t104644 = listed({listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(56.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t104644, Jmod(e_50153, 3.0)); })}; invoke(t104642, NM(240), SITE(69114), t104643, uint32_t(1)); }); }); set(t104646, NM(25), t104645, SITE(69116)); t104645; }); });
(void)({ const Value t104647 = get(K_50139, NM(128), SITE(69117)); ({ const Value t104648[] = {({ const Value t104649 = P14_50142; ({ const Value t104650[] = {Value(({ double t104652 = ((-40.0) + (e_50153 * 13.0)); (t104652 + (5.0 * std::sin(({ double t104651 = (num(get(K_50139, NM(123), SITE(69118))) * 0.05); (t104651 + (e_50153 * 2.0)); })))); }))}; invoke(t104649, NM(83), SITE(69119), t104650, uint32_t(1)); }); }), ({ const Value t104653 = P14_50142; ({ const Value t104654[] = {Value((h4_50143 + 1.8))}; invoke(t104653, NM(241), SITE(69120), t104654, uint32_t(1)); }); }), Value(Jmax(0.9, (0.6 * num(get(T4_50141, NM(235), SITE(69121)))))), Value(Jmax(1.5, (1.8 * num(get(T4_50141, NM(235), SITE(69122))))))}; invoke(t104647, NM(44), SITE(69123), t104648, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t104655 = P14_50142; ({ const Value t104656[] = {Value(a2_50147), Value((h4_50143 + 20.0)), Value(30.0), listed({Value(150.0), Value(190.0), Value(255.0)}), Value(0.3)}; invoke(t104655, NM(259), SITE(69124), t104656, uint32_t(5)); }); });
return undefined;
}
// function 18600
Value w7668(const Call& c) { (void)c;   const Value h4_51784 = c.fn->held_()[0];  Value s2_51785 = c[0]; 
Value l_51786 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51787 = 17.0; Value L3_51788 = Value(array()); Value R3_51789 = Value(array());
{ double i_51790 = 0.0;
for (; (i_51790 <= n3_51787); (i_51790 = (i_51790 + 1.0))) {
{
double y_51791 = (0.2 + ((0.8 * i_51790) / n3_51787)); double w_51792 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51790) / n3_51787)))), 0.8));
(void)({ const Value t109061 = L3_51788; ({ const Value t109062[] = {listed({Value(((-w_51792) * (0.8 + (0.3 * num(({ const Value t109063[] = {s2_51785, Value(i_51790)}; call(h4_51784, undefined, t109063, uint32_t(2)); })))))), Value((y_51791 - (0.02 * num(({ const Value t109064[] = {s2_51785, Value(i_51790), Value(5.0)}; call(h4_51784, undefined, t109064, uint32_t(3)); })))))})}; invoke(t109061, NM(2), SITE(71804), t109062, uint32_t(1)); }); });
(void)({ const Value t109065 = R3_51789; ({ const Value t109066[] = {listed({Value((w_51792 * (0.8 + (0.3 * num(({ const Value t109067[] = {s2_51785, Value(i_51790), Value(2.0)}; call(h4_51784, undefined, t109067, uint32_t(3)); })))))), Value((y_51791 - (0.03 * num(({ const Value t109068[] = {s2_51785, Value(i_51790), Value(6.0)}; call(h4_51784, undefined, t109068, uint32_t(3)); })))))})}; invoke(t109065, NM(974), SITE(71805), t109066, uint32_t(1)); }); });
}
} }
return ({ Arr* t109069 = array(5); spread(t109069, l_51786); spread(t109069, L3_51788); spread(t109069, R3_51789); t109069->push(listed({Value(0.01), Value(0.2)})); t109069->push(listed({Value(0.012), Value(0.0)})); Value{t109069}; });
}
// hashOf 20089
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51877 = c[0]; Value b_51878 = c[1]; 
return ({ const Value t109150[] = {Value(double(i32(num(a2_51877)) | i32(0.0))), Value(47.0), b_51878}; call(G.hash_224, undefined, t109150, uint32_t(3)); });
}
// calm2 21815
Value f7840(Value o_52418, double u_52408, double dv2_52405) { 
(void)({ const double t110646 = Jmax(num(get(o_52418, NM(596), SITE(73363))), (u_52408 + dv2_52405)); set(o_52418, NM(596), Value(t110646), SITE(73364)); t110646; });
return undefined;
}
Value w7840(const Call& c) { (void)c; const double u_52408 = num(c.fn->held_()[0]); const double dv2_52405 = num(c.fn->held_()[1]); return Value(f7840(c[0], u_52408, dv2_52405)); }
// function 21953
Value w7849(const Call& c) { (void)c;   const Value o_52474 = c.fn->held_()[0];  Value q2_52478 = c[0]; 
return ({ const Value t110803 = ({ const Value t110801 = ({ const Value t110799 = get(q2_52478, NM(20), SITE(73525)); !truthy(t110799) ? t110799 : Value(less(get(q2_52478, NM(114), SITE(73526)), Value(0.0), 1)); }); !truthy(t110801) ? t110801 : Value(({ Value t110800 = get(q2_52478, NM(77), SITE(73527)); less(t110800, get(o_52474, NM(77), SITE(73528)), 1); })); }); !truthy(t110803) ? t110803 : Value((({ Value t110802 = get(q2_52478, NM(77), SITE(73529)); (num(t110802) - num(get(o_52474, NM(77), SITE(73530)))); }) < 30.0)); });
}
// wave 24834
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53709 = c[0]; 
return made(SHAPE(85), {listed({Value((0.2 + (0.1 * num(({ const Value t114515[] = {Value((num(t_53709) * 9.0))}; call(G.sin2_844, undefined, t114515, uint32_t(1)); }))))), Value(0.46)}), G.E_858});
}
// sitAt 26133
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53923 = c[0]; 
return ({ const Value t114883 = q2_53923; Value t114882 = get(t114883, NM(53), SITE(77710)); if (t114882.none()) { t114882 = ({ Value t114892 = ({ const Value t114884[] = {Value(({ Value t114885 = element(get(q2_53923, NM(548), SITE(77712)), 1.0); (num(t114885) - num(element(get(q2_53923, NM(767), SITE(77713)), 1.0))); })), Value(({ Value t114886 = element(get(q2_53923, NM(767), SITE(77714)), 0.0); (num(t114886) - num(element(get(q2_53923, NM(548), SITE(77715)), 0.0))); }))}; call(G.atan2_872, undefined, t114884, uint32_t(2)); }); add(t114892, Value(std::asin(num(({ const Value t114887[] = {Value(({ double t114891 = (num(element(get(q2_53923, NM(767), SITE(77716)), 1.0)) - 0.17); (t114891 / num(({ const Value t114888[] = {Value(({ Value t114889 = element(get(q2_53923, NM(767), SITE(77717)), 0.0); (num(t114889) - num(element(get(q2_53923, NM(548), SITE(77718)), 0.0))); })), Value(({ Value t114890 = element(get(q2_53923, NM(548), SITE(77719)), 1.0); (num(t114890) - num(element(get(q2_53923, NM(767), SITE(77720)), 1.0))); }))}; call(G.hypot3_873, undefined, t114888, uint32_t(2)); }))); }))}; call(G.clamp4_220, undefined, t114887, uint32_t(1)); }))))); }); set(t114883, NM(53), t114882, SITE(77711)); } t114882; });
}
// wet 29099
Value w8234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54157 = c[0]; Value side7_54158 = c[1]; 
if (less(side7_54158, Value(0.0), 1)) {
return Value(false);
}
Value w_54159 = get(self, NM(4), SITE(77922)); Value l_54160 = get(self, NM(78), SITE(77923)); const Value t115256 = listOf(({ const Value t115254 = w_54159; ({ const Value t115255[] = {X_54157}; invoke(t115254, NM(400), SITE(77924), t115255, uint32_t(1)); }); })); Value a2_54161 = element(t115256, 0.0); Value b_54162 = element(t115256, 1.0); Value t_54163 = element(t115256, 2.0); Value A3_54164 = element(get(l_54160, NM(372), SITE(77925)), a2_54161); Value B12_54165 = element(get(l_54160, NM(372), SITE(77926)), b_54162); Value h4_54166 = ({ const Value t115257 = l_54160; ({ const Value t115258[] = {X_54157, Value(54.0)}; invoke(t115257, NM(53), SITE(77927), t115258, uint32_t(2)); }); }); Value rv_54167 = ({ const Value t115259 = get(A3_54164, NM(421), SITE(77928)); truthy(t115259) ? t115259 : get(B12_54165, NM(421), SITE(77929)); });
return Value(!!truthy(({ const Value t115268 = ({ const Value t115262 = ({ const Value t115260 = rv_54167; !truthy(t115260) ? t115260 : Value(less(h4_54166, get(rv_54167, NM(422), SITE(77930)), 0)); }); truthy(t115262) ? t115262 : Value((less(({ double t115261 = (truthy(get(A3_54164, NM(459), SITE(77931))) ? (1.0 - num(t_54163)) : 0.0); add(Value(t115261), (truthy(get(B12_54165, NM(459), SITE(77932))) ? t_54163 : Value(0.0))); }), Value(0.4), 1) && less(h4_54166, Value(0.2), 0))); }); truthy(t115268) ? t115268 : ({ Value t115264; t115264 = ({ const Value t115265 = get(l_54160, NM(334), SITE(77933)); const Value t115266 = get(t115265, NM(488), SITE(77934)); if (t115266.none()) goto L115263; ({ const Value t115267[] = {X_54157, Value(54.0)}; call(t115266, t115265, t115267, uint32_t(2)); }); }); L115263: t115264; }); })));
}
// clamp01 29499
Value w8295(const Call& c) { Globals& G = *now_; (void)c;     Value x_54422 = c[0]; 
return ({ const Value t115794[] = {Value(0.0), ({ const Value t115795[] = {Value(1.0), x_54422}; call(G.min5_995, undefined, t115795, uint32_t(2)); })}; call(G.max5_996, undefined, t115794, uint32_t(2)); });
}
// path 29597
Value w8307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54445 = c[0]; Value z0_54446 = c[1]; Value x12_54447 = c[2]; Value z1_54448 = c[3]; 
Value G16_54449 = get(get(self, NM(221), SITE(78345)), NM(425), SITE(78346)); Value m3_54450 = get(G.IN_1049, NM(870), SITE(78347)); Value out10_54451 = Value(array());
if (truthy(({ const Value t115844 = G16_54449; !truthy(t115844) ? t115844 : Value(((({ double t115842 = (num(z0_54446) - num(m3_54450)); (t115842 * (num(z1_54448) - num(m3_54450))); }) < 0.0) || less(({ const Value t115843[] = {Value((num(z0_54446) - num(m3_54450)))}; call(G.abs5_1042, undefined, t115843, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54452 = ({ const Value t115849 = element(({ const Value t115847 = ({ const Value t115845 = listed({x02_54445, x12_54447, get(get(self, NM(221), SITE(78348)), NM(862), SITE(78349)), Value((num(element(G16_54449, 0.0)) - 0.4)), add(element(G16_54449, 1.0), Value(0.4))}); ({ const Value t115846[] = {Value(function(w8308, "", 1, {G16_54449, self}, 2))}; invoke(t115845, NM(52), SITE(78350), t115846, uint32_t(1)); }); }); ({ const Value t115848[] = {Value(function(w8309, "", 2, {x02_54445, x12_54447}, 2))}; invoke(t115847, NM(67), SITE(78351), t115848, uint32_t(1)); }); }), 0.0); !t115849.none() ? t115849 : get(get(self, NM(221), SITE(78352)), NM(862), SITE(78353)); });
(void)({ const Value t115850 = out10_54451; ({ const Value t115851[] = {listed({c2_54452, z0_54446}), listed({c2_54452, z1_54448})}; invoke(t115850, NM(2), SITE(78354), t115851, uint32_t(2)); }); });
}
}
(void)({ const Value t115852 = out10_54451; ({ const Value t115853[] = {listed({x12_54447, z1_54448})}; invoke(t115852, NM(2), SITE(78355), t115853, uint32_t(1)); }); });
return ({ const Value t115854 = out10_54451; ({ const Value t115855[] = {Value(function(w8310, "", 1, {}, 2))}; invoke(t115854, NM(16), SITE(78356), t115855, uint32_t(1)); }); });
}
// shop 30416
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value K_54596 = c[0]; Value i_54597 = c[1]; Value B12_54598 = c[2]; Value T4_54599 = c[3]; 
(void)({ const Value t116467 = B12_54598; ({ const Value t116468[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t116469 = T4_54599; ({ const Value t116470[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t116469, NM(633), SITE(78827), t116470, uint32_t(1)); }); })}; invoke(t116467, NM(214), SITE(78828), t116468, uint32_t(5)); }); });
(void)({ const Value t116471 = B12_54598; ({ const Value t116472[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t116473 = T4_54599; ({ const Value t116474[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t116473, NM(633), SITE(78829), t116474, uint32_t(1)); }); })}; invoke(t116471, NM(278), SITE(78830), t116472, uint32_t(2)); }); });
(void)({ const Value t116475 = T4_54599; ({ const Value t116476[] = {B12_54598}; invoke(t116475, NM(419), SITE(78831), t116476, uint32_t(1)); }); });
(void)({ const Value t116477 = B12_54598; ({ const Value t116478[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t116479 = T4_54599; ({ const Value t116480[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t116479, NM(633), SITE(78832), t116480, uint32_t(1)); }); })}; invoke(t116477, NM(214), SITE(78833), t116478, uint32_t(5)); }); });
(void)({ const Value t116481 = B12_54598; ({ const Value t116482[] = {TX(6719), Value(3.15), Value(3.5), Value(0.6), ({ const Value t116483 = K_54596; ({ const Value t116484[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116483, NM(233), SITE(78834), t116484, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t116481, NM(37), SITE(78835), t116482, uint32_t(7)); }); });
(void)({ const Value t116485[] = {B12_54598, T4_54599, listed({listed({TX(4817), Value((-7.0))}), listed({TX(6716), Value((-4.9))}), listed({TX(930), Value(4.02)}), listed({TX(641), Value(8.1)})})}; call(G.front_1061, undefined, t116485, uint32_t(3)); });
return undefined;
}
// move 30570
Value w8386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54697 = c[0]; Value i_54698 = c[1]; Value st4_54699 = c[2]; Value f3_54700 = c[3]; Value dt_54701 = c[4]; Value n3_54702 = c[5]; Value walkers4_54703 = c[6]; 
if (truthy(({ const Value t116849 = get(g_54697, NM(2823), SITE(79172)); truthy(t116849) ? t116849 : Value(!truthy(dt_54701)); }))) {
return undefined;
}
double hot3_54704 = (truthy(get(g_54697, NM(949), SITE(79173))) ? 2.6 : 1.0); bool still12_54705 = (less(get(g_54697, NM(122), SITE(79174)), Value(0.0), 3) && !truthy(get(g_54697, NM(928), SITE(79175)))); double d_54706 = ({ Value t116850 = get(g_54697, NM(77), SITE(79176)); (num(t116850) - num(get(i_54698, NM(77), SITE(79177)))); }); bool rest5_54707 = equal(get(i_54698, NM(56), SITE(79178)), TX(41)); Value home2_54708 = (rest5_54707 ? TX(16) : get(g_54697, NM(447), SITE(79179)));
if (still12_54705) {
{
(void)({ const Value t116851 = g_54697; const Value t116853 = get(t116851, NM(122), SITE(79180)); const Value t116854 = add(t116853, dt_54701); set(t116851, NM(122), t116854, SITE(79181)); t116854; });
(void)({ const bool t116855 = (!truthy(get(g_54697, NM(960), SITE(79182))) && less(get(g_54697, NM(122), SITE(79183)), Value(0.8), 1)); set(g_54697, NM(540), Value(t116855), SITE(79184)); t116855; });
if ((!truthy(get(g_54697, NM(499), SITE(79185))) && ({ Value t116856 = get(g_54697, NM(122), SITE(79186)); less(t116856, get(g_54697, NM(75), SITE(79187)), 1); }))) {
{
(void)({ const bool t116857 = true; set(g_54697, NM(928), Value(t116857), SITE(79188)); t116857; });
(void)({ const bool t116858 = false; set(g_54697, NM(540), Value(t116858), SITE(79189)); t116858; });
(void)({ const double t116862 = ({ const double t116861 = ({ const double t116860 = ({ const double t116859 = 0.0; set(g_54697, NM(855), Value(t116859), SITE(79190)); t116859; }); set(g_54697, NM(1720), Value(t116860), SITE(79191)); t116860; }); set(g_54697, NM(2826), Value(t116861), SITE(79192)); t116861; }); set(g_54697, NM(856), Value(t116862), SITE(79193)); t116862; });
}
}
(void)({ const double t116863 = 0.0; set(g_54697, NM(167), Value(t116863), SITE(79194)); t116863; });
(void)({ const double t116864 = (less(get(g_54697, NM(122), SITE(79195)), Value(0.8), 0) ? 1.0 : 0.0); set(g_54697, NM(535), Value(t116864), SITE(79196)); t116864; });
(void)({ const bool t116865 = false; set(g_54697, NM(379), Value(t116865), SITE(79197)); t116865; });
return undefined;
}
}
Value bodies7_54709 = ({ Arr* t116866 = array(1); spread(t116866, get(self, NM(756), SITE(79198))); Value{t116866}; }); Value own8_54710 = Value(array());
double ahead3_54711 = 1000000000.0;
for (Walk t116867(get(self, NM(183), SITE(79199))); t116867.next();) { Value q2_54727 = t116867.now();
{
if (equal(q2_54727, g_54697)) {
continue;
}
Value same_54728 = ({ const bool t116868 = ((std::fabs(d_54706) > 60.0) && !truthy(get(q2_54727, NM(2823), SITE(79200)))); !t116868 ? Value(t116868) : ((d_54706 > 0.0) ? get(q2_54727, NM(928), SITE(79201)) : Value((!truthy(get(q2_54727, NM(928), SITE(79202))) && less(get(q2_54727, NM(122), SITE(79203)), Value(0.0), 0)))); }); bool first3_54729 = (({ Value t116869 = get(q2_54727, NM(77), SITE(79204)); less(t116869, get(g_54697, NM(77), SITE(79205)), 1); }) || (({ Value t116870 = get(q2_54727, NM(77), SITE(79206)); equal(t116870, get(g_54697, NM(77), SITE(79207))); }) && ({ Value t116871 = get(q2_54727, NM(106), SITE(79208)); less(t116871, get(g_54697, NM(106), SITE(79209)), 1); })));
if (truthy(({ const Value t116872 = same_54728; !truthy(t116872) ? t116872 : Value(first3_54729); }))) {
(void)(ahead3_54711 = ({ double t116876 = ahead3_54711; Jmin(t116876, (({ double t116875 = ({ Value t116873 = get(q2_54727, NM(77), SITE(79210)); (num(t116873) - num(get(g_54697, NM(77), SITE(79211)))); }); (t116875 - (num(({ Value t116874 = get(q2_54727, NM(58), SITE(79212)); add(t116874, get(g_54697, NM(58), SITE(79213))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t116878 = ({ const Value t116877 = same_54728; !truthy(t116877) ? t116877 : Value(!first3_54729); }); !truthy(t116878) ? t116878 : Value(!less(get(g_54697, NM(533), SITE(79214)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t116879 = bodies7_54709; ({ const Value t116880[] = {q2_54727}; invoke(t116879, NM(2), SITE(79215), t116880, uint32_t(1)); }); });
if (truthy(get(q2_54727, NM(363), SITE(79216)))) {
for (Walk t116881(get(get(q2_54727, NM(363), SITE(79217)), NM(183), SITE(79218))); t116881.next();) { Value e_54730 = t116881.now();
(void)({ const Value t116882 = own8_54710; ({ const Value t116883[] = {e_54730}; invoke(t116882, NM(2), SITE(79219), t116883, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(846), SITE(79220)))) {
(void)({ const Value t116884 = bodies7_54709; ({ const Value t116885[] = {get(self, NM(846), SITE(79221))}; invoke(t116884, NM(2), SITE(79222), t116885, uint32_t(1)); }); });
}
Value all6_54712 = ({ Arr* t116886 = array(2); spread(t116886, bodies7_54709); spread(t116886, walkers4_54703); Value{t116886}; }); Value U2_54713 = ({ Value t116887 = G.YARD_1000; element(t116887, get(g_54697, NM(504), SITE(79223))); }); bool straight3_54714 = ((!truthy(get(g_54697, NM(363), SITE(79224))) && (std::fabs((num(get(g_54697, NM(854), SITE(79225))) - num(U2_54713))) < 0.21)) && (std::fabs(num(get(g_54697, NM(602), SITE(79226)))) < 0.065)); Value goal_54715 = (truthy(get(g_54697, NM(928), SITE(79230))) ? add(({ Value t116888 = get(i_54698, NM(77), SITE(79227)); add(t116888, get(G.STOP_672, NM(100), SITE(79228))); }), Value(300.0)) : get(g_54697, NM(914), SITE(79229))); double near13_54716 = Jmax(0.0, (num(goal_54715) - num(get(g_54697, NM(77), SITE(79231)))));
if (less(get(g_54697, NM(533), SITE(79232)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t116889 = self; ({ const Value t116890[] = {g_54697, i_54698, all6_54712, Value(0.7)}; invoke(t116889, NM(542), SITE(79233), t116890, uint32_t(4)); }); }))) {
{
(void)({ const double t116891 = 0.0; set(g_54697, NM(533), Value(t116891), SITE(79234)); t116891; });
(void)({ const double t116892 = 0.0; set(g_54697, NM(167), Value(t116892), SITE(79235)); t116892; });
(void)({ const double t116893 = 0.3; set(g_54697, NM(2827), Value(t116893), SITE(79236)); t116893; });
}
} else {
{
(void)({ const double t116896 = ({ double t116895 = ({ Value t116894 = get(g_54697, NM(167), SITE(79237)); (num(t116894) - (1.2 * num(dt_54701))); }); Jmax(Jmax((-1.1), t116895), (-std::sqrt(((2.0 * 0.9) * num(get(g_54697, NM(533), SITE(79238))))))); }); set(g_54697, NM(167), Value(t116896), SITE(79239)); t116896; });
double q2_54731 = (num(get(g_54697, NM(167), SITE(79240))) * num(dt_54701));
(void)({ const Value t116897 = g_54697; const Value t116899 = get(t116897, NM(533), SITE(79241)); const Value t116900 = add(t116899, Value(q2_54731)); set(t116897, NM(533), t116900, SITE(79242)); t116900; });
(void)({ const double t116901 = 0.0; set(g_54697, NM(535), Value(t116901), SITE(79243)); t116901; });
if (!truthy(({ const Value t116902 = self; ({ const Value t116903[] = {g_54697, get(g_54697, NM(854), SITE(79244)), Value(q2_54731), Value(1.0), i_54698, all6_54712, dt_54701}; invoke(t116902, NM(448), SITE(79245), t116903, uint32_t(7)); }); }))) {
{
(void)({ const double t116904 = 0.0; set(g_54697, NM(533), Value(t116904), SITE(79246)); t116904; });
(void)({ const double t116905 = 0.0; set(g_54697, NM(167), Value(t116905), SITE(79247)); t116905; });
(void)({ const double t116906 = 0.4; set(g_54697, NM(2827), Value(t116906), SITE(79248)); t116906; });
return undefined;
}
}
if (less(get(g_54697, NM(533), SITE(79249)), Value(0.03), 0)) {
{
(void)({ const double t116907 = 0.0; set(g_54697, NM(533), Value(t116907), SITE(79250)); t116907; });
(void)({ const double t116908 = 0.0; set(g_54697, NM(167), Value(t116908), SITE(79251)); t116908; });
(void)({ const double t116909 = 0.0; set(g_54697, NM(2827), Value(t116909), SITE(79252)); t116909; });
}
}
return undefined;
}
}
}
}
Value p_54717 = (truthy(get(g_54697, NM(363), SITE(79261))) ? ({ Value t116910 = get(i_54698, NM(77), SITE(79253)); f757(g_54697, U2_54713, t116910, all6_54712, Value(9.0), 0.0, get(get(g_54697, NM(363), SITE(79254)), NM(2517), SITE(79255)), null, Value(true)); }) : (straight3_54714 ? ({ Value t116914 = get(i_54698, NM(77), SITE(79256)); Value t116915 = ({ Arr* t116911 = array(3); spread(t116911, bodies7_54709); spread(t116911, own8_54710); spread(t116911, walkers4_54703); Value{t116911}; }); Value t116916 = ({ const Value t116912[] = {Value(((({ Value t116913 = get(g_54697, NM(167), SITE(79257)); (num(t116913) * num(get(g_54697, NM(167), SITE(79258)))); }) / (3.0 * hot3_54704)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_220, undefined, t116912, uint32_t(3)); }); Value t116917 = ({ 0.0; undefined; }); f757(g_54697, U2_54713, t116914, t116915, t116916, 0.0, t116917, null, Value(less(get(g_54697, NM(855), SITE(79259)), Value(3.0), 1))); }) : made(SHAPE(1428), {Value(0.0), ({ const Value t116918 = get(g_54697, NM(858), SITE(79260)); truthy(t116918) ? t116918 : null; })})));
Value hit2_54718 = get(p_54717, NM(858), SITE(79262)); Value stands5_54719 = ({ const Value t116920 = hit2_54718; !truthy(t116920) ? t116920 : Value((std::fabs(num(({ const Value t116919 = get(hit2_54718, NM(167), SITE(79263)); truthy(t116919) ? t116919 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t116921 = get(p_54717, NM(470), SITE(79264)); set(g_54697, NM(470), t116921, SITE(79265)); t116921; });
(void)({ const Value t116922 = hit2_54718; set(g_54697, NM(858), t116922, SITE(79266)); t116922; });
(void)({ const Value t116927 = (truthy(({ const bool t116926 = !straight3_54714; t116926 ? Value(t116926) : ({ const Value t116925 = ({ const Value t116924 = hit2_54718; !truthy(t116924) ? t116924 : Value(less(get(p_54717, NM(470), SITE(79268)), Value(Jmin(near13_54716, 26.0)), 0)); }); !truthy(t116925) ? t116925 : stands5_54719; }); })) ? add(({ const Value t116923 = get(g_54697, NM(1720), SITE(79267)); truthy(t116923) ? t116923 : Value(0.0); }), dt_54701) : Value(0.0)); set(g_54697, NM(1720), t116927, SITE(79269)); t116927; });
(void)({ const double t116929 = (num(({ const Value t116928 = get(g_54697, NM(2827), SITE(79270)); truthy(t116928) ? t116928 : Value(0.0); })) - num(dt_54701)); set(g_54697, NM(2827), Value(t116929), SITE(79271)); t116929; });
if ((less(get(g_54697, NM(1720), SITE(79272)), Value(0.1), 1) && less(get(g_54697, NM(167), SITE(79273)), Value(0.5), 0))) {
{
(void)({ const Value t116931 = add(({ const Value t116930 = get(g_54697, NM(855), SITE(79274)); truthy(t116930) ? t116930 : Value(0.0); }), dt_54701); set(g_54697, NM(855), t116931, SITE(79275)); t116931; });
(void)({ const Value t116933 = g_54697; Value t116932 = get(t116933, NM(2828), SITE(79276)); if (t116932.none()) { t116932 = get(g_54697, NM(544), SITE(79278)); set(t116933, NM(2828), t116932, SITE(79277)); } t116932; });
}
} else {
if ((({ Value t116934 = get(g_54697, NM(2828), SITE(79279)); equal(t116934, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t116935 = get(g_54697, NM(544), SITE(79280)); (num(t116935) - num(get(g_54697, NM(2828), SITE(79281)))); })) > 3.0))) {
{
(void)({ const double t116936 = 0.0; set(g_54697, NM(855), Value(t116936), SITE(79282)); t116936; });
(void)({ const Value t116937 = ({ 0.0; undefined; }); set(g_54697, NM(2828), t116937, SITE(79283)); t116937; });
}
}
}
if (truthy(get(g_54697, NM(363), SITE(79284)))) {
{
if (truthy(({ const Value t116943 = ({ const Value t116939 = ({ const bool t116938 = less(get(g_54697, NM(167), SITE(79285)), Value(0.05), 0); !t116938 ? Value(t116938) : stands5_54719; }); !truthy(t116939) ? t116939 : Value(!truthy(get(hit2_54718, NM(857), SITE(79286)))); }); !truthy(t116943) ? t116943 : Value(less(({ Value t116942 = get(g_54697, NM(363), SITE(79289)); ({ const Value t116941 = add(({ const Value t116940 = get(get(g_54697, NM(363), SITE(79287)), NM(1443), SITE(79288)); truthy(t116940) ? t116940 : Value(0.0); }), dt_54701); set(t116942, NM(1443), t116941, SITE(79290)); t116941; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t116944 = null; set(g_54697, NM(363), t116944, SITE(79291)); t116944; });
(void)({ const double t116945 = 0.0; set(g_54697, NM(2827), Value(t116945), SITE(79292)); t116945; });
}
}
}
} else {
if (((less(get(g_54697, NM(2827), SITE(79293)), Value(0.0), 2) && less(get(g_54697, NM(167), SITE(79294)), Value(3.4), 0)) && (std::fabs(d_54706) < 170.0))) {
{
(void)({ const double t116946 = 0.2; set(g_54697, NM(2827), Value(t116946), SITE(79295)); t116946; });
(void)({ const Value t116947 = null; set(g_54697, NM(1396), t116947, SITE(79296)); t116947; });
Value solid3_54732 = ({ Arr* t116948 = array(2); spread(t116948, bodies7_54709); spread(t116948, own8_54710); Value{t116948}; }); Value l_54733 = (rest5_54707 ? listed({TX(16), TX(1643)}) : (equal(get(g_54697, NM(447), SITE(79299)), TX(6695)) ? listed({TX(6695), TX(1524)}) : ((equal(get(g_54697, NM(447), SITE(79297)), TX(932)) && !truthy(get(g_54697, NM(928), SITE(79298)))) ? listed({TX(932)}) : listed({TX(1108), TX(932)}))));
if (truthy(({ const Value t116951 = ({ const Value t116950 = ({ const bool t116949 = (std::fabs(d_54706) > (num(get(G.STOP_672, NM(504), SITE(79300))) - 20.0)); !t116949 ? Value(t116949) : get(g_54697, NM(928), SITE(79301)); }); !truthy(t116950) ? t116950 : Value(!rest5_54707); }); truthy(t116951) ? t116951 : Value((rest5_54707 && (d_54706 > 30.0))); }))) {
(void)({ const Value t116952 = l_54733; ({ const Value t116953[] = {TX(6695), TX(1524)}; invoke(t116952, NM(2), SITE(79302), t116953, uint32_t(2)); }); });
}
if ((less(get(g_54697, NM(2826), SITE(79303)), Value(11.0), 1) && (equal(get(g_54697, NM(447), SITE(79304)), TX(6695)) || (std::fabs(d_54706) > (num(get(G.STOP_672, NM(504), SITE(79305))) - 20.0))))) {
(void)({ const bool t116954 = true; set(g_54697, NM(187), Value(t116954), SITE(79306)); t116954; });
}
if (truthy(get(g_54697, NM(187), SITE(79307)))) {
(void)({ const Value t116955 = l_54733; ({ const Value t116956[] = {TX(1641), TX(6722)}; invoke(t116955, NM(2), SITE(79308), t116956, uint32_t(2)); }); });
}

Box* plan8_54735 = box(null);
double far__54736 = Jmax(24.0, (3.5 * num(get(g_54697, NM(58), SITE(79309)))));
if ((!truthy(get(g_54697, NM(928), SITE(79310))) && !equal(get(g_54697, NM(504), SITE(79311)), home2_54708))) {
{
Value q2_54743 = f8387(home2_54708, 40.0, 0.0, undefined, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t116963 = ({ const Value t116958 = q2_54743; !truthy(t116958) ? t116958 : Value(({ Value t116957 = get(get(q2_54743, NM(183), SITE(79312)), NM(75), SITE(79313)); less(t116957, add(get(g_54697, NM(914), SITE(79314)), Value(1.2)), 2); })); }); !truthy(t116963) ? t116963 : Value(!truthy(({ const Value t116962 = get(q2_54743, NM(858), SITE(79315)); !truthy(t116962) ? t116962 : Value(({ Value t116961 = get(q2_54743, NM(470), SITE(79316)); less(t116961, Value(({ double t116960 = ({ Value t116959 = get(g_54697, NM(914), SITE(79317)); Jmax(num(t116959), num(get(get(q2_54743, NM(183), SITE(79318)), NM(75), SITE(79319)))); }); (t116960 - num(get(g_54697, NM(77), SITE(79320)))); })), 0); })); }))); }))) {
{
(void)(plan8_54735->v = q2_54743);
(void)({ Value t116966 = plan8_54735->v; ({ const double t116965 = ({ Value t116964 = get(g_54697, NM(914), SITE(79321)); Jmax(num(t116964), num(add(get(get(q2_54743, NM(183), SITE(79322)), NM(75), SITE(79323)), Value(0.1)))); }); set(t116966, NM(914), Value(t116965), SITE(79324)); t116965; }); });
}
}
}
}
if ((!truthy(plan8_54735->v) && ((!straight3_54714 || less(get(g_54697, NM(1720), SITE(79325)), Value(0.5), 1)) || less(get(g_54697, NM(2826), SITE(79326)), Value(3.0), 1)))) {
{
Value tights_54745 = (less(get(g_54697, NM(855), SITE(79328)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t116967[] = {get(g_54697, NM(58), SITE(79327))}; call(G.tight_1014, undefined, t116967, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_54746 = (truthy(({ const bool t116971 = less(get(g_54697, NM(167), SITE(79329)), Value(0.1), 0); !t116971 ? Value(t116971) : ({ const Value t116970 = ({ const Value t116969 = ({ const Value t116968 = get(g_54697, NM(928), SITE(79330)); truthy(t116968) ? t116968 : Value(!straight3_54714); }); truthy(t116969) ? t116969 : Value(!equal(get(g_54697, NM(504), SITE(79331)), home2_54708)); }); truthy(t116970) ? t116970 : Value(less(get(g_54697, NM(1720), SITE(79332)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_54748 = box(Value(0.0));
for (bool t116972 = false;; t116972 = true) { if (t116972) { r_54748 = box(r_54748->v); (void)(r_54748->v = add(r_54748->v, Value(0.4)));
 } if (!(less(r_54748->v, Value(reach7_54746), 0) && !truthy(plan8_54735->v))) break;
{
if (truthy(({ const Value t116975 = r_54748->v; !truthy(t116975) ? t116975 : Value(!truthy(({ const Value t116973 = self; ({ const Value t116974[] = {g_54697, i_54698, all6_54712, add(r_54748->v, Value(0.5))}; invoke(t116973, NM(542), SITE(79333), t116974, uint32_t(4)); }); }))); }))) {
{
Value q2_54749 = ({ const bool t116978 = (less(r_54748->v, Value(2.0), 0) && less(get(g_54697, NM(855), SITE(79334)), Value(8.0), 1)); !t116978 ? Value(t116978) : ({ const Value t116976 = get(self, NM(183), SITE(79335)); ({ const Value t116977[] = {Value(function(w8389, "", 1, {g_54697, i_54698, Value(reinterpret_cast<uint64_t>(r_54748), 0), self}, 2))}; invoke(t116976, NM(355), SITE(79336), t116977, uint32_t(1)); }); }); });
if (truthy(({ const Value t116984 = q2_54749; !truthy(t116984) ? t116984 : ({ const Value t116979 = self; ({ const Value t116980[] = {q2_54749, i_54698, ({ Arr* t116981 = array(4); spread(t116981, get(self, NM(756), SITE(79337))); spread(t116981, ({ const Value t116982 = get(self, NM(183), SITE(79338)); ({ const Value t116983[] = {Value(function(w8390, "", 1, {q2_54749}, 2))}; invoke(t116982, NM(52), SITE(79339), t116983, uint32_t(1)); }); })); spread(t116981, walkers4_54703); spread(t116981, (truthy(get(self, NM(846), SITE(79341))) ? listed({get(self, NM(846), SITE(79340))}) : Value(array()))); Value{t116981}; }), Value(2.2)}; invoke(t116979, NM(542), SITE(79342), t116980, uint32_t(4)); }); }); }))) {
{
(void)({ const double t116985 = 1.7; set(q2_54749, NM(533), Value(t116985), SITE(79343)); t116985; });
(void)({ const double t116986 = 0.0; set(q2_54749, NM(167), Value(t116986), SITE(79344)); t116986; });
}
}
break;
}
}
for (Walk t116987(({ const Value t116988[] = {l_54733}; construct(global(NM(454), SITE(79345)), t116988, uint32_t(1)); })); t116987.next();) { Value V3_54752 = t116987.now();
{
if ((equal(V3_54752, get(g_54697, NM(504), SITE(79346))) && straight3_54714)) {
continue;
}
for (Walk t116989(tights_54745); t116989.next();) { Value T4_54753 = t116989.now();
if (!truthy(plan8_54735->v)) {
{
Value q2_54754 = f8387(V3_54752, far__54736, num(r_54748->v), T4_54753, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t116993 = ({ const Value t116990 = q2_54754; !truthy(t116990) ? t116990 : Value(f8388(q2_54754, hit2_54718, g_54697)); }); !truthy(t116993) ? t116993 : ({ const Value t116991 = self; ({ const Value t116992[] = {g_54697, element(G.YARD_1000, V3_54752)}; invoke(t116991, NM(303), SITE(79347), t116992, uint32_t(2)); }); }); }))) {
(void)(plan8_54735->v = q2_54754);
}
}
}
}
}
}
}
} }
if ((!truthy(plan8_54735->v) && !straight3_54714)) {
{
for (Walk t116994(({ const Value t116995[] = {l_54733}; construct(global(NM(454), SITE(79348)), t116995, uint32_t(1)); })); t116994.next();) { Value V3_54755 = t116994.now();
if (!truthy(plan8_54735->v)) {
{
Value q2_54756 = f8387(V3_54755, far__54736, 0.0, undefined, g_54697, i_54698, solid3_54732);
if (truthy(({ const Value t117001 = ({ const Value t116998 = q2_54756; !truthy(t116998) ? t116998 : Value((!truthy(get(q2_54756, NM(858), SITE(79349))) || ({ Value t116997 = get(q2_54756, NM(470), SITE(79350)); less(t116997, add(({ Value t116996 = get(q2_54756, NM(860), SITE(79351)); add(t116996, Value(G.KEEP3_1002)); }), Value(0.6)), 1); }))); }); !truthy(t117001) ? t117001 : ({ const Value t116999 = self; ({ const Value t117000[] = {g_54697, element(G.YARD_1000, V3_54755)}; invoke(t116999, NM(303), SITE(79352), t117000, uint32_t(2)); }); }); }))) {
(void)(plan8_54735->v = q2_54756);
}
}
}
}
}
}
}
}
if (truthy(plan8_54735->v)) {
{
Value on13_54757 = ({ const Value t117002 = walkers4_54703; ({ const Value t117003[] = {Value(function(w8391, "", 1, {Value(reinterpret_cast<uint64_t>(plan8_54735), 0), g_54697}, 2))}; invoke(t117002, NM(52), SITE(79353), t117003, uint32_t(1)); }); });
for (Walk t117004(on13_54757); t117004.next();) { Value t_54760 = t117004.now();
(void)({ Value t117006; t117006 = ({ const Value t117007 = self; const Value t117008 = get(t117007, NM(2232), SITE(79354)); if (t117008.none()) goto L117005; ({ const Value t117009[] = {get(t_54760, NM(95), SITE(79355)), Value((30.0 - num(({ const Value t117010[] = {Value(d_54706), ({ Value t117011 = G.YARD_1000; element(t117011, get(plan8_54735->v, NM(504), SITE(79356))); })}; call(G.lat_1005, undefined, t117010, uint32_t(2)); })))), Value(0.2), Value(less(get(g_54697, NM(855), SITE(79357)), Value(6.0), 1)), Value((30.0 - num(({ const Value t117012[] = {Value(d_54706), get(g_54697, NM(854), SITE(79358))}; call(G.lat_1005, undefined, t117012, uint32_t(2)); }))))}; call(t117008, t117007, t117009, uint32_t(5)); }); }); L117005: t117006; });
}
if (truthy(({ const Value t117013 = lengthOf(on13_54757, SITE(79359)); !truthy(t117013) ? t117013 : Value(less(get(g_54697, NM(855), SITE(79360)), Value(15.0), 0)); }))) {
{
(void)({ const Value t117014 = plan8_54735->v; set(g_54697, NM(1396), t117014, SITE(79361)); t117014; });
(void)({ const Value t117015 = element(on13_54757, 0.0); set(g_54697, NM(2158), t117015, SITE(79362)); t117015; });
}
} else {
if (truthy(get(plan8_54735->v, NM(533), SITE(79363)))) {
(void)({ const Value t117016 = get(plan8_54735->v, NM(533), SITE(79364)); set(g_54697, NM(533), t117016, SITE(79365)); t117016; });
} else {
{
(void)({ const Value t117017 = made(SHAPE(1429), {get(plan8_54735->v, NM(183), SITE(79366)), get(plan8_54735->v, NM(2517), SITE(79367)), get(g_54697, NM(544), SITE(79368))}); set(g_54697, NM(363), t117017, SITE(79369)); t117017; });
(void)({ const Value t117018 = get(plan8_54735->v, NM(504), SITE(79370)); set(g_54697, NM(504), t117018, SITE(79371)); t117018; });
if (truthy(get(plan8_54735->v, NM(914), SITE(79372)))) {
(void)({ const Value t117019 = get(plan8_54735->v, NM(914), SITE(79373)); set(g_54697, NM(914), t117019, SITE(79374)); t117019; });
}
(void)({ const double t117020 = 0.0; set(g_54697, NM(1720), Value(t117020), SITE(79375)); t117020; });
(void)({ const double t117021 = 0.0; set(g_54697, NM(855), Value(t117021), SITE(79376)); t117021; });
(void)({ const Value t117022 = ({ 0.0; undefined; }); set(g_54697, NM(2828), t117022, SITE(79377)); t117022; });
(void)(p_54717 = ({ Value t117024 = ({ Value t117023 = G.YARD_1000; element(t117023, get(g_54697, NM(504), SITE(79378))); }); Value t117025 = get(i_54698, NM(77), SITE(79379)); f757(g_54697, t117024, t117025, all6_54712, Value(9.0), 0.0, get(plan8_54735->v, NM(2517), SITE(79380)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_54720 = (!truthy(get(p_54717, NM(858), SITE(79397))) ? 0.0 : (truthy(get(get(p_54717, NM(858), SITE(79395)), NM(857), SITE(79396))) ? 0.6 : (truthy(({ const Value t117033 = get(g_54697, NM(363), SITE(79392)); truthy(t117033) ? t117033 : get(get(p_54717, NM(858), SITE(79393)), NM(341), SITE(79394)); })) ? 0.1 : (truthy(({ const Value t117032 = ({ const bool t117030 = less(get(get(p_54717, NM(858), SITE(79384)), NM(122), SITE(79385)), Value(0.0), 3); t117030 ? Value(t117030) : get(get(p_54717, NM(858), SITE(79386)), NM(846), SITE(79387)); }); truthy(t117032) ? t117032 : Value((!truthy(get(get(p_54717, NM(858), SITE(79388)), NM(363), SITE(79389))) && (std::fabs(num(({ const Value t117031 = get(get(p_54717, NM(858), SITE(79390)), NM(167), SITE(79391)); truthy(t117031) ? t117031 : Value(0.0); }))) < 0.3))); })) ? ({ double t117029 = ({ double t117028 = ({ double t117027 = G.KEEP3_1002; Jmax(t117027, num(add(({ const Value t117026[] = {get(g_54697, NM(58), SITE(79381))}; call(G.need_1023, undefined, t117026, uint32_t(1)); }), Value(0.1)))); }); (t117028 + (truthy(get(g_54697, NM(928), SITE(79382))) ? 0.5 : 0.0)); }); (t117029 + ((std::fabs(d_54706) > 60.0) ? (0.7 * num(get(g_54697, NM(58), SITE(79383)))) : 0.0)); }) : 1.6))));
double left_54721 = ({ double t117035 = (truthy(({ const Value t117034 = get(g_54697, NM(363), SITE(79398)); truthy(t117034) ? t117034 : Value(!equal(get(g_54697, NM(504), SITE(79399)), home2_54708)); })) ? 1000000000.0 : near13_54716); double t117036 = (num(get(p_54717, NM(470), SITE(79400))) - keep4_54720); Jmin(Jmin(t117035, t117036), ahead3_54711); });
if (truthy(({ const Value t117041 = ({ const Value t117040 = ({ const Value t117039 = ({ const Value t117038 = ({ const Value t117037 = get(g_54697, NM(928), SITE(79401)); !truthy(t117037) ? t117037 : Value(!truthy(get(g_54697, NM(363), SITE(79402)))); }); !truthy(t117038) ? t117038 : Value(less(get(g_54697, NM(167), SITE(79403)), Value(0.1), 0)); }); !truthy(t117039) ? t117039 : stands5_54719; }); !truthy(t117040) ? t117040 : Value(!truthy(get(hit2_54718, NM(857), SITE(79404)))); }); !truthy(t117041) ? t117041 : Value((left_54721 < 2.0)); }))) {
(void)(left_54721 = 0.0);
}
if (truthy(({ const bool t117044 = !truthy(get(g_54697, NM(363), SITE(79405))); !t117044 ? Value(t117044) : ({ const bool t117043 = !straight3_54714; t117043 ? Value(t117043) : ({ const Value t117042 = get(g_54697, NM(1396), SITE(79406)); !truthy(t117042) ? t117042 : stands5_54719; }); }); }))) {
(void)(left_54721 = 0.0);
}
if (truthy(({ const Value t117048 = ({ const Value t117045 = get(g_54697, NM(928), SITE(79407)); !truthy(t117045) ? t117045 : Value((d_54706 > 120.0)); }); !truthy(t117048) ? t117048 : Value(equal(({ const Value t117046 = self; ({ const Value t117047[] = {g_54697, i_54698, dt_54701}; invoke(t117046, NM(2829), SITE(79408), t117047, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_54721 = ({ double t117058 = left_54721; Jmin(t117058, ({ double t117057 = ({ Value t117056 = add(get(i_54698, NM(77), SITE(79409)), Value(152.0)); Jmin(num(t117056), (truthy(({ const Value t117055 = ({ const Value t117053 = get(self, NM(846), SITE(79416)); !truthy(t117053) ? t117053 : Value(({ Value t117052 = get(get(self, NM(846), SITE(79417)), NM(77), SITE(79418)); less(t117052, add(get(i_54698, NM(77), SITE(79419)), Value(100.0)), 1); })); }); !truthy(t117055) ? t117055 : Value(({ Value t117054 = get(get(self, NM(846), SITE(79420)), NM(77), SITE(79421)); less(t117054, get(g_54697, NM(77), SITE(79422)), 1); })); })) ? (({ double t117051 = ({ Value t117050 = get(get(self, NM(846), SITE(79410)), NM(77), SITE(79411)); (num(t117050) - (num(({ Value t117049 = get(get(self, NM(846), SITE(79412)), NM(58), SITE(79413)); add(t117049, get(g_54697, NM(58), SITE(79414))); })) / 2.0)); }); (t117051 - (1.3 * num(get(g_54697, NM(58), SITE(79415))))); }) - 3.0) : 1000000000000.0)); }); (t117057 - num(get(g_54697, NM(77), SITE(79423)))); })); }));
}
Value slow5_54722 = ({ const Value t117063 = ({ const Value t117059 = get(g_54697, NM(363), SITE(79424)); truthy(t117059) ? t117059 : Value((!truthy(get(g_54697, NM(928), SITE(79425))) && !equal(get(g_54697, NM(504), SITE(79426)), home2_54708))); }); truthy(t117063) ? t117063 : ({ const Value t117062 = ({ const Value t117061 = ({ const Value t117060 = hit2_54718; !truthy(t117060) ? t117060 : stands5_54719; }); !truthy(t117061) ? t117061 : Value(!truthy(get(hit2_54718, NM(857), SITE(79427)))); }); !truthy(t117062) ? t117062 : Value((d_54706 > (-num(get(G.STOP_672, NM(504), SITE(79428)))))); }); }); double top2_54723 = ({ double t117069 = (truthy(({ const bool t117067 = (d_54706 < (-num(get(G.STOP_672, NM(504), SITE(79431))))); t117067 ? Value(t117067) : ({ const Value t117066 = get(g_54697, NM(928), SITE(79432)); !truthy(t117066) ? t117066 : Value((d_54706 > 20.0)); }); })) ? ({ double t117065 = (truthy(({ const Value t117064 = get(g_54697, NM(928), SITE(79429)); !truthy(t117064) ? t117064 : Value((d_54706 > 150.0)); })) ? 24.0 : 15.0); (t117065 * (truthy(get(g_54697, NM(949), SITE(79430))) ? 1.7 : 1.0)); }) : (5.5 * hot3_54704)); double t117070 = (truthy(({ const Value t117068 = slow5_54722; !truthy(t117068) ? t117068 : Value((std::fabs(d_54706) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_54697, NM(58), SITE(79433))))) : 99.0); Jmin(Jmin(t117069, t117070), std::sqrt((((2.0 * 1.6) * hot3_54704) * Jmax(0.0, left_54721)))); }); Value was_54724 = get(g_54697, NM(167), SITE(79434));
(void)({ const double t117076 = Jmax(0.0, num(({ Value t117075 = get(g_54697, NM(167), SITE(79435)); add(t117075, ({ const Value t117071[] = {Value((top2_54723 - num(get(g_54697, NM(167), SITE(79436))))), Value((((-(({ Value t117073 = get(p_54717, NM(470), SITE(79437)); less(t117073, Value((1.0 + (({ Value t117072 = get(g_54697, NM(167), SITE(79438)); (num(t117072) * num(get(g_54697, NM(167), SITE(79439)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_54704) * num(dt_54701))), Value((((truthy(({ const Value t117074 = get(g_54697, NM(928), SITE(79440)); !truthy(t117074) ? t117074 : Value((d_54706 > 150.0)); })) ? 2.6 : 1.7) * hot3_54704) * num(dt_54701)))}; call(G.clamp4_220, undefined, t117071, uint32_t(3)); })); }))); set(g_54697, NM(167), Value(t117076), SITE(79441)); t117076; });
if ((left_54721 < 0.05)) {
(void)({ const double t117077 = 0.0; set(g_54697, NM(167), Value(t117077), SITE(79442)); t117077; });
}
double go4_54725 = ({ double t117078 = (num(get(g_54697, NM(167), SITE(79443))) * num(dt_54701)); Jmin(t117078, Jmax(0.0, num(get(p_54717, NM(470), SITE(79444))))); });
if (((go4_54725 > 0.0) && !truthy(({ const Value t117079 = self; ({ const Value t117080[] = {g_54697, ({ Value t117081 = G.YARD_1000; element(t117081, get(g_54697, NM(504), SITE(79445))); }), Value(go4_54725), get(g_54697, NM(167), SITE(79446)), i_54698, all6_54712, dt_54701}; invoke(t117079, NM(448), SITE(79447), t117080, uint32_t(7)); }); })))) {
(void)({ const double t117082 = 0.0; set(g_54697, NM(167), Value(t117082), SITE(79448)); t117082; });
}
(void)({ const double t117084 = ((({ Value t117083 = get(g_54697, NM(167), SITE(79449)); less(t117083, Value((num(was_54724) - (0.4 * num(dt_54701)))), 0); }) || (!truthy(get(g_54697, NM(928), SITE(79450))) && less(get(g_54697, NM(167), SITE(79451)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_54697, NM(535), Value(t117084), SITE(79452)); t117084; });
(void)({ const Value t117088 = ({ const Value t117087 = ({ const bool t117086 = (d_54706 < ((-num(get(G.STOP_672, NM(504), SITE(79453)))) - 20.0)); t117086 ? Value(t117086) : ({ const Value t117085 = get(g_54697, NM(928), SITE(79454)); !truthy(t117085) ? t117085 : Value(less(Value(d_54706), get(G.STOP_672, NM(504), SITE(79455)), 1)); }); }); truthy(t117087) ? t117087 : Value(!!truthy(get(g_54697, NM(363), SITE(79456)))); }); set(g_54697, NM(379), t117088, SITE(79457)); t117088; });
if (truthy(get(g_54697, NM(363), SITE(79458)))) {
{
double gone2_54761 = ({ Value t117089 = get(g_54697, NM(544), SITE(79459)); (num(t117089) - num(get(get(g_54697, NM(363), SITE(79460)), NM(100), SITE(79461)))); });
(void)({ Value t117093 = get(g_54697, NM(363), SITE(79465)); ({ const Value t117092 = ({ const Value t117090 = get(get(g_54697, NM(363), SITE(79462)), NM(183), SITE(79463)); ({ const Value t117091[] = {Value(function(w8393, "", 1, {Value(gone2_54761)}, 2))}; invoke(t117090, NM(52), SITE(79464), t117091, uint32_t(1)); }); }); set(t117093, NM(183), t117092, SITE(79466)); t117092; }); });
if (truthy(({ const Value t117094[] = {Value(({ Value t117096 = get(g_54697, NM(854), SITE(79467)); (num(t117096) - num(({ Value t117095 = G.YARD_1000; element(t117095, get(g_54697, NM(504), SITE(79468))); }))); })), get(g_54697, NM(602), SITE(79469))}; call(G.inLane_1019, undefined, t117094, uint32_t(2)); }))) {
(void)({ const Value t117097 = null; set(g_54697, NM(363), t117097, SITE(79470)); t117097; });
}
}
}
bool waits_54726 = less(get(g_54697, NM(167), SITE(79471)), Value(0.1), 0);
(void)({ const Value t117099 = (waits_54726 ? add(({ const Value t117098 = get(g_54697, NM(856), SITE(79472)); truthy(t117098) ? t117098 : Value(0.0); }), dt_54701) : Value(0.0)); set(g_54697, NM(856), t117099, SITE(79473)); t117099; });
(void)({ const Value t117108 = (truthy(({ const bool t117107 = waits_54726; !t117107 ? Value(t117107) : ({ Value t117105; t117105 = ({ const Value t117106 = get(p_54717, NM(858), SITE(79477)); if (t117106.none()) goto L117104; get(t117106, NM(846), SITE(79478)); }); L117104: t117105; }); })) ? add(({ const Value t117100 = get(g_54697, NM(2826), SITE(79474)); truthy(t117100) ? t117100 : Value(0.0); }), dt_54701) : (waits_54726 ? ({ const Value t117101 = get(g_54697, NM(2826), SITE(79475)); truthy(t117101) ? t117101 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t117103 = ({ const Value t117102 = get(g_54697, NM(2826), SITE(79476)); truthy(t117102) ? t117102 : Value(0.0); }); (num(t117103) - (num(dt_54701) * 0.5)); }))))); set(g_54697, NM(2826), t117108, SITE(79479)); t117108; });
if (truthy(({ const Value t117120 = ({ const Value t117119 = ({ const Value t117117 = ({ const Value t117113 = ({ const Value t117112 = ({ Value t117110; t117110 = ({ const Value t117111 = get(p_54717, NM(858), SITE(79480)); if (t117111.none()) goto L117109; get(t117111, NM(846), SITE(79481)); }); L117109: t117110; }); !truthy(t117112) ? t117112 : Value(waits_54726); }); !truthy(t117113) ? t117113 : Value(!truthy(get(g_54697, NM(2830), SITE(79482)))); }); !truthy(t117117) ? t117117 : Value(({ Value t117116 = get(g_54697, NM(2826), SITE(79483)); less(t117116, ({ const Value t117115 = ({ Value t117114 = G.PATIENCE2_1076; element(t117114, get(get(get(self, NM(4), SITE(79484)), NM(78), SITE(79485)), NM(49), SITE(79486))); }); truthy(t117115) ? t117115 : Value(4.0); }), 1); })); }); !truthy(t117119) ? t117119 : Value(({ Value t117118 = get(self, NM(123), SITE(79487)); less(t117118, get(self, NM(2102), SITE(79488)), 1); })); }); !truthy(t117120) ? t117120 : Value((std::fabs(num(get(get(self, NM(846), SITE(79489)), NM(167), SITE(79490)))) < 0.5)); }))) {
{
if (!equal(({ Value t117122; t117122 = ({ const Value t117123 = self; const Value t117124 = get(t117123, NM(787), SITE(79491)); if (t117124.none()) goto L117121; ({ const Value t117125[] = {g_54697, Value((30.0 - num(({ const Value t117126[] = {Value(d_54706), get(g_54697, NM(854), SITE(79492))}; call(G.lat_1005, undefined, t117126, uint32_t(2)); }))))}; call(t117124, t117123, t117125, uint32_t(2)); }); }); L117121: t117122; }), Value(false))) {
{
(void)({ const bool t117127 = true; set(g_54697, NM(2830), Value(t117127), SITE(79493)); t117127; });
(void)({ const Value t117128 = add(get(self, NM(123), SITE(79494)), Value(9.0)); set(self, NM(2102), t117128, SITE(79495)); t117128; });
}
}
}
}
if (waits_54726) {
{
for (Walk t117129(walkers4_54703); t117129.next();) { Value t_54763 = t117129.now();
if (({ Value t117130 = get(g_54697, NM(82), SITE(79496)); f755(t117130, get(t_54763, NM(82), SITE(79497)), Value((-0.1)), undefined); })) {
(void)({ Value t117132; t117132 = ({ const Value t117133 = self; const Value t117134 = get(t117133, NM(2232), SITE(79498)); if (t117134.none()) goto L117131; ({ const Value t117135[] = {get(t_54763, NM(95), SITE(79499)), Value((30.0 - num(({ const Value t117136[] = {Value(d_54706), get(g_54697, NM(854), SITE(79500))}; call(G.lat_1005, undefined, t117136, uint32_t(2)); })))), dt_54701, Value(true)}; call(t117134, t117133, t117135, uint32_t(4)); }); }); L117131: t117132; });
}
}
if (truthy(({ const Value t117142 = ({ const Value t117141 = ({ Value t117138; t117138 = ({ const Value t117139 = get(p_54717, NM(858), SITE(79501)); if (t117139.none()) goto L117137; get(t117139, NM(857), SITE(79502)); }); L117137: t117138; }); !truthy(t117141) ? t117141 : Value(({ Value t117140 = get(g_54697, NM(856), SITE(79503)); less(t117140, Value((truthy(get(g_54697, NM(363), SITE(79504))) ? 0.3 : 2.5)), 1); })); }); !truthy(t117142) ? t117142 : get(get(p_54717, NM(858), SITE(79505)), NM(95), SITE(79506)); }))) {
(void)({ Value t117144; t117144 = ({ const Value t117145 = self; const Value t117146 = get(t117145, NM(2232), SITE(79507)); if (t117146.none()) goto L117143; ({ const Value t117147[] = {get(get(p_54717, NM(858), SITE(79508)), NM(95), SITE(79509)), Value((30.0 - num(({ const Value t117148[] = {Value(d_54706), ({ Value t117149 = G.YARD_1000; element(t117149, get(g_54697, NM(504), SITE(79510))); })}; call(G.lat_1005, undefined, t117148, uint32_t(2)); })))), dt_54701, Value(less(get(g_54697, NM(855), SITE(79511)), Value(8.0), 1)), Value((30.0 - num(({ const Value t117150[] = {Value(d_54706), get(g_54697, NM(854), SITE(79512))}; call(G.lat_1005, undefined, t117150, uint32_t(2)); }))))}; call(t117146, t117145, t117147, uint32_t(5)); }); }); L117143: t117144; });
}
}
}
if ((!truthy(get(g_54697, NM(928), SITE(79513))) && !truthy(get(g_54697, NM(363), SITE(79514))))) {
{
bool row7_54764 = (equal(get(g_54697, NM(504), SITE(79515)), home2_54708) && straight3_54714);
if (((row7_54764 && less(get(g_54697, NM(167), SITE(79516)), Value(0.05), 0)) && (({ Value t117151 = get(g_54697, NM(914), SITE(79517)); (num(t117151) - num(get(g_54697, NM(77), SITE(79518)))); }) < 0.4))) {
{
(void)({ const double t117152 = 0.0; set(g_54697, NM(122), Value(t117152), SITE(79519)); t117152; });
(void)({ const bool t117153 = false; set(g_54697, NM(949), Value(t117153), SITE(79520)); t117153; });
(void)({ const double t117154 = 0.0; set(g_54697, NM(856), Value(t117154), SITE(79521)); t117154; });
}
} else {
if ((!equal(get(g_54697, NM(519), SITE(79522)), TX(932)) && ((!equal(get(g_54697, NM(504), SITE(79523)), home2_54708) && (near13_54716 < 2.5)) || less(get(g_54697, NM(856), SITE(79524)), Value(3.0), 1)))) {
{
Value q2_54766 = ({ const Value t117155 = self; ({ const Value t117156[] = {get(g_54697, NM(519), SITE(79525)), get(g_54697, NM(58), SITE(79526)), Value(true), g_54697}; invoke(t117155, NM(2825), SITE(79527), t117156, uint32_t(4)); }); });
if ((row7_54764 && (std::fabs(({ Value t117157 = get(g_54697, NM(914), SITE(79528)); (num(t117157) - num(get(g_54697, NM(77), SITE(79529)))); })) < 2.4))) {
(void)({ const Value t117158 = get(g_54697, NM(77), SITE(79530)); set(g_54697, NM(914), t117158, SITE(79531)); t117158; });
} else {
if (truthy(({ const Value t117165 = ({ const Value t117163 = q2_54766; !truthy(t117163) ? t117163 : Value(({ Value t117162 = get(q2_54766, NM(914), SITE(79532)); less(t117162, ({ Value t117161 = get(g_54697, NM(77), SITE(79533)); add(t117161, (row7_54764 ? Value((-0.3)) : ({ Value t117160 = get(g_54697, NM(58), SITE(79534)); add(t117160, ({ const Value t117159[] = {get(g_54697, NM(58), SITE(79535))}; call(G.into_1021, undefined, t117159, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t117165) ? t117165 : Value((std::fabs(({ Value t117164 = get(q2_54766, NM(914), SITE(79536)); (num(t117164) - num(get(g_54697, NM(914), SITE(79537)))); })) > 0.3)); }))) {
{
(void)({ const Value t117166 = get(q2_54766, NM(914), SITE(79538)); set(g_54697, NM(914), t117166, SITE(79539)); t117166; });
(void)({ const Value t117167 = get(q2_54766, NM(883), SITE(79540)); set(g_54697, NM(883), t117167, SITE(79541)); t117167; });
}
} else {
if ((!equal(get(g_54697, NM(504), SITE(79542)), home2_54708) || less(get(g_54697, NM(856), SITE(79543)), Value(25.0), 1))) {
(void)f8394(g_54697);
}
}
}
}
} else {
if ((equal(get(g_54697, NM(519), SITE(79544)), TX(932)) && less(get(g_54697, NM(856), SITE(79545)), Value(25.0), 1))) {
(void)({ const Value t117168 = get(g_54697, NM(77), SITE(79546)); set(g_54697, NM(914), t117168, SITE(79547)); t117168; });
}
}
}
(void)({ const bool t117169 = false; set(g_54697, NM(540), Value(t117169), SITE(79548)); t117169; });
}
}
if (({ Value t117171 = get(g_54697, NM(77), SITE(79549)); less(t117171, add(({ Value t117170 = get(i_54698, NM(77), SITE(79550)); add(t117170, get(G.STOP_672, NM(100), SITE(79551))); }), Value(90.0)), 1); })) {
(void)({ const Value t117172 = get(self, NM(183), SITE(79552)); ({ const Value t117173[] = {n3_54702, Value(1.0)}; invoke(t117172, NM(318), SITE(79553), t117173, uint32_t(2)); }); });
}
return undefined;
}
// function 35883
static Sleeper g8520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55146 = c[0]; 
Value a2_55147 = ({ const Value t119214 = S37_55146; ({ const Value t119215[] = {TX(684), TX(12)}; invoke(t119214, NM(920), SITE(81067), t119215, uint32_t(2)); }); }); Value b_55148 = ({ const Value t119216 = S37_55146; ({ const Value t119217[] = {TX(684), TX(9)}; invoke(t119216, NM(920), SITE(81068), t119217, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119218 = S37_55146; ({ const Value t119219[] = {({ const Value t119220 = a2_55147; ({ const Value t119221[] = {Value((num(get(S37_55146, NM(7), SITE(81069))) - 0.5)), get(S37_55146, NM(108), SITE(81070)), made(SHAPE(246), {Value(function(w8521, "stop", 0, {}, 2))})}; invoke(t119220, NM(918), SITE(81071), t119221, uint32_t(3)); }); }), ({ const Value t119222 = b_55148; ({ const Value t119223[] = {add(get(S37_55146, NM(7), SITE(81072)), Value(0.5)), get(S37_55146, NM(108), SITE(81073))}; invoke(t119222, NM(918), SITE(81074), t119223, uint32_t(2)); }); })}; invoke(t119218, NM(270), SITE(81075), t119219, uint32_t(2)); }); })});
Value j_55149 = get(get(S37_55146, NM(939), SITE(81076)), NM(78), SITE(81077));
(void)(co_await Each{({ const Value t119224 = S37_55146; ({ const Value t119225[] = {({ const Value t119226 = a2_55147; ({ const Value t119227[] = {(equal(j_55149, TX(70)) ? TX(1025) : ({ const Value t119228 = S37_55146; ({ const Value t119229[] = {TX(1111), TX(1116), TX(959)}; invoke(t119228, NM(919), SITE(81078), t119229, uint32_t(3)); }); })), Value(2.0)}; invoke(t119226, NM(922), SITE(81079), t119227, uint32_t(2)); }); }), ({ const Value t119230 = b_55148; ({ const Value t119231[] = {(equal(j_55149, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119230, NM(922), SITE(81080), t119231, uint32_t(2)); }); })}; invoke(t119224, NM(270), SITE(81081), t119225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119232[] = {S37_55146, a2_55147, b_55148, ({ const Value t119233 = S37_55146; ({ const Value t119234[] = {Value(10.0), Value(26.0)}; invoke(t119233, NM(115), SITE(81082), t119234, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119232, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119235 = S37_55146; ({ const Value t119236[] = {({ const Value t119237 = a2_55147; ({ const Value t119238[] = {TX(959), Value(1.4)}; invoke(t119237, NM(922), SITE(81083), t119238, uint32_t(2)); }); }), ({ const Value t119239 = b_55148; ({ const Value t119240[] = {TX(959), Value(1.4)}; invoke(t119239, NM(922), SITE(81084), t119240, uint32_t(2)); }); })}; invoke(t119235, NM(270), SITE(81085), t119236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119241 = S37_55146; ({ const Value t119242[] = {({ const Value t119243 = a2_55147; ({ const Value t119244[] = {Value(1.0)}; invoke(t119243, NM(924), SITE(81086), t119244, uint32_t(1)); }); }), ({ const Value t119245 = b_55148; ({ const Value t119246[] = {Value((-1.0))}; invoke(t119245, NM(924), SITE(81087), t119246, uint32_t(1)); }); })}; invoke(t119241, NM(270), SITE(81088), t119242, uint32_t(2)); }); })});
co_return undefined;
}
Value w8520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36214
static Sleeper g8559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55254 = c[0]; 
Value a2_55255 = ({ const Value t119903 = S37_55254; ({ const Value t119904[] = {TX(718)}; invoke(t119903, NM(920), SITE(81561), t119904, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119905 = a2_55255; ({ const Value t119906[] = {get(S37_55254, NM(7), SITE(81562)), get(S37_55254, NM(108), SITE(81563))}; invoke(t119905, NM(918), SITE(81564), t119906, uint32_t(2)); }); })});
(void)({ const Value t119907 = TX(629); set(a2_55255, NM(458), t119907, SITE(81565)); t119907; });
(void)(co_await Each{({ const Value t119908 = a2_55255; ({ const Value t119909[] = {TX(629), ({ const Value t119910 = S37_55254; ({ const Value t119911[] = {Value(20.0), Value(50.0)}; invoke(t119910, NM(115), SITE(81566), t119911, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t119908, NM(922), SITE(81567), t119909, uint32_t(3)); }); })});
(void)({ const double t119912 = 0.0; set(a2_55255, NM(458), Value(t119912), SITE(81568)); t119912; });
(void)(co_await Each{({ const Value t119913 = a2_55255; ({ const Value t119914[] = {TX(686), Value(1.4)}; invoke(t119913, NM(922), SITE(81569), t119914, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119915 = a2_55255; invoke(t119915, NM(924), SITE(81570), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37442
Value w8627(const Call& c) { (void)c;   const Value g_55498 = c.fn->held_()[0];   
return Value(less(get(g_55498, NM(122), SITE(82260)), Value(0.0), 3));
}
// play 37688
Value w8657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55593 = c[0]; Value spot6_55594 = c[1]; 
Value S37_55595 = ({ const Value t121178[] = {self, p_55593, spot6_55594}; construct(G.Scene_1176, t121178, uint32_t(3)); });
(void)({ const Value t121179 = self; ({ const Value t121180[] = {S37_55595, ({ const Value t121181 = p_55593; ({ const Value t121182[] = {S37_55595}; invoke(t121181, NM(890), SITE(82653), t121182, uint32_t(1)); }); })}; invoke(t121179, NM(336), SITE(82654), t121180, uint32_t(2)); }); });
return S37_55595;
}
// before_ 37908
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55742 = c[0]; Value z_55743 = c[1]; 
Value M7_55744 = get(self, NM(2440), SITE(83048)); double e_55745 = ({ double t121557 = (num(x_55742) - num(get(M7_55744, NM(7), SITE(83049)))); (t121557 * (less(get(self, NM(544), SITE(83050)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55745 > (((-num(get(M7_55744, NM(58), SITE(83051)))) / 2.0) - 0.4)) && (e_55745 < ({ double t121559 = ((num(get(M7_55744, NM(58), SITE(83052))) / 2.0) + 1.2); (t121559 + (num(({ const Value t121558[] = {get(self, NM(544), SITE(83053))}; call(G.abs7_1162, undefined, t121558, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121560[] = {Value((num(z_55743) - num(({ const Value t121561 = self; ({ const Value t121562[] = {x_55742}; invoke(t121561, NM(519), SITE(83054), t121562, uint32_t(1)); }); }))))}; call(G.abs7_1162, undefined, t121560, uint32_t(1)); }), Value(1.4), 0)));
}
// constructor 38572
Value w8819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56424 = c[0]; 
(void)({ const Value t122626 = w_56424; set(self, NM(4), t122626, SITE(83667)); t122626; });
(void)({ const Value t122627 = Value(array()); set(self, NM(183), t122627, SITE(83668)); t122627; });
(void)({ const double t122628 = 0.0; set(self, NM(115), Value(t122628), SITE(83669)); t122628; });
(void)({ const Value t122629 = Value(array()); set(self, NM(1271), t122629, SITE(83670)); t122629; });
(void)({ const double t122630 = 2.0; set(self, NM(856), Value(t122630), SITE(83671)); t122630; });
(void)({ const Value t122631 = Value(array()); set(self, NM(1336), t122631, SITE(83672)); t122631; });
return self;
}
// glider 38700
Value w8829(const Call& c) { (void)c;     Value c2_56461 = c[0]; Value x_56462 = c[1]; Value y_56463 = c[2]; Value m3_56464 = c[3]; Value d_56465 = c[4]; Value o_56466 = c[5]; 
double k_56467 = Jmax(num(m3_56464), 0.55);
(void)({ const Value t122806 = ({ const Value t122804 = o_56466; ({ const Value t122805[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122804, NM(173), SITE(83867), t122805, uint32_t(1)); }); }); set(c2_56461, NM(25), t122806, SITE(83868)); t122806; });
(void)({ const Value t122807 = get(o_56466, NM(239), SITE(83869)); set(c2_56461, NM(158), t122807, SITE(83870)); t122807; });
(void)({ const double t122808 = 0.7; set(c2_56461, NM(162), Value(t122808), SITE(83871)); t122808; });
(void)({ const Value t122809 = c2_56461; invoke(t122809, NM(31), SITE(83872), nullptr, uint32_t(0)); });
(void)({ const Value t122810 = c2_56461; ({ const Value t122811[] = {x_56462, y_56463}; invoke(t122810, NM(180), SITE(83873), t122811, uint32_t(2)); }); });
(void)({ const Value t122812 = c2_56461; ({ const Value t122813[] = {Value((num(d_56465) * k_56467)), Value(k_56467)}; invoke(t122812, NM(155), SITE(83874), t122813, uint32_t(2)); }); });
(void)({ const Value t122814 = c2_56461; invoke(t122814, NM(159), SITE(83875), nullptr, uint32_t(0)); });
(void)({ const Value t122815 = c2_56461; ({ const Value t122816[] = {Value(3.2), Value(0.0)}; invoke(t122815, NM(166), SITE(83876), t122816, uint32_t(2)); }); });
(void)({ const Value t122817 = c2_56461; ({ const Value t122818[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122817, NM(212), SITE(83877), t122818, uint32_t(4)); }); });
(void)({ const Value t122819 = c2_56461; ({ const Value t122820[] = {Value((-3.6)), Value((-0.1))}; invoke(t122819, NM(165), SITE(83878), t122820, uint32_t(2)); }); });
(void)({ const Value t122821 = c2_56461; ({ const Value t122822[] = {Value((-4.0)), Value((-1.3))}; invoke(t122821, NM(165), SITE(83879), t122822, uint32_t(2)); }); });
(void)({ const Value t122823 = c2_56461; ({ const Value t122824[] = {Value((-3.3)), Value((-1.3))}; invoke(t122823, NM(165), SITE(83880), t122824, uint32_t(2)); }); });
(void)({ const Value t122825 = c2_56461; ({ const Value t122826[] = {Value((-2.9)), Value(0.1)}; invoke(t122825, NM(165), SITE(83881), t122826, uint32_t(2)); }); });
(void)({ const Value t122827 = c2_56461; ({ const Value t122828[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122827, NM(212), SITE(83882), t122828, uint32_t(4)); }); });
(void)({ const Value t122829 = c2_56461; invoke(t122829, NM(161), SITE(83883), nullptr, uint32_t(0)); });
(void)({ const Value t122830 = c2_56461; invoke(t122830, NM(159), SITE(83884), nullptr, uint32_t(0)); });
double w_56468 = (2.0 + (7.0 * num(({ const Value t122831 = get(o_56466, NM(363), SITE(83885)); truthy(t122831) ? t122831 : Value(0.15); }))));
(void)({ const Value t122832 = c2_56461; ({ const Value t122833[] = {Value(0.9), Value((-0.3))}; invoke(t122832, NM(166), SITE(83886), t122833, uint32_t(2)); }); });
(void)({ const Value t122834 = c2_56461; ({ const Value t122835[] = {Value((0.6 - (w_56468 * 0.15))), Value(((-0.3) - (w_56468 * 0.35)))}; invoke(t122834, NM(165), SITE(83887), t122835, uint32_t(2)); }); });
(void)({ const Value t122836 = c2_56461; ({ const Value t122837[] = {Value(0.0), Value((-0.2))}; invoke(t122836, NM(165), SITE(83888), t122837, uint32_t(2)); }); });
(void)({ const Value t122838 = c2_56461; ({ const Value t122839[] = {Value((0.2 + (w_56468 * 0.1))), Value((w_56468 * 0.28))}; invoke(t122838, NM(165), SITE(83889), t122839, uint32_t(2)); }); });
(void)({ const Value t122840 = c2_56461; invoke(t122840, NM(164), SITE(83890), nullptr, uint32_t(0)); });
(void)({ const Value t122841 = c2_56461; invoke(t122841, NM(161), SITE(83891), nullptr, uint32_t(0)); });
(void)({ const Value t122842 = c2_56461; invoke(t122842, NM(38), SITE(83892), nullptr, uint32_t(0)); });
return undefined;
}
// soon2 39810
Value w8861(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_56648 = c.fn->held_()[0]; const Value v_56649 = c.fn->held_()[1]; const Value len2_56650 = c.fn->held_()[2]; const Value cars6_56651 = c.fn->held_()[3];  Value X_56660 = c[0]; Value own8_56661 = c[1]; 
Box* t_56662 = box(Value(99.0));

if (!equal(own8_56661, get(self, NM(479), SITE(84435)))) {
(void)f8862((({ double t123532 = ({ double t123531 = (num(X_56660) - num(s2_56648)); (t123531 * Jsign(num(({ const Value t123530 = v_56649; truthy(t123530) ? t123530 : Value(1.0); })))); }); (t123532 - (num(len2_56650) / 2.0)); }) - 1.2), Value(std::fabs(num(v_56649))), len2_56650, t_56662);
}
for (Walk t123533(cars6_56651); t123533.next();) { Value o_56668 = t123533.now();
if (((!truthy(get(o_56668, NM(523), SITE(84436))) && equal(Value((less(get(o_56668, NM(114), SITE(84437)), Value(0.0), 1) && less(({ const Value t123534 = get(o_56668, NM(53), SITE(84438)); truthy(t123534) ? t123534 : Value(0.0); }), Value((-0.5)), 1))), own8_56661)) && (std::fabs((num(get(o_56668, NM(77), SITE(84439))) - num(X_56660))) < 420.0))) {
(void)({ double t123537 = (({ double t123536 = ({ double t123535 = (num(X_56660) - num(get(o_56668, NM(77), SITE(84440)))); (t123535 * num(get(o_56668, NM(114), SITE(84441)))); }); (t123536 - (num(get(o_56668, NM(58), SITE(84442))) / 2.0)); }) - 1.2); Value t123538 = get(o_56668, NM(167), SITE(84443)); f8862(t123537, t123538, get(o_56668, NM(58), SITE(84444)), t_56662); });
}
}
return t_56662->v;
}
// arc 40064
Value w8883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56747 = c[0]; Value y_56748 = c[1]; Value r_56749 = c[2]; Value s2_56750 = c[3]; Value e_56751 = c[4]; Value back5_56752 = c[5]; 
double d_56753 = (num(e_56751) - num(s2_56750));
if (truthy(back5_56752)) {
{
while ((d_56753 > 0.0)) {
(void)(d_56753 = (d_56753 - (2.0 * M_PI)));
}
}
} else {
while ((d_56753 < 0.0)) {
(void)(d_56753 = (d_56753 + (2.0 * M_PI)));
}
}
double n3_56754 = Jmax(6.0, std::ceil(((std::fabs(d_56753) * num(r_56749)) / 2.0)));
{ double k_56755 = 0.0;
for (; (k_56755 <= n3_56754); (k_56755 = (k_56755 + 1.0))) {
{
Value p_56756 = listed({add(x_56747, Value((num(r_56749) * std::cos(num(add(s2_56750, Value((({ double t123642 = d_56753; (t123642 * k_56755); }) / n3_56754)))))))), add(y_56748, Value((num(r_56749) * std::sin(num(add(s2_56750, Value((({ double t123643 = d_56753; (t123643 * k_56755); }) / n3_56754))))))))});
if (!truthy(get(self, NM(554), SITE(84555)))) {
(void)({ const Value t123644 = self; ({ Arr* t123645 = array(1); spread(t123645, p_56756); const Value t123645r = invoke(t123644, NM(166), SITE(84556), t123645->a, uint32_t(t123645->n)); keep(t123645); t123645r; }); });
} else {
(void)({ const Value t123646 = get(self, NM(554), SITE(84557)); ({ const Value t123647[] = {p_56756}; invoke(t123646, NM(2), SITE(84558), t123647, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// first 41480
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value i_56944 = c[0]; 
return ({ const Value t123994 = element(G.FIRST_1262, i_56944); !t123994.none() ? t123994 : Value(0.0); });
}
// archOf 44715
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value i_57108 = c[0]; 
Value m3_57109 = ({ const Value t124321 = Value(toStr(({ const Value t124320 = ({ Value t124318; t124318 = ({ const Value t124319 = element(G.D3_1291, i_57108); if (t124319.none()) goto L124317; get(t124319, NM(924), SITE(84894)); }); L124317: t124318; }); truthy(t124320) ? t124320 : TX(2); }))); ({ const Value t124322[] = {regex(TX(6920), "")}; invoke(t124321, NM(1045), SITE(84895), t124322, uint32_t(1)); }); });
return (truthy(m3_57109) ? made(SHAPE(1499), {Value((num(element(m3_57109, 1.0)) / 100.0)), Value((num(({ const Value t124323 = element(m3_57109, 2.0); truthy(t124323) ? t124323 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124324 = element(m3_57109, 3.0); truthy(t124324) ? t124324 : Value(0.0); })) / 100.0))}) : null);
}
// brick 46134
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1554;
}
// function 46454
Value w9149(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const bool fresh4_57379 = truthy(c.fn->held_()[5]); const Value D9_57381 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57476 = c[0]; 
double l_57477 = (16.0 + (55.0 * num(({ const Value t125049[] = {Value(0.0)}; call(h4_57476, undefined, t125049, uint32_t(1)); })))); double X_57478 = (S03_57361 + (({ Value t125051 = ({ const Value t125050[] = {Value(1.0)}; call(h4_57476, undefined, t125050, uint32_t(1)); }); (num(t125051) * G.CELL7_1338); }) * 0.5)); double c2_57479 = f9142(Value(X_57478), ({ const Value t125052[] = {Value(2.0)}; call(h4_57476, undefined, t125052, uint32_t(1)); }), w_57359); double o_57480 = (c2_57479 + ((num(({ const Value t125053[] = {Value(3.0)}; call(h4_57476, undefined, t125053, uint32_t(1)); })) - 0.5) * 1.9)); double u_57481 = (0.28 + (0.18 * num(({ const Value t125054[] = {Value(4.0)}; call(h4_57476, undefined, t125054, uint32_t(1)); })))); Value f3_57482 = f9143(Value((num(({ const Value t125055[] = {Value(5.0)}; call(h4_57476, undefined, t125055, uint32_t(1)); })) * 0.8)), fresh4_57379, D9_57381);
if ((!truthy(f9144(Value(X_57478), Value((X_57478 + l_57477)), free4_57369, N8_57362)) || equal(({ const Value t125056 = self; ({ const Value t125057[] = {Value(X_57478), Value(1.0), Value(0.0)}; invoke(t125056, NM(519), SITE(85302), t125057, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_57483 = add(Value(2.0), ({ const Value t125058[] = {Value((l_57477 / 10.0))}; call(G.floor4_1342, undefined, t125058, uint32_t(1)); })); Value up6_57484 = Value(array()); Value back5_57485 = Value(array());
{ double i_57486 = 0.0;
for (; less(Value(i_57486), n3_57483, 2); (i_57486 = (i_57486 + 1.0))) {
{
double s2_57487 = (X_57478 + ((l_57477 * i_57486) / num(n3_57483)));
(void)({ const Value t125060 = up6_57484; ({ const Value t125061[] = {listed({Value(s2_57487), Value((o_57480 - u_57481))})}; invoke(t125060, NM(2), SITE(85303), t125061, uint32_t(1)); }); });
(void)({ const Value t125062 = back5_57485; ({ const Value t125063[] = {listed({Value(s2_57487), Value((o_57480 + u_57481))})}; invoke(t125062, NM(974), SITE(85304), t125063, uint32_t(1)); }); });
}
} }
(void)({ Value t125065 = ({ Arr* t125064 = array(2); spread(t125064, up6_57484); spread(t125064, back5_57485); Value{t125064}; }); f9132(t125065, f3_57482, made(SHAPE(1517), {Value(0.7), Value(l_57477)}), out10_57358); });
return undefined;
}
// read2 46723
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57718 = c[0]; Value x_57719 = c[1]; Value y_57720 = c[2]; 
(void)(x_57719 = Value((({ Value t125495 = x_57719; (num(t125495) * G.N2_1364); }) + 65536.0)));
(void)(y_57720 = Value((({ Value t125496 = y_57720; (num(t125496) * G.N2_1364); }) + 65536.0)));
double i_57721 = double(i32(num(x_57719)) | i32(0.0)); double j_57722 = double(i32(num(y_57720)) | i32(0.0)); double u_57723 = (num(x_57719) - i_57721); double v_57724 = (num(y_57720) - j_57722); double a2_57725 = double(i32(i_57721) & i32(G.NM2_1365)); double b_57726 = double(i32((i_57721 + 1.0)) & i32(G.NM2_1365)); double c2_57727 = ({ double t125497 = double(i32(j_57722) & i32(G.NM2_1365)); (t125497 * G.N2_1364); }); double d_57728 = ({ double t125498 = double(i32((j_57722 + 1.0)) & i32(G.NM2_1365)); (t125498 * G.N2_1364); }); Value p_57729 = element(T4_57718, (c2_57727 + a2_57725)); Value q2_57730 = element(T4_57718, (d_57728 + a2_57725));
Value l_57731 = add(p_57729, Value(((num(element(T4_57718, (c2_57727 + b_57726))) - num(p_57729)) * u_57723)));
return add(l_57731, Value(((num(add(q2_57730, Value(((num(element(T4_57718, (d_57728 + b_57726))) - num(q2_57730)) * u_57723)))) - num(l_57731)) * v_57724)));
}
// place2 47450
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value K_58295 = c[0]; 
double d_58296 = ({ Value t126240 = get(get(get(K_58295, NM(321), SITE(85462)), NM(262), SITE(85463)), NM(327), SITE(85464)); (num(t126240) - num(get(K_58295, NM(322), SITE(85465)))); });
(void)(d_58296 = ({ double t126243 = d_58296; (t126243 - ({ double t126242 = G.TAU24_1401; (t126242 * Jround(({ double t126241 = d_58296; (t126241 / G.TAU24_1401); }))); })); }));
Value q2_58297 = ({ const Value t126244[] = {Value(d_58296), Value((-1.25)), Value(1.25)}; call(G.clamp4_220, undefined, t126244, uint32_t(3)); }); Value round13_58298 = get(get(K_58295, NM(121), SITE(85466)), NM(15), SITE(85467));
return made(SHAPE(1530), {Value(d_58296), ({ Value t126248 = ({ Value t126246 = get(get(K_58295, NM(82), SITE(85468)), NM(7), SITE(85469)); add(t126246, Value((({ Value t126245 = get(K_58295, NM(300), SITE(85470)); (num(t126245) - num(get(get(K_58295, NM(82), SITE(85471)), NM(7), SITE(85472)))); }) / 2.0))); }); add(t126248, Value(({ Value t126247 = get(K_58295, NM(181), SITE(85473)); (num(t126247) * (truthy(round13_58298) ? d_58296 : std::tan(num(q2_58297)))); }))); }), Value(({ Value t126252 = get(K_58295, NM(612), SITE(85474)); (num(t126252) - ({ double t126251 = ({ Value t126250 = get(K_58295, NM(181), SITE(85475)); (num(t126250) * std::tan(num(({ const Value t126249[] = {get(get(get(K_58295, NM(321), SITE(85476)), NM(262), SITE(85477)), NM(324), SITE(85478)), Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t126249, uint32_t(3)); })))); }); (t126251 / (truthy(round13_58298) ? 1.0 : std::cos(num(q2_58297)))); })); })), Value((1.0 - num(({ const Value t126253[] = {Value(std::fabs(d_58296)), Value(0.8), Value(1.35)}; call(G.ease_223, undefined, t126253, uint32_t(3)); }))))});
}
// w 51093
Value w9488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t130657 = c[0]; if (t130657.undef()) t130657 = Value(0.0); Value m3_60015 = t130657; 
return Value(Jmax(num(m3_60015), ({ double t130658 = (0.9 / num(get(self, NM(135), SITE(89318)))); (t130658 / std::sqrt(num(get(_Pen_59998->v, NM(108), SITE(89319))))); })));
}
// engineSize 51323
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60160 = c[0]; 
Value i_60161 = ({ const Value t130921[] = {place9_60160}; call(G.engineOf_88, undefined, t130921, uint32_t(1)); }); const Value t130923 = listOf(({ const Value t130922 = element(G.ENGINES_1509, i_60161); truthy(t130922) ? t130922 : listed({Value(4.0), TX(1621)}); })); Value n3_60162 = element(t130923, 0.0); Value k_60163 = element(t130923, 1.0); Value across2_60164 = element(t130923, 2.0); Value bank7_60165 = ((equal(k_60163, TX(1622)) || equal(k_60163, TX(1623))) ? Value((num(n3_60162) / 2.0)) : n3_60162);
return (truthy(({ const Value t130924 = across2_60164; !truthy(t130924) ? t130924 : Value(equal(k_60163, TX(1621))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_60163, TX(1641)) ? listed({Value((0.26 + (0.13 * num(n3_60162)))), Value(0.46)}) : (equal(k_60163, TX(1623)) ? listed({Value((0.3 + (0.12 * num(bank7_60165)))), Value(0.4)}) : (equal(k_60163, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_60163, TX(1622)) ? listed({Value((truthy(across2_60164) ? 0.5 : (0.26 + (0.115 * num(bank7_60165))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_60165)))), Value(0.6)}))))));
}
// spanner 51554
Value w9537(const Call& c) { (void)c;     Value p_60221 = c[0]; Value L3_60222 = c[1]; Value t131151 = c[2]; if (t131151.undef()) t131151 = TX(4044); Value c2_60223 = t131151; 
(void)({ const Value t131152 = p_60221; ({ const Value t131153[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_60222) - 0.02))})}), c2_60223, Value(0.016)}; invoke(t131152, NM(183), SITE(89603), t131153, uint32_t(3)); }); });
(void)({ const Value t131154 = p_60221; ({ const Value t131155[] = {Value(0.0), Value((num(L3_60222) - 0.012)), Value(0.02), Value(0.0), c2_60223, Value(0.012)}; invoke(t131154, NM(112), SITE(89604), t131155, uint32_t(6)); }); });
(void)({ const Value t131156 = p_60221; ({ const Value t131157[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_60223, Value(0.013)}; invoke(t131156, NM(175), SITE(89605), t131157, uint32_t(7)); }); });
return undefined;
}
// function 51713
Value w9555(const Call& c) { (void)c;   const Value p_60280 = c.fn->held_()[0]; const Value w_60283 = c.fn->held_()[1];  const Value t131408 = listOf(c[0]); Value t_60286 = element(t131408, 0.0); Value y_60287 = element(t131408, 1.0); Value z_60288 = element(t131408, 2.0); Value c2_60289 = element(t131408, 3.0); 
return ({ const Value t131409 = p_60280; ({ const Value t131410[] = {t_60286, Value((num(w_60283) / 2.0)), y_60287, z_60288, ({ const Value t131411 = c2_60289; truthy(t131411) ? t131411 : TX(7078); })}; invoke(t131409, NM(122), SITE(89747), t131410, uint32_t(5)); }); });
}
// function 51746
Value w9563(const Call& c) { (void)c;     Value p2_60317 = c[0]; 
(void)({ const Value t131490 = p2_60317; ({ const Value t131491[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7029), Value(1.0)}; invoke(t131490, NM(126), SITE(89790), t131491, uint32_t(6)); }); });
(void)({ const Value t131492 = p2_60317; ({ const Value t131493[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4674), TX(4000), Value(0.01), Value(0.012)}; invoke(t131492, NM(126), SITE(89791), t131493, uint32_t(8)); }); });
(void)({ const Value t131494 = p2_60317; ({ const Value t131495[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7090), Value(0.0)}; invoke(t131494, NM(216), SITE(89792), t131495, uint32_t(6)); }); });
return undefined;
}
// hexOf2 54335
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60977 = c[0]; 
return add(TX(1341), ({ const Value t132850 = ({ const Value t132848 = Value(({ double t132847 = ({ double t132845 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t132843[] = {element(c2_60977, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132843, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t132845 + double(int32_t(u32(num(({ const Value t132844[] = {element(c2_60977, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132844, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t132847 + double(i32(num(({ const Value t132846[] = {element(c2_60977, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t132846, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t132849[] = {Value(16.0)}; invoke(t132848, NM(986), SITE(90655), t132849, uint32_t(1)); }); }); ({ const Value t132851[] = {Value(1.0)}; invoke(t132850, NM(211), SITE(90656), t132851, uint32_t(1)); }); }));
}
// function 59350
Value w9812(const Call& c) { (void)c;     const Value t133818 = listOf(c[0]); Value x_61475 = element(t133818, 0.0); Value y_61476 = element(t133818, 1.0); 
return listed({x_61475, y_61476});
}
// draw 60140
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61980 = c[0]; Value l_61981 = c[1]; Value T4_61982 = c[2]; 
Value q2_61983 = ({ const Value t135241 = l_61981; ({ const Value t135242[] = {Value(function(w9882, "", 1, {K2_61980}, 2))}; invoke(t135241, NM(52), SITE(92130), t135242, uint32_t(1)); }); });
if (truthy(lengthOf(q2_61983, SITE(92131)))) {
(void)({ const Value t135243[] = {K2_61980, q2_61983, T4_61982}; call(G.terrace2_1789, undefined, t135243, uint32_t(3)); });
}
return undefined;
}
// H6 60367
Value f9906(double u_62095, Value K_62083, Value i_62084, double d_62086) { 
return add(add(({ const Value t135673 = get(K_62083, NM(78), SITE(92383)); ({ const Value t135674[] = {f9905(u_62095, i_62084, d_62086), Value(f9904(u_62095))}; invoke(t135673, NM(53), SITE(92384), t135674, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_62095 * 21.0))))));
}
// P14 60390
Value f9908(Value l_62111, Value f3_62112, Value c2_62085, Value x_62107, double d_62086, double m3_62109, Value y_62108, Value K_62083) { 
(void)({ const Value t135679 = c2_62085; invoke(t135679, NM(159), SITE(92387), nullptr, uint32_t(0)); });
(void)({ const Value t135680 = l_62111; ({ const Value t135681[] = {Value(function(w9909, "", 2, {c2_62085, x_62107, Value(d_62086), Value(m3_62109), y_62108}, 2))}; invoke(t135680, NM(21), SITE(92388), t135681, uint32_t(1)); }); });
(void)({ const Value t135682 = c2_62085; invoke(t135682, NM(164), SITE(92389), nullptr, uint32_t(0)); });
(void)({ const Value t135683 = f3_62112; set(c2_62085, NM(25), t135683, SITE(92390)); t135683; });
(void)({ const Value t135684 = c2_62085; invoke(t135684, NM(161), SITE(92391), nullptr, uint32_t(0)); });
(void)({ const Value t135685 = get(K_62083, NM(239), SITE(92392)); set(c2_62085, NM(158), t135685, SITE(92393)); t135685; });
(void)({ const double t135686 = ((m3_62109 > 2.5) ? 1.0 : 0.7); set(c2_62085, NM(162), Value(t135686), SITE(92394)); t135686; });
(void)({ const Value t135687 = c2_62085; invoke(t135687, NM(163), SITE(92395), nullptr, uint32_t(0)); });
return undefined;
}
// function 61078
Value w9989(const Call& c) { (void)c;     Value e_62435 = c[0]; 
return Value((less(get(e_62435, NM(333), SITE(92764)), Value(250.0), 1) && less(get(e_62435, NM(333), SITE(92765)), Value(300.0), 0)));
}
// boccia 61221
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K_62513 = c[0]; Value q2_62514 = c[1]; Value T4_62515 = c[2]; 
Value P14_62516 = f126(K_62513, T4_62515, undefined);
(void)({ const Value t136366 = P14_62516; ({ const Value t136367[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t136366, NM(82), SITE(92840), t136367, uint32_t(5)); }); });
(void)({ const Value t136368 = P14_62516; ({ const Value t136369[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t136368, NM(246), SITE(92841), t136369, uint32_t(3)); }); });
for (Walk t136370(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t136370.next();) { const Value t136371 = listOf(t136370.now()); Value a2_62518 = element(t136371, 0.0); Value c2_62519 = element(t136371, 1.0);
(void)({ const Value t136372 = P14_62516; ({ const Value t136373[] = {a2_62518, Value(0.22), Value(0.11), c2_62519}; invoke(t136372, NM(231), SITE(92842), t136373, uint32_t(4)); }); });
}
(void)({ const Value t136374 = P14_62516; ({ const Value t136375[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_391}; invoke(t136374, NM(231), SITE(92843), t136375, uint32_t(4)); }); });
if (!truthy(({ const Value t136376[] = {K_62513}; call(G.out4_1853, undefined, t136376, uint32_t(1)); }))) {
return undefined;
}
double u_62517 = Jmod(num(get(K_62513, NM(123), SITE(92844))), 7.0);
(void)({ const Value t136377[] = {K_62513, q2_62514, Value((-7.4)), made(SHAPE(1291), {((u_62517 < 1.2) ? TX(959) : TX(61)), Value(1.0), Value(2.0), TX(7358)})}; call(G.one3_1856, undefined, t136377, uint32_t(4)); });
if (((u_62517 > 0.9) && (u_62517 < 3.0))) {
(void)({ const Value t136378 = P14_62516; ({ const Value t136379[] = {Value(((-6.6) + (9.6 * num(({ const Value t136380[] = {Value(u_62517), Value(0.9), Value(3.0)}; call(G.ease_223, undefined, t136380, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t136378, NM(231), SITE(92845), t136379, uint32_t(4)); }); });
}
{ double e_62520 = 0.0;
for (; (e_62520 < 3.0); (e_62520 = (e_62520 + 1.0))) {
(void)({ const Value t136382[] = {K_62513, q2_62514, Value((6.4 + (e_62520 * 1.1))), made(SHAPE(1598), {Value((-1.0)), Value((truthy(double(i32(e_62520) & i32(1.0))) ? 2.0 : 0.0)), TX(7359), ((e_62520 == 2.0) ? TX(934) : ({ 0.0; undefined; }))}), Value((e_62520 + 1.0))}; call(G.one3_1856, undefined, t136382, uint32_t(5)); });
} }
return undefined;
}
// function 63396
Value w10209(const Call& c) { (void)c;   const Value K_63529 = c.fn->held_()[0]; const Value q2_63530 = c.fn->held_()[1]; const double go4_63535 = num(c.fn->held_()[2]); const double dir_63536 = num(c.fn->held_()[3]);   
return ({ const Value t139154 = K_63529; ({ const Value t139155[] = {TX(513), Value((num(add(get(q2_63530, NM(77), SITE(94561)), Value(go4_63535))) - 17.0)), get(q2_63530, NM(108), SITE(94562)), made(SHAPE(399), {Value(dir_63536), Value((go4_63535 / 0.3)), ({ Value t139156 = listed({TX(7480), TX(7481), TX(7482)}); element(t139156, Jmod(num(get(q2_63530, NM(110), SITE(94563))), 3.0)); }), Value((num(get(K_63529, NM(123), SITE(94564))) * 5.0))})}; invoke(t139154, NM(946), SITE(94565), t139155, uint32_t(4)); }); });
}
// mailboxes 63418
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63554 = c[0]; Value q2_63555 = c[1]; Value T4_63556 = c[2]; 
Value P14_63557 = ({ const Value t139225[] = {K_63554, q2_63555, T4_63556}; call(G.straight_1926, undefined, t139225, uint32_t(3)); }); double n3_63558 = (3.0 + double(i32((num(({ const Value t139226 = T4_63556; ({ const Value t139227[] = {Value(1.0)}; invoke(t139226, NM(126), SITE(94610), t139227, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139228[] = {K_63554, P14_63557, Value(0.2), Value(0.95)}; call(G.post_1932, undefined, t139228, uint32_t(4)); });
(void)({ const Value t139229[] = {K_63554, P14_63557, Value(((n3_63558 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1932, undefined, t139229, uint32_t(4)); });
(void)({ const Value t139230 = P14_63557; ({ const Value t139231[] = {Value((-0.1)), Value(0.92), Value(((n3_63558 * 0.62) + 0.1)), Value(0.09), ({ const Value t139232 = T4_63556; ({ const Value t139233[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139232, NM(161), SITE(94611), t139233, uint32_t(1)); }); })}; invoke(t139230, NM(82), SITE(94612), t139231, uint32_t(5)); }); });
{ double j_63559 = 0.0;
for (; (j_63559 < n3_63558); (j_63559 = (j_63559 + 1.0))) {
{
double a2_63560 = (j_63559 * 0.62);
(void)({ const Value t139235 = P14_63557; ({ const Value t139236[] = {listed({listed({Value(a2_63560), Value(1.02)}), listed({Value(a2_63560), Value(1.26)}), listed({Value((a2_63560 + 0.08)), Value(1.36)}), listed({Value((a2_63560 + 0.36)), Value(1.36)}), listed({Value((a2_63560 + 0.46)), Value(1.26)}), listed({Value((a2_63560 + 0.46)), Value(1.02)})}), ({ const Value t139237 = T4_63556; ({ const Value t139238[] = {({ Value t139241 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139241, double(i32((num(({ const Value t139239 = T4_63556; ({ const Value t139240[] = {Value((5.0 + j_63559))}; invoke(t139239, NM(126), SITE(94613), t139240, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139237, NM(161), SITE(94614), t139238, uint32_t(1)); }); })}; invoke(t139235, NM(245), SITE(94615), t139236, uint32_t(2)); }); });
if (less(({ const Value t139242 = T4_63556; ({ const Value t139243[] = {Value((20.0 + j_63559))}; invoke(t139242, NM(126), SITE(94616), t139243, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139244 = P14_63557; ({ const Value t139245[] = {listed({listed({listed({Value((a2_63560 + 0.4)), Value(1.2)}), listed({Value((a2_63560 + 0.4)), Value(1.5)}), listed({Value((a2_63560 + 0.28)), Value(1.5)})})}), ({ const Value t139246 = T4_63556; ({ const Value t139247[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139246, NM(161), SITE(94617), t139247, uint32_t(1)); }); }), Value(1.6)}; invoke(t139244, NM(246), SITE(94618), t139245, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 63826
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63749 = c[0]; Value i_63750 = c[1]; 
return ({ const Value t139788[] = {q2_63749, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63750), Value(0.6)}; call(G.mix3_221, undefined, t139788, uint32_t(3)); });
}
// dusk2 64719
Value w10320(const Call& c) { (void)c;     Value e_64044 = c[0]; 
return Value(less(get(e_64044, NM(203), SITE(95174)), Value(0.45), 1));
}
// function 65038
Value w10339(const Call& c) { Globals& G = *now_; (void)c;     Value e_64074 = c[0]; 
return ({ const Value t140223 = ({ const Value t140222[] = {e_64074}; call(G.warm8_2001, undefined, t140222, uint32_t(1)); }); !truthy(t140223) ? t140223 : Value(less(get(get(e_64074, NM(120), SITE(95215)), NM(104), SITE(95216)), Value(19.0), 1)); });
}
// huntlodge 66529
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value K_64729 = c[0]; Value i_64730 = c[1]; Value T4_64731 = c[2]; 
(void)({ const Value t141864[] = {K_64729, i_64730, Value(function(w10458, "", 0, {K_64729, T4_64731, i_64730}, 2))}; call(G.rooted_2048, undefined, t141864, uint32_t(3)); });
(void)({ const Value t141865[] = {K_64729, i_64730, Value(Jmax(53.0, (num(get(i_64730, NM(108), SITE(96181))) - 5.0))), listed({listed({Value((-18.0)), TX(1284), element(G.PAINT_2049, 0.0)}), listed({Value((-11.0)), TX(2056), element(G.PAINT_2049, 3.0)}), listed({Value(15.0), TX(1284), element(G.PAINT_2049, 5.0), Value((-1.0))})})}; call(G.cars2_2046, undefined, t141865, uint32_t(4)); });
return undefined;
}
// function 67164
Value w10519(const Call& c) { (void)c;   const Value c2_65108 = c.fn->held_()[0]; const Value x_65110 = c.fn->held_()[1]; const Value d_65106 = c.fn->held_()[2]; const double m3_65109 = num(c.fn->held_()[3]); const Value y_65111 = c.fn->held_()[4];  const Value t143003 = listOf(c[0]); Value a2_65117 = element(t143003, 0.0); Value b_65118 = element(t143003, 1.0); Value e_65119 = c[1]; 
return ({ const Value t143004 = c2_65108; const Value t143005 = element(t143004, (truthy(e_65119) ? TX(102) : TX(103))); ({ const Value t143006[] = {add(x_65110, Value(((num(a2_65117) * num(d_65106)) * m3_65109))), Value((num(y_65111) - (num(b_65118) * m3_65109)))}; call(t143005, t143004, t143006, uint32_t(2)); }); });
}
// function 67235
Value w10536(const Call& c) { (void)c;     Value v_65201 = c[0]; 
return Value((num(v_65201) * 0.5));
}
// chipmunk 67968
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value K_65649 = c[0]; Value q2_65650 = c[1]; Value T4_65651 = c[2]; 
double u_65652 = Jmod((num(get(K_65649, NM(123), SITE(97634))) * 0.3), 1.0); double a2_65653 = ((-2.0) + (4.0 * num(({ const Value t144225[] = {Value(u_65652), Value(0.3), Value(0.55)}; call(G.ease_223, undefined, t144225, uint32_t(3)); }))));
Value P14_65654 = f126(K_65649, T4_65651, undefined); double h4_65655 = (((u_65652 > 0.3) && (u_65652 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_65649, NM(123), SITE(97635))) * 20.0)))) : 0.0); double up6_65656 = ((u_65652 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t144226 = T4_65651; ({ const Value t144227[] = {({ Value t144228 = get(T4_65651, NM(7), SITE(97636)); add(t144228, Value((a2_65653 * num(get(T4_65651, NM(235), SITE(97637)))))); }), get(T4_65651, NM(8), SITE(97638)), Value(0.16)}; invoke(t144226, NM(315), SITE(97639), t144227, uint32_t(3)); }); });
(void)({ const Value t144229 = P14_65654; ({ const Value t144230[] = {Value(a2_65653), Value(function(w10619, "", 0, {P14_65654, Value(h4_65655), T4_65651, Value(up6_65656)}, 2))}; invoke(t144229, NM(242), SITE(97640), t144230, uint32_t(2)); }); });
return undefined;
}
// beehives 68301
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65871 = c[0]; Value q2_65872 = c[1]; Value T4_65873 = c[2]; 
Value P14_65874 = f126(K_65871, T4_65873, undefined);
{ double e_65875 = 0.0;
for (; (e_65875 < 6.0); (e_65875 = (e_65875 + 1.0))) {
{
double a2_65876 = ((-3.4) + (e_65875 * 1.15)); double h4_65877 = (2.0 + double(i32(num(({ double t144756 = (e_65875 * 7.0); add(Value(t144756), get(q2_65872, NM(110), SITE(97961))); }))) & i32(1.0)));
{ double r_65878 = 0.0;
for (; (r_65878 < h4_65877); (r_65878 = (r_65878 + 1.0))) {
(void)({ const Value t144758 = P14_65874; ({ const Value t144759[] = {Value(a2_65876), Value((0.15 + (r_65878 * 0.42))), Value(0.8), Value(0.42), ({ Value t144761 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t144761, Jmod(({ double t144760 = e_65875; (t144760 + r_65878); }), 3.0)); })}; invoke(t144758, NM(82), SITE(97962), t144759, uint32_t(5)); }); });
} }
(void)({ const Value t144762 = P14_65874; ({ const Value t144763[] = {Value((a2_65876 - 0.05)), Value((0.15 + (h4_65877 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t144762, NM(82), SITE(97963), t144763, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t144764[] = {K_65871}; call(G.out5_2062, undefined, t144764, uint32_t(1)); }))) {
{
(void)({ const Value t144765[] = {K_65871, q2_65872, Value(4.6), made(SHAPE(1671), {Value((-1.0)), TX(7878), TX(7878), Value(2.0), TX(7878), TX(625)})}; call(G.one4_2065, undefined, t144765, uint32_t(4)); });
{ double e_65879 = 0.0;
for (; (e_65879 < 8.0); (e_65879 = (e_65879 + 1.0))) {
(void)({ const Value t144767 = P14_65874; ({ const Value t144768[] = {Value(({ double t144771 = ((-2.6) + (5.0 * num(({ const Value t144769[] = {Value(e_65879), Value(2.0)}; call(G.hash_224, undefined, t144769, uint32_t(2)); })))); (t144771 + (0.4 * std::sin(({ double t144770 = (num(get(K_65871, NM(123), SITE(97964))) * 3.0); (t144770 + (e_65879 * 2.0)); })))); })), Value(({ double t144774 = (1.5 + (0.7 * num(({ const Value t144772[] = {Value(e_65879), Value(3.0)}; call(G.hash_224, undefined, t144772, uint32_t(2)); })))); (t144774 + (0.3 * std::sin(({ double t144773 = (num(get(K_65871, NM(123), SITE(97965))) * 4.0); (t144773 + e_65879); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t144767, NM(231), SITE(97966), t144768, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// lightball 68521
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66034 = c[0]; Value i_66035 = c[1]; Value T4_66036 = c[2]; 
Value P14_66037 = ({ const Value t145137[] = {K_66034, T4_66036}; call(G.kit4_2081, undefined, t145137, uint32_t(2)); }); Value c2_66038 = get(K_66034, NM(128), SITE(98219)); double R3_66039 = 78.0; double h4_66040 = 34.0; Value d_66041 = get(get(K_66034, NM(171), SITE(98220)), NM(203), SITE(98221)); Value L3_66042 = get(K_66034, NM(171), SITE(98222)); Value x_66043 = ({ const Value t145138 = P14_66037; ({ const Value t145139[] = {Value(0.0)}; invoke(t145138, NM(83), SITE(98223), t145139, uint32_t(1)); }); }); Value y_66044 = ({ const Value t145140 = P14_66037; ({ const Value t145141[] = {Value(h4_66040)}; invoke(t145140, NM(241), SITE(98224), t145141, uint32_t(1)); }); }); double r_66045 = (R3_66039 * num(get(P14_66037, NM(235), SITE(98225)))); double lum2_66046 = (0.5 + (0.5 * num(d_66041))); double u_66047 = ({ double t145142 = (num(get(K_66034, NM(123), SITE(98226))) / 14.0); (t145142 + Jmod(num(get(i_66035, NM(106), SITE(98227))), 5.0)); }); double e0_66048 = std::floor(u_66047); Value f3_66049 = ({ const Value t145143[] = {Value((u_66047 - e0_66048)), Value(0.78), Value(1.0)}; call(G.ease_223, undefined, t145143, uint32_t(3)); });
(void)({ const Value t145144 = P14_66037; ({ const Value t145145[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145144, NM(82), SITE(98228), t145145, uint32_t(5)); }); });
(void)({ const Value t145146 = P14_66037; ({ const Value t145147[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66035, NM(106), SITE(98229)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145146, NM(254), SITE(98230), t145147, uint32_t(10)); }); });
if (less(d_66041, Value(0.02), 1)) {
(void)({ const Value t145148[] = {K_66034, x_66043, Value((num(y_66044) - (r_66045 * 0.1))), Value((r_66045 * 1.9)), ({ const Value t145149[] = {K_66034, Value(Jmod(num(get(i_66035, NM(106), SITE(98231))), 7.0)), Value(14.0)}; call(G.hue2_1973, undefined, t145149, uint32_t(3)); }), Value((0.3 * num(d_66041)))}; call(G.glow_1890, undefined, t145148, uint32_t(6)); });
}
(void)({ const Value t145150 = c2_66038; invoke(t145150, NM(31), SITE(98232), nullptr, uint32_t(0)); });
(void)({ const Value t145151 = c2_66038; invoke(t145151, NM(159), SITE(98233), nullptr, uint32_t(0)); });
(void)({ const Value t145152 = c2_66038; ({ const Value t145153[] = {Value(((num(x_66043) - r_66045) - 2.0)), Value(((num(y_66044) - r_66045) - 2.0)), Value(((2.0 * r_66045) + 4.0)), Value(((r_66045 + 2.0) + (32.0 * num(get(P14_66037, NM(235), SITE(98234))))))}; invoke(t145152, NM(214), SITE(98235), t145153, uint32_t(4)); }); });
(void)({ const Value t145154 = c2_66038; invoke(t145154, NM(290), SITE(98236), nullptr, uint32_t(0)); });
(void)({ const Value t145155 = c2_66038; invoke(t145155, NM(159), SITE(98237), nullptr, uint32_t(0)); });
(void)({ const Value t145156 = c2_66038; ({ const Value t145157[] = {x_66043, y_66044, Value(r_66045), Value(0.0), Value(G.TAU7_390)}; invoke(t145156, NM(175), SITE(98238), t145157, uint32_t(5)); }); });
(void)({ const Value t145166 = ({ const Value t145158 = K_66034; ({ const Value t145159[] = {({ const Value t145160 = K_66034; ({ const Value t145161[] = {({ const Value t145162 = K_66034; ({ const Value t145163[] = {get(i_66035, NM(108), SITE(98239)), ({ const Value t145164 = L3_66042; ({ const Value t145165[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145164, NM(267), SITE(98240), t145165, uint32_t(1)); }); })}; invoke(t145162, NM(284), SITE(98241), t145163, uint32_t(2)); }); }), get(L3_66042, NM(274), SITE(98242)), Value(0.1)}; invoke(t145160, NM(234), SITE(98243), t145161, uint32_t(3)); }); })}; invoke(t145158, NM(233), SITE(98244), t145159, uint32_t(1)); }); }); set(c2_66038, NM(25), t145166, SITE(98245)); t145166; });
(void)({ const Value t145167 = c2_66038; invoke(t145167, NM(161), SITE(98246), nullptr, uint32_t(0)); });
(void)({ const Value t145168 = c2_66038; invoke(t145168, NM(290), SITE(98247), nullptr, uint32_t(0)); });
(void)({ const Value t145169 = TX(82); set(c2_66038, NM(156), t145169, SITE(98248)); t145169; });
for (Walk t145170((less(f3_66049, Value(0.0), 1) ? listed({listed({Value(e0_66048), Value(1.0)}), listed({Value((e0_66048 + 1.0)), f3_66049})}) : listed({listed({Value(e0_66048), Value(1.0)})}))); t145170.next();) { const Value t145171 = listOf(t145170.now()); Value k_66089 = element(t145171, 0.0); Value al_66090 = element(t145171, 1.0);
{
(void)({ const double t145172 = (num(al_66090) * lum2_66046); set(c2_66038, NM(45), Value(t145172), SITE(98249)); t145172; });
(void)f10687(Jmod((Jmod(num(k_66089), 6.0) + 6.0), 6.0), K_66034, c2_66038, x_66043, r_66045, y_66044, i_66035, L3_66042, d_66041);
}
}
(void)({ const double t145173 = 1.0; set(c2_66038, NM(45), Value(t145173), SITE(98250)); t145173; });
Value g_66051 = ({ const Value t145174 = c2_66038; ({ const Value t145175[] = {Value((num(x_66043) - (r_66045 * 0.3))), Value((num(y_66044) - (r_66045 * 0.35))), Value((r_66045 * 0.2)), x_66043, y_66044, Value(r_66045)}; invoke(t145174, NM(42), SITE(98251), t145175, uint32_t(6)); }); });
(void)({ const Value t145176 = g_66051; ({ const Value t145177[] = {Value(0.0), ({ const Value t145178 = K_66034; ({ const Value t145179[] = {G.WHITE2_391, Value((0.1 * num(get(L3_66042, NM(263), SITE(98252)))))}; invoke(t145178, NM(233), SITE(98253), t145179, uint32_t(2)); }); })}; invoke(t145176, NM(43), SITE(98254), t145177, uint32_t(2)); }); });
(void)({ const Value t145180 = g_66051; ({ const Value t145181[] = {Value(0.7), ({ const Value t145182 = K_66034; ({ const Value t145183[] = {G.BLACK2_393, Value(0.0)}; invoke(t145182, NM(233), SITE(98255), t145183, uint32_t(2)); }); })}; invoke(t145180, NM(43), SITE(98256), t145181, uint32_t(2)); }); });
(void)({ const Value t145184 = g_66051; ({ const Value t145185[] = {Value(1.0), ({ const Value t145186 = K_66034; ({ const Value t145187[] = {G.BLACK2_393, Value(0.42)}; invoke(t145186, NM(233), SITE(98257), t145187, uint32_t(2)); }); })}; invoke(t145184, NM(43), SITE(98258), t145185, uint32_t(2)); }); });
(void)({ const Value t145188 = g_66051; set(c2_66038, NM(25), t145188, SITE(98259)); t145188; });
(void)({ const Value t145189 = c2_66038; ({ const Value t145190[] = {Value((num(x_66043) - r_66045)), Value((num(y_66044) - r_66045)), Value((2.0 * r_66045)), Value((2.0 * r_66045))}; invoke(t145189, NM(44), SITE(98260), t145190, uint32_t(4)); }); });
if ((r_66045 > 60.0)) {
{
(void)({ const Value t145193 = ({ const Value t145191 = K_66034; ({ const Value t145192[] = {G.BLACK2_393, Value(0.16)}; invoke(t145191, NM(233), SITE(98261), t145192, uint32_t(2)); }); }); set(c2_66038, NM(158), t145193, SITE(98262)); t145193; });
(void)({ const double t145194 = 0.7; set(c2_66038, NM(162), Value(t145194), SITE(98263)); t145194; });
(void)({ const Value t145195 = c2_66038; invoke(t145195, NM(159), SITE(98264), nullptr, uint32_t(0)); });
{ double e_66091 = 1.0;
for (; (e_66091 < 6.0); (e_66091 = (e_66091 + 1.0))) {
{
(void)({ const Value t145197 = c2_66038; ({ const Value t145198[] = {add(x_66043, Value((r_66045 * std::cos((e_66091 * 0.52))))), y_66044}; invoke(t145197, NM(166), SITE(98265), t145198, uint32_t(2)); }); });
(void)({ const Value t145199 = c2_66038; ({ const Value t145200[] = {x_66043, y_66044, Value(std::fabs((r_66045 * std::cos((e_66091 * 0.52))))), Value(r_66045), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145199, NM(160), SITE(98266), t145200, uint32_t(7)); }); });
}
} }
{ double e_66092 = (-4.0);
for (; (e_66092 < 5.0); (e_66092 = (e_66092 + 1.0))) {
{
double q2_66093 = (std::sqrt((1.0 - Jpow((e_66092 / 5.0), 2.0))) * r_66045);
(void)({ const Value t145202 = c2_66038; ({ const Value t145203[] = {Value((num(x_66043) - q2_66093)), Value((num(y_66044) - ((e_66092 / 5.0) * r_66045)))}; invoke(t145202, NM(166), SITE(98267), t145203, uint32_t(2)); }); });
(void)({ const Value t145204 = c2_66038; ({ const Value t145205[] = {add(x_66043, Value(q2_66093)), Value((num(y_66044) - ((e_66092 / 5.0) * r_66045)))}; invoke(t145204, NM(165), SITE(98268), t145205, uint32_t(2)); }); });
}
} }
(void)({ const Value t145206 = c2_66038; invoke(t145206, NM(163), SITE(98269), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145207 = c2_66038; invoke(t145207, NM(38), SITE(98270), nullptr, uint32_t(0)); });
(void)({ const Value t145208 = c2_66038; invoke(t145208, NM(159), SITE(98271), nullptr, uint32_t(0)); });
(void)({ const Value t145209 = c2_66038; ({ const Value t145210[] = {x_66043, y_66044, Value(r_66045), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145209, NM(175), SITE(98272), t145210, uint32_t(5)); }); });
(void)({ const Value t145215 = ({ const Value t145211 = K_66034; ({ const Value t145212[] = {({ const Value t145213 = K_66034; ({ const Value t145214[] = {get(L3_66042, NM(78), SITE(98273)), get(L3_66042, NM(274), SITE(98274)), Value(0.4)}; invoke(t145213, NM(234), SITE(98275), t145214, uint32_t(3)); }); }), Value(0.7)}; invoke(t145211, NM(233), SITE(98276), t145212, uint32_t(2)); }); }); set(c2_66038, NM(158), t145215, SITE(98277)); t145215; });
(void)({ const double t145216 = 1.0; set(c2_66038, NM(162), Value(t145216), SITE(98278)); t145216; });
(void)({ const Value t145217 = c2_66038; invoke(t145217, NM(163), SITE(98279), nullptr, uint32_t(0)); });
for (Walk t145218(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145218.next();) { Value a2_66094 = t145218.now();
(void)({ const Value t145219[] = {P14_66037, a2_66094, Value(0.0), Value((11.0 + double(i32(num(a2_66094)) & i32(3.0)))), Value(double(i32(num(a2_66094)) & i32(15.0)))}; call(G.palm_1770, undefined, t145219, uint32_t(5)); });
}
return undefined;
}
// rapids 68980
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66304 = c[0]; Value i_66305 = c[1]; Value T4_66306 = c[2]; 
Value c2_66307 = get(K_66304, NM(128), SITE(98708)); Value R3_66308 = ({ const Value t146000 = get(({ Value t145998 = get(K_66304, NM(372), SITE(98709)); element(t145998, get(K_66304, NM(373), SITE(98710))); }), NM(421), SITE(98711)); truthy(t146000) ? t146000 : get(({ Value t145999 = get(K_66304, NM(372), SITE(98712)); element(t145999, get(K_66304, NM(375), SITE(98713))); }), NM(421), SITE(98714)); });
if (!truthy(R3_66308)) {
return undefined;
}
Value day_2_66309 = get(get(K_66304, NM(171), SITE(98715)), NM(263), SITE(98716)); Value foam_66310 = ({ const Value t146001 = K_66304; ({ const Value t146002[] = {get(get(K_66304, NM(171), SITE(98717)), NM(78), SITE(98718)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_66309))))}; invoke(t146001, NM(234), SITE(98719), t146002, uint32_t(3)); }); });
for (Walk t146003(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t146003.next();) { const Value t146004 = listOf(t146003.now()); Value z_66311 = element(t146004, 0.0); Value n3_66312 = element(t146004, 1.0); Value w_66313 = element(t146004, 2.0);
{
double m3_66314 = ({ Value t146005 = get(K_66304, NM(181), SITE(98720)); (num(t146005) / num(add(z_66311, get(K_66304, NM(285), SITE(98721))))); }); Value y_66315 = ({ const Value t146006 = K_66304; ({ const Value t146007[] = {get(R3_66308, NM(422), SITE(98722)), z_66311}; invoke(t146006, NM(297), SITE(98723), t146007, uint32_t(2)); }); });
(void)({ const Value t146008 = c2_66307; invoke(t146008, NM(159), SITE(98724), nullptr, uint32_t(0)); });
{ Box* e_66316 = box(Value(0.0));
for (bool t146009 = false;; t146009 = true) { if (t146009) { e_66316 = box(e_66316->v); (e_66316->v = Value((num(e_66316->v) + 1.0)));
 } if (!less(e_66316->v, n3_66312, 0)) break;
{
double a2_66318 = ((num(f10722(1.0, i_66305, e_66316, z_66311)) - 0.5) * 92.0); double b_66319 = Jmax(0.0, (1.0 - (std::fabs(a2_66318) / 50.0))); double u_66320 = (0.6 + (0.4 * std::sin(({ double t146011 = ({ Value t146010 = get(K_66304, NM(123), SITE(98725)); (num(t146010) * num(add(Value(2.2), f10722(2.0, i_66305, e_66316, z_66311)))); }); (t146011 + (num(f10722(3.0, i_66305, e_66316, z_66311)) * 9.0)); })))); double H6_66321 = ((((0.5 + (1.1 * num(f10722(4.0, i_66305, e_66316, z_66311)))) * num(w_66313)) * u_66320) * b_66319); double W8_66322 = ((2.0 + (4.0 * num(f10722(5.0, i_66305, e_66316, z_66311)))) * b_66319); Value x_66323 = ({ const Value t146012 = K_66304; ({ const Value t146013[] = {add(get(i_66305, NM(77), SITE(98726)), Value(a2_66318)), z_66311}; invoke(t146012, NM(296), SITE(98727), t146013, uint32_t(2)); }); });
(void)({ const Value t146014 = c2_66307; ({ const Value t146015[] = {Value((num(x_66323) - (W8_66322 * m3_66314))), add(y_66315, Value(0.8))}; invoke(t146014, NM(166), SITE(98728), t146015, uint32_t(2)); }); });
(void)({ const Value t146016 = c2_66307; ({ const Value t146017[] = {Value((num(x_66323) - ((W8_66322 * 0.3) * m3_66314))), Value((num(y_66315) - ((H6_66321 * m3_66314) * 0.5))), x_66323, Value((num(y_66315) - (H6_66321 * m3_66314)))}; invoke(t146016, NM(212), SITE(98729), t146017, uint32_t(4)); }); });
(void)({ const Value t146018 = c2_66307; ({ const Value t146019[] = {add(x_66323, Value(((W8_66322 * 0.24) * m3_66314))), Value((num(y_66315) - ((H6_66321 * m3_66314) * 0.4))), add(x_66323, Value((W8_66322 * m3_66314))), add(y_66315, Value(0.8))}; invoke(t146018, NM(212), SITE(98730), t146019, uint32_t(4)); }); });
}
} }
(void)({ const Value t146022 = ({ const Value t146020 = K_66304; ({ const Value t146021[] = {foam_66310, Value(0.8)}; invoke(t146020, NM(233), SITE(98731), t146021, uint32_t(2)); }); }); set(c2_66307, NM(25), t146022, SITE(98732)); t146022; });
(void)({ const Value t146023 = c2_66307; invoke(t146023, NM(161), SITE(98733), nullptr, uint32_t(0)); });
if (less(z_66311, Value(100.0), 1)) {
{ Box* e_66325 = box(Value(0.0));
for (bool t146024 = false;; t146024 = true) { if (t146024) { e_66325 = box(e_66325->v); (e_66325->v = Value((num(e_66325->v) + 1.0)));
 } if (!less(e_66325->v, Value(5.0), 0)) break;
{
Value x_66327 = ({ const Value t146025 = K_66304; ({ const Value t146026[] = {({ Value t146027 = get(i_66305, NM(77), SITE(98734)); add(t146027, Value(((num(f10723(1.0, i_66305, e_66325, z_66311)) - 0.5) * 80.0))); }), z_66311}; invoke(t146025, NM(296), SITE(98735), t146026, uint32_t(2)); }); }); double r_66328 = ((0.8 + (1.6 * num(f10723(2.0, i_66305, e_66325, z_66311)))) * m3_66314);
(void)({ const Value t146028 = c2_66307; invoke(t146028, NM(159), SITE(98736), nullptr, uint32_t(0)); });
(void)({ const Value t146029 = c2_66307; ({ const Value t146030[] = {Value((num(x_66327) - (r_66328 * 1.4))), add(y_66315, Value(1.0))}; invoke(t146029, NM(166), SITE(98737), t146030, uint32_t(2)); }); });
(void)({ const Value t146031 = c2_66307; ({ const Value t146032[] = {Value((num(x_66327) - r_66328)), Value((num(y_66315) - (r_66328 * 0.7)))}; invoke(t146031, NM(165), SITE(98738), t146032, uint32_t(2)); }); });
(void)({ const Value t146033 = c2_66307; ({ const Value t146034[] = {add(x_66327, Value((r_66328 * 0.2))), Value((num(y_66315) - r_66328))}; invoke(t146033, NM(165), SITE(98739), t146034, uint32_t(2)); }); });
(void)({ const Value t146035 = c2_66307; ({ const Value t146036[] = {add(x_66327, Value((r_66328 * 1.2))), Value((num(y_66315) - (r_66328 * 0.5)))}; invoke(t146035, NM(165), SITE(98740), t146036, uint32_t(2)); }); });
(void)({ const Value t146037 = c2_66307; ({ const Value t146038[] = {add(x_66327, Value((r_66328 * 1.5))), add(y_66315, Value(1.0))}; invoke(t146037, NM(165), SITE(98741), t146038, uint32_t(2)); }); });
(void)({ const Value t146039 = c2_66307; invoke(t146039, NM(164), SITE(98742), nullptr, uint32_t(0)); });
(void)({ const Value t146046 = ({ const Value t146040 = K_66304; ({ const Value t146041[] = {({ const Value t146042 = K_66304; ({ const Value t146043[] = {z_66311, ({ const Value t146044 = get(K_66304, NM(171), SITE(98743)); ({ const Value t146045[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t146044, NM(267), SITE(98744), t146045, uint32_t(1)); }); })}; invoke(t146042, NM(284), SITE(98745), t146043, uint32_t(2)); }); })}; invoke(t146040, NM(233), SITE(98746), t146041, uint32_t(1)); }); }); set(c2_66307, NM(25), t146046, SITE(98747)); t146046; });
(void)({ const Value t146047 = c2_66307; invoke(t146047, NM(161), SITE(98748), nullptr, uint32_t(0)); });
}
} }
}
{ double e_66330 = 0.0;
for (; (e_66330 < 4.0); (e_66330 = (e_66330 + 1.0))) {
{
Value u_66331 = ({ Value t146049 = get(K_66304, NM(123), SITE(98749)); f58(t146049, 0.5, e_66330, Value(4.0), undefined); }); Value h4_66332 = ({ const Value t146050[] = {get(i_66305, NM(106), SITE(98750)), Value(e_66330), z_66311}; call(G.hash_224, undefined, t146050, uint32_t(3)); });
(void)({ Value t146055 = ({ const Value t146051 = K_66304; ({ const Value t146052[] = {({ Value t146054 = ({ Value t146053 = get(i_66305, NM(77), SITE(98751)); add(t146053, Value(((num(h4_66332) - 0.5) * 60.0))); }); add(t146054, Value((num(u_66331) * 4.0))); }), z_66311}; invoke(t146051, NM(296), SITE(98752), t146052, uint32_t(2)); }); }); double t146056 = (num(y_66315) - ((1.0 + (num(u_66331) * 1.6)) * m3_66314)); double t146057 = ((0.6 + (1.2 * num(u_66331))) * m3_66314); double t146058 = (0.22 * (1.0 - num(u_66331))); f66(c2_66307, t146055, Value(t146056), t146057, foam_66310, Value(t146058), Value(e_66330)); });
}
} }
}
}
return undefined;
}
// warm10 69313
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value e_66378 = c[0]; 
return ({ const Value t146165 = ({ const Value t146164[] = {e_66378}; call(G.day9_2101, undefined, t146164, uint32_t(1)); }); !truthy(t146165) ? t146165 : Value(less(get(get(e_66378, NM(120), SITE(98853)), NM(104), SITE(98854)), Value(9.0), 1)); });
}
// fever 69811
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66537 = c[0]; 
Value L3_66539 = Value(array()); Value W8_66540 = listed({({ const Value t146339[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2116, undefined, t146339, uint32_t(6)); })}); double n3_66541 = 6.0;
{ double i_66543 = 0.0;
for (; (i_66543 < n3_66541); (i_66543 = (i_66543 + 1.0))) {
{
double u_66544 = (((i_66543 / (n3_66541 - 1.0)) * 2.0) - 1.0); double x_66545 = (u_66544 * 0.36); double y_66546 = ((0.62 + (0.28 * num(({ const Value t146341[] = {s2_66537, Value(i_66543), Value(5.0)}; call(G.hash_224, undefined, t146341, uint32_t(3)); })))) - (0.1 * std::fabs(u_66544)));
(void)({ const Value t146342 = W8_66540; ({ const Value t146343[] = {({ const Value t146344[] = {Value(0.02), Value(0.34), Value((x_66545 * 0.6)), Value((y_66546 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146344, uint32_t(6)); }), ({ const Value t146345[] = {Value((x_66545 * 0.6)), Value((y_66546 - 0.12)), Value(x_66545), Value(y_66546), Value(0.01), Value(0.005)}; call(G.stick2_2116, undefined, t146345, uint32_t(6)); })}; invoke(t146342, NM(2), SITE(98897), t146343, uint32_t(2)); }); });
(void)({ const Value t146346 = L3_66539; ({ const Value t146347[] = {({ const Value t146348[] = {Value(({ double t146349 = (num(s2_66537) * 9.0); (t146349 + i_66543); })), Value(x_66545), Value(y_66546), Value((0.17 + (0.08 * num(f10770((20.0 + i_66543), s2_66537))))), Value((0.1 + (0.05 * num(f10770((30.0 + i_66543), s2_66537))))), Value(7.0)}; call(G.cushion_2118, undefined, t146348, uint32_t(6)); })}; invoke(t146346, NM(2), SITE(98898), t146347, uint32_t(1)); }); });
}
} }
return ({ const Value t146350[] = {({ const Value t146351[] = {L3_66539, W8_66540}; call(G.many2_2115, undefined, t146351, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146350, uint32_t(2)); });
}
// each 70287
Value w10846(const Call& c) { (void)c;   const Value K_66817 = c.fn->held_()[0]; const Value l_66821 = c.fn->held_()[1]; const Value T4_66819 = c.fn->held_()[2];  Value j_66824 = c[0]; 
return made(SHAPE(1716), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66817, NM(123), SITE(99037))) * 0.7)), j_66824)))))), Value((equal(element(l_66821, j_66824), TX(1041)) ? (0.86 + (0.22 * num(({ const Value t146724 = T4_66819; ({ const Value t146725[] = {add(Value(20.0), j_66824)}; invoke(t146724, NM(126), SITE(99038), t146725, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t146726 = T4_66819; ({ const Value t146727[] = {add(Value(20.0), j_66824)}; invoke(t146726, NM(126), SITE(99039), t146727, uint32_t(1)); }); }))))))});
}
// nguni 70535
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67054 = c[0]; Value q2_67055 = c[1]; Value T4_67056 = c[2]; 
(void)({ Value t147259 = ({ const Value t147258[] = {T4_67056, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2159, undefined, t147258, uint32_t(4)); }); f2607(K_67054, q2_67055, T4_67056, TX(1156), t147259, 22.0, made(SHAPE(1713), {Value(function(w10901, "each", 2, {}, 2))})); });
if (less(({ const Value t147260 = T4_67056; ({ const Value t147261[] = {Value(5.0)}; invoke(t147260, NM(126), SITE(99374), t147261, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147262[] = {K_67054, ({ const Value t147263[] = {K_67054, get(q2_67055, NM(110), SITE(99375)), Value((-0.6))}; call(G.day10_2141, undefined, t147263, uint32_t(3)); }), Value(function(w10902, "", 0, {K_67054, q2_67055}, 2))}; call(G.show_2143, undefined, t147262, uint32_t(3)); });
}
return undefined;
}
// function 70926
Value w10946(const Call& c) { (void)c;     Value a2_67321 = c[0]; Value b_67322 = c[1]; 
return Value(({ Value t148051 = element(b_67322, 1.0); (num(t148051) - num(element(a2_67321, 1.0))); }));
}
// function 72047
Value w11032(const Call& c) { (void)c;   const double y_67799 = num(c.fn->held_()[0]);  Value a2_67813 = c[0]; 
return listed({listed({Value((num(a2_67813) * 0.62)), Value((y_67799 + 2.7))}), listed({Value((num(a2_67813) * 1.08)), Value(y_67799)})});
}
// function 72539
Value w11107(const Call& c) { (void)c;   const Value S37_68049 = c.fn->held_()[0];   
(void)f2672(S37_68049, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2672(S37_68049, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t150380 = S37_68049; ({ const Value t150381[] = {Value(2.4), made(SHAPE(1765), {Value(0.1), TX(625), Value((-1.0))})}; invoke(t150380, NM(125), SITE(101425), t150381, uint32_t(2)); }); });
return undefined;
}
// level 73802
Value w11198(const Call& c) { (void)c;     Value K_68457 = c[0]; 
return ({ const Value t151241 = ({ Value t151233; t151233 = ({ const Value t151240 = get((less(({ Value t151237; t151237 = ({ const Value t151239 = get(({ Value t151238 = get(K_68457, NM(372), SITE(101912)); element(t151238, get(K_68457, NM(373), SITE(101913))); }), NM(421), SITE(101914)); if (t151239.none()) goto L151236; get(t151239, NM(422), SITE(101915)); }); L151236: t151237; }), Value(1.0), 1) ? ({ Value t151234 = get(K_68457, NM(372), SITE(101908)); element(t151234, get(K_68457, NM(373), SITE(101909))); }) : ({ Value t151235 = get(K_68457, NM(372), SITE(101910)); element(t151235, get(K_68457, NM(375), SITE(101911))); })), NM(421), SITE(101916)); if (t151240.none()) goto L151232; get(t151240, NM(422), SITE(101917)); }); L151232: t151233; }); truthy(t151241) ? t151241 : Value(3.0); });
}
// function 76752
Value w11386(const Call& c) { (void)c;     const Value t156089 = listOf(c[0]); Value x_70061 = element(t156089, 0.0); Value b_70062 = element(t156089, 1.0); 
return listed({x_70061, Value(Jmax((-0.2), num(b_70062)))});
}
// tukrank 77062
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_70275 = c[0]; Value q2_70276 = c[1]; Value T4_70277 = c[2]; 
double n3_70278 = (3.0 + double(i32((num(({ const Value t156698 = T4_70277; ({ const Value t156699[] = {Value(1.0)}; invoke(t156698, NM(126), SITE(105402), t156699, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70279 = 0.0;
for (; (e_70279 < n3_70278); (e_70279 = (e_70279 + 1.0))) {
(void)({ const Value t156701 = K_70275; ({ const Value t156702[] = {made(SHAPE(476), {TX(1996), ({ Value t156703 = get(q2_70276, NM(110), SITE(105403)); add(t156703, Value(e_70279)); }), ({ Value t156704 = get(q2_70276, NM(77), SITE(105404)); add(t156704, Value(((e_70279 - (n3_70278 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156706 = listed({TX(8039), TX(8051), TX(8052), TX(8050), TX(8099)}); element(t156706, Jmod(double(i32(num(({ Value t156705 = get(q2_70276, NM(110), SITE(105405)); add(t156705, Value(e_70279)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70276, NM(108), SITE(105406)), ({ const Value t156707[] = {K_70275, q2_70276}; call(G.verge3_2335, undefined, t156707, uint32_t(2)); })}; invoke(t156701, NM(1475), SITE(105407), t156702, uint32_t(3)); }); });
} }
(void)({ const Value t156708 = K_70275; ({ const Value t156709[] = {Value(((num(get(q2_70276, NM(77), SITE(105408))) - (n3_70278 * 2.4)) - 1.0)), get(q2_70276, NM(108), SITE(105409)), ({ Obj* t156710 = object(4); copyInto(t156710, ({ const Value t156711 = K_70275; ({ const Value t156712[] = {get(q2_70276, NM(110), SITE(105410))}; invoke(t156711, NM(353), SITE(105411), t156712, uint32_t(1)); }); })); t156710->put(NM(113), TX(866)); t156710->put(NM(538), TX(1044)); t156710->put(NM(114), Value(1.0)); Value{t156710}; })}; invoke(t156708, NM(125), SITE(105412), t156709, uint32_t(3)); }); });
(void)({ const Value t156713 = K_70275; ({ const Value t156714[] = {Value(((num(get(q2_70276, NM(77), SITE(105413))) - (n3_70278 * 2.4)) - 2.6)), get(q2_70276, NM(108), SITE(105414)), ({ Obj* t156715 = object(3); copyInto(t156715, ({ const Value t156716 = K_70275; ({ const Value t156717[] = {add(get(q2_70276, NM(110), SITE(105415)), Value(1.0))}; invoke(t156716, NM(353), SITE(105416), t156717, uint32_t(1)); }); })); t156715->put(NM(113), TX(59)); t156715->put(NM(114), Value(1.0)); Value{t156715}; })}; invoke(t156713, NM(125), SITE(105417), t156714, uint32_t(3)); }); });
return undefined;
}
// dhows 78135
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value K_70802 = c[0]; Value i_70803 = c[1]; Value T4_70804 = c[2]; 
const Value t158117 = K_70802; needObject(t158117); Value c2_70805 = get(t158117, NM(128), SITE(106187));
{ double j_70806 = 0.0;
for (; (j_70806 < 2.0); (j_70806 = (j_70806 + 1.0))) {
{
double v_70807 = (2.6 - (j_70806 * 0.6)); const Value t158124 = listOf(({ const Value t158119[] = {K_70802, ({ Value t158123 = ({ Value t158122 = get(K_70802, NM(123), SITE(106188)); add(t158122, Value((130.0 * num(({ const Value t158120 = T4_70804; ({ const Value t158121[] = {Value(91.0)}; invoke(t158120, NM(126), SITE(106189), t158121, uint32_t(1)); }); }))))); }); add(t158123, Value((j_70806 * 60.0))); }), Value(v_70807), Value(160.0), Value(14.0), Value(((j_70806 * 24.0) - 12.0))}; call(G.sail_2034, undefined, t158119, uint32_t(6)); })); Value u_70808 = element(t158124, 0.0); Value off3_70809 = element(t158124, 1.0); Value h4_70810 = element(t158124, 2.0); Value z_70811 = add(Value(({ Value t158128 = get(i_70803, NM(108), SITE(106190)); (num(t158128) * (truthy(({ Value t158126; t158126 = ({ const Value t158127 = get(K_70802, NM(121), SITE(106191)); if (t158127.none()) goto L158125; get(t158127, NM(1342), SITE(106192)); }); L158125: t158126; })) ? 1.0 : (1.0 + (0.3 * j_70806)))); })), off3_70809); Value dir_70812 = ({ const Value t158129[] = {h4_70810, Value(0.3)}; call(G.broad_2035, undefined, t158129, uint32_t(2)); }); double m3_70813 = ({ Value t158130 = get(K_70802, NM(181), SITE(106193)); (num(t158130) / num(add(z_70811, get(K_70802, NM(285), SITE(106194))))); }); Value x_70814 = ({ const Value t158131 = K_70802; ({ const Value t158132[] = {add(get(i_70803, NM(77), SITE(106195)), u_70808), z_70811}; invoke(t158131, NM(296), SITE(106196), t158132, uint32_t(2)); }); }); Value y_70815 = ({ const Value t158133 = K_70802; ({ const Value t158134[] = {Value(0.0), z_70811}; invoke(t158133, NM(297), SITE(106197), t158134, uint32_t(2)); }); }); Value P14_70816 = ({ const Value t158135[] = {K_70802, x_70814, y_70815, Value(m3_70813), get(T4_70804, NM(48), SITE(106198)), dir_70812}; call(G.pen5_2238, undefined, t158135, uint32_t(6)); }); Value g_70817 = get(c2_70805, NM(45), SITE(106199));
if ((less(x_70814, Value((num(get(get(K_70802, NM(82), SITE(106200)), NM(7), SITE(106201))) - (20.0 * m3_70813))), 0) || less(x_70814, add(get(K_70802, NM(300), SITE(106202)), Value((20.0 * m3_70813))), 1))) {
continue;
}
(void)({ const double t158136 = 0.9; set(c2_70805, NM(162), Value(t158136), SITE(106203)); t158136; });
(void)({ const Value t158137[] = {K_70802, x_70814, y_70815, Value((16.0 * m3_70813)), Value((2.0 * m3_70813)), Value(0.24)}; call(G.mirrorOf_2286, undefined, t158137, uint32_t(6)); });
(void)({ const Value t158138 = P14_70816; ({ const Value t158139[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158140 = T4_70804; ({ const Value t158141[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158140, NM(240), SITE(106204), t158141, uint32_t(1)); }); })}; invoke(t158138, NM(481), SITE(106205), t158139, uint32_t(2)); }); });
(void)({ const Value t158142 = P14_70816; ({ const Value t158143[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158144 = T4_70804; ({ const Value t158145[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158144, NM(240), SITE(106206), t158145, uint32_t(1)); }); }), Value(1.0)}; invoke(t158142, NM(246), SITE(106207), t158143, uint32_t(3)); }); });
(void)({ const Value t158146 = P14_70816; ({ const Value t158147[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158148 = T4_70804; ({ const Value t158149[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158148, NM(240), SITE(106208), t158149, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70813)))}; invoke(t158146, NM(246), SITE(106209), t158147, uint32_t(3)); }); });
(void)({ const Value t158150 = P14_70816; ({ const Value t158151[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158152 = T4_70804; ({ const Value t158153[] = {(truthy(j_70806) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158152, NM(240), SITE(106210), t158153, uint32_t(1)); }); })}; invoke(t158150, NM(481), SITE(106211), t158151, uint32_t(2)); }); });
{ double e_70818 = 0.0;
for (; (e_70818 < 3.0); (e_70818 = (e_70818 + 1.0))) {
(void)({ const Value t158155 = P14_70816; ({ const Value t158156[] = {Value(((-4.0) + (e_70818 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158157 = T4_70804; ({ const Value t158158[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158157, NM(240), SITE(106212), t158158, uint32_t(1)); }); }), Value(false)}; invoke(t158155, NM(231), SITE(106213), t158156, uint32_t(5)); }); });
} }
if (less(get(get(K_70802, NM(171), SITE(106214)), NM(203), SITE(106215)), Value(0.01), 1)) {
(void)({ const Value t158159[] = {K_70802, P14_70816, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t158159, uint32_t(6)); });
}
(void)({ const Value t158160 = g_70817; set(c2_70805, NM(45), t158160, SITE(106216)); t158160; });
}
} }
return undefined;
}
// bandas 78210
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70855 = c[0]; Value i_70856 = c[1]; Value T4_70857 = c[2]; 
const Value t158310 = T4_70857; needObject(t158310); Value r_70858 = get(t158310, NM(126), SITE(106315)); Value P14_70859 = ({ const Value t158311[] = {K_70855, T4_70857}; call(G.P02_2347, undefined, t158311, uint32_t(2)); }); Value th2_70860 = ({ const Value t158312 = T4_70857; ({ const Value t158313[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158312, NM(240), SITE(106316), t158313, uint32_t(1)); }); });
for (Walk t158314(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158314.next();) { Value a2_70861 = t158314.now();
(void)({ Value t158316 = add(get(i_70856, NM(77), SITE(106317)), a2_70861); Value t158317 = add(get(i_70856, NM(108), SITE(106318)), Value(2.0)); double t158318 = (9.0 + (4.0 * num(({ const Value t158315[] = {add(a2_70861, Value(40.0))}; call(r_70858, undefined, t158315, uint32_t(1)); })))); double t158319 = double(i32(num(a2_70861)) & i32(7.0)); f2606(K_70855, TX(2048), t158316, t158317, Value(t158318), Value(t158319), get(T4_70857, NM(240), SITE(106319)), undefined, undefined); });
}
{ double e_70862 = 0.0;
for (; (e_70862 < 4.0); (e_70862 = (e_70862 + 1.0))) {
{
double a2_70863 = ((-22.0) + (e_70862 * 13.6));
(void)({ const Value t158321 = P14_70859; ({ const Value t158322[] = {Value(a2_70863), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158323 = T4_70857; ({ const Value t158324[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158323, NM(240), SITE(106320), t158324, uint32_t(1)); }); })}; invoke(t158321, NM(82), SITE(106321), t158322, uint32_t(5)); }); });
(void)({ const Value t158325 = P14_70859; ({ const Value t158326[] = {Value((a2_70863 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158327 = T4_70857; ({ const Value t158328[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158327, NM(240), SITE(106322), t158328, uint32_t(1)); }); })}; invoke(t158325, NM(82), SITE(106323), t158326, uint32_t(5)); }); });
(void)({ const Value t158329 = P14_70859; ({ const Value t158330[] = {Value((a2_70863 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158331[] = {K_70855, ({ const Value t158332[] = {Value((e_70862 + 10.0))}; call(r_70858, undefined, t158332, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t158331, uint32_t(3)); })}; invoke(t158329, NM(82), SITE(106324), t158330, uint32_t(5)); }); });
(void)({ const Value t158333 = P14_70859; ({ const Value t158334[] = {listed({listed({Value((a2_70863 - 1.4)), Value(1.9)}), listed({Value((a2_70863 + 0.4)), Value(4.4)}), listed({Value((a2_70863 + 3.0)), Value(5.4)}), listed({Value((a2_70863 + 5.6)), Value(4.4)}), listed({Value((a2_70863 + 7.4)), Value(1.9)}), listed({Value((a2_70863 + 5.0)), Value(2.2)}), listed({Value((a2_70863 + 3.0)), Value(1.9)}), listed({Value((a2_70863 + 1.0)), Value(2.2)})}), th2_70860}; invoke(t158333, NM(245), SITE(106325), t158334, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70855, NM(171), SITE(106326)), NM(203), SITE(106327)), Value(0.01), 1)) {
(void)({ const Value t158335[] = {K_70855, P14_70859, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.8)}; call(G.lampRow_2289, undefined, t158335, uint32_t(6)); });
}
return undefined;
}
// eve 78641
Value w11550(const Call& c) { (void)c;     Value e_71182 = c[0]; 
return Value((less(get(e_71182, NM(203), SITE(106910)), Value(0.35), 1) && less(get(get(e_71182, NM(120), SITE(106911)), NM(103), SITE(106912)), Value(0.2), 0)));
}
// N3 80441
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71601 = c[0]; Value k_71602 = c[1]; Value X_71603 = c[2]; Value a2_71604 = c[3]; Value b_71605 = c[4]; Value c2_71606 = c[5]; 
return Value(({ double t160150 = ({ double t160148 = (num(({ const Value t160146[] = {sd_71601, k_71602, Value((num(X_71603) / num(a2_71604)))}; call(G.noise_225, undefined, t160146, uint32_t(3)); })) * 0.6); (t160148 + (num(({ const Value t160147[] = {sd_71601, add(k_71602, Value(40.0)), Value((num(X_71603) / num(b_71605)))}; call(G.noise_225, undefined, t160147, uint32_t(3)); })) * 0.27)); }); (t160150 + (num(({ const Value t160149[] = {sd_71601, add(k_71602, Value(80.0)), Value((num(X_71603) / num(c2_71606)))}; call(G.noise_225, undefined, t160149, uint32_t(3)); })) * 0.13)); }));
}
// species 80749
Value w11707(const Call& c) { (void)c;     Value r_71683 = c[0]; 
return (less(r_71683, Value(0.56), 0) ? listed({TX(8153), Value(6.0), Value(13.0)}) : (less(r_71683, Value(0.7), 0) ? listed({TX(8152), Value(5.0), Value(9.0)}) : (less(r_71683, Value(0.84), 0) ? listed({TX(8155), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// species 80837
Value w11710(const Call& c) { (void)c;     Value r_71686 = c[0]; 
return (less(r_71686, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : (less(r_71686, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8153), Value(7.0), Value(12.0)})));
}
// balloons 82480
Value w11820(const Call& c) { Globals& G = *now_; (void)c;     Value K_72325 = c[0]; Value i_72326 = c[1]; Value T4_72327 = c[2]; 
const Value t162079 = K_72325; needObject(t162079); Value c2_72328 = get(t162079, NM(128), SITE(108489)); Value time_72329 = get(t162079, NM(123), SITE(108490)); Value L3_72330 = get(t162079, NM(171), SITE(108491)); double a2_72331 = ({ double t162083 = ({ Value t162082 = ({ const Value t162080[] = {Value(Jmod(num(get(get(K_72325, NM(121), SITE(108492)), NM(122), SITE(108493))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_223, undefined, t162080, uint32_t(3)); }); (num(t162082) * (1.0 - num(({ const Value t162081[] = {Value(Jmod(num(get(get(K_72325, NM(121), SITE(108494)), NM(122), SITE(108495))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_223, undefined, t162081, uint32_t(3)); })))); }); (t162083 * ((less(get(get(K_72325, NM(120), SITE(108496)), NM(319), SITE(108497)), Value(7.0), 0) && less(get(get(K_72325, NM(120), SITE(108498)), NM(103), SITE(108499)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72331 < 0.02)) {
return undefined;
}
(void)({ const Value t162084 = c2_72328; invoke(t162084, NM(31), SITE(108500), nullptr, uint32_t(0)); });
(void)({ const double t162085 = a2_72331; set(c2_72328, NM(45), Value(t162085), SITE(108501)); t162085; });
{ Box* j_72332 = box(Value(0.0));
for (bool t162086 = false;; t162086 = true) { if (t162086) { j_72332 = box(j_72332->v); (j_72332->v = Value((num(j_72332->v) + 1.0)));
 } if (!less(j_72332->v, Value(4.0), 0)) break;
{
double z_72334 = ({ Value t162087 = get(i_72326, NM(108), SITE(108502)); (num(t162087) * (0.8 + (0.6 * num(f11821(1.0, i_72326, j_72332))))); }); double m3_72335 = ({ Value t162088 = get(K_72325, NM(181), SITE(108503)); (num(t162088) / num(add(Value(z_72334), get(K_72325, NM(285), SITE(108504))))); }); Value P14_72336 = ({ const Value t162089[] = {K_72325, ({ const Value t162090 = K_72325; ({ const Value t162091[] = {({ Value t162093 = ({ Value t162092 = get(i_72326, NM(77), SITE(108505)); add(t162092, Value(((num(j_72332->v) - 1.5) * 90.0))); }); add(t162093, Value((40.0 * num(f11821(2.0, i_72326, j_72332))))); }), Value(z_72334)}; invoke(t162090, NM(296), SITE(108506), t162091, uint32_t(2)); }); }), Value(({ Value t162101 = add(get(get(K_72325, NM(82), SITE(108507)), NM(8), SITE(108508)), Value(116.0)); Jmax(num(t162101), ({ Value t162100 = ({ const Value t162094 = K_72325; ({ const Value t162095[] = {({ const Value t162096 = get(K_72325, NM(119), SITE(108509)); ({ const Value t162097[] = {get(i_72326, NM(77), SITE(108510))}; invoke(t162096, NM(40), SITE(108511), t162097, uint32_t(1)); }); }), Value(z_72334)}; invoke(t162094, NM(297), SITE(108512), t162095, uint32_t(2)); }); }); (num(t162100) - (({ double t162099 = (20.0 + (60.0 * num(f11821(3.0, i_72326, j_72332)))); (t162099 + (4.0 * std::sin(num(({ double t162098 = (num(time_72329) * 0.05); add(Value(t162098), j_72332->v); }))))); }) * m3_72335)); })); })), Value((Jmax(m3_72335, 0.5) * 1.2)), get(T4_72327, NM(48), SITE(108513))}; call(G.pen5_2238, undefined, t162089, uint32_t(5)); }); Value cols_72337 = listed({({ Value t162103 = G.SHADE_2472; element(t162103, Jmod(num(({ Value t162102 = j_72332->v; add(t162102, get(i_72326, NM(106), SITE(108514))); })), 6.0)); }), ({ Value t162105 = G.SHADE_2472; element(t162105, Jmod(num(({ double t162104 = ((num(j_72332->v) * 2.0) + 3.0); add(Value(t162104), get(i_72326, NM(106), SITE(108515))); })), 6.0)); })});
(void)({ const double t162106 = 0.8; set(c2_72328, NM(162), Value(t162106), SITE(108516)); t162106; });
{ double e_72340 = 0.0;
for (; (e_72340 < 6.0); (e_72340 = (e_72340 + 1.0))) {
{

(void)({ const Value t162108 = P14_72336; ({ const Value t162109[] = {listed({listed({Value((f11822(e_72340) * 0.16)), Value(0.0)}), listed({Value(f11822(e_72340)), Value(6.0), Value(f11822(e_72340)), Value(12.0)}), listed({Value(f11822(e_72340)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11822((e_72340 + 1.0))), Value(20.0), Value(f11822((e_72340 + 1.0))), Value(12.0)}), listed({Value(f11822((e_72340 + 1.0))), Value(6.0), Value((f11822((e_72340 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162110 = T4_72327; ({ const Value t162111[] = {element(cols_72337, double(i32(e_72340) & i32(1.0)))}; invoke(t162110, NM(240), SITE(108517), t162111, uint32_t(1)); }); }), Value(false)}; invoke(t162108, NM(481), SITE(108518), t162109, uint32_t(3)); }); });
}
} }
(void)({ const Value t162112 = P14_72336; ({ const Value t162113[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162112, NM(481), SITE(108519), t162113, uint32_t(2)); }); });
(void)({ const Value t162114 = P14_72336; ({ const Value t162115[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162116 = T4_72327; ({ const Value t162117[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162116, NM(240), SITE(108520), t162117, uint32_t(1)); }); })}; invoke(t162114, NM(82), SITE(108521), t162115, uint32_t(5)); }); });
(void)({ const Value t162118 = P14_72336; ({ const Value t162119[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162118, NM(246), SITE(108522), t162119, uint32_t(1)); }); });
double fire4_72338 = ((std::sin(({ double t162120 = (num(time_72329) * 0.7); (t162120 + (num(j_72332->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72338)) {
(void)({ const Value t162121[] = {K_72325, ({ const Value t162122 = P14_72336; ({ const Value t162123[] = {Value(0.0)}; invoke(t162122, NM(83), SITE(108523), t162123, uint32_t(1)); }); }), ({ const Value t162124 = P14_72336; ({ const Value t162125[] = {Value(3.0)}; invoke(t162124, NM(241), SITE(108524), t162125, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72336, NM(235), SITE(108525))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72330, NM(203), SITE(108526))))))}; call(G.glow2_2239, undefined, t162121, uint32_t(6)); });
}
}
} }
(void)({ const Value t162126 = c2_72328; invoke(t162126, NM(38), SITE(108527), nullptr, uint32_t(0)); });
return undefined;
}
// pelicanposts 83057
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_72757 = c[0]; Value q2_72758 = c[1]; Value T4_72759 = c[2]; 
Value P14_72760 = ({ const Value t163318[] = {K_72757, get(T4_72759, NM(7), SITE(109272)), ({ const Value t163319 = K_72757; ({ const Value t163320[] = {Value(0.0), get(q2_72758, NM(108), SITE(109273))}; invoke(t163319, NM(297), SITE(109274), t163320, uint32_t(2)); }); }), get(T4_72759, NM(235), SITE(109275)), get(T4_72759, NM(239), SITE(109276))}; call(G.pen5_2238, undefined, t163318, uint32_t(5)); });
{ double j_72761 = 0.0;
for (; (j_72761 < 4.0); (j_72761 = (j_72761 + 1.0))) {
{
double a2_72762 = ((-3.6) + (j_72761 * 2.4)); double h4_72763 = (1.6 + (0.5 * num(({ const Value t163322 = T4_72759; ({ const Value t163323[] = {Value(j_72761)}; invoke(t163322, NM(126), SITE(109277), t163323, uint32_t(1)); }); }))));
(void)({ const Value t163324 = P14_72760; ({ const Value t163325[] = {Value((a2_72762 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_72763 + 0.6)), ({ const Value t163326 = T4_72759; ({ const Value t163327[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t163326, NM(161), SITE(109278), t163327, uint32_t(1)); }); })}; invoke(t163324, NM(82), SITE(109279), t163325, uint32_t(5)); }); });
if (less(({ const Value t163328 = T4_72759; ({ const Value t163329[] = {Value((10.0 + j_72761))}; invoke(t163328, NM(126), SITE(109280), t163329, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t163330 = K_72757; ({ const Value t163331[] = {TX(802), add(get(q2_72758, NM(77), SITE(109281)), Value(a2_72762)), get(q2_72758, NM(108), SITE(109282)), made(SHAPE(1809), {({ const Value t163332 = P14_72760; ({ const Value t163333[] = {Value(h4_72763)}; invoke(t163332, NM(241), SITE(109283), t163333, uint32_t(1)); }); }), Value((less(({ const Value t163334 = T4_72759; ({ const Value t163335[] = {Value((20.0 + j_72761))}; invoke(t163334, NM(126), SITE(109284), t163335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8301)})}; invoke(t163330, NM(946), SITE(109285), t163331, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t163336 = P14_72760; ({ const Value t163337[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t163338 = T4_72759; ({ const Value t163339[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t163338, NM(161), SITE(109286), t163339, uint32_t(1)); }); }), Value(1.2)}; invoke(t163336, NM(246), SITE(109287), t163337, uint32_t(3)); }); });
return undefined;
}
// cranes 83234
Value w11898(const Call& c) { (void)c;     Value K_72906 = c[0]; Value q2_72907 = c[1]; Value T4_72908 = c[2]; 
double n3_72909 = (2.0 + double(i32((num(({ const Value t163768 = T4_72908; ({ const Value t163769[] = {Value(1.0)}; invoke(t163768, NM(126), SITE(109572), t163769, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72910 = 0.0;
for (; (j_72910 < n3_72909); (j_72910 = (j_72910 + 1.0))) {
(void)({ const Value t163771 = K_72906; ({ const Value t163772[] = {TX(8327), ({ Value t163775 = ({ Value t163773 = get(q2_72907, NM(77), SITE(109573)); add(t163773, Value((j_72910 * 1.7))); }); add(t163775, Value((0.4 * std::sin(({ double t163774 = (num(get(K_72906, NM(123), SITE(109574))) * 0.25); (t163774 + j_72910); }))))); }), ({ Value t163776 = get(q2_72907, NM(108), SITE(109575)); add(t163776, Value((0.6 * j_72910))); }), made(SHAPE(1625), {Value((less(({ const Value t163777 = T4_72908; ({ const Value t163778[] = {Value(2.0)}; invoke(t163777, NM(126), SITE(109576), t163778, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8328)})}; invoke(t163771, NM(946), SITE(109577), t163772, uint32_t(4)); }); });
} }
if (less(({ const Value t163779 = T4_72908; ({ const Value t163780[] = {Value(5.0)}; invoke(t163779, NM(126), SITE(109578), t163780, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163781 = K_72906; ({ const Value t163782[] = {TX(563), add(get(q2_72907, NM(77), SITE(109579)), Value(0.8)), Value((num(get(q2_72907, NM(108), SITE(109580))) - 0.3)), made(SHAPE(1818), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163781, NM(946), SITE(109581), t163782, uint32_t(4)); }); });
}
return undefined;
}
// body 83742
Value w11933(const Call& c) { (void)c;     Value K_73081 = c[0]; Value P14_73082 = c[1]; Value a2_73083 = c[2]; Value b_73084 = c[3]; Value c1_73085 = c[4]; Value c2_73086 = c[5]; Value t164271 = c[6]; if (t164271.undef()) t164271 = Value(1.0); Value seated_73087 = t164271; 
(void)({ const Value t164272 = P14_73082; ({ const Value t164273[] = {Value((num(a2_73083) - 0.2)), b_73084, Value(0.4), Value((truthy(seated_73087) ? 0.58 : 0.8)), c1_73085, Value(false)}; invoke(t164272, NM(82), SITE(109935), t164273, uint32_t(6)); }); });
(void)({ const Value t164274 = P14_73082; ({ const Value t164275[] = {a2_73083, add(b_73084, Value((truthy(seated_73087) ? 0.74 : 0.98))), Value(0.15), c2_73086, Value(false)}; invoke(t164274, NM(231), SITE(109936), t164275, uint32_t(5)); }); });
return undefined;
}
// levOf 83824
Value w11948(const Call& c) { (void)c;     Value K_73170 = c[0]; Value X_73171 = c[1]; 
return ({ Value t164400 = ({ const Value t164397 = ({ const Value t164396 = ({ Value t164389; t164389 = ({ const Value t164391 = get(({ Value t164390 = get(K_73170, NM(372), SITE(109961)); element(t164390, get(K_73170, NM(373), SITE(109962))); }), NM(421), SITE(109963)); if (t164391.none()) goto L164388; get(t164391, NM(422), SITE(109964)); }); L164388: t164389; }); truthy(t164396) ? t164396 : ({ Value t164393; t164393 = ({ const Value t164395 = get(({ Value t164394 = get(K_73170, NM(372), SITE(109965)); element(t164394, get(K_73170, NM(375), SITE(109966))); }), NM(421), SITE(109967)); if (t164395.none()) goto L164392; get(t164395, NM(422), SITE(109968)); }); L164392: t164393; }); }); truthy(t164397) ? t164397 : Value(0.0); }); add(t164400, Value(Jmax(0.0, (num(({ const Value t164398 = get(K_73170, NM(119), SITE(109969)); ({ const Value t164399[] = {X_73171}; invoke(t164398, NM(40), SITE(109970), t164399, uint32_t(1)); }); })) - 5.5)))); });
}
// buildsite 84509
Value w11965(const Call& c) { Globals& G = *now_; (void)c;     Value K_73301 = c[0]; Value i_73302 = c[1]; Value T4_73303 = c[2]; 
Value P14_73304 = ({ const Value t164782[] = {K_73301, i_73302, T4_73303}; call(G.PT3_2541, undefined, t164782, uint32_t(3)); }); const Value t164783 = T4_73303; needObject(t164783); Value mat5_73305 = get(t164783, NM(240), SITE(110189)); Value r_73306 = get(t164783, NM(126), SITE(110190)); Value con_73307 = ({ const Value t164784[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73305, undefined, t164784, uint32_t(1)); }); double done2_73308 = (11.0 + double(i32((num(({ const Value t164785[] = {Value(1.0)}; call(r_73306, undefined, t164785, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73309 = 24.0;
(void)({ const Value t164786 = P14_73304; ({ const Value t164787[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73309 * 3.4)), ({ const Value t164788[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73305, undefined, t164788, uint32_t(1)); })}; invoke(t164786, NM(82), SITE(110191), t164787, uint32_t(5)); }); });
(void)({ const Value t164789[] = {K_73301, P14_73304, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73309 * 3.4) - 7.0)), Value(7.0), Value((n3_73309 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73302, NM(106), SITE(110192)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2549, undefined, t164789, uint32_t(12)); });
(void)({ const Value t164790 = P14_73304; ({ const Value t164791[] = {({ const Value t164792 = global(NM(154), SITE(110193)); ({ const Value t164793[] = {made(SHAPE(11), {Value((n3_73309 - 2.0))}), Value(function(w11966, "", 2, {}, 2))}; invoke(t164792, NM(100), SITE(110194), t164793, uint32_t(2)); }); }), ({ const Value t164794[] = {G.CREAM3_2539}; call(mat5_73305, undefined, t164794, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73304, NM(235), SITE(110195))))))}; invoke(t164790, NM(246), SITE(110196), t164791, uint32_t(3)); }); });
{ double e_73317 = 0.0;
for (; (e_73317 < done2_73308); (e_73317 = (e_73317 + 1.0))) {
{
double y_73318 = (e_73317 * 3.4);
(void)({ const Value t164796 = P14_73304; ({ const Value t164797[] = {Value(6.0), Value((y_73318 + 3.0)), Value(24.0), Value(0.45), con_73307}; invoke(t164796, NM(82), SITE(110197), t164797, uint32_t(5)); }); });
(void)({ const Value t164798 = P14_73304; ({ const Value t164799[] = {({ const Value t164800 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t164801[] = {Value(function(w11967, "", 1, {Value(y_73318)}, 2))}; invoke(t164800, NM(16), SITE(110198), t164801, uint32_t(1)); }); }), con_73307, Value(Jmax(1.2, (0.7 * num(get(P14_73304, NM(235), SITE(110199))))))}; invoke(t164798, NM(246), SITE(110200), t164799, uint32_t(3)); }); });
if ((e_73317 < (done2_73308 - 5.0))) {
(void)({ const Value t164802 = P14_73304; ({ const Value t164803[] = {Value(6.4), Value((y_73318 + 0.1)), Value(23.2), Value(2.9), ({ const Value t164804 = K_73301; ({ const Value t164805[] = {({ const Value t164806 = K_73301; ({ const Value t164807[] = {({ const Value t164808 = get(K_73301, NM(171), SITE(110201)); ({ const Value t164809[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t164808, NM(267), SITE(110202), t164809, uint32_t(1)); }); }), get(get(K_73301, NM(171), SITE(110203)), NM(274), SITE(110204)), Value(0.2)}; invoke(t164806, NM(234), SITE(110205), t164807, uint32_t(3)); }); })}; invoke(t164804, NM(233), SITE(110206), t164805, uint32_t(1)); }); }), Value(false)}; invoke(t164802, NM(82), SITE(110207), t164803, uint32_t(6)); }); });
} else {
if ((e_73317 < (done2_73308 - 2.0))) {
(void)({ const Value t164810 = P14_73304; ({ const Value t164811[] = {Value(6.2), Value((y_73318 + 0.1)), Value(11.0), Value(2.8), ({ const Value t164812[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73305, undefined, t164812, uint32_t(1)); }), Value(false)}; invoke(t164810, NM(82), SITE(110208), t164811, uint32_t(6)); }); });
}
}
}
} }
double X_73310 = 34.0; double H6_73311 = ((done2_73308 * 3.4) + 24.0); Value crane3_73312 = ({ const Value t164813[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73305, undefined, t164813, uint32_t(1)); });
(void)({ const Value t164814 = P14_73304; ({ const Value t164815[] = {({ Arr* t164816 = array(3); t164816->push(listed({listed({Value((X_73310 - 0.9)), Value(0.0)}), listed({Value((X_73310 - 0.9)), Value(H6_73311)})})); t164816->push(listed({listed({Value((X_73310 + 0.9)), Value(0.0)}), listed({Value((X_73310 + 0.9)), Value(H6_73311)})})); spread(t164816, ({ const Value t164817 = global(NM(154), SITE(110209)); ({ const Value t164818[] = {made(SHAPE(11), {Value(double(i32((H6_73311 / 3.0)) | i32(0.0)))}), Value(function(w11968, "", 2, {Value(X_73310)}, 2))}; invoke(t164817, NM(100), SITE(110210), t164818, uint32_t(2)); }); })); Value{t164816}; }), crane3_73312, Value(1.0)}; invoke(t164814, NM(246), SITE(110211), t164815, uint32_t(3)); }); });
double g_73313 = (1.0 + (0.16 * std::sin(num(({ double t164819 = (num(get(K_73301, NM(123), SITE(110212))) * 0.05); add(Value(t164819), get(i_73302, NM(106), SITE(110213))); }))))); double a2_73314 = (X_73310 - (44.0 * g_73313));
(void)({ const Value t164820 = P14_73304; ({ const Value t164821[] = {listed({listed({listed({Value(a2_73314), Value(H6_73311)}), listed({Value((X_73310 + 13.0)), Value(H6_73311)})}), listed({listed({Value(a2_73314), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value((X_73310 + 13.0)), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value(X_73310), Value(H6_73311)}), listed({Value(X_73310), Value((H6_73311 + 7.0))})}), listed({listed({Value(a2_73314), Value((H6_73311 + 1.4))}), listed({Value(X_73310), Value((H6_73311 + 1.4))})})}), crane3_73312, Value(1.4)}; invoke(t164820, NM(246), SITE(110214), t164821, uint32_t(3)); }); });
(void)({ const Value t164822 = P14_73304; ({ const Value t164823[] = {Value((X_73310 + 9.0)), Value((H6_73311 - 3.0)), Value(4.0), Value(3.0), con_73307}; invoke(t164822, NM(82), SITE(110215), t164823, uint32_t(5)); }); });
(void)({ const Value t164824 = P14_73304; ({ const Value t164825[] = {listed({listed({listed({Value((a2_73314 + 14.0)), Value(H6_73311)}), listed({Value((a2_73314 + 14.0)), Value(((H6_73311 - 16.0) - (6.0 * std::sin((num(get(K_73301, NM(123), SITE(110216))) * 0.1)))))})})}), ({ const Value t164826[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73305, undefined, t164826, uint32_t(1)); }), Value(0.8)}; invoke(t164824, NM(246), SITE(110217), t164825, uint32_t(3)); }); });
(void)({ const Value t164827 = P14_73304; ({ const Value t164828[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t164829[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73305, undefined, t164829, uint32_t(1)); })}; invoke(t164827, NM(82), SITE(110218), t164828, uint32_t(5)); }); });
(void)({ const Value t164830 = P14_73304; ({ const Value t164831[] = {TX(8341), Value(4.0), Value(0.8), Value(1.2), ({ const Value t164832 = K_73301; ({ const Value t164833[] = {G.WHITE16_2532, Value(0.95)}; invoke(t164832, NM(233), SITE(110219), t164833, uint32_t(2)); }); })}; invoke(t164830, NM(37), SITE(110220), t164831, uint32_t(5)); }); });
(void)({ const Value t164834[] = {K_73301, P14_73304, listed({listed({Value(X_73310), Value((H6_73311 + 7.0))}), listed({Value(a2_73314), Value(H6_73311)}), listed({Value((X_73310 + 13.0)), Value(H6_73311)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t164834, uint32_t(4)); });
(void)({ const Value t164835[] = {K_73301, P14_73304, ({ const Value t164836 = global(NM(154), SITE(110221)); ({ const Value t164837[] = {made(SHAPE(11), {Value(done2_73308)}), Value(function(w11969, "", 2, {}, 2))}; invoke(t164836, NM(100), SITE(110222), t164837, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2289, undefined, t164835, uint32_t(4)); });
return undefined;
}
// park4 85930
bool f12106(Value q2_74276, Value sd_74272) { Globals& G = *now_; 
return less(({ const Value t167903[] = {sd_74272, Value(2700.0), q2_74276}; call(G.hash_224, undefined, t167903, uint32_t(3)); }), Value(0.74), 1);
}
// function 87435
Value w12223(const Call& c) { Globals& G = *now_; (void)c;   const double free4_74556 = num(c.fn->held_()[0]); const Value sum5_74557 = c.fn->held_()[1]; const Value halls_74558 = c.fn->held_()[2]; const Value c2_74545 = c.fn->held_()[3]; Box* x_74559 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_74548 = c.fn->held_()[5];  Value kind3_74567 = c[0]; Value i_74568 = c[1]; 
double len2_74569 = ((free4_74556 * num(get(element(G.HALL_2657, kind3_74567), NM(60), SITE(112201)))) / num(sum5_74557)); Value H6_74570 = element(G.HALL_2657, kind3_74567);
(void)({ const Value t168385 = halls_74558; ({ const Value t168386[] = {made(SHAPE(1833), {({ Value t168387 = get(c2_74545, NM(98), SITE(112202)); add(t168387, x_74559->v); }), add(({ Value t168388 = get(c2_74545, NM(98), SITE(112203)); add(t168388, x_74559->v); }), Value(len2_74569)), kind3_74567, Value(({ Value t168391 = get(H6_74570, NM(428), SITE(112204)); (num(t168391) * num(({ const Value t168389[] = {Value(0.88), Value(1.14), ({ const Value t168390[] = {seed2_74548, Value(7001.0), get(c2_74545, NM(49), SITE(112205)), i_74568}; call(G.hash_224, undefined, t168390, uint32_t(4)); })}; call(G.mix3_221, undefined, t168389, uint32_t(3)); }))); })), get(H6_74570, NM(127), SITE(112206)), Value(std::floor((1000000.0 * num(({ const Value t168392[] = {seed2_74548, Value(7002.0), get(c2_74545, NM(49), SITE(112207)), i_74568}; call(G.hash_224, undefined, t168392, uint32_t(4)); })))))})}; invoke(t168385, NM(2), SITE(112208), t168386, uint32_t(1)); }); });
(void)(x_74559->v = ({ Value t168393 = x_74559->v; add(t168393, Value((len2_74569 + G.WALL3_2656))); }));
return undefined;
}
// stall 88306
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75157 = c[0]; Value w_75158 = c[1]; Value h4_75159 = c[2]; Value sd_75160 = c[3]; 
Value A3_75161 = ({ Value t169517 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169517, Jmod(num(sd_75160), 5.0)); });
for (Walk t169518(listed({Value((-1.55)), Value(1.5)})); t169518.next();) { Value x_75162 = t169518.now();
(void)({ const Value t169519 = B12_75157; ({ const Value t169520[] = {x_75162, Value(0.0), Value(0.07), Value(2.6), G.POST_2720}; invoke(t169519, NM(82), SITE(112741), t169520, uint32_t(5)); }); });
}
(void)({ const Value t169521 = B12_75157; ({ const Value t169522[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169521, NM(82), SITE(112742), t169522, uint32_t(5)); }); });
{ double r_75163 = 0.0;
for (; (r_75163 < 2.0); (r_75163 = (r_75163 + 1.0))) {
{ double i_75164 = 0.0;
for (; (i_75164 < 12.0); (i_75164 = (i_75164 + 1.0))) {
(void)({ const Value t169525 = B12_75157; ({ const Value t169526[] = {Value(({ double t169527 = ((-1.5) + (i_75164 * 0.27)); (t169527 + (r_75163 * 0.1)); })), Value((1.13 + (r_75163 * 0.15))), Value(0.13), ({ const Value t169528[] = {B12_75157, ((Jmod(num(sd_75160), 5.0) == 3.0) ? ({ Value t169529 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169529, double(i32(i_75164) & i32(3.0))); }) : ({ Value t169531 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169531, double(i32(num(add(Value(({ double t169530 = std::floor((i_75164 / 3.0)); (t169530 + r_75163); })), sd_75160))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2706, undefined, t169528, uint32_t(3)); })}; invoke(t169525, NM(231), SITE(112743), t169526, uint32_t(4)); }); });
} }
} }
{ double e_75165 = 0.0;
for (; (e_75165 < 8.0); (e_75165 = (e_75165 + 1.0))) {
(void)({ const Value t169533 = B12_75157; ({ const Value t169534[] = {listed({listed({Value(((-1.6) + (e_75165 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75165 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75165 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75165 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75165) & i32(1.0))) ? A3_75161 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169533, NM(245), SITE(112744), t169534, uint32_t(3)); }); });
} }
if (truthy(get(B12_75157, NM(115), SITE(112745)))) {
{
(void)({ const Value t169535 = B12_75157; ({ const Value t169536[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2680}; invoke(t169535, NM(231), SITE(112746), t169536, uint32_t(4)); }); });
(void)({ const Value t169537 = B12_75157; ({ const Value t169538[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2680, Value(0.6)}; invoke(t169537, NM(314), SITE(112747), t169538, uint32_t(5)); }); });
}
}
return undefined;
}
// tower 88414
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75212 = c[0]; 
for (Walk t169686(listed({Value((-0.7)), Value(0.7)})); t169686.next();) { Value x_75213 = t169686.now();
(void)({ const Value t169687 = B12_75212; ({ const Value t169688[] = {listed({listed({x_75213, Value(0.0)}), listed({Value((num(x_75213) * 0.8)), Value(7.4)})}), G.WHITE17_2700, Value(0.14)}; invoke(t169687, NM(48), SITE(112808), t169688, uint32_t(3)); }); });
}
{ double y_75214 = 0.4;
for (; (y_75214 < 7.2); (void)(y_75214 = (y_75214 + 0.4))) {
(void)({ const Value t169690 = B12_75212; ({ const Value t169691[] = {listed({listed({Value((-0.7)), Value(y_75214)}), listed({Value(0.7), Value(y_75214)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169690, NM(48), SITE(112809), t169691, uint32_t(3)); }); });
} }
(void)({ const Value t169692 = B12_75212; ({ const Value t169693[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169692, NM(82), SITE(112810), t169693, uint32_t(5)); }); });
(void)({ const Value t169694 = B12_75212; ({ const Value t169695[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169694, NM(48), SITE(112811), t169695, uint32_t(3)); }); });
(void)({ const Value t169696 = B12_75212; ({ const Value t169697[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2700, Value(0.06)}; invoke(t169696, NM(48), SITE(112812), t169697, uint32_t(3)); }); });
return undefined;
}
// basket 88618
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75328 = c[0]; 
(void)({ const Value t169988 = E2_75328; ({ const Value t169989[] = {TX(8494), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t169988, NM(448), SITE(113030), t169989, uint32_t(5)); }); });
if (less(get(E2_75328, NM(923), SITE(113031)), Value(0.25), 0)) {
return undefined;
}
double T4_75329 = 7.0; double u_75330 = Jmod(num(({ Value t169992 = get(E2_75328, NM(122), SITE(113032)); add(t169992, Value((3.0 * num(({ const Value t169990 = E2_75328; ({ const Value t169991[] = {Value(4.0)}; invoke(t169990, NM(126), SITE(113033), t169991, uint32_t(1)); }); }))))); })), T4_75329);
Value fly3_75331 = ({ const Value t169993[] = {Value(((u_75330 - 2.0) / 3.2))}; call(G.clamp4_220, undefined, t169993, uint32_t(1)); }); double up6_75332 = (((u_75330 > 2.0) && (u_75330 < 5.2)) ? ({ double t169994 = ((((G.G8_2699 / 2.0) * 3.2) * 3.2) * num(fly3_75331)); (t169994 * (1.0 - num(fly3_75331))); }) : 0.0); Value x_75333 = ((u_75330 < 2.0) ? ({ const Value t169995[] = {Value((-3.0)), Value(1.6), Value((u_75330 / 2.0))}; call(G.mix3_221, undefined, t169995, uint32_t(3)); }) : ((u_75330 < 5.2) ? ({ const Value t169996[] = {Value(1.6), Value(3.4), fly3_75331}; call(G.mix3_221, undefined, t169996, uint32_t(3)); }) : ({ const Value t169997[] = {Value(3.4), Value(1.4), Value(((u_75330 - 5.2) / 1.8))}; call(G.mix3_221, undefined, t169997, uint32_t(3)); })));
(void)({ const Value t169998 = E2_75328; ({ const Value t169999[] = {Value(1.0), x_75333, made(SHAPE(1855), {(truthy(up6_75332) ? TX(790) : ({ 0.0; undefined; })), Value(!truthy(up6_75332)), (truthy(up6_75332) ? ({ 0.0; undefined; }) : Value((num(get(E2_75328, NM(122), SITE(113034))) * 7.0))), Value(((u_75330 > 5.2) ? (-1.0) : 1.0)), TX(8495), TX(7409), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_75332)})}; invoke(t169998, NM(909), SITE(113035), t169999, uint32_t(3)); }); });
bool held5_75334 = (u_75330 < 3.6); Value bu_75335 = ({ const Value t170000[] = {Value(((u_75330 - 3.6) / 1.4))}; call(G.clamp4_220, undefined, t170000, uint32_t(1)); });
if (held5_75334) {
(void)({ const Value t170001[] = {E2_75328, add(x_75333, Value(0.2)), Value((truthy(up6_75332) ? (up6_75332 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_75328, NM(122), SITE(113036))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t170001, uint32_t(5)); });
} else {
(void)({ const Value t170002[] = {E2_75328, Value((3.9 + (0.2 * num(bu_75335)))), Value((6.2 - ((6.0 * num(bu_75335)) * num(bu_75335)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_2725, undefined, t170002, uint32_t(5)); });
}
(void)({ const Value t170003 = E2_75328; ({ const Value t170004[] = {Value(2.0), Value((-1.2)), made(SHAPE(1856), {TX(762), Value(1.0), TX(8496), TX(7841), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170003, NM(909), SITE(113037), t170004, uint32_t(3)); }); });
return undefined;
}
// pong 88629
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75336 = c[0]; 
(void)({ const Value t170005 = E2_75336; ({ const Value t170006[] = {TX(8497), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t170005, NM(448), SITE(113038), t170006, uint32_t(5)); }); });
if (less(get(E2_75336, NM(923), SITE(113039)), Value(0.25), 0)) {
return undefined;
}
double T4_75337 = 1.1; Value b_75338 = ({ const Value t170007[] = {get(E2_75336, NM(122), SITE(113040)), Value(T4_75337)}; call(G.flight2_2722, undefined, t170007, uint32_t(2)); }); double l_75339 = double(i32(num(get(b_75338, NM(115), SITE(113041)))) & i32(1.0)); Value u_75340 = (truthy(l_75339) ? Value((1.0 - num(get(b_75338, NM(853), SITE(113042))))) : get(b_75338, NM(853), SITE(113043)));
(void)({ const Value t170008 = E2_75336; ({ const Value t170009[] = {Value(1.0), Value((-1.9)), made(SHAPE(1857), {TX(3934), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170008, NM(909), SITE(113044), t170009, uint32_t(3)); }); });
(void)({ const Value t170010 = E2_75336; ({ const Value t170011[] = {Value(2.0), Value(1.9), made(SHAPE(1857), {TX(3934), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170010, NM(909), SITE(113045), t170011, uint32_t(3)); }); });
(void)({ const Value t170012[] = {E2_75336, ({ const Value t170013[] = {Value((-1.5)), Value(1.5), u_75340}; call(G.mix3_221, undefined, t170013, uint32_t(3)); }), add(Value(0.95), get(b_75338, NM(182), SITE(113046))), G.WHITE17_2700, Value(0.045)}; call(G.ball3_2725, undefined, t170012, uint32_t(5)); });
return undefined;
}
// r 89235
Value f12422(double i_75473, Value sd_75468) { Globals& G = *now_; 
return ({ const Value t170247[] = {sd_75468, Value(80.0), Value(i_75473)}; call(G.hash_224, undefined, t170247, uint32_t(3)); });
}
// mixc 91660
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75779 = c[0]; Value b_75780 = c[1]; Value t_75781 = c[2]; 
return listed({({ const Value t170902[] = {element(a2_75779, 0.0), element(b_75780, 0.0), t_75781}; call(G.mix3_221, undefined, t170902, uint32_t(3)); }), ({ const Value t170903[] = {element(a2_75779, 1.0), element(b_75780, 1.0), t_75781}; call(G.mix3_221, undefined, t170903, uint32_t(3)); }), ({ const Value t170904[] = {element(a2_75779, 2.0), element(b_75780, 2.0), t_75781}; call(G.mix3_221, undefined, t170904, uint32_t(3)); })});
}
// function 92022
Value w12544(const Call& c) { (void)c;   const Value K_75983 = c.fn->held_()[0]; const Value i_75984 = c.fn->held_()[1];  Value q2_75985 = c[0]; 
return ({ const Value t171514 = get(K_75983, NM(78), SITE(113980)); ({ const Value t171515[] = {q2_75985, get(i_75984, NM(108), SITE(113981))}; invoke(t171514, NM(53), SITE(113982), t171515, uint32_t(2)); }); });
}
// resting2 92650
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value world_76247 = c[0]; Value i_76248 = c[1]; 
Value o_76249 = ({ const Value t172328[] = {world_76247, get(i_76248, NM(77), SITE(114419))}; call(G.roofOver_2665, undefined, t172328, uint32_t(2)); });
return (equal(o_76249, TX(1410)) ? G.GLASS5_2882 : (equal(o_76249, TX(1761)) ? G.ROCK_2881 : G.OPEN3_2880));
}
// begin2 92675
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_76257 = c[0]; Value i_76258 = c[1]; Value T4_76259 = c[2]; 
(void)({ const double t172345 = 0.9; set(get(K_76257, NM(128), SITE(114437)), NM(162), Value(t172345), SITE(114438)); t172345; });
return ({ const Value t172346[] = {K_76257, get(T4_76259, NM(83), SITE(114439)), add(get(T4_76259, NM(8), SITE(114440)), Value(1.0)), get(T4_76259, NM(235), SITE(114441)), get(T4_76259, NM(48), SITE(114442))}; call(G.pen5_2238, undefined, t172346, uint32_t(5)); });
}
// function 93406
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0];  Value v_76573 = c[0]; 
return ({ const Value t173140 = ({ const Value t173139[] = {K_76568}; call(G.near6_2235, undefined, t173139, uint32_t(1)); }); ({ const Value t173141[] = {v_76573}; call(t173140, undefined, t173141, uint32_t(1)); }); });
}
// function 94294
Value w12747(const Call& c) { (void)c;     const Value t174099 = listOf(c[0]); Value k_77097 = element(t174099, 0.0); const Value t174100 = listOf(element(t174099, 1.0)); Value a2_77098 = element(t174100, 0.0); Value b_77099 = element(t174100, 1.0); 
return listed({k_77097, Value(function(w12748, "", 3, {a2_77098, b_77099, k_77097}, 2))});
}
// oldshop 95386
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value l_77348 = restArgs(c, 0); 
return ({ Arr* t174541 = array(3); t174541->push(TX(8561)); t174541->push(G.oldshop__6487); spread(t174541, l_77348); const Value t174541r = call(G.whole_3020, undefined, t174541->a, uint32_t(t174541->n)); keep(t174541); t174541r; });
}
// px3 97109
Value f12854(Value X_77689, Value K_77674, Value z_77679) { 
return ({ const Value t175232 = K_77674; ({ const Value t175233[] = {X_77689, z_77679}; invoke(t175232, NM(296), SITE(115987), t175233, uint32_t(2)); }); });
}
// function 97707
Value w12908(const Call& c) { (void)c;     Value __78119 = c[0]; Value e_78120 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78120) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78120) * 4.0))), Value(14.8)})});
}
// boars 99037
Value w13045(const Call& c) { Globals& G = *now_; (void)c;     Value K_79018 = c[0]; Value q2_79019 = c[1]; Value T4_79020 = c[2]; 
(void)({ const Value t179113[] = {K_79018, get(q2_79019, NM(77), SITE(118091)), get(q2_79019, NM(108), SITE(118092)), get(q2_79019, NM(110), SITE(118093)), Value(30.0), Value(0.9), Value(object()), Value(function(w13046, "", 3, {K_79018, q2_79019}, 2))}; call(G.goes_3073, undefined, t179113, uint32_t(8)); });
return undefined;
}
// function 102758
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80118 = c[0]; Value q2_80119 = c[1]; 
return add(add(a2_80118, ({ const Value t180927 = element(G.NARROW_3311, q2_80119); !t180927.none() ? t180927 : Value(4.0); })), Value(1.4));
}
// crowd 102833
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80200 = c[0]; Value X12_80201 = c[1]; Value d_80202 = c[2]; Value t181015 = c[3]; if (t181015.undef()) t181015 = Value(0.8); Value each4_80203 = t181015; Value t181016 = c[4]; if (t181016.undef()) t181016 = Value(0.38); Value y_80204 = t181016; 
if (truthy(({ const Value t181017 = get(self, NM(371), SITE(119326)); !truthy(t181017) ? t181017 : Value(less(y_80204, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181018 = get(self, NM(524), SITE(119327)); !t181018.none() ? t181018 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181019 = G.FENCE_3316; ({ const Value t181020[] = {self, X02_80200, X12_80201, Value((num(d_80202) - 0.18))}; invoke(t181019, NM(839), SITE(119328), t181020, uint32_t(4)); }); });
}
}
{ Value X_80205 = add(X02_80200, Value(0.3));
for (; less(X_80205, X12_80201, 0); (void)(X_80205 = ({ Value t181022 = X_80205; add(t181022, Value((num(each4_80203) * (0.7 + (0.6 * num(({ const Value t181021 = self; invoke(t181021, NM(126), SITE(119329), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181026 = ({ const Value t181024 = self; invoke(t181024, NM(126), SITE(119330), nullptr, uint32_t(0)); }); less(t181026, ({ const Value t181025 = get(self, NM(524), SITE(119331)); !t181025.none() ? t181025 : Value(1.0); }), 0); })) {
(void)({ const Value t181027 = self; ({ const Value t181028[] = {X_80205, add(d_80202, Value((0.35 * num(({ const Value t181029 = self; invoke(t181029, NM(126), SITE(119332), nullptr, uint32_t(0)); }))))), y_80204}; invoke(t181027, NM(1658), SITE(119333), t181028, uint32_t(3)); }); });
}
} }
return undefined;
}
// bike 103074
Value w13328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80399 = c[0]; Value d_80400 = c[1]; Value c2_80401 = c[2]; Value t181416 = c[3]; if (t181416.undef()) t181416 = Value(0.0); Value turn5_80402 = t181416; 
Value i0_80403 = lengthOf(get(self, NM(181), SITE(119542)), SITE(119543));
(void)({ const Value t181417 = self; ({ const Value t181418[] = {X_80399, d_80400}; invoke(t181417, NM(53), SITE(119544), t181418, uint32_t(2)); }); });
for (Walk t181419(listed({Value(0.0), Value(1.05)})); t181419.next();) { Value q2_80404 = t181419.now();
{
{ double i_80405 = 0.0;
for (; (i_80405 < 6.0); (i_80405 = (i_80405 + 1.0))) {
{
double a2_80406 = (((i_80405 / 6.0) * M_PI) * 2.0); double b_80407 = (a2_80406 + (M_PI / 3.0)); double r_80408 = 0.33;
(void)({ const Value t181421 = self; ({ const Value t181422[] = {add(add(X_80399, q2_80404), Value((std::cos(a2_80406) * r_80408))), Value((0.33 + (std::sin(a2_80406) * r_80408))), d_80400, add(add(X_80399, q2_80404), Value((std::cos(b_80407) * r_80408))), Value((0.33 + (std::sin(b_80407) * r_80408))), d_80400, Value(0.035), get(G.C2_3305, NM(750), SITE(119545))}; invoke(t181421, NM(576), SITE(119546), t181422, uint32_t(8)); }); });
}
} }
(void)({ const Value t181423 = self; ({ const Value t181424[] = {Value((num(add(X_80399, q2_80404)) - 0.3)), Value(0.32), d_80400, add(add(X_80399, q2_80404), Value(0.3)), Value(0.32), d_80400, Value(0.015), get(G.C2_3305, NM(1698), SITE(119547))}; invoke(t181423, NM(576), SITE(119548), t181424, uint32_t(8)); }); });
}
}
for (Walk t181425(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181425.next();) { const Value t181426 = listOf(t181425.now()); Value a2_80409 = element(t181426, 0.0); Value b_80410 = element(t181426, 1.0); Value e_80411 = element(t181426, 2.0); Value f3_80412 = element(t181426, 3.0);
(void)({ const Value t181427 = self; ({ const Value t181428[] = {add(X_80399, a2_80409), b_80410, d_80400, add(X_80399, e_80411), f3_80412, d_80400, Value(0.035), c2_80401}; invoke(t181427, NM(576), SITE(119549), t181428, uint32_t(8)); }); });
}
(void)({ const Value t181429 = self; ({ const Value t181430[] = {add(X_80399, Value(0.18)), add(X_80399, Value(0.44)), Value(0.84), Value(0.9), d_80400, get(G.C2_3305, NM(203), SITE(119550))}; invoke(t181429, NM(341), SITE(119551), t181430, uint32_t(6)); }); });
(void)({ const Value t181431 = self; ({ const Value t181432[] = {add(X_80399, Value(0.8)), add(X_80399, Value(0.98)), Value(0.94), Value(0.98), d_80400, get(G.C2_3305, NM(1698), SITE(119552))}; invoke(t181431, NM(341), SITE(119553), t181432, uint32_t(6)); }); });
if (truthy(turn5_80402)) {
(void)({ const Value t181433 = self; ({ const Value t181434[] = {i0_80403, X_80399, d_80400, turn5_80402}; invoke(t181433, NM(363), SITE(119554), t181434, uint32_t(4)); }); });
}
return undefined;
}
// grow3 106119
Value f13598(Value p_81934, double i_81935, Value P14_81898) { Globals& G = *now_; 
double e_81936 = (M_PI * num(({ const Value t184962[] = {Value(((i_81935 - 1.0) / (num(lengthOf(P14_81898, SITE(121460))) - 3.0)))}; call(G.clamp4_220, undefined, t184962, uint32_t(1)); })));
return listed({Value((num(element(p_81934, 0.0)) - (0.7 * std::cos(e_81936)))), add(element(p_81934, 1.0), Value((0.7 * std::sin(e_81936))))});
}
// add10 106286
Value f13636(Value p_82161, Value q2_82162, double k2_82163) { 
return listed({({ Value t185259 = element(p_82161, 0.0); add(t185259, Value((num(element(q2_82162, 0.0)) * k2_82163))); }), ({ Value t185260 = element(p_82161, 1.0); add(t185260, Value((num(element(q2_82162, 1.0)) * k2_82163))); }), ({ Value t185261 = element(p_82161, 2.0); add(t185261, Value((num(element(q2_82162, 2.0)) * k2_82163))); })});
}
// function 106543
Value w13729(const Call& c) { (void)c;   const Value o_82573 = c.fn->held_()[0];  Value f3_82586 = c[0]; 
return add(({ const Value t185737[] = {f3_82586}; call(o_82573, undefined, t185737, uint32_t(1)); }), Value(3.4));
}
// span22 106994
Value w13791(const Call& c) { Globals& G = *now_; (void)c;     Value p_82934 = c[0]; Value x_82935 = c[1]; 
return ({ const Value t186259[] = {({ const Value t186260 = p_82934; ({ const Value t186261[] = {Value(function(w13792, "", 1, {}, 2))}; invoke(t186260, NM(16), SITE(122489), t186261, uint32_t(1)); }); }), x_82935}; call(G.span5_3403, undefined, t186259, uint32_t(2)); });
}
// at14 110627
Value w13968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value A3_83517 = c.fn->held_()[0]; const Value side7_83509 = c.fn->held_()[1]; const Value B12_83518 = c.fn->held_()[2]; const double n3_83519 = num(c.fn->held_()[3]); const Value u_83520 = c.fn->held_()[4];  Value j2_83533 = c[0]; 
(void)({ const Value t187647 = self; ({ const Value t187648[] = {A3_83517, side7_83509, j2_83533}; invoke(t187647, NM(3181), SITE(123531), t187648, uint32_t(3)); }); });
(void)({ const Value t187649 = self; ({ const Value t187650[] = {B12_83518, side7_83509, j2_83533}; invoke(t187649, NM(3181), SITE(123532), t187650, uint32_t(3)); }); });
return ({ const Value t187651[] = {element(element(get(A3_83517, NM(126), SITE(123533)), n3_83519), j2_83533), element(element(get(B12_83518, NM(126), SITE(123534)), n3_83519), j2_83533), u_83520}; call(G.mix3_221, undefined, t187651, uint32_t(3)); });
}
// function 110841
Value w14008(const Call& c) { (void)c;     Value v_83779 = c[0]; 
return Value((num(v_83779) * 1.04));
}
// function 110926
Value w14035(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83847 = c[0]; 
return Value(({ double t188333 = std::fabs((num(X2_83842) - num(get(q2_83847, NM(77), SITE(124214))))); less(Value(t188333), add(Value(60.0), r_83843), 0); }));
}
// function 111568
Value w14162(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_84491 = c.fn->held_()[0]; const Value H7_84538 = c.fn->held_()[1];  Value x_84544 = c[0]; 
return Value((num(({ const Value t189902 = get(self, NM(3095), SITE(125793)); ({ const Value t189903[] = {add(get(i_84491, NM(1776), SITE(125794)), x_84544), get(i_84491, NM(108), SITE(125795))}; invoke(t189902, NM(53), SITE(125796), t189903, uint32_t(2)); }); })) - num(H7_84538)));
}
// beside 111788
Value w14176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84645 = c[0]; Value out10_84646 = c[1]; Value ground5_84647 = c[2]; 
Value c2_84648 = get(i_84645, NM(1728), SITE(125962)); Value q2_84649 = get(i_84645, NM(554), SITE(125963)); Value n3_84650 = ({ const Value t190005[] = {Value(std::ceil((({ Value t190006 = get(c2_84648, NM(223), SITE(125964)); (num(t190006) - num(get(c2_84648, NM(222), SITE(125965)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_220, undefined, t190005, uint32_t(3)); }); Value V3_84651 = Value(array()); Value at14_84652 = Value(function(w14177, "at14", 1, {n3_84650, c2_84648, i_84645, out10_84646, q2_84649, ground5_84647, self}, 2));
Value a2_84653 = ({ const Value t190007[] = {Value(0.0)}; call(at14_84652, undefined, t190007, uint32_t(1)); });
{ double e_84662 = 1.0;
for (; less(Value(e_84662), n3_84650, 2); (e_84662 = (e_84662 + 1.0))) {
{
Value b_84663 = ({ const Value t190009[] = {Value(e_84662)}; call(at14_84652, undefined, t190009, uint32_t(1)); });
(void)({ const Value t190010 = V3_84651; ({ const Value t190011[] = {element(a2_84653, 0.0), ({ Value t190012 = element(a2_84653, 1.0); add(t190012, get(c2_84648, NM(224), SITE(125966))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190013 = element(b_84663, 1.0); add(t190013, get(c2_84648, NM(224), SITE(125967))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190014 = element(b_84663, 1.0); add(t190014, get(c2_84648, NM(225), SITE(125968))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(0.0), element(a2_84653, 0.0), ({ Value t190015 = element(a2_84653, 1.0); add(t190015, get(c2_84648, NM(224), SITE(125969))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(1.0), element(b_84663, 0.0), ({ Value t190016 = element(b_84663, 1.0); add(t190016, get(c2_84648, NM(225), SITE(125970))); }), element(b_84663, 2.0), element(b_84663, 3.0), Value(0.0), element(a2_84653, 0.0), ({ Value t190017 = element(a2_84653, 1.0); add(t190017, get(c2_84648, NM(225), SITE(125971))); }), element(a2_84653, 2.0), element(a2_84653, 3.0), Value(0.0)}; invoke(t190010, NM(2), SITE(125972), t190011, uint32_t(30)); }); });
(void)(a2_84653 = b_84663);
}
} }
(void)({ const Value t190021 = ({ const Value t190018 = get(self, NM(312), SITE(125973)); ({ const Value t190019[] = {TX(2420), ({ const Value t190020[] = {V3_84651}; construct(global(NM(510), SITE(125974)), t190020, uint32_t(1)); })}; invoke(t190018, NM(1732), SITE(125975), t190019, uint32_t(2)); }); }); set(i_84645, NM(235), t190021, SITE(125976)); t190021; });
return undefined;
}
// market 111941
Value w14200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84884 = c[0]; Value out10_84885 = c[1]; 
Value c2_84886 = get(i_84884, NM(1728), SITE(126261)); Value V3_84887 = Value(array()); Value S37_84888 = Value(array()); Value G16_84889 = get(i_84884, NM(425), SITE(126262)); double A3_84890 = 0.86; double ca_84891 = std::cos(A3_84890); double sa_84892 = std::sin(A3_84890); Value X2_84893 = get(i_84884, NM(1776), SITE(126263)); double low9_84895 = Jmax(0.0, num(get(c2_84886, NM(224), SITE(126264)))); double v0_84896 = (less(get(c2_84886, NM(224), SITE(126268)), Value(0.0), 0) ? ({ Value t190338 = get(c2_84886, NM(225), SITE(126265)); (num(t190338) / ({ Value t190337 = get(c2_84886, NM(225), SITE(126266)); (num(t190337) - num(get(c2_84886, NM(224), SITE(126267)))); })); }) : 1.0); Value g_84897 = ({ const Value t190339[] = {Value((({ Value t190344 = ({ const Value t190340 = get(self, NM(4), SITE(126269)); ({ const Value t190341[] = {add(get(i_84884, NM(83), SITE(126270)), Value(31.0))}; invoke(t190340, NM(40), SITE(126271), t190341, uint32_t(1)); }); }); (num(t190344) - num(({ const Value t190342 = get(self, NM(4), SITE(126272)); ({ const Value t190343[] = {add(get(i_84884, NM(83), SITE(126273)), Value(19.0))}; invoke(t190342, NM(40), SITE(126274), t190343, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_220, undefined, t190339, uint32_t(3)); });
{ double n3_84899 = std::ceil(((num(X2_84893) / num(G16_84889)) - 0.5));
for (; ({ double t190346 = ((n3_84899 + 0.5) * num(G16_84889)); less(Value(t190346), add(X2_84893, Value(50.0)), 0); }); (n3_84899 = (n3_84899 + 1.0))) {
{
double m3_84900 = ((((n3_84899 + 0.5) * num(G16_84889)) - num(X2_84893)) - 25.0); double X_84901 = ({ Value t190347 = add(get(i_84884, NM(83), SITE(126275)), Value(25.0)); (num(t190347) - (num(get(i_84884, NM(84), SITE(126276))) * m3_84900)); }); Value p_84902 = ({ const Value t190348 = self; ({ const Value t190349[] = {Value(X_84901), out10_84885}; invoke(t190348, NM(173), SITE(126277), t190349, uint32_t(2)); }); }); Value o_84903 = (less(get(i_84884, NM(84), SITE(126280)), Value(0.0), 0) ? Value(((-num(get(p_84902, NM(1664), SITE(126278)))) - 6.4)) : add(get(p_84902, NM(1665), SITE(126279)), Value(6.4))); double rise_84904 = ({ Value t190354 = ({ const Value t190350 = get(self, NM(4), SITE(126281)); ({ const Value t190351[] = {add(add(X2_84893, Value(25.0)), Value(m3_84900))}; invoke(t190350, NM(40), SITE(126282), t190351, uint32_t(1)); }); }); (num(t190354) - num(({ const Value t190352 = get(self, NM(4), SITE(126283)); ({ const Value t190353[] = {add(X2_84893, Value(25.0))}; invoke(t190352, NM(40), SITE(126284), t190353, uint32_t(1)); }); }))); }); Value down5_84905 = listed({Value(0.0), Value(0.0)}); Value at14_84906 = Value(function(w14202, "at14", 2, {Value(X_84901), i_84884, Value(ca_84891), out10_84885, o_84903, Value(sa_84892), p_84902, down5_84905, Value(rise_84904), self}, 2)); Value a2_84907 = ({ const Value t190355[] = {Value(((-num(G16_84889)) / 2.0)), Value(0.0)}; call(at14_84906, undefined, t190355, uint32_t(2)); }); Value b_84908 = ({ const Value t190356[] = {Value((num(G16_84889) / 2.0)), Value(1.0)}; call(at14_84906, undefined, t190356, uint32_t(2)); }); Value ua_84909 = f14201(((m3_84900 - (num(G16_84889) / 2.0)) + 0.05), c2_84886); Value ub_84910 = f14201(((m3_84900 + (num(G16_84889) / 2.0)) - 0.05), c2_84886); Value lean5_84911 = listed({Value((num(get(p_84902, NM(115), SITE(126285))) * num(g_84897))), Value(((-num(get(p_84902, NM(128), SITE(126286)))) * num(g_84897)))});
for (Walk t190357(listed({listed({a2_84907, ua_84909, get(c2_84886, NM(224), SITE(126287)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(224), SITE(126288)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(225), SITE(126289)), Value(0.0)}), listed({a2_84907, ua_84909, get(c2_84886, NM(224), SITE(126290)), Value(1.0)}), listed({b_84908, ub_84910, get(c2_84886, NM(225), SITE(126291)), Value(0.0)}), listed({a2_84907, ua_84909, get(c2_84886, NM(225), SITE(126292)), Value(0.0)})})); t190357.next();) { const Value t190358 = listOf(t190357.now()); Value q2_84917 = element(t190358, 0.0); Value e_84918 = element(t190358, 1.0); Value y_84919 = element(t190358, 2.0); Value v_84920 = element(t190358, 3.0);
(void)({ const Value t190359 = V3_84887; ({ const Value t190360[] = {element(q2_84917, 0.0), add(element(q2_84917, 1.0), y_84919), element(q2_84917, 2.0), e_84918, v_84920}; invoke(t190359, NM(2), SITE(126293), t190360, uint32_t(5)); }); });
}
for (Walk t190361(listed({listed({a2_84907, ua_84909, Value(1.0)}), listed({b_84908, ub_84910, Value(1.0)}), listed({b_84908, ub_84910, Value(0.0)}), listed({a2_84907, ua_84909, Value(1.0)}), listed({b_84908, ub_84910, Value(0.0)}), listed({a2_84907, ua_84909, Value(0.0)})})); t190361.next();) { const Value t190362 = listOf(t190361.now()); Value q2_84921 = element(t190362, 0.0); Value e_84922 = element(t190362, 1.0); Value v_84923 = element(t190362, 2.0);
(void)({ const Value t190363 = S37_84888; ({ Arr* t190364 = array(6); spread(t190364, q2_84921); t190364->push(e_84922); t190364->push(Value((truthy(v_84923) ? v0_84896 : 0.0))); t190364->push(Value(0.0)); t190364->push((truthy(v_84923) ? Value(low9_84895) : get(c2_84886, NM(225), SITE(126294)))); spread(t190364, lean5_84911); const Value t190364r = invoke(t190363, NM(2), SITE(126295), t190364->a, uint32_t(t190364->n)); keep(t190364); t190364r; }); });
}
double w_84912 = ({ Value t190365 = element(down5_84905, 0.0); Jmin(num(t190365), num(element(down5_84905, 1.0))); });
if ((w_84912 < (-0.04))) {
(void)({ const Value t190366 = self; ({ const Value t190367[] = {V3_84887, element(a2_84907, 0.0), element(a2_84907, 2.0), ua_84909, element(b_84908, 0.0), element(b_84908, 2.0), ub_84910, Value(((num(({ Value t190368 = element(a2_84907, 1.0); add(t190368, element(b_84908, 1.0)); })) / 2.0) + rise_84904)), ({ double t190370 = (num(({ Value t190369 = element(a2_84907, 1.0); add(t190369, element(b_84908, 1.0)); })) / 2.0); add(Value(t190370), get(c2_84886, NM(224), SITE(126296))); }), Value((w_84912 - 0.2)), c2_84886}; invoke(t190366, NM(131), SITE(126297), t190367, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V3_84887, SITE(126298)))) {
{
(void)({ const Value t190374 = ({ const Value t190371 = get(self, NM(312), SITE(126299)); ({ const Value t190372[] = {TX(2420), ({ const Value t190373[] = {V3_84887}; construct(global(NM(510), SITE(126300)), t190373, uint32_t(1)); })}; invoke(t190371, NM(1732), SITE(126301), t190372, uint32_t(2)); }); }); set(i_84884, NM(235), t190374, SITE(126302)); t190374; });
(void)({ const Value t190378 = ({ const Value t190375 = get(self, NM(312), SITE(126303)); ({ const Value t190376[] = {TX(1354), ({ const Value t190377[] = {S37_84888}; construct(global(NM(510), SITE(126304)), t190377, uint32_t(1)); })}; invoke(t190375, NM(1732), SITE(126305), t190376, uint32_t(2)); }); }); set(i_84884, NM(1035), t190378, SITE(126306)); t190378; });
}
}
return undefined;
}
// u 111942
Value f14201(double m3_84898, Value c2_84886) { Globals& G = *now_; 
return ({ const Value t190379[] = {Value(({ double t190381 = (m3_84898 - num(get(c2_84886, NM(222), SITE(126307)))); (t190381 / ({ Value t190380 = get(c2_84886, NM(223), SITE(126308)); (num(t190380) - num(get(c2_84886, NM(222), SITE(126309)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t190379, uint32_t(3)); });
}
// function 112559
Value w14262(const Call& c) { (void)c;     Value n3_85238 = c[0]; 
return Value(double(i32(num(n3_85238)) | i32(0.0)));
}
// nose 114184
Value w14335(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85525 = c[0]; 
Value d_85526 = TX(8830);
(void)f4563(P14_85525, d_85526, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191805 = P14_85525; ({ const Value t191806[] = {TX(1857), TX(8831)}; invoke(t191805, NM(257), SITE(127522), t191806, uint32_t(2)); }); });
(void)({ const Value t191807[] = {P14_85525, ({ const Value t191808[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3627, undefined, t191808, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3650, undefined, t191807, uint32_t(4)); });
(void)({ const Value t191809[] = {P14_85525, ({ const Value t191810[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3627, undefined, t191810, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3650, undefined, t191809, uint32_t(4)); });
(void)({ const Value t191811 = P14_85525; ({ const Value t191812[] = {TX(8832), Value(0.5), TX(2505), Value(0.7)}; invoke(t191811, NM(183), SITE(127523), t191812, uint32_t(4)); }); });
return undefined;
}
// lid 114358
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85543 = c[0]; 
(void)({ const Value t191952 = P14_85543; ({ const Value t191953[] = {({ const Value t191954[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3627, undefined, t191954, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.4), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t191952, NM(236), SITE(127564), t191953, uint32_t(4)); }); });
return undefined;
}
// function 114442
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85554 = c.fn->held_()[0]; const Value P14_85552 = c.fn->held_()[1];   
for (Walk t192034((equal(Value(kindOf(k_85554)), TX(100)) ? ({ const Value t192036 = element(G.LIV_3657, k_85554); truthy(t192036) ? t192036 : Value(array()); }) : k_85554)); t192034.next();) { const Value t192035 = listOf(t192034.now()); Value a2_85555 = element(t192035, 0.0); Value b_85556 = element(t192035, 1.0); Value col_85557 = element(t192035, 2.0);
(void)({ const Value t192037 = P14_85552; ({ const Value t192038[] = {({ const Value t192039[] = {Value((-110.0)), a2_85555, Value(110.0), b_85556}; call(G.bx_3625, undefined, t192039, uint32_t(4)); }), col_85557}; invoke(t192037, NM(181), SITE(127589), t192038, uint32_t(2)); }); });
}
return undefined;
}
// first 114966
Value w14392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85660 = c[0]; Value back5_85661 = c[1]; 
double x_85662 = (truthy(back5_85661) ? 1.0 : (-1.0));
(void)({ const Value t192558 = P14_85660; ({ const Value t192559[] = {({ const Value t192560[] = {Value(Jmin((76.0 * x_85662), (101.0 * x_85662))), Value(244.0), Value(Jmax((76.0 * x_85662), (101.0 * x_85662))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192560, uint32_t(5)); }), TX(2549)}; invoke(t192558, NM(181), SITE(127738), t192559, uint32_t(2)); }); });
(void)({ const Value t192561 = P14_85660; ({ const Value t192562[] = {({ const Value t192563[] = {Value(Jmin((76.0 * x_85662), (101.0 * x_85662))), Value(244.0), Value(Jmax((76.0 * x_85662), (101.0 * x_85662))), Value(257.0), Value(3.0)}; call(G.bx_3625, undefined, t192563, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192561, NM(183), SITE(127739), t192562, uint32_t(4)); }); });
return undefined;
}
// face 115702
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85789 = c[0]; 
(void)({ const Value t193479 = P14_85789; ({ const Value t193480[] = {({ const Value t193481[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193481, uint32_t(4)); }), TX(2562)}; invoke(t193479, NM(181), SITE(127993), t193480, uint32_t(2)); }); });
(void)({ const Value t193482 = P14_85789; ({ const Value t193483[] = {({ const Value t193484[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193484, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193482, NM(181), SITE(127994), t193483, uint32_t(3)); }); });
return undefined;
}
// nose 115830
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85811 = c[0]; 
(void)({ const Value t193659[] = {P14_85811, ({ const Value t193660[] = {G.TROL_3694}; call(G.shell2_3630, undefined, t193660, uint32_t(1)); }), Value(function(w14464, "", 0, {P14_85811}, 2))}; call(G.inside9_3632, undefined, t193659, uint32_t(3)); });
(void)({ const Value t193661 = P14_85811; ({ const Value t193662[] = {({ const Value t193663[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193663, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t193661, NM(181), SITE(128042), t193662, uint32_t(2)); }); });
(void)({ const Value t193664 = P14_85811; ({ const Value t193665[] = {({ const Value t193666[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3625, undefined, t193666, uint32_t(5)); }), Value(1.2), TX(2562), Value(0.9)}; invoke(t193664, NM(183), SITE(128043), t193665, uint32_t(4)); }); });
(void)({ Value t193667 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4583(P14_85811, t193667, TX(12), made(SHAPE(2053), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t193668 = P14_85811; ({ const Value t193669[] = {({ const Value t193670[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193670, uint32_t(4)); }), TX(1446)}; invoke(t193668, NM(96), SITE(128044), t193669, uint32_t(2)); }); });
(void)({ const Value t193671 = P14_85811; ({ const Value t193672[] = {({ const Value t193673[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3625, undefined, t193673, uint32_t(4)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193671, NM(1804), SITE(128045), t193672, uint32_t(4)); }); });
(void)({ const Value t193674 = P14_85811; ({ const Value t193675[] = {({ const Value t193676[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193676, uint32_t(3)); }), TX(2562)}; invoke(t193674, NM(181), SITE(128046), t193675, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_85811; ({ const Value t193678[] = {({ const Value t193679[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3626, undefined, t193679, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t193677, NM(183), SITE(128047), t193678, uint32_t(4)); }); });
(void)({ const Value t193680 = P14_85811; ({ const Value t193681[] = {({ const Value t193682[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193682, uint32_t(3)); }), TX(1596)}; invoke(t193680, NM(181), SITE(128048), t193681, uint32_t(2)); }); });
(void)({ const Value t193683 = P14_85811; ({ const Value t193684[] = {({ const Value t193685[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3626, undefined, t193685, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193683, NM(236), SITE(128049), t193684, uint32_t(4)); }); });
(void)f4562(P14_85811, TX(180), Value(82.0), 80.0, 9.0, TX(1423), undefined);
(void)({ const Value t193686 = P14_85811; ({ const Value t193687[] = {TX(1857), ({ const Value t193688[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3626, undefined, t193688, uint32_t(3)); })}; invoke(t193686, NM(257), SITE(128050), t193687, uint32_t(2)); }); });
for (Walk t193689(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t193689.next();) { Value x_85812 = t193689.now();
(void)({ const Value t193690 = P14_85811; ({ const Value t193691[] = {({ const Value t193692[] = {Value((num(x_85812) - 12.0)), Value(56.0), add(x_85812, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3625, undefined, t193692, uint32_t(5)); }), Value(0.9), TX(2562), Value(0.6)}; invoke(t193690, NM(183), SITE(128051), t193691, uint32_t(4)); }); });
}
(void)({ const Value t193693 = P14_85811; ({ const Value t193694[] = {({ const Value t193695[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3624, undefined, t193695, uint32_t(4)); }), TX(2510)}; invoke(t193693, NM(181), SITE(128052), t193694, uint32_t(2)); }); });
{ double x_85813 = 8.0;
for (; (x_85813 < 100.0); (void)(x_85813 = (x_85813 + 14.0))) {
(void)({ const Value t193697 = P14_85811; ({ const Value t193698[] = {glue({TX(1643), Value(x_85813), TX(8952), Value((x_85813 + 1.0)), TX(8953)}), Value(2.0), TX(2562), Value(0.55)}; invoke(t193697, NM(1804), SITE(128053), t193698, uint32_t(4)); }); });
} }
(void)({ const Value t193699[] = {P14_85811, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2510)}; call(G.ears2_3641, undefined, t193699, uint32_t(6)); });
return undefined;
}
// tops 116120
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85844 = c[0]; Value x_85845 = c[1]; Value y_85846 = c[2]; Value t193893 = c[3]; if (t193893.undef()) t193893 = TX(45); Value col_85847 = t193893; 
return ({ const Value t193894 = P14_85844; ({ const Value t193895[] = {({ const Value t193896[] = {Value((num(x_85845) - 4.0)), y_85846, add(x_85845, Value(4.0)), add(y_85846, Value(3.4)), Value(1.0)}; call(G.bx_3625, undefined, t193896, uint32_t(5)); }), col_85847}; invoke(t193894, NM(96), SITE(128100), t193895, uint32_t(2)); }); });
}
// trailer 116123
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85852 = c[0]; 
return f4577(({ Obj* t193902 = object(8); t193902->put(NM(135), Value(0.2)); t193902->put(NM(445), G.BOX5_3647); t193902->put(NM(122), G.ART2_3705); t193902->put(NM(655), Value(260.0)); t193902->put(NM(423), Value(80.0)); t193902->put(NM(1290), Value(26.0)); t193902->put(NM(532), Value(function(w14483, "nose", 1, {q2_85852}, 0))); copyInto(t193902, q2_85852); Value{t193902}; }));
}
// lid 117106
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86039 = c[0]; 
(void)({ const Value t194795 = P14_86039; ({ const Value t194796[] = {({ const Value t194797[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3625, undefined, t194797, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194795, NM(181), SITE(128382), t194796, uint32_t(2)); }); });
return undefined;
}
// over 117170
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86056 = c[0]; Value back5_86057 = c[1]; 
if (!truthy(back5_86057)) {
return undefined;
}
for (Walk t194892(listed({Value(34.0)})); t194892.next();) { Value x_86058 = t194892.now();
{
(void)({ const Value t194893 = P14_86056; ({ const Value t194894[] = {glue({TX(1643), x_86058, TX(9024), x_86058, TX(9025)}), Value(3.0), TX(2549), Value(1.0)}; invoke(t194893, NM(1804), SITE(128411), t194894, uint32_t(4)); }); });
(void)({ const Value t194895 = P14_86056; ({ const Value t194896[] = {glue({TX(1643), add(x_86058, Value(1.0)), TX(9024), add(x_86058, Value(1.0)), TX(9025)}), Value(0.8), TX(1424), Value(0.4)}; invoke(t194895, NM(1804), SITE(128412), t194896, uint32_t(4)); }); });
}
}
(void)({ const Value t194897 = P14_86056; ({ const Value t194898[] = {({ const Value t194899[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3625, undefined, t194899, uint32_t(5)); }), TX(2549)}; invoke(t194897, NM(181), SITE(128413), t194898, uint32_t(2)); }); });
(void)({ const Value t194900 = P14_86056; ({ const Value t194901[] = {({ const Value t194902[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3625, undefined, t194902, uint32_t(5)); }), TX(2532)}; invoke(t194900, NM(181), SITE(128414), t194901, uint32_t(2)); }); });
for (Walk t194903(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t194903.next();) { const Value t194904 = listOf(t194903.now()); Value dx_86059 = element(t194904, 0.0); Value y_86060 = element(t194904, 1.0); Value c2_86061 = element(t194904, 2.0);
{
for (Walk t194905(listed({add(Value((-52.0)), dx_86059), add(Value(52.0), dx_86059)})); t194905.next();) { Value x_86063 = t194905.now();
{
(void)({ const Value t194906 = P14_86056; ({ const Value t194907[] = {({ const Value t194908[] = {x_86063, add(y_86060, Value(33.0)), Value(32.0)}; call(G.ov_3626, undefined, t194908, uint32_t(3)); }), Value(2.4), TX(2551), Value(1.0)}; invoke(t194906, NM(183), SITE(128415), t194907, uint32_t(4)); }); });
(void)({ const Value t194909 = P14_86056; ({ const Value t194910[] = {({ const Value t194911[] = {x_86063, add(y_86060, Value(33.0)), Value(29.6)}; call(G.ov_3626, undefined, t194911, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t194909, NM(183), SITE(128416), t194910, uint32_t(4)); }); });
(void)({ const Value t194912 = P14_86056; ({ const Value t194913[] = {({ const Value t194914[] = {x_86063, add(y_86060, Value(33.0)), Value(2.6)}; call(G.ov_3626, undefined, t194914, uint32_t(3)); }), TX(2531)}; invoke(t194912, NM(181), SITE(128417), t194913, uint32_t(2)); }); });
{ double i_86064 = 0.0;
for (; (i_86064 < 9.0); (i_86064 = (i_86064 + 1.0))) {
(void)({ const Value t194916 = P14_86056; ({ const Value t194917[] = {glue({TX(1643), x_86063, TX(1), add(y_86060, Value(33.0)), TX(2502), ({ const Value t194918[] = {add(x_86063, Value((29.0 * std::cos((i_86064 * 0.698)))))}; call(G.N4_3622, undefined, t194918, uint32_t(1)); }), TX(1), ({ const Value t194919[] = {({ Value t194920 = add(y_86060, Value(33.0)); add(t194920, Value((29.0 * std::sin((i_86064 * 0.698))))); })}; call(G.N4_3622, undefined, t194919, uint32_t(1)); })}), Value(0.25), TX(2549), Value(0.5)}; invoke(t194916, NM(183), SITE(128418), t194917, uint32_t(4)); }); });
} }
}
}
Value L3_86062 = Value(function(w14566, "L3", 0, {P14_86056, dx_86059, y_86060, c2_86061}, 2));
(void)({ const Value t194921[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_86062, undefined, t194921, uint32_t(4)); });
(void)({ const Value t194922[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_86062, undefined, t194922, uint32_t(3)); });
(void)({ const Value t194923[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_86062, undefined, t194923, uint32_t(3)); });
(void)({ const Value t194924 = P14_86056; ({ const Value t194925[] = {glue({TX(1643), add(Value(33.0), dx_86059), TX(1), add(y_86060, Value(86.0)), TX(2502), add(Value(42.0), dx_86059), TX(1), add(y_86060, Value(90.0))}), Value(2.4), TX(2510), Value(1.0)}; invoke(t194924, NM(183), SITE(128419), t194925, uint32_t(4)); }); });
(void)({ const Value t194926 = P14_86056; ({ const Value t194927[] = {({ const Value t194928[] = {add(Value((-31.0)), dx_86059), add(y_86060, Value(78.0)), add(Value((-12.0)), dx_86059), add(y_86060, Value(82.0)), Value(1.6)}; call(G.bx_3625, undefined, t194928, uint32_t(5)); }), TX(2510)}; invoke(t194926, NM(181), SITE(128420), t194927, uint32_t(2)); }); });
(void)({ const Value t194929 = P14_86056; ({ const Value t194930[] = {glue({TX(1643), add(Value((-20.0)), dx_86059), TX(1), add(y_86060, Value(74.0)), TX(2502), add(Value((-21.0)), dx_86059), TX(1), add(y_86060, Value(79.0))}), Value(2.2), TX(2549), Value(1.0)}; invoke(t194929, NM(183), SITE(128421), t194930, uint32_t(4)); }); });
(void)({ const Value t194931 = P14_86056; ({ const Value t194932[] = {({ const Value t194933[] = {add(Value((-10.0)), dx_86059), add(y_86060, Value(30.0)), Value(8.0)}; call(G.ov_3626, undefined, t194933, uint32_t(3)); }), Value(2.0), TX(2531), Value(1.0)}; invoke(t194931, NM(183), SITE(128422), t194932, uint32_t(4)); }); });
}
}
(void)f4605(P14_86056);
return undefined;
}
// head4 117580
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86149 = c[0]; Value y_86150 = c[1]; Value front6_86151 = c[2]; Value skin3_86152 = c[3]; Value top2_86153 = c[4]; Value brim_86154 = c[5]; 
(void)({ const Value t195391 = P14_86149; ({ const Value t195392[] = {({ const Value t195393[] = {Value((-5.0)), Value((num(y_86150) - 17.0)), Value(5.0), Value((num(y_86150) - 7.0)), Value(2.0)}; call(G.bx_3625, undefined, t195393, uint32_t(5)); }), skin3_86152}; invoke(t195391, NM(181), SITE(128572), t195392, uint32_t(2)); }); });
(void)({ const Value t195394 = P14_86149; ({ const Value t195395[] = {({ const Value t195396[] = {Value(0.0), y_86150, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195396, uint32_t(4)); }), (truthy(front6_86151) ? skin3_86152 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t195394, NM(181), SITE(128573), t195395, uint32_t(2)); }); });
if (truthy(front6_86151)) {
(void)({ const Value t195397 = P14_86149; ({ const Value t195398[] = {({ const Value t195399[] = {Value(0.0), y_86150, Value(8.2), Value(10.6)}; call(G.ov_3626, undefined, t195399, uint32_t(4)); }), Value((num(y_86150) - 11.0)), add(y_86150, Value(11.0)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t195397, NM(236), SITE(128574), t195398, uint32_t(4)); }); });
}
Value d_86155 = glue({TX(9050), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(9051), add(y_86150, Value(15.0)), TX(9052), add(y_86150, Value(15.0)), TX(9053), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(2528), add(y_86150, Value((truthy(front6_86151) ? 4.0 : (-4.4)))), TX(9054), Value((num(y_86150) - (truthy(front6_86151) ? (-2.0) : 3.0))), TX(2503)});
(void)({ const Value t195400 = P14_86149; ({ const Value t195401[] = {d_86155, top2_86153}; invoke(t195400, NM(181), SITE(128575), t195401, uint32_t(2)); }); });
(void)({ const Value t195402 = P14_86149; ({ const Value t195403[] = {d_86155, Value((num(y_86150) - 4.0)), add(y_86150, Value(14.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t195402, NM(236), SITE(128576), t195403, uint32_t(4)); }); });
(void)({ const Value t195404 = P14_86149; ({ const Value t195405[] = {d_86155, Value(0.4), TX(1424), Value(0.6)}; invoke(t195404, NM(183), SITE(128577), t195405, uint32_t(4)); }); });
if (truthy(brim_86154)) {
(void)({ const Value t195406 = P14_86149; ({ const Value t195407[] = {({ const Value t195408[] = {Value(0.0), add(y_86150, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3626, undefined, t195408, uint32_t(4)); }), top2_86153}; invoke(t195406, NM(181), SITE(128578), t195407, uint32_t(2)); }); });
}
return undefined;
}
// back 117904
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86202 = c[0]; 
Value d_86203 = ({ const Value t195897[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195897, uint32_t(5)); });
(void)({ const Value t195898 = P14_86202; ({ const Value t195899[] = {d_86203, Value(0.7), TX(2505), Value(0.8)}; invoke(t195898, NM(183), SITE(128753), t195899, uint32_t(4)); }); });
(void)({ const Value t195900 = P14_86202; ({ const Value t195901[] = {d_86203, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195900, NM(236), SITE(128754), t195901, uint32_t(4)); }); });
(void)({ const Value t195902 = P14_86202; ({ const Value t195903[] = {({ const Value t195904[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3625, undefined, t195904, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t195902, NM(181), SITE(128755), t195903, uint32_t(3)); }); });
(void)({ const Value t195905[] = {P14_86202, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9100), Value(true), Value(1.6), TX(1423)}; call(G.lam_6667, undefined, t195905, uint32_t(6)); });
(void)({ const Value t195906 = P14_86202; ({ const Value t195907[] = {({ const Value t195908[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195908, uint32_t(5)); }), TX(1423)}; invoke(t195906, NM(181), SITE(128756), t195907, uint32_t(2)); }); });
(void)({ const Value t195909 = P14_86202; ({ const Value t195910[] = {({ const Value t195911[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195911, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195909, NM(236), SITE(128757), t195910, uint32_t(4)); }); });
(void)({ const Value t195912 = P14_86202; ({ const Value t195913[] = {({ const Value t195914[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195914, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195912, NM(183), SITE(128758), t195913, uint32_t(4)); }); });
(void)({ const Value t195915 = P14_86202; ({ const Value t195916[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195915, NM(573), SITE(128759), t195916, uint32_t(4)); }); });
for (Walk t195917(listed({Value(16.0), Value(28.0), Value(40.0)})); t195917.next();) { Value x_86204 = t195917.now();
(void)({ const Value t195918 = P14_86202; ({ const Value t195919[] = {({ const Value t195920[] = {x_86204, Value(95.0), Value(2.4)}; call(G.ov_3626, undefined, t195920, uint32_t(3)); }), (equal(x_86204, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195918, NM(96), SITE(128760), t195919, uint32_t(2)); }); });
}
(void)({ const Value t195921[] = {P14_86202, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3640, undefined, t195921, uint32_t(4)); });
return undefined;
}
// lid 118232
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86257 = c[0]; 
(void)({ const Value t196280 = P14_86257; ({ const Value t196281[] = {({ const Value t196282[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3625, undefined, t196282, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196280, NM(181), SITE(128884), t196281, uint32_t(3)); }); });
return undefined;
}
// nose 118298
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86268 = c[0]; 
(void)({ Value t196360 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4583(P14_86268, t196360, TX(12), made(SHAPE(2074), {Value(120.0), Value(0.01), Value(0.0), Value(0.8), Value(0.0), Value(2.4)})); });
(void)({ const Value t196361 = P14_86268; ({ const Value t196362[] = {({ const Value t196363[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_3624, undefined, t196363, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196361, NM(1805), SITE(128906), t196362, uint32_t(4)); }); });
(void)({ const Value t196364[] = {P14_86268, TX(180), ({ const Value t196365[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_3624, undefined, t196365, uint32_t(4)); })}; call(G.strip2_3742, undefined, t196364, uint32_t(3)); });
(void)({ const Value t196366[] = {P14_86268, TX(1857), ({ const Value t196367[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx_3625, undefined, t196367, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196366, uint32_t(3)); });
(void)({ const Value t196368 = P14_86268; ({ const Value t196369[] = {({ const Value t196370[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t196370, uint32_t(5)); }), TX(2562)}; invoke(t196368, NM(181), SITE(128907), t196369, uint32_t(2)); }); });
return undefined;
}
// function 118700
Value w14673(const Call& c) { (void)c;   const Value P14_86353 = c.fn->held_()[0];   
return f4601(P14_86353, 138.0, 150.0, 80.0);
}
// rear 119119
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86452 = c[0]; 
Value B12_86453 = ({ const Value t197365[] = {G.S22_3762, TX(9252)}; call(G.hull4_3756, undefined, t197365, uint32_t(2)); });
(void)({ const Value t197366 = P14_86452; ({ const Value t197367[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t197366, NM(539), SITE(129220), t197367, uint32_t(3)); }); });
(void)({ const Value t197368 = P14_86452; ({ const Value t197369[] = {({ const Value t197370[] = {TX(9253)}; call(G.m_3755, undefined, t197370, uint32_t(1)); }), TX(1424)}; invoke(t197368, NM(181), SITE(129221), t197369, uint32_t(2)); }); });
(void)({ const Value t197371 = P14_86452; ({ const Value t197372[] = {B12_86453}; invoke(t197371, NM(181), SITE(129222), t197372, uint32_t(1)); }); });
(void)({ const Value t197373[] = {P14_86452, B12_86453, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3759, undefined, t197373, uint32_t(6)); });
(void)({ const Value t197374 = P14_86452; ({ const Value t197375[] = {({ const Value t197376[] = {TX(9254)}; call(G.m_3755, undefined, t197376, uint32_t(1)); }), TX(1424)}; invoke(t197374, NM(181), SITE(129223), t197375, uint32_t(2)); }); });
(void)({ const Value t197377 = P14_86452; ({ const Value t197378[] = {({ const Value t197379[] = {TX(9255)}; call(G.m_3755, undefined, t197379, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t197377, NM(236), SITE(129224), t197378, uint32_t(4)); }); });
(void)({ const Value t197380 = P14_86452; ({ const Value t197381[] = {({ const Value t197382[] = {TX(9256)}; call(G.s_3754, undefined, t197382, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t197380, NM(1805), SITE(129225), t197381, uint32_t(4)); }); });
(void)({ const Value t197383 = P14_86452; ({ const Value t197384[] = {TX(9257), Value(0.5), TX(1424), Value(0.9)}; invoke(t197383, NM(1804), SITE(129226), t197384, uint32_t(4)); }); });
(void)({ const Value t197385 = P14_86452; ({ const Value t197386[] = {({ const Value t197387[] = {TX(9258)}; call(G.s_3754, undefined, t197387, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197385, NM(1805), SITE(129227), t197386, uint32_t(4)); }); });
(void)({ const Value t197388 = P14_86452; ({ const Value t197389[] = {({ const Value t197390[] = {TX(9259)}; call(G.s_3754, undefined, t197390, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197388, NM(1804), SITE(129228), t197389, uint32_t(4)); }); });
(void)({ const Value t197391 = P14_86452; ({ const Value t197392[] = {TX(9260), Value(0.3), TX(2505), Value(0.4)}; invoke(t197391, NM(1804), SITE(129229), t197392, uint32_t(4)); }); });
(void)({ const Value t197393 = P14_86452; ({ const Value t197394[] = {({ const Value t197395[] = {TX(9261)}; call(G.s_3754, undefined, t197395, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197393, NM(1805), SITE(129230), t197394, uint32_t(4)); }); });
Value K_86454 = ({ const Value t197396[] = {TX(9262)}; call(G.m_3755, undefined, t197396, uint32_t(1)); });
(void)({ const Value t197397 = P14_86452; ({ const Value t197398[] = {K_86454, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.7), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197397, NM(236), SITE(129231), t197398, uint32_t(4)); }); });
(void)({ const Value t197399 = P14_86452; ({ const Value t197400[] = {({ const Value t197401[] = {TX(9263)}; call(G.s_3754, undefined, t197401, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197399, NM(183), SITE(129232), t197400, uint32_t(4)); }); });
(void)({ const Value t197402 = P14_86452; ({ const Value t197403[] = {({ const Value t197404[] = {TX(9264)}; call(G.s_3754, undefined, t197404, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t197402, NM(183), SITE(129233), t197403, uint32_t(4)); }); });
(void)({ const Value t197405 = P14_86452; ({ const Value t197406[] = {TX(1421), ({ const Value t197407[] = {TX(9265)}; call(G.m_3755, undefined, t197407, uint32_t(1)); }), TX(8813)}; invoke(t197405, NM(257), SITE(129234), t197406, uint32_t(3)); }); });
Value G16_86455 = ({ const Value t197408[] = {TX(9266)}; call(G.s_3754, undefined, t197408, uint32_t(1)); });
(void)({ const Value t197409 = P14_86452; ({ const Value t197410[] = {G16_86455, TX(1424)}; invoke(t197409, NM(96), SITE(129235), t197410, uint32_t(2)); }); });
{ double q2_86458 = 0.0;
for (; (q2_86458 < 15.0); (q2_86458 = (q2_86458 + 1.0))) {
for (Walk t197412(listed({Value(1.0), Value((-1.0))})); t197412.next();) { Value e_86459 = t197412.now();
{
double x_86460 = (34.0 + (q2_86458 * 2.1)); double y02_86461 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_86460 - 31.0)) * 0.88))); double y12_86462 = 81.6;
if (((y12_86462 - y02_86461) > 1.0)) {
(void)({ const Value t197413 = P14_86452; ({ const Value t197414[] = {glue({TX(1643), Value(x_86460), TX(1), Value((less(e_86459, Value(0.0), 1) ? y02_86461 : y12_86462)), TX(2502), Value(Jmin(66.0, (x_86460 + ((y12_86462 - y02_86461) * 0.7)))), TX(1), Value((less(e_86459, Value(0.0), 1) ? y12_86462 : y02_86461))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t197413, NM(1804), SITE(129236), t197414, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t197415 = P14_86452; ({ const Value t197416[] = {G16_86455, Value(0.35), TX(2505), Value(0.8)}; invoke(t197415, NM(1804), SITE(129237), t197416, uint32_t(4)); }); });
(void)({ const Value t197417 = P14_86452; ({ const Value t197418[] = {({ const Value t197419[] = {Value(72.4), Value(81.0), Value(8.6)}; call(G.ring3_3757, undefined, t197419, uint32_t(3)); }), listed({Value(14.0), Value(13.0), Value(14.0)})}; invoke(t197417, NM(96), SITE(129238), t197418, uint32_t(2)); }); });
(void)({ const Value t197420 = P14_86452; ({ const Value t197421[] = {TX(46), ({ const Value t197422[] = {Value(72.4), Value(81.0), Value(7.0)}; call(G.ring3_3757, undefined, t197422, uint32_t(3)); }), listed({Value(136.0), Value(14.0), Value(18.0)})}; invoke(t197420, NM(257), SITE(129239), t197421, uint32_t(3)); }); });
{ double q2_86463 = 0.0;
for (; (q2_86463 < 24.0); (q2_86463 = (q2_86463 + 1.0))) {
{
double a2_86464 = ((q2_86463 * M_PI) / 12.0); double c2_86465 = std::cos(a2_86464); double t_86466 = std::sin(a2_86464);
(void)({ const Value t197424 = P14_86452; ({ const Value t197425[] = {({ const Value t197426[] = {Value((72.4 + (c2_86465 * 5.4))), Value((81.0 + (t_86466 * 5.4))), Value(0.42)}; call(G.ring3_3757, undefined, t197426, uint32_t(3)); }), listed({Value(206.0), Value(58.0), Value(50.0)}), Value(0.7)}; invoke(t197424, NM(96), SITE(129240), t197425, uint32_t(3)); }); });
}
} }
(void)({ const Value t197427 = P14_86452; ({ const Value t197428[] = {TX(1857), ({ const Value t197429[] = {Value(72.4), Value(81.0), Value(3.7)}; call(G.ring3_3757, undefined, t197429, uint32_t(3)); }), listed({Value(86.0), Value(74.0), Value(76.0)})}; invoke(t197427, NM(257), SITE(129241), t197428, uint32_t(3)); }); });
(void)({ const Value t197430 = P14_86452; ({ const Value t197431[] = {TX(2524), ({ const Value t197432[] = {Value(72.4), Value(81.0), Value(1.9)}; call(G.ring3_3757, undefined, t197432, uint32_t(3)); }), listed({Value(150.0), Value(152.0), Value(155.0)})}; invoke(t197430, NM(257), SITE(129242), t197431, uint32_t(3)); }); });
(void)({ const Value t197433 = P14_86452; ({ const Value t197434[] = {({ const Value t197435[] = {Value(72.4), Value(81.0), Value(2.8)}; call(G.ring3_3757, undefined, t197435, uint32_t(3)); }), Value(0.3), listed({Value(40.0), Value(34.0), Value(36.0)}), Value(0.8)}; invoke(t197433, NM(1804), SITE(129243), t197434, uint32_t(4)); }); });
(void)({ const Value t197436[] = {P14_86452, B12_86453, Value(65.0), Value(74.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197436, uint32_t(6)); });
(void)({ const Value t197437 = P14_86452; ({ const Value t197438[] = {({ const Value t197439[] = {TX(9267)}; call(G.m_3755, undefined, t197439, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t197437, NM(236), SITE(129244), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_86452; ({ const Value t197441[] = {({ const Value t197442[] = {TX(9268)}; call(G.s_3754, undefined, t197442, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t197440, NM(183), SITE(129245), t197441, uint32_t(4)); }); });
(void)({ const Value t197443 = P14_86452; ({ const Value t197444[] = {({ const Value t197445[] = {TX(9269)}; call(G.s_3754, undefined, t197445, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197443, NM(1804), SITE(129246), t197444, uint32_t(4)); }); });
(void)({ const Value t197446 = P14_86452; ({ const Value t197447[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t197446, NM(573), SITE(129247), t197447, uint32_t(4)); }); });
Value U2_86456 = ({ const Value t197448[] = {TX(9270)}; call(G.m_3755, undefined, t197448, uint32_t(1)); });
(void)({ const Value t197449 = P14_86452; ({ const Value t197450[] = {U2_86456, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t197449, NM(236), SITE(129248), t197450, uint32_t(4)); }); });
(void)({ const Value t197451 = P14_86452; ({ const Value t197452[] = {({ const Value t197453[] = {TX(9271)}; call(G.s_3754, undefined, t197453, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t197451, NM(1804), SITE(129249), t197452, uint32_t(4)); }); });
(void)({ const Value t197454 = P14_86452; ({ const Value t197455[] = {({ const Value t197456[] = {TX(9272)}; call(G.s_3754, undefined, t197456, uint32_t(1)); }), TX(1424)}; invoke(t197454, NM(96), SITE(129250), t197455, uint32_t(2)); }); });
(void)({ const Value t197457 = P14_86452; ({ const Value t197458[] = {({ const Value t197459[] = {TX(9273)}; call(G.s_3754, undefined, t197459, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t197457, NM(1805), SITE(129251), t197458, uint32_t(4)); }); });
{ double x_86467 = 27.0;
for (; (x_86467 < 60.0); (void)(x_86467 = (x_86467 + 2.2))) {
(void)({ const Value t197461 = P14_86452; ({ const Value t197462[] = {glue({TX(1643), Value(x_86467), TX(1), Value(((x_86467 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_86467 - 41.0) * 1.0))))), TX(2502), Value((x_86467 + 1.0)), TX(1), Value((39.0 + ((x_86467 - 27.0) * 0.16)))}), Value(0.25), TX(1424), Value(0.7)}; invoke(t197461, NM(1804), SITE(129252), t197462, uint32_t(4)); }); });
} }
(void)({ const Value t197463 = P14_86452; ({ const Value t197464[] = {({ const Value t197465[] = {TX(9274)}; call(G.s_3754, undefined, t197465, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t197463, NM(1804), SITE(129253), t197464, uint32_t(4)); }); });
for (Walk t197466(listed({Value(20.4), Value(32.6), Value(45.0)})); t197466.next();) { Value x_86468 = t197466.now();
(void)({ const Value t197467 = P14_86452; ({ const Value t197468[] = {glue({TX(1643), x_86468, TX(1), Value((less(x_86468, Value(40.0), 1) ? 30.0 : 35.0)), TX(2502), Value((num(x_86468) * 0.98)), TX(9275)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t197467, NM(1804), SITE(129254), t197468, uint32_t(4)); }); });
}
(void)({ const Value t197469 = P14_86452; ({ const Value t197470[] = {({ const Value t197471[] = {TX(9276)}; call(G.s_3754, undefined, t197471, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t197469, NM(96), SITE(129255), t197470, uint32_t(2)); }); });
(void)({ const Value t197472 = P14_86452; ({ const Value t197473[] = {({ const Value t197474[] = {TX(9277)}; call(G.s_3754, undefined, t197474, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t197472, NM(96), SITE(129256), t197473, uint32_t(2)); }); });
(void)({ const Value t197475 = P14_86452; ({ const Value t197476[] = {({ const Value t197477[] = {TX(9277)}; call(G.s_3754, undefined, t197477, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(45), Value(0.9)}), listed({Value(0.5), TX(45), Value(0.0)}), listed({Value(1.0), TX(45), Value(0.5)})})}; invoke(t197475, NM(1805), SITE(129257), t197476, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_86452; ({ const Value t197479[] = {({ const Value t197480[] = {TX(9278)}; call(G.s_3754, undefined, t197480, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t197478, NM(1804), SITE(129258), t197479, uint32_t(4)); }); });
Value O2_86457 = ({ const Value t197481[] = {TX(9279)}; call(G.m_3755, undefined, t197481, uint32_t(1)); });
(void)({ const Value t197482 = P14_86452; ({ const Value t197483[] = {({ const Value t197484[] = {TX(9280)}; call(G.m_3755, undefined, t197484, uint32_t(1)); })}; invoke(t197482, NM(181), SITE(129259), t197483, uint32_t(1)); }); });
(void)({ const Value t197485 = P14_86452; ({ const Value t197486[] = {({ const Value t197487[] = {TX(9280)}; call(G.m_3755, undefined, t197487, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.35), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t197485, NM(236), SITE(129260), t197486, uint32_t(4)); }); });
(void)({ const Value t197488 = P14_86452; ({ const Value t197489[] = {O2_86457, TX(1424)}; invoke(t197488, NM(181), SITE(129261), t197489, uint32_t(2)); }); });
(void)({ const Value t197490 = P14_86452; ({ const Value t197491[] = {O2_86457, Value(0.35), TX(2505), Value(0.8)}; invoke(t197490, NM(183), SITE(129262), t197491, uint32_t(4)); }); });
for (Walk t197492(listed({Value(0.0), Value(11.6)})); t197492.next();) { Value x_86469 = t197492.now();
{
(void)({ const Value t197493 = P14_86452; ({ const Value t197494[] = {x_86469, Value(37.4), Value(5.2), Value(5.2), Value(less(x_86469, Value(0.0), 1))}; invoke(t197493, NM(743), SITE(129263), t197494, uint32_t(5)); }); });
(void)({ const Value t197495 = P14_86452; const Value t197496 = element(t197495, (truthy(x_86469) ? TX(8821) : TX(3343))); ({ const Value t197497[] = {({ const Value t197498[] = {x_86469, Value(37.4), Value(4.9)}; call(G.ring3_3757, undefined, t197498, uint32_t(3)); }), Value(0.5), TX(2531), Value(0.9)}; call(t197496, t197495, t197497, uint32_t(4)); }); });
}
}
return undefined;
}
// front 123215
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87450 = c[0]; 
(void)({ const Value t205802[] = {P14_87450, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3797, undefined, t205802, uint32_t(2)); });
(void)({ const Value t205803[] = {P14_87450, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205803, uint32_t(3)); });
(void)({ const Value t205804 = P14_87450; ({ const Value t205805[] = {({ const Value t205806[] = {TX(10861)}; call(G.half2_3779, undefined, t205806, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205804, NM(181), SITE(132077), t205805, uint32_t(2)); }); });
(void)({ const Value t205807 = P14_87450; ({ const Value t205808[] = {TX(10862), Value(2.0), TX(2531), Value(1.0)}; invoke(t205807, NM(1804), SITE(132078), t205808, uint32_t(4)); }); });
Value e_87451 = ({ const Value t205809[] = {TX(10863)}; call(G.shut_3781, undefined, t205809, uint32_t(1)); });
(void)({ const Value t205810 = P14_87450; ({ const Value t205811[] = {e_87451, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205810, NM(181), SITE(132079), t205811, uint32_t(2)); }); });
(void)({ const Value t205812 = P14_87450; ({ const Value t205813[] = {e_87451, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205812, NM(236), SITE(132080), t205813, uint32_t(4)); }); });
(void)({ const Value t205814 = P14_87450; ({ const Value t205815[] = {TX(10864), Value(2.6), TX(1446), Value(1.0)}; invoke(t205814, NM(1804), SITE(132081), t205815, uint32_t(4)); }); });
(void)({ const Value t205816[] = {P14_87450, ({ const Value t205817[] = {TX(10865)}; call(G.half2_3779, undefined, t205817, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3798, undefined, t205816, uint32_t(4)); });
Value t_87452 = ({ const Value t205818[] = {TX(10866)}; call(G.half2_3779, undefined, t205818, uint32_t(1)); });
(void)({ const Value t205819 = P14_87450; ({ const Value t205820[] = {t_87452}; invoke(t205819, NM(181), SITE(132082), t205820, uint32_t(1)); }); });
(void)({ const Value t205821 = P14_87450; ({ const Value t205822[] = {t_87452, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205821, NM(236), SITE(132083), t205822, uint32_t(4)); }); });
(void)({ const Value t205823 = P14_87450; ({ const Value t205824[] = {t_87452, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205823, NM(1803), SITE(132084), t205824, uint32_t(4)); }); });
(void)({ const Value t205825 = P14_87450; ({ const Value t205826[] = {t_87452, Value(0.4), TX(2505), Value(0.7)}; invoke(t205825, NM(183), SITE(132085), t205826, uint32_t(4)); }); });
(void)({ const Value t205827 = P14_87450; ({ const Value t205828[] = {({ const Value t205829[] = {TX(10867)}; call(G.shut_3781, undefined, t205829, uint32_t(1)); }), TX(1424)}; invoke(t205827, NM(96), SITE(132086), t205828, uint32_t(2)); }); });
for (Walk t205830(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205830.next();) { Value y_87455 = t205830.now();
(void)({ const Value t205831 = P14_87450; ({ const Value t205832[] = {glue({TX(8971), y_87455, TX(10868)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205831, NM(1804), SITE(132087), t205832, uint32_t(4)); }); });
}
(void)({ const Value t205833[] = {P14_87450, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3797, undefined, t205833, uint32_t(2)); });
(void)({ const Value t205834[] = {P14_87450, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3800, undefined, t205834, uint32_t(4)); });
(void)({ const Value t205835[] = {P14_87450, ({ const Value t205836[] = {TX(10869)}; call(G.run4_3782, undefined, t205836, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3805, undefined, t205835, uint32_t(4)); });
(void)({ const Value t205837 = P14_87450; ({ const Value t205838[] = {TX(10870), Value(1.4), TX(2531), Value(1.0)}; invoke(t205837, NM(183), SITE(132088), t205838, uint32_t(4)); }); });
(void)({ const Value t205839 = P14_87450; ({ const Value t205840[] = {({ const Value t205841[] = {TX(10850)}; call(G.run4_3782, undefined, t205841, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205839, NM(1804), SITE(132089), t205840, uint32_t(4)); }); });
(void)({ const Value t205842[] = {P14_87450, TX(10849), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205842, uint32_t(5)); });
(void)({ const Value t205843[] = {P14_87450, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205843, uint32_t(3)); });
for (Walk t205844(listed({listed({TX(10871), Value(3.6), TX(2531)}), listed({TX(10872), Value(4.4), TX(2549)}), listed({TX(10873), Value(6.0), ({ const Value t205846[] = {P14_87450}; call(G.second_3806, undefined, t205846, uint32_t(1)); })})})); t205844.next();) { const Value t205845 = listOf(t205844.now()); Value d_87456 = element(t205845, 0.0); Value w_87457 = element(t205845, 1.0); Value q2_87458 = element(t205845, 2.0);
{
(void)({ const Value t205847 = P14_87450; ({ const Value t205848[] = {d_87456, add(w_87457, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205847, NM(1804), SITE(132090), t205848, uint32_t(4)); }); });
(void)({ const Value t205849 = P14_87450; ({ const Value t205850[] = {d_87456, w_87457, q2_87458, Value(1.0)}; invoke(t205849, NM(1804), SITE(132091), t205850, uint32_t(4)); }); });
(void)({ const Value t205851 = P14_87450; ({ const Value t205852[] = {d_87456, Value((num(w_87457) * 0.25)), TX(1575), Value(0.25)}; invoke(t205851, NM(1804), SITE(132092), t205852, uint32_t(4)); }); });
}
}
{ double y_87459 = 56.0;
for (; (y_87459 < 88.0); (void)(y_87459 = (y_87459 + 2.4))) {
(void)({ const Value t205854 = P14_87450; ({ const Value t205855[] = {glue({TX(10874), ({ const Value t205856[] = {Value(y_87459)}; call(G.R_3775, undefined, t205856, uint32_t(1)); }), TX(10875)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205854, NM(1804), SITE(132093), t205855, uint32_t(4)); }); });
} }
(void)({ const Value t205857 = P14_87450; ({ const Value t205858[] = {({ const Value t205859[] = {TX(10876)}; call(G.shut_3781, undefined, t205859, uint32_t(1)); }), ({ const Value t205860[] = {P14_87450}; call(G.second_3806, undefined, t205860, uint32_t(1)); })}; invoke(t205857, NM(96), SITE(132094), t205858, uint32_t(2)); }); });
(void)({ const Value t205861[] = {P14_87450, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3804, undefined, t205861, uint32_t(4)); });
(void)({ const Value t205862 = P14_87450; ({ const Value t205863[] = {({ const Value t205864[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3784, undefined, t205864, uint32_t(5)); }), TX(2531)}; invoke(t205862, NM(181), SITE(132095), t205863, uint32_t(2)); }); });
(void)({ const Value t205865 = P14_87450; ({ const Value t205866[] = {({ const Value t205867[] = {TX(10877)}; call(G.shut_3781, undefined, t205867, uint32_t(1)); }), TX(2510)}; invoke(t205865, NM(181), SITE(132096), t205866, uint32_t(2)); }); });
(void)({ const Value t205868 = P14_87450; ({ const Value t205869[] = {({ const Value t205870[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3783, undefined, t205870, uint32_t(3)); }), TX(2531)}; invoke(t205868, NM(96), SITE(132097), t205869, uint32_t(2)); }); });
Value g_87453 = ({ const Value t205871[] = {TX(10878)}; call(G.half2_3779, undefined, t205871, uint32_t(1)); });
(void)({ const Value t205872 = P14_87450; ({ const Value t205873[] = {g_87453}; invoke(t205872, NM(181), SITE(132098), t205873, uint32_t(1)); }); });
(void)({ const Value t205874 = P14_87450; ({ const Value t205875[] = {g_87453, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205874, NM(236), SITE(132099), t205875, uint32_t(4)); }); });
(void)({ const Value t205876 = P14_87450; ({ const Value t205877[] = {g_87453, Value(0.4), TX(2505), Value(0.75)}; invoke(t205876, NM(183), SITE(132100), t205877, uint32_t(4)); }); });
Value m3_87454 = ({ const Value t205878[] = {TX(10879)}; call(G.half2_3779, undefined, t205878, uint32_t(1)); });
(void)({ const Value t205879 = P14_87450; ({ const Value t205880[] = {m3_87454}; invoke(t205879, NM(181), SITE(132101), t205880, uint32_t(1)); }); });
(void)({ const Value t205881 = P14_87450; ({ const Value t205882[] = {m3_87454, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205881, NM(236), SITE(132102), t205882, uint32_t(4)); }); });
(void)({ const Value t205883 = P14_87450; ({ const Value t205884[] = {m3_87454, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205883, NM(1803), SITE(132103), t205884, uint32_t(4)); }); });
(void)({ const Value t205885 = P14_87450; ({ const Value t205886[] = {m3_87454, Value(0.45), TX(2505), Value(0.75)}; invoke(t205885, NM(183), SITE(132104), t205886, uint32_t(4)); }); });
(void)({ const Value t205887 = P14_87450; ({ const Value t205888[] = {({ const Value t205889[] = {TX(10880)}; call(G.half2_3779, undefined, t205889, uint32_t(1)); }), TX(1424)}; invoke(t205887, NM(181), SITE(132105), t205888, uint32_t(2)); }); });
(void)({ const Value t205890 = P14_87450; ({ const Value t205891[] = {TX(180), ({ const Value t205892[] = {TX(10881)}; call(G.shut_3781, undefined, t205892, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205890, NM(257), SITE(132106), t205891, uint32_t(3)); }); });
(void)({ const Value t205893 = P14_87450; ({ const Value t205894[] = {({ const Value t205895[] = {TX(10882)}; call(G.half2_3779, undefined, t205895, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205893, NM(236), SITE(132107), t205894, uint32_t(4)); }); });
for (Walk t205896(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205896.next();) { Value x_87460 = t205896.now();
(void)({ const Value t205897 = P14_87450; ({ const Value t205898[] = {glue({TX(1643), x_87460, TX(10883)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205897, NM(183), SITE(132108), t205898, uint32_t(4)); }); });
}
return undefined;
}
// draw 129190
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88979 = c[0]; 
(void)({ const Value t216239[] = {P14_88979, Value(3.8), Value(25.0)}; call(G.stalks_3793, undefined, t216239, uint32_t(3)); });
Value c2_88980 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216240(listed({Value((-1.0)), Value(1.0)})); t216240.next();) { Value k_88982 = t216240.now();
{
(void)({ const Value t216241[] = {P14_88979, listed({listed({Value((num(k_88982) * 6.0)), Value(2.6)}), listed({Value((num(k_88982) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_88980}; call(G.spoke2_3791, undefined, t216241, uint32_t(5)); });
(void)({ const Value t216242[] = {P14_88979, listed({listed({Value((num(k_88982) * 6.0)), Value((-5.0))}), listed({Value((num(k_88982) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_88980}; call(G.spoke2_3791, undefined, t216242, uint32_t(5)); });
}
}
(void)({ const Value t216243[] = {P14_88979, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3790, undefined, t216243, uint32_t(4)); });
Value h4_88981 = ({ const Value t216244[] = {TX(12961)}; call(G.half2_3779, undefined, t216244, uint32_t(1)); });
(void)({ const Value t216245 = P14_88979; ({ const Value t216246[] = {h4_88981, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216245, NM(236), SITE(136084), t216246, uint32_t(4)); }); });
(void)({ const Value t216247 = P14_88979; ({ const Value t216248[] = {h4_88981, Value(0.45), TX(1424), Value(0.8)}; invoke(t216247, NM(183), SITE(136085), t216248, uint32_t(4)); }); });
(void)({ const Value t216249 = P14_88979; ({ const Value t216250[] = {({ const Value t216251[] = {TX(12962)}; call(G.arch2_3780, undefined, t216251, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216249, NM(183), SITE(136086), t216250, uint32_t(4)); }); });
return undefined;
}
// draw 129975
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89175 = c[0]; 
Value c2_89176 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t217773[] = {P14_89175, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_89176}; call(G.spoke2_3791, undefined, t217773, uint32_t(5)); });
(void)({ const Value t217774[] = {P14_89175, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_89176}; call(G.spoke2_3791, undefined, t217774, uint32_t(5)); });
(void)({ const Value t217775[] = {P14_89175, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_89176}; call(G.spoke2_3791, undefined, t217775, uint32_t(5)); });
for (Walk t217776(listed({TX(13233), TX(13234), TX(13235)})); t217776.next();) { Value s2_89177 = t217776.now();
(void)({ const Value t217777 = P14_89175; ({ const Value t217778[] = {s2_89177, Value(0.5), TX(1575), Value(0.14)}; invoke(t217777, NM(183), SITE(136617), t217778, uint32_t(4)); }); });
}
(void)({ const Value t217779[] = {P14_89175, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3790, undefined, t217779, uint32_t(4)); });
(void)({ const Value t217780 = P14_89175; ({ const Value t217781[] = {({ const Value t217782[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217782, uint32_t(3)); }), c2_89176}; invoke(t217780, NM(181), SITE(136618), t217781, uint32_t(2)); }); });
(void)({ const Value t217783 = P14_89175; ({ const Value t217784[] = {({ const Value t217785[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3783, undefined, t217785, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t217783, NM(183), SITE(136619), t217784, uint32_t(4)); }); });
{ double i_89178 = 0.0;
for (; (i_89178 < 6.0); (i_89178 = (i_89178 + 1.0))) {
{
double t_89179 = (((i_89178 * M_PI) / 3.0) + 0.52);
(void)({ const Value t217787 = P14_89175; ({ const Value t217788[] = {({ const Value t217789[] = {Value((std::cos(t_89179) * 4.3)), Value((std::sin(t_89179) * 4.3)), Value(0.5)}; call(G.ov2_3783, undefined, t217789, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t217787, NM(181), SITE(136620), t217788, uint32_t(2)); }); });
}
} }
(void)({ const Value t217790 = P14_89175; ({ const Value t217791[] = {({ const Value t217792[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217792, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t217790, NM(236), SITE(136621), t217791, uint32_t(4)); }); });
(void)({ const Value t217793 = P14_89175; ({ const Value t217794[] = {({ const Value t217795[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3783, undefined, t217795, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t217793, NM(183), SITE(136622), t217794, uint32_t(4)); }); });
return undefined;
}
// draw 130489
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89414 = c[0]; Value L3_89415 = c[1]; Value X_89416 = c[2]; 
const Value t218728 = listOf(({ const Value t218727[] = {P14_89414, L3_89415, X_89416, made(SHAPE(2085), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3953, undefined, t218727, uint32_t(4)); })); Value x_89417 = element(t218728, 0.0); Value y_89418 = element(t218728, 1.0);
(void)({ const Value t218729[] = {P14_89414, ({ const Value t218730[] = {Value((num(x_89417) * 0.52)), Value(0.0), Value((num(x_89417) * 0.36)), Value((num(y_89418) - 1.0))}; call(G.between4_3964, undefined, t218730, uint32_t(4)); }), Value(0.0), y_89418, Value(0.15)}; call(G.raise_3956, undefined, t218729, uint32_t(5)); });
(void)({ const Value t218731[] = {P14_89414, Value((num(x_89417) * 0.52)), Value((num(x_89417) * 0.36)), Value(0.0), Value((num(y_89418) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3950, undefined, t218731, uint32_t(7)); });
(void)({ const Value t218732[] = {P14_89414, ({ const Value t218733[] = {Value((num(x_89417) * 0.52)), Value(0.0), Value((num(x_89417) * 0.36)), Value((num(y_89418) - 1.0))}; call(G.two5_3962, undefined, t218733, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218732, uint32_t(4)); });
(void)({ const Value t218734[] = {P14_89414, ({ const Value t218735[] = {Value((num(x_89417) * 0.58)), Value(0.0), Value((num(x_89417) * 0.42)), Value((num(y_89418) - 1.0))}; call(G.two5_3962, undefined, t218735, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim10_3952, undefined, t218734, uint32_t(4)); });
(void)({ const Value t218736[] = {P14_89414, ({ const Value t218737[] = {Value((num(x_89417) * 0.86)), Value(0.0), Value((num(x_89417) * 0.8)), Value((num(y_89418) - 10.0)), Value(2.0)}; call(G.two5_3962, undefined, t218737, uint32_t(5)); }), Value(0.22)}; call(G.fold_3955, undefined, t218736, uint32_t(3)); });
return undefined;
}
// function 131078
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89818 = c.fn->held_()[0]; Box* u_89825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_89819 = c.fn->held_()[2]; const Value n3_89821 = c.fn->held_()[3];  Value p_89827 = c[0]; Value i_89828 = c[1]; 
Value d_89829 = ({ const Value t219631[] = {({ const Value t219632[] = {element(l_89818, ({ double t219633 = (num(lengthOf(l_89818, SITE(137159))) - 1.0); Jmin(t219633, num(add(i_89828, Value(1.0)))); })), element(l_89818, Jmax(0.0, (num(i_89828) - 1.0)))}; call(G.sub_3973, undefined, t219632, uint32_t(2)); })}; call(G.unit_3976, undefined, t219631, uint32_t(1)); });
(void)(u_89825->v = ({ const Value t219634[] = {(truthy(u_89825->v) ? ({ const Value t219635[] = {u_89825->v, ({ const Value t219636 = d_89829; ({ const Value t219637[] = {Value(function(w15279, "", 1, {Value(reinterpret_cast<uint64_t>(u_89825), 0), d_89829}, 2))}; invoke(t219636, NM(16), SITE(137160), t219637, uint32_t(1)); }); })}; call(G.sub_3973, undefined, t219635, uint32_t(2)); }) : ((std::fabs(num(element(d_89829, 1.0))) < 0.8) ? ({ const Value t219638[] = {d_89829, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219638, uint32_t(2)); }) : ({ const Value t219639[] = {d_89829, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_3975, undefined, t219639, uint32_t(2)); })))}; call(G.unit_3976, undefined, t219634, uint32_t(1)); }));
Value w_89830 = ({ const Value t219640[] = {d_89829, u_89825->v}; call(G.cross4_3975, undefined, t219640, uint32_t(2)); }); Value q2_89831 = (truthy(({ const Value t219641 = global(NM(154), SITE(137161)); ({ const Value t219642[] = {r_89819}; invoke(t219641, NM(1466), SITE(137162), t219642, uint32_t(1)); }); })) ? element(r_89819, i_89828) : r_89819);
return made(SHAPE(2110), {p_89827, d_89829, q2_89831, ({ const Value t219643 = global(NM(154), SITE(137163)); ({ const Value t219644[] = {made(SHAPE(11), {n3_89821}), Value(function(w15280, "", 2, {n3_89821, Value(reinterpret_cast<uint64_t>(u_89825), 0), w_89830}, 2))}; invoke(t219643, NM(100), SITE(137164), t219644, uint32_t(2)); }); })});
}
// function 131084
Value w15281(const Call& c) { (void)c;   const double a2_89835 = num(c.fn->held_()[0]);  Value v_89836 = c[0]; 
return Value((num(v_89836) * std::cos(a2_89835)));
}
// function 131112
Value w15294(const Call& c) { (void)c;   const double k_89887 = num(c.fn->held_()[0]); const Value z_89886 = c.fn->held_()[1]; const Value d_89876 = c.fn->held_()[2]; const double C5_89877 = num(c.fn->held_()[3]); const double S37_89878 = num(c.fn->held_()[4]);  const Value t219710 = listOf(c[0]); Value a3_89888 = element(t219710, 0.0); Value b2_89889 = element(t219710, 1.0); 
return ({ double t219711 = (num(a3_89888) * k_89887); f15292(t219711, (less(b2_89889, Value(0.0), 0) ? b2_89889 : Value((num(b2_89889) * k_89887))), z_89886, d_89876, C5_89877, S37_89878); });
}
// constructor 131869
Value w15380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90165 = c[0]; 
(void)({ const Value t220446 = gl_90165; set(self, NM(312), t220446, SITE(137923)); t220446; });
(void)({ const Value t220447 = construct(global(NM(396), SITE(137924)), nullptr, uint32_t(0)); set(self, NM(554), t220447, SITE(137925)); t220447; });
(void)({ const Value t220448 = Value(array()); set(self, NM(470), t220448, SITE(137926)); t220448; });
(void)({ const Value t220453 = ({ const Value t220451 = ({ const Value t220449 = global(NM(5), SITE(137927)); ({ const Value t220450[] = {TX(18)}; invoke(t220449, NM(39), SITE(137928), t220450, uint32_t(1)); }); }); ({ const Value t220452[] = {TX(19)}; invoke(t220451, NM(41), SITE(137929), t220452, uint32_t(1)); }); }); set(self, NM(128), t220453, SITE(137930)); t220453; });
(void)({ const Value t220455 = ({ const Value t220454[] = {Value(30.0)}; construct(global(NM(510), SITE(137931)), t220454, uint32_t(1)); }); set(self, NM(217), t220455, SITE(137932)); t220455; });
(void)({ const double t220456 = 0.0; set(self, NM(115), Value(t220456), SITE(137933)); t220456; });
return self;
}
// function 133258
Value w15495(const Call& c) { Globals& G = *now_; (void)c;   const Value o_90984 = c.fn->held_()[0]; const Value H6_90958 = c.fn->held_()[1];   
return ({ const Value t222584[] = {({ Obj* t222585 = object(2); copyInto(t222585, o_90984); t222585->put(NM(114), Value(1.0)); Value{t222585}; }), H6_90958}; call(G.stands2_4067, undefined, t222584, uint32_t(2)); });
}
// function 133391
Value w15514(const Call& c) { (void)c;   const Value f3_91105 = c.fn->held_()[0]; const Value p_91107 = c.fn->held_()[1]; Box* i_91106 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t222781 = listOf(c[0]); Value u_91108 = element(t222781, 0.0); Value v_91109 = element(t222781, 1.0); Value k_91110 = c[1]; 
return ({ const Value t222782 = f3_91105; ({ const Value t222783[] = {({ Arr* t222784 = array(3); spread(t222784, p_91107); t222784->push(u_91108); t222784->push(v_91109); Value{t222784}; }), Value((num(add(Value((num(i_91106->v) * 6.0)), k_91110)) * 5.0))}; invoke(t222782, NM(179), SITE(140000), t222783, uint32_t(2)); }); });
}
// wire 134078
Value w15574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91437 = c[0]; 
Value o_91438 = Value(object());
for (Keys t223493(st4_91437); t223493.next();) { Value k_91442 = t223493.now();
{
Value v_91443 = element(st4_91437, k_91442);
if (((equal(Value(kindOf(v_91443)), TX(1754)) || equal(Value(kindOf(v_91443)), TX(100))) || equal(Value(kindOf(v_91443)), TX(13440)))) {
(void)({ const Value t223494 = v_91443; put(o_91438, k_91442, t223494); t223494; });
}
}
}
Value W8_91439 = get(get(self, NM(4), SITE(140478)), NM(410), SITE(140479)); Value H6_91440 = get(get(self, NM(988), SITE(140480)), NM(120), SITE(140481)); Value here3_91441 = Value(object());
for (Walk t223495(G.AIR6_4116); t223495.next();) { Value k_91444 = t223495.now();
if (({ Value t223496 = element(H6_91440, k_91444); !equal(t223496, ({ 0.0; undefined; })); })) {
(void)({ const Value t223497 = element(H6_91440, k_91444); put(here3_91441, k_91444, t223497); t223497; });
}
}
if (truthy(get(st4_91437, NM(410), SITE(140482)))) {
(void)({ const Value t223498 = get(st4_91437, NM(410), SITE(140483)); set(o_91438, NM(410), t223498, SITE(140484)); t223498; });
}
if (truthy(get(st4_91437, NM(2874), SITE(140485)))) {
(void)({ const Value t223499 = get(st4_91437, NM(2874), SITE(140486)); set(o_91438, NM(2874), t223499, SITE(140487)); t223499; });
}
(void)({ const Value t223500 = here3_91441; set(o_91438, NM(120), t223500, SITE(140488)); t223500; });
(void)({ const Value t223505 = (truthy(W8_91439) ? made(SHAPE(2156), {({ const Value t223501 = get(W8_91439, NM(56), SITE(140489)); truthy(t223501) ? t223501 : TX(2); }), ({ const Value t223502 = get(W8_91439, NM(939), SITE(140490)); truthy(t223502) ? t223502 : TX(2); }), ({ const Value t223503 = get(W8_91439, NM(853), SITE(140491)); !t223503.none() ? t223503 : Value(1.0); }), ({ Obj* t223504 = object(1); copyInto(t223504, get(W8_91439, NM(2875), SITE(140492))); Value{t223504}; })}) : made(SHAPE(2156), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91438, NM(321), t223505, SITE(140493)); t223505; });
return o_91438;
}
// door 135376
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92225 = c[0]; 
(void)({ const Value t225833 = D9_92225; ({ const Value t225834[] = {TX(13501), Value(0.5), TX(1424), Value(0.7)}; invoke(t225833, NM(183), SITE(142337), t225834, uint32_t(4)); }); });
Value I2_92226 = TX(13502);
(void)({ const Value t225835 = D9_92225; ({ const Value t225836[] = {I2_92226, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t225835, NM(181), SITE(142338), t225836, uint32_t(2)); }); });
(void)({ const Value t225837 = D9_92225; ({ const Value t225838[] = {I2_92226, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225837, NM(236), SITE(142339), t225838, uint32_t(2)); }); });
(void)({ const Value t225839 = D9_92225; ({ const Value t225840[] = {I2_92226, Value(0.4), TX(1424), Value(0.7)}; invoke(t225839, NM(47), SITE(142340), t225840, uint32_t(4)); }); });
(void)({ const Value t225841[] = {D9_92225, Value(5.0), Value(10.0)}; call(G.opener_4132, undefined, t225841, uint32_t(3)); });
(void)({ const Value t225842 = D9_92225; ({ const Value t225843[] = {TX(13503), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t225842, NM(181), SITE(142341), t225843, uint32_t(4)); }); });
(void)({ const Value t225844 = D9_92225; ({ const Value t225845[] = {TX(13504), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t225844, NM(183), SITE(142342), t225845, uint32_t(5)); }); });
(void)({ const Value t225846 = D9_92225; ({ const Value t225847[] = {({ const Value t225848 = D9_92225; ({ const Value t225849[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t225848, NM(82), SITE(142343), t225849, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(5.4)}; invoke(t225846, NM(181), SITE(142344), t225847, uint32_t(4)); }); });
(void)({ const Value t225850[] = {D9_92225, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4131, undefined, t225850, uint32_t(4)); });
return undefined;
}
// also 135605
Value w15725(const Call& c) { (void)c;     Value P14_92255 = c[0]; Value near13_92256 = c[1]; Value far7_92257 = c[2]; 
Value r_92258 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t226075 = P14_92255; ({ const Value t226076[] = {({ const Value t226077 = far7_92257; ({ const Value t226078[] = {({ const Value t226081 = ({ const Value t226079 = far7_92257; ({ const Value t226080[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226079, NM(15), SITE(142449), t226080, uint32_t(3)); }); }); ({ const Value t226082[] = {Value(function(w15726, "", 2, {r_92258}, 2))}; invoke(t226081, NM(16), SITE(142450), t226082, uint32_t(1)); }); })}; invoke(t226077, NM(221), SITE(142451), t226078, uint32_t(1)); }); }), TX(2549)}; invoke(t226075, NM(181), SITE(142452), t226076, uint32_t(2)); }); });
(void)({ const Value t226083 = P14_92255; ({ const Value t226084[] = {({ const Value t226085 = far7_92257; ({ const Value t226086[] = {({ const Value t226089 = ({ const Value t226087 = far7_92257; ({ const Value t226088[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t226087, NM(15), SITE(142453), t226088, uint32_t(3)); }); }); ({ const Value t226090[] = {Value(function(w15727, "", 2, {r_92258}, 2))}; invoke(t226089, NM(16), SITE(142454), t226090, uint32_t(1)); }); })}; invoke(t226085, NM(221), SITE(142455), t226086, uint32_t(1)); }); }), TX(1424)}; invoke(t226083, NM(181), SITE(142456), t226084, uint32_t(2)); }); });
for (Walk t226091(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t226091.next();) { Value y_92263 = t226091.now();
(void)({ const Value t226092 = P14_92255; ({ const Value t226093[] = {({ const Value t226094 = far7_92257; ({ const Value t226095[] = {listed({listed({Value(({ Value t226096 = element(r_92258, 0.0); (num(t226096) - std::sqrt((9.6 - (num(y_92263) * num(y_92263))))); })), add(element(r_92258, 1.0), y_92263)}), listed({({ Value t226097 = element(r_92258, 0.0); add(t226097, Value(std::sqrt((9.6 - (num(y_92263) * num(y_92263)))))); }), add(element(r_92258, 1.0), y_92263)})}), Value(false)}; invoke(t226094, NM(221), SITE(142457), t226095, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t226092, NM(183), SITE(142458), t226093, uint32_t(4)); }); });
}
return undefined;
}
// door 136415
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92418 = c[0]; 
Value I2_92419 = TX(13691);
(void)({ const Value t227100 = D9_92418; ({ const Value t227101[] = {I2_92419, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227100, NM(181), SITE(142933), t227101, uint32_t(2)); }); });
(void)({ const Value t227102 = D9_92418; ({ const Value t227103[] = {I2_92419, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t227102, NM(47), SITE(142934), t227103, uint32_t(4)); }); });
(void)({ const Value t227104 = D9_92418; ({ const Value t227105[] = {({ const Value t227106 = D9_92418; ({ const Value t227107[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t227106, NM(82), SITE(142935), t227107, uint32_t(5)); }); }), TX(1424)}; invoke(t227104, NM(181), SITE(142936), t227105, uint32_t(2)); }); });
(void)({ const Value t227108 = D9_92418; ({ const Value t227109[] = {({ const Value t227110 = D9_92418; ({ const Value t227111[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t227110, NM(82), SITE(142937), t227111, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227108, NM(181), SITE(142938), t227109, uint32_t(4)); }); });
(void)({ const Value t227112 = D9_92418; ({ const Value t227113[] = {TX(13692), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t227112, NM(181), SITE(142939), t227113, uint32_t(4)); }); });
for (Walk t227114(listed({Value(34.0), Value(40.0), Value(46.0)})); t227114.next();) { Value b_92420 = t227114.now();
(void)({ const Value t227115 = D9_92418; ({ const Value t227116[] = {({ const Value t227117 = D9_92418; ({ const Value t227118[] = {b_92420, Value(31.4), add(b_92420, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t227117, NM(82), SITE(142940), t227118, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t227115, NM(181), SITE(142941), t227116, uint32_t(4)); }); });
}
(void)({ const Value t227119 = D9_92418; ({ const Value t227120[] = {TX(13693), Value(0.4), TX(1424), Value(0.7)}; invoke(t227119, NM(183), SITE(142942), t227120, uint32_t(4)); }); });
(void)({ const Value t227121[] = {D9_92418, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4143, undefined, t227121, uint32_t(4)); });
return undefined;
}
// mix13 137498
Value w15872(const Call& c) { (void)c;     Value a2_92876 = c[0]; Value b_92877 = c[1]; Value f3_92878 = c[2]; 
return add(a2_92876, Value(((num(b_92877) - num(a2_92876)) * num(f3_92878))));
}
// stroll 138321
Value w15934(const Call& c) { (void)c;     Value by3_93085 = c[0]; 
return made(SHAPE(2188), {TX(62), by3_93085});
}
// step 138824
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93342 = c[0]; Value dt_93343 = c[1]; Value t229751 = c[2]; if (t229751.undef()) t229751 = ({ const Value t229752 = get(t_93342, NM(1754), SITE(144915)); truthy(t229752) ? t229752 : Value(0.0); }); Value nose_93344 = t229751; 
(void)({ const Value t229753 = t_93342; set(self, NM(939), t229753, SITE(144916)); t229753; });
if (!truthy(get(self, NM(3158), SITE(144917)))) {
return undefined;
}
(void)(dt_93343 = Value(Jmin(num(dt_93343), 0.05)));
if (!less(dt_93343, Value(0.0), 1)) {
return undefined;
}
Value g_93345 = get(self, NM(3158), SITE(144918)); Value ps_93346 = get(self, NM(2409), SITE(144919)); double v_93347 = (num(({ const Value t229754 = get(t_93342, NM(1829), SITE(144920)); truthy(t229754) ? t229754 : Value(0.0); })) / 3.6);
if (truthy(get(g_93345, NM(769), SITE(144921)))) {
(void)({ const Value t229755 = self; const Value t229757 = get(t229755, NM(1003), SITE(144922)); const Value t229758 = add(t229757, Value(({ double t229761 = ({ Value t229760 = ({ const Value t229759[] = {Value(((v_93347 - 14.0) / 12.0))}; call(G.ease9_4205, undefined, t229759, uint32_t(1)); }); (num(t229760) - num(get(self, NM(1003), SITE(144923)))); }); (t229761 * Jmin(1.0, (num(dt_93343) * 3.0))); }))); set(t229755, NM(1003), t229758, SITE(144924)); t229758; });
}
double w_93348 = (num(({ const Value t229762 = get(t_93342, NM(2550), SITE(144925)); truthy(t229762) ? t229762 : Value(0.0); })) / 3.6); Value ph_93349 = ({ const Value t229763 = get(t_93342, NM(1755), SITE(144926)); truthy(t229763) ? t229763 : Value(0.0); });
(void)({ const double t229764 = v_93347; set(self, NM(167), Value(t229764), SITE(144927)); t229764; });
if ((!equal(get(self, NM(3418), SITE(144928)), null) && (less(nose_93344, Value((num(get(self, NM(3418), SITE(144929))) - 4.0)), 0) || (less(ph_93349, get(self, NM(3419), SITE(144930)), 0) && less(ph_93349, Value(2.0), 0))))) {
{
(void)({ const Value t229765 = nose_93344; set(self, NM(532), t229765, SITE(144931)); t229765; });
(void)({ const Value t229766 = self; invoke(t229766, NM(1637), SITE(144932), nullptr, uint32_t(0)); });
}
}
bool hurt_93350 = (((less(get(t_93342, NM(1839), SITE(144933)), Value(0.0), 2) || less(get(t_93342, NM(1846), SITE(144934)), Value(0.0), 2)) || less(get(t_93342, NM(2070), SITE(144935)), Value(0.0), 1)) || less(get(t_93342, NM(2379), SITE(144936)), Value(0.0), 2));
if (truthy(({ const Value t229769 = ({ const Value t229768 = ({ const Value t229767 = get(self, NM(3468), SITE(144937)); !truthy(t229767) ? t229767 : Value(!hurt_93350); }); !truthy(t229768) ? t229768 : Value((v_93347 < 1.0)); }); !truthy(t229769) ? t229769 : Value(!truthy(get(self, NM(1981), SITE(144938)))); }))) {
{
(void)({ const Value t229770 = nose_93344; set(self, NM(532), t229770, SITE(144939)); t229770; });
(void)({ const Value t229771 = self; invoke(t229771, NM(1637), SITE(144940), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t229772 = hurt_93350; set(self, NM(3468), Value(t229772), SITE(144941)); t229772; });
if (truthy(({ const Value t229774 = ({ const Value t229773 = get(self, NM(2070), SITE(144942)); !truthy(t229773) ? t229773 : Value(!less(get(t_93342, NM(2070), SITE(144943)), Value(0.0), 1)); }); !truthy(t229774) ? t229774 : Value(less(get(get(self, NM(2070), SITE(144944)), NM(122), SITE(144945)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229775 = null; set(self, NM(2070), t229775, SITE(144946)); t229775; });
(void)({ const Value t229776 = get(self, NM(988), SITE(144947)); ({ const Value t229777[] = {Value(0.0)}; invoke(t229776, NM(161), SITE(144948), t229777, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229779 = ({ const Value t229778 = get(self, NM(82), SITE(144949)); !truthy(t229778) ? t229778 : Value(less(get(t_93342, NM(1846), SITE(144950)), Value(0.0), 1)); }); !truthy(t229779) ? t229779 : Value(less(get(get(self, NM(82), SITE(144951)), NM(122), SITE(144952)), Value(0.4), 1)); }))) {
{
(void)({ const Value t229780 = null; set(self, NM(82), t229780, SITE(144953)); t229780; });
(void)({ const Value t229781 = get(self, NM(988), SITE(144954)); ({ const Value t229782[] = {Value(0.0)}; invoke(t229781, NM(161), SITE(144955), t229782, uint32_t(1)); }); });
}
}
(void)({ const Value t229783 = nose_93344; set(self, NM(3418), t229783, SITE(144956)); t229783; });
(void)({ const Value t229784 = ph_93349; set(self, NM(3419), t229784, SITE(144957)); t229784; });
(void)({ const Value t229785 = nose_93344; set(self, NM(532), t229785, SITE(144958)); t229785; });
(void)({ const Value t229786 = self; const Value t229788 = get(t229786, NM(123), SITE(144959)); const Value t229789 = add(t229788, dt_93343); set(t229786, NM(123), t229789, SITE(144960)); t229789; });
Value R3_93351 = ({ const Value t229790 = get(self, NM(3447), SITE(144961)); truthy(t229790) ? t229790 : Value(0.0); });
(void)({ const Value t229791 = ps_93346; const Value t229793 = get(t229791, NM(544), SITE(144962)); const Value t229794 = add(t229793, Value(({ double t229796 = ({ Value t229795 = (equal(get(self, NM(1847), SITE(144963)), Value(1.0)) ? Value(v_93347) : add(Value(w_93348), R3_93351)); (num(t229795) * num(dt_93343)); }); (t229796 / num(get(g_93345, NM(126), SITE(144964)))); }))); set(t229791, NM(544), t229794, SITE(144965)); t229794; });
(void)({ const Value t229797 = ps_93346; const Value t229799 = get(t229797, NM(470), SITE(144966)); const Value t229800 = add(t229799, Value(({ double t229802 = ({ Value t229801 = (truthy(get(self, NM(1847), SITE(144967))) ? add(Value(w_93348), R3_93351) : Value(v_93347)); (num(t229801) * num(dt_93343)); }); (t229802 / num(get(g_93345, NM(3162), SITE(144968)))); }))); set(t229797, NM(470), t229800, SITE(144969)); t229800; });
if ((equal(get(self, NM(56), SITE(144970)), TX(8795)) && !truthy(get(self, NM(1981), SITE(144971))))) {
(void)({ const Value t229803 = ps_93346; const Value t229805 = get(t229803, NM(927), SITE(144972)); const Value t229806 = add(t229805, Value(({ double t229809 = (({ double t229808 = (num(({ const Value t229807 = get(t_93342, NM(0), SITE(144973)); truthy(t229807) ? t229807 : Value(0.0); })) * 0.45); (t229808 * G.TAU62_4198); }) / 60.0); (t229809 * num(dt_93343)); }))); set(t229803, NM(927), t229806, SITE(144974)); t229806; });
}
if (!truthy(get(self, NM(422), SITE(144975)))) {
{
Value c2_93352 = get(self, NM(1343), SITE(144976));
(void)({ const double t229810 = 1.0; set(c2_93352, NM(1340), Value(t229810), SITE(144977)); t229810; });
(void)({ const Value t229811 = nose_93344; set(c2_93352, NM(3415), t229811, SITE(144978)); t229811; });
(void)({ const double t229812 = 0.36; set(c2_93352, NM(53), Value(t229812), SITE(144979)); t229812; });
(void)({ const double t229813 = 0.0; set(c2_93352, NM(1001), Value(t229813), SITE(144980)); t229813; });
return undefined;
}
}
(void)({ const double t229815 = ({ double t229814 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(123), SITE(144981))) * 0.31)))); (t229814 + (0.2 * std::sin((num(get(self, NM(123), SITE(144982))) * 0.83)))); }); set(self, NM(273), Value(t229815), SITE(144983)); t229815; });
if (truthy(get(self, NM(1981), SITE(144984)))) {
(void)({ const Value t229816 = self; ({ const Value t229817[] = {dt_93343, t_93342}; invoke(t229816, NM(3469), SITE(144985), t229817, uint32_t(2)); }); });
} else {
(void)({ const double t229818 = 0.0; set(self, NM(237), Value(t229818), SITE(144986)); t229818; });
}
if (less(get(self, NM(422), SITE(144987)), Value(1.0), 1)) {
(void)({ const Value t229819 = get(self, NM(2318), SITE(144988)); ({ const Value t229820[] = {t_93342, dt_93343, add(Value(std::fabs(v_93347)), ({ const Value t229821 = get(self, NM(3470), SITE(144989)); truthy(t229821) ? t229821 : Value(0.0); }))}; invoke(t229819, NM(397), SITE(144990), t229820, uint32_t(3)); }); });
}
(void)({ const Value t229822 = self; ({ const Value t229823[] = {t_93342, dt_93343, Value(v_93347), Value(w_93348)}; invoke(t229822, NM(6), SITE(144991), t229823, uint32_t(4)); }); });
(void)({ const Value t229824 = self; ({ const Value t229825[] = {t_93342, dt_93343, Value(v_93347), Value(w_93348)}; invoke(t229824, NM(1695), SITE(144992), t229825, uint32_t(4)); }); });
(void)({ const Value t229826 = self; ({ const Value t229827[] = {t_93342, dt_93343, Value(v_93347)}; invoke(t229826, NM(2926), SITE(144993), t229827, uint32_t(3)); }); });
(void)({ const Value t229828 = self; ({ const Value t229829[] = {t_93342, dt_93343, Value(v_93347)}; invoke(t229828, NM(465), SITE(144994), t229829, uint32_t(3)); }); });
(void)({ const Value t229830 = self; ({ const Value t229831[] = {dt_93343}; invoke(t229830, NM(2503), SITE(144995), t229831, uint32_t(1)); }); });
(void)({ const Value t229832 = self; ({ const Value t229833[] = {t_93342, dt_93343, Value(v_93347)}; invoke(t229832, NM(893), SITE(144996), t229833, uint32_t(3)); }); });
(void)({ const Value t229834 = self; const Value t229836 = get(t229834, NM(3428), SITE(144997)); const Value t229837 = add(t229836, Value(({ double t229839 = ({ Value t229838 = get(self, NM(3427), SITE(144998)); (num(t229838) - num(get(self, NM(3428), SITE(144999)))); }); (t229839 * Jmin(1.0, (num(dt_93343) * 5.0))); }))); set(t229834, NM(3428), t229837, SITE(145000)); t229837; });
if (truthy(({ const Value t229840 = get(self, NM(1407), SITE(145001)); !truthy(t229840) ? t229840 : Value(less(get(self, NM(3428), SITE(145002)), Value(0.985), 1)); }))) {
{
Value was_93353 = get(self, NM(945), SITE(145003));
(void)({ const Value t229841 = self; const Value t229843 = get(t229841, NM(945), SITE(145004)); const Value t229844 = add(t229843, dt_93343); set(t229841, NM(945), t229844, SITE(145005)); t229844; });
if ((less(was_93353, Value(0.5), 0) && less(get(self, NM(945), SITE(145006)), Value(0.5), 3))) {
{
{ double n3_93354 = 0.0;
for (; (n3_93354 < 7.0); (n3_93354 = (n3_93354 + 1.0))) {
(void)({ const Value t229846 = self; ({ const Value t229847[] = {Value(5.0), Value(({ Value t229849 = ({ Value t229848 = get(self, NM(222), SITE(145007)); add(t229848, get(get(self, NM(851), SITE(145008)), NM(1827), SITE(145009))); }); (num(t229849) - (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t229846, NM(795), SITE(145010), t229847, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t229850 = self; const Value t229852 = get(t229850, NM(1279), SITE(145011)); const Value t229853 = add(t229852, Value(({ double t229855 = ({ Value t229854 = get(self, NM(3426), SITE(145012)); (num(t229854) - num(get(self, NM(1279), SITE(145013)))); }); (t229855 * Jmin(1.0, (num(dt_93343) * 4.0))); }))); set(t229850, NM(1279), t229853, SITE(145014)); t229853; });
(void)({ const double t229856 = 0.0; set(self, NM(2240), Value(t229856), SITE(145015)); t229856; });
{ Value i_93355 = lengthOf(get(self, NM(129), SITE(145016)), SITE(145017));
for (; truthy(({ const double t229858 = num(i_93355); i_93355 = Value((t229858 - 1.0)); t229858; })); ) {
{
Value a2_93356 = ({ Value t229859 = get(self, NM(129), SITE(145018)); element(t229859, i_93355); }); Value u_93357 = get(a2_93356, NM(122), SITE(145019));
(void)({ const Value t229860 = a2_93356; const Value t229862 = get(t229860, NM(1136), SITE(145020)); const Value t229863 = add(t229862, dt_93343); set(t229860, NM(1136), t229863, SITE(145021)); t229863; });
(void)({ const Value t229864 = a2_93356; ({ const Value t229865[] = {dt_93343}; invoke(t229864, NM(397), SITE(145022), t229865, uint32_t(1)); }); });
Value n3_93358 = ({ const Value t229866 = get(a2_93356, NM(221), SITE(145023)); !truthy(t229866) ? t229866 : get(get(a2_93356, NM(221), SITE(145024)), NM(115), SITE(145025)); });
if (equal(n3_93358, TX(766))) {
(void)({ const Value t229867 = self; ({ const Value t229868[] = {a2_93356, dt_93343}; invoke(t229867, NM(3471), SITE(145026), t229868, uint32_t(2)); }); });
}
if (((equal(n3_93358, TX(765)) && less(u_93357, Value(0.5), 2)) && less(get(a2_93356, NM(122), SITE(145027)), Value(0.5), 1))) {
{
(void)({ const Value t229869 = ps_93346; const Value t229871 = get(t229869, NM(3442), SITE(145028)); const Value t229872 = add(t229871, Value(0.22)); set(t229869, NM(3442), t229872, SITE(145029)); t229872; });
(void)({ const Value t229873 = ps_93346; const Value t229875 = get(t229873, NM(3441), SITE(145030)); const double t229876 = (num(t229875) - 0.15); set(t229873, NM(3441), Value(t229876), SITE(145031)); t229876; });
(void)({ const Value t229877 = self; ({ const Value t229878[] = {a2_93356}; invoke(t229877, NM(2270), SITE(145032), t229878, uint32_t(1)); }); });
}
}
if (truthy(get(a2_93356, NM(860), SITE(145033)))) {
(void)({ const Value t229879 = get(self, NM(129), SITE(145034)); ({ const Value t229880[] = {i_93355, Value(1.0)}; invoke(t229879, NM(318), SITE(145035), t229880, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_93349, Value(4.0), 3) || (((less(ph_93349, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(145036)))) && (v_93347 < 0.3)) && (((less(get(t_93342, NM(1839), SITE(145037)), Value(0.0), 2) || less(get(t_93342, NM(1846), SITE(145038)), Value(0.0), 2)) || less(get(t_93342, NM(2379), SITE(145039)), Value(0.0), 2)) || ((less(get(t_93342, NM(2070), SITE(145040)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(145041)))) && !less(({ const Value t229882 = ({ const Value t229881 = get(t_93342, NM(547), SITE(145042)); !t229881.none() ? t229881 : get(t_93342, NM(2646), SITE(145043)); }); !t229882.none() ? t229882 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(1981), SITE(145044)))) && !truthy(get(self, NM(2341), SITE(145045)))) && !truthy(get(self, NM(1443), SITE(145046)))) && less(({ const Value t229883 = self; const Value t229885 = get(t229883, NM(3425), SITE(145047)); const Value t229886 = add(t229885, dt_93343); set(t229883, NM(3425), t229886, SITE(145048)); t229886; }), Value(0.7), 1))) {
{
(void)({ const bool t229887 = true; set(self, NM(2341), Value(t229887), SITE(145049)); t229887; });
(void)({ const Value t229888 = self; ({ const Value t229889[] = {t_93342}; invoke(t229888, NM(458), SITE(145050), t229889, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t229894 = get(self, NM(2857), SITE(145051)); !truthy(t229894) ? t229894 : Value(less(({ const Value t229890 = get(self, NM(2857), SITE(145052)); const Value t229892 = get(t229890, NM(122), SITE(145053)); const Value t229893 = add(t229892, dt_93343); set(t229890, NM(122), t229893, SITE(145054)); t229893; }), Value(4.2), 1)); }))) {
(void)({ const Value t229895 = null; set(self, NM(2857), t229895, SITE(145055)); t229895; });
}
if (truthy(({ const Value t229904 = ({ const Value t229901 = ({ const Value t229900 = ({ const Value t229899 = ({ const Value t229898 = ({ const Value t229897 = ({ const Value t229896 = get(self, NM(1658), SITE(145056)); !truthy(t229896) ? t229896 : Value(!truthy(get(self, NM(1981), SITE(145057)))); }); !truthy(t229897) ? t229897 : Value(!truthy(get(self, NM(75), SITE(145058)))); }); !truthy(t229898) ? t229898 : Value(less(get(t_93342, NM(2070), SITE(145059)), Value(0.0), 1)); }); !truthy(t229899) ? t229899 : Value(less(get(t_93342, NM(1839), SITE(145060)), Value(0.0), 1)); }); !truthy(t229900) ? t229900 : Value(less(get(t_93342, NM(1846), SITE(145061)), Value(0.0), 1)); }); !truthy(t229901) ? t229901 : Value(less(get(t_93342, NM(2379), SITE(145062)), Value(0.0), 1)); }); !truthy(t229904) ? t229904 : Value(less(({ const Value t229903 = ({ const Value t229902 = get(t_93342, NM(547), SITE(145063)); !t229902.none() ? t229902 : get(t_93342, NM(2646), SITE(145064)); }); !t229903.none() ? t229903 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t229905 = 0.0; set(get(self, NM(129), SITE(145065)), NM(54), Value(t229905), SITE(145066)); t229905; });
(void)({ const Value t229906 = null; set(self, NM(1658), t229906, SITE(145067)); t229906; });
(void)({ const bool t229907 = true; set(ps_93346, NM(1102), Value(t229907), SITE(145068)); t229907; });
(void)({ const double t229909 = ({ const double t229908 = 0.0; set(self, NM(3428), Value(t229908), SITE(145069)); t229908; }); set(self, NM(3427), Value(t229909), SITE(145070)); t229909; });
(void)({ const bool t229910 = false; set(self, NM(2341), Value(t229910), SITE(145071)); t229910; });
(void)({ const double t229911 = 0.0; set(self, NM(3425), Value(t229911), SITE(145072)); t229911; });
}
}
if (truthy(({ const Value t229917 = ({ const Value t229913 = ({ const bool t229912 = less(get(self, NM(422), SITE(145073)), Value(1.0), 1); !t229912 ? Value(t229912) : get(self, NM(1658), SITE(145074)); }); !truthy(t229913) ? t229913 : Value(!truthy(get(self, NM(872), SITE(145075)))); }); !truthy(t229917) ? t229917 : ({ const Value t229916 = get(self, NM(2094), SITE(145076)); truthy(t229916) ? t229916 : ({ const Value t229914 = self; ({ const Value t229915[] = {t_93342}; invoke(t229914, NM(1720), SITE(145077), t229915, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t229918 = self; ({ const Value t229919[] = {dt_93343}; invoke(t229918, NM(3472), SITE(145078), t229919, uint32_t(1)); }); });
}
(void)({ const Value t229920 = self; ({ const Value t229921[] = {t_93342, dt_93343}; invoke(t229920, NM(687), SITE(145079), t229921, uint32_t(2)); }); });
return undefined;
}
// gone2 139256
Value f16007(double r_93541, double n3_93542, Value c2_93514) { 
return ({ const Value t230653 = ({ const Value t230652 = ({ const Value t230651 = ({ const Value t230650 = ({ const Value t230649 = c2_93514; !truthy(t230649) ? t230649 : Value(less(get(c2_93514, NM(1307), SITE(145716)), Value(0.75), 1)); }); !truthy(t230650) ? t230650 : Value((n3_93542 == 4.0)); }); !truthy(t230651) ? t230651 : Value((r_93541 > 0.0)); }); !truthy(t230652) ? t230652 : Value((r_93541 < 4.0)); }); !truthy(t230653) ? t230653 : get(c2_93514, NM(2951), SITE(145717)); });
}
// T4 139745
Value f16028(Value p_93794, double d_93795, Value P14_93784, Value k_93779, Value hx7_93789, double C1_93787, double S110_93788, double hy2_93790) { 
double X_93796 = (({ Value t231278 = element(p_93794, 0.0); (num(t231278) - num(element(element(P14_93784, 0.0), 0.0))); }) * num(k_93779)); double Y_93797 = ((-({ double t231279 = (num(element(p_93794, 1.0)) - d_93795); (t231279 - num(element(element(P14_93784, 0.0), 1.0))); })) * num(k_93779));
return listed({Value((num(add(hx7_93789, Value((X_93796 * C1_93787)))) - (Y_93797 * S110_93788))), Value(((hy2_93790 + (X_93796 * S110_93788)) + (Y_93797 * C1_93787)))});
}
// P14 140004
double f16051(Value q2_93906, Value X_93901, Value k_93899) { 
return (num(X_93901) - (num(q2_93906) * num(k_93899)));
}
// bits 140597
Value w16090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94248 = c[0]; Value q2_94249 = c[1]; 
Value f3_94250 = get(self, NM(509), SITE(147413)); Value B12_94251 = ({ Value t232503; t232503 = ({ const Value t232504 = f3_94250; if (t232504.none()) goto L232502; get(t232504, NM(799), SITE(147414)); }); L232502: t232503; });
if (!truthy(B12_94251)) {
return undefined;
}
Value H6_94252 = ({ const Value t232506 = self; Value t232505 = get(t232506, NM(2880), SITE(147415)); if (!truthy(t232505)) { t232505 = ({ const Value t232507[] = {Value(1500.0)}; construct(G.Heap_3585, t232507, uint32_t(1)); }); set(t232506, NM(2880), t232505, SITE(147416)); } t232505; }); Value e_94253 = get(A3_94248, NM(805), SITE(147417));
(void)({ const double t232508 = 0.0; set(H6_94252, NM(115), Value(t232508), SITE(147418)); t232508; });
Value body3_94254 = get(self, NM(267), SITE(147419)); Value COL_94255 = made(SHAPE(2220), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_94256 = 0.0;
for (; ({ double t232510 = i_94256; less(Value(t232510), lengthOf(B12_94251, SITE(147420)), 0); }); (void)(i_94256 = (i_94256 + 11.0))) {
if (less(element(B12_94251, (i_94256 + 9.0)), Value(0.0), 1)) {
{
double j_94257 = ((i_94256 / 11.0) * 3.0); Value ty_94258 = element(B12_94251, (i_94256 + 8.0)); Value o_94259 = ({ const Value t232511 = self; ({ const Value t232512[] = {A3_94248, q2_94249, element(B12_94251, i_94256), element(get(f3_94250, NM(623), SITE(147421)), j_94257), element(B12_94251, (i_94256 + 1.0))}; invoke(t232511, NM(53), SITE(147422), t232512, uint32_t(5)); }); }); double dx_94260 = ({ Value t232513 = element(o_94259, 0.0); (num(t232513) - num(element(e_94253, 0.0))); }); double dy_94261 = ({ Value t232514 = element(o_94259, 1.0); (num(t232514) - num(element(e_94253, 1.0))); }); double dz_94262 = ({ Value t232515 = element(o_94259, 2.0); (num(t232515) - num(element(e_94253, 2.0))); }); double d_94263 = ((dx_94260 * dx_94260) + (dz_94262 * dz_94262));
if (((d_94263 > 14400.0) || (d_94263 < 1.4))) {
continue;
}
Value a2_94264 = element(B12_94251, (i_94256 + 6.0)); Value b_94265 = element(B12_94251, (i_94256 + 7.0)); Value c2_94266 = ({ const Value t232516 = element(COL_94255, ty_94258); truthy(t232516) ? t232516 : body3_94254; }); Value h4_94267 = get(({ const Value t232517 = get(A3_94248, NM(1432), SITE(147423)); ({ const Value t232518[] = {({ Value t232519 = get(q2_94249, NM(53), SITE(147424)); add(t232519, element(B12_94251, i_94256)); }), Value(object())}; invoke(t232517, NM(53), SITE(147425), t232518, uint32_t(2)); }); }), NM(95), SITE(147426)); Value y_94268 = add(h4_94267, ((equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147431))) || equal(ty_94258, get(G.BIT_3472, NM(750), SITE(147432)))) ? Value(({ double t232521 = (0.25 * std::sin(num(element(get(f3_94250, NM(623), SITE(147427)), (j_94257 + 2.0))))); (t232521 + (equal(ty_94258, get(G.BIT_3472, NM(750), SITE(147429))) ? (0.6 * std::sin(num(({ double t232520 = (num(element(B12_94251, (i_94256 + 4.0))) * 0.35); add(Value(t232520), element(get(f3_94250, NM(623), SITE(147428)), (j_94257 + 2.0))); })))) : 0.0)); })) : element(get(f3_94250, NM(623), SITE(147430)), (j_94257 + 2.0)))); Value F6_94269 = listed({Value(std::sin(num(y_94268))), Value(0.0), Value((-std::cos(num(y_94268))))}); Value R3_94270 = listed({Value(std::cos(num(y_94268))), Value(0.0), Value(std::sin(num(y_94268)))});
Value st4_94271 = element(B12_94251, (i_94256 + 9.0)); bool lying5_94272 = less(st4_94271, Value(1.0), 1); bool disc_94273 = (((equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147433))) || equal(ty_94258, get(G.BIT_3472, NM(750), SITE(147434)))) || equal(ty_94258, get(G.BIT_3472, NM(596), SITE(147435)))) || equal(ty_94258, get(G.BIT_3472, NM(35), SITE(147436))));

if (disc_94273) {
{
double wide4_94294 = ((equal(ty_94258, get(G.BIT_3472, NM(596), SITE(147438))) || equal(ty_94258, get(G.BIT_3472, NM(35), SITE(147439)))) ? 0.015 : (equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147437))) ? 0.1 : 0.08)); double N8_94295 = 10.0; Value E12_94296 = F6_94269; Value E2_94297 = (lying5_94272 ? R3_94270 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_94298 = (lying5_94272 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_94270); Value rim4_94299 = (equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147441))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_94258, get(G.BIT_3472, NM(750), SITE(147440))) ? null : c2_94266));
{ double n3_94300 = 0.0;
for (; (n3_94300 < N8_94295); (n3_94300 = (n3_94300 + 1.0))) {
{
double t0_94301 = ({ double t232524 = (-num(element(B12_94251, (i_94256 + 4.0)))); (t232524 + (({ double t232523 = n3_94300; (t232523 * G.TAU63_4282); }) / N8_94295)); }); double t1_94302 = (t0_94301 + (G.TAU63_4282 / N8_94295)); double c0_94303 = (std::cos(t0_94301) * num(a2_94264)); double s0_94304 = (std::sin(t0_94301) * num(a2_94264)); double c1_94305 = (std::cos(t1_94302) * num(a2_94264)); double s1_94306 = (std::sin(t1_94302) * num(a2_94264));
(void)({ const Value t232525 = H6_94252; ({ const Value t232526[] = {f16091(c0_94303, s0_94304, (-wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091(c1_94305, s1_94306, (-wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091(c1_94305, s1_94306, wide4_94294, E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091(c0_94303, s0_94304, wide4_94294, E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16092(c2_94266, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_94301))))))}; invoke(t232525, NM(1625), SITE(147442), t232526, uint32_t(5)); }); });
double m3_94307 = (equal(ty_94258, get(G.BIT_3472, NM(750), SITE(147444))) ? 0.58 : (equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147443))) ? 0.66 : 0.02));
for (Walk t232527(listed({Value((-1.0)), Value(1.0)})); t232527.next();) { Value s2_94308 = t232527.now();
{
(void)({ const Value t232528 = H6_94252; ({ const Value t232529[] = {f16091(c0_94303, s0_94304, (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091(c1_94305, s1_94306, (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091((c1_94305 * m3_94307), (s1_94306 * m3_94307), (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091((c0_94303 * m3_94307), (s0_94304 * m3_94307), (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16092(c2_94266, Value(((equal(ty_94258, get(G.BIT_3472, NM(596), SITE(147445))) || equal(ty_94258, get(G.BIT_3472, NM(35), SITE(147446)))) ? (truthy(double(i32(n3_94300) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t232528, NM(1625), SITE(147447), t232529, uint32_t(5)); }); });
if (truthy(({ const Value t232530 = rim4_94299; !truthy(t232530) ? t232530 : Value(equal(ty_94258, get(G.BIT_3472, NM(539), SITE(147448)))); }))) {
(void)({ const Value t232531 = H6_94252; ({ const Value t232532[] = {f16091((c0_94303 * m3_94307), (s0_94304 * m3_94307), (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091((c1_94305 * m3_94307), (s1_94306 * m3_94307), (num(s2_94308) * wide4_94294), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091((c1_94305 * 0.05), (s1_94306 * 0.05), ((num(s2_94308) * wide4_94294) * 0.7), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16091((c0_94303 * 0.05), (s0_94304 * 0.05), ((num(s2_94308) * wide4_94294) * 0.7), E12_94296, E2_94297, E32_94298, dx_94260, dy_94261, dz_94262), f16092(rim4_94299, Value((truthy(double(i32(n3_94300) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t232531, NM(1625), SITE(147449), t232532, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_94276 = std::sin(num(element(B12_94251, (i_94256 + 4.0)))); double K_94277 = std::cos(num(element(B12_94251, (i_94256 + 4.0)))); Value E1_94278 = listed({Value((num(element(F6_94269, 0.0)) * K_94277)), Value(S37_94276), Value((num(element(F6_94269, 2.0)) * K_94277))}); Value E3_94279 = listed({Value(((-num(element(F6_94269, 0.0))) * S37_94276)), Value(K_94277), Value(((-num(element(F6_94269, 2.0))) * S37_94276))}); double across2_94280 = (equal(ty_94258, get(G.BIT_3472, NM(3161), SITE(147458))) ? (num(get(get(self, NM(128), SITE(147450)), NM(4), SITE(147451))) * 0.46) : (equal(ty_94258, get(G.BIT_3472, NM(581), SITE(147457))) ? 0.8 : ((((equal(ty_94258, get(G.BIT_3472, NM(715), SITE(147453))) || equal(ty_94258, get(G.BIT_3472, NM(3160), SITE(147454)))) || equal(ty_94258, get(G.BIT_3472, NM(3449), SITE(147455)))) || equal(ty_94258, get(G.BIT_3472, NM(1406), SITE(147456)))) ? (num(b_94265) * 0.7) : (equal(ty_94258, get(G.BIT_3472, NM(1169), SITE(147452))) ? 0.07 : (num(a2_94264) * 0.42))))); double L1_94281 = (equal(ty_94258, get(G.BIT_3472, NM(3161), SITE(147459))) ? 0.1 : (num(a2_94264) * 0.5)); double t_94282 = (equal(ty_94258, get(G.BIT_3472, NM(266), SITE(147461))) ? 0.003 : (equal(ty_94258, get(G.BIT_3472, NM(3156), SITE(147460))) ? 0.008 : Jmin(0.05, (num(b_94265) * 0.5)))); Value tone3_94283 = ({ const Value t232533[] = {Value((0.86 + (0.2 * num(element(E3_94279, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_4279, undefined, t232533, uint32_t(3)); });
double skew_94284 = ((equal(ty_94258, get(G.BIT_3472, NM(3156), SITE(147462))) || equal(ty_94258, get(G.BIT_3472, NM(266), SITE(147463)))) ? 0.45 : 0.0);
(void)({ const Value t232534 = H6_94252; ({ const Value t232535[] = {f16091((-L1_94281), (-across2_94280), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(L1_94281, ((-across2_94280) * (1.0 - skew_94284)), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091((L1_94281 * (1.0 - skew_94284)), across2_94280, t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(((-L1_94281) * 0.8), (across2_94280 * 0.8), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16092(c2_94266, tone3_94283)}; invoke(t232534, NM(1625), SITE(147464), t232535, uint32_t(5)); }); });
if (!equal(ty_94258, get(G.BIT_3472, NM(266), SITE(147465)))) {
{
(void)({ const Value t232536 = H6_94252; ({ const Value t232537[] = {f16091((-L1_94281), (-across2_94280), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(L1_94281, ((-across2_94280) * (1.0 - skew_94284)), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091((L1_94281 * (1.0 - skew_94284)), across2_94280, (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(((-L1_94281) * 0.8), (across2_94280 * 0.8), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), ({ Value t232538 = (equal(ty_94258, get(G.BIT_3472, NM(3156), SITE(147466))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_94266); f16092(t232538, Value((num(tone3_94283) * 0.7))); })}; invoke(t232536, NM(1625), SITE(147467), t232537, uint32_t(5)); }); });
if ((t_94282 > 0.01)) {
{
(void)({ const Value t232539 = H6_94252; ({ const Value t232540[] = {f16091((-L1_94281), (-across2_94280), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091((-L1_94281), (-across2_94280), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(((-L1_94281) * 0.8), (across2_94280 * 0.8), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(((-L1_94281) * 0.8), (across2_94280 * 0.8), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16092(c2_94266, Value(0.8))}; invoke(t232539, NM(1625), SITE(147468), t232540, uint32_t(5)); }); });
(void)({ const Value t232541 = H6_94252; ({ const Value t232542[] = {f16091(L1_94281, ((-across2_94280) * (1.0 - skew_94284)), (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091(L1_94281, ((-across2_94280) * (1.0 - skew_94284)), t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091((L1_94281 * (1.0 - skew_94284)), across2_94280, t_94282, E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16091((L1_94281 * (1.0 - skew_94284)), across2_94280, (-t_94282), E1_94278, R3_94270, E3_94279, dx_94260, dy_94261, dz_94262), f16092(c2_94266, Value(0.7))}; invoke(t232541, NM(1625), SITE(147469), t232542, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_94252, NM(115), SITE(147470)))) {
return undefined;
}
(void)({ const Value t232543 = get(A3_94248, NM(312), SITE(147471)); ({ const Value t232544[] = {TX(1763)}; invoke(t232543, NM(599), SITE(147472), t232544, uint32_t(1)); }); });
(void)({ const Value t232545 = get(A3_94248, NM(312), SITE(147473)); ({ const Value t232546[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232545, NM(179), SITE(147474), t232546, uint32_t(2)); }); });
(void)({ const Value t232547 = get(A3_94248, NM(312), SITE(147475)); ({ const Value t232548[] = {TX(2490), Value(1.0)}; invoke(t232547, NM(179), SITE(147476), t232548, uint32_t(2)); }); });
(void)({ const Value t232549 = get(A3_94248, NM(312), SITE(147477)); ({ const Value t232550[] = {TX(1763), get(H6_94252, NM(181), SITE(147478)), Value((num(get(H6_94252, NM(115), SITE(147479))) * 6.0))}; invoke(t232549, NM(790), SITE(147480), t232550, uint32_t(3)); }); });
return undefined;
}
// lost 140948
Value w16116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94448 = c[0]; 
(void)({ const Value t232876 = ({ const Value t232874 = ({ const Value t232873 = get(self, NM(1903), SITE(147738)); truthy(t232873) ? t232873 : Value(array()); }); ({ const Value t232875[] = {Value(function(w16117, "", 1, {now4_94448}, 2))}; invoke(t232874, NM(52), SITE(147739), t232875, uint32_t(1)); }); }); set(self, NM(1903), t232876, SITE(147740)); t232876; });
(void)({ const Value t232877 = get(self, NM(1903), SITE(147741)); ({ const Value t232878[] = {now4_94448}; invoke(t232877, NM(2), SITE(147742), t232878, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1903), SITE(147743)), SITE(147744)), Value(2.0), 1)) {
(void)({ const Value t232879 = TX(13770); set(self, NM(2131), t232879, SITE(147745)); t232879; });
}
return undefined;
}
// setCar 141184
Value w16152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94589 = c[0]; Value car3_94590 = c[1]; Value track3_94591 = c[2]; 
if (truthy(get(self, NM(3518), SITE(148200)))) {
(void)({ const double t233280 = 0.0; set(get(self, NM(3518), SITE(148201)), NM(115), Value(t233280), SITE(148202)); t233280; });
}
(void)({ const Value t233281 = i_94589; set(self, NM(110), t233281, SITE(148203)); t233281; });
(void)({ const Value t233282 = car3_94590; set(self, NM(930), t233282, SITE(148204)); t233282; });
(void)({ const Value t233283 = track3_94591; set(self, NM(1432), t233283, SITE(148205)); t233283; });
(void)({ const Value t233285 = ({ const Value t233284[] = {i_94589}; call(G.shape10_4304, undefined, t233284, uint32_t(1)); }); set(self, NM(56), t233285, SITE(148206)); t233285; });
(void)({ const double t233286 = 0.0; set(self, NM(2216), Value(t233286), SITE(148207)); t233286; });
(void)({ const Value t233287 = get(self, NM(1988), SITE(148208)); ({ const Value t233288[] = {i_94589, ({ Obj* t233289 = object(2); copyInto(t233289, car3_94590); t233289->put(NM(1432), track3_94591); Value{t233289}; })}; invoke(t233287, NM(2314), SITE(148209), t233288, uint32_t(2)); }); });
return undefined;
}
// overlook 141296
Value w16167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94638 = c[0]; Value t_94639 = c[1]; Value dt_94640 = c[2]; Value w_94641 = c[3]; Value k0_94642 = c[4]; 
Value c2_94643 = (truthy(({ Value t233430; t233430 = ({ const Value t233431 = get(self, NM(3518), SITE(148374)); if (t233431.none()) goto L233429; get(t233431, NM(120), SITE(148375)); }); L233429: t233430; })) ? get(get(self, NM(3518), SITE(148372)), NM(1035), SITE(148373)) : null); double to_94644 = (truthy(({ const Value t233437 = ({ const Value t233435 = ({ Value t233433; t233433 = ({ const Value t233434 = c2_94643; if (t233434.none()) goto L233432; get(t233434, NM(1976), SITE(148376)); }); L233432: t233433; }); !truthy(t233435) ? t233435 : Value(!less(get(t_94639, NM(1755), SITE(148377)), Value(0.0), 1)); }); !truthy(t233437) ? t233437 : Value(less(({ const Value t233436 = get(t_94639, NM(1754), SITE(148378)); truthy(t233436) ? t233436 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94645 = ({ const Value t233438 = get(self, NM(3494), SITE(148379)); truthy(t233438) ? t233438 : Value(0.0); }); double u_94646 = ({ const double t233439 = (less(Value(to_94644), o_94645, 1) ? Jmin(1.0, num(add(o_94645, Value((num(dt_94640) * 0.9))))) : Jmax(0.0, (num(o_94645) - (num(dt_94640) * 0.9)))); set(self, NM(3494), Value(t233439), SITE(148380)); t233439; });
if (((u_94646 <= 0.0) || !truthy(({ Value t233441; t233441 = ({ const Value t233442 = c2_94643; if (t233442.none()) goto L233440; get(t233442, NM(53), SITE(148381)); }); L233440: t233441; })))) {
return cam_94638;
}
double e_94647 = ((u_94646 * u_94646) * (3.0 - (2.0 * u_94646)));
return ({ Obj* t233443 = object(4); copyInto(t233443, cam_94638); t233443->put(NM(53), f16168(get(cam_94638, NM(53), SITE(148382)), Value(0.28), e_94647)); t233443->put(NM(3415), ({ Value t233445 = get(cam_94638, NM(3415), SITE(148383)); f16168(t233445, ({ const Value t233444 = get(t_94639, NM(1754), SITE(148384)); truthy(t233444) ? t233444 : Value(0.0); }), e_94647); })); t233443->put(NM(1340), ({ Value t233447 = get(cam_94638, NM(1340), SITE(148385)); f16168(t233447, Value(Jmax(0.6, Jmin(1.1, (({ double t233446 = (0.4 * num(w_94641)); (t233446 / num(get(c2_94643, NM(53), SITE(148386)))); }) / num(k0_94642))))), e_94647); })); Value{t233443}; });
}
// function 141869
Value w16199(const Call& c) { (void)c;     Value c2_94871 = c[0]; 
return Value(equal(get(get(c2_94871, NM(1169), SITE(149228)), NM(3537), SITE(149229)), Value(5.0)));
}
// fresh 142679
Value w16309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235088 = made(SHAPE(2264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(150028)), get(self, NM(122), SITE(150029))}); set(self, NM(939), t235088, SITE(150030)); t235088; });
(void)({ const double t235089 = G.READY_4364; set(self, NM(2645), Value(t235089), SITE(150031)); t235089; });
return undefined;
}
// stalled 142909
Value w16324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_95149 = get(self, NM(2757), SITE(150225)); Value W8_95150 = get(self, NM(1041), SITE(150226)); Value n3_95151 = get(self, NM(939), SITE(150227));
({ const Value t235324 = p_95149; const Value t235326 = get(t235324, NM(1550), SITE(150228)); const double t235327 = (num(t235326) + 1.0); set(t235324, NM(1550), Value(t235327), SITE(150229)); t235327; });
(void)({ const double t235328 = 0.0; set(self, NM(3583), Value(t235328), SITE(150230)); t235328; });
Value c2_95152 = get(p_95149, NM(1550), SITE(150231));
if (less(c2_95152, Value(1.0), 1)) {
(void)({ const Value t235329 = self; ({ const Value t235330[] = {Value(0.15), Value(1.0), TX(13982), made(SHAPE(2267), {Value(1.2)})}; invoke(t235329, NM(3596), SITE(150232), t235330, uint32_t(4)); }); });
}
if (equal(c2_95152, Value(1.0))) {
(void)({ const Value t235331 = self; ({ const Value t235332[] = {Value(0.55), Value(1.0), listed({TX(13974), TX(13978), TX(13979)}), made(SHAPE(2265), {Value(0.15)})}; invoke(t235331, NM(3596), SITE(150233), t235332, uint32_t(4)); }); });
} else {
if (equal(c2_95152, Value(2.0))) {
(void)({ const Value t235333 = self; ({ const Value t235334[] = {Value(0.85), Value(1.0), TX(731), made(SHAPE(2265), {Value(0.3)})}; invoke(t235333, NM(3596), SITE(150234), t235334, uint32_t(4)); }); });
} else {
if ((equal(c2_95152, Value(3.0)) || (Jmod(num(c2_95152), 4.0) == 3.0))) {
{
(void)({ const Value t235335 = self; ({ const Value t235336[] = {Value(2.0), TX(731), made(SHAPE(2265), {Value(0.8)})}; invoke(t235335, NM(2767), SITE(150235), t235336, uint32_t(3)); }); });
(void)({ const Value t235337 = self; ({ const Value t235338[] = {W8_95150, Value(1.0), listed({TX(13973), TX(315), TX(1220)}), made(SHAPE(2267), {Value(1.8)})}; invoke(t235337, NM(3596), SITE(150236), t235338, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_95152), 4.0) == 0.0)) {
(void)({ const Value t235339 = self; ({ const Value t235340[] = {Value(0.8), Value(1.0), (less(W8_95150, Value(0.5), 1) ? listed({TX(13984), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235339, NM(3596), SITE(150237), t235340, uint32_t(4)); }); });
} else {
(void)({ const Value t235341 = self; ({ const Value t235342[] = {Value(0.5), Value(1.0), (less(W8_95150, Value(0.6), 1) ? listed({TX(13980), TX(731), TX(13978)}) : listed({TX(13978), TX(731)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235341, NM(3596), SITE(150238), t235342, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t235343 = get(self, NM(122), SITE(150239)); set(n3_95151, NM(3591), t235343, SITE(150240)); t235343; });
return undefined;
}
// function 143250
Value w16350(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95237 = c.fn->held_()[0];  Value k_95255 = c[0]; 
return ({ const Value t235900 = self; ({ const Value t235901[] = {k_95255, pri_95237}; invoke(t235900, NM(1597), SITE(150744), t235901, uint32_t(2)); }); });
}
// function 143808
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value((({ double t237468 = ({ Value t237465 = ({ const Value t237462[] = {e_95576, TX(14039), TX(175), TX(14037), TX(2022), TX(14038)}; call(G.at12_4388, undefined, t237462, uint32_t(6)); }); (num(t237465) * num(({ const Value t237463 = e_95576; ({ const Value t237464[] = {Value((-2.0)), Value(3.0)}; invoke(t237463, NM(377), SITE(151879), t237464, uint32_t(2)); }); }))); }); (t237468 * num(({ const Value t237466 = e_95576; ({ const Value t237467[] = {Value(112.0), Value(206.0)}; invoke(t237466, NM(395), SITE(151880), t237467, uint32_t(2)); }); }))); }) * 1.1));
}
// near 144203
Value w16793(const Call& c) { (void)c;   const Value S37_95850 = c.fn->held_()[0];  Value r_95865 = c[0]; 
return Value((truthy(({ const Value t239232 = S37_95850; ({ const Value t239233[] = {r_95865}; invoke(t239232, NM(447), SITE(152828), t239233, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// G16 145382
Value f16939(Value v_96397, Value c2_96390) { 
Value g_96398 = ({ const Value t241294 = c2_96390; invoke(t241294, NM(3643), SITE(154837), nullptr, uint32_t(0)); });
(void)({ const Value t241295 = v_96397; set(get(g_96398, NM(627), SITE(154838)), NM(495), t241295, SITE(154839)); t241295; });
return g_96398;
}
// clock6 145938
Value w16981(const Call& c) { (void)c;      
return Value((num(({ const Value t242041 = global(NM(511), SITE(155532)); invoke(t242041, NM(939), SITE(155533), nullptr, uint32_t(0)); })) / 1000.0));
}
// options 146148
Value w17006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96736 = c[0]; 
const Value t242297 = get(self, NM(179), SITE(155776)); needObject(t242297); Value who4_96737 = get(t242297, NM(909), SITE(155777)); Value wild3_96738 = get(t242297, NM(1041), SITE(155778));
(void)({ const Value t242298 = global(NM(50), SITE(155779)); ({ const Value t242299[] = {get(self, NM(179), SITE(155780)), o_96736}; invoke(t242298, NM(427), SITE(155781), t242299, uint32_t(2)); }); });
(void)({ Value t242301 = get(self, NM(179), SITE(155784)); ({ const double t242300 = (equal(get(get(self, NM(179), SITE(155782)), NM(909), SITE(155783)), Value(1.0)) ? 1.0 : 0.0); set(t242301, NM(909), Value(t242300), SITE(155785)); t242300; }); });
(void)({ const Value t242302 = self; invoke(t242302, NM(92), SITE(155786), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(179), SITE(155787)), NM(2285), SITE(155788)))) {
(void)({ const Value t242303 = self; invoke(t242303, NM(2378), SITE(155789), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t242304 = get(self, NM(2337), SITE(155790)); !truthy(t242304) ? t242304 : Value((!equal(who4_96737, get(get(self, NM(179), SITE(155791)), NM(909), SITE(155792))) || !equal(wild3_96738, get(get(self, NM(179), SITE(155793)), NM(1041), SITE(155794))))); }))) {
(void)({ const Value t242305 = self; invoke(t242305, NM(570), SITE(155795), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146661
Value w17125(const Call& c) { (void)c;     Value q2_97048 = c[0]; 
return q2_97048;
}
// lie 147875
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97545 = c[0]; Value pos_97546 = c[1]; 
if (truthy(get(self, NM(3775), SITE(157888)))) {
(void)({ const Value t244872 = get(self, NM(3775), SITE(157889)); set(w_97545, NM(1745), t244872, SITE(157890)); t244872; });
} else {
(void)eraseName(w_97545, NM(1745));
}
(void)({ const Value t244875 = (truthy(get(self, NM(3774), SITE(157892))) ? ({ const Value t244873 = self; ({ const Value t244874[] = {w_97545}; invoke(t244873, NM(2474), SITE(157891), t244874, uint32_t(1)); }); }) : null); set(w_97545, NM(981), t244875, SITE(157893)); t244875; });
Value id_97547 = ({ const Value t244876 = get(self, NM(3775), SITE(157894)); truthy(t244876) ? t244876 : TX(2); });
return Value((Jround((num(({ Value t244878 = f3864(w_97545, pos_97546, ({ const Value t244877[] = {w_97545}; call(G.siteOf_3328, undefined, t244877, uint32_t(1)); })); add(t244878, Value((equal(id_97547, TX(3335)) ? 300.0 : (equal(id_97547, TX(3334)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// q8 148218
double f17260(Value v_97861) { 
return Jround((num(v_97861) / 6.0));
}
Value w17260(const Call& c) { (void)c;  return Value(f17260(c[0])); }
// q2 148236
Value f17263(Value d_97875, Value L3_97822, Value S37_97827, Value lit6_97825, Value cover3_97835, Value snow2_97828, Value hz_97834, Value here3_97823) { Globals& G = *now_; 
Value p_97876 = ({ const Value t245682[] = {({ const Value t245683 = L3_97822; ({ const Value t245684[] = {get(S37_97827, NM(654), SITE(158581))}; invoke(t245683, NM(267), SITE(158582), t245684, uint32_t(1)); }); }), get(S37_97827, NM(654), SITE(158583)), Value((0.4 * num(lit6_97825)))}; call(G.mixc2_1626, undefined, t245682, uint32_t(3)); });
return ({ const Value t245685[] = {({ const Value t245686[] = {(less(cover3_97835, Value(0.02), 1) ? ({ const Value t245687[] = {p_97876, snow2_97828, Value((0.9 * num(cover3_97835)))}; call(G.mixc2_1626, undefined, t245687, uint32_t(3)); }) : p_97876), get(L3_97822, NM(274), SITE(158584)), f17259(d_97875, here3_97823)}; call(G.mixc2_1626, undefined, t245686, uint32_t(3)); })}; call(G.css2_1625, undefined, t245685, uint32_t(1)); });
}
// function 149411
Value w17371(const Call& c) { (void)c;   const Value w_98440 = c.fn->held_()[0];  Value d_98441 = c[0]; 
return ({ const Value t247163 = w_98440; ({ const Value t247164[] = {d_98441}; invoke(t247163, NM(1218), SITE(160080), t247164, uint32_t(1)); }); });
}
// function 149511
Value w17386(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98461 = c[0]; 
(void)({ const Value t247246 = global(NM(2280), SITE(160187)); ({ const Value t247247[] = {TX(13779), get(e_98461, NM(2597), SITE(160188))}; invoke(t247246, NM(36), SITE(160189), t247247, uint32_t(2)); }); });
(void)({ const Value t247248 = null; set(self, NM(2696), t247248, SITE(160190)); t247248; });
(void)({ const Value t247249 = TX(13782); set(self, NM(3520), t247249, SITE(160191)); t247249; });
return undefined;
}
// function 149722
Value w17403(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98533 = c[0]; 
return ({ const Value t247632 = get(get(self, NM(3526), SITE(160670)), NM(1518), SITE(160671)); ({ const Value t247633[] = {TX(14108), h4_98533}; invoke(t247632, NM(179), SITE(160672), t247633, uint32_t(2)); }); });
}
// blinking 149770
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98551 = get(self, NM(883), SITE(160704));
return ({ const bool t247666 = !!truthy(D9_98551); !t247666 ? Value(t247666) : ({ const Value t247665 = ({ const Value t247663 = ({ const Value t247658 = get(D9_98551, NM(363), SITE(160705)); !truthy(t247658) ? t247658 : Value(!truthy(get(D9_98551, NM(431), SITE(160706)))); }); !truthy(t247663) ? t247663 : Value((equal(get(get(self, NM(441), SITE(160707)), NM(520), SITE(160708)), TX(205)) || (equal(({ Value t247660; t247660 = ({ const Value t247661 = get(self, NM(79), SITE(160709)); if (t247661.none()) goto L247659; get(t247661, NM(135), SITE(160710)); }); L247659: t247660; }), TX(2415)) && (({ Value t247662 = get(self, NM(123), SITE(160711)); (num(t247662) - num(get(get(self, NM(79), SITE(160712)), NM(122), SITE(160713)))); }) < 2.28)))); }); truthy(t247665) ? t247665 : ({ const Value t247664 = get(D9_98551, NM(431), SITE(160714)); !truthy(t247664) ? t247664 : Value((std::fabs(num(get(D9_98551, NM(854), SITE(160715)))) < 13.0)); }); }); });
}
// only 151637
Value w17596(const Call& c) { (void)c;     Value x_99093 = c[0]; 
return Value(!truthy(get(x_99093, NM(269), SITE(162333))));
}
// ask 151866
Value w17665(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13977), TX(14840), TX(14841)}), listed({TX(60), TX(14842), TX(14843)})})});
}
// with 152036
Value w17718(const Call& c) { (void)c;      
return made(SHAPE(2449), {TX(15030)});
}
// ask 152106
Value w17729(const Call& c) { (void)c;      
return listed({TX(15100), listed({listed({TX(2201), TX(15101), TX(15102)}), listed({TX(4737), TX(15103), TX(15104)})})});
}
// log 152137
Value w17740(const Call& c) { (void)c;     Value x_99230 = c[0]; Value k_99231 = c[1]; 
return (equal(k_99231, TX(2140)) ? TX(15125) : TX(15126));
}
// ask 152230
Value w17766(const Call& c) { (void)c;     Value x_99262 = c[0]; 
Value e_99263 = get(get(get(x_99262, NM(77), SITE(162582)), NM(1983), SITE(162583)), NM(75), SITE(162584));
return ((equal(e_99263, TX(2964)) || equal(e_99263, TX(2965))) ? listed({TX(2), listed({listed({TX(2957), TX(15256), TX(15257)}), listed({TX(2482), TX(14651), TX(15258)})})}) : listed({TX(15259), listed({listed({TX(8545), TX(2788), TX(15260)}), listed({TX(4726), TX(15261), TX(15262)})})}));
}
// ours2 152693
Value w17844(const Call& c) { Globals& G = *now_; (void)c;     Value i_99362 = c[0]; Value lent2_99363 = c[1]; 
return ({ const Value t249436 = ({ const bool t249434 = !truthy(lent2_99363); !t249434 ? Value(t249434) : ({ const Value t249433[] = {i_99362}; call(G.given_4617, undefined, t249433, uint32_t(1)); }); }); truthy(t249436) ? t249436 : ({ const Value t249435[] = {i_99362}; call(G.carName_4616, undefined, t249435, uint32_t(1)); }); });
}
// his 152808
Value w17869(const Call& c) { (void)c;     Value r_99402 = c[0]; 
return (equal(get(r_99402, NM(3875), SITE(162726)), TX(1346)) ? TX(15339) : TX(15343));
}
// wearOf 152885
Value w17882(const Call& c) { (void)c;     Value car3_99422 = c[0]; Value part_99423 = c[1]; 
return ({ const Value t249547 = get(car3_99422, NM(1911), SITE(162750)); ({ const Value t249548[] = {Value(function(w17883, "", 2, {part_99423}, 2)), Value(1.0)}; invoke(t249547, NM(498), SITE(162751), t249548, uint32_t(2)); }); });
}
// function 153880
Value w18124(const Call& c) { (void)c;     Value x_99806 = c[0]; 
return get(x_99806, NM(1895), SITE(163440));
}
// function 154308
Value w18166(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99936 = c[0]; 
return Value((!truthy(get(c3_99936, NM(1914), SITE(163891))) && ({ Value t251095 = get(c3_99936, NM(924), SITE(163892)); less(t251095, ({ const Value t251094[] = {s2_99902}; call(G.stamp2_4713, undefined, t251094, uint32_t(1)); }), 2); })));
}
// on 154436
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99981 = c[0]; 
(void)({ const Value t251247[] = {({ const Value t251248 = get(s2_99981, NM(1993), SITE(164038)); truthy(t251248) ? t251248 : get(s2_99981, NM(479), SITE(164039)); }), TX(15635)}; call(G.need2_4786, undefined, t251247, uint32_t(2)); });
if (truthy(({ const Value t251249 = get(s2_99981, NM(479), SITE(164040)); !truthy(t251249) ? t251249 : Value(!truthy(get(s2_99981, NM(1993), SITE(164041)))); }))) {
{
(void)({ const Value t251250[] = {Value(false), TX(15636)}; call(G.need2_4786, undefined, t251250, uint32_t(2)); });
}
}
(void)({ const Value t251251 = null; set(s2_99981, NM(1993), t251251, SITE(164042)); t251251; });
return undefined;
}
// wear 156071
Value w18454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_100543 = get(get(get(get(self, NM(3526), SITE(166209)), NM(601), SITE(166210)), NM(1783), SITE(166211)), NM(930), SITE(166212));
return listed({get(c2_100543, NM(1839), SITE(166213)), get(c2_100543, NM(1846), SITE(166214)), get(c2_100543, NM(1695), SITE(166215)), get(c2_100543, NM(1920), SITE(166216))});
}
// function 156721
Value w18497(const Call& c) { (void)c;     Value p2_100633 = c[0]; 
(void)({ const Value t253529 = p2_100633; ({ const Value t253530[] = {Value((-0.37)), Value((-0.28)), Value(function(w18498, "", 1, {}, 2))}; invoke(t253529, NM(431), SITE(166517), t253530, uint32_t(3)); }); });
(void)({ const Value t253531 = p2_100633; ({ const Value t253532[] = {Value(0.0), Value(0.0), Value(0.012), TX(1685)}; invoke(t253531, NM(112), SITE(166518), t253532, uint32_t(4)); }); });
return undefined;
}
// function 156726
Value w18500(const Call& c) { (void)c;   const Value c2_100635 = c.fn->held_()[0];  Value p_100636 = c[0]; 
return ({ Value t253536 = get(c2_100635, NM(77), SITE(166520)); f5228(p_100636, Value(1.3), Value(0.95), t253536, get(c2_100635, NM(122), SITE(166521)), TX(2848)); });
}
// function 158624
Value w18805(const Call& c) { (void)c;     Value c2_101385 = c[0]; 
return Value(!less(get(c2_101385, NM(488), SITE(168074)), Value(0.0), 1));
}
// function 159339
Value w18913(const Call& c) { (void)c;   const Value p_101552 = c.fn->held_()[0];  const Value t255898 = listOf(c[0]); Value a2_101553 = element(t255898, 0.0); Value c2_101554 = element(t255898, 1.0); Value q2_101555 = element(t255898, 2.0); Value n3_101556 = c[1]; 
(void)({ const Value t255899 = p_101552; ({ const Value t255900[] = {a2_101553, Value(0.175), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t255899, NM(126), SITE(168449), t255900, uint32_t(7)); }); });
(void)({ const Value t255901 = p_101552; ({ const Value t255902[] = {a2_101553, Value(0.225), Value(0.18), Value(0.09), c2_101554, Value(0.0)}; invoke(t255901, NM(126), SITE(168450), t255902, uint32_t(6)); }); });
(void)({ const Value t255903 = p_101552; ({ const Value t255904[] = {q2_101555, add(a2_101553, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101556, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t255903, NM(122), SITE(168451), t255904, uint32_t(5)); }); });
return undefined;
}
// function 159348
Value w18915(const Call& c) { (void)c;   const Value p_101557 = c.fn->held_()[0];  Value y_101559 = c[0]; Value z_101560 = c[1]; Value n3_101561 = c[2]; 
(void)({ const Value t255918 = p_101557; ({ const Value t255919[] = {Value(0.03), y_101559, Value(0.62), Value((num(z_101560) - 0.02)), TX(4178), TX(1497), Value(0.006)}; invoke(t255918, NM(126), SITE(168458), t255919, uint32_t(7)); }); });
(void)({ const Value t255920 = p_101557; ({ const Value t255921[] = {Value(0.06), Value((num(add(y_101559, z_101560)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t255920, NM(126), SITE(168459), t255921, uint32_t(6)); }); });
(void)({ const Value t255922 = p_101557; ({ const Value t255923[] = {({ Value t255924 = listed({TX(16457), TX(16458), TX(16459), TX(16460), TX(16461)}); element(t255924, (4.0 - num(n3_101561))); }), Value(0.34), add(y_101559, Value(0.02)), Value(0.034), TX(16462)}; invoke(t255922, NM(122), SITE(168460), t255923, uint32_t(5)); }); });
return add(y_101559, z_101560);
}
// plan 160494
Value w19071(const Call& c) { (void)c;     Value i_101935 = c[0]; Value wide4_101936 = c[1]; Value G16_101937 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), get(G16_101937, NM(128), SITE(169245)), Value((num(get(G16_101937, NM(534), SITE(169246))) - 0.3)), add(get(G16_101937, NM(532), SITE(169247)), Value(0.3)), add(get(G16_101937, NM(532), SITE(169248)), Value(1.2)), Value((num(get(G16_101937, NM(534), SITE(169249))) - 0.02))});
}
// still 160497
Value w19074(const Call& c) { Globals& G = *now_; (void)c;     Value x_101938 = c[0]; Value V3_101939 = c[1]; Value P14_101940 = c[2]; Value s2_101941 = c[3]; 
const Value t257093 = V3_101939; needObject(t257093); Value k_101942 = get(t257093, NM(135), SITE(169250)); Value X_101943 = get(t257093, NM(83), SITE(169251)); Value g_101944 = get(t257093, NM(8), SITE(169252)); Value w_101945 = get(t257093, NM(4), SITE(169253)); Value h4_101946 = get(t257093, NM(182), SITE(169254)); Value B12_101947 = get(V3_101939, NM(88), SITE(169255)); Value R3_101948 = ({ const Value t257094[] = {Value(31.0)}; call(G.rng6_5085, undefined, t257094, uint32_t(1)); }); Value p_101949 = ({ const Value t257095[] = {x_101938, k_101942}; construct(G.Pen2_1493, t257095, uint32_t(2)); }); double L3_101950 = (num(w_101945) / num(k_101942));
Value G16_101951 = ({ const Value t257096 = x_101938; ({ const Value t257097[] = {Value(0.0), Value(0.0), Value(0.0), B12_101947}; invoke(t257096, NM(265), SITE(169256), t257097, uint32_t(4)); }); });
(void)({ const Value t257098 = G16_101951; ({ const Value t257099[] = {Value(0.0), TX(16605)}; invoke(t257098, NM(43), SITE(169257), t257099, uint32_t(2)); }); });
(void)({ const Value t257100 = G16_101951; ({ const Value t257101[] = {Value(1.0), TX(16606)}; invoke(t257100, NM(43), SITE(169258), t257101, uint32_t(2)); }); });
(void)({ const Value t257102 = G16_101951; set(x_101938, NM(25), t257102, SITE(169259)); t257102; });
(void)({ const Value t257103 = x_101938; ({ const Value t257104[] = {Value(0.0), Value(0.0), w_101945, B12_101947}; invoke(t257103, NM(44), SITE(169260), t257104, uint32_t(4)); }); });
(void)({ const Value t257105 = p_101949; ({ const Value t257106[] = {Value(0.0), B12_101947, Value(function(w19075, "", 1, {Value(L3_101950), R3_101948}, 2))}; invoke(t257105, NM(53), SITE(169261), t257106, uint32_t(3)); }); });
(void)(G16_101951 = ({ const Value t257107 = x_101938; ({ const Value t257108[] = {Value(0.0), B12_101947, Value(0.0), g_101944}; invoke(t257107, NM(265), SITE(169262), t257108, uint32_t(4)); }); }));
(void)({ const Value t257109 = G16_101951; ({ const Value t257110[] = {Value(0.0), TX(16607)}; invoke(t257109, NM(43), SITE(169263), t257110, uint32_t(2)); }); });
(void)({ const Value t257111 = G16_101951; ({ const Value t257112[] = {Value(1.0), TX(16608)}; invoke(t257111, NM(43), SITE(169264), t257112, uint32_t(2)); }); });
(void)({ const Value t257113 = G16_101951; set(x_101938, NM(25), t257113, SITE(169265)); t257113; });
(void)({ const Value t257114 = x_101938; ({ const Value t257115[] = {Value(0.0), B12_101947, w_101945, Value((num(h4_101946) - num(B12_101947)))}; invoke(t257114, NM(44), SITE(169266), t257115, uint32_t(4)); }); });
{ double n3_101957 = 0.0;
for (; (n3_101957 < (L3_101950 * 110.0)); (n3_101957 = (n3_101957 + 1.0))) {
{
(void)({ const Value t257117 = (less(call(R3_101948, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16609) : TX(16610)); set(x_101938, NM(25), t257117, SITE(169267)); t257117; });
(void)({ const Value t257118 = x_101938; ({ const Value t257119[] = {Value((num(call(R3_101948, undefined, nullptr, uint32_t(0))) * num(w_101945))), add(B12_101947, Value(({ Value t257120 = call(R3_101948, undefined, nullptr, uint32_t(0)); (num(t257120) * (num(h4_101946) - num(B12_101947))); }))), Value(2.2), Value(1.5)}; invoke(t257118, NM(44), SITE(169268), t257119, uint32_t(4)); }); });
}
} }
(void)({ const Value t257121 = TX(16611); set(x_101938, NM(158), t257121, SITE(169269)); t257121; });
for (Walk t257122(listed({Value(0.2), Value(0.04)})); t257122.next();) { Value y_101958 = t257122.now();
{
(void)({ const double t257123 = (0.11 * num(k_101942)); set(x_101938, NM(162), Value(t257123), SITE(169270)); t257123; });
(void)({ const Value t257124 = x_101938; invoke(t257124, NM(159), SITE(169271), nullptr, uint32_t(0)); });
(void)({ const Value t257125 = x_101938; ({ const Value t257126[] = {({ const Value t257127[] = {add(get(P14_101940, NM(341), SITE(169272)), Value(0.3))}; call(X_101943, undefined, t257127, uint32_t(1)); }), Value((num(g_101944) - (num(y_101958) * num(k_101942))))}; invoke(t257125, NM(166), SITE(169273), t257126, uint32_t(2)); }); });
(void)({ const Value t257128 = x_101938; ({ const Value t257129[] = {({ const Value t257130[] = {add(get(P14_101940, NM(128), SITE(169274)), Value(1.0))}; call(X_101943, undefined, t257130, uint32_t(1)); }), Value((num(g_101944) - ((num(y_101958) - 0.05) * num(k_101942)))), add(w_101945, Value(9.0)), Value((num(g_101944) - ((num(y_101958) - 0.16) * num(k_101942))))}; invoke(t257128, NM(212), SITE(169275), t257129, uint32_t(4)); }); });
(void)({ const Value t257131 = x_101938; invoke(t257131, NM(163), SITE(169276), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257132 = TX(16422); set(x_101938, NM(25), t257132, SITE(169277)); t257132; });
(void)({ const Value t257133 = x_101938; ({ const Value t257134[] = {Value(0.0), B12_101947, w_101945, Value((0.03 * num(k_101942)))}; invoke(t257133, NM(44), SITE(169278), t257134, uint32_t(4)); }); });
return undefined;
}
// function 162508
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102571 = c[0]; 
const Value t258470 = c2_102571; needObject(t258470); Value P14_102572 = get(t258470, NM(633), SITE(170208)); Value x_102573 = add(get(get(get(P14_102572, NM(53), SITE(170209)), NM(3129), SITE(170210)), NM(7), SITE(170211)), Value(0.62)); Value w_102574 = ({ const Value t258471[] = {TX(2886), get(P14_102572, NM(447), SITE(170212)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258471, uint32_t(3)); });
(void)({ const Value t258474 = ({ const Value t258472 = w_102574; ({ const Value t258473[] = {x_102573, Value(1.1)}; invoke(t258472, NM(918), SITE(170213), t258473, uint32_t(2)); }); }); ({ const Value t258475[] = {Value((-1.0))}; invoke(t258474, NM(644), SITE(170214), t258475, uint32_t(1)); }); });
Value t0_102575 = get(w_102574, NM(122), SITE(170215));
(void)({ const Value t258480 = ({ const Value t258478 = ({ const Value t258476 = w_102574; ({ const Value t258477[] = {TX(657), Value(3.2), made(SHAPE(883), {made(SHAPE(2585), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258476, NM(922), SITE(170216), t258477, uint32_t(3)); }); }); ({ const Value t258479[] = {get(P14_102572, NM(447), SITE(170217)), Value(1.1)}; invoke(t258478, NM(918), SITE(170218), t258479, uint32_t(2)); }); }); invoke(t258480, NM(75), SITE(170219), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102574, NM(122), SITE(170220)), listed({listed({add(t0_102575, Value(1.4)), TX(2886), TX(16707)})}), listed({listed({t0_102575, TX(1204), Value(0.0), Value(0.75), add(t0_102575, Value(3.2))})}), Value(function(w19294, "at", 1, {w_102574, t0_102575, x_102573}, 2))});
}
// function 162559
Value w19312(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163765
Value w19484(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103013 = c.fn->held_()[0];  Value p2_103078 = c[0]; 
return f5319(p2_103078, get(self, NM(122), SITE(172026)), s2_103013);
}
// function 163948
Value w19512(const Call& c) { (void)c;     Value f3_103188 = c[0]; 
return Value(equal(get(f3_103188, NM(181), SITE(172259)), TX(3218)));
}
// function 164252
Value w19577(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103338 = c[0]; 
(void)({ const Value t261026 = p2_103338; ({ const Value t261027[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4317), G.INK14_5226, Value(0.02)}; invoke(t261026, NM(126), SITE(172681), t261027, uint32_t(7)); }); });
(void)({ const Value t261028 = p2_103338; ({ const Value t261029[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16797), G.INK14_5226, Value(0.01)}; invoke(t261028, NM(126), SITE(172682), t261029, uint32_t(7)); }); });
return undefined;
}
// function 164342
Value w19599(const Call& c) { (void)c;     Value p2_103398 = c[0]; 
{ double n3_103399 = 0.0;
for (; (n3_103399 < 3.0); (n3_103399 = (n3_103399 + 1.0))) {
(void)({ const Value t261105 = p2_103398; ({ const Value t261106[] = {Value(0.0), Value((n3_103399 * 0.012)), Value(function(w19600, "", 1, {}, 2)), Value((0.1 * (n3_103399 - 1.0)))}; invoke(t261105, NM(431), SITE(172751), t261106, uint32_t(4)); }); });
} }
(void)({ const Value t261107 = p2_103398; ({ const Value t261108[] = {Value(0.0), Value(0.05), Value(0.016), TX(16805), Value(0.0)}; invoke(t261107, NM(112), SITE(172752), t261108, uint32_t(5)); }); });
return undefined;
}
// over 164978
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value p_103656 = c[0]; Value c2_103657 = c[1]; 
(void)({ const Value t261732 = p_103656; ({ const Value t261733[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16881), Value(0.0)}; invoke(t261732, NM(126), SITE(173192), t261733, uint32_t(6)); }); });
(void)({ const Value t261734 = p_103656; ({ const Value t261735[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16882), Value(0.04)}; invoke(t261734, NM(183), SITE(173193), t261735, uint32_t(3)); }); });
if (truthy(get(c2_103657, NM(450), SITE(173194)))) {
{
(void)({ const Value t261736 = p_103656; ({ const Value t261737[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16883), Value(0.0)}; invoke(t261736, NM(126), SITE(173195), t261737, uint32_t(6)); }); });
(void)({ const Value t261738 = p_103656; ({ const Value t261739[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16882), Value(0.04)}; invoke(t261738, NM(183), SITE(173196), t261739, uint32_t(3)); }); });
}
}
(void)({ const Value t261740 = p_103656; ({ const Value t261741[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16884), Value(0.0)}; invoke(t261740, NM(216), SITE(173197), t261741, uint32_t(6)); }); });
(void)({ const Value t261742 = p_103656; ({ const Value t261743[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM24_5288, Value(0.42)}; invoke(t261742, NM(314), SITE(173198), t261743, uint32_t(5)); }); });
(void)({ const Value t261744 = p_103656; ({ const Value t261745[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM24_5288, Value(0.13), Value(2.2)}; invoke(t261744, NM(314), SITE(173199), t261745, uint32_t(6)); }); });
return undefined;
}
// function 166949
Value w19947(const Call& c) { (void)c;   const Value tip2_104738 = c.fn->held_()[0];  Value p2_104743 = c[0]; 
return ({ const Value t264618 = p2_104743; ({ const Value t264619[] = {Value((num(tip2_104738) * 0.1)), Value((0.11 + (0.03 * num(tip2_104738)))), Value(0.5), Value(0.009)}; invoke(t264618, NM(315), SITE(175352), t264619, uint32_t(4)); }); });
}
// function 167223
Value w19981(const Call& c) { (void)c;     Value q2_104898 = c[0]; 
return Value((less(element(q2_104898, 0.0), Value(0.0), 1) && less(element(q2_104898, 0.0), Value(2.2), 0)));
}
// function 167757
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105213 = c[0]; 
(void)({ const Value t265763 = p2_105213; ({ const Value t265764[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17355), G.INK20_5408, Value(0.004)}; invoke(t265763, NM(126), SITE(175957), t265764, uint32_t(7)); }); });
(void)({ const Value t265765 = p2_105213; ({ const Value t265766[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17356)}; invoke(t265765, NM(221), SITE(175958), t265766, uint32_t(2)); }); });
return undefined;
}
// function 168153
Value w20119(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105387 = c[0]; 
(void)({ const Value t266181[] = {p3_105387, made(SHAPE(570), {TX(17392)})}; call(G.drum_1532, undefined, t266181, uint32_t(2)); });
(void)({ const Value t266182 = p3_105387; ({ const Value t266183[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17393), G.INK20_5408, Value(0.01)}; invoke(t266182, NM(126), SITE(176143), t266183, uint32_t(7)); }); });
(void)({ const Value t266184 = p3_105387; ({ const Value t266185[] = {TX(17394), TX(6974), G.INK20_5408, Value(0.008)}; invoke(t266184, NM(217), SITE(176144), t266185, uint32_t(4)); }); });
(void)({ const Value t266186 = p3_105387; ({ const Value t266187[] = {Value(0.255), Value(0.465), Value(0.011), TX(17336), Value(0.0)}; invoke(t266186, NM(112), SITE(176145), t266187, uint32_t(5)); }); });
(void)({ const Value t266188 = p3_105387; ({ const Value t266189[] = {Value(0.325), Value(0.465), Value(0.011), TX(17336), Value(0.0)}; invoke(t266188, NM(112), SITE(176146), t266189, uint32_t(5)); }); });
(void)({ const Value t266190 = p3_105387; ({ const Value t266191[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266190, NM(112), SITE(176147), t266191, uint32_t(5)); }); });
return undefined;
}
// back 168241
Value w20132(const Call& c) { Globals& G = *now_; (void)c;     Value p_105421 = c[0]; Value w_105422 = c[1]; Value h4_105423 = c[2]; 
(void)({ const Value t266273[] = {p_105421, Value((-0.1)), add(w_105422, Value(0.2)), h4_105423, TX(17403)}; call(G.block6_5430, undefined, t266273, uint32_t(5)); });
(void)({ const Value t266274 = p_105421; ({ const Value t266275[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17404), G.INK20_5408}; invoke(t266274, NM(126), SITE(176176), t266275, uint32_t(6)); }); });
(void)({ const Value t266276 = p_105421; ({ const Value t266277[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17405), Value(0.0)}; invoke(t266276, NM(126), SITE(176177), t266277, uint32_t(6)); }); });
for (Walk t266278(listed({Value(0.86), Value(1.32)})); t266278.next();) { Value y_105424 = t266278.now();
{
(void)({ const Value t266279 = p_105421; ({ const Value t266280[] = {Value(0.2), y_105424, Value(2.9), Value(0.04), TX(17406)}; invoke(t266279, NM(126), SITE(176178), t266280, uint32_t(5)); }); });
for (Walk t266281(listed({Value(0.4), Value(2.8)})); t266281.next();) { Value a2_105425 = t266281.now();
(void)({ const Value t266282 = p_105421; ({ const Value t266283[] = {listed({listed({a2_105425, y_105424}), listed({add(a2_105425, Value(0.04)), y_105424}), listed({add(a2_105425, Value(0.04)), Value((num(y_105424) - 0.14))})}), TX(7017)}; invoke(t266282, NM(221), SITE(176179), t266283, uint32_t(2)); }); });
}
}
}
{ double i_105426 = 0.0;
for (; (i_105426 < 17.0); (i_105426 = (i_105426 + 1.0))) {
{
double r_105427 = ((i_105426 > 8.0) ? 1.0 : 0.0); double a2_105428 = (0.28 + ((i_105426 - (r_105427 * 9.0)) * (truthy(r_105427) ? 0.35 : 0.31))); double H6_105429 = (0.17 + (0.07 * num(({ const Value t266285[] = {Value(2.0), Value(i_105426)}; call(G.hash_224, undefined, t266285, uint32_t(2)); })))); double y_105430 = (truthy(r_105427) ? 1.36 : 0.9);
(void)({ const Value t266286 = p_105421; ({ const Value t266287[] = {Value(a2_105428), Value(y_105430), Value(0.19), Value(H6_105429), ({ const Value t266288 = p_105421; ({ const Value t266289[] = {Value(a2_105428), Value(0.0), Value((a2_105428 + 0.19)), Value(0.0), listed({Value(0.0), TX(5340)}), listed({Value(0.35), ({ Value t266291 = listed({TX(17275), TX(17407), TX(17408), TX(17409), TX(17410)}); element(t266291, double(i32((num(({ const Value t266290[] = {Value(i_105426), Value(6.0)}; call(G.hash_224, undefined, t266290, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17411)})}; invoke(t266288, NM(236), SITE(176180), t266289, uint32_t(7)); }); }), G.INK20_5408, Value(0.012)}; invoke(t266286, NM(126), SITE(176181), t266287, uint32_t(7)); }); });
(void)({ const Value t266292 = p_105421; ({ const Value t266293[] = {Value((a2_105428 + 0.02)), Value((y_105430 + (H6_105429 * 0.32))), Value(0.15), Value((H6_105429 * 0.34)), TX(17412), Value(0.0)}; invoke(t266292, NM(126), SITE(176182), t266293, uint32_t(6)); }); });
(void)({ const Value t266294 = p_105421; ({ const Value t266295[] = {Value((a2_105428 - 0.005)), Value(((y_105430 + H6_105429) - 0.03)), Value(0.2), Value(0.035), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266294, NM(126), SITE(176183), t266295, uint32_t(7)); }); });
}
} }
(void)({ const Value t266296 = p_105421; ({ const Value t266297[] = {Value(3.45), Value(0.95), Value(function(w20133, "", 1, {}, 2))}; invoke(t266296, NM(431), SITE(176184), t266297, uint32_t(3)); }); });
(void)({ const Value t266298[] = {p_105421, w_105422, TX(17413), Value(0.08)}; call(G.tarmac2_5429, undefined, t266298, uint32_t(4)); });
(void)({ const Value t266299 = p_105421; ({ const Value t266300[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7017), G.INK20_5408}; invoke(t266299, NM(126), SITE(176185), t266300, uint32_t(6)); }); });
(void)({ const Value t266301 = p_105421; ({ const Value t266302[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17414), Value(0.0)}; invoke(t266301, NM(126), SITE(176186), t266302, uint32_t(6)); }); });
(void)({ const Value t266303 = p_105421; ({ const Value t266304[] = {Value(5.2), Value(0.98), Value(function(w20135, "", 1, {}, 2))}; invoke(t266303, NM(431), SITE(176187), t266304, uint32_t(3)); }); });
return undefined;
}
// back 168446
Value w20170(const Call& c) { Globals& G = *now_; (void)c;     Value p_105514 = c[0]; Value w_105515 = c[1]; Value h4_105516 = c[2]; 
(void)({ const Value t266578 = p_105514; ({ const Value t266579[] = {Value((-0.1)), Value(0.0), add(w_105515, Value(0.2)), add(h4_105516, Value(0.1)), TX(17048), Value(0.0)}; invoke(t266578, NM(126), SITE(176271), t266579, uint32_t(6)); }); });
{ double a2_105517 = 0.0;
for (; less(Value(a2_105517), w_105515, 0); (void)(a2_105517 = (a2_105517 + 0.3))) {
(void)({ const Value t266581 = p_105514; ({ const Value t266582[] = {Value(a2_105517), Value(0.0), Value(0.14), h4_105516, TX(17160), Value(0.0)}; invoke(t266581, NM(126), SITE(176272), t266582, uint32_t(6)); }); });
} }
(void)({ const Value t266583 = p_105514; ({ const Value t266584[] = {Value((-0.1)), Value(0.0), add(w_105515, Value(0.2)), Value(0.7), TX(17459), Value(0.0)}; invoke(t266583, NM(126), SITE(176273), t266584, uint32_t(6)); }); });
(void)({ const Value t266585 = p_105514; ({ const Value t266586[] = {Value((-0.1)), Value(0.7), add(w_105515, Value(0.2)), Value(0.03), TX(17460), Value(0.0)}; invoke(t266585, NM(126), SITE(176274), t266586, uint32_t(6)); }); });
(void)({ const Value t266587 = p_105514; ({ const Value t266588[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17056)}; invoke(t266587, NM(126), SITE(176275), t266588, uint32_t(5)); }); });
(void)({ const Value t266589 = p_105514; ({ const Value t266590[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266591 = p_105514; ({ const Value t266592[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17461)}), listed({Value(1.0), TX(17462)})}; invoke(t266591, NM(236), SITE(176276), t266592, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266589, NM(126), SITE(176277), t266590, uint32_t(6)); }); });
for (Walk t266593(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266593.next();) { const Value t266594 = listOf(t266593.now()); Value a2_105518 = element(t266594, 0.0); Value z_105519 = element(t266594, 1.0);
{
(void)({ const Value t266595 = p_105514; ({ const Value t266596[] = {a2_105518, Value(1.07), Value(0.4), Value((num(z_105519) * 0.6)), TX(17463), Value(0.0)}; invoke(t266595, NM(126), SITE(176278), t266596, uint32_t(6)); }); });
(void)({ const Value t266597 = p_105514; ({ const Value t266598[] = {listed({listed({Value((num(a2_105518) - 0.04)), Value((1.07 + (num(z_105519) * 0.6)))}), listed({add(a2_105518, Value(0.2)), add(Value(1.07), z_105519)}), listed({add(a2_105518, Value(0.44)), Value((1.07 + (num(z_105519) * 0.6)))})}), TX(17464), Value(0.0)}; invoke(t266597, NM(221), SITE(176279), t266598, uint32_t(3)); }); });
(void)({ const Value t266599 = p_105514; ({ const Value t266600[] = {add(a2_105518, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4109), Value(0.0)}; invoke(t266599, NM(126), SITE(176280), t266600, uint32_t(6)); }); });
}
}
(void)({ const Value t266601 = p_105514; ({ const Value t266602[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17056), G.INK20_5408}; invoke(t266601, NM(126), SITE(176281), t266602, uint32_t(6)); }); });
(void)({ const Value t266603 = p_105514; ({ const Value t266604[] = {TX(17465), TX(4073), G.INK20_5408, Value(0.008)}; invoke(t266603, NM(217), SITE(176282), t266604, uint32_t(4)); }); });
(void)({ const Value t266605 = p_105514; ({ const Value t266606[] = {TX(17466), TX(4073), G.INK20_5408, Value(0.008)}; invoke(t266605, NM(217), SITE(176283), t266606, uint32_t(4)); }); });
(void)({ const Value t266607 = p_105514; ({ const Value t266608[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17290)}; invoke(t266607, NM(126), SITE(176284), t266608, uint32_t(5)); }); });
for (Walk t266609(listed({listed({Value(4.4), TX(4073)}), listed({Value(4.62), TX(3856)}), listed({Value(4.84), TX(3831)}), listed({Value(5.06), TX(4282)})})); t266609.next();) { const Value t266610 = listOf(t266609.now()); Value a2_105520 = element(t266610, 0.0); Value c2_105521 = element(t266610, 1.0);
(void)({ const Value t266611 = p_105514; ({ const Value t266612[] = {a2_105520, Value(1.45), Value(function(w20171, "", 1, {c2_105521}, 2))}; invoke(t266611, NM(431), SITE(176285), t266612, uint32_t(3)); }); });
}
(void)({ const Value t266613 = p_105514; ({ const Value t266614[] = {Value(0.35), Value(1.05), Value(function(w20172, "", 1, {}, 2))}; invoke(t266613, NM(431), SITE(176286), t266614, uint32_t(3)); }); });
return undefined;
}
// dawn 170096
Value w20420(const Call& c) { (void)c;      
return f6003(0.0);
}
// salt 170177
Value w20431(const Call& c) { (void)c;      
return made(SHAPE(2822), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4726), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20432, "back", 3, {}, 2)), Value(function(w20433, "live", 3, {}, 2))});
}
// live 170242
Value w20441(const Call& c) { Globals& G = *now_; (void)c;     Value p_106296 = c[0]; Value t_106297 = c[1]; Value q3_106298 = c[2]; 
(void)({ const Value t268772[] = {p_106296, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t268774; t268774 = ({ const Value t268776 = ({ const Value t268775 = get(q3_106298, NM(302), SITE(177319)); if (t268775.none()) goto L268773; get(t268775, NM(181), SITE(177320)); }); if (t268776.none()) goto L268773; get(t268776, NM(1194), SITE(177321)); }); L268773: t268774; })) ? 7.0 : 0.0)), made(SHAPE(2770), {TX(17293), t_106297})}; call(G.clockface_5482, undefined, t268772, uint32_t(7)); });
Value back5_106299 = ({ const Value t268777 = listed({TX(2973), TX(2960), TX(14642), TX(14548), TX(2885), TX(2886), TX(14382)}); ({ const Value t268778[] = {Value(function(w20442, "", 1, {q3_106298}, 2))}; invoke(t268777, NM(52), SITE(177322), t268778, uint32_t(1)); }); }); Value C5_106301 = listed({TX(17300), TX(17707), TX(16854), TX(1661), TX(17711), TX(4236), TX(5572)});
(void)({ const Value t268779 = back5_106299; ({ const Value t268780[] = {Value(function(w20444, "", 2, {p_106296, C5_106301, q3_106298, t_106297, back5_106299}, 2))}; invoke(t268779, NM(21), SITE(177323), t268780, uint32_t(1)); }); });
(void)({ const Value t268781 = p_106296; ({ const Value t268782[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3753)}; invoke(t268781, NM(126), SITE(177324), t268782, uint32_t(5)); }); });
(void)({ const Value t268783 = p_106296; ({ const Value t268784[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(17830)}; invoke(t268783, NM(221), SITE(177325), t268784, uint32_t(2)); }); });
{ double i_106308 = 0.0;
for (; (i_106308 < 10.0); (i_106308 = (i_106308 + 1.0))) {
{
double a2_106309 = (1.25 + (i_106308 * 0.53));
if (((a2_106309 > 3.2) && (a2_106309 < 4.1))) {
continue;
}
(void)({ const Value t268786 = p_106296; ({ const Value t268787[] = {Value(a2_106309), Value(0.755), Value(0.15), Value(0.02), TX(16313)}; invoke(t268786, NM(216), SITE(177326), t268787, uint32_t(5)); }); });
(void)({ const Value t268788 = p_106296; ({ const Value t268789[] = {Value(a2_106309), Value(0.765), Value(0.09), Value(0.015), ({ Value t268790 = listed({TX(17277), TX(3852), TX(17279)}); element(t268790, Jmod(i_106308, 3.0)); }), Value(0.0)}; invoke(t268788, NM(216), SITE(177327), t268789, uint32_t(6)); }); });
(void)({ const Value t268791 = p_106296; ({ const Value t268792[] = {Value((a2_106309 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_106308, 2.0)) ? TX(17831) : TX(17358)), G.INK21_5463, Value(0.01)}; invoke(t268791, NM(126), SITE(177328), t268792, uint32_t(7)); }); });
}
} }
(void)({ const Value t268793 = p_106296; ({ const Value t268794[] = {Value(3.65), Value(0.74), Value(function(w20446, "", 1, {}, 2))}; invoke(t268793, NM(431), SITE(177329), t268794, uint32_t(3)); }); });
for (Walk t268795(listed({Value(2.95), Value(4.35)})); t268795.next();) { Value a2_106311 = t268795.now();
(void)({ const Value t268796 = p_106296; ({ const Value t268797[] = {a2_106311, Value(0.74), Value(function(w20447, "", 1, {}, 2))}; invoke(t268796, NM(431), SITE(177330), t268797, uint32_t(3)); }); });
}
(void)({ const Value t268798 = p_106296; ({ const Value t268799[] = {TX(17832), TX(17833), G.INK21_5463}; invoke(t268798, NM(217), SITE(177331), t268799, uint32_t(3)); }); });
(void)({ const Value t268800[] = {p_106296, t_106297, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5426, undefined, t268800, uint32_t(5)); });
for (Walk t268801(listed({listed({TX(2452), Value(0.5), Value(1.0), TX(17300)}), listed({TX(14359), Value(5.2), Value((-1.0)), TX(4618)}), listed({TX(2776), Value(1.75), Value(1.0), TX(1636)})})); t268801.next();) { const Value t268802 = listOf(t268801.now()); Value who4_106313 = element(t268802, 0.0); Value a2_106314 = element(t268802, 1.0); Value dir_106315 = element(t268802, 2.0); Value c2_106316 = element(t268802, 3.0);
if (truthy(({ const Value t268803 = q3_106298; ({ const Value t268804[] = {who4_106313}; invoke(t268803, NM(57), SITE(177332), t268804, uint32_t(1)); }); }))) {
{
double y_106317 = (equal(who4_106313, TX(2452)) ? 0.0 : (-0.14));
(void)({ const Value t268805 = p_106296; ({ const Value t268806[] = {Value(0.0), Value(y_106317), Value(function(w20448, "", 1, {a2_106314, dir_106315, c2_106316}, 2))}; invoke(t268805, NM(431), SITE(177333), t268806, uint32_t(3)); }); });
(void)({ const Value t268807 = q3_106298; ({ const Value t268808[] = {p_106296, t_106297, who4_106313, a2_106314, ({ Obj* t268809 = object(5); t268809->put(NM(114), dir_106315); t268809->put(NM(538), Value(1.0)); t268809->put(NM(113), (equal(who4_106313, TX(14359)) ? TX(866) : TX(1009))); copyInto(t268809, (equal(who4_106313, TX(14359)) ? Value(object()) : made(SHAPE(104), {TX(623)}))); t268809->put(NM(1681), Value(1.0)); Value{t268809}; }), Value(y_106317)}; invoke(t268807, NM(1976), SITE(177334), t268808, uint32_t(6)); }); });
}
}
}
(void)({ const Value t268810[] = {p_106296, Value(6.8), Value((-1.0)), TX(3852)}; call(G.chair2_5488, undefined, t268810, uint32_t(4)); });
(void)({ const Value t268811 = q3_106298; ({ const Value t268812[] = {p_106296, t_106297, TX(2453), Value(6.8), made(SHAPE(2795), {Value((-1.0)), Value(1.0), TX(866)})}; invoke(t268811, NM(1976), SITE(177335), t268812, uint32_t(5)); }); });
return undefined;
}
// live 170677
Value w20525(const Call& c) { Globals& G = *now_; (void)c;     Value p_106566 = c[0]; Value t_106567 = c[1]; Value q3_106568 = c[2]; 
double y_106569 = ((num(get(q3_106568, NM(200), SITE(177630))) / 2.0) - 0.12); Value took_106570 = (equal(get(q3_106568, NM(919), SITE(177631)), TX(640)) ? ({ const Value t269429[] = {({ const Value t269430[] = {q3_106568, t_106567}; call(G.now3_5512, undefined, t269430, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269429, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t269431 = p_106566; ({ const Value t269432[] = {listed({listed({Value(0.26), Value((y_106569 - 0.02))}), listed({Value(0.5), Value((y_106569 - 0.02))}), listed({Value(0.5), Value((y_106569 + 0.02))}), listed({Value(0.3), Value((y_106569 + 0.02))}), listed({Value(0.3), Value((y_106569 + 0.2))}), listed({Value(0.26), Value((y_106569 + 0.2))})}), ({ const Value t269433 = p_106566; ({ const Value t269434[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4044)})}; invoke(t269433, NM(236), SITE(177632), t269434, uint32_t(7)); }); }), G.INK21_5463, Value(0.003)}; invoke(t269431, NM(221), SITE(177633), t269432, uint32_t(4)); }); });
(void)({ const Value t269435 = p_106566; ({ const Value t269436[] = {listed({listed({Value(0.3), Value((y_106569 + 0.02))}), listed({Value(0.36), Value((y_106569 + 0.02))}), listed({Value(0.3), Value((y_106569 + 0.08))})}), TX(17944), G.INK21_5463, Value(0.002)}; invoke(t269435, NM(221), SITE(177634), t269436, uint32_t(4)); }); });
(void)({ const Value t269437 = p_106566; ({ const Value t269438[] = {Value(0.33), Value((y_106569 + 0.1)), Value(0.22), Value(0.03), ({ const Value t269439 = p_106566; ({ const Value t269440[] = {Value(0.0), Value((y_106569 + 0.1)), Value(0.0), Value((y_106569 + 0.13)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(17945)}), listed({Value(1.0), TX(4163)})}; invoke(t269439, NM(236), SITE(177635), t269440, uint32_t(7)); }); }), G.INK21_5463, Value(0.004), Value(0.003)}; invoke(t269437, NM(126), SITE(177636), t269438, uint32_t(8)); }); });
for (Walk t269441(listed({listed({Value(0.28), Value((y_106569 + 0.16))}), listed({Value(0.28), Value((y_106569 + 0.06))}), listed({Value(0.36), Value(y_106569)}), listed({Value(0.46), Value(y_106569)})})); t269441.next();) { const Value t269442 = listOf(t269441.now()); Value a2_106571 = element(t269442, 0.0); Value b_106572 = element(t269442, 1.0);
{
(void)({ const Value t269443 = p_106566; ({ const Value t269444[] = {a2_106571, b_106572, Value(0.0085), TX(17945), G.INK21_5463, Value(0.0016)}; invoke(t269443, NM(112), SITE(177637), t269444, uint32_t(6)); }); });
(void)({ const Value t269445 = p_106566; ({ const Value t269446[] = {Value((num(a2_106571) - 0.002)), add(b_106572, Value(0.002)), Value(0.003), TX(265), Value(0.0)}; invoke(t269445, NM(112), SITE(177638), t269446, uint32_t(5)); }); });
}
}
(void)({ const Value t269447 = p_106566; ({ const Value t269448[] = {Value(0.36), Value((y_106569 + 0.02)), Value(0.15), Value(0.26), TX(17269), G.INK21_5463, Value(0.02), Value(0.003)}; invoke(t269447, NM(126), SITE(177639), t269448, uint32_t(8)); }); });
(void)({ const Value t269449 = p_106566; ({ const Value t269450[] = {Value(0.375), Value((y_106569 + 0.03)), Value(0.02), Value(0.23), TX(4469), Value(0.0)}; invoke(t269449, NM(126), SITE(177640), t269450, uint32_t(6)); }); });
(void)({ const Value t269451 = p_106566; ({ const Value t269452[] = {Value(0.365), Value((y_106569 + 0.25)), Value(0.14), Value(0.02), TX(1661), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269451, NM(126), SITE(177641), t269452, uint32_t(8)); }); });
(void)({ const Value t269453 = p_106566; ({ const Value t269454[] = {Value(0.385), Value((y_106569 + 0.27)), Value(0.1), Value(0.06), TX(1661), G.INK21_5463, Value(0.012), Value(0.003)}; invoke(t269453, NM(126), SITE(177642), t269454, uint32_t(8)); }); });
(void)({ const Value t269455 = p_106566; ({ const Value t269456[] = {Value(0.33), Value((y_106569 + 0.1)), Value(0.06), Value(0.03), TX(1661), Value(0.0)}; invoke(t269455, NM(126), SITE(177643), t269456, uint32_t(6)); }); });
(void)({ const Value t269457[] = {p_106566, Value((0.63 + (0.02 * num(took_106570)))), Value(((y_106569 - 0.02) + (0.09 * num(took_106570)))), TX(1661), Value(0.9)}; call(G.MUG_5523, undefined, t269457, uint32_t(5)); });
if (truthy(took_106570)) {
(void)({ double t269459 = ((y_106569 + 0.03) + (0.09 * num(took_106570))); f5991(p_106566, TX(4680), Value(0.82), Value(t269459), Value(0.05), 0.9, ({ Obj* t269458 = object(2); copyInto(t269458, get(G.CUFF_5515, NM(2058), SITE(177644))); t269458->put(NM(114), Value((-1.0))); Value{t269458}; })); });
}
(void)({ const Value t269460[] = {p_106566, t_106567, Value(0.63), Value(((y_106569 + 0.09) + (0.09 * num(took_106570)))), Value(4.0)}; call(G.steam3_5426, undefined, t269460, uint32_t(5)); });
return undefined;
}
// bikedown 170705
Value w20531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106590 = c[0]; 
return ({ const Value t269476[] = {Value(1.9), Value(0.1), Value(function(w20532, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4408), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-21.0)), Value(0.5)})}), Value(function(w20534, "live", 3, {}, 2)), Value(function(w20536, "over", 2, {}, 2))})}; call(G.FLAT2_5506, undefined, t269476, uint32_t(4)); });
}
// function 170953
Value w20584(const Call& c) { Globals& G = *now_; (void)c;     Value p_106752 = c[0]; Value w_106753 = c[1]; Value h4_106754 = c[2]; 
(void)({ const Value t269859[] = {p_106752, w_106753, h4_106754, TX(18001)}; call(G.speck2_5517, undefined, t269859, uint32_t(4)); });
(void)({ const Value t269860 = p_106752; ({ const Value t269861[] = {Value((-0.1)), Value((num(h4_106754) * 0.74)), add(w_106753, Value(0.2)), Value((num(h4_106754) * 0.13)), TX(17962), Value(0.0)}; invoke(t269860, NM(126), SITE(177838), t269861, uint32_t(6)); }); });
for (Walk t269862(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t269862.next();) { const Value t269863 = listOf(t269862.now()); Value a2_106755 = element(t269863, 0.0); Value b_106756 = element(t269863, 1.0);
{
(void)({ const Value t269864 = p_106752; ({ const Value t269865[] = {a2_106755, Value((num(h4_106754) * num(b_106756))), Value(0.022), TX(18002), G.INK21_5463, Value(0.002)}; invoke(t269864, NM(112), SITE(177839), t269865, uint32_t(6)); }); });
(void)({ const Value t269866 = p_106752; ({ const Value t269867[] = {a2_106755, Value((num(h4_106754) * num(b_106756))), Value(0.015), TX(18003), Value(0.0)}; invoke(t269866, NM(112), SITE(177840), t269867, uint32_t(5)); }); });
}
}
return undefined;
}
// since 171266
Value w20649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106944 = c[0]; 
return Value((truthy(element(get(self, NM(4018), SITE(178096)), who4_106944)) ? (truthy(get(self, NM(523), SITE(178095))) ? 99.0 : ({ Value t270325 = get(self, NM(122), SITE(178093)); (num(t270325) - num(element(get(self, NM(457), SITE(178094)), who4_106944))); })) : (-1.0)));
}
// function 172071
Value w20773(const Call& c) { (void)c;     Value q2_107197 = c[0]; 
return element(q2_107197, 1.0);
}
// function 172153
Value w20811(const Call& c) { (void)c;     Value c2_107283 = c[0]; 
return ({ const Value t271825 = get(c2_107283, NM(1961), SITE(179716)); !truthy(t271825) ? t271825 : Value(!truthy(get(c2_107283, NM(854), SITE(179717)))); });
}
// function 172219
Value w20841(const Call& c) { (void)c;      
return TX(2);
}
// thumbs 172230
Value w20843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107354 = c[0]; Value c2_107355 = c[1]; Value shift_107356 = c[2]; 
double L3_107357 = (truthy(get(c2_107355, NM(12), SITE(179904))) ? 47.0 : 3.0); double R3_107358 = (truthy(get(c2_107355, NM(12), SITE(179905))) ? 3.0 : 47.0); Value on13_107359 = element(made(SHAPE(2886), {({ Arr* t272022 = array(2); t272022->push(TX(1752)); spread(t272022, (equal(get(c2_107355, NM(82), SITE(179906)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272022}; }), listed({TX(1433)}), ({ Arr* t272023 = array(3); t272023->push(TX(1356)); t272023->push(TX(572)); spread(t272023, (equal(get(c2_107355, NM(82), SITE(179907)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272023}; }), ({ Arr* t272024 = array(3); t272024->push(TX(572)); t272024->push(TX(1356)); spread(t272024, (equal(get(c2_107355, NM(82), SITE(179908)), Value(2.0)) ? listed({TX(2386)}) : Value(array()))); Value{t272024}; }), (equal(get(c2_107355, NM(82), SITE(179909)), Value(2.0)) ? listed({TX(1356), TX(2489), TX(5767)}) : listed({TX(1356), TX(2489)})), (truthy(shift_107356) ? listed({TX(572), TX(2386)}) : listed({TX(572)}))}), n3_107354); Value up6_107360 = (truthy(({ const Value t272025 = shift_107356; !truthy(t272025) ? t272025 : Value(!truthy(get(c2_107355, NM(197), SITE(179910)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_107361 = (truthy(shift_107356) ? (truthy(get(c2_107355, NM(197), SITE(179911))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_107362 = Value(function(w20844, "box10", 4, {on13_107359}, 2));
return glue({TX(18296), ({ const Value t272026[] = {Value(L3_107357), listed({Value(3.0), Value(10.0)}), TX(1433), (equal(n3_107354, TX(13989)) ? TX(4934) : TX(2))}; call(box10_107362, undefined, t272026, uint32_t(4)); }), (truthy(shift_107356) ? ({ const Value t272027[] = {Value(L3_107357), up6_107360, TX(2386), TX(4795)}; call(box10_107362, undefined, t272027, uint32_t(4)); }) : TX(2)), ({ const Value t272028[] = {Value(L3_107357), br_107361, TX(572), TX(5108)}; call(box10_107362, undefined, t272028, uint32_t(4)); }), ({ const Value t272029[] = {Value(R3_107358), listed({Value(3.0), Value(10.0)}), TX(1752), (equal(n3_107354, TX(4574)) ? TX(13789) : TX(2))}; call(box10_107362, undefined, t272029, uint32_t(4)); }), ({ const Value t272030[] = {Value(R3_107358), listed({Value(16.0), Value(34.0)}), TX(1356), TX(4952)}; call(box10_107362, undefined, t272030, uint32_t(4)); }), TX(4866)});
}
// function 172412
Value w20915(const Call& c) { (void)c;      
return Value(array());
}
// function 173044
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     Value t_107577 = c[0]; Value k_107578 = c[1]; 
Value r_107579 = get(G.S36_5579, NM(336), SITE(180759));
if (truthy(({ const Value t272921 = ({ const Value t272920 = r_107579; !truthy(t272920) ? t272920 : Value(less(get(t_107577, NM(1755), SITE(180760)), Value(1.0), 3)); }); !truthy(t272921) ? t272921 : Value(less(get(t_107577, NM(1755), SITE(180761)), Value(3.0), 2)); }))) {
{
Value q2_107580 = ({ const Value t272923 = r_107579; Value t272922 = get(t272923, NM(4052), SITE(180762)); if (!truthy(t272922)) { t272922 = listed({({ const Value t272924[] = {get(r_107579, NM(982), SITE(180764)), Value(10.0), Value(3.0)}; construct(G.Tape_4362, t272924, uint32_t(3)); }), ({ const Value t272925[] = {get(r_107579, NM(0), SITE(180765)), Value(20.0), Value(0.0)}; construct(G.Tape_4362, t272925, uint32_t(3)); }), ({ const Value t272926[] = {get(r_107579, NM(1865), SITE(180766)), Value(20.0), Value(2.0)}; construct(G.Tape_4362, t272926, uint32_t(3)); })}); set(t272923, NM(4052), t272922, SITE(180763)); } t272922; });
(void)({ const Value t272927 = element(q2_107580, 0.0); ({ const Value t272928[] = {get(t_107577, NM(71), SITE(180767)), get(t_107577, NM(1754), SITE(180768)), Value(1400.0)}; invoke(t272927, NM(232), SITE(180769), t272928, uint32_t(3)); }); });
(void)({ const Value t272929 = element(q2_107580, 1.0); ({ const Value t272930[] = {get(t_107577, NM(71), SITE(180770)), get(t_107577, NM(0), SITE(180771)), Value(2800.0)}; invoke(t272929, NM(232), SITE(180772), t272930, uint32_t(3)); }); });
(void)({ const Value t272931 = element(q2_107580, 2.0); ({ const Value t272932[] = {get(t_107577, NM(71), SITE(180773)), get(t_107577, NM(547), SITE(180774)), Value(2800.0)}; invoke(t272931, NM(232), SITE(180775), t272932, uint32_t(3)); }); });
}
}
return undefined;
}
// stands4 173470
Value w21007(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(1019), SITE(181099)), TX(2787)) && !G.shut2_5594) && (std::fabs(num(({ const Value t273230 = get(get(G.host3_5560, NM(939), SITE(181100)), NM(1829), SITE(181101)); truthy(t273230) ? t273230 : Value(0.0); }))) < 1.0)));
}
// togLights 173591
Value w21029(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5699, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t273332 = G.lamps2_5698; ({ const bool t273331 = !truthy(get(G.lamps2_5698, NM(450), SITE(181178))); set(t273332, NM(2313), Value(t273331), SITE(181179)); t273331; }); });
(void)({ Value t273334 = G.lamps2_5698; ({ const double t273333 = num(get(G.lamps2_5698, NM(2313), SITE(181180))); set(t273334, NM(450), Value(t273333), SITE(181181)); t273333; }); });
(void)({ Value t273337 = G.lamps2_5698; ({ const bool t273336 = ({ Value t273335 = get(G.lamps2_5698, NM(2313), SITE(181182)); equal(t273335, get(G.lamps2_5698, NM(203), SITE(181183))); }); set(t273337, NM(1372), Value(t273336), SITE(181184)); t273336; }); });
(void)({ const Value t273338[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273338, uint32_t(1)); });
(void)({ const Value t273339[] = {(truthy(get(G.lamps2_5698, NM(2313), SITE(181185))) ? TX(18477) : TX(18478)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273339, uint32_t(3)); });
return undefined;
}
// function 174091
Value w21111(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5579, NM(1019), SITE(181512)), TX(2787)) && equal(get(G.S36_5579, NM(322), SITE(181513)), TX(2787))) && !truthy(G.sheet9_5774)) && !truthy(({ const Value t273652 = get(G.body2_5553, NM(18), SITE(181514)); ({ const Value t273653[] = {TX(62)}; invoke(t273652, NM(2346), SITE(181515), t273653, uint32_t(1)); }); }))));
}
// function 174148
Value w21144(const Call& c) { (void)c;     const Value t273851 = listOf(c[0]); Value k_107766 = element(t273851, 0.0); Value n3_107767 = element(t273851, 1.0); 
return listed({k_107766, n3_107767});
}
// function 174158
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value k_107774 = c[0]; 
return ({ const Value t273916 = G.U_21; ({ const Value t273917[] = {k_107774}; invoke(t273916, NM(64), SITE(181800), t273917, uint32_t(1)); }); });
}
// function 174492
Value w21225(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5817 = Value(0.0));
if (truthy(({ const Value t274444 = G.sheet9_5774; !truthy(t274444) ? t274444 : Value(!equal(G.sheet9_5774, TX(2974))); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174509
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value e_107877 = c[0]; 
if ((equal(get(get(e_107877, NM(3548), SITE(182222)), NM(49), SITE(182223)), TX(18899)) && !truthy(get(get(e_107877, NM(3548), SITE(182224)), NM(495), SITE(182225))))) {
{
(void)({ Value t274449 = get(e_107877, NM(3548), SITE(182231)); ({ const Value t274448 = (truthy(({ const Value t274446 = regex(TX(18568), ""); ({ const Value t274447[] = {get(get(G.drivers_4338, NM(939), SITE(182228)), NM(64), SITE(182229))}; invoke(t274446, NM(210), SITE(182230), t274447, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4338, NM(939), SITE(182226)), NM(64), SITE(182227))); set(t274449, NM(495), t274448, SITE(182232)); t274448; }); });
(void)({ Value t274451 = get(e_107877, NM(3548), SITE(182235)); ({ const Value t274450 = get(get(G.drivers_4338, NM(939), SITE(182233)), NM(64), SITE(182234)); set(t274451, NM(4065), t274450, SITE(182236)); t274450; }); });
}
}
return undefined;
}
// blip 174737
Value w21268(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107903 = c[0]; 
return ({ const Value t274528 = G.runs4_5831; ({ const Value t274529[] = {on13_107903}; invoke(t274528, NM(4029), SITE(182326), t274529, uint32_t(1)); }); });
}
// function 174879
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274692 = equal(get(G.S36_5579, NM(1019), SITE(182438)), TX(2787)); !t274692 ? Value(t274692) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); });
}
// function 174884
Value w21314(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5710, undefined, nullptr, uint32_t(0));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)f9, "roadshape.js:50 stretches"},
{(const void*)w141, "germanykit.js:19 flood"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)f318, "road.js:89 high4"}, {(const void*)w318, "road.js:89 high4"},
{(const void*)w338, "road.js:138 function"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)w719, "wildkin.js:55 function"},
{(const void*)f730, "wildkin.js:114 hare"}, {(const void*)w730, "wildkin.js:114 hare"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)w792, "stationroom.js:99 function"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)w893, "restplace.js:86 function"},
{(const void*)g1177, "stationwild.js:48 function"}, {(const void*)w1177, "stationwild.js:48 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)w1296, "stationrest.js:63 function"},
{(const void*)g1330, "stationmoonrest.js:16 function"}, {(const void*)w1330, "stationmoonrest.js:16 function"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)f1750, "weather.js:204 n3"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2085, "roadview.js:483 r"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)f2210, "roadview.js:741 top2"},
{(const void*)w2326, "roadview.js:755 function"},
{(const void*)f2446, "nevadaview.js:318 porch"},
{(const void*)w2511, "nevadaland.js:137 function"},
{(const void*)f2612, "africalittles.js:20 bicycle"},
{(const void*)w2729, "asiaview.js:121 function"},
{(const void*)f2756, "asiaview.js:158 either3"},
{(const void*)w2795, "asiaplaces.js:59 function"},
{(const void*)f2839, "africaplaces.js:40 snowcaps"},
{(const void*)f2948, "floridaplaces.js:56 H6"},
{(const void*)w2970, "floridaplaces.js:107 function"},
{(const void*)f2984, "floridaplaces.js:138 rider6"},
{(const void*)w3024, "moonstamp.js:42 lay"},
{(const void*)w3085, "mooncity.js:95 function"},
{(const void*)w3097, "mooncity.js:107 function"},
{(const void*)f3178, "mooncity.js:186 molten"},
{(const void*)f3199, "mooncity.js:212 front6"},
{(const void*)w3299, "moonlockview.js:121 function"},
{(const void*)f3326, "dreamview.js:30 at14"},
{(const void*)w3339, "dreamview.js:51 function"},
{(const void*)w3641, "japancars.js:28 function"},
{(const void*)f3709, "portal.js:11 hill"},
{(const void*)f3747, "borewall.js:29 hoop"},
{(const void*)f3785, "bridges.js:37 mid5"},
{(const void*)w3817, "sites.js:287 fields"},
{(const void*)f3987, "form3.js:152 P32"},
{(const void*)w4022, "form3.js:130 function"},
{(const void*)w4160, "meet.js:10 lanes"},
{(const void*)f4229, "meet.js:128 P14"},
{(const void*)f4288, "wetland.js:24 clump"},
{(const void*)w4320, "skin.js:15 function"},
{(const void*)f4390, "solid.js:34 X"},
{(const void*)f4604, "traffic.js:447 longnose"},
{(const void*)w4653, "moonview.js:38 function"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)w4844, "builder.js:119 function"},
{(const void*)f4874, "builder.js:21 keepOld"},
{(const void*)w5021, "career.js:368 function"},
{(const void*)w5051, "career.js:439 function"},
{(const void*)f5076, "career.js:672 eventInfo"},
{(const void*)w5090, "career.js:716 function"},
{(const void*)f5158, "career.js:885 winter2"},
{(const void*)w5194, "career.js:926 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5518, "shophome.js:64 function"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)f5551, "shophome.js:124 act4"}, {(const void*)w5551, "shophome.js:124 act4"},
{(const void*)f5552, "shopshed.js:10 v10"}, {(const void*)w5552, "shopshed.js:10 v10"},
{(const void*)f5669, "shopshed.js:250 x"},
{(const void*)w5706, "shopshed.js:277 at"},
{(const void*)f5720, "shopshed.js:292 ribbon"},
{(const void*)w5821, "shopacts.js:96 at"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5907, "shopdeal.js:97 at"},
{(const void*)w5970, "shopfilm.js:51 function"},
{(const void*)w6008, "main.js:19 function"},
{(const void*)f6010, "main.js:37 moveTo"},
{(const void*)w6048, "main.js:212 function"},
{(const void*)f6075, "main.js:511 bare5"},
{(const void*)w6133, "draw.js:7 fix"},
{(const void*)w6175, "draw.js:125 function"},
{(const void*)w6440, "swaps.js:420 kitOf"},
{(const void*)w6448, "dials.js:25 heat"},
{(const void*)f6462, "dials.js:51 X"},
{(const void*)w6510, "dials.js:133 constructor"},
{(const void*)w6547, "dials.js:182 back"},
{(const void*)w6571, "dials.js:248 back"},
{(const void*)f6600, "dials.js:317 rnd5"},
{(const void*)w6608, "dials.js:338 at"},
{(const void*)w6779, "clocks.js:50 on"},
{(const void*)w6784, "clocks.js:67 on"},
{(const void*)w6786, "clocks.js:70 on"},
{(const void*)w6800, "clocks.js:151 function"},
{(const void*)f7007, "motion.js:125 thing2"},
{(const void*)w7055, "shadows.js:10 function"},
{(const void*)w7133, "water.js:83 at"},
{(const void*)w7181, "germanyview.js:89 fill"},
{(const void*)w7199, "germanchurches.js:7 cross"},
{(const void*)w7201, "germanchurches.js:9 apse"},
{(const void*)w7271, "germanydom.js:77 stationhall"},
{(const void*)w7408, "germanysights.js:31 heap"},
{(const void*)w7668, "europe.js:23 function"},
{(const void*)w7704, "roadcars.js:5 hashOf"},
{(const void*)f7840, "roadclose.js:56 calm2"}, {(const void*)w7840, "roadclose.js:56 calm2"},
{(const void*)w7849, "roadclose.js:85 function"},
{(const void*)w8046, "figure.js:21 wave"},
{(const void*)w8175, "fauna.js:107 sitAt"},
{(const void*)w8234, "roadside.js:31 wet"},
{(const void*)w8295, "roadyard.js:72 clamp01"},
{(const void*)w8307, "stationroom.js:22 path"},
{(const void*)w8354, "roadstop.js:97 shop"},
{(const void*)w8386, "roadstop.js:143 move"},
{(const void*)g8520, "stationplays.js:98 function"}, {(const void*)w8520, "stationplays.js:98 function"},
{(const void*)g8559, "stationplays.js:119 function"}, {(const void*)w8559, "stationplays.js:119 function"},
{(const void*)w8627, "stationlife.js:104 function"},
{(const void*)w8657, "stationlife.js:138 play"},
{(const void*)w8708, "stationlife.js:197 before_"},
{(const void*)w8819, "roadsky.js:31 constructor"},
{(const void*)w8829, "roadsky.js:69 glider"},
{(const void*)w8861, "roadherd.js:40 soon2"},
{(const void*)w8883, "carlines.js:71 arc"},
{(const void*)w8920, "paint.js:94 first"},
{(const void*)w8964, "carart.js:1319 archOf"},
{(const void*)w9039, "shopthings.js:1 brick"},
{(const void*)w9149, "roadage.js:111 function"},
{(const void*)w9196, "cloudpaint.js:18 read2"},
{(const void*)w9255, "skylight.js:7 place2"},
{(const void*)w9488, "shopthings.js:23 w"},
{(const void*)w9521, "shopthings.js:69 engineSize"},
{(const void*)w9537, "shopthings.js:102 spanner"},
{(const void*)w9555, "shopthings.js:117 function"},
{(const void*)w9563, "shopthings.js:121 function"},
{(const void*)w9733, "roadview.js:20 hexOf2"},
{(const void*)w9812, "alpssights.js:24 function"},
{(const void*)w9881, "alpsvillage.js:16 draw"},
{(const void*)f9906, "alpsvillage.js:67 H6"},
{(const void*)f9908, "alpsvillage.js:69 P14"},
{(const void*)w9989, "alpsregions.js:37 function"},
{(const void*)w10012, "alpslittles.js:23 boccia"},
{(const void*)w10209, "nevadaview.js:276 function"},
{(const void*)w10213, "nevadaview.js:280 mailboxes"},
{(const void*)w10249, "nevadaland.js:6 function"},
{(const void*)w10320, "nevadaregions.js:6 dusk2"},
{(const void*)w10339, "nevadaregions.js:47 function"},
{(const void*)w10457, "nevadasights.js:102 huntlodge"},
{(const void*)w10519, "nevadalittles.js:9 function"},
{(const void*)w10536, "nevadalittles.js:22 function"},
{(const void*)w10618, "nevadalittles.js:129 chipmunk"},
{(const void*)w10659, "nevadalittles.js:176 beehives"},
{(const void*)w10686, "nevadacity.js:30 lightball"},
{(const void*)w10721, "nevadacity.js:109 rapids"},
{(const void*)w10738, "nevada.js:4 warm10"},
{(const void*)w10769, "africaplants.js:18 fever"},
{(const void*)w10846, "africalittles.js:33 each"},
{(const void*)w10900, "africalittles.js:68 nguni"},
{(const void*)w10946, "africaview.js:17 function"},
{(const void*)w11032, "africaview.js:165 function"},
{(const void*)w11107, "africamarket.js:38 function"},
{(const void*)w11198, "asiaview.js:202 level"},
{(const void*)w11386, "asiaplaces.js:214 function"},
{(const void*)w11410, "asiaplaces.js:248 tukrank"},
{(const void*)w11487, "africaplaces.js:170 dhows"},
{(const void*)w11493, "africaplaces.js:178 bandas"},
{(const void*)w11550, "africa.js:9 eve"},
{(const void*)w11686, "asia.js:7 N3"},
{(const void*)w11707, "asia.js:56 species"},
{(const void*)w11710, "asia.js:66 species"},
{(const void*)w11820, "floridaview.js:199 balloons"},
{(const void*)w11873, "floridaview.js:258 pelicanposts"},
{(const void*)w11898, "floridaview.js:284 cranes"},
{(const void*)w11933, "floridaplaces.js:17 body"},
{(const void*)w11948, "floridaplaces.js:42 levOf"},
{(const void*)w11965, "floridaplaces.js:158 buildsite"},
{(const void*)f12106, "floridacity.js:7 park4"},
{(const void*)w12223, "moonplace.js:12 function"},
{(const void*)w12330, "moontown.js:53 stall"},
{(const void*)w12346, "moontown.js:67 tower"},
{(const void*)w12374, "moontown.js:104 basket"},
{(const void*)w12375, "moontown.js:105 pong"},
{(const void*)f12422, "mooncity.js:76 r"},
{(const void*)w12513, "moonlockview.js:118 mixc"},
{(const void*)w12544, "moonsights.js:46 function"},
{(const void*)w12585, "moonrest.js:46 resting2"},
{(const void*)w12589, "dreamview.js:8 begin2"},
{(const void*)w12641, "dreamview.js:145 function"},
{(const void*)w12747, "japankit.js:105 function"},
{(const void*)w12792, "japantokyo.js:141 oldshop"},
{(const void*)f12854, "japanplaces.js:25 px3"},
{(const void*)w12908, "japanplaces.js:76 function"},
{(const void*)w13045, "japanlittles.js:133 boars"},
{(const void*)w13284, "sites.js:16 function"},
{(const void*)w13299, "sites.js:36 crowd"},
{(const void*)w13328, "sites.js:72 bike"},
{(const void*)f13598, "moon.js:98 grow3"},
{(const void*)f13636, "moon.js:130 add10"},
{(const void*)w13729, "moon.js:167 function"},
{(const void*)w13791, "form3.js:9 span22"},
{(const void*)w13968, "scene.js:74 at14"},
{(const void*)w14008, "scene.js:116 function"},
{(const void*)w14035, "scene.js:124 function"},
{(const void*)w14162, "scene.js:250 function"},
{(const void*)w14176, "scene.js:274 beside"},
{(const void*)w14200, "scene.js:316 market"},
{(const void*)f14201, "scene.js:317 u"},
{(const void*)w14262, "pen.js:23 function"},
{(const void*)w14335, "traffic.js:79 nose"},
{(const void*)w14346, "traffic.js:100 lid"},
{(const void*)w14353, "traffic.js:113 function"},
{(const void*)w14392, "traffic.js:195 first"},
{(const void*)w14446, "traffic.js:283 face"},
{(const void*)w14463, "traffic.js:295 nose"},
{(const void*)w14480, "traffic.js:343 tops"},
{(const void*)w14482, "traffic.js:345 trailer"},
{(const void*)w14557, "traffic.js:474 lid"},
{(const void*)w14565, "traffic.js:492 over"},
{(const void*)w14594, "traffic.js:541 head4"},
{(const void*)w14609, "traffic.js:574 back"},
{(const void*)w14631, "traffic.js:612 lid"},
{(const void*)w14639, "traffic.js:620 nose"},
{(const void*)w14673, "traffic.js:663 function"},
{(const void*)w14714, "eight.js:104 rear"},
{(const void*)w14875, "young.js:701 front"},
{(const void*)w15124, "cars2.js:261 draw"},
{(const void*)w15156, "groupc.js:75 draw"},
{(const void*)w15188, "hoods.js:34 draw"},
{(const void*)w15278, "out.js:29 function"},
{(const void*)w15281, "out.js:29 function"},
{(const void*)w15294, "out.js:45 function"},
{(const void*)w15380, "herd.js:8 constructor"},
{(const void*)w15495, "others.js:43 function"},
{(const void*)w15514, "fall.js:8 function"},
{(const void*)w15574, "view.js:29 wire"},
{(const void*)w15715, "street.js:11 door"},
{(const void*)w15725, "eight.js:8 also"},
{(const void*)w15776, "cars2.js:33 door"},
{(const void*)w15872, "scene.js:15 mix13"},
{(const void*)w15934, "scene.js:252 stroll"},
{(const void*)w15990, "scene.js:414 step"},
{(const void*)f16007, "scene.js:531 gone2"},
{(const void*)f16028, "scene.js:601 T4"},
{(const void*)f16051, "scene.js:652 P14"},
{(const void*)w16090, "crash.js:92 bits"},
{(const void*)w16116, "ride.js:17 lost"},
{(const void*)w16152, "strip.js:14 setCar"},
{(const void*)w16167, "strip.js:38 overlook"},
{(const void*)w16199, "order.js:4 function"},
{(const void*)w16309, "crowd.js:39 fresh"},
{(const void*)w16324, "crowd.js:104 stalled"},
{(const void*)w16350, "crowd.js:214 function"},
{(const void*)w16538, "surroundlife.js:138 function"},
{(const void*)w16793, "surround.js:186 near"},
{(const void*)f16939, "station.js:162 G16"},
{(const void*)w16981, "radio.js:28 clock6"},
{(const void*)w17006, "announcer.js:25 options"},
{(const void*)w17125, "stage.js:35 function"},
{(const void*)w17206, "venue.js:47 lie"},
{(const void*)f17260, "venue.js:123 q8"}, {(const void*)w17260, "venue.js:123 q8"},
{(const void*)f17263, "venue.js:126 q2"},
{(const void*)w17371, "tour.js:46 function"},
{(const void*)w17386, "tour.js:64 function"},
{(const void*)w17403, "tour.js:106 function"},
{(const void*)w17408, "tour.js:116 blinking"},
{(const void*)w17596, "story.js:127 only"},
{(const void*)w17665, "story.js:257 ask"},
{(const void*)w17718, "story.js:339 with"},
{(const void*)w17729, "story.js:359 ask"},
{(const void*)w17740, "story.js:371 log"},
{(const void*)w17766, "story.js:422 ask"},
{(const void*)w17844, "career.js:79 ours2"},
{(const void*)w17869, "career.js:170 his"},
{(const void*)w17882, "career.js:202 wearOf"},
{(const void*)w18124, "career.js:569 function"},
{(const void*)w18166, "career.js:618 function"},
{(const void*)w18179, "career.js:634 on"},
{(const void*)w18454, "careerrun.js:81 wear"},
{(const void*)w18497, "shoprudy.js:61 function"},
{(const void*)w18500, "shoprudy.js:62 function"},
{(const void*)w18805, "shopollie.js:191 function"},
{(const void*)w18913, "shophome.js:30 function"},
{(const void*)w18915, "shophome.js:31 function"},
{(const void*)w19071, "shopshed.js:66 plan"},
{(const void*)w19074, "shopshed.js:67 still"},
{(const void*)w19293, "shoplife.js:46 function"},
{(const void*)w19312, "shoplife.js:55 function"},
{(const void*)w19484, "shop.js:93 function"},
{(const void*)w19512, "shopview.js:13 function"},
{(const void*)w19577, "shopdeal.js:48 function"},
{(const void*)w19599, "shopdeal.js:83 function"},
{(const void*)w19696, "firstplaces.js:37 over"},
{(const void*)w19947, "tin.js:109 function"},
{(const void*)w19981, "lastweek.js:66 function"},
{(const void*)w20049, "weekcard.js:88 function"},
{(const void*)w20119, "weekcard.js:135 function"},
{(const void*)w20132, "weekcard.js:146 back"},
{(const void*)w20170, "weekcard.js:173 back"},
{(const void*)w20420, "storyart.js:137 dawn"},
{(const void*)w20431, "storyart.js:142 salt"},
{(const void*)w20441, "storyart.js:145 live"},
{(const void*)w20525, "storyart.js:192 live"},
{(const void*)w20531, "storyart.js:195 bikedown"},
{(const void*)w20584, "storyart.js:213 function"},
{(const void*)w20649, "storyart.js:249 since"},
{(const void*)w20773, "careerview.js:146 function"},
{(const void*)w20811, "careerview.js:192 function"},
{(const void*)w20841, "careerview.js:217 function"},
{(const void*)w20843, "careerview.js:227 thumbs"},
{(const void*)w20915, "main.js:20 function"},
{(const void*)w20965, "main.js:166 function"},
{(const void*)w21007, "main.js:260 stands4"},
{(const void*)w21029, "main.js:272 togLights"},
{(const void*)w21111, "main.js:344 function"},
{(const void*)w21144, "main.js:369 function"},
{(const void*)w21150, "main.js:374 function"},
{(const void*)w21225, "main.js:438 function"},
{(const void*)w21227, "main.js:441 function"},
{(const void*)w21268, "main.js:478 blip"},
{(const void*)w21307, "main.js:500 function"},
{(const void*)w21314, "main.js:500 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
