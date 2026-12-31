#include "game.hpp"
// fittings 9827
Value f29(Value w_7799, Value t_7800, double a2_7801, double b_7802, Value K_7803) { Globals& G = *now_; if (missing(K_7803)) K_7803 = ({ const Value t347[] = {w_7799, t_7800}; call(G.kitOf2_362, undefined, t347, uint32_t(2)); }); 
Value l_7804 = Value(array()); double len2_7805 = ({ Value t348 = get(t_7800, NM(76), SITE(245)); (num(t348) - num(get(t_7800, NM(78), SITE(246)))); });
if ((len2_7805 > 180.0)) {
(void)({ Value t349 = get(K_7803, NM(110), SITE(247)); double t350 = Jmin((num(get(K_7803, NM(110), SITE(248))) * 0.5), (len2_7805 * 0.5)); f30(t349, t350, listed({get(K_7803, NM(111), SITE(249))}), TX(58), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
}
(void)({ Value t351 = get(K_7803, NM(112), SITE(250)); f30(t351, Jmin(64.0, (len2_7805 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(59), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
(void)({ Value t352 = get(K_7803, NM(113), SITE(251)); f30(t352, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(60), a2_7801, t_7800, len2_7805, b_7802, l_7804); });
return l_7804;
}
// box 11149
Value w146(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8599 = c[0]; Value b_8600 = c[1]; Value w_8601 = c[2]; Value h4_8602 = c[3]; Value q2_8603 = c[4]; Value t1349 = c[5]; if (t1349.undef()) t1349 = Value(true); Value s2_8604 = t1349; 
(void)({ const Value t1350 = P15_8588->v; ({ const Value t1351[] = {listed({listed({a2_8599, b_8600}), listed({add(a2_8599, w_8601), b_8600}), listed({add(a2_8599, w_8601), add(b_8600, h4_8602)}), listed({a2_8599, add(b_8600, h4_8602)})}), q2_8603, s2_8604}; invoke(t1350, NM(275), SITE(924), t1351, uint32_t(3)); }); });
return undefined;
}
// gable 11215
Value w155(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]);  Value a2_8646 = c[0]; Value b_8647 = c[1]; Value w_8648 = c[2]; Value h4_8649 = c[3]; Value rise_8650 = c[4]; Value wall5_8651 = c[5]; Value roof5_8652 = c[6]; Value t1422 = c[7]; if (t1422.undef()) t1422 = Value(0.4); Value ov4_8653 = t1422; 
(void)({ const Value t1423 = P15_8588->v; ({ const Value t1424[] = {listed({listed({a2_8646, b_8647}), listed({a2_8646, add(b_8647, h4_8649)}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(b_8647, h4_8649), rise_8650)}), listed({add(a2_8646, w_8648), add(b_8647, h4_8649)}), listed({add(a2_8646, w_8648), b_8647})}), wall5_8651}; invoke(t1423, NM(275), SITE(959), t1424, uint32_t(2)); }); });
double k_8654 = (num(rise_8650) / (num(w_8648) / 2.0)); double t_8655 = Jmax(0.32, (0.9 / m3_8575));
(void)({ const Value t1425 = P15_8588->v; ({ const Value t1426[] = {listed({listed({Value((num(a2_8646) - num(ov4_8653))), Value(({ Value t1427 = add(b_8647, h4_8649); (num(t1427) - (num(ov4_8653) * k_8654)); }))}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(b_8647, h4_8649), rise_8650)}), listed({add(add(a2_8646, w_8648), ov4_8653), Value(({ Value t1428 = add(b_8647, h4_8649); (num(t1428) - (num(ov4_8653) * k_8654)); }))}), listed({add(add(a2_8646, w_8648), ov4_8653), Value((({ Value t1429 = add(b_8647, h4_8649); (num(t1429) - (num(ov4_8653) * k_8654)); }) + t_8655))}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(add(b_8647, h4_8649), rise_8650), Value((t_8655 * 1.3)))}), listed({Value((num(a2_8646) - num(ov4_8653))), Value((({ Value t1430 = add(b_8647, h4_8649); (num(t1430) - (num(ov4_8653) * k_8654)); }) + t_8655))})}), ({ const Value t1431 = P15_8588->v; ({ const Value t1432[] = {roof5_8652}; invoke(t1431, NM(279), SITE(960), t1432, uint32_t(1)); }); })}; invoke(t1425, NM(275), SITE(961), t1426, uint32_t(2)); }); });
return undefined;
}
// function 15328
Value w265(const Call& c) { (void)c;      
return Value(0.0);
}
// box10 16468
Value f286(double x_9862, double y_9863, double u_9864, double v_9865, Value q2_9866, double up6_9867, Value P15_9844, Value a2_9845, double b_9846, Value K_9843, Value L3_9851, Value on13_9850) { 
return ({ const Value t4024 = P15_9844; ({ const Value t4025[] = {add(a2_9845, Value(x_9862)), Value((b_9846 + y_9863)), Value(u_9864), Value(v_9865), f283(q2_9866, up6_9867, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4024, NM(113), SITE(2567), t4025, uint32_t(6)); }); });
}
// near13 20371
Value f405(Value id_10559, Box* N8_10123, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
double j_10560 = std::floor((num(id_10559) / num(N8_10123->v))); double i_10561 = (num(id_10559) - (j_10560 * num(N8_10123->v))); Value l_10562 = f399(Value(j_10560), journeys9_10115, JOURNEYS_10109, seed2_10105);
return (((i_10561 < 0.0) || less(Value(i_10561), lengthOf(l_10562, SITE(3431)), 3)) ? null : element(l_10562, i_10561));
}
// joint3 20396
Value f420(Value c2_10596, Box* levels_10116, Box* wished_10129, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return ({ Value t5420 = f415(get(c2_10596, NM(382), SITE(3476)), levels_10116, wished_10129, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5420, get(c2_10596, NM(141), SITE(3477))); });
}
// function 20398
Value w426(const Call& c) { (void)c;   const Value key7_10602 = c.fn->held_()[0];  Value q2_10604 = c[0]; 
return Value(equal(f423(element(q2_10604, 0.0)), key7_10602));
}
// function 26237
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value q2_11968 = c[0]; 
Value P15_11969 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11969, get(q2_11968, NM(274), SITE(4826)), ax2_11952, undefined);
Value n3_11970 = ({ const Value t7674 = get(P15_11969, NM(300), SITE(4827)); invoke(t7674, NM(573), SITE(4828), nullptr, uint32_t(0)); }); Value X_11971 = ({ const Value t7675 = n3_11970; ({ const Value t7676[] = {Value(function(w613, "", 1, {}, 2))}; invoke(t7675, NM(16), SITE(4829), t7676, uint32_t(1)); }); }); Value Y_11972 = ({ const Value t7677 = n3_11970; ({ const Value t7678[] = {Value(function(w614, "", 1, {}, 2))}; invoke(t7677, NM(16), SITE(4830), t7678, uint32_t(1)); }); }); Value b_11973 = listed({({ const Value t7679 = global(NM(14), SITE(4831)); ({ Arr* t7680 = array(1); spread(t7680, X_11971); const Value t7680r = invoke(t7679, NM(252), SITE(4832), t7680->a, uint32_t(t7680->n)); keep(t7680); t7680r; }); }), ({ const Value t7681 = global(NM(14), SITE(4833)); ({ Arr* t7682 = array(1); spread(t7682, Y_11972); const Value t7682r = invoke(t7681, NM(252), SITE(4834), t7682->a, uint32_t(t7682->n)); keep(t7682); t7682r; }); }), ({ const Value t7683 = global(NM(14), SITE(4835)); ({ Arr* t7684 = array(1); spread(t7684, X_11971); const Value t7684r = invoke(t7683, NM(251), SITE(4836), t7684->a, uint32_t(t7684->n)); keep(t7684); t7684r; }); }), ({ const Value t7685 = global(NM(14), SITE(4837)); ({ Arr* t7686 = array(1); spread(t7686, Y_11972); const Value t7686r = invoke(t7685, NM(251), SITE(4838), t7686->a, uint32_t(t7686->n)); keep(t7686); t7686r; }); })}); Value p_11974 = f607(get(q2_11968, NM(274), SITE(4839)), ax2_11952); Value o_11975 = ({ const Value t7687[] = {p_11974}; construct(global(NM(397), SITE(4840)), t7687, uint32_t(1)); });
(void)({ const Value t7688 = o_11975; ({ const Value t7689[] = {Value((num(element(b_11973, 0.0)) - 60.0)), Value((num(element(b_11973, 1.0)) - 60.0)), Value((({ Value t7690 = element(b_11973, 2.0); (num(t7690) - num(element(b_11973, 0.0))); }) + 120.0)), Value((({ Value t7691 = element(b_11973, 3.0); (num(t7691) - num(element(b_11973, 1.0))); }) + 120.0))}; invoke(t7688, NM(245), SITE(4841), t7689, uint32_t(4)); }); });
return ({ Obj* t7692 = object(4); copyInto(t7692, q2_11968); t7692->put(NM(254), p_11974); t7692->put(NM(143), o_11975); t7692->put(NM(127), b_11973); Value{t7692}; });
}
// function 27919
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const double id_12519 = num(c.fn->held_()[0]); const Value c2_12514 = c.fn->held_()[1]; const Value T5_12517 = c.fn->held_()[2]; const Value look7_12518 = c.fn->held_()[3];  Value p_12521 = c[0]; Value i_12522 = c[1]; 
if (less(({ const Value t9617[] = {Value(id_12519), Value(56.0), i_12522}; call(G.hash_260, undefined, t9617, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t9619 = element(p_12521, 0.0); Value t9620 = element(p_12521, 1.0); Value t9621 = add(Value((id_12519 * 7.0)), i_12522); f695(c2_12514, T5_12517, t9619, t9620, t9621, look7_12518, made(SHAPE(107), {({ const Value t9618 = element(p_12521, 2.0); !t9618.none() ? t9618 : Value(2.0); })})); });
}
return undefined;
}
// at15 27955
Value f700(double e_12548, Value R5_12529, double turn6_12532) { Globals& G = *now_; 
return (truthy(get(R5_12529, NM(722), SITE(6404))) ? listed({({ Value t9707 = element(get(R5_12529, NM(722), SITE(6399)), 0.0); add(t9707, Value(({ Value t9706 = ({ const Value t9705[] = {Value((turn6_12532 + e_12548))}; call(G.cos_999, undefined, t9705, uint32_t(1)); }); (num(t9706) * num(element(get(R5_12529, NM(722), SITE(6400)), 2.0))); }))); }), ({ Value t9710 = element(get(R5_12529, NM(722), SITE(6401)), 1.0); add(t9710, Value(({ Value t9709 = ({ const Value t9708[] = {Value((turn6_12532 + e_12548))}; call(G.sin_998, undefined, t9708, uint32_t(1)); }); (num(t9709) * num(element(get(R5_12529, NM(722), SITE(6402)), 2.0))); }))); })}) : get(R5_12529, NM(209), SITE(6403)));
}
// line9 28139
Value f710(Value Xa_12609, Value Ha_12610, Value Xb_12611, Value Hb_12612) { 
double g3_12613 = ({ double t9776 = (num(Hb_12612) - num(Ha_12610)); (t9776 / (num(Xb_12611) - num(Xa_12609))); });
return listed({Value(g3_12613), Value(function(w711, "", 1, {Ha_12610, Value(g3_12613), Xa_12609}, 2))});
}
// manners 29110
Value f731(Value land2_12817) { Globals& G = *now_; 
Value T5_12818 = get(land2_12817, NM(748), SITE(6983)); Value D10_12819 = ({ const Value t10366 = ({ Value t10365 = G.PLACES2_1074; element(t10365, get(T5_12818, NM(749), SITE(6984))); }); truthy(t10366) ? t10366 : get(G.PLACES2_1074, NM(717), SITE(6985)); }); Value out10_12820 = ({ Obj* t10367 = object(2); copyInto(t10367, D10_12819); copyInto(t10367, T5_12818); Value{t10367}; });
for (Walk t10368(listed({TX(633), TX(634), TX(635), TX(636), TX(637), TX(638)})); t10368.next();) { Value k_12821 = t10368.now();
if (truthy(({ const Value t10369 = element(D10_12819, k_12821); !truthy(t10369) ? t10369 : Value(!equal(element(T5_12818, k_12821), null)); }))) {
(void)({ const Value t10371 = ({ Obj* t10370 = object(2); copyInto(t10370, element(D10_12819, k_12821)); copyInto(t10370, element(T5_12818, k_12821)); Value{t10370}; }); put(out10_12820, k_12821, t10371); t10371; });
}
}
if (truthy(({ const Value t10372 = get(out10_12820, NM(750), SITE(6986)); !truthy(t10372) ? t10372 : get(out10_12820, NM(751), SITE(6987)); }))) {
{
Value C6_12822 = get(out10_12820, NM(751), SITE(6988)); Value mix40_12823 = Value(object());
for (Keys t10373(get(out10_12820, NM(750), SITE(6989))); t10373.next();) { Value k_12824 = t10373.now();
{
Value l_12825 = ({ const Value t10374 = element(get(out10_12820, NM(750), SITE(6990)), k_12824); ({ const Value t10375[] = {Value(function(w732, "", 1, {}, 2))}; invoke(t10374, NM(53), SITE(6991), t10375, uint32_t(1)); }); }); Value all6_12826 = ({ const Value t10376 = l_12825; ({ const Value t10377[] = {Value(function(w733, "", 2, {}, 2)), Value(0.0)}; invoke(t10376, NM(470), SITE(6992), t10377, uint32_t(2)); }); }); Value q2_12827 = (equal(k_12824, TX(207)) ? get(C6_12822, NM(444), SITE(6993)) : (equal(k_12824, TX(61)) ? Value((num(get(C6_12822, NM(61), SITE(6994))) * 0.5)) : get(C6_12822, NM(61), SITE(6995))));
(void)({ const Value t10380 = ({ Arr* t10378 = array(2); spread(t10378, l_12825); t10378->push(listed({TX(639), Value(({ double t10379 = (num(all6_12826) * num(q2_12827)); (t10379 / (1.0 - num(q2_12827))); })), Value((equal(k_12824, TX(207)) ? 0.82 : 0.93))})); Value{t10378}; }); put(mix40_12823, k_12824, t10380); t10380; });
}
}
(void)({ const Value t10381 = mix40_12823; set(out10_12820, NM(750), t10381, SITE(6996)); t10381; });
}
}
if (!truthy(get(land2_12817, NM(499), SITE(6997)))) {
{
(void)({ const Value t10383 = ({ const Value t10382 = get(T5_12818, NM(752), SITE(6998)); truthy(t10382) ? t10382 : null; }); set(out10_12820, NM(752), t10383, SITE(6999)); t10383; });
(void)({ const Value t10384 = null; set(out10_12820, NM(753), t10384, SITE(7000)); t10384; });
}
}
return out10_12820;
}
// tail3 34670
Value f904(Value q2_13422, Value R5_13471, bool step4_13430, double ph_13456, Value T5_13429, Value id_13428, bool fine_13431, Value itch_13448, Value o_13421, double tilt2_13466, double m3_13425, Value base10_13439, Box* c2_13416, Value pat_13440, Value other2_13441, Value al_13454, Value line9_13435, double lw_13434, bool near13_13432) { Globals& G = *now_; 
Value t_13603 = get(q2_13422, NM(665), SITE(8424)); Value p_13604 = ({ Arr* t12784 = array(1); spread(t12784, get(t_13603, NM(254), SITE(8425))); const Value t12784r = call(R5_13471, undefined, t12784->a, uint32_t(t12784->n)); keep(t12784); t12784r; });
const Value t12785 = listOf(get(t_13603, NM(248), SITE(8426))); Value dx_13605 = element(t12785, 0.0); Value dy_13606 = element(t12785, 1.0);
double sw_13607 = ({ double t12792 = (step4_13430 ? (0.12 * num(({ const Value t12786[] = {Value((ph_13456 * G.TAU17_1213))}; call(G.sin3_1214, undefined, t12786, uint32_t(1)); }))) : 0.0); (t12792 + (truthy(get(t_13603, NM(942), SITE(8429))) ? (0.3 * num(({ const Value t12787[] = {add(Value((num(T5_13429) * 1.6)), id_13428)}; call(G.sin3_1214, undefined, t12787, uint32_t(1)); }))) : (fine_13431 ? (({ Value t12791 = ({ const Value t12788[] = {T5_13429, id_13428, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1253, undefined, t12788, uint32_t(8)); }); (num(t12791) * num(({ const Value t12789[] = {Value((num(T5_13429) * (truthy(({ const Value t12790 = get(t_13603, NM(941), SITE(8427)); truthy(t12790) ? t12790 : get(t_13603, NM(162), SITE(8428)); })) ? 5.0 : 9.0)))}; call(G.sin3_1214, undefined, t12789, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_13608 = (truthy(({ const Value t12796 = ({ const Value t12795 = get(q2_13422, NM(943), SITE(8431)); !truthy(t12795) ? t12795 : Value(!step4_13430); }); !truthy(t12796) ? t12796 : Value(!truthy(itch_13448)); })) ? (num(({ const Value t12793[] = {Value((num(({ const Value t12794 = get(o_13421, NM(909), SITE(8430)); truthy(t12794) ? t12794 : Value(0.0); })) * 1.7))}; call(G.sin3_1214, undefined, t12793, uint32_t(1)); })) * 0.16) : 0.0); double a2_13609 = (sw_13607 + wagd_13608); Value l_13610 = ({ const Value t12797[] = {dx_13605, dy_13606}; call(G.hypot3_1221, undefined, t12797, uint32_t(2)); }); Value b_13611 = ({ Value t12799 = add(add(({ const Value t12798[] = {dy_13606, dx_13605}; call(G.atan2_1220, undefined, t12798, uint32_t(2)); }), Value(a2_13609)), Value((tilt2_13466 * 0.6))); add(t12799, Value((truthy(get(o_13421, NM(917), SITE(8432))) ? (-0.5) : 0.0))); }); Value ex_13612 = ({ Value t12801 = element(p_13604, 0.0); add(t12801, Value((num(({ const Value t12800[] = {b_13611}; call(G.cos3_1215, undefined, t12800, uint32_t(1)); })) * num(l_13610)))); }); Value ey_13613 = ({ const Value t12802[] = {Value(0.03), ({ Value t12804 = element(p_13604, 1.0); add(t12804, Value((num(({ const Value t12803[] = {b_13611}; call(G.sin3_1214, undefined, t12803, uint32_t(1)); })) * num(l_13610)))); })}; call(G.max3_1217, undefined, t12802, uint32_t(2)); }); double mx_13614 = ({ Value t12806 = ({ Value t12805 = element(p_13604, 0.0); add(t12805, Value((num(dx_13605) * 0.5))); }); (num(t12806) - (less(dy_13606, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_13615 = ({ Value t12808 = ({ Value t12807 = element(p_13604, 1.0); add(t12807, Value((num(dy_13606) * 0.5))); }); add(t12808, Value((less(dy_13606, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_13616 = ({ const Value t12809[] = {get(t_13603, NM(4), SITE(8433)), Value((0.7 / m3_13425))}; call(G.max3_1217, undefined, t12809, uint32_t(2)); });
(void)({ const Value t12810 = base10_13439; set(c2_13416->v, NM(179), t12810, SITE(8434)); t12810; });
(void)({ const Value t12811 = base10_13439; set(c2_13416->v, NM(27), t12811, SITE(8435)); t12811; });
if (truthy(({ const Value t12814 = ({ const Value t12813 = ({ const Value t12812 = get(t_13603, NM(944), SITE(8436)); truthy(t12812) ? t12812 : get(t_13603, NM(162), SITE(8437)); }); truthy(t12813) ? t12813 : get(t_13603, NM(930), SITE(8438)); }); truthy(t12814) ? t12814 : get(t_13603, NM(664), SITE(8439)); }))) {
{
Value n3_13617 = listed({Value((-(num(ey_13613) - num(element(p_13604, 1.0))))), Value((num(ex_13612) - num(element(p_13604, 0.0))))}); Value d_13618 = ({ const Value t12816 = ({ Arr* t12815 = array(1); spread(t12815, n3_13617); const Value t12815r = call(G.hypot3_1221, undefined, t12815->a, uint32_t(t12815->n)); keep(t12815); t12815r; }); truthy(t12816) ? t12816 : Value(1.0); }); double u_13619 = ((num(element(n3_13617, 0.0)) / num(d_13618)) * num(w_13616)); double v_13620 = ((num(element(n3_13617, 1.0)) / num(d_13618)) * num(w_13616));
(void)({ const Value t12817 = c2_13416->v; invoke(t12817, NM(180), SITE(8440), nullptr, uint32_t(0)); });
(void)({ const Value t12818 = c2_13416->v; ({ const Value t12819[] = {add(element(p_13604, 0.0), Value(0.06)), element(p_13604, 1.0)}; invoke(t12818, NM(187), SITE(8441), t12819, uint32_t(2)); }); });
(void)({ const Value t12820 = c2_13416->v; ({ const Value t12821[] = {Value((mx_13614 + (u_13619 * 1.5))), add(my_13615, Value((v_13620 * 1.5))), ex_13612, ey_13613}; invoke(t12820, NM(243), SITE(8442), t12821, uint32_t(4)); }); });
(void)({ const Value t12822 = c2_13416->v; ({ const Value t12823[] = {Value((mx_13614 - (u_13619 * 1.5))), Value((num(my_13615) - (v_13620 * 1.5))), add(element(p_13604, 0.0), Value(0.05)), Value((num(element(p_13604, 1.0)) - 0.05))}; invoke(t12822, NM(243), SITE(8443), t12823, uint32_t(4)); }); });
(void)({ const Value t12824 = c2_13416->v; invoke(t12824, NM(185), SITE(8444), nullptr, uint32_t(0)); });
(void)({ Value t12827 = c2_13416->v; ({ const Value t12826 = (truthy(get(t_13603, NM(162), SITE(8445))) ? (equal(pat_13440, TX(795)) ? other2_13441 : ({ const Value t12825[] = {base10_13439, TX(775), Value((equal(pat_13440, TX(780)) ? 0.2 : 0.6))}; call(G.blend3_1228, undefined, t12825, uint32_t(3)); })) : base10_13439); set(t12827, NM(27), t12826, SITE(8446)); t12826; }); });
if (fine_13431) {
{
(void)({ Value t12829 = c2_13416->v; ({ const double t12828 = (num(al_13454) * 0.55); set(t12829, NM(30), Value(t12828), SITE(8447)); t12828; }); });
(void)({ const Value t12830 = line9_13435; set(c2_13416->v, NM(179), t12830, SITE(8448)); t12830; });
(void)({ const double t12831 = (lw_13434 * 2.0); set(c2_13416->v, NM(183), Value(t12831), SITE(8449)); t12831; });
(void)({ const Value t12832 = c2_13416->v; invoke(t12832, NM(184), SITE(8450), nullptr, uint32_t(0)); });
(void)({ const Value t12833 = al_13454; set(c2_13416->v, NM(30), t12833, SITE(8451)); t12833; });
}
}
(void)({ const Value t12834 = c2_13416->v; invoke(t12834, NM(182), SITE(8452), nullptr, uint32_t(0)); });
if (truthy(({ const Value t12835 = get(t_13603, NM(559), SITE(8453)); !truthy(t12835) ? t12835 : Value(fine_13431); }))) {
{
(void)({ const Value t12836 = c2_13416->v; invoke(t12836, NM(35), SITE(8454), nullptr, uint32_t(0)); });
(void)({ const Value t12837 = c2_13416->v; invoke(t12837, NM(317), SITE(8455), nullptr, uint32_t(0)); });
(void)({ const Value t12838 = c2_13416->v; invoke(t12838, NM(180), SITE(8456), nullptr, uint32_t(0)); });
(void)({ const Value t12839 = c2_13416->v; ({ const Value t12840[] = {ex_13612, ey_13613, Value((num(l_13610) * 0.3)), Value(0.0), Value(G.TAU17_1213)}; invoke(t12839, NM(196), SITE(8457), t12840, uint32_t(5)); }); });
(void)({ Value t12844 = c2_13416->v; ({ const Value t12843 = (truthy(get(o_13421, NM(318), SITE(8461))) ? ({ const Value t12841 = o_13421; ({ const Value t12842[] = {get(t_13603, NM(559), SITE(8458))}; invoke(t12841, NM(318), SITE(8459), t12842, uint32_t(1)); }); }) : get(t_13603, NM(559), SITE(8460))); set(t12844, NM(27), t12843, SITE(8462)); t12843; }); });
(void)({ const Value t12845 = c2_13416->v; invoke(t12845, NM(182), SITE(8463), nullptr, uint32_t(0)); });
(void)({ const Value t12846 = c2_13416->v; invoke(t12846, NM(40), SITE(8464), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12847 = get(t_13603, NM(220), SITE(8465)); !truthy(t12847) ? t12847 : Value(fine_13431); }))) {
{
(void)({ const Value t12848 = c2_13416->v; invoke(t12848, NM(35), SITE(8466), nullptr, uint32_t(0)); });
(void)({ const Value t12849 = c2_13416->v; invoke(t12849, NM(317), SITE(8467), nullptr, uint32_t(0)); });
(void)({ Value t12852 = c2_13416->v; ({ const Value t12851 = ({ const Value t12850[] = {base10_13439, TX(775), Value(0.7)}; call(G.blend3_1228, undefined, t12850, uint32_t(3)); }); set(t12852, NM(179), t12851, SITE(8468)); t12851; }); });
(void)({ Value t12854 = c2_13416->v; ({ const double t12853 = (num(l_13610) * 0.09); set(t12854, NM(183), Value(t12853), SITE(8469)); t12853; }); });
{ double i_13621 = 1.0;
for (; (i_13621 < 6.0); (i_13621 = (i_13621 + 1.0))) {
{
double f3_13622 = (i_13621 / 5.4); Value X_13623 = ({ const Value t12856[] = {element(p_13604, 0.0), ex_13612, Value(f3_13622)}; call(G.mix3_257, undefined, t12856, uint32_t(3)); }); Value Y_13624 = ({ const Value t12857[] = {element(p_13604, 1.0), ey_13613, Value(f3_13622)}; call(G.mix3_257, undefined, t12857, uint32_t(3)); });
(void)({ const Value t12858 = c2_13416->v; invoke(t12858, NM(180), SITE(8470), nullptr, uint32_t(0)); });
(void)({ const Value t12859 = c2_13416->v; ({ const Value t12860[] = {add(X_13623, Value((u_13619 * 2.4))), add(Y_13624, Value((v_13620 * 2.4)))}; invoke(t12859, NM(187), SITE(8471), t12860, uint32_t(2)); }); });
(void)({ const Value t12861 = c2_13416->v; ({ const Value t12862[] = {Value((num(X_13623) - (u_13619 * 2.4))), Value((num(Y_13624) - (v_13620 * 2.4)))}; invoke(t12861, NM(186), SITE(8472), t12862, uint32_t(2)); }); });
(void)({ const Value t12863 = c2_13416->v; invoke(t12863, NM(184), SITE(8473), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12864 = c2_13416->v; invoke(t12864, NM(40), SITE(8474), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_13603, NM(48), SITE(8475)))) {
{
(void)({ const Value t12865 = c2_13416->v; invoke(t12865, NM(180), SITE(8476), nullptr, uint32_t(0)); });
(void)({ const Value t12866 = c2_13416->v; ({ const Value t12867[] = {add(element(p_13604, 0.0), Value(0.06)), add(element(p_13604, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t12866, NM(196), SITE(8477), t12867, uint32_t(5)); }); });
(void)({ Value t12869 = c2_13416->v; ({ const double t12868 = (num(w_13616) * 1.6); set(t12869, NM(183), Value(t12868), SITE(8478)); t12868; }); });
(void)({ const Value t12870 = c2_13416->v; invoke(t12870, NM(184), SITE(8479), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t12871 = c2_13416->v; invoke(t12871, NM(180), SITE(8480), nullptr, uint32_t(0)); });
(void)({ const Value t12872 = c2_13416->v; ({ const Value t12873[] = {add(element(p_13604, 0.0), Value(0.06)), add(element(p_13604, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t12872, NM(196), SITE(8481), t12873, uint32_t(5)); }); });
(void)({ const Value t12874 = other2_13441; set(c2_13416->v, NM(179), t12874, SITE(8482)); t12874; });
(void)({ Value t12876 = c2_13416->v; ({ const double t12875 = (num(w_13616) * 0.6); set(t12876, NM(183), Value(t12875), SITE(8483)); t12875; }); });
(void)({ const Value t12877 = c2_13416->v; invoke(t12877, NM(184), SITE(8484), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_13603, NM(945), SITE(8485)))) {
{
(void)({ const Value t12878 = c2_13416->v; invoke(t12878, NM(180), SITE(8486), nullptr, uint32_t(0)); });
(void)({ const Value t12879 = c2_13416->v; ({ const Value t12880[] = {add(element(p_13604, 0.0), Value(0.03)), element(p_13604, 1.0)}; invoke(t12879, NM(187), SITE(8487), t12880, uint32_t(2)); }); });
(void)({ const Value t12881 = c2_13416->v; ({ const Value t12882[] = {Value((num(element(p_13604, 0.0)) - 0.16)), add(element(p_13604, 1.0), Value(0.02)), Value((num(element(p_13604, 0.0)) - 0.13)), add(element(p_13604, 1.0), Value(0.16)), Value((num(element(p_13604, 0.0)) - 0.06)), add(element(p_13604, 1.0), Value(0.1))}; invoke(t12881, NM(244), SITE(8488), t12882, uint32_t(6)); }); });
(void)({ const Value t12883 = c2_13416->v; ({ const Value t12884[] = {Value((num(element(p_13604, 0.0)) - 0.02)), add(element(p_13604, 1.0), Value(0.04)), Value((num(element(p_13604, 0.0)) - 0.12)), Value((num(element(p_13604, 1.0)) - 0.02)), Value((num(element(p_13604, 0.0)) - 0.17)), add(add(element(p_13604, 1.0), Value(0.05)), Value((0.03 * a2_13609)))}; invoke(t12883, NM(244), SITE(8489), t12884, uint32_t(6)); }); });
(void)({ const Value t12885 = w_13616; set(c2_13416->v, NM(183), t12885, SITE(8490)); t12885; });
(void)({ const Value t12886 = c2_13416->v; invoke(t12886, NM(184), SITE(8491), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t12887 = c2_13416->v; invoke(t12887, NM(180), SITE(8492), nullptr, uint32_t(0)); });
(void)({ const Value t12888 = c2_13416->v; ({ const Value t12889[] = {add(element(p_13604, 0.0), Value(0.04)), Value((num(element(p_13604, 1.0)) - 0.01))}; invoke(t12888, NM(187), SITE(8493), t12889, uint32_t(2)); }); });
(void)({ const Value t12890 = c2_13416->v; ({ const Value t12891[] = {Value(mx_13614), my_13615, ex_13612, ey_13613}; invoke(t12890, NM(243), SITE(8494), t12891, uint32_t(4)); }); });
(void)({ Value t12893 = c2_13416->v; ({ const double t12892 = (num(w_13616) * 1.7); set(t12893, NM(183), Value(t12892), SITE(8495)); t12892; }); });
(void)({ const Value t12894 = c2_13416->v; invoke(t12894, NM(184), SITE(8496), nullptr, uint32_t(0)); });
if (truthy(get(t_13603, NM(941), SITE(8497)))) {
{
(void)({ const Value t12895 = c2_13416->v; invoke(t12895, NM(180), SITE(8498), nullptr, uint32_t(0)); });
(void)({ const Value t12896 = c2_13416->v; ({ const Value t12897[] = {ex_13612, Value((num(ey_13613) - (num(get(t_13603, NM(941), SITE(8499))) * 0.6))), Value((num(get(t_13603, NM(941), SITE(8500))) * 0.7)), Value((num(get(t_13603, NM(941), SITE(8501))) * 1.7)), Value((a2_13609 * 0.5)), Value(0.0), Value(G.TAU17_1213)}; invoke(t12896, NM(181), SITE(8502), t12897, uint32_t(7)); }); });
(void)({ Value t12900 = c2_13416->v; ({ const Value t12899 = ({ const Value t12898[] = {base10_13439, TX(814), Value(0.5)}; call(G.blend3_1228, undefined, t12898, uint32_t(3)); }); set(t12900, NM(27), t12899, SITE(8503)); t12899; }); });
(void)({ const Value t12901 = c2_13416->v; invoke(t12901, NM(182), SITE(8504), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_13603, NM(946), SITE(8505)))) {
{
(void)({ const Value t12902 = c2_13416->v; invoke(t12902, NM(180), SITE(8506), nullptr, uint32_t(0)); });
(void)({ const Value t12903 = c2_13416->v; ({ const Value t12904[] = {ex_13612, ey_13613, get(t_13603, NM(946), SITE(8507)), Value(0.0), Value(G.TAU17_1213)}; invoke(t12903, NM(196), SITE(8508), t12904, uint32_t(5)); }); });
(void)({ const Value t12905 = c2_13416->v; invoke(t12905, NM(182), SITE(8509), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12907 = ({ const Value t12906 = get(t_13603, NM(942), SITE(8510)); !truthy(t12906) ? t12906 : get(t_13603, NM(559), SITE(8511)); }); !truthy(t12907) ? t12907 : Value(fine_13431); }))) {
{
(void)({ const Value t12908 = c2_13416->v; invoke(t12908, NM(180), SITE(8512), nullptr, uint32_t(0)); });
(void)({ const Value t12909 = c2_13416->v; ({ const Value t12910[] = {ex_13612, ey_13613, Value((num(w_13616) * 0.9)), Value(0.0), Value(G.TAU17_1213)}; invoke(t12909, NM(196), SITE(8513), t12910, uint32_t(5)); }); });
(void)({ Value t12912 = c2_13416->v; ({ const Value t12911 = get(t_13603, NM(559), SITE(8514)); set(t12912, NM(27), t12911, SITE(8515)); t12911; }); });
(void)({ const Value t12913 = c2_13416->v; invoke(t12913, NM(182), SITE(8516), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tint4 35628
Value f935(Value v_13867, Value o_13781) { 
return (truthy(get(o_13781, NM(318), SITE(9391))) ? ({ const Value t14172 = o_13781; ({ const Value t14173[] = {v_13867}; invoke(t14172, NM(318), SITE(9390), t14173, uint32_t(1)); }); }) : v_13867);
}
// function 38123
Value w1023(const Call& c) { (void)c;   const Value c2_14507 = c.fn->held_()[0]; const Value G17_14520 = c.fn->held_()[1]; const double light5_14588 = num(c.fn->held_()[2]); const Value css12_14508 = c.fn->held_()[3]; const Value I2_14523 = c.fn->held_()[4]; const Value T5_14501 = c.fn->held_()[5]; const Value n3_14513 = c.fn->held_()[6];  Value l_14589 = c[0]; Value k_14590 = c[1]; 
if (!truthy(lengthOf(l_14589, SITE(10770)))) {
return undefined;
}
(void)({ const Value t16558 = c2_14507; invoke(t16558, NM(180), SITE(10771), nullptr, uint32_t(0)); });
for (Walk t16559(l_14589); t16559.next();) { Value e_14591 = t16559.now();
(void)({ const Value t16560 = c2_14507; ({ Arr* t16561 = array(1); spread(t16561, e_14591); const Value t16561r = invoke(t16560, NM(245), SITE(10772), t16561->a, uint32_t(t16561->n)); keep(t16561); t16561r; }); });
}
(void)({ const Value t16564 = f1012(({ const Value t16562 = element(G17_14520, k_14590); ({ const Value t16563[] = {Value(function(w1024, "", 1, {Value(light5_14588)}, 2))}; invoke(t16562, NM(16), SITE(10773), t16563, uint32_t(1)); }); }), undefined, css12_14508, I2_14523, T5_14501, n3_14513); set(c2_14507, NM(27), t16564, SITE(10774)); t16564; });
(void)({ const Value t16565 = c2_14507; invoke(t16565, NM(182), SITE(10775), nullptr, uint32_t(0)); });
(void)({ const double t16566 = 0.0; set(l_14589, NM(55), Value(t16566), SITE(10776)); t16566; });
return undefined;
}
// function 38244
Value w1032(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value css12_14508 = c.fn->held_()[2]; const Value I2_14523 = c.fn->held_()[3]; const Value T5_14501 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5];   
Value V5_14647 = ({ const Value t16615[] = {add(get(G.IN_1397, NM(387), SITE(10801)), Value(0.3))}; call(box10_14506, undefined, t16615, uint32_t(1)); });
for (Walk t16616(listed({Value((-0.62)), Value(0.62)})); t16616.next();) { Value e_14648 = t16616.now();
{
(void)({ const Value t16617 = V5_14647; ({ const Value t16618[] = {Value((num(add(get(p_14511, NM(562), SITE(10802)), e_14648)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1012(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16617, NM(245), SITE(10803), t16618, uint32_t(5)); }); });
(void)({ const Value t16619 = V5_14647; ({ const Value t16620[] = {Value((num(add(get(p_14511, NM(562), SITE(10804)), e_14648)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1012(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16619, NM(245), SITE(10805), t16620, uint32_t(6)); }); });
}
}
return undefined;
}
// face5 38746
Value f1040(Value q3_14708, Value f3_14709, Value c2_14684) { 
(void)({ const Value t16766 = c2_14684; invoke(t16766, NM(180), SITE(10937), nullptr, uint32_t(0)); });
(void)({ const Value t16767 = q3_14708; ({ const Value t16768[] = {Value(function(w1041, "", 2, {c2_14684}, 2))}; invoke(t16767, NM(21), SITE(10938), t16768, uint32_t(1)); }); });
(void)({ const Value t16769 = c2_14684; invoke(t16769, NM(185), SITE(10939), nullptr, uint32_t(0)); });
(void)({ const Value t16770 = f3_14709; set(c2_14684, NM(27), t16770, SITE(10940)); t16770; });
(void)({ const Value t16771 = c2_14684; invoke(t16771, NM(182), SITE(10941), nullptr, uint32_t(0)); });
return undefined;
}
// shopBack 38870
Value f1054(Value K_14790, Value i_14791) { Globals& G = *now_; 
const Value t16876 = K_14790; needObject(t16876); Value c2_14792 = get(t16876, NM(160), SITE(10994)); Value world_14793 = get(t16876, NM(150), SITE(10995)); Value css12_14794 = get(t16876, NM(263), SITE(10996)); Value mixc17_14795 = get(t16876, NM(264), SITE(10997)); Value L3_14796 = get(t16876, NM(192), SITE(10998)); Value PX_14797 = get(t16876, NM(323), SITE(10999)); Value PY_14798 = get(t16876, NM(324), SITE(11000)); Value X02_14799 = get(t16876, NM(148), SITE(11001)); Value X12_14800 = get(t16876, NM(149), SITE(11002)); Value line9_14801 = get(t16876, NM(49), SITE(11003)); Value white2_14802 = get(t16876, NM(358), SITE(11004)); double a2_14803 = Jmax((({ Value t16877 = get(i_14791, NM(78), SITE(11005)); (num(t16877) - num(get(G.STOP_813, NM(131), SITE(11006)))); }) - 30.0), num(X02_14799)); double b_14804 = Jmin(num(add(({ Value t16878 = get(i_14791, NM(78), SITE(11007)); add(t16878, get(G.STOP_813, NM(131), SITE(11008))); }), Value(30.0))), num(X12_14800));
if ((b_14804 <= a2_14803)) {
return undefined;
}
Value XS_14805 = ({ const Value t16879 = K_14790; ({ const Value t16880[] = {Value(a2_14803), Value(b_14804), Value(3.0)}; invoke(t16879, NM(394), SITE(11009), t16880, uint32_t(3)); }); }); double n3_14806 = (num(lengthOf(XS_14805, SITE(11010))) - 1.0);
Value near13_14807 = Value(function(w1055, "near13", 1, {i_14791}, 2)); Value far7_14808 = Value(function(w1056, "far7", 1, {i_14791}, 2));
(void)f992(K_14790, i_14791, XS_14805);
Value tar5_14810 = ({ const Value t16881[] = {({ const Value t16882 = L3_14796; ({ const Value t16883[] = {({ const Value t16887 = ({ Value t16885; t16885 = ({ const Value t16886 = get(get(get(K_14790, NM(150), SITE(11011)), NM(79), SITE(11012)), NM(552), SITE(11013)); if (t16886.none()) goto L16884; get(t16886, NM(392), SITE(11014)); }); L16884: t16885; }); truthy(t16887) ? t16887 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t16882, NM(297), SITE(11015), t16883, uint32_t(1)); }); }), get(get(K_14790, NM(192), SITE(11016)), NM(49), SITE(11017)), Value(0.08)}; call(mixc17_14795, undefined, t16881, uint32_t(3)); });
(void)({ const Value t16888 = c2_14792; invoke(t16888, NM(180), SITE(11018), nullptr, uint32_t(0)); });
(void)f1057(near13_14807, undefined, n3_14806, XS_14805, c2_14792, PX_14797, PY_14798, world_14793);
(void)f1057(far7_14808, Value(true), n3_14806, XS_14805, c2_14792, PX_14797, PY_14798, world_14793);
(void)({ const Value t16889 = c2_14792; invoke(t16889, NM(185), SITE(11019), nullptr, uint32_t(0)); });
(void)({ const Value t16894 = ({ const Value t16890[] = {(less(white2_14802, Value(0.3), 1) ? ({ const Value t16891[] = {tar5_14810, ({ const Value t16892 = L3_14796; ({ const Value t16893[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t16892, NM(297), SITE(11020), t16893, uint32_t(1)); }); }), Value((0.25 * num(white2_14802)))}; call(mixc17_14795, undefined, t16891, uint32_t(3)); }) : tar5_14810)}; call(css12_14794, undefined, t16890, uint32_t(1)); }); set(c2_14792, NM(27), t16894, SITE(11021)); t16894; });
(void)({ const Value t16895 = c2_14792; invoke(t16895, NM(182), SITE(11022), nullptr, uint32_t(0)); });
if (less(get(get(K_14790, NM(151), SITE(11023)), NM(520), SITE(11024)), Value(0.05), 1)) {
{
(void)({ const Value t16898 = ({ const Value t16896[] = {({ const Value t16897[] = {get(L3_14796, NM(303), SITE(11025)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_14795, undefined, t16897, uint32_t(3)); }), Value((0.24 * num(get(get(K_14790, NM(151), SITE(11026)), NM(520), SITE(11027)))))}; call(css12_14794, undefined, t16896, uint32_t(2)); }); set(c2_14792, NM(27), t16898, SITE(11028)); t16898; });
(void)({ const Value t16899 = c2_14792; invoke(t16899, NM(182), SITE(11029), nullptr, uint32_t(0)); });
}
}
Value mark2_14811 = ({ const Value t16900[] = {get(L3_14796, NM(49), SITE(11030)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_14795, undefined, t16900, uint32_t(3)); });
(void)f1058(Value(function(w1059, "", 1, {near13_14807, i_14791}, 2)), 0.75, 1.4, c2_14792, n3_14806, XS_14805, PX_14797, PY_14798, world_14793, css12_14794, mark2_14811);
(void)f1058(Value(function(w1060, "", 1, {far7_14808, i_14791}, 2)), 0.45, 1.0, c2_14792, n3_14806, XS_14805, PX_14797, PY_14798, world_14793, css12_14794, mark2_14811);
Value slab3_14813 = Value(function(w1061, "slab3", 5, {X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794}, 2));
(void)({ double t16904 = (num(get(i_14791, NM(78), SITE(11031))) - 17.0); Value t16905 = add(get(i_14791, NM(78), SITE(11032)), Value(17.0)); f1061(Value(t16904), t16905, Value(11.45), Value(23.9), ({ const Value t16901[] = {({ const Value t16902 = L3_14796; ({ const Value t16903[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t16902, NM(297), SITE(11033), t16903, uint32_t(1)); }); }), get(L3_14796, NM(79), SITE(11034)), Value(0.1)}; call(mixc17_14795, undefined, t16901, uint32_t(3)); }), undefined, X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
if (less(get(L3_14796, NM(224), SITE(11035)), Value(0.01), 1)) {
{
(void)({ double t16906 = (num(get(i_14791, NM(78), SITE(11036))) - 19.0); Value t16907 = add(get(i_14791, NM(78), SITE(11037)), Value(19.0)); Value t16908 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1061(Value(t16906), t16907, Value(13.9), Value(23.4), t16908, Value((0.2 * num(get(L3_14796, NM(224), SITE(11038))))), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
(void)({ double t16909 = (num(get(i_14791, NM(78), SITE(11039))) - 19.0); Value t16910 = add(get(i_14791, NM(78), SITE(11040)), Value(19.0)); Value t16911 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1061(Value(t16909), t16910, Value(11.45), Value(13.9), t16911, Value((0.1 * num(get(L3_14796, NM(224), SITE(11041))))), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
}
}
(void)({ Value t16912 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1062(K_14790, i_14791, slab3_14813, mark2_14811, t16912, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_14836 = 0.0;
for (; ({ double t16914 = q2_14836; less(Value(t16914), get(G.STOP_813, NM(1022), SITE(11042)), 0); }); (q2_14836 = (q2_14836 + 1.0))) {
{
Value X_14837 = ({ const Value t16915[] = {i_14791, Value(q2_14836)}; call(G.dockAt_819, undefined, t16915, uint32_t(2)); });
for (Walk t16916(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t16916.next();) { const Value t16917 = listOf(t16916.now()); Value za_14838 = element(t16917, 0.0); Value zb_14839 = element(t16917, 1.0);
(void)({ double t16918 = (num(X_14837) - 2.7); f1061(Value(t16918), add(X_14837, Value(2.7)), za_14838, zb_14839, mark2_14811, Value(0.55), X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794); });
}
}
} }
return undefined;
}
Value w1054(const Call& c) { (void)c;  return Value(f1054(c[0], c[1])); }
// function 39616
Value w1095(const Call& c) { Globals& G = *now_; (void)c;   const Value K_15012 = c.fn->held_()[0]; const double z_15019 = num(c.fn->held_()[1]); const Value i_15013 = c.fn->held_()[2]; const Value s2_15015 = c.fn->held_()[3]; const Value x_15020 = c.fn->held_()[4]; const double px3_15022 = num(c.fn->held_()[5]); const Value ahead3_15017 = c.fn->held_()[6]; const Value near13_15021 = c.fn->held_()[7]; const Value c2_15018 = c.fn->held_()[8]; const Value me_15014 = c.fn->held_()[9];   
double m3_15023 = ({ Value t17344 = get(K_15012, NM(202), SITE(11321)); (num(t17344) / num(add(Value(z_15019), get(K_15012, NM(314), SITE(11322))))); }); Value sx_15025 = add(Value((num(s2_15015) - num(get(i_15013, NM(78), SITE(11323))))), x_15020); Value a2_15026 = f1096(Value((px3_15022 + 0.4)), 1.4, get(G.AT2_1418, NM(1025), SITE(11324)), K_15012, i_15013); Value b_15027 = (truthy(ahead3_15017) ? f1096(add(sx_15025, Value(0.98)), 0.9, Value(z_15019), K_15012, i_15013) : f1096(add(sx_15025, Value(0.1)), 0.86, Value(16.8), K_15012, i_15013)); Value mid5_15028 = (truthy(ahead3_15017) ? f1096(add(sx_15025, Value(0.1)), (-0.35), Value(z_15019), K_15012, i_15013) : f1096(Value((num(add(Value(px3_15022), sx_15025)) / 2.0)), 0.15, Value(17.4), K_15012, i_15013));
if (truthy(ahead3_15017)) {
{
Value q2_15035 = f1096(Value(((num(sx_15025) - 0.55) - num(near13_15021))), 1.3, Value(z_15019), K_15012, i_15013);
(void)({ const Value t17345 = element(q2_15035, 0.0); put(a2_15026, Value(0.0), t17345); t17345; });
(void)({ const Value t17346 = element(q2_15035, 1.0); put(a2_15026, Value(1.0), t17346); t17346; });
}
}
(void)({ const Value t17349 = ({ const Value t17347 = K_15012; ({ const Value t17348[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t17347, NM(263), SITE(11325), t17348, uint32_t(1)); }); }); set(c2_15018, NM(179), t17349, SITE(11326)); t17349; });
(void)({ const double t17350 = Jmax(1.2, (0.07 * m3_15023)); set(c2_15018, NM(183), Value(t17350), SITE(11327)); t17350; });
if (equal(get(me_15014, NM(550), SITE(11328)), TX(107))) {
{
(void)({ const Value t17351 = c2_15018; invoke(t17351, NM(180), SITE(11329), nullptr, uint32_t(0)); });
(void)({ const Value t17352 = c2_15018; ({ Arr* t17353 = array(1); spread(t17353, a2_15026); const Value t17353r = invoke(t17352, NM(187), SITE(11330), t17353->a, uint32_t(t17353->n)); keep(t17353); t17353r; }); });
(void)({ const Value t17354 = c2_15018; ({ Arr* t17355 = array(2); spread(t17355, mid5_15028); spread(t17355, b_15027); const Value t17355r = invoke(t17354, NM(243), SITE(11331), t17355->a, uint32_t(t17355->n)); keep(t17355); t17355r; }); });
(void)({ const Value t17356 = c2_15018; invoke(t17356, NM(184), SITE(11332), nullptr, uint32_t(0)); });
}
}
const Value t17357 = listOf(f1096(add(sx_15025, Value(0.55)), 0.0, Value(z_15019), K_15012, i_15013)); Value X_15029 = element(t17357, 0.0); Value Y_15030 = element(t17357, 1.0); Value tint4_15031 = Value(function(w1097, "tint4", 1, {K_15012}, 2));
(void)f763(c2_15018, X_15029, Y_15030, Value(m3_15023), ({ Obj* t17358 = object(7); t17358->put(NM(144), (equal(get(me_15014, NM(550), SITE(11333)), TX(107)) ? TX(107) : TX(69))); t17358->put(NM(145), Value((truthy(ahead3_15017) ? 1.0 : (-1.0)))); t17358->put(NM(154), get(K_15012, NM(154), SITE(11334))); copyInto(t17358, G.DRIVER_1443); copyInto(t17358, ((equal(get(get(get(K_15012, NM(150), SITE(11335)), NM(79), SITE(11336)), NM(50), SITE(11337)), TX(64)) && !truthy(({ const Value t17361 = get(get(K_15012, NM(150), SITE(11338)), NM(79), SITE(11339)); ({ const Value t17362[] = {get(K_15012, NM(150), SITE(11340)), get(i_15013, NM(78), SITE(11341))}; invoke(t17361, NM(385), SITE(11342), t17362, uint32_t(2)); }); }))) ? ({ const Value t17359[] = {K_15012, ({ Obj* t17360 = object(2); copyInto(t17360, G.DRIVER_1443); t17360->put(NM(57), TX(959)); Value{t17360}; })}; call(G.outfit_1386, undefined, t17359, uint32_t(2)); }) : Value(0.0))); t17358->put(NM(318), tint4_15031); t17358->put(NM(49), ({ const Value t17363 = K_15012; ({ const Value t17364[] = {({ const Value t17365 = K_15012; ({ const Value t17366[] = {get(K_15012, NM(49), SITE(11343)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t17365, NM(264), SITE(11344), t17366, uint32_t(3)); }); }), Value(0.85)}; invoke(t17363, NM(263), SITE(11345), t17364, uint32_t(2)); }); })); Value{t17358}; }));
return undefined;
}
// tint4 39631
Value f1097(Value q2_15036, Value K_15012) { Globals& G = *now_; 
return ({ const Value t17373 = K_15012; ({ const Value t17374[] = {({ const Value t17375 = K_15012; ({ const Value t17376[] = {({ const Value t17377 = K_15012; ({ const Value t17378[] = {({ const Value t17379 = get(K_15012, NM(192), SITE(11352)); ({ const Value t17380[] = {({ const Value t17381[] = {q2_15036}; call(G.hx3_1419, undefined, t17381, uint32_t(1)); })}; invoke(t17379, NM(297), SITE(11353), t17380, uint32_t(1)); }); }), get(get(K_15012, NM(192), SITE(11354)), NM(79), SITE(11355)), Value((0.25 * num(get(get(K_15012, NM(192), SITE(11356)), NM(224), SITE(11357)))))}; invoke(t17377, NM(264), SITE(11358), t17378, uint32_t(3)); }); }), ({ const Value t17382[] = {({ const Value t17383[] = {q2_15036}; call(G.hx3_1419, undefined, t17383, uint32_t(1)); })}; call(G.lampOn_1422, undefined, t17382, uint32_t(1)); }), Value((0.8 * num(get(get(K_15012, NM(192), SITE(11359)), NM(224), SITE(11360)))))}; invoke(t17375, NM(264), SITE(11361), t17376, uint32_t(3)); }); })}; invoke(t17373, NM(263), SITE(11362), t17374, uint32_t(1)); }); });
}
Value w1097(const Call& c) { (void)c; const Value K_15012 = c.fn->held_()[0]; return Value(f1097(c[0], K_15012)); }
// function 39801
Value w1134(const Call& c) { (void)c;   const Value name_15167 = c.fn->held_()[0]; const Value X_15171 = c.fn->held_()[1]; const Value h4_15170 = c.fn->held_()[2]; const Value q2_15166 = c.fn->held_()[3]; const Value i_15094 = c.fn->held_()[4];  Value K2_15174 = c[0]; Value B13_15175 = c[1]; 
return f1137(K2_15174, B13_15175, name_15167, X_15171, h4_15170, add(q2_15166, ({ const Value t17672 = get(i_15094, NM(137), SITE(11535)); truthy(t17672) ? t17672 : Value(0.0); })));
}
// function 40282
static Sleeper g1162(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value g_15336 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18319 = S37_15334; ({ const Value t18320[] = {({ const Value t18321 = S37_15334; ({ const Value t18322[] = {Value(4.0), Value(8.0)}; invoke(t18321, NM(146), SITE(11845), t18322, uint32_t(2)); }); })}; invoke(t18319, NM(1001), SITE(11846), t18320, uint32_t(1)); }); })});
(void)({ const double t18323 = 0.0; set(g_15336, NM(916), Value(t18323), SITE(11847)); t18323; });
(void)({ const double t18324 = 1.0; set(g_15336, NM(122), Value(t18324), SITE(11848)); t18324; });
(void)(co_await Each{({ const Value t18325 = S37_15334; ({ const Value t18326[] = {Value(3.0)}; invoke(t18325, NM(1001), SITE(11849), t18326, uint32_t(1)); }); })});
(void)({ const Value t18327 = ({ 0.0; undefined; }); set(g_15336, NM(122), t18327, SITE(11850)); t18327; });
(void)({ const double t18328 = 1.0; set(g_15336, NM(916), Value(t18328), SITE(11851)); t18328; });
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40887
Value w1265(const Call& c) { (void)c;     Value a2_15557 = c[0]; 
return ({ const Value t19606 = TX(1156); set(a2_15557, NM(58), t19606, SITE(12732)); t19606; });
}
// function 42600
static Sleeper g1495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16056 = c[0]; 
Value l_16057 = ({ const Value t23316[] = {S37_16056, TX(996), Value(3.0)}; call(G.group3_1478, undefined, t23316, uint32_t(3)); }); Value f3_16058 = ({ const Value t23317 = S37_16056; ({ const Value t23318[] = {TX(60), get(S37_16056, NM(7), SITE(15272)), get(S37_16056, NM(139), SITE(15273))}; invoke(t23317, NM(684), SITE(15274), t23318, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23319 = S37_16056; ({ Arr* t23320 = array(1); spread(t23320, ({ const Value t23321 = l_16057; ({ const Value t23322[] = {Value(function(w1496, "", 2, {S37_16056}, 2))}; invoke(t23321, NM(16), SITE(15275), t23322, uint32_t(1)); }); })); const Value t23320r = invoke(t23319, NM(300), SITE(15276), t23320->a, uint32_t(t23320->n)); keep(t23320); t23320r; }); })});
(void)(co_await Each{({ const Value t23323 = S37_16056; ({ Arr* t23324 = array(1); spread(t23324, ({ const Value t23325 = l_16057; ({ const Value t23326[] = {Value(function(w1497, "", 1, {}, 2))}; invoke(t23325, NM(16), SITE(15277), t23326, uint32_t(1)); }); })); const Value t23324r = invoke(t23323, NM(300), SITE(15278), t23324->a, uint32_t(t23324->n)); keep(t23324); t23324r; }); })});
double t_16059 = 0.0;
(void)({ const Value t23327 = S37_16056; ({ const Value t23328[] = {TX(1461), Value((-12.0)), f3_16058}; invoke(t23327, NM(1048), SITE(15279), t23328, uint32_t(3)); }); });
while ((t_16059 < 1.0)) {
{
(void)(t_16059 = ({ double t23329 = t_16059; (t23329 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t23331 = ({ double t23330 = (11.0 * t_16059); (t23330 * t_16059); }); set(f3_16058, NM(664), Value(t23331), SITE(15280)); t23331; });
(void)({ const Value t23332 = l_16057; ({ const Value t23333[] = {Value(function(w1498, "", 1, {}, 2))}; invoke(t23332, NM(21), SITE(15281), t23333, uint32_t(1)); }); });
}
}
(void)({ const bool t23334 = true; set(f3_16058, NM(1070), Value(t23334), SITE(15282)); t23334; });
(void)(co_await Each{({ const Value t23335 = S37_16056; ({ const Value t23336[] = {({ const Value t23337 = element(l_16057, 0.0); ({ const Value t23338[] = {TX(1259), Value(2.0)}; invoke(t23337, NM(1066), SITE(15283), t23338, uint32_t(2)); }); }), ({ const Value t23339 = element(l_16057, 1.0); ({ const Value t23340[] = {TX(1114), Value(2.0)}; invoke(t23339, NM(1066), SITE(15284), t23340, uint32_t(2)); }); }), ({ const Value t23341 = element(l_16057, 2.0); ({ const Value t23342[] = {TX(1056), Value(2.0)}; invoke(t23341, NM(1066), SITE(15285), t23342, uint32_t(2)); }); })}; invoke(t23335, NM(300), SITE(15286), t23336, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23343 = S37_16056; ({ Arr* t23344 = array(1); spread(t23344, ({ const Value t23345 = l_16057; ({ const Value t23346[] = {Value(function(w1499, "", 1, {}, 2))}; invoke(t23345, NM(16), SITE(15287), t23346, uint32_t(1)); }); })); const Value t23344r = invoke(t23343, NM(300), SITE(15288), t23344->a, uint32_t(t23344->n)); keep(t23344); t23344r; }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45366
Value w1682(const Call& c) { (void)c;   const Value S37_16641 = c.fn->held_()[0];  Value a2_16644 = c[0]; Value i_16645 = c[1]; 
return ({ const Value t26939 = a2_16644; ({ const Value t26940[] = {Value(({ double t26941 = (num(get(S37_16641, NM(7), SITE(17585))) - 1.8); (t26941 + (num(i_16645) * 1.2)); })), get(S37_16641, NM(139), SITE(17586))}; invoke(t26939, NM(1062), SITE(17587), t26940, uint32_t(2)); }); });
}
// trunk3 48233
Value f1763(double T5_17036, Value q2_16980, Value o_16979, Value wag_16986, bool moving_16987, double ph_16991, Value c2_16974) { Globals& G = *now_; 
const Value t28103 = listOf(get(q2_16980, NM(230), SITE(18513))); Value tx_17037 = element(t28103, 0.0); Value ty_17038 = element(t28103, 1.0); Value W9_17039 = element(t28103, 2.0); Value len2_17040 = element(t28103, 3.0); Value e_17041 = ({ const Value t28104 = get(o_16979, NM(916), SITE(18514)); truthy(t28104) ? t28104 : Value(0.0); }); double sw_17042 = ({ double t28105 = (std::sin((num(wag_16986) * 0.7)) * 0.12); (t28105 + (moving_16987 ? (std::sin((ph_16991 * G.TAU22_1564)) * 0.08) : 0.0)); }); double n3_17043 = 8.0; Value L3_17044 = Value(array()); Value R5_17045 = Value(array());
{ double i_17046 = 0.0;
for (; (i_17046 <= n3_17043); (i_17046 = (i_17046 + 1.0))) {
{
double u_17047 = (i_17046 / n3_17043); double X_17048 = ({ double t28109 = ({ Value t28108 = ({ Value t28107 = add(tx_17037, Value((num(W9_17039) * (0.32 + (0.3 * std::sin((u_17047 * 2.4))))))); add(t28107, Value(((((sw_17042 * u_17047) * u_17047) * num(len2_17040)) * 0.5))); }); (num(t28108) - (((u_17047 * u_17047) * num(W9_17039)) * 0.5)); }); (t28109 - (((num(e_17041) * Jmax(0.0, (u_17047 - 0.55))) * num(len2_17040)) * 0.9)); }); double Y_17049 = ({ double t28111 = (num(ty_17038) - ({ double t28110 = (u_17047 * num(len2_17040)); (t28110 * (1.0 - (0.12 * num(e_17041)))); })); (t28111 + (((num(e_17041) * Jpow(Jmax(0.0, (u_17047 - 0.62)), 1.2)) * num(len2_17040)) * 0.9)); }); double t_17050 = ((num(W9_17039) * ((0.5 - (0.34 * u_17047)) + (0.24 * Jpow((1.0 - u_17047), 5.0)))) + T5_17036);
(void)({ const Value t28112 = L3_17044; ({ const Value t28113[] = {listed({Value((X_17048 - t_17050)), Value((Y_17049 + (t_17050 * 0.3)))})}; invoke(t28112, NM(2), SITE(18515), t28113, uint32_t(1)); }); });
(void)({ const Value t28114 = R5_17045; ({ const Value t28115[] = {listed({Value((X_17048 + t_17050)), Value((Y_17049 - (t_17050 * 0.1)))})}; invoke(t28114, NM(1116), SITE(18516), t28115, uint32_t(1)); }); });
}
} }
(void)({ const Value t28116 = c2_16974; invoke(t28116, NM(180), SITE(18517), nullptr, uint32_t(0)); });
for (Walk t28117(({ Arr* t28118 = array(2); spread(t28118, L3_17044); spread(t28118, R5_17045); Value{t28118}; })); t28117.next();) { Value p_17051 = t28117.now();
(void)({ const Value t28119 = c2_16974; ({ Arr* t28120 = array(1); spread(t28120, p_17051); const Value t28120r = invoke(t28119, NM(186), SITE(18518), t28120->a, uint32_t(t28120->n)); keep(t28120); t28120r; }); });
}
(void)({ const Value t28121 = c2_16974; invoke(t28121, NM(185), SITE(18519), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 48305
Value f1769(Value i_17062, Value l_17063, bool far7_17064, Value q2_16980, Value C6_16983, Value c2_16974, bool big3_16985) { 
Value f3_17065 = (truthy(get(q2_16980, NM(305), SITE(18579))) ? (far7_17064 ? get(C6_16983, NM(1147), SITE(18575)) : get(C6_16983, NM(305), SITE(18576))) : (far7_17064 ? get(C6_16983, NM(341), SITE(18577)) : get(C6_16983, NM(202), SITE(18578))));
(void)f1758(l_17063, c2_16974);
(void)({ const Value t28172 = f3_17065; set(c2_16974, NM(27), t28172, SITE(18580)); t28172; });
(void)({ const Value t28173 = c2_16974; invoke(t28173, NM(182), SITE(18581), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28175 = ({ const Value t28174 = get(q2_16980, NM(1148), SITE(18582)); truthy(t28174) ? t28174 : get(q2_16980, NM(1149), SITE(18583)); }); truthy(t28175) ? t28175 : get(q2_16980, NM(986), SITE(18584)); }))) {
{
(void)({ const Value t28176 = c2_16974; invoke(t28176, NM(35), SITE(18585), nullptr, uint32_t(0)); });
(void)({ const Value t28177 = c2_16974; invoke(t28177, NM(317), SITE(18586), nullptr, uint32_t(0)); });
Value H6_17066 = element(element(get(q2_16980, NM(98), SITE(18587)), i_17062), 1.0);
if (truthy(get(q2_16980, NM(1148), SITE(18588)))) {
{
(void)({ const Value t28178 = (far7_17064 ? get(C6_16983, NM(1150), SITE(18589)) : element(C6_16983, element(get(q2_16980, NM(1148), SITE(18590)), 0.0))); set(c2_16974, NM(27), t28178, SITE(18591)); t28178; });
(void)({ const Value t28179 = c2_16974; ({ const Value t28180[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_17066) * num(element(get(q2_16980, NM(1148), SITE(18592)), 1.0))) + 0.1))}; invoke(t28179, NM(46), SITE(18593), t28180, uint32_t(4)); }); });
}
}
if (truthy(get(q2_16980, NM(1149), SITE(18594)))) {
{
(void)({ const Value t28181 = get(C6_16983, NM(248), SITE(18595)); set(c2_16974, NM(27), t28181, SITE(18596)); t28181; });
(void)({ const Value t28182 = c2_16974; ({ const Value t28183[] = {Value((-3.0)), Value((num(H6_17066) * 0.42)), Value(6.0), Value((num(H6_17066) * 0.16))}; invoke(t28182, NM(46), SITE(18597), t28183, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t28184 = get(q2_16980, NM(986), SITE(18598)); !truthy(t28184) ? t28184 : Value(big3_16985); }))) {
{
(void)({ const Value t28185 = get(C6_16983, NM(248), SITE(18599)); set(c2_16974, NM(179), t28185, SITE(18600)); t28185; });
(void)({ const double t28186 = (num(get(q2_16980, NM(986), SITE(18601))) * 0.5); set(c2_16974, NM(183), Value(t28186), SITE(18602)); t28186; });
(void)({ const Value t28187 = c2_16974; invoke(t28187, NM(180), SITE(18603), nullptr, uint32_t(0)); });
{ Value h4_17067 = Value(0.08);
for (; ({ Value t28190 = h4_17067; less(t28190, Value((num(H6_17066) * 0.95)), 0); }); (void)(h4_17067 = ({ Value t28188 = h4_17067; add(t28188, get(q2_16980, NM(986), SITE(18604))); }))) {
{
(void)({ const Value t28191 = c2_16974; ({ const Value t28192[] = {Value((-3.0)), h4_17067}; invoke(t28191, NM(187), SITE(18605), t28192, uint32_t(2)); }); });
(void)({ const Value t28193 = c2_16974; ({ const Value t28194[] = {Value(3.0), h4_17067}; invoke(t28193, NM(186), SITE(18606), t28194, uint32_t(2)); }); });
}
} }
(void)({ const Value t28195 = c2_16974; invoke(t28195, NM(184), SITE(18607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28196 = c2_16974; invoke(t28196, NM(40), SITE(18608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y02 55437
Value f1886(Value X_18457, Value PY_18425, Value world_18426, Value z_18430) { 
return ({ const Value t31092[] = {({ const Value t31093 = world_18426; ({ const Value t31094[] = {X_18457}; invoke(t31093, NM(42), SITE(20254), t31094, uint32_t(1)); }); }), z_18430}; call(PY_18425, undefined, t31092, uint32_t(2)); });
}
// verge2 55845
Value w1932(const Call& c) { (void)c;     Value world_18802 = c[0]; Value s2_18803 = c[1]; Value t31450 = c[2]; if (t31450.undef()) t31450 = Value(object()); const Value t31451 = t31450; needObject(t31451); Value t31452 = get(t31451, NM(358), SITE(20443)); if (t31452.undef()) t31452 = Value(0.0); Value white2_18804 = t31452; Value t31453 = get(t31451, NM(520), SITE(20444)); if (t31453.undef()) t31453 = Value(0.0); Value wet7_18805 = t31453; 
Value L3_18806 = get(world_18802, NM(79), SITE(20445));
if (truthy(({ const Value t31456 = get(L3_18806, NM(385), SITE(20446)); !truthy(t31456) ? t31456 : Value(!truthy(({ const Value t31454 = L3_18806; ({ const Value t31455[] = {world_18802, s2_18803}; invoke(t31454, NM(385), SITE(20447), t31455, uint32_t(2)); }); }))); }))) {
return TX(518);
}
if (less(white2_18804, Value(0.3), 1)) {
return TX(1829);
}
Value R5_18807 = ({ const Value t31457 = world_18802; ({ const Value t31458[] = {s2_18803}; invoke(t31457, NM(433), SITE(20448), t31458, uint32_t(1)); }); });
if (truthy(get(R5_18807, NM(1329), SITE(20449)))) {
return ((less(wet7_18805, Value(0.5), 1) && !equal(get(R5_18807, NM(1329), SITE(20451)), TX(227))) ? TX(1830) : get(R5_18807, NM(1329), SITE(20450)));
}
if (truthy(get(R5_18807, NM(509), SITE(20452)))) {
return (equal(get(L3_18806, NM(50), SITE(20456)), TX(35)) ? TX(227) : (less(wet7_18805, Value(0.5), 1) ? TX(1830) : (truthy(({ const bool t31461 = equal(get(L3_18806, NM(50), SITE(20453)), TX(62)); !t31461 ? Value(t31461) : ({ const Value t31459 = regex(TX(1833), "i"); ({ const Value t31460[] = {get(R5_18807, NM(65), SITE(20454))}; invoke(t31459, NM(231), SITE(20455), t31460, uint32_t(1)); }); }); })) ? TX(1831) : TX(1832))));
}
if (truthy(({ const Value t31465 = get(R5_18807, NM(1330), SITE(20457)); truthy(t31465) ? t31465 : ({ const Value t31464 = ({ const Value t31462 = regex(TX(1834), "i"); ({ const Value t31463[] = {get(R5_18807, NM(65), SITE(20458))}; invoke(t31462, NM(231), SITE(20459), t31463, uint32_t(1)); }); }); !truthy(t31464) ? t31464 : Value(equal(get(L3_18806, NM(50), SITE(20460)), TX(34))); }); }))) {
return TX(1831);
}
return (less(wet7_18805, Value(0.5), 1) ? TX(1830) : TX(993));
}
// solid3 56324
Value f1975(Value z_19080, Value k_19081, double a2_19082, double W9_19083, Value on13_19084, double w_19085, Value parts4_19055, Value c2_19027, Value M7_19040, Value bare6_19053, Value Q6_19039, Value PX_19028, Value PY_19029, Value H6_19045, Value X02_19041, Value dX_19043, Value css12_19031, Value smear_19036, Value A_3_19054, Value mixc17_19032, Value WHITE34_19034, Value L3_19033, Value BLACK22_19035, Value white2_19050) { Globals& G = *now_; if (missing(w_19085)) w_19085 = 1.0; 
for (Walk t31988(parts4_19055); t31988.next();) { Value q2_19086 = t31988.now();
{
if (equal(get(get(q2_19086, NM(164), SITE(20858)), NM(57), SITE(20859)), TX(29))) {
continue;
}
Value l_19087 = ({ Value t31989 = get(q2_19086, NM(126), SITE(20860)); f1974(w_19085, t31989, get(q2_19086, NM(127), SITE(20861)), smear_19036, A_3_19054); });
Value from3_19088 = get(q2_19086, NM(126), SITE(20862)); Box* any2_19089 = box(Value(false));
(void)({ const Value t31990 = c2_19027; invoke(t31990, NM(180), SITE(20863), nullptr, uint32_t(0)); });
for (Walk t31991(({ Arr* t31993 = array(2); spread(t31993, l_19087); t31993->push(listed({get(q2_19086, NM(127), SITE(20864)), get(q2_19086, NM(127), SITE(20865))})); Value{t31993}; })); t31991.next();) { const Value t31992 = listOf(t31991.now()); Value g0_19090 = element(t31992, 0.0); Value g1_19091 = element(t31992, 1.0);
{
if (less(g0_19090, add(from3_19088, Value(0.05)), 1)) {
{
Box* pen7_19092 = box(Value(false));
double i0_19094 = (std::floor(((num(from3_19088) - num(X02_19041)) / num(dX_19043))) + 1.0); double i1_19095 = (std::ceil(((num(g0_19090) - num(X02_19041)) / num(dX_19043))) - 1.0);
(void)({ Value t31995 = from3_19088; f1976(t31995, ({ const Value t31994[] = {Value((i0_19094 - 1.0)), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t31994, uint32_t(3)); }), M7_19040, bare6_19053, on13_19084, Q6_19039, pen7_19092, z_19080, PX_19028, PY_19029, H6_19045, c2_19027, any2_19089); });
{ double i_19101 = i0_19094;
for (; (i_19101 <= i1_19095); (i_19101 = (i_19101 + 1.0))) {
(void)({ Value t31997 = add(X02_19041, Value((i_19101 * num(dX_19043)))); f1976(t31997, Value(i_19101), M7_19040, bare6_19053, on13_19084, Q6_19039, pen7_19092, z_19080, PX_19028, PY_19029, H6_19045, c2_19027, any2_19089); });
} }
(void)f1976(g0_19090, ({ const Value t31998[] = {Value((i1_19095 + 1.0)), Value(0.0), M7_19040}; call(G.clamp11_1877, undefined, t31998, uint32_t(3)); }), M7_19040, bare6_19053, on13_19084, Q6_19039, pen7_19092, z_19080, PX_19028, PY_19029, H6_19045, c2_19027, any2_19089);
}
}
(void)(from3_19088 = Value(Jmax(num(from3_19088), num(g1_19091))));
}
}
if (!truthy(any2_19089->v)) {
continue;
}
(void)({ const Value t32000 = ({ const Value t31999[] = {f1971(k_19081, mixc17_19032, WHITE34_19034, L3_19033, BLACK22_19035, white2_19050), Value((a2_19082 * f1973(get(get(q2_19086, NM(164), SITE(20866)), NM(297), SITE(20867)))))}; call(css12_19031, undefined, t31999, uint32_t(2)); }); set(c2_19027, NM(179), t32000, SITE(20868)); t32000; });
(void)({ const double t32001 = W9_19083; set(c2_19027, NM(183), Value(t32001), SITE(20869)); t32001; });
(void)({ const Value t32002 = c2_19027; invoke(t32002, NM(184), SITE(20870), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 56449
Value w2015(const Call& c) { (void)c;     Value q2_19196 = c[0]; 
return Value(less(get(q2_19196, NM(535), SITE(20930)), Value(0.3), 1));
}
// one9 56549
Value f2034(Value X02_19271, Value X12_19272, Value z0_19273, Value z1_19274, Value c2_19262, Value PX_19263, Value PY_19264, Value H6_19269) { 
(void)({ const Value t32213 = c2_19262; ({ const Value t32214[] = {({ const Value t32215[] = {X02_19271, z0_19273}; call(PX_19263, undefined, t32215, uint32_t(2)); }), ({ const Value t32216[] = {({ const Value t32217[] = {X02_19271}; call(H6_19269, undefined, t32217, uint32_t(1)); }), z0_19273}; call(PY_19264, undefined, t32216, uint32_t(2)); })}; invoke(t32213, NM(187), SITE(21016), t32214, uint32_t(2)); }); });
(void)({ const Value t32218 = c2_19262; ({ const Value t32219[] = {({ const Value t32220[] = {X12_19272, z0_19273}; call(PX_19263, undefined, t32220, uint32_t(2)); }), ({ const Value t32221[] = {({ const Value t32222[] = {X12_19272}; call(H6_19269, undefined, t32222, uint32_t(1)); }), z0_19273}; call(PY_19264, undefined, t32221, uint32_t(2)); })}; invoke(t32218, NM(186), SITE(21017), t32219, uint32_t(2)); }); });
(void)({ const Value t32223 = c2_19262; ({ const Value t32224[] = {({ const Value t32225[] = {X12_19272, z1_19274}; call(PX_19263, undefined, t32225, uint32_t(2)); }), ({ const Value t32226[] = {({ const Value t32227[] = {X12_19272}; call(H6_19269, undefined, t32227, uint32_t(1)); }), z1_19274}; call(PY_19264, undefined, t32226, uint32_t(2)); })}; invoke(t32223, NM(186), SITE(21018), t32224, uint32_t(2)); }); });
(void)({ const Value t32228 = c2_19262; ({ const Value t32229[] = {({ const Value t32230[] = {X02_19271, z1_19274}; call(PX_19263, undefined, t32230, uint32_t(2)); }), ({ const Value t32231[] = {({ const Value t32232[] = {X02_19271}; call(H6_19269, undefined, t32232, uint32_t(1)); }), z1_19274}; call(PY_19264, undefined, t32231, uint32_t(2)); })}; invoke(t32228, NM(186), SITE(21019), t32229, uint32_t(2)); }); });
(void)({ const Value t32233 = c2_19262; invoke(t32233, NM(185), SITE(21020), nullptr, uint32_t(0)); });
return undefined;
}
// ride6 62047
Value f2324(Value o_21998, Value z_21999, Value H6_22000, Value world_19902, Box* f3_19921, Box* dz_19913, Box* PX_19936, Value box10_19901, Box* right_19935, Box* PY_19937, Box* vel_19909, Box* headlamp_20159, Box* glare2_19974, Box* thick_19976, Box* c2_19900, Box* L3_19957, Box* time_19915, Box* own9_19908, Box* mo_19907, Box* veh_20157, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930, Box* need3_19965, Box* bore2_19964, Box* SOFT9_19960, Box* onGround_19963, Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* land2_19918, Box* v_19910, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* eye4_19929, Box* note2_20005, Box* rests_19904, Box* facing_19944, Box* w_19905) { Globals& G = *now_; if (missing(H6_22000)) H6_22000 = get(world_19902, NM(42), SITE(25186)); 
double m3_22001 = (num(f3_19921->v) / num(add(z_21999, dz_19913->v))); Value x_22002 = f2364(get(o_21998, NM(78), SITE(25187)), z_21999, carX_19931, s2_19923, f3_19921, dz_19913); double W9_22003 = (num(get(o_21998, NM(59), SITE(25188))) * m3_22001);
if ((less(x_22002, Value(({ Value t39463 = get(box10_19901, NM(7), SITE(25189)); (num(t39463) - (truthy(get(o_21998, NM(743), SITE(25190))) ? (9.0 * m3_22001) : W9_22003)); })), 0) || less(x_22002, add(right_19935->v, Value((truthy(get(o_21998, NM(743), SITE(25191))) ? (9.0 * m3_22001) : W9_22003))), 1))) {
return undefined;
}
double y_22004 = f2365(({ const Value t39464[] = {get(o_21998, NM(78), SITE(25192))}; call(H6_22000, undefined, t39464, uint32_t(1)); }), z_21999, yh_19933, H0_19930, f3_19921, dz_19913); double rel_22005 = ((std::fabs((num(vel_19909->v) - ({ Value t39465 = get(o_21998, NM(145), SITE(25193)); (num(t39465) * num(get(o_21998, NM(188), SITE(25194)))); }))) * 0.012) * m3_22001); double a2_22006 = (1.0 / (1.0 + (rel_22005 / 30.0))); Value beam2_22007 = ((f2374(o_21998) || (less(get(o_21998, NM(153), SITE(25195)), Value(2.0), 1) && !truthy(get(o_21998, NM(1070), SITE(25196))))) ? Value(0.0) : f2375(o_21998, L3_19957, world_19902, need3_19965));
if (less(beam2_22007, Value(0.01), 1)) {
(void)({ Value t39470 = add(x_22002, Value(((({ Value t39466 = get(o_21998, NM(145), SITE(25197)); (num(t39466) * num(get(o_21998, NM(59), SITE(25198)))); }) * 0.48) * m3_22001))); Value t39471 = get(o_21998, NM(145), SITE(25199)); double t39472 = (({ double t39467 = (0.035 * (0.1 + (0.9 * num(glare2_19974->v)))); (t39467 + (0.26 * num(thick_19976->v))); }) * num(beam2_22007)); f2339(t39470, Value(y_22004), Value(m3_22001), t39471, Value(t39472), Value(20.0), z_21999, ({ Value t39469 = get(o_21998, NM(78), SITE(25200)); add(t39469, Value((({ Value t39468 = get(o_21998, NM(145), SITE(25201)); (num(t39468) * num(get(o_21998, NM(59), SITE(25202)))); }) * 0.48))); }), H6_22000, world_19902, PY_19937, yh_19933, H0_19930, f3_19921, dz_19913, c2_19900); });
}
(void)f2319(x_22002, y_22004, W9_22003, z_21999, get(o_21998, NM(145), SITE(25203)), f3_19921, dz_19913, world_19902, L3_19957, bore2_19964, SOFT9_19960, onGround_19963, s2_19923, carX_19931, PX_19936, PY_19937, c2_19900, yh_19933, H0_19930);
(void)({ Value t39477 = c2_19900->v; double t39478 = std::atan((({ Value t39475 = ({ const Value t39473[] = {add(get(o_21998, NM(78), SITE(25204)), Value(1.0))}; call(H6_22000, undefined, t39473, uint32_t(1)); }); (num(t39475) - num(({ const Value t39474[] = {Value((num(get(o_21998, NM(78), SITE(25205))) - 1.0))}; call(H6_22000, undefined, t39474, uint32_t(1)); }))); }) / 2.0)); Value t39479 = get(L3_19957->v, NM(224), SITE(25206)); f724(t39477, o_21998, x_22002, y_22004, m3_22001, t39478, t39479, time_19915->v, ((less(get(o_21998, NM(145), SITE(25207)), Value(0.0), 1) && less(get(o_21998, NM(78), SITE(25208)), own9_19908->v, 1)) && ({ Value t39476 = get(o_21998, NM(78), SITE(25209)); less(t39476, add(own9_19908->v, Value(50.0)), 0); }))); });
(void)({ Value t39481; t39481 = ({ const Value t39482 = mo_19907->v; if (t39482.none()) goto L39480; ({ const Value t39483[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), o_21998, x_22002, Value(y_22004), Value(m3_22001), Value(less(beam2_22007, Value(0.3), 1))}; invoke(t39482, NM(1495), SITE(25210), t39483, uint32_t(6)); }); }); L39480: t39481; });
(void)({ Value t39485; t39485 = ({ const Value t39486 = get(world_19902, NM(79), SITE(25211)); const Value t39487 = get(t39486, NM(1496), SITE(25212)); if (t39487.none()) goto L39484; ({ const Value t39488[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), o_21998, x_22002, Value(y_22004), Value(m3_22001), z_21999}; call(t39487, t39486, t39488, uint32_t(6)); }); }); L39484: t39485; });
if ((std::fabs(num(({ const Value t39489 = get(o_21998, NM(1228), SITE(25213)); truthy(t39489) ? t39489 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t39490 = c2_19900->v; invoke(t39490, NM(35), SITE(25214), nullptr, uint32_t(0)); });
(void)({ Value t39491 = get(o_21998, NM(145), SITE(25215)); Value t39492 = get(o_21998, NM(1228), SITE(25216)); Value t39493 = get(o_21998, NM(188), SITE(25217)); f2323(t39491, t39492, t39493, x_22002, y_22004, get(o_21998, NM(59), SITE(25218)), c2_19900, eye4_19929); });
(void)f2326(o_21998, z_21999, H6_22000, Value(less(beam2_22007, Value(0.5), 1)), note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
(void)({ const Value t39494 = c2_19900->v; invoke(t39494, NM(40), SITE(25219), nullptr, uint32_t(0)); });
}
} else {
(void)f2326(o_21998, z_21999, H6_22000, Value(less(beam2_22007, Value(0.5), 1)), note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
if (less(beam2_22007, Value(0.01), 1)) {
(void)({ Value t39497 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t39498 = add(x_22002, Value(((({ Value t39495 = get(o_21998, NM(145), SITE(25220)); (num(t39495) * num(get(o_21998, NM(59), SITE(25221)))); }) * 0.47) * m3_22001))); Value t39499 = G.LAMP4_1974; f2072(t39497, t39498, (y_22004 - (0.66 * m3_22001)), (4.2 * m3_22001), t39499, ({ double t39496 = (0.8 * num(beam2_22007)); (t39496 * (0.2 + (0.8 * num(glare2_19974->v)))); })); });
}
if ((rel_22005 > 7.0)) {
{
(void)({ Value t39507 = c2_19900->v; ({ const Value t39506 = ({ const Value t39500[] = {({ const Value t39501[] = {({ const Value t39502 = L3_19957->v; ({ const Value t39503[] = {({ const Value t39504[] = {({ const Value t39505 = get(o_21998, NM(297), SITE(25222)); truthy(t39505) ? t39505 : TX(1929); })}; call(G.hex3_1895, undefined, t39504, uint32_t(1)); })}; invoke(t39502, NM(297), SITE(25223), t39503, uint32_t(1)); }); }), get(L3_19957->v, NM(303), SITE(25224)), Value(0.35)}; call(G.mixc2_1897, undefined, t39501, uint32_t(3)); }), Value((0.3 * (1.0 - a2_22006)))}; call(G.css2_1896, undefined, t39500, uint32_t(2)); }); set(t39507, NM(179), t39506, SITE(25225)); t39506; }); });
(void)({ const double t39508 = 1.0; set(c2_19900->v, NM(183), Value(t39508), SITE(25226)); t39508; });
(void)({ const Value t39509 = c2_19900->v; invoke(t39509, NM(180), SITE(25227), nullptr, uint32_t(0)); });
for (Walk t39510(listed({Value(0.35), Value(0.8)})); t39510.next();) { Value e_22008 = t39510.now();
{
(void)({ const Value t39511 = c2_19900->v; ({ const Value t39512[] = {Value(((num(x_22002) - (W9_22003 / 2.0)) - rel_22005)), Value((y_22004 - (num(e_22008) * m3_22001)))}; invoke(t39511, NM(187), SITE(25228), t39512, uint32_t(2)); }); });
(void)({ const Value t39513 = c2_19900->v; ({ const Value t39514[] = {Value((num(x_22002) - (W9_22003 / 2.0))), Value((y_22004 - (num(e_22008) * m3_22001)))}; invoke(t39513, NM(186), SITE(25229), t39514, uint32_t(2)); }); });
(void)({ const Value t39515 = c2_19900->v; ({ const Value t39516[] = {add(x_22002, Value((W9_22003 / 2.0))), Value((y_22004 - (num(e_22008) * m3_22001)))}; invoke(t39515, NM(187), SITE(25230), t39516, uint32_t(2)); }); });
(void)({ const Value t39517 = c2_19900->v; ({ const Value t39518[] = {add(add(x_22002, Value((W9_22003 / 2.0))), Value(rel_22005)), Value((y_22004 - (num(e_22008) * m3_22001)))}; invoke(t39517, NM(186), SITE(25231), t39518, uint32_t(2)); }); });
}
}
(void)({ const Value t39519 = c2_19900->v; invoke(t39519, NM(184), SITE(25232), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2324(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19901 = c.fn->held_()[4]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19903 = c.fn->held_()[25]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2324(c[0], c[1], c[2], world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, PY_19937, vel_19909, headlamp_20159, glare2_19974, thick_19976, c2_19900, L3_19957, time_19915, own9_19908, mo_19907, veh_20157, carX_19931, s2_19923, yh_19933, H0_19930, need3_19965, bore2_19964, SOFT9_19960, onGround_19963, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, near13_20044, clearOf_20051, kit__20007, eye4_19929, note2_20005, rests_19904, facing_19944, w_19905)); }
// lobe2 62138
Value f2340(Value x_22075, double y_22076, Value dir_22077, double R5_22078, double h5_22079, double turn7_22080, double a2_22081, Value own10_22082, Box* c2_19900) { Globals& G = *now_; 
if ((a2_22081 < 0.004)) {
return undefined;
}
(void)({ const Value t39669 = c2_19900->v; invoke(t39669, NM(35), SITE(25345), nullptr, uint32_t(0)); });
(void)({ const Value t39670 = c2_19900->v; ({ const Value t39671[] = {x_22075, Value(y_22076)}; invoke(t39670, NM(201), SITE(25346), t39671, uint32_t(2)); }); });
(void)({ const Value t39672 = c2_19900->v; ({ const Value t39673[] = {dir_22077, Value(1.0)}; invoke(t39672, NM(176), SITE(25347), t39673, uint32_t(2)); }); });
(void)({ const Value t39674 = c2_19900->v; ({ const Value t39675[] = {Value(turn7_22080)}; invoke(t39674, NM(650), SITE(25348), t39675, uint32_t(1)); }); });
(void)({ const Value t39676 = c2_19900->v; ({ const Value t39677[] = {Value((R5_22078 / 2.0)), Value(h5_22079)}; invoke(t39676, NM(176), SITE(25349), t39677, uint32_t(2)); }); });
Value g_22083 = ({ const Value t39678 = c2_19900->v; ({ const Value t39679[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t39678, NM(44), SITE(25350), t39679, uint32_t(6)); }); });
for (Walk t39680(G.BEAM_1962); t39680.next();) { const Value t39681 = listOf(t39680.now()); Value t_22084 = element(t39681, 0.0); Value q2_22085 = element(t39681, 1.0);
(void)({ const Value t39682 = g_22083; ({ const Value t39683[] = {t_22084, ({ const Value t39684[] = {G.LAMP4_1974, Value((a2_22081 * num(q2_22085)))}; call(G.css2_1896, undefined, t39684, uint32_t(2)); })}; invoke(t39682, NM(45), SITE(25351), t39683, uint32_t(2)); }); });
}
(void)({ const Value t39685 = g_22083; set(c2_19900->v, NM(27), t39685, SITE(25352)); t39685; });
if (!truthy(own10_22082)) {
{
(void)({ const Value t39686 = c2_19900->v; invoke(t39686, NM(180), SITE(25353), nullptr, uint32_t(0)); });
(void)({ const Value t39687 = c2_19900->v; ({ const Value t39688[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t39687, NM(245), SITE(25354), t39688, uint32_t(4)); }); });
}
}
(void)({ const Value t39689 = c2_19900->v; invoke(t39689, NM(182), SITE(25355), nullptr, uint32_t(0)); });
(void)({ const Value t39690 = c2_19900->v; invoke(t39690, NM(40), SITE(25356), nullptr, uint32_t(0)); });
return undefined;
}
// sees3 58345
Value f2389(Value q2_22375, Box* moves_22371) { 
return Value(function(w2390, "", 0, {Value(reinterpret_cast<uint64_t>(moves_22371), 0), q2_22375}, 2));
}
// function 62756
Value w2500(const Call& c) { (void)c;   const Value q2_22936 = c.fn->held_()[0]; const double own9_22888 = num(c.fn->held_()[1]); const double past_22889 = num(c.fn->held_()[2]); const double per_22877 = num(c.fn->held_()[3]);  Value o_22937 = c[0]; 
return Value(((equal(o_22937, q2_22936) || !truthy(({ Value t41142; t41142 = ({ const Value t41143 = get(o_22937, NM(153), SITE(26308)); if (t41143.none()) goto L41141; get(t41143, NM(132), SITE(26309)); }); L41141: t41142; }))) || !(({ Value t41144 = get(o_22937, NM(78), SITE(26310)); less(t41144, get(q2_22936, NM(78), SITE(26311)), 0); }) ? f2497(o_22937, q2_22936, own9_22888, past_22889, per_22877) : f2497(q2_22936, o_22937, own9_22888, past_22889, per_22877))));
}
// function 66251
Value w2576(const Call& c) { (void)c;   const Value c2_23382 = c.fn->held_()[0];  Value p_23411 = c[0]; Value e_23412 = c[1]; 
return ({ const Value t42087 = c2_23382; const Value t42088 = element(t42087, (truthy(e_23412) ? TX(116) : TX(117))); ({ const Value t42089[] = {element(p_23411, 0.0), element(p_23411, 1.0)}; call(t42088, t42087, t42089, uint32_t(2)); }); });
}
// function 72839
Value w2716(const Call& c) { (void)c;     Value __24378 = c[0]; Value e_24379 = c[1]; 
return listed({listed({Value((num(e_24379) * 1.06)), Value(3.2)}), listed({Value((num(e_24379) * 1.06)), Value(4.1)})});
}
// T5 75512
Value f2798(double i_24925, Value T_2_24921) { 
return element(T_2_24921, i_24925);
}
// mat5 76495
Value f2846(Value q2_25291, Value K_25274, Value z_25281) { 
return ({ const Value t46146 = K_25274; ({ const Value t46147[] = {({ const Value t46148 = K_25274; ({ const Value t46149[] = {({ const Value t46150 = K_25274; ({ const Value t46151[] = {z_25281, ({ const Value t46152 = get(K_25274, NM(192), SITE(29380)); ({ const Value t46153[] = {q2_25291}; invoke(t46152, NM(297), SITE(29381), t46153, uint32_t(1)); }); })}; invoke(t46150, NM(313), SITE(29382), t46151, uint32_t(2)); }); }), get(get(K_25274, NM(192), SITE(29383)), NM(79), SITE(29384)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_25274, NM(192), SITE(29385)), NM(293), SITE(29386)))))))}; invoke(t46148, NM(264), SITE(29387), t46149, uint32_t(3)); }); })}; invoke(t46146, NM(263), SITE(29388), t46147, uint32_t(1)); }); });
}
Value w2846(const Call& c) { (void)c; const Value K_25274 = c.fn->held_()[0]; const Value z_25281 = c.fn->held_()[1]; return Value(f2846(c[0], K_25274, z_25281)); }
// h4 79323
Value f2943(double X_26098, Value dx_26082, Value i0_26079, Value N8_26080, Value Y_26084) { Globals& G = *now_; 
Value u_26099 = ({ const Value t47952[] = {Value(((X_26098 / num(dx_26082)) - num(i0_26079))), Value(0.0), Value((num(N8_26080) - 1.001))}; call(G.clamp4_256, undefined, t47952, uint32_t(3)); }); double j_26100 = double(i32(num(u_26099)) | i32(0.0));
return ({ const Value t47953[] = {element(Y_26084, j_26100), element(Y_26084, (j_26100 + 1.0)), Value((num(u_26099) - j_26100))}; call(G.mix3_257, undefined, t47953, uint32_t(3)); });
}
// tiled 79514
Value f2956(Value K_26213, Value P15_26214, double a2_26215, double w_26216, double y_26217, double h4_26218, double over__26219, Value col_26220, bool big3_26221) { Globals& G = *now_; 
(void)({ const Value t48081 = P15_26214; ({ const Value t48082[] = {listed({listed({Value((a2_26215 - over__26219)), Value(y_26217)}), listed({Value((a2_26215 + 0.25)), Value((y_26217 + h4_26218))}), listed({Value(((a2_26215 + w_26216) - 0.25)), Value((y_26217 + h4_26218))}), listed({Value(((a2_26215 + w_26216) + over__26219)), Value(y_26217)})}), col_26220}; invoke(t48081, NM(275), SITE(30534), t48082, uint32_t(2)); }); });
if (!big3_26221) {
return undefined;
}
Value l_26222 = Value(array());
{ double e_26223 = 1.0;
for (; (e_26223 < 15.0); (e_26223 = (e_26223 + 1.0))) {
{
double u_26224 = (e_26223 / 15.0);
(void)({ const Value t48084 = l_26222; ({ const Value t48085[] = {listed({listed({({ const Value t48086[] = {Value((a2_26215 - over__26219)), Value(((a2_26215 + w_26216) + over__26219)), Value(u_26224)}; call(G.mix3_257, undefined, t48086, uint32_t(3)); }), Value(y_26217)}), listed({({ const Value t48087[] = {Value((a2_26215 + 0.25)), Value(((a2_26215 + w_26216) - 0.25)), Value(u_26224)}; call(G.mix3_257, undefined, t48087, uint32_t(3)); }), Value((y_26217 + h4_26218))})})}; invoke(t48084, NM(2), SITE(30535), t48085, uint32_t(1)); }); });
}
} }
(void)({ const Value t48088 = P15_26214; ({ const Value t48089[] = {l_26222, ({ const Value t48090[] = {K_26213, Value(0.15)}; call(G.shade5_2590, undefined, t48090, uint32_t(2)); }), Value(0.6)}; invoke(t48088, NM(276), SITE(30536), t48089, uint32_t(3)); }); });
(void)({ const Value t48091 = P15_26214; ({ const Value t48092[] = {listed({listed({listed({Value((a2_26215 + 0.25)), Value((y_26217 + h4_26218))}), listed({Value(((a2_26215 + w_26216) - 0.25)), Value((y_26217 + h4_26218))})})}), ({ const Value t48093[] = {K_26213, Value(0.35)}; call(G.shade5_2590, undefined, t48093, uint32_t(2)); }), Value(1.3)}; invoke(t48091, NM(276), SITE(30537), t48092, uint32_t(3)); }); });
return undefined;
}
// function 79739
Value w2973(const Call& c) { (void)c;   const double fl_26388 = num(c.fn->held_()[0]);  Value __26391 = c[0]; Value e_26392 = c[1]; 
return listed({listed({Value((2.0 + (num(e_26392) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_26392) * 3.6))), Value(((fl_26388 * 3.3) + 1.5))})});
}
// function 88084
Value w3134(const Call& c) { (void)c;   const Value K_27905 = c.fn->held_()[0];  Value q2_27908 = c[0]; 
return Value(((equal(get(q2_27908, NM(57), SITE(32441)), TX(61)) && ({ double t51733 = (num(get(q2_27908, NM(78), SITE(32442))) - 700.0); less(Value(t51733), get(K_27905, NM(78), SITE(32443)), 0); })) && ({ Value t51734 = add(get(q2_27908, NM(76), SITE(32444)), Value(700.0)); less(t51734, get(K_27905, NM(78), SITE(32445)), 1); })));
}
// r 89811
Value f3142(double n3_28003, Value K_27992, Value i_27993) { Globals& G = *now_; 
return ({ const Value t52063[] = {get(get(K_27992, NM(150), SITE(32615)), NM(137), SITE(32616)), Value((2760.0 + n3_28003)), i_27993}; call(G.hash_260, undefined, t52063, uint32_t(3)); });
}
// flyers 92593
Value f3187(Value K_28318, Value Q6_28319, double z_28320) { Globals& G = *now_; 
const Value t52751 = K_28318; needObject(t52751); Value c2_28321 = get(t52751, NM(160), SITE(33146)); Value time_28322 = get(t52751, NM(154), SITE(33147)); double m3_28323 = ({ Value t52752 = get(K_28318, NM(202), SITE(33148)); (num(t52752) / num(add(Value(z_28320), get(K_28318, NM(314), SITE(33149))))); });
{ double k_28324 = 0.0;
for (; (k_28324 < 2.0); (k_28324 = (k_28324 + 1.0))) {
{
double v_28325 = ((truthy(k_28324) ? (-1.0) : 1.0) * 6.5); double G_2_28326 = 240.0; double x02_28327 = ({ Value t52757 = get(K_28318, NM(78), SITE(33150)); (num(t52757) - (({ Value t52756 = ({ const Value t52754 = K_28318; ({ const Value t52755[] = {get(K_28318, NM(78), SITE(33151)), Value(z_28320)}; invoke(t52754, NM(323), SITE(33152), t52755, uint32_t(2)); }); }); (num(t52756) - num(get(get(K_28318, NM(113), SITE(33153)), NM(7), SITE(33154)))); }) / m3_28323)); }); double off3_28328 = ({ double t52758 = (v_28325 * num(time_28322)); (t52758 + (140.0 * k_28324)); }); double i_28329 = std::floor(((x02_28327 - off3_28328) / G_2_28326)); double X_28330 = (((i_28329 + 1.0) * G_2_28326) + off3_28328);
if (((less(Value(X_28330), add(({ const Value t52759 = Q6_28319; ({ const Value t52760[] = {Value(z_28320)}; invoke(t52759, NM(126), SITE(33155), t52760, uint32_t(1)); }); }), Value(40.0)), 0) || (X_28330 > (num(({ const Value t52761 = Q6_28319; ({ const Value t52762[] = {Value(z_28320)}; invoke(t52761, NM(127), SITE(33156), t52762, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t52763[] = {get(Q6_28319, NM(137), SITE(33157)), Value(7970.0), Value(i_28329), Value(k_28324)}; call(G.hash_260, undefined, t52763, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_28331 = ({ const Value t52764 = K_28318; ({ const Value t52765[] = {Value(X_28330), Value(z_28320)}; invoke(t52764, NM(323), SITE(33158), t52765, uint32_t(2)); }); }); double H6_28332 = ({ double t52768 = (21.0 + (9.0 * num(({ const Value t52766[] = {Value(i_28329), Value(k_28324)}; call(G.hash_260, undefined, t52766, uint32_t(2)); })))); (t52768 + (3.0 * std::sin(({ double t52767 = (num(time_28322) * 0.4); (t52767 + k_28324); })))); }); Value y_28333 = ({ const Value t52769 = K_28318; ({ const Value t52770[] = {add(({ const Value t52771 = Q6_28319; ({ const Value t52772[] = {Value(X_28330)}; invoke(t52771, NM(392), SITE(33159), t52772, uint32_t(1)); }); }), Value(H6_28332)), Value(z_28320)}; invoke(t52769, NM(324), SITE(33160), t52770, uint32_t(2)); }); }); double d_28334 = Jsign(v_28325); double f3_28335 = std::sin(({ double t52773 = (num(time_28322) * 3.1); (t52773 + k_28324); })); double glide_28336 = ((std::sin(({ double t52774 = (num(time_28322) * 0.5); (t52774 + (k_28324 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_28337 = (3.1 * m3_28323); Value q2_28338 = ({ Value t52775 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t52775, k_28324); });
if (truthy(({ const Value t52778 = get(Q6_28319, NM(1635), SITE(33161)); !truthy(t52778) ? t52778 : Value(less(({ const Value t52776 = Q6_28319; ({ const Value t52777[] = {Value(X_28330), Value(z_28320)}; invoke(t52776, NM(1635), SITE(33162), t52777, uint32_t(2)); }); }), Value((H6_28332 + 8.0)), 0)); }))) {
continue;
}
Value day17_28339 = get(get(K_28318, NM(192), SITE(33163)), NM(224), SITE(33164));
for (Walk t52779(listed({Value((-1.0)), Value(1.0)})); t52779.next();) { Value s2_28340 = t52779.now();
{
double tip2_28341 = (((-(0.25 + ((0.8 * f3_28335) * glide_28336))) * w_28337) * 0.55);
(void)({ const Value t52780 = c2_28321; invoke(t52780, NM(180), SITE(33165), nullptr, uint32_t(0)); });
(void)({ const Value t52781 = c2_28321; ({ const Value t52782[] = {add(x_28331, Value(((0.5 * m3_28323) * d_28334))), y_28333}; invoke(t52781, NM(187), SITE(33166), t52782, uint32_t(2)); }); });
(void)({ const Value t52783 = c2_28321; ({ const Value t52784[] = {add(x_28331, Value(((0.2 * m3_28323) * d_28334))), Value((num(add(y_28333, Value((tip2_28341 * 0.6)))) - (0.3 * m3_28323))), Value((num(x_28331) - (((0.4 + (less(s2_28340, Value(0.0), 0) ? 0.5 : 0.0)) * m3_28323) * d_28334))), add(y_28333, Value((tip2_28341 * (less(s2_28340, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t52783, NM(243), SITE(33167), t52784, uint32_t(4)); }); });
(void)({ const Value t52785 = c2_28321; ({ const Value t52786[] = {Value((num(x_28331) - ((1.0 * m3_28323) * d_28334))), add(y_28333, Value((tip2_28341 * 0.35))), Value((num(x_28331) - ((0.9 * m3_28323) * d_28334))), add(y_28333, Value((0.1 * m3_28323)))}; invoke(t52785, NM(243), SITE(33168), t52786, uint32_t(4)); }); });
(void)({ const Value t52787 = c2_28321; invoke(t52787, NM(185), SITE(33169), nullptr, uint32_t(0)); });
(void)({ const Value t52798 = ({ const Value t52788 = K_28318; ({ const Value t52789[] = {({ const Value t52790 = K_28318; ({ const Value t52791[] = {({ const Value t52792 = get(K_28318, NM(192), SITE(33170)); ({ const Value t52793[] = {(less(s2_28340, Value(0.0), 0) ? ({ const Value t52794 = q2_28338; ({ const Value t52795[] = {Value(function(w3188, "", 1, {}, 2))}; invoke(t52794, NM(16), SITE(33171), t52795, uint32_t(1)); }); }) : q2_28338)}; invoke(t52792, NM(297), SITE(33172), t52793, uint32_t(1)); }); }), ({ const Value t52796 = q2_28338; ({ const Value t52797[] = {Value(function(w3189, "", 1, {}, 2))}; invoke(t52796, NM(16), SITE(33173), t52797, uint32_t(1)); }); }), Value((0.5 * num(day17_28339)))}; invoke(t52790, NM(264), SITE(33174), t52791, uint32_t(3)); }); })}; invoke(t52788, NM(263), SITE(33175), t52789, uint32_t(1)); }); }); set(c2_28321, NM(27), t52798, SITE(33176)); t52798; });
(void)({ const Value t52799 = c2_28321; invoke(t52799, NM(182), SITE(33177), nullptr, uint32_t(0)); });
(void)({ const Value t52802 = ({ const Value t52800 = K_28318; ({ const Value t52801[] = {G.INK6_2983, Value(0.5)}; invoke(t52800, NM(263), SITE(33178), t52801, uint32_t(2)); }); }); set(c2_28321, NM(179), t52802, SITE(33179)); t52802; });
(void)({ const double t52803 = 0.8; set(c2_28321, NM(183), Value(t52803), SITE(33180)); t52803; });
(void)({ const Value t52804 = c2_28321; invoke(t52804, NM(184), SITE(33181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52811 = ({ const Value t52805 = K_28318; ({ const Value t52806[] = {({ const Value t52807 = K_28318; ({ const Value t52808[] = {({ const Value t52809 = get(K_28318, NM(192), SITE(33182)); ({ const Value t52810[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t52809, NM(297), SITE(33183), t52810, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_28339)))}; invoke(t52807, NM(264), SITE(33184), t52808, uint32_t(3)); }); })}; invoke(t52805, NM(263), SITE(33185), t52806, uint32_t(1)); }); }); set(c2_28321, NM(179), t52811, SITE(33186)); t52811; });
(void)({ const double t52812 = Jmax(1.4, (0.3 * m3_28323)); set(c2_28321, NM(183), Value(t52812), SITE(33187)); t52812; });
(void)({ const Value t52813 = TX(91); set(c2_28321, NM(178), t52813, SITE(33188)); t52813; });
(void)({ const Value t52814 = c2_28321; invoke(t52814, NM(180), SITE(33189), nullptr, uint32_t(0)); });
(void)({ const Value t52815 = c2_28321; ({ const Value t52816[] = {add(x_28331, Value(((0.5 * m3_28323) * d_28334))), y_28333}; invoke(t52815, NM(187), SITE(33190), t52816, uint32_t(2)); }); });
(void)({ const Value t52817 = c2_28321; ({ const Value t52818[] = {Value((num(x_28331) - ((1.1 * m3_28323) * d_28334))), add(y_28333, Value((0.16 * m3_28323)))}; invoke(t52817, NM(186), SITE(33191), t52818, uint32_t(2)); }); });
(void)({ const Value t52819 = c2_28321; invoke(t52819, NM(184), SITE(33192), nullptr, uint32_t(0)); });
(void)({ const Value t52820 = TX(320); set(c2_28321, NM(178), t52820, SITE(33193)); t52820; });
(void)({ const Value t52825 = ({ const Value t52821 = K_28318; ({ const Value t52822[] = {({ const Value t52823 = get(K_28318, NM(192), SITE(33194)); ({ const Value t52824[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t52823, NM(297), SITE(33195), t52824, uint32_t(1)); }); })}; invoke(t52821, NM(263), SITE(33196), t52822, uint32_t(1)); }); }); set(c2_28321, NM(27), t52825, SITE(33197)); t52825; });
(void)({ const Value t52826 = c2_28321; invoke(t52826, NM(180), SITE(33198), nullptr, uint32_t(0)); });
(void)({ const Value t52827 = c2_28321; ({ const Value t52828[] = {add(x_28331, Value(((0.72 * m3_28323) * d_28334))), Value((num(y_28333) - (0.04 * m3_28323))), Value(Jmax(1.0, (0.15 * m3_28323))), Value(0.0), Value(G.TAU47_2980)}; invoke(t52827, NM(196), SITE(33199), t52828, uint32_t(5)); }); });
(void)({ const Value t52829 = c2_28321; invoke(t52829, NM(182), SITE(33200), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 92942
Value f3217(double i_28584, Value id_28578) { Globals& G = *now_; 
return ({ const Value t53337[] = {id_28578, Value((7300.0 + i_28584))}; call(G.hash_260, undefined, t53337, uint32_t(2)); });
}
// function 93282
Value w3256(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 51.0, 1.15, 9.0, (0.5 * S37_28694), 1.0, st4_28680);
}
// function 93551
Value w3298(const Call& c) { Globals& G = *now_; (void)c;   const double z_28979 = num(c.fn->held_()[0]); const double d_28980 = num(c.fn->held_()[1]);  Value k_28987 = c[0]; Value q2_28988 = c[1]; 
return f3297(k_28987, ({ Obj* t54436 = object(2); copyInto(t54436, q2_28988); t54436->put(NM(137), Value(G.LUCKY_3051)); Value{t54436}; }), z_28979, d_28980, 0.0, 1000000000.0);
}
// y 93785
Value f3319(Value X_29142, double h4_29143, Value K_29125, Value Q6_29126, double z_29127) { 
return ({ const Value t54804 = K_29125; ({ const Value t54805[] = {add(({ const Value t54806 = Q6_29126; ({ const Value t54807[] = {X_29142}; invoke(t54806, NM(392), SITE(34373), t54807, uint32_t(1)); }); }), Value(h4_29143)), Value(z_29127)}; invoke(t54804, NM(324), SITE(34374), t54805, uint32_t(2)); }); });
}
// function 94615
Value w3406(const Call& c) { (void)c;   const double r_29721 = num(c.fn->held_()[0]); const Value li_29723 = c.fn->held_()[1];  Value g_29724 = c[0]; 
return f3399(g_29724, r_29721, li_29723);
}
// function 98557
Value w3566(const Call& c) { (void)c;   const double mid5_31037 = num(c.fn->held_()[0]); const Value B13_31028 = c.fn->held_()[1]; const double G17_31009 = num(c.fn->held_()[2]);  Value q2_31040 = c[0]; 
return Value(({ double t58772 = std::fabs((mid5_31037 - num(get(q2_31040, NM(78), SITE(36849))))); (t58772 < (((num(({ const Value t58771 = ({ Value t58769; t58769 = element(({ const Value t58770 = element(B13_31028, get(q2_31040, NM(116), SITE(36850))); if (t58770.none()) goto L58768; get(t58770, NM(198), SITE(36851)); }), 0.0); L58768: t58769; }); truthy(t58771) ? t58771 : Value(14.0); })) / 2.0) + (G17_31009 / 2.0)) + 0.5)); }));
}
// redtower 98815
Value f3584(Value K_31179, double X_31180, double D10_31181) { Globals& G = *now_; if (missing(D10_31181)) D10_31181 = 820.0; 
const Value t59053 = K_31179; needObject(t59053); Value L3_31182 = get(t59053, NM(192), SITE(37055)); Value mixc17_31183 = get(t59053, NM(264), SITE(37056)); Value css12_31184 = get(t59053, NM(263), SITE(37057)); Value tone3_31185 = get(t59053, NM(313), SITE(37058)); Value c2_31186 = get(t59053, NM(160), SITE(37059)); double m3_31187 = ({ Value t59054 = get(K_31179, NM(202), SITE(37060)); (num(t59054) / num(add(Value(D10_31181), get(K_31179, NM(314), SITE(37061))))); }); Value x_31188 = ({ const Value t59055 = K_31179; ({ const Value t59056[] = {Value(X_31180), Value(D10_31181)}; invoke(t59055, NM(323), SITE(37062), t59056, uint32_t(2)); }); });
if ((less(x_31188, Value((num(get(get(K_31179, NM(113), SITE(37063)), NM(7), SITE(37064))) - (70.0 * m3_31187))), 0) || less(x_31188, add(get(K_31179, NM(327), SITE(37065)), Value((70.0 * m3_31187))), 1))) {
return undefined;
}
Value P15_31189 = ({ const Value t59057[] = {K_31179, x_31188, ({ const Value t59058 = K_31179; ({ const Value t59059[] = {Value((num(({ const Value t59060 = get(K_31179, NM(150), SITE(37066)); ({ const Value t59061[] = {Value(X_31180)}; invoke(t59060, NM(42), SITE(37067), t59061, uint32_t(1)); }); })) - 4.0)), Value(D10_31181)}; invoke(t59058, NM(324), SITE(37068), t59059, uint32_t(2)); }); }), Value(m3_31187), TX(382)}; call(G.pen6_3233, undefined, t59057, uint32_t(5)); }); Value n3_31190 = ({ const Value t59062[] = {K_31179}; call(G.eve3_3242, undefined, t59062, uint32_t(1)); }); Value o_31191 = ({ const Value t59063[] = {({ const Value t59064[] = {({ const Value t59065[] = {({ const Value t59066[] = {Value(D10_31181), ({ const Value t59067 = L3_31182; ({ const Value t59068[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t59067, NM(297), SITE(37069), t59068, uint32_t(1)); }); })}; call(tone3_31185, undefined, t59066, uint32_t(2)); }), get(L3_31182, NM(79), SITE(37070)), Value((0.3 * (1.0 - num(get(L3_31182, NM(293), SITE(37071))))))}; call(mixc17_31183, undefined, t59065, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_31190)))}; call(mixc17_31183, undefined, t59064, uint32_t(3)); })}; call(css12_31184, undefined, t59063, uint32_t(1)); }); Value w_31192 = ({ const Value t59069[] = {({ const Value t59070[] = {({ const Value t59071[] = {({ const Value t59072[] = {Value(D10_31181), ({ const Value t59073 = L3_31182; ({ const Value t59074[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t59073, NM(297), SITE(37072), t59074, uint32_t(1)); }); })}; call(tone3_31185, undefined, t59072, uint32_t(2)); }), get(L3_31182, NM(79), SITE(37073)), Value((0.3 * (1.0 - num(get(L3_31182, NM(293), SITE(37074))))))}; call(mixc17_31183, undefined, t59071, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_31190)))}; call(mixc17_31183, undefined, t59070, uint32_t(3)); })}; call(css12_31184, undefined, t59069, uint32_t(1)); });
if (less(n3_31190, Value(0.05), 1)) {
(void)({ const Value t59075[] = {K_31179, x_31188, ({ const Value t59076 = P15_31189; ({ const Value t59077[] = {Value(150.0)}; invoke(t59076, NM(271), SITE(37075), t59077, uint32_t(1)); }); }), Value((190.0 * m3_31187)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_31190)))}; call(G.glow3_2514, undefined, t59075, uint32_t(6)); });
}
double lw_31194 = Jmax(1.0, (2.6 * m3_31187));
(void)f3586(0.0, 145.0, o_31191, (lw_31194 * 1.7), lw_31194, P15_31189);
Value X12_31196 = Value(array());
{ double h4_31204 = 0.0; double i_31205 = 0.0;
for (; (h4_31204 < 250.0); (i_31205 = (i_31205 + 1.0))) {
{
double s2_31206 = ((h4_31204 < 145.0) ? Jmax(9.0, (num(f3585(h4_31204)) * 0.75)) : 9.0); double q2_31207 = Jmin(250.0, (h4_31204 + s2_31206));
(void)({ const Value t59079 = X12_31196; ({ const Value t59080[] = {listed({listed({Value((-num(f3585(h4_31204)))), Value(h4_31204)}), listed({f3585(q2_31207), Value(q2_31207)})}), listed({listed({f3585(h4_31204), Value(h4_31204)}), listed({Value((-num(f3585(q2_31207)))), Value(q2_31207)})}), listed({listed({Value((-num(f3585(q2_31207)))), Value(q2_31207)}), listed({f3585(q2_31207), Value(q2_31207)})})}; invoke(t59079, NM(2), SITE(37076), t59080, uint32_t(3)); }); });
(void)(h4_31204 = q2_31207);
}
} }
(void)({ const Value t59081 = P15_31189; ({ const Value t59082[] = {X12_31196, o_31191, Value(Jmax(0.55, (lw_31194 * 0.42)))}; invoke(t59081, NM(276), SITE(37077), t59082, uint32_t(3)); }); });
(void)({ const Value t59083 = P15_31189; ({ const Value t59084[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_31191}; invoke(t59083, NM(513), SITE(37078), t59084, uint32_t(3)); }); });
(void)f3586(145.0, 170.0, o_31191, (lw_31194 * 1.4), lw_31194, P15_31189);
(void)f3586(170.0, 198.0, w_31192, (lw_31194 * 1.4), lw_31194, P15_31189);
(void)f3586(198.0, 226.0, o_31191, (lw_31194 * 1.3), lw_31194, P15_31189);
(void)f3586(226.0, 250.0, w_31192, (lw_31194 * 1.2), lw_31194, P15_31189);
(void)({ const Value t59085 = P15_31189; ({ const Value t59086[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_31191, Value(false)}; invoke(t59085, NM(275), SITE(37079), t59086, uint32_t(3)); }); });
(void)({ const Value t59087 = P15_31189; ({ const Value t59088[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_31192, Value(false)}; invoke(t59087, NM(113), SITE(37080), t59088, uint32_t(6)); }); });
(void)({ const Value t59089 = P15_31189; ({ const Value t59090[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_31192, Value(false)}; invoke(t59089, NM(113), SITE(37081), t59090, uint32_t(6)); }); });
(void)({ const Value t59091 = P15_31189; ({ const Value t59092[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_31192, Value(false)}; invoke(t59091, NM(113), SITE(37082), t59092, uint32_t(6)); }); });
(void)({ const Value t59093 = P15_31189; ({ const Value t59094[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t59095[] = {({ const Value t59096[] = {({ const Value t59097[] = {({ const Value t59098 = L3_31182; ({ const Value t59099[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t59098, NM(297), SITE(37083), t59099, uint32_t(1)); }); }), get(L3_31182, NM(303), SITE(37084)), Value(0.3)}; call(mixc17_31183, undefined, t59097, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_31190}; call(mixc17_31183, undefined, t59096, uint32_t(3)); })}; call(css12_31184, undefined, t59095, uint32_t(1)); }), Value(false)}; invoke(t59093, NM(113), SITE(37085), t59094, uint32_t(6)); }); });
(void)({ const Value t59100 = P15_31189; ({ const Value t59101[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_31192, Value(false)}; invoke(t59100, NM(113), SITE(37086), t59101, uint32_t(6)); }); });
if (less(n3_31190, Value(0.05), 1)) {
{
(void)({ const Value t59103 = ({ const Value t59102[] = {G.RED16_3226, n3_31190}; call(css12_31184, undefined, t59102, uint32_t(2)); }); set(c2_31186, NM(27), t59103, SITE(37087)); t59103; });
(void)({ const Value t59104 = c2_31186; ({ const Value t59105[] = {Value((num(x_31188) - 1.0)), Value((num(({ const Value t59106 = P15_31189; ({ const Value t59107[] = {Value(334.0)}; invoke(t59106, NM(271), SITE(37088), t59107, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t59104, NM(46), SITE(37089), t59105, uint32_t(4)); }); });
}
}
return undefined;
}
// oldshop_ 99129
Value f3622(Value K_31444, Value P15_31445, Value a2_31446, Value w_31447, Value s2_31448, Value X_31449) { Globals& G = *now_; 
const Value t59792 = K_31444; needObject(t59792); Value L3_31450 = get(t59792, NM(192), SITE(37359)); Value f3_31451 = ({ const Value t59793[] = {K_31444}; call(G.near6_2510, undefined, t59793, uint32_t(1)); }); bool two8_31453 = less(f3623(1.0, s2_31448), Value(0.75), 0); double y_31454 = (two8_31453 ? 5.6 : 3.1); Value wood4_31455 = ({ const Value t59794[] = {({ Value t59795 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t59795, double(i32((num(f3623(2.0, s2_31448)) * 3.0)) | i32(0.0))); })}; call(f3_31451, undefined, t59794, uint32_t(1)); }); Value tile_31456 = ({ const Value t59796[] = {({ Value t59797 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t59797, double(i32((num(f3623(3.0, s2_31448)) * 3.0)) | i32(0.0))); })}; call(f3_31451, undefined, t59796, uint32_t(1)); });
(void)({ const Value t59798 = P15_31445; ({ const Value t59799[] = {add(a2_31446, Value(0.2)), Value(0.0), Value((num(w_31447) - 0.4)), Value(y_31454), ({ const Value t59800[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_31451, undefined, t59800, uint32_t(1)); })}; invoke(t59798, NM(113), SITE(37360), t59799, uint32_t(5)); }); });
(void)({ const Value t59801 = P15_31445; ({ const Value t59802[] = {add(a2_31446, Value(0.2)), Value(0.0), Value((num(w_31447) - 0.4)), Value(0.5), wood4_31455}; invoke(t59801, NM(113), SITE(37361), t59802, uint32_t(5)); }); });
(void)({ Value t59803 = add(a2_31446, Value(0.3)); double t59804 = (num(w_31447) - 0.6); f3592(K_31444, P15_31445, t59803, t59804, 2.9, s2_31448, X_31449, made(SHAPE(188), {Value((num(f3623(4.0, s2_31448)) * 0.8))})); });
if (two8_31453) {
{
(void)({ const Value t59805 = P15_31445; ({ const Value t59806[] = {listed({listed({Value((num(a2_31446) - 0.2)), Value(2.95)}), listed({add(a2_31446, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_31446, w_31447)) - 0.3)), Value(3.6)}), listed({add(add(a2_31446, w_31447), Value(0.2)), Value(2.95)})}), tile_31456}; invoke(t59805, NM(275), SITE(37362), t59806, uint32_t(2)); }); });
(void)({ const Value t59807 = P15_31445; ({ const Value t59808[] = {add(a2_31446, Value(0.8)), Value(4.0), Value((num(w_31447) - 1.6)), Value(1.2), ({ const Value t59809 = K_31444; ({ const Value t59810[] = {({ const Value t59811 = K_31444; ({ const Value t59812[] = {({ const Value t59813 = L3_31450; ({ const Value t59814[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t59813, NM(297), SITE(37363), t59814, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t59815[] = {K_31444, f3623(5.0, s2_31448), Value(0.3)}; call(G.windows2_3243, undefined, t59815, uint32_t(3)); }))))}; invoke(t59811, NM(264), SITE(37364), t59812, uint32_t(3)); }); })}; invoke(t59809, NM(263), SITE(37365), t59810, uint32_t(1)); }); })}; invoke(t59807, NM(113), SITE(37366), t59808, uint32_t(5)); }); });
(void)({ const Value t59816 = P15_31445; ({ const Value t59817[] = {({ Arr* t59818 = array(1); spread(t59818, ({ const Value t59819 = global(NM(175), SITE(37367)); ({ const Value t59820[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_31447) * 1.6)) | i32(0.0))))}), Value(function(w3624, "", 3, {a2_31446, w_31447}, 2))}; invoke(t59819, NM(131), SITE(37368), t59820, uint32_t(2)); }); })); Value{t59818}; }), wood4_31455, Value(1.0)}; invoke(t59816, NM(276), SITE(37369), t59817, uint32_t(3)); }); });
}
}
(void)({ const Value t59821[] = {K_31444, P15_31445, add(a2_31446, Value((num(w_31447) / 2.0))), Value((num(w_31447) - 0.4)), Value(y_31454), Value((two8_31453 ? 2.0 : 1.9)), tile_31456, made(SHAPE(564), {(less(f3623(6.0, s2_31448), Value(0.4), 0) ? TX(195) : TX(190)), Value(0.7), Value(0.5)})}; call(G.roof2_3251, undefined, t59821, uint32_t(8)); });
return undefined;
}
Value w3622(const Call& c) { (void)c;  return Value(f3622(c[0], c[1], c[2], c[3], c[4], c[5])); }
// bed2 99611
Value f3667(Value K_31764, Value o_31765) { Globals& G = *now_; 
const Value t60646 = K_31764; needObject(t60646); Value c2_31766 = get(t60646, NM(160), SITE(37725)); Value L3_31767 = get(t60646, NM(192), SITE(37726)); Value css12_31768 = get(t60646, NM(263), SITE(37727)); Value PX_31769 = get(t60646, NM(323), SITE(37728)); Value PY_31770 = get(t60646, NM(324), SITE(37729)); Value world_31771 = get(t60646, NM(150), SITE(37730)); const Value t60647 = o_31765; needObject(t60647); Value X02_31772 = get(t60647, NM(148), SITE(37731)); Value M7_31773 = get(t60647, NM(1338), SITE(37732)); Value dX_31774 = get(t60647, NM(1336), SITE(37733)); Value a2_31775 = X02_31772; Value b_31776 = add(X02_31772, Value((num(M7_31773) * num(dX_31774)))); Value d_31777 = ({ const Value t60648[] = {K_31764}; call(G.dayOf2_3230, undefined, t60648, uint32_t(1)); }); double pink_31778 = ({ Value t60651 = ({ const Value t60649[] = {d_31777, Value(104.0), Value(114.0)}; call(G.ease_259, undefined, t60649, uint32_t(3)); }); (num(t60651) * (1.0 - num(({ const Value t60650[] = {d_31777, Value(134.0), Value(146.0)}; call(G.ease_259, undefined, t60650, uint32_t(3)); })))); }); Value leaf4_31779 = ({ const Value t60652 = K_31764; ({ const Value t60653[] = {({ const Value t60654 = K_31764; ({ const Value t60655[] = {({ const Value t60656 = L3_31767; ({ const Value t60657[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t60656, NM(297), SITE(37734), t60657, uint32_t(1)); }); }), Value(0.9)}; invoke(t60654, NM(310), SITE(37735), t60655, uint32_t(2)); }); }), get(L3_31767, NM(79), SITE(37736)), Value(0.1)}; invoke(t60652, NM(264), SITE(37737), t60653, uint32_t(3)); }); }); Value stone3_31780 = ({ const Value t60658 = K_31764; ({ const Value t60659[] = {({ const Value t60660 = K_31764; ({ const Value t60661[] = {({ const Value t60662 = L3_31767; ({ const Value t60663[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t60662, NM(297), SITE(37738), t60663, uint32_t(1)); }); }), Value(0.5)}; invoke(t60660, NM(310), SITE(37739), t60661, uint32_t(2)); }); }), get(L3_31767, NM(79), SITE(37740)), Value(0.14)}; invoke(t60658, NM(264), SITE(37741), t60659, uint32_t(3)); }); }); double al_31781 = (1.0 - num(({ const Value t60664[] = {get(K_31764, NM(398), SITE(37742)), Value(1.2), Value(2.6)}; call(G.ease_259, undefined, t60664, uint32_t(3)); })));

{ double i_31786 = (std::floor((num(a2_31775) / num(get(G.TUB2_3333, NM(330), SITE(37743))))) - 1.0);
for (; less(Value(({ double t60666 = i_31786; (t60666 * num(get(G.TUB2_3333, NM(330), SITE(37744)))); })), b_31776, 0); (i_31786 = (i_31786 + 1.0))) {
{
double p_31787 = ({ double t60669 = ({ double t60668 = i_31786; (t60668 + (0.5 * num(({ const Value t60667[] = {get(world_31771, NM(137), SITE(37745)), Value(4745.0), Value(i_31786)}; call(G.hash_260, undefined, t60667, uint32_t(3)); })))); }); (t60669 * num(get(G.TUB2_3333, NM(330), SITE(37746)))); }); Value q2_31788 = add(Value(p_31787), get(G.TUB2_3333, NM(96), SITE(37747)));
if (((less(q2_31788, Value((num(a2_31775) - 6.0)), 0) || (Jmod(p_31787, 70.0) > 52.0)) || !truthy(f3668(p_31787, q2_31788, K_31764)))) {
continue;
}
const Value t60670 = G.TUB2_3333; needObject(t60670); Value z0_31792 = get(t60670, NM(140), SITE(37748)); Value z1_31793 = get(t60670, NM(354), SITE(37749)); Value h4_31794 = get(t60670, NM(203), SITE(37750));
if (({ Value t60671 = element(f3671(Value(p_31787), z0_31792, h4_31794, PX_31769, PY_31770, world_31771), 1.0); less(t60671, get(K_31764, NM(321), SITE(37751)), 1); })) {
continue;
}
(void)({ Value t60673 = listed({f3671(Value(p_31787), z0_31792, h4_31794, PX_31769, PY_31770, world_31771), f3671(q2_31788, z0_31792, h4_31794, PX_31769, PY_31770, world_31771), f3671(q2_31788, z1_31793, h4_31794, PX_31769, PY_31770, world_31771), f3671(Value(p_31787), z1_31793, h4_31794, PX_31769, PY_31770, world_31771)}); f3672(t60673, ({ const Value t60672[] = {stone3_31780}; call(css12_31768, undefined, t60672, uint32_t(1)); }), c2_31766); });
(void)({ Value t60677 = listed({f3671(Value(p_31787), z1_31793, h4_31794, PX_31769, PY_31770, world_31771), f3671(q2_31788, z1_31793, h4_31794, PX_31769, PY_31770, world_31771), f3671(q2_31788, z1_31793, Value(0.0), PX_31769, PY_31770, world_31771), f3671(Value(p_31787), z1_31793, Value(0.0), PX_31769, PY_31770, world_31771)}); f3672(t60677, ({ const Value t60674[] = {({ const Value t60675 = K_31764; ({ const Value t60676[] = {stone3_31780, G.BLACK20_3225, Value(0.2)}; invoke(t60675, NM(264), SITE(37752), t60676, uint32_t(3)); }); })}; call(css12_31768, undefined, t60674, uint32_t(1)); }), c2_31766); });
(void)({ Value t60683 = listed({f3671(Value((p_31787 + 0.3)), Value((num(z0_31792) - 0.3)), h4_31794, PX_31769, PY_31770, world_31771), ({ double t60678 = (num(q2_31788) - 0.3); f3671(Value(t60678), Value((num(z0_31792) - 0.3)), h4_31794, PX_31769, PY_31770, world_31771); }), ({ double t60679 = (num(q2_31788) - 0.3); f3671(Value(t60679), add(z1_31793, Value(0.3)), h4_31794, PX_31769, PY_31770, world_31771); }), f3671(Value((p_31787 + 0.3)), add(z1_31793, Value(0.3)), h4_31794, PX_31769, PY_31770, world_31771)}); f3672(t60683, ({ const Value t60680[] = {({ const Value t60681 = K_31764; ({ const Value t60682[] = {leaf4_31779, G.BLACK20_3225, Value(0.22)}; invoke(t60681, NM(264), SITE(37753), t60682, uint32_t(3)); }); })}; call(css12_31768, undefined, t60680, uint32_t(1)); }), c2_31766); });
for (Walk t60684(listed({Value(22.0), Value(21.0), Value(20.2)})); t60684.next();) { Value zz_31803 = t60684.now();
{
double m3_31804 = ({ Value t60685 = get(K_31764, NM(202), SITE(37754)); (num(t60685) / num(add(zz_31803, get(K_31764, NM(314), SITE(37755))))); });
for (Walk t60686(listed({Value(0.0), Value(1.0)})); t60686.next();) { Value two8_31805 = t60686.now();
{
(void)({ const Value t60687 = c2_31766; invoke(t60687, NM(180), SITE(37756), nullptr, uint32_t(0)); });
{ double e_31806 = 0.0;
for (; (e_31806 < 9.0); (e_31806 = (e_31806 + 1.0))) {
{
Value r_31807 = ({ const Value t60689[] = {get(world_31771, NM(137), SITE(37757)), Value(double(i32((4780.0 + (num(zz_31803) * 5.0))) | i32(0.0))), Value(({ double t60690 = (i_31786 * 9.0); (t60690 + e_31806); }))}; call(G.hash_260, undefined, t60689, uint32_t(3)); });
if (!equal(Value(double(less(r_31807, Value(0.5), 0))), two8_31805)) {
continue;
}
double X_31808 = ((p_31787 + 0.8) + (({ double t60691 = e_31806; (t60691 * (num(get(G.TUB2_3333, NM(96), SITE(37758))) - 1.6)); }) / 8.0)); const Value t60692 = listOf(f3671(Value(X_31808), zz_31803, Value((num(h4_31794) - 0.05)), PX_31769, PY_31770, world_31771)); Value x_31809 = element(t60692, 0.0); Value y_31810 = element(t60692, 1.0); double w_31811 = ((0.62 + (0.1 * num(r_31807))) * m3_31804); double H6_31812 = ((0.5 + (0.14 * num(r_31807))) * m3_31804);
(void)({ const Value t60693 = c2_31766; ({ const Value t60694[] = {Value((num(x_31809) - w_31811)), y_31810}; invoke(t60693, NM(187), SITE(37759), t60694, uint32_t(2)); }); });
(void)({ const Value t60695 = c2_31766; ({ const Value t60696[] = {Value((num(x_31809) - (w_31811 * 1.02))), Value((num(y_31810) - (H6_31812 * 0.9))), Value((num(x_31809) - (w_31811 * 0.5))), Value((num(y_31810) - (H6_31812 * 1.05))), add(x_31809, Value((w_31811 * 0.1))), Value((num(y_31810) - H6_31812))}; invoke(t60695, NM(244), SITE(37760), t60696, uint32_t(6)); }); });
(void)({ const Value t60697 = c2_31766; ({ const Value t60698[] = {add(x_31809, Value((w_31811 * 0.7))), Value((num(y_31810) - (H6_31812 * 0.98))), add(x_31809, Value((w_31811 * 1.04))), Value((num(y_31810) - (H6_31812 * 0.6))), add(x_31809, Value(w_31811)), y_31810}; invoke(t60697, NM(244), SITE(37761), t60698, uint32_t(6)); }); });
(void)({ const Value t60699 = c2_31766; invoke(t60699, NM(185), SITE(37762), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60703 = ({ const Value t60700[] = {(truthy(two8_31805) ? ({ const Value t60701 = K_31764; ({ const Value t60702[] = {leaf4_31779, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_31767, NM(293), SITE(37763)))))}; invoke(t60701, NM(264), SITE(37764), t60702, uint32_t(3)); }); }) : leaf4_31779), Value(((al_31781 < 0.02) ? 0.8 : (0.8 + (0.2 * al_31781))))}; call(css12_31768, undefined, t60700, uint32_t(2)); }); set(c2_31766, NM(27), t60703, SITE(37765)); t60703; });
(void)({ const Value t60704 = c2_31766; invoke(t60704, NM(182), SITE(37766), nullptr, uint32_t(0)); });
}
}
if ((pink_31778 > 0.05)) {
{
(void)({ const Value t60705 = c2_31766; invoke(t60705, NM(180), SITE(37767), nullptr, uint32_t(0)); });
{ double e_31813 = 0.0;
for (; (e_31813 < 26.0); (e_31813 = (e_31813 + 1.0))) {
{
if (less(({ const Value t60707[] = {get(world_31771, NM(137), SITE(37768)), Value((4750.0 + e_31813)), Value(i_31786)}; call(G.hash_260, undefined, t60707, uint32_t(3)); }), Value((0.8 * pink_31778)), 1)) {
continue;
}
const Value t60713 = listOf(({ double t60712 = ((p_31787 + 0.5) + ({ double t60710 = (num(get(G.TUB2_3333, NM(96), SITE(37769))) - 1.0); (t60710 * num(({ const Value t60708[] = {get(world_31771, NM(137), SITE(37770)), Value((4760.0 + e_31813)), Value(double(i32(({ double t60709 = i_31786; (t60709 + (num(zz_31803) * 7.0)); })) | i32(0.0)))}; call(G.hash_260, undefined, t60708, uint32_t(3)); }))); })); f3671(Value(t60712), zz_31803, add(h4_31794, Value((0.4 * num(({ const Value t60711[] = {get(world_31771, NM(137), SITE(37771)), Value((4770.0 + e_31813)), Value(i_31786)}; call(G.hash_260, undefined, t60711, uint32_t(3)); }))))), PX_31769, PY_31770, world_31771); })); Value x_31814 = element(t60713, 0.0); Value y_31815 = element(t60713, 1.0); double R5_31816 = Jmax(1.1, (0.07 * m3_31804));
(void)({ const Value t60714 = c2_31766; ({ const Value t60715[] = {Value(({ double t60716 = (num(x_31814) - R5_31816); (t60716 - ((num(get(K_31764, NM(398), SITE(37772))) * m3_31804) * 0.3)); })), Value((num(y_31815) - R5_31816)), Value(((2.0 * R5_31816) + ((num(get(K_31764, NM(398), SITE(37773))) * m3_31804) * 0.6))), Value((2.0 * R5_31816))}; invoke(t60714, NM(245), SITE(37774), t60715, uint32_t(4)); }); });
}
} }
(void)({ const Value t60722 = ({ const Value t60717[] = {({ const Value t60718 = K_31764; ({ const Value t60719[] = {({ const Value t60720 = L3_31767; ({ const Value t60721[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t60720, NM(297), SITE(37775), t60721, uint32_t(1)); }); }), get(L3_31767, NM(79), SITE(37776)), Value(0.1)}; invoke(t60718, NM(264), SITE(37777), t60719, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_31764, NM(398), SITE(37778))))))}; call(css12_31768, undefined, t60717, uint32_t(2)); }); set(c2_31766, NM(27), t60722, SITE(37779)); t60722; });
(void)({ const Value t60723 = c2_31766; invoke(t60723, NM(182), SITE(37780), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 105744
Value w3972(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0];  Value e_34045 = c[0]; 
return listed({({ Value t65517 = ({ const Value t65515 = o_33975; ({ const Value t65516[] = {e_34045}; invoke(t65515, NM(7), SITE(40527), t65516, uint32_t(1)); }); }); add(t65517, Value((0.35 * num(get(e_34045, NM(139), SITE(40528)))))); }), get(e_34045, NM(203), SITE(40529))});
}
// function 107359
Value w4100(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34997 = c.fn->held_()[0]; const Value s2_34995 = c.fn->held_()[1];  Value h4_34999 = c[0]; 
return Value((equal(get(h4_34999, NM(115), SITE(41471)), e_34997) && ({ double t67157 = std::fabs((num(get(h4_34999, NM(114), SITE(41472))) - num(s2_34995))); less(Value(t67157), add(get(({ const Value t67156[] = {h4_34999}; call(G.niche_364, undefined, t67156, uint32_t(1)); }), NM(371), SITE(41473)), Value(0.7)), 0); })));
}
// limb6 107544
Value f4117(Value p_35175, double w_35176, Value col_35177, Value L3_35147) { 
return ({ const Value t67304 = L3_35147; ({ const Value t67305[] = {listed({Value(0.0), p_35175, Value(w_35176), col_35177})}; invoke(t67304, NM(2), SITE(41548), t67305, uint32_t(1)); }); });
}
// function 109869
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_35375 = c.fn->held_()[0]; const Value X_35507 = c.fn->held_()[1];  Value k_35510 = c[0]; 
return ({ Value t67778 = element(lime_35375, k_35510); add(t67778, Value(({ double t67777 = ((140.0 - num(element(lime_35375, k_35510))) * 0.5); (t67777 * num(({ const Value t67776[] = {Value((num(X_35507) / 90.0))}; call(G.clamp4_256, undefined, t67776, uint32_t(1)); }))); }))); });
}
// tint4 110022
Value f4185(Value f3_35629, Value t_35630) { Globals& G = *now_; if (missing(t_35630)) t_35630 = Value(1.0); 
return ({ Arr* t67971 = array(2); spread(t67971, ({ const Value t67972 = f3_35629; ({ const Value t67973[] = {Value(function(w4186, "", 1, {t_35630}, 2))}; invoke(t67972, NM(16), SITE(41802), t67973, uint32_t(1)); }); })); t67971->push(Value(250.0)); const Value t67971r = call(G.four_3702, undefined, t67971->a, uint32_t(t67971->n)); keep(t67971); t67971r; });
}
// function 110041
Value w4194(const Call& c) { (void)c;   const Value f3_35643 = c.fn->held_()[0];  Value v_35661 = c[0]; Value i_35662 = c[1]; 
return Value(std::sqrt((num(v_35661) * num(element(f3_35643, i_35662)))));
}
// r 110280
Value f4219(double q2_35891, Value e_35892, Value sd_35870, double n3_35874) { Globals& G = *now_; if (missing(e_35892)) e_35892 = Value(0.0); 
return ({ const Value t68269[] = {sd_35870, Value((2030.0 + q2_35891)), Value(n3_35874), e_35892}; call(G.hash_260, undefined, t68269, uint32_t(4)); });
}
// hw 112828
double f4321(Value x_36601, Value s2_36524, Box* D10_36537) { Globals& G = *now_; 
Value u_36602 = ({ const Value t69895[] = {Value(({ double t69896 = (num(x_36601) - num(get(s2_36524, NM(255), SITE(43332)))); (t69896 / num(get(s2_36524, NM(4), SITE(43333)))); }))}; call(G.clamp4_256, undefined, t69895, uint32_t(1)); });
return ({ double t69897 = (num(D10_36537->v) / 2.0); (t69897 * Jmin(1.0, (Jpow((Jmin(num(u_36602), ((1.0 - num(u_36602)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// p 112855
Value f4327(double t_36640, Value y_36641, double x_36633, Value w_36628, Value z_36634) { 
return listed({Value((x_36633 + ((num(w_36628) / 2.0) * std::sin(t_36640)))), y_36641, Value((num(z_36634) - ((num(w_36628) / 2.0) * std::cos(t_36640))))});
}
// crew 113808
Value f4468(Value c2_37468, double m3_37469, Value H6_37470, Value tone3_37471) { Globals& G = *now_; if (missing(tone3_37471)) tone3_37471 = Value(function(w4469, "tone3", 1, {}, 2)); 
Value P15_37473 = get(H6_37470, NM(794), SITE(44284));
if (!truthy(P15_37473)) {
return undefined;
}
double w_37474 = (1.5 / m3_37469); double st4_37475 = (truthy(get(H6_37470, NM(142), SITE(44286))) ? std::sin(num(get(H6_37470, NM(142), SITE(44285)))) : 0.0); double up6_37476 = (0.02 * std::fabs(st4_37475));
(void)({ const Value t71016 = c2_37468; invoke(t71016, NM(35), SITE(44287), nullptr, uint32_t(0)); });
(void)({ const Value t71017 = c2_37468; ({ const Value t71018[] = {Value(m3_37469), Value((-m3_37469))}; invoke(t71017, NM(176), SITE(44288), t71018, uint32_t(2)); }); });
(void)({ const Value t71020 = ({ const Value t71019 = TX(91); set(c2_37468, NM(177), t71019, SITE(44289)); t71019; }); set(c2_37468, NM(178), t71020, SITE(44290)); t71020; });

for (Walk t71021(listed({Value((-1.0)), Value(1.0)})); t71021.next();) { Value s2_37486 = t71021.now();
{
double l_37487 = (Jmax(0.0, (num(s2_37486) * st4_37475)) * 0.1);
(void)({ Value t71023 = listed({listed({Value((num(s2_37486) * 0.085)), Value((0.9 + up6_37476))}), listed({Value((num(s2_37486) * 0.11)), Value((0.48 + l_37487))}), listed({Value((num(s2_37486) * 0.125)), Value((0.07 + l_37487))})}); f4470(t71023, 0.135, ({ const Value t71022[] = {G.LEGS7_3845}; call(tone3_37471, undefined, t71022, uint32_t(1)); }), tone3_37471, w_37474, c2_37468); });
(void)({ Value t71025 = listed({listed({Value((num(s2_37486) * 0.125)), Value((0.045 + l_37487))}), listed({Value((num(s2_37486) * 0.16)), Value((0.035 + l_37487))})}); f4470(t71025, 0.085, ({ const Value t71024[] = {TX(2518)}; call(tone3_37471, undefined, t71024, uint32_t(1)); }), tone3_37471, w_37474, c2_37468); });
}
}
double y_37478 = (1.42 + up6_37476);
(void)({ const Value t71026 = c2_37468; invoke(t71026, NM(180), SITE(44291), nullptr, uint32_t(0)); });
(void)({ const Value t71027 = c2_37468; ({ const Value t71028[] = {Value((-0.21)), Value(y_37478)}; invoke(t71027, NM(187), SITE(44292), t71028, uint32_t(2)); }); });
(void)({ const Value t71029 = c2_37468; ({ const Value t71030[] = {Value(0.0), Value((y_37478 + 0.07)), Value(0.21), Value(y_37478)}; invoke(t71029, NM(243), SITE(44293), t71030, uint32_t(4)); }); });
(void)({ const Value t71031 = c2_37468; ({ const Value t71032[] = {Value(0.165), Value((0.88 + up6_37476))}; invoke(t71031, NM(186), SITE(44294), t71032, uint32_t(2)); }); });
(void)({ const Value t71033 = c2_37468; ({ const Value t71034[] = {Value((-0.165)), Value((0.88 + up6_37476))}; invoke(t71033, NM(186), SITE(44295), t71034, uint32_t(2)); }); });
(void)({ const Value t71035 = c2_37468; invoke(t71035, NM(185), SITE(44296), nullptr, uint32_t(0)); });
(void)({ const Value t71037 = ({ const Value t71036[] = {G.SHIRT2_3843}; call(tone3_37471, undefined, t71036, uint32_t(1)); }); set(c2_37468, NM(27), t71037, SITE(44297)); t71037; });
(void)({ const Value t71039 = ({ const Value t71038[] = {G.DARK8_3847}; call(tone3_37471, undefined, t71038, uint32_t(1)); }); set(c2_37468, NM(179), t71039, SITE(44298)); t71039; });
(void)({ const double t71040 = w_37474; set(c2_37468, NM(183), Value(t71040), SITE(44299)); t71040; });
(void)({ const Value t71041 = c2_37468; invoke(t71041, NM(184), SITE(44300), nullptr, uint32_t(0)); });
(void)({ const Value t71042 = c2_37468; invoke(t71042, NM(182), SITE(44301), nullptr, uint32_t(0)); });
(void)({ const Value t71044 = ({ const Value t71043[] = {G.BAND2_3844}; call(tone3_37471, undefined, t71043, uint32_t(1)); }); set(c2_37468, NM(27), t71044, SITE(44302)); t71044; });
(void)({ const Value t71045 = c2_37468; ({ const Value t71046[] = {Value((-0.172)), Value((1.02 + up6_37476)), Value(0.344), Value(0.05)}; invoke(t71045, NM(46), SITE(44303), t71046, uint32_t(4)); }); });
for (Walk t71047(listed({Value((-1.0)), Value(1.0)})); t71047.next();) { Value s2_37488 = t71047.now();
(void)({ const Value t71048 = c2_37468; ({ const Value t71049[] = {Value(((num(s2_37488) * 0.115) - 0.022)), Value((1.07 + up6_37476)), Value(0.044), Value(0.36)}; invoke(t71048, NM(46), SITE(44304), t71049, uint32_t(4)); }); });
}
(void)({ const Value t71051 = ({ const Value t71050[] = {G.SKIN8_3846}; call(tone3_37471, undefined, t71050, uint32_t(1)); }); set(c2_37468, NM(27), t71051, SITE(44305)); t71051; });
(void)({ const Value t71052 = c2_37468; ({ const Value t71053[] = {Value((-0.045)), Value(y_37478), Value(0.09), Value(0.12)}; invoke(t71052, NM(46), SITE(44306), t71053, uint32_t(4)); }); });
(void)({ const Value t71054 = c2_37468; invoke(t71054, NM(180), SITE(44307), nullptr, uint32_t(0)); });
(void)({ const Value t71055 = c2_37468; ({ const Value t71056[] = {Value(0.0), Value((1.62 + up6_37476)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3834)}; invoke(t71055, NM(181), SITE(44308), t71056, uint32_t(7)); }); });
(void)({ const Value t71057 = c2_37468; invoke(t71057, NM(184), SITE(44309), nullptr, uint32_t(0)); });
(void)({ const Value t71058 = c2_37468; invoke(t71058, NM(182), SITE(44310), nullptr, uint32_t(0)); });
(void)({ const Value t71059 = c2_37468; invoke(t71059, NM(180), SITE(44311), nullptr, uint32_t(0)); });
(void)({ const Value t71060 = c2_37468; ({ const Value t71061[] = {Value(0.0), Value((1.655 + up6_37476)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t71060, NM(181), SITE(44312), t71061, uint32_t(7)); }); });
(void)({ const Value t71062 = c2_37468; invoke(t71062, NM(185), SITE(44313), nullptr, uint32_t(0)); });
(void)({ const Value t71064 = ({ const Value t71063[] = {G.CAP2_3848}; call(tone3_37471, undefined, t71063, uint32_t(1)); }); set(c2_37468, NM(27), t71064, SITE(44314)); t71064; });
(void)({ const Value t71065 = c2_37468; invoke(t71065, NM(182), SITE(44315), nullptr, uint32_t(0)); });
(void)({ const Value t71066 = c2_37468; ({ const Value t71067[] = {Value((-0.1)), Value((1.635 + up6_37476)), Value(0.2), Value(0.025)}; invoke(t71066, NM(46), SITE(44316), t71067, uint32_t(4)); }); });
(void)({ const Value t71069 = ({ const Value t71068[] = {TX(2519)}; call(tone3_37471, undefined, t71068, uint32_t(1)); }); set(c2_37468, NM(179), t71069, SITE(44317)); t71069; });
(void)({ const double t71070 = 0.012; set(c2_37468, NM(183), Value(t71070), SITE(44318)); t71070; });
(void)({ const Value t71071 = c2_37468; invoke(t71071, NM(180), SITE(44319), nullptr, uint32_t(0)); });
(void)({ const Value t71072 = c2_37468; ({ const Value t71073[] = {Value((-0.028)), Value((1.565 + up6_37476))}; invoke(t71072, NM(187), SITE(44320), t71073, uint32_t(2)); }); });
(void)({ const Value t71074 = c2_37468; ({ const Value t71075[] = {Value(0.028), Value((1.565 + up6_37476))}; invoke(t71074, NM(186), SITE(44321), t71075, uint32_t(2)); }); });
(void)({ const Value t71076 = c2_37468; invoke(t71076, NM(184), SITE(44322), nullptr, uint32_t(0)); });
for (Walk t71077(listed({Value((-1.0)), Value(1.0)})); t71077.next();) { Value s2_37489 = t71077.now();
{
Value S37_37490 = listed({Value((num(s2_37489) * 0.2)), Value((y_37478 - 0.045))}); Value e_37491 = listed({({ Value t71078 = element(S37_37490, 0.0); add(t71078, Value((num(s2_37489) * num(element(get(P15_37473, NM(247), SITE(44323)), 0.0))))); }), ({ Value t71079 = element(S37_37490, 1.0); add(t71079, element(get(P15_37473, NM(247), SITE(44324)), 1.0)); })}); Value h4_37492 = listed({({ Value t71080 = element(S37_37490, 0.0); add(t71080, Value((num(s2_37489) * num(element(get(P15_37473, NM(203), SITE(44325)), 0.0))))); }), ({ Value t71081 = element(S37_37490, 1.0); add(t71081, element(get(P15_37473, NM(203), SITE(44326)), 1.0)); })});
(void)({ Value t71083 = listed({S37_37490, e_37491, h4_37492}); f4470(t71083, 0.092, ({ const Value t71082[] = {G.SHIRT2_3843}; call(tone3_37471, undefined, t71082, uint32_t(1)); }), tone3_37471, w_37474, c2_37468); });
Value f3_37493 = get(H6_37470, NM(202), SITE(44327));
(void)({ const Value t71085 = ({ const Value t71084[] = {(equal(f3_37493, Value(1.0)) ? TX(2520) : TX(2521))}; call(tone3_37471, undefined, t71084, uint32_t(1)); }); set(c2_37468, NM(27), t71085, SITE(44328)); t71085; });
(void)({ const Value t71087 = ({ const Value t71086[] = {G.DARK8_3847}; call(tone3_37471, undefined, t71086, uint32_t(1)); }); set(c2_37468, NM(179), t71087, SITE(44329)); t71087; });
(void)({ const double t71088 = w_37474; set(c2_37468, NM(183), Value(t71088), SITE(44330)); t71088; });
(void)({ const Value t71089 = c2_37468; invoke(t71089, NM(180), SITE(44331), nullptr, uint32_t(0)); });
if (equal(f3_37493, Value(1.0))) {
(void)({ const Value t71090 = c2_37468; ({ const Value t71091[] = {element(h4_37492, 0.0), add(element(h4_37492, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3834)}; invoke(t71090, NM(181), SITE(44332), t71091, uint32_t(7)); }); });
} else {
if (equal(f3_37493, Value(2.0))) {
(void)({ const Value t71092 = c2_37468; ({ const Value t71093[] = {element(h4_37492, 0.0), add(element(h4_37492, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3834)}; invoke(t71092, NM(181), SITE(44333), t71093, uint32_t(7)); }); });
} else {
if (equal(f3_37493, Value(3.0))) {
(void)({ const Value t71094 = c2_37468; ({ const Value t71095[] = {element(h4_37492, 0.0), add(element(h4_37492, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3834)}; invoke(t71094, NM(181), SITE(44334), t71095, uint32_t(7)); }); });
} else {
(void)({ const Value t71096 = c2_37468; ({ const Value t71097[] = {element(h4_37492, 0.0), add(element(h4_37492, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_37473, NM(248), SITE(44335)))))), Value(0.0), Value(0.0), Value(G.TAU55_3834)}; invoke(t71096, NM(181), SITE(44336), t71097, uint32_t(7)); }); });
}
}
}
(void)({ const Value t71098 = c2_37468; invoke(t71098, NM(184), SITE(44337), nullptr, uint32_t(0)); });
(void)({ const Value t71099 = c2_37468; invoke(t71099, NM(182), SITE(44338), nullptr, uint32_t(0)); });
if (equal(f3_37493, Value(1.0))) {
{
(void)({ const double t71100 = (w_37474 * 0.7); set(c2_37468, NM(183), Value(t71100), SITE(44339)); t71100; });
(void)({ const Value t71101 = c2_37468; invoke(t71101, NM(180), SITE(44340), nullptr, uint32_t(0)); });
for (Walk t71102(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71102.next();) { Value i_37494 = t71102.now();
{
(void)({ const Value t71103 = c2_37468; ({ const Value t71104[] = {({ Value t71105 = element(h4_37492, 0.0); add(t71105, Value((num(i_37494) * 0.028))); }), add(element(h4_37492, 1.0), Value(0.05))}; invoke(t71103, NM(187), SITE(44341), t71104, uint32_t(2)); }); });
(void)({ const Value t71106 = c2_37468; ({ const Value t71107[] = {({ Value t71108 = element(h4_37492, 0.0); add(t71108, Value((num(i_37494) * 0.028))); }), add(element(h4_37492, 1.0), Value(0.085))}; invoke(t71106, NM(186), SITE(44342), t71107, uint32_t(2)); }); });
}
}
(void)({ const Value t71109 = c2_37468; invoke(t71109, NM(184), SITE(44343), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_37493, Value(3.0)) || equal(f3_37493, Value(0.0)))) {
{
(void)({ const double t71110 = (w_37474 * 0.7); set(c2_37468, NM(183), Value(t71110), SITE(44344)); t71110; });
(void)({ const Value t71111 = c2_37468; invoke(t71111, NM(180), SITE(44345), nullptr, uint32_t(0)); });
for (Walk t71112(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t71112.next();) { Value i_37495 = t71112.now();
{
(void)({ const Value t71113 = c2_37468; ({ const Value t71114[] = {({ Value t71115 = element(h4_37492, 0.0); add(t71115, Value((num(i_37495) * 0.022))); }), add(element(h4_37492, 1.0), Value(0.075))}; invoke(t71113, NM(187), SITE(44346), t71114, uint32_t(2)); }); });
(void)({ const Value t71116 = c2_37468; ({ const Value t71117[] = {({ Value t71118 = element(h4_37492, 0.0); add(t71118, Value((num(i_37495) * 0.024))); }), add(element(h4_37492, 1.0), Value(0.125))}; invoke(t71116, NM(186), SITE(44347), t71117, uint32_t(2)); }); });
}
}
(void)({ const Value t71119 = c2_37468; invoke(t71119, NM(184), SITE(44348), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t71120 = c2_37468; invoke(t71120, NM(40), SITE(44349), nullptr, uint32_t(0)); });
return undefined;
}
// disc 114871
Value f4528(double X_37803, Value o_37804, Value y_37805, double r_37806, Value c2_37807, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
{ double i_37808 = 0.0;
for (; (i_37808 < 6.0); (i_37808 = (i_37808 + 1.0))) {
{
double t_37809 = ((i_37808 * M_PI) / 3.0); double u_37810 = (t_37809 + (M_PI / 3.0));
(void)({ const Value t71994 = L3_37721; ({ const Value t71995[] = {f4529(t_37809, 1.0, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(u_37810, 1.0, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(u_37810, 0.02, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), f4529(t_37809, 0.02, X_37803, o_37804, r_37806, y_37805, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37807, Value(2.0)}; invoke(t71994, NM(1663), SITE(44829), t71995, uint32_t(6)); }); });
}
} }
return undefined;
}
// paint 115036
Value w4559(const Call& c) { (void)c;   const Value q2_38052 = c.fn->held_()[0]; const Value K_38045 = c.fn->held_()[1]; const Value X_38055 = c.fn->held_()[2]; const Value A3_38043 = c.fn->held_()[3]; const Value tone3_38050 = c.fn->held_()[4]; const Value line9_38049 = c.fn->held_()[5]; const Value st4_38044 = c.fn->held_()[6];   
double z_38058 = (30.0 - num(get(q2_38052, NM(143), SITE(44988))));
(void)({ Value t72239 = get(K_38045, NM(160), SITE(44989)); Value t72240 = ({ const Value t72231 = K_38045; ({ const Value t72232[] = {X_38055, Value(z_38058)}; invoke(t72231, NM(323), SITE(44990), t72232, uint32_t(2)); }); }); Value t72241 = ({ const Value t72233 = K_38045; ({ const Value t72234[] = {({ const Value t72235 = get(A3_38043, NM(4), SITE(44991)); ({ const Value t72236[] = {X_38055}; invoke(t72235, NM(42), SITE(44992), t72236, uint32_t(1)); }); }), Value(z_38058)}; invoke(t72233, NM(324), SITE(44993), t72234, uint32_t(2)); }); }); double t72242 = ({ Value t72238 = get(K_38045, NM(202), SITE(44994)); (num(t72238) / num(add(Value(z_38058), ({ const Value t72237 = get(K_38045, NM(314), SITE(44995)); truthy(t72237) ? t72237 : Value(0.0); })))); }); f4496(t72239, t72240, t72241, Value(t72242), q2_38052, tone3_38050, line9_38049, get(st4_38044, NM(154), SITE(44996))); });
return undefined;
}
// function 119534
Value w4859(const Call& c) { (void)c;     Value q2_39806 = c[0]; 
return Value((({ Value t75061 = element(q2_39806, 0.0); (num(t75061) - (num(element(q2_39806, 2.0)) / 2.0)); }) - 1.0));
}
// at15 136983
Value w4972(const Call& c) { (void)c;   const Value x_40429 = c.fn->held_()[0]; const Value d_40430 = c.fn->held_()[1];  Value a2_40434 = c[0]; Value b_40435 = c[1]; Value t76392 = c[2]; if (t76392.undef()) t76392 = Value(1.0); Value k_40436 = t76392; 
return listed({Value((num(add(x_40429, Value(((num(d_40430) * ({ double t76393 = (num(a2_40434) * 0.87); (t76393 + (num(b_40435) * 0.5)); })) * 0.76)))) * num(k_40436))), Value((((-7.4) + (({ double t76394 = (num(b_40435) * 0.87); (t76394 - (num(a2_40434) * 0.5)); }) * 0.76)) * num(k_40436)))});
}
// function 137566
Value w4987(const Call& c) { Globals& G = *now_; (void)c;     Value e_40503 = c[0]; 
return ({ const Value t76468 = G.SPECIAL_4403; ({ const Value t76469[] = {element(e_40503, 1.0)}; invoke(t76468, NM(58), SITE(47301), t76469, uint32_t(1)); }); });
}
// function 137875
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40508 = c.fn->held_()[0];  Value d_40519 = c[0]; 
return listed({add(get(d_40519, NM(78), SITE(47324)), Value(40.0)), Value((num(get(d_40519, NM(76), SITE(47325))) - 40.0)), Value(3.2), get(({ const Value t76509[] = {w_40508, d_40519, Value((-1.0))}; call(G.linesOf_3781, undefined, t76509, uint32_t(3)); }), NM(1649), SITE(47326))});
}
// P15 147208
Value f5084(Value X_41360, Value Y_41361, Value cx_41349, Value k_41348, Value cy_41350) { 
return listed({add(cx_41349, Value((num(X_41360) * num(k_41348)))), Value((num(cy_41350) - (num(Y_41361) * num(k_41348))))});
}
// table10 148334
Value w5096(const Call& c) { (void)c;     Value t_41447 = c[0]; Value r_41448 = restArgs(c, 1); 
Value s2_41449 = ({ const Value t78392 = r_41448; ({ const Value t78393[] = {TX(2)}; invoke(t78392, NM(17), SITE(48600), t78393, uint32_t(1)); }); });
return (truthy(s2_41449) ? glue({TX(2776), t_41447, TX(2777), s2_41449, TX(2778)}) : TX(2));
}
// function 152397
Value w5141(const Call& c) { (void)c;   const Value n3_41660 = c.fn->held_()[0]; const Value left_41658 = c.fn->held_()[1];  Value q3_41666 = c[0]; 
return Value(({ double t78806 = (num(element(n3_41660, get(q3_41666, NM(22), SITE(48833)))) * 2.0); less(Value(t78806), lengthOf(left_41658, SITE(48834)), 1); }));
}
// function 158778
Value w5201(const Call& c) { (void)c;   const Value c2_41978 = c.fn->held_()[0]; const Value q2_41981 = c.fn->held_()[1]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41977 = c.fn->held_()[3];  Value d_41987 = c[0]; 
return ({ const Value t79413 = ({ const Value t79408 = ({ const bool t79407 = (!equal(d_41987, c2_41978) && ({ Value t79405 = get(d_41987, NM(141), SITE(49440)); equal(t79405, get(q2_41981, NM(1917), SITE(49441))); })); !t79407 ? Value(t79407) : ({ const Value t79406[] = {s2_41977, d_41987}; call(ready7_41792->v, undefined, t79406, uint32_t(2)); }); }); !truthy(t79408) ? t79408 : Value(!truthy(get(d_41987, NM(2037), SITE(49442)))); }); !truthy(t79413) ? t79413 : Value(({ Value t79412 = ({ Value t79410; t79410 = ({ const Value t79411 = get(s2_41977, NM(2038), SITE(49443)); if (t79411.none()) goto L79409; get(t79411, NM(132), SITE(49444)); }); L79409: t79410; }); !equal(t79412, get(d_41987, NM(50), SITE(49445))); })); });
}
// function 158785
Value w5206(const Call& c) { (void)c;   const Value b_41994 = c.fn->held_()[0];  Value x2_42001 = c[0]; 
return Value(!truthy(({ const Value t79477 = get(b_41994, NM(1004), SITE(49540)); ({ const Value t79478[] = {get(x2_42001, NM(50), SITE(49541))}; invoke(t79477, NM(306), SITE(49542), t79478, uint32_t(1)); }); })));
}
// knows 158363
Value f5214(Value s2_42026, Value k_42027, double v_42028) { if (missing(v_42028)) v_42028 = 1.0; 
(void)({ const double t79519 = v_42028; put(({ const Value t79518 = get(s2_42026, NM(2006), SITE(49589)); Value t79517 = get(t79518, NM(1956), SITE(49587)); if (!truthy(t79517)) { t79517 = Value(object()); set(t79518, NM(1956), t79517, SITE(49588)); } t79517; }), k_42027, Value(t79519)); t79519; });
return undefined;
}
// waiting 159768
Value f5313(Value s2_42302, Box* n3_42197, Box* ctx_42198, Value D10_42196) { Globals& G = *now_; 
if ((!truthy(get(s2_42302, NM(2062), SITE(50235))) || (f5307(s2_42302, D10_42196) < 1.0))) {
return null;
}
Value x_42303 = f5308(s2_42302, n3_42197, D10_42196); Value p_42304 = ({ const bool t80190 = less(get(x_42303, NM(146), SITE(50236)), Value(18.0), 0); !t80190 ? Value(t80190) : get(get(s2_42302, NM(2062), SITE(50237)), NM(474), SITE(50238)); }); Value k_42305 = ({ const Value t80191 = G.ORDER2_5040; ({ const Value t80192[] = {Value(function(w5314, "", 1, {p_42304, x_42303}, 2))}; invoke(t80191, NM(381), SITE(50239), t80192, uint32_t(1)); }); });
return ({ const Value t80193 = k_42305; truthy(t80193) ? t80193 : null; });
}
Value w5313(const Call& c) { (void)c; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5313(c[0], n3_42197, ctx_42198, D10_42196)); }
// function 160779
Value w5404(const Call& c) { Globals& G = *now_; (void)c;     Value x_42612 = c[0]; Value y_42613 = c[1]; 
return Value(({ Value t81209 = get(element(G.CARS4_5070, x_42612), NM(2094), SITE(51083)); (num(t81209) - num(get(element(G.CARS4_5070, y_42613), NM(2094), SITE(51084)))); }));
}
// function 160779
Value w5405(const Call& c) { Globals& G = *now_; (void)c;     Value i_42614 = c[0]; 
return made(SHAPE(821), {i_42614, ({ const Value t81210[] = {Value(((num(get(element(G.CARS4_5070, i_42614), NM(2094), SITE(51085))) * 0.0075) + 45.0))}; call(G.round52_5060, undefined, t81210, uint32_t(1)); }), ({ const Value t81211[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_5070, i_42614), NM(2094), SITE(51086))) * 0.12)))}; call(G.round52_5060, undefined, t81211, uint32_t(1)); })});
}
// function 162677
Value w5508(const Call& c) { (void)c;     Value x_43033 = c[0]; 
return ({ const Value t82926 = regex(TX(3572), ""); ({ const Value t82927[] = {x_43033}; invoke(t82926, NM(231), SITE(52872), t82927, uint32_t(1)); }); });
}
// swap3 162851
Value f5526(Value c2_43083) { Globals& G = *now_; 
if ((!truthy(c2_43083) || !truthy(({ const Value t83189 = G.GONE_4759; ({ const Value t83190[] = {get(c2_43083, NM(141), SITE(53117))}; invoke(t83189, NM(58), SITE(53118), t83190, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t83191 = 14.0; set(c2_43083, NM(141), Value(t83191), SITE(53119)); t83191; });
for (Walk t83192(listed({TX(2804), TX(2805), TX(2806), TX(2446), TX(2467)})); t83192.next();) { Value k_43084 = t83192.now();
(void)eraseAt(c2_43083, k_43084);
}
(void)({ const Value t83193 = Value(array()); set(c2_43083, NM(1993), t83193, SITE(53120)); t83193; });
(void)({ const double t83194 = 1.0; set(c2_43083, NM(2002), Value(t83194), SITE(53121)); t83194; });
return undefined;
}
Value w5526(const Call& c) { (void)c;  return Value(f5526(c[0])); }
// view9 162976
Value w5571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43170 = c[0]; Value t83503 = c[1]; if (t83503.undef()) t83503 = TX(2964); Value screen5_43171 = t83503; Value arg_43172 = c[2]; 
Value v_43173 = (truthy(get(s2_43170, NM(2072), SITE(53418))) ? ({ const Value t83504 = G.V4_5324; ({ const Value t83505[] = {s2_43170}; invoke(t83504, NM(2072), SITE(53409), t83505, uint32_t(1)); }); }) : (truthy(get(s2_43170, NM(511), SITE(53417))) ? ({ const Value t83506 = G.V4_5324; ({ const Value t83507[] = {s2_43170}; invoke(t83506, NM(1384), SITE(53410), t83507, uint32_t(1)); }); }) : (truthy(get(s2_43170, NM(2113), SITE(53416))) ? (equal(get(get(s2_43170, NM(2113), SITE(53413)), NM(1820), SITE(53414)), TX(840)) ? ({ const Value t83508 = G.V4_5324; ({ const Value t83509[] = {s2_43170}; invoke(t83508, NM(49), SITE(53411), t83509, uint32_t(1)); }); }) : ({ const Value t83510 = G.V4_5324; ({ const Value t83511[] = {s2_43170}; invoke(t83510, NM(1890), SITE(53412), t83511, uint32_t(1)); }); })) : ({ const Value t83513 = ({ const Value t83512 = element(G.V4_5324, screen5_43171); truthy(t83512) ? t83512 : get(G.V4_5324, NM(1981), SITE(53415)); }); ({ const Value t83514[] = {s2_43170, arg_43172}; call(t83513, undefined, t83514, uint32_t(2)); }); }))));
(void)({ const Value t83516 = v_43173; Value t83515 = get(t83516, NM(1913), SITE(53419)); if (!truthy(t83515)) { t83515 = ({ const Value t83517[] = {s2_43170}; call(G.base9_5320, undefined, t83517, uint32_t(1)); }); set(t83516, NM(1913), t83515, SITE(53420)); } t83515; });
(void)({ const Value t83519 = v_43173; Value t83518 = get(t83519, NM(2034), SITE(53421)); if (!truthy(t83518)) { t83518 = Value(array()); set(t83519, NM(2034), t83518, SITE(53422)); } t83518; });
for (Walk t83520(get(v_43173, NM(2034), SITE(53423))); t83520.next();) { Value g_43174 = t83520.now();
(void)({ const Value t83523 = ({ const Value t83521 = get(g_43174, NM(2031), SITE(53424)); ({ const Value t83522[] = {Value(function(w5572, "", 1, {s2_43170}, 2))}; invoke(t83521, NM(16), SITE(53425), t83522, uint32_t(1)); }); }); set(g_43174, NM(2031), t83523, SITE(53426)); t83523; });
}
return v_43173;
}
// function 163672
Value w5586(const Call& c) { (void)c;     Value __43236 = c[0]; Value k_43237 = c[1]; 
return k_43237;
}
// function 163830
Value w5597(const Call& c) { (void)c;     Value __43321 = c[0]; Value q2_43322 = c[1]; 
return q2_43322;
}
// function 165274
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43792 = c[0]; 
for (Walk t84860(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84860.next();) { const Value t84861 = listOf(t84860.now()); Value a2_43793 = element(t84861, 0.0); Value b_43794 = element(t84861, 1.0); Value r_43795 = element(t84861, 2.0); Value n3_43796 = element(t84861, 3.0);
{
{ double q3_43797 = 0.0;
for (; less(Value(q3_43797), n3_43796, 0); (q3_43797 = (q3_43797 + 1.0))) {
(void)({ const Value t84863 = p2_43792; ({ const Value t84864[] = {a2_43793, b_43794, Value(function(w5728, "", 1, {r_43795}, 2)), Value((({ double t84865 = q3_43797; (t84865 * num(G.TAU71_5400)); }) / num(n3_43796)))}; invoke(t84863, NM(458), SITE(54257), t84864, uint32_t(4)); }); });
} }
(void)({ const Value t84866 = p2_43792; ({ const Value t84867[] = {a2_43793, b_43794, r_43795, TX(4054), TX(3944), Value(0.006)}; invoke(t84866, NM(143), SITE(54258), t84867, uint32_t(6)); }); });
(void)({ const Value t84868 = p2_43792; ({ const Value t84869[] = {a2_43793, b_43794, Value((num(r_43795) * 0.3)), TX(4055), Value(0.0)}; invoke(t84868, NM(143), SITE(54259), t84869, uint32_t(5)); }); });
}
}
return undefined;
}
// engine2 165823
Value f5786(Value c2_43951) { Globals& G = *now_; 
const Value t85269 = c2_43951; needObject(t85269); Value G17_43952 = get(t85269, NM(452), SITE(54466)); Value d_43953 = ({ const Value t85270[] = {G17_43952}; call(G.side5_5457, undefined, t85270, uint32_t(1)); }); double y02_43954 = (0.24 + G.DECK3_5413); Value clear2_43955 = add(({ Value t85271 = get(G17_43952, NM(2257), SITE(54467)); add(t85271, Value(G.DECK3_5413)); }), Value(0.12)); double far7_43956 = (Jmax((less(d_43953, Value(0.0), 1) ? ({ Value t85272 = get(G17_43952, NM(716), SITE(54468)); (num(t85272) - num(get(G17_43952, NM(1996), SITE(54469)))); }) : ({ Value t85273 = get(G17_43952, NM(1996), SITE(54470)); (num(t85273) - num(get(G17_43952, NM(665), SITE(54471)))); })), 0.5) + 0.62); Value mx_43957 = ({ Value t85274 = get(G17_43952, NM(1996), SITE(54472)); add(t85274, Value((num(d_43953) * far7_43956))); });
return made(SHAPE(891), {TX(1441), listed({({ Value t85275 = get(G17_43952, NM(1996), SITE(54473)); add(t85275, Value((num(d_43953) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2957), TX(1441)})}), ({ Arr* t85276 = array(3); spread(t85276, ({ const Value t85277[] = {Value(0.25), Value(2.7)}; call(G.hauled_5460, undefined, t85277, uint32_t(2)); })); t85276->push(listed({Value(3.07), TX(4011), Value((-2.0))})); t85276->push(listed({Value(3.1), TX(4009), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t85276}; }), Value(function(w5787, "at", 1, {Value(y02_43954), clear2_43955, G17_43952, d_43953, mx_43957}, 0))});
}
Value w5786(const Call& c) { (void)c;  return Value(f5786(c[0])); }
// put7 166085
Value f5794(Value id_44012, double x_44013, double y_44014, Value on13_44015, Value more8_44016, Value W9_44009) { if (missing(more8_44016)) more8_44016 = Value(object()); 
return ({ const Value t85376 = W9_44009; ({ const Value t85377[] = {({ Obj* t85378 = object(7); t85378->put(NM(50), id_44012); t85378->put(NM(7), Value(x_44013)); t85378->put(NM(8), Value(y_44014)); t85378->put(NM(4), element(get(more8_44016, NM(198), SITE(54521)), 0.0)); t85378->put(NM(203), element(get(more8_44016, NM(198), SITE(54522)), 1.0)); t85378->put(NM(132), on13_44015); copyInto(t85378, more8_44016); Value{t85378}; })}; invoke(t85376, NM(2), SITE(54523), t85377, uint32_t(1)); }); });
}
// function 166246
Value w5818(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value R5_44029 = c.fn->held_()[1];  Value p2_44104 = c[0]; 
(void)({ const Value t85704 = p2_44104; ({ const Value t85705[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85704, NM(341), SITE(54708), t85705, uint32_t(3)); }); });
for (Walk t85706(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85706.next();) { const Value t85707 = listOf(t85706.now()); Value a2_44105 = element(t85707, 0.0); Value b_44106 = element(t85707, 1.0);
{
(void)({ const Value t85708 = p2_44104; ({ const Value t85709[] = {a2_44105, b_44106, Value(0.56), Value(0.44), ({ const Value t85710[] = {TX(4194)}; call(dim15_44032, undefined, t85710, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85708, NM(158), SITE(54709), t85709, uint32_t(7)); }); });
{ double n3_44107 = 0.0;
for (; (n3_44107 < 16.0); (n3_44107 = (n3_44107 + 1.0))) {
{
Value u_44108 = ({ Value t85712 = add(a2_44105, Value(0.04)); add(t85712, Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_44109 = ({ Value t85713 = add(b_44106, Value(0.04)); add(t85713, Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85714 = p2_44104; ({ const Value t85715[] = {listed({listed({u_44108, v_44109}), listed({add(u_44108, Value(0.08)), add(v_44109, Value((0.02 * (num(call(R5_44029, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85716[] = {TX(4195)}; call(dim15_44032, undefined, t85716, uint32_t(1)); }), Value(0.006)}; invoke(t85714, NM(204), SITE(54710), t85715, uint32_t(3)); }); });
}
} }
for (Walk t85717(listed({Value(0.17), Value(0.39)})); t85717.next();) { Value e_44110 = t85717.now();
(void)({ const Value t85718 = p2_44104; ({ const Value t85719[] = {listed({listed({add(a2_44105, e_44110), b_44106}), listed({add(a2_44105, e_44110), add(b_44106, Value(0.44))})}), ({ const Value t85720[] = {TX(4138)}; call(dim15_44032, undefined, t85720, uint32_t(1)); }), Value(0.009)}; invoke(t85718, NM(204), SITE(54711), t85719, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167026
Value w5869(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44191 = c.fn->held_()[0];  Value p2_44258 = c[0]; 
return ({ const Value t86345[] = {p2_44258, made(SHAPE(328), {Value((truthy(get(get(H6_44191, NM(38), SITE(55026)), NM(2295), SITE(55027))) ? 2.0 : (truthy(get(get(H6_44191, NM(38), SITE(55024)), NM(1848), SITE(55025))) ? 1.0 : 0.0)))})}; call(G.overall_5520, undefined, t86345, uint32_t(2)); });
}
// view 168739
Value w6098(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44926 = num(c.fn->held_()[0]); const Value px3_44932 = c.fn->held_()[1]; const Value G17_44924 = c.fn->held_()[2]; const double D10_44929 = num(c.fn->held_()[3]); const Value drip2_44933 = c.fn->held_()[4]; const double dy_44934 = num(c.fn->held_()[5]);  Value t_44935 = c[0]; 
return (less(t_44935, Value(A3_44926), 0) ? listed({Value((num(px3_44932) - 0.62)), Value(Jmin(1.15, (num(get(G17_44924, NM(455), SITE(55944))) * 0.8))), Value(1.7)}) : (less(t_44935, Value(D10_44929), 0) ? listed({get(G17_44924, NM(160), SITE(55945)), Value(1.15), ({ const Value t87792[] = {G17_44924}; call(G.close2_5590, undefined, t87792, uint32_t(1)); })}) : listed({add(drip2_44933, Value(0.35)), Value((dy_44934 + (truthy(get(G17_44924, NM(93), SITE(55946))) ? 0.3 : 0.05))), Value((truthy(get(G17_44924, NM(93), SITE(55947))) ? 1.75 : 2.1))})));
}
// function 171798
Value w6271(const Call& c) { (void)c;   const Value G17_45673 = c.fn->held_()[0]; const Value d_45671 = c.fn->held_()[1]; const Value t_45690 = c.fn->held_()[2];  Value p2_45700 = c[0]; 
return f6240(p2_45700, G17_45673, get(d_45671, NM(265), SITE(56827)), t_45690);
}
// function 171888
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45780 = c.fn->held_()[0];  Value a3_45797 = c[0]; 
return ({ const Value t89312[] = {t_45780, a3_45797, add(a3_45797, Value(0.16))}; call(G.on11_5714, undefined, t89312, uint32_t(3)); });
}
// view 171908
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45821 = num(c.fn->held_()[0]); const double B13_45822 = num(c.fn->held_()[1]); const Value P15_45817 = c.fn->held_()[2]; const Value view10_45823 = c.fn->held_()[3];  Value t_45824 = c[0]; 
return (truthy(({ const Value t89340[] = {t_45824, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89340, uint32_t(3)); })) ? listed({get(P15_45817, NM(160), SITE(56945)), Value(1.3), Value((({ Value t89339 = get(P15_45817, NM(327), SITE(56946)); (num(t89339) - num(get(P15_45817, NM(12), SITE(56947)))); }) / 1.7))}) : view10_45823);
}
// function 172229
Value w6333(const Call& c) { (void)c;   const Value f3_45901 = c.fn->held_()[0];  Value c3_45904 = c[0]; 
return Value(({ Value t89507 = get(c3_45904, NM(141), SITE(57099)); equal(t89507, get(get(f3_45901, NM(248), SITE(57100)), NM(141), SITE(57101))); }));
}
// function 181472
Value w6414(const Call& c) { Globals& G = *now_; (void)c;     Value k_46251 = c[0]; 
return listed({k_46251, element(get(G.S36_6039, NM(2396), SITE(58213)), k_46251)});
}
// fuelOff 182374
Value f6433() { Globals& G = *now_; 
if (truthy(G.holdOut_6333)) {
{
(void)({ const Value t90944[] = {G.holdOut_6333}; call(global(NM(1250), SITE(58509)), undefined, t90944, uint32_t(1)); });
(void)f6429(TX(985));
}
}
(void)({ const bool t90945 = false; set(G.tour_6330, NM(547), Value(t90945), SITE(58510)); t90945; });
return undefined;
}
// step 188
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_46470 = c[0]; Value t92045 = c[1]; if (t92045.undef()) t92045 = Value(30.0); Value v_46471 = t92045; 
double dt_46472 = (num(now4_46470) - num(get(self, NM(1311), SITE(59754)))); Value was_46473 = get(self, NM(3), SITE(59755));
(void)({ const Value t92046 = now4_46470; set(self, NM(1311), t92046, SITE(59756)); t92046; });
if (!((dt_46472 > 0.0) && (dt_46472 < 250.0))) {
return Value(false);
}
double s2_46474 = (dt_46472 / 1000.0); double late3_46475 = ((dt_46472 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t92047 = self; const Value t92049 = get(t92047, NM(146), SITE(59757)); const double t92050 = (num(t92049) + 1.0); set(t92047, NM(146), Value(t92050), SITE(59758)); t92050; });
(void)({ const Value t92051 = self; const Value t92053 = get(t92051, NM(1678), SITE(59759)); const Value t92054 = add(t92053, Value(late3_46475)); set(t92051, NM(1678), t92054, SITE(59760)); t92054; });
if ((std::fabs(num(v_46471)) > 0.6)) {
{
(void)({ const double t92055 = 0.0; set(self, NM(487), Value(t92055), SITE(59761)); t92055; });
(void)({ const bool t92056 = true; set(self, NM(2514), Value(t92056), SITE(59762)); t92056; });
}
} else {
if (less(({ const Value t92057 = self; const Value t92059 = get(t92057, NM(487), SITE(59763)); const Value t92060 = add(t92059, Value(s2_46474)); set(t92057, NM(487), t92060, SITE(59764)); t92060; }), Value(1.5), 1)) {
(void)({ const bool t92061 = false; set(self, NM(2514), Value(t92061), SITE(59765)); t92061; });
}
}
if ((dt_46472 < 100.0)) {
{
double k_46476 = Jmin(0.05, (dt_46472 / 900.0));
(void)({ const Value t92062 = self; const Value t92064 = get(t92062, NM(2512), SITE(59766)); const Value t92065 = add(t92064, Value(((dt_46472 - num(get(self, NM(2512), SITE(59767)))) * k_46476))); set(t92062, NM(2512), t92065, SITE(59768)); t92065; });
(void)({ const Value t92066 = self; const Value t92068 = get(t92066, NM(1089), SITE(59769)); const Value t92069 = add(t92068, Value(((late3_46475 - num(get(self, NM(1089), SITE(59770)))) * k_46476))); set(t92066, NM(1089), t92069, SITE(59771)); t92069; });
}
}
(void)({ const Value t92070 = self; const Value t92072 = get(t92070, NM(1041), SITE(59772)); const Value t92073 = add(t92072, Value(((late3_46475 - num(get(self, NM(1041), SITE(59773)))) * Jmin(0.05, (dt_46472 / 4000.0))))); set(t92070, NM(1041), t92073, SITE(59774)); t92073; });
(void)({ const Value t92074 = self; const Value t92076 = get(t92074, NM(664), SITE(59775)); const Value t92077 = add(t92076, Value(s2_46474)); set(t92074, NM(664), t92077, SITE(59776)); t92077; });
(void)({ const Value t92078 = self; const Value t92080 = get(t92078, NM(1173), SITE(59777)); const Value t92081 = add(t92080, Value(s2_46474)); set(t92078, NM(1173), t92081, SITE(59778)); t92081; });
(void)({ const Value t92082 = self; const Value t92084 = get(t92082, NM(2515), SITE(59779)); const double t92085 = (num(t92084) - s2_46474); set(t92082, NM(2515), Value(t92085), SITE(59780)); t92085; });
if (truthy(get(self, NM(2513), SITE(59781)))) {
{
if (less(get(self, NM(1089), SITE(59782)), Value(0.5), 0)) {
(void)({ const bool t92086 = false; set(self, NM(2513), Value(t92086), SITE(59783)); t92086; });
}
}
} else {
if (less(get(self, NM(1089), SITE(59784)), Value(0.5), 1)) {
{
(void)({ const double t92087 = 0.0; set(self, NM(915), Value(t92087), SITE(59785)); t92087; });
if (less(get(self, NM(664), SITE(59786)), Value(6.0), 0)) {
{
(void)({ const double t92088 = Jmin(240.0, (num(get(self, NM(1001), SITE(59787))) * 2.5)); set(self, NM(1001), Value(t92088), SITE(59788)); t92088; });
(void)({ const double t92089 = 1000000000.0; set(self, NM(664), Value(t92089), SITE(59789)); t92089; });
}
}
if (({ Value t92091 = ({ const Value t92090 = self; invoke(t92090, NM(2516), SITE(59790), nullptr, uint32_t(0)); }); less(t92091, get(self, NM(1586), SITE(59791)), 1); })) {
{
(void)({ const Value t92092 = self; const Value t92094 = get(t92092, NM(164), SITE(59792)); const double t92095 = (num(t92094) * 0.84); set(t92092, NM(164), Value(t92095), SITE(59793)); t92095; });
(void)({ const double t92096 = 0.1; set(self, NM(1089), Value(t92096), SITE(59794)); t92096; });
(void)({ const double t92097 = 0.0; set(self, NM(479), Value(t92097), SITE(59795)); t92097; });
(void)({ const double t92098 = 0.0; set(self, NM(1173), Value(t92098), SITE(59796)); t92098; });
(void)({ const Value t92099 = null; set(self, NM(1235), t92099, SITE(59797)); t92099; });
}
} else {
if (less(({ const Value t92100 = self; const Value t92102 = get(t92100, NM(479), SITE(59798)); const Value t92103 = add(t92102, Value(s2_46474)); set(t92100, NM(479), t92103, SITE(59799)); t92103; }), Value(5.0), 1)) {
{
(void)({ const double t92104 = 0.0; set(self, NM(479), Value(t92104), SITE(59800)); t92104; });
if ((less(get(self, NM(2512), SITE(59801)), Value(31.5), 1) && less(get(self, NM(2512), SITE(59802)), Value(35.2), 0))) {
{
(void)({ const bool t92105 = true; set(self, NM(2513), Value(t92105), SITE(59803)); t92105; });
(void)({ const double t92106 = 1.0; set(self, NM(164), Value(t92106), SITE(59804)); t92106; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t92109 = ({ const Value t92108 = get(self, NM(2514), SITE(59805)); !truthy(t92108) ? t92108 : Value(({ Value t92107 = get(self, NM(1041), SITE(59806)); less(t92107, Value(G.FEW_36), 1); })); }); !truthy(t92109) ? t92109 : Value(less(get(self, NM(2515), SITE(59807)), Value(0.0), 2)); }))) {
{
(void)({ const double t92110 = 0.0; set(self, NM(915), Value(t92110), SITE(59808)); t92110; });
if (less(get(self, NM(1173), SITE(59809)), Value(5.0), 1)) {
{
if (truthy(({ const Value t92113 = ({ const Value t92112 = get(self, NM(1235), SITE(59810)); !truthy(t92112) ? t92112 : Value(({ Value t92111 = get(self, NM(1041), SITE(59811)); less(t92111, Value((num(get(get(self, NM(1235), SITE(59812)), NM(1041), SITE(59813))) * 0.75)), 1); })); }); !truthy(t92113) ? t92113 : Value(less(get(get(self, NM(1235), SITE(59814)), NM(146), SITE(59815)), Value(1.0), 3)); }))) {
{
(void)({ const Value t92114 = get(get(self, NM(1235), SITE(59816)), NM(164), SITE(59817)); set(self, NM(164), t92114, SITE(59818)); t92114; });
(void)({ const Value t92115 = null; set(self, NM(1235), t92115, SITE(59819)); t92115; });
(void)({ const double t92116 = 60.0; set(self, NM(2515), Value(t92116), SITE(59820)); t92116; });
}
} else {
if (({ Value t92118 = ({ const Value t92117 = self; invoke(t92117, NM(2516), SITE(59821), nullptr, uint32_t(0)); }); less(t92118, get(self, NM(1586), SITE(59822)), 1); })) {
{
(void)({ const Value t92123 = made(SHAPE(1126), {(truthy(get(self, NM(1235), SITE(59826))) ? get(get(self, NM(1235), SITE(59823)), NM(1041), SITE(59824)) : get(self, NM(1041), SITE(59825))), (truthy(get(self, NM(1235), SITE(59830))) ? get(get(self, NM(1235), SITE(59827)), NM(164), SITE(59828)) : get(self, NM(164), SITE(59829))), add(({ const Value t92122 = ({ Value t92120; t92120 = ({ const Value t92121 = get(self, NM(1235), SITE(59831)); if (t92121.none()) goto L92119; get(t92121, NM(146), SITE(59832)); }); L92119: t92120; }); !t92122.none() ? t92122 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1235), t92123, SITE(59833)); t92123; });
(void)({ const Value t92124 = self; const Value t92126 = get(t92124, NM(164), SITE(59834)); const double t92127 = (num(t92126) * 0.88); set(t92124, NM(164), Value(t92127), SITE(59835)); t92127; });
}
}
}
(void)({ const double t92128 = 0.0; set(self, NM(1173), Value(t92128), SITE(59836)); t92128; });
if (less(get(self, NM(664), SITE(59837)), Value(12.0), 0)) {
{
(void)({ const double t92129 = Jmin(240.0, (num(get(self, NM(1001), SITE(59838))) * 2.0)); set(self, NM(1001), Value(t92129), SITE(59839)); t92129; });
(void)({ const double t92130 = 1000000000.0; set(self, NM(664), Value(t92130), SITE(59840)); t92130; });
}
}
}
}
}
} else {
if (({ Value t92131 = get(self, NM(1041), SITE(59841)); less(t92131, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t92132 = null; set(self, NM(1235), t92132, SITE(59842)); t92132; });
if ((less(get(self, NM(164), SITE(59843)), Value(1.0), 0) && ({ Value t92137 = ({ const Value t92133 = self; const Value t92135 = get(t92133, NM(915), SITE(59844)); const Value t92136 = add(t92135, Value(s2_46474)); set(t92133, NM(915), t92136, SITE(59845)); t92136; }); less(t92137, get(self, NM(1001), SITE(59846)), 1); }))) {
{
(void)({ const double t92138 = 0.0; set(self, NM(915), Value(t92138), SITE(59847)); t92138; });
(void)({ const double t92139 = 0.0; set(self, NM(664), Value(t92139), SITE(59848)); t92139; });
(void)({ const double t92140 = Jmin(1.0, (num(get(self, NM(164), SITE(59849))) / 0.88)); set(self, NM(164), Value(t92140), SITE(59850)); t92140; });
}
}
}
} else {
(void)({ const double t92141 = Jmax(0.0, (num(get(self, NM(915), SITE(59851))) - s2_46474)); set(self, NM(915), Value(t92141), SITE(59852)); t92141; });
}
}
}
}
(void)({ const Value t92143 = ({ const Value t92142 = self; invoke(t92142, NM(2516), SITE(59853), nullptr, uint32_t(0)); }); set(self, NM(3), t92143, SITE(59854)); t92143; });
return Value(!equal(get(self, NM(3), SITE(59855)), was_46473));
}
// crackle 4594
Value w6917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48831 = c[0]; Value t_48832 = c[1]; Value w_48833 = c[2]; Value h4_48834 = c[3]; Value c2_48835 = c[4]; 
Value x_48836 = get(self, NM(7), SITE(63540));
Box* s2_48837 = box(Value(11.0));

(void)({ const Value t97438 = x_48836; invoke(t97438, NM(35), SITE(63541), nullptr, uint32_t(0)); });
(void)({ const Value t97439 = x_48836; invoke(t97439, NM(317), SITE(63542), nullptr, uint32_t(0)); });
(void)({ const Value t97440 = c2_48835; set(x_48836, NM(27), t97440, SITE(63543)); t97440; });
{ double i_48839 = 0.0;
for (; ({ double t97442 = i_48839; (t97442 < ((num(w_48833) * num(h4_48834)) / 9.0)); }); (i_48839 = (i_48839 + 1.0))) {
(void)({ const Value t97443 = x_48836; ({ const Value t97444[] = {add(l_48831, Value((f6918(s2_48837) * num(w_48833)))), add(t_48832, Value((f6918(s2_48837) * num(h4_48834)))), Value(0.7), Value(0.7)}; invoke(t97443, NM(46), SITE(63544), t97444, uint32_t(4)); }); });
} }
(void)({ const Value t97445 = x_48836; invoke(t97445, NM(40), SITE(63545), nullptr, uint32_t(0)); });
return undefined;
}
// ticks 4792
Value w6941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_48979 = c[0]; Value r_48980 = c[1]; Value t97744 = c[2]; if (t97744.undef()) t97744 = Value(object()); Value o_48981 = t97744; 
(void)({ const Value t97745[] = {S37_48979, r_48980, ({ Obj* t97746 = object(2); copyInto(t97746, o_48981); t97746->put(NM(160), ({ const Value t97748 = ({ const Value t97747 = get(o_48981, NM(160), SITE(63756)); truthy(t97747) ? t97747 : listed({TX(291), TX(291), TX(5874)}); }); ({ const Value t97749[] = {Value(function(w6942, "", 1, {self}, 2))}; invoke(t97748, NM(16), SITE(63757), t97749, uint32_t(1)); }); })); Value{t97746}; })}; call(superGet(HOMECLASS, NM(2583), false, self), self, t97745, uint32_t(3)); });
return undefined;
}
// lin 4825
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_49023 = c[0]; Value y02_49024 = c[1]; Value x12_49025 = c[2]; Value y12_49026 = c[3]; Value s2_49027 = restArgs(c, 4); 
Value g_49028 = ({ Arr* t97809 = array(5); t97809->push(x02_49023); t97809->push(y02_49024); t97809->push(x12_49025); t97809->push(y12_49026); spread(t97809, s2_49027); const Value t97809r = call(superGet(HOMECLASS, NM(618), false, self), self, t97809->a, uint32_t(t97809->n)); keep(t97809); t97809r; });
Value h4_49029 = ({ const Value t97810[] = {element(s2_49027, 0.0)}; call(G.hue_141, undefined, t97810, uint32_t(1)); });
if (truthy(({ const Value t97811 = self; ({ const Value t97812[] = {element(s2_49027, 0.0)}; invoke(t97811, NM(1658), SITE(63788), t97812, uint32_t(1)); }); }))) {
(void)({ const Value t97813 = g_49028; set(self, NM(2607), t97813, SITE(63789)); t97813; });
} else {
if ((less(get(h4_49029, NM(204), SITE(63790)), Value(0.9), 1) && (({ Value t97814 = get(h4_49029, NM(158), SITE(63791)); (num(t97814) - num(get(h4_49029, NM(127), SITE(63792)))); }) > 6.0))) {
(void)({ const Value t97815 = g_49028; set(self, NM(855), t97815, SITE(63793)); t97815; });
}
}
return g_49028;
}
// function 4911
Value w6969(const Call& c) { (void)c;     Value q2_49071 = c[0]; Value i_49072 = c[1]; 
return Value((truthy(double(i32(num(i_49072)) & i32(1.0))) ? (num(q2_49071) * 0.945) : ((-40.0) + (num(add(q2_49071, Value(40.0))) * 0.945))));
}
// X 5555
Value w7011(const Call& c) { (void)c;     Value f3_49318 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_49318))));
}
// low 6094
Value w7058(const Call& c) { (void)c; Value self = c.self;    Value p_49567 = c[0]; Value f3_49568 = c[1]; Value c2_49569 = c[2]; 
Value x_49570 = add(({ const Value t99709 = self; ({ const Value t99710[] = {f3_49568}; invoke(t99709, NM(114), SITE(64996), t99710, uint32_t(1)); }); }), Value(8.0)); Value y_49571 = add(({ const Value t99711 = self; ({ const Value t99712[] = {f3_49568}; invoke(t99711, NM(271), SITE(64997), t99712, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t99713 = p_49567; ({ const Value t99714[] = {listed({Value((num(x_49570) - 4.0)), add(y_49571, Value(1.6)), add(x_49570, Value(4.2)), Value((num(y_49571) - 3.0)), add(x_49570, Value(2.8)), add(y_49571, Value(3.0)), Value((num(x_49570) - 5.4)), add(y_49571, Value(7.6))})}; invoke(t99713, NM(274), SITE(64998), t99714, uint32_t(1)); }); });
(void)({ const Value t99715 = c2_49569; set(get(p_49567, NM(7), SITE(64999)), NM(27), t99715, SITE(65000)); t99715; });
(void)({ const Value t99716 = get(p_49567, NM(7), SITE(65001)); invoke(t99716, NM(182), SITE(65002), nullptr, uint32_t(0)); });
return undefined;
}
// live 6284
Value w7079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49651 = c[0]; Value S37_49652 = c[1]; Value D10_49653 = c[2]; Value v_49654 = c[3]; 
(void)({ const Value t99988[] = {Value(46.0), Value(function(w7080, "", 2, {v_49654, S37_49652, p_49651, self}, 2))}; call(G.rowOf_167, undefined, t99988, uint32_t(2)); });
(void)({ const Value t99989 = p_49651; ({ const Value t99990[] = {get(v_49654, NM(1045), SITE(65173)), Value(24.0), Value(64.0), Value(30.0), TX(6290), TX(6289), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t99989, NM(2589), SITE(65174), t99990, uint32_t(7)); }); });
(void)({ const Value t99991 = p_49651; ({ const Value t99992[] = {get(v_49654, NM(2590), SITE(65175)), Value(75.0), Value(73.0), Value(8.6), TX(6286), made(SHAPE(1166), {Value(24.0)})}; invoke(t99991, NM(39), SITE(65176), t99992, uint32_t(6)); }); });
(void)({ const Value t99993 = p_49651; ({ const Value t99994[] = {get(v_49654, NM(38), SITE(65177)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t99995 = v_49654; ({ const Value t99996[] = {TX(6290), TX(6291)}; invoke(t99995, NM(269), SITE(65178), t99996, uint32_t(2)); }); }), TX(6289), made(SHAPE(1166), {Value(32.0)})}; invoke(t99993, NM(2589), SITE(65179), t99994, uint32_t(7)); }); });
Value f3_49655 = (truthy(get(v_49654, NM(132), SITE(65181))) ? ({ const Value t99997[] = {get(v_49654, NM(153), SITE(65180)), D10_49653}; call(G.fuel_149, undefined, t99997, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t99998[] = {Value(6.0), Value(function(w7081, "", 2, {p_49651, f3_49655, v_49654}, 2))}; call(G.rowOf_167, undefined, t99998, uint32_t(2)); });
return undefined;
}
// function 7015
Value w7158(const Call& c) { (void)c;      
return null;
}
// alarms 7222
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50137 = c[0]; Value t_50138 = c[1]; Value l_50139 = c[2]; Value y_50140 = c[3]; Value w_50141 = c[4]; 
if (!less(get(t_50138, NM(1434), SITE(66366)), Value(0.0), 1)) {
return undefined;
}
Value race_50142 = get(G.EYE_105, NM(1847), SITE(66367)); Value seen2_50143 = ((equal(get(G.HUD_66, NM(249), SITE(66370)), Value(1.0)) && !truthy(race_50142)) ? ({ const Value t101311 = ({ const Value t101310[] = {get(self, NM(1072), SITE(66368)), Value(0.0)}; call(G.suits_79, undefined, t101310, uint32_t(2)); }); ({ const Value t101312[] = {Value(function(w7175, "", 1, {}, 2))}; invoke(t101311, NM(16), SITE(66369), t101312, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t101314 = ({ const Value t101313[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t101313, uint32_t(2)); }); set(x_50137, NM(26), t101314, SITE(66371)); t101314; });
(void)({ const Value t101315 = TX(13); set(x_50137, NM(31), t101315, SITE(66372)); t101315; });
(void)({ const Value t101316 = TX(2506); set(x_50137, NM(1803), t101316, SITE(66373)); t101316; });
Value X_50144 = l_50139;
for (Walk t101317(listed({listed({TX(3907), Value(((!truthy(({ const Value t101319 = G.DRY_5; ({ const Value t101320[] = {get(get(self, NM(1072), SITE(66374)), NM(141), SITE(66375))}; invoke(t101319, NM(58), SITE(66376), t101320, uint32_t(1)); }); })) && (less(get(t_50138, NM(2541), SITE(66377)), Value(0.7), 0) || less(get(t_50138, NM(2392), SITE(66378)), Value(135.0), 1))) && !truthy(({ const Value t101321 = seen2_50143; ({ const Value t101322[] = {(less(get(t_50138, NM(2541), SITE(66379)), Value(0.7), 0) ? TX(5148) : TX(5146))}; invoke(t101321, NM(306), SITE(66380), t101322, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66381))}), listed({TX(5227), Value(((!truthy(({ const Value t101323 = G.AIR_4; ({ const Value t101324[] = {get(get(self, NM(1072), SITE(66382)), NM(141), SITE(66383))}; invoke(t101323, NM(58), SITE(66384), t101324, uint32_t(1)); }); })) && less(get(t_50138, NM(2540), SITE(66385)), Value(108.0), 1)) && !truthy(({ const Value t101325 = seen2_50143; ({ const Value t101326[] = {TX(5150)}; invoke(t101325, NM(306), SITE(66386), t101326, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66387))}), listed({TX(6417), Value(less(get(t_50138, NM(681), SITE(66388)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(66389))}), listed({TX(6416), Value(!truthy(get(t_50138, NM(2391), SITE(66390)))), get(G.C_30, NM(24), SITE(66391))}), listed({TX(6388), Value(less(get(t_50138, NM(1755), SITE(66392)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66393))}), listed({TX(6418), Value(less(get(t_50138, NM(2392), SITE(66394)), Value(50.0), 0)), get(G.C_30, NM(1045), SITE(66395))}), listed({TX(5226), ({ const Value t101327 = race_50142; !truthy(t101327) ? t101327 : get(t_50138, NM(2542), SITE(66396)); }), get(G.C_30, NM(32), SITE(66397))})})); t101317.next();) { const Value t101318 = listOf(t101317.now()); Value s2_50146 = element(t101318, 0.0); Value on13_50147 = element(t101318, 1.0); Value c2_50148 = element(t101318, 2.0);
{
if (!truthy(on13_50147)) {
continue;
}
Value W9_50149 = get(({ const Value t101328 = x_50137; ({ const Value t101329[] = {s2_50146}; invoke(t101328, NM(28), SITE(66398), t101329, uint32_t(1)); }); }), NM(29), SITE(66399));
if (({ Value t101330 = add(X_50144, W9_50149); less(t101330, add(l_50139, w_50141), 1); })) {
continue;
}
(void)({ const Value t101331 = (equal(c2_50148, get(G.C_30, NM(24), SITE(66400))) ? G.BLUSH_51 : c2_50148); set(x_50137, NM(27), t101331, SITE(66401)); t101331; });
(void)({ const Value t101332[] = {x_50137, s2_50146, X_50144, y_50140, Value(2.0)}; call(G.ink_50, undefined, t101332, uint32_t(5)); });
(void)(X_50144 = ({ Value t101333 = X_50144; add(t101333, add(W9_50149, Value(7.0))); }));
}
}
return undefined;
}
// on 7462
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value p_50300 = c[0]; Value v_50301 = c[1]; 
(void)f8(p_50300, 0.0, 0.0, 4.7, ({ Value t101552 = get(v_50301, NM(1045), SITE(66589)); (num(t101552) / num(get(v_50301, NM(2625), SITE(66590)))); }), TX(383), TX(5921));
(void)({ const Value t101553 = p_50300; ({ const Value t101554[] = {get(v_50301, NM(1045), SITE(66591)), Value(0.0), Value(0.1), Value(2.1), TX(383)}; invoke(t101553, NM(2508), SITE(66592), t101554, uint32_t(5)); }); });
(void)({ const Value t101555 = p_50300; ({ const Value t101556[] = {get(G.U_21, NM(146), SITE(66593)), Value(0.0), Value(2.6), Value(1.05), TX(6443)}; invoke(t101555, NM(2626), SITE(66594), t101556, uint32_t(5)); }); });
return undefined;
}
// small 7860
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value i_50447 = c[0]; Value C6_50448 = c[1]; 
Value q2_50449 = ({ const Value t101840 = G.minor_222; ({ const Value t101841[] = {i_50447}; invoke(t101840, NM(197), SITE(66835), t101841, uint32_t(1)); }); });
if (!truthy(q2_50449)) {
{
Value D10_50450 = ({ const Value t101842[] = {i_50447, C6_50448}; call(G.chief_228, undefined, t101842, uint32_t(2)); });
(void)({ const Value t101843 = G.minor_222; ({ const Value t101844[] = {i_50447, (q2_50449 = ({ const Value t101848 = ({ const Value t101846 = ({ const Value t101845[] = {i_50447}; call(G.norm_217, undefined, t101845, uint32_t(1)); }); ({ const Value t101847[] = {Value(function(w7256, "", 2, {D10_50450}, 2))}; invoke(t101846, NM(53), SITE(66836), t101847, uint32_t(1)); }); }); ({ const Value t101849[] = {Value(function(w7257, "", 1, {}, 2))}; invoke(t101848, NM(16), SITE(66837), t101849, uint32_t(1)); }); }))}; invoke(t101843, NM(200), SITE(66838), t101844, uint32_t(2)); }); });
}
}
return q2_50449;
}
// off 8775
Value w7374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103224 = 0.0; set(self, NM(153), Value(t103224), SITE(68209)); t103224; });
(void)({ const double t103225 = 0.0; set(self, NM(164), Value(t103225), SITE(68210)); t103225; });
(void)({ const double t103226 = 0.0; set(self, NM(1552), Value(t103226), SITE(68211)); t103226; });
(void)({ const bool t103227 = false; set(self, NM(585), Value(t103227), SITE(68212)); t103227; });
(void)({ const double t103228 = 0.0; set(self, NM(553), Value(t103228), SITE(68213)); t103228; });
(void)({ const Value t103229 = TX(2); set(self, NM(39), t103229, SITE(68214)); t103229; });
return undefined;
}
// zero 9134
Value w7420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t103550 = false; set(self, NM(132), Value(t103550), SITE(68399)); t103550; });
(void)({ const double t103561 = ({ const double t103560 = ({ const double t103559 = ({ const double t103558 = ({ const double t103557 = ({ const double t103556 = ({ const double t103555 = ({ const double t103554 = ({ const double t103553 = ({ const double t103552 = ({ const double t103551 = 0.0; set(self, NM(2712), Value(t103551), SITE(68400)); t103551; }); set(self, NM(188), Value(t103552), SITE(68401)); t103552; }); set(self, NM(685), Value(t103553), SITE(68402)); t103553; }); set(self, NM(2), Value(t103554), SITE(68403)); t103554; }); set(self, NM(487), Value(t103555), SITE(68404)); t103555; }); set(self, NM(711), Value(t103556), SITE(68405)); t103556; }); set(self, NM(208), Value(t103557), SITE(68406)); t103557; }); set(self, NM(268), Value(t103558), SITE(68407)); t103558; }); set(self, NM(267), Value(t103559), SITE(68408)); t103559; }); set(self, NM(653), Value(t103560), SITE(68409)); t103560; }); set(self, NM(254), Value(t103561), SITE(68410)); t103561; });
(void)({ const double t103562 = 1.0; set(self, NM(363), Value(t103562), SITE(68411)); t103562; });
(void)({ const Value t103564 = ({ const Value t103563 = get(self, NM(2713), SITE(68412)); truthy(t103563) ? t103563 : Value(0.0); }); set(self, NM(2713), t103564, SITE(68413)); t103564; });
(void)({ const double t103565 = 9.0; set(self, NM(1173), Value(t103565), SITE(68414)); t103565; });
(void)({ const Value t103566 = null; set(self, NM(2445), t103566, SITE(68415)); t103566; });
(void)({ const double t103567 = 0.0; set(get(self, NM(204), SITE(68416)), NM(55), Value(t103567), SITE(68417)); t103567; });
return undefined;
}
// road 9300
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51198 = c[0]; 
(void)({ const Value t103802 = K_51198; set(self, NM(1130), t103802, SITE(68610)); t103802; });
Value q2_51199 = ({ const Value t103803[] = {Value(std::fabs(num(get(K_51198, NM(188), SITE(68611))))), Value(6.0), Value(26.0)}; call(G.ease_259, undefined, t103803, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68612))) || less(q2_51199, Value(0.02), 0))) {
return undefined;
}
const Value t103804 = K_51198; needObject(t103804); Value c2_51200 = get(t103804, NM(160), SITE(68613)); Value PX_51201 = get(t103804, NM(323), SITE(68614)); Value PY_51202 = get(t103804, NM(324), SITE(68615)); Value world_51203 = get(t103804, NM(150), SITE(68616)); Value X02_51204 = get(t103804, NM(148), SITE(68617)); Value X12_51205 = get(t103804, NM(149), SITE(68618)); Value css12_51206 = get(t103804, NM(263), SITE(68619)); Value mixc17_51207 = get(t103804, NM(264), SITE(68620)); Value L3_51208 = get(t103804, NM(192), SITE(68621)); Value s0_51209 = get(t103804, NM(78), SITE(68622)); double sm_51210 = (std::fabs(num(get(K_51198, NM(188), SITE(68623)))) * 0.034); Value q0_51211 = ({ const Value t103805 = world_51203; ({ const Value t103806[] = {s0_51209}; invoke(t103805, NM(147), SITE(68624), t103806, uint32_t(1)); }); }); Value Z6_51212 = ({ const Value t103807 = G.STREAKS_296; ({ const Value t103808[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t103811 = ({ const Value t103809[] = {q0_51211, Value(1.0)}; call(G.lanesOf_276, undefined, t103809, uint32_t(2)); }); add(t103811, ({ const Value t103810[] = {q0_51211, Value((-1.0))}; call(G.lanesOf_276, undefined, t103810, uint32_t(2)); })); }))))))}; invoke(t103807, NM(232), SITE(68625), t103808, uint32_t(2)); }); });
for (Walk t103812(listed({Value(0.0), Value(1.0)})); t103812.next();) { Value two8_51213 = t103812.now();
{
(void)({ const Value t103813 = c2_51200; invoke(t103813, NM(180), SITE(68626), nullptr, uint32_t(0)); });
{ Value e_51214 = two8_51213;
for (; ({ Value t103815 = e_51214; less(t103815, lengthOf(Z6_51212, SITE(68627)), 0); }); (void)(e_51214 = add(e_51214, Value(2.0)))) {
{
const Value t103816 = listOf(element(Z6_51212, e_51214)); Value lane3_51215 = element(t103816, 0.0); Value side7_51216 = element(t103816, 1.0); double gap3_51217 = (9.0 + (3.0 * num(e_51214))); Value n__51218 = ({ const Value t103817[] = {q0_51211, Value(1.0)}; call(G.lanesOf_276, undefined, t103817, uint32_t(2)); });
{ double i_51219 = std::floor(((num(X02_51204) - 4.0) / gap3_51217));
for (; ({ double t103819 = (i_51219 * gap3_51217); less(Value(t103819), add(X12_51205, Value(4.0)), 0); }); (i_51219 = (i_51219 + 1.0))) {
{
Value r_51220 = ({ const Value t103820[] = {get(world_51203, NM(137), SITE(68628)), add(Value(1500.0), e_51214), Value(i_51219)}; call(G.hash_260, undefined, t103820, uint32_t(3)); });
if (less(r_51220, Value(0.72), 1)) {
continue;
}
double X_51221 = (({ double t103821 = i_51219; (t103821 + (num(r_51220) / 0.72)); }) * gap3_51217); Value z_51222 = ({ const Value t103822[] = {({ const Value t103823 = world_51203; ({ const Value t103824[] = {Value(X_51221)}; invoke(t103823, NM(147), SITE(68629), t103824, uint32_t(1)); }); }), lane3_51215, side7_51216, n__51218}; call(G.streak_297, undefined, t103822, uint32_t(4)); }); double l_51223 = (0.25 + (sm_51210 * (0.6 + (0.72 * num(({ const Value t103825[] = {get(world_51203, NM(137), SITE(68630)), add(Value(1510.0), e_51214), Value(i_51219)}; call(G.hash_260, undefined, t103825, uint32_t(3)); })))))); Value a2_51224 = ({ const Value t103826[] = {Value((X_51221 - l_51223)), z_51222}; call(PX_51201, undefined, t103826, uint32_t(2)); }); Value b_51225 = ({ const Value t103827[] = {Value((X_51221 + l_51223)), z_51222}; call(PX_51201, undefined, t103827, uint32_t(2)); });
if ((less(b_51225, get(get(K_51198, NM(113), SITE(68631)), NM(7), SITE(68632)), 0) || less(a2_51224, get(K_51198, NM(327), SITE(68633)), 1))) {
continue;
}
(void)({ const Value t103828 = c2_51200; ({ const Value t103829[] = {a2_51224, ({ const Value t103830[] = {({ const Value t103831 = world_51203; ({ const Value t103832[] = {Value((X_51221 - l_51223))}; invoke(t103831, NM(42), SITE(68634), t103832, uint32_t(1)); }); }), z_51222}; call(PY_51202, undefined, t103830, uint32_t(2)); })}; invoke(t103828, NM(187), SITE(68635), t103829, uint32_t(2)); }); });
(void)({ const Value t103833 = c2_51200; ({ const Value t103834[] = {b_51225, ({ const Value t103835[] = {({ const Value t103836 = world_51203; ({ const Value t103837[] = {Value((X_51221 + l_51223))}; invoke(t103836, NM(42), SITE(68636), t103837, uint32_t(1)); }); }), z_51222}; call(PY_51202, undefined, t103835, uint32_t(2)); })}; invoke(t103833, NM(186), SITE(68637), t103834, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103841 = ({ const Value t103838[] = {(truthy(two8_51213) ? ({ const Value t103839[] = {get(L3_51208, NM(49), SITE(68638)), G.WHITE_295, Value((0.3 * num(get(L3_51208, NM(293), SITE(68639)))))}; call(mixc17_51207, undefined, t103839, uint32_t(3)); }) : G.BLACK_294), Value(({ double t103840 = ((truthy(two8_51213) ? 0.13 : 0.3) * num(q2_51199)); (t103840 * (0.45 + (0.55 * Jmax(num(get(L3_51208, NM(293), SITE(68640))), 0.3)))); }))}; call(css12_51206, undefined, t103838, uint32_t(2)); }); set(c2_51200, NM(179), t103841, SITE(68641)); t103841; });
(void)({ const double t103842 = 1.1; set(c2_51200, NM(183), Value(t103842), SITE(68642)); t103842; });
(void)({ const Value t103843 = c2_51200; invoke(t103843, NM(184), SITE(68643), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103844 = self; ({ const Value t103845[] = {K_51198, q2_51199}; invoke(t103844, NM(1893), SITE(68644), t103845, uint32_t(2)); }); });
return undefined;
}
// function 12694
Value w7652(const Call& c) { (void)c;     Value q3_52353 = c[0]; 
return Value((truthy(get(q3_52353, NM(1700), SITE(70210))) ? 1.0 : 0.0));
}
// capColour 14021
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value w_52958 = c[0]; Value i_52959 = c[1]; 
Value k_52960 = ({ const Value t107462[] = {get(get(w_52958, NM(79), SITE(71158)), NM(50), SITE(71159)), i_52959}; call(G.kindOf_641, undefined, t107462, uint32_t(2)); });
return ({ const Value t107471 = ({ const Value t107468 = ({ Value t107464; t107464 = ({ const Value t107466 = ({ const Value t107465 = element(G.SLABS_606, k_52960); if (t107465.none()) goto L107463; get(t107465, NM(49), SITE(71160)); }); if (t107466.none()) goto L107463; element(t107466, 0.0); }); L107463: t107464; }); truthy(t107468) ? t107468 : ({ const Value t107467[] = {k_52960, i_52959}; call(G.ownColour_625, undefined, t107467, uint32_t(2)); }); }); truthy(t107471) ? t107471 : (equal(k_52960, TX(144)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_52960, TX(143)) ? element(({ const Value t107469[] = {w_52958, get(i_52959, NM(78), SITE(71161))}; call(G.bandsOf_648, undefined, t107469, uint32_t(2)); }), 0.0) : (equal(k_52960, TX(145)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t107470[] = {w_52958, i_52959}; call(G.inIndia_650, undefined, t107470, uint32_t(2)); })) ? element(G.INDIA_649, 0.0) : null)))); });
}
// near2 14515
Value w7857(const Call& c) { (void)c;     Value K_53306 = c[0]; 
return ({ const Value t108452 = global(NM(51), SITE(71741)); ({ const Value t108453[] = {Value(function(w7858, "", 1, {K_53306}, 2)), made(SHAPE(529), {Value(function(w7859, "sun", 1, {K_53306}, 2))})}; invoke(t108452, NM(454), SITE(71742), t108453, uint32_t(2)); }); });
}
// skislope 15049
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value K_53563 = c[0]; Value i_53564 = c[1]; Value T5_53565 = c[2]; 
const Value t109035 = K_53563; needObject(t109035); Value c2_53566 = get(t109035, NM(160), SITE(72151)); Value css12_53567 = get(t109035, NM(263), SITE(72152)); Value L3_53568 = get(t109035, NM(192), SITE(72153)); Value z_53569 = get(i_53564, NM(139), SITE(72154)); double up6_53570 = (less(({ const Value t109036 = T5_53565; ({ const Value t109037[] = {Value(1.0)}; invoke(t109036, NM(158), SITE(72155), t109037, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_53571 = (num(z_53569) * 2.1); double w_53572 = 26.0; Value pts3_53574 = ({ const Value t109041 = ({ Arr* t109038 = array(1); spread(t109038, ({ const Value t109040 = ({ const Value t109039[] = {Value(13.0)}; call(global(NM(175), SITE(72156)), undefined, t109039, uint32_t(1)); }); invoke(t109040, NM(469), SITE(72157), nullptr, uint32_t(0)); })); Value{t109038}; }); ({ const Value t109042[] = {Value(function(w7907, "", 1, {z_53569, Value(z2_53571), i_53564, Value(up6_53570), K_53563, Value(w_53572)}, 2))}; invoke(t109041, NM(16), SITE(72158), t109042, uint32_t(1)); }); });
if ((({ Value t109047 = ({ const Value t109043 = global(NM(14), SITE(72159)); ({ Arr* t109044 = array(1); spread(t109044, ({ const Value t109045 = pts3_53574; ({ const Value t109046[] = {Value(function(w7908, "", 1, {}, 2))}; invoke(t109045, NM(16), SITE(72160), t109046, uint32_t(1)); }); })); const Value t109044r = invoke(t109043, NM(252), SITE(72161), t109044->a, uint32_t(t109044->n)); keep(t109044); t109044r; }); }); less(t109047, add(get(K_53563, NM(327), SITE(72162)), Value(40.0)), 1); }) || ({ Value t109052 = ({ const Value t109048 = global(NM(14), SITE(72163)); ({ Arr* t109049 = array(1); spread(t109049, ({ const Value t109050 = pts3_53574; ({ const Value t109051[] = {Value(function(w7909, "", 1, {}, 2))}; invoke(t109050, NM(16), SITE(72164), t109051, uint32_t(1)); }); })); const Value t109049r = invoke(t109048, NM(251), SITE(72165), t109049->a, uint32_t(t109049->n)); keep(t109049); t109049r; }); }); less(t109052, Value((num(get(get(K_53563, NM(113), SITE(72166)), NM(7), SITE(72167))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_53581 = 1.0;
for (; (e_53581 < 13.0); (e_53581 = (e_53581 + 1.0))) {
(void)({ Value t109057 = element(pts3_53574, e_53581); ({ const double t109056 = ({ Value t109055 = element(element(pts3_53574, e_53581), 1.0); Jmin(num(t109055), ({ Value t109054 = element(element(pts3_53574, (e_53581 - 1.0)), 1.0); (num(t109054) - (1.2 * num(get(T5_53565, NM(265), SITE(72168))))); })); }); put(t109057, Value(1.0), Value(t109056)); t109056; }); });
} }
(void)({ const Value t109058 = c2_53566; invoke(t109058, NM(180), SITE(72169), nullptr, uint32_t(0)); });
(void)({ const Value t109059 = pts3_53574; ({ const Value t109060[] = {Value(function(w7910, "", 2, {c2_53566}, 2))}; invoke(t109059, NM(21), SITE(72170), t109060, uint32_t(1)); }); });
(void)({ const Value t109063 = ({ const Value t109062 = ({ const Value t109061 = pts3_53574; invoke(t109061, NM(232), SITE(72171), nullptr, uint32_t(0)); }); invoke(t109062, NM(222), SITE(72172), nullptr, uint32_t(0)); }); ({ const Value t109064[] = {Value(function(w7911, "", 1, {c2_53566}, 2))}; invoke(t109063, NM(21), SITE(72173), t109064, uint32_t(1)); }); });
(void)({ const Value t109065 = c2_53566; invoke(t109065, NM(185), SITE(72174), nullptr, uint32_t(0)); });
(void)({ const Value t109071 = (less(get(K_53563, NM(358), SITE(72179)), Value(0.3), 1) ? ({ const Value t109066[] = {({ const Value t109067 = K_53563; ({ const Value t109068[] = {get(L3_53568, NM(79), SITE(72175)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_53568, NM(293), SITE(72176))))))}; invoke(t109067, NM(264), SITE(72177), t109068, uint32_t(3)); }); }), Value(0.95)}; call(css12_53567, undefined, t109066, uint32_t(2)); }) : ({ const Value t109069 = T5_53565; ({ const Value t109070[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t109069, NM(270), SITE(72178), t109070, uint32_t(2)); }); })); set(c2_53566, NM(27), t109071, SITE(72180)); t109071; });
(void)({ const Value t109072 = c2_53566; invoke(t109072, NM(182), SITE(72181), nullptr, uint32_t(0)); });
if ((less(get(K_53563, NM(358), SITE(72182)), Value(0.3), 0) && ({ Value t109073 = get(K_53563, NM(273), SITE(72183)); less(t109073, add(get(get(K_53563, NM(151), SITE(72184)), NM(42), SITE(72185)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_53563, NM(358), SITE(72186)), Value(0.3), 1)) {
{
{ double j_53585 = 0.0;
for (; (j_53585 < 9.0); (j_53585 = (j_53585 + 1.0))) {
if (({ Value t109077 = get(L3_53568, NM(378), SITE(72187)); less(t109077, Value((1.0 - (5.0 * num(({ const Value t109075 = T5_53565; ({ const Value t109076[] = {Value(6.0), Value(j_53585)}; invoke(t109075, NM(158), SITE(72188), t109076, uint32_t(2)); }); }))))), 1); })) {
{
double u_53586 = (1.0 - Jmod(num(({ double t109083 = ({ Value t109080 = get(K_53563, NM(154), SITE(72189)); (num(t109080) / (26.0 + (14.0 * num(({ const Value t109078 = T5_53565; ({ const Value t109079[] = {Value(3.0), Value(j_53585)}; invoke(t109078, NM(158), SITE(72190), t109079, uint32_t(2)); }); }))))); }); add(Value(t109083), ({ const Value t109081 = T5_53565; ({ const Value t109082[] = {Value(4.0), Value(j_53585)}; invoke(t109081, NM(158), SITE(72191), t109082, uint32_t(2)); }); })); })), 1.0)); double e_53587 = Jmin(11.0, double(i32((u_53586 * 12.0)) | i32(0.0))); double g_53588 = ((u_53586 * 12.0) - e_53587); Value a2_53589 = element(pts3_53574, e_53587); Value b_53590 = element(pts3_53574, (e_53587 + 1.0)); double wob_53591 = (std::sin(({ double t109084 = (num(get(K_53563, NM(154), SITE(72192))) * 2.2); (t109084 + (j_53585 * 2.0)); })) * 0.34); Value x_53592 = ({ Value t109087 = ({ const Value t109085[] = {element(a2_53589, 0.0), element(b_53590, 0.0), Value(g_53588)}; call(G.mix3_257, undefined, t109085, uint32_t(3)); }); add(t109087, Value((wob_53591 * num(({ const Value t109086[] = {element(a2_53589, 2.0), element(b_53590, 2.0), Value(g_53588)}; call(G.mix3_257, undefined, t109086, uint32_t(3)); }))))); }); Value y_53593 = ({ const Value t109088[] = {element(a2_53589, 1.0), element(b_53590, 1.0), Value(g_53588)}; call(G.mix3_257, undefined, t109088, uint32_t(3)); }); double s2_53594 = Jmax(1.4, ((1.7 * num(get(T5_53565, NM(265), SITE(72193)))) * (1.0 - (0.45 * u_53586))));
(void)({ const Value t109094 = ({ const Value t109089[] = {({ const Value t109090 = L3_53568; ({ const Value t109091[] = {({ const Value t109092[] = {({ Value t109093 = get(get(get(get(K_53563, NM(150), SITE(72194)), NM(79), SITE(72195)), NM(161), SITE(72196)), NM(91), SITE(72197)); element(t109093, Jmod(j_53585, 9.0)); })}; call(G.hex_684, undefined, t109092, uint32_t(1)); })}; invoke(t109090, NM(297), SITE(72198), t109091, uint32_t(1)); }); })}; call(css12_53567, undefined, t109089, uint32_t(1)); }); set(c2_53566, NM(27), t109094, SITE(72199)); t109094; });
(void)({ const Value t109095 = c2_53566; ({ const Value t109096[] = {Value((num(x_53592) - (s2_53594 * 0.25))), Value((num(y_53593) - s2_53594)), Value((s2_53594 * 0.5)), Value((s2_53594 * 0.8))}; invoke(t109095, NM(46), SITE(72200), t109096, uint32_t(4)); }); });
(void)({ const Value t109098 = ({ const Value t109097[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_53567, undefined, t109097, uint32_t(1)); }); set(c2_53566, NM(179), t109098, SITE(72201)); t109098; });
(void)({ const double t109099 = 0.7; set(c2_53566, NM(183), Value(t109099), SITE(72202)); t109099; });
(void)({ const Value t109100 = c2_53566; invoke(t109100, NM(180), SITE(72203), nullptr, uint32_t(0)); });
(void)({ const Value t109101 = c2_53566; ({ const Value t109102[] = {Value((num(x_53592) - (s2_53594 * 0.6))), add(y_53593, Value(((wob_53591 * s2_53594) * 0.5)))}; invoke(t109101, NM(187), SITE(72204), t109102, uint32_t(2)); }); });
(void)({ const Value t109103 = c2_53566; ({ const Value t109104[] = {add(x_53592, Value((s2_53594 * 0.6))), Value((num(y_53593) - ((wob_53591 * s2_53594) * 0.5)))}; invoke(t109103, NM(186), SITE(72205), t109104, uint32_t(2)); }); });
(void)({ const Value t109105 = c2_53566; invoke(t109105, NM(184), SITE(72206), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// fountain 15547
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     Value K_53778 = c[0]; Value q2_53779 = c[1]; Value T5_53780 = c[2]; 
const Value t109638 = K_53778; needObject(t109638); Value c2_53781 = get(t109638, NM(160), SITE(72589)); Value css12_53782 = get(t109638, NM(263), SITE(72590)); Value L3_53783 = get(t109638, NM(192), SITE(72591)); const Value t109639 = T5_53780; needObject(t109639); Value x_53784 = get(t109639, NM(7), SITE(72592)); Value y_53785 = get(t109639, NM(8), SITE(72593)); Value m3_53786 = get(t109639, NM(265), SITE(72594)); Value fill_53787 = get(t109639, NM(182), SITE(72595)); Value ink2_53788 = get(t109639, NM(269), SITE(72596));
(void)({ const Value t109640 = T5_53780; ({ const Value t109641[] = {x_53784, y_53785, Value(1.6)}; invoke(t109640, NM(341), SITE(72597), t109641, uint32_t(3)); }); });
(void)({ const Value t109642 = ink2_53788; set(c2_53781, NM(179), t109642, SITE(72598)); t109642; });
(void)({ const double t109643 = 1.0; set(c2_53781, NM(183), Value(t109643), SITE(72599)); t109643; });
(void)({ const Value t109645 = ({ const Value t109644[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_53787, undefined, t109644, uint32_t(1)); }); set(c2_53781, NM(27), t109645, SITE(72600)); t109645; });
(void)({ const Value t109646 = c2_53781; invoke(t109646, NM(180), SITE(72601), nullptr, uint32_t(0)); });
(void)({ const Value t109647 = c2_53781; ({ const Value t109648[] = {Value((num(x_53784) - (1.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109647, NM(187), SITE(72602), t109648, uint32_t(2)); }); });
(void)({ const Value t109649 = c2_53781; ({ const Value t109650[] = {add(x_53784, Value((1.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109649, NM(186), SITE(72603), t109650, uint32_t(2)); }); });
(void)({ const Value t109651 = c2_53781; ({ const Value t109652[] = {add(x_53784, Value((1.35 * num(m3_53786)))), y_53785}; invoke(t109651, NM(186), SITE(72604), t109652, uint32_t(2)); }); });
(void)({ const Value t109653 = c2_53781; ({ const Value t109654[] = {Value((num(x_53784) - (1.35 * num(m3_53786)))), y_53785}; invoke(t109653, NM(186), SITE(72605), t109654, uint32_t(2)); }); });
(void)({ const Value t109655 = c2_53781; invoke(t109655, NM(185), SITE(72606), nullptr, uint32_t(0)); });
(void)({ const Value t109656 = c2_53781; invoke(t109656, NM(182), SITE(72607), nullptr, uint32_t(0)); });
(void)({ const Value t109657 = c2_53781; invoke(t109657, NM(184), SITE(72608), nullptr, uint32_t(0)); });
(void)({ const Value t109658 = c2_53781; invoke(t109658, NM(180), SITE(72609), nullptr, uint32_t(0)); });
(void)({ const Value t109659 = c2_53781; ({ const Value t109660[] = {add(x_53784, Value((1.05 * num(m3_53786)))), Value((num(y_53785) - (1.9 * num(m3_53786)))), Value((0.26 * num(m3_53786))), Value((1.9 * num(m3_53786)))}; invoke(t109659, NM(245), SITE(72610), t109660, uint32_t(4)); }); });
(void)({ const Value t109661 = c2_53781; invoke(t109661, NM(182), SITE(72611), nullptr, uint32_t(0)); });
(void)({ const Value t109662 = c2_53781; invoke(t109662, NM(184), SITE(72612), nullptr, uint32_t(0)); });
if (less(get(K_53778, NM(358), SITE(72613)), Value(0.8), 0)) {
{
(void)({ const Value t109666 = ({ const Value t109663[] = {({ const Value t109664 = K_53778; ({ const Value t109665[] = {get(L3_53783, NM(303), SITE(72614)), G.WHITE5_677, Value(0.5)}; invoke(t109664, NM(264), SITE(72615), t109665, uint32_t(3)); }); }), Value(0.9)}; call(css12_53782, undefined, t109663, uint32_t(2)); }); set(c2_53781, NM(179), t109666, SITE(72616)); t109666; });
(void)({ const double t109667 = Jmax(1.0, (0.07 * num(m3_53786))); set(c2_53781, NM(183), Value(t109667), SITE(72617)); t109667; });
(void)({ const Value t109668 = c2_53781; invoke(t109668, NM(180), SITE(72618), nullptr, uint32_t(0)); });
(void)({ const Value t109669 = c2_53781; ({ const Value t109670[] = {add(x_53784, Value((1.05 * num(m3_53786)))), Value((num(y_53785) - (1.5 * num(m3_53786))))}; invoke(t109669, NM(187), SITE(72619), t109670, uint32_t(2)); }); });
(void)({ const Value t109671 = c2_53781; ({ const Value t109672[] = {add(x_53784, Value((0.55 * num(m3_53786)))), Value((num(y_53785) - (1.55 * num(m3_53786)))), add(x_53784, Value((0.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109671, NM(243), SITE(72620), t109672, uint32_t(4)); }); });
(void)({ const Value t109673 = c2_53781; invoke(t109673, NM(184), SITE(72621), nullptr, uint32_t(0)); });
}
}
if (less(get(K_53778, NM(358), SITE(72622)), Value(0.4), 0)) {
{
(void)({ const Value t109675 = ({ const Value t109674[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_53787, undefined, t109674, uint32_t(1)); }); set(c2_53781, NM(27), t109675, SITE(72623)); t109675; });
{ double e_53789 = 0.0;
for (; (e_53789 < 5.0); (e_53789 = (e_53789 + 1.0))) {
{
(void)({ const Value t109677 = c2_53781; invoke(t109677, NM(180), SITE(72624), nullptr, uint32_t(0)); });
(void)({ const Value t109678 = c2_53781; ({ const Value t109679[] = {add(x_53784, Value(((0.95 + (Jmod(e_53789, 3.0) * 0.16)) * num(m3_53786)))), Value((num(y_53785) - ((1.95 + (double(i32(e_53789) & i32(1.0)) * 0.1)) * num(m3_53786)))), Value((0.1 * num(m3_53786))), Value(0.0), Value(G.TAU11_676)}; invoke(t109678, NM(196), SITE(72625), t109679, uint32_t(5)); }); });
(void)({ const Value t109680 = c2_53781; invoke(t109680, NM(182), SITE(72626), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// haydry 15586
Value w7942(const Call& c) { (void)c;     Value K_53795 = c[0]; Value q2_53796 = c[1]; Value T5_53797 = c[2]; 
const Value t109688 = K_53795; needObject(t109688); Value c2_53798 = get(t109688, NM(160), SITE(72636)); const Value t109689 = T5_53797; needObject(t109689); Value m3_53799 = get(t109689, NM(265), SITE(72637)); Value fill_53800 = get(t109689, NM(182), SITE(72638)); Value ink2_53801 = get(t109689, NM(269), SITE(72639));
{ double j_53802 = 0.0;
for (; (j_53802 < 8.0); (j_53802 = (j_53802 + 1.0))) {
{
const Value t109697 = listOf(({ const Value t109691 = T5_53797; ({ const Value t109692[] = {({ Value t109696 = ({ Value t109693 = get(q2_53796, NM(78), SITE(72640)); add(t109693, Value(((j_53802 - 4.0) * 3.1))); }); add(t109696, Value((num(({ const Value t109694 = T5_53797; ({ const Value t109695[] = {Value(j_53802)}; invoke(t109694, NM(158), SITE(72641), t109695, uint32_t(1)); }); })) * 1.2))); })}; invoke(t109691, NM(54), SITE(72642), t109692, uint32_t(1)); }); })); Value x_53803 = element(t109697, 0.0); Value y_53804 = element(t109697, 1.0); double h4_53805 = ((1.5 + (0.3 * num(({ const Value t109698 = T5_53797; ({ const Value t109699[] = {Value((j_53802 + 9.0))}; invoke(t109698, NM(158), SITE(72643), t109699, uint32_t(1)); }); })))) * num(m3_53799));
(void)({ const Value t109700 = T5_53797; ({ const Value t109701[] = {x_53803, y_53804, Value(0.6)}; invoke(t109700, NM(341), SITE(72644), t109701, uint32_t(3)); }); });
(void)({ const Value t109703 = ({ const Value t109702[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_53800, undefined, t109702, uint32_t(1)); }); set(c2_53798, NM(27), t109703, SITE(72645)); t109703; });
(void)({ const Value t109704 = ink2_53801; set(c2_53798, NM(179), t109704, SITE(72646)); t109704; });
(void)({ const double t109705 = 0.7; set(c2_53798, NM(183), Value(t109705), SITE(72647)); t109705; });
(void)({ const Value t109706 = c2_53798; invoke(t109706, NM(180), SITE(72648), nullptr, uint32_t(0)); });
(void)({ const Value t109707 = c2_53798; ({ const Value t109708[] = {Value((num(x_53803) - (0.6 * num(m3_53799)))), y_53804}; invoke(t109707, NM(187), SITE(72649), t109708, uint32_t(2)); }); });
(void)({ const Value t109709 = c2_53798; ({ const Value t109710[] = {Value((num(x_53803) - (0.75 * num(m3_53799)))), Value((num(y_53804) - (h4_53805 * 0.6))), Value((num(x_53803) - (0.1 * num(m3_53799)))), Value((num(y_53804) - h4_53805))}; invoke(t109709, NM(243), SITE(72650), t109710, uint32_t(4)); }); });
(void)({ const Value t109711 = c2_53798; ({ const Value t109712[] = {add(x_53803, Value((0.1 * num(m3_53799)))), Value((num(y_53804) - h4_53805))}; invoke(t109711, NM(186), SITE(72651), t109712, uint32_t(2)); }); });
(void)({ const Value t109713 = c2_53798; ({ const Value t109714[] = {add(x_53803, Value((0.75 * num(m3_53799)))), Value((num(y_53804) - (h4_53805 * 0.6))), add(x_53803, Value((0.6 * num(m3_53799)))), y_53804}; invoke(t109713, NM(243), SITE(72652), t109714, uint32_t(4)); }); });
(void)({ const Value t109715 = c2_53798; invoke(t109715, NM(185), SITE(72653), nullptr, uint32_t(0)); });
(void)({ const Value t109716 = c2_53798; invoke(t109716, NM(182), SITE(72654), nullptr, uint32_t(0)); });
(void)({ const Value t109717 = c2_53798; invoke(t109717, NM(35), SITE(72655), nullptr, uint32_t(0)); });
(void)({ const Value t109718 = c2_53798; const Value t109720 = get(t109718, NM(30), SITE(72656)); const double t109721 = (num(t109720) * 0.6); set(t109718, NM(30), Value(t109721), SITE(72657)); t109721; });
(void)({ const Value t109722 = c2_53798; invoke(t109722, NM(184), SITE(72658), nullptr, uint32_t(0)); });
(void)({ const Value t109723 = c2_53798; invoke(t109723, NM(40), SITE(72659), nullptr, uint32_t(0)); });
(void)({ const Value t109724 = c2_53798; invoke(t109724, NM(180), SITE(72660), nullptr, uint32_t(0)); });
(void)({ const Value t109725 = c2_53798; ({ const Value t109726[] = {x_53803, Value((num(y_53804) - h4_53805))}; invoke(t109725, NM(187), SITE(72661), t109726, uint32_t(2)); }); });
(void)({ const Value t109727 = c2_53798; ({ const Value t109728[] = {x_53803, Value(({ double t109729 = (num(y_53804) - h4_53805); (t109729 - (0.35 * num(m3_53799))); }))}; invoke(t109727, NM(186), SITE(72662), t109728, uint32_t(2)); }); });
(void)({ const Value t109730 = c2_53798; invoke(t109730, NM(184), SITE(72663), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_53795, NM(192), SITE(72664)), NM(378), SITE(72665)), Value((-2.5)), 1)) {
(void)({ const Value t109731 = K_53795; ({ const Value t109732[] = {add(get(q2_53796, NM(78), SITE(72666)), Value(14.0)), get(q2_53796, NM(139), SITE(72667)), ({ Obj* t109733 = object(6); copyInto(t109733, ({ const Value t109734 = K_53795; ({ const Value t109735[] = {get(q2_53796, NM(141), SITE(72668))}; invoke(t109734, NM(379), SITE(72669), t109735, uint32_t(1)); }); })); t109733->put(NM(144), TX(951)); t109733->put(NM(58), TX(952)); t109733->put(NM(104), Value(2.0)); t109733->put(NM(105), TX(6657)); t109733->put(NM(145), Value((-1.0))); Value{t109733}; })}; invoke(t109731, NM(157), SITE(72670), t109732, uint32_t(3)); }); });
}
return undefined;
}
// function 17735
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54844 = c.fn->held_()[0]; const Value T5_54846 = c.fn->held_()[1]; const Value g_54847 = c.fn->held_()[2]; const Value i_54845 = c.fn->held_()[3];   
return ({ const Value t113221[] = {f139(K_54844, T5_54846, made(SHAPE(1338), {Value((num(g_54847) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_54845, NM(137), SITE(74959))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_463}; call(G.kirk_721, undefined, t113221, uint32_t(4)); });
}
// function 18132
Value w8111(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_55166 = c.fn->held_()[0];  Value K_55167 = c[0]; Value n3_55168 = c[1]; Value z_55169 = c[2]; Value i0_55170 = c[3]; Value N8_55171 = c[4]; Value x02_55172 = c[5]; Value dx_55173 = c[6]; Value SP_55174 = c[7]; Value Y_55175 = c[8]; 
(void)({ const Value t113878[] = {K_55167, n3_55168, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175}; call(first3_55166, undefined, t113878, uint32_t(9)); });
Value sd_55176 = get(get(K_55167, NM(150), SITE(75356)), NM(137), SITE(75357));
if (truthy(({ const Value t113880 = ({ const Value t113879[] = {K_55167, TX(6696)}; call(G.has2_741, undefined, t113879, uint32_t(2)); }); !truthy(t113880) ? t113880 : Value((((equal(z_55169, Value(53.0)) || equal(z_55169, Value(68.0))) || equal(z_55169, Value(95.0))) || equal(z_55169, Value(150.0)))); }))) {
for (Walk t113881((equal(z_55169, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_55169, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_55169, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t113881.next();) { const Value t113882 = listOf(t113881.now()); Value zz_55177 = element(t113882, 0.0); Value e_55178 = element(t113882, 1.0);
(void)f173(K_55167, made(SHAPE(1339), {zz_55177, e_55178, Value(96.0), Value((less(zz_55177, Value(60.0), 0) ? 0.34 : 0.82)), zz_55177, Value(function(w8112, "has", 1, {}, 2)), ({ const Value t113883[] = {((equal(zz_55177, Value(84.0)) || equal(zz_55177, Value(61.0))) ? TX(6694) : TX(6697))}; call(G.fruit_730, undefined, t113883, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113885 = ({ const Value t113884[] = {K_55167, TX(6698)}; call(G.has2_741, undefined, t113884, uint32_t(2)); }); !truthy(t113885) ? t113885 : Value(((equal(z_55169, Value(68.0)) || equal(z_55169, Value(95.0))) || equal(z_55169, Value(150.0)))); }))) {
for (Walk t113886((equal(z_55169, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_55169, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t113886.next();) { Value zz_55180 = t113886.now();
(void)f173(K_55167, made(SHAPE(1340), {zz_55180, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_55180, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w8113, "has", 1, {}, 2)), G.hops_731}));
}
}
for (Walk t113887(listed({listed({TX(6699), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6699), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6699), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(198), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(198), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(188), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(188), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t113887.next();) { const Value t113888 = listOf(t113887.now()); Value k_55182 = element(t113888, 0.0); Value zr_55183 = element(t113888, 1.0); Value zz_55184 = element(t113888, 2.0); Value G17_55185 = element(t113888, 3.0); Value sh3_55186 = element(t113888, 4.0);
if (truthy(({ const bool t113892 = equal(z_55169, zr_55183); !t113892 ? Value(t113892) : ({ const Value t113891 = element(({ Value t113889 = get(K_55167, NM(400), SITE(75358)); element(t113889, get(K_55167, NM(401), SITE(75359))); }), k_55182); truthy(t113891) ? t113891 : element(({ Value t113890 = get(K_55167, NM(400), SITE(75360)); element(t113890, get(K_55167, NM(403), SITE(75361))); }), k_55182); }); }))) {
(void)f173(K_55167, made(SHAPE(1294), {zz_55184, G17_55185, G17_55185, Value(0.0), sh3_55186, Value(function(w8114, "sure", 1, {K_55167, zz_55184, G17_55185}, 2)), add(Value(60.0), zz_55184), Value(60.0), Value(true), Value(function(w8115, "has", 1, {k_55182}, 2)), ({ const Value t113893[] = {k_55182}; call(G.behind_738, undefined, t113893, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113895 = ({ const Value t113894[] = {K_55167, TX(198)}; call(G.has2_741, undefined, t113894, uint32_t(2)); }); !truthy(t113895) ? t113895 : Value(equal(z_55169, Value(53.0))); }))) {
(void)f173(K_55167, made(SHAPE(1341), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w8116, "has", 1, {}, 2)), G.quay_740}));
}
if (truthy(({ const Value t113897 = ({ const Value t113896[] = {K_55167, TX(2188)}; call(G.has2_741, undefined, t113896, uint32_t(2)); }); !truthy(t113897) ? t113897 : Value(equal(z_55169, Value(53.0))); }))) {
(void)f173(K_55167, made(SHAPE(1341), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w8117, "has", 1, {}, 2)), G.avenue_732}));
}
if (truthy(({ const Value t113900 = ({ const Value t113899 = ({ const Value t113898[] = {K_55167, TX(2672)}; call(G.has2_741, undefined, t113898, uint32_t(2)); }); !truthy(t113899) ? t113899 : Value(less(z_55169, Value(2000.0), 0)); }); !truthy(t113900) ? t113900 : Value(less(z_55169, Value(100.0), 1)); }))) {
{
Value on13_55191 = Value(function(w8118, "on13", 1, {sd_55176, K_55167}, 2)); Value col_55192 = element(made(SHAPE(451), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_55169);
if (truthy(({ const Value t113901 = col_55192; !truthy(t113901) ? t113901 : Value(f172(K_55167, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175, col_55192, on13_55191, 0.96)); }))) {
{
double m3_55195 = ({ Value t113902 = get(K_55167, NM(202), SITE(75362)); (num(t113902) / num(add(z_55169, get(K_55167, NM(314), SITE(75363))))); }); Value seams2_55196 = element(made(SHAPE(451), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_55169);
for (Walk t113903(seams2_55196); t113903.next();) { const Value t113904 = listOf(t113903.now()); Value b_55197 = element(t113904, 0.0); Value q2_55198 = element(t113904, 1.0); Value h4_55199 = element(t113904, 2.0);
{
const Value t113905 = K_55167; needObject(t113905); Value c2_55200 = get(t113905, NM(160), SITE(75364)); Value l_55201 = Value(array());
{ double i_55203 = 0.0;
for (; less(Value(i_55203), N8_55171, 0); (i_55203 = (i_55203 + 1.0))) {
if (((!truthy(i_55203) || ({ double t113907 = i_55203; (t113907 == (num(N8_55171) - 1.0)); })) || !truthy(double(i32(num(add(i0_55170, Value(i_55203)))) & i32(1.0))))) {
(void)({ const Value t113908 = l_55201; ({ const Value t113909[] = {listed({add(x02_55172, Value((i_55203 * num(SP_55174)))), ({ Value t113912 = element(Y_55175, i_55203); add(t113912, Value((num(add(b_55197, Value((2.2 * num(({ const Value t113910[] = {sd_55176, add(Value(1690.0), b_55197), Value(({ double t113911 = (num(add(i0_55170, Value(i_55203))) * num(dx_55173)); (t113911 / (num(z_55169) * 0.2)); }))}; call(G.noise_261, undefined, t113910, uint32_t(3)); })))))) * m3_55195))); })})}; invoke(t113908, NM(2), SITE(75365), t113909, uint32_t(1)); }); });
}
} }
Value g_55202 = ({ const Value t113913 = c2_55200; ({ const Value t113914[] = {x02_55172, Value(0.0), add(x02_55172, Value(((num(N8_55171) - 1.0) * num(SP_55174)))), Value(0.0)}; invoke(t113913, NM(295), SITE(75366), t113914, uint32_t(4)); }); });
{ double e_55204 = 0.0;
for (; (e_55204 <= 8.0); (e_55204 = (e_55204 + 1.0))) {
(void)({ const Value t113916 = g_55202; ({ const Value t113917[] = {Value((e_55204 / 8.0)), ({ const Value t113918 = K_55167; ({ const Value t113919[] = {({ const Value t113920 = K_55167; ({ const Value t113921[] = {z_55169, ({ const Value t113922 = K_55167; ({ const Value t113923[] = {({ const Value t113924 = get(K_55167, NM(192), SITE(75367)); ({ const Value t113925[] = {q2_55198}; invoke(t113924, NM(297), SITE(75368), t113925, uint32_t(1)); }); }), Value(0.6)}; invoke(t113922, NM(310), SITE(75369), t113923, uint32_t(2)); }); })}; invoke(t113920, NM(313), SITE(75370), t113921, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t113926[] = {Value(f8118(Value((num(add(i0_55170, Value(({ double t113927 = (e_55204 / 8.0); (t113927 * (num(N8_55171) - 1.0)); })))) * num(dx_55173))), sd_55176, K_55167))}; call(G.clamp4_256, undefined, t113926, uint32_t(1)); }))))}; invoke(t113918, NM(263), SITE(75371), t113919, uint32_t(2)); }); })}; invoke(t113916, NM(45), SITE(75372), t113917, uint32_t(2)); }); });
} }
(void)({ const Value t113928 = c2_55200; invoke(t113928, NM(180), SITE(75373), nullptr, uint32_t(0)); });
(void)({ const Value t113929 = l_55201; ({ const Value t113930[] = {Value(function(w8120, "", 2, {c2_55200}, 2))}; invoke(t113929, NM(21), SITE(75374), t113930, uint32_t(1)); }); });
for (Walk t113931(({ const Value t113934 = ({ const Value t113933 = l_55201; invoke(t113933, NM(232), SITE(75375), nullptr, uint32_t(0)); }); invoke(t113934, NM(222), SITE(75376), nullptr, uint32_t(0)); })); t113931.next();) { const Value t113932 = listOf(t113931.now()); Value x_55208 = element(t113932, 0.0); Value y_55209 = element(t113932, 1.0);
(void)({ const Value t113935 = c2_55200; ({ const Value t113936[] = {x_55208, add(y_55209, Value((num(h4_55199) * m3_55195)))}; invoke(t113935, NM(186), SITE(75377), t113936, uint32_t(2)); }); });
}
(void)({ const Value t113937 = c2_55200; invoke(t113937, NM(185), SITE(75378), nullptr, uint32_t(0)); });
(void)({ const Value t113938 = g_55202; set(c2_55200, NM(27), t113938, SITE(75379)); t113938; });
(void)({ const Value t113939 = c2_55200; invoke(t113939, NM(182), SITE(75380), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t113940(G.CLIFFS_727); t113940.next();) { Value k_55210 = t113940.now();
if (truthy(({ const Value t113942 = ({ const Value t113941[] = {K_55167, k_55210}; call(G.has2_741, undefined, t113941, uint32_t(2)); }); !truthy(t113942) ? t113942 : element(get(element(G.CLIFFS_727, k_55210), NM(159), SITE(75381)), z_55169); }))) {
{
Value C6_55211 = element(G.CLIFFS_727, k_55210);
(void)f170(K_55167, n3_55168, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175, made(SHAPE(1342), {Value(function(w8121, "share", 2, {C6_55211, sd_55176, K_55167, k_55210}, 2)), element(get(C6_55211, NM(159), SITE(75382)), z_55169), get(C6_55211, NM(194), SITE(75383)), get(C6_55211, NM(316), SITE(75384)), element(get(C6_55211, NM(320), SITE(75385)), z_55169), get(C6_55211, NM(214), SITE(75386))}));
}
}
}
return undefined;
}
// function 18291
Value w8126(const Call& c) { (void)c;   const Value own9_55248 = c.fn->held_()[0];  Value q2_55251 = c[0]; 
return Value(!truthy(({ const Value t113997 = own9_55248; ({ const Value t113998[] = {q2_55251}; invoke(t113997, NM(306), SITE(75417), t113998, uint32_t(1)); }); })));
}
// dug 18617
Value w8145(const Call& c) { (void)c;     Value K_55311 = c[0]; 
return ({ const Value t114158 = get(({ Value t114156 = get(K_55311, NM(400), SITE(75532)); element(t114156, get(K_55311, NM(401), SITE(75533))); }), NM(402), SITE(75534)); truthy(t114158) ? t114158 : get(({ Value t114157 = get(K_55311, NM(400), SITE(75535)); element(t114157, get(K_55311, NM(403), SITE(75536))); }), NM(402), SITE(75537)); });
}
// racer 26378
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value i_56618 = c[0]; Value coat3_56619 = c[1]; Value bare6_56620 = c[2]; 
return ({ Obj* t116915 = object(4); t116915->put(NM(90), TX(6863)); t116915->put(NM(162), TX(6864)); t116915->put(NM(104), (truthy(bare6_56620) ? null : TX(504))); copyInto(t116915, ({ const Value t116916[] = {i_56618, coat3_56619}; call(G.dress_989, undefined, t116916, uint32_t(2)); })); Value{t116915}; });
}
// function 28952
Value w8531(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_56828 = c[0]; 
return ({ const Value t117439 = self; ({ const Value t117440[] = {q2_56828, Value(G.TAP_1059), TX(6881)}; invoke(t117439, NM(2753), SITE(77492), t117440, uint32_t(3)); }); });
}
// swing 31747
Value w8778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58115 = c[0]; 
return Value(Jmin(0.2, (({ double t120965 = std::fabs(num(({ const Value t120964 = ({ Value t120962; t120962 = ({ const Value t120963 = get(o_58115, NM(773), SITE(81139)); if (t120963.none()) goto L120961; get(t120963, NM(767), SITE(81140)); }); L120961: t120962; }); truthy(t120964) ? t120964 : Value(0.0); }))); (t120965 * num(get(o_58115, NM(59), SITE(81141)))); }) * 0.1)));
}
// flute 33171
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value t_58639 = c[0]; 
return made(SHAPE(1444), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t122689[] = {Value((num(t_58639) * 9.0))}; call(G.sin2_1192, undefined, t122689, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t122690[] = {Value((num(t_58639) * 2.0))}; call(G.sin2_1192, undefined, t122690, uint32_t(1)); }))))});
}
// sunbathe 33282
Value w8960(const Call& c) { (void)c;     Value t_58720 = c[0]; 
return made(SHAPE(1481), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// bays 37510
Value w9064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59191 = c[0]; Value b_59192 = c[1]; Value side7_59193 = c[2]; 
Value out10_59194 = Value(array());
for (Walk t123663(listed({listed({Value(G.SPOT_1325), Value(false)}), listed({Value(G.TOWN2_1319), Value(true)})})); t123663.next();) { const Value t123664 = listOf(t123663.now()); Value G17_59195 = element(t123664, 0.0); Value town2_59196 = element(t123664, 1.0);
{ double n3_59197 = std::floor(((num(a2_59191) - 40.0) / num(G17_59195)));
for (; ({ double t123666 = (n3_59197 * num(G17_59195)); less(Value(t123666), add(b_59192, Value(40.0)), 0); }); (n3_59197 = (n3_59197 + 1.0))) {
{
Value q2_59198 = ({ const Value t123667 = self; ({ const Value t123668[] = {Value(n3_59197), side7_59193, town2_59196}; invoke(t123667, NM(975), SITE(83609), t123668, uint32_t(3)); }); });
if (truthy(({ const Value t123670 = ({ const Value t123669 = q2_59198; !truthy(t123669) ? t123669 : Value(less(get(q2_59198, NM(127), SITE(83610)), a2_59191, 1)); }); !truthy(t123670) ? t123670 : Value(less(get(q2_59198, NM(126), SITE(83611)), b_59192, 0)); }))) {
(void)({ const Value t123671 = out10_59194; ({ const Value t123672[] = {q2_59198}; invoke(t123671, NM(2), SITE(83612), t123672, uint32_t(1)); }); });
}
}
} }
}
return out10_59194;
}
// function 37844
Value w9110(const Call& c) { (void)c;     Value a2_59326 = c[0]; 
return get(a2_59326, NM(1119), SITE(83815));
}
// function 38656
Value w9167(const Call& c) { (void)c;     Value v_59617 = c[0]; 
return Value((num(v_59617) * 0.95));
}
// function 39224
Value w9197(const Call& c) { (void)c;     Value y_59760 = c[0]; 
return listed({listed({Value((-5.2)), y_59760}), listed({Value((-1.8)), y_59760})});
}
// function 40175
Value w9284(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0]; const Value X_60087 = c.fn->held_()[1];  Value a2_60091 = c[0]; Value i_60092 = c[1]; 
return ({ const Value t126782 = a2_60091; ({ const Value t126783[] = {({ Value t126784 = get(S37_60082, NM(7), SITE(85932)); add(t126784, element(X_60087, i_60092)); }), ({ Value t126785 = get(S37_60082, NM(139), SITE(85933)); add(t126785, Value((less(i_60092, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t126782, NM(1062), SITE(85934), t126783, uint32_t(2)); }); });
}
// function 44215
static Sleeper g9328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60197 = c[0]; 
Value a2_60198 = ({ const Value t127162 = S37_60197; ({ const Value t127163[] = {TX(1240), TX(250)}; invoke(t127162, NM(1064), SITE(86213), t127163, uint32_t(2)); }); }); Value b_60199 = ({ const Value t127164 = S37_60197; ({ const Value t127165[] = {TX(1314), Value((num(get(S37_60197, NM(7), SITE(86214))) - 0.8)), get(S37_60197, NM(139), SITE(86215))}; invoke(t127164, NM(684), SITE(86216), t127165, uint32_t(3)); }); });
(void)({ const Value t127166 = get(S37_60197, NM(139), SITE(86217)); set(a2_60198, NM(139), t127166, SITE(86218)); t127166; });
{ double i_60200 = 0.0;
for (; (i_60200 < 5.0); (i_60200 = (i_60200 + 1.0))) {
{
(void)(co_await Each{({ const Value t127168 = a2_60198; ({ const Value t127169[] = {Value((num(({ Value t127170 = get(S37_60197, NM(7), SITE(86219)); add(t127170, Value((i_60200 * 0.5))); })) - 1.0)), get(S37_60197, NM(139), SITE(86220)), made(SHAPE(229), {Value(0.6)})}; invoke(t127168, NM(1062), SITE(86221), t127169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127171 = a2_60198; ({ const Value t127172[] = {TX(1015), ({ const Value t127173 = S37_60197; ({ const Value t127174[] = {Value(3.0), Value(6.0)}; invoke(t127173, NM(146), SITE(86222), t127174, uint32_t(2)); }); }), made(SHAPE(257), {TX(1030), Value(1.0)})}; invoke(t127171, NM(1066), SITE(86223), t127172, uint32_t(3)); }); })});
if (truthy(({ const Value t127175 = S37_60197; ({ const Value t127176[] = {Value(0.4)}; invoke(t127175, NM(254), SITE(86224), t127176, uint32_t(1)); }); }))) {
(void)({ const Value t127177 = S37_60197; ({ const Value t127178[] = {TX(1030), Value((-24.0)), a2_60198}; invoke(t127177, NM(1048), SITE(86225), t127178, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t127179 = a2_60198; ({ const Value t127180[] = {TX(1086), Value(2.5)}; invoke(t127179, NM(1066), SITE(86226), t127180, uint32_t(2)); }); })});
(void)({ const bool t127181 = true; set(b_60199, NM(1070), Value(t127181), SITE(86227)); t127181; });
(void)(co_await Each{({ const Value t127182 = a2_60198; invoke(t127182, NM(476), SITE(86228), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44303
static Sleeper g9335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60220 = c[0]; 
Value o_60221 = ({ const Value t127331 = S37_60220; ({ const Value t127332[] = {TX(1008), ({ const Value t127333 = S37_60220; ({ const Value t127334[] = {TX(13), TX(9)}; invoke(t127333, NM(1063), SITE(86343), t127334, uint32_t(2)); }); })}; invoke(t127331, NM(1064), SITE(86344), t127332, uint32_t(2)); }); }); Value k_60222 = ({ const Value t127335[] = {S37_60220}; call(G.breed_1496, undefined, t127335, uint32_t(1)); }); Value d_60223 = ({ const Value t127336 = S37_60220; ({ const Value t127337[] = {k_60222, o_60221}; invoke(t127336, NM(1065), SITE(86345), t127337, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127338 = o_60221; ({ const Value t127339[] = {Value(({ Value t127340 = get(S37_60220, NM(7), SITE(86346)); (num(t127340) - num(get(o_60221, NM(145), SITE(86347)))); })), get(S37_60220, NM(139), SITE(86348))}; invoke(t127338, NM(1062), SITE(86349), t127339, uint32_t(2)); }); })});
(void)({ const Value t127341 = TX(69); set(o_60221, NM(144), t127341, SITE(86350)); t127341; });
(void)(co_await Each{({ const Value t127342[] = {S37_60220, d_60223, ({ const Value t127343 = S37_60220; ({ const Value t127344[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127343, NM(1063), SITE(86351), t127344, uint32_t(3)); }); })}; call(G.sniff_6627, undefined, t127342, uint32_t(3)); })});
(void)({ const double t127345 = (-num(get(d_60223, NM(145), SITE(86352)))); set(d_60223, NM(145), Value(t127345), SITE(86353)); t127345; });
Value p_60224 = (co_await Each{({ const Value t127346[] = {S37_60220, d_60223, Value((truthy(({ const Value t127347 = G.SMALL2_1495; ({ const Value t127348[] = {k_60222}; invoke(t127347, NM(58), SITE(86354), t127348, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6629, undefined, t127346, uint32_t(3)); })});
(void)({ const Value t127349 = TX(70); set(o_60221, NM(144), t127349, SITE(86355)); t127349; });
if (!truthy((co_await Each{({ const Value t127350[] = {S37_60220, o_60221, p_60224, ({ const Value t127351 = S37_60220; ({ const Value t127352[] = {Value(0.72)}; invoke(t127351, NM(254), SITE(86356), t127352, uint32_t(1)); }); })}; call(G.pickup_6630, undefined, t127350, uint32_t(4)); })}))) {
{
Value w_60225 = ({ const Value t127353 = S37_60220; ({ const Value t127354[] = {({ const Value t127355 = S37_60220; ({ const Value t127356[] = {TX(995), TX(40), TX(1240)}; invoke(t127355, NM(1063), SITE(86357), t127356, uint32_t(3)); }); }), ({ const Value t127357 = S37_60220; ({ const Value t127358[] = {TX(13), TX(9)}; invoke(t127357, NM(1063), SITE(86358), t127358, uint32_t(2)); }); })}; invoke(t127353, NM(1064), SITE(86359), t127354, uint32_t(2)); }); });
(void)({ const Value t127359 = S37_60220; ({ const Value t127360[] = {({ const Value t127361 = o_60221; invoke(t127361, NM(581), SITE(86360), nullptr, uint32_t(0)); })}; invoke(t127359, NM(343), SITE(86361), t127360, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127362 = w_60225; ({ const Value t127363[] = {add(get(S37_60220, NM(7), SITE(86362)), Value(1.4)), get(S37_60220, NM(139), SITE(86363))}; invoke(t127362, NM(1062), SITE(86364), t127363, uint32_t(2)); }); })});
(void)({ const Value t127364 = w_60225; ({ const Value t127365[] = {o_60221}; invoke(t127364, NM(122), SITE(86365), t127365, uint32_t(1)); }); });
(void)({ const Value t127366 = S37_60220; ({ const Value t127367[] = {TX(1384), Value((-18.0)), w_60225}; invoke(t127366, NM(1048), SITE(86366), t127367, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127368 = w_60225; ({ const Value t127369[] = {TX(1256), Value(4.0)}; invoke(t127368, NM(1066), SITE(86367), t127369, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127370 = w_60225; ({ const Value t127371[] = {TX(1086), Value(3.0)}; invoke(t127370, NM(1066), SITE(86368), t127371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127372 = w_60225; invoke(t127372, NM(581), SITE(86369), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t127373 = o_60221; ({ const Value t127374[] = {Value((equal(get(o_60221, NM(131), SITE(86370)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127373, NM(581), SITE(86371), t127374, uint32_t(1)); }); })});
co_return undefined;
}
Value w9335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44397
static Sleeper g9341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60247 = c[0]; 
Value o_60248 = ({ const Value t127522 = S37_60247; ({ const Value t127523[] = {TX(1008)}; invoke(t127522, NM(1064), SITE(86485), t127523, uint32_t(1)); }); }); Value d_60249 = ({ const Value t127524 = S37_60247; ({ const Value t127525[] = {({ const Value t127526 = S37_60247; ({ const Value t127527[] = {TX(1288), TX(841), TX(1465), TX(1598)}; invoke(t127526, NM(1063), SITE(86486), t127527, uint32_t(4)); }); }), o_60248, made(SHAPE(232), {Value(false)})}; invoke(t127524, NM(1065), SITE(86487), t127525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127528 = o_60248; ({ const Value t127529[] = {Value((num(get(S37_60247, NM(7), SITE(86488))) - 2.5)), get(S37_60247, NM(139), SITE(86489))}; invoke(t127528, NM(1062), SITE(86490), t127529, uint32_t(2)); }); })});
(void)({ const double t127530 = 1.0; set(o_60248, NM(145), Value(t127530), SITE(86491)); t127530; });
Value b_60250 = ({ const Value t127531 = S37_60247; ({ const Value t127532[] = {TX(1277), get(o_60248, NM(7), SITE(86492)), get(S37_60247, NM(139), SITE(86493))}; invoke(t127531, NM(684), SITE(86494), t127532, uint32_t(3)); }); });
{ double i_60251 = 0.0;
for (; ({ double t127536 = i_60251; less(Value(t127536), ({ const Value t127534 = S37_60247; ({ const Value t127535[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t127534, NM(1063), SITE(86495), t127535, uint32_t(3)); }); }), 0); }); (i_60251 = (i_60251 + 1.0))) {
{
(void)({ const bool t127537 = true; set(b_60250, NM(1093), Value(t127537), SITE(86496)); t127537; });
(void)({ const bool t127538 = true; set(d_60249, NM(1067), Value(t127538), SITE(86497)); t127538; });
(void)(co_await Each{({ const Value t127539 = o_60248; ({ const Value t127540[] = {TX(1267), Value(1.2), made(SHAPE(143), {TX(1277), TX(6976)})}; invoke(t127539, NM(1066), SITE(86498), t127540, uint32_t(3)); }); })});
(void)({ const bool t127541 = false; set(b_60250, NM(1093), Value(t127541), SITE(86499)); t127541; });
Value X_60252 = ({ Value t127544 = get(S37_60247, NM(7), SITE(86500)); add(t127544, ({ const Value t127542 = S37_60247; ({ const Value t127543[] = {Value(1.0), Value(3.0)}; invoke(t127542, NM(146), SITE(86501), t127543, uint32_t(2)); }); })); }); Value x02_60253 = get(o_60248, NM(7), SITE(86502));
(void)({ const Value t127545 = S37_60247; ({ const Value t127546[] = {({ const Value t127547 = Value(function(w9342, "", 0, {x02_60253, X_60252, b_60250}, 0)); call(t127547, undefined, nullptr, uint32_t(0)); })}; invoke(t127545, NM(343), SITE(86503), t127546, uint32_t(1)); }); });
(void)({ const Value t127548 = TX(1086); set(o_60248, NM(144), t127548, SITE(86504)); t127548; });
(void)(co_await Each{({ const Value t127549 = d_60249; ({ const Value t127550[] = {X_60252, Value((num(get(S37_60247, NM(139), SITE(86505))) - 0.05)), made(SHAPE(229), {Value(4.2)})}; invoke(t127549, NM(1062), SITE(86506), t127550, uint32_t(3)); }); })});
if (truthy(({ const Value t127551 = S37_60247; ({ const Value t127552[] = {Value(0.2)}; invoke(t127551, NM(254), SITE(86507), t127552, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127553[] = {S37_60247, d_60249, Value(2.0)}; call(G.sniff_6627, undefined, t127553, uint32_t(3)); })});
}
}
(void)({ const bool t127554 = true; set(b_60250, NM(1093), Value(t127554), SITE(86508)); t127554; });
(void)(co_await Each{({ const Value t127555 = d_60249; ({ const Value t127556[] = {add(get(o_60248, NM(7), SITE(86509)), Value(0.8)), Value((num(get(S37_60247, NM(139), SITE(86510))) - 0.05)), made(SHAPE(229), {Value(3.0)})}; invoke(t127555, NM(1062), SITE(86511), t127556, uint32_t(3)); }); })});
if (truthy(({ const Value t127557 = S37_60247; ({ const Value t127558[] = {Value(0.4)}; invoke(t127557, NM(254), SITE(86512), t127558, uint32_t(1)); }); }))) {
(void)({ const Value t127559[] = {S37_60247, d_60249, Value((-20.0))}; call(G.bark_1497, undefined, t127559, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t127560 = S37_60247; ({ const Value t127561[] = {Value(0.8)}; invoke(t127560, NM(1001), SITE(86513), t127561, uint32_t(1)); }); })});
}
} }
(void)({ const bool t127562 = true; set(b_60250, NM(1070), Value(t127562), SITE(86514)); t127562; });
(void)({ const bool t127563 = false; set(d_60249, NM(1067), Value(t127563), SITE(86515)); t127563; });
(void)(co_await Each{({ const Value t127564 = o_60248; invoke(t127564, NM(581), SITE(86516), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 46029
static Sleeper g9440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_60560 = c[0]; 
Value P15_60561 = get(get(self, NM(1015), SITE(87828)), NM(1071), SITE(87829)); Value R5_60562 = get(get(self, NM(1015), SITE(87830)), NM(446), SITE(87831));
(void)(co_await Each{({ const Value t129358 = self; ({ const Value t129359[] = {({ const Value t129360 = get(P15_60561, NM(1005), SITE(87832)); !t129360.none() ? t129360 : Value(0.0); }), get(G.Z2_1538, NM(367), SITE(87833)), o_60560}; invoke(t129358, NM(1062), SITE(87834), t129359, uint32_t(3)); }); })});
if (truthy(R5_60562)) {
{
(void)({ const Value t129361 = get(self, NM(766), SITE(87835)); ({ const Value t129362[] = {TX(1467), Value((-22.0)), self}; invoke(t129361, NM(1048), SITE(87836), t129362, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t129363 = self; ({ const Value t129364[] = {get(get(R5_60562, NM(254), SITE(87837)), NM(110), SITE(87838)), add(get(G.IN_1397, NM(653), SITE(87839)), Value(0.1)), ({ Obj* t129365 = object(2); copyInto(t129365, o_60560); t129365->put(NM(458), Value(true)); Value{t129365}; })}; invoke(t129363, NM(1062), SITE(87840), t129364, uint32_t(3)); }); })});
}
}
(void)({ const bool t129366 = true; set(self, NM(1070), Value(t129366), SITE(87841)); t129366; });
co_return undefined;
}
Value w9440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46560
Value w9508(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60772 = c.fn->held_()[0];  Value a2_60776 = c[0]; Value b_60777 = c[1]; 
return Value(({ Value t130172 = ({ const Value t130170[] = {Value((num(get(a2_60776, NM(7), SITE(88565))) - num(x_60772)))}; call(G.abs7_1532, undefined, t130170, uint32_t(1)); }); (num(t130172) - num(({ const Value t130171[] = {Value((num(get(b_60777, NM(7), SITE(88566))) - num(x_60772)))}; call(G.abs7_1532, undefined, t130171, uint32_t(1)); }))); }));
}
// deep4 46778
Value f9559(Value a2_60939, Value c2_60940, Value P15_60922, Value b_60936) { Globals& G = *now_; 
double X_60941 = ({ Value t130574 = add(a2_60939, P15_60922); (num(t130574) - num(get(b_60936, NM(7), SITE(88975)))); }); double Y_60942 = ({ double t130575 = (30.0 - num(c2_60940)); (t130575 - num(get(b_60936, NM(8), SITE(88976)))); });
return ({ const Value t130576[] = {Value(({ Value t130579 = ({ const Value t130577[] = {Value(({ double t130578 = (X_60941 * num(get(b_60936, NM(160), SITE(88977)))); (t130578 + (Y_60942 * num(get(b_60936, NM(78), SITE(88978))))); }))}; call(G.abs7_1532, undefined, t130577, uint32_t(1)); }); (num(t130579) - num(get(b_60936, NM(126), SITE(88979)))); })), Value(({ Value t130582 = ({ const Value t130580[] = {Value(({ double t130581 = (Y_60942 * num(get(b_60936, NM(160), SITE(88980)))); (t130581 - (X_60941 * num(get(b_60936, NM(78), SITE(88981))))); }))}; call(G.abs7_1532, undefined, t130580, uint32_t(1)); }); (num(t130582) - num(get(b_60936, NM(127), SITE(88982)))); }))}; call(G.max8_1531, undefined, t130576, uint32_t(2)); });
}
// word 48736
Value w9714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61872 = c[0]; Value far7_61873 = c[1]; 
for (Walk t132524(({ const Value t132525 = get(self, NM(942), SITE(90349)); invoke(t132525, NM(1333), SITE(90350), nullptr, uint32_t(0)); })); t132524.next();) { Value g_61874 = t132524.now();
{
double d_61875 = (({ Value t132526 = get(g_61874, NM(78), SITE(90351)); (num(t132526) - num(get(g_61874, NM(371), SITE(90352)))); }) - num(s2_61872));
if (((d_61875 < (((-num(get(g_61874, NM(371), SITE(90353)))) * 2.0) - 6.0)) || less(Value(d_61875), get(self, NM(219), SITE(90354)), 1))) {
continue;
}
Value N8_61876 = get(get(g_61874, NM(1130), SITE(90355)), NM(65), SITE(90356)); Value one9_61877 = get(get(g_61874, NM(1130), SITE(90357)), NM(764), SITE(90358));
if ((!truthy(get(g_61874, NM(136), SITE(90359))) && !truthy(get(g_61874, NM(1692), SITE(90360))))) {
{
if (truthy(({ const Value t132527 = get(g_61874, NM(499), SITE(90361)); truthy(t132527) ? t132527 : Value(less(get(g_61874, NM(153), SITE(90362)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t132529 = get(g_61874, NM(499), SITE(90363)); truthy(t132529) ? t132529 : ({ const bool t132528 = !truthy(get(g_61874, NM(136), SITE(90364))); !t132528 ? Value(t132528) : get(g_61874, NM(2076), SITE(90365)); }); }))) {
return (((d_61875 > (-4.0)) && (d_61875 < 60.0)) ? listed({TX(7073), TX(2858)}) : null);
}
if ((d_61875 < 45.0)) {
return ((std::fabs(num(get(self, NM(188), SITE(90368)))) < 2.0) ? listed({(truthy(get(g_61874, NM(1161), SITE(90366))) ? glue({N8_61876, TX(231), (truthy(one9_61877) ? TX(3075) : TX(7074)), TX(7075)}) : glue({N8_61876, TX(7076)})), TX(2858)}) : listed({glue({TX(7077), ({ const Value t132530 = N8_61876; invoke(t132530, NM(2058), SITE(90367), nullptr, uint32_t(0)); }), TX(7078)}), TX(2826)}));
}
return listed({glue({N8_61876, TX(7079), ({ const Value t132531[] = {Value(d_61875)}; call(far7_61873, undefined, t132531, uint32_t(1)); })}), ((d_61875 < ({ double t132533 = (std::fabs(num(get(self, NM(188), SITE(90369)))) * 5.0); (t132533 + (({ Value t132532 = get(self, NM(188), SITE(90370)); (num(t132532) * num(get(self, NM(188), SITE(90371)))); }) / 9.0)); })) ? TX(2826) : TX(5039))});
}
}
return null;
}
// boxstand 48979
Value w9745(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1775;
}
// caliper 48981
Value w9747(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1774;
}
// wheel 49026
Value w9792(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1772;
}
// function 49260
Value w9845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_62070 = c.fn->held_()[0]; const Value j_62015 = c.fn->held_()[1]; Box* i_62074 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_62075 = c[0]; 
return ({ const Value t132956[] = {get(self, NM(137), SITE(90662)), add(Value(({ double t132957 = (G.SALT_1597 + 100.0); (t132957 + (num(e_62070) * 12.0)); })), q2_62075), j_62015, i_62074->v}; call(G.hash_260, undefined, t132956, uint32_t(4)); });
}
// shore6 49291
Value f9852(double k_62111, double X_62112, double l_62113, double d_62114, double side7_62115, Value h4_62116, Value more8_62117, Value near13_62028, Value far7_62029, Value pit3_62034) { 
double v_62118 = (less(({ const Value t133000[] = {Value(24.0)}; call(h4_62116, undefined, t133000, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L3_62119 = (l_62113 / 2.0); Value o_62120 = ({ const Value t133001 = ((side7_62115 > 0.0) ? near13_62028 : far7_62029); ({ const Value t133002[] = {Value((X_62112 + L3_62119))}; call(t133001, undefined, t133002, uint32_t(1)); }); }); double at15_62121 = (side7_62115 * 0.06);
(void)({ const Value t133003[] = {Value(k_62111), Value((X_62112 + L3_62119)), o_62120, listed({Value(at15_62121), Value(0.0), Value((d_62114 * 0.9)), Value((L3_62119 * 0.52)), Value(at15_62121), Value(((v_62118 * L3_62119) * 0.52)), Value((d_62114 * (0.45 + (0.4 * num(({ const Value t133004[] = {Value(25.0)}; call(h4_62116, undefined, t133004, uint32_t(1)); })))))), Value((L3_62119 * 0.34)), Value(at15_62121), Value((((-v_62118) * L3_62119) * 0.46)), Value((d_62114 * (0.5 + (0.35 * num(({ const Value t133005[] = {Value(26.0)}; call(h4_62116, undefined, t133005, uint32_t(1)); })))))), Value((L3_62119 * 0.3)), Value(at15_62121), Value(((v_62118 * L3_62119) * 0.8)), Value((d_62114 * 0.4)), Value((L3_62119 * 0.17))}), ({ Obj* t133006 = object(2); t133006->put(NM(208), Value(1.0)); copyInto(t133006, more8_62117); Value{t133006}; })}; call(pit3_62034, undefined, t133003, uint32_t(5)); });
return undefined;
}
// bite 49471
Value w9878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62301 = c[0]; Value l_62302 = c[1]; Value d_62303 = c[2]; Value side7_62304 = c[3]; Value near13_62305 = c[4]; Value far7_62306 = c[5]; Value j_62307 = c[6]; Value u_62308 = c[7]; Value put7_62309 = c[8]; 
if (truthy(({ const bool t133306 = less(side7_62304, Value(0.0), 1); !t133306 ? Value(t133306) : ({ const Value t133304 = get(({ const Value t133302 = self; ({ const Value t133303[] = {Value(((num(j_62307) * G.CELL7_1594) + 1.0))}; invoke(t133302, NM(1399), SITE(90729), t133303, uint32_t(1)); }); }), NM(1085), SITE(90730)); ({ const Value t133305[] = {Value(function(w9879, "", 1, {X_62301, l_62302}, 2))}; invoke(t133304, NM(56), SITE(90731), t133305, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_62310 = ({ const Value t133307[] = {Value(5.0), ({ const Value t133308[] = {Value((num(l_62302) / 0.5))}; call(G.round5_1600, undefined, t133308, uint32_t(1)); })}; call(G.max9_1602, undefined, t133307, uint32_t(2)); }); Value out10_62311 = Value(array()); Value back5_62312 = Value(array()); Value id_62313 = ({ const Value t133309[] = {Value((num(u_62308) * 9999.0))}; call(G.floor4_1599, undefined, t133309, uint32_t(1)); });
{ double i_62315 = 0.0;
for (; less(Value(i_62315), n3_62310, 2); (i_62315 = (i_62315 + 1.0))) {
{
Value s2_62316 = add(X_62301, Value(((num(l_62302) * i_62315) / num(n3_62310)))); Value e_62317 = (less(side7_62304, Value(0.0), 1) ? Value((num(({ const Value t133311[] = {s2_62316}; call(near13_62305, undefined, t133311, uint32_t(1)); })) - 0.02)) : add(({ const Value t133312[] = {s2_62316}; call(far7_62306, undefined, t133312, uint32_t(1)); }), Value(0.02))); double k_62318 = ({ double t133319 = (Jpow(num(({ const Value t133313[] = {Value(((M_PI * i_62315) / num(n3_62310)))}; call(G.sin8_1604, undefined, t133313, uint32_t(1)); })), 0.6) * num(d_62303)); (t133319 * ({ double t133318 = (0.5 + (0.35 * num(({ const Value t133314 = self; ({ const Value t133315[] = {Value(206.0), add(id_62313, j_62307), Value(i_62315)}; invoke(t133314, NM(203), SITE(90732), t133315, uint32_t(3)); }); })))); (t133318 + (0.6 * num(({ const Value t133316 = self; ({ const Value t133317[] = {Value(206.0), add(id_62313, j_62307), Value(double(i32(i_62315) >> (u32(2.0) & 31)))}; invoke(t133316, NM(203), SITE(90733), t133317, uint32_t(3)); }); })))); })); });
(void)({ const Value t133320 = out10_62311; ({ const Value t133321[] = {listed({s2_62316, e_62317})}; invoke(t133320, NM(2), SITE(90734), t133321, uint32_t(1)); }); });
if (truthy(({ const double t133322 = i_62315; !truthy(t133322) ? Value(t133322) : Value(less(Value(i_62315), n3_62310, 0)); }))) {
(void)({ const Value t133323 = back5_62312; ({ const Value t133324[] = {listed({s2_62316, add(e_62317, Value((num(side7_62304) * k_62318)))})}; invoke(t133323, NM(1116), SITE(90735), t133324, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133325[] = {({ Arr* t133326 = array(2); spread(t133326, out10_62311); spread(t133326, back5_62312); Value{t133326}; })}; call(put7_62309, undefined, t133325, uint32_t(1)); });
return undefined;
}
// function 49984
Value w9934(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_62639 = num(c.fn->held_()[0]); const Value W9_62634 = c.fn->held_()[1]; const Value s2_62638 = c.fn->held_()[2]; const Value ph_62636 = c.fn->held_()[3]; const Value bow4_62640 = c.fn->held_()[4]; const Value tilt2_62641 = c.fn->held_()[5]; const Value steps3_62642 = c.fn->held_()[6];  Value x_62643 = c[0]; Value y_62644 = c[1]; 
double u_62645 = ({ double t133842 = (num(x_62643) - mid5_62639); (t133842 / (num(W9_62634) * 0.5)); }); Value m3_62646 = ({ const Value t133843[] = {add(Value((num(x_62643) * 0.22)), s2_62638), Value(({ double t133844 = (num(y_62644) * 0.3); (t133844 + (num(ph_62636) * 0.01)); }))}; call(G.fb_1632, undefined, t133843, uint32_t(2)); }); Value n3_62647 = ({ const Value t133845[] = {({ Value t133846 = add(Value((num(x_62643) * 0.9)), s2_62638); add(t133846, Value((0.2 * num(m3_62646)))); }), Value((num(y_62644) * 1.1))}; call(G.fb_1632, undefined, t133845, uint32_t(2)); }); Value f3_62648 = ({ const Value t133847[] = {Value(({ double t133848 = (num(x_62643) * 2.6); (t133848 + (0.3 * num(n3_62647))); })), add(Value((num(y_62644) * 2.2)), s2_62638)}; call(G.fb_1632, undefined, t133847, uint32_t(2)); }); Value e_62649 = ({ const Value t133849[] = {Value((num(x_62643) * 6.5)), add(Value((num(y_62644) * 4.0)), s2_62638)}; call(G.fb_1632, undefined, t133849, uint32_t(2)); }); double base10_62650 = ({ double t133851 = ({ double t133850 = (0.44 - (num(bow4_62640) * Jpow(std::fabs(u_62645), 1.7))); (t133850 + (num(tilt2_62641) * u_62645)); }); (t133851 + (0.05 * num(m3_62646))); }); double rag_62651 = ({ double t133856 = ({ double t133853 = ({ double t133852 = (0.044 * num(n3_62647)); (t133852 + (0.04 * num(f3_62648))); }); (t133853 + (0.008 * num(e_62649))); }); (t133856 * (1.0 + (1.1 * num(({ const Value t133854[] = {Value((0.5 + (1.6 * num(({ const Value t133855[] = {add(Value((num(x_62643) * 0.35)), s2_62638), Value(3.3)}; call(G.fb_1632, undefined, t133855, uint32_t(2)); })))))}; call(G.clamp4_256, undefined, t133854, uint32_t(1)); }))))); }); double d_62652 = ((num(y_62644) - base10_62650) - rag_62651); Value t_62653 = ({ const Value t133857[] = {Value(((num(y_62644) - base10_62650) / Jmax(0.1, (0.92 - base10_62650))))}; call(G.clamp4_256, undefined, t133857, uint32_t(1)); }); double w_62654 = ({ double t133859 = ({ double t133858 = (((num(steps3_62642) * M_PI) * 2.0) * Jpow(num(t_62653), 0.8)); (t133858 + (1.8 * num(m3_62646))); }); (t133859 + (0.8 * num(n3_62647))); }); double step4_62655 = (0.5 + (0.5 * std::sin(w_62654)));
(void)(G.A_1634 = Value((({ Value t133863 = ({ const Value t133860[] = {Value(d_62652), Value((-0.03)), Value(0.06)}; call(G.ease_259, undefined, t133860, uint32_t(3)); }); (num(t133863) * (1.0 - num(({ const Value t133861[] = {({ Value t133862 = add(y_62644, Value((0.1 * num(m3_62646)))); add(t133862, Value((0.05 * num(n3_62647)))); }), Value(0.62), Value(0.98)}; call(G.ease_259, undefined, t133861, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_62655)))));
(void)(G.A_1634 = Value(({ Value t133869 = G.A_1634; Jmax(num(t133869), ({ double t133868 = ({ double t133866 = (0.3 * num(({ const Value t133864[] = {Value(d_62652), Value((-0.16)), Value(0.02)}; call(G.ease_259, undefined, t133864, uint32_t(3)); }))); (t133866 * num(({ const Value t133865[] = {Value((0.4 + (1.6 * num(f3_62648))))}; call(G.clamp4_256, undefined, t133865, uint32_t(1)); }))); }); (t133868 * (1.0 - num(({ const Value t133867[] = {y_62644, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t133867, uint32_t(3)); })))); })); })));
(void)(G.H2_1635 = Value(({ double t133871 = ({ double t133870 = ((0.055 * step4_62655) * (1.0 - (0.5 * num(t_62653)))); (t133870 + (0.02 * num(n3_62647))); }); (t133871 + (0.012 * num(f3_62648))); })));
(void)(G.O_1636 = ({ const Value t133872[] = {Value(({ double t133876 = (({ double t133875 = (1.05 - (0.8 * num(({ const Value t133873[] = {t_62653, Value(0.06), Value(0.4)}; call(G.ease_259, undefined, t133873, uint32_t(3)); })))); (t133875 + (0.5 * num(({ const Value t133874[] = {t_62653, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t133874, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_62655))); (t133876 + (0.12 * num(n3_62647))); }))}; call(G.clamp4_256, undefined, t133872, uint32_t(1)); }));
return undefined;
}
// function 50105
Value w9947(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_62819 = c.fn->held_()[0]; const Value a2_62823 = c.fn->held_()[1]; const Value s2_62825 = c.fn->held_()[2]; const Value w_62824 = c.fn->held_()[3]; const Value ph_62821 = c.fn->held_()[4]; const Value old3_62826 = c.fn->held_()[5];  Value x_62827 = c[0]; Value y_62828 = c[1]; 
double u_62829 = (num(x_62827) / num(W9_62819)); double c2_62830 = ({ double t134078 = (0.5 + (((num(a2_62823) * (num(x_62827) - (num(W9_62819) / 2.0))) / num(W9_62819)) * 4.0)); (t134078 + (0.02 * num(({ const Value t134077[] = {add(Value((num(x_62827) * 0.1)), s2_62825), Value(0.3)}; call(G.fb_1632, undefined, t134077, uint32_t(2)); })))); }); double k_62831 = (num(w_62824) * num(({ const Value t134079[] = {Value(0.45), Value(1.2), Value(u_62829)}; call(G.mix3_257, undefined, t134079, uint32_t(3)); }))); double v_62832 = ((num(y_62828) - c2_62830) / k_62831); Value t_62833 = ({ const Value t134080[] = {add(Value((num(x_62827) * 0.9)), s2_62825), Value(({ double t134081 = (num(y_62828) * 1.2); (t134081 + (num(ph_62821) * 0.01)); }))}; call(G.fb_1632, undefined, t134080, uint32_t(2)); }); double b_62834 = std::exp((((-v_62832) * v_62832) * ((v_62832 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1634 = ({ const Value t134082[] = {Value(({ double t134090 = ({ double t134086 = ({ double t134084 = (b_62834 * (1.0 + ((1.1 * num(old3_62826)) * num(t_62833)))); (t134084 * num(({ const Value t134083[] = {Value(u_62829), Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134083, uint32_t(3)); }))); }); (t134086 * (1.0 - num(({ const Value t134085[] = {Value(u_62829), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t134085, uint32_t(3)); })))); }); (t134090 * (1.0 - ({ double t134089 = (0.7 * num(old3_62826)); (t134089 * num(({ const Value t134087[] = {({ const Value t134088[] = {add(Value((num(x_62827) * 0.16)), s2_62825), Value(0.7)}; call(G.fb_1632, undefined, t134088, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134087, uint32_t(3)); }))); }))); }))}; call(G.clamp4_256, undefined, t134082, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.15 * (1.0 - b_62834))));
return undefined;
}
// function 50196
Value w9963(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62959 = num(c.fn->held_()[0]); const double sa_62960 = num(c.fn->held_()[1]); const Value s0_62961 = c.fn->held_()[2]; const Value s1_62962 = c.fn->held_()[3]; const Value ph_62955 = c.fn->held_()[4]; const Value torn_62963 = c.fn->held_()[5]; const Value p_62957 = c.fn->held_()[6]; const Value gap3_62964 = c.fn->held_()[7];  Value U2_62965 = c[0]; Value Z6_62966 = c[1]; Value lod_62967 = c[2]; 
double x_62968 = ({ double t134214 = (num(U2_62965) * ca_62959); (t134214 + (num(Z6_62966) * sa_62960)); }); double y_62969 = ({ double t134215 = ((-num(U2_62965)) * sa_62960); (t134215 + (num(Z6_62966) * ca_62959)); }); Value m3_62970 = ({ const Value t134216[] = {add(Value((x_62968 * 0.05)), s0_62961), ({ Value t134217 = add(Value((y_62969 * 0.05)), s1_62962); add(t134217, Value((num(ph_62955) * 0.005))); })}; call(G.fb_1632, undefined, t134216, uint32_t(2)); }); double w_62971 = (0.1 * num(m3_62970)); Value n3_62972 = ({ const Value t134218[] = {add(add(Value(((x_62968 * 0.125) * num(torn_62963))), s1_62962), Value(w_62971)), Value(((y_62969 * 0.135) + w_62971))}; call(G.fb_1632, undefined, t134218, uint32_t(2)); }); Value g_62973 = ({ const Value t134219[] = {({ Value t134220 = add(add(Value((x_62968 * 0.15)), s0_62961), Value((0.5 * w_62971))); add(t134220, Value((0.06 * num(n3_62972)))); }), ({ Value t134221 = add(Value((y_62969 * 0.17)), s1_62962); add(t134221, Value((0.06 * num(n3_62972)))); })}; call(G.wo_1633, undefined, t134219, uint32_t(2)); }); Value g2_62974 = ({ const Value t134222[] = {({ Value t134223 = add(Value((x_62968 * 0.36)), s1_62962); add(t134223, Value((0.05 * num(n3_62972)))); }), ({ Value t134224 = add(Value((y_62969 * 0.4)), s0_62961); add(t134224, Value((0.05 * num(n3_62972)))); })}; call(G.wo_1633, undefined, t134222, uint32_t(2)); }); Value f3_62975 = ({ const Value t134225[] = {Value(((x_62968 * 0.44) + (0.12 * num(n3_62972)))), add(Value((y_62969 * 0.52)), s0_62961)}; call(G.fb_1632, undefined, t134225, uint32_t(2)); }); Value e_62976 = ({ const Value t134226[] = {add(Value((x_62968 * 1.25)), s1_62962), Value((y_62969 * 1.5))}; call(G.fb_1632, undefined, t134226, uint32_t(2)); }); double d_62977 = ({ double t134235 = ({ double t134233 = ({ double t134227 = (truthy(get(p_62957, NM(690), SITE(90862))) ? 0.66 : 0.56); (t134227 + (1.15 * num(m3_62970))); }); (t134233 + ({ double t134232 = ({ double t134230 = ({ double t134228 = (0.66 * num(n3_62972)); (t134228 + (0.72 * (num(g_62973) - 0.52))); }); (t134230 + ({ double t134229 = (0.26 * num(lod_62967)); (t134229 * (num(g2_62974) - 0.5)); })); }); (t134232 * num(({ const Value t134231[] = {Value(0.45), Value(1.0), lod_62967}; call(G.mix3_257, undefined, t134231, uint32_t(3)); }))); })); }); (t134235 + ((({ double t134234 = (0.22 * num(f3_62975)); (t134234 + ((0.09 * num(e_62976)) * num(lod_62967))); }) * num(lod_62967)) * num(lod_62967))); });
Value k_62978 = Value(1.0);
if (truthy(get(p_62957, NM(690), SITE(90863)))) {
{
double t_62979 = (1.0 / num(Z6_62966));
(void)(k_62978 = ({ const Value t134236[] = {Value(({ double t134241 = ({ double t134239 = ({ double t134238 = (t_62979 - num(get(p_62957, NM(690), SITE(90864)))); (t134238 - (0.06 * num(({ const Value t134237[] = {Value((((num(U2_62965) * t_62979) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1632, undefined, t134237, uint32_t(2)); })))); }); (t134239 - (0.016 * num(n3_62972))); }); (t134241 - (({ double t134240 = (0.02 * num(f3_62975)); (t134240 + (0.012 * num(e_62976))); }) * num(lod_62967))); })), Value((-0.006)), Value(0.034)}; call(G.ease_259, undefined, t134236, uint32_t(3)); }));
}
}
(void)(G.A_1634 = Value(({ Value t134246 = ({ const Value t134242[] = {Value(({ Value t134245 = ({ const Value t134243[] = {Value(d_62977), Value((num(gap3_62964) - 0.16)), add(gap3_62964, Value(0.34))}; call(G.ease_259, undefined, t134243, uint32_t(3)); }); (num(t134245) * (0.6 + (0.4 * num(({ const Value t134244[] = {Value(d_62977), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t134244, uint32_t(3)); }))))); }))}; call(G.clamp4_256, undefined, t134242, uint32_t(1)); }); (num(t134246) * num(k_62978)); })));
(void)(G.H2_1635 = Value(((0.16 * d_62977) * num(lod_62967))));
(void)(G.O_1636 = ({ const Value t134247[] = {({ Value t134249 = ({ const Value t134248[] = {Value(d_62977), Value(0.1), Value(0.92)}; call(G.ease_259, undefined, t134248, uint32_t(3)); }); add(t134249, Value(((0.1 * num(f3_62975)) * num(lod_62967)))); })}; call(G.clamp4_256, undefined, t134247, uint32_t(1)); }));
return undefined;
}
// function 50734
Value w9981(const Call& c) { (void)c;     const Value t134353 = listOf(c[0]); Value z_63065 = element(t134353, 0.0); Value gap3_63066 = element(t134353, 1.0); Value far7_63067 = element(t134353, 2.0); Value i_63068 = c[1]; 
return made(SHAPE(1596), {TX(1683), z_63065, gap3_63066, (truthy(far7_63067) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far7_63067) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far7_63067) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_63068});
}
// pick 51593
Value w10018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_63250 = c[0]; 
double r_63251 = ({ Value t134962 = ({ const Value t134959 = self; invoke(t134959, NM(1305), SITE(91584), nullptr, uint32_t(0)); }); (num(t134962) * num(({ const Value t134960 = l_63250; ({ const Value t134961[] = {Value(function(w10019, "", 2, {}, 2)), Value(0.0)}; invoke(t134960, NM(470), SITE(91585), t134961, uint32_t(2)); }); }))); });
for (Walk t134963(l_63250); t134963.next();) { Value e_63254 = t134963.now();
if (((r_63251 = ({ double t134964 = r_63251; (t134964 - num(element(e_63254, 1.0))); })) <= 0.0)) {
return element(e_63254, 0.0);
}
}
return ({ Value t134966; t134966 = ({ const Value t134967 = element(l_63250, 0.0); if (t134967.none()) goto L134965; element(t134967, 0.0); }); L134965: t134966; });
}
// when 52223
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63484 = c[0]; 
return ({ const Value t135867[] = {get(q2_63484, NM(152), SITE(92365)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135867, uint32_t(3)); });
}
// hitch 53046
Value w10132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63826 = c[0]; Value out10_63827 = c[1]; 
const Value t137112 = K_63826; needObject(t137112); Value here3_63828 = get(t137112, NM(151), SITE(93349));
if (truthy(({ const bool t137113 = !less(get(here3_63828, NM(2974), SITE(93350)), Value(1.4), 1); t137113 ? Value(t137113) : get(K_63826, NM(441), SITE(93351)); }))) {
return undefined;
}
double G17_63829 = 5200.0; Value S37_63830 = get(get(self, NM(4), SITE(93352)), NM(137), SITE(93353));
{ Box* i_63831 = box(Value(std::floor(((num(get(K_63826, NM(148), SITE(93354))) - 5.0) / G17_63829))));
for (bool t137114 = false;; t137114 = true) { if (t137114) { i_63831 = box(i_63831->v); (i_63831->v = Value((num(i_63831->v) + 1.0)));
 } if (!({ Value t137115 = i_63831->v; less(t137115, Value(std::floor((num(add(get(K_63826, NM(149), SITE(93355)), Value(5.0))) / G17_63829))), 2); })) break;
{
double X_63832 = (num(({ Value t137117 = add(i_63831->v, Value(0.2)); add(t137117, Value((0.6 * num(({ const Value t137116[] = {S37_63830, Value(1340.0), i_63831->v}; call(G.hash_260, undefined, t137116, uint32_t(3)); }))))); })) * G17_63829);
if (((((X_63832 < (num(get(K_63826, NM(148), SITE(93356))) - 3.0)) || less(Value(X_63832), add(get(K_63826, NM(149), SITE(93357)), Value(3.0)), 1)) || less(({ const Value t137118[] = {S37_63830, Value(1341.0), i_63831->v}; call(G.hash_260, undefined, t137118, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t137119 = K_63826; ({ const Value t137120[] = {Value(X_63832), Value(40.0)}; invoke(t137119, NM(332), SITE(93358), t137120, uint32_t(2)); }); })))) {
continue;
}
Value z_63833 = add(get(K_63826, NM(1510), SITE(93359)), Value(1.6));
(void)({ const Value t137121 = out10_63827; ({ const Value t137122[] = {listed({z_63833, Value(function(w10133, "", 0, {K_63826, z_63833, here3_63828, Value(X_63832), S37_63830, Value(reinterpret_cast<uint64_t>(i_63831), 0), self}, 2))})}; invoke(t137121, NM(2), SITE(93360), t137122, uint32_t(1)); }); });
}
} }
return undefined;
}
// rgb5 56715
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65650 = c[0]; Value a2_65651 = c[1]; Value b_65652 = c[2]; 
double l_65653 = Jpow(num(({ Value t140750 = add(L3_65650, Value((0.3963377774 * num(a2_65651)))); add(t140750, Value((0.2158037573 * num(b_65652)))); })), 3.0); double m3_65654 = Jpow(({ double t140751 = (num(L3_65650) - (0.1055613458 * num(a2_65651))); (t140751 - (0.0638541728 * num(b_65652))); }), 3.0); double s2_65655 = Jpow(({ double t140752 = (num(L3_65650) - (0.0894841775 * num(a2_65651))); (t140752 - (1.291485548 * num(b_65652))); }), 3.0);
return listed({({ const Value t140753[] = {Value((((4.0767416621 * l_65653) - (3.3077115913 * m3_65654)) + (0.2309699292 * s2_65655)))}; call(G.s8_1906, undefined, t140753, uint32_t(1)); }), ({ const Value t140754[] = {Value(((((-1.2684380046) * l_65653) + (2.6097574011 * m3_65654)) - (0.3413193965 * s2_65655)))}; call(G.s8_1906, undefined, t140754, uint32_t(1)); }), ({ const Value t140755[] = {Value(((((-0.0041960863) * l_65653) - (0.7034186147 * m3_65654)) + (1.707614701 * s2_65655)))}; call(G.s8_1906, undefined, t140755, uint32_t(1)); })});
}
// function 58119
Value w10520(const Call& c) { (void)c;   const double top3_66204 = num(c.fn->held_()[0]);  Value q2_66215 = c[0]; 
return listed({Value((num(element(q2_66215, 0.0)) / top3_66204)), Value((num(element(q2_66215, 1.0)) / top3_66204)), Value((num(element(q2_66215, 2.0)) / top3_66204)), Value((num(element(q2_66215, 3.0)) / top3_66204)), element(q2_66215, 4.0)});
}
// afloat2 62919
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_66312 = c[0]; Value i_66313 = c[1]; Value T5_66314 = c[2]; Value v_66315 = c[3]; Value way3_66316 = c[4]; Value t142140 = c[5]; if (t142140.undef()) t142140 = get(i_66313, NM(139), SITE(96827)); Value z_66317 = t142140; 
Value R5_66318 = ({ const Value t142141[] = {K_66312}; call(G.river3_2033, undefined, t142141, uint32_t(1)); });
if (!truthy(R5_66318)) {
return null;
}
double dir_66319 = (less(({ const Value t142142 = T5_66314; ({ const Value t142143[] = {Value(2.0)}; invoke(t142142, NM(158), SITE(96828), t142143, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_66320 = ({ Value t142147 = get(i_66313, NM(78), SITE(96829)); add(t142147, (truthy(v_66315) ? ({ const Value t142144[] = {K_66312, way3_66316, v_66315, ({ const Value t142145 = T5_66314; ({ const Value t142146[] = {Value(3.0)}; invoke(t142145, NM(158), SITE(96830), t142146, uint32_t(1)); }); }), Value(dir_66319)}; call(G.run_466, undefined, t142144, uint32_t(5)); }) : Value(0.0))); }); Value deep4_66321 = ({ const Value t142148[] = {Value(({ Value t142151 = get(R5_66318, NM(449), SITE(96831)); (num(t142151) - num(({ const Value t142149 = get(K_66312, NM(79), SITE(96832)); ({ const Value t142150[] = {x_66320, z_66317}; invoke(t142149, NM(54), SITE(96833), t142150, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t142148, uint32_t(3)); }); double m3_66322 = ({ Value t142152 = get(K_66312, NM(202), SITE(96834)); (num(t142152) / num(add(z_66317, get(K_66312, NM(314), SITE(96835))))); }); Value X_66323 = ({ const Value t142153 = K_66312; ({ const Value t142154[] = {x_66320, z_66317}; invoke(t142153, NM(323), SITE(96836), t142154, uint32_t(2)); }); });
if (less(deep4_66321, Value(0.03), 0)) {
return null;
}
(void)({ const Value t142155 = get(K_66312, NM(160), SITE(96837)); const Value t142157 = get(t142155, NM(30), SITE(96838)); const double t142158 = (num(t142157) * num(deep4_66321)); set(t142155, NM(30), Value(t142158), SITE(96839)); t142158; });
return made(SHAPE(1643), {Value(dir_66319), X_66323, Value(m3_66322), ({ Obj* t142159 = object(4); copyInto(t142159, T5_66314); t142159->put(NM(114), X_66323); t142159->put(NM(8), ({ const Value t142160 = K_66312; ({ const Value t142161[] = {get(R5_66318, NM(449), SITE(96840)), z_66317}; invoke(t142160, NM(324), SITE(96841), t142161, uint32_t(2)); }); })); t142159->put(NM(265), Value(m3_66322)); Value{t142159}; })});
}
// at15 62929
double f10549(double u_66338, double w_66333, Value n3_66332) { Globals& G = *now_; 
return (((w_66333 * Jmin(1.0, (0.5 + (u_66338 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_66338 - 0.22) / 0.78), 2.0) * double((u_66338 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t142209[] = {n3_66332, Value(double(i32((u_66338 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t142209, uint32_t(3)); })) - 0.5))));
}
// lakeferry 63103
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_66475 = c[0]; Value i_66476 = c[1]; Value T5_66477 = c[2]; 
for (Walk t142480(listed({Value(0.0), Value(1.0)})); t142480.next();) { Value e_66478 = t142480.now();
{
(void)({ const Value t142481 = get(K_66475, NM(160), SITE(96996)); invoke(t142481, NM(35), SITE(96997), nullptr, uint32_t(0)); });
Value A3_66479 = ({ const Value t142482[] = {K_66475, i_66476, ({ Obj* t142483 = object(2); copyInto(t142483, T5_66477); t142483->put(NM(158), Value(function(w10564, "r", 1, {T5_66477, e_66478}, 2))); Value{t142483}; }), Value((truthy(e_66478) ? 5.0 : 5.4)), Value(680.0), Value(({ double t142484 = Jmax(150.0, num(get(i_66476, NM(139), SITE(96998)))); (t142484 + (num(e_66478) * 34.0)); }))}; call(G.afloat2_2040, undefined, t142482, uint32_t(6)); });
if (truthy(A3_66479)) {
{
Value P15_66481 = ({ Value t142486 = get(A3_66479, NM(562), SITE(96999)); f139(K_66475, t142486, made(SHAPE(231), {Value(({ Value t142485 = get(A3_66479, NM(145), SITE(97000)); (num(t142485) * (truthy(e_66478) ? (-1.0) : 1.0)); }))})); }); Value w_66482 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_66478)) {
{
(void)({ const Value t142487 = P15_66481; ({ const Value t142488[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t142487, NM(275), SITE(97001), t142488, uint32_t(2)); }); });
(void)({ const Value t142489 = P15_66481; ({ const Value t142490[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t142489, NM(276), SITE(97002), t142490, uint32_t(3)); }); });
(void)({ const Value t142491 = P15_66481; ({ const Value t142492[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_66482}; invoke(t142491, NM(275), SITE(97003), t142492, uint32_t(2)); }); });
(void)({ const Value t142493 = P15_66481; ({ const Value t142494[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_66476, NM(137), SITE(97004)), Value(4.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142493, NM(284), SITE(97005), t142494, uint32_t(10)); }); });
(void)({ const Value t142495 = get(K_66475, NM(160), SITE(97006)); invoke(t142495, NM(40), SITE(97007), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t142496[] = {K_66475, P15_66481, Value((-26.0)), Value(40.0)}; call(G.wake3_2041, undefined, t142496, uint32_t(4)); });
(void)({ const Value t142497 = P15_66481; ({ const Value t142498[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_66482}; invoke(t142497, NM(275), SITE(97008), t142498, uint32_t(2)); }); });
(void)({ const Value t142499 = P15_66481; ({ const Value t142500[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_66479, NM(265), SITE(97009))))))}; invoke(t142499, NM(276), SITE(97010), t142500, uint32_t(3)); }); });
(void)({ const Value t142501 = P15_66481; ({ const Value t142502[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_66482}; invoke(t142501, NM(113), SITE(97011), t142502, uint32_t(5)); }); });
(void)({ const Value t142503 = P15_66481; ({ const Value t142504[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_66476, NM(137), SITE(97012)), made(SHAPE(455), {Value(1.0)})}; invoke(t142503, NM(284), SITE(97013), t142504, uint32_t(10)); }); });
(void)({ const Value t142505 = P15_66481; ({ const Value t142506[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_66482}; invoke(t142505, NM(113), SITE(97014), t142506, uint32_t(5)); }); });
(void)({ const Value t142507 = P15_66481; ({ const Value t142508[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_66476, NM(137), SITE(97015)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t142507, NM(284), SITE(97016), t142508, uint32_t(10)); }); });
(void)({ const Value t142509 = P15_66481; ({ const Value t142510[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_66482}; invoke(t142509, NM(275), SITE(97017), t142510, uint32_t(2)); }); });
(void)({ const Value t142511 = P15_66481; ({ const Value t142512[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t142511, NM(113), SITE(97018), t142512, uint32_t(5)); }); });
(void)({ const Value t142513 = P15_66481; ({ const Value t142514[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_66481, NM(269), SITE(97019)), Value(0.9)}; invoke(t142513, NM(276), SITE(97020), t142514, uint32_t(3)); }); });
if ((less(get(get(K_66475, NM(192), SITE(97021)), NM(378), SITE(97022)), Value((-2.0)), 1) && less(get(get(K_66475, NM(151), SITE(97023)), NM(134), SITE(97024)), Value(0.2), 0))) {
{ double q2_66483 = 0.0;
for (; (q2_66483 < 8.0); (q2_66483 = (q2_66483 + 1.0))) {
(void)({ const Value t142516 = P15_66481; ({ const Value t142517[] = {Value(((-16.0) + (q2_66483 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t142518 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t142518, Jmod(q2_66483, 3.0)); }), Value(false)}; invoke(t142516, NM(113), SITE(97025), t142517, uint32_t(6)); }); });
} }
}
(void)({ const Value t142519[] = {K_66475, P15_66481, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror_471, undefined, t142519, uint32_t(5)); });
}
}
(void)({ const Value t142520 = get(K_66475, NM(160), SITE(97026)); invoke(t142520, NM(40), SITE(97027), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ink2 63604
Value f10600(Value q2_66796, Value css12_66780, Value K_66774) { Globals& G = *now_; 
return ({ const Value t143516[] = {({ const Value t143517 = K_66774; ({ const Value t143518[] = {({ const Value t143519 = get(K_66774, NM(192), SITE(97645)); ({ const Value t143520[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t143519, NM(297), SITE(97646), t143520, uint32_t(1)); }); }), get(get(K_66774, NM(192), SITE(97647)), NM(303), SITE(97648)), Value((0.5 * num(({ const Value t143521[] = {get(q2_66796, NM(265), SITE(97649)), Value(2.0), Value(0.2)}; call(G.ease_259, undefined, t143521, uint32_t(3)); }))))}; invoke(t143517, NM(264), SITE(97650), t143518, uint32_t(3)); }); })}; call(css12_66780, undefined, t143516, uint32_t(1)); });
}
// function 63899
Value w10641(const Call& c) { (void)c;   const Value s2_67001 = c.fn->held_()[0];  Value i_67002 = c[0]; 
return ({ const Value t143977[] = {({ const Value t143978 = s2_67001; ({ const Value t143979[] = {i_67002, add(i_67002, Value(2.0))}; invoke(t143978, NM(232), SITE(97951), t143979, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(97950)), undefined, t143977, uint32_t(2)); });
}
// P15 64049
Value f10653(Value l_67061, Value f3_67062, Value c2_67035, Value x_67057, double d_67036, double m3_67059, Value y_67058, Value K_67033) { 
(void)({ const Value t144207 = c2_67035; invoke(t144207, NM(180), SITE(98084), nullptr, uint32_t(0)); });
(void)({ const Value t144208 = l_67061; ({ const Value t144209[] = {Value(function(w10654, "", 2, {c2_67035, x_67057, Value(d_67036), Value(m3_67059), y_67058}, 2))}; invoke(t144208, NM(21), SITE(98085), t144209, uint32_t(1)); }); });
(void)({ const Value t144210 = c2_67035; invoke(t144210, NM(185), SITE(98086), nullptr, uint32_t(0)); });
(void)({ const Value t144211 = f3_67062; set(c2_67035, NM(27), t144211, SITE(98087)); t144211; });
(void)({ const Value t144212 = c2_67035; invoke(t144212, NM(182), SITE(98088), nullptr, uint32_t(0)); });
(void)({ const Value t144213 = get(K_67033, NM(269), SITE(98089)); set(c2_67035, NM(179), t144213, SITE(98090)); t144213; });
(void)({ const double t144214 = ((m3_67059 > 2.5) ? 1.0 : 0.7); set(c2_67035, NM(183), Value(t144214), SITE(98091)); t144214; });
(void)({ const Value t144215 = c2_67035; invoke(t144215, NM(184), SITE(98092), nullptr, uint32_t(0)); });
return undefined;
}
// crag 64163
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67118 = c[0]; Value X_67119 = c[1]; Value z_67120 = c[2]; 
return ({ const Value t144341[] = {({ Value t144344 = ({ const Value t144342[] = {sd_67118, Value((1660.0 + double(i32((num(z_67120) / 700.0)) | i32(0.0)))), Value((num(X_67119) / ((num(z_67120) * 0.5) + 320.0)))}; call(G.noise_261, undefined, t144342, uint32_t(3)); }); add(t144344, Value((0.12 * num(({ const Value t144343[] = {sd_67118, Value(1661.0), Value((num(X_67119) / ((num(z_67120) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t144343, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_259, undefined, t144341, uint32_t(3)); });
}
// low3 65821
Value w10853(const Call& c) { (void)c;     Value g_67883 = c[0]; Value w_67884 = c[1]; 
(void)({ const Value t145851 = listed({listed({Value(((-0.1) * num(w_67884))), Value(0.0)}), listed({Value(((-0.7) * num(w_67884))), Value(0.34)}), listed({Value(((-0.62) * num(w_67884))), Value(0.68)}), listed({Value(((-0.2) * num(w_67884))), Value(0.95)}), listed({Value((0.24 * num(w_67884))), Value(1.0)}), listed({Value((0.66 * num(w_67884))), Value(0.7)}), listed({Value((0.72 * num(w_67884))), Value(0.36)}), listed({Value((0.1 * num(w_67884))), Value(0.0)})}); set(g_67883, NM(363), t145851, SITE(99113)); t145851; });
return g_67883;
}
// function 66721
Value w10909(const Call& c) { (void)c;   const double b_68244 = num(c.fn->held_()[0]);  Value a2_68246 = c[0]; 
return listed({listed({a2_68246, Value(0.0)}), listed({a2_68246, Value(b_68244)})});
}
// utah 67632
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68862 = c[0]; 
Value l_68863 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_68864 = 0.0;
for (; (e_68864 <= 16.0); (e_68864 = (e_68864 + 1.0))) {
{
double a2_68865 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_68864 / 16.0)))); double r_68866 = (0.8 + (0.3 * num(({ const Value t148521[] = {s2_68862, Value(e_68864)}; call(G.hash_260, undefined, t148521, uint32_t(2)); }))));
(void)({ const Value t148522 = l_68863; ({ const Value t148523[] = {listed({Value(((std::cos(a2_68865) * 0.42) * r_68866)), Value((0.52 + ((std::sin(a2_68865) * 0.48) * r_68866)))})}; invoke(t148522, NM(2), SITE(100738), t148523, uint32_t(1)); }); });
}
} }
(void)({ const Value t148524 = l_68863; ({ const Value t148525[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t148524, NM(2), SITE(100739), t148525, uint32_t(2)); }); });
return l_68863;
}
// LIT3 68017
Value w11044(const Call& c) { (void)c;     Value K_68937 = c[0]; Value P15_68938 = c[1]; Value l_68939 = c[2]; Value col_68940 = c[3]; Value t148654 = c[4]; if (t148654.undef()) t148654 = Value(0.5); Value al_68941 = t148654; 
double v_68942 = (num(get(get(K_68937, NM(192), SITE(100784)), NM(224), SITE(100785))) * num(al_68941));
if ((v_68942 < 0.02)) {
return undefined;
}
double a0_68943 = 1000000000.0; double a1_68944 = (-1000000000.0);
for (Walk t148655(l_68939); t148655.next();) { const Value t148656 = listOf(t148655.now()); Value b_68946 = element(t148656, 1.0);
{
(void)(a0_68943 = Jmin(a0_68943, Jmax(0.0, num(b_68946))));
(void)(a1_68944 = Jmax(a1_68944, num(b_68946)));
}
}
Value g_68945 = ({ const Value t148657 = get(K_68937, NM(160), SITE(100786)); ({ const Value t148658[] = {Value(0.0), ({ const Value t148659 = P15_68938; ({ const Value t148660[] = {Value(a0_68943)}; invoke(t148659, NM(271), SITE(100787), t148660, uint32_t(1)); }); }), Value(0.0), ({ const Value t148661 = P15_68938; ({ const Value t148662[] = {Value(a1_68944)}; invoke(t148661, NM(271), SITE(100788), t148662, uint32_t(1)); }); })}; invoke(t148657, NM(295), SITE(100789), t148658, uint32_t(4)); }); });
(void)({ const Value t148663 = g_68945; ({ const Value t148664[] = {Value(0.0), ({ const Value t148665 = K_68937; ({ const Value t148666[] = {col_68940, Value(v_68942)}; invoke(t148665, NM(263), SITE(100790), t148666, uint32_t(2)); }); })}; invoke(t148663, NM(45), SITE(100791), t148664, uint32_t(2)); }); });
(void)({ const Value t148667 = g_68945; ({ const Value t148668[] = {Value(0.5), ({ const Value t148669 = K_68937; ({ const Value t148670[] = {col_68940, Value((v_68942 * 0.5))}; invoke(t148669, NM(263), SITE(100792), t148670, uint32_t(2)); }); })}; invoke(t148667, NM(45), SITE(100793), t148668, uint32_t(2)); }); });
(void)({ const Value t148671 = g_68945; ({ const Value t148672[] = {Value(1.0), ({ const Value t148673 = K_68937; ({ const Value t148674[] = {col_68940, Value((v_68942 * 0.26))}; invoke(t148673, NM(263), SITE(100794), t148674, uint32_t(2)); }); })}; invoke(t148671, NM(45), SITE(100795), t148672, uint32_t(2)); }); });
(void)({ const Value t148675 = P15_68938; ({ const Value t148676[] = {l_68939}; invoke(t148675, NM(274), SITE(100796), t148676, uint32_t(1)); }); });
(void)({ const Value t148677 = g_68945; set(get(K_68937, NM(160), SITE(100797)), NM(27), t148677, SITE(100798)); t148677; });
(void)({ const Value t148678 = get(K_68937, NM(160), SITE(100799)); invoke(t148678, NM(182), SITE(100800), nullptr, uint32_t(0)); });
return undefined;
}
// regions5 68431
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value old3_69026 = c[0]; Value plain11_69027 = c[1]; 
const Value t148810 = old3_69026; needObject(t148810); Value basin2_69028 = get(t148810, NM(3075), SITE(100927)); Value mojave_69029 = get(t148810, NM(1708), SITE(100928)); Value buttes2_69030 = get(t148810, NM(1551), SITE(100929)); Value town2_69031 = get(t148810, NM(130), SITE(100930)); Value wild3_69032 = get(mojave_69029, NM(93), SITE(100931)); Value water5_69033 = made(SHAPE(1699), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_69034 = Value(function(w11078, "only2", 1, {}, 2));
return made(SHAPE(1700), {({ Obj* t148811 = object(36); copyInto(t148811, basin2_69028); t148811->put(NM(65), TX(7666)); t148811->put(NM(449), Value(1284.0)); t148811->put(NM(71), Value(14000.0)); t148811->put(NM(504), Value(1.4)); t148811->put(NM(424), listed({Value(1300.0), Value(2100.0)})); t148811->put(NM(505), Value(0.3)); t148811->put(NM(251), Value(3.0)); t148811->put(NM(158), listed({Value(6000.0), Value(20000.0)})); t148811->put(NM(464), Value(0.92)); t148811->put(NM(468), Value(30.0)); t148811->put(NM(302), Value(5.6)); t148811->put(NM(3028), Value(true)); t148811->put(NM(1309), Value(true)); t148811->put(NM(364), Value(false)); t148811->put(NM(1505), Value(0.0)); t148811->put(NM(1882), get(G.SHAPE3_2229, NM(3076), SITE(100932))); t148811->put(NM(330), Value(2300.0)); t148811->put(NM(485), Value(3400.0)); t148811->put(NM(1385), listed({Value(124.0), Value(112.0), Value(112.0)})); t148811->put(NM(478), Value(array())); t148811->put(NM(392), listed({Value(244.0), Value(242.0), Value(236.0)})); t148811->put(NM(998), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t148811->put(NM(1449), Value(0.1)); t148811->put(NM(365), listed({Value(198.0), Value(190.0), Value(180.0)})); t148811->put(NM(218), Value(array())); t148811->put(NM(250), Value(0.02)); t148811->put(NM(117), Value(0.0)); t148811->put(NM(1394), Value(0.0)); t148811->put(NM(1447), listed({Value(190.0), Value(178.0), Value(136.0)})); t148811->put(NM(1039), Value(function(w11080, "species", 1, {}, 2))); t148811->put(NM(484), listed({listed({TX(7667), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7668), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7669), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7670), Value(259.0), Value(259.0)}), listed({TX(7667), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1863), Value(1400.0), Value(2600.0)}), listed({TX(7671), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)})})); t148811->put(NM(625), Value(true)); t148811->put(NM(522), listed({listed({TX(6601), Value(1.0)}), listed({TX(6604), Value(1.0)}), listed({TX(7062), Value(1.4)}), listed({TX(7673), Value(0.8)}), listed({TX(7422), Value(0.6)})})); t148811->put(NM(93), listed({listed({TX(7674), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(7675), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7676), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2278}), listed({TX(7677), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7678), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7679), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7680), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w11081, "", 1, {}, 2))}), listed({TX(1702), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2278}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2276}), listed({TX(7682), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t148811->put(NM(1469), listed({listed({TX(230), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(7683), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(7685), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2275})})); Value{t148811}; }), ({ Obj* t148812 = object(29); copyInto(t148812, mojave_69029); t148812->put(NM(65), TX(7686)); t148812->put(NM(449), Value(1180.0)); t148812->put(NM(71), Value(7000.0)); t148812->put(NM(504), Value(44.0)); t148812->put(NM(424), listed({Value(600.0), Value(980.0)})); t148812->put(NM(505), Value(6.0)); t148812->put(NM(158), listed({Value(1100.0), Value(5200.0)})); t148812->put(NM(464), Value(0.52)); t148812->put(NM(468), Value(24.0)); t148812->put(NM(302), Value(4.0)); t148812->put(NM(625), Value(false)); t148812->put(NM(364), Value(false)); t148812->put(NM(3084), Value(true)); t148812->put(NM(1882), ({ const Value t148813[] = {made(SHAPE(1701), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_69027, undefined, t148813, uint32_t(1)); })); t148812->put(NM(330), Value(1700.0)); t148812->put(NM(485), Value(2600.0)); t148812->put(NM(1385), listed({Value(150.0), Value(120.0), Value(98.0)})); t148812->put(NM(392), listed({Value(180.0), Value(152.0), Value(114.0)})); t148812->put(NM(998), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t148812->put(NM(365), listed({Value(186.0), Value(154.0), Value(124.0)})); t148812->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7688), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7689), Value(0.3), Value(0.7), Value(0.05)})})); t148812->put(NM(250), Value(1.5)); t148812->put(NM(1394), Value(0.12)); t148812->put(NM(61), Value(0.5)); t148812->put(NM(1039), Value(function(w11082, "species", 1, {}, 2))); t148812->put(NM(484), listed({listed({TX(7690), Value(130.0), Value(230.0)}), listed({TX(7691), Value(300.0), Value(560.0)}), listed({TX(7690), Value(160.0), Value(300.0)}), listed({TX(7692), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7691), Value(340.0), Value(620.0)}), listed({TX(7693), Value(130.0), Value(240.0)}), listed({TX(7694), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7695), Value(260.0), Value(460.0)})})); t148812->put(NM(93), ({ Arr* t148814 = array(10); t148814->push(listed({TX(7696), Value(4.0), Value(54.0), Value(72.0)})); t148814->push(listed({TX(7697), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})); t148814->push(listed({TX(7698), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2278})); t148814->push(listed({TX(7699), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277})); t148814->push(listed({TX(7681), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2276})); t148814->push(listed({TX(1352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279})); t148814->push(listed({TX(7700), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2275})); t148814->push(listed({TX(7701), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2275})); spread(t148814, ({ const Value t148815[] = {wild3_69032, TX(1100), TX(1101), TX(6974), TX(7702), TX(946), TX(1892), TX(7407), TX(7703), TX(1273), TX(1895)}; call(only2_69034, undefined, t148815, uint32_t(11)); })); t148814->push(listed({TX(1625), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279})); Value{t148814}; })); t148812->put(NM(1469), listed({listed({TX(7704), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(230), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(1077), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2278})})); Value{t148812}; }), ({ Obj* t148816 = object(35); copyInto(t148816, buttes2_69030); t148816->put(NM(65), TX(7705)); t148816->put(NM(530), Value(0.06)); t148816->put(NM(449), Value(1480.0)); t148816->put(NM(71), Value(5200.0)); t148816->put(NM(504), Value(60.0)); t148816->put(NM(424), listed({Value(420.0), Value(700.0)})); t148816->put(NM(505), Value(7.0)); t148816->put(NM(251), Value(7.6)); t148816->put(NM(442), Value(44.0)); t148816->put(NM(443), Value(24.0)); t148816->put(NM(158), listed({Value(280.0), Value(2200.0)})); t148816->put(NM(464), Value(0.34)); t148816->put(NM(468), Value(24.0)); t148816->put(NM(302), Value(3.2)); t148816->put(NM(1551), Value(0.0)); t148816->put(NM(1901), Value(true)); t148816->put(NM(497), Value(90.0)); t148816->put(NM(1882), get(G.SHAPE3_2229, NM(3078), SITE(100933))); t148816->put(NM(330), Value(1500.0)); t148816->put(NM(485), Value(2400.0)); t148816->put(NM(1385), listed({Value(172.0), Value(104.0), Value(78.0)})); t148816->put(NM(1462), Value(true)); t148816->put(NM(1505), Value(0.1)); t148816->put(NM(392), listed({Value(184.0), Value(116.0), Value(80.0)})); t148816->put(NM(998), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t148816->put(NM(365), listed({Value(190.0), Value(104.0), Value(70.0)})); t148816->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7688), Value(0.4), Value(0.8), Value(0.08)})})); t148816->put(NM(250), Value(0.72)); t148816->put(NM(1394), Value(0.5)); t148816->put(NM(1039), Value(function(w11083, "species", 1, {}, 2))); t148816->put(NM(478), listed({listed({TX(65), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(420.0)})})); t148816->put(NM(484), listed({listed({TX(7706), Value(300.0), Value(520.0)}), listed({TX(7707), Value(150.0), Value(260.0)}), listed({TX(7708), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7709), Value(330.0), Value(560.0)}), listed({TX(7710), Value(151.0), Value(168.0)}), listed({TX(7711), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7707), Value(180.0), Value(320.0)}), listed({TX(7712), Value(420.0), Value(760.0)}), listed({TX(7709), Value(330.0), Value(560.0)}), listed({TX(7706), Value(340.0), Value(600.0)})})); t148816->put(NM(93), listed({listed({TX(7713), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7714), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7715), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7716), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2278}), listed({TX(7717), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7696), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7718), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7719), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2278}), listed({TX(7700), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2275}), listed({TX(7720), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2275}), listed({TX(946), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7721), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(1083), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2278}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7699), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277}), listed({TX(7681), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2276})})); t148816->put(NM(1469), listed({listed({TX(7722), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2278}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(258), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148816}; }), ({ Obj* t148817 = object(28); copyInto(t148817, town2_69031); t148817->put(NM(65), TX(7723)); t148817->put(NM(475), TX(39)); t148817->put(NM(625), Value(false)); t148817->put(NM(742), Value(true)); t148817->put(NM(449), Value(620.0)); t148817->put(NM(464), Value(0.84)); t148817->put(NM(158), listed({Value(1600.0), Value(5000.0)})); t148817->put(NM(468), Value(5.0)); t148817->put(NM(302), Value(2.2)); t148817->put(NM(490), Value(false)); t148817->put(NM(1021), TX(237)); t148817->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100934))); t148817->put(NM(486), listed({Value(500.0), Value(900.0)})); t148817->put(NM(392), listed({Value(150.0), Value(136.0), Value(118.0)})); t148817->put(NM(998), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t148817->put(NM(1449), Value(0.0)); t148817->put(NM(250), Value(0.02)); t148817->put(NM(117), Value(0.0)); t148817->put(NM(218), Value(array())); t148817->put(NM(61), Value(1.6)); t148817->put(NM(750), TX(39)); t148817->put(NM(512), Value(13.0)); t148817->put(NM(484), listed({listed({TX(7724), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7725), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6701), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7726), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7724), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7727), Value(210.0), Value(260.0), Value(1.0)})})); t148817->put(NM(1039), Value(function(w11084, "species", 1, {}, 2))); t148817->put(NM(522), listed({listed({TX(6602), Value(2.0)}), listed({TX(7063), Value(1.6)}), listed({TX(7062), Value(1.0)}), listed({TX(6604), Value(0.6)})})); t148817->put(NM(93), listed({listed({TX(4660), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7729), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7731), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7732), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7733), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6612), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1892), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0)})})); t148817->put(NM(1469), listed({listed({TX(7734), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)})})); Value{t148817}; }), ({ Obj* t148818 = object(30); copyInto(t148818, town2_69031); t148818->put(NM(65), TX(7736)); t148818->put(NM(475), TX(1985)); t148818->put(NM(625), Value(false)); t148818->put(NM(2240), Value(true)); t148818->put(NM(1576), Value(1800.0)); t148818->put(NM(449), Value(690.0)); t148818->put(NM(424), listed({Value(460.0), Value(620.0)})); t148818->put(NM(464), Value(0.5)); t148818->put(NM(158), listed({Value(600.0), Value(2400.0)})); t148818->put(NM(468), Value(5.0)); t148818->put(NM(302), Value(2.6)); t148818->put(NM(490), Value(false)); t148818->put(NM(1021), TX(237)); t148818->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100935))); t148818->put(NM(486), listed({Value(500.0), Value(1000.0)})); t148818->put(NM(392), listed({Value(166.0), Value(142.0), Value(112.0)})); t148818->put(NM(998), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t148818->put(NM(1449), Value(0.22)); t148818->put(NM(250), Value(0.3)); t148818->put(NM(117), Value(0.62)); t148818->put(NM(218), Value(array())); t148818->put(NM(61), Value(1.2)); t148818->put(NM(750), TX(61)); t148818->put(NM(512), Value(15.0)); t148818->put(NM(484), listed({listed({TX(7737), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7738), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2461), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7739), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7740), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7741), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7738), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7737), Value(90.0), Value(130.0), Value(1.0)})})); t148818->put(NM(1039), Value(function(w11085, "species", 1, {}, 2))); t148818->put(NM(522), listed({listed({TX(6602), Value(2.0)}), listed({TX(2132), Value(2.0)}), listed({TX(6604), Value(1.0)}), listed({TX(7063), Value(0.6)}), listed({TX(7062), Value(0.8)})})); t148818->put(NM(93), listed({listed({TX(7742), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7743), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7744), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7745), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7746), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7747), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7748), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7749), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7750), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7701), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2275})})); t148818->put(NM(1469), listed({listed({TX(1100), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148818}; }), ({ Obj* t148819 = object(38); copyInto(t148819, mojave_69029); copyInto(t148819, water5_69033); t148819->put(NM(65), TX(7752)); t148819->put(NM(449), add(get(G.LEVEL5_2220, NM(1560), SITE(100936)), Value(10.0))); t148819->put(NM(71), Value(2600.0)); t148819->put(NM(504), Value(5.0)); t148819->put(NM(424), listed({Value(340.0), Value(480.0)})); t148819->put(NM(505), Value(2.6)); t148819->put(NM(251), Value(7.0)); t148819->put(NM(442), Value(55.0)); t148819->put(NM(443), Value(26.0)); t148819->put(NM(158), listed({Value(260.0), Value(1700.0)})); t148819->put(NM(464), Value(0.24)); t148819->put(NM(468), Value(13.0)); t148819->put(NM(302), Value(4.0)); t148819->put(NM(450), add(get(G.LEVEL5_2220, NM(1560), SITE(100937)), Value(6.0))); t148819->put(NM(376), Value((-0.5))); t148819->put(NM(448), made(SHAPE(1658), {get(G.LEVEL5_2220, NM(1560), SITE(100938)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t148819->put(NM(366), get(G.BANK3_2221, NM(1560), SITE(100939))); t148819->put(NM(48), Value(true)); t148819->put(NM(1882), get(G.SHAPE3_2229, NM(1560), SITE(100940))); t148819->put(NM(1385), listed({Value(146.0), Value(98.0), Value(78.0)})); t148819->put(NM(330), Value(900.0)); t148819->put(NM(485), Value(1700.0)); t148819->put(NM(1505), Value(0.0)); t148819->put(NM(497), Value(90.0)); t148819->put(NM(392), listed({Value(172.0), Value(128.0), Value(96.0)})); t148819->put(NM(998), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t148819->put(NM(1449), Value(0.2)); t148819->put(NM(365), listed({Value(152.0), Value(98.0), Value(76.0)})); t148819->put(NM(250), Value(0.34)); t148819->put(NM(117), Value(0.0)); t148819->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1912), Value(0.3), Value(0.5), Value(0.08)})})); t148819->put(NM(1039), Value(function(w11086, "species", 1, {}, 2))); t148819->put(NM(484), listed({listed({TX(7753), Value(260.0), Value(300.0)}), listed({TX(7754), Value(160.0), Value(235.0)}), listed({TX(7755), Value(130.0), Value(170.0)}), listed({TX(7756), Value(108.0), Value(126.0)}), listed({TX(7757), Value(152.0), Value(210.0)}), listed({TX(7758), Value(108.0), Value(124.0)}), listed({TX(7754), Value(160.0), Value(252.0)}), listed({TX(7755), Value(130.0), Value(170.0)})})); t148819->put(NM(522), listed({listed({TX(6601), Value(2.4)}), listed({TX(7422), Value(1.6)}), listed({TX(7702), Value(1.4)}), listed({TX(7063), Value(0.6)})})); t148819->put(NM(93), listed({listed({TX(7759), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7760), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(2168), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7761), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1094), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7700), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279}), listed({TX(7762), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w11087, "", 1, {}, 2))}), listed({TX(7699), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2277}), listed({TX(7648), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t148819->put(NM(1469), listed({listed({TX(7763), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(230), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2276})})); Value{t148819}; }), ({ Obj* t148820 = object(46); copyInto(t148820, basin2_69028); t148820->put(NM(65), TX(7764)); t148820->put(NM(530), Value(0.15)); t148820->put(NM(509), Value(false)); t148820->put(NM(493), Value(true)); t148820->put(NM(449), Value(2360.0)); t148820->put(NM(71), Value(4200.0)); t148820->put(NM(504), Value(46.0)); t148820->put(NM(424), listed({Value(360.0), Value(540.0)})); t148820->put(NM(505), Value(7.0)); t148820->put(NM(251), Value(7.4)); t148820->put(NM(442), Value(44.0)); t148820->put(NM(443), Value(24.0)); t148820->put(NM(158), listed({Value(220.0), Value(1700.0)})); t148820->put(NM(464), Value(0.3)); t148820->put(NM(468), Value(22.0)); t148820->put(NM(302), Value(4.0)); t148820->put(NM(376), Value(0.1)); t148820->put(NM(497), Value(90.0)); t148820->put(NM(1882), get(G.SHAPE3_2229, NM(3085), SITE(100941))); t148820->put(NM(330), Value(1500.0)); t148820->put(NM(485), Value(2400.0)); t148820->put(NM(1385), listed({Value(112.0), Value(118.0), Value(92.0)})); t148820->put(NM(1505), Value(0.4)); t148820->put(NM(1462), Value(true)); t148820->put(NM(450), Value(1200.0)); t148820->put(NM(750), TX(7664)); t148820->put(NM(1021), TX(641)); t148820->put(NM(1448), Value(false)); t148820->put(NM(812), listed({Value(2000.0), Value(3050.0), ({ const Value t148821[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2222, undefined, t148821, uint32_t(2)); })})); t148820->put(NM(392), ({ const Value t148822[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2222, undefined, t148822, uint32_t(2)); })); t148820->put(NM(998), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t148820->put(NM(1449), Value(0.2)); t148820->put(NM(365), listed({Value(150.0), Value(132.0), Value(116.0)})); t148820->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.1)})})); t148820->put(NM(250), Value(0.74)); t148820->put(NM(117), Value(0.01)); t148820->put(NM(1394), Value(0.24)); t148820->put(NM(1447), listed({Value(156.0), Value(158.0), Value(92.0)})); t148820->put(NM(1461), Value(3000.0)); t148820->put(NM(1039), Value(function(w11088, "species", 3, {}, 2))); t148820->put(NM(484), listed({listed({TX(7765), Value(151.0), Value(164.0)}), listed({TX(7766), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7767), Value(300.0), Value(460.0)}), listed({TX(7768), Value(151.0), Value(164.0)}), listed({TX(7769), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7770), Value(151.0), Value(170.0)}), listed({TX(7765), Value(151.0), Value(164.0)}), listed({TX(7771), Value(420.0), Value(760.0)})})); t148820->put(NM(522), listed({listed({TX(7772), Value(2.4)}), listed({TX(7422), Value(1.8)}), listed({TX(6604), Value(1.4)}), listed({TX(2132), Value(2.0)})})); t148820->put(NM(478), listed({listed({TX(65), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t148820->put(NM(93), listed({listed({TX(7773), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7774), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7775), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2279}), listed({TX(7776), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2281}), listed({TX(7777), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7778), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2280}), listed({TX(7779), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2280}), listed({TX(7780), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2282}), listed({TX(7781), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7699), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277}), listed({TX(1083), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(7782), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7783), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7717), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})})); t148820->put(NM(1469), listed({listed({TX(1077), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2278}), listed({TX(7784), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2275}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148820}; }), ({ Obj* t148823 = object(47); copyInto(t148823, basin2_69028); copyInto(t148823, water5_69033); t148823->put(NM(65), TX(7785)); t148823->put(NM(530), Value(1.01)); t148823->put(NM(509), Value(false)); t148823->put(NM(493), Value(false)); t148823->put(NM(449), add(get(G.LEVEL5_2220, NM(1566), SITE(100942)), Value(9.0))); t148823->put(NM(71), Value(2600.0)); t148823->put(NM(504), Value(5.0)); t148823->put(NM(424), listed({Value(340.0), Value(470.0)})); t148823->put(NM(505), Value(2.6)); t148823->put(NM(251), Value(6.0)); t148823->put(NM(442), Value(55.0)); t148823->put(NM(443), Value(26.0)); t148823->put(NM(158), listed({Value(240.0), Value(1600.0)})); t148823->put(NM(464), Value(0.24)); t148823->put(NM(468), Value(14.0)); t148823->put(NM(302), Value(3.0)); t148823->put(NM(450), add(get(G.LEVEL5_2220, NM(1566), SITE(100943)), Value(5.0))); t148823->put(NM(376), Value(0.1)); t148823->put(NM(497), Value(80.0)); t148823->put(NM(448), made(SHAPE(1658), {get(G.LEVEL5_2220, NM(1566), SITE(100944)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t148823->put(NM(366), get(G.BANK3_2221, NM(1566), SITE(100945))); t148823->put(NM(3086), Value(true)); t148823->put(NM(1882), get(G.SHAPE3_2229, NM(1566), SITE(100946))); t148823->put(NM(1385), listed({Value(122.0), Value(122.0), Value(116.0)})); t148823->put(NM(330), Value(900.0)); t148823->put(NM(485), Value(1700.0)); t148823->put(NM(1505), Value(0.1)); t148823->put(NM(750), TX(7664)); t148823->put(NM(1448), Value(false)); t148823->put(NM(1021), TX(641)); t148823->put(NM(392), listed({Value(128.0), Value(118.0), Value(86.0)})); t148823->put(NM(998), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t148823->put(NM(1449), Value(0.16)); t148823->put(NM(365), listed({Value(168.0), Value(162.0), Value(152.0)})); t148823->put(NM(812), listed({add(get(G.LEVEL5_2220, NM(1566), SITE(100947)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t148823->put(NM(250), Value(0.52)); t148823->put(NM(117), Value(0.05)); t148823->put(NM(218), Value(array())); t148823->put(NM(1447), listed({Value(150.0), Value(148.0), Value(92.0)})); t148823->put(NM(1461), Value(2700.0)); t148823->put(NM(1039), Value(function(w11089, "species", 1, {}, 2))); t148823->put(NM(484), listed({listed({TX(7786), Value(500.0), Value(900.0)}), listed({TX(7787), Value(175.0), Value(250.0)}), listed({TX(7788), Value(151.0), Value(170.0)}), listed({TX(7789), Value(160.0), Value(250.0)}), listed({TX(7790), Value(500.0), Value(900.0)}), listed({TX(7787), Value(170.0), Value(252.0)}), listed({TX(7791), Value(500.0), Value(900.0)}), listed({TX(7786), Value(500.0), Value(900.0)}), listed({TX(7771), Value(700.0), Value(1200.0)})})); t148823->put(NM(522), listed({listed({TX(6601), Value(1.6)}), listed({TX(7772), Value(1.8)}), listed({TX(7422), Value(1.2)}), listed({TX(6604), Value(1.4)}), listed({TX(2132), Value(1.4)})})); t148823->put(NM(93), listed({listed({TX(7792), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7793), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(1433), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7794), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7696), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7795), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2280}), listed({TX(7778), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2280}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7774), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7760), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7762), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11090, "", 1, {}, 2))}), listed({TX(7796), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7699), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2277})})); t148823->put(NM(1469), listed({listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278})})); Value{t148823}; }), ({ Obj* t148824 = object(32); copyInto(t148824, mojave_69029); t148824->put(NM(65), TX(7797)); t148824->put(NM(449), Value(700.0)); t148824->put(NM(71), Value(12000.0)); t148824->put(NM(504), Value(8.0)); t148824->put(NM(424), listed({Value(900.0), Value(1500.0)})); t148824->put(NM(505), Value(1.4)); t148824->put(NM(251), Value(3.4)); t148824->put(NM(158), listed({Value(3500.0), Value(12000.0)})); t148824->put(NM(464), Value(0.8)); t148824->put(NM(468), Value(24.0)); t148824->put(NM(302), Value(5.0)); t148824->put(NM(625), Value(false)); t148824->put(NM(364), Value(true)); t148824->put(NM(1505), Value(1.0)); t148824->put(NM(1882), get(G.SHAPE3_2229, NM(3087), SITE(100948))); t148824->put(NM(330), Value(1500.0)); t148824->put(NM(485), Value(2300.0)); t148824->put(NM(1021), TX(641)); t148824->put(NM(1385), listed({Value(142.0), Value(112.0), Value(94.0)})); t148824->put(NM(478), Value(array())); t148824->put(NM(392), listed({Value(192.0), Value(168.0), Value(132.0)})); t148824->put(NM(998), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t148824->put(NM(250), Value(0.26)); t148824->put(NM(117), Value(0.0)); t148824->put(NM(1394), Value(0.0)); t148824->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1912), Value(0.3), Value(0.5), Value(0.08)})})); t148824->put(NM(1039), Value(function(w11091, "species", 1, {}, 2))); t148824->put(NM(484), listed({listed({TX(7798), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7799), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7800), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7801), Value(420.0), Value(760.0)}), listed({TX(7798), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7802), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7803), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)})})); t148824->put(NM(522), listed({listed({TX(7062), Value(2.4)}), listed({TX(7673), Value(1.4)}), listed({TX(7422), Value(1.0)}), listed({TX(7702), Value(1.4)}), listed({TX(7063), Value(1.0)})})); t148824->put(NM(93), listed({listed({TX(7804), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7805), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7685), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2275}), listed({TX(7806), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7807), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7808), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(1299), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279}), listed({TX(1100), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7648), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1895), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1702), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2278}), listed({TX(7680), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w11092, "", 1, {}, 2))}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(7681), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2276})})); t148824->put(NM(1469), listed({listed({TX(230), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(7809), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2275}), listed({TX(7810), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2278})})); Value{t148824}; }), ({ Obj* t148825 = object(35); copyInto(t148825, get(old3_69026, NM(3088), SITE(100949))); t148825->put(NM(65), TX(7811)); t148825->put(NM(530), Value(0.15)); t148825->put(NM(449), Value(1420.0)); t148825->put(NM(71), Value(5000.0)); t148825->put(NM(504), Value(60.0)); t148825->put(NM(424), listed({Value(420.0), Value(680.0)})); t148825->put(NM(505), Value(7.0)); t148825->put(NM(251), Value(7.4)); t148825->put(NM(442), Value(44.0)); t148825->put(NM(443), Value(24.0)); t148825->put(NM(158), listed({Value(300.0), Value(2400.0)})); t148825->put(NM(464), Value(0.36)); t148825->put(NM(468), Value(20.0)); t148825->put(NM(302), Value(4.0)); t148825->put(NM(3089), Value(true)); t148825->put(NM(497), Value(90.0)); t148825->put(NM(1882), ({ const Value t148826[] = {made(SHAPE(1701), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_69027, undefined, t148826, uint32_t(1)); })); t148825->put(NM(330), Value(1300.0)); t148825->put(NM(485), Value(2100.0)); t148825->put(NM(1385), listed({Value(148.0), Value(104.0), Value(84.0)})); t148825->put(NM(1462), Value(true)); t148825->put(NM(1021), TX(641)); t148825->put(NM(376), Value((-0.44))); t148825->put(NM(392), listed({Value(162.0), Value(120.0), Value(90.0)})); t148825->put(NM(998), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t148825->put(NM(365), listed({Value(166.0), Value(104.0), Value(78.0)})); t148825->put(NM(250), Value(0.6)); t148825->put(NM(117), Value(0.03)); t148825->put(NM(1394), Value(0.42)); t148825->put(NM(1039), Value(function(w11093, "species", 1, {}, 2))); t148825->put(NM(484), listed({listed({TX(7812), Value(1810.0), Value(1900.0)}), listed({TX(7813), Value(520.0), Value(900.0)}), listed({TX(7814), Value(260.0), Value(460.0)}), listed({TX(7815), Value(151.0), Value(164.0)}), listed({TX(7816), Value(700.0), Value(1200.0)}), listed({TX(7695), Value(170.0), Value(340.0)}), listed({TX(7812), Value(1810.0), Value(1900.0)}), listed({TX(7813), Value(560.0), Value(900.0)}), listed({TX(7814), Value(280.0), Value(480.0)}), listed({TX(7817), Value(100.0), Value(180.0), Value(1.0)})})); t148825->put(NM(478), listed({listed({TX(65), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(340.0)})})); t148825->put(NM(93), listed({listed({TX(7818), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2275}), listed({TX(7819), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7820), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7821), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7822), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7823), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1094), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1273), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1895), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1890), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7824), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7702), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2275}), listed({TX(7648), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7825), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2278}), listed({TX(946), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})})); t148825->put(NM(1469), listed({listed({TX(7826), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2278}), listed({TX(7827), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7828), Value(1.0), Value(54.0), Value(60.0)})})); Value{t148825}; }), ({ Obj* t148827 = object(32); copyInto(t148827, buttes2_69030); t148827->put(NM(65), TX(7829)); t148827->put(NM(449), Value(1660.0)); t148827->put(NM(71), Value(6000.0)); t148827->put(NM(504), Value(36.0)); t148827->put(NM(424), listed({Value(480.0), Value(800.0)})); t148827->put(NM(505), Value(5.0)); t148827->put(NM(158), listed({Value(700.0), Value(3600.0)})); t148827->put(NM(464), Value(0.46)); t148827->put(NM(468), Value(25.0)); t148827->put(NM(302), Value(5.0)); t148827->put(NM(1551), Value(0.0)); t148827->put(NM(1195), Value(true)); t148827->put(NM(1882), get(G.SHAPE3_2229, NM(3082), SITE(100950))); t148827->put(NM(330), Value(1700.0)); t148827->put(NM(485), Value(2700.0)); t148827->put(NM(1385), listed({Value(156.0), Value(108.0), Value(100.0)})); t148827->put(NM(1505), Value(0.1)); t148827->put(NM(392), listed({Value(186.0), Value(162.0), Value(140.0)})); t148827->put(NM(998), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t148827->put(NM(365), listed({Value(172.0), Value(128.0), Value(116.0)})); t148827->put(NM(218), listed({listed({TX(1912), Value(0.2), Value(0.5), Value(0.07)})})); t148827->put(NM(250), Value(0.16)); t148827->put(NM(1394), Value(0.0)); t148827->put(NM(117), Value(0.0)); t148827->put(NM(1447), listed({Value(176.0), Value(156.0), Value(104.0)})); t148827->put(NM(1039), Value(function(w11094, "species", 1, {}, 2))); t148827->put(NM(478), listed({listed({TX(65), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t148827->put(NM(484), listed({listed({TX(7830), Value(130.0), Value(220.0)}), listed({TX(7831), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7832), Value(96.0), Value(103.0)}), listed({TX(7833), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7830), Value(150.0), Value(260.0)}), listed({TX(7834), Value(151.0), Value(166.0)}), listed({TX(7710), Value(151.0), Value(168.0)})})); t148827->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.6)}), listed({TX(7772), Value(1.4)}), listed({TX(6604), Value(1.6)})})); t148827->put(NM(93), listed({listed({TX(7835), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7836), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2278}), listed({TX(7837), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7838), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7839), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2279}), listed({TX(806), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7613), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2275}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7721), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7783), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7827), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(1299), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7407), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2275})})); t148827->put(NM(1469), listed({listed({TX(7704), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148827}; }), ({ Obj* t148828 = object(38); copyInto(t148828, basin2_69028); t148828->put(NM(65), TX(7840)); t148828->put(NM(509), Value(false)); t148828->put(NM(376), Value(0.1)); t148828->put(NM(449), Value(1500.0)); t148828->put(NM(71), Value(9000.0)); t148828->put(NM(504), Value(10.0)); t148828->put(NM(424), listed({Value(760.0), Value(1200.0)})); t148828->put(NM(505), Value(1.6)); t148828->put(NM(251), Value(4.0)); t148828->put(NM(158), listed({Value(1800.0), Value(8000.0)})); t148828->put(NM(464), Value(0.74)); t148828->put(NM(468), Value(18.0)); t148828->put(NM(302), Value(3.4)); t148828->put(NM(61), Value(0.6)); t148828->put(NM(1505), Value(0.8)); t148828->put(NM(3090), Value(true)); t148828->put(NM(1882), get(G.SHAPE3_2229, NM(3087), SITE(100951))); t148828->put(NM(330), Value(1200.0)); t148828->put(NM(485), Value(2000.0)); t148828->put(NM(1021), TX(641)); t148828->put(NM(1448), Value(false)); t148828->put(NM(1385), listed({Value(128.0), Value(108.0), Value(94.0)})); t148828->put(NM(750), TX(1882)); t148828->put(NM(497), Value(100.0)); t148828->put(NM(392), listed({Value(146.0), Value(138.0), Value(96.0)})); t148828->put(NM(998), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t148828->put(NM(1449), Value(0.72)); t148828->put(NM(250), Value(0.22)); t148828->put(NM(117), Value(0.1)); t148828->put(NM(1394), Value(0.0)); t148828->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.05)})})); t148828->put(NM(1447), listed({Value(146.0), Value(156.0), Value(84.0)})); t148828->put(NM(1039), Value(function(w11095, "species", 1, {}, 2))); t148828->put(NM(484), listed({listed({TX(7841), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7842), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7843), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7844), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7845), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7841), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7846), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7847), Value(92.0), Value(150.0), Value(1.0)})})); t148828->put(NM(522), listed({listed({TX(6604), Value(2.0)}), listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7848), Value(1.4)}), listed({TX(7451), Value(1.4)})})); t148828->put(NM(93), listed({listed({TX(7849), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2278}), listed({TX(7850), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2282}), listed({TX(7851), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2282}), listed({TX(7852), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(7853), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2275}), listed({TX(7854), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7855), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7856), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7857), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7858), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7750), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1892), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7860), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2275}), listed({TX(1888), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7861), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2279})})); t148828->put(NM(1469), listed({listed({TX(1876), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2278}), listed({TX(7862), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2275}), listed({TX(7863), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2278})})); Value{t148828}; })});
}
// shed 69493
Value w11143(const Call& c) { (void)c;     Value P15_69262 = c[0]; Value a2_69263 = c[1]; Value b_69264 = c[2]; Value w_69265 = c[3]; Value h4_69266 = c[4]; Value q2_69267 = c[5]; Value roof5_69268 = c[6]; Value t149153 = c[7]; if (t149153.undef()) t149153 = Value(false); Value open11_69269 = t149153; 
(void)({ const Value t149154 = P15_69262; ({ const Value t149155[] = {a2_69263, b_69264, w_69265, h4_69266, q2_69267}; invoke(t149154, NM(113), SITE(101117), t149155, uint32_t(5)); }); });
(void)({ const Value t149156 = P15_69262; ({ const Value t149157[] = {listed({listed({Value((num(a2_69263) - 0.8)), Value((num(add(b_69264, h4_69266)) - 0.1))}), listed({add(a2_69263, Value((num(w_69265) / 2.0))), ({ Value t149158 = add(b_69264, h4_69266); add(t149158, Value((num(w_69265) * 0.16))); })}), listed({add(add(a2_69263, w_69265), Value(0.8)), Value((num(add(b_69264, h4_69266)) - 0.1))})}), ({ const Value t149159 = P15_69262; ({ const Value t149160[] = {roof5_69268}; invoke(t149159, NM(279), SITE(101118), t149160, uint32_t(1)); }); })}; invoke(t149156, NM(275), SITE(101119), t149157, uint32_t(2)); }); });
if (truthy(open11_69269)) {
(void)({ const Value t149161 = P15_69262; ({ const Value t149162[] = {add(a2_69263, Value((num(w_69265) * 0.12))), b_69264, Value((num(w_69265) * 0.76)), Value((num(h4_69266) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t149161, NM(113), SITE(101120), t149162, uint32_t(5)); }); });
}
return undefined;
}
// minetown 70589
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_69920 = c[0]; Value i_69921 = c[1]; Value T5_69922 = c[2]; 
Value g_69923 = ({ const Value t151064 = K_69920; ({ const Value t151065[] = {Value(1.0), get(T5_69922, NM(265), SITE(102259))}; invoke(t151064, NM(34), SITE(102260), t151065, uint32_t(2)); }); }); Value P15_69924 = ({ const Value t151066[] = {K_69920, T5_69922, made(SHAPE(1332), {g_69923, Value((less(({ const Value t151067 = T5_69922; ({ const Value t151068[] = {Value(1.0)}; invoke(t151067, NM(158), SITE(102261), t151068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151066, uint32_t(3)); }); Value s2_69925 = get(i_69921, NM(137), SITE(102262));
(void)({ const Value t151069 = P15_69924; ({ const Value t151070[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t151071 = K_69920; ({ const Value t151072[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t151071, NM(310), SITE(102263), t151072, uint32_t(2)); }); })}; invoke(t151069, NM(275), SITE(102264), t151070, uint32_t(2)); }); });

{ double q2_69928 = 3.0;
for (; (q2_69928 >= 0.0); (q2_69928 = (q2_69928 - 1.0))) {
{ double e_69929 = 0.0;
for (; ({ double t151075 = e_69929; (t151075 < (8.0 - q2_69928)); }); (e_69929 = (e_69929 + 1.0))) {
{
double a2_69930 = ({ double t151078 = ({ double t151076 = ((-56.0) + (e_69929 * 14.0)); (t151076 + (q2_69928 * 7.0)); }); (t151078 + (5.0 * num(({ const Value t151077[] = {s2_69925, Value(e_69929), Value(q2_69928)}; call(G.hash_260, undefined, t151077, uint32_t(3)); })))); }); double b_69931 = ((({ double t151080 = ({ Value t151079 = f11243(a2_69930); Jmin(num(t151079), num(f11243((a2_69930 + 8.0)))); }); (t151080 * (q2_69928 + 0.2)); }) / 3.6) - 1.0); double w_69932 = (7.0 + (2.4 * num(({ const Value t151081[] = {s2_69925, Value(e_69929), Value((q2_69928 + 5.0))}; call(G.hash_260, undefined, t151081, uint32_t(3)); })))); Value c2_69933 = ({ Value t151083 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t151083, double(i32((num(({ const Value t151082[] = {s2_69925, Value(e_69929), Value((q2_69928 + 9.0))}; call(G.hash_260, undefined, t151082, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t151084 = P15_69924; ({ const Value t151085[] = {Value(a2_69930), Value((b_69931 - 2.0)), Value(w_69932), Value(5.6), Value(2.2), c2_69933, ({ Value t151087 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t151087, double(i32((num(({ const Value t151086[] = {s2_69925, Value(e_69929), Value((q2_69928 + 11.0))}; call(G.hash_260, undefined, t151086, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t151084, NM(283), SITE(102265), t151085, uint32_t(8)); }); });
(void)({ const Value t151088 = P15_69924; ({ const Value t151089[] = {Value((a2_69930 + 1.0)), Value((b_69931 + 0.8)), Value(2.0), Value(1.0), Value((w_69932 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t151090 = add(s2_69925, Value(e_69929)); add(t151090, Value((q2_69928 * 9.0))); })}; invoke(t151088, NM(284), SITE(102266), t151089, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t151091 = P15_69924; ({ const Value t151092[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t151091, NM(276), SITE(102267), t151092, uint32_t(3)); }); });
(void)({ const Value t151093 = P15_69924; ({ const Value t151094[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t151093, NM(113), SITE(102268), t151094, uint32_t(5)); }); });
(void)({ const Value t151095 = P15_69924; ({ const Value t151096[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t151095, NM(113), SITE(102269), t151096, uint32_t(5)); }); });
(void)({ const Value t151097 = P15_69924; ({ const Value t151098[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_69925, Value(object())}; invoke(t151097, NM(284), SITE(102270), t151098, uint32_t(10)); }); });
(void)({ const Value t151099 = P15_69924; ({ const Value t151100[] = {TX(6639), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t151099, NM(39), SITE(102271), t151100, uint32_t(5)); }); });
(void)({ const Value t151101 = P15_69924; ({ const Value t151102[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151101, NM(113), SITE(102272), t151102, uint32_t(5)); }); });
(void)({ const Value t151103 = P15_69924; ({ const Value t151104[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151103, NM(113), SITE(102273), t151104, uint32_t(5)); }); });
(void)({ const Value t151105 = P15_69924; ({ const Value t151106[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t151105, NM(275), SITE(102274), t151106, uint32_t(2)); }); });
return undefined;
}
// mascots 71341
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_70434 = c[0]; Value q2_70435 = c[1]; Value T5_70436 = c[2]; 
if (less(get(get(K_70434, NM(151), SITE(103057)), NM(134), SITE(103058)), Value(0.3), 1)) {
return undefined;
}
Value P15_70437 = f139(K_70434, T5_70436, undefined); Value c2_70438 = ({ Value t152306 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t152306, Jmod(std::fabs(num(get(q2_70435, NM(141), SITE(103059)))), 3.0)); });
(void)({ const Value t152307 = P15_70437; ({ const Value t152308[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_70438}; invoke(t152307, NM(275), SITE(103060), t152308, uint32_t(2)); }); });
(void)({ const Value t152309 = P15_70437; ({ const Value t152310[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_70438}; invoke(t152309, NM(262), SITE(103061), t152310, uint32_t(4)); }); });
(void)({ const Value t152311 = P15_70437; ({ const Value t152312[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_70438}; invoke(t152311, NM(262), SITE(103062), t152312, uint32_t(4)); }); });
(void)({ const Value t152313 = P15_70437; ({ const Value t152314[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_70438}; invoke(t152313, NM(262), SITE(103063), t152314, uint32_t(4)); }); });
(void)({ const Value t152315 = P15_70437; ({ const Value t152316[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t152315, NM(278), SITE(103064), t152316, uint32_t(6)); }); });
(void)({ const Value t152317 = P15_70437; ({ const Value t152318[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t152317, NM(262), SITE(103065), t152318, uint32_t(5)); }); });
(void)({ const Value t152319 = P15_70437; ({ const Value t152320[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t152319, NM(113), SITE(103066), t152320, uint32_t(5)); }); });
(void)({ const Value t152321 = P15_70437; ({ const Value t152322[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t152321, NM(113), SITE(103067), t152322, uint32_t(5)); }); });
(void)({ const Value t152323 = P15_70437; ({ const Value t152324[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152323, NM(287), SITE(103068), t152324, uint32_t(6)); }); });
(void)({ const Value t152325 = P15_70437; ({ const Value t152326[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152325, NM(287), SITE(103069), t152326, uint32_t(6)); }); });
(void)({ const Value t152327[] = {K_70434, q2_70435, Value(0.0), made(SHAPE(1736), {Value(0.7), Value(1.0), TX(1291)})}; call(G.one4_2343, undefined, t152327, uint32_t(4)); });
(void)({ const Value t152328[] = {K_70434, q2_70435, Value(3.2), made(SHAPE(257), {TX(950), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152328, uint32_t(5)); });
return undefined;
}
// golfcart 71449
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_70497 = c[0]; Value q2_70498 = c[1]; Value T5_70499 = c[2]; 
Value g_70500 = ({ const Value t152478[] = {K_70497, Value(60.0), Value(4.2), Value((num(({ const Value t152479 = T5_70499; ({ const Value t152480[] = {Value(1.0)}; invoke(t152479, NM(158), SITE(103160), t152480, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152478, uint32_t(4)); }); const Value t152484 = listOf(({ const Value t152481 = T5_70499; ({ const Value t152482[] = {({ Value t152483 = get(q2_70498, NM(78), SITE(103161)); add(t152483, get(g_70500, NM(7), SITE(103162))); })}; invoke(t152481, NM(54), SITE(103163), t152482, uint32_t(1)); }); })); Value x_70501 = element(t152484, 0.0); Value y_70502 = element(t152484, 1.0); Value P15_70503 = ({ Value t152486 = ({ Obj* t152485 = object(3); copyInto(t152485, T5_70499); t152485->put(NM(7), x_70501); t152485->put(NM(8), y_70502); Value{t152485}; }); f139(K_70497, t152486, made(SHAPE(231), {get(g_70500, NM(145), SITE(103164))})); });
(void)({ const Value t152487 = T5_70499; ({ const Value t152488[] = {x_70501, y_70502, Value(1.4)}; invoke(t152487, NM(341), SITE(103165), t152488, uint32_t(3)); }); });
(void)({ const Value t152489 = P15_70503; ({ const Value t152490[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t152489, NM(113), SITE(103166), t152490, uint32_t(5)); }); });
(void)({ const Value t152491[] = {K_70497, get(q2_70498, NM(139), SITE(103167)), ({ const Value t152492 = P15_70503; ({ const Value t152493[] = {Value((-0.3))}; invoke(t152492, NM(114), SITE(103168), t152493, uint32_t(1)); }); }), ({ const Value t152494 = P15_70503; ({ const Value t152495[] = {Value(0.36)}; invoke(t152494, NM(271), SITE(103169), t152495, uint32_t(1)); }); }), get(q2_70498, NM(141), SITE(103170)), made(SHAPE(1349), {TX(2273), ({ const Value t152496 = get(g_70500, NM(145), SITE(103171)); truthy(t152496) ? t152496 : Value(1.0); }), Value(1.0), TX(2172)})}; call(G.manAt_2344, undefined, t152491, uint32_t(6)); });
(void)({ const Value t152497 = P15_70503; ({ const Value t152498[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_70503, NM(269), SITE(103172)), Value(1.0)}; invoke(t152497, NM(276), SITE(103173), t152498, uint32_t(3)); }); });
(void)({ const Value t152499 = P15_70503; ({ const Value t152500[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152499, NM(275), SITE(103174), t152500, uint32_t(2)); }); });
(void)({ const Value t152501 = P15_70503; ({ const Value t152502[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_70503, NM(269), SITE(103175)), Value(1.0)}; invoke(t152501, NM(276), SITE(103176), t152502, uint32_t(3)); }); });
(void)({ const Value t152503 = P15_70503; ({ const Value t152504[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152503, NM(113), SITE(103177), t152504, uint32_t(5)); }); });
for (Walk t152505(listed({Value((-0.8)), Value(0.85)})); t152505.next();) { Value a2_70504 = t152505.now();
(void)({ const Value t152506 = P15_70503; ({ const Value t152507[] = {a2_70504, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152506, NM(262), SITE(103178), t152507, uint32_t(4)); }); });
}
return undefined;
}
// bearbin 71658
Value w11367(const Call& c) { (void)c;     Value K_70621 = c[0]; Value q2_70622 = c[1]; Value T5_70623 = c[2]; 
Value P15_70624 = f139(K_70621, T5_70623, undefined);
(void)({ const Value t152819 = P15_70624; ({ const Value t152820[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t152819, NM(113), SITE(103364), t152820, uint32_t(5)); }); });
(void)({ const Value t152821 = P15_70624; ({ const Value t152822[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t152821, NM(113), SITE(103365), t152822, uint32_t(5)); }); });
(void)({ const Value t152823 = P15_70624; ({ const Value t152824[] = {TX(7986), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t152823, NM(39), SITE(103366), t152824, uint32_t(5)); }); });
(void)({ const Value t152825 = P15_70624; ({ const Value t152826[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t152825, NM(276), SITE(103367), t152826, uint32_t(3)); }); });
{ double e_70625 = 0.0;
for (; (e_70625 < 3.0); (e_70625 = (e_70625 + 1.0))) {
(void)({ const Value t152828 = P15_70624; ({ const Value t152829[] = {listed({listed({listed({Value((0.5 + (e_70625 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_70625 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t152828, NM(276), SITE(103368), t152829, uint32_t(3)); }); });
} }
return undefined;
}
// convoy 71764
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value q2_70679 = c[1]; Value T5_70680 = c[2]; 
Value g_70681 = ({ const Value t152950[] = {K_70678, Value(360.0), Value(11.0), ({ const Value t152951 = T5_70680; ({ const Value t152952[] = {Value(1.0)}; invoke(t152951, NM(158), SITE(103432), t152952, uint32_t(1)); }); }), Value((less(({ const Value t152953 = T5_70680; ({ const Value t152954[] = {Value(2.0)}; invoke(t152953, NM(158), SITE(103433), t152954, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t152950, uint32_t(5)); }); double d_70682 = (less(({ const Value t152955 = T5_70680; ({ const Value t152956[] = {Value(2.0)}; invoke(t152955, NM(158), SITE(103434), t152956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70683 = 0.0;
for (; (e_70683 < 4.0); (e_70683 = (e_70683 + 1.0))) {
(void)({ const Value t152958 = K_70678; ({ const Value t152959[] = {made(SHAPE(422), {(truthy(Jmod(e_70683, 3.0)) ? TX(8002) : TX(1614)), Value(({ Value t152960 = add(get(q2_70679, NM(78), SITE(103435)), g_70681); (num(t152960) - ((d_70682 * e_70683) * 22.0)); })), Value(d_70682), Value(11.0), Value((truthy(Jmod(e_70683, 3.0)) ? 7.0 : 5.4)), TX(8003), Value((num(g_70681) * d_70682))}), get(q2_70679, NM(139), SITE(103436)), Value(function(w11381, "", 1, {K_70678, q2_70679}, 2))}; invoke(t152958, NM(1513), SITE(103437), t152959, uint32_t(3)); }); });
} }
if (less(get(get(K_70678, NM(151), SITE(103438)), NM(520), SITE(103439)), Value(0.3), 0)) {
(void)({ const Value t152961 = K_70678; ({ const Value t152962[] = {Value((num(add(get(q2_70679, NM(78), SITE(103440)), g_70681)) - (d_70682 * 70.0))), Value(function(w11382, "", 1, {K_70678, q2_70679}, 2)), get(q2_70679, NM(139), SITE(103441)), Value(d_70682), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t152961, NM(821), SITE(103442), t152962, uint32_t(9)); }); });
}
return undefined;
}
// function 71767
Value w11382(const Call& c) { (void)c;   const Value K_70678 = c.fn->held_()[0]; const Value q2_70679 = c.fn->held_()[1];  Value X_70685 = c[0]; 
return ({ const Value t152965 = get(K_70678, NM(79), SITE(103446)); ({ const Value t152966[] = {X_70685, get(q2_70679, NM(139), SITE(103447))}; invoke(t152965, NM(54), SITE(103448), t152966, uint32_t(2)); }); });
}
// blowntire 72115
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value K_70914 = c[0]; Value q2_70915 = c[1]; Value T5_70916 = c[2]; 
Value P15_70917 = f139(K_70914, T5_70916, undefined);
(void)({ const Value t153573[] = {K_70914, q2_70915, Value(0.0), TX(2038), Value(4.6), ({ Value t153574 = G.PAINT2_2347; element(t153574, Jmod(std::fabs(num(get(q2_70915, NM(141), SITE(103834)))), 7.0)); })}; call(G.lying2_2348, undefined, t153573, uint32_t(6)); });
(void)({ const Value t153575 = P15_70917; ({ const Value t153576[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t153575, NM(262), SITE(103835), t153576, uint32_t(4)); }); });
(void)({ const Value t153577 = P15_70917; ({ const Value t153578[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t153577, NM(276), SITE(103836), t153578, uint32_t(3)); }); });
(void)({ const Value t153579[] = {K_70914, q2_70915, Value((-2.6)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t153579, uint32_t(4)); });
(void)({ const Value t153580[] = {K_70914, q2_70915, Value(5.2), made(SHAPE(4), {TX(68), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t153580, uint32_t(5)); });
return undefined;
}
// ring 72176
Value w11435(const Call& c) { (void)c;     Value n3_70984 = c[0]; Value f3_70985 = c[1]; 
return ({ const Value t153651 = global(NM(175), SITE(103893)); ({ const Value t153652[] = {made(SHAPE(12), {add(n3_70984, Value(1.0))}), Value(function(w11436, "", 2, {f3_70985, n3_70984}, 2))}; invoke(t153651, NM(131), SITE(103894), t153652, uint32_t(2)); }); });
}
// function 72433
Value w11452(const Call& c) { (void)c;     Value a2_71122 = c[0]; 
return listed({listed({a2_71122, Value(4.0)}), listed({a2_71122, Value(70.0)})});
}
// at15 72465
Value f11454(double a2_71147, double b_71148, Value u_71149, double vx_71139, double vy_71140) { Globals& G = *now_; 
return listed({({ const Value t154326[] = {Value(a2_71147), Value(vx_71139), u_71149}; call(G.mix3_257, undefined, t154326, uint32_t(3)); }), ({ const Value t154327[] = {Value(b_71148), Value(vy_71140), u_71149}; call(G.mix3_257, undefined, t154327, uint32_t(3)); })});
}
// species 73155
Value w11496(const Call& c) { (void)c;     Value r_71396 = c[0]; 
return (less(r_71396, Value(0.34), 0) ? listed({TX(7864), Value(4.0), Value(9.0)}) : (less(r_71396, Value(0.84), 0) ? listed({TX(7687), Value(1.0), Value(2.4)}) : listed({TX(7688), Value(0.8), Value(1.8)})));
}
// stick2 73448
Value w11509(const Call& c) { (void)c;     Value x02_71414 = c[0]; Value y02_71415 = c[1]; Value x12_71416 = c[2]; Value y12_71417 = c[3]; Value w0_71418 = c[4]; Value t154839 = c[5]; if (t154839.undef()) t154839 = w0_71418; Value w1_71419 = t154839; 
double d_71420 = ({ const double t154841 = ({ double t154840 = (num(x12_71416) - num(x02_71414)); Jhypot(t154840, (num(y12_71417) - num(y02_71415))); }); truthy(t154841) ? t154841 : 1.0; }); double a2_71421 = ((-(num(y12_71417) - num(y02_71415))) / d_71420); double b_71422 = ((num(x12_71416) - num(x02_71414)) / d_71420);
return listed({listed({add(x02_71414, Value((a2_71421 * num(w0_71418)))), add(y02_71415, Value((b_71422 * num(w0_71418))))}), listed({add(x12_71416, Value((a2_71421 * num(w1_71419)))), add(y12_71417, Value((b_71422 * num(w1_71419))))}), listed({Value((num(x12_71416) - (a2_71421 * num(w1_71419)))), Value((num(y12_71417) - (b_71422 * num(w1_71419))))}), listed({Value((num(x02_71414) - (a2_71421 * num(w0_71418)))), Value((num(y02_71415) - (b_71422 * num(w0_71418))))})});
}
// gum 73659
Value w11555(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155125[] = {Value(6.0), G.gum_2405}; call(G.set6_2392, undefined, t155125, uint32_t(2)); });
}
// shirtOf 73951
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_71748 = c[0]; Value i_71749 = c[1]; 
return ({ Value t155289 = G.CLOTH3_2438; element(t155289, double(i32((num(({ const Value t155288[] = {i_71749, Value(501.0)}; call(G.hash_260, undefined, t155288, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// on13 74158
Value f11637(Value q3_71963, Value c2_71955, Value e_71957) { 
(void)({ const Value t155620 = c2_71955; invoke(t155620, NM(180), SITE(104957), nullptr, uint32_t(0)); });
(void)({ const Value t155621 = e_71957; ({ const Value t155622[] = {Value(function(w11638, "", 2, {c2_71955}, 2))}; invoke(t155621, NM(21), SITE(104958), t155622, uint32_t(1)); }); });
(void)({ const Value t155623 = c2_71955; invoke(t155623, NM(185), SITE(104959), nullptr, uint32_t(0)); });
(void)({ const Value t155624 = q3_71963; set(c2_71955, NM(27), t155624, SITE(104960)); t155624; });
(void)({ const Value t155625 = c2_71955; invoke(t155625, NM(182), SITE(104961), nullptr, uint32_t(0)); });
return undefined;
}
// maizewomen 74227
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_72017 = c[0]; Value q2_72018 = c[1]; Value T5_72019 = c[2]; 
{ double j_72020 = 0.0;
for (; (j_72020 < 3.0); (j_72020 = (j_72020 + 1.0))) {
{
double X_72021 = ({ double t155796 = (num(get(q2_72018, NM(78), SITE(105049))) - 3.0); (t155796 + (j_72020 * 3.0)); });
(void)({ Value t155798 = get(q2_72018, NM(139), SITE(105050)); Value t155799 = ({ Value t155797 = get(q2_72018, NM(141), SITE(105051)); add(t155797, Value(j_72020)); }); f2761(K_72017, Value(X_72021), t155798, t155799, made(SHAPE(4), {TX(951), Value((truthy(double(i32(j_72020) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_72022 = ({ const Value t155800[] = {K_72017, Value(X_72021), get(q2_72018, NM(139), SITE(105052)), get(T5_72019, NM(269), SITE(105053)), Value((truthy(double(i32(j_72020) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2430, undefined, t155800, uint32_t(5)); }); double a2_72023 = (std::sin(({ double t155801 = (num(get(K_72017, NM(154), SITE(105054))) * 2.2); (t155801 + (j_72020 * 2.0)); })) * 0.5);
(void)({ const Value t155802 = P15_72022; ({ const Value t155803[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_72023 * 0.6)))})})}), ({ const Value t155804 = T5_72019; ({ const Value t155805[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t155804, NM(182), SITE(105055), t155805, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_72022, NM(265), SITE(105056))))))}; invoke(t155802, NM(276), SITE(105057), t155803, uint32_t(3)); }); });
(void)({ const Value t155806 = P15_72022; ({ const Value t155807[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_72023 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_72023 * 0.6)))})})}), ({ const Value t155808 = T5_72019; ({ const Value t155809[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t155808, NM(182), SITE(105058), t155809, uint32_t(1)); }); }), Value(2.0)}; invoke(t155806, NM(276), SITE(105059), t155807, uint32_t(3)); }); });
}
} }
(void)({ Value t155810 = add(get(q2_72018, NM(78), SITE(105060)), Value(8.0)); Value t155811 = get(q2_72018, NM(139), SITE(105061)); f2757(K_72017, TX(8110), t155810, t155811, Value(2.0), Value(1.0), Value(function(w11648, "", 1, {T5_72019}, 2)), undefined, undefined); });
(void)({ double t155812 = (num(get(q2_72018, NM(78), SITE(105062))) - 8.0); Value t155813 = get(q2_72018, NM(139), SITE(105063)); f2757(K_72017, TX(8110), Value(t155812), t155813, Value(1.9), Value(2.0), Value(function(w11649, "", 1, {T5_72019}, 2)), undefined, undefined); });
return undefined;
}
// flatWater 74616
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_72275 = c[0]; Value i_72276 = c[1]; Value a2_72277 = c[2]; Value b_72278 = c[3]; Value z0_72279 = c[4]; Value z1_72280 = c[5]; Value y_72281 = c[6]; Value t156601 = c[7]; if (t156601.undef()) t156601 = Value(0.92); Value al_72282 = t156601; 
const Value t156602 = K_72275; needObject(t156602); Value c2_72283 = get(t156602, NM(160), SITE(105571)); Value L3_72284 = get(t156602, NM(192), SITE(105572)); Value PX_72285 = get(t156602, NM(323), SITE(105573)); Value PY_72286 = get(t156602, NM(324), SITE(105574)); Value h4_72287 = ({ const Value t156605 = y_72281; !t156605.none() ? t156605 : ({ const Value t156603 = get(K_72275, NM(79), SITE(105575)); ({ const Value t156604[] = {get(i_72276, NM(78), SITE(105576)), get(i_72276, NM(139), SITE(105577))}; invoke(t156603, NM(54), SITE(105578), t156604, uint32_t(2)); }); }); });
(void)({ const Value t156606 = c2_72283; invoke(t156606, NM(180), SITE(105579), nullptr, uint32_t(0)); });
{ double e_72288 = 0.0;
for (; (e_72288 <= 14.0); (e_72288 = (e_72288 + 1.0))) {
(void)({ const Value t156608 = c2_72283; ({ const Value t156609[] = {({ const Value t156610[] = {({ Value t156612 = get(i_72276, NM(78), SITE(105580)); add(t156612, ({ const Value t156611[] = {a2_72277, b_72278, Value((e_72288 / 14.0))}; call(G.mix3_257, undefined, t156611, uint32_t(3)); })); }), ({ const Value t156613[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z1_72280, Value(std::sin(((e_72288 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156613, uint32_t(3)); })}; call(PX_72285, undefined, t156610, uint32_t(2)); }), ({ const Value t156614[] = {h4_72287, ({ const Value t156615[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z1_72280, Value(std::sin(((e_72288 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156615, uint32_t(3)); })}; call(PY_72286, undefined, t156614, uint32_t(2)); })}; invoke(t156608, NM(186), SITE(105581), t156609, uint32_t(2)); }); });
} }
{ double e_72289 = 14.0;
for (; (e_72289 >= 0.0); (e_72289 = (e_72289 - 1.0))) {
{
Value z_72290 = ({ const Value t156617[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z0_72279, Value(std::sin(((e_72289 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156617, uint32_t(3)); });
(void)({ const Value t156618 = c2_72283; ({ const Value t156619[] = {({ const Value t156620[] = {({ Value t156622 = get(i_72276, NM(78), SITE(105582)); add(t156622, ({ const Value t156621[] = {a2_72277, b_72278, Value((e_72289 / 14.0))}; call(G.mix3_257, undefined, t156621, uint32_t(3)); })); }), z_72290}; call(PX_72285, undefined, t156620, uint32_t(2)); }), ({ const Value t156623[] = {h4_72287, z_72290}; call(PY_72286, undefined, t156623, uint32_t(2)); })}; invoke(t156618, NM(186), SITE(105583), t156619, uint32_t(2)); }); });
}
} }
(void)({ const Value t156624 = c2_72283; invoke(t156624, NM(185), SITE(105584), nullptr, uint32_t(0)); });
(void)({ const Value t156629 = ({ const Value t156625 = K_72275; ({ const Value t156626[] = {({ const Value t156627 = K_72275; ({ const Value t156628[] = {get(L3_72284, NM(303), SITE(105585)), get(L3_72284, NM(13), SITE(105586)), Value(0.42)}; invoke(t156627, NM(264), SITE(105587), t156628, uint32_t(3)); }); }), al_72282}; invoke(t156625, NM(263), SITE(105588), t156626, uint32_t(2)); }); }); set(c2_72283, NM(27), t156629, SITE(105589)); t156629; });
(void)({ const Value t156630 = c2_72283; invoke(t156630, NM(182), SITE(105590), nullptr, uint32_t(0)); });
return undefined;
}
// function 75776
Value w11786(const Call& c) { (void)c;   const double y_72797 = num(c.fn->held_()[0]);  Value a2_72811 = c[0]; 
return listed({listed({Value((num(a2_72811) * 0.62)), Value((y_72797 + 2.7))}), listed({Value((num(a2_72811) * 1.08)), Value(y_72797)})});
}
// cloth 76068
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72952 = c[0]; 
const Value t158744 = S37_72952; needObject(t158744); Value P15_72953 = get(t158744, NM(794), SITE(107001));
(void)({ const Value t158745 = P15_72953; ({ const Value t158746[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_72952, NM(785), SITE(107002)), get(S37_72952, NM(679), SITE(107003))}; invoke(t158745, NM(276), SITE(107004), t158746, uint32_t(3)); }); });
(void)({ const Value t158747 = S37_72952; ({ const Value t158748[] = {Value(function(w11832, "", 0, {S37_72952}, 2))}; invoke(t158747, NM(585), SITE(107005), t158748, uint32_t(1)); }); });
(void)({ const Value t158749[] = {S37_72952, Value(2.6)}; call(G.seller_2491, undefined, t158749, uint32_t(2)); });
(void)({ const Value t158750[] = {S37_72952, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2492, undefined, t158750, uint32_t(2)); });
(void)({ const Value t158751 = S37_72952; ({ const Value t158752[] = {Value(0.0), Value(2.3)}; invoke(t158751, NM(1584), SITE(107006), t158752, uint32_t(2)); }); });
return undefined;
}
// many3 76645
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value l_73235 = c[0]; 
return ({ const Value t159550 = global(NM(51), SITE(107498)); ({ const Value t159551[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {({ const Value t159552 = l_73235; ({ const Value t159553[] = {G.turned_2522}; invoke(t159552, NM(16), SITE(107499), t159553, uint32_t(1)); }); })})}; invoke(t159550, NM(454), SITE(107500), t159551, uint32_t(2)); }); });
}
// reed2 76798
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73366 = c[0]; 
Value m3_73367 = Value(array());
{ double i_73368 = 0.0;
for (; (i_73368 < 11.0); (i_73368 = (i_73368 + 1.0))) {
{
double a2_73369 = ({ double t159738 = ((-0.62) + ((1.24 * i_73368) / 10.0)); (t159738 + (0.12 * (num(({ const Value t159737[] = {s2_73366, Value(i_73368)}; call(G.hash_260, undefined, t159737, uint32_t(2)); })) - 0.5))); }); double L3_73370 = (0.62 + (0.3 * num(({ const Value t159739[] = {s2_73366, Value(i_73368), Value(2.0)}; call(G.hash_260, undefined, t159739, uint32_t(3)); })))); double x_73371 = (std::sin(a2_73369) * L3_73370); double y_73372 = (std::cos(a2_73369) * L3_73370);
(void)({ const Value t159740 = m3_73367; ({ const Value t159741[] = {listed({listed({Value(((a2_73369 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_73371 * 0.55) - 0.008)), Value((y_73372 * 0.62))}), listed({Value((x_73371 * 1.12)), Value(y_73372)}), listed({Value(((x_73371 * 0.55) + 0.014)), Value((y_73372 * 0.6))}), listed({Value(((a2_73369 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t159740, NM(2), SITE(107546), t159741, uint32_t(1)); }); });
if ((Jmod(i_73368, 3.0) == 1.0)) {
(void)({ const Value t159742 = m3_73367; ({ const Value t159743[] = {({ const Value t159744[] = {add(s2_73366, Value(i_73368)), Value((x_73371 * 0.8)), Value(Jmin(0.97, (y_73372 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t159744, uint32_t(7)); }), ({ const Value t159745[] = {Value((a2_73369 * 0.08)), Value(0.0), Value((x_73371 * 0.8)), Value((y_73372 + 0.06)), Value(0.005)}; call(G.stick3_2524, undefined, t159745, uint32_t(5)); })}; invoke(t159742, NM(2), SITE(107547), t159743, uint32_t(2)); }); });
}
}
} }
return ({ const Value t159746[] = {m3_73367}; call(G.many3_2523, undefined, t159746, uint32_t(1)); });
}
// boat 77527
Value w11967(const Call& c) { (void)c;     Value K_73504 = c[0]; Value P15_73505 = c[1]; Value a2_73506 = c[2]; Value len2_73507 = c[3]; Value q2_73508 = c[4]; Value t160000 = c[5]; if (t160000.undef()) t160000 = Value(object()); Value o_73509 = t160000; 
Value h4_73510 = ({ const Value t160001 = get(o_73509, NM(455), SITE(107687)); truthy(t160001) ? t160001 : Value(0.5); });
(void)({ const Value t160002 = P15_73505; ({ const Value t160003[] = {listed({listed({Value((num(a2_73506) - (num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.5))}), listed({Value((num(a2_73506) - (num(len2_73507) * 0.38))), Value((-0.05)), a2_73506, Value((-0.1))}), listed({add(a2_73506, Value((num(len2_73507) * 0.38))), Value((-0.05)), add(a2_73506, Value((num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.7))}), listed({add(a2_73506, Value((num(len2_73507) * 0.36))), Value((num(h4_73510) * 0.75)), a2_73506, Value((num(h4_73510) * 0.7))}), listed({Value((num(a2_73506) - (num(len2_73507) * 0.36))), Value((num(h4_73510) * 0.7)), Value((num(a2_73506) - (num(len2_73507) / 2.0))), Value((num(h4_73510) * 1.5))})}), q2_73508}; invoke(t160002, NM(513), SITE(107688), t160003, uint32_t(2)); }); });
return undefined;
}
// tw 77759
Value f11985(double a2_73687, double w_73688, double h4_73689, double u_73690, Value r_73679, Value P15_73681, Value st4_73682, Value K_73676, Value T5_73678) { Globals& G = *now_; 
Value l_73691 = listed({listed({Value((a2_73687 - w_73688)), Value(0.0)})}); double n3_73692 = 6.0;
{ double e_73694 = 0.0;
for (; (e_73694 <= n3_73692); (e_73694 = (e_73694 + 1.0))) {
{
double v_73695 = (e_73694 / n3_73692); double x_73696 = ((w_73688 * Jpow((1.0 - v_73695), 0.55)) * (1.0 - (0.06 * num(({ const Value t160580[] = {Value((u_73690 + e_73694))}; call(r_73679, undefined, t160580, uint32_t(1)); })))));
(void)({ const Value t160581 = l_73691; ({ const Value t160582[] = {listed({Value(((a2_73687 - x_73696) - 0.25)), Value(((h4_73689 * (0.3 + (0.7 * v_73695))) - 0.5))}), listed({Value((a2_73687 - x_73696)), Value((h4_73689 * (0.3 + (0.7 * v_73695))))})}; invoke(t160581, NM(2), SITE(108068), t160582, uint32_t(2)); }); });
}
} }
{ double e_73697 = n3_73692;
for (; (e_73697 >= 0.0); (e_73697 = (e_73697 - 1.0))) {
{
double v_73698 = (e_73697 / n3_73692); double x_73699 = ((w_73688 * Jpow((1.0 - v_73698), 0.55)) * (1.0 - (0.06 * num(({ const Value t160584[] = {Value(((u_73690 + 9.0) + e_73697))}; call(r_73679, undefined, t160584, uint32_t(1)); })))));
(void)({ const Value t160585 = l_73691; ({ const Value t160586[] = {listed({Value((a2_73687 + x_73699)), Value((h4_73689 * (0.3 + (0.7 * v_73698))))}), listed({Value(((a2_73687 + x_73699) + 0.25)), Value(((h4_73689 * (0.3 + (0.7 * v_73698))) - 0.5))})}; invoke(t160585, NM(2), SITE(108069), t160586, uint32_t(2)); }); });
}
} }
(void)({ const Value t160587 = l_73691; ({ const Value t160588[] = {listed({Value((a2_73687 + w_73688)), Value(0.0)})}; invoke(t160587, NM(2), SITE(108070), t160588, uint32_t(1)); }); });
(void)({ const Value t160589 = P15_73681; ({ const Value t160590[] = {l_73691, st4_73682}; invoke(t160589, NM(275), SITE(108071), t160590, uint32_t(2)); }); });
Value b_73693 = Value(array());
{ double e_73700 = 1.0;
for (; (e_73700 < 9.0); (e_73700 = (e_73700 + 1.0))) {
(void)({ const Value t160592 = b_73693; ({ const Value t160593[] = {listed({listed({Value((a2_73687 - ((w_73688 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73700 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73689 * e_73700) / 9.0))}), listed({Value((a2_73687 + ((w_73688 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73700 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73689 * e_73700) / 9.0))})})}; invoke(t160592, NM(2), SITE(108072), t160593, uint32_t(1)); }); });
} }
(void)({ const Value t160594 = P15_73681; ({ const Value t160595[] = {b_73693, ({ const Value t160596 = K_73676; ({ const Value t160597[] = {G.BLACK11_2505, Value(0.2)}; invoke(t160596, NM(263), SITE(108073), t160597, uint32_t(2)); }); }), Value(0.7)}; invoke(t160594, NM(276), SITE(108074), t160595, uint32_t(3)); }); });
if (((h4_73689 > 11.0) && less(get(T5_73678, NM(265), SITE(108075)), Value(1.6), 1))) {
{
(void)({ const Value t160598 = P15_73681; ({ const Value t160599[] = {listed({listed({Value((a2_73687 - 1.5)), Value((h4_73689 * 0.62))}), listed({Value((a2_73687 - 1.0)), Value((h4_73689 * 0.56)), Value((a2_73687 - 0.5)), Value((h4_73689 * 0.6))})}), null, ({ const Value t160600 = K_73676; ({ const Value t160601[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160600, NM(263), SITE(108076), t160601, uint32_t(2)); }); })}; invoke(t160598, NM(513), SITE(108077), t160599, uint32_t(3)); }); });
(void)({ const Value t160602 = P15_73681; ({ const Value t160603[] = {listed({listed({Value((a2_73687 + 0.5)), Value((h4_73689 * 0.6))}), listed({Value((a2_73687 + 1.0)), Value((h4_73689 * 0.56)), Value((a2_73687 + 1.5)), Value((h4_73689 * 0.62))})}), null, ({ const Value t160604 = K_73676; ({ const Value t160605[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160604, NM(263), SITE(108078), t160605, uint32_t(2)); }); })}; invoke(t160602, NM(513), SITE(108079), t160603, uint32_t(3)); }); });
(void)({ const Value t160606 = P15_73681; ({ const Value t160607[] = {listed({listed({Value((a2_73687 - 1.1)), Value((h4_73689 * 0.45))}), listed({Value(a2_73687), Value((h4_73689 * 0.41)), Value((a2_73687 + 1.1)), Value((h4_73689 * 0.45))})}), null, ({ const Value t160608 = K_73676; ({ const Value t160609[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160608, NM(263), SITE(108080), t160609, uint32_t(2)); }); })}; invoke(t160606, NM(513), SITE(108081), t160607, uint32_t(3)); }); });
(void)({ const Value t160610 = P15_73681; ({ const Value t160611[] = {listed({listed({listed({Value((a2_73687 - 0.1)), Value((h4_73689 * 0.58))}), listed({Value((a2_73687 - 0.35)), Value((h4_73689 * 0.5))}), listed({Value((a2_73687 + 0.3)), Value((h4_73689 * 0.5))})})}), ({ const Value t160612 = K_73676; ({ const Value t160613[] = {G.BLACK11_2505, Value(0.4)}; invoke(t160612, NM(263), SITE(108082), t160613, uint32_t(2)); }); }), Value(0.8)}; invoke(t160610, NM(276), SITE(108083), t160611, uint32_t(3)); }); });
}
}
return undefined;
}
// junk 77973
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73834 = c[0]; Value i_73835 = c[1]; Value T5_73836 = c[2]; 
const Value t161052 = T5_73836; needObject(t161052); Value r_73837 = get(t161052, NM(158), SITE(108372)); const Value t161053 = K_73834; needObject(t161053); Value c2_73838 = get(t161053, NM(160), SITE(108373)); Value css12_73839 = get(t161053, NM(263), SITE(108374)); Value L3_73840 = get(t161053, NM(192), SITE(108375)); const Value t161057 = listOf(({ const Value t161054[] = {({ Value t161056 = get(K_73834, NM(154), SITE(108376)); add(t161056, Value((400.0 * num(({ const Value t161055[] = {Value(1.0)}; call(r_73837, undefined, t161055, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2311, undefined, t161054, uint32_t(4)); })); Value u_73841 = element(t161057, 0.0); Value off3_73842 = element(t161057, 1.0); Value turned3_73843 = element(t161057, 2.0); Value y_73844 = ({ const Value t161058 = K_73834; ({ const Value t161059[] = {Value(0.0), add(get(i_73835, NM(139), SITE(108377)), off3_73842)}; invoke(t161058, NM(324), SITE(108378), t161059, uint32_t(2)); }); }); Value x_73845 = ({ const Value t161060 = K_73834; ({ const Value t161061[] = {add(get(i_73835, NM(78), SITE(108379)), u_73841), add(get(i_73835, NM(139), SITE(108380)), off3_73842)}; invoke(t161060, NM(323), SITE(108381), t161061, uint32_t(2)); }); }); double m3_73846 = Jmax((({ Value t161063 = get(K_73834, NM(202), SITE(108382)); (num(t161063) / num(({ Value t161062 = add(get(i_73835, NM(139), SITE(108383)), off3_73842); add(t161062, get(K_73834, NM(314), SITE(108384))); }))); }) * 1.25), 0.5); Value P15_73847 = ({ const Value t161064[] = {K_73834, x_73845, y_73844, Value(m3_73846), get(T5_73836, NM(49), SITE(108385)), ({ const Value t161065[] = {turned3_73843, Value(0.3)}; call(G.broad_2313, undefined, t161065, uint32_t(2)); })}; call(G.pen5_2513, undefined, t161064, uint32_t(6)); });
(void)({ const double t161066 = 0.9; set(c2_73838, NM(183), Value(t161066), SITE(108386)); t161066; });
(void)({ const Value t161067[] = {K_73834, x_73845, y_73844, Value((27.0 * m3_73846)), Value((3.0 * m3_73846)), Value(0.3)}; call(G.mirrorOf_2566, undefined, t161067, uint32_t(6)); });
(void)({ const Value t161068 = P15_73847; ({ const Value t161069[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t161070 = T5_73836; ({ const Value t161071[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t161070, NM(270), SITE(108387), t161071, uint32_t(1)); }); })}; invoke(t161068, NM(513), SITE(108388), t161069, uint32_t(2)); }); });
(void)({ const Value t161072 = P15_73847; ({ const Value t161073[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t161074 = T5_73836; ({ const Value t161075[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t161074, NM(270), SITE(108389), t161075, uint32_t(1)); }); })}; invoke(t161072, NM(113), SITE(108390), t161073, uint32_t(5)); }); });
if ((m3_73846 > 0.8)) {
{ double e_73853 = 0.0;
for (; (e_73853 < 7.0); (e_73853 = (e_73853 + 1.0))) {
(void)({ const Value t161077 = P15_73847; ({ const Value t161078[] = {Value(((-8.4) + (e_73853 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t161079[] = {K_73834, ({ const Value t161080[] = {Value((10.0 + e_73853))}; call(r_73837, undefined, t161080, uint32_t(1)); })}; call(G.pane3_2512, undefined, t161079, uint32_t(2)); }), Value(false)}; invoke(t161077, NM(113), SITE(108391), t161078, uint32_t(6)); }); });
} }
}
(void)f11996((-7.0), 14.0, 6.5, P15_73847, T5_73836, m3_73846, css12_73839);
(void)f11996(0.6, 19.0, 8.6, P15_73847, T5_73836, m3_73846, css12_73839);
(void)f11996(8.8, 13.0, 6.0, P15_73847, T5_73836, m3_73846, css12_73839);
if (less(get(L3_73840, NM(224), SITE(108392)), Value(0.01), 1)) {
{
(void)({ const Value t161081[] = {K_73834, P15_73847, ({ const Value t161082 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t161083[] = {Value(function(w11998, "", 1, {}, 2))}; invoke(t161082, NM(16), SITE(108393), t161083, uint32_t(1)); }); }), G.WARM14_2504, Value(1.0), Value(1.4)}; call(G.lampRow_2569, undefined, t161081, uint32_t(6)); });
(void)({ const Value t161085 = ({ const Value t161084[] = {G.WARM14_2504, Value((0.2 * num(get(L3_73840, NM(224), SITE(108394)))))}; call(css12_73839, undefined, t161084, uint32_t(2)); }); set(c2_73838, NM(27), t161085, SITE(108395)); t161085; });
for (Walk t161086(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t161086.next();) { Value a2_73855 = t161086.now();
(void)({ const Value t161087 = c2_73838; ({ const Value t161088[] = {({ const Value t161089 = P15_73847; ({ const Value t161090[] = {a2_73855}; invoke(t161089, NM(114), SITE(108396), t161090, uint32_t(1)); }); }), add(y_73844, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t161087, NM(46), SITE(108397), t161088, uint32_t(4)); }); });
}
}
}
return undefined;
}
// waterlights 78589
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_74305 = c[0]; Value q2_74306 = c[1]; Value T5_74307 = c[2]; 
const Value t162457 = K_74305; needObject(t162457); Value c2_74308 = get(t162457, NM(160), SITE(109324)); Value css12_74309 = get(t162457, NM(263), SITE(109325)); Value L3_74310 = get(t162457, NM(192), SITE(109326)); Value lev_74311 = ({ const Value t162458[] = {K_74305}; call(G.level_2568, undefined, t162458, uint32_t(1)); }); double full_74312 = (less(get(get(get(K_74305, NM(347), SITE(109327)), NM(351), SITE(109328)), NM(225), SITE(109329)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_74313 = 0.0;
for (; (j_74313 < 44.0); (j_74313 = (j_74313 + 1.0))) {
{
double z_74314 = (82.0 + (90.0 * num(({ const Value t162460[] = {get(q2_74306, NM(141), SITE(109330)), Value(j_74313)}; call(G.hash_260, undefined, t162460, uint32_t(2)); })))); double X_74315 = (num(({ Value t162463 = get(q2_74306, NM(78), SITE(109331)); add(t162463, Value(Jmod(({ double t162462 = (num(({ const Value t162461[] = {get(q2_74306, NM(141), SITE(109332)), Value(j_74313), Value(1.0)}; call(G.hash_260, undefined, t162461, uint32_t(3)); })) * 150.0); (t162462 + (num(get(K_74305, NM(154), SITE(109333))) * 0.5)); }), 150.0))); })) - 75.0); Value x_74316 = ({ const Value t162464 = K_74305; ({ const Value t162465[] = {Value(X_74315), Value(z_74314)}; invoke(t162464, NM(323), SITE(109334), t162465, uint32_t(2)); }); }); Value y_74317 = ({ const Value t162466 = K_74305; ({ const Value t162467[] = {lev_74311, Value(z_74314)}; invoke(t162466, NM(324), SITE(109335), t162467, uint32_t(2)); }); }); double w_74318 = (1.4 + (100.0 / z_74314));
if (((less(x_74316, get(get(K_74305, NM(113), SITE(109336)), NM(7), SITE(109337)), 0) || less(x_74316, get(K_74305, NM(327), SITE(109338)), 1)) || less(({ const Value t162468[] = {get(q2_74306, NM(141), SITE(109339)), Value(j_74313), Value(2.0)}; call(G.hash_260, undefined, t162468, uint32_t(3)); }), Value(full_74312), 1))) {
continue;
}
double p_74319 = (0.75 + (0.25 * std::sin(({ double t162469 = (num(get(K_74305, NM(154), SITE(109340))) * 5.0); (t162469 + (j_74313 * 3.0)); })))); Value col_74320 = ({ Value t162470 = listed({G.WARM14_2504, get(G.NEON3_2508, NM(957), SITE(109341)), get(G.NEON3_2508, NM(1042), SITE(109342)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t162470, double(i32(j_74313) & i32(3.0))); });
(void)({ const Value t162472 = ({ const Value t162471[] = {col_74320, Value(((0.16 * num(get(L3_74310, NM(224), SITE(109343)))) * p_74319))}; call(css12_74309, undefined, t162471, uint32_t(2)); }); set(c2_74308, NM(27), t162472, SITE(109344)); t162472; });
(void)({ const Value t162473 = c2_74308; ({ const Value t162474[] = {Value((num(x_74316) - (w_74318 * 1.7))), Value((num(y_74317) - (w_74318 * 1.6))), Value((w_74318 * 3.4)), Value((w_74318 * 2.6))}; invoke(t162473, NM(46), SITE(109345), t162474, uint32_t(4)); }); });
(void)({ const Value t162478 = ({ const Value t162475[] = {({ const Value t162476 = K_74305; ({ const Value t162477[] = {col_74320, G.WHITE13_2503, Value(0.3)}; invoke(t162476, NM(264), SITE(109346), t162477, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_74310, NM(224), SITE(109347)))) * p_74319))}; call(css12_74309, undefined, t162475, uint32_t(2)); }); set(c2_74308, NM(27), t162478, SITE(109348)); t162478; });
(void)({ const Value t162479 = c2_74308; ({ const Value t162480[] = {Value((num(x_74316) - (w_74318 / 2.0))), Value((num(y_74317) - w_74318)), Value(w_74318), Value(w_74318)}; invoke(t162479, NM(46), SITE(109349), t162480, uint32_t(4)); }); });
(void)({ const Value t162482 = ({ const Value t162481[] = {col_74320, Value((0.3 * num(get(L3_74310, NM(224), SITE(109350)))))}; call(css12_74309, undefined, t162481, uint32_t(2)); }); set(c2_74308, NM(27), t162482, SITE(109351)); t162482; });
(void)({ const Value t162483 = c2_74308; ({ const Value t162484[] = {Value((num(x_74316) - (w_74318 * 0.3))), add(y_74317, Value(0.8)), Value((w_74318 * 0.6)), Value((w_74318 * 2.4))}; invoke(t162483, NM(46), SITE(109352), t162484, uint32_t(4)); }); });
}
} }
(void)({ T5_74307; undefined; });
return undefined;
}
// nightmarket 80470
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value K_75100 = c[0]; Value i_75101 = c[1]; Value T5_75102 = c[2]; 
const Value t164752 = T5_75102; needObject(t164752); Value r_75103 = get(t164752, NM(158), SITE(110719)); Value P15_75104 = ({ const Value t164753[] = {K_75100, i_75101, T5_75102}; call(G.PT_2591, undefined, t164753, uint32_t(3)); }); const Value t164754 = K_75100; needObject(t164754); Value L3_75105 = get(t164754, NM(192), SITE(110720)); Value c2_75106 = get(t164754, NM(160), SITE(110721)); Value time_75107 = get(t164754, NM(154), SITE(110722)); double t_75108 = Jmod((Jmod(num(get(get(K_75100, NM(152), SITE(110723)), NM(153), SITE(110724))), 24.0) + 24.0), 24.0); Value open11_75109 = ({ Value t164757 = ({ const Value t164755[] = {Value(t_75108), Value(16.2), Value(17.6)}; call(G.ease_259, undefined, t164755, uint32_t(3)); }); add(t164757, Value(((1.0 - num(({ const Value t164756[] = {Value(t_75108), Value(1.0), Value(2.4)}; call(G.ease_259, undefined, t164756, uint32_t(3)); }))) * ((t_75108 < 12.0) ? 1.0 : 0.0)))); }); Value q2_75110 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_75111 = 2.0;
for (; (y_75111 >= 0.0); (y_75111 = (y_75111 - 1.0))) {
{ double e_75112 = 0.0;
for (; (e_75112 < 11.0); (e_75112 = (e_75112 + 1.0))) {
{
double a2_75113 = ({ double t164760 = ((-24.0) + (e_75112 * 4.4)); (t164760 + (double(i32(y_75111) & i32(1.0)) * 2.2)); }); double b_75114 = (y_75111 * 0.5);
(void)({ const Value t164761 = P15_75104; ({ const Value t164762[] = {listed({listed({Value(a2_75113), Value((b_75114 + 2.1))}), listed({Value((a2_75113 + 2.0)), Value((b_75114 + 3.3))}), listed({Value((a2_75113 + 4.0)), Value((b_75114 + 2.1))})}), ({ const Value t164763 = T5_75102; ({ const Value t164764[] = {element(q2_75110, Jmod(num(({ double t164766 = ({ double t164765 = (e_75112 * 3.0); (t164765 + y_75111); }); add(Value(t164766), get(i_75101, NM(137), SITE(110725))); })), 5.0))}; invoke(t164763, NM(270), SITE(110726), t164764, uint32_t(1)); }); })}; invoke(t164761, NM(275), SITE(110727), t164762, uint32_t(2)); }); });
(void)({ const Value t164767 = P15_75104; ({ const Value t164768[] = {listed({listed({listed({Value((a2_75113 + 0.1)), Value(b_75114)}), listed({Value((a2_75113 + 0.1)), Value((b_75114 + 2.1))})}), listed({listed({Value((a2_75113 + 3.9)), Value(b_75114)}), listed({Value((a2_75113 + 3.9)), Value((b_75114 + 2.1))})})}), ({ const Value t164769 = T5_75102; ({ const Value t164770[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t164769, NM(270), SITE(110728), t164770, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_75102, NM(265), SITE(110729))))))}; invoke(t164767, NM(276), SITE(110730), t164768, uint32_t(3)); }); });
if ((y_75111 == 0.0)) {
{
(void)({ const Value t164771 = P15_75104; ({ const Value t164772[] = {Value((a2_75113 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t164773 = T5_75102; ({ const Value t164774[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t164773, NM(270), SITE(110731), t164774, uint32_t(1)); }); })}; invoke(t164771, NM(113), SITE(110732), t164772, uint32_t(5)); }); });
if (less(open11_75109, Value(0.5), 1)) {
{ double k_75115 = 0.0;
for (; (k_75115 < 6.0); (k_75115 = (k_75115 + 1.0))) {
(void)({ const Value t164776 = P15_75104; ({ const Value t164777[] = {Value(((a2_75113 + 0.7) + (k_75115 * 0.5))), Value(1.05), Value(0.18), ({ const Value t164778 = T5_75102; ({ const Value t164779[] = {({ Value t164781 = G.FRUIT3_2571; element(t164781, Jmod(({ double t164780 = e_75112; (t164780 + k_75115); }), 5.0)); })}; invoke(t164778, NM(270), SITE(110733), t164779, uint32_t(1)); }); }), Value(false)}; invoke(t164776, NM(262), SITE(110734), t164777, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_75109, Value(0.02), 1) && less(get(L3_75105, NM(224), SITE(110735)), Value(0.01), 1))) {
{
(void)({ const Value t164785 = ({ const Value t164782 = K_75100; ({ const Value t164783[] = {G.WARM15_2586, Value(({ double t164784 = (0.34 * num(open11_75109)); (t164784 * num(get(L3_75105, NM(224), SITE(110736)))); }))}; invoke(t164782, NM(263), SITE(110737), t164783, uint32_t(2)); }); }); set(c2_75106, NM(27), t164785, SITE(110738)); t164785; });
(void)({ const Value t164786 = c2_75106; invoke(t164786, NM(180), SITE(110739), nullptr, uint32_t(0)); });
(void)({ const Value t164787 = c2_75106; ({ const Value t164788[] = {({ const Value t164789 = P15_75104; ({ const Value t164790[] = {Value(a2_75113)}; invoke(t164789, NM(114), SITE(110740), t164790, uint32_t(1)); }); }), ({ const Value t164791 = P15_75104; ({ const Value t164792[] = {Value((b_75114 + 2.1))}; invoke(t164791, NM(271), SITE(110741), t164792, uint32_t(1)); }); })}; invoke(t164787, NM(187), SITE(110742), t164788, uint32_t(2)); }); });
(void)({ const Value t164793 = c2_75106; ({ const Value t164794[] = {({ const Value t164795 = P15_75104; ({ const Value t164796[] = {Value((a2_75113 + 4.0))}; invoke(t164795, NM(114), SITE(110743), t164796, uint32_t(1)); }); }), ({ const Value t164797 = P15_75104; ({ const Value t164798[] = {Value((b_75114 + 2.1))}; invoke(t164797, NM(271), SITE(110744), t164798, uint32_t(1)); }); })}; invoke(t164793, NM(186), SITE(110745), t164794, uint32_t(2)); }); });
(void)({ const Value t164799 = c2_75106; ({ const Value t164800[] = {({ const Value t164801 = P15_75104; ({ const Value t164802[] = {Value((a2_75113 + 4.0))}; invoke(t164801, NM(114), SITE(110746), t164802, uint32_t(1)); }); }), ({ const Value t164803 = P15_75104; ({ const Value t164804[] = {Value(b_75114)}; invoke(t164803, NM(271), SITE(110747), t164804, uint32_t(1)); }); })}; invoke(t164799, NM(186), SITE(110748), t164800, uint32_t(2)); }); });
(void)({ const Value t164805 = c2_75106; ({ const Value t164806[] = {({ const Value t164807 = P15_75104; ({ const Value t164808[] = {Value(a2_75113)}; invoke(t164807, NM(114), SITE(110749), t164808, uint32_t(1)); }); }), ({ const Value t164809 = P15_75104; ({ const Value t164810[] = {Value(b_75114)}; invoke(t164809, NM(271), SITE(110750), t164810, uint32_t(1)); }); })}; invoke(t164805, NM(186), SITE(110751), t164806, uint32_t(2)); }); });
(void)({ const Value t164811 = c2_75106; invoke(t164811, NM(182), SITE(110752), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_75109, Value(0.3), 1)) {
{
{ double e_75116 = 0.0;
for (; (e_75116 < 9.0); (e_75116 = (e_75116 + 1.0))) {
(void)({ const Value t164813 = K_75100; ({ const Value t164814[] = {Value(({ double t164817 = ({ double t164815 = (num(get(i_75101, NM(78), SITE(110753))) - 22.0); (t164815 + (e_75116 * 5.2)); }); (t164817 + (2.0 * std::sin(({ double t164816 = (num(time_75107) * 0.15); (t164816 + (e_75116 * 2.0)); })))); })), Value((num(get(i_75101, NM(139), SITE(110754))) - 1.8)), ({ Obj* t164818 = object(5); copyInto(t164818, ({ const Value t164819 = K_75100; ({ const Value t164820[] = {Value(({ double t164821 = Jmod(num(get(i_75101, NM(137), SITE(110755))), 60.0); (t164821 + e_75116); }))}; invoke(t164819, NM(379), SITE(110756), t164820, uint32_t(1)); }); })); t164818->put(NM(145), Value(((std::cos(({ double t164822 = (num(time_75107) * 0.15); (t164822 + (e_75116 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t164818->put(NM(142), (truthy(Jmod(e_75116, 3.0)) ? Value(({ double t164823 = (num(time_75107) * 2.4); (t164823 + e_75116); })) : ({ 0.0; undefined; }))); t164818->put(NM(58), ((Jmod(e_75116, 4.0) == 0.0) ? TX(949) : ({ 0.0; undefined; }))); t164818->put(NM(164), Value(((Jmod(e_75116, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t164818}; })}; invoke(t164813, NM(157), SITE(110757), t164814, uint32_t(3)); }); });
} }
{ double j_75117 = 0.0;
for (; (j_75117 < 3.0); (j_75117 = (j_75117 + 1.0))) {
{ double e_75118 = 0.0;
for (; (e_75118 < 4.0); (e_75118 = (e_75118 + 1.0))) {
{
Value u_75119 = ({ double t164826 = e_75118; f61(time_75107, 0.2, t164826, Value(4.0), Value((j_75117 * 0.1))); });
(void)({ Value t164835 = ({ const Value t164827 = P15_75104; ({ const Value t164828[] = {add(Value(((-15.0) + (j_75117 * 14.0))), u_75119)}; invoke(t164827, NM(114), SITE(110758), t164828, uint32_t(1)); }); }); Value t164836 = ({ const Value t164829 = P15_75104; ({ const Value t164830[] = {Value((1.4 + (4.4 * num(u_75119))))}; invoke(t164829, NM(271), SITE(110759), t164830, uint32_t(1)); }); }); double t164837 = ({ double t164831 = (0.3 + (1.2 * num(u_75119))); (t164831 * num(get(T5_75102, NM(265), SITE(110760)))); }); Value t164838 = ({ const Value t164832 = K_75100; ({ const Value t164833[] = {get(L3_75105, NM(303), SITE(110761)), G.WARM15_2586, Value((0.3 * num(get(L3_75105, NM(224), SITE(110762)))))}; invoke(t164832, NM(264), SITE(110763), t164833, uint32_t(3)); }); }); double t164839 = ({ double t164834 = (0.34 * num(open11_75109)); (t164834 * (1.0 - num(u_75119))); }); f69(c2_75106, t164835, t164836, t164837, t164838, Value(t164839), Value(e_75118)); });
}
} }
} }
if (less(get(L3_75105, NM(224), SITE(110764)), Value(0.01), 1)) {
{
(void)({ const Value t164840[] = {K_75100, P15_75104, ({ const Value t164841 = global(NM(175), SITE(110765)); ({ const Value t164842[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12155, "", 2, {}, 2))}; invoke(t164841, NM(131), SITE(110766), t164842, uint32_t(2)); }); }), G.WARM15_2586, open11_75109, Value(2.2)}; call(G.lampRow_2569, undefined, t164840, uint32_t(6)); });
(void)({ const Value t164843[] = {K_75100, ({ const Value t164844 = P15_75104; ({ const Value t164845[] = {Value(0.0)}; invoke(t164844, NM(114), SITE(110767), t164845, uint32_t(1)); }); }), ({ const Value t164846 = P15_75104; ({ const Value t164847[] = {Value(3.0)}; invoke(t164846, NM(271), SITE(110768), t164847, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75102, NM(265), SITE(110769))))), G.WARM15_2586, Value(((0.3 * num(get(L3_75105, NM(224), SITE(110770)))) * num(open11_75109)))}; call(G.glow3_2514, undefined, t164843, uint32_t(6)); });
}
}
}
}
(void)({ r_75103; undefined; });
return undefined;
}
// ringlight 81503
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value K_75582 = c[0]; Value i_75583 = c[1]; Value T5_75584 = c[2]; 
Value P15_75585 = ({ const Value t165966[] = {K_75582, T5_75584}; call(G.P02_2627, undefined, t165966, uint32_t(2)); }); Value red_75586 = ({ const Value t165967 = T5_75584; ({ const Value t165968[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t165967, NM(270), SITE(111461), t165968, uint32_t(1)); }); }); Value w_75587 = ({ const Value t165969 = T5_75584; ({ const Value t165970[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t165969, NM(270), SITE(111462), t165970, uint32_t(1)); }); }); const Value t165971 = K_75582; needObject(t165971); Value L3_75588 = get(t165971, NM(192), SITE(111463)); Value c2_75589 = get(t165971, NM(160), SITE(111464));
{ double e_75592 = 0.0;
for (; (e_75592 < 5.0); (e_75592 = (e_75592 + 1.0))) {
{
double a2_75593 = (e_75592 * 4.0); double b_75594 = (a2_75593 + 4.0);
(void)({ const Value t165973 = P15_75585; ({ const Value t165974[] = {listed({listed({Value((-f12222(a2_75593))), Value(a2_75593)}), listed({Value((-f12222(b_75594))), Value(b_75594)}), listed({Value(f12222(b_75594)), Value(b_75594)}), listed({Value(f12222(a2_75593)), Value(a2_75593)})}), (truthy(double(i32(e_75592) & i32(1.0))) ? w_75587 : red_75586)}; invoke(t165973, NM(275), SITE(111465), t165974, uint32_t(2)); }); });
}
} }
(void)({ const Value t165975 = P15_75585; ({ const Value t165976[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t165977 = T5_75584; ({ const Value t165978[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t165977, NM(270), SITE(111466), t165978, uint32_t(1)); }); })}; invoke(t165975, NM(113), SITE(111467), t165976, uint32_t(5)); }); });
(void)({ const Value t165979 = P15_75585; ({ const Value t165980[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t165981 = K_75582; ({ const Value t165982[] = {({ const Value t165983 = K_75582; ({ const Value t165984[] = {({ const Value t165985 = L3_75588; ({ const Value t165986[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t165985, NM(297), SITE(111468), t165986, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75588, NM(224), SITE(111469))}; invoke(t165983, NM(264), SITE(111470), t165984, uint32_t(3)); }); })}; invoke(t165981, NM(263), SITE(111471), t165982, uint32_t(1)); }); })}; invoke(t165979, NM(113), SITE(111472), t165980, uint32_t(5)); }); });
(void)({ const Value t165987 = P15_75585; ({ const Value t165988[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_75586}; invoke(t165987, NM(275), SITE(111473), t165988, uint32_t(2)); }); });
(void)({ const Value t165989 = P15_75585; ({ const Value t165990[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_75587}; invoke(t165989, NM(113), SITE(111474), t165990, uint32_t(5)); }); });
(void)({ const Value t165991 = P15_75585; ({ const Value t165992[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_75586}; invoke(t165991, NM(275), SITE(111475), t165992, uint32_t(2)); }); });
(void)({ const Value t165993 = P15_75585; ({ const Value t165994[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165995[] = {K_75582, Value(0.3)}; call(G.pane3_2512, undefined, t165995, uint32_t(2)); })}; invoke(t165993, NM(113), SITE(111476), t165994, uint32_t(5)); }); });
(void)({ const Value t165996 = P15_75585; ({ const Value t165997[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165998[] = {K_75582, Value(0.6)}; call(G.pane3_2512, undefined, t165998, uint32_t(2)); })}; invoke(t165996, NM(113), SITE(111477), t165997, uint32_t(5)); }); });
if (less(get(L3_75588, NM(224), SITE(111478)), Value(0.05), 1)) {
{
Value a2_75595 = ({ double t165999 = (num(get(K_75582, NM(154), SITE(111479))) * 0.8); add(Value(t165999), get(i_75583, NM(137), SITE(111480))); }); double k_75596 = std::cos(num(a2_75595)); Value x_75597 = ({ const Value t166000 = P15_75585; ({ const Value t166001[] = {Value(0.0)}; invoke(t166000, NM(114), SITE(111481), t166001, uint32_t(1)); }); }); Value y_75598 = ({ const Value t166002 = P15_75585; ({ const Value t166003[] = {Value(21.4)}; invoke(t166002, NM(271), SITE(111482), t166003, uint32_t(1)); }); });
(void)({ const Value t166004[] = {K_75582, x_75597, y_75598, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_75595))), 6.0))) * num(get(T5_75584, NM(265), SITE(111483))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75588, NM(224), SITE(111484))}; call(G.glow3_2514, undefined, t166004, uint32_t(6)); });
Value g_75599 = ({ const Value t166005 = c2_75589; ({ const Value t166006[] = {x_75597, y_75598, add(x_75597, Value((k_75596 * 240.0))), y_75598}; invoke(t166005, NM(295), SITE(111485), t166006, uint32_t(4)); }); });
(void)({ const Value t166007 = g_75599; ({ const Value t166008[] = {Value(0.0), ({ const Value t166009 = K_75582; ({ const Value t166010[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_75588, NM(224), SITE(111486)))))}; invoke(t166009, NM(263), SITE(111487), t166010, uint32_t(2)); }); })}; invoke(t166007, NM(45), SITE(111488), t166008, uint32_t(2)); }); });
(void)({ const Value t166011 = g_75599; ({ const Value t166012[] = {Value(1.0), ({ const Value t166013 = K_75582; ({ const Value t166014[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t166013, NM(263), SITE(111489), t166014, uint32_t(2)); }); })}; invoke(t166011, NM(45), SITE(111490), t166012, uint32_t(2)); }); });
(void)({ const Value t166015 = g_75599; set(c2_75589, NM(27), t166015, SITE(111491)); t166015; });
(void)({ const Value t166016 = c2_75589; invoke(t166016, NM(180), SITE(111492), nullptr, uint32_t(0)); });
(void)({ const Value t166017 = c2_75589; ({ const Value t166018[] = {x_75597, Value((num(y_75598) - 1.0))}; invoke(t166017, NM(187), SITE(111493), t166018, uint32_t(2)); }); });
(void)({ const Value t166019 = c2_75589; ({ const Value t166020[] = {add(x_75597, Value((k_75596 * 240.0))), Value((num(y_75598) - 11.0))}; invoke(t166019, NM(186), SITE(111494), t166020, uint32_t(2)); }); });
(void)({ const Value t166021 = c2_75589; ({ const Value t166022[] = {add(x_75597, Value((k_75596 * 240.0))), add(y_75598, Value(9.0))}; invoke(t166021, NM(186), SITE(111495), t166022, uint32_t(2)); }); });
(void)({ const Value t166023 = c2_75589; ({ const Value t166024[] = {x_75597, add(y_75598, Value(1.0))}; invoke(t166023, NM(186), SITE(111496), t166024, uint32_t(2)); }); });
(void)({ const Value t166025 = c2_75589; invoke(t166025, NM(182), SITE(111497), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81617
Value w12233(const Call& c) { (void)c;     Value __75666 = c[0]; Value e_75667 = c[1]; 
return listed({Value(((-140.0) + (num(e_75667) * 28.0))), Value(16.4)});
}
// function 81774
Value w12249(const Call& c) { (void)c;   const Value K_75783 = c.fn->held_()[0]; const Value i_75784 = c.fn->held_()[1];   
{ double e_75794 = 0.0;
for (; (e_75794 < 10.0); (e_75794 = (e_75794 + 1.0))) {
(void)({ double t166623 = ({ double t166619 = ({ double t166617 = (num(get(i_75784, NM(78), SITE(111819))) - 28.0); (t166617 + (e_75794 * 6.0)); }); (t166619 + (1.6 * std::sin(({ double t166618 = (num(get(K_75783, NM(154), SITE(111820))) * 0.13); (t166618 + (e_75794 * 2.0)); })))); }); double t166624 = (num(get(i_75784, NM(139), SITE(111821))) - 1.6); Value t166625 = ({ Value t166620 = get(i_75784, NM(137), SITE(111822)); add(t166620, Value(e_75794)); }); double t166626 = ((std::cos(({ double t166621 = (num(get(K_75783, NM(154), SITE(111823))) * 0.13); (t166621 + (e_75794 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3032(K_75783, Value(t166623), Value(t166624), t166625, Value(t166626), (truthy(Jmod(e_75794, 3.0)) ? Value(({ double t166622 = (num(get(K_75783, NM(154), SITE(111824))) * 2.2); (t166622 + e_75794); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t166627 = K_75783; ({ const Value t166628[] = {TX(8111), add(get(i_75784, NM(78), SITE(111825)), Value(33.0)), Value((num(get(i_75784, NM(139), SITE(111826))) - 1.0)), made(SHAPE(1855), {Value((-1.0)), get(K_75783, NM(154), SITE(111827)), TX(8250)})}; invoke(t166627, NM(1087), SITE(111828), t166628, uint32_t(4)); }); });
(void)({ const Value t166629 = K_75783; ({ const Value t166630[] = {TX(8111), add(get(i_75784, NM(78), SITE(111829)), Value(35.6)), Value((num(get(i_75784, NM(139), SITE(111830))) - 0.6)), made(SHAPE(1856), {Value(1.0), add(get(K_75783, NM(154), SITE(111831)), Value(2.0)), TX(8251), Value(0.8)})}; invoke(t166629, NM(1087), SITE(111832), t166630, uint32_t(4)); }); });
return undefined;
}
// woolstore 82095
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_76019 = c[0]; Value i_76020 = c[1]; Value T5_76021 = c[2]; 
Value P15_76022 = ({ const Value t167424[] = {K_76019, T5_76021, ({ const Value t167425[] = {T5_76021}; call(G.flip_2630, undefined, t167425, uint32_t(1)); })}; call(G.P02_2627, undefined, t167424, uint32_t(3)); }); const Value t167426 = T5_76021; needObject(t167426); Value r_76023 = get(t167426, NM(158), SITE(112297));
(void)({ const Value t167427 = P15_76022; ({ const Value t167428[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t167429 = T5_76021; ({ const Value t167430[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t167429, NM(270), SITE(112298), t167430, uint32_t(1)); }); })}; invoke(t167427, NM(113), SITE(112299), t167428, uint32_t(5)); }); });
(void)({ const Value t167431 = P15_76022; ({ const Value t167432[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t167433 = T5_76021; ({ const Value t167434[] = {({ Value t167436 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t167436, double(i32((num(({ const Value t167435[] = {Value(1.0)}; call(r_76023, undefined, t167435, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167433, NM(270), SITE(112300), t167434, uint32_t(1)); }); })}; invoke(t167431, NM(275), SITE(112301), t167432, uint32_t(2)); }); });
(void)({ const Value t167437 = P15_76022; ({ const Value t167438[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t167439[] = {K_76019, Value(0.5)}; call(G.shade6_2629, undefined, t167439, uint32_t(2)); })}; invoke(t167437, NM(113), SITE(112302), t167438, uint32_t(5)); }); });
(void)({ const Value t167440 = P15_76022; ({ const Value t167441[] = {TX(8257), Value(0.0), Value(4.4), Value(1.1), ({ const Value t167442 = K_76019; ({ const Value t167443[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t167442, NM(263), SITE(112303), t167443, uint32_t(2)); }); })}; invoke(t167440, NM(39), SITE(112304), t167441, uint32_t(5)); }); });
(void)({ const Value t167444 = P15_76022; ({ const Value t167445[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167446[] = {K_76019, Value(0.3)}; call(G.pane3_2512, undefined, t167446, uint32_t(2)); })}; invoke(t167444, NM(113), SITE(112305), t167445, uint32_t(5)); }); });
(void)({ const Value t167447 = P15_76022; ({ const Value t167448[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167449[] = {K_76019, Value(0.6)}; call(G.pane3_2512, undefined, t167449, uint32_t(2)); })}; invoke(t167447, NM(113), SITE(112306), t167448, uint32_t(5)); }); });
{ double e_76024 = 0.0;
for (; (e_76024 < 7.0); (e_76024 = (e_76024 + 1.0))) {
(void)({ const Value t167451 = P15_76022; ({ const Value t167452[] = {listed({listed({Value(((-15.0) + (Jmod(e_76024, 4.0) * 1.4))), Value((double(i32(e_76024) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_76024, 4.0) * 1.4))), Value((double(i32(e_76024) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t167453 = T5_76021; ({ const Value t167454[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t167453, NM(270), SITE(112307), t167454, uint32_t(1)); }); })}; invoke(t167451, NM(513), SITE(112308), t167452, uint32_t(2)); }); });
} }
(void)({ const Value t167455 = P15_76022; ({ const Value t167456[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t167457 = T5_76021; ({ const Value t167458[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t167457, NM(270), SITE(112309), t167458, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_76021, NM(265), SITE(112310))))))}; invoke(t167455, NM(276), SITE(112311), t167456, uint32_t(3)); }); });
(void)({ const Value t167459[] = {K_76019, ({ const Value t167460[] = {K_76019, get(i_76020, NM(137), SITE(112312))}; call(G.day10_2419, undefined, t167460, uint32_t(2)); }), Value(function(w12281, "", 0, {K_76019, i_76020, P15_76022}, 2))}; call(G.show_2421, undefined, t167459, uint32_t(3)); });
return undefined;
}
// grapepickers 82168
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value K_76070 = c[0]; Value q2_76071 = c[1]; Value T5_76072 = c[2]; 
Value f3_76073 = get(T5_76072, NM(182), SITE(112378));
{ double j_76075 = 0.0;
for (; (j_76075 < 4.0); (j_76075 = (j_76075 + 1.0))) {
(void)({ const Value t167537 = K_76070; ({ const Value t167538[] = {Value(({ double t167539 = (num(get(q2_76071, NM(78), SITE(112379))) - 6.0); (t167539 + (j_76075 * 3.2)); })), ({ Value t167540 = get(q2_76071, NM(139), SITE(112380)); add(t167540, Value(double(i32(j_76075) & i32(1.0)))); }), ({ Obj* t167541 = object(5); copyInto(t167541, ({ const Value t167542 = K_76070; ({ const Value t167543[] = {({ Value t167544 = get(q2_76071, NM(141), SITE(112381)); add(t167544, Value(j_76075)); })}; invoke(t167542, NM(379), SITE(112382), t167543, uint32_t(1)); }); })); t167541->put(NM(144), TX(951)); t167541->put(NM(145), Value((truthy(double(i32(j_76075) & i32(1.0))) ? (-1.0) : 1.0))); t167541->put(NM(104), Value(1.0)); t167541->put(NM(105), ({ Value t167545 = listed({TX(8144), TX(8114), TX(8258)}); element(t167545, Jmod(j_76075, 3.0)); })); Value{t167541}; })}; invoke(t167537, NM(157), SITE(112383), t167538, uint32_t(3)); }); });
} }
Value P15_76074 = ({ const Value t167546[] = {K_76070, get(T5_76072, NM(7), SITE(112384)), get(T5_76072, NM(8), SITE(112385)), get(T5_76072, NM(265), SITE(112386)), get(T5_76072, NM(269), SITE(112387))}; call(G.pen5_2513, undefined, t167546, uint32_t(5)); });
{ double e_76076 = 0.0;
for (; (e_76076 < 5.0); (e_76076 = (e_76076 + 1.0))) {
{
(void)({ const Value t167548 = P15_76074; ({ const Value t167549[] = {Value((4.6 + (Jmod(e_76076, 3.0) * 0.72))), Value((double(i32((e_76076 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t167550[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_76073, undefined, t167550, uint32_t(1)); })}; invoke(t167548, NM(113), SITE(112388), t167549, uint32_t(5)); }); });
(void)({ const Value t167551 = P15_76074; ({ const Value t167552[] = {({ const Value t167553[] = {Value(double(i32(num(({ Value t167554 = get(q2_76071, NM(141), SITE(112389)); add(t167554, Value(e_76076)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_76076, 3.0) * 0.72))), Value(((double(i32((e_76076 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t167553, uint32_t(7)); }), ({ const Value t167555[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_76073, undefined, t167555, uint32_t(1)); }), Value(false)}; invoke(t167551, NM(275), SITE(112390), t167552, uint32_t(3)); }); });
}
} }
(void)({ const Value t167556 = K_76070; ({ const Value t167557[] = {made(SHAPE(462), {TX(1881), add(get(q2_76071, NM(78), SITE(112391)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8259), Value(0.0), Value(1.0), Value(true)}), get(q2_76071, NM(139), SITE(112392)), Value(function(w12289, "", 1, {q2_76071, K_76070}, 2))}; invoke(t167556, NM(1513), SITE(112393), t167557, uint32_t(3)); }); });
return undefined;
}
// species 82871
Value w12355(const Call& c) { (void)c;     Value r_76381 = c[0]; 
return (less(r_76381, Value(0.3), 0) ? listed({TX(2060), Value(6.0), Value(10.0)}) : (less(r_76381, Value(0.56), 0) ? listed({TX(8274), Value(2.6), Value(4.6)}) : (less(r_76381, Value(0.74), 0) ? listed({TX(8142), Value(9.0), Value(16.0)}) : (less(r_76381, Value(0.9), 0) ? listed({TX(2059), Value(6.0), Value(10.0)}) : listed({TX(97), Value(1.0), Value(2.2)})))));
}
// room3 83942
Value w12421(const Call& c) { (void)c;     Value K_76528 = c[0]; Value X_76529 = c[1]; Value w_76530 = c[2]; 
return ({ const Value t168573 = ({ const Value t168569 = K_76528; ({ const Value t168570[] = {X_76529, add(Value(9.0), w_76530)}; invoke(t168569, NM(332), SITE(112994), t168570, uint32_t(2)); }); }); !truthy(t168573) ? t168573 : Value(!truthy(({ const Value t168571 = get(K_76528, NM(218), SITE(112995)); ({ const Value t168572[] = {Value(function(w12422, "", 1, {X_76529, w_76530}, 2))}; invoke(t168571, NM(56), SITE(112996), t168572, uint32_t(1)); }); }))); });
}
// begin 85081
Value w12510(const Call& c) { Globals& G = *now_; (void)c;     Value K_76807 = c[0]; Value i_76808 = c[1]; Value T5_76809 = c[2]; 
(void)({ const double t169107 = 0.9; set(get(K_76807, NM(160), SITE(113279)), NM(183), Value(t169107), SITE(113280)); t169107; });
return ({ const Value t169108[] = {K_76807, get(T5_76809, NM(114), SITE(113281)), add(get(T5_76809, NM(8), SITE(113282)), Value(1.0)), get(T5_76809, NM(265), SITE(113283)), get(T5_76809, NM(49), SITE(113284))}; call(G.pen5_2513, undefined, t169108, uint32_t(5)); });
}
// liveoak 85155
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76881 = c[0]; 
Value m3_76882 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_76884 = 0.0;
for (; (i_76884 < 7.0); (i_76884 = (i_76884 + 1.0))) {
{
double u_76885 = (((i_76884 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169201 = m3_76882; ({ const Value t169202[] = {({ const Value t169203[] = {Value(({ double t169204 = (num(s2_76881) * 13.0); (t169204 + i_76884); })), Value((u_76885 * 0.56)), Value(((0.6 - ((0.1 * u_76885) * u_76885)) + (0.06 * num(({ const Value t169205[] = {s2_76881, Value(i_76884)}; call(G.hash_260, undefined, t169205, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2527, undefined, t169203, uint32_t(7)); })}; invoke(t169201, NM(2), SITE(113347), t169202, uint32_t(1)); }); });
}
} }
(void)({ const Value t169206 = m3_76882; ({ const Value t169207[] = {({ const Value t169208[] = {s2_76881, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2527, undefined, t169208, uint32_t(7)); })}; invoke(t169206, NM(2), SITE(113348), t169207, uint32_t(1)); }); });
{ double i_76886 = 0.0;
for (; (i_76886 < 13.0); (i_76886 = (i_76886 + 1.0))) {
{
double x_76887 = ({ double t169211 = ((((i_76886 / 12.0) * 2.0) - 1.0) * 0.62); (t169211 + (0.04 * (num(({ const Value t169210[] = {s2_76881, Value(i_76886), Value(8.0)}; call(G.hash_260, undefined, t169210, uint32_t(3)); })) - 0.5))); }); double y_76888 = (0.5 - (0.06 * num(({ const Value t169212[] = {s2_76881, Value(i_76886), Value(6.0)}; call(G.hash_260, undefined, t169212, uint32_t(3)); })))); double L3_76889 = (0.1 + (0.16 * num(({ const Value t169213[] = {s2_76881, Value(i_76886), Value(5.0)}; call(G.hash_260, undefined, t169213, uint32_t(3)); }))));
(void)({ const Value t169214 = m3_76882; ({ const Value t169215[] = {listed({listed({Value((x_76887 - 0.014)), Value(y_76888)}), listed({Value((x_76887 - 0.01)), Value((y_76888 - (L3_76889 * 0.6)))}), listed({Value(x_76887), Value((y_76888 - L3_76889))}), listed({Value((x_76887 + 0.012)), Value((y_76888 - (L3_76889 * 0.5)))}), listed({Value((x_76887 + 0.014)), Value(y_76888)})})}; invoke(t169214, NM(2), SITE(113349), t169215, uint32_t(1)); }); });
}
} }
Value g_76883 = ({ const Value t169216[] = {m3_76882}; call(G.many3_2523, undefined, t169216, uint32_t(1)); });
(void)({ const Value t169217 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_76883, NM(230), t169217, SITE(113350)); t169217; });
(void)({ const double t169218 = 24.0; set(g_76883, NM(1459), Value(t169218), SITE(113351)); t169218; });
(void)({ const Value t169219 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_76883, NM(363), t169219, SITE(113352)); t169219; });
return g_76883;
}
// function 86104
Value w12590(const Call& c) { (void)c;   const Value a2_77332 = c.fn->held_()[0]; const Value w_77333 = c.fn->held_()[1]; const Value h4_77334 = c.fn->held_()[2];  Value __77336 = c[0]; Value e_77337 = c[1]; 
return listed({listed({Value(({ double t170561 = (num(a2_77332) - (num(w_77333) * 0.5)); (t170561 + ((num(e_77337) * num(w_77333)) / 6.0)); })), Value((2.5 * num(h4_77334)))}), listed({Value(({ double t170562 = (num(a2_77332) - (num(w_77333) * 0.16)); (t170562 + (((num(e_77337) * num(w_77333)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_77334)))})});
}
// gatoreyes 86913
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value K_77909 = c[0]; Value q2_77910 = c[1]; Value T5_77911 = c[2]; 
const Value t172358 = K_77909; needObject(t172358); Value c2_77912 = get(t172358, NM(160), SITE(115237)); Value css12_77913 = get(t172358, NM(263), SITE(115238)); Value L3_77914 = get(t172358, NM(192), SITE(115239)); Value lev_77915 = ({ const Value t172359[] = {K_77909, get(q2_77910, NM(78), SITE(115240))}; call(G.lev__2798, undefined, t172359, uint32_t(2)); }); double a2_77916 = ({ Value t172362 = ({ const Value t172360[] = {get(L3_77914, NM(224), SITE(115241)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t172360, uint32_t(3)); }); (num(t172362) * ((std::fabs(({ Value t172361 = get(K_77909, NM(78), SITE(115242)); (num(t172361) - num(get(q2_77910, NM(78), SITE(115243)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_77916 < 0.02)) {
return undefined;
}
{ double j_77917 = 0.0;
for (; (j_77917 < 5.0); (j_77917 = (j_77917 + 1.0))) {
{
double z_77918 = (num(({ Value t172364 = get(q2_77910, NM(139), SITE(115244)); add(t172364, Value((2.0 * j_77917))); })) - 4.0); double X_77919 = ({ double t172367 = (num(get(q2_77910, NM(78), SITE(115245))) - 10.0); (t172367 + (22.0 * num(({ const Value t172365 = T5_77911; ({ const Value t172366[] = {Value(j_77917)}; invoke(t172365, NM(158), SITE(115246), t172366, uint32_t(1)); }); })))); }); double m3_77920 = ({ Value t172368 = get(K_77909, NM(202), SITE(115247)); (num(t172368) / num(add(Value(z_77918), get(K_77909, NM(314), SITE(115248))))); }); Value x_77921 = ({ const Value t172369 = K_77909; ({ const Value t172370[] = {Value(X_77919), Value(z_77918)}; invoke(t172369, NM(323), SITE(115249), t172370, uint32_t(2)); }); }); double y_77922 = (num(({ const Value t172371 = K_77909; ({ const Value t172372[] = {lev_77915, Value(z_77918)}; invoke(t172371, NM(324), SITE(115250), t172372, uint32_t(2)); }); })) - (0.14 * m3_77920)); double dim15_77923 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t172373 = (num(get(K_77909, NM(154), SITE(115251))) * 0.23); (t172373 + (j_77917 * 1.9)); }))) * 6.0))));
for (Walk t172374(listed({Value((-0.13)), Value(0.13)})); t172374.next();) { Value d_77924 = t172374.now();
{
(void)({ const Value t172376 = ({ const Value t172375[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_77916 * dim15_77923))}; call(css12_77913, undefined, t172375, uint32_t(2)); }); set(c2_77912, NM(27), t172376, SITE(115252)); t172376; });
(void)({ const Value t172377 = c2_77912; invoke(t172377, NM(180), SITE(115253), nullptr, uint32_t(0)); });
(void)({ const Value t172378 = c2_77912; ({ const Value t172379[] = {add(x_77921, Value(((num(d_77924) * m3_77920) * 1.4))), Value(y_77922), Value(Jmax(1.0, (0.06 * m3_77920))), Value(0.0), Value(G.TAU43_2746)}; invoke(t172378, NM(196), SITE(115254), t172379, uint32_t(5)); }); });
(void)({ const Value t172380 = c2_77912; invoke(t172380, NM(182), SITE(115255), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// gatorfloat 86952
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value K_77944 = c[0]; Value q2_77945 = c[1]; Value T5_77946 = c[2]; 
Value lev_77947 = (truthy(get(({ Value t172441 = get(K_77944, NM(400), SITE(115295)); element(t172441, get(K_77944, NM(401), SITE(115296))); }), NM(3115), SITE(115297))) ? ({ const Value t172440[] = {K_77944, get(q2_77945, NM(78), SITE(115294))}; call(G.lev__2798, undefined, t172440, uint32_t(2)); }) : Value(0.0)); Value z_77948 = get(q2_77945, NM(139), SITE(115298)); double m3_77949 = ({ Value t172442 = get(K_77944, NM(202), SITE(115299)); (num(t172442) / num(add(z_77948, get(K_77944, NM(314), SITE(115300))))); }); Value y_77950 = add(lev_77947, Value((0.05 * std::sin((num(get(K_77944, NM(154), SITE(115301))) * 1.2))))); Value P15_77951 = ({ const Value t172443[] = {K_77944, ({ const Value t172444 = K_77944; ({ const Value t172445[] = {({ Value t172446 = get(q2_77945, NM(78), SITE(115302)); add(t172446, Value((2.0 * std::sin((num(get(K_77944, NM(154), SITE(115303))) * 0.07))))); }), z_77948}; invoke(t172444, NM(323), SITE(115304), t172445, uint32_t(2)); }); }), ({ const Value t172447 = K_77944; ({ const Value t172448[] = {y_77950, z_77948}; invoke(t172447, NM(324), SITE(115305), t172448, uint32_t(2)); }); }), Value((m3_77949 * 1.15)), get(T5_77946, NM(269), SITE(115306))}; call(G.pen5_2513, undefined, t172443, uint32_t(5)); }); Value pink_77952 = ({ const Value t172449 = T5_77946; ({ const Value t172450[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t172449, NM(182), SITE(115307), t172450, uint32_t(1)); }); });
(void)({ const Value t172451 = P15_77951; ({ const Value t172452[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_77952}; invoke(t172451, NM(513), SITE(115308), t172452, uint32_t(2)); }); });
(void)({ const Value t172453 = P15_77951; ({ const Value t172454[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t172455 = T5_77946; ({ const Value t172456[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t172455, NM(182), SITE(115309), t172456, uint32_t(1)); }); }), Value(false)}; invoke(t172453, NM(275), SITE(115310), t172454, uint32_t(3)); }); });
(void)({ const Value t172457 = P15_77951; ({ const Value t172458[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t172459 = K_77944; ({ const Value t172460[] = {G.BLACK14_2749}; invoke(t172459, NM(263), SITE(115311), t172460, uint32_t(1)); }); }), Value(false)}; invoke(t172457, NM(262), SITE(115312), t172458, uint32_t(5)); }); });
(void)({ const Value t172461 = K_77944; ({ const Value t172462[] = {TX(1328), Value((num(({ Value t172463 = get(q2_77945, NM(78), SITE(115313)); add(t172463, Value((2.0 * std::sin((num(get(K_77944, NM(154), SITE(115314))) * 0.07))))); })) - 0.3)), z_77948, made(SHAPE(1882), {({ const Value t172464 = P15_77951; ({ const Value t172465[] = {Value(0.66)}; invoke(t172464, NM(271), SITE(115315), t172465, uint32_t(1)); }); }), Value(1.0), TX(8498), Value(0.72)})}; invoke(t172461, NM(1087), SITE(115316), t172462, uint32_t(4)); }); });
return undefined;
}
// function 88298
Value w12749(const Call& c) { (void)c;     Value __78405 = c[0]; Value e_78406 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_78406), 4.0) * 5.5))), Value(((num(e_78406) * 3.4) + 2.0))});
}
// function 89091
Value w12823(const Call& c) { (void)c;     Value __78960 = c[0]; Value e_78961 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_78961)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_78961) * 8.0)))}), listed({Value((truthy(double(i32(num(e_78961)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_78961) * 8.0)))})});
}
// function 89851
Value w12906(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79414 = c.fn->held_()[0]; const Value sd_79415 = c.fn->held_()[1];  Value b_79417 = c[0]; Value X02_79418 = c[1]; 
if (truthy(({ const Value t176842 = ({ const Value t176840 = ({ const Value t176838 = ({ const Value t176836[] = {K_79414, add(X02_79418, Value(72.0))}; call(G.isCity_2881, undefined, t176836, uint32_t(2)); }); !truthy(t176838) ? t176838 : ({ const Value t176837[] = {K_79414, add(X02_79418, Value(72.0)), Value(150.0)}; call(G.inTown_2880, undefined, t176837, uint32_t(3)); }); }); !truthy(t176840) ? t176840 : Value(equal(({ const Value t176839[] = {sd_79415, b_79417}; call(G.kindOf5_2879, undefined, t176839, uint32_t(2)); }), TX(8557))); }); !truthy(t176842) ? t176842 : ({ const Value t176841[] = {K_79414, add(X02_79418, Value(72.0)), Value(40.0)}; call(G.free_2883, undefined, t176841, uint32_t(3)); }); }))) {
(void)f3139(K_79414, b_79417);
}
return undefined;
}
// function 90763
Value w12974(const Call& c) { (void)c;     Value e_79557 = c[0]; 
return Value(less(get(get(e_79557, NM(151), SITE(117902)), NM(134), SITE(117903)), Value(0.2), 0));
}
// ink 91340
Value w13030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t177367 = c[0]; if (t177367.undef()) t177367 = Value(0.34); Value a2_79752 = t177367; 
(void)({ Value t177370 = get(self, NM(160), SITE(118140)); ({ const Value t177369 = ({ const Value t177368[] = {(truthy(get(self, NM(146), SITE(118139))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_79752}; call(G.css3_2960, undefined, t177368, uint32_t(2)); }); set(t177370, NM(179), t177369, SITE(118141)); t177369; }); });
(void)({ Value t177372 = get(self, NM(160), SITE(118143)); ({ const double t177371 = (0.8 * num(get(self, NM(1881), SITE(118142)))); set(t177372, NM(183), Value(t177371), SITE(118144)); t177371; }); });
return undefined;
}
// kept 91460
Value w13041(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2973, NM(198), SITE(118241)), G.sum_2974});
}
// stack 91613
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79912 = c[0]; Value w_79913 = c[1]; Value h4_79914 = c[2]; Value sd_79915 = c[3]; 
double n3_79916 = Jmax(2.0, Jround((num(h4_79914) / 10.0))); double hh_79917 = (num(h4_79914) / n3_79916);
{ Box* i_79918 = box(Value(0.0));
for (bool t177670 = false;; t177670 = true) { if (t177670) { i_79918 = box(i_79918->v); (i_79918->v = Value((num(i_79918->v) + 1.0)));
 } if (!less(i_79918->v, Value(n3_79916), 0)) break;
{
double W9_79920 = (num(w_79913) * (0.66 + (0.3 * num(f13060(1.0, sd_79915, i_79918))))); double x_79921 = ({ double t177671 = (num(w_79913) - W9_79920); (t177671 * (num(f13060(2.0, sd_79915, i_79918)) - 0.5)); }); Value q2_79922 = ({ Value t177672 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2969, 4.0)}); element(t177672, double(i32((num(f13060(3.0, sd_79915, i_79918)) * 5.0)) | i32(0.0))); });
(void)({ const Value t177673 = B13_79912; ({ const Value t177674[] = {Value((x_79921 - (W9_79920 / 2.0))), Value((num(i_79918->v) * hh_79917)), Value(W9_79920), Value((hh_79917 - 0.7)), q2_79922}; invoke(t177673, NM(113), SITE(118297), t177674, uint32_t(5)); }); });
(void)({ const Value t177675 = B13_79912; ({ const Value t177676[] = {Value(((x_79921 - (W9_79920 / 2.0)) + 0.7)), Value(((x_79921 + (W9_79920 / 2.0)) - 0.7)), Value(((num(i_79918->v) * hh_79917) + 0.8)), Value(((num(add(i_79918->v, Value(1.0))) * hh_79917) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_79915, i_79918->v), Value(0.66)}; invoke(t177675, NM(1643), SITE(118298), t177676, uint32_t(10)); }); });
if (less(f13060(4.0, sd_79915, i_79918), Value(0.7), 0)) {
(void)({ const Value t177677 = B13_79912; ({ const Value t177678[] = {Value((x_79921 - (W9_79920 / 2.0))), Value(((num(add(i_79918->v, Value(1.0))) * hh_79917) - 0.8)), Value((W9_79920 * (0.4 + (0.6 * num(f13060(5.0, sd_79915, i_79918)))))), Value(1.5), add(sd_79915, i_79918->v)}; invoke(t177677, NM(72), SITE(118299), t177678, uint32_t(5)); }); });
}
if (less(f13060(6.0, sd_79915, i_79918), Value(0.3), 0)) {
(void)({ const Value t177679 = B13_79912; ({ const Value t177680[] = {Value((x_79921 + (W9_79920 * 0.2))), Value(((num(i_79918->v) * hh_79917) + 1.0)), Value((W9_79920 * 0.2)), Value((hh_79917 - 3.0)), ({ const Value t177681 = B13_79912; ({ const Value t177682[] = {G.ROSE_2964, Value(0.5), Value(0.3)}; invoke(t177681, NM(132), SITE(118300), t177682, uint32_t(3)); }); }), Value(0.0)}; invoke(t177679, NM(113), SITE(118301), t177680, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t177683[] = {B13_79912, Value((num(w_79913) * 0.5)), h4_79914, sd_79915}; call(G.roofing_2978, undefined, t177683, uint32_t(4)); });
return undefined;
}
// more 93349
Value w13212(const Call& c) { (void)c;     Value K_80593 = c[0]; Value Q6_80594 = c[1]; Value U2_80595 = c[2]; 
return f3276(K_80593, Q6_80594, 57.4, U2_80595);
}
// round7 94436
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80671 = c[0]; Value r_80672 = c[1]; 
(void)({ const Value t179285 = c2_80671; invoke(t179285, NM(180), SITE(119213), nullptr, uint32_t(0)); });
(void)({ const Value t179286 = c2_80671; ({ const Value t179287[] = {Value(0.0), Value(0.0), r_80672, Value(0.0), Value(G.TAU49_3064)}; invoke(t179286, NM(196), SITE(119214), t179287, uint32_t(5)); }); });
return undefined;
}
// quad 95187
Value w13288(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80835 = c.fn->held_()[0]; const Value p_80838 = c.fn->held_()[1]; const Value X_80836 = c.fn->held_()[2]; const Value G17_80837 = c.fn->held_()[3];  Value a2_80842 = c[0]; Value b_80843 = c[1]; Value h0_80844 = c[2]; Value h1_80845 = c[3]; Value col_80846 = c[4]; Value t179701 = c[5]; if (t179701.undef()) t179701 = Value(0.0); Value d0_80847 = t179701; Value t179702 = c[6]; if (t179702.undef()) t179702 = d0_80847; Value d1_80848 = t179702; Value t179703 = c[7]; if (t179703.undef()) t179703 = Value(0.5); Value ink2_80849 = t179703; 
const Value t179704 = K_80835; needObject(t179704); Value c2_80850 = get(t179704, NM(160), SITE(119401));
(void)({ const Value t179705 = c2_80850; invoke(t179705, NM(180), SITE(119402), nullptr, uint32_t(0)); });
(void)({ const Value t179706 = c2_80850; ({ Arr* t179707 = array(1); spread(t179707, f13287(a2_80842, h0_80844, d0_80847, K_80835, X_80836, G17_80837)); const Value t179707r = invoke(t179706, NM(187), SITE(119403), t179707->a, uint32_t(t179707->n)); keep(t179707); t179707r; }); });
(void)({ const Value t179708 = c2_80850; ({ Arr* t179709 = array(1); spread(t179709, f13287(b_80843, h0_80844, d1_80848, K_80835, X_80836, G17_80837)); const Value t179709r = invoke(t179708, NM(186), SITE(119404), t179709->a, uint32_t(t179709->n)); keep(t179709); t179709r; }); });
(void)({ const Value t179710 = c2_80850; ({ Arr* t179711 = array(1); spread(t179711, f13287(b_80843, h1_80845, d1_80848, K_80835, X_80836, G17_80837)); const Value t179711r = invoke(t179710, NM(186), SITE(119405), t179711->a, uint32_t(t179711->n)); keep(t179711); t179711r; }); });
(void)({ const Value t179712 = c2_80850; ({ Arr* t179713 = array(1); spread(t179713, f13287(a2_80842, h1_80845, d0_80847, K_80835, X_80836, G17_80837)); const Value t179713r = invoke(t179712, NM(186), SITE(119406), t179713->a, uint32_t(t179713->n)); keep(t179713); t179713r; }); });
(void)({ const Value t179714 = c2_80850; invoke(t179714, NM(185), SITE(119407), nullptr, uint32_t(0)); });
(void)({ const Value t179715 = col_80846; set(c2_80850, NM(27), t179715, SITE(119408)); t179715; });
(void)({ const Value t179716 = c2_80850; invoke(t179716, NM(182), SITE(119409), nullptr, uint32_t(0)); });
if (truthy(ink2_80849)) {
{
(void)({ const Value t179719 = ({ const Value t179717 = K_80835; ({ const Value t179718[] = {G.BLACK17_3090, ink2_80849}; invoke(t179717, NM(263), SITE(119410), t179718, uint32_t(2)); }); }); set(c2_80850, NM(179), t179719, SITE(119411)); t179719; });
(void)({ const double t179720 = 0.8; set(c2_80850, NM(183), Value(t179720), SITE(119412)); t179720; });
(void)({ const Value t179721 = c2_80850; invoke(t179721, NM(184), SITE(119413), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glowAt 96220
Value w13360(const Call& c) { (void)c;     Value K_81291 = c[0]; Value X_81292 = c[1]; Value Y_81293 = c[2]; Value r_81294 = c[3]; Value q2_81295 = c[4]; Value a2_81296 = c[5]; 
const Value t181093 = K_81291; needObject(t181093); Value c2_81297 = get(t181093, NM(160), SITE(120202)); Value g_81298 = ({ const Value t181094 = c2_81297; ({ const Value t181095[] = {X_81292, Y_81293, Value(0.0), X_81292, Y_81293, r_81294}; invoke(t181094, NM(44), SITE(120203), t181095, uint32_t(6)); }); });
(void)({ const Value t181096 = g_81298; ({ const Value t181097[] = {Value(0.0), ({ const Value t181098 = K_81291; ({ const Value t181099[] = {q2_81295, a2_81296}; invoke(t181098, NM(263), SITE(120204), t181099, uint32_t(2)); }); })}; invoke(t181096, NM(45), SITE(120205), t181097, uint32_t(2)); }); });
(void)({ const Value t181100 = g_81298; ({ const Value t181101[] = {Value(1.0), ({ const Value t181102 = K_81291; ({ const Value t181103[] = {q2_81295, Value(0.0)}; invoke(t181102, NM(263), SITE(120206), t181103, uint32_t(2)); }); })}; invoke(t181100, NM(45), SITE(120207), t181101, uint32_t(2)); }); });
(void)({ const Value t181104 = g_81298; set(c2_81297, NM(27), t181104, SITE(120208)); t181104; });
(void)({ const Value t181105 = c2_81297; ({ const Value t181106[] = {Value((num(X_81292) - num(r_81294))), Value((num(Y_81293) - num(r_81294))), Value((2.0 * num(r_81294))), Value((2.0 * num(r_81294)))}; invoke(t181105, NM(46), SITE(120209), t181106, uint32_t(4)); }); });
return undefined;
}
// drillhole 97031
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81592 = c[0]; Value i_81593 = c[1]; Value T5_81594 = c[2]; 
Value P15_81595 = ({ const Value t181796[] = {K_81592, i_81593, T5_81594}; call(G.begin2_3176, undefined, t181796, uint32_t(3)); }); Value mat5_81596 = ({ const Value t181797[] = {K_81592, T5_81594}; call(G.matOf_3193, undefined, t181797, uint32_t(2)); }); const Value t181798 = K_81592; needObject(t181798); Value c2_81597 = get(t181798, NM(160), SITE(120626)); Value L3_81598 = get(t181798, NM(192), SITE(120627)); Value time_81599 = get(t181798, NM(154), SITE(120628));
(void)({ const Value t181799 = P15_81595; ({ const Value t181800[] = {f3501(P15_81595, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t181799, NM(276), SITE(120629), t181800, uint32_t(3)); }); });
(void)({ const Value t181801 = P15_81595; ({ const Value t181802[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t181803[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81596, undefined, t181803, uint32_t(1)); })}; invoke(t181801, NM(113), SITE(120630), t181802, uint32_t(5)); }); });
(void)({ const Value t181808 = ({ const Value t181804 = K_81592; ({ const Value t181805[] = {({ const Value t181806 = K_81592; ({ const Value t181807[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_81598, NM(224), SITE(120631)))))}; invoke(t181806, NM(264), SITE(120632), t181807, uint32_t(3)); }); })}; invoke(t181804, NM(263), SITE(120633), t181805, uint32_t(1)); }); }); set(c2_81597, NM(27), t181808, SITE(120634)); t181808; });
(void)({ const Value t181809 = c2_81597; invoke(t181809, NM(180), SITE(120635), nullptr, uint32_t(0)); });
(void)({ const Value t181810 = c2_81597; ({ const Value t181811[] = {({ const Value t181812 = P15_81595; ({ const Value t181813[] = {Value(0.0)}; invoke(t181812, NM(114), SITE(120636), t181813, uint32_t(1)); }); }), ({ const Value t181814 = P15_81595; ({ const Value t181815[] = {Value((-0.1))}; invoke(t181814, NM(271), SITE(120637), t181815, uint32_t(1)); }); }), Value((5.0 * num(get(P15_81595, NM(265), SITE(120638))))), Value((0.9 * num(get(P15_81595, NM(265), SITE(120639))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181810, NM(181), SITE(120640), t181811, uint32_t(7)); }); });
(void)({ const Value t181816 = c2_81597; invoke(t181816, NM(182), SITE(120641), nullptr, uint32_t(0)); });
(void)({ const Value t181817 = c2_81597; invoke(t181817, NM(184), SITE(120642), nullptr, uint32_t(0)); });
const Value t181819 = listOf(({ const Value t181818[] = {add(time_81599, Value(Jmod(num(get(i_81593, NM(137), SITE(120643))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3179, undefined, t181818, uint32_t(3)); })); Value y_81600 = element(t181819, 0.0); Value b_81601 = add(Value(9.0), y_81600);
(void)({ const Value t181820 = P15_81595; ({ const Value t181821[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_81601, Value(2.0))})})}), null, Value(1.0)}; invoke(t181820, NM(276), SITE(120644), t181821, uint32_t(3)); }); });
(void)({ const Value t181822 = P15_81595; ({ const Value t181823[] = {listed({listed({Value((-1.4)), Value((num(b_81601) - 2.6))}), listed({Value((-1.6)), add(b_81601, Value(1.0))}), listed({Value((-1.4)), add(b_81601, Value(2.2)), Value(0.0), add(b_81601, Value(2.2))}), listed({Value(1.4), add(b_81601, Value(2.2)), Value(1.6), add(b_81601, Value(1.0))}), listed({Value(1.4), Value((num(b_81601) - 2.6))})}), ({ const Value t181824[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_81596, undefined, t181824, uint32_t(1)); })}; invoke(t181822, NM(513), SITE(120645), t181823, uint32_t(2)); }); });
(void)({ const Value t181825 = P15_81595; ({ const Value t181826[] = {Value(0.0), add(b_81601, Value(0.4)), Value(0.7), ({ const Value t181827[] = {K_81592, Value(0.3), G.CYAN2_3168}; call(G.pane3_2512, undefined, t181827, uint32_t(3)); }), Value(true)}; invoke(t181825, NM(262), SITE(120646), t181826, uint32_t(5)); }); });
(void)({ const Value t181828 = P15_81595; ({ const Value t181829[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t181830[] = {element(G.HULL4_3173, 1.0)}; call(mat5_81596, undefined, t181830, uint32_t(1)); })}; invoke(t181828, NM(113), SITE(120647), t181829, uint32_t(5)); }); });
(void)({ const Value t181831 = P15_81595; ({ const Value t181832[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t181833[] = {K_81592, Value(0.5)}; call(G.pane3_2512, undefined, t181833, uint32_t(2)); })}; invoke(t181831, NM(113), SITE(120648), t181832, uint32_t(5)); }); });
(void)({ const Value t181834 = P15_81595; ({ const Value t181835[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t181836[] = {K_81592, Value(0.6)}; call(G.pane3_2512, undefined, t181836, uint32_t(2)); })}; invoke(t181834, NM(113), SITE(120649), t181835, uint32_t(5)); }); });
(void)({ Value t181839 = ({ const Value t181837[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_81596, undefined, t181837, uint32_t(1)); }); f3499(K_81592, P15_81595, 28.0, Value(5.0), Value(2.4), Value(0.8), t181839, ({ const Value t181838[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_81596, undefined, t181838, uint32_t(1)); })); });
(void)({ const Value t181840[] = {K_81592, Value((num(get(i_81593, NM(78), SITE(120650))) - 9.0)), Value((num(get(i_81593, NM(139), SITE(120651))) - 2.0)), made(SHAPE(1346), {Value(1.0), TX(951)})}; call(G.who_3186, undefined, t181840, uint32_t(4)); });
return undefined;
}
// susuki 97683
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value d_81855 = c[0]; 
return ({ const Value t182368[] = {d_81855, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3234, undefined, t182368, uint32_t(5)); });
}
// function 97803
Value w13497(const Call& c) { (void)c;   const Value c2_81950 = c.fn->held_()[0];   
return ({ const Value t182571 = c2_81950; invoke(t182571, NM(182), SITE(121095), nullptr, uint32_t(0)); });
}
// function 99247
Value w13590(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82482 = c.fn->held_()[0]; const Value P15_82483 = c.fn->held_()[1]; const Value G17_82486 = c.fn->held_()[2]; const double n3_82489 = num(c.fn->held_()[3]); const Value X_82487 = c.fn->held_()[4];   
return ({ const Value t183421[] = {K_82482, P15_82483, Value((num(G17_82486) * 0.5)), Value((num(G17_82486) * 0.5)), Value((n3_82489 + 1.0)), X_82487}; call(G.townhouse2_3327, undefined, t183421, uint32_t(6)); });
}
// yukatas 102395
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K_83847 = c[0]; Value q2_83848 = c[1]; Value T5_83849 = c[2]; 
double n3_83850 = (2.0 + double(i32((num(({ const Value t187079 = T5_83849; ({ const Value t187080[] = {Value(3.0)}; invoke(t187079, NM(158), SITE(123410), t187080, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t187081[] = {K_83847, q2_83848, T5_83849, Value(n3_83850), Value(40.0), Value(0.7), Value(function(w13788, "", 4, {K_83847, q2_83848, T5_83849}, 2))}; call(G.walkers3_3392, undefined, t187081, uint32_t(7)); });
return undefined;
}
// plain7 103371
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value X_84389 = c[0]; Value z_84390 = c[1]; Value base10_84391 = c[2]; Value k_84392 = c[3]; Value sd_84393 = c[4]; 
Value n3_84394 = ({ const Value t188566[] = {sd_84393, k_84392, X_84389, Value(((num(z_84390) * 0.42) + 230.0)), Value(((num(z_84390) * 0.15) + 70.0)), Value(((num(z_84390) * 0.05) + 22.0))}; call(G.N34_3437, undefined, t188566, uint32_t(6)); }); double low9_84395 = ({ double t188567 = (num(base10_84391) - 0.8); (t188567 + ((Jmin(num(z_84390), 900.0) * 0.001) * num(n3_84394))); });
if (less(z_84390, Value(1500.0), 0)) {
return Value(low9_84395);
}
Value on13_84396 = ({ const Value t188568[] = {({ const Value t188569[] = {sd_84393, add(k_84392, Value(160.0)), Value((num(X_84389) / 11000.0))}; call(G.noise_261, undefined, t188569, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_259, undefined, t188568, uint32_t(3)); });
return Value((low9_84395 + ({ double t188572 = (num(on13_84396) * (less(z_84390, Value(2500.0), 0) ? 60.0 : (less(z_84390, Value(5000.0), 0) ? 230.0 : (less(z_84390, Value(9000.0), 0) ? 480.0 : (less(z_84390, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t188572 * ({ double t188571 = (0.2 + (1.0 * num(({ const Value t188570[] = {sd_84393, add(k_84392, Value(100.0)), X_84389, Value(((num(z_84390) * 0.24) + 500.0))}; call(G.ribs2_3439, undefined, t188570, uint32_t(4)); })))); (t188571 + (0.16 * num(n3_84394))); })); })));
}
// grow 104133
Value w13929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84523 = c[0]; 
while (less(get(self, NM(146), SITE(124301)), n3_84523, 2)) {
{
if (({ Value t188729 = ({ Value t188728 = get(self, NM(143), SITE(124302)); add(t188728, get(self, NM(146), SITE(124303))); }); less(t188729, lengthOf(get(self, NM(114), SITE(124304)), SITE(124305)), 3); })) {
(void)({ const Value t188730 = self; ({ const Value t188731[] = {Value(0.0), Value((G.BLOCK2_3467 * 4.0))}; invoke(t188730, NM(446), SITE(124306), t188731, uint32_t(2)); }); });
}
Value i_84524 = ({ Value t188732 = get(self, NM(143), SITE(124307)); add(t188732, get(self, NM(146), SITE(124308))); }); Value s2_84525 = ({ Value t188734 = get(self, NM(129), SITE(124309)); add(t188734, Value(({ Value t188733 = get(self, NM(146), SITE(124310)); (num(t188733) * G.STEP9_3466); }))); }); Value a0_84526 = ({ Value t188735 = get(self, NM(1425), SITE(124311)); element(t188735, (num(i_84524) - 1.0)); }); Value want_84527 = ({ const Value t188736 = self; ({ const Value t188737[] = {s2_84525}; invoke(t188736, NM(3163), SITE(124312), t188737, uint32_t(1)); }); }); Value was_84528 = ({ const Value t188738 = self; ({ const Value t188739[] = {Value((num(s2_84525) - G.STEP9_3466))}; invoke(t188738, NM(3163), SITE(124313), t188739, uint32_t(1)); }); }); Value k1_84529 = ({ const Value t188740[] = {({ Value t188741 = get(self, NM(1130), SITE(124314)); element(t188741, (num(i_84524) - 1.0)); }), a0_84526, want_84527, was_84528}; call(G.turn3_3472, undefined, t188740, uint32_t(4)); }); Value a2_84530 = add(a0_84526, Value((num(k1_84529) * G.STEP9_3466)));
(void)({ const Value t188742 = k1_84529; put(get(self, NM(1130), SITE(124315)), i_84524, t188742); t188742; });
(void)({ const Value t188743 = a2_84530; put(get(self, NM(1425), SITE(124316)), i_84524, t188743); t188743; });
(void)({ Value t188748 = get(self, NM(114), SITE(124318)); ({ const Value t188747 = ({ Value t188746 = ({ Value t188744 = get(self, NM(114), SITE(124317)); element(t188744, (num(i_84524) - 1.0)); }); add(t188746, Value(({ double t188745 = std::sin((num(add(a2_84530, a0_84526)) / 2.0)); (t188745 * G.STEP9_3466); }))); }); put(t188748, i_84524, t188747); t188747; }); });
(void)({ Value t188753 = get(self, NM(787), SITE(124320)); ({ const double t188752 = ({ Value t188751 = ({ Value t188749 = get(self, NM(787), SITE(124319)); element(t188749, (num(i_84524) - 1.0)); }); (num(t188751) - ({ double t188750 = std::cos((num(add(a2_84530, a0_84526)) / 2.0)); (t188750 * G.STEP9_3466); })); }); put(t188753, i_84524, Value(t188752)); t188752; }); });
({ const Value t188754 = self; const Value t188756 = get(t188754, NM(146), SITE(124321)); const double t188757 = (num(t188756) + 1.0); set(t188754, NM(146), Value(t188757), SITE(124322)); t188757; });
}
}
return undefined;
}
// function 105938
Value w14052(const Call& c) { (void)c;   const double f3_85032 = num(c.fn->held_()[0]);   
return Value(f3_85032);
}
// function 106833
Value w14152(const Call& c) { (void)c;   const Value f3_85660 = c.fn->held_()[0]; const Value b_85661 = c.fn->held_()[1];  Value i_85691 = c[0]; 
return Value((num(({ Value t190596 = element(f3_85660, i_85691); add(t190596, element(b_85661, i_85691)); })) / 2.0));
}
// function 108122
Value w14223(const Call& c) { (void)c;     Value q2_86101 = c[0]; 
return element(q2_86101, 2.0);
}
// function 109315
Value w14329(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86808 = c[0]; 
(void)({ const Value t193140 = K_86744; ({ const Value t193141[] = {add(a2_86808, Value(1.6)), Value(5.0)}; invoke(t193140, NM(54), SITE(126791), t193141, uint32_t(2)); }); });
(void)({ const Value t193142 = K_86744; ({ const Value t193143[] = {add(a2_86808, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3670, NM(3183), SITE(126792)), Value(0.75)}; invoke(t193142, NM(864), SITE(126793), t193143, uint32_t(6)); }); });
(void)({ const Value t193144 = K_86744; ({ const Value t193145[] = {add(a2_86808, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t193146[] = {get(G.C2_3670, NM(3183), SITE(126794)), Value(1.05)}; call(G.dim8_3669, undefined, t193146, uint32_t(2)); }), Value(0.9)}; invoke(t193144, NM(864), SITE(126795), t193145, uint32_t(6)); }); });
return undefined;
}
// florida 110700
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87026 = c[0]; 
return ({ Arr* t193583 = array(2); spread(t193583, (truthy(get(R5_87026, NM(3119), SITE(127073))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t193583, (truthy(get(R5_87026, NM(1607), SITE(127074))) ? G.FARS_3750 : Value(array()))); Value{t193583}; });
}
// field 111216
Value w14465(const Call& c) { (void)c; Value self = c.self;    Value P15_87441 = c[0]; Value top3_87442 = c[1]; Value put7_87443 = c[2]; 
return Value(function(w14466, "RING", 3, {}, 2));
}
// RING 111216
Value w14466(const Call& c) { (void)c;     Value P15_87441 = c[0]; Value top3_87442 = c[1]; Value put7_87443 = c[2]; 
{ double j_87444 = 1.0;
for (; ({ double t194311 = (j_87444 + 2.0); less(Value(t194311), lengthOf(P15_87441, SITE(127656)), 0); }); (j_87444 = (j_87444 + 1.0))) {
(void)({ const Value t194312[] = {element(P15_87441, j_87444), element(P15_87441, (j_87444 + 1.0)), listed({element(element(P15_87441, (j_87444 + 1.0)), 0.0), top3_87442}), listed({element(element(P15_87441, j_87444), 0.0), top3_87442})}; call(put7_87443, undefined, t194312, uint32_t(4)); });
} }
return undefined;
}
// function 111246
Value w14476(const Call& c) { (void)c;     Value f3_87489 = c[0]; 
return Value(((-num(get(f3_87489, NM(1698), SITE(127708)))) - 0.5));
}
// Q6 111493
Value f14529(Value A3_87816, Value B13_87817, Value col_87818, Value L3_87712, Value pt_87714, double h1_87809) { 
return ({ const Value t194928 = L3_87712; ({ const Value t194929[] = {({ const Value t194930[] = {element(A3_87816, 0.0), element(A3_87816, 1.0), element(A3_87816, 2.0)}; call(pt_87714, undefined, t194930, uint32_t(3)); }), ({ const Value t194931[] = {element(B13_87817, 0.0), element(B13_87817, 1.0), element(A3_87816, 2.0)}; call(pt_87714, undefined, t194931, uint32_t(3)); }), ({ const Value t194932[] = {element(B13_87817, 0.0), element(B13_87817, 1.0), Value(h1_87809)}; call(pt_87714, undefined, t194932, uint32_t(3)); }), ({ const Value t194933[] = {element(A3_87816, 0.0), element(A3_87816, 1.0), Value(h1_87809)}; call(pt_87714, undefined, t194933, uint32_t(3)); }), col_87818, Value(3.0)}; invoke(t194928, NM(1663), SITE(127893), t194929, uint32_t(6)); }); });
}
// function 111678
Value w14583(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88096 = c[0]; 
return add(({ const Value t195283[] = {f3_88096}; call(o_88084, undefined, t195283, uint32_t(1)); }), Value(e_88088));
}
// function 112182
Value w14691(const Call& c) { (void)c;     Value h4_88603 = c[0]; 
return add(get(h4_88603, NM(1714), SITE(128830)), Value(1.2));
}
// u 112212
Value w14694(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88631 = c.fn->held_()[0];  Value m3_88641 = c[0]; 
return Value(({ Value t196020 = ({ Value t196019 = get(d_88631, NM(7), SITE(128833)); add(t196019, Value(({ double t196018 = (num(m3_88641) - num(element(get(d_88631, NM(113), SITE(128834)), 0.0))); (t196018 * num(get(d_88631, NM(726), SITE(128835)))); }))); }); (num(t196020) / num(get(self, NM(3225), SITE(128836)))); }));
}
// recolour 113307
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88795 = c[0]; Value c2_88796 = c[1]; 
if (!truthy(get(c2_88796, NM(1791), SITE(129029)))) {
return undefined;
}
Value m3_88797 = construct(global(NM(423), SITE(129030)), nullptr, uint32_t(0));
for (Walk t196294(get(c2_88796, NM(1791), SITE(129031))); t196294.next();) { Value q2_88798 = t196294.now();
if (truthy(get(q2_88798, NM(160), SITE(129032)))) {
(void)({ const Value t196295 = m3_88797; ({ const Value t196296[] = {({ const Value t196297[] = {q2_88798}; call(G.key2_3826, undefined, t196297, uint32_t(1)); }), get(q2_88798, NM(160), SITE(129033))}; invoke(t196295, NM(200), SITE(129034), t196296, uint32_t(2)); }); });
}
}
for (Walk t196298(get(f3_88795, NM(204), SITE(129035))); t196298.next();) { Value s2_88799 = t196298.now();
for (Walk t196299(listed({s2_88799, get(s2_88799, NM(279), SITE(129036)), get(s2_88799, NM(1205), SITE(129037))})); t196299.next();) { Value q2_88800 = t196299.now();
if (truthy(q2_88800)) {
(void)({ const Value t196307 = ({ const Value t196306 = ({ const Value t196300 = m3_88797; ({ const Value t196301[] = {({ const Value t196302[] = {q2_88800}; call(G.key2_3826, undefined, t196302, uint32_t(1)); })}; invoke(t196300, NM(197), SITE(129038), t196301, uint32_t(1)); }); }); truthy(t196306) ? t196306 : (truthy(({ const Value t196305 = get(q2_88800, NM(1794), SITE(129042)); !truthy(t196305) ? t196305 : get(c2_88796, NM(1132), SITE(129043)); })) ? ({ const Value t196303 = c2_88796; ({ const Value t196304[] = {get(q2_88800, NM(1794), SITE(129039))}; invoke(t196303, NM(1132), SITE(129040), t196304, uint32_t(1)); }); }) : get(q2_88800, NM(160), SITE(129041))); }); set(q2_88800, NM(160), t196307, SITE(129044)); t196307; });
}
}
}
return undefined;
}
// step 113787
Value w14775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_88832 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_88838 = c[0]; Value pos_88839 = c[1]; Value phase2_88840 = c[2]; 
if ((less(pos_88839, Value((num(get(self, NM(1235), SITE(129091))) - 3.0)), 0) || less(phase2_88840, get(self, NM(2713), SITE(129092)), 0))) {
(void)({ const Value t196358 = self; invoke(t196358, NM(1062), SITE(129093), nullptr, uint32_t(0)); });
}
(void)({ const Value t196359 = pos_88839; set(self, NM(1235), t196359, SITE(129094)); t196359; });
(void)({ const Value t196360 = phase2_88840; set(self, NM(2713), t196360, SITE(129095)); t196360; });
(void)({ const Value t196361 = self; const Value t196363 = get(t196361, NM(153), SITE(129096)); const Value t196364 = add(t196363, dt_88838); set(t196361, NM(153), t196364, SITE(129097)); t196364; });
Value what_88841 = ({ const Value t196366 = ({ const Value t196365[] = {pos_88839, phase2_88840}; call(G.call_3841, undefined, t196365, uint32_t(2)); }); set(self, NM(116), t196366, SITE(129098)); t196366; }); Value Q6_88843 = ({ const Value t196367 = _Helper_88832->v; ({ const Value t196368[] = {what_88841, get(self, NM(153), SITE(129099)), pos_88839}; invoke(t196367, NM(530), SITE(129100), t196368, uint32_t(3)); }); }); Value P15_88844 = ({ const Value t196370 = self; Value t196369 = get(t196370, NM(794), SITE(129101)); if (!truthy(t196369)) { t196369 = Q6_88843; set(t196370, NM(794), t196369, SITE(129102)); } t196369; });
(void)({ const Value t196371 = get(Q6_88843, NM(202), SITE(129103)); set(self, NM(202), t196371, SITE(129104)); t196371; });
(void)({ const Value t196377 = made(SHAPE(2056), {({ const Value t196372 = listed({Value(0.0), Value(1.0)}); ({ const Value t196373[] = {Value(function(w14777, "", 1, {P15_88844, Q6_88843, dt_88838}, 2))}; invoke(t196372, NM(16), SITE(129105), t196373, uint32_t(1)); }); }), ({ const Value t196374 = listed({Value(0.0), Value(1.0)}); ({ const Value t196375[] = {Value(function(w14778, "", 1, {P15_88844, Q6_88843, dt_88838}, 2))}; invoke(t196374, NM(16), SITE(129106), t196375, uint32_t(1)); }); }), ({ const Value t196376[] = {get(P15_88844, NM(248), SITE(129107)), get(Q6_88843, NM(248), SITE(129108)), Value(f14776(8.0, dt_88838))}; call(G.mix8_3832, undefined, t196376, uint32_t(3)); })}); set(self, NM(794), t196377, SITE(129109)); t196377; });
bool flee_88845 = less(pos_88839, Value((num(get(self, NM(78), SITE(129110))) - 1.9)), 1); double so_88846 = ((equal(what_88841, TX(2523)) || flee_88845) ? 2.75 : 1.5); double ss_88847 = Jmax(3.4, num(add(pos_88839, Value(2.9)))); Value mo_88848 = ({ const Value t196378[] = {Value((so_88846 - num(get(self, NM(143), SITE(129111))))), Value(((-1.5) * num(dt_88838))), Value(((flee_88845 ? 3.4 : 1.5) * num(dt_88838)))}; call(G.clamp12_3831, undefined, t196378, uint32_t(3)); }); Value ms_88849 = ({ const Value t196379[] = {Value((ss_88847 - num(get(self, NM(78), SITE(129112))))), Value(((-1.2) * num(dt_88838))), Value((1.8 * num(dt_88838)))}; call(G.clamp12_3831, undefined, t196379, uint32_t(3)); });
(void)({ const Value t196380 = self; const Value t196382 = get(t196380, NM(143), SITE(129113)); const Value t196383 = add(t196382, mo_88848); set(t196380, NM(143), t196383, SITE(129114)); t196383; });
(void)({ const Value t196384 = self; const Value t196386 = get(t196384, NM(78), SITE(129115)); const Value t196387 = add(t196386, ms_88849); set(t196384, NM(78), t196387, SITE(129116)); t196387; });
(void)({ const Value t196390 = (((std::fabs(num(mo_88848)) + std::fabs(num(ms_88849))) > (0.3 * num(dt_88838))) ? ({ Value t196389 = ({ const Value t196388 = get(self, NM(142), SITE(129117)); truthy(t196388) ? t196388 : Value(0.0); }); add(t196389, Value((num(dt_88838) * 8.5))); }) : Value(0.0)); set(self, NM(142), t196390, SITE(129118)); t196390; });
(void)({ const bool t196391 = (std::fabs(num(mo_88848)) > (0.3 * num(dt_88838))); set(self, NM(115), Value(t196391), SITE(129119)); t196391; });
return undefined;
}
// florida 115466
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value K_89076 = c[0]; Value n3_89077 = c[1]; Value l_89078 = restArgs(c, 2); 
return ({ Arr* t196994 = array(2); t196994->push(K_89076); spread(t196994, l_89078); const Value t196994r = call(G.skyline3_6832, undefined, t196994->a, uint32_t(t196994->n)); keep(t196994); t196994r; });
}
// function 116672
Value w14997(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89939 = c[0]; 
return Value((less(X2_89936, Value((num(get(q2_89939, NM(78), SITE(131085))) - num(r_89937))), 1) && less(X2_89936, add(get(q2_89939, NM(76), SITE(131086)), r_89937), 0)));
}
// function 117885
Value w15184(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91153 = c[0]; 
return (truthy(({ const Value t201165 = self; ({ const Value t201166[] = {k_91153}; invoke(t201165, NM(1958), SITE(133435), t201166, uint32_t(1)); }); })) ? ({ const Value t201161 = self; ({ const Value t201162[] = {k_91153, Value(G.PIECE_3950), Value(10.0), ({ const Value t201163 = self; ({ const Value t201164[] = {k_91153}; invoke(t201163, NM(3266), SITE(133433), t201164, uint32_t(1)); }); }), Value(true)}; invoke(t201161, NM(3303), SITE(133434), t201162, uint32_t(5)); }); }) : null);
}
// function 118340
Value w15218(const Call& c) { (void)c;   const Value gl_91303 = c.fn->held_()[0];   
Value l_91328 = Value(array()); double n3_91329 = 14.0;
{ double i_91330 = 0.0;
for (; (i_91330 < n3_91329); (i_91330 = (i_91330 + 1.0))) {
(void)({ const Value t201905 = l_91328; ({ const Value t201906[] = {Value((i_91330 / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(1.0), Value((i_91330 / n3_91329)), Value(0.0), Value(((i_91330 + 1.0) / n3_91329)), Value(1.0), Value((i_91330 / n3_91329)), Value(1.0)}; invoke(t201905, NM(2), SITE(134261), t201906, uint32_t(12)); }); });
} }
return ({ const Value t201907 = gl_91303; ({ const Value t201908[] = {TX(7110), ({ const Value t201909[] = {l_91328}; construct(global(NM(540), SITE(134262)), t201909, uint32_t(1)); })}; invoke(t201907, NM(1797), SITE(134263), t201908, uint32_t(2)); }); });
}
// function 118462
Value w15241(const Call& c) { (void)c;     Value q2_91412 = c[0]; 
return Value(equal(element(q2_91412, 1.0), TX(387)));
}
// function 119757
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91549 = c.fn->held_()[0]; const Value n3_91551 = c.fn->held_()[1]; Box* t_91550 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_91552 = c[0]; Value i_91553 = c[1]; 
Value a2_91554 = element(p_91549, Jmod((num(add(i_91553, n3_91551)) - 1.0), num(n3_91551))); Value b_91555 = element(p_91549, Jmod(num(add(i_91553, Value(1.0))), num(n3_91551)));
(void)(t_91550->v = ({ Value t202258 = t_91550->v; add(t202258, ({ Value t202257 = (truthy(i_91553) ? TX(1973) : TX(260)); add(t202257, (truthy(element(q2_91552, 2.0)) ? glue({f15280(a2_91554, q2_91552), TX(261), ({ const Value t202253[] = {element(q2_91552, 0.0)}; call(G.N4_4022, undefined, t202253, uint32_t(1)); }), TX(1), ({ const Value t202254[] = {element(q2_91552, 1.0)}; call(G.N4_4022, undefined, t202254, uint32_t(1)); }), TX(231), f15280(b_91555, q2_91552), TX(231)}) : glue({({ const Value t202255[] = {element(q2_91552, 0.0)}; call(G.N4_4022, undefined, t202255, uint32_t(1)); }), TX(1), ({ const Value t202256[] = {element(q2_91552, 1.0)}; call(G.N4_4022, undefined, t202256, uint32_t(1)); }), TX(231)}))); })); }));
return undefined;
}
// nose 121801
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91960 = c[0]; 
(void)f4930(P15_91960, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t204420 = ({ const Value t204419[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4024, undefined, t204419, uint32_t(4)); }); f4912(P15_91960, t204420, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204421 = P15_91960; ({ const Value t204422[] = {TX(1937), ({ const Value t204423[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx2_4025, undefined, t204423, uint32_t(5)); })}; invoke(t204421, NM(287), SITE(135106), t204422, uint32_t(2)); }); });
(void)({ const Value t204424 = P15_91960; ({ const Value t204425[] = {({ const Value t204426[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx2_4025, undefined, t204426, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204424, NM(204), SITE(135107), t204425, uint32_t(4)); }); });
(void)({ const Value t204427[] = {P15_91960, ({ const Value t204428[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx2_4025, undefined, t204428, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_4050, undefined, t204427, uint32_t(4)); });
(void)({ const Value t204429[] = {P15_91960, Value(34.0), Value(53.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t204429, uint32_t(6)); });
(void)({ const Value t204430[] = {P15_91960, Value(44.0)}; call(G.keip_4096, undefined, t204430, uint32_t(2)); });
return undefined;
}
// ustape 122738
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92130 = c[0]; Value x_92131 = c[1]; Value y02_92132 = c[2]; Value y12_92133 = c[3]; 
{ double q2_92134 = 0.0;
for (; ({ double t205246 = q2_92134; (t205246 < (num(x_92131) - 14.0)); }); (void)(q2_92134 = (q2_92134 + 30.0))) {
{
(void)({ const Value t205247 = P15_92130; ({ const Value t205248[] = {({ const Value t205249[] = {Value(({ double t205250 = q2_92134; (t205250 + (truthy(q2_92134) ? 0.0 : 1.0)); })), y02_92132, Value((q2_92134 + 15.0)), add(y02_92132, Value(5.0))}; call(G.bx2_4025, undefined, t205249, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t205247, NM(127), SITE(135360), t205248, uint32_t(2)); }); });
(void)({ const Value t205251 = P15_92130; ({ const Value t205252[] = {({ const Value t205253[] = {Value((q2_92134 + 15.0)), y02_92132, Value(Jmin((q2_92134 + 30.0), num(x_92131))), add(y02_92132, Value(5.0))}; call(G.bx2_4025, undefined, t205253, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t205251, NM(127), SITE(135361), t205252, uint32_t(2)); }); });
}
} }
(void)({ const Value t205254 = P15_92130; ({ const Value t205255[] = {({ const Value t205256[] = {Value((num(x_92131) - 26.0)), Value((num(y12_92133) - 5.0)), x_92131, y12_92133}; call(G.bx2_4025, undefined, t205256, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205254, NM(127), SITE(135362), t205255, uint32_t(3)); }); });
(void)({ const Value t205257 = P15_92130; ({ const Value t205258[] = {({ const Value t205259[] = {Value((num(x_92131) - 5.0)), Value((num(y12_92133) - 28.0)), x_92131, Value((num(y12_92133) - 5.0))}; call(G.bx2_4025, undefined, t205259, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205257, NM(127), SITE(135363), t205258, uint32_t(3)); }); });
return undefined;
}
// g 124313
Value f15618(Value P15_92450, Value e_92452, Value back5_92451) { Globals& G = *now_; 
(void)({ const Value t207154 = P15_92450; ({ const Value t207155[] = {e_92452, (truthy(back5_92451) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t207154, NM(202), SITE(136036), t207155, uint32_t(2)); }); });
(void)({ const Value t207156 = P15_92450; ({ const Value t207157[] = {e_92452, Value(183.0), Value(245.0), (truthy(back5_92451) ? listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.4)})}))}; invoke(t207156, NM(266), SITE(136037), t207157, uint32_t(4)); }); });
for (Walk t207158(listed({Value(0.7), Value(0.4)})); t207158.next();) { Value q2_92454 = t207158.now();
(void)({ const Value t207159 = P15_92450; ({ const Value t207160[] = {({ const Value t207161[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_92454))), Value((31.0 * num(q2_92454)))}; call(G.ov2_4026, undefined, t207161, uint32_t(4)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t207159, NM(204), SITE(136038), t207160, uint32_t(4)); }); });
}
{ double i_92455 = 0.0;
for (; (i_92455 < 6.0); (i_92455 = (i_92455 + 1.0))) {
(void)({ const Value t207163 = P15_92450; ({ const Value t207164[] = {glue({TX(9314), ({ const Value t207165[] = {Value(((-50.0) + (33.0 * std::cos((i_92455 * 1.047)))))}; call(G.N4_4022, undefined, t207165, uint32_t(1)); }), TX(1), ({ const Value t207166[] = {Value((214.0 + (31.0 * std::sin((i_92455 * 1.047)))))}; call(G.N4_4022, undefined, t207166, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.4)}; invoke(t207163, NM(204), SITE(136039), t207164, uint32_t(4)); }); });
} }
(void)({ const Value t207167 = P15_92450; ({ const Value t207168[] = {e_92452, Value(0.8), TX(242), Value(0.7)}; invoke(t207167, NM(204), SITE(136040), t207168, uint32_t(4)); }); });
return undefined;
}
// function 125684
Value w15700(const Call& c) { (void)c;   const Value k_92771 = c.fn->held_()[0];  Value t_92773 = c[0]; 
const Value t209665 = listOf(({ const Value t209663 = ({ const Value t209661 = t_92773; ({ const Value t209662[] = {TX(1)}; invoke(t209661, NM(20), SITE(136863), t209662, uint32_t(1)); }); }); ({ const Value t209664[] = {global(NM(597), SITE(136864))}; invoke(t209663, NM(16), SITE(136865), t209664, uint32_t(1)); }); })); Value a2_92774 = element(t209665, 0.0); Value b_92775 = element(t209665, 1.0);
return glue({Value((num(a2_92774) * num(k_92771))), TX(1), b_92775});
}
// curve3 126918
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93089 = c[0]; Value shut3_93090 = c[1]; 
Value n3_93091 = lengthOf(a2_93089, SITE(137706));

Value d_93095 = glue({TX(260), ({ const Value t212023[] = {element(element(a2_93089, 0.0), 0.0)}; call(G.R_4177, undefined, t212023, uint32_t(1)); }), TX(1), ({ const Value t212024[] = {element(element(a2_93089, 0.0), 1.0)}; call(G.R_4177, undefined, t212024, uint32_t(1)); })});
{ double i_93104 = 0.0;
for (; ({ double t212026 = i_93104; less(Value(t212026), (truthy(shut3_93090) ? n3_93091 : Value((num(n3_93091) - 1.0))), 0); }); (i_93104 = (i_93104 + 1.0))) {
{
Value p_93105 = f15740(Value(i_93104), shut3_93090, a2_93089, n3_93091); Value q2_93106 = f15740(Value((i_93104 + 1.0)), shut3_93090, a2_93089, n3_93091); double l_93107 = (f15741(p_93105, q2_93106) / 3.0); Value s2_93108 = f15742(Value(i_93104), shut3_93090, n3_93091, a2_93089); Value t_93109 = f15742(({ const double t212027 = Jmod((i_93104 + 1.0), num(n3_93091)); truthy(t212027) ? Value(t212027) : (truthy(shut3_93090) ? Value(0.0) : n3_93091); }), shut3_93090, n3_93091, a2_93089);
Value c2_93110 = (truthy(s2_93108) ? listed({({ Value t212028 = element(p_93105, 0.0); add(t212028, Value((num(element(s2_93108, 0.0)) * l_93107))); }), ({ Value t212029 = element(p_93105, 1.0); add(t212029, Value((num(element(s2_93108, 1.0)) * l_93107))); })}) : listed({({ Value t212031 = element(p_93105, 0.0); add(t212031, Value((({ Value t212030 = element(q2_93106, 0.0); (num(t212030) - num(element(p_93105, 0.0))); }) / 3.0))); }), ({ Value t212033 = element(p_93105, 1.0); add(t212033, Value((({ Value t212032 = element(q2_93106, 1.0); (num(t212032) - num(element(p_93105, 1.0))); }) / 3.0))); })})); Value e_93111 = (truthy(t_93109) ? listed({Value(({ Value t212034 = element(q2_93106, 0.0); (num(t212034) - (num(element(t_93109, 0.0)) * l_93107)); })), Value(({ Value t212035 = element(q2_93106, 1.0); (num(t212035) - (num(element(t_93109, 1.0)) * l_93107)); }))}) : listed({Value(({ Value t212037 = element(q2_93106, 0.0); (num(t212037) - (({ Value t212036 = element(q2_93106, 0.0); (num(t212036) - num(element(p_93105, 0.0))); }) / 3.0)); })), Value(({ Value t212039 = element(q2_93106, 1.0); (num(t212039) - (({ Value t212038 = element(q2_93106, 1.0); (num(t212038) - num(element(p_93105, 1.0))); }) / 3.0)); }))}));
(void)(d_93095 = ({ Value t212049 = d_93095; add(t212049, (truthy(({ const Value t212048 = element(p_93105, 2.0); !truthy(t212048) ? t212048 : element(q2_93106, 2.0); })) ? glue({TX(241), ({ const Value t212040[] = {element(q2_93106, 0.0)}; call(G.R_4177, undefined, t212040, uint32_t(1)); }), TX(1), ({ const Value t212041[] = {element(q2_93106, 1.0)}; call(G.R_4177, undefined, t212041, uint32_t(1)); })}) : glue({TX(2599), ({ const Value t212042[] = {element(c2_93110, 0.0)}; call(G.R_4177, undefined, t212042, uint32_t(1)); }), TX(1), ({ const Value t212043[] = {element(c2_93110, 1.0)}; call(G.R_4177, undefined, t212043, uint32_t(1)); }), TX(231), ({ const Value t212044[] = {element(e_93111, 0.0)}; call(G.R_4177, undefined, t212044, uint32_t(1)); }), TX(1), ({ const Value t212045[] = {element(e_93111, 1.0)}; call(G.R_4177, undefined, t212045, uint32_t(1)); }), TX(231), ({ const Value t212046[] = {element(q2_93106, 0.0)}; call(G.R_4177, undefined, t212046, uint32_t(1)); }), TX(1), ({ const Value t212047[] = {element(q2_93106, 1.0)}; call(G.R_4177, undefined, t212047, uint32_t(1)); })}))); }));
}
} }
return ({ Value t212050 = d_93095; add(t212050, (truthy(shut3_93090) ? TX(262) : TX(2))); });
}
// draw 128968
Value w15837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93589 = c[0]; 
(void)({ const Value t216237[] = {P15_93589, TX(11000), Value(2.6), TX(2602)}; call(G.tube6_4207, undefined, t216237, uint32_t(4)); });
(void)({ const Value t216238[] = {P15_93589, ({ const Value t216239[] = {TX(11001)}; call(G.run4_4184, undefined, t216239, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4207, undefined, t216238, uint32_t(5)); });
(void)({ const Value t216240 = P15_93589; ({ const Value t216241[] = {({ const Value t216242[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4186, undefined, t216242, uint32_t(5)); }), TX(242)}; invoke(t216240, NM(127), SITE(139097), t216241, uint32_t(2)); }); });
(void)({ const Value t216243 = P15_93589; ({ const Value t216244[] = {({ const Value t216245[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov3_4185, undefined, t216245, uint32_t(3)); }), TX(46), Value(0.9)}; invoke(t216243, NM(127), SITE(139098), t216244, uint32_t(3)); }); });
(void)({ const Value t216246[] = {P15_93589, TX(11002), Value(5.6), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216246, uint32_t(5)); });
(void)({ const Value t216247 = P15_93589; ({ const Value t216248[] = {({ const Value t216249[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4186, undefined, t216249, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216247, NM(127), SITE(139099), t216248, uint32_t(2)); }); });
return undefined;
}
// function 129306
Value w15851(const Call& c) { (void)c;   const Value w_93662 = c.fn->held_()[0]; const Value p_93656 = c.fn->held_()[1];  Value j_93663 = c[0]; 
return Value((Jround((num(({ const Value t216826 = w_93662; ({ const Value t216827[] = {Value(function(w15852, "", 3, {p_93656, j_93663}, 2)), Value(0.0)}; invoke(t216826, NM(470), SITE(139296), t216827, uint32_t(2)); }); })) * 10.0)) / 10.0));
}
// front 131762
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94285 = c[0]; 
(void)({ const Value t221024 = P15_94285; ({ const Value t221025[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t221024, NM(719), SITE(140951), t221025, uint32_t(3)); }); });
(void)({ const Value t221026 = P15_94285; ({ const Value t221027[] = {TX(11979), TX(242)}; invoke(t221026, NM(202), SITE(140952), t221027, uint32_t(2)); }); });
(void)({ const Value t221028 = P15_94285; ({ const Value t221029[] = {TX(11960), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t221028, NM(204), SITE(140953), t221029, uint32_t(4)); }); });
(void)({ const Value t221030 = P15_94285; ({ const Value t221031[] = {TX(11980), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t221030, NM(127), SITE(140954), t221031, uint32_t(2)); }); });
Value O2_94286 = ({ const Value t221032[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4264, undefined, t221032, uint32_t(1)); });
(void)({ const Value t221033[] = {P15_94285, O2_94286, Value(85.4), Value(111.0), made(SHAPE(2147), {Value(0.4), Value(0.34)})}; call(G.shell3_4268, undefined, t221033, uint32_t(5)); });
(void)({ const Value t221034[] = {P15_94285, ({ const Value t221035[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4264, undefined, t221035, uint32_t(1)); }), ({ const Value t221036[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4264, undefined, t221036, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane8_4269, undefined, t221034, uint32_t(5)); });
(void)({ const Value t221037 = P15_94285; ({ const Value t221038[] = {TX(11981), TX(242)}; invoke(t221037, NM(127), SITE(140955), t221038, uint32_t(2)); }); });
(void)({ const Value t221039 = P15_94285; ({ const Value t221040[] = {TX(11982), Value(1.0), TX(242), Value(1.0)}; invoke(t221039, NM(204), SITE(140956), t221040, uint32_t(4)); }); });
(void)({ const Value t221041[] = {P15_94285, TX(11983), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(0.75), TX(356), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t221041, uint32_t(5)); });
(void)({ const Value t221042 = P15_94285; ({ const Value t221043[] = {TX(11984), Value(0.4), TX(2576), Value(0.4)}; invoke(t221042, NM(570), SITE(140957), t221043, uint32_t(4)); }); });
(void)({ const Value t221044 = P15_94285; ({ const Value t221045[] = {({ const Value t221046[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4264, undefined, t221046, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(289), Value(0.6)}), listed({Value(0.35), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t221044, NM(266), SITE(140958), t221045, uint32_t(4)); }); });
for (Walk t221047(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t221047.next();) { const Value t221048 = listOf(t221047.now()); Value a2_94288 = element(t221048, 0.0); Value b_94289 = element(t221048, 1.0); Value c2_94290 = element(t221048, 2.0); Value d_94291 = element(t221048, 3.0);
{
(void)({ const Value t221049 = P15_94285; ({ const Value t221050[] = {glue({TX(260), a2_94288, TX(11985), b_94289, TX(11985), d_94291, TX(11986), c2_94290, TX(11987)}), Value(0.35), TX(2576), Value(0.6)}; invoke(t221049, NM(570), SITE(140959), t221050, uint32_t(4)); }); });
{ double i_94292 = 0.0;
for (; (i_94292 < 8.0); (i_94292 = (i_94292 + 1.0))) {
{
double y_94293 = (65.4 + (i_94292 * 1.2)); double t_94294 = ((y_94293 - 64.4) / 10.6); Value l_94295 = add(add(a2_94288, Value(((num(c2_94290) - num(a2_94288)) * t_94294))), Value(1.0)); double r_94296 = (num(add(b_94289, Value(((num(d_94291) - num(b_94289)) * t_94294)))) - 1.0);
(void)({ const Value t221052 = P15_94285; ({ const Value t221053[] = {glue({TX(260), l_94295, TX(1), Value(y_94293), TX(241), Value(r_94296), TX(1), Value(y_94293)}), Value(0.5), TX(1850), Value(0.8)}; invoke(t221052, NM(570), SITE(140960), t221053, uint32_t(4)); }); });
(void)({ const Value t221054 = P15_94285; ({ const Value t221055[] = {glue({TX(260), l_94295, TX(1), Value((y_94293 + 0.5)), TX(241), Value(r_94296), TX(1), Value((y_94293 + 0.5))}), Value(0.25), TX(289), Value(0.6)}; invoke(t221054, NM(570), SITE(140961), t221055, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t221056 = P15_94285; ({ const Value t221057[] = {TX(11988), Value(0.35), TX(2576), Value(0.3)}; invoke(t221056, NM(570), SITE(140962), t221057, uint32_t(4)); }); });
if (truthy(({ const Value t221059 = get(get(P15_94285, NM(143), SITE(140963)), NM(507), SITE(140964)); !truthy(t221059) ? t221059 : Value(!truthy(({ const Value t221058[] = {P15_94285, TX(212)}; call(G.on2_4270, undefined, t221058, uint32_t(2)); }))); }))) {
(void)({ const Value t221060 = get(get(P15_94285, NM(143), SITE(140965)), NM(507), SITE(140966)); ({ const Value t221061[] = {made(SHAPE(2121), {TX(212), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t221060, NM(2), SITE(140967), t221061, uint32_t(1)); }); });
}
if (truthy(({ const Value t221062[] = {P15_94285, TX(212)}; call(G.on2_4270, undefined, t221062, uint32_t(2)); }))) {
{
(void)({ const Value t221063 = P15_94285; ({ const Value t221064[] = {TX(11989), TX(356)}; invoke(t221063, NM(127), SITE(140968), t221064, uint32_t(2)); }); });
(void)({ const Value t221065 = P15_94285; ({ const Value t221066[] = {({ const Value t221067[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4266, undefined, t221067, uint32_t(5)); }), TX(242)}; invoke(t221065, NM(127), SITE(140969), t221066, uint32_t(2)); }); });
(void)({ const Value t221068 = P15_94285; ({ const Value t221069[] = {TX(212), ({ const Value t221070[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4266, undefined, t221070, uint32_t(5)); })}; invoke(t221068, NM(287), SITE(140970), t221069, uint32_t(2)); }); });
}
} else {
{
Value l_94297 = TX(11990);
(void)({ const Value t221071 = P15_94285; ({ const Value t221072[] = {l_94297, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t221071, NM(1869), SITE(140971), t221072, uint32_t(4)); }); });
(void)({ const Value t221073 = P15_94285; ({ const Value t221074[] = {l_94297, Value(0.5), TX(2576), Value(0.8)}; invoke(t221073, NM(570), SITE(140972), t221074, uint32_t(4)); }); });
}
}
(void)({ const Value t221075 = P15_94285; ({ const Value t221076[] = {({ const Value t221077[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4264, undefined, t221077, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.7), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t221075, NM(266), SITE(140973), t221076, uint32_t(4)); }); });
(void)({ const Value t221078 = P15_94285; ({ const Value t221079[] = {TX(11991), Value(0.6), TX(2576), Value(0.7)}; invoke(t221078, NM(204), SITE(140974), t221079, uint32_t(4)); }); });
(void)({ const Value t221080 = P15_94285; ({ const Value t221081[] = {TX(11992), Value(0.4), TX(2576), Value(0.6)}; invoke(t221080, NM(570), SITE(140975), t221081, uint32_t(4)); }); });
Value g_94287 = ({ const Value t221082[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4264, undefined, t221082, uint32_t(1)); });
(void)({ const Value t221083 = P15_94285; ({ const Value t221084[] = {g_94287, TX(242)}; invoke(t221083, NM(202), SITE(140976), t221084, uint32_t(2)); }); });
(void)({ const Value t221085 = P15_94285; ({ const Value t221086[] = {g_94287, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t221085, NM(266), SITE(140977), t221086, uint32_t(4)); }); });
{ double x_94298 = (-35.0);
for (; (x_94298 < 36.0); (void)(x_94298 = (x_94298 + 2.2))) {
(void)({ const Value t221088 = P15_94285; ({ const Value t221089[] = {glue({TX(260), Value(x_94298), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_94298) - 31.0)) * 1.6))), TX(241), Value(x_94298), TX(11993)}), Value(0.3), TX(242), Value(0.5)}; invoke(t221088, NM(204), SITE(140978), t221089, uint32_t(4)); }); });
} }
{ double y_94299 = 34.0;
for (; (y_94299 < 48.0); (void)(y_94299 = (y_94299 + 2.0))) {
(void)({ const Value t221091 = P15_94285; ({ const Value t221092[] = {glue({TX(11994), Value(y_94299), TX(11995), Value(y_94299)}), Value(0.3), TX(242), Value(0.5)}; invoke(t221091, NM(204), SITE(140979), t221092, uint32_t(4)); }); });
} }
(void)({ const Value t221093 = P15_94285; ({ const Value t221094[] = {g_94287, Value(0.5), TX(2576), Value(0.7)}; invoke(t221093, NM(204), SITE(140980), t221094, uint32_t(4)); }); });
(void)({ const Value t221095 = P15_94285; ({ const Value t221096[] = {({ const Value t221097[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4266, undefined, t221097, uint32_t(5)); }), TX(242)}; invoke(t221095, NM(127), SITE(140981), t221096, uint32_t(2)); }); });
(void)({ const Value t221098 = P15_94285; ({ const Value t221099[] = {({ const Value t221100[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4266, undefined, t221100, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t221098, NM(127), SITE(140982), t221099, uint32_t(2)); }); });
(void)({ const Value t221101 = P15_94285; ({ const Value t221102[] = {({ const Value t221103[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4266, undefined, t221103, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t221101, NM(1869), SITE(140983), t221102, uint32_t(4)); }); });
{ double x_94300 = 42.8;
for (; (x_94300 < 55.0); (void)(x_94300 = (x_94300 + 1.5))) {
(void)({ const Value t221105 = P15_94285; ({ const Value t221106[] = {glue({TX(260), Value(x_94300), TX(11996), Value(x_94300), TX(11997)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t221105, NM(570), SITE(140984), t221106, uint32_t(4)); }); });
} }
(void)({ const Value t221107 = P15_94285; ({ const Value t221108[] = {TX(11998), TX(242)}; invoke(t221107, NM(127), SITE(140985), t221108, uint32_t(2)); }); });
(void)({ const Value t221109 = P15_94285; ({ const Value t221110[] = {TX(1937), TX(11999), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t221109, NM(287), SITE(140986), t221110, uint32_t(3)); }); });
{ double i_94301 = 0.0;
for (; (i_94301 < 7.0); (i_94301 = (i_94301 + 1.0))) {
(void)({ const Value t221112 = P15_94285; ({ const Value t221113[] = {glue({TX(260), Value((58.6 + (i_94301 * 1.6))), TX(11941), Value((58.8 + (i_94301 * 1.6))), TX(12000)}), Value(0.22), TX(242), Value(0.3)}; invoke(t221112, NM(570), SITE(140987), t221113, uint32_t(4)); }); });
} }
(void)({ const Value t221114 = P15_94285; ({ const Value t221115[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t221114, NM(631), SITE(140988), t221115, uint32_t(4)); }); });
return undefined;
}
// mesh2 132672
Value w16007(const Call& c) { (void)c;     Value P15_94526 = c[0]; Value x02_94527 = c[1]; Value x12_94528 = c[2]; Value y02_94529 = c[3]; Value y12_94530 = c[4]; Value t222482 = c[5]; if (t222482.undef()) t222482 = Value(3.0); Value n3_94531 = t222482; Value t222483 = c[6]; if (t222483.undef()) t222483 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_94532 = t222483; Value t222484 = c[7]; if (t222484.undef()) t222484 = Value(0.55); Value a2_94533 = t222484; 
{ Box* x_94534 = box(Value((num(x02_94527) - (num(y12_94530) - num(y02_94529)))));
for (bool t222485 = false;; t222485 = true) { if (t222485) { x_94534 = box(x_94534->v); (void)(x_94534->v = add(x_94534->v, n3_94531));
 } if (!less(x_94534->v, x12_94528, 0)) break;
{

(void)f16008(y02_94529, y12_94530, x02_94527, x_94534, y12_94530, y02_94529, x12_94528, P15_94526, col_94532, a2_94533);
(void)f16008(y12_94530, y02_94529, x02_94527, x_94534, y12_94530, y02_94529, x12_94528, P15_94526, col_94532, a2_94533);
}
} }
return undefined;
}
// q2 132788
Value f16016(double d_94583) { 
return glue({TX(260), Value((10.4 - d_94583)), TX(1), Value((65.6 - d_94583)), TX(2599), Value((10.4 - d_94583)), TX(1), Value((64.4 - d_94583)), TX(231), Value((11.0 - d_94583)), TX(1), Value((64.0 - d_94583)), TX(231), Value((12.4 - d_94583)), TX(1), Value((64.0 - d_94583)), TX(12319), Value((64.3 - d_94583)), TX(2599), Value((77.0 + d_94583)), TX(1), Value((64.4 - d_94583)), TX(231), Value((77.6 + d_94583)), TX(1), Value((65.4 - d_94583)), TX(231), Value((77.8 + d_94583)), TX(12320), Value((77.8 + d_94583)), TX(1), Value((76.8 + d_94583)), TX(231), Value((76.6 + d_94583)), TX(1), Value((77.4 + d_94583)), TX(12321), Value((77.6 + d_94583)), TX(12322), Value((78.0 + d_94583)), TX(2599), Value((11.0 - d_94583)), TX(1), Value((78.0 + d_94583)), TX(231), Value((10.4 - d_94583)), TX(1), Value((77.4 + d_94583)), TX(231), Value((10.4 - d_94583)), TX(1), Value((76.4 + d_94583)), TX(262)});
}
// front 135616
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95273 = c[0]; 
Value T5_95274 = ({ const Value t227927[] = {P15_95273}; call(G.top2_4338, undefined, t227927, uint32_t(1)); }); Value S37_95275 = get(get(P15_95273, NM(143), SITE(143539)), NM(611), SITE(143540));
(void)({ const Value t227928 = P15_95273; ({ const Value t227929[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t227928, NM(719), SITE(143541), t227929, uint32_t(3)); }); });
if (!truthy(get(get(P15_95273, NM(143), SITE(143542)), NM(1120), SITE(143543)))) {
{
(void)({ const Value t227930 = P15_95273; ({ const Value t227931[] = {TX(13302), T5_95274}; invoke(t227930, NM(127), SITE(143544), t227931, uint32_t(2)); }); });
Value W9_95283 = TX(13303);
(void)({ const Value t227932 = P15_95273; ({ const Value t227933[] = {W9_95283, TX(387)}; invoke(t227932, NM(202), SITE(143545), t227933, uint32_t(2)); }); });
(void)({ const Value t227934 = P15_95273; ({ const Value t227935[] = {W9_95283, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t227934, NM(266), SITE(143546), t227935, uint32_t(4)); }); });
}
}
Value H6_95276 = ({ const Value t227936[] = {TX(13304)}; call(G.half2_4181, undefined, t227936, uint32_t(1)); });
(void)({ const Value t227937 = P15_95273; ({ const Value t227938[] = {H6_95276, T5_95274}; invoke(t227937, NM(202), SITE(143547), t227938, uint32_t(2)); }); });
(void)({ const Value t227939 = P15_95273; ({ const Value t227940[] = {H6_95276, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227939, NM(266), SITE(143548), t227940, uint32_t(4)); }); });
(void)({ const Value t227941 = P15_95273; ({ const Value t227942[] = {({ const Value t227943[] = {TX(13305)}; call(G.shut_4183, undefined, t227943, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t227941, NM(127), SITE(143549), t227942, uint32_t(2)); }); });
for (Walk t227944(listed({Value(66.0), Value(72.0), Value(78.0)})); t227944.next();) { Value x_95284 = t227944.now();
(void)({ const Value t227945 = P15_95273; ({ const Value t227946[] = {glue({TX(260), x_95284, TX(13306)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t227945, NM(570), SITE(143550), t227946, uint32_t(4)); }); });
}
Value B13_95277 = ({ const Value t227947[] = {TX(13307)}; call(G.half2_4181, undefined, t227947, uint32_t(1)); });
(void)({ const Value t227948 = P15_95273; ({ const Value t227949[] = {B13_95277, T5_95274}; invoke(t227948, NM(202), SITE(143551), t227949, uint32_t(2)); }); });
(void)({ const Value t227950 = P15_95273; ({ const Value t227951[] = {B13_95277, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.02)}), listed({Value(0.62), TX(263), Value(0.12)}), listed({Value(0.66), TX(242), Value(0.12)}), listed({Value(0.8), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t227950, NM(266), SITE(143552), t227951, uint32_t(4)); }); });
(void)({ const Value t227952 = P15_95273; ({ const Value t227953[] = {B13_95277, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.07), TX(242), Value(0.05)}), listed({Value(0.2), TX(263), Value(0.05)}), listed({Value(0.36), TX(242), Value(0.07)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(0.64), TX(242), Value(0.07)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(0.93), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t227952, NM(1868), SITE(143553), t227953, uint32_t(4)); }); });
Value F7_95278 = ({ const Value t227954[] = {TX(13308)}; call(G.half2_4181, undefined, t227954, uint32_t(1)); }); Value g_95279 = ({ const Value t227955[] = {TX(13309)}; call(G.half2_4181, undefined, t227955, uint32_t(1)); });
(void)({ const Value t227956[] = {P15_95273, F7_95278, g_95279, Value(64.0), Value(94.0)}; call(G.pane6_4190, undefined, t227956, uint32_t(5)); });
(void)({ const Value t227957 = P15_95273; ({ const Value t227958[] = {({ const Value t227959[] = {TX(13310)}; call(G.shut_4183, undefined, t227959, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t227957, NM(266), SITE(143554), t227958, uint32_t(4)); }); });
(void)({ const Value t227960 = P15_95273; ({ const Value t227961[] = {({ const Value t227962[] = {TX(13311)}; call(G.run4_4184, undefined, t227962, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227960, NM(204), SITE(143555), t227961, uint32_t(4)); }); });
(void)({ const Value t227963 = P15_95273; ({ const Value t227964[] = {({ const Value t227965[] = {TX(13312)}; call(G.run4_4184, undefined, t227965, uint32_t(1)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t227963, NM(204), SITE(143556), t227964, uint32_t(4)); }); });
(void)({ const Value t227966 = P15_95273; ({ const Value t227967[] = {({ const Value t227968[] = {TX(13313)}; call(G.half2_4181, undefined, t227968, uint32_t(1)); }), T5_95274}; invoke(t227966, NM(202), SITE(143557), t227967, uint32_t(2)); }); });
(void)({ const Value t227969 = P15_95273; ({ const Value t227970[] = {({ const Value t227971[] = {TX(13313)}; call(G.half2_4181, undefined, t227971, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227969, NM(266), SITE(143558), t227970, uint32_t(4)); }); });
(void)({ const Value t227972 = P15_95273; ({ const Value t227973[] = {({ const Value t227974[] = {TX(13314)}; call(G.shut_4183, undefined, t227974, uint32_t(1)); }), TX(242), Value(0.82)}; invoke(t227972, NM(127), SITE(143559), t227973, uint32_t(3)); }); });
for (Walk t227975(listed({Value(1.0), Value((-1.0))})); t227975.next();) { Value s2_95285 = t227975.now();
{
(void)({ const Value t227976 = P15_95273; ({ const Value t227977[] = {({ const Value t227978[] = {glue({Value((num(s2_95285) * 58.0)), TX(13315), Value((num(s2_95285) * 66.0)), TX(13316), Value((num(s2_95285) * 60.0)), TX(13317), Value((num(s2_95285) * 58.0)), TX(13318), Value((num(s2_95285) * 50.0)), TX(13318), Value((num(s2_95285) * 50.0)), TX(13319)})}; call(G.shut_4183, undefined, t227978, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t227976, NM(266), SITE(143560), t227977, uint32_t(4)); }); });
}
}
(void)({ const Value t227979 = P15_95273; ({ const Value t227980[] = {({ const Value t227981[] = {TX(13320)}; call(G.run4_4184, undefined, t227981, uint32_t(1)); }), Value(0.45), TX(242), Value(0.4)}; invoke(t227979, NM(204), SITE(143561), t227980, uint32_t(4)); }); });
Value C6_95280 = ({ const Value t227982[] = {TX(13321)}; call(G.shut_4183, undefined, t227982, uint32_t(1)); });
(void)({ const Value t227983 = P15_95273; ({ const Value t227984[] = {C6_95280, TX(387)}; invoke(t227983, NM(127), SITE(143562), t227984, uint32_t(2)); }); });
(void)({ const Value t227985 = P15_95273; ({ const Value t227986[] = {C6_95280, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t227985, NM(1869), SITE(143563), t227986, uint32_t(4)); }); });
if (truthy(S37_95275)) {
{
(void)({ const Value t227987 = P15_95273; ({ const Value t227988[] = {({ const Value t227989[] = {TX(13322)}; call(G.run4_4184, undefined, t227989, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227987, NM(570), SITE(143564), t227988, uint32_t(3)); }); });
(void)({ const Value t227990 = P15_95273; ({ const Value t227991[] = {({ const Value t227992[] = {TX(13323)}; call(G.run4_4184, undefined, t227992, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t227990, NM(570), SITE(143565), t227991, uint32_t(3)); }); });
(void)({ const Value t227993 = P15_95273; ({ const Value t227994[] = {({ const Value t227995[] = {TX(13324)}; call(G.run4_4184, undefined, t227995, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227993, NM(570), SITE(143566), t227994, uint32_t(3)); }); });
}
}
Value K_95281 = ({ const Value t227996[] = {TX(13325)}; call(G.shut_4183, undefined, t227996, uint32_t(1)); });
(void)({ const Value t227997 = P15_95273; ({ const Value t227998[] = {K_95281, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t227997, NM(127), SITE(143567), t227998, uint32_t(2)); }); });
(void)({ const Value t227999 = P15_95273; ({ const Value t228000[] = {K_95281, Value(0.5), TX(2576), Value(0.7)}; invoke(t227999, NM(570), SITE(143568), t228000, uint32_t(4)); }); });
(void)({ const Value t228001 = P15_95273; ({ const Value t228002[] = {K_95281, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.5), TX(263), Value(0.0)})})}; invoke(t228001, NM(1869), SITE(143569), t228002, uint32_t(4)); }); });
Value L3_95282 = ({ const Value t228003[] = {TX(13326)}; call(G.shut_4183, undefined, t228003, uint32_t(1)); });
(void)({ const Value t228004 = P15_95273; ({ const Value t228005[] = {L3_95282, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t228004, NM(127), SITE(143570), t228005, uint32_t(2)); }); });
(void)({ const Value t228006 = P15_95273; ({ const Value t228007[] = {L3_95282, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228006, NM(1869), SITE(143571), t228007, uint32_t(4)); }); });
for (Walk t228008(listed({Value(71.8), Value(87.0)})); t228008.next();) { Value x_95286 = t228008.now();
{
(void)({ const Value t228009 = P15_95273; ({ const Value t228010[] = {({ const Value t228011[] = {x_95286, Value(39.0), Value(7.0)}; call(G.ov3_4185, undefined, t228011, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t228009, NM(127), SITE(143572), t228010, uint32_t(2)); }); });
(void)({ const Value t228012 = P15_95273; ({ const Value t228013[] = {({ const Value t228014[] = {x_95286, Value(39.0), Value(6.4)}; call(G.ov3_4185, undefined, t228014, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228012, NM(127), SITE(143573), t228013, uint32_t(2)); }); });
(void)({ const Value t228015 = P15_95273; ({ const Value t228016[] = {TX(212), ({ const Value t228017[] = {x_95286, Value(39.0), Value(5.9)}; call(G.ov3_4185, undefined, t228017, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t228015, NM(287), SITE(143574), t228016, uint32_t(3)); }); });
(void)({ const Value t228018 = P15_95273; ({ const Value t228019[] = {({ const Value t228020[] = {x_95286, Value(39.0), Value(5.9)}; call(G.ov3_4185, undefined, t228020, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228018, NM(1869), SITE(143575), t228019, uint32_t(4)); }); });
(void)({ const Value t228021 = P15_95273; ({ const Value t228022[] = {glue({TX(260), Value((num(x_95286) - 3.0)), TX(13327), x_95286, TX(13328), add(x_95286, Value(3.0)), TX(13329)}), Value(0.25), TX(2603), Value(0.5)}; invoke(t228021, NM(570), SITE(143576), t228022, uint32_t(4)); }); });
}
}
(void)({ const Value t228023 = P15_95273; ({ const Value t228024[] = {TX(1937), ({ const Value t228025[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t228025, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t228023, NM(287), SITE(143577), t228024, uint32_t(3)); }); });
(void)({ const Value t228026 = P15_95273; ({ const Value t228027[] = {({ const Value t228028[] = {TX(13330)}; call(G.shut_4183, undefined, t228028, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228026, NM(1869), SITE(143578), t228027, uint32_t(4)); }); });
(void)({ const Value t228029 = P15_95273; ({ const Value t228030[] = {L3_95282, Value(0.5), TX(242), Value(0.85)}; invoke(t228029, NM(570), SITE(143579), t228030, uint32_t(4)); }); });
(void)({ const Value t228031 = P15_95273; ({ const Value t228032[] = {({ const Value t228033[] = {TX(13331)}; call(G.half2_4181, undefined, t228033, uint32_t(1)); }), T5_95274}; invoke(t228031, NM(202), SITE(143580), t228032, uint32_t(2)); }); });
(void)({ const Value t228034 = P15_95273; ({ const Value t228035[] = {({ const Value t228036[] = {TX(13332)}; call(G.half2_4181, undefined, t228036, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t228034, NM(266), SITE(143581), t228035, uint32_t(4)); }); });
(void)({ const Value t228037 = P15_95273; ({ const Value t228038[] = {({ const Value t228039[] = {TX(13333)}; call(G.half2_4181, undefined, t228039, uint32_t(1)); }), TX(242)}; invoke(t228037, NM(202), SITE(143582), t228038, uint32_t(2)); }); });
(void)({ const Value t228040 = P15_95273; ({ const Value t228041[] = {({ const Value t228042[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov3_4185, undefined, t228042, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t228040, NM(202), SITE(143583), t228041, uint32_t(2)); }); });
(void)({ const Value t228043 = P15_95273; ({ const Value t228044[] = {({ const Value t228045[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov3_4185, undefined, t228045, uint32_t(4)); }), TX(242)}; invoke(t228043, NM(202), SITE(143584), t228044, uint32_t(2)); }); });
return undefined;
}
// box8 136238
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95510 = c[0]; Value y02_95511 = c[1]; Value x12_95512 = c[2]; Value y12_95513 = c[3]; Value t229051 = c[4]; if (t229051.undef()) t229051 = Value(2.0); Value r_95514 = t229051; 
return glue({TX(260), ({ const Value t229052[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229052, uint32_t(1)); }), TX(1), ({ const Value t229053[] = {y02_95511}; call(G.N5_4351, undefined, t229053, uint32_t(1)); }), TX(241), ({ const Value t229054[] = {Value((num(x12_95512) - num(r_95514)))}; call(G.N5_4351, undefined, t229054, uint32_t(1)); }), TX(1), ({ const Value t229055[] = {y02_95511}; call(G.N5_4351, undefined, t229055, uint32_t(1)); }), TX(261), ({ const Value t229056[] = {x12_95512}; call(G.N5_4351, undefined, t229056, uint32_t(1)); }), TX(1), ({ const Value t229057[] = {y02_95511}; call(G.N5_4351, undefined, t229057, uint32_t(1)); }), TX(231), ({ const Value t229058[] = {x12_95512}; call(G.N5_4351, undefined, t229058, uint32_t(1)); }), TX(1), ({ const Value t229059[] = {add(y02_95511, r_95514)}; call(G.N5_4351, undefined, t229059, uint32_t(1)); }), TX(241), ({ const Value t229060[] = {x12_95512}; call(G.N5_4351, undefined, t229060, uint32_t(1)); }), TX(1), ({ const Value t229061[] = {Value((num(y12_95513) - num(r_95514)))}; call(G.N5_4351, undefined, t229061, uint32_t(1)); }), TX(261), ({ const Value t229062[] = {x12_95512}; call(G.N5_4351, undefined, t229062, uint32_t(1)); }), TX(1), ({ const Value t229063[] = {y12_95513}; call(G.N5_4351, undefined, t229063, uint32_t(1)); }), TX(231), ({ const Value t229064[] = {Value((num(x12_95512) - num(r_95514)))}; call(G.N5_4351, undefined, t229064, uint32_t(1)); }), TX(1), ({ const Value t229065[] = {y12_95513}; call(G.N5_4351, undefined, t229065, uint32_t(1)); }), TX(241), ({ const Value t229066[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229066, uint32_t(1)); }), TX(1), ({ const Value t229067[] = {y12_95513}; call(G.N5_4351, undefined, t229067, uint32_t(1)); }), TX(261), ({ const Value t229068[] = {x02_95510}; call(G.N5_4351, undefined, t229068, uint32_t(1)); }), TX(1), ({ const Value t229069[] = {y12_95513}; call(G.N5_4351, undefined, t229069, uint32_t(1)); }), TX(231), ({ const Value t229070[] = {x02_95510}; call(G.N5_4351, undefined, t229070, uint32_t(1)); }), TX(1), ({ const Value t229071[] = {Value((num(y12_95513) - num(r_95514)))}; call(G.N5_4351, undefined, t229071, uint32_t(1)); }), TX(241), ({ const Value t229072[] = {x02_95510}; call(G.N5_4351, undefined, t229072, uint32_t(1)); }), TX(1), ({ const Value t229073[] = {add(y02_95511, r_95514)}; call(G.N5_4351, undefined, t229073, uint32_t(1)); }), TX(261), ({ const Value t229074[] = {x02_95510}; call(G.N5_4351, undefined, t229074, uint32_t(1)); }), TX(1), ({ const Value t229075[] = {y02_95511}; call(G.N5_4351, undefined, t229075, uint32_t(1)); }), TX(231), ({ const Value t229076[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229076, uint32_t(1)); }), TX(1), ({ const Value t229077[] = {y02_95511}; call(G.N5_4351, undefined, t229077, uint32_t(1)); }), TX(262)});
}
// draw 136356
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95604 = c[0]; Value L3_95605 = c[1]; Value X_95606 = c[2]; 
(void)({ const Value t229275[] = {P15_95604, L3_95605, X_95606, made(SHAPE(2163), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_4367, undefined, t229275, uint32_t(4)); });
return undefined;
}
// draw 136612
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95784 = c[0]; Value L3_95785 = c[1]; Value X_95786 = c[2]; 
Value q2_95787 = ({ const Value t229688[] = {Value((num(L3_95785) * 0.5))}; call(X_95786, undefined, t229688, uint32_t(1)); }); Value T5_95788 = get(get(P15_95784, NM(143), SITE(144028)), NM(611), SITE(144029));
(void)({ const Value t229689 = P15_95784; ({ const Value t229690[] = {glue({TX(260), ({ const Value t229691[] = {Value(((-num(q2_95787)) * 0.62))}; call(G.N5_4351, undefined, t229691, uint32_t(1)); }), TX(1), ({ const Value t229692[] = {Value((num(L3_95785) * 0.1))}; call(G.N5_4351, undefined, t229692, uint32_t(1)); }), TX(261), ({ const Value t229693[] = {Value(((-num(q2_95787)) * 0.58))}; call(G.N5_4351, undefined, t229693, uint32_t(1)); }), TX(1), ({ const Value t229694[] = {Value((num(L3_95785) * 0.62))}; call(G.N5_4351, undefined, t229694, uint32_t(1)); }), TX(231), ({ const Value t229695[] = {Value(((-num(q2_95787)) * 0.52))}; call(G.N5_4351, undefined, t229695, uint32_t(1)); }), TX(1), ({ const Value t229696[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229696, uint32_t(1)); }), TX(13496), ({ const Value t229697[] = {Value((num(q2_95787) * 0.62))}; call(G.N5_4351, undefined, t229697, uint32_t(1)); }), TX(1), ({ const Value t229698[] = {Value((num(L3_95785) * 0.1))}; call(G.N5_4351, undefined, t229698, uint32_t(1)); }), TX(261), ({ const Value t229699[] = {Value((num(q2_95787) * 0.58))}; call(G.N5_4351, undefined, t229699, uint32_t(1)); }), TX(1), ({ const Value t229700[] = {Value((num(L3_95785) * 0.62))}; call(G.N5_4351, undefined, t229700, uint32_t(1)); }), TX(231), ({ const Value t229701[] = {Value((num(q2_95787) * 0.52))}; call(G.N5_4351, undefined, t229701, uint32_t(1)); }), TX(1), ({ const Value t229702[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229702, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229689, NM(204), SITE(144030), t229690, uint32_t(4)); }); });
for (Walk t229703(listed({Value((-1.0)), Value(1.0)})); t229703.next();) { Value s2_95789 = t229703.now();
(void)({ const Value t229704 = P15_95784; ({ const Value t229705[] = {({ const Value t229706[] = {Value((less(s2_95789, Value(0.0), 1) ? (num(q2_95787) * 0.62) : ((-num(q2_95787)) * 0.98))), Value(0.0), Value((less(s2_95789, Value(0.0), 1) ? (num(q2_95787) * 0.98) : ((-num(q2_95787)) * 0.62))), Value((num(L3_95785) * 0.84)), Value(8.0)}; call(G.box8_4361, undefined, t229706, uint32_t(5)); }), Value(0.0), Value((num(L3_95785) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229704, NM(266), SITE(144031), t229705, uint32_t(4)); }); });
}
if (truthy(T5_95788)) {
for (Walk t229707(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t229707.next();) { const Value t229708 = listOf(t229707.now()); Value a2_95790 = element(t229708, 0.0); Value c2_95791 = element(t229708, 1.0);
(void)({ const Value t229709 = P15_95784; ({ const Value t229710[] = {glue({TX(260), ({ const Value t229711[] = {Value((num(q2_95787) * num(a2_95790)))}; call(G.N5_4351, undefined, t229711, uint32_t(1)); }), TX(6776), ({ const Value t229712[] = {Value(((num(q2_95787) * num(a2_95790)) * 0.95))}; call(G.N5_4351, undefined, t229712, uint32_t(1)); }), TX(1), ({ const Value t229713[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229713, uint32_t(1)); })}), Value(1.4), c2_95791, Value(1.0)}; invoke(t229709, NM(570), SITE(144032), t229710, uint32_t(4)); }); });
}
}
(void)({ const Value t229714 = P15_95784; ({ const Value t229715[] = {glue({TX(260), ({ const Value t229716[] = {Value((num(q2_95787) * 0.66))}; call(G.N5_4351, undefined, t229716, uint32_t(1)); }), TX(1), ({ const Value t229717[] = {Value((num(L3_95785) * 0.86))}; call(G.N5_4351, undefined, t229717, uint32_t(1)); }), TX(241), ({ const Value t229718[] = {Value((num(q2_95787) * 0.94))}; call(G.N5_4351, undefined, t229718, uint32_t(1)); }), TX(1), ({ const Value t229719[] = {Value((num(L3_95785) * 0.84))}; call(G.N5_4351, undefined, t229719, uint32_t(1)); })}), Value((truthy(get(get(P15_95784, NM(143), SITE(144033)), NM(409), SITE(144034))) ? 2.4 : 0.8)), TX(242), Value(0.8)}; invoke(t229714, NM(570), SITE(144035), t229715, uint32_t(4)); }); });
for (Walk t229720(listed({Value(0.26), Value(0.56)})); t229720.next();) { Value x_95792 = t229720.now();
(void)({ const Value t229721 = P15_95784; ({ const Value t229722[] = {({ const Value t229723[] = {Value(((num(q2_95787) * num(x_95792)) - 1.4)), Value(((num(L3_95785) * 0.8) - 1.4)), Value(((num(q2_95787) * num(x_95792)) + 1.4)), Value(((num(L3_95785) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4361, undefined, t229723, uint32_t(5)); }), TX(363)}; invoke(t229721, NM(127), SITE(144036), t229722, uint32_t(2)); }); });
}
return undefined;
}
// function 137708
Value w16357(const Call& c) { (void)c;     Value a2_96345 = c[0]; Value b_96346 = c[1]; 
return Value(({ Value t231043 = (truthy(get(b_96346, NM(153), SITE(145121))) ? Value(({ Value t231041 = get(b_96346, NM(1173), SITE(145118)); (num(t231041) * Jmin(400.0, num(add(get(b_96346, NM(1881), SITE(145119)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_96346, NM(1881), SITE(145120)))); (num(t231043) - num((truthy(get(a2_96345, NM(153), SITE(145125))) ? Value(({ Value t231042 = get(a2_96345, NM(1173), SITE(145122)); (num(t231042) * Jmin(400.0, num(add(get(a2_96345, NM(1881), SITE(145123)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_96345, NM(1881), SITE(145124)))))); }));
}
// stamp 137926
Value w16383(const Call& c) { (void)c;   Box* L3_96522 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_96526 = c[0]; 
(void)(L3_96522->v = get(K_96526, NM(192), SITE(145343)));
return K_96526;
}
// function 139471
Value w16475(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97170 = c.fn->held_()[0]; const Value H6_97143 = c.fn->held_()[1];   
return ({ const Value t233184[] = {({ Obj* t233185 = object(2); copyInto(t233185, o_97170); t233185->put(NM(145), Value(1.0)); Value{t233185}; }), H6_97143}; call(G.stands2_4509, undefined, t233184, uint32_t(2)); });
}
// function 140666
Value w16592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97648 = c.fn->held_()[0];   
return f4560(self, st4_97648);
}
// run 140784
Value w16604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97832 = c[0]; Value g_97833 = c[1]; const Value t235065 = c[2]; needObject(t235065); Value v_97834 = get(t235065, NM(188), SITE(148580)); Value f3_97835 = get(t235065, NM(202), SITE(148581)); Value w_97836 = get(t235065, NM(4), SITE(148582)); Value h4_97837 = get(t235065, NM(203), SITE(148583)); Value yh_97838 = get(t235065, NM(776), SITE(148584)); Value gr_97839 = get(t235065, NM(1717), SITE(148585)); Value up6_97840 = get(t235065, NM(664), SITE(148586)); Value dir_97841 = get(t235065, NM(145), SITE(148587)); Value chase_97842 = get(t235065, NM(2789), SITE(148588)); Value hood_97843 = get(t235065, NM(1318), SITE(148589)); Value K_97844 = get(t235065, NM(1130), SITE(148590)); Value L3_97845 = get(t235065, NM(192), SITE(148591)); 
double far7_97846 = ((std::fabs(num(v_97834)) * 0.024) * num(({ const Value t235066[] = {Value(std::fabs(num(v_97834))), Value(22.0), Value(72.0)}; call(G.ease_259, undefined, t235066, uint32_t(3)); })));
(void)({ const Value t235067 = g_97833; ({ const Value t235068[] = {get(g_97833, NM(3319), SITE(148592))}; invoke(t235067, NM(1899), SITE(148593), t235068, uint32_t(1)); }); });
if ((far7_97846 > 0.06)) {
{
{
(void)({ const Value t235069 = g_97833; ({ const Value t235070[] = {get(g_97833, NM(3319), SITE(148594))}; invoke(t235069, NM(1737), SITE(148595), t235070, uint32_t(1)); }); });
(void)({ const Value t235071 = g_97833; ({ const Value t235072[] = {get(g_97833, NM(3390), SITE(148596))}; invoke(t235071, NM(3391), SITE(148597), t235072, uint32_t(1)); }); });
(void)({ const Value t235073 = g_97833; ({ const Value t235074[] = {Value(false)}; invoke(t235073, NM(1738), SITE(148598), t235074, uint32_t(1)); }); });
(void)({ const Value t235075 = g_97833; ({ const Value t235076[] = {get(g_97833, NM(1736), SITE(148599))}; invoke(t235075, NM(1899), SITE(148600), t235076, uint32_t(1)); }); });
(void)({ const Value t235077 = g_97833; ({ const Value t235078[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235077, NM(3449), SITE(148601), t235078, uint32_t(4)); }); });
(void)({ const Value t235079 = g_97833; ({ const Value t235080[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235079, NM(3393), SITE(148602), t235080, uint32_t(4)); }); });
(void)({ const Value t235081 = g_97833; ({ const Value t235082[] = {get(g_97833, NM(3399), SITE(148603))}; invoke(t235081, NM(199), SITE(148604), t235082, uint32_t(1)); }); });
{ double n3_97849 = 1.0;
for (; (n3_97849 < 9.0); (n3_97849 = (n3_97849 + 1.0))) {
{
(void)({ const Value t235084 = gl_97832; ({ const Value t235085[] = {TX(13579), made(SHAPE(2238), {({ const Value t235086 = gl_97832; ({ const Value t235087[] = {Value((4.0 * Jpow(1.7, (n3_97849 - 1.0))))}; invoke(t235086, NM(159), SITE(148605), t235087, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_97849)))})}; invoke(t235084, NM(760), SITE(148606), t235085, uint32_t(2)); }); });
(void)({ const Value t235088 = g_97833; ({ const Value t235089[] = {get(get(gl_97832, NM(1663), SITE(148607)), NM(188), SITE(148608))}; invoke(t235088, NM(3320), SITE(148609), t235089, uint32_t(1)); }); });
(void)({ const Value t235090 = g_97833; ({ const Value t235091[] = {get(g_97833, NM(3321), SITE(148610)), Value(0.0), Value(4.0)}; invoke(t235090, NM(3322), SITE(148611), t235091, uint32_t(3)); }); });
}
} }
(void)({ const Value t235092 = g_97833; ({ const Value t235093[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235092, NM(3449), SITE(148612), t235093, uint32_t(4)); }); });
(void)({ const Value t235094 = g_97833; ({ const Value t235095[] = {Value(true)}; invoke(t235094, NM(1738), SITE(148613), t235095, uint32_t(1)); }); });
(void)({ const Value t235096 = g_97833; ({ const Value t235097[] = {get(g_97833, NM(3319), SITE(148614))}; invoke(t235096, NM(1899), SITE(148615), t235097, uint32_t(1)); }); });
}
Value pace5_97847 = ({ const Value t235098 = get(get(self, NM(1121), SITE(148616)), NM(204), SITE(148617)); ({ const Value t235099[] = {Value(function(w16605, "", 1, {v_97834}, 2))}; invoke(t235098, NM(53), SITE(148618), t235099, uint32_t(1)); }); });
if (truthy(chase_97842)) {
(void)({ const Value t235100 = pace5_97847; ({ const Value t235101[] = {chase_97842}; invoke(t235100, NM(2), SITE(148619), t235101, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_97847, SITE(148620)))) {
{
(void)({ const Value t235102 = g_97833; ({ const Value t235103[] = {get(g_97833, NM(3319), SITE(148621))}; invoke(t235102, NM(1737), SITE(148622), t235103, uint32_t(1)); }); });
(void)({ const Value t235104 = g_97833; ({ const Value t235105[] = {Value(false)}; invoke(t235104, NM(1738), SITE(148623), t235105, uint32_t(1)); }); });
(void)({ const Value t235106 = g_97833; ({ const Value t235107[] = {get(g_97833, NM(1736), SITE(148624))}; invoke(t235106, NM(1899), SITE(148625), t235107, uint32_t(1)); }); });
(void)({ const Value t235108 = g_97833; ({ const Value t235109[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235108, NM(3449), SITE(148626), t235109, uint32_t(4)); }); });
for (Walk t235110(pace5_97847); t235110.next();) { Value q2_97851 = t235110.now();
(void)({ const Value t235111 = self; ({ const Value t235112[] = {get(q2_97851, NM(254), SITE(148627)), listed({get(q2_97851, NM(7), SITE(148628)), get(q2_97851, NM(8), SITE(148629)), get(q2_97851, NM(139), SITE(148630))}), get(q2_97851, NM(126), SITE(148631)), get(q2_97851, NM(190), SITE(148632)), get(q2_97851, NM(565), SITE(148633)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97844, L3_97845, Value(2.0), get(q2_97851, NM(3168), SITE(148634)), get(q2_97851, NM(143), SITE(148635))}; invoke(t235111, NM(6), SITE(148636), t235112, uint32_t(11)); }); });
}
(void)({ const Value t235113 = g_97833; ({ const Value t235114[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235113, NM(3449), SITE(148637), t235114, uint32_t(4)); }); });
(void)({ const Value t235115 = g_97833; ({ const Value t235116[] = {Value(true)}; invoke(t235115, NM(1738), SITE(148638), t235116, uint32_t(1)); }); });
(void)({ const Value t235117 = g_97833; ({ const Value t235118[] = {get(g_97833, NM(3319), SITE(148639))}; invoke(t235117, NM(1899), SITE(148640), t235118, uint32_t(1)); }); });
}
}
Value t_97848 = ({ const Value t235119 = gl_97832; invoke(t235119, NM(3461), SITE(148641), nullptr, uint32_t(0)); });
(void)({ const Value t235120 = g_97833; ({ const Value t235121[] = {get(g_97833, NM(1736), SITE(148642))}; invoke(t235120, NM(1899), SITE(148643), t235121, uint32_t(1)); }); });
(void)({ const Value t235122 = gl_97832; ({ const Value t235123[] = {TX(6550), made(SHAPE(2239), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t235124[] = {dir_97841, Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t235124, uint32_t(3)); }))) * num(f3_97835)) / num(w_97836)))), Value((1.0 - ((num(yh_97838) - (num(gr_97839) * num(f3_97835))) / num(h4_97837))))}), listed({Value(({ double t235125 = (far7_97846 * num(h4_97837)); (t235125 / (num(up6_97840) * num(f3_97835))); })), Value(({ double t235126 = (far7_97846 * num(w_97836)); (t235126 / (8.5 * num(f3_97835))); })), Value(0.3), Value(far7_97846)})})}; invoke(t235122, NM(760), SITE(148644), t235123, uint32_t(2)); }); });
(void)({ const Value t235127 = gl_97832; ({ const Value t235128[] = {t_97848}; invoke(t235127, NM(1063), SITE(148645), t235128, uint32_t(1)); }); });
(void)({ const Value t235129 = gl_97832; ({ const Value t235130[] = {({ Obj* t235131 = object(2); copyInto(t235131, get(gl_97832, NM(1663), SITE(148646))); t235131->put(NM(146), Value(0.0)); Value{t235131}; }), Value(0.0), Value(0.0)}; invoke(t235129, NM(334), SITE(148647), t235130, uint32_t(3)); }); });
(void)({ const Value t235132 = g_97833; ({ const Value t235133[] = {get(get(gl_97832, NM(1663), SITE(148648)), NM(188), SITE(148649))}; invoke(t235132, NM(3320), SITE(148650), t235133, uint32_t(1)); }); });
(void)({ const Value t235134 = g_97833; ({ const Value t235135[] = {get(g_97833, NM(3321), SITE(148651)), Value(0.0), Value(4.0)}; invoke(t235134, NM(3322), SITE(148652), t235135, uint32_t(3)); }); });
(void)({ const Value t235136 = g_97833; ({ const Value t235137[] = {get(g_97833, NM(1736), SITE(148653))}; invoke(t235136, NM(1737), SITE(148654), t235137, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t235138 = g_97833; ({ const Value t235139[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235138, NM(3449), SITE(148655), t235139, uint32_t(4)); }); });
(void)({ const Value t235140 = g_97833; ({ const Value t235141[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235140, NM(3393), SITE(148656), t235141, uint32_t(4)); }); });
(void)({ const Value t235142 = g_97833; ({ const Value t235143[] = {get(g_97833, NM(3399), SITE(148657))}; invoke(t235142, NM(199), SITE(148658), t235143, uint32_t(1)); }); });
(void)({ const Value t235144 = g_97833; ({ const Value t235145[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235144, NM(3449), SITE(148659), t235145, uint32_t(4)); }); });
if (truthy(({ const Value t235146 = hood_97843; !truthy(t235146) ? t235146 : Value(double(i32(num(get(self, NM(146), SITE(148660)))) & i32(1.0))); }))) {
(void)({ const Value t235147 = gl_97832; invoke(t235147, NM(3461), SITE(148661), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t235148 = g_97833; ({ const Value t235149[] = {get(g_97833, NM(3319), SITE(148662))}; invoke(t235148, NM(1737), SITE(148663), t235149, uint32_t(1)); }); });
return undefined;
}
// lights 140873
Value w16610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97894 = c[0]; Value K_97895 = c[1]; Value L3_97896 = c[2]; Value s2_97897 = c[3]; Value time_97898 = c[4]; 
Value dark5_97899 = get(L3_97896, NM(224), SITE(148804)); Value T5_97900 = get(self, NM(1471), SITE(148805)); Value h__97901 = get(get(self, NM(1130), SITE(148806)), NM(151), SITE(148807)); double moths_97902 = ((((((!truthy(get(self, NM(351), SITE(148812))) && less(dark5_97899, Value(0.5), 1)) && !truthy(get(h__97901, NM(482), SITE(148813)))) && !truthy(get(h__97901, NM(279), SITE(148814)))) && less(({ const Value t235271 = get(h__97901, NM(134), SITE(148815)); truthy(t235271) ? t235271 : Value(0.0); }), Value(0.05), 0)) && less(get(get(self, NM(1130), SITE(148816)), NM(358), SITE(148817)), Value(0.1), 0)) ? ({ Value t235270 = ({ const Value t235263[] = {({ const Value t235264 = get(h__97901, NM(135), SITE(148808)); !t235264.none() ? t235264 : Value(0.0); }), Value(13.0), Value(19.0)}; call(G.ease_259, undefined, t235263, uint32_t(3)); }); (num(t235270) * (1.0 - num(({ const Value t235265[] = {({ const Value t235269 = ({ Value t235267; t235267 = ({ const Value t235268 = get(get(self, NM(4), SITE(148809)), NM(437), SITE(148810)); if (t235268.none()) goto L235266; get(t235268, NM(1308), SITE(148811)); }); L235266: t235267; }); !t235269.none() ? t235269 : Value(9.0); }), Value(5.0), Value(9.0)}; call(G.ease_259, undefined, t235265, uint32_t(3)); })))); }) : 0.0);
for (Walk t235272(near13_97894); t235272.next();) { Value q2_97903 = t235272.now();
{
Value O2_97904 = listed({get(q2_97903, NM(7), SITE(148818)), get(q2_97903, NM(8), SITE(148819)), get(q2_97903, NM(139), SITE(148820))});
Value Q0_97906 = null;
for (Walk t235273(get(q2_97903, NM(288), SITE(148821))); t235273.next();) { Value l_97908 = t235273.now();
{
Value on13_97909 = (truthy(get(l_97908, NM(1743), SITE(148822))) ? Value(1.0) : ({ const Value t235274[] = {dark5_97899, Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235274, uint32_t(3)); }));
if (less(on13_97909, Value(0.02), 0)) {
continue;
}
(void)({ const Value t235275 = self; ({ const Value t235276[] = {f16611(get(l_97908, NM(254), SITE(148823)), O2_97904), get(l_97908, NM(158), SITE(148824)), get(l_97908, NM(160), SITE(148825)), Value((num(get(l_97908, NM(126), SITE(148826))) * num(on13_97909)))}; invoke(t235275, NM(289), SITE(148827), t235276, uint32_t(4)); }); });
if (truthy(get(self, NM(973), SITE(148828)))) {
(void)({ const Value t235277 = self; ({ const Value t235278[] = {f16611(get(l_97908, NM(254), SITE(148829)), O2_97904), Value(Jmin(0.34, (num(get(l_97908, NM(158), SITE(148830))) * 0.3))), get(l_97908, NM(160), SITE(148831)), Value(((num(get(l_97908, NM(126), SITE(148832))) * num(on13_97909)) * 0.75)), get(self, NM(973), SITE(148833))}; invoke(t235277, NM(1496), SITE(148834), t235278, uint32_t(5)); }); });
}
if (truthy(({ const Value t235279 = get(l_97908, NM(1727), SITE(148835)); !truthy(t235279) ? t235279 : Value((moths_97902 > 0.1)); }))) {
(void)({ const Value t235280 = self; ({ const Value t235281[] = {f16611(get(l_97908, NM(254), SITE(148836)), O2_97904), Value(moths_97902), time_97898, get(l_97908, NM(160), SITE(148837)), on13_97909}; invoke(t235280, NM(3462), SITE(148838), t235281, uint32_t(5)); }); });
}
if (truthy(get(l_97908, NM(1727), SITE(148839)))) {
{
Value S37_97910 = ({ Value t235282 = Q0_97906; if (!truthy(t235282)) { t235282 = ({ const Value t235283 = T5_97900; ({ const Value t235284[] = {get(q2_97903, NM(78), SITE(148840)), Value(object())}; invoke(t235283, NM(54), SITE(148841), t235284, uint32_t(2)); }); }); Q0_97906 = t235282; } t235282; }); Value sl_97911 = ({ const Value t235286 = l_97908; Value t235285 = get(t235286, NM(617), SITE(148842)); if (!truthy(t235285)) { t235285 = ({ const Value t235287 = Value(function(w16612, "", 0, {l_97908, S37_97910, T5_97900, q2_97903}, 2)); call(t235287, undefined, nullptr, uint32_t(0)); }); set(t235286, NM(617), t235285, SITE(148843)); } t235285; }); Value y_97912 = f16611(get(l_97908, NM(1727), SITE(148844)), O2_97904);
(void)({ const Value t235288 = y_97912; const Value t235289 = Value(1.0); const Value t235290 = element(t235288, t235289); const Value t235291 = add(t235290, Value(0.05)); put(t235288, t235289, t235291); t235291; });
(void)({ const Value t235292 = self; ({ const Value t235293[] = {y_97912, Value((truthy(get(l_97908, NM(3201), SITE(148845))) ? 4.6 : 9.0)), get(l_97908, NM(160), SITE(148846)), Value((num(({ const Value t235294 = get(l_97908, NM(3201), SITE(148847)); !t235294.none() ? t235294 : Value(0.34); })) * num(on13_97909))), sl_97911}; invoke(t235292, NM(975), SITE(148848), t235293, uint32_t(5)); }); });
if (truthy(get(l_97908, NM(296), SITE(148849)))) {
(void)({ const Value t235295 = self; ({ const Value t235296[] = {f16611(get(l_97908, NM(254), SITE(148850)), O2_97904), y_97912, get(l_97908, NM(160), SITE(148851)), on13_97909}; invoke(t235295, NM(574), SITE(148852), t235296, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t235297(get(q2_97903, NM(1021), SITE(148853))); t235297.next();) { Value p_97916 = t235297.now();
if ((less(get(K_97895, NM(1351), SITE(148854)), Value(0.1), 1) && less(dark5_97899, Value(0.2), 1))) {
{
Value e_97917 = f16611(get(p_97916, NM(254), SITE(148855)), O2_97904); double d_97918 = ({ double t235300 = ({ Value t235298 = element(e_97917, 0.0); (num(t235298) - num(element(get(self, NM(954), SITE(148856)), 0.0))); }); Jhypot(t235300, ({ Value t235299 = element(e_97917, 2.0); (num(t235299) - num(element(get(self, NM(954), SITE(148857)), 2.0))); })); });
if (((d_97918 > 8.0) && (d_97918 < 260.0))) {
{
double a2_97919 = ({ double t235303 = ({ double t235301 = (0.9 * num(dark5_97899)); (t235301 * num(get(K_97895, NM(1351), SITE(148858)))); }); (t235303 * (1.0 - num(({ const Value t235302[] = {Value(d_97918), Value(120.0), Value(260.0)}; call(G.ease_259, undefined, t235302, uint32_t(3)); })))); });
(void)({ const Value t235304 = self; ({ const Value t235305[] = {e_97917, add(({ const Value t235306 = get(p_97916, NM(158), SITE(148859)); truthy(t235306) ? t235306 : Value(0.16); }), Value((d_97918 * 0.0028))), ({ const Value t235307 = get(p_97916, NM(160), SITE(148860)); truthy(t235307) ? t235307 : G.CLEAR4_4552; }), Value(a2_97919)}; invoke(t235304, NM(975), SITE(148861), t235305, uint32_t(4)); }); });
if (truthy(get(self, NM(973), SITE(148862)))) {
(void)({ const Value t235308 = self; ({ const Value t235309[] = {e_97917, Value((0.05 + (d_97918 * 0.0008))), ({ const Value t235310 = get(p_97916, NM(160), SITE(148863)); truthy(t235310) ? t235310 : G.CLEAR4_4552; }), Value((a2_97919 * 0.6)), get(self, NM(973), SITE(148864))}; invoke(t235308, NM(1496), SITE(148865), t235309, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t235311(({ const Value t235312 = get(q2_97903, NM(3288), SITE(148866)); truthy(t235312) ? t235312 : Value(array()); })); t235311.next();) { Value m3_97920 = t235311.now();
{
Value n3_97921 = ({ const Value t235318 = ({ Value t235314; t235314 = ({ const Value t235315 = get(self, NM(4), SITE(148867)); const Value t235316 = get(t235315, NM(1688), SITE(148868)); if (t235316.none()) goto L235313; ({ const Value t235317[] = {get(m3_97920, NM(78), SITE(148869))}; call(t235316, t235315, t235317, uint32_t(1)); }); }); L235313: t235314; }); !t235318.none() ? t235318 : Value(0.0); });
(void)({ const Value t235319 = self; ({ const Value t235320[] = {f16611(element(get(m3_97920, NM(254), SITE(148870)), n3_97921), O2_97904), Value(0.55), ({ Value t235321 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t235321, (equal(n3_97921, Value(2.0)) ? 0.0 : (equal(n3_97921, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t235319, NM(289), SITE(148871), t235320, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_97897; undefined; });
(void)({ time_97898; undefined; });
return undefined;
}
// lamps_ 141072
Value w16625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98063 = c[0]; Value s2_98064 = c[1]; Value st4_98065 = c[2]; Value dt_98066 = c[3]; const Value t235611 = c[4]; needObject(t235611); Value me_98067 = get(t235611, NM(994), SITE(149078)); Value side7_98068 = get(t235611, NM(115), SITE(149079)); Value gr_98069 = get(t235611, NM(1717), SITE(149080)); 
Value e_98070 = get(self, NM(954), SITE(149081)); Value own9_98071 = get(get(self, NM(1121), SITE(149082)), NM(994), SITE(149083)); Value all6_98072 = get(get(self, NM(1121), SITE(149084)), NM(204), SITE(149085));
const Value t235619 = listOf((truthy(own9_98071) ? f16629(own9_98071, e_98070) : listed({listed({Value(({ Value t235614 = ({ Value t235613 = ({ Value t235612 = get(me_98067, NM(7), SITE(149086)); add(t235612, Value((std::sin(num(get(me_98067, NM(126), SITE(149087)))) * 2.1))); }); add(t235613, Value((std::cos(num(get(me_98067, NM(126), SITE(149088)))) * num(side7_98068)))); }); (num(t235614) - num(element(e_98070, 0.0))); })), Value(({ Value t235615 = add(get(me_98067, NM(8), SITE(149089)), Value(0.66)); (num(t235615) - num(element(e_98070, 1.0))); })), Value(({ double t235618 = ({ double t235617 = ({ Value t235616 = get(me_98067, NM(139), SITE(149090)); (num(t235616) - (std::cos(num(get(me_98067, NM(126), SITE(149091)))) * 2.1)); }); (t235617 + (std::sin(num(get(me_98067, NM(126), SITE(149092)))) * num(side7_98068))); }); (t235618 - num(element(e_98070, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_98067, NM(126), SITE(149093))))), gr_98069, Value((-std::cos(num(get(me_98067, NM(126), SITE(149094))))))})}))); Value at15_98075 = element(t235619, 0.0); Value to2_98076 = element(t235619, 1.0); Value out10_98077 = made(SHAPE(2244), {({ const Value t235620 = at15_98075; ({ const Value t235621[] = {Value(0.0), Value(3.0)}; invoke(t235620, NM(232), SITE(149095), t235621, uint32_t(2)); }); }), to2_98076, listed({get(K_98063, NM(1351), SITE(149096)), Value(({ Value t235624 = get(K_98063, NM(1410), SITE(149097)); Jmax(num(t235624), num(({ const Value t235622 = self; ({ const Value t235623[] = {K_98063, st4_98065, dt_98066, all6_98072}; invoke(t235622, NM(1844), SITE(149098), t235623, uint32_t(4)); }); }))); })), Value(({ double t235631 = (0.9 * num(get(K_98063, NM(1368), SITE(149099)))); (t235631 * ({ double t235630 = (truthy(({ Value t235626; t235626 = ({ const Value t235627 = get(get(self, NM(4), SITE(149100)), NM(1810), SITE(149101)); if (t235627.none()) goto L235625; get(t235627, NM(67), SITE(149102)); }); L235625: t235626; })) ? 0.5 : 1.0); Jmin(t235630, (1.0 - (0.5 * num(({ const Value t235628[] = {({ const Value t235629 = get(get(K_98063, NM(151), SITE(149103)), NM(995), SITE(149104)); truthy(t235629) ? t235629 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_259, undefined, t235628, uint32_t(3)); }))))); })); })), element(at15_98075, 3.0)}), Value(0.0), ({ const Value t235633 = self; Value t235632 = get(t235633, NM(3480), SITE(149105)); if (!truthy(t235632)) { t235632 = ({ const Value t235634[] = {Value(16.0)}; construct(global(NM(540), SITE(149107)), t235634, uint32_t(1)); }); set(t235633, NM(3480), t235632, SITE(149106)); } t235632; }), ({ const Value t235636 = self; Value t235635 = get(t235636, NM(2445), SITE(149108)); if (!truthy(t235635)) { t235635 = ({ const Value t235637[] = {Value(16.0)}; construct(global(NM(540), SITE(149110)), t235637, uint32_t(1)); }); set(t235636, NM(2445), t235635, SITE(149109)); } t235635; })});
(void)({ const Value t235639 = listed({get(out10_98077, NM(3475), SITE(149111)), to2_98076, ({ const Value t235638[] = {get(K_98063, NM(1351), SITE(149112))}; call(G.clamp4_256, undefined, t235638, uint32_t(1)); })}); set(self, NM(3481), t235639, SITE(149113)); t235639; });
Value near13_98078 = Value(array());
for (Walk t235640((truthy(({ Value t235643; t235643 = ({ const Value t235644 = get(get(self, NM(1121), SITE(149116)), NM(665), SITE(149117)); if (t235644.none()) goto L235642; lengthOf(t235644, SITE(149118)); }); L235642: t235643; })) ? ({ Arr* t235641 = array(2); spread(t235641, all6_98072); spread(t235641, get(get(self, NM(1121), SITE(149114)), NM(665), SITE(149115))); Value{t235641}; }) : all6_98072)); t235640.next();) { Value q2_98089 = t235640.now();
if (truthy(({ const Value t235647 = ({ const Value t235646 = ({ const bool t235645 = equal(get(q2_98089, NM(146), SITE(149119)), Value(0.0)); !t235645 ? Value(t235645) : get(q2_98089, NM(143), SITE(149120)); }); !truthy(t235646) ? t235646 : Value(less(get(q2_98089, NM(248), SITE(149121)), Value(260.0), 0)); }); !truthy(t235647) ? t235647 : get(get(self, NM(1121), SITE(149122)), NM(277), SITE(149123)); }))) {
{
Value lit7_98090 = ({ const Value t235648 = get(self, NM(1121), SITE(149124)); ({ const Value t235649[] = {get(q2_98089, NM(143), SITE(149125)), self, K_98063, get(K_98063, NM(192), SITE(149126))}; invoke(t235648, NM(277), SITE(149127), t235649, uint32_t(4)); }); });
if ((less(lit7_98090, Value(0.05), 1) || less(get(get(q2_98089, NM(143), SITE(149128)), NM(3406), SITE(149129)), Value(0.02), 1))) {
(void)({ const Value t235650 = near13_98078; ({ const Value t235651[] = {listed({Value(({ double t235652 = std::fabs((num(get(q2_98089, NM(248), SITE(149130))) - 12.0)); (t235652 + (less(get(get(q2_98089, NM(143), SITE(149131)), NM(145), SITE(149132)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_98089, lit7_98090})}; invoke(t235650, NM(2), SITE(149133), t235651, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235653 = near13_98078; ({ const Value t235654[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t235653, NM(68), SITE(149134), t235654, uint32_t(1)); }); });
double n3_98079 = 0.0;
double go4_98080 = Jmin(1.0, (num(dt_98066) * 4.0));
(void)({ const Value t235655 = near13_98078; ({ const Value t235656[] = {Value(function(w16631, "", 2, {st4_98065, Value(go4_98080)}, 2))}; invoke(t235655, NM(21), SITE(149135), t235656, uint32_t(1)); }); });
(void)({ const Value t235657 = near13_98078; ({ const Value t235658[] = {Value(function(w16632, "", 2, {}, 2))}; invoke(t235657, NM(68), SITE(149136), t235658, uint32_t(1)); }); });
for (Walk t235659(({ const Value t235661 = near13_98078; ({ const Value t235662[] = {Value(0.0), Value(4.0)}; invoke(t235661, NM(232), SITE(149137), t235662, uint32_t(2)); }); })); t235659.next();) { const Value t235660 = listOf(t235659.now()); Value q2_98098 = element(t235660, 1.0);
{
if (less(get(get(q2_98098, NM(143), SITE(149138)), NM(3406), SITE(149139)), Value(0.02), 0)) {
continue;
}
const Value t235663 = listOf(f16629(q2_98098, e_98070)); Value a2_98099 = element(t235663, 0.0); Value t_98100 = element(t235663, 1.0);
(void)({ const Value t235664 = element(out10_98077, TX(13583)); ({ const Value t235665[] = {a2_98099, Value((n3_98079 * 4.0))}; invoke(t235664, NM(200), SITE(149140), t235665, uint32_t(2)); }); });
(void)({ const Value t235666 = element(out10_98077, TX(13584)); ({ const Value t235667[] = {({ Arr* t235668 = array(2); spread(t235668, t_98100); t235668->push(get(get(q2_98098, NM(143), SITE(149141)), NM(3406), SITE(149142))); Value{t235668}; }), Value((n3_98079 * 4.0))}; invoke(t235666, NM(200), SITE(149143), t235667, uint32_t(2)); }); });
(n3_98079 = (n3_98079 + 1.0));
}
}
(void)({ const double t235669 = n3_98079; set(out10_98077, NM(3477), Value(t235669), SITE(149144)); t235669; });
return out10_98077;
}
// sheet6 142953
Value w16780(const Call& c) { (void)c;      
return ({ const Value t238172 = global(NM(5), SITE(150408)); ({ const Value t238173[] = {TX(19)}; invoke(t238172, NM(41), SITE(150409), t238173, uint32_t(1)); }); });
}
// upright3 142966
Value w16784(const Call& c) { (void)c;     Value box10_98747 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t238189 = get(box10_98747, NM(203), SITE(150420)); less(t238189, get(box10_98747, NM(4), SITE(150421)), 1); }) : ({ Value t238190 = global(NM(10), SITE(150422)); less(t238190, global(NM(9), SITE(150423)), 1); })));
}
// riderFlies 145013
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99492 = get(self, NM(2060), SITE(152037)); Value X_99493 = ({ const Value t240111 = get(self, NM(76), SITE(152038)); truthy(t240111) ? t240111 : get(self, NM(716), SITE(152039)); }); Value S37_99494 = element(get(self, NM(718), SITE(152040)), 1.0); Value l_99495 = get(get(self, NM(160), SITE(152041)), NM(617), SITE(152042)); Value x_99496 = ({ double t240112 = (num(X_99493) - num(get(get(self, NM(3236), SITE(152043)), NM(716), SITE(152044)))); add(Value(t240112), element(get(self, NM(718), SITE(152045)), 0.0)); }); Value a2_99497 = ({ const Value t240113 = self; ({ const Value t240114[] = {x_99496, Value(1.0)}; invoke(t240113, NM(676), SITE(152046), t240114, uint32_t(2)); }); }); Value deep4_99498 = ({ const Value t240115[] = {Value(({ double t240117 = ({ Value t240116 = get(c2_99492, NM(188), SITE(152047)); (num(t240116) * num(get(c2_99492, NM(188), SITE(152048)))); }); (t240117 / ((2.0 * 11.0) * G.G14_4644)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4647, undefined, t240115, uint32_t(3)); }); double T5_99499 = Jmax(0.12, ({ double t240118 = (2.0 * num(add(Value(1.2), deep4_99498))); (t240118 / Jmax(3.0, num(get(c2_99492, NM(188), SITE(152049))))); })); double land2_99500 = (num(add(X_99493, deep4_99498)) - 0.25); double sit2_99501 = (num(X_99493) - 0.35); Value W9_99502 = get(get(self, NM(160), SITE(152050)), NM(219), SITE(152051));
(void)({ const bool t240119 = false; set(get(self, NM(2476), SITE(152052)), NM(676), Value(t240119), SITE(152053)); t240119; });
(void)({ const bool t240120 = true; set(self, NM(2409), Value(t240120), SITE(152054)); t240120; });
(void)({ const Value t240121 = a2_99497; ({ const Value t240122[] = {({ Arr* t240123 = array(2); t240123->push(({ const Value t240124[] = {Value(0.0), listed({({ const Value t240125[] = {Value(0.0), x_99496, S37_99494, l_99495, Value(0.0), listed({Value(0.2), Value((num(S37_99494) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99494) - 0.53)), Value((-10.0))}), W9_99502, W9_99502, Value(0.0)}; call(G.key3_4688, undefined, t240125, uint32_t(10)); }), ({ const Value t240126[] = {Value((T5_99499 * 0.5)), ({ const Value t240127[] = {x_99496, Value(land2_99500), Value(0.5)}; call(G.mix13_4648, undefined, t240127, uint32_t(3)); }), add(S37_99494, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_99494) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_99494) - 0.28)), Value((-60.0))}), TX(800), TX(2815), Value(0.0)}; call(G.key3_4688, undefined, t240126, uint32_t(10)); }), ({ const Value t240128[] = {Value(T5_99499), Value(land2_99500), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13848), TX(1273), Value(0.0)}; call(G.key3_4688, undefined, t240128, uint32_t(10)); }), ({ const Value t240129[] = {Value((T5_99499 + 0.4)), ({ const Value t240130[] = {Value(land2_99500), Value(sit2_99501), Value(0.35)}; call(G.mix13_4648, undefined, t240130, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2815), TX(2815), Value(40.0)}; call(G.key3_4688, undefined, t240129, uint32_t(10)); }), ({ const Value t240131[] = {Value((T5_99499 + 1.0)), Value((sit2_99501 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), TX(13850), TX(13850), Value(150.0)}; call(G.key3_4688, undefined, t240131, uint32_t(10)); }), ({ const Value t240132[] = {Value((T5_99499 + 1.3)), Value(sit2_99501), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4662), Value(34.0)}), listed({Value(0.44), Value(G.AN_4662), Value(6.0)}), TX(13850), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240132, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240124, uint32_t(3)); })); spread(t240123, (truthy(({ const Value t240149 = self; ({ const Value t240150[] = {get(self, NM(577), SITE(152061))}; invoke(t240149, NM(3559), SITE(152062), t240150, uint32_t(1)); }); })) ? ({ Arr* t240133 = array(3); t240133->push(({ const Value t240134[] = {TX(1197), Value(0.35)}; call(G.act_4701, undefined, t240134, uint32_t(2)); })); t240133->push(({ const Value t240135[] = {Value(sit2_99501), ({ const Value t240136 = self; ({ const Value t240137[] = {Value(1.55)}; invoke(t240136, NM(3560), SITE(152055), t240137, uint32_t(1)); }); }), Value(false)}; call(G.clip_4703, undefined, t240135, uint32_t(3)); })); spread(t240133, ({ const Value t240138 = self; ({ const Value t240139[] = {TX(8631), get(self, NM(577), SITE(152056)), Value(true)}; invoke(t240138, NM(1365), SITE(152057), t240139, uint32_t(3)); }); })); Value{t240133}; }) : ({ Arr* t240140 = array(4); t240140->push(({ const Value t240141[] = {TX(1197), Value((less(get(c2_99492, NM(2026), SITE(152058)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4701, undefined, t240141, uint32_t(2)); })); t240140->push(({ const Value t240142[] = {Value(sit2_99501), ({ const Value t240143 = self; ({ const Value t240144[] = {Value(1.0)}; invoke(t240143, NM(3560), SITE(152059), t240144, uint32_t(1)); }); }), Value(false)}; call(G.clip_4703, undefined, t240142, uint32_t(3)); })); t240140->push(({ const Value t240145[] = {TX(1702), ({ const Value t240146[] = {Value(1.6), Value(2.6)}; call(G.between3_3856, undefined, t240146, uint32_t(2)); })}; call(G.act_4701, undefined, t240145, uint32_t(2)); })); spread(t240140, ({ const Value t240147 = self; ({ const Value t240148[] = {TX(8631)}; invoke(t240147, NM(1365), SITE(152060), t240148, uint32_t(1)); }); })); Value{t240140}; }))); Value{t240123}; })}; invoke(t240121, NM(3561), SITE(152063), t240122, uint32_t(1)); }); });
return undefined;
}
// f3 148632
Value w17249(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_101324 = num(c.fn->held_()[0]); const Value to2_101325 = c.fn->held_()[1]; const Value side7_101304 = c.fn->held_()[2]; const Value at15_101303 = c.fn->held_()[3];   
(void)f17246(side7_101304);
if (truthy(d_101324)) {
{
(void)({ const Value t245607 = get(self, NM(3636), SITE(157049)); ({ const Value t245608[] = {to2_101325}; invoke(t245607, NM(1063), SITE(157050), t245608, uint32_t(1)); }); });
(void)({ const Value t245609 = self; ({ const Value t245610[] = {to2_101325}; invoke(t245609, NM(399), SITE(157051), t245610, uint32_t(1)); }); });
}
} else {
(void)f17245(0.0, MISSING, at15_101303);
}
return undefined;
}
// function 148690
Value w17259(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101334 = c.fn->held_()[0];  Value b2_101351 = c[0]; 
return ({ Value t245784 = get(b2_101351, NM(3655), SITE(157233)); double t245785 = num(get(get(b2_101351, NM(80), SITE(157234)), NM(141), SITE(157235))); f5114(t245784, Value(t245785), made(SHAPE(727), {Value(17.0), (equal(Value(num(get(get(b2_101351, NM(80), SITE(157237)), NM(141), SITE(157238)))), i_101334) ? get(G.C_30, NM(39), SITE(157236)) : TX(13938))})); });
}
// chatter 149689
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101573 = c[0]; 
Value n3_101574 = get(self, NM(577), SITE(158202)); Value W9_101575 = get(self, NM(595), SITE(158203)); Value S37_101576 = get(self, NM(3689), SITE(158204));
if (truthy(({ const Value t246789 = ({ const Value t246788 = ({ const Value t246787 = ({ const bool t246786 = less(get(t_101573, NM(2357), SITE(158205)), Value(0.0), 1); t246786 ? Value(t246786) : lengthOf(get(self, NM(1396), SITE(158206)), SITE(158207)); }); truthy(t246787) ? t246787 : lengthOf(get(self, NM(474), SITE(158208)), SITE(158209)); }); truthy(t246788) ? t246788 : Value(less(get(self, NM(3693), SITE(158210)), Value(0.2), 1)); }); truthy(t246789) ? t246789 : get(self, NM(2216), SITE(158211)); }))) {
{
(void)({ const Value t246790 = add(get(self, NM(153), SITE(158212)), Value(2.0)); set(self, NM(3699), t246790, SITE(158213)); t246790; });
return undefined;
}
}
double step4_101577 = ({ double t246793 = ({ double t246792 = (9.0 + (16.0 * num(({ const Value t246791 = self; invoke(t246791, NM(1305), SITE(158214), nullptr, uint32_t(0)); })))); (t246792 / num(add(Value(0.35), get(self, NM(3688), SITE(158215))))); }); (t246793 * (1.0 + (num(get(n3_101574, NM(3700), SITE(158216))) * 0.55))); });
(void)({ const Value t246794 = add(get(self, NM(153), SITE(158217)), Value(step4_101577)); set(self, NM(3699), t246794, SITE(158218)); t246794; });
if (({ Value t246795 = get(n3_101574, NM(3700), SITE(158219)); less(t246795, Value((2.0 + (5.0 * num(get(self, NM(3688), SITE(158220)))))), 1); })) {
return undefined;
}
if (((((less(W9_101575, Value(0.5), 3) && (({ Value t246796 = get(self, NM(153), SITE(158221)); (num(t246796) - num(get(n3_101574, NM(3701), SITE(158222)))); }) > 55.0)) && !truthy(get(get(n3_101574, NM(2409), SITE(158223)), NM(1089), SITE(158224)))) && (({ Value t246797 = get(self, NM(362), SITE(158225)); (num(t246797) - num(get(get(self, NM(2831), SITE(158226)), NM(3698), SITE(158227)))); }) > 3.0)) && less(S37_101576, Value(1.0), 1))) {
{
(void)({ const double t246798 = 1.0; set(get(n3_101574, NM(2409), SITE(158228)), NM(1089), Value(t246798), SITE(158229)); t246798; });
(void)({ Value t246800 = get(self, NM(2831), SITE(158231)); ({ const Value t246799 = get(self, NM(362), SITE(158230)); set(t246800, NM(3698), t246799, SITE(158232)); t246799; }); });
({ const Value t246801 = n3_101574; const Value t246803 = get(t246801, NM(3700), SITE(158233)); const double t246804 = (num(t246803) + 1.0); set(t246801, NM(3700), Value(t246804), SITE(158234)); t246804; });
return ({ const Value t246805 = self; ({ const Value t246806[] = {Value(0.0), TX(14123), made(SHAPE(2339), {Value(0.3)})}; invoke(t246805, NM(1037), SITE(158235), t246806, uint32_t(3)); }); });
}
}
Value bag2_101578 = listed({TX(14115), TX(14115), TX(1056), TX(1056), TX(14130), TX(1276), TX(841), TX(1306)});
if (less(W9_101575, Value(0.3), 1)) {
(void)({ const Value t246807 = bag2_101578; ({ const Value t246808[] = {TX(1550), TX(14112), TX(1113)}; invoke(t246807, NM(2), SITE(158236), t246808, uint32_t(3)); }); });
}
if (less(W9_101575, Value(0.6), 1)) {
(void)({ const Value t246809 = bag2_101578; ({ const Value t246810[] = {TX(648), TX(14125), TX(1550)}; invoke(t246809, NM(2), SITE(158237), t246810, uint32_t(3)); }); });
}
({ const Value t246811 = n3_101574; const Value t246813 = get(t246811, NM(3700), SITE(158238)); const double t246814 = (num(t246813) + 1.0); set(t246811, NM(3700), Value(t246814), SITE(158239)); t246814; });
(void)({ const Value t246815 = self; ({ const Value t246816[] = {Value(0.0), element(bag2_101578, double(i32(({ Value t246818 = ({ const Value t246817 = self; invoke(t246817, NM(1305), SITE(158240), nullptr, uint32_t(0)); }); (num(t246818) * num(lengthOf(bag2_101578, SITE(158241)))); })) | i32(0.0))), made(SHAPE(2349), {Value(0.0), Value(true)})}; invoke(t246815, NM(1037), SITE(158242), t246816, uint32_t(3)); }); });
return undefined;
}
// function 149747
Value w17349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_101616 = c[0]; Value b_101617 = c[1]; 
return Value(({ Value t246948 = ({ const Value t246945 = ({ Value t246944 = get(self, NM(2956), SITE(158323)); element(t246944, get(a2_101616, NM(50), SITE(158324))); }); !t246945.none() ? t246945 : Value((-99.0)); }); (num(t246948) - num(({ const Value t246947 = ({ Value t246946 = get(self, NM(2956), SITE(158325)); element(t246946, get(b_101617, NM(50), SITE(158326))); }); !t246947.none() ? t246947 : Value((-99.0)); }))); }));
}
// function 149933
Value w17387(const Call& c) { (void)c;     Value v_101730 = c[0]; 
(void)({ const Value t247340 = null; set(v_101730, NM(790), t247340, SITE(158745)); t247340; });
return undefined;
}
// beds 150077
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_101770 = get(self, NM(3689), SITE(158890));
if (!truthy(({ const Value t247475 = self; invoke(t247475, NM(151), SITE(158891), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2359), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_101771 = ({ Value t247477 = ({ const Value t247476[] = {Value(((-21.0) + (2.5 * num(S37_101770))))}; call(G.db_4823, undefined, t247476, uint32_t(1)); }); (num(t247477) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3688), SITE(158892))) * 1.6))))); }); Value idle5_101772 = ({ const Value t247478[] = {Value((1.25 - (({ Value t247481 = get(self, NM(153), SITE(158893)); (num(t247481) - ({ Value t247480 = ({ const Value t247479 = get(self, NM(3705), SITE(158894)); truthy(t247479) ? t247479 : Value(0.0); }); Jmax(num(t247480), num(get(get(self, NM(577), SITE(158895)), NM(3701), SITE(158896)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4822, undefined, t247478, uint32_t(2)); });
return made(SHAPE(2359), {Value((({ double t247483 = ({ double t247482 = (many4_101771 * (0.45 + (0.75 * num(get(self, NM(3692), SITE(158897)))))); (t247482 * (1.0 - (0.86 * num(get(self, NM(3693), SITE(158898)))))); }); (t247483 * (1.0 - (0.95 * num(get(self, NM(2216), SITE(158899)))))); }) * num(idle5_101772))), Value(({ double t247484 = ((many4_101771 * 0.5) * num(get(self, NM(3693), SITE(158900)))); (t247484 * (truthy(get(self, NM(2216), SITE(158901))) ? 0.0 : 1.0)); })), Value(({ double t247488 = ({ double t247487 = ((many4_101771 * 0.8) * num(({ const Value t247485[] = {Value(((num(get(self, NM(3694), SITE(158902))) - 2.0) / 3.0))}; call(G.lim2_4822, undefined, t247485, uint32_t(1)); }))); (t247487 * num(({ const Value t247486[] = {Value((num(get(self, NM(2216), SITE(158903))) * 1.5))}; call(G.lim2_4822, undefined, t247486, uint32_t(1)); }))); }); (t247488 * (truthy(get(self, NM(2216), SITE(158904))) ? 1.0 : 0.0)); })), Value(({ double t247495 = (less(S37_101770, Value(1.0), 1) ? ({ double t247493 = ({ double t247492 = ({ double t247491 = Jpow(num(({ const Value t247489[] = {Value(((num(get(self, NM(3692), SITE(158905))) - 0.32) * 1.6))}; call(G.lim2_4822, undefined, t247489, uint32_t(1)); })), 1.3); (t247491 * (truthy(({ const Value t247490 = get(self, NM(2216), SITE(158906)); truthy(t247490) ? t247490 : get(self, NM(3693), SITE(158907)); })) ? 0.0 : 1.0)); }); (t247492 * (0.4 + (0.6 * num(get(self, NM(595), SITE(158908)))))); }); (t247493 * (less(S37_101770, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t247495 * num(({ const Value t247494[] = {Value((-3.0))}; call(G.db_4823, undefined, t247494, uint32_t(1)); }))); }))});
}
// function 150180
Value w17431(const Call& c) { Globals& G = *now_; (void)c;     Value e_101829 = c[0]; 
return Value(({ double t247775 = ({ double t247774 = ({ double t247772 = ({ Value t247769 = ({ const Value t247767[] = {e_101829, TX(14140), TX(14143)}; call(G.at13_4830, undefined, t247767, uint32_t(3)); }); (num(t247769) * num(({ Value t247768 = get(e_101829, NM(352), SITE(159096)); add(t247768, Value((0.7 * num(get(e_101829, NM(3774), SITE(159097)))))); }))); }); (t247772 * num(({ const Value t247770 = e_101829; ({ const Value t247771[] = {Value(105.0), Value(190.0)}; invoke(t247770, NM(422), SITE(159098), t247771, uint32_t(2)); }); }))); }); (t247774 * num(({ const Value t247773[] = {get(e_101829, NM(135), SITE(159099)), Value(8.0), Value(13.0)}; call(G.up3_4828, undefined, t247773, uint32_t(3)); }))); }); (t247775 * (truthy(get(e_101829, NM(1365), SITE(159100))) ? 1.5 : 0.9)); }));
}
// function 150286
Value w17529(const Call& c) { (void)c;     Value e_101927 = c[0]; 
return Value((({ double t248455 = ({ double t248452 = ({ Value t248449 = ({ const Value t248447 = e_101927; ({ const Value t248448[] = {TX(1934), TX(214), TX(61)}; invoke(t248447, NM(54), SITE(159429), t248448, uint32_t(3)); }); }); (num(t248449) * (equal(get(e_101927, NM(404), SITE(159430)), TX(14170)) ? 0.2 : 1.0)); }); (t248452 * num(({ const Value t248450 = e_101927; ({ const Value t248451[] = {Value((-2.0)), Value(3.0)}; invoke(t248450, NM(405), SITE(159431), t248451, uint32_t(2)); }); }))); }); (t248455 * (0.5 + (0.5 * num(({ const Value t248453 = e_101927; ({ const Value t248454[] = {Value(60.0), Value(290.0)}; invoke(t248453, NM(422), SITE(159432), t248454, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 150303
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value e_101943 = c[0]; 
return Value(({ double t248588 = ({ Value t248584 = get(e_101943, NM(1657), SITE(159481)); (num(t248584) * (1.0 - num(({ const Value t248583[] = {get(e_101943, NM(135), SITE(159482)), Value((-7.0)), Value((-3.0))}; call(G.up3_4828, undefined, t248583, uint32_t(3)); })))); }); (t248588 * num(({ Value t248587 = ({ Value t248586 = ({ double t248585 = (0.4 * num(get(e_101943, NM(293), SITE(159483)))); add(Value(t248585), get(e_101943, NM(3774), SITE(159484))); }); add(t248586, get(e_101943, NM(352), SITE(159485))); }); add(t248587, get(e_101943, NM(3773), SITE(159486))); }))); }));
}
// function 150317
Value w17558(const Call& c) { Globals& G = *now_; (void)c;     Value e_101956 = c[0]; 
return Value((({ double t248723 = ({ Value t248721 = ({ const Value t248718 = e_101956; ({ const Value t248719[] = {Value(800.0)}; invoke(t248718, NM(218), SITE(159535), t248719, uint32_t(1)); }); }); (num(t248721) * num(({ Value t248720 = get(e_101956, NM(293), SITE(159536)); add(t248720, get(e_101956, NM(3774), SITE(159537))); }))); }); (t248723 * (truthy(({ const Value t248722[] = {e_101956, TX(39), TX(2130), TX(14153)}; call(G.at13_4830, undefined, t248722, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 150321
Value w17562(const Call& c) { Globals& G = *now_; (void)c;     Value e_101960 = c[0]; 
return Value((({ double t248763 = ({ Value t248761 = ({ const Value t248759[] = {e_101960, TX(188), TX(132), TX(14184), TX(14155), TX(14183), TX(1990)}; call(G.at13_4830, undefined, t248759, uint32_t(7)); }); (num(t248761) * num(({ const Value t248760[] = {e_101960, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4831, undefined, t248760, uint32_t(4)); }))); }); (t248763 * num(({ const Value t248762[] = {e_101960}; call(G.mild_4834, undefined, t248762, uint32_t(1)); }))); }) * 0.4));
}
// function 150407
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value e_102034 = c[0]; 
return ({ const Value t249064 = ({ const Value t249063[] = {Value(18.0), Value(22.5)}; call(G.run6_4847, undefined, t249063, uint32_t(2)); }); ({ const Value t249065[] = {e_102034}; call(t249064, undefined, t249065, uint32_t(1)); }); });
}
// function 150462
Value w17643(const Call& c) { (void)c;     Value e_102049 = c[0]; 
return Value((({ double t249139 = ({ Value t249136 = ({ const Value t249132 = e_102049; ({ const Value t249133[] = {TX(1934), TX(14139)}; invoke(t249132, NM(54), SITE(159733), t249133, uint32_t(2)); }); }); (num(t249136) * num(({ const Value t249134 = e_102049; ({ const Value t249135[] = {Value((-2.0)), Value(3.0)}; invoke(t249134, NM(405), SITE(159734), t249135, uint32_t(2)); }); }))); }); (t249139 * num(({ const Value t249137 = e_102049; ({ const Value t249138[] = {Value(78.0), Value(265.0)}; invoke(t249137, NM(422), SITE(159735), t249138, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150838
Value w17812(const Call& c) { (void)c;   const Value g_102301 = c.fn->held_()[0];  Value r4_102302 = c[0]; 
return Value(equal(get(r4_102302, NM(696), SITE(160710)), g_102301));
}
// function 150941
Value w17825(const Call& c) { (void)c;   const Value old3_102339 = c.fn->held_()[0];  Value k2_102352 = c[0]; 
return Value(less(({ const Value t250789[] = {k2_102352}; call(old3_102339, undefined, t250789, uint32_t(1)); }), Value(64.0), 1));
}
// do 151045
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102412 = c.fn->held_()[0]; const Value x_102423 = c.fn->held_()[1]; const Value z2_102424 = c.fn->held_()[2]; const double L3_102414 = num(c.fn->held_()[3]);   
return ({ const Value t250974 = get(self, NM(143), SITE(161083)); ({ const Value t250975[] = {made(SHAPE(2372), {element(({ const Value t250976 = self; ({ const Value t250977[] = {k_102412}; invoke(t250976, NM(3801), SITE(161084), t250977, uint32_t(1)); }); }), 0.0), TX(1558), x_102423, z2_102424, Value(12.0), Value(Jmin(43.0, num(({ const Value t250978 = self; ({ const Value t250979[] = {Value(L3_102414), x_102423, z2_102424, Value(12.0)}; invoke(t250978, NM(3800), SITE(161085), t250979, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250974, NM(1037), SITE(161086), t250975, uint32_t(1)); }); });
}
// ground 151970
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102784 = c[0]; Value t252379 = c[1]; if (t252379.undef()) t252379 = Value(0.0); Value h4_102785 = t252379; 
return Value(({ double t252386 = ({ double t252380 = (-Jmin(9.0, (num(d_102784) / 45.0))); (t252380 * (less(h4_102785, Value(25.0), 1) ? 0.25 : (less(h4_102785, Value(8.0), 1) ? 0.6 : 1.0))); }); (t252386 * (truthy(({ Value t252382; t252382 = ({ const Value t252384 = ({ const Value t252383 = get(get(self, NM(3820), SITE(162469)), NM(247), SITE(162470)); if (t252383.none()) goto L252381; get(t252383, NM(3783), SITE(162471)); }); if (t252384.none()) goto L252381; ({ const Value t252385[] = {TX(61)}; invoke(t252384, NM(58), SITE(162472), t252385, uint32_t(1)); }); }); L252381: t252382; })) ? 0.5 : 1.0)); }));
}
// busy 152855
Value w18064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t253781 = ({ const Value t253780 = global(NM(576), SITE(163680)); invoke(t253780, NM(577), SITE(163681), nullptr, uint32_t(0)); }); less(t253781, get(self, NM(1077), SITE(163682)), 0); }));
}
// function 152869
Value w18068(const Call& c) { (void)c;     Value w_103272 = c[0]; 
return get(w_103272, NM(2757), SITE(163766));
}
// constructor 153079
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103377 = c[0]; 
(void)({ const Value t254133 = (truthy(el2_103377) ? ({ const Value t254132[] = {el2_103377, null, null}; construct(G.Surface_48, t254132, uint32_t(3)); }) : null); set(self, NM(78), t254133, SITE(163942)); t254133; });
(void)({ const Value t254134 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t254134, SITE(163943)); t254134; });
(void)({ Value t254137 = get(self, NM(2067), SITE(163946)); ({ const bool t254136 = ({ const bool t254135 = true; set(get(self, NM(2067), SITE(163944)), NM(1234), Value(t254135), SITE(163945)); t254135; }); set(t254137, NM(1014), Value(t254136), SITE(163947)); t254136; }); });
(void)({ const Value t254138 = made(SHAPE(2304), {Value(function(w18115, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(188), t254138, SITE(163948)); t254138; });
(void)({ const double t254139 = 0.0; set(self, NM(613), Value(t254139), SITE(163949)); t254139; });
(void)({ const double t254148 = ({ const double t254147 = ({ const double t254146 = ({ const double t254145 = ({ const double t254144 = ({ const double t254143 = ({ const double t254142 = ({ const double t254141 = ({ const double t254140 = 0.0; set(self, NM(3791), Value(t254140), SITE(163950)); t254140; }); set(self, NM(738), Value(t254141), SITE(163951)); t254141; }); set(self, NM(240), Value(t254142), SITE(163952)); t254142; }); set(self, NM(1720), Value(t254143), SITE(163953)); t254143; }); set(self, NM(522), Value(t254144), SITE(163954)); t254144; }); set(self, NM(111), Value(t254145), SITE(163955)); t254145; }); set(self, NM(154), Value(t254146), SITE(163956)); t254146; }); set(self, NM(557), Value(t254147), SITE(163957)); t254147; }); set(self, NM(54), Value(t254148), SITE(163958)); t254148; });
(void)({ const Value t254149 = Value(array()); set(self, NM(2269), t254149, SITE(163959)); t254149; });
(void)({ const Value t254150 = Value(array()); set(self, NM(1311), t254150, SITE(163960)); t254150; });
(void)({ const Value t254152 = ({ const Value t254151[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_54, t254151, uint32_t(3)); }); set(self, NM(915), t254152, SITE(163961)); t254152; });
(void)({ const Value t254153 = made(SHAPE(2435), {TX(1273), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1692), t254153, SITE(163962)); t254153; });
return self;
}
// function 153265
Value w18129(const Call& c) { (void)c;     Value a2_103439 = c[0]; 
return listed({a2_103439, get(a2_103439, NM(7), SITE(164298))});
}
// function 153581
Value w18148(const Call& c) { (void)c;   const Value l_103581 = c.fn->held_()[0]; const Value r_103582 = c.fn->held_()[1];  Value c2_103586 = c[0]; 
return Value((less(c2_103586, l_103581, 1) && less(c2_103586, r_103582, 0)));
}
// deep3 155349
Value w18328(const Call& c) { (void)c;     Value q2_104640 = c[0]; 
return Value((less(q2_104640, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_104640)) / 16.0)))) : (0.35 * std::exp((num(q2_104640) / 9.0)))));
}
// side7 156506
Value f18428(Value n3_105035) { 
return ({ Value t259125; t259125 = ({ const Value t259128 = ({ const Value t259126 = global(NM(5), SITE(168824)); ({ const Value t259127[] = {n3_105035}; invoke(t259126, NM(2437), SITE(168825), t259127, uint32_t(1)); }); }); if (t259128.none()) goto L259124; invoke(t259128, NM(11), SITE(168826), nullptr, uint32_t(0)); }); L259124: t259125; });
}
// u16 157078
double f18496(double i_105334, Value b_105324) { 
return ({ double t260105 = double(int32_t(u32(num(element(b_105324, i_105334))) << (u32(8.0) & 31))); double(i32(t260105) | i32(num(element(b_105324, (i_105334 + 1.0))))); });
}
// Y 157622
double f18558(Value z_105604, double hy2_105581, double high4_105586, double K_105590) { 
return (hy2_105581 + ((high4_105586 * K_105590) / num(z_105604)));
}
// rail3 157673
Value f18561(double y02_105628, double y12_105629, Value col_105630, Value x_105573, Value ZS_105595, double K_105590, Value s2_105626, double hy2_105581, double high4_105586, double vx_105580, double eye4_105592, double bend3_105588) { 
(void)({ const Value t260810 = col_105630; set(x_105573, NM(27), t260810, SITE(170557)); t260810; });
(void)({ const Value t260811 = x_105573; invoke(t260811, NM(180), SITE(170558), nullptr, uint32_t(0)); });
{ double i_105631 = 0.0;
for (; ({ double t260813 = i_105631; less(Value(t260813), lengthOf(ZS_105595, SITE(170559)), 0); }); (i_105631 = (i_105631 + 1.0))) {
{
Value z_105632 = element(ZS_105595, i_105631); double q2_105633 = ({ double t260814 = f18558(z_105632, hy2_105581, high4_105586, K_105590); (t260814 - ((y12_105629 * K_105590) / num(z_105632))); });
if (truthy(i_105631)) { (void)({ const Value t260815 = x_105573; ({ const Value t260816[] = {Value(f18557((num(s2_105626) * 7.1), z_105632, vx_105580, eye4_105592, bend3_105588, K_105590)), Value(q2_105633)}; invoke(t260815, NM(186), SITE(170560), t260816, uint32_t(2)); }); });
 } else { (void)({ const Value t260817 = x_105573; ({ const Value t260818[] = {Value(f18557((num(s2_105626) * 7.1), z_105632, vx_105580, eye4_105592, bend3_105588, K_105590)), Value(q2_105633)}; invoke(t260817, NM(187), SITE(170561), t260818, uint32_t(2)); }); });
 }
}
} }
{ double i_105634 = (num(lengthOf(ZS_105595, SITE(170562))) - 1.0);
for (; (i_105634 >= 0.0); (i_105634 = (i_105634 - 1.0))) {
(void)({ const Value t260820 = x_105573; ({ const Value t260821[] = {Value(({ double t260822 = (num(s2_105626) * 7.1); f18557(t260822, element(ZS_105595, i_105634), vx_105580, eye4_105592, bend3_105588, K_105590); })), Value(({ double t260823 = f18558(element(ZS_105595, i_105634), hy2_105581, high4_105586, K_105590); (t260823 - ((y02_105628 * K_105590) / num(element(ZS_105595, i_105634)))); }))}; invoke(t260820, NM(186), SITE(170563), t260821, uint32_t(2)); }); });
} }
(void)({ const Value t260824 = x_105573; invoke(t260824, NM(182), SITE(170564), nullptr, uint32_t(0)); });
return undefined;
}
// only 159023
Value w18682(const Call& c) { (void)c;     Value x_105904 = c[0]; 
return Value(!truthy(get(x_105904, NM(299), SITE(171085))));
}
// only 159238
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value x_105962 = c[0]; 
return ({ const Value t261468 = ({ const Value t261467[] = {x_105962}; call(G.know_5037, undefined, t261467, uint32_t(1)); }); !truthy(t261468) ? t261468 : Value(equal(get(get(x_105962, NM(248), SITE(171154)), NM(3993), SITE(171155)), TX(3237))); });
}
// only 159283
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value x_105976 = c[0]; 
return Value(!truthy(({ const Value t261479[] = {x_105976}; call(G.know_5037, undefined, t261479, uint32_t(1)); })));
}
// with 159532
Value w18828(const Call& c) { (void)c;      
return made(SHAPE(2532), {TX(15348)});
}
// shuffle 159983
Value w18924(const Call& c) { (void)c;     Value s2_106148 = c[0]; Value a2_106149 = c[1]; 
Value o_106150 = ({ Arr* t261634 = array(1); spread(t261634, a2_106149); Value{t261634}; });
{ double i_106151 = (num(lengthOf(o_106150, SITE(171436))) - 1.0);
for (; (i_106151 > 0.0); (i_106151 = (i_106151 - 1.0))) {
{
double j_106152 = std::floor(({ double t261636 = f5326(s2_106148); (t261636 * (i_106151 + 1.0)); }));
(void)({ const Value t261637 = listed({element(o_106150, j_106152), element(o_106150, i_106151)}); const Value t261638 = listOf(t261637); ({ const Value t261639 = element(t261638, 0.0); put(o_106150, Value(i_106151), t261639); t261639; }); ({ const Value t261640 = element(t261638, 1.0); put(o_106150, Value(j_106152), t261640); t261640; }); t261637; });
}
} }
return o_106150;
}
// classFor 160851
Value w19085(const Call& c) { (void)c;     Value s2_106449 = c[0]; 
Value c2_106450 = ({ const Value t262177 = element(({ const Value t262175 = ({ const Value t262173 = ({ const Value t262171 = get(s2_106449, NM(1431), SITE(171800)); ({ const Value t262172[] = {Value(function(w19086, "", 1, {}, 2))}; invoke(t262171, NM(53), SITE(171801), t262172, uint32_t(1)); }); }); ({ const Value t262174[] = {Value(function(w19087, "", 1, {}, 2))}; invoke(t262173, NM(16), SITE(171802), t262174, uint32_t(1)); }); }); ({ const Value t262176[] = {Value(function(w19088, "", 2, {}, 2))}; invoke(t262175, NM(68), SITE(171803), t262176, uint32_t(1)); }); }), 0.0); !t262177.none() ? t262177 : Value(15.0); });
return (less(c2_106450, Value(11.6), 0) ? TX(3651) : (less(c2_106450, Value(13.6), 0) ? TX(3407) : TX(15598)));
}
// text 160907
Value w19104(const Call& c) { (void)c;      
return TX(15607);
}
// title 160914
Value w19118(const Call& c) { (void)c;      
return TX(15619);
}
// ok 160923
Value w19149(const Call& c) { (void)c;     Value s2_106491 = c[0]; 
return ({ const Value t262243 = get(s2_106491, NM(1431), SITE(171869)); ({ const Value t262244[] = {Value(function(w19150, "", 1, {s2_106491}, 2))}; invoke(t262243, NM(56), SITE(171870), t262244, uint32_t(1)); }); });
}
// partsText 162003
Value w19305(const Call& c) { Globals& G = *now_; (void)c;     Value l_106862 = c[0]; 
return (less(lengthOf(l_106862, SITE(172908)), Value(1.0), 1) ? ({ const Value t263600[] = {({ const Value t263603 = ({ const Value t263601 = l_106862; ({ const Value t263602[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t263601, NM(16), SITE(172906), t263602, uint32_t(1)); }); }); ({ const Value t263604[] = {TX(2753)}; invoke(t263603, NM(17), SITE(172907), t263604, uint32_t(1)); }); })}; call(G.cap3_5133, undefined, t263600, uint32_t(1)); }) : TX(2));
}
// event 163008
Value w19374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107000 = c[0]; Value key7_107001 = c[1]; 
Value q2_107002 = f5435(s2_107000, key7_107001);
if (!truthy(q2_107002)) {
return ({ const Value t263956 = G.V4_5324; ({ const Value t263957[] = {s2_107000}; invoke(t263956, NM(1981), SITE(173301), t263957, uint32_t(1)); }); });
}
Value refs_107003 = ({ const Value t263958[] = {s2_107000}; call(G.refsOf_5311, undefined, t263958, uint32_t(1)); }); Value g_107004 = Value(array());
if (truthy(get(q2_107002, NM(1054), SITE(173302)))) {
(void)({ const Value t263959 = g_107004; ({ const Value t263960[] = {made(SHAPE(2577), {get(q2_107002, NM(1054), SITE(173303)), TX(2), listed({({ const Value t263961[] = {glue({TX(15963), ({ const Value t263962[] = {get(q2_107002, NM(1054), SITE(173304))}; call(G.carName_5076, undefined, t263962, uint32_t(1)); })}), listed({TX(15964), key7_107001, TX(3386)}), made(SHAPE(2578), {TX(15965), Value(true)})}; call(G.ch_5316, undefined, t263961, uint32_t(3)); })})})}; invoke(t263959, NM(2), SITE(173305), t263960, uint32_t(1)); }); });
}
if (truthy(get(q2_107002, NM(266), SITE(173306)))) {
{
Value r_107005 = ({ Value t263963 = G.RIVALS_5123; element(t263963, get(get(q2_107002, NM(266), SITE(173307)), NM(1821), SITE(173308))); }); Value m3_107006 = ({ Value t263964 = get(s2_107000, NM(2029), SITE(173309)); element(t263964, get(get(q2_107002, NM(266), SITE(173310)), NM(1821), SITE(173311))); }); double k_107007 = num(element(({ const Value t263965 = key7_107001; ({ const Value t263966[] = {TX(129)}; invoke(t263965, NM(20), SITE(173312), t263966, uint32_t(1)); }); }), 1.0));
(void)({ const Value t263967 = g_107004; ({ const Value t263968[] = {made(SHAPE(2579), {get(r_107005, NM(146), SITE(173313)), glue({get(r_107005, NM(146), SITE(173314)), TX(2753), ({ const Value t263969[] = {get(r_107005, NM(141), SITE(173315))}; call(G.carName_5076, undefined, t263969, uint32_t(1)); })}), glue({get(r_107005, NM(49), SITE(173316)), TX(15966), ({ const Value t263970[] = {r_107005}; call(G.his_5132, undefined, t263970, uint32_t(1)); }), TX(231), ({ const Value t263971[] = {get(r_107005, NM(141), SITE(173317))}; call(G.ride5_5085, undefined, t263971, uint32_t(1)); }), TX(15818), ({ const Value t263972[] = {get(get(q2_107002, NM(266), SITE(173318)), NM(2166), SITE(173319))}; call(G.sec5_5061, undefined, t263972, uint32_t(1)); }), TX(15967), (truthy(get(m3_107006, NM(709), SITE(173329))) ? glue({TX(15968), ({ const Value t263973[] = {(({ Value t263979 = get(m3_107006, NM(709), SITE(173326)); less(t263979, Value((num(element(get(({ Value t263978 = G.T4_5075; element(t263978, get(r_107005, NM(141), SITE(173327))); }), NM(1938), SITE(173328)), 0.0)) * 1.3)), 1); }) ? Value(({ double t263977 = ({ Value t263975 = get(m3_107006, NM(709), SITE(173320)); (num(t263975) * num(element(get(({ Value t263974 = G.T4_5075; element(t263974, get(r_107005, NM(141), SITE(173321))); }), NM(1938), SITE(173322)), 0.0))); }); (t263977 / num(element(get(({ Value t263976 = G.T4_5075; element(t263976, get(r_107005, NM(141), SITE(173323))); }), NM(1938), SITE(173324)), 2.0))); })) : get(m3_107006, NM(709), SITE(173325)))}; call(G.sec5_5061, undefined, t263973, uint32_t(1)); }), TX(2873)}) : TX(2)), TX(231), (truthy(({ Value t263980 = get(m3_107006, NM(4), SITE(173333)); add(t263980, get(m3_107006, NM(204), SITE(173334))); })) ? glue({TX(15969), get(m3_107006, NM(204), SITE(173330)), TX(2753), (equal(get(r_107005, NM(4003), SITE(173331)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107006, NM(4), SITE(173332)), TX(2873)}) : TX(15970)), (truthy(get(m3_107006, NM(2123), SITE(173338))) ? add(({ Value t263986 = add(add(TX(231), ({ const Value t263981[] = {({ const Value t263982[] = {r_107005}; call(G.he_5131, undefined, t263982, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263981, uint32_t(1)); })), TX(15971)); add(t263986, ({ const Value t263983[] = {Value(({ Value t263985 = element(get(({ Value t263984 = G.T4_5075; element(t263984, get(r_107005, NM(141), SITE(173335))); }), NM(1938), SITE(173336)), 0.0); (num(t263985) * num(get(r_107005, NM(706), SITE(173337)))); }))}; call(G.sec5_5061, undefined, t263983, uint32_t(1)); })); }), TX(2873)) : TX(2)), (truthy(get(get(q2_107002, NM(266), SITE(173341)), NM(1222), SITE(173342))) ? add(add(TX(15972), get(get(q2_107002, NM(266), SITE(173339)), NM(1222), SITE(173340))), TX(15973)) : TX(2))}), get(r_107005, NM(141), SITE(173343)), ({ Arr* t263987 = array(3); t263987->push(({ const Value t263988[] = {TX(15974), listed({TX(14496), Value(k_107007), TX(2822)}), made(SHAPE(761), {TX(15975), (less(get(get(q2_107002, NM(266), SITE(173344)), NM(2042), SITE(173345)), Value(2.0), 3) ? TX(15976) : TX(2))})}; call(G.ch_5316, undefined, t263988, uint32_t(3)); })); spread(t263987, (truthy(get(get(q2_107002, NM(266), SITE(173351)), NM(957), SITE(173352))) ? Value(array()) : listed({({ const Value t263989[] = {TX(15977), listed({TX(14496), Value(k_107007), TX(15978)}), made(SHAPE(830), {(less(get(get(q2_107002, NM(266), SITE(173349)), NM(2042), SITE(173350)), Value(2.0), 3) ? TX(15976) : (({ double t263990 = (num(get(get(q2_107002, NM(266), SITE(173346)), NM(2145), SITE(173347))) * 2.0); less(Value(t263990), get(m3_107006, NM(2097), SITE(173348)), 1); }) ? TX(15841) : TX(2)))})}; call(G.ch_5316, undefined, t263989, uint32_t(3)); })}))); t263987->push(({ const Value t263991[] = {TX(15979), listed({TX(2855), Value(k_107007)})}; call(G.ch_5316, undefined, t263991, uint32_t(2)); })); Value{t263987}; })})}; invoke(t263967, NM(2), SITE(173353), t263968, uint32_t(1)); }); });
}
}
for (Walk t263992((truthy(get(q2_107002, NM(1054), SITE(173354))) ? Value(array()) : refs_107003)); t263992.next();) { Value ref_107008 = t263992.now();
{
Value m3_107009 = f5443(s2_107000, key7_107001, ref_107008);
if (truthy(({ const bool t263995 = !truthy(get(m3_107009, NM(1072), SITE(173355))); t263995 ? Value(t263995) : ({ const Value t263993 = regex(TX(15980), ""); ({ const Value t263994[] = {get(m3_107009, NM(706), SITE(173356))}; invoke(t263993, NM(231), SITE(173357), t263994, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_107010 = get(m3_107009, NM(1072), SITE(173358)); bool own__107011 = (!truthy(get(c2_107010, NM(2030), SITE(173359))) && !truthy(get(m3_107009, NM(1925), SITE(173360)))); Value txt_107012 = glue({(truthy(get(m3_107009, NM(1925), SITE(173366))) ? glue({get(({ Value t263996 = G.RIVALS_5123; element(t263996, get(get(m3_107009, NM(1925), SITE(173361)), NM(1821), SITE(173362))); }), NM(146), SITE(173363)), TX(15981), ({ const Value t263997[] = {get(get(m3_107009, NM(1925), SITE(173364)), NM(2106), SITE(173365))}; call(G.money_5059, undefined, t263997, uint32_t(1)); }), TX(15982)}) : TX(2)), (equal(get(q2_107002, NM(57), SITE(173368)), TX(3297)) ? ({ const Value t263998[] = {s2_107000, c2_107010, get(q2_107002, NM(1374), SITE(173367))}; call(G.hopeOf_5309, undefined, t263998, uint32_t(3)); }) : TX(2)), TX(15983), ({ const Value t263999[] = {({ const Value t264000[] = {c2_107010, get(q2_107002, NM(1374), SITE(173369)), get(q2_107002, NM(392), SITE(173370))}; call(G.expected_5167, undefined, t264000, uint32_t(3)); })}; call(G.sec5_5061, undefined, t263999, uint32_t(1)); }), TX(2756), ({ Value t264002 = made(SHAPE(2580), {TX(2), TX(15984), TX(15985), TX(15986)}); element(t264002, ({ const Value t264001[] = {c2_107010, get(q2_107002, NM(1374), SITE(173371)), get(q2_107002, NM(392), SITE(173372))}; call(G.basis_5169, undefined, t264001, uint32_t(3)); })); }), TX(15987), ({ const Value t264003[] = {get(c2_107010, NM(1917), SITE(173373))}; call(G.cond_5315, undefined, t264003, uint32_t(1)); }), TX(2753), ({ const Value t264005 = ({ const Value t264004[] = {get(c2_107010, NM(141), SITE(173374)), get(get(c2_107010, NM(1755), SITE(173375)), NM(57), SITE(173376))}; call(G.tyreName_5090, undefined, t264004, uint32_t(2)); }); invoke(t264005, NM(2058), SITE(173377), nullptr, uint32_t(0)); }), TX(15988), Value(Jround(num(get(get(c2_107010, NM(1755), SITE(173378)), NM(12), SITE(173379))))), TX(15989), (truthy(({ const Value t264007 = get(q2_107002, NM(266), SITE(173384)); !truthy(t264007) ? t264007 : get(get(q2_107002, NM(266), SITE(173385)), NM(1074), SITE(173386)); })) ? glue({TX(231), (less(get(get(q2_107002, NM(266), SITE(173380)), NM(1074), SITE(173381)), Value(0.0), 1) ? TX(15990) : TX(15991)), TX(231), ({ const Value t264006[] = {Value(std::fabs(num(get(get(q2_107002, NM(266), SITE(173382)), NM(1074), SITE(173383)))))}; call(G.sec5_5061, undefined, t264006, uint32_t(1)); }), TX(3320)}) : TX(2))}); Value ch__107013 = Value(array());
Value fee_107014 = (truthy(get(m3_107009, NM(1925), SITE(173388))) ? Value(0.0) : get(m3_107009, NM(2174), SITE(173387))); Value r_107015 = Value(toStr(ref_107008));
if (!truthy(get(m3_107009, NM(2175), SITE(173389)))) {
(void)({ const Value t264008 = ch__107013; ({ const Value t264009[] = {({ const Value t264010[] = {(truthy(({ const bool t264011 = equal(get(q2_107002, NM(293), SITE(173390)), TX(3034)); !t264011 ? Value(t264011) : get(q2_107002, NM(266), SITE(173391)); })) ? TX(15992) : TX(14083)), listed({TX(15964), key7_107001, r_107015}), made(SHAPE(2581), {fee_107014, get(m3_107009, NM(706), SITE(173392)), Value((equal(get(q2_107002, NM(293), SITE(173393)), TX(3034)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_107002, NM(266), SITE(173399))) ? (truthy(get(get(q2_107002, NM(266), SITE(173396)), NM(957), SITE(173397))) ? TX(15993) : glue({TX(15994), ({ const Value t264012[] = {get(get(q2_107002, NM(266), SITE(173394)), NM(2145), SITE(173395))}; call(G.money_5059, undefined, t264012, uint32_t(1)); }), TX(2873)})) : ({ const Value t264013[] = {get(m3_107009, NM(715), SITE(173398))}; call(G.partsText_5280, undefined, t264013, uint32_t(1)); }))})}; call(G.ch_5316, undefined, t264010, uint32_t(3)); })}; invoke(t264008, NM(2), SITE(173400), t264009, uint32_t(1)); }); });
}
if ((((own__107011 && !truthy(get(q2_107002, NM(266), SITE(173401)))) && !equal(get(q2_107002, NM(57), SITE(173402)), TX(3299))) && !truthy(({ const Value t264014 = regex(TX(15995), ""); ({ const Value t264015[] = {get(m3_107009, NM(706), SITE(173403))}; invoke(t264014, NM(231), SITE(173404), t264015, uint32_t(1)); }); })))) {
(void)({ const Value t264016 = ch__107013; ({ const Value t264017[] = {({ const Value t264018[] = {TX(15996), listed({TX(15964), key7_107001, r_107015, Value(1.0)}), made(SHAPE(2582), {add(fee_107014, ({ const Value t264019[] = {s2_107000, c2_107010}; call(G.premiumOf_5271, undefined, t264019, uint32_t(2)); })), get(m3_107009, NM(2175), SITE(173405)), ({ const Value t264022 = get(m3_107009, NM(706), SITE(173406)); truthy(t264022) ? t264022 : (({ Value t264021 = get(s2_107000, NM(2108), SITE(173407)); less(t264021, ({ const Value t264020[] = {s2_107000}; call(G.stamp2_5173, undefined, t264020, uint32_t(1)); }), 1); }) ? TX(3384) : TX(2)); }), glue({({ const Value t264023[] = {({ Arr* t264024 = array(2); spread(t264024, get(m3_107009, NM(715), SITE(173408))); t264024->push(listed({TX(15997), ({ const Value t264025[] = {s2_107000, c2_107010}; call(G.premiumOf_5271, undefined, t264025, uint32_t(2)); })})); Value{t264024}; })}; call(G.partsText_5280, undefined, t264023, uint32_t(1)); }), TX(2834), (truthy(get(m3_107009, NM(2175), SITE(173409))) ? TX(15998) : TX(2)), TX(15999), ({ const Value t264026[] = {({ const Value t264027[] = {s2_107000, c2_107010}; call(G.riskOf_5272, undefined, t264027, uint32_t(2)); })}; call(G.money_5059, undefined, t264026, uint32_t(1)); }), TX(16000)})})}; call(G.ch_5316, undefined, t264018, uint32_t(3)); })}; invoke(t264016, NM(2), SITE(173410), t264017, uint32_t(1)); }); });
}
for (Walk t264028((truthy(({ const Value t264029 = regex(TX(3727), ""); ({ const Value t264030[] = {get(m3_107009, NM(706), SITE(173412))}; invoke(t264029, NM(231), SITE(173413), t264030, uint32_t(1)); }); })) ? get(m3_107009, NM(1968), SITE(173411)) : Value(array()))); t264028.next();) { Value k_107016 = t264028.now();
(void)({ const Value t264031 = ch__107013; ({ const Value t264032[] = {({ const Value t264033[] = {get(element(G.GEAR_5175, k_107016), NM(65), SITE(173414)), listed({TX(2703), k_107016, get(c2_107010, NM(50), SITE(173415))}), made(SHAPE(2583), {get(element(G.GEAR_5175, k_107016), NM(508), SITE(173416)), ({ const Value t264034 = get(element(G.GEAR_5175, k_107016), NM(2036), SITE(173417)); truthy(t264034) ? t264034 : Value(0.0); }), glue({TX(16001), get(element(G.GEAR_5175, k_107016), NM(2133), SITE(173418)), TX(2873)})})}; call(G.ch_5316, undefined, t264033, uint32_t(3)); })}; invoke(t264031, NM(2), SITE(173419), t264032, uint32_t(1)); }); });
}
(void)({ const Value t264035 = g_107004; ({ const Value t264036[] = {made(SHAPE(2584), {get(c2_107010, NM(141), SITE(173420)), ({ const Value t264037[] = {c2_107010}; call(G.coatOf_5149, undefined, t264037, uint32_t(1)); }), get(c2_107010, NM(50), SITE(173421)), (truthy(get(m3_107009, NM(706), SITE(173423))) ? Value((-1.0)) : (truthy(get(m3_107009, NM(1925), SITE(173422))) ? Value(0.0) : ({ const Value t264038[] = {c2_107010, q2_107002}; call(G.suits3_5310, undefined, t264038, uint32_t(2)); }))), (truthy(get(m3_107009, NM(1925), SITE(173431))) ? glue({get(({ Value t264039 = G.RIVALS_5123; element(t264039, get(get(m3_107009, NM(1925), SITE(173424)), NM(1821), SITE(173425))); }), NM(146), SITE(173426)), TX(3152), ({ const Value t264040[] = {get(c2_107010, NM(141), SITE(173427))}; call(G.carName_5076, undefined, t264040, uint32_t(1)); })}) : (truthy(get(c2_107010, NM(2030), SITE(173430))) ? glue({({ const Value t264041[] = {get(c2_107010, NM(141), SITE(173428))}; call(G.carName_5076, undefined, t264041, uint32_t(1)); }), TX(16002)}) : ({ const Value t264042[] = {get(c2_107010, NM(141), SITE(173429))}; call(G.ours2_5079, undefined, t264042, uint32_t(1)); }))), add(txt_107012, (truthy(({ const Value t264043[] = {s2_107000, q2_107002, c2_107010}; call(G.isThere_5278, undefined, t264043, uint32_t(3)); })) ? TX(16003) : TX(2))), ch__107013})}; invoke(t264035, NM(2), SITE(173432), t264036, uint32_t(1)); }); });
}
}
(void)({ const Value t264044 = g_107004; ({ const Value t264045[] = {Value(function(w19375, "", 2, {}, 2))}; invoke(t264044, NM(68), SITE(173433), t264045, uint32_t(1)); }); });
if (truthy(get(q2_107002, NM(1486), SITE(173434)))) {
{
for (Walk t264046(get(s2_107000, NM(1431), SITE(173435))); t264046.next();) { Value c2_107019 = t264046.now();
if (truthy(({ const Value t264051 = ({ const Value t264049 = ({ const Value t264047[] = {get(c2_107019, NM(141), SITE(173436))}; call(G.roadable_5146, undefined, t264047, uint32_t(1)); }); !truthy(t264049) ? t264049 : ({ const Value t264048[] = {s2_107000, c2_107019}; call(G.ready6_5171, undefined, t264048, uint32_t(2)); }); }); !truthy(t264051) ? t264051 : Value(!truthy(({ const Value t264050[] = {s2_107000, q2_107002, c2_107019}; call(G.isThere_5278, undefined, t264050, uint32_t(3)); }))); }))) {
(void)({ Value t264053; t264053 = ({ const Value t264057 = ({ const Value t264056 = ({ const Value t264054 = g_107004; ({ const Value t264055[] = {Value(function(w19376, "", 1, {c2_107019}, 2))}; invoke(t264054, NM(381), SITE(173437), t264055, uint32_t(1)); }); }); if (t264056.none()) goto L264052; get(t264056, NM(2031), SITE(173438)); }); ({ const Value t264058[] = {made(SHAPE(2585), {TX(16004), get(c2_107019, NM(50), SITE(173439)), get(q2_107002, NM(1486), SITE(173440)), Value(1.0), glue({({ const Value t264059[] = {Value((num(get(q2_107002, NM(1538), SITE(173441))) * 2.0))}; call(G.kms_5314, undefined, t264059, uint32_t(1)); }), TX(16005), ({ const Value t264060[] = {({ const Value t264061[] = {s2_107000, c2_107019, Value((num(get(q2_107002, NM(1538), SITE(173442))) * 2.0)), get(q2_107002, NM(1486), SITE(173443))}; call(G.fuelBill_5213, undefined, t264061, uint32_t(4)); })}; call(G.money_5059, undefined, t264060, uint32_t(1)); }), TX(16006), ({ const Value t264062[] = {Value(6.0)}; call(G.kms_5314, undefined, t264062, uint32_t(1)); }), TX(16007)}), (truthy(get(s2_107000, NM(2036), SITE(173444))) ? TX(2) : TX(2997))})}; invoke(t264057, NM(2), SITE(173445), t264058, uint32_t(1)); }); }); L264052: t264053; });
}
}
}
}
if ((!truthy(lengthOf(g_107004, SITE(173446))) || (!truthy(lengthOf(refs_107003, SITE(173447))) && !truthy(get(q2_107002, NM(1054), SITE(173448)))))) {
(void)({ const Value t264063 = g_107004; ({ const Value t264064[] = {made(SHAPE(751), {TX(16008), TX(16009), listed({({ const Value t264065[] = {TX(16010), listed({TX(3704)})}; call(G.go_5317, undefined, t264065, uint32_t(2)); }), ({ const Value t264066[] = {TX(16011), listed({TX(3704)})}; call(G.go_5317, undefined, t264066, uint32_t(2)); })})})}; invoke(t264063, NM(2), SITE(173449), t264064, uint32_t(1)); }); });
}
return made(SHAPE(2586), {TX(3691), get(q2_107002, NM(65), SITE(173450)), get(q2_107002, NM(293), SITE(173451)), ({ const Value t264068 = glue({get(q2_107002, NM(39), SITE(173452)), TX(231), ({ const Value t264067[] = {q2_107002, s2_107000}; call(G.paid_5321, undefined, t264067, uint32_t(2)); })}); invoke(t264068, NM(611), SITE(173453), nullptr, uint32_t(0)); }), listed({listed({TX(16012), (truthy(get(q2_107002, NM(2096), SITE(173455))) ? ({ const Value t264069[] = {get(q2_107002, NM(2096), SITE(173454))}; call(G.money_5059, undefined, t264069, uint32_t(1)); }) : TX(237))}), listed({TX(3723), ({ const Value t264070[] = {get(s2_107000, NM(1966), SITE(173456))}; call(G.money_5059, undefined, t264070, uint32_t(1)); })})}), g_107004});
}
// function 163091
Value w19418(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value k2_107113 = c[0]; 
return Value((equal(get(element(G.GEAR_5175, k2_107113), NM(696), SITE(174060)), TX(2952)) && !truthy(element(get(s2_107098, NM(38), SITE(174061)), k2_107113))));
}
// function 163099
Value w19424(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1];  Value x_107119 = c[0]; 
return ({ const Value t264780[] = {s2_107098, c2_107101, x_107119, Value(false)}; call(G.spell2_5203, undefined, t264780, uint32_t(4)); });
}
// function 163162
Value w19466(const Call& c) { (void)c;     Value x_107194 = c[0]; Value y_107195 = c[1]; 
return Value(({ Value t265001 = get(x_107194, NM(547), SITE(174344)); (num(t265001) - num(get(y_107195, NM(547), SITE(174345)))); }));
}
// table 163172
Value w19475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107207 = c[0]; 
return made(SHAPE(2629), {TX(985), TX(3721), TX(16323), G.SCREENS_5319, ({ const Value t265052 = ({ const Value t265050 = global(NM(51), SITE(174412)); ({ const Value t265051[] = {G.CLASSES_5106}; invoke(t265050, NM(469), SITE(174413), t265051, uint32_t(1)); }); }); ({ const Value t265053[] = {Value(function(w19476, "", 1, {s2_107207}, 2))}; invoke(t265052, NM(16), SITE(174414), t265053, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(16324), (truthy(lengthOf(get(s2_107207, NM(2115), SITE(174418)), SITE(174419))) ? add(({ const Value t265056 = ({ const Value t265054 = get(s2_107207, NM(2115), SITE(174415)); ({ const Value t265055[] = {Value(function(w19478, "", 1, {}, 2))}; invoke(t265054, NM(16), SITE(174416), t265055, uint32_t(1)); }); }); ({ const Value t265057[] = {TX(2834)}; invoke(t265056, NM(17), SITE(174417), t265057, uint32_t(1)); }); }), TX(2873)) : TX(16325)), Value(array())}), made(SHAPE(751), {TX(16326), ({ const Value t265064 = ({ const Value t265062 = ({ const Value t265060 = ({ const Value t265058 = global(NM(51), SITE(174420)); ({ const Value t265059[] = {get(s2_107207, NM(1151), SITE(174421))}; invoke(t265058, NM(52), SITE(174422), t265059, uint32_t(1)); }); }); ({ const Value t265061[] = {Value(function(w19479, "", 1, {}, 2))}; invoke(t265060, NM(16), SITE(174423), t265061, uint32_t(1)); }); }); ({ const Value t265063[] = {TX(2834)}; invoke(t265062, NM(17), SITE(174424), t265063, uint32_t(1)); }); }); truthy(t265064) ? t265064 : TX(16325); }), Value(array())})})});
}
// function 164752
Value w19686(const Call& c) { (void)c;   const Value k_107730 = c.fn->held_()[0]; const Value dB_107731 = c.fn->held_()[1]; const Value at15_107732 = c.fn->held_()[2];  Value t_107733 = c[0]; 
return listed({t_107733, k_107730, dB_107731, at15_107732});
}
// function 165487
Value w19779(const Call& c) { (void)c;   const Value up6_107909 = c.fn->held_()[0]; const Value deck4_107911 = c.fn->held_()[1]; const Value G17_107908 = c.fn->held_()[2];  Value p2_107913 = c[0]; 
Value h4_107914 = ({ double t266950 = (num(up6_107909) - num(deck4_107911)); add(Value(t266950), get(G17_107908, NM(713), SITE(176263))); });
(void)({ const Value t266951 = p2_107913; ({ const Value t266952[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16553)}; invoke(t266951, NM(158), SITE(176264), t266952, uint32_t(5)); }); });
(void)({ const Value t266953 = p2_107913; ({ const Value t266954[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_107914) * 0.55)), TX(4050)}; invoke(t266953, NM(158), SITE(176265), t266954, uint32_t(5)); }); });
(void)({ const Value t266955 = p2_107913; ({ const Value t266956[] = {Value((-0.02)), Value((num(h4_107914) * 0.5)), Value(0.04), Value(((num(h4_107914) * 0.5) - 0.03)), TX(16554)}; invoke(t266955, NM(158), SITE(176266), t266956, uint32_t(5)); }); });
(void)({ const Value t266957 = p2_107913; ({ const Value t266958[] = {Value((-0.06)), Value((num(h4_107914) - 0.035)), Value(0.12), Value(0.035), TX(428)}; invoke(t266957, NM(158), SITE(176267), t266958, uint32_t(5)); }); });
return undefined;
}
// function 165555
Value w19785(const Call& c) { (void)c;     Value c2_107925 = c[0]; 
return ({ const Value t266969 = c2_107925; ({ const Value t266970[] = {TX(4012), Value(function(w19786, "", 1, {c2_107925}, 2))}; invoke(t266969, NM(2286), SITE(176273), t266970, uint32_t(2)); }); });
}
// hauled 165817
Value w19839(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108089 = c[0]; Value b_108090 = c[1]; 
return ({ const Value t267308 = ({ const Value t267307[] = {a2_108089, b_108090}; call(G.tugs_5381, undefined, t267307, uint32_t(2)); }); ({ const Value t267309[] = {Value(function(w19840, "", 1, {}, 2))}; invoke(t267308, NM(16), SITE(176584), t267309, uint32_t(1)); }); });
}
// HIGH 166025
Value w19900(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5499);
}
// cold2 166681
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value p_108345 = c[0]; Value t_108346 = c[1]; Value t268034 = c[2]; if (t268034.undef()) t268034 = Value(object()); Value s2_108347 = t268034; 
(void)({ const Value t268035 = p_108345; ({ const Value t268036[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t268035, NM(341), SITE(177163), t268036, uint32_t(3)); }); });
(void)({ const Value t268037 = p_108345; ({ const Value t268038[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t268039 = p_108345; ({ const Value t268040[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16653)}), listed({Value(0.35), TX(16654)}), listed({Value(1.0), TX(16655)})}; invoke(t268039, NM(266), SITE(177164), t268040, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t268037, NM(158), SITE(177165), t268038, uint32_t(7)); }); });
(void)({ const Value t268041 = p_108345; ({ const Value t268042[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5493, Value(0.01)}; invoke(t268041, NM(204), SITE(177166), t268042, uint32_t(3)); }); });
for (Walk t268043(listed({Value(0.62), Value(0.92)})); t268043.next();) { Value y_108348 = t268043.now();
(void)({ const Value t268044 = p_108345; ({ const Value t268045[] = {Value(0.05), y_108348, Value(0.025), Value(0.16), TX(4297), Value(1.0), Value(0.01)}; invoke(t268044, NM(158), SITE(177167), t268045, uint32_t(7)); }); });
}
if (truthy(get(s2_108347, NM(399), SITE(177168)))) {
{
(void)({ const Value t268046 = p_108345; ({ const Value t268047[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16656), Value(1.0), Value(0.01)}; invoke(t268046, NM(158), SITE(177169), t268047, uint32_t(7)); }); });
(void)({ const Value t268048 = p_108345; ({ const Value t268049[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268048, NM(240), SITE(177170), t268049, uint32_t(5)); }); });
for (Walk t268050(listed({Value(0.3), Value(0.55)})); t268050.next();) { Value y_108349 = t268050.now();
(void)({ const Value t268051 = p_108345; ({ const Value t268052[] = {listed({listed({Value(0.04), y_108349}), listed({Value(0.51), y_108349})}), TX(4114), Value(0.008)}; invoke(t268051, NM(204), SITE(177171), t268052, uint32_t(3)); }); });
}
(void)({ const Value t268053 = p_108345; ({ const Value t268054[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3893)}; invoke(t268053, NM(158), SITE(177172), t268054, uint32_t(5)); }); });
(void)({ const Value t268055 = p_108345; ({ const Value t268056[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16657)}; invoke(t268055, NM(158), SITE(177173), t268056, uint32_t(5)); }); });
(void)({ const Value t268057 = p_108345; ({ const Value t268058[] = {Value(0.36), Value(0.55), Value(function(w19993, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t268057, NM(458), SITE(177174), t268058, uint32_t(5)); }); });
(void)({ const Value t268059 = p_108345; ({ const Value t268060[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4246)}; invoke(t268059, NM(158), SITE(177175), t268060, uint32_t(5)); }); });
(void)({ const Value t268061 = p_108345; ({ const Value t268062[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16658), Value(1.0), Value(0.01)}; invoke(t268061, NM(158), SITE(177176), t268062, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t268063 = p_108345; ({ const Value t268064[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4397), TX(3838), Value(0.0), Value(0.004)}; invoke(t268063, NM(158), SITE(177177), t268064, uint32_t(8)); }); });
(void)({ const Value t268065 = listed({TX(16659), TX(16660), TX(16661), TX(16662)}); ({ const Value t268066[] = {Value(function(w19994, "", 2, {p_108345}, 2))}; invoke(t268065, NM(21), SITE(177178), t268066, uint32_t(1)); }); });
(void)({ const Value t268067 = p_108345; ({ const Value t268068[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4312), Value(0.005)}; invoke(t268067, NM(204), SITE(177179), t268068, uint32_t(3)); }); });
(void)({ const Value t268069 = p_108345; ({ const Value t268070[] = {Value(0.27), Value(0.775), Value(0.014), TX(3966)}; invoke(t268069, NM(143), SITE(177180), t268070, uint32_t(4)); }); });
(void)({ const Value t268071 = listed({listed({TX(1821), Value(0.36), Value(1.12), TX(1709)}), listed({TX(3966), Value(0.3), Value(1.06), TX(5239)}), listed({TX(4303), Value(0.42), Value(1.02), TX(332)})}); ({ const Value t268072[] = {Value(function(w19995, "", 1, {p_108345}, 2))}; invoke(t268071, NM(21), SITE(177181), t268072, uint32_t(1)); }); });
(void)({ const Value t268073 = p_108345; ({ const Value t268074[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16663), TX(4246), Value(0.0), Value(0.012)}; invoke(t268073, NM(158), SITE(177182), t268074, uint32_t(8)); }); });
(void)({ const Value t268075 = p_108345; ({ const Value t268076[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(924), {Value(1.0)})}; invoke(t268075, NM(1072), SITE(177183), t268076, uint32_t(5)); }); });
(void)({ const Value t268077 = p_108345; ({ const Value t268078[] = {Value(0.18), Value(0.335), Value(0.012), TX(16664)}; invoke(t268077, NM(143), SITE(177184), t268078, uint32_t(4)); }); });
return undefined;
}
// function 167543
Value w20110(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167997
Value w20173(const Call& c) { (void)c;     Value c2_108815 = c[0]; 
{ double n3_108816 = 0.0;
for (; (n3_108816 < 4.0); (n3_108816 = (n3_108816 + 1.0))) {
{
double a2_108817 = (num(({ Value t269481 = get(get(c2_108815, NM(794), SITE(178102)), NM(12), SITE(178103)); add(t269481, Value(({ double t269480 = ({ double t269478 = (num(get(c2_108815, NM(153), SITE(178104))) * 0.12); (t269478 + (n3_108816 * 2.3)); }); Jmod(t269480, (({ Value t269479 = get(get(c2_108815, NM(794), SITE(178105)), NM(327), SITE(178106)); (num(t269479) - num(get(get(c2_108815, NM(794), SITE(178107)), NM(12), SITE(178108)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t269482 = get(c2_108815, NM(254), SITE(178109)); ({ const Value t269483[] = {({ const Value t269484 = c2_108815; ({ const Value t269485[] = {Value(a2_108817)}; invoke(t269484, NM(114), SITE(178110), t269485, uint32_t(1)); }); }), Value(({ Value t269486 = get(get(c2_108815, NM(561), SITE(178111)), NM(8), SITE(178112)); (num(t269486) - (0.25 * num(get(get(c2_108815, NM(561), SITE(178113)), NM(164), SITE(178114))))); })), Value(function(w20174, "", 1, {}, 2))}; invoke(t269482, NM(54), SITE(178115), t269483, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169977
Value w20416(const Call& c) { (void)c;   Box* s2_109439 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_109439->v = Value(Jmod((num(s2_109439->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// enter 170721
Value w20494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109675 = c[0]; 
Value key7_109676 = ({ const Value t271583 = listed({get(q2_109675, NM(446), SITE(179771)), get(q2_109675, NM(50), SITE(179772)), get(q2_109675, NM(141), SITE(179773)), get(q2_109675, NM(1160), SITE(179774)), get(q2_109675, NM(1379), SITE(179775))}); invoke(t271583, NM(17), SITE(179776), nullptr, uint32_t(0)); });
if (equal(key7_109676, get(self, NM(214), SITE(179777)))) {
{
(void)({ const Value t271585 = ({ Obj* t271584 = object(2); copyInto(t271584, get(self, NM(726), SITE(179778))); copyInto(t271584, q2_109675); Value{t271584}; }); set(self, NM(726), t271585, SITE(179779)); t271585; });
return undefined;
}
}
Value same_109677 = ({ const Value t271587 = get(self, NM(214), SITE(179780)); !truthy(t271587) ? t271587 : Value(({ Value t271586 = get(self, NM(446), SITE(179781)); equal(t271586, get(q2_109675, NM(446), SITE(179782))); })); });
(void)({ const Value t271588 = key7_109676; set(self, NM(214), t271588, SITE(179783)); t271588; });
(void)({ const Value t271589 = q2_109675; set(self, NM(726), t271589, SITE(179784)); t271589; });
(void)({ const Value t271590 = get(q2_109675, NM(446), SITE(179785)); set(self, NM(446), t271590, SITE(179786)); t271590; });
Value d_109678 = ({ const Value t271595 = ({ Value t271592; t271592 = ({ const Value t271593 = get(self, NM(2267), SITE(179787)); const Value t271594 = get(t271593, NM(577), SITE(179788)); if (t271594.none()) goto L271591; call(t271594, t271593, nullptr, uint32_t(0)); }); L271591: t271592; }); truthy(t271595) ? t271595 : construct(global(NM(541), SITE(179789)), nullptr, uint32_t(0)); });
(void)({ const Value t271596 = get(self, NM(1072), SITE(179790)); ({ const Value t271597[] = {get(q2_109675, NM(141), SITE(179791)), ({ const Value t271598 = get(q2_109675, NM(1160), SITE(179792)); truthy(t271598) ? t271598 : Value(0.0); }), get(q2_109675, NM(3526), SITE(179793))}; invoke(t271596, NM(200), SITE(179794), t271597, uint32_t(3)); }); });
(void)({ Value t271600 = get(self, NM(1621), SITE(179795)); ({ const Value t271599 = ({ 0.0; undefined; }); set(t271600, NM(141), t271599, SITE(179796)); t271599; }); });
(void)({ const Value t271601 = get(get(self, NM(1072), SITE(179797)), NM(266), SITE(179798)); set(self, NM(452), t271601, SITE(179799)); t271601; });
(void)({ const Value t271602 = (truthy(same_109677) ? get(self, NM(153), SITE(179800)) : Value(0.0)); set(self, NM(153), t271602, SITE(179801)); t271602; });
(void)({ const Value t271603 = Value(object()); set(self, NM(1363), t271603, SITE(179802)); t271603; });
(void)({ const Value t271604 = null; set(self, NM(122), t271604, SITE(179803)); t271604; });
(void)({ const Value t271605 = null; set(self, NM(534), t271605, SITE(179804)); t271605; });
(void)({ const double t271606 = 1.0; set(get(self, NM(1380), SITE(179805)), NM(139), Value(t271606), SITE(179806)); t271606; });
(void)({ const Value t271607 = Value(object()); set(self, NM(3959), t271607, SITE(179807)); t271607; });
(void)({ const Value t271610 = ({ const Value t271609 = ({ const Value t271608 = null; set(self, NM(2117), t271608, SITE(179808)); t271608; }); set(self, NM(2190), t271609, SITE(179809)); t271609; }); set(self, NM(362), t271610, SITE(179810)); t271610; });
if (!truthy(same_109677)) {
{
(void)({ const double t271613 = ({ const double t271612 = ({ const double t271611 = 0.0; set(self, NM(1025), Value(t271611), SITE(179811)); t271611; }); set(self, NM(4097), Value(t271612), SITE(179812)); t271612; }); set(self, NM(3699), Value(t271613), SITE(179813)); t271613; });
(void)({ const Value t271614 = ({ 0.0; undefined; }); set(self, NM(2835), t271614, SITE(179814)); t271614; });
}
}
(void)({ const Value t271615 = f6222(get(self, NM(446), SITE(179815)), q2_109675); set(self, NM(621), t271615, SITE(179816)); t271615; });
(void)({ const Value t271622 = ({ Value t271620 = get(self, NM(2694), SITE(179817)); Value t271621 = get(self, NM(446), SITE(179818)); f6223(t271620, t271621, ({ Obj* t271616 = object(4); copyInto(t271616, q2_109675); t271616->put(NM(452), get(self, NM(452), SITE(179819))); t271616->put(NM(2299), d_109678); t271616->put(NM(133), ({ Value t271619 = ({ const Value t271617 = d_109678; invoke(t271617, NM(1303), SITE(179820), nullptr, uint32_t(0)); }); add(t271619, Value((num(({ const Value t271618 = d_109678; invoke(t271618, NM(1304), SITE(179821), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t271616}; })); }); set(self, NM(188), t271622, SITE(179822)); t271622; });
if (equal(get(self, NM(446), SITE(179823)), TX(2958))) {
(void)({ const Value t271623 = get(self, NM(621), SITE(179824)); const Value t271625 = get(t271623, NM(1898), SITE(179825)); const Value t271626 = add(t271625, ({ const Value t271627 = get(get(self, NM(2694), SITE(179826)), NM(4098), SITE(179827)); truthy(t271627) ? t271627 : Value(0.0); })); set(t271623, NM(1898), t271626, SITE(179828)); t271626; });
}
(void)({ const Value t271628 = self; invoke(t271628, NM(35), SITE(179829), nullptr, uint32_t(0)); });
(void)({ const Value t271629 = null; set(self, NM(474), t271629, SITE(179830)); t271629; });
(void)({ const Value t271632 = ((equal(get(self, NM(2435), SITE(179834)), Value(2.0)) || equal(get(self, NM(2435), SITE(179835)), Value(1.0))) ? ({ const Value t271630 = get(get(self, NM(188), SITE(179831)), NM(2336), SITE(179832)); ({ const Value t271631[] = {Value(function(w20495, "", 2, {}, 2))}; invoke(t271630, NM(16), SITE(179833), t271631, uint32_t(1)); }); }) : Value(array())); set(self, NM(3164), t271632, SITE(179836)); t271632; });
if (truthy(({ const Value t271633 = get(get(self, NM(188), SITE(179837)), NM(2191), SITE(179838)); !truthy(t271633) ? t271633 : get(self, NM(2435), SITE(179839)); }))) {
(void)({ const Value t271634 = self; ({ const Value t271635[] = {({ const Value t271636[] = {get(self, NM(446), SITE(179840))}; call(G.VOICE3_5675, undefined, t271636, uint32_t(1)); }), get(get(self, NM(188), SITE(179841)), NM(2191), SITE(179842)), Value(1.2)}; invoke(t271634, NM(4064), SITE(179843), t271635, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(188), SITE(179844)), NM(1469), SITE(179845)))) {
(void)({ Value t271640 = ({ const Value t271638 = get(self, NM(2694), SITE(179848)); Value t271637 = get(t271638, NM(4019), SITE(179846)); if (!truthy(t271637)) { t271637 = Value(object()); set(t271638, NM(4019), t271637, SITE(179847)); } t271637; }); ({ const double t271639 = 1.0; put(t271640, get(get(self, NM(188), SITE(179849)), NM(1469), SITE(179850)), Value(t271639)); t271639; }); });
}
return undefined;
}
// function 170780
Value w20501(const Call& c) { (void)c;     Value l_109695 = c[0]; 
return element(l_109695, 2.0);
}
// function 171304
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109991 = c[0]; 
return ({ const Value t272781[] = {p2_109991, made(SHAPE(2757), {Value(1.0)})}; call(G.mug_1800, undefined, t272781, uint32_t(2)); });
}
// rooms 171399
Value w20619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_110028 = ({ const Value t272945 = get(self, NM(1119), SITE(181156)); truthy(t272945) ? t272945 : get(self, NM(446), SITE(181157)); });
return glue({TX(16982), ({ const Value t272950 = ({ const Value t272948 = ({ const Value t272946 = global(NM(51), SITE(181158)); ({ const Value t272947[] = {G.ROOM12_5672}; invoke(t272946, NM(469), SITE(181159), t272947, uint32_t(1)); }); }); ({ const Value t272949[] = {Value(function(w20620, "", 1, {now4_110028, self}, 2))}; invoke(t272948, NM(16), SITE(181160), t272949, uint32_t(1)); }); }); ({ const Value t272951[] = {TX(2)}; invoke(t272950, NM(17), SITE(181161), t272951, uint32_t(1)); }); }), TX(2767)});
}
// card2 171595
Value w20650(const Call& c) { (void)c;     Value p_110117 = c[0]; Value x_110118 = c[1]; Value y_110119 = c[2]; Value w_110120 = c[3]; Value l_110121 = c[4]; Value t273189 = c[5]; if (t273189.undef()) t273189 = Value(0.0); Value tilt2_110122 = t273189; 
return ({ const Value t273190 = p_110117; ({ const Value t273191[] = {x_110118, y_110119, Value(function(w20651, "", 1, {w_110120, l_110121}, 2)), tilt2_110122}; invoke(t273190, NM(458), SITE(181404), t273191, uint32_t(4)); }); });
}
// function 171652
Value w20667(const Call& c) { (void)c;   const Value q2_110157 = c.fn->held_()[0]; const Value c2_110158 = c.fn->held_()[1]; const Value t_110159 = c.fn->held_()[2];  Value p_110161 = c[0]; 
return ({ Value t273261; t273261 = ({ const Value t273262 = q2_110157; const Value t273263 = get(t273262, NM(653), SITE(181454)); if (t273263.none()) goto L273260; ({ const Value t273264[] = {p_110161, get(c2_110158, NM(794), SITE(181455)), t_110159}; call(t273263, t273262, t273264, uint32_t(3)); }); }); L273260: t273261; });
}
// sky 172279
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value p_110406 = c[0]; Value b_110407 = c[1]; 
return ({ const Value t273827 = p_110406; ({ const Value t273828[] = {element(b_110407, 0.0), Value(G.DEEP6_5747), Value(({ Value t273829 = element(b_110407, 1.0); (num(t273829) - num(element(b_110407, 0.0))); })), Value(({ double t273830 = G.HIGH9_5746; (t273830 - G.DEEP6_5747); })), ({ const Value t273831 = p_110406; ({ const Value t273832[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5746), listed({Value(0.0), TX(17063)}), listed({Value(0.5), TX(17064)}), listed({Value(1.0), TX(17065)})}; invoke(t273831, NM(266), SITE(181897), t273832, uint32_t(7)); }); }), Value(0.0)}; invoke(t273827, NM(158), SITE(181898), t273828, uint32_t(6)); }); });
}
// sign 172711
Value w20822(const Call& c) { (void)c;     Value l_110694 = c[0]; 
return Value(((num(({ Value t274462 = get(element(l_110694, 2.0), NM(265), SITE(182198)); add(t274462, get(element(l_110694, 3.0), NM(265), SITE(182199))); })) / 2.0) + 0.1));
}
// function 172768
Value w20836(const Call& c) { Globals& G = *now_; (void)c;   const double g_110740 = num(c.fn->held_()[0]); const Value q2_110737 = c.fn->held_()[1];  Value p2_110741 = c[0]; 
(void)({ const Value t274574 = p2_110741; ({ const Value t274575[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(2477), Value(double(i32((236.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_110740)) | i32(0.0))), TX(22)}), G.INK17_5739, Value(0.012)}; invoke(t274574, NM(254), SITE(182266), t274575, uint32_t(4)); }); });
(void)({ const Value t274576 = p2_110741; ({ const Value t274577[] = {get(q2_110737, NM(508), SITE(182267)), Value(0.0), Value(0.06), Value(0.2), glue({TX(2477), Value(double(i32((90.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_110740)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_110740)) | i32(0.0))), TX(22)})}; invoke(t274576, NM(153), SITE(182268), t274577, uint32_t(5)); }); });
return undefined;
}
// prepare 173340
Value w20901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_110958 = c[0]; 
for (Walk t275347((truthy(all6_110958) ? listed({TX(1409), TX(985), get(get(self, NM(709), SITE(182937)), NM(1071), SITE(182938))}) : listed({TX(1409), TX(985), TX(17245), TX(3086), TX(3084), TX(3085)}))); t275347.next();) { Value k_110959 = t275347.now();
if (!truthy(element(get(self, NM(4124), SITE(182939)), k_110959))) {
{
(void)({ const Value t275348 = self; ({ const Value t275349[] = {k_110959}; invoke(t275348, NM(4131), SITE(182940), t275349, uint32_t(1)); }); });
if (!truthy(all6_110958)) {
return undefined;
}
}
}
}
return undefined;
}
// function 173864
Value w20967(const Call& c) { (void)c;   const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value col_111356 = c.fn->held_()[2]; const Value more8_111358 = c.fn->held_()[3];  Value p2_111360 = c[0]; 
(void)({ const Value t276267 = p2_111360; ({ const Value t276268[] = {Value(((-w_111326) / 2.0)), Value(((-h4_111327) / 2.0)), Value(w_111326), Value(h4_111327), col_111356, Value(1.0), Value(0.0), Value(0.001)}; invoke(t276267, NM(158), SITE(183685), t276268, uint32_t(8)); }); });
(void)({ Value t276270; t276270 = ({ const Value t276271 = more8_111358; if (t276271.none()) goto L276269; ({ const Value t276272[] = {p2_111360}; call(t276271, undefined, t276272, uint32_t(1)); }); }); L276269: t276270; });
return undefined;
}
// function 173926
Value w20976(const Call& c) { (void)c;     Value k_111377 = c[0]; 
return listed({k_111377, listed({TX(17370), TX(17371)})});
}
// heapOf 173928
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value v_111379 = c[0]; 
double n3_111380 = Jmax(0.0, std::floor((num(v_111379) / G.PACK_5826)));
return made(SHAPE(2798), {Value(n3_111380), Value(Jmax(0.0, (num(v_111379) - (n3_111380 * G.PACK_5826)))), v_111379});
}
// j 174535
double f21054(double i_111627, Value n3_111618, Value W9_111622) { Globals& G = *now_; 
return (((num(({ const Value t277070[] = {Value(i_111627), n3_111618, Value(7.0)}; call(G.hash_260, undefined, t277070, uint32_t(3)); })) - 0.5) * num(W9_111622)) * 0.12);
}
// function 174561
Value w21062(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_111639 = c.fn->held_()[0]; const Value b_111637 = c.fn->held_()[1];  Value p_111661 = c[0]; 
for (Walk t277125(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t277125.next();) { const Value t277126 = listOf(t277125.now()); Value a2_111662 = element(t277126, 0.0); Value W0_111663 = element(t277126, 1.0); Value H0_111664 = element(t277126, 2.0); Value r_111665 = element(t277126, 3.0);
{
Value m3_111666 = add(a2_111662, Value((num(W0_111663) / 2.0)));
(void)({ const Value t277127 = p_111661; ({ const Value t277128[] = {listed({listed({Value((num(a2_111662) - 0.3)), Value((num(H0_111664) - 0.08))}), listed({m3_111666, add(add(H0_111664, r_111665), Value(0.08))}), listed({add(add(a2_111662, W0_111663), Value(0.3)), Value((num(H0_111664) - 0.08))}), listed({add(add(a2_111662, W0_111663), Value(0.1)), Value((num(H0_111664) - 0.05))}), listed({m3_111666, Value((num(add(H0_111664, r_111665)) - 0.5))}), listed({Value((num(a2_111662) - 0.1)), Value((num(H0_111664) - 0.05))})}), W9_111639, Value(0.0)}; invoke(t277127, NM(254), SITE(184302), t277128, uint32_t(3)); }); });
(void)({ const Value t277129 = p_111661; ({ const Value t277130[] = {Value((num(add(a2_111662, Value((num(W0_111663) * 0.68)))) - 0.04)), Value((num(add(H0_111664, Value((num(r_111665) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_111639, Value(0.0), Value(0.05)}; invoke(t277129, NM(158), SITE(184303), t277130, uint32_t(7)); }); });
}
}
(void)({ const Value t277131 = get(p_111661, NM(7), SITE(184304)); invoke(t277131, NM(180), SITE(184305), nullptr, uint32_t(0)); });
(void)({ const Value t277132 = get(p_111661, NM(7), SITE(184306)); ({ const Value t277133[] = {element(b_111637, 0.0), Value((-4.0))}; invoke(t277132, NM(187), SITE(184307), t277133, uint32_t(2)); }); });
{ Value a2_111667 = element(b_111637, 0.0);
for (; ({ Value t277135 = a2_111667; less(t277135, element(b_111637, 1.0), 2); }); (void)(a2_111667 = add(a2_111667, Value(0.15)))) {
(void)({ const Value t277136 = get(p_111661, NM(7), SITE(184308)); ({ const Value t277137[] = {a2_111667, Value(({ double t277138 = (0.2 + (0.05 * std::sin((num(a2_111667) * 1.7)))); (t277138 + (0.03 * std::sin((num(a2_111667) * 4.1)))); }))}; invoke(t277136, NM(186), SITE(184309), t277137, uint32_t(2)); }); });
} }
(void)({ const Value t277139 = get(p_111661, NM(7), SITE(184310)); ({ const Value t277140[] = {element(b_111637, 1.0), Value((-4.0))}; invoke(t277139, NM(186), SITE(184311), t277140, uint32_t(2)); }); });
(void)({ const Value t277141 = get(p_111661, NM(7), SITE(184312)); invoke(t277141, NM(185), SITE(184313), nullptr, uint32_t(0)); });
(void)({ Value t277145 = get(p_111661, NM(7), SITE(184315)); ({ const Value t277144 = ({ const Value t277142 = p_111661; ({ const Value t277143[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17461)}), listed({Value(1.0), TX(17462)})}; invoke(t277142, NM(266), SITE(184314), t277143, uint32_t(6)); }); }); set(t277145, NM(27), t277144, SITE(184316)); t277144; }); });
(void)({ const Value t277146 = get(p_111661, NM(7), SITE(184317)); invoke(t277146, NM(182), SITE(184318), nullptr, uint32_t(0)); });
{ double i_111668 = 0.0;
for (; (i_111668 < 26.0); (i_111668 = (i_111668 + 1.0))) {
(void)({ const Value t277148 = p_111661; ({ const Value t277149[] = {({ const Value t277150[] = {element(b_111637, 0.0), element(b_111637, 1.0), ({ const Value t277151[] = {Value(41.0), Value(i_111668)}; call(G.hash_260, undefined, t277151, uint32_t(2)); })}; call(G.mix37_5848, undefined, t277150, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t277152[] = {Value(42.0), Value(i_111668)}; call(G.hash_260, undefined, t277152, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t277153[] = {Value(43.0), Value(i_111668)}; call(G.hash_260, undefined, t277153, uint32_t(2)); }))))), Value(0.025), TX(17463), Value(0.0)}; invoke(t277148, NM(247), SITE(184319), t277149, uint32_t(6)); }); });
} }
{ Value a2_111669 = element(b_111637, 0.0);
for (; ({ Value t277155 = a2_111669; less(t277155, element(b_111637, 1.0), 0); }); (void)(a2_111669 = add(a2_111669, Value(0.16)))) {
if (((std::fabs(num(add(a2_111669, Value(1.55)))) > 0.16) && (std::fabs((num(a2_111669) - 1.55)) > 0.12))) {
(void)({ const Value t277156 = p_111661; ({ const Value t277157[] = {a2_111669, Value(({ double t277159 = (1.14 + (0.06 * std::sin((num(a2_111669) * 3.0)))); (t277159 + (0.03 * num(({ const Value t277158[] = {Value(44.0), Value(Jround((num(a2_111669) * 9.0)))}; call(G.hash_260, undefined, t277158, uint32_t(2)); })))); })), Value(0.11), W9_111639, Value(0.0)}; invoke(t277156, NM(143), SITE(184320), t277157, uint32_t(5)); }); });
}
} }
{ double a2_111670 = std::ceil(num(element(b_111637, 0.0)));
for (; ({ double t277161 = a2_111670; less(Value(t277161), element(b_111637, 1.0), 0); }); (void)(a2_111670 = (a2_111670 + 1.5))) {
(void)({ const Value t277162 = p_111661; ({ const Value t277163[] = {Value((a2_111670 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_111639, Value(0.0), Value(0.04)}; invoke(t277162, NM(158), SITE(184321), t277163, uint32_t(7)); }); });
} }
for (Walk t277164(listed({Value(0.42), Value(0.92)})); t277164.next();) { Value y_111671 = t277164.now();
(void)({ const Value t277165 = p_111661; ({ const Value t277166[] = {listed({listed({element(b_111637, 0.0), y_111671}), listed({element(b_111637, 1.0), y_111671})}), W9_111639, Value(0.045)}; invoke(t277165, NM(204), SITE(184322), t277166, uint32_t(3)); }); });
}
(void)({ const Value t277167 = p_111661; ({ const Value t277168[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_111639, Value(0.0), Value(0.07)}; invoke(t277167, NM(158), SITE(184323), t277168, uint32_t(7)); }); });
(void)({ const Value t277169 = p_111661; ({ const Value t277170[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_111639, Value(0.0), Value(0.05)}; invoke(t277169, NM(158), SITE(184324), t277170, uint32_t(7)); }); });
(void)({ const Value t277171 = p_111661; ({ const Value t277172[] = {TX(17464), W9_111639, Value(0.0)}; invoke(t277171, NM(248), SITE(184325), t277172, uint32_t(3)); }); });
return undefined;
}
// heardshop 175211
Value w21149(const Call& c) { (void)c;     Value q2_112057 = c[0]; 
return made(SHAPE(2817), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4475), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2937), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1016), Value((-3.0)), Value(0.3)})}), Value(function(w21150, "back", 3, {}, 2)), Value(function(w21153, "live", 2, {q2_112057}, 2))});
}
// shows3 176091
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value k_112436 = c[0]; 
return Value((equal(k_112436, TX(2835)) || !!truthy(element(G.SHOW2_5904, k_112436))));
}
// window_2 176594
Value w21352(const Call& c) { (void)c;     Value p_112678 = c[0]; Value a2_112679 = c[1]; Value b_112680 = c[2]; Value w_112681 = c[3]; Value h4_112682 = c[4]; Value top3_112683 = c[5]; Value bottom2_112684 = c[6]; 
(void)({ const Value t279553 = p_112678; ({ const Value t279554[] = {Value((num(a2_112679) - 0.07)), Value((num(b_112680) - 0.07)), add(w_112681, Value(0.14)), add(h4_112682, Value(0.14)), TX(1824)}; invoke(t279553, NM(158), SITE(185433), t279554, uint32_t(5)); }); });
(void)({ const Value t279555 = p_112678; ({ const Value t279556[] = {a2_112679, b_112680, w_112681, h4_112682, ({ const Value t279557 = p_112678; ({ const Value t279558[] = {Value(0.0), b_112680, Value(0.0), add(b_112680, h4_112682), listed({Value(0.0), bottom2_112684}), listed({Value(1.0), top3_112683})}; invoke(t279557, NM(266), SITE(185434), t279558, uint32_t(6)); }); })}; invoke(t279555, NM(158), SITE(185435), t279556, uint32_t(5)); }); });
(void)({ const Value t279559 = p_112678; ({ const Value t279560[] = {Value((num(add(a2_112679, Value((num(w_112681) / 2.0)))) - 0.025)), b_112680, Value(0.05), h4_112682, TX(1824), Value(0.0)}; invoke(t279559, NM(158), SITE(185436), t279560, uint32_t(6)); }); });
(void)({ const Value t279561 = p_112678; ({ const Value t279562[] = {a2_112679, add(b_112680, Value((num(h4_112682) * 0.55))), w_112681, Value(0.045), TX(1824), Value(0.0)}; invoke(t279561, NM(158), SITE(185437), t279562, uint32_t(6)); }); });
(void)({ const Value t279563 = p_112678; ({ const Value t279564[] = {Value((num(a2_112679) - 0.12)), Value((num(b_112680) - 0.12)), add(w_112681, Value(0.24)), Value(0.06), TX(17789)}; invoke(t279563, NM(158), SITE(185438), t279564, uint32_t(5)); }); });
return undefined;
}
// strip3 176760
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value p_112769 = c[0]; Value w_112770 = c[1]; Value h4_112771 = c[2]; Value t279812 = c[3]; if (t279812.undef()) t279812 = Value(object()); Value o_112772 = t279812; 
(void)({ Arr* t279813 = array(4); t279813->push(p_112769); t279813->push(w_112770); t279813->push(h4_112771); spread(t279813, ({ const Value t279814 = get(o_112772, NM(347), SITE(185577)); truthy(t279814) ? t279814 : listed({TX(17834), TX(17835)}); })); const Value t279813r = call(G.night10_5887, undefined, t279813->a, uint32_t(t279813->n)); keep(t279813); t279813r; });
if (truthy(get(o_112772, NM(2369), SITE(185578)))) {
(void)({ const Value t279815[] = {p_112769, w_112770, h4_112771, Value(1.6)}; call(G.stars_5935, undefined, t279815, uint32_t(4)); });
}
if (truthy(get(o_112772, NM(207), SITE(185579)))) {
{
(void)({ const Value t279816[] = {p_112769, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5934, undefined, t279816, uint32_t(4)); });
(void)({ const Value t279817[] = {p_112769, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5934, undefined, t279817, uint32_t(5)); });
}
}
(void)({ Arr* t279818 = array(4); t279818->push(p_112769); t279818->push(w_112770); t279818->push(Value(0.72)); spread(t279818, ({ const Value t279819 = get(o_112772, NM(2372), SITE(185580)); truthy(t279819) ? t279819 : Value(array()); })); const Value t279818r = call(G.hills4_5932, undefined, t279818->a, uint32_t(t279818->n)); keep(t279818); t279818r; });
(void)({ const Value t279820[] = {p_112769, w_112770, Value(0.62), get(o_112772, NM(250), SITE(185581))}; call(G.trees2_5933, undefined, t279820, uint32_t(4)); });
(void)({ const Value t279821 = p_112769; ({ const Value t279822[] = {Value((-0.1)), Value(0.3), add(w_112770, Value(0.2)), Value(0.36), ({ const Value t279823 = get(o_112772, NM(363), SITE(185582)); truthy(t279823) ? t279823 : TX(17494); }), Value(0.0)}; invoke(t279821, NM(158), SITE(185583), t279822, uint32_t(6)); }); });
if (({ Value t279824 = get(o_112772, NM(2370), SITE(185584)); !equal(t279824, ({ 0.0; undefined; })); })) {
(void)({ const Value t279825[] = {p_112769, get(o_112772, NM(2370), SITE(185585)), Value(0.55), ({ const Value t279826 = get(o_112772, NM(2371), SITE(185586)); truthy(t279826) ? t279826 : Value(0.3); }), made(SHAPE(2852), {get(o_112772, NM(225), SITE(185587)), get(o_112772, NM(154), SITE(185588))})}; call(G.tower5_5943, undefined, t279825, uint32_t(5)); });
}
(void)({ const Value t279827[] = {p_112769, w_112770, ({ const Value t279828 = get(o_112772, NM(439), SITE(185589)); truthy(t279828) ? t279828 : TX(17836); }), Value(0.42)}; call(G.tarmac2_5889, undefined, t279827, uint32_t(4)); });
(void)({ const Value t279829 = p_112769; ({ const Value t279830[] = {Value((-0.1)), Value(0.4), add(w_112770, Value(0.2)), Value(0.03), TX(17837), Value(0.0)}; invoke(t279829, NM(158), SITE(185590), t279830, uint32_t(6)); }); });
return undefined;
}
// live 177840
Value w21565(const Call& c) { Globals& G = *now_; (void)c;     Value p_113236 = c[0]; Value t_113237 = c[1]; Value q3_113238 = c[2]; 
bool away3_113239 = (equal(get(q3_113238, NM(1063), SITE(186204)), TX(15023)) && less(({ const Value t281243[] = {q3_113238, t_113237}; call(G.now3_5972, undefined, t281243, uint32_t(2)); }), Value(0.4), 1)); Value b_113240 = add(({ const Value t281244[] = {q3_113238, Value(1.9)}; call(G.pit2_5970, undefined, t281244, uint32_t(2)); }), Value(0.06));
if (away3_113239) {
(void)({ const Value t281245 = p_113236; ({ const Value t281246[] = {Value(0.1), Value(((num(get(q3_113238, NM(221), SITE(186205))) * 0.3) - 0.04)), Value(function(w21566, "", 1, {}, 2))}; invoke(t281245, NM(458), SITE(186206), t281246, uint32_t(3)); }); });
}
(void)f6342(p_113236, TX(2528), (away3_113239 ? 0.74 : 0.4), b_113240, 1.9, made(SHAPE(2910), {t_113237, TX(2186), Value((away3_113239 ? (-1.0) : 1.0)), Value(((({ Value t281250 = ({ Value t281248; t281248 = ({ const Value t281249 = get(q3_113238, NM(486), SITE(186207)); if (t281249.none()) goto L281247; get(t281249, NM(2080), SITE(186208)); }); L281247: t281248; }); !equal(t281250, ({ 0.0; undefined; })); }) && !away3_113239) ? 0.06 : 0.0)), ({ const Value t281251 = q3_113238; ({ const Value t281252[] = {TX(2528), t_113237}; invoke(t281251, NM(2357), SITE(186209), t281252, uint32_t(2)); }); }), (truthy(get(q3_113238, NM(1063), SITE(186210))) ? TX(2) : TX(4719)), (away3_113239 ? TX(2) : (((Jmod(num(t_113237), 9.0) > 6.6) && (Jmod(num(t_113237), 9.0) < 7.4)) ? TX(4700) : TX(2))), Value((!truthy(get(q3_113238, NM(1063), SITE(186211))) && !truthy(get(q3_113238, NM(553), SITE(186212))))), Value(0.4)}));
return undefined;
}
// tapehands 177859
Value w21570(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113250 = c[0]; 
return ({ const Value t281270[] = {Value(0.86), Value(0.0), Value(function(w21571, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4007), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18020), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w21572, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281270, uint32_t(4)); });
}
// function 177980
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p_113331 = c[0]; Value w_113332 = c[1]; Value h4_113333 = c[2]; Value q3_113334 = c[3]; 
(void)({ const Value t281501[] = {p_113331, Value((-0.1)), add(w_113332, Value(0.2)), add(h4_113333, Value(0.2)), TX(18134), TX(820), Value(0.13), Value(0.28)}; call(G.block6_5890, undefined, t281501, uint32_t(8)); });
if (equal(get(q3_113334, NM(1063), SITE(186322)), TX(14496))) {
{
(void)({ const Value t281502 = p_113331; ({ const Value t281503[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_113333) * 0.24))}), listed({Value(1.12), Value((num(h4_113333) * 0.4))}), listed({Value(1.3), Value((num(h4_113333) * 0.62))}), listed({Value(1.46), Value((num(h4_113333) * 0.66))}), listed({Value(2.0), Value((num(h4_113333) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t281504 = p_113331; ({ const Value t281505[] = {Value(1.0), Value((num(h4_113333) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18135)}), listed({Value(1.0), TX(18136)})}; invoke(t281504, NM(266), SITE(186323), t281505, uint32_t(6)); }); }), G.INK22_5923, Value(0.012)}; invoke(t281502, NM(254), SITE(186324), t281503, uint32_t(4)); }); });
for (Walk t281506(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t281506.next();) { const Value t281507 = listOf(t281506.now()); Value x_113335 = element(t281507, 0.0); Value y_113336 = element(t281507, 1.0); Value u_113337 = element(t281507, 2.0); Value v_113338 = element(t281507, 3.0);
{
(void)({ const Value t281508 = p_113331; ({ const Value t281509[] = {listed({listed({x_113335, Value((num(h4_113333) * num(y_113336)))}), listed({add(x_113335, Value(0.035)), Value((num(h4_113333) * num(y_113336)))}), listed({add(u_113337, Value(0.1)), Value((num(h4_113333) * num(v_113338)))}), listed({u_113337, Value((num(h4_113333) * num(v_113338)))})}), TX(18137), Value(0.0)}; invoke(t281508, NM(254), SITE(186325), t281509, uint32_t(3)); }); });
(void)({ const Value t281510 = p_113331; ({ const Value t281511[] = {listed({x_113335, Value((num(h4_113333) * num(y_113336))), u_113337, Value((num(h4_113333) * num(v_113338)))}), TX(18138), Value(0.006)}; invoke(t281510, NM(204), SITE(186326), t281511, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t281512 = p_113331; ({ const Value t281513[] = {listed({listed({Value(1.08), Value((num(h4_113333) * 0.1))}), listed({Value(2.0), Value((num(h4_113333) * 0.1))}), listed({Value(2.0), Value((num(h4_113333) * 0.62))}), listed({Value(1.3), Value((num(h4_113333) * 0.62))})}), ({ const Value t281514 = p_113331; ({ const Value t281515[] = {Value(1.0), Value(0.0), Value(2.0), h4_113333, listed({Value(0.0), TX(18139)}), listed({Value(1.0), TX(18129)})}; invoke(t281514, NM(266), SITE(186327), t281515, uint32_t(6)); }); }), G.INK22_5923, Value(0.008)}; invoke(t281512, NM(254), SITE(186328), t281513, uint32_t(4)); }); });
(void)({ const Value t281516 = p_113331; ({ const Value t281517[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_113333) * 0.2)), TX(18124), G.INK22_5923, Value(0.02)}; invoke(t281516, NM(158), SITE(186329), t281517, uint32_t(7)); }); });
(void)({ const Value t281518 = p_113331; ({ const Value t281519[] = {TX(17832), Value(1.58), Value((num(h4_113333) * 0.3)), Value(0.17), TX(18140), TX(11), Value(500.0)}; invoke(t281518, NM(153), SITE(186330), t281519, uint32_t(7)); }); });
}
}
return undefined;
}
// function 178198
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113487 = c[0]; 
{ double i_113488 = 0.0;
for (; (i_113488 < 4.0); (i_113488 = (i_113488 + 1.0))) {
(void)({ const Value t281874 = p2_113487; ({ const Value t281875[] = {Value((-0.08)), Value((0.04 - (i_113488 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t281876[] = {Value(i_113488), Value(2.0)}; call(G.hash_260, undefined, t281876, uint32_t(2)); }))))), Value(0.003), TX(18189), Value(0.0)}; invoke(t281874, NM(158), SITE(186502), t281875, uint32_t(6)); }); });
} }
(void)({ const Value t281877[] = {p2_113487, TX(18113), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17852), Value(0.06)}; call(G.hand5_5967, undefined, t281877, uint32_t(7)); });
return undefined;
}
// what 178245
Value w21654(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_113518 = truthy(c.fn->held_()[0]);  Value p2_113520 = c[0]; Value h4_113521 = c[1]; 
if (chain2_113518) {
{ double i_113522 = 0.0;
for (; (i_113522 < 9.0); (i_113522 = (i_113522 + 1.0))) {
(void)({ const Value t281944 = p2_113520; ({ const Value t281945[] = {({ Value t281947 = add(element(h4_113521, 0.0), Value(0.09)); add(t281947, Value((0.04 * num(({ const Value t281946[] = {Value((i_113522 * 2.4))}; call(G.sin11_5926, undefined, t281946, uint32_t(1)); }))))); }), Value(({ double t281948 = (num(element(h4_113521, 1.0)) - 0.02); (t281948 - (i_113522 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4232), Value(0.009)}; invoke(t281944, NM(247), SITE(186537), t281945, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t281949 = p2_113520; ({ const Value t281950[] = {listed({listed({add(element(h4_113521, 0.0), Value(0.1)), add(element(h4_113521, 1.0), Value(0.06))}), listed({add(element(h4_113521, 0.0), Value(0.12)), Value((-0.95))})}), TX(18197), Value(0.024)}; invoke(t281949, NM(285), SITE(186538), t281950, uint32_t(3)); }); });
(void)({ const Value t281951 = p2_113520; ({ const Value t281952[] = {add(element(h4_113521, 0.0), Value(0.06)), add(element(h4_113521, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.032)}; invoke(t281951, NM(196), SITE(186539), t281952, uint32_t(7)); }); });
(void)({ const Value t281953 = p2_113520; ({ const Value t281954[] = {add(element(h4_113521, 0.0), Value(0.06)), add(element(h4_113521, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18197), Value(0.022)}; invoke(t281953, NM(196), SITE(186540), t281954, uint32_t(7)); }); });
}
}
return undefined;
}
// put 178603
Value w21729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113747 = c[0]; 
if (({ Value t282465 = ({ Value t282463; t282463 = ({ const Value t282464 = get(self, NM(248), SITE(186781)); if (t282464.none()) goto L282462; get(t282464, NM(214), SITE(186782)); }); L282462: t282463; }); equal(t282465, get(d_113747, NM(214), SITE(186783))); })) {
return undefined;
}
(void)({ const Value t282466 = d_113747; set(self, NM(248), t282466, SITE(186784)); t282466; });
(void)({ const Value t282467 = get(d_113747, NM(7), SITE(186785)); set(self, NM(329), t282467, SITE(186786)); t282467; });
(void)({ const Value t282468 = get(d_113747, NM(994), SITE(186787)); set(self, NM(994), t282468, SITE(186788)); t282468; });
(void)({ const Value t282469 = get(d_113747, NM(586), SITE(186789)); set(self, NM(586), t282469, SITE(186790)); t282469; });
(void)({ const Value t282470 = null; set(self, NM(1063), t282470, SITE(186791)); t282470; });
(void)({ const double t282471 = 0.0; set(self, NM(4143), Value(t282471), SITE(186792)); t282471; });
(void)({ const Value t282472 = get(self, NM(113), SITE(186793)); ({ const Value t282473[] = {TX(51), ({ const Value t282474 = get(d_113747, NM(39), SITE(186794)); truthy(t282474) ? t282474 : TX(2); })}; invoke(t282472, NM(81), SITE(186795), t282473, uint32_t(2)); }); });
(void)({ const Value t282475 = self; ({ const Value t282476[] = {get(d_113747, NM(2490), SITE(186796))}; invoke(t282475, NM(2490), SITE(186797), t282476, uint32_t(1)); }); });
return undefined;
}
// function 178710
Value w21744(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_113789 = c.fn->held_()[0]; const Value W9_113792 = c.fn->held_()[1]; const double h4_113796 = num(c.fn->held_()[2]);  Value p2_113799 = c[0]; 
return ({ const Value t282645 = E2_113789; ({ const Value t282646[] = {p2_113799, W9_113792, Value(h4_113796), self}; invoke(t282645, NM(653), SITE(186956), t282646, uint32_t(4)); }); });
}
// function 179303
Value w21833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_113947 = c.fn->held_()[0];   
if (({ Value t283462 = get(self, NM(132), SITE(187835)); equal(t283462, get(own9_113947, NM(50), SITE(187836))); })) {
{
(void)({ const Value t283463 = self; invoke(t283463, NM(2181), SITE(187837), nullptr, uint32_t(0)); });
(void)({ const Value t283464 = self; ({ const Value t283465[] = {listed({TX(2976), get(own9_113947, NM(50), SITE(187838))})}; invoke(t283464, NM(1066), SITE(187839), t283465, uint32_t(1)); }); });
}
}
return undefined;
}
// racing 180071
Value w22031(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6039, NM(1158), SITE(189319)), TX(39)) && !truthy(({ Value t284875; t284875 = ({ const Value t284876 = get(G.S36_6039, NM(1847), SITE(189320)); if (t284876.none()) goto L284874; get(t284876, NM(2043), SITE(189321)); }); L284874: t284875; }))));
}
// function 180796
Value w22084(const Call& c) { Globals& G = *now_; (void)c;     Value e_114452 = c[0]; 
if (truthy(({ const Value t285400 = G.owed_6109; !truthy(t285400) ? t285400 : ({ const Value t285398 = G.owed_6109; ({ const Value t285399[] = {get(e_114452, NM(3658), SITE(189785))}; invoke(t285398, NM(2414), SITE(189786), t285399, uint32_t(1)); }); }); }))) {
(void)(G.owed_6109 = null);
} else {
if (truthy(({ const Value t285406 = ({ const Value t285403 = G.given2_6110; !truthy(t285403) ? t285403 : ({ const Value t285401 = G.given2_6110; ({ const Value t285402[] = {get(e_114452, NM(3658), SITE(189787))}; invoke(t285401, NM(2414), SITE(189788), t285402, uint32_t(1)); }); }); }); !truthy(t285406) ? t285406 : Value((({ Value t285405 = ({ const Value t285404 = global(NM(576), SITE(189789)); invoke(t285404, NM(577), SITE(189790), nullptr, uint32_t(0)); }); (num(t285405) - num(G.givenAt_6111)); }) < 500.0)); }))) {
{
(void)(G.given2_6110 = null);
(void)({ const Value t285407 = e_114452; invoke(t285407, NM(2424), SITE(189791), nullptr, uint32_t(0)); });
(void)({ const Value t285408 = e_114452; invoke(t285408, NM(3682), SITE(189792), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t285417 = ({ const Value t285411 = get(G.eaten_6106, NM(198), SITE(189793)); !truthy(t285411) ? t285411 : ({ const Value t285409 = get(e_114452, NM(3658), SITE(189794)); ({ const Value t285410[] = {TX(18681)}; invoke(t285409, NM(3659), SITE(189795), t285410, uint32_t(1)); }); }); }); !truthy(t285417) ? t285417 : (({ Value t285416 = get(e_114452, NM(2425), SITE(189800)); equal(t285416, ({ 0.0; undefined; })); }) ? Value((({ Value t285413 = ({ const Value t285412 = global(NM(576), SITE(189796)); invoke(t285412, NM(577), SITE(189797), nullptr, uint32_t(0)); }); (num(t285413) - num(G.upAt_6112)); }) < 400.0)) : ({ const Value t285414 = G.eaten_6106; ({ const Value t285415[] = {get(e_114452, NM(2425), SITE(189798))}; invoke(t285414, NM(58), SITE(189799), t285415, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t285418 = G.eaten_6106; invoke(t285418, NM(199), SITE(189801), nullptr, uint32_t(0)); });
(void)({ const Value t285419 = e_114452; invoke(t285419, NM(2424), SITE(189802), nullptr, uint32_t(0)); });
(void)({ const Value t285420 = e_114452; invoke(t285420, NM(3682), SITE(189803), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// takes2 180895
Value w22100(const Call& c) { Globals& G = *now_; (void)c;     Value v_114464 = c[0]; 
if (!equal(G.latch_6138, v_114464)) {
(void)({ const Value t285471 = G.host3_6020; ({ const Value t285472[] = {TX(2804), made(SHAPE(1096), {Value(142.0), Value(num((G.latch_6138 = v_114464)))})}; invoke(t285471, NM(2387), SITE(189881), t285472, uint32_t(2)); }); });
}
return undefined;
}
// togLights 181022
Value w22121(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6163, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t285570 = G.lamps2_6162; ({ const bool t285569 = !truthy(get(G.lamps2_6162, NM(479), SITE(189951))); set(t285570, NM(2384), Value(t285569), SITE(189952)); t285569; }); });
(void)({ Value t285572 = G.lamps2_6162; ({ const double t285571 = num(get(G.lamps2_6162, NM(2384), SITE(189953))); set(t285572, NM(479), Value(t285571), SITE(189954)); t285571; }); });
(void)({ Value t285575 = G.lamps2_6162; ({ const bool t285574 = ({ Value t285573 = get(G.lamps2_6162, NM(2384), SITE(189955)); equal(t285573, get(G.lamps2_6162, NM(224), SITE(189956))); }); set(t285575, NM(1409), Value(t285574), SITE(189957)); t285574; }); });
(void)({ const Value t285576[] = {Value(15.0)}; call(G.buzz_6077, undefined, t285576, uint32_t(1)); });
(void)({ const Value t285577[] = {(truthy(get(G.lamps2_6162, NM(2384), SITE(189958))) ? TX(18695) : TX(18696)), TX(2), Value(1200.0)}; call(G.say4_7562, undefined, t285577, uint32_t(3)); });
return undefined;
}
// auto2 181191
Value w22150(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t285692; t285692 = ({ const Value t285693 = get(G.S36_6039, NM(1072), SITE(190079)); if (t285693.none()) goto L285691; get(t285693, NM(684), SITE(190080)); }); L285691: t285692; }))));
}
// function 181218
Value w22159(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285728 = G.tour_6330; ({ const Value t285729[] = {TX(1847), Value(({ Value t285730 = add(get(get(G.tour_6330, NM(200), SITE(190111)), NM(79), SITE(190112)), Value(1.0)); Jmod(num(t285730), num(lengthOf(G.LANDS6_4965, SITE(190113)))); }))}; invoke(t285728, NM(477), SITE(190114), t285729, uint32_t(2)); }); });
(void)({ const Value t285731 = G.tour_6330; invoke(t285731, NM(399), SITE(190115), nullptr, uint32_t(0)); });
(void)call(G.homeland_6205, undefined, nullptr, uint32_t(0));
(void)({ const Value t285732[] = {({ Value t285735 = add(({ Value t285733 = G.LANDS6_4965; element(t285733, get(get(G.tour_6330, NM(200), SITE(190116)), NM(79), SITE(190117))); }), TX(2834)); add(t285735, ({ Value t285734 = G.LINES6_4966; element(t285734, get(get(G.tour_6330, NM(200), SITE(190118)), NM(79), SITE(190119))); })); }), TX(2), Value(4000.0)}; call(G.say4_7562, undefined, t285732, uint32_t(3)); });
if (equal(G.sheet9_6243, TX(2859))) {
(void)f6419(TX(2859), Value(true));
}
return undefined;
}
// function 182582
Value w22484(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287315 = G.host3_6020; ({ const Value t287316[] = {TX(3107)}; invoke(t287315, NM(2387), SITE(191452), t287316, uint32_t(1)); }); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f29, "tunnelwall.js:20 fittings"},
{(const void*)w146, "germanykit.js:11 box"},
{(const void*)w155, "germanykit.js:21 gable"},
{(const void*)w265, "alpsview.js:116 function"},
{(const void*)f286, "window.js:20 box10"},
{(const void*)f405, "road.js:31 near13"},
{(const void*)f420, "road.js:46 joint3"},
{(const void*)w426, "road.js:49 function"},
{(const void*)w612, "carart.js:1297 function"},
{(const void*)w697, "roadfine.js:50 function"},
{(const void*)f700, "roadfine.js:65 at15"},
{(const void*)f710, "roadcars.js:75 line9"},
{(const void*)f731, "roaddrivers.js:69 manners"},
{(const void*)f904, "fauna.js:174 tail3"},
{(const void*)f935, "fauna.js:275 tint4"},
{(const void*)w1023, "stationroom.js:83 function"},
{(const void*)w1032, "stationroom.js:99 function"},
{(const void*)f1040, "stationkinds.js:138 face5"},
{(const void*)f1054, "roadstop.js:14 shopBack"}, {(const void*)w1054, "roadstop.js:14 shopBack"},
{(const void*)w1095, "roadstop.js:193 function"},
{(const void*)f1097, "roadstop.js:193 tint4"}, {(const void*)w1097, "roadstop.js:193 tint4"},
{(const void*)w1134, "restplace.js:53 function"},
{(const void*)g1162, "stationlocal.js:54 function"}, {(const void*)w1162, "stationlocal.js:54 function"},
{(const void*)w1265, "stationlocal.js:123 function"},
{(const void*)g1495, "stationwild.js:65 function"}, {(const void*)w1495, "stationwild.js:65 function"},
{(const void*)w1682, "stationmoon.js:25 function"},
{(const void*)f1763, "africabeasts.js:98 trunk3"},
{(const void*)f1769, "africabeasts.js:103 limb6"},
{(const void*)f1886, "roadcut.js:12 Y02"},
{(const void*)w1932, "roaddust.js:10 verge2"},
{(const void*)f1975, "roadpaint.js:63 solid3"},
{(const void*)w2015, "roadpaint.js:86 function"},
{(const void*)f2034, "roadpaint.js:102 one9"},
{(const void*)f2324, "roadview.js:749 ride6"}, {(const void*)w2324, "roadview.js:749 ride6"},
{(const void*)f2340, "roadview.js:769 lobe2"},
{(const void*)f2389, "roadview.js:215 sees3"},
{(const void*)w2500, "roadview.js:881 function"},
{(const void*)w2576, "nevadaview.js:127 function"},
{(const void*)w2716, "nevadacity.js:133 function"},
{(const void*)f2798, "africaview.js:126 T5"},
{(const void*)f2846, "africamarket.js:89 mat5"}, {(const void*)w2846, "africamarket.js:89 mat5"},
{(const void*)f2943, "asiaplaces.js:58 h4"},
{(const void*)f2956, "asiaplaces.js:86 tiled"},
{(const void*)w2973, "asiaplaces.js:125 function"},
{(const void*)w3134, "floridaplaces.js:133 function"},
{(const void*)f3142, "floridacity.js:38 r"},
{(const void*)f3187, "moontown.js:149 flyers"},
{(const void*)f3217, "mooncity.js:62 r"},
{(const void*)w3256, "mooncity.js:110 function"},
{(const void*)w3298, "mooncity.js:143 function"},
{(const void*)f3319, "mooncity.js:179 y"},
{(const void*)w3406, "moonsky.js:67 function"},
{(const void*)w3566, "japantokyo.js:15 function"},
{(const void*)f3584, "japantokyo.js:71 redtower"},
{(const void*)f3622, "japantokyo.js:142 oldshop_"}, {(const void*)w3622, "japantokyo.js:142 oldshop_"},
{(const void*)f3667, "japantokyo.js:214 bed2"},
{(const void*)w3972, "earth.js:85 function"},
{(const void*)w4100, "borewall.js:45 function"},
{(const void*)f4117, "fans.js:32 limb6"},
{(const void*)w4166, "sites.js:335 function"},
{(const void*)f4185, "mend.js:15 tint4"},
{(const void*)w4194, "mend.js:19 function"},
{(const void*)f4219, "canyon.js:39 r"},
{(const void*)f4321, "form3.js:152 hw"},
{(const void*)f4327, "form3.js:156 p"},
{(const void*)f4468, "lineup.js:41 crew"},
{(const void*)f4528, "meet.js:61 disc"},
{(const void*)w4559, "meet.js:99 paint"},
{(const void*)w4859, "solid.js:118 function"},
{(const void*)w4972, "out.js:79 at15"},
{(const void*)w4987, "rows.js:10 function"},
{(const void*)w4994, "moonview.js:28 function"},
{(const void*)f5084, "crash.js:136 P15"},
{(const void*)w5096, "carbook.js:18 table10"},
{(const void*)w5141, "radio.js:22 function"},
{(const void*)w5201, "builder.js:117 function"},
{(const void*)w5206, "builder.js:123 function"},
{(const void*)f5214, "builder.js:14 knows"},
{(const void*)f5313, "story.js:537 waiting"}, {(const void*)w5313, "story.js:537 waiting"},
{(const void*)w5404, "career.js:424 function"},
{(const void*)w5405, "career.js:424 function"},
{(const void*)w5508, "career.js:857 function"},
{(const void*)f5526, "career.js:897 swap3"}, {(const void*)w5526, "career.js:897 swap3"},
{(const void*)w5571, "career.js:953 view9"},
{(const void*)w5586, "shopcal.js:15 function"},
{(const void*)w5597, "shopyard.js:29 function"},
{(const void*)w5727, "shopollie.js:62 function"},
{(const void*)f5786, "shopollie.js:152 engine2"}, {(const void*)w5786, "shopollie.js:152 engine2"},
{(const void*)f5794, "shopdrive.js:18 put7"},
{(const void*)w5818, "shopdrive.js:40 function"},
{(const void*)w5869, "shophome.js:61 function"},
{(const void*)w6098, "shoppaint.js:31 view"},
{(const void*)w6271, "shopdeal.js:100 function"},
{(const void*)w6299, "shopbig.js:33 function"},
{(const void*)w6308, "shopbig.js:41 view"},
{(const void*)w6333, "shopfilm.js:52 function"},
{(const void*)w6414, "main.js:333 function"},
{(const void*)f6433, "main.js:521 fuelOff"},
{(const void*)w6506, "draw.js:18 step"},
{(const void*)w6917, "dials.js:95 crackle"},
{(const void*)w6941, "dials.js:137 ticks"},
{(const void*)w6951, "dials.js:145 lin"},
{(const void*)w6969, "dials.js:169 function"},
{(const void*)w7011, "dials.js:288 X"},
{(const void*)w7058, "dials.js:381 low"},
{(const void*)w7079, "dials.js:408 live"},
{(const void*)w7158, "dials.js:550 function"},
{(const void*)w7174, "dials.js:592 alarms"},
{(const void*)w7215, "clocks.js:61 on"},
{(const void*)w7255, "clocks.js:213 small"},
{(const void*)w7374, "ready.js:16 off"},
{(const void*)w7420, "motion.js:38 zero"},
{(const void*)w7430, "motion.js:85 road"},
{(const void*)w7652, "germanyview.js:92 function"},
{(const void*)w7776, "pumproofs.js:36 capColour"},
{(const void*)w7857, "alpsview.js:7 near2"},
{(const void*)w7905, "alpsview.js:78 skislope"},
{(const void*)w7939, "alpsview.js:136 fountain"},
{(const void*)w7942, "alpsview.js:138 haydry"},
{(const void*)w8063, "germanysights.js:177 function"},
{(const void*)w8111, "germanyland.js:63 function"},
{(const void*)w8126, "germanyland.js:109 function"},
{(const void*)w8145, "germanyland.js:170 dug"},
{(const void*)w8465, "carart.js:1348 racer"},
{(const void*)w8531, "roadhorn.js:68 function"},
{(const void*)w8778, "traffic.js:60 swing"},
{(const void*)w8886, "figure.js:64 flute"},
{(const void*)w8960, "figure.js:139 sunbathe"},
{(const void*)w9064, "roadside.js:92 bays"},
{(const void*)w9110, "stationroom.js:23 function"},
{(const void*)w9167, "stationkinds.js:110 function"},
{(const void*)w9197, "roadstop.js:98 function"},
{(const void*)w9284, "stationlocal.js:36 function"},
{(const void*)g9328, "stationplays.js:80 function"}, {(const void*)w9328, "stationplays.js:80 function"},
{(const void*)g9335, "stationplays.js:85 function"}, {(const void*)w9335, "stationplays.js:85 function"},
{(const void*)g9341, "stationplays.js:89 function"}, {(const void*)w9341, "stationplays.js:89 function"},
{(const void*)g9440, "stationlife.js:55 home"}, {(const void*)w9440, "stationlife.js:55 home"},
{(const void*)w9508, "stationlife.js:145 function"},
{(const void*)f9559, "stationlife.js:201 deep4"},
{(const void*)w9714, "roadherd.js:58 word"},
{(const void*)w9745, "shopthings.js:1 boxstand"},
{(const void*)w9747, "shopthings.js:1 caliper"},
{(const void*)w9792, "shopthings.js:1 wheel"},
{(const void*)w9845, "roadage.js:91 function"},
{(const void*)f9852, "roadage.js:99 shore6"},
{(const void*)w9878, "roadage.js:146 bite"},
{(const void*)w9934, "cloudpaint.js:120 function"},
{(const void*)w9947, "cloudpaint.js:153 function"},
{(const void*)w9963, "cloudpaint.js:175 function"},
{(const void*)w9981, "clouds.js:92 function"},
{(const void*)w10018, "weather.js:84 pick"},
{(const void*)w10057, "wild.js:8 when"},
{(const void*)w10132, "wild.js:139 hitch"},
{(const void*)w10425, "light.js:18 rgb5"},
{(const void*)w10520, "roadview.js:149 function"},
{(const void*)w10546, "alpssights.js:7 afloat2"},
{(const void*)f10549, "alpssights.js:10 at15"},
{(const void*)w10563, "alpssights.js:35 lakeferry"},
{(const void*)f10600, "alpssights.js:92 ink2"},
{(const void*)w10641, "alpsvillage.js:32 function"},
{(const void*)f10653, "alpsvillage.js:69 P15"},
{(const void*)w10669, "alpsland.js:9 crag"},
{(const void*)w10853, "nevadaview.js:27 low3"},
{(const void*)w10909, "nevadaview.js:217 function"},
{(const void*)w11025, "nevadaland.js:30 utah"},
{(const void*)w11044, "nevadaland.js:106 LIT3"},
{(const void*)w11077, "nevadaregions.js:7 regions5"},
{(const void*)w11143, "nevadasights.js:23 shed"},
{(const void*)w11242, "nevadasights.js:137 minetown"},
{(const void*)w11333, "nevadalittles.js:86 mascots"},
{(const void*)w11344, "nevadalittles.js:99 golfcart"},
{(const void*)w11367, "nevadalittles.js:126 bearbin"},
{(const void*)w11380, "nevadalittles.js:138 convoy"},
{(const void*)w11382, "nevadalittles.js:138 function"},
{(const void*)w11421, "nevadalittles.js:190 blowntire"},
{(const void*)w11435, "nevadacity.js:14 ring"},
{(const void*)w11452, "nevadacity.js:58 function"},
{(const void*)f11454, "nevadacity.js:65 at15"},
{(const void*)w11496, "nevada.js:32 species"},
{(const void*)w11509, "africaplants.js:4 stick2"},
{(const void*)w11555, "africaplants.js:32 gum"},
{(const void*)w11585, "africalittles.js:15 shirtOf"},
{(const void*)f11637, "africalittles.js:56 on13"},
{(const void*)w11647, "africalittles.js:65 maizewomen"},
{(const void*)w11695, "africaview.js:13 flatWater"},
{(const void*)w11786, "africaview.js:163 function"},
{(const void*)w11831, "africamarket.js:17 cloth"},
{(const void*)w11911, "asiaview.js:33 many3"},
{(const void*)w11926, "asiaview.js:51 reed2"},
{(const void*)w11967, "asiaview.js:203 boat"},
{(const void*)f11985, "asiaview.js:244 tw"},
{(const void*)w11995, "asiaview.js:277 junk"},
{(const void*)w12046, "asiaview.js:353 waterlights"},
{(const void*)w12154, "asiaplaces.js:212 nightmarket"},
{(const void*)w12221, "africaplaces.js:128 ringlight"},
{(const void*)w12233, "africaplaces.js:138 function"},
{(const void*)w12249, "africaplaces.js:156 function"},
{(const void*)w12280, "africaplaces.js:190 woolstore"},
{(const void*)w12288, "africaplaces.js:205 grapepickers"},
{(const void*)w12355, "africa.js:86 species"},
{(const void*)w12421, "asiabazaar.js:40 room3"},
{(const void*)w12510, "floridaview.js:12 begin"},
{(const void*)w12522, "floridaview.js:23 liveoak"},
{(const void*)w12590, "floridaview.js:185 function"},
{(const void*)w12665, "floridaview.js:271 gatoreyes"},
{(const void*)w12670, "floridaview.js:277 gatorfloat"},
{(const void*)w12749, "floridaplaces.js:158 function"},
{(const void*)w12823, "floridaplaces.js:231 function"},
{(const void*)w12906, "floridacity.js:43 function"},
{(const void*)w12974, "florida.js:109 function"},
{(const void*)w13030, "moonstamp.js:13 ink"},
{(const void*)w13041, "moonstamp.js:33 kept"},
{(const void*)w13059, "moonstamp.js:64 stack"},
{(const void*)w13212, "mooncity.js:123 more"},
{(const void*)w13251, "moonsky.js:38 round7"},
{(const void*)w13288, "moonlockview.js:73 quad"},
{(const void*)w13360, "moonrest.js:7 glowAt"},
{(const void*)w13414, "dreamview.js:128 drillhole"},
{(const void*)w13473, "japankit.js:16 susuki"},
{(const void*)w13497, "japankit.js:55 function"},
{(const void*)w13590, "japantokyo.js:156 function"},
{(const void*)w13787, "japanlittles.js:90 yukatas"},
{(const void*)w13889, "japan.js:10 plain7"},
{(const void*)w13929, "track.js:11 grow"},
{(const void*)w14052, "roofs.js:20 function"},
{(const void*)w14152, "rails.js:74 function"},
{(const void*)w14223, "sites.js:71 function"},
{(const void*)w14329, "sites.js:232 function"},
{(const void*)w14378, "backs.js:7 florida"},
{(const void*)w14465, "moon.js:67 field"},
{(const void*)w14466, "moon.js:67 RING"},
{(const void*)w14476, "moon.js:74 function"},
{(const void*)f14529, "moon.js:120 Q6"},
{(const void*)w14583, "moon.js:155 function"},
{(const void*)w14691, "moon.js:240 function"},
{(const void*)w14694, "moon.js:244 u"},
{(const void*)w14736, "houses.js:6 recolour"},
{(const void*)w14775, "lineup.js:34 step"},
{(const void*)w14829, "skyline.js:8 florida"},
{(const void*)w14997, "scene.js:220 function"},
{(const void*)w15184, "scene.js:448 function"},
{(const void*)w15218, "sky.js:71 function"},
{(const void*)w15241, "pen.js:30 function"},
{(const void*)w15279, "traffic.js:9 function"},
{(const void*)w15438, "traffic.js:316 nose"},
{(const void*)w15501, "traffic.js:442 ustape"},
{(const void*)f15618, "traffic.js:643 g"},
{(const void*)w15700, "eight.js:362 function"},
{(const void*)w15739, "young.js:7 curve3"},
{(const void*)w15837, "young.js:684 draw"},
{(const void*)w15851, "street.js:5 function"},
{(const void*)w15969, "icons.js:402 front"},
{(const void*)w16007, "cars3.js:19 mesh2"},
{(const void*)f16016, "cars3.js:70 q2"},
{(const void*)w16117, "groupc.js:36 front"},
{(const void*)w16146, "hoods.js:23 box8"},
{(const void*)w16164, "hoods.js:54 draw"},
{(const void*)w16199, "hoods.js:98 draw"},
{(const void*)w16357, "herd.js:23 function"},
{(const void*)w16383, "moonview.js:47 stamp"},
{(const void*)w16475, "others.js:44 function"},
{(const void*)w16592, "view.js:78 function"},
{(const void*)w16604, "view.js:99 run"},
{(const void*)w16610, "view.js:116 lights"},
{(const void*)w16625, "view.js:162 lamps_"},
{(const void*)w16780, "cab.js:6 sheet6"},
{(const void*)w16784, "cab.js:9 upright3"},
{(const void*)w16953, "scene.js:345 riderFlies"},
{(const void*)w17249, "garage.js:37 f3"},
{(const void*)w17259, "garage.js:47 function"},
{(const void*)w17340, "crowd.js:195 chatter"},
{(const void*)w17349, "crowd.js:217 function"},
{(const void*)w17387, "crowd.js:270 function"},
{(const void*)w17402, "crowd.js:293 beds"},
{(const void*)w17431, "surroundlife.js:29 function"},
{(const void*)w17529, "surroundlife.js:132 function"},
{(const void*)w17545, "surroundlife.js:149 function"},
{(const void*)w17558, "surroundlife.js:163 function"},
{(const void*)w17562, "surroundlife.js:167 function"},
{(const void*)w17633, "surroundlife.js:212 function"},
{(const void*)w17643, "surround.js:42 function"},
{(const void*)w17812, "surround.js:222 function"},
{(const void*)w17825, "surround.js:241 function"},
{(const void*)w17843, "surround.js:263 do"},
{(const void*)w17942, "station.js:177 ground"},
{(const void*)w18064, "announcer.js:86 busy"},
{(const void*)w18068, "announcer.js:91 function"},
{(const void*)w18114, "stage.js:21 constructor"},
{(const void*)w18129, "stage.js:60 function"},
{(const void*)w18148, "stage.js:107 function"},
{(const void*)w18328, "echo.js:8 deep3"},
{(const void*)f18428, "tour.js:180 side7"},
{(const void*)f18496, "jpg.js:13 u16"},
{(const void*)f18558, "hello.js:73 Y"},
{(const void*)f18561, "hello.js:82 rail3"},
{(const void*)w18682, "story.js:127 only"},
{(const void*)w18748, "story.js:252 only"},
{(const void*)w18764, "story.js:275 only"},
{(const void*)w18828, "story.js:376 with"},
{(const void*)w18924, "career.js:22 shuffle"},
{(const void*)w19085, "career.js:464 classFor"},
{(const void*)w19104, "career.js:488 text"},
{(const void*)w19118, "career.js:492 title"},
{(const void*)w19149, "career.js:501 ok"},
{(const void*)w19305, "career.js:705 partsText"},
{(const void*)w19374, "career.js:972 event"},
{(const void*)w19418, "career.js:1009 function"},
{(const void*)w19424, "career.js:1012 function"},
{(const void*)w19466, "career.js:1043 function"},
{(const void*)w19475, "career.js:1047 table"},
{(const void*)w19686, "shopway.js:18 function"},
{(const void*)w19779, "shopollie.js:85 function"},
{(const void*)w19785, "shopollie.js:100 function"},
{(const void*)w19839, "shopollie.js:150 hauled"},
{(const void*)w19900, "shophome.js:1 HIGH"},
{(const void*)w19992, "shophome.js:27 cold2"},
{(const void*)w20110, "shophome.js:146 function"},
{(const void*)w20173, "shopshed.js:85 function"},
{(const void*)w20416, "shoplife.js:70 function"},
{(const void*)w20494, "shop.js:19 enter"},
{(const void*)w20501, "shop.js:30 function"},
{(const void*)w20593, "shop.js:116 function"},
{(const void*)w20619, "shopview.js:31 rooms"},
{(const void*)w20650, "shopdeal.js:38 card2"},
{(const void*)w20667, "shopdeal.js:54 function"},
{(const void*)w20769, "firstplaces.js:15 sky"},
{(const void*)w20822, "firstplaces.js:117 sign"},
{(const void*)w20836, "firstplaces.js:126 function"},
{(const void*)w20901, "firstevening.js:94 prepare"},
{(const void*)w20967, "firstevening.js:186 function"},
{(const void*)w20976, "tin.js:12 function"},
{(const void*)w20978, "tin.js:14 heapOf"},
{(const void*)f21054, "lastweek.js:48 j"},
{(const void*)w21062, "lastweek.js:55 function"},
{(const void*)w21149, "weekcard.js:100 heardshop"},
{(const void*)w21298, "weekcard.js:197 shows3"},
{(const void*)w21352, "storyart.js:43 window_2"},
{(const void*)w21381, "storyart.js:71 strip3"},
{(const void*)w21565, "storyart.js:175 live"},
{(const void*)w21570, "storyart.js:179 tapehands"},
{(const void*)w21594, "storyart.js:188 function"},
{(const void*)w21643, "storyart.js:204 function"},
{(const void*)w21654, "storyart.js:207 what"},
{(const void*)w21729, "storyart.js:245 put"},
{(const void*)w21744, "storyart.js:263 function"},
{(const void*)w21833, "careerview.js:112 function"},
{(const void*)w22031, "main.js:89 racing"},
{(const void*)w22084, "main.js:242 function"},
{(const void*)w22100, "main.js:263 takes2"},
{(const void*)w22121, "main.js:274 togLights"},
{(const void*)w22150, "main.js:296 auto2"},
{(const void*)w22159, "main.js:300 function"},
{(const void*)w22484, "main.js:552 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
