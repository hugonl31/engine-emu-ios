#include "game.hpp"
// h4 9972
Value f38(double e_7900, Value w_7867, Value side7_7871, double f3_7869, double j_7870) { Globals& G = *now_; 
return ({ const Value t475[] = {get(w_7867, NM(137), SITE(366)), Value(((5210.0 + e_7900) + (less(side7_7871, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7869), Value(j_7870)}; call(G.hash_260, undefined, t475, uint32_t(4)); });
}
// function 10020
Value w48(const Call& c) { (void)c;   const double X_7930 = num(c.fn->held_()[0]);  Value t_7939 = c[0]; 
return Value((less(Value(X_7930), add(get(t_7939, NM(126), SITE(413)), Value(5.0)), 1) && (X_7930 < (num(get(t_7939, NM(127), SITE(414))) - 5.0))));
}
// gable 11215
Value w155(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_8575 = num(c.fn->held_()[1]);  Value a2_8646 = c[0]; Value b_8647 = c[1]; Value w_8648 = c[2]; Value h4_8649 = c[3]; Value rise_8650 = c[4]; Value wall5_8651 = c[5]; Value roof5_8652 = c[6]; Value t1422 = c[7]; if (t1422.undef()) t1422 = Value(0.4); Value ov4_8653 = t1422; 
(void)({ const Value t1423 = P15_8588->v; ({ const Value t1424[] = {listed({listed({a2_8646, b_8647}), listed({a2_8646, add(b_8647, h4_8649)}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(b_8647, h4_8649), rise_8650)}), listed({add(a2_8646, w_8648), add(b_8647, h4_8649)}), listed({add(a2_8646, w_8648), b_8647})}), wall5_8651}; invoke(t1423, NM(275), SITE(959), t1424, uint32_t(2)); }); });
double k_8654 = (num(rise_8650) / (num(w_8648) / 2.0)); double t_8655 = Jmax(0.32, (0.9 / m3_8575));
(void)({ const Value t1425 = P15_8588->v; ({ const Value t1426[] = {listed({listed({Value((num(a2_8646) - num(ov4_8653))), Value(({ Value t1427 = add(b_8647, h4_8649); (num(t1427) - (num(ov4_8653) * k_8654)); }))}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(b_8647, h4_8649), rise_8650)}), listed({add(add(a2_8646, w_8648), ov4_8653), Value(({ Value t1428 = add(b_8647, h4_8649); (num(t1428) - (num(ov4_8653) * k_8654)); }))}), listed({add(add(a2_8646, w_8648), ov4_8653), Value((({ Value t1429 = add(b_8647, h4_8649); (num(t1429) - (num(ov4_8653) * k_8654)); }) + t_8655))}), listed({add(a2_8646, Value((num(w_8648) / 2.0))), add(add(add(b_8647, h4_8649), rise_8650), Value((t_8655 * 1.3)))}), listed({Value((num(a2_8646) - num(ov4_8653))), Value((({ Value t1430 = add(b_8647, h4_8649); (num(t1430) - (num(ov4_8653) * k_8654)); }) + t_8655))})}), ({ const Value t1431 = P15_8588->v; ({ const Value t1432[] = {roof5_8652}; invoke(t1431, NM(279), SITE(960), t1432, uint32_t(1)); }); })}; invoke(t1425, NM(275), SITE(961), t1426, uint32_t(2)); }); });
return undefined;
}
// function 13209
Value w230(const Call& c) { (void)c;   const Value z_9353 = c.fn->held_()[0]; const Value G17_9355 = c.fn->held_()[1]; const Value g_9354 = c.fn->held_()[2];  Value q2_9377 = c[0]; 
return Value((equal(get(q2_9377, NM(139), SITE(1855)), z_9353) && equal(Value(std::floor((num(get(q2_9377, NM(78), SITE(1856))) / num(G17_9355)))), g_9354)));
}
// function 18323
Value w304(const Call& c) { (void)c;   const Value w_9941 = c.fn->held_()[0];  const Value t4404 = listOf(c[0]); Value a2_9976 = element(t4404, 0.0); Value b_9977 = element(t4404, 1.0); 
return listed({Value((num(w_9941) - num(a2_9976))), b_9977});
}
// function 20651
Value w361(const Call& c) { (void)c;   const Value what_10406 = c.fn->held_()[0]; const Value x2_10407 = c.fn->held_()[1];  Value q2_10408 = c[0]; 
return Value((equal(element(q2_10408, 0.0), what_10406) && (std::fabs((num(element(q2_10408, 1.0)) - num(x2_10407))) < 8000.0)));
}
// inside12 20911
Value f463(Value c2_10727, Value kind4_10728, Value s2_10729) { 
for (Walk t5608(get(c2_10727, NM(467), SITE(3636))); t5608.next();) { Value i_10730 = t5608.now();
if (((equal(get(i_10730, NM(57), SITE(3637)), kind4_10728) && less(s2_10729, get(i_10730, NM(78), SITE(3638)), 3)) && less(s2_10729, get(i_10730, NM(76), SITE(3639)), 0))) {
return i_10730;
}
}
return null;
}
// crest 21555
Value f511(Value c2_11090, Value q2_11091, double d_11092, Value x_11093, Value y_11094, Value style_11095, double a2_11096) { Globals& G = *now_; 
if (((!truthy(q2_11091) || !equal(Value(kindOf(q2_11091)), TX(114))) || (a2_11096 < 0.02))) {
return undefined;
}
(void)({ const Value t6022 = c2_11090; invoke(t6022, NM(35), SITE(3889), nullptr, uint32_t(0)); });
(void)({ const Value t6023 = c2_11090; ({ const Value t6024[] = {q2_11091}; invoke(t6023, NM(317), SITE(3890), t6024, uint32_t(1)); }); });
(void)({ const Value t6025 = c2_11090; ({ const Value t6026[] = {Value(((-num(x_11093)) * d_11092)), Value(((-num(y_11094)) * d_11092))}; invoke(t6025, NM(201), SITE(3891), t6026, uint32_t(2)); }); });
(void)({ const double t6027 = a2_11096; set(c2_11090, NM(30), Value(t6027), SITE(3892)); t6027; });
(void)({ const Value t6028 = style_11095; set(c2_11090, NM(27), t6028, SITE(3893)); t6028; });
(void)({ const Value t6029 = c2_11090; ({ const Value t6030[] = {({ const Value t6031[] = {q2_11091}; call(G.hole_875, undefined, t6031, uint32_t(1)); }), TX(284)}; invoke(t6029, NM(182), SITE(3894), t6030, uint32_t(2)); }); });
(void)({ const Value t6032 = c2_11090; invoke(t6032, NM(40), SITE(3895), nullptr, uint32_t(0)); });
return undefined;
}
// function 26237
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value q2_11968 = c[0]; 
Value P15_11969 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11969, get(q2_11968, NM(274), SITE(4826)), ax2_11952, undefined);
Value n3_11970 = ({ const Value t7674 = get(P15_11969, NM(300), SITE(4827)); invoke(t7674, NM(573), SITE(4828), nullptr, uint32_t(0)); }); Value X_11971 = ({ const Value t7675 = n3_11970; ({ const Value t7676[] = {Value(function(w613, "", 1, {}, 2))}; invoke(t7675, NM(16), SITE(4829), t7676, uint32_t(1)); }); }); Value Y_11972 = ({ const Value t7677 = n3_11970; ({ const Value t7678[] = {Value(function(w614, "", 1, {}, 2))}; invoke(t7677, NM(16), SITE(4830), t7678, uint32_t(1)); }); }); Value b_11973 = listed({({ const Value t7679 = global(NM(14), SITE(4831)); ({ Arr* t7680 = array(1); spread(t7680, X_11971); const Value t7680r = invoke(t7679, NM(252), SITE(4832), t7680->a, uint32_t(t7680->n)); keep(t7680); t7680r; }); }), ({ const Value t7681 = global(NM(14), SITE(4833)); ({ Arr* t7682 = array(1); spread(t7682, Y_11972); const Value t7682r = invoke(t7681, NM(252), SITE(4834), t7682->a, uint32_t(t7682->n)); keep(t7682); t7682r; }); }), ({ const Value t7683 = global(NM(14), SITE(4835)); ({ Arr* t7684 = array(1); spread(t7684, X_11971); const Value t7684r = invoke(t7683, NM(251), SITE(4836), t7684->a, uint32_t(t7684->n)); keep(t7684); t7684r; }); }), ({ const Value t7685 = global(NM(14), SITE(4837)); ({ Arr* t7686 = array(1); spread(t7686, Y_11972); const Value t7686r = invoke(t7685, NM(251), SITE(4838), t7686->a, uint32_t(t7686->n)); keep(t7686); t7686r; }); })}); Value p_11974 = f607(get(q2_11968, NM(274), SITE(4839)), ax2_11952); Value o_11975 = ({ const Value t7687[] = {p_11974}; construct(global(NM(397), SITE(4840)), t7687, uint32_t(1)); });
(void)({ const Value t7688 = o_11975; ({ const Value t7689[] = {Value((num(element(b_11973, 0.0)) - 60.0)), Value((num(element(b_11973, 1.0)) - 60.0)), Value((({ Value t7690 = element(b_11973, 2.0); (num(t7690) - num(element(b_11973, 0.0))); }) + 120.0)), Value((({ Value t7691 = element(b_11973, 3.0); (num(t7691) - num(element(b_11973, 1.0))); }) + 120.0))}; invoke(t7688, NM(245), SITE(4841), t7689, uint32_t(4)); }); });
return ({ Obj* t7692 = object(4); copyInto(t7692, q2_11968); t7692->put(NM(254), p_11974); t7692->put(NM(143), o_11975); t7692->put(NM(127), b_11973); Value{t7692}; });
}
// of3 26267
Value f619(Value k_11993, Value F7_11991) { 
return ({ const Value t7717 = ({ const Value t7715 = F7_11991; ({ const Value t7716[] = {Value(function(w620, "", 1, {k_11993}, 2))}; invoke(t7715, NM(53), SITE(4865), t7716, uint32_t(1)); }); }); ({ const Value t7718[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t7717, NM(16), SITE(4866), t7718, uint32_t(1)); }); });
}
// metal_ 27243
Value f676(Value P15_12026) { 
return get(P15_12026, NM(227), SITE(5932));
}
// function 28572
Value w727(const Call& c) { (void)c;     Value p_12776 = c[0]; Value n3_12777 = c[1]; 
return add(p_12776, n3_12777);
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
// function 38224
Value w1030(const Call& c) { (void)c;   const Value x_14637 = c.fn->held_()[0]; const double w_14639 = num(c.fn->held_()[1]);  Value y_14640 = c[0]; 
return listed({listed({x_14637, y_14640}), listed({add(x_14637, Value(w_14639)), y_14640})});
}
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
// function 39756
Value w1121(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2];  Value K2_15141 = c[0]; Value B13_15142 = c[1]; 
return (truthy(get(look7_15105, NM(1040), SITE(11500))) ? ({ const Value t17585 = look7_15105; ({ const Value t17586[] = {K2_15141, B13_15142, look7_15105, P15_15106, x_15135, Value(1.0)}; invoke(t17585, NM(1040), SITE(11499), t17586, uint32_t(6)); }); }) : f1147(B13_15142, look7_15105, P15_15106, x_15135, 1.0));
}
// function 40422
Value w1181(const Call& c) { (void)c;     Value a2_15395 = c[0]; 
return ({ const Value t18607 = a2_15395; ({ const Value t18608[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t18607, NM(581), SITE(12041), t18608, uint32_t(2)); }); });
}
// function 41859
static Sleeper g1418(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; const Value i_15896 = c.fn->held_()[1]; const Value a2_15895 = c.fn->held_()[2]; const Value D10_15879 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21936 = S37_15877; ({ const Value t21937[] = {Value((num(i_15896) * 0.5))}; invoke(t21936, NM(1001), SITE(14278), t21937, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21938 = a2_15895; ({ const Value t21939[] = {D10_15879, get(G.Z_1493, NM(367), SITE(14279)), made(SHAPE(240), {Value(true)})}; invoke(t21938, NM(1062), SITE(14280), t21939, uint32_t(3)); }); })});
if (truthy(get(get(S37_15877, NM(1015), SITE(14281)), NM(446), SITE(14282)))) {
(void)(co_await Each{({ const Value t21940 = a2_15895; ({ const Value t21941[] = {Value(({ Value t21942 = get(get(get(get(S37_15877, NM(1015), SITE(14283)), NM(446), SITE(14284)), NM(254), SITE(14285)), NM(1007), SITE(14286)); (num(t21942) - ((num(get(get(get(get(S37_15877, NM(1015), SITE(14287)), NM(446), SITE(14288)), NM(254), SITE(14289)), NM(78), SITE(14290))) * num(i_15896)) * 0.8)); })), Value(26.4), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t21940, NM(1062), SITE(14291), t21941, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42191
static Sleeper g1441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15952 = c[0]; 
Value v_15953 = (co_await Each{({ const Value t22455 = S37_15952; ({ const Value t22456[] = {made(SHAPE(288), {TX(1264), Value((num(({ const Value t22457[] = {S37_15952}; call(G.door_1477, undefined, t22457, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t22455, NM(1072), SITE(14648), t22456, uint32_t(1)); }); })});
if (!truthy(v_15953)) {
co_return undefined;
}
Value l_15954 = listed({({ const Value t22458 = v_15953; ({ const Value t22459[] = {TX(1245)}; invoke(t22458, NM(581), SITE(14649), t22459, uint32_t(1)); }); }), ({ const Value t22460 = v_15953; ({ const Value t22461[] = {TX(1245), Value(0.7)}; invoke(t22460, NM(581), SITE(14650), t22461, uint32_t(2)); }); })});
(void)({ const Value t22462 = l_15954; ({ const Value t22463[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t22462, NM(21), SITE(14651), t22463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22464 = S37_15952; ({ const Value t22465[] = {({ const Value t22466 = element(l_15954, 0.0); ({ const Value t22467[] = {add(get(v_15953, NM(387), SITE(14652)), Value(1.0)), get(v_15953, NM(115), SITE(14653)), made(SHAPE(240), {Value(true)})}; invoke(t22466, NM(1062), SITE(14654), t22467, uint32_t(3)); }); }), ({ const Value t22468 = element(l_15954, 1.0); ({ const Value t22469[] = {Value((num(get(v_15953, NM(653), SITE(14655))) - 1.0)), get(v_15953, NM(115), SITE(14656)), made(SHAPE(240), {Value(true)})}; invoke(t22468, NM(1062), SITE(14657), t22469, uint32_t(3)); }); })}; invoke(t22464, NM(300), SITE(14658), t22465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22470 = S37_15952; ({ const Value t22471[] = {({ const Value t22472 = element(l_15954, 0.0); ({ const Value t22473[] = {TX(1292), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1292)})}; invoke(t22472, NM(1066), SITE(14659), t22473, uint32_t(3)); }); }), ({ const Value t22474 = element(l_15954, 1.0); ({ const Value t22475[] = {TX(1060), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t22474, NM(1066), SITE(14660), t22475, uint32_t(3)); }); })}; invoke(t22470, NM(300), SITE(14661), t22471, uint32_t(2)); }); })});
(void)({ Value t22477 = element(l_15954, 0.0); ({ const Value t22476 = ({ 0.0; undefined; }); set(t22477, NM(58), t22476, SITE(14662)); t22476; }); });
Value s2_15955 = ({ const Value t22478 = S37_15952; ({ const Value t22479[] = {TX(1245), TX(9)}; invoke(t22478, NM(1064), SITE(14663), t22479, uint32_t(2)); }); });
(void)({ const Value t22480 = TX(183); set(s2_15955, NM(58), t22480, SITE(14664)); t22480; });
(void)(co_await Each{({ const Value t22481 = s2_15955; ({ const Value t22482[] = {add(get(v_15953, NM(387), SITE(14665)), Value(2.0)), get(v_15953, NM(115), SITE(14666))}; invoke(t22481, NM(1062), SITE(14667), t22482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22483 = S37_15952; ({ const Value t22484[] = {({ const Value t22485 = element(l_15954, 0.0); ({ const Value t22486[] = {TX(1442), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22485, NM(1066), SITE(14668), t22486, uint32_t(3)); }); }), ({ const Value t22487 = s2_15955; ({ const Value t22488[] = {TX(1442), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22487, NM(1066), SITE(14669), t22488, uint32_t(3)); }); })}; invoke(t22483, NM(300), SITE(14670), t22484, uint32_t(2)); }); })});
(void)({ const Value t22489 = TX(183); set(s2_15955, NM(58), t22489, SITE(14671)); t22489; });
(void)({ const Value t22490 = S37_15952; ({ const Value t22491[] = {({ const Value t22492 = s2_15955; ({ const Value t22493[] = {Value(1.0), made(SHAPE(229), {Value(2.0)})}; invoke(t22492, NM(581), SITE(14672), t22493, uint32_t(2)); }); })}; invoke(t22490, NM(343), SITE(14673), t22491, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22494 = S37_15952; ({ const Value t22495[] = {({ const Value t22496 = v_15953; ({ const Value t22497[] = {element(l_15954, 0.0)}; invoke(t22496, NM(1073), SITE(14674), t22497, uint32_t(1)); }); }), ({ const Value t22498 = v_15953; ({ const Value t22499[] = {element(l_15954, 1.0), Value(0.6)}; invoke(t22498, NM(1073), SITE(14675), t22499, uint32_t(2)); }); })}; invoke(t22494, NM(300), SITE(14676), t22495, uint32_t(2)); }); })});
(void)({ const Value t22500 = v_15953; invoke(t22500, NM(1074), SITE(14677), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22501 = S37_15952; ({ const Value t22502[] = {Value(0.8)}; invoke(t22501, NM(1001), SITE(14678), t22502, uint32_t(1)); }); })});
(void)({ const Value t22503 = v_15953; invoke(t22503, NM(1096), SITE(14679), nullptr, uint32_t(0)); });
Value c2_15956 = (co_await Each{({ const Value t22504[] = {S37_15952, Value((num(({ const Value t22505[] = {S37_15952}; call(G.door_1477, undefined, t22505, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6614, undefined, t22504, uint32_t(3)); })});
if (truthy(c2_15956)) {
{
Value p_15958 = ({ const Value t22506 = c2_15956; ({ const Value t22507[] = {({ const Value t22508 = S37_15952; invoke(t22508, NM(1094), SITE(14680), nullptr, uint32_t(0)); })}; invoke(t22506, NM(581), SITE(14681), t22507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22509 = p_15958; ({ const Value t22510[] = {add(get(c2_15956, NM(387), SITE(14682)), Value(1.2)), get(c2_15956, NM(115), SITE(14683))}; invoke(t22509, NM(1062), SITE(14684), t22510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22511 = p_15958; ({ const Value t22512[] = {TX(1292), Value(3.0), made(SHAPE(140), {TX(1292)})}; invoke(t22511, NM(1066), SITE(14685), t22512, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22513 = p_15958; ({ const Value t22514[] = {TX(1114), Value(2.0)}; invoke(t22513, NM(1066), SITE(14686), t22514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22515 = p_15958; ({ const Value t22516[] = {Value(9.0)}; invoke(t22515, NM(388), SITE(14687), t22516, uint32_t(1)); }); })});
(void)({ const Value t22517 = TX(949); set(p_15958, NM(58), t22517, SITE(14688)); t22517; });
(void)(co_await Each{({ const Value t22518 = p_15958; ({ const Value t22519[] = {TX(998), Value(7.0), made(SHAPE(140), {TX(949)})}; invoke(t22518, NM(1066), SITE(14689), t22519, uint32_t(3)); }); })});
(void)({ const Value t22520 = ({ 0.0; undefined; }); set(p_15958, NM(58), t22520, SITE(14690)); t22520; });
(void)(co_await Each{({ const Value t22521 = c2_15956; ({ const Value t22522[] = {p_15958}; invoke(t22521, NM(1073), SITE(14691), t22522, uint32_t(1)); }); })});
(void)({ const Value t22523 = c2_15956; invoke(t22523, NM(1074), SITE(14692), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22524 = S37_15952; ({ const Value t22525[] = {Value(1.4)}; invoke(t22524, NM(1001), SITE(14693), t22525, uint32_t(1)); }); })});
(void)({ const Value t22526 = c2_15956; invoke(t22526, NM(1075), SITE(14694), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// inPool 49030
bool f1786(Value p_17211, double x_17212, double y_17213, Value b_17214) { if (missing(b_17214)) b_17214 = get(p_17211, NM(127), SITE(19032)); 
if (truthy(({ const Value t28618 = get(p_17211, NM(128), SITE(19033)); !truthy(t28618) ? t28618 : Value(({ double t28617 = (x_17212 * Jsign(num(get(p_17211, NM(128), SITE(19034))))); (t28617 > std::fabs(num(get(p_17211, NM(128), SITE(19035))))); })); }))) {
return false;
}
Value s2_17215 = get(p_17211, NM(137), SITE(19036)); double X_17216 = ({ double t28619 = (x_17212 + (0.05 * std::sin(num(add(Value((y_17213 * 3.9)), s2_17215))))); (t28619 + (0.018 * std::sin((((y_17213 * 8.3) + (x_17212 * 5.0)) + (num(s2_17215) * 2.1))))); }); double Y_17217 = ({ double t28620 = (y_17213 + (0.09 * std::sin((((x_17212 * 4.6) + (y_17213 * 1.9)) + (num(s2_17215) * 1.3))))); (t28620 + (0.025 * std::sin(((x_17212 * 10.0) + (num(s2_17215) * 0.7))))); });
double f3_17218 = 0.0;
{ double j_17219 = 0.0;
for (; (j_17219 < 16.0); (void)(j_17219 = (j_17219 + 4.0))) {
{
double u_17220 = ({ double t28622 = (X_17216 - num(element(b_17214, j_17219))); (t28622 / num(element(b_17214, (j_17219 + 2.0)))); }); double v_17221 = ({ double t28623 = (Y_17217 - num(element(b_17214, (j_17219 + 1.0)))); (t28623 / num(element(b_17214, (j_17219 + 3.0)))); }); double q2_17222 = (1.0 - (((u_17220 * u_17220) + (v_17221 * v_17221)) * 0.25));
if ((q2_17222 > 0.0)) {
(void)(f3_17218 = (f3_17218 + (q2_17222 * q2_17222)));
}
}
} }
return (f3_17218 > 0.5625);
}
// small11 50747
double f1815(double a2_17847, double b_17848, Value seed2_17834, Value r_17835, double i_17836, Box* n3_17840) { 
return (a2_17847 / (1.0 - (f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) * (1.0 - (a2_17847 / b_17848)))));
}
// f3 52128
double f1847(double h4_18201, Value world_18196, double day17_18197, double el2_18198) { Globals& G = *now_; 
return (({ Value t30226 = get(get(({ const Value t30224 = world_18196; ({ const Value t30225[] = {Value(((day17_18197 * 24.0) + h4_18201))}; invoke(t30224, NM(347), SITE(19846), t30225, uint32_t(1)); }); }), NM(292), SITE(19847)), NM(350), SITE(19848)); (num(t30226) / G.RAD5_1695); }) - el2_18198);
}
// function 55081
Value w1875(const Call& c) { (void)c;   const double lo_18364 = num(c.fn->held_()[0]); const double hi_18365 = num(c.fn->held_()[1]);  Value p2_18368 = c[0]; 
return ({ const Value t30670 = p2_18368; ({ const Value t30671[] = {Value((-0.13)), Value(lo_18364), Value(0.26), Value((hi_18365 - lo_18364)), TX(1768), Value(0.0), Value(0.02)}; invoke(t30670, NM(158), SITE(20051), t30671, uint32_t(7)); }); });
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
// far7 56082
Value f1935(Value X_18835, Value world_18813) { Globals& G = *now_; 
return ({ const Value t31661[] = {({ const Value t31662 = world_18813; ({ const Value t31663[] = {X_18835}; invoke(t31662, NM(147), SITE(20655), t31663, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31661, uint32_t(1)); });
}
Value w1935(const Call& c) { (void)c; const Value world_18813 = c.fn->held_()[0]; return Value(f1935(c[0], world_18813)); }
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
// function 56522
Value w2030(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19228 = c.fn->held_()[0];  Value i_19237 = c[0]; 
return ({ const Value t32152[] = {element(get(R5_19228, NM(1191), SITE(20959)), i_19237)}; call(G.nearOf_274, undefined, t32152, uint32_t(1)); });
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
// function 59622
Value w2149(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35943 = c2_19900->v; invoke(t35943, NM(182), SITE(23126), nullptr, uint32_t(0)); });
}
// function 59722
Value w2161(const Call& c) { (void)c;   const Value p__20809 = c.fn->held_()[0];  Value q2_20810 = c[0]; 
return Value(({ Value t36106 = element(p__20809, 0.0); f2111(q2_20810, t36106, element(p__20809, 1.0)); }));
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
// function 66178
Value w2566(const Call& c) { (void)c;     Value q2_23357 = c[0]; 
return Value((truthy(get(q2_23357, NM(364), SITE(26908))) ? 1.0 : 0.0));
}
// function 68034
Value w2644(const Call& c) { (void)c;     Value v_23921 = c[0]; 
return Value((num(v_23921) * 0.8));
}
// r 68345
Value f2678(double n4_24108, double s2_24098) { Globals& G = *now_; 
return ({ const Value t43586[] = {Value(s2_24098), Value(n4_24108)}; call(G.hash_260, undefined, t43586, uint32_t(2)); });
}
// function 68347
Value w2680(const Call& c) { (void)c;   const double a2_24109 = num(c.fn->held_()[0]); const double e_24113 = num(c.fn->held_()[1]); const double b_24110 = num(c.fn->held_()[2]); const double h4_24112 = num(c.fn->held_()[3]); const double W9_24111 = num(c.fn->held_()[4]);  Value __24114 = c[0]; Value k_24115 = c[1]; 
return listed({listed({Value(((a2_24109 - 0.4) + ((e_24113 * num(add(k_24115, Value(1.0)))) / 5.0))), Value((b_24110 + ((h4_24112 * num(add(k_24115, Value(1.0)))) / 5.0)))}), listed({Value((((a2_24109 + W9_24111) + 0.4) - ((e_24113 * num(add(k_24115, Value(1.0)))) / 5.0))), Value((b_24110 + ((h4_24112 * num(add(k_24115, Value(1.0)))) / 5.0)))})});
}
// dark5 76390
bool f2833(Value c2_25240) { 
return less(({ Value t46068 = ({ Value t46067 = element(c2_25240, 0.0); add(t46067, element(c2_25240, 1.0)); }); add(t46068, element(c2_25240, 2.0)); }), Value(470.0), 0);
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
// at15 81011
Value f2988(Value X_26503, Value z_26504, Value PX_26496, Value PY_26497, Value H6_26500) { 
return listed({({ const Value t48791[] = {X_26503, z_26504}; call(PX_26496, undefined, t48791, uint32_t(2)); }), ({ const Value t48792[] = {H6_26500, z_26504}; call(PY_26497, undefined, t48792, uint32_t(2)); })});
}
// function 87965
Value w3122(const Call& c) { (void)c;   const double a2_27807 = num(c.fn->held_()[0]); const double b_27808 = num(c.fn->held_()[1]);  Value q2_27811 = c[0]; 
return listed({listed({Value((a2_27807 + ((b_27808 - a2_27807) * num(q2_27811)))), Value(3.3)}), listed({Value((a2_27807 + ((b_27808 - a2_27807) * num(q2_27811)))), Value(6.0)})});
}
// function 90892
Value w3146(const Call& c) { Globals& G = *now_; (void)c;   const Value t_28016 = c.fn->held_()[0]; const Value X_28014 = c.fn->held_()[1]; const Value back5_28019 = c.fn->held_()[2];  Value g_28037 = c[0]; 
double q2_28038 = (num(t_28016) - num(get(g_28037, NM(153), SITE(32651))));
return Value(((({ double t52108 = (num(get(g_28037, NM(8), SITE(32652))) * q2_28038); (t52108 - (((G.G8_2915 / 2.0) * q2_28038) * q2_28038)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t52109 = get(g_28037, NM(114), SITE(32653)); add(t52109, Value((num(get(g_28037, NM(7), SITE(32654))) * q2_28038))); })) - num(X_28014)))), back5_28019, 0)));
}
// function 93156
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28719 = num(c.fn->held_()[0]); const double sd_28720 = num(c.fn->held_()[1]); const bool rock3_28687 = truthy(c.fn->held_()[2]); const Value i_28716 = c.fn->held_()[3]; const Value Q6_28679 = c.fn->held_()[4];  Value B13_28724 = c[0]; 
return f3227(B13_28724, 14.4, h4_28719, sd_28720, rock3_28687, add(i_28716, Value(std::floor((num(({ const Value t53759[] = {get(Q6_28679, NM(137), SITE(33812)), Value(7450.0)}; call(G.hash_260, undefined, t53759, uint32_t(2)); })) * 22.0)))));
}
// molten 93928
Value f3329(Value K_29227, Value Q6_29228, double z_29229) { Globals& G = *now_; 
if (truthy(get(K_29227, NM(1632), SITE(34504)))) {
{
(void)({ const Value t55020 = K_29227; ({ const Value t55021[] = {TX(2231), made(SHAPE(502), {Value(z_29229)})}; invoke(t55020, NM(1632), SITE(34505), t55021, uint32_t(2)); }); });
return undefined;
}
}
const Value t55022 = K_29227; needObject(t55022); Value c2_29230 = get(t55022, NM(160), SITE(34506)); Value time_29231 = get(t55022, NM(154), SITE(34507)); const Value t55024 = listOf(({ const Value t55023[] = {K_29227, Value(z_29229), Value(9.0)}; call(G.span3_3019, undefined, t55023, uint32_t(3)); })); Value x02_29232 = element(t55024, 0.0); Value x12_29233 = element(t55024, 1.0); double a2_29234 = Jmax(num(x02_29232), num(add(({ const Value t55025 = Q6_29228; ({ const Value t55026[] = {Value(z_29229)}; invoke(t55025, NM(126), SITE(34508), t55026, uint32_t(1)); }); }), Value(6.0)))); double b_29235 = Jmin(num(x12_29233), (num(({ const Value t55027 = Q6_29228; ({ const Value t55028[] = {Value(z_29229)}; invoke(t55027, NM(127), SITE(34509), t55028, uint32_t(1)); }); })) - 6.0));
if ((b_29235 <= a2_29234)) {
return undefined;
}
double m3_29237 = ({ Value t55029 = get(K_29227, NM(202), SITE(34510)); (num(t55029) / num(add(Value(z_29229), get(K_29227, NM(314), SITE(34511))))); }); double h4_29238 = Jmax(2.4, (2.2 * m3_29237)); Value g_29239 = ({ const Value t55030 = c2_29230; ({ const Value t55031[] = {Value(0.0), Value((num(f3330(get(K_29227, NM(78), SITE(34512)), K_29227, Q6_29228, z_29229)) - (26.0 * m3_29237))), Value(0.0), add(f3330(get(K_29227, NM(78), SITE(34513)), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55030, NM(295), SITE(34514), t55031, uint32_t(4)); }); });
(void)({ const Value t55032 = g_29239; ({ const Value t55033[] = {Value(0.0), ({ const Value t55034 = K_29227; ({ const Value t55035[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t55034, NM(263), SITE(34515), t55035, uint32_t(2)); }); })}; invoke(t55032, NM(45), SITE(34516), t55033, uint32_t(2)); }); });
(void)({ const Value t55036 = g_29239; ({ const Value t55037[] = {Value(1.0), ({ const Value t55038 = K_29227; ({ const Value t55039[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t55038, NM(263), SITE(34517), t55039, uint32_t(2)); }); })}; invoke(t55036, NM(45), SITE(34518), t55037, uint32_t(2)); }); });
(void)({ const Value t55040 = g_29239; set(c2_29230, NM(27), t55040, SITE(34519)); t55040; });
(void)({ const Value t55041 = c2_29230; ({ const Value t55042[] = {({ const Value t55043 = K_29227; ({ const Value t55044[] = {Value(a2_29234), Value(z_29229)}; invoke(t55043, NM(323), SITE(34520), t55044, uint32_t(2)); }); }), Value((num(f3330(get(K_29227, NM(78), SITE(34521)), K_29227, Q6_29228, z_29229)) - (26.0 * m3_29237))), Value(({ Value t55049 = ({ const Value t55045 = K_29227; ({ const Value t55046[] = {Value(b_29235), Value(z_29229)}; invoke(t55045, NM(323), SITE(34522), t55046, uint32_t(2)); }); }); (num(t55049) - num(({ const Value t55047 = K_29227; ({ const Value t55048[] = {Value(a2_29234), Value(z_29229)}; invoke(t55047, NM(323), SITE(34523), t55048, uint32_t(2)); }); }))); })), Value(((26.0 * m3_29237) + h4_29238))}; invoke(t55041, NM(46), SITE(34524), t55042, uint32_t(4)); }); });
(void)({ const Value t55050 = c2_29230; invoke(t55050, NM(180), SITE(34525), nullptr, uint32_t(0)); });
(void)({ const Value t55051 = c2_29230; ({ const Value t55052[] = {({ const Value t55053 = K_29227; ({ const Value t55054[] = {Value(a2_29234), Value(z_29229)}; invoke(t55053, NM(323), SITE(34526), t55054, uint32_t(2)); }); }), f3330(Value(a2_29234), K_29227, Q6_29228, z_29229)}; invoke(t55051, NM(187), SITE(34527), t55052, uint32_t(2)); }); });
(void)({ const Value t55055 = c2_29230; ({ const Value t55056[] = {({ const Value t55057 = K_29227; ({ const Value t55058[] = {Value(b_29235), Value(z_29229)}; invoke(t55057, NM(323), SITE(34528), t55058, uint32_t(2)); }); }), f3330(Value(b_29235), K_29227, Q6_29228, z_29229)}; invoke(t55055, NM(186), SITE(34529), t55056, uint32_t(2)); }); });
(void)({ const Value t55059 = c2_29230; ({ const Value t55060[] = {({ const Value t55061 = K_29227; ({ const Value t55062[] = {Value(b_29235), Value(z_29229)}; invoke(t55061, NM(323), SITE(34530), t55062, uint32_t(2)); }); }), add(f3330(Value(b_29235), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55059, NM(186), SITE(34531), t55060, uint32_t(2)); }); });
(void)({ const Value t55063 = c2_29230; ({ const Value t55064[] = {({ const Value t55065 = K_29227; ({ const Value t55066[] = {Value(a2_29234), Value(z_29229)}; invoke(t55065, NM(323), SITE(34532), t55066, uint32_t(2)); }); }), add(f3330(Value(a2_29234), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55063, NM(186), SITE(34533), t55064, uint32_t(2)); }); });
(void)({ const Value t55069 = ({ const Value t55067 = K_29227; ({ const Value t55068[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t55067, NM(263), SITE(34534), t55068, uint32_t(1)); }); }); set(c2_29230, NM(27), t55069, SITE(34535)); t55069; });
(void)({ const Value t55070 = c2_29230; invoke(t55070, NM(182), SITE(34536), nullptr, uint32_t(0)); });
(void)({ const Value t55073 = ({ const Value t55071 = K_29227; ({ const Value t55072[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t55071, NM(263), SITE(34537), t55072, uint32_t(2)); }); }); set(c2_29230, NM(27), t55073, SITE(34538)); t55073; });
double off3_29240 = (num(time_29231) * 1.6);
{ double i_29242 = std::floor(((a2_29234 - off3_29240) / 7.0));
for (; (i_29242 < ((b_29235 - off3_29240) / 7.0)); (i_29242 = (i_29242 + 1.0))) {
{
Value r_29243 = ({ const Value t55075[] = {Value(3.0), Value(i_29242)}; call(G.hash_260, undefined, t55075, uint32_t(2)); });
if (less(r_29243, Value(0.6), 1)) {
continue;
}
double X_29244 = ((i_29242 * 7.0) + off3_29240);
if (((X_29244 < a2_29234) || ((X_29244 + 4.0) > b_29235))) {
continue;
}
(void)({ const Value t55076 = c2_29230; ({ const Value t55077[] = {({ const Value t55078 = K_29227; ({ const Value t55079[] = {Value(X_29244), Value(z_29229)}; invoke(t55078, NM(323), SITE(34539), t55079, uint32_t(2)); }); }), ({ Value t55081 = f3330(Value(X_29244), K_29227, Q6_29228, z_29229); add(t55081, Value((h4_29238 * (0.2 + (0.5 * num(({ const Value t55080[] = {Value(4.0), Value(i_29242)}; call(G.hash_260, undefined, t55080, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_29243))) * m3_29237)), Value(Jmax(1.0, (0.4 * m3_29237)))}; invoke(t55076, NM(46), SITE(34540), t55077, uint32_t(4)); }); });
}
} }
return undefined;
}
// due 94379
Value f3392(Value seed2_29562, Value kind3_29563, Value time_29564) { Globals& G = *now_; 
Value q2_29565 = element(G.SKY2_3070, kind3_29563); Value k_29566 = element(G.NO_3071, kind3_29563); double n3_29567 = std::floor((num(time_29564) / num(get(q2_29565, NM(1661), SITE(35008))))); Value r_29568 = Value(function(w3393, "r", 1, {seed2_29562, k_29566, Value(n3_29567)}, 2));
if (({ Value t55734 = f3393(Value(0.0), seed2_29562, k_29566, n3_29567); less(t55734, get(q2_29565, NM(61), SITE(35009)), 1); })) {
return null;
}
Value last4_29569 = ({ Arr* t55735 = array(2); spread(t55735, get(q2_29565, NM(1311), SITE(35010))); t55735->push(f3393(Value(1.0), seed2_29562, k_29566, n3_29567)); const Value t55735r = call(G.mix3_257, undefined, t55735->a, uint32_t(t55735->n)); keep(t55735); t55735r; }); double t_29570 = ({ double t55737 = ((num(time_29564) - (n3_29567 * num(get(q2_29565, NM(1661), SITE(35011))))) - 4.0); (t55737 - ({ Value t55736 = f3393(Value(2.0), seed2_29562, k_29566, n3_29567); (num(t55736) * ((num(get(q2_29565, NM(1661), SITE(35012))) - num(last4_29569)) - 8.0)); })); });
return (((t_29570 < 0.0) || less(Value(t_29570), last4_29569, 1)) ? null : made(SHAPE(525), {Value(n3_29567), Value(t_29570), last4_29569, Value((t_29570 / num(last4_29569))), r_29568}));
}
// r 96498
Value f3479(double q2_30372, Value sd_30319, Value n3_30292, Box* e_30360, Box* i_30359) { Globals& G = *now_; 
return ({ const Value t57509[] = {sd_30319, add(({ double t57510 = (3020.0 + (num(n3_30292) * 4.0)); add(Value(t57510), e_30360->v); }), Value((q2_30372 * 50.0))), i_30359->v}; call(G.hash_260, undefined, t57509, uint32_t(3)); });
}
// function 98400
Value w3554(const Call& c) { (void)c;   const Value z_30871 = c.fn->held_()[0];  Value q2_30925 = c[0]; 
return listed({get(q2_30925, NM(78), SITE(36771)), Value((60.0 + (num(z_30871) * 0.14)))});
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
// function 99342
Value w3645(const Call& c) { (void)c;     Value e_31594 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31594) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31594) * 0.7))), Value(1.6)})});
}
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
// function 99874
Value w3698(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const double w_31935 = num(c.fn->held_()[1]); const double h4_31939 = num(c.fn->held_()[2]);  Value u_31947 = c[0]; 
return listed({listed({Value((x_31934 + (num(u_31947) * w_31935))), Value(0.4)}), listed({Value((x_31934 + (num(u_31947) * w_31935))), Value((0.4 + h4_31939))})});
}
// function 103047
Value w3789(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32729 = c.fn->held_()[0]; const Value b_32730 = c.fn->held_()[1]; const Value n3_32731 = c.fn->held_()[2]; const Value yy_32728 = c.fn->held_()[3];  Value __32733 = c[0]; Value e_32734 = c[1]; 
return listed({({ const Value t63416[] = {a2_32729, b_32730, Value((num(e_32734) / (num(n3_32731) - 1.0)))}; call(G.mix3_257, undefined, t63416, uint32_t(3)); }), yy_32728});
}
// h4 104759
Value f3801(double q3_32837, Value sd_32828, bool asia2_32826, Box* i_32829, double k_32827, Value n3_32820) { Globals& G = *now_; 
return ({ const Value t63558[] = {sd_32828, Value(((asia2_32826 ? 1400.0 : 3400.0) + q3_32837)), add(i_32829->v, Value(k_32827)), n3_32820}; call(G.hash_260, undefined, t63558, uint32_t(4)); });
}
// mid5 105381
Value f3901(Value z_33706, Value side7_33707, double c0_33699, Value sc_33689, Value b_33695, Value bend3_33700) { 
return ({ Value t64837 = add(Value(c0_33699), ({ const Value t64834 = get(sc_33689, NM(79), SITE(39917)); ({ const Value t64835[] = {b_33695, z_33706, side7_33707}; invoke(t64834, NM(617), SITE(39918), t64835, uint32_t(3)); }); })); add(t64837, ({ const Value t64836[] = {z_33706}; call(bend3_33700, undefined, t64836, uint32_t(1)); })); });
}
// away3 105442
bool f3916(double X_33782, Value gone2_33780, double G17_33761) { 
return (std::fabs((X_33782 - num(gone2_33780))) < (G17_33761 * 1.2));
}
// function 105668
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33986 = c[0]; 
return ({ const Value t65440[] = {sc_33970, get(e_33986, NM(1130), SITE(40417))}; call(G.G__3555, undefined, t65440, uint32_t(2)); });
}
// share9 105776
Value f3992(Value e_34102, Value o_34075) { Globals& G = *now_; 
return (truthy(get(e_34102, NM(620), SITE(40633))) ? Value(0.97) : (truthy(get(o_34075, NM(48), SITE(40632))) ? ({ const Value t65581[] = {Value((1.1 - (({ Value t65582 = get(e_34102, NM(203), SITE(40630)); (num(t65582) - num(get(o_34075, NM(449), SITE(40631)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t65581, uint32_t(3)); }) : Value(0.0)));
}
Value w3992(const Call& c) { (void)c; const Value o_34075 = c.fn->held_()[0]; return Value(f3992(c[0], o_34075)); }
// W9 106578
Value f4051(double o0_34564, double h0_34565, Value o1_34566, double h1_34567, double h22_34568, double h32_34569, Value c2_34570, Value L3_34515, Value p_34560, Value out10_34516) { 
return ({ const Value t66303 = L3_34515; ({ const Value t66304[] = {f4040(p_34560, Value(o0_34564), h0_34565, out10_34516), f4040(p_34560, o1_34566, h1_34567, out10_34516), f4040(p_34560, o1_34566, h22_34568, out10_34516), f4040(p_34560, Value(o0_34564), h32_34569, out10_34516), c2_34570, Value(3.0)}; invoke(t66303, NM(1663), SITE(41070), t66304, uint32_t(6)); }); });
}
// pt 107147
Value f4070(Value q2_34742, Value y_34743, double k_34744, Value side7_34732, Value out10_34622) { if (missing(k_34744)) k_34744 = 0.0; 
return listed({({ Value t66623 = get(get(q2_34742, NM(254), SITE(41194)), NM(7), SITE(41195)); add(t66623, Value(({ Value t66622 = get(get(q2_34742, NM(254), SITE(41196)), NM(160), SITE(41197)); (num(t66622) * num(({ Value t66621 = get(q2_34742, NM(143), SITE(41198)); add(t66621, Value((num(side7_34732) * k_34744))); }))); }))); }), add(Value(({ Value t66624 = get(get(q2_34742, NM(254), SITE(41199)), NM(221), SITE(41200)); (num(t66624) - num(get(out10_34622, NM(8), SITE(41201)))); })), y_34743), ({ Value t66627 = get(get(q2_34742, NM(254), SITE(41202)), NM(139), SITE(41203)); add(t66627, Value(({ Value t66626 = get(get(q2_34742, NM(254), SITE(41204)), NM(146), SITE(41205)); (num(t66626) * num(({ Value t66625 = get(q2_34742, NM(143), SITE(41206)); add(t66625, Value((num(side7_34732) * k_34744))); }))); }))); })});
}
// V5 107242
Value f4089(Value p_34876, Value u_34877, Value d_34878, Value out10_34770) { 
double r_34879 = f4088(p_34876); double k_34880 = (M_PI * num(u_34877));
return ({ double t67144 = ({ double t67143 = f4087(p_34876); (t67143 - ((r_34879 - num(d_34878)) * std::cos(k_34880))); }); f4076(p_34876, Value(t67144), Value((2.75 + ((2.95 - num(d_34878)) * Jpow(Jmax(0.0, std::sin(k_34880)), 0.92)))), out10_34770); });
}
// function 107315
Value w4095(const Call& c) { (void)c;     Value u_34952 = c[0]; 
return u_34952;
}
// oo 109865
double f4163(Value X_35504) { 
return ({ double t67764 = ({ double t67763 = ((-1.85) + (0.17 * std::sin(((num(X_35504) / 4.1) + 1.0)))); (t67763 + (0.08 * std::sin((num(X_35504) / 1.7)))); }); (t67764 + (less(X_35504, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35504) - 78.0), 2.0)) : 0.0)); });
}
// below3 110214
Value f4209(Value sc_35778, Value X_35779, Value o_35780, Value h4_35781) { Globals& G = *now_; 
if (truthy(({ const bool t68112 = (less(o_35780, Value(110.0), 0) || !equal(get(get(get(sc_35778, NM(4), SITE(41845)), NM(79), SITE(41846)), NM(50), SITE(41847)), TX(35))); t68112 ? Value(t68112) : get(get(sc_35778, NM(4), SITE(41848)), NM(123), SITE(41849)); }))) {
return h4_35781;
}
double k_35782 = ({ Value t68115 = ({ const Value t68113[] = {get(sc_35778, NM(4), SITE(41850)), X_35779}; call(G.rimAt_3724, undefined, t68113, uint32_t(2)); }); (num(t68115) * num(({ const Value t68114[] = {o_35780, Value(110.0), Value(190.0)}; call(G.ease_259, undefined, t68114, uint32_t(3)); }))); });
return ((k_35782 > 0.0) ? ({ const Value t68116[] = {h4_35781, Value(Jmin(num(h4_35781), (num(({ const Value t68117 = get(sc_35778, NM(4), SITE(41851)); ({ const Value t68118[] = {X_35779}; invoke(t68117, NM(42), SITE(41852), t68118, uint32_t(1)); }); })) - 420.0))), Value(k_35782)}; call(G.mix3_257, undefined, t68116, uint32_t(3)); }) : h4_35781);
}
// near13 110403
Value f4230(Value s2_36018, Value sc_35999, Value out10_36003) { 
Value p_36019 = ({ const Value t68495 = sc_35999; ({ const Value t68496[] = {s2_36018, out10_36003}; invoke(t68495, NM(194), SITE(42071), t68496, uint32_t(2)); }); });
return get(p_36019, NM(1714), SITE(42072));
}
// function 113082
Value w4379(const Call& c) { (void)c;     Value s2_36913 = c[0]; 
return made(SHAPE(636), {s2_36913, listed({Value(({ Value t70235 = get(s2_36913, NM(255), SITE(43566)); Jmin(num(t70235), num(({ const Value t70234 = ({ Value t70232; t70232 = ({ const Value t70233 = get(s2_36913, NM(279), SITE(43567)); if (t70233.none()) goto L70231; get(t70233, NM(255), SITE(43568)); }); L70231: t70232; }); !t70234.none() ? t70234 : Value(1000000000.0); }))); })), get(s2_36913, NM(257), SITE(43569)), Value(({ Value t70240 = get(s2_36913, NM(256), SITE(43570)); Jmax(num(t70240), num(({ const Value t70239 = ({ Value t70237; t70237 = ({ const Value t70238 = get(s2_36913, NM(279), SITE(43571)); if (t70238.none()) goto L70236; get(t70238, NM(256), SITE(43572)); }); L70236: t70237; }); !t70239.none() ? t70239 : Value((-1000000000.0)); }))); })), f4376(s2_36913)}), Value((!equal(get(f4375(s2_36913), NM(1777), SITE(43573)), TX(2489)) && !equal(get(f4375(s2_36913), NM(1777), SITE(43574)), TX(2186))))});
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
// function 114374
Value w4495(const Call& c) { (void)c;   const Value c2_37618 = c.fn->held_()[0]; const Value V5_37619 = c.fn->held_()[1]; const Value q2_37632 = c.fn->held_()[2];  Value v_37649 = c[0]; Value i_37650 = c[1]; 
return ({ const Value t71433 = c2_37618; const Value t71434 = element(t71433, (truthy(i_37650) ? TX(116) : TX(117))); ({ const Value t71435[] = {({ Value t71436 = element(v_37649, 0.0); f4494(t71436, element(v_37649, 2.0), V5_37619, q2_37632); }), Value(({ Value t71437 = element(v_37649, 1.0); f4493(t71437, element(v_37649, 2.0), V5_37619); }))}; call(t71434, t71433, t71435, uint32_t(2)); }); });
}
// under14 114753
Value f4519(double X_37760, Value S37_37738, Value sc_37720) { 
return f4538(get(S37_37738, NM(811), SITE(44803)), sc_37720);
}
// function 114782
Value w4524(const Call& c) { (void)c;   const Value f3_37777 = c.fn->held_()[0];  Value i_37782 = c[0]; 
return Value(((num(element(get(f3_37777, NM(160), SITE(44810)), i_37782)) * 0.42) + 46.0));
}
// wall3 115004
Value f4552(Value A3_38014) { 
Value H6_38015 = get(A3_38014, NM(1814), SITE(44924)); Value p_38016 = get(A3_38014, NM(1816), SITE(44925)); Value e_38017 = get(A3_38014, NM(954), SITE(44926));
if ((!truthy(({ Value t72176; t72176 = ({ const Value t72177 = H6_38015; if (t72177.none()) goto L72175; get(t72177, NM(146), SITE(44927)); }); L72175: t72176; })) || !truthy(p_38016))) {
return undefined;
}
(void)({ const Value t72178 = get(A3_38014, NM(339), SITE(44928)); ({ const Value t72179[] = {TX(642), listed({Value(({ Value t72180 = get(p_38016, NM(7), SITE(44929)); (num(t72180) - num(element(e_38017, 0.0))); })), Value(({ Value t72181 = get(p_38016, NM(8), SITE(44930)); (num(t72181) - num(element(e_38017, 1.0))); })), Value(({ Value t72182 = get(p_38016, NM(139), SITE(44931)); (num(t72182) - num(element(e_38017, 2.0))); }))})}; invoke(t72178, NM(200), SITE(44932), t72179, uint32_t(2)); }); });
(void)({ const Value t72183 = get(A3_38014, NM(339), SITE(44933)); ({ const Value t72184[] = {TX(1847), get(H6_38015, NM(202), SITE(44934)), Value((num(get(H6_38015, NM(146), SITE(44935))) * 7.0))}; invoke(t72183, NM(942), SITE(44936), t72184, uint32_t(3)); }); });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// up6 115259
Value f4591(Value p_38226, double h4_38227) { 
return listed({element(p_38226, 0.0), add(element(p_38226, 1.0), Value(h4_38227)), element(p_38226, 2.0)});
}
// function 118597
Value w4670(const Call& c) { (void)c;   const Value f3_38724 = c.fn->held_()[0];  Value q2_38728 = c[0]; 
return ({ const Value t73186[] = {get(q2_38728, NM(254), SITE(45616))}; call(f3_38724, undefined, t73186, uint32_t(1)); });
}
// function 118834
Value w4721(const Call& c) { (void)c;   const Value k_39000 = c.fn->held_()[0];  Value h4_39003 = c[0]; 
return Value((((-num(h4_39003)) * 100.0) * num(k_39000)));
}
// function 119185
Value w4775(const Call& c) { (void)c;   const Value O2_39313 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value __39354 = c[0]; Value i_39355 = c[1]; 
return element(({ const Value t74654 = O2_39313; ({ const Value t74655[] = {Value((num(len2_39081) * (0.36 + (num(i_39355) * 0.012))))}; invoke(t74654, NM(54), SITE(46460), t74655, uint32_t(1)); }); }), 1.0);
}
// function 119402
Value w4834(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value nor_39330 = c.fn->held_()[1];  const Value t74961 = listOf(c[0]); Value a2_39578 = element(t74961, 0.0); Value b_39579 = element(t74961, 1.0); 
return ({ const Value t74962[] = {element(element(nor_39330, a2_39578), b_39579)}; call(q2_39569, undefined, t74962, uint32_t(1)); });
}
// function 120519
Value w4925(const Call& c) { (void)c;     Value p_40157 = c[0]; 
return element(p_40157, 0.0);
}
// function 136997
Value w4976(const Call& c) { (void)c;   const Value at15_40431 = c.fn->held_()[0];  Value q2_40453 = c[0]; 
return f4973(({ Arr* t76399 = array(1); spread(t76399, q2_40453); const Value t76399r = call(at15_40431, undefined, t76399->a, uint32_t(t76399->n)); keep(t76399); t76399r; }));
}
// function 140007
Value w5034(const Call& c) { (void)c;     Value n3_40901 = c[0]; 
return Value((num(n3_40901) * 0.92));
}
// function 142924
Value w5043(const Call& c) { (void)c;   const double s2_40987 = num(c.fn->held_()[0]);  const Value t77428 = listOf(c[0]); Value u_40996 = element(t77428, 0.0); Value v_40997 = element(t77428, 1.0); 
return listed({Value(((-num(u_40996)) * s2_40987)), v_40997});
}
// function 158398
Value w5168(const Call& c) { (void)c;   const Value step4_41876 = c.fn->held_()[0];  Value x2_41886 = c[0]; 
return Value(equal(get(x2_41886, NM(50), SITE(49134)), step4_41876));
}
// function 158779
Value w5201(const Call& c) { (void)c;   const Value c2_41978 = c.fn->held_()[0]; const Value q2_41981 = c.fn->held_()[1]; Box* ready7_41792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41977 = c.fn->held_()[3];  Value d_41987 = c[0]; 
return ({ const Value t79415 = ({ const Value t79410 = ({ const bool t79409 = (!equal(d_41987, c2_41978) && ({ Value t79407 = get(d_41987, NM(141), SITE(49441)); equal(t79407, get(q2_41981, NM(1917), SITE(49442))); })); !t79409 ? Value(t79409) : ({ const Value t79408[] = {s2_41977, d_41987}; call(ready7_41792->v, undefined, t79408, uint32_t(2)); }); }); !truthy(t79410) ? t79410 : Value(!truthy(get(d_41987, NM(2037), SITE(49443)))); }); !truthy(t79415) ? t79415 : Value(({ Value t79414 = ({ Value t79412; t79412 = ({ const Value t79413 = get(s2_41977, NM(2038), SITE(49444)); if (t79413.none()) goto L79411; get(t79413, NM(132), SITE(49445)); }); L79411: t79412; }); !equal(t79414, get(d_41987, NM(50), SITE(49446))); })); });
}
// here3 158366
Value f5215(Value s2_42029, Value c2_42030, Box* stamp3_41790) { 
return ({ const Value t79526 = ({ const Value t79523 = ({ const Value t79522 = c2_42030; !truthy(t79522) ? t79522 : Value(!truthy(get(c2_42030, NM(1995), SITE(49591)))); }); !truthy(t79523) ? t79523 : Value(!truthy(get(c2_42030, NM(2030), SITE(49592)))); }); !truthy(t79526) ? t79526 : Value(({ Value t79525 = get(c2_42030, NM(581), SITE(49593)); less(t79525, ({ const Value t79524[] = {s2_42029}; call(stamp3_41790->v, undefined, t79524, uint32_t(1)); }), 2); })); });
}
// function 160060
Value w5330(const Call& c) { (void)c;     Value d_42344 = c[0]; 
return get(d_42344, NM(1939), SITE(50356));
}
// view9 162977
Value w5571(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43170 = c[0]; Value t83505 = c[1]; if (t83505.undef()) t83505 = TX(2964); Value screen5_43171 = t83505; Value arg_43172 = c[2]; 
Value v_43173 = (truthy(get(s2_43170, NM(2072), SITE(53419))) ? ({ const Value t83506 = G.V4_5324; ({ const Value t83507[] = {s2_43170}; invoke(t83506, NM(2072), SITE(53410), t83507, uint32_t(1)); }); }) : (truthy(get(s2_43170, NM(511), SITE(53418))) ? ({ const Value t83508 = G.V4_5324; ({ const Value t83509[] = {s2_43170}; invoke(t83508, NM(1384), SITE(53411), t83509, uint32_t(1)); }); }) : (truthy(get(s2_43170, NM(2113), SITE(53417))) ? (equal(get(get(s2_43170, NM(2113), SITE(53414)), NM(1820), SITE(53415)), TX(840)) ? ({ const Value t83510 = G.V4_5324; ({ const Value t83511[] = {s2_43170}; invoke(t83510, NM(49), SITE(53412), t83511, uint32_t(1)); }); }) : ({ const Value t83512 = G.V4_5324; ({ const Value t83513[] = {s2_43170}; invoke(t83512, NM(1890), SITE(53413), t83513, uint32_t(1)); }); })) : ({ const Value t83515 = ({ const Value t83514 = element(G.V4_5324, screen5_43171); truthy(t83514) ? t83514 : get(G.V4_5324, NM(1981), SITE(53416)); }); ({ const Value t83516[] = {s2_43170, arg_43172}; call(t83515, undefined, t83516, uint32_t(2)); }); }))));
(void)({ const Value t83518 = v_43173; Value t83517 = get(t83518, NM(1913), SITE(53420)); if (!truthy(t83517)) { t83517 = ({ const Value t83519[] = {s2_43170}; call(G.base9_5320, undefined, t83519, uint32_t(1)); }); set(t83518, NM(1913), t83517, SITE(53421)); } t83517; });
(void)({ const Value t83521 = v_43173; Value t83520 = get(t83521, NM(2034), SITE(53422)); if (!truthy(t83520)) { t83520 = Value(array()); set(t83521, NM(2034), t83520, SITE(53423)); } t83520; });
for (Walk t83522(get(v_43173, NM(2034), SITE(53424))); t83522.next();) { Value g_43174 = t83522.now();
(void)({ const Value t83525 = ({ const Value t83523 = get(g_43174, NM(2031), SITE(53425)); ({ const Value t83524[] = {Value(function(w5572, "", 1, {s2_43170}, 2))}; invoke(t83523, NM(16), SITE(53426), t83524, uint32_t(1)); }); }); set(g_43174, NM(2031), t83525, SITE(53427)); t83525; });
}
return v_43173;
}
// function 165399
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43846 = c[0]; 
return ({ const Value t85048[] = {p2_43846, made(SHAPE(905), {get(s2_43745, NM(1875), SITE(54346))})}; call(G.under10_5431, undefined, t85048, uint32_t(2)); });
}
// function 165766
Value w5771(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0]; const Value s2_43907 = c.fn->held_()[1]; const Value r_43916 = c.fn->held_()[2];  Value p2_43917 = c[0]; 
return ({ const Value t85207 = p2_43917; ({ const Value t85208[] = {Value(0.0), Value((-0.004)), Value(function(w5772, "", 1, {t_43908, s2_43907}, 2)), ({ const Value t85209[] = {r_43916, Value((-0.3)), Value(0.3)}; call(G.clamp37_5401, undefined, t85209, uint32_t(3)); })}; invoke(t85207, NM(458), SITE(54438), t85208, uint32_t(4)); }); });
}
// function 166247
Value w5818(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value R5_44029 = c.fn->held_()[1];  Value p2_44104 = c[0]; 
(void)({ const Value t85706 = p2_44104; ({ const Value t85707[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85706, NM(341), SITE(54709), t85707, uint32_t(3)); }); });
for (Walk t85708(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85708.next();) { const Value t85709 = listOf(t85708.now()); Value a2_44105 = element(t85709, 0.0); Value b_44106 = element(t85709, 1.0);
{
(void)({ const Value t85710 = p2_44104; ({ const Value t85711[] = {a2_44105, b_44106, Value(0.56), Value(0.44), ({ const Value t85712[] = {TX(4194)}; call(dim15_44032, undefined, t85712, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85710, NM(158), SITE(54710), t85711, uint32_t(7)); }); });
{ double n3_44107 = 0.0;
for (; (n3_44107 < 16.0); (n3_44107 = (n3_44107 + 1.0))) {
{
Value u_44108 = ({ Value t85714 = add(a2_44105, Value(0.04)); add(t85714, Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_44109 = ({ Value t85715 = add(b_44106, Value(0.04)); add(t85715, Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85716 = p2_44104; ({ const Value t85717[] = {listed({listed({u_44108, v_44109}), listed({add(u_44108, Value(0.08)), add(v_44109, Value((0.02 * (num(call(R5_44029, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85718[] = {TX(4195)}; call(dim15_44032, undefined, t85718, uint32_t(1)); }), Value(0.006)}; invoke(t85716, NM(204), SITE(54711), t85717, uint32_t(3)); }); });
}
} }
for (Walk t85719(listed({Value(0.17), Value(0.39)})); t85719.next();) { Value e_44110 = t85719.now();
(void)({ const Value t85720 = p2_44104; ({ const Value t85721[] = {listed({listed({add(a2_44105, e_44110), b_44106}), listed({add(a2_44105, e_44110), add(b_44106, Value(0.44))})}), ({ const Value t85722[] = {TX(4138)}; call(dim15_44032, undefined, t85722, uint32_t(1)); }), Value(0.009)}; invoke(t85720, NM(204), SITE(54712), t85721, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167109
Value w5889(const Call& c) { (void)c;   const Value p2_44288 = c.fn->held_()[0];  const Value t86474 = listOf(c[0]); Value q2_44289 = element(t86474, 0.0); Value a2_44290 = element(t86474, 1.0); Value y_44291 = element(t86474, 2.0); 
return ({ const Value t86475 = p2_44288; ({ const Value t86476[] = {a2_44290, y_44291, Value(function(w5890, "", 1, {q2_44289}, 2))}; invoke(t86475, NM(458), SITE(55088), t86476, uint32_t(3)); }); });
}
// function 167120
Value w5894(const Call& c) { (void)c;     Value p2_44298 = c[0]; 
return ({ const Value t86493 = p2_44298; ({ const Value t86494[] = {Value(0.0), Value(0.0), Value(function(w5895, "", 1, {}, 2))}; invoke(t86493, NM(458), SITE(55095), t86494, uint32_t(3)); }); });
}
// function 167385
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p4_44339 = c[0]; 
return ({ const Value t86603[] = {p4_44339, made(SHAPE(814), {t_44317})}; call(G.mouse_1816, undefined, t86603, uint32_t(2)); });
}
// function 168514
Value w6043(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44740 = c.fn->held_()[0]; const Value t_44749 = c.fn->held_()[1];  Value p_44759 = c[0]; 
return ({ const Value t87457[] = {p_44759, Value((num(get(P15_44740, NM(12), SITE(55695))) - 0.3)), add(get(P15_44740, NM(327), SITE(55696)), Value(0.3)), t_44749}; call(G.ridge2_1846, undefined, t87457, uint32_t(4)); });
}
// blower 169071
Value f6168(Value c2_45229) { Globals& G = *now_; 
const Value t88327 = c2_45229; needObject(t88327); Value G17_45230 = get(t88327, NM(452), SITE(56236)); Value d_45231 = ({ const Value t88328[] = {G17_45230}; call(G.side6_5608, undefined, t88328, uint32_t(1)); }); Value mx_45232 = ({ Value t88330 = ({ const Value t88329[] = {G17_45230}; call(G.lean4_5609, undefined, t88329, uint32_t(1)); }); add(t88330, Value((num(d_45231) * 0.1))); }); double gx_45233 = (num(mx_45232) - (num(d_45231) * 0.5));
return made(SHAPE(891), {TX(2799), listed({Value((num(mx_45232) - (num(d_45231) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_45229, NM(696), SITE(56237)), TX(2799)})}), ({ Arr* t88331 = array(4); t88331->push(listed({Value(0.08), TX(4579)})); t88331->push(listed({Value(0.38), TX(4002)})); spread(t88331, ({ const Value t88332[] = {({ const Value t88333[] = {Value(3.25), Value(4.0)}; call(G.backs2_5379, undefined, t88333, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88332, uint32_t(2)); })); t88331->push(listed({Value(4.43), TX(4573)})); Value{t88331}; }), Value(function(w6169, "at", 1, {G17_45230, c2_45229, mx_45232, d_45231, Value(gx_45233)}, 0))});
}
Value w6168(const Call& c) { (void)c;  return Value(f6168(c[0])); }
// function 169985
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_45432 = c.fn->held_()[0];  Value k_45445 = c[0]; 
return Value(equal(element(element(G.RARE5_5634, k_45445), 0.0), room8_45432));
}
// endTrial 180115
Value f6386(Value stop2_46126) { Globals& G = *now_; 
if (!truthy(G.trial_6068)) {
return undefined;
}
(void)({ const Value t90182[] = {G.trial_6068}; call(global(NM(2404), SITE(57718)), undefined, t90182, uint32_t(1)); });
(void)(G.trial_6068 = Value(0.0));
(void)({ const Value t90183 = G.host3_6020; ({ const Value t90184[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t90183, NM(2387), SITE(57719), t90184, uint32_t(2)); }); });
(void)({ const Value t90185 = G.host3_6020; ({ const Value t90186[] = {TX(4815), made(SHAPE(1102), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t90185, NM(2387), SITE(57720), t90186, uint32_t(2)); }); });
if (truthy(stop2_46126)) {
(void)({ const Value t90187 = G.host3_6020; ({ const Value t90188[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t90187, NM(2387), SITE(57721), t90188, uint32_t(2)); }); });
}
return undefined;
}
// function 180517
Value w6400(const Call& c) { (void)c;     const Value t90420 = listOf(c[0]); Value q2_46196 = element(t90420, 0.0); Value n3_46197 = element(t90420, 1.0); Value k_46198 = c[1]; 
return glue({TX(4864), q2_46196, TX(4865), add(k_46198, Value(1.0)), TX(2901), add(k_46198, Value(2.0)), TX(2753), element(listed({TX(4866), TX(3302), TX(2858), TX(4867)}), q2_46196), TX(231), Value(double(i32(num(n3_46197)) | i32(0.0))), TX(53)});
}
// watch 128
Value w6500(const Call& c) { (void)c;      
return undefined;
}
// step 188
Value w6506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_46470 = c[0]; Value t92047 = c[1]; if (t92047.undef()) t92047 = Value(30.0); Value v_46471 = t92047; 
double dt_46472 = (num(now4_46470) - num(get(self, NM(1311), SITE(59755)))); Value was_46473 = get(self, NM(3), SITE(59756));
(void)({ const Value t92048 = now4_46470; set(self, NM(1311), t92048, SITE(59757)); t92048; });
if (!((dt_46472 > 0.0) && (dt_46472 < 250.0))) {
return Value(false);
}
double s2_46474 = (dt_46472 / 1000.0); double late3_46475 = ((dt_46472 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t92049 = self; const Value t92051 = get(t92049, NM(146), SITE(59758)); const double t92052 = (num(t92051) + 1.0); set(t92049, NM(146), Value(t92052), SITE(59759)); t92052; });
(void)({ const Value t92053 = self; const Value t92055 = get(t92053, NM(1678), SITE(59760)); const Value t92056 = add(t92055, Value(late3_46475)); set(t92053, NM(1678), t92056, SITE(59761)); t92056; });
if ((std::fabs(num(v_46471)) > 0.6)) {
{
(void)({ const double t92057 = 0.0; set(self, NM(487), Value(t92057), SITE(59762)); t92057; });
(void)({ const bool t92058 = true; set(self, NM(2514), Value(t92058), SITE(59763)); t92058; });
}
} else {
if (less(({ const Value t92059 = self; const Value t92061 = get(t92059, NM(487), SITE(59764)); const Value t92062 = add(t92061, Value(s2_46474)); set(t92059, NM(487), t92062, SITE(59765)); t92062; }), Value(1.5), 1)) {
(void)({ const bool t92063 = false; set(self, NM(2514), Value(t92063), SITE(59766)); t92063; });
}
}
if ((dt_46472 < 100.0)) {
{
double k_46476 = Jmin(0.05, (dt_46472 / 900.0));
(void)({ const Value t92064 = self; const Value t92066 = get(t92064, NM(2512), SITE(59767)); const Value t92067 = add(t92066, Value(((dt_46472 - num(get(self, NM(2512), SITE(59768)))) * k_46476))); set(t92064, NM(2512), t92067, SITE(59769)); t92067; });
(void)({ const Value t92068 = self; const Value t92070 = get(t92068, NM(1089), SITE(59770)); const Value t92071 = add(t92070, Value(((late3_46475 - num(get(self, NM(1089), SITE(59771)))) * k_46476))); set(t92068, NM(1089), t92071, SITE(59772)); t92071; });
}
}
(void)({ const Value t92072 = self; const Value t92074 = get(t92072, NM(1041), SITE(59773)); const Value t92075 = add(t92074, Value(((late3_46475 - num(get(self, NM(1041), SITE(59774)))) * Jmin(0.05, (dt_46472 / 4000.0))))); set(t92072, NM(1041), t92075, SITE(59775)); t92075; });
(void)({ const Value t92076 = self; const Value t92078 = get(t92076, NM(664), SITE(59776)); const Value t92079 = add(t92078, Value(s2_46474)); set(t92076, NM(664), t92079, SITE(59777)); t92079; });
(void)({ const Value t92080 = self; const Value t92082 = get(t92080, NM(1173), SITE(59778)); const Value t92083 = add(t92082, Value(s2_46474)); set(t92080, NM(1173), t92083, SITE(59779)); t92083; });
(void)({ const Value t92084 = self; const Value t92086 = get(t92084, NM(2515), SITE(59780)); const double t92087 = (num(t92086) - s2_46474); set(t92084, NM(2515), Value(t92087), SITE(59781)); t92087; });
if (truthy(get(self, NM(2513), SITE(59782)))) {
{
if (less(get(self, NM(1089), SITE(59783)), Value(0.5), 0)) {
(void)({ const bool t92088 = false; set(self, NM(2513), Value(t92088), SITE(59784)); t92088; });
}
}
} else {
if (less(get(self, NM(1089), SITE(59785)), Value(0.5), 1)) {
{
(void)({ const double t92089 = 0.0; set(self, NM(915), Value(t92089), SITE(59786)); t92089; });
if (less(get(self, NM(664), SITE(59787)), Value(6.0), 0)) {
{
(void)({ const double t92090 = Jmin(240.0, (num(get(self, NM(1001), SITE(59788))) * 2.5)); set(self, NM(1001), Value(t92090), SITE(59789)); t92090; });
(void)({ const double t92091 = 1000000000.0; set(self, NM(664), Value(t92091), SITE(59790)); t92091; });
}
}
if (({ Value t92093 = ({ const Value t92092 = self; invoke(t92092, NM(2516), SITE(59791), nullptr, uint32_t(0)); }); less(t92093, get(self, NM(1586), SITE(59792)), 1); })) {
{
(void)({ const Value t92094 = self; const Value t92096 = get(t92094, NM(164), SITE(59793)); const double t92097 = (num(t92096) * 0.84); set(t92094, NM(164), Value(t92097), SITE(59794)); t92097; });
(void)({ const double t92098 = 0.1; set(self, NM(1089), Value(t92098), SITE(59795)); t92098; });
(void)({ const double t92099 = 0.0; set(self, NM(479), Value(t92099), SITE(59796)); t92099; });
(void)({ const double t92100 = 0.0; set(self, NM(1173), Value(t92100), SITE(59797)); t92100; });
(void)({ const Value t92101 = null; set(self, NM(1235), t92101, SITE(59798)); t92101; });
}
} else {
if (less(({ const Value t92102 = self; const Value t92104 = get(t92102, NM(479), SITE(59799)); const Value t92105 = add(t92104, Value(s2_46474)); set(t92102, NM(479), t92105, SITE(59800)); t92105; }), Value(5.0), 1)) {
{
(void)({ const double t92106 = 0.0; set(self, NM(479), Value(t92106), SITE(59801)); t92106; });
if ((less(get(self, NM(2512), SITE(59802)), Value(31.5), 1) && less(get(self, NM(2512), SITE(59803)), Value(35.2), 0))) {
{
(void)({ const bool t92107 = true; set(self, NM(2513), Value(t92107), SITE(59804)); t92107; });
(void)({ const double t92108 = 1.0; set(self, NM(164), Value(t92108), SITE(59805)); t92108; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t92111 = ({ const Value t92110 = get(self, NM(2514), SITE(59806)); !truthy(t92110) ? t92110 : Value(({ Value t92109 = get(self, NM(1041), SITE(59807)); less(t92109, Value(G.FEW_36), 1); })); }); !truthy(t92111) ? t92111 : Value(less(get(self, NM(2515), SITE(59808)), Value(0.0), 2)); }))) {
{
(void)({ const double t92112 = 0.0; set(self, NM(915), Value(t92112), SITE(59809)); t92112; });
if (less(get(self, NM(1173), SITE(59810)), Value(5.0), 1)) {
{
if (truthy(({ const Value t92115 = ({ const Value t92114 = get(self, NM(1235), SITE(59811)); !truthy(t92114) ? t92114 : Value(({ Value t92113 = get(self, NM(1041), SITE(59812)); less(t92113, Value((num(get(get(self, NM(1235), SITE(59813)), NM(1041), SITE(59814))) * 0.75)), 1); })); }); !truthy(t92115) ? t92115 : Value(less(get(get(self, NM(1235), SITE(59815)), NM(146), SITE(59816)), Value(1.0), 3)); }))) {
{
(void)({ const Value t92116 = get(get(self, NM(1235), SITE(59817)), NM(164), SITE(59818)); set(self, NM(164), t92116, SITE(59819)); t92116; });
(void)({ const Value t92117 = null; set(self, NM(1235), t92117, SITE(59820)); t92117; });
(void)({ const double t92118 = 60.0; set(self, NM(2515), Value(t92118), SITE(59821)); t92118; });
}
} else {
if (({ Value t92120 = ({ const Value t92119 = self; invoke(t92119, NM(2516), SITE(59822), nullptr, uint32_t(0)); }); less(t92120, get(self, NM(1586), SITE(59823)), 1); })) {
{
(void)({ const Value t92125 = made(SHAPE(1126), {(truthy(get(self, NM(1235), SITE(59827))) ? get(get(self, NM(1235), SITE(59824)), NM(1041), SITE(59825)) : get(self, NM(1041), SITE(59826))), (truthy(get(self, NM(1235), SITE(59831))) ? get(get(self, NM(1235), SITE(59828)), NM(164), SITE(59829)) : get(self, NM(164), SITE(59830))), add(({ const Value t92124 = ({ Value t92122; t92122 = ({ const Value t92123 = get(self, NM(1235), SITE(59832)); if (t92123.none()) goto L92121; get(t92123, NM(146), SITE(59833)); }); L92121: t92122; }); !t92124.none() ? t92124 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1235), t92125, SITE(59834)); t92125; });
(void)({ const Value t92126 = self; const Value t92128 = get(t92126, NM(164), SITE(59835)); const double t92129 = (num(t92128) * 0.88); set(t92126, NM(164), Value(t92129), SITE(59836)); t92129; });
}
}
}
(void)({ const double t92130 = 0.0; set(self, NM(1173), Value(t92130), SITE(59837)); t92130; });
if (less(get(self, NM(664), SITE(59838)), Value(12.0), 0)) {
{
(void)({ const double t92131 = Jmin(240.0, (num(get(self, NM(1001), SITE(59839))) * 2.0)); set(self, NM(1001), Value(t92131), SITE(59840)); t92131; });
(void)({ const double t92132 = 1000000000.0; set(self, NM(664), Value(t92132), SITE(59841)); t92132; });
}
}
}
}
}
} else {
if (({ Value t92133 = get(self, NM(1041), SITE(59842)); less(t92133, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t92134 = null; set(self, NM(1235), t92134, SITE(59843)); t92134; });
if ((less(get(self, NM(164), SITE(59844)), Value(1.0), 0) && ({ Value t92139 = ({ const Value t92135 = self; const Value t92137 = get(t92135, NM(915), SITE(59845)); const Value t92138 = add(t92137, Value(s2_46474)); set(t92135, NM(915), t92138, SITE(59846)); t92138; }); less(t92139, get(self, NM(1001), SITE(59847)), 1); }))) {
{
(void)({ const double t92140 = 0.0; set(self, NM(915), Value(t92140), SITE(59848)); t92140; });
(void)({ const double t92141 = 0.0; set(self, NM(664), Value(t92141), SITE(59849)); t92141; });
(void)({ const double t92142 = Jmin(1.0, (num(get(self, NM(164), SITE(59850))) / 0.88)); set(self, NM(164), Value(t92142), SITE(59851)); t92142; });
}
}
}
} else {
(void)({ const double t92143 = Jmax(0.0, (num(get(self, NM(915), SITE(59852))) - s2_46474)); set(self, NM(915), Value(t92143), SITE(59853)); t92143; });
}
}
}
}
(void)({ const Value t92145 = ({ const Value t92144 = self; invoke(t92144, NM(2516), SITE(59854), nullptr, uint32_t(0)); }); set(self, NM(3), t92145, SITE(59855)); t92145; });
return Value(!equal(get(self, NM(3), SITE(59856)), was_46473));
}
// glare 809
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value mic_46739 = c[0]; Value ride6_46740 = c[1]; 
(void)({ Value t92783 = G.HUD_66; ({ const Value t92782 = (truthy(({ const bool t92781 = equal(mic_46739, Value(1.0)); !t92781 ? Value(t92781) : ({ Value t92779; t92779 = ({ const Value t92780 = ride6_46740; if (t92780.none()) goto L92778; get(t92780, NM(2472), SITE(60467)); }); L92778: t92779; }); })) ? ({ const Value t92776[] = {Value(((num(({ const Value t92777 = get(ride6_46740, NM(1160), SITE(60466)); truthy(t92777) ? t92777 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t92776, uint32_t(1)); }) : Value(0.0)); set(t92783, NM(1368), t92782, SITE(60468)); t92782; }); });
return undefined;
}
// function 5027
Value w6978(const Call& c) { (void)c;   const Value S37_49105 = c.fn->held_()[0];  Value i_49109 = c[0]; Value f3_49110 = c[1]; 
return (less(f3_49110, get(S37_49105, NM(24), SITE(63981)), 3) ? TX(5939) : TX(490));
}
// max 5098
Value w6984(const Call& c) { (void)c;     Value r_49138 = c[0]; Value lim9_49139 = c[1]; 
return Value((std::ceil(((num(r_49138) * Jmax(1.05, (num(lim9_49139) * 1.04))) / 2000.0)) * 2000.0));
}
// pos 5557
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49320 = c[0]; Value r_49321 = c[1]; 
Value f3_49322 = ({ const Value t98947[] = {Value((num(r_49321) / num(get(S37_49320, NM(251), SITE(64514)))))}; call(G.clamp2_128, undefined, t98947, uint32_t(1)); });
return listed({({ const Value t98948 = self; ({ const Value t98949[] = {f3_49322}; invoke(t98948, NM(114), SITE(64515), t98949, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t98950 = self; ({ const Value t98951[] = {f3_49322}; invoke(t98950, NM(664), SITE(64516), t98951, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// low 6094
Value w7058(const Call& c) { (void)c; Value self = c.self;    Value p_49567 = c[0]; Value f3_49568 = c[1]; Value c2_49569 = c[2]; 
Value x_49570 = add(({ const Value t99711 = self; ({ const Value t99712[] = {f3_49568}; invoke(t99711, NM(114), SITE(64997), t99712, uint32_t(1)); }); }), Value(8.0)); Value y_49571 = add(({ const Value t99713 = self; ({ const Value t99714[] = {f3_49568}; invoke(t99713, NM(271), SITE(64998), t99714, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t99715 = p_49567; ({ const Value t99716[] = {listed({Value((num(x_49570) - 4.0)), add(y_49571, Value(1.6)), add(x_49570, Value(4.2)), Value((num(y_49571) - 3.0)), add(x_49570, Value(2.8)), add(y_49571, Value(3.0)), Value((num(x_49570) - 5.4)), add(y_49571, Value(7.6))})}; invoke(t99715, NM(274), SITE(64999), t99716, uint32_t(1)); }); });
(void)({ const Value t99717 = c2_49569; set(get(p_49567, NM(7), SITE(65000)), NM(27), t99717, SITE(65001)); t99717; });
(void)({ const Value t99718 = get(p_49567, NM(7), SITE(65002)); invoke(t99718, NM(182), SITE(65003), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6391
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49716 = c[0]; Value r_49717 = c[1]; 
Value f3_49718 = ({ const Value t100143[] = {Value((num(r_49717) / num(get(S37_49716, NM(251), SITE(65279)))))}; call(G.clamp2_128, undefined, t100143, uint32_t(1)); });
return listed({({ const Value t100144 = self; ({ const Value t100145[] = {f3_49718}; invoke(t100144, NM(114), SITE(65280), t100145, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// alarms 7222
Value w7174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50137 = c[0]; Value t_50138 = c[1]; Value l_50139 = c[2]; Value y_50140 = c[3]; Value w_50141 = c[4]; 
if (!less(get(t_50138, NM(1434), SITE(66367)), Value(0.0), 1)) {
return undefined;
}
Value race_50142 = get(G.EYE_105, NM(1847), SITE(66368)); Value seen2_50143 = ((equal(get(G.HUD_66, NM(249), SITE(66371)), Value(1.0)) && !truthy(race_50142)) ? ({ const Value t101313 = ({ const Value t101312[] = {get(self, NM(1072), SITE(66369)), Value(0.0)}; call(G.suits_79, undefined, t101312, uint32_t(2)); }); ({ const Value t101314[] = {Value(function(w7175, "", 1, {}, 2))}; invoke(t101313, NM(16), SITE(66370), t101314, uint32_t(1)); }); }) : Value(array()));
(void)({ const Value t101316 = ({ const Value t101315[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t101315, uint32_t(2)); }); set(x_50137, NM(26), t101316, SITE(66372)); t101316; });
(void)({ const Value t101317 = TX(13); set(x_50137, NM(31), t101317, SITE(66373)); t101317; });
(void)({ const Value t101318 = TX(2506); set(x_50137, NM(1803), t101318, SITE(66374)); t101318; });
Value X_50144 = l_50139;
for (Walk t101319(listed({listed({TX(3907), Value(((!truthy(({ const Value t101321 = G.DRY_5; ({ const Value t101322[] = {get(get(self, NM(1072), SITE(66375)), NM(141), SITE(66376))}; invoke(t101321, NM(58), SITE(66377), t101322, uint32_t(1)); }); })) && (less(get(t_50138, NM(2541), SITE(66378)), Value(0.7), 0) || less(get(t_50138, NM(2392), SITE(66379)), Value(135.0), 1))) && !truthy(({ const Value t101323 = seen2_50143; ({ const Value t101324[] = {(less(get(t_50138, NM(2541), SITE(66380)), Value(0.7), 0) ? TX(5148) : TX(5146))}; invoke(t101323, NM(306), SITE(66381), t101324, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66382))}), listed({TX(5227), Value(((!truthy(({ const Value t101325 = G.AIR_4; ({ const Value t101326[] = {get(get(self, NM(1072), SITE(66383)), NM(141), SITE(66384))}; invoke(t101325, NM(58), SITE(66385), t101326, uint32_t(1)); }); })) && less(get(t_50138, NM(2540), SITE(66386)), Value(108.0), 1)) && !truthy(({ const Value t101327 = seen2_50143; ({ const Value t101328[] = {TX(5150)}; invoke(t101327, NM(306), SITE(66387), t101328, uint32_t(1)); }); })))), get(G.C_30, NM(24), SITE(66388))}), listed({TX(6417), Value(less(get(t_50138, NM(681), SITE(66389)), Value(0.05), 1)), get(G.C_30, NM(24), SITE(66390))}), listed({TX(6416), Value(!truthy(get(t_50138, NM(2391), SITE(66391)))), get(G.C_30, NM(24), SITE(66392))}), listed({TX(6388), Value(less(get(t_50138, NM(1755), SITE(66393)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66394))}), listed({TX(6418), Value(less(get(t_50138, NM(2392), SITE(66395)), Value(50.0), 0)), get(G.C_30, NM(1045), SITE(66396))}), listed({TX(5226), ({ const Value t101329 = race_50142; !truthy(t101329) ? t101329 : get(t_50138, NM(2542), SITE(66397)); }), get(G.C_30, NM(32), SITE(66398))})})); t101319.next();) { const Value t101320 = listOf(t101319.now()); Value s2_50146 = element(t101320, 0.0); Value on13_50147 = element(t101320, 1.0); Value c2_50148 = element(t101320, 2.0);
{
if (!truthy(on13_50147)) {
continue;
}
Value W9_50149 = get(({ const Value t101330 = x_50137; ({ const Value t101331[] = {s2_50146}; invoke(t101330, NM(28), SITE(66399), t101331, uint32_t(1)); }); }), NM(29), SITE(66400));
if (({ Value t101332 = add(X_50144, W9_50149); less(t101332, add(l_50139, w_50141), 1); })) {
continue;
}
(void)({ const Value t101333 = (equal(c2_50148, get(G.C_30, NM(24), SITE(66401))) ? G.BLUSH_51 : c2_50148); set(x_50137, NM(27), t101333, SITE(66402)); t101333; });
(void)({ const Value t101334[] = {x_50137, s2_50146, X_50144, y_50140, Value(2.0)}; call(G.ink_50, undefined, t101334, uint32_t(5)); });
(void)(X_50144 = ({ Value t101335 = X_50144; add(t101335, add(W9_50149, Value(7.0))); }));
}
}
return undefined;
}
// v 7355
Value w7193(const Call& c) { (void)c;     Value t_50222 = c[0]; 
return ({ const Value t101466 = get(t_50222, NM(2392), SITE(66522)); !t101466.none() ? t101466 : Value(20.0); });
}
// function 8114
Value w7288(const Call& c) { (void)c;     Value c2_50592 = c[0]; 
return ({ Arr* t102202 = array(4); spread(t102202, ({ const Value t102203 = get(c2_50592, NM(1219), SITE(67206)); truthy(t102203) ? t102203 : Value(array()); })); t102202->push(({ const Value t102204 = get(c2_50592, NM(194), SITE(67207)); truthy(t102204) ? t102204 : TX(2); })); t102202->push(({ const Value t102208 = ({ Value t102206; t102206 = ({ const Value t102207 = get(c2_50592, NM(299), SITE(67208)); if (t102207.none()) goto L102205; get(t102207, NM(194), SITE(67209)); }); L102205: t102206; }); truthy(t102208) ? t102208 : TX(2); })); spread(t102202, ({ const Value t102212 = ({ Value t102210; t102210 = ({ const Value t102211 = get(c2_50592, NM(2634), SITE(67210)); if (t102211.none()) goto L102209; get(t102211, NM(194), SITE(67211)); }); L102209: t102210; }); truthy(t102212) ? t102212 : Value(array()); })); Value{t102202}; });
}
// function 8649
Value w7356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t103110 = listOf(c[0]); Value k_50908 = element(t103110, 0.0); Value v_50909 = element(t103110, 1.0); 
return listed({k_50908, listed({({ const Value t103111[] = {Value(({ Value t103112 = element(v_50909, 0.0); (num(t103112) / Jmax(1.0, num(lengthOf(get(self, NM(125), SITE(68099)), SITE(68100))))); }))}; call(G.r1_236, undefined, t103111, uint32_t(1)); }), Value(Jround(num(element(v_50909, 1.0))))})});
}
// now 8683
Value w7362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103152 = get(G.TICK_240, NM(153), SITE(68135)); !t103152.none() ? t103152 : ({ const Value t103151 = global(NM(576), SITE(68136)); invoke(t103151, NM(577), SITE(68137), nullptr, uint32_t(0)); }); });
}
// constructor 8817
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103287 = 0.0; set(self, NM(164), Value(t103287), SITE(68259)); t103287; });
(void)({ const double t103288 = 0.0; set(self, NM(664), Value(t103288), SITE(68260)); t103288; });
return self;
}
// zero 9134
Value w7420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t103552 = false; set(self, NM(132), Value(t103552), SITE(68400)); t103552; });
(void)({ const double t103563 = ({ const double t103562 = ({ const double t103561 = ({ const double t103560 = ({ const double t103559 = ({ const double t103558 = ({ const double t103557 = ({ const double t103556 = ({ const double t103555 = ({ const double t103554 = ({ const double t103553 = 0.0; set(self, NM(2712), Value(t103553), SITE(68401)); t103553; }); set(self, NM(188), Value(t103554), SITE(68402)); t103554; }); set(self, NM(685), Value(t103555), SITE(68403)); t103555; }); set(self, NM(2), Value(t103556), SITE(68404)); t103556; }); set(self, NM(487), Value(t103557), SITE(68405)); t103557; }); set(self, NM(711), Value(t103558), SITE(68406)); t103558; }); set(self, NM(208), Value(t103559), SITE(68407)); t103559; }); set(self, NM(268), Value(t103560), SITE(68408)); t103560; }); set(self, NM(267), Value(t103561), SITE(68409)); t103561; }); set(self, NM(653), Value(t103562), SITE(68410)); t103562; }); set(self, NM(254), Value(t103563), SITE(68411)); t103563; });
(void)({ const double t103564 = 1.0; set(self, NM(363), Value(t103564), SITE(68412)); t103564; });
(void)({ const Value t103566 = ({ const Value t103565 = get(self, NM(2713), SITE(68413)); truthy(t103565) ? t103565 : Value(0.0); }); set(self, NM(2713), t103566, SITE(68414)); t103566; });
(void)({ const double t103567 = 9.0; set(self, NM(1173), Value(t103567), SITE(68415)); t103567; });
(void)({ const Value t103568 = null; set(self, NM(2445), t103568, SITE(68416)); t103568; });
(void)({ const double t103569 = 0.0; set(get(self, NM(204), SITE(68417)), NM(55), Value(t103569), SITE(68418)); t103569; });
return undefined;
}
// road 9300
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51198 = c[0]; 
(void)({ const Value t103804 = K_51198; set(self, NM(1130), t103804, SITE(68611)); t103804; });
Value q2_51199 = ({ const Value t103805[] = {Value(std::fabs(num(get(K_51198, NM(188), SITE(68612))))), Value(6.0), Value(26.0)}; call(G.ease_259, undefined, t103805, uint32_t(3)); });
if ((!truthy(get(self, NM(1496), SITE(68613))) || less(q2_51199, Value(0.02), 0))) {
return undefined;
}
const Value t103806 = K_51198; needObject(t103806); Value c2_51200 = get(t103806, NM(160), SITE(68614)); Value PX_51201 = get(t103806, NM(323), SITE(68615)); Value PY_51202 = get(t103806, NM(324), SITE(68616)); Value world_51203 = get(t103806, NM(150), SITE(68617)); Value X02_51204 = get(t103806, NM(148), SITE(68618)); Value X12_51205 = get(t103806, NM(149), SITE(68619)); Value css12_51206 = get(t103806, NM(263), SITE(68620)); Value mixc17_51207 = get(t103806, NM(264), SITE(68621)); Value L3_51208 = get(t103806, NM(192), SITE(68622)); Value s0_51209 = get(t103806, NM(78), SITE(68623)); double sm_51210 = (std::fabs(num(get(K_51198, NM(188), SITE(68624)))) * 0.034); Value q0_51211 = ({ const Value t103807 = world_51203; ({ const Value t103808[] = {s0_51209}; invoke(t103807, NM(147), SITE(68625), t103808, uint32_t(1)); }); }); Value Z6_51212 = ({ const Value t103809 = G.STREAKS_296; ({ const Value t103810[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t103813 = ({ const Value t103811[] = {q0_51211, Value(1.0)}; call(G.lanesOf_276, undefined, t103811, uint32_t(2)); }); add(t103813, ({ const Value t103812[] = {q0_51211, Value((-1.0))}; call(G.lanesOf_276, undefined, t103812, uint32_t(2)); })); }))))))}; invoke(t103809, NM(232), SITE(68626), t103810, uint32_t(2)); }); });
for (Walk t103814(listed({Value(0.0), Value(1.0)})); t103814.next();) { Value two8_51213 = t103814.now();
{
(void)({ const Value t103815 = c2_51200; invoke(t103815, NM(180), SITE(68627), nullptr, uint32_t(0)); });
{ Value e_51214 = two8_51213;
for (; ({ Value t103817 = e_51214; less(t103817, lengthOf(Z6_51212, SITE(68628)), 0); }); (void)(e_51214 = add(e_51214, Value(2.0)))) {
{
const Value t103818 = listOf(element(Z6_51212, e_51214)); Value lane3_51215 = element(t103818, 0.0); Value side7_51216 = element(t103818, 1.0); double gap3_51217 = (9.0 + (3.0 * num(e_51214))); Value n__51218 = ({ const Value t103819[] = {q0_51211, Value(1.0)}; call(G.lanesOf_276, undefined, t103819, uint32_t(2)); });
{ double i_51219 = std::floor(((num(X02_51204) - 4.0) / gap3_51217));
for (; ({ double t103821 = (i_51219 * gap3_51217); less(Value(t103821), add(X12_51205, Value(4.0)), 0); }); (i_51219 = (i_51219 + 1.0))) {
{
Value r_51220 = ({ const Value t103822[] = {get(world_51203, NM(137), SITE(68629)), add(Value(1500.0), e_51214), Value(i_51219)}; call(G.hash_260, undefined, t103822, uint32_t(3)); });
if (less(r_51220, Value(0.72), 1)) {
continue;
}
double X_51221 = (({ double t103823 = i_51219; (t103823 + (num(r_51220) / 0.72)); }) * gap3_51217); Value z_51222 = ({ const Value t103824[] = {({ const Value t103825 = world_51203; ({ const Value t103826[] = {Value(X_51221)}; invoke(t103825, NM(147), SITE(68630), t103826, uint32_t(1)); }); }), lane3_51215, side7_51216, n__51218}; call(G.streak_297, undefined, t103824, uint32_t(4)); }); double l_51223 = (0.25 + (sm_51210 * (0.6 + (0.72 * num(({ const Value t103827[] = {get(world_51203, NM(137), SITE(68631)), add(Value(1510.0), e_51214), Value(i_51219)}; call(G.hash_260, undefined, t103827, uint32_t(3)); })))))); Value a2_51224 = ({ const Value t103828[] = {Value((X_51221 - l_51223)), z_51222}; call(PX_51201, undefined, t103828, uint32_t(2)); }); Value b_51225 = ({ const Value t103829[] = {Value((X_51221 + l_51223)), z_51222}; call(PX_51201, undefined, t103829, uint32_t(2)); });
if ((less(b_51225, get(get(K_51198, NM(113), SITE(68632)), NM(7), SITE(68633)), 0) || less(a2_51224, get(K_51198, NM(327), SITE(68634)), 1))) {
continue;
}
(void)({ const Value t103830 = c2_51200; ({ const Value t103831[] = {a2_51224, ({ const Value t103832[] = {({ const Value t103833 = world_51203; ({ const Value t103834[] = {Value((X_51221 - l_51223))}; invoke(t103833, NM(42), SITE(68635), t103834, uint32_t(1)); }); }), z_51222}; call(PY_51202, undefined, t103832, uint32_t(2)); })}; invoke(t103830, NM(187), SITE(68636), t103831, uint32_t(2)); }); });
(void)({ const Value t103835 = c2_51200; ({ const Value t103836[] = {b_51225, ({ const Value t103837[] = {({ const Value t103838 = world_51203; ({ const Value t103839[] = {Value((X_51221 + l_51223))}; invoke(t103838, NM(42), SITE(68637), t103839, uint32_t(1)); }); }), z_51222}; call(PY_51202, undefined, t103837, uint32_t(2)); })}; invoke(t103835, NM(186), SITE(68638), t103836, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t103843 = ({ const Value t103840[] = {(truthy(two8_51213) ? ({ const Value t103841[] = {get(L3_51208, NM(49), SITE(68639)), G.WHITE_295, Value((0.3 * num(get(L3_51208, NM(293), SITE(68640)))))}; call(mixc17_51207, undefined, t103841, uint32_t(3)); }) : G.BLACK_294), Value(({ double t103842 = ((truthy(two8_51213) ? 0.13 : 0.3) * num(q2_51199)); (t103842 * (0.45 + (0.55 * Jmax(num(get(L3_51208, NM(293), SITE(68641))), 0.3)))); }))}; call(css12_51206, undefined, t103840, uint32_t(2)); }); set(c2_51200, NM(179), t103843, SITE(68642)); t103843; });
(void)({ const double t103844 = 1.1; set(c2_51200, NM(183), Value(t103844), SITE(68643)); t103844; });
(void)({ const Value t103845 = c2_51200; invoke(t103845, NM(184), SITE(68644), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103846 = self; ({ const Value t103847[] = {K_51198, q2_51199}; invoke(t103846, NM(1893), SITE(68645), t103847, uint32_t(2)); }); });
return undefined;
}
// soft 9382
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_51281 = c[0]; 
double v_51282 = std::fabs(num(get(self, NM(188), SITE(68738))));
return Value((truthy(get(self, NM(1496), SITE(68739))) ? ({ double t103937 = ((v_51282 * 0.017) * num(m3_51281)); (t103937 * num(({ const Value t103936[] = {Value(v_51282), Value(24.0), Value(60.0)}; call(G.ease_259, undefined, t103936, uint32_t(3)); }))); }) : 0.0));
}
// pickOf 9695
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value l_51530 = c[0]; Value i_51531 = c[1]; 
Value n3_51532 = lengthOf(l_51530, SITE(69010));
Value k_51533 = Value(1.0);
for (Walk t104310(G.STEPS_344); t104310.next();) { Value s2_51534 = t104310.now();
if (truthy(({ const double t104311 = Jmod(num(n3_51532), num(s2_51534)); truthy(t104311) ? Value(t104311) : Value(equal(s2_51534, Value(1.0))); }))) {
{
(void)(k_51533 = s2_51534);
break;
}
}
}
return element(l_51530, Jmod(num(add(Value(Jmod((num(i_51531) * num(k_51533)), num(n3_51532))), n3_51532)), num(n3_51532)));
}
// own2 9718
Value w7479(const Call& c) { Globals& G = *now_; (void)c;     Value t_51539 = c[0]; 
return Value(!equal(({ const Value t104316[] = {t_51539}; call(G.script_347, undefined, t104316, uint32_t(1)); }), TX(2)));
}
// function 9881
Value w7489(const Call& c) { (void)c;   const Value K_51573 = c.fn->held_()[0]; const Value X_51574 = c.fn->held_()[1]; const Value X2_51575 = c.fn->held_()[2];  Value t_51576 = c[0]; 
if (truthy(({ const bool t104375 = !equal(get(t_51576, NM(57), SITE(69077)), TX(61)); t104375 ? Value(t104375) : get(t_51576, NM(125), SITE(69078)); }))) {
return Value(false);
}
const Value t104376 = listOf(f32(get(K_51573, NM(150), SITE(69079)), t_51576)); Value a2_51577 = element(t104376, 0.0); Value b_51578 = element(t104376, 1.0);
return Value((less(X_51574, a2_51577, 1) && less(X2_51575, b_51578, 0)));
}
// words 10575
Value w7525(const Call& c) { (void)c;     Value t_51697 = c[0]; 
return ({ const Value t104541[] = {({ const Value t104543 = ({ const Value t104542 = t_51697; invoke(t104542, NM(611), SITE(69197), nullptr, uint32_t(0)); }); ({ const Value t104544[] = {regex(TX(323), "")}; invoke(t104543, NM(20), SITE(69198), t104544, uint32_t(1)); }); })}; construct(global(NM(483), SITE(69199)), t104541, uint32_t(1)); });
}
// shine 14161
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_53078 = c[0]; Value B13_53079 = c[1]; Value T5_53080 = c[2]; Value x_53081 = c[3]; Value y_53082 = c[4]; Value w_53083 = c[5]; Value h4_53084 = c[6]; 
return ({ const Value t107735 = B13_53079; ({ const Value t107736[] = {x_53081, y_53082, w_53083, h4_53084, ({ const Value t107737 = K_53078; ({ const Value t107738[] = {({ const Value t107739 = K_53078; ({ const Value t107740[] = {({ const Value t107741 = T5_53080; ({ const Value t107742[] = {G.CREAM2_621}; invoke(t107741, NM(794), SITE(71345), t107742, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_53078, NM(192), SITE(71346)), NM(224), SITE(71347)))))}; invoke(t107739, NM(264), SITE(71348), t107740, uint32_t(3)); }); })}; invoke(t107737, NM(263), SITE(71349), t107738, uint32_t(1)); }); })}; invoke(t107735, NM(245), SITE(71350), t107736, uint32_t(5)); }); });
}
// skislope 15049
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value K_53563 = c[0]; Value i_53564 = c[1]; Value T5_53565 = c[2]; 
const Value t109037 = K_53563; needObject(t109037); Value c2_53566 = get(t109037, NM(160), SITE(72152)); Value css12_53567 = get(t109037, NM(263), SITE(72153)); Value L3_53568 = get(t109037, NM(192), SITE(72154)); Value z_53569 = get(i_53564, NM(139), SITE(72155)); double up6_53570 = (less(({ const Value t109038 = T5_53565; ({ const Value t109039[] = {Value(1.0)}; invoke(t109038, NM(158), SITE(72156), t109039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_53571 = (num(z_53569) * 2.1); double w_53572 = 26.0; Value pts3_53574 = ({ const Value t109043 = ({ Arr* t109040 = array(1); spread(t109040, ({ const Value t109042 = ({ const Value t109041[] = {Value(13.0)}; call(global(NM(175), SITE(72157)), undefined, t109041, uint32_t(1)); }); invoke(t109042, NM(469), SITE(72158), nullptr, uint32_t(0)); })); Value{t109040}; }); ({ const Value t109044[] = {Value(function(w7907, "", 1, {z_53569, Value(z2_53571), i_53564, Value(up6_53570), K_53563, Value(w_53572)}, 2))}; invoke(t109043, NM(16), SITE(72159), t109044, uint32_t(1)); }); });
if ((({ Value t109049 = ({ const Value t109045 = global(NM(14), SITE(72160)); ({ Arr* t109046 = array(1); spread(t109046, ({ const Value t109047 = pts3_53574; ({ const Value t109048[] = {Value(function(w7908, "", 1, {}, 2))}; invoke(t109047, NM(16), SITE(72161), t109048, uint32_t(1)); }); })); const Value t109046r = invoke(t109045, NM(252), SITE(72162), t109046->a, uint32_t(t109046->n)); keep(t109046); t109046r; }); }); less(t109049, add(get(K_53563, NM(327), SITE(72163)), Value(40.0)), 1); }) || ({ Value t109054 = ({ const Value t109050 = global(NM(14), SITE(72164)); ({ Arr* t109051 = array(1); spread(t109051, ({ const Value t109052 = pts3_53574; ({ const Value t109053[] = {Value(function(w7909, "", 1, {}, 2))}; invoke(t109052, NM(16), SITE(72165), t109053, uint32_t(1)); }); })); const Value t109051r = invoke(t109050, NM(251), SITE(72166), t109051->a, uint32_t(t109051->n)); keep(t109051); t109051r; }); }); less(t109054, Value((num(get(get(K_53563, NM(113), SITE(72167)), NM(7), SITE(72168))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_53581 = 1.0;
for (; (e_53581 < 13.0); (e_53581 = (e_53581 + 1.0))) {
(void)({ Value t109059 = element(pts3_53574, e_53581); ({ const double t109058 = ({ Value t109057 = element(element(pts3_53574, e_53581), 1.0); Jmin(num(t109057), ({ Value t109056 = element(element(pts3_53574, (e_53581 - 1.0)), 1.0); (num(t109056) - (1.2 * num(get(T5_53565, NM(265), SITE(72169))))); })); }); put(t109059, Value(1.0), Value(t109058)); t109058; }); });
} }
(void)({ const Value t109060 = c2_53566; invoke(t109060, NM(180), SITE(72170), nullptr, uint32_t(0)); });
(void)({ const Value t109061 = pts3_53574; ({ const Value t109062[] = {Value(function(w7910, "", 2, {c2_53566}, 2))}; invoke(t109061, NM(21), SITE(72171), t109062, uint32_t(1)); }); });
(void)({ const Value t109065 = ({ const Value t109064 = ({ const Value t109063 = pts3_53574; invoke(t109063, NM(232), SITE(72172), nullptr, uint32_t(0)); }); invoke(t109064, NM(222), SITE(72173), nullptr, uint32_t(0)); }); ({ const Value t109066[] = {Value(function(w7911, "", 1, {c2_53566}, 2))}; invoke(t109065, NM(21), SITE(72174), t109066, uint32_t(1)); }); });
(void)({ const Value t109067 = c2_53566; invoke(t109067, NM(185), SITE(72175), nullptr, uint32_t(0)); });
(void)({ const Value t109073 = (less(get(K_53563, NM(358), SITE(72180)), Value(0.3), 1) ? ({ const Value t109068[] = {({ const Value t109069 = K_53563; ({ const Value t109070[] = {get(L3_53568, NM(79), SITE(72176)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_53568, NM(293), SITE(72177))))))}; invoke(t109069, NM(264), SITE(72178), t109070, uint32_t(3)); }); }), Value(0.95)}; call(css12_53567, undefined, t109068, uint32_t(2)); }) : ({ const Value t109071 = T5_53565; ({ const Value t109072[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t109071, NM(270), SITE(72179), t109072, uint32_t(2)); }); })); set(c2_53566, NM(27), t109073, SITE(72181)); t109073; });
(void)({ const Value t109074 = c2_53566; invoke(t109074, NM(182), SITE(72182), nullptr, uint32_t(0)); });
if ((less(get(K_53563, NM(358), SITE(72183)), Value(0.3), 0) && ({ Value t109075 = get(K_53563, NM(273), SITE(72184)); less(t109075, add(get(get(K_53563, NM(151), SITE(72185)), NM(42), SITE(72186)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_53563, NM(358), SITE(72187)), Value(0.3), 1)) {
{
{ double j_53585 = 0.0;
for (; (j_53585 < 9.0); (j_53585 = (j_53585 + 1.0))) {
if (({ Value t109079 = get(L3_53568, NM(378), SITE(72188)); less(t109079, Value((1.0 - (5.0 * num(({ const Value t109077 = T5_53565; ({ const Value t109078[] = {Value(6.0), Value(j_53585)}; invoke(t109077, NM(158), SITE(72189), t109078, uint32_t(2)); }); }))))), 1); })) {
{
double u_53586 = (1.0 - Jmod(num(({ double t109085 = ({ Value t109082 = get(K_53563, NM(154), SITE(72190)); (num(t109082) / (26.0 + (14.0 * num(({ const Value t109080 = T5_53565; ({ const Value t109081[] = {Value(3.0), Value(j_53585)}; invoke(t109080, NM(158), SITE(72191), t109081, uint32_t(2)); }); }))))); }); add(Value(t109085), ({ const Value t109083 = T5_53565; ({ const Value t109084[] = {Value(4.0), Value(j_53585)}; invoke(t109083, NM(158), SITE(72192), t109084, uint32_t(2)); }); })); })), 1.0)); double e_53587 = Jmin(11.0, double(i32((u_53586 * 12.0)) | i32(0.0))); double g_53588 = ((u_53586 * 12.0) - e_53587); Value a2_53589 = element(pts3_53574, e_53587); Value b_53590 = element(pts3_53574, (e_53587 + 1.0)); double wob_53591 = (std::sin(({ double t109086 = (num(get(K_53563, NM(154), SITE(72193))) * 2.2); (t109086 + (j_53585 * 2.0)); })) * 0.34); Value x_53592 = ({ Value t109089 = ({ const Value t109087[] = {element(a2_53589, 0.0), element(b_53590, 0.0), Value(g_53588)}; call(G.mix3_257, undefined, t109087, uint32_t(3)); }); add(t109089, Value((wob_53591 * num(({ const Value t109088[] = {element(a2_53589, 2.0), element(b_53590, 2.0), Value(g_53588)}; call(G.mix3_257, undefined, t109088, uint32_t(3)); }))))); }); Value y_53593 = ({ const Value t109090[] = {element(a2_53589, 1.0), element(b_53590, 1.0), Value(g_53588)}; call(G.mix3_257, undefined, t109090, uint32_t(3)); }); double s2_53594 = Jmax(1.4, ((1.7 * num(get(T5_53565, NM(265), SITE(72194)))) * (1.0 - (0.45 * u_53586))));
(void)({ const Value t109096 = ({ const Value t109091[] = {({ const Value t109092 = L3_53568; ({ const Value t109093[] = {({ const Value t109094[] = {({ Value t109095 = get(get(get(get(K_53563, NM(150), SITE(72195)), NM(79), SITE(72196)), NM(161), SITE(72197)), NM(91), SITE(72198)); element(t109095, Jmod(j_53585, 9.0)); })}; call(G.hex_684, undefined, t109094, uint32_t(1)); })}; invoke(t109092, NM(297), SITE(72199), t109093, uint32_t(1)); }); })}; call(css12_53567, undefined, t109091, uint32_t(1)); }); set(c2_53566, NM(27), t109096, SITE(72200)); t109096; });
(void)({ const Value t109097 = c2_53566; ({ const Value t109098[] = {Value((num(x_53592) - (s2_53594 * 0.25))), Value((num(y_53593) - s2_53594)), Value((s2_53594 * 0.5)), Value((s2_53594 * 0.8))}; invoke(t109097, NM(46), SITE(72201), t109098, uint32_t(4)); }); });
(void)({ const Value t109100 = ({ const Value t109099[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_53567, undefined, t109099, uint32_t(1)); }); set(c2_53566, NM(179), t109100, SITE(72202)); t109100; });
(void)({ const double t109101 = 0.7; set(c2_53566, NM(183), Value(t109101), SITE(72203)); t109101; });
(void)({ const Value t109102 = c2_53566; invoke(t109102, NM(180), SITE(72204), nullptr, uint32_t(0)); });
(void)({ const Value t109103 = c2_53566; ({ const Value t109104[] = {Value((num(x_53592) - (s2_53594 * 0.6))), add(y_53593, Value(((wob_53591 * s2_53594) * 0.5)))}; invoke(t109103, NM(187), SITE(72205), t109104, uint32_t(2)); }); });
(void)({ const Value t109105 = c2_53566; ({ const Value t109106[] = {add(x_53592, Value((s2_53594 * 0.6))), Value((num(y_53593) - ((wob_53591 * s2_53594) * 0.5)))}; invoke(t109105, NM(186), SITE(72206), t109106, uint32_t(2)); }); });
(void)({ const Value t109107 = c2_53566; invoke(t109107, NM(184), SITE(72207), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// fountain 15547
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     Value K_53778 = c[0]; Value q2_53779 = c[1]; Value T5_53780 = c[2]; 
const Value t109640 = K_53778; needObject(t109640); Value c2_53781 = get(t109640, NM(160), SITE(72590)); Value css12_53782 = get(t109640, NM(263), SITE(72591)); Value L3_53783 = get(t109640, NM(192), SITE(72592)); const Value t109641 = T5_53780; needObject(t109641); Value x_53784 = get(t109641, NM(7), SITE(72593)); Value y_53785 = get(t109641, NM(8), SITE(72594)); Value m3_53786 = get(t109641, NM(265), SITE(72595)); Value fill_53787 = get(t109641, NM(182), SITE(72596)); Value ink2_53788 = get(t109641, NM(269), SITE(72597));
(void)({ const Value t109642 = T5_53780; ({ const Value t109643[] = {x_53784, y_53785, Value(1.6)}; invoke(t109642, NM(341), SITE(72598), t109643, uint32_t(3)); }); });
(void)({ const Value t109644 = ink2_53788; set(c2_53781, NM(179), t109644, SITE(72599)); t109644; });
(void)({ const double t109645 = 1.0; set(c2_53781, NM(183), Value(t109645), SITE(72600)); t109645; });
(void)({ const Value t109647 = ({ const Value t109646[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_53787, undefined, t109646, uint32_t(1)); }); set(c2_53781, NM(27), t109647, SITE(72601)); t109647; });
(void)({ const Value t109648 = c2_53781; invoke(t109648, NM(180), SITE(72602), nullptr, uint32_t(0)); });
(void)({ const Value t109649 = c2_53781; ({ const Value t109650[] = {Value((num(x_53784) - (1.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109649, NM(187), SITE(72603), t109650, uint32_t(2)); }); });
(void)({ const Value t109651 = c2_53781; ({ const Value t109652[] = {add(x_53784, Value((1.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109651, NM(186), SITE(72604), t109652, uint32_t(2)); }); });
(void)({ const Value t109653 = c2_53781; ({ const Value t109654[] = {add(x_53784, Value((1.35 * num(m3_53786)))), y_53785}; invoke(t109653, NM(186), SITE(72605), t109654, uint32_t(2)); }); });
(void)({ const Value t109655 = c2_53781; ({ const Value t109656[] = {Value((num(x_53784) - (1.35 * num(m3_53786)))), y_53785}; invoke(t109655, NM(186), SITE(72606), t109656, uint32_t(2)); }); });
(void)({ const Value t109657 = c2_53781; invoke(t109657, NM(185), SITE(72607), nullptr, uint32_t(0)); });
(void)({ const Value t109658 = c2_53781; invoke(t109658, NM(182), SITE(72608), nullptr, uint32_t(0)); });
(void)({ const Value t109659 = c2_53781; invoke(t109659, NM(184), SITE(72609), nullptr, uint32_t(0)); });
(void)({ const Value t109660 = c2_53781; invoke(t109660, NM(180), SITE(72610), nullptr, uint32_t(0)); });
(void)({ const Value t109661 = c2_53781; ({ const Value t109662[] = {add(x_53784, Value((1.05 * num(m3_53786)))), Value((num(y_53785) - (1.9 * num(m3_53786)))), Value((0.26 * num(m3_53786))), Value((1.9 * num(m3_53786)))}; invoke(t109661, NM(245), SITE(72611), t109662, uint32_t(4)); }); });
(void)({ const Value t109663 = c2_53781; invoke(t109663, NM(182), SITE(72612), nullptr, uint32_t(0)); });
(void)({ const Value t109664 = c2_53781; invoke(t109664, NM(184), SITE(72613), nullptr, uint32_t(0)); });
if (less(get(K_53778, NM(358), SITE(72614)), Value(0.8), 0)) {
{
(void)({ const Value t109668 = ({ const Value t109665[] = {({ const Value t109666 = K_53778; ({ const Value t109667[] = {get(L3_53783, NM(303), SITE(72615)), G.WHITE5_677, Value(0.5)}; invoke(t109666, NM(264), SITE(72616), t109667, uint32_t(3)); }); }), Value(0.9)}; call(css12_53782, undefined, t109665, uint32_t(2)); }); set(c2_53781, NM(179), t109668, SITE(72617)); t109668; });
(void)({ const double t109669 = Jmax(1.0, (0.07 * num(m3_53786))); set(c2_53781, NM(183), Value(t109669), SITE(72618)); t109669; });
(void)({ const Value t109670 = c2_53781; invoke(t109670, NM(180), SITE(72619), nullptr, uint32_t(0)); });
(void)({ const Value t109671 = c2_53781; ({ const Value t109672[] = {add(x_53784, Value((1.05 * num(m3_53786)))), Value((num(y_53785) - (1.5 * num(m3_53786))))}; invoke(t109671, NM(187), SITE(72620), t109672, uint32_t(2)); }); });
(void)({ const Value t109673 = c2_53781; ({ const Value t109674[] = {add(x_53784, Value((0.55 * num(m3_53786)))), Value((num(y_53785) - (1.55 * num(m3_53786)))), add(x_53784, Value((0.5 * num(m3_53786)))), Value((num(y_53785) - (0.75 * num(m3_53786))))}; invoke(t109673, NM(243), SITE(72621), t109674, uint32_t(4)); }); });
(void)({ const Value t109675 = c2_53781; invoke(t109675, NM(184), SITE(72622), nullptr, uint32_t(0)); });
}
}
if (less(get(K_53778, NM(358), SITE(72623)), Value(0.4), 0)) {
{
(void)({ const Value t109677 = ({ const Value t109676[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_53787, undefined, t109676, uint32_t(1)); }); set(c2_53781, NM(27), t109677, SITE(72624)); t109677; });
{ double e_53789 = 0.0;
for (; (e_53789 < 5.0); (e_53789 = (e_53789 + 1.0))) {
{
(void)({ const Value t109679 = c2_53781; invoke(t109679, NM(180), SITE(72625), nullptr, uint32_t(0)); });
(void)({ const Value t109680 = c2_53781; ({ const Value t109681[] = {add(x_53784, Value(((0.95 + (Jmod(e_53789, 3.0) * 0.16)) * num(m3_53786)))), Value((num(y_53785) - ((1.95 + (double(i32(e_53789) & i32(1.0)) * 0.1)) * num(m3_53786)))), Value((0.1 * num(m3_53786))), Value(0.0), Value(G.TAU11_676)}; invoke(t109680, NM(196), SITE(72626), t109681, uint32_t(5)); }); });
(void)({ const Value t109682 = c2_53781; invoke(t109682, NM(182), SITE(72627), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// haydry 15586
Value w7942(const Call& c) { (void)c;     Value K_53795 = c[0]; Value q2_53796 = c[1]; Value T5_53797 = c[2]; 
const Value t109690 = K_53795; needObject(t109690); Value c2_53798 = get(t109690, NM(160), SITE(72637)); const Value t109691 = T5_53797; needObject(t109691); Value m3_53799 = get(t109691, NM(265), SITE(72638)); Value fill_53800 = get(t109691, NM(182), SITE(72639)); Value ink2_53801 = get(t109691, NM(269), SITE(72640));
{ double j_53802 = 0.0;
for (; (j_53802 < 8.0); (j_53802 = (j_53802 + 1.0))) {
{
const Value t109699 = listOf(({ const Value t109693 = T5_53797; ({ const Value t109694[] = {({ Value t109698 = ({ Value t109695 = get(q2_53796, NM(78), SITE(72641)); add(t109695, Value(((j_53802 - 4.0) * 3.1))); }); add(t109698, Value((num(({ const Value t109696 = T5_53797; ({ const Value t109697[] = {Value(j_53802)}; invoke(t109696, NM(158), SITE(72642), t109697, uint32_t(1)); }); })) * 1.2))); })}; invoke(t109693, NM(54), SITE(72643), t109694, uint32_t(1)); }); })); Value x_53803 = element(t109699, 0.0); Value y_53804 = element(t109699, 1.0); double h4_53805 = ((1.5 + (0.3 * num(({ const Value t109700 = T5_53797; ({ const Value t109701[] = {Value((j_53802 + 9.0))}; invoke(t109700, NM(158), SITE(72644), t109701, uint32_t(1)); }); })))) * num(m3_53799));
(void)({ const Value t109702 = T5_53797; ({ const Value t109703[] = {x_53803, y_53804, Value(0.6)}; invoke(t109702, NM(341), SITE(72645), t109703, uint32_t(3)); }); });
(void)({ const Value t109705 = ({ const Value t109704[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_53800, undefined, t109704, uint32_t(1)); }); set(c2_53798, NM(27), t109705, SITE(72646)); t109705; });
(void)({ const Value t109706 = ink2_53801; set(c2_53798, NM(179), t109706, SITE(72647)); t109706; });
(void)({ const double t109707 = 0.7; set(c2_53798, NM(183), Value(t109707), SITE(72648)); t109707; });
(void)({ const Value t109708 = c2_53798; invoke(t109708, NM(180), SITE(72649), nullptr, uint32_t(0)); });
(void)({ const Value t109709 = c2_53798; ({ const Value t109710[] = {Value((num(x_53803) - (0.6 * num(m3_53799)))), y_53804}; invoke(t109709, NM(187), SITE(72650), t109710, uint32_t(2)); }); });
(void)({ const Value t109711 = c2_53798; ({ const Value t109712[] = {Value((num(x_53803) - (0.75 * num(m3_53799)))), Value((num(y_53804) - (h4_53805 * 0.6))), Value((num(x_53803) - (0.1 * num(m3_53799)))), Value((num(y_53804) - h4_53805))}; invoke(t109711, NM(243), SITE(72651), t109712, uint32_t(4)); }); });
(void)({ const Value t109713 = c2_53798; ({ const Value t109714[] = {add(x_53803, Value((0.1 * num(m3_53799)))), Value((num(y_53804) - h4_53805))}; invoke(t109713, NM(186), SITE(72652), t109714, uint32_t(2)); }); });
(void)({ const Value t109715 = c2_53798; ({ const Value t109716[] = {add(x_53803, Value((0.75 * num(m3_53799)))), Value((num(y_53804) - (h4_53805 * 0.6))), add(x_53803, Value((0.6 * num(m3_53799)))), y_53804}; invoke(t109715, NM(243), SITE(72653), t109716, uint32_t(4)); }); });
(void)({ const Value t109717 = c2_53798; invoke(t109717, NM(185), SITE(72654), nullptr, uint32_t(0)); });
(void)({ const Value t109718 = c2_53798; invoke(t109718, NM(182), SITE(72655), nullptr, uint32_t(0)); });
(void)({ const Value t109719 = c2_53798; invoke(t109719, NM(35), SITE(72656), nullptr, uint32_t(0)); });
(void)({ const Value t109720 = c2_53798; const Value t109722 = get(t109720, NM(30), SITE(72657)); const double t109723 = (num(t109722) * 0.6); set(t109720, NM(30), Value(t109723), SITE(72658)); t109723; });
(void)({ const Value t109724 = c2_53798; invoke(t109724, NM(184), SITE(72659), nullptr, uint32_t(0)); });
(void)({ const Value t109725 = c2_53798; invoke(t109725, NM(40), SITE(72660), nullptr, uint32_t(0)); });
(void)({ const Value t109726 = c2_53798; invoke(t109726, NM(180), SITE(72661), nullptr, uint32_t(0)); });
(void)({ const Value t109727 = c2_53798; ({ const Value t109728[] = {x_53803, Value((num(y_53804) - h4_53805))}; invoke(t109727, NM(187), SITE(72662), t109728, uint32_t(2)); }); });
(void)({ const Value t109729 = c2_53798; ({ const Value t109730[] = {x_53803, Value(({ double t109731 = (num(y_53804) - h4_53805); (t109731 - (0.35 * num(m3_53799))); }))}; invoke(t109729, NM(186), SITE(72663), t109730, uint32_t(2)); }); });
(void)({ const Value t109732 = c2_53798; invoke(t109732, NM(184), SITE(72664), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_53795, NM(192), SITE(72665)), NM(378), SITE(72666)), Value((-2.5)), 1)) {
(void)({ const Value t109733 = K_53795; ({ const Value t109734[] = {add(get(q2_53796, NM(78), SITE(72667)), Value(14.0)), get(q2_53796, NM(139), SITE(72668)), ({ Obj* t109735 = object(6); copyInto(t109735, ({ const Value t109736 = K_53795; ({ const Value t109737[] = {get(q2_53796, NM(141), SITE(72669))}; invoke(t109736, NM(379), SITE(72670), t109737, uint32_t(1)); }); })); t109735->put(NM(144), TX(951)); t109735->put(NM(58), TX(952)); t109735->put(NM(104), Value(2.0)); t109735->put(NM(105), TX(6657)); t109735->put(NM(145), Value((-1.0))); Value{t109735}; })}; invoke(t109733, NM(157), SITE(72671), t109734, uint32_t(3)); }); });
}
return undefined;
}
// spa 17416
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K_54681 = c[0]; Value i_54682 = c[1]; Value T5_54683 = c[2]; 
double n3_54684 = 4.0;
{
Value G17_54685 = f139(K_54681, T5_54683, undefined);
(void)({ const Value t112584 = G17_54685; ({ const Value t112585[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t112586 = K_54681; ({ const Value t112587[] = {get(K_54681, NM(392), SITE(74575))}; invoke(t112586, NM(263), SITE(74576), t112587, uint32_t(1)); }); })}; invoke(t112584, NM(275), SITE(74577), t112585, uint32_t(2)); }); });
(void)({ const Value t112588 = G17_54685; ({ const Value t112589[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t112588, NM(276), SITE(74578), t112589, uint32_t(3)); }); });
}
{ double e_54686 = 0.0;
for (; (e_54686 < n3_54684); (e_54686 = (e_54686 + 1.0))) {
{
Value P15_54687 = f139(K_54681, T5_54683, made(SHAPE(1326), {Value(((e_54686 - (n3_54684 / 2.0)) * 19.0)), Value(1.0)})); Value s2_54688 = ({ Value t112591 = get(i_54682, NM(137), SITE(74579)); add(t112591, Value((e_54686 * 11.0))); }); double h4_54689 = (truthy(Jmod(e_54686, 2.0)) ? 9.6 : 12.6); double w_54690 = 15.4; double f3_54691 = (truthy(Jmod(e_54686, 2.0)) ? 3.0 : 4.0); Value wall5_54692 = ({ Value t112593 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t112593, double(i32((num(({ const Value t112592[] = {s2_54688, Value(1.0)}; call(G.hash_260, undefined, t112592, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_54693 = ({ Value t112595 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t112595, double(i32((num(({ const Value t112594[] = {s2_54688, Value(2.0)}; call(G.hash_260, undefined, t112594, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t112596 = P15_54687; ({ const Value t112597[] = {Value(0.0), Value((-0.3)), Value(w_54690), Value(h4_54689), Value(4.0), wall5_54692, ro_54693, Value(3.0)}; invoke(t112596, NM(96), SITE(74580), t112597, uint32_t(8)); }); });
(void)({ const Value t112598 = P15_54687; ({ const Value t112599[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_54691), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_54688}; invoke(t112598, NM(284), SITE(74581), t112599, uint32_t(9)); }); });
double a2_54694 = 4.2; Value l_54695 = Value(array());
(void)({ const Value t112600 = P15_54687; ({ const Value t112601[] = {Value(a2_54694), Value(0.0), Value(7.0), Value(h4_54689), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t112600, NM(113), SITE(74582), t112601, uint32_t(5)); }); });
{ double q2_54696 = 0.0;
for (; (q2_54696 < f3_54691); (q2_54696 = (q2_54696 + 1.0))) {
{
(void)({ const Value t112603 = P15_54687; ({ const Value t112604[] = {Value((a2_54694 + 0.6)), Value((0.9 + (q2_54696 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_54688, Value(q2_54696))}; invoke(t112603, NM(284), SITE(74583), t112604, uint32_t(9)); }); });
(void)({ const Value t112605 = l_54695; ({ const Value t112606[] = {listed({listed({Value(a2_54694), Value((0.6 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 7.0)), Value((0.6 + (q2_54696 * 3.0)))})}), listed({listed({Value(a2_54694), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 1.1)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 2.2)), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 3.4)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 4.6)), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 5.8)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 7.0)), Value((2.9 + (q2_54696 * 3.0)))})})}; invoke(t112605, NM(2), SITE(74584), t112606, uint32_t(2)); }); });
}
} }
if (less(get(T5_54683, NM(265), SITE(74585)), Value(1.4), 1)) {
(void)({ const Value t112607 = P15_54687; ({ const Value t112608[] = {l_54695, ({ const Value t112609 = K_54681; ({ const Value t112610[] = {({ const Value t112611 = K_54681; ({ const Value t112612[] = {({ const Value t112613 = get(K_54681, NM(192), SITE(74586)); ({ const Value t112614[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t112613, NM(297), SITE(74587), t112614, uint32_t(1)); }); }), get(get(K_54681, NM(192), SITE(74588)), NM(79), SITE(74589)), Value(0.3)}; invoke(t112611, NM(264), SITE(74590), t112612, uint32_t(3)); }); })}; invoke(t112609, NM(263), SITE(74591), t112610, uint32_t(1)); }); }), Value(0.8)}; invoke(t112607, NM(276), SITE(74592), t112608, uint32_t(3)); }); });
}
if (less(({ const Value t112615[] = {s2_54688, Value(3.0)}; call(G.hash_260, undefined, t112615, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t112616 = P15_54687; ({ const Value t112617[] = {Value((w_54690 - 3.8)), Value(0.0), Value(4.0), Value((h4_54689 + 2.0)), wall5_54692}; invoke(t112616, NM(285), SITE(74593), t112617, uint32_t(5)); }); });
(void)({ const Value t112618 = P15_54687; ({ const Value t112619[] = {listed({listed({Value((w_54690 - 4.4)), Value((h4_54689 + 2.0))}), listed({Value((w_54690 - 1.8)), Value((h4_54689 + 8.0))}), listed({Value((w_54690 + 0.8)), Value((h4_54689 + 2.0))})}), ({ const Value t112620 = P15_54687; ({ const Value t112621[] = {ro_54693}; invoke(t112620, NM(279), SITE(74594), t112621, uint32_t(1)); }); })}; invoke(t112618, NM(275), SITE(74595), t112619, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112622 = P15_54687; ({ const Value t112623[] = {Value((a2_54694 - 0.4)), Value((h4_54689 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_54693, Value(0.4)}; invoke(t112622, NM(283), SITE(74596), t112623, uint32_t(8)); }); });
}
if (less(get(T5_54683, NM(265), SITE(74597)), Value(1.8), 1)) {
(void)({ const Value t112624 = P15_54687; ({ const Value t112625[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t112624, NM(275), SITE(74598), t112625, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 18132
Value w8111(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_55166 = c.fn->held_()[0];  Value K_55167 = c[0]; Value n3_55168 = c[1]; Value z_55169 = c[2]; Value i0_55170 = c[3]; Value N8_55171 = c[4]; Value x02_55172 = c[5]; Value dx_55173 = c[6]; Value SP_55174 = c[7]; Value Y_55175 = c[8]; 
(void)({ const Value t113880[] = {K_55167, n3_55168, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175}; call(first3_55166, undefined, t113880, uint32_t(9)); });
Value sd_55176 = get(get(K_55167, NM(150), SITE(75357)), NM(137), SITE(75358));
if (truthy(({ const Value t113882 = ({ const Value t113881[] = {K_55167, TX(6696)}; call(G.has2_741, undefined, t113881, uint32_t(2)); }); !truthy(t113882) ? t113882 : Value((((equal(z_55169, Value(53.0)) || equal(z_55169, Value(68.0))) || equal(z_55169, Value(95.0))) || equal(z_55169, Value(150.0)))); }))) {
for (Walk t113883((equal(z_55169, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_55169, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_55169, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t113883.next();) { const Value t113884 = listOf(t113883.now()); Value zz_55177 = element(t113884, 0.0); Value e_55178 = element(t113884, 1.0);
(void)f173(K_55167, made(SHAPE(1339), {zz_55177, e_55178, Value(96.0), Value((less(zz_55177, Value(60.0), 0) ? 0.34 : 0.82)), zz_55177, Value(function(w8112, "has", 1, {}, 2)), ({ const Value t113885[] = {((equal(zz_55177, Value(84.0)) || equal(zz_55177, Value(61.0))) ? TX(6694) : TX(6697))}; call(G.fruit_730, undefined, t113885, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113887 = ({ const Value t113886[] = {K_55167, TX(6698)}; call(G.has2_741, undefined, t113886, uint32_t(2)); }); !truthy(t113887) ? t113887 : Value(((equal(z_55169, Value(68.0)) || equal(z_55169, Value(95.0))) || equal(z_55169, Value(150.0)))); }))) {
for (Walk t113888((equal(z_55169, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_55169, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t113888.next();) { Value zz_55180 = t113888.now();
(void)f173(K_55167, made(SHAPE(1340), {zz_55180, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_55180, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w8113, "has", 1, {}, 2)), G.hops_731}));
}
}
for (Walk t113889(listed({listed({TX(6699), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6699), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6699), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(198), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(198), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(188), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(188), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t113889.next();) { const Value t113890 = listOf(t113889.now()); Value k_55182 = element(t113890, 0.0); Value zr_55183 = element(t113890, 1.0); Value zz_55184 = element(t113890, 2.0); Value G17_55185 = element(t113890, 3.0); Value sh3_55186 = element(t113890, 4.0);
if (truthy(({ const bool t113894 = equal(z_55169, zr_55183); !t113894 ? Value(t113894) : ({ const Value t113893 = element(({ Value t113891 = get(K_55167, NM(400), SITE(75359)); element(t113891, get(K_55167, NM(401), SITE(75360))); }), k_55182); truthy(t113893) ? t113893 : element(({ Value t113892 = get(K_55167, NM(400), SITE(75361)); element(t113892, get(K_55167, NM(403), SITE(75362))); }), k_55182); }); }))) {
(void)f173(K_55167, made(SHAPE(1294), {zz_55184, G17_55185, G17_55185, Value(0.0), sh3_55186, Value(function(w8114, "sure", 1, {K_55167, zz_55184, G17_55185}, 2)), add(Value(60.0), zz_55184), Value(60.0), Value(true), Value(function(w8115, "has", 1, {k_55182}, 2)), ({ const Value t113895[] = {k_55182}; call(G.behind_738, undefined, t113895, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t113897 = ({ const Value t113896[] = {K_55167, TX(198)}; call(G.has2_741, undefined, t113896, uint32_t(2)); }); !truthy(t113897) ? t113897 : Value(equal(z_55169, Value(53.0))); }))) {
(void)f173(K_55167, made(SHAPE(1341), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w8116, "has", 1, {}, 2)), G.quay_740}));
}
if (truthy(({ const Value t113899 = ({ const Value t113898[] = {K_55167, TX(2188)}; call(G.has2_741, undefined, t113898, uint32_t(2)); }); !truthy(t113899) ? t113899 : Value(equal(z_55169, Value(53.0))); }))) {
(void)f173(K_55167, made(SHAPE(1341), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w8117, "has", 1, {}, 2)), G.avenue_732}));
}
if (truthy(({ const Value t113902 = ({ const Value t113901 = ({ const Value t113900[] = {K_55167, TX(2672)}; call(G.has2_741, undefined, t113900, uint32_t(2)); }); !truthy(t113901) ? t113901 : Value(less(z_55169, Value(2000.0), 0)); }); !truthy(t113902) ? t113902 : Value(less(z_55169, Value(100.0), 1)); }))) {
{
Value on13_55191 = Value(function(w8118, "on13", 1, {sd_55176, K_55167}, 2)); Value col_55192 = element(made(SHAPE(451), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_55169);
if (truthy(({ const Value t113903 = col_55192; !truthy(t113903) ? t113903 : Value(f172(K_55167, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175, col_55192, on13_55191, 0.96)); }))) {
{
double m3_55195 = ({ Value t113904 = get(K_55167, NM(202), SITE(75363)); (num(t113904) / num(add(z_55169, get(K_55167, NM(314), SITE(75364))))); }); Value seams2_55196 = element(made(SHAPE(451), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_55169);
for (Walk t113905(seams2_55196); t113905.next();) { const Value t113906 = listOf(t113905.now()); Value b_55197 = element(t113906, 0.0); Value q2_55198 = element(t113906, 1.0); Value h4_55199 = element(t113906, 2.0);
{
const Value t113907 = K_55167; needObject(t113907); Value c2_55200 = get(t113907, NM(160), SITE(75365)); Value l_55201 = Value(array());
{ double i_55203 = 0.0;
for (; less(Value(i_55203), N8_55171, 0); (i_55203 = (i_55203 + 1.0))) {
if (((!truthy(i_55203) || ({ double t113909 = i_55203; (t113909 == (num(N8_55171) - 1.0)); })) || !truthy(double(i32(num(add(i0_55170, Value(i_55203)))) & i32(1.0))))) {
(void)({ const Value t113910 = l_55201; ({ const Value t113911[] = {listed({add(x02_55172, Value((i_55203 * num(SP_55174)))), ({ Value t113914 = element(Y_55175, i_55203); add(t113914, Value((num(add(b_55197, Value((2.2 * num(({ const Value t113912[] = {sd_55176, add(Value(1690.0), b_55197), Value(({ double t113913 = (num(add(i0_55170, Value(i_55203))) * num(dx_55173)); (t113913 / (num(z_55169) * 0.2)); }))}; call(G.noise_261, undefined, t113912, uint32_t(3)); })))))) * m3_55195))); })})}; invoke(t113910, NM(2), SITE(75366), t113911, uint32_t(1)); }); });
}
} }
Value g_55202 = ({ const Value t113915 = c2_55200; ({ const Value t113916[] = {x02_55172, Value(0.0), add(x02_55172, Value(((num(N8_55171) - 1.0) * num(SP_55174)))), Value(0.0)}; invoke(t113915, NM(295), SITE(75367), t113916, uint32_t(4)); }); });
{ double e_55204 = 0.0;
for (; (e_55204 <= 8.0); (e_55204 = (e_55204 + 1.0))) {
(void)({ const Value t113918 = g_55202; ({ const Value t113919[] = {Value((e_55204 / 8.0)), ({ const Value t113920 = K_55167; ({ const Value t113921[] = {({ const Value t113922 = K_55167; ({ const Value t113923[] = {z_55169, ({ const Value t113924 = K_55167; ({ const Value t113925[] = {({ const Value t113926 = get(K_55167, NM(192), SITE(75368)); ({ const Value t113927[] = {q2_55198}; invoke(t113926, NM(297), SITE(75369), t113927, uint32_t(1)); }); }), Value(0.6)}; invoke(t113924, NM(310), SITE(75370), t113925, uint32_t(2)); }); })}; invoke(t113922, NM(313), SITE(75371), t113923, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t113928[] = {Value(f8118(Value((num(add(i0_55170, Value(({ double t113929 = (e_55204 / 8.0); (t113929 * (num(N8_55171) - 1.0)); })))) * num(dx_55173))), sd_55176, K_55167))}; call(G.clamp4_256, undefined, t113928, uint32_t(1)); }))))}; invoke(t113920, NM(263), SITE(75372), t113921, uint32_t(2)); }); })}; invoke(t113918, NM(45), SITE(75373), t113919, uint32_t(2)); }); });
} }
(void)({ const Value t113930 = c2_55200; invoke(t113930, NM(180), SITE(75374), nullptr, uint32_t(0)); });
(void)({ const Value t113931 = l_55201; ({ const Value t113932[] = {Value(function(w8120, "", 2, {c2_55200}, 2))}; invoke(t113931, NM(21), SITE(75375), t113932, uint32_t(1)); }); });
for (Walk t113933(({ const Value t113936 = ({ const Value t113935 = l_55201; invoke(t113935, NM(232), SITE(75376), nullptr, uint32_t(0)); }); invoke(t113936, NM(222), SITE(75377), nullptr, uint32_t(0)); })); t113933.next();) { const Value t113934 = listOf(t113933.now()); Value x_55208 = element(t113934, 0.0); Value y_55209 = element(t113934, 1.0);
(void)({ const Value t113937 = c2_55200; ({ const Value t113938[] = {x_55208, add(y_55209, Value((num(h4_55199) * m3_55195)))}; invoke(t113937, NM(186), SITE(75378), t113938, uint32_t(2)); }); });
}
(void)({ const Value t113939 = c2_55200; invoke(t113939, NM(185), SITE(75379), nullptr, uint32_t(0)); });
(void)({ const Value t113940 = g_55202; set(c2_55200, NM(27), t113940, SITE(75380)); t113940; });
(void)({ const Value t113941 = c2_55200; invoke(t113941, NM(182), SITE(75381), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t113942(G.CLIFFS_727); t113942.next();) { Value k_55210 = t113942.now();
if (truthy(({ const Value t113944 = ({ const Value t113943[] = {K_55167, k_55210}; call(G.has2_741, undefined, t113943, uint32_t(2)); }); !truthy(t113944) ? t113944 : element(get(element(G.CLIFFS_727, k_55210), NM(159), SITE(75382)), z_55169); }))) {
{
Value C6_55211 = element(G.CLIFFS_727, k_55210);
(void)f170(K_55167, n3_55168, z_55169, i0_55170, N8_55171, x02_55172, dx_55173, SP_55174, Y_55175, made(SHAPE(1342), {Value(function(w8121, "share", 2, {C6_55211, sd_55176, K_55167, k_55210}, 2)), element(get(C6_55211, NM(159), SITE(75383)), z_55169), get(C6_55211, NM(194), SITE(75384)), get(C6_55211, NM(316), SITE(75385)), element(get(C6_55211, NM(320), SITE(75386)), z_55169), get(C6_55211, NM(214), SITE(75387))}));
}
}
}
return undefined;
}
// function 29650
Value w8587(const Call& c) { (void)c;   const Value T5_57031 = c.fn->held_()[0];  Value a2_57052 = c[0]; Value b2_57053 = c[1]; 
return Value(({ double t118081 = std::fabs(({ Value t118079 = get(b2_57053, NM(78), SITE(78155)); (num(t118079) - num(get(T5_57031, NM(78), SITE(78156)))); })); (t118081 - std::fabs(({ Value t118080 = get(a2_57052, NM(78), SITE(78157)); (num(t118080) - num(get(T5_57031, NM(78), SITE(78158)))); }))); }));
}
// calm2 29911
Value f8617(Value o_57205, double u_57195, double dv3_57192) { 
(void)({ const double t118466 = Jmax(num(get(o_57205, NM(109), SITE(78594))), (u_57195 + dv3_57192)); set(o_57205, NM(109), Value(t118466), SITE(78595)); t118466; });
return undefined;
}
Value w8617(const Call& c) { (void)c; const double u_57195 = num(c.fn->held_()[0]); const double dv3_57192 = num(c.fn->held_()[1]); return Value(f8617(c[0], u_57195, dv3_57192)); }
// function 31268
Value w8733(const Call& c) { (void)c;     Value a2_57890 = c[0]; Value b_57891 = c[1]; 
return Value(({ Value t120235 = get(a2_57890, NM(78), SITE(80406)); (num(t120235) - num(get(b_57891, NM(78), SITE(80407)))); }));
}
// push 31571
Value w8758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58019 = c[0]; Value sure3_58020 = c[1]; 
if (({ Value t120630 = lengthOf(get(self, NM(1373), SITE(80798)), SITE(80799)); less(t120630, Value((truthy(sure3_58020) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t120631 = get(self, NM(1373), SITE(80800)); ({ const Value t120632[] = {q2_58019}; invoke(t120631, NM(2), SITE(80801), t120632, uint32_t(1)); }); });
}
return undefined;
}
// yawn 33095
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value t_58592 = c[0]; 
double a2_58593 = ({ Value t122608 = ({ const Value t122606[] = {t_58592, Value(0.2), Value(0.9)}; call(G.ease3_1202, undefined, t122606, uint32_t(3)); }); (num(t122608) * (1.0 - num(({ const Value t122607[] = {t_58592, Value(2.4), Value(3.2)}; call(G.ease3_1202, undefined, t122607, uint32_t(3)); })))); });
return made(SHAPE(1441), {Value(((-0.1) * a2_58593)), ({ const Value t122609[] = {G.D4_1205, listed({Value(0.13), Value(0.08)}), Value(a2_58593)}; call(G.mid2_1204, undefined, t122609, uint32_t(3)); }), ({ const Value t122610[] = {G.E_1206, listed({Value((-0.22)), Value(0.4)}), Value(a2_58593)}; call(G.mid2_1204, undefined, t122610, uint32_t(3)); }), Value(((-0.35) * a2_58593))});
}
// function 34389
Value w8979(const Call& c) { (void)c;     Value a2_58819 = c[0]; Value b_58820 = c[1]; 
return add(Value((num(a2_58819) * 7.0)), b_58820);
}
// function 36922
Value w9011(const Call& c) { (void)c;     Value p_58960 = c[0]; 
return element(p_58960, 0.0);
}
// knee 37232
Value w9022(const Call& c) { (void)c;     Value r_59002 = c[0]; Value k_59003 = c[1]; Value s2_59004 = c[2]; 
return (less(r_59002, k_59003, 2) ? r_59002 : add(k_59003, Value(((num(r_59002) - num(k_59003)) * num(s2_59004)))));
}
// function 37722
Value w9092(const Call& c) { (void)c;     Value a2_59288 = c[0]; Value b_59289 = c[1]; 
return Value(({ Value t123862 = element(b_59289, 1.0); (num(t123862) - num(element(a2_59288, 1.0))); }));
}
// top 38358
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value K_59424 = c[0]; Value T5_59425 = c[1]; Value q2_59426 = c[2]; 
return (less(get(K_59424, NM(358), SITE(84193)), Value(0.3), 1) ? ({ const Value t124363 = K_59424; ({ const Value t124364[] = {({ const Value t124365 = T5_59425; ({ const Value t124366[] = {q2_59426}; invoke(t124365, NM(794), SITE(84188), t124366, uint32_t(1)); }); }), ({ const Value t124367 = T5_59425; ({ const Value t124368[] = {G.SNOW_1404}; invoke(t124367, NM(794), SITE(84189), t124368, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_59424, NM(358), SITE(84190))) * 1.3)))}; invoke(t124363, NM(264), SITE(84191), t124364, uint32_t(3)); }); }) : ({ const Value t124369 = T5_59425; ({ const Value t124370[] = {q2_59426}; invoke(t124369, NM(794), SITE(84192), t124370, uint32_t(1)); }); }));
}
// reedy 38833
Value w9177(const Call& c) { (void)c;     Value S37_59683 = c[0]; 
return Value(less(element(get(S37_59683, NM(13), SITE(84549)), 2.0), Value(120.0), 0));
}
// function 44215
static Sleeper g9328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60197 = c[0]; 
Value a2_60198 = ({ const Value t127164 = S37_60197; ({ const Value t127165[] = {TX(1240), TX(250)}; invoke(t127164, NM(1064), SITE(86214), t127165, uint32_t(2)); }); }); Value b_60199 = ({ const Value t127166 = S37_60197; ({ const Value t127167[] = {TX(1314), Value((num(get(S37_60197, NM(7), SITE(86215))) - 0.8)), get(S37_60197, NM(139), SITE(86216))}; invoke(t127166, NM(684), SITE(86217), t127167, uint32_t(3)); }); });
(void)({ const Value t127168 = get(S37_60197, NM(139), SITE(86218)); set(a2_60198, NM(139), t127168, SITE(86219)); t127168; });
{ double i_60200 = 0.0;
for (; (i_60200 < 5.0); (i_60200 = (i_60200 + 1.0))) {
{
(void)(co_await Each{({ const Value t127170 = a2_60198; ({ const Value t127171[] = {Value((num(({ Value t127172 = get(S37_60197, NM(7), SITE(86220)); add(t127172, Value((i_60200 * 0.5))); })) - 1.0)), get(S37_60197, NM(139), SITE(86221)), made(SHAPE(229), {Value(0.6)})}; invoke(t127170, NM(1062), SITE(86222), t127171, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127173 = a2_60198; ({ const Value t127174[] = {TX(1015), ({ const Value t127175 = S37_60197; ({ const Value t127176[] = {Value(3.0), Value(6.0)}; invoke(t127175, NM(146), SITE(86223), t127176, uint32_t(2)); }); }), made(SHAPE(257), {TX(1030), Value(1.0)})}; invoke(t127173, NM(1066), SITE(86224), t127174, uint32_t(3)); }); })});
if (truthy(({ const Value t127177 = S37_60197; ({ const Value t127178[] = {Value(0.4)}; invoke(t127177, NM(254), SITE(86225), t127178, uint32_t(1)); }); }))) {
(void)({ const Value t127179 = S37_60197; ({ const Value t127180[] = {TX(1030), Value((-24.0)), a2_60198}; invoke(t127179, NM(1048), SITE(86226), t127180, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t127181 = a2_60198; ({ const Value t127182[] = {TX(1086), Value(2.5)}; invoke(t127181, NM(1066), SITE(86227), t127182, uint32_t(2)); }); })});
(void)({ const bool t127183 = true; set(b_60199, NM(1070), Value(t127183), SITE(86228)); t127183; });
(void)(co_await Each{({ const Value t127184 = a2_60198; invoke(t127184, NM(476), SITE(86229), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44303
static Sleeper g9335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60220 = c[0]; 
Value o_60221 = ({ const Value t127333 = S37_60220; ({ const Value t127334[] = {TX(1008), ({ const Value t127335 = S37_60220; ({ const Value t127336[] = {TX(13), TX(9)}; invoke(t127335, NM(1063), SITE(86344), t127336, uint32_t(2)); }); })}; invoke(t127333, NM(1064), SITE(86345), t127334, uint32_t(2)); }); }); Value k_60222 = ({ const Value t127337[] = {S37_60220}; call(G.breed_1496, undefined, t127337, uint32_t(1)); }); Value d_60223 = ({ const Value t127338 = S37_60220; ({ const Value t127339[] = {k_60222, o_60221}; invoke(t127338, NM(1065), SITE(86346), t127339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127340 = o_60221; ({ const Value t127341[] = {Value(({ Value t127342 = get(S37_60220, NM(7), SITE(86347)); (num(t127342) - num(get(o_60221, NM(145), SITE(86348)))); })), get(S37_60220, NM(139), SITE(86349))}; invoke(t127340, NM(1062), SITE(86350), t127341, uint32_t(2)); }); })});
(void)({ const Value t127343 = TX(69); set(o_60221, NM(144), t127343, SITE(86351)); t127343; });
(void)(co_await Each{({ const Value t127344[] = {S37_60220, d_60223, ({ const Value t127345 = S37_60220; ({ const Value t127346[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127345, NM(1063), SITE(86352), t127346, uint32_t(3)); }); })}; call(G.sniff_6627, undefined, t127344, uint32_t(3)); })});
(void)({ const double t127347 = (-num(get(d_60223, NM(145), SITE(86353)))); set(d_60223, NM(145), Value(t127347), SITE(86354)); t127347; });
Value p_60224 = (co_await Each{({ const Value t127348[] = {S37_60220, d_60223, Value((truthy(({ const Value t127349 = G.SMALL2_1495; ({ const Value t127350[] = {k_60222}; invoke(t127349, NM(58), SITE(86355), t127350, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6629, undefined, t127348, uint32_t(3)); })});
(void)({ const Value t127351 = TX(70); set(o_60221, NM(144), t127351, SITE(86356)); t127351; });
if (!truthy((co_await Each{({ const Value t127352[] = {S37_60220, o_60221, p_60224, ({ const Value t127353 = S37_60220; ({ const Value t127354[] = {Value(0.72)}; invoke(t127353, NM(254), SITE(86357), t127354, uint32_t(1)); }); })}; call(G.pickup_6630, undefined, t127352, uint32_t(4)); })}))) {
{
Value w_60225 = ({ const Value t127355 = S37_60220; ({ const Value t127356[] = {({ const Value t127357 = S37_60220; ({ const Value t127358[] = {TX(995), TX(40), TX(1240)}; invoke(t127357, NM(1063), SITE(86358), t127358, uint32_t(3)); }); }), ({ const Value t127359 = S37_60220; ({ const Value t127360[] = {TX(13), TX(9)}; invoke(t127359, NM(1063), SITE(86359), t127360, uint32_t(2)); }); })}; invoke(t127355, NM(1064), SITE(86360), t127356, uint32_t(2)); }); });
(void)({ const Value t127361 = S37_60220; ({ const Value t127362[] = {({ const Value t127363 = o_60221; invoke(t127363, NM(581), SITE(86361), nullptr, uint32_t(0)); })}; invoke(t127361, NM(343), SITE(86362), t127362, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127364 = w_60225; ({ const Value t127365[] = {add(get(S37_60220, NM(7), SITE(86363)), Value(1.4)), get(S37_60220, NM(139), SITE(86364))}; invoke(t127364, NM(1062), SITE(86365), t127365, uint32_t(2)); }); })});
(void)({ const Value t127366 = w_60225; ({ const Value t127367[] = {o_60221}; invoke(t127366, NM(122), SITE(86366), t127367, uint32_t(1)); }); });
(void)({ const Value t127368 = S37_60220; ({ const Value t127369[] = {TX(1384), Value((-18.0)), w_60225}; invoke(t127368, NM(1048), SITE(86367), t127369, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127370 = w_60225; ({ const Value t127371[] = {TX(1256), Value(4.0)}; invoke(t127370, NM(1066), SITE(86368), t127371, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127372 = w_60225; ({ const Value t127373[] = {TX(1086), Value(3.0)}; invoke(t127372, NM(1066), SITE(86369), t127373, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127374 = w_60225; invoke(t127374, NM(581), SITE(86370), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t127375 = o_60221; ({ const Value t127376[] = {Value((equal(get(o_60221, NM(131), SITE(86371)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t127375, NM(581), SITE(86372), t127376, uint32_t(1)); }); })});
co_return undefined;
}
Value w9335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44397
static Sleeper g9341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60247 = c[0]; 
Value o_60248 = ({ const Value t127524 = S37_60247; ({ const Value t127525[] = {TX(1008)}; invoke(t127524, NM(1064), SITE(86486), t127525, uint32_t(1)); }); }); Value d_60249 = ({ const Value t127526 = S37_60247; ({ const Value t127527[] = {({ const Value t127528 = S37_60247; ({ const Value t127529[] = {TX(1288), TX(841), TX(1465), TX(1598)}; invoke(t127528, NM(1063), SITE(86487), t127529, uint32_t(4)); }); }), o_60248, made(SHAPE(232), {Value(false)})}; invoke(t127526, NM(1065), SITE(86488), t127527, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127530 = o_60248; ({ const Value t127531[] = {Value((num(get(S37_60247, NM(7), SITE(86489))) - 2.5)), get(S37_60247, NM(139), SITE(86490))}; invoke(t127530, NM(1062), SITE(86491), t127531, uint32_t(2)); }); })});
(void)({ const double t127532 = 1.0; set(o_60248, NM(145), Value(t127532), SITE(86492)); t127532; });
Value b_60250 = ({ const Value t127533 = S37_60247; ({ const Value t127534[] = {TX(1277), get(o_60248, NM(7), SITE(86493)), get(S37_60247, NM(139), SITE(86494))}; invoke(t127533, NM(684), SITE(86495), t127534, uint32_t(3)); }); });
{ double i_60251 = 0.0;
for (; ({ double t127538 = i_60251; less(Value(t127538), ({ const Value t127536 = S37_60247; ({ const Value t127537[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t127536, NM(1063), SITE(86496), t127537, uint32_t(3)); }); }), 0); }); (i_60251 = (i_60251 + 1.0))) {
{
(void)({ const bool t127539 = true; set(b_60250, NM(1093), Value(t127539), SITE(86497)); t127539; });
(void)({ const bool t127540 = true; set(d_60249, NM(1067), Value(t127540), SITE(86498)); t127540; });
(void)(co_await Each{({ const Value t127541 = o_60248; ({ const Value t127542[] = {TX(1267), Value(1.2), made(SHAPE(143), {TX(1277), TX(6976)})}; invoke(t127541, NM(1066), SITE(86499), t127542, uint32_t(3)); }); })});
(void)({ const bool t127543 = false; set(b_60250, NM(1093), Value(t127543), SITE(86500)); t127543; });
Value X_60252 = ({ Value t127546 = get(S37_60247, NM(7), SITE(86501)); add(t127546, ({ const Value t127544 = S37_60247; ({ const Value t127545[] = {Value(1.0), Value(3.0)}; invoke(t127544, NM(146), SITE(86502), t127545, uint32_t(2)); }); })); }); Value x02_60253 = get(o_60248, NM(7), SITE(86503));
(void)({ const Value t127547 = S37_60247; ({ const Value t127548[] = {({ const Value t127549 = Value(function(w9342, "", 0, {x02_60253, X_60252, b_60250}, 0)); call(t127549, undefined, nullptr, uint32_t(0)); })}; invoke(t127547, NM(343), SITE(86504), t127548, uint32_t(1)); }); });
(void)({ const Value t127550 = TX(1086); set(o_60248, NM(144), t127550, SITE(86505)); t127550; });
(void)(co_await Each{({ const Value t127551 = d_60249; ({ const Value t127552[] = {X_60252, Value((num(get(S37_60247, NM(139), SITE(86506))) - 0.05)), made(SHAPE(229), {Value(4.2)})}; invoke(t127551, NM(1062), SITE(86507), t127552, uint32_t(3)); }); })});
if (truthy(({ const Value t127553 = S37_60247; ({ const Value t127554[] = {Value(0.2)}; invoke(t127553, NM(254), SITE(86508), t127554, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127555[] = {S37_60247, d_60249, Value(2.0)}; call(G.sniff_6627, undefined, t127555, uint32_t(3)); })});
}
}
(void)({ const bool t127556 = true; set(b_60250, NM(1093), Value(t127556), SITE(86509)); t127556; });
(void)(co_await Each{({ const Value t127557 = d_60249; ({ const Value t127558[] = {add(get(o_60248, NM(7), SITE(86510)), Value(0.8)), Value((num(get(S37_60247, NM(139), SITE(86511))) - 0.05)), made(SHAPE(229), {Value(3.0)})}; invoke(t127557, NM(1062), SITE(86512), t127558, uint32_t(3)); }); })});
if (truthy(({ const Value t127559 = S37_60247; ({ const Value t127560[] = {Value(0.4)}; invoke(t127559, NM(254), SITE(86513), t127560, uint32_t(1)); }); }))) {
(void)({ const Value t127561[] = {S37_60247, d_60249, Value((-20.0))}; call(G.bark_1497, undefined, t127561, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t127562 = S37_60247; ({ const Value t127563[] = {Value(0.8)}; invoke(t127562, NM(1001), SITE(86514), t127563, uint32_t(1)); }); })});
}
} }
(void)({ const bool t127564 = true; set(b_60250, NM(1070), Value(t127564), SITE(86515)); t127564; });
(void)({ const bool t127565 = false; set(d_60249, NM(1067), Value(t127565), SITE(86516)); t127565; });
(void)(co_await Each{({ const Value t127566 = o_60248; invoke(t127566, NM(581), SITE(86517), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44408
static Sleeper g9342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_60253 = c.fn->held_()[0]; const Value X_60252 = c.fn->held_()[1]; const Value b_60250 = c.fn->held_()[2];  
double t_60254 = 0.0;
while ((t_60254 < 1.0)) {
{
(void)(t_60254 = ({ double t127567 = t_60254; (t127567 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t127569 = add(x02_60253, Value(({ double t127568 = (num(X_60252) - num(x02_60253)); (t127568 * Jmin(1.0, t_60254)); }))); set(b_60250, NM(7), t127569, SITE(86518)); t127569; });
(void)({ const double t127572 = (((({ double t127571 = (4.0 * t_60254); (t127571 * (1.0 - t_60254)); }) * 1.5) > 0.0) ? (({ double t127570 = (4.0 * t_60254); (t127570 * (1.0 - t_60254)); }) * 1.5) : 0.0); set(b_60250, NM(664), Value(t127572), SITE(86519)); t127572; });
}
}
(void)({ const double t127573 = 0.0; set(b_60250, NM(664), Value(t127573), SITE(86520)); t127573; });
co_return undefined;
}
Value w9342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46440
Value w9496(const Call& c) { (void)c;     Value a2_60732 = c[0]; 
return Value(((((!truthy(get(a2_60732, NM(1078), SITE(88330))) && !truthy(get(a2_60732, NM(458), SITE(88331)))) && !truthy(get(a2_60732, NM(1093), SITE(88332)))) && !truthy(get(a2_60732, NM(1070), SITE(88333)))) && less(get(a2_60732, NM(139), SITE(88334)), Value(24.0), 0)));
}
// deep4 46778
Value f9559(Value a2_60939, Value c2_60940, Value P15_60922, Value b_60936) { Globals& G = *now_; 
double X_60941 = ({ Value t130576 = add(a2_60939, P15_60922); (num(t130576) - num(get(b_60936, NM(7), SITE(88976)))); }); double Y_60942 = ({ double t130577 = (30.0 - num(c2_60940)); (t130577 - num(get(b_60936, NM(8), SITE(88977)))); });
return ({ const Value t130578[] = {Value(({ Value t130581 = ({ const Value t130579[] = {Value(({ double t130580 = (X_60941 * num(get(b_60936, NM(160), SITE(88978)))); (t130580 + (Y_60942 * num(get(b_60936, NM(78), SITE(88979))))); }))}; call(G.abs7_1532, undefined, t130579, uint32_t(1)); }); (num(t130581) - num(get(b_60936, NM(126), SITE(88980)))); })), Value(({ Value t130584 = ({ const Value t130582[] = {Value(({ double t130583 = (Y_60942 * num(get(b_60936, NM(160), SITE(88981)))); (t130583 - (X_60941 * num(get(b_60936, NM(78), SITE(88982))))); }))}; call(G.abs7_1532, undefined, t130582, uint32_t(1)); }); (num(t130584) - num(get(b_60936, NM(127), SITE(88983)))); }))}; call(G.max8_1531, undefined, t130578, uint32_t(2)); });
}
// word 48736
Value w9714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61872 = c[0]; Value far7_61873 = c[1]; 
for (Walk t132526(({ const Value t132527 = get(self, NM(942), SITE(90350)); invoke(t132527, NM(1333), SITE(90351), nullptr, uint32_t(0)); })); t132526.next();) { Value g_61874 = t132526.now();
{
double d_61875 = (({ Value t132528 = get(g_61874, NM(78), SITE(90352)); (num(t132528) - num(get(g_61874, NM(371), SITE(90353)))); }) - num(s2_61872));
if (((d_61875 < (((-num(get(g_61874, NM(371), SITE(90354)))) * 2.0) - 6.0)) || less(Value(d_61875), get(self, NM(219), SITE(90355)), 1))) {
continue;
}
Value N8_61876 = get(get(g_61874, NM(1130), SITE(90356)), NM(65), SITE(90357)); Value one9_61877 = get(get(g_61874, NM(1130), SITE(90358)), NM(764), SITE(90359));
if ((!truthy(get(g_61874, NM(136), SITE(90360))) && !truthy(get(g_61874, NM(1692), SITE(90361))))) {
{
if (truthy(({ const Value t132529 = get(g_61874, NM(499), SITE(90362)); truthy(t132529) ? t132529 : Value(less(get(g_61874, NM(153), SITE(90363)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t132531 = get(g_61874, NM(499), SITE(90364)); truthy(t132531) ? t132531 : ({ const bool t132530 = !truthy(get(g_61874, NM(136), SITE(90365))); !t132530 ? Value(t132530) : get(g_61874, NM(2076), SITE(90366)); }); }))) {
return (((d_61875 > (-4.0)) && (d_61875 < 60.0)) ? listed({TX(7073), TX(2858)}) : null);
}
if ((d_61875 < 45.0)) {
return ((std::fabs(num(get(self, NM(188), SITE(90369)))) < 2.0) ? listed({(truthy(get(g_61874, NM(1161), SITE(90367))) ? glue({N8_61876, TX(231), (truthy(one9_61877) ? TX(3075) : TX(7074)), TX(7075)}) : glue({N8_61876, TX(7076)})), TX(2858)}) : listed({glue({TX(7077), ({ const Value t132532 = N8_61876; invoke(t132532, NM(2058), SITE(90368), nullptr, uint32_t(0)); }), TX(7078)}), TX(2826)}));
}
return listed({glue({N8_61876, TX(7079), ({ const Value t132533[] = {Value(d_61875)}; call(far7_61873, undefined, t132533, uint32_t(1)); })}), ((d_61875 < ({ double t132535 = (std::fabs(num(get(self, NM(188), SITE(90370)))) * 5.0); (t132535 + (({ Value t132534 = get(self, NM(188), SITE(90371)); (num(t132534) * num(get(self, NM(188), SITE(90372)))); }) / 9.0)); })) ? TX(2826) : TX(5039))});
}
}
return null;
}
// function 49142
Value w9806(const Call& c) { (void)c;     Value i_61917 = c[0]; 
return Value(equal(get(i_61917, NM(57), SITE(90449)), TX(48)));
}
// section 49149
Value w9812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61923 = c[0]; 
Value i_61924 = add(({ const Value t132619[] = {Value((num(s2_61923) / G.G6_1598))}; call(G.floor4_1599, undefined, t132619, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t132620 = self; ({ const Value t132621[] = {i_61924}; invoke(t132620, NM(76), SITE(90457), t132621, uint32_t(1)); }); }), s2_61923, 1) || less(({ const Value t132622 = self; ({ const Value t132623[] = {Value(1.0), i_61924}; invoke(t132622, NM(203), SITE(90458), t132623, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_61924 = Value((num(i_61924) - 1.0)));
}
return i_61924;
}
// function 49204
Value w9825(const Call& c) { (void)c;      
return Value(1.8);
}
// free4 49254
Value w9839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_62059 = c[0]; Value b_62060 = c[1]; 
Value p_62061 = ({ const Value t132936 = self; ({ const Value t132937[] = {a2_62059}; invoke(t132936, NM(122), SITE(90652), t132937, uint32_t(1)); }); }); Value q2_62062 = ({ const Value t132938 = self; ({ const Value t132939[] = {b_62060}; invoke(t132938, NM(122), SITE(90653), t132939, uint32_t(1)); }); });
return (({ Value t132940 = get(p_62061, NM(214), SITE(90654)); equal(t132940, get(q2_62062, NM(214), SITE(90655))); }) ? p_62061 : null);
}
// bite 49471
Value w9878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62301 = c[0]; Value l_62302 = c[1]; Value d_62303 = c[2]; Value side7_62304 = c[3]; Value near13_62305 = c[4]; Value far7_62306 = c[5]; Value j_62307 = c[6]; Value u_62308 = c[7]; Value put7_62309 = c[8]; 
if (truthy(({ const bool t133308 = less(side7_62304, Value(0.0), 1); !t133308 ? Value(t133308) : ({ const Value t133306 = get(({ const Value t133304 = self; ({ const Value t133305[] = {Value(((num(j_62307) * G.CELL7_1594) + 1.0))}; invoke(t133304, NM(1399), SITE(90730), t133305, uint32_t(1)); }); }), NM(1085), SITE(90731)); ({ const Value t133307[] = {Value(function(w9879, "", 1, {X_62301, l_62302}, 2))}; invoke(t133306, NM(56), SITE(90732), t133307, uint32_t(1)); }); }); }))) {
return undefined;
}
Value n3_62310 = ({ const Value t133309[] = {Value(5.0), ({ const Value t133310[] = {Value((num(l_62302) / 0.5))}; call(G.round5_1600, undefined, t133310, uint32_t(1)); })}; call(G.max9_1602, undefined, t133309, uint32_t(2)); }); Value out10_62311 = Value(array()); Value back5_62312 = Value(array()); Value id_62313 = ({ const Value t133311[] = {Value((num(u_62308) * 9999.0))}; call(G.floor4_1599, undefined, t133311, uint32_t(1)); });
{ double i_62315 = 0.0;
for (; less(Value(i_62315), n3_62310, 2); (i_62315 = (i_62315 + 1.0))) {
{
Value s2_62316 = add(X_62301, Value(((num(l_62302) * i_62315) / num(n3_62310)))); Value e_62317 = (less(side7_62304, Value(0.0), 1) ? Value((num(({ const Value t133313[] = {s2_62316}; call(near13_62305, undefined, t133313, uint32_t(1)); })) - 0.02)) : add(({ const Value t133314[] = {s2_62316}; call(far7_62306, undefined, t133314, uint32_t(1)); }), Value(0.02))); double k_62318 = ({ double t133321 = (Jpow(num(({ const Value t133315[] = {Value(((M_PI * i_62315) / num(n3_62310)))}; call(G.sin8_1604, undefined, t133315, uint32_t(1)); })), 0.6) * num(d_62303)); (t133321 * ({ double t133320 = (0.5 + (0.35 * num(({ const Value t133316 = self; ({ const Value t133317[] = {Value(206.0), add(id_62313, j_62307), Value(i_62315)}; invoke(t133316, NM(203), SITE(90733), t133317, uint32_t(3)); }); })))); (t133320 + (0.6 * num(({ const Value t133318 = self; ({ const Value t133319[] = {Value(206.0), add(id_62313, j_62307), Value(double(i32(i_62315) >> (u32(2.0) & 31)))}; invoke(t133318, NM(203), SITE(90734), t133319, uint32_t(3)); }); })))); })); });
(void)({ const Value t133322 = out10_62311; ({ const Value t133323[] = {listed({s2_62316, e_62317})}; invoke(t133322, NM(2), SITE(90735), t133323, uint32_t(1)); }); });
if (truthy(({ const double t133324 = i_62315; !truthy(t133324) ? Value(t133324) : Value(less(Value(i_62315), n3_62310, 0)); }))) {
(void)({ const Value t133325 = back5_62312; ({ const Value t133326[] = {listed({s2_62316, add(e_62317, Value((num(side7_62304) * k_62318)))})}; invoke(t133325, NM(1116), SITE(90736), t133326, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133327[] = {({ Arr* t133328 = array(2); spread(t133328, out10_62311); spread(t133328, back5_62312); Value{t133328}; })}; call(put7_62309, undefined, t133327, uint32_t(1)); });
return undefined;
}
// function 49984
Value w9934(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_62639 = num(c.fn->held_()[0]); const Value W9_62634 = c.fn->held_()[1]; const Value s2_62638 = c.fn->held_()[2]; const Value ph_62636 = c.fn->held_()[3]; const Value bow4_62640 = c.fn->held_()[4]; const Value tilt2_62641 = c.fn->held_()[5]; const Value steps3_62642 = c.fn->held_()[6];  Value x_62643 = c[0]; Value y_62644 = c[1]; 
double u_62645 = ({ double t133844 = (num(x_62643) - mid5_62639); (t133844 / (num(W9_62634) * 0.5)); }); Value m3_62646 = ({ const Value t133845[] = {add(Value((num(x_62643) * 0.22)), s2_62638), Value(({ double t133846 = (num(y_62644) * 0.3); (t133846 + (num(ph_62636) * 0.01)); }))}; call(G.fb_1632, undefined, t133845, uint32_t(2)); }); Value n3_62647 = ({ const Value t133847[] = {({ Value t133848 = add(Value((num(x_62643) * 0.9)), s2_62638); add(t133848, Value((0.2 * num(m3_62646)))); }), Value((num(y_62644) * 1.1))}; call(G.fb_1632, undefined, t133847, uint32_t(2)); }); Value f3_62648 = ({ const Value t133849[] = {Value(({ double t133850 = (num(x_62643) * 2.6); (t133850 + (0.3 * num(n3_62647))); })), add(Value((num(y_62644) * 2.2)), s2_62638)}; call(G.fb_1632, undefined, t133849, uint32_t(2)); }); Value e_62649 = ({ const Value t133851[] = {Value((num(x_62643) * 6.5)), add(Value((num(y_62644) * 4.0)), s2_62638)}; call(G.fb_1632, undefined, t133851, uint32_t(2)); }); double base10_62650 = ({ double t133853 = ({ double t133852 = (0.44 - (num(bow4_62640) * Jpow(std::fabs(u_62645), 1.7))); (t133852 + (num(tilt2_62641) * u_62645)); }); (t133853 + (0.05 * num(m3_62646))); }); double rag_62651 = ({ double t133858 = ({ double t133855 = ({ double t133854 = (0.044 * num(n3_62647)); (t133854 + (0.04 * num(f3_62648))); }); (t133855 + (0.008 * num(e_62649))); }); (t133858 * (1.0 + (1.1 * num(({ const Value t133856[] = {Value((0.5 + (1.6 * num(({ const Value t133857[] = {add(Value((num(x_62643) * 0.35)), s2_62638), Value(3.3)}; call(G.fb_1632, undefined, t133857, uint32_t(2)); })))))}; call(G.clamp4_256, undefined, t133856, uint32_t(1)); }))))); }); double d_62652 = ((num(y_62644) - base10_62650) - rag_62651); Value t_62653 = ({ const Value t133859[] = {Value(((num(y_62644) - base10_62650) / Jmax(0.1, (0.92 - base10_62650))))}; call(G.clamp4_256, undefined, t133859, uint32_t(1)); }); double w_62654 = ({ double t133861 = ({ double t133860 = (((num(steps3_62642) * M_PI) * 2.0) * Jpow(num(t_62653), 0.8)); (t133860 + (1.8 * num(m3_62646))); }); (t133861 + (0.8 * num(n3_62647))); }); double step4_62655 = (0.5 + (0.5 * std::sin(w_62654)));
(void)(G.A_1634 = Value((({ Value t133865 = ({ const Value t133862[] = {Value(d_62652), Value((-0.03)), Value(0.06)}; call(G.ease_259, undefined, t133862, uint32_t(3)); }); (num(t133865) * (1.0 - num(({ const Value t133863[] = {({ Value t133864 = add(y_62644, Value((0.1 * num(m3_62646)))); add(t133864, Value((0.05 * num(n3_62647)))); }), Value(0.62), Value(0.98)}; call(G.ease_259, undefined, t133863, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_62655)))));
(void)(G.A_1634 = Value(({ Value t133871 = G.A_1634; Jmax(num(t133871), ({ double t133870 = ({ double t133868 = (0.3 * num(({ const Value t133866[] = {Value(d_62652), Value((-0.16)), Value(0.02)}; call(G.ease_259, undefined, t133866, uint32_t(3)); }))); (t133868 * num(({ const Value t133867[] = {Value((0.4 + (1.6 * num(f3_62648))))}; call(G.clamp4_256, undefined, t133867, uint32_t(1)); }))); }); (t133870 * (1.0 - num(({ const Value t133869[] = {y_62644, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t133869, uint32_t(3)); })))); })); })));
(void)(G.H2_1635 = Value(({ double t133873 = ({ double t133872 = ((0.055 * step4_62655) * (1.0 - (0.5 * num(t_62653)))); (t133872 + (0.02 * num(n3_62647))); }); (t133873 + (0.012 * num(f3_62648))); })));
(void)(G.O_1636 = ({ const Value t133874[] = {Value(({ double t133878 = (({ double t133877 = (1.05 - (0.8 * num(({ const Value t133875[] = {t_62653, Value(0.06), Value(0.4)}; call(G.ease_259, undefined, t133875, uint32_t(3)); })))); (t133877 + (0.5 * num(({ const Value t133876[] = {t_62653, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t133876, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_62655))); (t133878 + (0.12 * num(n3_62647))); }))}; call(G.clamp4_256, undefined, t133874, uint32_t(1)); }));
return undefined;
}
// function 50105
Value w9947(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_62819 = c.fn->held_()[0]; const Value a2_62823 = c.fn->held_()[1]; const Value s2_62825 = c.fn->held_()[2]; const Value w_62824 = c.fn->held_()[3]; const Value ph_62821 = c.fn->held_()[4]; const Value old3_62826 = c.fn->held_()[5];  Value x_62827 = c[0]; Value y_62828 = c[1]; 
double u_62829 = (num(x_62827) / num(W9_62819)); double c2_62830 = ({ double t134080 = (0.5 + (((num(a2_62823) * (num(x_62827) - (num(W9_62819) / 2.0))) / num(W9_62819)) * 4.0)); (t134080 + (0.02 * num(({ const Value t134079[] = {add(Value((num(x_62827) * 0.1)), s2_62825), Value(0.3)}; call(G.fb_1632, undefined, t134079, uint32_t(2)); })))); }); double k_62831 = (num(w_62824) * num(({ const Value t134081[] = {Value(0.45), Value(1.2), Value(u_62829)}; call(G.mix3_257, undefined, t134081, uint32_t(3)); }))); double v_62832 = ((num(y_62828) - c2_62830) / k_62831); Value t_62833 = ({ const Value t134082[] = {add(Value((num(x_62827) * 0.9)), s2_62825), Value(({ double t134083 = (num(y_62828) * 1.2); (t134083 + (num(ph_62821) * 0.01)); }))}; call(G.fb_1632, undefined, t134082, uint32_t(2)); }); double b_62834 = std::exp((((-v_62832) * v_62832) * ((v_62832 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1634 = ({ const Value t134084[] = {Value(({ double t134092 = ({ double t134088 = ({ double t134086 = (b_62834 * (1.0 + ((1.1 * num(old3_62826)) * num(t_62833)))); (t134086 * num(({ const Value t134085[] = {Value(u_62829), Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t134085, uint32_t(3)); }))); }); (t134088 * (1.0 - num(({ const Value t134087[] = {Value(u_62829), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t134087, uint32_t(3)); })))); }); (t134092 * (1.0 - ({ double t134091 = (0.7 * num(old3_62826)); (t134091 * num(({ const Value t134089[] = {({ const Value t134090[] = {add(Value((num(x_62827) * 0.16)), s2_62825), Value(0.7)}; call(G.fb_1632, undefined, t134090, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t134089, uint32_t(3)); }))); }))); }))}; call(G.clamp4_256, undefined, t134084, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.15 * (1.0 - b_62834))));
return undefined;
}
// function 50196
Value w9963(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62959 = num(c.fn->held_()[0]); const double sa_62960 = num(c.fn->held_()[1]); const Value s0_62961 = c.fn->held_()[2]; const Value s1_62962 = c.fn->held_()[3]; const Value ph_62955 = c.fn->held_()[4]; const Value torn_62963 = c.fn->held_()[5]; const Value p_62957 = c.fn->held_()[6]; const Value gap3_62964 = c.fn->held_()[7];  Value U2_62965 = c[0]; Value Z6_62966 = c[1]; Value lod_62967 = c[2]; 
double x_62968 = ({ double t134216 = (num(U2_62965) * ca_62959); (t134216 + (num(Z6_62966) * sa_62960)); }); double y_62969 = ({ double t134217 = ((-num(U2_62965)) * sa_62960); (t134217 + (num(Z6_62966) * ca_62959)); }); Value m3_62970 = ({ const Value t134218[] = {add(Value((x_62968 * 0.05)), s0_62961), ({ Value t134219 = add(Value((y_62969 * 0.05)), s1_62962); add(t134219, Value((num(ph_62955) * 0.005))); })}; call(G.fb_1632, undefined, t134218, uint32_t(2)); }); double w_62971 = (0.1 * num(m3_62970)); Value n3_62972 = ({ const Value t134220[] = {add(add(Value(((x_62968 * 0.125) * num(torn_62963))), s1_62962), Value(w_62971)), Value(((y_62969 * 0.135) + w_62971))}; call(G.fb_1632, undefined, t134220, uint32_t(2)); }); Value g_62973 = ({ const Value t134221[] = {({ Value t134222 = add(add(Value((x_62968 * 0.15)), s0_62961), Value((0.5 * w_62971))); add(t134222, Value((0.06 * num(n3_62972)))); }), ({ Value t134223 = add(Value((y_62969 * 0.17)), s1_62962); add(t134223, Value((0.06 * num(n3_62972)))); })}; call(G.wo_1633, undefined, t134221, uint32_t(2)); }); Value g2_62974 = ({ const Value t134224[] = {({ Value t134225 = add(Value((x_62968 * 0.36)), s1_62962); add(t134225, Value((0.05 * num(n3_62972)))); }), ({ Value t134226 = add(Value((y_62969 * 0.4)), s0_62961); add(t134226, Value((0.05 * num(n3_62972)))); })}; call(G.wo_1633, undefined, t134224, uint32_t(2)); }); Value f3_62975 = ({ const Value t134227[] = {Value(((x_62968 * 0.44) + (0.12 * num(n3_62972)))), add(Value((y_62969 * 0.52)), s0_62961)}; call(G.fb_1632, undefined, t134227, uint32_t(2)); }); Value e_62976 = ({ const Value t134228[] = {add(Value((x_62968 * 1.25)), s1_62962), Value((y_62969 * 1.5))}; call(G.fb_1632, undefined, t134228, uint32_t(2)); }); double d_62977 = ({ double t134237 = ({ double t134235 = ({ double t134229 = (truthy(get(p_62957, NM(690), SITE(90863))) ? 0.66 : 0.56); (t134229 + (1.15 * num(m3_62970))); }); (t134235 + ({ double t134234 = ({ double t134232 = ({ double t134230 = (0.66 * num(n3_62972)); (t134230 + (0.72 * (num(g_62973) - 0.52))); }); (t134232 + ({ double t134231 = (0.26 * num(lod_62967)); (t134231 * (num(g2_62974) - 0.5)); })); }); (t134234 * num(({ const Value t134233[] = {Value(0.45), Value(1.0), lod_62967}; call(G.mix3_257, undefined, t134233, uint32_t(3)); }))); })); }); (t134237 + ((({ double t134236 = (0.22 * num(f3_62975)); (t134236 + ((0.09 * num(e_62976)) * num(lod_62967))); }) * num(lod_62967)) * num(lod_62967))); });
Value k_62978 = Value(1.0);
if (truthy(get(p_62957, NM(690), SITE(90864)))) {
{
double t_62979 = (1.0 / num(Z6_62966));
(void)(k_62978 = ({ const Value t134238[] = {Value(({ double t134243 = ({ double t134241 = ({ double t134240 = (t_62979 - num(get(p_62957, NM(690), SITE(90865)))); (t134240 - (0.06 * num(({ const Value t134239[] = {Value((((num(U2_62965) * t_62979) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1632, undefined, t134239, uint32_t(2)); })))); }); (t134241 - (0.016 * num(n3_62972))); }); (t134243 - (({ double t134242 = (0.02 * num(f3_62975)); (t134242 + (0.012 * num(e_62976))); }) * num(lod_62967))); })), Value((-0.006)), Value(0.034)}; call(G.ease_259, undefined, t134238, uint32_t(3)); }));
}
}
(void)(G.A_1634 = Value(({ Value t134248 = ({ const Value t134244[] = {Value(({ Value t134247 = ({ const Value t134245[] = {Value(d_62977), Value((num(gap3_62964) - 0.16)), add(gap3_62964, Value(0.34))}; call(G.ease_259, undefined, t134245, uint32_t(3)); }); (num(t134247) * (0.6 + (0.4 * num(({ const Value t134246[] = {Value(d_62977), Value(0.15), Value(0.62)}; call(G.ease_259, undefined, t134246, uint32_t(3)); }))))); }))}; call(G.clamp4_256, undefined, t134244, uint32_t(1)); }); (num(t134248) * num(k_62978)); })));
(void)(G.H2_1635 = Value(((0.16 * d_62977) * num(lod_62967))));
(void)(G.O_1636 = ({ const Value t134249[] = {({ Value t134251 = ({ const Value t134250[] = {Value(d_62977), Value(0.1), Value(0.92)}; call(G.ease_259, undefined, t134250, uint32_t(3)); }); add(t134251, Value(((0.1 * num(f3_62975)) * num(lod_62967)))); })}; call(G.clamp4_256, undefined, t134249, uint32_t(1)); }));
return undefined;
}
// pick 51593
Value w10018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_63250 = c[0]; 
double r_63251 = ({ Value t134964 = ({ const Value t134961 = self; invoke(t134961, NM(1305), SITE(91585), nullptr, uint32_t(0)); }); (num(t134964) * num(({ const Value t134962 = l_63250; ({ const Value t134963[] = {Value(function(w10019, "", 2, {}, 2)), Value(0.0)}; invoke(t134962, NM(470), SITE(91586), t134963, uint32_t(2)); }); }))); });
for (Walk t134965(l_63250); t134965.next();) { Value e_63254 = t134965.now();
if (((r_63251 = ({ double t134966 = r_63251; (t134966 - num(element(e_63254, 1.0))); })) <= 0.0)) {
return element(e_63254, 0.0);
}
}
return ({ Value t134968; t134968 = ({ const Value t134969 = element(l_63250, 0.0); if (t134969.none()) goto L134967; element(t134969, 0.0); }); L134967: t134968; });
}
// add10 51600
Value f10021(Value k_63259, double w_63260, Value l_63255) { 
return ({ const Value t134980 = l_63255; ({ const Value t134981[] = {listed({k_63259, Value(w_63260)})}; invoke(t134980, NM(2), SITE(91597), t134981, uint32_t(1)); }); });
}
// low9 51757
Value w10034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_63307 = num(c.fn->held_()[0]);  Value j_63311 = c[0]; 
Value v_63312 = ({ const Value t135262 = get(self, NM(2977), SITE(91824)); ({ const Value t135263[] = {j_63311}; invoke(t135262, NM(197), SITE(91825), t135263, uint32_t(1)); }); });
if (({ Value t135264 = v_63312; equal(t135264, ({ 0.0; undefined; })); })) {
{
(void)(v_63312 = Value(1000000000.0));
{ double q2_63313 = (-3000.0);
for (; (q2_63313 <= 3000.0); (void)(q2_63313 = (q2_63313 + 150.0))) {
(void)(v_63312 = Value(({ Value t135269 = v_63312; Jmin(num(t135269), num(({ const Value t135266 = get(self, NM(150), SITE(91826)); ({ const Value t135267[] = {Value(({ double t135268 = (num(j_63311) * G17_63307); (t135268 + q2_63313); }))}; invoke(t135266, NM(42), SITE(91827), t135267, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2977), SITE(91828)), NM(198), SITE(91829)), Value(300.0), 1)) {
(void)({ const Value t135270 = get(self, NM(2977), SITE(91830)); invoke(t135270, NM(199), SITE(91831), nullptr, uint32_t(0)); });
}
(void)({ const Value t135271 = get(self, NM(2977), SITE(91832)); ({ const Value t135272[] = {j_63311, v_63312}; invoke(t135271, NM(200), SITE(91833), t135272, uint32_t(2)); }); });
}
}
return v_63312;
}
// hitch 53046
Value w10132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63826 = c[0]; Value out10_63827 = c[1]; 
const Value t137114 = K_63826; needObject(t137114); Value here3_63828 = get(t137114, NM(151), SITE(93350));
if (truthy(({ const bool t137115 = !less(get(here3_63828, NM(2974), SITE(93351)), Value(1.4), 1); t137115 ? Value(t137115) : get(K_63826, NM(441), SITE(93352)); }))) {
return undefined;
}
double G17_63829 = 5200.0; Value S37_63830 = get(get(self, NM(4), SITE(93353)), NM(137), SITE(93354));
{ Box* i_63831 = box(Value(std::floor(((num(get(K_63826, NM(148), SITE(93355))) - 5.0) / G17_63829))));
for (bool t137116 = false;; t137116 = true) { if (t137116) { i_63831 = box(i_63831->v); (i_63831->v = Value((num(i_63831->v) + 1.0)));
 } if (!({ Value t137117 = i_63831->v; less(t137117, Value(std::floor((num(add(get(K_63826, NM(149), SITE(93356)), Value(5.0))) / G17_63829))), 2); })) break;
{
double X_63832 = (num(({ Value t137119 = add(i_63831->v, Value(0.2)); add(t137119, Value((0.6 * num(({ const Value t137118[] = {S37_63830, Value(1340.0), i_63831->v}; call(G.hash_260, undefined, t137118, uint32_t(3)); }))))); })) * G17_63829);
if (((((X_63832 < (num(get(K_63826, NM(148), SITE(93357))) - 3.0)) || less(Value(X_63832), add(get(K_63826, NM(149), SITE(93358)), Value(3.0)), 1)) || less(({ const Value t137120[] = {S37_63830, Value(1341.0), i_63831->v}; call(G.hash_260, undefined, t137120, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t137121 = K_63826; ({ const Value t137122[] = {Value(X_63832), Value(40.0)}; invoke(t137121, NM(332), SITE(93359), t137122, uint32_t(2)); }); })))) {
continue;
}
Value z_63833 = add(get(K_63826, NM(1510), SITE(93360)), Value(1.6));
(void)({ const Value t137123 = out10_63827; ({ const Value t137124[] = {listed({z_63833, Value(function(w10133, "", 0, {K_63826, z_63833, here3_63828, Value(X_63832), S37_63830, Value(reinterpret_cast<uint64_t>(i_63831), 0), self}, 2))})}; invoke(t137123, NM(2), SITE(93361), t137124, uint32_t(1)); }); });
}
} }
return undefined;
}
// dress 53390
Value w10161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64038 = c[0]; Value X_64039 = c[1]; Value o_64040 = c[2]; 
return ({ const Value t137581 = get(self, NM(595), SITE(93751)); ({ const Value t137582[] = {o_64040, X_64039, K_64038}; invoke(t137581, NM(1481), SITE(93752), t137582, uint32_t(3)); }); });
}
// function 54574
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65006 = c[0]; 
{ double n3_65007 = 0.0;
for (; (n3_65007 < 6.0); (n3_65007 = (n3_65007 + 1.0))) {
(void)({ const Value t139259 = p2_65006; ({ const Value t139260[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139261 = n3_65007; (t139261 * G.TAU29_1756); }) / 6.0)) * 0.04)), Value((std::sin((({ double t139262 = n3_65007; (t139262 * G.TAU29_1756); }) / 6.0)) * 0.04))})}), TX(3828), Value(0.008)}; invoke(t139259, NM(204), SITE(95091), t139260, uint32_t(3)); }); });
} }
return undefined;
}
// haze 55980
Value w10396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65493 = c[0]; Value s2_65494 = c[1]; 
const Value t140550 = K_65493; needObject(t140550); Value L3_65495 = get(t140550, NM(192), SITE(95846)); Value mixc17_65496 = get(t140550, NM(264), SITE(95847)); Value world_65497 = get(t140550, NM(150), SITE(95848)); Value t_65498 = ({ const Value t140551[] = {get(world_65497, NM(79), SITE(95849)), ({ const Value t140552 = world_65497; ({ const Value t140553[] = {s2_65494}; invoke(t140552, NM(433), SITE(95850), t140553, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140551, uint32_t(2)); });
return ({ const Value t140554[] = {({ const Value t140555[] = {({ const Value t140556 = L3_65495; ({ const Value t140557[] = {({ const Value t140558 = t_65498; ({ const Value t140559[] = {Value(function(w10397, "", 2, {}, 2))}; invoke(t140558, NM(16), SITE(95851), t140559, uint32_t(1)); }); })}; invoke(t140556, NM(297), SITE(95852), t140557, uint32_t(1)); }); }), get(L3_65495, NM(303), SITE(95853)), Value(0.07)}; call(mixc17_65496, undefined, t140555, uint32_t(3)); }), ({ const Value t140560 = t_65498; ({ const Value t140561[] = {Value(function(w10398, "", 1, {}, 2))}; invoke(t140560, NM(16), SITE(95854), t140561, uint32_t(1)); }); }), Value((0.7 * num(get(L3_65495, NM(224), SITE(95855)))))}; call(mixc17_65496, undefined, t140554, uint32_t(3)); });
}
// kept4 57302
Value w10460(const Call& c) { (void)c;     Value K_65778 = c[0]; Value key7_65779 = c[1]; Value x_65780 = c[2]; Value y_65781 = c[3]; Value m3_65782 = c[4]; Value box10_65783 = c[5]; Value paint4_65784 = c[6]; Value mk_65785 = c[7]; 
return (truthy(get(K_65778, NM(673), SITE(96113))) ? ({ const Value t141018 = K_65778; ({ const Value t141019[] = {key7_65779, x_65780, y_65781, m3_65782, box10_65783, paint4_65784, mk_65785}; invoke(t141018, NM(673), SITE(96112), t141019, uint32_t(7)); }); }) : ({ const Value t141020[] = {K_65778, ({ const Value t141021[] = {K_65778}; call(mk_65785, undefined, t141021, uint32_t(1)); })}; call(paint4_65784, undefined, t141020, uint32_t(2)); }));
}
// airOf 58303
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value place9_66300 = c[0]; Value open11_66301 = c[1]; 
Value o_66302 = ({ Obj* t142126 = object(2); copyInto(t142126, place9_66300); t142126->put(NM(482), ({ 0.0; undefined; })); Value{t142126}; });
for (Walk t142127(G.AIRS_2028); t142127.next();) { Value k_66303 = t142127.now();
if (({ Value t142128 = element(open11_66301, k_66303); !equal(t142128, ({ 0.0; undefined; })); })) {
(void)({ const Value t142129 = element(open11_66301, k_66303); put(o_66302, k_66303, t142129); t142129; });
}
}
return o_66302;
}
// afloat2 62919
Value w10546(const Call& c) { Globals& G = *now_; (void)c;     Value K_66312 = c[0]; Value i_66313 = c[1]; Value T5_66314 = c[2]; Value v_66315 = c[3]; Value way3_66316 = c[4]; Value t142142 = c[5]; if (t142142.undef()) t142142 = get(i_66313, NM(139), SITE(96828)); Value z_66317 = t142142; 
Value R5_66318 = ({ const Value t142143[] = {K_66312}; call(G.river3_2033, undefined, t142143, uint32_t(1)); });
if (!truthy(R5_66318)) {
return null;
}
double dir_66319 = (less(({ const Value t142144 = T5_66314; ({ const Value t142145[] = {Value(2.0)}; invoke(t142144, NM(158), SITE(96829), t142145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_66320 = ({ Value t142149 = get(i_66313, NM(78), SITE(96830)); add(t142149, (truthy(v_66315) ? ({ const Value t142146[] = {K_66312, way3_66316, v_66315, ({ const Value t142147 = T5_66314; ({ const Value t142148[] = {Value(3.0)}; invoke(t142147, NM(158), SITE(96831), t142148, uint32_t(1)); }); }), Value(dir_66319)}; call(G.run_466, undefined, t142146, uint32_t(5)); }) : Value(0.0))); }); Value deep4_66321 = ({ const Value t142150[] = {Value(({ Value t142153 = get(R5_66318, NM(449), SITE(96832)); (num(t142153) - num(({ const Value t142151 = get(K_66312, NM(79), SITE(96833)); ({ const Value t142152[] = {x_66320, z_66317}; invoke(t142151, NM(54), SITE(96834), t142152, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_259, undefined, t142150, uint32_t(3)); }); double m3_66322 = ({ Value t142154 = get(K_66312, NM(202), SITE(96835)); (num(t142154) / num(add(z_66317, get(K_66312, NM(314), SITE(96836))))); }); Value X_66323 = ({ const Value t142155 = K_66312; ({ const Value t142156[] = {x_66320, z_66317}; invoke(t142155, NM(323), SITE(96837), t142156, uint32_t(2)); }); });
if (less(deep4_66321, Value(0.03), 0)) {
return null;
}
(void)({ const Value t142157 = get(K_66312, NM(160), SITE(96838)); const Value t142159 = get(t142157, NM(30), SITE(96839)); const double t142160 = (num(t142159) * num(deep4_66321)); set(t142157, NM(30), Value(t142160), SITE(96840)); t142160; });
return made(SHAPE(1643), {Value(dir_66319), X_66323, Value(m3_66322), ({ Obj* t142161 = object(4); copyInto(t142161, T5_66314); t142161->put(NM(114), X_66323); t142161->put(NM(8), ({ const Value t142162 = K_66312; ({ const Value t142163[] = {get(R5_66318, NM(449), SITE(96841)), z_66317}; invoke(t142162, NM(324), SITE(96842), t142163, uint32_t(2)); }); })); t142161->put(NM(265), Value(m3_66322)); Value{t142161}; })});
}
// r 63773
Value w10615(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66891 = c.fn->held_()[0];  Value n3_66892 = c[0]; 
return ({ const Value t143737[] = {seed2_66891, n3_66892}; call(G.hash_260, undefined, t143737, uint32_t(2)); });
}
// out3 63775
Value w10617(const Call& c) { (void)c;     Value K_66894 = c[0]; 
return Value((less(get(get(K_66894, NM(151), SITE(97790)), NM(134), SITE(97791)), Value(0.3), 0) && less(get(get(K_66894, NM(192), SITE(97792)), NM(378), SITE(97793)), Value((-14.0)), 1)));
}
// engadin 64416
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_67306 = c[0]; Value x_67307 = c[1]; Value y_67308 = c[2]; Value m3_67309 = c[3]; Value o_67310 = c[4]; 
Value r_67311 = Value(function(w10707, "r", 1, {o_67310}, 2)); Value P15_67312 = f139(K_67306, made(SHAPE(38), {x_67307, y_67308, m3_67309, ({ const Value t144664[] = {K_67306}; call(G.near_530, undefined, t144664, uint32_t(1)); }), get(K_67306, NM(269), SITE(98354)), r_67311}), undefined); Value w_67313 = get(o_67310, NM(4), SITE(98355)); double H6_67314 = (8.6 + (2.4 * num(f10707(Value(1.0), o_67310)))); Value wall5_67315 = ({ Value t144665 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t144665, double(i32((num(f10707(Value(2.0), o_67310)) * 4.0)) | i32(0.0))); }); Value dark5_67316 = ({ const Value t144666 = wall5_67315; ({ const Value t144667[] = {Value(function(w10708, "", 1, {}, 2))}; invoke(t144666, NM(16), SITE(98356), t144667, uint32_t(1)); }); }); double rise_67317 = (num(w_67313) * 0.2);
(void)({ const Value t144668 = P15_67312; ({ const Value t144669[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_67314)}), listed({Value((num(w_67313) / 2.0)), Value((H6_67314 + rise_67317))}), listed({w_67313, Value(H6_67314)}), listed({w_67313, Value((-0.3))})}), wall5_67315}; invoke(t144668, NM(275), SITE(98357), t144669, uint32_t(2)); }); });
if (less(m3_67309, Value(3.0), 1)) {
{
Value l_67323 = Value(array());
for (Walk t144670(listed({Value(0.35), Value((num(w_67313) - 1.25))})); t144670.next();) { Value a3_67324 = t144670.now();
{ double e_67325 = 0.0;
for (; (e_67325 < ((H6_67314 / 0.9) - 1.0)); (e_67325 = (e_67325 + 1.0))) {
{
(void)({ const Value t144672 = l_67323; ({ const Value t144673[] = {listed({listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((1.2 + (e_67325 * 0.9)))}), listed({a3_67324, Value((1.2 + (e_67325 * 0.9)))}), listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))})}), listed({listed({a3_67324, Value((0.3 + (e_67325 * 0.9)))}), listed({add(a3_67324, Value(0.9)), Value((1.2 + (e_67325 * 0.9)))})})}; invoke(t144672, NM(2), SITE(98358), t144673, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t144674 = P15_67312; ({ const Value t144675[] = {l_67323, dark5_67316, Value(0.8)}; invoke(t144674, NM(276), SITE(98359), t144675, uint32_t(3)); }); });
(void)({ const Value t144676 = P15_67312; ({ const Value t144677[] = {listed({({ const Value t144678 = global(NM(175), SITE(98360)); ({ const Value t144679[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10709, "", 2, {w_67313, Value(H6_67314)}, 2))}; invoke(t144678, NM(131), SITE(98361), t144679, uint32_t(2)); }); })}), dark5_67316, Value(0.9)}; invoke(t144676, NM(276), SITE(98362), t144677, uint32_t(3)); }); });
(void)({ const Value t144680 = P15_67312; ({ const Value t144681[] = {Value((num(w_67313) / 2.0)), Value((H6_67314 + (rise_67317 * 0.3))), Value(0.75), null}; invoke(t144680, NM(262), SITE(98363), t144681, uint32_t(4)); }); });
(void)({ const Value t144682 = P15_67312; ({ const Value t144683[] = {({ const Value t144684 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144685[] = {Value(function(w10710, "", 1, {w_67313, Value(H6_67314), Value(rise_67317)}, 2))}; invoke(t144684, NM(16), SITE(98364), t144685, uint32_t(1)); }); }), dark5_67316, Value(0.8)}; invoke(t144682, NM(276), SITE(98365), t144683, uint32_t(3)); }); });
}
}
double nx_67318 = Jmax(3.0, Jround((num(w_67313) / 3.2))); double d_67319 = ((num(w_67313) - 3.0) / nx_67318);
{ double f3_67329 = 0.0;
for (; (f3_67329 < 3.0); (f3_67329 = (f3_67329 + 1.0))) {
{ double e_67330 = 0.0;
for (; (e_67330 < nx_67318); (e_67330 = (e_67330 + 1.0))) {
{
if (truthy(({ const bool t144690 = !truthy(f3_67329); !t144690 ? Value(t144690) : ({ const bool t144689 = (e_67330 == 1.0); t144689 ? Value(t144689) : ({ const bool t144688 = (e_67330 == (nx_67318 - 1.0)); !t144688 ? Value(t144688) : get(o_67310, NM(388), SITE(98366)); }); }); }))) {
continue;
}
double a3_67331 = (1.5 + (d_67319 * (e_67330 + 0.5))); double b_67332 = (1.1 + (f3_67329 * 2.75));
(void)({ const Value t144691 = P15_67312; ({ const Value t144692[] = {listed({listed({Value((a3_67331 - 0.85)), Value((b_67332 - 0.3))}), listed({Value((a3_67331 - 0.85)), Value((b_67332 + 1.35))}), listed({Value((a3_67331 + 0.85)), Value((b_67332 + 1.35))}), listed({Value((a3_67331 + 0.85)), Value((b_67332 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_67309, Value(3.0), 1))}; invoke(t144691, NM(275), SITE(98367), t144692, uint32_t(3)); }); });
(void)({ const Value t144693 = P15_67312; ({ const Value t144694[] = {listed({listed({Value((a3_67331 - 0.85)), Value((b_67332 - 0.3))}), listed({Value((a3_67331 - 0.48)), Value(b_67332)}), listed({Value((a3_67331 - 0.48)), Value((b_67332 + 1.05))}), listed({Value((a3_67331 - 0.85)), Value((b_67332 + 1.35))})}), dark5_67316, Value(false)}; invoke(t144693, NM(275), SITE(98368), t144694, uint32_t(3)); }); });
(void)({ const Value t144695 = P15_67312; ({ const Value t144696[] = {Value((a3_67331 - 0.48)), Value(b_67332), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t144698 = ({ Value t144697 = get(o_67310, NM(137), SITE(98369)); add(t144697, Value((f3_67329 * 9.0))); }); add(t144698, Value(e_67330)); })}; invoke(t144695, NM(284), SITE(98370), t144696, uint32_t(9)); }); });
if (truthy(({ const Value t144702 = ({ const Value t144700 = ({ const double t144699 = f3_67329; !truthy(t144699) ? Value(t144699) : Value(less(get(K_67306, NM(358), SITE(98371)), Value(0.3), 0)); }); !truthy(t144700) ? t144700 : Value(less(get(get(K_67306, NM(192), SITE(98372)), NM(293), SITE(98373)), Value(0.1), 1)); }); !truthy(t144702) ? t144702 : Value(less(f10707(Value(({ double t144701 = (20.0 + e_67330); (t144701 + (f3_67329 * 9.0)); })), o_67310), Value(0.5), 0)); }))) {
(void)({ const Value t144703 = P15_67312; ({ const Value t144704[] = {Value((a3_67331 - 0.6)), Value((b_67332 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t144703, NM(113), SITE(98374), t144704, uint32_t(6)); }); });
}
}
} }
} }
double a2_67320 = (1.5 + (d_67319 * 1.5));
(void)({ const Value t144705 = P15_67312; ({ const Value t144706[] = {listed({listed({Value((a2_67320 - 1.3)), Value(0.0)}), listed({Value((a2_67320 - 1.3)), Value(2.1)}), listed({Value((a2_67320 - 0.8)), Value(2.9)}), listed({Value(a2_67320), Value(3.2)}), listed({Value((a2_67320 + 0.8)), Value(2.9)}), listed({Value((a2_67320 + 1.3)), Value(2.1)}), listed({Value((a2_67320 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t144705, NM(275), SITE(98375), t144706, uint32_t(2)); }); });
(void)({ const Value t144707 = P15_67312; ({ const Value t144708[] = {listed({listed({listed({Value(a2_67320), Value(0.0)}), listed({Value(a2_67320), Value(3.2)})})}), get(P15_67312, NM(269), SITE(98376)), Value(0.9)}; invoke(t144707, NM(276), SITE(98377), t144708, uint32_t(3)); }); });
(void)({ const Value t144709 = P15_67312; ({ const Value t144710[] = {listed({listed({Value((-1.0)), Value((H6_67314 - (1.0 * 0.4)))}), listed({Value((num(w_67313) / 2.0)), Value(((H6_67314 + rise_67317) + 0.1))}), listed({add(w_67313, Value(1.0)), Value((H6_67314 - 0.4))}), listed({add(w_67313, Value(1.0)), Value(H6_67314)}), listed({Value((num(w_67313) / 2.0)), Value(((H6_67314 + rise_67317) + 0.6))}), listed({Value((-1.0)), Value(H6_67314)})}), ({ const Value t144711 = P15_67312; ({ const Value t144712[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t144711, NM(279), SITE(98378), t144712, uint32_t(1)); }); })}; invoke(t144709, NM(275), SITE(98379), t144710, uint32_t(2)); }); });
if (less(f10707(Value(5.0), o_67310), Value(0.7), 0)) {
(void)({ const Value t144713 = P15_67312; ({ const Value t144714[] = {Value((num(w_67313) * 0.68)), Value((H6_67314 + (rise_67317 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t144713, NM(113), SITE(98380), t144714, uint32_t(5)); }); });
}
if (truthy(get(o_67310, NM(388), SITE(98381)))) {
(void)({ const Value t144715[] = {K_67306, P15_67312, ({ Value t144716 = get(get(G.DIALECT_750, NM(1547), SITE(98382)), NM(3061), SITE(98383)); element(t144716, Jmod((Jmod(num(get(o_67310, NM(407), SITE(98384))), 7.0) + 7.0), 7.0)); }), w_67313, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2105, undefined, t144715, uint32_t(6)); });
}
return undefined;
}
// cold 65292
Value w10799(const Call& c) { (void)c;     Value e_67700 = c[0]; 
return Value(less(get(e_67700, NM(358), SITE(98878)), Value(0.5), 1));
}
// function 65728
Value w10835(const Call& c) { (void)c;   const Value K_67800 = c.fn->held_()[0];  Value q2_67801 = c[0]; 
return ({ const Value t145697 = K_67800; ({ const Value t145698[] = {({ const Value t145699 = K_67800; ({ const Value t145700[] = {({ const Value t145701 = get(K_67800, NM(192), SITE(99010)); ({ const Value t145702[] = {q2_67801}; invoke(t145701, NM(297), SITE(99011), t145702, uint32_t(1)); }); }), get(get(K_67800, NM(192), SITE(99012)), NM(79), SITE(99013)), Value(0.14)}; invoke(t145699, NM(264), SITE(99014), t145700, uint32_t(3)); }); })}; invoke(t145697, NM(263), SITE(99015), t145698, uint32_t(1)); }); });
}
// straight 66926
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_68358 = c[0]; Value q2_68359 = c[1]; Value T5_68360 = c[2]; 
return ({ const Value t147379[] = {K_68358, get(T5_68360, NM(7), SITE(100012)), get(T5_68360, NM(8), SITE(100013)), get(T5_68360, NM(265), SITE(100014)), get(T5_68360, NM(269), SITE(100015))}; call(G.pen4_2165, undefined, t147379, uint32_t(5)); });
}
// function 67072
Value w10957(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68493 = c.fn->held_()[0]; const Value P15_68496 = c.fn->held_()[1]; const Value q2_68494 = c.fn->held_()[2]; const Value T5_68495 = c.fn->held_()[3];   
(void)({ const Value t147719[] = {K_68493, P15_68496, Value(0.0), get(q2_68494, NM(141), SITE(100272))}; call(G.lyingDog_2207, undefined, t147719, uint32_t(4)); });
if (less(({ const Value t147720 = T5_68495; ({ const Value t147721[] = {Value(2.0)}; invoke(t147720, NM(158), SITE(100273), t147721, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147722[] = {K_68493, P15_68496, Value(2.4), add(get(q2_68494, NM(141), SITE(100274)), Value(1.0))}; call(G.lyingDog_2207, undefined, t147722, uint32_t(4)); });
}
return undefined;
}
// function 67078
Value w10958(const Call& c) { (void)c;   const Value K_68493 = c.fn->held_()[0]; const Value q2_68494 = c.fn->held_()[1]; const double go4_68499 = num(c.fn->held_()[2]); const double dir_68500 = num(c.fn->held_()[3]);   
return ({ const Value t147723 = K_68493; ({ const Value t147724[] = {TX(841), Value((num(add(get(q2_68494, NM(78), SITE(100275)), Value(go4_68499))) - 17.0)), get(q2_68494, NM(139), SITE(100276)), made(SHAPE(427), {Value(dir_68500), Value((go4_68499 / 0.3)), ({ Value t147725 = listed({TX(7629), TX(7630), TX(7631)}); element(t147725, Jmod(num(get(q2_68494, NM(141), SITE(100277))), 3.0)); }), Value((num(get(K_68493, NM(154), SITE(100278))) * 5.0))})}; invoke(t147723, NM(1087), SITE(100279), t147724, uint32_t(4)); }); });
}
// function 67590
Value w11017(const Call& c) { (void)c;   const Value f3_68813 = c.fn->held_()[0];  Value __68814 = c[0]; Value i_68815 = c[1]; 
return ({ const Value t148472[] = {add(i_68815, Value(1.0))}; call(f3_68813, undefined, t148472, uint32_t(1)); });
}
// LIT3 68017
Value w11044(const Call& c) { (void)c;     Value K_68937 = c[0]; Value P15_68938 = c[1]; Value l_68939 = c[2]; Value col_68940 = c[3]; Value t148656 = c[4]; if (t148656.undef()) t148656 = Value(0.5); Value al_68941 = t148656; 
double v_68942 = (num(get(get(K_68937, NM(192), SITE(100785)), NM(224), SITE(100786))) * num(al_68941));
if ((v_68942 < 0.02)) {
return undefined;
}
double a0_68943 = 1000000000.0; double a1_68944 = (-1000000000.0);
for (Walk t148657(l_68939); t148657.next();) { const Value t148658 = listOf(t148657.now()); Value b_68946 = element(t148658, 1.0);
{
(void)(a0_68943 = Jmin(a0_68943, Jmax(0.0, num(b_68946))));
(void)(a1_68944 = Jmax(a1_68944, num(b_68946)));
}
}
Value g_68945 = ({ const Value t148659 = get(K_68937, NM(160), SITE(100787)); ({ const Value t148660[] = {Value(0.0), ({ const Value t148661 = P15_68938; ({ const Value t148662[] = {Value(a0_68943)}; invoke(t148661, NM(271), SITE(100788), t148662, uint32_t(1)); }); }), Value(0.0), ({ const Value t148663 = P15_68938; ({ const Value t148664[] = {Value(a1_68944)}; invoke(t148663, NM(271), SITE(100789), t148664, uint32_t(1)); }); })}; invoke(t148659, NM(295), SITE(100790), t148660, uint32_t(4)); }); });
(void)({ const Value t148665 = g_68945; ({ const Value t148666[] = {Value(0.0), ({ const Value t148667 = K_68937; ({ const Value t148668[] = {col_68940, Value(v_68942)}; invoke(t148667, NM(263), SITE(100791), t148668, uint32_t(2)); }); })}; invoke(t148665, NM(45), SITE(100792), t148666, uint32_t(2)); }); });
(void)({ const Value t148669 = g_68945; ({ const Value t148670[] = {Value(0.5), ({ const Value t148671 = K_68937; ({ const Value t148672[] = {col_68940, Value((v_68942 * 0.5))}; invoke(t148671, NM(263), SITE(100793), t148672, uint32_t(2)); }); })}; invoke(t148669, NM(45), SITE(100794), t148670, uint32_t(2)); }); });
(void)({ const Value t148673 = g_68945; ({ const Value t148674[] = {Value(1.0), ({ const Value t148675 = K_68937; ({ const Value t148676[] = {col_68940, Value((v_68942 * 0.26))}; invoke(t148675, NM(263), SITE(100795), t148676, uint32_t(2)); }); })}; invoke(t148673, NM(45), SITE(100796), t148674, uint32_t(2)); }); });
(void)({ const Value t148677 = P15_68938; ({ const Value t148678[] = {l_68939}; invoke(t148677, NM(274), SITE(100797), t148678, uint32_t(1)); }); });
(void)({ const Value t148679 = g_68945; set(get(K_68937, NM(160), SITE(100798)), NM(27), t148679, SITE(100799)); t148679; });
(void)({ const Value t148680 = get(K_68937, NM(160), SITE(100800)); invoke(t148680, NM(182), SITE(100801), nullptr, uint32_t(0)); });
return undefined;
}
// function 68226
Value w11061(const Call& c) { (void)c;   const Value f3_68985 = c.fn->held_()[0]; const Value r_68995 = c.fn->held_()[1]; Box* i_68992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_68993 = num(c.fn->held_()[3]); const Value on13_68998 = c.fn->held_()[4];  Value K2_69001 = c[0]; Value P15_69002 = c[1]; 
return ({ const Value t148763[] = {P15_69002, r_68995, i_68992->v, Value(X_68993), get(P15_69002, NM(1191), SITE(100892)), K2_69001, on13_68998}; call(f3_68985, undefined, t148763, uint32_t(7)); });
}
// atSign 68238
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value K_69007 = c[0]; Value X_69008 = c[1]; 
double i_69009 = Jround(((num(X_69008) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_69008) - (i_69009 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t148776[] = {K_69007, Value(i_69009)}; call(G.kindOf4_2269, undefined, t148776, uint32_t(2)); }), Value(0.3))));
}
// day4 68423
Value w11069(const Call& c) { (void)c;     Value e_69018 = c[0]; 
return Value(less(get(e_69018, NM(224), SITE(100916)), Value(0.6), 0));
}
// regions5 68431
Value w11077(const Call& c) { Globals& G = *now_; (void)c;     Value old3_69026 = c[0]; Value plain11_69027 = c[1]; 
const Value t148812 = old3_69026; needObject(t148812); Value basin2_69028 = get(t148812, NM(3075), SITE(100928)); Value mojave_69029 = get(t148812, NM(1708), SITE(100929)); Value buttes2_69030 = get(t148812, NM(1551), SITE(100930)); Value town2_69031 = get(t148812, NM(130), SITE(100931)); Value wild3_69032 = get(mojave_69029, NM(93), SITE(100932)); Value water5_69033 = made(SHAPE(1699), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_69034 = Value(function(w11078, "only2", 1, {}, 2));
return made(SHAPE(1700), {({ Obj* t148813 = object(36); copyInto(t148813, basin2_69028); t148813->put(NM(65), TX(7666)); t148813->put(NM(449), Value(1284.0)); t148813->put(NM(71), Value(14000.0)); t148813->put(NM(504), Value(1.4)); t148813->put(NM(424), listed({Value(1300.0), Value(2100.0)})); t148813->put(NM(505), Value(0.3)); t148813->put(NM(251), Value(3.0)); t148813->put(NM(158), listed({Value(6000.0), Value(20000.0)})); t148813->put(NM(464), Value(0.92)); t148813->put(NM(468), Value(30.0)); t148813->put(NM(302), Value(5.6)); t148813->put(NM(3028), Value(true)); t148813->put(NM(1309), Value(true)); t148813->put(NM(364), Value(false)); t148813->put(NM(1505), Value(0.0)); t148813->put(NM(1882), get(G.SHAPE3_2229, NM(3076), SITE(100933))); t148813->put(NM(330), Value(2300.0)); t148813->put(NM(485), Value(3400.0)); t148813->put(NM(1385), listed({Value(124.0), Value(112.0), Value(112.0)})); t148813->put(NM(478), Value(array())); t148813->put(NM(392), listed({Value(244.0), Value(242.0), Value(236.0)})); t148813->put(NM(998), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t148813->put(NM(1449), Value(0.1)); t148813->put(NM(365), listed({Value(198.0), Value(190.0), Value(180.0)})); t148813->put(NM(218), Value(array())); t148813->put(NM(250), Value(0.02)); t148813->put(NM(117), Value(0.0)); t148813->put(NM(1394), Value(0.0)); t148813->put(NM(1447), listed({Value(190.0), Value(178.0), Value(136.0)})); t148813->put(NM(1039), Value(function(w11080, "species", 1, {}, 2))); t148813->put(NM(484), listed({listed({TX(7667), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7668), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7669), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7670), Value(259.0), Value(259.0)}), listed({TX(7667), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1863), Value(1400.0), Value(2600.0)}), listed({TX(7671), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)})})); t148813->put(NM(625), Value(true)); t148813->put(NM(522), listed({listed({TX(6601), Value(1.0)}), listed({TX(6604), Value(1.0)}), listed({TX(7062), Value(1.4)}), listed({TX(7673), Value(0.8)}), listed({TX(7422), Value(0.6)})})); t148813->put(NM(93), listed({listed({TX(7674), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(7675), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7676), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2278}), listed({TX(7677), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7678), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7679), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7680), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w11081, "", 1, {}, 2))}), listed({TX(1702), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2278}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2276}), listed({TX(7682), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t148813->put(NM(1469), listed({listed({TX(230), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(7683), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(7685), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2275})})); Value{t148813}; }), ({ Obj* t148814 = object(29); copyInto(t148814, mojave_69029); t148814->put(NM(65), TX(7686)); t148814->put(NM(449), Value(1180.0)); t148814->put(NM(71), Value(7000.0)); t148814->put(NM(504), Value(44.0)); t148814->put(NM(424), listed({Value(600.0), Value(980.0)})); t148814->put(NM(505), Value(6.0)); t148814->put(NM(158), listed({Value(1100.0), Value(5200.0)})); t148814->put(NM(464), Value(0.52)); t148814->put(NM(468), Value(24.0)); t148814->put(NM(302), Value(4.0)); t148814->put(NM(625), Value(false)); t148814->put(NM(364), Value(false)); t148814->put(NM(3084), Value(true)); t148814->put(NM(1882), ({ const Value t148815[] = {made(SHAPE(1701), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_69027, undefined, t148815, uint32_t(1)); })); t148814->put(NM(330), Value(1700.0)); t148814->put(NM(485), Value(2600.0)); t148814->put(NM(1385), listed({Value(150.0), Value(120.0), Value(98.0)})); t148814->put(NM(392), listed({Value(180.0), Value(152.0), Value(114.0)})); t148814->put(NM(998), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t148814->put(NM(365), listed({Value(186.0), Value(154.0), Value(124.0)})); t148814->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7688), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7689), Value(0.3), Value(0.7), Value(0.05)})})); t148814->put(NM(250), Value(1.5)); t148814->put(NM(1394), Value(0.12)); t148814->put(NM(61), Value(0.5)); t148814->put(NM(1039), Value(function(w11082, "species", 1, {}, 2))); t148814->put(NM(484), listed({listed({TX(7690), Value(130.0), Value(230.0)}), listed({TX(7691), Value(300.0), Value(560.0)}), listed({TX(7690), Value(160.0), Value(300.0)}), listed({TX(7692), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7691), Value(340.0), Value(620.0)}), listed({TX(7693), Value(130.0), Value(240.0)}), listed({TX(7694), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7695), Value(260.0), Value(460.0)})})); t148814->put(NM(93), ({ Arr* t148816 = array(10); t148816->push(listed({TX(7696), Value(4.0), Value(54.0), Value(72.0)})); t148816->push(listed({TX(7697), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})); t148816->push(listed({TX(7698), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2278})); t148816->push(listed({TX(7699), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277})); t148816->push(listed({TX(7681), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2276})); t148816->push(listed({TX(1352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279})); t148816->push(listed({TX(7700), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2275})); t148816->push(listed({TX(7701), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2275})); spread(t148816, ({ const Value t148817[] = {wild3_69032, TX(1100), TX(1101), TX(6974), TX(7702), TX(946), TX(1892), TX(7407), TX(7703), TX(1273), TX(1895)}; call(only2_69034, undefined, t148817, uint32_t(11)); })); t148816->push(listed({TX(1625), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279})); Value{t148816}; })); t148814->put(NM(1469), listed({listed({TX(7704), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(230), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(1077), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2278})})); Value{t148814}; }), ({ Obj* t148818 = object(35); copyInto(t148818, buttes2_69030); t148818->put(NM(65), TX(7705)); t148818->put(NM(530), Value(0.06)); t148818->put(NM(449), Value(1480.0)); t148818->put(NM(71), Value(5200.0)); t148818->put(NM(504), Value(60.0)); t148818->put(NM(424), listed({Value(420.0), Value(700.0)})); t148818->put(NM(505), Value(7.0)); t148818->put(NM(251), Value(7.6)); t148818->put(NM(442), Value(44.0)); t148818->put(NM(443), Value(24.0)); t148818->put(NM(158), listed({Value(280.0), Value(2200.0)})); t148818->put(NM(464), Value(0.34)); t148818->put(NM(468), Value(24.0)); t148818->put(NM(302), Value(3.2)); t148818->put(NM(1551), Value(0.0)); t148818->put(NM(1901), Value(true)); t148818->put(NM(497), Value(90.0)); t148818->put(NM(1882), get(G.SHAPE3_2229, NM(3078), SITE(100934))); t148818->put(NM(330), Value(1500.0)); t148818->put(NM(485), Value(2400.0)); t148818->put(NM(1385), listed({Value(172.0), Value(104.0), Value(78.0)})); t148818->put(NM(1462), Value(true)); t148818->put(NM(1505), Value(0.1)); t148818->put(NM(392), listed({Value(184.0), Value(116.0), Value(80.0)})); t148818->put(NM(998), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t148818->put(NM(365), listed({Value(190.0), Value(104.0), Value(70.0)})); t148818->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7688), Value(0.4), Value(0.8), Value(0.08)})})); t148818->put(NM(250), Value(0.72)); t148818->put(NM(1394), Value(0.5)); t148818->put(NM(1039), Value(function(w11083, "species", 1, {}, 2))); t148818->put(NM(478), listed({listed({TX(65), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(420.0)})})); t148818->put(NM(484), listed({listed({TX(7706), Value(300.0), Value(520.0)}), listed({TX(7707), Value(150.0), Value(260.0)}), listed({TX(7708), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7709), Value(330.0), Value(560.0)}), listed({TX(7710), Value(151.0), Value(168.0)}), listed({TX(7711), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7707), Value(180.0), Value(320.0)}), listed({TX(7712), Value(420.0), Value(760.0)}), listed({TX(7709), Value(330.0), Value(560.0)}), listed({TX(7706), Value(340.0), Value(600.0)})})); t148818->put(NM(93), listed({listed({TX(7713), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7714), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7715), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7716), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2278}), listed({TX(7717), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7696), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7718), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7719), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2278}), listed({TX(7700), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2275}), listed({TX(7720), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2275}), listed({TX(946), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7721), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(1083), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2278}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7699), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277}), listed({TX(7681), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2276})})); t148818->put(NM(1469), listed({listed({TX(7722), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2278}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(258), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148818}; }), ({ Obj* t148819 = object(28); copyInto(t148819, town2_69031); t148819->put(NM(65), TX(7723)); t148819->put(NM(475), TX(39)); t148819->put(NM(625), Value(false)); t148819->put(NM(742), Value(true)); t148819->put(NM(449), Value(620.0)); t148819->put(NM(464), Value(0.84)); t148819->put(NM(158), listed({Value(1600.0), Value(5000.0)})); t148819->put(NM(468), Value(5.0)); t148819->put(NM(302), Value(2.2)); t148819->put(NM(490), Value(false)); t148819->put(NM(1021), TX(237)); t148819->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100935))); t148819->put(NM(486), listed({Value(500.0), Value(900.0)})); t148819->put(NM(392), listed({Value(150.0), Value(136.0), Value(118.0)})); t148819->put(NM(998), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t148819->put(NM(1449), Value(0.0)); t148819->put(NM(250), Value(0.02)); t148819->put(NM(117), Value(0.0)); t148819->put(NM(218), Value(array())); t148819->put(NM(61), Value(1.6)); t148819->put(NM(750), TX(39)); t148819->put(NM(512), Value(13.0)); t148819->put(NM(484), listed({listed({TX(7724), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7725), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6701), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7726), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7724), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7727), Value(210.0), Value(260.0), Value(1.0)})})); t148819->put(NM(1039), Value(function(w11084, "species", 1, {}, 2))); t148819->put(NM(522), listed({listed({TX(6602), Value(2.0)}), listed({TX(7063), Value(1.6)}), listed({TX(7062), Value(1.0)}), listed({TX(6604), Value(0.6)})})); t148819->put(NM(93), listed({listed({TX(4660), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7729), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7731), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7732), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7733), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6612), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1892), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0)})})); t148819->put(NM(1469), listed({listed({TX(7734), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)})})); Value{t148819}; }), ({ Obj* t148820 = object(30); copyInto(t148820, town2_69031); t148820->put(NM(65), TX(7736)); t148820->put(NM(475), TX(1985)); t148820->put(NM(625), Value(false)); t148820->put(NM(2240), Value(true)); t148820->put(NM(1576), Value(1800.0)); t148820->put(NM(449), Value(690.0)); t148820->put(NM(424), listed({Value(460.0), Value(620.0)})); t148820->put(NM(464), Value(0.5)); t148820->put(NM(158), listed({Value(600.0), Value(2400.0)})); t148820->put(NM(468), Value(5.0)); t148820->put(NM(302), Value(2.6)); t148820->put(NM(490), Value(false)); t148820->put(NM(1021), TX(237)); t148820->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100936))); t148820->put(NM(486), listed({Value(500.0), Value(1000.0)})); t148820->put(NM(392), listed({Value(166.0), Value(142.0), Value(112.0)})); t148820->put(NM(998), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t148820->put(NM(1449), Value(0.22)); t148820->put(NM(250), Value(0.3)); t148820->put(NM(117), Value(0.62)); t148820->put(NM(218), Value(array())); t148820->put(NM(61), Value(1.2)); t148820->put(NM(750), TX(61)); t148820->put(NM(512), Value(15.0)); t148820->put(NM(484), listed({listed({TX(7737), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7738), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2461), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7739), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7740), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7741), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7738), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7737), Value(90.0), Value(130.0), Value(1.0)})})); t148820->put(NM(1039), Value(function(w11085, "species", 1, {}, 2))); t148820->put(NM(522), listed({listed({TX(6602), Value(2.0)}), listed({TX(2132), Value(2.0)}), listed({TX(6604), Value(1.0)}), listed({TX(7063), Value(0.6)}), listed({TX(7062), Value(0.8)})})); t148820->put(NM(93), listed({listed({TX(7742), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7743), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7744), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7745), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7746), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7747), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7748), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7749), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(1892), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7750), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7701), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2275})})); t148820->put(NM(1469), listed({listed({TX(1100), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148820}; }), ({ Obj* t148821 = object(38); copyInto(t148821, mojave_69029); copyInto(t148821, water5_69033); t148821->put(NM(65), TX(7752)); t148821->put(NM(449), add(get(G.LEVEL5_2220, NM(1560), SITE(100937)), Value(10.0))); t148821->put(NM(71), Value(2600.0)); t148821->put(NM(504), Value(5.0)); t148821->put(NM(424), listed({Value(340.0), Value(480.0)})); t148821->put(NM(505), Value(2.6)); t148821->put(NM(251), Value(7.0)); t148821->put(NM(442), Value(55.0)); t148821->put(NM(443), Value(26.0)); t148821->put(NM(158), listed({Value(260.0), Value(1700.0)})); t148821->put(NM(464), Value(0.24)); t148821->put(NM(468), Value(13.0)); t148821->put(NM(302), Value(4.0)); t148821->put(NM(450), add(get(G.LEVEL5_2220, NM(1560), SITE(100938)), Value(6.0))); t148821->put(NM(376), Value((-0.5))); t148821->put(NM(448), made(SHAPE(1658), {get(G.LEVEL5_2220, NM(1560), SITE(100939)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t148821->put(NM(366), get(G.BANK3_2221, NM(1560), SITE(100940))); t148821->put(NM(48), Value(true)); t148821->put(NM(1882), get(G.SHAPE3_2229, NM(1560), SITE(100941))); t148821->put(NM(1385), listed({Value(146.0), Value(98.0), Value(78.0)})); t148821->put(NM(330), Value(900.0)); t148821->put(NM(485), Value(1700.0)); t148821->put(NM(1505), Value(0.0)); t148821->put(NM(497), Value(90.0)); t148821->put(NM(392), listed({Value(172.0), Value(128.0), Value(96.0)})); t148821->put(NM(998), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t148821->put(NM(1449), Value(0.2)); t148821->put(NM(365), listed({Value(152.0), Value(98.0), Value(76.0)})); t148821->put(NM(250), Value(0.34)); t148821->put(NM(117), Value(0.0)); t148821->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1912), Value(0.3), Value(0.5), Value(0.08)})})); t148821->put(NM(1039), Value(function(w11086, "species", 1, {}, 2))); t148821->put(NM(484), listed({listed({TX(7753), Value(260.0), Value(300.0)}), listed({TX(7754), Value(160.0), Value(235.0)}), listed({TX(7755), Value(130.0), Value(170.0)}), listed({TX(7756), Value(108.0), Value(126.0)}), listed({TX(7757), Value(152.0), Value(210.0)}), listed({TX(7758), Value(108.0), Value(124.0)}), listed({TX(7754), Value(160.0), Value(252.0)}), listed({TX(7755), Value(130.0), Value(170.0)})})); t148821->put(NM(522), listed({listed({TX(6601), Value(2.4)}), listed({TX(7422), Value(1.6)}), listed({TX(7702), Value(1.4)}), listed({TX(7063), Value(0.6)})})); t148821->put(NM(93), listed({listed({TX(7759), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7760), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(2168), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7761), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1094), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7700), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279}), listed({TX(7762), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w11087, "", 1, {}, 2))}), listed({TX(7699), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2277}), listed({TX(7648), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t148821->put(NM(1469), listed({listed({TX(7763), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(230), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2276})})); Value{t148821}; }), ({ Obj* t148822 = object(46); copyInto(t148822, basin2_69028); t148822->put(NM(65), TX(7764)); t148822->put(NM(530), Value(0.15)); t148822->put(NM(509), Value(false)); t148822->put(NM(493), Value(true)); t148822->put(NM(449), Value(2360.0)); t148822->put(NM(71), Value(4200.0)); t148822->put(NM(504), Value(46.0)); t148822->put(NM(424), listed({Value(360.0), Value(540.0)})); t148822->put(NM(505), Value(7.0)); t148822->put(NM(251), Value(7.4)); t148822->put(NM(442), Value(44.0)); t148822->put(NM(443), Value(24.0)); t148822->put(NM(158), listed({Value(220.0), Value(1700.0)})); t148822->put(NM(464), Value(0.3)); t148822->put(NM(468), Value(22.0)); t148822->put(NM(302), Value(4.0)); t148822->put(NM(376), Value(0.1)); t148822->put(NM(497), Value(90.0)); t148822->put(NM(1882), get(G.SHAPE3_2229, NM(3085), SITE(100942))); t148822->put(NM(330), Value(1500.0)); t148822->put(NM(485), Value(2400.0)); t148822->put(NM(1385), listed({Value(112.0), Value(118.0), Value(92.0)})); t148822->put(NM(1505), Value(0.4)); t148822->put(NM(1462), Value(true)); t148822->put(NM(450), Value(1200.0)); t148822->put(NM(750), TX(7664)); t148822->put(NM(1021), TX(641)); t148822->put(NM(1448), Value(false)); t148822->put(NM(812), listed({Value(2000.0), Value(3050.0), ({ const Value t148823[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2222, undefined, t148823, uint32_t(2)); })})); t148822->put(NM(392), ({ const Value t148824[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2222, undefined, t148824, uint32_t(2)); })); t148822->put(NM(998), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t148822->put(NM(1449), Value(0.2)); t148822->put(NM(365), listed({Value(150.0), Value(132.0), Value(116.0)})); t148822->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.1)})})); t148822->put(NM(250), Value(0.74)); t148822->put(NM(117), Value(0.01)); t148822->put(NM(1394), Value(0.24)); t148822->put(NM(1447), listed({Value(156.0), Value(158.0), Value(92.0)})); t148822->put(NM(1461), Value(3000.0)); t148822->put(NM(1039), Value(function(w11088, "species", 3, {}, 2))); t148822->put(NM(484), listed({listed({TX(7765), Value(151.0), Value(164.0)}), listed({TX(7766), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7767), Value(300.0), Value(460.0)}), listed({TX(7768), Value(151.0), Value(164.0)}), listed({TX(7769), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7770), Value(151.0), Value(170.0)}), listed({TX(7765), Value(151.0), Value(164.0)}), listed({TX(7771), Value(420.0), Value(760.0)})})); t148822->put(NM(522), listed({listed({TX(7772), Value(2.4)}), listed({TX(7422), Value(1.8)}), listed({TX(6604), Value(1.4)}), listed({TX(2132), Value(2.0)})})); t148822->put(NM(478), listed({listed({TX(65), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t148822->put(NM(93), listed({listed({TX(7773), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7774), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7775), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2279}), listed({TX(7776), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2281}), listed({TX(7777), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7778), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2280}), listed({TX(7779), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2280}), listed({TX(7780), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2282}), listed({TX(7781), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7699), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2277}), listed({TX(1083), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(7782), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7783), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7717), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})})); t148822->put(NM(1469), listed({listed({TX(1077), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2278}), listed({TX(7784), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2275}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148822}; }), ({ Obj* t148825 = object(47); copyInto(t148825, basin2_69028); copyInto(t148825, water5_69033); t148825->put(NM(65), TX(7785)); t148825->put(NM(530), Value(1.01)); t148825->put(NM(509), Value(false)); t148825->put(NM(493), Value(false)); t148825->put(NM(449), add(get(G.LEVEL5_2220, NM(1566), SITE(100943)), Value(9.0))); t148825->put(NM(71), Value(2600.0)); t148825->put(NM(504), Value(5.0)); t148825->put(NM(424), listed({Value(340.0), Value(470.0)})); t148825->put(NM(505), Value(2.6)); t148825->put(NM(251), Value(6.0)); t148825->put(NM(442), Value(55.0)); t148825->put(NM(443), Value(26.0)); t148825->put(NM(158), listed({Value(240.0), Value(1600.0)})); t148825->put(NM(464), Value(0.24)); t148825->put(NM(468), Value(14.0)); t148825->put(NM(302), Value(3.0)); t148825->put(NM(450), add(get(G.LEVEL5_2220, NM(1566), SITE(100944)), Value(5.0))); t148825->put(NM(376), Value(0.1)); t148825->put(NM(497), Value(80.0)); t148825->put(NM(448), made(SHAPE(1658), {get(G.LEVEL5_2220, NM(1566), SITE(100945)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t148825->put(NM(366), get(G.BANK3_2221, NM(1566), SITE(100946))); t148825->put(NM(3086), Value(true)); t148825->put(NM(1882), get(G.SHAPE3_2229, NM(1566), SITE(100947))); t148825->put(NM(1385), listed({Value(122.0), Value(122.0), Value(116.0)})); t148825->put(NM(330), Value(900.0)); t148825->put(NM(485), Value(1700.0)); t148825->put(NM(1505), Value(0.1)); t148825->put(NM(750), TX(7664)); t148825->put(NM(1448), Value(false)); t148825->put(NM(1021), TX(641)); t148825->put(NM(392), listed({Value(128.0), Value(118.0), Value(86.0)})); t148825->put(NM(998), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t148825->put(NM(1449), Value(0.16)); t148825->put(NM(365), listed({Value(168.0), Value(162.0), Value(152.0)})); t148825->put(NM(812), listed({add(get(G.LEVEL5_2220, NM(1566), SITE(100948)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t148825->put(NM(250), Value(0.52)); t148825->put(NM(117), Value(0.05)); t148825->put(NM(218), Value(array())); t148825->put(NM(1447), listed({Value(150.0), Value(148.0), Value(92.0)})); t148825->put(NM(1461), Value(2700.0)); t148825->put(NM(1039), Value(function(w11089, "species", 1, {}, 2))); t148825->put(NM(484), listed({listed({TX(7786), Value(500.0), Value(900.0)}), listed({TX(7787), Value(175.0), Value(250.0)}), listed({TX(7788), Value(151.0), Value(170.0)}), listed({TX(7789), Value(160.0), Value(250.0)}), listed({TX(7790), Value(500.0), Value(900.0)}), listed({TX(7787), Value(170.0), Value(252.0)}), listed({TX(7791), Value(500.0), Value(900.0)}), listed({TX(7786), Value(500.0), Value(900.0)}), listed({TX(7771), Value(700.0), Value(1200.0)})})); t148825->put(NM(522), listed({listed({TX(6601), Value(1.6)}), listed({TX(7772), Value(1.8)}), listed({TX(7422), Value(1.2)}), listed({TX(6604), Value(1.4)}), listed({TX(2132), Value(1.4)})})); t148825->put(NM(93), listed({listed({TX(7792), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7793), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(1433), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7794), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(7696), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7795), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2280}), listed({TX(7778), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2280}), listed({TX(1892), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(946), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7407), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7774), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7760), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7762), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11090, "", 1, {}, 2))}), listed({TX(7796), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7699), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2277})})); t148825->put(NM(1469), listed({listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2278})})); Value{t148825}; }), ({ Obj* t148826 = object(32); copyInto(t148826, mojave_69029); t148826->put(NM(65), TX(7797)); t148826->put(NM(449), Value(700.0)); t148826->put(NM(71), Value(12000.0)); t148826->put(NM(504), Value(8.0)); t148826->put(NM(424), listed({Value(900.0), Value(1500.0)})); t148826->put(NM(505), Value(1.4)); t148826->put(NM(251), Value(3.4)); t148826->put(NM(158), listed({Value(3500.0), Value(12000.0)})); t148826->put(NM(464), Value(0.8)); t148826->put(NM(468), Value(24.0)); t148826->put(NM(302), Value(5.0)); t148826->put(NM(625), Value(false)); t148826->put(NM(364), Value(true)); t148826->put(NM(1505), Value(1.0)); t148826->put(NM(1882), get(G.SHAPE3_2229, NM(3087), SITE(100949))); t148826->put(NM(330), Value(1500.0)); t148826->put(NM(485), Value(2300.0)); t148826->put(NM(1021), TX(641)); t148826->put(NM(1385), listed({Value(142.0), Value(112.0), Value(94.0)})); t148826->put(NM(478), Value(array())); t148826->put(NM(392), listed({Value(192.0), Value(168.0), Value(132.0)})); t148826->put(NM(998), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t148826->put(NM(250), Value(0.26)); t148826->put(NM(117), Value(0.0)); t148826->put(NM(1394), Value(0.0)); t148826->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1912), Value(0.3), Value(0.5), Value(0.08)})})); t148826->put(NM(1039), Value(function(w11091, "species", 1, {}, 2))); t148826->put(NM(484), listed({listed({TX(7798), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7799), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7800), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7801), Value(420.0), Value(760.0)}), listed({TX(7798), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7802), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7803), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)})})); t148826->put(NM(522), listed({listed({TX(7062), Value(2.4)}), listed({TX(7673), Value(1.4)}), listed({TX(7422), Value(1.0)}), listed({TX(7702), Value(1.4)}), listed({TX(7063), Value(1.0)})})); t148826->put(NM(93), listed({listed({TX(7804), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7805), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7685), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2275}), listed({TX(7806), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7807), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7808), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(1299), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2279}), listed({TX(1100), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7648), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1895), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1702), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2278}), listed({TX(7680), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w11092, "", 1, {}, 2))}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(7681), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2276})})); t148826->put(NM(1469), listed({listed({TX(230), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2276}), listed({TX(7809), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2275}), listed({TX(7810), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2278})})); Value{t148826}; }), ({ Obj* t148827 = object(35); copyInto(t148827, get(old3_69026, NM(3088), SITE(100950))); t148827->put(NM(65), TX(7811)); t148827->put(NM(530), Value(0.15)); t148827->put(NM(449), Value(1420.0)); t148827->put(NM(71), Value(5000.0)); t148827->put(NM(504), Value(60.0)); t148827->put(NM(424), listed({Value(420.0), Value(680.0)})); t148827->put(NM(505), Value(7.0)); t148827->put(NM(251), Value(7.4)); t148827->put(NM(442), Value(44.0)); t148827->put(NM(443), Value(24.0)); t148827->put(NM(158), listed({Value(300.0), Value(2400.0)})); t148827->put(NM(464), Value(0.36)); t148827->put(NM(468), Value(20.0)); t148827->put(NM(302), Value(4.0)); t148827->put(NM(3089), Value(true)); t148827->put(NM(497), Value(90.0)); t148827->put(NM(1882), ({ const Value t148828[] = {made(SHAPE(1701), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_69027, undefined, t148828, uint32_t(1)); })); t148827->put(NM(330), Value(1300.0)); t148827->put(NM(485), Value(2100.0)); t148827->put(NM(1385), listed({Value(148.0), Value(104.0), Value(84.0)})); t148827->put(NM(1462), Value(true)); t148827->put(NM(1021), TX(641)); t148827->put(NM(376), Value((-0.44))); t148827->put(NM(392), listed({Value(162.0), Value(120.0), Value(90.0)})); t148827->put(NM(998), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t148827->put(NM(365), listed({Value(166.0), Value(104.0), Value(78.0)})); t148827->put(NM(250), Value(0.6)); t148827->put(NM(117), Value(0.03)); t148827->put(NM(1394), Value(0.42)); t148827->put(NM(1039), Value(function(w11093, "species", 1, {}, 2))); t148827->put(NM(484), listed({listed({TX(7812), Value(1810.0), Value(1900.0)}), listed({TX(7813), Value(520.0), Value(900.0)}), listed({TX(7814), Value(260.0), Value(460.0)}), listed({TX(7815), Value(151.0), Value(164.0)}), listed({TX(7816), Value(700.0), Value(1200.0)}), listed({TX(7695), Value(170.0), Value(340.0)}), listed({TX(7812), Value(1810.0), Value(1900.0)}), listed({TX(7813), Value(560.0), Value(900.0)}), listed({TX(7814), Value(280.0), Value(480.0)}), listed({TX(7817), Value(100.0), Value(180.0), Value(1.0)})})); t148827->put(NM(478), listed({listed({TX(65), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(48), Value(0.5), Value(120.0), Value(340.0)})})); t148827->put(NM(93), listed({listed({TX(7818), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2275}), listed({TX(7819), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7820), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7821), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(7822), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7823), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1094), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1273), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1895), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1890), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7824), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2275}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7702), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2275}), listed({TX(7648), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7825), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2278}), listed({TX(946), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2278})})); t148827->put(NM(1469), listed({listed({TX(7826), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2278}), listed({TX(7827), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7828), Value(1.0), Value(54.0), Value(60.0)})})); Value{t148827}; }), ({ Obj* t148829 = object(32); copyInto(t148829, buttes2_69030); t148829->put(NM(65), TX(7829)); t148829->put(NM(449), Value(1660.0)); t148829->put(NM(71), Value(6000.0)); t148829->put(NM(504), Value(36.0)); t148829->put(NM(424), listed({Value(480.0), Value(800.0)})); t148829->put(NM(505), Value(5.0)); t148829->put(NM(158), listed({Value(700.0), Value(3600.0)})); t148829->put(NM(464), Value(0.46)); t148829->put(NM(468), Value(25.0)); t148829->put(NM(302), Value(5.0)); t148829->put(NM(1551), Value(0.0)); t148829->put(NM(1195), Value(true)); t148829->put(NM(1882), get(G.SHAPE3_2229, NM(3082), SITE(100951))); t148829->put(NM(330), Value(1700.0)); t148829->put(NM(485), Value(2700.0)); t148829->put(NM(1385), listed({Value(156.0), Value(108.0), Value(100.0)})); t148829->put(NM(1505), Value(0.1)); t148829->put(NM(392), listed({Value(186.0), Value(162.0), Value(140.0)})); t148829->put(NM(998), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t148829->put(NM(365), listed({Value(172.0), Value(128.0), Value(116.0)})); t148829->put(NM(218), listed({listed({TX(1912), Value(0.2), Value(0.5), Value(0.07)})})); t148829->put(NM(250), Value(0.16)); t148829->put(NM(1394), Value(0.0)); t148829->put(NM(117), Value(0.0)); t148829->put(NM(1447), listed({Value(176.0), Value(156.0), Value(104.0)})); t148829->put(NM(1039), Value(function(w11094, "species", 1, {}, 2))); t148829->put(NM(478), listed({listed({TX(65), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t148829->put(NM(484), listed({listed({TX(7830), Value(130.0), Value(220.0)}), listed({TX(7831), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7832), Value(96.0), Value(103.0)}), listed({TX(7833), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7830), Value(150.0), Value(260.0)}), listed({TX(7834), Value(151.0), Value(166.0)}), listed({TX(7710), Value(151.0), Value(168.0)})})); t148829->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.6)}), listed({TX(7772), Value(1.4)}), listed({TX(6604), Value(1.6)})})); t148829->put(NM(93), listed({listed({TX(7835), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7836), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2278}), listed({TX(7837), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7838), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7839), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2279}), listed({TX(806), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7613), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2275}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7721), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2278}), listed({TX(7783), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7827), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6974), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2276}), listed({TX(1299), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1100), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7407), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2275})})); t148829->put(NM(1469), listed({listed({TX(7704), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7684), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2278}), listed({TX(258), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2278})})); Value{t148829}; }), ({ Obj* t148830 = object(38); copyInto(t148830, basin2_69028); t148830->put(NM(65), TX(7840)); t148830->put(NM(509), Value(false)); t148830->put(NM(376), Value(0.1)); t148830->put(NM(449), Value(1500.0)); t148830->put(NM(71), Value(9000.0)); t148830->put(NM(504), Value(10.0)); t148830->put(NM(424), listed({Value(760.0), Value(1200.0)})); t148830->put(NM(505), Value(1.6)); t148830->put(NM(251), Value(4.0)); t148830->put(NM(158), listed({Value(1800.0), Value(8000.0)})); t148830->put(NM(464), Value(0.74)); t148830->put(NM(468), Value(18.0)); t148830->put(NM(302), Value(3.4)); t148830->put(NM(61), Value(0.6)); t148830->put(NM(1505), Value(0.8)); t148830->put(NM(3090), Value(true)); t148830->put(NM(1882), get(G.SHAPE3_2229, NM(3087), SITE(100952))); t148830->put(NM(330), Value(1200.0)); t148830->put(NM(485), Value(2000.0)); t148830->put(NM(1021), TX(641)); t148830->put(NM(1448), Value(false)); t148830->put(NM(1385), listed({Value(128.0), Value(108.0), Value(94.0)})); t148830->put(NM(750), TX(1882)); t148830->put(NM(497), Value(100.0)); t148830->put(NM(392), listed({Value(146.0), Value(138.0), Value(96.0)})); t148830->put(NM(998), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t148830->put(NM(1449), Value(0.72)); t148830->put(NM(250), Value(0.22)); t148830->put(NM(117), Value(0.1)); t148830->put(NM(1394), Value(0.0)); t148830->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.05)})})); t148830->put(NM(1447), listed({Value(146.0), Value(156.0), Value(84.0)})); t148830->put(NM(1039), Value(function(w11095, "species", 1, {}, 2))); t148830->put(NM(484), listed({listed({TX(7841), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7842), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7843), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7844), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7845), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7841), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7846), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7847), Value(92.0), Value(150.0), Value(1.0)})})); t148830->put(NM(522), listed({listed({TX(6604), Value(2.0)}), listed({TX(7422), Value(2.0)}), listed({TX(6603), Value(1.6)}), listed({TX(7848), Value(1.4)}), listed({TX(7451), Value(1.4)})})); t148830->put(NM(93), listed({listed({TX(7849), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2278}), listed({TX(7850), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2282}), listed({TX(7851), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2282}), listed({TX(7852), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2278}), listed({TX(7853), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2275}), listed({TX(7854), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2275}), listed({TX(7855), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2275}), listed({TX(7856), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2279}), listed({TX(7857), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7858), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7750), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1892), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7859), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7860), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2275}), listed({TX(1888), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7861), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2279})})); t148830->put(NM(1469), listed({listed({TX(1876), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2278}), listed({TX(7862), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2275}), listed({TX(7863), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2278})})); Value{t148830}; })});
}
// broad 69373
Value w11118(const Call& c) { (void)c;     Value h4_69135 = c[0]; Value t148939 = c[1]; if (t148939.undef()) t148939 = Value(0.2); Value beam2_69136 = t148939; 
return Value(((less(h4_69135, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_69136), std::fabs(num(h4_69135)))));
}
// openpit 70538
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_69879 = c[0]; Value i_69880 = c[1]; Value T5_69881 = c[2]; 
Value P15_69882 = ({ const Value t150979[] = {K_69879, T5_69881, made(SHAPE(1332), {({ const Value t150980 = K_69879; ({ const Value t150981[] = {Value(0.3), get(T5_69881, NM(265), SITE(102212))}; invoke(t150980, NM(34), SITE(102213), t150981, uint32_t(2)); }); }), Value((less(({ const Value t150982 = T5_69881; ({ const Value t150983[] = {Value(1.0)}; invoke(t150982, NM(158), SITE(102214), t150983, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150979, uint32_t(3)); }); Value s2_69883 = get(i_69880, NM(137), SITE(102215)); double w_69884 = 520.0; double n3_69885 = 9.0; Value l_69886 = listed({listed({Value(((-w_69884) * 1.3)), Value((-190.0))})});
{ double e_69890 = 0.0;
for (; (e_69890 <= 22.0); (e_69890 = (e_69890 + 1.0))) {
{
double u_69891 = (e_69890 / 22.0);
(void)({ const Value t150985 = l_69886; ({ const Value t150986[] = {listed({Value(((-w_69884) + ((2.0 * w_69884) * u_69891))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_69891)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t150987[] = {s2_69883, Value(e_69890)}; call(G.hash_260, undefined, t150987, uint32_t(2)); }))))))})}; invoke(t150985, NM(2), SITE(102216), t150986, uint32_t(1)); }); });
}
} }
(void)({ const Value t150988 = l_69886; ({ const Value t150989[] = {listed({Value((w_69884 * 1.3)), Value((-190.0))})}; invoke(t150988, NM(2), SITE(102217), t150989, uint32_t(1)); }); });
(void)({ const Value t150990 = P15_69882; ({ const Value t150991[] = {l_69886, ({ const Value t150992 = K_69879; ({ const Value t150993[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t150992, NM(310), SITE(102218), t150993, uint32_t(2)); }); })}; invoke(t150990, NM(275), SITE(102219), t150991, uint32_t(2)); }); });
(void)({ const Value t150994 = get(K_69879, NM(160), SITE(102220)); invoke(t150994, NM(35), SITE(102221), nullptr, uint32_t(0)); });
(void)({ const Value t150995 = P15_69882; ({ const Value t150996[] = {l_69886}; invoke(t150995, NM(274), SITE(102222), t150996, uint32_t(1)); }); });
(void)({ const Value t150997 = get(K_69879, NM(160), SITE(102223)); invoke(t150997, NM(317), SITE(102224), nullptr, uint32_t(0)); });
Value cut3_69887 = Value(array()); Value C6_69888 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_69892 = box(Value(0.0));
for (bool t150998 = false;; t150998 = true) { if (t150998) { e_69892 = box(e_69892->v); (e_69892->v = Value((num(e_69892->v) + 1.0)));
 } if (!less(e_69892->v, Value(n3_69885), 0)) break;
{
double u0_69893 = (num(e_69892->v) / n3_69885); double u1_69894 = (num(add(e_69892->v, Value(1.0))) / n3_69885);
(void)({ const Value t150999 = cut3_69887; ({ const Value t151000[] = {listed({Value(u0_69893), Value(u1_69894)})}; invoke(t150999, NM(2), SITE(102225), t151000, uint32_t(1)); }); });
double a2_69897 = f11236(u0_69893); double b_69898 = f11236(u1_69894);
(void)({ const Value t151001 = P15_69882; ({ const Value t151002[] = {listed({listed({Value(((-b_69898) + f11238(1.0, s2_69883, e_69892))), Value(f11237(u1_69894))}), listed({Value(((-b_69898) * 0.5)), Value(({ double t151003 = (f11237(u1_69894) + 7.0); (t151003 + f11238(2.0, s2_69883, e_69892)); }))}), listed({Value(0.0), Value((f11237(u1_69894) + 10.0))}), listed({Value((b_69898 * 0.5)), Value(({ double t151004 = (f11237(u1_69894) + 6.0); (t151004 + f11238(3.0, s2_69883, e_69892)); }))}), listed({Value((b_69898 + f11238(4.0, s2_69883, e_69892))), Value(f11237(u1_69894))}), listed({Value(a2_69897), Value(f11237(u0_69893))}), listed({Value((a2_69897 * 0.5)), Value((f11237(u0_69893) + 6.0))}), listed({Value(0.0), Value((f11237(u0_69893) + 9.0))}), listed({Value(((-a2_69897) * 0.5)), Value((f11237(u0_69893) + 6.0))}), listed({Value((-a2_69897)), Value(f11237(u0_69893))})}), ({ const Value t151005 = K_69879; ({ const Value t151006[] = {({ const Value t151007 = element(C6_69888, e_69892->v); ({ const Value t151008[] = {Value(function(w11239, "", 1, {Value(reinterpret_cast<uint64_t>(e_69892), 0)}, 2))}; invoke(t151007, NM(16), SITE(102226), t151008, uint32_t(1)); }); }), Value(0.7)}; invoke(t151005, NM(310), SITE(102227), t151006, uint32_t(2)); }); }), Value(false)}; invoke(t151001, NM(275), SITE(102228), t151002, uint32_t(3)); }); });
(void)({ const Value t151009 = P15_69882; ({ const Value t151010[] = {listed({listed({listed({Value((-b_69898)), Value(f11237(u1_69894))}), listed({Value(((-b_69898) * 0.5)), Value((f11237(u1_69894) + 7.0))}), listed({Value(0.0), Value((f11237(u1_69894) + 10.0))}), listed({Value((b_69898 * 0.5)), Value((f11237(u1_69894) + 6.0))}), listed({Value(b_69898), Value(f11237(u1_69894))})})}), ({ const Value t151011 = K_69879; ({ const Value t151012[] = {({ const Value t151013 = get(K_69879, NM(192), SITE(102229)); ({ const Value t151014[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t151013, NM(297), SITE(102230), t151014, uint32_t(1)); }); }), Value(0.5)}; invoke(t151011, NM(263), SITE(102231), t151012, uint32_t(2)); }); }), Value(0.8)}; invoke(t151009, NM(276), SITE(102232), t151010, uint32_t(3)); }); });
}
} }
(void)({ const Value t151015 = P15_69882; ({ const Value t151016[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t151015, NM(280), SITE(102233), t151016, uint32_t(2)); }); });
(void)({ const Value t151017 = get(K_69879, NM(160), SITE(102234)); invoke(t151017, NM(40), SITE(102235), nullptr, uint32_t(0)); });
(void)({ cut3_69887; undefined; });
double t_69889 = (num(get(K_69879, NM(154), SITE(102236))) * 3.0);
{ double e_69904 = 0.0;
for (; (e_69904 < 5.0); (e_69904 = (e_69904 + 1.0))) {
{
double k_69905 = double(i32((2.0 + (e_69904 * 1.5))) | i32(0.0)); double W9_69906 = (60.0 + (210.0 * Jpow((k_69905 / n3_69885), 0.8))); double x_69907 = (Jmod((Jmod(({ double t151019 = (t_69889 * (truthy(double(i32(e_69904) & i32(1.0))) ? 1.0 : (-1.0))); (t151019 + (e_69904 * 170.0)); }), (2.0 * W9_69906)) + (2.0 * W9_69906)), (2.0 * W9_69906)) - W9_69906);
(void)({ const Value t151020 = P15_69882; ({ const Value t151021[] = {Value(x_69907), Value((((-40.0) + ((232.0 * k_69905) / n3_69885)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t151020, NM(113), SITE(102237), t151021, uint32_t(6)); }); });
(void)({ const Value t151022 = P15_69882; ({ const Value t151023[] = {Value((x_69907 + (truthy(double(i32(e_69904) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_69905) / n3_69885))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t151022, NM(287), SITE(102238), t151023, uint32_t(4)); }); });
}
} }
(void)({ const Value t151024 = P15_69882; ({ const Value t151025[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t151024, NM(287), SITE(102239), t151025, uint32_t(3)); }); });
(void)({ const Value t151026 = P15_69882; ({ const Value t151027[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t151026, NM(287), SITE(102240), t151027, uint32_t(3)); }); });
return undefined;
}
// minetown 70589
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_69920 = c[0]; Value i_69921 = c[1]; Value T5_69922 = c[2]; 
Value g_69923 = ({ const Value t151066 = K_69920; ({ const Value t151067[] = {Value(1.0), get(T5_69922, NM(265), SITE(102260))}; invoke(t151066, NM(34), SITE(102261), t151067, uint32_t(2)); }); }); Value P15_69924 = ({ const Value t151068[] = {K_69920, T5_69922, made(SHAPE(1332), {g_69923, Value((less(({ const Value t151069 = T5_69922; ({ const Value t151070[] = {Value(1.0)}; invoke(t151069, NM(158), SITE(102262), t151070, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151068, uint32_t(3)); }); Value s2_69925 = get(i_69921, NM(137), SITE(102263));
(void)({ const Value t151071 = P15_69924; ({ const Value t151072[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t151073 = K_69920; ({ const Value t151074[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t151073, NM(310), SITE(102264), t151074, uint32_t(2)); }); })}; invoke(t151071, NM(275), SITE(102265), t151072, uint32_t(2)); }); });

{ double q2_69928 = 3.0;
for (; (q2_69928 >= 0.0); (q2_69928 = (q2_69928 - 1.0))) {
{ double e_69929 = 0.0;
for (; ({ double t151077 = e_69929; (t151077 < (8.0 - q2_69928)); }); (e_69929 = (e_69929 + 1.0))) {
{
double a2_69930 = ({ double t151080 = ({ double t151078 = ((-56.0) + (e_69929 * 14.0)); (t151078 + (q2_69928 * 7.0)); }); (t151080 + (5.0 * num(({ const Value t151079[] = {s2_69925, Value(e_69929), Value(q2_69928)}; call(G.hash_260, undefined, t151079, uint32_t(3)); })))); }); double b_69931 = ((({ double t151082 = ({ Value t151081 = f11243(a2_69930); Jmin(num(t151081), num(f11243((a2_69930 + 8.0)))); }); (t151082 * (q2_69928 + 0.2)); }) / 3.6) - 1.0); double w_69932 = (7.0 + (2.4 * num(({ const Value t151083[] = {s2_69925, Value(e_69929), Value((q2_69928 + 5.0))}; call(G.hash_260, undefined, t151083, uint32_t(3)); })))); Value c2_69933 = ({ Value t151085 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t151085, double(i32((num(({ const Value t151084[] = {s2_69925, Value(e_69929), Value((q2_69928 + 9.0))}; call(G.hash_260, undefined, t151084, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t151086 = P15_69924; ({ const Value t151087[] = {Value(a2_69930), Value((b_69931 - 2.0)), Value(w_69932), Value(5.6), Value(2.2), c2_69933, ({ Value t151089 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t151089, double(i32((num(({ const Value t151088[] = {s2_69925, Value(e_69929), Value((q2_69928 + 11.0))}; call(G.hash_260, undefined, t151088, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t151086, NM(283), SITE(102266), t151087, uint32_t(8)); }); });
(void)({ const Value t151090 = P15_69924; ({ const Value t151091[] = {Value((a2_69930 + 1.0)), Value((b_69931 + 0.8)), Value(2.0), Value(1.0), Value((w_69932 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t151092 = add(s2_69925, Value(e_69929)); add(t151092, Value((q2_69928 * 9.0))); })}; invoke(t151090, NM(284), SITE(102267), t151091, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t151093 = P15_69924; ({ const Value t151094[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t151093, NM(276), SITE(102268), t151094, uint32_t(3)); }); });
(void)({ const Value t151095 = P15_69924; ({ const Value t151096[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t151095, NM(113), SITE(102269), t151096, uint32_t(5)); }); });
(void)({ const Value t151097 = P15_69924; ({ const Value t151098[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t151097, NM(113), SITE(102270), t151098, uint32_t(5)); }); });
(void)({ const Value t151099 = P15_69924; ({ const Value t151100[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_69925, Value(object())}; invoke(t151099, NM(284), SITE(102271), t151100, uint32_t(10)); }); });
(void)({ const Value t151101 = P15_69924; ({ const Value t151102[] = {TX(6639), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t151101, NM(39), SITE(102272), t151102, uint32_t(5)); }); });
(void)({ const Value t151103 = P15_69924; ({ const Value t151104[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151103, NM(113), SITE(102273), t151104, uint32_t(5)); }); });
(void)({ const Value t151105 = P15_69924; ({ const Value t151106[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t151105, NM(113), SITE(102274), t151106, uint32_t(5)); }); });
(void)({ const Value t151107 = P15_69924; ({ const Value t151108[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t151107, NM(275), SITE(102275), t151108, uint32_t(2)); }); });
return undefined;
}
// mascots 71341
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_70434 = c[0]; Value q2_70435 = c[1]; Value T5_70436 = c[2]; 
if (less(get(get(K_70434, NM(151), SITE(103058)), NM(134), SITE(103059)), Value(0.3), 1)) {
return undefined;
}
Value P15_70437 = f139(K_70434, T5_70436, undefined); Value c2_70438 = ({ Value t152308 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t152308, Jmod(std::fabs(num(get(q2_70435, NM(141), SITE(103060)))), 3.0)); });
(void)({ const Value t152309 = P15_70437; ({ const Value t152310[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_70438}; invoke(t152309, NM(275), SITE(103061), t152310, uint32_t(2)); }); });
(void)({ const Value t152311 = P15_70437; ({ const Value t152312[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_70438}; invoke(t152311, NM(262), SITE(103062), t152312, uint32_t(4)); }); });
(void)({ const Value t152313 = P15_70437; ({ const Value t152314[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_70438}; invoke(t152313, NM(262), SITE(103063), t152314, uint32_t(4)); }); });
(void)({ const Value t152315 = P15_70437; ({ const Value t152316[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_70438}; invoke(t152315, NM(262), SITE(103064), t152316, uint32_t(4)); }); });
(void)({ const Value t152317 = P15_70437; ({ const Value t152318[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t152317, NM(278), SITE(103065), t152318, uint32_t(6)); }); });
(void)({ const Value t152319 = P15_70437; ({ const Value t152320[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t152319, NM(262), SITE(103066), t152320, uint32_t(5)); }); });
(void)({ const Value t152321 = P15_70437; ({ const Value t152322[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t152321, NM(113), SITE(103067), t152322, uint32_t(5)); }); });
(void)({ const Value t152323 = P15_70437; ({ const Value t152324[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t152323, NM(113), SITE(103068), t152324, uint32_t(5)); }); });
(void)({ const Value t152325 = P15_70437; ({ const Value t152326[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152325, NM(287), SITE(103069), t152326, uint32_t(6)); }); });
(void)({ const Value t152327 = P15_70437; ({ const Value t152328[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t152327, NM(287), SITE(103070), t152328, uint32_t(6)); }); });
(void)({ const Value t152329[] = {K_70434, q2_70435, Value(0.0), made(SHAPE(1736), {Value(0.7), Value(1.0), TX(1291)})}; call(G.one4_2343, undefined, t152329, uint32_t(4)); });
(void)({ const Value t152330[] = {K_70434, q2_70435, Value(3.2), made(SHAPE(257), {TX(950), Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t152330, uint32_t(5)); });
return undefined;
}
// golfcart 71449
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value K_70497 = c[0]; Value q2_70498 = c[1]; Value T5_70499 = c[2]; 
Value g_70500 = ({ const Value t152480[] = {K_70497, Value(60.0), Value(4.2), Value((num(({ const Value t152481 = T5_70499; ({ const Value t152482[] = {Value(1.0)}; invoke(t152481, NM(158), SITE(103161), t152482, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152480, uint32_t(4)); }); const Value t152486 = listOf(({ const Value t152483 = T5_70499; ({ const Value t152484[] = {({ Value t152485 = get(q2_70498, NM(78), SITE(103162)); add(t152485, get(g_70500, NM(7), SITE(103163))); })}; invoke(t152483, NM(54), SITE(103164), t152484, uint32_t(1)); }); })); Value x_70501 = element(t152486, 0.0); Value y_70502 = element(t152486, 1.0); Value P15_70503 = ({ Value t152488 = ({ Obj* t152487 = object(3); copyInto(t152487, T5_70499); t152487->put(NM(7), x_70501); t152487->put(NM(8), y_70502); Value{t152487}; }); f139(K_70497, t152488, made(SHAPE(231), {get(g_70500, NM(145), SITE(103165))})); });
(void)({ const Value t152489 = T5_70499; ({ const Value t152490[] = {x_70501, y_70502, Value(1.4)}; invoke(t152489, NM(341), SITE(103166), t152490, uint32_t(3)); }); });
(void)({ const Value t152491 = P15_70503; ({ const Value t152492[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t152491, NM(113), SITE(103167), t152492, uint32_t(5)); }); });
(void)({ const Value t152493[] = {K_70497, get(q2_70498, NM(139), SITE(103168)), ({ const Value t152494 = P15_70503; ({ const Value t152495[] = {Value((-0.3))}; invoke(t152494, NM(114), SITE(103169), t152495, uint32_t(1)); }); }), ({ const Value t152496 = P15_70503; ({ const Value t152497[] = {Value(0.36)}; invoke(t152496, NM(271), SITE(103170), t152497, uint32_t(1)); }); }), get(q2_70498, NM(141), SITE(103171)), made(SHAPE(1349), {TX(2273), ({ const Value t152498 = get(g_70500, NM(145), SITE(103172)); truthy(t152498) ? t152498 : Value(1.0); }), Value(1.0), TX(2172)})}; call(G.manAt_2344, undefined, t152493, uint32_t(6)); });
(void)({ const Value t152499 = P15_70503; ({ const Value t152500[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_70503, NM(269), SITE(103173)), Value(1.0)}; invoke(t152499, NM(276), SITE(103174), t152500, uint32_t(3)); }); });
(void)({ const Value t152501 = P15_70503; ({ const Value t152502[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152501, NM(275), SITE(103175), t152502, uint32_t(2)); }); });
(void)({ const Value t152503 = P15_70503; ({ const Value t152504[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_70503, NM(269), SITE(103176)), Value(1.0)}; invoke(t152503, NM(276), SITE(103177), t152504, uint32_t(3)); }); });
(void)({ const Value t152505 = P15_70503; ({ const Value t152506[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t152505, NM(113), SITE(103178), t152506, uint32_t(5)); }); });
for (Walk t152507(listed({Value((-0.8)), Value(0.85)})); t152507.next();) { Value a2_70504 = t152507.now();
(void)({ const Value t152508 = P15_70503; ({ const Value t152509[] = {a2_70504, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152508, NM(262), SITE(103179), t152509, uint32_t(4)); }); });
}
return undefined;
}
// chipmunk 71690
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_70638 = c[0]; Value q2_70639 = c[1]; Value T5_70640 = c[2]; 
double u_70641 = Jmod((num(get(K_70638, NM(154), SITE(103380))) * 0.3), 1.0); double a2_70642 = ((-2.0) + (4.0 * num(({ const Value t152859[] = {Value(u_70641), Value(0.3), Value(0.55)}; call(G.ease_259, undefined, t152859, uint32_t(3)); }))));
Value P15_70643 = f139(K_70638, T5_70640, undefined); double h4_70644 = (((u_70641 > 0.3) && (u_70641 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_70638, NM(154), SITE(103381))) * 20.0)))) : 0.0); double up6_70645 = ((u_70641 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t152860 = T5_70640; ({ const Value t152861[] = {({ Value t152862 = get(T5_70640, NM(7), SITE(103382)); add(t152862, Value((a2_70642 * num(get(T5_70640, NM(265), SITE(103383)))))); }), get(T5_70640, NM(8), SITE(103384)), Value(0.16)}; invoke(t152860, NM(341), SITE(103385), t152861, uint32_t(3)); }); });
(void)({ const Value t152863 = P15_70643; ({ const Value t152864[] = {Value(a2_70642), Value(function(w11372, "", 0, {P15_70643, Value(h4_70644), T5_70640, Value(up6_70645)}, 2))}; invoke(t152863, NM(272), SITE(103386), t152864, uint32_t(2)); }); });
return undefined;
}
// convoy 71764
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value q2_70679 = c[1]; Value T5_70680 = c[2]; 
Value g_70681 = ({ const Value t152952[] = {K_70678, Value(360.0), Value(11.0), ({ const Value t152953 = T5_70680; ({ const Value t152954[] = {Value(1.0)}; invoke(t152953, NM(158), SITE(103433), t152954, uint32_t(1)); }); }), Value((less(({ const Value t152955 = T5_70680; ({ const Value t152956[] = {Value(2.0)}; invoke(t152955, NM(158), SITE(103434), t152956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_466, undefined, t152952, uint32_t(5)); }); double d_70682 = (less(({ const Value t152957 = T5_70680; ({ const Value t152958[] = {Value(2.0)}; invoke(t152957, NM(158), SITE(103435), t152958, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_70683 = 0.0;
for (; (e_70683 < 4.0); (e_70683 = (e_70683 + 1.0))) {
(void)({ const Value t152960 = K_70678; ({ const Value t152961[] = {made(SHAPE(422), {(truthy(Jmod(e_70683, 3.0)) ? TX(8002) : TX(1614)), Value(({ Value t152962 = add(get(q2_70679, NM(78), SITE(103436)), g_70681); (num(t152962) - ((d_70682 * e_70683) * 22.0)); })), Value(d_70682), Value(11.0), Value((truthy(Jmod(e_70683, 3.0)) ? 7.0 : 5.4)), TX(8003), Value((num(g_70681) * d_70682))}), get(q2_70679, NM(139), SITE(103437)), Value(function(w11381, "", 1, {K_70678, q2_70679}, 2))}; invoke(t152960, NM(1513), SITE(103438), t152961, uint32_t(3)); }); });
} }
if (less(get(get(K_70678, NM(151), SITE(103439)), NM(520), SITE(103440)), Value(0.3), 0)) {
(void)({ const Value t152963 = K_70678; ({ const Value t152964[] = {Value((num(add(get(q2_70679, NM(78), SITE(103441)), g_70681)) - (d_70682 * 70.0))), Value(function(w11382, "", 1, {K_70678, q2_70679}, 2)), get(q2_70679, NM(139), SITE(103442)), Value(d_70682), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t152963, NM(821), SITE(103443), t152964, uint32_t(9)); }); });
}
return undefined;
}
// maizewomen 74227
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K_72017 = c[0]; Value q2_72018 = c[1]; Value T5_72019 = c[2]; 
{ double j_72020 = 0.0;
for (; (j_72020 < 3.0); (j_72020 = (j_72020 + 1.0))) {
{
double X_72021 = ({ double t155798 = (num(get(q2_72018, NM(78), SITE(105050))) - 3.0); (t155798 + (j_72020 * 3.0)); });
(void)({ Value t155800 = get(q2_72018, NM(139), SITE(105051)); Value t155801 = ({ Value t155799 = get(q2_72018, NM(141), SITE(105052)); add(t155799, Value(j_72020)); }); f2761(K_72017, Value(X_72021), t155800, t155801, made(SHAPE(4), {TX(951), Value((truthy(double(i32(j_72020) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_72022 = ({ const Value t155802[] = {K_72017, Value(X_72021), get(q2_72018, NM(139), SITE(105053)), get(T5_72019, NM(269), SITE(105054)), Value((truthy(double(i32(j_72020) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_2430, undefined, t155802, uint32_t(5)); }); double a2_72023 = (std::sin(({ double t155803 = (num(get(K_72017, NM(154), SITE(105055))) * 2.2); (t155803 + (j_72020 * 2.0)); })) * 0.5);
(void)({ const Value t155804 = P15_72022; ({ const Value t155805[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_72023 * 0.6)))})})}), ({ const Value t155806 = T5_72019; ({ const Value t155807[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t155806, NM(182), SITE(105056), t155807, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_72022, NM(265), SITE(105057))))))}; invoke(t155804, NM(276), SITE(105058), t155805, uint32_t(3)); }); });
(void)({ const Value t155808 = P15_72022; ({ const Value t155809[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_72023 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_72023 * 0.6)))})})}), ({ const Value t155810 = T5_72019; ({ const Value t155811[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t155810, NM(182), SITE(105059), t155811, uint32_t(1)); }); }), Value(2.0)}; invoke(t155808, NM(276), SITE(105060), t155809, uint32_t(3)); }); });
}
} }
(void)({ Value t155812 = add(get(q2_72018, NM(78), SITE(105061)), Value(8.0)); Value t155813 = get(q2_72018, NM(139), SITE(105062)); f2757(K_72017, TX(8110), t155812, t155813, Value(2.0), Value(1.0), Value(function(w11648, "", 1, {T5_72019}, 2)), undefined, undefined); });
(void)({ double t155814 = (num(get(q2_72018, NM(78), SITE(105063))) - 8.0); Value t155815 = get(q2_72018, NM(139), SITE(105064)); f2757(K_72017, TX(8110), Value(t155814), t155815, Value(1.9), Value(2.0), Value(function(w11649, "", 1, {T5_72019}, 2)), undefined, undefined); });
return undefined;
}
// nestpole 74484
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_72199 = c[0]; Value q2_72200 = c[1]; Value T5_72201 = c[2]; 
Value P15_72202 = ({ const Value t156447[] = {K_72199, q2_72200, T5_72201}; call(G.straight2_2436, undefined, t156447, uint32_t(3)); }); Value wood4_72203 = ({ const Value t156448 = T5_72201; ({ const Value t156449[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t156448, NM(182), SITE(105452), t156449, uint32_t(1)); }); });
(void)({ const Value t156450 = P15_72202; ({ const Value t156451[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_72203, Value(Jmax(1.8, (0.18 * num(get(P15_72202, NM(265), SITE(105453))))))}; invoke(t156450, NM(276), SITE(105454), t156451, uint32_t(3)); }); });
(void)({ Value t156452 = get(T5_72201, NM(182), SITE(105455)); f2767(K_72199, P15_72202, t156452, 0.0, 4.2, 1.5, 1.3, get(q2_72200, NM(141), SITE(105456))); });
return undefined;
}
// flatWater 74616
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K_72275 = c[0]; Value i_72276 = c[1]; Value a2_72277 = c[2]; Value b_72278 = c[3]; Value z0_72279 = c[4]; Value z1_72280 = c[5]; Value y_72281 = c[6]; Value t156603 = c[7]; if (t156603.undef()) t156603 = Value(0.92); Value al_72282 = t156603; 
const Value t156604 = K_72275; needObject(t156604); Value c2_72283 = get(t156604, NM(160), SITE(105572)); Value L3_72284 = get(t156604, NM(192), SITE(105573)); Value PX_72285 = get(t156604, NM(323), SITE(105574)); Value PY_72286 = get(t156604, NM(324), SITE(105575)); Value h4_72287 = ({ const Value t156607 = y_72281; !t156607.none() ? t156607 : ({ const Value t156605 = get(K_72275, NM(79), SITE(105576)); ({ const Value t156606[] = {get(i_72276, NM(78), SITE(105577)), get(i_72276, NM(139), SITE(105578))}; invoke(t156605, NM(54), SITE(105579), t156606, uint32_t(2)); }); }); });
(void)({ const Value t156608 = c2_72283; invoke(t156608, NM(180), SITE(105580), nullptr, uint32_t(0)); });
{ double e_72288 = 0.0;
for (; (e_72288 <= 14.0); (e_72288 = (e_72288 + 1.0))) {
(void)({ const Value t156610 = c2_72283; ({ const Value t156611[] = {({ const Value t156612[] = {({ Value t156614 = get(i_72276, NM(78), SITE(105581)); add(t156614, ({ const Value t156613[] = {a2_72277, b_72278, Value((e_72288 / 14.0))}; call(G.mix3_257, undefined, t156613, uint32_t(3)); })); }), ({ const Value t156615[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z1_72280, Value(std::sin(((e_72288 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156615, uint32_t(3)); })}; call(PX_72285, undefined, t156612, uint32_t(2)); }), ({ const Value t156616[] = {h4_72287, ({ const Value t156617[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z1_72280, Value(std::sin(((e_72288 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156617, uint32_t(3)); })}; call(PY_72286, undefined, t156616, uint32_t(2)); })}; invoke(t156610, NM(186), SITE(105582), t156611, uint32_t(2)); }); });
} }
{ double e_72289 = 14.0;
for (; (e_72289 >= 0.0); (e_72289 = (e_72289 - 1.0))) {
{
Value z_72290 = ({ const Value t156619[] = {Value((num(add(z0_72279, z1_72280)) / 2.0)), z0_72279, Value(std::sin(((e_72289 / 14.0) * M_PI)))}; call(G.mix3_257, undefined, t156619, uint32_t(3)); });
(void)({ const Value t156620 = c2_72283; ({ const Value t156621[] = {({ const Value t156622[] = {({ Value t156624 = get(i_72276, NM(78), SITE(105583)); add(t156624, ({ const Value t156623[] = {a2_72277, b_72278, Value((e_72289 / 14.0))}; call(G.mix3_257, undefined, t156623, uint32_t(3)); })); }), z_72290}; call(PX_72285, undefined, t156622, uint32_t(2)); }), ({ const Value t156625[] = {h4_72287, z_72290}; call(PY_72286, undefined, t156625, uint32_t(2)); })}; invoke(t156620, NM(186), SITE(105584), t156621, uint32_t(2)); }); });
}
} }
(void)({ const Value t156626 = c2_72283; invoke(t156626, NM(185), SITE(105585), nullptr, uint32_t(0)); });
(void)({ const Value t156631 = ({ const Value t156627 = K_72275; ({ const Value t156628[] = {({ const Value t156629 = K_72275; ({ const Value t156630[] = {get(L3_72284, NM(303), SITE(105586)), get(L3_72284, NM(13), SITE(105587)), Value(0.42)}; invoke(t156629, NM(264), SITE(105588), t156630, uint32_t(3)); }); }), al_72282}; invoke(t156627, NM(263), SITE(105589), t156628, uint32_t(2)); }); }); set(c2_72283, NM(27), t156631, SITE(105590)); t156631; });
(void)({ const Value t156632 = c2_72283; invoke(t156632, NM(182), SITE(105591), nullptr, uint32_t(0)); });
return undefined;
}
// function 76000
Value w11817(const Call& c) { (void)c;   const Value S37_72914 = c.fn->held_()[0]; const Value x_72915 = c.fn->held_()[1]; const Value e_72916 = c.fn->held_()[2];   
const Value t158629 = S37_72914; needObject(t158629); Value K_72917 = get(t158629, NM(1130), SITE(106944)); Value r_72918 = get(t158629, NM(158), SITE(106945));
if (less(({ const Value t158630[] = {Value(70.0)}; call(r_72918, undefined, t158630, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t158633 = add(get(S37_72914, NM(114), SITE(106946)), x_72915); Value t158634 = add(get(S37_72914, NM(139), SITE(106947)), Value(0.4)); Value t158635 = add(get(S37_72914, NM(141), SITE(106948)), e_72916); f2761(K_72917, t158633, t158634, t158635, made(SHAPE(4), {(less(({ const Value t158631[] = {Value(71.0)}; call(r_72918, undefined, t158631, uint32_t(1)); }), Value(0.3), 0) ? TX(951) : TX(70)), Value((less(({ const Value t158632[] = {Value(72.0)}; call(r_72918, undefined, t158632, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t158636 = S37_72914; ({ const Value t158637[] = {x_72915, made(SHAPE(1824), {Value((-0.4)), Value((less(({ const Value t158638[] = {Value(72.0)}; call(r_72918, undefined, t158638, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t158639[] = {Value(71.0)}; call(r_72918, undefined, t158639, uint32_t(1)); }), Value(0.4), 0) ? TX(951) : TX(70))}), e_72916}; invoke(t158636, NM(157), SITE(106949), t158637, uint32_t(3)); }); });
}
return undefined;
}
// function 76111
Value w11837(const Call& c) { (void)c;   const Value P15_72968 = c.fn->held_()[0]; const Value mat5_72969 = c.fn->held_()[1];   
{ double e_72978 = 0.0;
for (; (e_72978 < 3.0); (e_72978 = (e_72978 + 1.0))) {
{
double x_72979 = (1.5 + (e_72978 * 0.62)); double h4_72980 = 1.05;
(void)({ const Value t158800 = P15_72968; ({ const Value t158801[] = {listed({listed({Value((x_72979 - 0.24)), Value(0.0)}), listed({Value((x_72979 - 0.3)), Value(0.6)}), listed({Value((x_72979 - 0.2)), Value(h4_72980)}), listed({Value((x_72979 + 0.2)), Value(h4_72980)}), listed({Value((x_72979 + 0.3)), Value(0.6)}), listed({Value((x_72979 + 0.24)), Value(0.0)})}), ({ const Value t158802[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_72969, undefined, t158802, uint32_t(1)); })}; invoke(t158800, NM(275), SITE(107034), t158801, uint32_t(2)); }); });
(void)({ const Value t158803 = P15_72968; ({ const Value t158804[] = {listed({listed({Value((x_72979 - 0.22)), Value((h4_72980 - 0.04))}), listed({Value((x_72979 - 0.1)), Value((h4_72980 + 0.2))}), listed({Value((x_72979 + 0.12)), Value((h4_72980 + 0.2))}), listed({Value((x_72979 + 0.22)), Value((h4_72980 - 0.04))})}), ({ const Value t158805[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_72969, undefined, t158805, uint32_t(1)); })}; invoke(t158803, NM(275), SITE(107035), t158804, uint32_t(2)); }); });
}
} }
return undefined;
}
// reed2 76798
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73366 = c[0]; 
Value m3_73367 = Value(array());
{ double i_73368 = 0.0;
for (; (i_73368 < 11.0); (i_73368 = (i_73368 + 1.0))) {
{
double a2_73369 = ({ double t159740 = ((-0.62) + ((1.24 * i_73368) / 10.0)); (t159740 + (0.12 * (num(({ const Value t159739[] = {s2_73366, Value(i_73368)}; call(G.hash_260, undefined, t159739, uint32_t(2)); })) - 0.5))); }); double L3_73370 = (0.62 + (0.3 * num(({ const Value t159741[] = {s2_73366, Value(i_73368), Value(2.0)}; call(G.hash_260, undefined, t159741, uint32_t(3)); })))); double x_73371 = (std::sin(a2_73369) * L3_73370); double y_73372 = (std::cos(a2_73369) * L3_73370);
(void)({ const Value t159742 = m3_73367; ({ const Value t159743[] = {listed({listed({Value(((a2_73369 * 0.1) - 0.012)), Value(0.0)}), listed({Value(((x_73371 * 0.55) - 0.008)), Value((y_73372 * 0.62))}), listed({Value((x_73371 * 1.12)), Value(y_73372)}), listed({Value(((x_73371 * 0.55) + 0.014)), Value((y_73372 * 0.6))}), listed({Value(((a2_73369 * 0.1) + 0.014)), Value(0.0)})})}; invoke(t159742, NM(2), SITE(107547), t159743, uint32_t(1)); }); });
if ((Jmod(i_73368, 3.0) == 1.0)) {
(void)({ const Value t159744 = m3_73367; ({ const Value t159745[] = {({ const Value t159746[] = {add(s2_73366, Value(i_73368)), Value((x_73371 * 0.8)), Value(Jmin(0.97, (y_73372 + 0.12))), Value(0.022), Value(0.075), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t159746, uint32_t(7)); }), ({ const Value t159747[] = {Value((a2_73369 * 0.08)), Value(0.0), Value((x_73371 * 0.8)), Value((y_73372 + 0.06)), Value(0.005)}; call(G.stick3_2524, undefined, t159747, uint32_t(5)); })}; invoke(t159744, NM(2), SITE(107548), t159745, uint32_t(2)); }); });
}
}
} }
return ({ const Value t159748[] = {m3_73367}; call(G.many3_2523, undefined, t159748, uint32_t(1)); });
}
// tw 77759
Value f11985(double a2_73687, double w_73688, double h4_73689, double u_73690, Value r_73679, Value P15_73681, Value st4_73682, Value K_73676, Value T5_73678) { Globals& G = *now_; 
Value l_73691 = listed({listed({Value((a2_73687 - w_73688)), Value(0.0)})}); double n3_73692 = 6.0;
{ double e_73694 = 0.0;
for (; (e_73694 <= n3_73692); (e_73694 = (e_73694 + 1.0))) {
{
double v_73695 = (e_73694 / n3_73692); double x_73696 = ((w_73688 * Jpow((1.0 - v_73695), 0.55)) * (1.0 - (0.06 * num(({ const Value t160582[] = {Value((u_73690 + e_73694))}; call(r_73679, undefined, t160582, uint32_t(1)); })))));
(void)({ const Value t160583 = l_73691; ({ const Value t160584[] = {listed({Value(((a2_73687 - x_73696) - 0.25)), Value(((h4_73689 * (0.3 + (0.7 * v_73695))) - 0.5))}), listed({Value((a2_73687 - x_73696)), Value((h4_73689 * (0.3 + (0.7 * v_73695))))})}; invoke(t160583, NM(2), SITE(108069), t160584, uint32_t(2)); }); });
}
} }
{ double e_73697 = n3_73692;
for (; (e_73697 >= 0.0); (e_73697 = (e_73697 - 1.0))) {
{
double v_73698 = (e_73697 / n3_73692); double x_73699 = ((w_73688 * Jpow((1.0 - v_73698), 0.55)) * (1.0 - (0.06 * num(({ const Value t160586[] = {Value(((u_73690 + 9.0) + e_73697))}; call(r_73679, undefined, t160586, uint32_t(1)); })))));
(void)({ const Value t160587 = l_73691; ({ const Value t160588[] = {listed({Value((a2_73687 + x_73699)), Value((h4_73689 * (0.3 + (0.7 * v_73698))))}), listed({Value(((a2_73687 + x_73699) + 0.25)), Value(((h4_73689 * (0.3 + (0.7 * v_73698))) - 0.5))})}; invoke(t160587, NM(2), SITE(108070), t160588, uint32_t(2)); }); });
}
} }
(void)({ const Value t160589 = l_73691; ({ const Value t160590[] = {listed({Value((a2_73687 + w_73688)), Value(0.0)})}; invoke(t160589, NM(2), SITE(108071), t160590, uint32_t(1)); }); });
(void)({ const Value t160591 = P15_73681; ({ const Value t160592[] = {l_73691, st4_73682}; invoke(t160591, NM(275), SITE(108072), t160592, uint32_t(2)); }); });
Value b_73693 = Value(array());
{ double e_73700 = 1.0;
for (; (e_73700 < 9.0); (e_73700 = (e_73700 + 1.0))) {
(void)({ const Value t160594 = b_73693; ({ const Value t160595[] = {listed({listed({Value((a2_73687 - ((w_73688 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73700 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73689 * e_73700) / 9.0))}), listed({Value((a2_73687 + ((w_73688 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_73700 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_73689 * e_73700) / 9.0))})})}; invoke(t160594, NM(2), SITE(108073), t160595, uint32_t(1)); }); });
} }
(void)({ const Value t160596 = P15_73681; ({ const Value t160597[] = {b_73693, ({ const Value t160598 = K_73676; ({ const Value t160599[] = {G.BLACK11_2505, Value(0.2)}; invoke(t160598, NM(263), SITE(108074), t160599, uint32_t(2)); }); }), Value(0.7)}; invoke(t160596, NM(276), SITE(108075), t160597, uint32_t(3)); }); });
if (((h4_73689 > 11.0) && less(get(T5_73678, NM(265), SITE(108076)), Value(1.6), 1))) {
{
(void)({ const Value t160600 = P15_73681; ({ const Value t160601[] = {listed({listed({Value((a2_73687 - 1.5)), Value((h4_73689 * 0.62))}), listed({Value((a2_73687 - 1.0)), Value((h4_73689 * 0.56)), Value((a2_73687 - 0.5)), Value((h4_73689 * 0.6))})}), null, ({ const Value t160602 = K_73676; ({ const Value t160603[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160602, NM(263), SITE(108077), t160603, uint32_t(2)); }); })}; invoke(t160600, NM(513), SITE(108078), t160601, uint32_t(3)); }); });
(void)({ const Value t160604 = P15_73681; ({ const Value t160605[] = {listed({listed({Value((a2_73687 + 0.5)), Value((h4_73689 * 0.6))}), listed({Value((a2_73687 + 1.0)), Value((h4_73689 * 0.56)), Value((a2_73687 + 1.5)), Value((h4_73689 * 0.62))})}), null, ({ const Value t160606 = K_73676; ({ const Value t160607[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160606, NM(263), SITE(108079), t160607, uint32_t(2)); }); })}; invoke(t160604, NM(513), SITE(108080), t160605, uint32_t(3)); }); });
(void)({ const Value t160608 = P15_73681; ({ const Value t160609[] = {listed({listed({Value((a2_73687 - 1.1)), Value((h4_73689 * 0.45))}), listed({Value(a2_73687), Value((h4_73689 * 0.41)), Value((a2_73687 + 1.1)), Value((h4_73689 * 0.45))})}), null, ({ const Value t160610 = K_73676; ({ const Value t160611[] = {G.BLACK11_2505, Value(0.5)}; invoke(t160610, NM(263), SITE(108081), t160611, uint32_t(2)); }); })}; invoke(t160608, NM(513), SITE(108082), t160609, uint32_t(3)); }); });
(void)({ const Value t160612 = P15_73681; ({ const Value t160613[] = {listed({listed({listed({Value((a2_73687 - 0.1)), Value((h4_73689 * 0.58))}), listed({Value((a2_73687 - 0.35)), Value((h4_73689 * 0.5))}), listed({Value((a2_73687 + 0.3)), Value((h4_73689 * 0.5))})})}), ({ const Value t160614 = K_73676; ({ const Value t160615[] = {G.BLACK11_2505, Value(0.4)}; invoke(t160614, NM(263), SITE(108083), t160615, uint32_t(2)); }); }), Value(0.8)}; invoke(t160612, NM(276), SITE(108084), t160613, uint32_t(3)); }); });
}
}
return undefined;
}
// junk 77973
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73834 = c[0]; Value i_73835 = c[1]; Value T5_73836 = c[2]; 
const Value t161054 = T5_73836; needObject(t161054); Value r_73837 = get(t161054, NM(158), SITE(108373)); const Value t161055 = K_73834; needObject(t161055); Value c2_73838 = get(t161055, NM(160), SITE(108374)); Value css12_73839 = get(t161055, NM(263), SITE(108375)); Value L3_73840 = get(t161055, NM(192), SITE(108376)); const Value t161059 = listOf(({ const Value t161056[] = {({ Value t161058 = get(K_73834, NM(154), SITE(108377)); add(t161058, Value((400.0 * num(({ const Value t161057[] = {Value(1.0)}; call(r_73837, undefined, t161057, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2311, undefined, t161056, uint32_t(4)); })); Value u_73841 = element(t161059, 0.0); Value off3_73842 = element(t161059, 1.0); Value turned3_73843 = element(t161059, 2.0); Value y_73844 = ({ const Value t161060 = K_73834; ({ const Value t161061[] = {Value(0.0), add(get(i_73835, NM(139), SITE(108378)), off3_73842)}; invoke(t161060, NM(324), SITE(108379), t161061, uint32_t(2)); }); }); Value x_73845 = ({ const Value t161062 = K_73834; ({ const Value t161063[] = {add(get(i_73835, NM(78), SITE(108380)), u_73841), add(get(i_73835, NM(139), SITE(108381)), off3_73842)}; invoke(t161062, NM(323), SITE(108382), t161063, uint32_t(2)); }); }); double m3_73846 = Jmax((({ Value t161065 = get(K_73834, NM(202), SITE(108383)); (num(t161065) / num(({ Value t161064 = add(get(i_73835, NM(139), SITE(108384)), off3_73842); add(t161064, get(K_73834, NM(314), SITE(108385))); }))); }) * 1.25), 0.5); Value P15_73847 = ({ const Value t161066[] = {K_73834, x_73845, y_73844, Value(m3_73846), get(T5_73836, NM(49), SITE(108386)), ({ const Value t161067[] = {turned3_73843, Value(0.3)}; call(G.broad_2313, undefined, t161067, uint32_t(2)); })}; call(G.pen5_2513, undefined, t161066, uint32_t(6)); });
(void)({ const double t161068 = 0.9; set(c2_73838, NM(183), Value(t161068), SITE(108387)); t161068; });
(void)({ const Value t161069[] = {K_73834, x_73845, y_73844, Value((27.0 * m3_73846)), Value((3.0 * m3_73846)), Value(0.3)}; call(G.mirrorOf_2566, undefined, t161069, uint32_t(6)); });
(void)({ const Value t161070 = P15_73847; ({ const Value t161071[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t161072 = T5_73836; ({ const Value t161073[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t161072, NM(270), SITE(108388), t161073, uint32_t(1)); }); })}; invoke(t161070, NM(513), SITE(108389), t161071, uint32_t(2)); }); });
(void)({ const Value t161074 = P15_73847; ({ const Value t161075[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t161076 = T5_73836; ({ const Value t161077[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t161076, NM(270), SITE(108390), t161077, uint32_t(1)); }); })}; invoke(t161074, NM(113), SITE(108391), t161075, uint32_t(5)); }); });
if ((m3_73846 > 0.8)) {
{ double e_73853 = 0.0;
for (; (e_73853 < 7.0); (e_73853 = (e_73853 + 1.0))) {
(void)({ const Value t161079 = P15_73847; ({ const Value t161080[] = {Value(((-8.4) + (e_73853 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t161081[] = {K_73834, ({ const Value t161082[] = {Value((10.0 + e_73853))}; call(r_73837, undefined, t161082, uint32_t(1)); })}; call(G.pane3_2512, undefined, t161081, uint32_t(2)); }), Value(false)}; invoke(t161079, NM(113), SITE(108392), t161080, uint32_t(6)); }); });
} }
}
(void)f11996((-7.0), 14.0, 6.5, P15_73847, T5_73836, m3_73846, css12_73839);
(void)f11996(0.6, 19.0, 8.6, P15_73847, T5_73836, m3_73846, css12_73839);
(void)f11996(8.8, 13.0, 6.0, P15_73847, T5_73836, m3_73846, css12_73839);
if (less(get(L3_73840, NM(224), SITE(108393)), Value(0.01), 1)) {
{
(void)({ const Value t161083[] = {K_73834, P15_73847, ({ const Value t161084 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t161085[] = {Value(function(w11998, "", 1, {}, 2))}; invoke(t161084, NM(16), SITE(108394), t161085, uint32_t(1)); }); }), G.WARM14_2504, Value(1.0), Value(1.4)}; call(G.lampRow_2569, undefined, t161083, uint32_t(6)); });
(void)({ const Value t161087 = ({ const Value t161086[] = {G.WARM14_2504, Value((0.2 * num(get(L3_73840, NM(224), SITE(108395)))))}; call(css12_73839, undefined, t161086, uint32_t(2)); }); set(c2_73838, NM(27), t161087, SITE(108396)); t161087; });
for (Walk t161088(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t161088.next();) { Value a2_73855 = t161088.now();
(void)({ const Value t161089 = c2_73838; ({ const Value t161090[] = {({ const Value t161091 = P15_73847; ({ const Value t161092[] = {a2_73855}; invoke(t161091, NM(114), SITE(108397), t161092, uint32_t(1)); }); }), add(y_73844, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t161089, NM(46), SITE(108398), t161090, uint32_t(4)); }); });
}
}
}
return undefined;
}
// waterlights 78589
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value K_74305 = c[0]; Value q2_74306 = c[1]; Value T5_74307 = c[2]; 
const Value t162459 = K_74305; needObject(t162459); Value c2_74308 = get(t162459, NM(160), SITE(109325)); Value css12_74309 = get(t162459, NM(263), SITE(109326)); Value L3_74310 = get(t162459, NM(192), SITE(109327)); Value lev_74311 = ({ const Value t162460[] = {K_74305}; call(G.level_2568, undefined, t162460, uint32_t(1)); }); double full_74312 = (less(get(get(get(K_74305, NM(347), SITE(109328)), NM(351), SITE(109329)), NM(225), SITE(109330)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_74313 = 0.0;
for (; (j_74313 < 44.0); (j_74313 = (j_74313 + 1.0))) {
{
double z_74314 = (82.0 + (90.0 * num(({ const Value t162462[] = {get(q2_74306, NM(141), SITE(109331)), Value(j_74313)}; call(G.hash_260, undefined, t162462, uint32_t(2)); })))); double X_74315 = (num(({ Value t162465 = get(q2_74306, NM(78), SITE(109332)); add(t162465, Value(Jmod(({ double t162464 = (num(({ const Value t162463[] = {get(q2_74306, NM(141), SITE(109333)), Value(j_74313), Value(1.0)}; call(G.hash_260, undefined, t162463, uint32_t(3)); })) * 150.0); (t162464 + (num(get(K_74305, NM(154), SITE(109334))) * 0.5)); }), 150.0))); })) - 75.0); Value x_74316 = ({ const Value t162466 = K_74305; ({ const Value t162467[] = {Value(X_74315), Value(z_74314)}; invoke(t162466, NM(323), SITE(109335), t162467, uint32_t(2)); }); }); Value y_74317 = ({ const Value t162468 = K_74305; ({ const Value t162469[] = {lev_74311, Value(z_74314)}; invoke(t162468, NM(324), SITE(109336), t162469, uint32_t(2)); }); }); double w_74318 = (1.4 + (100.0 / z_74314));
if (((less(x_74316, get(get(K_74305, NM(113), SITE(109337)), NM(7), SITE(109338)), 0) || less(x_74316, get(K_74305, NM(327), SITE(109339)), 1)) || less(({ const Value t162470[] = {get(q2_74306, NM(141), SITE(109340)), Value(j_74313), Value(2.0)}; call(G.hash_260, undefined, t162470, uint32_t(3)); }), Value(full_74312), 1))) {
continue;
}
double p_74319 = (0.75 + (0.25 * std::sin(({ double t162471 = (num(get(K_74305, NM(154), SITE(109341))) * 5.0); (t162471 + (j_74313 * 3.0)); })))); Value col_74320 = ({ Value t162472 = listed({G.WARM14_2504, get(G.NEON3_2508, NM(957), SITE(109342)), get(G.NEON3_2508, NM(1042), SITE(109343)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t162472, double(i32(j_74313) & i32(3.0))); });
(void)({ const Value t162474 = ({ const Value t162473[] = {col_74320, Value(((0.16 * num(get(L3_74310, NM(224), SITE(109344)))) * p_74319))}; call(css12_74309, undefined, t162473, uint32_t(2)); }); set(c2_74308, NM(27), t162474, SITE(109345)); t162474; });
(void)({ const Value t162475 = c2_74308; ({ const Value t162476[] = {Value((num(x_74316) - (w_74318 * 1.7))), Value((num(y_74317) - (w_74318 * 1.6))), Value((w_74318 * 3.4)), Value((w_74318 * 2.6))}; invoke(t162475, NM(46), SITE(109346), t162476, uint32_t(4)); }); });
(void)({ const Value t162480 = ({ const Value t162477[] = {({ const Value t162478 = K_74305; ({ const Value t162479[] = {col_74320, G.WHITE13_2503, Value(0.3)}; invoke(t162478, NM(264), SITE(109347), t162479, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_74310, NM(224), SITE(109348)))) * p_74319))}; call(css12_74309, undefined, t162477, uint32_t(2)); }); set(c2_74308, NM(27), t162480, SITE(109349)); t162480; });
(void)({ const Value t162481 = c2_74308; ({ const Value t162482[] = {Value((num(x_74316) - (w_74318 / 2.0))), Value((num(y_74317) - w_74318)), Value(w_74318), Value(w_74318)}; invoke(t162481, NM(46), SITE(109350), t162482, uint32_t(4)); }); });
(void)({ const Value t162484 = ({ const Value t162483[] = {col_74320, Value((0.3 * num(get(L3_74310, NM(224), SITE(109351)))))}; call(css12_74309, undefined, t162483, uint32_t(2)); }); set(c2_74308, NM(27), t162484, SITE(109352)); t162484; });
(void)({ const Value t162485 = c2_74308; ({ const Value t162486[] = {Value((num(x_74316) - (w_74318 * 0.3))), add(y_74317, Value(0.8)), Value((w_74318 * 0.6)), Value((w_74318 * 2.4))}; invoke(t162485, NM(46), SITE(109353), t162486, uint32_t(4)); }); });
}
} }
(void)({ T5_74307; undefined; });
return undefined;
}
// function 79938
Value w12105(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_74672 = c.fn->held_()[0]; const Value K_74668 = c.fn->held_()[1]; const Value T5_74670 = c.fn->held_()[2];  const Value t163496 = listOf(c[0]); Value a2_74701 = element(t163496, 0.0); Value b_74702 = element(t163496, 1.0); Value e_74703 = c[1]; 
return ({ const Value t163502 = e_74703; !truthy(t163502) ? t163502 : ({ const Value t163497 = P15_74672; ({ const Value t163498[] = {listed({listed({Value((num(a2_74701) - 0.3)), b_74702}), listed({add(a2_74701, Value(0.3)), b_74702}), listed({add(a2_74701, Value((0.04 * std::sin(num(add(Value((num(get(K_74668, NM(154), SITE(110011))) * 3.0)), e_74703)))))), Value((num(b_74702) - 0.6))})}), ({ const Value t163499 = T5_74670; ({ const Value t163500[] = {({ Value t163501 = G.FRUIT3_2571; element(t163501, Jmod(num(e_74703), 5.0)); })}; invoke(t163499, NM(270), SITE(110012), t163500, uint32_t(1)); }); }), Value(false)}; invoke(t163497, NM(275), SITE(110013), t163498, uint32_t(3)); }); }); });
}
// function 80421
Value w12152(const Call& c) { (void)c;   Box* a2_75073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_75075 = num(c.fn->held_()[1]); const double up6_75076 = num(c.fn->held_()[2]);  Value __75080 = c[0]; Value e_75081 = c[1]; 
return listed({listed({({ Value t164699 = add(a2_75073->v, Value(0.3)); add(t164699, Value(((num(e_75081) * (w_75075 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t164700 = add(a2_75073->v, Value(0.3)); add(t164700, Value(((num(e_75081) * (w_75075 - 0.6)) / 5.0))); }), Value(up6_75076)})});
}
// nightmarket 80470
Value w12154(const Call& c) { Globals& G = *now_; (void)c;     Value K_75100 = c[0]; Value i_75101 = c[1]; Value T5_75102 = c[2]; 
const Value t164754 = T5_75102; needObject(t164754); Value r_75103 = get(t164754, NM(158), SITE(110720)); Value P15_75104 = ({ const Value t164755[] = {K_75100, i_75101, T5_75102}; call(G.PT_2591, undefined, t164755, uint32_t(3)); }); const Value t164756 = K_75100; needObject(t164756); Value L3_75105 = get(t164756, NM(192), SITE(110721)); Value c2_75106 = get(t164756, NM(160), SITE(110722)); Value time_75107 = get(t164756, NM(154), SITE(110723)); double t_75108 = Jmod((Jmod(num(get(get(K_75100, NM(152), SITE(110724)), NM(153), SITE(110725))), 24.0) + 24.0), 24.0); Value open11_75109 = ({ Value t164759 = ({ const Value t164757[] = {Value(t_75108), Value(16.2), Value(17.6)}; call(G.ease_259, undefined, t164757, uint32_t(3)); }); add(t164759, Value(((1.0 - num(({ const Value t164758[] = {Value(t_75108), Value(1.0), Value(2.4)}; call(G.ease_259, undefined, t164758, uint32_t(3)); }))) * ((t_75108 < 12.0) ? 1.0 : 0.0)))); }); Value q2_75110 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_75111 = 2.0;
for (; (y_75111 >= 0.0); (y_75111 = (y_75111 - 1.0))) {
{ double e_75112 = 0.0;
for (; (e_75112 < 11.0); (e_75112 = (e_75112 + 1.0))) {
{
double a2_75113 = ({ double t164762 = ((-24.0) + (e_75112 * 4.4)); (t164762 + (double(i32(y_75111) & i32(1.0)) * 2.2)); }); double b_75114 = (y_75111 * 0.5);
(void)({ const Value t164763 = P15_75104; ({ const Value t164764[] = {listed({listed({Value(a2_75113), Value((b_75114 + 2.1))}), listed({Value((a2_75113 + 2.0)), Value((b_75114 + 3.3))}), listed({Value((a2_75113 + 4.0)), Value((b_75114 + 2.1))})}), ({ const Value t164765 = T5_75102; ({ const Value t164766[] = {element(q2_75110, Jmod(num(({ double t164768 = ({ double t164767 = (e_75112 * 3.0); (t164767 + y_75111); }); add(Value(t164768), get(i_75101, NM(137), SITE(110726))); })), 5.0))}; invoke(t164765, NM(270), SITE(110727), t164766, uint32_t(1)); }); })}; invoke(t164763, NM(275), SITE(110728), t164764, uint32_t(2)); }); });
(void)({ const Value t164769 = P15_75104; ({ const Value t164770[] = {listed({listed({listed({Value((a2_75113 + 0.1)), Value(b_75114)}), listed({Value((a2_75113 + 0.1)), Value((b_75114 + 2.1))})}), listed({listed({Value((a2_75113 + 3.9)), Value(b_75114)}), listed({Value((a2_75113 + 3.9)), Value((b_75114 + 2.1))})})}), ({ const Value t164771 = T5_75102; ({ const Value t164772[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t164771, NM(270), SITE(110729), t164772, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T5_75102, NM(265), SITE(110730))))))}; invoke(t164769, NM(276), SITE(110731), t164770, uint32_t(3)); }); });
if ((y_75111 == 0.0)) {
{
(void)({ const Value t164773 = P15_75104; ({ const Value t164774[] = {Value((a2_75113 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t164775 = T5_75102; ({ const Value t164776[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t164775, NM(270), SITE(110732), t164776, uint32_t(1)); }); })}; invoke(t164773, NM(113), SITE(110733), t164774, uint32_t(5)); }); });
if (less(open11_75109, Value(0.5), 1)) {
{ double k_75115 = 0.0;
for (; (k_75115 < 6.0); (k_75115 = (k_75115 + 1.0))) {
(void)({ const Value t164778 = P15_75104; ({ const Value t164779[] = {Value(((a2_75113 + 0.7) + (k_75115 * 0.5))), Value(1.05), Value(0.18), ({ const Value t164780 = T5_75102; ({ const Value t164781[] = {({ Value t164783 = G.FRUIT3_2571; element(t164783, Jmod(({ double t164782 = e_75112; (t164782 + k_75115); }), 5.0)); })}; invoke(t164780, NM(270), SITE(110734), t164781, uint32_t(1)); }); }), Value(false)}; invoke(t164778, NM(262), SITE(110735), t164779, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_75109, Value(0.02), 1) && less(get(L3_75105, NM(224), SITE(110736)), Value(0.01), 1))) {
{
(void)({ const Value t164787 = ({ const Value t164784 = K_75100; ({ const Value t164785[] = {G.WARM15_2586, Value(({ double t164786 = (0.34 * num(open11_75109)); (t164786 * num(get(L3_75105, NM(224), SITE(110737)))); }))}; invoke(t164784, NM(263), SITE(110738), t164785, uint32_t(2)); }); }); set(c2_75106, NM(27), t164787, SITE(110739)); t164787; });
(void)({ const Value t164788 = c2_75106; invoke(t164788, NM(180), SITE(110740), nullptr, uint32_t(0)); });
(void)({ const Value t164789 = c2_75106; ({ const Value t164790[] = {({ const Value t164791 = P15_75104; ({ const Value t164792[] = {Value(a2_75113)}; invoke(t164791, NM(114), SITE(110741), t164792, uint32_t(1)); }); }), ({ const Value t164793 = P15_75104; ({ const Value t164794[] = {Value((b_75114 + 2.1))}; invoke(t164793, NM(271), SITE(110742), t164794, uint32_t(1)); }); })}; invoke(t164789, NM(187), SITE(110743), t164790, uint32_t(2)); }); });
(void)({ const Value t164795 = c2_75106; ({ const Value t164796[] = {({ const Value t164797 = P15_75104; ({ const Value t164798[] = {Value((a2_75113 + 4.0))}; invoke(t164797, NM(114), SITE(110744), t164798, uint32_t(1)); }); }), ({ const Value t164799 = P15_75104; ({ const Value t164800[] = {Value((b_75114 + 2.1))}; invoke(t164799, NM(271), SITE(110745), t164800, uint32_t(1)); }); })}; invoke(t164795, NM(186), SITE(110746), t164796, uint32_t(2)); }); });
(void)({ const Value t164801 = c2_75106; ({ const Value t164802[] = {({ const Value t164803 = P15_75104; ({ const Value t164804[] = {Value((a2_75113 + 4.0))}; invoke(t164803, NM(114), SITE(110747), t164804, uint32_t(1)); }); }), ({ const Value t164805 = P15_75104; ({ const Value t164806[] = {Value(b_75114)}; invoke(t164805, NM(271), SITE(110748), t164806, uint32_t(1)); }); })}; invoke(t164801, NM(186), SITE(110749), t164802, uint32_t(2)); }); });
(void)({ const Value t164807 = c2_75106; ({ const Value t164808[] = {({ const Value t164809 = P15_75104; ({ const Value t164810[] = {Value(a2_75113)}; invoke(t164809, NM(114), SITE(110750), t164810, uint32_t(1)); }); }), ({ const Value t164811 = P15_75104; ({ const Value t164812[] = {Value(b_75114)}; invoke(t164811, NM(271), SITE(110751), t164812, uint32_t(1)); }); })}; invoke(t164807, NM(186), SITE(110752), t164808, uint32_t(2)); }); });
(void)({ const Value t164813 = c2_75106; invoke(t164813, NM(182), SITE(110753), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_75109, Value(0.3), 1)) {
{
{ double e_75116 = 0.0;
for (; (e_75116 < 9.0); (e_75116 = (e_75116 + 1.0))) {
(void)({ const Value t164815 = K_75100; ({ const Value t164816[] = {Value(({ double t164819 = ({ double t164817 = (num(get(i_75101, NM(78), SITE(110754))) - 22.0); (t164817 + (e_75116 * 5.2)); }); (t164819 + (2.0 * std::sin(({ double t164818 = (num(time_75107) * 0.15); (t164818 + (e_75116 * 2.0)); })))); })), Value((num(get(i_75101, NM(139), SITE(110755))) - 1.8)), ({ Obj* t164820 = object(5); copyInto(t164820, ({ const Value t164821 = K_75100; ({ const Value t164822[] = {Value(({ double t164823 = Jmod(num(get(i_75101, NM(137), SITE(110756))), 60.0); (t164823 + e_75116); }))}; invoke(t164821, NM(379), SITE(110757), t164822, uint32_t(1)); }); })); t164820->put(NM(145), Value(((std::cos(({ double t164824 = (num(time_75107) * 0.15); (t164824 + (e_75116 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t164820->put(NM(142), (truthy(Jmod(e_75116, 3.0)) ? Value(({ double t164825 = (num(time_75107) * 2.4); (t164825 + e_75116); })) : ({ 0.0; undefined; }))); t164820->put(NM(58), ((Jmod(e_75116, 4.0) == 0.0) ? TX(949) : ({ 0.0; undefined; }))); t164820->put(NM(164), Value(((Jmod(e_75116, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t164820}; })}; invoke(t164815, NM(157), SITE(110758), t164816, uint32_t(3)); }); });
} }
{ double j_75117 = 0.0;
for (; (j_75117 < 3.0); (j_75117 = (j_75117 + 1.0))) {
{ double e_75118 = 0.0;
for (; (e_75118 < 4.0); (e_75118 = (e_75118 + 1.0))) {
{
Value u_75119 = ({ double t164828 = e_75118; f61(time_75107, 0.2, t164828, Value(4.0), Value((j_75117 * 0.1))); });
(void)({ Value t164837 = ({ const Value t164829 = P15_75104; ({ const Value t164830[] = {add(Value(((-15.0) + (j_75117 * 14.0))), u_75119)}; invoke(t164829, NM(114), SITE(110759), t164830, uint32_t(1)); }); }); Value t164838 = ({ const Value t164831 = P15_75104; ({ const Value t164832[] = {Value((1.4 + (4.4 * num(u_75119))))}; invoke(t164831, NM(271), SITE(110760), t164832, uint32_t(1)); }); }); double t164839 = ({ double t164833 = (0.3 + (1.2 * num(u_75119))); (t164833 * num(get(T5_75102, NM(265), SITE(110761)))); }); Value t164840 = ({ const Value t164834 = K_75100; ({ const Value t164835[] = {get(L3_75105, NM(303), SITE(110762)), G.WARM15_2586, Value((0.3 * num(get(L3_75105, NM(224), SITE(110763)))))}; invoke(t164834, NM(264), SITE(110764), t164835, uint32_t(3)); }); }); double t164841 = ({ double t164836 = (0.34 * num(open11_75109)); (t164836 * (1.0 - num(u_75119))); }); f69(c2_75106, t164837, t164838, t164839, t164840, Value(t164841), Value(e_75118)); });
}
} }
} }
if (less(get(L3_75105, NM(224), SITE(110765)), Value(0.01), 1)) {
{
(void)({ const Value t164842[] = {K_75100, P15_75104, ({ const Value t164843 = global(NM(175), SITE(110766)); ({ const Value t164844[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12155, "", 2, {}, 2))}; invoke(t164843, NM(131), SITE(110767), t164844, uint32_t(2)); }); }), G.WARM15_2586, open11_75109, Value(2.2)}; call(G.lampRow_2569, undefined, t164842, uint32_t(6)); });
(void)({ const Value t164845[] = {K_75100, ({ const Value t164846 = P15_75104; ({ const Value t164847[] = {Value(0.0)}; invoke(t164846, NM(114), SITE(110768), t164847, uint32_t(1)); }); }), ({ const Value t164848 = P15_75104; ({ const Value t164849[] = {Value(3.0)}; invoke(t164848, NM(271), SITE(110769), t164849, uint32_t(1)); }); }), Value((27.0 * num(get(T5_75102, NM(265), SITE(110770))))), G.WARM15_2586, Value(((0.3 * num(get(L3_75105, NM(224), SITE(110771)))) * num(open11_75109)))}; call(G.glow3_2514, undefined, t164845, uint32_t(6)); });
}
}
}
}
(void)({ r_75103; undefined; });
return undefined;
}
// P02 80942
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value K_75416 = c[0]; Value T5_75417 = c[1]; Value t165660 = c[2]; if (t165660.undef()) t165660 = Value(1.0); Value dir_75418 = t165660; Value t165661 = c[3]; if (t165661.undef()) t165661 = Value(1.0); Value up6_75419 = t165661; 
(void)({ const double t165662 = 0.9; set(get(K_75416, NM(160), SITE(111323)), NM(183), Value(t165662), SITE(111324)); t165662; });
return ({ const Value t165663[] = {K_75416, get(T5_75417, NM(114), SITE(111325)), add(get(T5_75417, NM(8), SITE(111326)), up6_75419), get(T5_75417, NM(265), SITE(111327)), get(T5_75417, NM(49), SITE(111328)), dir_75418}; call(G.pen5_2513, undefined, t165663, uint32_t(6)); });
}
// band7 81311
Value f12213(Value j_75536, Value raw_75530) { Globals& G = *now_; 
return ({ const Value t165806 = G.LOTS2_2648; ({ const Value t165807[] = {Value(function(w12214, "", 1, {raw_75530, j_75536}, 2))}; invoke(t165806, NM(471), SITE(111365), t165807, uint32_t(1)); }); });
}
// function 81774
Value w12249(const Call& c) { (void)c;   const Value K_75783 = c.fn->held_()[0]; const Value i_75784 = c.fn->held_()[1];   
{ double e_75794 = 0.0;
for (; (e_75794 < 10.0); (e_75794 = (e_75794 + 1.0))) {
(void)({ double t166625 = ({ double t166621 = ({ double t166619 = (num(get(i_75784, NM(78), SITE(111820))) - 28.0); (t166619 + (e_75794 * 6.0)); }); (t166621 + (1.6 * std::sin(({ double t166620 = (num(get(K_75783, NM(154), SITE(111821))) * 0.13); (t166620 + (e_75794 * 2.0)); })))); }); double t166626 = (num(get(i_75784, NM(139), SITE(111822))) - 1.6); Value t166627 = ({ Value t166622 = get(i_75784, NM(137), SITE(111823)); add(t166622, Value(e_75794)); }); double t166628 = ((std::cos(({ double t166623 = (num(get(K_75783, NM(154), SITE(111824))) * 0.13); (t166623 + (e_75794 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3032(K_75783, Value(t166625), Value(t166626), t166627, Value(t166628), (truthy(Jmod(e_75794, 3.0)) ? Value(({ double t166624 = (num(get(K_75783, NM(154), SITE(111825))) * 2.2); (t166624 + e_75794); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t166629 = K_75783; ({ const Value t166630[] = {TX(8111), add(get(i_75784, NM(78), SITE(111826)), Value(33.0)), Value((num(get(i_75784, NM(139), SITE(111827))) - 1.0)), made(SHAPE(1855), {Value((-1.0)), get(K_75783, NM(154), SITE(111828)), TX(8250)})}; invoke(t166629, NM(1087), SITE(111829), t166630, uint32_t(4)); }); });
(void)({ const Value t166631 = K_75783; ({ const Value t166632[] = {TX(8111), add(get(i_75784, NM(78), SITE(111830)), Value(35.6)), Value((num(get(i_75784, NM(139), SITE(111831))) - 0.6)), made(SHAPE(1856), {Value(1.0), add(get(K_75783, NM(154), SITE(111832)), Value(2.0)), TX(8251), Value(0.8)})}; invoke(t166631, NM(1087), SITE(111833), t166632, uint32_t(4)); }); });
return undefined;
}
// function 81880
Value w12259(const Call& c) { (void)c;   const Value K_75861 = c.fn->held_()[0]; const Value i_75862 = c.fn->held_()[1];   
{ double e_75874 = 0.0;
for (; (e_75874 < 3.0); (e_75874 = (e_75874 + 1.0))) {
(void)({ const Value t166889 = K_75861; ({ const Value t166890[] = {Value(({ double t166891 = (num(get(i_75862, NM(78), SITE(111959))) - 8.0); (t166891 + (e_75874 * 1.6)); })), Value((num(get(i_75862, NM(139), SITE(111960))) - 1.6)), ({ Obj* t166892 = object(3); copyInto(t166892, ({ const Value t166893 = K_75861; ({ const Value t166894[] = {({ Value t166895 = get(i_75862, NM(137), SITE(111961)); add(t166895, Value(e_75874)); })}; invoke(t166893, NM(379), SITE(111962), t166894, uint32_t(1)); }); })); t166892->put(NM(144), ((e_75874 == 1.0) ? TX(951) : TX(70))); t166892->put(NM(145), Value((truthy(double(i32(e_75874) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166892}; })}; invoke(t166889, NM(157), SITE(111963), t166890, uint32_t(3)); }); });
} }
return undefined;
}
// woolstore 82095
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value K_76019 = c[0]; Value i_76020 = c[1]; Value T5_76021 = c[2]; 
Value P15_76022 = ({ const Value t167426[] = {K_76019, T5_76021, ({ const Value t167427[] = {T5_76021}; call(G.flip_2630, undefined, t167427, uint32_t(1)); })}; call(G.P02_2627, undefined, t167426, uint32_t(3)); }); const Value t167428 = T5_76021; needObject(t167428); Value r_76023 = get(t167428, NM(158), SITE(112298));
(void)({ const Value t167429 = P15_76022; ({ const Value t167430[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t167431 = T5_76021; ({ const Value t167432[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t167431, NM(270), SITE(112299), t167432, uint32_t(1)); }); })}; invoke(t167429, NM(113), SITE(112300), t167430, uint32_t(5)); }); });
(void)({ const Value t167433 = P15_76022; ({ const Value t167434[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t167435 = T5_76021; ({ const Value t167436[] = {({ Value t167438 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t167438, double(i32((num(({ const Value t167437[] = {Value(1.0)}; call(r_76023, undefined, t167437, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167435, NM(270), SITE(112301), t167436, uint32_t(1)); }); })}; invoke(t167433, NM(275), SITE(112302), t167434, uint32_t(2)); }); });
(void)({ const Value t167439 = P15_76022; ({ const Value t167440[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t167441[] = {K_76019, Value(0.5)}; call(G.shade6_2629, undefined, t167441, uint32_t(2)); })}; invoke(t167439, NM(113), SITE(112303), t167440, uint32_t(5)); }); });
(void)({ const Value t167442 = P15_76022; ({ const Value t167443[] = {TX(8257), Value(0.0), Value(4.4), Value(1.1), ({ const Value t167444 = K_76019; ({ const Value t167445[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t167444, NM(263), SITE(112304), t167445, uint32_t(2)); }); })}; invoke(t167442, NM(39), SITE(112305), t167443, uint32_t(5)); }); });
(void)({ const Value t167446 = P15_76022; ({ const Value t167447[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167448[] = {K_76019, Value(0.3)}; call(G.pane3_2512, undefined, t167448, uint32_t(2)); })}; invoke(t167446, NM(113), SITE(112306), t167447, uint32_t(5)); }); });
(void)({ const Value t167449 = P15_76022; ({ const Value t167450[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167451[] = {K_76019, Value(0.6)}; call(G.pane3_2512, undefined, t167451, uint32_t(2)); })}; invoke(t167449, NM(113), SITE(112307), t167450, uint32_t(5)); }); });
{ double e_76024 = 0.0;
for (; (e_76024 < 7.0); (e_76024 = (e_76024 + 1.0))) {
(void)({ const Value t167453 = P15_76022; ({ const Value t167454[] = {listed({listed({Value(((-15.0) + (Jmod(e_76024, 4.0) * 1.4))), Value((double(i32(e_76024) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_76024, 4.0) * 1.4))), Value((1.0 + double(i32(e_76024) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_76024, 4.0) * 1.4))), Value((double(i32(e_76024) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t167455 = T5_76021; ({ const Value t167456[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t167455, NM(270), SITE(112308), t167456, uint32_t(1)); }); })}; invoke(t167453, NM(513), SITE(112309), t167454, uint32_t(2)); }); });
} }
(void)({ const Value t167457 = P15_76022; ({ const Value t167458[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t167459 = T5_76021; ({ const Value t167460[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t167459, NM(270), SITE(112310), t167460, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_76021, NM(265), SITE(112311))))))}; invoke(t167457, NM(276), SITE(112312), t167458, uint32_t(3)); }); });
(void)({ const Value t167461[] = {K_76019, ({ const Value t167462[] = {K_76019, get(i_76020, NM(137), SITE(112313))}; call(G.day10_2419, undefined, t167462, uint32_t(2)); }), Value(function(w12281, "", 0, {K_76019, i_76020, P15_76022}, 2))}; call(G.show_2421, undefined, t167461, uint32_t(3)); });
return undefined;
}
// grapepickers 82168
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value K_76070 = c[0]; Value q2_76071 = c[1]; Value T5_76072 = c[2]; 
Value f3_76073 = get(T5_76072, NM(182), SITE(112379));
{ double j_76075 = 0.0;
for (; (j_76075 < 4.0); (j_76075 = (j_76075 + 1.0))) {
(void)({ const Value t167539 = K_76070; ({ const Value t167540[] = {Value(({ double t167541 = (num(get(q2_76071, NM(78), SITE(112380))) - 6.0); (t167541 + (j_76075 * 3.2)); })), ({ Value t167542 = get(q2_76071, NM(139), SITE(112381)); add(t167542, Value(double(i32(j_76075) & i32(1.0)))); }), ({ Obj* t167543 = object(5); copyInto(t167543, ({ const Value t167544 = K_76070; ({ const Value t167545[] = {({ Value t167546 = get(q2_76071, NM(141), SITE(112382)); add(t167546, Value(j_76075)); })}; invoke(t167544, NM(379), SITE(112383), t167545, uint32_t(1)); }); })); t167543->put(NM(144), TX(951)); t167543->put(NM(145), Value((truthy(double(i32(j_76075) & i32(1.0))) ? (-1.0) : 1.0))); t167543->put(NM(104), Value(1.0)); t167543->put(NM(105), ({ Value t167547 = listed({TX(8144), TX(8114), TX(8258)}); element(t167547, Jmod(j_76075, 3.0)); })); Value{t167543}; })}; invoke(t167539, NM(157), SITE(112384), t167540, uint32_t(3)); }); });
} }
Value P15_76074 = ({ const Value t167548[] = {K_76070, get(T5_76072, NM(7), SITE(112385)), get(T5_76072, NM(8), SITE(112386)), get(T5_76072, NM(265), SITE(112387)), get(T5_76072, NM(269), SITE(112388))}; call(G.pen5_2513, undefined, t167548, uint32_t(5)); });
{ double e_76076 = 0.0;
for (; (e_76076 < 5.0); (e_76076 = (e_76076 + 1.0))) {
{
(void)({ const Value t167550 = P15_76074; ({ const Value t167551[] = {Value((4.6 + (Jmod(e_76076, 3.0) * 0.72))), Value((double(i32((e_76076 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t167552[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_76073, undefined, t167552, uint32_t(1)); })}; invoke(t167550, NM(113), SITE(112389), t167551, uint32_t(5)); }); });
(void)({ const Value t167553 = P15_76074; ({ const Value t167554[] = {({ const Value t167555[] = {Value(double(i32(num(({ Value t167556 = get(q2_76071, NM(141), SITE(112390)); add(t167556, Value(e_76076)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_76076, 3.0) * 0.72))), Value(((double(i32((e_76076 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t167555, uint32_t(7)); }), ({ const Value t167557[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_76073, undefined, t167557, uint32_t(1)); }), Value(false)}; invoke(t167553, NM(275), SITE(112391), t167554, uint32_t(3)); }); });
}
} }
(void)({ const Value t167558 = K_76070; ({ const Value t167559[] = {made(SHAPE(462), {TX(1881), add(get(q2_76071, NM(78), SITE(112392)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8259), Value(0.0), Value(1.0), Value(true)}), get(q2_76071, NM(139), SITE(112393)), Value(function(w12289, "", 1, {q2_76071, K_76070}, 2))}; invoke(t167558, NM(1513), SITE(112394), t167559, uint32_t(3)); }); });
return undefined;
}
// function 83924
Value w12416(const Call& c) { (void)c;   const Value S37_76514 = c.fn->held_()[0]; const double d_76517 = num(c.fn->held_()[1]);   
(void)f2822(S37_76514, (d_76517 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_76514, NM(141), SITE(112971)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t168546 = S37_76514; ({ const Value t168547[] = {Value((d_76517 * 2.9)), made(SHAPE(1824), {Value((-0.2)), Value((-d_76517)), TX(68)})}; invoke(t168546, NM(157), SITE(112972), t168547, uint32_t(2)); }); });
return undefined;
}
// function 85094
Value w12514(const Call& c) { (void)c;   const Value z_76819 = c.fn->held_()[0]; const Value K_76817 = c.fn->held_()[1];  Value X_76825 = c[0]; 
return (less(z_76819, Value(52.0), 0) ? ({ const Value t169124 = get(K_76817, NM(150), SITE(113301)); ({ const Value t169125[] = {X_76825}; invoke(t169124, NM(42), SITE(113302), t169125, uint32_t(1)); }); }) : ({ const Value t169126 = get(K_76817, NM(79), SITE(113303)); ({ const Value t169127[] = {X_76825, z_76819}; invoke(t169126, NM(54), SITE(113304), t169127, uint32_t(2)); }); }));
}
// liveoak 85155
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76881 = c[0]; 
Value m3_76882 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_76884 = 0.0;
for (; (i_76884 < 7.0); (i_76884 = (i_76884 + 1.0))) {
{
double u_76885 = (((i_76884 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169203 = m3_76882; ({ const Value t169204[] = {({ const Value t169205[] = {Value(({ double t169206 = (num(s2_76881) * 13.0); (t169206 + i_76884); })), Value((u_76885 * 0.56)), Value(((0.6 - ((0.1 * u_76885) * u_76885)) + (0.06 * num(({ const Value t169207[] = {s2_76881, Value(i_76884)}; call(G.hash_260, undefined, t169207, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2527, undefined, t169205, uint32_t(7)); })}; invoke(t169203, NM(2), SITE(113348), t169204, uint32_t(1)); }); });
}
} }
(void)({ const Value t169208 = m3_76882; ({ const Value t169209[] = {({ const Value t169210[] = {s2_76881, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2527, undefined, t169210, uint32_t(7)); })}; invoke(t169208, NM(2), SITE(113349), t169209, uint32_t(1)); }); });
{ double i_76886 = 0.0;
for (; (i_76886 < 13.0); (i_76886 = (i_76886 + 1.0))) {
{
double x_76887 = ({ double t169213 = ((((i_76886 / 12.0) * 2.0) - 1.0) * 0.62); (t169213 + (0.04 * (num(({ const Value t169212[] = {s2_76881, Value(i_76886), Value(8.0)}; call(G.hash_260, undefined, t169212, uint32_t(3)); })) - 0.5))); }); double y_76888 = (0.5 - (0.06 * num(({ const Value t169214[] = {s2_76881, Value(i_76886), Value(6.0)}; call(G.hash_260, undefined, t169214, uint32_t(3)); })))); double L3_76889 = (0.1 + (0.16 * num(({ const Value t169215[] = {s2_76881, Value(i_76886), Value(5.0)}; call(G.hash_260, undefined, t169215, uint32_t(3)); }))));
(void)({ const Value t169216 = m3_76882; ({ const Value t169217[] = {listed({listed({Value((x_76887 - 0.014)), Value(y_76888)}), listed({Value((x_76887 - 0.01)), Value((y_76888 - (L3_76889 * 0.6)))}), listed({Value(x_76887), Value((y_76888 - L3_76889))}), listed({Value((x_76887 + 0.012)), Value((y_76888 - (L3_76889 * 0.5)))}), listed({Value((x_76887 + 0.014)), Value(y_76888)})})}; invoke(t169216, NM(2), SITE(113350), t169217, uint32_t(1)); }); });
}
} }
Value g_76883 = ({ const Value t169218[] = {m3_76882}; call(G.many3_2523, undefined, t169218, uint32_t(1)); });
(void)({ const Value t169219 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_76883, NM(230), t169219, SITE(113351)); t169219; });
(void)({ const double t169220 = 24.0; set(g_76883, NM(1459), Value(t169220), SITE(113352)); t169220; });
(void)({ const Value t169221 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_76883, NM(363), t169221, SITE(113353)); t169221; });
return g_76883;
}
// gatoreyes 86913
Value w12665(const Call& c) { Globals& G = *now_; (void)c;     Value K_77909 = c[0]; Value q2_77910 = c[1]; Value T5_77911 = c[2]; 
const Value t172360 = K_77909; needObject(t172360); Value c2_77912 = get(t172360, NM(160), SITE(115238)); Value css12_77913 = get(t172360, NM(263), SITE(115239)); Value L3_77914 = get(t172360, NM(192), SITE(115240)); Value lev_77915 = ({ const Value t172361[] = {K_77909, get(q2_77910, NM(78), SITE(115241))}; call(G.lev__2798, undefined, t172361, uint32_t(2)); }); double a2_77916 = ({ Value t172364 = ({ const Value t172362[] = {get(L3_77914, NM(224), SITE(115242)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t172362, uint32_t(3)); }); (num(t172364) * ((std::fabs(({ Value t172363 = get(K_77909, NM(78), SITE(115243)); (num(t172363) - num(get(q2_77910, NM(78), SITE(115244)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_77916 < 0.02)) {
return undefined;
}
{ double j_77917 = 0.0;
for (; (j_77917 < 5.0); (j_77917 = (j_77917 + 1.0))) {
{
double z_77918 = (num(({ Value t172366 = get(q2_77910, NM(139), SITE(115245)); add(t172366, Value((2.0 * j_77917))); })) - 4.0); double X_77919 = ({ double t172369 = (num(get(q2_77910, NM(78), SITE(115246))) - 10.0); (t172369 + (22.0 * num(({ const Value t172367 = T5_77911; ({ const Value t172368[] = {Value(j_77917)}; invoke(t172367, NM(158), SITE(115247), t172368, uint32_t(1)); }); })))); }); double m3_77920 = ({ Value t172370 = get(K_77909, NM(202), SITE(115248)); (num(t172370) / num(add(Value(z_77918), get(K_77909, NM(314), SITE(115249))))); }); Value x_77921 = ({ const Value t172371 = K_77909; ({ const Value t172372[] = {Value(X_77919), Value(z_77918)}; invoke(t172371, NM(323), SITE(115250), t172372, uint32_t(2)); }); }); double y_77922 = (num(({ const Value t172373 = K_77909; ({ const Value t172374[] = {lev_77915, Value(z_77918)}; invoke(t172373, NM(324), SITE(115251), t172374, uint32_t(2)); }); })) - (0.14 * m3_77920)); double dim15_77923 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t172375 = (num(get(K_77909, NM(154), SITE(115252))) * 0.23); (t172375 + (j_77917 * 1.9)); }))) * 6.0))));
for (Walk t172376(listed({Value((-0.13)), Value(0.13)})); t172376.next();) { Value d_77924 = t172376.now();
{
(void)({ const Value t172378 = ({ const Value t172377[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_77916 * dim15_77923))}; call(css12_77913, undefined, t172377, uint32_t(2)); }); set(c2_77912, NM(27), t172378, SITE(115253)); t172378; });
(void)({ const Value t172379 = c2_77912; invoke(t172379, NM(180), SITE(115254), nullptr, uint32_t(0)); });
(void)({ const Value t172380 = c2_77912; ({ const Value t172381[] = {add(x_77921, Value(((num(d_77924) * m3_77920) * 1.4))), Value(y_77922), Value(Jmax(1.0, (0.06 * m3_77920))), Value(0.0), Value(G.TAU43_2746)}; invoke(t172380, NM(196), SITE(115255), t172381, uint32_t(5)); }); });
(void)({ const Value t172382 = c2_77912; invoke(t172382, NM(182), SITE(115256), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// gatorfloat 86952
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value K_77944 = c[0]; Value q2_77945 = c[1]; Value T5_77946 = c[2]; 
Value lev_77947 = (truthy(get(({ Value t172443 = get(K_77944, NM(400), SITE(115296)); element(t172443, get(K_77944, NM(401), SITE(115297))); }), NM(3115), SITE(115298))) ? ({ const Value t172442[] = {K_77944, get(q2_77945, NM(78), SITE(115295))}; call(G.lev__2798, undefined, t172442, uint32_t(2)); }) : Value(0.0)); Value z_77948 = get(q2_77945, NM(139), SITE(115299)); double m3_77949 = ({ Value t172444 = get(K_77944, NM(202), SITE(115300)); (num(t172444) / num(add(z_77948, get(K_77944, NM(314), SITE(115301))))); }); Value y_77950 = add(lev_77947, Value((0.05 * std::sin((num(get(K_77944, NM(154), SITE(115302))) * 1.2))))); Value P15_77951 = ({ const Value t172445[] = {K_77944, ({ const Value t172446 = K_77944; ({ const Value t172447[] = {({ Value t172448 = get(q2_77945, NM(78), SITE(115303)); add(t172448, Value((2.0 * std::sin((num(get(K_77944, NM(154), SITE(115304))) * 0.07))))); }), z_77948}; invoke(t172446, NM(323), SITE(115305), t172447, uint32_t(2)); }); }), ({ const Value t172449 = K_77944; ({ const Value t172450[] = {y_77950, z_77948}; invoke(t172449, NM(324), SITE(115306), t172450, uint32_t(2)); }); }), Value((m3_77949 * 1.15)), get(T5_77946, NM(269), SITE(115307))}; call(G.pen5_2513, undefined, t172445, uint32_t(5)); }); Value pink_77952 = ({ const Value t172451 = T5_77946; ({ const Value t172452[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t172451, NM(182), SITE(115308), t172452, uint32_t(1)); }); });
(void)({ const Value t172453 = P15_77951; ({ const Value t172454[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_77952}; invoke(t172453, NM(513), SITE(115309), t172454, uint32_t(2)); }); });
(void)({ const Value t172455 = P15_77951; ({ const Value t172456[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t172457 = T5_77946; ({ const Value t172458[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t172457, NM(182), SITE(115310), t172458, uint32_t(1)); }); }), Value(false)}; invoke(t172455, NM(275), SITE(115311), t172456, uint32_t(3)); }); });
(void)({ const Value t172459 = P15_77951; ({ const Value t172460[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t172461 = K_77944; ({ const Value t172462[] = {G.BLACK14_2749}; invoke(t172461, NM(263), SITE(115312), t172462, uint32_t(1)); }); }), Value(false)}; invoke(t172459, NM(262), SITE(115313), t172460, uint32_t(5)); }); });
(void)({ const Value t172463 = K_77944; ({ const Value t172464[] = {TX(1328), Value((num(({ Value t172465 = get(q2_77945, NM(78), SITE(115314)); add(t172465, Value((2.0 * std::sin((num(get(K_77944, NM(154), SITE(115315))) * 0.07))))); })) - 0.3)), z_77948, made(SHAPE(1882), {({ const Value t172466 = P15_77951; ({ const Value t172467[] = {Value(0.66)}; invoke(t172466, NM(271), SITE(115316), t172467, uint32_t(1)); }); }), Value(1.0), TX(8498), Value(0.72)})}; invoke(t172463, NM(1087), SITE(115317), t172464, uint32_t(4)); }); });
return undefined;
}
// mat5 87339
Value f12699(Value q2_78103, Value K_78092, Value T5_78095) { 
return ({ const Value t173004 = K_78092; ({ const Value t173005[] = {({ const Value t173006 = T5_78095; ({ const Value t173007[] = {q2_78103}; invoke(t173006, NM(794), SITE(115686), t173007, uint32_t(1)); }); })}; invoke(t173004, NM(263), SITE(115687), t173005, uint32_t(1)); }); });
}
// teatro 88355
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value K_78439 = c[0]; Value i_78440 = c[1]; Value T5_78441 = c[2]; 
Value P15_78442 = ({ const Value t173778[] = {K_78439, i_78440, T5_78441}; call(G.PT3_2823, undefined, t173778, uint32_t(3)); }); Value mat5_78443 = ({ const Value t173779[] = {K_78439}; call(G.near6_2510, undefined, t173779, uint32_t(1)); }); const Value t173780 = K_78439; needObject(t173780); Value L3_78444 = get(t173780, NM(192), SITE(116104)); Value q2_78445 = ({ Value t173784 = listed({({ const Value t173781[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_78443, undefined, t173781, uint32_t(1)); }), ({ const Value t173782[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_78443, undefined, t173782, uint32_t(1)); }), ({ const Value t173783[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_78443, undefined, t173783, uint32_t(1)); })}); element(t173784, Jmod(num(get(i_78440, NM(137), SITE(116105))), 3.0)); }); Value pale2_78446 = ({ const Value t173785[] = {G.CREAM5_2821}; call(mat5_78443, undefined, t173785, uint32_t(1)); }); Value on13_78447 = ({ const Value t173786[] = {get(L3_78444, NM(224), SITE(116106)), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t173786, uint32_t(3)); });
(void)({ const Value t173787 = P15_78442; ({ const Value t173788[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_78445}; invoke(t173787, NM(113), SITE(116107), t173788, uint32_t(5)); }); });
(void)({ const Value t173789 = P15_78442; ({ const Value t173790[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_78445}; invoke(t173789, NM(275), SITE(116108), t173790, uint32_t(2)); }); });
{ double e_78448 = 0.0;
for (; (e_78448 < 5.0); (e_78448 = (e_78448 + 1.0))) {
(void)({ const Value t173792 = P15_78442; ({ const Value t173793[] = {Value(((-11.4) + (e_78448 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78446, Value(false)}; invoke(t173792, NM(113), SITE(116109), t173793, uint32_t(6)); }); });
} }
{ double e_78449 = 0.0;
for (; (e_78449 < 5.0); (e_78449 = (e_78449 + 1.0))) {
(void)({ const Value t173795 = P15_78442; ({ const Value t173796[] = {Value((4.6 + (e_78449 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78446, Value(false)}; invoke(t173795, NM(113), SITE(116110), t173796, uint32_t(6)); }); });
} }
(void)({ const Value t173797 = P15_78442; ({ const Value t173798[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t173799 = K_78439; ({ const Value t173800[] = {({ const Value t173801 = K_78439; ({ const Value t173802[] = {({ const Value t173803 = L3_78444; ({ const Value t173804[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t173803, NM(297), SITE(116111), t173804, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_78444, NM(224), SITE(116112)))))}; invoke(t173801, NM(264), SITE(116113), t173802, uint32_t(3)); }); })}; invoke(t173799, NM(263), SITE(116114), t173800, uint32_t(1)); }); })}; invoke(t173797, NM(113), SITE(116115), t173798, uint32_t(5)); }); });
(void)({ const Value t173805 = P15_78442; ({ const Value t173806[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t173807[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_78443, undefined, t173807, uint32_t(1)); })}; invoke(t173805, NM(113), SITE(116116), t173806, uint32_t(5)); }); });
(void)({ const Value t173808 = P15_78442; ({ const Value t173809[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t173810 = K_78439; ({ const Value t173811[] = {({ const Value t173812 = K_78439; ({ const Value t173813[] = {({ const Value t173814 = L3_78444; ({ const Value t173815[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t173814, NM(297), SITE(116117), t173815, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_78447}; invoke(t173812, NM(264), SITE(116118), t173813, uint32_t(3)); }); })}; invoke(t173810, NM(263), SITE(116119), t173811, uint32_t(1)); }); })}; invoke(t173808, NM(275), SITE(116120), t173809, uint32_t(2)); }); });
(void)({ const Value t173816 = P15_78442; ({ const Value t173817[] = {({ Value t173818 = listed({TX(8526), TX(8527), TX(8528)}); element(t173818, Jmod(num(get(i_78440, NM(137), SITE(116121))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t173819[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_78443, undefined, t173819, uint32_t(1)); })}; invoke(t173816, NM(39), SITE(116122), t173817, uint32_t(5)); }); });
(void)({ const Value t173820 = P15_78442; ({ const Value t173821[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t173822[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_78443, undefined, t173822, uint32_t(1)); })}; invoke(t173820, NM(113), SITE(116123), t173821, uint32_t(5)); }); });
(void)({ const Value t173825 = ({ const Value t173823 = TX(8529); ({ const Value t173824[] = {TX(2)}; invoke(t173823, NM(20), SITE(116124), t173824, uint32_t(1)); }); }); ({ const Value t173826[] = {Value(function(w12756, "", 2, {K_78439, P15_78442}, 2))}; invoke(t173825, NM(21), SITE(116125), t173826, uint32_t(1)); }); });
(void)({ const Value t173827[] = {K_78439, P15_78442, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2508, NM(1042), SITE(116126)), Value(1.4)}; call(G.tube4_2515, undefined, t173827, uint32_t(5)); });
(void)({ const Value t173828[] = {K_78439, P15_78442, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2508, NM(1574), SITE(116127)), Value(1.3)}; call(G.tube4_2515, undefined, t173828, uint32_t(5)); });
if (less(get(L3_78444, NM(224), SITE(116128)), Value(0.01), 1)) {
{
(void)({ const Value t173829[] = {K_78439, ({ const Value t173830 = P15_78442; ({ const Value t173831[] = {Value(0.0)}; invoke(t173830, NM(114), SITE(116129), t173831, uint32_t(1)); }); }), ({ const Value t173832 = P15_78442; ({ const Value t173833[] = {Value(12.0)}; invoke(t173832, NM(271), SITE(116130), t173833, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78442, NM(265), SITE(116131))))), get(G.NEON3_2508, NM(957), SITE(116132)), Value((0.3 * num(get(L3_78444, NM(224), SITE(116133)))))}; call(G.glow3_2514, undefined, t173829, uint32_t(6)); });
(void)({ const Value t173834[] = {K_78439, P15_78442, ({ const Value t173835 = global(NM(175), SITE(116134)); ({ const Value t173836[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12757, "", 2, {}, 2))}; invoke(t173835, NM(131), SITE(116135), t173836, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(0.8)}; call(G.lampRow_2569, undefined, t173834, uint32_t(6)); });
}
}
{ double e_78454 = 0.0;
for (; (e_78454 < 4.0); (e_78454 = (e_78454 + 1.0))) {
(void)({ const Value t173838[] = {K_78439, P15_78442, Value(({ double t173839 = (num(get(i_78440, NM(78), SITE(116136))) - 7.0); (t173839 + (e_78454 * 1.1)); })), Value(59.4), ({ Obj* t173840 = object(2); copyInto(t173840, ({ const Value t173841 = K_78439; ({ const Value t173842[] = {({ Value t173843 = get(i_78440, NM(137), SITE(116137)); add(t173843, Value(e_78454)); })}; invoke(t173841, NM(379), SITE(116138), t173842, uint32_t(1)); }); })); t173840->put(NM(145), Value(1.0)); Value{t173840}; })}; call(G.folkAt_2829, undefined, t173838, uint32_t(5)); });
} }
return undefined;
}
// canefire 88945
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K_78860 = c[0]; Value i_78861 = c[1]; Value T5_78862 = c[2]; 
Value P15_78863 = ({ const Value t175180[] = {K_78860, T5_78862}; call(G.P04_2822, undefined, t175180, uint32_t(2)); }); const Value t175181 = T5_78862; needObject(t175181); Value m3_78864 = get(t175181, NM(265), SITE(116831)); Value r_78865 = get(t175181, NM(158), SITE(116832)); double on13_78866 = ({ Value t175183 = ({ const Value t175182[] = {K_78860}; call(G.season2_2826, undefined, t175182, uint32_t(1)); }); (num(t175183) * (less(get(get(K_78860, NM(151), SITE(116833)), NM(134), SITE(116834)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t175184 = P15_78863; ({ const Value t175185[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t175186 = T5_78862; ({ const Value t175187[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t175186, NM(270), SITE(116835), t175187, uint32_t(1)); }); }), Value(false)}; invoke(t175184, NM(275), SITE(116836), t175185, uint32_t(3)); }); });
if ((on13_78866 < 0.1)) {
return undefined;
}
double n3_78867 = 26.0;
{ double e_78869 = 0.0;
for (; (e_78869 < n3_78867); (e_78869 = (e_78869 + 1.0))) {
{
double x_78870 = ({ double t175190 = ((-100.0) + (e_78869 * 8.0)); (t175190 + ((num(({ const Value t175189[] = {Value((e_78869 + 80.0))}; call(r_78865, undefined, t175189, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_78871 = (0.5 + (1.5 * num(({ const Value t175191[] = {Value((e_78869 + 120.0))}; call(r_78865, undefined, t175191, uint32_t(1)); })))); double lean5_78872 = (0.6 * std::sin(({ double t175192 = (num(get(K_78860, NM(154), SITE(116837))) * 2.1); (t175192 + (e_78869 * 2.3)); }))); double h4_78873 = ((({ double t175197 = (3.0 + (4.0 * num(({ const Value t175193[] = {Value(e_78869)}; call(r_78865, undefined, t175193, uint32_t(1)); })))); (t175197 + (2.4 * std::sin(({ double t175196 = ({ Value t175195 = get(K_78860, NM(154), SITE(116838)); (num(t175195) * (2.4 + (1.6 * num(({ const Value t175194[] = {Value((e_78869 + 60.0))}; call(r_78865, undefined, t175194, uint32_t(1)); }))))); }); (t175196 + (e_78869 * 1.7)); })))); }) * g_78871) * on13_78866);
(void)({ const Value t175198 = P15_78863; ({ const Value t175199[] = {listed({listed({Value((x_78870 - (3.4 * g_78871))), Value(1.0)}), listed({Value((x_78870 - (1.8 * g_78871))), Value(((h4_78873 * 0.45) + 1.0))}), listed({Value(((x_78870 + lean5_78872) - 0.8)), Value(((h4_78873 * 0.7) + 1.0))}), listed({Value((x_78870 + lean5_78872)), Value((h4_78873 + 1.0))}), listed({Value((x_78870 + (0.9 * g_78871))), Value(((h4_78873 * 0.55) + 1.0))}), listed({Value((x_78870 + (1.9 * g_78871))), Value(((h4_78873 * 0.72) + 1.0))}), listed({Value((x_78870 + (3.4 * g_78871))), Value(1.0)})}), ({ const Value t175200 = K_78860; ({ const Value t175201[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t175202[] = {Value((e_78869 + 40.0))}; call(r_78865, undefined, t175202, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t175200, NM(263), SITE(116839), t175201, uint32_t(2)); }); }), Value(false)}; invoke(t175198, NM(275), SITE(116840), t175199, uint32_t(3)); }); });
}
} }
(void)({ const Value t175203[] = {K_78860, ({ const Value t175204 = P15_78863; ({ const Value t175205[] = {Value(0.0)}; invoke(t175204, NM(114), SITE(116841), t175205, uint32_t(1)); }); }), ({ const Value t175206 = P15_78863; ({ const Value t175207[] = {Value(4.0)}; invoke(t175206, NM(271), SITE(116842), t175207, uint32_t(1)); }); }), Value((90.0 * num(m3_78864))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_78860, NM(192), SITE(116843)), NM(224), SITE(116844))))) * on13_78866))}; call(G.glow3_2514, undefined, t175203, uint32_t(6)); });
Value far7_78868 = ({ const Value t175210 = ({ const Value t175208[] = {Value(((-num(({ const Value t175209 = get(get(K_78860, NM(151), SITE(116845)), NM(302), SITE(116846)); truthy(t175209) ? t175209 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_256, undefined, t175208, uint32_t(3)); }); truthy(t175210) ? t175210 : Value(90.0); });
{ double e_78874 = 0.0;
for (; (e_78874 < 60.0); (e_78874 = (e_78874 + 1.0))) {
{
const Value t175214 = listOf(({ Value t175212 = get(K_78860, NM(154), SITE(116847)); double t175213 = e_78874; f62(t175212, Value(0.012), Value(t175213), get(i_78861, NM(137), SITE(116848))); })); Value u_78875 = element(t175214, 0.0); Value f3_78876 = element(t175214, 1.0); double x_78877 = ({ double t175217 = ({ double t175216 = (num(({ const Value t175215[] = {Value(1.0)}; call(f3_78876, undefined, t175215, uint32_t(1)); })) - 0.5); (t175216 * (150.0 - (60.0 * num(u_78875)))); }); (t175217 + ((num(u_78875) * num(u_78875)) * num(far7_78868))); }); double y_78878 = (3.0 + (Jpow(num(u_78875), 0.85) * 230.0));
(void)({ Value t175229 = get(K_78860, NM(160), SITE(116849)); Value t175230 = ({ const Value t175218 = P15_78863; ({ const Value t175219[] = {Value(x_78877)}; invoke(t175218, NM(114), SITE(116850), t175219, uint32_t(1)); }); }); Value t175231 = ({ const Value t175220 = P15_78863; ({ const Value t175221[] = {Value(y_78878)}; invoke(t175220, NM(271), SITE(116851), t175221, uint32_t(1)); }); }); double t175232 = (({ double t175223 = (14.0 + (6.0 * num(({ const Value t175222[] = {Value(2.0)}; call(f3_78876, undefined, t175222, uint32_t(1)); })))); (t175223 + (44.0 * num(u_78875))); }) * num(m3_78864)); Value t175233 = ({ const Value t175224 = K_78860; ({ const Value t175225[] = {({ const Value t175226 = get(K_78860, NM(192), SITE(116852)); ({ const Value t175227[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t175226, NM(297), SITE(116853), t175227, uint32_t(1)); }); }), get(get(K_78860, NM(192), SITE(116854)), NM(303), SITE(116855)), Value((0.25 + (0.55 * num(u_78875))))}; invoke(t175224, NM(264), SITE(116856), t175225, uint32_t(3)); }); }); double t175234 = ({ double t175228 = ((0.34 * on13_78866) * Jpow((1.0 - num(u_78875)), 1.2)); (t175228 * Jmin(1.0, (num(u_78875) * 14.0))); }); f69(t175229, t175230, t175231, t175232, t175233, Value(t175234), Value(e_78874)); });
}
} }
return undefined;
}
// area 91349
Value w13032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79756 = c[0]; Value v_79757 = c[1]; Value t177382 = c[2]; if (t177382.undef()) t177382 = Value(0.34); Value s2_79758 = t177382; 
(void)({ const Value t177383 = self; ({ const Value t177384[] = {l_79756}; invoke(t177383, NM(274), SITE(118151), t177384, uint32_t(1)); }); });
(void)({ const Value t177385 = get(self, NM(160), SITE(118152)); invoke(t177385, NM(185), SITE(118153), nullptr, uint32_t(0)); });
if (truthy(v_79757)) {
{
(void)({ Value t177391 = get(self, NM(160), SITE(118157)); ({ const Value t177390 = (!truthy(({ const Value t177388 = global(NM(175), SITE(118155)); ({ const Value t177389[] = {v_79757}; invoke(t177388, NM(1504), SITE(118156), t177389, uint32_t(1)); }); })) ? v_79757 : ({ const Value t177386 = self; ({ const Value t177387[] = {v_79757}; invoke(t177386, NM(726), SITE(118154), t177387, uint32_t(1)); }); })); set(t177391, NM(27), t177390, SITE(118158)); t177390; }); });
(void)({ const Value t177392 = get(self, NM(160), SITE(118159)); invoke(t177392, NM(182), SITE(118160), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_79758)) {
{
(void)({ const Value t177393 = self; ({ const Value t177394[] = {(equal(s2_79758, Value(true)) ? Value(0.34) : s2_79758)}; invoke(t177393, NM(269), SITE(118161), t177394, uint32_t(1)); }); });
(void)({ const Value t177395 = get(self, NM(160), SITE(118162)); invoke(t177395, NM(184), SITE(118163), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 91538
Value f13047(double i_79855, Value sd_79849) { Globals& G = *now_; 
return ({ const Value t177579[] = {sd_79849, Value(1.0), Value(i_79855)}; call(G.hash_260, undefined, t177579, uint32_t(3)); });
}
// stack 91613
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79912 = c[0]; Value w_79913 = c[1]; Value h4_79914 = c[2]; Value sd_79915 = c[3]; 
double n3_79916 = Jmax(2.0, Jround((num(h4_79914) / 10.0))); double hh_79917 = (num(h4_79914) / n3_79916);
{ Box* i_79918 = box(Value(0.0));
for (bool t177672 = false;; t177672 = true) { if (t177672) { i_79918 = box(i_79918->v); (i_79918->v = Value((num(i_79918->v) + 1.0)));
 } if (!less(i_79918->v, Value(n3_79916), 0)) break;
{
double W9_79920 = (num(w_79913) * (0.66 + (0.3 * num(f13060(1.0, sd_79915, i_79918))))); double x_79921 = ({ double t177673 = (num(w_79913) - W9_79920); (t177673 * (num(f13060(2.0, sd_79915, i_79918)) - 0.5)); }); Value q2_79922 = ({ Value t177674 = listed({element(G.STONE3_2969, 0.0), element(G.STONE3_2969, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2969, 4.0)}); element(t177674, double(i32((num(f13060(3.0, sd_79915, i_79918)) * 5.0)) | i32(0.0))); });
(void)({ const Value t177675 = B13_79912; ({ const Value t177676[] = {Value((x_79921 - (W9_79920 / 2.0))), Value((num(i_79918->v) * hh_79917)), Value(W9_79920), Value((hh_79917 - 0.7)), q2_79922}; invoke(t177675, NM(113), SITE(118298), t177676, uint32_t(5)); }); });
(void)({ const Value t177677 = B13_79912; ({ const Value t177678[] = {Value(((x_79921 - (W9_79920 / 2.0)) + 0.7)), Value(((x_79921 + (W9_79920 / 2.0)) - 0.7)), Value(((num(i_79918->v) * hh_79917) + 0.8)), Value(((num(add(i_79918->v, Value(1.0))) * hh_79917) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_79915, i_79918->v), Value(0.66)}; invoke(t177677, NM(1643), SITE(118299), t177678, uint32_t(10)); }); });
if (less(f13060(4.0, sd_79915, i_79918), Value(0.7), 0)) {
(void)({ const Value t177679 = B13_79912; ({ const Value t177680[] = {Value((x_79921 - (W9_79920 / 2.0))), Value(((num(add(i_79918->v, Value(1.0))) * hh_79917) - 0.8)), Value((W9_79920 * (0.4 + (0.6 * num(f13060(5.0, sd_79915, i_79918)))))), Value(1.5), add(sd_79915, i_79918->v)}; invoke(t177679, NM(72), SITE(118300), t177680, uint32_t(5)); }); });
}
if (less(f13060(6.0, sd_79915, i_79918), Value(0.3), 0)) {
(void)({ const Value t177681 = B13_79912; ({ const Value t177682[] = {Value((x_79921 + (W9_79920 * 0.2))), Value(((num(i_79918->v) * hh_79917) + 1.0)), Value((W9_79920 * 0.2)), Value((hh_79917 - 3.0)), ({ const Value t177683 = B13_79912; ({ const Value t177684[] = {G.ROSE_2964, Value(0.5), Value(0.3)}; invoke(t177683, NM(132), SITE(118301), t177684, uint32_t(3)); }); }), Value(0.0)}; invoke(t177681, NM(113), SITE(118302), t177682, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t177685[] = {B13_79912, Value((num(w_79913) * 0.5)), h4_79914, sd_79915}; call(G.roofing_2978, undefined, t177685, uint32_t(4)); });
return undefined;
}
// lamp6 94576
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80679 = c[0]; Value x_80680 = c[1]; Value y_80681 = c[2]; Value r_80682 = c[3]; Value col_80683 = c[4]; Value a2_80684 = c[5]; 
if (less(a2_80684, Value(0.004), 0)) {
return undefined;
}
Value g_80685 = ({ const Value t179296 = c2_80679; ({ const Value t179297[] = {x_80680, y_80681, Value(0.0), x_80680, y_80681, r_80682}; invoke(t179296, NM(44), SITE(119220), t179297, uint32_t(6)); }); });
(void)({ const Value t179298 = g_80685; ({ const Value t179299[] = {Value(0.0), ({ const Value t179300[] = {col_80683, a2_80684}; call(G.css2_1896, undefined, t179300, uint32_t(2)); })}; invoke(t179298, NM(45), SITE(119221), t179299, uint32_t(2)); }); });
(void)({ const Value t179301 = g_80685; ({ const Value t179302[] = {Value(0.35), ({ const Value t179303[] = {col_80683, Value((num(a2_80684) * 0.32))}; call(G.css2_1896, undefined, t179303, uint32_t(2)); })}; invoke(t179301, NM(45), SITE(119222), t179302, uint32_t(2)); }); });
(void)({ const Value t179304 = g_80685; ({ const Value t179305[] = {Value(1.0), ({ const Value t179306[] = {col_80683, Value(0.0)}; call(G.css2_1896, undefined, t179306, uint32_t(2)); })}; invoke(t179304, NM(45), SITE(119223), t179305, uint32_t(2)); }); });
(void)({ const Value t179307 = g_80685; set(c2_80679, NM(27), t179307, SITE(119224)); t179307; });
(void)({ const Value t179308 = c2_80679; ({ const Value t179309[] = {Value((num(x_80680) - num(r_80682))), Value((num(y_80681) - num(r_80682))), Value((2.0 * num(r_80682))), Value((2.0 * num(r_80682)))}; invoke(t179308, NM(46), SITE(119225), t179309, uint32_t(4)); }); });
return undefined;
}
// quad 95187
Value w13288(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80835 = c.fn->held_()[0]; const Value p_80838 = c.fn->held_()[1]; const Value X_80836 = c.fn->held_()[2]; const Value G17_80837 = c.fn->held_()[3];  Value a2_80842 = c[0]; Value b_80843 = c[1]; Value h0_80844 = c[2]; Value h1_80845 = c[3]; Value col_80846 = c[4]; Value t179703 = c[5]; if (t179703.undef()) t179703 = Value(0.0); Value d0_80847 = t179703; Value t179704 = c[6]; if (t179704.undef()) t179704 = d0_80847; Value d1_80848 = t179704; Value t179705 = c[7]; if (t179705.undef()) t179705 = Value(0.5); Value ink2_80849 = t179705; 
const Value t179706 = K_80835; needObject(t179706); Value c2_80850 = get(t179706, NM(160), SITE(119402));
(void)({ const Value t179707 = c2_80850; invoke(t179707, NM(180), SITE(119403), nullptr, uint32_t(0)); });
(void)({ const Value t179708 = c2_80850; ({ Arr* t179709 = array(1); spread(t179709, f13287(a2_80842, h0_80844, d0_80847, K_80835, X_80836, G17_80837)); const Value t179709r = invoke(t179708, NM(187), SITE(119404), t179709->a, uint32_t(t179709->n)); keep(t179709); t179709r; }); });
(void)({ const Value t179710 = c2_80850; ({ Arr* t179711 = array(1); spread(t179711, f13287(b_80843, h0_80844, d1_80848, K_80835, X_80836, G17_80837)); const Value t179711r = invoke(t179710, NM(186), SITE(119405), t179711->a, uint32_t(t179711->n)); keep(t179711); t179711r; }); });
(void)({ const Value t179712 = c2_80850; ({ Arr* t179713 = array(1); spread(t179713, f13287(b_80843, h1_80845, d1_80848, K_80835, X_80836, G17_80837)); const Value t179713r = invoke(t179712, NM(186), SITE(119406), t179713->a, uint32_t(t179713->n)); keep(t179713); t179713r; }); });
(void)({ const Value t179714 = c2_80850; ({ Arr* t179715 = array(1); spread(t179715, f13287(a2_80842, h1_80845, d0_80847, K_80835, X_80836, G17_80837)); const Value t179715r = invoke(t179714, NM(186), SITE(119407), t179715->a, uint32_t(t179715->n)); keep(t179715); t179715r; }); });
(void)({ const Value t179716 = c2_80850; invoke(t179716, NM(185), SITE(119408), nullptr, uint32_t(0)); });
(void)({ const Value t179717 = col_80846; set(c2_80850, NM(27), t179717, SITE(119409)); t179717; });
(void)({ const Value t179718 = c2_80850; invoke(t179718, NM(182), SITE(119410), nullptr, uint32_t(0)); });
if (truthy(ink2_80849)) {
{
(void)({ const Value t179721 = ({ const Value t179719 = K_80835; ({ const Value t179720[] = {G.BLACK17_3090, ink2_80849}; invoke(t179719, NM(263), SITE(119411), t179720, uint32_t(2)); }); }); set(c2_80850, NM(179), t179721, SITE(119412)); t179721; });
(void)({ const double t179722 = 0.8; set(c2_80850, NM(183), Value(t179722), SITE(119413)); t179722; });
(void)({ const Value t179723 = c2_80850; invoke(t179723, NM(184), SITE(119414), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cliffhomes 95595
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K_80954 = c[0]; Value i_80955 = c[1]; Value T5_80956 = c[2]; 
Value P15_80957 = ({ const Value t179938[] = {K_80954, i_80955, T5_80956}; call(G.begin2_3176, undefined, t179938, uint32_t(3)); }); Value mat5_80958 = ({ const Value t179939[] = {K_80954, T5_80956}; call(G.matOf_3193, undefined, t179939, uint32_t(2)); }); const Value t179940 = K_80954; needObject(t179940); Value c2_80959 = get(t179940, NM(160), SITE(119549)); Value L3_80960 = get(t179940, NM(192), SITE(119550)); Value r_80961 = get(T5_80956, NM(158), SITE(119551)); Value rock3_80962 = ({ const Value t179941 = K_80954; ({ const Value t179942[] = {get(i_80955, NM(139), SITE(119552)), get(K_80954, NM(392), SITE(119553))}; invoke(t179941, NM(313), SITE(119554), t179942, uint32_t(2)); }); }); Value edge5_80963 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t179943 = P15_80957; ({ const Value t179944[] = {edge5_80963, ({ const Value t179945 = K_80954; ({ const Value t179946[] = {({ const Value t179947 = K_80954; ({ const Value t179948[] = {rock3_80962, G.BLACK18_3124, Value(0.05)}; invoke(t179947, NM(264), SITE(119555), t179948, uint32_t(3)); }); })}; invoke(t179945, NM(263), SITE(119556), t179946, uint32_t(1)); }); }), Value(false)}; invoke(t179943, NM(513), SITE(119557), t179944, uint32_t(3)); }); });
(void)({ const Value t179949 = P15_80957; ({ const Value t179950[] = {edge5_80963, null}; invoke(t179949, NM(513), SITE(119558), t179950, uint32_t(2)); }); });
(void)({ const Value t179951 = P15_80957; ({ const Value t179952[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t179953 = K_80954; ({ const Value t179954[] = {({ const Value t179955 = K_80954; ({ const Value t179956[] = {rock3_80962, G.BLACK18_3124, Value(((0.3 * num(get(L3_80960, NM(293), SITE(119559)))) + 0.1))}; invoke(t179955, NM(264), SITE(119560), t179956, uint32_t(3)); }); })}; invoke(t179953, NM(263), SITE(119561), t179954, uint32_t(1)); }); }), Value(false)}; invoke(t179951, NM(513), SITE(119562), t179952, uint32_t(3)); }); });
{ double j_80966 = 0.0;
for (; (j_80966 < 4.0); (j_80966 = (j_80966 + 1.0))) {
{
double y_80967 = (7.0 + (j_80966 * 11.0)); double a2_80968 = ({ double t179959 = ((-70.0) + (9.0 * j_80966)); (t179959 + (8.0 * num(({ const Value t179958[] = {Value(j_80966)}; call(r_80961, undefined, t179958, uint32_t(1)); })))); }); double b_80969 = ({ double t179961 = (66.0 - (9.0 * j_80966)); (t179961 - (9.0 * num(({ const Value t179960[] = {Value((j_80966 + 4.0))}; call(r_80961, undefined, t179960, uint32_t(1)); })))); });
(void)({ const Value t179962 = P15_80957; ({ const Value t179963[] = {Value(a2_80968), Value((y_80967 - 1.2)), Value((b_80969 - a2_80968)), Value(1.2), ({ const Value t179964[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_80958, undefined, t179964, uint32_t(1)); })}; invoke(t179962, NM(113), SITE(119563), t179963, uint32_t(5)); }); });
{ double x_80970 = (a2_80968 + 1.0);
for (; (x_80970 < (b_80969 - 5.0)); (void)(x_80970 = (x_80970 + 7.4))) {
{
Value q2_80971 = ({ const Value t179966[] = {get(i_80955, NM(137), SITE(119564)), Value(j_80966), Value(double(i32(x_80970) | i32(0.0)))}; call(G.hash_260, undefined, t179966, uint32_t(3)); });
if (less(q2_80971, Value(0.24), 0)) {
continue;
}
(void)({ const Value t179967 = P15_80957; ({ const Value t179968[] = {listed({listed({Value(x_80970), Value(y_80967)}), listed({Value(x_80970), Value((y_80967 + 5.4)), Value((x_80970 + 2.8)), Value((y_80967 + 5.6))}), listed({Value((x_80970 + 5.6)), Value((y_80967 + 5.4)), Value((x_80970 + 5.6)), Value(y_80967)})}), ({ const Value t179969 = K_80954; ({ const Value t179970[] = {({ const Value t179971 = K_80954; ({ const Value t179972[] = {({ const Value t179973 = mat5_80958; ({ const Value t179974[] = {(less(q2_80971, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t179973, NM(1664), SITE(119565), t179974, uint32_t(1)); }); }), (less(q2_80971, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2962), Value((0.75 * num(({ const Value t179975 = L3_80960; ({ const Value t179976[] = {q2_80971, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t179975, NM(132), SITE(119566), t179976, uint32_t(4)); }); }))))}; invoke(t179971, NM(264), SITE(119567), t179972, uint32_t(3)); }); })}; invoke(t179969, NM(263), SITE(119568), t179970, uint32_t(1)); }); })}; invoke(t179967, NM(513), SITE(119569), t179968, uint32_t(2)); }); });
}
} }
}
} }
double u_80964 = Jmod(num(({ double t179978 = (num(get(K_80954, NM(154), SITE(119570))) * 0.06); add(Value(t179978), ({ const Value t179977[] = {Value(9.0)}; call(r_80961, undefined, t179977, uint32_t(1)); })); })), 2.0); double h4_80965 = (44.0 * num(({ const Value t179979[] = {Value(((u_80964 < 1.0) ? u_80964 : (2.0 - u_80964))), Value(0.15), Value(0.85)}; call(G.ease_259, undefined, t179979, uint32_t(3)); })));
(void)({ const Value t179980 = P15_80957; ({ const Value t179981[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t179982[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_80958, undefined, t179982, uint32_t(1)); }), Value(1.4)}; invoke(t179980, NM(276), SITE(119571), t179981, uint32_t(3)); }); });
(void)({ const Value t179983 = P15_80957; ({ const Value t179984[] = {Value(6.4), Value(h4_80965), Value(3.2), Value(3.6), ({ const Value t179985 = K_80954; ({ const Value t179986[] = {G.WARM20_2962, Value(0.9)}; invoke(t179985, NM(263), SITE(119572), t179986, uint32_t(2)); }); })}; invoke(t179983, NM(113), SITE(119573), t179984, uint32_t(5)); }); });
if (less(get(L3_80960, NM(224), SITE(119574)), Value(0.02), 1)) {
(void)({ const Value t179987[] = {K_80954, ({ const Value t179988 = P15_80957; ({ const Value t179989[] = {Value(0.0)}; invoke(t179988, NM(114), SITE(119575), t179989, uint32_t(1)); }); }), ({ const Value t179990 = P15_80957; ({ const Value t179991[] = {Value(22.0)}; invoke(t179990, NM(271), SITE(119576), t179991, uint32_t(1)); }); }), Value((80.0 * num(get(P15_80957, NM(265), SITE(119577))))), G.WARM20_2962, Value((0.2 * num(get(L3_80960, NM(224), SITE(119578)))))}; call(G.glow3_2514, undefined, t179987, uint32_t(6)); });
}
(void)({ const double t179992 = 1.0; set(c2_80959, NM(30), Value(t179992), SITE(119579)); t179992; });
return undefined;
}
// drillhole 97031
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81592 = c[0]; Value i_81593 = c[1]; Value T5_81594 = c[2]; 
Value P15_81595 = ({ const Value t181798[] = {K_81592, i_81593, T5_81594}; call(G.begin2_3176, undefined, t181798, uint32_t(3)); }); Value mat5_81596 = ({ const Value t181799[] = {K_81592, T5_81594}; call(G.matOf_3193, undefined, t181799, uint32_t(2)); }); const Value t181800 = K_81592; needObject(t181800); Value c2_81597 = get(t181800, NM(160), SITE(120627)); Value L3_81598 = get(t181800, NM(192), SITE(120628)); Value time_81599 = get(t181800, NM(154), SITE(120629));
(void)({ const Value t181801 = P15_81595; ({ const Value t181802[] = {f3501(P15_81595, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t181801, NM(276), SITE(120630), t181802, uint32_t(3)); }); });
(void)({ const Value t181803 = P15_81595; ({ const Value t181804[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t181805[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_81596, undefined, t181805, uint32_t(1)); })}; invoke(t181803, NM(113), SITE(120631), t181804, uint32_t(5)); }); });
(void)({ const Value t181810 = ({ const Value t181806 = K_81592; ({ const Value t181807[] = {({ const Value t181808 = K_81592; ({ const Value t181809[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_81598, NM(224), SITE(120632)))))}; invoke(t181808, NM(264), SITE(120633), t181809, uint32_t(3)); }); })}; invoke(t181806, NM(263), SITE(120634), t181807, uint32_t(1)); }); }); set(c2_81597, NM(27), t181810, SITE(120635)); t181810; });
(void)({ const Value t181811 = c2_81597; invoke(t181811, NM(180), SITE(120636), nullptr, uint32_t(0)); });
(void)({ const Value t181812 = c2_81597; ({ const Value t181813[] = {({ const Value t181814 = P15_81595; ({ const Value t181815[] = {Value(0.0)}; invoke(t181814, NM(114), SITE(120637), t181815, uint32_t(1)); }); }), ({ const Value t181816 = P15_81595; ({ const Value t181817[] = {Value((-0.1))}; invoke(t181816, NM(271), SITE(120638), t181817, uint32_t(1)); }); }), Value((5.0 * num(get(P15_81595, NM(265), SITE(120639))))), Value((0.9 * num(get(P15_81595, NM(265), SITE(120640))))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t181812, NM(181), SITE(120641), t181813, uint32_t(7)); }); });
(void)({ const Value t181818 = c2_81597; invoke(t181818, NM(182), SITE(120642), nullptr, uint32_t(0)); });
(void)({ const Value t181819 = c2_81597; invoke(t181819, NM(184), SITE(120643), nullptr, uint32_t(0)); });
const Value t181821 = listOf(({ const Value t181820[] = {add(time_81599, Value(Jmod(num(get(i_81593, NM(137), SITE(120644))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3179, undefined, t181820, uint32_t(3)); })); Value y_81600 = element(t181821, 0.0); Value b_81601 = add(Value(9.0), y_81600);
(void)({ const Value t181822 = P15_81595; ({ const Value t181823[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_81601, Value(2.0))})})}), null, Value(1.0)}; invoke(t181822, NM(276), SITE(120645), t181823, uint32_t(3)); }); });
(void)({ const Value t181824 = P15_81595; ({ const Value t181825[] = {listed({listed({Value((-1.4)), Value((num(b_81601) - 2.6))}), listed({Value((-1.6)), add(b_81601, Value(1.0))}), listed({Value((-1.4)), add(b_81601, Value(2.2)), Value(0.0), add(b_81601, Value(2.2))}), listed({Value(1.4), add(b_81601, Value(2.2)), Value(1.6), add(b_81601, Value(1.0))}), listed({Value(1.4), Value((num(b_81601) - 2.6))})}), ({ const Value t181826[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_81596, undefined, t181826, uint32_t(1)); })}; invoke(t181824, NM(513), SITE(120646), t181825, uint32_t(2)); }); });
(void)({ const Value t181827 = P15_81595; ({ const Value t181828[] = {Value(0.0), add(b_81601, Value(0.4)), Value(0.7), ({ const Value t181829[] = {K_81592, Value(0.3), G.CYAN2_3168}; call(G.pane3_2512, undefined, t181829, uint32_t(3)); }), Value(true)}; invoke(t181827, NM(262), SITE(120647), t181828, uint32_t(5)); }); });
(void)({ const Value t181830 = P15_81595; ({ const Value t181831[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t181832[] = {element(G.HULL4_3173, 1.0)}; call(mat5_81596, undefined, t181832, uint32_t(1)); })}; invoke(t181830, NM(113), SITE(120648), t181831, uint32_t(5)); }); });
(void)({ const Value t181833 = P15_81595; ({ const Value t181834[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t181835[] = {K_81592, Value(0.5)}; call(G.pane3_2512, undefined, t181835, uint32_t(2)); })}; invoke(t181833, NM(113), SITE(120649), t181834, uint32_t(5)); }); });
(void)({ const Value t181836 = P15_81595; ({ const Value t181837[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t181838[] = {K_81592, Value(0.6)}; call(G.pane3_2512, undefined, t181838, uint32_t(2)); })}; invoke(t181836, NM(113), SITE(120650), t181837, uint32_t(5)); }); });
(void)({ Value t181841 = ({ const Value t181839[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_81596, undefined, t181839, uint32_t(1)); }); f3499(K_81592, P15_81595, 28.0, Value(5.0), Value(2.4), Value(0.8), t181841, ({ const Value t181840[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_81596, undefined, t181840, uint32_t(1)); })); });
(void)({ const Value t181842[] = {K_81592, Value((num(get(i_81593, NM(78), SITE(120651))) - 9.0)), Value((num(get(i_81593, NM(139), SITE(120652))) - 2.0)), made(SHAPE(1346), {Value(1.0), TX(951)})}; call(G.who_3186, undefined, t181842, uint32_t(4)); });
return undefined;
}
// function 97698
Value w13485(const Call& c) { Globals& G = *now_; (void)c;   const Value g_81871 = c.fn->held_()[0]; const Value w_81872 = c.fn->held_()[1];  Value d_81873 = c[0]; 
return ({ const Value t182382[] = {g_81871, w_81872, Value(({ Value t182385 = ({ const Value t182383[] = {d_81873, Value(312.0), Value(350.0)}; call(G.ease_259, undefined, t182383, uint32_t(3)); }); Jmax(num(t182385), (1.0 - num(({ const Value t182384[] = {d_81873, Value(78.0), Value(116.0)}; call(G.ease_259, undefined, t182384, uint32_t(3)); })))); }))}; call(G.rgb7_3237, undefined, t182382, uint32_t(3)); });
}
// function 97981
Value w13522(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82150 = c.fn->held_()[0];  Value i_82151 = c[0]; 
return ({ const Value t182892[] = {add(s2_82150, i_82151), Value(((((num(i_82151) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t182893[] = {s2_82150, i_82151}; call(G.hash_260, undefined, t182893, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2527, undefined, t182892, uint32_t(7)); });
}
// susuki 97991
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82160 = c[0]; 
Value m3_82161 = Value(array());
{ double i_82162 = 0.0;
for (; (i_82162 < 9.0); (i_82162 = (i_82162 + 1.0))) {
{
double a2_82163 = ({ double t182904 = ((-0.5) + (i_82162 / 8.0)); (t182904 + (0.1 * (num(({ const Value t182903[] = {s2_82160, Value(i_82162)}; call(G.hash_260, undefined, t182903, uint32_t(2)); })) - 0.5))); }); double L3_82164 = (0.7 + (0.3 * num(({ const Value t182905[] = {s2_82160, Value(i_82162), Value(2.0)}; call(G.hash_260, undefined, t182905, uint32_t(3)); })))); double x_82165 = ((std::sin(a2_82163) * L3_82164) * 0.8); double y_82166 = (std::cos(a2_82163) * L3_82164);
(void)({ const Value t182906 = m3_82161; ({ const Value t182907[] = {listed({listed({Value(((a2_82163 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_82165 * 0.5)), Value((y_82166 * 0.7))}), listed({Value(x_82165), Value(y_82166)}), listed({Value(((x_82165 * 0.5) + 0.02)), Value((y_82166 * 0.68))}), listed({Value(((a2_82163 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t182906, NM(2), SITE(121227), t182907, uint32_t(1)); }); });
if (truthy(double(i32(i_82162) & i32(1.0)))) {
(void)({ const Value t182908 = m3_82161; ({ const Value t182909[] = {({ const Value t182910[] = {add(s2_82160, Value(i_82162)), Value((x_82165 * 1.06)), Value((y_82166 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t182910, uint32_t(7)); })}; invoke(t182908, NM(2), SITE(121228), t182909, uint32_t(1)); }); });
}
}
} }
return ({ const Value t182911[] = {m3_82161}; call(G.many3_2523, undefined, t182911, uint32_t(1)); });
}
// komainu 99783
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82554 = c[0]; Value P15_82555 = c[1]; Value x_82556 = c[2]; Value d_82557 = c[3]; 
Value f3_82558 = ({ const Value t183513 = ({ const Value t183512[] = {K_82554}; call(G.near6_2510, undefined, t183512, uint32_t(1)); }); ({ const Value t183514[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t183513, undefined, t183514, uint32_t(1)); }); });
(void)({ const Value t183515 = P15_82555; ({ const Value t183516[] = {Value((num(x_82556) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_82558}; invoke(t183515, NM(113), SITE(121505), t183516, uint32_t(5)); }); });
(void)({ const Value t183517 = P15_82555; ({ const Value t183518[] = {listed({listed({Value((num(x_82556) - (0.34 * num(d_82557)))), Value(0.9)}), listed({Value((num(x_82556) - (0.4 * num(d_82557)))), Value(1.5)}), listed({Value((num(x_82556) - (0.16 * num(d_82557)))), Value(1.86)}), listed({add(x_82556, Value((0.02 * num(d_82557)))), Value(2.02)}), listed({add(x_82556, Value((0.3 * num(d_82557)))), Value(1.96)}), listed({add(x_82556, Value((0.36 * num(d_82557)))), Value(1.74)}), listed({add(x_82556, Value((0.2 * num(d_82557)))), Value(1.62)}), listed({add(x_82556, Value((0.3 * num(d_82557)))), Value(0.9)})}), f3_82558}; invoke(t183517, NM(275), SITE(121506), t183518, uint32_t(2)); }); });
return undefined;
}
// function 101483
Value w13695(const Call& c) { (void)c;     Value __83244 = c[0]; Value e_83245 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_83245) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_83245) * 3.0))), Value(1.5)})});
}
// grow 104133
Value w13929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84523 = c[0]; 
while (less(get(self, NM(146), SITE(124302)), n3_84523, 2)) {
{
if (({ Value t188731 = ({ Value t188730 = get(self, NM(143), SITE(124303)); add(t188730, get(self, NM(146), SITE(124304))); }); less(t188731, lengthOf(get(self, NM(114), SITE(124305)), SITE(124306)), 3); })) {
(void)({ const Value t188732 = self; ({ const Value t188733[] = {Value(0.0), Value((G.BLOCK2_3467 * 4.0))}; invoke(t188732, NM(446), SITE(124307), t188733, uint32_t(2)); }); });
}
Value i_84524 = ({ Value t188734 = get(self, NM(143), SITE(124308)); add(t188734, get(self, NM(146), SITE(124309))); }); Value s2_84525 = ({ Value t188736 = get(self, NM(129), SITE(124310)); add(t188736, Value(({ Value t188735 = get(self, NM(146), SITE(124311)); (num(t188735) * G.STEP9_3466); }))); }); Value a0_84526 = ({ Value t188737 = get(self, NM(1425), SITE(124312)); element(t188737, (num(i_84524) - 1.0)); }); Value want_84527 = ({ const Value t188738 = self; ({ const Value t188739[] = {s2_84525}; invoke(t188738, NM(3163), SITE(124313), t188739, uint32_t(1)); }); }); Value was_84528 = ({ const Value t188740 = self; ({ const Value t188741[] = {Value((num(s2_84525) - G.STEP9_3466))}; invoke(t188740, NM(3163), SITE(124314), t188741, uint32_t(1)); }); }); Value k1_84529 = ({ const Value t188742[] = {({ Value t188743 = get(self, NM(1130), SITE(124315)); element(t188743, (num(i_84524) - 1.0)); }), a0_84526, want_84527, was_84528}; call(G.turn3_3472, undefined, t188742, uint32_t(4)); }); Value a2_84530 = add(a0_84526, Value((num(k1_84529) * G.STEP9_3466)));
(void)({ const Value t188744 = k1_84529; put(get(self, NM(1130), SITE(124316)), i_84524, t188744); t188744; });
(void)({ const Value t188745 = a2_84530; put(get(self, NM(1425), SITE(124317)), i_84524, t188745); t188745; });
(void)({ Value t188750 = get(self, NM(114), SITE(124319)); ({ const Value t188749 = ({ Value t188748 = ({ Value t188746 = get(self, NM(114), SITE(124318)); element(t188746, (num(i_84524) - 1.0)); }); add(t188748, Value(({ double t188747 = std::sin((num(add(a2_84530, a0_84526)) / 2.0)); (t188747 * G.STEP9_3466); }))); }); put(t188750, i_84524, t188749); t188749; }); });
(void)({ Value t188755 = get(self, NM(787), SITE(124321)); ({ const double t188754 = ({ Value t188753 = ({ Value t188751 = get(self, NM(787), SITE(124320)); element(t188751, (num(i_84524) - 1.0)); }); (num(t188753) - ({ double t188752 = std::cos((num(add(a2_84530, a0_84526)) / 2.0)); (t188752 * G.STEP9_3466); })); }); put(t188755, i_84524, Value(t188754)); t188754; }); });
({ const Value t188756 = self; const Value t188758 = get(t188756, NM(146), SITE(124322)); const double t188759 = (num(t188758) + 1.0); set(t188756, NM(146), Value(t188759), SITE(124323)); t188759; });
}
}
return undefined;
}
// G_ 105625
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84956 = c[0]; Value K_84957 = c[1]; 
return ({ const Value t189474 = K_84957; Value t189473 = get(t189474, NM(452), SITE(124920)); if (t189473.none()) { t189473 = (less(get(K_84957, NM(158), SITE(124923)), Value(0.003), 1) ? ({ const Value t189475[] = {({ const Value t189476[] = {sc_84956, K_84957}; call(G.A__3553, undefined, t189476, uint32_t(2)); }), ({ const Value t189477[] = {sc_84956, K_84957}; call(G.R__3554, undefined, t189477, uint32_t(2)); }), get(K_84957, NM(158), SITE(124922))}; call(G.mixc6_3535, undefined, t189475, uint32_t(3)); }) : ({ const Value t189478[] = {sc_84956, K_84957}; call(G.A__3553, undefined, t189478, uint32_t(2)); })); set(t189474, NM(452), t189473, SITE(124921)); } t189473; });
}
// lead 106091
Value f14080(Value x_85282, Value W9_85272) { Globals& G = *now_; 
return ({ const Value t190037[] = {Value(6.8), Value(9.2), Value(({ double t190039 = (num(x_85282) - num(get(W9_85272, NM(6), SITE(125199)))); (t190039 / ({ Value t190038 = get(W9_85272, NM(662), SITE(125200)); (num(t190038) - num(get(W9_85272, NM(6), SITE(125201)))); })); }))}; call(G.mix3_257, undefined, t190037, uint32_t(3)); });
}
// constructor 106613
Value w14115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_85433 = c[0]; 
(void)({ const Value t190183 = scene3_85433; set(self, NM(160), t190183, SITE(125264)); t190183; });
(void)({ const Value t190184 = construct(global(NM(423), SITE(125265)), nullptr, uint32_t(0)); set(self, NM(265), t190184, SITE(125266)); t190184; });
return self;
}
// constructor 107811
Value w14181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85823 = c[0]; Value s2_85824 = c[1]; Value site_85825 = c[2]; 
(void)({ const Value t190682 = n3_85823; set(self, NM(146), t190682, SITE(125612)); t190682; });
(void)({ const Value t190683 = s2_85824; set(self, NM(78), t190683, SITE(125613)); t190683; });
(void)({ const Value t190684 = site_85825; set(self, NM(1810), t190684, SITE(125614)); t190684; });
(void)({ const double t190685 = ((num(n3_85823) * G.G11_3668) + 4.0); set(self, NM(114), Value(t190685), SITE(125615)); t190685; });
(void)({ const Value t190686 = Value(array()); set(self, NM(202), t190686, SITE(125616)); t190686; });
(void)({ const Value t190687 = Value(array()); set(self, NM(157), t190687, SITE(125617)); t190687; });
(void)({ const Value t190688 = Value(array()); set(self, NM(288), t190688, SITE(125618)); t190688; });
(void)({ const Value t190689 = Value(array()); set(self, NM(1827), t190689, SITE(125619)); t190689; });
(void)({ const double t190690 = 0.0; set(self, NM(141), Value(t190690), SITE(125620)); t190690; });
(void)({ const Value t190691 = listed({add(get(self, NM(114), SITE(125621)), Value(12.0)), Value(0.0)}); set(self, NM(266), t190691, SITE(125622)); t190691; });
return self;
}
// africa 110702
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87028 = c[0]; 
return ({ Arr* t193587 = array(2); spread(t193587, (truthy(get(R5_87028, NM(1587), SITE(127079))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t193587, (truthy(get(R5_87028, NM(1607), SITE(127080))) ? G.FARS_3750 : Value(array()))); Value{t193587}; });
}
// half6 111519
double f14535(Value s2_87864, Value d_87824) { 
return std::sqrt(Jmax(0.0, ({ double t195014 = Jpow((num(get(d_87824, NM(121), SITE(127955))) - 3.0), 2.0); (t195014 - Jpow((num(s2_87864) - num(get(d_87824, NM(613), SITE(127956)))), 2.0)); })));
}
// recolour 113307
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88795 = c[0]; Value c2_88796 = c[1]; 
if (!truthy(get(c2_88796, NM(1791), SITE(129030)))) {
return undefined;
}
Value m3_88797 = construct(global(NM(423), SITE(129031)), nullptr, uint32_t(0));
for (Walk t196296(get(c2_88796, NM(1791), SITE(129032))); t196296.next();) { Value q2_88798 = t196296.now();
if (truthy(get(q2_88798, NM(160), SITE(129033)))) {
(void)({ const Value t196297 = m3_88797; ({ const Value t196298[] = {({ const Value t196299[] = {q2_88798}; call(G.key2_3826, undefined, t196299, uint32_t(1)); }), get(q2_88798, NM(160), SITE(129034))}; invoke(t196297, NM(200), SITE(129035), t196298, uint32_t(2)); }); });
}
}
for (Walk t196300(get(f3_88795, NM(204), SITE(129036))); t196300.next();) { Value s2_88799 = t196300.now();
for (Walk t196301(listed({s2_88799, get(s2_88799, NM(279), SITE(129037)), get(s2_88799, NM(1205), SITE(129038))})); t196301.next();) { Value q2_88800 = t196301.now();
if (truthy(q2_88800)) {
(void)({ const Value t196309 = ({ const Value t196308 = ({ const Value t196302 = m3_88797; ({ const Value t196303[] = {({ const Value t196304[] = {q2_88800}; call(G.key2_3826, undefined, t196304, uint32_t(1)); })}; invoke(t196302, NM(197), SITE(129039), t196303, uint32_t(1)); }); }); truthy(t196308) ? t196308 : (truthy(({ const Value t196307 = get(q2_88800, NM(1794), SITE(129043)); !truthy(t196307) ? t196307 : get(c2_88796, NM(1132), SITE(129044)); })) ? ({ const Value t196305 = c2_88796; ({ const Value t196306[] = {get(q2_88800, NM(1794), SITE(129040))}; invoke(t196305, NM(1132), SITE(129041), t196306, uint32_t(1)); }); }) : get(q2_88800, NM(160), SITE(129042))); }); set(q2_88800, NM(160), t196309, SITE(129045)); t196309; });
}
}
}
return undefined;
}
// step 113787
Value w14775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_88832 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_88838 = c[0]; Value pos_88839 = c[1]; Value phase2_88840 = c[2]; 
if ((less(pos_88839, Value((num(get(self, NM(1235), SITE(129092))) - 3.0)), 0) || less(phase2_88840, get(self, NM(2713), SITE(129093)), 0))) {
(void)({ const Value t196360 = self; invoke(t196360, NM(1062), SITE(129094), nullptr, uint32_t(0)); });
}
(void)({ const Value t196361 = pos_88839; set(self, NM(1235), t196361, SITE(129095)); t196361; });
(void)({ const Value t196362 = phase2_88840; set(self, NM(2713), t196362, SITE(129096)); t196362; });
(void)({ const Value t196363 = self; const Value t196365 = get(t196363, NM(153), SITE(129097)); const Value t196366 = add(t196365, dt_88838); set(t196363, NM(153), t196366, SITE(129098)); t196366; });
Value what_88841 = ({ const Value t196368 = ({ const Value t196367[] = {pos_88839, phase2_88840}; call(G.call_3841, undefined, t196367, uint32_t(2)); }); set(self, NM(116), t196368, SITE(129099)); t196368; }); Value Q6_88843 = ({ const Value t196369 = _Helper_88832->v; ({ const Value t196370[] = {what_88841, get(self, NM(153), SITE(129100)), pos_88839}; invoke(t196369, NM(530), SITE(129101), t196370, uint32_t(3)); }); }); Value P15_88844 = ({ const Value t196372 = self; Value t196371 = get(t196372, NM(794), SITE(129102)); if (!truthy(t196371)) { t196371 = Q6_88843; set(t196372, NM(794), t196371, SITE(129103)); } t196371; });
(void)({ const Value t196373 = get(Q6_88843, NM(202), SITE(129104)); set(self, NM(202), t196373, SITE(129105)); t196373; });
(void)({ const Value t196379 = made(SHAPE(2056), {({ const Value t196374 = listed({Value(0.0), Value(1.0)}); ({ const Value t196375[] = {Value(function(w14777, "", 1, {P15_88844, Q6_88843, dt_88838}, 2))}; invoke(t196374, NM(16), SITE(129106), t196375, uint32_t(1)); }); }), ({ const Value t196376 = listed({Value(0.0), Value(1.0)}); ({ const Value t196377[] = {Value(function(w14778, "", 1, {P15_88844, Q6_88843, dt_88838}, 2))}; invoke(t196376, NM(16), SITE(129107), t196377, uint32_t(1)); }); }), ({ const Value t196378[] = {get(P15_88844, NM(248), SITE(129108)), get(Q6_88843, NM(248), SITE(129109)), Value(f14776(8.0, dt_88838))}; call(G.mix8_3832, undefined, t196378, uint32_t(3)); })}); set(self, NM(794), t196379, SITE(129110)); t196379; });
bool flee_88845 = less(pos_88839, Value((num(get(self, NM(78), SITE(129111))) - 1.9)), 1); double so_88846 = ((equal(what_88841, TX(2523)) || flee_88845) ? 2.75 : 1.5); double ss_88847 = Jmax(3.4, num(add(pos_88839, Value(2.9)))); Value mo_88848 = ({ const Value t196380[] = {Value((so_88846 - num(get(self, NM(143), SITE(129112))))), Value(((-1.5) * num(dt_88838))), Value(((flee_88845 ? 3.4 : 1.5) * num(dt_88838)))}; call(G.clamp12_3831, undefined, t196380, uint32_t(3)); }); Value ms_88849 = ({ const Value t196381[] = {Value((ss_88847 - num(get(self, NM(78), SITE(129113))))), Value(((-1.2) * num(dt_88838))), Value((1.8 * num(dt_88838)))}; call(G.clamp12_3831, undefined, t196381, uint32_t(3)); });
(void)({ const Value t196382 = self; const Value t196384 = get(t196382, NM(143), SITE(129114)); const Value t196385 = add(t196384, mo_88848); set(t196382, NM(143), t196385, SITE(129115)); t196385; });
(void)({ const Value t196386 = self; const Value t196388 = get(t196386, NM(78), SITE(129116)); const Value t196389 = add(t196388, ms_88849); set(t196386, NM(78), t196389, SITE(129117)); t196389; });
(void)({ const Value t196392 = (((std::fabs(num(mo_88848)) + std::fabs(num(ms_88849))) > (0.3 * num(dt_88838))) ? ({ Value t196391 = ({ const Value t196390 = get(self, NM(142), SITE(129118)); truthy(t196390) ? t196390 : Value(0.0); }); add(t196391, Value((num(dt_88838) * 8.5))); }) : Value(0.0)); set(self, NM(142), t196392, SITE(129119)); t196392; });
(void)({ const bool t196393 = (std::fabs(num(mo_88848)) > (0.3 * num(dt_88838))); set(self, NM(115), Value(t196393), SITE(129120)); t196393; });
return undefined;
}
// open11 116694
Value f15002(Value p_89952, Value off3_89693) { 
return ({ const Value t198848 = off3_89693; ({ const Value t198849[] = {Value(function(w15003, "", 1, {p_89952}, 2))}; invoke(t198848, NM(56), SITE(131096), t198849, uint32_t(1)); }); });
}
// function 118484
Value w15248(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_91425 = c.fn->held_()[0];  Value n3_91435 = c[0]; Value i_91436 = c[1]; 
return ({ const Value t202084[] = {n3_91435, element(get(B13_91425, NM(303), SITE(134392)), i_91436), Value(0.55)}; call(G.mix10_4005, undefined, t202084, uint32_t(3)); });
}
// lid 120377
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91714 = c[0]; 
(void)({ const Value t202774[] = {P15_91714, G.WAGON_4055, ({ const Value t202775 = get(get(P15_91714, NM(143), SITE(134634)), NM(734), SITE(134635)); truthy(t202775) ? t202775 : TX(588); })}; call(G.livery_4058, undefined, t202774, uint32_t(3)); });
return undefined;
}
// nose 121801
Value w15438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91960 = c[0]; 
(void)f4930(P15_91960, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t204422 = ({ const Value t204421[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4024, undefined, t204421, uint32_t(4)); }); f4912(P15_91960, t204422, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204423 = P15_91960; ({ const Value t204424[] = {TX(1937), ({ const Value t204425[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx2_4025, undefined, t204425, uint32_t(5)); })}; invoke(t204423, NM(287), SITE(135107), t204424, uint32_t(2)); }); });
(void)({ const Value t204426 = P15_91960; ({ const Value t204427[] = {({ const Value t204428[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx2_4025, undefined, t204428, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.6)}; invoke(t204426, NM(204), SITE(135108), t204427, uint32_t(4)); }); });
(void)({ const Value t204429[] = {P15_91960, ({ const Value t204430[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx2_4025, undefined, t204430, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_4050, undefined, t204429, uint32_t(4)); });
(void)({ const Value t204431[] = {P15_91960, Value(34.0), Value(53.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t204431, uint32_t(6)); });
(void)({ const Value t204432[] = {P15_91960, Value(44.0)}; call(G.keip_4096, undefined, t204432, uint32_t(2)); });
return undefined;
}
// back 122015
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92004 = c[0]; 
(void)({ const Value t204571 = P15_92004; ({ const Value t204572[] = {({ const Value t204573[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx2_4025, undefined, t204573, uint32_t(5)); }), Value(3.0), TX(2581), Value(0.9)}; invoke(t204571, NM(204), SITE(135142), t204572, uint32_t(4)); }); });
(void)f4932(P15_92004, 119.0, 128.0, 386.0, made(SHAPE(2127), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t204574(listed({Value(368.0)})); t204574.next();) { Value y_92005 = t204574.now();
(void)({ const Value t204575 = P15_92004; ({ const Value t204576[] = {({ const Value t204577[] = {Value(30.0), y_92005, Value(90.0), add(y_92005, Value(8.0)), Value(1.5)}; call(G.bx2_4025, undefined, t204577, uint32_t(5)); }), TX(2603), Value(0.7)}; invoke(t204575, NM(127), SITE(135143), t204576, uint32_t(3)); }); });
}
(void)f4933(P15_92004, 118.0, undefined);
(void)({ const Value t204578[] = {P15_92004, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4103, undefined, t204578, uint32_t(4)); });
(void)({ const Value t204579[] = {P15_92004, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4102, undefined, t204579, uint32_t(4)); });
(void)({ const Value t204580[] = {P15_92004, Value(120.0), Value(392.6)}; call(G.tops_4104, undefined, t204580, uint32_t(3)); });
return undefined;
}
// ustape 122738
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92130 = c[0]; Value x_92131 = c[1]; Value y02_92132 = c[2]; Value y12_92133 = c[3]; 
{ double q2_92134 = 0.0;
for (; ({ double t205248 = q2_92134; (t205248 < (num(x_92131) - 14.0)); }); (void)(q2_92134 = (q2_92134 + 30.0))) {
{
(void)({ const Value t205249 = P15_92130; ({ const Value t205250[] = {({ const Value t205251[] = {Value(({ double t205252 = q2_92134; (t205252 + (truthy(q2_92134) ? 0.0 : 1.0)); })), y02_92132, Value((q2_92134 + 15.0)), add(y02_92132, Value(5.0))}; call(G.bx2_4025, undefined, t205251, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t205249, NM(127), SITE(135361), t205250, uint32_t(2)); }); });
(void)({ const Value t205253 = P15_92130; ({ const Value t205254[] = {({ const Value t205255[] = {Value((q2_92134 + 15.0)), y02_92132, Value(Jmin((q2_92134 + 30.0), num(x_92131))), add(y02_92132, Value(5.0))}; call(G.bx2_4025, undefined, t205255, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t205253, NM(127), SITE(135362), t205254, uint32_t(2)); }); });
}
} }
(void)({ const Value t205256 = P15_92130; ({ const Value t205257[] = {({ const Value t205258[] = {Value((num(x_92131) - 26.0)), Value((num(y12_92133) - 5.0)), x_92131, y12_92133}; call(G.bx2_4025, undefined, t205258, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205256, NM(127), SITE(135363), t205257, uint32_t(3)); }); });
(void)({ const Value t205259 = P15_92130; ({ const Value t205260[] = {({ const Value t205261[] = {Value((num(x_92131) - 5.0)), Value((num(y12_92133) - 28.0)), x_92131, Value((num(y12_92133) - 5.0))}; call(G.bx2_4025, undefined, t205261, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t205259, NM(127), SITE(135364), t205260, uint32_t(3)); }); });
return undefined;
}
// g 124313
Value f15618(Value P15_92450, Value e_92452, Value back5_92451) { Globals& G = *now_; 
(void)({ const Value t207156 = P15_92450; ({ const Value t207157[] = {e_92452, (truthy(back5_92451) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t207156, NM(202), SITE(136037), t207157, uint32_t(2)); }); });
(void)({ const Value t207158 = P15_92450; ({ const Value t207159[] = {e_92452, Value(183.0), Value(245.0), (truthy(back5_92451) ? listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.4)})}))}; invoke(t207158, NM(266), SITE(136038), t207159, uint32_t(4)); }); });
for (Walk t207160(listed({Value(0.7), Value(0.4)})); t207160.next();) { Value q2_92454 = t207160.now();
(void)({ const Value t207161 = P15_92450; ({ const Value t207162[] = {({ const Value t207163[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_92454))), Value((31.0 * num(q2_92454)))}; call(G.ov2_4026, undefined, t207163, uint32_t(4)); }), Value(0.4), TX(242), Value(0.4)}; invoke(t207161, NM(204), SITE(136039), t207162, uint32_t(4)); }); });
}
{ double i_92455 = 0.0;
for (; (i_92455 < 6.0); (i_92455 = (i_92455 + 1.0))) {
(void)({ const Value t207165 = P15_92450; ({ const Value t207166[] = {glue({TX(9314), ({ const Value t207167[] = {Value(((-50.0) + (33.0 * std::cos((i_92455 * 1.047)))))}; call(G.N4_4022, undefined, t207167, uint32_t(1)); }), TX(1), ({ const Value t207168[] = {Value((214.0 + (31.0 * std::sin((i_92455 * 1.047)))))}; call(G.N4_4022, undefined, t207168, uint32_t(1)); })}), Value(0.4), TX(242), Value(0.4)}; invoke(t207165, NM(204), SITE(136040), t207166, uint32_t(4)); }); });
} }
(void)({ const Value t207169 = P15_92450; ({ const Value t207170[] = {e_92452, Value(0.8), TX(242), Value(0.7)}; invoke(t207169, NM(204), SITE(136041), t207170, uint32_t(4)); }); });
return undefined;
}
// once2 126907
Value w15734(const Call& c) { (void)c;     Value n3_93078 = c[0]; Value f3_93079 = c[1]; 
return Value(function(w15735, "", 1, {n3_93078, f3_93079}, 2));
}
// curve3 126918
Value w15739(const Call& c) { Globals& G = *now_; (void)c;     Value a2_93089 = c[0]; Value shut3_93090 = c[1]; 
Value n3_93091 = lengthOf(a2_93089, SITE(137707));

Value d_93095 = glue({TX(260), ({ const Value t212025[] = {element(element(a2_93089, 0.0), 0.0)}; call(G.R_4177, undefined, t212025, uint32_t(1)); }), TX(1), ({ const Value t212026[] = {element(element(a2_93089, 0.0), 1.0)}; call(G.R_4177, undefined, t212026, uint32_t(1)); })});
{ double i_93104 = 0.0;
for (; ({ double t212028 = i_93104; less(Value(t212028), (truthy(shut3_93090) ? n3_93091 : Value((num(n3_93091) - 1.0))), 0); }); (i_93104 = (i_93104 + 1.0))) {
{
Value p_93105 = f15740(Value(i_93104), shut3_93090, a2_93089, n3_93091); Value q2_93106 = f15740(Value((i_93104 + 1.0)), shut3_93090, a2_93089, n3_93091); double l_93107 = (f15741(p_93105, q2_93106) / 3.0); Value s2_93108 = f15742(Value(i_93104), shut3_93090, n3_93091, a2_93089); Value t_93109 = f15742(({ const double t212029 = Jmod((i_93104 + 1.0), num(n3_93091)); truthy(t212029) ? Value(t212029) : (truthy(shut3_93090) ? Value(0.0) : n3_93091); }), shut3_93090, n3_93091, a2_93089);
Value c2_93110 = (truthy(s2_93108) ? listed({({ Value t212030 = element(p_93105, 0.0); add(t212030, Value((num(element(s2_93108, 0.0)) * l_93107))); }), ({ Value t212031 = element(p_93105, 1.0); add(t212031, Value((num(element(s2_93108, 1.0)) * l_93107))); })}) : listed({({ Value t212033 = element(p_93105, 0.0); add(t212033, Value((({ Value t212032 = element(q2_93106, 0.0); (num(t212032) - num(element(p_93105, 0.0))); }) / 3.0))); }), ({ Value t212035 = element(p_93105, 1.0); add(t212035, Value((({ Value t212034 = element(q2_93106, 1.0); (num(t212034) - num(element(p_93105, 1.0))); }) / 3.0))); })})); Value e_93111 = (truthy(t_93109) ? listed({Value(({ Value t212036 = element(q2_93106, 0.0); (num(t212036) - (num(element(t_93109, 0.0)) * l_93107)); })), Value(({ Value t212037 = element(q2_93106, 1.0); (num(t212037) - (num(element(t_93109, 1.0)) * l_93107)); }))}) : listed({Value(({ Value t212039 = element(q2_93106, 0.0); (num(t212039) - (({ Value t212038 = element(q2_93106, 0.0); (num(t212038) - num(element(p_93105, 0.0))); }) / 3.0)); })), Value(({ Value t212041 = element(q2_93106, 1.0); (num(t212041) - (({ Value t212040 = element(q2_93106, 1.0); (num(t212040) - num(element(p_93105, 1.0))); }) / 3.0)); }))}));
(void)(d_93095 = ({ Value t212051 = d_93095; add(t212051, (truthy(({ const Value t212050 = element(p_93105, 2.0); !truthy(t212050) ? t212050 : element(q2_93106, 2.0); })) ? glue({TX(241), ({ const Value t212042[] = {element(q2_93106, 0.0)}; call(G.R_4177, undefined, t212042, uint32_t(1)); }), TX(1), ({ const Value t212043[] = {element(q2_93106, 1.0)}; call(G.R_4177, undefined, t212043, uint32_t(1)); })}) : glue({TX(2599), ({ const Value t212044[] = {element(c2_93110, 0.0)}; call(G.R_4177, undefined, t212044, uint32_t(1)); }), TX(1), ({ const Value t212045[] = {element(c2_93110, 1.0)}; call(G.R_4177, undefined, t212045, uint32_t(1)); }), TX(231), ({ const Value t212046[] = {element(e_93111, 0.0)}; call(G.R_4177, undefined, t212046, uint32_t(1)); }), TX(1), ({ const Value t212047[] = {element(e_93111, 1.0)}; call(G.R_4177, undefined, t212047, uint32_t(1)); }), TX(231), ({ const Value t212048[] = {element(q2_93106, 0.0)}; call(G.R_4177, undefined, t212048, uint32_t(1)); }), TX(1), ({ const Value t212049[] = {element(q2_93106, 1.0)}; call(G.R_4177, undefined, t212049, uint32_t(1)); })}))); }));
}
} }
return ({ Value t212052 = d_93095; add(t212052, (truthy(shut3_93090) ? TX(262) : TX(2))); });
}
// bonnet 129644
Value w15871(const Call& c) { (void)c;     Value P15_93773 = c[0]; 
(void)({ const Value t217338 = P15_93773; ({ const Value t217339[] = {TX(11213), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217338, NM(266), SITE(139503), t217339, uint32_t(4)); }); });
(void)({ const Value t217340 = P15_93773; ({ const Value t217341[] = {TX(11214), Value(0.4), TX(2576), Value(0.6)}; invoke(t217340, NM(204), SITE(139504), t217341, uint32_t(4)); }); });
Value S37_93774 = TX(11215);
(void)({ const Value t217342 = P15_93773; ({ const Value t217343[] = {S37_93774}; invoke(t217342, NM(202), SITE(139505), t217343, uint32_t(1)); }); });
(void)({ const Value t217344 = P15_93773; ({ const Value t217345[] = {S37_93774, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t217344, NM(266), SITE(139506), t217345, uint32_t(4)); }); });
(void)({ const Value t217346 = P15_93773; ({ const Value t217347[] = {S37_93774, Value(0.4), TX(2576), Value(0.6)}; invoke(t217346, NM(204), SITE(139507), t217347, uint32_t(4)); }); });
(void)({ const Value t217348 = P15_93773; ({ const Value t217349[] = {TX(11216), Value(0.9), TX(242), Value(1.0)}; invoke(t217348, NM(204), SITE(139508), t217349, uint32_t(4)); }); });
(void)({ const Value t217350 = P15_93773; ({ const Value t217351[] = {TX(11217), Value(0.9), TX(242), Value(1.0)}; invoke(t217350, NM(204), SITE(139509), t217351, uint32_t(4)); }); });
return undefined;
}
// knob 130905
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94118 = c[0]; Value x_94119 = c[1]; Value y_94120 = c[2]; Value r_94121 = c[3]; Value t219488 = c[4]; if (t219488.undef()) t219488 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_94122 = t219488; 
(void)({ const Value t219489 = P15_94118; ({ const Value t219490[] = {({ const Value t219491[] = {x_94119, y_94120, r_94121}; call(G.el_4267, undefined, t219491, uint32_t(3)); }), TX(242)}; invoke(t219489, NM(202), SITE(140370), t219490, uint32_t(2)); }); });
(void)({ const Value t219492 = P15_94118; ({ const Value t219493[] = {({ const Value t219494[] = {x_94119, y_94120, Value((num(r_94121) * 0.8))}; call(G.el_4267, undefined, t219494, uint32_t(3)); }), col_94122}; invoke(t219492, NM(202), SITE(140371), t219493, uint32_t(2)); }); });
(void)({ const Value t219495 = P15_94118; ({ const Value t219496[] = {glue({TX(260), x_94119, TX(1), add(y_94120, Value((num(r_94121) * 0.2))), TX(241), x_94119, TX(1), add(y_94120, Value((num(r_94121) * 0.75)))}), Value((num(r_94121) * 0.18)), TX(2619), Value(0.8)}; invoke(t219495, NM(204), SITE(140372), t219496, uint32_t(4)); }); });
return undefined;
}
// front 131762
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94285 = c[0]; 
(void)({ const Value t221026 = P15_94285; ({ const Value t221027[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t221026, NM(719), SITE(140952), t221027, uint32_t(3)); }); });
(void)({ const Value t221028 = P15_94285; ({ const Value t221029[] = {TX(11979), TX(242)}; invoke(t221028, NM(202), SITE(140953), t221029, uint32_t(2)); }); });
(void)({ const Value t221030 = P15_94285; ({ const Value t221031[] = {TX(11960), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t221030, NM(204), SITE(140954), t221031, uint32_t(4)); }); });
(void)({ const Value t221032 = P15_94285; ({ const Value t221033[] = {TX(11980), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t221032, NM(127), SITE(140955), t221033, uint32_t(2)); }); });
Value O2_94286 = ({ const Value t221034[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_4264, undefined, t221034, uint32_t(1)); });
(void)({ const Value t221035[] = {P15_94285, O2_94286, Value(85.4), Value(111.0), made(SHAPE(2147), {Value(0.4), Value(0.34)})}; call(G.shell3_4268, undefined, t221035, uint32_t(5)); });
(void)({ const Value t221036[] = {P15_94285, ({ const Value t221037[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_4264, undefined, t221037, uint32_t(1)); }), ({ const Value t221038[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_4264, undefined, t221038, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane8_4269, undefined, t221036, uint32_t(5)); });
(void)({ const Value t221039 = P15_94285; ({ const Value t221040[] = {TX(11981), TX(242)}; invoke(t221039, NM(127), SITE(140956), t221040, uint32_t(2)); }); });
(void)({ const Value t221041 = P15_94285; ({ const Value t221042[] = {TX(11982), Value(1.0), TX(242), Value(1.0)}; invoke(t221041, NM(204), SITE(140957), t221042, uint32_t(4)); }); });
(void)({ const Value t221043[] = {P15_94285, TX(11983), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(0.75), TX(356), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t221043, uint32_t(5)); });
(void)({ const Value t221044 = P15_94285; ({ const Value t221045[] = {TX(11984), Value(0.4), TX(2576), Value(0.4)}; invoke(t221044, NM(570), SITE(140958), t221045, uint32_t(4)); }); });
(void)({ const Value t221046 = P15_94285; ({ const Value t221047[] = {({ const Value t221048[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_4264, undefined, t221048, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(289), Value(0.6)}), listed({Value(0.35), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t221046, NM(266), SITE(140959), t221047, uint32_t(4)); }); });
for (Walk t221049(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t221049.next();) { const Value t221050 = listOf(t221049.now()); Value a2_94288 = element(t221050, 0.0); Value b_94289 = element(t221050, 1.0); Value c2_94290 = element(t221050, 2.0); Value d_94291 = element(t221050, 3.0);
{
(void)({ const Value t221051 = P15_94285; ({ const Value t221052[] = {glue({TX(260), a2_94288, TX(11985), b_94289, TX(11985), d_94291, TX(11986), c2_94290, TX(11987)}), Value(0.35), TX(2576), Value(0.6)}; invoke(t221051, NM(570), SITE(140960), t221052, uint32_t(4)); }); });
{ double i_94292 = 0.0;
for (; (i_94292 < 8.0); (i_94292 = (i_94292 + 1.0))) {
{
double y_94293 = (65.4 + (i_94292 * 1.2)); double t_94294 = ((y_94293 - 64.4) / 10.6); Value l_94295 = add(add(a2_94288, Value(((num(c2_94290) - num(a2_94288)) * t_94294))), Value(1.0)); double r_94296 = (num(add(b_94289, Value(((num(d_94291) - num(b_94289)) * t_94294)))) - 1.0);
(void)({ const Value t221054 = P15_94285; ({ const Value t221055[] = {glue({TX(260), l_94295, TX(1), Value(y_94293), TX(241), Value(r_94296), TX(1), Value(y_94293)}), Value(0.5), TX(1850), Value(0.8)}; invoke(t221054, NM(570), SITE(140961), t221055, uint32_t(4)); }); });
(void)({ const Value t221056 = P15_94285; ({ const Value t221057[] = {glue({TX(260), l_94295, TX(1), Value((y_94293 + 0.5)), TX(241), Value(r_94296), TX(1), Value((y_94293 + 0.5))}), Value(0.25), TX(289), Value(0.6)}; invoke(t221056, NM(570), SITE(140962), t221057, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t221058 = P15_94285; ({ const Value t221059[] = {TX(11988), Value(0.35), TX(2576), Value(0.3)}; invoke(t221058, NM(570), SITE(140963), t221059, uint32_t(4)); }); });
if (truthy(({ const Value t221061 = get(get(P15_94285, NM(143), SITE(140964)), NM(507), SITE(140965)); !truthy(t221061) ? t221061 : Value(!truthy(({ const Value t221060[] = {P15_94285, TX(212)}; call(G.on2_4270, undefined, t221060, uint32_t(2)); }))); }))) {
(void)({ const Value t221062 = get(get(P15_94285, NM(143), SITE(140966)), NM(507), SITE(140967)); ({ const Value t221063[] = {made(SHAPE(2121), {TX(212), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t221062, NM(2), SITE(140968), t221063, uint32_t(1)); }); });
}
if (truthy(({ const Value t221064[] = {P15_94285, TX(212)}; call(G.on2_4270, undefined, t221064, uint32_t(2)); }))) {
{
(void)({ const Value t221065 = P15_94285; ({ const Value t221066[] = {TX(11989), TX(356)}; invoke(t221065, NM(127), SITE(140969), t221066, uint32_t(2)); }); });
(void)({ const Value t221067 = P15_94285; ({ const Value t221068[] = {({ const Value t221069[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_4266, undefined, t221069, uint32_t(5)); }), TX(242)}; invoke(t221067, NM(127), SITE(140970), t221068, uint32_t(2)); }); });
(void)({ const Value t221070 = P15_94285; ({ const Value t221071[] = {TX(212), ({ const Value t221072[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_4266, undefined, t221072, uint32_t(5)); })}; invoke(t221070, NM(287), SITE(140971), t221071, uint32_t(2)); }); });
}
} else {
{
Value l_94297 = TX(11990);
(void)({ const Value t221073 = P15_94285; ({ const Value t221074[] = {l_94297, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t221073, NM(1869), SITE(140972), t221074, uint32_t(4)); }); });
(void)({ const Value t221075 = P15_94285; ({ const Value t221076[] = {l_94297, Value(0.5), TX(2576), Value(0.8)}; invoke(t221075, NM(570), SITE(140973), t221076, uint32_t(4)); }); });
}
}
(void)({ const Value t221077 = P15_94285; ({ const Value t221078[] = {({ const Value t221079[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4264, undefined, t221079, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.7), TX(356), Value(0.55)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t221077, NM(266), SITE(140974), t221078, uint32_t(4)); }); });
(void)({ const Value t221080 = P15_94285; ({ const Value t221081[] = {TX(11991), Value(0.6), TX(2576), Value(0.7)}; invoke(t221080, NM(204), SITE(140975), t221081, uint32_t(4)); }); });
(void)({ const Value t221082 = P15_94285; ({ const Value t221083[] = {TX(11992), Value(0.4), TX(2576), Value(0.6)}; invoke(t221082, NM(570), SITE(140976), t221083, uint32_t(4)); }); });
Value g_94287 = ({ const Value t221084[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_4264, undefined, t221084, uint32_t(1)); });
(void)({ const Value t221085 = P15_94285; ({ const Value t221086[] = {g_94287, TX(242)}; invoke(t221085, NM(202), SITE(140977), t221086, uint32_t(2)); }); });
(void)({ const Value t221087 = P15_94285; ({ const Value t221088[] = {g_94287, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t221087, NM(266), SITE(140978), t221088, uint32_t(4)); }); });
{ double x_94298 = (-35.0);
for (; (x_94298 < 36.0); (void)(x_94298 = (x_94298 + 2.2))) {
(void)({ const Value t221090 = P15_94285; ({ const Value t221091[] = {glue({TX(260), Value(x_94298), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_94298) - 31.0)) * 1.6))), TX(241), Value(x_94298), TX(11993)}), Value(0.3), TX(242), Value(0.5)}; invoke(t221090, NM(204), SITE(140979), t221091, uint32_t(4)); }); });
} }
{ double y_94299 = 34.0;
for (; (y_94299 < 48.0); (void)(y_94299 = (y_94299 + 2.0))) {
(void)({ const Value t221093 = P15_94285; ({ const Value t221094[] = {glue({TX(11994), Value(y_94299), TX(11995), Value(y_94299)}), Value(0.3), TX(242), Value(0.5)}; invoke(t221093, NM(204), SITE(140980), t221094, uint32_t(4)); }); });
} }
(void)({ const Value t221095 = P15_94285; ({ const Value t221096[] = {g_94287, Value(0.5), TX(2576), Value(0.7)}; invoke(t221095, NM(204), SITE(140981), t221096, uint32_t(4)); }); });
(void)({ const Value t221097 = P15_94285; ({ const Value t221098[] = {({ const Value t221099[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_4266, undefined, t221099, uint32_t(5)); }), TX(242)}; invoke(t221097, NM(127), SITE(140982), t221098, uint32_t(2)); }); });
(void)({ const Value t221100 = P15_94285; ({ const Value t221101[] = {({ const Value t221102[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4266, undefined, t221102, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t221100, NM(127), SITE(140983), t221101, uint32_t(2)); }); });
(void)({ const Value t221103 = P15_94285; ({ const Value t221104[] = {({ const Value t221105[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_4266, undefined, t221105, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(263), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t221103, NM(1869), SITE(140984), t221104, uint32_t(4)); }); });
{ double x_94300 = 42.8;
for (; (x_94300 < 55.0); (void)(x_94300 = (x_94300 + 1.5))) {
(void)({ const Value t221107 = P15_94285; ({ const Value t221108[] = {glue({TX(260), Value(x_94300), TX(11996), Value(x_94300), TX(11997)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t221107, NM(570), SITE(140985), t221108, uint32_t(4)); }); });
} }
(void)({ const Value t221109 = P15_94285; ({ const Value t221110[] = {TX(11998), TX(242)}; invoke(t221109, NM(127), SITE(140986), t221110, uint32_t(2)); }); });
(void)({ const Value t221111 = P15_94285; ({ const Value t221112[] = {TX(1937), TX(11999), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t221111, NM(287), SITE(140987), t221112, uint32_t(3)); }); });
{ double i_94301 = 0.0;
for (; (i_94301 < 7.0); (i_94301 = (i_94301 + 1.0))) {
(void)({ const Value t221114 = P15_94285; ({ const Value t221115[] = {glue({TX(260), Value((58.6 + (i_94301 * 1.6))), TX(11941), Value((58.8 + (i_94301 * 1.6))), TX(12000)}), Value(0.22), TX(242), Value(0.3)}; invoke(t221114, NM(570), SITE(140988), t221115, uint32_t(4)); }); });
} }
(void)({ const Value t221116 = P15_94285; ({ const Value t221117[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t221116, NM(631), SITE(140989), t221117, uint32_t(4)); }); });
return undefined;
}
// function 134662
Value w16074(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95054 = c.fn->held_()[0];   
Value b_95058 = ({ const Value t226048[] = {TX(12979)}; call(G.half2_4181, undefined, t226048, uint32_t(1)); });
(void)({ const Value t226049 = P15_95054; ({ const Value t226050[] = {b_95058}; invoke(t226049, NM(202), SITE(142887), t226050, uint32_t(1)); }); });
(void)({ const Value t226051 = P15_95054; ({ const Value t226052[] = {b_95058, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.12), TX(1850), Value(0.08)}), listed({Value(0.88), TX(1850), Value(0.08)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t226051, NM(1868), SITE(142888), t226052, uint32_t(4)); }); });
(void)({ const Value t226053 = P15_95054; ({ const Value t226054[] = {b_95058, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.45), TX(356), Value(0.05)}), listed({Value(0.7), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t226053, NM(266), SITE(142889), t226054, uint32_t(4)); }); });
return undefined;
}
// top2 135523
Value w16104(const Call& c) { (void)c;     Value P15_95237 = c[0]; 
return (truthy(get(get(P15_95237, NM(143), SITE(143462)), NM(611), SITE(143463))) ? TX(2632) : TX(387));
}
// front 135616
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95273 = c[0]; 
Value T5_95274 = ({ const Value t227929[] = {P15_95273}; call(G.top2_4338, undefined, t227929, uint32_t(1)); }); Value S37_95275 = get(get(P15_95273, NM(143), SITE(143540)), NM(611), SITE(143541));
(void)({ const Value t227930 = P15_95273; ({ const Value t227931[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t227930, NM(719), SITE(143542), t227931, uint32_t(3)); }); });
if (!truthy(get(get(P15_95273, NM(143), SITE(143543)), NM(1120), SITE(143544)))) {
{
(void)({ const Value t227932 = P15_95273; ({ const Value t227933[] = {TX(13302), T5_95274}; invoke(t227932, NM(127), SITE(143545), t227933, uint32_t(2)); }); });
Value W9_95283 = TX(13303);
(void)({ const Value t227934 = P15_95273; ({ const Value t227935[] = {W9_95283, TX(387)}; invoke(t227934, NM(202), SITE(143546), t227935, uint32_t(2)); }); });
(void)({ const Value t227936 = P15_95273; ({ const Value t227937[] = {W9_95283, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t227936, NM(266), SITE(143547), t227937, uint32_t(4)); }); });
}
}
Value H6_95276 = ({ const Value t227938[] = {TX(13304)}; call(G.half2_4181, undefined, t227938, uint32_t(1)); });
(void)({ const Value t227939 = P15_95273; ({ const Value t227940[] = {H6_95276, T5_95274}; invoke(t227939, NM(202), SITE(143548), t227940, uint32_t(2)); }); });
(void)({ const Value t227941 = P15_95273; ({ const Value t227942[] = {H6_95276, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227941, NM(266), SITE(143549), t227942, uint32_t(4)); }); });
(void)({ const Value t227943 = P15_95273; ({ const Value t227944[] = {({ const Value t227945[] = {TX(13305)}; call(G.shut_4183, undefined, t227945, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t227943, NM(127), SITE(143550), t227944, uint32_t(2)); }); });
for (Walk t227946(listed({Value(66.0), Value(72.0), Value(78.0)})); t227946.next();) { Value x_95284 = t227946.now();
(void)({ const Value t227947 = P15_95273; ({ const Value t227948[] = {glue({TX(260), x_95284, TX(13306)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t227947, NM(570), SITE(143551), t227948, uint32_t(4)); }); });
}
Value B13_95277 = ({ const Value t227949[] = {TX(13307)}; call(G.half2_4181, undefined, t227949, uint32_t(1)); });
(void)({ const Value t227950 = P15_95273; ({ const Value t227951[] = {B13_95277, T5_95274}; invoke(t227950, NM(202), SITE(143552), t227951, uint32_t(2)); }); });
(void)({ const Value t227952 = P15_95273; ({ const Value t227953[] = {B13_95277, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.02)}), listed({Value(0.62), TX(263), Value(0.12)}), listed({Value(0.66), TX(242), Value(0.12)}), listed({Value(0.8), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t227952, NM(266), SITE(143553), t227953, uint32_t(4)); }); });
(void)({ const Value t227954 = P15_95273; ({ const Value t227955[] = {B13_95277, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.07), TX(242), Value(0.05)}), listed({Value(0.2), TX(263), Value(0.05)}), listed({Value(0.36), TX(242), Value(0.07)}), listed({Value(0.5), TX(263), Value(0.05)}), listed({Value(0.64), TX(242), Value(0.07)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(0.93), TX(242), Value(0.05)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t227954, NM(1868), SITE(143554), t227955, uint32_t(4)); }); });
Value F7_95278 = ({ const Value t227956[] = {TX(13308)}; call(G.half2_4181, undefined, t227956, uint32_t(1)); }); Value g_95279 = ({ const Value t227957[] = {TX(13309)}; call(G.half2_4181, undefined, t227957, uint32_t(1)); });
(void)({ const Value t227958[] = {P15_95273, F7_95278, g_95279, Value(64.0), Value(94.0)}; call(G.pane6_4190, undefined, t227958, uint32_t(5)); });
(void)({ const Value t227959 = P15_95273; ({ const Value t227960[] = {({ const Value t227961[] = {TX(13310)}; call(G.shut_4183, undefined, t227961, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t227959, NM(266), SITE(143555), t227960, uint32_t(4)); }); });
(void)({ const Value t227962 = P15_95273; ({ const Value t227963[] = {({ const Value t227964[] = {TX(13311)}; call(G.run4_4184, undefined, t227964, uint32_t(1)); }), Value(1.0), TX(242), Value(0.95)}; invoke(t227962, NM(204), SITE(143556), t227963, uint32_t(4)); }); });
(void)({ const Value t227965 = P15_95273; ({ const Value t227966[] = {({ const Value t227967[] = {TX(13312)}; call(G.run4_4184, undefined, t227967, uint32_t(1)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t227965, NM(204), SITE(143557), t227966, uint32_t(4)); }); });
(void)({ const Value t227968 = P15_95273; ({ const Value t227969[] = {({ const Value t227970[] = {TX(13313)}; call(G.half2_4181, undefined, t227970, uint32_t(1)); }), T5_95274}; invoke(t227968, NM(202), SITE(143558), t227969, uint32_t(2)); }); });
(void)({ const Value t227971 = P15_95273; ({ const Value t227972[] = {({ const Value t227973[] = {TX(13313)}; call(G.half2_4181, undefined, t227973, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t227971, NM(266), SITE(143559), t227972, uint32_t(4)); }); });
(void)({ const Value t227974 = P15_95273; ({ const Value t227975[] = {({ const Value t227976[] = {TX(13314)}; call(G.shut_4183, undefined, t227976, uint32_t(1)); }), TX(242), Value(0.82)}; invoke(t227974, NM(127), SITE(143560), t227975, uint32_t(3)); }); });
for (Walk t227977(listed({Value(1.0), Value((-1.0))})); t227977.next();) { Value s2_95285 = t227977.now();
{
(void)({ const Value t227978 = P15_95273; ({ const Value t227979[] = {({ const Value t227980[] = {glue({Value((num(s2_95285) * 58.0)), TX(13315), Value((num(s2_95285) * 66.0)), TX(13316), Value((num(s2_95285) * 60.0)), TX(13317), Value((num(s2_95285) * 58.0)), TX(13318), Value((num(s2_95285) * 50.0)), TX(13318), Value((num(s2_95285) * 50.0)), TX(13319)})}; call(G.shut_4183, undefined, t227980, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t227978, NM(266), SITE(143561), t227979, uint32_t(4)); }); });
}
}
(void)({ const Value t227981 = P15_95273; ({ const Value t227982[] = {({ const Value t227983[] = {TX(13320)}; call(G.run4_4184, undefined, t227983, uint32_t(1)); }), Value(0.45), TX(242), Value(0.4)}; invoke(t227981, NM(204), SITE(143562), t227982, uint32_t(4)); }); });
Value C6_95280 = ({ const Value t227984[] = {TX(13321)}; call(G.shut_4183, undefined, t227984, uint32_t(1)); });
(void)({ const Value t227985 = P15_95273; ({ const Value t227986[] = {C6_95280, TX(387)}; invoke(t227985, NM(127), SITE(143563), t227986, uint32_t(2)); }); });
(void)({ const Value t227987 = P15_95273; ({ const Value t227988[] = {C6_95280, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.4), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t227987, NM(1869), SITE(143564), t227988, uint32_t(4)); }); });
if (truthy(S37_95275)) {
{
(void)({ const Value t227989 = P15_95273; ({ const Value t227990[] = {({ const Value t227991[] = {TX(13322)}; call(G.run4_4184, undefined, t227991, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227989, NM(570), SITE(143565), t227990, uint32_t(3)); }); });
(void)({ const Value t227992 = P15_95273; ({ const Value t227993[] = {({ const Value t227994[] = {TX(13323)}; call(G.run4_4184, undefined, t227994, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t227992, NM(570), SITE(143566), t227993, uint32_t(3)); }); });
(void)({ const Value t227995 = P15_95273; ({ const Value t227996[] = {({ const Value t227997[] = {TX(13324)}; call(G.run4_4184, undefined, t227997, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t227995, NM(570), SITE(143567), t227996, uint32_t(3)); }); });
}
}
Value K_95281 = ({ const Value t227998[] = {TX(13325)}; call(G.shut_4183, undefined, t227998, uint32_t(1)); });
(void)({ const Value t227999 = P15_95273; ({ const Value t228000[] = {K_95281, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t227999, NM(127), SITE(143568), t228000, uint32_t(2)); }); });
(void)({ const Value t228001 = P15_95273; ({ const Value t228002[] = {K_95281, Value(0.5), TX(2576), Value(0.7)}; invoke(t228001, NM(570), SITE(143569), t228002, uint32_t(4)); }); });
(void)({ const Value t228003 = P15_95273; ({ const Value t228004[] = {K_95281, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.5), TX(263), Value(0.0)})})}; invoke(t228003, NM(1869), SITE(143570), t228004, uint32_t(4)); }); });
Value L3_95282 = ({ const Value t228005[] = {TX(13326)}; call(G.shut_4183, undefined, t228005, uint32_t(1)); });
(void)({ const Value t228006 = P15_95273; ({ const Value t228007[] = {L3_95282, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t228006, NM(127), SITE(143571), t228007, uint32_t(2)); }); });
(void)({ const Value t228008 = P15_95273; ({ const Value t228009[] = {L3_95282, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228008, NM(1869), SITE(143572), t228009, uint32_t(4)); }); });
for (Walk t228010(listed({Value(71.8), Value(87.0)})); t228010.next();) { Value x_95286 = t228010.now();
{
(void)({ const Value t228011 = P15_95273; ({ const Value t228012[] = {({ const Value t228013[] = {x_95286, Value(39.0), Value(7.0)}; call(G.ov3_4185, undefined, t228013, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t228011, NM(127), SITE(143573), t228012, uint32_t(2)); }); });
(void)({ const Value t228014 = P15_95273; ({ const Value t228015[] = {({ const Value t228016[] = {x_95286, Value(39.0), Value(6.4)}; call(G.ov3_4185, undefined, t228016, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t228014, NM(127), SITE(143574), t228015, uint32_t(2)); }); });
(void)({ const Value t228017 = P15_95273; ({ const Value t228018[] = {TX(212), ({ const Value t228019[] = {x_95286, Value(39.0), Value(5.9)}; call(G.ov3_4185, undefined, t228019, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t228017, NM(287), SITE(143575), t228018, uint32_t(3)); }); });
(void)({ const Value t228020 = P15_95273; ({ const Value t228021[] = {({ const Value t228022[] = {x_95286, Value(39.0), Value(5.9)}; call(G.ov3_4185, undefined, t228022, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228020, NM(1869), SITE(143576), t228021, uint32_t(4)); }); });
(void)({ const Value t228023 = P15_95273; ({ const Value t228024[] = {glue({TX(260), Value((num(x_95286) - 3.0)), TX(13327), x_95286, TX(13328), add(x_95286, Value(3.0)), TX(13329)}), Value(0.25), TX(2603), Value(0.5)}; invoke(t228023, NM(570), SITE(143577), t228024, uint32_t(4)); }); });
}
}
(void)({ const Value t228025 = P15_95273; ({ const Value t228026[] = {TX(1937), ({ const Value t228027[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4186, undefined, t228027, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t228025, NM(287), SITE(143578), t228026, uint32_t(3)); }); });
(void)({ const Value t228028 = P15_95273; ({ const Value t228029[] = {({ const Value t228030[] = {TX(13330)}; call(G.shut_4183, undefined, t228030, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228028, NM(1869), SITE(143579), t228029, uint32_t(4)); }); });
(void)({ const Value t228031 = P15_95273; ({ const Value t228032[] = {L3_95282, Value(0.5), TX(242), Value(0.85)}; invoke(t228031, NM(570), SITE(143580), t228032, uint32_t(4)); }); });
(void)({ const Value t228033 = P15_95273; ({ const Value t228034[] = {({ const Value t228035[] = {TX(13331)}; call(G.half2_4181, undefined, t228035, uint32_t(1)); }), T5_95274}; invoke(t228033, NM(202), SITE(143581), t228034, uint32_t(2)); }); });
(void)({ const Value t228036 = P15_95273; ({ const Value t228037[] = {({ const Value t228038[] = {TX(13332)}; call(G.half2_4181, undefined, t228038, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t228036, NM(266), SITE(143582), t228037, uint32_t(4)); }); });
(void)({ const Value t228039 = P15_95273; ({ const Value t228040[] = {({ const Value t228041[] = {TX(13333)}; call(G.half2_4181, undefined, t228041, uint32_t(1)); }), TX(242)}; invoke(t228039, NM(202), SITE(143583), t228040, uint32_t(2)); }); });
(void)({ const Value t228042 = P15_95273; ({ const Value t228043[] = {({ const Value t228044[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov3_4185, undefined, t228044, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t228042, NM(202), SITE(143584), t228043, uint32_t(2)); }); });
(void)({ const Value t228045 = P15_95273; ({ const Value t228046[] = {({ const Value t228047[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov3_4185, undefined, t228047, uint32_t(4)); }), TX(242)}; invoke(t228045, NM(202), SITE(143585), t228046, uint32_t(2)); }); });
return undefined;
}
// box8 136238
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95510 = c[0]; Value y02_95511 = c[1]; Value x12_95512 = c[2]; Value y12_95513 = c[3]; Value t229053 = c[4]; if (t229053.undef()) t229053 = Value(2.0); Value r_95514 = t229053; 
return glue({TX(260), ({ const Value t229054[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229054, uint32_t(1)); }), TX(1), ({ const Value t229055[] = {y02_95511}; call(G.N5_4351, undefined, t229055, uint32_t(1)); }), TX(241), ({ const Value t229056[] = {Value((num(x12_95512) - num(r_95514)))}; call(G.N5_4351, undefined, t229056, uint32_t(1)); }), TX(1), ({ const Value t229057[] = {y02_95511}; call(G.N5_4351, undefined, t229057, uint32_t(1)); }), TX(261), ({ const Value t229058[] = {x12_95512}; call(G.N5_4351, undefined, t229058, uint32_t(1)); }), TX(1), ({ const Value t229059[] = {y02_95511}; call(G.N5_4351, undefined, t229059, uint32_t(1)); }), TX(231), ({ const Value t229060[] = {x12_95512}; call(G.N5_4351, undefined, t229060, uint32_t(1)); }), TX(1), ({ const Value t229061[] = {add(y02_95511, r_95514)}; call(G.N5_4351, undefined, t229061, uint32_t(1)); }), TX(241), ({ const Value t229062[] = {x12_95512}; call(G.N5_4351, undefined, t229062, uint32_t(1)); }), TX(1), ({ const Value t229063[] = {Value((num(y12_95513) - num(r_95514)))}; call(G.N5_4351, undefined, t229063, uint32_t(1)); }), TX(261), ({ const Value t229064[] = {x12_95512}; call(G.N5_4351, undefined, t229064, uint32_t(1)); }), TX(1), ({ const Value t229065[] = {y12_95513}; call(G.N5_4351, undefined, t229065, uint32_t(1)); }), TX(231), ({ const Value t229066[] = {Value((num(x12_95512) - num(r_95514)))}; call(G.N5_4351, undefined, t229066, uint32_t(1)); }), TX(1), ({ const Value t229067[] = {y12_95513}; call(G.N5_4351, undefined, t229067, uint32_t(1)); }), TX(241), ({ const Value t229068[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229068, uint32_t(1)); }), TX(1), ({ const Value t229069[] = {y12_95513}; call(G.N5_4351, undefined, t229069, uint32_t(1)); }), TX(261), ({ const Value t229070[] = {x02_95510}; call(G.N5_4351, undefined, t229070, uint32_t(1)); }), TX(1), ({ const Value t229071[] = {y12_95513}; call(G.N5_4351, undefined, t229071, uint32_t(1)); }), TX(231), ({ const Value t229072[] = {x02_95510}; call(G.N5_4351, undefined, t229072, uint32_t(1)); }), TX(1), ({ const Value t229073[] = {Value((num(y12_95513) - num(r_95514)))}; call(G.N5_4351, undefined, t229073, uint32_t(1)); }), TX(241), ({ const Value t229074[] = {x02_95510}; call(G.N5_4351, undefined, t229074, uint32_t(1)); }), TX(1), ({ const Value t229075[] = {add(y02_95511, r_95514)}; call(G.N5_4351, undefined, t229075, uint32_t(1)); }), TX(261), ({ const Value t229076[] = {x02_95510}; call(G.N5_4351, undefined, t229076, uint32_t(1)); }), TX(1), ({ const Value t229077[] = {y02_95511}; call(G.N5_4351, undefined, t229077, uint32_t(1)); }), TX(231), ({ const Value t229078[] = {add(x02_95510, r_95514)}; call(G.N5_4351, undefined, t229078, uint32_t(1)); }), TX(1), ({ const Value t229079[] = {y02_95511}; call(G.N5_4351, undefined, t229079, uint32_t(1)); }), TX(262)});
}
// two7 136241
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95523 = c[0]; Value y02_95524 = c[1]; Value x12_95525 = c[2]; Value y12_95526 = c[3]; Value t229086 = c[4]; if (t229086.undef()) t229086 = Value(0.0); Value b_95527 = t229086; 
return glue({TX(260), ({ const Value t229087[] = {x02_95523}; call(G.N5_4351, undefined, t229087, uint32_t(1)); }), TX(1), ({ const Value t229088[] = {y02_95524}; call(G.N5_4351, undefined, t229088, uint32_t(1)); }), TX(261), ({ const Value t229089[] = {add(Value((num(add(x02_95523, x12_95525)) / 2.0)), b_95527)}; call(G.N5_4351, undefined, t229089, uint32_t(1)); }), TX(1), ({ const Value t229090[] = {Value((num(add(y02_95524, y12_95526)) / 2.0))}; call(G.N5_4351, undefined, t229090, uint32_t(1)); }), TX(231), ({ const Value t229091[] = {x12_95525}; call(G.N5_4351, undefined, t229091, uint32_t(1)); }), TX(1), ({ const Value t229092[] = {y12_95526}; call(G.N5_4351, undefined, t229092, uint32_t(1)); })});
}
// draw 136612
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95784 = c[0]; Value L3_95785 = c[1]; Value X_95786 = c[2]; 
Value q2_95787 = ({ const Value t229690[] = {Value((num(L3_95785) * 0.5))}; call(X_95786, undefined, t229690, uint32_t(1)); }); Value T5_95788 = get(get(P15_95784, NM(143), SITE(144029)), NM(611), SITE(144030));
(void)({ const Value t229691 = P15_95784; ({ const Value t229692[] = {glue({TX(260), ({ const Value t229693[] = {Value(((-num(q2_95787)) * 0.62))}; call(G.N5_4351, undefined, t229693, uint32_t(1)); }), TX(1), ({ const Value t229694[] = {Value((num(L3_95785) * 0.1))}; call(G.N5_4351, undefined, t229694, uint32_t(1)); }), TX(261), ({ const Value t229695[] = {Value(((-num(q2_95787)) * 0.58))}; call(G.N5_4351, undefined, t229695, uint32_t(1)); }), TX(1), ({ const Value t229696[] = {Value((num(L3_95785) * 0.62))}; call(G.N5_4351, undefined, t229696, uint32_t(1)); }), TX(231), ({ const Value t229697[] = {Value(((-num(q2_95787)) * 0.52))}; call(G.N5_4351, undefined, t229697, uint32_t(1)); }), TX(1), ({ const Value t229698[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229698, uint32_t(1)); }), TX(13496), ({ const Value t229699[] = {Value((num(q2_95787) * 0.62))}; call(G.N5_4351, undefined, t229699, uint32_t(1)); }), TX(1), ({ const Value t229700[] = {Value((num(L3_95785) * 0.1))}; call(G.N5_4351, undefined, t229700, uint32_t(1)); }), TX(261), ({ const Value t229701[] = {Value((num(q2_95787) * 0.58))}; call(G.N5_4351, undefined, t229701, uint32_t(1)); }), TX(1), ({ const Value t229702[] = {Value((num(L3_95785) * 0.62))}; call(G.N5_4351, undefined, t229702, uint32_t(1)); }), TX(231), ({ const Value t229703[] = {Value((num(q2_95787) * 0.52))}; call(G.N5_4351, undefined, t229703, uint32_t(1)); }), TX(1), ({ const Value t229704[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229704, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.5)}; invoke(t229691, NM(204), SITE(144031), t229692, uint32_t(4)); }); });
for (Walk t229705(listed({Value((-1.0)), Value(1.0)})); t229705.next();) { Value s2_95789 = t229705.now();
(void)({ const Value t229706 = P15_95784; ({ const Value t229707[] = {({ const Value t229708[] = {Value((less(s2_95789, Value(0.0), 1) ? (num(q2_95787) * 0.62) : ((-num(q2_95787)) * 0.98))), Value(0.0), Value((less(s2_95789, Value(0.0), 1) ? (num(q2_95787) * 0.98) : ((-num(q2_95787)) * 0.62))), Value((num(L3_95785) * 0.84)), Value(8.0)}; call(G.box8_4361, undefined, t229708, uint32_t(5)); }), Value(0.0), Value((num(L3_95785) * 0.84)), listed({listed({Value(0.0), TX(263), Value(0.06)}), listed({Value(0.5), TX(263), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.04)})})}; invoke(t229706, NM(266), SITE(144032), t229707, uint32_t(4)); }); });
}
if (truthy(T5_95788)) {
for (Walk t229709(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t229709.next();) { const Value t229710 = listOf(t229709.now()); Value a2_95790 = element(t229710, 0.0); Value c2_95791 = element(t229710, 1.0);
(void)({ const Value t229711 = P15_95784; ({ const Value t229712[] = {glue({TX(260), ({ const Value t229713[] = {Value((num(q2_95787) * num(a2_95790)))}; call(G.N5_4351, undefined, t229713, uint32_t(1)); }), TX(6776), ({ const Value t229714[] = {Value(((num(q2_95787) * num(a2_95790)) * 0.95))}; call(G.N5_4351, undefined, t229714, uint32_t(1)); }), TX(1), ({ const Value t229715[] = {Value((num(L3_95785) * 0.9))}; call(G.N5_4351, undefined, t229715, uint32_t(1)); })}), Value(1.4), c2_95791, Value(1.0)}; invoke(t229711, NM(570), SITE(144033), t229712, uint32_t(4)); }); });
}
}
(void)({ const Value t229716 = P15_95784; ({ const Value t229717[] = {glue({TX(260), ({ const Value t229718[] = {Value((num(q2_95787) * 0.66))}; call(G.N5_4351, undefined, t229718, uint32_t(1)); }), TX(1), ({ const Value t229719[] = {Value((num(L3_95785) * 0.86))}; call(G.N5_4351, undefined, t229719, uint32_t(1)); }), TX(241), ({ const Value t229720[] = {Value((num(q2_95787) * 0.94))}; call(G.N5_4351, undefined, t229720, uint32_t(1)); }), TX(1), ({ const Value t229721[] = {Value((num(L3_95785) * 0.84))}; call(G.N5_4351, undefined, t229721, uint32_t(1)); })}), Value((truthy(get(get(P15_95784, NM(143), SITE(144034)), NM(409), SITE(144035))) ? 2.4 : 0.8)), TX(242), Value(0.8)}; invoke(t229716, NM(570), SITE(144036), t229717, uint32_t(4)); }); });
for (Walk t229722(listed({Value(0.26), Value(0.56)})); t229722.next();) { Value x_95792 = t229722.now();
(void)({ const Value t229723 = P15_95784; ({ const Value t229724[] = {({ const Value t229725[] = {Value(((num(q2_95787) * num(x_95792)) - 1.4)), Value(((num(L3_95785) * 0.8) - 1.4)), Value(((num(q2_95787) * num(x_95792)) + 1.4)), Value(((num(L3_95785) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_4361, undefined, t229725, uint32_t(5)); }), TX(363)}; invoke(t229723, NM(127), SITE(144037), t229724, uint32_t(2)); }); });
}
return undefined;
}
// function 136846
Value w16244(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95949 = c.fn->held_()[0]; Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_95958 = c.fn->held_()[2];  Value __95961 = c[0]; Value j_95962 = c[1]; 
double a2_95963 = ({ double t230036 = (num(j_95962) / num(n3_95949)); (t230036 * G.TAU58_4373); });
return ({ const Value t230037[] = {({ const Value t230038 = u_95953->v; ({ const Value t230039[] = {Value(function(w16245, "", 1, {Value(a2_95963)}, 2))}; invoke(t230038, NM(16), SITE(144171), t230039, uint32_t(1)); }); }), w_95958, Value(std::sin(a2_95963))}; call(G.add9_4374, undefined, t230037, uint32_t(3)); });
}
// function 136868
Value w16252(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_95989 = c.fn->held_()[0]; const Value top3_95985 = c.fn->held_()[1]; const Value H6_95988 = c.fn->held_()[2];  Value z_95991 = c[0]; Value i_95992 = c[1]; 
return ({ const Value t230056[] = {element(W9_95989, i_95992), Value((num(({ const Value t230057[] = {z_95991}; call(top3_95985, undefined, t230057, uint32_t(1)); })) - 7.0)), ({ Value t230059 = ({ const Value t230058[] = {z_95991}; call(top3_95985, undefined, t230058, uint32_t(1)); }); add(t230059, element(H6_95988, i_95992)); }), z_95991, Value(0.32)}; call(G.rounded_4382, undefined, t230056, uint32_t(5)); });
}
// Ride 137626
Value w16343(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4741;
}
// shows2 139332
Value w16464(const Call& c) { (void)c;     Value q2_97090 = c[0]; Value A3_97091 = c[1]; 
Value o_97092 = get(q2_97090, NM(143), SITE(146514)); Value e_97093 = get(A3_97091, NM(954), SITE(146515)); Value a2_97094 = get(q2_97090, NM(126), SITE(146516)); double back5_97095 = ({ double t232766 = (({ Value t232764 = element(e_97093, 0.0); (num(t232764) - num(get(q2_97090, NM(7), SITE(146517)))); }) * (-std::sin(num(a2_97094)))); (t232766 + (({ Value t232765 = element(e_97093, 2.0); (num(t232765) - num(get(q2_97090, NM(139), SITE(146518)))); }) * std::cos(num(a2_97094)))); });
return Value(((back5_97095 > (((-num(get(get(q2_97090, NM(254), SITE(146519)), NM(59), SITE(146520)))) / 2.0) - 0.5)) && (!truthy(o_97092) || ({ Value t232774 = get(q2_97090, NM(146), SITE(146521)); equal(t232774, Value((num(({ const Value t232773 = ({ Value t232768; t232768 = ({ const Value t232772 = ({ const Value t232771 = ({ const Value t232769 = get(get(A3_97091, NM(1731), SITE(146522)), NM(1431), SITE(146523)); ({ const Value t232770[] = {element(get(o_97092, NM(3401), SITE(146524)), 0.0)}; invoke(t232769, NM(197), SITE(146525), t232770, uint32_t(1)); }); }); if (t232771.none()) goto L232767; get(t232771, NM(715), SITE(146526)); }); if (t232772.none()) goto L232767; lengthOf(t232772, SITE(146527)); }); L232767: t232768; }); truthy(t232773) ? t232773 : Value(1.0); })) - 1.0))); }))));
}
// glassOf 139842
Value w16514(const Call& c) { (void)c;     Value G17_97440 = c[0]; 
Value p_97441 = ({ const Value t233671[] = {({ const Value t233672 = get(G17_97440, NM(248), SITE(147371)); truthy(t233672) ? t233672 : get(G17_97440, NM(329), SITE(147372)); })}; construct(global(NM(397), SITE(147373)), t233671, uint32_t(1)); });
if (truthy(get(G17_97440, NM(248), SITE(147374)))) {
return p_97441;
}
Value m3_97442 = construct(global(NM(397), SITE(147375)), nullptr, uint32_t(0));
(void)({ const Value t233673 = m3_97442; ({ const Value t233674[] = {p_97441, ({ const Value t233675[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3417), SITE(147376)), t233675, uint32_t(1)); })}; invoke(t233673, NM(2747), SITE(147377), t233674, uint32_t(2)); }); });
return m3_97442;
}
// unit2 140176
Value w16533(const Call& c) { (void)c;     Value c2_97514 = c[0]; 
return listed({Value((num(element(c2_97514, 0.0)) / 255.0)), Value((num(element(c2_97514, 1.0)) / 255.0)), Value((num(element(c2_97514, 2.0)) / 255.0))});
}
// run 140785
Value w16604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97832 = c[0]; Value g_97833 = c[1]; const Value t235067 = c[2]; needObject(t235067); Value v_97834 = get(t235067, NM(188), SITE(148581)); Value f3_97835 = get(t235067, NM(202), SITE(148582)); Value w_97836 = get(t235067, NM(4), SITE(148583)); Value h4_97837 = get(t235067, NM(203), SITE(148584)); Value yh_97838 = get(t235067, NM(776), SITE(148585)); Value gr_97839 = get(t235067, NM(1717), SITE(148586)); Value up6_97840 = get(t235067, NM(664), SITE(148587)); Value dir_97841 = get(t235067, NM(145), SITE(148588)); Value chase_97842 = get(t235067, NM(2789), SITE(148589)); Value hood_97843 = get(t235067, NM(1318), SITE(148590)); Value K_97844 = get(t235067, NM(1130), SITE(148591)); Value L3_97845 = get(t235067, NM(192), SITE(148592)); 
double far7_97846 = ((std::fabs(num(v_97834)) * 0.024) * num(({ const Value t235068[] = {Value(std::fabs(num(v_97834))), Value(22.0), Value(72.0)}; call(G.ease_259, undefined, t235068, uint32_t(3)); })));
(void)({ const Value t235069 = g_97833; ({ const Value t235070[] = {get(g_97833, NM(3319), SITE(148593))}; invoke(t235069, NM(1899), SITE(148594), t235070, uint32_t(1)); }); });
if ((far7_97846 > 0.06)) {
{
{
(void)({ const Value t235071 = g_97833; ({ const Value t235072[] = {get(g_97833, NM(3319), SITE(148595))}; invoke(t235071, NM(1737), SITE(148596), t235072, uint32_t(1)); }); });
(void)({ const Value t235073 = g_97833; ({ const Value t235074[] = {get(g_97833, NM(3390), SITE(148597))}; invoke(t235073, NM(3391), SITE(148598), t235074, uint32_t(1)); }); });
(void)({ const Value t235075 = g_97833; ({ const Value t235076[] = {Value(false)}; invoke(t235075, NM(1738), SITE(148599), t235076, uint32_t(1)); }); });
(void)({ const Value t235077 = g_97833; ({ const Value t235078[] = {get(g_97833, NM(1736), SITE(148600))}; invoke(t235077, NM(1899), SITE(148601), t235078, uint32_t(1)); }); });
(void)({ const Value t235079 = g_97833; ({ const Value t235080[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235079, NM(3449), SITE(148602), t235080, uint32_t(4)); }); });
(void)({ const Value t235081 = g_97833; ({ const Value t235082[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235081, NM(3393), SITE(148603), t235082, uint32_t(4)); }); });
(void)({ const Value t235083 = g_97833; ({ const Value t235084[] = {get(g_97833, NM(3399), SITE(148604))}; invoke(t235083, NM(199), SITE(148605), t235084, uint32_t(1)); }); });
{ double n3_97849 = 1.0;
for (; (n3_97849 < 9.0); (n3_97849 = (n3_97849 + 1.0))) {
{
(void)({ const Value t235086 = gl_97832; ({ const Value t235087[] = {TX(13579), made(SHAPE(2238), {({ const Value t235088 = gl_97832; ({ const Value t235089[] = {Value((4.0 * Jpow(1.7, (n3_97849 - 1.0))))}; invoke(t235088, NM(159), SITE(148606), t235089, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_97849)))})}; invoke(t235086, NM(760), SITE(148607), t235087, uint32_t(2)); }); });
(void)({ const Value t235090 = g_97833; ({ const Value t235091[] = {get(get(gl_97832, NM(1663), SITE(148608)), NM(188), SITE(148609))}; invoke(t235090, NM(3320), SITE(148610), t235091, uint32_t(1)); }); });
(void)({ const Value t235092 = g_97833; ({ const Value t235093[] = {get(g_97833, NM(3321), SITE(148611)), Value(0.0), Value(4.0)}; invoke(t235092, NM(3322), SITE(148612), t235093, uint32_t(3)); }); });
}
} }
(void)({ const Value t235094 = g_97833; ({ const Value t235095[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235094, NM(3449), SITE(148613), t235095, uint32_t(4)); }); });
(void)({ const Value t235096 = g_97833; ({ const Value t235097[] = {Value(true)}; invoke(t235096, NM(1738), SITE(148614), t235097, uint32_t(1)); }); });
(void)({ const Value t235098 = g_97833; ({ const Value t235099[] = {get(g_97833, NM(3319), SITE(148615))}; invoke(t235098, NM(1899), SITE(148616), t235099, uint32_t(1)); }); });
}
Value pace5_97847 = ({ const Value t235100 = get(get(self, NM(1121), SITE(148617)), NM(204), SITE(148618)); ({ const Value t235101[] = {Value(function(w16605, "", 1, {v_97834}, 2))}; invoke(t235100, NM(53), SITE(148619), t235101, uint32_t(1)); }); });
if (truthy(chase_97842)) {
(void)({ const Value t235102 = pace5_97847; ({ const Value t235103[] = {chase_97842}; invoke(t235102, NM(2), SITE(148620), t235103, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_97847, SITE(148621)))) {
{
(void)({ const Value t235104 = g_97833; ({ const Value t235105[] = {get(g_97833, NM(3319), SITE(148622))}; invoke(t235104, NM(1737), SITE(148623), t235105, uint32_t(1)); }); });
(void)({ const Value t235106 = g_97833; ({ const Value t235107[] = {Value(false)}; invoke(t235106, NM(1738), SITE(148624), t235107, uint32_t(1)); }); });
(void)({ const Value t235108 = g_97833; ({ const Value t235109[] = {get(g_97833, NM(1736), SITE(148625))}; invoke(t235108, NM(1899), SITE(148626), t235109, uint32_t(1)); }); });
(void)({ const Value t235110 = g_97833; ({ const Value t235111[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235110, NM(3449), SITE(148627), t235111, uint32_t(4)); }); });
for (Walk t235112(pace5_97847); t235112.next();) { Value q2_97851 = t235112.now();
(void)({ const Value t235113 = self; ({ const Value t235114[] = {get(q2_97851, NM(254), SITE(148628)), listed({get(q2_97851, NM(7), SITE(148629)), get(q2_97851, NM(8), SITE(148630)), get(q2_97851, NM(139), SITE(148631))}), get(q2_97851, NM(126), SITE(148632)), get(q2_97851, NM(190), SITE(148633)), get(q2_97851, NM(565), SITE(148634)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97844, L3_97845, Value(2.0), get(q2_97851, NM(3168), SITE(148635)), get(q2_97851, NM(143), SITE(148636))}; invoke(t235113, NM(6), SITE(148637), t235114, uint32_t(11)); }); });
}
(void)({ const Value t235115 = g_97833; ({ const Value t235116[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235115, NM(3449), SITE(148638), t235116, uint32_t(4)); }); });
(void)({ const Value t235117 = g_97833; ({ const Value t235118[] = {Value(true)}; invoke(t235117, NM(1738), SITE(148639), t235118, uint32_t(1)); }); });
(void)({ const Value t235119 = g_97833; ({ const Value t235120[] = {get(g_97833, NM(3319), SITE(148640))}; invoke(t235119, NM(1899), SITE(148641), t235120, uint32_t(1)); }); });
}
}
Value t_97848 = ({ const Value t235121 = gl_97832; invoke(t235121, NM(3461), SITE(148642), nullptr, uint32_t(0)); });
(void)({ const Value t235122 = g_97833; ({ const Value t235123[] = {get(g_97833, NM(1736), SITE(148643))}; invoke(t235122, NM(1899), SITE(148644), t235123, uint32_t(1)); }); });
(void)({ const Value t235124 = gl_97832; ({ const Value t235125[] = {TX(6550), made(SHAPE(2239), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t235126[] = {dir_97841, Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t235126, uint32_t(3)); }))) * num(f3_97835)) / num(w_97836)))), Value((1.0 - ((num(yh_97838) - (num(gr_97839) * num(f3_97835))) / num(h4_97837))))}), listed({Value(({ double t235127 = (far7_97846 * num(h4_97837)); (t235127 / (num(up6_97840) * num(f3_97835))); })), Value(({ double t235128 = (far7_97846 * num(w_97836)); (t235128 / (8.5 * num(f3_97835))); })), Value(0.3), Value(far7_97846)})})}; invoke(t235124, NM(760), SITE(148645), t235125, uint32_t(2)); }); });
(void)({ const Value t235129 = gl_97832; ({ const Value t235130[] = {t_97848}; invoke(t235129, NM(1063), SITE(148646), t235130, uint32_t(1)); }); });
(void)({ const Value t235131 = gl_97832; ({ const Value t235132[] = {({ Obj* t235133 = object(2); copyInto(t235133, get(gl_97832, NM(1663), SITE(148647))); t235133->put(NM(146), Value(0.0)); Value{t235133}; }), Value(0.0), Value(0.0)}; invoke(t235131, NM(334), SITE(148648), t235132, uint32_t(3)); }); });
(void)({ const Value t235134 = g_97833; ({ const Value t235135[] = {get(get(gl_97832, NM(1663), SITE(148649)), NM(188), SITE(148650))}; invoke(t235134, NM(3320), SITE(148651), t235135, uint32_t(1)); }); });
(void)({ const Value t235136 = g_97833; ({ const Value t235137[] = {get(g_97833, NM(3321), SITE(148652)), Value(0.0), Value(4.0)}; invoke(t235136, NM(3322), SITE(148653), t235137, uint32_t(3)); }); });
(void)({ const Value t235138 = g_97833; ({ const Value t235139[] = {get(g_97833, NM(1736), SITE(148654))}; invoke(t235138, NM(1737), SITE(148655), t235139, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t235140 = g_97833; ({ const Value t235141[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t235140, NM(3449), SITE(148656), t235141, uint32_t(4)); }); });
(void)({ const Value t235142 = g_97833; ({ const Value t235143[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t235142, NM(3393), SITE(148657), t235143, uint32_t(4)); }); });
(void)({ const Value t235144 = g_97833; ({ const Value t235145[] = {get(g_97833, NM(3399), SITE(148658))}; invoke(t235144, NM(199), SITE(148659), t235145, uint32_t(1)); }); });
(void)({ const Value t235146 = g_97833; ({ const Value t235147[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t235146, NM(3449), SITE(148660), t235147, uint32_t(4)); }); });
if (truthy(({ const Value t235148 = hood_97843; !truthy(t235148) ? t235148 : Value(double(i32(num(get(self, NM(146), SITE(148661)))) & i32(1.0))); }))) {
(void)({ const Value t235149 = gl_97832; invoke(t235149, NM(3461), SITE(148662), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t235150 = g_97833; ({ const Value t235151[] = {get(g_97833, NM(3319), SITE(148663))}; invoke(t235150, NM(1737), SITE(148664), t235151, uint32_t(1)); }); });
return undefined;
}
// lamps_ 141073
Value w16625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_98063 = c[0]; Value s2_98064 = c[1]; Value st4_98065 = c[2]; Value dt_98066 = c[3]; const Value t235613 = c[4]; needObject(t235613); Value me_98067 = get(t235613, NM(994), SITE(149079)); Value side7_98068 = get(t235613, NM(115), SITE(149080)); Value gr_98069 = get(t235613, NM(1717), SITE(149081)); 
Value e_98070 = get(self, NM(954), SITE(149082)); Value own9_98071 = get(get(self, NM(1121), SITE(149083)), NM(994), SITE(149084)); Value all6_98072 = get(get(self, NM(1121), SITE(149085)), NM(204), SITE(149086));
const Value t235621 = listOf((truthy(own9_98071) ? f16629(own9_98071, e_98070) : listed({listed({Value(({ Value t235616 = ({ Value t235615 = ({ Value t235614 = get(me_98067, NM(7), SITE(149087)); add(t235614, Value((std::sin(num(get(me_98067, NM(126), SITE(149088)))) * 2.1))); }); add(t235615, Value((std::cos(num(get(me_98067, NM(126), SITE(149089)))) * num(side7_98068)))); }); (num(t235616) - num(element(e_98070, 0.0))); })), Value(({ Value t235617 = add(get(me_98067, NM(8), SITE(149090)), Value(0.66)); (num(t235617) - num(element(e_98070, 1.0))); })), Value(({ double t235620 = ({ double t235619 = ({ Value t235618 = get(me_98067, NM(139), SITE(149091)); (num(t235618) - (std::cos(num(get(me_98067, NM(126), SITE(149092)))) * 2.1)); }); (t235619 + (std::sin(num(get(me_98067, NM(126), SITE(149093)))) * num(side7_98068))); }); (t235620 - num(element(e_98070, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_98067, NM(126), SITE(149094))))), gr_98069, Value((-std::cos(num(get(me_98067, NM(126), SITE(149095))))))})}))); Value at15_98075 = element(t235621, 0.0); Value to2_98076 = element(t235621, 1.0); Value out10_98077 = made(SHAPE(2244), {({ const Value t235622 = at15_98075; ({ const Value t235623[] = {Value(0.0), Value(3.0)}; invoke(t235622, NM(232), SITE(149096), t235623, uint32_t(2)); }); }), to2_98076, listed({get(K_98063, NM(1351), SITE(149097)), Value(({ Value t235626 = get(K_98063, NM(1410), SITE(149098)); Jmax(num(t235626), num(({ const Value t235624 = self; ({ const Value t235625[] = {K_98063, st4_98065, dt_98066, all6_98072}; invoke(t235624, NM(1844), SITE(149099), t235625, uint32_t(4)); }); }))); })), Value(({ double t235633 = (0.9 * num(get(K_98063, NM(1368), SITE(149100)))); (t235633 * ({ double t235632 = (truthy(({ Value t235628; t235628 = ({ const Value t235629 = get(get(self, NM(4), SITE(149101)), NM(1810), SITE(149102)); if (t235629.none()) goto L235627; get(t235629, NM(67), SITE(149103)); }); L235627: t235628; })) ? 0.5 : 1.0); Jmin(t235632, (1.0 - (0.5 * num(({ const Value t235630[] = {({ const Value t235631 = get(get(K_98063, NM(151), SITE(149104)), NM(995), SITE(149105)); truthy(t235631) ? t235631 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_259, undefined, t235630, uint32_t(3)); }))))); })); })), element(at15_98075, 3.0)}), Value(0.0), ({ const Value t235635 = self; Value t235634 = get(t235635, NM(3480), SITE(149106)); if (!truthy(t235634)) { t235634 = ({ const Value t235636[] = {Value(16.0)}; construct(global(NM(540), SITE(149108)), t235636, uint32_t(1)); }); set(t235635, NM(3480), t235634, SITE(149107)); } t235634; }), ({ const Value t235638 = self; Value t235637 = get(t235638, NM(2445), SITE(149109)); if (!truthy(t235637)) { t235637 = ({ const Value t235639[] = {Value(16.0)}; construct(global(NM(540), SITE(149111)), t235639, uint32_t(1)); }); set(t235638, NM(2445), t235637, SITE(149110)); } t235637; })});
(void)({ const Value t235641 = listed({get(out10_98077, NM(3475), SITE(149112)), to2_98076, ({ const Value t235640[] = {get(K_98063, NM(1351), SITE(149113))}; call(G.clamp4_256, undefined, t235640, uint32_t(1)); })}); set(self, NM(3481), t235641, SITE(149114)); t235641; });
Value near13_98078 = Value(array());
for (Walk t235642((truthy(({ Value t235645; t235645 = ({ const Value t235646 = get(get(self, NM(1121), SITE(149117)), NM(665), SITE(149118)); if (t235646.none()) goto L235644; lengthOf(t235646, SITE(149119)); }); L235644: t235645; })) ? ({ Arr* t235643 = array(2); spread(t235643, all6_98072); spread(t235643, get(get(self, NM(1121), SITE(149115)), NM(665), SITE(149116))); Value{t235643}; }) : all6_98072)); t235642.next();) { Value q2_98089 = t235642.now();
if (truthy(({ const Value t235649 = ({ const Value t235648 = ({ const bool t235647 = equal(get(q2_98089, NM(146), SITE(149120)), Value(0.0)); !t235647 ? Value(t235647) : get(q2_98089, NM(143), SITE(149121)); }); !truthy(t235648) ? t235648 : Value(less(get(q2_98089, NM(248), SITE(149122)), Value(260.0), 0)); }); !truthy(t235649) ? t235649 : get(get(self, NM(1121), SITE(149123)), NM(277), SITE(149124)); }))) {
{
Value lit7_98090 = ({ const Value t235650 = get(self, NM(1121), SITE(149125)); ({ const Value t235651[] = {get(q2_98089, NM(143), SITE(149126)), self, K_98063, get(K_98063, NM(192), SITE(149127))}; invoke(t235650, NM(277), SITE(149128), t235651, uint32_t(4)); }); });
if ((less(lit7_98090, Value(0.05), 1) || less(get(get(q2_98089, NM(143), SITE(149129)), NM(3406), SITE(149130)), Value(0.02), 1))) {
(void)({ const Value t235652 = near13_98078; ({ const Value t235653[] = {listed({Value(({ double t235654 = std::fabs((num(get(q2_98089, NM(248), SITE(149131))) - 12.0)); (t235654 + (less(get(get(q2_98089, NM(143), SITE(149132)), NM(145), SITE(149133)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_98089, lit7_98090})}; invoke(t235652, NM(2), SITE(149134), t235653, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235655 = near13_98078; ({ const Value t235656[] = {Value(function(w16630, "", 2, {}, 2))}; invoke(t235655, NM(68), SITE(149135), t235656, uint32_t(1)); }); });
double n3_98079 = 0.0;
double go4_98080 = Jmin(1.0, (num(dt_98066) * 4.0));
(void)({ const Value t235657 = near13_98078; ({ const Value t235658[] = {Value(function(w16631, "", 2, {st4_98065, Value(go4_98080)}, 2))}; invoke(t235657, NM(21), SITE(149136), t235658, uint32_t(1)); }); });
(void)({ const Value t235659 = near13_98078; ({ const Value t235660[] = {Value(function(w16632, "", 2, {}, 2))}; invoke(t235659, NM(68), SITE(149137), t235660, uint32_t(1)); }); });
for (Walk t235661(({ const Value t235663 = near13_98078; ({ const Value t235664[] = {Value(0.0), Value(4.0)}; invoke(t235663, NM(232), SITE(149138), t235664, uint32_t(2)); }); })); t235661.next();) { const Value t235662 = listOf(t235661.now()); Value q2_98098 = element(t235662, 1.0);
{
if (less(get(get(q2_98098, NM(143), SITE(149139)), NM(3406), SITE(149140)), Value(0.02), 0)) {
continue;
}
const Value t235665 = listOf(f16629(q2_98098, e_98070)); Value a2_98099 = element(t235665, 0.0); Value t_98100 = element(t235665, 1.0);
(void)({ const Value t235666 = element(out10_98077, TX(13583)); ({ const Value t235667[] = {a2_98099, Value((n3_98079 * 4.0))}; invoke(t235666, NM(200), SITE(149141), t235667, uint32_t(2)); }); });
(void)({ const Value t235668 = element(out10_98077, TX(13584)); ({ const Value t235669[] = {({ Arr* t235670 = array(2); spread(t235670, t_98100); t235670->push(get(get(q2_98098, NM(143), SITE(149142)), NM(3406), SITE(149143))); Value{t235670}; }), Value((n3_98079 * 4.0))}; invoke(t235668, NM(200), SITE(149144), t235669, uint32_t(2)); }); });
(n3_98079 = (n3_98079 + 1.0));
}
}
(void)({ const double t235671 = n3_98079; set(out10_98077, NM(3477), Value(t235671), SITE(149145)); t235671; });
return out10_98077;
}
// mix11 141224
Value w16642(const Call& c) { (void)c;     Value a2_98201 = c[0]; Value b_98202 = c[1]; Value t_98203 = c[2]; 
return add(a2_98201, Value(((num(b_98202) - num(a2_98201)) * num(t_98203))));
}
// round 141313
Value w16663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_98297 = c[0]; Value h4_98298 = c[1]; Value r_98299 = c[2]; Value t236034 = c[3]; if (t236034.undef()) t236034 = Value(1.0); Value k_98300 = t236034; 
Value q2_98301 = Value(array());
{ double i_98302 = 0.0;
for (; (i_98302 < 10.0); (i_98302 = (i_98302 + 1.0))) {
(void)({ const Value t236036 = q2_98301; ({ const Value t236037[] = {listed({add(b_98297, Value((num(r_98299) * std::cos(((i_98302 * M_PI) / 5.0))))), add(h4_98298, Value(({ double t236038 = (num(r_98299) * num(k_98300)); (t236038 * std::sin(((i_98302 * M_PI) / 5.0))); })))})}; invoke(t236036, NM(2), SITE(149339), t236037, uint32_t(1)); }); });
} }
return q2_98301;
}
// squat 143024
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// css7 143372
Value w16834(const Call& c) { (void)c;     Value q2_98978 = c[0]; Value a2_98979 = c[1]; 
return glue({TX(94), ({ const Value t238812 = q2_98978; ({ const Value t238813[] = {Value(function(w16835, "", 1, {}, 2))}; invoke(t238812, NM(16), SITE(151067), t238813, uint32_t(1)); }); }), TX(1), a2_98979, TX(22)});
}
// constructor 143766
Value w16860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239021 = Value(array()); set(self, NM(204), t239021, SITE(151199)); t239021; });
(void)({ const double t239022 = 0.0; set(self, NM(88), Value(t239022), SITE(151200)); t239022; });
(void)({ const double t239023 = 0.0; set(self, NM(302), Value(t239023), SITE(151201)); t239023; });
(void)({ const double t239024 = 0.0; set(self, NM(1001), Value(t239024), SITE(151202)); t239024; });
(void)({ const double t239025 = 0.0; set(self, NM(154), Value(t239025), SITE(151203)); t239025; });
(void)({ const double t239026 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(146), Value(t239026), SITE(151204)); t239026; });
return self;
}
// function 143951
Value w16873(const Call& c) { (void)c;     Value v_99192 = c[0]; 
return Value((num(v_99192) / 100.0));
}
// riderFlies 145014
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_99492 = get(self, NM(2060), SITE(152038)); Value X_99493 = ({ const Value t240113 = get(self, NM(76), SITE(152039)); truthy(t240113) ? t240113 : get(self, NM(716), SITE(152040)); }); Value S37_99494 = element(get(self, NM(718), SITE(152041)), 1.0); Value l_99495 = get(get(self, NM(160), SITE(152042)), NM(617), SITE(152043)); Value x_99496 = ({ double t240114 = (num(X_99493) - num(get(get(self, NM(3236), SITE(152044)), NM(716), SITE(152045)))); add(Value(t240114), element(get(self, NM(718), SITE(152046)), 0.0)); }); Value a2_99497 = ({ const Value t240115 = self; ({ const Value t240116[] = {x_99496, Value(1.0)}; invoke(t240115, NM(676), SITE(152047), t240116, uint32_t(2)); }); }); Value deep4_99498 = ({ const Value t240117[] = {Value(({ double t240119 = ({ Value t240118 = get(c2_99492, NM(188), SITE(152048)); (num(t240118) * num(get(c2_99492, NM(188), SITE(152049)))); }); (t240119 / ((2.0 * 11.0) * G.G14_4644)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4647, undefined, t240117, uint32_t(3)); }); double T5_99499 = Jmax(0.12, ({ double t240120 = (2.0 * num(add(Value(1.2), deep4_99498))); (t240120 / Jmax(3.0, num(get(c2_99492, NM(188), SITE(152050))))); })); double land2_99500 = (num(add(X_99493, deep4_99498)) - 0.25); double sit2_99501 = (num(X_99493) - 0.35); Value W9_99502 = get(get(self, NM(160), SITE(152051)), NM(219), SITE(152052));
(void)({ const bool t240121 = false; set(get(self, NM(2476), SITE(152053)), NM(676), Value(t240121), SITE(152054)); t240121; });
(void)({ const bool t240122 = true; set(self, NM(2409), Value(t240122), SITE(152055)); t240122; });
(void)({ const Value t240123 = a2_99497; ({ const Value t240124[] = {({ Arr* t240125 = array(2); t240125->push(({ const Value t240126[] = {Value(0.0), listed({({ const Value t240127[] = {Value(0.0), x_99496, S37_99494, l_99495, Value(0.0), listed({Value(0.2), Value((num(S37_99494) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99494) - 0.53)), Value((-10.0))}), W9_99502, W9_99502, Value(0.0)}; call(G.key3_4688, undefined, t240127, uint32_t(10)); }), ({ const Value t240128[] = {Value((T5_99499 * 0.5)), ({ const Value t240129[] = {x_99496, Value(land2_99500), Value(0.5)}; call(G.mix13_4648, undefined, t240129, uint32_t(3)); }), add(S37_99494, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_99494) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_99494) - 0.28)), Value((-60.0))}), TX(800), TX(2815), Value(0.0)}; call(G.key3_4688, undefined, t240128, uint32_t(10)); }), ({ const Value t240130[] = {Value(T5_99499), Value(land2_99500), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13848), TX(1273), Value(0.0)}; call(G.key3_4688, undefined, t240130, uint32_t(10)); }), ({ const Value t240131[] = {Value((T5_99499 + 0.4)), ({ const Value t240132[] = {Value(land2_99500), Value(sit2_99501), Value(0.35)}; call(G.mix13_4648, undefined, t240132, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2815), TX(2815), Value(40.0)}; call(G.key3_4688, undefined, t240131, uint32_t(10)); }), ({ const Value t240133[] = {Value((T5_99499 + 1.0)), Value((sit2_99501 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), TX(13850), TX(13850), Value(150.0)}; call(G.key3_4688, undefined, t240133, uint32_t(10)); }), ({ const Value t240134[] = {Value((T5_99499 + 1.3)), Value(sit2_99501), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4662), Value(34.0)}), listed({Value(0.44), Value(G.AN_4662), Value(6.0)}), TX(13850), TX(13850), Value(180.0)}; call(G.key3_4688, undefined, t240134, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240126, uint32_t(3)); })); spread(t240125, (truthy(({ const Value t240151 = self; ({ const Value t240152[] = {get(self, NM(577), SITE(152062))}; invoke(t240151, NM(3559), SITE(152063), t240152, uint32_t(1)); }); })) ? ({ Arr* t240135 = array(3); t240135->push(({ const Value t240136[] = {TX(1197), Value(0.35)}; call(G.act_4701, undefined, t240136, uint32_t(2)); })); t240135->push(({ const Value t240137[] = {Value(sit2_99501), ({ const Value t240138 = self; ({ const Value t240139[] = {Value(1.55)}; invoke(t240138, NM(3560), SITE(152056), t240139, uint32_t(1)); }); }), Value(false)}; call(G.clip_4703, undefined, t240137, uint32_t(3)); })); spread(t240135, ({ const Value t240140 = self; ({ const Value t240141[] = {TX(8631), get(self, NM(577), SITE(152057)), Value(true)}; invoke(t240140, NM(1365), SITE(152058), t240141, uint32_t(3)); }); })); Value{t240135}; }) : ({ Arr* t240142 = array(4); t240142->push(({ const Value t240143[] = {TX(1197), Value((less(get(c2_99492, NM(2026), SITE(152059)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4701, undefined, t240143, uint32_t(2)); })); t240142->push(({ const Value t240144[] = {Value(sit2_99501), ({ const Value t240145 = self; ({ const Value t240146[] = {Value(1.0)}; invoke(t240145, NM(3560), SITE(152060), t240146, uint32_t(1)); }); }), Value(false)}; call(G.clip_4703, undefined, t240144, uint32_t(3)); })); t240142->push(({ const Value t240147[] = {TX(1702), ({ const Value t240148[] = {Value(1.6), Value(2.6)}; call(G.between3_3856, undefined, t240148, uint32_t(2)); })}; call(G.act_4701, undefined, t240147, uint32_t(2)); })); spread(t240142, ({ const Value t240149 = self; ({ const Value t240150[] = {TX(8631)}; invoke(t240149, NM(1365), SITE(152061), t240150, uint32_t(1)); }); })); Value{t240142}; }))); Value{t240125}; })}; invoke(t240123, NM(3561), SITE(152064), t240124, uint32_t(1)); }); });
return undefined;
}
// list 148394
Value w17216(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245389 = get(G.D8_4777, NM(75), SITE(156825)); ({ const Value t245390[] = {Value(function(w17217, "", 1, {}, 2))}; invoke(t245389, NM(16), SITE(156826), t245390, uint32_t(1)); }); });
}
// function 149224
Value w17316(const Call& c) { (void)c;   const Value stay_101498 = c.fn->held_()[0];  const Value t246331 = listOf(c[0]); Value k2_101501 = element(t246331, 0.0); 
return ({ const Value t246332 = stay_101498; ({ const Value t246333[] = {k2_101501}; invoke(t246332, NM(58), SITE(157770), t246333, uint32_t(1)); }); });
}
// chatter 149690
Value w17340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101573 = c[0]; 
Value n3_101574 = get(self, NM(577), SITE(158203)); Value W9_101575 = get(self, NM(595), SITE(158204)); Value S37_101576 = get(self, NM(3689), SITE(158205));
if (truthy(({ const Value t246791 = ({ const Value t246790 = ({ const Value t246789 = ({ const bool t246788 = less(get(t_101573, NM(2357), SITE(158206)), Value(0.0), 1); t246788 ? Value(t246788) : lengthOf(get(self, NM(1396), SITE(158207)), SITE(158208)); }); truthy(t246789) ? t246789 : lengthOf(get(self, NM(474), SITE(158209)), SITE(158210)); }); truthy(t246790) ? t246790 : Value(less(get(self, NM(3693), SITE(158211)), Value(0.2), 1)); }); truthy(t246791) ? t246791 : get(self, NM(2216), SITE(158212)); }))) {
{
(void)({ const Value t246792 = add(get(self, NM(153), SITE(158213)), Value(2.0)); set(self, NM(3699), t246792, SITE(158214)); t246792; });
return undefined;
}
}
double step4_101577 = ({ double t246795 = ({ double t246794 = (9.0 + (16.0 * num(({ const Value t246793 = self; invoke(t246793, NM(1305), SITE(158215), nullptr, uint32_t(0)); })))); (t246794 / num(add(Value(0.35), get(self, NM(3688), SITE(158216))))); }); (t246795 * (1.0 + (num(get(n3_101574, NM(3700), SITE(158217))) * 0.55))); });
(void)({ const Value t246796 = add(get(self, NM(153), SITE(158218)), Value(step4_101577)); set(self, NM(3699), t246796, SITE(158219)); t246796; });
if (({ Value t246797 = get(n3_101574, NM(3700), SITE(158220)); less(t246797, Value((2.0 + (5.0 * num(get(self, NM(3688), SITE(158221)))))), 1); })) {
return undefined;
}
if (((((less(W9_101575, Value(0.5), 3) && (({ Value t246798 = get(self, NM(153), SITE(158222)); (num(t246798) - num(get(n3_101574, NM(3701), SITE(158223)))); }) > 55.0)) && !truthy(get(get(n3_101574, NM(2409), SITE(158224)), NM(1089), SITE(158225)))) && (({ Value t246799 = get(self, NM(362), SITE(158226)); (num(t246799) - num(get(get(self, NM(2831), SITE(158227)), NM(3698), SITE(158228)))); }) > 3.0)) && less(S37_101576, Value(1.0), 1))) {
{
(void)({ const double t246800 = 1.0; set(get(n3_101574, NM(2409), SITE(158229)), NM(1089), Value(t246800), SITE(158230)); t246800; });
(void)({ Value t246802 = get(self, NM(2831), SITE(158232)); ({ const Value t246801 = get(self, NM(362), SITE(158231)); set(t246802, NM(3698), t246801, SITE(158233)); t246801; }); });
({ const Value t246803 = n3_101574; const Value t246805 = get(t246803, NM(3700), SITE(158234)); const double t246806 = (num(t246805) + 1.0); set(t246803, NM(3700), Value(t246806), SITE(158235)); t246806; });
return ({ const Value t246807 = self; ({ const Value t246808[] = {Value(0.0), TX(14123), made(SHAPE(2339), {Value(0.3)})}; invoke(t246807, NM(1037), SITE(158236), t246808, uint32_t(3)); }); });
}
}
Value bag2_101578 = listed({TX(14115), TX(14115), TX(1056), TX(1056), TX(14130), TX(1276), TX(841), TX(1306)});
if (less(W9_101575, Value(0.3), 1)) {
(void)({ const Value t246809 = bag2_101578; ({ const Value t246810[] = {TX(1550), TX(14112), TX(1113)}; invoke(t246809, NM(2), SITE(158237), t246810, uint32_t(3)); }); });
}
if (less(W9_101575, Value(0.6), 1)) {
(void)({ const Value t246811 = bag2_101578; ({ const Value t246812[] = {TX(648), TX(14125), TX(1550)}; invoke(t246811, NM(2), SITE(158238), t246812, uint32_t(3)); }); });
}
({ const Value t246813 = n3_101574; const Value t246815 = get(t246813, NM(3700), SITE(158239)); const double t246816 = (num(t246815) + 1.0); set(t246813, NM(3700), Value(t246816), SITE(158240)); t246816; });
(void)({ const Value t246817 = self; ({ const Value t246818[] = {Value(0.0), element(bag2_101578, double(i32(({ Value t246820 = ({ const Value t246819 = self; invoke(t246819, NM(1305), SITE(158241), nullptr, uint32_t(0)); }); (num(t246820) * num(lengthOf(bag2_101578, SITE(158242)))); })) | i32(0.0))), made(SHAPE(2349), {Value(0.0), Value(true)})}; invoke(t246817, NM(1037), SITE(158243), t246818, uint32_t(3)); }); });
return undefined;
}
// function 149855
Value w17373(const Call& c) { (void)c;   const Value below5_101683 = c.fn->held_()[0];  Value p_101687 = c[0]; 
return ({ const bool t247167 = less(get(p_101687, NM(3719), SITE(158570)), below5_101683, 1); t247167 ? Value(t247167) : get(p_101687, NM(3707), SITE(158571)); });
}
// beds 150078
Value w17402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_101770 = get(self, NM(3689), SITE(158891));
if (!truthy(({ const Value t247477 = self; invoke(t247477, NM(151), SITE(158892), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2359), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_101771 = ({ Value t247479 = ({ const Value t247478[] = {Value(((-21.0) + (2.5 * num(S37_101770))))}; call(G.db_4823, undefined, t247478, uint32_t(1)); }); (num(t247479) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3688), SITE(158893))) * 1.6))))); }); Value idle5_101772 = ({ const Value t247480[] = {Value((1.25 - (({ Value t247483 = get(self, NM(153), SITE(158894)); (num(t247483) - ({ Value t247482 = ({ const Value t247481 = get(self, NM(3705), SITE(158895)); truthy(t247481) ? t247481 : Value(0.0); }); Jmax(num(t247482), num(get(get(self, NM(577), SITE(158896)), NM(3701), SITE(158897)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4822, undefined, t247480, uint32_t(2)); });
return made(SHAPE(2359), {Value((({ double t247485 = ({ double t247484 = (many4_101771 * (0.45 + (0.75 * num(get(self, NM(3692), SITE(158898)))))); (t247484 * (1.0 - (0.86 * num(get(self, NM(3693), SITE(158899)))))); }); (t247485 * (1.0 - (0.95 * num(get(self, NM(2216), SITE(158900)))))); }) * num(idle5_101772))), Value(({ double t247486 = ((many4_101771 * 0.5) * num(get(self, NM(3693), SITE(158901)))); (t247486 * (truthy(get(self, NM(2216), SITE(158902))) ? 0.0 : 1.0)); })), Value(({ double t247490 = ({ double t247489 = ((many4_101771 * 0.8) * num(({ const Value t247487[] = {Value(((num(get(self, NM(3694), SITE(158903))) - 2.0) / 3.0))}; call(G.lim2_4822, undefined, t247487, uint32_t(1)); }))); (t247489 * num(({ const Value t247488[] = {Value((num(get(self, NM(2216), SITE(158904))) * 1.5))}; call(G.lim2_4822, undefined, t247488, uint32_t(1)); }))); }); (t247490 * (truthy(get(self, NM(2216), SITE(158905))) ? 1.0 : 0.0)); })), Value(({ double t247497 = (less(S37_101770, Value(1.0), 1) ? ({ double t247495 = ({ double t247494 = ({ double t247493 = Jpow(num(({ const Value t247491[] = {Value(((num(get(self, NM(3692), SITE(158906))) - 0.32) * 1.6))}; call(G.lim2_4822, undefined, t247491, uint32_t(1)); })), 1.3); (t247493 * (truthy(({ const Value t247492 = get(self, NM(2216), SITE(158907)); truthy(t247492) ? t247492 : get(self, NM(3693), SITE(158908)); })) ? 0.0 : 1.0)); }); (t247494 * (0.4 + (0.6 * num(get(self, NM(595), SITE(158909)))))); }); (t247495 * (less(S37_101770, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t247497 * num(({ const Value t247496[] = {Value((-3.0))}; call(G.db_4823, undefined, t247496, uint32_t(1)); }))); }))});
}
// mild 150159
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value e_101808 = c[0]; 
return ({ const Value t247614[] = {get(e_101808, NM(135), SITE(159015)), Value(11.0), Value(17.0)}; call(G.up3_4828, undefined, t247614, uint32_t(3)); });
}
// function 150258
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value e_101901 = c[0]; 
return Value((({ Value t248285 = ({ const Value t248282[] = {e_101901, TX(14156), TX(1982), TX(8133), TX(207)}; call(G.at13_4830, undefined, t248282, uint32_t(5)); }); (num(t248285) * num(({ const Value t248283 = e_101901; ({ const Value t248284[] = {Value((-3.0)), Value(2.0)}; invoke(t248283, NM(405), SITE(159346), t248284, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150259
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value e_101902 = c[0]; 
return Value((({ Value t248291 = ({ Value t248288 = ({ const Value t248286[] = {e_101902, TX(1982)}; call(G.at13_4830, undefined, t248286, uint32_t(2)); }); add(t248288, Value((0.5 * num(({ const Value t248287[] = {e_101902, TX(14158), TX(6556), TX(14161), TX(14157)}; call(G.at13_4830, undefined, t248287, uint32_t(5)); }))))); }); (num(t248291) * num(({ Value t248290 = ({ Value t248289 = get(e_101902, NM(293), SITE(159347)); add(t248289, get(e_101902, NM(3774), SITE(159348))); }); add(t248290, get(e_101902, NM(3773), SITE(159349))); }))); }) * 0.6));
}
// function 150271
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value e_101913 = c[0]; 
return Value((({ Value t248357 = ({ const Value t248354[] = {e_101913, TX(8327), TX(14165), TX(7726), TX(187), TX(14166), TX(6705)}; call(G.at13_4830, undefined, t248354, uint32_t(7)); }); (num(t248357) * num(({ const Value t248355 = e_101913; ({ const Value t248356[] = {Value((-1.0)), Value(4.0)}; invoke(t248355, NM(405), SITE(159382), t248356, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150325
Value w17565(const Call& c) { Globals& G = *now_; (void)c;     Value e_101963 = c[0]; 
return Value((({ double t248785 = ({ Value t248783 = ({ const Value t248781[] = {e_101963, TX(61), TX(1985), TX(63), TX(2099), TX(14155)}; call(G.at13_4830, undefined, t248781, uint32_t(6)); }); (num(t248783) * num(({ const Value t248782[] = {e_101963, Value(13.5), Value(19.0)}; call(G.hours_4831, undefined, t248782, uint32_t(3)); }))); }); (t248785 * num(({ const Value t248784[] = {get(e_101963, NM(135), SITE(159563)), Value(20.0), Value(26.0)}; call(G.up3_4828, undefined, t248784, uint32_t(3)); }))); }) * 0.4));
}
// function 150401
Value w17629(const Call& c) { (void)c;     Value e_102030 = c[0]; 
return Value(1.0);
}
// function 150552
Value w17726(const Call& c) { (void)c;     Value e_102132 = c[0]; 
return Value((({ Value t249702 = ({ const Value t249698 = e_102132; ({ const Value t249699[] = {TX(61), TX(214), TX(1934)}; invoke(t249698, NM(54), SITE(160048), t249699, uint32_t(3)); }); }); (num(t249702) * num(({ const Value t249700 = e_102132; ({ const Value t249701[] = {Value((-2.0)), Value(3.0)}; invoke(t249700, NM(405), SITE(160049), t249701, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150587
Value w17772(const Call& c) { Globals& G = *now_; (void)c;     Value e_102178 = c[0]; 
return Value(({ double t250055 = ({ double t250053 = ({ Value t250050 = ({ Value t250047 = ({ Value t250045 = get(e_102178, NM(352), SITE(160233)); add(t250045, Value((0.8 * num(get(e_102178, NM(3774), SITE(160234)))))); }); add(t250047, Value((truthy(({ const Value t250046 = get(e_102178, NM(1365), SITE(160236)); truthy(t250046) ? t250046 : Value(less(get(e_102178, NM(134), SITE(160237)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102178, NM(293), SITE(160235)))) : 0.0))); }); (num(t250050) * num(({ const Value t250048 = e_102178; ({ const Value t250049[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t250048, NM(422), SITE(160238), t250049, uint32_t(3)); }); }))); }); (t250053 * num(({ const Value t250051 = e_102178; ({ const Value t250052[] = {TX(3405)}; invoke(t250051, NM(54), SITE(160239), t250052, uint32_t(1)); }); }))); }); (t250055 * num(({ const Value t250054[] = {get(e_102178, NM(135), SITE(160240)), Value(9.0), Value(15.0)}; call(G.up4_4850, undefined, t250054, uint32_t(3)); }))); }));
}
// takes 150790
Value w17800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102253 = c[0]; 
return ({ const Value t250431 = get(self, NM(143), SITE(160558)); ({ const Value t250432[] = {({ const Value t250433 = get(element(element(G.VOX_4856, v_102253), 7.0), NM(596), SITE(160559)); truthy(t250433) ? t250433 : v_102253; })}; invoke(t250431, NM(2890), SITE(160560), t250432, uint32_t(1)); }); });
}
// do 151046
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102412 = c.fn->held_()[0]; const Value x_102423 = c.fn->held_()[1]; const Value z2_102424 = c.fn->held_()[2]; const double L3_102414 = num(c.fn->held_()[3]);   
return ({ const Value t250976 = get(self, NM(143), SITE(161084)); ({ const Value t250977[] = {made(SHAPE(2372), {element(({ const Value t250978 = self; ({ const Value t250979[] = {k_102412}; invoke(t250978, NM(3801), SITE(161085), t250979, uint32_t(1)); }); }), 0.0), TX(1558), x_102423, z2_102424, Value(12.0), Value(Jmin(43.0, num(({ const Value t250980 = self; ({ const Value t250981[] = {Value(L3_102414), x_102423, z2_102424, Value(12.0)}; invoke(t250980, NM(3800), SITE(161086), t250981, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t250976, NM(1037), SITE(161087), t250977, uint32_t(1)); }); });
}
// ground 151971
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102784 = c[0]; Value t252381 = c[1]; if (t252381.undef()) t252381 = Value(0.0); Value h4_102785 = t252381; 
return Value(({ double t252388 = ({ double t252382 = (-Jmin(9.0, (num(d_102784) / 45.0))); (t252382 * (less(h4_102785, Value(25.0), 1) ? 0.25 : (less(h4_102785, Value(8.0), 1) ? 0.6 : 1.0))); }); (t252388 * (truthy(({ Value t252384; t252384 = ({ const Value t252386 = ({ const Value t252385 = get(get(self, NM(3820), SITE(162470)), NM(247), SITE(162471)); if (t252385.none()) goto L252383; get(t252385, NM(3783), SITE(162472)); }); if (t252386.none()) goto L252383; ({ const Value t252387[] = {TX(61)}; invoke(t252386, NM(58), SITE(162473), t252387, uint32_t(1)); }); }); L252383: t252384; })) ? 0.5 : 1.0)); }));
}
// function 152164
Value w17954(const Call& c) { (void)c;   const Value g_102871 = c.fn->held_()[0]; const Value s2_102870 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252705 = g_102871; invoke(t252705, NM(3672), SITE(162777), nullptr, uint32_t(0)); });
(void)({ const Value t252706 = s2_102870; invoke(t252706, NM(3672), SITE(162778), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252704) { (void)t252704; 
} }
return undefined;
}
// constructor 152423
Value w17977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103007 = c[0]; Value t253069 = c[1]; if (t253069.undef()) t253069 = Value(function(w17978, "clock6", 0, {}, 2)); Value clock6_103008 = t253069; 
(void)({ const Value t253070 = host4_103007; set(self, NM(203), t253070, SITE(163095)); t253070; });
(void)({ const Value t253071 = clock6_103008; set(self, NM(2077), t253071, SITE(163096)); t253071; });
(void)({ const double t253072 = 1.0; set(self, NM(449), Value(t253072), SITE(163097)); t253072; });
(void)({ const double t253073 = 1.0; set(self, NM(2398), Value(t253073), SITE(163098)); t253073; });
(void)({ const double t253074 = 0.0; set(self, NM(881), Value(t253074), SITE(163099)); t253074; });
(void)({ const Value t253075 = null; set(self, NM(75), t253075, SITE(163100)); t253075; });
(void)({ const Value t253076 = null; set(self, NM(577), t253076, SITE(163101)); t253076; });
(void)({ const double t253077 = (chance() * 3000.0); set(self, NM(137), Value(t253077), SITE(163102)); t253077; });
(void)({ const double t253078 = 0.0; set(self, NM(1595), Value(t253078), SITE(163103)); t253078; });
return self;
}
// function 152971
Value w18100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_103345 = c[0]; 
return ({ const Value t254091 = ({ const Value t254089 = global(NM(51), SITE(163916)); ({ const Value t254090[] = {get(self, NM(577), SITE(163917))}; invoke(t254089, NM(1333), SITE(163918), t254090, uint32_t(1)); }); }); ({ const Value t254092[] = {Value(function(w18101, "", 2, {k2_103345, self}, 2)), Value(0.5)}; invoke(t254091, NM(470), SITE(163919), t254092, uint32_t(2)); }); });
}
// constructor 153080
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103377 = c[0]; 
(void)({ const Value t254135 = (truthy(el2_103377) ? ({ const Value t254134[] = {el2_103377, null, null}; construct(G.Surface_48, t254134, uint32_t(3)); }) : null); set(self, NM(78), t254135, SITE(163943)); t254135; });
(void)({ const Value t254136 = construct(G.Scene3_4719, nullptr, uint32_t(0)); set(self, NM(2067), t254136, SITE(163944)); t254136; });
(void)({ Value t254139 = get(self, NM(2067), SITE(163947)); ({ const bool t254138 = ({ const bool t254137 = true; set(get(self, NM(2067), SITE(163945)), NM(1234), Value(t254137), SITE(163946)); t254137; }); set(t254139, NM(1014), Value(t254138), SITE(163948)); t254138; }); });
(void)({ const Value t254140 = made(SHAPE(2304), {Value(function(w18115, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(188), t254140, SITE(163949)); t254140; });
(void)({ const double t254141 = 0.0; set(self, NM(613), Value(t254141), SITE(163950)); t254141; });
(void)({ const double t254150 = ({ const double t254149 = ({ const double t254148 = ({ const double t254147 = ({ const double t254146 = ({ const double t254145 = ({ const double t254144 = ({ const double t254143 = ({ const double t254142 = 0.0; set(self, NM(3791), Value(t254142), SITE(163951)); t254142; }); set(self, NM(738), Value(t254143), SITE(163952)); t254143; }); set(self, NM(240), Value(t254144), SITE(163953)); t254144; }); set(self, NM(1720), Value(t254145), SITE(163954)); t254145; }); set(self, NM(522), Value(t254146), SITE(163955)); t254146; }); set(self, NM(111), Value(t254147), SITE(163956)); t254147; }); set(self, NM(154), Value(t254148), SITE(163957)); t254148; }); set(self, NM(557), Value(t254149), SITE(163958)); t254149; }); set(self, NM(54), Value(t254150), SITE(163959)); t254150; });
(void)({ const Value t254151 = Value(array()); set(self, NM(2269), t254151, SITE(163960)); t254151; });
(void)({ const Value t254152 = Value(array()); set(self, NM(1311), t254152, SITE(163961)); t254152; });
(void)({ const Value t254154 = ({ const Value t254153[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_54, t254153, uint32_t(3)); }); set(self, NM(915), t254154, SITE(163962)); t254154; });
(void)({ const Value t254155 = made(SHAPE(2435), {TX(1273), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1692), t254155, SITE(163963)); t254155; });
return self;
}
// pts3 153674
Value f18154(Value l_103640) { Globals& G = *now_; 
return ({ const Value t254989 = ({ const Value t254987 = ({ const Value t254986[] = {l_103640}; call(G.evened_53, undefined, t254986, uint32_t(1)); }); ({ const Value t254988[] = {Value(function(w18155, "", 2, {}, 2))}; invoke(t254987, NM(16), SITE(164697), t254988, uint32_t(1)); }); }); ({ const Value t254990[] = {Value(function(w18156, "", 1, {}, 2))}; invoke(t254989, NM(53), SITE(164698), t254990, uint32_t(1)); }); });
}
// height 154376
Value f18207(Value X_103911, Value s2_103907, Value H6_103908, Value w_103906) { Globals& G = *now_; 
Value u_103912 = ({ const Value t255938[] = {Value((less(X_103911, s2_103907, 0) ? ((num(s2_103907) - 500.0) - num(X_103911)) : ((num(X_103911) - num(s2_103907)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t255938, uint32_t(3)); });
return (less(u_103912, Value(0.0), 2) ? H6_103908 : ({ const Value t255939[] = {H6_103908, ({ const Value t255940 = w_103906; ({ const Value t255941[] = {X_103911}; invoke(t255940, NM(42), SITE(165487), t255941, uint32_t(1)); }); }), u_103912}; call(G.mix3_257, undefined, t255939, uint32_t(3)); }));
}
Value w18207(const Call& c) { (void)c; const Value s2_103907 = c.fn->held_()[0]; const Value H6_103908 = c.fn->held_()[1]; const Value w_103906 = c.fn->held_()[2]; return Value(f18207(c[0], s2_103907, H6_103908, w_103906)); }
// tone3 154854
Value f18275(Value q2_104349, Value I2_104346, Value L3_104343) { Globals& G = *now_; 
Value v_104350 = ({ const Value t256864 = I2_104346; ({ const Value t256865[] = {q2_104349}; invoke(t256864, NM(197), SITE(166266), t256865, uint32_t(1)); }); });
if (!truthy(v_104350)) {
(void)({ const Value t256866 = I2_104346; ({ const Value t256867[] = {q2_104349, (v_104350 = ({ const Value t256868[] = {({ const Value t256869[] = {({ const Value t256870 = L3_104343; ({ const Value t256871[] = {({ const Value t256872[] = {q2_104349}; call(G.hex3_1895, undefined, t256872, uint32_t(1)); })}; invoke(t256870, NM(297), SITE(166267), t256871, uint32_t(1)); }); }), get(L3_104343, NM(79), SITE(166268)), Value((0.3 * num(get(L3_104343, NM(224), SITE(166269)))))}; call(G.mixc2_1897, undefined, t256869, uint32_t(3)); })}; call(G.css2_1896, undefined, t256868, uint32_t(1)); }))}; invoke(t256866, NM(200), SITE(166270), t256867, uint32_t(2)); }); });
}
return v_104350;
}
Value w18275(const Call& c) { (void)c; const Value I2_104346 = c.fn->held_()[0]; const Value L3_104343 = c.fn->held_()[1]; return Value(f18275(c[0], I2_104346, L3_104343)); }
// constructor 155655
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257888 = Value(object()); set(self, NM(2117), t257888, SITE(167257)); t257888; });
(void)({ const double t257889 = 0.0; set(self, NM(2291), Value(t257889), SITE(167258)); t257889; });
(void)({ const bool t257890 = false; set(self, NM(320), Value(t257890), SITE(167259)); t257890; });
(void)({ const double t257891 = 0.0; set(self, NM(146), Value(t257891), SITE(167260)); t257891; });
(void)({ const double t257893 = ({ const double t257892 = 0.0; set(self, NM(3904), Value(t257892), SITE(167261)); t257892; }); set(self, NM(617), Value(t257893), SITE(167262)); t257893; });
return self;
}
// wear 156472
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104997 = restArgs(c, 0); 
(void)({ Arr* t259046 = array(1); spread(t259046, a2_104997); const Value t259046r = call(G.wear_104, undefined, t259046->a, uint32_t(t259046->n)); keep(t259046); t259046r; });
return undefined;
}
// rail3 157674
Value f18561(double y02_105628, double y12_105629, Value col_105630, Value x_105573, Value ZS_105595, double K_105590, Value s2_105626, double hy2_105581, double high4_105586, double vx_105580, double eye4_105592, double bend3_105588) { 
(void)({ const Value t260812 = col_105630; set(x_105573, NM(27), t260812, SITE(170558)); t260812; });
(void)({ const Value t260813 = x_105573; invoke(t260813, NM(180), SITE(170559), nullptr, uint32_t(0)); });
{ double i_105631 = 0.0;
for (; ({ double t260815 = i_105631; less(Value(t260815), lengthOf(ZS_105595, SITE(170560)), 0); }); (i_105631 = (i_105631 + 1.0))) {
{
Value z_105632 = element(ZS_105595, i_105631); double q2_105633 = ({ double t260816 = f18558(z_105632, hy2_105581, high4_105586, K_105590); (t260816 - ((y12_105629 * K_105590) / num(z_105632))); });
if (truthy(i_105631)) { (void)({ const Value t260817 = x_105573; ({ const Value t260818[] = {Value(f18557((num(s2_105626) * 7.1), z_105632, vx_105580, eye4_105592, bend3_105588, K_105590)), Value(q2_105633)}; invoke(t260817, NM(186), SITE(170561), t260818, uint32_t(2)); }); });
 } else { (void)({ const Value t260819 = x_105573; ({ const Value t260820[] = {Value(f18557((num(s2_105626) * 7.1), z_105632, vx_105580, eye4_105592, bend3_105588, K_105590)), Value(q2_105633)}; invoke(t260819, NM(187), SITE(170562), t260820, uint32_t(2)); }); });
 }
}
} }
{ double i_105634 = (num(lengthOf(ZS_105595, SITE(170563))) - 1.0);
for (; (i_105634 >= 0.0); (i_105634 = (i_105634 - 1.0))) {
(void)({ const Value t260822 = x_105573; ({ const Value t260823[] = {Value(({ double t260824 = (num(s2_105626) * 7.1); f18557(t260824, element(ZS_105595, i_105634), vx_105580, eye4_105592, bend3_105588, K_105590); })), Value(({ double t260825 = f18558(element(ZS_105595, i_105634), hy2_105581, high4_105586, K_105590); (t260825 - ((y02_105628 * K_105590) / num(element(ZS_105595, i_105634)))); }))}; invoke(t260822, NM(186), SITE(170564), t260823, uint32_t(2)); }); });
} }
(void)({ const Value t260826 = x_105573; invoke(t260826, NM(182), SITE(170565), nullptr, uint32_t(0)); });
return undefined;
}
// lines 159028
Value w18684(const Call& c) { (void)c;     Value x_105905 = c[0]; 
return listed({listed({TX(2), TX(14768)}), listed({TX(14769), (({ Value t261432 = get(get(get(x_105905, NM(78), SITE(171087)), NM(1993), SITE(171088)), NM(1103), SITE(171089)); less(t261432, get(get(get(x_105905, NM(78), SITE(171090)), NM(1993), SITE(171091)), NM(2086), SITE(171092)), 1); }) ? TX(14770) : TX(14771)), TX(14772)}), listed({TX(14773), TX(14774), TX(4827)}), listed({TX(14769), TX(14775), TX(14772)}), listed({TX(327), TX(946)}), listed({TX(2), TX(14776)}), listed({TX(14773), TX(14777), TX(14778)}), listed({TX(327), TX(14779)}), listed({TX(2), TX(14780)}), listed({TX(14769), TX(14781), TX(14782)})});
}
// none 159235
Value w18747(const Call& c) { (void)c;      
return TX(15052);
}
// tease 159425
Value w18805(const Call& c) { (void)c;      
return TX(15252);
}
// with 159566
Value w18836(const Call& c) { (void)c;     Value x_106057 = c[0]; 
return made(SHAPE(2533), {glue({TX(2526), (equal(get(get(get(x_106057, NM(78), SITE(171288)), NM(2062), SITE(171289)), NM(76), SITE(171290)), TX(3035)) ? TX(15396) : TX(2)), (equal(get(get(x_106057, NM(202), SITE(171291)), NM(2060), SITE(171292)), TX(3031)) ? TX(15397) : TX(2))})});
}
// bodyBill 160311
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value i_106262 = c[0]; Value points_106263 = c[1]; 
return Value(Jmax(120.0, (((num(points_106263) * ({ Value t261809 = get(element(G.CARS4_5070, i_106262), NM(2094), SITE(171537)); (num(t261809) - num(get(element(G.CARS4_5070, i_106262), NM(2090), SITE(171538)))); })) / 55.0) * 1.9)));
}
// function 160734
Value w19056(const Call& c) { (void)c;     Value q2_106404 = c[0]; 
return Value((!equal(get(q2_106404, NM(164), SITE(171738)), TX(1555)) && !equal(get(q2_106404, NM(164), SITE(171739)), TX(3097))));
}
// sellerOf 160738
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value line9_106418 = c[0]; 
return ({ const Value t262128 = ({ Value t262121; t262121 = ({ const Value t262127 = ({ const Value t262125 = ({ const Value t262124 = ({ const Value t262122 = global(NM(51), SITE(171757)); ({ const Value t262123[] = {G.SELLER_5226}; invoke(t262122, NM(1333), SITE(171758), t262123, uint32_t(1)); }); }); invoke(t262124, NM(573), SITE(171759), nullptr, uint32_t(0)); }); ({ const Value t262126[] = {Value(function(w19071, "", 1, {line9_106418}, 2))}; invoke(t262125, NM(381), SITE(171760), t262126, uint32_t(1)); }); }); if (t262127.none()) goto L262120; element(t262127, 1.0); }); L262120: t262121; }); !t262128.none() ? t262128 : Value(2.0); });
}
// sitPay 160897
Value w19089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106455 = c[0]; 
if (equal(get(get(s2_106455, NM(594), SITE(171806)), NM(164), SITE(171807)), TX(2841))) {
return ({ const Value t262180 = G.W8_5325; ({ const Value t262181[] = {s2_106455}; invoke(t262180, NM(508), SITE(171808), t262181, uint32_t(1)); }); });
}
if (!equal(get(get(s2_106455, NM(594), SITE(171809)), NM(164), SITE(171810)), TX(3084))) {
return ({ const Value t262183 = ({ Value t262182 = G.SITPAY_5236; element(t262182, get(get(s2_106455, NM(594), SITE(171811)), NM(164), SITE(171812))); }); truthy(t262183) ? t262183 : Value(0.0); });
}
Value c2_106456 = ({ const Value t262184 = get(s2_106455, NM(1431), SITE(171813)); ({ const Value t262185[] = {Value(function(w19090, "", 1, {s2_106455}, 2))}; invoke(t262184, NM(381), SITE(171814), t262185, uint32_t(1)); }); });
return (truthy(c2_106456) ? ({ const Value t262186[] = {Value(f5342(c2_106456))}; call(G.round52_5060, undefined, t262186, uint32_t(1)); }) : Value(0.0));
}
// event 163009
Value w19374(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107000 = c[0]; Value key7_107001 = c[1]; 
Value q2_107002 = f5435(s2_107000, key7_107001);
if (!truthy(q2_107002)) {
return ({ const Value t263958 = G.V4_5324; ({ const Value t263959[] = {s2_107000}; invoke(t263958, NM(1981), SITE(173302), t263959, uint32_t(1)); }); });
}
Value refs_107003 = ({ const Value t263960[] = {s2_107000}; call(G.refsOf_5311, undefined, t263960, uint32_t(1)); }); Value g_107004 = Value(array());
if (truthy(get(q2_107002, NM(1054), SITE(173303)))) {
(void)({ const Value t263961 = g_107004; ({ const Value t263962[] = {made(SHAPE(2577), {get(q2_107002, NM(1054), SITE(173304)), TX(2), listed({({ const Value t263963[] = {glue({TX(15963), ({ const Value t263964[] = {get(q2_107002, NM(1054), SITE(173305))}; call(G.carName_5076, undefined, t263964, uint32_t(1)); })}), listed({TX(15964), key7_107001, TX(3386)}), made(SHAPE(2578), {TX(15965), Value(true)})}; call(G.ch_5316, undefined, t263963, uint32_t(3)); })})})}; invoke(t263961, NM(2), SITE(173306), t263962, uint32_t(1)); }); });
}
if (truthy(get(q2_107002, NM(266), SITE(173307)))) {
{
Value r_107005 = ({ Value t263965 = G.RIVALS_5123; element(t263965, get(get(q2_107002, NM(266), SITE(173308)), NM(1821), SITE(173309))); }); Value m3_107006 = ({ Value t263966 = get(s2_107000, NM(2029), SITE(173310)); element(t263966, get(get(q2_107002, NM(266), SITE(173311)), NM(1821), SITE(173312))); }); double k_107007 = num(element(({ const Value t263967 = key7_107001; ({ const Value t263968[] = {TX(129)}; invoke(t263967, NM(20), SITE(173313), t263968, uint32_t(1)); }); }), 1.0));
(void)({ const Value t263969 = g_107004; ({ const Value t263970[] = {made(SHAPE(2579), {get(r_107005, NM(146), SITE(173314)), glue({get(r_107005, NM(146), SITE(173315)), TX(2753), ({ const Value t263971[] = {get(r_107005, NM(141), SITE(173316))}; call(G.carName_5076, undefined, t263971, uint32_t(1)); })}), glue({get(r_107005, NM(49), SITE(173317)), TX(15966), ({ const Value t263972[] = {r_107005}; call(G.his_5132, undefined, t263972, uint32_t(1)); }), TX(231), ({ const Value t263973[] = {get(r_107005, NM(141), SITE(173318))}; call(G.ride5_5085, undefined, t263973, uint32_t(1)); }), TX(15818), ({ const Value t263974[] = {get(get(q2_107002, NM(266), SITE(173319)), NM(2166), SITE(173320))}; call(G.sec5_5061, undefined, t263974, uint32_t(1)); }), TX(15967), (truthy(get(m3_107006, NM(709), SITE(173330))) ? glue({TX(15968), ({ const Value t263975[] = {(({ Value t263981 = get(m3_107006, NM(709), SITE(173327)); less(t263981, Value((num(element(get(({ Value t263980 = G.T4_5075; element(t263980, get(r_107005, NM(141), SITE(173328))); }), NM(1938), SITE(173329)), 0.0)) * 1.3)), 1); }) ? Value(({ double t263979 = ({ Value t263977 = get(m3_107006, NM(709), SITE(173321)); (num(t263977) * num(element(get(({ Value t263976 = G.T4_5075; element(t263976, get(r_107005, NM(141), SITE(173322))); }), NM(1938), SITE(173323)), 0.0))); }); (t263979 / num(element(get(({ Value t263978 = G.T4_5075; element(t263978, get(r_107005, NM(141), SITE(173324))); }), NM(1938), SITE(173325)), 2.0))); })) : get(m3_107006, NM(709), SITE(173326)))}; call(G.sec5_5061, undefined, t263975, uint32_t(1)); }), TX(2873)}) : TX(2)), TX(231), (truthy(({ Value t263982 = get(m3_107006, NM(4), SITE(173334)); add(t263982, get(m3_107006, NM(204), SITE(173335))); })) ? glue({TX(15969), get(m3_107006, NM(204), SITE(173331)), TX(2753), (equal(get(r_107005, NM(4003), SITE(173332)), TX(329)) ? TX(15561) : TX(15562)), TX(231), get(m3_107006, NM(4), SITE(173333)), TX(2873)}) : TX(15970)), (truthy(get(m3_107006, NM(2123), SITE(173339))) ? add(({ Value t263988 = add(add(TX(231), ({ const Value t263983[] = {({ const Value t263984[] = {r_107005}; call(G.he_5131, undefined, t263984, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263983, uint32_t(1)); })), TX(15971)); add(t263988, ({ const Value t263985[] = {Value(({ Value t263987 = element(get(({ Value t263986 = G.T4_5075; element(t263986, get(r_107005, NM(141), SITE(173336))); }), NM(1938), SITE(173337)), 0.0); (num(t263987) * num(get(r_107005, NM(706), SITE(173338)))); }))}; call(G.sec5_5061, undefined, t263985, uint32_t(1)); })); }), TX(2873)) : TX(2)), (truthy(get(get(q2_107002, NM(266), SITE(173342)), NM(1222), SITE(173343))) ? add(add(TX(15972), get(get(q2_107002, NM(266), SITE(173340)), NM(1222), SITE(173341))), TX(15973)) : TX(2))}), get(r_107005, NM(141), SITE(173344)), ({ Arr* t263989 = array(3); t263989->push(({ const Value t263990[] = {TX(15974), listed({TX(14496), Value(k_107007), TX(2822)}), made(SHAPE(761), {TX(15975), (less(get(get(q2_107002, NM(266), SITE(173345)), NM(2042), SITE(173346)), Value(2.0), 3) ? TX(15976) : TX(2))})}; call(G.ch_5316, undefined, t263990, uint32_t(3)); })); spread(t263989, (truthy(get(get(q2_107002, NM(266), SITE(173352)), NM(957), SITE(173353))) ? Value(array()) : listed({({ const Value t263991[] = {TX(15977), listed({TX(14496), Value(k_107007), TX(15978)}), made(SHAPE(830), {(less(get(get(q2_107002, NM(266), SITE(173350)), NM(2042), SITE(173351)), Value(2.0), 3) ? TX(15976) : (({ double t263992 = (num(get(get(q2_107002, NM(266), SITE(173347)), NM(2145), SITE(173348))) * 2.0); less(Value(t263992), get(m3_107006, NM(2097), SITE(173349)), 1); }) ? TX(15841) : TX(2)))})}; call(G.ch_5316, undefined, t263991, uint32_t(3)); })}))); t263989->push(({ const Value t263993[] = {TX(15979), listed({TX(2855), Value(k_107007)})}; call(G.ch_5316, undefined, t263993, uint32_t(2)); })); Value{t263989}; })})}; invoke(t263969, NM(2), SITE(173354), t263970, uint32_t(1)); }); });
}
}
for (Walk t263994((truthy(get(q2_107002, NM(1054), SITE(173355))) ? Value(array()) : refs_107003)); t263994.next();) { Value ref_107008 = t263994.now();
{
Value m3_107009 = f5443(s2_107000, key7_107001, ref_107008);
if (truthy(({ const bool t263997 = !truthy(get(m3_107009, NM(1072), SITE(173356))); t263997 ? Value(t263997) : ({ const Value t263995 = regex(TX(15980), ""); ({ const Value t263996[] = {get(m3_107009, NM(706), SITE(173357))}; invoke(t263995, NM(231), SITE(173358), t263996, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_107010 = get(m3_107009, NM(1072), SITE(173359)); bool own__107011 = (!truthy(get(c2_107010, NM(2030), SITE(173360))) && !truthy(get(m3_107009, NM(1925), SITE(173361)))); Value txt_107012 = glue({(truthy(get(m3_107009, NM(1925), SITE(173367))) ? glue({get(({ Value t263998 = G.RIVALS_5123; element(t263998, get(get(m3_107009, NM(1925), SITE(173362)), NM(1821), SITE(173363))); }), NM(146), SITE(173364)), TX(15981), ({ const Value t263999[] = {get(get(m3_107009, NM(1925), SITE(173365)), NM(2106), SITE(173366))}; call(G.money_5059, undefined, t263999, uint32_t(1)); }), TX(15982)}) : TX(2)), (equal(get(q2_107002, NM(57), SITE(173369)), TX(3297)) ? ({ const Value t264000[] = {s2_107000, c2_107010, get(q2_107002, NM(1374), SITE(173368))}; call(G.hopeOf_5309, undefined, t264000, uint32_t(3)); }) : TX(2)), TX(15983), ({ const Value t264001[] = {({ const Value t264002[] = {c2_107010, get(q2_107002, NM(1374), SITE(173370)), get(q2_107002, NM(392), SITE(173371))}; call(G.expected_5167, undefined, t264002, uint32_t(3)); })}; call(G.sec5_5061, undefined, t264001, uint32_t(1)); }), TX(2756), ({ Value t264004 = made(SHAPE(2580), {TX(2), TX(15984), TX(15985), TX(15986)}); element(t264004, ({ const Value t264003[] = {c2_107010, get(q2_107002, NM(1374), SITE(173372)), get(q2_107002, NM(392), SITE(173373))}; call(G.basis_5169, undefined, t264003, uint32_t(3)); })); }), TX(15987), ({ const Value t264005[] = {get(c2_107010, NM(1917), SITE(173374))}; call(G.cond_5315, undefined, t264005, uint32_t(1)); }), TX(2753), ({ const Value t264007 = ({ const Value t264006[] = {get(c2_107010, NM(141), SITE(173375)), get(get(c2_107010, NM(1755), SITE(173376)), NM(57), SITE(173377))}; call(G.tyreName_5090, undefined, t264006, uint32_t(2)); }); invoke(t264007, NM(2058), SITE(173378), nullptr, uint32_t(0)); }), TX(15988), Value(Jround(num(get(get(c2_107010, NM(1755), SITE(173379)), NM(12), SITE(173380))))), TX(15989), (truthy(({ const Value t264009 = get(q2_107002, NM(266), SITE(173385)); !truthy(t264009) ? t264009 : get(get(q2_107002, NM(266), SITE(173386)), NM(1074), SITE(173387)); })) ? glue({TX(231), (less(get(get(q2_107002, NM(266), SITE(173381)), NM(1074), SITE(173382)), Value(0.0), 1) ? TX(15990) : TX(15991)), TX(231), ({ const Value t264008[] = {Value(std::fabs(num(get(get(q2_107002, NM(266), SITE(173383)), NM(1074), SITE(173384)))))}; call(G.sec5_5061, undefined, t264008, uint32_t(1)); }), TX(3320)}) : TX(2))}); Value ch__107013 = Value(array());
Value fee_107014 = (truthy(get(m3_107009, NM(1925), SITE(173389))) ? Value(0.0) : get(m3_107009, NM(2174), SITE(173388))); Value r_107015 = Value(toStr(ref_107008));
if (!truthy(get(m3_107009, NM(2175), SITE(173390)))) {
(void)({ const Value t264010 = ch__107013; ({ const Value t264011[] = {({ const Value t264012[] = {(truthy(({ const bool t264013 = equal(get(q2_107002, NM(293), SITE(173391)), TX(3034)); !t264013 ? Value(t264013) : get(q2_107002, NM(266), SITE(173392)); })) ? TX(15992) : TX(14083)), listed({TX(15964), key7_107001, r_107015}), made(SHAPE(2581), {fee_107014, get(m3_107009, NM(706), SITE(173393)), Value((equal(get(q2_107002, NM(293), SITE(173394)), TX(3034)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_107002, NM(266), SITE(173400))) ? (truthy(get(get(q2_107002, NM(266), SITE(173397)), NM(957), SITE(173398))) ? TX(15993) : glue({TX(15994), ({ const Value t264014[] = {get(get(q2_107002, NM(266), SITE(173395)), NM(2145), SITE(173396))}; call(G.money_5059, undefined, t264014, uint32_t(1)); }), TX(2873)})) : ({ const Value t264015[] = {get(m3_107009, NM(715), SITE(173399))}; call(G.partsText_5280, undefined, t264015, uint32_t(1)); }))})}; call(G.ch_5316, undefined, t264012, uint32_t(3)); })}; invoke(t264010, NM(2), SITE(173401), t264011, uint32_t(1)); }); });
}
if ((((own__107011 && !truthy(get(q2_107002, NM(266), SITE(173402)))) && !equal(get(q2_107002, NM(57), SITE(173403)), TX(3299))) && !truthy(({ const Value t264016 = regex(TX(15995), ""); ({ const Value t264017[] = {get(m3_107009, NM(706), SITE(173404))}; invoke(t264016, NM(231), SITE(173405), t264017, uint32_t(1)); }); })))) {
(void)({ const Value t264018 = ch__107013; ({ const Value t264019[] = {({ const Value t264020[] = {TX(15996), listed({TX(15964), key7_107001, r_107015, Value(1.0)}), made(SHAPE(2582), {add(fee_107014, ({ const Value t264021[] = {s2_107000, c2_107010}; call(G.premiumOf_5271, undefined, t264021, uint32_t(2)); })), get(m3_107009, NM(2175), SITE(173406)), ({ const Value t264024 = get(m3_107009, NM(706), SITE(173407)); truthy(t264024) ? t264024 : (({ Value t264023 = get(s2_107000, NM(2108), SITE(173408)); less(t264023, ({ const Value t264022[] = {s2_107000}; call(G.stamp2_5173, undefined, t264022, uint32_t(1)); }), 1); }) ? TX(3384) : TX(2)); }), glue({({ const Value t264025[] = {({ Arr* t264026 = array(2); spread(t264026, get(m3_107009, NM(715), SITE(173409))); t264026->push(listed({TX(15997), ({ const Value t264027[] = {s2_107000, c2_107010}; call(G.premiumOf_5271, undefined, t264027, uint32_t(2)); })})); Value{t264026}; })}; call(G.partsText_5280, undefined, t264025, uint32_t(1)); }), TX(2834), (truthy(get(m3_107009, NM(2175), SITE(173410))) ? TX(15998) : TX(2)), TX(15999), ({ const Value t264028[] = {({ const Value t264029[] = {s2_107000, c2_107010}; call(G.riskOf_5272, undefined, t264029, uint32_t(2)); })}; call(G.money_5059, undefined, t264028, uint32_t(1)); }), TX(16000)})})}; call(G.ch_5316, undefined, t264020, uint32_t(3)); })}; invoke(t264018, NM(2), SITE(173411), t264019, uint32_t(1)); }); });
}
for (Walk t264030((truthy(({ const Value t264031 = regex(TX(3727), ""); ({ const Value t264032[] = {get(m3_107009, NM(706), SITE(173413))}; invoke(t264031, NM(231), SITE(173414), t264032, uint32_t(1)); }); })) ? get(m3_107009, NM(1968), SITE(173412)) : Value(array()))); t264030.next();) { Value k_107016 = t264030.now();
(void)({ const Value t264033 = ch__107013; ({ const Value t264034[] = {({ const Value t264035[] = {get(element(G.GEAR_5175, k_107016), NM(65), SITE(173415)), listed({TX(2703), k_107016, get(c2_107010, NM(50), SITE(173416))}), made(SHAPE(2583), {get(element(G.GEAR_5175, k_107016), NM(508), SITE(173417)), ({ const Value t264036 = get(element(G.GEAR_5175, k_107016), NM(2036), SITE(173418)); truthy(t264036) ? t264036 : Value(0.0); }), glue({TX(16001), get(element(G.GEAR_5175, k_107016), NM(2133), SITE(173419)), TX(2873)})})}; call(G.ch_5316, undefined, t264035, uint32_t(3)); })}; invoke(t264033, NM(2), SITE(173420), t264034, uint32_t(1)); }); });
}
(void)({ const Value t264037 = g_107004; ({ const Value t264038[] = {made(SHAPE(2584), {get(c2_107010, NM(141), SITE(173421)), ({ const Value t264039[] = {c2_107010}; call(G.coatOf_5149, undefined, t264039, uint32_t(1)); }), get(c2_107010, NM(50), SITE(173422)), (truthy(get(m3_107009, NM(706), SITE(173424))) ? Value((-1.0)) : (truthy(get(m3_107009, NM(1925), SITE(173423))) ? Value(0.0) : ({ const Value t264040[] = {c2_107010, q2_107002}; call(G.suits3_5310, undefined, t264040, uint32_t(2)); }))), (truthy(get(m3_107009, NM(1925), SITE(173432))) ? glue({get(({ Value t264041 = G.RIVALS_5123; element(t264041, get(get(m3_107009, NM(1925), SITE(173425)), NM(1821), SITE(173426))); }), NM(146), SITE(173427)), TX(3152), ({ const Value t264042[] = {get(c2_107010, NM(141), SITE(173428))}; call(G.carName_5076, undefined, t264042, uint32_t(1)); })}) : (truthy(get(c2_107010, NM(2030), SITE(173431))) ? glue({({ const Value t264043[] = {get(c2_107010, NM(141), SITE(173429))}; call(G.carName_5076, undefined, t264043, uint32_t(1)); }), TX(16002)}) : ({ const Value t264044[] = {get(c2_107010, NM(141), SITE(173430))}; call(G.ours2_5079, undefined, t264044, uint32_t(1)); }))), add(txt_107012, (truthy(({ const Value t264045[] = {s2_107000, q2_107002, c2_107010}; call(G.isThere_5278, undefined, t264045, uint32_t(3)); })) ? TX(16003) : TX(2))), ch__107013})}; invoke(t264037, NM(2), SITE(173433), t264038, uint32_t(1)); }); });
}
}
(void)({ const Value t264046 = g_107004; ({ const Value t264047[] = {Value(function(w19375, "", 2, {}, 2))}; invoke(t264046, NM(68), SITE(173434), t264047, uint32_t(1)); }); });
if (truthy(get(q2_107002, NM(1486), SITE(173435)))) {
{
for (Walk t264048(get(s2_107000, NM(1431), SITE(173436))); t264048.next();) { Value c2_107019 = t264048.now();
if (truthy(({ const Value t264053 = ({ const Value t264051 = ({ const Value t264049[] = {get(c2_107019, NM(141), SITE(173437))}; call(G.roadable_5146, undefined, t264049, uint32_t(1)); }); !truthy(t264051) ? t264051 : ({ const Value t264050[] = {s2_107000, c2_107019}; call(G.ready6_5171, undefined, t264050, uint32_t(2)); }); }); !truthy(t264053) ? t264053 : Value(!truthy(({ const Value t264052[] = {s2_107000, q2_107002, c2_107019}; call(G.isThere_5278, undefined, t264052, uint32_t(3)); }))); }))) {
(void)({ Value t264055; t264055 = ({ const Value t264059 = ({ const Value t264058 = ({ const Value t264056 = g_107004; ({ const Value t264057[] = {Value(function(w19376, "", 1, {c2_107019}, 2))}; invoke(t264056, NM(381), SITE(173438), t264057, uint32_t(1)); }); }); if (t264058.none()) goto L264054; get(t264058, NM(2031), SITE(173439)); }); ({ const Value t264060[] = {made(SHAPE(2585), {TX(16004), get(c2_107019, NM(50), SITE(173440)), get(q2_107002, NM(1486), SITE(173441)), Value(1.0), glue({({ const Value t264061[] = {Value((num(get(q2_107002, NM(1538), SITE(173442))) * 2.0))}; call(G.kms_5314, undefined, t264061, uint32_t(1)); }), TX(16005), ({ const Value t264062[] = {({ const Value t264063[] = {s2_107000, c2_107019, Value((num(get(q2_107002, NM(1538), SITE(173443))) * 2.0)), get(q2_107002, NM(1486), SITE(173444))}; call(G.fuelBill_5213, undefined, t264063, uint32_t(4)); })}; call(G.money_5059, undefined, t264062, uint32_t(1)); }), TX(16006), ({ const Value t264064[] = {Value(6.0)}; call(G.kms_5314, undefined, t264064, uint32_t(1)); }), TX(16007)}), (truthy(get(s2_107000, NM(2036), SITE(173445))) ? TX(2) : TX(2997))})}; invoke(t264059, NM(2), SITE(173446), t264060, uint32_t(1)); }); }); L264054: t264055; });
}
}
}
}
if ((!truthy(lengthOf(g_107004, SITE(173447))) || (!truthy(lengthOf(refs_107003, SITE(173448))) && !truthy(get(q2_107002, NM(1054), SITE(173449)))))) {
(void)({ const Value t264065 = g_107004; ({ const Value t264066[] = {made(SHAPE(751), {TX(16008), TX(16009), listed({({ const Value t264067[] = {TX(16010), listed({TX(3704)})}; call(G.go_5317, undefined, t264067, uint32_t(2)); }), ({ const Value t264068[] = {TX(16011), listed({TX(3704)})}; call(G.go_5317, undefined, t264068, uint32_t(2)); })})})}; invoke(t264065, NM(2), SITE(173450), t264066, uint32_t(1)); }); });
}
return made(SHAPE(2586), {TX(3691), get(q2_107002, NM(65), SITE(173451)), get(q2_107002, NM(293), SITE(173452)), ({ const Value t264070 = glue({get(q2_107002, NM(39), SITE(173453)), TX(231), ({ const Value t264069[] = {q2_107002, s2_107000}; call(G.paid_5321, undefined, t264069, uint32_t(2)); })}); invoke(t264070, NM(611), SITE(173454), nullptr, uint32_t(0)); }), listed({listed({TX(16012), (truthy(get(q2_107002, NM(2096), SITE(173456))) ? ({ const Value t264071[] = {get(q2_107002, NM(2096), SITE(173455))}; call(G.money_5059, undefined, t264071, uint32_t(1)); }) : TX(237))}), listed({TX(3723), ({ const Value t264072[] = {get(s2_107000, NM(1966), SITE(173457))}; call(G.money_5059, undefined, t264072, uint32_t(1)); })})}), g_107004});
}
// function 163053
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107025 = c.fn->held_()[0];  Value q2_107036 = c[0]; 
return Value(Jpow((num(q2_107036) - ({ Value t264266 = ({ const Value t264265[] = {l_107025}; call(G.sum3_5058, undefined, t264265, uint32_t(1)); }); (num(t264266) / num(lengthOf(l_107025, SITE(173634)))); })), 2.0));
}
// function 163082
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     const Value t264439 = listOf(c[0]); Value k_107078 = element(t264439, 0.0); Value v_107079 = element(t264439, 1.0); 
return listed({({ const Value t264440[] = {k_107078}; call(G.cap3_5133, undefined, t264440, uint32_t(1)); }), ({ const Value t264441[] = {v_107079}; call(G.plus_5138, undefined, t264441, uint32_t(1)); })});
}
// function 163105
Value w19426(const Call& c) { (void)c;     Value x_107123 = c[0]; 
return Value(!truthy(({ const Value t264783 = regex(TX(16233), ""); ({ const Value t264784[] = {get(get(x_107123, NM(726), SITE(174085)), NM(706), SITE(174086))}; invoke(t264783, NM(231), SITE(174087), t264784, uint32_t(1)); }); })));
}
// function 163174
Value w19476(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107207 = c.fn->held_()[0];  Value c2_107208 = c[0]; 
return made(SHAPE(2630), {get(element(G.CLASSES_5106, c2_107208), NM(65), SITE(174426)), ({ const Value t265069 = ({ const Value t265067 = f5354(s2_107207, c2_107208); ({ const Value t265068[] = {Value(0.0), Value(10.0)}; invoke(t265067, NM(232), SITE(174427), t265068, uint32_t(2)); }); }); ({ const Value t265070[] = {Value(function(w19477, "", 2, {}, 2))}; invoke(t265069, NM(16), SITE(174428), t265070, uint32_t(1)); }); })});
}
// startWord 163231
Value w19509(const Call& c) { (void)c;     Value rt_107259 = c[0]; Value pro2_107260 = c[1]; 
Value s2_107261 = ({ const Value t265177 = Value(std::fabs(num(rt_107259))); ({ const Value t265178[] = {Value(2.0)}; invoke(t265177, NM(195), SITE(174519), t265178, uint32_t(1)); }); }); Value when2_107262 = (truthy(pro2_107260) ? TX(16360) : TX(16361));
return (less(rt_107259, Value((-0.25)), 0) ? glue({s2_107261, TX(16362), when2_107262, TX(2873)}) : (less(rt_107259, Value((-0.05)), 0) ? glue({s2_107261, TX(16363)}) : (less(rt_107259, Value(0.0), 0) ? TX(16364) : (less(rt_107259, Value(0.06), 0) ? TX(16365) : (less(rt_107259, Value(0.2), 0) ? TX(2) : (less(rt_107259, Value(0.4), 0) ? glue({TX(16366), when2_107262, TX(16367)}) : (less(rt_107259, Value(1.2), 0) ? glue({TX(16368), s2_107261, TX(16369), when2_107262, TX(2873)}) : glue({s2_107261, TX(16370), when2_107262, TX(2873)}))))))));
}
// function 163561
Value w19560(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_107424 = c.fn->held_()[0]; const Value S37_107423 = c.fn->held_()[1]; const Value car3_107420 = c.fn->held_()[2]; const Value broke_107421 = c.fn->held_()[3];   
Value t2_107427 = get(host4_107424, NM(577), SITE(175230));
if ((({ Value t265712 = get(S37_107423, NM(2390), SITE(175231)); equal(t265712, get(car3_107420, NM(141), SITE(175232))); }) && (less(get(t2_107427, NM(1917), SITE(175233)), Value(0.0), 2) || less(get(t2_107427, NM(1924), SITE(175234)), Value(0.0), 2)))) {
{
(void)({ const Value t265713[] = {get(self, NM(214), SITE(175236))}; call(global(NM(2404), SITE(175235)), undefined, t265713, uint32_t(1)); });
(void)({ const Value t265714[] = {Value(function(w19561, "", 0, {S37_107423, broke_107421}, 2)), Value(2600.0)}; call(global(NM(579), SITE(175237)), undefined, t265714, uint32_t(2)); });
}
}
return undefined;
}
// function 164354
Value w19635(const Call& c) { (void)c;   const Value B13_107583 = c.fn->held_()[0];  Value a2_107585 = c[0]; Value b_107586 = c[1]; Value i_107587 = c[2]; 
return (({ double t266163 = ({ double t266159 = ({ Value t266157 = element(b_107586, 2.0); (num(t266157) - num(element(b_107586, 0.0))); }); (t266159 * ({ Value t266158 = element(b_107586, 3.0); (num(t266158) - num(element(b_107586, 1.0))); })); }); (t266163 > ({ double t266162 = ({ Value t266160 = element(element(B13_107583, a2_107585), 2.0); (num(t266160) - num(element(element(B13_107583, a2_107585), 0.0))); }); (t266162 * ({ Value t266161 = element(element(B13_107583, a2_107585), 3.0); (num(t266161) - num(element(element(B13_107583, a2_107585), 1.0))); })); })); }) ? i_107587 : a2_107585);
}
// weeks 164833
Value w19728(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5450;
}
// function 165601
Value w19799(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107958 = c.fn->held_()[0];  Value p_107959 = c[0]; 
if (!truthy(get(get(c2_107958, NM(78), SITE(176361)), NM(4054), SITE(176362)))) {
(void)({ const Value t267071[] = {p_107959, get(c2_107958, NM(153), SITE(176363)), get(get(c2_107958, NM(78), SITE(176364)), NM(4055), SITE(176365))}; call(G.kettle_5427, undefined, t267071, uint32_t(3)); });
}
return undefined;
}
// function 166509
Value w19962(const Call& c) { (void)c;     Value c2_108267 = c[0]; 
const Value t267825 = c2_108267; needObject(t267825); Value P15_108268 = get(t267825, NM(794), SITE(176986)); double u_108269 = Jmod(num(get(c2_108267, NM(153), SITE(176987))), 31.0);
if (((u_108269 > 14.0) || equal(get(P15_108268, NM(1071), SITE(176988)), TX(3387)))) {
return undefined;
}
Value a2_108270 = add(get(P15_108268, NM(2172), SITE(176989)), Value(0.3)); double y_108271 = (truthy(({ const bool t267826 = equal(get(P15_108268, NM(1071), SITE(176990)), TX(3406)); t267826 ? Value(t267826) : get(get(get(c2_108267, NM(794), SITE(176991)), NM(54), SITE(176992)), NM(2309), SITE(176993)); })) ? 2.42 : 2.78); double fly3_108272 = ((u_108269 > 11.0) ? ((u_108269 - 11.0) / 3.0) : 0.0); double hop2_108273 = (std::floor((u_108269 / 2.4)) * 0.09);
(void)({ const Value t267827 = get(c2_108267, NM(254), SITE(176994)); ({ const Value t267828[] = {({ const Value t267829 = c2_108267; ({ const Value t267830[] = {add(add((truthy(get(get(get(c2_108267, NM(794), SITE(176996)), NM(54), SITE(176997)), NM(2309), SITE(176998))) ? a2_108270 : add(get(P15_108268, NM(160), SITE(176995)), Value(0.4))), Value(hop2_108273)), Value((fly3_108272 * 1.6)))}; invoke(t267829, NM(114), SITE(176999), t267830, uint32_t(1)); }); }), Value(({ Value t267831 = get(get(c2_108267, NM(561), SITE(177000)), NM(119), SITE(177001)); (num(t267831) - ((y_108271 + (fly3_108272 * 1.6)) * num(get(get(c2_108267, NM(561), SITE(177002)), NM(164), SITE(177003))))); })), Value(function(w19963, "", 1, {Value(fly3_108272), c2_108267}, 2))}; invoke(t267827, NM(54), SITE(177004), t267828, uint32_t(3)); }); });
return undefined;
}
// function 166601
Value w19987(const Call& c) { (void)c;   const Value k_108327 = c.fn->held_()[0];  Value q2_108328 = c[0]; 
return Value(equal(element(q2_108328, 1.0), k_108327));
}
// cold2 166682
Value w19992(const Call& c) { Globals& G = *now_; (void)c;     Value p_108345 = c[0]; Value t_108346 = c[1]; Value t268036 = c[2]; if (t268036.undef()) t268036 = Value(object()); Value s2_108347 = t268036; 
(void)({ const Value t268037 = p_108345; ({ const Value t268038[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t268037, NM(341), SITE(177164), t268038, uint32_t(3)); }); });
(void)({ const Value t268039 = p_108345; ({ const Value t268040[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t268041 = p_108345; ({ const Value t268042[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16653)}), listed({Value(0.35), TX(16654)}), listed({Value(1.0), TX(16655)})}; invoke(t268041, NM(266), SITE(177165), t268042, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t268039, NM(158), SITE(177166), t268040, uint32_t(7)); }); });
(void)({ const Value t268043 = p_108345; ({ const Value t268044[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_5493, Value(0.01)}; invoke(t268043, NM(204), SITE(177167), t268044, uint32_t(3)); }); });
for (Walk t268045(listed({Value(0.62), Value(0.92)})); t268045.next();) { Value y_108348 = t268045.now();
(void)({ const Value t268046 = p_108345; ({ const Value t268047[] = {Value(0.05), y_108348, Value(0.025), Value(0.16), TX(4297), Value(1.0), Value(0.01)}; invoke(t268046, NM(158), SITE(177168), t268047, uint32_t(7)); }); });
}
if (truthy(get(s2_108347, NM(399), SITE(177169)))) {
{
(void)({ const Value t268048 = p_108345; ({ const Value t268049[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16656), Value(1.0), Value(0.01)}; invoke(t268048, NM(158), SITE(177170), t268049, uint32_t(7)); }); });
(void)({ const Value t268050 = p_108345; ({ const Value t268051[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t268050, NM(240), SITE(177171), t268051, uint32_t(5)); }); });
for (Walk t268052(listed({Value(0.3), Value(0.55)})); t268052.next();) { Value y_108349 = t268052.now();
(void)({ const Value t268053 = p_108345; ({ const Value t268054[] = {listed({listed({Value(0.04), y_108349}), listed({Value(0.51), y_108349})}), TX(4114), Value(0.008)}; invoke(t268053, NM(204), SITE(177172), t268054, uint32_t(3)); }); });
}
(void)({ const Value t268055 = p_108345; ({ const Value t268056[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3893)}; invoke(t268055, NM(158), SITE(177173), t268056, uint32_t(5)); }); });
(void)({ const Value t268057 = p_108345; ({ const Value t268058[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16657)}; invoke(t268057, NM(158), SITE(177174), t268058, uint32_t(5)); }); });
(void)({ const Value t268059 = p_108345; ({ const Value t268060[] = {Value(0.36), Value(0.55), Value(function(w19993, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t268059, NM(458), SITE(177175), t268060, uint32_t(5)); }); });
(void)({ const Value t268061 = p_108345; ({ const Value t268062[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4246)}; invoke(t268061, NM(158), SITE(177176), t268062, uint32_t(5)); }); });
(void)({ const Value t268063 = p_108345; ({ const Value t268064[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16658), Value(1.0), Value(0.01)}; invoke(t268063, NM(158), SITE(177177), t268064, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t268065 = p_108345; ({ const Value t268066[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4397), TX(3838), Value(0.0), Value(0.004)}; invoke(t268065, NM(158), SITE(177178), t268066, uint32_t(8)); }); });
(void)({ const Value t268067 = listed({TX(16659), TX(16660), TX(16661), TX(16662)}); ({ const Value t268068[] = {Value(function(w19994, "", 2, {p_108345}, 2))}; invoke(t268067, NM(21), SITE(177179), t268068, uint32_t(1)); }); });
(void)({ const Value t268069 = p_108345; ({ const Value t268070[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4312), Value(0.005)}; invoke(t268069, NM(204), SITE(177180), t268070, uint32_t(3)); }); });
(void)({ const Value t268071 = p_108345; ({ const Value t268072[] = {Value(0.27), Value(0.775), Value(0.014), TX(3966)}; invoke(t268071, NM(143), SITE(177181), t268072, uint32_t(4)); }); });
(void)({ const Value t268073 = listed({listed({TX(1821), Value(0.36), Value(1.12), TX(1709)}), listed({TX(3966), Value(0.3), Value(1.06), TX(5239)}), listed({TX(4303), Value(0.42), Value(1.02), TX(332)})}); ({ const Value t268074[] = {Value(function(w19995, "", 1, {p_108345}, 2))}; invoke(t268073, NM(21), SITE(177182), t268074, uint32_t(1)); }); });
(void)({ const Value t268075 = p_108345; ({ const Value t268076[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16663), TX(4246), Value(0.0), Value(0.012)}; invoke(t268075, NM(158), SITE(177183), t268076, uint32_t(8)); }); });
(void)({ const Value t268077 = p_108345; ({ const Value t268078[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(924), {Value(1.0)})}; invoke(t268077, NM(1072), SITE(177184), t268078, uint32_t(5)); }); });
(void)({ const Value t268079 = p_108345; ({ const Value t268080[] = {Value(0.18), Value(0.335), Value(0.012), TX(16664)}; invoke(t268079, NM(143), SITE(177185), t268080, uint32_t(4)); }); });
return undefined;
}
// function 167192
Value w20028(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]);  Value p_108449 = c[0]; 
(void)({ const Value t268386 = p_108449; ({ const Value t268387[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6071)}; invoke(t268386, NM(158), SITE(177354), t268387, uint32_t(5)); }); });
(void)({ const Value t268388 = p_108449; ({ const Value t268389[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_108447 > 0.5) ? TX(16721) : TX(4297)), Value(0.0)}; invoke(t268388, NM(158), SITE(177355), t268389, uint32_t(6)); }); });
if ((o_108447 > 0.3)) {
{
(void)({ const Value t268390 = p_108449; ({ const Value t268391[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_108447)), Value(0.5)}; invoke(t268390, NM(240), SITE(177356), t268391, uint32_t(6)); }); });
(void)({ const Value t268392 = p_108449; ({ const Value t268393[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_108447)), Value(1.2)}; invoke(t268392, NM(240), SITE(177357), t268393, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167274
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108495 = c[0]; 
Value q2_108496 = get(get(get(c2_108495, NM(794), SITE(177487)), NM(54), SITE(177488)), NM(3260), SITE(177489));
if (!truthy(q2_108496)) {
return undefined;
}
(void)({ const Value t268515 = get(c2_108495, NM(254), SITE(177490)); ({ const Value t268516[] = {({ const Value t268517 = c2_108495; ({ const Value t268518[] = {add(get(q2_108496, NM(7), SITE(177491)), Value(1.28))}; invoke(t268517, NM(114), SITE(177492), t268518, uint32_t(1)); }); }), Value(({ Value t268520 = get(get(c2_108495, NM(561), SITE(177493)), NM(119), SITE(177494)); (num(t268520) - ({ double t268519 = (G.HIGH8_5499 - 0.02); (t268519 * num(get(get(c2_108495, NM(561), SITE(177495)), NM(164), SITE(177496)))); })); })), Value(function(w20054, "", 1, {c2_108495}, 2))}; invoke(t268515, NM(54), SITE(177497), t268516, uint32_t(3)); }); });
return undefined;
}
// function 167859
Value w20153(const Call& c) { Globals& G = *now_; (void)c;   const double u_108738 = num(c.fn->held_()[0]);  Value p_108740 = c[0]; 
(void)({ const Value t269286 = p_108740; ({ const Value t269287[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16815), G.INK14_5542, Value(0.004)}; invoke(t269286, NM(247), SITE(177980), t269287, uint32_t(7)); }); });
(void)({ const Value t269288 = p_108740; ({ const Value t269289[] = {Value(0.035), Value(0.045), Value(0.014), TX(16816), G.INK14_5542, Value(0.003)}; invoke(t269288, NM(143), SITE(177981), t269289, uint32_t(6)); }); });
(void)({ const Value t269290 = p_108740; ({ const Value t269291[] = {TX(16817), Value(0.0), TX(16818), Value(0.006)}; invoke(t269290, NM(248), SITE(177982), t269291, uint32_t(4)); }); });
(void)({ const Value t269292 = p_108740; ({ const Value t269293[] = {Value(0.05), Value(0.03), Value(0.004), TX(16819), Value(0.0)}; invoke(t269292, NM(143), SITE(177983), t269293, uint32_t(5)); }); });
if (truthy(({ const Value t269294[] = {Value(u_108738), Value(3.0), Value(5.5)}; call(G.on6_5544, undefined, t269294, uint32_t(3)); }))) {
(void)({ const Value t269295 = p_108740; ({ const Value t269296[] = {Value(0.05), Value(0.03), Value(function(w20154, "", 1, {}, 2))}; invoke(t269295, NM(458), SITE(177984), t269296, uint32_t(3)); }); });
}
return undefined;
}
// function 169594
Value w20286(const Call& c) { (void)c;     Value q2_109116 = c[0]; 
return get(q2_109116, NM(153), SITE(178413));
}
// at 169687
Value w20318(const Call& c) { (void)c;   const Value w_109194 = c.fn->held_()[0]; const Value c2_109193 = c.fn->held_()[1];  Value t_109195 = c[0]; 
Value m3_109196 = ({ const Value t270204 = w_109194; ({ const Value t270205[] = {t_109195}; invoke(t270204, NM(54), SITE(178562), t270205, uint32_t(1)); }); });
if (less(t_109195, Value(7.0), 0)) {
(void)({ Value t270207 = get(m3_109196, NM(794), SITE(178563)); ({ const double t270206 = (0.55 + (0.2 * std::sin((num(t_109195) * 1.6)))); set(t270207, NM(769), Value(t270206), SITE(178564)); t270206; }); });
}
return made(SHAPE(2712), {m3_109196, made(SHAPE(2713), {Value(less(t_109195, Value(6.6), 1))}), (less(t_109195, Value(6.6), 0) ? listed({add(get(get(c2_109193, NM(794), SITE(178565)), NM(476), SITE(178566)), Value(0.2)), Value(1.75)}) : null)});
}
// function 169712
Value w20325(const Call& c) { (void)c;     Value c2_109216 = c[0]; 
return get(get(c2_109216, NM(452), SITE(178598)), NM(1072), SITE(178599));
}
// tone2 170049
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109447 = c[0]; 
return get(({ const Value t270791 = ({ const Value t270790 = element(G.ROOMS4_5645, room8_109447); truthy(t270790) ? t270790 : ({ Value t270789 = G.ROOMS4_5645; element(t270789, element(G.SAME2_5643, room8_109447)); }); }); truthy(t270791) ? t270791 : get(G.ROOMS4_5645, NM(1454), SITE(179042)); }), NM(313), SITE(179043));
}
// function 170562
Value w20479(const Call& c) { (void)c;   const Value v_109626 = c.fn->held_()[0]; const Value s2_109631 = c.fn->held_()[1]; const Value g_109629 = c.fn->held_()[2]; const Value p_109630 = c.fn->held_()[3];   
(void)({ const bool t271417 = true; set(v_109626, NM(1070), Value(t271417), SITE(179598)); t271417; });
for (Walk t271418(listed({s2_109631, g_109629, p_109630})); t271418.next();) { Value q2_109637 = t271418.now();
{ try {
(void)({ Value t271421; t271421 = ({ const Value t271422 = q2_109637; if (t271422.none()) goto L271420; invoke(t271422, NM(3672), SITE(179599), nullptr, uint32_t(0)); }); L271420: t271421; });
}
 catch (Thrown& t271419) { (void)t271419; 
} }
}
return undefined;
}
// function 170752
Value w20495(const Call& c) { (void)c;     Value id_109679 = c[0]; Value n3_109680 = c[1]; 
return made(SHAPE(2738), {id_109679, Value((truthy(n3_109680) ? 38.0 : 8.5))});
}
// S37 170989
Value w20540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109777 = c[0]; Value t272132 = c[1]; if (t272132.undef()) t272132 = Value(0.0); Value dB_109778 = t272132; Value t272133 = c[2]; if (t272133.undef()) t272133 = Value(function(w20541, "due2", 0, {}, 2)); Value due2_109779 = t272133; 
return ({ Value t272135; t272135 = ({ const Value t272136 = get(self, NM(2267), SITE(180344)); const Value t272137 = get(t272136, NM(2194), SITE(180345)); if (t272137.none()) goto L272134; ({ const Value t272138[] = {k_109777, dB_109778, ({ const Value t272139 = self; ({ const Value t272140[] = {get(self, NM(4102), SITE(180346))}; invoke(t272139, NM(2089), SITE(180347), t272140, uint32_t(1)); }); }), due2_109779, null, Value(object())}; call(t272137, t272136, t272138, uint32_t(6)); }); }); L272134: t272135; });
}
// sat 171045
Value w20550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_109672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_109809 = c[0]; 
if ((!truthy(get(get(self, NM(726), SITE(180497)), NM(2009), SITE(180498))) || !truthy(get(_Shop_109672->v, NM(2069), SITE(180499))))) {
return a2_109809;
}
Value q2_109810 = ({ const Value t272260 = _Shop_109672->v; ({ const Value t272261[] = {get(get(self, NM(726), SITE(180500)), NM(2009), SITE(180501)), get(self, NM(452), SITE(180502)), get(get(self, NM(726), SITE(180503)), NM(2210), SITE(180504))}; invoke(t272260, NM(2069), SITE(180505), t272261, uint32_t(3)); }); });
return ({ Obj* t272262 = object(3); copyInto(t272262, a2_109809); t272262->put(NM(479), ({ Arr* t272263 = array(2); spread(t272263, get(q2_109810, NM(479), SITE(180506))); spread(t272263, ({ const Value t272264 = get(a2_109809, NM(479), SITE(180507)); truthy(t272264) ? t272264 : Value(array()); })); Value{t272263}; })); t272262->put(NM(1072), ({ Obj* t272265 = object(2); copyInto(t272265, get(q2_109810, NM(1072), SITE(180508))); copyInto(t272265, get(a2_109809, NM(1072), SITE(180509))); Value{t272265}; })); Value{t272262}; });
}
// done 171429
Value w20631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t273021 = true; set(self, NM(1313), Value(t273021), SITE(181234)); t273021; });
(void)({ const Value t273022 = self; invoke(t273022, NM(2032), SITE(181235), nullptr, uint32_t(0)); });
return undefined;
}
// function 172268
Value w20763(const Call& c) { (void)c;   const Value o_110377 = c.fn->held_()[0];  Value x_110378 = c[0]; Value k_110379 = c[1]; 
return f932(x_110378, TX(1360), Value(0.0), Value(0.0), k_110379, ({ Obj* t273809 = object(2); t273809->put(NM(4), Value(1.0)); copyInto(t273809, o_110377); Value{t273809}; }));
}
// who2 172269
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value p_110380 = c[0]; Value m3_110381 = c[1]; Value look7_110382 = c[2]; Value T5_110383 = c[3]; 
return ({ const Value t273810[] = {p_110380, get(m3_110381, NM(7), SITE(181891)), ({ const Value t273811 = get(m3_110381, NM(8), SITE(181892)); truthy(t273811) ? t273811 : Value(0.0); }), Value(function(w20765, "", 2, {look7_110382, m3_110381, T5_110383}, 2))}; call(G.px2_5750, undefined, t273810, uint32_t(4)); });
}
// box 172336
Value w20777(const Call& c) { (void)c;     Value v_110451 = c[0]; 
return listed({Value((((-num(v_110451)) / 2.0) - 0.4)), Value(((num(v_110451) / 2.0) + 0.4))});
}
// function 172749
Value w20833(const Call& c) { (void)c;   const double o_110733 = num(c.fn->held_()[0]);  Value h4_110735 = c[0]; 
return ({ const Value t274557 = add(TX(10), ({ const Value t274555 = Value(double(i32((num(({ const Value t274554[] = {h4_110735, Value(16.0)}; call(global(NM(687), SITE(182250)), undefined, t274554, uint32_t(2)); })) * o_110733)) | i32(0.0))); ({ const Value t274556[] = {Value(16.0)}; invoke(t274555, NM(1128), SITE(182251), t274556, uint32_t(1)); }); })); ({ const Value t274558[] = {Value((-2.0))}; invoke(t274557, NM(232), SITE(182252), t274558, uint32_t(1)); }); });
}
// function 172983
Value w20860(const Call& c) { (void)c;     Value q2_110830 = c[0]; 
return element(q2_110830, 1.0);
}
// function 173260
Value w20892(const Call& c) { (void)c;   const Value t_110905 = c.fn->held_()[0];  const Value t275256 = listOf(c[0]); Value a2_110908 = element(t275256, 0.0); Value d_110909 = element(t275256, 1.0); 
return Value((less(t_110905, a2_110908, 3) && less(t_110905, add(a2_110908, d_110909), 0)));
}
// skip 174043
Value w20993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1067), SITE(183752)))) {
return Value(false);
}
(void)({ Value t276375; t276375 = ({ const Value t276376 = get(get(self, NM(3636), SITE(183753)), NM(1048), SITE(183754)); if (t276376.none()) goto L276374; invoke(t276376, NM(4091), SITE(183755), nullptr, uint32_t(0)); }); L276374: t276375; });
(void)({ const Value t276377 = get(get(self, NM(794), SITE(183756)), NM(76), SITE(183757)); set(self, NM(153), t276377, SITE(183758)); t276377; });
(void)({ const bool t276378 = true; set(self, NM(1313), Value(t276378), SITE(183759)); t276378; });
(void)({ const Value t276379 = self; invoke(t276379, NM(1888), SITE(183760), nullptr, uint32_t(0)); });
return Value(true);
}
// front6 176056
Value f21293(Value p2_112426, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279124[] = {p2_112426, Value(W9_112409), Value(H6_112410), Value(1.0), Value(function(w21294, "", 1, {Value(W9_112409), Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279124, uint32_t(5)); });
}
Value w21293(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21293(c[0], W9_112409, H6_112410)); }
// X 176130
Value w21307(const Call& c) { (void)c;   const Value P15_112462 = c.fn->held_()[0]; const Value cx_112459 = c.fn->held_()[1]; const double M7_112455 = num(c.fn->held_()[2]);  Value a2_112463 = c[0]; 
return Value((num(add(Value((num(a2_112463) - num(get(P15_112462, NM(160), SITE(185270))))), cx_112459)) * M7_112455));
}
// window_2 176595
Value w21352(const Call& c) { (void)c;     Value p_112678 = c[0]; Value a2_112679 = c[1]; Value b_112680 = c[2]; Value w_112681 = c[3]; Value h4_112682 = c[4]; Value top3_112683 = c[5]; Value bottom2_112684 = c[6]; 
(void)({ const Value t279555 = p_112678; ({ const Value t279556[] = {Value((num(a2_112679) - 0.07)), Value((num(b_112680) - 0.07)), add(w_112681, Value(0.14)), add(h4_112682, Value(0.14)), TX(1824)}; invoke(t279555, NM(158), SITE(185434), t279556, uint32_t(5)); }); });
(void)({ const Value t279557 = p_112678; ({ const Value t279558[] = {a2_112679, b_112680, w_112681, h4_112682, ({ const Value t279559 = p_112678; ({ const Value t279560[] = {Value(0.0), b_112680, Value(0.0), add(b_112680, h4_112682), listed({Value(0.0), bottom2_112684}), listed({Value(1.0), top3_112683})}; invoke(t279559, NM(266), SITE(185435), t279560, uint32_t(6)); }); })}; invoke(t279557, NM(158), SITE(185436), t279558, uint32_t(5)); }); });
(void)({ const Value t279561 = p_112678; ({ const Value t279562[] = {Value((num(add(a2_112679, Value((num(w_112681) / 2.0)))) - 0.025)), b_112680, Value(0.05), h4_112682, TX(1824), Value(0.0)}; invoke(t279561, NM(158), SITE(185437), t279562, uint32_t(6)); }); });
(void)({ const Value t279563 = p_112678; ({ const Value t279564[] = {a2_112679, add(b_112680, Value((num(h4_112682) * 0.55))), w_112681, Value(0.045), TX(1824), Value(0.0)}; invoke(t279563, NM(158), SITE(185438), t279564, uint32_t(6)); }); });
(void)({ const Value t279565 = p_112678; ({ const Value t279566[] = {Value((num(a2_112679) - 0.12)), Value((num(b_112680) - 0.12)), add(w_112681, Value(0.24)), Value(0.06), TX(17789)}; invoke(t279565, NM(158), SITE(185439), t279566, uint32_t(5)); }); });
return undefined;
}
// strip3 176761
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value p_112769 = c[0]; Value w_112770 = c[1]; Value h4_112771 = c[2]; Value t279814 = c[3]; if (t279814.undef()) t279814 = Value(object()); Value o_112772 = t279814; 
(void)({ Arr* t279815 = array(4); t279815->push(p_112769); t279815->push(w_112770); t279815->push(h4_112771); spread(t279815, ({ const Value t279816 = get(o_112772, NM(347), SITE(185578)); truthy(t279816) ? t279816 : listed({TX(17834), TX(17835)}); })); const Value t279815r = call(G.night10_5887, undefined, t279815->a, uint32_t(t279815->n)); keep(t279815); t279815r; });
if (truthy(get(o_112772, NM(2369), SITE(185579)))) {
(void)({ const Value t279817[] = {p_112769, w_112770, h4_112771, Value(1.6)}; call(G.stars_5935, undefined, t279817, uint32_t(4)); });
}
if (truthy(get(o_112772, NM(207), SITE(185580)))) {
{
(void)({ const Value t279818[] = {p_112769, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5934, undefined, t279818, uint32_t(4)); });
(void)({ const Value t279819[] = {p_112769, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5934, undefined, t279819, uint32_t(5)); });
}
}
(void)({ Arr* t279820 = array(4); t279820->push(p_112769); t279820->push(w_112770); t279820->push(Value(0.72)); spread(t279820, ({ const Value t279821 = get(o_112772, NM(2372), SITE(185581)); truthy(t279821) ? t279821 : Value(array()); })); const Value t279820r = call(G.hills4_5932, undefined, t279820->a, uint32_t(t279820->n)); keep(t279820); t279820r; });
(void)({ const Value t279822[] = {p_112769, w_112770, Value(0.62), get(o_112772, NM(250), SITE(185582))}; call(G.trees2_5933, undefined, t279822, uint32_t(4)); });
(void)({ const Value t279823 = p_112769; ({ const Value t279824[] = {Value((-0.1)), Value(0.3), add(w_112770, Value(0.2)), Value(0.36), ({ const Value t279825 = get(o_112772, NM(363), SITE(185583)); truthy(t279825) ? t279825 : TX(17494); }), Value(0.0)}; invoke(t279823, NM(158), SITE(185584), t279824, uint32_t(6)); }); });
if (({ Value t279826 = get(o_112772, NM(2370), SITE(185585)); !equal(t279826, ({ 0.0; undefined; })); })) {
(void)({ const Value t279827[] = {p_112769, get(o_112772, NM(2370), SITE(185586)), Value(0.55), ({ const Value t279828 = get(o_112772, NM(2371), SITE(185587)); truthy(t279828) ? t279828 : Value(0.3); }), made(SHAPE(2852), {get(o_112772, NM(225), SITE(185588)), get(o_112772, NM(154), SITE(185589))})}; call(G.tower5_5943, undefined, t279827, uint32_t(5)); });
}
(void)({ const Value t279829[] = {p_112769, w_112770, ({ const Value t279830 = get(o_112772, NM(439), SITE(185590)); truthy(t279830) ? t279830 : TX(17836); }), Value(0.42)}; call(G.tarmac2_5889, undefined, t279829, uint32_t(4)); });
(void)({ const Value t279831 = p_112769; ({ const Value t279832[] = {Value((-0.1)), Value(0.4), add(w_112770, Value(0.2)), Value(0.03), TX(17837), Value(0.0)}; invoke(t279831, NM(158), SITE(185591), t279832, uint32_t(6)); }); });
return undefined;
}
// function 176831
Value w21388(const Call& c) { (void)c;     Value p2_112790 = c[0]; 
(void)({ const Value t279907 = p2_112790; ({ const Value t279908[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17780)}; invoke(t279907, NM(158), SITE(185627), t279908, uint32_t(5)); }); });
return undefined;
}
// live 177841
Value w21565(const Call& c) { Globals& G = *now_; (void)c;     Value p_113236 = c[0]; Value t_113237 = c[1]; Value q3_113238 = c[2]; 
bool away3_113239 = (equal(get(q3_113238, NM(1063), SITE(186205)), TX(15023)) && less(({ const Value t281245[] = {q3_113238, t_113237}; call(G.now3_5972, undefined, t281245, uint32_t(2)); }), Value(0.4), 1)); Value b_113240 = add(({ const Value t281246[] = {q3_113238, Value(1.9)}; call(G.pit2_5970, undefined, t281246, uint32_t(2)); }), Value(0.06));
if (away3_113239) {
(void)({ const Value t281247 = p_113236; ({ const Value t281248[] = {Value(0.1), Value(((num(get(q3_113238, NM(221), SITE(186206))) * 0.3) - 0.04)), Value(function(w21566, "", 1, {}, 2))}; invoke(t281247, NM(458), SITE(186207), t281248, uint32_t(3)); }); });
}
(void)f6342(p_113236, TX(2528), (away3_113239 ? 0.74 : 0.4), b_113240, 1.9, made(SHAPE(2910), {t_113237, TX(2186), Value((away3_113239 ? (-1.0) : 1.0)), Value(((({ Value t281252 = ({ Value t281250; t281250 = ({ const Value t281251 = get(q3_113238, NM(486), SITE(186208)); if (t281251.none()) goto L281249; get(t281251, NM(2080), SITE(186209)); }); L281249: t281250; }); !equal(t281252, ({ 0.0; undefined; })); }) && !away3_113239) ? 0.06 : 0.0)), ({ const Value t281253 = q3_113238; ({ const Value t281254[] = {TX(2528), t_113237}; invoke(t281253, NM(2357), SITE(186210), t281254, uint32_t(2)); }); }), (truthy(get(q3_113238, NM(1063), SITE(186211))) ? TX(2) : TX(4719)), (away3_113239 ? TX(2) : (((Jmod(num(t_113237), 9.0) > 6.6) && (Jmod(num(t_113237), 9.0) < 7.4)) ? TX(4700) : TX(2))), Value((!truthy(get(q3_113238, NM(1063), SITE(186212))) && !truthy(get(q3_113238, NM(553), SITE(186213))))), Value(0.4)}));
return undefined;
}
// function 177981
Value w21594(const Call& c) { Globals& G = *now_; (void)c;     Value p_113331 = c[0]; Value w_113332 = c[1]; Value h4_113333 = c[2]; Value q3_113334 = c[3]; 
(void)({ const Value t281503[] = {p_113331, Value((-0.1)), add(w_113332, Value(0.2)), add(h4_113333, Value(0.2)), TX(18134), TX(820), Value(0.13), Value(0.28)}; call(G.block6_5890, undefined, t281503, uint32_t(8)); });
if (equal(get(q3_113334, NM(1063), SITE(186323)), TX(14496))) {
{
(void)({ const Value t281504 = p_113331; ({ const Value t281505[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_113333) * 0.24))}), listed({Value(1.12), Value((num(h4_113333) * 0.4))}), listed({Value(1.3), Value((num(h4_113333) * 0.62))}), listed({Value(1.46), Value((num(h4_113333) * 0.66))}), listed({Value(2.0), Value((num(h4_113333) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t281506 = p_113331; ({ const Value t281507[] = {Value(1.0), Value((num(h4_113333) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18135)}), listed({Value(1.0), TX(18136)})}; invoke(t281506, NM(266), SITE(186324), t281507, uint32_t(6)); }); }), G.INK22_5923, Value(0.012)}; invoke(t281504, NM(254), SITE(186325), t281505, uint32_t(4)); }); });
for (Walk t281508(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t281508.next();) { const Value t281509 = listOf(t281508.now()); Value x_113335 = element(t281509, 0.0); Value y_113336 = element(t281509, 1.0); Value u_113337 = element(t281509, 2.0); Value v_113338 = element(t281509, 3.0);
{
(void)({ const Value t281510 = p_113331; ({ const Value t281511[] = {listed({listed({x_113335, Value((num(h4_113333) * num(y_113336)))}), listed({add(x_113335, Value(0.035)), Value((num(h4_113333) * num(y_113336)))}), listed({add(u_113337, Value(0.1)), Value((num(h4_113333) * num(v_113338)))}), listed({u_113337, Value((num(h4_113333) * num(v_113338)))})}), TX(18137), Value(0.0)}; invoke(t281510, NM(254), SITE(186326), t281511, uint32_t(3)); }); });
(void)({ const Value t281512 = p_113331; ({ const Value t281513[] = {listed({x_113335, Value((num(h4_113333) * num(y_113336))), u_113337, Value((num(h4_113333) * num(v_113338)))}), TX(18138), Value(0.006)}; invoke(t281512, NM(204), SITE(186327), t281513, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t281514 = p_113331; ({ const Value t281515[] = {listed({listed({Value(1.08), Value((num(h4_113333) * 0.1))}), listed({Value(2.0), Value((num(h4_113333) * 0.1))}), listed({Value(2.0), Value((num(h4_113333) * 0.62))}), listed({Value(1.3), Value((num(h4_113333) * 0.62))})}), ({ const Value t281516 = p_113331; ({ const Value t281517[] = {Value(1.0), Value(0.0), Value(2.0), h4_113333, listed({Value(0.0), TX(18139)}), listed({Value(1.0), TX(18129)})}; invoke(t281516, NM(266), SITE(186328), t281517, uint32_t(6)); }); }), G.INK22_5923, Value(0.008)}; invoke(t281514, NM(254), SITE(186329), t281515, uint32_t(4)); }); });
(void)({ const Value t281518 = p_113331; ({ const Value t281519[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_113333) * 0.2)), TX(18124), G.INK22_5923, Value(0.02)}; invoke(t281518, NM(158), SITE(186330), t281519, uint32_t(7)); }); });
(void)({ const Value t281520 = p_113331; ({ const Value t281521[] = {TX(17832), Value(1.58), Value((num(h4_113333) * 0.3)), Value(0.17), TX(18140), TX(11), Value(500.0)}; invoke(t281520, NM(153), SITE(186331), t281521, uint32_t(7)); }); });
}
}
return undefined;
}
// what 178246
Value w21654(const Call& c) { Globals& G = *now_; (void)c;   const bool chain2_113518 = truthy(c.fn->held_()[0]);  Value p2_113520 = c[0]; Value h4_113521 = c[1]; 
if (chain2_113518) {
{ double i_113522 = 0.0;
for (; (i_113522 < 9.0); (i_113522 = (i_113522 + 1.0))) {
(void)({ const Value t281946 = p2_113520; ({ const Value t281947[] = {({ Value t281949 = add(element(h4_113521, 0.0), Value(0.09)); add(t281949, Value((0.04 * num(({ const Value t281948[] = {Value((i_113522 * 2.4))}; call(G.sin11_5926, undefined, t281948, uint32_t(1)); }))))); }), Value(({ double t281950 = (num(element(h4_113521, 1.0)) - 0.02); (t281950 - (i_113522 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4232), Value(0.009)}; invoke(t281946, NM(247), SITE(186538), t281947, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t281951 = p2_113520; ({ const Value t281952[] = {listed({listed({add(element(h4_113521, 0.0), Value(0.1)), add(element(h4_113521, 1.0), Value(0.06))}), listed({add(element(h4_113521, 0.0), Value(0.12)), Value((-0.95))})}), TX(18197), Value(0.024)}; invoke(t281951, NM(285), SITE(186539), t281952, uint32_t(3)); }); });
(void)({ const Value t281953 = p2_113520; ({ const Value t281954[] = {add(element(h4_113521, 0.0), Value(0.06)), add(element(h4_113521, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.032)}; invoke(t281953, NM(196), SITE(186540), t281954, uint32_t(7)); }); });
(void)({ const Value t281955 = p2_113520; ({ const Value t281956[] = {add(element(h4_113521, 0.0), Value(0.06)), add(element(h4_113521, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18197), Value(0.022)}; invoke(t281955, NM(196), SITE(186541), t281956, uint32_t(7)); }); });
}
}
return undefined;
}
// done 179077
Value w21804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113906 = c[0]; Value k_113907 = c[1]; 
{ try {
(void)({ const Value t283138 = ({ const Value t283137[] = {get(self, NM(78), SITE(187475)), TX(7015), id_113906, k_113907}; call(G.act2_7381, undefined, t283137, uint32_t(4)); }); set(self, NM(78), t283138, SITE(187476)); t283138; });
(void)({ const Value t283139 = self; invoke(t283139, NM(35), SITE(187477), nullptr, uint32_t(0)); });
}
 catch (Thrown& t283136) { (void)t283136; Value e_113908 = t283136.v;
(void)({ const Value t283140 = get(e_113908, NM(2667), SITE(187478)); set(self, NM(1552), t283140, SITE(187479)); t283140; });
} }
return undefined;
}
// function 179192
Value w21819(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113928 = c[0]; 
return Value(equal(get(l_113928, NM(50), SITE(187661)), Value(id_113924)));
}
// function 179447
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113997 = c[0]; 
return Value((less(get(get(c2_113997, NM(1755), SITE(188134)), NM(12), SITE(188135)), Value(40.0), 1) && equal(get(({ Value t283690 = G.CARS4_5070; element(t283690, get(c2_113997, NM(141), SITE(188136))); }), NM(57), SITE(188137)), TX(2596))));
}
// steps_ 179479
Value w21867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114027 = c[0]; 
return glue({TX(18385), ({ const Value t283772[] = {get(g_114027, NM(82), SITE(188212))}; call(G.h3_5999, undefined, t283772, uint32_t(1)); }), TX(18386), ({ const Value t283775 = ({ const Value t283773 = get(g_114027, NM(789), SITE(188213)); ({ const Value t283774[] = {Value(function(w21868, "", 1, {}, 2))}; invoke(t283773, NM(16), SITE(188214), t283774, uint32_t(1)); }); }); ({ const Value t283776[] = {TX(2)}; invoke(t283775, NM(17), SITE(188215), t283776, uint32_t(1)); }); }), TX(18387)});
}
// function 179518
Value w21886(const Call& c) { (void)c;   const Value car3_114066 = c.fn->held_()[0];  Value c2_114076 = c[0]; 
return Value(!equal(c2_114076, car3_114066));
}
// function 179690
Value w21977(const Call& c) { (void)c;     Value f3_114275 = c[0]; 
return Value(!equal(element(f3_114275, 0.0), TX(3723)));
}
// function 180234
Value w22046(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_114375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_114376 = c[0]; Value i_114377 = c[1]; 
if ((Jmod(num(i_114377), 2.0) == 0.0)) {
(void)({ const Value t284932 = G.rum_6355; ({ const Value t284933[] = {Value(Jmax(50.0, num(q2_114376))), Value(0.75), Value(0.6), at15_114375->v}; invoke(t284932, NM(1002), SITE(189375), t284933, uint32_t(4)); }); });
}
(void)(at15_114375->v = add(at15_114375->v, q2_114376));
return undefined;
}
// function 180469
Value w22055(const Call& c) { (void)c;      
return f6395(true);
}
// function 180797
Value w22084(const Call& c) { Globals& G = *now_; (void)c;     Value e_114452 = c[0]; 
if (truthy(({ const Value t285402 = G.owed_6109; !truthy(t285402) ? t285402 : ({ const Value t285400 = G.owed_6109; ({ const Value t285401[] = {get(e_114452, NM(3658), SITE(189786))}; invoke(t285400, NM(2414), SITE(189787), t285401, uint32_t(1)); }); }); }))) {
(void)(G.owed_6109 = null);
} else {
if (truthy(({ const Value t285408 = ({ const Value t285405 = G.given2_6110; !truthy(t285405) ? t285405 : ({ const Value t285403 = G.given2_6110; ({ const Value t285404[] = {get(e_114452, NM(3658), SITE(189788))}; invoke(t285403, NM(2414), SITE(189789), t285404, uint32_t(1)); }); }); }); !truthy(t285408) ? t285408 : Value((({ Value t285407 = ({ const Value t285406 = global(NM(576), SITE(189790)); invoke(t285406, NM(577), SITE(189791), nullptr, uint32_t(0)); }); (num(t285407) - num(G.givenAt_6111)); }) < 500.0)); }))) {
{
(void)(G.given2_6110 = null);
(void)({ const Value t285409 = e_114452; invoke(t285409, NM(2424), SITE(189792), nullptr, uint32_t(0)); });
(void)({ const Value t285410 = e_114452; invoke(t285410, NM(3682), SITE(189793), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t285419 = ({ const Value t285413 = get(G.eaten_6106, NM(198), SITE(189794)); !truthy(t285413) ? t285413 : ({ const Value t285411 = get(e_114452, NM(3658), SITE(189795)); ({ const Value t285412[] = {TX(18681)}; invoke(t285411, NM(3659), SITE(189796), t285412, uint32_t(1)); }); }); }); !truthy(t285419) ? t285419 : (({ Value t285418 = get(e_114452, NM(2425), SITE(189801)); equal(t285418, ({ 0.0; undefined; })); }) ? Value((({ Value t285415 = ({ const Value t285414 = global(NM(576), SITE(189797)); invoke(t285414, NM(577), SITE(189798), nullptr, uint32_t(0)); }); (num(t285415) - num(G.upAt_6112)); }) < 400.0)) : ({ const Value t285416 = G.eaten_6106; ({ const Value t285417[] = {get(e_114452, NM(2425), SITE(189799))}; invoke(t285416, NM(58), SITE(189800), t285417, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t285420 = G.eaten_6106; invoke(t285420, NM(199), SITE(189802), nullptr, uint32_t(0)); });
(void)({ const Value t285421 = e_114452; invoke(t285421, NM(2424), SITE(189803), nullptr, uint32_t(0)); });
(void)({ const Value t285422 = e_114452; invoke(t285422, NM(3682), SITE(189804), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// upDown 180844
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285452 = true; set(G.S36_6039, NM(1785), Value(t285452), SITE(189848)); t285452; });
(void)(G.footOnly_6118 = ({ const Value t285453 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285453) ? t285453 : call(G.starts_6120, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285454 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285454) ? t285454 : Value(less(get(get(G.host3_6020, NM(577), SITE(189849)), NM(38), SITE(189850)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6121 = 1.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
Value t_114461 = get(G.host3_6020, NM(577), SITE(189851));
(void)({ const Value t285455[] = {G.inT_6119}; call(global(NM(1250), SITE(189852)), undefined, t285455, uint32_t(1)); });
if (((((equal(get(t_114461, NM(38), SITE(189853)), Value(0.0)) && !truthy(get(t_114461, NM(2456), SITE(189854)))) && less(get(t_114461, NM(2391), SITE(189855)), Value(0.0), 1)) && (std::fabs(num(get(t_114461, NM(1907), SITE(189856)))) < 3.0)) && !less(get(t_114461, NM(1820), SITE(189857)), Value(1.0), 1))) {
(void)(G.inT_6119 = ({ const Value t285456[] = {Value(function(w22092, "", 0, {}, 2)), Value(130.0)}; call(global(NM(579), SITE(189858)), undefined, t285456, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t285457 = G.host3_6020; ({ const Value t285458[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285457, NM(2387), SITE(189859), t285458, uint32_t(2)); }); });
}
return undefined;
}
// function 181219
Value w22159(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285730 = G.tour_6330; ({ const Value t285731[] = {TX(1847), Value(({ Value t285732 = add(get(get(G.tour_6330, NM(200), SITE(190112)), NM(79), SITE(190113)), Value(1.0)); Jmod(num(t285732), num(lengthOf(G.LANDS6_4965, SITE(190114)))); }))}; invoke(t285730, NM(477), SITE(190115), t285731, uint32_t(2)); }); });
(void)({ const Value t285733 = G.tour_6330; invoke(t285733, NM(399), SITE(190116), nullptr, uint32_t(0)); });
(void)call(G.homeland_6205, undefined, nullptr, uint32_t(0));
(void)({ const Value t285734[] = {({ Value t285737 = add(({ Value t285735 = G.LANDS6_4965; element(t285735, get(get(G.tour_6330, NM(200), SITE(190117)), NM(79), SITE(190118))); }), TX(2834)); add(t285737, ({ Value t285736 = G.LINES6_4966; element(t285736, get(get(G.tour_6330, NM(200), SITE(190119)), NM(79), SITE(190120))); })); }), TX(2), Value(4000.0)}; call(G.say4_7562, undefined, t285734, uint32_t(3)); });
if (equal(G.sheet9_6243, TX(2859))) {
(void)f6419(TX(2859), Value(true));
}
return undefined;
}
// spellOut 181435
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114535 = c[0]; 
if ((equal(get(G.HUD_66, NM(249), SITE(190296)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(190297)), Value(2.0)))) {
(void)({ const Value t285897[] = {s2_114535, TX(2), Value(1600.0)}; call(G.say4_7562, undefined, t285897, uint32_t(3)); });
}
return undefined;
}
// function 181684
Value w22270(const Call& c) { Globals& G = *now_; (void)c;     Value k_114660 = c[0]; 
return Value((!truthy(({ const Value t286238 = listed({TX(4898), TX(60), TX(840), TX(15088)}); ({ const Value t286239[] = {k_114660}; invoke(t286238, NM(306), SITE(190575), t286239, uint32_t(1)); }); })) && !(equal(k_114660, TX(381)) && !equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// main 181834
Value w22331(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286624 = 0.0; set(G.S36_6039, NM(449), Value(t286624), SITE(190890)); t286624; });
(void)({ const Value t286625 = G.RESET_6315; invoke(t286625, NM(2396), SITE(190891), nullptr, uint32_t(0)); });
(void)({ const double t286626 = 2.0; set(G.S36_6039, NM(363), Value(t286626), SITE(190892)); t286626; });
(void)({ const Value t286627[] = {made(SHAPE(2985), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6308, undefined, t286627, uint32_t(1)); });
(void)({ const Value t286628[] = {made(SHAPE(2986), {({ Obj* t286629 = object(4); copyInto(t286629, get(G.S36_6039, NM(585), SITE(190893))); t286629->put(NM(1009), Value(0.0)); t286629->put(NM(4183), Value(0.0)); t286629->put(NM(4182), Value(0.0)); Value{t286629}; }), ({ Obj* t286630 = object(2); copyInto(t286630, get(G.S36_6039, NM(2427), SITE(190894))); copyInto(t286630, ({ const Value t286631[] = {G.CONTROLS_6037, G.ELSE2_6313}; call(G.only_6314, undefined, t286631, uint32_t(2)); })); Value{t286630}; })})}; call(G.put6_6308, undefined, t286628, uint32_t(1)); });
for (Walk t286632(listed({TX(14346), TX(14344), TX(1847), TX(14351)})); t286632.next();) { Value k_114751 = t286632.now();
(void)({ const Value t286633 = G.tour_6330; ({ const Value t286634[] = {k_114751, element(G.TOUR_4963, k_114751)}; invoke(t286633, NM(477), SITE(190895), t286634, uint32_t(2)); }); });
}
(void)({ const Value t286635 = G.tour_6330; invoke(t286635, NM(399), SITE(190896), nullptr, uint32_t(0)); });
(void)f6382();
(void)f6374(undefined);
(void)f6418();
return undefined;
}
// site 182411
Value w22414(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(1810), SITE(191297));
}
// hold3 182533
Value w22452(const Call& c) { (void)c;     Value down5_114858 = c[0]; Value up6_114859 = c[1]; 
return made(SHAPE(2992), {down5_114858, up6_114859});
}
// function 183527
Value w22534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287578 = G.tour_6330; invoke(t287578, NM(538), SITE(191736), nullptr, uint32_t(0)); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f38, "townfolk.js:32 h4"},
{(const void*)w48, "townfolk.js:50 function"},
{(const void*)w155, "germanykit.js:21 gable"},
{(const void*)w230, "germanchurches.js:51 function"},
{(const void*)w304, "germanyland.js:119 function"},
{(const void*)w361, "road.js:142 function"},
{(const void*)f463, "road.js:206 inside12"},
{(const void*)f511, "edgelight.js:5 crest"},
{(const void*)w612, "carart.js:1297 function"},
{(const void*)f619, "carart.js:1301 of3"},
{(const void*)f676, "carart.js:1444 metal_"},
{(const void*)w727, "roadcars.js:151 function"},
{(const void*)f731, "roaddrivers.js:69 manners"},
{(const void*)f904, "fauna.js:174 tail3"},
{(const void*)w1030, "stationroom.js:97 function"},
{(const void*)w1095, "roadstop.js:193 function"},
{(const void*)w1121, "restplace.js:43 function"},
{(const void*)w1181, "stationlocal.js:62 function"},
{(const void*)g1418, "stationwild.js:39 function"}, {(const void*)w1418, "stationwild.js:39 function"},
{(const void*)g1441, "stationwild.js:53 function"}, {(const void*)w1441, "stationwild.js:53 function"},
{(const void*)g1495, "stationwild.js:65 function"}, {(const void*)w1495, "stationwild.js:65 function"},
{(const void*)f1763, "africabeasts.js:98 trunk3"},
{(const void*)f1769, "africabeasts.js:103 limb6"},
{(const void*)f1786, "blobs.js:3 inPool"},
{(const void*)f1815, "clouds.js:100 small11"},
{(const void*)f1847, "weather.js:253 f3"},
{(const void*)w1875, "shopwrecks.js:36 function"},
{(const void*)w1932, "roaddust.js:10 verge2"},
{(const void*)f1935, "roadpaint.js:16 far7"}, {(const void*)w1935, "roadpaint.js:16 far7"},
{(const void*)f1975, "roadpaint.js:63 solid3"},
{(const void*)w2030, "roadpaint.js:95 function"},
{(const void*)f2034, "roadpaint.js:102 one9"},
{(const void*)w2149, "roadview.js:420 function"},
{(const void*)w2161, "roadview.js:440 function"},
{(const void*)f2324, "roadview.js:749 ride6"}, {(const void*)w2324, "roadview.js:749 ride6"},
{(const void*)f2340, "roadview.js:769 lobe2"},
{(const void*)w2566, "nevadaview.js:113 function"},
{(const void*)w2644, "nevadaland.js:108 function"},
{(const void*)f2678, "nevadaland.js:169 r"},
{(const void*)w2680, "nevadaland.js:169 function"},
{(const void*)f2833, "africamarket.js:63 dark5"},
{(const void*)f2956, "asiaplaces.js:86 tiled"},
{(const void*)f2988, "africaplaces.js:35 at15"},
{(const void*)w3122, "floridaplaces.js:107 function"},
{(const void*)w3146, "grains.js:13 function"},
{(const void*)w3241, "mooncity.js:97 function"},
{(const void*)f3329, "mooncity.js:186 molten"},
{(const void*)f3392, "moonsky.js:24 due"},
{(const void*)f3479, "dreamview.js:38 r"},
{(const void*)w3554, "japankit.js:170 function"},
{(const void*)f3622, "japantokyo.js:142 oldshop_"}, {(const void*)w3622, "japantokyo.js:142 oldshop_"},
{(const void*)w3645, "japantokyo.js:175 function"},
{(const void*)f3667, "japantokyo.js:214 bed2"},
{(const void*)w3698, "japantowns.js:23 function"},
{(const void*)w3789, "japancars.js:29 function"},
{(const void*)f3801, "coarse.js:13 h4"},
{(const void*)f3901, "bridges.js:43 mid5"},
{(const void*)f3916, "bridges.js:54 away3"},
{(const void*)w3942, "earth.js:72 function"},
{(const void*)f3992, "earth.js:98 share9"}, {(const void*)w3992, "earth.js:98 share9"},
{(const void*)f4051, "gallery.js:19 W9"},
{(const void*)f4070, "portal.js:53 pt"},
{(const void*)f4089, "borewall.js:28 V5"},
{(const void*)w4095, "borewall.js:37 function"},
{(const void*)f4163, "sites.js:335 oo"},
{(const void*)f4209, "canyon.js:15 below3"},
{(const void*)f4230, "stop.js:18 near13"},
{(const void*)w4379, "form3.js:173 function"},
{(const void*)f4468, "lineup.js:41 crew"},
{(const void*)w4495, "storypeople.js:37 function"},
{(const void*)f4519, "meet.js:39 under14"},
{(const void*)w4524, "meet.js:42 function"},
{(const void*)f4552, "meet.js:91 wall3"}, {(const void*)w4552, "meet.js:91 wall3"},
{(const void*)f4591, "lines.js:17 up6"},
{(const void*)w4670, "skin.js:15 function"},
{(const void*)w4721, "solid.js:12 function"},
{(const void*)w4775, "solid.js:62 function"},
{(const void*)w4834, "solid.js:84 function"},
{(const void*)w4925, "traffic.js:150 function"},
{(const void*)w4976, "out.js:83 function"},
{(const void*)w5034, "rear.js:61 function"},
{(const void*)w5043, "sides.js:10 function"},
{(const void*)w5168, "builder.js:28 function"},
{(const void*)w5201, "builder.js:117 function"},
{(const void*)f5215, "builder.js:14 here3"},
{(const void*)w5330, "career.js:73 function"},
{(const void*)w5571, "career.js:953 view9"},
{(const void*)w5749, "shopollie.js:72 function"},
{(const void*)w5771, "shopollie.js:131 function"},
{(const void*)w5818, "shopdrive.js:40 function"},
{(const void*)w5889, "shophome.js:68 function"},
{(const void*)w5894, "shophome.js:71 function"},
{(const void*)w5909, "shophome.js:116 function"},
{(const void*)w6043, "shopshed.js:263 function"},
{(const void*)f6168, "shopacts.js:80 blower"}, {(const void*)w6168, "shopacts.js:80 blower"},
{(const void*)w6225, "shoplife.js:73 function"},
{(const void*)f6386, "main.js:98 endTrial"},
{(const void*)w6400, "main.js:189 function"},
{(const void*)w6500, "flat.js:2 watch"},
{(const void*)w6506, "draw.js:18 step"},
{(const void*)w6586, "draw.js:221 glare"},
{(const void*)w6978, "dials.js:191 function"},
{(const void*)w6984, "dials.js:204 max"},
{(const void*)w7013, "dials.js:288 pos"},
{(const void*)w7058, "dials.js:381 low"},
{(const void*)w7096, "dials.js:421 pos"},
{(const void*)w7174, "dials.js:592 alarms"},
{(const void*)w7193, "clocks.js:18 v"},
{(const void*)w7288, "clocks.js:269 function"},
{(const void*)w7356, "report.js:42 function"},
{(const void*)w7362, "beat.js:6 now"},
{(const void*)w7383, "ready.js:28 constructor"},
{(const void*)w7420, "motion.js:38 zero"},
{(const void*)w7430, "motion.js:85 road"},
{(const void*)w7437, "motion.js:104 soft"},
{(const void*)w7476, "peoples.js:42 pickOf"},
{(const void*)w7479, "peoples.js:48 own2"},
{(const void*)w7489, "built.js:21 function"},
{(const void*)w7525, "many.js:4 words"},
{(const void*)w7811, "germanystation.js:17 shine"},
{(const void*)w7905, "alpsview.js:78 skislope"},
{(const void*)w7939, "alpsview.js:136 fountain"},
{(const void*)w7942, "alpsview.js:138 haydry"},
{(const void*)w8040, "germanysights.js:123 spa"},
{(const void*)w8111, "germanyland.js:63 function"},
{(const void*)w8587, "roadfast.js:77 function"},
{(const void*)f8617, "roadclose.js:56 calm2"}, {(const void*)w8617, "roadclose.js:56 calm2"},
{(const void*)w8733, "roadhand.js:136 function"},
{(const void*)w8758, "traffic.js:21 push"},
{(const void*)w8853, "figure.js:30 yawn"},
{(const void*)w8979, "fauna.js:114 function"},
{(const void*)w9011, "roadbeasts.js:31 function"},
{(const void*)w9022, "nature.js:6 knee"},
{(const void*)w9092, "roadyard.js:66 function"},
{(const void*)w9141, "stationkinds.js:22 top"},
{(const void*)w9177, "stationkinds.js:152 reedy"},
{(const void*)g9328, "stationplays.js:80 function"}, {(const void*)w9328, "stationplays.js:80 function"},
{(const void*)g9335, "stationplays.js:85 function"}, {(const void*)w9335, "stationplays.js:85 function"},
{(const void*)g9341, "stationplays.js:89 function"}, {(const void*)w9341, "stationplays.js:89 function"},
{(const void*)g9342, "stationplays.js:89 function"}, {(const void*)w9342, "stationplays.js:89 function"},
{(const void*)w9496, "stationlife.js:125 function"},
{(const void*)f9559, "stationlife.js:201 deep4"},
{(const void*)w9714, "roadherd.js:58 word"},
{(const void*)w9806, "roadage.js:53 function"},
{(const void*)w9812, "roadage.js:56 section"},
{(const void*)w9825, "roadage.js:76 function"},
{(const void*)w9839, "roadage.js:90 free4"},
{(const void*)w9878, "roadage.js:146 bite"},
{(const void*)w9934, "cloudpaint.js:120 function"},
{(const void*)w9947, "cloudpaint.js:153 function"},
{(const void*)w9963, "cloudpaint.js:175 function"},
{(const void*)w10018, "weather.js:84 pick"},
{(const void*)f10021, "weather.js:87 add10"},
{(const void*)w10034, "weather.js:130 low9"},
{(const void*)w10132, "wild.js:139 hitch"},
{(const void*)w10161, "weatherview.js:62 dress"},
{(const void*)w10256, "shopthings.js:86 function"},
{(const void*)w10396, "roaddust.js:50 haze"},
{(const void*)w10460, "stills.js:12 kept4"},
{(const void*)w10542, "roadview.js:187 airOf"},
{(const void*)w10546, "alpssights.js:7 afloat2"},
{(const void*)w10615, "alpsvillage.js:6 r"},
{(const void*)w10617, "alpsvillage.js:7 out3"},
{(const void*)w10706, "alpsland.js:70 engadin"},
{(const void*)w10799, "alps.js:4 cold"},
{(const void*)w10835, "nevadaview.js:9 function"},
{(const void*)w10928, "nevadaview.js:249 straight"},
{(const void*)w10957, "nevadaview.js:277 function"},
{(const void*)w10958, "nevadaview.js:277 function"},
{(const void*)w11017, "nevadaland.js:26 function"},
{(const void*)w11044, "nevadaland.js:106 LIT3"},
{(const void*)w11061, "nevadaland.js:148 function"},
{(const void*)w11065, "nevadaland.js:155 atSign"},
{(const void*)w11069, "nevadaregions.js:6 day4"},
{(const void*)w11077, "nevadaregions.js:7 regions5"},
{(const void*)w11118, "lap.js:11 broad"},
{(const void*)w11235, "nevadasights.js:133 openpit"},
{(const void*)w11242, "nevadasights.js:137 minetown"},
{(const void*)w11333, "nevadalittles.js:86 mascots"},
{(const void*)w11344, "nevadalittles.js:99 golfcart"},
{(const void*)w11371, "nevadalittles.js:129 chipmunk"},
{(const void*)w11380, "nevadalittles.js:138 convoy"},
{(const void*)w11647, "africalittles.js:65 maizewomen"},
{(const void*)w11681, "africalittles.js:95 nestpole"},
{(const void*)w11695, "africaview.js:13 flatWater"},
{(const void*)w11817, "africamarket.js:5 function"},
{(const void*)w11837, "africamarket.js:21 function"},
{(const void*)w11926, "asiaview.js:51 reed2"},
{(const void*)f11985, "asiaview.js:244 tw"},
{(const void*)w11995, "asiaview.js:277 junk"},
{(const void*)w12046, "asiaview.js:353 waterlights"},
{(const void*)w12105, "asiaplaces.js:161 function"},
{(const void*)w12152, "asiaplaces.js:208 function"},
{(const void*)w12154, "asiaplaces.js:212 nightmarket"},
{(const void*)w12190, "africaplaces.js:7 P02"},
{(const void*)f12213, "africaplaces.js:94 band7"},
{(const void*)w12249, "africaplaces.js:156 function"},
{(const void*)w12259, "africaplaces.js:166 function"},
{(const void*)w12280, "africaplaces.js:190 woolstore"},
{(const void*)w12288, "africaplaces.js:205 grapepickers"},
{(const void*)w12416, "asiabazaar.js:34 function"},
{(const void*)w12514, "floridaview.js:13 function"},
{(const void*)w12522, "floridaview.js:23 liveoak"},
{(const void*)w12665, "floridaview.js:271 gatoreyes"},
{(const void*)w12670, "floridaview.js:277 gatorfloat"},
{(const void*)f12699, "floridaview.js:354 mat5"},
{(const void*)w12755, "floridaplaces.js:165 teatro"},
{(const void*)w12811, "floridaplaces.js:220 canefire"},
{(const void*)w13032, "moonstamp.js:15 area"},
{(const void*)f13047, "moonstamp.js:54 r"},
{(const void*)w13059, "moonstamp.js:64 stack"},
{(const void*)w13253, "moonsky.js:62 lamp6"},
{(const void*)w13288, "moonlockview.js:73 quad"},
{(const void*)w13316, "moonsights.js:18 cliffhomes"},
{(const void*)w13414, "dreamview.js:128 drillhole"},
{(const void*)w13485, "japankit.js:21 function"},
{(const void*)w13522, "japankit.js:98 function"},
{(const void*)w13524, "japankit.js:99 susuki"},
{(const void*)w13605, "japantowns.js:10 komainu"},
{(const void*)w13695, "japanplaces.js:79 function"},
{(const void*)w13929, "track.js:11 grow"},
{(const void*)w14036, "earth.js:50 G_"},
{(const void*)f14080, "roofs.js:68 lead"},
{(const void*)w14115, "rails.js:9 constructor"},
{(const void*)w14181, "sites.js:19 constructor"},
{(const void*)w14380, "backs.js:9 africa"},
{(const void*)f14535, "moon.js:127 half6"},
{(const void*)w14736, "houses.js:6 recolour"},
{(const void*)w14775, "lineup.js:34 step"},
{(const void*)f15002, "scene.js:224 open11"},
{(const void*)w15248, "pen.js:36 function"},
{(const void*)w15329, "traffic.js:128 lid"},
{(const void*)w15438, "traffic.js:316 nose"},
{(const void*)w15454, "traffic.js:356 back"},
{(const void*)w15501, "traffic.js:442 ustape"},
{(const void*)f15618, "traffic.js:643 g"},
{(const void*)w15734, "young.js:5 once2"},
{(const void*)w15739, "young.js:7 curve3"},
{(const void*)w15871, "street.js:145 bonnet"},
{(const void*)w15935, "icons.js:26 knob"},
{(const void*)w15969, "icons.js:402 front"},
{(const void*)w16074, "cars2.js:162 function"},
{(const void*)w16104, "groupc.js:3 top2"},
{(const void*)w16117, "groupc.js:36 front"},
{(const void*)w16146, "hoods.js:23 box8"},
{(const void*)w16149, "hoods.js:28 two7"},
{(const void*)w16199, "hoods.js:98 draw"},
{(const void*)w16244, "out.js:29 function"},
{(const void*)w16252, "out.js:40 function"},
{(const void*)w16343, "ride.js:1 Ride"},
{(const void*)w16464, "others.js:18 shows2"},
{(const void*)w16514, "rear.js:30 glassOf"},
{(const void*)w16533, "view.js:5 unit2"},
{(const void*)w16604, "view.js:99 run"},
{(const void*)w16625, "view.js:162 lamps_"},
{(const void*)w16642, "room.js:9 mix11"},
{(const void*)w16663, "room.js:33 round"},
{(const void*)w16794, "cab.js:26 squat"},
{(const void*)w16834, "glass.js:3 css7"},
{(const void*)w16860, "heat.js:8 constructor"},
{(const void*)w16873, "scene.js:87 function"},
{(const void*)w16953, "scene.js:345 riderFlies"},
{(const void*)w17216, "profile.js:11 list"},
{(const void*)w17316, "crowd.js:67 function"},
{(const void*)w17340, "crowd.js:195 chatter"},
{(const void*)w17373, "crowd.js:250 function"},
{(const void*)w17402, "crowd.js:293 beds"},
{(const void*)w17412, "surroundlife.js:9 mild"},
{(const void*)w17503, "surroundlife.js:104 function"},
{(const void*)w17504, "surroundlife.js:105 function"},
{(const void*)w17515, "surroundlife.js:117 function"},
{(const void*)w17565, "surroundlife.js:170 function"},
{(const void*)w17629, "surroundlife.js:211 function"},
{(const void*)w17726, "surround.js:129 function"},
{(const void*)w17772, "surround.js:165 function"},
{(const void*)w17800, "surround.js:212 takes"},
{(const void*)w17843, "surround.js:263 do"},
{(const void*)w17942, "station.js:177 ground"},
{(const void*)w17954, "station.js:207 function"},
{(const void*)w17977, "radio.js:28 constructor"},
{(const void*)w18100, "announcer.js:117 function"},
{(const void*)w18114, "stage.js:21 constructor"},
{(const void*)f18154, "stage.js:119 pts3"},
{(const void*)f18207, "venue.js:53 height"}, {(const void*)w18207, "venue.js:53 height"},
{(const void*)f18275, "venue.js:151 tone3"}, {(const void*)w18275, "venue.js:151 tone3"},
{(const void*)w18346, "roadfeel.js:7 constructor"},
{(const void*)w18423, "tour.js:169 wear"},
{(const void*)f18561, "hello.js:82 rail3"},
{(const void*)w18684, "story.js:128 lines"},
{(const void*)w18747, "story.js:249 none"},
{(const void*)w18805, "story.js:339 tease"},
{(const void*)w18836, "story.js:391 with"},
{(const void*)w18979, "career.js:221 bodyBill"},
{(const void*)w19056, "career.js:406 function"},
{(const void*)w19070, "career.js:410 sellerOf"},
{(const void*)w19089, "career.js:482 sitPay"},
{(const void*)w19374, "career.js:972 event"},
{(const void*)w19379, "career.js:993 function"},
{(const void*)w19402, "career.js:1006 function"},
{(const void*)w19426, "career.js:1016 function"},
{(const void*)w19476, "career.js:1047 function"},
{(const void*)w19509, "careerrun.js:11 startWord"},
{(const void*)w19560, "careerrun.js:114 function"},
{(const void*)w19635, "shopcar.js:33 function"},
{(const void*)w19728, "shopollie.js:1 weeks"},
{(const void*)w19799, "shopollie.js:105 function"},
{(const void*)w19962, "shopdrive.js:64 function"},
{(const void*)w19987, "shophome.js:12 function"},
{(const void*)w19992, "shophome.js:27 cold2"},
{(const void*)w20028, "shophome.js:89 function"},
{(const void*)w20053, "shophome.js:100 function"},
{(const void*)w20153, "shopshed.js:58 function"},
{(const void*)w20286, "shoplife.js:16 function"},
{(const void*)w20318, "shoplife.js:27 at"},
{(const void*)w20325, "shoplife.js:28 function"},
{(const void*)w20420, "shopvoice.js:29 tone2"},
{(const void*)w20479, "shopsound.js:51 function"},
{(const void*)w20495, "shop.js:22 function"},
{(const void*)w20540, "shop.js:64 S37"},
{(const void*)w20550, "shop.js:78 sat"},
{(const void*)w20631, "shopview.js:40 done"},
{(const void*)w20763, "firstplaces.js:12 function"},
{(const void*)w20764, "firstplaces.js:12 who2"},
{(const void*)w20777, "firstplaces.js:29 box"},
{(const void*)w20833, "firstplaces.js:124 function"},
{(const void*)w20860, "firstevening.js:26 function"},
{(const void*)w20892, "firstevening.js:76 function"},
{(const void*)w20993, "tin.js:45 skip"},
{(const void*)f21293, "weekcard.js:192 front6"}, {(const void*)w21293, "weekcard.js:192 front6"},
{(const void*)w21307, "weekcard.js:208 X"},
{(const void*)w21352, "storyart.js:43 window_2"},
{(const void*)w21381, "storyart.js:71 strip3"},
{(const void*)w21388, "storyart.js:79 function"},
{(const void*)w21565, "storyart.js:175 live"},
{(const void*)w21594, "storyart.js:188 function"},
{(const void*)w21654, "storyart.js:207 what"},
{(const void*)w21804, "careerview.js:71 done"},
{(const void*)w21819, "careerview.js:92 function"},
{(const void*)w21851, "careerview.js:140 function"},
{(const void*)w21867, "careerview.js:159 steps_"},
{(const void*)w21886, "careerview.js:180 function"},
{(const void*)w21977, "careerview.js:264 function"},
{(const void*)w22046, "main.js:123 function"},
{(const void*)w22055, "main.js:172 function"},
{(const void*)w22084, "main.js:242 function"},
{(const void*)w22091, "main.js:256 upDown"},
{(const void*)w22159, "main.js:300 function"},
{(const void*)w22194, "main.js:329 spellOut"},
{(const void*)w22270, "main.js:402 function"},
{(const void*)w22331, "main.js:448 main"},
{(const void*)w22414, "main.js:528 site"},
{(const void*)w22452, "main.js:548 hold3"},
{(const void*)w22534, "main.js:726 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
