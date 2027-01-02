#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8563, Value ratios_8564, Value redline_8565, Value limiter_8566) { Globals& G = *now_; if (missing(limiter_8566)) limiter_8566 = Value(1.0); 
Value out10_8567 = Value(array()); double top3_8568 = (num(redline_8565) * Jmin((num(limiter_8566) * 0.975), 1.02));
{ double g_8569 = 0.0;
for (; ({ double t2 = (g_8569 + 1.0); less(Value(t2), lengthOf(ratios_8564, SITE(0)), 0); }); (g_8569 = (g_8569 + 1.0))) {
{
double step5_8570 = ({ Value t3 = element(ratios_8564, (g_8569 + 1.0)); (num(t3) / num(element(ratios_8564, g_8569))); });
double best2_8571 = 0.0;
{ double r4_8572 = (num(redline_8565) * 0.5);
for (; (r4_8572 < top3_8568); (void)(r4_8572 = ({ double t4 = r4_8572; (t4 + (num(redline_8565) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8563, NM(0), SITE(1)), get(dyno_8563, NM(1), SITE(2)), Value(r4_8572)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8563, NM(0), SITE(3)), get(dyno_8563, NM(1), SITE(4)), Value((r4_8572 * step5_8570))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8570)), 1); })) {
(void)(best2_8571 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8571); if (!truthy(t9)) { t9 = Value(r4_8572); best2_8571 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8567; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8571; truthy(t12) ? t12 : top3_8568; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8567;
}
// function 9434
Value w38(const Call& c) { (void)c;   const Value x02_8933 = c.fn->held_()[0]; const double G23_8937 = num(c.fn->held_()[1]); const Value y02_8935 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8963 = element(t527, 0.0); Value j_8964 = element(t527, 1.0); 
return listed({add(x02_8933, Value(((num(i_8963) - 1.0) * G23_8937))), add(y02_8935, Value(((num(j_8964) - 1.0) * G23_8937)))});
}
// free4 9584
bool f46(Value a2_9040, Value b_9041, bool all6_9042, Value items_9032) { 
return !truthy(({ const Value t617 = items_9032; ({ const Value t618[] = {Value(function(w47, "", 1, {Value(all6_9042), b_9041, a2_9040}, 2))}; invoke(t617, NM(73), SITE(288), t618, uint32_t(1)); }); }));
}
// h4 9620
Value f52(double e_9081, Value seed2_9067, Value id_9068, Value i_9075) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9067, Value((970.0 + e_9081)), id_9068, i_9075}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// eye2 11403
Value f97(Value P15_9355, Value d_9356, Value y02_9357, Value y12_9358, Value x_9359, Value y_9360, double r4_9361, Value col_9362) { Globals& G = *now_; if (missing(col_9362)) col_9362 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t1006 = P15_9355; ({ const Value t1007[] = {TX(117), d_9356, col_9362}; invoke(t1006, NM(133), SITE(468), t1007, uint32_t(3)); }); });
if (truthy(({ const Value t1008[] = {P15_9355}; call(G.dim_454, undefined, t1008, uint32_t(1)); }))) {
{
(void)({ const Value t1009 = P15_9355; ({ const Value t1010[] = {d_9356, y02_9357, y12_9358, listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.85), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1009, NM(135), SITE(469), t1010, uint32_t(4)); }); });
if (truthy(r4_9361)) {
{
(void)({ const Value t1011 = P15_9355; ({ const Value t1012[] = {({ const Value t1013[] = {x_9359, y_9360, Value(r4_9361)}; call(G.ov3_446, undefined, t1013, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t1011, NM(129), SITE(470), t1012, uint32_t(3)); }); });
(void)({ const Value t1014 = P15_9355; ({ const Value t1015[] = {({ const Value t1016[] = {x_9359, y_9360, Value(r4_9361)}; call(G.ov3_446, undefined, t1016, uint32_t(3)); }), Value(0.6), TX(119), Value(0.7)}; invoke(t1014, NM(128), SITE(471), t1015, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t1017 = P15_9355; ({ const Value t1018[] = {d_9356, Value(0.8), TX(70), Value(0.85)}; invoke(t1017, NM(128), SITE(472), t1018, uint32_t(4)); }); });
return undefined;
}
// arm3 19734
Value f190(double n3_10047, Value a2_10048, Value J4_10038, Value l_10041) { Globals& G = *now_; if (missing(a2_10048)) a2_10048 = element(get(J4_10038, NM(257), SITE(1253)), n3_10047); 
(void)({ const Value t2721 = l_10041; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_10047), Value(1.0), ({ const Value t2723[] = {a2_10048}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_10047), Value(1.0), ({ const Value t2724[] = {a2_10048}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// go4 23572
Value f258(Value P15_10555, Value Q6_10556, double d2_10557) { 
double l_10558 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10556, 0.0); (num(t3594) - num(element(P15_10555, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10556, 1.0); (num(t3595) - num(element(P15_10555, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10559 = (Jmin(d2_10557, (l_10558 * 0.4)) / l_10558);
return listed({({ Value t3599 = element(P15_10555, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10556, 0.0); (num(t3598) - num(element(P15_10555, 0.0))); }) * m3_10559))); }), ({ Value t3601 = element(P15_10555, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10556, 1.0); (num(t3600) - num(element(P15_10555, 1.0))); }) * m3_10559))); })});
}
// m3 23890
Value f283(Value s2_10731, Value ax2_10723) { Globals& G = *now_; 
return ({ const Value t3945[] = {s2_10731, ax2_10723}; call(G.make2_690, undefined, t3945, uint32_t(2)); });
}
// function 24081
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10778 = c.fn->held_()[0]; const Value topL_10809 = c.fn->held_()[1]; const Value footL_10810 = c.fn->held_()[2]; const Value fill_10798 = c.fn->held_()[3]; const Value pale2_10801 = c.fn->held_()[4]; const Value lum2_10799 = c.fn->held_()[5];   
Value g_10857 = ({ const Value t4331 = ctx_10778; ({ const Value t4332[] = {Value(0.0), topL_10809, Value(0.0), footL_10810}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10858 = ({ const Value t4333[] = {fill_10798, pale2_10801, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10857, lum2_10799, fill_10798, pale2_10801, own9_10858}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10857;
}
// shift 38087
Value w423(const Call& c) { (void)c;   Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11551 = c[0]; Value f3_11552 = c[1]; 
(void)(ox_11546->v = add(ox_11546->v, a2_11551));
(void)call(f3_11552, undefined, nullptr, uint32_t(0));
(void)(ox_11546->v = Value((num(ox_11546->v) - num(a2_11551))));
return undefined;
}
// fronts 43429
Value f555(Value K2_12679) { Globals& G = *now_; 
const Value t8524 = K2_12679; needObject(t8524); Value c2_12680 = get(t8524, NM(186), SITE(5225)); Value world_12681 = get(t8524, NM(515), SITE(5226)); Value items_12682 = get(t8524, NM(450), SITE(5227)); Value s2_12683 = get(t8524, NM(103), SITE(5228)); Value f3_12684 = get(t8524, NM(116), SITE(5229)); Value dz_12685 = get(t8524, NM(517), SITE(5230)); double z_12686 = 60.0; double m3_12687 = (num(f3_12684) / num(add(Value(z_12686), dz_12685))); double G23_12688 = 15.5; double a2_12689 = std::floor((((num(s2_12683) - ((num(s2_12683) - num(get(K2_12679, NM(613), SITE(5231)))) * 1.3)) - 30.0) / G23_12688)); double b_12690 = std::ceil((num(add(s2_12683, Value(((num(get(K2_12679, NM(614), SITE(5232))) - num(s2_12683)) * 1.3)))) / G23_12688));
{ Box* i_12691 = box(Value(a2_12689));
for (bool t8525 = false;; t8525 = true) { if (t8525) { i_12691 = box(i_12691->v); (i_12691->v = Value((num(i_12691->v) + 1.0)));
 } if (!less(i_12691->v, Value(b_12690), 2)) break;
{
double X_12692 = (num(i_12691->v) * G23_12688); Value t_12694 = ({ const Value t8526[] = {K2_12679, Value(X_12692)}; call(G.homeAt_996, undefined, t8526, uint32_t(2)); });
if ((!truthy(t_12694) || !truthy(({ const Value t8527 = K2_12679; ({ const Value t8528[] = {Value((X_12692 + 7.0)), Value(22.0)}; invoke(t8527, NM(530), SITE(5233), t8528, uint32_t(2)); }); })))) {
continue;
}
Value x_12695 = ({ const Value t8529 = K2_12679; ({ const Value t8530[] = {Value(X_12692), Value(z_12686)}; invoke(t8529, NM(523), SITE(5234), t8530, uint32_t(2)); }); }); Value y_12696 = add(({ const Value t8531 = K2_12679; ({ const Value t8532[] = {({ const Value t8533 = world_12681; ({ const Value t8534[] = {Value((X_12692 + 6.0))}; invoke(t8533, NM(42), SITE(5235), t8534, uint32_t(1)); }); }), Value(z_12686)}; invoke(t8531, NM(524), SITE(5236), t8532, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12695, add(get(K2_12679, NM(526), SITE(5237)), Value(10.0)), 1) || less(x_12695, Value((num(get(get(K2_12679, NM(488), SITE(5238)), NM(7), SITE(5239))) - (24.0 * m3_12687))), 0))) {
continue;
}
double mid6_12697 = Jround(((num(({ Value t8535 = get(t_12694, NM(103), SITE(5240)); add(t8535, get(t_12694, NM(101), SITE(5241))); })) / 2.0) / G23_12688));
if (((equal(i_12691->v, Value(mid6_12697)) || equal(i_12691->v, Value((mid6_12697 + 1.0)))) || less(f556(0.0, world_12681, i_12691), Value(0.12), 0))) {
continue;
}
bool inn_12698 = less(f556(1.0, world_12681, i_12691), Value(0.16), 0); double w_12699 = (inn_12698 ? 14.4 : (9.0 + (5.0 * num(f556(2.0, world_12681, i_12691))))); double fl_12700 = (inn_12698 ? 2.0 : (1.0 + (less(f556(3.0, world_12681, i_12691), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f536(K2_12679, x_12695, y_12696, Value(m3_12687), made(SHAPE(74), {Value(w_12699), Value(fl_12700), ({ Value t8536 = get(world_12681, NM(516), SITE(5242)); add(t8536, Value((num(i_12691->v) * 13.0))); }), Value(less(f556(4.0, world_12681, i_12691), Value(0.62), 0)), Value((inn_12698 || less(f556(5.0, world_12681, i_12691), Value(0.25), 0)))}));
if ((inn_12698 || less(f556(5.0, world_12681, i_12691), Value(0.25), 0))) {
{
double j_12702 = Jmod((Jmod(num(i_12691->v), 6.0) + 6.0), 6.0); double half6_12703 = (less(f556(6.0, world_12681, i_12691), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12704 = (inn_12698 ? element(listed({TX(542), TX(543), TX(544), TX(545), TX(546), TX(547), TX(548), TX(549), TX(550), TX(551), TX(552), TX(553)}), (j_12702 + half6_12703)) : element(listed({TX(554), TX(555), TX(556), TX(557), TX(558), TX(559), TX(560), TX(561), TX(562), TX(563), TX(564), TX(565)}), (j_12702 + half6_12703)));
(void)({ const Value t8539 = ({ const Value t8537 = K2_12679; ({ const Value t8538[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12687)))), Value(700.0)}; invoke(t8537, NM(514), SITE(5243), t8538, uint32_t(2)); }); }); set(c2_12680, NM(26), t8539, SITE(5244)); t8539; });
Value W9_12705 = add(get(({ const Value t8540 = c2_12680; ({ const Value t8541[] = {n3_12704}; invoke(t8540, NM(28), SITE(5245), t8541, uint32_t(1)); }); }), NM(29), SITE(5246)), Value(6.0)); double h4_12706 = (1.25 * m3_12687);
(void)({ const Value t8546 = ({ const Value t8542 = K2_12679; ({ const Value t8543[] = {({ const Value t8544 = get(K2_12679, NM(207), SITE(5247)); ({ const Value t8545[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8544, NM(193), SITE(5248), t8545, uint32_t(1)); }); })}; invoke(t8542, NM(479), SITE(5249), t8543, uint32_t(1)); }); }); set(c2_12680, NM(27), t8546, SITE(5250)); t8546; });
(void)({ const Value t8547 = c2_12680; ({ const Value t8548[] = {Value(({ Value t8549 = add(x_12695, Value(((w_12699 / 2.0) * m3_12687))); (num(t8549) - (num(W9_12705) / 2.0)); })), Value((num(y_12696) - (3.4 * m3_12687))), W9_12705, Value(h4_12706)}; invoke(t8547, NM(46), SITE(5251), t8548, uint32_t(4)); }); });
(void)({ const Value t8553 = ({ const Value t8550 = K2_12679; ({ const Value t8551[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8552 = (0.55 + (0.4 * num(get(get(K2_12679, NM(207), SITE(5252)), NM(502), SITE(5253))))); (t8552 + (0.3 * num(get(get(K2_12679, NM(207), SITE(5254)), NM(65), SITE(5255))))); }))}; invoke(t8550, NM(479), SITE(5256), t8551, uint32_t(2)); }); }); set(c2_12680, NM(27), t8553, SITE(5257)); t8553; });
(void)({ const Value t8554 = TX(11); set(c2_12680, NM(31), t8554, SITE(5258)); t8554; });
(void)({ const Value t8555 = c2_12680; ({ const Value t8556[] = {n3_12704, add(x_12695, Value(((w_12699 / 2.0) * m3_12687))), Value((num(y_12696) - (2.42 * m3_12687)))}; invoke(t8555, NM(33), SITE(5259), t8556, uint32_t(3)); }); });
(void)({ const Value t8557 = TX(13); set(c2_12680, NM(31), t8557, SITE(5260)); t8557; });
}
}
if (((less(get(get(K2_12679, NM(207), SITE(5261)), NM(65), SITE(5262)), Value(0.01), 1) && less(get(K2_12679, NM(559), SITE(5263)), Value(0.5), 1)) && less(f556(7.0, world_12681, i_12691), Value(0.6), 0))) {
{
{ double e_12707 = 0.0;
for (; (e_12707 <= 12.0); (e_12707 = (e_12707 + 1.0))) {
{
(void)({ const Value t8563 = ({ const Value t8559 = K2_12679; ({ const Value t8560[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t8561 = get(K2_12679, NM(207), SITE(5264)); ({ const Value t8562[] = {f556(22.0, world_12681, i_12691), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t8561, NM(220), SITE(5265), t8562, uint32_t(4)); }); }))))}; invoke(t8559, NM(479), SITE(5266), t8560, uint32_t(2)); }); }); set(c2_12680, NM(27), t8563, SITE(5267)); t8563; });
(void)({ const Value t8564 = c2_12680; ({ const Value t8565[] = {add(x_12695, Value((((w_12699 * m3_12687) * e_12707) / 12.0))), Value((num(y_12696) - ((3.1 + (0.3 * std::sin((e_12707 * 1.05)))) * m3_12687))), Value(1.3), Value(1.3)}; invoke(t8564, NM(46), SITE(5268), t8565, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w555(const Call& c) { (void)c;  return Value(f555(c[0])); }
// function 47974
Value w673(const Call& c) { (void)c;     Value i_13495 = c[0]; 
return Value(equal(get(i_13495, NM(83), SITE(6219)), TX(61)));
}
// function 48584
Value w808(const Call& c) { (void)c;   const Value ro_14002 = c.fn->held_()[0];  Value p2_14028 = c[0]; 
return add(f802(p2_14028), Value(0.4));
}
// woodEdge 48663
Value f814(Value w_14079, Value X_14080, Value side8_14081) { Globals& G = *now_; 
Value T6_14082 = ({ Value t10898 = G.GROVE_1485; element(t10898, get(get(w_14079, NM(104), SITE(6783)), NM(80), SITE(6784))); });
if (truthy(({ const bool t10899 = !truthy(T6_14082); t10899 ? Value(t10899) : get(w_14079, NM(457), SITE(6785)); }))) {
return Value(999.0);
}
Value M7_14083 = ({ const Value t10901 = w_14079; Value t10900 = get(t10901, NM(772), SITE(6786)); if (!truthy(t10900)) { t10900 = construct(global(NM(653), SITE(6788)), nullptr, uint32_t(0)); set(t10901, NM(772), t10900, SITE(6787)); } t10900; }); double i_14084 = Jround((num(X_14080) / 5.0)); double key7_14085 = ((i_14084 * 2.0) + (less(side8_14081, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14086 = ({ const Value t10902 = M7_14083; ({ const Value t10903[] = {Value(key7_14085)}; invoke(t10902, NM(75), SITE(6789), t10903, uint32_t(1)); }); });
if (({ Value t10904 = v_14086; !equal(t10904, ({ 0.0; undefined; })); })) {
return v_14086;
}
if (less(get(M7_14083, NM(111), SITE(6790)), Value(8000.0), 1)) {
(void)({ const Value t10905 = M7_14083; invoke(t10905, NM(478), SITE(6791), nullptr, uint32_t(0)); });
}
double x_14087 = (i_14084 * 5.0); Value sd_14088 = get(w_14079, NM(516), SITE(6792)); double e_14089 = (less(side8_14081, Value(0.0), 1) ? 4.0 : 0.0); const Value t10908 = listOf(({ const Value t10906 = w_14079; ({ const Value t10907[] = {Value(x_14087)}; invoke(t10906, NM(658), SITE(6793), t10907, uint32_t(1)); }); })); Value a2_14090 = element(t10908, 0.0); Value b_14091 = element(t10908, 1.0); Value t_14092 = element(t10908, 2.0); Value p_14094 = ({ const Value t10909[] = {f815(a2_14090, T6_14082, side8_14081), f815(b_14091, T6_14082, side8_14081), t_14092}; call(G.mix3_265, undefined, t10909, uint32_t(3)); });
(void)(v_14086 = Value(999.0));
if (less(p_14094, Value(0.02), 1)) {
{
double yard3_14096 = 0.0; double k_14097 = ({ double t10914 = ({ Value t10912 = ({ const Value t10910[] = {p_14094}; call(G.over5_1494, undefined, t10910, uint32_t(1)); }); (num(t10912) - num(({ const Value t10911[] = {sd_14088, Value((1720.0 + e_14089)), Value((x_14087 / 260.0))}; call(G.noise_269, undefined, t10911, uint32_t(3)); }))); }); (t10914 - (0.45 * num(({ const Value t10913[] = {sd_14088, Value((1721.0 + e_14089)), Value((x_14087 / 85.0))}; call(G.noise_269, undefined, t10913, uint32_t(3)); })))); });
for (Walk t10915(({ const Value t10916 = w_14079; ({ const Value t10917[] = {Value((x_14087 - 320.0)), Value((x_14087 + 320.0))}; invoke(t10916, NM(100), SITE(6794), t10917, uint32_t(2)); }); })); t10915.next();) { Value q2_14098 = t10915.now();
{
double far8_14099 = ((({ Value t10919 = get(q2_14098, NM(101), SITE(6798)); !equal(t10919, ({ 0.0; undefined; })); }) && ({ Value t10920 = get(q2_14098, NM(101), SITE(6799)); less(t10920, get(q2_14098, NM(103), SITE(6800)), 1); })) ? ({ double t10918 = (num(get(q2_14098, NM(103), SITE(6795))) - x_14087); Jmax(t10918, (x_14087 - num(get(q2_14098, NM(101), SITE(6796))))); }) : std::fabs((num(get(q2_14098, NM(103), SITE(6797))) - x_14087)));
if (equal(get(q2_14098, NM(83), SITE(6801)), TX(486))) {
(void)(k_14097 = Jmin(k_14097, ((far8_14099 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14098, NM(83), SITE(6802)), TX(54)) || equal(get(q2_14098, NM(83), SITE(6803)), TX(55))) && less(side8_14081, Value(0.0), 1))) {
(void)(yard3_14096 = ({ double t10922 = yard3_14096; Jmax(t10922, (1.0 - num(({ const Value t10921[] = {Value(far8_14099), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t10921, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14098, NM(83), SITE(6804)), TX(595)) && less(side8_14081, Value(0.0), 0))) {
(void)(k_14097 = Jmin(k_14097, ((far8_14099 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14097 > (-0.12))) {
{
Value o_14100 = ({ const Value t10923[] = {w_14079, Value(x_14087), side8_14081}; call(G.outlook_1493, undefined, t10923, uint32_t(3)); });
if (less(o_14100, Value(0.0), 1)) {
(void)(k_14097 = ({ double t10924 = k_14097; Jmin(t10924, (0.5 - (1.1 * num(o_14100)))); }));
}
}
}
if (equal(get(get(w_14079, NM(104), SITE(6805)), NM(80), SITE(6806)), TX(48))) {
(void)(k_14097 = ({ double t10927 = k_14097; double t10928 = ((3.0 * num(({ const Value t10925[] = {w_14079, Value(x_14087), side8_14081}; call(G.plateauAt_1487, undefined, t10925, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t10927, t10928), ((5.0 * num(({ const Value t10926[] = {w_14079, Value(x_14087)}; call(G.rimmed_1486, undefined, t10926, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14097 > (-0.12))) {
{
double open11_14101 = (1.0 - num(({ const Value t10929[] = {Value(k_14097), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t10929, uint32_t(3)); })));
(void)(v_14086 = Value(((7.0 + (2.2 * num(({ const Value t10930[] = {sd_14088, Value((1722.0 + e_14089)), Value((x_14087 / 17.0))}; call(G.noise_269, undefined, t10930, uint32_t(3)); })))) + ((330.0 * open11_14101) * open11_14101))));
if ((yard3_14096 > 0.0)) {
(void)(v_14086 = Value(({ Value t10931 = v_14086; Jmax(num(t10931), (7.0 + (69.0 * yard3_14096))); })));
}
}
}
}
}
(void)({ const Value t10932 = M7_14083; ({ const Value t10933[] = {Value(key7_14085), v_14086}; invoke(t10932, NM(76), SITE(6807), t10933, uint32_t(2)); }); });
return v_14086;
}
// survey 49220
Value f818(Value sc_14124, Value q2_14125) { Globals& G = *now_; 
Value out10_14126 = ({ const Value t10979[] = {Value(({ double t10981 = ({ double t10980 = (G.ROWS2_1525 * 2.0); (t10980 * G.COLS_1526); }); (t10981 + G.ROWS2_1525); }))}; construct(global(NM(122), SITE(6826)), t10979, uint32_t(1)); });
{ double i_14127 = 0.0;
for (; ({ double t10983 = i_14127; (t10983 < G.ROWS2_1525); }); (i_14127 = (i_14127 + 1.0))) {
{
Value X_14128 = ({ Value t10984 = get(q2_14125, NM(103), SITE(6827)); add(t10984, Value(Jmin(99.9, (i_14127 * 10.0)))); }); Value p_14129 = ({ const Value t10985 = sc_14124; ({ const Value t10986[] = {X_14128, q2_14125}; invoke(t10985, NM(178), SITE(6828), t10986, uint32_t(2)); }); });
(void)({ double t10992 = ({ double t10990 = ({ double t10989 = (G.ROWS2_1525 * 2.0); (t10989 * G.COLS_1526); }); (t10990 + i_14127); }); ({ const double t10991 = Jmax(0.0, ({ Value t10988 = get(p_14129, NM(774), SITE(6829)); (num(t10988) - num(({ const Value t10987[] = {p_14129}; call(G.right_1535, undefined, t10987, uint32_t(1)); }))); })); put(out10_14126, Value(t10992), Value(t10991)); t10991; }); });
for (Walk t10993(listed({Value((-1.0)), Value(1.0)})); t10993.next();) { Value side8_14130 = t10993.now();
{ double j_14131 = 0.0;
for (; ({ double t10995 = j_14131; (t10995 < G.COLS_1526); }); (j_14131 = (j_14131 + 1.0))) {
{
Value o_14132 = ({ Value t10997 = (less(side8_14130, Value(0.0), 0) ? get(p_14129, NM(768), SITE(6830)) : get(p_14129, NM(774), SITE(6831))); add(t10997, Value(Jmax(0.05, ({ double t10996 = j_14131; (t10996 * G.STEP2_1527); })))); }); Value h4_14133 = ({ const Value t10998 = sc_14124; ({ const Value t10999[] = {p_14129, side8_14130, o_14132, X_14128}; invoke(t10998, NM(775), SITE(6832), t10999, uint32_t(4)); }); }); bool wet7_14134 = ((less(side8_14130, Value(0.0), 0) && (j_14131 > 1.0)) && !equal(({ const Value t11000 = sc_14124; ({ const Value t11001[] = {X_14128, ({ const Value t11002 = sc_14124; ({ const Value t11003[] = {p_14129, Value((num(side8_14130) * num(o_14132)))}; invoke(t11002, NM(776), SITE(6833), t11003, uint32_t(2)); }); }), h4_14133}; invoke(t11000, NM(777), SITE(6834), t11001, uint32_t(3)); }); }), null));
(void)({ double t11008 = ({ double t11006 = ({ double t11005 = ({ double t11004 = (i_14127 * 2.0); (t11004 * G.COLS_1526); }); (t11005 + (less(side8_14130, Value(0.0), 0) ? 0.0 : G.COLS_1526)); }); (t11006 + j_14131); }); ({ const double t11007 = (wet7_14134 ? 99.0 : (Jround(((num(h4_14133) - num(get(p_14129, NM(552), SITE(6835)))) * 100.0)) / 100.0)); put(out10_14126, Value(t11008), Value(t11007)); t11007; }); });
}
} }
}
}
} }
return out10_14126;
}
// light 50117
Value f856(Value cast2_14393, Value most2_14394) { 
double k_14395 = Jmin(1.0, (num(most2_14394) / num(get(cast2_14393, NM(85), SITE(7168))))); double x_14396 = (num(get(cast2_14393, NM(7), SITE(7169))) * k_14395); double z_14397 = (num(get(cast2_14393, NM(522), SITE(7170))) * k_14395); double l_14398 = ({ const double t11379 = Jhypot(x_14396, z_14397); truthy(t11379) ? t11379 : 1.0; });
return made(SHAPE(133), {Value(x_14396), Value(z_14397), Value(l_14398), Value(((-z_14397) / l_14398)), Value((x_14396 / l_14398)), Value(((Jround((std::atan2(x_14396, z_14397) * 20.0)) * 1000.0) + Jround((l_14398 * 4.0))))});
}
// function 52304
Value w917(const Call& c) { (void)c;   const Value c2_14959 = c.fn->held_()[0];   
return ({ const Value t12721 = c2_14959; invoke(t12721, NM(204), SITE(8256), nullptr, uint32_t(0)); });
}
// lit8 56517
Value f940(double a3_15183, Value col_15184, Value fire4_15166, Value line10_15167, Value c2_15145, Value css12_15146, Value K2_15135, double g_15152) { if (missing(col_15184)) col_15184 = fire4_15166; 
double y02_15185 = f936(add(line10_15167, Value(420.0)), K2_15135, g_15152); double y12_15186 = Jmax((y02_15185 + 3.0), f936(Value((num(line10_15167) - 420.0)), K2_15135, g_15152)); Value q2_15187 = ({ const Value t13316 = c2_15145; ({ const Value t13317[] = {Value(0.0), Value(y02_15185), Value(0.0), Value(y12_15186)}; invoke(t13316, NM(301), SITE(8733), t13317, uint32_t(4)); }); });
(void)({ const Value t13318 = q2_15187; ({ const Value t13319[] = {Value(0.0), ({ const Value t13320[] = {col_15184, Value(a3_15183)}; call(css12_15146, undefined, t13320, uint32_t(2)); })}; invoke(t13318, NM(45), SITE(8734), t13319, uint32_t(2)); }); });
(void)({ const Value t13321 = q2_15187; ({ const Value t13322[] = {Value(1.0), ({ const Value t13323[] = {col_15184, Value(0.0)}; call(css12_15146, undefined, t13323, uint32_t(2)); })}; invoke(t13321, NM(45), SITE(8735), t13322, uint32_t(2)); }); });
return q2_15187;
}
// one11 56829
Value f952(double q3_15370, double on14_15371, Value z0_15363, Value z1_15364, Value a2_15361, Value b_15362, Value tint4_15366, double dz_15365) { Globals& G = *now_; 
Value Zn_15372 = (equal(z0_15363, null) ? Value((0.4 * num(add(z1_15364, Value(q3_15370))))) : add(z0_15363, Value(q3_15370))); double n3_15373 = (1.0 / num(Zn_15372)); double f3_15374 = (1.0 / num(add(z1_15364, Value(q3_15370)))); double h4_15375 = (equal(z0_15363, null) ? 64.0 : G.NY2_1888); Value cv_15376 = ({ const Value t13525[] = {add(TX(199), ({ Arr* t13526 = array(6); t13526->push(a2_15361); t13526->push(b_15362); t13526->push(({ const Value t13527 = z0_15363; !t13527.none() ? t13527 : Value((-99.0)); })); t13526->push(z1_15364); t13526->push(Value(q3_15370)); spread(t13526, tint4_15366); const Value t13526r = call(G.key__1900, undefined, t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; })), Value(G.NX2_1887), Value(h4_15375), Value(function(w953, "", 2, {Value(f3_15374), Value(n3_15373), Value(h4_15375), Value(q3_15370), b_15362, z1_15364, a2_15361, z0_15363, Zn_15372}, 2))}; call(G.bake_1897, undefined, t13525, uint32_t(4)); });
double un2_15377 = (1.0 / num((equal(z0_15363, null) ? Zn_15372 : add(z0_15363, Value(dz_15365)))));
return ({ const Value t13528 = cv_15376; !truthy(t13528) ? t13528 : made(SHAPE(164), {cv_15376, Value(on14_15371), Value((G.APART3_1884 * un2_15377)), Value(un2_15377), Value((1.0 / num(add(z1_15364, Value(dz_15365)))))}); });
}
// function 60005
Value w1133(const Call& c) { (void)c;     Value p_16129 = c[0]; 
return Value((less(p_16129, Value(0.5), 0) ? (1.0 - (num(p_16129) * 4.0)) : ((-3.0) + (num(p_16129) * 4.0))));
}
// function 62777
Value w1239(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16947 = c.fn->held_()[0]; const Value filling_16946 = c.fn->held_()[1]; const Value K2_16941 = c.fn->held_()[2]; const double n3_16945 = num(c.fn->held_()[3]); const Value B14_16942 = c.fn->held_()[4]; const double x_16944 = num(c.fn->held_()[5]);  Value u_16948 = c[0]; Value e_16949 = c[1]; 
Value c2_16950 = ({ const Value t19160[] = {element(G.DRUMS_1179, e_16949)}; call(P15_16947, undefined, t19160, uint32_t(1)); }); double lv_16951 = (truthy(filling_16946) ? (0.5 + (0.45 * std::sin(({ double t19161 = (num(get(K2_16941, NM(507), SITE(12145))) * 0.8); (t19161 + (num(e_16949) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t19162[] = {Value(n3_16945), e_16949, Value(7.0)}; call(G.hash_268, undefined, t19162, uint32_t(3)); })))));
(void)({ const Value t19163 = B14_16942; ({ const Value t19164[] = {Value((num(add(Value(x_16944), u_16948)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16950}; invoke(t19163, NM(120), SITE(12146), t19164, uint32_t(5)); }); });
(void)({ const Value t19165 = B14_16942; ({ const Value t19166[] = {({ const Value t19167[] = {Value((num(add(Value(x_16944), u_16948)) - 0.32)), add(add(Value(x_16944), u_16948), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2091, undefined, t19167, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t19165, NM(210), SITE(12147), t19166, uint32_t(3)); }); });
(void)({ const Value t19168 = B14_16942; ({ const Value t19169[] = {Value((num(add(Value(x_16944), u_16948)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t19170 = K2_16941; ({ const Value t19171[] = {({ const Value t19172[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16947, undefined, t19172, uint32_t(1)); }), Value(0.8)}; invoke(t19170, NM(479), SITE(12148), t19171, uint32_t(2)); }); })}; invoke(t19168, NM(120), SITE(12149), t19169, uint32_t(5)); }); });
(void)({ const Value t19173 = B14_16942; ({ const Value t19174[] = {Value((num(add(Value(x_16944), u_16948)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16951))), ({ const Value t19175 = K2_16941; ({ const Value t19176[] = {({ const Value t19177 = K2_16941; ({ const Value t19178[] = {({ const Value t19179[] = {(truthy(e_16949) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16947, undefined, t19179, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16941, NM(207), SITE(12150)), NM(65), SITE(12151)))))}; invoke(t19177, NM(480), SITE(12152), t19178, uint32_t(3)); }); })}; invoke(t19175, NM(479), SITE(12153), t19176, uint32_t(1)); }); }), Value(false)}; invoke(t19173, NM(120), SITE(12154), t19174, uint32_t(6)); }); });
(void)({ const Value t19180 = B14_16942; ({ const Value t19181[] = {Value((num(add(Value(x_16944), u_16948)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19182[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16947, undefined, t19182, uint32_t(1)); })}; invoke(t19180, NM(120), SITE(12155), t19181, uint32_t(5)); }); });
return undefined;
}
// function 63733
Value w1316(const Call& c) { (void)c;   const Value K2_17256 = c.fn->held_()[0];  Value q2_17324 = c[0]; 
return ({ Value t19956 = get(K2_17256, NM(508), SITE(12688)); element(t19956, element(q2_17324, 0.0)); });
}
// restCard 63742
Value f1321(Value K2_17339, Value i_17340, Value level2_17341) { Globals& G = *now_; 
const Value t19979 = K2_17339; needObject(t19979); Value c2_17342 = get(t19979, NM(186), SITE(12699)); Value world_17343 = get(t19979, NM(515), SITE(12700)); Value css12_17344 = get(t19979, NM(479), SITE(12701)); Value mixc18_17345 = get(t19979, NM(480), SITE(12702)); Value L5_17346 = get(t19979, NM(207), SITE(12703)); Value line10_17347 = get(t19979, NM(49), SITE(12704)); Value ink2_17348 = ({ const Value t19980[] = {({ const Value t19981[] = {line10_17347, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17345, undefined, t19981, uint32_t(3)); }), Value(0.9)}; call(css12_17344, undefined, t19980, uint32_t(2)); }); Value look7_17349 = ({ Obj* t19982 = object(3); copyInto(t19982, ({ const Value t19983[] = {world_17343, i_17340}; call(G.lookOf3_2140, undefined, t19983, uint32_t(2)); })); t19982->put(NM(486), get(K2_17339, NM(559), SITE(12705))); t19982->put(NM(1111), ({ const Value t19984[] = {get(L5_17346, NM(104), SITE(12706)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19985 = (0.2 + (0.16 * num(get(L5_17346, NM(548), SITE(12707))))); (t19985 + (0.64 * num(get(L5_17346, NM(502), SITE(12708))))); }))}; call(mixc18_17345, undefined, t19984, uint32_t(3)); })); Value{t19982}; }); Value n3_17350 = get(L5_17346, NM(65), SITE(12709));
(void)({ const Value t19986 = c2_17342; invoke(t19986, NM(35), SITE(12710), nullptr, uint32_t(0)); });
(void)({ const Value t19988 = ({ const Value t19987 = get(look7_17349, NM(688), SITE(12711)); truthy(t19987) ? t19987 : G.house_7536; }); ({ const Value t19989[] = {K2_17339, ({ const Value t19990 = f1251(K2_17339, i_17340, ink2_17348, level2_17341); ({ const Value t19991[] = {get(G.WC_2131, NM(522), SITE(12712))}; call(t19990, undefined, t19991, uint32_t(1)); }); }), look7_17349, ({ const Value t19992[] = {K2_17339}; call(G.paintOf2_2142, undefined, t19992, uint32_t(1)); }), Value(function(w1322, "", 0, {css12_17344, n3_17350}, 2)), i_17340, G.WC_2131}; call(t19988, undefined, t19989, uint32_t(7)); }); });
(void)({ const Value t19993 = c2_17342; invoke(t19993, NM(40), SITE(12713), nullptr, uint32_t(0)); });
return undefined;
}
// hop 63972
static Sleeper g1340(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17465 = c[0]; Value a2_17466 = c[1]; Value x_17467 = c[2]; Value t20255 = c[3]; if (t20255.undef()) t20255 = Value(0.0); Value up6_17468 = t20255; Value t20256 = c[4]; if (t20256.undef()) t20256 = Value(0.3); Value h4_17469 = t20256; 
Value x02_17470 = get(a2_17466, NM(7), SITE(12884)); Value u0_17471 = ({ const Value t20257 = get(a2_17466, NM(145), SITE(12885)); truthy(t20257) ? t20257 : Value(0.0); }); double T6_17472 = ((0.3 + (0.28 * std::sqrt(num(h4_17469)))) + (0.09 * std::fabs((num(x_17467) - num(x02_17470)))));
if ((std::fabs((num(x_17467) - num(x02_17470))) > 0.05)) {
(void)({ const double t20258 = (less(x_17467, x02_17470, 0) ? (-1.0) : 1.0); set(a2_17466, NM(370), Value(t20258), SITE(12886)); t20258; });
}
(void)({ const Value t20259 = a2_17466; invoke(t20259, NM(757), SITE(12887), nullptr, uint32_t(0)); });
(void)({ const double t20260 = 0.0; set(a2_17466, NM(1006), Value(t20260), SITE(12888)); t20260; });
double t_17473 = 0.0;
while ((t_17473 < T6_17472)) {
{
(void)(t_17473 = Jmin(T6_17472, num(({ double t20261 = t_17473; add(Value(t20261), (co_await Rest{undefined})); }))));
double u_17474 = (t_17473 / T6_17472); double v_17475 = ({ double t20263 = ({ double t20262 = (num(up6_17468) - num(u0_17471)); (t20262 + ((4.0 * num(h4_17469)) * (1.0 - (2.0 * u_17474)))); }); (t20263 / Jmax(0.5, (std::fabs((num(x_17467) - num(x02_17470))) + 0.3))); });
(void)({ const Value t20264 = add(x02_17470, Value(((num(x_17467) - num(x02_17470)) * u_17474))); set(a2_17466, NM(7), t20264, SITE(12889)); t20264; });
(void)({ const double t20266 = Jmax(0.0, num(({ Value t20265 = add(u0_17471, Value(((num(up6_17468) - num(u0_17471)) * u_17474))); add(t20265, Value((((4.0 * num(h4_17469)) * u_17474) * (1.0 - u_17474)))); }))); set(a2_17466, NM(145), Value(t20266), SITE(12890)); t20266; });
(void)({ const double t20267 = Jmax(0.01, u_17474); set(a2_17466, NM(732), Value(t20267), SITE(12891)); t20267; });
(void)({ const double t20268 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_17475) * 0.6))) * num(get(a2_17466, NM(370), SITE(12892)))); set(a2_17466, NM(380), Value(t20268), SITE(12893)); t20268; });
}
}
(void)({ const Value t20269 = up6_17468; set(a2_17466, NM(145), t20269, SITE(12894)); t20269; });
(void)({ const Value t20270 = ({ 0.0; undefined; }); set(a2_17466, NM(732), t20270, SITE(12895)); t20270; });
(void)({ const double t20271 = 0.0; set(a2_17466, NM(380), Value(t20271), SITE(12896)); t20271; });
co_return undefined;
}
Value w1340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64414
Value w1385(const Call& c) { (void)c;     Value a2_17585 = c[0]; 
return ({ const Value t21052 = a2_17585; ({ const Value t21053[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t21052, NM(1140), SITE(13289), t21053, uint32_t(3)); }); });
}
// function 64827
Value w1452(const Call& c) { (void)c;     Value a2_17722 = c[0]; 
return ({ const Value t21915 = TX(1283); set(a2_17722, NM(84), t21915, SITE(13895)); t21915; });
}
// function 64931
Value w1477(const Call& c) { (void)c;   const Value s2_17760 = c.fn->held_()[0]; const Value S44_17759 = c.fn->held_()[1];  Value c2_17769 = c[0]; 
return ({ const Value t22142 = Value(function(w1478, "", 0, {c2_17769, s2_17760, S44_17759}, 0)); call(t22142, undefined, nullptr, uint32_t(0)); });
}
// function 65033
static Sleeper g1495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17806 = c[0]; 
Value s2_17807 = ({ const Value t22362 = S44_17806; ({ const Value t22363[] = {TX(13), TX(9)}; invoke(t22362, NM(1137), SITE(14211), t22363, uint32_t(2)); }); }); Value a2_17808 = ({ const Value t22364 = S44_17806; ({ const Value t22365[] = {TX(1346), s2_17807}; invoke(t22364, NM(1138), SITE(14212), t22365, uint32_t(2)); }); });
(void)({ const Value t22366 = TX(1326); set(a2_17808, NM(84), t22366, SITE(14213)); t22366; });
(void)({ const Value t22368 = ({ const Value t22367 = TX(278); set(a2_17808, NM(361), t22367, SITE(14214)); t22367; }); set(a2_17808, NM(698), t22368, SITE(14215)); t22368; });
(void)({ const Value t22371 = ({ const Value t22369 = S44_17806; ({ const Value t22370[] = {TX(891), TX(1164), TX(1502)}; invoke(t22369, NM(1137), SITE(14216), t22370, uint32_t(3)); }); }); set(a2_17808, NM(792), t22371, SITE(14217)); t22371; });
(void)(co_await Each{({ const Value t22372 = a2_17808; ({ const Value t22373[] = {get(S44_17806, NM(7), SITE(14218)), get(S44_17806, NM(522), SITE(14219)), made(SHAPE(293), {Value(1.0), Value(true)})}; invoke(t22372, NM(1136), SITE(14220), t22373, uint32_t(3)); }); })});
if (truthy(({ const Value t22374 = S44_17806; ({ const Value t22375[] = {Value(0.5)}; invoke(t22374, NM(124), SITE(14221), t22375, uint32_t(1)); }); }))) {
{
Value b_17809 = ({ const Value t22376 = S44_17806; ({ const Value t22377[] = {TX(1346), (equal(s2_17807, TX(13)) ? TX(9) : TX(13))}; invoke(t22376, NM(1138), SITE(14222), t22377, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22378 = b_17809; ({ const Value t22379[] = {({ Value t22380 = get(S44_17806, NM(7), SITE(14223)); add(t22380, Value((num(get(a2_17808, NM(370), SITE(14224))) * 1.1))); }), get(S44_17806, NM(522), SITE(14225))}; invoke(t22378, NM(1136), SITE(14226), t22379, uint32_t(2)); }); })});
(void)({ const double t22381 = (-num(get(a2_17808, NM(370), SITE(14227)))); set(b_17809, NM(370), Value(t22381), SITE(14228)); t22381; });
(void)(co_await Each{({ const Value t22382 = S44_17806; ({ const Value t22383[] = {({ const Value t22384 = a2_17808; ({ const Value t22385[] = {TX(278), Value(6.0)}; invoke(t22384, NM(1140), SITE(14229), t22385, uint32_t(2)); }); }), ({ const Value t22386 = b_17809; ({ const Value t22387[] = {TX(635), Value(6.0)}; invoke(t22386, NM(1140), SITE(14230), t22387, uint32_t(2)); }); })}; invoke(t22382, NM(292), SITE(14231), t22383, uint32_t(2)); }); })});
(void)({ const Value t22388 = S44_17806; ({ const Value t22389[] = {TX(1492), Value((-20.0)), b_17809}; invoke(t22388, NM(1122), SITE(14232), t22389, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22390 = b_17809; ({ const Value t22391[] = {TX(1183), Value(2.0)}; invoke(t22390, NM(1140), SITE(14233), t22391, uint32_t(2)); }); })});
(void)({ const Value t22392 = S44_17806; ({ const Value t22393[] = {({ const Value t22394 = b_17809; invoke(t22394, NM(143), SITE(14234), nullptr, uint32_t(0)); })}; invoke(t22392, NM(453), SITE(14235), t22393, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22395 = a2_17808; ({ const Value t22396[] = {Value((equal(s2_17807, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t22395, NM(143), SITE(14236), t22396, uint32_t(2)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65646
Value w1579(const Call& c) { (void)c;   const Value a2_17999 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17999, NM(1167), SITE(15135))) && !truthy(get(a2_17999, NM(638), SITE(15136)))));
}
// function 65863
Value w1615(const Call& c) { (void)c;   const Value outside5_18052 = c.fn->held_()[0];   
return get(outside5_18052, NM(862), SITE(15486));
}
// function 65892
Value w1617(const Call& c) { (void)c;     Value a2_18078 = c[0]; 
return ({ const Value t24287 = a2_18078; ({ const Value t24288[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24287, NM(143), SITE(15491), t24288, uint32_t(2)); }); });
}
// function 66247
static Sleeper g1642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18146 = c.fn->held_()[0]; const Value S44_18134 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25031 = b_18146; ({ const Value t25032[] = {Value((num(element(get(S44_18134, NM(545), SITE(16010)), 0.0)) - 3.0)), get(b_18146, NM(522), SITE(16011)), made(SHAPE(271), {Value(4.0)})}; invoke(t25031, NM(1136), SITE(16012), t25032, uint32_t(3)); }); })});
(void)({ const bool t25033 = true; set(b_18146, NM(1144), Value(t25033), SITE(16013)); t25033; });
co_return undefined;
}
Value w1642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66257
static Sleeper g1645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18151 = c.fn->held_()[0]; const Value S44_18147 = c.fn->held_()[1]; const Value i_18152 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25073 = a2_18151; ({ const Value t25074[] = {({ Value t25075 = add(get(S44_18147, NM(7), SITE(16042)), Value(4.0)); add(t25075, Value((num(i_18152) * 0.8))); }), get(G.Z_2175, NM(784), SITE(16043))}; invoke(t25073, NM(1136), SITE(16044), t25074, uint32_t(2)); }); })});
(void)({ const double t25076 = (-1.0); set(a2_18151, NM(370), Value(t25076), SITE(16045)); t25076; });
(void)(co_await Each{({ const Value t25077 = a2_18151; ({ const Value t25078[] = {({ const Value t25079 = S44_18147; ({ const Value t25080[] = {TX(1075), TX(1386), TX(929)}; invoke(t25079, NM(1137), SITE(16046), t25080, uint32_t(3)); }); }), Value(12.0), made(SHAPE(182), {(truthy(({ const Value t25081 = S44_18147; ({ const Value t25082[] = {Value(0.5)}; invoke(t25081, NM(124), SITE(16047), t25082, uint32_t(1)); }); })) ? TX(636) : ({ 0.0; undefined; }))})}; invoke(t25077, NM(1140), SITE(16048), t25078, uint32_t(3)); }); })});
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66583
Value w1690(const Call& c) { (void)c;   const Value S44_18230 = c.fn->held_()[0]; const Value t0_18245 = c.fn->held_()[1]; const Value secs2_18243 = c.fn->held_()[2];   
return ({ const Value t25740 = get(S44_18230, NM(158), SITE(16522)); truthy(t25740) ? t25740 : Value(less(Value((num(get(S44_18230, NM(174), SITE(16523))) - num(t0_18245))), secs2_18243, 1)); });
}
// function 66839
static Sleeper g1711(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18308 = c[0]; 
Value l_18309 = ({ const Value t26122 = global(NM(122), SITE(16724)); ({ const Value t26123[] = {made(SHAPE(6), {({ const Value t26124 = S44_18308; ({ const Value t26125[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t26124, NM(1137), SITE(16725), t26125, uint32_t(3)); }); })}), Value(function(w1712, "", 2, {S44_18308}, 2))}; invoke(t26122, NM(123), SITE(16726), t26123, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26126 = S44_18308; ({ Arr* t26127 = array(1); spread(t26127, ({ const Value t26128 = l_18309; ({ const Value t26129[] = {Value(function(w1713, "", 2, {}, 2))}; invoke(t26128, NM(16), SITE(16727), t26129, uint32_t(1)); }); })); const Value t26127r = invoke(t26126, NM(292), SITE(16728), t26127->a, uint32_t(t26127->n)); keep(t26127); t26127r; }); })});
(void)({ const Value t26130 = l_18309; ({ const Value t26131[] = {Value(function(w1714, "", 2, {}, 2))}; invoke(t26130, NM(21), SITE(16729), t26131, uint32_t(1)); }); });
{ double i_18316 = 0.0;
for (; (i_18316 < 3.0); (i_18316 = (i_18316 + 1.0))) {
{
(void)(co_await Each{({ const Value t26133 = S44_18308; ({ Arr* t26134 = array(1); spread(t26134, ({ const Value t26135 = l_18309; ({ const Value t26136[] = {Value(function(w1715, "", 2, {S44_18308}, 2))}; invoke(t26135, NM(16), SITE(16730), t26136, uint32_t(1)); }); })); const Value t26134r = invoke(t26133, NM(292), SITE(16731), t26134->a, uint32_t(t26134->n)); keep(t26134); t26134r; }); })});
}
} }
(void)(co_await Each{({ const Value t26137 = S44_18308; ({ Arr* t26138 = array(1); spread(t26138, ({ const Value t26139 = l_18309; ({ const Value t26140[] = {Value(function(w1716, "", 1, {}, 2))}; invoke(t26139, NM(16), SITE(16732), t26140, uint32_t(1)); }); })); const Value t26138r = invoke(t26137, NM(292), SITE(16733), t26138->a, uint32_t(t26138->n)); keep(t26138); t26138r; }); })});
co_return undefined;
}
Value w1711(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1711(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67533
Value w1790(const Call& c) { (void)c;     Value a2_18554 = c[0]; Value i_18555 = c[1]; 
return Value(({ const double t27656 = (truthy(i_18555) ? (-1.0) : 1.0); set(a2_18554, NM(370), Value(t27656), SITE(17713)); t27656; }));
}
// leg3 72144
Value f1945(Value l_19190, Value c2_19139) { 
(void)({ const Value t30381 = c2_19139; invoke(t30381, NM(119), SITE(19654), nullptr, uint32_t(0)); });
for (Walk t30382(l_19190); t30382.next();) { const Value t30383 = listOf(t30382.now()); Value a2_19191 = element(t30383, 0.0); Value b_19192 = element(t30383, 1.0); Value t_19193 = element(t30383, 2.0);
(void)({ const Value t30384 = c2_19139; ({ const Value t30385[] = {Value((num(a2_19191) - (num(t_19193) / 2.0))), b_19192}; invoke(t30384, NM(276), SITE(19655), t30385, uint32_t(2)); }); });
}
{ double i_19194 = (num(lengthOf(l_19190, SITE(19656))) - 1.0);
for (; (i_19194 >= 0.0); (i_19194 = (i_19194 - 1.0))) {
(void)({ const Value t30387 = c2_19139; ({ const Value t30388[] = {({ Value t30389 = element(element(l_19190, i_19194), 0.0); add(t30389, Value((num(element(element(l_19190, i_19194), 2.0)) / 2.0))); }), element(element(l_19190, i_19194), 1.0)}; invoke(t30387, NM(276), SITE(19657), t30388, uint32_t(2)); }); });
} }
(void)({ const Value t30390 = c2_19139; invoke(t30390, NM(277), SITE(19658), nullptr, uint32_t(0)); });
return undefined;
}
// mass 73213
Value f1980(Value l_19532, Value r4_19533, Value x_19534, Value foot8_19535, Value tall2_19536, Value wa_19537, Value full_19538, Value lean6_19539, Value z_19540) { if (missing(full_19538)) full_19538 = Value(1.4); if (missing(lean6_19539)) lean6_19539 = Value(0.0); if (missing(z_19540)) z_19540 = Value(0.0); 
double y_19541 = 0.0;
{ double g_19542 = 0.0;
for (; (g_19542 < 30.0); (g_19542 = (g_19542 + 1.0))) {
{
double u_19543 = (y_19541 / num(tall2_19536)); double hw_19544 = ({ double t31166 = (num(wa_19537) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19543, num(full_19538)))), 0.62)); (t31166 * num(({ const Value t31165[] = {Value(0.86), Value(1.12)}; call(r4_19533, undefined, t31165, uint32_t(2)); }))); });
if (((u_19543 > 0.93) || (hw_19544 < 0.012))) {
break;
}
double R03_19545 = ({ double t31169 = (num(tall2_19536) * 0.36); Jmin(Jmin((hw_19544 * 0.72), t31169), ({ double t31168 = (num(tall2_19536) * 0.1); Jmax(t31168, (hw_19544 * num(({ const Value t31167[] = {Value(0.36), Value(0.52)}; call(r4_19533, undefined, t31167, uint32_t(2)); })))); })); }); double n3_19546 = Jmax(1.0, Jround((((hw_19544 - (R03_19545 * 0.6)) * 2.0) / (R03_19545 * 1.15))));
(void)({ const Value t31170 = l_19532; ({ const Value t31171[] = {listed({add(x_19534, Value((num(lean6_19539) * y_19541))), add(add(foot8_19535, Value(y_19541)), Value((R03_19545 * 0.3))), Value((num(z_19540) - (hw_19544 * 0.5))), Value(Jmin((hw_19544 * 0.86), ((num(tall2_19536) - y_19541) * 0.62)))})}; invoke(t31170, NM(2), SITE(20246), t31171, uint32_t(1)); }); });
{ double k_19547 = 0.0;
for (; (k_19547 < n3_19546); (k_19547 = (k_19547 + 1.0))) {
{
Value q2_19548 = ((n3_19546 > 1.0) ? Value((((num(({ double t31174 = k_19547; add(Value(t31174), ({ const Value t31173[] = {Value((-0.3)), Value(0.3)}; call(r4_19533, undefined, t31173, uint32_t(2)); })); })) / (n3_19546 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31175[] = {Value((-0.15)), Value(0.15)}; call(r4_19533, undefined, t31175, uint32_t(2)); })); double R6_19549 = (R03_19545 * num(({ const Value t31176[] = {Value(0.72), Value(1.25)}; call(r4_19533, undefined, t31176, uint32_t(2)); })));
(void)({ const Value t31177 = l_19532; ({ const Value t31178[] = {listed({({ Value t31179 = add(x_19534, Value((num(lean6_19539) * y_19541))); add(t31179, Value((num(q2_19548) * (hw_19544 - (R6_19549 * 0.7))))); }), ({ Value t31181 = add(foot8_19535, Value(y_19541)); add(t31181, Value((R6_19549 * num(({ const Value t31180[] = {Value(0.1), Value(0.55)}; call(r4_19533, undefined, t31180, uint32_t(2)); }))))); }), Value((num(add(z_19540, Value(((0.5 * hw_19544) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19548) * num(q2_19548))))))))) - (R6_19549 * 0.4))), Value(R6_19549)})}; invoke(t31177, NM(2), SITE(20247), t31178, uint32_t(1)); }); });
}
} }
(void)(y_19541 = ({ double t31183 = y_19541; (t31183 + (R03_19545 * num(({ const Value t31182[] = {Value(0.62), Value(0.92)}; call(r4_19533, undefined, t31182, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// sunAt 75828
Value f2036(Value world_20426, double day17_20427, double el2_20428) { 

return listed({f2038(0.3, 12.5, world_20426, day17_20427, el2_20428), f2038(12.5, 23.9, world_20426, day17_20427, el2_20428)});
}
// drawOut 79108
Value f2073(Value x_20638, Value place9_20639, Value X_20640, Value Y_20641, Value k_20642, Value o_20643) { Globals& G = *now_; if (missing(o_20643)) o_20643 = Value(object()); 
Value q2_20644 = element(G.OUT2_2516, place9_20639);
if (!truthy(q2_20644)) {
return undefined;
}
if (!truthy(G.W3_2518)) {
{
(void)call(G.fetchOut_2520, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20645 = element(G.ART2_708, place9_20639);
(void)({ const Value t33293 = x_20638; invoke(t33293, NM(35), SITE(21461), nullptr, uint32_t(0)); });
if (less(get(o_20643, NM(370), SITE(21462)), Value(0.0), 0)) {
{
(void)({ const Value t33294 = x_20638; ({ const Value t33295[] = {X_20640, Value(0.0)}; invoke(t33294, NM(187), SITE(21463), t33295, uint32_t(2)); }); });
(void)({ const Value t33296 = x_20638; ({ const Value t33297[] = {Value((-1.0)), Value(1.0)}; invoke(t33296, NM(188), SITE(21464), t33297, uint32_t(2)); }); });
(void)({ const Value t33298 = x_20638; ({ const Value t33299[] = {Value((-num(X_20640))), Value(0.0)}; invoke(t33298, NM(187), SITE(21465), t33299, uint32_t(2)); }); });
}
}
(void)({ const Value t33302 = ({ const Value t33300 = G.W3_2518; ({ const Value t33301[] = {x_20638, k_20642}; invoke(t33300, NM(1401), SITE(21466), t33301, uint32_t(2)); }); }); ({ const Value t33303[] = {X_20640, Y_20641, Value(function(w2074, "", 1, {q2_20644, A3_20645, o_20643}, 2))}; invoke(t33302, NM(81), SITE(21467), t33303, uint32_t(3)); }); });
(void)({ const Value t33304 = x_20638; invoke(t33304, NM(40), SITE(21468), nullptr, uint32_t(0)); });
return undefined;
}
// function 79430
Value w2105(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0]; const Value S44_20849 = c.fn->held_()[1];  Value X_20858 = c[0]; Value t_20859 = c[1]; Value i_20860 = c[2]; 
double r4_20861 = (0.06 + (0.32 * Jpow(num(({ const Value t33755[] = {sd_20721, Value(1042.0), i_20860}; call(G.hash_268, undefined, t33755, uint32_t(3)); })), 3.0)));
(void)({ const Value t33756 = S44_20849; ({ const Value t33757[] = {listed({X_20858, Value((0.3 + ({ double t33759 = (num(t_20859) - 1.0); (t33759 * num(({ const Value t33758[] = {sd_20721, Value(1043.0), i_20860}; call(G.hash_268, undefined, t33758, uint32_t(3)); }))); }))), Value(r4_20861), add(i_20860, Value(7000000.0))})}; invoke(t33756, NM(2), SITE(21673), t33757, uint32_t(1)); }); });
return undefined;
}
// near14 80040
Value f2133(Value X_21121, Value world_21100) { Globals& G = *now_; 
return ({ const Value t34233[] = {({ const Value t34234 = world_21100; ({ const Value t34235[] = {X_21121}; invoke(t34234, NM(661), SITE(22062), t34235, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34233, uint32_t(1)); });
}
Value w2133(const Call& c) { (void)c; const Value world_21100 = c.fn->held_()[0]; return Value(f2133(c[0], world_21100)); }
// function 80184
Value w2154(const Call& c) { (void)c;   const Value z_21221 = c.fn->held_()[0]; const Value e_21220 = c.fn->held_()[1];  Value X_21222 = c[0]; 
return Value((num(add(({ const Value t34292[] = {X_21222}; call(z_21221, undefined, t34292, uint32_t(1)); }), e_21220)) - 0.3));
}
// function 80194
Value w2157(const Call& c) { (void)c;   const Value R6_21225 = c.fn->held_()[0]; const Value a2_21226 = c.fn->held_()[1]; const Value b_21227 = c.fn->held_()[2];  Value i_21240 = c[0]; 
Value X_21241 = ({ Value t34324 = get(R6_21225, NM(613), SITE(22126)); add(t34324, Value((num(i_21240) * num(get(R6_21225, NM(1422), SITE(22127)))))); });
return Value((less(X_21241, a2_21226, 3) && less(X_21241, b_21227, 2)));
}
// w 81119
Value f2265(double x_21950, double n3_21951) { 
double i_21952 = Jmin((n3_21951 - 2.0), std::floor(x_21950)); double t_21953 = (x_21950 - i_21952); double u_21954 = (1.0 - t_21953);
return listed({Value(i_21952), Value(((((-0.5) * t_21953) * u_21954) * u_21954)), Value((1.0 + ((t_21953 * t_21953) * ((1.5 * t_21953) - 2.5)))), Value((1.0 + ((u_21954 * u_21954) * ((1.5 * u_21954) - 2.5)))), Value(((((-0.5) * u_21954) * t_21953) * t_21953))});
}
// at_ 83895
Value f2370(Value u_23220, Value n3_23166, Value E2_23175, Box* land3_22205, Value b_23171, double turn9_23179, Box* f3_22208, Box* dz_22200, Box* WX_22246, Value FRONT5_22337) { 
return (less(u_23220, Value(0.0), 0) ? ({ double t38969 = (num(n3_23166) - 1.0); f2368(Value(t38969), add(Value(1.0), u_23220), E2_23175, n3_23166, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337); }) : (less(u_23220, Value(1.0), 1) ? ({ Value t38970 = add(n3_23166, Value(1.0)); f2368(t38970, Value((num(u_23220) - 1.0)), E2_23175, n3_23166, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337); }) : f2368(n3_23166, u_23220, E2_23175, n3_23166, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337)));
}
Value w2370(const Call& c) { (void)c; const Value n3_23166 = c.fn->held_()[0]; const Value E2_23175 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23171 = c.fn->held_()[3]; const double turn9_23179 = num(c.fn->held_()[4]); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT5_22337 = c.fn->held_()[8]; return Value(f2370(c[0], n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337)); }
// lay5 84133
Value f2390(Value n3_23352, Value z_23353, Box* CASTS_22249, Box* c2_22187, Box* ROW8_22250, Box* smear_22289, Box* f3_22208, Box* dz_22200, Box* L5_22245, Box* SUN2_22247, Box* SOFT11_22248, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_22249->v, SITE(24969)))) {
return undefined;
}
Value next3_23354 = ({ const Value t39292 = ({ Value t39291 = G.Z3_2648; element(t39291, add(n3_23352, Value(1.0))); }); !t39292.none() ? t39292 : Value((-1000000000.0)); }); Value far8_23355 = ({ const Value t39293 = CASTS_22249->v; ({ const Value t39294[] = {Value(function(w2391, "", 1, {}, 2))}; invoke(t39293, NM(73), SITE(24970), t39294, uint32_t(1)); }); });
if (truthy(far8_23355)) {
{
(void)({ const Value t39295 = c2_22187->v; invoke(t39295, NM(35), SITE(24971), nullptr, uint32_t(0)); });
(void)({ const Value t39296 = c2_22187->v; invoke(t39296, NM(119), SITE(24972), nullptr, uint32_t(0)); });
Value T7_23359 = get(ROW8_22250->v, NM(13), SITE(24973));
(void)call(T7_23359, undefined, nullptr, uint32_t(0));
(void)({ const Value t39297 = c2_22187->v; invoke(t39297, NM(121), SITE(24974), nullptr, uint32_t(0)); });
}
}
double N8_23356 = 1.0;
for (Walk t39298(CASTS_22249->v); t39298.next();) { Value q2_23360 = t39298.now();
(void)(N8_23356 = ({ double t39299 = N8_23356; Jmax(t39299, num(lengthOf(get(q2_23360, NM(802), SITE(24975)), SITE(24976)))); }));
}
(void)(N8_23356 = ({ double t39301 = N8_23356; Jmin(t39301, Jmax(3.0, Jround((8.0 - ({ double t39300 = ((1.2 * num(smear_22289->v)) * num(f3_22208->v)); (t39300 / num(add(z_23353, dz_22200->v))); }))))); }));
(void)({ Value t39315 = c2_22187->v; ({ const Value t39314 = ({ const Value t39302[] = {({ const Value t39303[] = {({ const Value t39304[] = {G.BLACK8_2658, G.SKYDARK_2659, get(L5_22245->v, NM(502), SITE(24977))}; call(G.mixc3_2579, undefined, t39304, uint32_t(3)); }), get(L5_22245->v, NM(104), SITE(24978)), Value((0.3 * num(get(L5_22245->v, NM(1447), SITE(24979)))))}; call(G.mixc3_2579, undefined, t39303, uint32_t(3)); }), ({ const Value t39305[] = {Value(({ double t39313 = ({ double t39312 = ({ double t39308 = (0.3 + (0.16 * num(get(L5_22245->v, NM(1447), SITE(24980))))); (t39308 * ({ double t39307 = (0.8 * num(get(L5_22245->v, NM(1447), SITE(24981)))); Jmax(t39307, ({ double t39306 = (num(get(L5_22245->v, NM(501), SITE(24982))) * 1.5); Jmin(t39306, (0.25 + (0.75 * num(get(L5_22245->v, NM(501), SITE(24983)))))); })); })); }); (t39312 * num(({ const Value t39309[] = {Value(0.62), Value(1.0), Value(({ Value t39311 = get(SUN2_22247->v, NM(117), SITE(24984)); (num(t39311) / num(({ const Value t39310 = get(get(L5_22245->v, NM(234), SITE(24985)), NM(85), SITE(24986)); truthy(t39310) ? t39310 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t39309, uint32_t(3)); }))); }); (t39313 * num(get(SOFT11_22248->v, NM(36), SITE(24987)))); })), Value(N8_23356)}; call(G.each_1588, undefined, t39305, uint32_t(2)); })}; call(G.css2_2578, undefined, t39302, uint32_t(2)); }); set(t39315, NM(27), t39314, SITE(24988)); t39314; }); });
{ double e_23361 = 0.0;
for (; ({ double t39317 = e_23361; (t39317 < N8_23356); }); (e_23361 = (e_23361 + 1.0))) {
{
(void)({ const Value t39318 = c2_22187->v; invoke(t39318, NM(119), SITE(24989), nullptr, uint32_t(0)); });
for (Walk t39319(CASTS_22249->v); t39319.next();) { Value o_23362 = t39319.now();
{
Value q2_23363 = ({ Value t39323 = get(o_23362, NM(802), SITE(24990)); element(t39323, (({ double t39322 = N8_23356; equal(Value(t39322), lengthOf(get(o_23362, NM(802), SITE(24993)), SITE(24994))); }) ? e_23361 : double(i32(({ double t39321 = ({ double t39320 = (e_23361 + 0.5); (t39320 * num(lengthOf(get(o_23362, NM(802), SITE(24991)), SITE(24992)))); }); (t39321 / N8_23356); })) | i32(0.0)))); }); Value n__23364 = lengthOf(q2_23363, SITE(24995));
{ double i_23365 = 0.0;
for (; less(Value(i_23365), n__23364, 0); (void)(i_23365 = (i_23365 + 3.0))) {
{
double k3_23366 = (num(f3_22208->v) / num(add(element(q2_23363, (i_23365 + 2.0)), dz_22200->v))); Value x_23367 = add(carX_22218->v, Value(((num(element(q2_23363, i_23365)) - num(s2_22210->v)) * k3_23366))); double y_23368 = ((num(yh_22220->v) - ((num(element(q2_23363, (i_23365 + 1.0))) - num(H0_22217->v)) * k3_23366)) + 0.8);
if (truthy(i_23365)) { (void)({ const Value t39325 = c2_22187->v; ({ const Value t39326[] = {x_23367, Value(y_23368)}; invoke(t39325, NM(276), SITE(24996), t39326, uint32_t(2)); }); });
 } else { (void)({ const Value t39327 = c2_22187->v; ({ const Value t39328[] = {x_23367, Value(y_23368)}; invoke(t39327, NM(326), SITE(24997), t39328, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t39329 = c2_22187->v; invoke(t39329, NM(277), SITE(24998), nullptr, uint32_t(0)); });
(void)({ const Value t39330 = n3_23352; set(o_23362, NM(1502), t39330, SITE(24999)); t39330; });
}
}
(void)({ const Value t39331 = c2_22187->v; invoke(t39331, NM(204), SITE(25000), nullptr, uint32_t(0)); });
}
} }
if (truthy(far8_23355)) {
(void)({ const Value t39332 = c2_22187->v; invoke(t39332, NM(40), SITE(25001), nullptr, uint32_t(0)); });
}
double k2_23357 = 0.0;
for (Walk t39333(CASTS_22249->v); t39333.next();) { Value q2_23369 = t39333.now();
if (less(get(q2_23369, NM(101), SITE(25002)), next3_23354, 0)) {
(void)({ const Value t39335 = q2_23369; put(CASTS_22249->v, Value(({ const double t39334 = k2_23357; k2_23357 = (t39334 + 1.0); t39334; })), t39335); t39335; });
}
}
(void)({ const double t39336 = k2_23357; set(CASTS_22249->v, NM(82), Value(t39336), SITE(25003)); t39336; });
return undefined;
}
// function 84452
Value w2421(const Call& c) { (void)c;     Value w2_23571 = c[0]; 
return get(w2_23571, NM(68), SITE(25333));
}
// shade10 85142
Value f2461(Value x2_23890, Value y2_23891, Value W9_23892, Box* L5_22245, Box* SOFT11_22248, Box* c2_22187, double m3_23876) { Globals& G = *now_; 
if (less(get(L5_22245->v, NM(501), SITE(26019)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t41046 = c2_22187->v; ({ const Value t41045 = ({ const Value t41042[] = {G.BLACK8_2658, ({ const Value t41043[] = {Value(({ double t41044 = (0.3 * num(get(L5_22245->v, NM(501), SITE(26020)))); (t41044 * num(get(SOFT11_22248->v, NM(36), SITE(26021)))); })), Value(5.0)}; call(G.each_1588, undefined, t41043, uint32_t(2)); })}; call(G.css2_2578, undefined, t41042, uint32_t(2)); }); set(t41046, NM(27), t41045, SITE(26022)); t41045; }); });
{ double e_23893 = 0.0;
for (; (e_23893 < 5.0); (e_23893 = (e_23893 + 1.0))) {
{
double k2_23894 = (0.55 + (0.2 * e_23893));
(void)({ const Value t41048 = c2_22187->v; invoke(t41048, NM(119), SITE(26023), nullptr, uint32_t(0)); });
(void)({ const Value t41049 = c2_22187->v; ({ const Value t41050[] = {x2_23890, y2_23891, Value(((num(W9_23892) * m3_23876) * k2_23894)), Value((Jmax(1.0, ((num(W9_23892) * m3_23876) * 0.09)) * k2_23894)), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41049, NM(324), SITE(26024), t41050, uint32_t(7)); }); });
(void)({ const Value t41051 = c2_22187->v; invoke(t41051, NM(204), SITE(26025), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2461(const Call& c) { (void)c; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23876 = num(c.fn->held_()[3]); return Value(f2461(c[0], c[1], c[2], L5_22245, SOFT11_22248, c2_22187, m3_23876)); }
// lift6 85890
Value f2517(Value X_24262, Value world_22189) { 
return ({ const Value t41972 = world_22189; ({ const Value t41973[] = {X_24262}; invoke(t41972, NM(42), SITE(26567), t41973, uint32_t(1)); }); });
}
// function 86412
Value w2561(const Call& c) { (void)c;   Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_24513 = c.fn->held_()[1]; Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_24552 = c[0]; 
return Value(f2593(h5_24552, z_24513, yh_22220, H0_22217, f3_22208, dz_22200));
}
// near32 82297
Value f2606(Value key7_24841, Box* now5_22270, Box* RG_22201, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* doy_22234) { Globals& G = *now_; 
return ({ const Value t43296[] = {f2605(element(element(RG_22201->v, ra_22240->v), key7_24841), doy_22234), f2605(element(element(RG_22201->v, rb_22241->v), key7_24841), doy_22234), rt_22242->v}; call(G.mixc3_2579, undefined, t43296, uint32_t(3)); });
}
// function 86891
Value w2715(const Call& c) { (void)c;   const Value T7_25319 = c.fn->held_()[0]; const Value x_25310 = c.fn->held_()[1]; const Value dir_25303 = c.fn->held_()[2]; const double lean6_25322 = num(c.fn->held_()[3]);  Value a2_25341 = c[0]; 
return ({ const Value t43877 = listed({get(T7_25319, NM(368), SITE(27753)), get(T7_25319, NM(369), SITE(27754))}); ({ const Value t43878[] = {Value(function(w2716, "", 1, {x_25310, dir_25303, a2_25341, Value(lean6_25322)}, 2))}; invoke(t43877, NM(16), SITE(27755), t43878, uint32_t(1)); }); });
}
// key7 87005
double f2735(Value q2_25453) { 
return ({ double t44164 = (Jround(num(get(q2_25453, NM(103), SITE(28010)))) * 10.0); (t44164 + std::floor(num(get(q2_25453, NM(126), SITE(28011))))); });
}
// lit 88714
Value w2766(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25610 = c.fn->held_()[0];   
return ({ const Value t44504 = K2_25610; ({ const Value t44505[] = {G.WARM3_1031, Value(0.0)}; invoke(t44504, NM(479), SITE(28236), t44505, uint32_t(2)); }); });
}
// function 92424
Value w2898(const Call& c) { (void)c;   const double X_26520 = num(c.fn->held_()[0]); const Value W9_26521 = c.fn->held_()[1];  Value t_26527 = c[0]; 
return Value(((X_26520 > (num(get(t_26527, NM(103), SITE(29338))) - 160.0)) && ({ Value t46285 = add(Value(X_26520), W9_26521); less(t46285, add(get(t_26527, NM(101), SITE(29339)), Value(200.0)), 0); })));
}
// function 100775
Value w3082(const Call& c) { (void)c;     Value v_27843 = c[0]; 
return Value((num(v_27843) * 0.8));
}
// function 118729
Value w3614(const Call& c) { (void)c;     Value B14_32127 = c[0]; 
(void)({ const Value t58884 = B14_32127; ({ const Value t58885[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58884, NM(488), SITE(36729), t58885, uint32_t(5)); }); });
(void)({ const Value t58886 = B14_32127; ({ const Value t58887[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58886, NM(488), SITE(36730), t58887, uint32_t(6)); }); });
return undefined;
}
// lo 122695
Value f3779(double X_33389, Value PY_33373, Value n3_33358, Value land3_33371, Value K2_33357, double dx2_33379, Value z2_33376) { 
return ({ const Value t61561[] = {(less(n3_33358, Value(11.0), 0) ? ({ Value t61565 = get(({ Value t61562 = get(land3_33371, NM(871), SITE(38371)); element(t61562, add(n3_33358, Value(1.0))); }), NM(140), SITE(38372)); element(t61565, ({ const Value t61563 = land3_33371; ({ const Value t61564[] = {add(n3_33358, Value(1.0)), get(K2_33357, NM(116), SITE(38373)), Value(Jround((X_33389 / dx2_33379)))}; invoke(t61563, NM(1502), SITE(38374), t61564, uint32_t(3)); }); })); }) : ({ const Value t61566 = land3_33371; ({ const Value t61567[] = {Value(X_33389), z2_33376}; invoke(t61566, NM(81), SITE(38375), t61567, uint32_t(2)); }); })), z2_33376}; call(PY_33373, undefined, t61561, uint32_t(2)); });
}
// function 123507
Value w3851(const Call& c) { (void)c;     Value v_34009 = c[0]; 
return Value((num(v_34009) * 0.72));
}
// signal 124702
Value f3967(Value K2_34757, Value P15_34758, double a2_34759, double kind3_34760, Value s2_34761) { Globals& G = *now_; 
Value f3_34762 = ({ const Value t64875[] = {K2_34757}; call(G.near6_3195, undefined, t64875, uint32_t(1)); }); Value st6_34763 = ({ const Value t64881 = ({ Value t64877; t64877 = ({ const Value t64878 = get(K2_34757, NM(515), SITE(40013)); const Value t64879 = get(t64878, NM(1781), SITE(40014)); if (t64879.none()) goto L64876; ({ const Value t64880[] = {get(K2_34757, NM(103), SITE(40015)), s2_34761}; call(t64879, t64878, t64880, uint32_t(2)); }); }); L64876: t64877; }); !t64881.none() ? t64881 : Value(0.0); });
if (!truthy(kind3_34760)) {
{
(void)({ const Value t64882 = P15_34758; ({ const Value t64883[] = {listed({listed({listed({Value(a2_34759), Value(0.0)}), listed({Value(a2_34759), Value(5.7)})}), listed({listed({Value(a2_34759), Value(5.5)}), listed({Value((a2_34759 + 2.6)), Value(5.7)})})}), ({ const Value t64884[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34762, undefined, t64884, uint32_t(1)); }), Value(Jmax(1.3, (0.16 * num(get(P15_34758, NM(302), SITE(40016))))))}; invoke(t64882, NM(210), SITE(40017), t64883, uint32_t(3)); }); });
(void)({ const Value t64885 = P15_34758; ({ const Value t64886[] = {Value((a2_34759 + 1.2)), Value(5.3), Value(1.4), Value(0.46), ({ const Value t64887[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34762, undefined, t64887, uint32_t(1)); })}; invoke(t64885, NM(488), SITE(40018), t64886, uint32_t(5)); }); });
(void)({ const Value t64888 = listed({listed({Value(60.0), Value(220.0), Value(170.0)}), listed({Value(255.0), Value(190.0), Value(60.0)}), listed({Value(255.0), Value(70.0), Value(56.0)})}); ({ const Value t64889[] = {Value(function(w3968, "", 2, {Value(a2_34759), st6_34763, P15_34758, K2_34757, f3_34762}, 2))}; invoke(t64888, NM(21), SITE(40019), t64889, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t64890 = P15_34758; ({ const Value t64891[] = {listed({listed({listed({Value(a2_34759), Value(0.0)}), listed({Value(a2_34759), Value(3.3)})})}), ({ const Value t64892[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_34762, undefined, t64892, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_34758, NM(302), SITE(40020))))))}; invoke(t64890, NM(210), SITE(40021), t64891, uint32_t(3)); }); });
(void)({ const Value t64893 = P15_34758; ({ const Value t64894[] = {Value((a2_34759 - 0.22)), Value(2.5), Value(0.44), Value(0.84), ({ const Value t64895[] = {listed({Value(70.0), Value(74.0), Value(76.0)})}; call(f3_34762, undefined, t64895, uint32_t(1)); })}; invoke(t64893, NM(488), SITE(40022), t64894, uint32_t(5)); }); });
bool go4_34768 = equal(st6_34763, Value(0.0));
(void)({ const Value t64896 = P15_34758; ({ const Value t64897[] = {Value((a2_34759 - 0.15)), Value((go4_34768 ? 2.55 : 2.95)), Value(0.3), Value(0.3), ({ const Value t64898 = K2_34757; ({ const Value t64899[] = {(go4_34768 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)}))}; invoke(t64898, NM(479), SITE(40023), t64899, uint32_t(1)); }); }), Value(false)}; invoke(t64896, NM(488), SITE(40024), t64897, uint32_t(6)); }); });
(void)({ const Value t64900[] = {K2_34757, ({ const Value t64901 = P15_34758; ({ const Value t64902[] = {Value(a2_34759)}; invoke(t64901, NM(481), SITE(40025), t64902, uint32_t(1)); }); }), ({ const Value t64903 = P15_34758; ({ const Value t64904[] = {Value((go4_34768 ? 2.7 : 3.1))}; invoke(t64903, NM(485), SITE(40026), t64904, uint32_t(1)); }); }), Value((1.1 * num(get(P15_34758, NM(302), SITE(40027))))), (go4_34768 ? listed({Value(70.0), Value(230.0), Value(170.0)}) : listed({Value(255.0), Value(76.0), Value(60.0)})), Value((0.2 + (0.4 * num(({ const Value t64905[] = {K2_34757}; call(G.eve3_3928, undefined, t64905, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t64900, uint32_t(6)); });
}
}
return undefined;
}
// function 124728
Value w3971(const Call& c) { (void)c;     Value w_34785 = c[0]; 
return Value(less(lengthOf(w_34785, SITE(40060)), Value(4.0), 0));
}
// function 124973
Value w3991(const Call& c) { (void)c;     Value a2_34982 = c[0]; 
return listed({listed({a2_34982, Value(0.0)}), listed({a2_34982, Value(6.6)})});
}
// nearwall 126314
Value f4026(Value K2_35296) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66416 = get(K2_35296, NM(619), SITE(40794)); element(t66416, get(K2_35296, NM(620), SITE(40795))); }), NM(1253), SITE(40796))) && !truthy(get(({ Value t66417 = get(K2_35296, NM(619), SITE(40797)); element(t66417, get(K2_35296, NM(622), SITE(40798))); }), NM(1253), SITE(40799))))) {
return undefined;
}
(void)f4023(K2_35296, 1.0, Value(23.4));
Value F6_35297 = ({ const Value t66418[] = {K2_35296}; call(G.near6_3195, undefined, t66418, uint32_t(1)); }); double z_35298 = 23.4; const Value t66419 = K2_35296; needObject(t66419); Value c2_35299 = get(t66419, NM(186), SITE(40800)); Value PX_35300 = get(t66419, NM(523), SITE(40801)); Value PY_35301 = get(t66419, NM(524), SITE(40802)); Value world_35302 = get(t66419, NM(515), SITE(40803));
for (Walk t66420(({ const Value t66422[] = {K2_35296, Value(10.0), Value(function(w4027, "", 1, {K2_35296}, 2))}; call(G.runs2_4068, undefined, t66422, uint32_t(3)); })); t66420.next();) { const Value t66421 = listOf(t66420.now()); Value a2_35304 = element(t66421, 0.0); Value b_35305 = element(t66421, 1.0);
{
(void)({ const Value t66423 = c2_35299; invoke(t66423, NM(119), SITE(40804), nullptr, uint32_t(0)); });
{ Value X_35306 = a2_35304;
for (; less(X_35306, b_35305, 2); (void)(X_35306 = add(X_35306, Value(10.0)))) {
(void)({ const Value t66425 = c2_35299; ({ const Value t66426[] = {({ const Value t66427[] = {X_35306, Value(z_35298)}; call(PX_35300, undefined, t66427, uint32_t(2)); }), ({ const Value t66428[] = {add(({ const Value t66429 = world_35302; ({ const Value t66430[] = {X_35306}; invoke(t66429, NM(42), SITE(40805), t66430, uint32_t(1)); }); }), Value(0.62)), Value(z_35298)}; call(PY_35301, undefined, t66428, uint32_t(2)); })}; invoke(t66425, NM(276), SITE(40806), t66426, uint32_t(2)); }); });
} }
(void)({ const Value t66431 = c2_35299; ({ const Value t66432[] = {({ const Value t66433[] = {b_35305, Value(z_35298)}; call(PX_35300, undefined, t66433, uint32_t(2)); }), add(get(K2_35296, NM(521), SITE(40807)), Value(6.0))}; invoke(t66431, NM(276), SITE(40808), t66432, uint32_t(2)); }); });
(void)({ const Value t66434 = c2_35299; ({ const Value t66435[] = {({ const Value t66436[] = {a2_35304, Value(z_35298)}; call(PX_35300, undefined, t66436, uint32_t(2)); }), add(get(K2_35296, NM(521), SITE(40809)), Value(6.0))}; invoke(t66434, NM(276), SITE(40810), t66435, uint32_t(2)); }); });
(void)({ const Value t66437 = c2_35299; invoke(t66437, NM(277), SITE(40811), nullptr, uint32_t(0)); });
(void)({ const Value t66439 = ({ const Value t66438[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35297, undefined, t66438, uint32_t(1)); }); set(c2_35299, NM(27), t66439, SITE(40812)); t66439; });
(void)({ const Value t66440 = c2_35299; invoke(t66440, NM(204), SITE(40813), nullptr, uint32_t(0)); });
for (Walk t66441(listed({listed({a2_35304, Value((-1.0))}), listed({b_35305, Value(1.0)})})); t66441.next();) { const Value t66442 = listOf(t66441.now()); Value q2_35307 = element(t66442, 0.0); Value d_35308 = element(t66442, 1.0);
if ((less(({ const Value t66443[] = {K2_35296, add(q2_35307, Value((6.0 * num(d_35308))))}; call(G.deckAt2_4067, undefined, t66443, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66444[] = {K2_35296, add(q2_35307, Value((6.0 * num(d_35308))))}; call(G.deckAt2_4067, undefined, t66444, uint32_t(2)); })))) {
{
Value h4_35309 = ({ const Value t66445 = world_35302; ({ const Value t66446[] = {q2_35307}; invoke(t66445, NM(42), SITE(40814), t66446, uint32_t(1)); }); });
(void)({ const Value t66447 = c2_35299; invoke(t66447, NM(119), SITE(40815), nullptr, uint32_t(0)); });
(void)({ const Value t66448 = c2_35299; ({ const Value t66449[] = {({ const Value t66450[] = {q2_35307, Value(z_35298)}; call(PX_35300, undefined, t66450, uint32_t(2)); }), ({ const Value t66451[] = {add(h4_35309, Value(0.62)), Value(z_35298)}; call(PY_35301, undefined, t66451, uint32_t(2)); })}; invoke(t66448, NM(326), SITE(40816), t66449, uint32_t(2)); }); });
(void)({ const Value t66452 = c2_35299; ({ const Value t66453[] = {({ const Value t66454[] = {add(q2_35307, Value((1.6 * num(d_35308)))), Value(z_35298)}; call(PX_35300, undefined, t66454, uint32_t(2)); }), ({ const Value t66455[] = {add(h4_35309, Value(0.62)), Value(z_35298)}; call(PY_35301, undefined, t66455, uint32_t(2)); })}; invoke(t66452, NM(276), SITE(40817), t66453, uint32_t(2)); }); });
(void)({ const Value t66456 = c2_35299; ({ const Value t66457[] = {({ const Value t66458[] = {add(q2_35307, Value((13.0 * num(d_35308)))), Value(z_35298)}; call(PX_35300, undefined, t66458, uint32_t(2)); }), ({ const Value t66459[] = {Value((num(h4_35309) - 4.4)), Value(z_35298)}; call(PY_35301, undefined, t66459, uint32_t(2)); })}; invoke(t66456, NM(276), SITE(40818), t66457, uint32_t(2)); }); });
(void)({ const Value t66460 = c2_35299; ({ const Value t66461[] = {({ const Value t66462[] = {q2_35307, Value(z_35298)}; call(PX_35300, undefined, t66462, uint32_t(2)); }), ({ const Value t66463[] = {Value((num(h4_35309) - 4.4)), Value(z_35298)}; call(PY_35301, undefined, t66463, uint32_t(2)); })}; invoke(t66460, NM(276), SITE(40819), t66461, uint32_t(2)); }); });
(void)({ const Value t66464 = c2_35299; invoke(t66464, NM(277), SITE(40820), nullptr, uint32_t(0)); });
(void)({ const Value t66465 = c2_35299; invoke(t66465, NM(204), SITE(40821), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66466[] = {K2_35296, a2_35304, b_35305, Value(z_35298), Value(0.5), Value(0.62), ({ const Value t66467[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35297, undefined, t66467, uint32_t(1)); })}; call(G.band5_4069, undefined, t66466, uint32_t(7)); });
(void)({ const Value t66468[] = {K2_35296, a2_35304, b_35305, Value(z_35298), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66469 = K2_35296; ({ const Value t66470[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66471[] = {get(K2_35296, NM(618), SITE(40822))}; call(G.clamp4_264, undefined, t66471, uint32_t(1)); }))))))}; invoke(t66469, NM(479), SITE(40823), t66470, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4070, undefined, t66468, uint32_t(9)); });
}
}
return undefined;
}
// function 129638
Value w4086(const Call& c) { (void)c;     Value R7_35814 = c[0]; 
return get(R7_35814, NM(454), SITE(41281));
}
// function 130109
Value w4150(const Call& c) { (void)c;   const Value o_36278 = c.fn->held_()[0];   
return get(o_36278, NM(699), SITE(41820));
}
// block5 130828
Value f4295(Value sc_37233, Value L5_37234, Value out10_37235, Value P15_37236, Value s2_37237, double end2_37238, Value side8_37239, Value c2_37240, Value F6_37241, Value cut3_37242, Value free4_37243, Value keep4_37244) { Globals& G = *now_; 
if (truthy(cut3_37242)) {
return undefined;
}
double H7_37245 = ({ Value t69637 = get(get(P15_37236, NM(1204), SITE(42988)), NM(227), SITE(42989)); (num(t69637) * num(get(F6_37241, NM(145), SITE(42990)))); }); Value T6_37246 = listed({get(get(P15_37236, NM(1204), SITE(42991)), NM(123), SITE(42992)), Value(20.0), Value(46.0), Value(86.0), get(get(P15_37236, NM(1204), SITE(42993)), NM(428), SITE(42994))}); double G23_37247 = 8.0;
Value last4_37248 = null;
{ Box* X_37249 = box(s2_37237);
for (bool t69638 = false;; t69638 = true) { if (t69638) { X_37249 = box(X_37249->v); (void)(X_37249->v = Value(Jmin(end2_37238, num(add(X_37249->v, Value(G23_37247))))));
 } 
{
Value l_37250 = (truthy(({ const Value t69643 = ({ const Value t69641[] = {X_37249->v, Value(6.0)}; call(free4_37243, undefined, t69641, uint32_t(2)); }); !truthy(t69643) ? t69643 : Value(!truthy(({ const Value t69642[] = {keep4_37244, X_37249->v, add(element(T6_37246, 0.0), Value(2.0)), side8_37239}; call(G.held3_4266, undefined, t69642, uint32_t(4)); }))); })) ? ({ const Value t69639 = T6_37246; ({ const Value t69640[] = {Value(function(w4296, "", 1, {sc_37233, out10_37235, Value(reinterpret_cast<uint64_t>(X_37249), 0), side8_37239}, 2))}; invoke(t69639, NM(16), SITE(42995), t69640, uint32_t(1)); }); }) : null); Value h4_37252 = ({ const Value t69644 = T6_37246; ({ const Value t69645[] = {Value(function(w4298, "", 2, {Value(H7_37245), sc_37233, Value(reinterpret_cast<uint64_t>(X_37249), 0)}, 2))}; invoke(t69644, NM(16), SITE(42996), t69645, uint32_t(1)); }); });
double n3_37253 = (truthy(l_37250) ? 1.0 : 0.0);
while (truthy(({ const Value t69649 = ({ const Value t69647 = l_37250; !truthy(t69647) ? t69647 : Value(({ double t69646 = n3_37253; less(Value(t69646), lengthOf(T6_37246, SITE(42997)), 0); })); }); !truthy(t69649) ? t69649 : ({ const Value t69648[] = {sc_37233, element(l_37250, (n3_37253 - 1.0)), element(l_37250, n3_37253), X_37249->v, side8_37239}; call(G.good_4277, undefined, t69648, uint32_t(5)); }); }))) {
(n3_37253 = (n3_37253 + 1.0));
}
Value now5_37254 = ((n3_37253 > 1.0) ? made(SHAPE(668), {l_37250, h4_37252, Value(n3_37253), X_37249->v}) : null);
Value low9_37256 = ({ const Value t69650[] = {c2_37240, Value(0.6)}; call(G.mul_4274, undefined, t69650, uint32_t(2)); });

if (truthy(({ const Value t69651 = now5_37254; !truthy(t69651) ? t69651 : last4_37248; }))) {
{
double m3_37273 = ({ Value t69652 = get(now5_37254, NM(126), SITE(42998)); Jmin(num(t69652), num(get(last4_37248, NM(126), SITE(42999)))); });
(void)({ Value t69653 = element(get(last4_37248, NM(117), SITE(43000)), 0.0); Value t69654 = element(get(last4_37248, NM(140), SITE(43001)), 0.0); Value t69655 = element(get(now5_37254, NM(117), SITE(43002)), 0.0); Value t69656 = element(get(now5_37254, NM(140), SITE(43003)), 0.0); f4300(t69653, t69654, t69655, t69656, listed({get(last4_37248, NM(481), SITE(43004)), X_37249->v}), 1.0, L5_37234, low9_37256, c2_37240); });
{ double j_37274 = 1.0;
for (; (j_37274 < m3_37273); (j_37274 = (j_37274 + 1.0))) {
(void)({ const Value t69658 = L5_37234; ({ const Value t69659[] = {({ const Value t69661 = ({ Value t69660 = get(last4_37248, NM(117), SITE(43005)); element(t69660, (j_37274 - 1.0)); }); ({ const Value t69662[] = {Value(0.0), ({ Value t69663 = get(last4_37248, NM(140), SITE(43006)); element(t69663, (j_37274 - 1.0)); })}; invoke(t69661, NM(81), SITE(43007), t69662, uint32_t(2)); }); }), ({ const Value t69665 = ({ Value t69664 = get(now5_37254, NM(117), SITE(43008)); element(t69664, (j_37274 - 1.0)); }); ({ const Value t69666[] = {Value(0.0), ({ Value t69667 = get(now5_37254, NM(140), SITE(43009)); element(t69667, (j_37274 - 1.0)); })}; invoke(t69665, NM(81), SITE(43010), t69666, uint32_t(2)); }); }), ({ const Value t69669 = ({ Value t69668 = get(now5_37254, NM(117), SITE(43011)); element(t69668, j_37274); }); ({ const Value t69670[] = {Value(0.0), ({ Value t69671 = get(now5_37254, NM(140), SITE(43012)); element(t69671, j_37274); })}; invoke(t69669, NM(81), SITE(43013), t69670, uint32_t(2)); }); }), ({ const Value t69673 = ({ Value t69672 = get(last4_37248, NM(117), SITE(43014)); element(t69672, j_37274); }); ({ const Value t69674[] = {Value(0.0), ({ Value t69675 = get(last4_37248, NM(140), SITE(43015)); element(t69675, j_37274); })}; invoke(t69673, NM(81), SITE(43016), t69674, uint32_t(2)); }); }), c2_37240, Value(4.0), ({ Value t69676 = get(last4_37248, NM(481), SITE(43017)); f4299(t69676, element(T6_37246, (j_37274 - 1.0))); }), ({ Value t69677 = X_37249->v; f4299(t69677, element(T6_37246, (j_37274 - 1.0))); }), ({ Value t69678 = X_37249->v; f4299(t69678, element(T6_37246, j_37274)); }), ({ Value t69679 = get(last4_37248, NM(481), SITE(43018)); f4299(t69679, element(T6_37246, j_37274)); })}; invoke(t69658, NM(767), SITE(43019), t69659, uint32_t(10)); }); });
} }
if ((less(X_37249->v, Value(end2_37238), 3) && (end2_37238 >= (num(get(P15_37236, NM(61), SITE(43020))) - 0.01)))) {
(void)f4301(now5_37254, T6_37246, L5_37234, low9_37256, c2_37240);
}
}
} else {
if (truthy(({ const Value t69681 = now5_37254; !truthy(t69681) ? t69681 : Value(({ Value t69680 = X_37249->v; less(t69680, add(get(P15_37236, NM(117), SITE(43021)), Value(0.01)), 2); })); }))) {
(void)f4301(now5_37254, T6_37246, L5_37234, low9_37256, c2_37240);
} else {
if (truthy(({ const Value t69683 = ({ const Value t69682 = now5_37254; !truthy(t69682) ? t69682 : Value(!truthy(last4_37248)); }); !truthy(t69683) ? t69683 : Value(less(X_37249->v, s2_37237, 1)); }))) {
(void)f4301(now5_37254, T6_37246, L5_37234, low9_37256, c2_37240);
} else {
if (truthy(({ const bool t69684 = !truthy(now5_37254); !t69684 ? Value(t69684) : last4_37248; }))) {
(void)f4301(last4_37248, T6_37246, L5_37234, low9_37256, c2_37240);
}
}
}
}
(void)(last4_37248 = now5_37254);
if (less(X_37249->v, Value(end2_37238), 3)) {
break;
}
}
} }
return undefined;
}
// a2 131541
Value f4363(Value s2_37712, Value o_37713, Value h4_37714, Value sc_37703, Value out10_37705) { Globals& G = *now_; 
Value p_37715 = ({ const Value t70420 = sc_37703; ({ const Value t70421[] = {s2_37712, out10_37705}; invoke(t70420, NM(178), SITE(43553), t70421, uint32_t(2)); }); }); Value l_37716 = ({ const Value t70422[] = {p_37715, o_37713}; call(G.lay3_4171, undefined, t70422, uint32_t(2)); });
return listed({({ Value t70423 = get(p_37715, NM(7), SITE(43554)); add(t70423, element(l_37716, 0.0)); }), add(Value(({ Value t70424 = get(p_37715, NM(552), SITE(43555)); (num(t70424) - num(get(out10_37705, NM(8), SITE(43556)))); })), h4_37714), ({ Value t70425 = get(p_37715, NM(522), SITE(43557)); add(t70425, element(l_37716, 1.0)); })});
}
// tint4 135155
Value f4504(Value f3_38864, Value t_38865) { Globals& G = *now_; if (missing(t_38865)) t_38865 = Value(1.0); 
return ({ Arr* t72250 = array(2); spread(t72250, ({ const Value t72251 = f3_38864; ({ const Value t72252[] = {Value(function(w4505, "", 1, {t_38865}, 2))}; invoke(t72251, NM(16), SITE(44357), t72252, uint32_t(1)); }); })); t72250->push(Value(250.0)); const Value t72250r = call(G.four2_4424, undefined, t72250->a, uint32_t(t72250->n)); keep(t72250); t72250r; });
}
// edge8 135393
double f4531(Value X_39051, Value sd_39043) { Globals& G = *now_; 
return ({ double t72468 = ({ double t72465 = ({ double t72462 = G.OUT3_4435; (t72462 - (230.0 * Jpow(num(({ const Value t72461[] = {sd_39043, Value(2001.0), Value((num(X_39051) / 1150.0))}; call(G.ridge7_4444, undefined, t72461, uint32_t(3)); })), 2.0))); }); (t72465 + (460.0 * num(({ const Value t72463[] = {({ const Value t72464[] = {sd_39043, Value(2003.0), Value((num(X_39051) / 1700.0))}; call(G.noise_269, undefined, t72464, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72463, uint32_t(3)); })))); }); (t72468 + (380.0 * num(({ const Value t72466[] = {({ const Value t72467[] = {sd_39043, Value(2008.0), Value((num(X_39051) / 5200.0))}; call(G.noise_269, undefined, t72467, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72466, uint32_t(3)); })))); });
}
// frost 135728
Value f4565(Value q2_39455, Value sc_39424) { 
return ({ const Value t73159 = sc_39424; ({ const Value t73160[] = {q2_39455}; invoke(t73159, NM(512), SITE(44761), t73160, uint32_t(1)); }); });
}
// faces2 137951
Value f4623(Value f3_39751, Value card5_39752, Value put7_39753, Value tone3_39754, Value V5_39755, Value cut3_39756) { Globals& G = *now_; if (missing(V5_39755)) V5_39755 = construct(G.Walls_4531, nullptr, uint32_t(0)); if (missing(cut3_39756)) cut3_39756 = null; 
Value c0_39757 = (truthy(cut3_39756) ? element(cut3_39756, 0.0) : Value((-1000000000.0))); Value c1_39758 = (truthy(cut3_39756) ? element(cut3_39756, 1.0) : Value(1000000000.0));
double W9_39761 = ({ Value t73920 = get(card5_39752, NM(322), SITE(45669)); (num(t73920) - num(get(card5_39752, NM(321), SITE(45670)))); }); double T6_39762 = ({ Value t73921 = get(card5_39752, NM(369), SITE(45671)); (num(t73921) - num(get(card5_39752, NM(368), SITE(45672)))); }); Value U2_39763 = Value(function(w4628, "U2", 2, {card5_39752, Value(W9_39761), Value(T6_39762)}, 2));
for (Walk t73922(get(f3_39751, NM(117), SITE(45673))); t73922.next();) { Value s2_39773 = t73922.now();
{
Box* at19_39779 = box();
Box* ex_39780 = box();
Box* eb_39781 = box();
Box* col_39784 = box();
Box* B14_39785 = box();
Box* D11_39786 = box();
Box* over25_39791 = box();
Value roof6_39774 = Value(function(w4629, "roof6", 2, {c0_39757, c1_39758, s2_39773, Value(reinterpret_cast<uint64_t>(D11_39786), 0), Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(col_39784), 0), tone3_39754, Value(reinterpret_cast<uint64_t>(over25_39791), 0), cut3_39756, card5_39752, Value(reinterpret_cast<uint64_t>(ex_39780), 0), Value(reinterpret_cast<uint64_t>(eb_39781), 0), U2_39763, V5_39755, Value(reinterpret_cast<uint64_t>(at19_39779), 0), f3_39751}, 0)); Value hull32_39775 = Value(function(w4639, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), s2_39773, Value(reinterpret_cast<uint64_t>(col_39784), 0), U2_39763, Value(reinterpret_cast<uint64_t>(ex_39780), 0), Value(reinterpret_cast<uint64_t>(eb_39781), 0), V5_39755, Value(reinterpret_cast<uint64_t>(at19_39779), 0)}, 0)); Value ring7_39776 = Value(function(w4645, "ring7", 4, {s2_39773, Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), Value(reinterpret_cast<uint64_t>(ex_39780), 0), Value(reinterpret_cast<uint64_t>(eb_39781), 0), V5_39755, Value(reinterpret_cast<uint64_t>(at19_39779), 0)}, 0)); Value round14_39777 = Value(function(w4647, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), tone3_39754, U2_39763, card5_39752, V5_39755, Value(reinterpret_cast<uint64_t>(at19_39779), 0), Value(W9_39761), Value(T6_39762), Value(reinterpret_cast<uint64_t>(ex_39780), 0), Value(reinterpret_cast<uint64_t>(eb_39781), 0)}, 0));
if ((less(get(s2_39773, NM(321), SITE(45674)), c1_39758, 3) || less(get(s2_39773, NM(322), SITE(45675)), c0_39757, 2))) {
continue;
}
Value P15_39778 = ({ const Value t73923[] = {s2_39773}; call(put7_39753, undefined, t73923, uint32_t(1)); });
if (!truthy(P15_39778)) {
continue;
}
const Value t73924 = P15_39778; needObject(t73924); at19_39779->v = get(t73924, NM(81), SITE(45676)); ex_39780->v = get(t73924, NM(1880), SITE(45677)); eb_39781->v = get(t73924, NM(1881), SITE(45678)); col_39784->v = ({ const Value t73929 = f4660(s2_39773, card5_39752, tone3_39754); truthy(t73929) ? t73929 : (truthy(get(tone3_39754, NM(549), SITE(45685))) ? get(tone3_39754, NM(568), SITE(45679)) : ({ const Value t73925 = tone3_39754; ({ const Value t73926[] = {({ Value t73927 = get(s2_39773, NM(321), SITE(45680)); add(t73927, Value((0.12 * num(get(s2_39773, NM(4), SITE(45681)))))); }), ({ Value t73928 = get(s2_39773, NM(368), SITE(45682)); add(t73928, Value((0.4 * num(get(s2_39773, NM(140), SITE(45683)))))); })}; invoke(t73925, NM(1137), SITE(45684), t73926, uint32_t(2)); }); })); }); B14_39785->v = get(s2_39773, NM(129), SITE(45686)); D11_39786->v = get(s2_39773, NM(1084), SITE(45687)); Value r4_39787 = get(s2_39773, NM(491), SITE(45688)); Value side8_39788 = ({ const Value t73930[] = {s2_39773, col_39784->v, tone3_39754}; call(G.flank3_4535, undefined, t73930, uint32_t(3)); }); Value rc_39789 = (truthy(r4_39787) ? ({ const Value t73935 = f4660(r4_39787, card5_39752, tone3_39754); truthy(t73935) ? t73935 : ({ const Value t73931 = tone3_39754; ({ const Value t73932[] = {Value((num(({ Value t73933 = get(r4_39787, NM(321), SITE(45689)); add(t73933, get(r4_39787, NM(322), SITE(45690))); })) / 2.0)), ({ Value t73934 = get(r4_39787, NM(368), SITE(45691)); add(t73934, Value((0.3 * num(get(r4_39787, NM(140), SITE(45692)))))); })}; invoke(t73931, NM(1137), SITE(45693), t73932, uint32_t(2)); }); }); }) : ({ const Value t73945 = ({ Value t73937; t73937 = ({ const Value t73938 = get(s2_39773, NM(1274), SITE(45694)); if (t73938.none()) goto L73936; get(t73938, NM(186), SITE(45695)); }); L73936: t73937; }); truthy(t73945) ? t73945 : (truthy(({ const Value t73944 = ({ const Value t73940 = get(s2_39773, NM(1876), SITE(45697)); !truthy(t73940) ? t73940 : get(tone3_39754, NM(1778), SITE(45698)); }); !truthy(t73944) ? t73944 : Value(({ Value t73943 = ({ const Value t73941[] = {col_39784->v}; call(G.lum_4514, undefined, t73941, uint32_t(1)); }); less(t73943, Value((1.3 * num(({ const Value t73942[] = {get(tone3_39754, NM(1778), SITE(45699))}; call(G.lum_4514, undefined, t73942, uint32_t(1)); })))), 1); })); })) ? get(tone3_39754, NM(1778), SITE(45696)) : ({ const Value t73939[] = {col_39784->v, Value(0.72)}; call(G.dark4_4542, undefined, t73939, uint32_t(2)); })); }));

over25_39791->v = Value(array());

if (truthy(({ const Value t73946 = cut3_39756; !truthy(t73946) ? t73946 : Value(!equal(get(s2_39773, NM(83), SITE(45700)), TX(2614))); }))) {
{
double m3_39975 = (num(({ Value t73947 = get(s2_39773, NM(321), SITE(45701)); add(t73947, get(s2_39773, NM(322), SITE(45702))); })) / 2.0);
if ((less(Value(m3_39975), c0_39757, 0) || less(Value(m3_39975), c1_39758, 3))) {
continue;
}
}
}
if (equal(get(s2_39773, NM(83), SITE(45703)), TX(143))) {
{
(void)({ const Value t73948[] = {get(s2_39773, NM(124), SITE(45704)), s2_39773, get(s2_39773, NM(496), SITE(45705))}; call(round14_39777, undefined, t73948, uint32_t(3)); });
if (truthy(get(P15_39778, NM(1131), SITE(45706)))) {
{
Value g_39976 = ({ const Value t73949[] = {get(s2_39773, NM(124), SITE(45707)), add(get(s2_39773, NM(368), SITE(45708)), Value(0.1))}; call(G.span5_4511, undefined, t73949, uint32_t(2)); });
if (truthy(g_39976)) {
(void)({ const Value t73950[] = {Value(({ Value t73951 = element(g_39976, 1.0); (num(t73951) - num(element(g_39976, 0.0))); })), Value(({ Value t73952 = get(s2_39773, NM(368), SITE(45709)); (num(t73952) - num(get(P15_39778, NM(1131), SITE(45710)))); })), get(s2_39773, NM(368), SITE(45711)), (truthy(get(P15_39778, NM(566), SITE(45715))) ? ({ const Value t73953[] = {({ const Value t73954 = get(s2_39773, NM(186), SITE(45712)); truthy(t73954) ? t73954 : get(tone3_39754, NM(1113), SITE(45713)); }), Value(0.8)}; call(G.dark4_4542, undefined, t73953, uint32_t(2)); }) : get(tone3_39754, NM(1113), SITE(45714)))}; call(ring7_39776, undefined, t73950, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39773, NM(83), SITE(45716)), TX(2615))) {
(void)call(hull32_39775, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39773, NM(83), SITE(45717)), TX(1085))) {
{
Value g_39977 = ({ const Value t73955[] = {({ const double t73957 = (({ Value t73956 = get(s2_39773, NM(4), SITE(45718)); (num(t73956) - num(get(s2_39773, NM(13), SITE(45719)))); }) / 2.0); truthy(t73957) ? Value(t73957) : get(s2_39773, NM(4), SITE(45720)); }), Value(0.0), Value((num(D11_39786->v) / 2.0))}; call(G.clamp4_264, undefined, t73955, uint32_t(3)); });
(void)({ const Value t73958[] = {({ Obj* t73959 = object(4); copyInto(t73959, s2_39773); t73959->put(NM(799), Value(({ Value t73960 = get(s2_39773, NM(799), SITE(45721)); Jmax(num(t73960), (0.36 * num(get(s2_39773, NM(140), SITE(45722))))); }))); t73959->put(NM(1865), Value(({ Value t73961 = get(s2_39773, NM(1865), SITE(45723)); Jmax(num(t73961), (0.36 * num(get(s2_39773, NM(140), SITE(45724))))); }))); t73959->put(NM(158), g_39977); Value{t73959}; }), null}; call(roof6_39774, undefined, t73958, uint32_t(2)); });
Value e_39978 = ({ const Value t73964 = ({ const Value t73962 = f4624(get(s2_39773, NM(124), SITE(45725)), cut3_39756, c0_39757, c1_39758); !truthy(t73962) ? t73962 : Value(less(get(P15_39778, NM(1131), SITE(45726)), Value(0.3), 1)); }); !truthy(t73964) ? t73964 : ({ const Value t73963[] = {get(s2_39773, NM(124), SITE(45727)), add(get(s2_39773, NM(368), SITE(45728)), Value(0.15))}; call(G.span5_4511, undefined, t73963, uint32_t(2)); }); });
if (truthy(e_39978)) {
{
Value d_39979 = get(P15_39778, NM(1131), SITE(45729)); double w_39980 = (0.8 * num(d_39979)); Value y12_39981 = add(get(s2_39773, NM(368), SITE(45730)), Value(0.05)); double y_39982 = (num(y12_39981) - num(d_39979)); Value c2_39983 = ({ const Value t73965 = get(tone3_39754, NM(486), SITE(45731)); truthy(t73965) ? t73965 : col_39784->v; }); double k_39984 = 0.62; double h4_39985 = 0.78; Value l_39986 = listed({listed({element(e_39978, 0.0), B14_39785->v}), listed({element(e_39978, 1.0), B14_39785->v}), listed({element(e_39978, 1.0), add(B14_39785->v, D11_39786->v)}), listed({element(e_39978, 0.0), add(B14_39785->v, D11_39786->v)})}); Value o_39987 = listed({listed({Value((num(element(e_39978, 0.0)) - w_39980)), Value((num(B14_39785->v) - w_39980))}), listed({add(element(e_39978, 1.0), Value(w_39980)), Value((num(B14_39785->v) - w_39980))}), listed({add(element(e_39978, 1.0), Value(w_39980)), add(add(B14_39785->v, D11_39786->v), Value(w_39980))}), listed({Value((num(element(e_39978, 0.0)) - w_39980)), add(add(B14_39785->v, D11_39786->v), Value(w_39980))})}); Value N8_39988 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39989 = box(Value(0.0));
for (bool t73966 = false;; t73966 = true) { if (t73966) { i_39989 = box(i_39989->v); (i_39989->v = Value((num(i_39989->v) + 1.0)));
 } if (!less(i_39989->v, Value(4.0), 0)) break;
{
double j_39990 = Jmod(num(add(i_39989->v, Value(1.0))), 4.0);
(void)({ Value t73968 = listed({listed({element(element(l_39986, i_39989->v), 0.0), y12_39981, element(element(l_39986, i_39989->v), 1.0)}), listed({element(element(l_39986, j_39990), 0.0), y12_39981, element(element(l_39986, j_39990), 1.0)}), listed({element(element(o_39987, j_39990), 0.0), Value(y_39982), element(element(o_39987, j_39990), 1.0)}), listed({element(element(o_39987, i_39989->v), 0.0), Value(y_39982), element(element(o_39987, i_39989->v), 1.0)})}); double t73969 = G.ROOF6_4538; Value t73970 = ({ double t73967 = (num(element(element(N8_39988, i_39989->v), 0.0)) * h4_39985); f4658(Value(t73967), k_39984, (num(element(element(N8_39988, i_39989->v), 1.0)) * h4_39985), ex_39780, eb_39781); }); f4661(t73968, t73969, c2_39983, t73970, Value(function(w4665, "", 3, {Value(reinterpret_cast<uint64_t>(i_39989), 0)}, 2)), undefined, V5_39755, at19_39779); });
}
} }
}
}
}
} else {
{
Box* blind_40006 = box();
Value p0_39994 = f4624(get(s2_39773, NM(124), SITE(45732)), cut3_39756, c0_39757, c1_39758);
if (!truthy(p0_39994)) {
continue;
}
Value p_39995 = ({ const Value t73971[] = {p0_39994}; call(G.ccw_4525, undefined, t73971, uint32_t(1)); });
if (!truthy(get(s2_39773, NM(1876), SITE(45733)))) {
(void)({ Value t73973 = Value(function(w4666, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39785), 0)}, 2)); Value t73974 = f4658(Value(0.0), 0.0, (-1.0), ex_39780, eb_39781); f4663(p0_39994, t73973, t73974, ({ const Value t73972 = get(s2_39773, NM(186), SITE(45734)); truthy(t73972) ? t73972 : col_39784->v; }), U2_39763, over25_39791, s2_39773, f3_39751, V5_39755, at19_39779); });
}
for (Walk t73975(({ const Value t73976[] = {p_39995}; call(G.pieces2_4529, undefined, t73976, uint32_t(1)); })); t73975.next();) { Value e2_40008 = t73975.now();
(void)({ Value t73980 = ({ const Value t73977 = e2_40008; ({ const Value t73978[] = {Value(function(w4667, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0)}, 2))}; invoke(t73977, NM(16), SITE(45735), t73978, uint32_t(1)); }); }); double t73981 = G.PLAIN6_4539; Value t73982 = ({ const Value t73979[] = {col_39784->v, Value(0.9)}; call(G.dark4_4542, undefined, t73979, uint32_t(2)); }); f4661(t73980, t73981, t73982, f4658(Value(0.0), 0.0, 1.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
Value e_39996 = get(s2_39773, NM(495), SITE(45736)); bool tall2_39997 = (equal(get(s2_39773, NM(1870), SITE(45737)), TX(1990)) || (!truthy(get(s2_39773, NM(424), SITE(45738))) && (((less(get(s2_39773, NM(1069), SITE(45739)), Value(2.0), 1) && less(get(s2_39773, NM(4), SITE(45740)), Value(4.0), 1)) && less(D11_39786->v, Value(3.0), 1)) || (((((!truthy(r4_39787) && !truthy(get(s2_39773, NM(1274), SITE(45741)))) && ({ Value t73983 = get(s2_39773, NM(13), SITE(45742)); less(t73983, Value((0.8 * num(get(s2_39773, NM(433), SITE(45743))))), 1); })) && ((less(lengthOf(e_39996, SITE(45744)), Value(9.0), 1) || (less(get(s2_39773, NM(140), SITE(45745)), Value(14.0), 1) && less(get(s2_39773, NM(1716), SITE(45746)), Value(6.0), 1))) || (less(get(s2_39773, NM(140), SITE(45747)), Value(30.0), 1) && less(get(s2_39773, NM(4), SITE(45748)), Value(10.0), 1)))) && less(get(s2_39773, NM(4), SITE(45749)), Value(4.0), 1)) && !truthy(({ const Value t73984 = get(f3_39751, NM(117), SITE(45750)); ({ const Value t73985[] = {Value(function(w4668, "", 1, {s2_39773, Value(reinterpret_cast<uint64_t>(B14_39785), 0)}, 2))}; invoke(t73984, NM(73), SITE(45751), t73985, uint32_t(1)); }); }))))));
const Value t73986 = (((!tall2_39997 && less(lengthOf(e_39996, SITE(45752)), Value(1.0), 1)) && less(D11_39786->v, Value(3.0), 1)) ? f4610(s2_39773, D11_39786->v) : G.BARE5_4533); needObject(t73986); Value win3_39998 = get(t73986, NM(154), SITE(45753)); Value y02_39999 = get(t73986, NM(368), SITE(45754)); Value dy_40000 = get(t73986, NM(483), SITE(45755)); Value nc_40001 = get(t73986, NM(1879), SITE(45756));
Value mute_40002 = Value(array());
if (tall2_39997) {
{
for (Walk t73987(({ const Value t73989 = get(f3_39751, NM(477), SITE(45757)); truthy(t73989) ? t73989 : Value(array()); })); t73987.next();) { const Value t73988 = listOf(t73987.now()); Value x_40011 = element(t73988, 0.0); Value y_40012 = element(t73988, 1.0); Value h4_40013 = element(t73988, 2.0);
if ((((less(x_40011, Value((num(get(s2_39773, NM(321), SITE(45758))) - 0.2)), 1) && less(x_40011, add(get(s2_39773, NM(322), SITE(45759)), Value(0.2)), 0)) && less(y_40012, Value((num(get(s2_39773, NM(368), SITE(45760))) - 0.2)), 1)) && less(y_40012, add(get(s2_39773, NM(369), SITE(45761)), Value(0.2)), 0))) {
(void)({ const Value t73990 = mute_40002; ({ const Value t73991[] = {listed({Value((less(y_40012, add(get(s2_39773, NM(368), SITE(45762)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_40012) - (1.1 * num(h4_40013))) - 0.15))), add(add(y_40012, Value((1.1 * num(h4_40013)))), Value(0.15))})}; invoke(t73990, NM(2), SITE(45763), t73991, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73992 = mute_40002; ({ const Value t73993[] = {Value(function(w4669, "", 2, {}, 2))}; invoke(t73992, NM(78), SITE(45764), t73993, uint32_t(1)); }); });

Value wall6_40004 = Value(function(w4671, "wall6", 3, {side8_39788, mute_40002, Value(reinterpret_cast<uint64_t>(blind_40006), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), Value(reinterpret_cast<uint64_t>(ex_39780), 0), Value(reinterpret_cast<uint64_t>(eb_39781), 0), Value(tall2_39997), Value(reinterpret_cast<uint64_t>(B14_39785), 0), s2_39773, U2_39763, c0_39757, c1_39758, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, Value(reinterpret_cast<uint64_t>(at19_39779), 0), f3_39751, tone3_39754, card5_39752, Value(W9_39761), Value(T6_39762)}, 2));

blind_40006->v = Value((((((((((((!truthy(win3_39998) && !tall2_39997) && !truthy(get(s2_39773, NM(1876), SITE(45765)))) && !truthy(get(P15_39778, NM(566), SITE(45766)))) && less(get(s2_39773, NM(1716), SITE(45767)), Value(3.0), 1)) && less(get(s2_39773, NM(368), SITE(45768)), Value(1.0), 0)) && less(get(s2_39773, NM(140), SITE(45769)), Value(2.6), 1)) && less(get(s2_39773, NM(140), SITE(45770)), Value(8.5), 0)) && less(get(s2_39773, NM(4), SITE(45771)), Value(4.0), 1)) && less(get(s2_39773, NM(4), SITE(45772)), Value(30.0), 0)) && less(D11_39786->v, Value(5.0), 1)) && less(D11_39786->v, Value(30.0), 0)));
{ double i_40088 = 0.0;
for (; ({ double t73995 = i_40088; less(Value(t73995), lengthOf(p_39995, SITE(45773)), 0); }); (i_40088 = (i_40088 + 1.0))) {
{
Value a2_40089 = element(p_39995, i_40088); Value b_40090 = element(p_39995, ({ double t73996 = (i_40088 + 1.0); Jmod(t73996, num(lengthOf(p_39995, SITE(45774)))); })); double dx_40091 = ({ Value t73997 = element(b_40090, 0.0); (num(t73997) - num(element(a2_40089, 0.0))); }); double dy__40092 = ({ Value t73998 = element(b_40090, 1.0); (num(t73998) - num(element(a2_40089, 1.0))); }); double g_40093 = Jhypot(dx_40091, dy__40092);
if (truthy(({ const bool t73999 = (g_40093 < 0.03); t73999 ? Value(t73999) : f4627(a2_40089, b_40090, cut3_39756, c0_39757, c1_39758); }))) {
continue;
}
double nx_40094 = (dy__40092 / g_40093); double ny_40095 = ((-dx_40091) / g_40093); Value q2_40096 = listed({listed({element(a2_40089, 0.0), element(a2_40089, 1.0), B14_39785->v}), listed({element(a2_40089, 0.0), element(a2_40089, 1.0), add(B14_39785->v, D11_39786->v)}), listed({element(b_40090, 0.0), element(b_40090, 1.0), add(B14_39785->v, D11_39786->v)}), listed({element(b_40090, 0.0), element(b_40090, 1.0), B14_39785->v})});
if (less(({ const Value t74000[] = {Value(nx_40094)}; call(G.abs10_4509, undefined, t74000, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40097 = (truthy(({ const Value t74008 = ({ const Value t74006 = ({ const Value t74004 = ({ const Value t74002 = r4_39787; !truthy(t74002) ? t74002 : Value(!equal(get(r4_39787, NM(83), SITE(45777)), TX(143))); }); !truthy(t74004) ? t74004 : Value(({ Value t74003 = get(r4_39787, NM(158), SITE(45778)); equal(t74003, ({ 0.0; undefined; })); })); }); !truthy(t74006) ? t74006 : Value(({ Value t74005 = get(r4_39787, NM(368), SITE(45779)); less(t74005, add(get(s2_39773, NM(368), SITE(45780)), Value(1.0)), 1); })); }); !truthy(t74008) ? t74008 : ({ const Value t74007[] = {r4_39787, Value((nx_40094 > 0.0))}; call(G.hips_4543, undefined, t74007, uint32_t(2)); }); })) ? f4670(q2_40096, Value(({ Value t74001 = get(s2_39773, NM(369), SITE(45775)); Jmin(num(t74001), num(add(get(r4_39787, NM(368), SITE(45776)), Value(0.02)))); })), (-1.0)) : q2_40096);
if (truthy(e2_40097)) {
(void)f4671(e2_40097, element(a2_40089, 0.0), Value(Jsign(nx_40094)), side8_39788, mute_40002, blind_40006, D11_39786, ex_39780, eb_39781, tall2_39997, B14_39785, s2_39773, U2_39763, c0_39757, c1_39758, win3_39998, nc_40001, y02_39999, dy_40000, V5_39755, at19_39779, f3_39751, tone3_39754, card5_39752, W9_39761, T6_39762);
}
}
} else {
if ((ny_40095 < 0.0)) {
{
if ((less(({ const Value t74009[] = {Value(nx_40094)}; call(G.abs10_4509, undefined, t74009, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39773, NM(368), SITE(45781)), Value(1.4), 1) && !truthy(get(s2_39773, NM(176), SITE(45782)))))) {
(void)({ double t74011 = G.PLAIN6_4539; Value t74012 = ({ const Value t74010[] = {col_39784->v, Value(0.5)}; call(G.dark4_4542, undefined, t74010, uint32_t(2)); }); f4661(q2_40096, t74011, t74012, f4658(Value(nx_40094), ny_40095, 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
} else {
if (truthy(({ const Value t74013 = r4_39787; !truthy(t74013) ? t74013 : Value((ny_40095 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39773, NM(1274), SITE(45783)))) {
continue;
} else {
(void)({ double t74016 = ((ny_40095 > 0.97) ? G.PLAIN6_4539 : G.ROOF6_4538); Value t74017 = ({ const Value t74015 = get(tone3_39754, NM(486), SITE(45784)); truthy(t74015) ? t74015 : ((ny_40095 > 0.97) ? (less(get(s2_39773, NM(4), SITE(45786)), Value(2.0), 0) ? ({ const Value t74014[] = {col_39784->v, Value(0.8)}; call(G.dark4_4542, undefined, t74014, uint32_t(2)); }) : get(tone3_39754, NM(212), SITE(45785))) : rc_39789); }); Value t74018 = f4658(Value(nx_40094), ny_40095, 0.0, ex_39780, eb_39781); f4661(q2_40096, t74016, t74017, t74018, Value(function(w4686, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39785), 0)}, 2)), undefined, V5_39755, at19_39779); });
}
}
}
}
}
} }
if (truthy(get(s2_39773, NM(1274), SITE(45787)))) {
{
Value t_40101 = get(s2_39773, NM(1274), SITE(45788)); double o_40102 = 0.45; double xm_40104 = (num(({ Value t74019 = get(s2_39773, NM(321), SITE(45789)); add(t74019, get(s2_39773, NM(322), SITE(45790))); })) / 2.0); Value top3_40105 = get(t_40101, NM(369), SITE(45791)); Value C7_40106 = ({ const Value t74020 = get(tone3_39754, NM(486), SITE(45792)); truthy(t74020) ? t74020 : rc_39789; });
Value ax2_40107 = Value(xm_40104);
for (Walk t74021(get(t_40101, NM(124), SITE(45793))); t74021.next();) { Value q2_40113 = t74021.now();
if (({ Value t74022 = element(q2_40113, 1.0); less(t74022, Value((num(top3_40105) - 0.02)), 1); })) {
(void)(ax2_40107 = element(q2_40113, 0.0));
}
}
Value ax0_40108 = ax2_40107;
for (Walk t74023(listed({listed({get(t_40101, NM(321), SITE(45794)), Value((-1.0))}), listed({get(t_40101, NM(322), SITE(45795)), Value(1.0)})})); t74023.next();) { const Value t74024 = listOf(t74023.now()); Value xx_40114 = element(t74024, 0.0); Value sx_40115 = element(t74024, 1.0);
{
Box* x_40116 = box(xx_40114); Value ax3_40117 = ax0_40108; Value top4_40118 = get(t_40101, NM(369), SITE(45796)); Box* y_40119 = box(Value(f4687(x_40116->v, true, t_40101)));

if ((less(Value(({ Value t74025 = x_40116->v; Jmax(num(t74025), num(ax3_40117)); })), c0_39757, 2) || less(Value(({ Value t74026 = x_40116->v; Jmin(num(t74026), num(ax3_40117)); })), c1_39758, 3))) {
continue;
}
{
Value v_40125 = ({ const Value t74027[] = {ax3_40117, c0_39757, c1_39758}; call(G.clamp4_264, undefined, t74027, uint32_t(3)); }); Value w_40126 = ({ const Value t74028[] = {x_40116->v, c0_39757, c1_39758}; call(G.clamp4_264, undefined, t74028, uint32_t(3)); });
(void)(top4_40118 = f4688(v_40125, xx_40114, t_40101, ax0_40108));
(void)(y_40119->v = f4688(w_40126, xx_40114, t_40101, ax0_40108));
(void)(ax3_40117 = v_40125);
(void)(x_40116->v = w_40126);
}
double g_40121 = ({ const double t74032 = ({ double t74031 = ({ Value t74029 = top4_40118; (num(t74029) - num(y_40119->v)); }); Jhypot(t74031, ({ Value t74030 = ax3_40117; (num(t74030) - num(x_40116->v)); })); }); truthy(t74032) ? t74032 : 1.0; }); Value n3_40122 = ({ double t74036 = ((num(sx_40115) * ({ Value t74033 = top4_40118; (num(t74033) - num(y_40119->v)); })) / g_40121); f4658(Value(t74036), (num(({ const Value t74034[] = {Value(({ Value t74035 = ax3_40117; (num(t74035) - num(x_40116->v)); }))}; call(G.abs10_4509, undefined, t74034, uint32_t(1)); })) / g_40121), 0.0, ex_39780, eb_39781); }); double th2_40123 = 0.22;
(void)({ Value t74037 = listed({listed({x_40116->v, y_40119->v, Value((num(B14_39785->v) - o_40102))}), listed({x_40116->v, y_40119->v, add(add(B14_39785->v, D11_39786->v), Value(o_40102))}), listed({ax3_40117, top4_40118, add(add(B14_39785->v, D11_39786->v), Value(o_40102))}), listed({ax3_40117, top4_40118, Value((num(B14_39785->v) - o_40102))})}); double t74038 = G.ROOF6_4538; f4661(t74037, t74038, C7_40106, n3_40122, Value(function(w4689, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(x_40116), 0), Value(reinterpret_cast<uint64_t>(y_40119), 0)}, 2)), undefined, V5_39755, at19_39779); });
(void)({ Value t74040 = listed({listed({x_40116->v, Value((num(y_40119->v) - th2_40123)), Value((num(B14_39785->v) - o_40102))}), listed({x_40116->v, Value((num(y_40119->v) - th2_40123)), add(add(B14_39785->v, D11_39786->v), Value(o_40102))}), listed({ax3_40117, Value((num(top4_40118) - th2_40123)), add(add(B14_39785->v, D11_39786->v), Value(o_40102))}), listed({ax3_40117, Value((num(top4_40118) - th2_40123)), Value((num(B14_39785->v) - o_40102))})}); double t74041 = G.PLAIN6_4539; Value t74042 = ({ const Value t74039[] = {rc_39789, Value(0.5)}; call(G.dark4_4542, undefined, t74039, uint32_t(2)); }); f4661(t74040, t74041, t74042, f4658(Value(0.0), (-1.0), 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
(void)({ Value t74044 = listed({listed({x_40116->v, Value((num(y_40119->v) - th2_40123)), Value((num(B14_39785->v) - o_40102))}), listed({x_40116->v, y_40119->v, Value((num(B14_39785->v) - o_40102))}), listed({x_40116->v, y_40119->v, add(add(B14_39785->v, D11_39786->v), Value(o_40102))}), listed({x_40116->v, Value((num(y_40119->v) - th2_40123)), add(add(B14_39785->v, D11_39786->v), Value(o_40102))})}); double t74045 = G.PLAIN6_4539; Value t74046 = ({ const Value t74043[] = {rc_39789, Value(0.8)}; call(G.dark4_4542, undefined, t74043, uint32_t(2)); }); f4661(t74044, t74045, t74046, f4658(sx_40115, 0.0, 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
{
Value q2_40130 = f4624(get(t_40101, NM(124), SITE(45797)), cut3_39756, c0_39757, c1_39758);
if (truthy(q2_40130)) {
(void)({ Value t74047 = Value(function(w4690, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(o_40102)}, 2)); f4663(q2_40130, t74047, f4658(Value(0.0), 0.0, (-1.0), ex_39780, eb_39781), rc_39789, U2_39763, over25_39791, s2_39773, f3_39751, V5_39755, at19_39779); });
}
}
if ((less(get(t_40101, NM(321), SITE(45798)), c0_39757, 1) && less(get(t_40101, NM(322), SITE(45799)), c1_39758, 0))) {
(void)({ Value t74051 = ({ const Value t74049 = ({ const Value t74048[] = {listed({listed({get(t_40101, NM(321), SITE(45800)), Value(f4687(get(t_40101, NM(321), SITE(45801)), true, t_40101))}), listed({ax2_40107, top3_40105}), listed({get(t_40101, NM(322), SITE(45802)), Value(f4687(get(t_40101, NM(322), SITE(45803)), true, t_40101))}), listed({ax2_40107, Value((num(top3_40105) - 0.3))})})}; call(G.ccw_4525, undefined, t74048, uint32_t(1)); }); ({ const Value t74050[] = {Value(function(w4691, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39785), 0), Value(reinterpret_cast<uint64_t>(D11_39786), 0), Value(o_40102)}, 2))}; invoke(t74049, NM(16), SITE(45804), t74050, uint32_t(1)); }); }); double t74052 = G.PLAIN6_4539; f4661(t74051, t74052, rc_39789, f4658(Value(0.0), 0.0, 1.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
}
if (truthy(r4_39787)) {
(void)({ const Value t74053[] = {r4_39787, wall6_40004}; call(roof6_39774, undefined, t74053, uint32_t(2)); });
}
if (less(get(P15_39778, NM(1131), SITE(45805)), Value(0.05), 1)) {
{
Value y12_40132 = add(get(s2_39773, NM(368), SITE(45806)), Value(0.02)); double y_40133 = (num(y12_40132) - num(get(P15_39778, NM(1131), SITE(45807)))); Value c2_40134 = (truthy(get(P15_39778, NM(566), SITE(45811))) ? ({ const Value t74054[] = {({ const Value t74055 = get(s2_39773, NM(186), SITE(45808)); truthy(t74055) ? t74055 : get(tone3_39754, NM(1113), SITE(45809)); }), Value(0.8)}; call(G.dark4_4542, undefined, t74054, uint32_t(2)); }) : get(tone3_39754, NM(1113), SITE(45810))); Value g_40135 = ({ const Value t74058 = ({ const Value t74057 = ({ const Value t74056[] = {get(s2_39773, NM(124), SITE(45812)), add(get(s2_39773, NM(368), SITE(45813)), Value(0.15))}; call(G.span5_4511, undefined, t74056, uint32_t(2)); }); truthy(t74057) ? t74057 : listed({get(s2_39773, NM(321), SITE(45814)), get(s2_39773, NM(322), SITE(45815))}); }); ({ const Value t74059[] = {Value(function(w4692, "", 1, {c0_39757, c1_39758}, 2))}; invoke(t74058, NM(16), SITE(45816), t74059, uint32_t(1)); }); });
(void)({ Value t74060 = listed({listed({element(g_40135, 0.0), Value(y_40133), B14_39785->v}), listed({element(g_40135, 1.0), Value(y_40133), B14_39785->v}), listed({element(g_40135, 1.0), y12_40132, B14_39785->v}), listed({element(g_40135, 0.0), y12_40132, B14_39785->v})}); double t74061 = G.PLAIN6_4539; f4661(t74060, t74061, c2_40134, f4658(Value(0.0), 0.0, (-1.0), ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
for (Walk t74062(listed({listed({element(g_40135, 0.0), Value((-1.0))}), listed({element(g_40135, 1.0), Value(1.0)})})); t74062.next();) { const Value t74063 = listOf(t74062.now()); Value x_40137 = element(t74063, 0.0); Value sx_40138 = element(t74063, 1.0);
if ((less(x_40137, c0_39757, 1) && less(x_40137, c1_39758, 0))) {
(void)({ Value t74064 = listed({listed({x_40137, Value(y_40133), B14_39785->v}), listed({x_40137, Value(y_40133), add(B14_39785->v, D11_39786->v)}), listed({x_40137, y12_40132, add(B14_39785->v, D11_39786->v)}), listed({x_40137, y12_40132, B14_39785->v})}); double t74065 = G.PLAIN6_4539; f4661(t74064, t74065, c2_40134, f4658(sx_40138, 0.0, 0.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
(void)({ Value t74066 = listed({listed({element(g_40135, 0.0), Value(y_40133), add(B14_39785->v, D11_39786->v)}), listed({element(g_40135, 1.0), Value(y_40133), add(B14_39785->v, D11_39786->v)}), listed({element(g_40135, 1.0), y12_40132, add(B14_39785->v, D11_39786->v)}), listed({element(g_40135, 0.0), y12_40132, add(B14_39785->v, D11_39786->v)})}); double t74067 = G.PLAIN6_4539; f4661(t74066, t74067, c2_40134, f4658(Value(0.0), 0.0, 1.0, ex_39780, eb_39781), undefined, undefined, V5_39755, at19_39779); });
}
}
}
}
}
}
if (truthy(({ const Value t74068 = r4_39787; !truthy(t74068) ? t74068 : Value(equal(get(r4_39787, NM(83), SITE(45817)), TX(143))); }))) {
{
(void)({ const double t74069 = 0.0; set(over25_39791->v, NM(82), Value(t74069), SITE(45818)); t74069; });
(void)({ const Value t74070[] = {get(r4_39787, NM(124), SITE(45819)), r4_39787, Value(false)}; call(round14_39777, undefined, t74070, uint32_t(3)); });
}
}
}
}
return V5_39755;
}
// function 138142
Value w4673(const Call& c) { (void)c;     Value v_40038 = c[0]; 
return element(v_40038, 2.0);
}
// blind 139847
Value w4831(const Call& c) { (void)c;      
return Value(false);
}
// own9 139877
bool f4857(Value X_41100, double a2_40977, Value b_40978) { 
return (less(X_41100, Value(a2_40977), 3) && less(X_41100, b_40978, 0));
}
// barrier 140139
Value f4866(Value A3_41205, Value st6_41206) { Globals& G = *now_; 
Value m3_41207 = get(get(A3_41205, NM(4), SITE(47469)), NM(457), SITE(47470)); Value E2_41208 = get(m3_41207, NM(101), SITE(47471)); Value H7_41209 = ({ const Value t76422 = A3_41205; Value t76421 = get(t76422, NM(1907), SITE(47472)); if (!truthy(t76421)) { t76421 = ({ const Value t76423[] = {Value(900.0)}; construct(G.Heap_4727, t76423, uint32_t(1)); }); set(t76422, NM(1907), t76421, SITE(47473)); } t76421; }); Value W9_41210 = get(st6_41206, NM(1572), SITE(47474)); Value c2_41211 = ({ Value t76425; t76425 = ({ const Value t76426 = W9_41210; if (t76426.none()) goto L76424; get(t76426, NM(196), SITE(47475)); }); L76424: t76425; }); Value was_41212 = ({ const Value t76427 = get(A3_41205, NM(1908), SITE(47476)); truthy(t76427) ? t76427 : TX(2); }); Value key7_41213 = (truthy(c2_41211) ? ({ const Value t76428 = get(W9_41210, NM(174), SITE(47477)); ({ const Value t76429[] = {Value(3.0)}; invoke(t76428, NM(437), SITE(47478), t76429, uint32_t(1)); }); }) : TX(2687));
if ((({ Value t76430 = add(get(m3_41207, NM(103), SITE(47479)), E2_41208); (num(t76430) - num(get(st6_41206, NM(103), SITE(47480)))); }) > 1500.0)) {
{
(void)({ const Value t76431 = null; set(A3_41205, NM(1909), t76431, SITE(47481)); t76431; });
return undefined;
}
}
Value p_41214 = ({ const Value t76432 = get(A3_41205, NM(1565), SITE(47482)); ({ const Value t76433[] = {add(get(m3_41207, NM(103), SITE(47483)), E2_41208), Value(object())}; invoke(t76432, NM(81), SITE(47484), t76433, uint32_t(2)); }); }); Value e_41215 = get(A3_41205, NM(287), SITE(47485)); double ca_41216 = std::cos(num(get(p_41214, NM(60), SITE(47486)))); double sa_41217 = std::sin(num(get(p_41214, NM(60), SITE(47487))));
if (!equal(was_41212, key7_41213)) {
{
(void)({ const Value t76434 = key7_41213; set(A3_41205, NM(1908), t76434, SITE(47488)); t76434; });
(void)({ const double t76435 = 0.0; set(H7_41209, NM(126), Value(t76435), SITE(47489)); t76435; });
Value mid6_41218 = ({ const Value t76439 = ({ Value t76437; t76437 = get(({ const Value t76438 = W9_41210; if (t76438.none()) goto L76436; get(t76438, NM(124), SITE(47490)); }), NM(271), SITE(47491)); L76436: t76437; }); truthy(t76439) ? t76439 : Value(0.0); }); Value give2_41219 = (truthy(c2_41211) ? ({ const Value t76440[] = {c2_41211, get(W9_41210, NM(174), SITE(47492))}; call(G.wallAt_4591, undefined, t76440, uint32_t(2)); }) : Value(0.0)); double soft9_41220 = (truthy(c2_41211) ? Jmax(num(give2_41219), (({ Value t76441 = get(c2_41211, NM(292), SITE(47493)); Jmin(num(t76441), num(get(c2_41211, NM(482), SITE(47494)))); }) + 0.1)) : 0.0);

{ double i_41242 = 0.0;
for (; (i_41242 < 44.0); (i_41242 = (i_41242 + 1.0))) {
{
double o_41243 = ({ double t76443 = G.EL2_4613; (t76443 + (i_41242 * 0.235)); }); Value q2_41244 = (truthy(double(i32(double(i32(i_41242) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4634 : G.WHITE30_4635);
(void)f4870(0.0, 0.0, Value(o_41243), Value((o_41243 + 0.235)), 0.0, 1.15, q2_41244, give2_41219, undefined, H7_41209, mid6_41218, ca_41216, sa_41217);
(void)({ Value t76445 = f4868(G.WHITE30_4635, 0.8); f4870(0.0, 0.8, Value(o_41243), Value((o_41243 + 0.235)), 1.15, 1.15, t76445, give2_41219, Value(({ double t76444 = (num(give2_41219) * 0.6); Jmax(t76444, (num(give2_41219) - 0.55)); })), H7_41209, mid6_41218, ca_41216, sa_41217); });
}
} }
{ double r4_41245 = 0.0;
for (; (r4_41245 < 3.0); (r4_41245 = (r4_41245 + 1.0))) {
{ double i_41246 = 0.0;
for (; (i_41246 < 17.0); (i_41246 = (i_41246 + 1.0))) {
{
double o_41247 = ({ double t76448 = (G.EL2_4613 + 0.05); (t76448 + (i_41246 * 0.605)); }); double lean6_41248 = (truthy(c2_41211) ? ((0.05 * std::sin(({ double t76449 = (i_41246 * 3.1); (t76449 + (r4_41245 * 2.3)); }))) * Jmin(1.0, soft9_41220)) : 0.0); double d_41249 = Jmin((soft9_41220 + 0.45), num(add(give2_41219, Value(0.55))));
for (Walk t76450(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76450.next();) { const Value t76451 = listOf(t76450.now()); Value a2_41250 = element(t76451, 0.0); Value b_41251 = element(t76451, 1.0); Value k_41252 = element(t76451, 2.0);
(void)({ Value t76454 = add(Value(o_41247), a2_41250); Value t76455 = add(Value(o_41247), b_41251); double t76456 = ((r4_41245 * 0.27) + 0.01); double t76457 = ((r4_41245 * 0.27) + 0.25); Value t76458 = ({ Value t76453 = G.DARK11_4633; f4868(t76453, (num(k_41252) * (1.0 + (0.12 * double(i32(({ double t76452 = i_41246; (t76452 + r4_41245); })) & i32(1.0)))))); }); f4870((-0.7), (-0.7), t76454, t76455, t76456, t76457, t76458, Value((truthy(c2_41211) ? (d_41249 + lean6_41248) : 0.0)), undefined, H7_41209, mid6_41218, ca_41216, sa_41217); });
}
}
} }
} }
{ double i_41253 = 0.0;
for (; (i_41253 < 17.0); (i_41253 = (i_41253 + 1.0))) {
(void)({ double t76462 = ({ double t76460 = (G.EL2_4613 + 0.05); (t76460 + (i_41253 * 0.605)); }); double t76463 = ({ double t76461 = (G.EL2_4613 + 0.59); (t76461 + (i_41253 * 0.605)); }); Value t76464 = f4868(G.DARK11_4633, 1.3); f4870((-0.7), 0.0, Value(t76462), Value(t76463), 0.8, 0.8, t76464, Value((truthy(c2_41211) ? Jmin((soft9_41220 + 0.45), num(add(give2_41219, Value(0.55)))) : 0.0)), give2_41219, H7_41209, mid6_41218, ca_41216, sa_41217); });
} }
}
}
(void)({ const Value t76465 = get(A3_41205, NM(537), SITE(47495)); ({ const Value t76466[] = {TX(1971)}; invoke(t76465, NM(855), SITE(47496), t76466, uint32_t(1)); }); });
(void)({ const Value t76467 = p_41214; set(A3_41205, NM(1909), t76467, SITE(47497)); t76467; });
(void)({ const Value t76468 = get(A3_41205, NM(537), SITE(47498)); ({ const Value t76469[] = {TX(2688), Value(1.0)}; invoke(t76468, NM(76), SITE(47499), t76469, uint32_t(2)); }); });
(void)f4872(A3_41205);
return undefined;
}
Value w4866(const Call& c) { (void)c;  return Value(f4866(c[0], c[1])); }
// p 140473
Value f4915(double k_41544, double X_41537, Value o_41538, double r4_41540, double y_41539, Value out10_41473, Value cache2_41478, Value sc_41471) { 
return f4906(Value(X_41537), add(o_41538, Value((std::cos(((k_41544 * M_PI) / 3.0)) * r4_41540))), Value((y_41539 + (std::sin(((k_41544 * M_PI) / 3.0)) * r4_41540))), out10_41473, cache2_41478, sc_41471);
}
// v 140917
double f4971(double b_41950, Value n3_41941, Value sd_41911, Value C7_41914, Value X_41928, double z_41920) { Globals& G = *now_; 
return ((b_41950 + (((b_41950 > 0.0) && less(Value(b_41950), n3_41941, 0)) ? (0.7 * num(({ const Value t77569[] = {add(sd_41911, get(C7_41914, NM(221), SITE(48264))), Value((1621.0 + b_41950)), Value(((num(X_41928) / 130.0) + z_41920))}; call(G.noise_269, undefined, t77569, uint32_t(3)); }))) : 0.0)) / num(n3_41941));
}
// soft9 144659
double f5105(Value t_42675) { Globals& G = *now_; 
return ({ (t_42675 = ({ const Value t79325[] = {t_42675}; call(G.clamp4_264, undefined, t79325, uint32_t(1)); })); (({ double t79327 = ({ Value t79326 = t_42675; (num(t79326) * num(t_42675)); }); (t79327 * (3.0 - (2.0 * num(t_42675)))); })); });
}
// add11 145641
Value f5282(Value side8_43678, Value ends4_43679, Value body4_43680, Value trim2_43681, Value o_43682, double mid6_43683, Value n3_43684, Value gl_43669, Value q2_43670, Value out10_43671) { Globals& G = *now_; 
Value sh4_43685 = ({ const Value t80097[] = {gl_43669, made(SHAPE(780), {side8_43678, ends4_43679, body4_43680, trim2_43681, get(q2_43670, NM(34), SITE(49644)), o_43682})}; call(G.shape10_8199, undefined, t80097, uint32_t(2)); });
(void)eraseName(sh4_43685, NM(710));
(void)({ const Value t80099 = ({ const Value t80098 = get(get(sh4_43685, NM(1890), SITE(49645)), NM(80), SITE(49646)); !t80098.none() ? t80098 : get(sh4_43685, NM(1890), SITE(49647)); }); set(sh4_43685, NM(1890), t80099, SITE(49648)); t80099; });
(void)({ const Value t80101 = ({ const Value t80100 = get(get(sh4_43685, NM(1442), SITE(49649)), NM(80), SITE(49650)); !t80100.none() ? t80100 : get(sh4_43685, NM(1442), SITE(49651)); }); set(sh4_43685, NM(1442), t80101, SITE(49652)); t80101; });
(void)({ const double t80102 = mid6_43683; set(sh4_43685, NM(58), Value(t80102), SITE(49653)); t80102; });
(void)({ const Value t80103 = n3_43684; set(sh4_43685, NM(126), t80103, SITE(49654)); t80103; });
(void)({ const Value t80104 = get(ends4_43679, NM(146), SITE(49655)); set(sh4_43685, NM(146), t80104, SITE(49656)); t80104; });
(void)({ const Value t80105 = out10_43671; ({ const Value t80106[] = {sh4_43685}; invoke(t80105, NM(2), SITE(49657), t80106, uint32_t(1)); }); });
return undefined;
}
// prop 152354
Value f5372(Value c2_44488, Value a2_44489, Value k_44490) { Globals& G = *now_; 
bool left_44491 = (equal(get(a2_44489, NM(84), SITE(50803)), TX(2775)) || equal(get(a2_44489, NM(84), SITE(50804)), TX(267))); Value x_44492 = (left_44491 ? get(a2_44489, NM(1249), SITE(50805)) : get(a2_44489, NM(1990), SITE(50806))); Value y_44493 = (left_44491 ? get(a2_44489, NM(1250), SITE(50807)) : get(a2_44489, NM(868), SITE(50808))); double d_44494 = ((G.Fc_5083 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81738 = (less(k_44490, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44488, NM(290), Value(t81738), SITE(50809)); t81738; });
(void)({ const Value t81739 = get(get(a2_44489, NM(256), SITE(50810)), NM(49), SITE(50811)); set(c2_44488, NM(289), t81739, SITE(50812)); t81739; });
(void)({ const Value t81742 = ({ const Value t81741 = ({ Value t81740 = made(SHAPE(792), {TX(828), TX(828), get(get(a2_44489, NM(256), SITE(50813)), NM(297), SITE(50814)), TX(2780), TX(2781), TX(2782), TX(2783)}); element(t81740, get(a2_44489, NM(84), SITE(50815))); }); truthy(t81741) ? t81741 : TX(2784); }); set(c2_44488, NM(27), t81742, SITE(50816)); t81742; });
(void)({ const Value t81743 = c2_44488; invoke(t81743, NM(119), SITE(50817), nullptr, uint32_t(0)); });
if (equal(get(a2_44489, NM(84), SITE(50818)), TX(1078))) {
{
(void)({ const Value t81744 = c2_44488; ({ const Value t81745[] = {Value((num(x_44492) - (0.045 * num(k_44490)))), Value((num(y_44493) - (0.1 * num(k_44490)))), Value((0.09 * num(k_44490))), Value((0.11 * num(k_44490)))}; invoke(t81744, NM(120), SITE(50819), t81745, uint32_t(4)); }); });
}
}
if (equal(get(a2_44489, NM(84), SITE(50820)), TX(2785))) {
(void)({ double t81746 = (num(y_44493) - (0.04 * num(k_44490))); f5371(c2_44488, x_44492, t81746, (0.12 * num(k_44490)), 0.3); });
}
if (equal(get(a2_44489, NM(84), SITE(50821)), TX(1144))) {
{
double w_44495 = (0.28 * num(k_44490)); double h4_44496 = (0.33 * num(k_44490)); Value t_44497 = add(y_44493, Value((0.05 * num(k_44490))));
(void)({ const Value t81747 = c2_44488; ({ const Value t81748[] = {Value((num(x_44492) - (w_44495 * 0.5))), t_44497, Value(w_44495), Value(h4_44496)}; invoke(t81747, NM(120), SITE(50822), t81748, uint32_t(4)); }); });
(void)({ const Value t81749 = c2_44488; ({ const Value t81750[] = {Value((num(x_44492) - (w_44495 * 0.28))), t_44497}; invoke(t81749, NM(326), SITE(50823), t81750, uint32_t(2)); }); });
(void)({ const Value t81751 = c2_44488; ({ const Value t81752[] = {Value((num(x_44492) - (w_44495 * 0.2))), y_44493}; invoke(t81751, NM(276), SITE(50824), t81752, uint32_t(2)); }); });
(void)({ const Value t81753 = c2_44488; ({ const Value t81754[] = {add(x_44492, Value((w_44495 * 0.2))), y_44493}; invoke(t81753, NM(276), SITE(50825), t81754, uint32_t(2)); }); });
(void)({ const Value t81755 = c2_44488; ({ const Value t81756[] = {add(x_44492, Value((w_44495 * 0.28))), t_44497}; invoke(t81755, NM(276), SITE(50826), t81756, uint32_t(2)); }); });
(void)({ const Value t81757 = c2_44488; ({ const Value t81758[] = {Value((num(x_44492) - (w_44495 * 0.32))), add(t_44497, Value((h4_44496 * 0.22)))}; invoke(t81757, NM(326), SITE(50827), t81758, uint32_t(2)); }); });
(void)({ const Value t81759 = c2_44488; ({ const Value t81760[] = {add(x_44492, Value((w_44495 * 0.32))), add(t_44497, Value((h4_44496 * 0.8)))}; invoke(t81759, NM(276), SITE(50828), t81760, uint32_t(2)); }); });
(void)({ const Value t81761 = c2_44488; ({ const Value t81762[] = {add(x_44492, Value((w_44495 * 0.32))), add(t_44497, Value((h4_44496 * 0.22)))}; invoke(t81761, NM(326), SITE(50829), t81762, uint32_t(2)); }); });
(void)({ const Value t81763 = c2_44488; ({ const Value t81764[] = {Value((num(x_44492) - (w_44495 * 0.32))), add(t_44497, Value((h4_44496 * 0.8)))}; invoke(t81763, NM(276), SITE(50830), t81764, uint32_t(2)); }); });
}
}
if (equal(get(a2_44489, NM(84), SITE(50831)), TX(2775))) {
{
(void)({ const Value t81765 = c2_44488; ({ const Value t81766[] = {x_44492, add(y_44493, Value((0.11 * num(k_44490)))), Value((0.145 * num(k_44490))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81765, NM(275), SITE(50832), t81766, uint32_t(5)); }); });
(void)({ const Value t81767 = c2_44488; ({ const Value t81768[] = {add(x_44492, Value(((d_44494 * 0.02) * num(k_44490)))), add(y_44493, Value((0.06 * num(k_44490))))}; invoke(t81767, NM(326), SITE(50833), t81768, uint32_t(2)); }); });
(void)({ const Value t81769 = c2_44488; ({ const Value t81770[] = {add(x_44492, Value(((d_44494 * 0.14) * num(k_44490)))), add(y_44493, Value((0.07 * num(k_44490))))}; invoke(t81769, NM(276), SITE(50834), t81770, uint32_t(2)); }); });
(void)({ const Value t81771 = c2_44488; ({ const Value t81772[] = {add(x_44492, Value(((d_44494 * 0.02) * num(k_44490)))), add(y_44493, Value((0.15 * num(k_44490))))}; invoke(t81771, NM(326), SITE(50835), t81772, uint32_t(2)); }); });
(void)({ const Value t81773 = c2_44488; ({ const Value t81774[] = {add(x_44492, Value(((d_44494 * 0.14) * num(k_44490)))), add(y_44493, Value((0.14 * num(k_44490))))}; invoke(t81773, NM(276), SITE(50836), t81774, uint32_t(2)); }); });
}
}
if (equal(get(a2_44489, NM(84), SITE(50837)), TX(267))) {
{
(void)({ const Value t81775 = c2_44488; ({ const Value t81776[] = {x_44492, add(y_44493, Value((0.15 * num(k_44490)))), Value((0.19 * num(k_44490))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81775, NM(275), SITE(50838), t81776, uint32_t(5)); }); });
(void)({ const Value t81777 = c2_44488; ({ const Value t81778[] = {add(x_44492, Value((0.06 * num(k_44490)))), add(y_44493, Value((0.15 * num(k_44490))))}; invoke(t81777, NM(326), SITE(50839), t81778, uint32_t(2)); }); });
(void)({ const Value t81779 = c2_44488; ({ const Value t81780[] = {x_44492, add(y_44493, Value((0.15 * num(k_44490)))), Value((0.06 * num(k_44490))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81779, NM(275), SITE(50840), t81780, uint32_t(5)); }); });
{ double n3_44498 = 0.0;
for (; (n3_44498 < 5.0); (n3_44498 = (n3_44498 + 1.0))) {
{
double e_44499 = ((({ double t81782 = n3_44498; (t81782 * G.TAU63_5032); }) / 5.0) + 0.3);
(void)({ const Value t81783 = c2_44488; ({ const Value t81784[] = {add(x_44492, Value(((std::cos(e_44499) * 0.06) * num(k_44490)))), add(y_44493, Value(((0.15 + (std::sin(e_44499) * 0.06)) * num(k_44490))))}; invoke(t81783, NM(326), SITE(50841), t81784, uint32_t(2)); }); });
(void)({ const Value t81785 = c2_44488; ({ const Value t81786[] = {add(x_44492, Value(((std::cos(e_44499) * 0.17) * num(k_44490)))), add(y_44493, Value(((0.15 + (std::sin(e_44499) * 0.17)) * num(k_44490))))}; invoke(t81785, NM(276), SITE(50842), t81786, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44489, NM(84), SITE(50843)), TX(2786))) {
{
double X_44500 = (num(x_44492) - ((d_44494 * 0.22) * num(k_44490)));
(void)({ const Value t81787 = c2_44488; ({ const Value t81788[] = {Value((X_44500 - (0.08 * num(k_44490)))), Value((num(y_44493) - (0.02 * num(k_44490)))), Value((0.16 * num(k_44490))), Value((0.44 * num(k_44490))), Value((0.05 * num(k_44490)))}; invoke(t81787, NM(1634), SITE(50844), t81788, uint32_t(5)); }); });
(void)({ const Value t81789 = c2_44488; ({ const Value t81790[] = {Value(X_44500), Value((num(y_44493) - (0.02 * num(k_44490))))}; invoke(t81789, NM(326), SITE(50845), t81790, uint32_t(2)); }); });
(void)({ const Value t81791 = c2_44488; ({ const Value t81792[] = {Value(X_44500), Value((num(y_44493) - (0.08 * num(k_44490))))}; invoke(t81791, NM(276), SITE(50846), t81792, uint32_t(2)); }); });
(void)({ const Value t81793 = c2_44488; ({ const Value t81794[] = {Value((X_44500 + ((d_44494 * 0.1) * num(k_44490)))), Value((num(y_44493) - (0.16 * num(k_44490)))), add(x_44492, Value(((d_44494 * 0.06) * num(k_44490)))), Value((num(y_44493) - (0.02 * num(k_44490))))}; invoke(t81793, NM(327), SITE(50847), t81794, uint32_t(4)); }); });
(void)({ const Value t81795 = c2_44488; ({ const Value t81796[] = {add(x_44492, Value(((d_44494 * 0.22) * num(k_44490)))), Value((num(y_44493) - (0.01 * num(k_44490))))}; invoke(t81795, NM(276), SITE(50848), t81796, uint32_t(2)); }); });
}
}
if (equal(get(a2_44489, NM(84), SITE(50849)), TX(1081))) {
{
(void)({ const Value t81797 = c2_44488; ({ const Value t81798[] = {Value((num(x_44492) - ((d_44494 * 0.3) * num(k_44490)))), Value((num(y_44493) - (0.42 * num(k_44490))))}; invoke(t81797, NM(326), SITE(50850), t81798, uint32_t(2)); }); });
(void)({ const Value t81799 = c2_44488; ({ const Value t81800[] = {add(x_44492, Value(((d_44494 * 0.34) * num(k_44490)))), add(y_44493, Value((0.5 * num(k_44490))))}; invoke(t81799, NM(276), SITE(50851), t81800, uint32_t(2)); }); });
(void)({ const Value t81801 = c2_44488; ({ const Value t81802[] = {add(x_44492, Value(((d_44494 * 0.14) * num(k_44490)))), add(y_44493, Value((0.55 * num(k_44490))))}; invoke(t81801, NM(326), SITE(50852), t81802, uint32_t(2)); }); });
(void)({ const Value t81803 = c2_44488; ({ const Value t81804[] = {add(x_44492, Value(((d_44494 * 0.54) * num(k_44490)))), add(y_44493, Value((0.55 * num(k_44490))))}; invoke(t81803, NM(276), SITE(50853), t81804, uint32_t(2)); }); });
}
}
if (equal(get(a2_44489, NM(84), SITE(50854)), TX(636))) {
(void)({ const Value t81805 = c2_44488; ({ const Value t81806[] = {Value((num(x_44492) - (0.025 * num(k_44490)))), Value((num(y_44493) - (0.08 * num(k_44490)))), Value((0.05 * num(k_44490))), Value((0.14 * num(k_44490)))}; invoke(t81805, NM(120), SITE(50855), t81806, uint32_t(4)); }); });
}
if (!equal(get(a2_44489, NM(84), SITE(50856)), TX(1081))) {
(void)({ const Value t81807 = c2_44488; invoke(t81807, NM(204), SITE(50857), nullptr, uint32_t(0)); });
}
(void)({ const Value t81808 = c2_44488; invoke(t81808, NM(291), SITE(50858), nullptr, uint32_t(0)); });
return undefined;
}
// sheet8 156102
Value f5394(Value i_44635) { Globals& G = *now_; 
Value b_44636 = element(G.BOOK_5143, i_44635);
if (!truthy(b_44636)) {
return TX(2);
}
Value table11_44638 = Value(function(w5396, "table11", 1, {}, 2));
bool mph_44640 = less(get(G.U_21, NM(152), SITE(50982)), Value(1.0), 0); Value sprint_44641 = (truthy(({ const bool t82061 = mph_44640; !t82061 ? Value(t82061) : get(b_44636, NM(1995), SITE(50988)); })) ? listed({TX(2797), get(b_44636, NM(1995), SITE(50983))}) : (truthy(get(b_44636, NM(1996), SITE(50987))) ? listed({(mph_44640 ? TX(2798) : TX(2799)), get(b_44636, NM(1996), SITE(50984))}) : (truthy(get(b_44636, NM(1995), SITE(50986))) ? listed({(mph_44640 ? TX(2797) : TX(2800)), get(b_44636, NM(1995), SITE(50985))}) : null)));
return ({ Value t82122 = ({ Value t82120 = ({ Value t82113 = ({ Value t82096 = ({ Value t82083 = glue({TX(2801), ({ const Value t82062[] = {get(b_44636, NM(91), SITE(50989))}; call(G.esc_5145, undefined, t82062, uint32_t(1)); }), TX(2802), (truthy(get(b_44636, NM(1997), SITE(50991))) ? glue({TX(2803), ({ const Value t82063[] = {get(b_44636, NM(1997), SITE(50990))}; call(G.esc_5145, undefined, t82063, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t82067 = ({ const Value t82065 = ({ const Value t82064 = get(b_44636, NM(1998), SITE(50992)); truthy(t82064) ? t82064 : Value(array()); }); ({ const Value t82066[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t82065, NM(16), SITE(50993), t82066, uint32_t(1)); }); }); ({ const Value t82068[] = {TX(2)}; invoke(t82067, NM(17), SITE(50994), t82068, uint32_t(1)); }); }), TX(2805)}); add(t82083, ({ const Value t82069[] = {TX(2806), f5395(TX(2807), get(b_44636, NM(123), SITE(50995))), f5395(TX(2808), get(b_44636, NM(1999), SITE(50996))), f5395(TX(2809), (truthy(get(b_44636, NM(177), SITE(51001))) ? ({ Value t82073 = ({ const Value t82070 = element(get(b_44636, NM(177), SITE(50997)), 0.0); invoke(t82070, NM(1697), SITE(50998), nullptr, uint32_t(0)); }); add(t82073, ({ const Value t82071 = get(b_44636, NM(177), SITE(50999)); ({ const Value t82072[] = {Value(1.0)}; invoke(t82071, NM(74), SITE(51000), t82072, uint32_t(1)); }); })); }) : TX(2))), f5395(TX(2810), (equal(Value(kindOf(get(b_44636, NM(1952), SITE(51007)))), TX(495)) ? ({ Value t82077 = ({ const Value t82074 = element(get(b_44636, NM(1952), SITE(51002)), 0.0); invoke(t82074, NM(1697), SITE(51003), nullptr, uint32_t(0)); }); add(t82077, ({ const Value t82075 = get(b_44636, NM(1952), SITE(51004)); ({ const Value t82076[] = {Value(1.0)}; invoke(t82075, NM(74), SITE(51005), t82076, uint32_t(1)); }); })); }) : ({ const Value t82078[] = {get(b_44636, NM(1952), SITE(51006))}; call(G.th_5146, undefined, t82078, uint32_t(1)); }))), f5395(TX(2811), get(b_44636, NM(2000), SITE(51008))), f5395(TX(2812), (truthy(get(b_44636, NM(1143), SITE(51013))) ? ({ Value t82082 = ({ const Value t82079 = element(get(b_44636, NM(1143), SITE(51009)), 0.0); invoke(t82079, NM(1697), SITE(51010), nullptr, uint32_t(0)); }); add(t82082, ({ const Value t82080 = get(b_44636, NM(1143), SITE(51011)); ({ const Value t82081[] = {Value(1.0)}; invoke(t82080, NM(74), SITE(51012), t82081, uint32_t(1)); }); })); }) : TX(2))), f5395(TX(2813), get(b_44636, NM(718), SITE(51014)))}; call(table11_44638, undefined, t82069, uint32_t(8)); })); }); add(t82096, ({ const Value t82084[] = {TX(2814), f5395(TX(2815), get(b_44636, NM(2001), SITE(51015))), f5395(TX(2816), get(b_44636, NM(1379), SITE(51016))), f5395(TX(2817), (truthy(({ const Value t82085 = get(b_44636, NM(1988), SITE(51019)); !truthy(t82085) ? t82085 : get(b_44636, NM(291), SITE(51020)); })) ? glue({get(b_44636, NM(1988), SITE(51017)), TX(2818), get(b_44636, NM(291), SITE(51018)), TX(2819)}) : TX(2))), f5395(TX(2820), (truthy(get(b_44636, NM(1768), SITE(51022))) ? glue({get(b_44636, NM(1768), SITE(51021)), TX(2821)}) : TX(2))), ({ Value t82089 = (truthy(get(b_44636, NM(2002), SITE(51023))) ? TX(2822) : TX(2823)); f5395(t82089, (truthy(get(b_44636, NM(2003), SITE(51027))) ? ({ Value t82088 = ({ const Value t82086 = G.U_21; ({ const Value t82087[] = {TX(2824), get(b_44636, NM(2003), SITE(51024))}; invoke(t82086, NM(103), SITE(51025), t82087, uint32_t(2)); }); }); add(t82088, f5397(get(b_44636, NM(2004), SITE(51026)))); }) : TX(2))); }), ({ Value t82093 = (truthy(get(b_44636, NM(2002), SITE(51028))) ? TX(2825) : TX(2826)); f5395(t82093, (truthy(get(b_44636, NM(1), SITE(51032))) ? ({ Value t82092 = ({ const Value t82090 = G.U_21; ({ const Value t82091[] = {TX(2827), get(b_44636, NM(1), SITE(51029))}; invoke(t82090, NM(103), SITE(51030), t82091, uint32_t(2)); }); }); add(t82092, f5397(get(b_44636, NM(2005), SITE(51031)))); }) : TX(2))); }), f5395(TX(2828), (truthy(get(b_44636, NM(2006), SITE(51036))) ? glue({({ const Value t82094[] = {get(b_44636, NM(2006), SITE(51033))}; call(G.th_5146, undefined, t82094, uint32_t(1)); }), TX(2829), (truthy(get(b_44636, NM(2007), SITE(51035))) ? glue({TX(2830), ({ const Value t82095[] = {get(b_44636, NM(2007), SITE(51034))}; call(G.th_5146, undefined, t82095, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44638, undefined, t82084, uint32_t(8)); })); }); add(t82113, ({ const Value t82097[] = {TX(2831), f5395(TX(2832), get(b_44636, NM(2008), SITE(51037))), f5395(TX(2833), (truthy(get(b_44636, NM(2009), SITE(51042))) ? ({ Value t82101 = ({ const Value t82098 = element(get(b_44636, NM(2009), SITE(51038)), 0.0); invoke(t82098, NM(1697), SITE(51039), nullptr, uint32_t(0)); }); add(t82101, ({ const Value t82099 = get(b_44636, NM(2009), SITE(51040)); ({ const Value t82100[] = {Value(1.0)}; invoke(t82099, NM(74), SITE(51041), t82100, uint32_t(1)); }); })); }) : TX(2))), ({ Value t82104 = glue({TX(2834), (truthy(get(b_44636, NM(2010), SITE(51044))) ? add(TX(2835), get(b_44636, NM(2010), SITE(51043))) : TX(2))}); f5395(t82104, (truthy(get(b_44636, NM(2011), SITE(51047))) ? ({ const Value t82102 = G.U_21; ({ const Value t82103[] = {TX(2836), get(b_44636, NM(2011), SITE(51045))}; invoke(t82102, NM(103), SITE(51046), t82103, uint32_t(2)); }); }) : TX(2))); }), f5395(TX(2837), (truthy(get(b_44636, NM(2012), SITE(51051))) ? glue({({ const Value t82105 = G.U_21; ({ const Value t82106[] = {get(b_44636, NM(2012), SITE(51048))}; invoke(t82105, NM(296), SITE(51049), t82106, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(51050))}) : TX(2))), (truthy(sprint_44641) ? ({ Value t82109 = element(sprint_44641, 0.0); f5395(t82109, add(({ const Value t82107 = element(sprint_44641, 1.0); ({ const Value t82108[] = {Value(1.0)}; invoke(t82107, NM(437), SITE(51052), t82108, uint32_t(1)); }); }), TX(2838))); }) : TX(2)), (truthy(get(b_44636, NM(2013), SITE(51055))) ? f5395(TX(2839), add(({ const Value t82110 = get(b_44636, NM(2013), SITE(51053)); ({ const Value t82111[] = {Value(1.0)}; invoke(t82110, NM(437), SITE(51054), t82111, uint32_t(1)); }); }), TX(2838))) : TX(2)), (truthy(({ const Value t82112 = get(b_44636, NM(2013), SITE(51057)); !truthy(t82112) ? t82112 : get(b_44636, NM(2014), SITE(51058)); })) ? f5395(TX(2840), get(b_44636, NM(2014), SITE(51056))) : TX(2))}; call(table11_44638, undefined, t82097, uint32_t(8)); })); }); add(t82120, ({ const Value t82114[] = {TX(2841), f5395(TX(2842), (truthy(get(b_44636, NM(282), SITE(51060))) ? ({ const Value t82115[] = {get(b_44636, NM(282), SITE(51059))}; call(G.len2_5147, undefined, t82115, uint32_t(1)); }) : TX(2))), f5395(TX(2843), (truthy(get(b_44636, NM(62), SITE(51062))) ? ({ const Value t82116[] = {get(b_44636, NM(62), SITE(51061))}; call(G.len2_5147, undefined, t82116, uint32_t(1)); }) : TX(2))), f5395(TX(2844), (truthy(get(b_44636, NM(227), SITE(51064))) ? ({ const Value t82117[] = {get(b_44636, NM(227), SITE(51063))}; call(G.len2_5147, undefined, t82117, uint32_t(1)); }) : TX(2))), f5395(TX(2845), (truthy(get(b_44636, NM(456), SITE(51066))) ? ({ const Value t82118[] = {get(b_44636, NM(456), SITE(51065))}; call(G.len2_5147, undefined, t82118, uint32_t(1)); }) : TX(2))), ({ Value t82119 = (truthy(get(b_44636, NM(2015), SITE(51067))) ? TX(2846) : TX(2847)); f5395(t82119, get(b_44636, NM(1845), SITE(51068))); }), f5395(TX(2848), get(b_44636, NM(2015), SITE(51069)))}; call(table11_44638, undefined, t82114, uint32_t(7)); })); }); add(t82122, glue({TX(2849), (equal(i_44635, Value(1.0)) ? TX(2) : glue({TX(2850), (truthy(get(b_44636, NM(2002), SITE(51070))) ? TX(2851) : TX(2)), (truthy(({ const bool t82121 = less(i_44635, Value(0.0), 0); !t82121 ? Value(t82121) : get(b_44636, NM(1997), SITE(51071)); })) ? TX(2852) : TX(2853)), TX(2804)})), TX(2854)})); });
}
// weigh 158117
Value f5459(Value q2_45143, Value track3_45144, double want_45145) { Globals& G = *now_; 
Value own9_45146 = get(q2_45143, NM(2011), SITE(51762));
double a2_45147 = (num(own9_45146) * 0.88); double b_45148 = (num(own9_45146) * 1.2);
{ double k_45152 = 0.0;
for (; (k_45152 < 8.0); (k_45152 = (k_45152 + 1.0))) {
{
double m3_45153 = (({ double t83091 = a2_45147; (t83091 + b_45148); }) / 2.0);
if (less(({ const Value t83092[] = {get(q2_45143, NM(532), SITE(51763)), track3_45144, Value(m3_45153)}; call(G.taken_5309, undefined, t83092, uint32_t(3)); }), Value(want_45145), 0)) {
(void)(a2_45147 = m3_45153);
} else {
(void)(b_45148 = m3_45153);
}
}
} }
double kg_45149 = (Jround((({ double t83093 = a2_45147; (t83093 + b_45148); }) / 20.0)) * 10.0); Value t_45150 = ({ const Value t83094[] = {get(q2_45143, NM(532), SITE(51764)), track3_45144, Value(kg_45149)}; call(G.taken_5309, undefined, t83094, uint32_t(3)); }); double d_45151 = (kg_45149 - num(own9_45146));
return made(SHAPE(808), {get(q2_45143, NM(532), SITE(51765)), Value(kg_45149), t_45150, Value(1.0), ((std::fabs(d_45151) < 10.0) ? TX(2) : ((d_45151 < 0.0) ? glue({Value(Jround((-d_45151))), TX(2878)}) : glue({Value(Jround(d_45151)), TX(2879)}))), Value(((num(t_45150) / want_45145) - 1.0))});
}
// unswap 171963
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45667 = c.fn->held_()[6];  Value s2_46019 = c[0]; Value id_46020 = c[1]; 
(void)({ const Value t84898[] = {s2_46019}; call(free4_45706, undefined, t84898, uint32_t(1)); });
Value c2_46021 = ({ const Value t84899[] = {s2_46019, id_46020}; call(own9_45681->v, undefined, t84899, uint32_t(2)); });
(void)({ const Value t84900[] = {({ const Value t84912 = ({ const Value t84908 = ({ const Value t84905 = ({ const Value t84904 = ({ Value t84902; t84902 = ({ const Value t84903 = c2_46021; if (t84903.none()) goto L84901; get(t84903, NM(584), SITE(53495)); }); L84901: t84902; }); !truthy(t84904) ? t84904 : get(c2_46021, NM(692), SITE(53496)); }); !truthy(t84905) ? t84905 : Value(!truthy(get(c2_46021, NM(2161), SITE(53497)))); }); !truthy(t84908) ? t84908 : Value(({ Value t84907 = get(c2_46021, NM(143), SITE(53498)); less(t84907, ({ const Value t84906[] = {s2_46019}; call(stamp3_45680->v, undefined, t84906, uint32_t(1)); }), 2); })); }); !truthy(t84912) ? t84912 : Value(!truthy(({ Value t84910; t84910 = ({ const Value t84911 = get(c2_46021, NM(2148), SITE(53499)); if (t84911.none()) goto L84909; get(t84911, NM(12), SITE(53500)); }); L84909: t84910; }))); }), TX(3086)}; call(need3_45677, undefined, t84900, uint32_t(2)); });
(void)({ const Value t84913[] = {Value(!truthy(get(c2_46021, NM(2189), SITE(53501)))), TX(3099)}; call(need3_45677, undefined, t84913, uint32_t(2)); });
(void)({ const Value t84914[] = {Value(less(lengthOf(f5600(s2_46019), SITE(53502)), Value(2.0), 0)), TX(3189)}; call(need3_45677, undefined, t84914, uint32_t(2)); });
(void)({ const Value t84915[] = {Value(less(get(s2_46019, NM(2188), SITE(53503)), Value(0.0), 1)), TX(3200)}; call(need3_45677, undefined, t84915, uint32_t(2)); });
double p_46022 = (truthy(f5605(c2_46021)) ? 0.0 : G.GASKETS_5705);
(void)({ const Value t84916[] = {s2_46019, Value(p_46022)}; call(cash3_45675->v, undefined, t84916, uint32_t(2)); });
if (truthy(p_46022)) {
(void)({ const Value t84917[] = {s2_46019, Value((-p_46022)), TX(3194)}; call(pay3_45674->v, undefined, t84917, uint32_t(3)); });
}
(void)({ const Value t84920 = ({ const Value t84918 = get(s2_46019, NM(2166), SITE(53504)); ({ const Value t84919[] = {Value(function(w5645, "", 1, {c2_46021}, 2))}; invoke(t84918, NM(70), SITE(53505), t84919, uint32_t(1)); }); }); set(s2_46019, NM(2166), t84920, SITE(53506)); t84920; });
(void)({ const Value t84921 = made(SHAPE(869), {TX(3020), TX(272), Value((truthy(f5605(c2_46021)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_46021, NM(2148), t84921, SITE(53507)); t84921; });
(void)({ const Value t84922 = get(K2_45667, NM(2205), SITE(53508)); ({ const Value t84923[] = {s2_46019, id_46020}; invoke(t84922, NM(2206), SITE(53509), t84923, uint32_t(2)); }); });
return undefined;
}
// function 173722
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46432 = c[0]; 
return ({ const Value t85841[] = {get(c2_46432, NM(532), SITE(54442))}; call(G.kitOf_132, undefined, t85841, uint32_t(1)); });
}
// function 174420
Value w5836(const Call& c) { (void)c;   const Value now5_46673 = c.fn->held_()[0];  Value l_46679 = c[0]; 
return Value(less(get(l_46679, NM(1091), SITE(55158)), now5_46673, 3));
}
// function 175614
Value w5879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46829 = c[0]; 
return ({ const Value t87151 = get(get(G.GROUPS2_5805, NM(2280), SITE(55532)), NM(1516), SITE(55533)); ({ const Value t87152[] = {get(c2_46829, NM(532), SITE(55534))}; invoke(t87151, NM(443), SITE(55535), t87152, uint32_t(1)); }); });
}
// callAfter 175846
Value f5914(Value a2_46942, Value b_46943) { 

if (({ Value t87611 = f5915(b_46943); less(t87611, f5915(a2_46942), 1); })) {
return TX(3650);
}
if (truthy(({ const bool t87613 = (less(get(b_46943, NM(2121), SITE(56032)), Value(0.0), 0) && less(get(a2_46942, NM(2121), SITE(56033)), Value(0.0), 3)); t87613 ? Value(t87613) : ({ const Value t87612 = get(get(b_46943, NM(2158), SITE(56034)), NM(2162), SITE(56035)); !truthy(t87612) ? t87612 : Value(!truthy(get(get(a2_46942, NM(2158), SITE(56036)), NM(2162), SITE(56037)))); }); }))) {
return TX(3651);
}
if (truthy(({ const Value t87616 = ({ const Value t87615 = ({ const Value t87614 = get(a2_46942, NM(2255), SITE(56038)); !truthy(t87614) ? t87614 : Value(equal(get(get(a2_46942, NM(2255), SITE(56039)), NM(1913), SITE(56040)), TX(969))); }); !truthy(t87615) ? t87615 : f5916(b_46943); }); !truthy(t87616) ? t87616 : Value(less(get(get(b_46943, NM(2255), SITE(56041)), NM(2235), SITE(56042)), Value(1.0), 1)); }))) {
return TX(3652);
}

if ((({ Value t87617 = f5917(b_46943); less(t87617, f5917(a2_46942), 1); }) && !equal(({ Value t87619; t87619 = ({ const Value t87620 = get(b_46943, NM(2255), SITE(56043)); if (t87620.none()) goto L87618; get(t87620, NM(83), SITE(56044)); }); L87618: t87619; }), TX(3554)))) {
return TX(3653);
}
return null;
}
// function 176263
Value w5935(const Call& c) { (void)c;     Value x_47065 = c[0]; 
return ({ const Value t88343 = regex(TX(3815), ""); ({ const Value t88344[] = {x_47065}; invoke(t88343, NM(72), SITE(56844), t88344, uint32_t(1)); }); });
}
// M7 178256
Value f6099(Value q2_47610, double left_47599) { 
return add(Value(left_47599), q2_47610);
}
// garage 182476
Value f6535(Value c2_48997, Value from4_48998) { Globals& G = *now_; 
const Value t93326 = c2_48997; needObject(t93326); Value G23_48999 = get(t93326, NM(678), SITE(60029)); Value col_49000 = get(({ const Value t93327[] = {get(G23_48999, NM(532), SITE(60030)), get(c2_48997, NM(1232), SITE(60031))}; call(G.paintOf_378, undefined, t93327, uint32_t(2)); }), NM(186), SITE(60032)); double A3_49001 = 1.0; double B14_49002 = 2.28; double C7_49003 = B14_49002; double D11_49004 = 3.56; Value way4_49005 = f6531(G23_48999, (A3_49001 + 0.08), B14_49002, (C7_49003 + 0.04), (D11_49004 - 0.06)); Value mid6_49006 = (truthy(get(G23_48999, NM(1083), SITE(60035))) ? add(element(get(G23_48999, NM(1083), SITE(60033)), 0.0), Value(0.1)) : Value((num(get(G23_48999, NM(186), SITE(60034))) - 0.1))); Value px3_49007 = (truthy(get(G23_48999, NM(589), SITE(60037))) ? add(get(G23_48999, NM(2149), SITE(60036)), Value(0.62)) : add(mid6_49006, Value(0.95))); Value drip2_49008 = (truthy(get(G23_48999, NM(589), SITE(60040))) ? Value((num(get(G23_48999, NM(2149), SITE(60038))) - 0.05)) : add(get(G23_48999, NM(186), SITE(60039)), Value(0.12))); double dy_49009 = (truthy(get(G23_48999, NM(589), SITE(60043))) ? (num(get(G23_48999, NM(227), SITE(60041))) * 0.74) : Jmin((num(get(G23_48999, NM(227), SITE(60042))) * 0.66), 1.5));
return made(SHAPE(1100), {TX(528), Value(5.0), listed({Value(A3_49001), Value(D11_49004)}), listed({Value(A3_49001), Value(B14_49002), Value(D11_49004)}), Value(function(w6536, "view", 1, {Value(A3_49001), px3_49007, G23_48999, Value(D11_49004), drip2_49008, Value(dy_49009)}, 2)), listed({listed({Value((A3_49001 + 0.3)), TX(3159), TX(528)}), listed({Value((D11_49004 + 0.35)), TX(3159), TX(4769)})}), listed({listed({Value(0.04), TX(1143)}), listed({Value(0.45), TX(3245)}), listed({Value((A3_49001 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((B14_49002 - 0.02))}), listed({Value((C7_49003 + 0.06)), TX(1217), Value(0.0), Value(0.5), Value((D11_49004 - 0.04))})}), Value(function(w6537, "at", 1, {G23_48999, Value(D11_49004), Value(A3_49001), px3_49007, from4_48998, way4_49005, Value(B14_49002), Value(C7_49003), col_49000, drip2_49008, Value(dy_49009)}, 0))});
}
// at 182478
Value w6537(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48999 = c.fn->held_()[0]; const double D11_49004 = num(c.fn->held_()[1]); const double A3_49001 = num(c.fn->held_()[2]); const Value px3_49007 = c.fn->held_()[3]; const Value from4_48998 = c.fn->held_()[4]; const Value way4_49005 = c.fn->held_()[5]; const double B14_49002 = num(c.fn->held_()[6]); const double C7_49003 = num(c.fn->held_()[7]); const Value col_49000 = c.fn->held_()[8]; const Value drip2_49008 = c.fn->held_()[9]; const double dy_49009 = num(c.fn->held_()[10]);  Value t_49011 = c[0]; 
Value sheet10_49012 = Value(function(w6538, "sheet10", 1, {G23_48999, t_49011, Value(D11_49004), Value(A3_49001)}, 2));
if (less(t_49011, Value(A3_49001), 0)) {
{
Value n3_49026 = ({ const Value t93329[] = {Value((num(t_49011) / 0.82))}; call(G.clamp53_6285, undefined, t93329, uint32_t(1)); }); Value m4_49027 = ({ Value t93330 = listed({listed({Value(0.0), px3_49007, TX(4392)})}); f6117(t_49011, TX(3159), t93330, made(SHAPE(273), {Value((-1.0))})); });
(void)({ double t93333 = ({ double t93331 = (num(px3_49007) - 0.5); (t93331 + (0.1 * std::sin((num(t_49011) * 11.0)))); }); double t93334 = ({ double t93332 = (truthy(get(G23_48999, NM(589), SITE(60049))) ? 0.62 : (num(get(G23_48999, NM(227), SITE(60048))) * 0.8)); (t93332 + (0.05 * std::sin((num(t_49011) * 7.0)))); }); f6118(m4_49027, Value(t93333), Value(t93334), made(SHAPE(1101), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1102), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48998, Value(array()), made(SHAPE(1105), {add(Value(0.25), n3_49026), Value(1.0)})})}), made(SHAPE(1106), {null}), listed({sheet10_49012}), listed({m4_49027})});
}
}
if (less(t_49011, Value(D11_49004), 0)) {
{
Value q2_49028 = ({ Obj* t93335 = object(2); copyInto(t93335, ({ const Value t93336 = way4_49005; ({ const Value t93337[] = {t_49011}; invoke(t93336, NM(81), SITE(60050), t93337, uint32_t(1)); }); })); t93335->put(NM(174), t_49011); Value{t93335}; }); Value m4_49029 = f6533(TX(3159), q2_49028, t_49011, 0.0, made(SHAPE(1107), {Value(1.0), TX(4724)})); Value go4_49030 = ({ const Value t93340 = ({ const Value t93338[] = {t_49011, Value((A3_49001 + 0.06)), Value((B14_49002 - 0.02))}; call(G.on8_6288, undefined, t93338, uint32_t(3)); }); truthy(t93340) ? t93340 : ({ const Value t93339[] = {t_49011, Value((C7_49003 + 0.06)), Value((D11_49004 - 0.04))}; call(G.on8_6288, undefined, t93339, uint32_t(3)); }); });
return made(SHAPE(1108), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48998, get(q2_49028, NM(1069), SITE(60051)), made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), made(SHAPE(1109), {Value(true), null}), listed({sheet10_49012}), listed({m4_49029}), listed({({ const Value t93341[] = {m4_49029, Value((num(get(G23_48999, NM(394), SITE(60052))) - 2.4)), Value(0.3), TX(4770)}; call(G.hose_6295, undefined, t93341, uint32_t(4)); })}), (truthy(go4_49030) ? ({ const Value t93342[] = {q2_49028, col_49000, Value(false)}; call(G.mist4_6294, undefined, t93342, uint32_t(3)); }) : null)});
}
}
double u_49013 = (num(t_49011) - D11_49004); Value run9_49014 = ({ const Value t93343[] = {Value(u_49013), Value(0.1), Value(1.0)}; call(G.S38_6287, undefined, t93343, uint32_t(3)); }); Value m3_49015 = ({ Value t93344 = listed({listed({Value(0.0), add(drip2_49008, Value(0.72)), TX(4244), made(SHAPE(182), {TX(1231)})}), listed({Value(0.62), add(drip2_49008, Value(0.72)), TX(1446)})}); f6117(Value(u_49013), TX(3159), t93344, made(SHAPE(1110), {Value((-1.0)), Value(0.0)})); });
if ((u_49013 < 0.55)) {
(void)f6118(m3_49015, add(drip2_49008, Value(0.2)), Value((dy_49009 + 0.12)), undefined);
}
Value deep4_49016 = glue({TX(218), ({ const Value t93346 = ({ const Value t93345[] = {col_49000}; call(G.rgb11_6292, undefined, t93345, uint32_t(1)); }); ({ const Value t93347[] = {Value(function(w6540, "", 1, {}, 2))}; invoke(t93346, NM(16), SITE(60053), t93347, uint32_t(1)); }); }), TX(4771)}); Value lit8_49017 = glue({TX(218), ({ const Value t93349 = ({ const Value t93348[] = {col_49000}; call(G.rgb11_6292, undefined, t93348, uint32_t(1)); }); ({ const Value t93350[] = {Value(function(w6541, "", 1, {}, 2))}; invoke(t93349, NM(16), SITE(60054), t93350, uint32_t(1)); }); }), TX(4772)});
return made(SHAPE(1111), {made(SHAPE(1103), {made(SHAPE(1104), {from4_48998, null, made(SHAPE(1105), {Value(2.0), Value(1.0)})})}), listed({sheet10_49012}), listed({m3_49015}), listed({Value(function(w6542, "", 1, {Value(dy_49009), run9_49014, G23_48999, drip2_49008, deep4_49016, lit8_49017}, 2))})});
}
// lamp7 182533
Value f6549(Value p_49077, Value X_49078, double y_49079, Value hot3_49080, Value G23_49081) { 
(void)({ const Value t93417 = p_49077; ({ const Value t93418[] = {X_49078, Value(0.0), Value(function(w6550, "", 1, {}, 2))}; invoke(t93417, NM(638), SITE(60102), t93418, uint32_t(3)); }); });
(void)({ const Value t93419 = p_49077; ({ const Value t93420[] = {listed({listed({Value((num(X_49078) - 0.42)), Value(0.075)}), listed({add(X_49078, Value(0.34)), Value(0.075)})}), TX(4206), Value(0.05)}; invoke(t93419, NM(496), SITE(60103), t93420, uint32_t(3)); }); });
for (Walk t93421(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t93421.next();) { Value q2_49083 = t93421.now();
(void)({ const Value t93422 = p_49077; ({ const Value t93423[] = {add(X_49078, q2_49083), Value(0.035), Value(0.035), TX(829)}; invoke(t93422, NM(171), SITE(60104), t93423, uint32_t(4)); }); });
}
(void)({ const Value t93424 = p_49077; ({ const Value t93425[] = {listed({listed({X_49078, Value(0.08)}), listed({X_49078, Value((y_49079 + 0.34))})}), TX(4724), Value(0.055)}; invoke(t93424, NM(496), SITE(60105), t93425, uint32_t(3)); }); });
(void)({ const Value t93426 = p_49077; ({ const Value t93427[] = {Value((num(X_49078) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(1836), Value(1.0), Value(0.015)}; invoke(t93426, NM(61), SITE(60106), t93427, uint32_t(7)); }); });
(void)({ const Value t93428 = p_49077; ({ const Value t93429[] = {add(X_49078, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_49080, Value(0.5), 1) ? TX(4782) : TX(436)), Value(0.5)}; invoke(t93428, NM(171), SITE(60107), t93429, uint32_t(5)); }); });
(void)({ const Value t93430 = p_49077; ({ const Value t93431[] = {listed({listed({add(X_49078, Value(0.16)), Value((y_49079 + 0.26))}), listed({X_49078, Value((y_49079 + 0.3))}), listed({Value((num(X_49078) - 0.95)), Value((y_49079 + 0.18))})}), TX(4206), Value(0.04)}; invoke(t93430, NM(496), SITE(60108), t93431, uint32_t(3)); }); });
(void)({ const Value t93432 = p_49077; ({ const Value t93433[] = {listed({listed({X_49078, Value((y_49079 - 0.12))}), listed({Value((num(X_49078) - 0.42)), Value((y_49079 + 0.2))})}), TX(435), Value(0.022)}; invoke(t93432, NM(496), SITE(60109), t93433, uint32_t(3)); }); });
(void)({ const Value t93434 = p_49077; ({ const Value t93435[] = {listed({listed({Value((num(X_49078) - 1.05)), Value((y_49079 + 0.19))}), listed({Value((num(X_49078) - 1.05)), Value((y_49079 + 0.06))})}), TX(1843), Value(0.035)}; invoke(t93434, NM(496), SITE(60110), t93435, uint32_t(3)); }); });
(void)({ const Value t93436 = p_49077; ({ const Value t93437[] = {listed({listed({Value((num(X_49078) - 1.6)), Value((y_49079 + 0.09))}), listed({Value((num(X_49078) - 0.5)), Value((y_49079 + 0.09))}), listed({Value((num(X_49078) - 0.44)), Value((y_49079 - 0.03))}), listed({Value((num(X_49078) - 1.66)), Value((y_49079 - 0.03))})}), TX(4783)}; invoke(t93436, NM(124), SITE(60111), t93437, uint32_t(2)); }); });
(void)({ const Value t93438 = p_49077; ({ const Value t93439[] = {Value((num(X_49078) - 1.62)), Value((y_49079 - 0.055)), Value(1.14), Value(0.035), (less(hot3_49080, Value(0.05), 1) ? glue({TX(4784), Value(double(i32((120.0 + (90.0 * num(hot3_49080)))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (60.0 * num(hot3_49080)))) | i32(0.0))), TX(22)}) : TX(4785)), Value(0.6)}; invoke(t93438, NM(61), SITE(60112), t93439, uint32_t(6)); }); });
{ double n3_49084 = 0.0;
for (; (n3_49084 < 6.0); (n3_49084 = (n3_49084 + 1.0))) {
(void)({ const Value t93441 = p_49077; ({ const Value t93442[] = {listed({listed({Value(({ double t93443 = (num(X_49078) - 1.52); (t93443 + (n3_49084 * 0.19)); })), Value((y_49079 - 0.06))}), listed({Value(({ double t93444 = (num(X_49078) - 1.52); (t93444 + (n3_49084 * 0.19)); })), Value((y_49079 - 0.02))})}), TX(4786), Value(0.01)}; invoke(t93441, NM(117), SITE(60113), t93442, uint32_t(3)); }); });
} }
return undefined;
}
// small10 182732
Value f6584(Value c2_49228, Value what_49229) { Globals& G = *now_; 
const Value t93746 = c2_49228; needObject(t93746); Value G23_49230 = get(t93746, NM(678), SITE(60269)); Value ex_49231 = get(G23_49230, NM(2149), SITE(60270)); double y_49232 = 0.42; Value mx_49233 = add(ex_49231, Value(0.62)); bool big4_49234 = equal(what_49229, TX(1567)); Value part3_49235 = element(made(SHAPE(1129), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49229);
return made(SHAPE(1005), {what_49229, listed({add(ex_49231, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49228, NM(425), SITE(60271)), ((big4_49234 && equal(get(c2_49228, NM(425), SITE(60272)), TX(3159))) ? TX(4815) : what_49229)})}), ({ Arr* t93747 = array(3); spread(t93747, ({ const Value t93748[] = {({ const Value t93749[] = {Value(0.02), Value(0.9)}; call(G.backs2_6078, undefined, t93749, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93748, uint32_t(2)); })); spread(t93747, (equal(what_49229, TX(4240)) ? listed({listed({Value(1.0), TX(4810), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93747, (big4_49234 ? listed({listed({Value(2.13), TX(4249), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93750[] = {({ const Value t93751[] = {Value(3.62), Value(4.6)}; call(G.backs2_6078, undefined, t93751, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93750, uint32_t(2)); }))); Value{t93747}; }), Value(function(w6585, "at", 1, {Value(big4_49234), c2_49228, mx_49233, ex_49231, Value(y_49232), what_49229, G23_49230}, 0))});
}
// function 182804
Value w6603(const Call& c) { (void)c;   const bool engine3_49285 = truthy(c.fn->held_()[0]); const Value G23_49281 = c.fn->held_()[1]; const double down5_49293 = num(c.fn->held_()[2]);  Value p2_49301 = c[0]; 
return (engine3_49285 ? ({ Value t93856 = get(G23_49281, NM(532), SITE(60331)); f2053(p2_49301, t93856, made(SHAPE(992), {Value(0.0)})); }) : ({ const Value t93857 = p2_49301; ({ const Value t93858[] = {Value(0.0), Value(0.0), Value(function(w6604, "", 1, {G23_49281, Value(down5_49293)}, 2)), Value(0.0), get(G23_49281, NM(2418), SITE(60332)), Value(1.0)}; invoke(t93857, NM(638), SITE(60333), t93858, uint32_t(6)); }); }));
}
// function 182834
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49336 = c[0]; 
return ({ const Value t93920[] = {p2_49336}; call(G.silencer_2453, undefined, t93920, uint32_t(1)); });
}
// function 183009
Value w6654(const Call& c) { (void)c;     Value q2_49484 = c[0]; 
return (truthy(element(q2_49484, 4.0)) ? ({ Arr* t94175 = array(2); spread(t94175, ({ const Value t94176 = q2_49484; ({ const Value t94177[] = {Value(0.0), Value(4.0)}; invoke(t94176, NM(74), SITE(60513), t94177, uint32_t(2)); }); })); t94175->push(Value(4.0)); Value{t94175}; }) : q2_49484);
}
// function 185652
Value w6748(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49892 = c.fn->held_()[0]; const Value d_49891 = c.fn->held_()[1]; const Value t_49900 = c.fn->held_()[2]; const double A3_49896 = num(c.fn->held_()[3]);  Value p_49903 = c[0]; 
return ({ const Value t94884[] = {p_49903, get(P15_49892, NM(186), SITE(61052)), Value(1.3), d_49891, ({ const Value t94885[] = {t_49900, Value((A3_49896 + 0.5)), Value((A3_49896 + 2.6))}; call(G.S42_6412, undefined, t94885, uint32_t(3)); })}; call(G.page2_6421, undefined, t94884, uint32_t(5)); });
}
// function 192739
Value w6815(const Call& c) { (void)c;   const Value o_50185 = c.fn->held_()[0];  Value q3_50186 = c[0]; 
return Value(({ Value t95550 = get(get(q3_50186, NM(425), SITE(61560)), NM(91), SITE(61561)); equal(t95550, get(get(o_50185, NM(425), SITE(61562)), NM(91), SITE(61563))); }));
}
// heatStep 197521
Value f6896(Value t_50428, double dt_50429) { Globals& G = *now_; 
Value h4_50430 = get(G.tour_7129, NM(2540), SITE(62882));
if (!truthy(h4_50430)) {
return undefined;
}
(void)({ const Value t96753 = h4_50430; const Value t96755 = get(t96753, NM(507), SITE(62883)); const Value t96756 = add(t96755, Value(dt_50429)); set(t96753, NM(507), t96756, SITE(62884)); t96756; });
if (!truthy(get(h4_50430, NM(1298), SITE(62885)))) {
{
(void)({ Value t96758 = G.tour_7129; ({ const Value t96757 = get(get(h4_50430, NM(1145), SITE(62886)), NM(103), SITE(62887)); set(t96758, NM(1912), t96757, SITE(62888)); t96757; }); });
if ((less(get(h4_50430, NM(507), SITE(62889)), Value(0.1), 1) && (std::fabs(num(({ const Value t96759 = get(t_50428, NM(1527), SITE(62890)); !t96759.none() ? t96759 : Value((num(get(t_50428, NM(1992), SITE(62891))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96760 = true; set(h4_50430, NM(1298), Value(t96760), SITE(62892)); t96760; });
}
}
}
(void)({ const Value t96761 = get(G.tour_7129, NM(1912), SITE(62893)); set(h4_50430, NM(81), t96761, SITE(62894)); t96761; });
(void)f6895(h4_50430, t_50428);
if (truthy(get(h4_50430, NM(2609), SITE(62895)))) {
(void)({ Value t96763 = get(h4_50430, NM(2609), SITE(62900)); ({ const Value t96762 = made(SHAPE(1239), {get(t_50428, NM(0), SITE(62896)), get(t_50428, NM(38), SITE(62897)), get(t_50428, NM(820), SITE(62898)), get(t_50428, NM(392), SITE(62899))}); set(t96763, NM(1892), t96762, SITE(62901)); t96762; }); });
}
if (!truthy(get(h4_50430, NM(2610), SITE(62902)))) {
(void)({ const Value t96764 = h4_50430; ({ const Value t96765[] = {Value(dt_50429), made(SHAPE(1240), {get(G.tour_7129, NM(1912), SITE(62903)), get(get(h4_50430, NM(1145), SITE(62904)), NM(8), SITE(62905)), Value(0.0), ({ const Value t96766 = get(t_50428, NM(1527), SITE(62906)); !t96766.none() ? t96766 : Value((num(get(t_50428, NM(1992), SITE(62907))) / 3.6)); }), Value(0.0)})}; invoke(t96764, NM(655), SITE(62908), t96765, uint32_t(2)); }); });
}
Value m3_50431 = ({ const Value t96767 = get(G.news_7153, NM(219), SITE(62909)); ({ const Value t96768[] = {h4_50430, get(h4_50430, NM(507), SITE(62910))}; invoke(t96767, NM(655), SITE(62911), t96768, uint32_t(2)); }); });
if (truthy(m3_50431)) {
(void)({ const Value t96769[] = {element(m3_50431, 0.0), element(m3_50431, 1.0), element(m3_50431, 2.0)}; call(G.say4_8515, undefined, t96769, uint32_t(3)); });
}
if ((!equal(get(get(h4_50430, NM(219), SITE(62912)), NM(1913), SITE(62913)), TX(2896)) || !truthy(get(get(h4_50430, NM(219), SITE(62914)), NM(2087), SITE(62915))))) {
return undefined;
}
(void)({ const Value t96771 = h4_50430; Value t96770 = get(t96771, NM(2611), SITE(62916)); if (t96770.none()) { t96770 = get(h4_50430, NM(507), SITE(62918)); set(t96771, NM(2611), t96770, SITE(62917)); } t96770; });
double wait_50432 = (truthy(get(get(h4_50430, NM(219), SITE(62919)), NM(143), SITE(62920))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50430, NM(555), SITE(62921))) && (({ Value t96772 = get(h4_50430, NM(507), SITE(62922)); (num(t96772) - num(get(h4_50430, NM(2611), SITE(62923)))); }) > 1.0))) {
{
(void)({ const bool t96773 = true; set(h4_50430, NM(555), Value(t96773), SITE(62924)); t96773; });
(void)f6898();
(void)f6846(false, undefined);
}
}
if (truthy(({ const Value t96776 = ({ const Value t96774 = get(h4_50430, NM(555), SITE(62925)); !truthy(t96774) ? t96774 : Value(!truthy(get(h4_50430, NM(2612), SITE(62926)))); }); !truthy(t96776) ? t96776 : Value((({ Value t96775 = get(h4_50430, NM(507), SITE(62927)); (num(t96775) - num(get(h4_50430, NM(2611), SITE(62928)))); }) > wait_50432)); }))) {
{
(void)({ const bool t96777 = true; set(h4_50430, NM(2612), Value(t96777), SITE(62929)); t96777; });
(void)f6846(true, undefined);
}
}
if (truthy(({ const Value t96779 = get(h4_50430, NM(555), SITE(62930)); !truthy(t96779) ? t96779 : Value(({ Value t96778 = get(h4_50430, NM(1311), SITE(62931)); !equal(t96778, get(get(h4_50430, NM(219), SITE(62932)), NM(2087), SITE(62933))); })); }))) {
(void)f6898();
}
return undefined;
}
// text 198107
Value f6909(Value el2_50481, Value s2_50482) { 
if (!equal(get(get(el2_50481, NM(105), SITE(63162)), NM(103), SITE(63163)), s2_50482)) {
{
(void)({ const Value t97010 = s2_50482; set(get(el2_50481, NM(105), SITE(63164)), NM(103), t97010, SITE(63165)); t97010; });
(void)({ const Value t97011 = s2_50482; set(el2_50481, NM(109), t97011, SITE(63166)); t97011; });
(void)({ const Value t97012 = el2_50481; ({ const Value t97013[] = {({ const Value t97014 = global(NM(5), SITE(63167)); ({ const Value t97015[] = {TX(2585)}; invoke(t97014, NM(41), SITE(63168), t97015, uint32_t(1)); }); })}; invoke(t97012, NM(2565), SITE(63169), t97013, uint32_t(1)); }); });
}
}
return undefined;
}
// wander 198588
Value f6915(Value t_50555, double dt_50556) { Globals& G = *now_; 
for (Walk t97631(({ const Value t97632 = G.venue_7130; ({ const Value t97633[] = {t_50555, Value(dt_50556), made(SHAPE(1248), {get(get(get(G.S43_6810, NM(1146), SITE(63899)), NM(1565), SITE(63900)), NM(1853), SITE(63901)), Value((equal(get(G.S43_6810, NM(545), SITE(63902)), TX(52)) && less(get(t_50555, NM(2543), SITE(63903)), Value(0.0), 1))), Value(function(w6916, "send", 2, {}, 2))})}; invoke(t97632, NM(2647), SITE(63904), t97633, uint32_t(3)); }); })); t97631.next();) { Value n3_50559 = t97631.now();
{
Value a2_50560 = ({ Value t97635; t97635 = ({ const Value t97636 = get(get(G.venue_7130, NM(234), SITE(63905)), NM(2205), SITE(63906)); if (t97636.none()) goto L97634; get(t97636, NM(91), SITE(63907)); }); L97634: t97635; });
if (equal(n3_50559, TX(1379))) {
(void)({ const Value t97637 = G.pa_6792; ({ const Value t97638[] = {Value(1.0), TX(1379)}; invoke(t97637, NM(1182), SITE(63908), t97638, uint32_t(2)); }); });
} else {
if (equal(n3_50559, TX(118))) {
(void)({ const Value t97639 = G.pa_6792; ({ const Value t97640[] = {Value(1.0), TX(118)}; invoke(t97639, NM(1182), SITE(63909), t97640, uint32_t(2)); }); });
} else {
(void)({ const Value t97641 = G.pa_6792; ({ const Value t97642[] = {Value((equal(n3_50559, TX(537)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97645 = (equal(n3_50559, TX(537)) ? TX(537) : a2_50560); !truthy(t97645) ? t97645 : ({ const Value t97643 = G.pa_6792; ({ const Value t97644[] = {(equal(n3_50559, TX(537)) ? TX(537) : a2_50560)}; invoke(t97643, NM(84), SITE(63910), t97644, uint32_t(1)); }); }); })) ? (equal(n3_50559, TX(537)) ? TX(537) : a2_50560) : TX(5351))}; invoke(t97641, NM(1182), SITE(63911), t97642, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 198793
Value w6922(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50564 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50563 = num(c.fn->held_()[1]);   
return ({ const Value t97921 = G.strip5_6802; ({ const Value t97922[] = {t_50564->v, f6843(t_50564->v), Value(dt_50563)}; invoke(t97921, NM(451), SITE(64210), t97922, uint32_t(3)); }); });
}
// LEAST 22
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// function 967
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51024 = c[0]; 
return Value(!truthy(({ const Value t99086 = G.RUN_91; ({ const Value t99087[] = {element(c2_51024, 0.0)}; invoke(t99086, NM(443), SITE(65271), t99087, uint32_t(1)); }); })));
}
// function 1117
Value w7111(const Call& c) { (void)c;   const Value all6_51125 = c.fn->held_()[0]; const double ch2_51131 = num(c.fn->held_()[1]); const double foot8_51135 = num(c.fn->held_()[2]); const double fs_51134 = num(c.fn->held_()[3]); const double over25_51136 = num(c.fn->held_()[4]); const Value cw_51130 = c.fn->held_()[5]; const Value row9_51129 = c.fn->held_()[6]; const Value h4_51127 = c.fn->held_()[7]; const double L5_51128 = num(c.fn->held_()[8]); const Value w_51126 = c.fn->held_()[9]; const double y02_51132 = num(c.fn->held_()[10]);  Value b_51151 = c[0]; 
return ({ const Value t99327 = all6_51125; ({ const Value t99328[] = {Value(function(w7112, "", 2, {Value(ch2_51131), Value(foot8_51135), b_51151, Value(fs_51134), Value(over25_51136), cw_51130, row9_51129, h4_51127, Value(L5_51128), w_51126, Value(y02_51132)}, 2))}; invoke(t99327, NM(21), SITE(65565), t99328, uint32_t(1)); }); });
}
// live 2261
Value w7225(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value clk2_51410 = c.fn->held_()[3]; const Value clamp67_51412 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_51846 = c[0]; Value S44_51847 = c[1]; Value D11_51848 = c[2]; Value v_51849 = c[3]; 
Value t_51850 = get(v_51849, NM(174), SITE(66697)); Value N8_51851 = TX(5801); Value hub2_51852 = TX(5802);
(void)({ const Value t101005 = listed({({ const Value t101002[] = {t_51850, D11_51848}; call(fuel2_51416, undefined, t101002, uint32_t(2)); }), ({ const Value t101003[] = {t_51850}; call(water5_51415, undefined, t101003, uint32_t(1)); }), ({ const Value t101004[] = {t_51850}; call(oilP2_51413, undefined, t101004, uint32_t(1)); })}); ({ const Value t101006[] = {Value(function(w7226, "", 2, {p_51846, clk2_51410, clamp67_51412, N8_51851, hub2_51852, self}, 2))}; invoke(t101005, NM(21), SITE(66698), t101006, uint32_t(1)); }); });
(void)f7162(p_51846, get(v_51849, NM(1119), SITE(66699)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ Value t101009 = get(v_51849, NM(38), SITE(66700)); f7162(p_51846, t101009, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t101007 = v_51849; ({ const Value t101008[] = {TX(5515), TX(5536)}; invoke(t101007, NM(190), SITE(66701), t101008, uint32_t(2)); }); }), undefined, SOFT11_51428); });
for (Walk t101010(listed({listed({Value((-96.0)), ({ const Value t101012[] = {Value(((-132.0) + (264.0 * num(f7167(v_51849, f7163(D11_51848, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t101012, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t101013 = p_51846; ({ const Value t101014[] = {S44_51847, get(v_51849, NM(0), SITE(66702))}; invoke(t101013, NM(1510), SITE(66703), t101014, uint32_t(2)); }); })})})); t101010.next();) { const Value t101011 = listOf(t101010.now()); Value X_51857 = element(t101011, 0.0); Value w_51858 = element(t101011, 1.0);
{
(void)({ const Value t101015 = p_51846; ({ const Value t101016[] = {X_51857, Value((-6.0)), w_51858, TX(5537), Value(52.0), Value(3.8), N8_51851, Value(8.0)}; invoke(t101015, NM(1520), SITE(66704), t101016, uint32_t(8)); }); });
(void)({ const Value t101017 = p_51846; ({ const Value t101018[] = {X_51857, Value((-6.0)), Value(7.4), hub2_51852}; invoke(t101017, NM(349), SITE(66705), t101018, uint32_t(4)); }); });
(void)({ const Value t101019 = p_51846; ({ const Value t101020[] = {X_51857, Value((-6.0)), Value(7.4), Value(1.0), TX(5803)}; invoke(t101019, NM(48), SITE(66706), t101020, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2865
Value w7275(const Call& c) { (void)c;   const Value p_52209 = c.fn->held_()[0];  const Value t101932 = listOf(c[0]); Value c2_52229 = element(t101932, 0.0); Value on14_52230 = element(t101932, 1.0); Value i_52231 = c[1]; 
return ({ const Value t101933 = p_52209; ({ const Value t101934[] = {Value(((-20.0) + (num(i_52231) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_52230) ? c2_52229 : TX(5539))}; invoke(t101933, NM(488), SITE(67244), t101934, uint32_t(6)); }); });
}
// function 3289
Value w7313(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52490 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52495 = c.fn->held_()[3]; const Value hub2_52496 = c.fn->held_()[4];  Value f3_52497 = c[0]; Value i_52498 = c[1]; 
const Value t102600 = listOf(element(get(self, NM(1262), SITE(67623)), i_52498)); Value X_52499 = element(t102600, 0.0); Value y_52500 = element(t102600, 1.0); Value d_52501 = element(t102600, 2.0);
(void)({ const Value t102601 = p_52490; ({ const Value t102602[] = {X_52499, y_52500, ({ const Value t102603[] = {Value((num(d_52501) * ((-52.0) + (80.0 * num(({ const Value t102604[] = {f3_52497, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102604, uint32_t(3)); }))))))}; call(clk2_51410, undefined, t102603, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52495, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102601, NM(1520), SITE(67624), t102602, uint32_t(9)); }); });
(void)({ const Value t102605 = p_52490; ({ const Value t102606[] = {X_52499, y_52500, Value(4.4), hub2_52496}; invoke(t102605, NM(349), SITE(67625), t102606, uint32_t(4)); }); });
(void)({ const Value t102607 = p_52490; ({ const Value t102608[] = {X_52499, y_52500, Value(4.4), Value(0.7), TX(6063)}; invoke(t102607, NM(48), SITE(67626), t102608, uint32_t(5)); }); });
return undefined;
}
// function 3387
Value w7323(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value p_52541 = c.fn->held_()[1]; const Value W9_52544 = c.fn->held_()[2]; const Value dim15_52546 = c.fn->held_()[3];  const Value t102733 = listOf(c[0]); Value X_52556 = element(t102733, 0.0); Value y_52557 = element(t102733, 1.0); Value i_52558 = c[1]; 
{ double k_52559 = 0.0;
for (; (k_52559 <= 4.0); (k_52559 = (k_52559 + 1.0))) {
{
Value w_52560 = ({ const Value t102735[] = {Value(((-52.0) + (k_52559 * 26.0)))}; call(clk2_51410, undefined, t102735, uint32_t(1)); }); double c2_52561 = std::cos(num(w_52560)); double s2_52562 = std::sin(num(w_52560));
(void)({ const Value t102736 = p_52541; ({ const Value t102737[] = {((truthy(i_52558) ? (k_52559 == 0.0) : (k_52559 == 4.0)) ? TX(6081) : W9_52544), Value((truthy(Jmod(k_52559, 2.0)) ? 1.0 : 2.0)), add(X_52556, Value((c2_52561 * 24.0))), add(add(y_52557, Value(5.0)), Value((s2_52562 * 24.0))), add(X_52556, Value((c2_52561 * 18.5))), add(add(y_52557, Value(5.0)), Value((s2_52562 * 18.5)))}; invoke(t102736, NM(49), SITE(67697), t102737, uint32_t(6)); }); });
}
} }
(void)({ const Value t102738 = p_52541; ({ const Value t102739[] = {(truthy(i_52558) ? TX(5491) : TX(5494)), X_52556, add(y_52557, Value(17.0)), Value(6.0), dim15_52546}; invoke(t102738, NM(440), SITE(67698), t102739, uint32_t(5)); }); });
return undefined;
}
// Y 4484
double f7378(double i_52899, double T6_52887, Value q2_52894, double ih_52886, Value jit_52877, Value py2_52864, Box* h4_52865) { 
return ({ double t103461 = (T6_52887 + (num(element(q2_52894, ((i_52899 * 2.0) + 1.0))) * ih_52886)); (t103461 + (truthy(jit_52877) ? ({ double t103460 = (std::cos(num(add(Value((i_52899 * 5.1)), py2_52864))) * num(jit_52877)); (t103460 * num(h4_52865->v)); }) : 0.0)); });
}
// pos 6473
Value w7575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53937 = c[0]; Value r4_53938 = c[1]; 
Value f3_53939 = ({ const Value t106348[] = {Value((num(r4_53938) / num(get(S44_53937, NM(130), SITE(70009)))))}; call(G.clamp2_136, undefined, t106348, uint32_t(1)); }); const Value t106351 = listOf(({ const Value t106349 = self; ({ const Value t106350[] = {Value((-1.0)), f3_53939}; invoke(t106349, NM(892), SITE(70010), t106350, uint32_t(2)); }); })); Value x_53940 = element(t106351, 0.0); Value y_53941 = element(t106351, 1.0);
return listed({add(add(x_53940, Value((num(({ const Value t106352[] = {Value(20.0), Value(9.0), f3_53939}; call(G.mix_138, undefined, t106352, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53941, Value(1.0), Value(0.0)});
}
// back 6710
Value w7603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54045 = c[0]; Value S44_54046 = c[1]; Value D11_54047 = c[2]; 
(void)({ const Value t106671 = p_54045; ({ const Value t106672[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106673 = p_54045; ({ const Value t106674[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106673, NM(312), SITE(70232), t106674, uint32_t(3)); }); })}; invoke(t106671, NM(488), SITE(70233), t106672, uint32_t(6)); }); });
(void)({ const Value t106675 = p_54045; ({ const Value t106676[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106675, NM(488), SITE(70234), t106676, uint32_t(6)); }); });
(void)({ const Value t106677 = p_54045; ({ const Value t106678[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106677, NM(53), SITE(70235), t106678, uint32_t(8)); }); });
(void)({ const Value t106679 = p_54045; ({ const Value t106680[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106679, NM(488), SITE(70236), t106680, uint32_t(8)); }); });
(void)({ const Value t106681[] = {Value(38.0), Value(function(w7604, "", 2, {p_54045, S44_54046, self}, 2))}; call(G.rowOf_175, undefined, t106681, uint32_t(2)); });
double n3_54048 = ({ Value t106682 = get(S44_54046, NM(130), SITE(70237)); (num(t106682) / num(get(S44_54046, NM(2770), SITE(70238)))); }); Value e_54049 = ({ const Value t106683 = p_54045; ({ const Value t106684[] = {S44_54046, Value((280.0 / n3_54048)), Value(8.0), Value(0.85)}; invoke(t106683, NM(529), SITE(70239), t106684, uint32_t(4)); }); });
{ Value i_54052 = Value(0.0);
for (; less(i_54052, Value(n3_54048), 2); (void)(i_54052 = add(i_54052, e_54049))) {
(void)({ const Value t106686 = p_54045; ({ const Value t106687[] = {Value(toStr(Value(({ double t106689 = ({ Value t106688 = i_54052; (num(t106688) * num(get(S44_54046, NM(2770), SITE(70240)))); }); (t106689 / num(get(S44_54046, NM(2750), SITE(70241)))); })))), ({ const Value t106690[] = {({ const Value t106691 = self; ({ const Value t106692[] = {Value((num(i_54052) / n3_54048))}; invoke(t106691, NM(481), SITE(70242), t106692, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106690, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106694 = ({ Value t106693 = i_54052; (num(t106693) * num(get(S44_54046, NM(2770), SITE(70243)))); }); less(Value(t106694), get(S44_54046, NM(24), SITE(70244)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t106686, NM(39), SITE(70245), t106687, uint32_t(6)); }); });
} }
(void)({ const Value t106695 = p_54045; ({ const Value t106696[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106695, NM(49), SITE(70246), t106696, uint32_t(6)); }); });
(void)({ const Value t106697 = p_54045; ({ const Value t106698[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106697, NM(49), SITE(70247), t106698, uint32_t(6)); }); });
{ double i_54053 = 0.0;
for (; (i_54053 < 7.0); (i_54053 = (i_54053 + 1.0))) {
(void)({ const Value t106700 = p_54045; ({ const Value t106701[] = {Value(((-138.0) + (i_54053 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106702 = p_54045; ({ const Value t106703[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106702, NM(335), SITE(70248), t106703, uint32_t(6)); }); }), TX(5934)}; invoke(t106700, NM(488), SITE(70249), t106701, uint32_t(7)); }); });
} }
return undefined;
}
// blend 7485
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54470 = c[0]; Value b_54471 = c[1]; Value f3_54472 = c[2]; 
if (((equal(a2_54470, b_54471) || !truthy(a2_54470)) || !truthy(b_54471))) {
return ({ const Value t107761 = a2_54470; truthy(t107761) ? t107761 : b_54471; });
}
Value p_54473 = ({ const Value t107762[] = {a2_54470}; call(G.parts_195, undefined, t107762, uint32_t(1)); }); Value q2_54474 = ({ const Value t107763[] = {b_54471}; call(G.parts_195, undefined, t107763, uint32_t(1)); });
return (less(f3_54472, Value(0.996), 3) ? b_54471 : ({ const Value t107764[] = {({ const Value t107765 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107766[] = {Value(function(w7678, "", 1, {p_54473, q2_54474, f3_54472}, 2))}; invoke(t107765, NM(16), SITE(71324), t107766, uint32_t(1)); }); }), ({ const Value t107767[] = {element(p_54473, 3.0), element(q2_54474, 3.0), f3_54472}; call(G.mix2_189, undefined, t107767, uint32_t(3)); })}; call(G.css_193, undefined, t107764, uint32_t(2)); }));
}
// side8 7853
Value f7721(Value v_54641, Value p_54640) { 
(void)({ const Value t108042 = listed({listed({TX(5976), Value(((num(get(v_54641, NM(777), SITE(71550))) - 40.0) / 90.0)), Value(less(get(v_54641, NM(777), SITE(71551)), Value(116.0), 1)), Value((-1.0))}), listed({TX(622), get(v_54641, NM(685), SITE(71552)), Value(less(get(v_54641, NM(685), SITE(71553)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t108043[] = {Value(function(w7722, "", 1, {p_54640}, 2))}; invoke(t108042, NM(21), SITE(71554), t108043, uint32_t(1)); }); });
return undefined;
}
// function 8083
Value w7758(const Call& c) { (void)c;     Value c2_54766 = c[0]; 
return ({ const bool t108289 = (equal(get(c2_54766, NM(152), SITE(71800)), TX(6760)) || equal(get(c2_54766, NM(152), SITE(71801)), TX(6761))); t108289 ? Value(t108289) : get(c2_54766, NM(2772), SITE(71802)); });
}
// paint 8138
Value w7765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54789 = c[0]; const Value t108326 = c[1]; needObject(t108326); Value tone3_54790 = get(t108326, NM(372), SITE(71842)); Value t108327 = get(t108326, NM(470), SITE(71843)); if (t108327.undef()) t108327 = Value(0.0); Value glow4_54791 = t108327; Value t108328 = get(t108326, NM(220), SITE(71844)); if (t108328.undef()) t108328 = Value(1.0); Value on14_54792 = t108328; Value kc_54793 = get(t108326, NM(2789), SITE(71845)); Value k_54794 = get(t108326, NM(152), SITE(71846)); Value hid_54795 = get(t108326, NM(1876), SITE(71847)); 
Value p_54796 = get(self, NM(124), SITE(71848));
(void)({ const Value t108329 = x_54789; set(p_54796, NM(7), t108329, SITE(71849)); t108329; });
(void)({ const Value t108330 = k_54794; set(p_54796, NM(152), t108330, SITE(71850)); t108330; });
(void)({ const Value t108331 = kc_54793; set(p_54796, NM(2789), t108331, SITE(71851)); t108331; });
(void)({ const Value t108332 = self; invoke(t108332, NM(1087), SITE(71852), nullptr, uint32_t(0)); });
Value ink2_54798 = Value(function(w7768, "ink2", 3, {tone3_54790, glow4_54791}, 2));
(void)({ const Value t108333 = Value(array()); set(self, NM(1311), t108333, SITE(71853)); t108333; });
for (Walk t108334(get(self, NM(207), SITE(71854))); t108334.next();) { Value c2_54808 = t108334.now();
{
if (truthy(({ Value t108336; t108336 = ({ const Value t108337 = hid_54795; if (t108337.none()) goto L108335; ({ const Value t108338[] = {c2_54808}; call(t108337, undefined, t108338, uint32_t(1)); }); }); L108335: t108336; }))) {
continue;
}
if (truthy(get(c2_54808, NM(150), SITE(71855)))) {
{
(void)({ const Value t108342 = listed({f7768(({ const Value t108339 = get(c2_54808, NM(442), SITE(71856)); truthy(t108339) ? t108339 : TX(451); }), undefined, undefined, tone3_54790, glow4_54791), ({ Value t108341 = ({ const Value t108340 = get(c2_54808, NM(602), SITE(71857)); truthy(t108340) ? t108340 : TX(451); }); f7768(t108341, get(c2_54808, NM(602), SITE(71858)), undefined, tone3_54790, glow4_54791); })}); set(c2_54808, NM(1288), t108342, SITE(71859)); t108342; });
continue;
}
}
const Value t108343 = c2_54808; needObject(t108343); Value X_54809 = get(t108343, NM(7), SITE(71860)); Value Y_54810 = get(t108343, NM(485), SITE(71861)); Value r4_54811 = get(t108343, NM(61), SITE(71862)); Value I2_54812 = ({ const Value t108345 = ({ Value t108344 = get(c2_54808, NM(190), SITE(71863)); f7768(t108344, get(c2_54808, NM(126), SITE(71864)), undefined, tone3_54790, glow4_54791); }); set(c2_54808, NM(1302), t108345, SITE(71865)); t108345; }); Value N8_54813 = ({ const Value t108346 = get(c2_54808, NM(126), SITE(71866)); truthy(t108346) ? t108346 : (truthy(get(c2_54808, NM(2795), SITE(71868))) ? null : get(c2_54808, NM(190), SITE(71867))); }); Value F6_54814 = get(c2_54808, NM(2795), SITE(71869));
(void)({ const Value t108350 = listed({({ Value t108348 = get(c2_54808, NM(2796), SITE(71870)); f7768(t108348, (truthy(glow4_54791) ? ({ const Value t108347 = get(c2_54808, NM(2797), SITE(71871)); truthy(t108347) ? t108347 : get(c2_54808, NM(2796), SITE(71872)); }) : null), undefined, tone3_54790, glow4_54791); }), f7768((truthy(({ const Value t108349 = get(c2_54808, NM(2795), SITE(71873)); truthy(t108349) ? t108349 : Value(equal(get(c2_54808, NM(2796), SITE(71874)), TX(5773))); })) ? TX(685) : TX(4430)), undefined, undefined, tone3_54790, glow4_54791), I2_54812}); set(c2_54808, NM(1288), t108350, SITE(71875)); t108350; });
Value face7_54815 = Value(function(w7769, "face7", 2, {x_54789, X_54809, Y_54810, r4_54811, ink2_54798, F6_54814, tone3_54790, glow4_54791}, 2));
if (equal(get(c2_54808, NM(152), SITE(71876)), TX(6760))) {
{
if (truthy(get(c2_54808, NM(228), SITE(71877)))) {
(void)({ const Value t108352 = (less(glow4_54791, Value(0.02), 1) ? ({ Value t108351 = element(get(c2_54808, NM(228), SITE(71878)), 0.0); f7768(t108351, element(get(c2_54808, NM(228), SITE(71879)), 1.0), undefined, tone3_54790, glow4_54791); }) : Value(0.0)); set(c2_54808, NM(158), t108352, SITE(71880)); t108352; });
}
if (!equal(get(c2_54808, NM(602), SITE(71881)), Value(0.0))) {
{
(void)({ const Value t108353 = p_54796; ({ const Value t108354[] = {Value((num(X_54809) - (num(get(c2_54808, NM(4), SITE(71882))) / 2.0))), Value((num(Y_54810) - (num(get(c2_54808, NM(140), SITE(71883))) / 2.0))), get(c2_54808, NM(4), SITE(71884)), get(c2_54808, NM(140), SITE(71885)), Value(0.5), (truthy(get(c2_54808, NM(602), SITE(71890))) ? (truthy(on14_54792) ? ({ Value t108356 = get(c2_54808, NM(602), SITE(71886)); f7768(t108356, ({ const Value t108355 = get(c2_54808, NM(2798), SITE(71887)); truthy(t108355) ? t108355 : get(c2_54808, NM(602), SITE(71888)); }), undefined, tone3_54790, glow4_54791); }) : f7768(get(c2_54808, NM(442), SITE(71889)), undefined, undefined, tone3_54790, glow4_54791)) : f7768(TX(6231), undefined, undefined, tone3_54790, glow4_54791))}; invoke(t108353, NM(488), SITE(71891), t108354, uint32_t(6)); }); });
(void)({ Value t108358 = get(p_54796, NM(7), SITE(71892)); ({ const Value t108357 = f7768(TX(6762), undefined, undefined, tone3_54790, glow4_54791); set(t108358, NM(289), t108357, SITE(71893)); t108357; }); });
(void)({ const double t108359 = 0.15; set(get(p_54796, NM(7), SITE(71894)), NM(290), Value(t108359), SITE(71895)); t108359; });
(void)({ const Value t108360 = get(p_54796, NM(7), SITE(71896)); invoke(t108360, NM(291), SITE(71897), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54808, NM(152), SITE(71898)), TX(6761))) {
{
(void)({ const Value t108361 = self; ({ const Value t108362[] = {p_54796, c2_54808, ink2_54798, on14_54792}; invoke(t108361, NM(2772), SITE(71899), t108362, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54808, NM(488), SITE(71900)))) {
{
(void)({ const Value t108363 = p_54796; ({ const Value t108364[] = {Value((num(X_54809) - (num(element(get(c2_54808, NM(488), SITE(71901)), 0.0)) / 2.0))), Value((num(Y_54810) - (num(element(get(c2_54808, NM(488), SITE(71902)), 1.0)) / 2.0))), element(get(c2_54808, NM(488), SITE(71903)), 0.0), element(get(c2_54808, NM(488), SITE(71904)), 1.0), Value(0.5), ({ Value t108368 = element(get(c2_54808, NM(186), SITE(71905)), 1.0); f7768(t108368, ({ Value t108366; t108366 = ({ const Value t108367 = F6_54814; if (t108367.none()) goto L108365; element(t108367, 1.0); }); L108365: t108366; }), undefined, tone3_54790, glow4_54791); })}; invoke(t108363, NM(488), SITE(71906), t108364, uint32_t(6)); }); });
(void)({ const Value t108369 = f7768(TX(5915), undefined, undefined, tone3_54790, glow4_54791); set(x_54789, NM(289), t108369, SITE(71907)); t108369; });
(void)({ const double t108370 = 0.15; set(x_54789, NM(290), Value(t108370), SITE(71908)); t108370; });
(void)({ const Value t108371 = x_54789; invoke(t108371, NM(291), SITE(71909), nullptr, uint32_t(0)); });
(void)({ const Value t108372 = x_54789; invoke(t108372, NM(35), SITE(71910), nullptr, uint32_t(0)); });
(void)({ const Value t108373 = p_54796; ({ const Value t108374[] = {listed({Value((num(X_54809) - (num(element(get(c2_54808, NM(488), SITE(71911)), 0.0)) / 2.0))), Value((num(Y_54810) - (num(element(get(c2_54808, NM(488), SITE(71912)), 1.0)) / 2.0))), add(X_54809, Value((num(element(get(c2_54808, NM(488), SITE(71913)), 0.0)) / 2.0))), Value((num(Y_54810) - (num(element(get(c2_54808, NM(488), SITE(71914)), 1.0)) / 2.0))), add(X_54809, Value((num(element(get(c2_54808, NM(488), SITE(71915)), 0.0)) / 2.0))), add(Y_54810, Value((num(element(get(c2_54808, NM(488), SITE(71916)), 1.0)) / 2.0))), Value((num(X_54809) - (num(element(get(c2_54808, NM(488), SITE(71917)), 0.0)) / 2.0))), add(Y_54810, Value((num(element(get(c2_54808, NM(488), SITE(71918)), 1.0)) / 2.0)))})}; invoke(t108373, NM(314), SITE(71919), t108374, uint32_t(1)); }); });
(void)({ const Value t108375 = x_54789; invoke(t108375, NM(121), SITE(71920), nullptr, uint32_t(0)); });
(void)({ const Value t108376 = self; ({ const Value t108377[] = {p_54796, c2_54808, ink2_54798}; invoke(t108376, NM(188), SITE(71921), t108377, uint32_t(3)); }); });
(void)({ const Value t108378 = x_54789; invoke(t108378, NM(40), SITE(71922), nullptr, uint32_t(0)); });
if (((num(kc_54793) * num(element(get(c2_54808, NM(488), SITE(71923)), 1.0))) > 15.0)) {
(void)({ const Value t108379 = self; ({ const Value t108380[] = {p_54796, c2_54808, ink2_54798}; invoke(t108379, NM(713), SITE(71924), t108380, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54808, NM(294), SITE(71925))) && !truthy(get(c2_54808, NM(775), SITE(71926))))) {
{
if (equal(get(c2_54808, NM(68), SITE(71927)), TX(116))) {
{
Value g_54819 = ({ const Value t108381 = x_54789; ({ const Value t108382[] = {Value((num(X_54809) - (num(r4_54811) * 0.6))), Value((num(Y_54810) - num(r4_54811))), add(X_54809, Value((num(r4_54811) * 0.6))), add(Y_54810, r4_54811)}; invoke(t108381, NM(301), SITE(71928), t108382, uint32_t(4)); }); });
(void)({ const Value t108383 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108384[] = {Value(function(w7770, "", 1, {g_54819, ink2_54798, tone3_54790, glow4_54791}, 2))}; invoke(t108383, NM(21), SITE(71929), t108384, uint32_t(1)); }); });
(void)({ const Value t108385 = p_54796; ({ const Value t108386[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.12)), g_54819}; invoke(t108385, NM(349), SITE(71930), t108386, uint32_t(4)); }); });
(void)({ const Value t108387 = p_54796; ({ const Value t108388[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.02)), f7768(TX(5544), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108387, NM(349), SITE(71931), t108388, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54808, NM(68), SITE(71932)), TX(128)) || equal(get(c2_54808, NM(68), SITE(71933)), TX(6766)))) {
{
Value g_54822 = ({ const Value t108389 = x_54789; ({ const Value t108390[] = {X_54809, Value((num(Y_54810) - num(r4_54811))), X_54809, add(Y_54810, r4_54811)}; invoke(t108389, NM(301), SITE(71934), t108390, uint32_t(4)); }); });
(void)({ const Value t108391 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108392[] = {Value(function(w7771, "", 1, {g_54822, ink2_54798, tone3_54790, glow4_54791}, 2))}; invoke(t108391, NM(21), SITE(71935), t108392, uint32_t(1)); }); });
(void)({ const Value t108393 = p_54796; ({ const Value t108394[] = {X_54809, Y_54810, Value((num(r4_54811) * (equal(get(c2_54808, NM(68), SITE(71936)), TX(6766)) ? 1.045 : 1.07))), g_54822}; invoke(t108393, NM(349), SITE(71937), t108394, uint32_t(4)); }); });
(void)({ const Value t108395 = p_54796; ({ const Value t108396[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.995)), f7768(TX(5527), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108395, NM(349), SITE(71938), t108396, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54808, NM(68), SITE(71939)), TX(70))) {
{
(void)({ const Value t108397 = p_54796; ({ const Value t108398[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.06)), f7768(TX(5527), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108397, NM(349), SITE(71940), t108398, uint32_t(4)); }); });
(void)({ const Value t108399 = p_54796; ({ const Value t108400[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.045)), Value((num(r4_54811) * 0.025)), f7768(TX(5721), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108399, NM(48), SITE(71941), t108400, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54808, NM(68), SITE(71942)), TX(6769))) {
{
(void)({ const Value t108401 = p_54796; ({ const Value t108402[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.05)), f7768(TX(5527), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108401, NM(349), SITE(71943), t108402, uint32_t(4)); }); });
(void)({ const Value t108403 = p_54796; ({ const Value t108404[] = {X_54809, Y_54810, Value((num(r4_54811) * 1.03)), Value(({ double t108405 = (num(r4_54811) * 0.03); Jmax(t108405, (0.8 / num(kc_54793))); })), f7768(TX(6770), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108403, NM(48), SITE(71944), t108404, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108406 = p_54796; ({ const Value t108407[] = {X_54809, Y_54810, r4_54811, ({ Arr* t108408 = array(1); spread(t108408, get(c2_54808, NM(186), SITE(71945))); const Value t108408r = call(face7_54815, undefined, t108408->a, uint32_t(t108408->n)); keep(t108408); t108408r; })}; invoke(t108406, NM(349), SITE(71946), t108407, uint32_t(4)); }); });
if (equal(get(c2_54808, NM(68), SITE(71947)), TX(969))) {
(void)({ const Value t108409 = p_54796; ({ const Value t108410[] = {X_54809, Y_54810, r4_54811, Value(Jmax(0.14, (0.7 / num(kc_54793)))), f7768(TX(6771), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108409, NM(48), SITE(71948), t108410, uint32_t(5)); }); });
}
if (truthy(get(c2_54808, NM(295), SITE(71949)))) {
{
(void)({ const Value t108411 = x_54789; invoke(t108411, NM(35), SITE(71950), nullptr, uint32_t(0)); });
(void)({ const Value t108412 = x_54789; invoke(t108412, NM(119), SITE(71951), nullptr, uint32_t(0)); });
(void)({ const Value t108413 = x_54789; ({ const Value t108414[] = {X_54809, Y_54810, Value((num(r4_54811) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108413, NM(275), SITE(71952), t108414, uint32_t(5)); }); });
(void)({ const Value t108415 = x_54789; invoke(t108415, NM(121), SITE(71953), nullptr, uint32_t(0)); });
(void)({ const Value t108416 = p_54796; ({ const Value t108417[] = {Value((num(X_54809) - num(r4_54811))), add(Y_54810, Value((num(r4_54811) * 0.25))), Value((2.0 * num(r4_54811))), r4_54811, f7768(get(c2_54808, NM(295), SITE(71954)), undefined, undefined, tone3_54790, glow4_54791)}; invoke(t108416, NM(120), SITE(71955), t108417, uint32_t(5)); }); });
(void)({ const Value t108418 = x_54789; invoke(t108418, NM(40), SITE(71956), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54808, NM(152), SITE(71957)), TX(5439))) {
{
{ double i_54826 = 0.0;
for (; (i_54826 < 12.0); (i_54826 = (i_54826 + 1.0))) {
{
double a2_54827 = (({ double t108420 = i_54826; (t108420 * G.TAU3_187); }) / 12.0); double C7_54828 = std::cos(a2_54827); double s2_54829 = std::sin(a2_54827); double w_54830 = ({ double t108421 = (num(r4_54811) * (truthy(Jmod(i_54826, 3.0)) ? 0.035 : 0.06)); Jmax(t108421, (0.7 / num(kc_54793))); });
(void)({ const Value t108422 = p_54796; ({ const Value t108423[] = {I2_54812, Value(w_54830), add(X_54809, Value(((C7_54828 * num(r4_54811)) * 0.92))), add(Y_54810, Value(((s2_54829 * num(r4_54811)) * 0.92))), add(X_54809, Value(({ double t108424 = (C7_54828 * num(r4_54811)); (t108424 * (truthy(Jmod(i_54826, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54810, Value(({ double t108425 = (s2_54829 * num(r4_54811)); (t108425 * (truthy(Jmod(i_54826, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108422, NM(49), SITE(71958), t108423, uint32_t(6)); }); });
}
} }
double h4_54825 = (5.2 / num(kc_54793));
if ((h4_54825 < (num(r4_54811) * 0.34))) {
for (Walk t108426(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108426.next();) { const Value t108427 = listOf(t108426.now()); Value s2_54831 = element(t108427, 0.0); Value a2_54832 = element(t108427, 1.0);
(void)({ const Value t108428 = self; ({ const Value t108429[] = {p_54796, s2_54831, add(X_54809, Value(({ double t108430 = std::cos(((num(a2_54832) * M_PI) / 180.0)); (t108430 * ((num(r4_54811) * 0.7) - (h4_54825 * 0.55))); }))), add(Y_54810, Value(({ double t108431 = std::sin(((num(a2_54832) * M_PI) / 180.0)); (t108431 * ((num(r4_54811) * 0.7) - (h4_54825 * 0.55))); }))), Value(h4_54825), I2_54812, get(c2_54808, NM(268), SITE(71959))}; invoke(t108428, NM(1901), SITE(71960), t108429, uint32_t(7)); }); });
}
}
(void)({ const Value t108432 = self; ({ const Value t108433[] = {x_54789, c2_54808}; invoke(t108432, NM(693), SITE(71961), t108433, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54808, NM(152), SITE(71962)), TX(1109))) {
continue;
}
if (truthy(get(c2_54808, NM(2191), SITE(71963)))) {
(void)({ const Value t108434 = self; ({ const Value t108435[] = {p_54796, c2_54808, ink2_54798, on14_54792}; invoke(t108434, NM(2306), SITE(71964), t108435, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108436 = self; ({ const Value t108437[] = {p_54796, c2_54808, ink2_54798}; invoke(t108436, NM(188), SITE(71965), t108437, uint32_t(3)); }); });
(void)({ const Value t108438 = self; ({ const Value t108439[] = {p_54796, c2_54808, ink2_54798}; invoke(t108438, NM(713), SITE(71966), t108439, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54808, NM(294), SITE(71967))) && !truthy(get(c2_54808, NM(775), SITE(71968)))) && !equal(get(c2_54808, NM(68), SITE(71969)), TX(969)))) {
(void)({ const Value t108440 = self; ({ const Value t108441[] = {x_54789, c2_54808}; invoke(t108440, NM(693), SITE(71970), t108441, uint32_t(2)); }); });
}
}
}
return undefined;
}
// open 8618
Value w7814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109109 = c[0]; needObject(t109109); Value t109110 = get(t109109, NM(220), SITE(72609)); if (t109110.undef()) t109110 = Value(true); Value on14_55091 = t109110; Value state4_55092 = get(t109109, NM(754), SITE(72610)); Value chips_55093 = get(t109109, NM(2818), SITE(72611)); 
if (!truthy(on14_55091)) {
{ try {
(void)({ Value t109113; t109113 = ({ const Value t109114 = get(self, NM(288), SITE(72612)); if (t109114.none()) goto L109112; ({ const Value t109115[] = {made(SHAPE(613), {Value(false)})}; invoke(t109114, NM(2819), SITE(72613), t109115, uint32_t(1)); }); }); L109112: t109113; });
}
 catch (Thrown& t109111) { (void)t109111; 
} }
}
(void)({ const Value t109116 = state4_55092; set(self, NM(754), t109116, SITE(72614)); t109116; });
(void)({ const Value t109117 = chips_55093; set(self, NM(2818), t109117, SITE(72615)); t109117; });
if (truthy(get(self, NM(2113), SITE(72616)))) {
return undefined;
}
(void)({ const bool t109118 = true; set(self, NM(2113), Value(t109118), SITE(72617)); t109118; });
(void)({ const Value t109120 = ({ const Value t109119 = on14_55091; !truthy(t109119) ? t109119 : Value(!!truthy(get(self, NM(762), SITE(72618)))); }); set(self, NM(220), t109120, SITE(72619)); t109120; });

(void)f7815(TX(6803), Value(function(w7818, "", 1, {self}, 2)));
(void)f7815(TX(5299), Value(function(w7819, "", 1, {self}, 2)));
(void)({ const Value t109121[] = {TX(6803), Value(function(w7820, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72620)), undefined, t109121, uint32_t(2)); });
(void)({ const Value t109122[] = {TX(6804), Value(function(w7821, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72621)), undefined, t109122, uint32_t(2)); });
(void)({ const Value t109123 = global(NM(5), SITE(72622)); ({ const Value t109124[] = {TX(6805), Value(function(w7822, "", 0, {self}, 2)), Value(true)}; invoke(t109123, NM(2572), SITE(72623), t109124, uint32_t(3)); }); });
(void)({ const Value t109125 = global(NM(5), SITE(72624)); ({ const Value t109126[] = {TX(6806), Value(function(w7823, "", 0, {self}, 2))}; invoke(t109125, NM(2572), SITE(72625), t109126, uint32_t(2)); }); });
(void)({ const Value t109127[] = {TX(6807), Value(function(w7824, "", 0, {self}, 2))}; call(global(NM(2572), SITE(72626)), undefined, t109127, uint32_t(2)); });
Value gl_55095 = TX(2);
{ try {
Value g_55105 = ({ const Value t109131 = ({ const Value t109129 = global(NM(5), SITE(72627)); ({ const Value t109130[] = {TX(19)}; invoke(t109129, NM(41), SITE(72628), t109130, uint32_t(1)); }); }); ({ const Value t109132[] = {TX(6808)}; invoke(t109131, NM(43), SITE(72629), t109132, uint32_t(1)); }); }); Value e_55106 = ({ const Value t109133 = g_55105; ({ const Value t109134[] = {TX(6809)}; invoke(t109133, NM(2820), SITE(72630), t109134, uint32_t(1)); }); });
(void)(gl_55095 = ({ Value t109139 = add(Value(toStr(({ const Value t109135 = g_55105; ({ const Value t109136[] = {(truthy(e_55106) ? get(e_55106, NM(2821), SITE(72631)) : Value(7937.0))}; invoke(t109135, NM(2822), SITE(72632), t109136, uint32_t(1)); }); }))), TX(6810)); add(t109139, ({ const Value t109137 = g_55105; ({ const Value t109138[] = {Value(3379.0)}; invoke(t109137, NM(2822), SITE(72633), t109138, uint32_t(1)); }); })); }));
(void)({ Value t109141; t109141 = ({ const Value t109144 = ({ const Value t109142 = g_55105; ({ const Value t109143[] = {TX(6811)}; invoke(t109142, NM(2820), SITE(72634), t109143, uint32_t(1)); }); }); if (t109144.none()) goto L109140; invoke(t109144, NM(2823), SITE(72635), nullptr, uint32_t(0)); }); L109140: t109141; });
}
 catch (Thrown& t109128) { (void)t109128; 
(void)(gl_55095 = TX(305));
} }
(void)({ const Value t109145 = self; ({ const Value t109146[] = {TX(3027), made(SHAPE(1397), {get(global(NM(2667), SITE(72636)), NM(2827), SITE(72637)), global(NM(9), SITE(72638)), global(NM(10), SITE(72639)), global(NM(422), SITE(72640)), get(global(NM(2667), SITE(72641)), NM(2828), SITE(72642)), gl_55095, get(global(NM(2667), SITE(72643)), NM(2829), SITE(72644))})}; invoke(t109145, NM(2255), SITE(72645), t109146, uint32_t(2)); }); });
(void)({ const Value t109152 = ({ const Value t109150 = ({ const Value t109148 = ({ const Value t109147[] = {TX(6812)}; call(global(NM(1329), SITE(72646)), undefined, t109147, uint32_t(1)); }); ({ const Value t109149[] = {Value(function(w7825, "", 1, {}, 2))}; invoke(t109148, NM(1340), SITE(72647), t109149, uint32_t(1)); }); }); ({ const Value t109151[] = {Value(function(w7826, "", 1, {self}, 2))}; invoke(t109150, NM(1340), SITE(72648), t109151, uint32_t(1)); }); }); ({ const Value t109153[] = {Value(function(w7827, "", 0, {}, 2))}; invoke(t109152, NM(2830), SITE(72649), t109153, uint32_t(1)); }); });
return undefined;
}
// shape 9512
Value w7894(const Call& c) { (void)c;     Value id_55349 = c[0]; Value n3_55350 = c[1]; Value m3_55351 = c[2]; Value sep_55352 = c[3]; Value hard_55353 = c[4]; Value far8_55354 = c[5]; Value rail4_55355 = c[6]; Value mid6_55356 = c[7]; Value edge8_55357 = c[8]; 
return made(SHAPE(1410), {id_55349, n3_55350, m3_55351, sep_55352, hard_55353, far8_55354, rail4_55355, mid6_55356, edge8_55357, Value(0.0)});
}
// function 10186
Value w7948(const Call& c) { (void)c;   const Value q2_55782 = c.fn->held_()[0]; const double k_55781 = num(c.fn->held_()[1]);  Value v_55783 = c[0]; Value i_55784 = c[1]; 
double a2_55785 = ((num(element(q2_55782, i_55784)) / 255.0) * 0.8); double b_55786 = ((num(v_55783) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55785 + ((b_55786 - a2_55785) * k_55781)) + 0.035) / 0.8)));
}
// has 10769
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56084 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_56084)));
}
// function 11299
Value w8078(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56286 = c.fn->held_()[0];  Value s2_56296 = c[0]; 
for (Walk t111571(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t111571.next();) { Value x_56297 = t111571.now();
(void)({ const Value t111572[] = {K2_56286, listed({x_56297, Value(92.0), Value((num(s2_56296) * 60.0))}), listed({x_56297, Value(194.0), Value((num(s2_56296) * 60.0))}), Value(1.9), G.GOLD2_421}; call(G.rod_433, undefined, t111572, uint32_t(5)); });
}
(void)({ const Value t111573[] = {K2_56286, listed({Value((-171.0)), Value(122.0), Value((num(s2_56296) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_56296) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111573, uint32_t(5)); });
(void)({ const Value t111574[] = {K2_56286, listed({Value((-30.0)), Value(122.0), Value((num(s2_56296) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_56296) * 60.0))}), Value(1.5), G.GOLD2_421}; call(G.rod_433, undefined, t111574, uint32_t(5)); });
return undefined;
}
// function 11316
Value w8082(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56302 = c.fn->held_()[0]; const Value n3_56304 = c.fn->held_()[1]; Box* t_56303 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56305 = c[0]; Value i_56306 = c[1]; 
Value a2_56307 = element(p_56302, Jmod((num(add(i_56306, n3_56304)) - 1.0), num(n3_56304))); Value b_56308 = element(p_56302, Jmod(num(add(i_56306, Value(1.0))), num(n3_56304)));
(void)(t_56303->v = ({ Value t111584 = t_56303->v; add(t111584, ({ Value t111583 = (truthy(i_56306) ? TX(473) : TX(89)); add(t111583, (truthy(element(q2_56305, 2.0)) ? glue({f8083(a2_56307, q2_56305), TX(90), ({ const Value t111579[] = {element(q2_56305, 0.0)}; call(G.N2_442, undefined, t111579, uint32_t(1)); }), TX(1), ({ const Value t111580[] = {element(q2_56305, 1.0)}; call(G.N2_442, undefined, t111580, uint32_t(1)); }), TX(67), f8083(b_56308, q2_56305), TX(67)}) : glue({({ const Value t111581[] = {element(q2_56305, 0.0)}; call(G.N2_442, undefined, t111581, uint32_t(1)); }), TX(1), ({ const Value t111582[] = {element(q2_56305, 1.0)}; call(G.N2_442, undefined, t111582, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// cut3 11317
Value f8083(Value o_56310, Value q2_56305) { Globals& G = *now_; 
double l_56311 = ({ const double t111588 = ({ double t111587 = ({ Value t111585 = element(o_56310, 0.0); (num(t111585) - num(element(q2_56305, 0.0))); }); Jhypot(t111587, ({ Value t111586 = element(o_56310, 1.0); (num(t111586) - num(element(q2_56305, 1.0))); })); }); truthy(t111588) ? t111588 : 1.0; }); double k_56312 = (Jmin(num(({ const Value t111589 = element(q2_56305, 2.0); truthy(t111589) ? t111589 : Value(0.0); })), (l_56311 / 2.0)) / l_56311);
return glue({({ const Value t111590[] = {({ Value t111592 = element(q2_56305, 0.0); add(t111592, Value((({ Value t111591 = element(o_56310, 0.0); (num(t111591) - num(element(q2_56305, 0.0))); }) * k_56312))); })}; call(G.N2_442, undefined, t111590, uint32_t(1)); }), TX(1), ({ const Value t111593[] = {({ Value t111595 = element(q2_56305, 1.0); add(t111595, Value((({ Value t111594 = element(o_56310, 1.0); (num(t111594) - num(element(q2_56305, 1.0))); }) * k_56312))); })}; call(G.N2_442, undefined, t111593, uint32_t(1)); })});
}
// back 12182
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56525 = c[0]; 
for (Walk t112303(listed({Value(30.0)})); t112303.next();) { Value x_56526 = t112303.now();
(void)({ const Value t112304 = P15_56525; ({ const Value t112305[] = {glue({TX(89), x_56526, TX(6986), x_56526, TX(6987)}), Value(1.4), TX(70), Value(0.95)}; invoke(t112304, NM(128), SITE(74434), t112305, uint32_t(4)); }); });
}
(void)({ const Value t112306[] = {P15_56525, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(6988), Value(true), Value(1.6), TX(119)}; call(G.lam_7283, undefined, t112306, uint32_t(6)); });
(void)({ const Value t112307 = P15_56525; ({ const Value t112308[] = {({ const Value t112309[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_445, undefined, t112309, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112307, NM(117), SITE(74435), t112308, uint32_t(4)); }); });
(void)({ const Value t112310 = P15_56525; ({ const Value t112311[] = {({ const Value t112312[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112312, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112310, NM(117), SITE(74436), t112311, uint32_t(4)); }); });
(void)({ const Value t112313 = P15_56525; ({ const Value t112314[] = {({ const Value t112315[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_445, undefined, t112315, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(92), Value(0.05)}), listed({Value(0.9), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t112313, NM(127), SITE(74437), t112314, uint32_t(4)); }); });
(void)({ const Value t112316 = P15_56525; ({ const Value t112317[] = {({ const Value t112318[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_445, undefined, t112318, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t112316, NM(116), SITE(74438), t112317, uint32_t(3)); }); });
(void)({ const Value t112319 = P15_56525; ({ const Value t112320[] = {TX(287), ({ const Value t112321[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_445, undefined, t112321, uint32_t(5)); })}; invoke(t112319, NM(133), SITE(74439), t112320, uint32_t(2)); }); });
(void)({ const Value t112322 = P15_56525; ({ const Value t112323[] = {({ const Value t112324[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_447, undefined, t112324, uint32_t(5)); }), TX(119), Value(0.9)}; invoke(t112322, NM(116), SITE(74440), t112323, uint32_t(3)); }); });
return undefined;
}
// nose 12226
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56534 = c[0]; 
(void)({ const Value t112375 = P15_56534; ({ const Value t112376[] = {({ const Value t112377[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112377, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112375, NM(127), SITE(74455), t112376, uint32_t(4)); }); });
(void)({ const Value t112378[] = {P15_56534, TX(6995), TX(6996)}; call(G.line_468, undefined, t112378, uint32_t(3)); });
(void)f115(P15_56534, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112379[] = {P15_56534, Value(92.0)}; call(G.vanface_498, undefined, t112379, uint32_t(2)); });
Value d_56535 = ({ const Value t112380[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112380, uint32_t(7)); });
(void)({ const Value t112381[] = {P15_56534, d_56535, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112381, uint32_t(4)); });
(void)({ const Value t112382[] = {P15_56534, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112382, uint32_t(9)); });
(void)({ const Value t112383[] = {P15_56534, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112383, uint32_t(7)); });
(void)({ const Value t112384[] = {P15_56534, ({ const Value t112385[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112385, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112384, uint32_t(4)); });
(void)({ const Value t112386 = P15_56534; ({ const Value t112387[] = {({ const Value t112388[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112388, uint32_t(4)); }), TX(70)}; invoke(t112386, NM(129), SITE(74456), t112387, uint32_t(2)); }); });
(void)({ const Value t112389[] = {P15_56534, Value(59.0), TX(121)}; call(G.plate_7287, undefined, t112389, uint32_t(3)); });
return undefined;
}
// back 13340
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56708 = c[0]; 
(void)({ const Value t113707[] = {P15_56708, ({ const Value t113708[] = {G.KTRU_519}; call(G.shell_450, undefined, t113708, uint32_t(1)); }), Value(function(w8240, "", 0, {P15_56708}, 2))}; call(G.inside3_452, undefined, t113707, uint32_t(3)); });
(void)({ const Value t113709[] = {P15_56708, ({ const Value t113710[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113710, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113709, uint32_t(5)); });
(void)({ const Value t113711 = P15_56708; ({ const Value t113712[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113711, NM(117), SITE(74823), t113712, uint32_t(4)); }); });
for (Walk t113713(listed({Value(20.0), Value(40.0)})); t113713.next();) { Value x_56710 = t113713.now();
(void)({ const Value t113714 = P15_56708; ({ const Value t113715[] = {glue({TX(89), x_56710, TX(6966), x_56710, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113714, NM(128), SITE(74824), t113715, uint32_t(4)); }); });
}
Value g_56709 = ({ const Value t113716[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113716, uint32_t(5)); });
(void)({ const Value t113717 = P15_56708; ({ const Value t113718[] = {g_56709}; invoke(t113717, NM(116), SITE(74825), t113718, uint32_t(1)); }); });
(void)({ const Value t113719 = P15_56708; ({ const Value t113720[] = {g_56709, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113719, NM(127), SITE(74826), t113720, uint32_t(4)); }); });
(void)({ const Value t113721 = P15_56708; ({ const Value t113722[] = {g_56709, Value(0.7), TX(123), Value(0.8)}; invoke(t113721, NM(117), SITE(74827), t113722, uint32_t(4)); }); });
for (Walk t113723(listed({Value(70.0), Value(79.0), Value(88.0)})); t113723.next();) { Value y_56711 = t113723.now();
(void)({ const Value t113724 = P15_56708; ({ const Value t113725[] = {glue({TX(7041), y_56711, TX(7042), y_56711}), Value(0.7), TX(123), Value(0.5)}; invoke(t113724, NM(117), SITE(74828), t113725, uint32_t(4)); }); });
}
(void)({ const Value t113726 = P15_56708; ({ const Value t113727[] = {({ const Value t113728[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113728, uint32_t(5)); }), TX(119)}; invoke(t113726, NM(129), SITE(74829), t113727, uint32_t(2)); }); });
for (Walk t113729(listed({Value(30.0)})); t113729.next();) { Value x_56712 = t113729.now();
(void)({ const Value t113730 = P15_56708; ({ const Value t113731[] = {({ const Value t113732[] = {Value((num(x_56712) - 3.0)), Value(58.0), add(x_56712, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113732, uint32_t(5)); }), TX(119)}; invoke(t113730, NM(129), SITE(74830), t113731, uint32_t(2)); }); });
}
(void)({ const Value t113733 = P15_56708; ({ const Value t113734[] = {({ const Value t113735[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113735, uint32_t(5)); }), TX(119)}; invoke(t113733, NM(116), SITE(74831), t113734, uint32_t(2)); }); });
(void)({ const Value t113736 = P15_56708; ({ const Value t113737[] = {({ const Value t113738[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113738, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113736, NM(127), SITE(74832), t113737, uint32_t(4)); }); });
(void)({ const Value t113739[] = {P15_56708, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t113739, uint32_t(6)); });
(void)({ const Value t113740[] = {P15_56708, Value(47.0)}; call(G.keip_516, undefined, t113740, uint32_t(2)); });
(void)({ const Value t113741[] = {P15_56708, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113741, uint32_t(4)); });
return undefined;
}
// back 14009
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56817 = c[0]; 
(void)({ const Value t114239 = P15_56817; ({ const Value t114240[] = {({ const Value t114241[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t114241, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t114239, NM(117), SITE(74977), t114240, uint32_t(4)); }); });
(void)f132(P15_56817, 126.0, 146.0, MISSING);
Value f3_56818 = ({ const Value t114242[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t114242, uint32_t(5)); });
(void)({ const Value t114243 = P15_56817; ({ const Value t114244[] = {f3_56818, TX(129)}; invoke(t114243, NM(116), SITE(74978), t114244, uint32_t(2)); }); });
(void)({ const Value t114245 = P15_56817; ({ const Value t114246[] = {f3_56818, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114245, NM(127), SITE(74979), t114246, uint32_t(4)); }); });
(void)({ const Value t114247 = P15_56817; ({ const Value t114248[] = {f3_56818, Value(0.7), TX(70), Value(0.7)}; invoke(t114247, NM(117), SITE(74980), t114248, uint32_t(4)); }); });
(void)({ const Value t114249 = P15_56817; ({ const Value t114250[] = {({ const Value t114251[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t114251, uint32_t(5)); }), TX(128)}; invoke(t114249, NM(116), SITE(74981), t114250, uint32_t(2)); }); });
(void)({ const Value t114252 = P15_56817; ({ const Value t114253[] = {({ const Value t114254[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114254, uint32_t(4)); }), TX(128)}; invoke(t114252, NM(116), SITE(74982), t114253, uint32_t(2)); }); });
(void)({ const Value t114255 = P15_56817; ({ const Value t114256[] = {({ const Value t114257[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114257, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t114255, NM(117), SITE(74983), t114256, uint32_t(4)); }); });
(void)({ const Value t114258 = P15_56817; ({ const Value t114259[] = {({ const Value t114260[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t114260, uint32_t(5)); }), TX(119)}; invoke(t114258, NM(116), SITE(74984), t114259, uint32_t(2)); }); });
(void)({ const Value t114261 = P15_56817; ({ const Value t114262[] = {({ const Value t114263[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114263, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t114261, NM(116), SITE(74985), t114262, uint32_t(2)); }); });
(void)({ const Value t114264 = P15_56817; ({ const Value t114265[] = {({ const Value t114266[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t114266, uint32_t(3)); }), TX(59)}; invoke(t114264, NM(116), SITE(74986), t114265, uint32_t(2)); }); });
(void)({ const Value t114267 = P15_56817; ({ const Value t114268[] = {({ const Value t114269[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t114269, uint32_t(3)); }), TX(92)}; invoke(t114267, NM(116), SITE(74987), t114268, uint32_t(2)); }); });
(void)f131(P15_56817, 104.0, made(SHAPE(1426), {Value((-45.0))}));
return undefined;
}
// rgb3 14974
Value w8362(const Call& c) { (void)c;     Value s2_57037 = c[0]; 
return ({ const Value t115340 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115341[] = {Value(function(w8363, "", 1, {s2_57037}, 2))}; invoke(t115340, NM(16), SITE(75331), t115341, uint32_t(1)); }); });
}
// rear 15071
Value w8371(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57062 = c[0]; 
(void)({ const Value t115484[] = {P15_57062, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115484, uint32_t(4)); });
(void)({ const Value t115485[] = {P15_57062, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115485, uint32_t(3)); });
(void)({ const Value t115486 = P15_57062; ({ const Value t115487[] = {({ const Value t115488[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115488, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115486, NM(116), SITE(75401), t115487, uint32_t(3)); }); });
(void)({ const Value t115489 = P15_57062; ({ const Value t115490[] = {({ const Value t115491[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115491, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115489, NM(117), SITE(75402), t115490, uint32_t(4)); }); });
(void)({ const Value t115492[] = {P15_57062, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115492, uint32_t(3)); });
(void)({ const Value t115493[] = {P15_57062, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115493, uint32_t(5)); });
(void)({ const Value t115494[] = {P15_57062, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115494, uint32_t(5)); });
(void)({ const Value t115495[] = {P15_57062, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115495, uint32_t(6)); });
Value c2_57063 = ({ const Value t115496[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115496, uint32_t(5)); });
(void)({ const Value t115497 = P15_57062; ({ const Value t115498[] = {c2_57063, TX(120)}; invoke(t115497, NM(129), SITE(75403), t115498, uint32_t(2)); }); });
(void)({ const Value t115499 = P15_57062; ({ const Value t115500[] = {c2_57063, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115499, NM(135), SITE(75404), t115500, uint32_t(4)); }); });
(void)({ const Value t115501 = P15_57062; ({ const Value t115502[] = {c2_57063, Value(0.6), TX(70), Value(0.8)}; invoke(t115501, NM(128), SITE(75405), t115502, uint32_t(4)); }); });
(void)({ const Value t115503 = P15_57062; ({ const Value t115504[] = {TX(7174), Value(0.7), TX(70), Value(0.7)}; invoke(t115503, NM(128), SITE(75406), t115504, uint32_t(4)); }); });
(void)({ const Value t115505 = P15_57062; ({ const Value t115506[] = {({ const Value t115507[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115507, uint32_t(5)); }), TX(119)}; invoke(t115505, NM(129), SITE(75407), t115506, uint32_t(2)); }); });
(void)({ const Value t115508 = P15_57062; ({ const Value t115509[] = {({ const Value t115510[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115510, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115508, NM(129), SITE(75408), t115509, uint32_t(3)); }); });
Value t_57064 = ({ const Value t115511[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115511, uint32_t(5)); });
(void)({ const Value t115512 = P15_57062; ({ const Value t115513[] = {t_57064, TX(120)}; invoke(t115512, NM(116), SITE(75409), t115513, uint32_t(2)); }); });
(void)({ const Value t115514 = P15_57062; ({ const Value t115515[] = {t_57064, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115514, NM(127), SITE(75410), t115515, uint32_t(4)); }); });
(void)({ const Value t115516 = P15_57062; ({ const Value t115517[] = {t_57064, Value(0.6), TX(70), Value(0.8)}; invoke(t115516, NM(117), SITE(75411), t115517, uint32_t(4)); }); });
(void)({ const Value t115518 = P15_57062; ({ const Value t115519[] = {TX(7175), Value(0.8), TX(70), Value(0.7)}; invoke(t115518, NM(117), SITE(75412), t115519, uint32_t(4)); }); });
(void)({ const Value t115520 = P15_57062; ({ const Value t115521[] = {({ const Value t115522[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115522, uint32_t(5)); }), TX(119)}; invoke(t115520, NM(116), SITE(75413), t115521, uint32_t(2)); }); });
(void)({ const Value t115523 = P15_57062; ({ const Value t115524[] = {({ const Value t115525[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115525, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115523, NM(116), SITE(75414), t115524, uint32_t(3)); }); });
Value s2_57065 = ({ const Value t115526[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115526, uint32_t(4)); });
(void)({ const Value t115527 = P15_57062; ({ const Value t115528[] = {s2_57065, TX(120)}; invoke(t115527, NM(116), SITE(75415), t115528, uint32_t(2)); }); });
(void)({ const Value t115529 = P15_57062; ({ const Value t115530[] = {s2_57065, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115529, NM(127), SITE(75416), t115530, uint32_t(4)); }); });
(void)({ const Value t115531 = P15_57062; ({ const Value t115532[] = {TX(60), ({ const Value t115533[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115533, uint32_t(5)); })}; invoke(t115531, NM(133), SITE(75417), t115532, uint32_t(2)); }); });
(void)({ const Value t115534 = P15_57062; ({ const Value t115535[] = {TX(143), ({ const Value t115536[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115536, uint32_t(4)); })}; invoke(t115534, NM(133), SITE(75418), t115535, uint32_t(2)); }); });
(void)({ const Value t115537 = P15_57062; ({ const Value t115538[] = {({ const Value t115539[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115539, uint32_t(4)); }), TX(119)}; invoke(t115537, NM(116), SITE(75419), t115538, uint32_t(2)); }); });
(void)({ const Value t115540 = P15_57062; ({ const Value t115541[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115540, NM(136), SITE(75420), t115541, uint32_t(4)); }); });
(void)({ const Value t115542 = P15_57062; ({ const Value t115543[] = {({ const Value t115544[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115544, uint32_t(4)); }), TX(128)}; invoke(t115542, NM(116), SITE(75421), t115543, uint32_t(2)); }); });
(void)({ const Value t115545 = P15_57062; ({ const Value t115546[] = {({ const Value t115547[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115547, uint32_t(4)); }), TX(70)}; invoke(t115545, NM(116), SITE(75422), t115546, uint32_t(2)); }); });
(void)({ const Value t115548[] = {P15_57062, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115548, uint32_t(5)); });
return undefined;
}
// first 15516
Value w8391(const Call& c) { (void)c;     Value P15_57135 = c[0]; 
Value d_57136 = TX(7220);
(void)f86(P15_57135, d_57136, Value(106.0), Value(176.0), undefined);
(void)({ const Value t116084 = P15_57135; ({ const Value t116085[] = {d_57136, Value(1.8), TX(152), Value(0.9)}; invoke(t116084, NM(117), SITE(75641), t116085, uint32_t(4)); }); });
(void)({ const Value t116086 = P15_57135; ({ const Value t116087[] = {TX(7221), TX(92), Value(0.3)}; invoke(t116086, NM(116), SITE(75642), t116087, uint32_t(3)); }); });
return undefined;
}
// dash 16408
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57332 = c[0]; 
(void)({ const Value t117104 = P15_57332; ({ const Value t117105[] = {({ const Value t117106[] = {TX(7331)}; call(G.s_576, undefined, t117106, uint32_t(1)); }), TX(119)}; invoke(t117104, NM(116), SITE(75954), t117105, uint32_t(2)); }); });
(void)({ const Value t117107 = P15_57332; ({ const Value t117108[] = {({ const Value t117109[] = {TX(7332)}; call(G.s_576, undefined, t117109, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t117107, NM(127), SITE(75955), t117108, uint32_t(4)); }); });
(void)({ const Value t117110 = P15_57332; ({ const Value t117111[] = {({ const Value t117112[] = {TX(7333)}; call(G.s_576, undefined, t117112, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t117110, NM(116), SITE(75956), t117111, uint32_t(2)); }); });
(void)({ const Value t117113 = P15_57332; ({ const Value t117114[] = {({ const Value t117115[] = {TX(7333)}; call(G.s_576, undefined, t117115, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t117113, NM(127), SITE(75957), t117114, uint32_t(4)); }); });
(void)({ const Value t117116 = P15_57332; ({ const Value t117117[] = {({ const Value t117118[] = {TX(7334)}; call(G.s_576, undefined, t117118, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t117116, NM(117), SITE(75958), t117117, uint32_t(4)); }); });
(void)({ const Value t117119 = P15_57332; ({ const Value t117120[] = {({ const Value t117121[] = {TX(7335)}; call(G.s_576, undefined, t117121, uint32_t(1)); }), TX(152)}; invoke(t117119, NM(116), SITE(75959), t117120, uint32_t(2)); }); });
for (Walk t117122(listed({Value(28.6), Value(51.8)})); t117122.next();) { Value a2_57334 = t117122.now();
{
(void)({ const Value t117123 = P15_57332; ({ const Value t117124[] = {({ const Value t117125[] = {glue({a2_57334, TX(7336), add(a2_57334, Value(21.8)), TX(7336), add(a2_57334, Value(21.2)), TX(7337), add(a2_57334, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t117125, uint32_t(1)); }), TX(70)}; invoke(t117123, NM(116), SITE(75960), t117124, uint32_t(2)); }); });
{ double y_57335 = (-34.2);
for (; (y_57335 > (-41.0)); (void)(y_57335 = (y_57335 - 2.0))) {
(void)({ const Value t117127 = P15_57332; ({ const Value t117128[] = {glue({TX(89), add(a2_57334, Value(0.8)), TX(1), Value(y_57335), TX(69), add(a2_57334, Value(21.0)), TX(1), Value(y_57335)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117127, NM(117), SITE(75961), t117128, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117129 = P15_57332; ({ const Value t117130[] = {({ const Value t117131[] = {TX(7339)}; call(G.s_576, undefined, t117131, uint32_t(1)); }), TX(70)}; invoke(t117129, NM(116), SITE(75962), t117130, uint32_t(2)); }); });
(void)({ const Value t117132 = P15_57332; ({ const Value t117133[] = {({ const Value t117134[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t117134, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t117132, NM(116), SITE(75963), t117133, uint32_t(2)); }); });
(void)({ const Value t117135 = P15_57332; ({ const Value t117136[] = {({ const Value t117137[] = {TX(7340)}; call(G.s_576, undefined, t117137, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t117135, NM(116), SITE(75964), t117136, uint32_t(2)); }); });
(void)({ const Value t117138 = P15_57332; ({ const Value t117139[] = {({ const Value t117140[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t117140, uint32_t(3)); }), TX(152)}; invoke(t117138, NM(116), SITE(75965), t117139, uint32_t(2)); }); });
(void)({ const Value t117141 = P15_57332; ({ const Value t117142[] = {({ const Value t117143[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t117143, uint32_t(3)); }), TX(70)}; invoke(t117141, NM(116), SITE(75966), t117142, uint32_t(2)); }); });
for (Walk t117144(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t117144.next();) { Value y_57336 = t117144.now();
(void)({ const Value t117145 = P15_57332; ({ const Value t117146[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57336, Value(34.0))), 2.0))))), TX(1), y_57336, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57336, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117145, NM(117), SITE(75967), t117146, uint32_t(4)); }); });
}
Value F6_57333 = ({ const Value t117147[] = {TX(7342)}; call(G.m_577, undefined, t117147, uint32_t(1)); });
(void)({ const Value t117148 = P15_57332; ({ const Value t117149[] = {F6_57333, TX(119)}; invoke(t117148, NM(116), SITE(75968), t117149, uint32_t(2)); }); });
(void)({ const Value t117150 = P15_57332; ({ const Value t117151[] = {F6_57333, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t117150, NM(127), SITE(75969), t117151, uint32_t(4)); }); });
(void)({ const Value t117152 = P15_57332; ({ const Value t117153[] = {F6_57333, Value(0.4), TX(70), Value(0.6)}; invoke(t117152, NM(117), SITE(75970), t117153, uint32_t(4)); }); });
(void)({ const Value t117154 = P15_57332; ({ const Value t117155[] = {({ const Value t117156[] = {TX(7343)}; call(G.s_576, undefined, t117156, uint32_t(1)); }), TX(70)}; invoke(t117154, NM(129), SITE(75971), t117155, uint32_t(2)); }); });
(void)({ const Value t117157 = P15_57332; ({ const Value t117158[] = {({ const Value t117159[] = {TX(7344)}; call(G.s_576, undefined, t117159, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t117157, NM(116), SITE(75972), t117158, uint32_t(2)); }); });
(void)({ const Value t117160 = P15_57332; ({ const Value t117161[] = {({ const Value t117162[] = {TX(7345)}; call(G.s_576, undefined, t117162, uint32_t(1)); }), TX(70)}; invoke(t117160, NM(116), SITE(75973), t117161, uint32_t(2)); }); });
(void)({ const Value t117163 = P15_57332; ({ const Value t117164[] = {({ const Value t117165[] = {TX(7346)}; call(G.s_576, undefined, t117165, uint32_t(1)); }), TX(70)}; invoke(t117163, NM(116), SITE(75974), t117164, uint32_t(2)); }); });
(void)({ const Value t117166 = P15_57332; ({ const Value t117167[] = {({ const Value t117168[] = {TX(7347)}; call(G.s_576, undefined, t117168, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117166, NM(116), SITE(75975), t117167, uint32_t(2)); }); });
return undefined;
}
// dash 16569
Value w8482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57365 = c[0]; 
(void)({ const Value t117438 = P15_57365; ({ const Value t117439[] = {({ const Value t117440[] = {TX(7411)}; call(G.s_576, undefined, t117440, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117438, NM(116), SITE(76066), t117439, uint32_t(2)); }); });
(void)({ const Value t117441 = P15_57365; ({ const Value t117442[] = {({ const Value t117443[] = {TX(7412)}; call(G.s_576, undefined, t117443, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117441, NM(127), SITE(76067), t117442, uint32_t(4)); }); });
(void)({ const Value t117444 = P15_57365; ({ const Value t117445[] = {({ const Value t117446[] = {TX(7413)}; call(G.s_576, undefined, t117446, uint32_t(1)); }), TX(152)}; invoke(t117444, NM(116), SITE(76068), t117445, uint32_t(2)); }); });
(void)({ const Value t117447 = P15_57365; ({ const Value t117448[] = {({ const Value t117449[] = {TX(7413)}; call(G.s_576, undefined, t117449, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117447, NM(127), SITE(76069), t117448, uint32_t(4)); }); });
(void)({ const Value t117450 = P15_57365; ({ const Value t117451[] = {({ const Value t117452[] = {TX(7414)}; call(G.s_576, undefined, t117452, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117450, NM(117), SITE(76070), t117451, uint32_t(4)); }); });
(void)({ const Value t117453 = P15_57365; ({ const Value t117454[] = {({ const Value t117455[] = {TX(7415)}; call(G.s_576, undefined, t117455, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117453, NM(117), SITE(76071), t117454, uint32_t(4)); }); });
(void)({ const Value t117456 = P15_57365; ({ const Value t117457[] = {({ const Value t117458[] = {TX(7416)}; call(G.s_576, undefined, t117458, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117456, NM(116), SITE(76072), t117457, uint32_t(2)); }); });
(void)({ const Value t117459 = P15_57365; ({ const Value t117460[] = {({ const Value t117461[] = {TX(7417)}; call(G.s_576, undefined, t117461, uint32_t(1)); }), TX(70)}; invoke(t117459, NM(116), SITE(76073), t117460, uint32_t(2)); }); });
{ double y_57367 = (-23.4);
for (; (y_57367 > (-36.0)); (void)(y_57367 = (y_57367 - 2.1))) {
(void)({ const Value t117463 = P15_57365; ({ const Value t117464[] = {glue({TX(7418), Value(y_57367), TX(69), Value((45.0 + (((-23.0) - y_57367) * 0.24))), TX(1), Value((y_57367 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117463, NM(117), SITE(76074), t117464, uint32_t(4)); }); });
} }
(void)({ const Value t117465 = P15_57365; ({ const Value t117466[] = {({ const Value t117467[] = {TX(7419)}; call(G.s_576, undefined, t117467, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117465, NM(116), SITE(76075), t117466, uint32_t(2)); }); });
(void)({ const Value t117468 = P15_57365; ({ const Value t117469[] = {({ const Value t117470[] = {TX(7420)}; call(G.s_576, undefined, t117470, uint32_t(1)); }), TX(70)}; invoke(t117468, NM(116), SITE(76076), t117469, uint32_t(2)); }); });
{ double q2_57368 = 0.0;
for (; (q2_57368 < 4.0); (q2_57368 = (q2_57368 + 1.0))) {
(void)({ const Value t117472 = P15_57365; ({ const Value t117473[] = {glue({TX(89), Value((69.8 - (q2_57368 * 0.7))), TX(1), Value(((-40.0) - (q2_57368 * 1.9))), TX(69), Value((76.0 - (q2_57368 * 1.5))), TX(1), Value(((-40.4) - (q2_57368 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117472, NM(117), SITE(76077), t117473, uint32_t(4)); }); });
} }
(void)({ const Value t117474 = P15_57365; ({ const Value t117475[] = {({ const Value t117476[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117476, uint32_t(3)); }), TX(70)}; invoke(t117474, NM(116), SITE(76078), t117475, uint32_t(2)); }); });
(void)({ const Value t117477 = P15_57365; ({ const Value t117478[] = {({ const Value t117479[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117479, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117477, NM(117), SITE(76079), t117478, uint32_t(4)); }); });
(void)({ const Value t117480 = P15_57365; ({ const Value t117481[] = {({ const Value t117482[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117482, uint32_t(3)); }), TX(70)}; invoke(t117480, NM(116), SITE(76080), t117481, uint32_t(2)); }); });
Value H7_57366 = ({ const Value t117483[] = {TX(7421)}; call(G.m_577, undefined, t117483, uint32_t(1)); });
(void)({ const Value t117484 = P15_57365; ({ const Value t117485[] = {H7_57366, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117484, NM(116), SITE(76081), t117485, uint32_t(2)); }); });
(void)({ const Value t117486 = P15_57365; ({ const Value t117487[] = {({ const Value t117488[] = {TX(7422)}; call(G.s_576, undefined, t117488, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117486, NM(117), SITE(76082), t117487, uint32_t(4)); }); });
(void)({ const Value t117489 = P15_57365; ({ const Value t117490[] = {({ const Value t117491[] = {TX(7423)}; call(G.s_576, undefined, t117491, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117489, NM(128), SITE(76083), t117490, uint32_t(4)); }); });
(void)({ const Value t117492 = P15_57365; ({ const Value t117493[] = {({ const Value t117494[] = {TX(7424)}; call(G.s_576, undefined, t117494, uint32_t(1)); }), TX(70)}; invoke(t117492, NM(129), SITE(76084), t117493, uint32_t(2)); }); });
(void)({ const Value t117495 = P15_57365; ({ const Value t117496[] = {({ const Value t117497[] = {TX(7425)}; call(G.s_576, undefined, t117497, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117495, NM(129), SITE(76085), t117496, uint32_t(2)); }); });
(void)({ const Value t117498 = P15_57365; ({ const Value t117499[] = {({ const Value t117500[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117500, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117498, NM(116), SITE(76086), t117499, uint32_t(2)); }); });
(void)({ const Value t117501 = P15_57365; ({ const Value t117502[] = {({ const Value t117503[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117503, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117501, NM(117), SITE(76087), t117502, uint32_t(4)); }); });
(void)({ const Value t117504 = P15_57365; ({ const Value t117505[] = {({ const Value t117506[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117506, uint32_t(3)); }), TX(70)}; invoke(t117504, NM(116), SITE(76088), t117505, uint32_t(2)); }); });
(void)({ const Value t117507 = P15_57365; ({ const Value t117508[] = {({ const Value t117509[] = {TX(7426)}; call(G.s_576, undefined, t117509, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117507, NM(116), SITE(76089), t117508, uint32_t(2)); }); });
(void)({ const Value t117510 = P15_57365; ({ const Value t117511[] = {({ const Value t117512[] = {TX(7427)}; call(G.s_576, undefined, t117512, uint32_t(1)); }), TX(70)}; invoke(t117510, NM(116), SITE(76090), t117511, uint32_t(2)); }); });
{ double y_57369 = (-27.0);
for (; (y_57369 > (-36.6)); (void)(y_57369 = (y_57369 - 2.1))) {
(void)({ const Value t117514 = P15_57365; ({ const Value t117515[] = {glue({TX(7428), Value(y_57369), TX(7429), Value((y_57369 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117514, NM(117), SITE(76091), t117515, uint32_t(4)); }); });
} }
(void)({ const Value t117516 = P15_57365; ({ const Value t117517[] = {({ const Value t117518[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117518, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117516, NM(116), SITE(76092), t117517, uint32_t(2)); }); });
(void)({ const Value t117519 = P15_57365; ({ const Value t117520[] = {({ const Value t117521[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117521, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117519, NM(117), SITE(76093), t117520, uint32_t(4)); }); });
for (Walk t117522(listed({Value((-42.6)), Value((-33.6))})); t117522.next();) { Value x_57370 = t117522.now();
{
(void)({ const Value t117523 = P15_57365; ({ const Value t117524[] = {({ const Value t117525[] = {x_57370, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117525, uint32_t(3)); }), TX(70)}; invoke(t117523, NM(116), SITE(76094), t117524, uint32_t(2)); }); });
(void)({ const Value t117526 = P15_57365; ({ const Value t117527[] = {({ const Value t117528[] = {x_57370, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117528, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117526, NM(117), SITE(76095), t117527, uint32_t(4)); }); });
}
}
(void)({ const Value t117529 = P15_57365; ({ const Value t117530[] = {({ const Value t117531[] = {TX(7430)}; call(G.s_576, undefined, t117531, uint32_t(1)); }), TX(70)}; invoke(t117529, NM(116), SITE(76096), t117530, uint32_t(2)); }); });
(void)({ const Value t117532 = P15_57365; ({ const Value t117533[] = {({ const Value t117534[] = {TX(7431)}; call(G.s_576, undefined, t117534, uint32_t(1)); }), TX(70)}; invoke(t117532, NM(116), SITE(76097), t117533, uint32_t(2)); }); });
(void)({ const Value t117535 = P15_57365; ({ const Value t117536[] = {({ const Value t117537[] = {TX(7432)}; call(G.s_576, undefined, t117537, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117535, NM(116), SITE(76098), t117536, uint32_t(2)); }); });
return undefined;
}
// v 16945
Value f8493(Value q2_57441, Value x_57435, Value z_57437, Value y_57436) { Globals& G = *now_; 
return ({ const Value t118314[] = {add(({ const Value t118319 = ({ const Value t118317 = ({ const Value t118315 = q2_57441; ({ const Value t118316[] = {TX(67)}; invoke(t118315, NM(20), SITE(76367), t118316, uint32_t(1)); }); }); ({ const Value t118318[] = {Value(function(w8494, "", 1, {x_57435, z_57437, y_57436}, 2))}; invoke(t118317, NM(16), SITE(76368), t118318, uint32_t(1)); }); }); ({ const Value t118320[] = {TX(67)}; invoke(t118319, NM(17), SITE(76369), t118320, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118314, uint32_t(1)); });
}
// dot 19678
Value w8560(const Call& c) { (void)c;     Value a2_57913 = c[0]; Value b_57914 = c[1]; 
return Value(({ double t121387 = ({ double t121385 = ({ Value t121383 = element(a2_57913, 0.0); (num(t121383) * num(element(b_57914, 0.0))); }); (t121385 + ({ Value t121384 = element(a2_57913, 1.0); (num(t121384) * num(element(b_57914, 1.0))); })); }); (t121387 + ({ Value t121386 = element(a2_57913, 2.0); (num(t121386) * num(element(b_57914, 2.0))); })); }));
}
// bezierCurveTo 23781
Value w8647(const Call& c) { (void)c;   Box* ox_58166 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58162 = c.fn->held_()[2]; const Value B14_58164 = c.fn->held_()[3]; const Value P15_58165 = c.fn->held_()[4];  Value a3_58187 = c[0]; Value b2_58188 = c[1]; Value c2_58189 = c[2]; Value d_58190 = c[3]; Value x_58191 = c[4]; Value y_58192 = c[5]; 
(void)({ Value t121926 = add(x_58191, ox_58166->v); f8644(t121926, add(y_58192, oy_58167->v), B14_58164, P15_58165); });
(void)({ const Value t121927 = p_58162; ({ const Value t121928[] = {add(a3_58187, ox_58166->v), add(b2_58188, oy_58167->v), add(c2_58189, ox_58166->v), add(d_58190, oy_58167->v), add(x_58191, ox_58166->v), add(y_58192, oy_58167->v)}; invoke(t121927, NM(338), SITE(77769), t121928, uint32_t(6)); }); });
return undefined;
}
// vent2 25478
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58429 = c[0]; Value x_58430 = c[1]; Value y_58431 = c[2]; Value w_58432 = c[3]; Value h4_58433 = c[4]; Value t122385 = c[5]; if (t122385.undef()) t122385 = Value(3.0); Value n3_58434 = t122385; Value t122386 = c[6]; if (t122386.undef()) t122386 = Value(1.0); Value m3_58435 = t122386; 
(void)({ const Value t122387 = P15_58429; ({ const Value t122388[] = {({ const Value t122389[] = {x_58430, y_58431, w_58432, h4_58433, Value(0.8)}; call(G.box4_742, undefined, t122389, uint32_t(5)); }), TX(70)}; invoke(t122387, NM(116), SITE(77998), t122388, uint32_t(2)); }); });
(void)({ const Value t122390 = P15_58429; ({ const Value t122391[] = {({ const Value t122392[] = {x_58430, y_58431, w_58432, h4_58433, Value(0.8)}; call(G.box4_742, undefined, t122392, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122390, NM(117), SITE(77999), t122391, uint32_t(4)); }); });
{ double i_58436 = 1.0;
for (; less(Value(i_58436), n3_58434, 2); (i_58436 = (i_58436 + 1.0))) {
(void)({ const Value t122394 = P15_58429; ({ const Value t122395[] = {glue({TX(89), add(x_58430, Value(0.6)), TX(1), ({ const Value t122396[] = {add(y_58431, Value(({ double t122397 = (num(h4_58433) * i_58436); (t122397 / num(add(n3_58434, Value(1.0)))); })))}; call(G.R_733, undefined, t122396, uint32_t(1)); }), TX(2726), Value((num(w_58432) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122394, NM(117), SITE(78000), t122395, uint32_t(4)); }); });
} }
{ double i_58437 = 1.0;
for (; less(Value(i_58437), m3_58435, 2); (i_58437 = (i_58437 + 1.0))) {
(void)({ const Value t122399 = P15_58429; ({ const Value t122400[] = {glue({TX(89), ({ const Value t122401[] = {add(x_58430, Value(({ double t122402 = (num(w_58432) * i_58437); (t122402 / num(add(m3_58435, Value(1.0)))); })))}; call(G.R_733, undefined, t122401, uint32_t(1)); }), TX(1), add(y_58431, Value(0.6)), TX(2727), Value((num(h4_58433) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122399, NM(117), SITE(78001), t122400, uint32_t(4)); }); });
} }
return undefined;
}
// dash 26284
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58593 = c[0]; 
(void)({ const Value t124092 = P15_58593; ({ const Value t124093[] = {({ const Value t124094[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t124094, uint32_t(5)); }), TX(70)}; invoke(t124092, NM(116), SITE(78569), t124093, uint32_t(2)); }); });
(void)({ const Value t124095 = P15_58593; ({ const Value t124096[] = {({ const Value t124097[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124097, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124095, NM(127), SITE(78570), t124096, uint32_t(4)); }); });
(void)({ const Value t124098 = P15_58593; ({ const Value t124099[] = {({ const Value t124100[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124100, uint32_t(4)); }), TX(70)}; invoke(t124098, NM(116), SITE(78571), t124099, uint32_t(2)); }); });
Value d_58594 = ({ const Value t124101[] = {TX(8508)}; call(G.shut_739, undefined, t124101, uint32_t(1)); });
(void)({ const Value t124102 = P15_58593; ({ const Value t124103[] = {d_58594, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t124102, NM(116), SITE(78572), t124103, uint32_t(2)); }); });
(void)({ const Value t124104 = P15_58593; ({ const Value t124105[] = {d_58594, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t124104, NM(127), SITE(78573), t124105, uint32_t(4)); }); });
(void)({ const Value t124106 = P15_58593; ({ const Value t124107[] = {({ const Value t124108[] = {TX(8509)}; call(G.shut_739, undefined, t124108, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124106, NM(127), SITE(78574), t124107, uint32_t(4)); }); });
(void)({ const Value t124109 = P15_58593; ({ const Value t124110[] = {({ const Value t124111[] = {TX(8510)}; call(G.shut_739, undefined, t124111, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t124109, NM(127), SITE(78575), t124110, uint32_t(4)); }); });
(void)({ const Value t124112 = P15_58593; ({ const Value t124113[] = {({ const Value t124114[] = {TX(8511)}; call(G.run2_740, undefined, t124114, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124112, NM(117), SITE(78576), t124113, uint32_t(4)); }); });
(void)({ const Value t124115 = P15_58593; ({ const Value t124116[] = {({ const Value t124117[] = {TX(8512)}; call(G.run2_740, undefined, t124117, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124115, NM(117), SITE(78577), t124116, uint32_t(4)); }); });
(void)({ const Value t124118 = P15_58593; ({ const Value t124119[] = {({ const Value t124120[] = {TX(8513)}; call(G.shut_739, undefined, t124120, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t124118, NM(116), SITE(78578), t124119, uint32_t(2)); }); });
(void)({ const Value t124121 = P15_58593; ({ const Value t124122[] = {({ const Value t124123[] = {TX(8514)}; call(G.run2_740, undefined, t124123, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t124121, NM(117), SITE(78579), t124122, uint32_t(4)); }); });
(void)({ const Value t124124[] = {P15_58593, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124124, uint32_t(7)); });
(void)({ const Value t124125 = P15_58593; ({ const Value t124126[] = {({ const Value t124127[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t124127, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124125, NM(116), SITE(78580), t124126, uint32_t(2)); }); });
(void)({ const Value t124128 = P15_58593; ({ const Value t124129[] = {({ const Value t124130[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t124130, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t124128, NM(116), SITE(78581), t124129, uint32_t(2)); }); });
(void)({ const Value t124131 = P15_58593; ({ const Value t124132[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t124131, NM(117), SITE(78582), t124132, uint32_t(4)); }); });
(void)({ const Value t124133 = P15_58593; ({ const Value t124134[] = {({ const Value t124135[] = {TX(8516)}; call(G.shut_739, undefined, t124135, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t124133, NM(127), SITE(78583), t124134, uint32_t(4)); }); });
(void)({ const Value t124136[] = {P15_58593, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124136, uint32_t(7)); });
(void)({ const Value t124137[] = {P15_58593, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124137, uint32_t(7)); });
(void)({ const Value t124138 = P15_58593; ({ const Value t124139[] = {({ const Value t124140[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t124140, uint32_t(5)); }), TX(70)}; invoke(t124138, NM(116), SITE(78584), t124139, uint32_t(2)); }); });
(void)({ const Value t124141 = P15_58593; ({ const Value t124142[] = {({ const Value t124143[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t124143, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t124141, NM(116), SITE(78585), t124142, uint32_t(3)); }); });
(void)({ const Value t124144 = P15_58593; ({ const Value t124145[] = {({ const Value t124146[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124146, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124144, NM(116), SITE(78586), t124145, uint32_t(3)); }); });
(void)({ const Value t124147 = P15_58593; ({ const Value t124148[] = {({ const Value t124149[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124149, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124147, NM(116), SITE(78587), t124148, uint32_t(3)); }); });
(void)({ const Value t124150 = P15_58593; ({ const Value t124151[] = {({ const Value t124152[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t124152, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t124150, NM(116), SITE(78588), t124151, uint32_t(2)); }); });
for (Walk t124153(listed({Value(33.4), Value(41.8), Value(50.2)})); t124153.next();) { Value x_58595 = t124153.now();
{
(void)({ const Value t124154 = P15_58593; ({ const Value t124155[] = {({ const Value t124156[] = {x_58595, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t124156, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t124154, NM(116), SITE(78589), t124155, uint32_t(2)); }); });
(void)({ const Value t124157 = P15_58593; ({ const Value t124158[] = {glue({TX(89), x_58595, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t124157, NM(117), SITE(78590), t124158, uint32_t(4)); }); });
}
}
(void)({ const Value t124159 = P15_58593; ({ const Value t124160[] = {({ const Value t124161[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124161, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t124159, NM(116), SITE(78591), t124160, uint32_t(3)); }); });
return undefined;
}
// bonnet 27302
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58763 = c[0]; 
Value f3_58764 = ({ const Value t126104[] = {TX(8875)}; call(G.half_737, undefined, t126104, uint32_t(1)); });
(void)({ const Value t126105 = P15_58763; ({ const Value t126106[] = {f3_58764, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126105, NM(116), SITE(79236), t126106, uint32_t(2)); }); });
(void)({ const Value t126107 = P15_58763; ({ const Value t126108[] = {f3_58764, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126107, NM(127), SITE(79237), t126108, uint32_t(4)); }); });
(void)({ const Value t126109 = P15_58763; ({ const Value t126110[] = {({ const Value t126111[] = {TX(8876)}; call(G.arch_738, undefined, t126111, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t126109, NM(117), SITE(79238), t126110, uint32_t(4)); }); });
(void)({ const Value t126112 = P15_58763; ({ const Value t126113[] = {({ const Value t126114[] = {TX(8877)}; call(G.arch_738, undefined, t126114, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126112, NM(117), SITE(79239), t126113, uint32_t(4)); }); });
return undefined;
}
// rear 30308
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59538 = c[0]; 
(void)({ const Value t130440 = P15_59538; ({ const Value t130441[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130440, NM(150), SITE(80946), t130441, uint32_t(3)); }); });
(void)({ const Value t130442 = P15_59538; ({ const Value t130443[] = {TX(9728), TX(70)}; invoke(t130442, NM(116), SITE(80947), t130443, uint32_t(2)); }); });
(void)({ const Value t130444[] = {P15_59538, ({ const Value t130445[] = {G.S27_856}; call(G.hull2_835, undefined, t130445, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1472), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130444, uint32_t(5)); });
(void)({ const Value t130446[] = {P15_59538, ({ const Value t130447[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130447, uint32_t(1)); }), ({ const Value t130448[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130448, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130446, uint32_t(5)); });
(void)({ const Value t130449 = P15_59538; ({ const Value t130450[] = {({ const Value t130451[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130451, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130449, NM(117), SITE(80948), t130450, uint32_t(4)); }); });
(void)({ const Value t130452 = P15_59538; ({ const Value t130453[] = {({ const Value t130454[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130454, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130452, NM(127), SITE(80949), t130453, uint32_t(4)); }); });
(void)({ const Value t130455 = P15_59538; ({ const Value t130456[] = {({ const Value t130457[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130457, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130455, NM(117), SITE(80950), t130456, uint32_t(4)); }); });
(void)({ const Value t130458 = P15_59538; ({ const Value t130459[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130458, NM(135), SITE(80951), t130459, uint32_t(4)); }); });
(void)({ const Value t130460 = P15_59538; ({ const Value t130461[] = {({ const Value t130462[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130462, uint32_t(4)); }), TX(70)}; invoke(t130460, NM(116), SITE(80952), t130461, uint32_t(2)); }); });
(void)({ const Value t130463 = P15_59538; ({ const Value t130464[] = {({ const Value t130465[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130465, uint32_t(4)); }), TX(116)}; invoke(t130463, NM(116), SITE(80953), t130464, uint32_t(2)); }); });
(void)({ const Value t130466 = P15_59538; ({ const Value t130467[] = {({ const Value t130468[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130468, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130466, NM(127), SITE(80954), t130467, uint32_t(4)); }); });
(void)({ const Value t130469 = P15_59538; ({ const Value t130470[] = {({ const Value t130471[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130471, uint32_t(5)); }), TX(116)}; invoke(t130469, NM(116), SITE(80955), t130470, uint32_t(2)); }); });
(void)({ const Value t130472[] = {P15_59538, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; call(G.side3_843, undefined, t130472, uint32_t(5)); });
Value T6_59539 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59540 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130473 = P15_59538; ({ const Value t130474[] = {({ const Value t130475[] = {T6_59539}; call(G.hull2_835, undefined, t130475, uint32_t(1)); }), TX(120)}; invoke(t130473, NM(116), SITE(80956), t130474, uint32_t(2)); }); });
(void)({ const Value t130476 = P15_59538; ({ const Value t130477[] = {({ const Value t130478[] = {T6_59539}; call(G.hull2_835, undefined, t130478, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130476, NM(127), SITE(80957), t130477, uint32_t(4)); }); });
(void)({ const Value t130479 = P15_59538; ({ const Value t130480[] = {({ const Value t130481[] = {T6_59539}; call(G.hull2_835, undefined, t130481, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130479, NM(117), SITE(80958), t130480, uint32_t(4)); }); });
(void)({ const Value t130482 = P15_59538; ({ const Value t130483[] = {({ const Value t130484[] = {I2_59540}; call(G.hull2_835, undefined, t130484, uint32_t(1)); }), TX(281)}; invoke(t130482, NM(116), SITE(80959), t130483, uint32_t(2)); }); });
(void)({ const Value t130485 = P15_59538; ({ const Value t130486[] = {({ const Value t130487[] = {I2_59540}; call(G.hull2_835, undefined, t130487, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t130485, NM(127), SITE(80960), t130486, uint32_t(4)); }); });
(void)({ const Value t130488 = P15_59538; ({ const Value t130489[] = {({ const Value t130490[] = {I2_59540}; call(G.hull2_835, undefined, t130490, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130488, NM(117), SITE(80961), t130489, uint32_t(4)); }); });
for (Walk t130491(listed({Value(51.6)})); t130491.next();) { Value x_59541 = t130491.now();
{
(void)({ const Value t130492 = P15_59538; ({ const Value t130493[] = {({ const Value t130494[] = {x_59541, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130494, uint32_t(3)); }), TX(70)}; invoke(t130492, NM(129), SITE(80962), t130493, uint32_t(2)); }); });
(void)({ const Value t130495 = P15_59538; ({ const Value t130496[] = {({ const Value t130497[] = {x_59541, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130497, uint32_t(3)); }), TX(116)}; invoke(t130495, NM(129), SITE(80963), t130496, uint32_t(2)); }); });
(void)({ const Value t130498 = P15_59538; ({ const Value t130499[] = {TX(143), ({ const Value t130500[] = {x_59541, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130500, uint32_t(3)); })}; invoke(t130498, NM(133), SITE(80964), t130499, uint32_t(2)); }); });
(void)({ const Value t130501 = P15_59538; ({ const Value t130502[] = {({ const Value t130503[] = {x_59541, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130503, uint32_t(3)); }), TX(70)}; invoke(t130501, NM(129), SITE(80965), t130502, uint32_t(2)); }); });
(void)({ const Value t130504 = P15_59538; ({ const Value t130505[] = {({ const Value t130506[] = {x_59541, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130506, uint32_t(3)); }), TX(116)}; invoke(t130504, NM(129), SITE(80966), t130505, uint32_t(2)); }); });
(void)({ const Value t130507 = P15_59538; ({ const Value t130508[] = {TX(60), ({ const Value t130509[] = {x_59541, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130509, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130507, NM(133), SITE(80967), t130508, uint32_t(3)); }); });
for (Walk t130510(listed({Value(57.0), Value(65.6)})); t130510.next();) { Value y_59542 = t130510.now();
{
(void)({ const Value t130511 = P15_59538; ({ const Value t130512[] = {({ const Value t130513[] = {x_59541, y_59542, Value(1.9)}; call(G.el_838, undefined, t130513, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130511, NM(128), SITE(80968), t130512, uint32_t(4)); }); });
(void)({ const Value t130514 = P15_59538; ({ const Value t130515[] = {glue({TX(89), Value((num(x_59541) - 2.0)), TX(1), add(y_59542, Value(1.0)), TX(90), Value((num(x_59541) - 1.0)), TX(1), add(y_59542, Value(2.6)), TX(67), add(x_59541, Value(1.0)), TX(1), add(y_59542, Value(2.4)), TX(90), Value((num(x_59541) - 0.6)), TX(1), add(y_59542, Value(1.6)), TX(67), Value((num(x_59541) - 2.0)), TX(1), add(y_59542, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130514, NM(129), SITE(80969), t130515, uint32_t(3)); }); });
}
}
(void)({ const Value t130516 = P15_59538; ({ const Value t130517[] = {({ const Value t130518[] = {Value((num(x_59541) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130518, uint32_t(5)); }), TX(116)}; invoke(t130516, NM(129), SITE(80970), t130517, uint32_t(2)); }); });
(void)({ const Value t130519 = P15_59538; ({ const Value t130520[] = {({ const Value t130521[] = {Value((num(x_59541) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130521, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130519, NM(129), SITE(80971), t130520, uint32_t(2)); }); });
}
}
(void)({ const Value t130522 = P15_59538; ({ const Value t130523[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130522, NM(136), SITE(80972), t130523, uint32_t(4)); }); });
(void)({ const Value t130524 = P15_59538; ({ const Value t130525[] = {({ const Value t130526[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130526, uint32_t(3)); }), TX(128)}; invoke(t130524, NM(129), SITE(80973), t130525, uint32_t(2)); }); });
(void)({ const Value t130527 = P15_59538; ({ const Value t130528[] = {({ const Value t130529[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130529, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130527, NM(129), SITE(80974), t130528, uint32_t(3)); }); });
(void)({ const Value t130530 = P15_59538; ({ const Value t130531[] = {TX(9731), TX(70)}; invoke(t130530, NM(116), SITE(80975), t130531, uint32_t(2)); }); });
for (Walk t130532(listed({Value(41.0), Value(48.6)})); t130532.next();) { Value x_59543 = t130532.now();
{
(void)({ const Value t130533 = P15_59538; ({ const Value t130534[] = {x_59543, Value(27.4), Value(4.1)}; invoke(t130533, NM(153), SITE(80976), t130534, uint32_t(3)); }); });
}
}
(void)({ const Value t130535 = P15_59538; ({ const Value t130536[] = {({ const Value t130537[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130537, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130535, NM(117), SITE(80977), t130536, uint32_t(4)); }); });
return undefined;
}
// curve2 35618
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61206 = c[0]; Value shut3_61207 = c[1]; 
Value n3_61208 = lengthOf(a2_61206, SITE(84294));

Value d_61212 = glue({TX(89), ({ const Value t139904[] = {element(element(a2_61206, 0.0), 0.0)}; call(G.R3_945, undefined, t139904, uint32_t(1)); }), TX(1), ({ const Value t139905[] = {element(element(a2_61206, 0.0), 1.0)}; call(G.R3_945, undefined, t139905, uint32_t(1)); })});
{ double i_61221 = 0.0;
for (; ({ double t139907 = i_61221; less(Value(t139907), (truthy(shut3_61207) ? n3_61208 : Value((num(n3_61208) - 1.0))), 0); }); (i_61221 = (i_61221 + 1.0))) {
{
Value p_61222 = f9224(i_61221, shut3_61207, a2_61206, n3_61208); Value q2_61223 = f9224((i_61221 + 1.0), shut3_61207, a2_61206, n3_61208); double l_61224 = (f9225(p_61222, q2_61223) / 3.0); Value s2_61225 = f9226(i_61221, shut3_61207, n3_61208, a2_61206); Value t_61226 = f9226((truthy(shut3_61207) ? Jmod((i_61221 + 1.0), num(n3_61208)) : (i_61221 + 1.0)), shut3_61207, n3_61208, a2_61206);
if ((!truthy(s2_61225) && !truthy(t_61226))) {
{
(void)(d_61212 = ({ Value t139910 = d_61212; add(t139910, glue({TX(69), ({ const Value t139908[] = {element(q2_61223, 0.0)}; call(G.R3_945, undefined, t139908, uint32_t(1)); }), TX(1), ({ const Value t139909[] = {element(q2_61223, 1.0)}; call(G.R3_945, undefined, t139909, uint32_t(1)); })})); }));
continue;
}
}
Value c2_61227 = (truthy(s2_61225) ? listed({({ Value t139911 = element(p_61222, 0.0); add(t139911, Value((num(element(s2_61225, 0.0)) * l_61224))); }), ({ Value t139912 = element(p_61222, 1.0); add(t139912, Value((num(element(s2_61225, 1.0)) * l_61224))); })}) : listed({({ const Value t139913[] = {element(p_61222, 0.0), element(q2_61223, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139913, uint32_t(3)); }), ({ const Value t139914[] = {element(p_61222, 1.0), element(q2_61223, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139914, uint32_t(3)); })})); Value e_61228 = (truthy(t_61226) ? listed({Value(({ Value t139915 = element(q2_61223, 0.0); (num(t139915) - (num(element(t_61226, 0.0)) * l_61224)); })), Value(({ Value t139916 = element(q2_61223, 1.0); (num(t139916) - (num(element(t_61226, 1.0)) * l_61224)); }))}) : listed({({ const Value t139917[] = {element(q2_61223, 0.0), element(p_61222, 0.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139917, uint32_t(3)); }), ({ const Value t139918[] = {element(q2_61223, 1.0), element(p_61222, 1.0), Value((1.0 / 3.0))}; call(G.mix5_947, undefined, t139918, uint32_t(3)); })}));
(void)(d_61212 = ({ Value t139925 = d_61212; add(t139925, glue({TX(124), ({ const Value t139919[] = {element(c2_61227, 0.0)}; call(G.R3_945, undefined, t139919, uint32_t(1)); }), TX(1), ({ const Value t139920[] = {element(c2_61227, 1.0)}; call(G.R3_945, undefined, t139920, uint32_t(1)); }), TX(67), ({ const Value t139921[] = {element(e_61228, 0.0)}; call(G.R3_945, undefined, t139921, uint32_t(1)); }), TX(1), ({ const Value t139922[] = {element(e_61228, 1.0)}; call(G.R3_945, undefined, t139922, uint32_t(1)); }), TX(67), ({ const Value t139923[] = {element(q2_61223, 0.0)}; call(G.R3_945, undefined, t139923, uint32_t(1)); }), TX(1), ({ const Value t139924[] = {element(q2_61223, 1.0)}; call(G.R3_945, undefined, t139924, uint32_t(1)); })})); }));
}
} }
return ({ Value t139926 = d_61212; add(t139926, (truthy(shut3_61207) ? TX(91) : TX(2))); });
}
// function 35705
Value w9243(const Call& c) { (void)c;     const Value t140051 = listOf(c[0]); Value b_61307 = element(t140051, 0.0); Value h4_61308 = element(t140051, 1.0); Value i_61309 = c[1]; 
return listed({b_61307, h4_61308, Value(false), i_61309});
}
// ln 35752
Value w9261(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61387 = c[0]; 
return ({ const Value t140224[] = {({ const Value t140225 = a2_61387; ({ const Value t140226[] = {Value(function(w9262, "", 1, {self}, 2))}; invoke(t140225, NM(16), SITE(84444), t140226, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t140224, uint32_t(2)); });
}
// function 39710
Value w9519(const Call& c) { (void)c;     Value q2_62556 = c[0]; 
return element(q2_62556, 1.0);
}
// draw 40004
Value w9540(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62664 = c[0]; Value r4_62665 = c[1]; Value s2_62666 = c[2]; 
Value q2_62667 = (less(({ const Value t144085[] = {Value(1.0)}; call(r4_62665, undefined, t144085, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1118 : G.GREY2_1126); Value R6_62668 = (less(({ const Value t144086[] = {Value(2.0)}; call(r4_62665, undefined, t144086, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1124 : G.TILE2_1125);
(void)({ const Value t144087[] = {P15_62664, Value(43.0), Value(15.0), Value(18.0), q2_62667, R6_62668, add(s2_62666, Value(5.0))}; call(G.apse_1131, undefined, t144087, uint32_t(7)); });
(void)({ const Value t144088 = P15_62664; ({ const Value t144089[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62667}; invoke(t144088, NM(488), SITE(86794), t144089, uint32_t(5)); }); });
(void)({ const Value t144090 = P15_62664; ({ const Value t144091[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144092 = P15_62664; ({ const Value t144093[] = {R6_62668}; invoke(t144092, NM(491), SITE(86795), t144093, uint32_t(1)); }); })}; invoke(t144090, NM(487), SITE(86796), t144091, uint32_t(2)); }); });
(void)({ const Value t144094[] = {P15_62664, ({ const Value t144095 = global(NM(122), SITE(86797)); ({ const Value t144096[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9541, "", 2, {}, 2))}; invoke(t144095, NM(123), SITE(86798), t144096, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144094, uint32_t(3)); });
(void)({ const Value t144097[] = {P15_62664, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62666, Value(0.3)}; call(G.win_1128, undefined, t144097, uint32_t(9)); });
{ double e_62671 = 0.0;
for (; (e_62671 < 8.0); (e_62671 = (e_62671 + 1.0))) {
{
(void)({ const Value t144099 = P15_62664; ({ const Value t144100[] = {Value((12.0 + (e_62671 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62667}; invoke(t144099, NM(488), SITE(86799), t144100, uint32_t(5)); }); });
(void)({ const Value t144101[] = {P15_62664, Value((12.0 + (e_62671 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62667, Value(0.1)}; call(G.tri_1127, undefined, t144101, uint32_t(7)); });
}
} }
(void)({ const Value t144102 = P15_62664; ({ const Value t144103[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62667}; invoke(t144102, NM(488), SITE(86800), t144103, uint32_t(5)); }); });
(void)({ const Value t144104[] = {P15_62664, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144104, uint32_t(3)); });
(void)({ const Value t144105[] = {P15_62664, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1130, undefined, t144105, uint32_t(4)); });
for (Walk t144106(listed({Value(0.0), Value(10.0)})); t144106.next();) { Value a2_62672 = t144106.now();
{
(void)({ const Value t144107 = P15_62664; ({ const Value t144108[] = {a2_62672, Value((-2.0)), Value(1.4), Value(44.0), q2_62667}; invoke(t144107, NM(488), SITE(86801), t144108, uint32_t(5)); }); });
(void)({ const Value t144109[] = {P15_62664, a2_62672, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1124, Value(0.1)}; call(G.tri_1127, undefined, t144109, uint32_t(7)); });
}
}
(void)({ const Value t144110 = P15_62664; ({ const Value t144111[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144112 = P15_62664; ({ const Value t144113[] = {(less(({ const Value t144114[] = {Value(3.0)}; call(r4_62665, undefined, t144114, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1123 : G.SLATE2_1124)}; invoke(t144112, NM(491), SITE(86802), t144113, uint32_t(1)); }); })}; invoke(t144110, NM(487), SITE(86803), t144111, uint32_t(2)); }); });
(void)({ const Value t144115[] = {P15_62664, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1129, undefined, t144115, uint32_t(4)); });
return undefined;
}
// gr 40953
Value w9637(const Call& c) { (void)c;     Value p_63137 = c[0]; 
return ({ const Value t145323 = Value((num(p_63137) * 1.1)); ({ const Value t145324[] = {Value(2.0)}; invoke(t145323, NM(437), SITE(87557), t145324, uint32_t(1)); }); });
}
// lit8 41425
Value f9722(double n3_63427, Value K2_63414, Value P15_63418, Value L5_63425) { Globals& G = *now_; 
return ({ const Value t146094 = K2_63414; ({ const Value t146095[] = {({ const Value t146096 = K2_63414; ({ const Value t146097[] = {({ const Value t146098[] = {G.GLASS3_1265}; call(P15_63418, undefined, t146098, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146099 = L5_63425; ({ const Value t146100[] = {Value((0.2 + (0.3 * n3_63427))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146099, NM(220), SITE(88005), t146100, uint32_t(4)); }); }))))}; invoke(t146096, NM(480), SITE(88006), t146097, uint32_t(3)); }); })}; invoke(t146094, NM(479), SITE(88007), t146095, uint32_t(1)); }); });
}
// function 41550
Value w9743(const Call& c) { (void)c;   const double a2_63516 = num(c.fn->held_()[0]); const Value b_63517 = c.fn->held_()[1];  Value __63520 = c[0]; Value e_63521 = c[1]; 
return Value((a2_63516 + (((num(b_63517) - a2_63516) * num(e_63521)) / 16.0)));
}
// function 41564
Value w9747(const Call& c) { (void)c;   const Value L5_63510 = c.fn->held_()[0];  Value v_63531 = c[0]; 
return (less(get(L5_63510, NM(65), SITE(88198)), Value(0.1), 1) ? add(v_63531, Value(((255.0 - num(v_63531)) * 0.45))) : Value((num(v_63531) * 0.55)));
}
// lamp2 41687
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63568 = c[0]; Value off3_63569 = c[1]; Value a2_63570 = c[2]; Value t146464 = c[3]; if (t146464.undef()) t146464 = G.WARM6_1283; Value col_63571 = t146464; 
return ({ const Value t146465 = K2_63568; ({ const Value t146466[] = {({ const Value t146467 = get(K2_63568, NM(207), SITE(88236)); ({ const Value t146468[] = {off3_63569}; invoke(t146467, NM(193), SITE(88237), t146468, uint32_t(1)); }); }), col_63571, a2_63570}; invoke(t146465, NM(480), SITE(88238), t146466, uint32_t(3)); }); });
}
// redtrain 42067
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63697 = c[0]; Value i_63698 = c[1]; Value T6_63699 = c[2]; 
const Value t146739 = K2_63697; needObject(t146739); Value c2_63700 = get(t146739, NM(186), SITE(88445)); Value css12_63701 = get(t146739, NM(479), SITE(88446)); Value L5_63702 = get(t146739, NM(207), SITE(88447)); const Value t146740 = T6_63699; needObject(t146740); Value m3_63703 = get(t146740, NM(302), SITE(88448)); Value r4_63704 = get(t146740, NM(61), SITE(88449)); Value z_63705 = get(i_63698, NM(522), SITE(88450)); const Value t146741 = f532(i_63698, get(K2_63697, NM(507), SITE(88451))); needObject(t146741); Value X0_63706 = get(t146741, NM(7), SITE(88452)); Value dir_63707 = get(t146741, NM(370), SITE(88453)); Value n3_63708 = get(t146741, NM(126), SITE(88454)); double va_63709 = (num(get(i_63698, NM(103), SITE(88455))) - 75.0); Value vb_63710 = add(get(i_63698, NM(103), SITE(88456)), Value(75.0)); Value deck4_63711 = add(({ const Value t146742 = get(K2_63697, NM(104), SITE(88457)); ({ const Value t146743[] = {get(i_63698, NM(103), SITE(88458)), z_63705}; invoke(t146742, NM(81), SITE(88459), t146743, uint32_t(2)); }); }), Value(13.0));
for (Walk t146744(listed({Value((-1.0)), Value(1.0)})); t146744.next();) { Value d_63719 = t146744.now();
{
Value A3_63720 = ({ Value t146745 = get(i_63698, NM(103), SITE(88460)); add(t146745, Value((num(d_63719) * 74.0))); });
if ((({ double t146747 = ({ Value t146746 = element(f9786(A3_63720, Value(0.0), K2_63697, z_63705), 0.0); Jmax(num(t146746), num(element(f9786(add(A3_63720, Value((num(d_63719) * 152.0))), Value(0.0), K2_63697, z_63705), 0.0))); }); less(Value(t146747), get(get(K2_63697, NM(488), SITE(88461)), NM(7), SITE(88462)), 0); }) || ({ double t146749 = ({ Value t146748 = element(f9786(A3_63720, Value(0.0), K2_63697, z_63705), 0.0); Jmin(num(t146748), num(element(f9786(add(A3_63720, Value((num(d_63719) * 152.0))), Value(0.0), K2_63697, z_63705), 0.0))); }); less(Value(t146749), get(K2_63697, NM(526), SITE(88463)), 1); }))) {
continue;
}
(void)({ const Value t146750 = c2_63700; invoke(t146750, NM(119), SITE(88464), nullptr, uint32_t(0)); });
{ double e_63721 = 0.0;
for (; (e_63721 <= 12.0); (e_63721 = (e_63721 + 1.0))) {
(void)({ const Value t146752 = c2_63700; ({ Arr* t146753 = array(1); spread(t146753, ({ Value t146754 = add(A3_63720, Value(((num(d_63719) * e_63721) * 12.7))); f9786(t146754, f9785(add(A3_63720, Value(((num(d_63719) * e_63721) * 12.7))), i_63698, K2_63697, z_63705, deck4_63711), K2_63697, z_63705); })); const Value t146753r = invoke(t146752, NM(276), SITE(88465), t146753->a, uint32_t(t146753->n)); keep(t146753); t146753r; }); });
} }
{ double e_63722 = 12.0;
for (; (e_63722 >= 0.0); (e_63722 = (e_63722 - 1.0))) {
(void)({ const Value t146756 = c2_63700; ({ Arr* t146757 = array(1); spread(t146757, ({ Value t146760 = add(A3_63720, Value(((num(d_63719) * e_63722) * 12.7))); f9786(t146760, Value((num(({ const Value t146758 = get(K2_63697, NM(104), SITE(88466)); ({ const Value t146759[] = {add(A3_63720, Value(((num(d_63719) * e_63722) * 12.7))), z_63705}; invoke(t146758, NM(81), SITE(88467), t146759, uint32_t(2)); }); })) - 1.5)), K2_63697, z_63705); })); const Value t146757r = invoke(t146756, NM(276), SITE(88468), t146757->a, uint32_t(t146757->n)); keep(t146757); t146757r; }); });
} }
(void)({ const Value t146761 = c2_63700; invoke(t146761, NM(277), SITE(88469), nullptr, uint32_t(0)); });
(void)({ const Value t146762 = get(T6_63699, NM(1413), SITE(88470)); set(c2_63700, NM(27), t146762, SITE(88471)); t146762; });
(void)({ const Value t146763 = c2_63700; invoke(t146763, NM(204), SITE(88472), nullptr, uint32_t(0)); });
}
}
if ((({ Value t146764 = element(f9786(vb_63710, Value(0.0), K2_63697, z_63705), 0.0); less(t146764, Value((num(get(get(K2_63697, NM(488), SITE(88473)), NM(7), SITE(88474))) - 20.0)), 1); }) && ({ Value t146765 = element(f9786(Value(va_63709), Value(0.0), K2_63697, z_63705), 0.0); less(t146765, add(get(K2_63697, NM(526), SITE(88475)), Value(20.0)), 0); }))) {
{
(void)({ const Value t146766 = c2_63700; invoke(t146766, NM(119), SITE(88476), nullptr, uint32_t(0)); });
(void)({ const Value t146767 = c2_63700; ({ Arr* t146768 = array(1); spread(t146768, f9786(Value(va_63709), deck4_63711, K2_63697, z_63705)); const Value t146768r = invoke(t146767, NM(326), SITE(88477), t146768->a, uint32_t(t146768->n)); keep(t146768); t146768r; }); });
(void)({ const Value t146769 = c2_63700; ({ Arr* t146770 = array(1); spread(t146770, f9786(vb_63710, deck4_63711, K2_63697, z_63705)); const Value t146770r = invoke(t146769, NM(276), SITE(88478), t146770->a, uint32_t(t146770->n)); keep(t146770); t146770r; }); });
(void)({ const Value t146771 = c2_63700; ({ Arr* t146772 = array(1); spread(t146772, f9786(vb_63710, Value((num(deck4_63711) - 1.4)), K2_63697, z_63705)); const Value t146772r = invoke(t146771, NM(276), SITE(88479), t146772->a, uint32_t(t146772->n)); keep(t146772); t146772r; }); });
{ double e_63723 = 6.0;
for (; (e_63723 >= 0.0); (e_63723 = (e_63723 - 1.0))) {
{
double a2_63724 = (va_63709 + (((e_63723 + 0.5) * 150.0) / 7.0));
(void)({ const Value t146774 = c2_63700; ({ Arr* t146775 = array(1); spread(t146775, f9786(Value((a2_63724 + 8.6)), Value((num(deck4_63711) - 8.0)), K2_63697, z_63705)); const Value t146775r = invoke(t146774, NM(276), SITE(88480), t146775->a, uint32_t(t146775->n)); keep(t146775); t146775r; }); });
(void)({ const Value t146776 = c2_63700; ({ Arr* t146777 = array(1); spread(t146777, f9786(Value((a2_63724 + 8.6)), Value(f9787((a2_63724 + 8.6), K2_63697, z_63705)), K2_63697, z_63705)); const Value t146777r = invoke(t146776, NM(276), SITE(88481), t146777->a, uint32_t(t146777->n)); keep(t146777); t146777r; }); });
(void)({ const Value t146778 = c2_63700; ({ Arr* t146779 = array(1); spread(t146779, f9786(Value((a2_63724 + 8.6)), Value((num(deck4_63711) - 8.0)), K2_63697, z_63705)); const Value t146779r = invoke(t146778, NM(276), SITE(88482), t146779->a, uint32_t(t146779->n)); keep(t146779); t146779r; }); });
const Value t146780 = listOf(f9786(Value(a2_63724), Value((num(deck4_63711) - 8.0)), K2_63697, z_63705)); Value x12_63726 = element(t146780, 0.0); Value y12_63727 = element(t146780, 1.0);
(void)({ const Value t146781 = c2_63700; ({ const Value t146782[] = {x12_63726, y12_63727, Value((8.6 * num(m3_63703))), Value(0.0), Value(M_PI), Value(true)}; invoke(t146781, NM(275), SITE(88483), t146782, uint32_t(6)); }); });
(void)({ const Value t146783 = c2_63700; ({ Arr* t146784 = array(1); spread(t146784, f9786(Value((a2_63724 - 8.6)), Value(f9787((a2_63724 - 8.6), K2_63697, z_63705)), K2_63697, z_63705)); const Value t146784r = invoke(t146783, NM(276), SITE(88484), t146784->a, uint32_t(t146784->n)); keep(t146784); t146784r; }); });
(void)({ const Value t146785 = c2_63700; ({ Arr* t146786 = array(1); spread(t146786, f9786(Value((a2_63724 - 10.7)), Value(f9787((a2_63724 - 10.0), K2_63697, z_63705)), K2_63697, z_63705)); const Value t146786r = invoke(t146785, NM(276), SITE(88485), t146786->a, uint32_t(t146786->n)); keep(t146786); t146786r; }); });
if (truthy(e_63723)) {
(void)({ const Value t146787 = c2_63700; ({ Arr* t146788 = array(1); spread(t146788, f9786(Value((a2_63724 - 12.8)), Value(f9787((a2_63724 - 12.0), K2_63697, z_63705)), K2_63697, z_63705)); const Value t146788r = invoke(t146787, NM(276), SITE(88486), t146788->a, uint32_t(t146788->n)); keep(t146788); t146788r; }); });
}
}
} }
(void)({ const Value t146789 = c2_63700; ({ Arr* t146790 = array(1); spread(t146790, f9786(Value(va_63709), Value((num(deck4_63711) - 1.4)), K2_63697, z_63705)); const Value t146790r = invoke(t146789, NM(276), SITE(88487), t146790->a, uint32_t(t146790->n)); keep(t146790); t146790r; }); });
(void)({ const Value t146791 = c2_63700; invoke(t146791, NM(277), SITE(88488), nullptr, uint32_t(0)); });
(void)({ const Value t146794 = ({ const Value t146792 = T6_63699; ({ const Value t146793[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t146792, NM(484), SITE(88489), t146793, uint32_t(1)); }); }); set(c2_63700, NM(27), t146794, SITE(88490)); t146794; });
(void)({ const Value t146795 = c2_63700; invoke(t146795, NM(204), SITE(88491), nullptr, uint32_t(0)); });
(void)({ const Value t146796 = get(T6_63699, NM(49), SITE(88492)); set(c2_63700, NM(289), t146796, SITE(88493)); t146796; });
(void)({ const double t146797 = 0.7; set(c2_63700, NM(290), Value(t146797), SITE(88494)); t146797; });
(void)({ const Value t146798 = c2_63700; invoke(t146798, NM(291), SITE(88495), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146799 = c2_63700; invoke(t146799, NM(119), SITE(88496), nullptr, uint32_t(0)); });
bool up6_63714 = true;
{ double X_63729 = ({ double t146802 = (num(get(i_63698, NM(103), SITE(88497))) - 900.0); Jmax(t146802, ({ Value t146801 = get(K2_63697, NM(613), SITE(88498)); (num(t146801) - ((900.0 * num(z_63705)) / 420.0)); })); });
for (; ({ double t146803 = X_63729; less(Value(t146803), add(get(i_63698, NM(103), SITE(88499)), Value(900.0)), 0); }); (void)(X_63729 = (X_63729 + 30.0))) {
{
const Value t146805 = listOf(({ double t146804 = X_63729; f9786(Value(t146804), f9785(Value(X_63729), i_63698, K2_63697, z_63705, deck4_63711), K2_63697, z_63705); })); Value x_63730 = element(t146805, 0.0); Value y_63731 = element(t146805, 1.0);
if ((less(x_63730, Value((num(get(get(K2_63697, NM(488), SITE(88500)), NM(7), SITE(88501))) - 40.0)), 0) || less(x_63730, add(get(K2_63697, NM(526), SITE(88502)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t146806 = get(K2_63697, NM(104), SITE(88503)); ({ const Value t146807[] = {Value(X_63729), z_63705}; invoke(t146806, NM(531), SITE(88504), t146807, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t146808 = X_63729; (t146808 - num(get(i_63698, NM(103), SITE(88505)))); })) > 90.0))) {
{
(void)(up6_63714 = true);
continue;
}
}
(void)({ const Value t146809 = c2_63700; const Value t146810 = element(t146809, (up6_63714 ? TX(258) : TX(257))); ({ const Value t146811[] = {x_63730, y_63731}; call(t146810, t146809, t146811, uint32_t(2)); }); });
(void)(up6_63714 = false);
}
} }
(void)({ const Value t146815 = ({ const Value t146812[] = {({ const Value t146813 = K2_63697; ({ const Value t146814[] = {get(get(K2_63697, NM(207), SITE(88506)), NM(49), SITE(88507)), get(L5_63702, NM(506), SITE(88508)), get(T6_63699, NM(612), SITE(88509))}; invoke(t146813, NM(480), SITE(88510), t146814, uint32_t(3)); }); }), Value(0.5)}; call(css12_63701, undefined, t146812, uint32_t(2)); }); set(c2_63700, NM(289), t146815, SITE(88511)); t146815; });
(void)({ const double t146816 = 0.8; set(c2_63700, NM(290), Value(t146816), SITE(88512)); t146816; });
(void)({ const Value t146817 = c2_63700; invoke(t146817, NM(291), SITE(88513), nullptr, uint32_t(0)); });
{ double j_63732 = 0.0;
for (; less(Value(j_63732), n3_63708, 0); (j_63732 = (j_63732 + 1.0))) {
{
double wx_63733 = (num(X0_63706) - ((num(dir_63707) * j_63732) * 17.4)); Value a2_63734 = f9786(Value((wx_63733 - 8.3)), f9785(Value((wx_63733 - 8.3)), i_63698, K2_63697, z_63705, deck4_63711), K2_63697, z_63705); Value b_63735 = f9786(Value((wx_63733 + 8.3)), f9785(Value((wx_63733 + 8.3)), i_63698, K2_63697, z_63705, deck4_63711), K2_63697, z_63705); double q2_63736 = (1.0 - num(({ const Value t146819[] = {Value(std::fabs((wx_63733 - num(get(i_63698, NM(103), SITE(88514)))))), Value(1900.0), Value(2250.0)}; call(G.ease_267, undefined, t146819, uint32_t(3)); })));
if ((((q2_63736 <= 0.0) || ({ double t146821 = ({ Value t146820 = element(a2_63734, 0.0); Jmax(num(t146820), num(element(b_63735, 0.0))); }); less(Value(t146821), get(get(K2_63697, NM(488), SITE(88515)), NM(7), SITE(88516)), 0); })) || ({ double t146823 = ({ Value t146822 = element(a2_63734, 0.0); Jmin(num(t146822), num(element(b_63735, 0.0))); }); less(Value(t146823), get(K2_63697, NM(526), SITE(88517)), 1); }))) {
continue;
}
(void)({ const Value t146824 = c2_63700; invoke(t146824, NM(35), SITE(88518), nullptr, uint32_t(0)); });
(void)({ const Value t146825 = c2_63700; const Value t146827 = get(t146825, NM(30), SITE(88519)); const double t146828 = (num(t146827) * q2_63736); set(t146825, NM(30), Value(t146828), SITE(88520)); t146828; });
(void)({ const Value t146829 = c2_63700; ({ const Value t146830[] = {Value((num(({ Value t146831 = element(a2_63734, 0.0); add(t146831, element(b_63735, 0.0)); })) / 2.0)), Value((num(({ Value t146832 = element(a2_63734, 1.0); add(t146832, element(b_63735, 1.0)); })) / 2.0))}; invoke(t146829, NM(187), SITE(88521), t146830, uint32_t(2)); }); });
(void)({ const Value t146833 = c2_63700; ({ const Value t146834[] = {Value(({ double t146837 = ({ Value t146835 = element(b_63735, 1.0); (num(t146835) - num(element(a2_63734, 1.0))); }); std::atan2(t146837, ({ Value t146836 = element(b_63735, 0.0); (num(t146836) - num(element(a2_63734, 0.0))); })); }))}; invoke(t146833, NM(279), SITE(88522), t146834, uint32_t(1)); }); });
double W9_63737 = (16.6 * num(m3_63703)); double h4_63738 = (3.5 * num(m3_63703));
(void)({ const Value t146840 = ({ const Value t146838 = T6_63699; ({ const Value t146839[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t146838, NM(484), SITE(88523), t146839, uint32_t(1)); }); }); set(c2_63700, NM(27), t146840, SITE(88524)); t146840; });
(void)({ const Value t146841 = get(T6_63699, NM(49), SITE(88525)); set(c2_63700, NM(289), t146841, SITE(88526)); t146841; });
(void)({ const double t146842 = 0.7; set(c2_63700, NM(290), Value(t146842), SITE(88527)); t146842; });
(void)({ const Value t146843 = c2_63700; invoke(t146843, NM(119), SITE(88528), nullptr, uint32_t(0)); });
(void)({ const Value t146844 = c2_63700; ({ const Value t146845[] = {Value(((-W9_63737) / 2.0)), Value(((-h4_63738) - (0.4 * num(m3_63703)))), Value(W9_63737), Value(h4_63738)}; invoke(t146844, NM(120), SITE(88529), t146845, uint32_t(4)); }); });
(void)({ const Value t146846 = c2_63700; invoke(t146846, NM(204), SITE(88530), nullptr, uint32_t(0)); });
(void)({ const Value t146847 = c2_63700; invoke(t146847, NM(291), SITE(88531), nullptr, uint32_t(0)); });
(void)({ const Value t146852 = ({ const Value t146848[] = {({ const Value t146849[] = {K2_63697, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t146850 = L5_63702; ({ const Value t146851[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t146850, NM(220), SITE(88532), t146851, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t146849, uint32_t(3)); })}; call(css12_63701, undefined, t146848, uint32_t(1)); }); set(c2_63700, NM(27), t146852, SITE(88533)); t146852; });
double g_63739 = Jmax(3.0, double(i32((W9_63737 / 3.2)) | i32(0.0)));
{ double e_63740 = 0.0;
for (; (e_63740 < Jmin(g_63739, 7.0)); (e_63740 = (e_63740 + 1.0))) {
(void)({ const Value t146854 = c2_63700; ({ const Value t146855[] = {Value((((-W9_63737) * 0.44) + (((e_63740 * W9_63737) * 0.88) / Jmin(g_63739, 7.0)))), Value(((-h4_63738) * 0.86)), Value((((W9_63737 * 0.88) / Jmin(g_63739, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_63738 * 0.36)))}; invoke(t146854, NM(46), SITE(88534), t146855, uint32_t(4)); }); });
} }
if (!truthy(j_63732)) {
{
(void)({ const Value t146857 = ({ const Value t146856[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L5_63702, NM(65), SITE(88535))))))}; call(css12_63701, undefined, t146856, uint32_t(2)); }); set(c2_63700, NM(27), t146857, SITE(88536)); t146857; });
(void)({ const Value t146858 = c2_63700; ({ const Value t146859[] = {Value((((num(dir_63707) * W9_63737) / 2.0) - 1.0)), Value(((-h4_63738) * 0.4)), Value(2.0), Value(1.6)}; invoke(t146858, NM(46), SITE(88537), t146859, uint32_t(4)); }); });
}
}
(void)({ const Value t146860 = c2_63700; invoke(t146860, NM(40), SITE(88538), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 42175
Value w9800(const Call& c) { (void)c;   const Value top4_63791 = c.fn->held_()[0]; const Value T6_63743 = c.fn->held_()[1]; const Value k_63789 = c.fn->held_()[2]; const double peak3_63747 = num(c.fn->held_()[3]); const double W9_63746 = num(c.fn->held_()[4]); const double h4_63745 = num(c.fn->held_()[5]); const Value i_63742 = c.fn->held_()[6]; const Value K2_63741 = c.fn->held_()[7]; const Value P15_63744 = c.fn->held_()[8];  Value a3_63794 = c[0]; Value e_63795 = c[1]; 
return ({ Value t147025 = ({ const Value t147021[] = {a3_63794}; call(top4_63791, undefined, t147021, uint32_t(1)); }); add(t147025, Value(({ double t147024 = (truthy(double(i32(num(e_63795)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147022 = T6_63743; ({ const Value t147023[] = {add(Value(20.0), k_63789), e_63795}; invoke(t147022, NM(61), SITE(88628), t147023, uint32_t(2)); }); }))))); (t147024 * Jmin(1.0, (f9794(a3_63794, peak3_63747, W9_63746, h4_63745, i_63742, K2_63741, P15_63744) / 40.0))); }))); });
}
// function 43546
Value w9879(const Call& c) { (void)c;   const Value name_64374 = c.fn->held_()[0];  Value q2_64376 = c[0]; 
return ({ const Value t148934 = element(q2_64376, 0.0); ({ const Value t148935[] = {({ const Value t148936 = name_64374; truthy(t148936) ? t148936 : TX(2); })}; invoke(t148934, NM(72), SITE(90080), t148935, uint32_t(1)); }); });
}
// altfarm 44047
Value w9906(const Call& c) { (void)c;     Value K2_64625 = c[0]; Value i_64626 = c[1]; Value T6_64627 = c[2]; 
Value P15_64628 = f419(K2_64625, T6_64627, made(SHAPE(1556), {Value(0.2), Value((less(({ const Value t149577 = T6_64627; ({ const Value t149578[] = {Value(5.0)}; invoke(t149577, NM(61), SITE(90454), t149578, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64629 = 12.4; double H7_64630 = 3.1; double H22_64631 = 6.2; Value reed3_64632 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64633 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149579 = P15_64628; ({ const Value t149580[] = {Value((w_64629 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64630 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64632, Value(4.0)}; invoke(t149579, NM(282), SITE(90455), t149580, uint32_t(8)); }); });
(void)({ const Value t149581 = P15_64628; ({ const Value t149582[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64626, NM(516), SITE(90456)), made(SHAPE(67), {white2_64633})}; invoke(t149581, NM(495), SITE(90457), t149582, uint32_t(10)); }); });
(void)({ const Value t149583 = P15_64628; ({ const Value t149584[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64631)}), listed({Value((w_64629 / 2.0)), Value(13.4)}), listed({Value(w_64629), Value(H22_64631)}), listed({Value(w_64629), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149583, NM(487), SITE(90458), t149584, uint32_t(2)); }); });
Value l_64634 = Value(array());
{ double e_64635 = 0.0;
for (; (e_64635 <= 8.0); (e_64635 = (e_64635 + 1.0))) {
{
double a2_64636 = ((e_64635 * w_64629) / 8.0); double top3_64637 = (H22_64631 + ((1.0 - (std::fabs((a2_64636 - (w_64629 / 2.0))) / (w_64629 / 2.0))) * 7.2));
(void)({ const Value t149586 = l_64634; ({ const Value t149587[] = {listed({listed({Value(a2_64636), Value(0.0)}), listed({Value(a2_64636), Value(top3_64637)})})}; invoke(t149586, NM(2), SITE(90459), t149587, uint32_t(1)); }); });
}
} }
for (Walk t149588(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64630), Value(4.2), Value(5.2), Value(H22_64631), Value(7.8), Value(9.4), Value(11.0)})); t149588.next();) { Value b_64638 = t149588.now();
{
double q2_64639 = (less(b_64638, Value(H22_64631), 1) ? ((((num(b_64638) - H22_64631) / 7.2) * w_64629) / 2.0) : 0.0);
(void)({ const Value t149589 = l_64634; ({ const Value t149590[] = {listed({listed({Value(q2_64639), b_64638}), listed({Value((w_64629 - q2_64639)), b_64638})})}; invoke(t149589, NM(2), SITE(90460), t149590, uint32_t(1)); }); });
}
}
(void)({ const Value t149591 = P15_64628; ({ const Value t149592[] = {l_64634, white2_64633, Value(Jmax(0.8, (0.2 * num(get(T6_64627, NM(302), SITE(90461))))))}; invoke(t149591, NM(210), SITE(90462), t149592, uint32_t(3)); }); });
(void)({ const Value t149593 = P15_64628; ({ const Value t149594[] = {listed({listed({Value((-0.7)), Value((H22_64631 - 0.8))}), listed({Value((w_64629 / 2.0)), Value(13.4)}), listed({Value((w_64629 + 0.7)), Value((H22_64631 - 0.8))}), listed({Value((w_64629 + 0.8)), Value((H22_64631 - 0.2))}), listed({Value((w_64629 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64631 - 0.2))})}), ({ const Value t149595 = P15_64628; ({ const Value t149596[] = {reed3_64632}; invoke(t149595, NM(491), SITE(90463), t149596, uint32_t(1)); }); })}; invoke(t149593, NM(487), SITE(90464), t149594, uint32_t(2)); }); });
(void)({ const Value t149597 = P15_64628; ({ const Value t149598[] = {listed({listed({listed({Value((w_64629 / 2.0)), Value(14.2)}), listed({Value(((w_64629 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64629 / 2.0)), Value(14.2)}), listed({Value(((w_64629 / 2.0) + 1.1)), Value(15.4)})})}), white2_64633, Value(Jmax(1.0, (0.2 * num(get(T6_64627, NM(302), SITE(90465))))))}; invoke(t149597, NM(210), SITE(90466), t149598, uint32_t(3)); }); });
(void)({ const Value t149599 = P15_64628; ({ const Value t149600[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64626, NM(516), SITE(90467)), Value(1.0)), made(SHAPE(67), {white2_64633})}; invoke(t149599, NM(495), SITE(90468), t149600, uint32_t(10)); }); });
(void)({ const Value t149601 = P15_64628; ({ const Value t149602[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64626, NM(516), SITE(90469)), Value(2.0)), made(SHAPE(67), {white2_64633})}; invoke(t149601, NM(495), SITE(90470), t149602, uint32_t(10)); }); });
(void)({ const Value t149603 = P15_64628; ({ const Value t149604[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149603, NM(488), SITE(90471), t149604, uint32_t(5)); }); });
(void)({ const Value t149605 = P15_64628; ({ const Value t149606[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64633}; invoke(t149605, NM(488), SITE(90472), t149606, uint32_t(5)); }); });
(void)({ const Value t149607 = P15_64628; ({ const Value t149608[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64633}; invoke(t149607, NM(488), SITE(90473), t149608, uint32_t(5)); }); });
(void)({ const Value t149609 = P15_64628; ({ const Value t149610[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64633}; invoke(t149609, NM(487), SITE(90474), t149610, uint32_t(2)); }); });
if (less(get(T6_64627, NM(302), SITE(90475)), Value(1.2), 1)) {
(void)({ const Value t149611 = P15_64628; ({ const Value t149612[] = {({ const Value t149613 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149614[] = {Value(function(w9907, "", 1, {}, 2))}; invoke(t149613, NM(16), SITE(90476), t149614, uint32_t(1)); }); }), white2_64633, Value(1.0)}; invoke(t149611, NM(210), SITE(90477), t149612, uint32_t(3)); }); });
}
(void)({ const Value t149615 = P15_64628; ({ const Value t149616[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64626, NM(516), SITE(90478))), 5.0))}; invoke(t149615, NM(500), SITE(90479), t149616, uint32_t(5)); }); });
(void)({ const Value t149617 = P15_64628; ({ const Value t149618[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64626, NM(516), SITE(90480))), 7.0))}; invoke(t149617, NM(500), SITE(90481), t149618, uint32_t(5)); }); });
return undefined;
}
// terrace 45177
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65321 = c[0]; Value r4_65322 = c[1]; Value s2_65323 = c[2]; 
double n3_65324 = (5.0 + double(i32((num(({ const Value t151665[] = {Value(2.0)}; call(r4_65322, undefined, t151665, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65325 = double(i32((num(({ const Value t151666[] = {Value(3.0)}; call(r4_65322, undefined, t151666, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65326 = 0.0;
for (; (e_65326 < n3_65324); (e_65326 = (e_65326 + 1.0))) {
{
double a2_65327 = ((e_65326 - (n3_65324 / 2.0)) * 8.4); double h4_65328 = (6.0 + (less(({ const Value t151668[] = {Value(4.0)}; call(r4_65322, undefined, t151668, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151669 = P15_65321; ({ const Value t151670[] = {Value(a2_65327), Value((-1.0)), Value(8.0), Value((h4_65328 + 1.0)), Value(3.6), ({ Value t151672 = G.BRICKS_1338; element(t151672, Jmod((q2_65325 + (less(({ const Value t151671[] = {s2_65323, Value(e_65326)}; call(G.hash_268, undefined, t151671, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1035, Value(0.3), Value(0.2)}; invoke(t151669, NM(282), SITE(91706), t151670, uint32_t(9)); }); });
(void)({ const Value t151673 = P15_65321; ({ const Value t151674[] = {Value((a2_65327 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65328 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65323, Value(e_65326))}; invoke(t151673, NM(495), SITE(91707), t151674, uint32_t(9)); }); });
if (truthy(double(i32(e_65326) & i32(1.0)))) {
(void)({ const Value t151675 = P15_65321; ({ const Value t151676[] = {Value((a2_65327 + 5.6)), Value((h4_65328 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151675, NM(488), SITE(91708), t151676, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 45330
Value w10023(const Call& c) { (void)c;   const Value k_65467 = c.fn->held_()[0];  Value R6_65471 = c[0]; 
return Value((truthy(element(R6_65471, k_65467)) ? 1.0 : 0.0));
}
// winter 45833
Value w10056(const Call& c) { (void)c;     Value e_65605 = c[0]; 
return Value(less(get(e_65605, NM(559), SITE(92060)), Value(0.4), 1));
}
// function 46276
Value w10075(const Call& c) { (void)c;     Value e_65624 = c[0]; 
return Value((less(get(e_65624, NM(560), SITE(92074)), Value(250.0), 1) && less(get(e_65624, NM(560), SITE(92075)), Value(285.0), 0)));
}
// cyc 46295
Value w10079(const Call& c) { (void)c;     Value K2_65632 = c[0]; Value q2_65633 = c[1]; Value X_65634 = c[2]; Value dir_65635 = c[3]; Value way4_65636 = c[4]; Value i_65637 = c[5]; Value t152226 = c[6]; if (t152226.undef()) t152226 = Value(object()); Value o_65638 = t152226; 
return ({ const Value t152227 = K2_65632; ({ const Value t152228[] = {({ Obj* t152229 = object(9); t152229->put(NM(152), TX(2166)); t152229->put(NM(103), X_65634); t152229->put(NM(370), dir_65635); t152229->put(NM(296), Value(4.0)); t152229->put(NM(85), Value(1.8)); t152229->put(NM(193), ({ Value t152230 = listed({TX(11737), TX(11738), TX(11739), TX(11740)}); element(t152230, double(i32(num(i_65637)) & i32(3.0))); })); t152229->put(NM(374), Value((num(way4_65636) * 3.0))); t152229->put(NM(442), Value(less(get(get(K2_65632, NM(207), SITE(92087)), NM(577), SITE(92088)), Value(1.0), 1))); copyInto(t152229, o_65638); Value{t152229}; }), get(q2_65633, NM(522), SITE(92089)), Value(function(w10080, "", 1, {K2_65632, q2_65633}, 2))}; invoke(t152227, NM(1604), SITE(92090), t152228, uint32_t(3)); }); });
}
// stripes3 46296
Value w10081(const Call& c) { (void)c;     Value P15_65640 = c[0]; Value a2_65641 = c[1]; Value b_65642 = c[2]; Value w_65643 = c[3]; Value d_65644 = c[4]; Value h4_65645 = c[5]; Value n3_65646 = c[6]; Value q1_65647 = c[7]; Value q2_65648 = c[8]; 
{ double e_65649 = 0.0;
for (; less(Value(e_65649), n3_65646, 0); (e_65649 = (e_65649 + 1.0))) {
(void)({ const Value t152234 = P15_65640; ({ const Value t152235[] = {listed({listed({add(a2_65641, Value(((num(w_65643) * e_65649) / num(n3_65646)))), add(b_65642, h4_65645)}), listed({add(a2_65641, Value(((num(w_65643) * (e_65649 + 1.0)) / num(n3_65646)))), add(b_65642, h4_65645)}), listed({Value(({ double t152237 = (num(a2_65641) - num(d_65644)); (t152237 + (({ Value t152236 = add(w_65643, Value((2.0 * num(d_65644)))); (num(t152236) * (e_65649 + 1.0)); }) / num(n3_65646))); })), b_65642}), listed({Value(({ double t152239 = (num(a2_65641) - num(d_65644)); (t152239 + (({ Value t152238 = add(w_65643, Value((2.0 * num(d_65644)))); (num(t152238) * e_65649); }) / num(n3_65646))); })), b_65642})}), (truthy(double(i32(e_65649) & i32(1.0))) ? q1_65647 : q2_65648), Value(false)}; invoke(t152234, NM(487), SITE(92094), t152235, uint32_t(3)); }); });
} }
return undefined;
}
// whiteAt 48512
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value w_66233 = c[0]; Value X_66234 = c[1]; 
return Value(less(({ const Value t153734[] = {get(w_66233, NM(516), SITE(93012)), Value(4831.0), Value(std::floor((num(X_66234) / 1400.0)))}; call(G.hash_268, undefined, t153734, uint32_t(3)); }), Value(0.5), 0));
}
// rimmed 48622
Value w10204(const Call& c) { (void)c;     Value w_66250 = c[0]; Value X_66251 = c[1]; 
return ({ const Value t153760 = w_66250; ({ const Value t153761[] = {X_66251, Value(function(w10205, "", 1, {}, 2))}; invoke(t153760, NM(267), SITE(93033), t153761, uint32_t(2)); }); });
}
// ground 48782
Value w10219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66294 = c[0]; Value z_66295 = c[1]; Value side8_66296 = c[2]; 
return (less(side8_66296, Value(0.0), 0) ? ({ const Value t153803 = get(self, NM(104), SITE(93068)); ({ const Value t153804[] = {X_66294, z_66295}; invoke(t153803, NM(81), SITE(93069), t153804, uint32_t(2)); }); }) : ({ Value t153805 = get(self, NM(4), SITE(93070)); Value t153806 = get(self, NM(104), SITE(93071)); f817(t153805, t153806, X_66294, z_66295, get(self, NM(548), SITE(93072))); }));
}
// wet 48786
Value w10220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66297 = c[0]; Value side8_66298 = c[1]; Value t153807 = c[2]; if (t153807.undef()) t153807 = Value(54.0); Value z_66299 = t153807; 
if (less(side8_66298, Value(0.0), 1)) {
return Value(false);
}
Value w_66300 = get(self, NM(4), SITE(93073)); Value l_66301 = get(self, NM(104), SITE(93074)); const Value t153810 = listOf(({ const Value t153808 = w_66300; ({ const Value t153809[] = {X_66297}; invoke(t153808, NM(658), SITE(93075), t153809, uint32_t(1)); }); })); Value a2_66302 = element(t153810, 0.0); Value b_66303 = element(t153810, 1.0); Value t_66304 = element(t153810, 2.0); Value A3_66305 = element(get(l_66301, NM(619), SITE(93076)), a2_66302); Value B14_66306 = element(get(l_66301, NM(619), SITE(93077)), b_66303); Value h4_66307 = ({ const Value t153811 = l_66301; ({ const Value t153812[] = {X_66297, z_66299}; invoke(t153811, NM(81), SITE(93078), t153812, uint32_t(2)); }); }); Value rv_66308 = ({ const Value t153813 = get(A3_66305, NM(676), SITE(93079)); truthy(t153813) ? t153813 : get(B14_66306, NM(676), SITE(93080)); });
return Value(!!truthy(({ const Value t153822 = ({ const Value t153816 = ({ const Value t153814 = rv_66308; !truthy(t153814) ? t153814 : Value(less(h4_66307, get(rv_66308, NM(677), SITE(93081)), 0)); }); truthy(t153816) ? t153816 : Value((less(({ double t153815 = (truthy(get(A3_66305, NM(699), SITE(93082))) ? (1.0 - num(t_66304)) : 0.0); add(Value(t153815), (truthy(get(B14_66306, NM(699), SITE(93083))) ? t_66304 : Value(0.0))); }), Value(0.4), 1) && less(h4_66307, Value(0.2), 0))); }); truthy(t153822) ? t153822 : ({ Value t153818; t153818 = ({ const Value t153819 = get(l_66301, NM(561), SITE(93084)); const Value t153820 = get(t153819, NM(729), SITE(93085)); if (t153820.none()) goto L153817; ({ const Value t153821[] = {X_66297, z_66299}; call(t153820, t153819, t153821, uint32_t(2)); }); }); L153817: t153818; }); })));
}
// verge 48984
Value w10256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66481 = c[0]; Value side8_66482 = c[1]; 
return ({ const Value t154198[] = {({ const Value t154200 = self; Value t154199 = get(t154200, NM(806), SITE(93340)); if (!truthy(t154199)) { t154199 = construct(global(NM(653), SITE(93342)), nullptr, uint32_t(0)); set(t154200, NM(806), t154199, SITE(93341)); } t154199; }), Value(({ double t154201 = (std::floor((num(s2_66481) / 10.0)) * 2.0); (t154201 + (less(side8_66482, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w10257, "", 0, {s2_66481, side8_66482, self}, 2))}; call(G.keep_1522, undefined, t154198, uint32_t(3)); });
}
// near 49016
Value w10261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66501 = c[0]; Value side8_66502 = c[1]; Value t154255 = c[2]; if (t154255.undef()) t154255 = Value(1.9); Value w_66503 = t154255; 
double p_66504 = (num(({ const Value t154256[] = {q2_66501, side8_66502}; call(G.postOff_1513, undefined, t154256, uint32_t(2)); })) - 0.1);
return ((p_66504 > (0.78 * num(w_66503))) ? Value(p_66504) : add(Value((p_66504 + 0.2)), w_66503));
}
// edge 49709
Value w10323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66830 = c[0]; 
return ({ const Value t154884 = self; ({ const Value t154885[] = {get(get(self, NM(81), SITE(93771)), NM(556), SITE(93772)), X_66830}; invoke(t154884, NM(2954), SITE(93773), t154885, uint32_t(2)); }); });
}
// bags 50921
Value w10441(const Call& c) { (void)c;     Value c2_67307 = c[0]; Value a2_67308 = c[1]; Value b_67309 = c[2]; Value y_67310 = c[3]; 
(void)({ const Value t155641 = c2_67307; ({ const Value t155642[] = {add(a2_67308, Value(0.1)), add(y_67310, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t155641, NM(120), SITE(94250), t155642, uint32_t(4)); }); });
(void)({ const Value t155643 = c2_67307; ({ const Value t155644[] = {add(a2_67308, Value(0.65)), add(y_67310, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t155643, NM(120), SITE(94251), t155644, uint32_t(4)); }); });
(void)({ const Value t155645 = c2_67307; ({ const Value t155646[] = {Value((num(b_67309) - 0.5)), add(y_67310, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t155645, NM(120), SITE(94252), t155646, uint32_t(4)); }); });
return Value(true);
}
// function 52071
Value w10504(const Call& c) { (void)c;   const Value prep_67553 = c.fn->held_()[0]; const Value L5_67544 = c.fn->held_()[1]; const Value V5_67538 = c.fn->held_()[2]; const Value moto2_67535 = c.fn->held_()[3];  Value o2_67555 = c[0]; 
(void)({ const Value t156344[] = {o2_67555}; call(prep_67553, undefined, t156344, uint32_t(1)); });
(void)({ const Value t156345 = L5_67544; set(o2_67555, NM(790), t156345, SITE(94978)); t156345; });
(void)({ const double t156346 = 1200.0; set(o2_67555, NM(57), Value(t156346), SITE(94979)); t156346; });
(void)({ const double t156347 = 9.0; set(o2_67555, NM(159), Value(t156347), SITE(94980)); t156347; });
(void)({ const double t156348 = 9.0; set(o2_67555, NM(110), Value(t156348), SITE(94981)); t156348; });
(void)({ const Value t156350 = ({ const Value t156349 = V5_67538; set(o2_67555, NM(440), t156349, SITE(94982)); t156349; }); set(o2_67555, NM(710), t156350, SITE(94983)); t156350; });
(void)({ const double t156351 = 7.5; set(o2_67555, NM(271), Value(t156351), SITE(94984)); t156351; });
(void)({ const bool t156352 = !truthy(moto2_67535); set(o2_67555, NM(2998), Value(t156352), SITE(94985)); t156352; });
(void)({ const double t156353 = 3.4; set(o2_67555, NM(2999), Value(t156353), SITE(94986)); t156353; });
(void)({ const double t156354 = 3.4; set(o2_67555, NM(856), Value(t156354), SITE(94987)); t156354; });
(void)({ const double t156355 = 0.4; set(o2_67555, NM(359), Value(t156355), SITE(94988)); t156355; });
(void)({ const double t156356 = Jmax(num(get(o2_67555, NM(13), SITE(94989))), 72.0); set(o2_67555, NM(13), Value(t156356), SITE(94990)); t156356; });
(void)({ const double t156357 = Jmax(num(get(o2_67555, NM(851), SITE(94991))), 190.0); set(o2_67555, NM(851), Value(t156357), SITE(94992)); t156357; });
return undefined;
}
// yardLamps 52289
Value w10544(const Call& c) { (void)c;     Value i_67680 = c[0]; 
return ({ const Value t156690 = (equal(get(i_67680, NM(83), SITE(95315)), TX(54)) ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); ({ const Value t156691[] = {Value(function(w10545, "", 1, {i_67680}, 2))}; invoke(t156690, NM(16), SITE(95316), t156691, uint32_t(1)); }); });
}
// halfOf 53281
Value w10629(const Call& c) { (void)c;     Value o_68117 = c[0]; 
return Value((equal(get(o_68117, NM(152), SITE(96506)), TX(2166)) ? 0.3 : (truthy(({ const Value t157789 = ({ const Value t157787 = regex(TX(11843), ""); ({ const Value t157788[] = {get(o_68117, NM(152), SITE(96503))}; invoke(t157787, NM(72), SITE(96504), t157788, uint32_t(1)); }); }); truthy(t157789) ? t157789 : Value(less(get(o_68117, NM(85), SITE(96505)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_68117, NM(850), SITE(96502))) ? 1.27 : 0.95))));
}
// kin2 54983
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value what_68992 = c[0]; Value l_68993 = restArgs(c, 1); 
for (Walk t160257(l_68993); t160257.next();) { Value k_68994 = t160257.now();
(void)({ const Value t160258 = what_68992; put(G.KIN_1833, k_68994, t160258); t160258; });
}
return undefined;
}
// make 57055
Value w10914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69748 = c[0]; 
Value out10_69749 = Value(array()); Value w_69750 = get(self, NM(4), SITE(101828)); Value K2_69751 = get(self, NM(1204), SITE(101829)); double S03_69752 = (num(j_69748) * G.CELL8_1903); Value N8_69753 = ({ const Value t162678 = self; ({ const Value t162679[] = {Value((S03_69752 + 1.0))}; invoke(t162678, NM(1485), SITE(101830), t162679, uint32_t(1)); }); }); bool stony_69754 = equal(get(self, NM(80), SITE(101831)), TX(191)); double busy3_69755 = ({ double t162685 = (0.35 + (1.3 * Jpow(num(({ const Value t162680 = self; ({ const Value t162681[] = {Value(50.0), ({ const Value t162682[] = {Value((num(j_69748) / 5.0))}; call(G.floor_1910, undefined, t162682, uint32_t(1)); })}; invoke(t162680, NM(140), SITE(101832), t162681, uint32_t(2)); }); })), 1.4))); (t162685 + (0.3 * num(({ const Value t162683 = self; ({ const Value t162684[] = {Value(51.0), j_69748}; invoke(t162683, NM(140), SITE(101833), t162684, uint32_t(2)); }); })))); }); Value region2_69756 = ({ const Value t162686 = w_69750; ({ const Value t162687[] = {Value((S03_69752 + 25.0))}; invoke(t162686, NM(665), SITE(101834), t162687, uint32_t(1)); }); }); Value town2_69757 = ({ const Value t162688 = get(region2_69756, NM(462), SITE(101835)); !truthy(t162688) ? t162688 : Value(!truthy(get(region2_69756, NM(176), SITE(101836)))); });
Value area6_69758 = Value(function(w10915, "area6", 2, {out10_69749}, 2)); Value line10_69759 = Value(function(w10916, "line10", 3, {out10_69749}, 2));
Value free4_69760 = Value(function(w10917, "free4", 2, {self}, 2)); Value near14_69761 = Value(function(w10918, "near14", 1, {w_69750}, 2)); Value far8_69762 = Value(function(w10919, "far8", 1, {w_69750}, 2));
Value throwN_69764 = Value(function(w10922, "throwN", 3, {Value(busy3_69755), j_69748, self}, 2));
Value someLane_69766 = Value(function(w10925, "someLane", 2, {w_69750}, 2));
{ double X_69817 = S03_69752;
for (; ({ double t162691 = X_69817; (t162691 < (S03_69752 + G.CELL8_1903)); }); (void)(X_69817 = ({ double t162689 = X_69817; (t162689 + G.STEP5_1904); }))) {
{
Value p_69818 = ({ const Value t162692 = self; ({ const Value t162693[] = {Value((X_69817 - 1.0))}; invoke(t162692, NM(256), SITE(101837), t162693, uint32_t(1)); }); }); Value q2_69819 = ({ const Value t162694 = self; ({ const Value t162695[] = {Value((X_69817 + 1.0))}; invoke(t162694, NM(256), SITE(101838), t162695, uint32_t(1)); }); });
if (((((({ Value t162696 = get(p_69818, NM(221), SITE(101839)); !equal(t162696, get(q2_69819, NM(221), SITE(101840))); }) && !equal(get(p_69818, NM(83), SITE(101841)), TX(42))) && !equal(get(q2_69819, NM(83), SITE(101842)), TX(42))) && !equal(get(p_69818, NM(83), SITE(101843)), TX(613))) && !equal(get(q2_69819, NM(83), SITE(101844)), TX(613)))) {
{
Value Q6_69820 = ({ const Value t162697 = w_69750; ({ const Value t162698[] = {Value(X_69817)}; invoke(t162697, NM(661), SITE(101845), t162698, uint32_t(1)); }); }); bool div_69821 = less(get(Q6_69820, NM(740), SITE(101846)), Value(0.5), 1);
(void)({ Value t162700 = listed({listed({Value(X_69817), Value(f10918(Value(X_69817), w_69750))}), listed({Value(X_69817), Value((div_69821 ? (({ double t162699 = G.LANE_288; (t162699 * (num(get(Q6_69820, NM(126), SITE(101847))) - 0.5)); }) + 0.2) : f10919(Value(X_69817), w_69750)))})}); f10916(t162700, Value(0.055), Value(0.5), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69749); });
}
}
if (less(get(({ const Value t162701 = w_69750; ({ const Value t162702[] = {Value(X_69817)}; invoke(t162701, NM(661), SITE(101848), t162702, uint32_t(1)); }); }), NM(740), SITE(101849)), Value(0.5), 1)) {
{
Value c2_69822 = ({ const Value t162703 = self; ({ const Value t162704[] = {Value((X_69817 - 1.0)), Value((-1.0))}; invoke(t162703, NM(256), SITE(101850), t162704, uint32_t(2)); }); }); Value d_69823 = ({ const Value t162705 = self; ({ const Value t162706[] = {Value((X_69817 + 1.0)), Value((-1.0))}; invoke(t162705, NM(256), SITE(101851), t162706, uint32_t(2)); }); });
if (((({ Value t162707 = get(c2_69822, NM(221), SITE(101852)); !equal(t162707, get(d_69823, NM(221), SITE(101853))); }) && !equal(get(c2_69822, NM(83), SITE(101854)), TX(42))) && !equal(get(d_69823, NM(83), SITE(101855)), TX(42)))) {
(void)({ Value t162712 = listed({listed({Value(X_69817), Value((({ Value t162711 = ({ const Value t162708[] = {({ const Value t162709 = w_69750; ({ const Value t162710[] = {Value(X_69817)}; invoke(t162709, NM(661), SITE(101856), t162710, uint32_t(1)); }); })}; call(G.base_295, undefined, t162708, uint32_t(1)); }); (num(t162711) - G.OURS_289); }) - 2.2))}), listed({Value(X_69817), Value(f10919(Value(X_69817), w_69750))})}); f10916(t162712, Value(0.055), Value(0.5), made(SHAPE(1693), {Value(1.0)}), out10_69749); });
}
}
}
}
} }
for (Walk t162713(get(N8_69753, NM(1813), SITE(101857))); t162713.next();) { Value b_69824 = t162713.now();
for (Walk t162714(listed({listed({Value(({ double t162719 = ({ Value t162718 = ({ const Value t162716[] = {Value(({ double t162717 = (num(get(b_69824, NM(103), SITE(101858))) - 5.0); (t162717 / G.STEP5_1904); }))}; call(G.floor_1910, undefined, t162716, uint32_t(1)); }); (num(t162718) * G.STEP5_1904); }); (t162719 + G.STEP5_1904); })), Value(1.0)}), listed({Value(({ double t162721 = std::ceil(({ double t162720 = (num(get(b_69824, NM(101), SITE(101859))) - 5.0); (t162720 / G.STEP5_1904); })); (t162721 * G.STEP5_1904); })), Value((-1.0))})})); t162714.next();) { const Value t162715 = listOf(t162714.now()); Value X_69825 = element(t162715, 0.0); Value d_69826 = element(t162715, 1.0);
if ((less(X_69825, Value(S03_69752), 3) && less(X_69825, Value((S03_69752 + G.CELL8_1903)), 0))) {
{
(void)({ Value t162722 = listed({listed({X_69825, Value(f10918(X_69825, w_69750))}), listed({X_69825, Value(f10919(X_69825, w_69750))})}); f10916(t162722, Value(0.16), Value(0.42), made(SHAPE(1692), {Value(1.0), Value(1.0)}), out10_69749); });
(void)({ Value t162723 = listed({listed({add(X_69825, Value((0.22 * num(d_69826)))), Value(f10918(X_69825, w_69750))}), listed({add(X_69825, Value((0.22 * num(d_69826)))), Value(f10919(X_69825, w_69750))})}); f10916(t162723, Value(0.05), Value(1.35), made(SHAPE(1693), {Value(1.0)}), out10_69749); });
}
}
}
}
{ double X_69827 = (({ double t162726 = std::ceil(((S03_69752 - 10.0) / G.JOINT_1464)); (t162726 * G.JOINT_1464); }) + 10.0);
for (; ({ double t162727 = X_69827; (t162727 < (S03_69752 + G.CELL8_1903)); }); (void)(X_69827 = ({ double t162724 = X_69827; (t162724 + G.JOINT_1464); }))) {
if (truthy(({ const bool t162729 = (X_69827 >= S03_69752); !t162729 ? Value(t162729) : ({ const Value t162728[] = {w_69750, Value(X_69827)}; call(G.deckOn_1470, undefined, t162728, uint32_t(2)); }); }))) {
{
Value Q6_69828 = ({ const Value t162730 = w_69750; ({ const Value t162731[] = {Value(X_69827)}; invoke(t162730, NM(661), SITE(101860), t162731, uint32_t(1)); }); }); bool div_69829 = less(get(Q6_69828, NM(740), SITE(101861)), Value(0.5), 1);
(void)({ Value t162733 = listed({listed({Value(X_69827), Value(f10918(Value(X_69827), w_69750))}), listed({Value(X_69827), Value((div_69829 ? (({ double t162732 = G.LANE_288; (t162732 * (num(get(Q6_69828, NM(126), SITE(101862))) - 0.5)); }) + 0.2) : f10919(Value(X_69827), w_69750)))})}); f10916(t162733, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69749); });
if (div_69829) {
(void)({ Value t162736 = listed({listed({Value(X_69827), Value((({ Value t162735 = ({ const Value t162734[] = {Q6_69828}; call(G.base_295, undefined, t162734, uint32_t(1)); }); (num(t162735) - G.OURS_289); }) - 2.2))}), listed({Value(X_69827), Value(f10919(Value(X_69827), w_69750))})}); f10916(t162736, Value(0.11), Value(0.4), made(SHAPE(1693), {Value(1.0)}), out10_69749); });
}
}
}
} }
Value pit3_69767 = Value(function(w10926, "pit3", 4, {j_69748, out10_69749, area6_69758, self}, 2));

Value k0_69770 = ({ const Value t162737 = self; ({ const Value t162738[] = {Value((S03_69752 + 25.0))}; invoke(t162737, NM(256), SITE(101863), t162738, uint32_t(1)); }); });
if (equal(get(k0_69770, NM(83), SITE(101864)), TX(613))) {
return out10_69749;
}
if (equal(get(k0_69770, NM(83), SITE(101865)), TX(42))) {
{
(void)({ const Value t162739 = self; ({ const Value t162740[] = {j_69748, Value(S03_69752), k0_69770, throwN_69764, area6_69758, line10_69759, near14_69761, far8_69762}; invoke(t162739, NM(1399), SITE(101866), t162740, uint32_t(8)); }); });
return out10_69749;
}
}
bool slabs2_69771 = (equal(get(k0_69770, NM(83), SITE(101867)), TX(46)) || equal(get(k0_69770, NM(83), SITE(101868)), TX(1960))); Value rate_69772 = get(k0_69770, NM(1723), SITE(101869)); bool fresh5_69773 = equal(get(k0_69770, NM(83), SITE(101870)), TX(5259)); bool plain12_69774 = (!equal(get(k0_69770, NM(83), SITE(101871)), TX(2304)) && !equal(get(k0_69770, NM(83), SITE(101872)), TX(1806))); Value D11_69775 = get(K2_69751, NM(65), SITE(101873)); Value tar5_69776 = (slabs2_69771 ? Value(0.66) : D11_69775);
Value on14_69778 = Value(function(w10932, "on14", 2, {free4_69760, N8_69753}, 2));
if (stony_69754) {
return ({ ({ const Value t162741 = self; ({ const Value t162742[] = {j_69748, Value(S03_69752), k0_69770, throwN_69764, area6_69758, line10_69759, near14_69761, far8_69762, on14_69778}; invoke(t162741, NM(548), SITE(101874), t162742, uint32_t(9)); }); }); (out10_69749); });
}
if (slabs2_69771) {
{
(void)({ const Value t162743[] = {Value((2.2 * num(rate_69772))), Value(0.0), Value(function(w10933, "", 1, {Value(S03_69752), someLane_69766, on14_69778, k0_69770, area6_69758, w_69750, free4_69760, N8_69753, out10_69749, self}, 2))}; call(throwN_69764, undefined, t162743, uint32_t(3)); });
(void)({ const Value t162744[] = {Value((1.6 * num(rate_69772))), Value(1.0), Value(function(w10934, "", 1, {Value(S03_69752), someLane_69766, on14_69778, area6_69758, w_69750, free4_69760, N8_69753, out10_69749}, 2))}; call(throwN_69764, undefined, t162744, uint32_t(3)); });
}
} else {
{
(void)({ const Value t162745[] = {Value(({ double t162746 = (num(get(K2_69751, NM(460), SITE(101875))) * num(rate_69772)); (t162746 * (truthy(town2_69757) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10935, "", 1, {Value(S03_69752), someLane_69766, on14_69778, area6_69758, w_69750, free4_69760, N8_69753, Value(fresh5_69773), D11_69775, out10_69749, self}, 2))}; call(throwN_69764, undefined, t162745, uint32_t(3)); });
(void)({ const Value t162747[] = {Value((plain12_69774 ? ({ double t162750 = ({ Value t162749 = get(K2_69751, NM(3128), SITE(101876)); (num(t162749) * num(({ const Value t162748[] = {rate_69772, Value(0.2)}; call(G.max3_1913, undefined, t162748, uint32_t(2)); }))); }); (t162750 * (truthy(town2_69757) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10936, "", 1, {Value(S03_69752), on14_69778, w_69750, near14_69761, far8_69762, area6_69758, free4_69760, N8_69753, Value(fresh5_69773), D11_69775, out10_69749}, 2))}; call(throwN_69764, undefined, t162747, uint32_t(3)); });
(void)({ const Value t162751[] = {Value((plain12_69774 ? ({ double t162754 = ({ Value t162753 = get(K2_69751, NM(282), SITE(101877)); (num(t162753) * num(({ const Value t162752[] = {rate_69772, Value(0.3)}; call(G.max3_1913, undefined, t162752, uint32_t(2)); }))); }); (t162754 * (truthy(town2_69757) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10937, "", 1, {Value(S03_69752), someLane_69766, on14_69778, area6_69758, w_69750, Value(fresh5_69773), D11_69775, free4_69760, N8_69753, out10_69749, self}, 2))}; call(throwN_69764, undefined, t162751, uint32_t(3)); });
(void)({ const Value t162755[] = {Value((plain12_69774 ? (num(get(K2_69751, NM(3129), SITE(101878))) * num(rate_69772)) : 0.0)), Value(3.0), Value(function(w10938, "", 2, {Value(S03_69752), someLane_69766, on14_69778, pit3_69767, D11_69775, w_69750, free4_69760, N8_69753}, 2))}; call(throwN_69764, undefined, t162755, uint32_t(3)); });
double sick_69872 = (truthy(({ const Value t162759 = get(K2_69751, NM(360), SITE(101882)); !truthy(t162759) ? t162759 : Value(less(rate_69772, Value(0.7), 1)); })) ? ({ Value t162758 = get(K2_69751, NM(360), SITE(101879)); (num(t162758) * num((equal(get(self, NM(80), SITE(101881)), TX(527)) ? ({ const Value t162756 = w_69750; ({ const Value t162757[] = {Value((S03_69752 + 25.0)), Value(function(w10940, "", 1, {}, 2))}; invoke(t162756, NM(267), SITE(101880), t162757, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t162760[] = {Value((plain12_69774 ? (sick_69872 * num(rate_69772)) : 0.0)), Value(4.0), Value(function(w10941, "", 1, {Value(S03_69752), far8_69762, near14_69761, someLane_69766, on14_69778, j_69748, pit3_69767, w_69750, free4_69760, N8_69753, self}, 2))}; call(throwN_69764, undefined, t162760, uint32_t(3)); });
double wide4_69873 = (equal(get(self, NM(80), SITE(101883)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t162761[] = {Value((plain12_69774 ? (num(get(K2_69751, NM(155), SITE(101884))) * num(rate_69772)) : 0.0)), Value(5.0), Value(function(w10943, "", 1, {Value(S03_69752), on14_69778, w_69750, far8_69762, near14_69761, j_69748, line10_69759, Value(wide4_69873), free4_69760, N8_69753, out10_69749, self}, 2))}; call(throwN_69764, undefined, t162761, uint32_t(3)); });
(void)({ const Value t162762[] = {Value((plain12_69774 ? (num(get(K2_69751, NM(615), SITE(101885))) * num(rate_69772)) : 0.0)), Value(6.0), Value(function(w10944, "", 1, {Value(S03_69752), someLane_69766, on14_69778, j_69748, line10_69759, Value(wide4_69873), w_69750, free4_69760, N8_69753, out10_69749, self}, 2))}; call(throwN_69764, undefined, t162762, uint32_t(3)); });
bool rail4_69874 = less(get(({ const Value t162763 = w_69750; ({ const Value t162764[] = {Value((S03_69752 + 25.0))}; invoke(t162763, NM(661), SITE(101886), t162764, uint32_t(1)); }); }), NM(740), SITE(101887)), Value(0.3), 1);
(void)({ const Value t162765[] = {Value((((plain12_69774 && !truthy(town2_69757)) && !rail4_69874) ? (num(({ const Value t162766 = get(K2_69751, NM(452), SITE(101888)); truthy(t162766) ? t162766 : Value(0.0); })) * num(rate_69772)) : 0.0)), Value(7.0), Value(function(w10945, "", 1, {Value(S03_69752), on14_69778, free4_69760, N8_69753, near14_69761, far8_69762, pit3_69767, self}, 2))}; call(throwN_69764, undefined, t162765, uint32_t(3)); });
}
}
{
bool rail4_69945 = less(get(({ const Value t162767 = w_69750; ({ const Value t162768[] = {Value((S03_69752 + 25.0))}; invoke(t162767, NM(661), SITE(101889), t162768, uint32_t(1)); }); }), NM(740), SITE(101890)), Value(0.3), 1); double dry6_69946 = 1.0;
if (truthy(({ const Value t162770 = ({ const Value t162769 = get(K2_69751, NM(564), SITE(101891)); !truthy(t162769) ? t162769 : Value(plain12_69774); }); !truthy(t162770) ? t162770 : Value(!truthy(town2_69757)); }))) {
(void)({ const Value t162771[] = {Value((({ Value t162772 = get(K2_69751, NM(564), SITE(101892)); (num(t162772) * (0.4 + (num(rate_69772) * 0.5))); }) * (rail4_69945 ? 0.4 : 1.0))), Value(8.0), Value(function(w10946, "", 1, {Value(S03_69752), on14_69778, Value(dry6_69946), free4_69760, N8_69753, near14_69761, far8_69762, pit3_69767, self}, 2))}; call(throwN_69764, undefined, t162771, uint32_t(3)); });
}
}
if (less(({ const Value t162773 = get(K2_69751, NM(2431), SITE(101893)); truthy(t162773) ? t162773 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69951 = Value(function(w10947, "drip2", 4, {Value(S03_69752), pit3_69767, Value(slabs2_69771), self}, 2)); Value much2_69952 = ({ const Value t162774[] = {Value(1.0), Value((0.45 + (num(get(K2_69751, NM(2431), SITE(101894))) * 0.3)))}; call(G.min3_1912, undefined, t162774, uint32_t(2)); });
for (Walk t162775(get(N8_69753, NM(98), SITE(101895))); t162775.next();) { Value i_69960 = t162775.now();
for (Walk t162776(listed({Value(1.0), Value((-1.0))})); t162776.next();) { Value side8_69961 = t162776.now();
{
Value Q6_69962 = ({ const Value t162777 = w_69750; ({ const Value t162778[] = {get(i_69960, NM(103), SITE(101896))}; invoke(t162777, NM(661), SITE(101897), t162778, uint32_t(1)); }); });
{ double l_69963 = 0.0;
for (; ({ double t162781 = l_69963; less(Value(t162781), ({ const Value t162780[] = {Q6_69962, side8_69961}; call(G.lanesOf_300, undefined, t162780, uint32_t(2)); }), 0); }); (l_69963 = (l_69963 + 1.0))) {
{
Value o_69964 = ({ const Value t162782 = self; ({ const Value t162783[] = {get(i_69960, NM(103), SITE(101898)), side8_69961, Value(l_69963)}; invoke(t162782, NM(753), SITE(101899), t162783, uint32_t(3)); }); });
if (!equal(o_69964, null)) {
{ double e_69965 = 0.0;
for (; (e_69965 < 4.0); (e_69965 = (e_69965 + 1.0))) {
{ double p_69966 = 0.0;
for (; (p_69966 < 2.0); (p_69966 = (p_69966 + 1.0))) {
(void)({ const Value t162786[] = {Value(({ Value t162788 = get(i_69960, NM(103), SITE(101900)); (num(t162788) - (num(side8_69961) * ({ double t162787 = (10.4 + (6.6 * e_69965)); (t162787 + (1.5 * p_69966)); }))); })), o_69964, Value((num(much2_69952) * (1.0 - (0.2 * e_69965)))), Value(({ double t162791 = ({ double t162790 = ({ double t162789 = (l_69963 * 8.0); (t162789 + (e_69965 * 2.0)); }); (t162790 + p_69966); }); (t162791 + (less(side8_69961, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69951, undefined, t162786, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t162792(get(N8_69753, NM(1159), SITE(101901))); t162792.next();) { Value i_69967 = t162792.now();
{ double e_69968 = 0.0;
for (; (e_69968 < 5.0); (e_69968 = (e_69968 + 1.0))) {
(void)({ const Value t162794[] = {Value(({ double t162796 = (({ Value t162795 = get(i_69967, NM(103), SITE(101902)); (num(t162795) - num(get(G.STOP_1423, NM(123), SITE(101903)))); }) - 24.0); (t162796 + (6.0 * e_69968)); })), Value(0.0), Value((num(much2_69952) * 0.55)), Value((200.0 + e_69968))}; call(drip2_69951, undefined, t162794, uint32_t(4)); });
} }
}
}
}
for (Walk t162797(({ const Value t162798 = w_69750; ({ const Value t162799[] = {Value((S03_69752 - 90.0)), Value(((S03_69752 + G.CELL8_1903) + 90.0))}; invoke(t162798, NM(663), SITE(101904), t162799, uint32_t(2)); }); })); t162797.next();) { Value t_69969 = t162797.now();
if (equal(get(t_69969, NM(93), SITE(101905)), TX(42))) {
for (Walk t162800(listed({listed({get(t_69969, NM(129), SITE(101906)), Value(1.0)}), listed({get(t_69969, NM(60), SITE(101907)), Value((-1.0))})})); t162800.next();) { const Value t162801 = listOf(t162800.now()); Value X0_69970 = element(t162801, 0.0); Value d_69971 = element(t162801, 1.0);
for (Walk t162802(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162802.next();) { Value u_69972 = t162802.now();
{ Box* e_69973 = box(Value(0.0)); double m3_69974 = 0.0;
for (bool t162803 = false;; t162803 = true) { if (t162803) { e_69973 = box(e_69973->v); (e_69973->v = Value((num(e_69973->v) + 1.0)));
 } if (!less(e_69973->v, Value(7.0), 0)) break;
{
Value h4_69975 = Value(function(w10949, "h4", 1, {X0_69970, Value(reinterpret_cast<uint64_t>(e_69973), 0), u_69972, d_69971, self}, 2)); double l_69976 = (6.0 + (4.0 * num(({ const Value t162804[] = {Value(0.0)}; call(h4_69975, undefined, t162804, uint32_t(1)); })))); Value X_69977 = add(X0_69970, Value((num(d_69971) * ((m3_69974 + (l_69976 / 2.0)) + 0.2)))); Value o_69978 = (less(d_69971, Value(0.0), 1) ? Value(0.0) : ({ const Value t162805 = self; ({ const Value t162806[] = {X_69977, Value((-1.0)), Value(0.0)}; invoke(t162805, NM(753), SITE(101908), t162806, uint32_t(3)); }); }));
(void)(m3_69974 = ({ double t162807 = m3_69974; (t162807 + (l_69976 * (0.8 + (0.14 * num(e_69973->v))))); }));
if ((((equal(o_69978, null) || less(X_69977, Value(S03_69752), 0)) || less(X_69977, Value((S03_69752 + G.CELL8_1903)), 3)) || equal(get(({ const Value t162808 = self; ({ const Value t162809[] = {X_69977}; invoke(t162808, NM(256), SITE(101909), t162809, uint32_t(1)); }); }), NM(83), SITE(101910)), TX(42)))) {
continue;
}
double r4_69979 = (0.24 - (0.012 * num(e_69973->v))); double v_69980 = (less(({ const Value t162810[] = {Value(1.0)}; call(h4_69975, undefined, t162810, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t162811[] = {Value(3.0), X_69977, add(o_69978, u_69972), listed({Value(0.0), Value(0.0), Value(r4_69979), Value((l_69976 * 0.3)), Value((0.05 * v_69980)), Value((l_69976 * 0.24)), Value((r4_69979 * 0.8)), Value((l_69976 * 0.2)), Value(((-0.05) * v_69980)), Value(((-l_69976) * 0.22)), Value((r4_69979 * 0.85)), Value((l_69976 * 0.22)), Value(0.03), Value(((l_69976 * 0.4) * v_69980)), Value((r4_69979 * 0.5)), Value((l_69976 * 0.12))}), made(SHAPE(1491), {Value((0.95 * (1.0 - (num(e_69973->v) / 7.5))))})}; call(pit3_69767, undefined, t162811, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t162812 = self; ({ const Value t162813[] = {j_69748, Value(S03_69752), K2_69751, throwN_69764, on14_69778, line10_69759, someLane_69766}; invoke(t162812, NM(3130), SITE(101911), t162813, uint32_t(7)); }); });
(void)({ const Value t162814 = self; ({ const Value t162815[] = {N8_69753, Value(S03_69752), line10_69759, area6_69758}; invoke(t162814, NM(1043), SITE(101912), t162815, uint32_t(4)); }); });
return out10_69749;
}
// pit3 57109
Value w10926(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69748 = c.fn->held_()[0]; const Value out10_69749 = c.fn->held_()[1]; const Value area6_69758 = c.fn->held_()[2];  Value k_69830 = c[0]; Value X_69831 = c[1]; Value o_69832 = c[2]; Value B14_69833 = c[3]; Value t162866 = c[4]; if (t162866.undef()) t162866 = Value(object()); Value more8_69834 = t162866; 
const Value t162867 = listOf(f957(B14_69833)); Value len3_69835 = element(t162867, 0.0); Value wide4_69836 = element(t162867, 1.0); Value q2_69837 = ({ Obj* t162868 = object(15); t162868->put(NM(152), k_69830); t162868->put(NM(532), Value(({ double t162869 = (num(j_69748) * 16.0); (t162869 + Jmod(num(lengthOf(out10_69749, SITE(101929))), 16.0)); }))); t162868->put(NM(103), X_69831); t162868->put(NM(7), Value((-num(o_69832)))); t162868->put(NM(85), len3_69835); t162868->put(NM(4), wide4_69836); t162868->put(NM(365), B14_69833); t162868->put(NM(129), B14_69833); t162868->put(NM(280), Value((-1.0))); t162868->put(NM(1328), Value(0.5)); t162868->put(NM(516), Value((40.0 * num(({ const Value t162870 = self; ({ const Value t162871[] = {Value(212.0), j_69748, lengthOf(out10_69749, SITE(101930))}; invoke(t162870, NM(140), SITE(101931), t162871, uint32_t(3)); }); }))))); t162868->put(NM(460), Value(0.0)); t162868->put(NM(64), Value(0.0)); t162868->put(NM(472), Value(0.0)); copyInto(t162868, more8_69834); Value{t162868}; }); Value f3_69838 = (equal(k_69830, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69830, Value(1.0)) ? get(q2_69837, NM(472), SITE(101932)) : (equal(k_69830, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69837, NM(472), SITE(101933)))))) : ({ const Value t162875 = ({ Value t162874 = ({ const Value t162872 = self; ({ const Value t162873[] = {X_69831}; invoke(t162872, NM(1538), SITE(101934), t162873, uint32_t(1)); }); }); element(t162874, (num(k_69830) - 3.0)); }); ({ const Value t162876[] = {Value(function(w10927, "", 1, {q2_69837}, 2))}; invoke(t162875, NM(16), SITE(101935), t162876, uint32_t(1)); }); }))));
(void)({ Value t162879 = ({ const Value t162877 = f958(q2_69837, MISSING); ({ const Value t162878[] = {Value(function(w10928, "", 1, {X_69831, o_69832}, 2))}; invoke(t162877, NM(16), SITE(101936), t162878, uint32_t(1)); }); }); f10915(t162879, f3_69838, made(SHAPE(1694), {Value((less(k_69830, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69830, Value(1.0)) ? 1.0 : 0.0)), q2_69837}), out10_69749); });
return undefined;
}
// phone 57441
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value t_70195 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t163481[] = {Value((num(t_70195) * 7.0))}; call(G.sin4_1932, undefined, t163481, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// pee 57516
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value t_70244 = c[0]; 
return made(SHAPE(1706), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t163561[] = {t_70244, Value(7.0), Value(1.2)}; call(G.tog_1943, undefined, t163561, uint32_t(3)); })))))});
}
// tug 57571
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value t_70281 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t163637[] = {Value((num(t_70281) * 6.0))}; call(G.sin4_1932, undefined, t163637, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// balance 57624
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value t_70319 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t163700[] = {Value((num(t_70319) * 3.0))}; call(G.sin4_1932, undefined, t163700, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t163701[] = {Value((num(t_70319) * 3.0))}; call(G.sin4_1932, undefined, t163701, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t163702[] = {Value((num(t_70319) * 3.0))}; call(G.sin4_1932, undefined, t163702, uint32_t(1)); })))), Value(0.88)});
}
// at6 60892
Value w11152(const Call& c) { Globals& G = *now_; (void)c;     Value l_70527 = c[0]; Value x_70528 = c[1]; 
{ double i_70529 = 0.0;
for (; ({ double t164034 = (i_70529 + 1.0); less(Value(t164034), lengthOf(l_70527, SITE(102244)), 0); }); (i_70529 = (i_70529 + 1.0))) {
{
const Value t164035 = listOf(listed({element(l_70527, i_70529), element(l_70527, (i_70529 + 1.0))})); Value a2_70530 = element(t164035, 0.0); Value b_70531 = element(t164035, 1.0);
if (((({ double t164036 = (num(x_70528) - num(element(a2_70530, 0.0))); (t164036 * (num(x_70528) - num(element(b_70531, 0.0)))); }) <= 0.0) && ({ Value t164037 = element(a2_70530, 0.0); !equal(t164037, element(b_70531, 0.0)); }))) {
return ({ const Value t164038[] = {element(a2_70530, 1.0), element(b_70531, 1.0), Value(({ double t164040 = (num(x_70528) - num(element(a2_70530, 0.0))); (t164040 / ({ Value t164039 = element(b_70531, 0.0); (num(t164039) - num(element(a2_70530, 0.0))); })); }))}; call(G.mix3_265, undefined, t164038, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 62514
Value w11249(const Call& c) { (void)c;   const Value B14_70906 = c.fn->held_()[0]; const Value P15_70908 = c.fn->held_()[1];  Value q2_70918 = c[0]; Value e_70919 = c[1]; 
{ double g_70920 = 0.0;
for (; (g_70920 < 3.0); (g_70920 = (g_70920 + 1.0))) {
(void)({ const Value t165225 = B14_70906; ({ const Value t165226[] = {Value(({ double t165227 = ((-6.0) + (num(e_70919) * 1.05)); (t165227 + (g_70920 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70920) & i32(1.0))))), Value(0.15), ({ const Value t165228[] = {q2_70918}; call(P15_70908, undefined, t165228, uint32_t(1)); })}; invoke(t165225, NM(349), SITE(103003), t165226, uint32_t(4)); }); });
} }
return undefined;
}
// lookOf3 63594
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value world_71316 = c[0]; Value i_71317 = c[1]; 
return ({ const Value t166587 = ({ const Value t166586 = ({ const Value t166584 = ({ Value t166578; t166578 = ({ const Value t166579 = get(world_71316, NM(104), SITE(104135)); const Value t166580 = get(t166579, NM(2598), SITE(104136)); if (t166580.none()) goto L166577; ({ const Value t166581[] = {world_71316, i_71317}; call(t166580, t166579, t166581, uint32_t(2)); }); }); L166577: t166578; }); truthy(t166584) ? t166584 : ({ Value t166583 = G.HERE_2139; element(t166583, ({ const Value t166582[] = {world_71316, get(i_71317, NM(103), SITE(104137))}; call(G.peopleAt_1189, undefined, t166582, uint32_t(2)); })); }); }); truthy(t166586) ? t166586 : ({ Value t166585 = G.LOOK5_2136; element(t166585, get(get(world_71316, NM(104), SITE(104138)), NM(80), SITE(104139))); }); }); truthy(t166587) ? t166587 : get(G.LOOK5_2136, NM(816), SITE(104140)); });
}
// clamp8 69765
Value w11512(const Call& c) { (void)c;     Value x_71833 = c[0]; Value t169496 = c[1]; if (t169496.undef()) t169496 = Value(0.0); Value a2_71834 = t169496; Value t169497 = c[2]; if (t169497.undef()) t169497 = Value(1.0); Value b_71835 = t169497; 
return (less(x_71833, a2_71834, 0) ? a2_71834 : (less(x_71833, b_71835, 1) ? b_71835 : x_71833));
}
// function 69890
Value w11522(const Call& c) { (void)c;   const Value R6_71877 = c.fn->held_()[0];   
return Value(less(get(R6_71877, NM(137), SITE(106376)), Value(0.05), 0));
}
// function 70624
Value w11625(const Call& c) { (void)c;   const Value H7_72181 = c.fn->held_()[0]; const Value base11_72184 = c.fn->held_()[1];  Value p_72195 = c[0]; 
return made(SHAPE(1805), {p_72195, ({ const Value t170795 = element(H7_72181, get(p_72195, NM(80), SITE(107431))); truthy(t170795) ? t170795 : listed({base11_72184, Value(0.0)}); })});
}
// tyre 71127
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72731 = c[0]; Value a2_72732 = c[1]; Value x_72733 = c[2]; Value y_72734 = c[3]; Value m3_72735 = c[4]; Value t_72736 = c[5]; Value line10_72737 = c[6]; 
Value P15_72738 = ({ const Value t171607[] = {K2_72731, a2_72732, x_72733, y_72734, m3_72735, line10_72737}; call(G.pen2_2236, undefined, t171607, uint32_t(6)); });
(void)({ const Value t171608 = P15_72738; ({ const Value t171609[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t171610[] = {TX(896)}; call(t_72736, undefined, t171610, uint32_t(1)); })}; invoke(t171608, NM(349), SITE(107977), t171609, uint32_t(4)); }); });
(void)({ const Value t171611 = P15_72738; ({ const Value t171612[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t171613[] = {TX(655)}; call(t_72736, undefined, t171613, uint32_t(1)); }), Value(false)}; invoke(t171611, NM(349), SITE(107978), t171612, uint32_t(5)); }); });
return undefined;
}
// function 72543
Value w11792(const Call& c) { (void)c;     Value a2_73133 = c[0]; Value q2_73134 = c[1]; 
return add(a2_73133, element(q2_73134, 1.0));
}
// function 73194
Value w11896(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_73299 = c.fn->held_()[0]; const Value ox_73312 = c.fn->held_()[1]; const Value oy_73313 = c.fn->held_()[2]; const Value foot8_73304 = c.fn->held_()[3]; const Value torn_73306 = c.fn->held_()[4]; const Value crisp_73305 = c.fn->held_()[5]; const Value base11_73309 = c.fn->held_()[6]; const Value hazy2_73310 = c.fn->held_()[7]; const Value airy2_73311 = c.fn->held_()[8]; const Value Z7_73300 = c.fn->held_()[9]; const Value dark5_73307 = c.fn->held_()[10]; const Value high4_73308 = c.fn->held_()[11]; const Value C7_73301 = c.fn->held_()[12];  Value x_73314 = c[0]; Value y_73315 = c[1]; Value o_73316 = c[2]; 
Value s2_73317 = element(S44_73299, o_73316);
if (less(s2_73317, Value((-0.075)), 0)) {
{
(void)(G.A_2290 = (G.H3_2291 = (G.O_2292 = Value(0.0))));
(void)(G.F__2293 = Value(0.0));
return undefined;
}
}
(void)(G.F__2293 = ({ const Value t173004[] = {s2_73317, Value((-0.012)), Value(0.035)}; call(G.ease_267, undefined, t173004, uint32_t(3)); }));
Value g_73318 = ({ const Value t173005[] = {add(Value((num(x_73314) * 0.95)), ox_73312), add(Value((num(y_73315) * 0.95)), oy_73313)}; call(G.wo_2289, undefined, t173005, uint32_t(2)); }); Value f3_73319 = ({ const Value t173006[] = {add(Value((num(x_73314) * 1.3)), ox_73312), add(Value((num(y_73315) * 1.3)), oy_73313)}; call(G.fb_2288, undefined, t173006, uint32_t(2)); }); Value f22_73320 = ({ const Value t173007[] = {add(Value((num(x_73314) * 4.3)), oy_73313), add(Value((num(y_73315) * 4.3)), ox_73312)}; call(G.fb_2288, undefined, t173007, uint32_t(2)); }); Value f32_73321 = ({ const Value t173008[] = {add(Value((num(x_73314) * 9.1)), ox_73312), add(Value((num(y_73315) * 9.1)), oy_73313)}; call(G.fb_2288, undefined, t173008, uint32_t(2)); }); double low9_73322 = (1.0 - num(({ const Value t173009[] = {y_73315, foot8_73304, add(foot8_73304, Value(0.22))}; call(G.ease_267, undefined, t173009, uint32_t(3)); }))); Value t_73323 = ({ const Value t173010[] = {add(torn_73306, Value((0.5 * low9_73322)))}; call(G.clamp4_264, undefined, t173010, uint32_t(1)); }); double q2_73324 = (num(({ Value t173013 = ({ Value t173012 = ({ Value t173011 = add(s2_73317, Value((0.012 * (num(g_73318) - 0.52)))); add(t173011, Value(((0.012 + (0.022 * num(t_73323))) * num(f22_73320)))); }); add(t173012, Value(((0.008 + (0.008 * num(t_73323))) * num(f32_73321)))); }); add(t173013, Value((num(torn_73306) * ((0.05 * num(f3_73319)) - 0.012)))); })) - (0.01 * low9_73322)); double e_73325 = ({ double t173014 = ((0.022 + (0.035 * (1.0 - num(crisp_73305)))) + (0.055 * low9_73322)); (t173014 + (0.045 * num(torn_73306))); });
(void)(G.A_2290 = Value(({ double t173028 = ({ double t173025 = ({ Value t173021 = ({ const Value t173015[] = {Value(q2_73324), Value((-0.004)), Value(e_73325)}; call(G.ease_267, undefined, t173015, uint32_t(3)); }); Jmax(num(t173021), ({ double t173020 = (0.42 * num(({ const Value t173016[] = {({ Value t173017 = add(s2_73317, Value((0.03 * num(f3_73319)))); add(t173017, Value((0.034 * num(f22_73320)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_267, undefined, t173016, uint32_t(3)); }))); (t173020 * num(({ const Value t173018[] = {({ Value t173019 = add(Value(0.55), f3_73319); add(t173019, Value((0.8 * num(f22_73320)))); })}; call(G.clamp4_264, undefined, t173018, uint32_t(1)); }))); })); }); (t173025 * num(({ const Value t173022[] = {y_73315, Value(({ double t173023 = (num(foot8_73304) - 0.016); (t173023 + (num(base11_73309) * num(f3_73319))); })), ({ Value t173024 = add(foot8_73304, Value(0.03)); add(t173024, Value((num(base11_73309) * num(add(Value(1.4), f3_73319))))); })}; call(G.ease_267, undefined, t173022, uint32_t(3)); }))); }); (t173028 * num(({ const Value t173026[] = {Value((1.0 - num(hazy2_73310))), Value(1.0), ({ const Value t173027[] = {y_73315, foot8_73304, add(foot8_73304, Value(0.3))}; call(G.ease_267, undefined, t173027, uint32_t(3)); })}; call(G.mix3_265, undefined, t173026, uint32_t(3)); }))); })));
if (less(airy2_73311, Value(0.0), 1)) {
(void)(G.A_2290 = Value(({ Value t173031 = G.A_2290; (num(t173031) * (1.0 - (num(airy2_73311) * (1.0 - num(({ const Value t173029[] = {({ Value t173030 = add(s2_73317, Value((0.03 * num(f3_73319)))); add(t173030, Value((0.02 * num(f22_73320)))); }), Value(0.0), Value(0.13)}; call(G.ease_267, undefined, t173029, uint32_t(3)); })))))); })));
}
(void)(G.H3_2291 = ({ Value t173033 = ({ Value t173032 = element(Z7_73300, o_73316); add(t173032, Value((0.004 * num(g_73318)))); }); add(t173033, Value((0.01 * num(f3_73319)))); }));
(void)(G.O_2292 = ({ const Value t173034[] = {({ Value t173040 = ({ Value t173039 = ({ Value t173038 = ({ double t173037 = (num(dark5_73307) * (1.0 - num(({ const Value t173035[] = {y_73315, foot8_73304, add(foot8_73304, high4_73308)}; call(G.ease_267, undefined, t173035, uint32_t(3)); })))); add(Value(t173037), ({ const Value t173036[] = {element(C7_73301, o_73316)}; call(G.clamp4_264, undefined, t173036, uint32_t(1)); })); }); add(t173038, Value((0.5 * Jmin(0.0, num(element(C7_73301, o_73316)))))); }); add(t173039, Value((0.05 * (1.0 - num(g_73318))))); }); add(t173040, Value((0.1 * num(f3_73319)))); })}; call(G.clamp4_264, undefined, t173034, uint32_t(1)); }));
return undefined;
}
// wisp 73479
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73577 = c[0]; Value seed2_73578 = c[1]; Value ph_73579 = c[2]; 
Value r4_73580 = ({ const Value t173480[] = {seed2_73578, Value(18.0)}; call(G.dice3_2294, undefined, t173480, uint32_t(2)); }); Value l_73581 = Value(array()); double n3_73582 = (3.0 + double(i32((num(call(r4_73580, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73583 = ({ const Value t173481[] = {Value((-0.42)), Value(0.42)}; call(r4_73580, undefined, t173481, uint32_t(2)); }); Value q0_73584 = ({ const Value t173482[] = {Value(0.0), Value(9.0)}; call(r4_73580, undefined, t173482, uint32_t(2)); });
{ double i_73585 = 0.0;
for (; (i_73585 < n3_73582); (i_73585 = (i_73585 + 1.0))) {
(void)({ const Value t173484 = l_73581; ({ const Value t173485[] = {listed({Value((num(W9_73577) * num(({ const Value t173486[] = {Value(0.28), Value(0.72)}; call(r4_73580, undefined, t173486, uint32_t(2)); })))), ({ const Value t173487[] = {Value(0.3), Value(0.7)}; call(r4_73580, undefined, t173487, uint32_t(2)); }), Value((num(W9_73577) * num(({ const Value t173488[] = {Value(0.22), Value(0.42)}; call(r4_73580, undefined, t173488, uint32_t(2)); })))), ({ const Value t173489[] = {Value(0.07), Value(0.17)}; call(r4_73580, undefined, t173489, uint32_t(2)); }), add(ang_73583, ({ const Value t173490[] = {Value((-0.16)), Value(0.16)}; call(r4_73580, undefined, t173490, uint32_t(2)); })), ({ const Value t173491[] = {Value((-0.6)), Value(0.6)}; call(r4_73580, undefined, t173491, uint32_t(2)); }), ({ const Value t173492[] = {Value(0.55), Value(1.0)}; call(r4_73580, undefined, t173492, uint32_t(2)); }), ({ const Value t173493[] = {Value(0.0), Value(9.0)}; call(r4_73580, undefined, t173493, uint32_t(2)); }), ({ const Value t173494[] = {Value((-0.5)), Value(0.5)}; call(r4_73580, undefined, t173494, uint32_t(2)); })})}; invoke(t173484, NM(2), SITE(109081), t173485, uint32_t(1)); }); });
} }
return Value(function(w11919, "", 2, {q0_73584, ph_73579, l_73581}, 2));
}
// put 75213
Value w12000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_74137 = c[0]; Value t174621 = c[1]; if (t174621.undef()) t174621 = Value(false); Value at19_74138 = t174621; 
(void)({ const Value t174622 = (truthy(element(G.WEATHERS_2361, choice2_74137)) ? choice2_74137 : Value(0.0)); set(self, NM(3192), t174622, SITE(109966)); t174622; });
(void)({ const double t174623 = (truthy(at19_74138) ? 0.0 : 90.0); set(self, NM(1300), Value(t174623), SITE(109967)); t174623; });
if (({ Value t174624 = get(self, NM(3192), SITE(109968)); equal(t174624, Value(G.RANDOM_2363)); })) {
{
(void)({ const double t174625 = 0.0; set(self, NM(3199), Value(t174625), SITE(109969)); t174625; });
(void)({ const double t174626 = 3.0; set(self, NM(113), Value(t174626), SITE(109970)); t174626; });
if (truthy(at19_74138)) {
(void)({ const Value t174627 = self; ({ const Value t174628[] = {TX(12032), Value(0.0)}; invoke(t174627, NM(610), SITE(109971), t174628, uint32_t(2)); }); });
}
(void)({ const double t174629 = (truthy(at19_74138) ? 1.0 : 20.0); set(self, NM(3200), Value(t174629), SITE(109972)); t174629; });
return undefined;
}
}
(void)({ const Value t174630 = self; ({ const Value t174631[] = {(({ Value t174633 = get(self, NM(3192), SITE(109975)); equal(t174633, Value(G.LIVE2_2362)); }) ? (truthy(get(self, NM(780), SITE(109973))) ? TX(12033) : TX(3549)) : ({ Value t174632 = G.WEATHERS_2361; element(t174632, get(self, NM(3192), SITE(109974))); })), Value((truthy(at19_74138) ? 0.0 : 9.0))}; invoke(t174630, NM(610), SITE(109976), t174631, uint32_t(2)); }); });
if (!truthy(at19_74138)) {
(void)({ const Value t174635 = add(({ const Value t174634 = get(self, NM(2600), SITE(109977)); truthy(t174634) ? t174634 : Value(0.0); }), Value(1.0)); set(self, NM(2600), t174635, SITE(109978)); t174635; });
}
return undefined;
}
// name 75338
Value w12019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74184 = get(self, NM(1294), SITE(110094)); Value n3_74185 = get(self, NM(219), SITE(110095)); Value names6_74186 = made(SHAPE(1853), {TX(12032), TX(12052), TX(12053), TX(12044)});
if (truthy(({ const Value t174752 = ({ const Value t174751 = o_74184; !truthy(t174751) ? t174751 : Value(less(get(o_74184, NM(542), SITE(110096)), Value(0.05), 1)); }); !truthy(t174752) ? t174752 : Value(((equal(n3_74185, TX(12043)) || equal(n3_74185, TX(12042))) || equal(n3_74185, TX(12044)))); }))) {
return (less(get(o_74184, NM(1111), SITE(110097)), Value(0.5), 1) ? (equal(n3_74185, TX(12044)) ? TX(12054) : TX(12049)) : n3_74185);
}
return ({ const Value t174753 = element(names6_74186, n3_74185); truthy(t174753) ? t174753 : n3_74185; });
}
// floor 75450
Value w12023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74215 = c[0]; 
double G23_74216 = 1000.0; double u_74217 = (num(s2_74215) / G23_74216); double i_74218 = std::floor(u_74217); Value low9_74219 = Value(function(w12024, "low9", 1, {Value(G23_74216), self}, 2));
return ({ const Value t174979[] = {({ const Value t174980[] = {Value(i_74218)}; call(low9_74219, undefined, t174980, uint32_t(1)); }), ({ const Value t174981[] = {Value((i_74218 + 1.0))}; call(low9_74219, undefined, t174981, uint32_t(1)); }), ({ const Value t174982[] = {Value((u_74217 - i_74218)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174982, uint32_t(3)); })}; call(G.mix3_265, undefined, t174979, uint32_t(3)); });
}
// P15 76334
Value w12092(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74580 = c.fn->held_()[0]; const Value y_74581 = c.fn->held_()[1];  Value col_74603 = c[0]; Value a2_74604 = c[1]; 
return ({ const Value t176247 = self; ({ const Value t176248[] = {K2_74580, get(y_74581, NM(522), SITE(111343)), col_74603, a2_74604}; invoke(t176247, NM(193), SITE(111344), t176248, uint32_t(4)); }); });
}
// mirror 77443
Value w12182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75277 = c[0]; Value front7_75278 = c[1]; Value rear2_75279 = c[2]; Value y_75280 = c[3]; Value m3_75281 = c[4]; 
const Value t177921 = K2_75277; needObject(t177921); Value c2_75282 = get(t177921, NM(186), SITE(112745)); Value css12_75283 = get(t177921, NM(479), SITE(112746)); Value LAMP11_75284 = get(t177921, NM(1451), SITE(112747)); Value RED22_75285 = get(t177921, NM(1453), SITE(112748)); Value L5_75286 = get(t177921, NM(207), SITE(112749)); Value here3_75287 = get(t177921, NM(504), SITE(112750)); double a2_75288 = ({ double t177923 = (0.8 * num(({ const Value t177922[] = {Value((num(get(L5_75286, NM(65), SITE(112751))) * 1.2))}; call(G.clamp4_264, undefined, t177922, uint32_t(1)); }))); (t177923 * num(get(here3_75287, NM(729), SITE(112752)))); }); double h4_75289 = Jmin(9.0, (0.5 * num(m3_75281))); double wob_75290 = (std::sin(num(add(Value((num(get(K2_75277, NM(507), SITE(112753))) * 9.0)), front7_75278))) * 0.5);
for (Walk t177924(listed({listed({front7_75278, LAMP11_75284, Value(0.8)}), listed({rear2_75279, RED22_75285, Value(0.75)})})); t177924.next();) { const Value t177925 = listOf(t177924.now()); Value x_75291 = element(t177925, 0.0); Value col_75292 = element(t177925, 1.0); Value k_75293 = element(t177925, 2.0);
{
Value g_75294 = ({ const Value t177926 = c2_75282; ({ const Value t177927[] = {Value(0.0), y_75280, Value(0.0), add(y_75280, Value(h4_75289))}; invoke(t177926, NM(301), SITE(112754), t177927, uint32_t(4)); }); });
(void)({ const Value t177928 = g_75294; ({ const Value t177929[] = {Value(0.0), ({ const Value t177930[] = {col_75292, Value((num(k_75293) * a2_75288))}; call(css12_75283, undefined, t177930, uint32_t(2)); })}; invoke(t177928, NM(45), SITE(112755), t177929, uint32_t(2)); }); });
(void)({ const Value t177931 = g_75294; ({ const Value t177932[] = {Value(1.0), ({ const Value t177933[] = {col_75292, Value(0.0)}; call(css12_75283, undefined, t177933, uint32_t(2)); })}; invoke(t177931, NM(45), SITE(112756), t177932, uint32_t(2)); }); });
(void)({ const Value t177934 = g_75294; set(c2_75282, NM(27), t177934, SITE(112757)); t177934; });
(void)({ const Value t177935 = c2_75282; ({ const Value t177936[] = {Value(((num(x_75291) - 0.9) + wob_75290)), y_75280, Value(1.8), Value(h4_75289)}; invoke(t177935, NM(46), SITE(112758), t177936, uint32_t(4)); }); });
(void)({ const double t177937 = 0.4; set(c2_75282, NM(30), Value(t177937), SITE(112759)); t177937; });
(void)({ const Value t177938 = c2_75282; ({ const Value t177939[] = {Value(((num(x_75291) - 2.6) + wob_75290)), y_75280, Value(5.2), Value((h4_75289 * 0.7))}; invoke(t177938, NM(46), SITE(112760), t177939, uint32_t(4)); }); });
(void)({ const double t177940 = 1.0; set(c2_75282, NM(30), Value(t177940), SITE(112761)); t177940; });
}
}
return undefined;
}
// basket 78566
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value p_76056 = c[0]; Value t179474 = c[1]; if (t179474.undef()) t179474 = Value(object()); Value s2_76057 = t179474; 
(void)({ const Value t179475 = p_76056; ({ const Value t179476[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t179475, NM(239), SITE(113812), t179476, uint32_t(3)); }); });
(void)({ const Value t179477 = p_76056; ({ const Value t179478[] = {TX(12183), ({ const Value t179479 = p_76056; ({ const Value t179480[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12184)}), listed({Value(1.0), TX(12185)})}; invoke(t179479, NM(127), SITE(113813), t179480, uint32_t(6)); }); })}; invoke(t179477, NM(473), SITE(113814), t179478, uint32_t(2)); }); });
{ double n3_76058 = 0.0;
for (; (n3_76058 < 9.0); (n3_76058 = (n3_76058 + 1.0))) {
(void)({ const Value t179482 = p_76056; ({ const Value t179483[] = {listed({listed({Value((0.06 + (n3_76058 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_76058 * 0.078))), Value(0.15)})}), TX(12186), Value(0.01)}; invoke(t179482, NM(117), SITE(113815), t179483, uint32_t(3)); }); });
} }
(void)({ const Value t179484 = p_76056; ({ const Value t179485[] = {TX(12187), TX(12188), Value(0.0)}; invoke(t179484, NM(473), SITE(113816), t179485, uint32_t(3)); }); });
if (truthy(get(s2_76057, NM(488), SITE(113817)))) {
{
(void)({ const Value t179486 = p_76056; ({ const Value t179487[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179486, NM(117), SITE(113818), t179487, uint32_t(3)); }); });
(void)({ const Value t179488 = p_76056; ({ const Value t179489[] = {Value(0.68), Value(0.66), Value(function(w12284, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t179488, NM(638), SITE(113819), t179489, uint32_t(4)); }); });
(void)({ const Value t179490 = p_76056; ({ const Value t179491[] = {TX(12189), Value(0.68), Value(0.665), Value(0.085), TX(12190)}; invoke(t179490, NM(174), SITE(113820), t179491, uint32_t(5)); }); });
(void)({ const Value t179492 = p_76056; ({ const Value t179493[] = {TX(4163), Value(0.68), Value(0.575), Value(0.085), TX(12190)}; invoke(t179492, NM(174), SITE(113821), t179493, uint32_t(5)); }); });
}
}
if (truthy(get(s2_76057, NM(626), SITE(113822)))) {
{
(void)({ const Value t179494 = p_76056; ({ const Value t179495[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179494, NM(117), SITE(113823), t179495, uint32_t(3)); }); });
(void)({ const Value t179496 = p_76056; ({ const Value t179497[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12130)}; invoke(t179496, NM(61), SITE(113824), t179497, uint32_t(5)); }); });
(void)({ const Value t179498 = p_76056; ({ const Value t179499[] = {element(get(s2_76057, NM(626), SITE(113825)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3996)}; invoke(t179498, NM(174), SITE(113826), t179499, uint32_t(5)); }); });
(void)({ const Value t179500 = p_76056; ({ const Value t179501[] = {element(get(s2_76057, NM(626), SITE(113827)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4310)}; invoke(t179500, NM(174), SITE(113828), t179501, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78706
Value w12315(const Call& c) { (void)c;   const Value p_76120 = c.fn->held_()[0]; const Value r4_76122 = c.fn->held_()[1];  const Value t179682 = listOf(c[0]); Value x_76123 = element(t179682, 0.0); Value y_76124 = element(t179682, 1.0); Value n3_76125 = c[1]; 
return ({ const Value t179683 = p_76120; ({ const Value t179684[] = {x_76123, y_76124, Value(function(w12316, "", 1, {n3_76125, r4_76122}, 2))}; invoke(t179683, NM(638), SITE(113933), t179684, uint32_t(3)); }); });
}
// function 78900
Value w12332(const Call& c) { (void)c;   const Value o_76175 = c.fn->held_()[0];  Value p3_76177 = c[0]; 
return f2063(p3_76177, o_76175);
}
// function 79814
Value w12410(const Call& c) { (void)c;     Value v_76489 = c[0]; 
return Value((num(v_76489) * 0.8));
}
// lin1 80656
Value w12444(const Call& c) { (void)c;     Value v_76741 = c[0]; 
return Value((less((v_76741 = Value((num(v_76741) / 255.0))), Value(0.04045), 2) ? (num(v_76741) / 12.92) : Jpow((num(add(v_76741, Value(0.055))) / 1.055), 2.4)));
}
// boulder 82000
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77241 = c[0]; 
Value l_77242 = Value(array()); Value c2_77243 = Value(array());
{ double i_77244 = 0.0;
for (; (i_77244 <= 7.0); (i_77244 = (i_77244 + 1.0))) {
{
double a2_77245 = (M_PI * (1.0 - (i_77244 / 7.0))); double r4_77246 = (0.84 + (0.22 * num(({ const Value t181896[] = {s2_77241, Value(i_77244)}; call(G.hash_268, undefined, t181896, uint32_t(2)); })))); Value p_77247 = listed({Value(((std::cos(a2_77245) * r4_77246) * (1.0 + (0.3 * num(({ const Value t181897[] = {s2_77241, Value(20.0)}; call(G.hash_268, undefined, t181897, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_77245), 0.72) * r4_77246) * (0.7 + (0.2 * num(({ const Value t181898[] = {s2_77241, Value(21.0)}; call(G.hash_268, undefined, t181898, uint32_t(2)); })))))))});
(void)({ const Value t181899 = l_77242; ({ const Value t181900[] = {p_77247}; invoke(t181899, NM(2), SITE(115332), t181900, uint32_t(1)); }); });
if (((i_77244 > 1.0) && (i_77244 < 7.0))) {
(void)({ const Value t181901 = c2_77243; ({ const Value t181902[] = {p_77247}; invoke(t181901, NM(2), SITE(115333), t181902, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181908 = listed({({ Arr* t181903 = array(2); spread(t181903, c2_77243); spread(t181903, ({ const Value t181906 = ({ const Value t181905 = ({ const Value t181904 = c2_77243; invoke(t181904, NM(74), SITE(115334), nullptr, uint32_t(0)); }); invoke(t181905, NM(59), SITE(115335), nullptr, uint32_t(0)); }); ({ const Value t181907[] = {Value(function(w12530, "", 2, {s2_77241}, 2))}; invoke(t181906, NM(16), SITE(115336), t181907, uint32_t(1)); }); })); Value{t181903}; })}); set(l_77242, NM(486), t181908, SITE(115337)); t181908; });
return l_77242;
}
// lakeferry 87354
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77588 = c[0]; Value i_77589 = c[1]; Value T6_77590 = c[2]; 
for (Walk t182584(listed({Value(0.0), Value(1.0)})); t182584.next();) { Value e_77591 = t182584.now();
{
(void)({ const Value t182585 = get(K2_77588, NM(186), SITE(115673)); invoke(t182585, NM(35), SITE(115674), nullptr, uint32_t(0)); });
Value A3_77592 = ({ const Value t182586[] = {K2_77588, i_77589, ({ Obj* t182587 = object(2); copyInto(t182587, T6_77590); t182587->put(NM(61), Value(function(w12588, "r", 1, {T6_77590, e_77591}, 2))); Value{t182587}; }), Value((truthy(e_77591) ? 5.0 : 5.4)), Value(680.0), Value(({ double t182588 = Jmax(150.0, num(get(i_77589, NM(522), SITE(115675)))); (t182588 + (num(e_77591) * 34.0)); }))}; call(G.afloat2_2724, undefined, t182586, uint32_t(6)); });
if (truthy(A3_77592)) {
{
Value P15_77594 = ({ Value t182590 = get(A3_77592, NM(807), SITE(115676)); f419(K2_77588, t182590, made(SHAPE(273), {Value(({ Value t182589 = get(A3_77592, NM(370), SITE(115677)); (num(t182589) * (truthy(e_77591) ? (-1.0) : 1.0)); }))})); }); Value w_77595 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77591)) {
{
(void)({ const Value t182591 = P15_77594; ({ const Value t182592[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t182591, NM(487), SITE(115678), t182592, uint32_t(2)); }); });
(void)({ const Value t182593 = P15_77594; ({ const Value t182594[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t182593, NM(210), SITE(115679), t182594, uint32_t(3)); }); });
(void)({ const Value t182595 = P15_77594; ({ const Value t182596[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77595}; invoke(t182595, NM(487), SITE(115680), t182596, uint32_t(2)); }); });
(void)({ const Value t182597 = P15_77594; ({ const Value t182598[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77589, NM(516), SITE(115681)), Value(4.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182597, NM(495), SITE(115682), t182598, uint32_t(10)); }); });
(void)({ const Value t182599 = get(K2_77588, NM(186), SITE(115683)); invoke(t182599, NM(40), SITE(115684), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t182600[] = {K2_77588, P15_77594, Value((-26.0)), Value(40.0)}; call(G.wake3_2725, undefined, t182600, uint32_t(4)); });
(void)({ const Value t182601 = P15_77594; ({ const Value t182602[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77595}; invoke(t182601, NM(487), SITE(115685), t182602, uint32_t(2)); }); });
(void)({ const Value t182603 = P15_77594; ({ const Value t182604[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77592, NM(302), SITE(115686))))))}; invoke(t182603, NM(210), SITE(115687), t182604, uint32_t(3)); }); });
(void)({ const Value t182605 = P15_77594; ({ const Value t182606[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77595}; invoke(t182605, NM(488), SITE(115688), t182606, uint32_t(5)); }); });
(void)({ const Value t182607 = P15_77594; ({ const Value t182608[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77589, NM(516), SITE(115689)), made(SHAPE(514), {Value(1.0)})}; invoke(t182607, NM(495), SITE(115690), t182608, uint32_t(10)); }); });
(void)({ const Value t182609 = P15_77594; ({ const Value t182610[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77595}; invoke(t182609, NM(488), SITE(115691), t182610, uint32_t(5)); }); });
(void)({ const Value t182611 = P15_77594; ({ const Value t182612[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77589, NM(516), SITE(115692)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182611, NM(495), SITE(115693), t182612, uint32_t(10)); }); });
(void)({ const Value t182613 = P15_77594; ({ const Value t182614[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77595}; invoke(t182613, NM(487), SITE(115694), t182614, uint32_t(2)); }); });
(void)({ const Value t182615 = P15_77594; ({ const Value t182616[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t182615, NM(488), SITE(115695), t182616, uint32_t(5)); }); });
(void)({ const Value t182617 = P15_77594; ({ const Value t182618[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77594, NM(190), SITE(115696)), Value(0.9)}; invoke(t182617, NM(210), SITE(115697), t182618, uint32_t(3)); }); });
if ((less(get(get(K2_77588, NM(207), SITE(115698)), NM(577), SITE(115699)), Value((-2.0)), 1) && less(get(get(K2_77588, NM(504), SITE(115700)), NM(542), SITE(115701)), Value(0.2), 0))) {
{ double q2_77596 = 0.0;
for (; (q2_77596 < 8.0); (q2_77596 = (q2_77596 + 1.0))) {
(void)({ const Value t182620 = P15_77594; ({ const Value t182621[] = {Value(((-16.0) + (q2_77596 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t182622 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t182622, Jmod(q2_77596, 3.0)); }), Value(false)}; invoke(t182620, NM(488), SITE(115702), t182621, uint32_t(6)); }); });
} }
}
(void)({ const Value t182623[] = {K2_77588, P15_77594, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1042, undefined, t182623, uint32_t(5)); });
}
}
(void)({ const Value t182624 = get(K2_77588, NM(186), SITE(115703)); invoke(t182624, NM(40), SITE(115704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marble 87958
Value w12629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77960 = c[0]; Value i_77961 = c[1]; Value T6_77962 = c[2]; 
Value g_77963 = ({ const Value t183727 = K2_77960; ({ const Value t183728[] = {Value(0.5), get(T6_77962, NM(302), SITE(116392))}; invoke(t183727, NM(34), SITE(116393), t183728, uint32_t(2)); }); }); Value P15_77964 = f419(K2_77960, T6_77962, made(SHAPE(1560), {g_77963, Value((less(({ const Value t183729 = T6_77962; ({ const Value t183730[] = {Value(1.0)}; invoke(t183729, NM(61), SITE(116394), t183730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77965 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77966 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77967 = 0.0;
for (; (e_77967 <= 26.0); (e_77967 = (e_77967 + 1.0))) {
{
double u_77968 = (e_77967 / 26.0);
(void)({ const Value t183732 = hill__77966; ({ const Value t183733[] = {listed({Value(((-116.0) + (236.0 * u_77968))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77968)))), 0.8)) + (14.0 * num(({ const Value t183734[] = {get(i_77961, NM(516), SITE(116395)), Value(6.0), Value((u_77968 * 7.0))}; call(G.noise_269, undefined, t183734, uint32_t(3)); })))) - 4.0))})}; invoke(t183732, NM(2), SITE(116396), t183733, uint32_t(1)); }); });
}
} }
(void)({ const Value t183735 = hill__77966; ({ const Value t183736[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t183735, NM(2), SITE(116397), t183736, uint32_t(1)); }); });
(void)({ const Value t183737 = P15_77964; ({ const Value t183738[] = {hill__77966, ({ const Value t183739[] = {K2_77960, get(i_77961, NM(522), SITE(116398)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1295, undefined, t183739, uint32_t(4)); })}; invoke(t183737, NM(487), SITE(116399), t183738, uint32_t(2)); }); });
{ double e_77969 = 0.0;
for (; (e_77969 < 16.0); (e_77969 = (e_77969 + 1.0))) {
{
double a2_77970 = (less(({ const Value t183745 = T6_77962; ({ const Value t183746[] = {Value(20.0), Value(e_77969)}; invoke(t183745, NM(61), SITE(116402), t183746, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t183741 = T6_77962; ({ const Value t183742[] = {Value(21.0), Value(e_77969)}; invoke(t183741, NM(61), SITE(116400), t183742, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t183743 = T6_77962; ({ const Value t183744[] = {Value(21.0), Value(e_77969)}; invoke(t183743, NM(61), SITE(116401), t183744, uint32_t(2)); }); })))));
(void)({ const Value t183747 = P15_77964; ({ const Value t183748[] = {Value(a2_77970), Value(((-4.0) + ((26.0 * num(({ const Value t183749 = T6_77962; ({ const Value t183750[] = {Value(22.0), Value(e_77969)}; invoke(t183749, NM(61), SITE(116403), t183750, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77970) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t183751 = T6_77962; ({ const Value t183752[] = {Value(23.0), Value(e_77969)}; invoke(t183751, NM(61), SITE(116404), t183752, uint32_t(2)); }); }))))), TX(499), Value(e_77969)}; invoke(t183747, NM(500), SITE(116405), t183748, uint32_t(5)); }); });
}
} }
{ Box* e_77971 = box(Value(0.0));
for (bool t183753 = false;; t183753 = true) { if (t183753) { e_77971 = box(e_77971->v); (e_77971->v = Value((num(e_77971->v) + 1.0)));
 } if (!less(e_77971->v, Value(6.0), 0)) break;
{
double a2_77972 = ({ double t183756 = ((-62.0) + (num(e_77971->v) * 9.0)); (t183756 + (6.0 * num(({ const Value t183754 = T6_77962; ({ const Value t183755[] = {Value(1.0), e_77971->v}; invoke(t183754, NM(61), SITE(116406), t183755, uint32_t(2)); }); })))); }); double W9_77973 = (128.0 - (num(e_77971->v) * 15.0));
(void)({ const Value t183757 = P15_77964; ({ const Value t183758[] = {Value(a2_77972), Value(((num(e_77971->v) * 13.0) - 4.0)), Value(W9_77973), Value(13.4), (truthy(double(i32(num(e_77971->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77965)}; invoke(t183757, NM(488), SITE(116407), t183758, uint32_t(5)); }); });
(void)({ const Value t183759 = P15_77964; ({ const Value t183760[] = {({ const Value t183761 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t183762[] = {Value(function(w12630, "", 1, {Value(a2_77972), Value(W9_77973), Value(reinterpret_cast<uint64_t>(e_77971), 0)}, 2))}; invoke(t183761, NM(16), SITE(116408), t183762, uint32_t(1)); }); }), ({ const Value t183763 = K2_77960; ({ const Value t183764[] = {G.BLACK3_1032, Value(0.18)}; invoke(t183763, NM(479), SITE(116409), t183764, uint32_t(2)); }); }), Value(0.7)}; invoke(t183759, NM(210), SITE(116410), t183760, uint32_t(3)); }); });
}
} }
(void)({ const Value t183765 = P15_77964; ({ const Value t183766[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77964, NM(302), SITE(116411))))))}; invoke(t183765, NM(210), SITE(116412), t183766, uint32_t(3)); }); });
(void)({ const Value t183767 = P15_77964; ({ const Value t183768[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77965}; invoke(t183767, NM(488), SITE(116413), t183768, uint32_t(5)); }); });
{ double e_77975 = 0.0;
for (; (e_77975 < 5.0); (e_77975 = (e_77975 + 1.0))) {
(void)({ const Value t183770 = P15_77964; ({ const Value t183771[] = {Value(((-104.0) + (e_77975 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t183772 = T6_77962; ({ const Value t183773[] = {Value(3.0), Value(e_77975)}; invoke(t183772, NM(61), SITE(116414), t183773, uint32_t(2)); }); }))))), w_77965}; invoke(t183770, NM(488), SITE(116415), t183771, uint32_t(5)); }); });
} }
return undefined;
}
// function 89331
Value w12800(const Call& c) { (void)c;     Value a2_78690 = c[0]; 
return listed({listed({a2_78690, Value(0.0)}), listed({a2_78690, Value(1.05)})});
}
// hexed 89970
Value w12855(const Call& c) { (void)c;     Value h4_78910 = c[0]; 
return ({ const Value t185793 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t185794[] = {Value(function(w12856, "", 1, {h4_78910}, 2))}; invoke(t185793, NM(16), SITE(117682), t185794, uint32_t(1)); }); });
}
// sternwheeler 94704
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80900 = c[0]; Value i_80901 = c[1]; Value T6_80902 = c[2]; 
Value o_80903 = ({ const Value t190773[] = {K2_80900, i_80901, T6_80902, Value(2.6), Value(900.0)}; call(G.afloat2_2724, undefined, t190773, uint32_t(5)); });
if (!truthy(o_80903)) {
return undefined;
}
Value P15_80904 = ({ const Value t190774[] = {K2_80900, get(o_80903, NM(807), SITE(120700)), made(SHAPE(1891), {get(o_80903, NM(370), SITE(120701)), Value(Jmax(1.0, (1.5 / num(get(o_80903, NM(302), SITE(120702))))))})}; call(G.kit3_3002, undefined, t190774, uint32_t(3)); }); Value W9_80905 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t190775 = P15_80904; ({ const Value t190776[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_80905}; invoke(t190775, NM(487), SITE(120703), t190776, uint32_t(2)); }); });
(void)({ const Value t190777 = P15_80904; ({ const Value t190778[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_80905}; invoke(t190777, NM(488), SITE(120704), t190778, uint32_t(5)); }); });
(void)({ const Value t190779 = P15_80904; ({ const Value t190780[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_80905}; invoke(t190779, NM(488), SITE(120705), t190780, uint32_t(5)); }); });
(void)({ const Value t190781 = P15_80904; ({ const Value t190782[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_80905}; invoke(t190781, NM(488), SITE(120706), t190782, uint32_t(5)); }); });
for (Walk t190783(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t190783.next();) { const Value t190784 = listOf(t190783.now()); Value a2_80907 = element(t190784, 0.0); Value b_80908 = element(t190784, 1.0); Value n3_80909 = element(t190784, 2.0);
(void)({ const Value t190785 = P15_80904; ({ const Value t190786[] = {a2_80907, b_80908, n3_80909, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_80901, NM(516), SITE(120707)), n3_80909), made(SHAPE(519), {Value(0.95)})}; invoke(t190785, NM(495), SITE(120708), t190786, uint32_t(10)); }); });
}
for (Walk t190787(listed({Value(4.1), Value(6.5)})); t190787.next();) { Value b_80910 = t190787.now();
(void)({ const Value t190788 = P15_80904; ({ const Value t190789[] = {({ Arr* t190790 = array(3); t190790->push(listed({listed({Value((-16.0)), b_80910}), listed({Value(14.0), b_80910})})); t190790->push(listed({listed({Value((-16.0)), add(b_80910, Value(0.9))}), listed({Value(14.0), add(b_80910, Value(0.9))})})); spread(t190790, ({ const Value t190791 = global(NM(122), SITE(120709)); ({ const Value t190792[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13249, "", 2, {b_80910}, 2))}; invoke(t190791, NM(123), SITE(120710), t190792, uint32_t(2)); }); })); Value{t190790}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t190788, NM(210), SITE(120711), t190789, uint32_t(3)); }); });
}
for (Walk t190793(listed({Value(1.0), Value(5.0)})); t190793.next();) { Value a2_80913 = t190793.now();
{
(void)({ const Value t190794 = P15_80904; ({ const Value t190795[] = {a2_80913, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190794, NM(496), SITE(120712), t190795, uint32_t(5)); }); });
(void)({ const Value t190796 = P15_80904; ({ const Value t190797[] = {listed({listed({Value((num(a2_80913) - 0.4)), Value(14.1)}), listed({Value((num(a2_80913) - 0.1)), Value(14.8)}), listed({add(a2_80913, Value(1.2)), Value(14.8)}), listed({add(a2_80913, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t190796, NM(487), SITE(120713), t190797, uint32_t(2)); }); });
}
}
if (less(get(get(K2_80900, NM(504), SITE(120714)), NM(542), SITE(120715)), Value(0.5), 0)) {
(void)({ const Value t190798 = P15_80904; ({ const Value t190799[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t190798, NM(499), SITE(120716), t190799, uint32_t(7)); }); });
}
double w_80906 = (num(get(K2_80900, NM(507), SITE(120717))) * 1.3);
(void)({ const Value t190800 = P15_80904; ({ const Value t190801[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t190800, NM(349), SITE(120718), t190801, uint32_t(4)); }); });
(void)({ const Value t190802 = P15_80904; ({ const Value t190803[] = {({ const Value t190804 = global(NM(122), SITE(120719)); ({ const Value t190805[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13250, "", 2, {Value(w_80906)}, 2))}; invoke(t190804, NM(123), SITE(120720), t190805, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t190802, NM(210), SITE(120721), t190803, uint32_t(3)); }); });
{ double e_80916 = 0.0;
for (; (e_80916 < 9.0); (e_80916 = (e_80916 + 1.0))) {
(void)({ const Value t190807 = P15_80904; ({ const Value t190808[] = {Value(((-14.0) + (e_80916 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t190807, NM(133), SITE(120722), t190808, uint32_t(4)); }); });
} }
(void)({ const Value t190809[] = {K2_80900, P15_80904, Value((-22.0)), Value(26.0)}; call(G.wake3_2725, undefined, t190809, uint32_t(4)); });
(void)({ const Value t190810[] = {K2_80900, P15_80904, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror3_1042, undefined, t190810, uint32_t(5)); });
(void)({ const double t190811 = 1.0; set(get(K2_80900, NM(186), SITE(120723)), NM(30), Value(t190811), SITE(120724)); t190811; });
return undefined;
}
// function 94805
Value w13258(const Call& c) { (void)c;   const double a2_80968 = num(c.fn->held_()[0]);  Value __80972 = c[0]; Value k_80973 = c[1]; 
return listed({listed({Value(((a2_80968 + 10.0) + (num(k_80973) * 6.0))), Value(0.0)}), listed({Value(((a2_80968 + 10.0) + (num(k_80973) * 6.0))), Value(10.0)})});
}
// doer 95283
Value w13312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81274 = c[0]; Value q2_81275 = c[1]; Value d_81276 = c[2]; Value o_81277 = c[3]; Value t191817 = c[4]; if (t191817.undef()) t191817 = Value(0.0); Value i_81278 = t191817; 
if ((less(get(get(K2_81274, NM(207), SITE(121318)), NM(577), SITE(121319)), Value((-14.0)), 0) && !truthy(get(o_81277, NM(549), SITE(121320))))) {
return undefined;
}
Value z_81279 = get(q2_81275, NM(522), SITE(121321)); Value X_81280 = add(get(q2_81275, NM(103), SITE(121322)), d_81276); Value x_81281 = ({ const Value t191818 = K2_81274; ({ const Value t191819[] = {X_81280, z_81279}; invoke(t191818, NM(523), SITE(121323), t191819, uint32_t(2)); }); }); Value y_81282 = (less(z_81279, Value(52.0), 0) ? ({ const Value t191820 = K2_81274; ({ const Value t191821[] = {({ const Value t191822 = get(K2_81274, NM(515), SITE(121324)); ({ const Value t191823[] = {X_81280}; invoke(t191822, NM(42), SITE(121325), t191823, uint32_t(1)); }); }), z_81279}; invoke(t191820, NM(524), SITE(121326), t191821, uint32_t(2)); }); }) : add(({ const Value t191824 = K2_81274; ({ const Value t191825[] = {({ const Value t191826 = get(K2_81274, NM(104), SITE(121327)); ({ const Value t191827[] = {X_81280, z_81279}; invoke(t191826, NM(81), SITE(121328), t191827, uint32_t(2)); }); }), z_81279}; invoke(t191824, NM(524), SITE(121329), t191825, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191828[] = {K2_81274, z_81279, x_81281, y_81282, add(Value((num(get(q2_81275, NM(532), SITE(121330))) * 3.0)), i_81278), o_81277}; call(G.manAt_3029, undefined, t191828, uint32_t(6)); });
return undefined;
}
// condor 95586
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81503 = c[0]; Value q2_81504 = c[1]; Value T6_81505 = c[2]; 
Value P15_81506 = f419(K2_81503, T6_81505, undefined); Value t_81507 = ({ double t192293 = (num(get(K2_81503, NM(507), SITE(121643))) * 0.16); add(Value(t192293), get(q2_81504, NM(532), SITE(121644))); }); double x_81508 = (13.0 * std::cos(num(t_81507))); double b_81509 = (15.0 + (2.5 * std::sin((num(t_81507) * 0.7)))); double d_81510 = (((-std::sin(num(t_81507))) > 0.0) ? 1.0 : (-1.0)); double w_81511 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81507))))));
(void)({ const Value t192294 = P15_81506; ({ const Value t192295[] = {listed({listed({Value((x_81508 - w_81511)), Value((b_81509 + 0.32))}), listed({Value((x_81508 - (w_81511 * 0.5))), Value((b_81509 + 0.4))}), listed({Value(x_81508), Value((b_81509 + 0.1))}), listed({Value((x_81508 + (w_81511 * 0.5))), Value((b_81509 + 0.4))}), listed({Value((x_81508 + w_81511)), Value((b_81509 + 0.32))}), listed({Value((x_81508 + (w_81511 * 0.5))), Value((b_81509 + 0.08))}), listed({Value(x_81508), Value((b_81509 - 0.16))}), listed({Value((x_81508 - (w_81511 * 0.5))), Value((b_81509 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t192294, NM(487), SITE(121645), t192295, uint32_t(2)); }); });
(void)({ const Value t192296 = P15_81506; ({ const Value t192297[] = {listed({listed({listed({Value((x_81508 - (w_81511 * 0.75))), Value((b_81509 + 0.27))}), listed({Value((x_81508 - (w_81511 * 0.2))), Value((b_81509 + 0.16))})}), listed({listed({Value((x_81508 + (w_81511 * 0.2))), Value((b_81509 + 0.16))}), listed({Value((x_81508 + (w_81511 * 0.75))), Value((b_81509 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81505, NM(302), SITE(121646))))))}; invoke(t192296, NM(210), SITE(121647), t192297, uint32_t(3)); }); });
(void)({ const Value t192298 = P15_81506; ({ const Value t192299[] = {Value((x_81508 + (0.22 * d_81510))), Value((b_81509 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t192298, NM(349), SITE(121648), t192299, uint32_t(5)); }); });
if (truthy(({ const Value t192300[] = {K2_81503}; call(G.out5_3025, undefined, t192300, uint32_t(1)); }))) {
{
(void)({ const Value t192301[] = {K2_81503, q2_81504, Value((-1.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192301, uint32_t(4)); });
(void)({ const Value t192302[] = {K2_81503, q2_81504, Value(0.6), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192302, uint32_t(5)); });
}
}
return undefined;
}
// busker 95720
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81578 = c[0]; Value q2_81579 = c[1]; Value T6_81580 = c[2]; 
if (less(get(get(K2_81578, NM(504), SITE(121746)), NM(542), SITE(121747)), Value(0.3), 1)) {
return undefined;
}
Value P15_81581 = f419(K2_81578, T6_81580, undefined);
(void)({ const Value t192456[] = {K2_81578, q2_81579, Value(0.0), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(12503)})}; call(G.one7_3028, undefined, t192456, uint32_t(4)); });
(void)({ const Value t192457 = P15_81581; ({ const Value t192458[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t192457, NM(490), SITE(121748), t192458, uint32_t(5)); }); });
(void)({ const Value t192459 = P15_81581; ({ const Value t192460[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t192459, NM(210), SITE(121749), t192460, uint32_t(3)); }); });
(void)({ const Value t192461 = P15_81581; ({ const Value t192462[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192461, NM(488), SITE(121750), t192462, uint32_t(5)); }); });
(void)({ const Value t192463 = P15_81581; ({ const Value t192464[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t192463, NM(487), SITE(121751), t192464, uint32_t(2)); }); });
{ double e_81582 = 0.0;
for (; (e_81582 < 3.0); (e_81582 = (e_81582 + 1.0))) {
(void)({ const Value t192466[] = {K2_81578, q2_81579, Value((3.0 + (e_81582 * 1.0))), made(SHAPE(277), {Value((-1.0)), ((e_81582 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((1.0 + e_81582))}; call(G.one7_3028, undefined, t192466, uint32_t(5)); });
} }
return undefined;
}
// guardpost 96102
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81802 = c[0]; Value q2_81803 = c[1]; Value T6_81804 = c[2]; 
Value P15_81805 = f419(K2_81802, T6_81804, undefined);
(void)({ const Value t193047 = P15_81805; ({ const Value t193048[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t193047, NM(488), SITE(122092), t193048, uint32_t(5)); }); });
(void)({ const Value t193049 = P15_81805; ({ const Value t193050[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t193049, NM(488), SITE(122093), t193050, uint32_t(5)); }); });
(void)({ const Value t193051 = P15_81805; ({ const Value t193052[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_81803, NM(532), SITE(122094)), made(SHAPE(514), {Value(1.0)})}; invoke(t193051, NM(495), SITE(122095), t193052, uint32_t(10)); }); });
(void)({ const Value t193053 = P15_81805; ({ const Value t193054[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_81805, NM(190), SITE(122096)), Value(2.0)}; invoke(t193053, NM(210), SITE(122097), t193054, uint32_t(3)); }); });
{ double e_81807 = 0.0;
for (; (e_81807 < 7.0); (e_81807 = (e_81807 + 1.0))) {
(void)({ const Value t193056 = P15_81805; ({ const Value t193057[] = {Value((2.0 + (e_81807 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_81807) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t193056, NM(488), SITE(122098), t193057, uint32_t(6)); }); });
} }
Value l_81806 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_81808 = (-9.0);
for (; (a2_81808 <= (-2.0)); (void)(a2_81808 = (a2_81808 + 1.75))) {
(void)({ const Value t193059 = l_81806; ({ const Value t193060[] = {listed({listed({Value(a2_81808), Value(0.0)}), listed({Value(a2_81808), Value(2.2)}), listed({Value((a2_81808 - 0.3)), Value(2.5)})})}; invoke(t193059, NM(2), SITE(122099), t193060, uint32_t(1)); }); });
} }
(void)({ const Value t193061 = P15_81805; ({ const Value t193062[] = {l_81806, get(P15_81805, NM(190), SITE(122100)), Value(0.9)}; invoke(t193061, NM(210), SITE(122101), t193062, uint32_t(3)); }); });
(void)({ const Value t193063 = P15_81805; ({ const Value t193064[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t193063, NM(133), SITE(122102), t193064, uint32_t(4)); }); });
(void)({ const Value t193065[] = {K2_81802, q2_81803, Value(1.7), made(SHAPE(1975), {Value(1.0), TX(12943), TX(12943), Value(1.0), TX(12944)})}; call(G.one7_3028, undefined, t193065, uint32_t(4)); });
return undefined;
}
// swather 96289
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81933 = c[0]; Value q2_81934 = c[1]; Value T6_81935 = c[2]; 
Value g_81936 = ({ const Value t193350[] = {K2_81933, Value(150.0), Value(1.9), Value((num(({ const Value t193351 = T6_81935; ({ const Value t193352[] = {Value(1.0)}; invoke(t193351, NM(61), SITE(122284), t193352, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193350, uint32_t(4)); }); Value d_81937 = ({ const Value t193353 = get(g_81936, NM(370), SITE(122285)); truthy(t193353) ? t193353 : Value(1.0); }); Value X_81938 = ({ Value t193354 = get(q2_81934, NM(103), SITE(122286)); add(t193354, get(g_81936, NM(7), SITE(122287))); }); const Value t193357 = listOf(({ const Value t193355 = T6_81935; ({ const Value t193356[] = {X_81938}; invoke(t193355, NM(81), SITE(122288), t193356, uint32_t(1)); }); })); Value x_81939 = element(t193357, 0.0); Value y_81940 = element(t193357, 1.0); Value P15_81941 = ({ Value t193359 = ({ Obj* t193358 = object(3); copyInto(t193358, T6_81935); t193358->put(NM(7), x_81939); t193358->put(NM(8), y_81940); Value{t193358}; }); f419(K2_81933, t193359, made(SHAPE(273), {d_81937})); });
(void)({ const Value t193360 = T6_81935; ({ const Value t193361[] = {x_81939, y_81940, Value(3.0)}; invoke(t193360, NM(239), SITE(122289), t193361, uint32_t(3)); }); });
(void)({ const Value t193362 = P15_81941; ({ const Value t193363[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193362, NM(488), SITE(122290), t193363, uint32_t(5)); }); });
(void)({ const Value t193364 = P15_81941; ({ const Value t193365[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t193364, NM(488), SITE(122291), t193365, uint32_t(5)); }); });
(void)({ const Value t193366 = P15_81941; ({ const Value t193367[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193366, NM(488), SITE(122292), t193367, uint32_t(5)); }); });
(void)({ const Value t193368 = P15_81941; ({ const Value t193369[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193368, NM(349), SITE(122293), t193369, uint32_t(4)); }); });
(void)({ const Value t193370 = P15_81941; ({ const Value t193371[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193370, NM(349), SITE(122294), t193371, uint32_t(4)); }); });
(void)({ const Value t193372 = P15_81941; ({ const Value t193373[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t193372, NM(488), SITE(122295), t193373, uint32_t(5)); }); });
double w_81942 = (num(get(K2_81933, NM(507), SITE(122296))) * 3.0);
(void)({ const Value t193374 = P15_81941; ({ const Value t193375[] = {({ const Value t193376 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t193377[] = {Value(function(w13432, "", 1, {Value(w_81942)}, 2))}; invoke(t193376, NM(16), SITE(122297), t193377, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t193374, NM(210), SITE(122298), t193375, uint32_t(3)); }); });
return undefined;
}
// camel 97892
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82657 = c[0]; 
Value L5_82659 = Value(array()); Value W9_82660 = listed({({ const Value t195086[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3079, undefined, t195086, uint32_t(6)); })}); double n3_82661 = 5.0;
{ double i_82663 = 0.0;
for (; (i_82663 < n3_82661); (i_82663 = (i_82663 + 1.0))) {
{
double u_82664 = (((i_82663 / (n3_82661 - 1.0)) * 2.0) - 1.0); double x_82665 = (u_82664 * 0.56); double y_82666 = ((0.66 + (0.16 * (1.0 - (u_82664 * u_82664)))) + (0.06 * num(f13553((4.0 + i_82663), s2_82657))));
(void)({ const Value t195088 = W9_82660; ({ const Value t195089[] = {({ const Value t195090[] = {Value(0.05), Value(0.28), Value((x_82665 * 0.5)), Value((y_82666 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3079, undefined, t195090, uint32_t(6)); }), ({ const Value t195091[] = {Value((x_82665 * 0.5)), Value((y_82666 - 0.2)), Value(x_82665), Value(y_82666), Value(0.02), Value(0.008)}; call(G.stick2_3079, undefined, t195091, uint32_t(6)); })}; invoke(t195088, NM(2), SITE(123316), t195089, uint32_t(2)); }); });
(void)({ const Value t195092 = L5_82659; ({ const Value t195093[] = {({ const Value t195094[] = {Value(({ double t195095 = (num(s2_82657) * 9.0); (t195095 + i_82663); })), Value(x_82665), Value((y_82666 - 0.04)), Value((0.25 + (0.06 * num(f13553((20.0 + i_82663), s2_82657))))), Value((0.2 + (0.06 * num(f13553((30.0 + i_82663), s2_82657)))))}; call(G.cushion2_3081, undefined, t195094, uint32_t(5)); })}; invoke(t195092, NM(2), SITE(123317), t195093, uint32_t(1)); }); });
}
} }
return ({ const Value t195096[] = {({ const Value t195097[] = {L5_82659, W9_82660}; call(G.many2_3078, undefined, t195097, uint32_t(2)); }), G.flat6_3083}; call(G.far4_3082, undefined, t195096, uint32_t(2)); });
}
// day10 98057
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82820 = c[0]; Value s2_82821 = c[1]; Value t195281 = c[2]; if (t195281.undef()) t195281 = Value((-0.6)); Value c2_82822 = t195281; 
return Value((1.0 - num(({ const Value t195282 = get(K2_82820, NM(207), SITE(123347)); ({ const Value t195283[] = {({ const Value t195284[] = {s2_82821, Value(771.0)}; call(G.hash_268, undefined, t195284, uint32_t(2)); }), add(c2_82822, Value(1.3)), Value((num(c2_82822) - 1.7)), Value(1.0)}; invoke(t195282, NM(220), SITE(123348), t195283, uint32_t(4)); }); }))));
}
// function 99112
Value w13746(const Call& c) { (void)c;   const Value T6_83528 = c.fn->held_()[0]; const Value K2_83526 = c.fn->held_()[1]; const Value i_83527 = c.fn->held_()[2];   
return f13744(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1608), Value(20.0), Value((-1.0))}), listed({TX(1554), Value(32.0), Value((-1.0))})}), T6_83528, K2_83526, i_83527);
}
// function 99421
Value w13782(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83716 = c.fn->held_()[0]; const Value i_83717 = c.fn->held_()[1]; const Value T6_83718 = c.fn->held_()[2];   
double u_83728 = (num(get(K2_83716, NM(507), SITE(124941))) * 0.12); double bx4_83729 = ((24.0 * num(({ const Value t197696[] = {get(i_83717, NM(516), SITE(124942)), Value(5.0), Value(u_83728)}; call(G.noise_269, undefined, t197696, uint32_t(3)); }))) * 1.5); double bz_83730 = (4.0 * num(({ const Value t197697[] = {get(i_83717, NM(516), SITE(124943)), Value(6.0), Value(u_83728)}; call(G.noise_269, undefined, t197697, uint32_t(3)); })));
{ double j_83731 = 0.0;
for (; (j_83731 < 13.0); (j_83731 = (j_83731 + 1.0))) {
{
bool keep4_83732 = (j_83731 < 2.0); double X_83733 = (keep4_83732 ? (truthy(j_83731) ? 30.0 : (-30.0)) : ({ double t197704 = ({ double t197701 = (bx4_83729 * (0.35 + (0.06 * j_83731))); (t197701 + ({ double t197700 = ((j_83731 - 7.0) * 4.0); (t197700 * (1.0 - (0.2 * std::fabs(num(({ const Value t197699[] = {Value(j_83731), Value(7.0), Value(u_83728)}; call(G.noise_269, undefined, t197699, uint32_t(3)); })))))); })); }); (t197704 + (3.0 * num(({ const Value t197702[] = {({ Value t197703 = get(i_83717, NM(516), SITE(124944)); add(t197703, Value(j_83731)); }), Value(8.0), Value((u_83728 * 2.4))}; call(G.noise_269, undefined, t197702, uint32_t(3)); })))); })); Value z_83734 = ({ Value t197705 = add(add(get(i_83717, NM(522), SITE(124945)), Value(3.0)), Value(bz_83730)); add(t197705, Value(((Jmod(j_83731, 5.0) - 2.0) * 2.0))); }); double d_83735 = ((X_83733 < bx4_83729) ? 1.0 : (-1.0));
if ((keep4_83732 || (std::fabs(X_83733) < 33.0))) {
(void)({ const Value t197706 = K2_83716; ({ const Value t197707[] = {add(get(i_83717, NM(103), SITE(124946)), Value(X_83733)), z_83734, ({ Obj* t197708 = object(5); copyInto(t197708, ({ const Value t197709 = K2_83716; ({ const Value t197710[] = {Value(Jmod(num(({ Value t197711 = get(i_83717, NM(516), SITE(124947)); add(t197711, Value(j_83731)); })), 53.0))}; invoke(t197709, NM(578), SITE(124948), t197710, uint32_t(1)); }); })); t197708->put(NM(588), (truthy(double(i32(j_83731) & i32(1.0))) ? TX(13087) : TX(13088))); t197708->put(NM(152), Value(0.86)); t197708->put(NM(370), Value(d_83735)); t197708->put(NM(784), (keep4_83732 ? ({ 0.0; undefined; }) : Value(({ double t197712 = (num(get(K2_83716, NM(507), SITE(124949))) * 7.0); (t197712 + j_83731); })))); Value{t197708}; })}; invoke(t197706, NM(579), SITE(124950), t197707, uint32_t(3)); }); });
}
}
} }
{
Value P15_83736 = ({ const Value t197713[] = {K2_83716, add(get(i_83717, NM(103), SITE(124951)), Value(bx4_83729)), add(add(get(i_83717, NM(522), SITE(124952)), Value(3.0)), Value(bz_83730)), get(T6_83718, NM(49), SITE(124953))}; call(G.spot_3115, undefined, t197713, uint32_t(4)); });
(void)({ const Value t197714 = P15_83736; ({ const Value t197715[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t197716[] = {get(i_83717, NM(516), SITE(124954)), Value(9.0), Value((u_83728 * 5.0))}; call(G.noise_269, undefined, t197716, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t197717 = T6_83718; ({ const Value t197718[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t197717, NM(484), SITE(124955), t197718, uint32_t(1)); }); }), Value(true)}; invoke(t197714, NM(349), SITE(124956), t197715, uint32_t(5)); }); });
}
{ double j_83737 = 0.0;
for (; (j_83737 < 9.0); (j_83737 = (j_83737 + 1.0))) {
(void)({ const Value t197720 = K2_83716; ({ const Value t197721[] = {Value(({ double t197725 = ({ double t197722 = (num(get(i_83717, NM(103), SITE(124957))) - 26.0); (t197722 + (j_83737 * 6.2)); }); (t197725 + (num(({ const Value t197723 = T6_83718; ({ const Value t197724[] = {Value((j_83737 + 20.0))}; invoke(t197723, NM(61), SITE(124958), t197724, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83717, NM(522), SITE(124959))) - 7.0)), ({ Obj* t197726 = object(2); copyInto(t197726, ({ const Value t197727 = K2_83716; ({ const Value t197728[] = {Value(Jmod(num(({ Value t197729 = get(i_83717, NM(516), SITE(124960)); add(t197729, Value(j_83737)); })), 61.0))}; invoke(t197727, NM(578), SITE(124961), t197728, uint32_t(1)); }); })); t197726->put(NM(361), (truthy(Jmod(j_83737, 3.0)) ? TX(509) : TX(1324))); Value{t197726}; })}; invoke(t197720, NM(579), SITE(124962), t197721, uint32_t(3)); }); });
} }
return undefined;
}
// glow3 100974
Value w13934(const Call& c) { (void)c;     Value K2_84356 = c[0]; Value x_84357 = c[1]; Value y_84358 = c[2]; Value r4_84359 = c[3]; Value col_84360 = c[4]; Value a2_84361 = c[5]; 
if ((less(a2_84361, Value(0.02), 0) || less(r4_84359, Value(1.0), 0))) {
return undefined;
}
const Value t199582 = K2_84356; needObject(t199582); Value c2_84362 = get(t199582, NM(186), SITE(126109)); Value g_84363 = ({ const Value t199583 = c2_84362; ({ const Value t199584[] = {x_84357, y_84358, Value(0.0), x_84357, y_84358, r4_84359}; invoke(t199583, NM(44), SITE(126110), t199584, uint32_t(6)); }); });
(void)({ const Value t199585 = g_84363; ({ const Value t199586[] = {Value(0.0), ({ const Value t199587 = K2_84356; ({ const Value t199588[] = {col_84360, a2_84361}; invoke(t199587, NM(479), SITE(126111), t199588, uint32_t(2)); }); })}; invoke(t199585, NM(45), SITE(126112), t199586, uint32_t(2)); }); });
(void)({ const Value t199589 = g_84363; ({ const Value t199590[] = {Value(0.4), ({ const Value t199591 = K2_84356; ({ const Value t199592[] = {col_84360, Value((num(a2_84361) * 0.34))}; invoke(t199591, NM(479), SITE(126113), t199592, uint32_t(2)); }); })}; invoke(t199589, NM(45), SITE(126114), t199590, uint32_t(2)); }); });
(void)({ const Value t199593 = g_84363; ({ const Value t199594[] = {Value(1.0), ({ const Value t199595 = K2_84356; ({ const Value t199596[] = {col_84360, Value(0.0)}; invoke(t199595, NM(479), SITE(126115), t199596, uint32_t(2)); }); })}; invoke(t199593, NM(45), SITE(126116), t199594, uint32_t(2)); }); });
(void)({ const Value t199597 = g_84363; set(c2_84362, NM(27), t199597, SITE(126117)); t199597; });
(void)({ const Value t199598 = c2_84362; ({ const Value t199599[] = {Value((num(x_84357) - num(r4_84359))), Value((num(y_84358) - num(r4_84359))), Value((num(r4_84359) * 2.0)), Value((num(r4_84359) * 2.0))}; invoke(t199598, NM(46), SITE(126118), t199599, uint32_t(4)); }); });
return undefined;
}
// lampRow 102029
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84743 = c[0]; Value P15_84744 = c[1]; Value l_84745 = c[2]; Value q2_84746 = c[3]; Value t200244 = c[4]; if (t200244.undef()) t200244 = Value(1.0); Value a2_84747 = t200244; Value t200245 = c[5]; if (t200245.undef()) t200245 = Value(0.9); Value r4_84748 = t200245; 
Value n3_84749 = get(get(K2_84743, NM(207), SITE(126413)), NM(65), SITE(126414));
if (less(n3_84749, Value(0.01), 0)) {
return undefined;
}
const Value t200246 = K2_84743; needObject(t200246); Value c2_84750 = get(t200246, NM(186), SITE(126415)); Value w_84751 = ({ const Value t200247[] = {Value((0.14 * num(get(P15_84744, NM(302), SITE(126416))))), Value(1.2), Value(2.6)}; call(G.clamp4_264, undefined, t200247, uint32_t(3)); });
for (Walk t200248(l_84745); t200248.next();) { const Value t200249 = listOf(t200248.now()); Value x_84752 = element(t200249, 0.0); Value y_84753 = element(t200249, 1.0);
{
if (truthy(r4_84748)) {
(void)({ const Value t200250[] = {K2_84743, ({ const Value t200251 = P15_84744; ({ const Value t200252[] = {x_84752}; invoke(t200251, NM(481), SITE(126417), t200252, uint32_t(1)); }); }), ({ const Value t200253 = P15_84744; ({ const Value t200254[] = {y_84753}; invoke(t200253, NM(485), SITE(126418), t200254, uint32_t(1)); }); }), Value(((num(r4_84748) * num(get(P15_84744, NM(302), SITE(126419)))) + 3.0)), q2_84746, Value(((0.32 * num(n3_84749)) * num(a2_84747)))}; call(G.glow3_3199, undefined, t200250, uint32_t(6)); });
}
(void)({ const Value t200259 = ({ const Value t200255 = K2_84743; ({ const Value t200256[] = {({ const Value t200257 = K2_84743; ({ const Value t200258[] = {q2_84746, G.WHITE14_3188, Value(0.3)}; invoke(t200257, NM(480), SITE(126420), t200258, uint32_t(3)); }); }), Value((num(n3_84749) * num(a2_84747)))}; invoke(t200255, NM(479), SITE(126421), t200256, uint32_t(2)); }); }); set(c2_84750, NM(27), t200259, SITE(126422)); t200259; });
(void)({ const Value t200260 = c2_84750; ({ const Value t200261[] = {Value(({ Value t200264 = ({ const Value t200262 = P15_84744; ({ const Value t200263[] = {x_84752}; invoke(t200262, NM(481), SITE(126423), t200263, uint32_t(1)); }); }); (num(t200264) - (num(w_84751) / 2.0)); })), Value(({ Value t200267 = ({ const Value t200265 = P15_84744; ({ const Value t200266[] = {y_84753}; invoke(t200265, NM(485), SITE(126424), t200266, uint32_t(1)); }); }); (num(t200267) - (num(w_84751) / 2.0)); })), w_84751, w_84751}; invoke(t200260, NM(46), SITE(126425), t200261, uint32_t(4)); }); });
}
}
return undefined;
}
// function 102596
Value w14051(const Call& c) { (void)c;   const Value K2_85148 = c.fn->held_()[0]; const Value i_85149 = c.fn->held_()[1];  Value X_85163 = c[0]; 
return ({ const Value t201601 = get(K2_85148, NM(104), SITE(127279)); ({ const Value t201602[] = {X_85163, Value((num(get(i_85149, NM(522), SITE(127280))) - 2.0))}; invoke(t201601, NM(81), SITE(127281), t201602, uint32_t(2)); }); });
}
// function 103691
Value w14129(const Call& c) { (void)c;     Value s2_85771 = c[0]; 
return f9(s2_85771, 0.155, 0.0125, 5.0, undefined);
}
// oxcart 105173
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86482 = c[0]; Value q2_86483 = c[1]; Value T6_86484 = c[2]; 
double dir_86485 = (less(({ const Value t205419 = T6_86484; ({ const Value t205420[] = {Value(1.0)}; invoke(t205419, NM(61), SITE(129703), t205420, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86486 = (Jmod((Jmod(({ double t205423 = (num(get(K2_86482, NM(507), SITE(129704))) * 1.0); (t205423 + (num(({ const Value t205421 = T6_86484; ({ const Value t205422[] = {Value(2.0)}; invoke(t205421, NM(61), SITE(129705), t205422, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_86487 = add(get(q2_86483, NM(103), SITE(129706)), Value((dir_86485 * u_86486))); const Value t205425 = listOf(({ const Value t205424[] = {K2_86482, X_86487, get(q2_86483, NM(522), SITE(129707))}; call(G.foot4_3249, undefined, t205424, uint32_t(3)); })); Value x_86488 = element(t205425, 0.0); Value y_86489 = element(t205425, 1.0); Value m3_86490 = element(t205425, 2.0); Value P15_86491 = ({ const Value t205426[] = {K2_86482, x_86488, y_86489, m3_86490, get(T6_86484, NM(190), SITE(129708)), Value(dir_86485)}; call(G.pen5_3198, undefined, t205426, uint32_t(6)); }); Value f3_86492 = get(T6_86484, NM(204), SITE(129709)); Value a2_86493 = get(get(K2_86482, NM(186), SITE(129710)), NM(30), SITE(129711)); bool hay_86494 = less(({ const Value t205427 = T6_86484; ({ const Value t205428[] = {Value(3.0)}; invoke(t205427, NM(61), SITE(129712), t205428, uint32_t(1)); }); }), Value(0.55), 0); const Value t205429 = K2_86482; needObject(t205429); Value c2_86495 = get(t205429, NM(186), SITE(129713));
(void)({ const double t205431 = (num(a2_86493) * num(({ const Value t205430[] = {Value(std::fabs(u_86486)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205430, uint32_t(3)); }))); set(c2_86495, NM(30), Value(t205431), SITE(129714)); t205431; });
for (Walk t205432(listed({Value(1.0), Value(0.0)})); t205432.next();) { Value e_86497 = t205432.now();
(void)({ const Value t205433 = K2_86482; ({ const Value t205434[] = {TX(13183), add(X_86487, Value((dir_86485 * (2.7 + (num(e_86497) * 0.25))))), ({ Value t205435 = get(q2_86483, NM(522), SITE(129715)); add(t205435, Value((num(e_86497) * 0.9))); }), made(SHAPE(2087), {Value(dir_86485), add(Value((u_86486 * 1.5)), e_86497), (truthy(e_86497) ? TX(12541) : TX(13184)), add(Value((num(get(K2_86482, NM(507), SITE(129716))) * 1.2)), e_86497), TX(13185)})}; invoke(t205433, NM(1161), SITE(129717), t205434, uint32_t(4)); }); });
}
(void)({ const Value t205436 = P15_86491; ({ const Value t205437[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t205438[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86492, undefined, t205438, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_86490))))}; invoke(t205436, NM(210), SITE(129718), t205437, uint32_t(3)); }); });
(void)({ const Value t205439 = P15_86491; ({ const Value t205440[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t205441[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86492, undefined, t205441, uint32_t(1)); })}; invoke(t205439, NM(488), SITE(129719), t205440, uint32_t(5)); }); });
if (hay_86494) {
(void)({ const Value t205442 = P15_86491; ({ const Value t205443[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t205444[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_86492, undefined, t205444, uint32_t(1)); })}; invoke(t205442, NM(722), SITE(129720), t205443, uint32_t(2)); }); });
} else {
{
(void)({ const Value t205445 = P15_86491; ({ const Value t205446[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t205447[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_86492, undefined, t205447, uint32_t(1)); }), Value(1.2)}; invoke(t205445, NM(210), SITE(129721), t205446, uint32_t(3)); }); });
{ double e_86498 = 0.0;
for (; (e_86498 < 2.0); (e_86498 = (e_86498 + 1.0))) {
{
(void)({ const Value t205449 = P15_86491; ({ const Value t205450[] = {listed({listed({Value(((-1.6) + (e_86498 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_86498 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_86498 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_86498 * 0.8))), Value(1.0)})}), ({ const Value t205451[] = {({ Value t205452 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t205452, e_86498); })}; call(f3_86492, undefined, t205451, uint32_t(1)); })}; invoke(t205449, NM(487), SITE(129722), t205450, uint32_t(2)); }); });
(void)({ const Value t205453 = P15_86491; ({ const Value t205454[] = {Value(((-1.37) + (e_86498 * 0.8))), Value(1.9), Value(0.13), ({ const Value t205455[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86492, undefined, t205455, uint32_t(1)); })}; invoke(t205453, NM(349), SITE(129723), t205454, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t205456 = P15_86491; ({ const Value t205457[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t205458[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_86492, undefined, t205458, uint32_t(1)); })}; invoke(t205456, NM(487), SITE(129724), t205457, uint32_t(2)); }); });
(void)({ const Value t205459 = P15_86491; ({ const Value t205460[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t205461[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_86492, undefined, t205461, uint32_t(1)); })}; invoke(t205459, NM(349), SITE(129725), t205460, uint32_t(4)); }); });
(void)({ const Value t205462[] = {K2_86482, ({ const Value t205463 = P15_86491; ({ const Value t205464[] = {Value(1.1)}; invoke(t205463, NM(481), SITE(129726), t205464, uint32_t(1)); }); }), y_86489, m3_86490, Value(1.94), Value(0.25)}; call(G.cone4_3247, undefined, t205462, uint32_t(6)); });
double R6_86496 = 0.74;
(void)({ const Value t205465 = P15_86491; ({ const Value t205466[] = {Value((-0.5)), Value(R6_86496), Value(R6_86496), null, Value(true)}; invoke(t205465, NM(349), SITE(129727), t205466, uint32_t(5)); }); });
(void)({ const Value t205467 = P15_86491; ({ const Value t205468[] = {Value((-0.5)), Value(R6_86496), Value((R6_86496 - 0.1)), null, Value(true)}; invoke(t205467, NM(349), SITE(129728), t205468, uint32_t(5)); }); });
(void)({ const Value t205469 = P15_86491; ({ const Value t205470[] = {Value((-0.5)), Value(R6_86496), Value(0.13), ({ const Value t205471[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_86492, undefined, t205471, uint32_t(1)); })}; invoke(t205469, NM(349), SITE(129729), t205470, uint32_t(4)); }); });
(void)({ const Value t205472 = P15_86491; ({ const Value t205473[] = {({ const Value t205474 = global(NM(122), SITE(129730)); ({ const Value t205475[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14216, "", 2, {Value(u_86486), Value(R6_86496)}, 2))}; invoke(t205474, NM(123), SITE(129731), t205475, uint32_t(2)); }); }), ({ const Value t205476[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_86492, undefined, t205476, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_86490))))}; invoke(t205472, NM(210), SITE(129732), t205473, uint32_t(3)); }); });
(void)({ const Value t205477 = a2_86493; set(c2_86495, NM(30), t205477, SITE(129733)); t205477; });
return undefined;
}
// cars4 109573
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88043 = c[0]; Value i_88044 = c[1]; Value z_88045 = c[2]; Value l_88046 = c[3]; 
for (Walk t209330(l_88046); t209330.next();) { const Value t209331 = listOf(t209330.now()); Value x_88047 = element(t209331, 0.0); Value k_88048 = element(t209331, 1.0); Value col_88049 = element(t209331, 2.0); Value dir_88050 = element(t209331, 3.0);
(void)({ const Value t209332[] = {K2_88043, made(SHAPE(521), {k_88048, add(get(i_88044, NM(103), SITE(131991)), x_88047), ({ const Value t209333 = dir_88050; truthy(t209333) ? t209333 : Value(1.0); }), Value(0.0), Value(5.0), col_88049, Value(0.0), Value(1.0), Value(true)}), z_88045, Value(function(w14560, "", 1, {z_88045, K2_88043}, 2))}; call(G.park_3449, undefined, t209332, uint32_t(4)); });
}
return undefined;
}
// waterslides 110885
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88749 = c[0]; Value i_88750 = c[1]; Value T6_88751 = c[2]; 
Value P15_88752 = ({ const Value t211519[] = {K2_88749, i_88750, T6_88751}; call(G.begin_3445, undefined, t211519, uint32_t(3)); }); const Value t211520 = K2_88749; needObject(t211520); Value time_88753 = get(t211520, NM(507), SITE(133232)); Value col_88754 = listed({listed({Value(86.0), Value(176.0), Value(190.0)}), listed({Value(232.0), Value(176.0), Value(84.0)}), listed({Value(214.0), Value(100.0), Value(110.0)})});
(void)({ const Value t211521 = P15_88752; ({ const Value t211522[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(21.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(21.0)})}), listed({listed({Value((-3.0)), Value(6.0)}), listed({Value(3.0), Value(12.0)})}), listed({listed({Value(3.0), Value(6.0)}), listed({Value((-3.0)), Value(12.0)})}), listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(19.0)})})}), ({ const Value t211523 = T6_88751; ({ const Value t211524[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t211523, NM(484), SITE(133233), t211524, uint32_t(1)); }); }), Value(1.2)}; invoke(t211521, NM(210), SITE(133234), t211522, uint32_t(3)); }); });
(void)({ const Value t211525 = P15_88752; ({ const Value t211526[] = {Value((-4.4)), Value(20.6), Value(8.8), Value(0.7), ({ const Value t211527 = T6_88751; ({ const Value t211528[] = {listed({Value(228.0), Value(226.0), Value(218.0)})}; invoke(t211527, NM(484), SITE(133235), t211528, uint32_t(1)); }); })}; invoke(t211525, NM(488), SITE(133236), t211526, uint32_t(5)); }); });
(void)({ const Value t211529 = P15_88752; ({ const Value t211530[] = {listed({listed({Value((-4.6)), Value(24.6)}), listed({Value(0.0), Value(27.6)}), listed({Value(4.6), Value(24.6)})}), ({ const Value t211531 = T6_88751; ({ const Value t211532[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; invoke(t211531, NM(484), SITE(133237), t211532, uint32_t(1)); }); })}; invoke(t211529, NM(487), SITE(133238), t211530, uint32_t(2)); }); });
(void)({ const Value t211533 = P15_88752; ({ const Value t211534[] = {listed({listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-4.0)), Value(24.6)})}), listed({listed({Value(4.0), Value(21.0)}), listed({Value(4.0), Value(24.6)})})})}; invoke(t211533, NM(210), SITE(133239), t211534, uint32_t(1)); }); });
{ double j_88755 = 0.0;
for (; (j_88755 < 3.0); (j_88755 = (j_88755 + 1.0))) {
{
double d_88756 = ((j_88755 == 1.0) ? (-1.0) : 1.0); Value l_88757 = Value(array());
{ double e_88758 = 0.0;
for (; (e_88758 <= 24.0); (e_88758 = (e_88758 + 1.0))) {
{
double u_88759 = (e_88758 / 24.0);
(void)({ const Value t211537 = l_88757; ({ const Value t211538[] = {listed({Value((d_88756 * ({ double t211539 = (4.0 + ((20.0 + (6.0 * j_88755)) * u_88759)); (t211539 + (4.0 * std::sin(((u_88759 * 9.0) + j_88755)))); }))), Value((({ double t211540 = (20.6 * Jpow((1.0 - u_88759), (1.1 + (0.3 * j_88755)))); (t211540 + ((1.4 * std::sin(((u_88759 * 12.0) + j_88755))) * (1.0 - u_88759))); }) + 0.6))})}; invoke(t211537, NM(2), SITE(133240), t211538, uint32_t(1)); }); });
}
} }
(void)({ const Value t211541 = P15_88752; ({ const Value t211542[] = {listed({l_88757}), ({ const Value t211543 = T6_88751; ({ const Value t211544[] = {element(col_88754, j_88755)}; invoke(t211543, NM(484), SITE(133241), t211544, uint32_t(1)); }); }), Value(Jmax(2.0, (1.4 * num(get(P15_88752, NM(302), SITE(133242))))))}; invoke(t211541, NM(210), SITE(133243), t211542, uint32_t(3)); }); });
if ((less(get(get(K2_88749, NM(207), SITE(133244)), NM(65), SITE(133245)), Value(0.5), 0) && less(get(get(K2_88749, NM(504), SITE(133246)), NM(608), SITE(133247)), Value(18.0), 1))) {
{
double u_88760 = Jmod(({ double t211545 = (num(time_88753) * 0.14); (t211545 + (j_88755 * 0.37)); }), 1.0); Value p_88761 = element(l_88757, double(i32((u_88760 * 24.0)) | i32(0.0)));
(void)({ const Value t211546 = P15_88752; ({ const Value t211547[] = {element(p_88761, 0.0), add(element(p_88761, 1.0), Value(0.8)), Value(0.6), ({ const Value t211548 = T6_88751; ({ const Value t211549[] = {listed({Value(200.0), Value(150.0), Value(120.0)})}; invoke(t211548, NM(484), SITE(133248), t211549, uint32_t(1)); }); }), Value(false)}; invoke(t211546, NM(349), SITE(133249), t211547, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t211550 = P15_88752; ({ const Value t211551[] = {Value((-26.0)), Value(0.0), Value(58.0), Value(0.9), ({ const Value t211552 = T6_88751; ({ const Value t211553[] = {listed({Value(110.0), Value(186.0), Value(196.0)})}; invoke(t211552, NM(484), SITE(133250), t211553, uint32_t(1)); }); })}; invoke(t211550, NM(488), SITE(133251), t211551, uint32_t(5)); }); });
for (Walk t211554(listed({listed({Value((-30.0)), Value(10.0)}), listed({Value((-15.0)), Value(8.0)}), listed({Value(36.0), Value(11.0)})})); t211554.next();) { const Value t211555 = listOf(t211554.now()); Value x_88762 = element(t211555, 0.0); Value h4_88763 = element(t211555, 1.0);
(void)({ double t211558 = double(i32(num(add(get(i_88750, NM(516), SITE(133252)), x_88762))) | i32(0.0)); f3307(K2_88749, P15_88752, x_88762, h4_88763, Value(t211558), ({ const Value t211556 = T6_88751; ({ const Value t211557[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; invoke(t211556, NM(484), SITE(133253), t211557, uint32_t(1)); }); }), undefined); });
}
return undefined;
}
// dunes2 112013
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value X_89415 = c[0]; Value z_89416 = c[1]; Value base11_89417 = c[2]; Value k_89418 = c[3]; Value sd_89419 = c[4]; Value w_89420 = c[5]; Value land3_89421 = c[6]; 
(void)({ const Value t213343 = land3_89421; ({ const Value t213344[] = {X_89415, Value(1000000000.0), Value(0.0)}; invoke(t213343, NM(569), SITE(134464), t213344, uint32_t(3)); }); });
Value shore6_89422 = ({ const Value t213345[] = {land3_89421, X_89415, add(({ const Value t213346[] = {sd_89419, X_89415}; call(G.SHORE_3202, undefined, t213346, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3521, undefined, t213345, uint32_t(4)); }); Value n3_89423 = ({ const Value t213347[] = {sd_89419, k_89418, X_89415, z_89416}; call(G.roll4_3519, undefined, t213347, uint32_t(4)); });
if (less(z_89416, shore6_89422, 0)) {
{
double top3_89424 = ({ double t213357 = ({ double t213355 = (({ Value t213350 = ({ const Value t213348[] = {z_89416, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t213348, uint32_t(3)); }); (num(t213350) * (1.0 - num(({ const Value t213349[] = {z_89416, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t213349, uint32_t(3)); })))); }) * 3.4); (t213355 * num(({ const Value t213351[] = {({ Value t213354 = ({ const Value t213352[] = {sd_89419, Value(1625.0), Value((num(X_89415) / 95.0))}; call(G.noise_269, undefined, t213352, uint32_t(3)); }); add(t213354, Value((0.4 * num(({ const Value t213353[] = {sd_89419, Value(1626.0), Value((num(X_89415) / 31.0))}; call(G.noise_269, undefined, t213353, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t213351, uint32_t(3)); }))); }); (t213357 * (1.0 - (0.97 * num(({ const Value t213356[] = {w_89420, X_89415}; call(G.low5_3525, undefined, t213356, uint32_t(2)); }))))); });
return ({ Value t213362 = add(({ const Value t213358[] = {Value((num(base11_89417) - 0.5)), ({ const Value t213359[] = {Value(Jmax(2.2, (num(base11_89417) - 3.2))), Value(0.9), ({ const Value t213360[] = {z_89416, Value(66.0), shore6_89422}; call(G.ease_267, undefined, t213360, uint32_t(3)); })}; call(G.mix3_265, undefined, t213359, uint32_t(3)); }), ({ const Value t213361[] = {z_89416, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t213361, uint32_t(3)); })}; call(G.mix3_265, undefined, t213358, uint32_t(3)); }), Value(top3_89424)); add(t213362, Value((0.2 * num(n3_89423)))); });
}
}
return Value(((less(z_89416, Value(5000.0), 1) && less(({ const Value t213363[] = {sd_89419, add(k_89418, Value(200.0)), Value((num(X_89415) / 3400.0))}; call(G.noise_269, undefined, t213363, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89416))) : (-8.0)));
}
// flat8 112052
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value X_89460 = c[0]; Value z_89461 = c[1]; Value base11_89462 = c[2]; Value k_89463 = c[3]; Value sd_89464 = c[4]; 
Value n3_89465 = ({ const Value t213401[] = {sd_89464, k_89463, X_89460, z_89461}; call(G.roll4_3519, undefined, t213401, uint32_t(4)); });
return Value(({ double t213404 = ({ double t213402 = (num(base11_89462) - 0.8); (t213402 + ((Jmin(num(z_89461), 1400.0) * 0.0008) * num(n3_89465))); }); (t213404 + (less(z_89461, Value(1500.0), 1) ? (3.0 + ({ double t213403 = (0.0009 * num(z_89461)); (t213403 * num(add(Value(1.0), n3_89465))); })) : 0.0)); }));
}
// garrison 113954
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90462 = c[0]; Value q2_90463 = c[1]; Value T6_90464 = c[2]; 
double dir_90465 = (less(({ const Value t216650 = T6_90464; ({ const Value t216651[] = {Value(1.0)}; invoke(t216650, NM(61), SITE(136211), t216651, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216653 = listOf(({ const Value t216652[] = {K2_90462, T6_90464, Value(0.9), Value(34.0)}; call(G.pace3_3551, undefined, t216652, uint32_t(4)); })); Value u_90466 = element(t216653, 0.0); Value a2_90467 = element(t216653, 1.0);
(void)({ const Value t216654[] = {K2_90462, a2_90467, Value(function(w14915, "", 0, {q2_90463, Value(dir_90465), u_90466, K2_90462, T6_90464}, 2))}; call(G.faded2_3552, undefined, t216654, uint32_t(3)); });
return undefined;
}
// r 114237
Value w14944(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90605 = c.fn->held_()[0];  Value n3_90611 = c[0]; 
return ({ const Value t216988[] = {seed2_90605, n3_90611}; call(G.hash_268, undefined, t216988, uint32_t(2)); });
}
// fresh2 115424
Value w15039(const Call& c) { (void)c;     Value q2_90832 = c[0]; 
return made(SHAPE(2139), {q2_90832, ({ const Value t217352 = get(q2_90832, NM(1718), SITE(136661)); ({ const Value t217353[] = {Value(function(w15040, "", 0, {}, 2))}; invoke(t217352, NM(16), SITE(136662), t217353, uint32_t(1)); }); }), ({ const Value t217354 = get(q2_90832, NM(1718), SITE(136663)); ({ const Value t217355[] = {Value(function(w15041, "", 0, {}, 2))}; invoke(t217354, NM(16), SITE(136664), t217355, uint32_t(1)); }); }), ({ const Value t217356 = global(NM(122), SITE(136665)); ({ const Value t217357[] = {made(SHAPE(6), {get(q2_90832, NM(1719), SITE(136666))}), Value(function(w15042, "", 2, {q2_90832}, 2))}; invoke(t217356, NM(123), SITE(136667), t217357, uint32_t(2)); }); }), ({ const Value t217358[] = {get(q2_90832, NM(1719), SITE(136668))}; construct(global(NM(205), SITE(136669)), t217358, uint32_t(1)); }), ({ const Value t217359[] = {get(q2_90832, NM(1719), SITE(136670))}; construct(global(NM(217), SITE(136671)), t217359, uint32_t(1)); }), ({ const Value t217360 = get(q2_90832, NM(1718), SITE(136672)); ({ const Value t217361[] = {Value(function(w15043, "", 0, {}, 2))}; invoke(t217360, NM(16), SITE(136673), t217361, uint32_t(1)); }); }), construct(global(NM(653), SITE(136674)), nullptr, uint32_t(0)), ({ const Value t217362[] = {lengthOf(get(q2_90832, NM(1718), SITE(136675)), SITE(136676))}; construct(global(NM(77), SITE(136677)), t217362, uint32_t(1)); }), ({ const Value t217363[] = {lengthOf(get(q2_90832, NM(1718), SITE(136678)), SITE(136679))}; construct(global(NM(77), SITE(136680)), t217363, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t217364[] = {get(q2_90832, NM(1719), SITE(136681))}; construct(global(NM(205), SITE(136682)), t217364, uint32_t(1)); }), Value(0.0)});
}
// constructor 115790
Value w15073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90957 = c[0]; Value n3_90958 = c[1]; Value px3_90959 = c[2]; 
(void)({ const Value t217553 = c2_90957; set(self, NM(186), t217553, SITE(136819)); t217553; });
(void)({ const Value t217554 = n3_90958; set(self, NM(126), t217554, SITE(136820)); t217554; });
(void)({ const Value t217555 = px3_90959; set(self, NM(185), t217555, SITE(136821)); t217555; });
(void)({ const Value t217556 = TX(225); set(c2_90957, NM(303), t217556, SITE(136822)); t217556; });
(void)({ const double t217557 = (0.8 * num(px3_90959)); set(c2_90957, NM(290), Value(t217557), SITE(136823)); t217557; });
return self;
}
// function 116592
Value w15165(const Call& c) { (void)c;     Value p_91479 = c[0]; Value i_91480 = c[1]; 
return (equal(i_91480, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91479);
}
// cloth2 116671
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91525 = c[0]; Value w_91526 = c[1]; 
const Value t218737 = E2_91525; needObject(t218737); Value K2_91527 = get(t218737, NM(1204), SITE(137336)); Value P15_91528 = get(t218737, NM(892), SITE(137337)); Value t_91529 = get(t218737, NM(174), SITE(137338)); Value C7_91530 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91531 = 0.0;
for (; ({ double t218739 = i_91531; (t218739 < ((num(w_91526) / 0.75) - 1.0)); }); (i_91531 = (i_91531 + 1.0))) {
{
double x_91532 = ({ double t218740 = (((-num(w_91526)) / 2.0) + 0.5); (t218740 + (i_91531 * 0.75)); }); double s2_91533 = (0.06 * std::sin(({ double t218741 = (num(t_91529) * 1.1); (t218741 + (i_91531 * 0.8)); }))); double h4_91534 = (0.7 + (0.5 * num(({ const Value t218742[] = {Value(i_91531), Value(5.0)}; call(G.hash_268, undefined, t218742, uint32_t(2)); })))); double y_91535 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91532) / num(w_91526)), 2.0))));
(void)({ const Value t218743 = P15_91528; ({ const Value t218744[] = {listed({listed({Value(x_91532), Value(y_91535)}), listed({Value((x_91532 + 0.56)), Value(y_91535)}), listed({Value(((x_91532 + 0.54) + s2_91533)), Value((y_91535 - h4_91534))}), listed({Value(((x_91532 + 0.02) + s2_91533)), Value((y_91535 - h4_91534))})}), ({ const Value t218745 = E2_91525; ({ const Value t218746[] = {element(C7_91530, ((Jmod(num(({ double t218748 = (i_91531 * 3.0); add(Value(t218748), get(E2_91525, NM(532), SITE(137340))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t218747 = (i_91531 * 3.0); add(Value(t218747), get(E2_91525, NM(532), SITE(137339))); }))), 5.0)))}; invoke(t218745, NM(178), SITE(137341), t218746, uint32_t(1)); }); }), Value(true)}; invoke(t218743, NM(487), SITE(137342), t218744, uint32_t(3)); }); });
}
} }
return undefined;
}
// shed 116912
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91656 = c[0]; 
(void)({ const Value t219078 = E2_91656; ({ const Value t219079[] = {TX(4762), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91656, NM(532), SITE(137590)))), 3.0))}; invoke(t219078, NM(691), SITE(137591), t219079, uint32_t(6)); }); });
if (less(get(E2_91656, NM(1141), SITE(137592)), Value(0.3), 1)) {
{
(void)({ const Value t219080 = get(E2_91656, NM(892), SITE(137593)); ({ const Value t219081[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t219082 = E2_91656; ({ const Value t219083[] = {G.POST2_3688}; invoke(t219082, NM(178), SITE(137594), t219083, uint32_t(1)); }); }), Value(true)}; invoke(t219080, NM(488), SITE(137595), t219081, uint32_t(6)); }); });
(void)({ const Value t219084 = E2_91656; ({ const Value t219085[] = {Value(1.0), Value(2.7), made(SHAPE(2169), {TX(1324), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t219084, NM(425), SITE(137596), t219085, uint32_t(3)); }); });
}
}
return undefined;
}
// up2 117159
Value w15245(const Call& c) { (void)c;     Value K2_91759 = c[0]; Value z_91760 = c[1]; 
return Value((std::ceil(((({ double t219256 = ({ double t219255 = ({ Value t219254 = get(K2_91759, NM(872), SITE(137719)); (num(t219254) - num(get(get(K2_91759, NM(488), SITE(137720)), NM(8), SITE(137721)))); }); (t219255 * num(add(z_91760, get(K2_91759, NM(517), SITE(137722))))); }); (t219256 / num(get(K2_91759, NM(116), SITE(137723)))); }) + 12.0) / 24.0)) * 24.0));
}
// look 117815
Value w15261(const Call& c) { (void)c;     Value id_91813 = c[0]; 
return ({ Obj* t219390 = object(8); copyInto(t219390, f3462(id_91813)); t219390->put(NM(152), Value(1.0)); t219390->put(NM(906), (truthy(Jmod(num(id_91813), 2.0)) ? TX(1780) : TX(13617))); t219390->put(NM(151), Value(0.0)); t219390->put(NM(258), (truthy(Jmod(num(id_91813), 2.0)) ? TX(13618) : TX(13619))); t219390->put(NM(297), Value(4.0)); t219390->put(NM(597), (truthy(Jmod(num(id_91813), 3.0)) ? TX(2379) : TX(13620))); t219390->put(NM(788), Value(0.0)); Value{t219390}; });
}
// glowAt 120686
Value w15407(const Call& c) { (void)c;     Value K2_92506 = c[0]; Value X_92507 = c[1]; Value Y_92508 = c[2]; Value r4_92509 = c[3]; Value q2_92510 = c[4]; Value a2_92511 = c[5]; 
const Value t221291 = K2_92506; needObject(t221291); Value c2_92512 = get(t221291, NM(186), SITE(138889)); Value g_92513 = ({ const Value t221292 = c2_92512; ({ const Value t221293[] = {X_92507, Y_92508, Value(0.0), X_92507, Y_92508, r4_92509}; invoke(t221292, NM(44), SITE(138890), t221293, uint32_t(6)); }); });
(void)({ const Value t221294 = g_92513; ({ const Value t221295[] = {Value(0.0), ({ const Value t221296 = K2_92506; ({ const Value t221297[] = {q2_92510, a2_92511}; invoke(t221296, NM(479), SITE(138891), t221297, uint32_t(2)); }); })}; invoke(t221294, NM(45), SITE(138892), t221295, uint32_t(2)); }); });
(void)({ const Value t221298 = g_92513; ({ const Value t221299[] = {Value(1.0), ({ const Value t221300 = K2_92506; ({ const Value t221301[] = {q2_92510, Value(0.0)}; invoke(t221300, NM(479), SITE(138893), t221301, uint32_t(2)); }); })}; invoke(t221298, NM(45), SITE(138894), t221299, uint32_t(2)); }); });
(void)({ const Value t221302 = g_92513; set(c2_92512, NM(27), t221302, SITE(138895)); t221302; });
(void)({ const Value t221303 = c2_92512; ({ const Value t221304[] = {Value((num(X_92507) - num(r4_92509))), Value((num(Y_92508) - num(r4_92509))), Value((2.0 * num(r4_92509))), Value((2.0 * num(r4_92509)))}; invoke(t221303, NM(46), SITE(138896), t221304, uint32_t(4)); }); });
return undefined;
}
// leap2 120911
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92582 = c[0]; Value X_92583 = c[1]; Value seed2_92584 = c[2]; 
double g_92585 = 1.62; double T6_92586 = 1.5; double q2_92587 = ({ double t221406 = (num(get(K2_92582, NM(507), SITE(138990))) / T6_92586); (t221406 + (num(seed2_92584) * 7.1)); }); double u_92588 = Jmod(q2_92587, 1.0); Value air_92589 = ({ const Value t221407[] = {Value((u_92588 / 0.82))}; call(G.clamp4_264, undefined, t221407, uint32_t(1)); });
return made(SHAPE(2193), {Value(({ double t221408 = (((g_92585 / 2.0) * Jpow((T6_92586 * 0.82), 2.0)) * num(air_92589)); (t221408 * (1.0 - num(air_92589))); })), Value(((((truthy(double(i32(std::floor(q2_92587)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92588 * M_PI))) + (truthy(double(i32(std::floor(q2_92587)) & i32(1.0))) ? M_PI : 0.0)))});
}
// meadow2 122159
Value w15531(const Call& c) { (void)c;     Value t222576 = c[0]; if (t222576.undef()) t222576 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_93086 = t222576; Value t222577 = c[1]; if (t222577.undef()) t222577 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_93087 = t222577; 
return Value(function(w15532, "", 1, {g_93086, w_93087}, 2));
}
// function 123726
Value w15635(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93697 = c.fn->held_()[0]; const Value P15_93698 = c.fn->held_()[1]; const Value G23_93701 = c.fn->held_()[2]; const double n3_93704 = num(c.fn->held_()[3]); const Value X_93702 = c.fn->held_()[4];   
return ({ const Value t223617[] = {K2_93697, P15_93698, Value((num(G23_93701) * 0.5)), Value((num(G23_93701) * 0.5)), Value((n3_93704 + 1.0)), X_93702}; call(G.townhouse2_4013, undefined, t223617, uint32_t(6)); });
}
// villa 123764
Value w15641(const Call& c) { Globals& G = *now_; (void)c;     Value l_93720 = restArgs(c, 0); 
return ({ Arr* t223627 = array(3); t223627->push(TX(12361)); t223627->push(G.villa__7966); spread(t223627, l_93720); const Value t223627r = call(G.whole_3986, undefined, t223627->a, uint32_t(t223627->n)); keep(t223627); t223627r; });
}
// storehouse 124502
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93811 = c[0]; Value P15_93812 = c[1]; Value a2_93813 = c[2]; Value w_93814 = c[3]; Value s2_93815 = c[4]; 
Value f3_93816 = ({ const Value t223767[] = {K2_93811}; call(G.near6_3195, undefined, t223767, uint32_t(1)); });
(void)({ const Value t223768 = P15_93812; ({ const Value t223769[] = {a2_93813, Value(0.0), w_93814, Value(5.6), ({ const Value t223770[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_93816, undefined, t223770, uint32_t(1)); })}; invoke(t223768, NM(488), SITE(140221), t223769, uint32_t(5)); }); });
(void)({ const Value t223771 = P15_93812; ({ const Value t223772[] = {a2_93813, Value(0.0), w_93814, Value(1.9), ({ const Value t223773[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_93816, undefined, t223773, uint32_t(1)); })}; invoke(t223771, NM(488), SITE(140222), t223772, uint32_t(5)); }); });
if (less(get(P15_93812, NM(302), SITE(140223)), Value(4.0), 1)) {
{
Value l_93817 = Value(array());
{ double e_93818 = (-3.0);
for (; ({ double t223775 = e_93818; (t223775 < ((num(w_93814) / 0.8) + 1.0)); }); (e_93818 = (e_93818 + 1.0))) {
(void)({ const Value t223776 = l_93817; ({ const Value t223777[] = {listed({listed({({ const Value t223778[] = {add(a2_93813, Value((e_93818 * 0.8))), a2_93813, add(a2_93813, w_93814)}; call(G.clamp4_264, undefined, t223778, uint32_t(3)); }), ({ const Value t223779[] = {Value((num(a2_93813) - num(add(a2_93813, Value((e_93818 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223779, uint32_t(3)); })}), listed({({ const Value t223780[] = {add(add(a2_93813, Value((e_93818 * 0.8))), Value(1.9)), a2_93813, add(a2_93813, w_93814)}; call(G.clamp4_264, undefined, t223780, uint32_t(3)); }), ({ const Value t223781[] = {Value(({ Value t223782 = add(a2_93813, w_93814); (num(t223782) - num(add(a2_93813, Value((e_93818 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223781, uint32_t(3)); })})}), listed({listed({({ const Value t223783[] = {add(a2_93813, Value((e_93818 * 0.8))), a2_93813, add(a2_93813, w_93814)}; call(G.clamp4_264, undefined, t223783, uint32_t(3)); }), ({ const Value t223784[] = {Value((1.9 - Jmax(0.0, ((-e_93818) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223784, uint32_t(3)); })}), listed({({ const Value t223785[] = {add(add(a2_93813, Value((e_93818 * 0.8))), Value(1.9)), a2_93813, add(a2_93813, w_93814)}; call(G.clamp4_264, undefined, t223785, uint32_t(3)); }), ({ const Value t223786[] = {Value((1.9 - ({ Value t223787 = add(a2_93813, w_93814); (num(t223787) - num(add(a2_93813, Value((e_93818 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_264, undefined, t223786, uint32_t(3)); })})})}; invoke(t223776, NM(2), SITE(140224), t223777, uint32_t(2)); }); });
} }
(void)({ const Value t223788 = P15_93812; ({ const Value t223789[] = {l_93817, ({ const Value t223790[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_93816, undefined, t223790, uint32_t(1)); }), Value(1.0)}; invoke(t223788, NM(210), SITE(140225), t223789, uint32_t(3)); }); });
}
}
(void)({ const Value t223791 = P15_93812; ({ const Value t223792[] = {add(a2_93813, Value((num(w_93814) * 0.38))), Value(0.0), Value((num(w_93814) * 0.24)), Value(2.6), ({ const Value t223793[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_93816, undefined, t223793, uint32_t(1)); })}; invoke(t223791, NM(488), SITE(140226), t223792, uint32_t(5)); }); });
(void)({ const Value t223794 = P15_93812; ({ const Value t223795[] = {add(a2_93813, Value((num(w_93814) * 0.42))), Value(3.6), Value((num(w_93814) * 0.16)), Value(0.9), ({ const Value t223796[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_93816, undefined, t223796, uint32_t(1)); })}; invoke(t223794, NM(488), SITE(140227), t223795, uint32_t(5)); }); });
(void)({ const Value t223797 = P15_93812; ({ const Value t223798[] = {add(a2_93813, Value((num(w_93814) * 0.32))), Value(3.5), Value((num(w_93814) * 0.09)), Value(1.1), ({ const Value t223799[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93816, undefined, t223799, uint32_t(1)); })}; invoke(t223797, NM(488), SITE(140228), t223798, uint32_t(5)); }); });
(void)({ const Value t223800 = P15_93812; ({ const Value t223801[] = {add(a2_93813, Value((num(w_93814) * 0.59))), Value(3.5), Value((num(w_93814) * 0.09)), Value(1.1), ({ const Value t223802[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_93816, undefined, t223802, uint32_t(1)); })}; invoke(t223800, NM(488), SITE(140229), t223801, uint32_t(5)); }); });
(void)({ const Value t223803[] = {K2_93811, P15_93812, add(a2_93813, Value((num(w_93814) / 2.0))), w_93814, Value(5.5), Value(2.0), ({ const Value t223804[] = {({ Value t223806 = G.TILE5_4024; element(t223806, ({ const Value t223805[] = {s2_93815, Value(3.0)}; call(G.mod2_3982, undefined, t223805, uint32_t(2)); })); })}; call(f3_93816, undefined, t223804, uint32_t(1)); }), made(SHAPE(2211), {TX(574), Value(0.5)})}; call(G.roof4_3937, undefined, t223803, uint32_t(8)); });
return undefined;
}
// function 125427
Value w15694(const Call& c) { (void)c;   Box* q2_94066 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __94069 = c[0]; Value e_94070 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_94070)) / 12.0))), Value(f15693((num(e_94070) / 12.0), q2_94066))});
}
// waterwheel 125851
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94380 = c[0]; Value i_94381 = c[1]; Value T6_94382 = c[2]; 
Value P15_94383 = ({ const Value t225392[] = {K2_94380, T6_94382}; call(G.at10_4036, undefined, t225392, uint32_t(2)); }); Value f3_94384 = ({ const Value t225393[] = {K2_94380}; call(G.near6_3195, undefined, t225393, uint32_t(1)); }); const Value t225394 = K2_94380; needObject(t225394); Value c2_94385 = get(t225394, NM(186), SITE(141059)); Value a2_94386 = ({ const Value t225395 = K2_94380; ({ const Value t225396[] = {add(TX(13072), ({ const Value t225397[] = {get(i_94381, NM(516), SITE(141060)), Value(9.0)}; call(G.mod2_3982, undefined, t225397, uint32_t(2)); })), Value(0.5)}; invoke(t225395, NM(610), SITE(141061), t225396, uint32_t(2)); }); }); double R6_94387 = 2.6;
(void)({ const Value t225398 = P15_94383; ({ const Value t225399[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t225400[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_94384, undefined, t225400, uint32_t(1)); })}; invoke(t225398, NM(488), SITE(141062), t225399, uint32_t(5)); }); });
(void)({ const Value t225401 = P15_94383; ({ const Value t225402[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t225403[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_94384, undefined, t225403, uint32_t(1)); })}; invoke(t225401, NM(488), SITE(141063), t225402, uint32_t(5)); }); });
(void)({ const Value t225404[] = {K2_94380, P15_94383, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t225405[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_94384, undefined, t225405, uint32_t(1)); }), get(i_94381, NM(516), SITE(141064))}; call(G.lattice2_4029, undefined, t225404, uint32_t(8)); });
(void)({ const Value t225406[] = {K2_94380, P15_94383, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t225407[] = {G.THATCH4_4051}; call(f3_94384, undefined, t225407, uint32_t(1)); }), made(SHAPE(2215), {Value(0.9), Value(1.0)})}; call(G.roof4_3937, undefined, t225406, uint32_t(8)); });
(void)({ const Value t225408 = P15_94383; ({ const Value t225409[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t225410[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_94384, undefined, t225410, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_94383, NM(302), SITE(141065))))))}; invoke(t225408, NM(210), SITE(141066), t225409, uint32_t(3)); }); });
(void)({ const Value t225412 = ({ const Value t225411[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94384, undefined, t225411, uint32_t(1)); }); set(c2_94385, NM(289), t225412, SITE(141067)); t225412; });
(void)({ const double t225413 = Jmax(1.4, (0.26 * num(get(P15_94383, NM(302), SITE(141068))))); set(c2_94385, NM(290), Value(t225413), SITE(141069)); t225413; });
(void)({ const Value t225414 = c2_94385; invoke(t225414, NM(119), SITE(141070), nullptr, uint32_t(0)); });
(void)({ const Value t225415 = c2_94385; ({ const Value t225416[] = {({ const Value t225417 = P15_94383; ({ const Value t225418[] = {Value(2.8)}; invoke(t225417, NM(481), SITE(141071), t225418, uint32_t(1)); }); }), ({ const Value t225419 = P15_94383; ({ const Value t225420[] = {Value(2.5)}; invoke(t225419, NM(485), SITE(141072), t225420, uint32_t(1)); }); }), Value((R6_94387 * num(get(P15_94383, NM(302), SITE(141073))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t225415, NM(275), SITE(141074), t225416, uint32_t(5)); }); });
(void)({ const Value t225421 = c2_94385; ({ const Value t225422[] = {({ const Value t225423 = P15_94383; ({ const Value t225424[] = {Value((2.8 + (R6_94387 * 0.8)))}; invoke(t225423, NM(481), SITE(141075), t225424, uint32_t(1)); }); }), ({ const Value t225425 = P15_94383; ({ const Value t225426[] = {Value(2.5)}; invoke(t225425, NM(485), SITE(141076), t225426, uint32_t(1)); }); })}; invoke(t225421, NM(326), SITE(141077), t225422, uint32_t(2)); }); });
(void)({ const Value t225427 = c2_94385; ({ const Value t225428[] = {({ const Value t225429 = P15_94383; ({ const Value t225430[] = {Value(2.8)}; invoke(t225429, NM(481), SITE(141078), t225430, uint32_t(1)); }); }), ({ const Value t225431 = P15_94383; ({ const Value t225432[] = {Value(2.5)}; invoke(t225431, NM(485), SITE(141079), t225432, uint32_t(1)); }); }), Value(((R6_94387 * 0.8) * num(get(P15_94383, NM(302), SITE(141080))))), Value(0.0), Value(G.TAU54_3907)}; invoke(t225427, NM(275), SITE(141081), t225428, uint32_t(5)); }); });
(void)({ const Value t225433 = c2_94385; invoke(t225433, NM(291), SITE(141082), nullptr, uint32_t(0)); });
(void)({ const Value t225434 = P15_94383; ({ const Value t225435[] = {({ const Value t225436 = global(NM(122), SITE(141083)); ({ const Value t225437[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w15733, "", 2, {a2_94386, Value(R6_94387)}, 2))}; invoke(t225436, NM(123), SITE(141084), t225437, uint32_t(2)); }); }), ({ const Value t225438[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_94384, undefined, t225438, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_94383, NM(302), SITE(141085))))))}; invoke(t225434, NM(210), SITE(141086), t225435, uint32_t(3)); }); });
{
Value wet7_94390 = ({ const Value t225439 = K2_94380; ({ const Value t225440[] = {({ const Value t225441 = get(K2_94380, NM(207), SITE(141087)); ({ const Value t225442[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t225441, NM(193), SITE(141088), t225442, uint32_t(1)); }); }), Value(0.62)}; invoke(t225439, NM(479), SITE(141089), t225440, uint32_t(2)); }); }); Value l_94391 = Value(array());
{ double e_94392 = 0.0;
for (; (e_94392 < 14.0); (e_94392 = (e_94392 + 1.0))) {
{
Value u_94393 = ({ Value t225444 = get(K2_94380, NM(507), SITE(141090)); double t225445 = e_94392; f379(t225444, 0.5, t225445, Value(14.0), get(i_94381, NM(516), SITE(141091))); }); double g_94394 = ((-1.25) + (2.5 * num(u_94393))); double r4_94395 = (R6_94387 * (1.06 + (0.1 * num(({ const Value t225446[] = {Value(e_94392), Value(3.0)}; call(G.hash_268, undefined, t225446, uint32_t(2)); }))))); double x_94396 = (2.8 + (std::cos(g_94394) * r4_94395)); double y_94397 = Jmax(0.2, (2.5 - (std::sin(g_94394) * r4_94395)));
(void)({ const Value t225447 = l_94391; ({ const Value t225448[] = {listed({listed({Value(x_94396), Value(y_94397)}), listed({Value((x_94396 + 0.02)), Value(Jmax(0.1, (y_94397 - 0.34)))})})}; invoke(t225447, NM(2), SITE(141092), t225448, uint32_t(1)); }); });
}
} }
(void)({ const Value t225449 = P15_94383; ({ const Value t225450[] = {l_94391, wet7_94390, Value(Jmax(1.0, (0.07 * num(get(P15_94383, NM(302), SITE(141093))))))}; invoke(t225449, NM(210), SITE(141094), t225450, uint32_t(3)); }); });
(void)({ const Value t225451 = P15_94383; ({ const Value t225452[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_94390}; invoke(t225451, NM(722), SITE(141095), t225452, uint32_t(3)); }); });
(void)({ const Value t225453 = P15_94383; ({ const Value t225454[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t225455[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_94384, undefined, t225455, uint32_t(1)); }), Value(1.3)}; invoke(t225453, NM(210), SITE(141096), t225454, uint32_t(3)); }); });
}
(void)({ const Value t225456 = P15_94383; ({ const Value t225457[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t225458 = K2_94380; ({ const Value t225459[] = {({ const Value t225460 = K2_94380; ({ const Value t225461[] = {get(get(K2_94380, NM(207), SITE(141097)), NM(506), SITE(141098)), ({ const Value t225462 = get(K2_94380, NM(207), SITE(141099)); ({ const Value t225463[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t225462, NM(193), SITE(141100), t225463, uint32_t(1)); }); }), Value(0.4)}; invoke(t225460, NM(480), SITE(141101), t225461, uint32_t(3)); }); }), Value(0.9)}; invoke(t225458, NM(479), SITE(141102), t225459, uint32_t(2)); }); }), Value(false)}; invoke(t225456, NM(487), SITE(141103), t225457, uint32_t(3)); }); });
(void)({ const Value t225464[] = {K2_94380, P15_94383, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_94381, NM(516), SITE(141104)), Value(9.0)}; call(G.rim3_4059, undefined, t225464, uint32_t(7)); });
(void)({ const Value t225465[] = {K2_94380, P15_94383, Value(11.4), Value(6.0), TX(2479), ({ const Value t225466[] = {get(i_94381, NM(516), SITE(141105)), Value(6.0)}; call(G.mod2_3982, undefined, t225466, uint32_t(2)); })}; call(G.grow2_3969, undefined, t225465, uint32_t(6)); });
return undefined;
}
// steamfield 125963
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94458 = c[0]; Value i_94459 = c[1]; Value T6_94460 = c[2]; 
Value P15_94461 = ({ const Value t225672[] = {K2_94458, T6_94460}; call(G.at10_4036, undefined, t225672, uint32_t(2)); }); Value f3_94462 = ({ const Value t225673[] = {K2_94458}; call(G.near6_3195, undefined, t225673, uint32_t(1)); }); Value s2_94463 = get(i_94459, NM(516), SITE(141203));
(void)({ const Value t225674 = P15_94461; ({ const Value t225675[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t225676[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94462, undefined, t225676, uint32_t(1)); })}; invoke(t225674, NM(487), SITE(141204), t225675, uint32_t(2)); }); });
{ double e_94464 = 0.0;
for (; (e_94464 < 8.0); (e_94464 = (e_94464 + 1.0))) {
{
double a2_94465 = ((-18.0) + (e_94464 * 5.0));
(void)({ const Value t225678 = P15_94461; ({ const Value t225679[] = {Value(a2_94465), Value(0.5), Value(4.2), Value(0.5), ({ const Value t225680[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94462, undefined, t225680, uint32_t(1)); })}; invoke(t225678, NM(488), SITE(141205), t225679, uint32_t(5)); }); });
(void)({ const Value t225681 = P15_94461; ({ const Value t225682[] = {Value((a2_94465 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t225683 = K2_94458; ({ const Value t225684[] = {({ const Value t225685 = K2_94458; ({ const Value t225686[] = {get(get(K2_94458, NM(207), SITE(141206)), NM(506), SITE(141207)), ({ const Value t225687 = get(K2_94458, NM(207), SITE(141208)); ({ const Value t225688[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t225687, NM(193), SITE(141209), t225688, uint32_t(1)); }); }), Value(0.5)}; invoke(t225685, NM(480), SITE(141210), t225686, uint32_t(3)); }); })}; invoke(t225683, NM(479), SITE(141211), t225684, uint32_t(1)); }); }), Value(false)}; invoke(t225681, NM(488), SITE(141212), t225682, uint32_t(6)); }); });
}
} }
{ double e_94466 = 0.0;
for (; (e_94466 < 6.0); (e_94466 = (e_94466 + 1.0))) {
(void)({ const Value t225690[] = {K2_94458, P15_94461, Value(((-17.0) + (e_94466 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94463, Value((e_94466 * 3.0)))}; call(G.steam_3977, undefined, t225690, uint32_t(8)); });
} }
(void)({ const Value t225691 = P15_94461; ({ const Value t225692[] = {({ Arr* t225693 = array(3); t225693->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t225693->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t225693, ({ const Value t225694 = global(NM(122), SITE(141213)); ({ const Value t225695[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15745, "", 2, {}, 2))}; invoke(t225694, NM(123), SITE(141214), t225695, uint32_t(2)); }); })); Value{t225693}; }), ({ const Value t225696[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94462, undefined, t225696, uint32_t(1)); }), Value(1.3)}; invoke(t225691, NM(210), SITE(141215), t225692, uint32_t(3)); }); });
for (Walk t225697(listed({Value((-23.0)), Value(23.0)})); t225697.next();) { Value a2_94469 = t225697.now();
(void)({ const Value t225698[] = {K2_94458, P15_94461, a2_94469, Value(2.2)}; call(G.lantern_4030, undefined, t225698, uint32_t(4)); });
}
(void)({ const Value t225699[] = {K2_94458, P15_94461, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13720), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3934, undefined, t225699, uint32_t(9)); });
(void)({ const Value t225700 = P15_94461; ({ const Value t225701[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t225702[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94462, undefined, t225702, uint32_t(1)); }), Value(1.6)}; invoke(t225700, NM(210), SITE(141216), t225701, uint32_t(3)); }); });
if (less(({ const Value t225703[] = {K2_94458}; call(G.eve3_3928, undefined, t225703, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225704[] = {K2_94458, P15_94461, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3933, undefined, t225704, uint32_t(8)); });
}
(void)({ const Value t225705[] = {K2_94458, get(i_94459, NM(103), SITE(141217)), Value((num(get(i_94459, NM(522), SITE(141218))) - 1.0)), Value(5.0), s2_94463, Value(34.0), made(SHAPE(249), {TX(13721), TX(13721)})}; call(G.crowd3_4038, undefined, t225705, uint32_t(7)); });
return undefined;
}
// higanbana 126748
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94915 = c[0]; Value q2_94916 = c[1]; Value T6_94917 = c[2]; 
Value P15_94918 = ({ const Value t226894[] = {K2_94915, T6_94917}; call(G.at11_4075, undefined, t226894, uint32_t(2)); }); Value f3_94919 = ({ const Value t226895[] = {K2_94915}; call(G.near6_3195, undefined, t226895, uint32_t(1)); }); Value a2_94920 = ({ const Value t226896 = G.WHEN_3921; ({ const Value t226897[] = {({ const Value t226898[] = {K2_94915}; call(G.dayOf2_3916, undefined, t226898, uint32_t(1)); })}; invoke(t226896, NM(3370), SITE(141862), t226897, uint32_t(1)); }); }); Value red_94921 = ({ const Value t226899[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94919, undefined, t226899, uint32_t(1)); }); Value l_94922 = Value(array()); double n3_94923 = 46.0;
if (less(a2_94920, Value(0.05), 0)) {
return ({ const Value t226900 = P15_94918; ({ const Value t226901[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226902[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94919, undefined, t226902, uint32_t(1)); }), Value(1.0)}; invoke(t226900, NM(210), SITE(141863), t226901, uint32_t(3)); }); });
}
{ double e_94924 = 0.0;
for (; (e_94924 < n3_94923); (e_94924 = (e_94924 + 1.0))) {
(void)({ const Value t226904 = l_94922; ({ const Value t226905[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226907 = e_94924; add(Value(t226907), ({ const Value t226906[] = {get(q2_94916, NM(532), SITE(141864)), Value(e_94924)}; call(G.hash_268, undefined, t226906, uint32_t(2)); })); }))) / n3_94923))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226909 = e_94924; add(Value(t226909), ({ const Value t226908[] = {get(q2_94916, NM(532), SITE(141865)), Value(e_94924)}; call(G.hash_268, undefined, t226908, uint32_t(2)); })); }))) / n3_94923))), Value((0.4 + (0.12 * num(({ const Value t226910[] = {get(q2_94916, NM(532), SITE(141866)), Value(e_94924), Value(2.0)}; call(G.hash_268, undefined, t226910, uint32_t(3)); })))))})})}; invoke(t226904, NM(2), SITE(141867), t226905, uint32_t(1)); }); });
} }
(void)({ const Value t226911 = P15_94918; ({ const Value t226912[] = {l_94922, ({ const Value t226913[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94919, undefined, t226913, uint32_t(1)); }), Value(1.0)}; invoke(t226911, NM(210), SITE(141868), t226912, uint32_t(3)); }); });
for (Walk t226914(l_94922); t226914.next();) { const Value t226915 = listOf(t226914.now()); const Value t226916 = listOf(element(t226915, 0.0)); Value x_94925 = element(t226916, 0.0); const Value t226917 = listOf(element(t226915, 1.0)); Value y_94926 = element(t226917, 1.0);
{
(void)({ const Value t226918 = P15_94918; ({ const Value t226919[] = {listed({listed({Value((num(x_94925) - 0.15)), add(y_94926, Value(0.04))}), listed({Value((num(x_94925) - 0.1)), add(y_94926, Value(0.15))}), listed({x_94925, add(y_94926, Value(0.11))}), listed({add(x_94925, Value(0.1)), add(y_94926, Value(0.15))}), listed({add(x_94925, Value(0.15)), add(y_94926, Value(0.04))}), listed({x_94925, Value((num(y_94926) - 0.02))})}), red_94921, Value(false)}; invoke(t226918, NM(487), SITE(141869), t226919, uint32_t(3)); }); });
}
}
return undefined;
}
// yukatas 126928
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95071 = c[0]; Value q2_95072 = c[1]; Value T6_95073 = c[2]; 
double n3_95074 = (2.0 + double(i32((num(({ const Value t227296 = T6_95073; ({ const Value t227297[] = {Value(3.0)}; invoke(t227296, NM(61), SITE(142100), t227297, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t227298[] = {K2_95071, q2_95072, T6_95073, Value(n3_95074), Value(40.0), Value(0.7), Value(function(w15838, "", 4, {K2_95071, q2_95072, T6_95073}, 2))}; call(G.walkers3_4079, undefined, t227298, uint32_t(7)); });
return undefined;
}
// bearsign 127334
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95364 = c[0]; Value q2_95365 = c[1]; Value T6_95366 = c[2]; 
Value P15_95367 = ({ const Value t228210[] = {K2_95364, T6_95366}; call(G.at11_4075, undefined, t228210, uint32_t(2)); }); Value f3_95368 = ({ const Value t228211[] = {K2_95364}; call(G.near6_3195, undefined, t228211, uint32_t(1)); });
(void)({ const Value t228212[] = {K2_95364, P15_95367, Value(0.0), Value(2.5)}; call(G.mast3_4084, undefined, t228212, uint32_t(4)); });
(void)({ const Value t228213 = P15_95367; ({ const Value t228214[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t228215[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_95368, undefined, t228215, uint32_t(1)); })}; invoke(t228213, NM(488), SITE(142624), t228214, uint32_t(5)); }); });
(void)({ const Value t228216 = P15_95367; ({ const Value t228217[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t228218[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95368, undefined, t228218, uint32_t(1)); })}; invoke(t228216, NM(722), SITE(142625), t228217, uint32_t(2)); }); });
(void)({ const Value t228219 = P15_95367; ({ const Value t228220[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t228221[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95368, undefined, t228221, uint32_t(1)); }), Value(false)}; invoke(t228219, NM(349), SITE(142626), t228220, uint32_t(5)); }); });
(void)({ const Value t228222 = P15_95367; ({ const Value t228223[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t228224[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_95368, undefined, t228224, uint32_t(1)); }), Value(false)}; invoke(t228222, NM(349), SITE(142627), t228223, uint32_t(5)); }); });
(void)({ const Value t228225 = P15_95367; ({ const Value t228226[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t228227[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_95368, undefined, t228227, uint32_t(1)); })}; invoke(t228225, NM(39), SITE(142628), t228226, uint32_t(5)); }); });
return undefined;
}
// snowpoles 127406
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95424 = c[0]; Value q2_95425 = c[1]; Value T6_95426 = c[2]; 
Value P15_95427 = ({ const Value t228361[] = {K2_95424, T6_95426}; call(G.at11_4075, undefined, t228361, uint32_t(2)); }); Value f3_95428 = ({ const Value t228362[] = {K2_95424}; call(G.near6_3195, undefined, t228362, uint32_t(1)); });
for (Walk t228363(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t228363.next();) { Value a2_95429 = t228363.now();
{
(void)({ const Value t228364 = P15_95427; ({ const Value t228365[] = {listed({listed({listed({a2_95429, Value(0.0)}), listed({a2_95429, Value(4.6)})}), listed({listed({a2_95429, Value(4.5)}), listed({add(a2_95429, Value(0.7)), Value(4.5)})})}), ({ const Value t228366[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95428, undefined, t228366, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95427, NM(302), SITE(142702))))))}; invoke(t228364, NM(210), SITE(142703), t228365, uint32_t(3)); }); });
for (Walk t228367(listed({Value(0.8), Value(2.0), Value(3.2)})); t228367.next();) { Value y_95430 = t228367.now();
(void)({ const Value t228368 = P15_95427; ({ const Value t228369[] = {Value((num(a2_95429) - 0.06)), y_95430, Value(0.12), Value(0.6), ({ const Value t228370[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95428, undefined, t228370, uint32_t(1)); }), Value(false)}; invoke(t228368, NM(488), SITE(142704), t228369, uint32_t(6)); }); });
}
(void)({ const Value t228371 = P15_95427; ({ const Value t228372[] = {listed({listed({add(a2_95429, Value(0.42)), Value(4.5)}), listed({add(a2_95429, Value(1.0)), Value(4.5)}), listed({add(a2_95429, Value(0.71)), Value(3.9)})}), ({ const Value t228373[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95428, undefined, t228373, uint32_t(1)); })}; invoke(t228371, NM(487), SITE(142705), t228372, uint32_t(2)); }); });
}
}
return undefined;
}
// function 128616
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95736 = c[0]; Value d_95737 = c[1]; 
double k_95738 = Jround(num(d_95737));
if (!(k_95738 == G.bloomed_4152)) {
{
(void)(G.bloomed_4152 = k_95738);
double u_95739 = ({ Value t228906 = ({ const Value t228904[] = {Value(k_95738), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228904, uint32_t(3)); }); (num(t228906) * (1.0 - num(({ const Value t228905[] = {Value(k_95738), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228905, uint32_t(3)); })))); });
for (Walk t228907(G.bloom3_4150); t228907.next();) { const Value t228908 = listOf(t228907.now()); Value r4_95740 = element(t228908, 0.0); Value b_95741 = element(t228908, 1.0);
(void)({ const double t228909 = (num(b_95741) * u_95739); set(r4_95740, NM(1414), Value(t228909), SITE(142958)); t228909; });
}
}
}
return ({ const Value t228910[] = {leaf4_95736, d_95737}; call(G.leaves3_4151, undefined, t228910, uint32_t(2)); });
}
// near9 132119
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     Value w_97185 = c[0]; Value X_97186 = c[1]; 
if (truthy(({ const Value t231148 = get(w_97185, NM(457), SITE(144445)); truthy(t231148) ? t231148 : get(get(w_97185, NM(104), SITE(144446)), NM(1079), SITE(144447)); }))) {
return G.NONE6_4351;
}
Value m3_97187 = ({ const Value t231149 = G.M5_4352; ({ const Value t231150[] = {w_97185}; invoke(t231149, NM(75), SITE(144448), t231150, uint32_t(1)); }); });
if (!truthy(m3_97187)) {
(void)({ const Value t231151 = G.M5_4352; ({ const Value t231152[] = {w_97185, (m3_97187 = construct(global(NM(653), SITE(144449)), nullptr, uint32_t(0)))}; invoke(t231151, NM(76), SITE(144450), t231152, uint32_t(2)); }); });
}
double k_97188 = std::floor((num(X_97186) / G.CELL13_4350));
Value l_97189 = ({ const Value t231153 = m3_97187; ({ const Value t231154[] = {Value(k_97188)}; invoke(t231153, NM(75), SITE(144451), t231154, uint32_t(1)); }); });
if (!truthy(l_97189)) {
{
if (less(get(m3_97187, NM(111), SITE(144452)), Value(400.0), 1)) {
(void)({ const Value t231155 = m3_97187; invoke(t231155, NM(478), SITE(144453), nullptr, uint32_t(0)); });
}
(void)({ const Value t231156 = m3_97187; ({ const Value t231157[] = {Value(k_97188), (l_97189 = ({ const Value t231158 = w_97185; ({ const Value t231159[] = {Value((({ double t231160 = (k_97188 * G.CELL13_4350); (t231160 - G.REACH8_4349); }) - 2.0)), Value((({ double t231161 = ((k_97188 + 1.0) * G.CELL13_4350); (t231161 + G.REACH8_4349); }) + 2.0)), TX(61)}; invoke(t231158, NM(100), SITE(144454), t231159, uint32_t(3)); }); }))}; invoke(t231156, NM(76), SITE(144455), t231157, uint32_t(2)); }); });
}
}
return l_97189;
}
// function 136633
Value w16608(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_99141 = c.fn->held_()[0]; const Value S110_99142 = c.fn->held_()[1]; const Value F6_99134 = c.fn->held_()[2]; const Value r0_99149 = c.fn->held_()[3]; const Value L5_99133 = c.fn->held_()[4]; const Value pt_99135 = c.fn->held_()[5]; const double l0_99148 = num(c.fn->held_()[6]); const double H7_99145 = num(c.fn->held_()[7]); const Value fine2_99139 = c.fn->held_()[8]; const Value sc_99132 = c.fn->held_()[9]; const Value at19_99150 = c.fn->held_()[10]; const bool glass3_99147 = truthy(c.fn->held_()[11]); const Value q2_99131 = c.fn->held_()[12];  Value g_99198 = c[0]; Value n3_99199 = c[1]; 
if ((less(g_99198, S03_99141, 0) || less(g_99198, S110_99142, 3))) {
return undefined;
}
Value f3_99200 = ({ const Value t235422[] = {Value((num(g_99198) - 0.6))}; call(F6_99134, undefined, t235422, uint32_t(1)); }); Value e_99201 = ({ const Value t235423[] = {add(g_99198, Value(0.6))}; call(F6_99134, undefined, t235423, uint32_t(1)); }); double jl_99202 = (-7.7); Value jr_99203 = add(get(f3_99200, NM(770), SITE(146781)), Value(0.7)); double G23_99204 = 5.6; Value c2_99205 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_99206 = f16594(f3_99200);
for (Walk t235424(listed({listed({f3_99200, Value(1.0)}), listed({e_99201, Value(0.94)})})); t235424.next();) { const Value t235425 = listOf(t235424.now()); Value p_99208 = element(t235425, 0.0); Value s2_99209 = element(t235425, 1.0);
{

(void)f16609(Value(l0_99148), Value(jl_99202), 0.0, H7_99145, c2_99205, L5_99133, pt_99135, p_99208, s2_99209);
(void)f16609(jr_99203, rr2_99206, 0.0, H7_99145, c2_99205, L5_99133, pt_99135, p_99208, s2_99209);
(void)f16609(Value(jl_99202), jr_99203, G23_99204, H7_99145, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_99133, pt_99135, p_99208, s2_99209);
}
}
for (Walk t235426(listed({listed({Value(jl_99202), Value(0.0), Value(jl_99202), Value(G23_99204), Value(0.7)}), listed({jr_99203, Value(0.0), jr_99203, Value(G23_99204), Value(0.62)}), listed({Value(jl_99202), Value(G23_99204), jr_99203, Value(G23_99204), Value(0.42)})})); t235426.next();) { const Value t235427 = listOf(t235426.now()); Value x02_99216 = element(t235427, 0.0); Value y02_99217 = element(t235427, 1.0); Value x12_99218 = element(t235427, 2.0); Value y12_99219 = element(t235427, 3.0); Value s2_99220 = element(t235427, 4.0);
(void)({ const Value t235428 = L5_99133; ({ const Value t235429[] = {({ const Value t235430[] = {f3_99200, x02_99216, y02_99217}; call(pt_99135, undefined, t235430, uint32_t(3)); }), ({ const Value t235431[] = {e_99201, x02_99216, y02_99217}; call(pt_99135, undefined, t235431, uint32_t(3)); }), ({ const Value t235432[] = {e_99201, x12_99218, y12_99219}; call(pt_99135, undefined, t235432, uint32_t(3)); }), ({ const Value t235433[] = {f3_99200, x12_99218, y12_99219}; call(pt_99135, undefined, t235433, uint32_t(3)); }), ({ const Value t235434[] = {c2_99205, s2_99220}; call(G.dim12_4489, undefined, t235434, uint32_t(2)); }), Value(18.0)}; invoke(t235428, NM(767), SITE(146782), t235429, uint32_t(6)); }); });
}

(void)f16610((-0.9), 0.9, jl_99202, jr_99203, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_99134, g_99198, L5_99133, pt_99135);
(void)f16610((-0.33), 0.33, jl_99202, jr_99203, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_99134, g_99198, L5_99133, pt_99135);
if (truthy(fine2_99139)) {
{
{ double x_99229 = jl_99202;
for (; ({ double t235436 = x_99229; (t235436 < (num(jr_99203) - 0.3)); }); (void)(x_99229 = (x_99229 + 1.2))) {
{
(void)({ double t235437 = x_99229; double t235438 = Jmin(num(jr_99203), (x_99229 + 0.6)); f16610((-0.9), (-0.5), t235437, Value(t235438), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99134, g_99198, L5_99133, pt_99135); });
(void)({ double t235439 = Jmin(num(jr_99203), (x_99229 + 0.6)); double t235440 = Jmin(num(jr_99203), (x_99229 + 1.2)); f16610(0.5, 0.9, t235439, Value(t235440), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99134, g_99198, L5_99133, pt_99135); });
}
} }
}
}
(void)({ const Value t235441 = sc_99132; ({ const Value t235442[] = {L5_99133, ({ const Value t235443[] = {Value((num(g_99198) - 0.98))}; call(F6_99134, undefined, t235443, uint32_t(1)); }), at19_99150, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t235441, NM(766), SITE(146783), t235442, uint32_t(10)); }); });
(void)({ const Value t235444 = sc_99132; ({ const Value t235445[] = {L5_99133, ({ const Value t235446[] = {Value((num(g_99198) - 0.9))}; call(F6_99134, undefined, t235446, uint32_t(1)); }), at19_99150, Value((num(jr_99203) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t235444, NM(766), SITE(146784), t235445, uint32_t(10)); }); });
if (glass3_99147) {
{
double h1_99230 = 9.9; double lo_99231 = (-8.85); Value ro_99232 = add(get(f3_99200, NM(770), SITE(146785)), Value(1.85)); Value p_99233 = ({ const Value t235447[] = {Value((num(g_99198) - 1.5))}; call(F6_99134, undefined, t235447, uint32_t(1)); }); Value r4_99234 = ({ const Value t235448[] = {add(g_99198, Value(1.5))}; call(F6_99134, undefined, t235448, uint32_t(1)); }); Value W9_99235 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t235449(listed({p_99233, r4_99234})); t235449.next();) { Value m3_99240 = t235449.now();
{
(void)({ Value t235450 = listed({m3_99240, Value(lo_99231), Value(7.6)}); f16611(t235450, listed({m3_99240, ro_99232}), W9_99235, L5_99133, pt_99135, h1_99230); });
(void)({ const Value t235451 = L5_99133; ({ const Value t235452[] = {({ const Value t235453[] = {m3_99240, Value(lo_99231), Value((-1.6))}; call(pt_99135, undefined, t235453, uint32_t(3)); }), ({ const Value t235454[] = {m3_99240, Value((lo_99231 + 0.32)), Value((-1.6))}; call(pt_99135, undefined, t235454, uint32_t(3)); }), ({ const Value t235455[] = {m3_99240, Value((lo_99231 + 0.32)), Value(7.7)}; call(pt_99135, undefined, t235455, uint32_t(3)); }), ({ const Value t235456[] = {m3_99240, Value(lo_99231), Value(7.7)}; call(pt_99135, undefined, t235456, uint32_t(3)); }), W9_99235, Value(3.0)}; invoke(t235451, NM(767), SITE(146786), t235452, uint32_t(6)); }); });
(void)({ const Value t235457 = L5_99133; ({ const Value t235458[] = {({ const Value t235459[] = {m3_99240, Value((num(ro_99232) - 0.32)), Value((-1.6))}; call(pt_99135, undefined, t235459, uint32_t(3)); }), ({ const Value t235460[] = {m3_99240, ro_99232, Value((-1.6))}; call(pt_99135, undefined, t235460, uint32_t(3)); }), ({ const Value t235461[] = {m3_99240, ro_99232, Value(7.7)}; call(pt_99135, undefined, t235461, uint32_t(3)); }), ({ const Value t235462[] = {m3_99240, Value((num(ro_99232) - 0.32)), Value(7.7)}; call(pt_99135, undefined, t235462, uint32_t(3)); }), W9_99235, Value(3.0)}; invoke(t235457, NM(767), SITE(146787), t235458, uint32_t(6)); }); });
}
}
(void)({ Value t235464 = listed({p_99233, Value(lo_99231), Value((-1.6))}); Value t235465 = listed({r4_99234, Value(lo_99231)}); f16611(t235464, t235465, ({ const Value t235463[] = {W9_99235, Value(0.84)}; call(G.dim12_4489, undefined, t235463, uint32_t(2)); }), L5_99133, pt_99135, h1_99230); });
(void)({ Value t235467 = listed({p_99233, ro_99232, Value((-1.6))}); Value t235468 = listed({r4_99234, ro_99232}); f16611(t235467, t235468, ({ const Value t235466[] = {W9_99235, Value(0.74)}; call(G.dim12_4489, undefined, t235466, uint32_t(2)); }), L5_99133, pt_99135, h1_99230); });
(void)({ const Value t235469 = L5_99133; ({ const Value t235470[] = {({ const Value t235471[] = {p_99233, Value(lo_99231), Value(h1_99230)}; call(pt_99135, undefined, t235471, uint32_t(3)); }), ({ const Value t235472[] = {p_99233, ro_99232, Value(h1_99230)}; call(pt_99135, undefined, t235472, uint32_t(3)); }), ({ const Value t235473[] = {r4_99234, ro_99232, Value(h1_99230)}; call(pt_99135, undefined, t235473, uint32_t(3)); }), ({ const Value t235474[] = {r4_99234, Value(lo_99231), Value(h1_99230)}; call(pt_99135, undefined, t235474, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t235469, NM(767), SITE(146788), t235470, uint32_t(6)); }); });
for (Walk t235475(listed({p_99233, r4_99234})); t235475.next();) { Value m3_99241 = t235475.now();
{
Value m22_99242 = ({ const Value t235476[] = {({ Value t235477 = get(m3_99241, NM(103), SITE(146789)); add(t235477, Value((equal(m3_99241, p_99233) ? (-0.03) : 0.03))); })}; call(F6_99134, undefined, t235476, uint32_t(1)); });
(void)({ const Value t235478 = L5_99133; ({ const Value t235479[] = {({ const Value t235480[] = {m22_99242, Value(lo_99231), Value(7.95)}; call(pt_99135, undefined, t235480, uint32_t(3)); }), ({ const Value t235481[] = {m22_99242, ro_99232, Value(7.95)}; call(pt_99135, undefined, t235481, uint32_t(3)); }), ({ const Value t235482[] = {m22_99242, ro_99232, Value(8.25)}; call(pt_99135, undefined, t235482, uint32_t(3)); }), ({ const Value t235483[] = {m22_99242, Value(lo_99231), Value(8.25)}; call(pt_99135, undefined, t235483, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t235478, NM(767), SITE(146790), t235479, uint32_t(6)); }); });
}
}
if ((({ Value t235484 = get(q2_99131, NM(271), SITE(146791)); equal(t235484, Value((truthy(n3_99199) ? (-1.0) : 1.0))); }) && (equal(n3_99199, Value(0.0)) || equal(n3_99199, Value((num(lengthOf(get(q2_99131, NM(1718), SITE(146792)), SITE(146793))) - 1.0)))))) {
{
Value s2_99243 = (truthy(n3_99199) ? r4_99234 : p_99233);
(void)({ const Value t235485 = sc_99132; ({ const Value t235486[] = {L5_99133, s2_99243, at19_99150, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99230), Value(3.0)}; invoke(t235485, NM(766), SITE(146794), t235486, uint32_t(10)); }); });
(void)({ const Value t235487 = sc_99132; ({ const Value t235488[] = {L5_99133, s2_99243, at19_99150, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99230), Value(3.0)}; invoke(t235487, NM(766), SITE(146795), t235488, uint32_t(10)); }); });
(void)({ const Value t235489 = L5_99133; ({ const Value t235490[] = {({ const Value t235491[] = {s2_99243, Value((-5.8)), Value(10.2)}; call(pt_99135, undefined, t235491, uint32_t(3)); }), ({ const Value t235492[] = {s2_99243, Value(0.6), Value(10.2)}; call(pt_99135, undefined, t235492, uint32_t(3)); }), ({ const Value t235493[] = {s2_99243, Value(0.6), Value(11.25)}; call(pt_99135, undefined, t235493, uint32_t(3)); }), ({ const Value t235494[] = {s2_99243, Value((-5.8)), Value(11.25)}; call(pt_99135, undefined, t235494, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t235489, NM(767), SITE(146796), t235490, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// plate6 137329
Value f16763(double w_99978, double h4_99979, Value t_99980, Value k_99981) { 
return Value(function(w16764, "", 1, {Value(w_99978), Value(h4_99979), t_99980}, 2));
}
// u 137377
Value w16776(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_100052 = c.fn->held_()[0];  Value m3_100062 = c[0]; 
return Value(({ Value t236602 = ({ Value t236601 = get(d_100052, NM(7), SITE(147737)); add(t236601, Value(({ double t236600 = (num(m3_100062) - num(element(get(d_100052, NM(488), SITE(147738)), 0.0))); (t236600 * num(get(d_100052, NM(779), SITE(147739)))); }))); }); (num(t236602) / num(get(self, NM(3453), SITE(147740)))); }));
}
// constructor 137883
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236758 = c[0]; if (t236758.undef()) t236758 = Value(400.0); Value n3_100157 = t236758; 
(void)({ const Value t236760 = ({ const Value t236759[] = {Value((num(n3_100157) * 32.0))}; construct(global(NM(1906), SITE(147847)), t236759, uint32_t(1)); }); set(self, NM(129), t236760, SITE(147848)); t236760; });
(void)({ const Value t236762 = ({ const Value t236761[] = {get(self, NM(129), SITE(147849))}; construct(global(NM(205), SITE(147850)), t236761, uint32_t(1)); }); set(self, NM(116), t236762, SITE(147851)); t236762; });
(void)({ const Value t236764 = ({ const Value t236763[] = {get(self, NM(129), SITE(147852))}; construct(global(NM(77), SITE(147853)), t236763, uint32_t(1)); }); set(self, NM(125), t236764, SITE(147854)); t236764; });
(void)({ const double t236765 = 0.0; set(self, NM(126), Value(t236765), SITE(147855)); t236765; });
return self;
}
// arena 138809
Value w16832(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8164;
}
// florida 140857
Value w16911(const Call& c) { (void)c;     Value R6_100499 = c[0]; 
return (truthy(get(R6_100499, NM(1703), SITE(148414))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// with 141136
Value w16938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100565 = c[0]; Value b_100566 = c[1]; 
Value d_100567 = ({ const Value t237727[] = {Value((num(({ Value t237729 = ({ Value t237728 = get(self, NM(126), SITE(148520)); add(t237728, get(a2_100565, NM(126), SITE(148521))); }); add(t237729, get(b_100566, NM(126), SITE(148522))); })) * 28.0))}; construct(global(NM(77), SITE(148523)), t237727, uint32_t(1)); });
(void)({ const Value t237730 = d_100567; ({ const Value t237731[] = {({ const Value t237732 = self; invoke(t237732, NM(235), SITE(148524), nullptr, uint32_t(0)); }), Value(0.0)}; invoke(t237730, NM(76), SITE(148525), t237731, uint32_t(2)); }); });
(void)({ const Value t237733 = d_100567; ({ const Value t237734[] = {({ const Value t237735 = a2_100565; invoke(t237735, NM(235), SITE(148526), nullptr, uint32_t(0)); }), Value((num(get(self, NM(126), SITE(148527))) * 28.0))}; invoke(t237733, NM(76), SITE(148528), t237734, uint32_t(2)); }); });
(void)({ const Value t237736 = d_100567; ({ const Value t237737[] = {({ const Value t237738 = b_100566; invoke(t237738, NM(235), SITE(148529), nullptr, uint32_t(0)); }), Value((num(({ Value t237739 = get(self, NM(126), SITE(148530)); add(t237739, get(a2_100565, NM(126), SITE(148531))); })) * 28.0))}; invoke(t237736, NM(76), SITE(148532), t237737, uint32_t(2)); }); });
return d_100567;
}
// left 141248
Value w16951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100598 = c[0]; Value z_100599 = c[1]; 
Value h4_100600 = ({ const Value t237866 = self; ({ const Value t237867[] = {X_100598, z_100599}; invoke(t237866, NM(3477), SITE(148679), t237867, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148681)), NM(457), SITE(148682))) ? ({ const Value t237868 = self; ({ const Value t237869[] = {X_100598, Value((num(z_100599) - 30.0)), h4_100600}; invoke(t237868, NM(2054), SITE(148680), t237869, uint32_t(3)); }); }) : h4_100600);
}
// peg 141385
Value w16972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100711 = c[0]; 
Value M7_100712 = ({ const Value t238103 = self; Value t238102 = get(t238103, NM(3485), SITE(148833)); if (t238102.none()) { t238102 = construct(global(NM(653), SITE(148835)), nullptr, uint32_t(0)); set(t238103, NM(3485), t238102, SITE(148834)); } t238102; });
Value p_100713 = ({ const Value t238104 = M7_100712; ({ const Value t238105[] = {i_100711}; invoke(t238104, NM(75), SITE(148836), t238105, uint32_t(1)); }); });
if (({ Value t238106 = p_100713; equal(t238106, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100712, NM(111), SITE(148837)), Value(600.0), 1)) {
(void)({ const Value t238107 = M7_100712; invoke(t238107, NM(478), SITE(148838), nullptr, uint32_t(0)); });
}
(void)({ const Value t238108 = M7_100712; ({ const Value t238109[] = {i_100711, (p_100713 = ({ const Value t238110 = self; ({ const Value t238111[] = {Value((num(i_100711) * 40.0)), G.EMPTY_4701}; invoke(t238110, NM(178), SITE(148839), t238111, uint32_t(2)); }); }))}; invoke(t238108, NM(76), SITE(148840), t238109, uint32_t(2)); }); });
}
}
return p_100713;
}
// f3 141571
Value f16994(Value l_100866, Value X_100863, Value z_100864, Value side8_100861, Value d_100865) { 
(void)({ const double t238404 = 0.0; set(l_100866, NM(3270), Value(t238404), SITE(149085)); t238404; });
Value v_100869 = ({ const Value t238405 = l_100866; ({ const Value t238406[] = {X_100863, z_100864, side8_100861}; invoke(t238405, NM(531), SITE(149086), t238406, uint32_t(3)); }); }); Value fan2_100870 = (less(v_100869, Value(9.0), 1) ? get(l_100866, NM(3270), SITE(149087)) : Value(0.0)); double r4_100871 = (2.5 + (num(d_100865) * 0.04));
return listed({v_100869, ({ const Value t238407 = l_100866; ({ const Value t238408[] = {Value((num(X_100863) - 3.0)), z_100864, side8_100861}; invoke(t238407, NM(531), SITE(149088), t238408, uint32_t(3)); }); }), ({ const Value t238409 = l_100866; ({ const Value t238410[] = {add(X_100863, Value(3.0)), z_100864, side8_100861}; invoke(t238409, NM(531), SITE(149089), t238410, uint32_t(3)); }); }), ({ const Value t238411 = l_100866; ({ const Value t238412[] = {X_100863, Value((num(z_100864) - r4_100871)), side8_100861}; invoke(t238411, NM(531), SITE(149090), t238412, uint32_t(3)); }); }), ({ const Value t238413 = l_100866; ({ const Value t238414[] = {X_100863, add(z_100864, Value(r4_100871)), side8_100861}; invoke(t238413, NM(531), SITE(149091), t238414, uint32_t(3)); }); }), fan2_100870});
}
// ring7 145554
Value f17429(double a0_103278, double a1_103279, double b0_103280, double b1_103281, double u_103282, Value d_103271, double C7_103272, double y_103256) { 
return listed({f17428(a0_103278, b0_103280, u_103282, d_103271, C7_103272, y_103256), f17428(a1_103279, b0_103280, u_103282, d_103271, C7_103272, y_103256), f17428(a1_103279, b1_103281, u_103282, d_103271, C7_103272, y_103256), f17428(a0_103278, b1_103281, u_103282, d_103271, C7_103272, y_103256)});
}
// outOf 145575
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value place9_103295 = c[0]; Value tail4_103296 = c[1]; 
return (truthy(element(G.OUT2_2516, place9_103295)) ? Value(function(w17433, "", 1, {place9_103295, tail4_103296}, 2)) : null);
}
// throws 147055
Value w17594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_104048 = c[0]; 
if ((!truthy(get(self, NM(3602), SITE(155518))) || !truthy(get(self, NM(174), SITE(155519))))) {
return undefined;
}
const Value t245361 = self; needObject(t245361); Value gl_104049 = get(t245361, NM(537), SITE(155520));
(void)({ const Value t245362 = gl_104049; ({ const Value t245363[] = {TX(624), ({ const Value t245364 = get(self, NM(3603), SITE(155521)); ({ const Value t245365[] = {Value(function(w17595, "", 2, {eye5_104048}, 2))}; invoke(t245364, NM(16), SITE(155522), t245365, uint32_t(1)); }); })}; invoke(t245362, NM(76), SITE(155523), t245363, uint32_t(2)); }); });
(void)({ const Value t245366 = gl_104049; ({ const Value t245367[] = {get(self, NM(174), SITE(155524))}; invoke(t245366, NM(1137), SITE(155525), t245367, uint32_t(1)); }); });
(void)({ const Value t245368 = gl_104049; ({ const Value t245369[] = {TX(198), get(self, NM(103), SITE(155526)), get(self, NM(3602), SITE(155527))}; invoke(t245368, NM(780), SITE(155528), t245369, uint32_t(3)); }); });
return undefined;
}
// all 147632
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104252 = c[0]; Value s2_104253 = c[1]; Value box11_104254 = c[2]; Value from4_104255 = c[3]; Value to2_104256 = c[4]; Value wide4_104257 = c[5]; Value thin4_104258 = c[6]; 
const Value t245882 = self; needObject(t245882); Value gl_104259 = get(t245882, NM(537), SITE(156034)); Value S44_104260 = get(t245882, NM(863), SITE(156035)); Value sc_104261 = get(A3_104252, NM(173), SITE(156036)); Value e_104262 = get(A3_104252, NM(287), SITE(156037)); Value use_104264 = Value(function(w17618, "use", 2, {gl_104259, box11_104254, S44_104260, self}, 2)); Value near14_104265 = ({ const Value t245885 = ({ Arr* t245883 = array(1); spread(t245883, ({ const Value t245884 = get(sc_104261, NM(450), SITE(156038)); invoke(t245884, NM(1419), SITE(156039), nullptr, uint32_t(0)); })); Value{t245883}; }); ({ const Value t245886[] = {Value(function(w17619, "", 1, {from4_104255, to2_104256}, 2))}; invoke(t245885, NM(70), SITE(156040), t245886, uint32_t(1)); }); });
(void)({ const Value t245887[] = {TX(13972), made(SHAPE(514), {Value(0.0)})}; call(use_104264, undefined, t245887, uint32_t(2)); });
for (Walk t245888(near14_104265); t245888.next();) { Value q2_104272 = t245888.now();
{
(void)({ const Value t245889 = gl_104259; ({ const Value t245890[] = {TX(624), f17617(q2_104272, e_104262)}; invoke(t245889, NM(76), SITE(156041), t245890, uint32_t(2)); }); });
(void)({ const Value t245891 = gl_104259; ({ const Value t245892[] = {get(q2_104272, NM(104), SITE(156042)), ({ const Value t245893 = get(q2_104272, NM(424), SITE(156043)); truthy(t245893) ? t245893 : Value(0.0); })}; invoke(t245891, NM(451), SITE(156044), t245892, uint32_t(2)); }); });
for (Walk t245894(get(q2_104272, NM(637), SITE(156045))); t245894.next();) { Value i_104273 = t245894.now();
if (truthy(({ Value t245896; t245896 = ({ const Value t245897 = i_104273; if (t245897.none()) goto L245895; get(t245897, NM(494), SITE(156046)); }); L245895: t245896; }))) {
(void)({ const Value t245898 = gl_104259; ({ const Value t245899[] = {get(i_104273, NM(494), SITE(156047))}; invoke(t245898, NM(451), SITE(156048), t245899, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_104252, NM(3623), SITE(156049)), NM(287), SITE(156050)))) {
{
(void)({ const Value t245900 = gl_104259; ({ const Value t245901[] = {TX(624), ({ const Value t245902 = get(get(A3_104252, NM(3623), SITE(156051)), NM(287), SITE(156052)); ({ const Value t245903[] = {Value(function(w17620, "", 2, {e_104262}, 2))}; invoke(t245902, NM(16), SITE(156053), t245903, uint32_t(1)); }); })}; invoke(t245900, NM(76), SITE(156054), t245901, uint32_t(2)); }); });
(void)({ const Value t245904 = gl_104259; ({ const Value t245905[] = {TX(1971), get(get(get(A3_104252, NM(3623), SITE(156055)), NM(207), SITE(156056)), NM(116), SITE(156057)), Value((num(get(get(get(A3_104252, NM(3623), SITE(156058)), NM(207), SITE(156059)), NM(126), SITE(156060))) * 7.0))}; invoke(t245904, NM(780), SITE(156061), t245905, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_104252, NM(4), SITE(156062)), NM(457), SITE(156063)))) {
(void)f4872(A3_104252);
}
(void)({ const Value t245906[] = {TX(13973), made(SHAPE(2401), {Value(0.0)})}; call(use_104264, undefined, t245906, uint32_t(2)); });
for (Walk t245907(near14_104265); t245907.next();) { Value q2_104276 = t245907.now();
{
(void)({ const Value t245908 = gl_104259; ({ const Value t245909[] = {TX(624), f17617(q2_104276, e_104262)}; invoke(t245908, NM(76), SITE(156064), t245909, uint32_t(2)); }); });
for (Walk t245910(get(q2_104276, NM(637), SITE(156065))); t245910.next();) { Value i_104277 = t245910.now();
if (truthy(({ Value t245912; t245912 = ({ const Value t245913 = i_104277; if (t245913.none()) goto L245911; get(t245913, NM(688), SITE(156066)); }); L245911: t245912; }))) {
(void)({ const Value t245914 = gl_104259; ({ const Value t245915[] = {get(i_104277, NM(688), SITE(156067))}; invoke(t245914, NM(451), SITE(156068), t245915, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t245916 = gl_104259; ({ const Value t245917[] = {TX(3063), Value(1.0)}; invoke(t245916, NM(76), SITE(156069), t245917, uint32_t(2)); }); });
for (Walk t245918(near14_104265); t245918.next();) { Value q2_104278 = t245918.now();
if (truthy(({ const Value t245927 = get(q2_104278, NM(670), SITE(156070)); !truthy(t245927) ? t245927 : ({ const Value t245920 = q2_104278; Value t245919 = get(t245920, NM(1253), SITE(156071)); if (t245919.none()) { t245919 = ({ const Value t245925 = ({ const Value t245921 = get(A3_104252, NM(4), SITE(156073)); ({ const Value t245922[] = {get(q2_104278, NM(103), SITE(156074)), ({ Value t245924 = get(q2_104278, NM(103), SITE(156075)); add(t245924, ({ const Value t245923 = get(q2_104278, NM(85), SITE(156076)); truthy(t245923) ? t245923 : Value(100.0); })); }), TX(592)}; invoke(t245921, NM(100), SITE(156077), t245922, uint32_t(3)); }); }); ({ const Value t245926[] = {Value(function(w17621, "", 1, {}, 2))}; invoke(t245925, NM(73), SITE(156078), t245926, uint32_t(1)); }); }); set(t245920, NM(1253), t245919, SITE(156072)); } t245919; }); }))) {
{
Value o2_104280 = f17617(q2_104278, e_104262);
(void)({ const Value t245928 = gl_104259; ({ const Value t245929[] = {TX(624), listed({element(o2_104280, 0.0), Value(({ Value t245930 = element(o2_104280, 1.0); (num(t245930) - (truthy(get(gl_104259, NM(295), SITE(156079))) ? 1.2 : 0.35)); })), element(o2_104280, 2.0)})}; invoke(t245928, NM(76), SITE(156080), t245929, uint32_t(2)); }); });
(void)({ const Value t245931 = gl_104259; ({ const Value t245932[] = {get(q2_104278, NM(670), SITE(156081))}; invoke(t245931, NM(451), SITE(156082), t245932, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245933[] = {TX(13974)}; call(use_104264, undefined, t245933, uint32_t(1)); });
for (Walk t245934(near14_104265); t245934.next();) { Value q2_104281 = t245934.now();
{
bool on14_104282 = false;
for (Walk t245935(get(q2_104281, NM(637), SITE(156083))); t245935.next();) { Value i_104283 = t245935.now();
if (truthy(({ const Value t245939 = ({ Value t245937; t245937 = ({ const Value t245938 = i_104283; if (t245938.none()) goto L245936; get(t245938, NM(2792), SITE(156084)); }); L245936: t245937; }); !truthy(t245939) ? t245939 : get(i_104283, NM(174), SITE(156085)); }))) {
{
if (!on14_104282) {
{
(void)({ const Value t245940 = gl_104259; ({ const Value t245941[] = {TX(624), f17617(q2_104281, e_104262)}; invoke(t245940, NM(76), SITE(156086), t245941, uint32_t(2)); }); });
(void)(on14_104282 = true);
}
}
(void)({ const Value t245942 = gl_104259; ({ const Value t245943[] = {get(i_104283, NM(174), SITE(156087))}; invoke(t245942, NM(1137), SITE(156088), t245943, uint32_t(1)); }); });
(void)({ const Value t245944 = gl_104259; ({ const Value t245945[] = {get(i_104283, NM(2792), SITE(156089))}; invoke(t245944, NM(451), SITE(156090), t245945, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_104257)) {
{
for (Walk t245946(near14_104265); t245946.next();) { Value q2_104284 = t245946.now();
if (truthy(({ const Value t245949 = ({ const Value t245947 = get(q2_104284, NM(1064), SITE(156091)); !truthy(t245947) ? t245947 : get(q2_104284, NM(3583), SITE(156092)); }); !truthy(t245949) ? t245949 : Value(({ Value t245948 = get(q2_104284, NM(103), SITE(156093)); less(t245948, add(s2_104253, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t245950 = gl_104259; ({ const Value t245951[] = {get(q2_104284, NM(3583), SITE(156094))}; invoke(t245950, NM(1137), SITE(156095), t245951, uint32_t(1)); }); });
(void)({ const Value t245952 = gl_104259; ({ const Value t245953[] = {TX(624), f17617(q2_104284, e_104262)}; invoke(t245952, NM(76), SITE(156096), t245953, uint32_t(2)); }); });
(void)({ const Value t245954 = gl_104259; ({ const Value t245955[] = {get(q2_104284, NM(1064), SITE(156097))}; invoke(t245954, NM(451), SITE(156098), t245955, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245956[] = {TX(13975), made(SHAPE(1775), {thin4_104258})}; call(use_104264, undefined, t245956, uint32_t(2)); });
for (Walk t245957(near14_104265); t245957.next();) { Value q2_104285 = t245957.now();
{
(void)({ const Value t245958 = gl_104259; ({ const Value t245959[] = {TX(624), f17617(q2_104285, e_104262)}; invoke(t245958, NM(76), SITE(156099), t245959, uint32_t(2)); }); });
if (truthy(get(q2_104285, NM(1816), SITE(156100)))) {
(void)({ const Value t245960 = gl_104259; ({ const Value t245961[] = {get(q2_104285, NM(1816), SITE(156101))}; invoke(t245960, NM(451), SITE(156102), t245961, uint32_t(1)); }); });
}
for (Walk t245962(get(q2_104285, NM(637), SITE(156103))); t245962.next();) { Value i_104286 = t245962.now();
if (truthy(({ Value t245964; t245964 = ({ const Value t245965 = i_104286; if (t245965.none()) goto L245963; get(t245965, NM(234), SITE(156104)); }); L245963: t245964; }))) {
{
if (truthy(get(i_104286, NM(174), SITE(156105)))) {
(void)({ const Value t245966 = gl_104259; ({ const Value t245967[] = {get(i_104286, NM(174), SITE(156106))}; invoke(t245966, NM(1137), SITE(156107), t245967, uint32_t(1)); }); });
}
(void)({ const Value t245968 = gl_104259; ({ const Value t245969[] = {get(i_104286, NM(234), SITE(156108))}; invoke(t245968, NM(451), SITE(156109), t245969, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_104261, NM(2866), SITE(156110)))) {
{
(void)({ const Value t245970 = gl_104259; ({ const Value t245971[] = {({ const Value t245972 = get(sc_104261, NM(1442), SITE(156111)); ({ const Value t245973[] = {get(sc_104261, NM(2866), SITE(156112))}; invoke(t245972, NM(75), SITE(156113), t245973, uint32_t(1)); }); })}; invoke(t245970, NM(1137), SITE(156114), t245971, uint32_t(1)); }); });
for (Walk t245974(({ const Value t245975 = get(sc_104261, NM(53), SITE(156115)); invoke(t245975, NM(1419), SITE(156116), nullptr, uint32_t(0)); })); t245974.next();) { Value q2_104287 = t245974.now();
if (truthy(({ const Value t245977 = ({ const Value t245976 = get(q2_104287, NM(1816), SITE(156117)); !truthy(t245976) ? t245976 : Value(less(add(get(q2_104287, NM(103), SITE(156118)), Value(200.0)), from4_104255, 1)); }); !truthy(t245977) ? t245977 : Value(less(get(q2_104287, NM(103), SITE(156119)), to2_104256, 0)); }))) {
{
(void)({ const Value t245978 = gl_104259; ({ const Value t245979[] = {TX(624), f17617(q2_104287, e_104262)}; invoke(t245978, NM(76), SITE(156120), t245979, uint32_t(2)); }); });
(void)({ const Value t245980 = gl_104259; ({ const Value t245981[] = {get(q2_104287, NM(1816), SITE(156121))}; invoke(t245980, NM(451), SITE(156122), t245981, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245982 = get(A3_104252, NM(1579), SITE(156123)); ({ const Value t245983[] = {e_104262, Value((truthy(wide4_104257) ? 200.0 : 70.0))}; invoke(t245982, NM(3529), SITE(156124), t245983, uint32_t(2)); }); });
(void)({ const Value t245984 = get(A3_104252, NM(579), SITE(156125)); ({ const Value t245985[] = {e_104262}; invoke(t245984, NM(3529), SITE(156126), t245985, uint32_t(1)); }); });
Value o_104266 = get(A3_104252, NM(1195), SITE(156127)); Value l_104267 = (truthy(get(o_104266, NM(1077), SITE(156131))) ? ({ Arr* t245986 = array(2); spread(t245986, get(o_104266, NM(117), SITE(156128))); t245986->push(get(o_104266, NM(1077), SITE(156129))); Value{t245986}; }) : get(o_104266, NM(117), SITE(156130)));
if (truthy(lengthOf(l_104267, SITE(156132)))) {
{
(void)({ const Value t245987[] = {TX(13976)}; call(use_104264, undefined, t245987, uint32_t(1)); });
for (Walk t245988(l_104267); t245988.next();) { Value q2_104288 = t245988.now();
{
if ((({ Value t245989 = get(q2_104288, NM(473), SITE(156133)); less(t245989, Value((num(from4_104255) - num(s2_104253))), 0); }) || ({ Value t245990 = get(q2_104288, NM(473), SITE(156134)); less(t245990, Value((num(to2_104256) - num(s2_104253))), 1); }))) {
continue;
}
Value turn8_104289 = ({ const Value t245991[] = {get(q2_104288, NM(60), SITE(156135)), get(q2_104288, NM(380), SITE(156136)), get(q2_104288, NM(374), SITE(156137))}; call(G.turnOf3_4768, undefined, t245991, uint32_t(3)); });
if (truthy(get(A3_104252, NM(12), SITE(156138)))) {
{ double i_104290 = 0.0;
for (; (i_104290 < 3.0); (i_104290 = (i_104290 + 1.0))) {
(void)({ const Value t245993 = turn8_104289; const Value t245994 = Value(i_104290); const Value t245995 = element(t245993, t245994); const double t245996 = (num(t245995) * (-1.0)); put(t245993, t245994, Value(t245996)); t245996; });
} }
}
(void)({ const Value t245997 = gl_104259; ({ const Value t245998[] = {get(get(q2_104288, NM(124), SITE(156139)), NM(1442), SITE(156140))}; invoke(t245997, NM(1137), SITE(156141), t245998, uint32_t(1)); }); });
(void)({ const Value t245999 = gl_104259; ({ const Value t246000[] = {TX(143), turn8_104289}; invoke(t245999, NM(76), SITE(156142), t246000, uint32_t(2)); }); });
(void)({ const Value t246001 = gl_104259; ({ const Value t246002[] = {TX(13977), ({ const Value t246006 = ({ Value t246004; t246004 = ({ const Value t246005 = get(q2_104288, NM(2060), SITE(156143)); if (t246005.none()) goto L246003; get(t246005, NM(60), SITE(156144)); }); L246003: t246004; }); truthy(t246006) ? t246006 : G.NONE7_4868; })}; invoke(t246001, NM(76), SITE(156145), t246002, uint32_t(2)); }); });
(void)({ const Value t246007 = gl_104259; ({ const Value t246008[] = {TX(13978), ({ const Value t246012 = ({ Value t246010; t246010 = ({ const Value t246011 = get(q2_104288, NM(2060), SITE(156146)); if (t246011.none()) goto L246009; get(t246011, NM(129), SITE(156147)); }); L246009: t246010; }); truthy(t246012) ? t246012 : G.NONE7_4868; })}; invoke(t246007, NM(76), SITE(156148), t246008, uint32_t(2)); }); });
(void)({ const Value t246013 = gl_104259; ({ const Value t246014[] = {TX(624), f17617(q2_104288, e_104262)}; invoke(t246013, NM(76), SITE(156149), t246014, uint32_t(2)); }); });
(void)({ const Value t246015 = gl_104259; ({ const Value t246016[] = {get(get(q2_104288, NM(124), SITE(156150)), NM(1890), SITE(156151))}; invoke(t246015, NM(451), SITE(156152), t246016, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// beam2 148308
Value w17665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104504 = c.fn->held_()[0]; const Value K2_104505 = c.fn->held_()[1]; const Value L5_104506 = c.fn->held_()[2];  Value o_104508 = c[0]; 
return ({ const Value t246761 = self; ({ const Value t246762[] = {o_104508, A3_104504, K2_104505, L5_104506}; invoke(t246761, NM(489), SITE(156849), t246762, uint32_t(4)); }); });
}
// function 149334
Value w17745(const Call& c) { (void)c;   const Value rift0_105018 = c.fn->held_()[0];  Value v2_105044 = c[0]; Value i_105045 = c[1]; 
return Value((num(v2_105044) - ({ Value t248475 = element(rift0_105018, i_105045); (num(t248475) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_105045))); })));
}
// function 149667
Value w17788(const Call& c) { (void)c;     Value i_105154 = c[0]; 
return ({ Value t248670; t248670 = ({ const Value t248671 = i_105154; if (t248671.none()) goto L248669; get(t248671, NM(688), SITE(158500)); }); L248669: t248670; });
}
// seat2 150244
Value w17842(const Call& c) { Globals& G = *now_; (void)c;     Value i_105628 = c[0]; 
Value C7_105629 = ({ Value t249689; t249689 = ({ const Value t249690 = element(G.ENDS_940, i_105628); if (t249690.none()) goto L249688; get(t249690, NM(1582), SITE(159350)); }); L249688: t249689; });
return Value((truthy(({ const bool t249691 = !truthy(C7_105629); t249691 ? Value(t249691) : get(element(G.ENDS_940, i_105628), NM(212), SITE(159353)); })) ? 0.0 : (equal(get(C7_105629, NM(271), SITE(159352)), TX(13)) ? (-0.35) : (equal(get(C7_105629, NM(271), SITE(159351)), TX(9)) ? 0.35 : 0.0))));
}
// clamp21 151594
Value w17943(const Call& c) { (void)c;     Value x_106326 = c[0]; Value t251272 = c[1]; if (t251272.undef()) t251272 = Value(0.0); Value a2_106327 = t251272; Value t251273 = c[2]; if (t251273.undef()) t251273 = Value(1.0); Value b_106328 = t251273; 
return (less(x_106326, a2_106327, 0) ? a2_106327 : (less(x_106326, b_106328, 1) ? b_106328 : x_106326));
}
// skip 152541
Value w18016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251932 = self; invoke(t251932, NM(2665), SITE(161214), nullptr, uint32_t(0)); });
Value c2_106574 = get(self, NM(1464), SITE(161215));
(void)({ const double t251933 = 1.0; set(c2_106574, NM(1461), Value(t251933), SITE(161216)); t251933; });
(void)({ const double t251934 = 0.36; set(c2_106574, NM(81), Value(t251934), SITE(161217)); t251934; });
(void)({ const double t251935 = 0.0; set(c2_106574, NM(442), Value(t251935), SITE(161218)); t251935; });
(void)({ const Value t251936 = get(self, NM(166), SITE(161219)); set(c2_106574, NM(3758), t251936, SITE(161220)); t251936; });
return undefined;
}
// fetchGear 152896
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106768 = c[0]; 
Value i_106769 = ({ const Value t252645 = get(self, NM(38), SITE(161716)); !t252645.none() ? t252645 : Value((-1.0)); }); Value x_106770 = (((less(i_106769, Value(0.0), 3) && ({ Value t252647 = ({ Value t252646 = get(self, NM(365), SITE(161718)); element(t252646, add(i_106769, Value(8.0))); }); equal(t252647, get(G.BIT_4584, NM(38), SITE(161719))); })) && less(({ Value t252648 = get(self, NM(365), SITE(161720)); element(t252648, add(i_106769, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(161717)), i_106769) : Value(NAN)); Value m3_106771 = ((std::fabs((num(x_106770) - num(get(s2_106768, NM(7), SITE(161722))))) < 9.0) ? listed({({ const Value t252649[] = {add(x_106770, Value((less(x_106770, get(s2_106768, NM(7), SITE(161721)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252649, uint32_t(1)); }), ({ const Value t252650[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252650, uint32_t(2)); }), ({ const Value t252651[] = {Value(function(w18051, "", 1, {i_106769, self}, 2))}; call(G.call2_5092, undefined, t252651, uint32_t(1)); }), ({ const Value t252652[] = {TX(597), Value(1.8)}; call(G.act_5091, undefined, t252652, uint32_t(2)); }), ({ const Value t252653[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252653, uint32_t(2)); }), ({ const Value t252654[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252654, uint32_t(2)); }), ({ const Value t252655[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252655, uint32_t(2)); })}) : listed({({ const Value t252656[] = {TX(1572), Value(2.0)}; call(G.act_5091, undefined, t252656, uint32_t(2)); }), ({ const Value t252657[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252657, uint32_t(2)); })}));
(void)({ const Value t252658 = get(s2_106768, NM(779), SITE(161723)); ({ Arr* t252659 = array(3); t252659->push(add(get(s2_106768, NM(152), SITE(161724)), Value(1.0))); t252659->push(Value(0.0)); spread(t252659, m3_106771); const Value t252659r = invoke(t252658, NM(540), SITE(161725), t252659->a, uint32_t(t252659->n)); keep(t252659); t252659r; }); });
return undefined;
}
// brigade 152911
Value w18054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_106778 = c[0]; Value spare4_106779 = c[1]; 
if (truthy(get(self, NM(1092), SITE(161739)))) {
return undefined;
}
double near14_106780 = ({ Value t252677 = add(X_106778, get(get(self, NM(186), SITE(161740)), NM(2149), SITE(161741))); (num(t252677) - (truthy(get(self, NM(2210), SITE(161742))) ? 1.55 : 1.9)); }); Value a2_106781 = ({ const Value t252678 = self; ({ const Value t252679[] = {Value((near14_106780 - (truthy(spare4_106779) ? 15.0 : 13.0)))}; invoke(t252678, NM(3810), SITE(161743), t252679, uint32_t(1)); }); });
(void)({ const Value t252680 = TX(2786); set(a2_106781, NM(84), t252680, SITE(161744)); t252680; });
(void)({ const Value t252681 = a2_106781; ({ const Value t252682[] = {(truthy(spare4_106779) ? listed({({ const Value t252683[] = {TX(509), Value(1.6)}; call(G.act_5091, undefined, t252683, uint32_t(2)); }), ({ const Value t252684[] = {Value((near14_106780 - 0.8)), made(SHAPE(2476), {Value(1.35)})}; call(G.walk3_5087, undefined, t252684, uint32_t(2)); }), ({ const Value t252685[] = {TX(509), Value(2.5)}; call(G.act_5091, undefined, t252685, uint32_t(2)); }), ({ const Value t252686[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252686, uint32_t(2)); }), ({ const Value t252687[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252687, uint32_t(2)); }), ({ const Value t252688[] = {Value((near14_106780 - 40.0))}; call(G.walk3_5087, undefined, t252688, uint32_t(1)); })}) : listed({({ const Value t252689[] = {TX(509), Value(0.8)}; call(G.act_5091, undefined, t252689, uint32_t(2)); }), ({ const Value t252690[] = {Value(near14_106780), Value(4.2)}; call(G.run5_5089, undefined, t252690, uint32_t(2)); }), ({ const Value t252691[] = {TX(1217), Value(9.0)}; call(G.act_5091, undefined, t252691, uint32_t(2)); }), ({ const Value t252692[] = {TX(509), Value(1.5)}; call(G.act_5091, undefined, t252692, uint32_t(2)); }), ({ const Value t252693[] = {TX(597), Value(3.0)}; call(G.act_5091, undefined, t252693, uint32_t(2)); }), ({ const Value t252694[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252694, uint32_t(2)); }), ({ const Value t252695[] = {Value((near14_106780 - 40.0))}; call(G.walk3_5087, undefined, t252695, uint32_t(1)); })}))}; invoke(t252681, NM(3798), SITE(161745), t252682, uint32_t(1)); }); });
if (!truthy(spare4_106779)) {
(void)({ const Value t252696 = a2_106781; set(self, NM(945), t252696, SITE(161746)); t252696; });
}
return undefined;
}
// swapped 153606
Value w18080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107086 = c[0]; Value ox_107087 = c[1]; Value y_107088 = c[2]; Value k_107089 = c[3]; Value o_107090 = c[4]; Value look7_107091 = c[5]; 
Value room9_107092 = ({ const Value t253844 = look7_107091; !truthy(t253844) ? t253844 : Value(isIn(TX(14054), look7_107091)); });
if (truthy(({ const Value t253848 = room9_107092; !truthy(t253848) ? t253848 : ({ const Value t253847 = ({ const Value t253845 = get(look7_107091, NM(430), SITE(162835)); truthy(t253845) ? t253845 : get(self, NM(172), SITE(162836)); }); truthy(t253847) ? t253847 : ({ const Value t253846[] = {get(self, NM(425), SITE(162837))}; call(G.doomed_2525, undefined, t253846, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t253852 = get(self, NM(425), SITE(162838)); f2073(x_107086, t253852, ox_107087, y_107088, k_107089, made(SHAPE(2479), {get(o_107090, NM(380), SITE(162839)), Value(less(({ const Value t253849 = get(get(self, NM(219), SITE(162840)), NM(0), SITE(162841)); truthy(t253849) ? t253849 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t253850 = global(NM(218), SITE(162842)); invoke(t253850, NM(219), SITE(162843), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1232), SITE(162844)), (truthy(room9_107092) ? ({ const Value t253851 = get(self, NM(164), SITE(162845)); truthy(t253851) ? t253851 : Value(0.0); }) : Value(0.0)), get(self, NM(3831), SITE(162846))})); });
return undefined;
}
// function 154825
Value w18161(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107855 = num(c.fn->held_()[0]); const double H7_107856 = num(c.fn->held_()[1]); const double m3_107854 = num(c.fn->held_()[2]); const Value f3_107853 = c.fn->held_()[3]; const Value time_107851 = c.fn->held_()[4];  Value c2_107857 = c[0]; 
return ({ double t255733 = (num(({ const Value t255730 = get(get(self, NM(744), SITE(164498)), NM(505), SITE(164499)); truthy(t255730) ? t255730 : Value(0.0); })) * 0.2); f4793(c2_107857, Value((W9_107855 / 2.0)), (H7_107856 - 4.0), Value(m3_107854), f3_107853, time_107851, t255733, 0.0, ({ const Value t255732 = ({ const Value t255731 = get(get(self, NM(744), SITE(164500)), NM(296), SITE(164501)); !t255731.none() ? t255731 : get(self, NM(1119), SITE(164502)); }); !t255732.none() ? t255732 : Value(0.0); })); });
}
// add 156178
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_108439 = c[0]; 
double id_108440 = ({ const Value t257711 = G.D8_5169; const double t257713 = num(get(t257711, NM(113), SITE(166525))); const double t257714 = (t257713 + 1.0); set(t257711, NM(113), Value(t257714), SITE(166526)); t257713; }); Value from4_108441 = ({ const Value t257715[] = {get(G.D8_5169, NM(219), SITE(166527))}; call(G.pre_5165, undefined, t257715, uint32_t(1)); }); Value n3_108442 = ({ const Value t257720 = ({ const Value t257718 = ({ const Value t257717 = ({ const Value t257716 = name_108439; truthy(t257716) ? t257716 : TX(2); }); invoke(t257717, NM(328), SITE(166528), nullptr, uint32_t(0)); }); ({ const Value t257719[] = {Value(0.0), Value(18.0)}; invoke(t257718, NM(74), SITE(166529), t257719, uint32_t(2)); }); }); truthy(t257720) ? t257720 : glue({TX(14134), Value((id_108440 + 1.0))}); });
for (Walk t257721(G.TAKE_5168); t257721.next();) { Value k_108443 = t257721.now();
{
Value v_108444 = ({ const Value t257722 = global(NM(3887), SITE(166530)); ({ const Value t257723[] = {add(from4_108441, k_108443)}; invoke(t257722, NM(3888), SITE(166531), t257723, uint32_t(1)); }); });
if (!looseEqual(v_108444, null)) {
(void)({ const Value t257724 = global(NM(3887), SITE(166532)); ({ const Value t257725[] = {add(({ const Value t257726[] = {Value(id_108440)}; call(G.pre_5165, undefined, t257726, uint32_t(1)); }), k_108443), v_108444}; invoke(t257724, NM(3890), SITE(166533), t257725, uint32_t(2)); }); });
}
}
}
(void)({ const Value t257727 = get(G.D8_5169, NM(100), SITE(166534)); ({ const Value t257728[] = {made(SHAPE(2524), {Value(id_108440), n3_108442, ({ const Value t257729 = global(NM(745), SITE(166535)); invoke(t257729, NM(219), SITE(166536), nullptr, uint32_t(0)); })})}; invoke(t257727, NM(2), SITE(166537), t257728, uint32_t(1)); }); });
(void)({ const double t257730 = id_108440; set(G.D8_5169, NM(219), Value(t257730), SITE(166538)); t257730; });
(void)({ const Value t257731 = self; invoke(t257731, NM(35), SITE(166539), nullptr, uint32_t(0)); });
return Value(id_108440);
}
// after 157411
Value w18420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108788 = c[0]; Value me_108789 = c[1]; Value dt_108790 = c[2]; 
Value c2_108791 = get(get(self, NM(153), SITE(167659)), NM(2227), SITE(167660)); Value q2_108792 = ({ const Value t258835 = get(self, NM(1892), SITE(167661)); truthy(t258835) ? t258835 : me_108789; });
if (!truthy(get(self, NM(450), SITE(167662)))) {
return undefined;
}
Value W9_108793 = get(H7_108788, NM(219), SITE(167663)); Value mine7_108794 = get(H7_108788, NM(1077), SITE(167664));
if (less(dt_108790, Value(0.0), 1)) {
{
Value a2_108795 = ({ const Value t258836[] = {Value((({ Value t258840 = ({ const Value t258837 = get(me_108789, NM(296), SITE(167665)); truthy(t258837) ? t258837 : Value(0.0); }); (num(t258840) - num(({ const Value t258839 = ({ const Value t258838 = get(self, NM(3939), SITE(167666)); !t258838.none() ? t258838 : get(me_108789, NM(296), SITE(167667)); }); !t258839.none() ? t258839 : Value(0.0); }))); }) / num(dt_108790))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258836, uint32_t(3)); });
(void)({ const Value t258841 = get(me_108789, NM(296), SITE(167668)); set(self, NM(3939), t258841, SITE(167669)); t258841; });
(void)({ const Value t258846 = ({ Value t258845 = ({ const Value t258842 = get(self, NM(808), SITE(167670)); truthy(t258842) ? t258842 : Value(0.0); }); add(t258845, Value(({ double t258844 = (num(a2_108795) - num(({ const Value t258843 = get(self, NM(808), SITE(167671)); truthy(t258843) ? t258843 : Value(0.0); }))); (t258844 * Jmin(1.0, (num(dt_108790) * 12.0))); }))); }); set(self, NM(808), t258846, SITE(167672)); t258846; });
}
}
(void)({ const Value t258848 = ({ const Value t258847 = get(q2_108792, NM(0), SITE(167673)); truthy(t258847) ? t258847 : Value(0.0); }); set(mine7_108794, NM(0), t258848, SITE(167674)); t258848; });
(void)({ const Value t258850 = ({ const Value t258849 = get(q2_108792, NM(38), SITE(167675)); truthy(t258849) ? t258849 : Value(0.0); }); set(mine7_108794, NM(38), t258850, SITE(167676)); t258850; });
(void)({ const Value t258852 = ({ const Value t258851 = get(q2_108792, NM(2027), SITE(167677)); truthy(t258851) ? t258851 : Value(0.0); }); set(mine7_108794, NM(2027), t258852, SITE(167678)); t258852; });
(void)({ const Value t258854 = ({ const Value t258853 = get(q2_108792, NM(392), SITE(167679)); truthy(t258853) ? t258853 : Value(0.0); }); set(mine7_108794, NM(392), t258854, SITE(167680)); t258854; });
for (Walk t258855(get(H7_108788, NM(3927), SITE(167681))); t258855.next();) { Value b_108796 = t258855.now();
{
if (truthy(({ const Value t258859 = ({ const Value t258858 = get(b_108796, NM(2039), SITE(167682)); truthy(t258858) ? t258858 : ({ const Value t258856 = get(self, NM(3568), SITE(167683)); ({ const Value t258857[] = {get(b_108796, NM(1291), SITE(167684))}; invoke(t258856, NM(84), SITE(167685), t258857, uint32_t(1)); }); }); }); truthy(t258859) ? t258859 : Value((equal(get(b_108796, NM(507), SITE(167686)), null) && !truthy(get(b_108796, NM(143), SITE(167687))))); }))) {
continue;
}
(void)({ const Value t258860 = get(self, NM(3568), SITE(167688)); ({ const Value t258861[] = {get(b_108796, NM(1291), SITE(167689))}; invoke(t258860, NM(307), SITE(167690), t258861, uint32_t(1)); }); });
(void)({ const Value t258862 = self; ({ const Value t258863[] = {get(G.SAY4_5229, NM(3932), SITE(167691)), listed({get(b_108796, NM(1291), SITE(167692)), ({ const Value t258864[] = {({ const Value t258865 = get(b_108796, NM(507), SITE(167693)); truthy(t258865) ? t258865 : Value(0.0); }), Value(10000.0)}; call(G.r_5246, undefined, t258864, uint32_t(2)); }), Value((truthy(({ const Value t258867 = ({ const Value t258866 = get(b_108796, NM(1077), SITE(167694)); !truthy(t258866) ? t258866 : get(W9_108793, NM(2268), SITE(167695)); }); !truthy(t258867) ? t258867 : Value(!equal(get(b_108796, NM(507), SITE(167696)), null)); })) ? 2.0 : 0.0)), ({ const Value t258868[] = {({ const Value t258869 = get(b_108796, NM(13), SITE(167697)); truthy(t258869) ? t258869 : Value(0.0); })}; call(G.r_5246, undefined, t258868, uint32_t(1)); }), ({ const Value t258870[] = {get(b_108796, NM(2034), SITE(167698))}; call(G.r_5246, undefined, t258870, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t258871 = G.OUTS_5242; ({ const Value t258872[] = {get(b_108796, NM(143), SITE(167699))}; invoke(t258871, NM(229), SITE(167700), t258872, uint32_t(1)); }); }))))})}; invoke(t258862, NM(1182), SITE(167701), t258863, uint32_t(2)); }); });
}
}
if (((num(c2_108791) - num(get(self, NM(3925), SITE(167702)))) > 28.0)) {
{
(void)({ const Value t258873 = c2_108791; set(self, NM(3925), t258873, SITE(167703)); t258873; });
Value l_108797 = ({ Arr* t258874 = array(5); t258874->push(get(self, NM(80), SITE(167704))); t258874->push(({ const Value t258875[] = {c2_108791, Value(10.0)}; call(G.r_5246, undefined, t258875, uint32_t(2)); })); t258874->push(Value((equal(get(W9_108793, NM(1913), SITE(167706)), TX(2897)) ? 1.0 : (equal(get(W9_108793, NM(1913), SITE(167705)), TX(2896)) ? 2.0 : 0.0)))); t258874->push(Value(0.0)); spread(t258874, ({ const Value t258876 = self; ({ const Value t258877[] = {H7_108788, mine7_108794, get(self, NM(808), SITE(167707))}; invoke(t258876, NM(1502), SITE(167708), t258877, uint32_t(3)); }); })); Value{t258874}; });
double n3_108798 = 1.0;
if (truthy(get(self, NM(2428), SITE(167709)))) {
for (Walk t258878(get(H7_108788, NM(2181), SITE(167710))); t258878.next();) { Value b_108799 = t258878.now();
{
(void)({ const Value t258880 = (({ Value t258879 = get(b_108799, NM(3788), SITE(167713)); equal(t258879, ({ 0.0; undefined; })); }) ? get(b_108799, NM(296), SITE(167711)) : get(b_108799, NM(3788), SITE(167712))); set(b_108799, NM(3788), t258880, SITE(167714)); t258880; });
double a2_108800 = ({ double t258883 = ({ Value t258881 = get(b_108799, NM(296), SITE(167715)); (num(t258881) - num(get(b_108799, NM(3788), SITE(167716)))); }); (t258883 / Jmax(0.02, ((num(c2_108791) - num(({ const Value t258882 = get(b_108799, NM(3940), SITE(167717)); !t258882.none() ? t258882 : Value((num(c2_108791) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t258884 = get(b_108799, NM(296), SITE(167718)); set(b_108799, NM(3788), t258884, SITE(167719)); t258884; });
(void)({ const Value t258885 = c2_108791; set(b_108799, NM(3940), t258885, SITE(167720)); t258885; });
(void)({ const Value t258886 = l_108797; ({ Arr* t258887 = array(1); spread(t258887, ({ const Value t258888 = self; ({ const Value t258889[] = {H7_108788, b_108799, Value(a2_108800)}; invoke(t258888, NM(1502), SITE(167721), t258889, uint32_t(3)); }); })); const Value t258887r = invoke(t258886, NM(2), SITE(167722), t258887->a, uint32_t(t258887->n)); keep(t258887); t258887r; }); });
(n3_108798 = (n3_108798 + 1.0));
}
}
}
(void)({ const double t258890 = n3_108798; put(l_108797, Value(3.0), Value(t258890)); t258890; });
(void)({ const Value t258891 = get(self, NM(153), SITE(167723)); ({ const Value t258892[] = {Value(0.0), l_108797}; invoke(t258891, NM(234), SITE(167724), t258892, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2428), SITE(167725)))) {
(void)({ const Value t258893 = self; ({ const Value t258894[] = {H7_108788, c2_108791}; invoke(t258893, NM(843), SITE(167726), t258894, uint32_t(2)); }); });
}
return undefined;
}
// carOf 157907
Value w18450(const Call& c) { Globals& G = *now_; (void)c;     Value i_108940 = c[0]; 
return ({ const Value t259333 = G.CARS5_5282; ({ const Value t259334[] = {Value(function(w18451, "", 1, {i_108940}, 2))}; invoke(t259333, NM(208), SITE(168036), t259334, uint32_t(1)); }); });
}
// clear 158386
Value w18487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109154 = c[0]; Value y12_109155 = c[1]; Value v_109156 = c[2]; Value t259891 = c[3]; if (t259891.undef()) t259891 = get(self, NM(8), SITE(168583)); Value y02_109157 = t259891; Value t259892 = c[4]; if (t259892.undef()) t259892 = null; Value but_109158 = t259892; 
Value S44_109159 = get(self, NM(863), SITE(168584)); double D11_109160 = std::fabs((num(y12_109155) - num(y02_109157))); double ay2_109161 = 4.0; double T6_109162 = ((1.9 * std::sqrt((D11_109160 / ay2_109161))) + 0.15); double air_109163 = ({ Value t259893 = get(S44_109159, NM(732), SITE(168585)); (num(t259893) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(168586)), NM(2998), SITE(168587)))))); });
{ double i_109164 = 0.0;
for (; ({ double t259895 = i_109164; less(Value(t259895), get(H7_109154, NM(126), SITE(168588)), 0); }); (i_109164 = (i_109164 + 1.0))) {
{
Value b_109165 = ({ Value t259896 = get(H7_109154, NM(292), SITE(168589)); element(t259896, i_109164); });
if ((equal(b_109165, self) || equal(b_109165, but_109158))) {
continue;
}
double ds_109166 = ({ Value t259897 = get(b_109165, NM(103), SITE(168590)); (num(t259897) - num(get(self, NM(103), SITE(168591)))); }); double L5_109167 = (num(({ Value t259898 = get(b_109165, NM(85), SITE(168592)); add(t259898, get(self, NM(85), SITE(168593))); })) / 2.0);
if (((ds_109166 > 260.0) || (ds_109166 < (-160.0)))) {
continue;
}
double h4_109168 = ({ double t259901 = (num(({ Value t259899 = get(b_109165, NM(4), SITE(168594)); add(t259899, get(self, NM(4), SITE(168595))); })) / 2.0); (t259901 + (truthy(({ const Value t259900 = get(b_109165, NM(1077), SITE(168596)); truthy(t259900) ? t259900 : get(b_109165, NM(1614), SITE(168597)); })) ? 0.35 : 0.22)); }); double u_109169 = ({ double t259902 = (num(get(b_109165, NM(296), SITE(168598))) - num(v_109156)); (t259902 + ((((ds_109166 < 0.0) && less(v_109156, Value(6.0), 0)) && less(get(b_109165, NM(627), SITE(168600)), Value(1.0), 1)) ? ((num(get(b_109165, NM(627), SITE(168599))) * T6_109162) * 0.5) : 0.0)); }); Value by3_109170 = (truthy(get(b_109165, NM(3936), SITE(168608))) ? (truthy(({ const Value t259905 = get(b_109165, NM(1077), SITE(168604)); truthy(t259905) ? t259905 : get(b_109165, NM(1614), SITE(168605)); })) ? ({ Value t259904 = get(b_109165, NM(8), SITE(168601)); add(t259904, ({ const Value t259903[] = {Value((num(get(b_109165, NM(866), SITE(168602))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t259903, uint32_t(3)); })); }) : get(b_109165, NM(809), SITE(168603))) : ({ const Value t259906 = get(b_109165, NM(428), SITE(168606)); !t259906.none() ? t259906 : get(b_109165, NM(8), SITE(168607)); })); bool on0_109171 = (std::fabs((num(get(b_109165, NM(8), SITE(168609))) - num(y02_109157))) < h4_109168); bool on1_109172 = ((std::fabs((num(by3_109170) - num(y12_109155))) < h4_109168) || (std::fabs((num(get(b_109165, NM(8), SITE(168610))) - num(y12_109155))) < h4_109168)); bool mid6_109173 = (({ double t259907 = (num(get(b_109165, NM(8), SITE(168611))) - num(y02_109157)); (t259907 * (num(get(b_109165, NM(8), SITE(168612))) - num(y12_109155))); }) < 0.0);
if ((!on1_109172 && !mid6_109173)) {
{
if (((on0_109171 && (ds_109166 > 0.0)) && (u_109169 < 0.0))) {
{
double n3_109177 = (h4_109168 - std::fabs((num(get(b_109165, NM(8), SITE(168613))) - num(y02_109157)))); double t_109178 = std::sqrt(((2.0 * n3_109177) / ay2_109161));
if ((((ds_109166 - L5_109167) + (u_109169 * t_109178)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_109171 && on1_109172)) {
continue;
}
double a2_109174 = (ds_109166 + ((u_109169 * T6_109162) * 0.3)); double e_109175 = (ds_109166 + (u_109169 * (T6_109162 + 0.5))); double m3_109176 = (truthy(({ const Value t259908 = get(b_109165, NM(1077), SITE(168614)); truthy(t259908) ? t259908 : get(b_109165, NM(1614), SITE(168615)); })) ? (air_109163 + 1.0) : air_109163);
if ((a2_109174 > 0.0)) {
{
if (((a2_109174 - L5_109167) < (m3_109176 * 0.6))) {
return Value(false);
}
double g_109179 = ((a2_109174 - L5_109167) - (m3_109176 * 0.5));
if (((u_109169 < 0.0) && ((((u_109169 * u_109169) / 2.0) / Jmax(0.5, g_109179)) > ({ double t259909 = (0.55 * num(get(get(self, NM(779), SITE(168616)), NM(392), SITE(168617)))); (t259909 * num(get(self, NM(1159), SITE(168618)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_109174) - L5_109167) < m3_109176) || (((-e_109175) - L5_109167) < (m3_109176 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// headStart 158803
Value w18527(const Call& c) { (void)c;     Value host5_109348 = c[0]; Value guest_109349 = c[1]; 
return ((less(host5_109348, Value(0.0), 1) && less(guest_109349, Value(0.0), 1)) ? ({ const Value t260348 = listed({Value(Jmax(0.0, (num(guest_109349) - num(host5_109348)))), Value(Jmax(0.0, (num(host5_109348) - num(guest_109349))))}); ({ const Value t260349[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t260348, NM(16), SITE(169072), t260349, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}));
}
// constructor 158806
Value w18529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109351 = c[0]; 
(void)({ const Value t260350 = app_109351; set(self, NM(60), t260350, SITE(169073)); t260350; });
(void)({ const Value t260351 = TX(2); set(self, NM(2537), t260351, SITE(169074)); t260351; });
(void)({ const double t260352 = 0.0; set(self, NM(81), Value(t260352), SITE(169075)); t260352; });
(void)({ const Value t260353 = TX(2); set(self, NM(626), t260353, SITE(169076)); t260353; });
(void)({ const Value t260354 = TX(2); set(self, NM(3966), t260354, SITE(169077)); t260354; });
(void)({ const Value t260355 = TX(2); set(self, NM(2832), t260355, SITE(169078)); t260355; });
(void)({ const Value t260356 = Value(array()); set(self, NM(632), t260356, SITE(169079)); t260356; });
(void)({ const Value t260357 = null; set(self, NM(1316), t260357, SITE(169080)); t260357; });
(void)({ const Value t260358 = TX(2); set(self, NM(2334), t260358, SITE(169081)); t260358; });
(void)({ const Value t260359 = null; set(self, NM(778), t260359, SITE(169082)); t260359; });
(void)({ const double t260360 = 0.0; set(self, NM(255), Value(t260360), SITE(169083)); t260360; });
(void)({ const Value t260361 = TX(2); set(self, NM(91), t260361, SITE(169084)); t260361; });
(void)({ const bool t260362 = false; set(self, NM(2177), Value(t260362), SITE(169085)); t260362; });
(void)({ const Value t260363 = null; set(self, NM(2569), t260363, SITE(169086)); t260363; });
(void)({ const Value t260364 = null; set(self, NM(2181), t260364, SITE(169087)); t260364; });
(void)({ const Value t260366 = ({ const Value t260365 = null; set(self, NM(459), t260365, SITE(169088)); t260365; }); set(self, NM(544), t260366, SITE(169089)); t260366; });
(void)({ const Value t260367 = TX(2); set(self, NM(2506), t260367, SITE(169090)); t260367; });
(void)({ const Value t260369 = ({ const Value t260368[] = {self}; construct(G.RoadEvening_5329, t260368, uint32_t(1)); }); set(self, NM(670), t260369, SITE(169091)); t260369; });
return self;
}
// net 158826
Value w18530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109352 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t260370 = n3_109352; !truthy(t260370) ? t260370 : get(n3_109352, NM(220), SITE(169092)); })) ? n3_109352 : null);
}
// guest 158932
Value w18542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260467 = get(self, NM(736), SITE(169207)); !truthy(t260467) ? t260467 : Value(!truthy(get(get(self, NM(1400), SITE(169208)), NM(3958), SITE(169209)))); });
}
// expect 159189
Value w18570(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109494 = c[0]; 
return ({ const bool t260797 = ({ Value t260795 = get(c2_109494, NM(2875), SITE(169681)); less(t260795, Value(G.RUN5_5345), 0); }); !t260797 ? Value(t260797) : Value(({ Value t260796 = get(get(get(c2_109494, NM(219), SITE(169682)), NM(2251), SITE(169683)), NM(1148), SITE(169684)); double(i32(num(t260796)) | i32(num(get(get(c2_109494, NM(219), SITE(169685)), NM(2263), SITE(169686))))); })); });
}
// function 159854
Value w18628(const Call& c) { (void)c;   const Value c2_109661 = c.fn->held_()[0];  Value x_109666 = c[0]; 
return Value(!equal(x_109666, get(c2_109661, NM(80), SITE(170520))));
}
// ctxOk 159981
Value w18653(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t261984; t261984 = ({ const Value t261985 = get(self, NM(140), SITE(170800)); if (t261985.none()) goto L261983; get(t261985, NM(2220), SITE(170801)); }); L261983: t261984; })) && !equal(get(get(get(self, NM(140), SITE(170802)), NM(2220), SITE(170803)), NM(754), SITE(170804)), TX(4862))));
}
// at16 160218
Value w18676(const Call& c) { (void)c;     Value e_109821 = c[0]; Value r4_109822 = restArgs(c, 1); 
return Value((truthy(({ const Value t262314 = r4_109822; ({ const Value t262315[] = {get(e_109821, NM(623), SITE(171140))}; invoke(t262314, NM(443), SITE(171141), t262315, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160256
Value w18711(const Call& c) { (void)c;     Value e_109862 = c[0]; 
return Value((({ double t262599 = ({ double t262596 = ({ bool t262595 = (less(get(e_109862, NM(140), SITE(171281)), Value(1400.0), 1) && less(get(e_109862, NM(140), SITE(171282)), Value(2350.0), 0)); (double(t262595) * num(({ const Value t262593 = e_109862; ({ const Value t262594[] = {TX(14450)}; invoke(t262593, NM(81), SITE(171283), t262594, uint32_t(1)); }); }))); }); (t262596 * num(get(e_109862, NM(4086), SITE(171284)))); }); (t262599 * num(({ const Value t262597 = e_109862; ({ const Value t262598[] = {Value(85.0), Value(150.0)}; invoke(t262597, NM(652), SITE(171285), t262598, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160276
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109881 = c[0]; 
return Value(({ double t262742 = (equal(get(e_109881, NM(104), SITE(171353)), TX(48)) ? (num(({ const Value t262737[] = {e_109881, TX(14455), TX(14456), TX(11887)}; call(G.at16_5367, undefined, t262737, uint32_t(4)); })) * 0.5) : (num(({ const Value t262738 = e_109881; ({ const Value t262739[] = {TX(600)}; invoke(t262738, NM(81), SITE(171352), t262739, uint32_t(1)); }); })) * 0.5)); (t262742 * num(({ Value t262741 = ({ Value t262740 = get(e_109881, NM(502), SITE(171354)); add(t262740, get(e_109881, NM(426), SITE(171355))); }); add(t262741, Value((0.3 * num(get(e_109881, NM(549), SITE(171356)))))); }))); }));
}
// function 160289
Value w18741(const Call& c) { (void)c;     Value e_109892 = c[0]; 
return Value((({ double t262820 = ({ Value t262817 = ({ const Value t262814 = e_109892; ({ const Value t262815[] = {TX(2240), TX(14457), TX(486)}; invoke(t262814, NM(81), SITE(171391), t262815, uint32_t(3)); }); }); (num(t262817) * num(({ Value t262816 = get(e_109892, NM(549), SITE(171392)); add(t262816, Value((0.3 * num(get(e_109892, NM(426), SITE(171393)))))); }))); }); (t262820 * num(add(Value(0.4), ({ const Value t262818 = e_109892; ({ const Value t262819[] = {Value(30.0), Value(260.0)}; invoke(t262818, NM(652), SITE(171394), t262819, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160294
Value w18746(const Call& c) { (void)c;     Value e_109897 = c[0]; 
return Value((({ double t262852 = ({ Value t262849 = ({ const Value t262845 = e_109897; ({ const Value t262846[] = {TX(618)}; invoke(t262845, NM(81), SITE(171405), t262846, uint32_t(1)); }); }); (num(t262849) * num(({ const Value t262847 = e_109897; ({ const Value t262848[] = {Value((-1.0)), Value(4.0)}; invoke(t262847, NM(624), SITE(171406), t262848, uint32_t(2)); }); }))); }); (t262852 * num(({ const Value t262850 = e_109897; ({ const Value t262851[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t262850, NM(652), SITE(171407), t262851, uint32_t(3)); }); }))); }) * 0.7));
}
// function 160305
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109907 = c[0]; 
return Value(({ Value t262915 = ({ const Value t262912[] = {e_109907, TX(14462), TX(2103), TX(14465)}; call(G.at16_5367, undefined, t262912, uint32_t(4)); }); (num(t262915) * num(({ Value t262914 = ({ Value t262913 = get(e_109907, NM(549), SITE(171436)); add(t262913, Value((0.7 * num(get(e_109907, NM(426), SITE(171437)))))); }); add(t262914, Value((0.06 * num(get(e_109907, NM(502), SITE(171438)))))); }))); }));
}
// function 160312
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109914 = c[0]; 
return Value((({ Value t262956 = ({ Value t262953 = ({ const Value t262951[] = {e_109914, TX(14462), TX(13078)}; call(G.at16_5367, undefined, t262951, uint32_t(3)); }); add(t262953, Value((0.4 * num(({ const Value t262952[] = {e_109914, TX(13074), TX(14467), TX(14463)}; call(G.at16_5367, undefined, t262952, uint32_t(4)); }))))); }); (num(t262956) * num(({ Value t262955 = ({ double t262954 = (0.6 * num(get(e_109914, NM(502), SITE(171451)))); add(Value(t262954), get(e_109914, NM(426), SITE(171452))); }); add(t262955, Value((0.5 * num(get(e_109914, NM(549), SITE(171453)))))); }))); }) * 0.7));
}
// function 160403
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value e_109998 = c[0]; 
return Value(({ double t263599 = ({ double t263596 = ({ Value t263594 = ({ Value t263593 = ({ const Value t263590[] = {e_109998, TX(512), TX(11730), TX(572)}; call(G.at16_5367, undefined, t263590, uint32_t(4)); }); add(t263593, ({ const Value t263591 = e_109998; ({ const Value t263592[] = {TX(11607), Value(3000.0)}; invoke(t263591, NM(2429), SITE(171741), t263592, uint32_t(2)); }); })); }); (num(t263594) * (equal(get(e_109998, NM(2136), SITE(171742)), Value(6.0)) ? 1.0 : 0.0)); }); (t263596 * num(({ const Value t263595[] = {e_109998, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5368, undefined, t263595, uint32_t(4)); }))); }); (t263599 * (1.0 - num(({ const Value t263597 = e_109998; ({ const Value t263598[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t263597, NM(652), SITE(171743), t263598, uint32_t(3)); }); })))); }));
}
// function 160550
Value w18935(const Call& c) { (void)c;     Value e_110094 = c[0]; 
return Value(({ double t264046 = ({ double t264045 = ({ Value t264042 = ({ const Value t264038 = e_110094; ({ const Value t264039[] = {TX(265), TX(179), TX(14445)}; invoke(t264038, NM(81), SITE(171965), t264039, uint32_t(3)); }); }); (num(t264042) * num(({ const Value t264040 = e_110094; ({ const Value t264041[] = {Value(3.0), Value(8.0)}; invoke(t264040, NM(624), SITE(171966), t264041, uint32_t(2)); }); }))); }); (t264045 * num(({ const Value t264043 = e_110094; ({ const Value t264044[] = {Value(65.0), Value(310.0)}; invoke(t264043, NM(652), SITE(171967), t264044, uint32_t(2)); }); }))); }); (t264046 * (truthy(get(e_110094, NM(4088), SITE(171968))) ? 0.05 : 0.4)); }));
}
// function 160614
Value w18993(const Call& c) { (void)c;     Value e_110152 = c[0]; 
return Value(({ double t264411 = ({ double t264410 = ({ Value t264407 = ({ const Value t264403 = e_110152; ({ const Value t264404[] = {TX(2057), TX(3654), TX(600), TX(634)}; invoke(t264403, NM(81), SITE(172177), t264404, uint32_t(4)); }); }); (num(t264407) * num(({ const Value t264405 = e_110152; ({ const Value t264406[] = {Value((-4.0)), Value(2.0)}; invoke(t264405, NM(624), SITE(172178), t264406, uint32_t(2)); }); }))); }); (t264410 * num(({ const Value t264408 = e_110152; ({ const Value t264409[] = {Value(52.0), Value(225.0)}; invoke(t264408, NM(652), SITE(172179), t264409, uint32_t(2)); }); }))); }); (t264411 * (truthy(get(e_110152, NM(1886), SITE(172180))) ? 1.0 : 2.0)); }));
}
// function 160628
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value e_110166 = c[0]; 
return Value(({ double t264523 = ({ double t264520 = ({ Value t264518 = ({ const Value t264514 = e_110166; ({ const Value t264515[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t264514, NM(652), SITE(172237), t264515, uint32_t(3)); }); }); (num(t264518) * num(({ const Value t264516 = e_110166; ({ const Value t264517[] = {TX(600)}; invoke(t264516, NM(81), SITE(172238), t264517, uint32_t(1)); }); }))); }); (t264520 * num(({ const Value t264519[] = {get(e_110166, NM(505), SITE(172239)), Value(0.8), Value(2.5)}; call(G.up4_5387, undefined, t264519, uint32_t(3)); }))); }); (t264523 * num(({ Value t264522 = ({ Value t264521 = get(e_110166, NM(502), SITE(172240)); add(t264521, get(e_110166, NM(426), SITE(172241))); }); add(t264522, Value((0.4 * num(get(e_110166, NM(549), SITE(172242)))))); }))); }));
}
// sense 160703
Value w19052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110214 = c[0]; 
const Value t264854 = o_110214; needObject(t264854); Value land3_110215 = get(t264854, NM(104), SITE(172446)); Value t264855 = get(t264854, NM(732), SITE(172447)); if (t264855.undef()) t264855 = Value(object()); Value a2_110216 = t264855; Value t264856 = get(t264854, NM(633), SITE(172448)); if (t264856.undef()) t264856 = Value(12.0); Value hour_110217 = t264856; Value t264857 = get(t264854, NM(502), SITE(172449)); if (t264857.undef()) t264857 = Value(160.0); Value day17_110218 = t264857; Value t264858 = get(t264854, NM(652), SITE(172450)); if (t264858.undef()) t264858 = Value(2026.0); Value year_110219 = t264858; Value region2_110220 = (truthy(({ const Value t264863 = get(a2_110216, NM(623), SITE(172452)); !truthy(t264863) ? t264863 : Value(({ Value t264862 = ({ Value t264860; t264860 = ({ const Value t264861 = element(G.TAG_5389, land3_110215); if (t264861.none()) goto L264859; element(t264861, get(a2_110216, NM(623), SITE(172453))); }); L264859: t264860; }); !equal(t264862, ({ 0.0; undefined; })); })); })) ? get(a2_110216, NM(623), SITE(172451)) : element(G.HOME6_5390, land3_110215)); Value h4_110221 = ({ const Value t264864 = get(a2_110216, NM(42), SITE(172454)); !t264864.none() ? t264864 : Value(300.0); }); Value tags_110222 = ({ const Value t264865[] = {({ const Value t264870 = ({ const Value t264869 = ({ Value t264867; t264867 = ({ const Value t264868 = element(G.TAG_5389, land3_110215); if (t264868.none()) goto L264866; element(t264868, region2_110220); }); L264866: t264867; }); truthy(t264869) ? t264869 : TX(2); }); ({ const Value t264871[] = {TX(67)}; invoke(t264870, NM(20), SITE(172455), t264871, uint32_t(1)); }); })}; construct(global(NM(306), SITE(172456)), t264865, uint32_t(1)); });
if ((equal(land3_110215, TX(56)) || (equal(region2_110220, TX(594)) && equal(land3_110215, TX(49))))) {
{
if (less(h4_110221, Value(1950.0), 1)) {
(void)({ const Value t264872 = tags_110222; ({ const Value t264873[] = {TX(2057)}; invoke(t264872, NM(115), SITE(172457), t264873, uint32_t(1)); }); });
}
if (less(h4_110221, Value(1300.0), 0)) {
(void)({ const Value t264874 = tags_110222; ({ const Value t264875[] = {TX(14450)}; invoke(t264874, NM(115), SITE(172458), t264875, uint32_t(1)); }); });
}
if (less(h4_110221, Value(2300.0), 1)) {
(void)({ const Value t264876 = tags_110222; ({ const Value t264877[] = {TX(179)}; invoke(t264876, NM(115), SITE(172459), t264877, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t264880 = get(a2_110216, NM(462), SITE(172460)); !truthy(t264880) ? t264880 : Value(!truthy(({ const Value t264878 = tags_110222; ({ const Value t264879[] = {TX(486)}; invoke(t264878, NM(84), SITE(172461), t264879, uint32_t(1)); }); }))); }))) {
(void)({ const Value t264881 = tags_110222; ({ const Value t264882[] = {TX(486)}; invoke(t264881, NM(307), SITE(172462), t264882, uint32_t(1)); }); });
}
double doy_110223 = (Jmod((Jmod((num(add(day17_110218, Value(std::floor((num(hour_110217) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_110224 = Jmod((Jmod(num(hour_110217), 24.0) + 24.0), 24.0); Value sun_110225 = ({ const Value t264889 = get(o_110214, NM(501), SITE(172463)); !t264889.none() ? t264889 : Value((truthy(({ Value t264887; t264887 = ({ const Value t264888 = get(o_110214, NM(515), SITE(172469)); if (t264888.none()) goto L264886; get(t264888, NM(544), SITE(172470)); }); L264886: t264887; })) ? ({ Value t264885 = get(get(({ const Value t264883 = get(o_110214, NM(515), SITE(172464)); ({ const Value t264884[] = {hour_110217}; invoke(t264883, NM(544), SITE(172465), t264884, uint32_t(1)); }); }), NM(501), SITE(172466)), NM(547), SITE(172467)); (num(t264885) * G.DEG2_5388); }) : (less(get(o_110214, NM(65), SITE(172468)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_110226 = (truthy(get(o_110214, NM(513), SITE(172471))) ? (hr_110224 < 12.5) : (hr_110224 < 12.8)); Value rain2_110227 = ({ const Value t264890[] = {((({ Value t264894 = get(a2_110216, NM(733), SITE(172475)); !equal(t264894, ({ 0.0; undefined; })); }) && !truthy(get(a2_110216, NM(695), SITE(172476)))) ? ({ const Value t264891 = get(a2_110216, NM(542), SITE(172472)); !t264891.none() ? t264891 : Value(0.0); }) : ({ const Value t264893 = ({ const Value t264892 = get(a2_110216, NM(542), SITE(172473)); !t264892.none() ? t264892 : get(o_110214, NM(542), SITE(172474)); }); !t264893.none() ? t264893 : Value(0.0); }))}; call(G.lim4_5386, undefined, t264890, uint32_t(1)); });
if (less(rain2_110227, Value(0.08), 1)) {
{
(void)({ const Value t264895 = get(self, NM(174), SITE(172477)); set(self, NM(3493), t264895, SITE(172478)); t264895; });
(void)({ const bool t264896 = true; set(self, NM(4091), Value(t264896), SITE(172479)); t264896; });
}
}
Value S44_110228 = self; Value dayly_110229 = ({ const Value t264897[] = {sun_110225, Value((-3.0)), Value(6.0)}; call(G.up4_5387, undefined, t264897, uint32_t(3)); }); Value E2_110230 = made(SHAPE(2588), {land3_110215, region2_110220, tags_110222, Value(doy_110223), Value(hr_110224), sun_110225, Value((am_110226 ? 1.0 : 0.0)), Value((less(sun_110225, Value(38.0), 1) || (((hr_110224 > 11.0) && (hr_110224 < 15.5)) && less(sun_110225, Value(12.0), 1)))), h4_110221, ({ const Value t264899 = ({ const Value t264898 = get(a2_110216, NM(608), SITE(172480)); !t264898.none() ? t264898 : get(o_110214, NM(608), SITE(172481)); }); !t264899.none() ? t264899 : Value(15.0); }), (less(get(a2_110216, NM(1111), SITE(172482)), Value(0.5), 1) ? Value(0.0) : rain2_110227), (less(get(a2_110216, NM(1111), SITE(172483)), Value(0.5), 1) ? rain2_110227 : Value(0.0)), ({ const Value t264904 = ({ const Value t264902 = ({ const Value t264900 = get(self, NM(4091), SITE(172484)); !truthy(t264900) ? t264900 : Value(less(rain2_110227, Value(0.06), 0)); }); !truthy(t264902) ? t264902 : Value((({ Value t264901 = get(self, NM(174), SITE(172485)); (num(t264901) - num(get(self, NM(3493), SITE(172486)))); }) < 600.0)); }); !truthy(t264904) ? t264904 : Value((({ Value t264903 = get(self, NM(174), SITE(172487)); (num(t264903) - num(get(self, NM(3493), SITE(172488)))); }) > 4.0)); }), ({ const Value t264905[] = {({ const Value t264906 = get(a2_110216, NM(1078), SITE(172489)); !t264906.none() ? t264906 : Value(0.0); })}; call(G.lim4_5386, undefined, t264905, uint32_t(1)); }), ({ const Value t264907 = get(a2_110216, NM(541), SITE(172490)); !t264907.none() ? t264907 : Value(3.0); }), ({ const Value t264908[] = {({ const Value t264909 = get(a2_110216, NM(1286), SITE(172491)); !t264909.none() ? t264909 : Value(0.0); })}; call(G.lim4_5386, undefined, t264908, uint32_t(1)); }), ({ const Value t264910[] = {({ const Value t264911 = get(a2_110216, NM(564), SITE(172492)); !t264911.none() ? t264911 : Value(0.0); })}; call(G.lim4_5386, undefined, t264910, uint32_t(1)); }), ({ const Value t264912 = get(a2_110216, NM(1255), SITE(172493)); !t264912.none() ? t264912 : Value(0.0); }), Value((!!truthy(get(a2_110216, NM(695), SITE(172494))) && !(equal(land3_110215, TX(452)) && !equal(({ Value t264914; t264914 = ({ const Value t264916 = ({ const Value t264915 = get(o_110214, NM(515), SITE(172495)); if (t264915.none()) goto L264913; get(t264915, NM(104), SITE(172496)); }); if (t264916.none()) goto L264913; const Value t264917 = get(t264916, NM(2091), SITE(172497)); if (t264917.none()) goto L264913; ({ const Value t264918[] = {get(o_110214, NM(515), SITE(172498)), get(self, NM(1912), SITE(172499))}; call(t264917, t264916, t264918, uint32_t(2)); }); }); L264913: t264914; }), TX(1105))))), (equal(land3_110215, TX(452)) ? ({ const Value t264925 = ({ Value t264920; t264920 = ({ const Value t264922 = ({ const Value t264921 = get(o_110214, NM(515), SITE(172500)); if (t264921.none()) goto L264919; get(t264921, NM(104), SITE(172501)); }); if (t264922.none()) goto L264919; const Value t264923 = get(t264922, NM(2091), SITE(172502)); if (t264923.none()) goto L264919; ({ const Value t264924[] = {get(o_110214, NM(515), SITE(172503)), get(self, NM(1912), SITE(172504))}; call(t264923, t264922, t264924, uint32_t(2)); }); }); L264919: t264920; }); truthy(t264925) ? t264925 : TX(2); }) : TX(2)), dayly_110229, ({ const Value t264926[] = {Value((-num(sun_110225))), Value(5.0), Value(11.0)}; call(G.up4_5387, undefined, t264926, uint32_t(3)); }), Value((am_110226 ? 0.0 : ({ Value t264929 = ({ const Value t264927[] = {sun_110225, Value((-10.0)), Value((-3.0))}; call(G.up4_5387, undefined, t264927, uint32_t(3)); }); (num(t264929) * (1.0 - num(({ const Value t264928[] = {sun_110225, Value(5.0), Value(12.0)}; call(G.up4_5387, undefined, t264928, uint32_t(3)); })))); }))), Value((am_110226 ? ({ Value t264932 = ({ const Value t264930[] = {sun_110225, Value((-11.0)), Value((-4.0))}; call(G.up4_5387, undefined, t264930, uint32_t(3)); }); (num(t264932) * (1.0 - num(({ const Value t264931[] = {sun_110225, Value(8.0), Value(18.0)}; call(G.up4_5387, undefined, t264931, uint32_t(3)); })))); }) : 0.0)), ({ const Value t264936 = ({ const Value t264933[] = {({ const Value t264934 = global(NM(745), SITE(172505)); ({ const Value t264935[] = {year_110219, Value(0.0), Value(doy_110223)}; invoke(t264934, NM(746), SITE(172506), t264935, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172507)), t264933, uint32_t(1)); }); invoke(t264936, NM(4096), SITE(172508), nullptr, uint32_t(0)); }), Value(function(w19053, "sees", 2, {S44_110228}, 2)), Value(equal(({ const Value t264940 = ({ const Value t264937[] = {({ const Value t264938 = global(NM(745), SITE(172509)); ({ const Value t264939[] = {year_110219, Value(0.0), Value(doy_110223)}; invoke(t264938, NM(746), SITE(172510), t264939, uint32_t(3)); }); })}; construct(global(NM(745), SITE(172511)), t264937, uint32_t(1)); }); invoke(t264940, NM(4096), SITE(172512), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t264941 = S44_110228; ({ const Value t264942[] = {TX(599), Value(900.0)}; invoke(t264941, NM(3393), SITE(172513), t264942, uint32_t(2)); }); }), Value(function(w19054, "at", 0, {tags_110222}, 2)), Value(function(w19056, "sun_", 2, {sun_110225}, 2)), Value(function(w19057, "year", 2, {Value(doy_110223)}, 2)), Value(function(w19058, "near", 1, {S44_110228}, 2)), Value(function(w19059, "wave", 1, {S44_110228}, 2))});
(void)({ const double t264950 = (truthy(({ const Value t264948 = E2_110230; ({ const Value t264949[] = {TX(2607), TX(1952)}; invoke(t264948, NM(81), SITE(172516), t264949, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t264947 = ({ const Value t264943 = E2_110230; ({ const Value t264944[] = {TX(608), TX(1955)}; invoke(t264943, NM(81), SITE(172514), t264944, uint32_t(2)); }); }); !truthy(t264947) ? t264947 : Value(!truthy(({ const Value t264945 = E2_110230; ({ const Value t264946[] = {TX(486)}; invoke(t264945, NM(81), SITE(172515), t264946, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_110230, NM(172), Value(t264950), SITE(172517)); t264950; });
(void)({ const bool t264951 = less(get(E2_110230, NM(1078), SITE(172518)), Value(0.5), 1); set(E2_110230, NM(4097), Value(t264951), SITE(172519)); t264951; });
(void)({ const Value t264974 = (truthy(({ const Value t264972 = tags_110222; ({ const Value t264973[] = {TX(3247)}; invoke(t264972, NM(84), SITE(172528), t264973, uint32_t(1)); }); })) ? TX(3247) : (truthy(({ const Value t264970 = tags_110222; ({ const Value t264971[] = {TX(779)}; invoke(t264970, NM(84), SITE(172527), t264971, uint32_t(1)); }); })) ? TX(779) : (truthy(({ const Value t264968 = tags_110222; ({ const Value t264969[] = {TX(486)}; invoke(t264968, NM(84), SITE(172526), t264969, uint32_t(1)); }); })) ? TX(486) : (truthy(({ const bool t264967 = (equal(land3_110215, TX(56)) || (equal(region2_110220, TX(594)) && equal(land3_110215, TX(49)))); t264967 ? Value(t264967) : ({ const Value t264965 = tags_110222; ({ const Value t264966[] = {TX(14445)}; invoke(t264965, NM(84), SITE(172525), t264966, uint32_t(1)); }); }); })) ? TX(14454) : (truthy(({ const Value t264963 = tags_110222; ({ const Value t264964[] = {TX(1969)}; invoke(t264963, NM(84), SITE(172524), t264964, uint32_t(1)); }); })) ? TX(1969) : (truthy(({ const Value t264962 = ({ const Value t264959 = ({ const Value t264956 = ({ const Value t264952 = tags_110222; ({ const Value t264953[] = {TX(2057)}; invoke(t264952, NM(84), SITE(172520), t264953, uint32_t(1)); }); }); !truthy(t264956) ? t264956 : Value(!truthy(({ const Value t264954 = tags_110222; ({ const Value t264955[] = {TX(265)}; invoke(t264954, NM(84), SITE(172521), t264955, uint32_t(1)); }); }))); }); truthy(t264959) ? t264959 : ({ const Value t264957 = tags_110222; ({ const Value t264958[] = {TX(34)}; invoke(t264957, NM(84), SITE(172522), t264958, uint32_t(1)); }); }); }); truthy(t264962) ? t264962 : ({ const Value t264960 = tags_110222; ({ const Value t264961[] = {TX(2240)}; invoke(t264960, NM(84), SITE(172523), t264961, uint32_t(1)); }); }); })) ? TX(2057) : TX(265))))))); set(E2_110230, NM(4098), t264974, SITE(172529)); t264974; });
return E2_110230;
}
// function 161005
Value w19093(const Call& c) { (void)c;   const Value old3_110360 = c.fn->held_()[0];  Value k2_110373 = c[0]; 
return Value(less(({ const Value t265505[] = {k2_110373}; call(old3_110360, undefined, t265505, uint32_t(1)); }), Value(64.0), 1));
}
// one11 161109
Value w19110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_110433 = c.fn->held_()[0]; const double L5_110435 = num(c.fn->held_()[1]);  Value x_110444 = c[0]; Value z2_110445 = c[1]; Value wait_110446 = c[2]; 
return ({ const Value t265688 = get(self, NM(2177), SITE(173214)); ({ const Value t265689[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173215)), wait_110446), Value(function(w19111, "do", 0, {k_110433, x_110444, z2_110445, Value(L5_110435), self}, 2))})}; invoke(t265688, NM(2), SITE(173216), t265689, uint32_t(1)); }); });
}
// db2 161291
Value w19127(const Call& c) { (void)c;     Value x_110532 = c[0]; 
return Value(Jpow(10.0, (num(x_110532) / 20.0)));
}
// play 161384
Value w19135(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110541 = c[0]; 
return ({ const Value t266073 = self; ({ const Value t266074[] = {q2_110541}; invoke(t266073, NM(467), SITE(173601), t266074, uint32_t(1)); }); });
}
// function 161472
Value w19146(const Call& c) { (void)c;     Value v_110593 = c[0]; 
return Value((less(get(v_110593, NM(83), SITE(173768)), Value(10.0), 3) && less(get(v_110593, NM(83), SITE(173769)), Value(13.0), 2)));
}
// function 161821
Value w19185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110738 = c.fn->held_()[0]; const Value c2_110737 = c.fn->held_()[1]; const Value l_110736 = c.fn->held_()[2]; const Value top3_110735 = c.fn->held_()[3]; const Value dB_110734 = c.fn->held_()[4];  Value buf2_110739 = c[0]; 
if (truthy(({ const Value t266815 = ({ const bool t266814 = !truthy(buf2_110739); t266814 ? Value(t266814) : get(b_110738, NM(2373), SITE(174279)); }); truthy(t266815) ? t266815 : Value(!equal(c2_110737, get(self, NM(2220), SITE(174280)))); }))) {
return undefined;
}
Value s2_110740 = ({ const Value t266816 = c2_110737; invoke(t266816, NM(4071), SITE(174281), nullptr, uint32_t(0)); }); Value f3_110741 = ({ const Value t266817 = c2_110737; invoke(t266817, NM(4067), SITE(174282), nullptr, uint32_t(0)); }); Value g_110742 = ({ const Value t266818 = c2_110737; invoke(t266818, NM(4066), SITE(174283), nullptr, uint32_t(0)); }); const Value t266821 = listOf(({ const Value t266820 = get(({ Value t266819 = get(self, NM(4001), SITE(174284)); element(t266819, element(l_110736, 0.0)); }), NM(1153), SITE(174285)); truthy(t266820) ? t266820 : listed({Value(0.0), get(buf2_110739, NM(4075), SITE(174286))}); })); Value u_110743 = element(t266821, 0.0); Value v_110744 = element(t266821, 1.0);
(void)({ const Value t266822 = buf2_110739; set(s2_110740, NM(1788), t266822, SITE(174287)); t266822; });
(void)({ const bool t266823 = true; set(s2_110740, NM(1153), Value(t266823), SITE(174288)); t266823; });
(void)({ const Value t266824 = u_110743; set(s2_110740, NM(4080), t266824, SITE(174289)); t266824; });
(void)({ const Value t266825 = v_110744; set(s2_110740, NM(4081), t266825, SITE(174290)); t266825; });
(void)({ const Value t266826 = TX(14441); set(f3_110741, NM(199), t266826, SITE(174291)); t266826; });
(void)({ const Value t266827 = top3_110735; set(get(f3_110741, NM(4068), SITE(174292)), NM(114), t266827, SITE(174293)); t266827; });
(void)({ const double t266828 = 0.5; set(get(f3_110741, NM(1262), SITE(174294)), NM(114), Value(t266828), SITE(174295)); t266828; });
(void)({ const double t266829 = 0.0; set(get(g_110742, NM(886), SITE(174296)), NM(114), Value(t266829), SITE(174297)); t266829; });
(void)({ const Value t266830 = get(g_110742, NM(886), SITE(174298)); ({ const Value t266831[] = {Value(({ double t266834 = (({ Value t266833 = ({ const Value t266832[] = {add(dB_110734, Value(20.0))}; call(G.db2_5400, undefined, t266832, uint32_t(1)); }); (num(t266833) * num(get(self, NM(515), SITE(174299)))); }) / 0.8); (t266834 * num(get(self, NM(2550), SITE(174300)))); })), get(c2_110737, NM(4048), SITE(174301)), Value(0.5)}; invoke(t266830, NM(4050), SITE(174302), t266831, uint32_t(3)); }); });
(void)({ const Value t266835 = s2_110740; ({ const Value t266836[] = {f3_110741}; invoke(t266835, NM(4058), SITE(174303), t266836, uint32_t(1)); }); });
(void)({ const Value t266837 = f3_110741; ({ const Value t266838[] = {g_110742}; invoke(t266837, NM(4058), SITE(174304), t266838, uint32_t(1)); }); });
(void)({ const Value t266839 = g_110742; ({ const Value t266840[] = {get(c2_110737, NM(4056), SITE(174305))}; invoke(t266839, NM(4058), SITE(174306), t266840, uint32_t(1)); }); });
(void)({ const Value t266841 = Value(function(w19186, "", 0, {s2_110740, f3_110741, g_110742}, 2)); set(s2_110740, NM(4078), t266841, SITE(174307)); t266841; });
(void)({ const Value t266842 = s2_110740; ({ const Value t266843[] = {Value(0.0), u_110743}; invoke(t266842, NM(1148), SITE(174308), t266843, uint32_t(2)); }); });
(void)({ const Value t266844 = s2_110740; set(b_110738, NM(1076), t266844, SITE(174309)); t266844; });
(void)({ const Value t266845 = g_110742; set(b_110738, NM(886), t266845, SITE(174310)); t266845; });
return undefined;
}
// shape 162004
Value w19207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110791 = ({ Value t267056 = G.HORN_5407; element(t267056, ({ const Value t267055 = get(self, NM(104), SITE(174554)); truthy(t267055) ? t267055 : TX(49); })); }); double n3_110792 = 1025.0; Value w_110793 = ({ const Value t267057[] = {Value(n3_110792)}; construct(global(NM(205), SITE(174555)), t267057, uint32_t(1)); });
(void)({ const Value t267058 = get(self, NM(104), SITE(174556)); set(self, NM(4144), t267058, SITE(174557)); t267058; });
{ double i_110794 = 0.0;
for (; (i_110794 < n3_110792); (i_110794 = (i_110794 + 1.0))) {
{
double x_110795 = (((i_110794 / (n3_110792 - 1.0)) * 2.0) - 1.0);
(void)({ double t267062 = i_110794; ({ const double t267061 = ({ double t267060 = std::tanh((num(get(h4_110791, NM(2009), SITE(174558))) * (x_110795 + ((0.12 * x_110795) * x_110795)))); (t267060 / std::tanh(num(get(h4_110791, NM(2009), SITE(174559))))); }); put(w_110793, Value(t267062), Value(t267061)); t267061; }); });
}
} }
(void)({ const Value t267063 = w_110793; set(get(self, NM(203), SITE(174560)), NM(722), t267063, SITE(174561)); t267063; });
(void)({ Value t267065 = get(get(self, NM(4149), SITE(174563)), NM(4068), SITE(174564)); ({ const Value t267064 = get(h4_110791, NM(319), SITE(174562)); set(t267065, NM(114), t267064, SITE(174565)); t267064; }); });
(void)({ Value t267067 = get(get(self, NM(4150), SITE(174567)), NM(4068), SITE(174568)); ({ const double t267066 = (num(get(h4_110791, NM(319), SITE(174566))) * 0.8); set(t267067, NM(114), Value(t267066), SITE(174569)); t267066; }); });
(void)({ Value t267069 = get(get(self, NM(4145), SITE(174571)), NM(4068), SITE(174572)); ({ const double t267068 = (num(get(h4_110791, NM(319), SITE(174570))) * 1.3); set(t267069, NM(114), Value(t267068), SITE(174573)); t267068; }); });
(void)({ Value t267071 = get(get(self, NM(4152), SITE(174575)), NM(4068), SITE(174576)); ({ const Value t267070 = element(get(h4_110791, NM(58), SITE(174574)), 0.0); set(t267071, NM(114), t267070, SITE(174577)); t267070; }); });
(void)({ Value t267073 = get(get(self, NM(4152), SITE(174579)), NM(886), SITE(174580)); ({ const Value t267072 = element(get(h4_110791, NM(58), SITE(174578)), 1.0); set(t267073, NM(114), t267072, SITE(174581)); t267072; }); });
(void)({ Value t267075 = get(get(self, NM(4153), SITE(174583)), NM(4068), SITE(174584)); ({ const Value t267074 = get(h4_110791, NM(320), SITE(174582)); set(t267075, NM(114), t267074, SITE(174585)); t267074; }); });
(void)({ Value t267077 = get(get(self, NM(4154), SITE(174587)), NM(4068), SITE(174588)); ({ const double t267076 = (num(get(h4_110791, NM(320), SITE(174586))) * 1.15); set(t267077, NM(114), Value(t267076), SITE(174589)); t267076; }); });
(void)({ Value t267079 = get(get(self, NM(4098), SITE(174591)), NM(886), SITE(174592)); ({ const double t267078 = (num(get(h4_110791, NM(4098), SITE(174590))) * 2.0); set(t267079, NM(114), Value(t267078), SITE(174593)); t267078; }); });
return undefined;
}
// build 162595
Value w19262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111069 = c[0]; 
(void)({ const Value t267936 = c2_111069; set(self, NM(2220), t267936, SITE(175390)); t267936; });

(void)({ const Value t267937 = f19263(Value(1.0), c2_111069); set(self, NM(638), t267937, SITE(175391)); t267937; });
(void)({ const double t267938 = 1.0; set(get(self, NM(638), SITE(175392)), NM(4173), Value(t267938), SITE(175393)); t267938; });
(void)({ const Value t267939 = TX(14553); set(get(self, NM(638), SITE(175394)), NM(4174), t267939, SITE(175395)); t267939; });
Value w_111073 = ({ const Value t267940 = c2_111069; invoke(t267940, NM(4151), SITE(175396), nullptr, uint32_t(0)); }); Value l_111074 = ({ const Value t267941[] = {Value(513.0)}; construct(global(NM(205), SITE(175397)), t267941, uint32_t(1)); });
{ double i_111087 = 0.0;
for (; (i_111087 < 513.0); (i_111087 = (i_111087 + 1.0))) {
{
double x_111088 = ((i_111087 / 256.0) - 1.0);
(void)({ const double t267943 = (std::tanh((1.5 * (x_111088 + ((0.1 * x_111088) * x_111088)))) / 1.5); put(l_111074, Value(i_111087), Value(t267943)); t267943; });
}
} }
(void)({ const Value t267944 = l_111074; set(w_111073, NM(722), t267944, SITE(175398)); t267944; });
Value n3_111075 = get(self, NM(638), SITE(175399));
for (Walk t267945(listed({f19264(TX(14442), Value(260.0), MISSING, MISSING, c2_111069), f19264(TX(14442), Value(220.0), MISSING, MISSING, c2_111069), w_111073, f19264(TX(14549), Value(1500.0), 0.8, 4.0, c2_111069), f19264(TX(14441), Value(4600.0), MISSING, MISSING, c2_111069), f19264(TX(14441), Value(5600.0), MISSING, MISSING, c2_111069)})); t267945.next();) { Value f3_111089 = t267945.now();
{
(void)({ const Value t267946 = n3_111075; ({ const Value t267947[] = {f3_111089}; invoke(t267946, NM(4058), SITE(175400), t267947, uint32_t(1)); }); });
(void)(n3_111075 = f3_111089);
}
}
(void)({ const Value t267948 = f19263(Value(0.0), c2_111069); set(self, NM(143), t267948, SITE(175401)); t267948; });
Value lev_111076 = f19263(({ const Value t267949[] = {Value(G.LEVEL10_5417)}; call(G.db3_5420, undefined, t267949, uint32_t(1)); }), c2_111069);
(void)({ const Value t267951 = f19264(TX(14441), element(({ Value t267950 = G.PLACE3_5418; element(t267950, get(self, NM(972), SITE(175402))); }), 1.0), MISSING, MISSING, c2_111069); set(self, NM(568), t267951, SITE(175403)); t267951; });
(void)({ const Value t267952 = lev_111076; ({ const Value t267953[] = {get(self, NM(568), SITE(175404))}; invoke(t267952, NM(4058), SITE(175405), t267953, uint32_t(1)); }); });
(void)({ const Value t267954 = get(self, NM(568), SITE(175406)); ({ const Value t267955[] = {get(self, NM(143), SITE(175407))}; invoke(t267954, NM(4058), SITE(175408), t267955, uint32_t(1)); }); });
(void)({ const Value t267956 = get(self, NM(143), SITE(175409)); ({ const Value t267957[] = {get(c2_111069, NM(4056), SITE(175410))}; invoke(t267956, NM(4058), SITE(175411), t267957, uint32_t(1)); }); });
(void)({ const Value t267958 = f19265(n3_111075, Value((-0.45)), c2_111069); ({ const Value t267959[] = {lev_111076}; invoke(t267958, NM(4058), SITE(175412), t267959, uint32_t(1)); }); });
for (Walk t267960(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t267960.next();) { const Value t267961 = listOf(t267960.now()); Value s2_111090 = element(t267961, 0.0); Value g_111091 = element(t267961, 1.0); Value p_111092 = element(t267961, 2.0);
{
Value d_111093 = ({ const Value t267962 = c2_111069; ({ const Value t267963[] = {Value(0.2)}; invoke(t267962, NM(4063), SITE(175413), t267963, uint32_t(1)); }); }); Value f3_111094 = f19264(TX(14441), Value(2800.0), MISSING, MISSING, c2_111069); Value e_111095 = f19263(g_111091, c2_111069);
(void)({ const Value t267964 = s2_111090; set(get(d_111093, NM(4064), SITE(175414)), NM(114), t267964, SITE(175415)); t267964; });
(void)({ const Value t267965 = n3_111075; ({ const Value t267966[] = {d_111093}; invoke(t267965, NM(4058), SITE(175416), t267966, uint32_t(1)); }); });
(void)({ const Value t267967 = d_111093; ({ const Value t267968[] = {f3_111094}; invoke(t267967, NM(4058), SITE(175417), t267968, uint32_t(1)); }); });
(void)({ const Value t267969 = f3_111094; ({ const Value t267970[] = {e_111095}; invoke(t267969, NM(4058), SITE(175418), t267970, uint32_t(1)); }); });
(void)({ const Value t267971 = f19265(e_111095, p_111092, c2_111069); ({ const Value t267972[] = {lev_111076}; invoke(t267971, NM(4058), SITE(175419), t267972, uint32_t(1)); }); });
}
}
(void)({ const Value t267973 = self; ({ const Value t267974[] = {Value(0.01)}; invoke(t267973, NM(610), SITE(175420), t267974, uint32_t(1)); }); });
return undefined;
}
// function 162740
Value w19283(const Call& c) { (void)c;      
return Value(object());
}
// function 162906
Value w19328(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_111270 = c[0]; 
return Value((1.0 + (({ Value t268491 = get(get(self, NM(76), SITE(175807)), NM(110), SITE(175808)); (num(t268491) * num(get(c2_111270, NM(110), SITE(175809)))); }) * 2.5)));
}
// way 163056
Value w19376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_111387 = c[0]; Value f3_111388 = c[1]; 
if (truthy(({ const Value t268832 = get(f3_111388, NM(1005), SITE(176068)); !truthy(t268832) ? t268832 : Value(!equal(who3_111387, TX(1974))); }))) {
return Value(array());
}
for (Walk t268833(get(f3_111388, NM(2090), SITE(176069))); t268833.next();) { Value l_111389 = t268833.now();
{
Value c2_111390 = ({ const Value t268834 = l_111389; ({ const Value t268835[] = {Value(function(w19377, "", 1, {who3_111387, self}, 2))}; invoke(t268834, NM(16), SITE(176070), t268835, uint32_t(1)); }); });
if (truthy(({ const Value t268836 = c2_111390; ({ const Value t268837[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t268836, NM(529), SITE(176071), t268837, uint32_t(1)); }); }))) {
return (truthy(get(f3_111388, NM(1005), SITE(176073))) ? ({ const Value t268838 = c2_111390; ({ const Value t268839[] = {Value(function(w19379, "", 1, {}, 2))}; invoke(t268838, NM(16), SITE(176072), t268839, uint32_t(1)); }); }) : c2_111390);
}
}
}
return Value(array());
}
// X 163147
Value w19383(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_111399 = c[0]; 
return ({ Value t268870 = get(self, NM(331), SITE(176097)); add(t268870, Value((num(m3_111399) * num(get(get(self, NM(296), SITE(176098)), NM(152), SITE(176099)))))); });
}
// screen 163698
Value w19418(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111621 = c[0]; Value t_111622 = c[1]; Value X0_111623 = c[2]; Value Y0_111624 = c[3]; Value w_111625 = c[4]; Value h4_111626 = c[5]; 
(void)({ const Value t269604 = TX(14589); set(x_111621, NM(27), t269604, SITE(176750)); t269604; });
(void)({ const Value t269605 = G.INK8_5445; set(x_111621, NM(289), t269605, SITE(176751)); t269605; });
(void)({ const double t269606 = 2.0; set(x_111621, NM(290), Value(t269606), SITE(176752)); t269606; });
(void)({ const Value t269607 = x_111621; invoke(t269607, NM(119), SITE(176753), nullptr, uint32_t(0)); });
(void)({ const Value t269608 = x_111621; ({ const Value t269609[] = {X0_111623, Y0_111624, w_111625, h4_111626}; invoke(t269608, NM(120), SITE(176754), t269609, uint32_t(4)); }); });
(void)({ const Value t269610 = x_111621; invoke(t269610, NM(204), SITE(176755), nullptr, uint32_t(0)); });
(void)({ const Value t269611 = x_111621; invoke(t269611, NM(291), SITE(176756), nullptr, uint32_t(0)); });
(void)({ const Value t269612 = TX(14594); set(x_111621, NM(289), t269612, SITE(176757)); t269612; });
(void)({ const double t269613 = 0.8; set(x_111621, NM(290), Value(t269613), SITE(176758)); t269613; });
(void)({ const Value t269614 = x_111621; ({ const Value t269615[] = {add(X0_111623, Value(1.5)), add(Y0_111624, Value(1.5)), Value((num(w_111625) - 3.0)), Value((num(h4_111626) - 3.0))}; invoke(t269614, NM(607), SITE(176759), t269615, uint32_t(4)); }); });
if (!truthy(get(self, NM(2252), SITE(176760)))) {
return undefined;
}
Value a2_111627 = ({ const Value t269616 = G.U_21; ({ const Value t269617[] = {TX(2824), element(get(self, NM(13), SITE(176761)), 0.0)}; invoke(t269616, NM(267), SITE(176762), t269617, uint32_t(2)); }); }); Value b_111628 = ({ const Value t269618 = G.U_21; ({ const Value t269619[] = {TX(2827), element(get(self, NM(13), SITE(176763)), 1.0)}; invoke(t269618, NM(267), SITE(176764), t269619, uint32_t(2)); }); }); double one11_111629 = Jmax(num(a2_111627), num(b_111628)); Value tops2_111630 = (((one11_111629 / Jmin(num(a2_111627), num(b_111628))) < 2.2) ? listed({Value(one11_111629), Value(one11_111629)}) : listed({a2_111627, b_111628})); double max13_111631 = ({ Value t269623 = ({ const Value t269620 = get(get(self, NM(2252), SITE(176765)), NM(0), SITE(176766)); ({ const Value t269621[] = {Value((-1.0))}; invoke(t269620, NM(81), SITE(176767), t269621, uint32_t(1)); }); }); Jmax(num(t269623), num(({ const Value t269622 = get(get(self, NM(1146), SITE(176768)), NM(2006), SITE(176769)); truthy(t269622) ? t269622 : Value(0.0); }))); }); double axis_111632 = (less(h4_111626, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111633 = add(X0_111623, Value(6.0)); double y12_111634 = (num(add(Y0_111624, h4_111626)) - axis_111632); double H7_111635 = ((num(h4_111626) - (less(h4_111626, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111632); Value P15_111636 = Value(function(w19419, "P15", 3, {x02_111633, w_111625, Value(max13_111631), Value(y12_111634), Value(H7_111635), tops2_111630}, 2));
double step5_111638 = ((max13_111631 > 9000.0) ? 3000.0 : ((max13_111631 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t269624 = TX(11); set(x_111621, NM(31), t269624, SITE(176770)); t269624; });
(void)({ const Value t269626 = ({ const Value t269625[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269625, uint32_t(2)); }); set(x_111621, NM(26), t269626, SITE(176771)); t269626; });
{ double r4_111651 = step5_111638;
for (; (r4_111651 < (max13_111631 * 0.97)); (void)(r4_111651 = (r4_111651 + step5_111638))) {
{
Value q2_111652 = element(({ const Value t269628[] = {Value(r4_111651), Value(0.0), Value(0.0)}; call(P15_111636, undefined, t269628, uint32_t(3)); }), 0.0);
(void)({ const Value t269629 = TX(14595); set(x_111621, NM(27), t269629, SITE(176772)); t269629; });
(void)({ const Value t269630 = x_111621; ({ const Value t269631[] = {q2_111652, Value((y12_111634 - H7_111635)), Value(1.0), Value(H7_111635)}; invoke(t269630, NM(46), SITE(176773), t269631, uint32_t(4)); }); });
if ((axis_111632 > 5.0)) {
{
(void)({ const Value t269632 = get(G.C_30, NM(215), SITE(176774)); set(x_111621, NM(27), t269632, SITE(176775)); t269632; });
(void)({ const Value t269633 = x_111621; ({ const Value t269634[] = {add(Value((r4_111651 / 1000.0)), TX(2582)), q2_111652, Value((y12_111634 + 9.0))}; invoke(t269633, NM(33), SITE(176776), t269634, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t269635 = TX(14596); set(x_111621, NM(27), t269635, SITE(176777)); t269635; });
(void)({ const Value t269636 = x_111621; ({ const Value t269637[] = {x02_111633, Value(y12_111634), Value((num(w_111625) - 12.0)), Value(1.0)}; invoke(t269636, NM(46), SITE(176778), t269637, uint32_t(4)); }); });
Value now5_111641 = f19422(get(self, NM(2052), SITE(176779))); Value was_111642 = (truthy(lengthOf(get(self, NM(1294), SITE(176781)), SITE(176782))) ? f19422(get(self, NM(1294), SITE(176780))) : Value(array()));
for (Walk t269638(listed({Value(1.0), Value(0.0)})); t269638.next();) { Value n3_111665 = t269638.now();
{
(void)f19421(({ const Value t269641 = ({ const Value t269639 = get(get(self, NM(2252), SITE(176783)), NM(0), SITE(176784)); ({ const Value t269640[] = {Value(function(w19425, "", 2, {self}, 2))}; invoke(t269639, NM(16), SITE(176785), t269640, uint32_t(1)); }); }); ({ const Value t269642[] = {Value(function(w19426, "", 1, {}, 2))}; invoke(t269641, NM(70), SITE(176786), t269642, uint32_t(1)); }); }), n3_111665, TX(14597), 1.0, x_111621, P15_111636);
if (truthy(lengthOf(was_111642, SITE(176787)))) {
(void)f19421(was_111642, n3_111665, (truthy(n3_111665) ? TX(14598) : TX(14599)), 1.0, x_111621, P15_111636);
}
(void)f19421(now5_111641, n3_111665, (truthy(n3_111665) ? get(G.C_30, NM(1119), SITE(176788)) : get(G.C_30, NM(1635), SITE(176789))), 1.8, x_111621, P15_111636);
}
}
Value live3_111643 = ({ const Value t269643 = get(self, NM(280), SITE(176790)); truthy(t269643) ? t269643 : Value(less(lengthOf(now5_111641, SITE(176791)), Value(4.0), 0)); }); Value best2_111644 = ({ const Value t269647 = ({ const bool t269644 = !truthy(live3_111643); !t269644 ? Value(t269644) : get(self, NM(2086), SITE(176792)); }); truthy(t269647) ? t269647 : ({ const Value t269645 = listed({Value(0.0), Value(1.0)}); ({ const Value t269646[] = {Value(function(w19427, "", 1, {now5_111641}, 2))}; invoke(t269645, NM(16), SITE(176793), t269646, uint32_t(1)); }); }); }); Value say6_111645 = Value(function(w19429, "say6", 2, {live3_111643, t_111622, tops2_111630, best2_111644, x_111621, Y0_111624, self}, 2));
(void)({ const Value t269648[] = {Value(1.0), add(({ const Value t269649[] = {Value(0.0), add(X0_111623, Value(7.0))}; call(say6_111645, undefined, t269649, uint32_t(2)); }), Value(7.0))}; call(say6_111645, undefined, t269648, uint32_t(2)); });
(void)({ const Value t269650 = TX(9); set(x_111621, NM(31), t269650, SITE(176794)); t269650; });
(void)({ const Value t269651 = get(G.C_30, NM(215), SITE(176795)); set(x_111621, NM(27), t269651, SITE(176796)); t269651; });
(void)({ const Value t269653 = ({ const Value t269652[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269652, uint32_t(2)); }); set(x_111621, NM(26), t269653, SITE(176797)); t269653; });
(void)({ const Value t269654 = x_111621; ({ const Value t269655[] = {(!truthy(live3_111643) ? TX(8171) : (equal(get(get(self, NM(2217), SITE(176800)), NM(83), SITE(176801)), TX(529)) ? TX(2) : (less(get(t_111622, NM(38), SITE(176799)), Value(0.0), 1) ? glue({TX(14600), get(t_111622, NM(38), SITE(176798))}) : TX(14435)))), Value((num(add(X0_111623, w_111625)) - 7.0)), add(Y0_111624, Value(15.0))}; invoke(t269654, NM(33), SITE(176802), t269655, uint32_t(3)); }); });
if (!truthy(live3_111643)) {
for (Walk t269656(listed({Value(1.0), Value(0.0)})); t269656.next();) { Value n3_111679 = t269656.now();
{
Value p_111680 = ({ Arr* t269657 = array(2); spread(t269657, element(best2_111644, n3_111679)); t269657->push(n3_111679); const Value t269657r = call(P15_111636, undefined, t269657->a, uint32_t(t269657->n)); keep(t269657); t269657r; });
(void)({ const Value t269658 = get(G.C_30, NM(39), SITE(176803)); set(x_111621, NM(27), t269658, SITE(176804)); t269658; });
(void)({ const Value t269659 = x_111621; invoke(t269659, NM(119), SITE(176805), nullptr, uint32_t(0)); });
(void)({ const Value t269660 = x_111621; ({ Arr* t269661 = array(4); spread(t269661, p_111680); t269661->push(Value(2.1)); t269661->push(Value(0.0)); t269661->push(Value(G.TAU66_5443)); const Value t269661r = invoke(t269660, NM(275), SITE(176806), t269661->a, uint32_t(t269661->n)); keep(t269661); t269661r; }); });
(void)({ const Value t269662 = x_111621; invoke(t269662, NM(204), SITE(176807), nullptr, uint32_t(0)); });
if ((H7_111635 > 26.0)) {
{
(void)({ const Value t269664 = ({ const Value t269663[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269663, uint32_t(2)); }); set(x_111621, NM(26), t269664, SITE(176808)); t269664; });
(void)({ const Value t269665 = TX(11); set(x_111621, NM(31), t269665, SITE(176809)); t269665; });
(void)({ const Value t269666 = x_111621; ({ const Value t269667[] = {Value(toStr(element(element(best2_111644, n3_111679), 0.0))), Value(({ Value t269668 = element(p_111680, 0.0); Jmin(num(t269668), (num(add(X0_111623, w_111625)) - 16.0)); })), ({ Value t269673 = element(p_111680, 1.0); add(t269673, Value(((({ Value t269670 = element(p_111680, 1.0); less(t269670, element(({ Arr* t269669 = array(2); spread(t269669, element(best2_111644, (1.0 - num(n3_111679)))); t269669->push(Value((1.0 - num(n3_111679)))); const Value t269669r = call(P15_111636, undefined, t269669->a, uint32_t(t269669->n)); keep(t269669); t269669r; }), 1.0), 1); }) || (!truthy(n3_111679) && ({ Value t269672 = element(p_111680, 1.0); equal(t269672, element(({ Arr* t269671 = array(2); spread(t269671, element(best2_111644, 1.0)); t269671->push(Value(1.0)); const Value t269671r = call(P15_111636, undefined, t269671->a, uint32_t(t269671->n)); keep(t269671); t269671r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t269666, NM(33), SITE(176810), t269667, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111622, NM(0), SITE(176811)), Value(200.0), 1) && less(get(t_111622, NM(2003), SITE(176812)), Value(0.0), 1))) {
{
(void)({ const Value t269674 = get(G.C_30, NM(39), SITE(176813)); set(x_111621, NM(27), t269674, SITE(176814)); t269674; });
for (Walk t269675(listed({Value(1.0), Value(0.0)})); t269675.next();) { Value n3_111681 = t269675.now();
{
(void)({ const Value t269676 = x_111621; invoke(t269676, NM(119), SITE(176815), nullptr, uint32_t(0)); });
(void)({ const Value t269677 = x_111621; ({ Arr* t269678 = array(4); spread(t269678, ({ const Value t269679[] = {get(t_111622, NM(0), SITE(176816)), (truthy(n3_111681) ? get(t_111622, NM(1), SITE(176817)) : get(t_111622, NM(2003), SITE(176818))), n3_111681}; call(P15_111636, undefined, t269679, uint32_t(3)); })); t269678->push(Value(2.0)); t269678->push(Value(0.0)); t269678->push(Value(G.TAU66_5443)); const Value t269678r = invoke(t269677, NM(275), SITE(176819), t269678->a, uint32_t(t269678->n)); keep(t269678); t269678r; }); });
(void)({ const Value t269680 = x_111621; invoke(t269680, NM(204), SITE(176820), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t269681 = TX(13); set(x_111621, NM(31), t269681, SITE(176821)); t269681; });
return undefined;
}
// roofed 164395
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t270578; t270578 = ({ const Value t270579 = get(self, NM(3109), SITE(177556)); if (t270579.none()) goto L270577; get(t270579, NM(491), SITE(177557)); }); L270577: t270578; })));
}
// function 164574
Value w19498(const Call& c) { (void)c;   const Value w_112041 = c.fn->held_()[0];  Value v_112042 = c[0]; Value i_112043 = c[1]; 
return Value(Jmax(num(v_112042), num(element(w_112041, i_112043))));
}
// function 164911
Value w19541(const Call& c) { (void)c;   const double k_112345 = num(c.fn->held_()[0]);  Value v_112357 = c[0]; 
return Value((num(v_112357) * (0.6 + (0.4 * k_112345))));
}
// free 166738
Value w19696(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_113097 = get(self, NM(3870), SITE(180279)); Value H7_113098 = get(t_113097, NM(2540), SITE(180280));
return ({ const Value t273515 = get(t_113097, NM(2600), SITE(180281)); !truthy(t273515) ? t273515 : (truthy(H7_113098) ? Value(!truthy(({ const Value t273514 = get(t_113097, NM(662), SITE(180282)); !truthy(t273514) ? t273514 : get(H7_113098, NM(2609), SITE(180283)); }))) : get(t_113097, NM(2652), SITE(180284))); });
}
// say6 167585
Value w19759(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_113484 = c.fn->held_()[0];  Value k_113498 = c[0]; Value x_113499 = c[1]; Value t274936 = c[2]; if (t274936.undef()) t274936 = Value(0.0); Value near14_113500 = t274936; 
Value w_113501 = element(get(self, NM(2253), SITE(181611)), k_113498);
if (((equal(w_113501, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_113501) - num(x_113499)))), near14_113500, 1)) || (equal(x_113499, Value(0.0)) && !equal(w_113501, Value(0.0))))) {
{
(void)({ const Value t274937 = x_113499; put(get(self, NM(2253), SITE(181612)), k_113498, t274937); t274937; });
(void)({ const Value t274938[] = {k_113498, x_113499}; call(send2_113484, undefined, t274938, uint32_t(2)); });
}
}
return undefined;
}
// filling 168911
Value f19886(Value X_114054, double Y_114055, Value x_113883, Box* fuel2_113926, Box* level2_113928) { Globals& G = *now_; 
(void)({ const Value t277349 = TX(12); set(x_113883, NM(27), t277349, SITE(184593)); t277349; });
(void)({ const Value t277350[] = {x_113883, fuel2_113926->v, X_114054, Value(Y_114055)}; call(G.ink_55, undefined, t277350, uint32_t(4)); });
(void)({ const Value t277351[] = {X_114054, Value(Y_114055)}; call(level2_113928->v, undefined, t277351, uint32_t(2)); });
return undefined;
}
// layout3 170115
Value w20009(const Call& c) { Globals& G = *now_; (void)c;     Value t278508 = c[0]; if (t278508.undef()) t278508 = Value(0.0); Value steer3_114580 = t278508; Value t278509 = c[1]; if (t278509.undef()) t278509 = Value(1.0); Value feet4_114581 = t278509; 
Value m3_114582 = element(G.STEERS_5638, steer3_114580); Value x_114583 = (equal(steer3_114580, Value(2.0)) ? TX(14912) : TX(14913));
return (equal(feet4_114581, Value(2.0)) ? ({ Obj* t278510 = object(10); copyInto(t278510, m3_114582); t278510->put(NM(2152), TX(14914)); t278510->put(NM(392), TX(14915)); t278510->put(NM(1520), TX(14916)); t278510->put(NM(2051), TX(11818)); t278510->put(NM(98), add(x_114583, TX(114))); t278510->put(NM(1763), add(x_114583, TX(2974))); t278510->put(NM(474), TX(5246)); t278510->put(NM(1028), TX(5242)); t278510->put(NM(1850), TX(5243)); Value{t278510}; }) : (equal(feet4_114581, Value(3.0)) ? ({ Obj* t278511 = object(9); copyInto(t278511, m3_114582); t278511->put(NM(2027), TX(5246)); t278511->put(NM(392), TX(14915)); t278511->put(NM(2152), TX(14914)); t278511->put(NM(1520), TX(14917)); t278511->put(NM(474), TX(11818)); t278511->put(NM(98), TX(14918)); t278511->put(NM(1028), TX(5242)); t278511->put(NM(1850), TX(5243)); Value{t278511}; }) : m3_114582));
}
// layout 170145
Value w20015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_114590 = ({ const Value t278540 = get(self, NM(80), SITE(185638)); truthy(t278540) ? t278540 : TX(2); });
return ({ const Value t278546 = ({ Value t278541 = G.NAMES11_5628; element(t278541, get(self, NM(632), SITE(185639))); }); truthy(t278546) ? t278546 : (truthy(({ const Value t278544 = regex(TX(14920), "i"); ({ const Value t278545[] = {id_114590}; invoke(t278544, NM(72), SITE(185644), t278545, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4308), SITE(185640)) : (truthy(({ const Value t278542 = regex(TX(14919), "i"); ({ const Value t278543[] = {id_114590}; invoke(t278542, NM(72), SITE(185643), t278543, uint32_t(1)); }); })) ? get(G.NAMES11_5628, NM(4309), SITE(185641)) : get(G.NAMES11_5628, NM(4308), SITE(185642)))); });
}
// function 170327
Value w20041(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114655 = c.fn->held_()[0];  Value c2_114661 = c[0]; 
return ({ const Value t278813 = self; ({ const Value t278814[] = {p_114655, c2_114661}; invoke(t278813, NM(1757), SITE(185893), t278814, uint32_t(2)); }); });
}
// on14 170350
bool f20044(Value i_114676, Value p_114666) { Globals& G = *now_; 
return (({ Value t278867 = ({ const Value t278866 = ({ Value t278864; t278864 = ({ const Value t278865 = element(get(p_114666, NM(2695), SITE(185944)), i_114676); if (t278865.none()) goto L278863; get(t278865, NM(114), SITE(185945)); }); L278863: t278864; }); truthy(t278866) ? t278866 : Value(0.0); }); less(t278867, Value(G.ON2_5641), 1); }) || !!truthy(({ Value t278869; t278869 = ({ const Value t278870 = element(get(p_114666, NM(2695), SITE(185946)), i_114676); if (t278870.none()) goto L278868; get(t278870, NM(3047), SITE(185947)); }); L278868: t278869; })));
}
// test 170434
Value w20053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278919 = Value(array()); set(self, NM(1985), t278919, SITE(185988)); t278919; });
(void)({ const Value t278920 = self; ({ const Value t278921[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t278920, NM(860), SITE(185989), t278921, uint32_t(3)); }); });
(void)({ const Value t278922 = self; ({ const Value t278923[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t278922, NM(860), SITE(185990), t278923, uint32_t(4)); }); });
(void)({ const Value t278924 = self; ({ const Value t278925[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t278924, NM(860), SITE(185991), t278925, uint32_t(4)); }); });
(void)({ const Value t278926 = self; ({ const Value t278927[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t278926, NM(860), SITE(185992), t278927, uint32_t(4)); }); });
{ double i_114690 = 0.0;
for (; (i_114690 < 9.0); (i_114690 = (i_114690 + 1.0))) {
(void)({ const Value t278929 = self; ({ const Value t278930[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_114690 * 75.0)))}; invoke(t278929, NM(860), SITE(185993), t278930, uint32_t(4)); }); });
} }
return undefined;
}
// function 171282
Value w20107(const Call& c) { (void)c;     Value p2_114973 = c[0]; 
return get(p2_114973, NM(532), SITE(186978));
}
// lines 172473
Value w20219(const Call& c) { (void)c;     Value x_115198 = c[0]; 
return listed({listed({TX(2), TX(15212)}), listed({TX(248), TX(3250)}), listed({TX(2), TX(15213)}), listed({TX(2), TX(15214)}), listed({TX(2), TX(15215)}), listed({TX(2), TX(15216)}), listed({TX(2), (truthy(get(get(x_115198, NM(116), SITE(187705)), NM(150), SITE(187706))) ? TX(15217) : TX(15218))})});
}
// none 172604
Value w20259(const Call& c) { (void)c;      
return TX(15405);
}
// tease 172744
Value w20308(const Call& c) { (void)c;      
return TX(15550);
}
// ask 172906
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value x_115314 = c[0]; 
return (truthy(({ const Value t280522[] = {x_115314}; call(G.know_5716, undefined, t280522, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2330), TX(15706), TX(15707)}), listed({TX(970), TX(15708), TX(15709)})})}) : null);
}
// open8 173124
Value w20413(const Call& c) { (void)c;     Value x_115384 = c[0]; 
return ({ const Value t280570 = listed({TX(3238), TX(2595)}); ({ const Value t280571[] = {({ Value t280573; t280573 = ({ const Value t280574 = get(get(x_115384, NM(103), SITE(187994)), NM(2212), SITE(187995)); if (t280574.none()) goto L280572; get(t280574, NM(101), SITE(187996)); }); L280572: t280573; })}; invoke(t280570, NM(443), SITE(187997), t280571, uint32_t(1)); }); });
}
// function 173128
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value x_115388 = c[0]; 
return Value(!truthy(({ const Value t280581[] = {x_115388}; call(G.open8_5727, undefined, t280581, uint32_t(1)); })));
}
// him 173842
Value w20484(const Call& c) { (void)c;     Value r4_115501 = c[0]; 
return (equal(get(r4_115501, NM(4349), SITE(188084)), TX(250)) ? TX(15942) : TX(15943));
}
// dealer 174130
Value w20565(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115658 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t281005[] = {car3_115658}; call(G.told4_5893, undefined, t281005, uint32_t(1)); })))));
}
// inspect 174729
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115827 = c[0]; Value id_115828 = c[1]; Value who3_115829 = c[2]; 
(void)({ const Value t281335[] = {s2_115827}; call(G.free2_5944, undefined, t281335, uint32_t(1)); });
Value l_115830 = ({ const Value t281336 = get(s2_115827, NM(1318), SITE(188553)); ({ const Value t281337[] = {Value(function(w20718, "", 1, {id_115828}, 2))}; invoke(t281336, NM(208), SITE(188554), t281337, uint32_t(1)); }); }); double p_115831 = (equal(who3_115829, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281338[] = {({ const Value t281339 = l_115830; !truthy(t281339) ? t281339 : Value(!truthy(get(l_115830, NM(2331), SITE(188555)))); }), TX(16031)}; call(G.need2_5943, undefined, t281338, uint32_t(2)); });
(void)({ const Value t281340[] = {s2_115827, Value(p_115831)}; call(G.cash_5946, undefined, t281340, uint32_t(2)); });
(void)f5776(s2_115827, Value((-p_115831)), TX(3206));
Value found2_115832 = Value(array()); Value wrong_115833 = get(element(G.HANDS_5801, who3_115829), NM(3039), SITE(188556));
for (Walk t281341(get(get(l_115830, NM(1146), SITE(188557)), NM(2147), SITE(188558))); t281341.next();) { Value x_115835 = t281341.now();
if (!truthy(({ const Value t281342[] = {s2_115827, wrong_115833}; call(G.hit_5763, undefined, t281342, uint32_t(2)); }))) {
{
(void)({ const bool t281343 = true; set(x_115835, NM(833), Value(t281343), SITE(188559)); t281343; });
(void)({ const Value t281344 = found2_115832; ({ const Value t281345[] = {get(x_115835, NM(116), SITE(188560))}; invoke(t281344, NM(2), SITE(188561), t281345, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t281347 = equal(who3_115829, TX(3159)); !t281347 ? Value(t281347) : ({ const Value t281346[] = {s2_115827, Value(0.15)}; call(G.hit_5763, undefined, t281346, uint32_t(2)); }); }))) {
(void)({ const Value t281349 = ({ const Value t281348[] = {s2_115827, listed({TX(3357), TX(3054), TX(3032)})}; call(G.pick4_5761, undefined, t281348, uint32_t(2)); }); set(l_115830, NM(1198), t281349, SITE(188562)); t281349; });
}
(void)({ const Value t281362 = made(SHAPE(2835), {who3_115829, found2_115832, Value(Jround(num(({ const Value t281350[] = {({ Value t281353 = get(get(l_115830, NM(1146), SITE(188563)), NM(2001), SITE(188564)); add(t281353, Value(({ double t281352 = (equal(who3_115829, TX(3159)) ? 10.0 : 2.0); (t281352 * num(({ const Value t281351[] = {s2_115827}; call(G.bell4_5760, undefined, t281351, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281350, uint32_t(3)); })))), Value(Jround(num(({ const Value t281354[] = {({ Value t281357 = get(get(l_115830, NM(1146), SITE(188565)), NM(2008), SITE(188566)); add(t281357, Value(({ double t281356 = (equal(who3_115829, TX(3159)) ? 10.0 : 2.0); (t281356 * num(({ const Value t281355[] = {s2_115827}; call(G.bell4_5760, undefined, t281355, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281354, uint32_t(3)); })))), Value(Jround(num(({ const Value t281358[] = {({ Value t281361 = get(get(l_115830, NM(1146), SITE(188567)), NM(2152), SITE(188568)); add(t281361, Value(({ double t281360 = (equal(who3_115829, TX(3159)) ? 8.0 : 2.0); (t281360 * num(({ const Value t281359[] = {s2_115827}; call(G.bell4_5760, undefined, t281359, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp43_5752, undefined, t281358, uint32_t(3)); }))))}); set(l_115830, NM(2331), t281362, SITE(188569)); t281362; });
return undefined;
}
// dial 175414
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116062 = c[0]; Value v_116063 = c[1]; 
Value e_116064 = get(s2_116062, NM(2255), SITE(189336));
(void)({ const Value t282397[] = {({ const Value t282399 = ({ const Value t282398 = e_116064; !truthy(t282398) ? t282398 : Value(equal(get(e_116064, NM(1913), SITE(189337)), TX(3638))); }); !truthy(t282399) ? t282399 : get(e_116064, NM(2305), SITE(189338)); }), TX(16224)}; call(G.need2_5943, undefined, t282397, uint32_t(2)); });
(void)(v_116063 = ({ const Value t282400[] = {Value(num(v_116063))}; call(G.r2_5753, undefined, t282400, uint32_t(1)); }));
Value c2_116065 = ({ Value t282401 = G.CLASSES_5803; element(t282401, get(e_116064, NM(2310), SITE(189339))); });
if (truthy(({ const Value t282402 = c2_116065; !truthy(t282402) ? t282402 : Value(equal(get(e_116064, NM(1458), SITE(189340)), Value(2.0))); }))) {
(void)(v_116063 = ({ const Value t282403[] = {v_116063, get(c2_116065, NM(319), SITE(189341)), get(c2_116065, NM(320), SITE(189342))}; call(G.clamp43_5752, undefined, t282403, uint32_t(3)); }));
}
(void)({ const Value t282404 = v_116063; set(e_116064, NM(2306), t282404, SITE(189343)); t282404; });
return undefined;
}
// weekly 175517
Value w20818(const Call& c) { Globals& G = *now_; (void)c;     Value l_116118 = c[0]; 
return ({ const Value t282519 = get(l_116118, NM(2136), SITE(189448)); truthy(t282519) ? t282519 : ({ const Value t282518[] = {Value(Jround((num(get(l_116118, NM(1313), SITE(189449))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp43_5752, undefined, t282518, uint32_t(3)); }); });
}
// function 175518
Value w20820(const Call& c) { (void)c;   const Value s2_116119 = c.fn->held_()[0];  Value v_116120 = c[0]; 
return Value(less(v_116120, Value((1500.0 + (num(get(s2_116119, NM(91), SITE(189451))) * 90.0))), 2));
}
// function 176752
Value w20931(const Call& c) { (void)c;   const Value look7_116347 = c.fn->held_()[0];  const Value t283389 = listOf(c[0]); Value k_116365 = element(t283389, 0.0); Value n3_116366 = element(t283389, 1.0); 
return listed({n3_116366, ({ const Value t283390 = look7_116347; ({ const Value t283391[] = {Value(function(w20932, "", 1, {k_116365}, 2))}; invoke(t283390, NM(73), SITE(190346), t283391, uint32_t(1)); }); })});
}
// function 176760
Value w20940(const Call& c) { (void)c;     Value x_116382 = c[0]; Value y_116383 = c[1]; 
return Value(({ Value t283484 = element(y_116383, 1.0); (num(t283484) - num(element(x_116382, 1.0))); }));
}
// function 178160
Value w21194(const Call& c) { (void)c;     Value n3_116956 = c[0]; 
return Value((num(n3_116956) * 100.0));
}
// fits 178555
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6121;
}
// function 179295
Value w21338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117260 = c[0]; 
Value d_117261 = ({ const Value t286088[] = {({ const Value t286089 = get(get(c2_117260, NM(103), SITE(193051)), NM(633), SITE(193052)); !t286089.none() ? t286089 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286088, uint32_t(1)); });
if (truthy(({ const bool t286090 = less(d_117261, Value(0.5), 0); t286090 ? Value(t286090) : get(get(c2_117260, NM(103), SITE(193053)), NM(729), SITE(193054)); }))) {
return undefined;
}
Value x_117262 = get(c2_117260, NM(7), SITE(193055)); Value w_117263 = get(get(get(c2_117260, NM(892), SITE(193056)), NM(81), SITE(193057)), NM(4398), SITE(193058)); Value a2_117264 = ({ const Value t286091 = c2_117260; ({ const Value t286092[] = {add(get(w_117263, NM(7), SITE(193059)), Value(0.1))}; invoke(t286091, NM(481), SITE(193060), t286092, uint32_t(1)); }); }); Value b_117265 = ({ const Value t286093 = c2_117260; ({ const Value t286094[] = {({ Value t286095 = get(w_117263, NM(7), SITE(193061)); add(t286095, get(w_117263, NM(4), SITE(193062))); })}; invoke(t286093, NM(481), SITE(193063), t286094, uint32_t(1)); }); }); double Y_117266 = ({ Value t286098 = get(get(c2_117260, NM(806), SITE(193064)), NM(456), SITE(193065)); (num(t286098) - ({ Value t286097 = ({ Value t286096 = get(w_117263, NM(8), SITE(193066)); add(t286096, get(w_117263, NM(140), SITE(193067))); }); (num(t286097) * num(get(get(c2_117260, NM(806), SITE(193068)), NM(152), SITE(193069)))); })); }); Value k_117267 = get(get(c2_117260, NM(806), SITE(193070)), NM(152), SITE(193071));
(void)({ const Value t286099 = glue({TX(16926), Value((0.12 * num(d_117261))), TX(22)}); set(x_117262, NM(27), t286099, SITE(193072)); t286099; });
(void)({ const Value t286100 = x_117262; invoke(t286100, NM(119), SITE(193073), nullptr, uint32_t(0)); });
(void)({ const Value t286101 = x_117262; ({ const Value t286102[] = {a2_117264, Value(Y_117266)}; invoke(t286101, NM(326), SITE(193074), t286102, uint32_t(2)); }); });
(void)({ const Value t286103 = x_117262; ({ const Value t286104[] = {b_117265, Value(Y_117266)}; invoke(t286103, NM(276), SITE(193075), t286104, uint32_t(2)); }); });
(void)({ const Value t286105 = x_117262; ({ const Value t286106[] = {add(b_117265, Value((1.7 * num(k_117267)))), get(get(c2_117260, NM(806), SITE(193076)), NM(8), SITE(193077))}; invoke(t286105, NM(276), SITE(193078), t286106, uint32_t(2)); }); });
(void)({ const Value t286107 = x_117262; ({ const Value t286108[] = {add(a2_117264, Value((1.2 * num(k_117267)))), get(get(c2_117260, NM(806), SITE(193079)), NM(8), SITE(193080))}; invoke(t286107, NM(276), SITE(193081), t286108, uint32_t(2)); }); });
(void)({ const Value t286109 = x_117262; invoke(t286109, NM(277), SITE(193082), nullptr, uint32_t(0)); });
(void)({ const Value t286110 = x_117262; invoke(t286110, NM(204), SITE(193083), nullptr, uint32_t(0)); });
{ double n3_117268 = 0.0;
for (; (n3_117268 < 18.0); (n3_117268 = (n3_117268 + 1.0))) {
{
const Value t286113 = listOf(({ Value t286112 = get(c2_117260, NM(174), SITE(193084)); f380(t286112, Value(0.02), Value(n3_117268), Value(11.0)); })); Value u_117269 = element(t286113, 0.0); Value r4_117270 = element(t286113, 1.0);
(void)({ const Value t286114 = glue({TX(16788), Value((0.6 * std::sin((num(u_117269) * M_PI)))), TX(22)}); set(x_117262, NM(27), t286114, SITE(193085)); t286114; });
(void)({ const Value t286115 = x_117262; ({ const Value t286116[] = {({ Value t286120 = ({ const Value t286117[] = {a2_117264, add(b_117265, Value((1.3 * num(k_117267)))), ({ const Value t286118[] = {Value(1.0)}; call(r4_117270, undefined, t286118, uint32_t(1)); })}; call(G.mix21_6101, undefined, t286117, uint32_t(3)); }); add(t286120, Value(((std::sin(({ double t286119 = (num(get(c2_117260, NM(174), SITE(193086))) * 0.3); (t286119 + n3_117268); })) * 0.06) * num(k_117267)))); }), ({ const Value t286121[] = {Value(Y_117266), get(get(c2_117260, NM(806), SITE(193087)), NM(8), SITE(193088)), u_117269}; call(G.mix21_6101, undefined, t286121, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t286115, NM(46), SITE(193089), t286116, uint32_t(4)); }); });
}
} }
return undefined;
}
// at 179650
Value w21407(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117455 = c.fn->held_()[0]; const Value t0_117456 = c.fn->held_()[1]; const Value P15_117454 = c.fn->held_()[2];  Value t_117457 = c[0]; 
return made(SHAPE(2943), {({ const Value t286529 = w_117455; ({ const Value t286530[] = {t_117457}; invoke(t286529, NM(81), SITE(193430), t286530, uint32_t(1)); }); }), made(SHAPE(2938), {({ const Value t286533 = ({ const Value t286531[] = {t_117457, Value(0.4), Value(4.4)}; call(G.on5_6106, undefined, t286531, uint32_t(3)); }); truthy(t286533) ? t286533 : ({ const Value t286532[] = {t_117457, add(t0_117456, Value(2.8)), add(t0_117456, Value(4.2))}; call(G.on5_6106, undefined, t286532, uint32_t(3)); }); })}), (truthy(({ const Value t286534[] = {t_117457, t0_117456, add(t0_117456, Value(2.6))}; call(G.on5_6106, undefined, t286534, uint32_t(3)); })) ? listed({Value(function(w21408, "", 1, {P15_117454}, 2))}) : Value(array()))});
}
// STORIES 179769
Value w21456(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6234;
}
// function 180875
Value w21569(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117737 = c.fn->held_()[0]; const Value h4_117738 = c.fn->held_()[1]; const Value up6_117744 = c.fn->held_()[2]; const Value d_117741 = c.fn->held_()[3]; const Value wet7_117742 = c.fn->held_()[4]; const Value s2_117739 = c.fn->held_()[5]; const Value t_117740 = c.fn->held_()[6];  Value p2_117748 = c[0]; 
(void)({ const Value t287421 = p2_117748; ({ const Value t287422[] = {Value(0.0), Value(0.0), w_117737, h4_117738, ({ const Value t287423[] = {up6_117744}; call(G.css11_6178, undefined, t287423, uint32_t(1)); }), Value(0.0)}; invoke(t287421, NM(61), SITE(194077), t287422, uint32_t(6)); }); });
if ((less(d_117741, Value(0.35), 0) && !truthy(wet7_117742))) {
{
{ double n3_117753 = 0.0;
for (; (n3_117753 < 7.0); (n3_117753 = (n3_117753 + 1.0))) {
(void)({ const Value t287425 = p2_117748; ({ const Value t287426[] = {Value(((Jmod((n3_117753 * 37.0), 100.0) / 100.0) * num(w_117737))), Value((num(h4_117738) * (0.62 + (Jmod((n3_117753 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17081), Value(0.0)}; invoke(t287425, NM(61), SITE(194078), t287426, uint32_t(6)); }); });
} }
if (truthy(get(s2_117739, NM(343), SITE(194079)))) {
{
double u_117754 = Jmod(num(t_117740), 5.0);
if ((u_117754 < 0.5)) {
(void)({ const Value t287427 = p2_117748; ({ const Value t287428[] = {listed({listed({Value(({ double t287429 = (num(w_117737) * 0.1); (t287429 + (u_117754 * num(w_117737))); })), Value(((num(h4_117738) * 0.95) - (u_117754 * 0.2)))}), listed({Value((({ double t287430 = (num(w_117737) * 0.1); (t287430 + (u_117754 * num(w_117737))); }) - 0.12)), Value((((num(h4_117738) * 0.95) - (u_117754 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t287427, NM(117), SITE(194080), t287428, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t287431 = p2_117748; ({ const Value t287432[] = {listed({listed({Value((num(w_117737) * 0.3)), Value((num(h4_117738) * 0.62))}), listed({Value((num(w_117737) * 0.72)), Value((num(h4_117738) * 0.92))}), listed({Value((num(w_117737) * 1.2)), Value((num(h4_117738) * 0.62))})}), f21566((equal(wet7_117742, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_117741), Value(0.0)}; invoke(t287431, NM(124), SITE(194081), t287432, uint32_t(3)); }); });
(void)({ const Value t287433 = p2_117748; ({ const Value t287434[] = {Value((num(w_117737) * 0.36)), Value(0.0), w_117737, Value((num(h4_117738) * 0.63)), f21566(listed({Value(196.0), Value(180.0), Value(150.0)}), d_117741), Value(0.0)}; invoke(t287433, NM(61), SITE(194082), t287434, uint32_t(6)); }); });
(void)({ const Value t287435 = p2_117748; ({ const Value t287436[] = {Value((num(w_117737) * 0.8)), Value((num(h4_117738) * 0.74)), Value(0.07), Value(0.2), f21566(listed({Value(128.0), Value(78.0), Value(62.0)}), d_117741), Value(0.0)}; invoke(t287435, NM(61), SITE(194083), t287436, uint32_t(6)); }); });
bool lit8_117749 = less(d_117741, Value(0.5), 0);
(void)({ const Value t287437 = p2_117748; ({ const Value t287438[] = {Value((num(w_117737) * 0.5)), Value((num(h4_117738) * 0.2)), Value(0.3), Value(0.28), (lit8_117749 ? TX(17082) : f21566(listed({Value(90.0), Value(106.0), Value(116.0)}), d_117741)), f21566(listed({Value(240.0), Value(236.0), Value(224.0)}), d_117741), Value(0.0), Value(0.02)}; invoke(t287437, NM(61), SITE(194084), t287438, uint32_t(8)); }); });
double a2_117750 = (0.5 + (0.5 * std::sin((num(t_117740) * 0.17)))); Value there2_117751 = ({ const Value t287439 = get(s2_117739, NM(3802), SITE(194085)); truthy(t287439) ? t287439 : Value(((Jmod(num(t_117740), 47.0) > 20.0) && (Jmod(num(t_117740), 47.0) < 34.0))); });
if (truthy(there2_117751)) {
{
(void)({ const Value t287440 = p2_117748; ({ const Value t287441[] = {Value((((num(w_117737) * 0.5) + 0.1) + (a2_117750 * 0.08))), Value(((num(h4_117738) * 0.2) + 0.1)), Value(0.042), (lit8_117749 ? TX(17083) : f21566(listed({Value(190.0), Value(150.0), Value(124.0)}), d_117741)), Value(0.0)}; invoke(t287440, NM(171), SITE(194086), t287441, uint32_t(5)); }); });
(void)({ const Value t287442 = p2_117748; ({ const Value t287443[] = {Value((((num(w_117737) * 0.5) + 0.04) + (a2_117750 * 0.08))), Value((num(h4_117738) * 0.2)), Value(0.12), Value(0.07), (lit8_117749 ? TX(17083) : f21566(listed({Value(110.0), Value(96.0), Value(120.0)}), d_117741)), Value(0.0)}; invoke(t287442, NM(61), SITE(194087), t287443, uint32_t(6)); }); });
}
}
(void)({ const Value t287444 = p2_117748; ({ const Value t287445[] = {listed({listed({Value((num(w_117737) * 0.5)), Value(((num(h4_117738) * 0.2) + 0.28))}), listed({Value((num(w_117737) * 0.5)), Value((num(h4_117738) * 0.2))}), listed({Value(({ double t287446 = (num(w_117737) * 0.5); (t287446 + (truthy(there2_117751) ? 0.03 : 0.07)); })), Value(((num(h4_117738) * 0.2) + 0.28))})}), f21566(listed({Value(222.0), Value(214.0), Value(196.0)}), d_117741), Value(0.0)}; invoke(t287444, NM(124), SITE(194088), t287445, uint32_t(3)); }); });
(void)({ const Value t287447 = p2_117748; ({ const Value t287448[] = {glue({TX(17084), Value((num(h4_117738) * 0.26)), TX(393), Value((num(w_117737) * 0.08)), TX(67), Value((num(h4_117738) * 0.36)), TX(67), Value((num(w_117737) * 0.16)), TX(67), Value((num(h4_117738) * 0.27)), TX(393), Value((num(w_117737) * 0.26)), TX(67), Value((num(h4_117738) * 0.34)), TX(67), Value((num(w_117737) * 0.34)), TX(67), Value((num(h4_117738) * 0.24)), TX(17085)}), f21566((equal(wet7_117742, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_117739, NM(1468), SITE(194089)), TX(4370)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_117741), Value(0.0)}; invoke(t287447, NM(473), SITE(194090), t287448, uint32_t(3)); }); });
double sw_117752 = (std::sin((num(t_117740) * 1.2)) * 0.06);
(void)({ const Value t287449 = p2_117748; ({ const Value t287450[] = {listed({listed({Value(0.0), Value((num(h4_117738) * 0.58))}), listed({Value((num(w_117737) * 0.36)), Value((num(h4_117738) * 0.56))})}), f21566(listed({Value(210.0), Value(210.0), Value(206.0)}), d_117741), Value(0.005)}; invoke(t287449, NM(117), SITE(194091), t287450, uint32_t(3)); }); });
if (!truthy(wet7_117742)) {
for (Walk t287451(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17086)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17087)})})); t287451.next();) { const Value t287452 = listOf(t287451.now()); Value x_117755 = element(t287452, 0.0); Value c2_117756 = element(t287452, 1.0); Value q2_117757 = element(t287452, 2.0);
(void)({ const Value t287453 = p2_117748; ({ const Value t287454[] = {x_117755, Value((num(h4_117738) * 0.57)), Value(function(w21570, "", 1, {q2_117757, c2_117756, d_117741}, 2)), Value(sw_117752)}; invoke(t287453, NM(638), SITE(194092), t287454, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t287455 = get(s2_117739, NM(4414), SITE(194093)); !truthy(t287455) ? t287455 : Value(!truthy(wet7_117742)); }))) {
{
double u_117759 = Jmod((num(t_117740) * 0.012), 1.0);
(void)({ const Value t287456 = p2_117748; ({ const Value t287457[] = {Value((num(w_117737) * (0.1 + (u_117759 * 0.3)))), Value((num(h4_117738) * 0.27)), Value(function(w21571, "", 1, {d_117741}, 2))}; invoke(t287456, NM(638), SITE(194094), t287457, uint32_t(3)); }); });
}
}
if (equal(wet7_117742, Value(1.0))) {
{ double n3_117761 = 0.0;
for (; (n3_117761 < 24.0); (n3_117761 = (n3_117761 + 1.0))) {
{
double a3_117762 = ((Jmod((n3_117761 * 61.0), 100.0) / 100.0) * num(w_117737)); double b_117763 = (num(h4_117738) - Jmod(({ double t287459 = ((Jmod((n3_117761 * 37.0), 100.0) / 100.0) * num(h4_117738)); (t287459 + (num(t_117740) * 2.6)); }), num(h4_117738)));
(void)({ const Value t287460 = p2_117748; ({ const Value t287461[] = {listed({listed({Value(a3_117762), Value(b_117763)}), listed({Value((a3_117762 - 0.008)), Value((b_117763 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t287460, NM(117), SITE(194095), t287461, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_117742, Value(2.0))) {
{ double n3_117764 = 0.0;
for (; (n3_117764 < 24.0); (n3_117764 = (n3_117764 + 1.0))) {
(void)({ const Value t287463 = p2_117748; ({ const Value t287464[] = {Value(Jmod(({ double t287466 = ((Jmod((n3_117764 * 61.0), 100.0) / 100.0) * num(w_117737)); (t287466 + (0.03 * std::sin(({ double t287465 = (num(t_117740) * 0.8); (t287465 + n3_117764); })))); }), num(w_117737))), Value((num(h4_117738) - Jmod(({ double t287467 = ((Jmod((n3_117764 * 37.0), 100.0) / 100.0) * num(h4_117738)); (t287467 + (num(t_117740) * 0.22)); }), num(h4_117738)))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t287463, NM(61), SITE(194096), t287464, uint32_t(6)); }); });
} }
}
if (equal(wet7_117742, Value(3.0))) {
(void)({ const Value t287468 = p2_117748; ({ const Value t287469[] = {Value(0.0), Value(0.0), w_117737, h4_117738, ({ const Value t287470[] = {({ const Value t287471[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_117741}; call(G.mixc17_6177, undefined, t287471, uint32_t(3)); }), Value(0.55)}; call(G.css11_6178, undefined, t287470, uint32_t(2)); }), Value(0.0)}; invoke(t287468, NM(61), SITE(194097), t287469, uint32_t(6)); }); });
}
return undefined;
}
// function 180898
Value w21570(const Call& c) { (void)c;   const Value q2_117757 = c.fn->held_()[0]; const Value c2_117756 = c.fn->held_()[1]; const Value d_117741 = c.fn->held_()[2];  Value p3_117758 = c[0]; 
return ({ const Value t287472 = p3_117758; ({ const Value t287473[] = {q2_117757, f21566(c2_117756, d_117741), Value(0.0)}; invoke(t287472, NM(473), SITE(194098), t287473, uint32_t(3)); }); });
}
// function 181012
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117828 = c[0]; 
Value q2_117829 = get(get(get(c2_117828, NM(892), SITE(194261)), NM(81), SITE(194262)), NM(3485), SITE(194263));
if (!truthy(q2_117829)) {
return undefined;
}
(void)({ const Value t287629 = get(c2_117828, NM(124), SITE(194264)); ({ const Value t287630[] = {({ const Value t287631 = c2_117828; ({ const Value t287632[] = {add(get(q2_117829, NM(7), SITE(194265)), Value(1.28))}; invoke(t287631, NM(481), SITE(194266), t287632, uint32_t(1)); }); }), Value(({ Value t287634 = get(get(c2_117828, NM(806), SITE(194267)), NM(456), SITE(194268)); (num(t287634) - ({ double t287633 = (G.HIGH10_6198 - 0.02); (t287633 * num(get(get(c2_117828, NM(806), SITE(194269)), NM(152), SITE(194270)))); })); })), Value(function(w21605, "", 1, {c2_117828}, 2))}; invoke(t287629, NM(81), SITE(194271), t287630, uint32_t(3)); }); });
return undefined;
}
// at 181136
Value w21616(const Call& c) { (void)c;   const Value a2_117859 = c.fn->held_()[0];  Value t_117861 = c[0]; 
Value q2_117862 = ({ const Value t287711 = a2_117859; ({ const Value t287712[] = {t_117861}; invoke(t287711, NM(81), SITE(194333), t287712, uint32_t(1)); }); });
return ({ Obj* t287713 = object(2); copyInto(t287713, q2_117862); t287713->put(NM(158), ({ Arr* t287714 = array(1); spread(t287714, ({ const Value t287715 = get(q2_117862, NM(158), SITE(194334)); truthy(t287715) ? t287715 : Value(array()); })); Value{t287714}; })); Value{t287713}; });
}
// function 181266
Value w21653(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117961 = c[0]; 
const Value t288050 = c2_117961; needObject(t288050); Value P15_117962 = get(t288050, NM(892), SITE(194553)); Value w_117963 = ({ const Value t288051[] = {TX(3155), get(P15_117962, NM(690), SITE(194554))}; construct(G.Way2_6083, t288051, uint32_t(2)); });
(void)({ const Value t288062 = ({ const Value t288060 = ({ const Value t288058 = ({ const Value t288056 = ({ const Value t288054 = ({ const Value t288052 = w_117963; ({ const Value t288053[] = {Value(1.0)}; invoke(t288052, NM(169), SITE(194555), t288053, uint32_t(1)); }); }); ({ const Value t288055[] = {TX(1182), Value(3.0)}; invoke(t288054, NM(1140), SITE(194556), t288055, uint32_t(2)); }); }); ({ const Value t288057[] = {TX(1673), Value(3.0)}; invoke(t288056, NM(1140), SITE(194557), t288057, uint32_t(2)); }); }); ({ const Value t288059[] = {TX(1408), Value(1.6)}; invoke(t288058, NM(1140), SITE(194558), t288059, uint32_t(2)); }); }); ({ const Value t288061[] = {TX(1511), Value(2.6)}; invoke(t288060, NM(1140), SITE(194559), t288061, uint32_t(2)); }); }); invoke(t288062, NM(101), SITE(194560), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117963, NM(174), SITE(194561)), Value(array()), Value(array()), Value(function(w21654, "at", 1, {w_117963}, 2))});
}
// function 181299
Value w21671(const Call& c) { (void)c;   Box* s2_117982 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117982->v = Value(Jmod((num(s2_117982->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// nutAt 182617
Value w21807(const Call& c) { Globals& G = *now_; (void)c;     Value n3_118377 = c[0]; Value t289050 = c[1]; if (t289050.undef()) t289050 = Value(0.054); Value r4_118378 = t289050; 
return listed({Value((std::cos((((num(n3_118377) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118378))), Value((std::sin((((num(n3_118377) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118378)))});
}
// function 183402
Value w21862(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118507 = c[0]; 
const Value t289254 = c2_118507; needObject(t289254); Value P15_118508 = get(t289254, NM(892), SITE(195288)); Value x02_118509 = add(get(P15_118508, NM(61), SITE(195289)), Value(0.72)); Value x12_118510 = add(get(P15_118508, NM(61), SITE(195290)), Value(1.12)); Value w_118511 = ({ const Value t289255[] = {TX(3159), get(P15_118508, NM(690), SITE(195291))}; construct(G.Way2_6083, t289255, uint32_t(2)); });
(void)({ const Value t289266 = ({ const Value t289264 = ({ const Value t289262 = ({ const Value t289260 = ({ const Value t289258 = ({ const Value t289256 = w_118511; ({ const Value t289257[] = {TX(509), Value(3.0)}; invoke(t289256, NM(1140), SITE(195292), t289257, uint32_t(2)); }); }); ({ const Value t289259[] = {add(get(P15_118508, NM(61), SITE(195293)), Value(0.1))}; invoke(t289258, NM(1136), SITE(195294), t289259, uint32_t(1)); }); }); ({ const Value t289261[] = {Value(1.0)}; invoke(t289260, NM(169), SITE(195295), t289261, uint32_t(1)); }); }); ({ const Value t289263[] = {TX(1213), Value(2.6)}; invoke(t289262, NM(1140), SITE(195296), t289263, uint32_t(2)); }); }); ({ const Value t289265[] = {get(P15_118508, NM(690), SITE(195297))}; invoke(t289264, NM(1136), SITE(195298), t289265, uint32_t(1)); }); }); invoke(t289266, NM(101), SITE(195299), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {add(get(w_118511, NM(174), SITE(195300)), Value(0.5)), listed({listed({Value(4.2), TX(3159), TX(970)})}), listed({listed({Value(5.2), TX(1603), Value(0.0), Value(0.85)})}), Value(function(w21863, "at", 1, {w_118511, x02_118509, x12_118510}, 0))});
}
// function 183502
Value w21893(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118596 = c[0]; 
const Value t289459 = c2_118596; needObject(t289459); Value P15_118597 = get(t289459, NM(892), SITE(195469)); Value w_118598 = ({ const Value t289460[] = {TX(3159), Value((num(get(P15_118597, NM(12), SITE(195470))) - 0.4)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289460, uint32_t(3)); }); double a2_118599 = (num(get(P15_118597, NM(186), SITE(195471))) - 0.5); Value h4_118600 = ({ const Value t289461[] = {TX(3161), get(P15_118597, NM(690), SITE(195472))}; construct(G.Way2_6083, t289461, uint32_t(2)); }); Value k_118601 = ({ const Value t289462[] = {TX(1403), Value((num(get(P15_118597, NM(12), SITE(195473))) - 0.4)), made(SHAPE(1080), {Value(9.5), Value(1.0), made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289462, uint32_t(3)); });
(void)({ const Value t289465 = ({ const Value t289463 = w_118598; ({ const Value t289464[] = {Value(a2_118599), Value(0.95)}; invoke(t289463, NM(1136), SITE(195474), t289464, uint32_t(2)); }); }); ({ const Value t289466[] = {Value(1.0)}; invoke(t289465, NM(169), SITE(195475), t289466, uint32_t(1)); }); });
Value t0_118602 = get(w_118598, NM(174), SITE(195476));
(void)({ const Value t289471 = ({ const Value t289469 = ({ const Value t289467 = w_118598; ({ const Value t289468[] = {TX(1125), Value(2.6), made(SHAPE(185), {TX(1078), TX(4166)})}; invoke(t289467, NM(1140), SITE(195477), t289468, uint32_t(3)); }); }); ({ const Value t289470[] = {Value((num(get(P15_118597, NM(12), SITE(195478))) - 0.5)), Value(1.05)}; invoke(t289469, NM(1136), SITE(195479), t289470, uint32_t(2)); }); }); ({ const Value t289472[] = {Value(1.0)}; invoke(t289471, NM(101), SITE(195480), t289472, uint32_t(1)); }); });
Value n0_118603 = add(t0_118602, Value(2.6));
(void)({ const double t289474 = ({ Value t289473 = get(k_118601, NM(174), SITE(195481)); Jmax(num(t289473), num(add(get(w_118598, NM(174), SITE(195482)), Value(0.3)))); }); set(k_118601, NM(174), Value(t289474), SITE(195483)); t289474; });
(void)({ Value t289476 = get(k_118601, NM(152), SITE(195485)); ({ const Value t289475 = listed({Value(0.0), Value((num(get(P15_118597, NM(12), SITE(195484))) - 0.4)), TX(509), made(SHAPE(1061), {Value(1.0)})}); put(t289476, Value(0.0), t289475); t289475; }); });
(void)({ const Value t289481 = ({ const Value t289479 = ({ const Value t289477 = k_118601; ({ const Value t289478[] = {Value(a2_118599), Value(0.62), made(SHAPE(182), {TX(1081)})}; invoke(t289477, NM(1136), SITE(195486), t289478, uint32_t(3)); }); }); ({ const Value t289480[] = {Value((num(get(P15_118597, NM(12), SITE(195487))) - 0.5)), Value(1.3), made(SHAPE(182), {TX(1081)})}; invoke(t289479, NM(1136), SITE(195488), t289480, uint32_t(3)); }); }); ({ const Value t289482[] = {Value(1.0)}; invoke(t289481, NM(101), SITE(195489), t289482, uint32_t(1)); }); });
(void)({ const Value t289493 = ({ const Value t289491 = ({ const Value t289489 = ({ const Value t289487 = ({ const Value t289485 = ({ const Value t289483 = h4_118600; ({ const Value t289484[] = {Value((num(t0_118602) - 0.6))}; invoke(t289483, NM(1151), SITE(195490), t289484, uint32_t(1)); }); }); ({ const Value t289486[] = {Value((-1.0))}; invoke(t289485, NM(169), SITE(195491), t289486, uint32_t(1)); }); }); ({ const Value t289488[] = {TX(1213), Value(3.4)}; invoke(t289487, NM(1140), SITE(195492), t289488, uint32_t(2)); }); }); ({ const Value t289490[] = {TX(929), Value(1.6)}; invoke(t289489, NM(1140), SITE(195493), t289490, uint32_t(2)); }); }); ({ const Value t289492[] = {TX(1400), Value(2.0)}; invoke(t289491, NM(1140), SITE(195494), t289492, uint32_t(2)); }); }); invoke(t289493, NM(101), SITE(195495), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {Value(({ Value t289494 = get(k_118601, NM(174), SITE(195496)); Jmax(num(t289494), num(get(h4_118600, NM(174), SITE(195497)))); })), listed({listed({add(t0_118602, Value(0.5)), TX(3161), TX(17275)})}), Value(array()), Value(function(w21894, "at", 1, {w_118598, k_118601, t0_118602, Value(a2_118599), P15_118597, h4_118600}, 0))});
}
// function 183667
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118744 = c[0]; 
const Value t289864 = c2_118744; needObject(t289864); Value P15_118745 = get(t289864, NM(892), SITE(195784)); double x_118746 = (num(get(get(get(P15_118745, NM(81), SITE(195785)), NM(891), SITE(195786)), NM(7), SITE(195787))) - 0.22); Value k_118747 = ({ const Value t289865[] = {TX(1403), Value((num(get(P15_118745, NM(12), SITE(195788))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289865, uint32_t(3)); }); Value h4_118748 = ({ const Value t289866[] = {TX(3161), get(P15_118745, NM(690), SITE(195789))}; construct(G.Way2_6083, t289866, uint32_t(2)); });
(void)({ const Value t289869 = ({ const Value t289867 = k_118747; ({ const Value t289868[] = {Value(x_118746), Value(1.1)}; invoke(t289867, NM(1136), SITE(195790), t289868, uint32_t(2)); }); }); ({ const Value t289870[] = {Value(1.0)}; invoke(t289869, NM(169), SITE(195791), t289870, uint32_t(1)); }); });
Value t0_118749 = get(k_118747, NM(174), SITE(195792));
(void)({ const Value t289877 = ({ const Value t289875 = ({ const Value t289873 = ({ const Value t289871 = k_118747; ({ const Value t289872[] = {TX(4392), Value(4.6), made(SHAPE(182), {TX(4242)})}; invoke(t289871, NM(1140), SITE(195793), t289872, uint32_t(3)); }); }); ({ const Value t289874[] = {TX(1265), Value(2.6)}; invoke(t289873, NM(1140), SITE(195794), t289874, uint32_t(2)); }); }); ({ const Value t289876[] = {Value((num(get(P15_118745, NM(12), SITE(195795))) - 0.5)), Value(1.2)}; invoke(t289875, NM(1136), SITE(195796), t289876, uint32_t(2)); }); }); ({ const Value t289878[] = {Value(1.0)}; invoke(t289877, NM(101), SITE(195797), t289878, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118747, NM(174), SITE(195798)), listed({listed({Value(((((x_118746 - num(get(P15_118745, NM(12), SITE(195799)))) + 0.5) / 1.1) + 4.8)), TX(1403), TX(17295)})}), ({ const Value t289882 = ({ const Value t289880 = ({ const Value t289879[] = {add(t0_118749, Value(0.1)), add(t0_118749, Value(4.5))}; call(G.backs2_6078, undefined, t289879, uint32_t(2)); }); ({ const Value t289881[] = {Value(function(w21941, "", 2, {}, 2))}; invoke(t289880, NM(70), SITE(195800), t289881, uint32_t(1)); }); }); ({ const Value t289883[] = {Value(function(w21942, "", 1, {}, 2))}; invoke(t289882, NM(16), SITE(195801), t289883, uint32_t(1)); }); }), Value(function(w21943, "at", 1, {k_118747, Value(x_118746), t0_118749}, 2))});
}
// quiet3 184017
Value w21993(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t290202[] = {G.soon_6350}; call(global(NM(1335), SITE(196089)), undefined, t290202, uint32_t(1)); });
(void)(G.until_6349 = Value(0.0));
(void)({ const Value t290203 = G.voice2_6348; invoke(t290203, NM(1159), SITE(196090), nullptr, uint32_t(0)); });
return undefined;
}
// ctx 184131
Value w22001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118869 = get(self, NM(268), SITE(196123));
return (truthy(({ Value t290241; t290241 = ({ const Value t290242 = s2_118869; if (t290242.none()) goto L290240; const Value t290243 = get(t290242, NM(780), SITE(196126)); if (t290243.none()) goto L290240; call(t290243, t290242, nullptr, uint32_t(0)); }); L290240: t290241; })) ? get(get(s2_118869, NM(140), SITE(196124)), NM(2220), SITE(196125)) : null);
}
// has10 185265
Value f22195(Value f3_119430, Value car3_119427) { 
return ({ const Value t292265 = get(car3_119427, NM(2147), SITE(198133)); ({ const Value t292266[] = {Value(function(w22196, "", 1, {f3_119430}, 2))}; invoke(t292265, NM(73), SITE(198134), t292266, uint32_t(1)); }); });
}
// function 185912
Value w22298(const Call& c) { (void)c;   const Value q2_119679 = c.fn->held_()[0];  Value c2_119681 = c[0]; 
return Value(({ Value t292815 = get(c2_119681, NM(532), SITE(198565)); equal(t292815, get(q2_119679, NM(532), SITE(198566))); }));
}
// box 186394
Value w22365(const Call& c) { Globals& G = *now_; (void)c;     Value v_119988 = c[0]; Value d_119989 = c[1]; 
Value l_119990 = ({ const Value t293460 = G.lot3_6479; ({ const Value t293461[] = {made(SHAPE(1661), {d_119989})}; invoke(t293460, NM(1037), SITE(198903), t293461, uint32_t(1)); }); }); Value e_119991 = ({ const Value t293462 = G.lot3_6479; ({ const Value t293463[] = {l_119990}; invoke(t293462, NM(101), SITE(198904), t293463, uint32_t(1)); }); }); double m3_119992 = (num(e_119991) / 2.0);
return listed({Value(({ double t293465 = ((m3_119992 - (num(v_119988) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t293465), (({ Value t293464 = get(element(l_119990, 0.0), NM(302), SITE(198905)); (num(t293464) - (num(v_119988) / 2.0)); }) - 0.4)); })), Value(({ Value t293469 = add(e_119991, Value(2.4)); double t293470 = ((m3_119992 + (num(v_119988) / 2.0)) + 0.4); Jmax(Jmax(num(t293469), t293470), num(add(({ Value t293468 = get(({ const Value t293466 = l_119990; ({ const Value t293467[] = {Value((-1.0))}; invoke(t293466, NM(81), SITE(198906), t293467, uint32_t(1)); }); }), NM(302), SITE(198907)); add(t293468, Value((num(v_119988) / 2.0))); }), Value(0.4)))); }))});
}
// frame 186921
Value w22438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120214 = c[0]; 
if (truthy(({ const Value t294244 = ({ const bool t294239 = !truthy(get(get(self, NM(488), SITE(199465)), NM(2017), SITE(199466))); t294239 ? Value(t294239) : get(global(NM(5), SITE(199467)), NM(1167), SITE(199468)); }); truthy(t294244) ? t294244 : ({ Value t294241; t294241 = ({ const Value t294242 = get(self, NM(3876), SITE(199469)); const Value t294243 = get(t294242, NM(3171), SITE(199470)); if (t294243.none()) goto L294240; call(t294243, t294242, nullptr, uint32_t(0)); }); L294240: t294241; }); }))) {
return undefined;
}
Value w_120215 = get(get(self, NM(186), SITE(199471)), NM(3865), SITE(199472)); Value h4_120216 = get(get(self, NM(186), SITE(199473)), NM(3907), SITE(199474));
if (((!truthy(w_120215) || !truthy(h4_120216)) || !truthy(get(self, NM(473), SITE(199475))))) {
return undefined;
}
if (((!equal(w_120215, get(self, NM(4), SITE(199476))) || !equal(h4_120216, get(self, NM(140), SITE(199477)))) || ({ Value t294245 = get(self, NM(2825), SITE(199478)); !equal(t294245, global(NM(422), SITE(199479))); }))) {
{
(void)({ const Value t294246 = self; ({ const Value t294247[] = {w_120215, h4_120216}; invoke(t294246, NM(4310), SITE(199480), t294247, uint32_t(2)); }); });
(void)({ const bool t294248 = true; set(self, NM(1398), Value(t294248), SITE(199481)); t294248; });
}
}
if (({ Value t294253 = get(self, NM(112), SITE(199482)); !equal(t294253, Value(!!truthy(({ Value t294250; t294250 = get(({ const Value t294251 = get(self, NM(3876), SITE(199483)); const Value t294252 = get(t294251, NM(4468), SITE(199484)); if (t294252.none()) goto L294249; call(t294252, t294251, nullptr, uint32_t(0)); }), NM(112), SITE(199485)); L294249: t294250; })))); })) {
(void)({ const Value t294254 = self; invoke(t294254, NM(2184), SITE(199486), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(757), SITE(199487)))) {
{
if (truthy(({ const Value t294257 = get(self, NM(220), SITE(199488)); !truthy(t294257) ? t294257 : Value(({ Value t294256 = get(self, NM(174), SITE(199489)); less(t294256, ({ Value t294255 = G.END_6504; element(t294255, get(self, NM(220), SITE(199490))); }), 0); })); }))) {
(void)({ const Value t294258 = self; invoke(t294258, NM(1764), SITE(199491), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2149), SITE(199492)))) {
(void)({ const Value t294259 = self; invoke(t294259, NM(2001), SITE(199493), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1398), SITE(199494)))) {
return undefined;
}
(void)({ const bool t294260 = false; set(self, NM(1398), Value(t294260), SITE(199495)); t294260; });
(void)({ const Value t294261 = self; invoke(t294261, NM(2245), SITE(199496), nullptr, uint32_t(0)); });
(void)({ const Value t294262 = self; invoke(t294262, NM(451), SITE(199497), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t294264 = self; Value t294263 = get(t294264, NM(542), SITE(199498)); if (!truthy(t294263)) { t294263 = ({ Value t294266; t294266 = ({ const Value t294267 = get(self, NM(3876), SITE(199500)); const Value t294268 = get(t294267, NM(4469), SITE(199501)); if (t294268.none()) goto L294265; ({ const Value t294269[] = {TX(12055), Value((-45.0))}; call(t294268, t294267, t294269, uint32_t(2)); }); }); L294265: t294266; }); set(t294264, NM(542), t294263, SITE(199499)); } t294263; });
(void)({ Value t294271; t294271 = ({ const Value t294272 = get(get(self, NM(3876), SITE(199502)), NM(1122), SITE(199503)); if (t294272.none()) goto L294270; ({ const Value t294273[] = {TX(3123), G.HEARD_6510}; invoke(t294272, NM(137), SITE(199504), t294273, uint32_t(2)); }); }); L294270: t294271; });
(void)({ Value t294275; t294275 = ({ const Value t294276 = get(get(self, NM(3876), SITE(199505)), NM(1122), SITE(199506)); if (t294276.none()) goto L294274; ({ const Value t294277[] = {Value(array())}; invoke(t294276, NM(1315), SITE(199507), t294277, uint32_t(1)); }); }); L294274: t294275; });
Value wait_120217 = ({ const Value t294279 = add(({ const Value t294278 = get(self, NM(859), SITE(199508)); truthy(t294278) ? t294278 : Value(0.0); }), dt_120214); set(self, NM(859), t294279, SITE(199509)); t294279; });
if (less(wait_120217, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t294280 = 0.0; set(self, NM(859), Value(t294280), SITE(199510)); t294280; });
(void)({ const Value t294281 = self; ({ const Value t294282[] = {Value(Jmin(num(wait_120217), 0.1))}; invoke(t294281, NM(655), SITE(199511), t294282, uint32_t(1)); }); });
(void)({ const Value t294283 = self; invoke(t294283, NM(451), SITE(199512), nullptr, uint32_t(0)); });
return undefined;
}
// place 187088
Value w22454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120294 = c[0]; 
const Value t294473 = self; needObject(t294473); Value L5_120295 = get(t294473, NM(207), SITE(199720)); Value pd_120296 = get(t294473, NM(4207), SITE(199721)); Value q2_120297 = element(G.PLACES8_6489, id_120294); Value b_120298 = ({ const Value t294474 = q2_120297; ({ const Value t294475[] = {get(L5_120295, NM(296), SITE(199722)), get(self, NM(473), SITE(199723))}; invoke(t294474, NM(488), SITE(199724), t294475, uint32_t(2)); }); }); double z_120299 = (equal(id_120294, TX(3344)) ? 0.6 : 1.0); double k_120300 = (num(get(L5_120295, NM(4471), SITE(199725))) * num(pd_120296)); double hi_120301 = ({ double t294479 = G.HIGH11_6445; Jmin(t294479, ((({ double t294478 = ({ double t294477 = ({ Value t294476 = get(get(L5_120295, NM(2962), SITE(199726)), NM(140), SITE(199727)); (num(t294476) / num(get(L5_120295, NM(57), SITE(199728)))); }); Jmax(t294477, num((truthy(get(self, NM(433), SITE(199730))) ? Value(0.0) : get(L5_120295, NM(807), SITE(199729))))); }); (t294478 / num(get(L5_120295, NM(4471), SITE(199731)))); }) / z_120299) + 0.3)); }); double lo_120302 = ({ double t294480 = G.DEEP6_6446; Jmax(t294480, (((-num(get(L5_120295, NM(1795), SITE(199732)))) / z_120299) - 0.3)); }); Value c2_120303 = ({ const Value t294481 = self; ({ const Value t294482[] = {Value((({ Value t294483 = element(b_120298, 1.0); (num(t294483) - num(element(b_120298, 0.0))); }) * k_120300)), Value(((hi_120301 - lo_120302) * k_120300))}; invoke(t294481, NM(1626), SITE(199733), t294482, uint32_t(2)); }); }); Value x_120304 = ({ const Value t294484 = c2_120303; ({ const Value t294485[] = {TX(20)}; invoke(t294484, NM(43), SITE(199734), t294485, uint32_t(1)); }); }); Value p_120305 = ({ const Value t294486[] = {x_120304, Value(k_120300)}; construct(G.Pen5_6492, t294486, uint32_t(2)); });
(void)({ const Value t294487 = p_120305; ({ const Value t294488[] = {Value(((-num(element(b_120298, 0.0))) * k_120300)), Value((hi_120301 * k_120300)), Value(function(w22455, "", 1, {q2_120297, b_120298, self}, 2))}; invoke(t294487, NM(81), SITE(199735), t294488, uint32_t(3)); }); });
return made(SHAPE(3077), {c2_120303, b_120298, Value(hi_120301), Value(lo_120302)});
}
// function 187429
Value w22478(const Call& c) { Globals& G = *now_; (void)c;   const double l_120505 = num(c.fn->held_()[0]);  Value p3_120519 = c[0]; 
(void)({ const Value t295054 = p3_120519; ({ const Value t295055[] = {Value(0.0), Value((-0.019)), Value((l_120505 - 0.06)), Value(0.038), TX(4448), Value(1.0), Value(0.006), Value(0.005)}; invoke(t295054, NM(61), SITE(200265), t295055, uint32_t(8)); }); });
(void)({ const Value t295056 = p3_120519; ({ const Value t295057[] = {listed({listed({Value((l_120505 - 0.06)), Value((-0.019))}), listed({Value(l_120505), Value(0.0)}), listed({Value((l_120505 - 0.06)), Value(0.019)})}), TX(17684), G.INK18_6494, Value(0.005)}; invoke(t295056, NM(124), SITE(200266), t295057, uint32_t(4)); }); });
(void)({ const Value t295058 = p3_120519; ({ const Value t295059[] = {listed({listed({Value((l_120505 - 0.018)), Value((-0.006))}), listed({Value(l_120505), Value(0.0)}), listed({Value((l_120505 - 0.018)), Value(0.006)})}), TX(17682), Value(0.0)}; invoke(t295058, NM(124), SITE(200267), t295059, uint32_t(3)); }); });
(void)({ const Value t295060 = p3_120519; ({ const Value t295061[] = {Value(0.0), Value((-0.019)), Value(0.03), Value(0.038), TX(4588), G.INK18_6494, Value(0.0), Value(0.005)}; invoke(t295060, NM(61), SITE(200268), t295061, uint32_t(8)); }); });
return undefined;
}
// cup 188471
Value w22633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121116 = c[0]; Value a2_121117 = c[1]; Value b_121118 = c[2]; Value lit8_121119 = c[3]; 
(void)({ const Value t296514 = p_121116; ({ const Value t296515[] = {a2_121117, b_121118, Value(function(w22634, "", 1, {b_121118, lit8_121119, self}, 2))}; invoke(t296514, NM(638), SITE(201267), t296515, uint32_t(3)); }); });
return undefined;
}
// tarmac2 188559
Value w22649(const Call& c) { Globals& G = *now_; (void)c;     Value p_121201 = c[0]; Value w_121202 = c[1]; Value t296608 = c[2]; if (t296608.undef()) t296608 = TX(17839); Value c2_121203 = t296608; Value t296609 = c[3]; if (t296609.undef()) t296609 = Value(G.BACK7_6571); Value y_121204 = t296609; 
(void)({ const Value t296610 = p_121201; ({ const Value t296611[] = {Value((-0.1)), Value((-2.0)), add(w_121202, Value(0.2)), add(Value(2.0), y_121204), ({ const Value t296612 = p_121201; ({ const Value t296613[] = {Value(0.0), y_121204, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17840)}), listed({Value(1.0), c2_121203})}; invoke(t296612, NM(127), SITE(201306), t296613, uint32_t(6)); }); }), Value(0.0)}; invoke(t296610, NM(61), SITE(201307), t296611, uint32_t(6)); }); });
{ double i_121205 = 0.0;
for (; ({ double t296615 = i_121205; (t296615 < (num(w_121202) * 26.0)); }); (i_121205 = (i_121205 + 1.0))) {
(void)({ const Value t296616 = p_121201; ({ const Value t296617[] = {Value((num(({ const Value t296618[] = {Value(3.0), Value(i_121205)}; call(G.hash_268, undefined, t296618, uint32_t(2)); })) * num(w_121202))), Value((num(y_121204) - ({ Value t296620 = ({ const Value t296619[] = {Value(4.0), Value(i_121205)}; call(G.hash_268, undefined, t296619, uint32_t(2)); }); (num(t296620) * num(add(y_121204, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_121205, 2.0)) ? TX(17841) : TX(17842)), Value(0.0)}; invoke(t296616, NM(61), SITE(201308), t296617, uint32_t(6)); }); });
} }
return undefined;
}
// live 189548
Value w22801(const Call& c) { Globals& G = *now_; (void)c;     Value p_121654 = c[0]; Value t_121655 = c[1]; 
(void)({ const Value t297892 = p_121654; ({ const Value t297893[] = {Value(3.35), Value(0.0), Value(function(w22802, "", 1, {}, 2))}; invoke(t297892, NM(638), SITE(201802), t297893, uint32_t(3)); }); });
(void)({ const Value t297894[] = {p_121654, Value(2.25), TX(18038), ({ Obj* t297895 = object(2); t297895->put(NM(174), t_121655); copyInto(t297895, (less(t_121655, Value(3.4), 0) ? made(SHAPE(636), {TX(1213)}) : (less(t_121655, Value(5.8), 0) ? made(SHAPE(3086), {TX(929), made(SHAPE(1709), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t297896[] = {Value((num(t_121655) * 3.0))}; call(G.sin10_6572, undefined, t297896, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(636), {TX(1241)})))); Value{t297895}; })}; call(G.man2_6577, undefined, t297894, uint32_t(4)); });
(void)({ const Value t297897[] = {p_121654, Value(7.0), Value((-0.02)), Value(function(w22804, "", 2, {t_121655}, 2))}; call(G.px2_6449, undefined, t297897, uint32_t(4)); });
return undefined;
}
// function 189771
Value w22842(const Call& c) { Globals& G = *now_; (void)c;   const double H7_121743 = num(c.fn->held_()[0]);  Value p3_121755 = c[0]; 
(void)({ const Value t298202 = p3_121755; ({ const Value t298203[] = {TX(18074), Value(0.078), Value((H7_121743 - 0.05)), Value(0.019), TX(18073)}; invoke(t298202, NM(174), SITE(201916), t298203, uint32_t(5)); }); });
(void)({ const Value t298204 = p3_121755; ({ const Value t298205[] = {Value(0.078), Value(0.245), Value(function(w22843, "", 1, {}, 2)), Value(0.12)}; invoke(t298204, NM(638), SITE(201917), t298205, uint32_t(4)); }); });
(void)({ const Value t298206[] = {p3_121755, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6601, undefined, t298206, uint32_t(5)); });
(void)({ const Value t298207 = p3_121755; ({ const Value t298208[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18075), TX(18076), Value(0.0), Value(0.0025)}; invoke(t298207, NM(61), SITE(201918), t298208, uint32_t(8)); }); });
(void)({ const Value t298209 = p3_121755; ({ const Value t298210[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18077), Value(0.002)}; invoke(t298209, NM(124), SITE(201919), t298210, uint32_t(4)); }); });
(void)({ const Value t298211 = p3_121755; ({ const Value t298212[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18078), Value(0.002)}; invoke(t298211, NM(117), SITE(201920), t298212, uint32_t(3)); }); });
(void)({ const Value t298213 = p3_121755; ({ const Value t298214[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18078), Value(0.002)}; invoke(t298213, NM(117), SITE(201921), t298214, uint32_t(3)); }); });
(void)({ const Value t298215 = p3_121755; ({ const Value t298216[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18075), Value(0.0)}; invoke(t298215, NM(61), SITE(201922), t298216, uint32_t(6)); }); });
(void)({ const Value t298217 = p3_121755; ({ const Value t298218[] = {TX(18079), Value(0.285), Value(0.192), Value(0.026), TX(18080), TX(11), Value(500.0)}; invoke(t298217, NM(174), SITE(201923), t298218, uint32_t(7)); }); });
(void)({ const Value t298219[] = {p3_121755, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6601, undefined, t298219, uint32_t(5)); });
(void)({ const Value t298220 = p3_121755; ({ const Value t298221[] = {TX(18081), Value(0.285), Value((H7_121743 - 0.05)), Value(0.024), TX(18073)}; invoke(t298220, NM(174), SITE(201924), t298221, uint32_t(5)); }); });
(void)({ const Value t298222 = p3_121755; ({ const Value t298223[] = {TX(18082), Value(0.463), Value((H7_121743 - 0.05)), Value(0.019), TX(18073)}; invoke(t298222, NM(174), SITE(201925), t298223, uint32_t(5)); }); });
(void)({ const Value t298224 = p3_121755; ({ const Value t298225[] = {TX(18083), Value(0.0), TX(18084), Value(0.004)}; invoke(t298224, NM(473), SITE(201926), t298225, uint32_t(4)); }); });
{ double i_121758 = 0.0;
for (; (i_121758 < 19.0); (i_121758 = (i_121758 + 1.0))) {
{
(void)({ const Value t298227 = p3_121755; ({ const Value t298228[] = {Value(0.42), Value((0.28 - (i_121758 * 0.0125))), Value(0.03), Value(0.0045), TX(18085), Value(0.0)}; invoke(t298227, NM(61), SITE(201927), t298228, uint32_t(6)); }); });
(void)({ const Value t298229 = p3_121755; ({ const Value t298230[] = {Value(0.462), Value((0.28 - (i_121758 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121758, 2.0)) ? TX(18086) : TX(18087)), Value(0.0)}; invoke(t298229, NM(61), SITE(201928), t298230, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 190640
Value w22956(const Call& c) { (void)c;     Value p_122157 = c[0]; Value w_122158 = c[1]; Value h4_122159 = c[2]; Value q2_122160 = c[3]; 
(void)({ const Value t299100 = p_122157; ({ const Value t299101[] = {Value((-0.1)), Value((-0.2)), add(w_122158, Value(0.2)), add(h4_122159, Value(0.3)), ({ const Value t299102 = p_122157; ({ const Value t299103[] = {Value(0.0), Value(0.0), w_122158, h4_122159, listed({Value(0.0), TX(18231)}), listed({Value(0.5), TX(18168)}), listed({Value(1.0), TX(18232)})}; invoke(t299102, NM(127), SITE(202440), t299103, uint32_t(7)); }); }), Value(0.0)}; invoke(t299100, NM(61), SITE(202441), t299101, uint32_t(6)); }); });
(void)({ const Value t299104 = p_122157; ({ const Value t299105[] = {Value((-0.1)), Value((num(h4_122159) * 0.86)), add(w_122158, Value(0.2)), Value(0.006), TX(4079), Value(0.0)}; invoke(t299104, NM(61), SITE(202442), t299105, uint32_t(6)); }); });
Value post2_122161 = ({ const Value t299106 = q2_122160; ({ const Value t299107[] = {TX(77), TX(1783)}; invoke(t299106, NM(4480), SITE(202443), t299107, uint32_t(2)); }); }); Value f3_122162 = ({ const Value t299111 = ({ Value t299109; t299109 = ({ const Value t299110 = get(q2_122160, NM(267), SITE(202444)); if (t299110.none()) goto L299108; get(t299110, NM(116), SITE(202445)); }); L299108: t299109; }); truthy(t299111) ? t299111 : Value(object()); }); Value d_122163 = ({ const Value t299115 = ({ Value t299113; t299113 = ({ const Value t299114 = get(q2_122160, NM(267), SITE(202446)); if (t299114.none()) goto L299112; get(t299114, NM(473), SITE(202447)); }); L299112: t299113; }); truthy(t299115) ? t299115 : Value(object()); });
(void)({ const Value t299116 = p_122157; ({ const Value t299117[] = {Value(0.1), Value(0.03), Value(function(w22957, "", 1, {post2_122161, q2_122160, d_122163}, 2)), Value((-0.03))}; invoke(t299116, NM(638), SITE(202448), t299117, uint32_t(4)); }); });
if (truthy(post2_122161)) {
{
(void)({ const Value t299118 = p_122157; ({ const Value t299119[] = {Value(0.42), Value(0.2), Value(function(w22958, "", 1, {}, 2)), Value(0.03)}; invoke(t299118, NM(638), SITE(202449), t299119, uint32_t(4)); }); });
(void)({ const Value t299120 = p_122157; ({ const Value t299121[] = {Value(0.4), Value(0.03), Value(function(w22959, "", 1, {}, 2)), Value((-0.02))}; invoke(t299120, NM(638), SITE(202450), t299121, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t299122 = p_122157; ({ const Value t299123[] = {Value(0.44), Value(0.06), Value(function(w22960, "", 1, {q2_122160}, 2)), Value(0.04)}; invoke(t299122, NM(638), SITE(202451), t299123, uint32_t(4)); }); });
(void)({ const Value t299124 = p_122157; ({ const Value t299125[] = {Value(0.5), Value(0.33), Value(function(w22962, "", 1, {}, 2)), Value((-0.05))}; invoke(t299124, NM(638), SITE(202452), t299125, uint32_t(4)); }); });
}
}
return undefined;
}
// back 190803
Value w22986(const Call& c) { Globals& G = *now_; (void)c;     Value p_122225 = c[0]; Value w_122226 = c[1]; Value h4_122227 = c[2]; 
(void)({ const Value t299357[] = {p_122225, w_122226, h4_122227, TX(18200), TX(18278)}; call(G.night10_6586, undefined, t299357, uint32_t(5)); });
(void)({ const Value t299358[] = {p_122225, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6633, undefined, t299358, uint32_t(4)); });
(void)({ const Value t299359[] = {p_122225, w_122226, Value(0.7)}; call(G.hills4_6631, undefined, t299359, uint32_t(3)); });
(void)({ const Value t299360[] = {p_122225, w_122226, Value(0.6)}; call(G.trees2_6632, undefined, t299360, uint32_t(3)); });
(void)({ const Value t299361 = p_122225; ({ const Value t299362[] = {Value((-0.1)), Value(0.2), add(w_122226, Value(0.2)), Value(0.46), TX(17862), Value(0.0)}; invoke(t299361, NM(61), SITE(202546), t299362, uint32_t(6)); }); });
(void)({ const Value t299363[] = {p_122225, w_122226, Value(0.22), TX(18279), TX(18280), Value(50.0)}; call(G.grass2_6630, undefined, t299363, uint32_t(6)); });
(void)({ const Value t299364[] = {p_122225, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1018), {Value(1.0)})}; call(G.tower5_6642, undefined, t299364, uint32_t(5)); });
(void)({ const Value t299365 = p_122225; ({ const Value t299366[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299365, NM(496), SITE(202547), t299366, uint32_t(3)); }); });
(void)({ const Value t299367 = p_122225; ({ const Value t299368[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299367, NM(496), SITE(202548), t299368, uint32_t(3)); }); });
(void)({ const Value t299369 = p_122225; ({ const Value t299370[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6622, Value(0.04)}; invoke(t299369, NM(61), SITE(202549), t299370, uint32_t(7)); }); });
(void)({ const Value t299371 = p_122225; ({ const Value t299372[] = {TX(18281), Value(3.5), Value(2.66), Value(0.12), TX(4471), TX(13), Value(600.0)}; invoke(t299371, NM(174), SITE(202550), t299372, uint32_t(7)); }); });
(void)({ const Value t299373 = p_122225; ({ const Value t299374[] = {TX(18282), Value(4.25), Value(2.1), Value(0.52), TX(18283), TX(11), Value(600.0)}; invoke(t299373, NM(174), SITE(202551), t299374, uint32_t(7)); }); });
return undefined;
}
// function 191113
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122349 = c[0]; 
return ({ const Value t299784[] = {p2_122349, made(SHAPE(929), {Value(0.0)})}; call(G.compressor_2458, undefined, t299784, uint32_t(2)); });
}
// function 191565
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122555 = c[0]; 
(void)({ const Value t300331[] = {p2_122555, Value(0.35), Value(0.0)}; call(G.eye4_6636, undefined, t300331, uint32_t(3)); });
return undefined;
}
// function 192168
Value w23241(const Call& c) { Globals& G = *now_; (void)c;     Value p_122965 = c[0]; Value w_122966 = c[1]; Value h4_122967 = c[2]; 
(void)({ const Value t301341[] = {p_122965, w_122966, h4_122967, TX(18611)}; call(G.boards11_6678, undefined, t301341, uint32_t(4)); });
return undefined;
}
// card 192574
Value w23308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123174 = c[0]; 
Value h4_123175 = get(self, NM(140), SITE(203890));
if (truthy(get(t_123174, NM(2177), SITE(203891)))) {
return glue({TX(18648), get(t_123174, NM(80), SITE(203892)), TX(18649), ({ const Value t301918[] = {get(t_123174, NM(107), SITE(203893))}; call(h4_123175, undefined, t301918, uint32_t(1)); }), TX(18650)});
}
return glue({TX(18651), get(t_123174, NM(80), SITE(203894)), TX(18649), ({ const Value t301919[] = {get(t_123174, NM(107), SITE(203895))}; call(h4_123175, undefined, t301919, uint32_t(1)); }), TX(14839), ({ const Value t301920[] = {get(t_123174, NM(2236), SITE(203896))}; call(h4_123175, undefined, t301920, uint32_t(1)); }), TX(18652), get(t_123174, NM(80), SITE(203897)), TX(18653)});
}
// pays 192815
Value w23357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123286 = c[0]; Value duel_123287 = c[1]; 
return glue({TX(18688), (truthy(duel_123287) ? TX(767) : TX(2)), TX(5098), ({ const Value t302314 = ({ const Value t302312 = l_123286; ({ const Value t302313[] = {Value(function(w23358, "", 2, {duel_123287}, 2))}; invoke(t302312, NM(16), SITE(204303), t302313, uint32_t(1)); }); }); ({ const Value t302315[] = {TX(2)}; invoke(t302314, NM(17), SITE(204304), t302315, uint32_t(1)); }); }), TX(2849)});
}
// out 193453
Value w23474(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123712 = c[0]; 
Value W9_123713 = ({ const Value t303256[] = {q2_123712, Value(9.6)}; call(G.fit4_6753, undefined, t303256, uint32_t(2)); }); double c2_123714 = (0.9 + (num(({ const Value t303257[] = {get(q2_123712, NM(1077), SITE(204825))}; call(G.long3_6579, undefined, t303257, uint32_t(1)); })) / 2.0)); Value e_123715 = add(Value(0.9), ({ const Value t303258[] = {get(q2_123712, NM(1077), SITE(204826))}; call(G.long3_6579, undefined, t303258, uint32_t(1)); }));
return ({ const Value t303259[] = {q2_123712, W9_123713, made(SHAPE(3250), {Value(7.5), listed({listed({Value(1.4), TX(5031), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4709), Value((-10.0)), Value(0.6)})}), Value((num(W9_123713) - 1.4)), Value(function(w23475, "back", 1, {W9_123713}, 2)), Value(function(w23476, "live", 2, {W9_123713, q2_123712, Value(c2_123714), e_123715}, 2))})}; call(G.at18_6758, undefined, t303259, uint32_t(3)); });
}
// function 193568
Value w23503(const Call& c) { Globals& G = *now_; (void)c;     Value __123778 = c[0]; Value n3_123779 = c[1]; 
return glue({Value(Jround(({ Value t303426 = ({ const Value t303425[] = {n3_123779}; call(G.num6_6766, undefined, t303425, uint32_t(1)); }); (num(t303426) * num(element(get(get(G.U_21, NM(779), SITE(204942)), NM(1119), SITE(204943)), 0.0))); }))), TX(18892)});
}
// function 194088
Value w23592(const Call& c) { (void)c;     Value c2_123940 = c[0]; 
return Value(!truthy(get(c2_123940, NM(2161), SITE(205867))));
}
// function 194088
Value w23593(const Call& c) { (void)c;     Value o_123941 = c[0]; const Value t304246 = listOf(c[1]); Value k_123942 = element(t304246, 0.0); Value v_123943 = element(t304246, 1.0); 
return ({ ({ const Value t304248 = add(({ const Value t304247 = element(o_123941, k_123942); truthy(t304247) ? t304247 : Value(0.0); }), v_123943); put(o_123941, k_123942, t304248); t304248; }); (o_123941); });
}
// season 194285
Value w23686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124156 = c[0]; 
Value g_124157 = element(get(v_124156, NM(2186), SITE(206527)), 0.0); Value main_124158 = ({ const Value t304893 = get(g_124157, NM(2183), SITE(206528)); ({ const Value t304894[] = {Value(function(w23687, "", 1, {}, 2))}; invoke(t304893, NM(208), SITE(206529), t304894, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124156, NM(107), SITE(206530)), TX(19127), glue({({ const Value t304895 = self; invoke(t304895, NM(568), SITE(206531), nullptr, uint32_t(0)); }), TX(19004), ({ const Value t304896[] = {get(v_124156, NM(39), SITE(206532))}; call(G.h3_6769, undefined, t304896, uint32_t(1)); }), TX(19106), ({ const Value t304897 = self; ({ const Value t304898[] = {g_124157, ({ const Value t304899 = get(g_124157, NM(2183), SITE(206533)); ({ const Value t304900[] = {Value(function(w23688, "", 1, {main_124158}, 2))}; invoke(t304899, NM(70), SITE(206534), t304900, uint32_t(1)); }); })}; invoke(t304897, NM(488), SITE(206535), t304898, uint32_t(2)); }); }), TX(19116), ({ const Value t304903 = ({ const Value t304901 = get(v_124156, NM(1998), SITE(206536)); ({ const Value t304902[] = {Value(function(w23689, "", 1, {}, 2))}; invoke(t304901, NM(16), SITE(206537), t304902, uint32_t(1)); }); }); ({ const Value t304904[] = {TX(2)}; invoke(t304903, NM(17), SITE(206538), t304904, uint32_t(1)); }); }), TX(2860)}), (truthy(main_124158) ? ({ const Value t304905 = self; ({ const Value t304906[] = {main_124158, get(main_124158, NM(717), SITE(206539))}; invoke(t304905, NM(2191), SITE(206540), t304906, uint32_t(2)); }); }) : TX(2))});
}
// function 194368
Value w23723(const Call& c) { (void)c;      
return null;
}
// function 194923
Value w23789(const Call& c) { Globals& G = *now_; (void)c;     Value e_124319 = c[0]; Value a2_124320 = c[1]; Value b_124321 = c[2]; 
if (equal(get(G.S43_6810, NM(1230), SITE(207121)), TX(3063))) {
(void)({ const Value t305494 = G.tour_7129; ({ const Value t305495[] = {e_124319, a2_124320, b_124321}; invoke(t305494, NM(2255), SITE(207122), t305495, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(207123)), TX(2387))) {
(void)({ const Value t305496 = G.stage_6803; ({ const Value t305497[] = {e_124319, a2_124320, b_124321}; invoke(t305496, NM(2255), SITE(207124), t305497, uint32_t(3)); }); });
} else {
(void)({ const Value t305498 = G.strip5_6802; ({ const Value t305499[] = {e_124319, a2_124320, b_124321}; invoke(t305498, NM(2255), SITE(207125), t305499, uint32_t(3)); }); });
}
}
(void)({ const Value t305500 = G.stand8_6793; ({ const Value t305501[] = {e_124319, made(SHAPE(1659), {a2_124320, b_124321})}; invoke(t305500, NM(220), SITE(207126), t305501, uint32_t(2)); }); });
Value r4_124322 = get(G.S43_6810, NM(563), SITE(207127));
{ const Value t305502 = e_124319; int t305503 = -1; if (t305503 < 0 && equal(t305502, Value(1.0))) t305503 = 0; if (t305503 < 0 && equal(t305502, Value(2.0))) t305503 = 1; if (t305503 < 0 && equal(t305502, Value(3.0))) t305503 = 2; if (t305503 < 0 && equal(t305502, Value(4.0))) t305503 = 3; if (t305503 < 0 && equal(t305502, Value(5.0))) t305503 = 4; if (t305503 < 0 && equal(t305502, Value(6.0))) t305503 = 5; if (t305503 < 0 && equal(t305502, Value(7.0))) t305503 = 6; if (t305503 < 0 && equal(t305502, Value(9.0))) t305503 = 7; if (t305503 < 0 && equal(t305502, Value(10.0))) t305503 = 8; if (t305503 < 0 && equal(t305502, Value(11.0))) t305503 = 9; if (t305503 < 0 && equal(t305502, Value(12.0))) t305503 = 10; if (t305503 < 0 && equal(t305502, Value(13.0))) t305503 = 11; if (t305503 < 0 && equal(t305502, Value(14.0))) t305503 = 12; if (t305503 < 0 && equal(t305502, Value(15.0))) t305503 = 13; if (t305503 < 0 && equal(t305502, Value(16.0))) t305503 = 14; if (t305503 < 0 && equal(t305502, Value(17.0))) t305503 = 15; if (t305503 < 0 && equal(t305502, Value(18.0))) t305503 = 16; if (t305503 < 0 && equal(t305502, Value(19.0))) t305503 = 17; if (t305503 < 0 && equal(t305502, Value(21.0))) t305503 = 18; if (t305503 < 0 && equal(t305502, Value(22.0))) t305503 = 19; if (t305503 < 0 && equal(t305502, Value(23.0))) t305503 = 20; if (t305503 < 0 && equal(t305502, Value(24.0))) t305503 = 21; if (t305503 < 0 && equal(t305502, Value(25.0))) t305503 = 22; if (t305503 < 0 && equal(t305502, Value(26.0))) t305503 = 23; if (t305503 < 0 && equal(t305502, Value(28.0))) t305503 = 24; if (t305503 < 0 && equal(t305502, Value(29.0))) t305503 = 25; if (t305503 < 0 && equal(t305502, Value(30.0))) t305503 = 26; if (t305503 < 0 && equal(t305502, Value(31.0))) t305503 = 27; if (t305503 < 0 && equal(t305502, Value(20.0))) t305503 = 28; switch (t305503) {
case 0: {
if (((less(get(get(G.host4_6791, NM(219), SITE(207128)), NM(38), SITE(207129)), Value(0.0), 0) || less(a2_124320, Value(3.0), 1)) || !less(get(get(G.host4_6791, NM(219), SITE(207130)), NM(2543), SITE(207131)), Value(0.0), 1))) {
{
(void)({ const Value t305504[] = {Value(10.0)}; call(G.buzz_6849, undefined, t305504, uint32_t(1)); });
break;
}
}
(void)({ const Value t305505 = get(r4_124322, NM(2283), SITE(207132)); ({ const Value t305506[] = {listed({a2_124320, b_124321})}; invoke(t305505, NM(2), SITE(207133), t305506, uint32_t(1)); }); });
if (truthy(({ const bool t305511 = less(lengthOf(get(r4_124322, NM(2283), SITE(207134)), SITE(207135)), Value(2.0), 1); !t305511 ? Value(t305511) : ({ const Value t305509 = ({ const Value t305507 = get(r4_124322, NM(2283), SITE(207136)); ({ const Value t305508[] = {Value((-3.0))}; invoke(t305507, NM(74), SITE(207137), t305508, uint32_t(1)); }); }); ({ const Value t305510[] = {Value(function(w23790, "", 1, {}, 2))}; invoke(t305509, NM(529), SITE(207138), t305510, uint32_t(1)); }); }); }))) {
(void)({ const Value t305512 = G.pa_6792; ({ const Value t305513[] = {Value(0.0), TX(3652)}; invoke(t305512, NM(1182), SITE(207139), t305513, uint32_t(2)); }); });
}
if (truthy(({ const Value t305514 = get(get(G.S43_6810, NM(2548), SITE(207140)), NM(189), SITE(207141)); truthy(t305514) ? t305514 : get(get(G.S43_6810, NM(2548), SITE(207142)), NM(63), SITE(207143)); }))) {
(void)({ const Value t305515[] = {element(listed({glue({TX(19194), Value(double(i32(num(b_124321)) | i32(0.0)))}), glue({TX(19195), Value(double(i32(num(b_124321)) | i32(0.0)))}), glue({TX(19196), Value(double(i32(num(b_124321)) | i32(0.0)))}), glue({TX(19197), Value(double(i32(num(b_124321)) | i32(0.0)))})}), a2_124320), (equal(a2_124320, Value(3.0)) ? TX(3062) : (equal(a2_124320, Value(2.0)) ? TX(2) : TX(5299))), Value(900.0)}; call(G.say4_8515, undefined, t305515, uint32_t(3)); });
}
(void)({ const Value t305516[] = {Value((equal(a2_124320, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6849, undefined, t305516, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6810, NM(654), SITE(207144)))) {
({ const Value t305517 = get(G.S43_6810, NM(654), SITE(207145)); const Value t305519 = get(t305517, NM(2062), SITE(207146)); const double t305520 = (num(t305519) + 1.0); set(t305517, NM(2062), Value(t305520), SITE(207147)); t305520; });
}
(void)({ const Value t305521 = get(r4_124322, NM(1884), SITE(207148)); ({ const Value t305522[] = {TX(19198)}; invoke(t305521, NM(2), SITE(207149), t305522, uint32_t(1)); }); });
(void)({ const Value t305523 = G.pa_6792; ({ const Value t305524[] = {Value(1.0), TX(14697)}; invoke(t305523, NM(1182), SITE(207150), t305524, uint32_t(2)); }); });
(void)({ const Value t305525[] = {TX(19199), TX(3031), Value(1400.0)}; call(G.say4_8515, undefined, t305525, uint32_t(3)); });
(void)({ const Value t305526[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6849, undefined, t305526, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t305527 = get(r4_124322, NM(1884), SITE(207151)); ({ const Value t305528[] = {TX(19200)}; invoke(t305527, NM(2), SITE(207152), t305528, uint32_t(1)); }); });
(void)({ const Value t305529 = G.pa_6792; ({ const Value t305530[] = {Value(0.0), TX(4829)}; invoke(t305529, NM(1182), SITE(207153), t305530, uint32_t(2)); }); });
(void)({ const Value t305531[] = {TX(19201), TX(3031), Value(1400.0)}; call(G.say4_8515, undefined, t305531, uint32_t(3)); });
(void)({ const Value t305532[] = {Value(80.0)}; call(G.buzz_6849, undefined, t305532, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t305534 = add(({ const Value t305533 = get(r4_124322, NM(1852), SITE(207154)); truthy(t305533) ? t305533 : Value(0.0); }), Value(1.0)); set(r4_124322, NM(1852), t305534, SITE(207155)); t305534; });
if (equal(get(r4_124322, NM(1852), SITE(207156)), Value(3.0))) {
(void)({ const Value t305535 = G.pa_6792; ({ const Value t305536[] = {Value(0.0), TX(3357)}; invoke(t305535, NM(1182), SITE(207157), t305536, uint32_t(2)); }); });
}
(void)({ const Value t305537[] = {(less(get(get(G.host4_6791, NM(219), SITE(207158)), NM(2304), SITE(207159)), Value(0.1), 1) ? TX(19202) : TX(19203)), TX(5299), Value(700.0)}; call(G.say4_8515, undefined, t305537, uint32_t(3)); });
break;
}
case 4: {
{
Value w_124324 = ({ const Value t305538 = element(listed({TX(2), TX(19204), TX(19205), TX(19206), TX(2), TX(19207)}), b_124321); truthy(t305538) ? t305538 : TX(19208); });
(void)({ const Value t305539 = get(r4_124322, NM(1884), SITE(207160)); ({ const Value t305540[] = {glue({TX(19209), w_124324, TX(2861), Value(double(i32(num(a2_124320)) | i32(0.0))), TX(2829)})}; invoke(t305539, NM(2), SITE(207161), t305540, uint32_t(1)); }); });
(void)({ const Value t305541[] = {glue({TX(19209), w_124324}), TX(3031), Value(4000.0)}; call(G.say4_8515, undefined, t305541, uint32_t(3)); });
(void)({ const Value t305542[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305542, uint32_t(2)); });
(void)({ const Value t305543 = G.pa_6792; ({ const Value t305544[] = {Value(2.0), Value(0.5), (equal(b_124321, Value(2.0)) ? TX(1601) : (equal(b_124321, Value(3.0)) ? TX(4816) : TX(82)))}; invoke(t305543, NM(1182), SITE(207162), t305544, uint32_t(3)); }); });
(void)({ const Value t305545[] = {Value(400.0)}; call(G.buzz_6849, undefined, t305545, uint32_t(1)); });
(void)({ const double t305546 = 1.0; set(G.strip5_6802, NM(2450), Value(t305546), SITE(207163)); t305546; });
if (equal(get(G.S43_6810, NM(1230), SITE(207164)), TX(52))) {
(void)({ const Value t305547[] = {Value(function(w23791, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(207165)), undefined, t305547, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_124325 = ({ const Value t305548 = element(listed({TX(2), TX(19210), TX(19211), TX(19212)}), b_124321); truthy(t305548) ? t305548 : TX(19213); });
(void)({ const Value t305549 = get(r4_124322, NM(1884), SITE(207166)); ({ const Value t305550[] = {w_124325}; invoke(t305549, NM(2), SITE(207167), t305550, uint32_t(1)); }); });
(void)({ const Value t305551[] = {w_124325, TX(3031), Value(4000.0)}; call(G.say4_8515, undefined, t305551, uint32_t(3)); });
(void)({ const Value t305552[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6854, undefined, t305552, uint32_t(2)); });
(void)({ const Value t305553 = G.pa_6792; ({ const Value t305554[] = {Value(2.0), Value(0.4), (equal(b_124321, Value(2.0)) ? TX(14077) : (equal(b_124321, Value(3.0)) ? TX(3007) : TX(178)))}; invoke(t305553, NM(1182), SITE(207168), t305554, uint32_t(3)); }); });
(void)({ const Value t305555[] = {Value(300.0)}; call(G.buzz_6849, undefined, t305555, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t305556 = G.pa_6792; ({ const Value t305557[] = {Value(2.0), (truthy(get(G.S43_6810, NM(2562), SITE(207169))) ? TX(14410) : TX(19214))}; invoke(t305556, NM(1182), SITE(207170), t305557, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t305558[] = {TX(14651), TX(3062), Value(700.0)}; call(G.say4_8515, undefined, t305558, uint32_t(3)); });
(void)({ const Value t305559[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6854, undefined, t305559, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t305560[] = {TX(19215), TX(3031), Value(2500.0)}; call(G.say4_8515, undefined, t305560, uint32_t(3)); });
(void)({ const Value t305561[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305561, uint32_t(2)); });
(void)({ const Value t305562 = G.pa_6792; ({ const Value t305563[] = {Value(2.0), TX(3504)}; invoke(t305562, NM(1182), SITE(207171), t305563, uint32_t(2)); }); });
(void)({ const Value t305564[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305564, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t305566 = get(r4_124322, NM(2560), SITE(207172)); double t305567 = std::floor((num(a2_124320) / 1000.0)); ({ const Value t305565 = listed({b_124321, Value(Jmod(num(a2_124320), 1000.0))}); put(t305566, Value(t305567), t305565); t305565; }); });
{
double k_124326 = std::floor((num(a2_124320) / 1000.0)); Value o_124327 = ({ Value t305569; t305569 = ({ const Value t305572 = ({ const Value t305571 = ({ const Value t305570[] = {get(G.S43_6810, NM(532), SITE(207173))}; call(G.best_6841, undefined, t305570, uint32_t(1)); }); if (t305571.none()) goto L305568; get(t305571, NM(2560), SITE(207174)); }); if (t305572.none()) goto L305568; element(t305572, k_124326); }); L305568: t305569; });
if (truthy(({ const bool t305573 = (k_124326 == 1.0); !t305573 ? Value(t305573) : o_124327; }))) {
(void)({ const Value t305574 = G.pa_6792; ({ const Value t305575[] = {Value(0.0), Value(0.1), (less(b_124321, element(o_124327, 0.0), 0) ? TX(19216) : (less(b_124321, add(element(o_124327, 0.0), Value(0.12)), 1) ? TX(19217) : TX(5328)))}; invoke(t305574, NM(1182), SITE(207175), t305575, uint32_t(3)); }); });
}
}
if (({ Value t305577 = element(({ Value t305576 = G.SPLITS_26; element(t305576, std::floor((num(a2_124320) / 1000.0))); }), 1.0); less(t305577, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207176)), NM(1565), SITE(207177)), NM(1853), SITE(207178))) - 1.0)), 0); })) {
(void)({ const Value t305578[] = {glue({element(({ Value t305579 = G.SPLITS_26; element(t305579, std::floor((num(a2_124320) / 1000.0))); }), 0.0), TX(19218), ({ const Value t305580[] = {b_124321}; call(G.f2_6850, undefined, t305580, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8515, undefined, t305578, uint32_t(3)); });
}
if ((less(a2_124320, Value(1000.0), 0) && !truthy(get(get(G.host4_6791, NM(219), SITE(207179)), NM(1911), SITE(207180))))) {
{
Value rt_124328 = get(get(G.host4_6791, NM(219), SITE(207181)), NM(1600), SITE(207182));
(void)({ const Value t305581 = G.pa_6792; ({ const Value t305582[] = {Value(1.0), (less(rt_124328, Value(0.12), 0) ? TX(19219) : (less(rt_124328, Value(0.6), 1) ? TX(3557) : TX(2897)))}; invoke(t305581, NM(1182), SITE(207183), t305582, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t305583 = a2_124320; set(r4_124322, NM(2105), t305583, SITE(207184)); t305583; });
(void)({ const Value t305584 = b_124321; set(r4_124322, NM(2023), t305584, SITE(207185)); t305584; });
(void)({ const Value t305585[] = {glue({({ const Value t305586[] = {a2_124320}; call(G.f2_6850, undefined, t305586, uint32_t(1)); }), TX(14210), ({ const Value t305587 = G.U_21; ({ const Value t305588[] = {b_124321, Value(1.0)}; invoke(t305587, NM(296), SITE(207186), t305588, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(207187)), (truthy(get(get(G.S43_6810, NM(2548), SITE(207188)), NM(63), SITE(207189))) ? TX(19220) : TX(2))}), TX(3062), Value(1800.0)}; call(G.say4_8515, undefined, t305585, uint32_t(3)); });
(void)f6845(a2_124320, b_124321);
break;
}
case 11: {
(void)({ const Value t305589[] = {TX(19221), TX(3062), Value(1400.0)}; call(G.say4_8515, undefined, t305589, uint32_t(3)); });
(void)({ const Value t305590 = G.pa_6792; ({ const Value t305591[] = {Value(0.0), TX(3366)}; invoke(t305590, NM(1182), SITE(207190), t305591, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t305592 = get(r4_124322, NM(1884), SITE(207191)); ({ const Value t305593[] = {glue({TX(19222), ({ const Value t305594 = G.U_21; ({ const Value t305595[] = {a2_124320}; invoke(t305594, NM(296), SITE(207192), t305595, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207193))})}; invoke(t305592, NM(2), SITE(207194), t305593, uint32_t(1)); }); });
(void)({ const Value t305596[] = {TX(19223), TX(3031), Value(2500.0)}; call(G.say4_8515, undefined, t305596, uint32_t(3)); });
(void)({ const Value t305597 = G.pa_6792; ({ const Value t305598[] = {Value(2.0), TX(14415)}; invoke(t305597, NM(1182), SITE(207195), t305598, uint32_t(2)); }); });
(void)({ const Value t305599[] = {Value(200.0)}; call(G.buzz_6849, undefined, t305599, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t305600 = a2_124320; set(r4_124322, NM(2210), t305600, SITE(207196)); t305600; });
(void)({ Value t305602 = G.strip5_6802; ({ const double t305601 = Jmin(1.6, (num(a2_124320) / 60.0)); set(t305602, NM(2450), Value(t305601), SITE(207197)); t305601; }); });
(void)({ const Value t305603[] = {Value(500.0)}; call(G.buzz_6849, undefined, t305603, uint32_t(1)); });
(void)({ const Value t305604[] = {glue({TX(3675), ({ const Value t305605 = G.U_21; ({ const Value t305606[] = {a2_124320}; invoke(t305605, NM(296), SITE(207198), t305606, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207199))}), TX(3031), Value(4000.0)}; call(G.say4_8515, undefined, t305604, uint32_t(3)); });
(void)({ const Value t305607[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6854, undefined, t305607, uint32_t(2)); });
if (less(a2_124320, Value(25.0), 1)) {
(void)({ const Value t305608 = G.pa_6792; ({ const Value t305609[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t305608, NM(1182), SITE(207200), t305609, uint32_t(3)); }); });
} else {
(void)({ const Value t305610 = G.pa_6792; ({ const Value t305611[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t305610, NM(1182), SITE(207201), t305611, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t305612 = b_124321; set(r4_124322, NM(12), t305612, SITE(207202)); t305612; });
if (!looseEqual(get(r4_124322, NM(2105), SITE(207203)), null)) {
{
if (less(b_124321, Value(8.0), 0)) {
(void)({ const Value t305613 = G.pa_6792; ({ const Value t305614[] = {Value(1.0), TX(1129)}; invoke(t305613, NM(1182), SITE(207204), t305614, uint32_t(2)); }); });
} else {
(void)({ const Value t305615 = G.pa_6792; ({ const Value t305616[] = {Value(0.0), TX(2896)}; invoke(t305615, NM(1182), SITE(207205), t305616, uint32_t(2)); }); });
}
(void)({ const Value t305617[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6854, undefined, t305617, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t305618 = G.pa_6792; ({ const Value t305619[] = {Value(0.0), TX(14412)}; invoke(t305618, NM(1182), SITE(207206), t305619, uint32_t(2)); }); });
(void)({ const Value t305620[] = {glue({TX(19224), Value(double(i32(num(a2_124320)) | i32(0.0)))}), TX(3031), Value(2000.0)}; call(G.say4_8515, undefined, t305620, uint32_t(3)); });
(void)({ const Value t305621[] = {Value(150.0)}; call(G.buzz_6849, undefined, t305621, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t305622[] = {({ const Value t305624 = ({ Value t305623 = listed({TX(19225), (equal(get(G.S43_6810, NM(532), SITE(207207)), Value(0.0)) ? TX(19226) : TX(19227)), TX(19228), TX(19229)}); element(t305623, double(i32(num(a2_124320)) | i32(0.0))); }); truthy(t305624) ? t305624 : TX(19225); }), TX(5299), Value((less(a2_124320, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8515, undefined, t305622, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t305625 = G.pa_6792; ({ const Value t305626[] = {Value(0.0), TX(4821)}; invoke(t305625, NM(1182), SITE(207208), t305626, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t305627[] = {Value(30.0)}; call(G.buzz_6849, undefined, t305627, uint32_t(1)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207209)), TX(52))) {
(void)({ const Value t305628 = G.pa_6792; ({ const Value t305629[] = {Value(0.0), Value(0.6), (truthy(({ Value t305631; t305631 = ({ const Value t305632 = get(G.S43_6810, NM(2251), SITE(207210)); if (t305632.none()) goto L305630; get(t305632, NM(1840), SITE(207211)); }); L305630: t305631; })) ? TX(19230) : TX(3027))}; invoke(t305628, NM(1182), SITE(207212), t305629, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6791, NM(219), SITE(207213)), NM(2596), SITE(207214)), Value(0.02), 0) && equal(get(G.S43_6810, NM(1230), SITE(207215)), TX(3063)))) {
{
(void)({ const Value t305633[] = {G.DRY4_7224, TX(3031), Value(3500.0)}; call(G.say4_8515, undefined, t305633, uint32_t(3)); });
(void)({ const Value t305634[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305634, uint32_t(1)); });
break;
}
}
{
Value g_124329 = get(get(G.host4_6791, NM(219), SITE(207216)), NM(38), SITE(207217)); Value how_124330 = ({ const Value t305636 = ({ const Value t305635[] = {g_124329}; call(G.stuckIn_7223, undefined, t305635, uint32_t(1)); }); truthy(t305636) ? t305636 : TX(14867); });
(void)({ const Value t305637[] = {(less(g_124329, Value(0.0), 0) ? glue({TX(19231), how_124330}) : (less(g_124329, Value(1.0), 1) ? glue({TX(19232), g_124329, ({ const Value t305638 = element(listed({TX(2), TX(1119), TX(14644), TX(14645)}), g_124329); truthy(t305638) ? t305638 : TX(1278); }), TX(3039), how_124330}) : glue({TX(19233), how_124330}))), TX(3031), Value(3200.0)}; call(G.say4_8515, undefined, t305637, uint32_t(3)); });
(void)({ const Value t305639[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305639, uint32_t(1)); });
}
(void)({ const double t305642 = 1.0; set(({ const Value t305641 = G.S43_6810; Value t305640 = get(t305641, NM(2251), SITE(207218)); if (!truthy(t305640)) { t305640 = Value(object()); set(t305641, NM(2251), t305640, SITE(207219)); } t305640; }), NM(1840), Value(t305642), SITE(207220)); t305642; });
if (equal(get(G.S43_6810, NM(1230), SITE(207221)), TX(52))) {
(void)({ const Value t305643 = G.pa_6792; ({ const Value t305644[] = {Value(1.0), TX(12666)}; invoke(t305643, NM(1182), SITE(207222), t305644, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t305645 = get(r4_124322, NM(1884), SITE(207223)); ({ const Value t305646[] = {TX(5290)}; invoke(t305645, NM(2), SITE(207224), t305646, uint32_t(1)); }); });
(void)({ const Value t305647[] = {(equal(get(G.S43_6810, NM(1230), SITE(207225)), TX(3063)) ? G.DRY4_7224 : TX(5290)), TX(3031), Value(3500.0)}; call(G.say4_8515, undefined, t305647, uint32_t(3)); });
if (equal(get(G.S43_6810, NM(1230), SITE(207226)), TX(52))) {
(void)({ const Value t305648 = G.pa_6792; ({ const Value t305649[] = {Value(1.0), TX(14417)}; invoke(t305648, NM(1182), SITE(207227), t305649, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t305650 = get(r4_124322, NM(1884), SITE(207228)); ({ const Value t305651[] = {glue({TX(19234), ({ const Value t305652 = G.U_21; ({ const Value t305653[] = {a2_124320}; invoke(t305652, NM(296), SITE(207229), t305653, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(207230))})}; invoke(t305650, NM(2), SITE(207231), t305651, uint32_t(1)); }); });
(void)({ const Value t305654[] = {((({ Value t305656 = ({ const Value t305655 = global(NM(218), SITE(207234)); invoke(t305655, NM(219), SITE(207235), nullptr, uint32_t(0)); }); (num(t305656) - num(get(G.locked_6851, NM(220), SITE(207236)))); }) < 1500.0) ? TX(19235) : (truthy(get(get(G.S43_6810, NM(2548), SITE(207232)), NM(63), SITE(207233))) ? TX(19236) : TX(19237))), TX(3031), Value(3500.0)}; call(G.say4_8515, undefined, t305654, uint32_t(3)); });
(void)({ const Value t305657[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6849, undefined, t305657, uint32_t(1)); });
(void)({ const double t305658 = 0.8; set(G.strip5_6802, NM(2450), Value(t305658), SITE(207237)); t305658; });
(void)({ const Value t305659[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6854, undefined, t305659, uint32_t(2)); });
(void)({ const Value t305660 = G.pa_6792; ({ const Value t305661[] = {Value(2.0), Value(0.4), TX(14416)}; invoke(t305660, NM(1182), SITE(207238), t305661, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t305662 = get(r4_124322, NM(1884), SITE(207239)); ({ const Value t305663[] = {TX(19238)}; invoke(t305662, NM(2), SITE(207240), t305663, uint32_t(1)); }); });
(void)({ const Value t305664[] = {TX(19239), TX(3031), Value(3500.0)}; call(G.say4_8515, undefined, t305664, uint32_t(3)); });
(void)({ const Value t305665[] = {Value(250.0)}; call(G.buzz_6849, undefined, t305665, uint32_t(1)); });
(void)({ const Value t305666[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305666, uint32_t(2)); });
(void)({ const Value t305667 = G.pa_6792; ({ const Value t305668[] = {Value(2.0), Value(0.5), TX(2876)}; invoke(t305667, NM(1182), SITE(207241), t305668, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t305669 = get(r4_124322, NM(1884), SITE(207242)); ({ const Value t305670[] = {TX(19240)}; invoke(t305669, NM(2), SITE(207243), t305670, uint32_t(1)); }); });
(void)({ const Value t305671[] = {TX(19241), TX(3031), Value(3000.0)}; call(G.say4_8515, undefined, t305671, uint32_t(3)); });
(void)({ const Value t305672[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6854, undefined, t305672, uint32_t(2)); });
(void)({ const Value t305673 = G.pa_6792; ({ const Value t305674[] = {Value(1.0), Value(0.4), TX(2936)}; invoke(t305673, NM(1182), SITE(207244), t305674, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6810, NM(1230), SITE(207245)), TX(52)) || (equal(get(G.S43_6810, NM(1230), SITE(207246)), TX(3063)) && less(get(get(G.host4_6791, NM(219), SITE(207247)), NM(2628), SITE(207248)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t305675[] = {glue({TX(19242), ({ const Value t305676 = G.U_21; ({ const Value t305677[] = {TX(5324), get(get(G.host4_6791, NM(219), SITE(207249)), NM(2596), SITE(207250)), Value(1.0)}; invoke(t305676, NM(103), SITE(207251), t305677, uint32_t(3)); }); })}), TX(5299), Value(3000.0)}; call(G.say4_8515, undefined, t305675, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t305678[] = {(less(b_124321, Value(1.0), 1) ? TX(5332) : (truthy(({ const Value t305679 = G.BIKE_6906; ({ const Value t305680[] = {get(G.S43_6810, NM(532), SITE(207252))}; invoke(t305679, NM(443), SITE(207253), t305680, uint32_t(1)); }); })) ? TX(19243) : (less(b_124321, Value(0.0), 1) ? TX(19244) : TX(19245)))), TX(5299), Value(1500.0)}; call(G.say4_8515, undefined, t305678, uint32_t(3)); });
(void)({ const Value t305681[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6849, undefined, t305681, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t305682[] = {TX(19246), TX(5299), Value(1800.0)}; call(G.say4_8515, undefined, t305682, uint32_t(3)); });
(void)({ const Value t305683[] = {Value(60.0)}; call(G.buzz_6849, undefined, t305683, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t305684[] = {TX(19247), TX(3062), Value(1200.0)}; call(G.say4_8515, undefined, t305684, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t305685 = get(r4_124322, NM(1884), SITE(207254)); ({ const Value t305686[] = {TX(19248)}; invoke(t305685, NM(2), SITE(207255), t305686, uint32_t(1)); }); });
(void)({ const Value t305687[] = {TX(19249), TX(3031), Value(1800.0)}; call(G.say4_8515, undefined, t305687, uint32_t(3)); });
(void)({ const double t305688 = 0.4; set(G.strip5_6802, NM(2450), Value(t305688), SITE(207256)); t305688; });
(void)({ const Value t305689 = G.pa_6792; ({ const Value t305690[] = {Value(1.0), TX(14414)}; invoke(t305689, NM(1182), SITE(207257), t305690, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 196425
Value w23976(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124539 = c[0]; const Value t306722 = listOf(c[1]); Value t_124540 = element(t306722, 1.0); 
return add(add(a2_124539, ({ const Value t306723[] = {Value(toStr(t_124540))}; call(G.widthOf_4803, undefined, t306723, uint32_t(1)); })), Value(23.0));
}
// function 196425
Value w23977(const Call& c) { Globals& G = *now_; (void)c;   const Value k_124527 = c.fn->held_()[0]; const Value on14_124530 = c.fn->held_()[1];  const Value t306724 = listOf(c[0]); Value v_124541 = element(t306724, 0.0); Value t_124542 = element(t306724, 1.0); 
return glue({TX(19339), k_124527, TX(19331), v_124541, TX(5155), (truthy(({ const Value t306725[] = {v_124541, on14_124530}; call(G.isOn_7052, undefined, t306725, uint32_t(2)); })) ? TX(2613) : TX(2)), TX(2981), ({ const Value t306726[] = {v_124541, on14_124530}; call(G.isOn_7052, undefined, t306726, uint32_t(2)); }), TX(5098), t_124542, TX(5149)});
}
// function 196535
Value w24037(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124640 = c.fn->held_()[0];  const Value t307107 = listOf(c[0]); Value a2_124641 = element(t307107, 0.0); 
return ({ const Value t307109 = ({ const Value t307108[] = {element(get(G.pad2_7200, NM(16), SITE(208607)), a2_124641)}; call(G.codes_5630, undefined, t307108, uint32_t(1)); }); ({ const Value t307110[] = {c2_124640}; invoke(t307109, NM(443), SITE(208608), t307110, uint32_t(1)); }); });
}
// nextTab 197098
Value w24137(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124767 = ({ const Value t307864 = G.TABS_7123; ({ const Value t307865[] = {Value(function(w24138, "", 1, {}, 2))}; invoke(t307864, NM(16), SITE(209213), t307865, uint32_t(1)); }); });
(void)({ const Value t307866[] = {element(k_124767, ({ Value t307869 = add(({ const Value t307867 = k_124767; ({ const Value t307868[] = {get(G.S43_6810, NM(2589), SITE(209214))}; invoke(t307867, NM(229), SITE(209215), t307868, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t307869), num(lengthOf(k_124767, SITE(209216)))); }))}; call(G.toTab_7124, undefined, t307866, uint32_t(1)); });
return undefined;
}
// heatBest 197550
Value w24213(const Call& c) { Globals& G = *now_; (void)c;     Value id_124837 = c[0]; Value t308088 = c[1]; if (t308088.undef()) t308088 = get(G.S43_6810, NM(677), SITE(209448)); Value level2_124838 = t308088; 
return ({ const Value t308089 = G.store4_5170; ({ const Value t308090[] = {({ const Value t308091[] = {id_124837, level2_124838}; call(G.heatKey_7158, undefined, t308091, uint32_t(2)); }), null}; invoke(t308089, NM(75), SITE(209449), t308090, uint32_t(2)); }); });
}
// function 197840
Value w24292(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)f6860(Value(false));
return undefined;
}
// function 197888
Value w24308(const Call& c) { (void)c;   const Value info_124915 = c.fn->held_()[0]; const Value hit3_124916 = c.fn->held_()[1]; const bool up6_124917 = truthy(c.fn->held_()[2]); const Value c2_124913 = c.fn->held_()[3];  Value e_124922 = c[0]; 
return Value(((!equal(e_124922, info_124915) || !truthy(hit3_124916)) && (up6_124917 || ({ bool t308547 = !truthy(({ const Value t308543 = e_124922; ({ const Value t308544[] = {TX(5203)}; invoke(t308543, NM(2615), SITE(209731), t308544, uint32_t(1)); }); })); (t308547 == !truthy(({ const Value t308545 = c2_124913; ({ const Value t308546[] = {TX(5203)}; invoke(t308545, NM(2615), SITE(209732), t308546, uint32_t(1)); }); }))); }))));
}
// function 198887
Value w24344(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t308833 = get(G.S43_6810, NM(1146), SITE(210058)); !truthy(t308833) ? t308833 : Value(!truthy(get(global(NM(5), SITE(210059)), NM(1167), SITE(210060)))); }))) {
(void)({ const Value t308834 = G.pad2_7200; ({ const Value t308835[] = {Value(0.008)}; invoke(t308834, NM(4552), SITE(210061), t308835, uint32_t(1)); }); });
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w38, "leafwork.js:84 function"},
{(const void*)f46, "roadshape.js:46 free4"},
{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)f97, "traffic.js:32 eye2"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)f283, "carart.js:1458 m3"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)w423, "germanykit.js:8 shift"},
{(const void*)f555, "alpsview.js:175 fronts"}, {(const void*)w555, "alpsview.js:175 fronts"},
{(const void*)w673, "road.js:157 function"},
{(const void*)w808, "gallery.js:17 function"},
{(const void*)f814, "groves.js:32 woodEdge"},
{(const void*)f818, "openland.js:45 survey"},
{(const void*)f856, "shadows.js:21 light"},
{(const void*)w917, "roadyard.js:28 function"},
{(const void*)f940, "massif.js:23 lit8"},
{(const void*)f952, "townlight.js:24 one11"},
{(const void*)w1133, "fauna.js:278 function"},
{(const void*)w1239, "stationkinds.js:159 function"},
{(const void*)w1316, "restplace.js:52 function"},
{(const void*)f1321, "restplace.js:57 restCard"},
{(const void*)g1340, "stationlocal.js:14 hop"}, {(const void*)w1340, "stationlocal.js:14 hop"},
{(const void*)w1385, "stationlocal.js:71 function"},
{(const void*)w1452, "stationlocal.js:123 function"},
{(const void*)w1477, "stationlocal.js:128 function"},
{(const void*)g1495, "stationlocal.js:140 function"}, {(const void*)w1495, "stationlocal.js:140 function"},
{(const void*)w1579, "stationwild.js:28 function"},
{(const void*)w1615, "stationwild.js:42 function"},
{(const void*)w1617, "stationwild.js:44 function"},
{(const void*)g1642, "stationwild.js:55 function"}, {(const void*)w1642, "stationwild.js:55 function"},
{(const void*)g1645, "stationwild.js:56 function"}, {(const void*)w1645, "stationwild.js:56 function"},
{(const void*)w1690, "stationrest.js:16 function"},
{(const void*)g1711, "stationrest.js:54 function"}, {(const void*)w1711, "stationrest.js:54 function"},
{(const void*)w1790, "stationmoonrest.js:32 function"},
{(const void*)f1945, "africabeasts.js:93 leg3"},
{(const void*)f1980, "cloudpaint.js:74 mass"},
{(const void*)f2036, "weather.js:255 sunAt"},
{(const void*)f2073, "outside.js:15 drawOut"},
{(const void*)w2105, "roadcut.js:39 function"},
{(const void*)f2133, "roadpaint.js:16 near14"}, {(const void*)w2133, "roadpaint.js:16 near14"},
{(const void*)w2154, "roadpaint.js:38 function"},
{(const void*)w2157, "roadpaint.js:43 function"},
{(const void*)f2265, "light.js:167 w"},
{(const void*)f2370, "roadview.js:485 at_"}, {(const void*)w2370, "roadview.js:485 at_"},
{(const void*)f2390, "roadview.js:515 lay5"},
{(const void*)w2421, "roadview.js:571 function"},
{(const void*)f2461, "roadview.js:635 shade10"}, {(const void*)w2461, "roadview.js:635 shade10"},
{(const void*)f2517, "roadview.js:756 lift6"},
{(const void*)w2561, "roadview.js:832 function"},
{(const void*)f2606, "roadview.js:206 near32"},
{(const void*)w2715, "roadview.js:916 function"},
{(const void*)f2735, "roadview.js:951 key7"},
{(const void*)w2766, "alpsland.js:76 lit"},
{(const void*)w2898, "nevadaland.js:130 function"},
{(const void*)w3082, "africamarket.js:63 function"},
{(const void*)w3614, "mooncity.js:231 function"},
{(const void*)f3779, "japankit.js:141 lo"},
{(const void*)w3851, "japantokyo.js:119 function"},
{(const void*)f3967, "japansights.js:37 signal"},
{(const void*)w3971, "japansights.js:39 function"},
{(const void*)w3991, "japansights.js:72 function"},
{(const void*)f4026, "japanroad.js:31 nearwall"},
{(const void*)w4086, "coarse.js:91 function"},
{(const void*)w4150, "earth.js:66 function"},
{(const void*)f4295, "sown.js:37 block5"},
{(const void*)f4363, "roofs.js:153 a2"},
{(const void*)f4504, "mend.js:15 tint4"},
{(const void*)f4531, "canyon.js:23 edge8"},
{(const void*)f4565, "stop.js:61 frost"},
{(const void*)f4623, "form3.js:112 faces2"},
{(const void*)w4673, "form3.js:133 function"},
{(const void*)w4831, "meet.js:10 blind"},
{(const void*)f4857, "meet.js:17 own9"},
{(const void*)f4866, "meet.js:80 barrier"}, {(const void*)w4866, "meet.js:80 barrier"},
{(const void*)f4915, "gate.js:29 p"},
{(const void*)f4971, "cliffs.js:13 v"},
{(const void*)f5105, "solid.js:49 soft9"},
{(const void*)f5282, "fleet.js:8 add11"},
{(const void*)f5372, "scene.js:237 prop"},
{(const void*)f5394, "carbook.js:17 sheet8"},
{(const void*)f5459, "rivals.js:56 weigh"},
{(const void*)w5644, "builder.js:53 unswap"},
{(const void*)w5771, "career.js:78 function"},
{(const void*)w5836, "career.js:423 function"},
{(const void*)w5879, "career.js:695 function"},
{(const void*)f5914, "career.js:761 callAfter"},
{(const void*)w5935, "career.js:843 function"},
{(const void*)f6099, "shopmarta.js:10 M7"},
{(const void*)f6535, "shoppaint.js:29 garage"},
{(const void*)w6537, "shoppaint.js:31 at"},
{(const void*)f6549, "shoppaint.js:51 lamp7"},
{(const void*)f6584, "shopacts.js:52 small10"},
{(const void*)w6603, "shopacts.js:76 function"},
{(const void*)w6615, "shopacts.js:91 function"},
{(const void*)w6654, "shopacts.js:177 function"},
{(const void*)w6748, "shopbig.js:43 function"},
{(const void*)w6815, "careerfield.js:16 function"},
{(const void*)f6896, "main.js:578 heatStep"},
{(const void*)f6909, "main.js:664 text"},
{(const void*)f6915, "main.js:775 wander"},
{(const void*)w6922, "main.js:807 function"},
{(const void*)w6945, "clocks.js:1 LEAST"},
{(const void*)w7083, "draw.js:256 function"},
{(const void*)w7111, "draw.js:294 function"},
{(const void*)w7225, "dials2.js:159 live"},
{(const void*)w7275, "dials2.js:290 function"},
{(const void*)w7313, "dials2.js:376 function"},
{(const void*)w7323, "dials2.js:399 function"},
{(const void*)f7378, "dials.js:51 Y"},
{(const void*)w7575, "dials.js:413 pos"},
{(const void*)w7603, "dials.js:442 back"},
{(const void*)w7677, "clocks.js:8 blend"},
{(const void*)f7721, "clocks.js:154 side8"},
{(const void*)w7758, "clocks.js:233 function"},
{(const void*)w7765, "clocks.js:247 paint"},
{(const void*)w7814, "report.js:14 open"},
{(const void*)w7894, "roadshape.js:10 shape"},
{(const void*)w7948, "shelter.js:16 function"},
{(const void*)w8024, "loads.js:35 has"},
{(const void*)w8078, "threewheel.js:71 function"},
{(const void*)w8082, "traffic.js:9 function"},
{(const void*)f8083, "traffic.js:9 cut3"},
{(const void*)w8155, "traffic.js:173 back"},
{(const void*)w8158, "traffic.js:178 nose"},
{(const void*)w8239, "traffic.js:316 back"},
{(const void*)w8285, "traffic.js:415 back"},
{(const void*)w8362, "traffic.js:542 rgb3"},
{(const void*)w8371, "traffic.js:555 rear"},
{(const void*)w8391, "traffic.js:601 first"},
{(const void*)w8477, "eight.js:80 dash"},
{(const void*)w8482, "eight.js:143 dash"},
{(const void*)f8493, "eight.js:277 v"},
{(const void*)w8560, "bones.js:5 dot"},
{(const void*)w8647, "carart.js:1429 bezierCurveTo"},
{(const void*)w8731, "young.js:27 vent2"},
{(const void*)w8758, "young.js:318 dash"},
{(const void*)w8799, "young.js:658 bonnet"},
{(const void*)w8959, "icons.js:251 rear"},
{(const void*)w9223, "room.js:11 curve2"},
{(const void*)w9243, "room.js:34 function"},
{(const void*)w9261, "room.js:52 ln"},
{(const void*)w9519, "germanyview.js:99 function"},
{(const void*)w9540, "germanchurches.js:23 draw"},
{(const void*)w9637, "peoples.js:21 gr"},
{(const void*)f9722, "germanystation.js:58 lit8"},
{(const void*)w9743, "germanystation.js:96 function"},
{(const void*)w9747, "germanystation.js:97 function"},
{(const void*)w9763, "alpsview.js:7 lamp2"},
{(const void*)w9784, "alpsview.js:50 redtrain"},
{(const void*)w9800, "alpsview.js:66 function"},
{(const void*)w9879, "window.js:6 function"},
{(const void*)w9906, "germanysights.js:69 altfarm"},
{(const void*)w9992, "germanyland.js:42 terrace"},
{(const void*)w10023, "germanyland.js:71 function"},
{(const void*)w10056, "germanyregions.js:7 winter"},
{(const void*)w10075, "germanyregions.js:75 function"},
{(const void*)w10079, "germanylittles.js:5 cyc"},
{(const void*)w10081, "germanylittles.js:6 stripes3"},
{(const void*)w10196, "roadlamps.js:14 whiteAt"},
{(const void*)w10204, "groves.js:16 rimmed"},
{(const void*)w10219, "roadside.js:34 ground"},
{(const void*)w10220, "roadside.js:36 wet"},
{(const void*)w10256, "roadside.js:102 verge"},
{(const void*)w10261, "roadside.js:113 near"},
{(const void*)w10323, "townside.js:53 edge"},
{(const void*)w10441, "roadcars.js:86 bags"},
{(const void*)w10504, "roadfast.js:49 function"},
{(const void*)w10544, "roadyard.js:24 yardLamps"},
{(const void*)w10629, "roadroom.js:8 halfOf"},
{(const void*)w10770, "roadcount.js:7 kin2"},
{(const void*)w10914, "roadage.js:86 make"},
{(const void*)w10926, "roadage.js:99 pit3"},
{(const void*)w10996, "figure.js:16 phone"},
{(const void*)w11031, "figure.js:52 pee"},
{(const void*)w11059, "figure.js:80 tug"},
{(const void*)w11097, "figure.js:118 balance"},
{(const void*)w11152, "wildkin.js:89 at6"},
{(const void*)w11249, "stationkinds.js:90 function"},
{(const void*)w11338, "restplace.js:16 lookOf3"},
{(const void*)w11512, "stationlife.js:17 clamp8"},
{(const void*)w11522, "stationlife.js:45 function"},
{(const void*)w11625, "stationlife.js:177 function"},
{(const void*)w11727, "stationlife.js:263 tyre"},
{(const void*)w11792, "roadherd.js:22 function"},
{(const void*)w11896, "cloudpaint.js:64 function"},
{(const void*)w11918, "cloudpaint.js:156 wisp"},
{(const void*)w12000, "weather.js:67 put"},
{(const void*)w12019, "weather.js:105 name"},
{(const void*)w12023, "weather.js:132 floor"},
{(const void*)w12092, "wild.js:83 P15"},
{(const void*)w12182, "weatherview.js:122 mirror"},
{(const void*)w12283, "shopthings.js:121 basket"},
{(const void*)w12315, "shopwrecks.js:8 function"},
{(const void*)w12332, "shopwrecks.js:77 function"},
{(const void*)w12410, "roaddust.js:51 function"},
{(const void*)w12444, "light.js:14 lin1"},
{(const void*)w12529, "roadview.js:138 boulder"},
{(const void*)w12587, "alpssights.js:35 lakeferry"},
{(const void*)w12629, "alpssights.js:102 marble"},
{(const void*)w12800, "alpslittles.js:49 function"},
{(const void*)w12855, "tow.js:17 hexed"},
{(const void*)w13248, "nevadasights.js:112 sternwheeler"},
{(const void*)w13258, "nevadasights.js:123 function"},
{(const void*)w13312, "nevadalittles.js:16 doer"},
{(const void*)w13353, "nevadalittles.js:70 condor"},
{(const void*)w13365, "nevadalittles.js:87 busker"},
{(const void*)w13409, "nevadalittles.js:135 guardpost"},
{(const void*)w13431, "nevadalittles.js:162 swather"},
{(const void*)w13552, "africaplants.js:17 camel"},
{(const void*)w13601, "africahouses.js:6 day10"},
{(const void*)w13746, "africaview.js:30 function"},
{(const void*)w13782, "africaview.js:60 function"},
{(const void*)w13934, "asiaview.js:18 glow3"},
{(const void*)w14014, "asiaview.js:235 lampRow"},
{(const void*)w14051, "asiaview.js:328 function"},
{(const void*)w14129, "asiaplaces.js:16 function"},
{(const void*)w14215, "asiaplaces.js:233 oxcart"},
{(const void*)w14559, "floridaview.js:13 cars4"},
{(const void*)w14658, "floridaview.js:212 waterslides"},
{(const void*)w14766, "floridaplaces.js:30 dunes2"},
{(const void*)w14773, "floridaplaces.js:41 flat8"},
{(const void*)w14914, "floridaplaces.js:280 garrison"},
{(const void*)w14944, "floridacity.js:25 r"},
{(const void*)w15039, "moonlock.js:28 fresh2"},
{(const void*)w15073, "moonstamp.js:10 constructor"},
{(const void*)w15165, "moontown.js:61 function"},
{(const void*)w15177, "moontown.js:74 cloth2"},
{(const void*)w15206, "moontown.js:111 shed"},
{(const void*)w15245, "mooncity.js:27 up2"},
{(const void*)w15261, "mooncity.js:123 look"},
{(const void*)w15407, "moonrest.js:7 glowAt"},
{(const void*)w15427, "dreamview.js:25 leap2"},
{(const void*)w15531, "japankit.js:21 meadow2"},
{(const void*)w15635, "japantokyo.js:156 function"},
{(const void*)w15641, "japantokyo.js:163 villa"},
{(const void*)w15661, "japantowns.js:43 storehouse"},
{(const void*)w15694, "japanplaces.js:33 function"},
{(const void*)w15732, "japanplaces.js:69 waterwheel"},
{(const void*)w15744, "japanplaces.js:79 steamfield"},
{(const void*)w15817, "japanlittles.js:71 higanbana"},
{(const void*)w15837, "japanlittles.js:90 yukatas"},
{(const void*)w15883, "japanlittles.js:136 bearsign"},
{(const void*)w15893, "japanlittles.js:146 snowpoles"},
{(const void*)w15976, "japan.js:130 function"},
{(const void*)w16246, "portal.js:7 near9"},
{(const void*)w16608, "moon.js:116 function"},
{(const void*)f16763, "moon.js:235 plate6"},
{(const void*)w16776, "moon.js:244 u"},
{(const void*)w16801, "form3.js:95 constructor"},
{(const void*)w16832, "meet.js:1 arena"},
{(const void*)w16911, "skyline.js:5 florida"},
{(const void*)w16938, "scene.js:40 with"},
{(const void*)w16951, "scene.js:53 left"},
{(const void*)w16972, "scene.js:87 peg"},
{(const void*)f16994, "scene.js:131 f3"},
{(const void*)f17429, "out.js:62 ring7"},
{(const void*)w17432, "out.js:71 outOf"},
{(const void*)w17594, "folk.js:26 throws"},
{(const void*)w17616, "sunmap.js:21 all"},
{(const void*)w17665, "others.js:61 beam2"},
{(const void*)w17745, "view.js:58 function"},
{(const void*)w17788, "view.js:100 function"},
{(const void*)w17842, "cab.js:19 seat2"},
{(const void*)w17943, "scene.js:15 clamp21"},
{(const void*)w18016, "scene.js:284 skip"},
{(const void*)w18050, "scene.js:404 fetchGear"},
{(const void*)w18054, "scene.js:406 brigade"},
{(const void*)w18080, "scene.js:566 swapped"},
{(const void*)w18161, "crash.js:120 function"},
{(const void*)w18299, "profile.js:16 add"},
{(const void*)w18420, "link.js:65 after"},
{(const void*)w18450, "pace.js:9 carOf"},
{(const void*)w18487, "rivals.js:126 clear"},
{(const void*)w18527, "evening.js:16 headStart"},
{(const void*)w18529, "evening.js:20 constructor"},
{(const void*)w18530, "evening.js:21 net"},
{(const void*)w18542, "evening.js:48 guest"},
{(const void*)w18570, "crowd.js:28 expect"},
{(const void*)w18628, "crowd.js:232 function"},
{(const void*)w18653, "crowd.js:268 ctxOk"},
{(const void*)w18676, "surroundlife.js:6 at16"},
{(const void*)w18711, "surroundlife.js:41 function"},
{(const void*)w18730, "surroundlife.js:61 function"},
{(const void*)w18741, "surroundlife.js:73 function"},
{(const void*)w18746, "surroundlife.js:78 function"},
{(const void*)w18756, "surroundlife.js:89 function"},
{(const void*)w18763, "surroundlife.js:96 function"},
{(const void*)w18847, "surroundlife.js:185 function"},
{(const void*)w18935, "surround.js:66 function"},
{(const void*)w18993, "surround.js:128 function"},
{(const void*)w19007, "surround.js:142 function"},
{(const void*)w19052, "surround.js:181 sense"},
{(const void*)w19093, "surround.js:241 function"},
{(const void*)w19110, "surround.js:263 one11"},
{(const void*)w19127, "station.js:9 db2"},
{(const void*)w19135, "station.js:37 play"},
{(const void*)w19146, "station.js:62 function"},
{(const void*)w19185, "station.js:142 function"},
{(const void*)w19207, "station.js:169 shape"},
{(const void*)w19262, "radio.js:52 build"},
{(const void*)w19283, "announcer.js:39 function"},
{(const void*)w19328, "announcer.js:82 function"},
{(const void*)w19376, "announcer.js:128 way"},
{(const void*)w19383, "stage.js:22 X"},
{(const void*)w19418, "stage.js:114 screen"},
{(const void*)w19463, "venue.js:36 roofed"},
{(const void*)w19498, "venue.js:92 function"},
{(const void*)w19541, "venue.js:147 function"},
{(const void*)w19696, "reins.js:16 free"},
{(const void*)w19759, "roadfeel.js:11 say6"},
{(const void*)f19886, "tour.js:271 filling"},
{(const void*)w20009, "pad.js:25 layout3"},
{(const void*)w20015, "pad.js:33 layout"},
{(const void*)w20041, "pad.js:73 function"},
{(const void*)f20044, "pad.js:78 on14"},
{(const void*)w20053, "rumble.js:14 test"},
{(const void*)w20107, "heat.js:39 function"},
{(const void*)w20219, "story.js:156 lines"},
{(const void*)w20259, "story.js:237 none"},
{(const void*)w20308, "story.js:312 tease"},
{(const void*)w20343, "story.js:368 ask"},
{(const void*)w20413, "story.js:505 open8"},
{(const void*)w20417, "story.js:508 function"},
{(const void*)w20484, "career.js:172 him"},
{(const void*)w20565, "career.js:317 dealer"},
{(const void*)w20717, "career.js:556 inspect"},
{(const void*)w20790, "career.js:630 dial"},
{(const void*)w20818, "career.js:653 weekly"},
{(const void*)w20820, "career.js:654 function"},
{(const void*)w20931, "career.js:1012 function"},
{(const void*)w20940, "career.js:1015 function"},
{(const void*)w21194, "shopcar.js:40 function"},
{(const void*)w21263, "shopollie.js:1 fits"},
{(const void*)w21338, "shopollie.js:101 function"},
{(const void*)w21407, "shopollie.js:180 at"},
{(const void*)w21456, "shophome.js:1 STORIES"},
{(const void*)w21569, "shophome.js:77 function"},
{(const void*)w21570, "shophome.js:80 function"},
{(const void*)w21604, "shophome.js:100 function"},
{(const void*)w21616, "shophome.js:123 at"},
{(const void*)w21653, "shophome.js:141 function"},
{(const void*)w21671, "shopshed.js:5 function"},
{(const void*)w21807, "shopacts.js:9 nutAt"},
{(const void*)w21862, "shoplife.js:25 function"},
{(const void*)w21893, "shoplife.js:35 function"},
{(const void*)w21940, "shoplife.js:49 function"},
{(const void*)w21993, "shopvoice.js:81 quiet3"},
{(const void*)w22001, "shopsound.js:21 ctx"},
{(const void*)f22195, "shopdeal.js:16 has10"},
{(const void*)w22298, "shopfilm.js:43 function"},
{(const void*)w22365, "firstplaces.js:104 box"},
{(const void*)w22438, "firstevening.js:61 frame"},
{(const void*)w22454, "firstevening.js:96 place"},
{(const void*)w22478, "firstevening.js:153 function"},
{(const void*)w22633, "lastweek.js:92 cup"},
{(const void*)w22649, "weekcard.js:34 tarmac2"},
{(const void*)w22801, "weekcard.js:170 live"},
{(const void*)w22842, "weekcard.js:191 function"},
{(const void*)w22956, "storyart.js:92 function"},
{(const void*)w22986, "storyart.js:104 back"},
{(const void*)w23041, "storyart.js:132 function"},
{(const void*)w23110, "storyart.js:174 function"},
{(const void*)w23241, "storyart.js:220 function"},
{(const void*)w23308, "storyview.js:35 card"},
{(const void*)w23357, "roadpages.js:36 pays"},
{(const void*)w23474, "roadcards.js:102 out"},
{(const void*)w23503, "careerview.js:12 function"},
{(const void*)w23592, "careerview.js:157 function"},
{(const void*)w23593, "careerview.js:157 function"},
{(const void*)w23686, "careerview.js:263 season"},
{(const void*)w23723, "storyvoice.js:15 function"},
{(const void*)w23789, "main.js:134 function"},
{(const void*)w23976, "main.js:391 function"},
{(const void*)w23977, "main.js:391 function"},
{(const void*)w24037, "main.js:435 function"},
{(const void*)w24137, "main.js:522 nextTab"},
{(const void*)w24213, "main.js:584 heatBest"},
{(const void*)w24292, "main.js:634 function"},
{(const void*)w24308, "main.js:639 function"},
{(const void*)w24344, "main.js:820 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
