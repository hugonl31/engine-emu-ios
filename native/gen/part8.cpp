#include "game.hpp"
// ground 654
Value f7(Value x_8609, double l_8610, double t_8611, Value r4_8612, Value b_8613, double a2_8614) { Globals& G = *now_; if (missing(a2_8614)) a2_8614 = 0.6; 
double R6_8615 = 14.0; double q2_8616 = 2.0; double s2_8617 = (((R6_8615 * 2.0) * q2_8616) + 2.0);
if ((((num(r4_8612) - l_8610) < (2.0 * R6_8615)) || ((num(b_8613) - t_8611) < (2.0 * R6_8615)))) {
return undefined;
}
if (!truthy(G.pad_66)) {
{
(void)(G.pad_66 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_66; ({ const double t85 = ({ const double t84 = s2_8617; set(G.pad_66, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_8620 = ({ const Value t87 = G.pad_66; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_8621 = (R6_8615 * q2_8616);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_8622 = element(t90, 0.0); Value Y2_8623 = element(t90, 1.0);
{
Value g_8624 = ({ const Value t91 = c2_8620; ({ const Value t92[] = {Value((m3_8621 + (num(X2_8622) * 2.0))), Value((m3_8621 + (num(Y2_8623) * 2.0))), Value(0.0), Value((m3_8621 + (num(X2_8622) * 2.0))), Value((m3_8621 + (num(Y2_8623) * 2.0))), Value(m3_8621)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_8625 = element(t94, 0.0); Value v_8626 = element(t94, 1.0);
(void)({ const Value t95 = g_8624; ({ const Value t96[] = {f3_8625, glue({TX(21), v_8626, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_8624; set(c2_8620, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_8620; ({ const Value t99[] = {Value((num(X2_8622) * (m3_8621 + 1.0))), Value((num(Y2_8623) * (m3_8621 + 1.0))), Value((m3_8621 + 1.0)), Value((m3_8621 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_8618 = listed({listed({Value(0.0), Value((R6_8615 * q2_8616)), Value(l_8610), Value(R6_8615)}), listed({Value((R6_8615 * q2_8616)), Value(2.0), Value((l_8610 + R6_8615)), Value(((num(r4_8612) - l_8610) - (2.0 * R6_8615)))}), listed({Value(((R6_8615 * q2_8616) + 2.0)), Value((R6_8615 * q2_8616)), Value((num(r4_8612) - R6_8615)), Value(R6_8615)})}); Value Y_8619 = listed({listed({Value(0.0), Value((R6_8615 * q2_8616)), Value(t_8611), Value(R6_8615)}), listed({Value((R6_8615 * q2_8616)), Value(2.0), Value((t_8611 + R6_8615)), Value(((num(b_8613) - t_8611) - (2.0 * R6_8615)))}), listed({Value(((R6_8615 * q2_8616) + 2.0)), Value((R6_8615 * q2_8616)), Value((num(b_8613) - R6_8615)), Value(R6_8615)})});
(void)({ const Value t100 = x_8609; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_8609; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_8614); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_8619); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_8627 = element(t106, 0.0); Value sh4_8628 = element(t106, 1.0); Value dy_8629 = element(t106, 2.0); Value dh_8630 = element(t106, 3.0);
for (Walk t107(X_8618); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_8631 = element(t108, 0.0); Value sw_8632 = element(t108, 1.0); Value dx_8633 = element(t108, 2.0); Value dw_8634 = element(t108, 3.0);
(void)({ const Value t109 = x_8609; ({ const Value t110[] = {G.pad_66, sx_8631, sy_8627, sw_8632, sh4_8628, dx_8633, dy_8629, dw_8634, dh_8630}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_8609; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9640
Value f53(double e_9094, Value seed2_9067, Value id_9068, Box* k_9087) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9067, Value((990.0 + e_9094)), id_9068, k_9087->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// P15 19883
Value f204(Value r4_10117, double i_10118, double f3_10119, double d_10120, Value n3_10112) { Globals& G = *now_; if (missing(f3_10119)) f3_10119 = 1.0; if (missing(d_10120)) d_10120 = 0.0; 
double a2_10121 = (((i_10118 / num(n3_10112)) * 2.0) * M_PI); double c2_10122 = std::cos(a2_10121); double s2_10123 = std::sin(a2_10121); const Value t2845 = r4_10117; needObject(t2845); Value v_10124 = get(t2845, NM(296), SITE(1358)); Value w_10125 = get(t2845, NM(4), SITE(1359)); Value u_10126 = get(t2845, NM(125), SITE(1360)); Value t_10127 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10124, 0.0), element(v_10124, 1.0), element(v_10124, 2.0)}), w_10125, Value(((c2_10122 * num(element(v_10124, 4.0))) * f3_10119))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10126, Value(((s2_10123 * num(element(v_10124, 3.0))) * f3_10119))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10127, Value(d_10120)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10125, Value((c2_10122 / num(element(v_10124, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10126, Value((s2_10123 / num(element(v_10124, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// M7 19915
Value f209(Value q2_10188, Value J4_10178, double ca_10182, double sa_10183) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10178, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10188, 0.0)) * ca_10182))); }); (num(t2897) - (num(element(q2_10188, 1.0)) * sa_10183)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10178, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10188, 0.0)) * sa_10183))); }); add(t2899, Value((num(element(q2_10188, 1.0)) * ca_10182))); }), ({ Value t2900 = element(get(J4_10178, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10188, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10178 = c.fn->held_()[0]; const double ca_10182 = num(c.fn->held_()[1]); const double sa_10183 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10178, ca_10182, sa_10183)); }
// function 23620
Value w262(const Call& c) { (void)c;     Value x_10583 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10583}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10583 : Value(num(x_10583)));
}
// function 24782
Value w342(const Call& c) { (void)c;   const Value g_11076 = c.fn->held_()[0]; const Value S44_11074 = c.fn->held_()[1]; const Value tone3_10796 = c.fn->held_()[2];  Value h4_11077 = c[0]; Value n3_11078 = c[1]; 
return ({ const Value t5283 = g_11076; ({ const Value t5284[] = {Value((num(n3_11078) / (num(lengthOf(S44_11074, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11077}; call(tone3_10796, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// function 25141
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10783 = c.fn->held_()[0]; const Value ctx_10778 = c.fn->held_()[1]; const Value base11_10806 = c.fn->held_()[2]; const double fin_10792 = num(c.fn->held_()[3]);  Value w_11153 = c[0]; Value n3_11154 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11154, Value(0.0), 1) && equal(n3_11154, get(o_10783, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10783, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11154}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11155 = (num(get(w_11153, NM(61), SITE(3423))) * 100.0); Value g_11156 = ({ const Value t5678 = ctx_10778; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11155)), Value(0.0), Value((R6_11155 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11156; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11156; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11156; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11156; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10778; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10778; ({ const Value t5690[] = {Value((num(get(w_11153, NM(7), SITE(3430))) * 100.0)), Value(R6_11155), Value(R6_11155), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10806) * fin_10792); set(ctx_10778, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11156; set(ctx_10778, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10806) * fin_10792); (t5693 * (truthy(get(o_10783, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10778, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10778; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// function 37309
Value w371(const Call& c) { (void)c;   const double s2_11272 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11281 = element(t5783, 0.0); Value v_11282 = element(t5783, 1.0); 
return listed({Value(((-num(u_11281)) * s2_11272)), v_11282});
}
// function 37772
Value w387(const Call& c) { (void)c; Value self = c.self;  const Value own9_11358 = c.fn->held_()[0]; const Value O2_11348 = c.fn->held_()[1]; const Value k_11356 = c.fn->held_()[2]; const Value light5_11357 = c.fn->held_()[3];  Value a2_11359 = restArgs(c, 0); 
Value go4_11360 = ({ const Value t5866 = own9_11358; truthy(t5866) ? t5866 : element(O2_11348, k_11356); });
if ((!equal(get(self, NM(468), SITE(3551)), TX(493)) || !truthy(({ const Value t5867[] = {self, a2_11359}; call(light5_11357, undefined, t5867, uint32_t(2)); })))) {
{
(void)({ const Value t5868 = go4_11360; ({ const Value t5869[] = {self, a2_11359}; invoke(t5868, NM(469), SITE(3552), t5869, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t5870 = TX(494); set(self, NM(468), t5870, SITE(3553)); t5870; });
{ Finally fin_5871([&] {
(void)({ const Value t5872 = TX(493); set(self, NM(468), t5872, SITE(3554)); t5872; });
});
{
(void)({ const Value t5873 = go4_11360; ({ const Value t5874[] = {self, a2_11359}; invoke(t5873, NM(469), SITE(3555), t5874, uint32_t(2)); }); });
}
}
return undefined;
}
// function 38039
Value w418(const Call& c) { (void)c;   const Value col_11515 = c.fn->held_()[0];  Value i_11525 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11515, i_11525)) / 8.0)) * 8.0))));
}
// function 38361
Value w452(const Call& c) { (void)c;   const Value Y_11756 = c.fn->held_()[0];  Value d_11776 = c[0]; Value i_11777 = c[1]; 
return add(element(Y_11756, i_11777), d_11776);
}
// x 39830
Value f503(double a2_12284, Value T6_12262, Value X_12268) { 
return element(({ const Value t7557 = T6_12262; ({ const Value t7558[] = {add(X_12268, Value(a2_12284))}; invoke(t7557, NM(81), SITE(4604), t7558, uint32_t(1)); }); }), 0.0);
}
// lights4 48020
Value f690(Value out10_13546, Value put7_13547, Box* seed2_13153) { Globals& G = *now_; 
Value L5_13548 = get(out10_13546, NM(207), SITE(6256)); Value gap3_13549 = get(get(out10_13546, NM(329), SITE(6257)), NM(98), SITE(6258));
{ Box* x_13550 = box(Value((500.0 + (num(gap3_13549) * (0.3 + (0.5 * num(({ const Value t10230[] = {seed2_13153->v, Value(981.0), get(out10_13546, NM(80), SITE(6259))}; call(G.hash_268, undefined, t10230, uint32_t(3)); })))))))); double k_13551 = 0.0;
for (bool t10229 = false;; t10229 = true) { if (t10229) { x_13550 = box(x_13550->v); (k_13551 = (k_13551 + 1.0));
 } if (!({ Value t10231 = x_13550->v; less(t10231, Value((num(L5_13548) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10232 = get(out10_13546, NM(637), SITE(6260)); ({ const Value t10233[] = {Value(function(w691, "", 1, {Value(reinterpret_cast<uint64_t>(x_13550), 0)}, 2))}; invoke(t10232, NM(73), SITE(6261), t10233, uint32_t(1)); }); }))) {
{
double long4_13553 = (62.0 + (24.0 * num(({ const Value t10234[] = {seed2_13153->v, Value(982.0), get(out10_13546, NM(80), SITE(6262))}; call(G.hash_268, undefined, t10234, uint32_t(3)); })))); double v_13554 = (num(({ const Value t10235 = get(get(out10_13546, NM(329), SITE(6263)), NM(721), SITE(6264)); truthy(t10235) ? t10235 : Value(13.0); })) * 0.95);
(void)({ const Value t10236[] = {TX(616), x_13550->v, made(SHAPE(108), {Value(k_13551), Value(long4_13553), Value((0.52 + (0.12 * num(({ const Value t10237[] = {seed2_13153->v, Value(983.0), get(out10_13546, NM(80), SITE(6265)), Value(k_13551)}; call(G.hash_268, undefined, t10237, uint32_t(4)); }))))), Value(({ double t10239 = (num(x_13550->v) / v_13554); (t10239 + (6.0 * (num(({ const Value t10238[] = {seed2_13153->v, Value(984.0), get(out10_13546, NM(80), SITE(6266)), Value(k_13551)}; call(G.hash_268, undefined, t10238, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13547, undefined, t10236, uint32_t(3)); });
}
}
(void)(x_13550->v = ({ Value t10241 = x_13550->v; add(t10241, Value((num(gap3_13549) * (0.7 + (0.6 * num(({ const Value t10240[] = {seed2_13153->v, Value(985.0), get(out10_13546, NM(80), SITE(6267)), Value(k_13551)}; call(G.hash_268, undefined, t10240, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// seek 48039
Value f737(Value l_13675, double x_13676) { 
double a2_13677 = 0.0;
while ((({ double t10424 = (a2_13677 + 1.0); less(Value(t10424), lengthOf(l_13675, SITE(6415)), 0); }) && less(get(element(l_13675, (a2_13677 + 1.0)), NM(7), SITE(6416)), Value(x_13676), 2))) {
(a2_13677 = (a2_13677 + 1.0));
}
return element(l_13675, a2_13677);
}
// folkIn 49305
Value f823(Value w_14162, Value a2_14163, Value b_14164, Value time_14165, Value q2_14166) { Globals& G = *now_; if (missing(q2_14166)) q2_14166 = Value(object()); 
Value out10_14167 = Value(array()); Value land3_14168 = get(w_14162, NM(104), SITE(6896));
if (truthy(({ const bool t11056 = equal(get(land3_14168, NM(80), SITE(6897)), TX(191)); t11056 ? Value(t11056) : get(w_14162, NM(457), SITE(6898)); }))) {
return out10_14167;
}
Value built3_14169 = ({ double t11057 = (num(a2_14163) - 400.0); f378(w_14162, Value(t11057), add(b_14164, Value(400.0))); });
{ double f3_14170 = (std::floor((num(a2_14163) / G.FIELD2_1546)) - 2.0);
for (; ({ double t11059 = f3_14170; (t11059 <= (std::floor((num(b_14164) / G.FIELD2_1546)) + 2.0)); }); (f3_14170 = (f3_14170 + 1.0))) {
{
double s0_14171 = ({ double t11060 = f3_14170; (t11060 * G.FIELD2_1546); });
if ((s0_14171 < 0.0)) {
continue;
}
Value c2_14172 = ({ const Value t11061 = w_14162; ({ const Value t11062[] = {Value(s0_14171)}; invoke(t11061, NM(455), SITE(6899), t11062, uint32_t(1)); }); }); Value R6_14173 = get(c2_14172, NM(329), SITE(6900));
if (!truthy(({ Value t11064; t11064 = ({ const Value t11065 = R6_14173; if (t11065.none()) goto L11063; get(t11065, NM(462), SITE(6901)); }); L11063: t11064; }))) {
continue;
}
double n0_14174 = ({ double t11076 = ({ double t11074 = ({ double t11072 = (1.6 * num(({ const Value t11067 = ({ Value t11066 = G.MANY3_1548; element(t11066, get(c2_14172, NM(199), SITE(6902))); }); !t11067.none() ? t11067 : Value(2.8); }))); (t11072 * num(({ const Value t11068[] = {({ const Value t11069 = get(q2_14166, NM(633), SITE(6903)); !t11069.none() ? t11069 : Value(13.0); }), ({ const Value t11070 = G.LATE3_1549; ({ const Value t11071[] = {get(c2_14172, NM(199), SITE(6904))}; invoke(t11070, NM(84), SITE(6905), t11071, uint32_t(1)); }); })}; call(G.busy2_1550, undefined, t11068, uint32_t(2)); }))); }); (t11074 * (1.0 - (0.6 * num(({ const Value t11073 = get(q2_14166, NM(542), SITE(6906)); truthy(t11073) ? t11073 : Value(0.0); }))))); }); (t11076 * (less(({ const Value t11075 = get(q2_14166, NM(608), SITE(6907)); !t11075.none() ? t11075 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t11077((truthy(get(q2_14166, NM(783), SITE(6908))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t11077.next();) { Value side8_14175 = t11077.now();
{
double e_14176 = (less(side8_14175, Value(0.0), 1) ? 40.0 : 0.0); Value h0_14177 = ({ const Value t11078[] = {get(w_14162, NM(516), SITE(6909)), Value((5200.0 + e_14176)), Value(f3_14170)}; call(G.hash_268, undefined, t11078, uint32_t(3)); }); double n3_14178 = std::floor(num(({ double t11080 = (n0_14174 * (0.35 + (1.3 * num(h0_14177)))); add(Value(t11080), ({ const Value t11079[] = {get(w_14162, NM(516), SITE(6910)), Value((5201.0 + e_14176)), Value(f3_14170)}; call(G.hash_268, undefined, t11079, uint32_t(3)); })); })));
{ double j_14179 = 0.0;
for (; (j_14179 < n3_14178); (j_14179 = (j_14179 + 1.0))) {
(void)({ double t11082 = f3_14170; f826(w_14162, c2_14172, t11082, j_14179, side8_14175, time_14165, a2_14163, b_14164, q2_14166, out10_14167, built3_14169); });
} }
}
}
}
} }
return (truthy(get(q2_14166, NM(424), SITE(6911))) ? out10_14167 : f824(out10_14167));
}
// of4 49411
Value f841(Value l_14282, double e_14283, Value h4_14273, Value n3_14270, Value land3_14269) { 
return element(l_14282, double(i32(({ Value t11244 = f840(Value(e_14283), n3_14270, land3_14269); (num(t11244) * num(lengthOf(l_14282, SITE(7047)))); })) | i32(0.0)));
}
// function 50101
Value w855(const Call& c) { (void)c;   const Value sh4_14383 = c.fn->held_()[0];  Value u_14385 = c[0]; 
double w_14386 = 0.016;
double y_14387 = Jmax(0.012, num(u_14385));
{ double i_14388 = 0.0;
for (; ({ double t11371 = i_14388; less(Value(t11371), lengthOf(sh4_14383, SITE(7166)), 0); }); (i_14388 = (i_14388 + 1.0))) {
{
const Value t11372 = listOf(element(sh4_14383, i_14388)); Value a2_14389 = element(t11372, 0.0); Value b_14390 = element(t11372, 1.0); const Value t11374 = listOf(element(sh4_14383, ({ double t11373 = (i_14388 + 1.0); Jmod(t11373, num(lengthOf(sh4_14383, SITE(7167)))); }))); Value p_14391 = element(t11374, 0.0); Value q2_14392 = element(t11374, 1.0);
if (({ bool t11375 = less(b_14390, Value(y_14387), 2); (t11375 == less(q2_14392, Value(y_14387), 2)); })) {
continue;
}
(void)(w_14386 = ({ double t11378 = w_14386; Jmax(t11378, std::fabs(num(add(a2_14389, Value(({ double t11377 = ({ double t11376 = (num(p_14391) - num(a2_14389)); (t11376 * (y_14387 - num(b_14390))); }); (t11377 / (num(q2_14392) - num(b_14390))); })))))); }));
}
} }
return Value(w_14386);
}
// trip 50378
Value f870(Value o_14537, double m3_14538, Value acc_14539, double top3_14540) { 
Value k_14541 = get(o_14537, NM(810), SITE(7367));
if (truthy(({ const Value t11625 = ({ const Value t11624 = ({ const Value t11623 = ({ const Value t11622 = ({ const Value t11620 = ({ const Value t11618 = k_14541; !truthy(t11618) ? t11618 : Value(({ Value t11617 = get(k_14541, NM(7), SITE(7368)); equal(t11617, get(o_14537, NM(81), SITE(7369))); })); }); !truthy(t11620) ? t11620 : Value(({ Value t11619 = get(k_14541, NM(806), SITE(7370)); equal(t11619, get(o_14537, NM(803), SITE(7371))); })); }); !truthy(t11622) ? t11622 : Value(({ Value t11621 = get(k_14541, NM(116), SITE(7372)); equal(t11621, get(o_14537, NM(804), SITE(7373))); })); }); !truthy(t11623) ? t11623 : Value(equal(get(k_14541, NM(302), SITE(7374)), Value(m3_14538))); }); !truthy(t11624) ? t11624 : Value(equal(get(k_14541, NM(60), SITE(7375)), acc_14539)); }); !truthy(t11625) ? t11625 : Value(equal(get(k_14541, NM(13), SITE(7376)), Value(top3_14540))); }))) {
return get(k_14541, NM(811), SITE(7377));
}
Value C7_14542 = f867((({ Value t11626 = get(o_14537, NM(804), SITE(7380)); equal(t11626, ({ 0.0; undefined; })); }) ? made(SHAPE(136), {get(o_14537, NM(152), SITE(7378)), get(o_14537, NM(803), SITE(7379)), Value(0.0), Value(0.0)}) : o_14537), m3_14538, acc_14539, top3_14540, Value(2.0));
(void)({ const Value t11627 = made(SHAPE(137), {get(o_14537, NM(81), SITE(7381)), get(o_14537, NM(803), SITE(7382)), get(o_14537, NM(804), SITE(7383)), Value(m3_14538), acc_14539, Value(top3_14540), C7_14542}); set(o_14537, NM(810), t11627, SITE(7384)); t11627; });
return C7_14542;
}
// belt2 56526
Value f941(Value h4_15188, double rag_15189, double id_15190, Value col_15191, double holes2_15192, Value bot_15144, Value K2_15135, Value c2_15145, double N8_15140, double i0_15139, Value sd_15153, double n3_15136, Value Y_15143, double SP_15142, Value css12_15146, double g_15152, Value x02_15141) { Globals& G = *now_; if (missing(holes2_15192)) holes2_15192 = 0.0; 
double top3_15193 = f936(add(h4_15188, Value(rag_15189)), K2_15135, g_15152);
if (less(Value(top3_15193), bot_15144, 3)) {
return undefined;
}
double big4_15194 = Jmax(1.0, (num(get(K2_15135, NM(116), SITE(8736))) / 900.0));
Value was_15195 = null;
(void)({ const Value t13324 = c2_15145; invoke(t13324, NM(119), SITE(8737), nullptr, uint32_t(0)); });
(void)({ const Value t13325 = c2_15145; ({ const Value t13326[] = {f937(0.0, x02_15141, SP_15142), bot_15144}; invoke(t13325, NM(326), SITE(8738), t13326, uint32_t(2)); }); });
{ double i_15196 = 0.0;
for (; (i_15196 < N8_15140); (i_15196 = (i_15196 + 1.0))) {
{
double j_15197 = (i0_15139 + i_15196); double l_15198 = f936(Value(({ Value t13334 = ({ Value t13330 = add(h4_15188, Value((rag_15189 * num(({ const Value t13328[] = {sd_15153, Value((id_15190 + n3_15136)), Value((j_15197 / 6.3))}; call(G.noise_269, undefined, t13328, uint32_t(3)); }))))); add(t13330, Value(((rag_15189 * 0.45) * (num(({ const Value t13329[] = {sd_15153, Value(((id_15190 + n3_15136) + 20.0)), Value(j_15197)}; call(G.hash_268, undefined, t13329, uint32_t(3)); })) - 0.5)))); }); (num(t13334) - (truthy(holes2_15192) ? ({ double t13333 = ((1.9 * rag_15189) * (0.6 - num(({ const Value t13331[] = {sd_15153, Value(((id_15190 + n3_15136) + 110.0)), Value((j_15197 / 11.0))}; call(G.noise_269, undefined, t13331, uint32_t(3)); })))); (t13333 + ((0.5 * rag_15189) * num(({ const Value t13332[] = {sd_15153, Value(((id_15190 + n3_15136) + 120.0)), Value(std::floor((j_15197 / 1.7)))}; call(G.hash_268, undefined, t13332, uint32_t(3)); })))); }) : 0.0)); })), K2_15135, g_15152); Value gap3_15199 = (truthy(holes2_15192) ? ({ const Value t13335[] = {({ Value t13340 = ({ Value t13338 = ({ const Value t13336[] = {sd_15153, Value(((id_15190 + n3_15136) + 40.0)), Value((j_15197 / 14.0))}; call(G.noise_269, undefined, t13336, uint32_t(3)); }); add(t13338, Value((0.26 * num(({ const Value t13337[] = {sd_15153, Value(((id_15190 + n3_15136) + 60.0)), Value((j_15197 / 2.1))}; call(G.noise_269, undefined, t13337, uint32_t(3)); }))))); }); add(t13340, Value((0.22 * (num(({ const Value t13339[] = {sd_15153, Value(((id_15190 + n3_15136) + 80.0)), Value(j_15197)}; call(G.hash_268, undefined, t13339, uint32_t(3)); })) - 0.5)))); }), Value((holes2_15192 - 0.55)), Value((holes2_15192 + 0.75))}; call(G.ease_267, undefined, t13335, uint32_t(3)); }) : Value(0.0));
double yy_15200 = ({ double t13343 = ({ double t13341 = Jmax(num(element(Y_15143, i_15196)), l_15198); (t13341 + (((num(gap3_15199) * num(gap3_15199)) * 46.0) * big4_15194)); }); (t13343 + ((less(gap3_15199, Value(0.03), 1) && less(gap3_15199, Value(0.8), 0)) ? (5.0 * num(({ const Value t13342[] = {sd_15153, Value(((id_15190 + n3_15136) + 90.0)), Value(j_15197)}; call(G.hash_268, undefined, t13342, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t13345 = ({ const double t13344 = holes2_15192; !truthy(t13344) ? Value(t13344) : Value(!equal(was_15195, null)); }); !truthy(t13345) ? t13345 : Value(less(Value(yy_15200), bot_15144, 0)); }))) {
{
double T6_15201 = Jmax(2.0, Jmin(9.0, Jround((SP_15142 / 2.6))));
{ double k_15202 = 1.0;
for (; (k_15202 < T6_15201); (k_15202 = (k_15202 + 1.0))) {
(void)({ const Value t13347 = c2_15145; ({ const Value t13348[] = {({ Value t13349 = f937((i_15196 - 1.0), x02_15141, SP_15142); add(t13349, Value(((SP_15142 * k_15202) / T6_15201))); }), ({ Value t13353 = ({ const Value t13350[] = {was_15195, Value(yy_15200), Value((k_15202 / T6_15201))}; call(G.mix3_265, undefined, t13350, uint32_t(3)); }); add(t13353, Value(({ double t13352 = ((truthy(double(i32(k_15202) & i32(1.0))) ? (-1.0) : 0.7) * big4_15194); (t13352 * (0.5 + (1.5 * num(({ const Value t13351[] = {sd_15153, Value(((id_15190 + n3_15136) + 130.0)), Value(j_15197), Value(k_15202)}; call(G.hash_268, undefined, t13351, uint32_t(4)); }))))); }))); })}; invoke(t13347, NM(276), SITE(8739), t13348, uint32_t(2)); }); });
} }
}
}
(void)(was_15195 = Value(yy_15200));
(void)({ const Value t13354 = c2_15145; ({ const Value t13355[] = {f937(i_15196, x02_15141, SP_15142), Value(yy_15200)}; invoke(t13354, NM(276), SITE(8740), t13355, uint32_t(2)); }); });
}
} }
(void)({ const Value t13356 = c2_15145; ({ const Value t13357[] = {f937((N8_15140 - 1.0), x02_15141, SP_15142), bot_15144}; invoke(t13356, NM(276), SITE(8741), t13357, uint32_t(2)); }); });
(void)({ const Value t13359 = ({ const Value t13358[] = {col_15191}; call(css12_15146, undefined, t13358, uint32_t(1)); }); set(c2_15145, NM(27), t13359, SITE(8742)); t13359; });
(void)({ const Value t13360 = c2_15145; invoke(t13360, NM(204), SITE(8743), nullptr, uint32_t(0)); });
return undefined;
}
// ext 58302
Value w1019(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value area6_15589 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ double t14382 = (num(x_15594) - 0.07); f991(Value(t14382), Value((num(y_15595) - 0.4)), 0.14, 0.36, TX(828), undefined, area6_15589); });
(void)({ double t14383 = (num(x_15594) - 0.03); f991(Value(t14383), Value((num(y_15595) - 0.04)), 0.06, 0.06, TX(829), Value(false), area6_15589); });
(void)f992(listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(0.1)), add(y_15595, Value(0.08))}), listed({add(x_15594, Value(0.22)), add(y_15595, Value(0.04))})}), 0.03, TX(829), line10_15587, c2_15583, w_15584);
return undefined;
}
// tyre 58549
Value w1084(const Call& c) { (void)c;   const Value disc2_15590 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
(void)({ const Value t14681[] = {add(x_15594, Value(0.06)), Value((num(y_15595) - 0.1)), Value(0.31), ({ const Value t14682[] = {TX(896)}; call(tint4_15586, undefined, t14682, uint32_t(1)); })}; call(disc2_15590, undefined, t14681, uint32_t(4)); });
(void)({ const Value t14683[] = {add(x_15594, Value(0.06)), Value((num(y_15595) - 0.1)), Value(0.16), ({ const Value t14684[] = {TX(655)}; call(tint4_15586, undefined, t14684, uint32_t(1)); }), Value(false)}; call(disc2_15590, undefined, t14683, uint32_t(5)); });
return undefined;
}
// function 59482
Value w1123(const Call& c) { (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15680 = c.fn->held_()[1]; const Value line10_15694 = c.fn->held_()[2]; const double lw_15693 = num(c.fn->held_()[3]);   
(void)({ const Value t15737 = c2_15675->v; invoke(t15737, NM(119), SITE(10048), nullptr, uint32_t(0)); });
(void)({ const Value t15738 = c2_15675->v; ({ const Value t15739[] = {Value((-0.22)), Value(0.99)}; invoke(t15738, NM(326), SITE(10049), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_15675->v; ({ const Value t15741[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15740, NM(327), SITE(10050), t15741, uint32_t(4)); }); });
(void)({ const Value t15742 = c2_15675->v; ({ const Value t15743[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15742, NM(327), SITE(10051), t15743, uint32_t(4)); }); });
(void)({ const Value t15744 = c2_15675->v; ({ const Value t15745[] = {Value(0.19), Value(1.16)}; invoke(t15744, NM(276), SITE(10052), t15745, uint32_t(2)); }); });
(void)({ const Value t15746 = c2_15675->v; ({ const Value t15747[] = {Value(0.22), Value(1.02)}; invoke(t15746, NM(276), SITE(10053), t15747, uint32_t(2)); }); });
(void)({ const Value t15748 = c2_15675->v; ({ const Value t15749[] = {Value(0.14), Value(0.74)}; invoke(t15748, NM(276), SITE(10054), t15749, uint32_t(2)); }); });
(void)({ const Value t15750 = c2_15675->v; ({ const Value t15751[] = {Value((-0.14)), Value(0.74)}; invoke(t15750, NM(276), SITE(10055), t15751, uint32_t(2)); }); });
(void)({ const Value t15752 = c2_15675->v; invoke(t15752, NM(277), SITE(10056), nullptr, uint32_t(0)); });
(void)({ Value t15756 = c2_15675->v; ({ const Value t15755 = (truthy(get(o_15680, NM(168), SITE(10058))) ? ({ const Value t15753 = o_15680; ({ const Value t15754[] = {TX(960)}; invoke(t15753, NM(168), SITE(10057), t15754, uint32_t(1)); }); }) : TX(960)); set(t15756, NM(27), t15755, SITE(10059)); t15755; }); });
(void)({ const Value t15757 = c2_15675->v; invoke(t15757, NM(204), SITE(10060), nullptr, uint32_t(0)); });
(void)({ const Value t15758 = line10_15694; set(c2_15675->v, NM(289), t15758, SITE(10061)); t15758; });
(void)({ const double t15759 = lw_15693; set(c2_15675->v, NM(290), Value(t15759), SITE(10062)); t15759; });
(void)({ const Value t15760 = c2_15675->v; invoke(t15760, NM(291), SITE(10063), nullptr, uint32_t(0)); });
(void)({ const Value t15761 = c2_15675->v; invoke(t15761, NM(119), SITE(10064), nullptr, uint32_t(0)); });
(void)({ const Value t15762 = c2_15675->v; ({ const Value t15763[] = {Value(0.0), Value(0.76)}; invoke(t15762, NM(326), SITE(10065), t15763, uint32_t(2)); }); });
(void)({ const Value t15764 = c2_15675->v; ({ const Value t15765[] = {Value(0.02), Value(0.5)}; invoke(t15764, NM(276), SITE(10066), t15765, uint32_t(2)); }); });
(void)({ const double t15766 = 0.02; set(c2_15675->v, NM(290), Value(t15766), SITE(10067)); t15766; });
(void)({ Value t15770 = c2_15675->v; ({ const Value t15769 = (truthy(get(o_15680, NM(168), SITE(10069))) ? ({ const Value t15767 = o_15680; ({ const Value t15768[] = {TX(961)}; invoke(t15767, NM(168), SITE(10068), t15768, uint32_t(1)); }); }) : TX(961)); set(t15770, NM(289), t15769, SITE(10070)); t15769; }); });
(void)({ const Value t15771 = c2_15675->v; invoke(t15771, NM(291), SITE(10071), nullptr, uint32_t(0)); });
return undefined;
}
// kit 60494
Value f1141(Value c2_16214_p, Value x_16215, Value y_16216, Value m0_16217, Value o_16218) { Globals& G = *now_; Box* c2_16214 = box(c2_16214_p); 
double m3_16219 = (num(m0_16217) * num(({ const Value t17010 = get(o_16218, NM(152), SITE(10818)); truthy(t17010) ? t17010 : Value(1.0); }))); Value id_16220 = ({ const Value t17011[] = {o_16218}; call(G.seedOf_1994, undefined, t17011, uint32_t(1)); }); Value T6_16221 = ({ const Value t17013 = get(o_16218, NM(507), SITE(10819)); !t17013.none() ? t17013 : Value((num(({ const Value t17012 = get(o_16218, NM(999), SITE(10820)); truthy(t17012) ? t17012 : Value(0.0); })) / 1.4)); }); Value base11_16222 = get(o_16218, NM(204), SITE(10821)); Value paint4_16223 = ({ const Value t17015 = ({ const Value t17014 = get(o_16218, NM(193), SITE(10822)); truthy(t17014) ? t17014 : get(o_16218, NM(168), SITE(10823)); }); truthy(t17015) ? t17015 : Value(function(w1142, "", 1, {base11_16222}, 2)); }); Value al_16224 = get(c2_16214->v, NM(30), SITE(10824)); double lw_16225 = (num(({ const Value t17016 = get(o_16218, NM(4), SITE(10825)); truthy(t17016) ? t17016 : Value(0.8); })) / m3_16219); bool near14_16226 = (m3_16219 > 38.0); bool fine2_16227 = (m3_16219 > 13.0); double edge8_16228 = (0.72 * num(({ const Value t17017[] = {Value(1.0), Value(((m3_16219 - 11.0) / 9.0))}; call(G.min6_2009, undefined, t17017, uint32_t(2)); }))); bool close3_16229 = (m3_16219 > 75.0); Value calm2_16230 = ({ const Value t17020 = ({ const Value t17018 = get(o_16218, NM(1005), SITE(10826)); truthy(t17018) ? t17018 : Value(!fine2_16227); }); truthy(t17020) ? t17020 : Value(({ Value t17019 = get(o_16218, NM(784), SITE(10827)); !equal(t17019, ({ 0.0; undefined; })); })); });
(void)({ const Value t17021 = c2_16214->v; invoke(t17021, NM(35), SITE(10828), nullptr, uint32_t(0)); });
(void)({ const Value t17022 = c2_16214->v; ({ const Value t17023[] = {x_16215, y_16216}; invoke(t17022, NM(187), SITE(10829), t17023, uint32_t(2)); }); });
if (truthy(get(o_16218, NM(380), SITE(10830)))) {
(void)({ const Value t17024 = c2_16214->v; ({ const Value t17025[] = {Value((-num(get(o_16218, NM(380), SITE(10831)))))}; invoke(t17024, NM(279), SITE(10832), t17025, uint32_t(1)); }); });
}
(void)({ const Value t17026 = c2_16214->v; ({ const Value t17027[] = {Value((num(({ const Value t17028 = get(o_16218, NM(370), SITE(10833)); truthy(t17028) ? t17028 : Value(1.0); })) * m3_16219)), Value((-m3_16219))}; invoke(t17026, NM(188), SITE(10834), t17027, uint32_t(2)); }); });
(void)({ Value t17031 = c2_16214->v; ({ const Value t17030 = ({ const Value t17029 = TX(225); set(c2_16214->v, NM(325), t17029, SITE(10835)); t17029; }); set(t17031, NM(303), t17030, SITE(10836)); t17030; }); });
return made(SHAPE(168), {Value(function(w1143, "on", 1, {Value(reinterpret_cast<uint64_t>(c2_16214), 0)}, 0)), Value(edge8_16228), Value(m3_16219), id_16220, T6_16221, base11_16222, paint4_16223, al_16224, Value(lw_16225), Value(near14_16226), Value(fine2_16227), Value(close3_16229), calm2_16230, ({ const Value t17032[] = {base11_16222, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17032, uint32_t(3)); }), ({ const Value t17033[] = {base11_16222, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t17033, uint32_t(3)); }), ({ const Value t17034[] = {base11_16222, TX(905), Value(0.5)}; call(G.blend3_1968, undefined, t17034, uint32_t(3)); }), ({ const Value t17035 = get(o_16218, NM(49), SITE(10837)); truthy(t17035) ? t17035 : TX(1021); }), Value(less(({ const Value t17036 = get(o_16218, NM(152), SITE(10838)); truthy(t17036) ? t17036 : Value(1.0); }), Value(0.75), 0)), Value((near14_16226 && (Jmod(({ double t17037 = (num(T6_16221) * 0.29); (t17037 + (num(id_16220) * 0.173)); }), 1.0) < 0.034))), ({ const Value t17038[] = {({ const Value t17039 = get(o_16218, NM(1006), SITE(10839)); truthy(t17039) ? t17039 : Value(0.0); })}; call(G.clamp4_264, undefined, t17038, uint32_t(1)); }), Value(function(w1144, "ring", 0, {Value(fine2_16227), al_16224, Value(edge8_16228), Value(reinterpret_cast<uint64_t>(c2_16214), 0), o_16218, Value(lw_16225)}, 0)), Value(function(w1145, "fill", 1, {Value(reinterpret_cast<uint64_t>(c2_16214), 0)}, 0)), Value(function(w1146, "draw", 2, {Value(reinterpret_cast<uint64_t>(c2_16214), 0), Value(m3_16219)}, 0)), Value(function(w1147, "veil", 1, {Value(fine2_16227), Value(reinterpret_cast<uint64_t>(c2_16214), 0)}, 0)), Value(function(w1148, "eye", 4, {Value(m3_16219), Value(reinterpret_cast<uint64_t>(c2_16214), 0), Value(close3_16229)}, 0))});
}
// disc 62908
Value w1262(const Call& c) { (void)c; Value self = c.self;  const Value c2_17032 = c.fn->held_()[0]; const double m3_17044 = num(c.fn->held_()[1]); const Value css12_17034 = c.fn->held_()[2];  Value x_17072 = c[0]; Value y_17073 = c[1]; Value r4_17074 = c[2]; Value fill_17075 = c[3]; 
(void)({ const Value t19371 = c2_17032; invoke(t19371, NM(119), SITE(12285), nullptr, uint32_t(0)); });
(void)({ const Value t19372 = c2_17032; ({ const Value t19373[] = {({ const Value t19374 = self; ({ const Value t19375[] = {x_17072}; invoke(t19374, NM(481), SITE(12286), t19375, uint32_t(1)); }); }), ({ const Value t19376 = self; ({ const Value t19377[] = {y_17073, x_17072}; invoke(t19376, NM(485), SITE(12287), t19377, uint32_t(2)); }); }), Value((num(r4_17074) * m3_17044)), Value(0.0), Value(7.0)}; invoke(t19372, NM(275), SITE(12288), t19373, uint32_t(5)); }); });
(void)({ const Value t19379 = (equal(Value(kindOf(fill_17075)), TX(495)) ? fill_17075 : ({ const Value t19378[] = {fill_17075, Value(1.0)}; call(css12_17034, undefined, t19378, uint32_t(2)); })); set(c2_17032, NM(27), t19379, SITE(12289)); t19379; });
(void)({ const Value t19380 = c2_17032; invoke(t19380, NM(204), SITE(12290), nullptr, uint32_t(0)); });
return undefined;
}
// function 64644
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17664 = c[0]; 
Value a2_17665 = ({ const Value t21548 = S44_17664; ({ const Value t21549[] = {TX(1135), TX(13)}; invoke(t21548, NM(1138), SITE(13622), t21549, uint32_t(2)); }); });
(void)({ const Value t21550 = TX(1127); set(a2_17665, NM(84), t21550, SITE(13623)); t21550; });
(void)(co_await Each{({ const Value t21551 = a2_17665; ({ const Value t21552[] = {get(S44_17664, NM(7), SITE(13624)), get(S44_17664, NM(522), SITE(13625))}; invoke(t21551, NM(1136), SITE(13626), t21552, uint32_t(2)); }); })});
(void)({ const double t21553 = 1.0; set(a2_17665, NM(370), Value(t21553), SITE(13627)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_17665; ({ const Value t21555[] = {TX(1126), ({ const Value t21556 = S44_17664; ({ const Value t21557[] = {Value(4.0), Value(7.0)}; invoke(t21556, NM(126), SITE(13628), t21557, uint32_t(2)); }); }), made(SHAPE(182), {TX(1127)})}; invoke(t21554, NM(1140), SITE(13629), t21555, uint32_t(3)); }); })});
Value g_17666 = ({ const Value t21558 = S44_17664; ({ const Value t21559[] = {TX(1455), null, made(SHAPE(291), {add(get(S44_17664, NM(7), SITE(13630)), Value(9.0)), Value((num(get(S44_17664, NM(522), SITE(13631))) - 0.1)), Value(5.5), Value((-1.0)), TX(1456)})}; invoke(t21558, NM(1139), SITE(13632), t21559, uint32_t(3)); }); });
(void)({ const Value t21560 = S44_17664; ({ const Value t21561[] = {(equal(get(get(S44_17664, NM(219), SITE(13633)), NM(104), SITE(13634)), TX(49)) ? TX(1457) : TX(1458)), Value((-12.0)), g_17666}; invoke(t21560, NM(1122), SITE(13635), t21561, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21562 = g_17666; ({ const Value t21563[] = {add(get(S44_17664, NM(7), SITE(13636)), Value(0.3)), Value(1.4), made(SHAPE(292), {Value(true), Value(false), Value(6.0)})}; invoke(t21562, NM(1155), SITE(13637), t21563, uint32_t(3)); }); })});
(void)({ const Value t21564 = ({ 0.0; undefined; }); set(a2_17665, NM(84), t21564, SITE(13638)); t21564; });
(void)({ const Value t21565 = S44_17664; ({ const Value t21566[] = {({ const Value t21567 = a2_17665; ({ const Value t21568[] = {TX(1459), Value(2.2)}; invoke(t21567, NM(1140), SITE(13639), t21568, uint32_t(2)); }); })}; invoke(t21565, NM(453), SITE(13640), t21566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21569 = g_17666; ({ const Value t21570[] = {Value((num(get(S44_17664, NM(7), SITE(13641))) - 11.0)), Value(7.0), made(SHAPE(292), {Value(true), Value(false), Value(6.5)})}; invoke(t21569, NM(1155), SITE(13642), t21570, uint32_t(3)); }); })});
(void)({ const bool t21571 = true; set(g_17666, NM(1144), Value(t21571), SITE(13643)); t21571; });
(void)(co_await Each{({ const Value t21572 = a2_17665; ({ const Value t21573[] = {TX(1386), Value(1.6)}; invoke(t21572, NM(1140), SITE(13644), t21573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21574 = a2_17665; ({ const Value t21575[] = {TX(1383), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21574, NM(1140), SITE(13645), t21575, uint32_t(3)); }); })});
if (truthy(({ const Value t21576 = S44_17664; ({ const Value t21577[] = {Value(0.5)}; invoke(t21576, NM(124), SITE(13646), t21577, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21578 = a2_17665; ({ const Value t21579[] = {Value(9.0)}; invoke(t21578, NM(606), SITE(13647), t21579, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21580 = a2_17665; ({ const Value t21581[] = {Value(1.0)}; invoke(t21580, NM(143), SITE(13648), t21581, uint32_t(1)); }); })});
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64711
Value w1433(const Call& c) { (void)c;     Value S45_17684 = c[0]; 
return ({ Obj* t21680 = object(5); copyInto(t21680, ({ const Value t21681 = S45_17684; ({ const Value t21682[] = {({ const Value t21683 = S45_17684; ({ const Value t21684[] = {TX(53), TX(1122)}; invoke(t21683, NM(1137), SITE(13724), t21684, uint32_t(2)); }); })}; invoke(t21681, NM(425), SITE(13725), t21682, uint32_t(1)); }); })); t21680->put(NM(286), Value(1.0)); t21680->put(NM(297), Value(2.0)); t21680->put(NM(597), TX(1466)); t21680->put(NM(590), Value(1.0)); Value{t21680}; });
}
// function 64862
Value w1460(const Call& c) { (void)c;     Value q2_17737 = c[0]; 
return Value(({ const bool t21987 = true; set(q2_17737, NM(1144), Value(t21987), SITE(13950)); t21987; }));
}
// function 65350
static Sleeper g1544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17911 = c.fn->held_()[0]; const Value i_17916 = c.fn->held_()[1]; const Value r4_17915 = c.fn->held_()[2]; const Value v_17914 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23055 = S44_17911; ({ const Value t23056[] = {Value((num(i_17916) * 0.7))}; invoke(t23055, NM(859), SITE(14662), t23056, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23057 = r4_17915; ({ const Value t23058[] = {Value(({ double t23059 = (num(get(v_17914, NM(7), SITE(14663))) - 0.2); (t23059 - (num(i_17916) * 0.5)); })), get(v_17914, NM(271), SITE(14664)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t23057, NM(1136), SITE(14665), t23058, uint32_t(3)); }); })});
(void)({ const bool t23060 = true; set(r4_17915, NM(1144), Value(t23060), SITE(14666)); t23060; });
co_return undefined;
}
Value w1544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65454
static Sleeper g1566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17951 = c[0]; 
Value a2_17952 = ({ const Value t23354 = S44_17951; ({ const Value t23355[] = {TX(1172), TX(13)}; invoke(t23354, NM(1138), SITE(14828), t23355, uint32_t(2)); }); }); Value k_17953 = ({ const Value t23356 = S44_17951; ({ const Value t23357[] = {TX(1578), TX(13)}; invoke(t23356, NM(1138), SITE(14829), t23357, uint32_t(2)); }); }); Value m3_17954 = ({ const Value t23358 = S44_17951; ({ const Value t23359[] = {({ const Value t23360 = S44_17951; ({ const Value t23361[] = {TX(1123), TX(1346)}; invoke(t23360, NM(1137), SITE(14830), t23361, uint32_t(2)); }); }), TX(13)}; invoke(t23358, NM(1138), SITE(14831), t23359, uint32_t(2)); }); });
(void)({ const Value t23362 = m3_17954; const Value t23364 = get(t23362, NM(7), SITE(14832)); const double t23365 = (num(t23364) - 1.4); set(t23362, NM(7), Value(t23365), SITE(14833)); t23365; });
(void)(co_await Each{({ const Value t23366 = S44_17951; ({ const Value t23367[] = {({ const Value t23368 = a2_17952; ({ const Value t23369[] = {Value((num(get(S44_17951, NM(7), SITE(14834))) - 0.8)), get(S44_17951, NM(522), SITE(14835))}; invoke(t23368, NM(1136), SITE(14836), t23369, uint32_t(2)); }); }), ({ const Value t23370 = k_17953; ({ const Value t23371[] = {add(get(S44_17951, NM(7), SITE(14837)), Value(0.7)), get(S44_17951, NM(522), SITE(14838))}; invoke(t23370, NM(1136), SITE(14839), t23371, uint32_t(2)); }); }), ({ const Value t23372 = m3_17954; ({ const Value t23373[] = {Value((num(get(S44_17951, NM(7), SITE(14840))) - 2.0)), get(S44_17951, NM(522), SITE(14841))}; invoke(t23372, NM(1136), SITE(14842), t23373, uint32_t(2)); }); })}; invoke(t23366, NM(292), SITE(14843), t23367, uint32_t(3)); }); })});
(void)({ const double t23374 = 1.0; set(a2_17952, NM(370), Value(t23374), SITE(14844)); t23374; });
Value b_17955 = ({ const Value t23375 = S44_17951; ({ const Value t23376[] = {TX(1579), get(a2_17952, NM(7), SITE(14845)), Value((num(get(S44_17951, NM(522), SITE(14846))) - 0.1)), made(SHAPE(321), {Value(3.0), Value(1.0)})}; invoke(t23375, NM(411), SITE(14847), t23376, uint32_t(4)); }); });
(void)({ const Value t23377 = S44_17951; ({ const Value t23378[] = {({ const Value t23379 = m3_17954; ({ const Value t23380[] = {TX(636), Value(14.0), made(SHAPE(182), {TX(636)})}; invoke(t23379, NM(1140), SITE(14848), t23380, uint32_t(3)); }); })}; invoke(t23377, NM(453), SITE(14849), t23378, uint32_t(1)); }); });
(void)({ const Value t23381 = S44_17951; ({ const Value t23382[] = {({ const Value t23383 = a2_17952; ({ const Value t23384[] = {TX(1379), Value(14.0)}; invoke(t23383, NM(1140), SITE(14850), t23384, uint32_t(2)); }); })}; invoke(t23381, NM(453), SITE(14851), t23382, uint32_t(1)); }); });
{ double i_17956 = 0.0;
for (; (i_17956 < 5.0); (i_17956 = (i_17956 + 1.0))) {
{
(void)(co_await Each{({ const Value t23386 = k_17953; ({ const Value t23387[] = {({ Value t23390 = get(S44_17951, NM(7), SITE(14852)); add(t23390, ({ const Value t23388 = S44_17951; ({ const Value t23389[] = {Value(0.2), Value(2.2)}; invoke(t23388, NM(126), SITE(14853), t23389, uint32_t(2)); }); })); }), get(S44_17951, NM(522), SITE(14854)), made(SHAPE(282), {Value(true)})}; invoke(t23386, NM(1136), SITE(14855), t23387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23391 = k_17953; ({ const Value t23392[] = {TX(1408), ({ const Value t23393 = S44_17951; ({ const Value t23394[] = {Value(1.2), Value(2.2)}; invoke(t23393, NM(126), SITE(14856), t23394, uint32_t(2)); }); })}; invoke(t23391, NM(1140), SITE(14857), t23392, uint32_t(2)); }); })});
if (truthy(({ const Value t23395 = S44_17951; ({ const Value t23396[] = {Value(0.5)}; invoke(t23395, NM(124), SITE(14858), t23396, uint32_t(1)); }); }))) {
(void)({ const Value t23397 = S44_17951; ({ const Value t23398[] = {TX(1416), Value((-18.0)), k_17953}; invoke(t23397, NM(1122), SITE(14859), t23398, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t23399 = true; set(b_17955, NM(1144), Value(t23399), SITE(14860)); t23399; });
(void)(co_await Each{({ const Value t23400 = S44_17951; ({ const Value t23401[] = {({ const Value t23402 = a2_17952; ({ const Value t23403[] = {Value(1.0)}; invoke(t23402, NM(143), SITE(14861), t23403, uint32_t(1)); }); }), ({ const Value t23404 = k_17953; ({ const Value t23405[] = {Value(1.0)}; invoke(t23404, NM(143), SITE(14862), t23405, uint32_t(1)); }); }), ({ const Value t23406 = m3_17954; ({ const Value t23407[] = {Value(1.0)}; invoke(t23406, NM(143), SITE(14863), t23407, uint32_t(1)); }); })}; invoke(t23400, NM(292), SITE(14864), t23401, uint32_t(3)); }); })});
co_return undefined;
}
Value w1566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65541
static Sleeper g1571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17972 = c[0]; 
Value a2_17973 = ({ const Value t23547 = S44_17972; ({ const Value t23548[] = {TX(1169), TX(13)}; invoke(t23547, NM(1138), SITE(14965), t23548, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23549 = a2_17973; ({ const Value t23550[] = {get(S44_17972, NM(7), SITE(14966)), get(S44_17972, NM(522), SITE(14967))}; invoke(t23549, NM(1136), SITE(14968), t23550, uint32_t(2)); }); })});
(void)({ const Value t23551 = S44_17972; ({ const Value t23552[] = {({ const Value t23553 = a2_17973; ({ const Value t23554[] = {TX(1431), Value(26.0)}; invoke(t23553, NM(1140), SITE(14969), t23554, uint32_t(2)); }); })}; invoke(t23551, NM(453), SITE(14970), t23552, uint32_t(1)); }); });
Value l_17974 = Value(array());
{ double i_17975 = 0.0;
for (; (i_17975 < 5.0); (i_17975 = (i_17975 + 1.0))) {
{
Value b_17976 = ({ const Value t23556 = S44_17972; ({ const Value t23557[] = {TX(1135), ({ const Value t23558 = S44_17972; ({ const Value t23559[] = {TX(13), TX(9)}; invoke(t23558, NM(1137), SITE(14971), t23559, uint32_t(2)); }); })}; invoke(t23556, NM(1138), SITE(14972), t23557, uint32_t(2)); }); });
(void)({ const Value t23560 = l_17974; ({ const Value t23561[] = {b_17976}; invoke(t23560, NM(2), SITE(14973), t23561, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23562 = b_17976; ({ const Value t23563[] = {({ Value t23565 = get(S44_17972, NM(7), SITE(14974)); add(t23565, Value(({ double t23564 = (truthy(double(i32(i_17975) & i32(1.0))) ? 1.0 : (-1.0)); (t23564 * (0.9 + (double(i32(i_17975) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17972, NM(522), SITE(14975))}; invoke(t23562, NM(1136), SITE(14976), t23563, uint32_t(2)); }); })});
(void)({ const double t23566 = 1.0; set(b_17976, NM(370), Value(t23566), SITE(14977)); t23566; });
(void)({ const Value t23567 = S44_17972; ({ const Value t23568[] = {({ const Value t23569 = b_17976; ({ const Value t23570[] = {TX(1431), Value((26.0 - (i_17975 * 3.0)))}; invoke(t23569, NM(1140), SITE(14978), t23570, uint32_t(2)); }); })}; invoke(t23567, NM(453), SITE(14979), t23568, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23571 = S44_17972; ({ const Value t23572[] = {Value(4.0)}; invoke(t23571, NM(859), SITE(14980), t23572, uint32_t(1)); }); })});
for (Walk t23573(listed({TX(1433), TX(1432), TX(286)})); t23573.next();) { Value p_17977 = t23573.now();
(void)(co_await Each{({ const Value t23574 = S44_17972; ({ Arr* t23575 = array(1); spread(t23575, ({ const Value t23576 = l_17974; ({ const Value t23577[] = {Value(function(w1572, "", 1, {p_17977}, 2))}; invoke(t23576, NM(16), SITE(14981), t23577, uint32_t(1)); }); })); const Value t23575r = invoke(t23574, NM(292), SITE(14982), t23575->a, uint32_t(t23575->n)); keep(t23575); t23575r; }); })});
}
(void)({ const Value t23578 = S44_17972; ({ const Value t23579[] = {TX(1240), Value((-14.0)), a2_17973}; invoke(t23578, NM(1122), SITE(14983), t23579, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23580 = S44_17972; ({ Arr* t23581 = array(2); t23581->push(({ const Value t23582 = a2_17973; ({ const Value t23583[] = {TX(1368), Value(2.0)}; invoke(t23582, NM(1140), SITE(14984), t23583, uint32_t(2)); }); })); spread(t23581, ({ const Value t23584 = l_17974; ({ const Value t23585[] = {Value(function(w1573, "", 1, {}, 2))}; invoke(t23584, NM(16), SITE(14985), t23585, uint32_t(1)); }); })); const Value t23581r = invoke(t23580, NM(292), SITE(14986), t23581->a, uint32_t(t23581->n)); keep(t23581); t23581r; }); })});
(void)(co_await Each{({ const Value t23586 = S44_17972; ({ Arr* t23587 = array(2); t23587->push(({ const Value t23588 = a2_17973; ({ const Value t23589[] = {Value(1.0)}; invoke(t23588, NM(143), SITE(14987), t23589, uint32_t(1)); }); })); spread(t23587, ({ const Value t23590 = l_17974; ({ const Value t23591[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t23590, NM(16), SITE(14988), t23591, uint32_t(1)); }); })); const Value t23587r = invoke(t23586, NM(292), SITE(14989), t23587->a, uint32_t(t23587->n)); keep(t23587); t23587r; }); })});
co_return undefined;
}
Value w1571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65686
Value w1582(const Call& c) { (void)c;   const Value S44_18008 = c.fn->held_()[0];  Value a2_18012 = c[0]; Value i_18013 = c[1]; 
return ({ const Value t23894 = a2_18012; ({ const Value t23895[] = {Value(({ double t23896 = (num(get(S44_18008, NM(7), SITE(15199))) - 0.9); (t23896 + (num(i_18013) * 0.9)); })), get(S44_18008, NM(522), SITE(15200))}; invoke(t23894, NM(1136), SITE(15201), t23895, uint32_t(2)); }); });
}
// function 66464
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18198 = c.fn->held_()[0]; const Value v_18195 = c.fn->held_()[1]; Box* i_18197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18194 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25465 = a2_18198; ({ const Value t25466[] = {Value(({ double t25467 = (num(get(v_18195, NM(7), SITE(16328))) - 3.2); (t25467 + (num(i_18197->v) * 0.95)); })), Value((num(get(v_18195, NM(271), SITE(16329))) - 0.1))}; invoke(t25465, NM(1136), SITE(16330), t25466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25468 = a2_18198; ({ const Value t25469[] = {({ const Value t25470 = S44_18194; ({ const Value t25471[] = {TX(1182), TX(1511), TX(1137), TX(1408)}; invoke(t25470, NM(1137), SITE(16331), t25471, uint32_t(4)); }); }), Value(3.0)}; invoke(t25468, NM(1140), SITE(16332), t25469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25472 = a2_18198; ({ const Value t25473[] = {({ const Value t25474 = S44_18194; ({ const Value t25475[] = {TX(637), TX(636), TX(1126), TX(635)}; invoke(t25474, NM(1137), SITE(16333), t25475, uint32_t(4)); }); }), Value(14.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t25472, NM(1140), SITE(16334), t25473, uint32_t(3)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66788
Value w1705(const Call& c) { (void)c;   const Value S44_18291 = c.fn->held_()[0];  Value __18294 = c[0]; Value i_18295 = c[1]; 
Value a2_18296 = ({ const Value t26023 = S44_18291; ({ const Value t26024[] = {({ const Value t26025 = S44_18291; ({ const Value t26026[] = {TX(1346), TX(1122), TX(1172), TX(1346), TX(1169)}; invoke(t26025, NM(1137), SITE(16659), t26026, uint32_t(5)); }); }), TX(13)}; invoke(t26023, NM(1138), SITE(16660), t26024, uint32_t(2)); }); });
(void)({ const Value t26027 = a2_18296; const Value t26029 = get(t26027, NM(7), SITE(16661)); const double t26030 = (num(t26029) - num(i_18295)); set(t26027, NM(7), Value(t26030), SITE(16662)); t26030; });
return a2_18296;
}
// function 67024
static Sleeper g1744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18385 = c[0]; 
Value a2_18386 = ({ const Value t26564 = S44_18385; ({ const Value t26565[] = {({ const Value t26566 = S44_18385; ({ const Value t26567[] = {TX(1123), TX(1169), TX(1139)}; invoke(t26566, NM(1137), SITE(17002), t26567, uint32_t(3)); }); }), TX(9)}; invoke(t26564, NM(1138), SITE(17003), t26565, uint32_t(2)); }); });
(void)({ const Value t26568 = TX(568); set(a2_18386, NM(84), t26568, SITE(17004)); t26568; });
(void)(co_await Each{({ const Value t26569 = a2_18386; ({ const Value t26570[] = {get(S44_18385, NM(7), SITE(17005)), get(S44_18385, NM(522), SITE(17006))}; invoke(t26569, NM(1136), SITE(17007), t26570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26571 = a2_18386; ({ const Value t26572[] = {TX(117), Value(2.0)}; invoke(t26571, NM(1140), SITE(17008), t26572, uint32_t(2)); }); })});
(void)({ const Value t26573 = ({ 0.0; undefined; }); set(a2_18386, NM(84), t26573, SITE(17009)); t26573; });
Value c2_18387 = ({ const Value t26574 = S44_18385; ({ const Value t26575[] = {TX(1464), get(S44_18385, NM(7), SITE(17010)), add(get(S44_18385, NM(522), SITE(17011)), Value(0.04))}; invoke(t26574, NM(411), SITE(17012), t26575, uint32_t(3)); }); }); Value g_18388 = ({ const Value t26576 = S44_18385; ({ const Value t26577[] = {TX(1681), add(get(S44_18385, NM(7), SITE(17013)), Value(1.0)), get(S44_18385, NM(522), SITE(17014))}; invoke(t26576, NM(411), SITE(17015), t26577, uint32_t(3)); }); }); Value k_18389 = ({ const Value t26578 = S44_18385; ({ const Value t26579[] = {TX(1214), add(get(S44_18385, NM(7), SITE(17016)), Value(1.0)), Value((num(get(S44_18385, NM(522), SITE(17017))) - 0.04)), made(SHAPE(320), {Value(0.8), Value(0.16)})}; invoke(t26578, NM(411), SITE(17018), t26579, uint32_t(4)); }); });
(void)({ const double t26580 = 1.0; set(a2_18386, NM(370), Value(t26580), SITE(17019)); t26580; });
(void)({ const Value t26581 = TX(1324); set(a2_18386, NM(698), t26581, SITE(17020)); t26581; });
{ double i_18390 = 0.0;
for (; ({ double t26585 = i_18390; less(Value(t26585), ({ const Value t26583 = S44_18385; ({ const Value t26584[] = {Value(5.0), Value(7.0)}; invoke(t26583, NM(1137), SITE(17021), t26584, uint32_t(2)); }); }), 0); }); (i_18390 = (i_18390 + 1.0))) {
(void)(co_await Each{({ const Value t26586 = a2_18386; ({ const Value t26587[] = {({ const Value t26588 = S44_18385; ({ const Value t26589[] = {TX(1324), TX(1623), TX(1467), TX(1324)}; invoke(t26588, NM(1137), SITE(17022), t26589, uint32_t(4)); }); }), ({ const Value t26590 = S44_18385; ({ const Value t26591[] = {Value(5.0), Value(10.0)}; invoke(t26590, NM(126), SITE(17023), t26591, uint32_t(2)); }); }), made(SHAPE(185), {({ const Value t26592 = S44_18385; ({ const Value t26593[] = {TX(1078), ({ 0.0; undefined; }), TX(1127)}; invoke(t26592, NM(1137), SITE(17024), t26593, uint32_t(3)); }); }), TX(1624)})}; invoke(t26586, NM(1140), SITE(17025), t26587, uint32_t(3)); }); })});
} }
(void)({ const double t26594 = 0.0; set(a2_18386, NM(698), Value(t26594), SITE(17026)); t26594; });
(void)({ const bool t26595 = true; set(k_18389, NM(1144), Value(t26595), SITE(17027)); t26595; });
(void)(co_await Each{({ const Value t26596 = a2_18386; ({ const Value t26597[] = {TX(117), Value(3.0)}; invoke(t26596, NM(1140), SITE(17028), t26597, uint32_t(2)); }); })});
(void)({ const bool t26599 = ({ const bool t26598 = true; set(g_18388, NM(1144), Value(t26598), SITE(17029)); t26598; }); set(c2_18387, NM(1144), Value(t26599), SITE(17030)); t26599; });
(void)(co_await Each{({ const Value t26600 = a2_18386; ({ const Value t26601[] = {Value(1.0)}; invoke(t26600, NM(143), SITE(17031), t26601, uint32_t(1)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67401
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18515 = c[0]; 
Value T6_18516 = ({ const Value t27352 = get(S44_18515, NM(1093), SITE(17530)); ({ const Value t27353[] = {S44_18515, get(S44_18515, NM(7), SITE(17531))}; invoke(t27352, NM(1174), SITE(17532), t27353, uint32_t(2)); }); });
if (!truthy(T6_18516)) {
co_return undefined;
}
Value a2_18517 = ({ const Value t27354 = S44_18515; ({ const Value t27355[] = {({ const Value t27356 = S44_18515; ({ const Value t27357[] = {TX(1139), TX(1346), TX(1123), TX(1169), TX(53)}; invoke(t27356, NM(1137), SITE(17533), t27357, uint32_t(5)); }); }), ({ const Value t27358 = S44_18515; ({ const Value t27359[] = {TX(13), TX(9)}; invoke(t27358, NM(1137), SITE(17534), t27359, uint32_t(2)); }); })}; invoke(t27354, NM(1138), SITE(17535), t27355, uint32_t(2)); }); }); const Value t27361 = listOf(({ const Value t27360[] = {T6_18516}; call(G.seats2_2163, undefined, t27360, uint32_t(1)); })); Value q2_18518 = element(t27361, 0.0);
(void)({ const Value t27362 = ({ 0.0; undefined; }); set(a2_18517, NM(84), t27362, SITE(17536)); t27362; });
(void)(co_await Each{({ const Value t27363 = a2_18517; ({ const Value t27364[] = {element(q2_18518, 0.0), element(q2_18518, 1.0), G.slow2_2169}; invoke(t27363, NM(1136), SITE(17537), t27364, uint32_t(3)); }); })});
(void)({ const Value t27365 = element(q2_18518, 2.0); set(a2_18517, NM(370), t27365, SITE(17538)); t27365; });
Value k_18519 = ({ const Value t27366 = S44_18515; ({ const Value t27367[] = {TX(1724), Value((num(get(T6_18516, NM(7), SITE(17539))) - 0.2)), Value((G.TZ_2130 - 0.06)), made(SHAPE(295), {Value(0.77), ({ const Value t27368 = S44_18515; ({ const Value t27369[] = {TX(1725), TX(1726), TX(1698)}; invoke(t27368, NM(1137), SITE(17540), t27369, uint32_t(3)); }); })})}; invoke(t27366, NM(411), SITE(17541), t27367, uint32_t(4)); }); });
(void)({ const Value t27371 = ({ const Value t27370 = TX(1324); set(a2_18517, NM(361), t27370, SITE(17542)); t27370; }); set(a2_18517, NM(698), t27371, SITE(17543)); t27371; });
{ double i_18520 = 0.0;
for (; ({ double t27375 = i_18520; less(Value(t27375), ({ const Value t27373 = S44_18515; ({ const Value t27374[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t27373, NM(1137), SITE(17544), t27374, uint32_t(3)); }); }), 0); }); (i_18520 = (i_18520 + 1.0))) {
{
Value p_18521 = ({ const Value t27376 = S44_18515; ({ const Value t27377[] = {TX(1623), TX(1467), TX(1324), TX(1468), ((i_18520 > 3.0) ? TX(1469) : TX(1324))}; invoke(t27376, NM(1137), SITE(17545), t27377, uint32_t(5)); }); });
(void)({ const bool t27378 = equal(p_18521, TX(1467)); set(k_18519, NM(1167), Value(t27378), SITE(17546)); t27378; });
(void)(co_await Each{({ const Value t27379 = a2_18517; ({ const Value t27380[] = {p_18521, (equal(p_18521, TX(1469)) ? ({ const Value t27381 = S44_18515; ({ const Value t27382[] = {Value(10.0), Value(20.0)}; invoke(t27381, NM(126), SITE(17547), t27382, uint32_t(2)); }); }) : ({ const Value t27383 = S44_18515; ({ const Value t27384[] = {Value(4.0), Value(9.0)}; invoke(t27383, NM(126), SITE(17548), t27384, uint32_t(2)); }); })), made(SHAPE(185), {(equal(p_18521, TX(1623)) ? TX(1127) : (equal(p_18521, TX(1467)) ? TX(1144) : (equal(p_18521, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), get(k_18519, NM(792), SITE(17549))})}; invoke(t27379, NM(1140), SITE(17550), t27380, uint32_t(3)); }); })});
(void)({ const bool t27385 = false; set(k_18519, NM(1167), Value(t27385), SITE(17551)); t27385; });
}
} }
(void)({ const double t27386 = 0.0; set(a2_18517, NM(698), Value(t27386), SITE(17552)); t27386; });
(void)({ const bool t27387 = true; set(k_18519, NM(1144), Value(t27387), SITE(17553)); t27387; });
(void)(co_await Each{({ const Value t27388 = a2_18517; ({ const Value t27389[] = {TX(1182), Value(3.0)}; invoke(t27388, NM(1140), SITE(17554), t27389, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27390 = a2_18517; ({ const Value t27391[] = {Value(0.0), G.slow2_2169}; invoke(t27390, NM(143), SITE(17555), t27391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67634
Value w1813(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18603 = c[0]; 
return ({ const Value t27964 = a2_18603; ({ const Value t27965[] = {Value((-1.0)), G.slow2_2169}; invoke(t27964, NM(143), SITE(17897), t27965, uint32_t(2)); }); });
}
// function 69197
Value w1852(const Call& c) { (void)c;     Value p_18779 = c[0]; Value q2_18780 = c[1]; 
return Value(({ Value t28992 = element(q2_18780, 1.0); (num(t28992) - num(element(p_18779, 1.0))); }));
}
// top3 75048
double f2025(Value X_20377, double G23_20360, double zz_20358, Value H7_20339, Value z_20342, Value eye5_20361, Value land3_20355) { Globals& G = *now_; 
double u_20378 = (num(X_20377) / G23_20360); double i_20379 = std::floor(u_20378); double t_20380 = (u_20378 - i_20379); double k2_20381 = ((t_20380 * t_20380) * (3.0 - (2.0 * t_20380)));
return ({ Value t32656 = ({ Value t32653 = add(add(({ const Value t32651[] = {f2024(i_20379, z_20342, H7_20339, land3_20355, G23_20360, zz_20358), f2024((i_20379 + 1.0), z_20342, H7_20339, land3_20355, G23_20360, zz_20358), Value(k2_20381)}; call(G.mix3_265, undefined, t32651, uint32_t(3)); }), Value(34.0)), Value((zz_20358 * 0.008))); add(t32653, Value(((6.0 + (zz_20358 * 0.0012)) * num(({ const Value t32652[] = {get(H7_20339, NM(516), SITE(21128)), Value(3450.0), Value((num(X_20377) / 900.0)), z_20342}; call(G.noise_269, undefined, t32652, uint32_t(4)); }))))); }); Jmin(num(t32656), ({ double t32655 = ((num(eye5_20361) - 5.0) - (zz_20358 * 0.0035)); (t32655 + (400.0 * num(({ const Value t32654[] = {Value(zz_20358), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32654, uint32_t(3)); })))); })); });
}
// function 78774
Value w2061(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20582 = c[0]; 
return ({ const Value t33109[] = {p2_20582, Value(0.052)}; call(G.spud_2503, undefined, t33109, uint32_t(2)); });
}
// function 78811
Value w2067(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20586 = c.fn->held_()[0];  Value p2_20605 = c[0]; 
return ({ const Value t33165[] = {p2_20605, Value(0.05), Value(less(hot3_20586, Value(0.7), 1))}; call(G.spud_2503, undefined, t33165, uint32_t(3)); });
}
// h4 79150
Value f2076(Value q2_20668, Value w_20647, double k_20665) { Globals& G = *now_; 
return ({ const Value t33348[] = {get(w_20647, NM(516), SITE(21518)), add(Value(1830.0), q2_20668), Value(k_20665)}; call(G.hash_268, undefined, t33348, uint32_t(3)); });
}
Value w2076(const Call& c) { (void)c; const Value w_20647 = c.fn->held_()[0]; const double k_20665 = num(c.fn->held_()[1]); return Value(f2076(c[0], w_20647, k_20665)); }
// at19 79405
Value f2101(Value X_20829, Value v_20830, Value PX_20704, Value z_20710, Value m3_20711, Value PY_20705, Value world_20706) { 
return listed({({ const Value t33726[] = {X_20829, z_20710}; call(PX_20704, undefined, t33726, uint32_t(2)); }), Value(({ Value t33727 = f2083(X_20829, PY_20705, world_20706, z_20710); (num(t33727) - (num(v_20830) * num(m3_20711))); }))});
}
// groundwork 79541
Value f2113(Value K2_20926, double n3_20927, Value z_20928, Value z2_20929, Value o_20930) { Globals& G = *now_; 
const Value t33813 = K2_20926; needObject(t33813); Value c2_20931 = get(t33813, NM(186), SITE(21688)); Value css12_20932 = get(t33813, NM(479), SITE(21689)); Value mixc18_20933 = get(t33813, NM(480), SITE(21690)); Value L5_20934 = get(t33813, NM(207), SITE(21691)); Value PX_20935 = get(t33813, NM(523), SITE(21692)); Value PY_20936 = get(t33813, NM(524), SITE(21693)); Value world_20937 = get(t33813, NM(515), SITE(21694)); Value land3_20938 = get(t33813, NM(104), SITE(21695)); Value white2_20939 = get(t33813, NM(559), SITE(21696)); Value f3_20940 = get(t33813, NM(116), SITE(21697)); Value dz_20941 = get(t33813, NM(517), SITE(21698)); Value s2_20942 = get(t33813, NM(103), SITE(21699)); Value box11_20943 = get(t33813, NM(488), SITE(21700)); Value right3_20944 = get(t33813, NM(526), SITE(21701)); Value RG_20945 = get(t33813, NM(619), SITE(21702)); Value frost_20946 = get(t33813, NM(512), SITE(21703)); Value dry6_20947 = get(t33813, NM(575), SITE(21704)); Value smear_20948 = get(t33813, NM(618), SITE(21705)); Value tone3_20949 = get(t33813, NM(372), SITE(21706)); Value airy2_20950 = get(t33813, NM(519), SITE(21707)); Value BLACK23_20951 = get(t33813, NM(1235), SITE(21708)); Value seaNow_20952 = get(t33813, NM(1408), SITE(21709)); Value rill_20953 = get(o_20930, NM(1409), SITE(21710)); Value G23_20954 = element(G.CELL11_2543, n3_20927); Value sd_20955 = get(world_20937, NM(516), SITE(21711));
if ((!truthy(G23_20954) || !truthy(z2_20929))) {
return undefined;
}
double m3_20956 = (num(f3_20940) / num(add(z_20928, dz_20941))); double blur3_20957 = (num(smear_20948) * m3_20956); double crisp_20958 = (1.0 - num(({ const Value t33814[] = {Value(((blur3_20957 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33814, uint32_t(1)); })));
if (((crisp_20958 < 0.04) || less(white2_20939, Value(0.55), 1))) {
return undefined;
}
double clear2_20959 = ({ double t33817 = ((1.0 - num(({ const Value t33815[] = {white2_20939, Value(0.15), Value(0.55)}; call(G.ease1_2545, undefined, t33815, uint32_t(3)); }))) * crisp_20958); (t33817 * (1.0 - num(({ const Value t33816[] = {z_20928}; call(airy2_20950, undefined, t33816, uint32_t(1)); })))); }); double a2_20960 = (std::floor(((num(s2_20942) - (({ Value t33818 = get(o_20930, NM(1292), SITE(21712)); (num(t33818) - num(get(box11_20943, NM(7), SITE(21713)))); }) / m3_20956)) / num(G23_20954))) - 2.0); double b_20961 = (std::ceil((num(add(s2_20942, Value(((num(right3_20944) - num(get(o_20930, NM(1292), SITE(21714)))) / m3_20956)))) / num(G23_20954))) + 1.0); Value at19_20962 = ({ const Value t33820 = ({ const Value t33823 = land3_20938; Value t33822 = get(t33823, NM(1410), SITE(21715)); if (!truthy(t33822)) { t33822 = Value(array()); set(t33823, NM(1410), t33822, SITE(21716)); } t33822; }); const Value t33821 = Value(n3_20927); Value t33819 = element(t33820, t33821); if (!truthy(t33819)) { t33819 = made(SHAPE(411), {({ const Value t33825 = ({ const Value t33824[] = {Value(512.0)}; construct(global(NM(1411), SITE(21717)), t33824, uint32_t(1)); }); ({ const Value t33826[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33825, NM(204), SITE(21718), t33826, uint32_t(1)); }); }), Value(array())}); put(t33820, t33821, t33819); } t33819; });

Value l_20964 = Value(array());
{ double i_20992 = a2_20960;
for (; (i_20992 <= b_20961); (i_20992 = (i_20992 + 1.0))) {
{
double q2_20993 = double(i32(i_20992) & i32(511.0));
if (({ Value t33828 = element(get(at19_20962, NM(532), SITE(21719)), q2_20993); !equal(t33828, Value(i_20992)); })) {
{
(void)({ Value t33830 = get(at19_20962, NM(532), SITE(21720)); ({ const double t33829 = i_20992; put(t33830, Value(q2_20993), Value(t33829)); t33829; }); });
(void)({ Value t33832 = get(at19_20962, NM(296), SITE(21721)); ({ const Value t33831 = f2114(i_20992, sd_20955, n3_20927, G23_20954, world_20937, RG_20945, z_20928, z2_20929, land3_20938, seaNow_20952, rill_20953); put(t33832, Value(q2_20993), t33831); t33831; }); });
}
}
Value p_20994 = element(get(at19_20962, NM(296), SITE(21722)), q2_20993);
if (!truthy(p_20994)) {
continue;
}
Value y_20995 = ({ const Value t33833[] = {({ const Value t33834[] = {element(get(p_20994, NM(552), SITE(21723)), 0.0), z_20928}; call(PY_20936, undefined, t33834, uint32_t(2)); }), ({ const Value t33835[] = {element(get(p_20994, NM(552), SITE(21724)), 1.0), z2_20929}; call(PY_20936, undefined, t33835, uint32_t(2)); }), get(p_20994, NM(125), SITE(21725))}; call(G.mix3_265, undefined, t33833, uint32_t(3)); }); Value x_20996 = ({ const Value t33836[] = {get(p_20994, NM(481), SITE(21726)), get(p_20994, NM(1412), SITE(21727))}; call(PX_20935, undefined, t33836, uint32_t(2)); });
double open11_20997 = (({ Value t33839 = ({ const Value t33837[] = {element(get(p_20994, NM(552), SITE(21728)), 1.0), z2_20929}; call(PY_20936, undefined, t33837, uint32_t(2)); }); (num(t33839) - num(({ const Value t33838[] = {element(get(p_20994, NM(552), SITE(21729)), 0.0), z_20928}; call(PY_20936, undefined, t33838, uint32_t(2)); }))); }) - 1.0); double k_20998 = (num(f3_20940) / num(add(get(p_20994, NM(1412), SITE(21730)), dz_20941)));
if ((less(y_20995, add(get(K2_20926, NM(521), SITE(21731)), Value(4.0)), 1) || (open11_20997 < 0.0))) {
continue;
}
(void)({ const Value t33840 = l_20964; ({ const Value t33841[] = {listed({p_20994, x_20996, y_20995, Value((k_20998 * Jmin(1.0, (open11_20997 / (1.2 * k_20998))))), Value(k_20998)})}; invoke(t33840, NM(2), SITE(21732), t33841, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20964, SITE(21733)))) {
return undefined;
}
Value ground9_20965 = get(o_20930, NM(611), SITE(21734)); double day17_20966 = (0.35 + (0.65 * num(get(L5_20934, NM(502), SITE(21735))))); Value dark5_20967 = ({ const Value t33842[] = {ground9_20965, BLACK23_20951, Value(0.5)}; call(mixc18_20933, undefined, t33842, uint32_t(3)); }); Value pale2_20968 = ({ const Value t33843[] = {ground9_20965, ({ const Value t33844 = L5_20934; ({ const Value t33845[] = {get(o_20930, NM(36), SITE(21736))}; invoke(t33844, NM(66), SITE(21737), t33845, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20933, undefined, t33843, uint32_t(3)); });
for (Walk t33846(listed({Value(0.0), Value(1.0)})); t33846.next();) { Value side8_21003 = t33846.now();
(void)({ Value t33847 = (truthy(side8_21003) ? pale2_20968 : dark5_20967); double t33848 = (((truthy(side8_21003) ? 0.2 : 0.17) * clear2_20959) * day17_20966); f2116(t33847, t33848, Value(function(w2117, "", 5, {side8_21003, PY_20936, z_20928, z2_20929, box11_20943, right3_20944, c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
}
Value soil_20970 = ({ const Value t33849[] = {get(o_20930, NM(1413), SITE(21738)), ground9_20965, Value(0.3)}; call(mixc18_20933, undefined, t33849, uint32_t(3)); });
(void)({ Value t33851 = ({ const Value t33850[] = {soil_20970, BLACK23_20951, Value(0.4)}; call(mixc18_20933, undefined, t33850, uint32_t(3)); }); f2116(t33851, ((0.5 * clear2_20959) * day17_20966), Value(function(w2120, "", 4, {c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
(void)f2116(soil_20970, (0.75 * clear2_20959), Value(function(w2121, "", 4, {c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928);

(void)({ Value t33853 = ({ const Value t33852[] = {get(o_20930, NM(566), SITE(21739)), BLACK23_20951, Value(0.28)}; call(mixc18_20933, undefined, t33852, uint32_t(3)); }); f2116(t33853, (0.85 * clear2_20959), Value(function(w2123, "", 4, {c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
(void)({ Value t33857 = ({ const Value t33854[] = {get(o_20930, NM(566), SITE(21740)), ({ const Value t33855 = L5_20934; ({ const Value t33856[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33855, NM(66), SITE(21741), t33856, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20933, undefined, t33854, uint32_t(3)); }); f2116(t33857, ((0.7 * clear2_20959) * day17_20966), Value(function(w2124, "", 4, {c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });

if (less(z_20928, Value(300.0), 0)) {
{
(void)({ Value t33859 = ({ const Value t33858[] = {get(o_20930, NM(1082), SITE(21742)), BLACK23_20951, Value(0.34)}; call(mixc18_20933, undefined, t33858, uint32_t(3)); }); f2116(t33859, (0.7 * clear2_20959), Value(function(w2126, "", 4, {o_20930, c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
(void)({ Value t33863 = ({ const Value t33860[] = {get(o_20930, NM(1082), SITE(21743)), ({ const Value t33861 = L5_20934; ({ const Value t33862[] = {get(o_20930, NM(36), SITE(21744))}; invoke(t33861, NM(66), SITE(21745), t33862, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20933, undefined, t33860, uint32_t(3)); }); f2116(t33863, ((0.75 * clear2_20959) * day17_20966), Value(function(w2127, "", 4, {o_20930, c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
}
}
if (truthy(({ const Value t33865 = ({ const bool t33864 = less(z_20928, Value(160.0), 0); !t33864 ? Value(t33864) : get(o_20930, NM(1414), SITE(21746)); }); !truthy(t33865) ? t33865 : Value(less(get(L5_20934, NM(502), SITE(21747)), Value(0.1), 1)); }))) {
{ Box* q2_21072 = box(Value(0.0));
for (bool t33866 = false;; t33866 = true) { if (t33866) { q2_21072 = box(q2_21072->v); (q2_21072->v = Value((num(q2_21072->v) + 1.0)));
 } if (!({ Value t33867 = q2_21072->v; less(t33867, lengthOf(get(o_20930, NM(1414), SITE(21748)), SITE(21749)), 0); })) break;
(void)({ Value t33871 = ({ const Value t33868 = L5_20934; ({ const Value t33869[] = {({ Value t33870 = get(o_20930, NM(1414), SITE(21750)); element(t33870, q2_21072->v); })}; invoke(t33868, NM(193), SITE(21751), t33869, uint32_t(1)); }); }); double t33872 = ((0.85 * clear2_20959) * num(get(L5_20934, NM(502), SITE(21752)))); f2116(t33871, t33872, Value(function(w2128, "", 4, {o_20930, Value(reinterpret_cast<uint64_t>(q2_21072), 0), c2_20931}, 2)), c2_20931, l_20964, css12_20932, tone3_20949, z_20928); });
} }
}
return undefined;
}
// function 80408
Value w2216(const Call& c) { (void)c;     Value q2_21485 = c[0]; 
return Value(less(get(q2_21485, NM(740), SITE(22339)), Value(0.3), 1));
}
// grass4 80430
bool f2220(Value q2_21499) { 
return (less(get(q2_21499, NM(740), SITE(22347)), Value(0.55), 1) && less(get(q2_21499, NM(1430), SITE(22348)), Value(3.4), 1));
}
Value w2220(const Call& c) { (void)c;  return Value(f2220(c[0])); }
// up6 80964
Value f2246(double o_21851, Value ve_21852, Value C7_21853) { Globals& G = *now_; if (missing(C7_21853)) C7_21853 = G.CO_2612; 
Value i_21854 = ({ const Value t35500[] = {G.VE_2571, ve_21852, G.W4_2593}; call(G.near42_2592, undefined, t35500, uint32_t(3)); });
double l_21855 = 0.0; double a2_21856 = 0.0; double b_21857 = 0.0;
{ double k_21858 = 0.0;
for (; (k_21858 < 4.0); (k_21858 = (k_21858 + 1.0))) {
{
Value w_21859 = ({ Value t35502 = G.W4_2593; element(t35502, k_21858); });
if (!truthy(w_21859)) {
continue;
}
double j_21860 = (o_21851 + (({ double t35503 = (num(i_21854) - 1.0); (t35503 + k_21858); }) * 3.0));
(void)(l_21855 = ({ double t35504 = l_21855; (t35504 + (num(w_21859) * num(element(C7_21853, j_21860)))); }));
(void)(a2_21856 = ({ double t35505 = a2_21856; (t35505 + (num(w_21859) * num(element(C7_21853, (j_21860 + 1.0))))); }));
(void)(b_21857 = ({ double t35506 = b_21857; (t35506 + (num(w_21859) * num(element(C7_21853, (j_21860 + 2.0))))); }));
}
} }
return listed({Value(l_21855), Value(a2_21856), Value(b_21857)});
}
// base_ 83751
Value f2354(double X_23097, Value world_22189) { 
return ({ const Value t38698 = world_22189; ({ const Value t38699[] = {Value(X_23097)}; invoke(t38698, NM(42), SITE(24677), t38699, uint32_t(1)); }); });
}
// headland 83782
Value f2357(double n3_23120, Value z_23121, double dx_23122, double i0_23123, double N8_23124, Value x02_23125, Box* B14_22356, Box* Y_22355, Value RIM3_22359, Box* RG_22201, Box* ra_22240, Box* rb_22241, Value world_22189, Box* c2_22187, Box* SP_22290, Box* airy2_22286, Box* time_22202, Box* L5_22245, Box* f3_22208, Box* dz_22200, Box* tone3_22288, Box* rock3_22282, Value J4_22357, Box* ground9_22281, Value st6_22190, Box* here3_22215) { 
double m3_23126 = (num(f3_22208->v) / num(add(z_23121, dz_22200->v))); Value r4_23127 = f2613(z_23121, rock3_22282->v, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215);
double a2_23128 = (-1.0);
{ double i_23148 = 0.0;
for (; (i_23148 <= N8_23124); (i_23148 = (i_23148 + 1.0))) {
{
bool on14_23149 = (((i_23148 < N8_23124) && (({ Value t38733 = element(B14_22356->v, i_23148); (num(t38733) - num(element(Y_22355->v, i_23148))); }) > 3.0)) && !truthy(element(J4_22357, i_23148)));
if ((on14_23149 && (a2_23128 < 0.0))) {
(void)(a2_23128 = i_23148);
}
if ((!on14_23149 && (a2_23128 >= 0.0))) {
{
(void)({ double t38734 = a2_23128; f2358(t38734, (i_23148 - 1.0), m3_23126, B14_22356, Y_22355, RIM3_22359, RG_22201, ra_22240, rb_22241, world_22189, n3_23120, i0_23123, c2_22187, x02_23125, SP_22290, r4_23127, z_23121, airy2_22286, time_22202, L5_22245, st6_22190, here3_22215); });
(void)(a2_23128 = (-1.0));
}
}
}
} }
return undefined;
}
// field5 85151
Value f2463(Value X2_23900, Value z_23873, Value world_22189, Box* land3_22205) { 
return (less(z_23873, Value(52.0), 0) ? ({ const Value t41054 = world_22189; ({ const Value t41055[] = {X2_23900}; invoke(t41054, NM(42), SITE(26026), t41055, uint32_t(1)); }); }) : ({ const Value t41056 = land3_22205->v; ({ const Value t41057[] = {X2_23900, z_23873}; invoke(t41056, NM(81), SITE(26027), t41057, uint32_t(2)); }); }));
}
Value w2463(const Call& c) { (void)c; const Value z_23873 = c.fn->held_()[0]; const Value world_22189 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2463(c[0], z_23873, world_22189, land3_22205)); }
// slew 86317
Value f2546(Value dir_24475, Value side8_24476, Value v__24477, Value x_24478, double y_24479, Value long5_24480, Box* c2_22187, Box* eye5_22216) { Globals& G = *now_; if (missing(long5_24480)) long5_24480 = Value(4.5); 
double a2_24481 = ({ Value t42448 = ({ const Value t42447[] = {Value((num(side8_24476) / Jmax(9.0, std::fabs(num(v__24477))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42447, uint32_t(3)); }); (num(t42448) * Jmin(1.0, (5.0 / num(long5_24480)))); });
if ((std::fabs(a2_24481) < 0.01)) {
return undefined;
}
(void)({ const Value t42449 = c2_22187->v; ({ const Value t42450[] = {x_24478, Value(y_24479)}; invoke(t42449, NM(187), SITE(26866), t42450, uint32_t(2)); }); });
(void)({ const Value t42451 = c2_22187->v; ({ const Value t42452[] = {Value((((((-num(dir_24475)) * a2_24481) * num(eye5_22216->v)) / 30.0) * 1.2))}; invoke(t42451, NM(279), SITE(26867), t42452, uint32_t(1)); }); });
(void)({ const Value t42453 = c2_22187->v; ({ const Value t42454[] = {Value(std::cos(a2_24481)), Value(1.0)}; invoke(t42453, NM(188), SITE(26868), t42454, uint32_t(2)); }); });
(void)({ const Value t42455 = c2_22187->v; ({ const Value t42456[] = {Value((-num(x_24478))), Value((-y_24479))}; invoke(t42455, NM(187), SITE(26869), t42456, uint32_t(2)); }); });
return undefined;
}
// rope3 86754
Value f2584(Value u_24762, double W9_24763, Value col_24764, double al_24765, Box* c2_22187, double n3_24760, Value xa_24756, Value xb_24757, Box* PX_22223, double z_24637, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value world_22189, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
(void)({ const Value t43229 = c2_22187->v; invoke(t43229, NM(119), SITE(27331), nullptr, uint32_t(0)); });
{ double i_24766 = 0.0;
for (; (i_24766 <= n3_24760); (i_24766 = (i_24766 + 1.0))) {
{
Value X_24767 = add(xa_24756, Value((({ double t43231 = (num(xb_24757) - num(xa_24756)); (t43231 * i_24766); }) / n3_24760)));
(void)({ const Value t43232 = c2_22187->v; const Value t43233 = element(t43232, (truthy(i_24766) ? TX(257) : TX(258))); ({ const Value t43234[] = {f2592(X_24767, Value(z_24637), carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(Value(f2583(X_24767, world_22189)), u_24762), Value(z_24637), yh_22220, H0_22217, f3_22208, dz_22200))}; call(t43233, t43232, t43234, uint32_t(2)); }); });
}
} }
(void)({ Value t43237 = c2_22187->v; ({ const Value t43236 = ({ const Value t43235[] = {col_24764, Value(al_24765)}; call(G.css2_2578, undefined, t43235, uint32_t(2)); }); set(t43237, NM(289), t43236, SITE(27332)); t43236; }); });
(void)({ const double t43238 = W9_24763; set(c2_22187->v, NM(290), Value(t43238), SITE(27333)); t43238; });
(void)({ const Value t43239 = c2_22187->v; invoke(t43239, NM(291), SITE(27334), nullptr, uint32_t(0)); });
return undefined;
}
// airy2 82299
double f2611(Value z_24848, Value st6_22190, Box* here3_22215) { 
return (truthy(get(st6_22190, NM(1463), SITE(27363))) ? 0.0 : (1.0 - std::exp(({ double t43303 = ((-3.912) * num(z_24848)); (t43303 / num(get(here3_22215->v, NM(730), SITE(27362)))); }))));
}
Value w2611(const Call& c) { (void)c; const Value st6_22190 = c.fn->held_()[0]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2611(c[0], st6_22190, here3_22215)); }
// function 83053
Value w2671(const Call& c) { (void)c;   const Value R6_25068 = c.fn->held_()[0]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25065 = num(c.fn->held_()[4]);  Value k2_25096 = c[0]; 
return ({ Value t43657 = get(R6_25068, NM(699), SITE(27590)); element(t43657, ({ const Value t43655 = land3_22205->v; ({ const Value t43656[] = {n3_25062->v, f3_22208->v, add(Value(i0_25065), k2_25096)}; invoke(t43655, NM(1502), SITE(27591), t43656, uint32_t(3)); }); })); });
}
// at19 90527
Value f2813(double e_25917, Value Y_25905, Value K2_25897, Value i0_25900, Value dx_25903, Value z_25899, Value n3_25898) { 
return ({ const Value t45114 = element(Y_25905, e_25917); !t45114.none() ? t45114 : ({ const Value t45110 = K2_25897; ({ const Value t45111[] = {element(({ const Value t45112 = get(K2_25897, NM(104), SITE(28641)); ({ const Value t45113[] = {Value((num(add(i0_25900, Value(e_25917))) * num(dx_25903))), z_25899, add(Value(700.0), n3_25898)}; invoke(t45112, NM(42), SITE(28642), t45113, uint32_t(3)); }); }), 0.0), z_25899}; invoke(t45110, NM(524), SITE(28643), t45111, uint32_t(2)); }); }); });
}
// flush2 93494
Value f2948(Value l_26878, Value c2_26865, Value css12_26866, Value mixc18_26867, Value col_26877, Value L5_26868, Value K2_26864, double m3_26872, Value sd_26870) { Globals& G = *now_; 
if (less(lengthOf(l_26878, SITE(29767)), Value(3.0), 0)) {
{
(void)({ const double t47090 = 0.0; set(l_26878, NM(82), Value(t47090), SITE(29768)); t47090; });
return undefined;
}
}
(void)({ const Value t47091 = c2_26865; invoke(t47091, NM(119), SITE(29769), nullptr, uint32_t(0)); });
for (Walk t47092(l_26878); t47092.next();) { const Value t47093 = listOf(t47092.now()); Value x_26880 = element(t47093, 0.0); Value y_26881 = element(t47093, 1.0); Value h4_26882 = element(t47093, 2.0);
(void)({ const Value t47094 = c2_26865; ({ const Value t47095[] = {x_26880, Value((num(y_26881) - num(h4_26882)))}; invoke(t47094, NM(276), SITE(29770), t47095, uint32_t(2)); }); });
}
{ double i_26883 = (num(lengthOf(l_26878, SITE(29771))) - 1.0);
for (; (i_26883 >= 0.0); (i_26883 = (i_26883 - 1.0))) {
(void)({ const Value t47097 = c2_26865; ({ const Value t47098[] = {element(element(l_26878, i_26883), 0.0), add(element(element(l_26878, i_26883), 1.0), Value(1.0))}; invoke(t47097, NM(276), SITE(29772), t47098, uint32_t(2)); }); });
} }
(void)({ const Value t47099 = c2_26865; invoke(t47099, NM(277), SITE(29773), nullptr, uint32_t(0)); });
(void)({ const Value t47102 = ({ const Value t47100[] = {({ const Value t47101[] = {col_26877, get(L5_26868, NM(104), SITE(29774)), Value((0.3 * num(get(L5_26868, NM(65), SITE(29775)))))}; call(mixc18_26867, undefined, t47101, uint32_t(3)); })}; call(css12_26866, undefined, t47100, uint32_t(1)); }); set(c2_26865, NM(27), t47102, SITE(29776)); t47102; });
(void)({ const Value t47103 = c2_26865; invoke(t47103, NM(204), SITE(29777), nullptr, uint32_t(0)); });
(void)({ const Value t47106 = ({ const Value t47104[] = {({ const Value t47105[] = {col_26877, G.BLACK3_1032, Value(0.45)}; call(mixc18_26867, undefined, t47105, uint32_t(3)); }), Value(0.75)}; call(css12_26866, undefined, t47104, uint32_t(2)); }); set(c2_26865, NM(289), t47106, SITE(29778)); t47106; });
(void)({ const double t47107 = 1.0; set(c2_26865, NM(290), Value(t47107), SITE(29779)); t47107; });
(void)({ const Value t47108 = c2_26865; invoke(t47108, NM(291), SITE(29780), nullptr, uint32_t(0)); });
if (less(get(K2_26864, NM(618), SITE(29781)), Value(1.2), 0)) {
{
(void)({ const Value t47109 = c2_26865; invoke(t47109, NM(119), SITE(29782), nullptr, uint32_t(0)); });
for (Walk t47110(l_26878); t47110.next();) { const Value t47111 = listOf(t47110.now()); Value x_26884 = element(t47111, 0.0); Value y_26885 = element(t47111, 1.0); Value h4_26886 = element(t47111, 2.0); Value j_26887 = element(t47111, 3.0);
{
double w_26888 = (1.6 * m3_26872);
(void)({ const Value t47112 = c2_26865; ({ const Value t47113[] = {x_26884, Value((num(y_26885) - (num(h4_26886) * 0.52)))}; invoke(t47112, NM(326), SITE(29783), t47113, uint32_t(2)); }); });
(void)({ const Value t47114 = c2_26865; ({ const Value t47115[] = {add(x_26884, Value(w_26888)), Value((num(y_26885) - (num(h4_26886) * (0.46 + (0.1 * num(({ const Value t47116[] = {sd_26870, Value(1.0), j_26887}; call(G.hash_268, undefined, t47116, uint32_t(3)); })))))))}; invoke(t47114, NM(276), SITE(29784), t47115, uint32_t(2)); }); });
(void)({ const Value t47117 = c2_26865; ({ const Value t47118[] = {add(x_26884, Value((w_26888 * (0.2 + (0.5 * num(({ const Value t47119[] = {sd_26870, Value(2.0), j_26887}; call(G.hash_268, undefined, t47119, uint32_t(3)); }))))))), Value((num(y_26885) - num(h4_26886)))}; invoke(t47117, NM(326), SITE(29785), t47118, uint32_t(2)); }); });
(void)({ const Value t47120 = c2_26865; ({ const Value t47121[] = {add(x_26884, Value((w_26888 * (0.24 + (0.5 * num(({ const Value t47122[] = {sd_26870, Value(2.0), j_26887}; call(G.hash_268, undefined, t47122, uint32_t(3)); }))))))), Value((num(y_26885) - (num(h4_26886) * 0.5)))}; invoke(t47120, NM(276), SITE(29786), t47121, uint32_t(2)); }); });
(void)({ const Value t47123 = c2_26865; ({ const Value t47124[] = {add(x_26884, Value((w_26888 * (0.1 + (0.7 * num(({ const Value t47125[] = {sd_26870, Value(3.0), j_26887}; call(G.hash_268, undefined, t47125, uint32_t(3)); }))))))), Value((num(y_26885) - (num(h4_26886) * 0.5)))}; invoke(t47123, NM(326), SITE(29787), t47124, uint32_t(2)); }); });
(void)({ const Value t47126 = c2_26865; ({ const Value t47127[] = {add(x_26884, Value((w_26888 * (0.1 + (0.7 * num(({ const Value t47128[] = {sd_26870, Value(3.0), j_26887}; call(G.hash_268, undefined, t47128, uint32_t(3)); }))))))), y_26885}; invoke(t47126, NM(276), SITE(29788), t47127, uint32_t(2)); }); });
}
}
(void)({ const Value t47131 = ({ const Value t47129[] = {({ const Value t47130[] = {col_26877, G.BLACK3_1032, Value(0.5)}; call(mixc18_26867, undefined, t47130, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K2_26864, NM(618), SITE(29789))) / 1.2))))}; call(css12_26866, undefined, t47129, uint32_t(2)); }); set(c2_26865, NM(289), t47131, SITE(29790)); t47131; });
(void)({ const double t47132 = 0.8; set(c2_26865, NM(290), Value(t47132), SITE(29791)); t47132; });
(void)({ const Value t47133 = c2_26865; invoke(t47133, NM(291), SITE(29792), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47134 = c2_26865; invoke(t47134, NM(119), SITE(29793), nullptr, uint32_t(0)); });
for (Walk t47135(l_26878); t47135.next();) { const Value t47136 = listOf(t47135.now()); Value x_26889 = element(t47136, 0.0); Value y_26890 = element(t47136, 1.0); Value h4_26891 = element(t47136, 2.0);
(void)({ const Value t47137 = c2_26865; ({ const Value t47138[] = {x_26889, Value(((num(y_26890) - num(h4_26891)) + 1.2))}; invoke(t47137, NM(276), SITE(29794), t47138, uint32_t(2)); }); });
}
(void)({ const Value t47141 = ({ const Value t47139[] = {({ const Value t47140[] = {col_26877, G.WHITE3_1030, Value(0.4)}; call(mixc18_26867, undefined, t47140, uint32_t(3)); }), Value((0.35 * num(get(L5_26868, NM(502), SITE(29795)))))}; call(css12_26866, undefined, t47139, uint32_t(2)); }); set(c2_26865, NM(289), t47141, SITE(29796)); t47141; });
(void)({ const Value t47142 = c2_26865; invoke(t47142, NM(291), SITE(29797), nullptr, uint32_t(0)); });
(void)({ const double t47143 = 0.0; set(l_26878, NM(82), Value(t47143), SITE(29798)); t47143; });
return undefined;
}
// function 97170
Value w2955(const Call& c) { (void)c;   const double a2_26918 = num(c.fn->held_()[0]); const double w_26919 = num(c.fn->held_()[1]); const double h4_26920 = num(c.fn->held_()[2]);  Value u_26937 = c[0]; 
return listed({Value((a2_26918 + (w_26919 * num(u_26937)))), Value(((h4_26920 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26937) * M_PI) * 3.0))))))});
}
// sack2 100329
Value f3071(Value S44_27748, double x_27749, Value col_27750, double w_27751, double h4_27752) { if (missing(w_27751)) w_27751 = 0.62; if (missing(h4_27752)) h4_27752 = 0.62; 
const Value t49001 = S44_27748; needObject(t49001); Value P15_27753 = get(t49001, NM(892), SITE(30947)); Value mat5_27754 = get(t49001, NM(484), SITE(30948));
(void)({ const Value t49002 = P15_27753; ({ const Value t49003[] = {listed({listed({Value((x_27749 - (w_27751 * 0.42))), Value(0.0)}), listed({Value((x_27749 - (w_27751 / 2.0))), Value((h4_27752 * 0.5))}), listed({Value((x_27749 - (w_27751 * 0.46))), Value(h4_27752)}), listed({Value((x_27749 + (w_27751 * 0.46))), Value(h4_27752)}), listed({Value((x_27749 + (w_27751 / 2.0))), Value((h4_27752 * 0.5))}), listed({Value((x_27749 + (w_27751 * 0.42))), Value(0.0)})}), ({ const Value t49004[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_27754, undefined, t49004, uint32_t(1)); })}; invoke(t49002, NM(487), SITE(30949), t49003, uint32_t(2)); }); });
(void)({ const Value t49005 = P15_27753; ({ const Value t49006[] = {listed({listed({Value((x_27749 - (w_27751 * 0.5))), Value((h4_27752 - 0.03))}), listed({Value((x_27749 - (w_27751 * 0.46))), Value((h4_27752 + 0.09))}), listed({Value((x_27749 + (w_27751 * 0.46))), Value((h4_27752 + 0.09))}), listed({Value((x_27749 + (w_27751 * 0.5))), Value((h4_27752 - 0.03))})}), ({ const Value t49007[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_27754, undefined, t49007, uint32_t(1)); })}; invoke(t49005, NM(487), SITE(30950), t49006, uint32_t(2)); }); });
(void)f3068(S44_27748, x_27749, (h4_27752 + 0.07), (w_27751 * 0.84), 0.2, col_27750, 3.0, MISSING);
return undefined;
}
// stilt 101972
Value f3160(Value K2_28434, Value P15_28435, double a2_28436, double w_28437, double up6_28438, Value r4_28439, double u_28440, Value mat5_28441, Value o_28442) { Globals& G = *now_; if (missing(o_28442)) o_28442 = Value(object()); 
Value wood5_28443 = ({ const Value t50401[] = {({ Value t50403 = G.TEAK_3245; element(t50403, double(i32((num(({ const Value t50402[] = {Value(u_28440)}; call(r4_28439, undefined, t50402, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28441, undefined, t50401, uint32_t(1)); }); Value old3_28444 = ({ const Value t50404[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_28441, undefined, t50404, uint32_t(1)); }); Value roof6_28445 = ({ const Value t50405[] = {(less(({ const Value t50409[] = {Value((u_28440 + 1.0))}; call(r4_28439, undefined, t50409, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t50407 = G.TIN3_3244; element(t50407, double(i32((num(({ const Value t50406[] = {Value((u_28440 + 2.0))}; call(r4_28439, undefined, t50406, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t50408[] = {Value((u_28440 + 1.0))}; call(r4_28439, undefined, t50408, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_28441, undefined, t50405, uint32_t(1)); }); double h4_28446 = (2.3 + (0.4 * num(({ const Value t50410[] = {Value((u_28440 + 3.0))}; call(r4_28439, undefined, t50410, uint32_t(1)); })))); Value paint4_28447 = (less(({ const Value t50414[] = {Value((u_28440 + 4.0))}; call(r4_28439, undefined, t50414, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t50411[] = {({ Value t50413 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t50413, double(i32((num(({ const Value t50412[] = {Value((u_28440 + 5.0))}; call(r4_28439, undefined, t50412, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28441, undefined, t50411, uint32_t(1)); }) : wood5_28443); Value down5_28448 = ({ const Value t50415 = get(o_28442, NM(1009), SITE(31797)); truthy(t50415) ? t50415 : Value(0.0); }); Value l_28449 = Value(array()); double n3_28450 = Jmax(2.0, Jround((w_28437 / 2.2)));
{ double e_28451 = 0.0;
for (; (e_28451 <= n3_28450); (e_28451 = (e_28451 + 1.0))) {
(void)({ const Value t50417 = l_28449; ({ const Value t50418[] = {listed({listed({Value((a2_28436 + ((w_28437 * e_28451) / n3_28450))), Value((-num(down5_28448)))}), listed({Value(({ double t50420 = (a2_28436 + ((w_28437 * e_28451) / n3_28450)); (t50420 + (0.05 * (num(({ const Value t50419[] = {Value(((u_28440 + 6.0) + e_28451))}; call(r4_28439, undefined, t50419, uint32_t(1)); })) - 0.5))); })), Value(up6_28438)})})}; invoke(t50417, NM(2), SITE(31798), t50418, uint32_t(1)); }); });
} }
(void)({ const Value t50421 = P15_28435; ({ const Value t50422[] = {l_28449, old3_28444, Value(Jmax(1.0, (0.16 * num(get(P15_28435, NM(302), SITE(31799))))))}; invoke(t50421, NM(210), SITE(31800), t50422, uint32_t(3)); }); });
if (((up6_28438 > 1.6) && less(get(P15_28435, NM(302), SITE(31801)), Value(2.0), 1))) {
(void)({ const Value t50423 = P15_28435; ({ const Value t50424[] = {listed({listed({listed({Value(a2_28436), Value((up6_28438 * 0.3))}), listed({Value((a2_28436 + (w_28437 / n3_28450))), Value((up6_28438 * 0.95))})}), listed({listed({Value((a2_28436 + w_28437)), Value((up6_28438 * 0.3))}), listed({Value(((a2_28436 + w_28437) - (w_28437 / n3_28450))), Value((up6_28438 * 0.95))})})}), old3_28444, Value(0.8)}; invoke(t50423, NM(210), SITE(31802), t50424, uint32_t(3)); }); });
}
(void)({ const Value t50425 = P15_28435; ({ const Value t50426[] = {Value((a2_28436 - 0.5)), Value((up6_28438 - 0.16)), Value((w_28437 + 1.0)), Value(0.26), old3_28444}; invoke(t50425, NM(488), SITE(31803), t50426, uint32_t(5)); }); });
(void)({ const Value t50427 = P15_28435; ({ const Value t50428[] = {add(Value(a2_28436), ({ const Value t50429 = get(o_28442, NM(1692), SITE(31804)); !t50429.none() ? t50429 : Value(1.6); })), Value((up6_28438 + 0.1)), Value((w_28437 - num(({ const Value t50430 = get(o_28442, NM(1692), SITE(31805)); !t50430.none() ? t50430 : Value(1.6); })))), Value(h4_28446), paint4_28447}; invoke(t50427, NM(488), SITE(31806), t50428, uint32_t(5)); }); });
if (less(get(P15_28435, NM(302), SITE(31807)), Value(3.0), 1)) {
{
Value b_28452 = Value(array());
{ double y_28453 = (up6_28438 + 0.5);
for (; (y_28453 < (up6_28438 + h4_28446)); (void)(y_28453 = (y_28453 + 0.42))) {
(void)({ const Value t50432 = b_28452; ({ const Value t50433[] = {listed({listed({Value((a2_28436 + 1.6)), Value(y_28453)}), listed({Value((a2_28436 + w_28437)), Value(y_28453)})})}; invoke(t50432, NM(2), SITE(31808), t50433, uint32_t(1)); }); });
} }
(void)({ const Value t50434 = P15_28435; ({ const Value t50435[] = {b_28452, ({ const Value t50436 = K2_28434; ({ const Value t50437[] = {G.BLACK12_3190, Value(0.15)}; invoke(t50436, NM(479), SITE(31809), t50437, uint32_t(2)); }); }), Value(0.6)}; invoke(t50434, NM(210), SITE(31810), t50435, uint32_t(3)); }); });
}
}
(void)({ const Value t50438 = P15_28435; ({ const Value t50439[] = {Value((a2_28436 + (w_28437 * 0.44))), Value((up6_28438 + 0.1)), Value(0.8), Value(1.8), ({ const Value t50440[] = {K2_28434, ({ const Value t50441[] = {Value((u_28440 + 12.0))}; call(r4_28439, undefined, t50441, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50440, uint32_t(3)); })}; invoke(t50438, NM(488), SITE(31811), t50439, uint32_t(5)); }); });
(void)({ const Value t50442 = P15_28435; ({ const Value t50443[] = {Value((a2_28436 + (w_28437 * 0.7))), Value((up6_28438 + 0.9)), Value(0.9), Value(0.9), ({ const Value t50444[] = {K2_28434, ({ const Value t50445[] = {Value((u_28440 + 13.0))}; call(r4_28439, undefined, t50445, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t50444, uint32_t(3)); })}; invoke(t50442, NM(488), SITE(31812), t50443, uint32_t(5)); }); });
(void)({ const Value t50446 = P15_28435; ({ const Value t50447[] = {listed({listed({listed({Value((a2_28436 - 0.4)), Value((up6_28438 + 0.95))}), listed({Value((a2_28436 + 1.6)), Value((up6_28438 + 0.95))})}), listed({listed({Value((a2_28436 - 0.3)), Value(up6_28438)}), listed({Value((a2_28436 - 0.3)), Value((up6_28438 + h4_28446))})}), listed({listed({Value((a2_28436 + 0.6)), Value(up6_28438)}), listed({Value((a2_28436 + 0.6)), Value((up6_28438 + 0.95))})})}), old3_28444, Value(Jmax(0.8, (0.09 * num(get(P15_28435, NM(302), SITE(31813))))))}; invoke(t50446, NM(210), SITE(31814), t50447, uint32_t(3)); }); });
if (less(({ const Value t50448[] = {Value((u_28440 + 7.0))}; call(r4_28439, undefined, t50448, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50449 = P15_28435; ({ const Value t50450[] = {listed({listed({Value((a2_28436 - 0.9)), Value(((up6_28438 + h4_28446) - 0.1))}), listed({Value((a2_28436 - 0.1)), Value(((up6_28438 + h4_28446) + 1.5))}), listed({Value(((a2_28436 + w_28437) + 0.1)), Value(((up6_28438 + h4_28446) + 1.5))}), listed({Value(((a2_28436 + w_28437) + 0.9)), Value(((up6_28438 + h4_28446) - 0.1))})}), roof6_28445}; invoke(t50449, NM(487), SITE(31815), t50450, uint32_t(2)); }); });
} else {
(void)({ const Value t50451 = P15_28435; ({ const Value t50452[] = {listed({listed({Value((a2_28436 - 0.8)), Value(((up6_28438 + h4_28446) - 0.2))}), listed({Value((a2_28436 + (w_28437 / 2.0))), Value(((up6_28438 + h4_28446) + 1.9))}), listed({Value(((a2_28436 + w_28437) + 0.8)), Value(((up6_28438 + h4_28446) - 0.2))})}), roof6_28445}; invoke(t50451, NM(487), SITE(31816), t50452, uint32_t(2)); }); });
}
if (less(get(P15_28435, NM(302), SITE(31817)), Value(3.0), 1)) {
{
Value b_28454 = Value(array());
{ double e_28455 = 1.0;
for (; (e_28455 < 8.0); (e_28455 = (e_28455 + 1.0))) {
(void)({ const Value t50454 = b_28454; ({ const Value t50455[] = {listed({listed({({ const Value t50456[] = {Value((a2_28436 - 0.8)), Value(((a2_28436 + w_28437) + 0.8)), Value((e_28455 / 8.0))}; call(G.mix3_265, undefined, t50456, uint32_t(3)); }), Value((up6_28438 + h4_28446))}), listed({({ const Value t50457[] = {Value((a2_28436 - 0.1)), Value(((a2_28436 + w_28437) + 0.1)), Value((e_28455 / 8.0))}; call(G.mix3_265, undefined, t50457, uint32_t(3)); }), Value(((up6_28438 + h4_28446) + 1.3))})})}; invoke(t50454, NM(2), SITE(31818), t50455, uint32_t(1)); }); });
} }
if (less(({ const Value t50458[] = {Value((u_28440 + 7.0))}; call(r4_28439, undefined, t50458, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50459 = P15_28435; ({ const Value t50460[] = {b_28454, ({ const Value t50461 = K2_28434; ({ const Value t50462[] = {G.BLACK12_3190, Value(0.14)}; invoke(t50461, NM(479), SITE(31819), t50462, uint32_t(2)); }); }), Value(0.6)}; invoke(t50459, NM(210), SITE(31820), t50460, uint32_t(3)); }); });
}
}
}
if (((up6_28438 > 1.0) && !truthy(down5_28448))) {
{
(void)({ const Value t50463 = P15_28435; ({ const Value t50464[] = {listed({listed({listed({Value((a2_28436 - 0.4)), Value(0.0)}), listed({Value((a2_28436 + 0.5)), Value(up6_28438)})}), listed({listed({Value((a2_28436 + 0.1)), Value(0.0)}), listed({Value((a2_28436 + 1.0)), Value(up6_28438)})}), listed({listed({Value((a2_28436 - 0.15)), Value((up6_28438 * 0.3))}), listed({Value((a2_28436 + 0.35)), Value((up6_28438 * 0.3))})}), listed({listed({Value((a2_28436 + 0.15)), Value((up6_28438 * 0.62))}), listed({Value((a2_28436 + 0.68)), Value((up6_28438 * 0.62))})})}), old3_28444, Value(1.0)}; invoke(t50463, NM(210), SITE(31821), t50464, uint32_t(3)); }); });
}
}
return undefined;
}
// function 103808
Value w3193(const Call& c) { (void)c;   const double X_28740 = num(c.fn->held_()[0]);  Value q2_28742 = c[0]; 
return Value((equal(get(q2_28742, NM(603), SITE(32267)), TX(2197)) && (std::fabs((num(get(q2_28742, NM(103), SITE(32268))) - X_28740)) < 78.0)));
}
// function 105800
Value w3261(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29403 = c.fn->held_()[0];  Value j_29419 = c[0]; 
return ({ const Value t52662[] = {get(get(K2_29403, NM(515), SITE(32972)), NM(516), SITE(32973)), Value(2551.0), j_29419}; call(G.hash_268, undefined, t52662, uint32_t(3)); });
}
// band7 112516
Value f3377(double h0_30526, double h1_30527, Value q2_30528, Value st6_30529, Value c2_30520, Value go4_30519, Value PX_30502, double z_30510, double m3_30511, Value K2_30500, Value PY_30503, Value world_30509) { 
(void)({ const Value t54978 = c2_30520; invoke(t54978, NM(119), SITE(34226), nullptr, uint32_t(0)); });
(void)({ const Value t54979 = go4_30519; ({ const Value t54980[] = {Value(function(w3378, "", 2, {c2_30520, PX_30502, Value(z_30510), Value(h1_30527), Value(m3_30511), PY_30503, world_30509}, 2))}; invoke(t54979, NM(21), SITE(34227), t54980, uint32_t(1)); }); });
for (Walk t54981(({ const Value t54983 = ({ const Value t54982 = go4_30519; invoke(t54982, NM(74), SITE(34228), nullptr, uint32_t(0)); }); invoke(t54983, NM(59), SITE(34229), nullptr, uint32_t(0)); })); t54981.next();) { Value X_30532 = t54981.now();
(void)({ const Value t54984 = c2_30520; ({ const Value t54985[] = {({ const Value t54986[] = {X_30532, Value(z_30510)}; call(PX_30502, undefined, t54986, uint32_t(2)); }), Value((num(f3376(X_30532, PY_30503, world_30509, z_30510)) - (h0_30526 * m3_30511)))}; invoke(t54984, NM(276), SITE(34230), t54985, uint32_t(2)); }); });
}
(void)({ const Value t54987 = c2_30520; invoke(t54987, NM(277), SITE(34231), nullptr, uint32_t(0)); });
(void)({ const Value t54988 = q2_30528; set(c2_30520, NM(27), t54988, SITE(34232)); t54988; });
(void)({ const Value t54989 = c2_30520; invoke(t54989, NM(204), SITE(34233), nullptr, uint32_t(0)); });
if (truthy(st6_30529)) {
{
(void)({ const Value t54992 = ({ const Value t54990 = K2_30500; ({ const Value t54991[] = {get(K2_30500, NM(49), SITE(34234)), Value(0.7)}; invoke(t54990, NM(479), SITE(34235), t54991, uint32_t(2)); }); }); set(c2_30520, NM(289), t54992, SITE(34236)); t54992; });
(void)({ const Value t54993 = c2_30520; invoke(t54993, NM(291), SITE(34237), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// t 117776
Value f3517(Value q2_31459, Value K2_31451) { 
return ({ const Value t57174 = K2_31451; ({ const Value t57175[] = {({ const Value t57176 = K2_31451; ({ const Value t57177[] = {({ const Value t57178 = get(K2_31451, NM(207), SITE(35697)); ({ const Value t57179[] = {q2_31459}; invoke(t57178, NM(193), SITE(35698), t57179, uint32_t(1)); }); }), get(get(K2_31451, NM(207), SITE(35699)), NM(104), SITE(35700)), Value(0.1)}; invoke(t57176, NM(480), SITE(35701), t57177, uint32_t(3)); }); })}; invoke(t57174, NM(479), SITE(35702), t57175, uint32_t(1)); }); });
}
// P15 118485
Value f3590(Value q2_31951, Value K2_31931) { 
return ({ const Value t58517 = K2_31931; ({ const Value t58518[] = {({ const Value t58519 = K2_31931; ({ const Value t58520[] = {q2_31951, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58519, NM(480), SITE(36453), t58520, uint32_t(3)); }); })}; invoke(t58517, NM(479), SITE(36454), t58518, uint32_t(1)); }); });
}
// under6 118675
Value f3603(Value K2_32074, Value Q6_32075, Value far8_32076, Value z_32077, Value z2_32078, Value P15_32079) { Globals& G = *now_; 
{ double i_32080 = 0.0;
for (; ({ double t58790 = i_32080; less(Value(t58790), lengthOf(G.DZ_3744, SITE(36639)), 0); }); (i_32080 = (i_32080 + 1.0))) {
{
Value Z7_32081 = ({ Value t58791 = G.DZ_3744; element(t58791, i_32080); });
if (((less(Z7_32081, z_32077, 3) || less(Z7_32081, z2_32078, 0)) || less(Z7_32081, Value((num(far8_32076) - 90.0)), 1))) {
continue;
}
double u_32082 = (num(Z7_32081) / 1500.0);
(void)({ Value t58793 = add(Z7_32081, Value(24.0)); f3449(K2_32074, Q6_32075, t58793, ({ const Value t58792[] = {((Jmod(i_32080, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_32080, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_32079, undefined, t58792, uint32_t(1)); }), MISSING); });
if ((i_32080 == 4.0)) {
(void)f3607(K2_32074, Q6_32075, add(Z7_32081, Value(30.0)));
}
if (truthy(Jmod(i_32080, 2.0))) {
(void)f3456(K2_32074, Q6_32075, add(Z7_32081, Value(18.0)), 0.6);
}
if (less(Z7_32081, Value(200.0), 1)) {
(void)f3440(K2_32074, Q6_32075, Z7_32081, made(SHAPE(568), {Value((40.0 + (num(Z7_32081) * 0.02))), Value((0.82 - (0.3 * double((i_32080 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_32082)) + 40.0))}), Value(0.12)}));
} else {
(void)f3440(K2_32074, Q6_32075, Z7_32081, made(SHAPE(572), {(less(Z7_32081, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_32081, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58794 = (num(Z7_32081) - 10.0); f3555(K2_32074, Q6_32075, t58794, (less(Z7_32081, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_32080 == 5.0)) {
(void)f3457(K2_32074, Q6_32075, (num(Z7_32081) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// mixc 118770
Value w3625(const Call& c) { (void)c;     Value p_32157 = c[0]; 
return p_32157;
}
// earth 118904
Value f3645(Value c2_32253, double r4_32254, Value li_32255) { Globals& G = *now_; 
(void)({ const Value t59075 = c2_32253; invoke(t59075, NM(35), SITE(36878), nullptr, uint32_t(0)); });
Value h4_32256 = ({ const Value t59076 = c2_32253; ({ const Value t59077[] = {Value(0.0), Value(0.0), Value((r4_32254 * 0.9)), Value(0.0), Value(0.0), Value((r4_32254 * 1.35))}; invoke(t59076, NM(44), SITE(36879), t59077, uint32_t(6)); }); });
(void)({ const Value t59078 = h4_32256; ({ const Value t59079[] = {Value(0.0), ({ const Value t59080[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_2578, undefined, t59080, uint32_t(2)); })}; invoke(t59078, NM(45), SITE(36880), t59079, uint32_t(2)); }); });
(void)({ const Value t59081 = h4_32256; ({ const Value t59082[] = {Value(1.0), ({ const Value t59083[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_2578, undefined, t59083, uint32_t(2)); })}; invoke(t59081, NM(45), SITE(36881), t59082, uint32_t(2)); }); });
(void)({ const Value t59084 = h4_32256; set(c2_32253, NM(27), t59084, SITE(36882)); t59084; });
(void)({ const Value t59085 = c2_32253; ({ const Value t59086[] = {Value(((-r4_32254) * 1.4)), Value(((-r4_32254) * 1.4)), Value((r4_32254 * 2.8)), Value((r4_32254 * 2.8))}; invoke(t59085, NM(46), SITE(36883), t59086, uint32_t(4)); }); });
(void)({ const Value t59087[] = {c2_32253, Value(r4_32254)}; call(G.round10_3761, undefined, t59087, uint32_t(2)); });
(void)({ const Value t59088 = c2_32253; invoke(t59088, NM(35), SITE(36884), nullptr, uint32_t(0)); });
(void)({ const Value t59089 = c2_32253; invoke(t59089, NM(121), SITE(36885), nullptr, uint32_t(0)); });
(void)({ const Value t59091 = ({ const Value t59090[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_2578, undefined, t59090, uint32_t(1)); }); set(c2_32253, NM(27), t59091, SITE(36886)); t59091; });
(void)({ const Value t59092 = c2_32253; ({ const Value t59093[] = {Value((-r4_32254)), Value((-r4_32254)), Value((2.0 * r4_32254)), Value((2.0 * r4_32254))}; invoke(t59092, NM(46), SITE(36887), t59093, uint32_t(4)); }); });
for (Walk t59094(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t59094.next();) { const Value t59095 = listOf(t59094.now()); Value x_32257 = element(t59095, 0.0); Value y_32258 = element(t59095, 1.0); Value w_32259 = element(t59095, 2.0); Value hh_32260 = element(t59095, 3.0); Value a2_32261 = element(t59095, 4.0); Value col_32262 = element(t59095, 5.0);
{
(void)({ const Value t59096 = c2_32253; invoke(t59096, NM(119), SITE(36888), nullptr, uint32_t(0)); });
{ double i_32263 = 0.0;
for (; (i_32263 <= 18.0); (i_32263 = (i_32263 + 1.0))) {
{
double t_32264 = ({ double t59098 = (i_32263 / 18.0); (t59098 * G.TAU50_3750); }); double k_32265 = (1.0 + (0.28 * num(({ const Value t59099[] = {Value(77.0), Value(double(i32((num(x_32257) * 90.0)) | i32(0.0))), Value((Jmod(i_32263, 18.0) * 0.8))}; call(G.noise_269, undefined, t59099, uint32_t(3)); }))));
double px3_32266 = (({ Value t59100 = add(x_32257, Value((((std::cos(t_32264) * num(w_32259)) * k_32265) * std::cos(num(a2_32261))))); (num(t59100) - (((std::sin(t_32264) * num(hh_32260)) * k_32265) * std::sin(num(a2_32261)))); }) * r4_32254); double py2_32267 = (num(({ Value t59101 = add(y_32258, Value((((std::cos(t_32264) * num(w_32259)) * k_32265) * std::sin(num(a2_32261))))); add(t59101, Value((((std::sin(t_32264) * num(hh_32260)) * k_32265) * std::cos(num(a2_32261))))); })) * r4_32254);
if (truthy(i_32263)) { (void)({ const Value t59102 = c2_32253; ({ const Value t59103[] = {Value(px3_32266), Value(py2_32267)}; invoke(t59102, NM(276), SITE(36889), t59103, uint32_t(2)); }); });
 } else { (void)({ const Value t59104 = c2_32253; ({ const Value t59105[] = {Value(px3_32266), Value(py2_32267)}; invoke(t59104, NM(326), SITE(36890), t59105, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t59107 = ({ const Value t59106[] = {col_32262, Value(0.9)}; call(G.css2_2578, undefined, t59106, uint32_t(2)); }); set(c2_32253, NM(27), t59107, SITE(36891)); t59107; });
(void)({ const Value t59108 = c2_32253; invoke(t59108, NM(204), SITE(36892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59109 = TX(225); set(c2_32253, NM(325), t59109, SITE(36893)); t59109; });
{ double i_32268 = 0.0;
for (; (i_32268 < 15.0); (i_32268 = (i_32268 + 1.0))) {
{
double y_32269 = (((num(({ const Value t59111[] = {Value(5.0), Value(i_32268)}; call(G.hash_268, undefined, t59111, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_32270 = (((num(({ const Value t59112[] = {Value(6.0), Value(i_32268)}; call(G.hash_268, undefined, t59112, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_32271 = (0.16 + (0.34 * num(({ const Value t59113[] = {Value(7.0), Value(i_32268)}; call(G.hash_268, undefined, t59113, uint32_t(2)); }))));
(void)({ const Value t59114 = c2_32253; invoke(t59114, NM(119), SITE(36894), nullptr, uint32_t(0)); });
(void)({ const Value t59115 = c2_32253; ({ const Value t59116[] = {Value(((x_32270 - w_32271) * r4_32254)), Value(((y_32269 + 0.04) * r4_32254))}; invoke(t59115, NM(326), SITE(36895), t59116, uint32_t(2)); }); });
(void)({ const Value t59117 = c2_32253; ({ const Value t59118[] = {Value((x_32270 * r4_32254)), Value(((y_32269 - 0.12) * r4_32254)), Value(((x_32270 + w_32271) * r4_32254)), Value(((y_32269 + (0.1 * (num(({ const Value t59119[] = {Value(8.0), Value(i_32268)}; call(G.hash_268, undefined, t59119, uint32_t(2)); })) - 0.4))) * r4_32254))}; invoke(t59117, NM(327), SITE(36896), t59118, uint32_t(4)); }); });
(void)({ const Value t59122 = ({ const Value t59120[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t59121[] = {Value(9.0), Value(i_32268)}; call(G.hash_268, undefined, t59121, uint32_t(2)); })))))}; call(G.css2_2578, undefined, t59120, uint32_t(2)); }); set(c2_32253, NM(289), t59122, SITE(36897)); t59122; });
(void)({ const double t59124 = ((0.05 + (0.09 * num(({ const Value t59123[] = {Value(10.0), Value(i_32268)}; call(G.hash_268, undefined, t59123, uint32_t(2)); })))) * r4_32254); set(c2_32253, NM(290), Value(t59124), SITE(36898)); t59124; });
(void)({ const Value t59125 = c2_32253; invoke(t59125, NM(291), SITE(36899), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59126 = c2_32253; invoke(t59126, NM(40), SITE(36900), nullptr, uint32_t(0)); });
(void)({ const Value t59127[] = {c2_32253, Value(r4_32254), li_32255, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_7901, undefined, t59127, uint32_t(5)); });
(void)({ const Value t59128 = c2_32253; invoke(t59128, NM(40), SITE(36901), nullptr, uint32_t(0)); });
(void)({ const Value t59129 = c2_32253; invoke(t59129, NM(35), SITE(36902), nullptr, uint32_t(0)); });
(void)({ const Value t59130 = c2_32253; ({ const Value t59131[] = {element(li_32255, 0.0)}; invoke(t59130, NM(279), SITE(36903), t59131, uint32_t(1)); }); });
(void)({ const Value t59132 = c2_32253; invoke(t59132, NM(119), SITE(36904), nullptr, uint32_t(0)); });
(void)({ const Value t59133 = c2_32253; ({ const Value t59134[] = {Value(0.0), Value(0.0), Value(r4_32254), Value((-1.2)), Value(1.2)}; invoke(t59133, NM(275), SITE(36905), t59134, uint32_t(5)); }); });
(void)({ const Value t59136 = ({ const Value t59135[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_2578, undefined, t59135, uint32_t(2)); }); set(c2_32253, NM(289), t59136, SITE(36906)); t59136; });
(void)({ const double t59137 = 0.9; set(c2_32253, NM(290), Value(t59137), SITE(36907)); t59137; });
(void)({ const Value t59138 = c2_32253; invoke(t59138, NM(291), SITE(36908), nullptr, uint32_t(0)); });
(void)({ const Value t59139 = c2_32253; invoke(t59139, NM(40), SITE(36909), nullptr, uint32_t(0)); });
return undefined;
}
// function 119493
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32507 = c.fn->held_()[0]; const double sd_32508 = num(c.fn->held_()[1]);  Value B14_32511 = c[0]; 
return ({ const Value t59581 = G.PANEL_3792; const Value t59582 = element(t59581, k_32507); ({ const Value t59583[] = {B14_32511, Value(12.0), Value(G.H4_3773), Value(sd_32508)}; call(t59582, t59581, t59583, uint32_t(4)); }); });
}
// curio 120800
Value f3713(Value K2_32881, Value B14_32882, Value P15_32883, Value r4_32884) { 
double kind3_32885 = std::floor((num(({ const Value t60460[] = {Value(33.0)}; call(r4_32884, undefined, t60460, uint32_t(1)); })) * 4.0)); const Value t60461 = K2_32881; needObject(t60461); Value c2_32886 = get(t60461, NM(186), SITE(37659)); Value time_32887 = get(t60461, NM(507), SITE(37660)); Value m3_32888 = get(B14_32882, NM(302), SITE(37661)); Value steel_32889 = ({ const Value t60462[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32883, undefined, t60462, uint32_t(1)); });
if ((kind3_32885 == 0.0)) {
{
double a2_32890 = (0.42 * std::sin((num(time_32887) * 0.62)));
(void)({ const Value t60463 = B14_32882; ({ const Value t60464[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32888)))), Value(1.0), steel_32889}; invoke(t60463, NM(210), SITE(37662), t60464, uint32_t(4)); }); });
for (Walk t60465(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60465.next();) { const Value t60466 = listOf(t60465.now()); Value x_32891 = element(t60466, 0.0); Value k_32892 = element(t60466, 1.0); Value q2_32893 = element(t60466, 2.0);
{
Value X_32894 = add(x_32891, Value((4.5 * std::sin((a2_32890 * num(k_32892)))))); double Y_32895 = (5.2 - (4.5 * std::cos((a2_32890 * num(k_32892)))));
(void)({ const Value t60467 = B14_32882; ({ const Value t60468[] = {listed({listed({listed({Value((num(x_32891) - 0.2)), Value(5.2)}), listed({Value((num(X_32894) - 0.2)), Value(Y_32895)})}), listed({listed({add(x_32891, Value(0.2)), Value(5.2)}), listed({add(X_32894, Value(0.2)), Value(Y_32895)})})}), Value(1.0), Value(0.8)}; invoke(t60467, NM(210), SITE(37663), t60468, uint32_t(3)); }); });
(void)({ const Value t60469 = B14_32882; ({ const Value t60470[] = {listed({listed({Value((num(X_32894) - 0.3)), Value((Y_32895 + 0.34))}), listed({Value((num(X_32894) - 0.26)), Value((Y_32895 - 0.06))}), listed({add(X_32894, Value(0.26)), Value((Y_32895 - 0.06))}), listed({add(X_32894, Value(0.3)), Value((Y_32895 + 0.34))}), listed({add(X_32894, Value(0.2)), Value((Y_32895 + 0.06))}), listed({Value((num(X_32894) - 0.2)), Value((Y_32895 + 0.06))})}), ({ const Value t60471[] = {q2_32893}; call(P15_32883, undefined, t60471, uint32_t(1)); })}; invoke(t60469, NM(509), SITE(37664), t60470, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32885 == 1.0)) {
{
(void)({ const Value t60472 = B14_32882; ({ const Value t60473[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60474[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32883, undefined, t60474, uint32_t(1)); })}; invoke(t60472, NM(509), SITE(37665), t60473, uint32_t(2)); }); });
(void)({ const Value t60475 = B14_32882; ({ const Value t60476[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32888)))), Value(1.0), steel_32889}; invoke(t60475, NM(210), SITE(37666), t60476, uint32_t(4)); }); });
(void)({ const Value t60477 = B14_32882; ({ const Value t60478[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60479[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32883, undefined, t60479, uint32_t(1)); })}; invoke(t60477, NM(509), SITE(37667), t60478, uint32_t(2)); }); });
(void)({ const Value t60480 = B14_32882; ({ const Value t60481[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60480, NM(210), SITE(37668), t60481, uint32_t(3)); }); });
(void)({ const Value t60482 = B14_32882; ({ const Value t60483[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60484[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32883, undefined, t60484, uint32_t(1)); })}; invoke(t60482, NM(509), SITE(37669), t60483, uint32_t(2)); }); });
(void)({ const Value t60485 = B14_32882; ({ const Value t60486[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32888)))), Value(0.95), ({ const Value t60487[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32883, undefined, t60487, uint32_t(1)); })}; invoke(t60485, NM(210), SITE(37670), t60486, uint32_t(4)); }); });
for (Walk t60488(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60488.next();) { Value x_32896 = t60488.now();
(void)({ const Value t60489 = B14_32882; ({ const Value t60490[] = {Value((num(x_32896) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32889}; invoke(t60489, NM(120), SITE(37671), t60490, uint32_t(5)); }); });
}
(void)({ const Value t60491 = B14_32882; ({ const Value t60492[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60493[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32883, undefined, t60493, uint32_t(1)); })}; invoke(t60491, NM(120), SITE(37672), t60492, uint32_t(5)); }); });
}
} else {
if ((kind3_32885 == 2.0)) {
{
Value l_32897 = Value(array());
{ Box* q2_32898 = box(Value(0.0));
for (bool t60494 = false;; t60494 = true) { if (t60494) { q2_32898 = box(q2_32898->v); (q2_32898->v = Value((num(q2_32898->v) + 1.0)));
 } if (!less(q2_32898->v, Value(7.0), 0)) break;
(void)({ const Value t60495 = l_32897; ({ const Value t60496[] = {({ const Value t60497 = global(NM(122), SITE(37673)); ({ const Value t60498[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3714, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32898), 0)}, 2))}; invoke(t60497, NM(123), SITE(37674), t60498, uint32_t(2)); }); })}; invoke(t60495, NM(2), SITE(37675), t60496, uint32_t(1)); }); });
} }
(void)({ const Value t60499 = B14_32882; ({ const Value t60500[] = {l_32897, Value(0.8), Value(0.4)}; invoke(t60499, NM(210), SITE(37676), t60500, uint32_t(3)); }); });
for (Walk t60501(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60501.next();) { const Value t60502 = listOf(t60501.now()); Value x_32901 = element(t60502, 0.0); Value w_32902 = element(t60502, 1.0); Value h4_32903 = element(t60502, 2.0);
{
(void)({ const Value t60503 = B14_32882; ({ const Value t60504[] = {listed({listed({Value((num(x_32901) - (num(w_32902) * 0.5))), Value(0.0)}), listed({Value((num(x_32901) - (num(w_32902) * 0.46))), Value((num(h4_32903) * 0.55))}), listed({Value((num(x_32901) - (num(w_32902) * 0.1))), h4_32903}), listed({add(x_32901, Value((num(w_32902) * 0.3))), Value((num(h4_32903) * 0.86))}), listed({add(x_32901, Value((num(w_32902) * 0.52))), Value((num(h4_32903) * 0.3))}), listed({add(x_32901, Value((num(w_32902) * 0.5))), Value(0.0)})}), ({ const Value t60505[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32883, undefined, t60505, uint32_t(1)); })}; invoke(t60503, NM(509), SITE(37677), t60504, uint32_t(2)); }); });
(void)({ const Value t60506 = B14_32882; ({ const Value t60507[] = {listed({listed({listed({Value((num(x_32901) - (num(w_32902) * 0.1))), h4_32903}), listed({add(x_32901, Value((num(w_32902) * 0.04))), Value((num(h4_32903) * 0.5))}), listed({Value((num(x_32901) - (num(w_32902) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60506, NM(210), SITE(37678), t60507, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60508 = B14_32882; ({ const Value t60509[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60510[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32883, undefined, t60510, uint32_t(1)); })}; invoke(t60508, NM(509), SITE(37679), t60509, uint32_t(2)); }); });
(void)({ const Value t60511 = B14_32882; ({ const Value t60512[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60513[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32883, undefined, t60513, uint32_t(1)); })}; invoke(t60511, NM(509), SITE(37680), t60512, uint32_t(2)); }); });
(void)({ const Value t60514 = c2_32886; invoke(t60514, NM(119), SITE(37681), nullptr, uint32_t(0)); });
(void)({ const Value t60515 = c2_32886; ({ const Value t60516[] = {({ const Value t60517 = B14_32882; ({ const Value t60518[] = {Value((-18.9))}; invoke(t60517, NM(481), SITE(37682), t60518, uint32_t(1)); }); }), ({ const Value t60519 = B14_32882; ({ const Value t60520[] = {Value(3.8), Value((-18.9))}; invoke(t60519, NM(485), SITE(37683), t60520, uint32_t(2)); }); }), Value((0.62 * num(m3_32888))), Value(0.0), Value(7.0)}; invoke(t60515, NM(275), SITE(37684), t60516, uint32_t(5)); }); });
(void)({ const Value t60524 = ({ const Value t60521 = K2_32881; ({ const Value t60522[] = {({ const Value t60523[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32883, undefined, t60523, uint32_t(1)); })}; invoke(t60521, NM(479), SITE(37685), t60522, uint32_t(1)); }); }); set(c2_32886, NM(27), t60524, SITE(37686)); t60524; });
(void)({ const Value t60525 = c2_32886; invoke(t60525, NM(204), SITE(37687), nullptr, uint32_t(0)); });
(void)({ const Value t60528 = ({ const Value t60526 = K2_32881; ({ const Value t60527[] = {get(K2_32881, NM(49), SITE(37688)), Value(0.6)}; invoke(t60526, NM(479), SITE(37689), t60527, uint32_t(2)); }); }); set(c2_32886, NM(289), t60528, SITE(37690)); t60528; });
(void)({ const Value t60529 = c2_32886; invoke(t60529, NM(291), SITE(37691), nullptr, uint32_t(0)); });
(void)({ const Value t60530 = B14_32882; ({ const Value t60531[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60532[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32883, undefined, t60532, uint32_t(1)); }), Value(false)}; invoke(t60530, NM(509), SITE(37692), t60531, uint32_t(3)); }); });
(void)({ const Value t60533 = B14_32882; ({ const Value t60534[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60535[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32883, undefined, t60535, uint32_t(1)); }), Value(false)}; invoke(t60533, NM(509), SITE(37693), t60534, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3713(const Call& c) { (void)c;  return Value(f3713(c[0], c[1], c[2], c[3])); }
// dishOn 121194
Value f3745(Value K2_33153, Value P15_33154, double x_33155, Value y_33156, Value R6_33157, Value a2_33158, Value fill_33159, Value foot8_33160) { 
double u_33161 = std::cos(num(a2_33158)); double v_33162 = std::sin(num(a2_33158));
if (truthy(foot8_33160)) {
(void)({ const Value t61040 = P15_33154; ({ const Value t61041[] = {listed({listed({Value((x_33155 - (num(R6_33157) * 0.32))), Value(0.0)}), listed({Value((x_33155 - (num(R6_33157) * 0.1))), y_33156}), listed({Value((x_33155 + (num(R6_33157) * 0.1))), y_33156}), listed({Value((x_33155 + (num(R6_33157) * 0.32))), Value(0.0)})}), foot8_33160}; invoke(t61040, NM(487), SITE(38058), t61041, uint32_t(2)); }); });
}
Value l_33164 = Value(array());
{ double i_33167 = 0.0;
for (; (i_33167 <= 14.0); (i_33167 = (i_33167 + 1.0))) {
{
double e_33168 = ((i_33167 / 7.0) - 1.0);
(void)({ const Value t61043 = l_33164; ({ const Value t61044[] = {({ double t61045 = (((num(R6_33157) * 0.34) * e_33168) * e_33168); f3746(t61045, Value((e_33168 * num(R6_33157))), x_33155, u_33161, v_33162, y_33156); })}; invoke(t61043, NM(2), SITE(38059), t61044, uint32_t(1)); }); });
}
} }
(void)({ const Value t61046 = P15_33154; ({ const Value t61047[] = {l_33164, fill_33159}; invoke(t61046, NM(487), SITE(38060), t61047, uint32_t(2)); }); });
(void)({ const Value t61048 = P15_33154; ({ const Value t61049[] = {listed({listed({({ double t61050 = (num(R6_33157) * 0.34); f3746(t61050, Value((-num(R6_33157))), x_33155, u_33161, v_33162, y_33156); }), f3746((num(R6_33157) * 0.8), Value(0.0), x_33155, u_33161, v_33162, y_33156), f3746((num(R6_33157) * 0.34), R6_33157, x_33155, u_33161, v_33162, y_33156)}), listed({f3746(0.0, Value(0.0), x_33155, u_33161, v_33162, y_33156), f3746((num(R6_33157) * 0.8), Value(0.0), x_33155, u_33161, v_33162, y_33156)})}), null, Value(0.8)}; invoke(t61048, NM(210), SITE(38061), t61049, uint32_t(3)); }); });
(void)({ const Value t61051 = P15_33154; ({ Arr* t61052 = array(4); spread(t61052, f3746((num(R6_33157) * 0.8), Value(0.0), x_33155, u_33161, v_33162, y_33156)); t61052->push(Value((num(R6_33157) * 0.06))); t61052->push(fill_33159); t61052->push(Value(false)); const Value t61052r = invoke(t61051, NM(349), SITE(38062), t61052->a, uint32_t(t61052->n)); keep(t61052); t61052r; }); });
return undefined;
}
// koinobori 125232
Value f4011(Value K2_35152, Value P15_35153, double a2_35154, double h4_35155, Value s2_35156) { Globals& G = *now_; 
Value f3_35157 = ({ const Value t66142[] = {K2_35152}; call(G.near6_3195, undefined, t66142, uint32_t(1)); }); Value w_35158 = ({ const Value t66143[] = {Value((num(({ const Value t66144 = get(get(K2_35152, NM(504), SITE(40618)), NM(505), SITE(40619)); truthy(t66144) ? t66144 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t66143, uint32_t(3)); }); Value wheel6_35159 = ({ const Value t66145 = K2_35152; ({ const Value t66146[] = {add(TX(2541), Value(Jmod(num(s2_35156), 9.0))), Value((0.6 + (num(w_35158) * 4.0)))}; invoke(t66145, NM(610), SITE(40620), t66146, uint32_t(2)); }); });
(void)({ const Value t66147 = P15_35153; ({ const Value t66148[] = {listed({listed({listed({Value(a2_35154), Value(0.0)}), listed({Value(a2_35154), Value(h4_35155)})})}), ({ const Value t66149[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_35157, undefined, t66149, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_35153, NM(302), SITE(40621))))))}; invoke(t66147, NM(210), SITE(40622), t66148, uint32_t(3)); }); });
(void)({ const Value t66150 = P15_35153; ({ const Value t66151[] = {({ const Value t66152 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66153[] = {Value(function(w4012, "", 1, {Value(a2_35154), wheel6_35159, Value(h4_35155)}, 2))}; invoke(t66152, NM(16), SITE(40623), t66153, uint32_t(1)); }); }), ({ const Value t66154[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_35157, undefined, t66154, uint32_t(1)); }), Value(1.0)}; invoke(t66150, NM(210), SITE(40624), t66151, uint32_t(3)); }); });
(void)({ const Value t66155 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t66156[] = {Value(function(w4013, "", 2, {Value(h4_35155), w_35158, K2_35152, s2_35156, Value(a2_35154), P15_35153, f3_35157}, 2))}; invoke(t66155, NM(21), SITE(40625), t66156, uint32_t(1)); }); });
return undefined;
}
// function 126419
Value w4034(const Call& c) { (void)c;     Value v_35363 = c[0]; 
return Value((num(v_35363) * 0.9));
}
// land3 129643
Value f4088(Value a2_35816, Value b_35817, Value sc_35764, Value out10_35766, Value q2_35791, Value v_35802, Value side8_35780, double X_35785) { 
return ({ const Value t67271 = sc_35764; ({ const Value t67272[] = {out10_35766, ({ Value t67275 = ({ Value t67274 = get(q2_35791, NM(7), SITE(41282)); add(t67274, Value(({ Value t67273 = get(q2_35791, NM(186), SITE(41283)); (num(t67273) * num(add(v_35802, Value((num(side8_35780) * num(b_35817)))))); }))); }); add(t67275, Value((num(get(q2_35791, NM(126), SITE(41284))) * num(a2_35816)))); }), Value(({ Value t67278 = ({ Value t67277 = get(q2_35791, NM(522), SITE(41285)); add(t67277, Value(({ Value t67276 = get(q2_35791, NM(126), SITE(41286)); (num(t67276) * num(add(v_35802, Value((num(side8_35780) * num(b_35817)))))); }))); }); (num(t67278) - (num(get(q2_35791, NM(186), SITE(41287))) * num(a2_35816))); })), add(Value(X_35785), a2_35816)}; invoke(t67271, NM(175), SITE(41288), t67272, uint32_t(4)); }); });
}
// function 130064
Value w4141(const Call& c) { (void)c;     Value e_36234 = c[0]; 
return get(get(e_36234, NM(1204), SITE(41779)), NM(334), SITE(41780));
}
// function 130224
Value w4192(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36376 = c.fn->held_()[0];  Value e_36383 = c[0]; 
return ({ const Value t68294[] = {sc_36376, get(e_36383, NM(1204), SITE(42081))}; call(G.A__4232, undefined, t68294, uint32_t(2)); });
}
// facet 130326
Value f4218(Value p_36532, Value q2_36533, Value r4_36534, double bx4_36468, double bz_36469, Value Q6_36443, double dx_36463, double dz_36464) { Globals& G = *now_; 
Value u_36535 = listed({Value(({ Value t68509 = element(q2_36533, 0.0); (num(t68509) - num(element(p_36532, 0.0))); })), Value(({ Value t68510 = element(q2_36533, 1.0); (num(t68510) - num(element(p_36532, 1.0))); })), Value(({ Value t68511 = element(q2_36533, 2.0); (num(t68511) - num(element(p_36532, 2.0))); }))}); Value v_36536 = listed({Value(({ Value t68512 = element(r4_36534, 0.0); (num(t68512) - num(element(p_36532, 0.0))); })), Value(({ Value t68513 = element(r4_36534, 1.0); (num(t68513) - num(element(p_36532, 1.0))); })), Value(({ Value t68514 = element(r4_36534, 2.0); (num(t68514) - num(element(p_36532, 2.0))); }))}); double nx_36537 = ({ double t68517 = ({ Value t68515 = element(u_36535, 1.0); (num(t68515) * num(element(v_36536, 2.0))); }); (t68517 - ({ Value t68516 = element(u_36535, 2.0); (num(t68516) * num(element(v_36536, 1.0))); })); }); double ny_36538 = ({ double t68520 = ({ Value t68518 = element(u_36535, 2.0); (num(t68518) * num(element(v_36536, 0.0))); }); (t68520 - ({ Value t68519 = element(u_36535, 0.0); (num(t68519) * num(element(v_36536, 2.0))); })); }); double nz_36539 = ({ double t68523 = ({ Value t68521 = element(u_36535, 0.0); (num(t68521) * num(element(v_36536, 1.0))); }); (t68523 - ({ Value t68522 = element(u_36535, 1.0); (num(t68522) * num(element(v_36536, 0.0))); })); }); double l_36540 = ({ const double t68524 = Jhypot({nx_36537, ny_36538, nz_36539}); truthy(t68524) ? t68524 : 1.0; }); double s2_36541 = ((((nx_36537 * bx4_36468) + (nz_36539 * bz_36469)) > 0.0) ? (-1.0) : 1.0);
return ({ const Value t68525[] = {Value((1.0 + (num(get(Q6_36443, NM(460), SITE(42290))) * ((0.42 * (((s2_36541 * ny_36538) / l_36540) - 0.28)) + (((0.3 * s2_36541) * ((nx_36537 * dx_36463) + (nz_36539 * dz_36464))) / l_36540))))), Value(0.58), Value(1.3)}; call(G.clamp4_264, undefined, t68525, uint32_t(3)); });
}
// function 130877
Value w4307(const Call& c) { (void)c;   const Value X_37324 = c.fn->held_()[0]; const Value r4_37325 = c.fn->held_()[1];  Value q2_37326 = c[0]; 
return Value((less(X_37324, Value(((num(get(q2_37326, NM(103), SITE(43110))) - num(r4_37325)) - 20.0)), 1) && less(X_37324, add(add(get(q2_37326, NM(101), SITE(43111)), r4_37325), Value(20.0)), 0)));
}
// V5 132372
Value f4407(Value p_38107, Value u_38108, Value d_38109, Value out10_38001) { 
double r4_38110 = f4406(p_38107); double k_38111 = (M_PI * num(u_38108));
return ({ double t71413 = ({ double t71412 = f4405(p_38107); (t71412 - ((r4_38110 - num(d_38109)) * std::cos(k_38111))); }); f4394(p_38107, Value(t71413), Value((2.75 + ((2.95 - num(d_38109)) * Jpow(Jmax(0.0, std::sin(k_38111)), 0.92)))), out10_38001); });
}
// lines7 135156
Value f4506(double s2_38867, Value w_38835) { 
Value q2_38868 = ({ const Value t72253 = w_38835; ({ const Value t72254[] = {Value(s2_38867)}; invoke(t72253, NM(661), SITE(44358), t72254, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72257 = (3.7 * (num(({ Value t72255 = get(q2_38868, NM(126), SITE(44359)); add(t72255, get(q2_38868, NM(302), SITE(44360))); })) - 1.0)); add(Value(t72257), ({ const Value t72256 = get(q2_38868, NM(1430), SITE(44361)); truthy(t72256) ? t72256 : Value(0.0); })); }), Value(1.78))});
}
// pt 135679
Value f4561(double x_39394, double z_39395, double y_39396, Value a2_39323, Value s2_39390, double o_39391, Value g_39392) { 
return ({ const Value t72960[] = {add(s2_39390, Value(x_39394)), Value((o_39391 + z_39395)), add(g_39392, Value(y_39396))}; call(a2_39323, undefined, t72960, uint32_t(3)); });
}
// p 138020
Value f4646(double t_39889, Value y_39890, double x_39882, Value w_39877, Value z_39883) { 
return listed({Value((x_39882 + ((num(w_39877) / 2.0) * std::sin(t_39889)))), y_39890, Value((num(z_39883) - ((num(w_39877) / 2.0) * std::cos(t_39889))))});
}
// z 138075
Value f4664(Value q2_39972, Value b_39963) { 
return listed({element(q2_39972, 0.0), element(q2_39972, 1.0), ({ const Value t74305[] = {element(q2_39972, 1.0)}; call(b_39963, undefined, t74305, uint32_t(1)); })});
}
Value w4664(const Call& c) { (void)c; const Value b_39963 = c.fn->held_()[0]; return Value(f4664(c[0], b_39963)); }
// turn4 139438
Value f4799(Value K2_40808, Value i0_40809, Value X_40810, Value d_40811, double a2_40812) { 
double u_40813 = std::cos(a2_40812); double v_40814 = std::sin(a2_40812);
{ Value i_40815 = i0_40809;
for (; ({ Value t75579 = i_40815; less(t75579, lengthOf(get(K2_40808, NM(116), SITE(47023)), SITE(47024)), 0); }); (i_40815 = Value((num(i_40815) + 1.0)))) {
{
Value f3_40816 = ({ Value t75580 = get(K2_40808, NM(116), SITE(47025)); element(t75580, i_40815); });
(void)({ const Value t75583 = ({ const Value t75581 = get(f3_40816, NM(124), SITE(47026)); ({ const Value t75582[] = {Value(function(w4800, "", 1, {X_40810, Value(u_40813), d_40811, Value(v_40814)}, 2))}; invoke(t75581, NM(16), SITE(47027), t75582, uint32_t(1)); }); }); set(f3_40816, NM(124), t75583, SITE(47028)); t75583; });
(void)({ const double t75587 = ({ Value t75584 = element(element(get(f3_40816, NM(124), SITE(47029)), 0.0), 2.0); Value t75585 = element(element(get(f3_40816, NM(124), SITE(47030)), 1.0), 2.0); Value t75586 = element(element(get(f3_40816, NM(124), SITE(47031)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75584), num(t75585)), num(t75586)), num(element(element(get(f3_40816, NM(124), SITE(47032)), 3.0), 2.0))); }); set(f3_40816, NM(473), Value(t75587), SITE(47033)); t75587; });
}
} }
return undefined;
}
// portrait 139698
Value f4816(Value c2_40903, Value x_40904, Value y_40905, Value m3_40906, Value q2_40907, Value tone3_40908, Value line10_40909, Value time_40910) { Globals& G = *now_; if (missing(time_40910)) time_40910 = Value(0.0); 
Value o_40911 = made(SHAPE(721), {({ const Value t75785 = ({ const Value t75784 = get(q2_40907, NM(370), SITE(47180)); !t75784.none() ? t75784 : get(q2_40907, NM(1136), SITE(47181)); }); !t75785.none() ? t75785 : Value(1.0); }), get(q2_40907, NM(784), SITE(47182)), get(q2_40907, NM(563), SITE(47183)), time_40910, line10_40909, Value(0.75), get(q2_40907, NM(80), SITE(47184)), get(q2_40907, NM(111), SITE(47185)), Value((less(get(q2_40907, NM(171), SITE(47186)), Value(4.4), 1) && less(m3_40906, Value(18.0), 0)))});
if (((equal(get(q2_40907, NM(152), SITE(47187)), TX(1563)) || equal(get(q2_40907, NM(152), SITE(47188)), TX(1146))) || equal(get(q2_40907, NM(152), SITE(47189)), TX(970)))) {
(void)({ Value t75794 = get(q2_40907, NM(152), SITE(47190)); f1173(c2_40903, t75794, x_40904, y_40905, m3_40906, ({ Obj* t75786 = object(10); copyInto(t75786, o_40911); t75786->put(NM(168), tone3_40908); t75786->put(NM(193), tone3_40908); t75786->put(NM(204), ({ const Value t75787[] = {TX(2657)}; call(tone3_40908, undefined, t75787, uint32_t(1)); })); t75786->put(NM(239), ({ const Value t75788[] = {TX(2658)}; call(tone3_40908, undefined, t75788, uint32_t(1)); })); t75786->put(NM(1028), ({ const Value t75789[] = {TX(2659)}; call(tone3_40908, undefined, t75789, uint32_t(1)); })); t75786->put(NM(1006), (({ Value t75791 = get(q2_40907, NM(784), SITE(47192)); equal(t75791, ({ 0.0; undefined; })); }) ? ({ const Value t75790 = get(q2_40907, NM(1006), SITE(47191)); truthy(t75790) ? t75790 : Value(0.0); }) : Value(0.0))); t75786->put(NM(1009), get(q2_40907, NM(1009), SITE(47193))); t75786->put(NM(1026), ({ const Value t75793 = get(q2_40907, NM(1026), SITE(47194)); !truthy(t75793) ? t75793 : ({ const Value t75792[] = {TX(1790)}; call(tone3_40908, undefined, t75792, uint32_t(1)); }); })); t75786->put(NM(999), Value((num(time_40910) * 2.0))); Value{t75786}; })); });
} else {
if ((equal(get(q2_40907, NM(152), SITE(47195)), TX(1496)) || equal(get(q2_40907, NM(152), SITE(47196)), TX(1486)))) {
{
(void)({ double t75799 = (num(m3_40906) * (equal(get(q2_40907, NM(152), SITE(47197)), TX(1496)) ? 1.18 : 1.0)); f1173(c2_40903, TX(1486), x_40904, y_40905, Value(t75799), ({ Obj* t75795 = object(6); copyInto(t75795, o_40911); t75795->put(NM(168), tone3_40908); t75795->put(NM(193), tone3_40908); t75795->put(NM(204), ({ const Value t75796[] = {TX(2660)}; call(tone3_40908, undefined, t75796, uint32_t(1)); })); t75795->put(NM(239), ({ const Value t75797[] = {TX(2661)}; call(tone3_40908, undefined, t75797, uint32_t(1)); })); t75795->put(NM(1006), ({ const Value t75798 = get(q2_40907, NM(1006), SITE(47198)); truthy(t75798) ? t75798 : Value(0.0); })); Value{t75795}; })); });
if (equal(get(q2_40907, NM(152), SITE(47199)), TX(1496))) {
{
double e_40912 = ((num(get(o_40911, NM(370), SITE(47200))) * num(m3_40906)) * 1.18);
(void)f4817(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2662), tone3_40908, c2_40903, x_40904, e_40912, y_40905, m3_40906);
(void)f4817(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2663), tone3_40908, c2_40903, x_40904, e_40912, y_40905, m3_40906);
}
}
}
} else {
if (equal(get(q2_40907, NM(152), SITE(47201)), TX(2247))) {
{
double e_40919 = (num(get(o_40911, NM(370), SITE(47202))) * num(m3_40906)); Value g_40921 = TX(2664);
(void)({ const Value t75801 = ({ const Value t75800[] = {TX(2665)}; call(tone3_40908, undefined, t75800, uint32_t(1)); }); set(c2_40903, NM(27), t75801, SITE(47203)); t75801; });
(void)({ const Value t75802 = c2_40903; invoke(t75802, NM(119), SITE(47204), nullptr, uint32_t(0)); });
for (Walk t75803(({ const Value t75806 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75806, NM(71), SITE(47205), nullptr, uint32_t(0)); })); t75803.next();) { const Value t75804 = listOf(t75803.now()); Value i_40928 = element(t75804, 0.0); const Value t75805 = listOf(element(t75804, 1.0)); Value a2_40929 = element(t75805, 0.0); Value b_40930 = element(t75805, 1.0);
if (truthy(i_40928)) { (void)({ const Value t75807 = c2_40903; ({ const Value t75808[] = {add(x_40904, Value((num(a2_40929) * e_40919))), Value((num(y_40905) - (num(b_40930) * num(m3_40906))))}; invoke(t75807, NM(276), SITE(47206), t75808, uint32_t(2)); }); });
 } else { (void)({ const Value t75809 = c2_40903; ({ const Value t75810[] = {add(x_40904, Value((num(a2_40929) * e_40919))), Value((num(y_40905) - (num(b_40930) * num(m3_40906))))}; invoke(t75809, NM(326), SITE(47207), t75810, uint32_t(2)); }); });
 }
}
(void)({ const Value t75811 = c2_40903; invoke(t75811, NM(204), SITE(47208), nullptr, uint32_t(0)); });
(void)({ const Value t75813 = ({ const Value t75812[] = {TX(2666)}; call(tone3_40908, undefined, t75812, uint32_t(1)); }); set(c2_40903, NM(27), t75813, SITE(47209)); t75813; });
(void)({ const Value t75814 = c2_40903; invoke(t75814, NM(119), SITE(47210), nullptr, uint32_t(0)); });
for (Walk t75815(({ const Value t75818 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75818, NM(71), SITE(47211), nullptr, uint32_t(0)); })); t75815.next();) { const Value t75816 = listOf(t75815.now()); Value i_40931 = element(t75816, 0.0); const Value t75817 = listOf(element(t75816, 1.0)); Value a2_40932 = element(t75817, 0.0); Value b_40933 = element(t75817, 1.0);
if (truthy(i_40931)) { (void)({ const Value t75819 = c2_40903; ({ const Value t75820[] = {add(x_40904, Value((num(a2_40932) * e_40919))), Value((num(y_40905) - (num(b_40933) * num(m3_40906))))}; invoke(t75819, NM(276), SITE(47212), t75820, uint32_t(2)); }); });
 } else { (void)({ const Value t75821 = c2_40903; ({ const Value t75822[] = {add(x_40904, Value((num(a2_40932) * e_40919))), Value((num(y_40905) - (num(b_40933) * num(m3_40906))))}; invoke(t75821, NM(326), SITE(47213), t75822, uint32_t(2)); }); });
 }
}
(void)({ const Value t75823 = c2_40903; invoke(t75823, NM(204), SITE(47214), nullptr, uint32_t(0)); });
(void)({ const Value t75825 = ({ const Value t75824 = TX(225); set(c2_40903, NM(325), t75824, SITE(47215)); t75824; }); set(c2_40903, NM(303), t75825, SITE(47216)); t75825; });
(void)f4819(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40921, tone3_40908, c2_40903, m3_40906, x_40904, e_40919, y_40905);
(void)f4819(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40921, tone3_40908, c2_40903, m3_40906, x_40904, e_40919, y_40905);
{ double i_40934 = 1.0;
for (; (i_40934 < 7.0); (i_40934 = (i_40934 + 1.0))) {
{
double u_40935 = (i_40934 / 7.0);
(void)f4819(listed({listed({Value(((-0.4) + (0.9 * u_40935))), Value((0.95 - (0.11 * u_40935)))}), listed({Value(((-0.3) + (0.7 * u_40935))), Value((0.42 + (0.04 * u_40935)))})}), 0.011, g_40921, tone3_40908, c2_40903, m3_40906, x_40904, e_40919, y_40905);
}
} }
for (Walk t75827(listed({Value(0.3), Value(0.62)})); t75827.next();) { Value v_40936 = t75827.now();
(void)f4819(listed({listed({Value(((-0.3) - (0.1 * num(v_40936)))), Value((0.42 + (0.53 * num(v_40936))))}), listed({Value((0.4 + (0.1 * num(v_40936)))), Value((0.46 + (0.38 * num(v_40936))))})}), 0.011, g_40921, tone3_40908, c2_40903, m3_40906, x_40904, e_40919, y_40905);
}
(void)f4819(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2667), tone3_40908, c2_40903, m3_40906, x_40904, e_40919, y_40905);
for (Walk t75828(listed({Value((-0.36)), Value(0.4)})); t75828.next();) { Value a2_40937 = t75828.now();
{
(void)({ const Value t75830 = ({ const Value t75829[] = {TX(2668)}; call(tone3_40908, undefined, t75829, uint32_t(1)); }); set(c2_40903, NM(27), t75830, SITE(47217)); t75830; });
(void)({ const Value t75831 = c2_40903; invoke(t75831, NM(119), SITE(47218), nullptr, uint32_t(0)); });
(void)({ const Value t75832 = c2_40903; ({ const Value t75833[] = {add(x_40904, Value((num(a2_40937) * e_40919))), Value((num(y_40905) - (0.07 * num(m3_40906)))), Value((0.07 * num(m3_40906))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75832, NM(275), SITE(47219), t75833, uint32_t(5)); }); });
(void)({ const Value t75834 = c2_40903; invoke(t75834, NM(204), SITE(47220), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40907, NM(152), SITE(47221)), TX(2669))) {
{
double e_40938 = (num(get(o_40911, NM(370), SITE(47222))) * num(m3_40906));
(void)f4821((-0.72), 0.3, 0.16, 0.82, TX(2670), tone3_40908, c2_40903, x_40904, e_40938, y_40905, m3_40906, line10_40909);
(void)f4821(0.3, 0.78, 0.16, 0.5, TX(2670), tone3_40908, c2_40903, x_40904, e_40938, y_40905, m3_40906, line10_40909);
(void)f4821((-0.72), 0.78, 0.1, 0.18, TX(2671), tone3_40908, c2_40903, x_40904, e_40938, y_40905, m3_40906, line10_40909);
(void)f4821(0.62, 0.72, 0.5, 1.02, TX(2672), tone3_40908, c2_40903, x_40904, e_40938, y_40905, m3_40906, line10_40909);
(void)({ double t75837 = (num(x_40904) - (0.12 * e_40938)); double t75838 = (num(y_40905) - (0.4 * num(m3_40906))); f959(c2_40903, Value(t75837), Value(t75838), m3_40906, ({ Obj* t75835 = object(10); copyInto(t75835, get(G.CLOTH7_4606, NM(1785), SITE(47223))); t75835->put(NM(588), TX(2673)); t75835->put(NM(361), TX(1324)); t75835->put(NM(168), tone3_40908); t75835->put(NM(370), get(o_40911, NM(370), SITE(47224))); t75835->put(NM(49), line10_40909); t75835->put(NM(507), time_40910); t75835->put(NM(80), Value(9.0)); t75835->put(NM(297), Value(1.0)); t75835->put(NM(597), ({ const Value t75836[] = {TX(2673)}; call(tone3_40908, undefined, t75836, uint32_t(1)); })); Value{t75835}; })); });
for (Walk t75839(listed({Value((-0.5)), Value(0.5)})); t75839.next();) { Value a2_40945 = t75839.now();
{
(void)({ const Value t75841 = ({ const Value t75840[] = {TX(2674)}; call(tone3_40908, undefined, t75840, uint32_t(1)); }); set(c2_40903, NM(27), t75841, SITE(47225)); t75841; });
(void)({ const Value t75842 = c2_40903; invoke(t75842, NM(119), SITE(47226), nullptr, uint32_t(0)); });
(void)({ const Value t75843 = c2_40903; ({ const Value t75844[] = {add(x_40904, Value((num(a2_40945) * e_40938))), Value((num(y_40905) - (0.15 * num(m3_40906)))), Value((0.15 * num(m3_40906))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75843, NM(275), SITE(47227), t75844, uint32_t(5)); }); });
(void)({ const Value t75845 = c2_40903; invoke(t75845, NM(204), SITE(47228), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75846 = glue({TX(2675), Value((0.35 + (0.65 * double((std::sin((num(time_40910) * 7.0)) > 0.0))))), TX(22)}); set(c2_40903, NM(27), t75846, SITE(47229)); t75846; });
(void)({ const Value t75847 = c2_40903; invoke(t75847, NM(119), SITE(47230), nullptr, uint32_t(0)); });
(void)({ const Value t75848 = c2_40903; ({ const Value t75849[] = {Value((num(x_40904) - (0.62 * e_40938))), Value((num(y_40905) - (0.92 * num(m3_40906)))), Value((0.07 * num(m3_40906))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75848, NM(275), SITE(47231), t75849, uint32_t(5)); }); });
(void)({ const Value t75850 = c2_40903; invoke(t75850, NM(204), SITE(47232), nullptr, uint32_t(0)); });
(void)f4821(0.78, 0.92, 0.02, 0.2, TX(2676), tone3_40908, c2_40903, x_40904, e_40938, y_40905, m3_40906, line10_40909);
}
} else {
{
Value w_40946 = ({ const Value t75852 = ({ Value t75851 = G.CLOTH7_4606; element(t75851, get(q2_40907, NM(152), SITE(47233))); }); truthy(t75852) ? t75852 : get(G.CLOTH7_4606, NM(1902), SITE(47234)); });
(void)f959(c2_40903, x_40904, y_40905, m3_40906, ({ Obj* t75853 = object(12); copyInto(t75853, w_40946); t75853->put(NM(80), get(q2_40907, NM(80), SITE(47235))); t75853->put(NM(361), ({ const Value t75854 = get(q2_40907, NM(361), SITE(47236)); truthy(t75854) ? t75854 : (truthy(get(q2_40907, NM(96), SITE(47237))) ? TX(637) : TX(509)); })); t75853->put(NM(168), tone3_40908); t75853->put(NM(370), get(o_40911, NM(370), SITE(47238))); t75853->put(NM(784), get(q2_40907, NM(784), SITE(47239))); t75853->put(NM(563), ({ const Value t75855 = get(q2_40907, NM(563), SITE(47240)); !truthy(t75855) ? t75855 : Value(!equal(get(q2_40907, NM(152), SITE(47241)), TX(2677))); })); t75853->put(NM(507), time_40910); t75853->put(NM(49), line10_40909); t75853->put(NM(152), ({ const Value t75856 = get(w_40946, NM(152), SITE(47242)); truthy(t75856) ? t75856 : Value(1.0); })); copyInto(t75853, (truthy(({ const Value t75858 = get(q2_40907, NM(96), SITE(47243)); !truthy(t75858) ? t75858 : Value(({ Value t75857 = get(q2_40907, NM(784), SITE(47244)); !equal(t75857, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(165), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40910) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40910) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75853->put(NM(84), (equal(get(q2_40907, NM(152), SITE(47245)), TX(2678)) ? TX(1393) : ({ 0.0; undefined; }))); Value{t75853}; }));
if (equal(get(q2_40907, NM(152), SITE(47246)), TX(2679))) {
{
double e_40947 = (num(get(o_40911, NM(370), SITE(47247))) * num(m3_40906)); Value g_40948 = ({ const Value t75859[] = {TX(887)}; call(tone3_40908, undefined, t75859, uint32_t(1)); });
(void)({ const Value t75860 = g_40948; set(c2_40903, NM(27), t75860, SITE(47248)); t75860; });
(void)({ const Value t75861 = c2_40903; invoke(t75861, NM(119), SITE(47249), nullptr, uint32_t(0)); });
(void)({ const Value t75862 = c2_40903; ({ const Value t75863[] = {add(x_40904, Value((0.3 * e_40947))), Value((num(y_40905) - (1.06 * num(m3_40906))))}; invoke(t75862, NM(326), SITE(47250), t75863, uint32_t(2)); }); });
(void)({ const Value t75864 = c2_40903; ({ const Value t75865[] = {add(x_40904, Value((0.46 * e_40947))), Value((num(y_40905) - (1.06 * num(m3_40906))))}; invoke(t75864, NM(276), SITE(47251), t75865, uint32_t(2)); }); });
(void)({ const Value t75866 = c2_40903; ({ const Value t75867[] = {add(x_40904, Value((0.42 * e_40947))), Value((num(y_40905) - (1.24 * num(m3_40906))))}; invoke(t75866, NM(276), SITE(47252), t75867, uint32_t(2)); }); });
(void)({ const Value t75868 = c2_40903; ({ const Value t75869[] = {add(x_40904, Value((0.34 * e_40947))), Value((num(y_40905) - (1.24 * num(m3_40906))))}; invoke(t75868, NM(276), SITE(47253), t75869, uint32_t(2)); }); });
(void)({ const Value t75870 = c2_40903; invoke(t75870, NM(277), SITE(47254), nullptr, uint32_t(0)); });
(void)({ const Value t75871 = c2_40903; invoke(t75871, NM(204), SITE(47255), nullptr, uint32_t(0)); });
for (Walk t75872(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75872.next();) { const Value t75873 = listOf(t75872.now()); Value a2_40949 = element(t75873, 0.0); Value b_40950 = element(t75873, 1.0);
{
(void)({ const Value t75874 = c2_40903; invoke(t75874, NM(119), SITE(47256), nullptr, uint32_t(0)); });
(void)({ const Value t75875 = c2_40903; ({ const Value t75876[] = {add(x_40904, Value((num(a2_40949) * e_40947))), Value((num(y_40905) - (num(b_40950) * num(m3_40906)))), Value((0.042 * num(m3_40906))), Value(0.0), Value(G.TAU59_4601)}; invoke(t75875, NM(275), SITE(47257), t75876, uint32_t(5)); }); });
(void)({ const Value t75878 = ({ const Value t75877[] = {TX(2680)}; call(tone3_40908, undefined, t75877, uint32_t(1)); }); set(c2_40903, NM(27), t75878, SITE(47258)); t75878; });
(void)({ const Value t75879 = c2_40903; invoke(t75879, NM(204), SITE(47259), nullptr, uint32_t(0)); });
(void)({ const Value t75880 = line10_40909; set(c2_40903, NM(289), t75880, SITE(47260)); t75880; });
(void)({ const double t75881 = 0.7; set(c2_40903, NM(290), Value(t75881), SITE(47261)); t75881; });
(void)({ const Value t75882 = c2_40903; invoke(t75882, NM(291), SITE(47262), nullptr, uint32_t(0)); });
}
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
// function 140392
Value w4899(const Call& c) { Globals& G = *now_; (void)c;     Value v_41440 = c[0]; 
return ({ const Value t76882[] = {v_41440, Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76882, uint32_t(3)); });
}
// lampsOver 140491
Value f4917(Value X_41557, Value q2_41558, double key7_41559, Value l_41560, Value out10_41473, Value cache2_41478, Value sc_41471) { Globals& G = *now_; 
(void)({ const Value t77123 = out10_41473; Value t77122 = get(t77123, NM(197), SITE(47957)); if (!truthy(t77122)) { t77122 = Value(array()); set(t77123, NM(197), t77122, SITE(47958)); } t77122; });
for (Walk t77124(l_41560); t77124.next();) { Value u_41561 = t77124.now();
{
Value o_41562 = ({ Value t77126 = get(q2_41558, NM(207), SITE(47959)); add(t77126, Value((({ Value t77125 = get(q2_41558, NM(329), SITE(47960)); (num(t77125) - num(get(q2_41558, NM(207), SITE(47961)))); }) * num(u_41561)))); });
(void)({ const Value t77127 = get(out10_41473, NM(197), SITE(47962)); ({ const Value t77128[] = {made(SHAPE(675), {({ double t77129 = (num(X_41557) - 0.5); f4906(Value(t77129), o_41562, Value((G.LOW10_4651 - 0.1)), out10_41473, cache2_41478, sc_41471); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41559), f4906(Value((num(X_41557) - 1.2)), o_41562, Value(0.05), out10_41473, cache2_41478, sc_41471)})}; invoke(t77127, NM(2), SITE(47963), t77128, uint32_t(1)); }); });
}
}
return undefined;
}
// X 140926
double f4973(double i2_41967, double s0_41912, Value l_41924, Value P15_41907) { 
return ({ Value t77572 = add(Value(s0_41912), get(element(l_41924, i2_41967), NM(103), SITE(48266))); (num(t77572) - num(get(element(P15_41907, 0.0), NM(103), SITE(48267)))); });
}
// function 144168
Value w5020(const Call& c) { (void)c;     Value q2_42202 = c[0]; 
return Value(less(q2_42202, Value(0.0), 2));
}
// P15 144186
Value f5029(Value y_42254, Value trim__42240, Value two11_42225, Value body__42239) { 
return (truthy(({ const Value t78053 = trim__42240; !truthy(t78053) ? t78053 : Value(less(y_42254, two11_42225, 1)); })) ? trim__42240 : body__42239);
}
// function 144403
Value w5067(const Call& c) { (void)c;     Value a2_42476 = c[0]; Value c2_42477 = c[1]; 
return ({ double t78208 = (num(a2_42476) * 7.0); add(Value(t78208), ({ const Value t78206 = c2_42477; ({ const Value t78207[] = {Value(0.0)}; invoke(t78206, NM(738), SITE(48639), t78207, uint32_t(1)); }); })); });
}
// function 144935
Value w5167(const Call& c) { (void)c;     Value p_43010 = c[0]; 
return Value(std::fabs(num(element(get(p_43010, NM(124), SITE(49455)), 0.0))));
}
// rim4 145241
Value w5229(const Call& c) { (void)c;   const double N8_43424 = num(c.fn->held_()[0]); const Value M_2_43423 = c.fn->held_()[1];  Value f3_43431 = c[0]; Value dz_43432 = c[1]; Value t_43433 = c[2]; 
double a2_43434 = (((num(t_43433) / N8_43424) * 2.0) * M_PI); double c__43435 = std::cos(a2_43434); double i_43436 = std::sin(a2_43434);
return listed({({ Value t79855 = get(M_2_43423, NM(7), SITE(49524)); add(t79855, Value(((({ double t79854 = f5230(c__43435); (t79854 * num(get(M_2_43423, NM(4), SITE(49525)))); }) / 2.0) * num(f3_43431)))); }), ({ Value t79857 = get(M_2_43423, NM(8), SITE(49526)); add(t79857, Value(((({ double t79856 = f5230(i_43436); (t79856 * num(get(M_2_43423, NM(140), SITE(49527)))); }) / 2.0) * num(f3_43431)))); }), add(get(M_2_43423, NM(522), SITE(49528)), dz_43432)});
}
// spot7 145272
Value f5237(Value k_43496, Value h5_43497, Value names6_43484, Value c2_42577, double S44_42564, double TT_42566) { 
Value i_43498 = ({ const Value t79868 = names6_43484; ({ const Value t79869[] = {Value(function(w5238, "", 1, {h5_43497}, 2))}; invoke(t79868, NM(686), SITE(49535), t79869, uint32_t(1)); }); });
if (less(i_43498, Value(0.0), 0)) {
{
(void)(i_43498 = lengthOf(names6_43484, SITE(49536)));
(void)({ const Value t79870 = names6_43484; ({ const Value t79871[] = {listed({h5_43497})}; invoke(t79870, NM(2), SITE(49537), t79871, uint32_t(1)); }); });
(void)({ const Value t79872 = h5_43497; set(c2_42577, NM(27), t79872, SITE(49538)); t79872; });
(void)({ const Value t79873 = c2_42577; ({ const Value t79874[] = {Value((78.0 + (num(i_43498) * 12.0))), Value((S44_42564 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79873, NM(46), SITE(49539), t79874, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43498) * 12.0)) / S44_42564)), Value(((S44_42564 - 6.0) / TT_42566))});
}
// function 147965
Value w5315(const Call& c) { (void)c;   const Value k_43889 = c.fn->held_()[0];  Value v_43919 = c[0]; Value i_43920 = c[1]; 
return Value(({ double t80473 = (({ double t80472 = ({ double t80471 = (num(v_43919) * 0.87); (t80471 * (0.36 + (0.64 * num(get(k_43889, NM(193), SITE(49870)))))); }); (t80472 / num(element(get(k_43889, NM(168), SITE(49871)), i_43920))); }) + 1.0); (t80473 - (0.87 * (0.36 + (0.64 * num(get(k_43889, NM(193), SITE(49872))))))); }));
}
// at20 148876
Value f5346(double v_44172, Value l_44160, Value r4_44162, Value a2_44159, Value b_44161) { 
return add(l_44160, Value(({ double t81159 = ({ double t81157 = (num(r4_44162) - num(l_44160)); (t81157 * (v_44172 - num(a2_44159))); }); (t81159 / ({ const double t81158 = (num(b_44161) - num(a2_44159)); truthy(t81158) ? t81158 : 1.0; })); })));
}
// function 154847
Value w5376(const Call& c) { (void)c;   const double v_44521 = num(c.fn->held_()[0]);  Value n3_44522 = c[0]; 
return Value((num(n3_44522) * v_44521));
}
// now 156882
Value w5438(const Call& c) { (void)c; Value self = c.self;  const Value net5_44831 = c.fn->held_()[0]; const Value tape2_44837 = c.fn->held_()[1]; const Value kind3_44835 = c.fn->held_()[2]; const Value coat3_44838 = c.fn->held_()[3];  Value t_44839 = c[0]; 
Value p_44840 = get(net5_44831, NM(1912), SITE(51273));
if ((less(get(t_44839, NM(97), SITE(51274)), Value(0.0), 1) && less(get(t_44839, NM(1913), SITE(51275)), Value(1.0), 3))) {
(void)({ const Value t82486 = tape2_44837; ({ const Value t82487[] = {get(t_44839, NM(97), SITE(51276)), p_44840, Value(3000.0)}; invoke(t82486, NM(307), SITE(51277), t82487, uint32_t(3)); }); });
}
return made(SHAPE(802), {get(self, NM(91), SITE(51278)), p_44840, kind3_44835, coat3_44838, get(net5_44831, NM(1913), SITE(51279))});
}
// heard 171757
Value f5607(Value s2_45923) { 
return ({ const Value t84615 = get(get(s2_45923, NM(2158), SITE(53243)), NM(833), SITE(53244)); truthy(t84615) ? t84615 : Value(object()); });
}
// other2 171758
Value f5610(Value b_45928) { Globals& G = *now_; 
return ({ const Value t84623 = get(b_45928, NM(400), SITE(53250)); !truthy(t84623) ? t84623 : Value(!!truthy(({ Value t84618; t84618 = get(({ const Value t84622 = ({ const Value t84620 = get(({ Value t84619 = G.KITS_130; element(t84619, get(b_45928, NM(152), SITE(53251))); }), NM(885), SITE(53252)); ({ const Value t84621[] = {Value(function(w5611, "", 1, {}, 2))}; invoke(t84620, NM(208), SITE(53253), t84621, uint32_t(1)); }); }); if (t84622.none()) goto L84617; get(t84622, NM(400), SITE(53254)); }), NM(2200), SITE(53255)); L84617: t84618; }))); });
}
// buildable 171829
Value f5626(Value s2_45958, Value c2_45959, Value k_45960, Value need3_45677, Box* stamp3_45680) { Globals& G = *now_; 
Value q2_45961 = element(G.KITS_130, k_45960);
(void)({ const Value t84679[] = {({ const Value t84680 = q2_45961; !truthy(t84680) ? t84680 : element(f5607(s2_45958), k_45960); }), TX(3184)}; call(need3_45677, undefined, t84679, uint32_t(2)); });
(void)({ const Value t84681[] = {({ const Value t84684 = ({ const Value t84683 = c2_45959; !truthy(t84683) ? t84683 : Value(({ Value t84682 = get(c2_45959, NM(532), SITE(53314)); equal(t84682, get(q2_45961, NM(6), SITE(53315))); })); }); !truthy(t84684) ? t84684 : Value(!truthy(get(c2_45959, NM(584), SITE(53316)))); }), TX(3185)}; call(need3_45677, undefined, t84681, uint32_t(2)); });
(void)({ const Value t84685[] = {f5604(s2_45958, c2_45959, stamp3_45680), TX(3086)}; call(need3_45677, undefined, t84685, uint32_t(2)); });
return q2_45961;
}
// function 171896
Value w5637(const Call& c) { (void)c;     Value x_45994 = c[0]; 
return Value(!equal(x_45994, TX(3021)));
}
// week2 173272
Value f5684(Value s2_46142, Box* begin4_46096, Box* ctx_46088, Value D11_46086, Box* CATCH_46091, Box* SPARE2_46093, Box* TELL_46092, Box* FIXED_46094, Box* n3_46087) { 
(void)f5680(s2_46142, CATCH_46091, D11_46086, SPARE2_46093, TELL_46092, FIXED_46094);
Value x_46143 = f5697(s2_46142, n3_46087, D11_46086);
if (truthy(({ const Value t85163 = ({ const bool t85162 = (less(get(x_46143, NM(126), SITE(53741)), Value(8.0), 3) && less(get(x_46143, NM(126), SITE(53742)), Value(18.0), 0)); !t85162 ? Value(t85162) : get(get(x_46143, NM(116), SITE(53743)), NM(100), SITE(53744)); }); !truthy(t85163) ? t85163 : Value(!truthy(get(get(x_46143, NM(116), SITE(53745)), NM(1098), SITE(53746)))); }))) {
{
(void)({ const double t85164 = 1.0; set(get(x_46143, NM(116), SITE(53747)), NM(1098), Value(t85164), SITE(53748)); t85164; });
(void)({ const Value t85165 = D11_46086; ({ const Value t85166[] = {s2_46142, TX(3258)}; invoke(t85165, NM(717), SITE(53749), t85166, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5684(const Call& c) { (void)c; Box* begin4_46096 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; Box* CATCH_46091 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE2_46093 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_46092 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_46094 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5684(c[0], begin4_46096, ctx_46088, D11_46086, CATCH_46091, SPARE2_46093, TELL_46092, FIXED_46094, n3_46087)); }
// roadJob 174183
Value f5799(Value s2_46559, Value kind3_46560) { Globals& G = *now_; 
Value wheels2_46561 = ({ const Value t86206 = get(s2_46559, NM(1516), SITE(54700)); ({ const Value t86207[] = {Value(function(w5800, "", 1, {s2_46559}, 2))}; invoke(t86206, NM(70), SITE(54701), t86207, uint32_t(1)); }); });
(void)({ Value t86208 = kind3_46560; if (!truthy(t86208)) { t86208 = (truthy(({ const bool t86210 = less(get(s2_46559, NM(91), SITE(54702)), Value(12.0), 3); !t86210 ? Value(t86210) : ({ const Value t86209[] = {s2_46559, Value(0.4)}; call(G.hit_5763, undefined, t86209, uint32_t(2)); }); })) ? TX(2744) : TX(2688)); kind3_46560 = t86208; } t86208; });
double total2_46562 = (Jround((num(({ const Value t86211[] = {s2_46559, Value(180.0), Value(380.0)}; call(G.between5_5762, undefined, t86211, uint32_t(3)); })) / 10.0)) * 10.0); double km_46563 = Jround((total2_46562 / 32.0)); double k_46564 = ({ double t86213 = (1.0 + (num(get(s2_46559, NM(91), SITE(54703))) / 250.0)); (t86213 * num(({ const Value t86212[] = {s2_46559}; call(G.asked5_5914, undefined, t86212, uint32_t(1)); }))); });
if (equal(kind3_46560, TX(2744))) {
{
Value i_46567 = ({ const Value t86214[] = {s2_46559, ({ const Value t86219 = ({ const Value t86217 = ({ const Value t86215 = global(NM(50), SITE(54704)); ({ const Value t86216[] = {G.CARS6_5767}; invoke(t86215, NM(112), SITE(54705), t86216, uint32_t(1)); }); }); ({ const Value t86218[] = {global(NM(305), SITE(54706))}; invoke(t86217, NM(16), SITE(54707), t86218, uint32_t(1)); }); }); ({ const Value t86220[] = {Value(function(w5801, "", 1, {s2_46559}, 2))}; invoke(t86219, NM(70), SITE(54708), t86220, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86214, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t86221 = s2_46559; const double t86223 = num(get(t86221, NM(80), SITE(54709))); const double t86224 = (t86223 + 1.0); set(t86221, NM(80), Value(t86224), SITE(54710)); t86223; })), TX(2744), i_46567, ({ const Value t86225[] = {s2_46559, made(SHAPE(922), {i_46567, ({ const Value t86226[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5767, i_46567), NM(2261), SITE(54711))) * 0.02)))}; call(G.round52_5757, undefined, t86226, uint32_t(1)); })})}; call(G.lent_5978, undefined, t86225, uint32_t(2)); }), Value(km_46563), Value(total2_46562), ({ const Value t86227[] = {Value(((55.0 + (0.25 * total2_46562)) * k_46564))}; call(G.round52_5757, undefined, t86227, uint32_t(1)); }), ({ const Value t86228[] = {s2_46559, G.OWNERS_5913}; call(G.pick4_5761, undefined, t86228, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46561, SITE(54712)))) {
return null;
}
Value id_46565 = ({ const Value t86229[] = {s2_46559, ({ const Value t86232 = ({ const Value t86230 = global(NM(50), SITE(54713)); ({ const Value t86231[] = {G.RIVALS_5820}; invoke(t86230, NM(112), SITE(54714), t86231, uint32_t(1)); }); }); ({ const Value t86233[] = {Value(function(w5803, "", 1, {s2_46559}, 2))}; invoke(t86232, NM(70), SITE(54715), t86233, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86229, uint32_t(2)); });
return made(SHAPE(923), {Value(({ const Value t86234 = s2_46559; const double t86236 = num(get(t86234, NM(80), SITE(54716))); const double t86237 = (t86236 + 1.0); set(t86234, NM(80), Value(t86237), SITE(54717)); t86236; })), TX(2688), id_46565, ({ const Value t86238[] = {s2_46559, (truthy(({ const Value t86239 = wheels2_46561; ({ const Value t86240[] = {Value(function(w5804, "", 1, {}, 2))}; invoke(t86239, NM(529), SITE(54718), t86240, uint32_t(1)); }); })) ? G.SMALL7_5912 : G.LOADS3_5911)}; call(G.pick4_5761, undefined, t86238, uint32_t(2)); }), Value(km_46563), Value(total2_46562), ({ const Value t86241[] = {Value(((105.0 + (0.24 * total2_46562)) * k_46564))}; call(G.round52_5757, undefined, t86241, uint32_t(1)); })});
}
// function 174212
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46572 = c.fn->held_()[0];  Value i2_46588 = c[0]; 
return Value(({ Value t86317 = get(element(G.CARS6_5767, i2_46588), NM(2178), SITE(54788)); less(t86317, Value(Jmin(3.0, num(add(({ const Value t86316[] = {s2_46572}; call(G.tier_5926, undefined, t86316, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 174589
Value w5860(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46747 = c.fn->held_()[0];  Value id2_46755 = c[0]; 
return Value(({ Value t86908 = get(element(get(s2_46747, NM(2181), SITE(55322)), id2_46755), NM(143), SITE(55323)); less(t86908, ({ const Value t86907[] = {s2_46747}; call(G.stamp2_5870, undefined, t86907, uint32_t(1)); }), 2); }));
}
// function 176368
Value w5948(const Call& c) { (void)c;     Value c2_47114 = c[0]; 
return Value(!truthy(get(c2_47114, NM(2337), SITE(57023))));
}
// function 176584
Value w5981(const Call& c) { (void)c;     Value x_47200 = c[0]; 
return get(x_47200, NM(442), SITE(57405));
}
// function 176584
Value w5983(const Call& c) { (void)c;     Value x_47202 = c[0]; Value y_47203 = c[1]; 
return Value(({ Value t88958 = ({ const Value t88954 = regex(TX(3971), ""); ({ const Value t88955[] = {x_47202}; invoke(t88954, NM(72), SITE(57407), t88955, uint32_t(1)); }); }); (num(t88958) - num(({ const Value t88956 = regex(TX(3971), ""); ({ const Value t88957[] = {y_47203}; invoke(t88956, NM(72), SITE(57408), t88957, uint32_t(1)); }); }))); }));
}
// firstRace 176613
Value f6002(Value s2_47227) { Globals& G = *now_; 
Value d_47228 = f5972(s2_47227); Value c2_47229 = get(d_47228, NM(1146), SITE(57441)); Value m3_47230 = ({ Value t88986 = element(get(get(element(get(d_47228, NM(2400), SITE(57442)), 1.0), NM(2086), SITE(57443)), NM(428), SITE(57444)), 1.0); f5881(s2_47227, t88986, (equal(get(s2_47227, NM(2103), SITE(57446)), c2_47229) ? TX(3615) : ({ Value t88984; t88984 = ({ const Value t88985 = c2_47229; if (t88985.none()) goto L88983; get(t88985, NM(80), SITE(57445)); }); L88983: t88984; }))); }); Value need3_47231 = (truthy(({ const Value t88987 = regex(TX(3969), ""); ({ const Value t88988[] = {get(m3_47230, NM(442), SITE(57448))}; invoke(t88987, NM(72), SITE(57449), t88988, uint32_t(1)); }); })) ? get(m3_47230, NM(2123), SITE(57447)) : Value(array())); Value it_47232 = glue({TX(3976), ({ const Value t88989[] = {({ Value t88991; t88991 = ({ const Value t88992 = c2_47229; if (t88992.none()) goto L88990; get(t88992, NM(532), SITE(57450)); }); L88990: t88991; })}; call(G.ride5_5782, undefined, t88989, uint32_t(1)); })});
return (truthy(lengthOf(need3_47231, SITE(57454))) ? glue({it_47232, TX(3977), ({ const Value t88995 = ({ const Value t88993 = need3_47231; ({ const Value t88994[] = {Value(function(w6003, "", 1, {}, 2))}; invoke(t88993, NM(16), SITE(57451), t88994, uint32_t(1)); }); }); ({ const Value t88996[] = {TX(3818)}; invoke(t88995, NM(17), SITE(57452), t88996, uint32_t(1)); }); }), TX(2835), ({ const Value t88997[] = {({ const Value t88998[] = {({ const Value t88999 = need3_47231; ({ const Value t89000[] = {Value(function(w6004, "", 1, {}, 2))}; invoke(t88999, NM(16), SITE(57453), t89000, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88998, uint32_t(1)); })}; call(G.money_5756, undefined, t88997, uint32_t(1)); }), TX(2884)}) : glue({it_47232, TX(3978)}));
}
// giveCoupe 176881
Value f6014(Value s2_47258) { Globals& G = *now_; 
if (truthy(({ const bool t89085 = !truthy(element(G.CARS6_5767, 59.0)); t89085 ? Value(t89085) : get(get(s2_47258, NM(2212), SITE(57556)), NM(2405), SITE(57557)); }))) {
return undefined;
}
(void)({ const double t89086 = 1.0; set(get(s2_47258, NM(2212), SITE(57558)), NM(2405), Value(t89086), SITE(57559)); t89086; });
Value c2_47259 = f5778(s2_47258, Value(59.0), Value(0.0));
(void)({ const Value t89087 = global(NM(50), SITE(57560)); ({ const Value t89088[] = {c2_47259, made(SHAPE(978), {TX(2652), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(912), {TX(3358), Value(88.0)})})}; invoke(t89087, NM(55), SITE(57561), t89088, uint32_t(2)); }); });
(void)({ const Value t89089 = get(s2_47258, NM(1516), SITE(57562)); ({ const Value t89090[] = {c2_47259}; invoke(t89089, NM(2), SITE(57563), t89090, uint32_t(1)); }); });
return undefined;
}
Value w6014(const Call& c) { (void)c;  return Value(f6014(c[0])); }
// at19 177691
Value f6043(Value id_47455, Value P15_47419) { 
return element(get(P15_47419, NM(81), SITE(57824)), id_47455);
}
// aim 178468
Value f6118(Value m3_47672, Value X_47673, Value Y_47674, Value o_47675) { Globals& G = *now_; if (missing(o_47675)) o_47675 = Value(object()); 
Value P15_47676 = ({ const Value t90027 = ({ const Value t90026 = ({ Value t90025 = G.POSES_1947; element(t90025, get(m3_47672, NM(361), SITE(58151))); }); truthy(t90026) ? t90026 : get(G.POSES_1947, NM(891), SITE(58152)); }); ({ const Value t90028[] = {({ const Value t90029 = get(m3_47672, NM(174), SITE(58153)); truthy(t90029) ? t90029 : Value(0.0); }), m3_47672}; call(t90027, undefined, t90028, uint32_t(2)); }); }); Value h4_47677 = ({ const Value t90030 = get(P15_47676, NM(140), SITE(58154)); !t90030.none() ? t90030 : Value(0.9); }); Value a2_47678 = ({ const Value t90031 = get(P15_47676, NM(245), SITE(58155)); truthy(t90031) ? t90031 : Value(0.0); }); double k_47679 = (equal(get(m3_47672, NM(425), SITE(58156)), TX(3161)) ? 0.98 : 1.0); Value sx_47680 = add(({ const Value t90032 = get(P15_47676, NM(7), SITE(58157)); truthy(t90032) ? t90032 : Value(0.0); }), Value((std::sin(num(a2_47678)) * 0.52))); Value sy_47681 = add(h4_47677, Value((std::cos(num(a2_47678)) * 0.52))); Value R6_47682 = listed({Value(((({ double t90034 = (num(X_47673) - num(get(m3_47672, NM(7), SITE(58158)))); (t90034 * num(({ const Value t90033 = get(m3_47672, NM(370), SITE(58159)); truthy(t90033) ? t90033 : Value(1.0); }))); }) / k_47679) - num(sx_47680))), Value((((num(Y_47674) - num(({ const Value t90035 = get(m3_47672, NM(8), SITE(58160)); truthy(t90035) ? t90035 : Value(0.0); }))) / k_47679) - num(sy_47681)))});
(void)({ const Value t90039 = ({ Obj* t90036 = object(3); copyInto(t90036, get(m3_47672, NM(892), SITE(58161))); t90036->put(NM(329), R6_47682); copyInto(t90036, (truthy(get(o_47675, NM(99), SITE(58163))) ? made(SHAPE(1004), {listed({Value((num(element(R6_47682, 0.0)) - 0.05)), ({ Value t90038 = element(R6_47682, 1.0); add(t90038, ({ const Value t90037 = get(o_47675, NM(2424), SITE(58162)); !t90037.none() ? t90037 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t90036}; }); set(m3_47672, NM(892), t90039, SITE(58164)); t90039; });
return m3_47672;
}
// function 179081
Value w6178(const Call& c) { (void)c;     Value p3_47902 = c[0]; 
(void)({ const Value t90501 = p3_47902; ({ const Value t90502[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4303)}; invoke(t90501, NM(61), SITE(58408), t90502, uint32_t(5)); }); });
(void)({ const Value t90503 = p3_47902; ({ const Value t90504[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4335), Value(0.0)}; invoke(t90503, NM(61), SITE(58409), t90504, uint32_t(6)); }); });
Value c2_47903 = TX(4336);
(void)({ const Value t90505 = p3_47902; ({ const Value t90506[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4337), Value(0.0)}; invoke(t90505, NM(61), SITE(58410), t90506, uint32_t(6)); }); });
(void)({ const Value t90507 = p3_47902; ({ const Value t90508[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47903, Value(0.014)}; invoke(t90507, NM(117), SITE(58411), t90508, uint32_t(3)); }); });
(void)({ const Value t90509 = p3_47902; ({ const Value t90510[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47903, Value(0.012)}; invoke(t90509, NM(117), SITE(58412), t90510, uint32_t(3)); }); });
for (Walk t90511(listed({Value((-0.09)), Value(0.09)})); t90511.next();) { Value a2_47904 = t90511.now();
(void)({ const Value t90512 = p3_47902; ({ const Value t90513[] = {listed({listed({a2_47904, Value((-0.11))}), listed({a2_47904, Value((-0.17))})}), c2_47903, Value(0.006)}; invoke(t90512, NM(117), SITE(58413), t90513, uint32_t(3)); }); });
}
(void)({ const Value t90514 = p3_47902; ({ const Value t90515[] = {TX(4338), c2_47903, Value(0.0)}; invoke(t90514, NM(473), SITE(58414), t90515, uint32_t(3)); }); });
(void)({ const Value t90516 = p3_47902; ({ const Value t90517[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47903, Value(0.008)}; invoke(t90516, NM(171), SITE(58415), t90517, uint32_t(6)); }); });
(void)({ const Value t90518 = p3_47902; ({ const Value t90519[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47903, Value(0.0)}; invoke(t90518, NM(171), SITE(58416), t90519, uint32_t(5)); }); });
(void)({ const Value t90520 = p3_47902; ({ const Value t90521[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4339), Value(0.02)}; invoke(t90520, NM(117), SITE(58417), t90521, uint32_t(3)); }); });
(void)({ const Value t90522 = p3_47902; ({ const Value t90523[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4339), Value(0.0)}; invoke(t90522, NM(171), SITE(58418), t90523, uint32_t(5)); }); });
return undefined;
}
// function 179246
Value w6196(const Call& c) { Globals& G = *now_; (void)c;   const double w_47928 = num(c.fn->held_()[0]); const double h4_47929 = num(c.fn->held_()[1]); const Value lo_47936 = c.fn->held_()[2]; const Value up6_47935 = c.fn->held_()[3]; const Value wet7_47933 = c.fn->held_()[4]; const Value z_47937 = c.fn->held_()[5]; const Value t_47931 = c.fn->held_()[6]; const Value s2_47930 = c.fn->held_()[7]; const Value d_47932 = c.fn->held_()[8];  Value p2_47942 = c[0]; 
(void)({ const Value t90624 = p2_47942; ({ const Value t90625[] = {Value(0.0), Value(0.0), Value(w_47928), Value(h4_47929), ({ const Value t90626 = p2_47942; ({ const Value t90627[] = {Value(0.0), Value((h4_47929 * 0.3)), Value(0.0), Value(h4_47929), listed({Value(0.0), ({ const Value t90628[] = {lo_47936}; call(G.css10_6144, undefined, t90628, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90629[] = {up6_47935}; call(G.css10_6144, undefined, t90629, uint32_t(1)); })})}; invoke(t90626, NM(127), SITE(58460), t90627, uint32_t(6)); }); }), Value(0.0)}; invoke(t90624, NM(61), SITE(58461), t90625, uint32_t(6)); }); });
(void)({ const Value t90630 = p2_47942; ({ const Value t90631[] = {glue({TX(4368), Value((h4_47929 * 0.34)), TX(393), Value((w_47928 * 0.4)), TX(67), Value((h4_47929 * 0.52)), TX(67), Value(w_47928), TX(67), Value((h4_47929 * 0.36)), TX(4369)}), f6192((equal(wet7_47933, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47932), Value(0.0)}; invoke(t90630, NM(473), SITE(58462), t90631, uint32_t(3)); }); });
(void)({ const Value t90632 = p2_47942; ({ const Value t90633[] = {glue({TX(4368), Value((h4_47929 * 0.25)), TX(393), Value((w_47928 * 0.6)), TX(67), Value((h4_47929 * 0.33)), TX(67), Value(w_47928), TX(67), Value((h4_47929 * 0.22)), TX(4369)}), f6192((equal(wet7_47933, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47937, TX(4370)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47932), Value(0.0)}; invoke(t90632, NM(473), SITE(58463), t90633, uint32_t(3)); }); });
(void)({ const Value t90634 = p2_47942; ({ const Value t90635[] = {Value((w_47928 * 0.72)), Value((h4_47929 * 0.2)), Value(function(w6197, "", 1, {z_47937, t_47931, d_47932}, 2))}; invoke(t90634, NM(638), SITE(58464), t90635, uint32_t(3)); }); });
(void)({ const Value t90636 = p2_47942; ({ const Value t90637[] = {listed({listed({Value(0.0), Value((h4_47929 * 0.47))}), listed({Value((w_47928 * 0.62)), Value((h4_47929 * 0.46))})}), f6192(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47932), Value(0.006)}; invoke(t90636, NM(117), SITE(58465), t90637, uint32_t(3)); }); });
if (!truthy(wet7_47933)) {
(void)({ const Value t90638 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90639[] = {Value(function(w6198, "", 2, {p2_47942, Value(h4_47929), t_47931, d_47932}, 2))}; invoke(t90638, NM(21), SITE(58466), t90639, uint32_t(1)); }); });
}
(void)({ const Value t90640 = p2_47942; ({ const Value t90641[] = {({ const Value t90642[] = {Value((w_47928 * 0.1)), Value((w_47928 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47931) * 0.11)))))}; call(G.mix21_6101, undefined, t90642, uint32_t(3)); }), Value((h4_47929 * 0.1)), Value(function(w6200, "", 1, {t_47931, d_47932}, 2)), Value(0.0), Value(((std::cos((num(t_47931) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90640, NM(638), SITE(58467), t90641, uint32_t(6)); }); });
if (({ Value t90643 = get(s2_47930, NM(2439), SITE(58468)); !equal(t90643, ({ 0.0; undefined; })); })) {
{
double u_47955 = (Jmod(num(t_47931), 26.0) / 9.0);
if ((u_47955 < 1.0)) {
(void)({ const Value t90644 = p2_47942; ({ const Value t90645[] = {({ const Value t90646[] = {Value((-0.2)), Value((w_47928 + 0.2)), Value(u_47955)}; call(G.mix21_6101, undefined, t90646, uint32_t(3)); }), Value(((h4_47929 * 0.8) + (0.03 * std::sin((num(t_47931) * 1.3))))), Value(function(w6201, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47931) * 3.0))))}; invoke(t90644, NM(638), SITE(58469), t90645, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90647 = get(s2_47930, NM(2440), SITE(58470)); !truthy(t90647) ? t90647 : Value(!equal(wet7_47933, Value(1.0))); }))) {
(void)({ const Value t90648 = p2_47942; ({ const Value t90649[] = {Value((w_47928 * 0.3)), Value((h4_47929 * 0.15)), Value(function(w6202, "", 1, {}, 2))}; invoke(t90648, NM(638), SITE(58471), t90649, uint32_t(3)); }); });
}
if ((less(d_47932, Value(0.35), 0) && !truthy(wet7_47933))) {
{ double n3_47960 = 0.0;
for (; (n3_47960 < 8.0); (n3_47960 = (n3_47960 + 1.0))) {
(void)({ const Value t90651 = p2_47942; ({ const Value t90652[] = {Value(((Jmod((n3_47960 * 37.0), 100.0) / 100.0) * w_47928)), Value((h4_47929 * (0.6 + (Jmod((n3_47960 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4084), Value(((0.35 - num(d_47932)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90651, NM(61), SITE(58472), t90652, uint32_t(6)); }); });
} }
}
if (equal(wet7_47933, Value(1.0))) {
{ double n3_47961 = 0.0;
for (; (n3_47961 < 30.0); (n3_47961 = (n3_47961 + 1.0))) {
{
double a2_47962 = ((Jmod((n3_47961 * 61.0), 100.0) / 100.0) * w_47928); double b_47963 = (h4_47929 - Jmod(({ double t90654 = ((Jmod((n3_47961 * 37.0), 100.0) / 100.0) * h4_47929); (t90654 + (num(t_47931) * 2.6)); }), h4_47929));
(void)({ const Value t90655 = p2_47942; ({ const Value t90656[] = {listed({listed({Value(a2_47962), Value(b_47963)}), listed({Value((a2_47962 - 0.008)), Value((b_47963 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t90655, NM(117), SITE(58473), t90656, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47933, Value(2.0))) {
{ double n3_47964 = 0.0;
for (; (n3_47964 < 30.0); (n3_47964 = (n3_47964 + 1.0))) {
(void)({ const Value t90658 = p2_47942; ({ const Value t90659[] = {Value(Jmod(({ double t90661 = ((Jmod((n3_47964 * 61.0), 100.0) / 100.0) * w_47928); (t90661 + (0.03 * std::sin(({ double t90660 = (num(t_47931) * 0.8); (t90660 + n3_47964); })))); }), w_47928)), Value((h4_47929 - Jmod(({ double t90662 = ((Jmod((n3_47964 * 37.0), 100.0) / 100.0) * h4_47929); (t90662 + (num(t_47931) * 0.22)); }), h4_47929))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t90658, NM(61), SITE(58474), t90659, uint32_t(6)); }); });
} }
}
if (equal(wet7_47933, Value(3.0))) {
(void)({ const Value t90663 = p2_47942; ({ const Value t90664[] = {Value(0.0), Value(0.0), Value(w_47928), Value(h4_47929), ({ const Value t90665[] = {({ const Value t90666[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47932}; call(G.mixc16_6143, undefined, t90666, uint32_t(3)); }), Value(0.6)}; call(G.css10_6144, undefined, t90665, uint32_t(2)); }), Value(0.0)}; invoke(t90663, NM(61), SITE(58475), t90664, uint32_t(6)); }); });
}
return undefined;
}
// function 180845
Value w6326(const Call& c) { (void)c;   const Value s2_48256 = c.fn->held_()[0];  Value p2_48363 = c[0]; 
(void)({ const Value t92002 = p2_48363; ({ const Value t92003[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t92002, NM(239), SITE(59184), t92003, uint32_t(3)); }); });
(void)({ const Value t92006 = listed({listed({TX(4607), Value(0.0), Value(0.0)}), listed({TX(4608), Value(0.02), Value(0.28)}), listed({({ Value t92005 = listed({TX(4609), TX(4610), TX(4611), TX(4612)}); element(t92005, Jmod(num(({ const Value t92004 = get(s2_48256, NM(2461), SITE(59185)); truthy(t92004) ? t92004 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t92007[] = {Value(function(w6327, "", 1, {p2_48363}, 2))}; invoke(t92006, NM(21), SITE(59186), t92007, uint32_t(1)); }); });
return undefined;
}
// function 181858
Value w6367(const Call& c) { (void)c;   const Value t_48493 = c.fn->held_()[0]; const Value X_48488 = c.fn->held_()[1]; const Value u_48494 = c.fn->held_()[2];  Value p_48498 = c[0]; 
if (less(t_48493, Value(12.9), 1)) {
(void)({ const Value t92352 = p_48498; ({ const Value t92353[] = {add(X_48488, Value(1.35)), Value(0.0), Value(function(w6368, "", 1, {}, 2))}; invoke(t92352, NM(638), SITE(59365), t92353, uint32_t(3)); }); });
} else {
(void)({ const Value t92354 = p_48498; ({ const Value t92355[] = {X_48488, Value(0.122), Value(function(w6369, "", 1, {u_48494, t_48493}, 2))}; invoke(t92354, NM(638), SITE(59366), t92355, uint32_t(3)); }); });
}
return undefined;
}
// x 181946
double f6396(double t_48556, double run9_48548, double t1_48547) { Globals& G = *now_; 
return ((-run9_48548) * ({ double t92575 = (1.0 - (num(({ const Value t92573[] = {Value(t_48556), Value(0.0), Value(t1_48547)}; call(G.S37_6242, undefined, t92573, uint32_t(3)); })) * 0.25)); (t92575 - (0.75 * num(({ const Value t92574[] = {Value((t_48556 / t1_48547))}; call(G.clamp52_6238, undefined, t92574, uint32_t(1)); })))); }));
}
// view 182068
Value w6414(const Call& c) { (void)c;   const double mid6_48622 = num(c.fn->held_()[0]); const Value f3_48621 = c.fn->held_()[1];  Value t_48623 = c[0]; 
return ((less(t_48623, Value(4.3), 0) || less(t_48623, Value(8.2), 1)) ? listed({Value(mid6_48622), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_48621, NM(7), SITE(59546))) - 0.2)), Value(0.62), Value(3.0)}));
}
// cooks 182135
Value f6432(Value c2_48680, Value d_48681) { Globals& G = *now_; 
const Value t92752 = c2_48680; needObject(t92752); Value P15_48682 = get(t92752, NM(892), SITE(59621)); Value G23_48683 = get(t92752, NM(678), SITE(59622)); Value X_48684 = add(get(G23_48683, NM(166), SITE(59623)), Value(0.95)); double dies_48685 = 6.6; double len3_48686 = 15.6; double mid6_48687 = ((num(add(add(get(G23_48683, NM(394), SITE(59624)), X_48684), Value(1.0))) / 2.0) + 0.15); Value pitch_48689 = get(({ const Value t92753[] = {d_48681}; call(G.low7_6264, undefined, t92753, uint32_t(1)); }), NM(380), SITE(59625));
return made(SHAPE(1052), {Value(len3_48686), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48685), Value(function(w6434, "view", 1, {G23_48683, Value(mid6_48687)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(7.4), TX(3071), TX(4704)})}), listed({listed({Value(dies_48685), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4714), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4714), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48686)})}), Value(function(w6435, "at", 1, {Value(dies_48685), X_48684, G23_48683, d_48681, pitch_48689, Value(len3_48686)}, 0))});
}
Value w6432(const Call& c) { (void)c;  return Value(f6432(c[0], c[1])); }
// x 182155
double f6443(Value t_48716) { Globals& G = *now_; 
return ((-9.0) * ({ double t92798 = (1.0 - (num(({ const Value t92796[] = {Value(Jmin(1.0, (num(t_48716) / 4.0)))}; call(G.ease22_6239, undefined, t92796, uint32_t(1)); })) * 0.2)); (t92798 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92797[] = {Value((num(t_48716) / 4.0))}; call(G.clamp52_6238, undefined, t92797, uint32_t(1)); }))), 2.0)))); }));
}
// function 182998
Value w6651(const Call& c) { (void)c;   const Value id_49471 = c.fn->held_()[0]; const Value q2_49475 = c.fn->held_()[1];  Value l_49477 = c[0]; 
return (equal(element(l_49477, 2.0), id_49471) ? listed({element(l_49477, 0.0), element(l_49477, 1.0), q2_49475}) : l_49477);
}
// function 185292
Value w6684(const Call& c) { (void)c;     Value a3_49645 = c[0]; Value b2_49646 = c[1]; 
return Value(({ Value t94468 = element(a3_49645, 1.0); (num(t94468) - num(element(b2_49646, 1.0))); }));
}
// at19 195312
Value f6856(Value e_50332, Value el2_50326, Value set8_50329, Value key7_50327) { Globals& G = *now_; 
Value r4_50333 = ({ const Value t96126 = el2_50326; invoke(t96126, NM(11), SITE(62219), nullptr, uint32_t(0)); }); Value z_50334 = call(G.over24_6874, undefined, nullptr, uint32_t(0));
if (truthy(z_50334)) {
{
double d_50338 = ({ Value t96127 = global(NM(10), SITE(62220)); (num(t96127) - num(get(e_50332, NM(2571), SITE(62221)))); });
(void)f6855(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50338), get(z_50334, NM(191), SITE(62226)), 0) ? ({ double t96130 = ({ double t96128 = G.FIRST6_6873; (t96128 * (d_50338 - G.LOW17_6869)); }); (t96130 / ({ Value t96129 = get(z_50334, NM(191), SITE(62222)); (num(t96129) - G.LOW17_6869); })); }) : ({ double t96135 = G.FIRST6_6873; (t96135 + ({ double t96134 = ({ double t96131 = (1.0 - G.FIRST6_6873); (t96131 * (d_50338 - num(get(z_50334, NM(191), SITE(62223))))); }); (t96134 / ({ double t96133 = ({ Value t96132 = get(z_50334, NM(13), SITE(62224)); (num(t96132) - num(get(z_50334, NM(191), SITE(62225)))); }); (t96133 - G.TOP16_6868); })); })); }))))), key7_50327, el2_50326);
return undefined;
}
}
Value low9_50335 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); Value y12_50336 = (truthy(low9_50335) ? Value(({ Value t96136 = global(NM(10), SITE(62227)); (num(t96136) - G.LOW17_6869); })) : get(r4_50333, NM(2096), SITE(62228))); Value h4_50337 = (truthy(low9_50335) ? Value(({ Value t96137 = call(G.far7_6871, undefined, nullptr, uint32_t(0)); (num(t96137) - G.LOW17_6869); })) : get(r4_50333, NM(42), SITE(62229)));
(void)f6855(Value(Jmax(0.06, Jmin(1.0, ({ double t96138 = (num(y12_50336) - num(get(e_50332, NM(2571), SITE(62230)))); (t96138 / (num(h4_50337) - G.TOP16_6868)); })))), key7_50327, el2_50326);
return undefined;
}
// __export 2
Value w6933(const Call& c) { Globals& G = *now_; (void)c;     Value target_50588 = c[0]; Value all6_50589 = c[1]; Value name_50590{};
for (Keys t98000(all6_50589); t98000.next();) { name_50590 = t98000.now();
(void)({ const Value t98001[] = {target_50588, name_50590, made(SHAPE(1253), {element(all6_50589, name_50590), Value(true)})}; call(G.__defProp_1, undefined, t98001, uint32_t(3)); });
}
return undefined;
}
// function 1180
Value w7120(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51209 = num(c.fn->held_()[0]); const double L5_51204 = num(c.fn->held_()[1]); const Value w_51186 = c.fn->held_()[2]; const Value cw_51197 = c.fn->held_()[3]; const double n3_51203 = num(c.fn->held_()[4]); const double up6_51185 = num(c.fn->held_()[5]); const double h4_51187 = num(c.fn->held_()[6]); const double side8_51205 = num(c.fn->held_()[7]); const double y02_51210 = num(c.fn->held_()[8]); const double ch2_51207 = num(c.fn->held_()[9]);  Value i_51220 = c[0]; 
return (truthy(({ const double t99515 = far8_51209; !truthy(t99515) ? Value(t99515) : Value(less(i_51220, Value(L5_51204), 3)); })) ? listed({Value((far8_51209 + (({ double t99512 = (num(i_51220) - L5_51204); (t99512 * ((num(w_51186) - far8_51209) - num(cw_51197))); }) / Jmax(1.0, ((n3_51203 - L5_51204) - 1.0))))), Value(({ double t99514 = (((up6_51185 + h4_51187) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99514 + (truthy(({ const Value t99513 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99513) ? t99513 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51220, Value(L5_51204), 0) ? 0.0 : side8_51205)), Value((y02_51210 + (num((less(i_51220, Value(L5_51204), 0) ? i_51220 : Value((num(i_51220) - L5_51204)))) * ch2_51207)))}));
}
// function 1404
Value w7150(const Call& c) { (void)c;   const Value b_51345 = c.fn->held_()[0]; const Value X_51339 = c.fn->held_()[1]; const Value Y_51352 = c.fn->held_()[2]; const Value ys2_51358 = c.fn->held_()[3];  Value r4_51362 = c[0]; Value i_51363 = c[1]; 
return (truthy(i_51363) ? ({ const Value t99821 = b_51345; ({ const Value t99822[] = {({ const Value t99823[] = {r4_51362}; call(X_51339, undefined, t99823, uint32_t(1)); }), ({ const Value t99824[] = {element(ys2_51358, i_51363)}; call(Y_51352, undefined, t99824, uint32_t(1)); })}; invoke(t99821, NM(276), SITE(65991), t99822, uint32_t(2)); }); }) : ({ const Value t99825 = b_51345; ({ const Value t99826[] = {({ const Value t99827[] = {r4_51362}; call(X_51339, undefined, t99827, uint32_t(1)); }), ({ const Value t99828[] = {element(ys2_51358, i_51363)}; call(Y_51352, undefined, t99828, uint32_t(1)); })}; invoke(t99825, NM(326), SITE(65992), t99826, uint32_t(2)); }); }));
}
// back 2234
Value w7222(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_51825 = c[0]; Value S44_51826 = c[1]; Value D11_51827 = c[2]; 
Value W9_51828 = TX(5787); Value st6_51829 = made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100960 = p_51825; ({ const Value t100961[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100962 = p_51825; ({ const Value t100963[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5788), TX(5789), TX(5790)}; invoke(t100962, NM(335), SITE(66674), t100963, uint32_t(7)); }); }), TX(5791), Value(1.4)}; invoke(t100960, NM(509), SITE(66675), t100961, uint32_t(5)); }); });
for (Walk t100964(listed({Value((-96.0)), Value(40.0)})); t100964.next();) { Value X_51836 = t100964.now();
{
(void)({ const Value t100965 = p_51825; ({ const Value t100966[] = {f7223(X_51836, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5792)}; invoke(t100965, NM(509), SITE(66676), t100966, uint32_t(3)); }); });
(void)({ const Value t100967 = p_51825; ({ const Value t100968[] = {f7223(X_51836, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100969 = p_51825; ({ const Value t100970[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1916), TX(5699)}; invoke(t100969, NM(335), SITE(66677), t100970, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100967, NM(509), SITE(66678), t100968, uint32_t(5)); }); });
}
}
(void)({ const Value t100971 = p_51825; ({ const Value t100972[] = {f7223(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5792)}; invoke(t100971, NM(509), SITE(66679), t100972, uint32_t(3)); }); });
(void)({ const Value t100973 = p_51825; ({ const Value t100974[] = {f7223(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100975 = p_51825; ({ const Value t100976[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1916), TX(5699)}; invoke(t100975, NM(335), SITE(66680), t100976, uint32_t(6)); }); }), TX(5517), Value(1.0)}; invoke(t100973, NM(509), SITE(66681), t100974, uint32_t(5)); }); });
(void)({ const Value t100977[] = {p_51825, Value((-96.0)), Value((-6.0)), Value(57.0), f7163(D11_51827, TOP17_51432, bodyOf3_51422), made(SHAPE(1322), {Value((-132.0)), Value(132.0), Value(8.4), st6_51829, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51440, undefined, t100977, uint32_t(6)); });
(void)({ const Value t100978 = p_51825; ({ const Value t100979[] = {get(U2_51421, NM(126), SITE(66682)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51828}; invoke(t100978, NM(440), SITE(66683), t100979, uint32_t(5)); }); });
(void)({ const Value t100980 = p_51825; ({ const Value t100981[] = {S44_51826, Value(57.0), made(SHAPE(1297), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51828, W9_51828, W9_51828}), TX(5793)})}; invoke(t100980, NM(2748), SITE(66684), t100981, uint32_t(3)); }); });
(void)({ const Value t100982 = p_51825; ({ const Value t100983[] = {S44_51826, get(S44_51826, NM(24), SITE(66685)), get(S44_51826, NM(130), SITE(66686)), Value(58.4), Value(3.0), TX(5794)}; invoke(t100982, NM(1121), SITE(66687), t100983, uint32_t(6)); }); });
(void)({ const Value t100984 = p_51825; ({ const Value t100985[] = {S44_51826, Value(41.0), Value(10.4), W9_51828, made(SHAPE(1298), {st6_51829, TX(5795)})}; invoke(t100984, NM(2749), SITE(66688), t100985, uint32_t(5)); }); });
(void)({ const Value t100986 = p_51825; ({ const Value t100987[] = {add(TX(5796), get(S44_51826, NM(2750), SITE(66689))), Value(40.0), Value((-26.0)), Value(7.0), W9_51828, made(SHAPE(1301), {Value(48.0)})}; invoke(t100986, NM(440), SITE(66690), t100987, uint32_t(6)); }); });
(void)({ const Value t100988 = get(self, NM(1262), SITE(66691)); ({ const Value t100989[] = {Value(function(w7224, "", 2, {clk2_51410, p_51825, W9_51828}, 2))}; invoke(t100988, NM(21), SITE(66692), t100989, uint32_t(1)); }); });
{ double i_51845 = 0.0;
for (; (i_51845 < 4.0); (i_51845 = (i_51845 + 1.0))) {
{
(void)({ const Value t100991 = p_51825; ({ const Value t100992[] = {Value(((-158.0) + (i_51845 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51845 < 2.0) ? TX(5797) : TX(5798)), TX(5799), Value(0.8)}; invoke(t100991, NM(488), SITE(66693), t100992, uint32_t(8)); }); });
if ((i_51845 < 2.0)) {
(void)({ const Value t100993 = p_51825; ({ const Value t100994[] = {Value(((-155.4) + (i_51845 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51845) ? TX(661) : TX(5800))}; invoke(t100993, NM(488), SITE(66694), t100994, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 3277
Value w7311(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52471 = c.fn->held_()[1]; const Value W9_52474 = c.fn->held_()[2];  const Value t102564 = listOf(c[0]); Value X_52480 = element(t102564, 0.0); Value y_52481 = element(t102564, 1.0); Value d_52482 = element(t102564, 2.0); Value a2_52483 = element(t102564, 3.0); Value b_52484 = element(t102564, 4.0); Value i_52485 = c[1]; 
{ double k_52486 = 0.0;
for (; (k_52486 <= 4.0); (k_52486 = (k_52486 + 1.0))) {
{
Value w_52487 = ({ const Value t102566[] = {Value((num(d_52482) * ((-52.0) + (20.0 * k_52486))))}; call(clk2_51410, undefined, t102566, uint32_t(1)); }); double c2_52488 = std::cos(num(w_52487)); double s2_52489 = std::sin(num(w_52487));
(void)({ const Value t102567 = p_52471; ({ const Value t102568[] = {((truthy(i_52485) ? (k_52486 == 4.0) : (k_52486 == 0.0)) ? TX(5839) : W9_52474), Value((truthy(Jmod(k_52486, 2.0)) ? 1.0 : 2.0)), add(X_52480, Value((c2_52488 * 20.5))), add(y_52481, Value((s2_52489 * 20.5))), add(X_52480, Value((c2_52488 * 15.8))), add(y_52481, Value((s2_52489 * 15.8)))}; invoke(t102567, NM(49), SITE(67600), t102568, uint32_t(6)); }); });
}
} }
(void)({ const Value t102569 = p_52471; ({ const Value t102570[] = {a2_52483, Value((num(X_52480) - (num(d_52482) * 11.0))), add(y_52481, Value(6.0)), Value(6.4), W9_52474, made(SHAPE(186), {Value(5.0)})}; invoke(t102569, NM(440), SITE(67601), t102570, uint32_t(6)); }); });
(void)({ const Value t102571 = p_52471; ({ const Value t102572[] = {b_52484, add(X_52480, Value((num(d_52482) * 11.0))), add(y_52481, Value(6.0)), Value(6.4), W9_52474, made(SHAPE(186), {Value(5.0)})}; invoke(t102571, NM(440), SITE(67602), t102572, uint32_t(6)); }); });
return undefined;
}
// text 4933
Value w7428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53228 = c[0]; Value px3_53229 = c[1]; Value py2_53230 = c[2]; Value size2_53231 = c[3]; Value color_53232 = c[4]; Value o_53233 = c[5]; 
(void)({ const Value t104032[] = {s2_53228, px3_53229, py2_53230, size2_53231, ({ const Value t104033 = self; ({ const Value t104034[] = {color_53232}; invoke(t104033, NM(186), SITE(68544), t104034, uint32_t(1)); }); }), o_53233}; call(superGet(HOMECLASS, NM(39), false, self), self, t104032, uint32_t(6)); });
return undefined;
}
// function 6399
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53887 = c.fn->held_()[0]; const Value S44_53888 = c.fn->held_()[1];  Value i_53893 = c[0]; Value f3_53894 = c[1]; 
return ({ const Value t106261 = self; ({ const Value t106262[] = {p_53887, f3_53894, (({ double t106263 = (num(f3_53894) * num(get(S44_53888, NM(130), SITE(69952)))); less(Value(t106263), get(S44_53888, NM(24), SITE(69953)), 3); }) ? TX(6567) : TX(6568))}; invoke(t106261, NM(1734), SITE(69954), t106262, uint32_t(3)); }); });
}
// function 6458
Value w7571(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53915 = c.fn->held_()[0]; const Value S44_53916 = c.fn->held_()[1];  Value i_53921 = c[0]; Value f3_53922 = c[1]; 
(void)({ const Value t106330 = self; ({ const Value t106331[] = {p_53915, Value((-1.0)), f3_53922, (({ double t106332 = (num(f3_53922) * num(get(S44_53916, NM(130), SITE(69999)))); less(Value(t106332), get(S44_53916, NM(24), SITE(70000)), 3); }) ? TX(6583) : TX(6584))}; invoke(t106330, NM(1734), SITE(70001), t106331, uint32_t(4)); }); });
return undefined;
}
// function 6780
Value w7615(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54080 = c.fn->held_()[0]; const double x_54089 = num(c.fn->held_()[1]); const Value g_54085 = c.fn->held_()[2]; const Value G23_54084 = c.fn->held_()[3];  const Value t106818 = listOf(c[0]); Value n3_54091 = element(t106818, 0.0); Value s2_54092 = element(t106818, 1.0); Value q2_54093 = element(t106818, 2.0); Value i_54094 = c[1]; 
double y_54095 = ((-51.0) + (num(i_54094) * 32.5));
(void)({ const Value t106819 = p_54080; ({ const Value t106820[] = {n3_54091, Value((x_54089 - 27.0)), Value(y_54095), Value(7.6), g_54085, made(SHAPE(1377), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106819, NM(39), SITE(70344), t106820, uint32_t(6)); }); });
(void)({ const Value t106821 = p_54080; ({ const Value t106822[] = {s2_54092, Value((x_54089 + 27.0)), Value(y_54095), Value(8.4), G23_54084, made(SHAPE(1377), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106821, NM(39), SITE(70345), t106822, uint32_t(6)); }); });
(void)({ const Value t106823 = p_54080; ({ const Value t106824[] = {Value((x_54089 - 27.0)), Value((y_54095 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106823, NM(120), SITE(70346), t106824, uint32_t(5)); }); });
(void)({ const Value t106825 = p_54080; ({ const Value t106826[] = {Value((x_54089 - 27.0)), Value((y_54095 + 8.0)), Value((54.0 * num(({ const Value t106827[] = {q2_54093}; call(G.clamp2_136, undefined, t106827, uint32_t(1)); })))), Value(5.0), G23_54084}; invoke(t106825, NM(120), SITE(70347), t106826, uint32_t(5)); }); });
return undefined;
}
// function 7160
Value w7646(const Call& c) { (void)c;      
return null;
}
// state 7384
Value w7664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54407 = c[0]; Value t_54408 = c[1]; Value L5_54409 = c[2]; Value left_54410 = c[3]; 
bool slides_54411 = (std::fabs(num(get(t_54408, NM(2222), SITE(71211)))) > 0.3); double turns_54412 = std::fabs(num(get(t_54408, NM(2788), SITE(71212))));
Value s2_54413 = (!truthy(get(t_54408, NM(449), SITE(71236))) ? null : (truthy(get(t_54408, NM(2630), SITE(71235))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(71213))}) : (!truthy(get(t_54408, NM(2543), SITE(71234))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(71214))}) : (truthy(get(t_54408, NM(2260), SITE(71233))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(71215))}) : (truthy(get(t_54408, NM(2154), SITE(71232))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(71216))}) : (truthy(get(t_54408, NM(1803), SITE(71231))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(71217))}) : (truthy(get(t_54408, NM(2563), SITE(71230))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54408, NM(2007), SITE(71229))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(71218))}) : (((slides_54411 && (turns_54412 > 6.0)) && (turns_54412 > std::fabs(num(get(t_54408, NM(1992), SITE(71228)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(71219))}) : (((slides_54411 && (std::fabs(num(get(t_54408, NM(1992), SITE(71226)))) > 5.0)) && (turns_54412 < std::fabs(num(get(t_54408, NM(1992), SITE(71227)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(71220))}) : (truthy(get(t_54408, NM(2051), SITE(71225))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(71221))}) : (((less(get(t_54408, NM(1520), SITE(71223)), Value(0.05), 1) && less(get(t_54408, NM(1992), SITE(71224)), Value(3.0), 1)) && !truthy(left_54410)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(71222))}) : null))))))))))));
if (!truthy(s2_54413)) {
return undefined;
}
double room9_54414 = (({ Value t107647 = get(self, NM(2717), SITE(71237)); (num(t107647) - num(get(self, NM(1427), SITE(71238)))); }) - 12.0);
double q2_54416 = f7665(element(s2_54413, 0.0), x_54407, room9_54414);
if ((q2_54416 < 9.9)) {
{
Value k_54418 = ({ Value t107648 = G.SHORT2_179; element(t107648, element(s2_54413, 0.0)); });
if ((!truthy(k_54418) || ((q2_54416 = f7665(k_54418, x_54407, room9_54414)) < 9.9))) {
return undefined;
}
(void)({ const Value t107649 = k_54418; put(s2_54413, Value(0.0), t107649); t107649; });
}
}
(void)({ const Value t107651 = ({ const Value t107650[] = {Value(q2_54416), Value(600.0)}; call(G.F_31, undefined, t107650, uint32_t(2)); }); set(x_54407, NM(26), t107651, SITE(71239)); t107651; });
(void)({ const Value t107652 = (truthy(left_54410) ? TX(13) : TX(11)); set(x_54407, NM(31), t107652, SITE(71240)); t107652; });
(void)({ const Value t107653 = TX(2630); set(x_54407, NM(1897), t107653, SITE(71241)); t107653; });
(void)({ const Value t107655 = ((({ Value t107654 = element(s2_54413, 1.0); equal(t107654, get(G.C_30, NM(24), SITE(71242))); }) && less(get(x_54407, NM(25), SITE(71243)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54413, 1.0)); set(x_54407, NM(27), t107655, SITE(71244)); t107655; });
(void)({ const Value t107656[] = {x_54407, element(s2_54413, 0.0), (truthy(left_54410) ? add(get(self, NM(1427), SITE(71245)), Value(6.0)) : Value((num(({ Value t107657 = get(self, NM(1427), SITE(71246)); add(t107657, get(self, NM(2717), SITE(71247))); })) / 2.0))), Value((num(get(L5_54409, NM(2096), SITE(71248))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107656, uint32_t(5)); });
(void)({ const Value t107658 = TX(13); set(x_54407, NM(31), t107658, SITE(71249)); t107658; });
return undefined;
}
// v 7507
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value t_54485 = c[0]; 
return Value(({ double t107783 = std::fabs(num(({ const Value t107782 = get(t_54485, NM(1992), SITE(71336)); truthy(t107782) ? t107782 : Value(0.0); }))); (t107783 * num(get(G.U_21, NM(152), SITE(71337)))); }));
}
// large 7996
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value i_54680 = c[0]; 
Value q2_54681 = ({ const Value t108106 = G.mains_226; ({ const Value t108107[] = {i_54680}; invoke(t108106, NM(75), SITE(71596), t108107, uint32_t(1)); }); });
if (!truthy(q2_54681)) {
(void)({ const Value t108108 = G.mains_226; ({ const Value t108109[] = {i_54680, (q2_54681 = ({ const Value t108113 = ({ const Value t108111 = ({ const Value t108110[] = {i_54680}; call(G.norm_225, undefined, t108110, uint32_t(1)); }); ({ const Value t108112[] = {Value(function(w7729, "", 1, {}, 2))}; invoke(t108111, NM(70), SITE(71597), t108112, uint32_t(1)); }); }); ({ const Value t108114[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t108113, NM(16), SITE(71598), t108114, uint32_t(1)); }); }))}; invoke(t108108, NM(76), SITE(71599), t108109, uint32_t(2)); }); });
}
return q2_54681;
}
// function 10506
Value w7975(const Call& c) { (void)c;   const Value g_55912 = c.fn->held_()[0];  const Value t110883 = listOf(c[0]); Value c2_55913 = element(t110883, 0.0); Value p_55914 = element(t110883, 1.0); 
return ({ const Value t110884 = g_55912; ({ const Value t110885[] = {p_55914, c2_55913}; invoke(t110884, NM(45), SITE(73984), t110885, uint32_t(2)); }); });
}
// rigbox 14372
Value w8307(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56896 = c[0]; Value more8_56897 = c[1]; 
return f109(({ Obj* t114614 = object(9); t114614->put(NM(152), Value(0.2)); t114614->put(NM(142), G.BOX_467); t114614->put(NM(174), G.DUAL_531); t114614->put(NM(138), Value(260.0)); t114614->put(NM(175), Value(80.0)); t114614->put(NM(176), Value(26.0)); t114614->put(NM(103), ({ const Value t114615[] = {Value(129.5), h4_56896, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114615, uint32_t(4)); })); t114614->put(NM(166), Value(function(w8308, "nose", 1, {}, 0))); copyInto(t114614, more8_56897); Value{t114614}; }));
}
// function 14573
Value w8335(const Call& c) { (void)c;   const Value dx_56946 = c.fn->held_()[0]; const Value y_56947 = c.fn->held_()[1];  Value p_56953 = c[0]; 
return glue({add(element(p_56953, 0.0), dx_56946), TX(1), add(element(p_56953, 1.0), y_56947)});
}
// back 14634
Value w8339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56958 = c[0]; 
(void)({ const Value t114919 = P15_56958; ({ const Value t114920[] = {({ const Value t114921[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114921, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114919, NM(116), SITE(75190), t114920, uint32_t(3)); }); });
Value b_56959 = ({ const Value t114922[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114922, uint32_t(5)); });
(void)({ const Value t114923 = P15_56958; ({ const Value t114924[] = {b_56959, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114923, NM(116), SITE(75191), t114924, uint32_t(2)); }); });
(void)({ const Value t114925 = P15_56958; ({ const Value t114926[] = {b_56959, Value(0.6), TX(70), Value(0.7)}; invoke(t114925, NM(117), SITE(75192), t114926, uint32_t(4)); }); });
{ double i_56960 = 0.0;
for (; (i_56960 < 3.0); (i_56960 = (i_56960 + 1.0))) {
(void)({ const Value t114928 = P15_56958; ({ const Value t114929[] = {({ const Value t114930[] = {listed({Value((44.0 + (i_56960 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56960 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56960 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56960 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114930, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114928, NM(129), SITE(75193), t114929, uint32_t(3)); }); });
} }
(void)({ const Value t114931[] = {P15_56958, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7283, undefined, t114931, uint32_t(5)); });
(void)({ const Value t114932 = P15_56958; ({ const Value t114933[] = {({ const Value t114934[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114934, uint32_t(3)); }), TX(59)}; invoke(t114932, NM(129), SITE(75194), t114933, uint32_t(2)); }); });
(void)({ const Value t114935[] = {P15_56958, Value(75.0)}; call(G.plate_7287, undefined, t114935, uint32_t(2)); });
(void)({ const Value t114936 = P15_56958; ({ const Value t114937[] = {({ const Value t114938[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114938, uint32_t(4)); }), TX(119)}; invoke(t114936, NM(129), SITE(75195), t114937, uint32_t(2)); }); });
return undefined;
}
// mirrorglass 14998
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57053 = c[0]; Value x_57054 = c[1]; Value y_57055 = c[2]; 
return ({ const Value t115379 = P15_57053; ({ const Value t115380[] = {({ const Value t115381[] = {x_57054, y_57055, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115381, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115379, NM(129), SITE(75357), t115380, uint32_t(2)); }); });
}
// from2 18431
Value w8536(const Call& c) { (void)c;     Value dx_57823 = c[0]; Value dy_57824 = c[1]; Value k_57825 = c[2]; Value c2_57826 = c[3]; 
double l_57827 = ({ const double t121237 = Jhypot(num(dx_57823), num(dy_57824)); truthy(t121237) ? t121237 : 1.0; });
return made(SHAPE(488), {Value((num(dx_57823) / l_57827)), Value((num(dy_57824) / l_57827)), k_57825, c2_57826});
}
// function 23375
Value w8638(const Call& c) { (void)c;     Value p_58125 = c[0]; Value q2_58126 = c[1]; Value from4_58127 = c[2]; Value to2_58128 = c[3]; Value H7_58129 = c[4]; 
double n3_58130 = (num(lengthOf(q2_58126, SITE(77721))) - 1.0); Value h4_58131 = ({ const Value t121816 = H7_58129; truthy(t121816) ? t121816 : ({ const Value t121814 = ({ const Value t121812 = q2_58126; ({ const Value t121813[] = {Value(1.0)}; invoke(t121812, NM(74), SITE(77722), t121813, uint32_t(1)); }); }); ({ const Value t121815[] = {Value(function(w8639, "", 2, {q2_58126}, 2))}; invoke(t121814, NM(16), SITE(77723), t121815, uint32_t(1)); }); }); }); Value T6_58132 = Value(object());
for (Walk t121817(listed({TX(2687), TX(6148)})); t121817.next();) { Value k_58135 = t121817.now();
{
Value s2_58136 = ({ const Value t121818 = h4_58131; ({ const Value t121819[] = {Value(function(w8640, "", 2, {q2_58126, k_58135}, 2))}; invoke(t121818, NM(16), SITE(77724), t121819, uint32_t(1)); }); }); Value A3_58137 = listed({Value(0.0)}); Value B14_58138 = listed({Value(1.0)}); Value C7_58139 = listed({Value(1.0)}); Value R6_58140 = listed({Value((2.0 * num(element(s2_58136, 0.0))))});
{ double i_58144 = 1.0;
for (; (i_58144 < n3_58130); (i_58144 = (i_58144 + 1.0))) {
{
(void)({ const Value t121821 = A3_58137; ({ const Value t121822[] = {element(h4_58131, i_58144)}; invoke(t121821, NM(2), SITE(77725), t121822, uint32_t(1)); }); });
(void)({ const Value t121823 = B14_58138; ({ const Value t121824[] = {Value((2.0 * num(({ Value t121825 = element(h4_58131, (i_58144 - 1.0)); add(t121825, element(h4_58131, i_58144)); }))))}; invoke(t121823, NM(2), SITE(77726), t121824, uint32_t(1)); }); });
(void)({ const Value t121826 = C7_58139; ({ const Value t121827[] = {element(h4_58131, (i_58144 - 1.0))}; invoke(t121826, NM(2), SITE(77727), t121827, uint32_t(1)); }); });
(void)({ const Value t121828 = R6_58140; ({ const Value t121829[] = {Value((3.0 * ({ double t121832 = ({ Value t121830 = element(h4_58131, i_58144); (num(t121830) * num(element(s2_58136, (i_58144 - 1.0)))); }); (t121832 + ({ Value t121831 = element(h4_58131, (i_58144 - 1.0)); (num(t121831) * num(element(s2_58136, i_58144))); })); })))}; invoke(t121828, NM(2), SITE(77728), t121829, uint32_t(1)); }); });
}
} }
(void)({ const Value t121833 = A3_58137; ({ const Value t121834[] = {Value(1.0)}; invoke(t121833, NM(2), SITE(77729), t121834, uint32_t(1)); }); });
(void)({ const Value t121835 = B14_58138; ({ const Value t121836[] = {Value(1.0)}; invoke(t121835, NM(2), SITE(77730), t121836, uint32_t(1)); }); });
(void)({ const Value t121837 = C7_58139; ({ const Value t121838[] = {Value(0.0)}; invoke(t121837, NM(2), SITE(77731), t121838, uint32_t(1)); }); });
(void)({ const Value t121839 = R6_58140; ({ const Value t121840[] = {Value((2.0 * num(element(s2_58136, (n3_58130 - 1.0)))))}; invoke(t121839, NM(2), SITE(77732), t121840, uint32_t(1)); }); });
if ((n3_58130 == 1.0)) {
{
(void)({ const Value t121841 = listed({element(s2_58136, 0.0), element(s2_58136, 0.0)}); put(T6_58132, k_58135, t121841); t121841; });
continue;
}
}
if ((n3_58130 > 1.0)) {
{ double i_58145 = 1.0;
for (; (i_58145 <= n3_58130); (i_58145 = (i_58145 + 1.0))) {
{
double w_58146 = ({ Value t121843 = element(A3_58137, i_58145); (num(t121843) / num(element(B14_58138, (i_58145 - 1.0)))); });
(void)({ const Value t121844 = B14_58138; const Value t121845 = Value(i_58145); const Value t121846 = element(t121844, t121845); const double t121847 = (num(t121846) - (w_58146 * num(element(C7_58139, (i_58145 - 1.0))))); put(t121844, t121845, Value(t121847)); t121847; });
(void)({ const Value t121848 = R6_58140; const Value t121849 = Value(i_58145); const Value t121850 = element(t121848, t121849); const double t121851 = (num(t121850) - (w_58146 * num(element(R6_58140, (i_58145 - 1.0))))); put(t121848, t121849, Value(t121851)); t121851; });
}
} }
}
Value t_58141 = ({ const Value t121852 = Value(array()); put(T6_58132, k_58135, t121852); t121852; });
(void)({ const double t121854 = ({ Value t121853 = element(R6_58140, n3_58130); (num(t121853) / num(element(B14_58138, n3_58130))); }); put(t_58141, Value(n3_58130), Value(t121854)); t121854; });
{ double i_58147 = (n3_58130 - 1.0);
for (; (i_58147 >= 0.0); (i_58147 = (i_58147 - 1.0))) {
(void)({ double t121860 = i_58147; ({ const double t121859 = ({ double t121858 = ({ Value t121857 = element(R6_58140, i_58147); (num(t121857) - ({ Value t121856 = element(C7_58139, i_58147); (num(t121856) * num(element(t_58141, (i_58147 + 1.0)))); })); }); (t121858 / num(element(B14_58138, i_58147))); }); put(t_58141, Value(t121860), Value(t121859)); t121859; }); });
} }
}
}
{ Value i_58148 = from4_58127;
for (; less(i_58148, to2_58128, 0); (i_58148 = Value((num(i_58148) + 1.0)))) {
{
Value a2_58149 = element(q2_58126, i_58148); Value b_58150 = element(q2_58126, add(i_58148, Value(1.0))); double d_58151 = (num(element(h4_58131, i_58148)) / 3.0);
(void)({ const Value t121862 = p_58125; ({ const Value t121863[] = {({ Value t121865 = get(a2_58149, NM(7), SITE(77733)); add(t121865, Value((num(({ Value t121864 = get(T6_58132, NM(7), SITE(77734)); element(t121864, i_58148); })) * d_58151))); }), ({ Value t121867 = get(a2_58149, NM(8), SITE(77735)); add(t121867, Value((num(({ Value t121866 = get(T6_58132, NM(8), SITE(77736)); element(t121866, i_58148); })) * d_58151))); }), Value(({ Value t121869 = get(b_58150, NM(7), SITE(77737)); (num(t121869) - (num(({ Value t121868 = get(T6_58132, NM(7), SITE(77738)); element(t121868, add(i_58148, Value(1.0))); })) * d_58151)); })), Value(({ Value t121871 = get(b_58150, NM(8), SITE(77739)); (num(t121871) - (num(({ Value t121870 = get(T6_58132, NM(8), SITE(77740)); element(t121870, add(i_58148, Value(1.0))); })) * d_58151)); })), get(b_58150, NM(7), SITE(77741)), get(b_58150, NM(8), SITE(77742))}; invoke(t121862, NM(338), SITE(77743), t121863, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 25431
Value w8717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58356 = c[0]; 
return ({ const Value t122299[] = {({ const Value t122300[] = {s2_58356}; call(G.list_734, undefined, t122300, uint32_t(1)); }), Value(false)}; call(G.curve_735, undefined, t122299, uint32_t(2)); });
}
// stalks 25484
Value w8732(const Call& c) { (void)c;     Value P15_58438 = c[0]; Value y_58439 = c[1]; Value t122403 = c[2]; if (t122403.undef()) t122403 = Value(24.0); Value l_58440 = t122403; Value t122404 = c[3]; if (t122404.undef()) t122404 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58441 = t122404; 
(void)({ const Value t122405 = P15_58438; ({ const Value t122406[] = {glue({TX(8181), y_58439, TX(69), Value((-num(l_58440))), TX(1), add(y_58439, Value(2.6))}), Value(1.7), col_58441, Value(1.0)}; invoke(t122405, NM(117), SITE(78002), t122406, uint32_t(4)); }); });
(void)({ const Value t122407 = P15_58438; ({ const Value t122408[] = {glue({TX(8182), y_58439, TX(69), l_58440, TX(1), add(y_58439, Value(2.6))}), Value(1.7), col_58441, Value(1.0)}; invoke(t122407, NM(117), SITE(78003), t122408, uint32_t(4)); }); });
return undefined;
}
// front 25818
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58508 = c[0]; 
(void)({ const Value t123095 = P15_58508; ({ const Value t123096[] = {({ const Value t123097[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t123097, uint32_t(4)); }), TX(70)}; invoke(t123095, NM(116), SITE(78240), t123096, uint32_t(2)); }); });
(void)({ const Value t123098 = P15_58508; ({ const Value t123099[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t123098, NM(150), SITE(78241), t123099, uint32_t(3)); }); });
(void)({ const Value t123100[] = {P15_58508, ({ const Value t123101[] = {G.E53f_760}; call(G.half_737, undefined, t123101, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t123100, uint32_t(6)); });
(void)({ const Value t123102[] = {P15_58508, ({ const Value t123103[] = {TX(8318)}; call(G.half_737, undefined, t123103, uint32_t(1)); }), ({ const Value t123104[] = {TX(8319)}; call(G.half_737, undefined, t123104, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t123102, uint32_t(5)); });
(void)({ const Value t123105 = P15_58508; ({ const Value t123106[] = {({ const Value t123107[] = {TX(8320)}; call(G.run2_740, undefined, t123107, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123105, NM(117), SITE(78242), t123106, uint32_t(4)); }); });
(void)({ const Value t123108 = P15_58508; ({ const Value t123109[] = {({ const Value t123110[] = {TX(8321)}; call(G.run2_740, undefined, t123110, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123108, NM(117), SITE(78243), t123109, uint32_t(4)); }); });
(void)({ const Value t123111 = P15_58508; ({ const Value t123112[] = {({ const Value t123113[] = {TX(8322)}; call(G.half_737, undefined, t123113, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t123111, NM(127), SITE(78244), t123112, uint32_t(4)); }); });
(void)({ const Value t123114 = P15_58508; ({ const Value t123115[] = {({ const Value t123116[] = {TX(8323)}; call(G.run2_740, undefined, t123116, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123114, NM(128), SITE(78245), t123115, uint32_t(4)); }); });
(void)({ const Value t123117 = P15_58508; ({ const Value t123118[] = {({ const Value t123119[] = {TX(8324)}; call(G.half_737, undefined, t123119, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t123117, NM(127), SITE(78246), t123118, uint32_t(4)); }); });
(void)({ const Value t123120 = P15_58508; ({ const Value t123121[] = {({ const Value t123122[] = {TX(8325)}; call(G.run2_740, undefined, t123122, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t123120, NM(128), SITE(78247), t123121, uint32_t(4)); }); });
(void)({ const Value t123123 = P15_58508; ({ const Value t123124[] = {({ const Value t123125[] = {TX(8326)}; call(G.run2_740, undefined, t123125, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t123123, NM(128), SITE(78248), t123124, uint32_t(4)); }); });
for (Walk t123126(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t123126.next();) { const Value t123127 = listOf(t123126.now()); Value y_58513 = element(t123127, 0.0); Value w_58514 = element(t123127, 1.0);
{
(void)({ const Value t123128 = P15_58508; ({ const Value t123129[] = {glue({TX(89), Value((-num(w_58514))), TX(1), y_58513, TX(7341), w_58514}), Value(0.6), TX(70), Value(0.85)}; invoke(t123128, NM(117), SITE(78249), t123129, uint32_t(4)); }); });
(void)({ const Value t123130 = P15_58508; ({ const Value t123131[] = {glue({TX(89), Value((-num(w_58514))), TX(1), Value((num(y_58513) - 0.45)), TX(7341), w_58514}), Value(0.25), TX(113), Value(0.7)}; invoke(t123130, NM(117), SITE(78250), t123131, uint32_t(4)); }); });
}
}
for (Walk t123132(listed({Value(79.6), Value(80.8), Value(81.9)})); t123132.next();) { Value y_58515 = t123132.now();
(void)({ const Value t123133 = P15_58508; ({ const Value t123134[] = {glue({TX(8327), y_58515, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t123133, NM(128), SITE(78251), t123134, uint32_t(4)); }); });
}
Value F6_58509 = ({ const Value t123135[] = {TX(8329)}; call(G.half_737, undefined, t123135, uint32_t(1)); });
(void)({ const Value t123136 = P15_58508; ({ const Value t123137[] = {F6_58509, TX(70)}; invoke(t123136, NM(116), SITE(78252), t123137, uint32_t(2)); }); });
(void)({ const Value t123138 = P15_58508; ({ const Value t123139[] = {F6_58509, Value(0.4), TX(123), Value(0.8)}; invoke(t123138, NM(117), SITE(78253), t123139, uint32_t(4)); }); });
(void)({ const Value t123140 = P15_58508; ({ const Value t123141[] = {({ const Value t123142[] = {TX(8330)}; call(G.half_737, undefined, t123142, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123140, NM(127), SITE(78254), t123141, uint32_t(4)); }); });
for (Walk t123143(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t123143.next();) { const Value t123144 = listOf(t123143.now()); Value x_58516 = element(t123144, 0.0); Value k_58517 = element(t123144, 1.0);
{
(void)({ const Value t123145 = P15_58508; ({ const Value t123146[] = {({ const Value t123147[] = {x_58516, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t123147, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t123145, NM(129), SITE(78255), t123146, uint32_t(2)); }); });
(void)({ const Value t123148 = P15_58508; ({ const Value t123149[] = {({ const Value t123150[] = {x_58516, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t123150, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t123148, NM(129), SITE(78256), t123149, uint32_t(2)); }); });
if (equal(k_58517, TX(117))) { (void)({ const Value t123151 = P15_58508; ({ const Value t123152[] = {TX(117), ({ const Value t123153[] = {x_58516, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123153, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t123151, NM(133), SITE(78257), t123152, uint32_t(3)); }); });
 } else { (void)({ const Value t123154 = P15_58508; ({ const Value t123155[] = {({ const Value t123156[] = {x_58516, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123156, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t123154, NM(129), SITE(78258), t123155, uint32_t(2)); }); });
 }
(void)({ const Value t123157 = P15_58508; ({ const Value t123158[] = {({ const Value t123159[] = {x_58516, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123159, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t123157, NM(135), SITE(78259), t123158, uint32_t(4)); }); });
if (equal(k_58517, TX(117))) {
{
(void)({ const Value t123160 = P15_58508; ({ const Value t123161[] = {({ const Value t123162[] = {x_58516, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123162, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t123160, NM(129), SITE(78260), t123161, uint32_t(3)); }); });
(void)({ const Value t123163 = P15_58508; ({ const Value t123164[] = {({ const Value t123165[] = {x_58516, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123165, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t123163, NM(128), SITE(78261), t123164, uint32_t(4)); }); });
(void)({ const Value t123166 = P15_58508; ({ const Value t123167[] = {({ const Value t123168[] = {Value((num(x_58516) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t123168, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t123166, NM(129), SITE(78262), t123167, uint32_t(3)); }); });
}
} else {
for (Walk t123169(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t123169.next();) { Value q2_58518 = t123169.now();
(void)({ const Value t123170 = P15_58508; ({ const Value t123171[] = {glue({TX(89), ({ const Value t123172[] = {add(x_58516, q2_58518)}; call(G.R_733, undefined, t123172, uint32_t(1)); }), TX(1), ({ const Value t123173[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58518) * num(q2_58518))))))}; call(G.R_733, undefined, t123173, uint32_t(1)); }), TX(7684), ({ const Value t123174[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58518) * num(q2_58518))))))}; call(G.R_733, undefined, t123174, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t123170, NM(128), SITE(78263), t123171, uint32_t(4)); }); });
}
}
(void)({ const Value t123175 = P15_58508; ({ const Value t123176[] = {({ const Value t123177[] = {x_58516, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t123177, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t123175, NM(128), SITE(78264), t123176, uint32_t(4)); }); });
}
}
Value G23_58510 = ({ const Value t123178[] = {TX(8331)}; call(G.half_737, undefined, t123178, uint32_t(1)); });
(void)({ const Value t123179 = P15_58508; ({ const Value t123180[] = {G23_58510, TX(116)}; invoke(t123179, NM(116), SITE(78265), t123180, uint32_t(2)); }); });
(void)({ const Value t123181 = P15_58508; ({ const Value t123182[] = {G23_58510, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t123181, NM(127), SITE(78266), t123182, uint32_t(4)); }); });
(void)({ const Value t123183 = P15_58508; ({ const Value t123184[] = {G23_58510, Value(0.4), TX(70), Value(0.8)}; invoke(t123183, NM(117), SITE(78267), t123184, uint32_t(4)); }); });
Value I2_58511 = ({ const Value t123185[] = {TX(8332)}; call(G.shut_739, undefined, t123185, uint32_t(1)); });
(void)({ const Value t123186 = P15_58508; ({ const Value t123187[] = {I2_58511, TX(70)}; invoke(t123186, NM(129), SITE(78268), t123187, uint32_t(2)); }); });
{ double x_58519 = 4.4;
for (; (x_58519 < 41.0); (void)(x_58519 = (x_58519 + 1.9))) {
(void)({ const Value t123189 = P15_58508; ({ const Value t123190[] = {glue({TX(89), ({ const Value t123191[] = {Value(x_58519)}; call(G.R_733, undefined, t123191, uint32_t(1)); }), TX(8333), Value(((x_58519 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t123189, NM(128), SITE(78269), t123190, uint32_t(4)); }); });
} }
(void)({ const Value t123192 = P15_58508; ({ const Value t123193[] = {I2_58511, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t123192, NM(128), SITE(78270), t123193, uint32_t(4)); }); });
(void)({ const Value t123194 = P15_58508; ({ const Value t123195[] = {({ const Value t123196[] = {TX(8334)}; call(G.half_737, undefined, t123196, uint32_t(1)); }), TX(152)}; invoke(t123194, NM(116), SITE(78271), t123195, uint32_t(2)); }); });
(void)({ const Value t123197 = P15_58508; ({ const Value t123198[] = {({ const Value t123199[] = {TX(8335)}; call(G.half_737, undefined, t123199, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t123197, NM(116), SITE(78272), t123198, uint32_t(2)); }); });
Value B14_58512 = ({ const Value t123200[] = {TX(8336)}; call(G.half_737, undefined, t123200, uint32_t(1)); });
(void)({ const Value t123201 = P15_58508; ({ const Value t123202[] = {B14_58512}; invoke(t123201, NM(116), SITE(78273), t123202, uint32_t(1)); }); });
(void)({ const Value t123203 = P15_58508; ({ const Value t123204[] = {B14_58512, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t123203, NM(127), SITE(78274), t123204, uint32_t(4)); }); });
(void)({ const Value t123205 = P15_58508; ({ const Value t123206[] = {({ const Value t123207[] = {TX(8337)}; call(G.arch_738, undefined, t123207, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t123205, NM(117), SITE(78275), t123206, uint32_t(4)); }); });
(void)({ const Value t123208 = P15_58508; ({ const Value t123209[] = {({ const Value t123210[] = {TX(8338)}; call(G.run2_740, undefined, t123210, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123208, NM(128), SITE(78276), t123209, uint32_t(4)); }); });
(void)({ const Value t123211 = P15_58508; ({ const Value t123212[] = {({ const Value t123213[] = {TX(8339)}; call(G.run2_740, undefined, t123213, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123211, NM(128), SITE(78277), t123212, uint32_t(4)); }); });
(void)({ const Value t123214 = P15_58508; ({ const Value t123215[] = {({ const Value t123216[] = {TX(8340)}; call(G.half_737, undefined, t123216, uint32_t(1)); }), TX(70)}; invoke(t123214, NM(116), SITE(78278), t123215, uint32_t(2)); }); });
(void)({ const Value t123217 = P15_58508; ({ const Value t123218[] = {({ const Value t123219[] = {TX(8341)}; call(G.shut_739, undefined, t123219, uint32_t(1)); }), TX(70)}; invoke(t123217, NM(129), SITE(78279), t123218, uint32_t(2)); }); });
{ double x_58520 = 45.0;
for (; (x_58520 < 63.0); (void)(x_58520 = (x_58520 + 1.6))) {
(void)({ const Value t123221 = P15_58508; ({ const Value t123222[] = {glue({TX(89), ({ const Value t123223[] = {Value(x_58520)}; call(G.R_733, undefined, t123223, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123221, NM(128), SITE(78280), t123222, uint32_t(4)); }); });
} }
for (Walk t123224(listed({Value(44.4), Value(46.0), Value(47.6)})); t123224.next();) { Value y_58521 = t123224.now();
(void)({ const Value t123225 = P15_58508; ({ const Value t123226[] = {glue({TX(8343), y_58521, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123225, NM(128), SITE(78281), t123226, uint32_t(4)); }); });
}
(void)({ const Value t123227 = P15_58508; ({ const Value t123228[] = {({ const Value t123229[] = {TX(8340)}; call(G.half_737, undefined, t123229, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t123227, NM(117), SITE(78282), t123228, uint32_t(4)); }); });
(void)({ const Value t123230 = P15_58508; ({ const Value t123231[] = {TX(143), ({ const Value t123232[] = {TX(8345)}; call(G.shut_739, undefined, t123232, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t123230, NM(133), SITE(78283), t123231, uint32_t(3)); }); });
for (Walk t123233(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t123233.next();) { Value x_58522 = t123233.now();
(void)({ const Value t123234 = P15_58508; ({ const Value t123235[] = {glue({TX(89), x_58522, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t123234, NM(128), SITE(78284), t123235, uint32_t(4)); }); });
}
(void)({ const Value t123236 = P15_58508; ({ const Value t123237[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t123236, NM(136), SITE(78285), t123237, uint32_t(4)); }); });
(void)({ const Value t123238 = P15_58508; ({ const Value t123239[] = {({ const Value t123240[] = {TX(8347)}; call(G.half_737, undefined, t123240, uint32_t(1)); }), TX(70)}; invoke(t123238, NM(116), SITE(78286), t123239, uint32_t(2)); }); });
for (Walk t123241(listed({Value(29.4), Value(32.6)})); t123241.next();) { Value y_58523 = t123241.now();
{
(void)({ const Value t123242 = P15_58508; ({ const Value t123243[] = {glue({TX(8348), y_58523, TX(8349)}), Value(1.1), TX(281)}; invoke(t123242, NM(117), SITE(78287), t123243, uint32_t(3)); }); });
(void)({ const Value t123244 = P15_58508; ({ const Value t123245[] = {glue({TX(8348), add(y_58523, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t123244, NM(117), SITE(78288), t123245, uint32_t(4)); }); });
}
}
for (Walk t123246(listed({Value(9.6), Value(28.8)})); t123246.next();) { Value x_58524 = t123246.now();
(void)({ const Value t123247 = P15_58508; ({ const Value t123248[] = {glue({TX(89), x_58524, TX(8350)}), Value(1.1), TX(281)}; invoke(t123247, NM(128), SITE(78289), t123248, uint32_t(3)); }); });
}
(void)({ const Value t123249 = P15_58508; ({ const Value t123250[] = {({ const Value t123251[] = {TX(8351)}; call(G.shut_739, undefined, t123251, uint32_t(1)); }), TX(70)}; invoke(t123249, NM(129), SITE(78290), t123250, uint32_t(2)); }); });
(void)({ const Value t123252 = P15_58508; ({ const Value t123253[] = {({ const Value t123254[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123254, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t123252, NM(129), SITE(78291), t123253, uint32_t(2)); }); });
(void)({ const Value t123255 = P15_58508; ({ const Value t123256[] = {({ const Value t123257[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123257, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t123255, NM(128), SITE(78292), t123256, uint32_t(4)); }); });
(void)({ const Value t123258 = P15_58508; ({ const Value t123259[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t123258, NM(128), SITE(78293), t123259, uint32_t(4)); }); });
(void)({ const Value t123260 = P15_58508; ({ const Value t123261[] = {({ const Value t123262[] = {TX(8353)}; call(G.run2_740, undefined, t123262, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123260, NM(128), SITE(78294), t123261, uint32_t(4)); }); });
(void)({ const Value t123263 = P15_58508; ({ const Value t123264[] = {({ const Value t123265[] = {TX(8354)}; call(G.run2_740, undefined, t123265, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123263, NM(128), SITE(78295), t123264, uint32_t(4)); }); });
(void)({ const Value t123266 = P15_58508; ({ const Value t123267[] = {({ const Value t123268[] = {TX(8355)}; call(G.shut_739, undefined, t123268, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123266, NM(135), SITE(78296), t123267, uint32_t(4)); }); });
return undefined;
}
// c2 31575
Value f9012(Value u_59864, Value v_59865, Value x02_59855, Box* x_59862, Value y12_59858, Value y02_59857, Value x12_59856, Value P15_59854, Value col_59860, Value a2_59861) { 
double k0_59866 = Jmax(0.0, ({ double t132549 = (num(x02_59855) - num(x_59862->v)); (t132549 / (num(y12_59858) - num(y02_59857))); })); double k1_59867 = Jmin(1.0, ({ double t132550 = (num(x12_59856) - num(x_59862->v)); (t132550 / (num(y12_59858) - num(y02_59857))); }));
if ((k1_59867 > k0_59866)) {
(void)({ const Value t132551 = P15_59854; ({ const Value t132552[] = {glue({TX(89), ({ Value t132553 = x_59862->v; add(t132553, Value(((num(y12_59858) - num(y02_59857)) * k0_59866))); }), TX(1), add(u_59864, Value(((num(v_59865) - num(u_59864)) * k0_59866))), TX(69), ({ Value t132554 = x_59862->v; add(t132554, Value(((num(y12_59858) - num(y02_59857)) * k1_59867))); }), TX(1), add(u_59864, Value(((num(v_59865) - num(u_59864)) * k1_59867)))}), Value(0.4), col_59860, a2_59861}; invoke(t132551, NM(128), SITE(81764), t132552, uint32_t(4)); }); });
}
return undefined;
}
// q2 32857
Value f9054(Value p_60223, Value s2_60220) { 
return ({ const Value t134881 = p_60223; ({ const Value t134882[] = {Value(function(w9055, "", 1, {s2_60220}, 2))}; invoke(t134881, NM(16), SITE(82686), t134882, uint32_t(1)); }); });
}
// function 33561
Value w9078(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60382 = c.fn->held_()[0];   
Value b_60386 = ({ const Value t136093[] = {TX(10824)}; call(G.half_737, undefined, t136093, uint32_t(1)); });
(void)({ const Value t136094 = P15_60382; ({ const Value t136095[] = {b_60386}; invoke(t136094, NM(116), SITE(83120), t136095, uint32_t(1)); }); });
(void)({ const Value t136096 = P15_60382; ({ const Value t136097[] = {b_60386, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.12), TX(1974), Value(0.08)}), listed({Value(0.88), TX(1974), Value(0.08)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t136096, NM(131), SITE(83121), t136097, uint32_t(4)); }); });
(void)({ const Value t136098 = P15_60382; ({ const Value t136099[] = {b_60386, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t136098, NM(127), SITE(83122), t136099, uint32_t(4)); }); });
return undefined;
}
// lid3 35129
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60844 = c[0]; Value x02_60845 = c[1]; Value x12_60846 = c[2]; Value y02_60847 = c[3]; Value y12_60848 = c[4]; 
return ({ const Value t139095 = P15_60844; ({ const Value t139096[] = {({ const Value t139097[] = {x02_60845, y02_60847, x12_60846, y12_60848, Value(3.0)}; call(G.box6_932, undefined, t139097, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t139095, NM(128), SITE(84176), t139096, uint32_t(4)); }); });
}
// draw 35306
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60971 = c[0]; Value L5_60972 = c[1]; Value X_60973 = c[2]; 
const Value t139407 = listOf(({ const Value t139406[] = {P15_60971, L5_60972, X_60973, made(SHAPE(1493), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139406, uint32_t(4)); })); Value x_60974 = element(t139407, 0.0); Value y_60975 = element(t139407, 1.0);
double a2_60976 = 26.0; double b_60977 = (num(y_60975) * 0.5); double c2_60978 = (num(y_60975) * 0.73);
(void)({ const Value t139408[] = {P15_60971, Value((a2_60976 + 2.0)), Value((a2_60976 + 3.0)), Value((num(y_60975) * 0.02)), Value((num(y_60975) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1488), {Value((num(y_60975) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139408, uint32_t(8)); });
if (!truthy(get(get(P15_60971, NM(171), SITE(84219)), NM(628), SITE(84220)))) {
(void)({ const Value t139409[] = {P15_60971, glue({TX(89), ({ const Value t139410[] = {Value((a2_60976 + 1.0))}; call(G.N3_922, undefined, t139410, uint32_t(1)); }), TX(1), ({ const Value t139411[] = {Value((num(y_60975) * 0.1))}; call(G.N3_922, undefined, t139411, uint32_t(1)); }), TX(69), ({ const Value t139412[] = {Value((a2_60976 + 3.0))}; call(G.N3_922, undefined, t139412, uint32_t(1)); }), TX(1), ({ const Value t139413[] = {Value((c2_60978 + 2.0))}; call(G.N3_922, undefined, t139413, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139409, uint32_t(4)); });
}
(void)({ const Value t139414[] = {P15_60971, listed({listed({Value((-a2_60976)), Value(b_60977)}), listed({Value(a2_60976), Value(b_60977)}), listed({Value((a2_60976 + 1.0)), Value(c2_60978)}), listed({Value(((-a2_60976) - 1.0)), Value(c2_60978)})}), made(SHAPE(1494), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139414, uint32_t(3)); });
return undefined;
}
// speaker2 36106
Value w9286(const Call& c) { (void)c;     Value D11_61505 = c[0]; Value b_61506 = c[1]; Value h4_61507 = c[2]; Value r4_61508 = c[3]; Value t140686 = c[4]; if (t140686.undef()) t140686 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61509 = t140686; 
(void)({ const Value t140687 = D11_61505; ({ const Value t140688[] = {({ const Value t140689 = D11_61505; ({ const Value t140690[] = {b_61506, h4_61507, r4_61508}; invoke(t140689, NM(15), SITE(84701), t140690, uint32_t(3)); }); }), col_61509}; invoke(t140687, NM(116), SITE(84702), t140688, uint32_t(2)); }); });
(void)({ const Value t140691 = D11_61505; ({ const Value t140692[] = {({ const Value t140693 = D11_61505; ({ const Value t140694[] = {b_61506, h4_61507, r4_61508}; invoke(t140693, NM(15), SITE(84703), t140694, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140691, NM(48), SITE(84704), t140692, uint32_t(4)); }); });
(void)({ const Value t140695 = D11_61505; ({ const Value t140696[] = {({ const Value t140697 = D11_61505; ({ const Value t140698[] = {b_61506, h4_61507, Value((num(r4_61508) * 0.72))}; invoke(t140697, NM(15), SITE(84705), t140698, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140695, NM(48), SITE(84706), t140696, uint32_t(4)); }); });
return undefined;
}
// door 37184
Value w9350(const Call& c) { (void)c;     Value D11_61711 = c[0]; Value P15_61712 = c[1]; 
Value K2_61713 = ({ const Value t142000 = D11_61711; ({ const Value t142001[] = {TX(11577)}; invoke(t142000, NM(124), SITE(85318), t142001, uint32_t(1)); }); });
(void)({ const Value t142002 = get(D11_61711, NM(2900), SITE(85319)); ({ const Value t142003[] = {K2_61713, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t142002, NM(116), SITE(85320), t142003, uint32_t(2)); }); });
(void)({ const Value t142004 = get(D11_61711, NM(2900), SITE(85321)); ({ const Value t142005[] = {K2_61713, Value(0.3), TX(70), Value(0.6)}; invoke(t142004, NM(117), SITE(85322), t142005, uint32_t(4)); }); });
(void)({ const Value t142006 = get(D11_61711, NM(2900), SITE(85323)); ({ const Value t142007[] = {({ const Value t142008 = D11_61711; ({ const Value t142009[] = {TX(11578)}; invoke(t142008, NM(124), SITE(85324), t142009, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t142006, NM(116), SITE(85325), t142007, uint32_t(2)); }); });
(void)({ const Value t142010 = D11_61711; ({ const Value t142011[] = {made(SHAPE(1504), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t142010, NM(397), SITE(85326), t142011, uint32_t(1)); }); });
(void)({ const Value t142012 = P15_61712; ({ const Value t142013[] = {({ const Value t142014 = D11_61711; ({ const Value t142015[] = {TX(11579), Value(false)}; invoke(t142014, NM(124), SITE(85327), t142015, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t142012, NM(117), SITE(85328), t142013, uint32_t(4)); }); });
{ Box* u_61715 = box(Value(46.0));
for (bool t142016 = false;; t142016 = true) { if (t142016) { u_61715 = box(u_61715->v); (void)(u_61715->v = add(u_61715->v, Value(4.0)));
 } if (!less(u_61715->v, Value(104.0), 0)) break;
(void)({ const Value t142017 = P15_61712; ({ const Value t142018[] = {({ const Value t142019 = D11_61711; ({ const Value t142020[] = {({ const Value t142023 = ({ const Value t142021 = D11_61711; ({ const Value t142022[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t142021, NM(15), SITE(85329), t142022, uint32_t(3)); }); }); ({ const Value t142024[] = {Value(function(w9351, "", 1, {Value(reinterpret_cast<uint64_t>(u_61715), 0)}, 2))}; invoke(t142023, NM(16), SITE(85330), t142024, uint32_t(1)); }); })}; invoke(t142019, NM(124), SITE(85331), t142020, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t142017, NM(116), SITE(85332), t142018, uint32_t(3)); }); });
} }
Value C7_61714 = ({ const Value t142025 = D11_61711; ({ const Value t142026[] = {TX(11580)}; invoke(t142025, NM(124), SITE(85333), t142026, uint32_t(1)); }); });
(void)({ const Value t142027 = P15_61712; ({ const Value t142028[] = {C7_61714, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t142027, NM(116), SITE(85334), t142028, uint32_t(2)); }); });
(void)({ const Value t142029 = P15_61712; ({ const Value t142030[] = {C7_61714, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t142029, NM(127), SITE(85335), t142030, uint32_t(4)); }); });
(void)({ const Value t142031 = P15_61712; ({ const Value t142032[] = {C7_61714, Value(0.4), TX(70), Value(0.8)}; invoke(t142031, NM(117), SITE(85336), t142032, uint32_t(4)); }); });
return undefined;
}
// sill 37510
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61796 = c[0]; 
return Value(Jmax((-40.0), ({ double t142274 = G.HEAD_975; Jmin(t142274, num(({ const Value t142272 = self; ({ const Value t142273[] = {x_61796, Value(0.0)}; invoke(t142272, NM(159), SITE(85463), t142273, uint32_t(2)); }); }))); })));
}
// strung 37762
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61904 = c[0]; Value l_61905 = c[1]; 
if (truthy(G.wire2_1012)) {
(void)({ const Value t142466[] = {c2_61904, l_61905}; call(G.wire2_1012, undefined, t142466, uint32_t(2)); });
}
return undefined;
}
// roundRect 38694
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62048 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142672 = get(G.P2_1043, NM(1634), SITE(85777)); ({ const Value t142673[] = {self, l_62048}; invoke(t142672, NM(469), SITE(85778), t142673, uint32_t(2)); }); });
return undefined;
}
// lines 39312
Value w9479(const Call& c) { (void)c;   const Value c2_62218 = c.fn->held_()[0]; const Value X_62219 = c.fn->held_()[1]; const Value Y_62220 = c.fn->held_()[2]; const Value x_62213 = c.fn->held_()[3]; const Value m3_62215 = c.fn->held_()[4]; const Value dir_62217 = c.fn->held_()[5]; const Value y_62214 = c.fn->held_()[6];  Value l_62230 = c[0]; Value col_62231 = c[1]; Value w_62232 = c[2]; 
(void)({ const Value t142996 = c2_62218; invoke(t142996, NM(119), SITE(86083), nullptr, uint32_t(0)); });
for (Walk t142997(l_62230); t142997.next();) { Value q2_62233 = t142997.now();
(void)({ const Value t142998 = q2_62233; ({ const Value t142999[] = {Value(function(w9480, "", 2, {c2_62218, X_62219, Y_62220, x_62213, m3_62215, dir_62217, y_62214}, 2))}; invoke(t142998, NM(21), SITE(86084), t142999, uint32_t(1)); }); });
}
(void)({ const Value t143000 = col_62231; set(c2_62218, NM(289), t143000, SITE(86085)); t143000; });
(void)({ const Value t143001 = w_62232; set(c2_62218, NM(290), t143001, SITE(86086)); t143001; });
(void)({ const Value t143002 = c2_62218; invoke(t143002, NM(291), SITE(86087), nullptr, uint32_t(0)); });
return undefined;
}
// h4 39660
Value f9515(double q3_62540, Value world_62478, Box* i_62521, Value n3_62467) { Globals& G = *now_; 
return ({ const Value t143853[] = {get(world_62478, NM(516), SITE(86656)), Value((1400.0 + q3_62540)), i_62521->v, n3_62467}; call(G.hash_268, undefined, t143853, uint32_t(4)); });
}
// zu 40566
Value f9600(Value u_62947, double z0_62920, Value B14_62919) { Globals& G = *now_; 
return ({ const Value t144880[] = {Value(z0_62920), B14_62919, u_62947}; call(G.mix3_265, undefined, t144880, uint32_t(3)); });
}
// stadium 40734
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63063 = c[0]; Value i_63064 = c[1]; Value T6_63065 = c[2]; 
Value P15_63066 = f419(K2_63063, T6_63065, made(SHAPE(1523), {Value(1.0)})); double W9_63067 = 104.0; bool day62_63068 = (Jmod(num(({ Value t145125 = get(get(K2_63063, NM(515), SITE(87398)), NM(576), SITE(87399)); add(t145125, Value(double(i32((num(get(get(K2_63063, NM(268), SITE(87400)), NM(174), SITE(87401))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_63069 = (((day62_63068 && less(get(K2_63063, NM(633), SITE(87402)), Value(13.0), 1)) && less(get(K2_63063, NM(633), SITE(87403)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K2_63063, NM(515), SITE(87404)), NM(576), SITE(87405)))) | i32(0.0)), 7.0) == 2.0) && less(get(K2_63063, NM(633), SITE(87406)), Value(18.0), 1)) && less(get(K2_63063, NM(633), SITE(87407)), Value(23.0), 0))); double on14_63070 = ({ double t145128 = (0.5 * num(get(get(K2_63063, NM(207), SITE(87408)), NM(65), SITE(87409)))); Jmax(t145128, num((game_63069 ? ({ const Value t145126 = get(K2_63063, NM(207), SITE(87410)); ({ const Value t145127[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t145126, NM(220), SITE(87411), t145127, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t145129(listed({Value(((-W9_63067) + 14.0)), Value((W9_63067 - 14.0))})); t145129.next();) { Value a2_63072 = t145129.now();
(void)f523(K2_63063, P15_63066, a2_63072, 66.0, (on14_63070 * 0.9));
}
(void)({ const Value t145130 = P15_63066; ({ const Value t145131[] = {Value((-W9_63067)), Value((-2.0)), Value((2.0 * W9_63067)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145130, NM(488), SITE(87412), t145131, uint32_t(5)); }); });
(void)({ const Value t145132 = P15_63066; ({ const Value t145133[] = {listed({listed({Value((-W9_63067)), Value(12.0)}), listed({Value(((-W9_63067) - 3.0)), Value(27.0)}), listed({Value((W9_63067 + 3.0)), Value(27.0)}), listed({Value(W9_63067), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t145132, NM(487), SITE(87413), t145133, uint32_t(2)); }); });
(void)({ const Value t145134 = P15_63066; ({ const Value t145135[] = {listed({listed({Value((-W9_63067)), Value(12.0)}), listed({Value(((-W9_63067) - 3.0)), Value(27.0)}), listed({Value((W9_63067 + 3.0)), Value(27.0)}), listed({Value(W9_63067), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t145134, NM(493), SITE(87414), t145135, uint32_t(3)); }); });
Value l_63071 = Value(array());
{ double e_63073 = 1.0;
for (; (e_63073 < 26.0); (e_63073 = (e_63073 + 1.0))) {
(void)({ const Value t145137 = l_63071; ({ const Value t145138[] = {listed({listed({Value(((-W9_63067) + (e_63073 * 8.0))), Value(0.0)}), listed({({ Value t145140 = ({ const Value t145139[] = {Value((-W9_63067)), Value(((-W9_63067) - 3.0)), Value(0.9)}; call(G.mix3_265, undefined, t145139, uint32_t(3)); }); add(t145140, Value((e_63073 * 8.24))); }), Value(26.0)})})}; invoke(t145137, NM(2), SITE(87415), t145138, uint32_t(1)); }); });
} }
(void)({ const Value t145141 = P15_63066; ({ const Value t145142[] = {l_63071, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_63065, NM(302), SITE(87416))))))}; invoke(t145141, NM(210), SITE(87417), t145142, uint32_t(3)); }); });
(void)({ const Value t145143 = P15_63066; ({ const Value t145144[] = {Value(((-W9_63067) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_63064, NM(516), SITE(87418)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t145143, NM(495), SITE(87419), t145144, uint32_t(10)); }); });
(void)({ const Value t145145 = P15_63066; ({ const Value t145146[] = {listed({listed({Value(((-W9_63067) - 9.0)), Value(27.0)}), listed({Value(((-W9_63067) - 7.0)), Value(30.6)}), listed({Value((W9_63067 + 7.0)), Value(30.6)}), listed({Value((W9_63067 + 9.0)), Value(27.0)})}), ({ const Value t145147 = P15_63066; ({ const Value t145148[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t145147, NM(491), SITE(87420), t145148, uint32_t(1)); }); })}; invoke(t145145, NM(487), SITE(87421), t145146, uint32_t(2)); }); });
(void)({ const Value t145149 = P15_63066; ({ const Value t145150[] = {Value(((-W9_63067) - 9.0)), Value(26.2), Value(((2.0 * W9_63067) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t145149, NM(488), SITE(87422), t145150, uint32_t(6)); }); });
for (Walk t145151(listed({Value(((-W9_63067) - 4.0)), Value((W9_63067 + 4.0))})); t145151.next();) { Value a2_63074 = t145151.now();
(void)f523(K2_63063, P15_63066, a2_63074, 72.0, on14_63070);
}
if ((on14_63070 > 0.02)) {
(void)({ const Value t145152 = P15_63066; ({ const Value t145153[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on14_63070))}; invoke(t145152, NM(498), SITE(87423), t145153, uint32_t(5)); }); });
}
{ double e_63075 = 0.0;
for (; (e_63075 < 7.0); (e_63075 = (e_63075 + 1.0))) {
{
double a2_63076 = ((-84.0) + (e_63075 * 28.0)); double u_63077 = std::sin(({ double t145155 = (num(get(K2_63063, NM(507), SITE(87424))) * 2.4); (t145155 + e_63075); }));
(void)({ const Value t145156 = P15_63066; ({ const Value t145157[] = {listed({listed({listed({Value(a2_63076), Value(30.6)}), listed({Value(a2_63076), Value(39.0)})})}), get(P15_63066, NM(190), SITE(87425)), Value(0.9)}; invoke(t145156, NM(210), SITE(87426), t145157, uint32_t(3)); }); });
(void)({ const Value t145158 = P15_63066; ({ const Value t145159[] = {listed({listed({Value(a2_63076), Value(38.8)}), listed({Value((a2_63076 + 2.6)), Value((38.6 + (0.3 * u_63077)))}), listed({Value((a2_63076 + 5.0)), Value((38.8 - (0.3 * u_63077)))}), listed({Value((a2_63076 + 5.0)), Value((35.8 - (0.3 * u_63077)))}), listed({Value((a2_63076 + 2.6)), Value((35.6 + (0.3 * u_63077)))}), listed({Value(a2_63076), Value(35.8)})}), (truthy(double(i32(e_63075) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t145158, NM(487), SITE(87427), t145159, uint32_t(2)); }); });
}
} }
(void)({ const Value t145160 = P15_63066; ({ const Value t145161[] = {TX(11614), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t145160, NM(39), SITE(87428), t145161, uint32_t(5)); }); });
if ((game_63069 || day62_63068)) {
{ double e_63078 = 0.0;
for (; (e_63078 < 30.0); (e_63078 = (e_63078 + 1.0))) {
(void)({ const Value t145163 = K2_63063; ({ const Value t145164[] = {Value(({ double t145166 = ({ double t145165 = (num(get(i_63064, NM(103), SITE(87429))) - 80.0); (t145165 + (e_63078 * 5.4)); }); (t145166 + (3.0 * std::sin((e_63078 * 7.0)))); })), Value(({ double t145167 = (num(get(i_63064, NM(522), SITE(87430))) - 5.0); (t145167 - (Jmod(e_63078, 4.0) * 2.0)); })), ({ Obj* t145168 = object(4); copyInto(t145168, ({ const Value t145169 = K2_63063; ({ const Value t145170[] = {Value(double(i32(num(({ Value t145171 = get(i_63064, NM(516), SITE(87431)); add(t145171, Value(e_63078)); }))) & i32(4095.0)))}; invoke(t145169, NM(578), SITE(87432), t145170, uint32_t(1)); }); })); t145168->put(NM(588), (truthy(Jmod(e_63078, 3.0)) ? TX(11615) : TX(2287))); t145168->put(NM(370), Value((truthy(double(i32(e_63078) & i32(1.0))) ? 1.0 : (-1.0)))); t145168->put(NM(784), Value(({ double t145172 = (num(get(K2_63063, NM(507), SITE(87433))) * 4.6); (t145172 + e_63078); }))); Value{t145168}; })}; invoke(t145163, NM(579), SITE(87434), t145164, uint32_t(3)); }); });
} }
}
for (Walk t145173(listed({Value(((-W9_63067) - 22.0)), Value(((-W9_63067) - 32.0)), Value((W9_63067 + 24.0)), Value((W9_63067 + 34.0))})); t145173.next();) { Value a2_63079 = t145173.now();
(void)({ const Value t145174 = P15_63066; ({ const Value t145175[] = {a2_63079, Value(0.0), Value((13.0 + double(i32(num(a2_63079)) & i32(3.0)))), TX(225), Value(double(i32(num(a2_63079)) & i32(7.0)))}; invoke(t145174, NM(500), SITE(87435), t145175, uint32_t(5)); }); });
}
return undefined;
}
// oldmarket 40758
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63080 = c[0]; Value i_63081 = c[1]; Value T6_63082 = c[2]; 
Value P15_63083 = f419(K2_63080, T6_63082, undefined); Value doy_63084 = ({ const Value t145176[] = {K2_63080}; call(G.doyOf_1039, undefined, t145176, uint32_t(1)); });
double a2_63085 = (-31.0);
{ double e_63089 = 0.0;
for (; (e_63089 < 8.0); (e_63089 = (e_63089 + 1.0))) {
{
double w_63090 = (6.6 + (2.0 * num(({ const Value t145178[] = {get(i_63081, NM(516), SITE(87436)), Value(e_63089), Value(1.0)}; call(G.hash_268, undefined, t145178, uint32_t(3)); }))));
(void)({ double t145183 = a2_63085; double t145184 = (14.0 + (4.5 * num(({ const Value t145179[] = {get(i_63081, NM(516), SITE(87437)), Value(e_63089), Value(2.0)}; call(G.hash_268, undefined, t145179, uint32_t(3)); })))); Value t145185 = ({ Value t145181 = G.TINTS_1158; element(t145181, Jmod(num(({ double t145180 = (e_63089 * 4.0); add(Value(t145180), get(i_63081, NM(516), SITE(87438))); })), 9.0)); }); double t145186 = double(i32(num(({ Value t145182 = get(i_63081, NM(516), SITE(87439)); add(t145182, Value((e_63089 * 5.0))); }))) & i32(4095.0)); f518(P15_63083, t145183, w_63090, t145184, t145185, t145186, get(P15_63083, NM(302), SITE(87440))); });
(void)({ const Value t145187 = P15_63083; ({ const Value t145188[] = {Value((a2_63085 + 0.5)), Value(0.1), Value((w_63090 - 1.0)), Value(2.7), ({ const Value t145189 = K2_63080; ({ const Value t145190[] = {({ const Value t145191 = K2_63080; ({ const Value t145192[] = {({ const Value t145193 = get(K2_63080, NM(207), SITE(87441)); ({ const Value t145194[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t145193, NM(193), SITE(87442), t145194, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t145195 = get(K2_63080, NM(207), SITE(87443)); ({ const Value t145196[] = {Value((0.3 + (0.05 * e_63089))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t145195, NM(220), SITE(87444), t145196, uint32_t(4)); }); }))))}; invoke(t145191, NM(480), SITE(87445), t145192, uint32_t(3)); }); })}; invoke(t145189, NM(479), SITE(87446), t145190, uint32_t(1)); }); })}; invoke(t145187, NM(488), SITE(87447), t145188, uint32_t(5)); }); });
(void)({ const Value t145197 = P15_63083; ({ const Value t145198[] = {Value((a2_63085 + 0.2)), Value(2.7), Value((w_63090 - 0.4)), Value(1.15), ({ Value t145199 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t145199, Jmod(e_63089, 4.0)); })}; invoke(t145197, NM(488), SITE(87448), t145198, uint32_t(5)); }); });
(void)({ const Value t145200 = P15_63083; ({ const Value t145201[] = {({ Value t145203 = listed({TX(11616), TX(11617), TX(11618), TX(11619), TX(564), TX(11620), TX(11621), TX(11622)}); element(t145203, Jmod(num(({ double t145202 = e_63089; add(Value(t145202), get(i_63081, NM(516), SITE(87449))); })), 8.0)); }), Value((a2_63085 + (w_63090 / 2.0))), Value(2.88), Value(1.06)}; invoke(t145200, NM(39), SITE(87450), t145201, uint32_t(4)); }); });
(void)(a2_63085 = (a2_63085 + w_63090));
}
} }
double fz_63086 = (num(get(i_63081, NM(522), SITE(87451))) - 4.0); Value F6_63087 = f419(K2_63080, ({ Obj* t145204 = object(4); copyInto(t145204, T6_63082); t145204->put(NM(481), ({ const Value t145205 = K2_63080; ({ const Value t145206[] = {add(get(i_63081, NM(103), SITE(87452)), Value(2.0)), Value(fz_63086)}; invoke(t145205, NM(523), SITE(87453), t145206, uint32_t(2)); }); })); t145204->put(NM(8), add(({ const Value t145207 = K2_63080; ({ const Value t145208[] = {({ const Value t145209 = get(K2_63080, NM(515), SITE(87454)); ({ const Value t145210[] = {get(i_63081, NM(103), SITE(87455))}; invoke(t145209, NM(42), SITE(87456), t145210, uint32_t(1)); }); }), Value(fz_63086)}; invoke(t145207, NM(524), SITE(87457), t145208, uint32_t(2)); }); }), Value(1.0))); t145204->put(NM(302), Value(({ Value t145211 = get(K2_63080, NM(116), SITE(87458)); (num(t145211) / num(add(Value(fz_63086), get(K2_63080, NM(517), SITE(87459))))); }))); Value{t145204}; }), undefined);
(void)({ const Value t145212 = F6_63087; ({ const Value t145213[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t145212, NM(488), SITE(87460), t145213, uint32_t(5)); }); });
(void)({ const Value t145214 = F6_63087; ({ const Value t145215[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t145214, NM(496), SITE(87461), t145215, uint32_t(5)); }); });
(void)({ const Value t145216 = F6_63087; ({ const Value t145217[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t145216, NM(349), SITE(87462), t145217, uint32_t(4)); }); });
if (less(get(get(K2_63080, NM(504), SITE(87463)), NM(608), SITE(87464)), Value(2.0), 1)) {
for (Walk t145218(listed({Value((-1.0)), Value(1.0)})); t145218.next();) { Value d_63091 = t145218.now();
{
(void)({ const Value t145219 = get(F6_63087, NM(186), SITE(87465)); invoke(t145219, NM(119), SITE(87466), nullptr, uint32_t(0)); });
(void)({ const Value t145220 = get(F6_63087, NM(186), SITE(87467)); ({ const Value t145221[] = {({ const Value t145222 = F6_63087; ({ const Value t145223[] = {Value((num(d_63091) * 0.4))}; invoke(t145222, NM(481), SITE(87468), t145223, uint32_t(1)); }); }), ({ const Value t145224 = F6_63087; ({ const Value t145225[] = {Value(3.4)}; invoke(t145224, NM(485), SITE(87469), t145225, uint32_t(1)); }); })}; invoke(t145220, NM(326), SITE(87470), t145221, uint32_t(2)); }); });
(void)({ const Value t145226 = get(F6_63087, NM(186), SITE(87471)); ({ const Value t145227[] = {({ const Value t145228 = F6_63087; ({ const Value t145229[] = {Value((num(d_63091) * 1.6))}; invoke(t145228, NM(481), SITE(87472), t145229, uint32_t(1)); }); }), ({ const Value t145230 = F6_63087; ({ const Value t145231[] = {Value(3.8)}; invoke(t145230, NM(485), SITE(87473), t145231, uint32_t(1)); }); }), ({ const Value t145232 = F6_63087; ({ const Value t145233[] = {Value((num(d_63091) * 1.9))}; invoke(t145232, NM(481), SITE(87474), t145233, uint32_t(1)); }); }), ({ const Value t145234 = F6_63087; ({ const Value t145235[] = {Value(0.9)}; invoke(t145234, NM(485), SITE(87475), t145235, uint32_t(1)); }); })}; invoke(t145226, NM(327), SITE(87476), t145227, uint32_t(4)); }); });
(void)({ Value t145241 = get(F6_63087, NM(186), SITE(87481)); ({ const Value t145240 = ({ const Value t145236 = K2_63080; ({ const Value t145237[] = {({ const Value t145238 = K2_63080; ({ const Value t145239[] = {get(get(K2_63080, NM(207), SITE(87477)), NM(506), SITE(87478)), G.WHITE3_1030, Value(0.5)}; invoke(t145238, NM(480), SITE(87479), t145239, uint32_t(3)); }); }), Value(0.7)}; invoke(t145236, NM(479), SITE(87480), t145237, uint32_t(2)); }); }); set(t145241, NM(289), t145240, SITE(87482)); t145240; }); });
(void)({ const double t145242 = 1.1; set(get(F6_63087, NM(186), SITE(87483)), NM(290), Value(t145242), SITE(87484)); t145242; });
(void)({ const Value t145243 = get(F6_63087, NM(186), SITE(87485)); invoke(t145243, NM(291), SITE(87486), nullptr, uint32_t(0)); });
}
}
}
bool mad_63088 = (less(doy_63084, Value(38.0), 1) && less(doy_63084, Value(62.0), 0));
if (mad_63088) {
{ double e_63092 = 0.0;
for (; (e_63092 < 18.0); (e_63092 = (e_63092 + 1.0))) {
{
double u_63093 = ({ double t145245 = (num(get(K2_63080, NM(507), SITE(87487))) * 0.8); (t145245 + e_63092); });
(void)({ const Value t145246 = K2_63080; ({ const Value t145247[] = {Value(({ double t145248 = (num(get(i_63081, NM(103), SITE(87488))) - 24.0); (t145248 + (e_63092 * 2.8)); })), Value((fz_63086 - (0.6 * Jmod(e_63092, 2.0)))), made(SHAPE(1525), {({ Value t145249 = listed({TX(11623), TX(11624), TX(11625), TX(11626), TX(11627), TX(11628)}); element(t145249, Jmod(e_63092, 6.0)); }), ({ Value t145250 = listed({TX(11625), TX(11623), TX(11624)}); element(t145250, Jmod(e_63092, 3.0)); }), TX(11629), Value((((Jmod(e_63092, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_63092, 3.0) + 1.0))), ({ Value t145251 = listed({TX(11624), TX(11625), TX(11623)}); element(t145251, Jmod((e_63092 + 1.0), 3.0)); }), ((std::sin(u_63093) > 0.0) ? TX(1417) : TX(509)), Value((truthy(double(i32(e_63092) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t145246, NM(579), SITE(87489), t145247, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K2_63080, NM(504), SITE(87490)), NM(608), SITE(87491)), Value(9.0), 1) && less(get(get(K2_63080, NM(504), SITE(87492)), NM(542), SITE(87493)), Value(0.2), 0)) && less(get(get(K2_63080, NM(207), SITE(87494)), NM(577), SITE(87495)), Value((-14.0)), 1))) {
{ double e_63094 = 0.0;
for (; (e_63094 < 5.0); (e_63094 = (e_63094 + 1.0))) {
{
Value x_63095 = ({ Value t145253 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t145253, e_63094); }); Value U2_63096 = F6_63087;
(void)({ const Value t145254 = U2_63096; ({ const Value t145255[] = {listed({listed({listed({Value((num(x_63095) - 2.0)), Value(0.0)}), listed({Value((num(x_63095) - 2.0)), Value(2.5)})})}), get(P15_63083, NM(190), SITE(87496)), Value(1.1)}; invoke(t145254, NM(210), SITE(87497), t145255, uint32_t(3)); }); });
(void)({ const Value t145256 = U2_63096; ({ const Value t145257[] = {listed({listed({Value((num(x_63095) - 3.6)), Value(2.2)}), listed({Value((num(x_63095) - 2.0)), Value(3.0)}), listed({Value((num(x_63095) - 0.4)), Value(2.2)})}), ({ Value t145258 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t145258, Jmod(e_63094, 3.0)); })}; invoke(t145256, NM(487), SITE(87498), t145257, uint32_t(2)); }); });
(void)({ const Value t145259 = U2_63096; ({ const Value t145260[] = {Value((num(x_63095) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t145259, NM(488), SITE(87499), t145260, uint32_t(5)); }); });
(void)({ const Value t145261[] = {K2_63080, ({ Obj* t145262 = object(2); copyInto(t145262, i_63081); t145262->put(NM(103), add(add(get(i_63081, NM(103), SITE(87500)), Value(2.0)), x_63095)); Value{t145262}; }), Value((fz_63086 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1526), {TX(1324), TX(1501), Value(1.0), TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1527), {TX(1324), TX(1501), Value((-1.0))}), Value(7.0)})})}; call(G.people_1164, undefined, t145261, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t145263[] = {K2_63080, i_63081, Value(fz_63086), listed({listed({Value((-12.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63080, NM(507), SITE(87501))) * 5.0))})}), listed({Value(8.0), made(SHAPE(636), {TX(509)})}), listed({Value(14.0), made(SHAPE(636), {TX(636)})})})}; call(G.people_1164, undefined, t145263, uint32_t(4)); });
}
}
(void)({ const Value t145264 = P15_63083; ({ const Value t145265[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145264, NM(498), SITE(87502), t145265, uint32_t(5)); }); });
(void)({ const Value t145266 = P15_63083; ({ const Value t145267[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM3_1031, Value(0.28)}; invoke(t145266, NM(498), SITE(87503), t145267, uint32_t(5)); }); });
return undefined;
}
// peopleOf 40932
Value w9618(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63108 = c[0]; Value type_63109 = c[1]; 
Value l_63110 = element(G.OF_1182, land3_63108);
return ({ const Value t145282 = ({ const Value t145281 = ({ const Value t145280 = l_63110; !truthy(t145280) ? t145280 : element(l_63110, type_63109); }); truthy(t145281) ? t145281 : element(G.ALL_1183, land3_63108); }); truthy(t145282) ? t145282 : TX(2); });
}
// in 40953
Value w9628(const Call& c) { (void)c;     Value p_63128 = c[0]; 
return ({ const Value t145308 = Value((num(p_63128) * 58.2)); ({ const Value t145309[] = {Value(1.0)}; invoke(t145308, NM(437), SITE(87551), t145309, uint32_t(1)); }); });
}
// function 41171
Value w9672(const Call& c) { Globals& G = *now_; (void)c;   const Value k_63213 = c.fn->held_()[0];   
return ({ const Value t145462[] = {element(G.SLABS_1177, k_63213), Value(15.7)}; call(G.slabTop_1180, undefined, t145462, uint32_t(2)); });
}
// text 41265
Value w9700(const Call& c) { (void)c;   const Value B14_63239 = c.fn->held_()[0]; const Value y_63256 = c.fn->held_()[1];  Value t_63293 = c[0]; Value x_63294 = c[1]; Value u_63295 = c[2]; Value h4_63296 = c[3]; Value f3_63297 = c[4]; Value w_63298 = c[5]; Value l_63299 = c[6]; 
return ({ const Value t145643 = B14_63239; ({ const Value t145644[] = {t_63293, add(Value(3.0), x_63294), ({ Value t145645 = add(y_63256, Value(0.2)); add(t145645, Value((num(u_63295) * 1.5))); }), Value((num(h4_63296) * 1.5)), f3_63297, w_63298, l_63299}; invoke(t145643, NM(39), SITE(87744), t145644, uint32_t(7)); }); });
}
// oldskyline 44206
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64701 = c[0]; Value i_64702 = c[1]; Value T6_64703 = c[2]; 
Value g_64704 = ({ const Value t149840 = K2_64701; ({ const Value t149841[] = {Value(0.5), get(T6_64703, NM(302), SITE(90625))}; invoke(t149840, NM(34), SITE(90626), t149841, uint32_t(2)); }); }); Value P15_64705 = f419(K2_64701, T6_64703, made(SHAPE(965), {g_64704})); Value sand3_64706 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64707 = (less(get(K2_64701, NM(559), SITE(90627)), Value(0.4), 1) ? null : G.TILE_1035);
for (Walk t149842(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t149842.next();) { const Value t149843 = listOf(t149842.now()); Value h0_64708 = element(t149843, 0.0); Value k_64709 = element(t149843, 1.0);
{ double e_64710 = 0.0;
for (; (e_64710 < 26.0); (e_64710 = (e_64710 + 1.0))) {
{
double a2_64711 = ({ double t149847 = ((e_64710 - 13.0) * 13.0); (t149847 + (6.0 * num(({ const Value t149845 = T6_64703; ({ const Value t149846[] = {add(Value(1.0), k_64709), Value(e_64710)}; invoke(t149845, NM(61), SITE(90628), t149846, uint32_t(2)); }); })))); }); double w_64712 = (9.0 + (5.0 * num(({ const Value t149848 = T6_64703; ({ const Value t149849[] = {add(Value(2.0), k_64709), Value(e_64710)}; invoke(t149848, NM(61), SITE(90629), t149849, uint32_t(2)); }); })))); double h4_64713 = (8.0 + (5.0 * num(({ const Value t149850 = T6_64703; ({ const Value t149851[] = {add(Value(3.0), k_64709), Value(e_64710)}; invoke(t149850, NM(61), SITE(90630), t149851, uint32_t(2)); }); }))));
(void)({ const Value t149852 = P15_64705; ({ const Value t149853[] = {Value(a2_64711), Value((-2.0)), Value(w_64712), add(Value(h4_64713), h0_64708), ({ Value t149856 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t149856, double(i32((num(({ const Value t149854 = T6_64703; ({ const Value t149855[] = {add(Value(4.0), k_64709), Value(e_64710)}; invoke(t149854, NM(61), SITE(90631), t149855, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t149852, NM(488), SITE(90632), t149853, uint32_t(5)); }); });
(void)({ const Value t149857 = P15_64705; ({ const Value t149858[] = {listed({listed({Value((a2_64711 - 0.5)), Value((num(add(Value(h4_64713), h0_64708)) - 2.0))}), listed({Value((a2_64711 + (w_64712 / 2.0))), add(add(Value(h4_64713), h0_64708), Value(6.0))}), listed({Value(((a2_64711 + w_64712) + 0.5)), Value((num(add(Value(h4_64713), h0_64708)) - 2.0))})}), ({ const Value t149859 = P15_64705; ({ const Value t149860[] = {({ const Value t149861 = q2_64707; truthy(t149861) ? t149861 : G.TILE_1035; })}; invoke(t149859, NM(491), SITE(90633), t149860, uint32_t(1)); }); })}; invoke(t149857, NM(487), SITE(90634), t149858, uint32_t(2)); }); });
if (((num(get(T6_64703, NM(302), SITE(90635))) * num(g_64704)) > 0.4)) {
(void)({ const Value t149862 = P15_64705; ({ const Value t149863[] = {Value((a2_64711 + 1.6)), add(h0_64708, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t149864 = get(i_64702, NM(516), SITE(90636)); add(t149864, Value(e_64710)); }), k_64709), made(SHAPE(1520), {Value(0.8)})}; invoke(t149862, NM(495), SITE(90637), t149863, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t149865 = P15_64705; ({ const Value t149866[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64701, NM(559), SITE(90639)), Value(0.4), 1) ? get(T6_64703, NM(1413), SITE(90638)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t149865, NM(487), SITE(90640), t149866, uint32_t(2)); }); });
(void)({ const Value t149867 = P15_64705; ({ const Value t149868[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64706}; invoke(t149867, NM(488), SITE(90641), t149868, uint32_t(5)); }); });
(void)({ const Value t149869 = P15_64705; ({ const Value t149870[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t149871 = P15_64705; ({ const Value t149872[] = {G.TILE_1035}; invoke(t149871, NM(491), SITE(90642), t149872, uint32_t(1)); }); })}; invoke(t149869, NM(487), SITE(90643), t149870, uint32_t(2)); }); });
(void)({ const Value t149873 = P15_64705; ({ const Value t149874[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64706}; invoke(t149873, NM(496), SITE(90644), t149874, uint32_t(5)); }); });
(void)({ const Value t149875 = P15_64705; ({ const Value t149876[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t149877 = P15_64705; ({ const Value t149878[] = {G.TILE_1035}; invoke(t149877, NM(491), SITE(90645), t149878, uint32_t(1)); }); })}; invoke(t149875, NM(487), SITE(90646), t149876, uint32_t(2)); }); });
(void)({ const Value t149879 = P15_64705; ({ const Value t149880[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64702, NM(516), SITE(90647)), Value(7.0))}; invoke(t149879, NM(495), SITE(90648), t149880, uint32_t(9)); }); });
for (Walk t149881(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t149881.next();) { const Value t149882 = listOf(t149881.now()); Value a2_64714 = element(t149882, 0.0); Value h4_64715 = element(t149882, 1.0);
{
(void)({ const Value t149883 = P15_64705; ({ const Value t149884[] = {add(a2_64714, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64706}; invoke(t149883, NM(488), SITE(90649), t149884, uint32_t(5)); }); });
(void)({ const Value t149885 = P15_64705; ({ const Value t149886[] = {listed({listed({add(a2_64714, Value(12.0)), Value(23.0)}), listed({add(a2_64714, Value(15.0)), Value(40.0)}), listed({add(a2_64714, Value(46.0)), Value(40.0)}), listed({add(a2_64714, Value(47.0)), Value(23.0)})}), ({ const Value t149887 = P15_64705; ({ const Value t149888[] = {G.TILE_1035}; invoke(t149887, NM(491), SITE(90650), t149888, uint32_t(1)); }); })}; invoke(t149885, NM(487), SITE(90651), t149886, uint32_t(2)); }); });
for (Walk t149889((less(a2_64714, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t149889.next();) { Value d_64716 = t149889.now();
{
(void)({ const Value t149890 = P15_64705; ({ const Value t149891[] = {add(a2_64714, d_64716), Value(0.0), Value(8.4), Value((num(h4_64715) * 0.62)), sand3_64706}; invoke(t149890, NM(488), SITE(90652), t149891, uint32_t(5)); }); });
(void)({ const Value t149892 = P15_64705; ({ const Value t149893[] = {listed({listed({Value((num(add(a2_64714, d_64716)) - 0.4)), Value((num(h4_64715) * 0.62))}), listed({add(add(a2_64714, d_64716), Value(4.2)), h4_64715}), listed({add(add(a2_64714, d_64716), Value(8.8)), Value((num(h4_64715) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t149892, NM(487), SITE(90653), t149893, uint32_t(2)); }); });
}
}
(void)({ const Value t149894 = P15_64705; ({ const Value t149895[] = {listed({listed({a2_64714, Value(0.0)}), listed({a2_64714, Value((num(h4_64715) * 0.62))}), listed({add(a2_64714, Value((less(a2_64714, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64715) * 0.62))}), listed({add(a2_64714, Value((less(a2_64714, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t149894, NM(493), SITE(90654), t149895, uint32_t(3)); }); });
}
}
(void)({ const Value t149896 = P15_64705; ({ const Value t149897[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t149896, NM(493), SITE(90655), t149897, uint32_t(3)); }); });
(void)({ const Value t149898 = P15_64705; ({ const Value t149899[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t149898, NM(488), SITE(90656), t149899, uint32_t(5)); }); });
{ double e_64717 = 0.0;
for (; (e_64717 < 5.0); (e_64717 = (e_64717 + 1.0))) {
{
double a2_64718 = ((-160.0) + (e_64717 * 78.0));
(void)({ const Value t149901 = P15_64705; ({ const Value t149902[] = {Value(a2_64718), Value((-4.0)), Value(11.0), Value(22.0), sand3_64706}; invoke(t149901, NM(496), SITE(90657), t149902, uint32_t(5)); }); });
(void)({ const Value t149903 = P15_64705; ({ const Value t149904[] = {listed({listed({Value((a2_64718 - 1.0)), Value(18.0)}), listed({Value((a2_64718 + 5.5)), Value(28.0)}), listed({Value((a2_64718 + 12.0)), Value(18.0)})}), ({ const Value t149905 = P15_64705; ({ const Value t149906[] = {G.TILE_1035}; invoke(t149905, NM(491), SITE(90658), t149906, uint32_t(1)); }); })}; invoke(t149903, NM(487), SITE(90659), t149904, uint32_t(2)); }); });
}
} }
return undefined;
}
// bed 46307
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65658 = c[0]; Value a2_65659 = c[1]; Value w_65660 = c[2]; Value n3_65661 = c[3]; Value cols3_65662 = c[4]; Value t152249 = c[5]; if (t152249.undef()) t152249 = Value(0.0); Value b_65663 = t152249; Value t152250 = c[6]; if (t152250.undef()) t152250 = Value(0.6); Value h4_65664 = t152250; 
(void)({ const Value t152251 = P15_65658; ({ const Value t152252[] = {({ Arr* t152253 = array(3); t152253->push(listed({a2_65659, b_65663})); spread(t152253, ({ const Value t152254 = global(NM(122), SITE(92102)); ({ const Value t152255[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10085, "", 2, {a2_65659, w_65660, b_65663, h4_65664}, 2))}; invoke(t152254, NM(123), SITE(92103), t152255, uint32_t(2)); }); })); t152253->push(listed({add(a2_65659, w_65660), b_65663})); Value{t152253}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152251, NM(487), SITE(92104), t152252, uint32_t(2)); }); });
{ double e_65667 = 0.0;
for (; less(Value(e_65667), n3_65661, 0); (e_65667 = (e_65667 + 1.0))) {
{
double u_65668 = (0.08 + (0.84 * num(({ const Value t152257[] = {Value(e_65667), n3_65661}; call(G.hash_268, undefined, t152257, uint32_t(2)); }))));
(void)({ const Value t152258 = P15_65658; ({ const Value t152259[] = {add(a2_65659, Value((num(w_65660) * u_65668))), add(add(b_65663, Value(((num(h4_65664) * (0.3 + (0.55 * num(({ const Value t152260[] = {Value(e_65667), n3_65661, Value(2.0)}; call(G.hash_268, undefined, t152260, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65668))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152261[] = {Value(e_65667), n3_65661, Value(3.0)}; call(G.hash_268, undefined, t152261, uint32_t(3)); }))))), element(cols3_65662, ({ double t152262 = e_65667; Jmod(t152262, num(lengthOf(cols3_65662, SITE(92105)))); })), Value(false)}; invoke(t152258, NM(349), SITE(92106), t152259, uint32_t(5)); }); });
}
} }
return undefined;
}
// snackstand 46718
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65902 = c[0]; Value q2_65903 = c[1]; Value T6_65904 = c[2]; 
Value P15_65905 = f419(K2_65902, T6_65904, undefined);
(void)({ const Value t152887 = T6_65904; ({ const Value t152888[] = {get(T6_65904, NM(7), SITE(92475)), get(T6_65904, NM(8), SITE(92476)), Value(2.6)}; invoke(t152887, NM(239), SITE(92477), t152888, uint32_t(3)); }); });
(void)({ const Value t152889 = P15_65905; ({ const Value t152890[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t152893 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t152893, double(i32((num(({ const Value t152891 = T6_65904; ({ const Value t152892[] = {Value(1.0)}; invoke(t152891, NM(61), SITE(92478), t152892, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t152889, NM(488), SITE(92479), t152890, uint32_t(5)); }); });
(void)({ const Value t152894 = P15_65905; ({ const Value t152895[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t152896 = K2_65902; ({ const Value t152897[] = {({ const Value t152898 = K2_65902; ({ const Value t152899[] = {({ const Value t152900 = get(K2_65902, NM(207), SITE(92480)); ({ const Value t152901[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t152900, NM(193), SITE(92481), t152901, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t152902 = get(K2_65902, NM(207), SITE(92482)); ({ const Value t152903[] = {({ const Value t152904 = T6_65904; ({ const Value t152905[] = {Value(2.0)}; invoke(t152904, NM(61), SITE(92483), t152905, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152902, NM(220), SITE(92484), t152903, uint32_t(4)); }); }))))}; invoke(t152898, NM(480), SITE(92485), t152899, uint32_t(3)); }); })}; invoke(t152896, NM(479), SITE(92486), t152897, uint32_t(1)); }); })}; invoke(t152894, NM(488), SITE(92487), t152895, uint32_t(5)); }); });
(void)({ const Value t152906[] = {P15_65905, K2_65902, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_65903, NM(532), SITE(92488))}; call(G.inside4_1394, undefined, t152906, uint32_t(7)); });
(void)({ const Value t152907 = P15_65905; ({ const Value t152908[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t152907, NM(488), SITE(92489), t152908, uint32_t(5)); }); });
(void)({ const Value t152909 = P15_65905; ({ const Value t152910[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t152909, NM(488), SITE(92490), t152910, uint32_t(5)); }); });
(void)({ const Value t152911 = P15_65905; ({ const Value t152912[] = {TX(11765), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t152911, NM(39), SITE(92491), t152912, uint32_t(5)); }); });
(void)({ const Value t152913 = P15_65905; ({ const Value t152914[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_65905, NM(190), SITE(92492)), Value(1.4)}; invoke(t152913, NM(210), SITE(92493), t152914, uint32_t(3)); }); });
(void)({ const Value t152915 = P15_65905; ({ const Value t152916[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t152915, NM(499), SITE(92494), t152916, uint32_t(7)); }); });
for (Walk t152917(listed({Value(3.4), Value(5.0)})); t152917.next();) { Value a2_65906 = t152917.now();
{
(void)({ const Value t152918 = P15_65905; ({ const Value t152919[] = {listed({listed({listed({a2_65906, Value(0.0)}), listed({a2_65906, Value(1.05)})})}), get(P15_65905, NM(190), SITE(92495)), Value(1.1)}; invoke(t152918, NM(210), SITE(92496), t152919, uint32_t(3)); }); });
(void)({ const Value t152920 = P15_65905; ({ const Value t152921[] = {a2_65906, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t152920, NM(490), SITE(92497), t152921, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_65902, NM(207), SITE(92498)), NM(577), SITE(92499)), Value((-12.0)), 1) && less(get(get(K2_65902, NM(504), SITE(92500)), NM(542), SITE(92501)), Value(0.4), 0))) {
{ double e_65907 = 0.0;
for (; (e_65907 < 5.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t152923[] = {K2_65902, q2_65903, ({ Value t152924 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t152924, e_65907); }), made(SHAPE(277), {Value((((e_65907 == 0.0) || (e_65907 > 2.0)) ? 1.0 : (-1.0))), ((e_65907 < 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_65907)}; call(G.one4_1388, undefined, t152923, uint32_t(5)); });
} }
}
return undefined;
}
// adcolumn 46736
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65908 = c[0]; Value q2_65909 = c[1]; Value T6_65910 = c[2]; 
Value P15_65911 = f419(K2_65908, T6_65910, undefined);
(void)({ const Value t152925 = T6_65910; ({ const Value t152926[] = {get(T6_65910, NM(7), SITE(92502)), get(T6_65910, NM(8), SITE(92503)), Value(1.0)}; invoke(t152925, NM(239), SITE(92504), t152926, uint32_t(3)); }); });
(void)({ const Value t152927 = P15_65911; ({ const Value t152928[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t152927, NM(496), SITE(92505), t152928, uint32_t(5)); }); });
{ double e_65912 = 0.0;
for (; (e_65912 < 5.0); (e_65912 = (e_65912 + 1.0))) {
(void)({ const Value t152930 = P15_65911; ({ const Value t152931[] = {Value(((-0.62) + (Jmod(e_65912, 2.0) * 0.6))), Value((0.35 + (double(i32(e_65912) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t152933 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t152933, Jmod(double(i32(num(({ double t152932 = e_65912; add(Value(t152932), get(q2_65909, NM(532), SITE(92506))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t152930, NM(488), SITE(92507), t152931, uint32_t(6)); }); });
} }
(void)({ const Value t152934 = P15_65911; ({ const Value t152935[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t152934, NM(487), SITE(92508), t152935, uint32_t(2)); }); });
if (truthy(({ const Value t152936[] = {K2_65908}; call(G.out_1386, undefined, t152936, uint32_t(1)); }))) {
(void)({ const Value t152937 = K2_65908; ({ const Value t152938[] = {({ Obj* t152939 = object(2); copyInto(t152939, q2_65909); t152939->put(NM(103), add(get(q2_65909, NM(103), SITE(92509)), Value(3.0))); Value{t152939}; }), Value(26.0), Value(1.2), ({ const Value t152940 = K2_65908; ({ const Value t152941[] = {get(q2_65909, NM(532), SITE(92510))}; invoke(t152940, NM(578), SITE(92511), t152941, uint32_t(1)); }); }), TX(970), null}; invoke(t152937, NM(1606), SITE(92512), t152938, uint32_t(6)); }); });
}
return undefined;
}
// species 47272
Value w10163(const Call& c) { (void)c;     Value r4_66158 = c[0]; 
return (less(r4_66158, Value(0.74), 0) ? listed({TX(499), Value(13.0), Value(25.0)}) : (less(r4_66158, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// clock2 48274
Value w10181(const Call& c) { (void)c;     Value start3_66188 = c[0]; Value rate_66189 = c[1]; Value seconds_66190 = c[2]; 
return add(start3_66188, Value(((num(seconds_66190) * num(rate_66189)) / 3600.0)));
}
// open 48926
Value w10243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66429 = c[0]; Value side8_66430 = c[1]; 
for (Walk t154085(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t154085.next();) { Value d_66431 = t154085.now();
if (truthy(({ const Value t154086 = self; ({ const Value t154087[] = {Value(std::floor(({ Value t154088 = add(X_66429, d_66431); (num(t154088) / G.STEP_1503); }))), side8_66430}; invoke(t154086, NM(220), SITE(93276), t154087, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t154089 = self; ({ const Value t154090[] = {X_66429, side8_66430, Value(10.0)}; invoke(t154089, NM(629), SITE(93277), t154090, uint32_t(3)); }); })) || equal(({ const Value t154091 = self; ({ const Value t154092[] = {X_66429, side8_66430, Value(10.0)}; invoke(t154091, NM(629), SITE(93278), t154092, uint32_t(3)); }); }), TX(486))));
}
// function 48956
Value w10250(const Call& c) { (void)c;     Value q2_66460 = c[0]; 
return ({ Arr* t154171 = array(3); t154171->push(element(q2_66460, 0.0)); t154171->push(Value((num(element(q2_66460, 1.0)) * 0.06))); spread(t154171, ({ const Value t154172 = q2_66460; ({ const Value t154173[] = {Value(2.0)}; invoke(t154172, NM(74), SITE(93323), t154173, uint32_t(1)); }); })); Value{t154171}; });
}
// drawn 49198
Value w10282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66647 = c[0]; Value X_66648 = c[1]; 
for (Walk t154537(listed({Value(std::floor(((num(X_66648) - 9.0) / 100.0))), Value(std::floor((num(add(X_66648, Value(9.0))) / 100.0)))})); t154537.next();) { Value k_66649 = t154537.now();
{
Value q2_66650 = ({ const Value t154538 = get(M7_66647, NM(450), SITE(93546)); ({ const Value t154539[] = {k_66649}; invoke(t154538, NM(75), SITE(93547), t154539, uint32_t(1)); }); });
if (truthy(({ Value t154541; t154541 = ({ const Value t154542 = q2_66650; if (t154542.none()) goto L154540; get(t154542, NM(637), SITE(93548)); }); L154540: t154541; }))) {
{
for (Walk t154543(get(q2_66650, NM(637), SITE(93549))); t154543.next();) { Value i_66651 = t154543.now();
if (((equal(({ Value t154545; t154545 = ({ const Value t154547 = ({ const Value t154546 = i_66651; if (t154546.none()) goto L154544; get(t154546, NM(81), SITE(93550)); }); if (t154547.none()) goto L154544; element(t154547, 4.0); }); L154544: t154545; }), Value(2.0)) && less(element(get(i_66651, NM(81), SITE(93551)), 2.0), Value(0.0), 1)) && (std::fabs((num(element(get(i_66651, NM(81), SITE(93552)), 0.0)) - num(X_66648))) < 9.0))) {
return Value(true);
}
}
}
}
}
}
return Value(false);
}
// car 51956
Value w10495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67470 = c[0]; 
Value art2_67471 = ({ Value t156107; t156107 = ({ const Value t156108 = get(get(self, NM(807), SITE(94743)), NM(1518), SITE(94744)); if (t156108.none()) goto L156106; get(t156108, NM(1522), SITE(94745)); }); L156106: t156107; });
Value l_67472 = ({ const Value t156109 = get(q2_67470, NM(1516), SITE(94746)); ({ const Value t156110[] = {Value(function(w10496, "", 1, {art2_67471}, 2))}; invoke(t156109, NM(70), SITE(94747), t156110, uint32_t(1)); }); });
return ({ const Value t156111[] = {(truthy(lengthOf(l_67472, SITE(94749))) ? l_67472 : get(q2_67470, NM(1516), SITE(94748))), ({ const Value t156112 = self; invoke(t156112, NM(1391), SITE(94750), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t156111, uint32_t(2)); });
}
// function 52160
Value w10515(const Call& c) { (void)c;   const Value s2_67562 = c.fn->held_()[0];  Value o_67589 = c[0]; 
return Value(({ Value t156453 = get(o_67589, NM(103), SITE(95110)); less(t156453, Value((num(s2_67562) - 500.0)), 0); }));
}
// far8 52213
double f10521(Value o_67623) { Globals& G = *now_; 
return (truthy(get(o_67623, NM(838), SITE(95230))) ? G.WAIL_1732 : G.RANGE_1731);
}
// function 52223
Value w10526(const Call& c) { (void)c;     Value q2_67635 = c[0]; 
return Value(!truthy(get(q2_67635, NM(838), SITE(95244))));
}
// list 53443
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68233 = c[0]; Value t_68234 = c[1]; Value me_68235 = c[2]; Value W9_68236 = c[3]; 
Value l_68237 = ({ const Value t157997 = self; ({ const Value t157998[] = {o_68233, W9_68236}; invoke(t157997, NM(1195), SITE(96674), t157998, uint32_t(2)); }); }); Value us_68238 = made(SHAPE(1657), {get(self, NM(807), SITE(96675)), get(me_68235, NM(60), SITE(96676)), get(me_68235, NM(129), SITE(96677)), Value(Jmax(0.0, num(t_68234))), W9_68236, get(me_68235, NM(101), SITE(96678))});
(void)({ const Value t157999 = l_68237; ({ const Value t158000[] = {us_68238}; invoke(t157999, NM(2), SITE(96679), t158000, uint32_t(1)); }); });
return l_68237;
}
// ground 53561
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68315 = c[0]; Value v_68316 = c[1]; 
Value T6_68317 = get(self, NM(807), SITE(96829)); double l_68318 = (num(get(T6_68317, NM(85), SITE(96830))) / 2.0); double far8_68319 = ((l_68318 + 6.0) + (std::fabs(num(v_68316)) * 6.5)); double a2_68320 = (less(v_68316, Value(0.0), 0) ? (num(s2_68315) - far8_68319) : (num(s2_68315) - l_68318)); Value b_68321 = (less(v_68316, Value(0.0), 0) ? add(s2_68315, Value(l_68318)) : add(s2_68315, Value(far8_68319)));
double y_68322 = 99.0;
{ double i_68323 = std::floor((a2_68320 / 9.0)); double e_68324 = std::floor((num(b_68321) / 9.0));
for (; (i_68323 <= e_68324); (i_68323 = (i_68323 + 1.0))) {
(void)(y_68322 = ({ double t158187 = y_68322; Jmin(t158187, num(({ const Value t158185 = self; ({ const Value t158186[] = {Value(i_68323)}; invoke(t158185, NM(1413), SITE(96831), t158186, uint32_t(1)); }); }))); }));
} }
return Value(({ double t158190 = ({ double t158189 = y_68322; (t158189 - num(({ const Value t158188[] = {T6_68317}; call(G.halfOf_1802, undefined, t158188, uint32_t(1)); }))); }); (t158190 / G.LANE_288); }));
}
// when 53931
Value w10696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68481 = c[0]; 
Value T6_68482 = get(self, NM(807), SITE(97274)); double d_68483 = ({ Value t158619 = get(o_68481, NM(103), SITE(97275)); (num(t158619) - num(get(T6_68482, NM(103), SITE(97276)))); }); double u_68484 = ({ Value t158621 = get(T6_68482, NM(296), SITE(97277)); (num(t158621) - ({ Value t158620 = get(o_68481, NM(296), SITE(97278)); (num(t158620) * num(get(o_68481, NM(370), SITE(97279)))); })); }); double L5_68485 = (num(({ Value t158622 = get(o_68481, NM(85), SITE(97280)); add(t158622, get(T6_68482, NM(85), SITE(97281))); })) / 2.0);
if ((std::fabs(d_68483) < L5_68485)) {
return listed({Value(0.0), Value(((u_68484 > 0.1) ? ((d_68483 + L5_68485) / u_68484) : 9.0))});
}
if (((d_68483 < 0.0) || (u_68484 < 0.1))) {
return null;
}
return listed({Value(((d_68483 - L5_68485) / u_68484)), Value(((d_68483 + L5_68485) / u_68484))});
}
// near 53957
Value w10699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68503 = c[0]; 
return Value(({ Value t158663 = add(({ Value t158662 = ({ const Value t158660[] = {o_68503}; call(G.halfOf_1802, undefined, t158660, uint32_t(1)); }); add(t158662, ({ const Value t158661[] = {get(self, NM(807), SITE(97312))}; call(G.halfOf_1802, undefined, t158661, uint32_t(1)); })); }), Value(0.2)); (num(t158663) / G.LANE_288); }));
}
// flee 54160
Value w10715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68626 = c[0]; Value r4_68627 = c[1]; Value t_68628 = c[2]; Value why_68629 = c[3]; Value how_68630 = c[4]; 
Value T6_68631 = get(self, NM(807), SITE(97650)); Value S44_68632 = get(self, NM(863), SITE(97651)); bool first4_68633 = ({ Value t159012 = get(o_68626, NM(3010), SITE(97652)); equal(t159012, ({ 0.0; undefined; })); });
if (truthy(get(r4_68627, NM(453), SITE(97653)))) {
{
Value q2_68635 = get(r4_68627, NM(453), SITE(97654)); Value was_68636 = get(q2_68635, NM(3010), SITE(97655));
(void)({ const Value t159013 = ({ 0.0; undefined; }); set(q2_68635, NM(2222), t159013, SITE(97656)); t159013; });
(void)({ const double t159014 = 0.0; set(q2_68635, NM(3007), Value(t159014), SITE(97657)); t159014; });
(void)({ const Value t159017 = ({ const Value t159015 = S44_68632; ({ const Value t159016[] = {q2_68635, get(r4_68627, NM(428), SITE(97658))}; invoke(t159015, NM(2222), SITE(97659), t159016, uint32_t(2)); }); }); set(q2_68635, NM(3010), t159017, SITE(97660)); t159017; });
(void)({ const Value t159018 = get(T6_68631, NM(1064), SITE(97661)); ({ const Value t159019[] = {q2_68635, get(q2_68635, NM(3010), SITE(97662)), Value(1.1), Value(true)}; invoke(t159018, NM(2222), SITE(97663), t159019, uint32_t(4)); }); });
if (truthy(({ const bool t159020 = equal(was_68636, ({ 0.0; undefined; })); t159020 ? Value(t159020) : get(r4_68627, NM(762), SITE(97664)); }))) {
{
({ const Value t159021 = get(self, NM(1973), SITE(97665)); const Value t159022 = (truthy(get(r4_68627, NM(762), SITE(97666))) ? TX(11854) : TX(11855)); const Value t159023 = element(t159021, t159022); const double t159024 = (num(t159023) + 1.0); put(t159021, t159022, Value(t159024)); t159024; });
(void)({ const Value t159025 = self; ({ const Value t159026[] = {q2_68635, Value(G.LONG3_1710), TX(11853), Value(0.15)}; invoke(t159025, NM(2356), SITE(97667), t159026, uint32_t(4)); }); });
}
}
if (truthy(get(r4_68627, NM(762), SITE(97668)))) {
(void)({ const Value t159027 = get(get(r4_68627, NM(762), SITE(97669)), NM(442), SITE(97670)); set(q2_68635, NM(3060), t159027, SITE(97671)); t159027; });
}
(void)({ const Value t159028 = add(get(T6_68631, NM(507), SITE(97672)), Value(1.2)); set(q2_68635, NM(3061), t159028, SITE(97673)); t159028; });
(void)({ Value t159030; t159030 = ({ const Value t159031 = self; const Value t159032 = get(t159031, NM(2104), SITE(97674)); if (t159032.none()) goto L159029; ({ const Value t159033[] = {made(SHAPE(1668), {q2_68635, (truthy(get(r4_68627, NM(762), SITE(97675))) ? Value(9.0) : t_68628), ({ const Value t159034 = get(r4_68627, NM(762), SITE(97676)); truthy(t159034) ? t159034 : made(SHAPE(1669), {get(r4_68627, NM(428), SITE(97677)), Value(false)}); }), (truthy(get(r4_68627, NM(762), SITE(97678))) ? TX(11854) : TX(11855))})}; call(t159032, t159031, t159033, uint32_t(1)); }); }); L159029: t159030; });
}
}
Value l_68634 = ({ const Value t159035 = S44_68632; ({ const Value t159036[] = {o_68626, get(r4_68627, NM(522), SITE(97679))}; invoke(t159035, NM(2222), SITE(97680), t159036, uint32_t(2)); }); });
(void)({ const Value t159037 = ({ 0.0; undefined; }); set(o_68626, NM(2222), t159037, SITE(97681)); t159037; });
(void)({ const double t159038 = 0.0; set(o_68626, NM(3007), Value(t159038), SITE(97682)); t159038; });
(void)({ const Value t159039 = l_68634; set(o_68626, NM(3010), t159039, SITE(97683)); t159039; });
(void)({ const Value t159040 = get(r4_68627, NM(442), SITE(97684)); set(o_68626, NM(3060), t159040, SITE(97685)); t159040; });
(void)({ const Value t159041 = (truthy(get(r4_68627, NM(1294), SITE(97687))) ? get(r4_68627, NM(522), SITE(97686)) : ({ 0.0; undefined; })); set(o_68626, NM(3056), t159041, SITE(97688)); t159041; });
(void)({ const Value t159042 = get(T6_68631, NM(1064), SITE(97689)); ({ const Value t159043[] = {o_68626, l_68634, Value(Jmax(0.7, Jmin(3.0, num(add(t_68628, Value(0.5)))))), Value(true)}; invoke(t159042, NM(2222), SITE(97690), t159043, uint32_t(4)); }); });
if ((((!truthy(get(r4_68627, NM(442), SITE(97691))) && (std::fabs((num(l_68634) - Jround(num(l_68634)))) < 0.2)) && less(l_68634, Value((-0.2)), 1)) && less(l_68634, Value((num(({ const Value t159044[] = {get(o_68626, NM(779), SITE(97692)), get(o_68626, NM(370), SITE(97693))}; call(G.lanesOf_300, undefined, t159044, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t159045 = Jround(num(l_68634)); set(o_68626, NM(753), Value(t159045), SITE(97694)); t159045; });
(void)({ const double t159046 = 0.0; set(o_68626, NM(2055), Value(t159046), SITE(97695)); t159046; });
}
}
(void)({ Value t159048; t159048 = ({ const Value t159049 = self; const Value t159050 = get(t159049, NM(2104), SITE(97696)); if (t159050.none()) goto L159047; ({ const Value t159051[] = {made(SHAPE(1668), {o_68626, t_68628, r4_68627, why_68629})}; call(t159050, t159049, t159051, uint32_t(1)); }); }); L159047: t159048; });
if (!first4_68633) {
return undefined;
}
({ const Value t159052 = get(self, NM(1973), SITE(97697)); const Value t159053 = why_68629; const Value t159054 = element(t159052, t159053); const double t159055 = (num(t159054) + 1.0); put(t159052, t159053, Value(t159055)); t159055; });
(void)({ const double t159056 = 1.0; set(self, NM(2450), Value(t159056), SITE(97698)); t159056; });
(void)({ const Value t159057 = why_68629; set(self, NM(1294), t159057, SITE(97699)); t159057; });
if (!equal(how_68630, ({ 0.0; undefined; }))) {
(void)({ const Value t159058 = self; ({ const Value t159059[] = {o_68626, how_68630, TX(11853)}; invoke(t159058, NM(2356), SITE(97700), t159059, uint32_t(3)); }); });
}
return undefined;
}
// pick0 55153
Value w10787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69027 = c[0]; 
return ({ const Value t160394 = self; ({ const Value t160395[] = {({ const Value t160396 = self; ({ const Value t160397[] = {p_69027}; invoke(t160396, NM(3093), SITE(99128), t160397, uint32_t(1)); }); }), get(p_69027, NM(670), SITE(99129))}; invoke(t160394, NM(425), SITE(99130), t160395, uint32_t(2)); }); });
}
// who 55161
Value w10789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_69031 = c[0]; Value road7_69032 = c[1]; 
Value id_69033 = get(get(get(self, NM(4), SITE(99143)), NM(104), SITE(99144)), NM(80), SITE(99145)); Value W9_69034 = get(self, NM(642), SITE(99146));
(void)({ const double t160402 = 0.0; set(W9_69034, NM(82), Value(t160402), SITE(99147)); t160402; });
double all6_69035 = 0.0;
for (Walk t160403(l_69031); t160403.next();) { Value e_69037 = t160403.now();
{
double x_69038 = (truthy(({ const Value t160409 = element(e_69037, 4.0); !truthy(t160409) ? t160409 : Value(!truthy(({ const Value t160406 = e_69037; const Value t160407 = element(t160406, Value(4.0)); ({ const Value t160408[] = {get(self, NM(219), SITE(99149))}; call(t160407, t160406, t160408, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t160405 = element(e_69037, 1.0); (num(t160405) * num(({ Value t160404 = element(e_69037, 0.0); f929(t160404, id_69033, get(self, NM(219), SITE(99148)), road7_69032); }))); }));
(void)({ const Value t160410 = W9_69034; ({ const Value t160411[] = {Value(x_69038)}; invoke(t160410, NM(2), SITE(99150), t160411, uint32_t(1)); }); });
(void)(all6_69035 = (all6_69035 + x_69038));
}
}
double a2_69036 = ({ Value t160413 = ({ const Value t160412 = self; invoke(t160412, NM(1391), SITE(99151), nullptr, uint32_t(0)); }); (num(t160413) * all6_69035); });
{ double i_69039 = 0.0;
for (; ({ double t160415 = i_69039; less(Value(t160415), lengthOf(l_69031, SITE(99152)), 0); }); (i_69039 = (i_69039 + 1.0))) {
if ((less(element(W9_69034, i_69039), Value(0.0), 1) && ((a2_69036 = ({ double t160416 = a2_69036; (t160416 - num(element(W9_69034, i_69039))); })) <= 0.0))) {
return element(l_69031, i_69039);
}
} }
return element(l_69031, 0.0);
}
// spell 55367
Value w10809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69144 = c[0]; Value gap3_69145 = c[1]; Value miss_69146 = c[2]; 
double x_69147 = (num(miss_69146) / (G.LOCK2_1864 * 0.8)); double a2_69148 = (truthy(get(o_69144, NM(850), SITE(99481))) ? 0.55 : 1.0); Value D11_69149 = ({ Value t160750 = ({ Value t160749 = ({ double t160748 = Jmax(0.0, (num(gap3_69145) - x_69147)); add(Value(t160748), get(self, NM(85), SITE(99482))); }); add(t160749, get(o_69144, NM(85), SITE(99483))); }); add(t160750, Value(G.CLEAR2_1862)); }); double v0_69150 = 1.2; double top3_69151 = Jmax(2.0, Jmin(9.0, num(({ const Value t160751 = get(o_69144, NM(440), SITE(99484)); truthy(t160751) ? t160751 : Value(9.0); })))); double t_69152 = ((top3_69151 - v0_69150) / a2_69148); double d_69153 = (((top3_69151 + v0_69150) / 2.0) * t_69152);
return Value(((((x_69147 / 1.1) + (truthy(x_69147) ? 0.8 : 0.0)) + (less(Value(d_69153), D11_69149, 1) ? ((std::sqrt(((v0_69150 * v0_69150) + ((2.0 * a2_69148) * num(D11_69149)))) - v0_69150) / a2_69148) : (t_69152 + ((num(D11_69149) - d_69153) / top3_69151)))) + 1.0));
}
// lights4 57077
Value f10920(Value a2_69798, Value b_69799, double m3_69800, Value N8_69753) { 
return ({ const Value t162841 = get(N8_69753, NM(98), SITE(101922)); ({ const Value t162842[] = {Value(function(w10921, "", 1, {a2_69798, Value(m3_69800), b_69799}, 2))}; invoke(t162841, NM(73), SITE(101923), t162842, uint32_t(1)); }); });
}
// sittalk 57510
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value t_70238 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t163553[] = {Value((num(t_70238) * 2.2))}; call(G.sin4_1932, undefined, t163553, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163554[] = {Value((num(t_70238) * 3.0))}; call(G.sin4_1932, undefined, t163554, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t163555[] = {Value((num(t_70238) * 2.0))}; call(G.sin4_1932, undefined, t163555, uint32_t(1)); }))))});
}
// sweep 57580
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value t_70286 = c[0]; 
return made(SHAPE(1720), {listed({Value((0.3 + (0.08 * num(({ const Value t163643[] = {Value((num(t_70286) * 3.0))}; call(G.sin4_1932, undefined, t163643, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t163644[] = {Value((num(t_70286) * 3.0))}; call(G.sin4_1932, undefined, t163644, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// f3 58601
double f11125(Value v_70375) { 
return num(({ const Value t163798 = v_70375; ({ const Value t163799[] = {Value(4.0)}; invoke(t163798, NM(437), SITE(102132), t163799, uint32_t(1)); }); }));
}
// lampOn 62984
Value w11274(const Call& c) { (void)c;     Value q2_71043 = c[0]; Value t165550 = c[1]; if (t165550.undef()) t165550 = Value(0.66); Value k_71044 = t165550; 
return listed({Value((num(element(q2_71043, 0.0)) * num(k_71044))), Value(((num(element(q2_71043, 1.0)) * num(k_71044)) * 0.9)), Value(((num(element(q2_71043, 2.0)) * num(k_71044)) * 0.74))});
}
// function 63041
Value w11276(const Call& c) { (void)c;   const Value w_71047 = c.fn->held_()[0]; const Value th2_71046 = c.fn->held_()[1]; const Value q2_71048 = c.fn->held_()[2];  Value K2_71049 = c[0]; Value i_71050 = c[1]; Value B14_71051 = c[2]; Value T6_71052 = c[3]; Value box11_71053 = c[4]; 
const Value t165553 = K2_71049; needObject(t165553); Value css12_71054 = get(t165553, NM(479), SITE(103151)); Value L5_71055 = get(t165553, NM(207), SITE(103152)); Value c2_71056 = get(t165553, NM(186), SITE(103153)); Value F6_71057 = ({ const Value t165554[] = {Value(22.0)}; call(box11_71053, undefined, t165554, uint32_t(1)); }); double y_71058 = 4.75;
(void)({ const Value t165555 = c2_71056; invoke(t165555, NM(119), SITE(103154), nullptr, uint32_t(0)); });
(void)({ const Value t165556 = c2_71056; ({ const Value t165557[] = {({ const Value t165558 = B14_71051; ({ const Value t165559[] = {Value((-num(w_71047)))}; invoke(t165558, NM(481), SITE(103155), t165559, uint32_t(1)); }); }), ({ const Value t165560 = B14_71051; ({ const Value t165561[] = {Value(y_71058)}; invoke(t165560, NM(485), SITE(103156), t165561, uint32_t(1)); }); })}; invoke(t165556, NM(326), SITE(103157), t165557, uint32_t(2)); }); });
(void)({ const Value t165562 = c2_71056; ({ const Value t165563[] = {({ const Value t165564 = B14_71051; ({ const Value t165565[] = {w_71047}; invoke(t165564, NM(481), SITE(103158), t165565, uint32_t(1)); }); }), ({ const Value t165566 = B14_71051; ({ const Value t165567[] = {Value(y_71058)}; invoke(t165566, NM(485), SITE(103159), t165567, uint32_t(1)); }); })}; invoke(t165562, NM(276), SITE(103160), t165563, uint32_t(2)); }); });
(void)({ const Value t165568 = c2_71056; ({ const Value t165569[] = {({ const Value t165570 = F6_71057; ({ const Value t165571[] = {w_71047}; invoke(t165570, NM(481), SITE(103161), t165571, uint32_t(1)); }); }), ({ const Value t165572 = F6_71057; ({ const Value t165573[] = {Value(y_71058)}; invoke(t165572, NM(485), SITE(103162), t165573, uint32_t(1)); }); })}; invoke(t165568, NM(276), SITE(103163), t165569, uint32_t(2)); }); });
(void)({ const Value t165574 = c2_71056; ({ const Value t165575[] = {({ const Value t165576 = F6_71057; ({ const Value t165577[] = {Value((-num(w_71047)))}; invoke(t165576, NM(481), SITE(103164), t165577, uint32_t(1)); }); }), ({ const Value t165578 = F6_71057; ({ const Value t165579[] = {Value(y_71058)}; invoke(t165578, NM(485), SITE(103165), t165579, uint32_t(1)); }); })}; invoke(t165574, NM(276), SITE(103166), t165575, uint32_t(2)); }); });
(void)({ const Value t165580 = c2_71056; invoke(t165580, NM(277), SITE(103167), nullptr, uint32_t(0)); });
(void)({ const Value t165586 = ({ const Value t165581[] = {({ const Value t165582 = K2_71049; ({ const Value t165583[] = {({ const Value t165584 = T6_71052; ({ const Value t165585[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t165584, NM(892), SITE(103168), t165585, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L5_71055, NM(65), SITE(103169)))))}; invoke(t165582, NM(480), SITE(103170), t165583, uint32_t(3)); }); })}; call(css12_71054, undefined, t165581, uint32_t(1)); }); set(c2_71056, NM(27), t165586, SITE(103171)); t165586; });
(void)({ const Value t165587 = c2_71056; invoke(t165587, NM(204), SITE(103172), nullptr, uint32_t(0)); });
(void)({ const Value t165588 = B14_71051; ({ const Value t165589[] = {Value((-num(w_71047))), Value(y_71058), Value((2.0 * num(w_71047))), th2_71046, ({ const Value t165590 = T6_71052; ({ const Value t165591[] = {q2_71048}; invoke(t165590, NM(892), SITE(103173), t165591, uint32_t(1)); }); })}; invoke(t165588, NM(120), SITE(103174), t165589, uint32_t(5)); }); });
(void)({ const Value t165592 = B14_71051; ({ const Value t165593[] = {Value((-num(w_71047))), Value((y_71058 + (num(th2_71046) * 0.32))), Value((2.0 * num(w_71047))), Value((num(th2_71046) * 0.36)), ({ const Value t165594[] = {({ const Value t165595 = T6_71052; ({ const Value t165596[] = {get(T6_71052, NM(1089), SITE(103175))}; invoke(t165595, NM(892), SITE(103176), t165596, uint32_t(1)); }); })}; call(css12_71054, undefined, t165594, uint32_t(1)); }), Value(false)}; invoke(t165592, NM(120), SITE(103177), t165593, uint32_t(6)); }); });
if (less(get(L5_71055, NM(65), SITE(103178)), Value(0.01), 1)) {
{
(void)({ const Value t165600 = ({ const Value t165597[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t165598 = L5_71055; ({ const Value t165599[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t165598, NM(220), SITE(103179), t165599, uint32_t(4)); }); }))))}; call(css12_71054, undefined, t165597, uint32_t(2)); }); set(c2_71056, NM(27), t165600, SITE(103180)); t165600; });
(void)({ const Value t165601 = c2_71056; ({ const Value t165602[] = {({ const Value t165603 = B14_71051; ({ const Value t165604[] = {Value((-num(w_71047)))}; invoke(t165603, NM(481), SITE(103181), t165604, uint32_t(1)); }); }), Value((num(({ const Value t165605 = B14_71051; ({ const Value t165606[] = {Value(y_71058)}; invoke(t165605, NM(485), SITE(103182), t165606, uint32_t(1)); }); })) - 1.0)), Value(({ double t165607 = (2.0 * num(w_71047)); (t165607 * num(get(B14_71051, NM(302), SITE(103183)))); })), Value(1.4)}; invoke(t165601, NM(46), SITE(103184), t165602, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68139
static Sleeper g11416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71542 = c[0]; 
Value a2_71543 = ({ const Value t167524 = S44_71542; ({ const Value t167525[] = {TX(1367), TX(78)}; invoke(t167524, NM(1138), SITE(104828), t167525, uint32_t(2)); }); });
Value b_71544 = (co_await Each{({ const Value t167526[] = {S44_71542, a2_71543, add(get(S44_71542, NM(7), SITE(104829)), Value(0.5))}; call(G.bring_7554, undefined, t167526, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167527 = a2_71543; ({ const Value t167528[] = {TX(117), Value(3.0)}; invoke(t167527, NM(1140), SITE(104830), t167528, uint32_t(2)); }); })});
(void)({ const double t167529 = 1.0; set(a2_71543, NM(788), Value(t167529), SITE(104831)); t167529; });
(void)({ const Value t167530 = TX(649); set(a2_71543, NM(789), t167530, SITE(104832)); t167530; });
(void)(co_await Each{({ const Value t167531 = a2_71543; ({ const Value t167532[] = {TX(637), Value(1.2)}; invoke(t167531, NM(1140), SITE(104833), t167532, uint32_t(2)); }); })});
if (truthy(({ const Value t167533 = S44_71542; ({ const Value t167534[] = {Value(0.25)}; invoke(t167533, NM(124), SITE(104834), t167534, uint32_t(1)); }); }))) {
{
(void)({ const Value t167535 = S44_71542; ({ const Value t167536[] = {TX(1425), Value((-14.0)), b_71544}; invoke(t167535, NM(1122), SITE(104835), t167536, uint32_t(3)); }); });
(void)({ const double t167537 = 1.0; set(b_71544, NM(1160), Value(t167537), SITE(104836)); t167537; });
(void)(co_await Each{({ const Value t167538 = a2_71543; ({ const Value t167539[] = {TX(1386), Value(2.0)}; invoke(t167538, NM(1140), SITE(104837), t167539, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167540 = a2_71543; ({ const Value t167541[] = {TX(1238), Value(3.0)}; invoke(t167540, NM(1140), SITE(104838), t167541, uint32_t(2)); }); })});
(void)({ const double t167542 = 0.0; set(b_71544, NM(1160), Value(t167542), SITE(104839)); t167542; });
}
}
(void)(co_await Each{({ const Value t167543[] = {S44_71542, a2_71543, b_71544}; call(G.takeIn_7555, undefined, t167543, uint32_t(3)); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68337
static Sleeper g11430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71595 = c[0]; 
Value o_71596 = ({ const Value t167904 = S44_71595; ({ const Value t167905[] = {TX(1135)}; invoke(t167904, NM(1138), SITE(105112), t167905, uint32_t(1)); }); }); Value d_71597 = ({ const Value t167906 = S44_71595; ({ const Value t167907[] = {({ const Value t167908 = S44_71595; ({ const Value t167909[] = {TX(1414), TX(970), TX(1591), TX(1722)}; invoke(t167908, NM(1137), SITE(105113), t167909, uint32_t(4)); }); }), o_71596, made(SHAPE(274), {Value(false)})}; invoke(t167906, NM(1139), SITE(105114), t167907, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167910 = o_71596; ({ const Value t167911[] = {Value((num(get(S44_71595, NM(7), SITE(105115))) - 2.5)), get(S44_71595, NM(522), SITE(105116))}; invoke(t167910, NM(1136), SITE(105117), t167911, uint32_t(2)); }); })});
(void)({ const double t167912 = 1.0; set(o_71596, NM(370), Value(t167912), SITE(105118)); t167912; });
Value b_71598 = ({ const Value t167913 = S44_71595; ({ const Value t167914[] = {TX(1404), get(o_71596, NM(7), SITE(105119)), get(S44_71595, NM(522), SITE(105120))}; invoke(t167913, NM(411), SITE(105121), t167914, uint32_t(3)); }); });
{ double i_71599 = 0.0;
for (; ({ double t167918 = i_71599; less(Value(t167918), ({ const Value t167916 = S44_71595; ({ const Value t167917[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167916, NM(1137), SITE(105122), t167917, uint32_t(3)); }); }), 0); }); (i_71599 = (i_71599 + 1.0))) {
{
(void)({ const bool t167919 = true; set(b_71598, NM(1167), Value(t167919), SITE(105123)); t167919; });
(void)({ const bool t167920 = true; set(d_71597, NM(1141), Value(t167920), SITE(105124)); t167920; });
(void)(co_await Each{({ const Value t167921 = o_71596; ({ const Value t167922[] = {TX(1394), Value(1.2), made(SHAPE(185), {TX(1404), TX(11924)})}; invoke(t167921, NM(1140), SITE(105125), t167922, uint32_t(3)); }); })});
(void)({ const bool t167923 = false; set(b_71598, NM(1167), Value(t167923), SITE(105126)); t167923; });
Value X_71600 = ({ Value t167926 = get(S44_71595, NM(7), SITE(105127)); add(t167926, ({ const Value t167924 = S44_71595; ({ const Value t167925[] = {Value(1.0), Value(3.0)}; invoke(t167924, NM(126), SITE(105128), t167925, uint32_t(2)); }); })); }); Value x02_71601 = get(o_71596, NM(7), SITE(105129));
(void)({ const Value t167927 = S44_71595; ({ const Value t167928[] = {({ const Value t167929 = Value(function(w11431, "", 0, {x02_71601, X_71600, b_71598}, 0)); call(t167929, undefined, nullptr, uint32_t(0)); })}; invoke(t167927, NM(453), SITE(105130), t167928, uint32_t(1)); }); });
(void)({ const Value t167930 = TX(1213); set(o_71596, NM(361), t167930, SITE(105131)); t167930; });
(void)(co_await Each{({ const Value t167931 = d_71597; ({ const Value t167932[] = {X_71600, Value((num(get(S44_71595, NM(522), SITE(105132))) - 0.05)), made(SHAPE(271), {Value(4.2)})}; invoke(t167931, NM(1136), SITE(105133), t167932, uint32_t(3)); }); })});
if (truthy(({ const Value t167933 = S44_71595; ({ const Value t167934[] = {Value(0.2)}; invoke(t167933, NM(124), SITE(105134), t167934, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167935[] = {S44_71595, d_71597, Value(2.0)}; call(G.sniff_7556, undefined, t167935, uint32_t(3)); })});
}
}
(void)({ const bool t167936 = true; set(b_71598, NM(1167), Value(t167936), SITE(105135)); t167936; });
(void)(co_await Each{({ const Value t167937 = d_71597; ({ const Value t167938[] = {add(get(o_71596, NM(7), SITE(105136)), Value(0.8)), Value((num(get(S44_71595, NM(522), SITE(105137))) - 0.05)), made(SHAPE(271), {Value(3.0)})}; invoke(t167937, NM(1136), SITE(105138), t167938, uint32_t(3)); }); })});
if (truthy(({ const Value t167939 = S44_71595; ({ const Value t167940[] = {Value(0.4)}; invoke(t167939, NM(124), SITE(105139), t167940, uint32_t(1)); }); }))) {
(void)({ const Value t167941[] = {S44_71595, d_71597, Value((-20.0))}; call(G.bark_2179, undefined, t167941, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167942 = S44_71595; ({ const Value t167943[] = {Value(0.8)}; invoke(t167942, NM(859), SITE(105140), t167943, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167944 = true; set(b_71598, NM(1144), Value(t167944), SITE(105141)); t167944; });
(void)({ const bool t167945 = false; set(d_71597, NM(1141), Value(t167945), SITE(105142)); t167945; });
(void)(co_await Each{({ const Value t167946 = o_71596; invoke(t167946, NM(143), SITE(105143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 69969
static Sleeper g11529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71908 = c[0]; 
Value P15_71909 = get(get(self, NM(1093), SITE(106459)), NM(1145), SITE(106460)); Value R6_71910 = get(get(self, NM(1093), SITE(106461)), NM(647), SITE(106462));
(void)(co_await Each{({ const Value t169740 = self; ({ const Value t169741[] = {({ const Value t169742 = get(P15_71909, NM(1083), SITE(106463)); !t169742.none() ? t169742 : Value(0.0); }), get(G.Z2_2220, NM(568), SITE(106464)), o_71908}; invoke(t169740, NM(1136), SITE(106465), t169741, uint32_t(3)); }); })});
if (truthy(R6_71910)) {
{
(void)({ const Value t169743 = get(self, NM(863), SITE(106466)); ({ const Value t169744[] = {TX(1593), Value((-22.0)), self}; invoke(t169743, NM(1122), SITE(106467), t169744, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169745 = self; ({ const Value t169746[] = {get(get(R6_71910, NM(124), SITE(106468)), NM(781), SITE(106469)), add(get(G.IN_2080, NM(158), SITE(106470)), Value(0.1)), ({ Obj* t169747 = object(2); copyInto(t169747, o_71908); t169747->put(NM(638), Value(true)); Value{t169747}; })}; invoke(t169745, NM(1136), SITE(106471), t169746, uint32_t(3)); }); })});
}
}
(void)({ const bool t169748 = true; set(self, NM(1144), Value(t169748), SITE(106472)); t169748; });
co_return undefined;
}
Value w11529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70470
Value w11590(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_72107 = c.fn->held_()[0];  Value g_72110 = c[0]; 
return ({ const Value t170516 = ({ const bool t170512 = less(get(g_72110, NM(174), SITE(107150)), Value(0.0), 0); t170512 ? Value(t170512) : get(g_72110, NM(1144), SITE(107151)); }); !truthy(t170516) ? t170516 : ({ const Value t170513[] = {g_72110, ({ Value t170514 = get(a2_72107, NM(7), SITE(107152)); add(t170514, get(get(self, NM(1145), SITE(107153)), NM(103), SITE(107154))); }), get(a2_72107, NM(522), SITE(107155)), Value(((num(({ const Value t170515[] = {g_72110}; call(G.width_1758, undefined, t170515, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near4_2230, undefined, t170513, uint32_t(5)); }); });
}
// rnd 71369
Value w11754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171984[] = {get(get(self, NM(4), SITE(108194)), NM(516), SITE(108195)), Value(830.0), Value(({ const Value t171985 = self; const Value t171987 = get(t171985, NM(126), SITE(108196)); const double t171988 = (num(t171987) + 1.0); set(t171985, NM(126), Value(t171988), SITE(108197)); t171988; }))}; call(G.hash_268, undefined, t171984, uint32_t(3)); });
}
// function 72630
Value w11798(const Call& c) { (void)c;   const Value q2_73187 = c.fn->held_()[0]; const Value a2_73192 = c.fn->held_()[1]; const Value b_73193 = c.fn->held_()[2]; const Value K2_73171 = c.fn->held_()[3]; const double T6_73198 = num(c.fn->held_()[4]);  Value x_73201 = c[0]; Value y_73202 = c[1]; 
return Value(({ double t172900 = f11797(x_73201, q2_73187, a2_73192, b_73193, K2_73171, T6_73198); (t172900 - f11797(y_73202, q2_73187, a2_73192, b_73193, K2_73171, T6_73198)); }));
}
// FIRES 72921
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_2446;
}
// as 73586
Value w11934(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73748 = c[0]; Value ph_73749 = c[1]; Value r4_73750 = c[2]; 
Value a2_73751 = ({ const Value t173662[] = {Value((-0.5)), Value(0.5)}; call(r4_73750, undefined, t173662, uint32_t(2)); }); double ca_73752 = std::cos(num(a2_73751)); double sa_73753 = std::sin(num(a2_73751)); Value s0_73754 = ({ const Value t173663[] = {s2_73748, Value(7.0)}; call(G.hash_268, undefined, t173663, uint32_t(2)); }); Value s1_73755 = ({ const Value t173664[] = {s2_73748, Value(8.0)}; call(G.hash_268, undefined, t173664, uint32_t(2)); });
return Value(function(w11935, "", 3, {Value(ca_73752), Value(sa_73753), s0_73754, s1_73755, ph_73749}, 2));
}
// function 74293
Value w11970(const Call& c) { (void)c;   const Value k_73953 = c.fn->held_()[0];  Value q2_73954 = c[0]; 
return Value((truthy(element(q2_73954, k_73953)) ? 1.0 : 0.0));
}
// relight 74513
static Sleeper g11984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t174256(({ Arr* t174257 = array(1); spread(t174257, ({ const Value t174258 = get(self, NM(637), SITE(109546)); invoke(t174258, NM(1419), SITE(109547), nullptr, uint32_t(0)); })); Value{t174257}; })); t174256.next();) { Value q2_74037 = t174256.now();
{
if ((((!truthy(get(q2_74037, NM(60), SITE(109548))) || !truthy(get(q2_74037, NM(923), SITE(109549)))) || ({ Value t174259 = get(q2_74037, NM(3184), SITE(109550)); !equal(t174259, get(self, NM(126), SITE(109551))); })) || !truthy(get(q2_74037, NM(189), SITE(109552))))) {
continue;
}
(void)({ const Value t174260 = made(SHAPE(1845), {q2_74037, Value(0.0)}); set(self, NM(3177), t174260, SITE(109553)); t174260; });
(void)({ const Value t174261 = self; ({ const Value t174262[] = {q2_74037}; invoke(t174261, NM(190), SITE(109554), t174262, uint32_t(1)); }); });
Value h4_74038 = get(self, NM(1870), SITE(109555)); Value now5_74039 = ({ Arr* t174263 = array(6); spread(t174263, ({ const Value t174264 = get(self, NM(3180), SITE(109556)); ({ const Value t174265[] = {Value(function(w11985, "", 2, {}, 2))}; invoke(t174264, NM(70), SITE(109557), t174265, uint32_t(1)); }); })); t174263->push(Value((90.0 * num(get(h4_74038, NM(1249), SITE(109558)))))); t174263->push(Value((90.0 * num(get(h4_74038, NM(1250), SITE(109559)))))); t174263->push(Value((90.0 * num(get(h4_74038, NM(1251), SITE(109560)))))); t174263->push(Value((200.0 * num(get(h4_74038, NM(886), SITE(109561)))))); t174263->push(Value((200.0 * num(get(h4_74038, NM(1252), SITE(109562)))))); Value{t174263}; });
Value u_74040 = ({ const Value t174266 = self; ({ const Value t174267[] = {q2_74037, Value(true)}; invoke(t174266, NM(627), SITE(109563), t174267, uint32_t(2)); }); });
if (truthy(({ const Value t174273 = ({ const Value t174270 = ({ const Value t174269 = get(q2_74037, NM(3186), SITE(109564)); !truthy(t174269) ? t174269 : Value(({ Value t174268 = get(get(q2_74037, NM(3186), SITE(109565)), NM(267), SITE(109566)); equal(t174268, get(q2_74037, NM(60), SITE(109567))); })); }); !truthy(t174270) ? t174270 : Value((std::fabs((num(u_74040) - num(get(q2_74037, NM(125), SITE(109568))))) < 0.02)); }); !truthy(t174273) ? t174273 : ({ const Value t174271 = now5_74039; ({ const Value t174272[] = {Value(function(w11986, "", 2, {q2_74037}, 2))}; invoke(t174271, NM(529), SITE(109569), t174272, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t174274 = null; set(self, NM(3177), t174274, SITE(109570)); t174274; });
continue;
}
}
(void)({ const Value t174275 = now5_74039; set(q2_74037, NM(3186), t174275, SITE(109571)); t174275; });
(void)({ const Value t174276 = get(q2_74037, NM(60), SITE(109572)); set(now5_74039, NM(267), t174276, SITE(109573)); t174276; });
Value img_74041 = ({ const Value t174277 = self; ({ const Value t174278[] = {q2_74037}; invoke(t174277, NM(947), SITE(109574), t174278, uint32_t(1)); }); });
if (truthy(img_74041)) {
{
(void)({ const Value t174279[] = {get(q2_74037, NM(60), SITE(109575)), get(q2_74037, NM(129), SITE(109576)), u_74040, get(img_74041, NM(235), SITE(109577)), get(self, NM(3180), SITE(109578)), get(self, NM(1870), SITE(109579)), Value(0.0), Value(({ Value t174280 = get(q2_74037, NM(879), SITE(109580)); (num(t174280) * num(get(q2_74037, NM(1261), SITE(109581)))); }))}; call(G.tint3_7596, undefined, t174279, uint32_t(8)); });
(void)({ const Value t174281 = self; ({ const Value t174282[] = {q2_74037, made(SHAPE(1846), {q2_74037, img_74041, get(get(self, NM(3177), SITE(109582)), NM(126), SITE(109583)), u_74040})}; invoke(t174281, NM(233), SITE(109584), t174282, uint32_t(2)); }); });
}
}
(void)({ const Value t174283 = null; set(self, NM(3177), t174283, SITE(109585)); t174283; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// then 75230
Value w12002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74139 = c[0]; Value t_74140 = c[1]; 
Value u_74141 = get(self, NM(125), SITE(109983)); Value k_74142 = get(self, NM(1316), SITE(109984));
(void)({ const double t174636 = 1.0; set(self, NM(125), Value(t174636), SITE(109985)); t174636; });
(void)({ const double t174637 = (truthy(get(self, NM(1576), SITE(109986))) ? 1.0 : 0.0); set(self, NM(1316), Value(t174637), SITE(109987)); t174637; });
Value o_74143 = ({ const Value t174638 = get(self, NM(515), SITE(109988)); ({ const Value t174639[] = {s2_74139, t_74140}; invoke(t174638, NM(81), SITE(109989), t174639, uint32_t(2)); }); });
(void)({ const Value t174640 = u_74141; set(self, NM(125), t174640, SITE(109990)); t174640; });
(void)({ const Value t174641 = k_74142; set(self, NM(1316), t174641, SITE(109991)); t174641; });
return o_74143;
}
// when 75924
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74396 = c[0]; 
return ({ const Value t175599[] = {get(q2_74396, NM(268), SITE(110829)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175599, uint32_t(3)); });
}
// broken 76053
Value w12071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74476 = c[0]; Value col_74477 = c[1]; Value y_74478 = c[2]; 
(void)({ const Value t175807 = c2_74476; invoke(t175807, NM(119), SITE(111040), nullptr, uint32_t(0)); });
(void)({ const Value t175808 = c2_74476; ({ const Value t175809[] = {Value(0.0), y_74478}; invoke(t175808, NM(326), SITE(111041), t175809, uint32_t(2)); }); });
(void)({ const Value t175810 = c2_74476; ({ const Value t175811[] = {Value(0.0), Value((num(y_74478) - 0.8))}; invoke(t175810, NM(276), SITE(111042), t175811, uint32_t(2)); }); });
(void)({ const Value t175812 = c2_74476; ({ const Value t175813[] = {Value(0.0), Value((num(y_74478) - 0.9)), Value(0.08), Value((num(y_74478) - 0.9))}; invoke(t175812, NM(327), SITE(111043), t175813, uint32_t(4)); }); });
(void)({ const Value t175814 = c2_74476; invoke(t175814, NM(291), SITE(111044), nullptr, uint32_t(0)); });
(void)({ const Value t175815 = c2_74476; invoke(t175815, NM(119), SITE(111045), nullptr, uint32_t(0)); });
(void)({ const Value t175816 = c2_74476; ({ const Value t175817[] = {Value(0.0), y_74478}; invoke(t175816, NM(326), SITE(111046), t175817, uint32_t(2)); }); });
(void)({ const Value t175818 = c2_74476; ({ const Value t175819[] = {Value((-0.3)), add(y_74478, Value(0.05)), Value((-0.52)), add(y_74478, Value(0.42))}; invoke(t175818, NM(327), SITE(111047), t175819, uint32_t(4)); }); });
(void)({ const Value t175820 = c2_74476; ({ const Value t175821[] = {Value((-0.34)), add(y_74478, Value(0.3))}; invoke(t175820, NM(276), SITE(111048), t175821, uint32_t(2)); }); });
(void)({ const Value t175822 = c2_74476; ({ const Value t175823[] = {Value((-0.2)), add(y_74478, Value(0.5))}; invoke(t175822, NM(276), SITE(111049), t175823, uint32_t(2)); }); });
(void)({ const Value t175824 = c2_74476; ({ const Value t175825[] = {Value(0.0), add(y_74478, Value(0.28))}; invoke(t175824, NM(276), SITE(111050), t175825, uint32_t(2)); }); });
(void)({ const Value t175826 = c2_74476; ({ const Value t175827[] = {Value(0.2), add(y_74478, Value(0.5))}; invoke(t175826, NM(276), SITE(111051), t175827, uint32_t(2)); }); });
(void)({ const Value t175828 = c2_74476; ({ const Value t175829[] = {Value(0.34), add(y_74478, Value(0.3))}; invoke(t175828, NM(276), SITE(111052), t175829, uint32_t(2)); }); });
(void)({ const Value t175830 = c2_74476; ({ const Value t175831[] = {Value(0.52), add(y_74478, Value(0.42))}; invoke(t175830, NM(276), SITE(111053), t175831, uint32_t(2)); }); });
(void)({ const Value t175832 = c2_74476; ({ const Value t175833[] = {Value(0.3), add(y_74478, Value(0.05)), Value(0.0), y_74478}; invoke(t175832, NM(327), SITE(111054), t175833, uint32_t(4)); }); });
(void)({ const Value t175834 = c2_74476; invoke(t175834, NM(277), SITE(111055), nullptr, uint32_t(0)); });
(void)({ const Value t175835 = col_74477; set(c2_74476, NM(27), t175835, SITE(111056)); t175835; });
(void)({ const Value t175836 = c2_74476; invoke(t175836, NM(204), SITE(111057), nullptr, uint32_t(0)); });
(void)({ const Value t175837 = c2_74476; invoke(t175837, NM(291), SITE(111058), nullptr, uint32_t(0)); });
return undefined;
}
// sky 77034
Value w12147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74905 = c[0]; 
const Value t177221 = K2_74905; needObject(t177221); Value c2_74906 = get(t177221, NM(186), SITE(112119)); Value box11_74907 = get(t177221, NM(488), SITE(112120)); Value right3_74908 = get(t177221, NM(526), SITE(112121)); Value css12_74909 = get(t177221, NM(479), SITE(112122)); Value mixc18_74910 = get(t177221, NM(480), SITE(112123)); Value L5_74911 = get(t177221, NM(207), SITE(112124)); Value yh_74912 = get(t177221, NM(872), SITE(112125)); Value s2_74913 = get(t177221, NM(103), SITE(112126)); Value here3_74914 = get(t177221, NM(504), SITE(112127)); double H7_74915 = (num(yh_74912) - num(get(box11_74907, NM(8), SITE(112128)))); double hide_74916 = ({ double t177225 = (0.96 * num(get(self, NM(1067), SITE(112129)))); double t177226 = (0.8 * num(({ const Value t177222[] = {get(self, NM(3243), SITE(112130)), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t177222, uint32_t(3)); }))); double t177227 = (0.97 * num(({ const Value t177223[] = {get(here3_74914, NM(564), SITE(112131)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t177223, uint32_t(3)); }))); Jmax(Jmax(Jmax(t177225, t177226), t177227), (0.5 * num(({ const Value t177224[] = {get(here3_74914, NM(542), SITE(112132)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t177224, uint32_t(3)); })))); });
if ((hide_74916 > 0.02)) {
{
Value g_74918 = ({ const Value t177228 = c2_74906; ({ const Value t177229[] = {Value(0.0), get(box11_74907, NM(8), SITE(112133)), Value(0.0), add(yh_74912, Value(2.0))}; invoke(t177228, NM(301), SITE(112134), t177229, uint32_t(4)); }); });
(void)({ const Value t177230 = g_74918; ({ const Value t177231[] = {Value(0.0), ({ const Value t177232[] = {get(L5_74911, NM(13), SITE(112135)), Value(hide_74916)}; call(css12_74909, undefined, t177232, uint32_t(2)); })}; invoke(t177230, NM(45), SITE(112136), t177231, uint32_t(2)); }); });
(void)({ const Value t177233 = g_74918; ({ const Value t177234[] = {Value(1.0), ({ const Value t177235[] = {get(L5_74911, NM(506), SITE(112137)), Value(hide_74916)}; call(css12_74909, undefined, t177235, uint32_t(2)); })}; invoke(t177233, NM(45), SITE(112138), t177234, uint32_t(2)); }); });
(void)({ const Value t177236 = g_74918; set(c2_74906, NM(27), t177236, SITE(112139)); t177236; });
(void)({ const Value t177237 = c2_74906; ({ const Value t177238[] = {get(box11_74907, NM(7), SITE(112140)), get(box11_74907, NM(8), SITE(112141)), Value((num(right3_74908) - num(get(box11_74907, NM(7), SITE(112142))))), Value((H7_74915 + 2.0))}; invoke(t177237, NM(46), SITE(112143), t177238, uint32_t(4)); }); });
}
}
double h4_74917 = ({ double t177240 = ({ Value t177239 = get(self, NM(850), SITE(112144)); (num(t177239) * (1.0 - num(get(self, NM(1067), SITE(112145))))); }); (t177240 * (1.0 - num(get(here3_74914, NM(564), SITE(112146))))); });
if ((h4_74917 > 0.04)) {
for (Walk t177241(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t177241.next();) { const Value t177242 = listOf(t177241.now()); Value e_74919 = element(t177242, 0.0); Value low9_74920 = element(t177242, 1.0); Value sc_74921 = element(t177242, 2.0); Value al_74922 = element(t177242, 3.0); Value sp_74923 = element(t177242, 4.0);
{
Value y02_74924 = ({ Value t177243 = get(box11_74907, NM(8), SITE(112147)); add(t177243, Value(((H7_74915 * num(low9_74920)) * (0.55 + (0.45 * h4_74917))))); }); double off3_74925 = ({ double t177245 = ({ double t177244 = ((num(s2_74913) * 0.05) * num(sp_74923)); (t177244 - ((num(get(self, NM(1308), SITE(112148))) * 1.6) * num(sp_74923))); }); (t177245 + (900.0 * num(e_74919))); }); Value col_74926 = ({ const Value t177246[] = {({ const Value t177247[] = {get(L5_74911, NM(13), SITE(112149)), get(L5_74911, NM(104), SITE(112150)), Value((0.3 + (0.12 * num(e_74919))))}; call(mixc18_74910, undefined, t177247, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_74911, NM(502), SITE(112151)))))}; call(mixc18_74910, undefined, t177246, uint32_t(3)); }); Value g_74927 = ({ const Value t177248 = c2_74906; ({ const Value t177249[] = {Value(0.0), get(box11_74907, NM(8), SITE(112152)), Value(0.0), add(y02_74924, Value(34.0))}; invoke(t177248, NM(301), SITE(112153), t177249, uint32_t(4)); }); });
(void)({ const Value t177250 = g_74927; ({ const Value t177251[] = {Value(0.0), ({ const Value t177252[] = {col_74926, Value((num(al_74922) * h4_74917))}; call(css12_74909, undefined, t177252, uint32_t(2)); })}; invoke(t177250, NM(45), SITE(112154), t177251, uint32_t(2)); }); });
(void)({ const Value t177253 = g_74927; ({ const Value t177254[] = {Value(0.62), ({ const Value t177255[] = {col_74926, Value(((num(al_74922) * h4_74917) * 0.9))}; call(css12_74909, undefined, t177255, uint32_t(2)); })}; invoke(t177253, NM(45), SITE(112155), t177254, uint32_t(2)); }); });
(void)({ const Value t177256 = g_74927; ({ const Value t177257[] = {Value(1.0), ({ const Value t177258[] = {col_74926, Value(0.0)}; call(css12_74909, undefined, t177258, uint32_t(2)); })}; invoke(t177256, NM(45), SITE(112156), t177257, uint32_t(2)); }); });
(void)({ const Value t177259 = g_74927; set(c2_74906, NM(27), t177259, SITE(112157)); t177259; });
(void)({ const Value t177260 = c2_74906; invoke(t177260, NM(119), SITE(112158), nullptr, uint32_t(0)); });
double x02_74928 = ({ double t177261 = (num(get(box11_74907, NM(7), SITE(112159))) - 12.0); (t177261 - Jmod((Jmod(num(add(get(box11_74907, NM(7), SITE(112160)), Value(off3_74925))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t177262 = c2_74906; ({ const Value t177263[] = {Value(x02_74928), get(box11_74907, NM(8), SITE(112161))}; invoke(t177262, NM(326), SITE(112162), t177263, uint32_t(2)); }); });
{ double x_74929 = x02_74928;
for (; ({ double t177265 = x_74929; less(Value(t177265), add(right3_74908, Value(12.0)), 2); }); (void)(x_74929 = (x_74929 + 12.0))) {
{
double u_74930 = ((x_74929 + off3_74925) / num(sc_74921));
(void)({ const Value t177266 = c2_74906; ({ const Value t177267[] = {Value(x_74929), Value(({ double t177273 = ({ double t177271 = ({ double t177269 = (num(y02_74924) - 14.0); (t177269 + (34.0 * std::fabs(num(({ const Value t177268[] = {Value(61.0), e_74919, Value(u_74930)}; call(G.noise_269, undefined, t177268, uint32_t(3)); }))))); }); (t177271 + (15.0 * std::fabs(num(({ const Value t177270[] = {Value(62.0), e_74919, Value((u_74930 * 2.7))}; call(G.noise_269, undefined, t177270, uint32_t(3)); }))))); }); (t177273 + (4.0 * num(({ const Value t177272[] = {Value(63.0), e_74919, Value((u_74930 * 7.0))}; call(G.noise_269, undefined, t177272, uint32_t(3)); })))); }))}; invoke(t177266, NM(276), SITE(112163), t177267, uint32_t(2)); }); });
}
} }
(void)({ const Value t177274 = c2_74906; ({ const Value t177275[] = {add(right3_74908, Value(12.0)), get(box11_74907, NM(8), SITE(112164))}; invoke(t177274, NM(276), SITE(112165), t177275, uint32_t(2)); }); });
(void)({ const Value t177276 = c2_74906; invoke(t177276, NM(277), SITE(112166), nullptr, uint32_t(0)); });
(void)({ const Value t177277 = c2_74906; invoke(t177277, NM(204), SITE(112167), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t177278 = self; ({ const Value t177279[] = {K2_74905}; invoke(t177278, NM(1491), SITE(112168), t177279, uint32_t(1)); }); });
return undefined;
}
// function 78074
Value w12232(const Call& c) { (void)c;   const Value col_75876 = c.fn->held_()[0];  Value p2_75877 = c[0]; 
(void)({ const Value t178817 = p2_75877; ({ const Value t178818[] = {TX(12075), col_75876}; invoke(t178817, NM(473), SITE(113462), t178818, uint32_t(2)); }); });
(void)({ const Value t178819 = p2_75877; ({ const Value t178820[] = {Value(0.0), Value(0.022), Value(0.009), TX(12076), Value(0.4)}; invoke(t178819, NM(171), SITE(113463), t178820, uint32_t(5)); }); });
(void)({ const Value t178821 = p2_75877; ({ const Value t178822[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12076), Value(0.4)}; invoke(t178821, NM(171), SITE(113464), t178822, uint32_t(5)); }); });
return undefined;
}
// function 78901
Value w12333(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76175 = c.fn->held_()[0];  Value p3_76178 = c[0]; 
(void)({ const Value t179785 = p3_76178; ({ const Value t179786[] = {TX(12273), ({ const Value t179787 = get(o_76175, NM(1232), SITE(113985)); truthy(t179787) ? t179787 : TX(12274); }), G.INK5_2494, Value(0.012)}; invoke(t179785, NM(473), SITE(113986), t179786, uint32_t(4)); }); });
for (Walk t179788(listed({Value((-0.3)), Value(0.3)})); t179788.next();) { Value a2_76179 = t179788.now();
(void)({ const Value t179789 = p3_76178; ({ const Value t179790[] = {listed({listed({a2_76179, Value((-0.02))}), listed({a2_76179, Value(0.085)})}), TX(1880), Value(0.012)}; invoke(t179789, NM(117), SITE(113987), t179790, uint32_t(3)); }); });
}
return undefined;
}
// css2 80648
Value w12442(const Call& c) { (void)c;     Value c2_76736 = c[0]; Value t180823 = c[1]; if (t180823.undef()) t180823 = Value(1.0); Value a2_76737 = t180823; 
return glue({TX(218), Value(double(i32(num(element(c2_76736, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76736, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76736, 2.0))) | i32(0.0))), TX(1), (less(a2_76737, Value(0.004), 0) ? Value(0.0) : ({ const Value t180824 = a2_76737; ({ const Value t180825[] = {Value(3.0)}; invoke(t180824, NM(437), SITE(114680), t180825, uint32_t(1)); }); })), TX(22)});
}
// function 81786
Value w12512(const Call& c) { (void)c;     Value r4_77094 = c[0]; 
return get(r4_77094, NM(699), SITE(115112));
}
// function 82155
Value w12556(const Call& c) { (void)c;   Box* l_77369 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_77371 = c[0]; Value z_77372 = c[1]; 
return ({ const Value t182136 = get(get(l_77369->v, NM(843), SITE(115439)), NM(1454), SITE(115440)); ({ const Value t182137[] = {g_77371, z_77372}; invoke(t182136, NM(1533), SITE(115441), t182137, uint32_t(2)); }); });
}
// function 89027
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value e_78512 = c[0]; 
return ({ const Value t184903 = ({ const Value t184902[] = {e_78512}; call(G.open3_2799, undefined, t184902, uint32_t(1)); }); !truthy(t184903) ? t184903 : Value(less(get(get(e_78512, NM(504), SITE(117148)), NM(42), SITE(117149)), Value(2150.0), 0)); });
}
// board3 89085
Value w12778(const Call& c) { (void)c;     Value P15_78549 = c[0]; Value t_78550 = c[1]; Value a2_78551 = c[2]; Value b_78552 = c[3]; Value size2_78553 = c[4]; Value q2_78554 = c[5]; Value post2_78555 = c[6]; 
double w_78556 = (((num(lengthOf(t_78550, SITE(117184))) * num(size2_78553)) * 0.62) + 0.5);
if (!equal(post2_78555, ({ 0.0; undefined; }))) {
(void)({ const Value t184944 = P15_78549; ({ const Value t184945[] = {listed({listed({listed({Value((num(a2_78551) - (w_78556 * 0.4))), post2_78555}), listed({Value((num(a2_78551) - (w_78556 * 0.4))), b_78552})}), listed({listed({add(a2_78551, Value((w_78556 * 0.4))), post2_78555}), listed({add(a2_78551, Value((w_78556 * 0.4))), b_78552})})}), get(P15_78549, NM(190), SITE(117185)), Value(Jmax(1.0, (0.07 * num(get(P15_78549, NM(302), SITE(117186))))))}; invoke(t184944, NM(210), SITE(117187), t184945, uint32_t(3)); }); });
}
(void)({ const Value t184946 = P15_78549; ({ const Value t184947[] = {Value((num(a2_78551) - (w_78556 / 2.0))), b_78552, Value(w_78556), Value((num(size2_78553) * 1.3)), q2_78554}; invoke(t184946, NM(488), SITE(117188), t184947, uint32_t(5)); }); });
(void)({ const Value t184948 = P15_78549; ({ const Value t184949[] = {t_78550, a2_78551, add(b_78552, Value((num(size2_78553) * 0.32))), size2_78553, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184948, NM(39), SITE(117189), t184949, uint32_t(5)); }); });
return undefined;
}
// wineyard 89240
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78635 = c[0]; Value q2_78636 = c[1]; Value T6_78637 = c[2]; 
Value P15_78638 = f419(K2_78635, T6_78637, undefined);
(void)({ const Value t185135 = P15_78638; ({ const Value t185136[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t185135, NM(210), SITE(117280), t185136, uint32_t(3)); }); });
if (less(get(K2_78635, NM(294), SITE(117281)), Value(0.6), 0)) {
{ double e_78639 = 0.0;
for (; (e_78639 < 44.0); (e_78639 = (e_78639 + 1.0))) {
(void)({ const Value t185138 = P15_78638; ({ const Value t185139[] = {Value(((-3.7) + ((7.4 * num(({ double t185141 = e_78639; add(Value(t185141), ({ const Value t185140[] = {Value(e_78639), get(q2_78636, NM(532), SITE(117282))}; call(G.hash_268, undefined, t185140, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t185142[] = {Value(e_78639), Value(3.0)}; call(G.hash_268, undefined, t185142, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t185143[] = {Value(e_78639), Value(5.0)}; call(G.hash_268, undefined, t185143, uint32_t(2)); }))))), ({ const Value t185144 = K2_78635; ({ const Value t185145[] = {({ Value t185146 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t185146, Jmod(e_78639, 3.0)); }), ({ Value t185147 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t185147, Jmod(e_78639, 3.0)); }), get(K2_78635, NM(511), SITE(117283))}; invoke(t185144, NM(480), SITE(117284), t185145, uint32_t(3)); }); }), Value(false)}; invoke(t185138, NM(349), SITE(117285), t185139, uint32_t(5)); }); });
} }
}
(void)({ const Value t185148 = P15_78638; ({ const Value t185149[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t185148, NM(496), SITE(117286), t185149, uint32_t(5)); }); });
(void)({ const Value t185150 = P15_78638; ({ const Value t185151[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78638, NM(190), SITE(117287)), Value(1.0)}; invoke(t185150, NM(210), SITE(117288), t185151, uint32_t(3)); }); });
(void)({ const Value t185152[] = {P15_78638, Value((-0.8)), Value(2.4)}; call(G.table4_2818, undefined, t185152, uint32_t(3)); });
if (truthy(({ const Value t185155 = ({ const Value t185154 = ({ const Value t185153[] = {K2_78635}; call(G.warm6_2814, undefined, t185153, uint32_t(1)); }); !truthy(t185154) ? t185154 : Value(less(get(get(K2_78635, NM(504), SITE(117289)), NM(542), SITE(117290)), Value(0.2), 0)); }); !truthy(t185155) ? t185155 : Value(less(get(get(K2_78635, NM(207), SITE(117291)), NM(577), SITE(117292)), Value((-10.0)), 1)); }))) {
{
{ double e_78640 = 0.0;
for (; (e_78640 < 4.0); (e_78640 = (e_78640 + 1.0))) {
(void)({ const Value t185157[] = {K2_78635, q2_78636, Value(((-1.2) + (e_78640 * 1.05))), made(SHAPE(1526), {TX(1324), TX(1501), Value(((e_78640 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78640) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_78640)}; call(G.one6_2816, undefined, t185157, uint32_t(5)); });
} }
}
}
(void)({ const Value t185158 = P15_78638; ({ const Value t185159[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_1031, Value(1.0), Value(0.5)}; invoke(t185158, NM(133), SITE(117293), t185159, uint32_t(6)); }); });
return undefined;
}
// freight 91173
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79471 = c[0]; Value i_79472 = c[1]; Value T6_79473 = c[2]; 
const Value t187423 = K2_79471; needObject(t187423); Value c2_79474 = get(t187423, NM(186), SITE(118616)); Value css12_79475 = get(t187423, NM(479), SITE(118617)); Value L5_79476 = get(t187423, NM(207), SITE(118618)); const Value t187424 = T6_79473; needObject(t187424); Value r4_79477 = get(t187424, NM(61), SITE(118619)); const Value t187425 = f532(i_79472, get(K2_79471, NM(507), SITE(118620))); needObject(t187425); Value X0_79478 = get(t187425, NM(7), SITE(118621)); Value dir_79479 = get(t187425, NM(370), SITE(118622)); Value n3_79480 = get(t187425, NM(126), SITE(118623)); Value span7_79481 = get(t187425, NM(604), SITE(118624)); double engines_79482 = (2.0 + double(i32((num(({ const Value t187426[] = {Value(5.0)}; call(r4_79477, undefined, t187426, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79483 = 20.4; Value z_79484 = get(i_79472, NM(522), SITE(118625)); double m3_79485 = ({ Value t187427 = get(K2_79471, NM(116), SITE(118626)); (num(t187427) / num(add(z_79484, get(K2_79471, NM(517), SITE(118627))))); }); Value kind3_79486 = (less(({ const Value t187429[] = {Value(6.0)}; call(r4_79477, undefined, t187429, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t187428[] = {Value(6.0)}; call(r4_79477, undefined, t187428, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79487 = (L1_79483 * m3_79485);
double first4_79488 = (std::floor(((less(dir_79479, Value(0.0), 1) ? (num(X0_79478) - num(({ Value t187433 = get(K2_79471, NM(103), SITE(118628)); add(t187433, Value((({ Value t187432 = get(K2_79471, NM(526), SITE(118629)); (num(t187432) - num(({ const Value t187430 = K2_79471; ({ const Value t187431[] = {get(K2_79471, NM(103), SITE(118630)), z_79484}; invoke(t187430, NM(523), SITE(118631), t187431, uint32_t(2)); }); }))); }) / m3_79485))); }))) : (({ Value t187437 = get(K2_79471, NM(103), SITE(118632)); (num(t187437) - (({ Value t187436 = ({ const Value t187434 = K2_79471; ({ const Value t187435[] = {get(K2_79471, NM(103), SITE(118633)), z_79484}; invoke(t187434, NM(523), SITE(118634), t187435, uint32_t(2)); }); }); (num(t187436) - num(get(get(K2_79471, NM(488), SITE(118635)), NM(7), SITE(118636)))); }) / m3_79485)); }) - num(X0_79478))) / (L1_79483 + 0.8))) - 2.0);
(void)(first4_79488 = Jmax(0.0, first4_79488));
(void)({ const double t187438 = 0.7; set(c2_79474, NM(290), Value(t187438), SITE(118637)); t187438; });
Value cont_79489 = ({ const Value t187439 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t187440[] = {Value(function(w12956, "", 1, {T6_79473}, 2))}; invoke(t187439, NM(16), SITE(118638), t187440, uint32_t(1)); }); }); Value steel_79490 = ({ const Value t187441 = T6_79473; ({ const Value t187442[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t187441, NM(484), SITE(118639), t187442, uint32_t(1)); }); });
{ double j_79492 = first4_79488;
for (; less(Value(j_79492), n3_79480, 0); (j_79492 = (j_79492 + 1.0))) {
{
double wx_79493 = (num(X0_79478) - ((num(dir_79479) * j_79492) * (L1_79483 + 0.8))); Value x_79494 = ({ const Value t187444 = K2_79471; ({ const Value t187445[] = {Value(wx_79493), z_79484}; invoke(t187444, NM(523), SITE(118640), t187445, uint32_t(2)); }); });
if ((less(dir_79479, Value(0.0), 1) ? less(x_79494, Value((num(get(get(K2_79471, NM(488), SITE(118641)), NM(7), SITE(118642))) - W9_79487)), 0) : less(x_79494, add(get(K2_79471, NM(526), SITE(118643)), Value(W9_79487)), 1))) {
break;
}
if ((less(dir_79479, Value(0.0), 1) ? less(x_79494, add(get(K2_79471, NM(526), SITE(118644)), Value(W9_79487)), 1) : less(x_79494, Value((num(get(get(K2_79471, NM(488), SITE(118645)), NM(7), SITE(118646))) - W9_79487)), 0))) {
continue;
}
if (({ double t187446 = std::fabs((wx_79493 - num(get(i_79472, NM(103), SITE(118647))))); (t187446 > ((num(span7_79481) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t187448 = (1.0 - num(({ const Value t187447[] = {Value(std::fabs((wx_79493 - num(get(i_79472, NM(103), SITE(118648)))))), Value(((num(span7_79481) / 2.0) - 460.0)), Value(((num(span7_79481) / 2.0) - 60.0))}; call(G.ease_267, undefined, t187447, uint32_t(3)); }))); set(c2_79474, NM(30), Value(t187448), SITE(118649)); t187448; });
double y_79495 = (num(({ const Value t187449 = K2_79471; ({ const Value t187450[] = {({ const Value t187451 = get(K2_79471, NM(104), SITE(118650)); ({ const Value t187452[] = {Value(wx_79493), z_79484}; invoke(t187451, NM(81), SITE(118651), t187452, uint32_t(2)); }); }), z_79484}; invoke(t187449, NM(524), SITE(118652), t187450, uint32_t(2)); }); })) - (0.5 * m3_79485)); Value P15_79496 = ({ const Value t187453[] = {K2_79471, x_79494, Value(y_79495), Value(m3_79485), get(T6_79473, NM(49), SITE(118653)), dir_79479}; call(G.pen4_2849, undefined, t187453, uint32_t(6)); }); double h4_79497 = (L1_79483 / 2.0);
if ((j_79492 < engines_79482)) {
{
(void)({ const Value t187454 = P15_79496; ({ const Value t187455[] = {Value((-h4_79497)), Value(0.5), Value(L1_79483), Value(0.9), steel_79490}; invoke(t187454, NM(488), SITE(118654), t187455, uint32_t(5)); }); });
(void)({ const Value t187456 = P15_79496; ({ const Value t187457[] = {listed({listed({Value((-h4_79497)), Value(1.4)}), listed({Value((-h4_79497)), Value(4.0)}), listed({Value((h4_79497 - 4.6)), Value(4.0)}), listed({Value((h4_79497 - 4.4)), Value(4.5)}), listed({Value((h4_79497 - 2.0)), Value(4.5)}), listed({Value((h4_79497 - 1.6)), Value(3.0)}), listed({Value((h4_79497 - 0.2)), Value(2.7)}), listed({Value((h4_79497 - 0.2)), Value(1.4)})}), ({ const Value t187458 = T6_79473; ({ const Value t187459[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t187458, NM(484), SITE(118655), t187459, uint32_t(1)); }); })}; invoke(t187456, NM(487), SITE(118656), t187457, uint32_t(2)); }); });
(void)({ const Value t187460 = P15_79496; ({ const Value t187461[] = {Value((-h4_79497)), Value(1.4), Value((L1_79483 - 0.2)), Value(0.7), ({ const Value t187462 = T6_79473; ({ const Value t187463[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t187462, NM(484), SITE(118657), t187463, uint32_t(1)); }); }), Value(false)}; invoke(t187460, NM(488), SITE(118658), t187461, uint32_t(6)); }); });
(void)({ const Value t187464 = P15_79496; ({ const Value t187465[] = {Value((h4_79497 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t187466[] = {G.BLACK9_2844, Value(0.7)}; call(css12_79475, undefined, t187466, uint32_t(2)); }), Value(false)}; invoke(t187464, NM(488), SITE(118659), t187465, uint32_t(6)); }); });
if ((m3_79485 > 1.0)) {
(void)({ const Value t187467 = P15_79496; ({ const Value t187468[] = {listed({listed({listed({Value(((-h4_79497) + 1.0)), Value(3.5)}), listed({Value((h4_79497 - 5.4)), Value(3.5)})})}), ({ const Value t187469[] = {G.BLACK9_2844, Value(0.3)}; call(css12_79475, undefined, t187469, uint32_t(2)); }), Value(0.7)}; invoke(t187467, NM(210), SITE(118660), t187468, uint32_t(3)); }); });
}
if (!truthy(j_79492)) {
{
(void)({ const Value t187471 = ({ const Value t187470[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79476, NM(65), SITE(118661))))))}; call(css12_79475, undefined, t187470, uint32_t(2)); }); set(c2_79474, NM(27), t187471, SITE(118662)); t187471; });
(void)({ const Value t187472 = c2_79474; ({ const Value t187473[] = {Value((num(({ const Value t187474 = P15_79496; ({ const Value t187475[] = {Value((h4_79497 - 0.9))}; invoke(t187474, NM(481), SITE(118663), t187475, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t187476 = P15_79496; ({ const Value t187477[] = {Value(3.2)}; invoke(t187476, NM(485), SITE(118664), t187477, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t187472, NM(46), SITE(118665), t187473, uint32_t(4)); }); });
if (less(get(L5_79476, NM(65), SITE(118666)), Value(0.01), 1)) {
(void)({ const Value t187478[] = {K2_79471, ({ const Value t187479 = P15_79496; ({ const Value t187480[] = {Value(h4_79497)}; invoke(t187479, NM(481), SITE(118667), t187480, uint32_t(1)); }); }), ({ const Value t187481 = P15_79496; ({ const Value t187482[] = {Value(3.0)}; invoke(t187481, NM(485), SITE(118668), t187482, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79476, NM(65), SITE(118669)))))}; call(G.glow2_2850, undefined, t187478, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79486, TX(71)) || (Jmod(j_79492, 9.0) < 3.0))) {
{
(void)({ const Value t187483 = P15_79496; ({ const Value t187484[] = {Value((-h4_79497)), Value(0.5), Value(L1_79483), Value(0.5), steel_79490, Value(false)}; invoke(t187483, NM(488), SITE(118670), t187484, uint32_t(6)); }); });
Value a2_79498 = ({ const Value t187485[] = {Value((10.0 + j_79492))}; call(r4_79477, undefined, t187485, uint32_t(1)); }); bool one11_79499 = less(a2_79498, Value(0.16), 0);
(void)({ const Value t187486 = P15_79496; ({ const Value t187487[] = {Value(((-h4_79497) + 0.7)), Value(0.8), Value((L1_79483 - 1.4)), Value(2.6), element(cont_79489, double(i32((num(({ const Value t187488[] = {Value((20.0 + j_79492))}; call(r4_79477, undefined, t187488, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187486, NM(488), SITE(118671), t187487, uint32_t(5)); }); });
if (!one11_79499) {
(void)({ const Value t187489 = P15_79496; ({ const Value t187490[] = {Value((((-h4_79497) + 0.7) + (less(a2_79498, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79483 - 1.4) - (less(a2_79498, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79489, double(i32((num(({ const Value t187491[] = {Value((60.0 + j_79492))}; call(r4_79477, undefined, t187491, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t187489, NM(488), SITE(118672), t187490, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79486, TX(12533))) {
{
(void)({ const Value t187492 = P15_79496; ({ const Value t187493[] = {Value((-h4_79497)), Value(0.5), Value(L1_79483), Value(0.5), steel_79490, Value(false)}; invoke(t187492, NM(488), SITE(118673), t187493, uint32_t(6)); }); });
(void)({ const Value t187494 = P15_79496; ({ const Value t187495[] = {listed({listed({Value(((-h4_79497) + 1.0)), Value(1.4)}), listed({Value(((-h4_79497) + 1.0)), Value(3.6)}), listed({Value(((-h4_79497) + 2.0)), Value(4.1)}), listed({Value((h4_79497 - 2.0)), Value(4.1)}), listed({Value((h4_79497 - 1.0)), Value(3.6)}), listed({Value((h4_79497 - 1.0)), Value(1.4)}), listed({Value((h4_79497 - 2.0)), Value(1.0)}), listed({Value(((-h4_79497) + 2.0)), Value(1.0)})}), element(cont_79489, (truthy(Jmod(j_79492, 5.0)) ? 6.0 : 4.0))}; invoke(t187494, NM(487), SITE(118674), t187495, uint32_t(2)); }); });
(void)({ const Value t187496 = P15_79496; ({ const Value t187497[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79490, Value(false)}; invoke(t187496, NM(488), SITE(118675), t187497, uint32_t(6)); }); });
}
} else {
(void)({ const Value t187498 = P15_79496; ({ const Value t187499[] = {listed({listed({Value(((-h4_79497) + 0.4)), Value(4.3)}), listed({Value((h4_79497 - 0.4)), Value(4.3)}), listed({Value((h4_79497 - 0.4)), Value(2.0)}), listed({Value((h4_79497 - 3.0)), Value(0.8)}), listed({Value(((-h4_79497) + 3.0)), Value(0.8)}), listed({Value(((-h4_79497) + 0.4)), Value(2.0)})}), element(cont_79489, (truthy(Jmod(j_79492, 4.0)) ? 4.0 : 5.0))}; invoke(t187498, NM(487), SITE(118676), t187499, uint32_t(2)); }); });
}
}
}
(void)({ const Value t187500 = steel_79490; set(c2_79474, NM(27), t187500, SITE(118677)); t187500; });
(void)({ const Value t187501 = c2_79474; ({ const Value t187502[] = {Value((num(({ const Value t187503 = P15_79496; ({ const Value t187504[] = {Value(0.0)}; invoke(t187503, NM(481), SITE(118678), t187504, uint32_t(1)); }); })) - (0.42 * W9_79487))), Value((y_79495 - (0.5 * m3_79485))), Value((0.14 * W9_79487)), Value((0.7 * m3_79485))}; invoke(t187501, NM(46), SITE(118679), t187502, uint32_t(4)); }); });
(void)({ const Value t187505 = c2_79474; ({ const Value t187506[] = {add(({ const Value t187507 = P15_79496; ({ const Value t187508[] = {Value(0.0)}; invoke(t187507, NM(481), SITE(118680), t187508, uint32_t(1)); }); }), Value((0.28 * W9_79487))), Value((y_79495 - (0.5 * m3_79485))), Value((0.14 * W9_79487)), Value((0.7 * m3_79485))}; invoke(t187505, NM(46), SITE(118681), t187506, uint32_t(4)); }); });
}
} }
(void)({ const double t187509 = 1.0; set(c2_79474, NM(30), Value(t187509), SITE(118682)); t187509; });
return undefined;
}
// function 91244
Value w12966(const Call& c) { (void)c;   const double breath_79534 = num(c.fn->held_()[0]);  Value p_79543 = c[0]; 
return listed({element(p_79543, 0.0), add(element(p_79543, 1.0), Value(breath_79534))});
}
// function 92273
Value w13071(const Call& c) { Globals& G = *now_; (void)c;   const Value l_80043 = c.fn->held_()[0]; const Value q2_80044 = c.fn->held_()[1]; const Value w_80045 = c.fn->held_()[2];  Value K3_80047 = c[0]; Value P16_80048 = c[1]; 
return ({ const Value t188741[] = {K3_80047, P16_80048, l_80043, ({ const Value t188742[] = {K3_80047, q2_80044}; call(G.hue2_2936, undefined, t188742, uint32_t(2)); }), w_80045}; call(G.lightLine_2937, undefined, t188741, uint32_t(5)); });
}
// day4 92702
Value w13099(const Call& c) { (void)c;     Value e_80155 = c[0]; 
return Value(less(get(e_80155, NM(65), SITE(119591)), Value(0.6), 0));
}
// warm8 92706
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value e_80159 = c[0]; 
return ({ const Value t188929 = ({ const Value t188928[] = {e_80159}; call(G.dry_2963, undefined, t188928, uint32_t(1)); }); !truthy(t188929) ? t188929 : Value(less(get(get(e_80159, NM(504), SITE(119596)), NM(608), SITE(119597)), Value(14.0), 1)); });
}
// speedrun 93881
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80418 = c[0]; Value i_80419 = c[1]; Value T6_80420 = c[2]; 
Value P15_80421 = ({ const Value t189324[] = {K2_80418, T6_80420}; call(G.kit3_3002, undefined, t189324, uint32_t(2)); }); Value r4_80422 = get(T6_80420, NM(61), SITE(119813));
if (!truthy(({ const Value t189325[] = {K2_80418}; call(G.day6_3003, undefined, t189325, uint32_t(1)); }))) {
{
(void)({ const Value t189326 = P15_80421; ({ const Value t189327[] = {Value(0.0), Value(0.0), Value(7.0), Value(2.7), listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t189326, NM(488), SITE(119814), t189327, uint32_t(5)); }); });
(void)({ const Value t189328 = P15_80421; ({ const Value t189329[] = {Value(0.8), Value(1.0), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(1.2), Value(0.9), get(i_80419, NM(516), SITE(119815))}; invoke(t189328, NM(495), SITE(119816), t189329, uint32_t(9)); }); });
return undefined;
}
}
double w_80423 = 360.0; double u_80424 = Jmod(num(({ double t189331 = (num(get(K2_80418, NM(507), SITE(119817))) * 0.055); add(Value(t189331), ({ const Value t189330[] = {Value(1.0)}; call(r4_80422, undefined, t189330, uint32_t(1)); })); })), 1.0); double d_80425 = (less(({ const Value t189332[] = {Value(2.0)}; call(r4_80422, undefined, t189332, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double x_80426 = ((d_80425 * ((u_80424 * 2.0) - 1.0)) * w_80423); double al_80427 = ({ Value t189335 = ({ const Value t189333[] = {Value(u_80424), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t189333, uint32_t(3)); }); (num(t189335) * (1.0 - num(({ const Value t189334[] = {Value(u_80424), Value(0.94), Value(1.0)}; call(G.ease_267, undefined, t189334, uint32_t(3)); })))); });
(void)({ const Value t189336 = P15_80421; ({ const Value t189337[] = {listed({listed({listed({Value((-w_80423)), Value((-1.2))}), listed({Value(w_80423), Value((-1.2))})})}), listed({Value(96.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t189336, NM(210), SITE(119818), t189337, uint32_t(3)); }); });
{ double e_80428 = (-5.0);
for (; (e_80428 < 6.0); (e_80428 = (e_80428 + 1.0))) {
{
(void)({ const Value t189339 = P15_80421; ({ const Value t189340[] = {listed({listed({listed({Value((e_80428 * 60.0)), Value((-1.2))}), listed({Value((e_80428 * 60.0)), Value(1.4)})})}), listed({Value(196.0), Value(80.0), Value(50.0)}), Value(1.0)}; invoke(t189339, NM(210), SITE(119819), t189340, uint32_t(3)); }); });
(void)({ const Value t189341 = P15_80421; ({ const Value t189342[] = {Value((e_80428 * 60.0)), Value(0.6), Value(1.6), Value(0.9), listed({Value(214.0), Value(96.0), Value(44.0)}), Value(false)}; invoke(t189341, NM(488), SITE(119820), t189342, uint32_t(6)); }); });
}
} }
{ double e_80429 = 0.0;
for (; (e_80429 < 3.0); (e_80429 = (e_80429 + 1.0))) {
{
double a2_80430 = ((-26.0) + (e_80429 * 9.0));
(void)({ const Value t189344 = P15_80421; ({ const Value t189345[] = {listed({listed({Value(a2_80430), Value(0.0)}), listed({Value(a2_80430), Value(2.4)}), listed({Value((a2_80430 + 3.0)), Value(4.0)}), listed({Value((a2_80430 + 6.0)), Value(2.4)}), listed({Value((a2_80430 + 6.0)), Value(0.0)})}), ({ Value t189346 = listed({listed({Value(236.0), Value(232.0), Value(222.0)}), listed({Value(92.0), Value(134.0), Value(160.0)}), listed({Value(206.0), Value(86.0), Value(60.0)})}); element(t189346, e_80429); })}; invoke(t189344, NM(487), SITE(119821), t189345, uint32_t(2)); }); });
}
} }
(void)({ const Value t189347 = get(K2_80418, NM(186), SITE(119822)); const Value t189349 = get(t189347, NM(30), SITE(119823)); const double t189350 = (num(t189349) * al_80427); set(t189347, NM(30), Value(t189350), SITE(119824)); t189350; });
{ double e_80431 = 11.0;
for (; (e_80431 > 0.0); (e_80431 = (e_80431 - 1.0))) {
(void)({ Value t189359 = get(K2_80418, NM(186), SITE(119825)); Value t189360 = ({ const Value t189352 = P15_80421; ({ const Value t189353[] = {Value((x_80426 - ((d_80425 * e_80431) * 6.5)))}; invoke(t189352, NM(481), SITE(119826), t189353, uint32_t(1)); }); }); Value t189361 = ({ const Value t189354 = P15_80421; ({ const Value t189355[] = {Value((0.4 + (e_80431 * 0.22)))}; invoke(t189354, NM(485), SITE(119827), t189355, uint32_t(1)); }); }); double t189362 = ({ double t189356 = (0.8 + (e_80431 * 0.34)); (t189356 * num(get(P15_80421, NM(302), SITE(119828)))); }); Value t189363 = ({ const Value t189357 = K2_80418; ({ const Value t189358[] = {get(get(K2_80418, NM(207), SITE(119829)), NM(104), SITE(119830)), listed({Value(240.0), Value(238.0), Value(232.0)}), Value((0.3 + (0.6 * num(get(get(K2_80418, NM(207), SITE(119831)), NM(502), SITE(119832))))))}; invoke(t189357, NM(480), SITE(119833), t189358, uint32_t(3)); }); }); double t189364 = (0.4 * (1.0 - (e_80431 / 12.0))); f417(t189359, t189360, t189361, t189362, t189363, Value(t189364), Value(e_80431)); });
} }
(void)({ const Value t189365 = P15_80421; ({ const Value t189366[] = {({ const Value t189367 = listed({listed({Value((-5.0)), Value(0.3)}), listed({Value((-4.6)), Value(1.0)}), listed({Value((-1.0)), Value(1.35)}), listed({Value(1.4), Value(1.25)}), listed({Value(5.4), Value(0.45)}), listed({Value(5.4), Value(0.3)})}); ({ const Value t189368[] = {Value(function(w13177, "", 1, {Value(x_80426), Value(d_80425)}, 2))}; invoke(t189367, NM(16), SITE(119834), t189368, uint32_t(1)); }); }), ({ Value t189370 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(40.0), Value(92.0), Value(140.0)}), listed({Value(222.0), Value(178.0), Value(60.0)})}); element(t189370, double(i32((num(({ const Value t189369[] = {Value(3.0)}; call(r4_80422, undefined, t189369, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t189365, NM(487), SITE(119835), t189366, uint32_t(2)); }); });
(void)({ const Value t189371 = P15_80421; ({ const Value t189372[] = {({ const Value t189373 = listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.4)), Value(2.0)}), listed({Value((-4.2)), Value(2.0)}), listed({Value((-3.2)), Value(1.0)})}); ({ const Value t189374[] = {Value(function(w13178, "", 1, {Value(x_80426), Value(d_80425)}, 2))}; invoke(t189373, NM(16), SITE(119836), t189374, uint32_t(1)); }); }), listed({Value(220.0), Value(220.0), Value(216.0)})}; invoke(t189371, NM(487), SITE(119837), t189372, uint32_t(2)); }); });
(void)({ const Value t189375 = get(K2_80418, NM(186), SITE(119838)); const Value t189377 = get(t189375, NM(30), SITE(119839)); const double t189378 = (num(t189377) / ({ const double t189379 = al_80427; truthy(t189379) ? t189379 : 1.0; })); set(t189375, NM(30), Value(t189378), SITE(119840)); t189378; });
(void)({ const Value t189380[] = {K2_80418, i_80419, Value((num(get(i_80419, NM(522), SITE(119841))) - 1.0)), listed({listed({Value((-40.0)), TX(1738), element(G.PAINT_3012, 2.0)}), listed({Value(14.0), TX(186), element(G.PAINT_3012, 3.0), Value((-1.0))}), listed({Value(22.0), TX(766), TX(12836), Value(1.0), Value(7.0)})})}; call(G.cars2_3009, undefined, t189380, uint32_t(4)); });
(void)({ const Value t189381[] = {K2_80418, i_80419, Value((num(get(i_80419, NM(522), SITE(119842))) - 1.0)), listed({listed({Value((-22.0)), made(SHAPE(124), {TX(636), Value(1.0)})}), listed({Value((-14.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}), listed({Value((-12.8)), made(SHAPE(1949), {TX(509), Value(1.0), Value(2.0)})})})}; call(G.people3_3008, undefined, t189381, uint32_t(4)); });
return undefined;
}
// function 95149
Value w13293(const Call& c) { (void)c;   const double a2_81193 = num(c.fn->held_()[0]); const Value h4_81195 = c.fn->held_()[1]; const double w_81194 = num(c.fn->held_()[2]);  Value __81196 = c[0]; Value k_81197 = c[1]; 
return listed({listed({Value(a2_81193), Value(((num(k_81197) * num(h4_81195)) / 6.0))}), listed({Value((a2_81193 + w_81194)), Value(((num(k_81197) * num(h4_81195)) / 6.0))})});
}
// day7 95274
Value w13308(const Call& c) { (void)c;     Value K2_81260 = c[0]; 
return Value(less(get(get(K2_81260, NM(207), SITE(121286)), NM(577), SITE(121287)), Value((-2.0)), 1));
}
// yardsale 95802
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81629 = c[0]; Value q2_81630 = c[1]; Value T6_81631 = c[2]; 
Value P15_81632 = f419(K2_81629, T6_81631, undefined);
(void)({ const Value t192586[] = {P15_81632, Value((-3.4)), Value(2.4)}; call(G.table5_3036, undefined, t192586, uint32_t(3)); });
(void)({ const Value t192587[] = {P15_81632, Value(0.2), Value(2.4)}; call(G.table5_3036, undefined, t192587, uint32_t(3)); });
{ double e_81633 = 0.0;
for (; (e_81633 < 9.0); (e_81633 = (e_81633 + 1.0))) {
(void)({ const Value t192589 = P15_81632; ({ const Value t192590[] = {Value(({ double t192591 = ((-3.3) + (Jmod(e_81633, 5.0) * 0.46)); (t192591 + ((e_81633 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t192592[] = {Value(e_81633), get(q2_81630, NM(532), SITE(121831))}; call(G.hash_268, undefined, t192592, uint32_t(2)); }))))), ({ Value t192593 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t192593, Jmod(e_81633, 5.0)); }), Value(false)}; invoke(t192589, NM(488), SITE(121832), t192590, uint32_t(6)); }); });
} }
(void)({ const Value t192594 = P15_81632; ({ const Value t192595[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81632, NM(190), SITE(121833)), Value(1.0)}; invoke(t192594, NM(210), SITE(121834), t192595, uint32_t(3)); }); });
{ double e_81634 = 0.0;
for (; (e_81634 < 5.0); (e_81634 = (e_81634 + 1.0))) {
(void)({ const Value t192597 = P15_81632; ({ const Value t192598[] = {Value((3.6 + (e_81634 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t192599 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t192599, e_81634); }), Value(false)}; invoke(t192597, NM(488), SITE(121835), t192598, uint32_t(6)); }); });
} }
(void)({ const Value t192600[] = {P15_81632, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3034, undefined, t192600, uint32_t(7)); });
if (truthy(({ const Value t192601[] = {K2_81629}; call(G.out5_3025, undefined, t192601, uint32_t(1)); }))) {
{ double e_81635 = 0.0;
for (; (e_81635 < 4.0); (e_81635 = (e_81635 + 1.0))) {
(void)({ const Value t192603[] = {K2_81629, q2_81630, ({ Value t192604 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t192604, e_81635); }), made(SHAPE(1914), {Value((truthy(double(i32(e_81635) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81635 == 1.0) ? TX(1080) : TX(509)), ((e_81635 == 3.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value(e_81635)}; call(G.one7_3028, undefined, t192603, uint32_t(5)); });
} }
}
return undefined;
}
// shades 95880
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81671 = c[0]; Value q2_81672 = c[1]; Value T6_81673 = c[2]; 
if (!truthy(({ const Value t192722[] = {K2_81671, q2_81672}; call(G.byWater_3023, undefined, t192722, uint32_t(2)); }))) {
return undefined;
}
Value P15_81674 = f419(K2_81671, T6_81673, undefined);
if ((less(get(get(K2_81671, NM(504), SITE(121903)), NM(542), SITE(121904)), Value(0.3), 1) || !truthy(({ const Value t192723[] = {K2_81671}; call(G.day7_3027, undefined, t192723, uint32_t(1)); })))) {
return undefined;
}
{ double e_81675 = 0.0;
for (; (e_81675 < 3.0); (e_81675 = (e_81675 + 1.0))) {
{
(void)({ const Value t192725[] = {P15_81674, Value(((-5.0) + (e_81675 * 4.6))), Value(2.3), Value(1.4), ({ Value t192727 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t192727, Jmod(double(i32(num(({ double t192726 = e_81675; add(Value(t192726), get(q2_81672, NM(532), SITE(121905))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3035, undefined, t192725, uint32_t(5)); });
(void)({ const Value t192728[] = {K2_81671, q2_81672, Value(((-5.6) + (e_81675 * 4.6))), made(SHAPE(1593), {TX(1324), Value(1.0), TX(12911)}), Value(e_81675)}; call(G.one7_3028, undefined, t192728, uint32_t(5)); });
(void)({ const Value t192729 = P15_81674; ({ const Value t192730[] = {Value(((-4.2) + (e_81675 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t192729, NM(488), SITE(121906), t192730, uint32_t(5)); }); });
}
} }
(void)({ const Value t192731 = K2_81671; ({ const Value t192732[] = {add(get(q2_81672, NM(103), SITE(121907)), Value(7.0)), get(q2_81672, NM(522), SITE(121908)), ({ const Value t192733[] = {K2_81671, get(q2_81672, NM(532), SITE(121909)), made(SHAPE(1574), {Value((-1.0)), TX(1080)})}; call(G.kids_1040, undefined, t192733, uint32_t(3)); })}; invoke(t192731, NM(579), SITE(121910), t192732, uint32_t(3)); }); });
return undefined;
}
// blackpyramid 96547
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82132 = c[0]; Value i_82133 = c[1]; Value T6_82134 = c[2]; 
Value P15_82135 = ({ const Value t193794[] = {K2_82132, T6_82134}; call(G.kit4_3044, undefined, t193794, uint32_t(2)); }); double H7_82136 = 107.0; double W9_82137 = 98.0; Value c2_82138 = get(K2_82132, NM(186), SITE(122582)); Value d_82139 = get(get(K2_82132, NM(207), SITE(122583)), NM(65), SITE(122584)); Value L5_82140 = get(K2_82132, NM(207), SITE(122585)); double sun_82141 = ({ Value t193796 = ({ const Value t193795[] = {K2_82132}; call(G.sunSide_1027, undefined, t193795, uint32_t(1)); }); (num(t193796) * num(get(P15_82135, NM(370), SITE(122586)))); });
if (less(d_82139, Value(0.1), 1)) {
{
Value g_82144 = ({ const Value t193797 = c2_82138; ({ const Value t193798[] = {Value(0.0), ({ const Value t193799 = P15_82135; ({ const Value t193800[] = {Value(H7_82136)}; invoke(t193799, NM(485), SITE(122587), t193800, uint32_t(1)); }); }), Value(0.0), ({ const Value t193801 = P15_82135; ({ const Value t193802[] = {Value((H7_82136 + 420.0))}; invoke(t193801, NM(485), SITE(122588), t193802, uint32_t(1)); }); })}; invoke(t193797, NM(301), SITE(122589), t193798, uint32_t(4)); }); });
(void)({ const Value t193803 = g_82144; ({ const Value t193804[] = {Value(0.0), ({ const Value t193805 = K2_82132; ({ const Value t193806[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_82139)))}; invoke(t193805, NM(479), SITE(122590), t193806, uint32_t(2)); }); })}; invoke(t193803, NM(45), SITE(122591), t193804, uint32_t(2)); }); });
(void)({ const Value t193807 = g_82144; ({ const Value t193808[] = {Value(0.35), ({ const Value t193809 = K2_82132; ({ const Value t193810[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_82139)))}; invoke(t193809, NM(479), SITE(122592), t193810, uint32_t(2)); }); })}; invoke(t193807, NM(45), SITE(122593), t193808, uint32_t(2)); }); });
(void)({ const Value t193811 = g_82144; ({ const Value t193812[] = {Value(1.0), ({ const Value t193813 = K2_82132; ({ const Value t193814[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193813, NM(479), SITE(122594), t193814, uint32_t(2)); }); })}; invoke(t193811, NM(45), SITE(122595), t193812, uint32_t(2)); }); });
for (Walk t193815(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193815.next();) { const Value t193816 = listOf(t193815.now()); Value w0_82145 = element(t193816, 0.0); Value w1_82146 = element(t193816, 1.0);
{
(void)({ const Value t193817 = P15_82135; ({ const Value t193818[] = {listed({listed({Value((-num(w0_82145))), Value((H7_82136 - 1.0))}), listed({Value((-num(w1_82146))), Value((H7_82136 + 420.0))}), listed({w1_82146, Value((H7_82136 + 420.0))}), listed({w0_82145, Value((H7_82136 - 1.0))})})}; invoke(t193817, NM(314), SITE(122596), t193818, uint32_t(1)); }); });
(void)({ const Value t193819 = g_82144; set(c2_82138, NM(27), t193819, SITE(122597)); t193819; });
(void)({ const double t193820 = (less(w0_82145, Value(1.0), 1) ? 0.4 : 1.0); set(c2_82138, NM(30), Value(t193820), SITE(122598)); t193820; });
(void)({ const Value t193821 = c2_82138; invoke(t193821, NM(204), SITE(122599), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193822 = 1.0; set(c2_82138, NM(30), Value(t193822), SITE(122600)); t193822; });
}
}
(void)({ const Value t193823 = P15_82135; ({ const Value t193824[] = {listed({listed({Value((-W9_82137)), Value((-30.0))}), listed({Value((-W9_82137)), Value(0.0)}), listed({Value(0.0), Value(H7_82136)}), listed({Value(W9_82137), Value(0.0)}), listed({Value(W9_82137), Value((-30.0))})}), ({ const Value t193825 = K2_82132; ({ const Value t193826[] = {({ const Value t193827 = K2_82132; ({ const Value t193828[] = {({ const Value t193829 = K2_82132; ({ const Value t193830[] = {get(i_82133, NM(522), SITE(122601)), ({ const Value t193831 = L5_82140; ({ const Value t193832[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193831, NM(193), SITE(122602), t193832, uint32_t(1)); }); })}; invoke(t193829, NM(372), SITE(122603), t193830, uint32_t(2)); }); }), get(L5_82140, NM(506), SITE(122604)), Value(0.16)}; invoke(t193827, NM(480), SITE(122605), t193828, uint32_t(3)); }); })}; invoke(t193825, NM(479), SITE(122606), t193826, uint32_t(1)); }); })}; invoke(t193823, NM(487), SITE(122607), t193824, uint32_t(2)); }); });
(void)({ const Value t193833[] = {Value(sun_82141), Value(function(w13470, "", 2, {P15_82135, Value(H7_82136), Value(W9_82137), K2_82132, L5_82140, c2_82138}, 2))}; call(G.halves_1028, undefined, t193833, uint32_t(2)); });
Value l_82142 = Value(array());
{ double y_82149 = 5.0;
for (; (y_82149 < (H7_82136 - 4.0)); (void)(y_82149 = (y_82149 + 7.0))) {
(void)({ const Value t193835 = l_82142; ({ const Value t193836[] = {listed({listed({Value(((-W9_82137) * (1.0 - (y_82149 / H7_82136)))), Value(y_82149)}), listed({Value((W9_82137 * (1.0 - (y_82149 / H7_82136)))), Value(y_82149)})})}; invoke(t193835, NM(2), SITE(122608), t193836, uint32_t(1)); }); });
} }
{ double e_82150 = (-5.0);
for (; (e_82150 <= 5.0); (e_82150 = (e_82150 + 1.0))) {
(void)({ const Value t193838 = l_82142; ({ const Value t193839[] = {listed({listed({Value(((e_82150 * W9_82137) / 5.5)), Value(0.0)}), listed({Value((((e_82150 * W9_82137) / 5.5) * 0.12)), Value((H7_82136 * 0.88))})})}; invoke(t193838, NM(2), SITE(122609), t193839, uint32_t(1)); }); });
} }
(void)({ const Value t193840 = P15_82135; ({ const Value t193841[] = {l_82142, ({ const Value t193842 = K2_82132; ({ const Value t193843[] = {({ const Value t193844 = K2_82132; ({ const Value t193845[] = {get(L5_82140, NM(506), SITE(122610)), G.BLACK3_1032, Value(0.3)}; invoke(t193844, NM(480), SITE(122611), t193845, uint32_t(3)); }); }), Value(0.3)}; invoke(t193842, NM(479), SITE(122612), t193843, uint32_t(2)); }); }), Value(0.7)}; invoke(t193840, NM(210), SITE(122613), t193841, uint32_t(3)); }); });
if (less(d_82139, Value(0.02), 1)) {
{
{ double f3_82152 = 0.0;
for (; (f3_82152 < 13.0); (f3_82152 = (f3_82152 + 1.0))) {
{
double y_82153 = (5.0 + (f3_82152 * 7.0)); double w_82154 = ((W9_82137 * (1.0 - (y_82153 / H7_82136))) - 4.0); double n3_82155 = std::floor((w_82154 / 5.0));
{ double e_82156 = (-n3_82155);
for (; (e_82156 <= n3_82155); (e_82156 = (e_82156 + 1.0))) {
{
Value h4_82157 = ({ const Value t193848[] = {get(i_82133, NM(516), SITE(122614)), Value(f3_82152), Value(e_82156)}; call(G.hash_268, undefined, t193848, uint32_t(3)); });
if (less(h4_82157, Value(0.3), 0)) {
(void)({ const Value t193849 = P15_82135; ({ const Value t193850[] = {Value(((e_82156 * 5.0) + 1.2)), Value((y_82153 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_82135, NM(302), SITE(122615)))))), G.WARM3_1031, Value(0.75), ({ const Value t193851[] = {Value(f3_82152), Value(e_82156)}; call(G.hash_268, undefined, t193851, uint32_t(2)); })}; invoke(t193849, NM(133), SITE(122616), t193850, uint32_t(6)); }); });
}
}
} }
}
} }
double u_82151 = Jmod((num(get(K2_82132, NM(507), SITE(122617))) * 0.35), 1.0);
for (Walk t193852(listed({Value((-1.0)), Value(1.0)})); t193852.next();) { Value s2_82158 = t193852.now();
{
(void)({ const Value t193853[] = {K2_82132, P15_82135, listed({listed({listed({Value((num(s2_82158) * W9_82137)), Value(0.0)}), listed({Value(0.0), Value(H7_82136)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2851, undefined, t193853, uint32_t(5)); });
{ double e_82159 = 0.0;
for (; (e_82159 < 9.0); (e_82159 = (e_82159 + 1.0))) {
{
double v_82160 = ((e_82159 + u_82151) / 9.0);
(void)({ const Value t193855 = P15_82135; ({ const Value t193856[] = {Value(((num(s2_82158) * W9_82137) * (1.0 - v_82160))), Value((H7_82136 * v_82160)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193855, NM(133), SITE(122618), t193856, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193857 = P15_82135; ({ const Value t193858[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193857, NM(487), SITE(122619), t193858, uint32_t(2)); }); });
(void)({ const Value t193859 = P15_82135; ({ const Value t193860[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193859, NM(215), SITE(122620), t193860, uint32_t(2)); }); });
{ double e_82161 = 0.0;
for (; (e_82161 < 7.0); (e_82161 = (e_82161 + 1.0))) {
(void)({ const Value t193862 = P15_82135; ({ const Value t193863[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_82161 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_82161 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193862, NM(210), SITE(122621), t193863, uint32_t(3)); }); });
} }
(void)({ const Value t193864[] = {K2_82132, P15_82135, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3049, undefined, t193864, uint32_t(5)); });
Value S44_82143 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193865 = P15_82135; ({ const Value t193866[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_82143}; invoke(t193865, NM(487), SITE(122622), t193866, uint32_t(2)); }); });
(void)({ const Value t193867 = P15_82135; ({ const Value t193868[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_82143}; invoke(t193867, NM(487), SITE(122623), t193868, uint32_t(2)); }); });
(void)({ const Value t193869 = P15_82135; ({ const Value t193870[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193869, NM(487), SITE(122624), t193870, uint32_t(2)); }); });
(void)({ const Value t193871 = P15_82135; ({ const Value t193872[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_82143}; invoke(t193871, NM(487), SITE(122625), t193872, uint32_t(2)); }); });
(void)({ const Value t193873 = P15_82135; ({ const Value t193874[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193873, NM(210), SITE(122626), t193874, uint32_t(3)); }); });
{ double e_82162 = 0.0;
for (; (e_82162 < 4.0); (e_82162 = (e_82162 + 1.0))) {
(void)({ const Value t193876 = P15_82135; ({ const Value t193877[] = {listed({listed({listed({Value((29.0 + e_82162)), Value((28.0 - (e_82162 * 2.4)))}), listed({Value((31.4 + (e_82162 * 0.6))), Value((17.0 + e_82162))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193876, NM(210), SITE(122627), t193877, uint32_t(3)); }); });
} }
(void)({ const Value t193878 = P15_82135; ({ const Value t193879[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193878, NM(215), SITE(122628), t193879, uint32_t(2)); }); });
(void)({ const Value t193880[] = {K2_82132, P15_82135, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t193880, uint32_t(5)); });
(void)({ const Value t193881 = P15_82135; ({ const Value t193882[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193881, NM(488), SITE(122629), t193882, uint32_t(5)); }); });
(void)({ const Value t193883 = P15_82135; ({ const Value t193884[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_82133, NM(516), SITE(122630)), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t193883, NM(495), SITE(122631), t193884, uint32_t(10)); }); });
for (Walk t193885(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193885.next();) { Value a2_82163 = t193885.now();
(void)({ const Value t193886[] = {P15_82135, a2_82163, Value(0.0), Value((12.0 + double(i32(num(a2_82163)) & i32(3.0)))), Value(double(i32(num(a2_82163)) & i32(15.0)))}; call(G.palm2_2727, undefined, t193886, uint32_t(5)); });
}
return undefined;
}
// firewood 100481
Value w13870(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84138 = c[0]; 
const Value t198923 = S44_84138; needObject(t198923); Value P15_84139 = get(t198923, NM(892), SITE(125702)); Value mat5_84140 = get(t198923, NM(484), SITE(125703)); Value r4_84141 = get(t198923, NM(61), SITE(125704)); Value K2_84142 = get(t198923, NM(1204), SITE(125705));
{ double e_84143 = 0.0;
for (; (e_84143 < 4.0); (e_84143 = (e_84143 + 1.0))) {
{
double x_84144 = ((-2.0) + (e_84143 * 0.92)); double y_84145 = ((e_84143 == 3.0) ? 0.5 : 0.0); double w_84146 = 0.8;
(void)({ const Value t198925 = P15_84139; ({ const Value t198926[] = {listed({listed({Value((x_84144 - (w_84146 / 2.0))), Value(y_84145)}), listed({Value(((x_84144 - (w_84146 / 2.0)) - 0.04)), Value((y_84145 + 0.5))}), listed({Value(((x_84144 + (w_84146 / 2.0)) + 0.04)), Value((y_84145 + 0.52))}), listed({Value((x_84144 + (w_84146 / 2.0))), Value(y_84145)})}), ({ const Value t198927[] = {listed({Value((142.0 + (10.0 * num(({ const Value t198928[] = {Value(e_84143)}; call(r4_84141, undefined, t198928, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_84140, undefined, t198927, uint32_t(1)); })}; invoke(t198925, NM(487), SITE(125706), t198926, uint32_t(2)); }); });
if (truthy(get(S44_84138, NM(34), SITE(125707)))) {
{
Value l_84147 = Value(array());
{ double k_84148 = 0.0;
for (; (k_84148 < 5.0); (k_84148 = (k_84148 + 1.0))) {
(void)({ const Value t198930 = l_84147; ({ const Value t198931[] = {listed({listed({Value((x_84144 - (w_84146 / 2.0))), Value(((y_84145 + 0.08) + (k_84148 * 0.09)))}), listed({Value((x_84144 + (w_84146 / 2.0))), Value(((y_84145 + 0.1) + (k_84148 * 0.085)))})})}; invoke(t198930, NM(2), SITE(125708), t198931, uint32_t(1)); }); });
} }
(void)({ const Value t198932 = P15_84139; ({ const Value t198933[] = {l_84147, ({ const Value t198934[] = {S44_84138, Value(0.28)}; call(G.K__3168, undefined, t198934, uint32_t(2)); }), Value(0.7)}; invoke(t198932, NM(210), SITE(125709), t198933, uint32_t(3)); }); });
(void)({ const Value t198935 = P15_84139; ({ const Value t198936[] = {listed({listed({listed({Value((x_84144 - 0.2)), Value(y_84145)}), listed({Value((x_84144 - 0.2)), Value((y_84145 + 0.5))})}), listed({listed({Value((x_84144 + 0.22)), Value(y_84145)}), listed({Value((x_84144 + 0.22)), Value((y_84145 + 0.5))})})}), ({ const Value t198937[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_84140, undefined, t198937, uint32_t(1)); }), Value(1.1)}; invoke(t198935, NM(210), SITE(125710), t198936, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t198938 = S44_84138; ({ const Value t198939[] = {Value(function(w13871, "", 0, {P15_84139, mat5_84140}, 2))}; invoke(t198938, NM(233), SITE(125711), t198939, uint32_t(1)); }); });
(void)({ const Value t198940 = S44_84138; ({ const Value t198941[] = {Value(function(w13872, "", 0, {K2_84142, S44_84138}, 2))}; invoke(t198940, NM(233), SITE(125712), t198941, uint32_t(1)); }); });
return undefined;
}
// disc 100952
Value w13932(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84318 = c.fn->held_()[0]; const Value X_84319 = c.fn->held_()[1]; const Value Y_84320 = c.fn->held_()[2]; const Value m3_84315 = c.fn->held_()[3]; const Value ink2_84316 = c.fn->held_()[4]; const Value x_84313 = c.fn->held_()[5]; const Value dir_84317 = c.fn->held_()[6]; const Value y_84314 = c.fn->held_()[7];  Value a2_84344 = c[0]; Value b_84345 = c[1]; Value r4_84346 = c[2]; Value f3_84347 = c[3]; Value s2_84348 = c[4]; 
(void)({ const Value t199565 = c2_84318; invoke(t199565, NM(119), SITE(126097), nullptr, uint32_t(0)); });
(void)({ const Value t199566 = c2_84318; ({ const Value t199567[] = {f13926(a2_84344, x_84313, m3_84315, dir_84317), Value(f13927(b_84345, y_84314, m3_84315)), Value(std::fabs((num(r4_84346) * num(m3_84315)))), Value(0.0), Value(G.TAU41_3187)}; invoke(t199566, NM(275), SITE(126098), t199567, uint32_t(5)); }); });
if (truthy(f3_84347)) {
{
(void)({ const Value t199568 = f3_84347; set(c2_84318, NM(27), t199568, SITE(126099)); t199568; });
(void)({ const Value t199569 = c2_84318; invoke(t199569, NM(204), SITE(126100), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_84348)) {
{
(void)({ const Value t199570 = ink2_84316; set(c2_84318, NM(289), t199570, SITE(126101)); t199570; });
(void)({ const Value t199571 = c2_84318; invoke(t199571, NM(291), SITE(126102), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jungle 101273
Value w13979(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200021[] = {Value(8.0), ({ const Value t200022[] = {G.jungle_3219}; call(G.mid3_3228, undefined, t200022, uint32_t(1)); })}; call(G.set7_3205, undefined, t200021, uint32_t(2)); });
}
// banj 101273
Value w13988(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200036[] = {Value(6.0), ({ const Value t200037[] = {G.banj_3227}; call(G.mid3_3228, undefined, t200037, uint32_t(1)); })}; call(G.set7_3205, undefined, t200036, uint32_t(2)); });
}
// scoot 102745
Value w14064(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85272 = c[0]; Value X_85273 = c[1]; Value z_85274 = c[2]; Value k_85275 = c[3]; Value t201924 = c[4]; if (t201924.undef()) t201924 = Value(1.0); Value dir_85276 = t201924; 
return ({ const Value t201925 = K2_85272; ({ const Value t201926[] = {made(SHAPE(521), {TX(1618), X_85273, dir_85276, Value(0.0), Value(1.84), ({ Value t201927 = G.BIKES_3261; element(t201927, Jmod(num(k_85275), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_85274, (less(z_85274, Value(52.0), 0) ? get(get(K2_85272, NM(515), SITE(127467)), NM(42), SITE(127468)) : Value(function(w14065, "", 1, {K2_85272, z_85274}, 2)))}; invoke(t201925, NM(1604), SITE(127469), t201926, uint32_t(3)); }); });
}
// mat5 103537
Value f14115(Value q2_85715, Value K2_85703, Value T6_85706) { 
return ({ const Value t203190 = K2_85703; ({ const Value t203191[] = {({ const Value t203192 = T6_85706; ({ const Value t203193[] = {q2_85715}; invoke(t203192, NM(892), SITE(128404), t203193, uint32_t(1)); }); })}; invoke(t203190, NM(479), SITE(128405), t203191, uint32_t(1)); }); });
}
Value w14115(const Call& c) { (void)c; const Value K2_85703 = c.fn->held_()[0]; const Value T6_85706 = c.fn->held_()[1]; return Value(f14115(c[0], K2_85703, T6_85706)); }
// roof 103555
Value w14118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85723 = c[0]; Value i_85724 = c[1]; Value B14_85725 = c[2]; Value T6_85726 = c[3]; Value box11_85727 = c[4]; 
Value P15_85728 = ({ const Value t203196[] = {K2_85723, ({ const Value t203197 = B14_85725; ({ const Value t203198[] = {Value(0.0)}; invoke(t203197, NM(481), SITE(128406), t203198, uint32_t(1)); }); }), ({ const Value t203199 = B14_85725; ({ const Value t203200[] = {Value(0.0)}; invoke(t203199, NM(485), SITE(128407), t203200, uint32_t(1)); }); }), get(B14_85725, NM(302), SITE(128408)), get(T6_85726, NM(190), SITE(128409))}; call(G.pen5_3198, undefined, t203196, uint32_t(5)); }); Value F6_85729 = ({ const Value t203201[] = {Value(22.0)}; call(box11_85727, undefined, t203201, uint32_t(1)); }); double y_85730 = 4.9; const Value t203202 = K2_85723; needObject(t203202); Value c2_85732 = get(t203202, NM(186), SITE(128410)); Value L5_85733 = get(t203202, NM(207), SITE(128411)); Value acc_85734 = ({ const Value t203203 = K2_85723; ({ const Value t203204[] = {({ const Value t203205 = T6_85726; ({ const Value t203206[] = {get(T6_85726, NM(1089), SITE(128412))}; invoke(t203205, NM(892), SITE(128413), t203206, uint32_t(1)); }); })}; invoke(t203203, NM(479), SITE(128414), t203204, uint32_t(1)); }); });
for (Walk t203207(listed({Value((-11.5)), Value(11.5)})); t203207.next();) { Value a2_85737 = t203207.now();
(void)({ const Value t203208 = P15_85728; ({ const Value t203209[] = {Value((num(a2_85737) - 0.3)), Value(0.0), Value(0.6), Value(y_85730), f14119(listed({Value(206.0), Value(202.0), Value(190.0)}), K2_85723, T6_85726)}; invoke(t203208, NM(488), SITE(128415), t203209, uint32_t(5)); }); });
}
(void)({ const Value t203210 = c2_85732; invoke(t203210, NM(119), SITE(128416), nullptr, uint32_t(0)); });
(void)({ const Value t203211 = c2_85732; ({ const Value t203212[] = {({ const Value t203213 = B14_85725; ({ const Value t203214[] = {Value((-13.0))}; invoke(t203213, NM(481), SITE(128417), t203214, uint32_t(1)); }); }), ({ const Value t203215 = B14_85725; ({ const Value t203216[] = {Value(y_85730)}; invoke(t203215, NM(485), SITE(128418), t203216, uint32_t(1)); }); })}; invoke(t203211, NM(326), SITE(128419), t203212, uint32_t(2)); }); });
(void)({ const Value t203217 = c2_85732; ({ const Value t203218[] = {({ const Value t203219 = B14_85725; ({ const Value t203220[] = {Value(13.0)}; invoke(t203219, NM(481), SITE(128420), t203220, uint32_t(1)); }); }), ({ const Value t203221 = B14_85725; ({ const Value t203222[] = {Value(y_85730)}; invoke(t203221, NM(485), SITE(128421), t203222, uint32_t(1)); }); })}; invoke(t203217, NM(276), SITE(128422), t203218, uint32_t(2)); }); });
(void)({ const Value t203223 = c2_85732; ({ const Value t203224[] = {({ const Value t203225 = F6_85729; ({ const Value t203226[] = {Value(13.0)}; invoke(t203225, NM(481), SITE(128423), t203226, uint32_t(1)); }); }), ({ const Value t203227 = F6_85729; ({ const Value t203228[] = {Value(y_85730)}; invoke(t203227, NM(485), SITE(128424), t203228, uint32_t(1)); }); })}; invoke(t203223, NM(276), SITE(128425), t203224, uint32_t(2)); }); });
(void)({ const Value t203229 = c2_85732; ({ const Value t203230[] = {({ const Value t203231 = F6_85729; ({ const Value t203232[] = {Value((-13.0))}; invoke(t203231, NM(481), SITE(128426), t203232, uint32_t(1)); }); }), ({ const Value t203233 = F6_85729; ({ const Value t203234[] = {Value(y_85730)}; invoke(t203233, NM(485), SITE(128427), t203234, uint32_t(1)); }); })}; invoke(t203229, NM(276), SITE(128428), t203230, uint32_t(2)); }); });
(void)({ const Value t203235 = c2_85732; invoke(t203235, NM(277), SITE(128429), nullptr, uint32_t(0)); });
(void)({ const Value t203242 = ({ const Value t203236 = K2_85723; ({ const Value t203237[] = {({ const Value t203238 = K2_85723; ({ const Value t203239[] = {({ const Value t203240 = T6_85726; ({ const Value t203241[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t203240, NM(892), SITE(128430), t203241, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L5_85733, NM(65), SITE(128431)))))}; invoke(t203238, NM(480), SITE(128432), t203239, uint32_t(3)); }); })}; invoke(t203236, NM(479), SITE(128433), t203237, uint32_t(1)); }); }); set(c2_85732, NM(27), t203242, SITE(128434)); t203242; });
(void)({ const Value t203243 = c2_85732; invoke(t203243, NM(204), SITE(128435), nullptr, uint32_t(0)); });
(void)({ const Value t203244 = P15_85728; ({ const Value t203245[] = {Value((-13.6)), Value((y_85730 - 0.1)), Value(27.2), Value(1.3), f14119(listed({Value(226.0), Value(222.0), Value(208.0)}), K2_85723, T6_85726)}; invoke(t203244, NM(488), SITE(128436), t203245, uint32_t(5)); }); });
Value fuel2_85735 = ({ const Value t203247 = ({ const Value t203246[] = {get(K2_85723, NM(515), SITE(128437)), get(i_85724, NM(103), SITE(128438)), TX(54)}; call(G.wordAt_1196, undefined, t203246, uint32_t(3)); }); truthy(t203247) ? t203247 : TX(13169); });
(void)({ const Value t203248 = P15_85728; ({ const Value t203249[] = {Value((-13.6)), Value((y_85730 + 0.04)), Value(27.2), Value((truthy(({ const Value t203250[] = {fuel2_85735}; call(G.own2_1203, undefined, t203250, uint32_t(1)); })) ? 0.92 : 0.84)), acc_85734, Value(false)}; invoke(t203248, NM(488), SITE(128439), t203249, uint32_t(6)); }); });
if (equal(({ const Value t203251[] = {get(K2_85723, NM(515), SITE(128440)), get(i_85724, NM(103), SITE(128441))}; call(G.peopleAt_1189, undefined, t203251, uint32_t(2)); }), TX(1297))) {
(void)({ const Value t203252 = P15_85728; ({ const Value t203253[] = {Value((-13.6)), Value((y_85730 + 1.0)), Value(27.2), Value(0.1), f14119(listed({Value(76.0), Value(154.0), Value(150.0)}), K2_85723, T6_85726), Value(false)}; invoke(t203252, NM(488), SITE(128442), t203253, uint32_t(6)); }); });
}
(void)({ const Value t203254 = P15_85728; ({ const Value t203255[] = {fuel2_85735, Value(0.0), Value((y_85730 + (truthy(({ const Value t203256[] = {fuel2_85735}; call(G.own2_1203, undefined, t203256, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t203257[] = {fuel2_85735}; call(G.own2_1203, undefined, t203257, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t203258 = K2_85723; ({ const Value t203259[] = {G.WHITE14_3188, Value(0.96)}; invoke(t203258, NM(479), SITE(128443), t203259, uint32_t(2)); }); })}; invoke(t203254, NM(39), SITE(128444), t203255, uint32_t(5)); }); });
(void)({ const Value t203260[] = {K2_85723, P15_85728, listed({listed({listed({Value((-13.6)), Value((y_85730 + 1.22))}), listed({Value(13.6), Value((y_85730 + 1.22))})})}), ({ Value t203262 = G.NEON3_3193; element(t203262, ({ Value t203261 = listed({TX(57), TX(59), TX(2256)}); element(t203261, Jmod(num(get(i_85724, NM(516), SITE(128445))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t203260, uint32_t(5)); });
if (less(get(L5_85733, NM(65), SITE(128446)), Value(0.01), 1)) {
{
(void)({ const Value t203266 = ({ const Value t203263 = K2_85723; ({ const Value t203264[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t203265[] = {get(L5_85733, NM(65), SITE(128447)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t203265, uint32_t(3)); }))))}; invoke(t203263, NM(479), SITE(128448), t203264, uint32_t(2)); }); }); set(c2_85732, NM(27), t203266, SITE(128449)); t203266; });
{ double e_85738 = (-10.0);
for (; (e_85738 <= 10.0); (void)(e_85738 = (e_85738 + 4.0))) {
(void)({ const Value t203268 = c2_85732; ({ const Value t203269[] = {({ const Value t203270 = B14_85725; ({ const Value t203271[] = {Value(e_85738)}; invoke(t203270, NM(481), SITE(128450), t203271, uint32_t(1)); }); }), ({ const Value t203272 = B14_85725; ({ const Value t203273[] = {Value((y_85730 - 0.16))}; invoke(t203272, NM(485), SITE(128451), t203273, uint32_t(1)); }); }), Value((1.8 * num(get(B14_85725, NM(302), SITE(128452))))), Value(1.7)}; invoke(t203268, NM(46), SITE(128453), t203269, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// region 103668
Value w14125(const Call& c) { (void)c;     Value K2_85757 = c[0]; Value X_85758 = c[1]; 
return get(({ const Value t203290 = get(K2_85757, NM(515), SITE(128473)); ({ const Value t203291[] = {X_85758}; invoke(t203290, NM(455), SITE(128474), t203291, uint32_t(1)); }); }), NM(329), SITE(128475));
}
// function 104828
Value w14191(const Call& c) { (void)c;     Value __86238 = c[0]; Value e_86239 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_86239) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_86239) * 2.2))), Value(10.8)})});
}
// granaries 106347
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87087 = c[0]; Value i_87088 = c[1]; Value T6_87089 = c[2]; 
const Value t207052 = T6_87089; needObject(t207052); Value r4_87090 = get(t207052, NM(61), SITE(130631)); Value P15_87091 = ({ const Value t207053[] = {K2_87087, T6_87089, ({ const Value t207054[] = {T6_87089}; call(G.flip2_3317, undefined, t207054, uint32_t(1)); })}; call(G.P02_3314, undefined, t207053, uint32_t(3)); }); Value hat3_87092 = ({ const Value t207055 = T6_87089; ({ const Value t207056[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t207055, NM(484), SITE(130632), t207056, uint32_t(1)); }); });
{ Box* e_87093 = box(Value(0.0));
for (bool t207057 = false;; t207057 = true) { if (t207057) { e_87093 = box(e_87093->v); (e_87093->v = Value((num(e_87093->v) + 1.0)));
 } if (!less(e_87093->v, Value(4.0), 0)) break;
{
Value Q6_87094 = ({ const Value t207058[] = {K2_87087, ({ const Value t207059 = P15_87091; ({ const Value t207060[] = {Value(((-26.0) + (num(e_87093->v) * 17.0)))}; invoke(t207059, NM(481), SITE(130633), t207060, uint32_t(1)); }); }), ({ const Value t207061 = P15_87091; ({ const Value t207062[] = {Value(0.0)}; invoke(t207061, NM(485), SITE(130634), t207062, uint32_t(1)); }); }), get(T6_87089, NM(302), SITE(130635)), get(T6_87089, NM(49), SITE(130636))}; call(G.pen5_3198, undefined, t207058, uint32_t(5)); });
(void)({ Value t207067 = get(T6_87089, NM(484), SITE(130637)); Value t207068 = Value(function(w14304, "", 1, {r4_87090, Value(reinterpret_cast<uint64_t>(e_87093), 0)}, 2)); double t207069 = (7.0 + (2.0 * num(({ const Value t207063[] = {e_87093->v}; call(r4_87090, undefined, t207063, uint32_t(1)); })))); Value t207070 = add(Value(3.0), ({ const Value t207064[] = {add(e_87093->v, Value(5.0))}; call(r4_87090, undefined, t207064, uint32_t(1)); })); f3250(K2_87087, Q6_87094, t207067, t207068, Value(t207069), t207070, ({ Value t207066 = G.MUD_3331; element(t207066, double(i32((num(({ const Value t207065[] = {add(e_87093->v, Value(10.0))}; call(r4_87090, undefined, t207065, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_87096 = 0.0;
for (; (e_87096 < 8.0); (e_87096 = (e_87096 + 1.0))) {
{
double a2_87097 = ({ double t207073 = ((-30.0) + (e_87096 * 8.4)); (t207073 + (2.0 * num(({ const Value t207072[] = {Value((e_87096 + 20.0))}; call(r4_87090, undefined, t207072, uint32_t(1)); })))); }); double h4_87098 = (2.6 + (1.4 * num(({ const Value t207074[] = {Value((e_87096 + 30.0))}; call(r4_87090, undefined, t207074, uint32_t(1)); })))); double w_87099 = (1.3 + (0.3 * num(({ const Value t207075[] = {Value((e_87096 + 40.0))}; call(r4_87090, undefined, t207075, uint32_t(1)); }))));
(void)({ const Value t207076 = P15_87091; ({ const Value t207077[] = {listed({listed({listed({Value((a2_87097 - (w_87099 * 0.7))), Value(0.0)}), listed({Value((a2_87097 - (w_87099 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_87097 + (w_87099 * 0.7))), Value(0.0)}), listed({Value((a2_87097 + (w_87099 * 0.7))), Value(0.5)})})}), ({ const Value t207078 = T6_87089; ({ const Value t207079[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t207078, NM(484), SITE(130638), t207079, uint32_t(1)); }); }), Value(1.6)}; invoke(t207076, NM(210), SITE(130639), t207077, uint32_t(3)); }); });
(void)({ const Value t207080 = P15_87091; ({ const Value t207081[] = {listed({listed({Value((a2_87097 - w_87099)), Value(0.4)}), listed({Value((a2_87097 - (w_87099 * 1.15))), Value((h4_87098 * 0.7)), Value((a2_87097 - (w_87099 * 0.8))), Value(h4_87098)}), listed({Value((a2_87097 + (w_87099 * 0.8))), Value(h4_87098)}), listed({Value((a2_87097 + (w_87099 * 1.15))), Value((h4_87098 * 0.7)), Value((a2_87097 + w_87099)), Value(0.4)})}), ({ const Value t207082 = T6_87089; ({ const Value t207083[] = {({ Value t207085 = G.MUD_3331; element(t207085, double(i32((num(({ const Value t207084[] = {Value((e_87096 + 50.0))}; call(r4_87090, undefined, t207084, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t207082, NM(484), SITE(130640), t207083, uint32_t(1)); }); })}; invoke(t207080, NM(722), SITE(130641), t207081, uint32_t(2)); }); });
(void)({ const Value t207086 = P15_87091; ({ const Value t207087[] = {listed({listed({Value((a2_87097 - (w_87099 * 1.3))), Value((h4_87098 - 0.3))}), listed({Value(a2_87097), Value((h4_87098 + 2.1))}), listed({Value((a2_87097 + (w_87099 * 1.3))), Value((h4_87098 - 0.3))})}), hat3_87092}; invoke(t207086, NM(487), SITE(130642), t207087, uint32_t(2)); }); });
(void)({ const Value t207088 = P15_87091; ({ const Value t207089[] = {Value((a2_87097 - 0.25)), Value((h4_87098 * 0.6)), Value(0.5), Value(0.5), ({ const Value t207090[] = {K2_87087, Value(0.5)}; call(G.shade8_3316, undefined, t207090, uint32_t(2)); })}; invoke(t207088, NM(488), SITE(130643), t207089, uint32_t(5)); }); });
}
} }
(void)({ Value t207092 = ({ Value t207091 = get(i_87088, NM(103), SITE(130644)); add(t207091, Value((num(get(P15_87091, NM(370), SITE(130645))) * 36.0))); }); Value t207093 = add(get(i_87088, NM(522), SITE(130646)), Value(1.0)); double t207094 = double(i32(num(get(i_87088, NM(516), SITE(130647)))) & i32(7.0)); f3003(K2_87087, TX(647), t207092, t207093, Value(8.0), Value(t207094), get(T6_87089, NM(484), SITE(130648)), undefined, undefined); });
(void)({ const Value t207095[] = {K2_87087, ({ const Value t207096[] = {K2_87087, get(i_87088, NM(516), SITE(130649))}; call(G.day10_3104, undefined, t207096, uint32_t(2)); }), Value(function(w14305, "", 0, {K2_87087, i_87088}, 2))}; call(G.show_3106, undefined, t207095, uint32_t(3)); });
return undefined;
}
// bandas 106455
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87161 = c[0]; Value i_87162 = c[1]; Value T6_87163 = c[2]; 
const Value t207339 = T6_87163; needObject(t207339); Value r4_87164 = get(t207339, NM(61), SITE(130825)); Value P15_87165 = ({ const Value t207340[] = {K2_87161, T6_87163}; call(G.P02_3314, undefined, t207340, uint32_t(2)); }); Value th2_87166 = ({ const Value t207341 = T6_87163; ({ const Value t207342[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t207341, NM(484), SITE(130826), t207342, uint32_t(1)); }); });
for (Walk t207343(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t207343.next();) { Value a2_87167 = t207343.now();
(void)({ Value t207345 = add(get(i_87162, NM(103), SITE(130827)), a2_87167); Value t207346 = add(get(i_87162, NM(522), SITE(130828)), Value(2.0)); double t207347 = (9.0 + (4.0 * num(({ const Value t207344[] = {add(a2_87167, Value(40.0))}; call(r4_87164, undefined, t207344, uint32_t(1)); })))); double t207348 = double(i32(num(a2_87167)) & i32(7.0)); f3003(K2_87161, TX(2241), t207345, t207346, Value(t207347), Value(t207348), get(T6_87163, NM(484), SITE(130829)), undefined, undefined); });
}
{ double e_87168 = 0.0;
for (; (e_87168 < 4.0); (e_87168 = (e_87168 + 1.0))) {
{
double a2_87169 = ((-22.0) + (e_87168 * 13.6));
(void)({ const Value t207350 = P15_87165; ({ const Value t207351[] = {Value(a2_87169), Value(0.0), Value(6.0), Value(2.3), ({ const Value t207352 = T6_87163; ({ const Value t207353[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t207352, NM(484), SITE(130830), t207353, uint32_t(1)); }); })}; invoke(t207350, NM(488), SITE(130831), t207351, uint32_t(5)); }); });
(void)({ const Value t207354 = P15_87165; ({ const Value t207355[] = {Value((a2_87169 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t207356 = T6_87163; ({ const Value t207357[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t207356, NM(484), SITE(130832), t207357, uint32_t(1)); }); })}; invoke(t207354, NM(488), SITE(130833), t207355, uint32_t(5)); }); });
(void)({ const Value t207358 = P15_87165; ({ const Value t207359[] = {Value((a2_87169 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t207360[] = {K2_87161, ({ const Value t207361[] = {Value((e_87168 + 10.0))}; call(r4_87164, undefined, t207361, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t207360, uint32_t(3)); })}; invoke(t207358, NM(488), SITE(130834), t207359, uint32_t(5)); }); });
(void)({ const Value t207362 = P15_87165; ({ const Value t207363[] = {listed({listed({Value((a2_87169 - 1.4)), Value(1.9)}), listed({Value((a2_87169 + 0.4)), Value(4.4)}), listed({Value((a2_87169 + 3.0)), Value(5.4)}), listed({Value((a2_87169 + 5.6)), Value(4.4)}), listed({Value((a2_87169 + 7.4)), Value(1.9)}), listed({Value((a2_87169 + 5.0)), Value(2.2)}), listed({Value((a2_87169 + 3.0)), Value(1.9)}), listed({Value((a2_87169 + 1.0)), Value(2.2)})}), th2_87166}; invoke(t207362, NM(487), SITE(130835), t207363, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_87161, NM(207), SITE(130836)), NM(65), SITE(130837)), Value(0.01), 1)) {
(void)({ const Value t207364[] = {K2_87161, P15_87165, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3313, Value(1.0), Value(2.8)}; call(G.lampRow_3258, undefined, t207364, uint32_t(6)); });
}
return undefined;
}
// nightfood 106505
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87200 = c[0]; Value i_87201 = c[1]; Value T6_87202 = c[2]; 
Value P15_87203 = ({ const Value t207446[] = {K2_87200, i_87201, T6_87202}; call(G.PT2_3315, undefined, t207446, uint32_t(3)); }); const Value t207447 = K2_87200; needObject(t207447); Value L5_87204 = get(t207447, NM(207), SITE(130883)); Value c2_87205 = get(t207447, NM(186), SITE(130884)); Value time_87206 = get(t207447, NM(507), SITE(130885)); double t_87208 = Jmod((Jmod(num(get(get(K2_87200, NM(268), SITE(130886)), NM(174), SITE(130887))), 24.0) + 24.0), 24.0); Value eve6_87209 = ({ Value t207450 = ({ const Value t207448[] = {Value(t_87208), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t207448, uint32_t(3)); }); add(t207450, Value(((t_87208 < 6.0) ? (1.0 - num(({ const Value t207449[] = {Value(t_87208), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t207449, uint32_t(3)); }))) : 0.0))); });
{ double e_87213 = 0.0;
for (; (e_87213 < 9.0); (e_87213 = (e_87213 + 1.0))) {
{
double a2_87214 = ((-22.0) + (e_87213 * 5.0));
(void)({ const Value t207452 = P15_87203; ({ const Value t207453[] = {listed({listed({listed({Value((a2_87214 + 1.9)), Value(0.8)}), listed({Value((a2_87214 + 1.9)), Value(2.7)})})}), ({ const Value t207454 = T6_87202; ({ const Value t207455[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t207454, NM(484), SITE(130888), t207455, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_87202, NM(302), SITE(130889))))))}; invoke(t207452, NM(210), SITE(130890), t207453, uint32_t(3)); }); });
(void)({ const Value t207456 = P15_87203; ({ const Value t207457[] = {listed({listed({Value((a2_87214 - 0.1)), Value(2.3)}), listed({Value((a2_87214 + 0.5)), Value(2.75)}), listed({Value((a2_87214 + 1.9)), Value(2.95)}), listed({Value((a2_87214 + 3.3)), Value(2.75)}), listed({Value((a2_87214 + 3.9)), Value(2.3)})}), ({ const Value t207458 = T6_87202; ({ const Value t207459[] = {({ Value t207460 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t207460, Jmod(e_87213, 4.0)); })}; invoke(t207458, NM(484), SITE(130891), t207459, uint32_t(1)); }); })}; invoke(t207456, NM(487), SITE(130892), t207457, uint32_t(2)); }); });
(void)({ const Value t207461 = P15_87203; ({ const Value t207462[] = {Value(a2_87214), Value(0.0), Value(3.8), Value(0.85), ({ const Value t207463 = T6_87202; ({ const Value t207464[] = {({ Value t207465 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t207465, Jmod(e_87213, 3.0)); })}; invoke(t207463, NM(484), SITE(130893), t207464, uint32_t(1)); }); })}; invoke(t207461, NM(488), SITE(130894), t207462, uint32_t(5)); }); });
if (less(eve6_87209, Value(0.3), 1)) {
{ double k_87215 = 0.0;
for (; (k_87215 < 8.0); (k_87215 = (k_87215 + 1.0))) {
(void)({ const Value t207467 = P15_87203; ({ const Value t207468[] = {Value(((a2_87214 + 0.3) + (k_87215 * 0.45))), Value(1.0), Value(0.16), ({ const Value t207469 = T6_87202; ({ const Value t207470[] = {({ Value t207472 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t207472, Jmod(({ double t207471 = e_87213; (t207471 + k_87215); }), 3.0)); })}; invoke(t207469, NM(484), SITE(130895), t207470, uint32_t(1)); }); }), Value(false)}; invoke(t207467, NM(349), SITE(130896), t207468, uint32_t(5)); }); });
} }
}
if (less(eve6_87209, Value(0.05), 1)) {
{
(void)({ const Value t207473 = P15_87203; ({ const Value t207474[] = {listed({listed({listed({Value((a2_87214 + 0.2)), Value(0.85)}), listed({Value((a2_87214 + 0.2)), Value(2.0)})})}), get(T6_87202, NM(49), SITE(130897)), Value(0.9)}; invoke(t207473, NM(210), SITE(130898), t207474, uint32_t(3)); }); });
(void)({ Value t207479 = add(add(get(i_87201, NM(103), SITE(130899)), Value(a2_87214)), Value(2.0)); Value t207480 = add(get(i_87201, NM(522), SITE(130900)), Value(0.5)); f14321(t207479, t207480, ({ Obj* t207475 = object(3); copyInto(t207475, ({ const Value t207476 = K2_87200; ({ const Value t207477[] = {({ Value t207478 = get(i_87201, NM(516), SITE(130901)); add(t207478, Value(e_87213)); })}; invoke(t207476, NM(578), SITE(130902), t207477, uint32_t(1)); }); })); t207475->put(NM(370), Value((truthy(double(i32(e_87213) & i32(1.0))) ? 1.0 : (-1.0)))); t207475->put(NM(588), TX(12930)); Value{t207475}; }), c2_87205, P15_87203, K2_87200); });
{ double q2_87216 = 0.0;
for (; (q2_87216 < 4.0); (q2_87216 = (q2_87216 + 1.0))) {
{
Value u_87217 = ({ double t207482 = q2_87216; f379(time_87206, 0.2, t207482, Value(4.0), Value((e_87213 * 0.13))); });
if ((Jmod(e_87213, 2.0) == 0.0)) {
(void)({ Value t207491 = ({ const Value t207483 = P15_87203; ({ const Value t207484[] = {add(Value((a2_87214 + 1.5)), u_87217)}; invoke(t207483, NM(481), SITE(130903), t207484, uint32_t(1)); }); }); Value t207492 = ({ const Value t207485 = P15_87203; ({ const Value t207486[] = {Value((1.2 + (4.6 * num(u_87217))))}; invoke(t207485, NM(485), SITE(130904), t207486, uint32_t(1)); }); }); double t207493 = ({ double t207487 = (0.3 + (1.3 * num(u_87217))); (t207487 * num(get(T6_87202, NM(302), SITE(130905)))); }); Value t207494 = ({ const Value t207488 = K2_87200; ({ const Value t207489[] = {get(L5_87204, NM(506), SITE(130906)), G.WARM17_3310, Value((0.4 * num(get(L5_87204, NM(65), SITE(130907)))))}; invoke(t207488, NM(480), SITE(130908), t207489, uint32_t(3)); }); }); double t207495 = ({ double t207490 = (0.36 * num(eve6_87209)); (t207490 * (1.0 - num(u_87217))); }); f417(c2_87205, t207491, t207492, t207493, t207494, Value(t207495), Value(q2_87216)); });
}
}
} }
}
}
}
} }
{ double e_87218 = 0.0;
for (; (e_87218 < 8.0); (e_87218 = (e_87218 + 1.0))) {
if ((less(eve6_87209, Value(0.3), 1) || (e_87218 < 2.0))) {
(void)({ double t207506 = ({ double t207499 = ({ double t207497 = (num(get(i_87201, NM(103), SITE(130909))) - 20.0); (t207497 + (e_87218 * 5.6)); }); (t207499 + (1.6 * std::sin(({ double t207498 = (num(time_87206) * 0.15); (t207498 + (e_87218 * 2.0)); })))); }); double t207507 = (num(get(i_87201, NM(522), SITE(130910))) - 1.8); f14321(Value(t207506), Value(t207507), ({ Obj* t207500 = object(3); copyInto(t207500, ({ const Value t207501 = K2_87200; ({ const Value t207502[] = {Value(({ double t207503 = Jmod(num(get(i_87201, NM(516), SITE(130911))), 50.0); (t207503 + e_87218); }))}; invoke(t207501, NM(578), SITE(130912), t207502, uint32_t(1)); }); })); t207500->put(NM(370), Value(((std::cos(({ double t207504 = (num(time_87206) * 0.15); (t207504 + (e_87218 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t207500->put(NM(784), (truthy(Jmod(e_87218, 3.0)) ? Value(({ double t207505 = (num(time_87206) * 2.4); (t207505 + e_87218); })) : ({ 0.0; undefined; }))); Value{t207500}; }), c2_87205, P15_87203, K2_87200); });
}
} }
for (Walk t207508(listed({Value((-26.0)), Value(25.0)})); t207508.next();) { Value a2_87219 = t207508.now();
(void)({ Value t207511 = add(get(i_87201, NM(103), SITE(130913)), a2_87219); Value t207512 = get(i_87201, NM(522), SITE(130914)); double t207513 = double(i32(num(a2_87219)) & i32(7.0)); Value t207514 = get(T6_87202, NM(484), SITE(130915)); Value t207515 = ({ 0.0; undefined; }); f3003(K2_87200, TX(2241), t207511, t207512, Value(10.0), Value(t207513), t207514, t207515, ({ const Value t207509 = P15_87203; ({ const Value t207510[] = {Value(0.0)}; invoke(t207509, NM(485), SITE(130916), t207510, uint32_t(1)); }); })); });
}
if (less(get(L5_87204, NM(65), SITE(130917)), Value(0.01), 1)) {
{
(void)({ const Value t207516[] = {K2_87200, P15_87203, ({ const Value t207517 = global(NM(122), SITE(130918)); ({ const Value t207518[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14322, "", 2, {}, 2))}; invoke(t207517, NM(123), SITE(130919), t207518, uint32_t(2)); }); }), G.OIL_3313, eve6_87209, Value(2.4)}; call(G.lampRow_3258, undefined, t207516, uint32_t(6)); });
(void)({ const Value t207519[] = {K2_87200, ({ const Value t207520 = P15_87203; ({ const Value t207521[] = {Value(0.0)}; invoke(t207520, NM(481), SITE(130920), t207521, uint32_t(1)); }); }), ({ const Value t207522 = P15_87203; ({ const Value t207523[] = {Value(2.0)}; invoke(t207522, NM(485), SITE(130921), t207523, uint32_t(1)); }); }), Value((25.0 * num(get(T6_87202, NM(302), SITE(130922))))), G.OIL_3313, Value(({ double t207524 = (0.3 * num(eve6_87209)); (t207524 * num(get(L5_87204, NM(65), SITE(130923)))); }))}; call(G.glow3_3199, undefined, t207519, uint32_t(6)); });
}
}
return undefined;
}
// herders 106660
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87304 = c[0]; Value q2_87305 = c[1]; Value T6_87306 = c[2]; 
double dir_87307 = (less(({ const Value t207774 = T6_87306; ({ const Value t207775[] = {Value(1.0)}; invoke(t207774, NM(61), SITE(131092), t207775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207777 = listOf(({ const Value t207776[] = {K2_87304, T6_87306, Value(0.8), Value(36.0)}; call(G.pace2_3342, undefined, t207776, uint32_t(4)); })); Value u_87308 = element(t207777, 0.0); Value a2_87309 = element(t207777, 1.0); double n3_87310 = (5.0 + double(i32((num(({ const Value t207778 = T6_87306; ({ const Value t207779[] = {Value(2.0)}; invoke(t207778, NM(61), SITE(131093), t207779, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207780[] = {K2_87304, a2_87309, Value(function(w14337, "", 0, {Value(n3_87310), K2_87304, q2_87305, Value(dir_87307), u_87308}, 2))}; call(G.faded_3343, undefined, t207780, uint32_t(3)); });
return undefined;
}
// dry 107720
Value w14412(const Call& c) { Globals& G = *now_; (void)c;     Value d_87618 = c[0]; 
return Value(((0.24 * num(({ const Value t208362[] = {d_87618}; call(G.green3_3348, undefined, t208362, uint32_t(1)); }))) - 0.14));
}
// species 109322
Value w14543(const Call& c) { (void)c;     Value r4_88002 = c[0]; 
return (less(r4_88002, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_88002, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// condo 110092
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88184 = c[0]; Value i_88185 = c[1]; Value T6_88186 = c[2]; 
const Value t209544 = T6_88186; needObject(t209544); Value r4_88187 = get(t209544, NM(61), SITE(132076)); Value P15_88188 = ({ const Value t209545[] = {K2_88184, i_88185, T6_88186}; call(G.begin_3445, undefined, t209545, uint32_t(3)); }); Value mat5_88189 = ({ const Value t209546[] = {K2_88184}; call(G.near6_3195, undefined, t209546, uint32_t(1)); }); double fl_88190 = (7.0 + double(i32((num(({ const Value t209547[] = {Value(1.0)}; call(r4_88187, undefined, t209547, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_88191 = 3.2; double w_88192 = (24.0 + (12.0 * num(({ const Value t209548[] = {Value(2.0)}; call(r4_88187, undefined, t209548, uint32_t(1)); })))); Value wall6_88193 = ({ const Value t209549[] = {({ Value t209551 = G.PASTEL_3438; element(t209551, double(i32((num(({ const Value t209550[] = {Value(3.0)}; call(r4_88187, undefined, t209550, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_88189, undefined, t209549, uint32_t(1)); }); Value band7_88194 = ({ const Value t209552[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_88189, undefined, t209552, uint32_t(1)); }); double top3_88195 = (4.0 + (fl_88190 * H7_88191)); double a2_88196 = ((-w_88192) / 2.0);
(void)({ const Value t209553 = P15_88188; ({ const Value t209554[] = {Value(a2_88196), Value(0.0), Value(w_88192), Value(top3_88195), wall6_88193}; invoke(t209553, NM(488), SITE(132077), t209554, uint32_t(5)); }); });
(void)({ const Value t209555 = P15_88188; ({ const Value t209556[] = {Value((a2_88196 - 1.0)), Value(0.0), Value((w_88192 + 2.0)), Value(3.6), ({ const Value t209557[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_88189, undefined, t209557, uint32_t(1)); })}; invoke(t209555, NM(488), SITE(132078), t209556, uint32_t(5)); }); });
(void)({ const Value t209558 = P15_88188; ({ const Value t209559[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t209560 = K2_88184; ({ const Value t209561[] = {({ const Value t209562 = K2_88184; ({ const Value t209563[] = {({ const Value t209564 = get(K2_88184, NM(207), SITE(132079)); ({ const Value t209565[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t209564, NM(193), SITE(132080), t209565, uint32_t(1)); }); }), G.WARM18_3435, Value((0.75 * num(get(get(K2_88184, NM(207), SITE(132081)), NM(65), SITE(132082)))))}; invoke(t209562, NM(480), SITE(132083), t209563, uint32_t(3)); }); })}; invoke(t209560, NM(479), SITE(132084), t209561, uint32_t(1)); }); })}; invoke(t209558, NM(488), SITE(132085), t209559, uint32_t(5)); }); });
{ double e_88197 = 0.0;
for (; (e_88197 < fl_88190); (e_88197 = (e_88197 + 1.0))) {
{
double y_88198 = (4.0 + (e_88197 * H7_88191));
{ double q2_88199 = 0.0;
for (; (q2_88199 < 4.0); (q2_88199 = (q2_88199 + 1.0))) {
{
double x_88200 = ((a2_88196 + 1.0) + ((q2_88199 * (w_88192 - 2.0)) / 4.0)); double W9_88201 = (((w_88192 - 2.0) / 4.0) - 1.0);
(void)({ const Value t209568 = P15_88188; ({ const Value t209569[] = {Value(x_88200), Value((y_88198 + 0.1)), Value(W9_88201), Value(2.3), ({ const Value t209570[] = {K2_88184, ({ const Value t209571[] = {get(i_88185, NM(516), SITE(132086)), Value(e_88197), Value(q2_88199)}; call(G.hash_268, undefined, t209571, uint32_t(3)); })}; call(G.pane7_3197, undefined, t209570, uint32_t(2)); }), Value(false)}; invoke(t209568, NM(488), SITE(132087), t209569, uint32_t(6)); }); });
}
} }
(void)({ const Value t209572 = P15_88188; ({ const Value t209573[] = {Value((a2_88196 - 0.8)), Value((y_88198 - 0.16)), Value((w_88192 + 1.6)), Value(0.3), band7_88194}; invoke(t209572, NM(488), SITE(132088), t209573, uint32_t(5)); }); });
if (less(get(P15_88188, NM(302), SITE(132089)), Value(3.0), 1)) {
(void)({ const Value t209574 = P15_88188; ({ const Value t209575[] = {listed({listed({listed({Value((a2_88196 - 0.7)), Value((y_88198 + 0.9))}), listed({Value(((a2_88196 + w_88192) + 0.7)), Value((y_88198 + 0.9))})})}), ({ const Value t209576 = K2_88184; ({ const Value t209577[] = {get(K2_88184, NM(49), SITE(132090)), Value(0.5)}; invoke(t209576, NM(479), SITE(132091), t209577, uint32_t(2)); }); }), Value(0.7)}; invoke(t209574, NM(210), SITE(132092), t209575, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t209578 = P15_88188; ({ const Value t209579[] = {Value((a2_88196 + (w_88192 * 0.3))), Value(top3_88195), Value((w_88192 * 0.4)), Value(3.4), wall6_88193}; invoke(t209578, NM(488), SITE(132093), t209579, uint32_t(5)); }); });
(void)({ const Value t209580 = P15_88188; ({ const Value t209581[] = {Value((a2_88196 - 0.5)), Value((top3_88195 - 0.1)), Value((w_88192 + 1.0)), Value(0.7), band7_88194}; invoke(t209580, NM(488), SITE(132094), t209581, uint32_t(5)); }); });
if (less(({ const Value t209582[] = {Value(4.0)}; call(r4_88187, undefined, t209582, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t209583[] = {K2_88184, P15_88188, ({ Value t209584 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t209584, Jmod(num(get(i_88185, NM(516), SITE(132095))), 4.0)); }), Value(0.0), Value((top3_88195 + 1.0)), Value(1.5), ({ const Value t209585 = K2_88184; ({ const Value t209586[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t209588 = G.NEON3_3193; element(t209588, ({ Value t209587 = G.TUBES_3440; element(t209587, Jmod(num(get(i_88185, NM(516), SITE(132096))), 7.0)); })); }), get(get(K2_88184, NM(207), SITE(132097)), NM(65), SITE(132098))}; invoke(t209585, NM(480), SITE(132099), t209586, uint32_t(3)); }); })}; call(G.neonText2_3201, undefined, t209583, uint32_t(7)); });
}
(void)({ const Value t209589[] = {K2_88184, P15_88188, listed({listed({Value(a2_88196), Value((top3_88195 + 0.6))}), listed({Value((a2_88196 + w_88192)), Value((top3_88195 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3258, undefined, t209589, uint32_t(4)); });
for (Walk t209590(listed({listed({Value((a2_88196 - 5.0)), Value(9.0)}), listed({Value((a2_88196 - 2.4)), Value(7.4)}), listed({Value(((a2_88196 + w_88192) + 3.0)), Value(8.6)})})); t209590.next();) { const Value t209591 = listOf(t209590.now()); Value x_88202 = element(t209591, 0.0); Value h4_88203 = element(t209591, 1.0);
(void)({ double t209593 = double(i32(num(add(get(i_88185, NM(516), SITE(132100)), x_88202))) | i32(0.0)); f3307(K2_88184, P15_88188, x_88202, h4_88203, Value(t209593), ({ const Value t209592[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88189, undefined, t209592, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 110402
Value w14620(const Call& c) { (void)c;     Value x_88441 = c[0]; 
return listed({listed({x_88441, Value(5.4)}), listed({x_88441, Value(9.0)})});
}
// gatoreyes 111377
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89122 = c[0]; Value q2_89123 = c[1]; Value T6_89124 = c[2]; 
const Value t212554 = K2_89122; needObject(t212554); Value c2_89125 = get(t212554, NM(186), SITE(133924)); Value css12_89126 = get(t212554, NM(479), SITE(133925)); Value L5_89127 = get(t212554, NM(207), SITE(133926)); Value lev_89128 = ({ const Value t212555[] = {K2_89122, get(q2_89123, NM(103), SITE(133927))}; call(G.lev__3484, undefined, t212555, uint32_t(2)); }); double a2_89129 = ({ Value t212558 = ({ const Value t212556[] = {get(L5_89127, NM(65), SITE(133928)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t212556, uint32_t(3)); }); (num(t212558) * ((std::fabs(({ Value t212557 = get(K2_89122, NM(103), SITE(133929)); (num(t212557) - num(get(q2_89123, NM(103), SITE(133930)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_89129 < 0.02)) {
return undefined;
}
{ double j_89130 = 0.0;
for (; (j_89130 < 5.0); (j_89130 = (j_89130 + 1.0))) {
{
double z_89131 = (num(({ Value t212560 = get(q2_89123, NM(522), SITE(133931)); add(t212560, Value((2.0 * j_89130))); })) - 4.0); double X_89132 = ({ double t212563 = (num(get(q2_89123, NM(103), SITE(133932))) - 10.0); (t212563 + (22.0 * num(({ const Value t212561 = T6_89124; ({ const Value t212562[] = {Value(j_89130)}; invoke(t212561, NM(61), SITE(133933), t212562, uint32_t(1)); }); })))); }); double m3_89133 = ({ Value t212564 = get(K2_89122, NM(116), SITE(133934)); (num(t212564) / num(add(Value(z_89131), get(K2_89122, NM(517), SITE(133935))))); }); Value x_89134 = ({ const Value t212565 = K2_89122; ({ const Value t212566[] = {Value(X_89132), Value(z_89131)}; invoke(t212565, NM(523), SITE(133936), t212566, uint32_t(2)); }); }); double y_89135 = (num(({ const Value t212567 = K2_89122; ({ const Value t212568[] = {lev_89128, Value(z_89131)}; invoke(t212567, NM(524), SITE(133937), t212568, uint32_t(2)); }); })) - (0.14 * m3_89133)); double dim15_89136 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t212569 = (num(get(K2_89122, NM(507), SITE(133938))) * 0.23); (t212569 + (j_89130 * 1.9)); }))) * 6.0))));
for (Walk t212570(listed({Value((-0.13)), Value(0.13)})); t212570.next();) { Value d_89137 = t212570.now();
{
(void)({ const Value t212572 = ({ const Value t212571[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_89129 * dim15_89136))}; call(css12_89126, undefined, t212571, uint32_t(2)); }); set(c2_89125, NM(27), t212572, SITE(133939)); t212572; });
(void)({ const Value t212573 = c2_89125; invoke(t212573, NM(119), SITE(133940), nullptr, uint32_t(0)); });
(void)({ const Value t212574 = c2_89125; ({ const Value t212575[] = {add(x_89134, Value(((num(d_89137) * m3_89133) * 1.4))), Value(y_89135), Value(Jmax(1.0, (0.06 * m3_89133))), Value(0.0), Value(G.TAU44_3433)}; invoke(t212574, NM(275), SITE(133941), t212575, uint32_t(5)); }); });
(void)({ const Value t212576 = c2_89125; invoke(t212576, NM(204), SITE(133942), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// quay2 111949
Value w14754(const Call& c) { (void)c;     Value K2_89341 = c[0]; Value P15_89342 = c[1]; Value i_89343 = c[2]; Value a2_89344 = c[3]; Value b_89345 = c[4]; Value mat5_89346 = c[5]; 
double d_89347 = ({ Value t213225 = ({ const Value t213219 = get(K2_89341, NM(515), SITE(134399)); ({ const Value t213220[] = {get(i_89343, NM(103), SITE(134400))}; invoke(t213219, NM(42), SITE(134401), t213220, uint32_t(1)); }); }); (num(t213225) - num(({ const Value t213221 = global(NM(14), SITE(134402)); ({ Arr* t213222 = array(1); spread(t213222, ({ const Value t213223 = listed({a2_89344, Value(0.0), b_89345}); ({ const Value t213224[] = {Value(function(w14755, "", 1, {K2_89341, i_89343}, 2))}; invoke(t213223, NM(16), SITE(134403), t213224, uint32_t(1)); }); })); const Value t213222r = invoke(t213221, NM(134), SITE(134404), t213222->a, uint32_t(t213222->n)); keep(t213222); t213222r; }); }))); });
if ((d_89347 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t213226 = P15_89342; ({ const Value t213227[] = {a2_89344, Value(((-d_89347) - 1.4)), Value((num(b_89345) - num(a2_89344))), Value((d_89347 + 1.4)), ({ const Value t213228[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_89346, undefined, t213228, uint32_t(1)); })}; invoke(t213226, NM(488), SITE(134405), t213227, uint32_t(5)); }); });
(void)({ const Value t213229 = P15_89342; ({ const Value t213230[] = {a2_89344, Value((-0.5)), Value((num(b_89345) - num(a2_89344))), Value(0.5), ({ const Value t213231[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89346, undefined, t213231, uint32_t(1)); })}; invoke(t213229, NM(488), SITE(134406), t213230, uint32_t(5)); }); });
return Value(d_89347);
}
// function 112719
Value w14790(const Call& c) { (void)c;   const double W9_89585 = num(c.fn->held_()[0]);  Value __89590 = c[0]; Value e_89591 = c[1]; 
double x_89592 = (((-W9_89585) + 8.0) + ((num(e_89591) * ((W9_89585 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89592), Value(2.0)}), listed({Value((x_89592 * 1.02)), Value((26.0 - (Jpow((x_89592 / W9_89585), 2.0) * 7.0)))})});
}
// x 113812
double f14900(double u_90362, double a2_90356, double d_90359) { 
return (a2_90356 + (u_90362 * d_90359));
}
// tiles2 116289
Value w15132(const Call& c) { (void)c;     Value B14_91296 = c[0]; Value l_91297 = c[1]; Value q2_91298 = c[2]; 
(void)({ const Value t218177 = B14_91296; ({ const Value t218178[] = {l_91297, q2_91298, Value(0.5)}; invoke(t218177, NM(487), SITE(137108), t218178, uint32_t(3)); }); });
const Value t218179 = B14_91296; needObject(t218179); Value c2_91299 = get(t218179, NM(186), SITE(137109)); Value xs_91300 = ({ const Value t218180 = l_91297; ({ const Value t218181[] = {Value(function(w15133, "", 1, {}, 2))}; invoke(t218180, NM(16), SITE(137110), t218181, uint32_t(1)); }); }); Value ys_91301 = ({ const Value t218182 = l_91297; ({ const Value t218183[] = {Value(function(w15134, "", 1, {}, 2))}; invoke(t218182, NM(16), SITE(137111), t218183, uint32_t(1)); }); }); double x02_91302 = num(({ const Value t218184 = global(NM(14), SITE(137112)); ({ Arr* t218185 = array(1); spread(t218185, xs_91300); const Value t218185r = invoke(t218184, NM(134), SITE(137113), t218185->a, uint32_t(t218185->n)); keep(t218185); t218185r; }); })); double x12_91303 = num(({ const Value t218186 = global(NM(14), SITE(137114)); ({ Arr* t218187 = array(1); spread(t218187, xs_91300); const Value t218187r = invoke(t218186, NM(130), SITE(137115), t218187->a, uint32_t(t218187->n)); keep(t218187); t218187r; }); })); double y02_91304 = num(({ const Value t218188 = global(NM(14), SITE(137116)); ({ Arr* t218189 = array(1); spread(t218189, ys_91301); const Value t218189r = invoke(t218188, NM(134), SITE(137117), t218189->a, uint32_t(t218189->n)); keep(t218189); t218189r; }); })); double y12_91305 = num(({ const Value t218190 = global(NM(14), SITE(137118)); ({ Arr* t218191 = array(1); spread(t218191, ys_91301); const Value t218191r = invoke(t218190, NM(130), SITE(137119), t218191->a, uint32_t(t218191->n)); keep(t218191); t218191r; }); }));
(void)({ const Value t218192 = c2_91299; invoke(t218192, NM(35), SITE(137120), nullptr, uint32_t(0)); });
(void)({ const Value t218193 = B14_91296; ({ const Value t218194[] = {l_91297}; invoke(t218193, NM(314), SITE(137121), t218194, uint32_t(1)); }); });
(void)({ const Value t218195 = c2_91299; invoke(t218195, NM(277), SITE(137122), nullptr, uint32_t(0)); });
(void)({ const Value t218196 = c2_91299; invoke(t218196, NM(121), SITE(137123), nullptr, uint32_t(0)); });
{ double y_91308 = (y02_91304 + 0.34);
for (; (y_91308 < y12_91305); (void)(y_91308 = (y_91308 + 0.34))) {
(void)({ const Value t218198 = B14_91296; ({ const Value t218199[] = {listed({listed({Value(x02_91302), Value(y_91308)}), listed({Value(x12_91303), Value(y_91308)})}), null, Value(0.0), Value(0.22)}; invoke(t218198, NM(49), SITE(137124), t218199, uint32_t(4)); }); });
} }
(void)({ const Value t218200 = c2_91299; invoke(t218200, NM(40), SITE(137125), nullptr, uint32_t(0)); });
return undefined;
}
// PLANTER 117538
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91779 = c[0]; Value w_91780 = c[1]; Value h4_91781 = c[2]; Value sd_91782 = c[3]; 
(void)({ const Value t219289 = B14_91779; ({ const Value t219290[] = {Value(((-num(w_91780)) / 2.0)), Value(0.0), w_91780, Value(0.5), element(G.STONE3_3655, 2.0)}; invoke(t219289, NM(488), SITE(137748), t219290, uint32_t(5)); }); });
(void)({ const Value t219291 = B14_91779; ({ const Value t219292[] = {Value(((-num(w_91780)) / 2.0)), Value(0.5), w_91780, h4_91781, sd_91782, Value(1.1)}; invoke(t219291, NM(97), SITE(137749), t219292, uint32_t(6)); }); });
Value c2_91783 = get(B14_91779, NM(186), SITE(137750));
(void)({ const Value t219293 = c2_91783; invoke(t219293, NM(119), SITE(137751), nullptr, uint32_t(0)); });
{ double i_91784 = 0.0;
for (; ({ double t219295 = i_91784; (t219295 < (num(w_91780) * 4.0)); }); (i_91784 = (i_91784 + 1.0))) {
{
double x_91785 = ({ double t219297 = ((-num(w_91780)) / 2.0); (t219297 + (num(w_91780) * num(({ const Value t219296[] = {sd_91782, Value(i_91784)}; call(G.hash_268, undefined, t219296, uint32_t(2)); })))); }); double y_91786 = (0.6 + (num(h4_91781) * num(({ const Value t219298[] = {sd_91782, Value(i_91784), Value(2.0)}; call(G.hash_268, undefined, t219298, uint32_t(3)); }))));
(void)({ const Value t219299 = c2_91783; ({ const Value t219300[] = {Value((x_91785 + 0.09)), Value(y_91786)}; invoke(t219299, NM(326), SITE(137752), t219300, uint32_t(2)); }); });
(void)({ const Value t219301 = c2_91783; ({ const Value t219302[] = {Value(x_91785), Value(y_91786), Value(0.09), Value(0.0), Value(G.TAU49_3701)}; invoke(t219301, NM(275), SITE(137753), t219302, uint32_t(5)); }); });
}
} }
(void)({ const Value t219306 = ({ const Value t219303 = B14_91779; ({ const Value t219304[] = {({ Value t219305 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t219305, double(i32(num(sd_91782)) & i32(3.0))); })}; invoke(t219303, NM(779), SITE(137754), t219304, uint32_t(1)); }); }); set(c2_91783, NM(27), t219306, SITE(137755)); t219306; });
(void)({ const Value t219307 = c2_91783; invoke(t219307, NM(204), SITE(137756), nullptr, uint32_t(0)); });
return undefined;
}
// paint 117843
Value w15263(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_91817 = c.fn->held_()[0]; const Value z_91819 = c.fn->held_()[1]; const double v_91823 = num(c.fn->held_()[2]); const Value name_91816 = c.fn->held_()[3];  Value B14_91824 = c[0]; 
const Value t219395 = B14_91824; needObject(t219395); Value c2_91825 = get(t219395, NM(186), SITE(137824)); double S44_91826 = 20.0; Value P15_91827 = Value(function(w15264, "P15", 1, {B14_91824}, 2));
(void)({ const Value t219396 = c2_91825; invoke(t219396, NM(35), SITE(137825), nullptr, uint32_t(0)); });
(void)({ const Value t219397 = c2_91825; ({ const Value t219398[] = {Value((1.0 / S44_91826)), Value(((-1.0) / S44_91826))}; invoke(t219397, NM(188), SITE(137826), t219398, uint32_t(2)); }); });
(void)({ const Value t219399[] = {made(SHAPE(2177), {c2_91825, Value((S44_91826 * num(z_91819))), Value(0.0), Value(0.0), Value((3.0 + (v_91823 * 2.3))), Value(function(w15265, "PX", 1, {Value(S44_91826)}, 2)), Value(function(w15266, "PY", 1, {Value(S44_91826)}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w15267, "span", 0, {}, 2)), Value(function(w15268, "css", 1, {}, 2)), G.mixc5_3700, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(2178), {Value(function(w15269, "height", 0, {}, 2))}), made(SHAPE(2179), {P15_91827, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B14_91824, NM(126), SITE(137827)), Value((1.0 - num(get(B14_91824, NM(126), SITE(137828))))), Value(0.0)})}), made(SHAPE(2180), {Value(function(w15270, "ground", 0, {}, 2)), Value(function(w15271, "a", 0, {}, 2)), Value(function(w15272, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(1041), {P15_91827}), Value(0.0), Value((equal(name_91816, TX(2332)) ? (v_91823 * 0.9) : v_91823))}; call(f3_91817, undefined, t219399, uint32_t(5)); });
(void)({ const Value t219400 = c2_91825; invoke(t219400, NM(40), SITE(137829), nullptr, uint32_t(0)); });
return undefined;
}
// s 118758
Value w15281(const Call& c) { (void)c;     Value X_91867 = c[0]; 
return X_91867;
}
// dot2 119049
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91899 = c[0]; Value x_91900 = c[1]; Value y_91901 = c[2]; Value r4_91902 = c[3]; Value col_91903 = c[4]; Value a2_91904 = c[5]; 
(void)({ const Value t219505 = ({ const Value t219504[] = {col_91903, a2_91904}; call(G.css2_2578, undefined, t219504, uint32_t(2)); }); set(c2_91899, NM(27), t219505, SITE(137912)); t219505; });
(void)({ const Value t219506 = c2_91899; invoke(t219506, NM(119), SITE(137913), nullptr, uint32_t(0)); });
(void)({ const Value t219507 = c2_91899; ({ const Value t219508[] = {x_91900, y_91901, r4_91902, Value(0.0), Value(G.TAU50_3750)}; invoke(t219507, NM(275), SITE(137914), t219508, uint32_t(5)); }); });
(void)({ const Value t219509 = c2_91899; invoke(t219509, NM(204), SITE(137915), nullptr, uint32_t(0)); });
return undefined;
}
// halo4 122226
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93126 = c[0]; Value P15_93127 = c[1]; Value a2_93128 = c[2]; Value b_93129 = c[3]; Value w_93130 = c[4]; Value h4_93131 = c[5]; Value q2_93132 = c[6]; Value al_93133 = c[7]; 
double n3_93134 = (num(({ const Value t222681[] = {K2_93126}; call(G.eve3_3928, undefined, t222681, uint32_t(1)); })) * num(al_93133));
if ((n3_93134 < 0.03)) {
return undefined;
}
const Value t222682 = K2_93126; needObject(t222682); Value c2_93135 = get(t222682, NM(186), SITE(139734)); double r4_93136 = (Jmax(num(w_93130), num(h4_93131)) * num(get(P15_93127, NM(302), SITE(139735))));
if ((r4_93136 < 7.0)) {
return undefined;
}
(void)({ const Value t222683 = c2_93135; invoke(t222683, NM(35), SITE(139736), nullptr, uint32_t(0)); });
(void)({ const Value t222684 = c2_93135; ({ const Value t222685[] = {({ const Value t222686 = P15_93127; ({ const Value t222687[] = {add(a2_93128, Value((num(w_93130) / 2.0)))}; invoke(t222686, NM(481), SITE(139737), t222687, uint32_t(1)); }); }), ({ const Value t222688 = P15_93127; ({ const Value t222689[] = {add(b_93129, Value((num(h4_93131) / 2.0)))}; invoke(t222688, NM(485), SITE(139738), t222689, uint32_t(1)); }); })}; invoke(t222684, NM(187), SITE(139739), t222685, uint32_t(2)); }); });
(void)({ const Value t222690 = c2_93135; ({ const Value t222691[] = {Value((less(w_93130, h4_93131, 3) ? 1.0 : Jmax(0.35, ((num(w_93130) / num(h4_93131)) * 1.6)))), Value((less(w_93130, h4_93131, 3) ? Jmax(0.35, ((num(h4_93131) / num(w_93130)) * 1.6)) : 1.0))}; invoke(t222690, NM(188), SITE(139740), t222691, uint32_t(2)); }); });
(void)({ const Value t222692[] = {K2_93126, Value((r4_93136 * 0.85)), q2_93132, Value(n3_93134)}; call(G.soft6_3932, undefined, t222692, uint32_t(4)); });
(void)({ const Value t222693 = c2_93135; invoke(t222693, NM(40), SITE(139741), nullptr, uint32_t(0)); });
return undefined;
}
// turnOf2 123023
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value l_93518 = c[0]; Value s2_93519 = c[1]; 
return element(l_93518, ({ const Value t223390[] = {Value((std::floor(num(s2_93519)) + std::floor((num(s2_93519) / 4.0)))), lengthOf(l_93518, SITE(140033))}; call(G.mod2_3982, undefined, t223390, uint32_t(2)); }));
}
// tex 123077
Value w15609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93572 = c[0]; Value kind3_93573 = c[1]; Value px3_93574 = c[2]; 
Value key7_93575 = ({ Value t223438 = add(kind3_93573, px3_93574); add(t223438, Value(equal(get(get(K2_93572, NM(186), SITE(140072)), NM(537), SITE(140073)), Value(true)))); });
if (isIn(key7_93575, G.TEX_3991)) {
return element(G.TEX_3991, key7_93575);
}
Value o_93576 = ({ const Value t223439[] = {Value((16.0 * num(px3_93574))), Value((32.0 * num(px3_93574)))}; call(G.can3_3992, undefined, t223439, uint32_t(2)); }); Value g_93577 = ({ Value t223441; t223441 = ({ const Value t223442 = o_93576; if (t223442.none()) goto L223440; const Value t223443 = get(t223442, NM(43), SITE(140074)); if (t223443.none()) goto L223440; ({ const Value t223444[] = {TX(20)}; call(t223443, t223442, t223444, uint32_t(1)); }); }); L223440: t223441; });
if ((!truthy(g_93577) || !truthy(get(get(K2_93572, NM(186), SITE(140075)), NM(3263), SITE(140076))))) {
return ({ const Value t223445 = null; put(G.TEX_3991, key7_93575, t223445); t223445; });
}

{ double e_93582 = 0.0;
for (; (e_93582 < 32.0); (e_93582 = (e_93582 + 1.0))) {
{ double k_93583 = 0.0;
for (; (k_93583 < 16.0); (k_93583 = (k_93583 + 1.0))) {
{
Value v_93584 = ({ double t223448 = e_93582; f15610(t223448, k_93583, 1.0); }); double x_93585 = (k_93583 * num(px3_93574)); double y_93586 = (e_93582 * num(px3_93574));
if (equal(kind3_93573, TX(2398))) {
{
(void)({ const Value t223449 = glue({TX(218), Value(double(i32((30.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(2791)}); set(g_93577, NM(27), t223449, SITE(140077)); t223449; });
(void)({ const Value t223450 = g_93577; ({ const Value t223451[] = {Value((x_93585 + (num(px3_93574) * 0.2))), Value((y_93586 + (num(px3_93574) * 0.24))), Value((num(px3_93574) * 0.6)), Value((num(px3_93574) * 0.54))}; invoke(t223450, NM(46), SITE(140078), t223451, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93573, TX(2399))) {
{
(void)({ const Value t223452 = glue({TX(218), Value(double(i32((34.0 + (34.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_93584)))) | i32(0.0))), TX(13664)}); set(g_93577, NM(27), t223452, SITE(140079)); t223452; });
(void)({ const Value t223453 = g_93577; ({ const Value t223454[] = {Value(x_93585), Value((y_93586 + (num(px3_93574) * 0.3))), px3_93574, Value((num(px3_93574) * 0.5))}; invoke(t223453, NM(46), SITE(140080), t223454, uint32_t(4)); }); });
if (less(px3_93574, Value(7.0), 1)) {
{
(void)({ const Value t223455 = TX(13665); set(g_93577, NM(27), t223455, SITE(140081)); t223455; });
(void)({ const Value t223456 = g_93577; ({ const Value t223457[] = {Value(x_93585), Value((y_93586 + (num(px3_93574) * 0.3))), Value((num(px3_93574) * 0.06)), Value((num(px3_93574) * 0.5))}; invoke(t223456, NM(46), SITE(140082), t223457, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_93573, TX(2397))) {
{
(void)({ const Value t223458 = (less(v_93584, Value(0.5), 0) ? glue({TX(13666), Value((0.05 + (0.2 * num(v_93584)))), TX(22)}) : glue({TX(13667), Value((0.12 * (num(v_93584) - 0.5))), TX(22)})); set(g_93577, NM(27), t223458, SITE(140083)); t223458; });
(void)({ const Value t223459 = g_93577; ({ const Value t223460[] = {Value(x_93585), Value(y_93586), px3_93574, px3_93574}; invoke(t223459, NM(46), SITE(140084), t223460, uint32_t(4)); }); });
(void)({ const Value t223461 = TX(13668); set(g_93577, NM(27), t223461, SITE(140085)); t223461; });
(void)({ const Value t223462 = g_93577; ({ const Value t223463[] = {Value(x_93585), Value(y_93586), Value(Jmax(0.6, (num(px3_93574) * 0.07))), px3_93574}; invoke(t223462, NM(46), SITE(140086), t223463, uint32_t(4)); }); });
(void)({ const Value t223464 = g_93577; ({ const Value t223465[] = {Value(x_93585), Value((y_93586 + (num(px3_93574) * 0.82))), px3_93574, Value((num(px3_93574) * 0.18))}; invoke(t223464, NM(46), SITE(140087), t223465, uint32_t(4)); }); });
}
} else {
if (equal(kind3_93573, TX(2400))) {
{
(void)({ const Value t223466 = TX(13669); set(g_93577, NM(27), t223466, SITE(140088)); t223466; });
(void)({ const Value t223467 = g_93577; ({ const Value t223468[] = {Value((x_93585 + (num(px3_93574) * 0.05))), Value((y_93586 + (num(px3_93574) * 0.1))), Value((num(px3_93574) * 0.9)), Value((num(px3_93574) * 0.5))}; invoke(t223467, NM(46), SITE(140089), t223468, uint32_t(4)); }); });
(void)({ const Value t223469 = glue({TX(218), Value(double(i32((200.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_93584)))) | i32(0.0))), TX(467)}); set(g_93577, NM(27), t223469, SITE(140090)); t223469; });
(void)({ const Value t223470 = g_93577; ({ const Value t223471[] = {Value((x_93585 + (num(px3_93574) * 0.02))), Value((y_93586 + (num(px3_93574) * 0.56))), Value((num(px3_93574) * 0.96)), Value((num(px3_93574) * 0.3))}; invoke(t223470, NM(46), SITE(140091), t223471, uint32_t(4)); }); });
if (less(v_93584, Value(0.16), 0)) {
{
(void)({ const Value t223473 = ({ Value t223472 = listed({TX(13670), TX(13671), TX(13672)}); element(t223472, Jmod(k_93583, 3.0)); }); set(g_93577, NM(27), t223473, SITE(140092)); t223473; });
(void)({ const Value t223474 = g_93577; ({ const Value t223475[] = {Value((x_93585 + (num(px3_93574) * 0.2))), Value((y_93586 + (num(px3_93574) * 0.5))), Value((num(px3_93574) * 0.5)), Value((num(px3_93574) * 0.24))}; invoke(t223474, NM(46), SITE(140093), t223475, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t223479 = G.TEX_3991; ({ const Value t223478 = ({ const Value t223476 = get(K2_93572, NM(186), SITE(140094)); ({ const Value t223477[] = {o_93576, TX(12329)}; invoke(t223476, NM(3263), SITE(140095), t223477, uint32_t(2)); }); }); put(t223479, key7_93575, t223478); t223478; }); });
}
// park3 124553
Value w15666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93844 = c[0]; Value X_93845 = c[1]; Value z_93846 = c[2]; Value k_93847 = c[3]; Value dir_93848 = c[4]; Value seed2_93849 = c[5]; 
Value P15_93850 = get(get(get(get(K2_93844, NM(515), SITE(140252)), NM(104), SITE(140253)), NM(843), SITE(140254)), NM(193), SITE(140255)); Value H7_93851 = (less(z_93846, Value(52.0), 0) ? get(get(K2_93844, NM(515), SITE(140256)), NM(42), SITE(140257)) : Value(function(w15667, "", 1, {K2_93844, z_93846}, 2)));
(void)({ const Value t223848 = K2_93844; ({ const Value t223849[] = {made(SHAPE(564), {k_93847, add(Value(900.0), ({ const Value t223850[] = {seed2_93849, Value(500.0)}; call(G.mod2_3982, undefined, t223850, uint32_t(2)); })), X_93845, dir_93848, Value(0.0), ({ const Value t223855 = ({ const Value t223854 = ({ Value t223852; t223852 = ({ const Value t223853 = get(get(get(K2_93844, NM(515), SITE(140258)), NM(104), SITE(140259)), NM(3375), SITE(140260)); if (t223853.none()) goto L223851; element(t223853, k_93847); }); L223851: t223852; }); truthy(t223854) ? t223854 : element(made(SHAPE(2212), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_93847); }); truthy(t223855) ? t223855 : Value(4.4); }), element(P15_93850, ({ const Value t223856[] = {Value((num(seed2_93849) * 7.0)), lengthOf(P15_93850, SITE(140261))}; call(G.mod2_3982, undefined, t223856, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_93846, H7_93851}; invoke(t223848, NM(1604), SITE(140262), t223849, uint32_t(3)); }); });
return undefined;
}
// koiriver 125415
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94055 = c[0]; Value i_94056 = c[1]; Value T6_94057 = c[2]; 
Value P15_94058 = ({ const Value t224401[] = {K2_94055, T6_94057}; call(G.at10_4036, undefined, t224401, uint32_t(2)); }); Value f3_94059 = ({ const Value t224402[] = {K2_94055}; call(G.near6_3195, undefined, t224402, uint32_t(1)); }); Value s2_94060 = get(i_94056, NM(516), SITE(140553));
(void)({ const Value t224403 = P15_94058; ({ const Value t224404[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t224405[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_94059, undefined, t224405, uint32_t(1)); })}; invoke(t224403, NM(487), SITE(140554), t224404, uint32_t(2)); }); });
(void)({ const Value t224406 = P15_94058; ({ const Value t224407[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t224408[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_94059, undefined, t224408, uint32_t(1)); }), Value(false)}; invoke(t224406, NM(488), SITE(140555), t224407, uint32_t(6)); }); });
{ double e_94062 = 0.0;
for (; (e_94062 < 13.0); (e_94062 = (e_94062 + 1.0))) {
(void)({ const Value t224410[] = {K2_94055, P15_94058, Value(({ double t224413 = ((-64.0) + (e_94062 * 10.6)); (t224413 + (2.0 * num(({ const Value t224411 = T6_94057; ({ const Value t224412[] = {Value(e_94062)}; invoke(t224411, NM(61), SITE(140556), t224412, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t224414 = T6_94057; ({ const Value t224415[] = {Value((20.0 + e_94062))}; invoke(t224414, NM(61), SITE(140557), t224415, uint32_t(1)); }); }))))), TX(1823), ({ const Value t224416[] = {add(s2_94060, Value(e_94062)), Value(6.0)}; call(G.mod2_3982, undefined, t224416, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3969, undefined, t224410, uint32_t(8)); });
} }
Value d_94061 = ({ const Value t224417[] = {K2_94055}; call(G.dayOf2_3916, undefined, t224417, uint32_t(1)); });
if (truthy(({ const Value t224418 = G.WHEN_3921; ({ const Value t224419[] = {d_94061}; invoke(t224418, NM(1783), SITE(140558), t224419, uint32_t(1)); }); }))) {
{
Value w_94063 = ({ const Value t224420[] = {Value((num(({ const Value t224421 = get(get(K2_94055, NM(504), SITE(140559)), NM(505), SITE(140560)); truthy(t224421) ? t224421 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t224420, uint32_t(3)); });
(void)({ const Value t224422 = P15_94058; ({ const Value t224423[] = {({ const Value t224424 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t224425[] = {Value(function(w15692, "", 1, {}, 2))}; invoke(t224424, NM(16), SITE(140561), t224425, uint32_t(1)); }); }), ({ const Value t224426[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_94059, undefined, t224426, uint32_t(1)); }), Value(1.6)}; invoke(t224422, NM(210), SITE(140562), t224423, uint32_t(3)); }); });
Value l_94064 = Value(array());
{ Box* q2_94066 = box(Value(0.0));
for (bool t224427 = false;; t224427 = true) { if (t224427) { q2_94066 = box(q2_94066->v); (q2_94066->v = Value((num(q2_94066->v) + 1.0)));
 } if (!less(q2_94066->v, Value(2.0), 0)) break;
{

(void)({ const Value t224428 = l_94064; ({ const Value t224429[] = {({ const Value t224430 = global(NM(122), SITE(140563)); ({ const Value t224431[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15694, "", 2, {Value(reinterpret_cast<uint64_t>(q2_94066), 0)}, 2))}; invoke(t224430, NM(123), SITE(140564), t224431, uint32_t(2)); }); })}; invoke(t224428, NM(2), SITE(140565), t224429, uint32_t(1)); }); });
{ double e_94071 = 0.0;
for (; (e_94071 < 17.0); (e_94071 = (e_94071 + 1.0))) {
{
double u_94072 = ((e_94071 + 0.5) / 17.0); double x_94073 = ((-66.0) + (132.0 * u_94072)); double y_94074 = f15693(u_94072, q2_94066); double Ln_94075 = 3.2; double a2_94076 = ({ double t224435 = ((-(1.0 - num(w_94063))) * 1.1); (t224435 + (0.16 * std::sin(num(({ double t224434 = ({ double t224433 = (num(get(K2_94055, NM(507), SITE(140566))) * 2.0); (t224433 + (e_94071 * 1.7)); }); add(Value(t224434), q2_94066->v); }))))); });
double ex_94077 = (x_94073 + (std::cos(a2_94076) * Ln_94075)); double ey_94078 = ((y_94074 - 0.3) + (std::sin(a2_94076) * Ln_94075));
(void)({ const Value t224436 = P15_94058; ({ const Value t224437[] = {listed({listed({Value(x_94073), Value(y_94074)}), listed({({ const Value t224438[] = {Value(x_94073), Value(ex_94077), Value(0.6)}; call(G.mix3_265, undefined, t224438, uint32_t(3)); }), add(({ const Value t224439[] = {Value(y_94074), Value(ey_94078), Value(0.6)}; call(G.mix3_265, undefined, t224439, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_94077), Value((ey_94078 + 0.4))}), listed({({ const Value t224440[] = {Value(x_94073), Value(ex_94077), Value(0.94)}; call(G.mix3_265, undefined, t224440, uint32_t(3)); }), Value(ey_94078)}), listed({Value(ex_94077), Value((ey_94078 - 0.4))}), listed({({ const Value t224441[] = {Value(x_94073), Value(ex_94077), Value(0.6)}; call(G.mix3_265, undefined, t224441, uint32_t(3)); }), Value((num(({ const Value t224442[] = {Value(y_94074), Value(ey_94078), Value(0.6)}; call(G.mix3_265, undefined, t224442, uint32_t(3)); })) - 0.45))}), listed({Value(x_94073), Value((y_94074 - 0.7))})}), ({ const Value t224443[] = {({ Value t224445 = G.BAND_3915; element(t224445, Jmod(({ double t224444 = (e_94071 * 3.0); (t224444 + (num(q2_94066->v) * 2.0)); }), 8.0)); })}; call(f3_94059, undefined, t224443, uint32_t(1)); }), Value(less(get(P15_94058, NM(302), SITE(140567)), Value(4.0), 1))}; invoke(t224436, NM(487), SITE(140568), t224437, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t224446 = P15_94058; ({ const Value t224447[] = {l_94064, get(T6_94057, NM(49), SITE(140569)), Value(0.8)}; invoke(t224446, NM(210), SITE(140570), t224447, uint32_t(3)); }); });
}
}
if ((less(({ const Value t224448 = G.WHEN_3921; ({ const Value t224449[] = {d_94061}; invoke(t224448, NM(3366), SITE(140571), t224449, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_94055, NM(207), SITE(140572)), NM(502), SITE(140573)), Value(0.4), 1))) {
(void)({ const Value t224450[] = {K2_94055, get(i_94056, NM(103), SITE(140574)), get(i_94056, NM(522), SITE(140575)), Value(6.0), s2_94060, Value(70.0), made(SHAPE(2216), {Value(1.0)})}; call(G.crowd3_4038, undefined, t224450, uint32_t(7)); });
}
return undefined;
}
// squidboats 125792
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94345 = c[0]; Value i_94346 = c[1]; Value T6_94347 = c[2]; 
const Value t225260 = K2_94345; needObject(t225260); Value L5_94348 = get(t225260, NM(207), SITE(140996)); Value y_94349 = ({ const Value t225261 = K2_94345; ({ const Value t225262[] = {Value(0.0), get(i_94346, NM(522), SITE(140997))}; invoke(t225261, NM(524), SITE(140998), t225262, uint32_t(2)); }); }); double n3_94350 = 7.0;
{ double e_94351 = 0.0;
for (; (e_94351 < n3_94350); (e_94351 = (e_94351 + 1.0))) {
{
Value x_94352 = ({ Value t225268 = get(T6_94347, NM(481), SITE(140999)); add(t225268, Value(({ double t225267 = ({ double t225266 = ((e_94351 - (n3_94350 / 2.0)) * 230.0); (t225266 + (170.0 * num(({ const Value t225264 = T6_94347; ({ const Value t225265[] = {Value(e_94351)}; invoke(t225264, NM(61), SITE(141000), t225265, uint32_t(1)); }); })))); }); (t225267 * num(get(T6_94347, NM(302), SITE(141001)))); }))); });
if (less(({ const Value t225269[] = {K2_94345}; call(G.eve3_3928, undefined, t225269, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t225273 = get(K2_94345, NM(186), SITE(141003)); ({ const Value t225272 = ({ const Value t225270 = T6_94347; ({ const Value t225271[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t225270, NM(484), SITE(141002), t225271, uint32_t(1)); }); }); set(t225273, NM(27), t225272, SITE(141004)); t225272; }); });
(void)({ const Value t225274 = get(K2_94345, NM(186), SITE(141005)); ({ const Value t225275[] = {Value((num(x_94352) - 2.6)), Value((num(y_94349) - 1.8)), Value(5.2), Value(1.8)}; invoke(t225274, NM(46), SITE(141006), t225275, uint32_t(4)); }); });
}
}
if (less(({ const Value t225276[] = {K2_94345}; call(G.eve3_3928, undefined, t225276, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t225277[] = {K2_94345, x_94352, Value((num(y_94349) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t225278[] = {K2_94345}; call(G.eve3_3928, undefined, t225278, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225277, uint32_t(6)); });
(void)({ Value t225283 = get(K2_94345, NM(186), SITE(141008)); ({ const Value t225282 = ({ const Value t225279 = K2_94345; ({ const Value t225280[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t225281[] = {K2_94345}; call(G.eve3_3928, undefined, t225281, uint32_t(1)); })}; invoke(t225279, NM(479), SITE(141007), t225280, uint32_t(2)); }); }); set(t225283, NM(27), t225282, SITE(141009)); t225282; }); });
(void)({ const Value t225284 = get(K2_94345, NM(186), SITE(141010)); ({ const Value t225285[] = {Value((num(x_94352) - 2.4)), Value((num(y_94349) - 2.8)), Value(4.8), Value(1.4)}; invoke(t225284, NM(46), SITE(141011), t225285, uint32_t(4)); }); });
(void)({ Value t225290 = get(K2_94345, NM(186), SITE(141013)); ({ const Value t225289 = ({ const Value t225286 = K2_94345; ({ const Value t225287[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t225288[] = {K2_94345}; call(G.eve3_3928, undefined, t225288, uint32_t(1)); }))))}; invoke(t225286, NM(479), SITE(141012), t225287, uint32_t(2)); }); }); set(t225290, NM(27), t225289, SITE(141014)); t225289; }); });
(void)({ const Value t225291 = get(K2_94345, NM(186), SITE(141015)); ({ const Value t225292[] = {Value((num(x_94352) - 1.2)), y_94349, Value(2.4), Value(5.0)}; invoke(t225291, NM(46), SITE(141016), t225292, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// mast3 126458
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94720 = c[0]; Value P15_94721 = c[1]; Value a2_94722 = c[2]; Value h4_94723 = c[3]; 
return ({ const Value t226262 = P15_94721; ({ const Value t226263[] = {listed({listed({listed({a2_94722, Value(0.0)}), listed({a2_94722, h4_94723})})}), ({ const Value t226265 = ({ const Value t226264[] = {K2_94720}; call(G.near6_3195, undefined, t226264, uint32_t(1)); }); ({ const Value t226266[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t226265, undefined, t226266, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94721, NM(302), SITE(141503))))))}; invoke(t226262, NM(210), SITE(141504), t226263, uint32_t(3)); }); });
}
// function 128506
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value e_95733 = c[0]; 
return ({ const Value t228902 = ({ const Value t228900[] = {e_95733}; call(G.night8_4119, undefined, t228900, uint32_t(1)); }); !truthy(t228902) ? t228902 : Value(!truthy(({ const Value t228901[] = {e_95733}; call(G.white_4122, undefined, t228901, uint32_t(1)); }))); });
}
// one 129265
Value w16054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96121 = c[0]; 
Value c2_96122 = get(get(self, NM(475), SITE(143564)), NM(186), SITE(143565)); double z_96123 = 150.0; double n3_96124 = 8.0; double T6_96125 = ({ double t229703 = G.TREE_4178; (t229703 * num(get(q2_96121, NM(111), SITE(143566)))); }); double high4_96126 = 10.0; double k_96127 = 2.0; double m3_96128 = ((T6_96125 / k_96127) / high4_96126); Value hour_96129 = get(self, NM(633), SITE(143567));
(void)({ const double t229704 = 12.4; set(self, NM(633), Value(t229704), SITE(143568)); t229704; });
(void)({ const Value t229705 = c2_96122; ({ const Value t229706[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229705, NM(118), SITE(143569), t229706, uint32_t(6)); }); });
(void)({ const Value t229707 = c2_96122; ({ const Value t229708[] = {Value(0.0), Value(0.0), Value(G.TREE_4178), Value(G.TREE_4178)}; invoke(t229707, NM(1928), SITE(143570), t229708, uint32_t(4)); }); });
(void)({ const Value t229709 = c2_96122; invoke(t229709, NM(35), SITE(143571), nullptr, uint32_t(0)); });
(void)({ const Value t229710 = Value(function(w16055, "", 0, {}, 2)); set(c2_96122, NM(121), t229710, SITE(143572)); t229710; });
{ Finally fin_229711([&] {
(void)eraseName(c2_96122, NM(121));
(void)({ const Value t229712 = c2_96122; invoke(t229712, NM(40), SITE(143573), nullptr, uint32_t(0)); });
(void)({ const Value t229713 = hour_96129; set(self, NM(633), t229713, SITE(143574)); t229713; });
});
try {
(void)({ const Value t229715 = self; ({ const Value t229716[] = {c2_96122, Value(1200.0), Value(100000.0), made(SHAPE(2243), {({ const Value t229717 = get(self, NM(81), SITE(143575)); !t229717.none() ? t229717 : Value(0.0); }), Value(((m3_96128 * z_96123) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16056, "", 1, {c2_96122, Value(n3_96124), Value(z_96123), q2_96121, Value(high4_96126), Value(k_96127)}, 2))}; invoke(t229715, NM(2041), SITE(143576), t229716, uint32_t(5)); }); });
}
 catch (Thrown& t229714) { (void)t229714; Value e_96163 = t229714.v;
(void)({ const Value t229718 = global(NM(2510), SITE(143577)); ({ const Value t229719[] = {TX(700), get(q2_96121, NM(91), SITE(143578)), get(e_96163, NM(2831), SITE(143579))}; invoke(t229718, NM(32), SITE(143580), t229719, uint32_t(3)); }); });
} }
(void)({ const Value t229720 = get(self, NM(537), SITE(143581)); ({ const Value t229721[] = {get(self, NM(2866), SITE(143582)), get(c2_96122, NM(1626), SITE(143583)), Value(({ double t229722 = Jmod(num(get(q2_96121, NM(126), SITE(143584))), 8.0); (t229722 * G.TREE_4178); })), Value(({ double t229723 = double(i32(num(get(q2_96121, NM(126), SITE(143585)))) >> (u32(3.0) & 31)); (t229723 * G.TREE_4178); })), Value(false)}; invoke(t229720, NM(204), SITE(143586), t229721, uint32_t(5)); }); });
return undefined;
}
// function 131022
Value w16125(const Call& c) { (void)c;   const Value k_96350 = c.fn->held_()[0];  Value v_96351 = c[0]; 
return Value((num(v_96351) * num(k_96350)));
}
// g2 131268
Value f16159(Value s3_96648, double e_96649, Value S44_96616, Value a2_96613, Value m3_96615, Value u_96643) { Globals& G = *now_; 
Value p_96650 = ({ const Value t230460 = S44_96616; ({ const Value t230461[] = {s3_96648}; invoke(t230460, NM(450), SITE(144043), t230461, uint32_t(1)); }); }); Value q2_96651 = ({ const Value t230462 = S44_96616; ({ const Value t230463[] = {s3_96648}; invoke(t230462, NM(57), SITE(144044), t230463, uint32_t(1)); }); });
return ({ const Value t230464[] = {add(m3_96615, s3_96648), add(({ const Value t230465[] = {p_96650, q2_96651, u_96643}; call(G.mix3_265, undefined, t230465, uint32_t(3)); }), Value(e_96649)), Value((num(({ const Value t230466[] = {({ const Value t230467 = S44_96616; ({ const Value t230468[] = {s3_96648, p_96650}; invoke(t230467, NM(140), SITE(144045), t230468, uint32_t(2)); }); }), ({ const Value t230469 = S44_96616; ({ const Value t230470[] = {s3_96648, q2_96651}; invoke(t230469, NM(140), SITE(144046), t230470, uint32_t(2)); }); }), u_96643}; call(G.mix3_265, undefined, t230466, uint32_t(3)); })) - 0.16))}; call(a2_96613, undefined, t230464, uint32_t(3)); });
}
// function 131325
Value w16172(const Call& c) { (void)c;   const Value y_96689 = c.fn->held_()[0];   
return Value((num(y_96689) - 0.1));
}
// D11 131834
Value f16217(Value q2_96949, Value dx_96945, double n3_96947, Value dz_96946) { 
return listed({({ Value t230962 = element(q2_96949, 0.0); add(t230962, Value(((num(dx_96945) / n3_96947) * 2.6))); }), element(q2_96949, 1.0), ({ Value t230963 = element(q2_96949, 2.0); add(t230963, Value(((num(dz_96946) / n3_96947) * 2.6))); })});
}
// fix 136026
Value w16484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98514 = c[0]; Value pick7_98515 = c[1]; 
Value q2_98516 = ({ const Value t234323 = get(self, NM(1743), SITE(146106)); ({ const Value t234324[] = {add(add(TX(2594), name_98514), pick7_98515)}; invoke(t234323, NM(75), SITE(146107), t234324, uint32_t(1)); }); });
if (truthy(({ const Value t234325 = q2_98516; !truthy(t234325) ? t234325 : Value(!truthy(get(q2_98516, NM(1336), SITE(146108)))); }))) {
{
(void)({ const bool t234326 = true; set(q2_98516, NM(1336), Value(t234326), SITE(146109)); t234326; });
(void)({ const double t234328 = ({ const double t234327 = (num(get(self, NM(62), SITE(146110))) / 0.97); set(q2_98516, NM(140), Value(t234327), SITE(146111)); t234327; }); set(q2_98516, NM(4), Value(t234328), SITE(146112)); t234328; });
}
}
return q2_98516;
}
// function 136208
Value w16508(const Call& c) { (void)c;   const Value a2_98675 = c.fn->held_()[0]; const Value b_98676 = c.fn->held_()[1];  Value d_98685 = c[0]; 
return Value((({ Value t234655 = ({ Value t234654 = get(d_98685, NM(331), SITE(146350)); add(t234654, get(d_98685, NM(329), SITE(146351))); }); less(t234655, Value((num(a2_98675) - 60.0)), 1); }) && ({ double t234657 = ({ Value t234656 = get(d_98685, NM(331), SITE(146352)); (num(t234656) - num(get(d_98685, NM(329), SITE(146353)))); }); less(Value(t234657), add(b_98676, Value(60.0)), 0); })));
}
// field 136371
Value w16543(const Call& c) { (void)c; Value self = c.self;    Value f3_98851 = c[0]; Value u_98852 = c[1]; Value t234880 = c[2]; if (t234880.undef()) t234880 = Value(0.0); Value d_98853 = t234880; 
return Value(function(w16544, "ARC", 2, {}, 2));
}
// field 136381
Value w16547(const Call& c) { (void)c; Value self = c.self;    Value P15_98862 = c[0]; Value top3_98863 = c[1]; Value put7_98864 = c[2]; 
return Value(function(w16548, "RING", 3, {}, 2));
}
// function 136471
Value w16571(const Call& c) { (void)c;     Value v_98967 = c[0]; 
return Value((num(v_98967) / 255.0));
}
// function 137948
Value w16809(const Call& c) { (void)c;     Value a2_100190 = c[0]; Value b_100191 = c[1]; 
return Value((num(a2_100190) - num(b_100191)));
}
// move 139304
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100358 = c[0]; 
Value S44_100359 = get(self, NM(863), SITE(148107)); Value K2_100360 = get(self, NM(1204), SITE(148108)); Value B14_100361 = get(self, NM(365), SITE(148109)); Value Z7_100362 = get(self, NM(883), SITE(148110)); Value wind_100363 = get(self, NM(505), SITE(148111));
{ double i_100364 = 0.0;
for (; ({ double t237103 = i_100364; less(Value(t237103), lengthOf(S44_100359, SITE(148112)), 0); }); (void)(i_100364 = (i_100364 + 9.0))) {
if (less(element(S44_100359, (i_100364 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t237108 = ({ const Value t237104 = S44_100359; const Value t237105 = Value((i_100364 + 5.0)); const Value t237106 = element(t237104, t237105); const Value t237107 = add(t237106, dt_100358); put(t237104, t237105, t237107); t237107; }); less(t237108, element(S44_100359, (i_100364 + 4.0)), 3); })) {
{
(void)({ const double t237109 = 0.0; put(S44_100359, Value((i_100364 + 4.0)), Value(t237109)); t237109; });
continue;
}
}
Value m3_100365 = ({ Value t237110 = G.SM_4579; element(t237110, element(S44_100359, (i_100364 + 6.0))); }); double d_100366 = std::exp(((-num(element(m3_100365, 5.0))) * num(dt_100358)));
(void)({ double t237112 = (i_100364 + 2.0); ({ const Value t237111 = add(wind_100363, Value(((num(element(S44_100359, (i_100364 + 2.0))) - num(wind_100363)) * d_100366))); put(S44_100359, Value(t237112), t237111); t237111; }); });
(void)({ double t237115 = (i_100364 + 3.0); ({ const double t237114 = ({ double t237113 = (num(element(S44_100359, (i_100364 + 3.0))) * d_100366); (t237113 + (num(element(m3_100365, 4.0)) * num(dt_100358))); }); put(S44_100359, Value(t237115), Value(t237114)); t237114; }); });
(void)({ const Value t237116 = S44_100359; const Value t237117 = Value(i_100364); const Value t237118 = element(t237116, t237117); const Value t237119 = add(t237118, Value((num(element(S44_100359, (i_100364 + 2.0))) * num(dt_100358)))); put(t237116, t237117, t237119); t237119; });
(void)({ double t237122 = (i_100364 + 1.0); ({ const double t237121 = Jmax(0.03, num(({ Value t237120 = element(S44_100359, (i_100364 + 1.0)); add(t237120, Value((num(element(S44_100359, (i_100364 + 3.0))) * num(dt_100358)))); }))); put(S44_100359, Value(t237122), Value(t237121)); t237121; }); });
}
}
} }
{ double i_100367 = 0.0;
for (; ({ double t237124 = i_100367; less(Value(t237124), lengthOf(K2_100360, SITE(148113)), 0); }); (void)(i_100367 = (i_100367 + 6.0))) {
if (less(element(K2_100360, (i_100367 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t237125 = K2_100360; const Value t237126 = Value((i_100367 + 4.0)); const Value t237127 = element(t237125, t237126); const double t237128 = (num(t237127) - num(dt_100358)); put(t237125, t237126, Value(t237128)); t237128; });
{
double q2_100368 = std::exp(((-1.6) * num(dt_100358)));
(void)({ const Value t237129 = K2_100360; const Value t237130 = Value((i_100367 + 2.0)); const Value t237131 = element(t237129, t237130); const double t237132 = (num(t237131) * q2_100368); put(t237129, t237130, Value(t237132)); t237132; });
(void)({ double t237135 = (i_100367 + 3.0); ({ const double t237134 = ({ double t237133 = (num(element(K2_100360, (i_100367 + 3.0))) * q2_100368); (t237133 - (G.G14_4572 * num(dt_100358))); }); put(K2_100360, Value(t237135), Value(t237134)); t237134; }); });
}
(void)({ const Value t237136 = K2_100360; const Value t237137 = Value(i_100367); const Value t237138 = element(t237136, t237137); const Value t237139 = add(t237138, Value((num(element(K2_100360, (i_100367 + 2.0))) * num(dt_100358)))); put(t237136, t237137, t237139); t237139; });
(void)({ const Value t237140 = K2_100360; const Value t237141 = Value((i_100367 + 1.0)); const Value t237142 = element(t237140, t237141); const Value t237143 = add(t237142, Value((num(element(K2_100360, (i_100367 + 3.0))) * num(dt_100358)))); put(t237140, t237141, t237143); t237143; });
if (less(element(K2_100360, (i_100367 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t237144 = 0.0; put(K2_100360, Value((i_100367 + 1.0)), Value(t237144)); t237144; });
(void)({ const Value t237145 = K2_100360; const Value t237146 = Value((i_100367 + 3.0)); const Value t237147 = element(t237145, t237146); const double t237148 = (num(t237147) * (-0.35)); put(t237145, t237146, Value(t237148)); t237148; });
(void)({ const Value t237149 = K2_100360; const Value t237150 = Value((i_100367 + 2.0)); const Value t237151 = element(t237149, t237150); const double t237152 = (num(t237151) * 0.7); put(t237149, t237150, Value(t237152)); t237152; });
}
}
}
}
} }
{ double i_100369 = 0.0;
for (; ({ double t237154 = i_100369; less(Value(t237154), lengthOf(B14_100361, SITE(148114)), 0); }); (void)(i_100369 = (i_100369 + 11.0))) {
if ((less(element(B14_100361, (i_100369 + 9.0)), Value(0.0), 1) && less(element(B14_100361, (i_100369 + 9.0)), Value(3.0), 0))) {
{
{
double j_100379 = ((i_100369 / 11.0) * 3.0);
(void)({ const Value t237155 = Z7_100362; const Value t237156 = Value(j_100379); const Value t237157 = element(t237155, t237156); const Value t237158 = add(t237157, Value((num(element(Z7_100362, (j_100379 + 1.0))) * num(dt_100358)))); put(t237155, t237156, t237158); t237158; });
if (equal(element(B14_100361, (i_100369 + 3.0)), Value(0.0))) {
(void)({ const Value t237159 = Z7_100362; const Value t237160 = Value((j_100379 + 1.0)); const Value t237161 = element(t237159, t237160); const double t237162 = (num(t237161) * std::exp(((-num(dt_100358)) * 4.0))); put(t237159, t237160, Value(t237162)); t237162; });
}
}
Value ty_100370 = element(B14_100361, (i_100369 + 8.0)); bool cap5_100371 = ((equal(ty_100370, get(G.BIT_4584, NM(440), SITE(148115))) || equal(ty_100370, get(G.BIT_4584, NM(38), SITE(148116)))) || equal(ty_100370, get(G.BIT_4584, NM(150), SITE(148117)))); bool round14_100372 = (cap5_100371 || equal(ty_100370, get(G.BIT_4584, NM(995), SITE(148118))));
if (equal(element(B14_100361, (i_100369 + 9.0)), Value(2.0))) {
{
(void)({ const Value t237163 = B14_100361; const Value t237164 = Value((i_100369 + 10.0)); const Value t237165 = element(t237163, t237164); const Value t237166 = add(t237165, dt_100358); put(t237163, t237164, t237166); t237166; });
double left_100380 = (2.3 - num(element(B14_100361, (i_100369 + 10.0))));
(void)({ const Value t237167 = B14_100361; const Value t237168 = Value(i_100369); const Value t237169 = element(t237167, t237168); const Value t237170 = add(t237169, Value((num(element(B14_100361, (i_100369 + 2.0))) * num(dt_100358)))); put(t237167, t237168, t237170); t237170; });
(void)({ const Value t237171 = B14_100361; const Value t237172 = Value((i_100369 + 2.0)); const Value t237173 = element(t237171, t237172); const double t237174 = (num(t237173) * std::exp(((-num(dt_100358)) * 2.2))); put(t237171, t237172, Value(t237174)); t237174; });
if ((left_100380 < 0.02)) {
{
(void)({ const double t237175 = 3.0; put(B14_100361, Value((i_100369 + 9.0)), Value(t237175)); t237175; });
(void)({ const double t237176 = 0.03; put(B14_100361, Value((i_100369 + 1.0)), Value(t237176)); t237176; });
}
} else {
(void)({ const Value t237177 = B14_100361; const Value t237178 = Value((i_100369 + 4.0)); const Value t237179 = element(t237177, t237178); const Value t237180 = add(t237179, Value((((5.2 * Jpow((left_100380 / 2.3), (-0.42))) * G.TAU58_4571) * num(dt_100358)))); put(t237177, t237178, t237180); t237180; });
}
continue;
}
}
double air_100373 = (((equal(ty_100370, get(G.BIT_4584, NM(1274), SITE(148119))) || equal(ty_100370, get(G.BIT_4584, NM(3462), SITE(148120)))) || equal(ty_100370, get(G.BIT_4584, NM(390), SITE(148121)))) ? 0.5 : 0.08); double V5_100374 = ({ Value t237181 = element(B14_100361, (i_100369 + 2.0)); Jhypot(num(t237181), num(element(B14_100361, (i_100369 + 3.0)))); }); double dr_100375 = std::exp(((((-air_100373) * V5_100374) * num(dt_100358)) * 0.12));
(void)({ const Value t237182 = B14_100361; const Value t237183 = Value((i_100369 + 2.0)); const Value t237184 = element(t237182, t237183); const double t237185 = (num(t237184) * dr_100375); put(t237182, t237183, Value(t237185)); t237185; });
(void)({ double t237188 = (i_100369 + 3.0); ({ const double t237187 = ({ double t237186 = (num(element(B14_100361, (i_100369 + 3.0))) * dr_100375); (t237186 - (G.G14_4572 * num(dt_100358))); }); put(B14_100361, Value(t237188), Value(t237187)); t237187; }); });
(void)({ const Value t237189 = B14_100361; const Value t237190 = Value(i_100369); const Value t237191 = element(t237189, t237190); const Value t237192 = add(t237191, Value((num(element(B14_100361, (i_100369 + 2.0))) * num(dt_100358)))); put(t237189, t237190, t237192); t237192; });
if (truthy(({ const Value t237196 = ({ const Value t237195 = get(self, NM(1092), SITE(148122)); !truthy(t237195) ? t237195 : Value(({ Value t237194 = element(B14_100361, i_100369); less(t237194, Value((num(({ const Value t237193 = get(self, NM(3463), SITE(148123)); !t237193.none() ? t237193 : Value((num(get(get(self, NM(3464), SITE(148124)), NM(394), SITE(148125))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t237196) ? t237196 : Value(less(element(B14_100361, (i_100369 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t237197 = B14_100361; const Value t237198 = Value((i_100369 + 2.0)); const Value t237199 = element(t237197, t237198); const double t237200 = (num(t237199) * (-0.25)); put(t237197, t237198, Value(t237200)); t237200; });
}
(void)({ const Value t237201 = B14_100361; const Value t237202 = Value((i_100369 + 1.0)); const Value t237203 = element(t237201, t237202); const Value t237204 = add(t237203, Value((num(element(B14_100361, (i_100369 + 3.0))) * num(dt_100358)))); put(t237201, t237202, t237204); t237204; });
(void)({ const Value t237205 = B14_100361; const Value t237206 = Value((i_100369 + 4.0)); const Value t237207 = element(t237205, t237206); const Value t237208 = add(t237207, Value((num(element(B14_100361, (i_100369 + 5.0))) * num(dt_100358)))); put(t237205, t237206, t237208); t237208; });
Value low9_100376 = (round14_100372 ? element(B14_100361, (i_100369 + 6.0)) : Value(Jmax(0.015, ({ double t237210 = (({ double t237209 = std::fabs(std::sin(num(element(B14_100361, (i_100369 + 4.0))))); (t237209 * num(element(B14_100361, (i_100369 + 6.0)))); }) * 0.5); (t237210 + (num(element(B14_100361, (i_100369 + 7.0))) * 0.5)); }))));
if (less(element(B14_100361, (i_100369 + 1.0)), low9_100376, 3)) {
continue;
}
(void)({ const Value t237211 = low9_100376; put(B14_100361, Value((i_100369 + 1.0)), t237211); t237211; });
Value vy_100377 = element(B14_100361, (i_100369 + 3.0));
if (less(vy_100377, Value((-0.35)), 0)) {
{
(void)({ double t237214 = (i_100369 + 3.0); ({ const double t237213 = ({ double t237212 = (-num(vy_100377)); (t237212 * num(element(G.BOUNCE_4585, ty_100370))); }); put(B14_100361, Value(t237214), Value(t237213)); t237213; }); });
(void)({ const Value t237215 = B14_100361; const Value t237216 = Value((i_100369 + 2.0)); const Value t237217 = element(t237215, t237216); const double t237218 = (num(t237217) * (1.0 - (num(element(G.GRIP_4586, ty_100370)) * 0.4))); put(t237215, t237216, Value(t237218)); t237218; });
(void)({ double t237222 = (i_100369 + 5.0); ({ const double t237221 = (round14_100372 ? ({ double t237219 = (-num(element(B14_100361, (i_100369 + 2.0)))); (t237219 / num(element(B14_100361, (i_100369 + 6.0)))); }) : ({ double t237220 = (num(element(B14_100361, (i_100369 + 5.0))) * 0.6); (t237220 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_100361, Value(t237222), Value(t237221)); t237221; }); });
continue;
}
}
(void)({ const double t237223 = 0.0; put(B14_100361, Value((i_100369 + 3.0)), Value(t237223)); t237223; });
double f3_100378 = (({ double t237225 = ({ Value t237224 = element(G.GRIP_4586, ty_100370); (num(t237224) * G.G14_4572); }); (t237225 * (cap5_100371 ? 0.35 : (equal(ty_100370, get(G.BIT_4584, NM(995), SITE(148126))) ? 0.4 : 1.0))); }) * num(dt_100358));
(void)({ double t237228 = (i_100369 + 2.0); ({ const double t237227 = ((std::fabs(num(element(B14_100361, (i_100369 + 2.0)))) <= f3_100378) ? 0.0 : ({ Value t237226 = element(B14_100361, (i_100369 + 2.0)); (num(t237226) - (Jsign(num(element(B14_100361, (i_100369 + 2.0)))) * f3_100378)); })); put(B14_100361, Value(t237228), Value(t237227)); t237227; }); });
if (round14_100372) {
(void)({ double t237231 = (i_100369 + 5.0); ({ const double t237230 = ({ double t237229 = (-num(element(B14_100361, (i_100369 + 2.0)))); (t237229 / num(element(B14_100361, (i_100369 + 6.0)))); }); put(B14_100361, Value(t237231), Value(t237230)); t237230; }); });
} else {
{
double flat12_100381 = (Jround((num(element(B14_100361, (i_100369 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t237232 = B14_100361; const Value t237233 = Value((i_100369 + 4.0)); const Value t237234 = element(t237232, t237233); const Value t237235 = add(t237234, Value(({ double t237236 = (flat12_100381 - num(element(B14_100361, (i_100369 + 4.0)))); (t237236 * Jmin(1.0, (num(dt_100358) * 14.0))); }))); put(t237232, t237233, t237235); t237235; });
(void)({ const Value t237237 = B14_100361; const Value t237238 = Value((i_100369 + 5.0)); const Value t237239 = element(t237237, t237238); const double t237240 = (num(t237239) * std::exp(((-num(dt_100358)) * 12.0))); put(t237237, t237238, Value(t237240)); t237240; });
}
}
if (cap5_100371) {
{
if (((!truthy(get(self, NM(2210), SITE(148127))) || less(get(get(self, NM(2210), SITE(148128)), NM(174), SITE(148129)), Value(0.9), 1)) && (std::fabs(num(element(B14_100361, (i_100369 + 2.0)))) < 0.45))) {
{
(void)({ const double t237241 = 2.0; put(B14_100361, Value((i_100369 + 9.0)), Value(t237241)); t237241; });
(void)({ const double t237242 = 0.0; put(B14_100361, Value((i_100369 + 10.0)), Value(t237242)); t237242; });
(void)({ const double t237243 = 0.0; put(B14_100361, Value((i_100369 + 4.0)), Value(t237243)); t237243; });
}
}
}
} else {
if ((equal(element(B14_100361, (i_100369 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_100361, (i_100369 + 5.0)))) < 0.2))) {
{
(void)({ const double t237244 = 3.0; put(B14_100361, Value((i_100369 + 9.0)), Value(t237244)); t237244; });
if (!round14_100372) {
{
(void)({ double t237246 = (i_100369 + 4.0); ({ const double t237245 = (Jround((num(element(B14_100361, (i_100369 + 4.0))) / M_PI)) * M_PI); put(B14_100361, Value(t237246), Value(t237245)); t237245; }); });
(void)({ double t237248 = (i_100369 + 1.0); ({ const double t237247 = (num(element(B14_100361, (i_100369 + 7.0))) * 0.5); put(B14_100361, Value(t237248), Value(t237247)); t237247; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// stake 141357
Value w16969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100690 = c[0]; Value side8_100691 = c[1]; Value o_100692 = c[2]; 
double O2_100693 = Jround(num(o_100692)); double k_100694 = (((num(i_100690) * 4096.0) + O2_100693) * num(side8_100691)); Value M7_100695 = ({ const Value t238056 = self; Value t238055 = get(t238056, NM(2947), SITE(148811)); if (t238055.none()) { t238055 = construct(global(NM(653), SITE(148813)), nullptr, uint32_t(0)); set(t238056, NM(2947), t238055, SITE(148812)); } t238055; });
Value v_100696 = ({ const Value t238057 = M7_100695; ({ const Value t238058[] = {Value(k_100694)}; invoke(t238057, NM(75), SITE(148814), t238058, uint32_t(1)); }); });
if (({ Value t238059 = v_100696; equal(t238059, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100695, NM(111), SITE(148815)), Value(6000.0), 1)) {
(void)({ const Value t238060 = M7_100695; invoke(t238060, NM(478), SITE(148816), nullptr, uint32_t(0)); });
}
Value p_100697 = ({ const Value t238061 = self; ({ const Value t238062[] = {i_100690}; invoke(t238061, NM(3484), SITE(148817), t238062, uint32_t(1)); }); }); Value c2_100698 = ({ const Value t238063 = get(self, NM(174), SITE(148818)); ({ const Value t238064[] = {Value((num(i_100690) * 40.0)), ({ const Value t238065[] = {p_100697, Value((num(side8_100691) * O2_100693))}; call(G.bow2_4175, undefined, t238065, uint32_t(2)); })}; invoke(t238063, NM(1059), SITE(148819), t238064, uint32_t(2)); }); });
(void)({ const Value t238066 = M7_100695; ({ const Value t238067[] = {Value(k_100694), (v_100696 = listed({({ const Value t238068 = self; ({ const Value t238069[] = {p_100697, side8_100691, Value(O2_100693), ({ const Value t238070 = self; ({ const Value t238071[] = {p_100697, Value((num(side8_100691) * O2_100693))}; invoke(t238070, NM(776), SITE(148820), t238071, uint32_t(2)); }); })}; invoke(t238068, NM(1469), SITE(148821), t238069, uint32_t(4)); }); }), element(c2_100698, 0.0), element(c2_100698, 2.0), null, null}))}; invoke(t238066, NM(76), SITE(148822), t238067, uint32_t(2)); }); });
}
}
return v_100696;
}
// piece 141822
Value w17025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101111 = c[0]; Value len3_101112 = c[1]; Value step5_101113 = c[2]; Value D11_101114 = c[3]; Value fine2_101115 = c[4]; 
Value U2_101116 = (truthy(fine2_101115) ? ({ const Value t238845 = self; ({ const Value t238846[] = {k_101111}; invoke(t238845, NM(1480), SITE(149402), t238846, uint32_t(1)); }); }) : null);
Value w_101117 = get(self, NM(4), SITE(149403)); Value T6_101118 = get(self, NM(174), SITE(149404)); double S03_101119 = (num(k_101111) * num(len3_101112)); Value o0_101120 = ({ const Value t238847 = T6_101118; ({ const Value t238848[] = {Value(S03_101119), Value(object())}; invoke(t238847, NM(81), SITE(149405), t238848, uint32_t(2)); }); }); Value ox_101121 = get(o0_101120, NM(7), SITE(149406)); Value oy_101122 = get(o0_101120, NM(8), SITE(149407)); Value oz_101123 = get(o0_101120, NM(522), SITE(149408)); Value L5_101124 = ({ const Value t238849[] = {Value((truthy(fine2_101115) ? 4000.0 : 2400.0))}; construct(G.Heap_4727, t238849, uint32_t(1)); });
Value walls2_101125 = null; Value plain12_101126 = null;
Value out10_101127 = made(SHAPE(2317), {Value(S03_101119), len3_101112, ox_101121, oy_101122, oz_101123, Value(array()), Value(array()), Value(array())}); double N8_101128 = (truthy(U2_101116) ? (num(lengthOf(U2_101116, SITE(149409))) - 1.0) : Jround((num(len3_101112) / num(step5_101113)))); Value P15_101129 = Value(array());
Value M7_101130 = ({ Value t238851; t238851 = ({ const Value t238852 = get(self, NM(548), SITE(149410)); if (t238852.none()) goto L238850; ({ const Value t238853[] = {Value(S03_101119), add(Value(S03_101119), len3_101112)}; invoke(t238852, NM(450), SITE(149411), t238853, uint32_t(2)); }); }); L238850: t238851; }); Value list5_101131 = ({ const Value t238854 = w_101117; ({ const Value t238855[] = {Value((S03_101119 - 700.0)), add(add(Value(S03_101119), len3_101112), Value(700.0))}; invoke(t238854, NM(100), SITE(149412), t238855, uint32_t(2)); }); }); Value near14_101132 = ({ const Value t238856 = list5_101131; set(out10_101127, NM(100), t238856, SITE(149413)); t238856; }); Value tun_101133 = ({ const Value t238857 = list5_101131; ({ const Value t238858[] = {Value(function(w17026, "", 1, {}, 2))}; invoke(t238857, NM(70), SITE(149414), t238858, uint32_t(1)); }); }); Value bri_101134 = ({ const Value t238859 = list5_101131; ({ const Value t238860[] = {Value(function(w17027, "", 1, {}, 2))}; invoke(t238859, NM(70), SITE(149415), t238860, uint32_t(1)); }); }); Value town2_101135 = ({ const Value t238861 = list5_101131; ({ const Value t238862[] = {Value(function(w17028, "", 1, {}, 2))}; invoke(t238861, NM(70), SITE(149416), t238862, uint32_t(1)); }); }); Value stops2_101136 = ({ const Value t238863 = list5_101131; ({ const Value t238864[] = {Value(function(w17029, "", 1, {}, 2))}; invoke(t238863, NM(70), SITE(149417), t238864, uint32_t(1)); }); });

Value line10_101140 = Value(function(w17036, "line10", 1, {T6_101118, w_101117, ox_101121, oy_101122, oz_101123, stops2_101136, tun_101133, self}, 2));
{ double i_101167 = 0.0;
for (; (i_101167 <= N8_101128); (i_101167 = (i_101167 + 1.0))) {
(void)({ const Value t238866 = P15_101129; ({ const Value t238867[] = {({ const Value t238868[] = {add(Value(S03_101119), (truthy(U2_101116) ? element(U2_101116, i_101167) : Value((i_101167 * num(step5_101113)))))}; call(line10_101140, undefined, t238868, uint32_t(1)); })}; invoke(t238866, NM(2), SITE(149418), t238867, uint32_t(1)); }); });
} }
Value LG_101141 = ({ const Value t238869 = P15_101129; invoke(t238869, NM(74), SITE(149419), nullptr, uint32_t(0)); }); Value more8_101142 = ({ const Value t238870 = self; ({ const Value t238871[] = {Value(S03_101119), len3_101112, fine2_101115}; invoke(t238870, NM(1224), SITE(149420), t238871, uint32_t(3)); }); });
for (Walk t238872(more8_101142); t238872.next();) { Value s2_101168 = t238872.now();
if ((less(s2_101168, Value((S03_101119 + 0.005)), 1) && less(s2_101168, Value((num(add(Value(S03_101119), len3_101112)) - 0.005)), 0))) {
(void)({ const Value t238873 = LG_101141; ({ const Value t238874[] = {({ const Value t238875[] = {s2_101168}; call(line10_101140, undefined, t238875, uint32_t(1)); })}; invoke(t238873, NM(2), SITE(149421), t238874, uint32_t(1)); }); });
}
}
if (({ Value t238876 = lengthOf(LG_101141, SITE(149422)); less(t238876, lengthOf(P15_101129, SITE(149423)), 1); })) {
{
(void)({ const Value t238877 = LG_101141; ({ const Value t238878[] = {Value(function(w17037, "", 2, {}, 2))}; invoke(t238877, NM(78), SITE(149424), t238878, uint32_t(1)); }); });
{ double i_101171 = (num(lengthOf(LG_101141, SITE(149425))) - 2.0);
for (; (i_101171 > 0.0); (i_101171 = (i_101171 - 1.0))) {
if ((({ Value t238880 = get(element(LG_101141, (i_101171 + 1.0)), NM(103), SITE(149426)); (num(t238880) - num(get(element(LG_101141, i_101171), NM(103), SITE(149427)))); }) < 0.000001)) {
(void)({ const Value t238881 = LG_101141; ({ const Value t238882[] = {Value(i_101171), Value(1.0)}; invoke(t238881, NM(540), SITE(149428), t238882, uint32_t(2)); }); });
}
} }
}
}
double NG_101143 = (num(lengthOf(LG_101141, SITE(149429))) - 1.0);
Value at19_101144 = Value(function(w17038, "at19", 3, {oy_101122}, 2));
Value lines7_101145 = ({ const Value t238887 = ({ Value t238884; t238884 = ({ const Value t238885 = get(self, NM(342), SITE(149430)); if (t238885.none()) goto L238883; ({ const Value t238886[] = {Value(S03_101119), add(Value(S03_101119), len3_101112)}; invoke(t238885, NM(450), SITE(149431), t238886, uint32_t(2)); }); }); L238883: t238884; }); truthy(t238887) ? t238887 : Value(array()); }); Value seen4_101146 = (truthy(M7_101130) ? Value(array()) : ({ const Value t238892 = ({ const Value t238890 = ({ const Value t238888 = list5_101131; ({ const Value t238889[] = {Value(function(w17039, "", 1, {}, 2))}; invoke(t238888, NM(70), SITE(149432), t238889, uint32_t(1)); }); }); ({ const Value t238891[] = {Value(function(w17040, "", 1, {self}, 2))}; invoke(t238890, NM(16), SITE(149433), t238891, uint32_t(1)); }); }); ({ const Value t238893[] = {Value(function(w17041, "", 1, {}, 2))}; invoke(t238892, NM(70), SITE(149434), t238893, uint32_t(1)); }); }));
for (Walk t238894(listed({Value((-1.0)), Value(1.0)})); t238894.next();) { Value side8_101183 = t238894.now();
{
Value span7_101184 = Value(function(w17043, "span7", 1, {M7_101130, w_101117, fine2_101115, D11_101114, side8_101183, lines7_101145, at19_101144, k_101111, seen4_101146, oy_101122, self}, 2)); Value col_101185 = ({ const Value t238895 = LG_101141; ({ const Value t238896[] = {span7_101184}; invoke(t238895, NM(16), SITE(149435), t238896, uint32_t(1)); }); });
(void)({ const Value t238897 = LG_101141; ({ const Value t238898[] = {Value(function(w17045, "", 2, {col_101185, side8_101183, at19_101144, oy_101122, self}, 2))}; invoke(t238897, NM(21), SITE(149436), t238898, uint32_t(1)); }); });
Value J4_101186 = ({ const Value t238899[] = {D11_101114}; call(G.outer_4702, undefined, t238899, uint32_t(1)); }); Value run9_101187 = construct(global(NM(653), SITE(149437)), nullptr, uint32_t(0)); Value hid_101188 = construct(global(NM(306), SITE(149438)), nullptr, uint32_t(0));
if (truthy(({ const Value t238901 = fine2_101115; !truthy(t238901) ? t238901 : ({ const Value t238900 = self; invoke(t238900, NM(3023), SITE(149439), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_101235 = 0.0; double i_101236 = 1.0;
for (; (i_101236 <= NG_101143); (i_101236 = (i_101236 + 1.0))) {
if (truthy(({ const Value t238903[] = {Value((num(get(element(LG_101141, i_101236), NM(103), SITE(149440))) - S03_101119))}; call(G.onGrid_4703, undefined, t238903, uint32_t(1)); }))) {
{
bool dry6_101237 = (({ double t238904 = i_101236; (t238904 - a2_101235); }) > 1.0);
{ double e_101238 = a2_101235;
for (; (dry6_101237 && ({ double t238906 = e_101238; (t238906 <= i_101236); })); (e_101238 = (e_101238 + 1.0))) {
{ Value j_101239 = J4_101186;
for (; (dry6_101237 && ({ Value t238908 = j_101239; less(t238908, lengthOf(element(col_101185, e_101238), SITE(149441)), 0); })); (j_101239 = Value((num(j_101239) + 1.0)))) {
if (!equal(get(({ Value t238909 = element(col_101185, e_101238); element(t238909, j_101239); }), NM(729), SITE(149442)), null)) {
(void)(dry6_101237 = false);
}
} }
} }
if (dry6_101237) {
{
(void)({ const Value t238910 = run9_101187; ({ const Value t238911[] = {Value(a2_101235), Value(i_101236)}; invoke(t238910, NM(76), SITE(149443), t238911, uint32_t(2)); }); });
{ double e_101240 = a2_101235;
for (; ({ double t238913 = e_101240; (t238913 < i_101236); }); (e_101240 = (e_101240 + 1.0))) {
{
if (({ double t238914 = e_101240; (t238914 > a2_101235); })) {
{
double u_101241 = ({ double t238917 = ({ Value t238915 = get(element(LG_101141, e_101240), NM(103), SITE(149444)); (num(t238915) - num(get(element(LG_101141, a2_101235), NM(103), SITE(149445)))); }); (t238917 / ({ Value t238916 = get(element(LG_101141, i_101236), NM(103), SITE(149446)); (num(t238916) - num(get(element(LG_101141, a2_101235), NM(103), SITE(149447)))); })); });
{ Value j_101242 = J4_101186;
for (; ({ Value t238919 = j_101242; less(t238919, lengthOf(element(col_101185, e_101240), SITE(149448)), 0); }); (j_101242 = Value((num(j_101242) + 1.0)))) {
{
Value q2_101243 = ({ Value t238920 = element(col_101185, e_101240); element(t238920, j_101242); }); Value x_101244 = ({ Value t238921 = element(col_101185, a2_101235); element(t238921, j_101242); }); Value y_101245 = ({ Value t238922 = element(col_101185, i_101236); element(t238922, j_101242); });
(void)({ const Value t238925 = ({ const Value t238923 = get(x_101244, NM(124), SITE(149449)); ({ const Value t238924[] = {Value(function(w17046, "", 2, {y_101245, Value(u_101241)}, 2))}; invoke(t238923, NM(16), SITE(149450), t238924, uint32_t(1)); }); }); set(q2_101243, NM(124), t238925, SITE(149451)); t238925; });
(void)({ const Value t238927 = ({ const Value t238926[] = {get(x_101244, NM(140), SITE(149452)), get(y_101245, NM(140), SITE(149453)), Value(u_101241)}; call(G.mix3_265, undefined, t238926, uint32_t(3)); }); set(q2_101243, NM(140), t238927, SITE(149454)); t238927; });
(void)({ const Value t238929 = ({ const Value t238928[] = {get(x_101244, NM(334), SITE(149455)), get(y_101245, NM(334), SITE(149456)), Value(u_101241)}; call(G.mix3_265, undefined, t238928, uint32_t(3)); }); set(q2_101243, NM(334), t238929, SITE(149457)); t238929; });
(void)({ const Value t238931 = ({ const Value t238930[] = {get(x_101244, NM(522), SITE(149458)), get(y_101245, NM(522), SITE(149459)), Value(u_101241)}; call(G.mix3_265, undefined, t238930, uint32_t(3)); }); set(q2_101243, NM(522), t238931, SITE(149460)); t238931; });
}
} }
}
}
(void)({ const Value t238932 = hid_101188; ({ const Value t238933[] = {Value(e_101240)}; invoke(t238932, NM(307), SITE(149461), t238933, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_101235 = i_101236);
}
}
} }
}
}
Value yardOf_101189 = Value(function(w17047, "yardOf", 2, {fine2_101115, side8_101183, stops2_101136, town2_101135}, 2)); Value ctx_101190 = made(SHAPE(2318), {M7_101130, step5_101113, Value(function(w17050, "x", 1, {}, 2)), Value(function(w17051, "W", 1, {side8_101183}, 2)), Value(function(w17052, "flat", 1, {side8_101183}, 2)), (truthy(({ const Value t238934 = lengthOf(town2_101135, SITE(149462)); !truthy(t238934) ? t238934 : fine2_101115; })) ? yardOf_101189 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_101114, G.DALED_4709)), listed({Value(!truthy(({ const Value t238935 = self; ({ const Value t238936[] = {Value((num(k_101111) - 1.0))}; invoke(t238935, NM(1796), SITE(149463), t238936, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238937 = self; ({ const Value t238938[] = {add(k_101111, Value(1.0))}; invoke(t238937, NM(1796), SITE(149464), t238938, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_101190, NM(1801), SITE(149465)))) {
{
Value q2_101255 = ({ const Value t238939 = self; ({ const Value t238940[] = {({ const Value t238944 = get(({ Value t238943 = get(get(self, NM(104), SITE(149466)), NM(619), SITE(149467)); element(t238943, element(({ const Value t238941 = w_101117; ({ const Value t238942[] = {Value((S03_101119 + (num(len3_101112) / 2.0)))}; invoke(t238941, NM(658), SITE(149468), t238942, uint32_t(1)); }); }), 0.0)); }), NM(1533), SITE(149469)); !t238944.none() ? t238944 : get(get(w_101117, NM(104), SITE(149470)), NM(1533), SITE(149471)); })}; invoke(t238939, NM(219), SITE(149472), t238940, uint32_t(1)); }); });
if (!truthy(({ const Value t238945 = global(NM(122), SITE(149473)); ({ const Value t238946[] = {q2_101255}; invoke(t238945, NM(773), SITE(149474), t238946, uint32_t(1)); }); }))) {
(void)(q2_101255 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238947 = q2_101255; set(ctx_101190, NM(1533), t238947, SITE(149475)); t238947; });
(void)({ const bool t238953 = (({ Value t238952 = ({ const Value t238948 = global(NM(14), SITE(149476)); ({ Arr* t238949 = array(1); spread(t238949, q2_101255); const Value t238949r = invoke(t238948, NM(130), SITE(149477), t238949->a, uint32_t(t238949->n)); keep(t238949); t238949r; }); }); (num(t238952) - num(({ const Value t238950 = global(NM(14), SITE(149478)); ({ Arr* t238951 = array(1); spread(t238951, q2_101255); const Value t238951r = invoke(t238950, NM(134), SITE(149479), t238951->a, uint32_t(t238951->n)); keep(t238951); t238951r; }); }))); }) < 34.0); set(ctx_101190, NM(1802), Value(t238953), SITE(149480)); t238953; });
}
}
{
Value K2_101256 = ({ const Value t238955 = self; Value t238954 = get(t238955, NM(225), SITE(149481)); if (!truthy(t238954)) { t238954 = construct(global(NM(653), SITE(149483)), nullptr, uint32_t(0)); set(t238955, NM(225), t238954, SITE(149482)); } t238954; });
if (less(get(K2_101256, NM(111), SITE(149484)), Value(400.0), 1)) {
(void)({ const Value t238956 = K2_101256; invoke(t238956, NM(478), SITE(149485), nullptr, uint32_t(0)); });
}
(void)({ const Value t238957 = f17056(Value((S03_101119 - num(step5_101113))), K2_101256, line10_101140, span7_101184, fine2_101115, D11_101114, side8_101183); set(ctx_101190, NM(1299), t238957, SITE(149486)); t238957; });
(void)({ const Value t238958 = f17056(add(add(Value(S03_101119), len3_101112), step5_101113), K2_101256, line10_101140, span7_101184, fine2_101115, D11_101114, side8_101183); set(ctx_101190, NM(1449), t238958, SITE(149487)); t238958; });
(void)({ const Value t238959 = LG_101141; ({ const Value t238960[] = {Value(function(w17058, "", 2, {Value(NG_101143), col_101185, K2_101256, fine2_101115, D11_101114, side8_101183}, 2))}; invoke(t238959, NM(21), SITE(149488), t238960, uint32_t(1)); }); });
}
for (Walk t238961(col_101185); t238961.next();) { Value l_101270 = t238961.now();
{
Value r4_101271 = get(element(l_101270, 0.0), NM(522), SITE(149489)); Value o_101272 = null;
for (Walk t238962(l_101270); t238962.next();) { Value q2_101273 = t238962.now();
{
if (truthy(o_101272)) {
(void)(r4_101271 = ({ Value t238966 = r4_101271; add(t238966, Value(({ double t238965 = ({ Value t238963 = get(q2_101273, NM(522), SITE(149490)); (num(t238963) - num(get(o_101272, NM(522), SITE(149491)))); }); Jhypot(t238965, ({ Value t238964 = get(q2_101273, NM(140), SITE(149492)); (num(t238964) - num(get(o_101272, NM(140), SITE(149493)))); })); }))); }));
}
(void)({ const Value t238967 = r4_101271; set(q2_101273, NM(563), t238967, SITE(149494)); t238967; });
(void)(o_101272 = q2_101273);
}
}
}
}
(void)f4129(self, LG_101141, col_101185, side8_101183, ctx_101190);
for (Walk t238968(({ Arr* t238970 = array(1); spread(t238970, run9_101187); Value{t238970}; })); t238968.next();) { const Value t238969 = listOf(t238968.now()); Value a2_101274 = element(t238969, 0.0); Value b_101275 = element(t238969, 1.0);
if (truthy(({ const Value t238975 = ({ const Value t238971 = element(col_101185, a2_101274); ({ const Value t238972[] = {Value(function(w17059, "", 2, {J4_101186}, 2))}; invoke(t238971, NM(73), SITE(149495), t238972, uint32_t(1)); }); }); truthy(t238975) ? t238975 : ({ const Value t238973 = element(col_101185, b_101275); ({ const Value t238974[] = {Value(function(w17060, "", 2, {J4_101186}, 2))}; invoke(t238973, NM(73), SITE(149496), t238974, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238976 = run9_101187; ({ const Value t238977[] = {a2_101274}; invoke(t238976, NM(115), SITE(149497), t238977, uint32_t(1)); }); });
{ Value e_101280 = a2_101274;
for (; less(e_101280, b_101275, 0); (e_101280 = Value((num(e_101280) + 1.0)))) {
(void)({ const Value t238979 = hid_101188; ({ const Value t238980[] = {e_101280}; invoke(t238979, NM(115), SITE(149498), t238980, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238981(run9_101187); t238981.next();) { const Value t238982 = listOf(t238981.now()); Value a2_101281 = element(t238982, 0.0); Value b_101282 = element(t238982, 1.0);
{ Value e_101283 = add(a2_101281, Value(1.0));
for (; less(e_101283, b_101282, 0); (e_101283 = Value((num(e_101283) + 1.0)))) {
{
double u_101284 = ({ double t238986 = ({ Value t238984 = get(element(LG_101141, e_101283), NM(103), SITE(149499)); (num(t238984) - num(get(element(LG_101141, a2_101281), NM(103), SITE(149500)))); }); (t238986 / ({ Value t238985 = get(element(LG_101141, b_101282), NM(103), SITE(149501)); (num(t238985) - num(get(element(LG_101141, a2_101281), NM(103), SITE(149502)))); })); }); Value q2_101285 = element(element(col_101185, e_101283), J4_101186); Value x_101286 = element(element(col_101185, a2_101281), J4_101186); Value y_101287 = element(element(col_101185, b_101282), J4_101186); Value K2_101288 = get(q2_101285, NM(1204), SITE(149503)); Value A3_101289 = get(x_101286, NM(1204), SITE(149504)); Value B14_101290 = get(y_101287, NM(1204), SITE(149505));
(void)({ const Value t238988 = ({ const Value t238987[] = {get(x_101286, NM(563), SITE(149506)), get(y_101287, NM(563), SITE(149507)), Value(u_101284)}; call(G.mix3_265, undefined, t238987, uint32_t(3)); }); set(q2_101285, NM(563), t238988, SITE(149508)); t238988; });
for (Walk t238989(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238989.next();) { Value k2_101291 = t238989.now();
if ((({ Value t238990 = element(A3_101289, k2_101291); !equal(t238990, ({ 0.0; undefined; })); }) && ({ Value t238991 = element(B14_101290, k2_101291); !equal(t238991, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238993 = ({ const Value t238992[] = {element(A3_101289, k2_101291), element(B14_101290, k2_101291), Value(u_101284)}; call(G.mix3_265, undefined, t238992, uint32_t(3)); }); put(K2_101288, k2_101291, t238993); t238993; });
}
}
(void)({ const Value t238995 = ({ const Value t238994[] = {get(A3_101289, NM(186), SITE(149509)), get(B14_101290, NM(186), SITE(149510)), Value(u_101284)}; call(G.mixc12_4711, undefined, t238994, uint32_t(3)); }); set(K2_101288, NM(186), t238995, SITE(149511)); t238995; });
if (truthy(({ const Value t238996 = get(A3_101289, NM(566), SITE(149512)); !truthy(t238996) ? t238996 : get(B14_101290, NM(566), SITE(149513)); }))) {
(void)({ const Value t238998 = ({ const Value t238997[] = {get(A3_101289, NM(566), SITE(149514)), get(B14_101290, NM(566), SITE(149515)), Value(u_101284)}; call(G.mixc12_4711, undefined, t238997, uint32_t(3)); }); set(K2_101288, NM(566), t238998, SITE(149516)); t238998; });
}
(void)({ const Value t239003 = (truthy(({ const Value t239002 = get(A3_101289, NM(1082), SITE(149522)); !truthy(t239002) ? t239002 : get(B14_101290, NM(1082), SITE(149523)); })) ? ({ const Value t238999[] = {get(A3_101289, NM(1082), SITE(149517)), get(B14_101290, NM(1082), SITE(149518)), Value(u_101284)}; call(G.mixc12_4711, undefined, t238999, uint32_t(3)); }) : ({ const Value t239001 = ({ const Value t239000 = get(A3_101289, NM(1082), SITE(149519)); truthy(t239000) ? t239000 : get(B14_101290, NM(1082), SITE(149520)); }); truthy(t239001) ? t239001 : get(K2_101288, NM(1082), SITE(149521)); })); set(K2_101288, NM(1082), t239003, SITE(149524)); t239003; });
}
} }
}
(void)({ const Value t239004 = LG_101141; ({ const Value t239005[] = {Value(function(w17061, "", 2, {col_101185, side8_101183}, 2))}; invoke(t239004, NM(21), SITE(149525), t239005, uint32_t(1)); }); });
(void)({ const Value t239006 = get(ctx_101190, NM(7), SITE(149526)); set(LG_101141, NM(7), t239006, SITE(149527)); t239006; });
{ Box* i_101294 = box(Value(0.0));
for (bool t239007 = false;; t239007 = true) { if (t239007) { i_101294 = box(i_101294->v); (i_101294->v = Value((num(i_101294->v) + 1.0)));
 } if (!less(i_101294->v, Value(NG_101143), 0)) break;
{ Box* j_101295 = box(Value(0.0));
for (bool t239008 = false;; t239008 = true) { if (t239008) { j_101295 = box(j_101295->v); (j_101295->v = Value((num(j_101295->v) + 1.0)));
 } if (!({ Value t239009 = j_101295->v; less(t239009, add(lengthOf(D11_101114, SITE(149528)), Value(2.0)), 0); })) break;
{
Value far8_101296 = ({ const bool t239012 = less(j_101295->v, J4_101186, 3); !t239012 ? Value(t239012) : ({ const Value t239010 = hid_101188; ({ const Value t239011[] = {i_101294->v}; invoke(t239010, NM(84), SITE(149529), t239011, uint32_t(1)); }); }); });
if (truthy(({ const Value t239015 = far8_101296; !truthy(t239015) ? t239015 : Value(!truthy(({ const Value t239013 = run9_101187; ({ const Value t239014[] = {i_101294->v}; invoke(t239013, NM(84), SITE(149530), t239014, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_101297 = (truthy(far8_101296) ? ({ const Value t239016 = run9_101187; ({ const Value t239017[] = {i_101294->v}; invoke(t239016, NM(75), SITE(149531), t239017, uint32_t(1)); }); }) : add(i_101294->v, Value(1.0))); double step6_101298 = ({ Value t239018 = get(element(LG_101141, i1_101297), NM(103), SITE(149532)); (num(t239018) - num(get(element(LG_101141, i_101294->v), NM(103), SITE(149533)))); });
Value a2_101299 = ({ Value t239019 = element(col_101185, i_101294->v); element(t239019, j_101295->v); }); Value b_101300 = ({ Value t239020 = element(col_101185, i1_101297); element(t239020, j_101295->v); });
Value c2_101301 = ({ Value t239021 = element(col_101185, i1_101297); element(t239021, add(j_101295->v, Value(1.0))); }); Value d_101302 = ({ Value t239022 = element(col_101185, i_101294->v); element(t239022, add(j_101295->v, Value(1.0))); });
if (equal(D11_101114, G.DALED_4709)) {
{
Value lo_101305 = (truthy(({ Value t239024 = G.MORE_4710; element(t239024, j_101295->v); })) ? element(({ Value t239023 = G.MORE_4710; element(t239023, j_101295->v); }), 0.0) : j_101295->v); Value up6_101306 = (truthy(({ Value t239025 = G.MORE_4710; element(t239025, add(j_101295->v, Value(1.0))); })) ? lo_101305 : add(j_101295->v, Value(1.0)));
if ((equal(i_101294->v, Value(0.0)) && !truthy(({ const Value t239026 = self; ({ const Value t239027[] = {Value((num(k_101111) - 1.0))}; invoke(t239026, NM(1796), SITE(149534), t239027, uint32_t(1)); }); })))) {
{
(void)(a2_101299 = element(element(col_101185, i_101294->v), lo_101305));
(void)(d_101302 = element(element(col_101185, i_101294->v), up6_101306));
}
}
if ((equal(i1_101297, Value(NG_101143)) && !truthy(({ const Value t239028 = self; ({ const Value t239029[] = {add(k_101111, Value(1.0))}; invoke(t239028, NM(1796), SITE(149535), t239029, uint32_t(1)); }); })))) {
{
(void)(b_101300 = element(element(col_101185, i1_101297), lo_101305));
(void)(c2_101301 = element(element(col_101185, i1_101297), up6_101306));
}
}
}
}
if (truthy(get(c2_101301, NM(433), SITE(149536)))) {
(void)(c2_101301 = get(c2_101301, NM(433), SITE(149537)));
}
if (truthy(get(d_101302, NM(433), SITE(149538)))) {
(void)(d_101302 = get(d_101302, NM(433), SITE(149539)));
}
if (({ double t239033 = ({ Value t239030 = get(a2_101299, NM(140), SITE(149540)); Value t239031 = get(b_101300, NM(140), SITE(149541)); Value t239032 = get(c2_101301, NM(140), SITE(149542)); Jmax(Jmax(Jmax(num(t239030), num(t239031)), num(t239032)), num(get(d_101302, NM(140), SITE(149543)))); }); (t239033 < (num(get(element(LG_101141, i_101294->v), NM(552), SITE(149544))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t239037 = !truthy(far8_101296); !t239037 ? Value(t239037) : ({ const Value t239036 = ({ const Value t239034 = get(element(LG_101141, i_101294->v), NM(1797), SITE(149545)); !truthy(t239034) ? t239034 : Value(!truthy(get(element(LG_101141, add(i_101294->v, Value(1.0))), NM(1797), SITE(149546)))); }); truthy(t239036) ? t239036 : ({ const bool t239035 = !truthy(get(element(LG_101141, i_101294->v), NM(1797), SITE(149547))); !t239035 ? Value(t239035) : get(element(LG_101141, add(i_101294->v, Value(1.0))), NM(1797), SITE(149548)); }); }); }))) {
{
if (!truthy(M7_101130)) {
{
if (truthy(({ const Value t239041 = ({ const Value t239038 = fine2_101115; truthy(t239038) ? t239038 : Value(less(get(a2_101299, NM(473), SITE(149549)), Value(1.6), 1)); }); !truthy(t239041) ? t239041 : Value(((less(get(a2_101299, NM(473), SITE(149550)), Value(1.6), 0) || (std::fabs(({ Value t239039 = get(a2_101299, NM(140), SITE(149551)); (num(t239039) - num(get(b_101300, NM(140), SITE(149552)))); })) > 0.3)) || (std::fabs(({ Value t239040 = get(c2_101301, NM(140), SITE(149553)); (num(t239040) - num(get(d_101302, NM(140), SITE(149554)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_101307 = (less(side8_101183, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_101301, NM(473), SITE(149555)), Value(w0_101307), 2)) {
continue;
}
if (less(get(a2_101299, NM(473), SITE(149556)), Value(w0_101307), 0)) {
{
double u_101308 = ({ double t239043 = (w0_101307 - num(get(a2_101299, NM(473), SITE(149557)))); (t239043 / ({ Value t239042 = get(c2_101301, NM(473), SITE(149558)); (num(t239042) - num(get(a2_101299, NM(473), SITE(149559)))); })); });
(void)(a2_101299 = ({ Value t239044 = a2_101299; Value t239045 = d_101302; f17062(t239044, t239045, element(LG_101141, i_101294->v), u_101308, w0_101307, at19_101144, side8_101183, oy_101122); }));
(void)(b_101300 = ({ Value t239046 = b_101300; Value t239047 = c2_101301; f17062(t239046, t239047, element(LG_101141, add(i_101294->v, Value(1.0))), u_101308, w0_101307, at19_101144, side8_101183, oy_101122); }));
Value low9_101310 = (truthy(get(element(LG_101141, i_101294->v), NM(1797), SITE(149560))) ? b_101300 : a2_101299); Value up6_101311 = (truthy(get(element(LG_101141, i_101294->v), NM(1797), SITE(149561))) ? a2_101299 : b_101300); Value lp_101312 = (truthy(get(element(LG_101141, i_101294->v), NM(1797), SITE(149562))) ? element(LG_101141, add(i_101294->v, Value(1.0))) : element(LG_101141, i_101294->v)); double o_101313 = (num(side8_101183) * num(add((less(side8_101183, Value(0.0), 0) ? get(lp_101312, NM(768), SITE(149563)) : get(lp_101312, NM(774), SITE(149564))), Value(w0_101307)))); Value C22_101316 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_101298 > 1.0)) {
(void)({ const Value t239048 = L5_101124; ({ const Value t239049[] = {f17064(low9_101310, up6_101311, LG_101141, i_101294, lp_101312, at19_101144, o_101313, oy_101122), f17064(up6_101311, up6_101311, LG_101141, i_101294, lp_101312, at19_101144, o_101313, oy_101122), f17063(up6_101311), f17063(low9_101310), C22_101316, Value(3.0)}; invoke(t239048, NM(767), SITE(149565), t239049, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_101303 = ({ const Value t239052 = ({ const Value t239051 = ({ const bool t239050 = !truthy(M7_101130); !t239050 ? Value(t239050) : get(element(LG_101141, i_101294->v), NM(1797), SITE(149566)); }); !truthy(t239051) ? t239051 : get(element(LG_101141, add(i_101294->v, Value(1.0))), NM(1797), SITE(149567)); }); !truthy(t239052) ? t239052 : Value(less(get(a2_101299, NM(473), SITE(149568)), Value(17.0), 0)); }); Value sm_101304 = add(get(element(LG_101141, i_101294->v), NM(103), SITE(149569)), Value((step6_101298 / 2.0)));
if (truthy(({ const Value t239053 = M7_101130; !truthy(t239053) ? t239053 : Value((step6_101298 < 0.1)); }))) {
{
Value q2_101324 = ({ const Value t239054 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t239055[] = {Value(function(w17065, "", 1, {w_101117, Value(reinterpret_cast<uint64_t>(j_101295), 0), side8_101183}, 2))}; invoke(t239054, NM(16), SITE(149570), t239055, uint32_t(1)); }); });
Value lo_101325 = (({ Value t239056 = get(d_101302, NM(140), SITE(149571)); less(t239056, get(c2_101301, NM(140), SITE(149572)), 0); }) ? listed({a2_101299, d_101302}) : listed({b_101300, c2_101301})); Value hi_101326 = (({ Value t239057 = get(d_101302, NM(140), SITE(149573)); less(t239057, get(c2_101301, NM(140), SITE(149574)), 0); }) ? listed({b_101300, c2_101301}) : listed({a2_101299, d_101302}));
if ((({ Value t239058 = get(element(hi_101326, 1.0), NM(140), SITE(149575)); (num(t239058) - num(get(element(lo_101325, 1.0), NM(140), SITE(149576)))); }) > 1.5)) {
{
double u_101329 = (0.16 / Jmax(0.4, ({ Value t239059 = get(element(lo_101325, 1.0), NM(473), SITE(149577)); (num(t239059) - num(get(element(lo_101325, 0.0), NM(473), SITE(149578)))); })));
(void)({ const Value t239060 = L5_101124; ({ const Value t239061[] = {({ Value t239062 = element(lo_101325, 1.0); f17066(t239062, element(lo_101325, 0.0), u_101329); }), get(element(lo_101325, 1.0), NM(124), SITE(149579)), get(element(hi_101326, 1.0), NM(124), SITE(149580)), ({ Value t239063 = element(hi_101326, 1.0); f17066(t239063, element(hi_101326, 0.0), u_101329); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t239060, NM(767), SITE(149581), t239061, uint32_t(6)); }); });
}
}

if (less(side8_101183, Value(0.0), 0)) {
(void)({ const Value t239064 = L5_101124; ({ const Value t239065[] = {get(d_101302, NM(124), SITE(149582)), get(a2_101299, NM(124), SITE(149583)), get(b_101300, NM(124), SITE(149584)), get(c2_101301, NM(124), SITE(149585)), q2_101324, Value(3.0), f17068(d_101302, ctx_101190, side8_101183), f17068(a2_101299, ctx_101190, side8_101183), f17068(b_101300, ctx_101190, side8_101183), f17068(c2_101301, ctx_101190, side8_101183)}; invoke(t239064, NM(767), SITE(149586), t239065, uint32_t(10)); }); });
} else {
(void)({ const Value t239066 = L5_101124; ({ const Value t239067[] = {get(a2_101299, NM(124), SITE(149587)), get(d_101302, NM(124), SITE(149588)), get(c2_101301, NM(124), SITE(149589)), get(b_101300, NM(124), SITE(149590)), q2_101324, Value(3.0), f17068(a2_101299, ctx_101190, side8_101183), f17068(d_101302, ctx_101190, side8_101183), f17068(c2_101301, ctx_101190, side8_101183), f17068(b_101300, ctx_101190, side8_101183)}; invoke(t239066, NM(767), SITE(149591), t239067, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t239068 = (((less(side8_101183, Value(0.0), 0) && !truthy(M7_101130)) && less(get(a2_101299, NM(473), SITE(149592)), Value(1.0), 1)) && less(get(a2_101299, NM(473), SITE(149593)), Value(4.0), 0)); !t239068 ? Value(t239068) : fine2_101115; }))) {
{
Value s0_101337 = get(element(LG_101141, i_101294->v), NM(103), SITE(149594)); Value s1_101338 = get(element(LG_101141, add(i_101294->v, Value(1.0))), NM(103), SITE(149595)); Value t0_101339 = ({ const Value t239069 = self; ({ const Value t239070[] = {s0_101337}; invoke(t239069, NM(568), SITE(149596), t239070, uint32_t(1)); }); }); Value t1_101340 = ({ const Value t239071 = self; ({ const Value t239072[] = {s1_101338}; invoke(t239071, NM(568), SITE(149597), t239072, uint32_t(1)); }); }); Value at__101341 = (less(t0_101339, t1_101340, 1) ? s0_101337 : s1_101338); Value g_101342 = ({ const bool t239078 = (Jmax(num(t0_101339), num(t1_101340)) > 0.2); !t239078 ? Value(t239078) : ({ const Value t239077 = element(({ const Value t239073 = get(self, NM(104), SITE(149598)); ({ const Value t239074[] = {Value((num(sm_101304) - 1.0)), add(sm_101304, Value(1.0))}; invoke(t239073, NM(1480), SITE(149599), t239074, uint32_t(2)); }); }), 0.0); truthy(t239077) ? t239077 : element(({ const Value t239075 = get(self, NM(104), SITE(149600)); ({ const Value t239076[] = {Value((num(at__101341) - 0.5)), add(at__101341, Value(0.5))}; invoke(t239075, NM(1480), SITE(149601), t239076, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_101342)) {
{
(void)({ Value t239081 = ({ Value t239079 = walls2_101125; if (!truthy(t239079)) { t239079 = ({ const Value t239080[] = {Value(4000.0)}; construct(G.Heap_4727, t239080, uint32_t(1)); }); walls2_101125 = t239079; } t239079; }); Value t239082 = a2_101299; Value t239083 = b_101300; Value t239084 = c2_101301; Value t239085 = d_101302; f4210(self, t239081, t239082, t239083, t239084, t239085, g_101342, ctx_101190, listed({Value(less(t0_101339, Value(0.2), 1)), Value(less(t1_101340, Value(0.2), 1))}), undefined); });
(void)({ Value t239088 = ({ Value t239086 = plain12_101126; if (!truthy(t239086)) { t239086 = ({ const Value t239087[] = {Value(600.0)}; construct(G.Heap_4727, t239087, uint32_t(1)); }); plain12_101126 = t239086; } t239086; }); Value t239089 = a2_101299; Value t239090 = b_101300; Value t239091 = c2_101301; Value t239092 = d_101302; f4210(self, t239088, t239089, t239090, t239091, t239092, g_101342, ctx_101190, listed({Value(less(t0_101339, Value(0.2), 1)), Value(less(t1_101340, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t239093 = over25_101303; set(ctx_101190, NM(159), t239093, SITE(149602)); t239093; });
(void)({ const Value t239094 = fine2_101115; set(ctx_101190, NM(285), t239094, SITE(149603)); t239094; });
(void)({ const Value t239103 = (truthy(({ const Value t239102 = ({ const Value t239100 = get(w_101117, NM(457), SITE(149607)); !truthy(t239100) ? t239100 : Value(({ Value t239099 = get(a2_101299, NM(473), SITE(149608)); less(t239099, ({ const Value t239098 = get(get(w_101117, NM(1903), SITE(149609)), NM(62), SITE(149610)); truthy(t239098) ? t239098 : Value(17.0); }), 0); })); }); !truthy(t239102) ? t239102 : ({ const Value t239101[] = {w_101117, sm_101304}; call(G.near10_4628, undefined, t239101, uint32_t(2)); }); })) ? ({ const Value t239095 = self; ({ const Value t239096[] = {({ const Value t239097 = get(get(w_101117, NM(1903), SITE(149604)), NM(907), SITE(149605)); truthy(t239097) ? t239097 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t239095, NM(512), SITE(149606), t239096, uint32_t(2)); }); }) : null); set(ctx_101190, NM(907), t239103, SITE(149611)); t239103; });
if (((({ Value t239104 = get(a2_101299, NM(140), SITE(149612)); Value t239105 = get(b_101300, NM(140), SITE(149613)); Value t239106 = get(c2_101301, NM(140), SITE(149614)); Jmin(Jmin(Jmin(num(t239104), num(t239105)), num(t239106)), num(get(d_101302, NM(140), SITE(149615)))); }) < 100000000.0) && !equal(({ const Value t239109 = ({ const Value t239108 = ({ const Value t239107 = get(a2_101299, NM(729), SITE(149616)); !t239107.none() ? t239107 : get(b_101300, NM(729), SITE(149617)); }); !t239108.none() ? t239108 : get(c2_101301, NM(729), SITE(149618)); }); !t239109.none() ? t239109 : get(d_101302, NM(729), SITE(149619)); }), null))) {
{
(void)({ const Value t239112 = ({ const Value t239110 = self; ({ const Value t239111[] = {sm_101304}; invoke(t239110, NM(3499), SITE(149620), t239111, uint32_t(1)); }); }); set(ctx_101190, NM(699), t239112, SITE(149621)); t239112; });
(void)({ const Value t239116 = ({ const Value t239115 = ({ const Value t239114 = ({ const Value t239113 = get(a2_101299, NM(729), SITE(149622)); !t239113.none() ? t239113 : get(b_101300, NM(729), SITE(149623)); }); !t239114.none() ? t239114 : get(c2_101301, NM(729), SITE(149624)); }); !t239115.none() ? t239115 : get(d_101302, NM(729), SITE(149625)); }); set(ctx_101190, NM(677), t239116, SITE(149626)); t239116; });
(void)({ const bool t239120 = ((!truthy(M7_101130) && less(side8_101183, Value(0.0), 0)) && !!truthy(get(({ Value t239119 = get(get(self, NM(104), SITE(149627)), NM(619), SITE(149628)); element(t239119, element(({ const Value t239117 = w_101117; ({ const Value t239118[] = {get(element(LG_101141, i_101294->v), NM(103), SITE(149629))}; invoke(t239117, NM(658), SITE(149630), t239118, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149631)))); set(ctx_101190, NM(48), Value(t239120), SITE(149632)); t239120; });
}
}
if (truthy(({ const Value t239121 = far8_101296; !truthy(t239121) ? t239121 : Value(equal(j_101295->v, J4_101186)); }))) {
{
double h4_101343 = double(i32(num(add(i_101294->v, i1_101297))) >> (u32(1.0) & 31));
{ double e_101344 = num(i_101294->v);
for (; less(Value(e_101344), i1_101297, 0); (e_101344 = (e_101344 + 1.0))) {
{
Value p_101345 = ({ Value t239123 = element(col_101185, e_101344); element(t239123, j_101295->v); }); Value q2_101346 = ({ Value t239124 = element(col_101185, (e_101344 + 1.0)); element(t239124, j_101295->v); }); Value r4_101347 = ((e_101344 < h4_101343) ? d_101302 : c2_101301);
(void)({ Value t239125 = (less(side8_101183, Value(0.0), 0) ? listed({r4_101347, p_101345, q2_101346, r4_101347}) : listed({p_101345, r4_101347, r4_101347, q2_101346})); f4147(self, L5_101124, t239125, side8_101183, ctx_101190, num(j_101295->v)); });
if (((e_101344 + 1.0) == h4_101343)) {
(void)({ Value t239126 = (less(side8_101183, Value(0.0), 0) ? listed({d_101302, q2_101346, c2_101301, c2_101301}) : listed({q2_101346, d_101302, c2_101301, c2_101301})); f4147(self, L5_101124, t239126, side8_101183, ctx_101190, num(j_101295->v)); });
}
}
} }
continue;
}
}
(void)({ Value t239127 = (less(side8_101183, Value(0.0), 0) ? listed({d_101302, a2_101299, b_101300, c2_101301}) : listed({a2_101299, d_101302, c2_101301, b_101300})); f4147(self, L5_101124, t239127, side8_101183, ctx_101190, num(j_101295->v)); });
}
} }
} }
}
}
if (truthy(({ Value t239129; t239129 = ({ const Value t239130 = M7_101130; if (t239130.none()) goto L239128; get(t239130, NM(174), SITE(149633)); }); L239128: t239129; }))) {
{ double i_101348 = 0.0;
for (; (i_101348 < NG_101143); (i_101348 = (i_101348 + 1.0))) {
{
Value a2_101349 = element(LG_101141, i_101348); Value b_101350 = element(LG_101141, (i_101348 + 1.0)); double ds_101351 = Jmax(6.0, ({ Value t239132 = get(b_101350, NM(103), SITE(149634)); (num(t239132) - num(get(a2_101349, NM(103), SITE(149635)))); }));
if (truthy(({ const Value t239133 = get(a2_101349, NM(1797), SITE(149636)); !truthy(t239133) ? t239133 : get(b_101350, NM(1797), SITE(149637)); }))) {
{
Value C7_101352 = ({ const Value t239134 = self; ({ const Value t239135[] = {({ Value t239137 = get(a2_101349, NM(103), SITE(149638)); add(t239137, Value((({ Value t239136 = get(b_101350, NM(103), SITE(149639)); (num(t239136) - num(get(a2_101349, NM(103), SITE(149640)))); }) / 2.0))); }), Value(55.0), get(a2_101349, NM(1012), SITE(149641)), Value((-1.0))}; invoke(t239134, NM(1792), SITE(149642), t239135, uint32_t(4)); }); }); double up6_101353 = (std::fabs(({ Value t239138 = get(b_101350, NM(1012), SITE(149643)); (num(t239138) - num(get(a2_101349, NM(1012), SITE(149644)))); })) / ds_101351); Value sh4_101354 = ({ const Value t239139[] = {Value((1.0 + ((({ Value t239140 = get(a2_101349, NM(1012), SITE(149645)); (num(t239140) - num(get(b_101350, NM(1012), SITE(149646)))); }) / ds_101351) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239139, uint32_t(3)); });
(void)({ const Value t239141 = L5_101124; ({ const Value t239142[] = {({ double t239143 = (-num(get(a2_101349, NM(768), SITE(149647)))); f17038(a2_101349, Value(t239143), get(a2_101349, NM(1012), SITE(149648)), oy_101122); }), ({ Value t239144 = get(a2_101349, NM(774), SITE(149649)); f17038(a2_101349, t239144, get(a2_101349, NM(3500), SITE(149650)), oy_101122); }), ({ Value t239145 = get(b_101350, NM(774), SITE(149651)); f17038(b_101350, t239145, get(b_101350, NM(3500), SITE(149652)), oy_101122); }), ({ double t239146 = (-num(get(b_101350, NM(768), SITE(149653)))); f17038(b_101350, Value(t239146), get(b_101350, NM(1012), SITE(149654)), oy_101122); }), ({ const Value t239150 = ({ const Value t239147[] = {get(C7_101352, NM(186), SITE(149655)), ({ const Value t239148 = get(C7_101352, NM(566), SITE(149656)); truthy(t239148) ? t239148 : G.ROCK3_4716; }), Value(Jmax(0.45, num(({ const Value t239149[] = {Value(((up6_101353 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239149, uint32_t(1)); }))))}; call(G.mixc12_4711, undefined, t239147, uint32_t(3)); }); ({ const Value t239151[] = {Value(function(w17070, "", 1, {sh4_101354}, 2))}; invoke(t239150, NM(16), SITE(149657), t239151, uint32_t(1)); }); }), Value(0.0), f17069(a2_101349, b_101350, a2_101349), ({ const Value t239152 = f17069(a2_101349, b_101350, a2_101349); ({ const Value t239153[] = {Value(function(w17071, "", 2, {}, 2))}; invoke(t239152, NM(16), SITE(149658), t239153, uint32_t(1)); }); }), ({ const Value t239154 = f17069(b_101350, b_101350, a2_101349); ({ const Value t239155[] = {Value(function(w17072, "", 2, {}, 2))}; invoke(t239154, NM(16), SITE(149659), t239155, uint32_t(1)); }); }), f17069(b_101350, b_101350, a2_101349)}; invoke(t239141, NM(767), SITE(149660), t239142, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_101130)) {
(void)({ const Value t239156 = get(self, NM(548), SITE(149661)); ({ const Value t239157[] = {self, L5_101124, out10_101127, M7_101130, len3_101112, step5_101113, fine2_101115}; invoke(t239156, NM(692), SITE(149662), t239157, uint32_t(7)); }); });
}
{ double i_101362 = 0.0;
for (; (i_101362 < NG_101143); (i_101362 = (i_101362 + 1.0))) {
{
Value a2_101363 = element(LG_101141, i_101362); Value b_101364 = element(LG_101141, (i_101362 + 1.0)); double ds_101365 = ({ Value t239159 = get(b_101364, NM(103), SITE(149663)); (num(t239159) - num(get(a2_101363, NM(103), SITE(149664)))); }); Value m3_101366 = add(get(a2_101363, NM(103), SITE(149665)), Value((ds_101365 / 2.0))); Value bore2_101367 = ({ const Value t239161 = ({ const bool t239160 = !truthy(M7_101130); !t239160 ? Value(t239160) : get(a2_101363, NM(1797), SITE(149666)); }); !truthy(t239161) ? t239161 : get(b_101364, NM(1797), SITE(149667)); });
if ((!truthy(bore2_101367) && !truthy(({ const Value t239162[] = {w_101117, m3_101366}; call(G.at12_4212, undefined, t239162, uint32_t(2)); })))) {
{
if (truthy(({ const bool t239164 = (!truthy(M7_101130) && !truthy(fine2_101115)); !t239164 ? Value(t239164) : ({ const Value t239163 = get(a2_101363, NM(1797), SITE(149668)); truthy(t239163) ? t239163 : get(b_101364, NM(1797), SITE(149669)); }); }))) {
{
Value e_101375 = (truthy(get(a2_101363, NM(1797), SITE(149670))) ? a2_101363 : b_101364);
(void)({ const Value t239165 = L5_101124; ({ const Value t239166[] = {({ double t239167 = (-num(get(e_101375, NM(768), SITE(149671)))); f17038(e_101375, Value(t239167), get(e_101375, NM(552), SITE(149672)), oy_101122); }), ({ Value t239168 = get(e_101375, NM(774), SITE(149673)); f17038(e_101375, t239168, get(e_101375, NM(552), SITE(149674)), oy_101122); }), ({ Value t239169 = get(e_101375, NM(774), SITE(149675)); f17038(e_101375, t239169, get(e_101375, NM(3500), SITE(149676)), oy_101122); }), ({ double t239170 = (-num(get(e_101375, NM(768), SITE(149677)))); f17038(e_101375, Value(t239170), get(e_101375, NM(1012), SITE(149678)), oy_101122); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t239165, NM(767), SITE(149679), t239166, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t239173 = ({ const bool t239172 = (!truthy(bore2_101367) && !truthy(({ const Value t239171 = get(a2_101363, NM(3501), SITE(149680)); !truthy(t239171) ? t239171 : get(b_101364, NM(3501), SITE(149681)); }))); !t239172 ? Value(t239172) : get(a2_101363, NM(3502), SITE(149682)); }); !truthy(t239173) ? t239173 : get(b_101364, NM(3503), SITE(149683)); }))) {
{
(void)({ Value t239174 = listed({get(a2_101363, NM(3502), SITE(149684)), get(a2_101363, NM(3503), SITE(149685)), get(b_101364, NM(3503), SITE(149686)), get(b_101364, NM(3502), SITE(149687))}); f4195(self, L5_101124, t239174, made(SHAPE(2319), {get(LG_101141, NM(7), SITE(149688))})); });
continue;
}
}
Value C7_101369 = ({ const Value t239175 = self; ({ const Value t239176[] = {m3_101366, Value(55.0), get(a2_101363, NM(1012), SITE(149689)), Value((-1.0))}; invoke(t239175, NM(1792), SITE(149690), t239176, uint32_t(4)); }); }); double up6_101370 = (std::fabs(({ Value t239177 = get(b_101364, NM(1012), SITE(149691)); (num(t239177) - num(get(a2_101363, NM(1012), SITE(149692)))); })) / Jmax(0.1, ds_101365));
Value c2_101371 = get(C7_101369, NM(186), SITE(149693)); double kind3_101372 = 0.0;
if (truthy(({ const Value t239179 = ({ const bool t239178 = !truthy(bore2_101367); !t239178 ? Value(t239178) : get(a2_101363, NM(3501), SITE(149694)); }); !truthy(t239179) ? t239179 : get(b_101364, NM(3501), SITE(149695)); }))) {
{
(void)(c2_101371 = ({ const Value t239182 = ({ const Value t239180 = self; ({ const Value t239181[] = {m3_101366}; invoke(t239180, NM(3499), SITE(149696), t239181, uint32_t(1)); }); }); ({ const Value t239183[] = {Value(function(w17074, "", 1, {}, 2))}; invoke(t239182, NM(16), SITE(149697), t239183, uint32_t(1)); }); }));
(void)(kind3_101372 = 1.0);
}
} else {
{
(void)(c2_101371 = ({ const Value t239189 = ({ const Value t239184 = self; ({ const Value t239185[] = {({ const Value t239186[] = {c2_101371, ({ const Value t239187 = get(C7_101369, NM(566), SITE(149698)); truthy(t239187) ? t239187 : G.ROCK3_4716; }), Value((truthy(bore2_101367) ? (num(({ const Value t239188[] = {Value(((up6_101370 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239188, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4711, undefined, t239186, uint32_t(3)); }), Value((truthy(bore2_101367) ? 1.0 : 0.2))}; invoke(t239184, NM(512), SITE(149699), t239185, uint32_t(2)); }); }); ({ const Value t239190[] = {Value(function(w17075, "", 1, {bore2_101367, a2_101363, b_101364, Value(ds_101365)}, 2))}; invoke(t239189, NM(16), SITE(149700), t239190, uint32_t(1)); }); }));
}
}
(void)({ const Value t239191 = L5_101124; ({ const Value t239192[] = {({ double t239193 = (-num(get(a2_101363, NM(768), SITE(149701)))); f17038(a2_101363, Value(t239193), get(a2_101363, NM(1012), SITE(149702)), oy_101122); }), ({ Value t239194 = get(a2_101363, NM(774), SITE(149703)); f17038(a2_101363, t239194, get(a2_101363, NM(3500), SITE(149704)), oy_101122); }), ({ Value t239195 = get(b_101364, NM(774), SITE(149705)); f17038(b_101364, t239195, get(b_101364, NM(3500), SITE(149706)), oy_101122); }), ({ double t239196 = (-num(get(b_101364, NM(768), SITE(149707)))); f17038(b_101364, Value(t239196), get(b_101364, NM(1012), SITE(149708)), oy_101122); }), c2_101371, Value(kind3_101372), f17073(a2_101363, get(a2_101363, NM(768), SITE(149709))), f17073(a2_101363, Value((-num(get(a2_101363, NM(774), SITE(149710)))))), f17073(b_101364, Value((-num(get(b_101364, NM(774), SITE(149711)))))), f17073(b_101364, get(b_101364, NM(768), SITE(149712)))}; invoke(t239191, NM(767), SITE(149713), t239192, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_101130) && !truthy(get(w_101117, NM(457), SITE(149714))))) {
{
(void)({ Value t239204 = ({ const Value t239202 = ({ const Value t239197[] = {({ const Value t239198 = self; ({ const Value t239199[] = {Value((S03_101119 + (num(len3_101112) / 2.0)))}; invoke(t239198, NM(3499), SITE(149715), t239199, uint32_t(1)); }); }), get(({ const Value t239200 = self; ({ const Value t239201[] = {Value((S03_101119 + (num(len3_101112) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239200, NM(1792), SITE(149716), t239201, uint32_t(4)); }); }), NM(186), SITE(149717)), Value(0.45)}; call(G.mixc12_4711, undefined, t239197, uint32_t(3)); }); ({ const Value t239203[] = {Value(function(w17076, "", 1, {}, 2))}; invoke(t239202, NM(16), SITE(149718), t239203, uint32_t(1)); }); }); f4110(self, L5_101124, out10_101127, t239204, Value(function(w17077, "", 1, {w_101117, self}, 2))); });
if (truthy(fine2_101115)) {
(void)f4124(self, L5_101124, out10_101127);
}
}
}
if (((!truthy(M7_101130) && !truthy(get(w_101117, NM(457), SITE(149719)))) && equal(get(get(w_101117, NM(104), SITE(149720)), NM(80), SITE(149721)), TX(49)))) {
(void)f4966(self, L5_101124, LG_101141, at19_101144, D11_101114);
}
if (((!truthy(M7_101130) && !truthy(get(w_101117, NM(457), SITE(149722)))) && equal(get(get(w_101117, NM(104), SITE(149723)), NM(80), SITE(149724)), TX(47)))) {
(void)f4981(self, L5_101124, P15_101129, at19_101144, out10_101127, fine2_101115, Value(function(w17078, "", 2, {tun_101133, bri_101134, town2_101135, stops2_101136}, 2)));
}
if (!truthy(M7_101130)) {
{
(void)({ const Value t239205 = ox_101121; set(self, NM(1860), t239205, SITE(149725)); t239205; });
(void)({ const Value t239206 = oy_101122; set(self, NM(1862), t239206, SITE(149726)); t239206; });
(void)({ const Value t239207 = oz_101123; set(self, NM(1861), t239207, SITE(149727)); t239207; });
(void)f4530(self, L5_101124, S03_101119, len3_101112, line10_101140, at19_101144);
}
}
if (!truthy(M7_101130)) {
(void)f4061(self, L5_101124, out10_101127, S03_101119, len3_101112, Value(function(w17083, "", 4, {at19_101144, oy_101122}, 2)));
}
if (truthy(lengthOf(lines7_101145, SITE(149728)))) {
(void)({ const Value t239208 = get(self, NM(342), SITE(149729)); ({ const Value t239209[] = {L5_101124, P15_101129, at19_101144, step5_101113, fine2_101115, out10_101127}; invoke(t239208, NM(692), SITE(149730), t239209, uint32_t(6)); }); });
}
if (truthy(({ const Value t239211 = ({ const Value t239210 = fine2_101115; !truthy(t239210) ? t239210 : Value(!truthy(M7_101130)); }); !truthy(t239211) ? t239211 : Value(!truthy(get(w_101117, NM(457), SITE(149731)))); }))) {
{
(void)f4936(self, L5_101124, at19_101144, out10_101127);
if (equal(get(get(w_101117, NM(104), SITE(149732)), NM(80), SITE(149733)), TX(531))) {
{
(void)f4939(self, L5_101124, at19_101144, out10_101127);
(void)f4336(self, L5_101124, at19_101144, out10_101127);
}
}
}
}
if (truthy(({ const Value t239213 = ({ const Value t239212 = fine2_101115; !truthy(t239212) ? t239212 : Value(!truthy(M7_101130)); }); !truthy(t239213) ? t239213 : Value(!truthy(get(w_101117, NM(457), SITE(149734)))); }))) {
(void)({ const Value t239214 = self; ({ const Value t239215[] = {L5_101124, at19_101144, P15_101129, Value(S03_101119), len3_101112}; invoke(t239214, NM(3504), SITE(149735), t239215, uint32_t(5)); }); });
}
if ((!truthy(get(w_101117, NM(457), SITE(149736))) && equal(get(get(w_101117, NM(104), SITE(149737)), NM(80), SITE(149738)), TX(56)))) {
(void)f798(self, L5_101124, out10_101127, step5_101113, fine2_101115);
}
if (truthy(({ const Value t239217 = ({ const Value t239216 = fine2_101115; !truthy(t239216) ? t239216 : get(self, NM(548), SITE(149739)); }); !truthy(t239217) ? t239217 : Value(!truthy(get(w_101117, NM(457), SITE(149740)))); }))) {
(void)({ Value t239218 = Value(function(w17084, "", 2, {tun_101133, bri_101134, town2_101135, stops2_101136}, 2)); f4328(self, L5_101124, out10_101127, S03_101119, len3_101112, t239218, G.toFro3_4732); });
}
if (truthy(({ const Value t239221 = ({ const Value t239220 = ({ const Value t239219 = fine2_101115; !truthy(t239219) ? t239219 : Value(!truthy(get(self, NM(548), SITE(149741)))); }); !truthy(t239220) ? t239220 : Value(!truthy(M7_101130)); }); !truthy(t239221) ? t239221 : Value(!truthy(get(w_101117, NM(457), SITE(149742)))); }))) {
{
Value free4_101397 = Value(function(w17089, "free4", 2, {tun_101133, bri_101134, town2_101135, stops2_101136}, 2));
(void)f4083(self, L5_101124, out10_101127, S03_101119, len3_101112, free4_101397);
(void)f4078(self, L5_101124, out10_101127, S03_101119, len3_101112, free4_101397);
(void)f4284(self, L5_101124, out10_101127, S03_101119, len3_101112, free4_101397);
(void)f4321(self, L5_101124, out10_101127, S03_101119, len3_101112, free4_101397);
}
}
if (truthy(fine2_101115)) {
{
(void)({ const Value t239222 = self; ({ const Value t239223[] = {L5_101124, P15_101129, at19_101144, out10_101127, made(SHAPE(2320), {tun_101133, bri_101134, town2_101135, stops2_101136, step5_101113, Value(N8_101128), M7_101130})}; invoke(t239222, NM(3505), SITE(149743), t239223, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t239225; t239225 = ({ const Value t239226 = M7_101130; if (t239226.none()) goto L239224; get(t239226, NM(174), SITE(149744)); }); L239224: t239225; }))) {
{
{ double i_101404 = 0.0;
for (; (i_101404 < N8_101128); (i_101404 = (i_101404 + 1.0))) {
if (truthy(get(w_101117, NM(457), SITE(149745)))) {
{
Value a2_101405 = element(P15_101129, i_101404); Value b_101406 = element(P15_101129, (i_101404 + 1.0)); double r4_101407 = ({ Value t239229 = ({ Value t239228 = get(a2_101405, NM(103), SITE(149746)); add(t239228, Value((num(step5_101113) / 2.0))); }); (num(t239229) - num(get(get(w_101117, NM(457), SITE(149747)), NM(103), SITE(149748)))); });
if (((r4_101407 < (-62.0)) || less(Value(r4_101407), get(get(w_101117, NM(457), SITE(149749)), NM(101), SITE(149750)), 1))) {
(void)({ const Value t239230 = L5_101124; ({ const Value t239231[] = {({ double t239232 = (-num(get(a2_101405, NM(768), SITE(149751)))); f17038(a2_101405, Value(t239232), Value((num(get(a2_101405, NM(552), SITE(149752))) - 0.02)), oy_101122); }), ({ Value t239233 = get(a2_101405, NM(774), SITE(149753)); f17038(a2_101405, t239233, Value((num(get(a2_101405, NM(552), SITE(149754))) - 0.02)), oy_101122); }), ({ Value t239234 = get(b_101406, NM(774), SITE(149755)); f17038(b_101406, t239234, Value((num(get(b_101406, NM(552), SITE(149756))) - 0.02)), oy_101122); }), ({ double t239235 = (-num(get(b_101406, NM(768), SITE(149757)))); f17038(b_101406, Value(t239235), Value((num(get(b_101406, NM(552), SITE(149758))) - 0.02)), oy_101122); }), ({ const Value t239236 = self; ({ const Value t239237[] = {({ const Value t239238 = self; ({ const Value t239239[] = {get(({ Value t239242 = get(get(self, NM(104), SITE(149759)), NM(619), SITE(149760)); element(t239242, element(({ const Value t239240 = w_101117; ({ const Value t239241[] = {get(a2_101405, NM(103), SITE(149761))}; invoke(t239240, NM(658), SITE(149762), t239241, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(149763))}; invoke(t239238, NM(219), SITE(149764), t239239, uint32_t(1)); }); })}; invoke(t239236, NM(512), SITE(149765), t239237, uint32_t(1)); }); }), Value(0.0)}; invoke(t239230, NM(767), SITE(149766), t239231, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t239244 = !truthy(M7_101130); !t239244 ? Value(t239244) : f17032((num(({ Value t239243 = get(element(P15_101129, i_101404), NM(103), SITE(149767)); add(t239243, get(element(P15_101129, (i_101404 + 1.0)), NM(103), SITE(149768))); })) / 2.0), bri_101134); }))) {
{
Value a2_101408 = element(P15_101129, i_101404); Value b_101409 = element(P15_101129, (i_101404 + 1.0));
for (Walk t239245(listed({Value((-1.0)), Value(1.0)})); t239245.next();) { Value e_101410 = t239245.now();
{

(void)({ const Value t239246 = L5_101124; ({ const Value t239247[] = {({ double t239248 = f17094(a2_101408, e_101410); f17038(a2_101408, Value(t239248), Value((num(get(a2_101408, NM(552), SITE(149769))) - 1.7)), oy_101122); }), ({ double t239249 = f17094(b_101409, e_101410); f17038(b_101409, Value(t239249), Value((num(get(b_101409, NM(552), SITE(149770))) - 1.7)), oy_101122); }), ({ double t239250 = f17094(b_101409, e_101410); f17038(b_101409, Value(t239250), add(get(b_101409, NM(552), SITE(149771)), Value(0.15)), oy_101122); }), ({ double t239251 = f17094(a2_101408, e_101410); f17038(a2_101408, Value(t239251), add(get(a2_101408, NM(552), SITE(149772)), Value(0.15)), oy_101122); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t239246, NM(767), SITE(149773), t239247, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_101127, NM(1816), SITE(149774)))) {
(void)({ const Value t239255 = ({ const Value t239252 = get(self, NM(537), SITE(149775)); ({ const Value t239253[] = {TX(198), ({ const Value t239254[] = {get(out10_101127, NM(1816), SITE(149776))}; construct(global(NM(205), SITE(149777)), t239254, uint32_t(1)); })}; invoke(t239252, NM(1890), SITE(149778), t239253, uint32_t(2)); }); }); set(out10_101127, NM(1816), t239255, SITE(149779)); t239255; });
}
(void)({ const Value t239256 = (truthy(plain12_101126) ? get(plain12_101126, NM(126), SITE(149780)) : Value(0.0)); set(out10_101127, NM(424), t239256, SITE(149781)); t239256; });
(void)({ const Value t239257 = (truthy(walls2_101125) ? get(walls2_101125, NM(126), SITE(149782)) : Value(0.0)); set(out10_101127, NM(1986), t239257, SITE(149783)); t239257; });
(void)({ const Value t239263 = ({ const Value t239258 = get(self, NM(537), SITE(149784)); ({ const Value t239259[] = {TX(1971), (truthy(walls2_101125) ? ({ const Value t239260 = plain12_101126; ({ const Value t239261[] = {L5_101124, walls2_101125}; invoke(t239260, NM(2041), SITE(149785), t239261, uint32_t(2)); }); }) : ({ const Value t239262 = L5_101124; invoke(t239262, NM(235), SITE(149786), nullptr, uint32_t(0)); }))}; invoke(t239258, NM(1890), SITE(149787), t239259, uint32_t(2)); }); }); set(out10_101127, NM(104), t239263, SITE(149788)); t239263; });
Value off3_101148 = ({ const Value t239264 = near14_101132; ({ const Value t239265[] = {Value(function(w17095, "", 1, {}, 2))}; invoke(t239264, NM(70), SITE(149789), t239265, uint32_t(1)); }); });
Value V5_101150 = Value(array()); Value lights4_101151 = ({ const Value t239266 = near14_101132; ({ const Value t239267[] = {Value(function(w17098, "", 1, {}, 2))}; invoke(t239266, NM(70), SITE(149790), t239267, uint32_t(1)); }); }); Value X_101153 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101420 = box(Value(0.0));
for (bool t239268 = false;; t239268 = true) { if (t239268) { i_101420 = box(i_101420->v); (i_101420->v = Value((num(i_101420->v) + 1.0)));
 } if (!less(i_101420->v, Value(N8_101128), 0)) break;
{ double j_101421 = 0.0;
for (; (j_101421 < 4.0); (j_101421 = (j_101421 + 1.0))) {
{
Value race2_101422 = get(w_101117, NM(457), SITE(149791)); Value rm_101423 = ({ const Value t239272 = race2_101422; !truthy(t239272) ? t239272 : Value(({ double t239271 = (num(({ Value t239270 = get(element(P15_101129, i_101420->v), NM(103), SITE(149792)); add(t239270, get(element(P15_101129, add(i_101420->v, Value(1.0))), NM(103), SITE(149793))); })) / 2.0); (t239271 - num(get(race2_101422, NM(103), SITE(149794)))); })); });
if (truthy(({ const Value t239273 = race2_101422; !truthy(t239273) ? t239273 : Value((less(rm_101423, Value((-62.0)), 0) || less(rm_101423, get(race2_101422, NM(101), SITE(149795)), 1))); }))) {
{
continue;
}
}
double lap2_101424 = (std::floor((num(get(element(P15_101129, i_101420->v), NM(103), SITE(149796))) / 11960.0)) * 11960.0); double C0_101425 = (S03_101119 + (std::floor((((num(get(element(P15_101129, i_101420->v), NM(103), SITE(149797))) - S03_101119) + 0.01) / num(step5_101113))) * num(step5_101113))); Value C7_101426 = (truthy(({ const double t239276 = j_101421; truthy(t239276) ? Value(t239276) : Value(less(get(element(P15_101129, i_101420->v), NM(103), SITE(149800)), Value((C0_101425 + 0.01)), 1)); })) ? get(self, NM(3506), SITE(149798)) : ({ const Value t239275 = ({ const Value t239274[] = {w_101117, Value(C0_101425), add(Value(C0_101425), step5_101113)}; call(G.coat2_4426, undefined, t239274, uint32_t(3)); }); set(self, NM(3506), t239275, SITE(149799)); t239275; }));
Value a2_101428 = element(P15_101129, i_101420->v); Value b_101429 = element(P15_101129, add(i_101420->v, Value(1.0)));
(void)f17100(a2_101428, element(X_101153, j_101421), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
(void)f17100(a2_101428, element(X_101153, (j_101421 + 1.0)), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
(void)f17100(b_101429, element(X_101153, (j_101421 + 1.0)), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
(void)f17100(a2_101428, element(X_101153, j_101421), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
(void)f17100(b_101429, element(X_101153, (j_101421 + 1.0)), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
(void)f17100(b_101429, element(X_101153, j_101421), lights4_101151, V5_101150, at19_101144, race2_101422, lap2_101424, off3_101148, w_101117, P15_101129, i_101420, M7_101130, C7_101426, oy_101122);
}
} }
} }
(void)({ const Value t239280 = (truthy(lengthOf(V5_101150, SITE(149804))) ? ({ const Value t239277 = get(self, NM(537), SITE(149801)); ({ const Value t239278[] = {TX(3063), ({ const Value t239279[] = {V5_101150}; construct(global(NM(205), SITE(149802)), t239279, uint32_t(1)); })}; invoke(t239277, NM(1890), SITE(149803), t239278, uint32_t(2)); }); }) : null); set(out10_101127, NM(670), t239280, SITE(149805)); t239280; });
if (truthy(fine2_101115)) {
{
Value m3_101437 = f4498(w_101117, P15_101129, at19_101144, S03_101119, add(Value(S03_101119), len3_101112));
if (truthy(m3_101437)) {
(void)({ const Value t239283 = ({ const Value t239281 = get(self, NM(537), SITE(149806)); ({ const Value t239282[] = {TX(2764), m3_101437}; invoke(t239281, NM(1890), SITE(149807), t239282, uint32_t(2)); }); }); set(out10_101127, NM(2633), t239283, SITE(149808)); t239283; });
}
}
}
if (truthy(fine2_101115)) {
{
(void)({ const Value t239284 = self; ({ const Value t239285[] = {out10_101127, P15_101129, made(SHAPE(2321), {tun_101133, bri_101134, town2_101135, stops2_101136})}; invoke(t239284, NM(1485), SITE(149809), t239285, uint32_t(3)); }); });
}
}
return out10_101127;
}
// function 141827
Value w17027(const Call& c) { (void)c;     Value i_101155 = c[0]; 
return Value(equal(get(i_101155, NM(83), SITE(149811)), TX(592)));
}
// function 142953
Value w17232(const Call& c) { (void)c;   const Value i_102121 = c.fn->held_()[0];  Value p2_102185 = c[0]; 
return (less(get(i_102121, NM(271), SITE(151879)), Value(0.0), 0) ? Value(({ double t241334 = (-num(get(p2_102185, NM(768), SITE(151875)))); (t241334 - num(({ const Value t241333 = get(i_102121, NM(442), SITE(151876)); truthy(t241333) ? t241333 : Value(11.0); }))); })) : ({ Value t241336 = get(p2_102185, NM(774), SITE(151877)); add(t241336, ({ const Value t241335 = get(i_102121, NM(442), SITE(151878)); truthy(t241335) ? t241335 : Value(11.0); })); }));
}
// at19 143150
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_102284 = c.fn->held_()[0]; const Value c2_102282 = c.fn->held_()[1]; const Value i_102279 = c.fn->held_()[2]; const Value out10_102280 = c.fn->held_()[3]; const Value q2_102283 = c.fn->held_()[4]; const Value ground9_102281 = c.fn->held_()[5];  Value e_102288 = c[0]; 
double u_102289 = (num(e_102288) / num(n3_102284)); Value x_102290 = ({ const Value t241441[] = {get(c2_102282, NM(321), SITE(152040)), get(c2_102282, NM(322), SITE(152041)), Value(u_102289)}; call(G.mix3_265, undefined, t241441, uint32_t(3)); }); double X_102291 = ({ Value t241442 = get(i_102279, NM(481), SITE(152042)); (num(t241442) - (num(get(i_102279, NM(271), SITE(152043))) * num(x_102290))); }); Value p_102292 = ({ const Value t241443 = self; ({ const Value t241444[] = {Value(X_102291), out10_102280}; invoke(t241443, NM(178), SITE(152044), t241444, uint32_t(2)); }); }); double lat2_102293 = ({ Value t241446 = get(i_102279, NM(271), SITE(152045)); (num(t241446) * ({ double t241445 = std::fabs(num(get(i_102279, NM(651), SITE(152046)))); Jmax(t241445, num(add((less(get(i_102279, NM(271), SITE(152049)), Value(0.0), 0) ? get(p_102292, NM(768), SITE(152047)) : get(p_102292, NM(774), SITE(152048))), Value(12.0)))); })); }); Value o_102294 = ({ const Value t241447[] = {p_102292, Value(lat2_102293)}; call(G.lay3_4171, undefined, t241447, uint32_t(2)); }); Value s2_102295 = add(get(q2_102283, NM(103), SITE(152050)), x_102290);
return listed({({ Value t241448 = get(p_102292, NM(7), SITE(152051)); add(t241448, element(o_102294, 0.0)); }), add(Value(({ double t241456 = ({ Value t241451 = ({ const Value t241449 = self; ({ const Value t241450[] = {p_102292, get(i_102279, NM(271), SITE(152052)), Value(std::fabs(lat2_102293)), Value(X_102291)}; invoke(t241449, NM(775), SITE(152053), t241450, uint32_t(4)); }); }); (num(t241451) - num(get(out10_102280, NM(8), SITE(152054)))); }); (t241456 - num((truthy(get(i_102279, NM(212), SITE(152062))) ? add(ground9_102281, Value((equal(get(i_102279, NM(83), SITE(152055)), TX(4498)) ? 0.25 : 0.15))) : (less(get(q2_102283, NM(522), SITE(152061)), Value(53.0), 0) ? ({ const Value t241452 = get(self, NM(4), SITE(152056)); ({ const Value t241453[] = {s2_102295}; invoke(t241452, NM(42), SITE(152057), t241453, uint32_t(1)); }); }) : ({ const Value t241454 = get(self, NM(3404), SITE(152058)); ({ const Value t241455[] = {s2_102295, get(q2_102283, NM(522), SITE(152059))}; invoke(t241454, NM(81), SITE(152060), t241455, uint32_t(2)); }); }))))); })), ground9_102281), ({ Value t241457 = get(p_102292, NM(522), SITE(152063)); add(t241457, element(o_102294, 1.0)); }), Value(u_102289)});
}
// at19 143180
Value w17248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_102337 = c.fn->held_()[0]; const Value c2_102334 = c.fn->held_()[1]; const Value r0_102338 = c.fn->held_()[2]; const Value l0_102339 = c.fn->held_()[3]; const Value q2_102335 = c.fn->held_()[4]; const Value flip4_102333 = c.fn->held_()[5]; const Value out10_102330 = c.fn->held_()[6]; const Value i_102329 = c.fn->held_()[7]; const Value ground9_102332 = c.fn->held_()[8]; const Value w_102336 = c.fn->held_()[9];  Value e_102344 = c[0]; 
double u_102345 = (num(e_102344) / num(n3_102337)); Value x_102346 = ({ const Value t241509[] = {get(c2_102334, NM(321), SITE(152119)), get(c2_102334, NM(322), SITE(152120)), Value(u_102345)}; call(G.mix3_265, undefined, t241509, uint32_t(3)); }); Value X_102347 = ({ Value t241511 = get(r0_102338, NM(7), SITE(152121)); add(t241511, Value(({ Value t241510 = get(r0_102338, NM(186), SITE(152122)); (num(t241510) * num(add(l0_102339, x_102346))); }))); }); Value Z7_102348 = ({ Value t241513 = get(r0_102338, NM(522), SITE(152123)); add(t241513, Value(({ Value t241512 = get(r0_102338, NM(126), SITE(152124)); (num(t241512) * num(add(l0_102339, x_102346))); }))); }); Value s2_102349 = ({ Value t241515 = get(q2_102335, NM(103), SITE(152125)); add(t241515, (truthy(flip4_102333) ? Value((num(({ Value t241514 = get(c2_102334, NM(321), SITE(152126)); add(t241514, get(c2_102334, NM(322), SITE(152127))); })) - num(x_102346))) : x_102346)); });
return listed({X_102347, add(Value(({ double t241525 = ({ Value t241518 = ({ const Value t241516 = self; ({ const Value t241517[] = {out10_102330, X_102347, Z7_102348, get(i_102329, NM(481), SITE(152128))}; invoke(t241516, NM(175), SITE(152129), t241517, uint32_t(4)); }); }); (num(t241518) - num(get(out10_102330, NM(8), SITE(152130)))); }); (t241525 - num((truthy(get(i_102329, NM(212), SITE(152139))) ? add(ground9_102332, Value((equal(get(i_102329, NM(83), SITE(152133)), TX(4498)) ? 0.25 : (truthy(({ const Value t241519 = G.SEATED_4717; ({ const Value t241520[] = {get(q2_102335, NM(91), SITE(152131))}; invoke(t241519, NM(84), SITE(152132), t241520, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_102335, NM(522), SITE(152138)), Value(53.0), 0) ? ({ const Value t241521 = w_102336; ({ const Value t241522[] = {s2_102349}; invoke(t241521, NM(42), SITE(152134), t241522, uint32_t(1)); }); }) : ({ const Value t241523 = get(self, NM(3404), SITE(152135)); ({ const Value t241524[] = {s2_102349, get(q2_102335, NM(522), SITE(152136))}; invoke(t241523, NM(81), SITE(152137), t241524, uint32_t(2)); }); }))))); })), ground9_102332), Z7_102348, Value((truthy(flip4_102333) ? (1.0 - u_102345) : u_102345))});
}
// function 143412
Value w17285(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102657 = c[0]; 
return ({ const Value t241962 = self; ({ const Value t241963[] = {k_102657, Value(G.DEEP4_4694), Value(40.0), G.WIDED_4708, Value(false)}; invoke(t241962, NM(3530), SITE(152507), t241963, uint32_t(5)); }); });
}
// b 143981
Value w17334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102891 = c[0]; Value t242818 = c[1]; if (t242818.undef()) t242818 = TX(120); Value col_102892 = t242818; Value t242819 = c[2]; if (t242819.undef()) t242819 = Value(1.0); Value a2_102893 = t242819; 
(void)({ const Value t242820 = self; ({ const Value t242821[] = {element(({ const Value t242822[] = {d_102891}; call(G.path3_4750, undefined, t242822, uint32_t(1)); }), 1.0), col_102892, a2_102893}; invoke(t242820, NM(3563), SITE(153446), t242821, uint32_t(3)); }); });
return undefined;
}
// lamp 144045
Value w17349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102952 = c[0]; Value d_102953 = c[1]; Value t242926 = c[2]; if (t242926.undef()) t242926 = (equal(kind3_102952, TX(143)) ? TX(149) : (truthy(({ const Value t242927 = regex(TX(13926), ""); ({ const Value t242928[] = {kind3_102952}; invoke(t242927, NM(72), SITE(153530), t242928, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102954 = t242926; 
Value p_102955 = ({ Value t242930 = ({ const Value t242929[] = {d_102953}; call(G.path3_4750, undefined, t242929, uint32_t(1)); }); element(t242930, (equal(kind3_102952, TX(287)) ? 0.0 : 1.0)); }); Value raw_102956 = (equal(Value(kindOf(col_102954)), TX(495)) ? element(get(self, NM(152), SITE(153531)), col_102954) : col_102954); Value glass3_102957 = ({ const Value t242931[] = {raw_102956, get(get(self, NM(152), SITE(153532)), NM(6), SITE(153533)), Value(1.0)}; call(G.ruby_390, undefined, t242931, uint32_t(3)); }); bool red_102958 = !equal(glass3_102957, raw_102956); Value on14_102959 = (equal(get(get(self, NM(171), SITE(153536)), NM(66), SITE(153537)), TX(8183)) ? Value(1.0) : ({ const Value t242935 = ({ Value t242933; t242933 = ({ const Value t242934 = get(get(self, NM(171), SITE(153534)), NM(66), SITE(153535)); if (t242934.none()) goto L242932; element(t242934, (equal(kind3_102952, TX(60)) ? TX(279) : (equal(kind3_102952, TX(287)) ? TX(5218) : (equal(kind3_102952, TX(7020)) ? TX(117) : kind3_102952)))); }); L242932: t242933; }); truthy(t242935) ? t242935 : Value(0.0); }));
(void)({ const bool t242936 = true; set(self, NM(470), Value(t242936), SITE(153538)); t242936; });
(void)({ const Value t242937 = self; ({ const Value t242938[] = {p_102955, glass3_102957, Value(1.0)}; invoke(t242937, NM(3563), SITE(153539), t242938, uint32_t(3)); }); });
if (red_102958) {
(void)({ const Value t242939 = self; ({ const Value t242940[] = {p_102955, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242939, NM(49), SITE(153540), t242940, uint32_t(4)); }); });
} else {
(void)({ const Value t242941 = self; ({ const Value t242942[] = {p_102955, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242941, NM(49), SITE(153541), t242942, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(153542)), NM(717), SITE(153543)))) {
{
Value n3_102960 = ({ const Value t242943[] = {d_102953}; call(G.nums2_4751, undefined, t242943, uint32_t(1)); }); Value x_102961 = ({ const Value t242944 = n3_102960; ({ const Value t242945[] = {Value(function(w17350, "", 2, {}, 2))}; invoke(t242944, NM(70), SITE(153544), t242945, uint32_t(1)); }); }); Value y_102962 = ({ const Value t242946 = n3_102960; ({ const Value t242947[] = {Value(function(w17351, "", 2, {}, 2))}; invoke(t242946, NM(70), SITE(153545), t242947, uint32_t(1)); }); });
(void)({ const Value t242948 = get(get(self, NM(171), SITE(153546)), NM(717), SITE(153547)); ({ const Value t242949[] = {made(SHAPE(1463), {kind3_102952, ({ const Value t242960 = ({ const Value t242950 = self; ({ const Value t242951[] = {d_102953}; invoke(t242950, NM(488), SITE(153548), t242951, uint32_t(1)); }); }); truthy(t242960) ? t242960 : listed({({ const Value t242952 = global(NM(14), SITE(153549)); ({ Arr* t242953 = array(1); spread(t242953, x_102961); const Value t242953r = invoke(t242952, NM(134), SITE(153550), t242953->a, uint32_t(t242953->n)); keep(t242953); t242953r; }); }), ({ const Value t242954 = global(NM(14), SITE(153551)); ({ Arr* t242955 = array(1); spread(t242955, y_102962); const Value t242955r = invoke(t242954, NM(134), SITE(153552), t242955->a, uint32_t(t242955->n)); keep(t242955); t242955r; }); }), ({ const Value t242956 = global(NM(14), SITE(153553)); ({ Arr* t242957 = array(1); spread(t242957, x_102961); const Value t242957r = invoke(t242956, NM(130), SITE(153554), t242957->a, uint32_t(t242957->n)); keep(t242957); t242957r; }); }), ({ const Value t242958 = global(NM(14), SITE(153555)); ({ Arr* t242959 = array(1); spread(t242959, y_102962); const Value t242959r = invoke(t242958, NM(130), SITE(153556), t242959->a, uint32_t(t242959->n)); keep(t242959); t242959r; }); })}); })})}; invoke(t242948, NM(2), SITE(153557), t242949, uint32_t(1)); }); });
}
}
if (less(on14_102959, Value(0.01), 1)) {
{
(void)({ const Value t242961 = self; ({ const Value t242962[] = {p_102955, element(G.GLOW2_4756, kind3_102952), on14_102959}; invoke(t242961, NM(3563), SITE(153558), t242962, uint32_t(3)); }); });
(void)({ const Value t242963 = self; ({ const Value t242964[] = {p_102955, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102952, TX(279)) || (equal(kind3_102952, TX(60)) && !truthy(({ Value t242966; t242966 = ({ const Value t242967 = get(get(self, NM(171), SITE(153559)), NM(66), SITE(153560)); if (t242967.none()) goto L242965; get(t242967, NM(392), SITE(153561)); }); L242965: t242966; })))) ? 0.04 : 0.12) * num(on14_102959)))}; invoke(t242963, NM(3563), SITE(153562), t242964, uint32_t(3)); }); });
}
}
(void)({ const bool t242968 = false; set(self, NM(470), Value(t242968), SITE(153563)); t242968; });
return undefined;
}
// hump 145492
Value w17412(const Call& c) { (void)c;     Value s2_103184 = c[0]; const Value t243298 = c[1]; needObject(t243298); Value top3_103185 = get(t243298, NM(13), SITE(153752)); Value tail4_103186 = c[2]; 
Value Z7_103187 = ({ const Value t243299 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t243300[] = {Value(function(w17413, "", 1, {tail4_103186}, 2))}; invoke(t243299, NM(16), SITE(153753), t243300, uint32_t(1)); }); }); Value H7_103188 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_103189 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t243301 = s2_103184; ({ const Value t243302[] = {({ const Value t243303 = Z7_103187; ({ const Value t243304[] = {Value(function(w17414, "", 2, {W9_103189, top3_103185, H7_103188}, 2))}; invoke(t243303, NM(16), SITE(153754), t243304, uint32_t(1)); }); }), TX(13929)}; invoke(t243301, NM(3567), SITE(153755), t243302, uint32_t(2)); }); });
for (Walk t243305(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t243305.next();) { Value x_103193 = t243305.now();
(void)({ const Value t243306 = s2_103184; ({ const Value t243307[] = {Value((num(x_103193) - 5.0)), add(x_103193, Value(5.0)), add(({ const Value t243308[] = {element(Z7_103187, 3.0)}; call(top3_103185, undefined, t243308, uint32_t(1)); }), Value(9.0)), add(({ const Value t243309[] = {element(Z7_103187, 3.0)}; call(top3_103185, undefined, t243309, uint32_t(1)); }), Value(11.2)), add(element(Z7_103187, 2.0), Value(2.0)), Value((num(element(Z7_103187, 3.0)) - 1.0)), TX(70)}; invoke(t243306, NM(488), SITE(153756), t243307, uint32_t(7)); }); });
}
return undefined;
}
// warm13 145914
Value w17469(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4792) && !equal(Value(kindOf(globalOr(NM(3576)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2095)))), TX(0)))) {
(void)(G.spare2_4792 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t243764 = G.spare2_4792; !truthy(t243764) ? t243764 : Value(!truthy(G.spare22_4793)); }))) {
(void)(G.spare22_4793 = call(G.born_4791, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t243763) { (void)t243763; 
(void)(G.spare22_4793 = null);
} }
return undefined;
}
// beat 146354
Value w17519(const Call& c) { (void)c;     Value q2_103547 = c[0]; 
return Value(({ double t244259 = (less(get(q2_103547, NM(185), SITE(154678)), Value(260.0), 1) ? 1.0 : (less(get(q2_103547, NM(185), SITE(154677)), Value(110.0), 1) ? 2.0 : (less(get(q2_103547, NM(185), SITE(154676)), Value(45.0), 1) ? 3.0 : 6.0))); (t244259 * (truthy(get(q2_103547, NM(1163), SITE(154680))) ? (less(get(q2_103547, NM(185), SITE(154679)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// under 146657
Value w17556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103773 = c[0]; Value st6_103774 = c[1]; 
Value h4_103775 = ({ const Value t244707 = ({ const Value t244705 = get(t_103773, NM(102), SITE(155064)); ({ const Value t244706[] = {Value(function(w17557, "", 1, {}, 2))}; invoke(t244705, NM(208), SITE(155065), t244706, uint32_t(1)); }); }); truthy(t244707) ? t244707 : element(get(t_103773, NM(102), SITE(155066)), 0.0); }); Value key7_103776 = ({ Value t244708 = add(Value(Jround(num(get(t_103773, NM(103), SITE(155067))))), TX(254)); add(t244708, Value(Jround((Jmod(num(get(st6_103774, NM(174), SITE(155068))), 24.0) * 12.0)))); });
if (equal(key7_103776, get(self, NM(221), SITE(155069)))) {
return get(self, NM(1424), SITE(155070));
}
(void)({ const Value t244709 = key7_103776; set(self, NM(221), t244709, SITE(155071)); t244709; });
Value A3_103777 = get(self, NM(1510), SITE(155072));
Box* L5_103778 = box(null);
(void)({ Value t244712 = get(A3_103777, NM(3590), SITE(155073)); Value t244713 = made(SHAPE(2235), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t244714 = get(self, NM(4), SITE(155074)); f2281(t244712, t244713, t244714, made(SHAPE(2391), {get(st6_103774, NM(174), SITE(155075)), ({ const Value t244710 = get(st6_103774, NM(507), SITE(155076)); truthy(t244710) ? t244710 : Value(0.0); }), Value(0.0), Value((num(({ Value t244711 = get(h4_103775, NM(60), SITE(155077)); add(t244711, get(h4_103775, NM(129), SITE(155078))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w17558, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L5_103778), 0)}, 2))})); });
Value z_103779 = ({ const Value t244715 = L5_103778->v; ({ const Value t244716[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244715, NM(193), SITE(155079), t244716, uint32_t(1)); }); }); Value m3_103780 = ({ const Value t244717[] = {Value(16.0)}; construct(global(NM(205), SITE(155080)), t244717, uint32_t(1)); });
(void)({ const Value t244718 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t244719[] = {Value(function(w17559, "", 2, {Value(reinterpret_cast<uint64_t>(L5_103778), 0), z_103779, m3_103780}, 2))}; invoke(t244718, NM(21), SITE(155081), t244719, uint32_t(1)); }); });
{ double k_103787 = 0.0;
for (; (k_103787 < 3.0); (k_103787 = (k_103787 + 1.0))) {
(void)({ double t244722 = (12.0 + k_103787); ({ const double t244721 = (num(element(z_103779, k_103787)) / 255.0); put(m3_103780, Value(t244722), Value(t244721)); t244721; }); });
} }
(void)({ const double t244723 = 1.0; put(m3_103780, Value(15.0), Value(t244723)); t244723; });
return ({ const Value t244724 = m3_103780; set(self, NM(1424), t244724, SITE(155082)); t244724; });
}
// function 148381
Value w17671(const Call& c) { (void)c;   Box* s2_104571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104571->v = Value(({ Value t246870 = s2_104571->v; double(i32(num(t246870)) ^ i32(double(int32_t(u32(num(s2_104571->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104571->v = Value(({ Value t246871 = s2_104571->v; double(i32(num(t246871)) ^ i32(double(u32(num(s2_104571->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104571->v = Value(({ Value t246872 = s2_104571->v; double(i32(num(t246872)) ^ i32(double(int32_t(u32(num(s2_104571->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104571->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// put7 149853
Value w17802(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_105279 = c.fn->held_()[0]; const double sx_105281 = num(c.fn->held_()[1]); const double cx_105280 = num(c.fn->held_()[2]); const Value c2_105284 = c.fn->held_()[3];  Value z_105286 = c[0]; Value o_105287 = c[1]; Value y_105288 = c[2]; Value r4_105289 = c[3]; Value a2_105290 = c[4]; 
return ({ const Value t249064 = self; ({ const Value t249065[] = {listed({({ Value t249067 = ({ Value t249066 = element(e_105279, 0.0); add(t249066, Value((sx_105281 * num(z_105286)))); }); add(t249067, Value((cx_105280 * num(o_105287)))); }), y_105288, Value(({ double t249069 = ({ Value t249068 = element(e_105279, 2.0); (num(t249068) - (cx_105280 * num(z_105286))); }); (t249069 + (sx_105281 * num(o_105287))); }))}), r4_105289, c2_105284, a2_105290, listed({Value(0.0), Value(0.0)})}; invoke(t249064, NM(1059), SITE(158911), t249065, uint32_t(5)); }); });
}
// function 150006
Value w17812(const Call& c) { (void)c;     Value q2_105412 = c[0]; 
return ({ const Value t249302 = ({ const Value t249300 = ({ const Value t249299 = ({ const bool t249298 = equal(get(q2_105412, NM(126), SITE(159060)), Value(0.0)); !t249298 ? Value(t249298) : get(q2_105412, NM(171), SITE(159061)); }); !truthy(t249299) ? t249299 : Value(!truthy(get(get(q2_105412, NM(171), SITE(159062)), NM(757), SITE(159063)))); }); !truthy(t249300) ? t249300 : Value(less(get(q2_105412, NM(473), SITE(159064)), Value(0.0), 1)); }); !truthy(t249302) ? t249302 : Value(({ Value t249301 = get(q2_105412, NM(473), SITE(159065)); less(t249301, Value((less(get(get(q2_105412, NM(171), SITE(159066)), NM(370), SITE(159067)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// P14 151597
Value w17946(const Call& c) { (void)c;     Value kind3_106333 = c[0]; Value out10_106334 = c[1]; Value sill3_106335 = c[2]; Value top3_106336 = c[3]; Value eng_106337 = c[4]; Value deg_106338 = c[5]; Value hz_106339 = c[6]; Value shake_106340 = c[7]; Value order3_106341 = c[8]; Value more8_106342 = c[9]; 
return ({ Obj* t251275 = object(10); t251275->put(NM(83), kind3_106333); t251275->put(NM(143), out10_106334); t251275->put(NM(813), sill3_106335); t251275->put(NM(13), top3_106336); t251275->put(NM(2149), eng_106337); t251275->put(NM(2076), deg_106338); t251275->put(NM(2706), hz_106339); t251275->put(NM(2450), shake_106340); t251275->put(NM(3754), order3_106341); copyInto(t251275, more8_106342); Value{t251275}; });
}
// clap 151876
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value o_106430 = c[0]; Value u_106431 = c[1]; 
(void)({ const Value t251465[] = {o_106430, Value(G.STAND2_5056), Value((-2.0)), Value((-6.0)), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251465, uint32_t(6)); });
double s2_106432 = (std::fabs(std::sin(((num(u_106431) * G.TAU63_5032) * 1.9))) * 0.1);
(void)({ const Value t251466 = o_106430; const Value t251467 = Value(10.0); const Value t251468 = element(t251466, t251467); const Value t251469 = add(t251468, Value(s2_106432)); put(t251466, t251467, t251469); t251469; });
(void)({ const Value t251470 = o_106430; const Value t251471 = Value(12.0); const Value t251472 = element(t251470, t251471); const double t251473 = (num(t251472) - s2_106432); put(t251470, t251471, Value(t251473)); t251473; });
return undefined;
}
// doused 153179
Value w18064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3776), SITE(162272));
}
// behind 153323
Value w18071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106969 = c[0]; Value v_106970 = c[1]; 
if ((!truthy(get(self, NM(677), SITE(162457))) || !truthy(get(self, NM(3464), SITE(162458))))) {
return undefined;
}
Value y_106971 = get(v_106970, NM(8), SITE(162459)); Value X_106972 = get(v_106970, NM(481), SITE(162460)); Value M7_106973 = get(self, NM(1424), SITE(162461));
(void)({ const Value t253471 = x_106969; invoke(t253471, NM(35), SITE(162462), nullptr, uint32_t(0)); });
(void)({ const Value t253472 = TX(241); set(x_106969, NM(325), t253472, SITE(162463)); t253472; });
(void)({ const Value t253473 = TX(225); set(x_106969, NM(303), t253473, SITE(162464)); t253473; });
if (!truthy(get(self, NM(3822), SITE(162465)))) {
{
{ double i_106974 = 0.0;
for (; ({ double t253475 = i_106974; (t253475 < (G.NM3_4583 * 4.0)); }); (void)(i_106974 = (i_106974 + 4.0))) {
if (truthy(element(M7_106973, (i_106974 + 3.0)))) {
{
Value a2_106975 = ({ const Value t253476[] = {element(M7_106973, i_106974)}; call(X_106972, undefined, t253476, uint32_t(1)); }); Value b_106976 = ({ const Value t253477[] = {element(M7_106973, (i_106974 + 1.0))}; call(X_106972, undefined, t253477, uint32_t(1)); });
if ((less(b_106976, Value(0.0), 0) || less(a2_106975, get(v_106970, NM(4), SITE(162466)), 1))) {
continue;
}
bool oil3_106977 = equal(element(M7_106973, (i_106974 + 3.0)), Value(2.0));
(void)({ const Value t253478 = element(M7_106973, (i_106974 + 2.0)); set(x_106969, NM(30), t253478, SITE(162467)); t253478; });
(void)({ const Value t253483 = (truthy(get(self, NM(372), SITE(162469))) ? ({ const Value t253479 = self; ({ const Value t253480[] = {({ Value t253481 = G.MARKR_5108; element(t253481, (num(element(M7_106973, (i_106974 + 3.0))) - 1.0)); })}; invoke(t253479, NM(372), SITE(162468), t253480, uint32_t(1)); }); }) : ({ Value t253482 = G.MARK_5107; element(t253482, (num(element(M7_106973, (i_106974 + 3.0))) - 1.0)); })); set(x_106969, NM(27), t253483, SITE(162470)); t253483; });
(void)({ const Value t253484 = x_106969; ({ const Value t253485[] = {a2_106975, add(y_106971, Value((oil3_106977 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_106976) - num(a2_106975)))), Value((oil3_106977 ? 1.5 : 2.0))}; invoke(t253484, NM(46), SITE(162471), t253485, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t253486 = 1.0; set(x_106969, NM(30), Value(t253486), SITE(162472)); t253486; });
if (truthy(get(self, NM(101), SITE(162473)))) {
{
Value p_106978 = ({ const Value t253487[] = {get(self, NM(101), SITE(162474))}; call(X_106972, undefined, t253487, uint32_t(1)); });
if ((less(p_106978, add(get(v_106970, NM(4), SITE(162475)), Value(20.0)), 0) && less(p_106978, Value((-400.0)), 1))) {
(void)({ const Value t253488 = self; ({ const Value t253489[] = {x_106969, v_106970, p_106978}; invoke(t253488, NM(568), SITE(162476), t253489, uint32_t(3)); }); });
}
if ((less(get(self, NM(166), SITE(162477)), Value(25.0), 0) && less(get(get(self, NM(219), SITE(162478)), NM(1913), SITE(162479)), Value(3.0), 0))) {
(void)({ const Value t253490 = self; ({ const Value t253491[] = {x_106969, v_106970}; invoke(t253490, NM(489), SITE(162480), t253491, uint32_t(2)); }); });
}
}
}
(void)({ const Value t253492 = self; ({ const Value t253493[] = {x_106969, v_106970}; invoke(t253492, NM(2905), SITE(162481), t253493, uint32_t(2)); }); });
(void)({ const Value t253494 = self; ({ const Value t253495[] = {x_106969, v_106970}; invoke(t253494, NM(1839), SITE(162482), t253495, uint32_t(2)); }); });
(void)({ const Value t253496 = self; ({ const Value t253497[] = {x_106969, v_106970, Value(0.0)}; invoke(t253496, NM(3259), SITE(162483), t253497, uint32_t(3)); }); });
{ double i_106979 = 0.0;
for (; ({ double t253499 = i_106979; less(Value(t253499), lengthOf(get(self, NM(200), SITE(162484)), SITE(162485)), 0); }); (i_106979 = (i_106979 + 1.0))) {
if (!truthy(get(({ Value t253500 = get(self, NM(200), SITE(162486)); element(t253500, i_106979); }), NM(1964), SITE(162487)))) {
(void)({ const Value t253501 = self; ({ const Value t253502[] = {x_106969, v_106970, ({ Value t253503 = get(self, NM(200), SITE(162488)); element(t253503, i_106979); })}; invoke(t253501, NM(764), SITE(162489), t253502, uint32_t(3)); }); });
}
} }
(void)({ const Value t253504 = x_106969; invoke(t253504, NM(40), SITE(162490), nullptr, uint32_t(0)); });
return undefined;
}
// waits 155033
Value w18177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2373), SITE(164595)))) {
return made(SHAPE(2489), {get(self, NM(2373), SITE(164596))});
}
if ((!truthy(({ const Value t255820 = self; invoke(t255820, NM(1530), SITE(164597), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(164598)), Value(0.0), 2))) {
return null;
}
Value A3_107893 = get(self, NM(1510), SITE(164599));
if (truthy(get(self, NM(2325), SITE(164600)))) {
return made(SHAPE(613), {Value(1.0)});
}
if (!truthy(({ const Value t255821 = self; invoke(t255821, NM(1530), SITE(164601), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2384), {({ const Value t255822[] = {A3_107893, ({ const Value t255823 = get(self, NM(3854), SITE(164602)); truthy(t255823) ? t255823 : Value(0.0); }), get(self, NM(221), SITE(164603))}; call(G.parts2_258, undefined, t255822, uint32_t(3)); })});
}
// bulbs 155910
Value w18256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_108349 = c[0]; Value high4_108350 = c[1]; Value w_108351 = c[2]; Value h4_108352 = c[3]; 
Value v_108353 = ({ Value t257499; t257499 = ({ const Value t257500 = get(get(A3_108349, NM(537), SITE(166336)), NM(3595), SITE(166337)); if (t257500.none()) goto L257498; get(t257500, NM(545), SITE(166338)); }); L257498: t257499; }); Value m3_108354 = get(get(A3_108349, NM(4), SITE(166339)), NM(457), SITE(166340));
if ((!truthy(v_108353) || !truthy(m3_108354))) {
return null;
}
double a2_108355 = 1000000000.0; double b_108356 = (-1000000000.0);
for (Walk t257501(listed({Value(0.86), Value(2.74)})); t257501.next();) { Value u_108357 = t257501.now();
{
Value p_108358 = ({ const Value t257502 = get(A3_108349, NM(1565), SITE(166341)); ({ const Value t257503[] = {add(get(m3_108354, NM(103), SITE(166342)), Value(11.0)), Value((-1.85)), u_108357}; invoke(t257502, NM(1059), SITE(166343), t257503, uint32_t(3)); }); }); double x_108359 = ({ Value t257504 = element(p_108358, 0.0); (num(t257504) - num(element(get(A3_108349, NM(287), SITE(166344)), 0.0))); }); double y_108360 = ({ Value t257505 = element(p_108358, 1.0); (num(t257505) - num(element(get(A3_108349, NM(287), SITE(166345)), 1.0))); }); double z_108361 = ({ Value t257506 = element(p_108358, 2.0); (num(t257506) - num(element(get(A3_108349, NM(287), SITE(166346)), 2.0))); }); Value k_108362 = ({ double t257509 = ({ double t257508 = ({ double t257507 = (num(element(v_108353, 3.0)) * x_108359); (t257507 + (num(element(v_108353, 7.0)) * y_108360)); }); (t257508 + (num(element(v_108353, 11.0)) * z_108361)); }); add(Value(t257509), element(v_108353, 15.0)); });
if (less(k_108362, Value(1.0), 0)) {
return null;
}
Value q2_108363 = add(high4_108350, Value(({ double t257513 = ((1.0 - (num(({ double t257512 = ({ double t257511 = ({ double t257510 = (num(element(v_108353, 1.0)) * x_108359); (t257510 + (num(element(v_108353, 5.0)) * y_108360)); }); (t257511 + (num(element(v_108353, 9.0)) * z_108361)); }); add(Value(t257512), element(v_108353, 13.0)); })) / num(k_108362))) / 2.0); (t257513 * (num(h4_108352) - num(high4_108350))); })));
(void)(a2_108355 = Jmin(a2_108355, num(q2_108363)));
(void)(b_108356 = Jmax(b_108356, num(q2_108363)));
}
}
return listed({Value(a2_108355), Value(b_108356)});
}
// now 156166
Value w18294(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257701 = ({ const Value t257699 = get(G.D8_5169, NM(100), SITE(166511)); ({ const Value t257700[] = {Value(function(w18295, "", 1, {}, 2))}; invoke(t257699, NM(208), SITE(166512), t257700, uint32_t(1)); }); }); truthy(t257701) ? t257701 : element(get(G.D8_5169, NM(100), SITE(166513)), 0.0); });
}
// swipe 156360
Value w18317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_108475 = box(null); Box* x02_108476 = box(Value(0.0)); Box* y02_108477 = box(Value(0.0)); Box* dx_108478 = box(Value(0.0)); Box* vx_108479 = box(Value(0.0)); Box* last4_108480 = box(Value(0.0)); Box* on14_108481 = box(Value(false)); Box* W9_108482 = box(Value(1.0)); Box* way4_108483 = box(Value(0.0)); Box* land3_108484 = box(null);
Value at19_108485 = Value(function(w18318, "at19", 0, {self}, 2)); Value side8_108486 = Value(object());
Value beside8_108487 = Value(function(w18319, "beside8", 1, {self}, 2));
Value show4_108488 = Value(function(w18320, "show4", 1, {side8_108486, at19_108485, beside8_108487, self}, 2));

Value settle5_108491 = Value(function(w18323, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land3_108484), 0)}, 2));
Value end2_108492 = Value(function(w18324, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_108475), 0), Value(reinterpret_cast<uint64_t>(on14_108481), 0), Value(reinterpret_cast<uint64_t>(way4_108483), 0), Value(reinterpret_cast<uint64_t>(dx_108478), 0), Value(reinterpret_cast<uint64_t>(W9_108482), 0), Value(reinterpret_cast<uint64_t>(vx_108479), 0), beside8_108487, settle5_108491, Value(reinterpret_cast<uint64_t>(land3_108484), 0), at19_108485, side8_108486, self}, 2));
(void)({ const Value t257859 = get(self, NM(488), SITE(166689)); ({ const Value t257860[] = {TX(5109), Value(function(w18326, "", 1, {Value(reinterpret_cast<uint64_t>(id_108475), 0), settle5_108491, Value(reinterpret_cast<uint64_t>(x02_108476), 0), Value(reinterpret_cast<uint64_t>(y02_108477), 0), Value(reinterpret_cast<uint64_t>(way4_108483), 0), Value(reinterpret_cast<uint64_t>(vx_108479), 0), Value(reinterpret_cast<uint64_t>(dx_108478), 0), Value(reinterpret_cast<uint64_t>(on14_108481), 0), Value(reinterpret_cast<uint64_t>(last4_108480), 0), at19_108485, Value(reinterpret_cast<uint64_t>(W9_108482), 0), Value(reinterpret_cast<uint64_t>(land3_108484), 0)}, 2))}; invoke(t257859, NM(2572), SITE(166690), t257860, uint32_t(2)); }); });
(void)({ const Value t257861[] = {TX(5110), Value(function(w18327, "", 1, {Value(reinterpret_cast<uint64_t>(id_108475), 0), Value(reinterpret_cast<uint64_t>(x02_108476), 0), Value(reinterpret_cast<uint64_t>(on14_108481), 0), Value(reinterpret_cast<uint64_t>(y02_108477), 0), at19_108485, Value(reinterpret_cast<uint64_t>(last4_108480), 0), Value(reinterpret_cast<uint64_t>(dx_108478), 0), Value(reinterpret_cast<uint64_t>(vx_108479), 0), Value(reinterpret_cast<uint64_t>(W9_108482), 0), Value(reinterpret_cast<uint64_t>(way4_108483), 0), show4_108488}, 2))}; call(global(NM(2572), SITE(166691)), undefined, t257861, uint32_t(2)); });
(void)({ const Value t257862[] = {TX(5111), Value(function(w18328, "", 1, {Value(reinterpret_cast<uint64_t>(id_108475), 0), Value(reinterpret_cast<uint64_t>(last4_108480), 0), Value(reinterpret_cast<uint64_t>(vx_108479), 0), end2_108492}, 2))}; call(global(NM(2572), SITE(166692)), undefined, t257862, uint32_t(2)); });
(void)({ const Value t257863[] = {TX(5112), Value(function(w18329, "", 1, {Value(reinterpret_cast<uint64_t>(id_108475), 0), end2_108492}, 2))}; call(global(NM(2572), SITE(166693)), undefined, t257863, uint32_t(2)); });
return undefined;
}
// function 156458
Value w18334(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_108518 = c.fn->held_()[0]; const Value i_108516 = c.fn->held_()[1];  Value c3_108531 = c[0]; 
Value b2_108532 = ({ const Value t258092[] = {get(c3_108531, NM(532), SITE(166909))}; call(best2_108518, undefined, t258092, uint32_t(1)); });
return glue({TX(14224), get(c3_108531, NM(532), SITE(166910)), TX(5155), (equal(get(c3_108531, NM(532), SITE(166911)), i_108516) ? TX(2613) : TX(2)), TX(14225), ({ const Value t258093[] = {({ const Value t258094[] = {c3_108531}; call(G.called_5178, undefined, t258094, uint32_t(1)); })}; call(G.h_5179, undefined, t258093, uint32_t(1)); }), TX(14226), ({ ({ const Value t258095 = G.U_21; ({ const Value t258096[] = {null, c3_108531}; invoke(t258095, NM(76), SITE(166912), t258096, uint32_t(2)); }); }); (({ const Value t258097 = G.U_21; ({ const Value t258098[] = {TX(2824), get(c3_108531, NM(2003), SITE(166913))}; invoke(t258097, NM(103), SITE(166914), t258098, uint32_t(2)); }); })); }), TX(14227), (less(get(get(c3_108531, NM(1274), SITE(166920)), NM(755), SITE(166921)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_108531, NM(1274), SITE(166915)), NM(755), SITE(166916))) * 1000.0))), TX(14228)) : add(({ const Value t258099 = get(get(c3_108531, NM(1274), SITE(166917)), NM(755), SITE(166918)); ({ const Value t258100[] = {Value(1.0)}; invoke(t258099, NM(437), SITE(166919), t258100, uint32_t(1)); }); }), TX(69))), TX(2992), (truthy(b2_108532) ? add(TX(14229), ({ const Value t258101 = get(b2_108532, NM(2105), SITE(166922)); ({ const Value t258102[] = {Value(2.0)}; invoke(t258101, NM(437), SITE(166923), t258102, uint32_t(1)); }); })) : add(TX(14230), ({ const Value t258104 = get(({ Value t258103 = get(c3_108531, NM(1458), SITE(166924)); element(t258103, get(get(get(self, NM(3876), SITE(166925)), NM(3896), SITE(166926)), NM(1458), SITE(166927))); }), NM(2022), SITE(166928)); ({ const Value t258105[] = {Value(2.0)}; invoke(t258104, NM(437), SITE(166929), t258105, uint32_t(1)); }); }))), TX(14231)});
}
// function 158650
Value w18513(const Call& c) { (void)c;   const Value w_109303 = c.fn->held_()[0];  Value q2_109311 = c[0]; 
return Value(({ Value t260174 = get(q2_109311, NM(80), SITE(168866)); equal(t260174, get(w_109303, NM(1831), SITE(168867))); }));
}
// function 159811
Value w18617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109637 = c[0]; Value b_109638 = c[1]; 
return Value(({ Value t261664 = ({ const Value t261661 = ({ Value t261660 = get(self, NM(3184), SITE(170457)); element(t261660, get(a2_109637, NM(80), SITE(170458))); }); !t261661.none() ? t261661 : Value((-99.0)); }); (num(t261664) - num(({ const Value t261663 = ({ Value t261662 = get(self, NM(3184), SITE(170459)); element(t261662, get(b_109638, NM(80), SITE(170460))); }); !t261663.none() ? t261663 : Value((-99.0)); }))); }));
}
// function 159839
Value w18620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109643 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170473))) - num(t_109643)) < 60.0));
}
// function 160442
Value w18882(const Call& c) { Globals& G = *now_; (void)c;     Value e_110036 = c[0]; 
return Value(({ Value t263755 = ({ const Value t263753[] = {e_110036}; call(G.eve5_5383, undefined, t263753, uint32_t(1)); }); (num(t263755) * num(({ const Value t263754[] = {e_110036}; call(G.dry5_5381, undefined, t263754, uint32_t(1)); }))); }));
}
// function 160519
Value w18904(const Call& c) { (void)c;     Value e_110063 = c[0]; 
return Value((({ double t263795 = ({ double t263794 = ({ Value t263791 = ({ const Value t263787 = e_110063; ({ const Value t263788[] = {TX(265), TX(571), TX(14449)}; invoke(t263787, NM(81), SITE(171839), t263788, uint32_t(3)); }); }); (num(t263791) * num(({ const Value t263789 = e_110063; ({ const Value t263790[] = {Value((-5.0)), Value(1.0)}; invoke(t263789, NM(624), SITE(171840), t263790, uint32_t(2)); }); }))); }); (t263794 * num(({ const Value t263792 = e_110063; ({ const Value t263793[] = {Value(50.0), Value(200.0)}; invoke(t263792, NM(652), SITE(171841), t263793, uint32_t(2)); }); }))); }); (t263795 * double(less(get(e_110063, NM(140), SITE(171842)), Value(2200.0), 0))); }) * 1.5));
}
// function 160588
Value w18970(const Call& c) { (void)c;     Value e_110129 = c[0]; 
return Value((({ Value t264277 = ({ Value t264273 = get(e_110129, NM(549), SITE(172092)); add(t264273, Value((0.5 * num(get(e_110129, NM(4086), SITE(172093)))))); }); (num(t264277) * num(({ Value t264276 = ({ const Value t264274 = e_110129; ({ const Value t264275[] = {TX(24), TX(2103)}; invoke(t264274, NM(81), SITE(172094), t264275, uint32_t(2)); }); }); add(t264276, Value((0.5 * double(equal(get(e_110129, NM(623), SITE(172095)), TX(14465)))))); }))); }) * 0.55));
}
// function 161904
Value w19198(const Call& c) { (void)c;   const Value c2_110763 = c.fn->held_()[0];  Value b_110764 = c[0]; 
return ({ const Value t266937 = b_110764; !truthy(t266937) ? t266937 : ({ const Value t266936[] = {Value(function(w19199, "", 2, {c2_110763, b_110764}, 2))}; construct(global(NM(3257), SITE(174404)), t266936, uint32_t(1)); }); });
}
// function 163054
Value w19375(const Call& c) { (void)c;     Value x_111386 = c[0]; 
return (equal(Value(kindOf(x_111386)), TX(495)) ? add(TX(12240), x_111386) : x_111386);
}
// function 163739
Value w19426(const Call& c) { (void)c;     Value q2_111668 = c[0]; 
return Value(less(element(q2_111668, 0.0), Value(300.0), 1));
}
// lanes 164443
Value w19477(const Call& c) { (void)c;      
return Value(0.0);
}
// sc 164765
double f19521(Value d_112233, Value m3_112195) { Globals& G = *now_; 
return ({ double t271409 = (num(m3_112195) * G.Z02_5464); (t271409 / num(add(Value(G.Z02_5464), d_112233))); });
}
Value w19521(const Call& c) { (void)c; const Value m3_112195 = c.fn->held_()[0]; return Value(f19521(c[0], m3_112195)); }
// tone3 164917
Value f19543(Value q2_112370, Value I2_112367, Value L5_112364) { Globals& G = *now_; 
Value v_112371 = ({ const Value t271578 = I2_112367; ({ const Value t271579[] = {q2_112370}; invoke(t271578, NM(75), SITE(178399), t271579, uint32_t(1)); }); });
if (!truthy(v_112371)) {
(void)({ const Value t271580 = I2_112367; ({ const Value t271581[] = {q2_112370, (v_112371 = ({ const Value t271582[] = {({ const Value t271583[] = {({ const Value t271584 = L5_112364; ({ const Value t271585[] = {({ const Value t271586[] = {q2_112370}; call(G.hex5_2577, undefined, t271586, uint32_t(1)); })}; invoke(t271584, NM(193), SITE(178400), t271585, uint32_t(1)); }); }), get(L5_112364, NM(104), SITE(178401)), Value((0.3 * num(get(L5_112364, NM(65), SITE(178402)))))}; call(G.mixc3_2579, undefined, t271583, uint32_t(3)); })}; call(G.css2_2578, undefined, t271582, uint32_t(1)); }))}; invoke(t271580, NM(76), SITE(178403), t271581, uint32_t(2)); }); });
}
return v_112371;
}
Value w19543(const Call& c) { (void)c; const Value I2_112367 = c.fn->held_()[0]; const Value L5_112364 = c.fn->held_()[1]; return Value(f19543(c[0], I2_112367, L5_112364)); }
// text 165153
Value w19575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112548 = c[0]; Value s2_112549 = c[1]; Value px3_112550 = c[2]; Value py2_112551 = c[3]; Value col_112552 = c[4]; 
if (truthy(({ const Value t271909 = get(self, NM(1204), SITE(178667)); !truthy(t271909) ? t271909 : Value(less(get(get(get(self, NM(1204), SITE(178668)), NM(207), SITE(178669)), NM(502), SITE(178670)), Value(0.12), 1)); }))) {
{
(void)({ const double t271910 = 3.0; set(x_112548, NM(290), Value(t271910), SITE(178671)); t271910; });
(void)({ const Value t271911 = TX(225); set(x_112548, NM(303), t271911, SITE(178672)); t271911; });
(void)({ const Value t271912 = TX(2624); set(x_112548, NM(289), t271912, SITE(178673)); t271912; });
(void)({ const Value t271913 = x_112548; ({ const Value t271914[] = {s2_112549, px3_112550, py2_112551}; invoke(t271913, NM(1896), SITE(178674), t271914, uint32_t(3)); }); });
}
}
(void)({ const Value t271915 = col_112552; set(x_112548, NM(27), t271915, SITE(178675)); t271915; });
(void)({ const Value t271916 = x_112548; ({ const Value t271917[] = {s2_112549, px3_112550, py2_112551}; invoke(t271916, NM(33), SITE(178676), t271917, uint32_t(3)); }); });
return undefined;
}
// function 165680
Value w19615(const Call& c) { (void)c;   const Value q2_112687 = c.fn->held_()[0]; const Value x_112689 = c.fn->held_()[1];  Value b2_112692 = c[0]; 
return Value(less(Value(({ Value t272192 = get(b2_112692, NM(472), SITE(178953)); (num(t272192) - num(get(q2_112687, NM(461), SITE(178954)))); })), x_112689, 1));
}
// byHand 168048
Value w19804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275366; t275366 = ({ const Value t275368 = get(({ const Value t275367 = get(self, NM(3876), SITE(182163)); invoke(t275367, NM(4223), SITE(182164), nullptr, uint32_t(0)); }), NM(2577), SITE(182165)); if (t275368.none()) goto L275365; get(t275368, NM(2625), SITE(182166)); }); L275365: t275366; }), Value(1.0)));
}
// function 168861
Value w19877(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0];  Value q2_114032 = c[0]; 
return ({ double t277294 = (truthy(element(q2_114032, 3.0)) ? 16.0 : 0.0); add(Value(t277294), get(({ const Value t277292 = x_113883; ({ const Value t277293[] = {element(q2_114032, 1.0)}; invoke(t277292, NM(28), SITE(184562), t277293, uint32_t(1)); }); }), NM(29), SITE(184563))); });
}
// function 169093
Value w19910(const Call& c) { (void)c;   const double y_113905 = num(c.fn->held_()[0]); const bool tiny_114140 = truthy(c.fn->held_()[1]); const double e_113910 = num(c.fn->held_()[2]); const double a2_114139 = num(c.fn->held_()[3]); const Value L0_113938 = c.fn->held_()[4]; const Value x_113883 = c.fn->held_()[5]; const Value at19_114114 = c.fn->held_()[6]; const Value soft9_113908 = c.fn->held_()[7]; const Value range3_113944 = c.fn->held_()[8]; Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value L5_114144 = c[0]; Value i2_114145 = c[1]; 
return ({ double t277463 = ((y_113905 - 46.0) + (num(i2_114145) * 16.0)); f19903(t277463, L5_114144, Value(((tiny_114140 && less(i2_114145, Value(3.0), 0)) ? (e_113910 - 96.0) : a2_114139)), L0_113938, e_113910, x_113883, at19_114114, soft9_113908, range3_113944, pour_113925, fuel2_113926, level2_113928); });
}
// function 169585
Value w19955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277917 = self; invoke(t277917, NM(1064), SITE(185038), nullptr, uint32_t(0)); });
}
// withMenu 170104
Value w20004(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114573 = c[0]; 
Value ok2_114574 = Value(function(w20005, "ok2", 1, {m3_114573}, 2));
if (truthy(({ const Value t278483 = ({ const Value t278482[] = {get(m3_114573, NM(2623), SITE(185601))}; call(G.codes_5630, undefined, t278482, uint32_t(1)); }); ({ const Value t278484[] = {ok2_114574}; invoke(t278483, NM(73), SITE(185602), t278484, uint32_t(1)); }); }))) {
return ({ Obj* t278485 = object(2); copyInto(t278485, m3_114573); t278485->put(NM(2623), ({ const Value t278489 = ({ const Value t278487 = ({ const Value t278486[] = {get(m3_114573, NM(2623), SITE(185603))}; call(G.codes_5630, undefined, t278486, uint32_t(1)); }); ({ const Value t278488[] = {ok2_114574}; invoke(t278487, NM(70), SITE(185604), t278488, uint32_t(1)); }); }); invoke(t278489, NM(17), SITE(185605), nullptr, uint32_t(0)); })); Value{t278485}; });
}
Value n3_114575 = ({ const Value t278490 = row({9.0, 11.0, 3.0, 12.0, 14.0, 15.0, 2.0, 10.0, 8.0}); ({ const Value t278491[] = {Value(function(w20007, "", 1, {ok2_114574, m3_114573}, 2))}; invoke(t278490, NM(208), SITE(185606), t278491, uint32_t(1)); }); });
return ({ Obj* t278492 = object(2); copyInto(t278492, m3_114573); t278492->put(NM(2623), (equal(n3_114575, ({ 0.0; undefined; })) ? TX(14911) : glue({TX(74), n3_114575, TX(979)}))); Value{t278492}; });
}
// raw 170173
Value w20021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114600 = c[0]; Value code_114601 = c[1]; 
if (!truthy(code_114601)) {
return Value(0.0);
}
if (truthy(({ const Value t278574 = code_114601; ({ const Value t278575[] = {TX(1)}; invoke(t278574, NM(443), SITE(185664), t278575, uint32_t(1)); }); }))) {
return ({ const Value t278576 = global(NM(14), SITE(185665)); ({ Arr* t278577 = array(1); spread(t278577, ({ const Value t278579 = ({ const Value t278578[] = {code_114601}; call(G.codes_5630, undefined, t278578, uint32_t(1)); }); ({ const Value t278580[] = {Value(function(w20022, "", 1, {p_114600, self}, 2))}; invoke(t278579, NM(16), SITE(185666), t278580, uint32_t(1)); }); })); const Value t278577r = invoke(t278576, NM(130), SITE(185667), t278577->a, uint32_t(t278577->n)); keep(t278577); t278577r; }); });
}
if (equal(element(code_114601, 0.0), TX(74))) {
{
Value n3_114606 = ({ const Value t278581[] = {({ const Value t278582 = code_114601; ({ const Value t278583[] = {Value(1.0)}; invoke(t278582, NM(74), SITE(185669), t278583, uint32_t(1)); }); })}; call(global(NM(414), SITE(185668)), undefined, t278581, uint32_t(1)); }); Value b_114607 = element(get(p_114600, NM(2695), SITE(185670)), n3_114606);
if (truthy(({ const Value t278584 = code_114601; ({ const Value t278585[] = {TX(979)}; invoke(t278584, NM(202), SITE(185671), t278585, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(185672)), n3_114606)) ? 1.0 : 0.0));
}
return (truthy(b_114607) ? ({ const Value t278586 = get(b_114607, NM(114), SITE(185673)); truthy(t278586) ? t278586 : Value((truthy(get(b_114607, NM(3047), SITE(185674))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_114602 = num(({ const Value t278587 = code_114601; ({ const Value t278588[] = {Value(1.0), Value((-1.0))}; invoke(t278587, NM(74), SITE(185675), t278588, uint32_t(2)); }); })); Value v_114603 = ({ const Value t278589 = element(get(p_114600, NM(4311), SITE(185676)), i_114602); !t278589.none() ? t278589 : Value(0.0); }); Value r4_114604 = ({ const Value t278590 = element(get(self, NM(698), SITE(185677)), i_114602); !t278590.none() ? t278590 : Value(0.0); });
return (truthy(({ const Value t278595 = code_114601; ({ const Value t278596[] = {TX(2974)}; invoke(t278595, NM(202), SITE(185678), t278596, uint32_t(1)); }); })) ? ({ const Value t278591[] = {Value(({ double t278592 = (num(v_114603) - num(r4_114604)); (t278592 / (1.0 - num(r4_114604))); }))}; call(G.clamp40_5642, undefined, t278591, uint32_t(1)); }) : ({ const Value t278593[] = {Value(({ double t278594 = (num(r4_114604) - num(v_114603)); (t278594 / num(add(Value(1.0), r4_114604))); }))}; call(G.clamp40_5642, undefined, t278593, uint32_t(1)); }));
}
// report 171588
Value w20126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_115076 = c[0]; 
Value W9_115077 = get(self, NM(219), SITE(187459)); Value m3_115078 = get(self, NM(1077), SITE(187460)); Value X_115079 = get(self, NM(1565), SITE(187461));
(void)({ const Value t280281 = self; invoke(t280281, NM(1702), SITE(187462), nullptr, uint32_t(0)); });
Value O2_115080 = get(self, NM(3754), SITE(187463)); Value p_115081 = ({ const Value t280282 = O2_115080; ({ const Value t280283[] = {m3_115078}; invoke(t280282, NM(229), SITE(187464), t280283, uint32_t(1)); }); });
(void)({ const Value t280284 = add(p_115081, Value(1.0)); set(W9_115077, NM(1145), t280284, SITE(187465)); t280284; });
(void)({ const double t280287 = Jmax(0.0, ({ Value t280286 = ({ Value t280285 = get(X_115079, NM(461), SITE(187466)); add(t280285, get(X_115079, NM(85), SITE(187467))); }); (num(t280286) - num(get(m3_115078, NM(103), SITE(187468)))); })); set(W9_115077, NM(12), Value(t280287), SITE(187469)); t280287; });
(void)({ const Value t280288 = get(m3_115078, NM(2034), SITE(187470)); set(W9_115077, NM(2034), t280288, SITE(187471)); t280288; });
(void)({ const Value t280289 = get(m3_115078, NM(2270), SITE(187472)); set(W9_115077, NM(2270), t280289, SITE(187473)); t280289; });
(void)({ const Value t280290 = get(m3_115078, NM(143), SITE(187474)); set(W9_115077, NM(143), t280290, SITE(187475)); t280290; });
{
Value f3_115083 = get(W9_115077, NM(785), SITE(187476)); Value h4_115084 = get(m3_115078, NM(2034), SITE(187477));
(void)({ const double t280291 = (less(h4_115084, Value(0.0), 2) ? 0.0 : 1.0); set(f3_115083, NM(449), Value(t280291), SITE(187478)); t280291; });
(void)({ const double t280292 = (less(h4_115084, Value(30.0), 0) ? (1.0 - (num(h4_115084) / 30.0)) : 0.0); set(f3_115083, NM(499), Value(t280292), SITE(187479)); t280292; });
(void)({ const bool t280293 = equal(get(m3_115078, NM(143), SITE(187480)), TX(2936)); set(f3_115083, NM(1326), Value(t280293), SITE(187481)); t280293; });
}

(void)({ const Value t280295 = (less(p_115081, Value(0.0), 1) ? ({ Value t280294 = element(O2_115080, (num(p_115081) - 1.0)); f20127(t280294, get(self, NM(60), SITE(187482)), true, m3_115078); }) : null); set(W9_115077, NM(656), t280295, SITE(187483)); t280295; });
(void)({ const Value t280297 = (less(p_115081, Value((num(lengthOf(O2_115080, SITE(187485))) - 1.0)), 0) ? ({ Value t280296 = element(O2_115080, add(p_115081, Value(1.0))); f20127(t280296, get(self, NM(129), SITE(187484)), false, m3_115078); }) : null); set(W9_115077, NM(1507), t280297, SITE(187486)); t280297; });
{ double i_115088 = 0.0;
for (; ({ double t280299 = i_115088; less(Value(t280299), lengthOf(get(self, NM(3927), SITE(187487)), SITE(187488)), 0); }); (i_115088 = (i_115088 + 1.0))) {
{
Value b_115089 = ({ Value t280300 = get(self, NM(3927), SITE(187489)); element(t280300, i_115088); }); Value f3_115090 = ({ Value t280301 = get(W9_115077, NM(1567), SITE(187490)); element(t280301, i_115088); });
(void)({ const Value t280302 = get(b_115089, NM(103), SITE(187491)); set(f3_115090, NM(103), t280302, SITE(187492)); t280302; });
(void)({ const Value t280303 = get(b_115089, NM(8), SITE(187493)); set(f3_115090, NM(8), t280303, SITE(187494)); t280303; });
(void)({ const Value t280304 = get(b_115089, NM(296), SITE(187495)); set(f3_115090, NM(296), t280304, SITE(187496)); t280304; });
(void)({ const Value t280305 = get(b_115089, NM(866), SITE(187497)); set(f3_115090, NM(866), t280305, SITE(187498)); t280305; });
(void)({ const Value t280306 = get(b_115089, NM(857), SITE(187499)); set(f3_115090, NM(857), t280306, SITE(187500)); t280306; });
(void)({ const Value t280307 = get(b_115089, NM(85), SITE(187501)); set(f3_115090, NM(85), t280307, SITE(187502)); t280307; });
(void)({ const Value t280308 = get(b_115089, NM(4), SITE(187503)); set(f3_115090, NM(4), t280308, SITE(187504)); t280308; });
(void)({ const Value t280309 = get(b_115089, NM(2034), SITE(187505)); set(f3_115090, NM(2034), t280309, SITE(187506)); t280309; });
(void)({ const Value t280310 = get(b_115089, NM(143), SITE(187507)); set(f3_115090, NM(143), t280310, SITE(187508)); t280310; });
(void)({ const Value t280313 = add(({ const Value t280311 = O2_115080; ({ const Value t280312[] = {b_115089}; invoke(t280311, NM(229), SITE(187509), t280312, uint32_t(1)); }); }), Value(1.0)); set(f3_115090, NM(1145), t280313, SITE(187510)); t280313; });
(void)({ const bool t280314 = !equal(get(b_115089, NM(507), SITE(187511)), null); set(f3_115090, NM(862), Value(t280314), SITE(187512)); t280314; });
if (!truthy(get(b_115089, NM(1077), SITE(187513)))) {
{
(void)({ const Value t280315 = get(b_115089, NM(0), SITE(187514)); set(f3_115090, NM(0), t280315, SITE(187515)); t280315; });
(void)({ const Value t280316 = get(get(b_115089, NM(302), SITE(187516)), NM(38), SITE(187517)); set(f3_115090, NM(38), t280316, SITE(187518)); t280316; });
(void)({ const Value t280317 = get(b_115089, NM(2027), SITE(187519)); set(f3_115090, NM(2027), t280317, SITE(187520)); t280317; });
(void)({ const Value t280318 = get(b_115089, NM(392), SITE(187521)); set(f3_115090, NM(392), t280318, SITE(187522)); t280318; });
}
}
}
} }
if (truthy(({ const bool t280322 = equal(get(W9_115077, NM(1913), SITE(187523)), TX(2897)); !t280322 ? Value(t280322) : ({ const bool t280321 = !equal(get(m3_115078, NM(507), SITE(187524)), null); t280321 ? Value(t280321) : ({ const Value t280320 = get(m3_115078, NM(143), SITE(187525)); !truthy(t280320) ? t280320 : Value((less(get(m3_115078, NM(296), SITE(187526)), Value(1.0), 0) || (({ Value t280319 = get(W9_115077, NM(174), SITE(187527)); (num(t280319) - num(get(m3_115078, NM(3775), SITE(187528)))); }) > 12.0))); }); }); }))) {
{
(void)({ const Value t280323 = TX(2896); set(W9_115077, NM(1913), t280323, SITE(187529)); t280323; });
(void)({ const Value t280325 = ({ const Value t280324 = self; invoke(t280324, NM(2087), SITE(187530), nullptr, uint32_t(0)); }); set(W9_115077, NM(2087), t280325, SITE(187531)); t280325; });
}
} else {
if (truthy(({ const Value t280326 = get(W9_115077, NM(2087), SITE(187532)); !truthy(t280326) ? t280326 : Value(!truthy(get(get(W9_115077, NM(2087), SITE(187533)), NM(2378), SITE(187534)))); }))) {
{
Value r4_115091 = ({ const Value t280327 = self; invoke(t280327, NM(2087), SITE(187535), nullptr, uint32_t(0)); });
if (truthy(({ const Value t280330 = get(r4_115091, NM(2378), SITE(187536)); truthy(t280330) ? t280330 : Value((Jmod(num(({ const Value t280329 = add(({ const Value t280328 = get(self, NM(4337), SITE(187537)); truthy(t280328) ? t280328 : Value(0.0); }), Value(1.0)); set(self, NM(4337), t280329, SITE(187538)); t280329; })), 30.0) == 0.0)); }))) {
(void)({ const Value t280331 = r4_115091; set(W9_115077, NM(2087), t280331, SITE(187539)); t280331; });
}
}
}
}
return undefined;
}
// ask 172333
Value w20174(const Call& c) { (void)c;      
return listed({TX(15044), listed({listed({TX(630), TX(15045), TX(15046)}), listed({TX(3059), TX(15047), TX(15048)})})});
}
// lines 172446
Value w20212(const Call& c) { (void)c;     Value x_115191 = c[0]; 
return ({ Arr* t280422 = array(9); t280422->push(listed({TX(2), glue({TX(15172), (truthy(get(get(x_115191, NM(116), SITE(187689)), NM(765), SITE(187690))) ? TX(15173) : TX(15174))})})); spread(t280422, (truthy(get(get(x_115191, NM(116), SITE(187691)), NM(765), SITE(187692))) ? listed({listed({TX(248), TX(212)}), listed({TX(2), TX(15175)}), listed({TX(2652), TX(15176), TX(117)}), listed({TX(2), TX(15177)}), listed({TX(2652), TX(15178), TX(117)}), listed({TX(2), TX(15179)}), listed({TX(248), TX(609)})}) : Value(array()))); t280422->push(listed({TX(3248), TX(15180), TX(15181)})); t280422->push(listed({TX(3248), (truthy(({ const Value t280423 = get(get(get(x_115191, NM(103), SITE(187693)), NM(2158), SITE(187694)), NM(2161), SITE(187695)); truthy(t280423) ? t280423 : get(get(get(x_115191, NM(103), SITE(187696)), NM(2158), SITE(187697)), NM(2163), SITE(187698)); })) ? TX(15182) : TX(15183)), TX(15184)})); t280422->push(listed({TX(3052), TX(15185), TX(15184)})); t280422->push(listed({TX(2), TX(15186), TX(15187)})); t280422->push(listed({TX(3052), TX(15188), TX(15184)})); t280422->push(listed({TX(248), TX(15189)})); t280422->push(listed({TX(2), TX(15190)})); Value{t280422}; });
}
// act 172908
Value w20345(const Call& c) { (void)c;     Value x_115317 = c[0]; Value k_115318 = c[1]; Value D11_115319 = c[2]; 
(void)({ Value t280524 = get(get(x_115317, NM(103), SITE(187843)), NM(2212), SITE(187844)); ({ const Value t280523 = (equal(k_115318, TX(2330)) ? TX(3239) : TX(3240)); set(t280524, NM(101), t280523, SITE(187845)); t280523; }); });
if (equal(k_115318, TX(2330))) {
{
(void)({ const double t280525 = 1.0; set(get(x_115317, NM(116), SITE(187846)), NM(133), Value(t280525), SITE(187847)); t280525; });
(void)({ const Value t280526 = D11_115319; ({ const Value t280527[] = {get(x_115317, NM(103), SITE(187848))}; invoke(t280526, NM(2744), SITE(187849), t280527, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173127
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value x_115387 = c[0]; 
return ({ const Value t280580 = ({ const Value t280578[] = {x_115387}; call(G.open8_5727, undefined, t280578, uint32_t(1)); }); truthy(t280580) ? t280580 : ({ const Value t280579[] = {x_115387}; call(G.night9_5728, undefined, t280579, uint32_t(1)); }); });
}
// tyreName 173745
Value w20471(const Call& c) { Globals& G = *now_; (void)c;     Value i_115479 = c[0]; Value t_115480 = c[1]; 
return ((equal(i_115479, Value(14.0)) && equal(t_115480, TX(3358))) ? TX(15941) : get(element(G.TYRES2_5786, t_115480), NM(91), SITE(188056)));
}
// movesText 173885
Value w20494(const Call& c) { Globals& G = *now_; (void)c;     Value l_115515 = c[0]; 
return ({ const Value t280748 = ({ const Value t280746 = ({ const Value t280745[] = {l_115515}; call(G.added_5834, undefined, t280745, uint32_t(1)); }); ({ const Value t280747[] = {Value(function(w20495, "", 1, {}, 2))}; invoke(t280746, NM(16), SITE(188103), t280747, uint32_t(1)); }); }); ({ const Value t280749[] = {TX(2835)}; invoke(t280748, NM(17), SITE(188104), t280749, uint32_t(1)); }); });
}
// die 173933
Value w20504(const Call& c) { (void)c;     Value a2_115534 = c[0]; Value b_115535 = c[1]; Value c2_115536 = c[2]; 
double h4_115537 = double(i32(({ double t280769 = ({ double t280768 = (num(a2_115534) * 374761393.0); (t280768 + (num(b_115535) * 668265263.0)); }); (t280769 + (num(c2_115536) * 2147483647.0)); })) | i32(0.0));
(void)(h4_115537 = Jimul(({ double t280770 = h4_115537; double(i32(t280770) ^ i32(double(u32(h4_115537) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t280771 = h4_115537; double(i32(t280771) ^ i32(double(u32(h4_115537) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// wayOf 174172
Value w20579(const Call& c) { Globals& G = *now_; (void)c;     Value km_115682 = c[0]; 
return Value(Jmax(num(km_115682), ({ double t281078 = G.EVENINGKM_5906; Jmin(t281078, (num(km_115682) * G.STAND3_5907)); })));
}
// jobsNow 174179
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115688 = c[0]; 
Value j_115689 = (truthy(({ const Value t281083[] = {s2_115688, Value(Jmin(0.75, ({ double t281085 = (0.36 + (num(get(s2_115688, NM(91), SITE(188330))) / 400.0)); (t281085 + (0.03 * num(({ const Value t281084 = get(s2_115688, NM(2326), SITE(188331)); truthy(t281084) ? t281084 : Value(0.0); })))); })))}; call(G.hit_5763, undefined, t281083, uint32_t(2)); })) ? f5799(s2_115688, undefined) : null);
return (truthy(j_115689) ? listed({j_115689}) : Value(array()));
}
// function 174384
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115701 = c[0]; 
return ({ const bool t281103 = equal(get(q2_115701, NM(152), SITE(188353)), TX(776)); t281103 ? Value(t281103) : ({ const Value t281101 = G.TWOSEATS_5919; ({ const Value t281102[] = {get(q2_115701, NM(532), SITE(188354))}; invoke(t281101, NM(443), SITE(188355), t281102, uint32_t(1)); }); }); });
}
// text 174566
Value w20654(const Call& c) { (void)c;      
return TX(16003);
}
// ok 174570
Value w20666(const Call& c) { (void)c;     Value s2_115775 = c[0]; 
return ({ const Value t281225 = get(s2_115775, NM(1516), SITE(188459)); ({ const Value t281226[] = {Value(function(w20667, "", 1, {s2_115775}, 2))}; invoke(t281225, NM(73), SITE(188460), t281226, uint32_t(1)); }); });
}
// title 174570
Value w20668(const Call& c) { (void)c;      
return TX(16011);
}
// spanner 174869
Value w20739(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115894 = c[0]; Value id_115895 = c[1]; 
(void)({ const Value t281583[] = {s2_115894}; call(G.free2_5944, undefined, t281583, uint32_t(1)); });
Value c2_115896 = ({ const Value t281584[] = {s2_115894, id_115895}; call(G.own8_5871, undefined, t281584, uint32_t(2)); });
(void)({ const Value t281585[] = {({ const Value t281589 = ({ Value t281587; t281587 = ({ const Value t281588 = c2_115896; if (t281588.none()) goto L281586; get(t281588, NM(2148), SITE(188741)); }); L281586: t281587; }); !truthy(t281589) ? t281589 : Value(less(get(get(c2_115896, NM(2148), SITE(188742)), NM(12), SITE(188743)), Value(0.0), 1)); }), TX(16077)}; call(G.need2_5943, undefined, t281585, uint32_t(2)); });
(void)({ const Value t281590[] = {s2_115894}; call(G.evening_5945, undefined, t281590, uint32_t(1)); });
(void)({ const Value t281593 = ({ const Value t281591[] = {({ Value t281592 = get(s2_115894, NM(260), SITE(188744)); add(t281592, Value(((100.0 - num(get(s2_115894, NM(260), SITE(188745)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281591, uint32_t(3)); }); set(s2_115894, NM(260), t281593, SITE(188746)); t281593; });
(void)({ const Value t281594[] = {c2_115896, Value(0.05)}; call(G.learn_5889, undefined, t281594, uint32_t(2)); });
if (equal(get(get(c2_115896, NM(2148), SITE(188747)), NM(603), SITE(188748)), TX(3020))) {
{
Value x_115897 = ({ const Value t281595 = G.W8_6022; ({ const Value t281596[] = {c2_115896}; invoke(t281595, NM(2142), SITE(188749), t281596, uint32_t(1)); }); }); Value i_115898 = get(c2_115896, NM(532), SITE(188750));
if ((({ const Value t281597 = get(c2_115896, NM(2148), SITE(188751)); const Value t281599 = get(t281597, NM(12), SITE(188752)); const double t281600 = (num(t281599) - 1.0); set(t281597, NM(12), Value(t281600), SITE(188753)); t281600; }) <= 0.0)) {
{
Value bad_115899 = ({ const Value t281601[] = {s2_115894, get(get(c2_115896, NM(2148), SITE(188754)), NM(1134), SITE(188755))}; call(G.hit_5763, undefined, t281601, uint32_t(2)); }); Value t_115900 = ({ const Value t281602 = G.W8_6022; ({ const Value t281603[] = {s2_115894, c2_115896, get(get(c2_115896, NM(2148), SITE(188756)), NM(655), SITE(188757)), bad_115899, TX(3155)}; invoke(t281602, NM(2138), SITE(188758), t281603, uint32_t(5)); }); });
(void)({ const Value t281604[] = {s2_115894, t_115900}; call(G.note_5833, undefined, t281604, uint32_t(2)); });
(void)({ const Value t281605[] = {s2_115894, TX(3155), i_115898, ({ const Value t281609 = ({ Value t281607; t281607 = ({ const Value t281608 = x_115897; if (t281608.none()) goto L281606; get(t281608, NM(91), SITE(188759)); }); L281606: t281607; }); truthy(t281609) ? t281609 : TX(3137); }), ({ const Value t281613 = ({ Value t281611; t281611 = ({ const Value t281612 = x_115897; if (t281612.none()) goto L281610; get(t281612, NM(815), SITE(188760)); }); L281610: t281611; }); truthy(t281613) ? t281613 : listed({TX(1567)}); }), Value((3.0 * num(({ const Value t281617 = ({ Value t281615; t281615 = ({ const Value t281616 = x_115897; if (t281616.none()) goto L281614; get(t281616, NM(2188), SITE(188761)); }); L281614: t281615; }); truthy(t281617) ? t281617 : Value(3.0); })))), bad_115899}; call(G.show3_5940, undefined, t281605, uint32_t(7)); });
}
} else {
(void)({ const Value t281618[] = {s2_115894, TX(3155), i_115898, ({ const Value t281622 = ({ Value t281620; t281620 = ({ const Value t281621 = x_115897; if (t281621.none()) goto L281619; get(t281621, NM(91), SITE(188762)); }); L281619: t281620; }); truthy(t281622) ? t281622 : TX(3137); }), ({ const Value t281626 = ({ Value t281624; t281624 = ({ const Value t281625 = x_115897; if (t281625.none()) goto L281623; get(t281625, NM(815), SITE(188763)); }); L281623: t281624; }); truthy(t281626) ? t281626 : listed({TX(1567)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281618, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t281627[] = {s2_115894, TX(3155), get(c2_115896, NM(532), SITE(188764)), get(({ const Value t281628[] = {get(get(c2_115896, NM(2148), SITE(188765)), NM(603), SITE(188766)), get(c2_115896, NM(532), SITE(188767))}; call(G.jobOf_5800, undefined, t281628, uint32_t(2)); }), NM(91), SITE(188768)), ({ const Value t281630 = ({ Value t281629 = G.BENCH3_5939; element(t281629, get(get(c2_115896, NM(2148), SITE(188769)), NM(603), SITE(188770))); }); truthy(t281630) ? t281630 : listed({TX(3545)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281627, uint32_t(6)); });
if ((({ const Value t281631 = get(c2_115896, NM(2148), SITE(188771)); const Value t281633 = get(t281631, NM(12), SITE(188772)); const double t281634 = (num(t281633) - 1.0); set(t281631, NM(12), Value(t281634), SITE(188773)); t281634; }) <= 0.0)) {
{
Value j_115901 = get(c2_115896, NM(2148), SITE(188774));
(void)({ const Value t281635 = null; set(c2_115896, NM(2148), t281635, SITE(188775)); t281635; });
(void)({ const Value t281636[] = {s2_115894, ({ Value t281639 = ({ const Value t281637[] = {s2_115894, TX(16078), listed({TX(16079), TX(16080), TX(16081), TX(2)})}; call(G.say3_5765, undefined, t281637, uint32_t(3)); }); add(t281639, ({ Value t281638 = get(j_115901, NM(603), SITE(188776)); f5863(s2_115894, c2_115896, t281638, get(j_115901, NM(1134), SITE(188777)), TX(3155)); })); })}; call(G.note_5833, undefined, t281636, uint32_t(2)); });
}
}
return undefined;
}
// carOf2 175562
Value w20828(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116136 = c[0]; 
Value e_116137 = get(s2_116136, NM(2255), SITE(189484));
return (equal(get(e_116137, NM(2252), SITE(189488)), TX(3615)) ? get(s2_116136, NM(2103), SITE(189485)) : ({ const Value t282560 = get(e_116137, NM(1128), SITE(189486)); truthy(t282560) ? t282560 : ({ const Value t282559[] = {s2_116136, get(e_116137, NM(2252), SITE(189487))}; call(G.own8_5871, undefined, t282559, uint32_t(2)); }); }));
}
// tuneLimits 175855
Value w20845(const Call& c) { (void)c;     Value car3_116174 = c[0]; 
return made(SHAPE(2846), {listed({Value(0.8), Value((truthy(get(get(car3_116174, NM(815), SITE(189539)), NM(2070), SITE(189540))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t282630 = get(get(car3_116174, NM(815), SITE(189541)), NM(2304), SITE(189542)); !truthy(t282630) ? t282630 : Value(less(({ const Value t282629 = get(car3_116174, NM(924), SITE(189543)); truthy(t282629) ? t282629 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t282631 = get(car3_116174, NM(2155), SITE(189544)); truthy(t282631) ? t282631 : Value(1.0); }), ({ const Value t282632 = get(car3_116174, NM(2155), SITE(189545)); truthy(t282632) ? t282632 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 176760
Value w20939(const Call& c) { (void)c;     Value x_116381 = c[0]; 
return element(x_116381, 1.0);
}
// function 176831
Value w20996(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116479 = c[0]; Value b_116480 = c[1]; 
return Value(({ Value t283941 = get(element(G.CARS6_5767, a2_116479), NM(2261), SITE(190874)); (num(t283941) - num(get(element(G.CARS6_5767, b_116480), NM(2261), SITE(190875)))); }));
}
// market 176836
Value w20999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116484 = c[0]; Value id_116485 = c[1]; 
Value l_116486 = ({ const Value t283950 = get(s2_116484, NM(1318), SITE(190882)); ({ const Value t283951[] = {Value(function(w21000, "", 1, {id_116485}, 2))}; invoke(t283950, NM(208), SITE(190883), t283951, uint32_t(1)); }); });
if (!truthy(l_116486)) {
return made(SHAPE(2904), {TX(3946), TX(3958), ({ Value t283953 = listed({TX(16637), TX(16638), TX(16639), TX(16640)}); element(t283953, ({ const Value t283952[] = {s2_116484}; call(G.tier_5926, undefined, t283952, uint32_t(1)); })); }), G.SCREENS_6016, ({ Arr* t283954 = array(3); spread(t283954, ({ const Value t283958 = ({ const Value t283956 = ({ Arr* t283955 = array(1); spread(t283955, get(s2_116484, NM(1318), SITE(190884))); Value{t283955}; }); ({ const Value t283957[] = {Value(function(w21001, "", 2, {}, 2))}; invoke(t283956, NM(78), SITE(190885), t283957, uint32_t(1)); }); }); ({ const Value t283959[] = {Value(function(w21002, "", 1, {s2_116484}, 2))}; invoke(t283958, NM(16), SITE(190886), t283959, uint32_t(1)); }); })); t283954->push(made(SHAPE(847), {TX(2), listed({made(SHAPE(2887), {TX(16630), listed({TX(16629)}), TX(16641)})})})); t283954->push(made(SHAPE(875), {Value(1.0), TX(16642), (truthy(({ const Value t283965 = lengthOf(get(s2_116484, NM(2290), SITE(190891)), SITE(190892)); !truthy(t283965) ? t283965 : Value(!truthy(get(s2_116484, NM(2103), SITE(190893)))); })) ? glue({TX(16554), ({ const Value t283960[] = {({ const Value t283961 = global(NM(14), SITE(190887)); ({ Arr* t283962 = array(1); spread(t283962, ({ const Value t283963 = get(s2_116484, NM(2290), SITE(190888)); ({ const Value t283964[] = {Value(function(w21003, "", 1, {}, 2))}; invoke(t283963, NM(16), SITE(190889), t283964, uint32_t(1)); }); })); const Value t283962r = invoke(t283961, NM(134), SITE(190890), t283962->a, uint32_t(t283962->n)); keep(t283962); t283962r; }); })}; call(G.money_5756, undefined, t283960, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_116484, NM(2103), SITE(190896))) ? glue({TX(16643), ({ const Value t283966[] = {get(get(s2_116484, NM(2103), SITE(190894)), NM(532), SITE(190895))}; call(G.a_5785, undefined, t283966, uint32_t(1)); }), TX(16644)}) : TX(16645)), (truthy(({ const Value t283969 = get(s2_116484, NM(2103), SITE(190899)); truthy(t283969) ? t283969 : get(s2_116484, NM(2285), SITE(190900)); })) ? Value(array()) : ({ const Value t283967 = get(s2_116484, NM(2290), SITE(190897)); ({ const Value t283968[] = {Value(function(w21004, "", 2, {s2_116484}, 2))}; invoke(t283967, NM(206), SITE(190898), t283968, uint32_t(1)); }); }))})); Value{t283954}; })});
}
Value c2_116487 = get(l_116486, NM(1146), SITE(190901)); Value clues_116488 = ({ const Value t283970 = get(l_116486, NM(2131), SITE(190902)); ({ const Value t283971[] = {Value(function(w21005, "", 1, {c2_116487}, 2))}; invoke(t283970, NM(16), SITE(190903), t283971, uint32_t(1)); }); }); Value k_116489 = get(l_116486, NM(2331), SITE(190904));
return made(SHAPE(2905), {TX(3946), glue({({ const Value t283972[] = {get(c2_116487, NM(532), SITE(190905))}; call(G.carName_5773, undefined, t283972, uint32_t(1)); }), TX(2835), get(({ Value t283973 = G.CARS6_5767; element(t283973, get(c2_116487, NM(532), SITE(190906))); }), NM(652), SITE(190907))}), glue({get(l_116486, NM(123), SITE(190908)), TX(67), (truthy(get(l_116486, NM(1313), SITE(190910))) ? glue({TX(16646), ({ const Value t283974[] = {get(l_116486, NM(1313), SITE(190909))}; call(G.money_5756, undefined, t283974, uint32_t(1)); }), TX(2884)}) : TX(2))}), get(c2_116487, NM(532), SITE(190911)), ({ const Value t283975[] = {c2_116487}; call(G.coatOf2_5846, undefined, t283975, uint32_t(1)); }), get(l_116486, NM(80), SITE(190912)), (truthy(get(l_116486, NM(4364), SITE(190913))) ? TX(2) : TX(16647)), listed({listed({TX(16648), ({ const Value t283976[] = {get(l_116486, NM(751), SITE(190914))}; call(G.money_5756, undefined, t283976, uint32_t(1)); })}), listed({TX(16649), glue({({ const Value t283977[] = {get(({ Value t283978 = G.CARS6_5767; element(t283978, get(c2_116487, NM(532), SITE(190915))); }), NM(2262), SITE(190916))}; call(G.money_5756, undefined, t283977, uint32_t(1)); }), TX(3104), ({ const Value t283979[] = {get(({ Value t283980 = G.CARS6_5767; element(t283980, get(c2_116487, NM(532), SITE(190917))); }), NM(2261), SITE(190918))}; call(G.money_5756, undefined, t283979, uint32_t(1)); })})}), listed({TX(2847), glue({({ const Value t283981[] = {get(c2_116487, NM(532), SITE(190919)), get(get(c2_116487, NM(1845), SITE(190920)), NM(83), SITE(190921))}; call(G.tyreName_5787, undefined, t283981, uint32_t(2)); }), TX(2835), get(get(c2_116487, NM(1845), SITE(190922)), NM(12), SITE(190923)), TX(5114)})}), listed({TX(3965), ({ const Value t283982[] = {get(s2_116484, NM(2121), SITE(190924))}; call(G.money_5756, undefined, t283982, uint32_t(1)); })})}), f5909(s2_116484, c2_116487), listed({TX(3946)}), listed({made(SHAPE(850), {TX(16650), ({ const Value t284001 = ({ Arr* t283983 = array(3); spread(t283983, (truthy(({ const Value t283984 = get(l_116486, NM(4364), SITE(190928)); truthy(t283984) ? t283984 : get(l_116486, NM(2330), SITE(190929)); })) ? (truthy(lengthOf(clues_116488, SITE(190926))) ? clues_116488 : listed({(truthy(get(l_116486, NM(2330), SITE(190925))) ? TX(16538) : TX(16651))})) : (truthy(get(l_116486, NM(3909), SITE(190927))) ? Value(array()) : listed({TX(16652)})))); spread(t283983, (truthy(get(l_116486, NM(3909), SITE(190937))) ? listed({(truthy(lengthOf(get(l_116486, NM(3909), SITE(190935)), SITE(190936))) ? ({ const Value t283989 = ({ const Value t283987 = ({ const Value t283985 = get(l_116486, NM(3909), SITE(190930)); ({ const Value t283986[] = {Value(function(w21006, "", 1, {c2_116487}, 2))}; invoke(t283985, NM(16), SITE(190931), t283986, uint32_t(1)); }); }); ({ const Value t283988[] = {global(NM(332), SITE(190932))}; invoke(t283987, NM(70), SITE(190933), t283988, uint32_t(1)); }); }); ({ const Value t283990[] = {TX(67)}; invoke(t283989, NM(17), SITE(190934), t283990, uint32_t(1)); }); }) : TX(16653))}) : Value(array()))); spread(t283983, (truthy(k_116489) ? listed({glue({get(({ Value t283991 = G.HANDS_5801; element(t283991, get(k_116489, NM(425), SITE(190938))); }), NM(91), SITE(190939)), TX(16654), ({ const Value t283992[] = {get(k_116489, NM(2001), SITE(190940))}; call(G.cond_6012, undefined, t283992, uint32_t(1)); }), TX(16655), ({ const Value t283993[] = {get(k_116489, NM(2008), SITE(190941))}; call(G.cond_6012, undefined, t283993, uint32_t(1)); }), TX(16656), ({ const Value t283994[] = {get(k_116489, NM(2152), SITE(190942))}; call(G.cond_6012, undefined, t283994, uint32_t(1)); }), TX(3039), (truthy(({ const Value t284000 = lengthOf(get(k_116489, NM(4365), SITE(190948)), SITE(190949)); truthy(t284000) ? t284000 : get(l_116486, NM(1198), SITE(190950)); })) ? add(({ const Value t283998 = ({ const Value t283996 = ({ Arr* t283995 = array(2); spread(t283995, get(k_116489, NM(4365), SITE(190943))); spread(t283995, (truthy(get(l_116486, NM(1198), SITE(190945))) ? listed({get(l_116486, NM(1198), SITE(190944))}) : Value(array()))); Value{t283995}; }); ({ const Value t283997[] = {Value(function(w21007, "", 1, {c2_116487}, 2))}; invoke(t283996, NM(16), SITE(190946), t283997, uint32_t(1)); }); }); ({ const Value t283999[] = {TX(3039)}; invoke(t283998, NM(17), SITE(190947), t283999, uint32_t(1)); }); }), TX(2884)) : TX(16657))})}) : Value(array()))); Value{t283983}; }); ({ const Value t284002[] = {TX(67)}; invoke(t284001, NM(17), SITE(190951), t284002, uint32_t(1)); }); }), listed({({ const Value t284003[] = {TX(16658), listed({TX(16659), get(l_116486, NM(80), SITE(190952))}), made(SHAPE(860), {TX(16647), (truthy(get(l_116486, NM(4364), SITE(190953))) ? TX(16660) : TX(2))})}; call(G.ch_6013, undefined, t284003, uint32_t(3)); }), ({ const Value t284004[] = {TX(16661), listed({TX(16662), get(l_116486, NM(80), SITE(190954))}), made(SHAPE(856), {Value(1.0), TX(16663), (truthy(get(l_116486, NM(2330), SITE(190955))) ? TX(16030) : TX(2))})}; call(G.ch_6013, undefined, t284004, uint32_t(3)); }), ({ const Value t284005[] = {TX(16664), listed({TX(14046), get(l_116486, NM(80), SITE(190956)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16665), (truthy(k_116489) ? TX(16031) : TX(2))})}; call(G.ch_6013, undefined, t284005, uint32_t(3)); }), ({ const Value t284006[] = {TX(16666), listed({TX(14046), get(l_116486, NM(80), SITE(190957)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16546), (truthy(k_116489) ? TX(16031) : TX(2))})}; call(G.ch_6013, undefined, t284006, uint32_t(3)); })})}), made(SHAPE(850), {TX(16667), ({ const Value t284007[] = {s2_116484, c2_116487}; call(G.toRace_5873, undefined, t284007, uint32_t(2)); }), Value(array())}), made(SHAPE(847), {TX(16668), ({ Arr* t284008 = array(3); t284008->push(({ const Value t284009[] = {TX(16669), listed({TX(4889), get(l_116486, NM(80), SITE(190958))}), made(SHAPE(860), {TX(16670), (truthy(get(l_116486, NM(2332), SITE(190959))) ? TX(16032) : TX(2))})}; call(G.ch_6013, undefined, t284009, uint32_t(3)); })); t284008->push(({ const Value t284010[] = {TX(16671), listed({TX(4891), get(l_116486, NM(80), SITE(190960))}), made(SHAPE(2906), {get(l_116486, NM(751), SITE(190961)), Value(true), (less(lengthOf(get(s2_116484, NM(1516), SITE(190962)), SITE(190963)), Value(4.0), 3) ? TX(16672) : TX(2))})}; call(G.ch_6013, undefined, t284010, uint32_t(3)); })); spread(t284008, (less(get(l_116486, NM(751), SITE(190974)), Value(12000.0), 3) ? listed({({ const Value t284011[] = {TX(16673), listed({TX(4892), get(l_116486, NM(80), SITE(190964))}), made(SHAPE(855), {({ const Value t284012[] = {Value((num(get(l_116486, NM(751), SITE(190965))) * 0.35))}; call(G.round52_5757, undefined, t284012, uint32_t(1)); }), glue({TX(16674), ({ const Value t284013[] = {Value((({ Value t284015 = get(l_116486, NM(751), SITE(190966)); (num(t284015) - num(({ const Value t284014[] = {Value((num(get(l_116486, NM(751), SITE(190967))) * 0.35))}; call(G.round52_5757, undefined, t284014, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5756, undefined, t284013, uint32_t(1)); }), TX(16675)}), (less(get(s2_116484, NM(91), SITE(190973)), Value(40.0), 0) ? TX(16676) : (truthy(get(s2_116484, NM(2190), SITE(190972))) ? TX(16677) : (({ Value t284017 = get(get(s2_116484, NM(2158), SITE(190970)), NM(4366), SITE(190971)); less(t284017, ({ const Value t284016[] = {s2_116484}; call(G.stamp2_5870, undefined, t284016, uint32_t(1)); }), 1); }) ? TX(16121) : (less(lengthOf(get(s2_116484, NM(1516), SITE(190968)), SITE(190969)), Value(4.0), 3) ? TX(16672) : TX(2)))))})}; call(G.ch_6013, undefined, t284011, uint32_t(3)); })}) : Value(array()))); Value{t284008}; })})})});
}
// over 177120
Value w21081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116657 = c[0]; Value t_116658 = c[1]; 
return ({ const Value t284532 = ({ const bool t284531 = (!truthy(get(r4_116657, NM(670), SITE(191579))) && !!truthy(({ const Value t284529[] = {get(get(r4_116657, NM(1146), SITE(191580)), NM(532), SITE(191581))}; call(G.doomOf_133, undefined, t284529, uint32_t(1)); }))); !t284531 ? Value(t284531) : ({ const Value t284530[] = {get(get(self, NM(3876), SITE(191582)), NM(863), SITE(191583)), r4_116657}; call(G.settled_6034, undefined, t284530, uint32_t(2)); }); }); !truthy(t284532) ? t284532 : Value((less(get(t_116658, NM(2001), SITE(191584)), Value(0.0), 2) || less(get(t_116658, NM(2008), SITE(191585)), Value(0.0), 2))); });
}
// function 178534
Value w21246(const Call& c) { (void)c;     Value q2_117082 = c[0]; 
return get(q2_117082, NM(174), SITE(192805));
}
// DECK 178541
Value w21249(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6112);
}
// RARE 179768
Value w21455(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6235;
}
// homeOf 179775
Value w21462(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6203;
}
// at 181269
Value w21654(const Call& c) { (void)c;   const Value w_117963 = c.fn->held_()[0];  Value t_117964 = c[0]; 
return made(SHAPE(2947), {({ const Value t288063 = w_117963; ({ const Value t288064[] = {t_117964}; invoke(t288063, NM(81), SITE(194562), t288064, uint32_t(1)); }); })});
}
// at 183468
Value w21884(const Call& c) { (void)c;   const Value h4_118568 = c.fn->held_()[0]; const Value a2_118567 = c.fn->held_()[1]; const Value P15_118566 = c.fn->held_()[2];  Value t_118571 = c[0]; 
return made(SHAPE(2952), {({ const Value t289408 = h4_118568; ({ const Value t289409[] = {t_118571}; invoke(t289408, NM(81), SITE(195428), t289409, uint32_t(1)); }); }), listed({Value(function(w21885, "", 1, {t_118571, a2_118567, P15_118566}, 2))})});
}
// function 183672
Value w21941(const Call& c) { (void)c;     Value q2_118750 = c[0]; Value n3_118751 = c[1]; 
return Value((Jmod(num(n3_118751), 3.0) < 2.0));
}
// where 184621
Value w22063(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119057 = c[0]; 
return (truthy(({ Value t291006; t291006 = ({ const Value t291007 = get(self, NM(296), SITE(196881)); if (t291007.none()) goto L291005; get(t291007, NM(2411), SITE(196882)); }); L291005: t291006; })) ? Value((1.0 - num(({ const Value t291003 = q2_119057; !t291003.none() ? t291003 : Value(0.5); })))) : ({ const Value t291004 = q2_119057; !t291004.none() ? t291004 : Value(0.5); }));
}
// ctx 184646
Value w22071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3027), {get(self, NM(142), SITE(196933)), get(self, NM(678), SITE(196934)), get(get(self, NM(296), SITE(196935)), NM(126), SITE(196936)), ({ const Value t291071 = get(get(self, NM(779), SITE(196937)), NM(1232), SITE(196938)); truthy(t291071) ? t291071 : Value(0.0); }), get(get(self, NM(296), SITE(196939)), NM(1128), SITE(196940))});
}
// still 184943
Value w22125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119242 = c[0]; Value w_119243 = c[1]; Value h4_119244 = c[2]; Value d_119245 = c[3]; Value z_119246 = c[4]; Value ox_119247 = c[5]; Value oy_119248 = c[6]; Value s2_119249 = c[7]; Value a2_119250 = c[8]; 
Value key7_119251 = ({ const Value t291715 = listed({get(self, NM(647), SITE(197561)), get(s2_119249, NM(2410), SITE(197562)), get(s2_119249, NM(2414), SITE(197563)), get(s2_119249, NM(488), SITE(197564)), get(s2_119249, NM(2413), SITE(197565)), get(s2_119249, NM(2421), SITE(197566)), get(s2_119249, NM(1983), SITE(197567)), get(s2_119249, NM(2408), SITE(197568)), get(s2_119249, NM(2411), SITE(197569)), ({ Value t291704; t291704 = ({ const Value t291705 = get(s2_119249, NM(2409), SITE(197570)); if (t291705.none()) goto L291703; get(t291705, NM(2492), SITE(197571)); }); L291703: t291704; }), ({ Value t291707; t291707 = ({ const Value t291708 = get(s2_119249, NM(2409), SITE(197572)); if (t291708.none()) goto L291706; get(t291708, NM(121), SITE(197573)); }); L291706: t291707; }), ({ Value t291710; t291710 = ({ const Value t291712 = ({ Value t291711 = G.PLACE5_6283; element(t291711, get(self, NM(647), SITE(197574))); }); if (t291712.none()) goto L291709; const Value t291713 = get(t291712, NM(221), SITE(197575)); if (t291713.none()) goto L291709; ({ const Value t291714[] = {s2_119249}; call(t291713, t291712, t291714, uint32_t(1)); }); }); L291709: t291710; })}); invoke(t291715, NM(17), SITE(197576), nullptr, uint32_t(0)); }); Value make6_119252 = Value(function(w22126, "make6", 3, {w_119243, d_119245, h4_119244, s2_119249, self}, 2));
if (!equal(get(get(self, NM(4293), SITE(197577)), NM(221), SITE(197578)), key7_119251)) {
(void)({ const Value t291716 = made(SHAPE(3037), {key7_119251}); set(self, NM(4293), t291716, SITE(197579)); t291716; });
}
if (!truthy(get(get(self, NM(4293), SITE(197580)), NM(424), SITE(197581)))) {
(void)({ Value t291719 = get(self, NM(4293), SITE(197582)); ({ const Value t291718 = ({ const Value t291717[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_119252, undefined, t291717, uint32_t(3)); }); set(t291719, NM(424), t291718, SITE(197583)); t291718; }); });
}
if (equal(z_119246, Value(1.0))) {
{
(void)({ const Value t291720 = x_119242; ({ const Value t291721[] = {get(get(self, NM(4293), SITE(197584)), NM(424), SITE(197585)), Value(0.0), Value(0.0), w_119243, h4_119244}; invoke(t291720, NM(47), SITE(197586), t291721, uint32_t(5)); }); });
return undefined;
}
}
Value at19_119253 = ({ const Value t291722 = listed({z_119246, ox_119247, oy_119248}); invoke(t291722, NM(17), SITE(197587), nullptr, uint32_t(0)); });
if (truthy(({ const Value t291723 = get(get(self, NM(1464), SITE(197588)), NM(757), SITE(197589)); !truthy(t291723) ? t291723 : Value(!equal(get(get(self, NM(4293), SITE(197590)), NM(81), SITE(197591)), at19_119253)); }))) {
{
(void)({ Value t291726 = get(self, NM(4293), SITE(197592)); ({ const Value t291725 = ({ const Value t291724[] = {z_119246, ox_119247, oy_119248}; call(make6_119252, undefined, t291724, uint32_t(3)); }); set(t291726, NM(450), t291725, SITE(197593)); t291725; }); });
(void)({ const Value t291727 = at19_119253; set(get(self, NM(4293), SITE(197594)), NM(81), t291727, SITE(197595)); t291727; });
}
}
if (truthy(({ const bool t291728 = equal(get(get(self, NM(4293), SITE(197596)), NM(81), SITE(197597)), at19_119253); !t291728 ? Value(t291728) : get(get(self, NM(1464), SITE(197598)), NM(757), SITE(197599)); }))) {
(void)({ const Value t291729 = x_119242; ({ const Value t291730[] = {get(get(self, NM(4293), SITE(197600)), NM(450), SITE(197601)), Value(0.0), Value(0.0), w_119243, h4_119244}; invoke(t291729, NM(47), SITE(197602), t291730, uint32_t(5)); }); });
} else {
(void)({ const Value t291731 = x_119242; ({ const Value t291732[] = {get(get(self, NM(4293), SITE(197603)), NM(424), SITE(197604)), ox_119247, oy_119248, Value((num(w_119243) * num(z_119246))), Value((num(h4_119244) * num(z_119246)))}; invoke(t291731, NM(47), SITE(197605), t291732, uint32_t(5)); }); });
}
return undefined;
}
// put 185113
Value w22163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119347 = c[0]; Value id_119348 = c[1]; Value again4_119349 = c[2]; 
Value c2_119350 = ({ const Value t291988 = get(s2_119347, NM(1516), SITE(197849)); ({ const Value t291989[] = {Value(function(w22164, "", 1, {id_119348}, 2))}; invoke(t291988, NM(208), SITE(197850), t291989, uint32_t(1)); }); }); Value now5_119351 = ({ double t291991 = ({ double t291990 = (num(get(s2_119347, NM(652), SITE(197851))) - 1.0); (t291990 * G.WEEKS_5750); }); add(Value(t291991), get(s2_119347, NM(2136), SITE(197852))); });
if (truthy(({ const bool t291995 = !truthy(c2_119350); t291995 ? Value(t291995) : ({ const Value t291994 = ({ const Value t291993 = ({ const Value t291992 = get(c2_119350, NM(1952), SITE(197853)); !truthy(t291992) ? t291992 : Value(!truthy(get(c2_119350, NM(293), SITE(197854)))); }); !truthy(t291993) ? t291993 : Value(!truthy(get(c2_119350, NM(1628), SITE(197855)))); }); !truthy(t291994) ? t291994 : Value(less(get(c2_119350, NM(143), SITE(197856)), now5_119351, 1)); }); }))) {
return Value(false);
}
Value at19_119352 = ((less(get(c2_119350, NM(143), SITE(197858)), now5_119351, 1) && ({ Value t291999 = ({ Value t291997; t291997 = ({ const Value t291998 = get(c2_119350, NM(81), SITE(197859)); if (t291998.none()) goto L291996; element(t291998, 1.0); }); L291996: t291997; }); equal(t291999, get(c2_119350, NM(143), SITE(197860))); })) ? element(get(c2_119350, NM(81), SITE(197857)), 0.0) : TX(3161));
if (truthy(({ const bool t292001 = less(get(c2_119350, NM(143), SITE(197861)), now5_119351, 1); !t292001 ? Value(t292001) : ({ const Value t292000 = get(c2_119350, NM(2161), SITE(197862)); truthy(t292000) ? t292000 : Value(!truthy(element(G.ROOM17_6371, at19_119352))); }); }))) {
return Value(false);
}
(void)({ const Value t292002 = (less(get(c2_119350, NM(143), SITE(197863)), now5_119351, 1) ? at19_119352 : null); set(self, NM(1193), t292002, SITE(197864)); t292002; });
Value m3_119353 = get(get(self, NM(606), SITE(197865)), NM(2855), SITE(197866)); Value part3_119354 = (equal(({ Value t292011; t292011 = ({ const Value t292012 = get(c2_119350, NM(2148), SITE(197873)); if (t292012.none()) goto L292010; get(t292012, NM(603), SITE(197874)); }); L292010: t292011; }), TX(3020)) ? TX(3028) : ({ const Value t292009 = get(c2_119350, NM(2148), SITE(197867)); !truthy(t292009) ? t292009 : ({ Value t292004; t292004 = ({ const Value t292008 = ({ const Value t292007 = ({ Value t292005 = G.JOBS_5937; element(t292005, get(get(c2_119350, NM(2148), SITE(197868)), NM(603), SITE(197869))); }); truthy(t292007) ? t292007 : ({ Value t292006 = G.FAULTS_5789; element(t292006, get(get(c2_119350, NM(2148), SITE(197870)), NM(603), SITE(197871))); }); }); if (t292008.none()) goto L292003; get(t292008, NM(1946), SITE(197872)); }); L292003: t292004; }); }));
if ((!truthy(again4_119349) && !truthy(get(get(self, NM(606), SITE(197875)), NM(563), SITE(197876))))) {
(void)({ const Value t292013 = null; set(get(self, NM(606), SITE(197877)), NM(221), t292013, SITE(197878)); t292013; });
}
(void)({ Value t292020 = get(self, NM(606), SITE(197881)); ({ const Value t292019 = ({ const Value t292018 = ({ Value t292015; t292015 = ({ const Value t292016 = get(self, NM(3876), SITE(197879)); const Value t292017 = get(t292016, NM(2584), SITE(197880)); if (t292017.none()) goto L292014; call(t292017, t292016, nullptr, uint32_t(0)); }); L292014: t292015; }); !t292018.none() ? t292018 : Value(2.0); }); set(t292020, NM(2584), t292019, SITE(197882)); t292019; }); });
(void)({ Value t292022; t292022 = ({ const Value t292023 = get(self, NM(3876), SITE(197883)); const Value t292024 = get(t292023, NM(1482), SITE(197884)); if (t292024.none()) goto L292021; ({ const Value t292025[] = {({ const Value t292026 = get(self, NM(1193), SITE(197885)); truthy(t292026) ? t292026 : get(self, NM(647), SITE(197886)); })}; call(t292024, t292023, t292025, uint32_t(1)); }); }); L292021: t292022; });
(void)({ const Value t292027 = get(self, NM(606), SITE(197887)); ({ const Value t292028[] = {made(SHAPE(3042), {({ const Value t292029 = get(self, NM(1193), SITE(197888)); truthy(t292029) ? t292029 : get(self, NM(647), SITE(197889)); }), get(c2_119350, NM(80), SITE(197890)), get(c2_119350, NM(532), SITE(197891)), ({ const Value t292030[] = {c2_119350}; call(G.coatOf2_5846, undefined, t292030, uint32_t(1)); }), ({ const Value t292037 = ({ const Value t292031 = get(get(self, NM(3876), SITE(197892)), NM(1516), SITE(197893)); ({ const Value t292032[] = {Value(function(w22165, "", 1, {c2_119350}, 2))}; invoke(t292031, NM(208), SITE(197894), t292032, uint32_t(1)); }); }); truthy(t292037) ? t292037 : ({ Value t292034; t292034 = ({ const Value t292035 = get(get(self, NM(3876), SITE(197895)), NM(4460), SITE(197896)); if (t292035.none()) goto L292033; ({ const Value t292036[] = {Value(function(w22166, "", 1, {c2_119350}, 2))}; invoke(t292035, NM(208), SITE(197897), t292036, uint32_t(1)); }); }); L292033: t292034; }); }), get(s2_119347, NM(2136), SITE(197898)), now5_119351, Value(!!truthy(get(self, NM(1193), SITE(197899)))), part3_119354, ({ const Value t292038[] = {s2_119347}; call(G.homeOf_6203, undefined, t292038, uint32_t(1)); }), (truthy(get(c2_119350, NM(1952), SITE(197901))) ? null : ({ const Value t292039[] = {get(c2_119350, NM(532), SITE(197900))}; call(G.bodyOf_127, undefined, t292039, uint32_t(1)); })), ({ const Value t292040[] = {get(c2_119350, NM(532), SITE(197902))}; call(G.doomOf_133, undefined, t292040, uint32_t(1)); }), Value((less(get(c2_119350, NM(2008), SITE(197903)), Value(0.0), 2) || less(get(c2_119350, NM(2001), SITE(197904)), Value(0.0), 2))), get(m3_119353, NM(177), SITE(197905)), get(m3_119353, NM(1294), SITE(197906))})}; invoke(t292027, NM(1138), SITE(197907), t292028, uint32_t(1)); }); });
(void)({ const bool t292041 = true; set(self, NM(1398), Value(t292041), SITE(197908)); t292041; });
(void)({ const Value t292042 = self; invoke(t292042, NM(2184), SITE(197909), nullptr, uint32_t(0)); });
return Value(true);
}
// look5 185422
Value w22227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_119517 = c[0]; Value G23_119518 = c[1]; Value t292423 = c[2]; if (t292423.undef()) t292423 = Value(1.32); Value more8_119519 = t292423; 
Value a2_119520 = add(({ const Value t292424[] = {P15_119517}; call(G.spot5_6396, undefined, t292424, uint32_t(1)); }), more8_119519); double w_119521 = ((num(a2_119520) - num(get(G23_119518, NM(394), SITE(198259)))) + 0.35);
return listed({Value((num(add(get(G23_119518, NM(394), SITE(198260)), a2_119520)) / 2.0)), Value(1.15), ({ const Value t292425[] = {Value((({ Value t292426 = get(P15_119517, NM(526), SITE(198261)); (num(t292426) - num(get(P15_119517, NM(12), SITE(198262)))); }) / w_119521)), Value(1.0), Value(1.4)}; call(G.clamp57_6382, undefined, t292425, uint32_t(3)); })});
}
// scene2 185427
Value w22228(const Call& c) { Globals& G = *now_; (void)c;     Value d_119522 = c[0]; Value play_119523 = c[1]; Value t292427 = c[2]; if (t292427.undef()) t292427 = Value(15.4); Value hour_119524 = t292427; 
return made(SHAPE(3048), {TX(2387), (equal(get(d_119522, NM(101), SITE(198265)), TX(4862)) ? TX(628) : get(({ Value t292428 = G.SELLERS_6394; element(t292428, get(d_119522, NM(123), SITE(198263))); }), NM(1145), SITE(198264))), get(d_119522, NM(532), SITE(198266)), get(d_119522, NM(1232), SITE(198267)), get(d_119522, NM(2136), SITE(198268)), get(d_119522, NM(1463), SITE(198269)), Value(0.0), hour_119524, play_119523});
}
// function 185746
Value w22266(const Call& c) { Globals& G = *now_; (void)c;   const Value play_119616 = c.fn->held_()[0]; const Value d_119615 = c.fn->held_()[1];  Value c2_119617 = c[0]; 
Value a2_119618 = ({ const Value t292583[] = {c2_119617, d_119615}; call(play_119616, undefined, t292583, uint32_t(2)); }); Value b_119619 = ({ const Value t292584[] = {get(d_119615, NM(532), SITE(198362))}; call(G.bodyOf_127, undefined, t292584, uint32_t(1)); }); Value q2_119620 = ({ const Value t292585[] = {b_119619, get(({ const Value t292586[] = {get(d_119615, NM(532), SITE(198363)), get(d_119615, NM(1232), SITE(198364))}; call(G.paintOf_378, undefined, t292586, uint32_t(2)); }), NM(186), SITE(198365))}; call(G.dress_726, undefined, t292585, uint32_t(2)); }); Value own9_119621 = ({ Obj* t292587 = object(5); t292587->put(NM(588), get(q2_119620, NM(204), SITE(198366))); t292587->put(NM(258), get(q2_119620, NM(204), SITE(198367))); t292587->put(NM(273), TX(376)); copyInto(t292587, (truthy(get(q2_119620, NM(49), SITE(198369))) ? made(SHAPE(2268), {get(q2_119620, NM(49), SITE(198368))}) : Value(0.0))); t292587->put(NM(160), ({ const Value t292588 = get(q2_119620, NM(297), SITE(198370)); truthy(t292588) ? t292588 : (truthy(get(element(G.ART2_708, b_119619), NM(137), SITE(198371))) ? TX(314) : TX(438)); })); Value{t292587}; }); Value was_119622 = get(a2_119618, NM(81), SITE(198372));
return ({ Obj* t292589 = object(2); copyInto(t292589, a2_119618); t292589->put(NM(81), Value(function(w22267, "at", 1, {was_119622, own9_119621}, 2))); Value{t292589}; });
}
// function 186006
Value w22314(const Call& c) { (void)c;   const Value o_119710 = c.fn->held_()[0];  Value x_119711 = c[0]; Value k_119712 = c[1]; 
return f1128(x_119711, TX(1486), Value(0.0), Value(0.0), k_119712, ({ Obj* t292923 = object(2); t292923->put(NM(4), Value(1.0)); copyInto(t292923, o_119710); Value{t292923}; }));
}
// way 186642
Value w22394(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120113 = c[0]; 
Value t_120114 = get(c2_120113, NM(174), SITE(199150)); Value A3_120115 = ({ Value t293885 = G.ART2_708; element(t293885, get(get(get(c2_120113, NM(473), SITE(199151)), NM(2190), SITE(199152)), NM(532), SITE(199153))); }); double wb_120116 = ({ Value t293886 = get(element(get(A3_120115, NM(236), SITE(199154)), 1.0), NM(7), SITE(199155)); (num(t293886) - num(get(element(get(A3_120115, NM(236), SITE(199156)), 0.0), NM(7), SITE(199157)))); }); double X1_120117 = ({ Value t293889 = ({ Value t293887 = add(get(G.TRUCK2_6486, NM(270), SITE(199158)), Value(wb_120116)); add(t293887, get(element(get(A3_120115, NM(236), SITE(199159)), 0.0), NM(7), SITE(199160))); }); (num(t293889) - (num(({ Value t293888 = get(A3_120115, NM(394), SITE(199161)); add(t293888, get(A3_120115, NM(166), SITE(199162))); })) / 2.0)); }); double X0_120118 = ((X1_120117 - (num(get(c2_120113, NM(296), SITE(199163))) / 2.0)) - 9.0); Value u_120119 = ({ const Value t293890[] = {Value(({ double t293892 = (num(t_120114) - G.COME_6481); (t293892 / ({ double t293891 = G.STOP2_6482; (t293891 - G.COME_6481); })); }))}; call(G.clamp60_6439, undefined, t293890, uint32_t(1)); }); Value v_120120 = ({ const Value t293893[] = {Value(({ double t293895 = (num(t_120114) - G.GO4_6484); (t293895 / ({ double t293894 = G.OFF4_6485; (t293894 - G.GO4_6484); })); }))}; call(G.clamp60_6439, undefined, t293893, uint32_t(1)); }); Value X_120121 = (less(t_120114, Value(G.GO4_6484), 0) ? ({ const Value t293896[] = {Value(X0_120118), Value(X1_120117), Value((1.0 - Jpow((1.0 - num(u_120119)), 2.3)))}; call(G.mix31_6440, undefined, t293896, uint32_t(3)); }) : Value((X1_120117 + ({ double t293897 = ((num(get(c2_120113, NM(296), SITE(199164))) / 2.0) + 6.0); (t293897 * Jpow(num(v_120120), 2.1)); })))); double lift6_120122 = ((0.34 * (1.0 - num(({ const Value t293898[] = {t_120114, Value((G.STOP2_6482 + 0.35)), Value(G.DOWN2_6483)}; call(G.st3_6442, undefined, t293898, uint32_t(3)); })))) + 0.09); double arm3_120123 = ({ double t293900 = (lift6_120122 * (less(t_120114, Value(G.DOWN2_6483), 0) ? 1.0 : 1.0)); (t293900 + (0.12 * num(({ const Value t293899[] = {t_120114, Value((G.GO4_6484 - 0.5)), Value((G.GO4_6484 + 0.3))}; call(G.st3_6442, undefined, t293899, uint32_t(3)); })))); });
return made(SHAPE(3067), {A3_120115, Value(wb_120116), X_120121, Value(X1_120117), Value(X0_120118), Value(arm3_120123), Value(Jmax(0.0, (lift6_120122 - 0.09))), Value(less(t_120114, Value(G.DOWN2_6483), 1)), Value((less(t_120114, Value(G.COME_6481), 1) && less(t_120114, Value((G.OFF4_6485 + 0.2)), 0)))});
}
// function 188028
Value w22574(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120847 = c.fn->held_()[0]; const Value h4_120848 = c.fn->held_()[1]; const Value i_120842 = c.fn->held_()[2]; const Value what_120840 = c.fn->held_()[3]; const Value size2_120838 = c.fn->held_()[4]; const Value v_120841 = c.fn->held_()[5];  Value p2_120851 = c[0]; 
(void)({ const Value t295857 = p2_120851; ({ const Value t295858[] = {({ Arr* t295859 = array(5); t295859->push(listed({Value(((-num(w_120847)) / 2.0)), Value(0.006)})); t295859->push(listed({Value((num(w_120847) / 2.0)), Value(0.006)})); t295859->push(listed({Value((num(w_120847) / 2.0)), Value(((-num(h4_120848)) + 0.004))})); spread(t295859, ({ const Value t295860 = global(NM(122), SITE(200842)); ({ const Value t295861[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22575, "", 2, {w_120847, h4_120848}, 2))}; invoke(t295860, NM(123), SITE(200843), t295861, uint32_t(2)); }); })); t295859->push(listed({Value(((-num(w_120847)) / 2.0)), Value(((-num(h4_120848)) + 0.004))})); Value{t295859}; }), ({ Value t295862 = listed({TX(17783), TX(17784), TX(17785)}); element(t295862, Jmod(num(i_120842), 3.0)); }), G.INK19_6520, Value(0.0014)}; invoke(t295857, NM(124), SITE(200844), t295858, uint32_t(4)); }); });
(void)({ const Value t295863 = self; ({ const Value t295864[] = {p2_120851, (equal(what_120840, TX(17781)) ? TX(17786) : ({ const Value t295865 = get(self, NM(473), SITE(200845)); ({ const Value t295866[] = {what_120840}; invoke(t295865, NM(477), SITE(200846), t295866, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120838, Value((num(w_120847) * 0.92)), TX(17787), Value(600.0)}; invoke(t295863, NM(39), SITE(200847), t295864, uint32_t(8)); }); });
(void)({ const Value t295867 = self; ({ const Value t295868[] = {p2_120851, ({ Value t295871 = (less(v_120841, Value(0.0), 1) ? TX(2974) : (equal(what_120840, TX(17781)) ? TX(2) : TX(5096))); add(t295871, ({ const Value t295869 = get(self, NM(473), SITE(200848)); ({ const Value t295870[] = {Value(std::fabs(num(v_120841)))}; invoke(t295869, NM(2121), SITE(200849), t295870, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120838) * 1.12)), Value((num(w_120847) * 0.92)), (less(v_120841, Value(0.0), 1) ? TX(17788) : TX(17789)), Value(700.0)}; invoke(t295867, NM(39), SITE(200850), t295868, uint32_t(8)); }); });
for (Walk t295872(listed({Value((-0.004)), Value(0.004)})); t295872.next();) { Value d_120854 = t295872.now();
(void)({ const Value t295873 = p2_120851; ({ const Value t295874[] = {Value((num(d_120854) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120854, Value(0.0), 0) ? TX(17790) : TX(17791)), G.INK19_6520, Value(0.002), Value(0.0012)}; invoke(t295873, NM(61), SITE(200851), t295874, uint32_t(8)); }); });
}
(void)({ const Value t295875 = p2_120851; ({ const Value t295876[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12100), Value(0.0)}; invoke(t295875, NM(61), SITE(200852), t295876, uint32_t(6)); }); });
return undefined;
}
// block7 188563
Value w22650(const Call& c) { Globals& G = *now_; (void)c;     Value p_121206 = c[0]; Value a2_121207 = c[1]; Value w_121208 = c[2]; Value h4_121209 = c[3]; Value c2_121210 = c[4]; Value t296621 = c[5]; if (t296621.undef()) t296621 = TX(949); Value line10_121211 = t296621; Value t296622 = c[6]; if (t296622.undef()) t296622 = Value(0.2); Value bh_121212 = t296622; Value t296623 = c[7]; if (t296623.undef()) t296623 = Value(0.42); Value bw_121213 = t296623; 
(void)({ const Value t296624 = p_121206; ({ const Value t296625[] = {a2_121207, Value(0.0), w_121208, h4_121209, c2_121210, Value(0.0)}; invoke(t296624, NM(61), SITE(201309), t296625, uint32_t(6)); }); });
{ double r4_121214 = 0.0;
for (; less(Value((r4_121214 * num(bh_121212))), h4_121209, 0); (r4_121214 = (r4_121214 + 1.0))) {
{
(void)({ const Value t296627 = p_121206; ({ const Value t296628[] = {listed({listed({a2_121207, Value((r4_121214 * num(bh_121212)))}), listed({add(a2_121207, w_121208), Value((r4_121214 * num(bh_121212)))})}), line10_121211, Value(0.008)}; invoke(t296627, NM(117), SITE(201310), t296628, uint32_t(3)); }); });
{ double q2_121215 = 0.0;
for (; less(Value((q2_121215 * num(bw_121213))), w_121208, 0); (q2_121215 = (q2_121215 + 1.0))) {
{
Value x_121216 = ({ Value t296630 = add(a2_121207, Value((q2_121215 * num(bw_121213)))); add(t296630, Value((truthy(double(i32(r4_121214) & i32(1.0))) ? (num(bw_121213) / 2.0) : 0.0))); });
if (less(x_121216, add(a2_121207, w_121208), 0)) {
(void)({ const Value t296631 = p_121206; ({ const Value t296632[] = {listed({listed({x_121216, Value((r4_121214 * num(bh_121212)))}), listed({x_121216, Value(Jmin(num(h4_121209), num(add(Value((r4_121214 * num(bh_121212))), bh_121212))))})}), line10_121211, Value(0.008)}; invoke(t296631, NM(117), SITE(201311), t296632, uint32_t(3)); }); });
}
if (less(({ const Value t296633[] = {Value(r4_121214), Value(q2_121215), Value(7.0)}; call(G.hash_268, undefined, t296633, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t296634 = p_121206; ({ const Value t296635[] = {x_121216, Value((r4_121214 * num(bh_121212))), Value(Jmin(num(bw_121213), (num(add(a2_121207, w_121208)) - num(x_121216)))), Value(Jmin(num(bh_121212), (num(h4_121209) - (r4_121214 * num(bh_121212))))), (less(({ const Value t296636[] = {Value(r4_121214), Value(q2_121215), Value(8.0)}; call(G.hash_268, undefined, t296636, uint32_t(3)); }), Value(0.5), 0) ? TX(17843) : TX(4326)), Value(0.0)}; invoke(t296634, NM(61), SITE(201312), t296635, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// back 188803
Value w22675(const Call& c) { Globals& G = *now_; (void)c;     Value p_121339 = c[0]; 
(void)({ const Value t297003 = p_121339; ({ const Value t297004[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4446), Value(0.0)}; invoke(t297003, NM(61), SITE(201462), t297004, uint32_t(6)); }); });
{ double i_121340 = 0.0;
for (; (i_121340 < 40.0); (i_121340 = (i_121340 + 1.0))) {
(void)({ const Value t297006 = p_121339; ({ const Value t297007[] = {Value((num(({ const Value t297008[] = {Value(1.0), Value(i_121340)}; call(G.hash_268, undefined, t297008, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t297009[] = {Value(2.0), Value(i_121340)}; call(G.hash_268, undefined, t297009, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t297010[] = {Value(3.0), Value(i_121340)}; call(G.hash_268, undefined, t297010, uint32_t(2)); })), Value(0.012), TX(17917), Value(0.0)}; invoke(t297006, NM(61), SITE(201463), t297007, uint32_t(6)); }); });
} }
(void)({ const Value t297011 = p_121339; ({ const Value t297012[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4471)}; invoke(t297011, NM(61), SITE(201464), t297012, uint32_t(5)); }); });
for (Walk t297013(listed({listed({Value(0.9), TX(17918)}), listed({Value(0.76), TX(17918)}), listed({Value(0.62), TX(17918)}), listed({Value(0.48), TX(17919)}), listed({Value(0.34), TX(17920)})})); t297013.next();) { const Value t297014 = listOf(t297013.now()); Value y_121341 = element(t297014, 0.0); Value c2_121342 = element(t297014, 1.0);
{
(void)({ const Value t297015 = p_121339; ({ const Value t297016[] = {Value(9.6), Value((num(y_121341) - 0.06)), Value(0.27), Value(0.12), TX(17921), G.INK21_6567, Value(0.02)}; invoke(t297015, NM(61), SITE(201465), t297016, uint32_t(7)); }); });
(void)({ const Value t297017 = p_121339; ({ const Value t297018[] = {Value(9.67), y_121341, Value(0.04), c2_121342, Value(0.0)}; invoke(t297017, NM(171), SITE(201466), t297018, uint32_t(5)); }); });
(void)({ const Value t297019 = p_121339; ({ const Value t297020[] = {Value(9.8), y_121341, Value(0.04), c2_121342, Value(0.0)}; invoke(t297019, NM(171), SITE(201467), t297020, uint32_t(5)); }); });
}
}
return undefined;
}
// tip 188886
Value w22687(const Call& c) { (void)c;     Value q2_121363 = c[0]; 
return made(SHAPE(3096), {TX(1112), Value(9.6), Value(8.0), listed({TX(3638), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4714), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4714), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4714), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4898), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22688, "live", 2, {q2_121363}, 2))});
}
// heardpump 188983
Value w22708(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121403 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14544), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14545), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(5031), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w22709, "back", 3, {q2_121403}, 2)), Value(function(w22710, "live", 2, {q2_121403}, 2))});
}
// back 189054
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   const Value la_121437 = c.fn->held_()[0]; const Value lb_121438 = c.fn->held_()[1];  Value p_121444 = c[0]; Value w2_121445 = c[1]; Value h4_121446 = c[2]; 
return ({ const Value t297255[] = {p_121444, w2_121445, h4_121446, made(SHAPE(3108), {Value((num(w2_121445) * 0.62)), listed({listed({Value(1.0), Value((num(la_121437) * 0.45))}), listed({Value(2.0), add(add(la_121437, Value(3.6)), Value((Jmin(num(lb_121438), 4.0) * 0.5)))})}), listed({add(la_121437, Value(1.05))})})}; call(G.fore_6593, undefined, t297255, uint32_t(4)); });
}
// back 189660
Value w22822(const Call& c) { Globals& G = *now_; (void)c;   const bool T6_121699 = truthy(c.fn->held_()[0]);  Value p_121706 = c[0]; Value w_121707 = c[1]; Value h4_121708 = c[2]; 
(void)({ const Value t298048 = p_121706; ({ const Value t298049[] = {Value((-0.1)), Value((-0.1)), add(w_121707, Value(0.2)), add(h4_121708, Value(0.2)), TX(18058), Value(0.0)}; invoke(t298048, NM(61), SITE(201859), t298049, uint32_t(6)); }); });
{ double a2_121709 = 0.0; double n3_121710 = 0.0;
for (; less(Value(a2_121709), w_121707, 0); (n3_121710 = (n3_121710 + 1.0))) {
{
double b_121711 = (0.15 + (num(({ const Value t298051[] = {Value(n3_121710), Value(1.0)}; call(G.hash_268, undefined, t298051, uint32_t(2)); })) * 0.06));
(void)({ const Value t298052 = p_121706; ({ const Value t298053[] = {Value(a2_121709), Value(0.0), Value((b_121711 - 0.008)), h4_121708, glue({TX(470), Value(double(i32((92.0 + (num(({ const Value t298054[] = {Value(n3_121710), Value(2.0)}; call(G.hash_268, undefined, t298054, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t298055[] = {Value(n3_121710), Value(2.0)}; call(G.hash_268, undefined, t298055, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t298056[] = {Value(n3_121710), Value(2.0)}; call(G.hash_268, undefined, t298056, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t298052, NM(61), SITE(201860), t298053, uint32_t(6)); }); });
(void)(a2_121709 = (a2_121709 + b_121711));
}
} }
(void)({ const Value t298057 = p_121706; ({ const Value t298058[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_121708, TX(4320), Value(0.0)}; invoke(t298057, NM(61), SITE(201861), t298058, uint32_t(6)); }); });
for (Walk t298059(listed({Value(0.5), Value(1.5)})); t298059.next();) { Value y_121712 = t298059.now();
(void)({ const Value t298060 = p_121706; ({ const Value t298061[] = {Value((-0.1)), y_121712, add(w_121707, Value(0.2)), Value(0.08), TX(18059), Value(0.0)}; invoke(t298060, NM(61), SITE(201862), t298061, uint32_t(6)); }); });
}
if (T6_121699) {
{
(void)({ const Value t298062 = p_121706; ({ const Value t298063[] = {Value(0.25), Value(0.0), Value(1.5), h4_121708, TX(18060), G.INK21_6567}; invoke(t298062, NM(61), SITE(201863), t298063, uint32_t(6)); }); });
(void)({ const Value t298064 = p_121706; ({ const Value t298065[] = {Value(0.25), Value(0.7), Value(1.5), h4_121708, TX(18061), Value(0.0)}; invoke(t298064, NM(61), SITE(201864), t298065, uint32_t(6)); }); });
(void)({ const Value t298066 = p_121706; ({ const Value t298067[] = {Value(0.2), Value(0.0), Value(0.1), h4_121708, TX(12119)}; invoke(t298066, NM(61), SITE(201865), t298067, uint32_t(5)); }); });
(void)({ const Value t298068 = p_121706; ({ const Value t298069[] = {Value(1.72), Value(0.0), Value(0.1), h4_121708, TX(12119)}; invoke(t298068, NM(61), SITE(201866), t298069, uint32_t(5)); }); });
{ double i_121713 = 0.0;
for (; (i_121713 < 26.0); (i_121713 = (i_121713 + 1.0))) {
(void)({ const Value t298071 = p_121706; ({ const Value t298072[] = {listed({listed({Value((0.3 + (num(({ const Value t298073[] = {Value(i_121713), Value(3.0)}; call(G.hash_268, undefined, t298073, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t298074[] = {Value(i_121713), Value(3.0)}; call(G.hash_268, undefined, t298074, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t298075[] = {Value(i_121713), Value(4.0)}; call(G.hash_268, undefined, t298075, uint32_t(2)); })))))})}), TX(17146), Value(0.012)}; invoke(t298071, NM(117), SITE(201867), t298072, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t298076 = p_121706; ({ const Value t298077[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(12119)}; invoke(t298076, NM(61), SITE(201868), t298077, uint32_t(5)); }); });
{ double i_121714 = 0.0;
for (; (i_121714 < 6.0); (i_121714 = (i_121714 + 1.0))) {
{
(void)({ const Value t298079 = p_121706; ({ const Value t298080[] = {Value((4.76 + (i_121714 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4646), G.INK21_6567, Value(0.01)}; invoke(t298079, NM(61), SITE(201869), t298080, uint32_t(7)); }); });
(void)({ const Value t298081 = p_121706; ({ const Value t298082[] = {Value((4.8 + (i_121714 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(17155), Value(0.0)}; invoke(t298081, NM(61), SITE(201870), t298082, uint32_t(6)); }); });
}
} }
(void)({ const Value t298083[] = {p_121706, w_121707, TX(18062), Value(0.06)}; call(G.tarmac2_6588, undefined, t298083, uint32_t(4)); });
return undefined;
}
// back 189755
Value w22836(const Call& c) { Globals& G = *now_; (void)c;     Value p_121736 = c[0]; 
(void)({ const Value t298164[] = {p_121736, Value(1.5), Value(0.42)}; call(G.board9_6599, undefined, t298164, uint32_t(3)); });
(void)({ const Value t298165 = p_121736; ({ const Value t298166[] = {Value(0.115), Value(0.3), Value(function(w22837, "", 1, {}, 2))}; invoke(t298165, NM(638), SITE(201902), t298166, uint32_t(3)); }); });
return undefined;
}
// grass2 190194
Value w22875(const Call& c) { Globals& G = *now_; (void)c;     Value p_121862 = c[0]; Value w_121863 = c[1]; Value y_121864 = c[2]; Value t298428 = c[3]; if (t298428.undef()) t298428 = TX(17390); Value a2_121865 = t298428; Value t298429 = c[4]; if (t298429.undef()) t298429 = TX(18123); Value b_121866 = t298429; Value t298430 = c[5]; if (t298430.undef()) t298430 = Value(60.0); Value n3_121867 = t298430; Value t298431 = c[6]; if (t298431.undef()) t298431 = Value(0.8); Value low9_121868 = t298431; 
(void)({ const Value t298432 = p_121862; ({ const Value t298433[] = {Value((-0.1)), Value((-num(low9_121868))), add(w_121863, Value(0.2)), add(low9_121868, y_121864), ({ const Value t298434 = p_121862; ({ const Value t298435[] = {Value(0.0), y_121864, Value(0.0), Value(((-num(low9_121868)) * 0.7)), listed({Value(0.0), a2_121865}), listed({Value(1.0), b_121866})}; invoke(t298434, NM(127), SITE(202115), t298435, uint32_t(6)); }); }), Value(0.0)}; invoke(t298432, NM(61), SITE(202116), t298433, uint32_t(6)); }); });
{ double i_121869 = 0.0;
for (; less(Value(i_121869), n3_121867, 0); (i_121869 = (i_121869 + 1.0))) {
{
double x_121870 = (num(({ const Value t298437[] = {Value(1.0), Value(i_121869)}; call(G.hash_268, undefined, t298437, uint32_t(2)); })) * num(w_121863)); double q2_121871 = ({ double t298440 = (num(y_121864) - 0.03); (t298440 - ({ Value t298439 = ({ const Value t298438[] = {Value(2.0), Value(i_121869)}; call(G.hash_268, undefined, t298438, uint32_t(2)); }); (num(t298439) * num(add(y_121864, Value((num(low9_121868) * 0.6))))); })); }); double h4_121872 = (0.05 + (0.07 * num(({ const Value t298441[] = {Value(3.0), Value(i_121869)}; call(G.hash_268, undefined, t298441, uint32_t(2)); }))));
(void)({ const Value t298442 = p_121862; ({ const Value t298443[] = {listed({listed({Value(x_121870), Value(q2_121871)}), listed({Value((x_121870 - 0.02)), Value((q2_121871 + h4_121872))})}), (truthy(Jmod(i_121869, 3.0)) ? TX(18124) : TX(18125)), Value(0.012)}; invoke(t298442, NM(117), SITE(202117), t298443, uint32_t(3)); }); });
(void)({ const Value t298444 = p_121862; ({ const Value t298445[] = {listed({listed({Value(x_121870), Value(q2_121871)}), listed({Value((x_121870 + 0.025)), Value((q2_121871 + (h4_121872 * 0.8)))})}), (truthy(Jmod(i_121869, 2.0)) ? TX(18126) : TX(18127)), Value(0.012)}; invoke(t298444, NM(117), SITE(202118), t298445, uint32_t(3)); }); });
}
} }
return undefined;
}
// hand7 190281
Value f22891(double q2_121956, double l_121957, double w_121958, Value c2_121959, Value p_121945, Value a2_121946, Value r4_121948, Value b_121947) { Globals& G = *now_; if (missing(c2_121959)) c2_121959 = TX(17921); 
return ({ const Value t298586 = p_121945; ({ const Value t298587[] = {listed({listed({Value((num(a2_121946) - ((num(({ const Value t298588[] = {Value(q2_121956)}; call(G.sin12_6625, undefined, t298588, uint32_t(1)); })) * num(r4_121948)) * 0.1))), Value((num(b_121947) - ((num(({ const Value t298589[] = {Value(q2_121956)}; call(G.cos11_6626, undefined, t298589, uint32_t(1)); })) * num(r4_121948)) * 0.1)))}), listed({add(a2_121946, Value(((num(({ const Value t298590[] = {Value(q2_121956)}; call(G.sin12_6625, undefined, t298590, uint32_t(1)); })) * num(r4_121948)) * l_121957))), add(b_121947, Value(((num(({ const Value t298591[] = {Value(q2_121956)}; call(G.cos11_6626, undefined, t298591, uint32_t(1)); })) * num(r4_121948)) * l_121957)))})}), c2_121959, Value(w_121958)}; invoke(t298586, NM(117), SITE(202177), t298587, uint32_t(3)); }); });
}
// drops2 190309
Value w22897(const Call& c) { Globals& G = *now_; (void)c;     Value p_121983 = c[0]; Value t_121984 = c[1]; Value w_121985 = c[2]; Value h4_121986 = c[3]; Value n3_121987 = c[4]; 
(void)({ const Value t298630[] = {p_121983, t_121984, w_121985, h4_121986, n3_121987, Value(3.0)}; call(G.rain_6582, undefined, t298630, uint32_t(6)); });
(void)({ const Value t298631[] = {p_121983, t_121984, w_121985, Value(Jround((num(n3_121987) / 4.0)))}; call(G.splash_6583, undefined, t298631, uint32_t(4)); });
return undefined;
}
// kiosk 190722
Value w22971(const Call& c) { (void)c;     Value q2_122196 = c[0]; 
return made(SHAPE(3135), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4898), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4709), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5031), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22972, "back", 3, {}, 2)), Value(function(w22974, "live", 3, {}, 2))});
}
// live 191009
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_122303 = c[0]; Value t_122304 = c[1]; Value q2_122305 = c[2]; 
(void)({ const Value t299651[] = {p_122303, Value(3.55), Value(1.0)}; call(G.bike2_6663, undefined, t299651, uint32_t(3)); });
(void)({ const Value t299652 = q2_122305; ({ const Value t299653[] = {p_122303, t_122304, TX(3235), Value(1.95), made(SHAPE(3161), {Value(1.0), TX(637)})}; invoke(t299652, NM(2205), SITE(202663), t299653, uint32_t(5)); }); });
(void)({ const Value t299654[] = {p_122303, t_122304, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6644, undefined, t299654, uint32_t(5)); });
return undefined;
}
// live 191568
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p_122556 = c[0]; Value t_122557 = c[1]; Value q3_122558 = c[2]; 
double y_122559 = (num(get(q3_122558, NM(552), SITE(202966))) * 0.36); double g_122560 = (equal(get(q3_122558, NM(1137), SITE(202967)), TX(13892)) ? (num(({ const Value t300332[] = {q3_122558, t_122557}; call(G.now4_6672, undefined, t300332, uint32_t(2)); })) - 1.0) : (Jmod(num(t_122557), 11.0) - 4.0)); bool turn8_122561 = (equal(get(q3_122558, NM(1137), SITE(202968)), TX(15018)) && less(({ const Value t300333[] = {q3_122558, t_122557}; call(G.now4_6672, undefined, t300333, uint32_t(2)); }), Value(0.5), 1));
if (((g_122560 > 0.0) && (g_122560 < 1.2))) {
(void)({ const Value t300334 = p_122556; ({ const Value t300335[] = {({ const Value t300336[] = {Value((-1.0)), Value(3.2), Value((g_122560 / 1.2))}; call(G.mix38_6624, undefined, t300336, uint32_t(3)); }), Value((y_122559 - 0.2)), Value(function(w23112, "", 1, {t_122557}, 2)), Value(0.0), Value(1.0)}; invoke(t300334, NM(638), SITE(202969), t300335, uint32_t(5)); }); });
}
(void)({ Value t300340 = ({ const Value t300337[] = {q3_122558, Value(1.25)}; call(G.pit2_6670, undefined, t300337, uint32_t(2)); }); f6780(p_122556, TX(2652), (turn8_122561 ? 0.8 : 0.62), t300340, 1.25, made(SHAPE(3188), {t_122557, TX(4998), Value((turn8_122561 ? (-1.0) : 1.0)), (turn8_122561 ? TX(4836) : TX(2)), Value((turn8_122561 ? 1.2 : 0.0)), ({ const Value t300338 = q3_122558; ({ const Value t300339[] = {TX(2652), t_122557}; invoke(t300338, NM(2515), SITE(202970), t300339, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t300341 = p_122556; ({ const Value t300342[] = {Value(0.0), Value(0.0), Value(function(w23113, "", 1, {}, 2))}; invoke(t300341, NM(638), SITE(202971), t300342, uint32_t(3)); }); });
return undefined;
}
// scene 192627
Value w23317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t302016 = listOf(c[0]); Value name_123189 = element(t302016, 1.0); Value t302017 = element(t302016, 2.0); if (t302017.undef()) t302017 = TX(2); Value here3_123190 = t302017; 
(void)({ const Value t302018 = name_123189; set(self, NM(76), t302018, SITE(204000)); t302018; });
(void)({ Value t302022 = get(self, NM(1518), SITE(204005)); ({ const Value t302021 = ({ const Value t302019 = self; ({ const Value t302020[] = {get(self, NM(863), SITE(204001)), name_123189, get(self, NM(147), SITE(204002)), get(self, NM(81), SITE(204003))}; invoke(t302019, NM(425), SITE(204004), t302020, uint32_t(4)); }); }); set(t302022, NM(234), t302021, SITE(204006)); t302021; }); });
(void)({ Value t302024 = get(get(self, NM(1518), SITE(204007)), NM(473), SITE(204008)); ({ const Value t302023 = add(name_123189, Value(chance())); set(t302024, NM(221), t302023, SITE(204009)); t302023; }); });
(void)({ const Value t302025 = get(self, NM(1518), SITE(204010)); ({ const Value t302026[] = {name_123189, here3_123190}; invoke(t302025, NM(1962), SITE(204011), t302026, uint32_t(2)); }); });
return undefined;
}
// spruce 192914
Value w23380(const Call& c) { (void)c;     Value p_123382 = c[0]; Value a2_123383 = c[1]; Value y_123384 = c[2]; Value s2_123385 = c[3]; Value t302546 = c[4]; if (t302546.undef()) t302546 = TX(18753); Value c2_123386 = t302546; 
(void)({ const Value t302547 = p_123382; ({ const Value t302548[] = {Value((num(a2_123383) - (0.035 * num(s2_123385)))), y_123384, Value((0.07 * num(s2_123385))), Value((0.2 * num(s2_123385))), TX(18600), Value(0.0)}; invoke(t302547, NM(61), SITE(204543), t302548, uint32_t(6)); }); });
{ double i_123387 = 0.0;
for (; (i_123387 < 4.0); (i_123387 = (i_123387 + 1.0))) {
{
Value b_123388 = add(y_123384, Value(((0.16 + (i_123387 * 0.3)) * num(s2_123385)))); double r4_123389 = ((0.42 - (i_123387 * 0.09)) * num(s2_123385));
(void)({ const Value t302550 = p_123382; ({ const Value t302551[] = {listed({listed({Value((num(a2_123383) - r4_123389)), b_123388}), listed({add(a2_123383, Value(r4_123389)), b_123388}), listed({a2_123383, add(b_123388, Value((0.52 * num(s2_123385))))})}), c2_123386, Value(0.0)}; invoke(t302550, NM(124), SITE(204544), t302551, uint32_t(3)); }); });
(void)({ const Value t302552 = p_123382; ({ const Value t302553[] = {listed({listed({a2_123383, b_123388}), listed({add(a2_123383, Value(r4_123389)), b_123388}), listed({a2_123383, add(b_123388, Value((0.52 * num(s2_123385))))})}), TX(18754), Value(0.0)}; invoke(t302552, NM(124), SITE(204545), t302553, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 193793
Value w23541(const Call& c) { (void)c;   const double id_123827 = num(c.fn->held_()[0]);  Value l_123832 = c[0]; 
return Value(equal(get(l_123832, NM(80), SITE(205243)), Value(id_123827)));
}
// began 193954
Value w23560(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(205469)), NM(2255), SITE(205470)))) {
(void)({ const bool t303931 = true; set(get(get(self, NM(103), SITE(205471)), NM(2255), SITE(205472)), NM(176), Value(t303931), SITE(205473)); t303931; });
}
(void)({ const Value t303932 = self; invoke(t303932, NM(35), SITE(205474), nullptr, uint32_t(0)); });
return undefined;
}
// function 194265
Value w23672(const Call& c) { (void)c;   const Value own9_124126 = c.fn->held_()[0];  Value f3_124128 = c[0]; 
return Value((!truthy(({ const Value t304820 = own9_124126; ({ const Value t304821[] = {({ const Value t304822 = element(f3_124128, 0.0); invoke(t304822, NM(2208), SITE(206427), nullptr, uint32_t(0)); })}; invoke(t304820, NM(84), SITE(206428), t304821, uint32_t(1)); }); })) || !truthy(({ const Value t304823 = regex(TX(19105), ""); ({ const Value t304824[] = {element(f3_124128, 1.0)}; invoke(t304823, NM(72), SITE(206429), t304824, uint32_t(1)); }); }))));
}
// function 194292
Value w23696(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_124169 = c[0]; 
return glue({TX(19136), Value((num(({ const Value t304943 = get(self, NM(4501), SITE(206572)); ({ const Value t304944[] = {f3_124169}; invoke(t304943, NM(2), SITE(206573), t304944, uint32_t(1)); }); })) - 1.0)), TX(19137)});
}
// tuneOf 194559
Value w23753(const Call& c) { Globals& G = *now_; (void)c;     Value i_124276 = c[0]; 
Value f3_124277 = ({ const Value t305335[] = {element(G.cars5_6788, i_124276)}; call(G.freshTune_6817, undefined, t305335, uint32_t(1)); });
if (truthy(get(G.S43_6810, NM(654), SITE(206934)))) {
return (equal(i_124276, get(G.S43_6810, NM(532), SITE(206936))) ? ({ const Value t305336 = G.runs4_7137; ({ const Value t305337[] = {f3_124277}; invoke(t305336, NM(2359), SITE(206935), t305337, uint32_t(1)); }); }) : f3_124277);
}
Value t_124278 = ({ Obj* t305338 = object(2); copyInto(t305338, f3_124277); copyInto(t305338, (truthy(get(get(G.S43_6810, NM(2548), SITE(206941)), NM(2359), SITE(206942))) ? ({ const Value t305339 = G.store4_5170; ({ const Value t305340[] = {add(TX(14257), i_124276), Value(object())}; invoke(t305339, NM(75), SITE(206937), t305340, uint32_t(2)); }); }) : made(SHAPE(2755), {({ const Value t305346 = ({ Value t305342; t305342 = ({ const Value t305345 = ({ const Value t305343 = G.store4_5170; ({ const Value t305344[] = {add(TX(14257), i_124276), Value(object())}; invoke(t305343, NM(75), SITE(206938), t305344, uint32_t(2)); }); }); if (t305345.none()) goto L305341; get(t305345, NM(685), SITE(206939)); }); L305341: t305342; }); !t305346.none() ? t305346 : get(f3_124277, NM(685), SITE(206940)); })}))); Value{t305338}; });
if (!truthy(get(get(G.S43_6810, NM(2548), SITE(206943)), NM(685), SITE(206944)))) {
(void)({ const Value t305347 = get(f3_124277, NM(685), SITE(206945)); set(t_124278, NM(685), t305347, SITE(206946)); t305347; });
}
return t_124278;
}
// function 194711
Value w23766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305406 = G.fresh4_6830; invoke(t305406, NM(1315), SITE(207025), nullptr, uint32_t(0)); });
}
// justUp 195141
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t305719[] = {TX(5066)}; call(G.__6783, undefined, t305719, uint32_t(1)); }), NM(1167), SITE(207290))) && (({ Value t305721 = ({ const Value t305720 = global(NM(218), SITE(207291)); invoke(t305720, NM(219), SITE(207292), nullptr, uint32_t(0)); }); (num(t305721) - num(G.cardAt_6856)); }) < 700.0)));
}
// function 195439
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124386 = G.maybe_6885;
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.late2_6886 = m3_124386);
return undefined;
}
// function 195691
Value w23852(const Call& c) { (void)c;     Value r4_124414 = c[0]; 
return ({ const Value t306100 = r4_124414; invoke(t306100, NM(1337), SITE(207694), nullptr, uint32_t(0)); });
}
// padRow 196540
Value w24042(const Call& c) { Globals& G = *now_; (void)c;     Value side8_124655 = c[0]; 
return ({ const Value t307118 = ({ const Value t307116 = element(G.PLACES6_5634, side8_124655); ({ const Value t307117[] = {Value(function(w24043, "", 1, {}, 2))}; invoke(t307116, NM(16), SITE(208611), t307117, uint32_t(1)); }); }); ({ const Value t307119[] = {TX(2)}; invoke(t307118, NM(17), SITE(208612), t307119, uint32_t(1)); }); });
}
// hum 197326
Value w24180(const Call& c) { Globals& G = *now_; (void)c;     Value k_124796 = c[0]; Value dB_124797 = c[1]; 
return ({ const Value t307941 = G.station4_6794; ({ const Value t307942[] = {k_124796, dB_124797}; invoke(t307941, NM(4469), SITE(209303), t307942, uint32_t(2)); }); });
}
// turn7 197790
Value w24262(const Call& c) { Globals& G = *now_; (void)c;     Value d_124906 = c[0]; 
if ((equal(get(G.S43_6810, NM(545), SITE(209664)), TX(2387)) && less(get(get(G.host4_6791, NM(219), SITE(209665)), NM(2543), SITE(209666)), Value(0.0), 1))) {
(void)({ const Value t308415[] = {TX(19824), TX(2), Value(3000.0)}; call(G.say4_8515, undefined, t308415, uint32_t(3)); });
} else {
(void)({ const Value t308416[] = {d_124906}; call(G.next2_6990, undefined, t308416, uint32_t(1)); });
}
return Value(true);
}
// back 197927
Value w24312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6857, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7173) {
{
if (truthy(({ const Value t308577[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t308577, uint32_t(1)); }))) {
(void)({ Value t308579 = G.focusOn_7172; ({ const Value t308578 = G.gripWas_7174; set(t308579, NM(114), t308578, SITE(209745)); t308578; }); });
}
return f6902();
}
}
if (truthy(G.hello_7031)) {
return ({ const Value t308580 = G.hello_7031; ({ const Value t308581[] = {Value((-1.0))}; invoke(t308580, NM(610), SITE(209746), t308581, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6810, NM(2558), SITE(209747))) && !truthy(G.sheet9_7036))) {
return undefined;
}
if (truthy(G.openK_7041)) {
{
Value k_124926 = G.openK_7041;
(void)(G.openK_7041 = TX(2));
(void)f6871(G.sheet9_7036, Value(true));
return ({ const Value t308582[] = {({ const Value t308584 = ({ const Value t308583[] = {k_124926}; call(G.lineOf_7186, undefined, t308583, uint32_t(1)); }); truthy(t308584) ? t308584 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308582, uint32_t(1)); });
}
}
if (truthy(({ const Value t308587 = G.sheet9_7036; !truthy(t308587) ? t308587 : Value(!truthy(({ const Value t308585 = listed({TX(5093), TX(3503), TX(3249), TX(3027)}); ({ const Value t308586[] = {G.sheet9_7036}; invoke(t308585, NM(443), SITE(209748), t308586, uint32_t(1)); }); }))); }))) {
{
Value k_124927 = G.sheet9_7036;
(void)f6871(TX(5093), Value(true));
return ({ const Value t308588[] = {({ const Value t308590 = ({ const Value t308589[] = {k_124927}; call(G.lineOf_7186, undefined, t308589, uint32_t(1)); }); truthy(t308590) ? t308590 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); })}; call(G.point_7181, undefined, t308588, uint32_t(1)); });
}
}
if (truthy(G.sheet9_7036)) {
return ({ const Value t308591 = self; invoke(t308591, NM(1148), SITE(209749), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7168, undefined, nullptr, uint32_t(0)))) {
(void)f6846(false, undefined);
} else {
if (truthy(call(G.ended_6858, undefined, nullptr, uint32_t(0)))) {
return ({ f6846(true, Value(true)); (({ const Value t308592[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308592, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209750)), TX(5101))) {
{
if (truthy(({ const Value t308593 = G.career_7138; invoke(t308593, NM(158), SITE(209751), nullptr, uint32_t(0)); }))) {
(void)({ const Value t308594[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308594, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6810, NM(545), SITE(209752)), TX(609))) {
{
Value q2_124928 = G.came_7127;
if (!truthy(q2_124928)) {
return undefined;
}
if (!truthy(get(q2_124928, NM(545), SITE(209753)))) {
return f6931();
}
(void)f6879(get(q2_124928, NM(545), SITE(209754)), undefined);
if (equal(get(q2_124928, NM(545), SITE(209755)), TX(2387))) {
(void)(G.came_7127 = ({ const Value t308595 = get(q2_124928, NM(145), SITE(209756)); truthy(t308595) ? t308595 : null; }));
}
if (truthy(get(q2_124928, NM(654), SITE(209757)))) {
(void)f6871(TX(3027), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7193, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f7, "draw.js:162 ground"},
{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w387, "mould.js:22 function"},
{(const void*)w418, "puff.js:18 function"},
{(const void*)w452, "germanykit.js:50 function"},
{(const void*)f503, "germanyview.js:120 x"},
{(const void*)f690, "road.js:172 lights4"},
{(const void*)f737, "road.js:176 seek"},
{(const void*)f823, "townfolk.js:15 folkIn"},
{(const void*)f841, "townfolk.js:57 of4"},
{(const void*)w855, "shadows.js:18 function"},
{(const void*)f870, "roadlean.js:36 trip"},
{(const void*)f941, "massif.js:26 belt2"},
{(const void*)w1019, "figure.js:209 ext"},
{(const void*)w1084, "figure.js:215 tyre"},
{(const void*)w1123, "fauna.js:216 function"},
{(const void*)f1141, "wildkin.js:13 kit"},
{(const void*)w1262, "roadstop.js:38 disc"},
{(const void*)g1426, "stationlocal.js:101 function"}, {(const void*)w1426, "stationlocal.js:101 function"},
{(const void*)w1433, "stationlocal.js:110 function"},
{(const void*)w1460, "stationlocal.js:124 function"},
{(const void*)g1544, "stationwild.js:12 function"}, {(const void*)w1544, "stationwild.js:12 function"},
{(const void*)g1566, "stationwild.js:20 function"}, {(const void*)w1566, "stationwild.js:20 function"},
{(const void*)g1571, "stationwild.js:24 function"}, {(const void*)w1571, "stationwild.js:24 function"},
{(const void*)w1582, "stationwild.js:30 function"},
{(const void*)g1669, "stationwild.js:62 function"}, {(const void*)w1669, "stationwild.js:62 function"},
{(const void*)w1705, "stationrest.js:51 function"},
{(const void*)g1744, "stationrest.js:64 function"}, {(const void*)w1744, "stationrest.js:64 function"},
{(const void*)g1778, "stationmoonrest.js:22 function"}, {(const void*)w1778, "stationmoonrest.js:22 function"},
{(const void*)w1813, "stationmoonrest.js:41 function"},
{(const void*)w1852, "stationmoon.js:17 function"},
{(const void*)f2025, "clouds.js:318 top3"},
{(const void*)w2061, "shopwrecks.js:31 function"},
{(const void*)w2067, "shopwrecks.js:42 function"},
{(const void*)f2076, "crops.js:20 h4"}, {(const void*)w2076, "crops.js:20 h4"},
{(const void*)f2101, "roadcut.js:35 at19"},
{(const void*)f2113, "groundwork.js:8 groundwork"},
{(const void*)w2216, "roadpaint.js:86 function"},
{(const void*)f2220, "roadpaint.js:88 grass4"}, {(const void*)w2220, "roadpaint.js:88 grass4"},
{(const void*)f2246, "light.js:107 up6"},
{(const void*)f2354, "roadview.js:460 base_"},
{(const void*)f2357, "roadview.js:465 headland"},
{(const void*)f2463, "roadview.js:635 field5"}, {(const void*)w2463, "roadview.js:635 field5"},
{(const void*)f2546, "roadview.js:814 slew"},
{(const void*)f2584, "roadview.js:893 rope3"},
{(const void*)f2611, "roadview.js:208 airy2"}, {(const void*)w2611, "roadview.js:208 airy2"},
{(const void*)w2671, "roadview.js:341 function"},
{(const void*)f2813, "nevadaview.js:130 at19"},
{(const void*)f2948, "nevadacanyon.js:63 flush2"},
{(const void*)w2955, "nevadacity.js:127 function"},
{(const void*)f3071, "stalls.js:43 sack2"},
{(const void*)f3160, "asiaview.js:222 stilt"},
{(const void*)w3193, "asiaplaces.js:57 function"},
{(const void*)w3261, "africaplaces.js:97 function"},
{(const void*)f3377, "floridaplaces.js:128 band7"},
{(const void*)f3517, "mooncity.js:116 t"},
{(const void*)f3590, "mooncity.js:199 P15"},
{(const void*)f3603, "mooncity.js:219 under6"},
{(const void*)w3625, "mooncity.js:247 mixc"},
{(const void*)f3645, "moonsky.js:39 earth"},
{(const void*)w3662, "moonlockview.js:42 function"},
{(const void*)f3713, "moonrest.js:37 curio"}, {(const void*)w3713, "moonrest.js:37 curio"},
{(const void*)f3745, "dreamview.js:97 dishOn"},
{(const void*)f4011, "japanplaces.js:11 koinobori"},
{(const void*)w4034, "japanlittles.js:23 function"},
{(const void*)f4088, "coarse.js:95 land3"},
{(const void*)w4141, "earth.js:47 function"},
{(const void*)w4192, "earth.js:90 function"},
{(const void*)f4218, "earth.js:129 facet"},
{(const void*)w4307, "sown.js:48 function"},
{(const void*)f4407, "borewall.js:28 V5"},
{(const void*)f4506, "mend.js:17 lines7"},
{(const void*)f4561, "stop.js:49 pt"},
{(const void*)f4646, "form3.js:156 p"},
{(const void*)f4664, "form3.js:119 z"}, {(const void*)w4664, "form3.js:119 z"},
{(const void*)f4799, "storypeople.js:13 turn4"},
{(const void*)f4816, "cast.js:47 portrait"},
{(const void*)w4899, "meet.js:129 function"},
{(const void*)f4917, "gate.js:32 lampsOver"},
{(const void*)f4973, "cliffs.js:15 X"},
{(const void*)w5020, "skin.js:15 function"},
{(const void*)f5029, "skin.js:18 P15"},
{(const void*)w5067, "solid.js:12 function"},
{(const void*)w5167, "solid.js:81 function"},
{(const void*)w5229, "solid.js:140 rim4"},
{(const void*)f5237, "solid.js:145 spot7"},
{(const void*)w5315, "pits.js:12 function"},
{(const void*)f5346, "rear.js:76 at20"},
{(const void*)w5376, "crash.js:129 function"},
{(const void*)w5438, "together.js:14 now"},
{(const void*)f5607, "builder.js:14 heard"},
{(const void*)f5610, "builder.js:15 other2"},
{(const void*)f5626, "builder.js:35 buildable"},
{(const void*)w5637, "builder.js:46 function"},
{(const void*)f5684, "story.js:564 week2"}, {(const void*)w5684, "story.js:564 week2"},
{(const void*)f5799, "career.js:351 roadJob"},
{(const void*)w5810, "career.js:363 function"},
{(const void*)w5860, "career.js:508 function"},
{(const void*)w5948, "career.js:872 function"},
{(const void*)w5981, "career.js:929 function"},
{(const void*)w5983, "career.js:929 function"},
{(const void*)f6002, "career.js:940 firstRace"},
{(const void*)f6014, "career.js:1069 giveCoupe"}, {(const void*)w6014, "career.js:1069 giveCoupe"},
{(const void*)f6043, "shoprudy.js:30 at19"},
{(const void*)f6118, "shopway.js:9 aim"},
{(const void*)w6178, "shopollie.js:68 function"},
{(const void*)w6196, "shopollie.js:89 function"},
{(const void*)w6326, "shophome.js:68 function"},
{(const void*)w6367, "shopshed.js:123 function"},
{(const void*)f6396, "shopshed.js:163 x"},
{(const void*)w6414, "shopshed.js:191 view"},
{(const void*)f6432, "shopshed.js:214 cooks"}, {(const void*)w6432, "shopshed.js:214 cooks"},
{(const void*)f6443, "shopshed.js:223 x"},
{(const void*)w6651, "shopacts.js:174 function"},
{(const void*)w6684, "shopdeal.js:27 function"},
{(const void*)f6856, "main.js:224 at19"},
{(const void*)w6933, "game:2 __export"},
{(const void*)w7120, "draw.js:304 function"},
{(const void*)w7150, "draw.js:364 function"},
{(const void*)w7222, "dials2.js:151 back"},
{(const void*)w7311, "dials2.js:374 function"},
{(const void*)w7428, "dials.js:136 text"},
{(const void*)w7562, "dials.js:405 function"},
{(const void*)w7571, "dials.js:411 function"},
{(const void*)w7615, "dials.js:453 function"},
{(const void*)w7646, "dials.js:550 function"},
{(const void*)w7664, "dials.js:597 state"},
{(const void*)w7687, "clocks.js:23 v"},
{(const void*)w7728, "clocks.js:210 large"},
{(const void*)w7975, "paint.js:84 function"},
{(const void*)w8307, "traffic.js:460 rigbox"},
{(const void*)w8335, "traffic.js:493 function"},
{(const void*)w8339, "traffic.js:500 back"},
{(const void*)w8368, "traffic.js:547 mirrorglass"},
{(const void*)w8536, "edgelight.js:7 from2"},
{(const void*)w8638, "carart.js:1324 function"},
{(const void*)w8717, "young.js:13 function"},
{(const void*)w8732, "young.js:28 stalks"},
{(const void*)w8743, "young.js:148 front"},
{(const void*)f9012, "cars3.js:19 c2"},
{(const void*)f9054, "cars3.js:382 q2"},
{(const void*)w9078, "cars2.js:162 function"},
{(const void*)w9151, "hoods.js:25 lid3"},
{(const void*)w9176, "hoods.js:66 draw"},
{(const void*)w9286, "street.js:4 speaker2"},
{(const void*)w9350, "cars2.js:38 door"},
{(const void*)w9367, "blades.js:37 sill"},
{(const void*)w9399, "mould.js:17 strung"},
{(const void*)w9432, "form.js:43 roundRect"},
{(const void*)w9479, "germanyview.js:6 lines"},
{(const void*)f9515, "germanyview.js:92 h4"},
{(const void*)f9600, "germanydom.js:67 zu"},
{(const void*)w9606, "germanydom.js:90 stadium"},
{(const void*)w9607, "germanydom.js:93 oldmarket"},
{(const void*)w9618, "peoples.js:10 peopleOf"},
{(const void*)w9628, "peoples.js:21 in"},
{(const void*)w9672, "pumproofs.js:39 function"},
{(const void*)w9700, "pumproofs.js:70 text"},
{(const void*)w9917, "germanysights.js:86 oldskyline"},
{(const void*)w10084, "germanylittles.js:10 bed"},
{(const void*)w10119, "germanylittles.js:76 snackstand"},
{(const void*)w10120, "germanylittles.js:78 adcolumn"},
{(const void*)w10163, "europe.js:44 species"},
{(const void*)w10181, "road.js:246 clock2"},
{(const void*)w10243, "roadside.js:84 open"},
{(const void*)w10250, "roadside.js:94 function"},
{(const void*)w10282, "openland.js:37 drawn"},
{(const void*)w10495, "roadfast.js:24 car"},
{(const void*)w10515, "roadfast.js:63 function"},
{(const void*)f10521, "roadfast.js:76 far8"},
{(const void*)w10526, "roadfast.js:77 function"},
{(const void*)w10652, "roadroom.js:50 list"},
{(const void*)w10671, "roadhand.js:17 ground"},
{(const void*)w10696, "roadhand.js:74 when"},
{(const void*)w10699, "roadhand.js:77 near"},
{(const void*)w10715, "roadhand.js:124 flee"},
{(const void*)w10787, "traffic.js:28 pick0"},
{(const void*)w10789, "traffic.js:31 who"},
{(const void*)w10809, "traffic.js:79 spell"},
{(const void*)f10920, "roadage.js:90 lights4"},
{(const void*)w11025, "figure.js:46 sittalk"},
{(const void*)w11068, "figure.js:89 sweep"},
{(const void*)f11125, "fauna.js:13 f3"},
{(const void*)w11274, "roadstop.js:61 lampOn"},
{(const void*)w11276, "roadstop.js:74 function"},
{(const void*)g11416, "stationplays.js:79 function"}, {(const void*)w11416, "stationplays.js:79 function"},
{(const void*)g11430, "stationplays.js:89 function"}, {(const void*)w11430, "stationplays.js:89 function"},
{(const void*)g11529, "stationlife.js:55 home"}, {(const void*)w11529, "stationlife.js:55 home"},
{(const void*)w11590, "stationlife.js:137 function"},
{(const void*)w11754, "roadsky.js:32 rnd"},
{(const void*)w11798, "roadherd.js:47 function"},
{(const void*)w11824, "shopthings.js:1 FIRES"},
{(const void*)w11934, "cloudpaint.js:186 as"},
{(const void*)w11970, "clouds.js:129 function"},
{(const void*)g11984, "clouds.js:175 relight"}, {(const void*)w11984, "clouds.js:175 relight"},
{(const void*)w12002, "weather.js:73 then"},
{(const void*)w12047, "wild.js:8 when"},
{(const void*)w12071, "wild.js:54 broken"},
{(const void*)w12147, "weatherview.js:51 sky"},
{(const void*)w12232, "shopthings.js:48 function"},
{(const void*)w12333, "shopwrecks.js:77 function"},
{(const void*)w12442, "light.js:10 css2"},
{(const void*)w12512, "roadview.js:96 function"},
{(const void*)w12556, "roadview.js:166 function"},
{(const void*)w12764, "alpsregions.js:41 function"},
{(const void*)w12778, "alpslittles.js:11 board3"},
{(const void*)w12790, "alpslittles.js:36 wineyard"},
{(const void*)w12955, "nevadaview.js:243 freight"},
{(const void*)w12966, "nevadaview.js:262 function"},
{(const void*)w13071, "nevadaland.js:101 function"},
{(const void*)w13099, "nevadaregions.js:6 day4"},
{(const void*)w13103, "nevadaregions.js:6 warm8"},
{(const void*)w13176, "nevadasights.js:29 speedrun"},
{(const void*)w13293, "nevadasights.js:159 function"},
{(const void*)w13308, "nevadalittles.js:12 day7"},
{(const void*)w13374, "nevadalittles.js:98 yardsale"},
{(const void*)w13381, "nevadalittles.js:105 shades"},
{(const void*)w13469, "nevadacity.js:19 blackpyramid"},
{(const void*)w13870, "africamarket.js:21 firewood"},
{(const void*)w13932, "asiaview.js:16 disc"},
{(const void*)w13979, "asiaview.js:65 jungle"},
{(const void*)w13988, "asiaview.js:65 banj"},
{(const void*)w14064, "asiaview.js:344 scoot"},
{(const void*)f14115, "asiaview.js:461 mat5"}, {(const void*)w14115, "asiaview.js:461 mat5"},
{(const void*)w14118, "asiaview.js:463 roof"},
{(const void*)w14125, "asiaplaces.js:9 region"},
{(const void*)w14191, "asiaplaces.js:199 function"},
{(const void*)w14303, "africaplaces.js:166 granaries"},
{(const void*)w14313, "africaplaces.js:178 bandas"},
{(const void*)w14320, "africaplaces.js:184 nightfood"},
{(const void*)w14336, "africaplaces.js:207 herders"},
{(const void*)w14412, "africa.js:128 dry"},
{(const void*)w14543, "asia.js:99 species"},
{(const void*)w14597, "floridaview.js:132 condo"},
{(const void*)w14620, "floridaview.js:166 function"},
{(const void*)w14711, "floridaview.js:270 gatoreyes"},
{(const void*)w14754, "floridaplaces.js:11 quay2"},
{(const void*)w14790, "floridaplaces.js:156 function"},
{(const void*)f14900, "floridaplaces.js:262 x"},
{(const void*)w15132, "moontown.js:16 tiles2"},
{(const void*)w15252, "mooncity.js:87 PLANTER"},
{(const void*)w15263, "mooncity.js:127 paint"},
{(const void*)w15281, "mooncity.js:240 s"},
{(const void*)w15300, "moonsky.js:62 dot2"},
{(const void*)w15539, "japankit.js:48 halo4"},
{(const void*)w15596, "japantokyo.js:5 turnOf2"},
{(const void*)w15609, "japantokyo.js:26 tex"},
{(const void*)w15666, "japansights.js:9 park3"},
{(const void*)w15691, "japanplaces.js:33 koiriver"},
{(const void*)w15728, "japanplaces.js:64 squidboats"},
{(const void*)w15784, "japanlittles.js:30 mast3"},
{(const void*)w15973, "japan.js:91 function"},
{(const void*)w16054, "stamps.js:56 one"},
{(const void*)w16125, "shuto.js:4 function"},
{(const void*)f16159, "roofs.js:67 g2"},
{(const void*)w16172, "roofs.js:78 function"},
{(const void*)f16217, "rails.js:34 D11"},
{(const void*)w16484, "close.js:20 fix"},
{(const void*)w16508, "moon.js:23 function"},
{(const void*)w16543, "moon.js:65 field"},
{(const void*)w16547, "moon.js:67 field"},
{(const void*)w16571, "moon.js:83 function"},
{(const void*)w16809, "form3.js:106 function"},
{(const void*)w16879, "loose.js:50 move"},
{(const void*)w16969, "scene.js:83 stake"},
{(const void*)w17025, "scene.js:187 piece"},
{(const void*)w17027, "scene.js:190 function"},
{(const void*)w17232, "scene.js:384 function"},
{(const void*)w17244, "scene.js:407 at19"},
{(const void*)w17248, "scene.js:416 at19"},
{(const void*)w17285, "scene.js:469 function"},
{(const void*)w17334, "pen.js:25 b"},
{(const void*)w17349, "pen.js:40 lamp"},
{(const void*)w17412, "out.js:40 hump"},
{(const void*)w17469, "mirror.js:7 warm13"},
{(const void*)w17519, "herd.js:7 beat"},
{(const void*)w17556, "moonview.js:46 under"},
{(const void*)w17671, "fall.js:5 function"},
{(const void*)w17802, "view.js:134 put7"},
{(const void*)w17812, "view.js:173 function"},
{(const void*)w17946, "scene.js:21 P14"},
{(const void*)w17978, "scene.js:145 clap"},
{(const void*)w18064, "scene.js:482 doused"},
{(const void*)w18071, "scene.js:524 behind"},
{(const void*)w18177, "ride.js:20 waits"},
{(const void*)w18256, "strip.js:110 bulbs"},
{(const void*)w18294, "profile.js:13 now"},
{(const void*)w18317, "garage.js:30 swipe"},
{(const void*)w18334, "garage.js:46 function"},
{(const void*)w18513, "eveningroad.js:19 function"},
{(const void*)w18617, "crowd.js:217 function"},
{(const void*)w18620, "crowd.js:227 function"},
{(const void*)w18882, "surroundlife.js:209 function"},
{(const void*)w18904, "surround.js:35 function"},
{(const void*)w18970, "surround.js:103 function"},
{(const void*)w19198, "station.js:155 function"},
{(const void*)w19375, "announcer.js:126 function"},
{(const void*)w19426, "stage.js:120 function"},
{(const void*)w19477, "venue.js:54 lanes"},
{(const void*)f19521, "venue.js:121 sc"}, {(const void*)w19521, "venue.js:121 sc"},
{(const void*)f19543, "venue.js:151 tone3"}, {(const void*)w19543, "venue.js:151 tone3"},
{(const void*)w19575, "venue.js:182 text"},
{(const void*)w19615, "board.js:136 function"},
{(const void*)w19804, "tour.js:83 byHand"},
{(const void*)w19877, "tour.js:264 function"},
{(const void*)w19910, "tour.js:316 function"},
{(const void*)w19955, "hello.js:32 function"},
{(const void*)w20004, "pad.js:16 withMenu"},
{(const void*)w20021, "pad.js:39 raw"},
{(const void*)w20126, "heat.js:86 report"},
{(const void*)w20174, "story.js:79 ask"},
{(const void*)w20212, "story.js:141 lines"},
{(const void*)w20345, "story.js:370 act"},
{(const void*)w20416, "story.js:507 function"},
{(const void*)w20471, "career.js:93 tyreName"},
{(const void*)w20494, "career.js:192 movesText"},
{(const void*)w20504, "career.js:211 die"},
{(const void*)w20579, "career.js:346 wayOf"},
{(const void*)w20582, "career.js:350 jobsNow"},
{(const void*)w20594, "career.js:409 function"},
{(const void*)w20654, "career.js:495 text"},
{(const void*)w20666, "career.js:499 ok"},
{(const void*)w20668, "career.js:499 title"},
{(const void*)w20739, "career.js:570 spanner"},
{(const void*)w20828, "career.js:675 carOf2"},
{(const void*)w20845, "career.js:765 tuneLimits"},
{(const void*)w20939, "career.js:1015 function"},
{(const void*)w20996, "career.js:1047 function"},
{(const void*)w20999, "career.js:1050 market"},
{(const void*)w21081, "careerrun.js:72 over"},
{(const void*)w21246, "shopway.js:28 function"},
{(const void*)w21249, "shopollie.js:1 DECK"},
{(const void*)w21455, "shophome.js:1 RARE"},
{(const void*)w21462, "shophome.js:1 homeOf"},
{(const void*)w21654, "shophome.js:141 at"},
{(const void*)w21884, "shoplife.js:31 at"},
{(const void*)w21941, "shoplife.js:49 function"},
{(const void*)w22063, "shop.js:45 where"},
{(const void*)w22071, "shop.js:51 ctx"},
{(const void*)w22125, "shop.js:101 still"},
{(const void*)w22163, "shopview.js:24 put"},
{(const void*)w22227, "shopdeal.js:58 look5"},
{(const void*)w22228, "shopdeal.js:59 scene2"},
{(const void*)w22266, "shopbig.js:60 function"},
{(const void*)w22314, "firstplaces.js:12 function"},
{(const void*)w22394, "firstplaces.js:154 way"},
{(const void*)w22574, "tin.js:99 function"},
{(const void*)w22650, "weekcard.js:35 block7"},
{(const void*)w22675, "weekcard.js:77 back"},
{(const void*)w22687, "weekcard.js:90 tip"},
{(const void*)w22708, "weekcard.js:104 heardpump"},
{(const void*)w22722, "weekcard.js:113 back"},
{(const void*)w22822, "weekcard.js:181 back"},
{(const void*)w22836, "weekcard.js:189 back"},
{(const void*)w22875, "storyart.js:20 grass2"},
{(const void*)f22891, "storyart.js:34 hand7"},
{(const void*)w22897, "storyart.js:38 drops2"},
{(const void*)w22971, "storyart.js:97 kiosk"},
{(const void*)w23021, "storyart.js:122 live"},
{(const void*)w23111, "storyart.js:174 live"},
{(const void*)w23317, "storyview.js:49 scene"},
{(const void*)w23380, "roadcards.js:26 spruce"},
{(const void*)w23541, "careerview.js:95 function"},
{(const void*)w23560, "careerview.js:126 began"},
{(const void*)w23672, "careerview.js:250 function"},
{(const void*)w23696, "careerview.js:264 function"},
{(const void*)w23753, "main.js:44 tuneOf"},
{(const void*)w23766, "main.js:88 function"},
{(const void*)w23796, "main.js:179 justUp"},
{(const void*)w23823, "main.js:242 function"},
{(const void*)w23852, "main.js:280 function"},
{(const void*)w24042, "main.js:437 padRow"},
{(const void*)w24180, "main.js:553 hum"},
{(const void*)w24262, "main.js:630 turn7"},
{(const void*)w24312, "main.js:643 back"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
