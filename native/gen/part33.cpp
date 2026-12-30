#include "game.hpp"
// of3 9367
Value f49(Value l_7335, double e_7336, Value n3_7323, Value land_7322) { 
return element(l_7335, double(i32(({ Value t480 = f48(e_7336, n3_7323, land_7322); (num(t480) * num(lengthOf(l_7335, SITE(370)))); })) | i32(0.0)));
}
// light 9822
Value f74(Value cast2_7505, Value most_7506) { 
double k_7507 = Jmin(1.0, (num(most_7506) / num(get(cast2_7505, NM(58), SITE(522))))); double x_7508 = (num(get(cast2_7505, NM(7), SITE(523))) * k_7507); double z_7509 = (num(get(cast2_7505, NM(108), SITE(524))) * k_7507); double l_7510 = ({ const double t672 = Jhypot(x_7508, z_7509); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7508), Value(z_7509), Value(l_7510), Value(((-z_7509) / l_7510)), Value((x_7508 / l_7510)), Value(((Jround((std::atan2(x_7508, z_7509) * 20.0)) * 1000.0) + Jround((l_7510 * 4.0))))});
}
// function 10291
Value w113(const Call& c) { (void)c;   const Value t_7843 = c.fn->held_()[0]; const Value o_7840 = c.fn->held_()[1]; const Value m3_7841 = c.fn->held_()[2]; const Value e_7842 = c.fn->held_()[3];  Value i_7844 = c[0]; 
return Value(({ double t1100 = ({ double t1098 = ({ double t1095 = Jpow((1.0 - num(t_7843)), 2.0); (t1095 * num(element(o_7840, i_7844))); }); (t1098 + ({ double t1097 = ({ double t1096 = (2.0 * num(t_7843)); (t1096 * (1.0 - num(t_7843))); }); (t1097 * num(element(m3_7841, i_7844))); })); }); (t1100 + ({ double t1099 = (num(t_7843) * num(t_7843)); (t1099 * num(element(e_7842, i_7844))); })); }));
}
// function 10301
Value w115(const Call& c) { (void)c;   const Value t_7855 = c.fn->held_()[0]; const Value o_7851 = c.fn->held_()[1]; const Value m3_7852 = c.fn->held_()[2]; const Value q2_7853 = c.fn->held_()[3]; const Value z_7854 = c.fn->held_()[4];  Value i_7856 = c[0]; 
return Value(({ double t1122 = ({ double t1120 = ({ double t1117 = ({ double t1114 = Jpow((1.0 - num(t_7855)), 3.0); (t1114 * num(element(o_7851, i_7856))); }); (t1117 + ({ double t1116 = ({ double t1115 = (3.0 * num(t_7855)); (t1115 * Jpow((1.0 - num(t_7855)), 2.0)); }); (t1116 * num(element(m3_7852, i_7856))); })); }); (t1120 + ({ double t1119 = ({ double t1118 = ((3.0 * num(t_7855)) * num(t_7855)); (t1118 * (1.0 - num(t_7855))); }); (t1119 * num(element(q2_7853, i_7856))); })); }); (t1122 + ({ double t1121 = Jpow(num(t_7855), 3.0); (t1121 * num(element(z_7854, i_7856))); })); }));
}
// at14 11634
double f192(double b_8544, double H6_8529, double rise_8530, Value w_8526) { 
return ((b_8544 <= H6_8529) ? 0.0 : ((((b_8544 - H6_8529) / rise_8530) * num(w_8526)) / 2.0));
}
// fuelStop 19664
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10105 = c[0]; Value a2_10106 = c[1]; Value b_10107 = c[2]; Value dt_10108 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10109 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10110 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10111 = t5358; 
double v_10112 = (less(dt_10108, Value(0.0), 1) ? ((num(b_10107) - num(a2_10106)) / num(dt_10108)) : 0.0); Value hit2_10113 = ({ const Value t5361 = ({ const Value t5359 = world_10105; ({ const Value t5360[] = {Value((num(a2_10106) - num(get(G.FUEL_679, NM(519), SITE(3429))))), add(b_10107, get(G.FUEL_679, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10106}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10113)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10114 = ({ Value t5363 = get(hit2_10113, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_679, NM(519), SITE(3434)))); }); Value to_10115 = ({ Value t5364 = get(hit2_10113, NM(77), SITE(3435)); add(t5364, get(G.FUEL_679, NM(519), SITE(3436))); }); double left_10116 = (num(get(hit2_10113, NM(77), SITE(3437))) - num(b_10107)); bool still12_10117 = ((less(Value(std::fabs(v_10112)), get(G.FUEL_679, NM(523), SITE(3438)), 0) && less(b_10107, Value(from3_10114), 3)) && less(b_10107, to_10115, 2));
Value state4_10118 = (still12_10117 ? TX(204) : (less(b_10107, to_10115, 1) ? TX(203) : (less(b_10107, Value(from3_10114), 3) ? TX(26) : (less(Value(left_10116), get(G.FUEL_679, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10119 = 0.0;
if (still12_10117) {
(void)(litres_10119 = (truthy(ask2_10109) ? ((num(tank3_10111) / num(get(G.FUEL_679, NM(524), SITE(3440)))) * num(dt_10108)) : 0.0));
}
(void)(litres_10119 = Jmin(Jmax(0.0, num(room8_10110)), litres_10119));
return made(SHAPE(70), {state4_10118, Value(litres_10119), hit2_10113, Value(left_10116), Value(({ double t5365 = litres_10119; (t5365 * num(get(hit2_10113, NM(477), SITE(3441)))); })), Value(((v_10112 > 0.0) ? (Jmax(0.0, (num(to_10115) - num(b_10107))) / v_10112) : INFINITY))});
}
// kindOf2 20175
Value f470(Value k_10271, Value rear2_10272) { Globals& G = *now_; if (missing(rear2_10272)) rear2_10272 = TX(2); 
Value id_10273 = add(k_10271, rear2_10272);
Value q2_10274 = ({ const Value t5816 = G.kinds_728; ({ const Value t5817[] = {id_10273}; invoke(t5816, NM(176), SITE(3744), t5817, uint32_t(1)); }); });
if (!truthy(q2_10274)) {
{
Value p_10275 = (truthy(element(G.JOINT_726, k_10271)) ? ({ const Value t5818 = G.JOINT_726; const Value t5819 = element(t5818, k_10271); ({ const Value t5820[] = {({ const Value t5821 = rear2_10272; truthy(t5821) ? t5821 : TX(51); })}; call(t5819, t5818, t5820, uint32_t(1)); }); }) : listed({element(G.CARS_723, k_10271)})); Value nose_10276 = get(element(p_10275, 0.0), NM(532), SITE(3745)); Value back5_10277 = (truthy(element(p_10275, 1.0)) ? ({ Value t5822 = element(get(element(p_10275, 0.0), NM(436), SITE(3746)), 0.0); add(t5822, get(element(p_10275, 1.0), NM(533), SITE(3747))); }) : get(element(p_10275, 0.0), NM(533), SITE(3748)));
(void)({ const Value t5823 = G.kinds_728; ({ const Value t5824[] = {id_10273, (q2_10274 = made(SHAPE(76), {p_10275, Value((num(nose_10276) - num(back5_10277))), Value((num(add(nose_10276, back5_10277)) / 2.0)), ({ const Value t5825 = global(NM(14), SITE(3749)); ({ Arr* t5826 = array(1); spread(t5826, ({ const Value t5827 = p_10275; ({ const Value t5828[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5827, NM(16), SITE(3750), t5828, uint32_t(1)); }); })); const Value t5826r = invoke(t5825, NM(288), SITE(3751), t5826->a, uint32_t(t5826->n)); keep(t5826); t5826r; }); }), element(p_10275, 0.0)}))}; invoke(t5823, NM(179), SITE(3752), t5824, uint32_t(2)); }); });
}
}
return q2_10274;
}
// figure 25061
Value f523(Value c2_10808, Value x_10809, Value y_10810, Value m3_10811, Value o_10812) { Globals& G = *now_; if (missing(o_10812)) o_10812 = Value(object()); 
Value k_10813 = ({ const Value t7064 = get(o_10812, NM(135), SITE(4783)); truthy(t7064) ? t7064 : Value(1.0); }); double M7_10814 = (num(m3_10811) * num(k_10813)); double w_10815 = (1.0 / M7_10814); Value t_10816 = ({ const Value t7066 = ({ const Value t7065 = get(o_10812, NM(122), SITE(4784)); !t7065.none() ? t7065 : get(o_10812, NM(123), SITE(4785)); }); !t7066.none() ? t7066 : Value(0.0); }); Value tint4_10817 = ({ const Value t7067 = get(o_10812, NM(291), SITE(4786)); truthy(t7067) ? t7067 : Value(function(w524, "", 1, {}, 2)); }); Value line8_10818 = ({ const Value t7068 = get(o_10812, NM(48), SITE(4787)); truthy(t7068) ? t7068 : TX(75); }); bool going2_10819 = ({ Value t7069 = get(o_10812, NM(111), SITE(4788)); !equal(t7069, ({ 0.0; undefined; })); }); Value P14_10820 = ({ Obj* t7070 = object(3); copyInto(t7070, ({ const Value t7073 = ({ const Value t7072 = ({ Value t7071 = G.POSES_859; element(t7071, get(o_10812, NM(113), SITE(4789))); }); truthy(t7072) ? t7072 : get(G.POSES_859, NM(629), SITE(4790)); }); ({ const Value t7074[] = {t_10816, o_10812}; call(t7073, undefined, t7074, uint32_t(2)); }); })); copyInto(t7070, (truthy(get(o_10812, NM(499), SITE(4793))) ? made(SHAPE(85), {get(o_10812, NM(499), SITE(4791)), get(o_10812, NM(499), SITE(4792))}) : Value(0.0))); copyInto(t7070, get(o_10812, NM(630), SITE(4794))); Value{t7070}; }); bool big3_10821 = (M7_10814 > 9.0);
if (going2_10819) {
{
Value a2_10859 = get(o_10812, NM(111), SITE(4795)); Value s2_10860 = ({ const Value t7075[] = {a2_10859}; call(G.sin2_844, undefined, t7075, uint32_t(1)); }); double run9_10861 = (truthy(get(o_10812, NM(336), SITE(4796))) ? 1.0 : 0.0);

(void)({ const Value t7076 = listed({f525(a2_10859, run9_10861), f525(add(a2_10859, G.PI3_849), run9_10861)}); set(P14_10820, NM(181), t7076, SITE(4797)); t7076; });
(void)({ const double t7080 = (({ Value t7079 = ({ const Value t7077 = get(o_10812, NM(631), SITE(4798)); truthy(t7077) ? t7077 : Value(0.9); }); (num(t7079) - (0.02 * num(({ const Value t7078[] = {s2_10860}; call(G.abs_846, undefined, t7078, uint32_t(1)); })))); }) - (truthy(run9_10861) ? 0.04 : 0.0)); set(P14_10820, NM(182), Value(t7080), SITE(4799)); t7080; });
(void)({ const double t7083 = (truthy(run9_10861) ? (0.06 * num(({ const Value t7081[] = {({ const Value t7082[] = {a2_10859}; call(G.cos2_845, undefined, t7082, uint32_t(1)); })}; call(G.abs_846, undefined, t7081, uint32_t(1)); }))) : 0.0); set(P14_10820, NM(632), Value(t7083), SITE(4800)); t7083; });
(void)({ const double t7084 = 0.0; set(P14_10820, NM(633), Value(t7084), SITE(4801)); t7084; });
(void)({ const double t7085 = 0.0; set(P14_10820, NM(634), Value(t7085), SITE(4802)); t7085; });
(void)({ const double t7086 = 0.0; set(P14_10820, NM(533), Value(t7086), SITE(4803)); t7086; });
if (!truthy(get(o_10812, NM(635), SITE(4804)))) {
{
(void)({ const Value t7088 = (truthy(run9_10861) ? listed({Value((0.18 - (0.2 * num(s2_10860)))), Value(((-0.22) + (0.08 * num(s2_10860))))}) : listed({Value(((-0.02) - (num(s2_10860) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7087[] = {s2_10860}; call(G.abs_846, undefined, t7087, uint32_t(1)); })))))})); set(P14_10820, NM(90), t7088, SITE(4805)); t7088; });
(void)({ const Value t7090 = (truthy(run9_10861) ? listed({Value((0.14 + (0.2 * num(s2_10860)))), Value(((-0.22) - (0.08 * num(s2_10860))))}) : listed({Value((0.02 + (num(s2_10860) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t7089[] = {s2_10860}; call(G.abs_846, undefined, t7089, uint32_t(1)); })))))})); set(P14_10820, NM(171), t7090, SITE(4806)); t7090; });
(void)({ const double t7091 = (truthy(run9_10861) ? 0.24 : 0.05); set(P14_10820, NM(636), Value(t7091), SITE(4807)); t7091; });
(void)({ const double t7092 = 0.0; set(P14_10820, NM(601), Value(t7092), SITE(4808)); t7092; });
}
} else {
(void)({ const double t7094 = ((num(({ const Value t7093 = get(P14_10820, NM(636), SITE(4809)); truthy(t7093) ? t7093 : Value(0.0); })) * 0.6) + 0.04); set(P14_10820, NM(636), Value(t7094), SITE(4810)); t7094; });
}
(void)({ const double t7095 = 0.0; set(P14_10820, NM(7), Value(t7095), SITE(4811)); t7095; });
if (truthy(get(o_10812, NM(637), SITE(4812)))) {
(void)({ const Value t7096 = P14_10820; const Value t7098 = get(t7096, NM(636), SITE(4813)); const Value t7099 = add(t7098, Value((0.1 * num(({ const Value t7100[] = {Value(0.0), s2_10860}; call(G.max2_847, undefined, t7100, uint32_t(2)); }))))); set(t7096, NM(636), t7099, SITE(4814)); t7099; });
}
if (truthy(get(o_10812, NM(638), SITE(4815)))) {
(void)({ const Value t7101 = P14_10820; const Value t7103 = get(t7101, NM(632), SITE(4816)); const Value t7104 = add(t7103, Value((((truthy(run9_10861) ? 0.2 : 0.11) * num(s2_10860)) * num(s2_10860)))); set(t7101, NM(632), t7104, SITE(4817)); t7104; });
}
}
}
if (truthy(({ const Value t7106 = ({ const Value t7105 = get(o_10812, NM(385), SITE(4818)); !truthy(t7105) ? t7105 : Value(!truthy(get(P14_10820, NM(634), SITE(4819)))); }); !truthy(t7106) ? t7106 : Value(!truthy(get(P14_10820, NM(633), SITE(4820)))); }))) {
{
(void)({ const Value t7109 = ({ Value t7108 = ({ const Value t7107 = get(P14_10820, NM(636), SITE(4821)); truthy(t7107) ? t7107 : Value(0.0); }); add(t7108, Value((0.15 * num(get(o_10812, NM(385), SITE(4822)))))); }); set(P14_10820, NM(636), t7109, SITE(4823)); t7109; });
(void)({ const double t7112 = ({ Value t7111 = ({ const Value t7110 = get(P14_10820, NM(601), SITE(4824)); truthy(t7110) ? t7110 : Value(0.0); }); (num(t7111) - (0.04 * num(get(o_10812, NM(385), SITE(4825))))); }); set(P14_10820, NM(601), Value(t7112), SITE(4826)); t7112; });
if (less(({ const Value t7113 = get(P14_10820, NM(182), SITE(4827)); !t7113.none() ? t7113 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t7116 = ({ Value t7115 = ({ const Value t7114 = get(P14_10820, NM(182), SITE(4828)); !t7114.none() ? t7114 : Value(0.9); }); (num(t7115) - (0.04 * num(get(o_10812, NM(385), SITE(4829))))); }); set(P14_10820, NM(182), Value(t7116), SITE(4830)); t7116; });
(void)({ const double t7119 = ({ Value t7118 = ({ const Value t7117 = get(P14_10820, NM(7), SITE(4831)); truthy(t7117) ? t7117 : Value(0.0); }); (num(t7118) - (0.05 * num(get(o_10812, NM(385), SITE(4832))))); }); set(P14_10820, NM(7), Value(t7119), SITE(4833)); t7119; });
}
}
}
}
if (truthy(({ const Value t7124 = ({ const Value t7123 = ({ const Value t7122 = ({ const Value t7120 = G.DRINK_863; ({ const Value t7121[] = {get(o_10812, NM(57), SITE(4834))}; invoke(t7120, NM(57), SITE(4835), t7121, uint32_t(1)); }); }); !truthy(t7122) ? t7122 : Value(!truthy(get(o_10812, NM(635), SITE(4836)))); }); !truthy(t7123) ? t7123 : Value(!truthy(get(o_10812, NM(630), SITE(4837)))); }); !truthy(t7124) ? t7124 : Value(less(element(get(P14_10820, NM(90), SITE(4838)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t7126 = listed({Value(0.27), Value(((-0.28) + (going2_10819 ? (0.02 * num(({ const Value t7125[] = {Value((num(get(o_10812, NM(111), SITE(4839))) * 2.0))}; call(G.sin2_844, undefined, t7125, uint32_t(1)); }))) : 0.0)))}); set(P14_10820, NM(90), t7126, SITE(4840)); t7126; });
}
if (truthy(get(o_10812, NM(639), SITE(4841)))) {
(void)({ const Value t7127 = get(o_10812, NM(639), SITE(4842)); set(P14_10820, NM(90), t7127, SITE(4843)); t7127; });
}
if (truthy(get(o_10812, NM(640), SITE(4844)))) {
(void)({ const Value t7128 = get(o_10812, NM(640), SITE(4845)); set(P14_10820, NM(171), t7128, SITE(4846)); t7128; });
}
Value h4_10822 = ({ const Value t7129 = get(P14_10820, NM(182), SITE(4847)); !t7129.none() ? t7129 : Value(0.9); }); Value hx7_10823 = ({ const Value t7130 = get(P14_10820, NM(7), SITE(4848)); truthy(t7130) ? t7130 : Value(0.0); }); Value lean5_10824 = ({ const Value t7131 = get(P14_10820, NM(636), SITE(4849)); truthy(t7131) ? t7131 : Value(0.0); }); Value ls_10825 = ({ const Value t7132[] = {lean5_10824}; call(G.sin2_844, undefined, t7132, uint32_t(1)); }); Value lc_10826 = ({ const Value t7133[] = {lean5_10824}; call(G.cos2_845, undefined, t7133, uint32_t(1)); }); Value hip_10827 = listed({hx7_10823, h4_10822}); Value S37_10828 = listed({add(hx7_10823, Value((num(ls_10825) * 0.52))), add(h4_10822, Value((num(lc_10826) * 0.52)))}); Value tr_10830 = ({ const Value t7134[] = {({ const Value t7135 = get(o_10812, NM(131), SITE(4850)); truthy(t7135) ? t7135 : TX(119); })}; call(tint4_10817, undefined, t7134, uint32_t(1)); }); Value tp_10831 = ({ const Value t7136[] = {({ const Value t7137 = get(o_10812, NM(130), SITE(4851)); truthy(t7137) ? t7137 : TX(317); })}; call(tint4_10817, undefined, t7136, uint32_t(1)); }); Value skin3_10832 = ({ const Value t7139 = ({ const Value t7138 = get(o_10812, NM(641), SITE(4852)); truthy(t7138) ? t7138 : tint4_10817; }); ({ const Value t7140[] = {({ const Value t7141 = get(o_10812, NM(133), SITE(4853)); truthy(t7141) ? t7141 : TX(303); })}; call(t7139, undefined, t7140, uint32_t(1)); }); }); Value shoe_10833 = ({ const Value t7142[] = {({ const Value t7143 = get(o_10812, NM(134), SITE(4854)); truthy(t7143) ? t7143 : TX(64); })}; call(tint4_10817, undefined, t7142, uint32_t(1)); });
(void)({ const Value t7144 = c2_10808; invoke(t7144, NM(31), SITE(4855), nullptr, uint32_t(0)); });
(void)({ const Value t7145 = c2_10808; ({ const Value t7146[] = {x_10809, y_10810}; invoke(t7145, NM(180), SITE(4856), t7146, uint32_t(2)); }); });
(void)({ const Value t7147 = c2_10808; ({ const Value t7148[] = {Value((num(({ const Value t7149 = get(o_10812, NM(114), SITE(4857)); truthy(t7149) ? t7149 : Value(1.0); })) * M7_10814)), Value((-M7_10814))}; invoke(t7147, NM(155), SITE(4858), t7148, uint32_t(2)); }); });
if (truthy(({ const Value t7151 = ({ const Value t7150 = get(P14_10820, NM(632), SITE(4859)); truthy(t7150) ? t7150 : get(P14_10820, NM(8), SITE(4860)); }); truthy(t7151) ? t7151 : get(o_10812, NM(642), SITE(4861)); }))) {
(void)({ const Value t7152 = c2_10808; ({ const Value t7153[] = {Value(0.0), ({ Value t7158 = ({ Value t7156 = ({ const Value t7154 = get(P14_10820, NM(632), SITE(4862)); truthy(t7154) ? t7154 : Value(0.0); }); add(t7156, ({ const Value t7155 = get(P14_10820, NM(8), SITE(4863)); truthy(t7155) ? t7155 : Value(0.0); })); }); add(t7158, Value((num(({ const Value t7157 = get(o_10812, NM(642), SITE(4864)); truthy(t7157) ? t7157 : Value(0.0); })) / num(k_10813)))); })}; invoke(t7152, NM(180), SITE(4865), t7153, uint32_t(2)); }); });
}
if (truthy(get(P14_10820, NM(633), SITE(4866)))) {
{
(void)({ const Value t7159 = c2_10808; ({ const Value t7160[] = {Value(0.0), h4_10822}; invoke(t7159, NM(180), SITE(4867), t7160, uint32_t(2)); }); });
(void)({ const Value t7161 = c2_10808; ({ const Value t7162[] = {Value((-num(get(P14_10820, NM(633), SITE(4868)))))}; invoke(t7161, NM(553), SITE(4869), t7162, uint32_t(1)); }); });
(void)({ const Value t7163 = c2_10808; ({ const Value t7164[] = {Value(0.0), Value((-num(h4_10822)))}; invoke(t7163, NM(180), SITE(4870), t7164, uint32_t(2)); }); });
}
}
(void)({ const Value t7166 = ({ const Value t7165 = TX(82); set(c2_10808, NM(156), t7165, SITE(4871)); t7165; }); set(c2_10808, NM(157), t7166, SITE(4872)); t7166; });
Box* few_10834 = box(Value(((M7_10814 < 14.0) && !truthy(get(o_10812, NM(638), SITE(4873))))));
Value got_10835 = Value(array());
Value bone2_10838 = Value(function(w534, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_10834), 0), got_10835, c2_10808, Value(big3_10821), line8_10818, Value(w_10815)}, 2));

Value area5_10840 = Value(function(w538, "area5", 2, {c2_10808, Value(big3_10821), line8_10818, Value(w_10815), got_10835}, 2)); Value disc_10841 = Value(function(w540, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_10834), 0), got_10835, c2_10808, Value(big3_10821), line8_10818, Value(w_10815)}, 2));
Value kit5_10842 = made(SHAPE(86), {c2_10808, Value(w_10815), t_10816, tint4_10817, line8_10818, bone2_10838, area5_10840, disc_10841, S37_10828, hip_10827, lean5_10824, o_10812, P14_10820, ({ const Value t7167 = get(o_10812, NM(123), SITE(4874)); truthy(t7167) ? t7167 : Value(0.0); })}); Value fat_10843 = ({ const Value t7168 = get(o_10812, NM(142), SITE(4875)); truthy(t7168) ? t7168 : Value(0.0); }); Value f3_10844 = ({ const Value t7169 = get(P14_10820, NM(181), SITE(4876)); truthy(t7169) ? t7169 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_10845 = get(o_10812, NM(141), SITE(4877));

Value R3_10847 = ({ Value t7170 = get(P14_10820, NM(90), SITE(4878)); f526(t7170, G.D2_857, S37_10828); }); Value L3_10848 = ({ Value t7171 = get(P14_10820, NM(171), SITE(4879)); f526(t7171, G.E_858, S37_10828); }); Value sleeve2_10849 = (truthy(get(o_10812, NM(276), SITE(4880))) ? skin3_10832 : tp_10831);
if (truthy(({ const Value t7172 = get(o_10812, NM(147), SITE(4881)); !truthy(t7172) ? t7172 : get(o_10812, NM(638), SITE(4882)); }))) {
(void)({ Value t7175 = listed({listed({Value(({ double t7173 = (num(element(hip_10827, 0.0)) - 0.14); (t7173 + (num(ls_10825) * 0.1)); })), add(h4_10822, Value(0.17))}), listed({Value((num(element(S37_10828, 0.0)) - 0.15)), Value((num(element(S37_10828, 1.0)) - 0.07))})}); f534(t7175, Value(0.085), ({ const Value t7174[] = {get(o_10812, NM(147), SITE(4883))}; call(tint4_10817, undefined, t7174, uint32_t(1)); }), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
} else {
if (truthy(get(o_10812, NM(147), SITE(4884)))) {
(void)({ Value t7178 = listed({listed({Value(({ double t7176 = (num(element(hip_10827, 0.0)) - 0.17); (t7176 + (num(ls_10825) * 0.1)); })), add(h4_10822, Value(0.16))}), listed({Value((num(element(S37_10828, 0.0)) - 0.19)), Value((num(element(S37_10828, 1.0)) - 0.06))})}); f534(t7178, Value(0.2), ({ const Value t7177[] = {get(o_10812, NM(147), SITE(4885))}; call(tint4_10817, undefined, t7177, uint32_t(1)); }), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
}
}
if (truthy(get(o_10812, NM(644), SITE(4886)))) {
(void)({ Value t7182 = listed({listed({add(element(S37_10828, 0.0), Value(0.04)), add(element(S37_10828, 1.0), Value(0.05))}), listed({Value((num(element(S37_10828, 0.0)) - 0.12)), add(element(S37_10828, 1.0), Value(0.02))}), listed({Value(({ double t7180 = (num(element(S37_10828, 0.0)) - 0.34); (t7180 - (0.05 * num(({ const Value t7179[] = {Value((num(t_10816) * 6.0))}; call(G.sin2_844, undefined, t7179, uint32_t(1)); })))); })), Value((num(h4_10822) - 0.3))}), listed({add(hx7_10823, Value(0.02)), Value((num(h4_10822) - 0.36))})}); f538(t7182, ({ const Value t7181[] = {get(o_10812, NM(644), SITE(4887))}; call(tint4_10817, undefined, t7181, uint32_t(1)); }), undefined, c2_10808, big3_10821, line8_10818, w_10815, got_10835); });
}
(void)f541(element(f3_10844, 1.0), Value(true), hx7_10823, h4_10822, P14_10820, going2_10819, bone2_10838, shorts_10845, o_10812, skin3_10832, tr_10830, big3_10821, tint4_10817, shoe_10833, few_10834, got_10835, c2_10808, line8_10818, w_10815);
Value Lh_10851 = f542(L3_10848, Value(true), S37_10828, P14_10820, bone2_10838, o_10812, skin3_10832, sleeve2_10849, tp_10831, big3_10821, tint4_10817, M7_10814, disc_10841, few_10834, got_10835, c2_10808, line8_10818, w_10815);
if (truthy(get(o_10812, NM(645), SITE(4888)))) {
(void)f533(Value(function(w543, "", 0, {kit5_10842, o_10812, Lh_10851}, 2)), few_10834, got_10835, c2_10808, big3_10821, w_10815, line8_10818);
}
(void)f541(element(f3_10844, 0.0), undefined, hx7_10823, h4_10822, P14_10820, going2_10819, bone2_10838, shorts_10845, o_10812, skin3_10832, tr_10830, big3_10821, tint4_10817, shoe_10833, few_10834, got_10835, c2_10808, line8_10818, w_10815);
(void)({ Value t7183 = listed({listed({hx7_10823, add(h4_10822, Value(0.02))}), listed({element(S37_10828, 0.0), Value((num(element(S37_10828, 1.0)) - 0.04))})}); f534(t7183, Value((0.21 + (num(fat_10843) * 0.16))), tp_10831, few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
if (less(fat_10843, Value(0.0), 1)) {
(void)({ Value t7184 = add(add(hx7_10823, Value((num(ls_10825) * 0.16))), Value(0.05)); Value t7185 = add(h4_10822, Value(0.16)); f540(t7184, t7185, Value((0.13 + (num(fat_10843) * 0.09))), tp_10831, Value(false), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
}
Value ts_10852 = (truthy(get(o_10812, NM(638), SITE(4890))) ? ({ const Value t7186[] = {get(o_10812, NM(646), SITE(4889))}; call(tint4_10817, undefined, t7186, uint32_t(1)); }) : tr_10830); Value U2_10853 = get(o_10812, NM(638), SITE(4891));
if (truthy(({ const Value t7187 = U2_10853; !truthy(t7187) ? t7187 : Value(big3_10821); }))) {
{
if (truthy(get(U2_10853, NM(647), SITE(4892)))) {
(void)({ Value t7191 = listed({listed({Value(({ Value t7188 = element(S37_10828, 0.0); (num(t7188) - (num(ls_10825) * 0.08)); })), Value(({ Value t7189 = element(S37_10828, 1.0); (num(t7189) - (0.1 * num(lc_10826))); }))}), listed({element(S37_10828, 0.0), Value((num(element(S37_10828, 1.0)) - 0.03))})}); double t7192 = (0.19 + (num(fat_10843) * 0.1)); f536(t7191, t7192, ({ const Value t7190[] = {get(U2_10853, NM(647), SITE(4893))}; call(tint4_10817, undefined, t7190, uint32_t(1)); }), c2_10808, w_10815); });
}
if (truthy(get(U2_10853, NM(648), SITE(4894)))) {
for (Walk t7193(listed({Value(0.16), Value(0.27), Value(0.38)})); t7193.next();) { Value e_10921 = t7193.now();
(void)f536(listed({listed({Value((num(add(hx7_10823, Value((num(ls_10825) * num(e_10921))))) - 0.09)), add(h4_10822, Value((num(lc_10826) * num(e_10921))))}), listed({add(add(hx7_10823, Value((num(ls_10825) * num(e_10921)))), Value(0.1)), add(h4_10822, Value((num(lc_10826) * num(e_10921))))})}), (0.7 * w_10815), line8_10818, c2_10808, w_10815);
}
}
if (truthy(get(U2_10853, NM(649), SITE(4895)))) {
(void)f536(listed({listed({Value((num(hx7_10823) - 0.1)), add(h4_10822, Value(0.02))}), listed({add(hx7_10823, Value(0.12)), add(h4_10822, Value(0.02))})}), 0.03, tr_10830, c2_10808, w_10815);
}
}
}
if (truthy(get(o_10812, NM(138), SITE(4896)))) {
{
double n4_10922 = (truthy(get(P14_10820, NM(634), SITE(4897))) ? 0.0 : 1.0); Value ft_10923 = ({ const Value t7194 = f3_10844; ({ const Value t7195[] = {Value(function(w544, "", 1, {}, 2))}; invoke(t7194, NM(16), SITE(4898), t7195, uint32_t(1)); }); }); Value l_10924 = get(o_10812, NM(138), SITE(4899));
if (less(h4_10822, Value(0.7), 0)) {
(void)f538(listed({listed({Value((num(hx7_10823) - 0.12)), add(h4_10822, Value(0.1))}), listed({add(hx7_10823, Value(0.1)), add(h4_10822, Value(0.1))}), listed({Value((num(({ Arr* t7196 = array(1); spread(t7196, ft_10923); const Value t7196r = call(G.max2_847, undefined, t7196->a, uint32_t(t7196->n)); keep(t7196); t7196r; })) - 0.02)), Value((num(h4_10822) - 0.02))}), listed({Value((num(({ Arr* t7197 = array(1); spread(t7197, ft_10923); const Value t7197r = call(G.max2_847, undefined, t7197->a, uint32_t(t7197->n)); keep(t7197); t7197r; })) - 0.02)), ({ const Value t7198[] = {Value(0.06), Value((num(h4_10822) - 0.34))}; call(G.max2_847, undefined, t7198, uint32_t(2)); })}), listed({Value((num(hx7_10823) - 0.06)), Value((num(h4_10822) - 0.14))})}), ts_10852, undefined, c2_10808, big3_10821, line8_10818, w_10815, got_10835);
} else {
if (truthy(n4_10922)) {
(void)f538(listed({listed({Value((num(hx7_10823) - 0.1)), add(h4_10822, Value(0.1))}), listed({add(hx7_10823, Value(0.1)), add(h4_10822, Value(0.1))}), listed({({ const Value t7199[] = {add(hx7_10823, Value(0.12)), Value(((num(({ Arr* t7200 = array(1); spread(t7200, ft_10923); const Value t7200r = call(G.max2_847, undefined, t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; })) * num(l_10924)) + 0.1))}; call(G.max2_847, undefined, t7199, uint32_t(2)); }), Value((num(h4_10822) - (0.75 * num(l_10924))))}), listed({({ const Value t7201[] = {Value((num(hx7_10823) - 0.12)), Value(((num(({ Arr* t7202 = array(1); spread(t7202, ft_10923); const Value t7202r = call(G.min2_848, undefined, t7202->a, uint32_t(t7202->n)); keep(t7202); t7202r; })) * num(l_10924)) - 0.1))}; call(G.min2_848, undefined, t7201, uint32_t(2)); }), Value((num(h4_10822) - (0.75 * num(l_10924))))})}), ts_10852, undefined, c2_10808, big3_10821, line8_10818, w_10815, got_10835);
}
}
}
}
if (truthy(get(o_10812, NM(650), SITE(4900)))) {
{
(void)({ Value t7204 = listed({listed({add(hx7_10823, Value(0.01)), add(h4_10822, Value(0.14))}), listed({element(S37_10828, 0.0), Value((num(element(S37_10828, 1.0)) - 0.06))})}); double t7205 = (0.23 + (num(fat_10843) * 0.16)); f534(t7204, Value(t7205), ({ const Value t7203[] = {get(o_10812, NM(650), SITE(4901))}; call(tint4_10817, undefined, t7203, uint32_t(1)); }), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7207 = ({ const Value t7206[] = {TX(318)}; call(tint4_10817, undefined, t7206, uint32_t(1)); }); set(c2_10808, NM(158), t7207, SITE(4902)); t7207; });
(void)({ const double t7208 = 0.03; set(c2_10808, NM(162), Value(t7208), SITE(4903)); t7208; });
(void)({ const Value t7209 = c2_10808; invoke(t7209, NM(159), SITE(4904), nullptr, uint32_t(0)); });
(void)({ const Value t7210 = c2_10808; ({ const Value t7211[] = {Value((num(hx7_10823) - 0.1)), add(h4_10822, Value(0.26))}; invoke(t7210, NM(166), SITE(4905), t7211, uint32_t(2)); }); });
(void)({ const Value t7212 = c2_10808; ({ const Value t7213[] = {add(hx7_10823, Value(0.13)), add(h4_10822, Value(0.26))}; invoke(t7212, NM(165), SITE(4906), t7213, uint32_t(2)); }); });
(void)({ const Value t7214 = c2_10808; invoke(t7214, NM(163), SITE(4907), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7216 = ({ const Value t7215 = get(o_10812, NM(651), SITE(4908)); !truthy(t7215) ? t7215 : Value(less(h4_10822, Value(0.7), 0)); }); !truthy(t7216) ? t7216 : Value(!truthy(get(P14_10820, NM(634), SITE(4909)))); }))) {
(void)({ Value t7218 = listed({listed({add(hx7_10823, Value(0.02)), add(h4_10822, Value(0.36))}), listed({add(hx7_10823, Value(0.13)), add(h4_10822, Value(0.34))}), listed({add(hx7_10823, Value(0.15)), add(h4_10822, Value(0.09))}), listed({add(hx7_10823, Value(0.38)), add(h4_10822, Value(0.07))}), listed({add(hx7_10823, Value(0.4)), Value((num(h4_10822) - 0.12))}), listed({add(hx7_10823, Value(0.05)), Value((num(h4_10822) - 0.02))})}); f538(t7218, ({ const Value t7217[] = {get(o_10812, NM(651), SITE(4910))}; call(tint4_10817, undefined, t7217, uint32_t(1)); }), undefined, c2_10808, big3_10821, line8_10818, w_10815, got_10835); });
} else {
if (truthy(get(o_10812, NM(651), SITE(4911)))) {
(void)({ Value t7221 = listed({listed({add(hx7_10823, Value(0.02)), add(h4_10822, Value(0.36))}), listed({add(hx7_10823, Value(0.13)), add(h4_10822, Value(0.34))}), listed({({ Value t7219 = add(hx7_10823, Value(0.15)); add(t7219, Value((less(element(element(f3_10844, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_10822) - 0.26))}), listed({add(hx7_10823, Value(0.02)), Value((num(h4_10822) - 0.28))})}); f538(t7221, ({ const Value t7220[] = {get(o_10812, NM(651), SITE(4912))}; call(tint4_10817, undefined, t7220, uint32_t(1)); }), undefined, c2_10808, big3_10821, line8_10818, w_10815, got_10835); });
}
}
if (truthy(get(o_10812, NM(652), SITE(4913)))) {
{
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7223 = ({ const Value t7222[] = {get(o_10812, NM(652), SITE(4914))}; call(tint4_10817, undefined, t7222, uint32_t(1)); }); set(c2_10808, NM(158), t7223, SITE(4915)); t7223; });
(void)({ const double t7224 = 0.045; set(c2_10808, NM(162), Value(t7224), SITE(4916)); t7224; });
(void)({ const Value t7225 = c2_10808; invoke(t7225, NM(159), SITE(4917), nullptr, uint32_t(0)); });
(void)({ const Value t7226 = c2_10808; ({ const Value t7227[] = {Value((num(hx7_10823) - 0.1)), add(h4_10822, Value(0.03))}; invoke(t7226, NM(166), SITE(4918), t7227, uint32_t(2)); }); });
(void)({ const Value t7228 = c2_10808; ({ const Value t7229[] = {add(hx7_10823, Value(0.12)), add(h4_10822, Value(0.03))}; invoke(t7228, NM(165), SITE(4919), t7229, uint32_t(2)); }); });
(void)({ const Value t7230 = c2_10808; invoke(t7230, NM(163), SITE(4920), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10812, NM(653), SITE(4921)))) {
{
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7232 = ({ const Value t7231[] = {get(o_10812, NM(653), SITE(4922))}; call(tint4_10817, undefined, t7231, uint32_t(1)); }); set(c2_10808, NM(158), t7232, SITE(4923)); t7232; });
(void)({ const double t7233 = 0.035; set(c2_10808, NM(162), Value(t7233), SITE(4924)); t7233; });
(void)({ const Value t7234 = c2_10808; invoke(t7234, NM(159), SITE(4925), nullptr, uint32_t(0)); });
(void)({ const Value t7235 = c2_10808; ({ const Value t7236[] = {add(element(S37_10828, 0.0), Value(0.09)), Value((num(element(S37_10828, 1.0)) - 0.06))}; invoke(t7235, NM(166), SITE(4926), t7236, uint32_t(2)); }); });
(void)({ const Value t7237 = c2_10808; ({ const Value t7238[] = {add(hx7_10823, Value(0.12)), add(h4_10822, Value(0.16))}; invoke(t7237, NM(165), SITE(4927), t7238, uint32_t(2)); }); });
(void)({ const Value t7239 = c2_10808; invoke(t7239, NM(163), SITE(4928), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10812, NM(654), SITE(4929)))) {
(void)({ Value t7241 = add(element(S37_10828, 0.0), Value(0.07)); double t7242 = (num(element(S37_10828, 1.0)) - 0.16); f540(t7241, Value(t7242), Value(0.028), ({ const Value t7240[] = {TX(319)}; call(tint4_10817, undefined, t7240, uint32_t(1)); }), Value(false), few_10834, got_10835, c2_10808, big3_10821, line8_10818, w_10815); });
}
if ((((((M7_10814 > G.NEAR_862) && !truthy(U2_10853)) && !truthy(get(o_10812, NM(651), SITE(4930)))) && !truthy(get(o_10812, NM(650), SITE(4931)))) && !truthy(get(P14_10820, NM(634), SITE(4932))))) {
{
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
double e_10927 = (0.105 + (num(fat_10843) * 0.08));
(void)f546(listed({f545(0.52, (-0.06), hx7_10823, ls_10825, lc_10826, h4_10822), f545(0.535, 0.07, hx7_10823, ls_10825, lc_10826, h4_10822)}), 0.055, tp_10831, c2_10808);
(void)f546(listed({f545(0.5, (-0.075), hx7_10823, ls_10825, lc_10826, h4_10822), f545(0.515, 0.085, hx7_10823, ls_10825, lc_10826, h4_10822)}), (0.8 * w_10815), line8_10818, c2_10808);
if (truthy(({ const Value t7243 = get(o_10812, NM(140), SITE(4933)); truthy(t7243) ? t7243 : get(o_10812, NM(276), SITE(4934)); }))) {
{
(void)f546(listed({f545(0.44, (e_10927 * 0.72), hx7_10823, ls_10825, lc_10826, h4_10822), f545(0.36, (e_10927 * 0.8), hx7_10823, ls_10825, lc_10826, h4_10822)}), (0.8 * w_10815), line8_10818, c2_10808);
}
} else {
{
(void)f546(listed({f545(0.51, (e_10927 * 0.55), hx7_10823, ls_10825, lc_10826, h4_10822), f545(0.02, (e_10927 * 0.72), hx7_10823, ls_10825, lc_10826, h4_10822)}), (0.9 * w_10815), line8_10818, c2_10808);
(void)f546(listed({f545(0.17, (-0.01), hx7_10823, ls_10825, lc_10826, h4_10822), f545(0.09, (e_10927 * 0.45), hx7_10823, ls_10825, lc_10826, h4_10822)}), (0.9 * w_10815), line8_10818, c2_10808);
}
}
if (!truthy(get(o_10812, NM(138), SITE(4935)))) {
(void)f546(listed({f545((-0.045), (-e_10927), hx7_10823, ls_10825, lc_10826, h4_10822), f545((-0.045), e_10927, hx7_10823, ls_10825, lc_10826, h4_10822)}), (0.8 * w_10815), line8_10818, c2_10808);
}
}
}
double n3_10854 = ({ double t7245 = (-num(({ const Value t7244 = get(P14_10820, NM(601), SITE(4936)); truthy(t7244) ? t7244 : Value(0.0); }))); (t7245 - (num(lean5_10824) * 0.55)); }); double R02_10855 = (0.115 * (less(k_10813, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_10856 = listed({Value(({ Value t7253 = ({ Value t7251 = ({ Value t7248 = add(({ Value t7246 = element(S37_10828, 0.0); add(t7246, Value((num(ls_10825) * 0.06))); }), Value(0.02)); add(t7248, Value((0.035 * num(({ const Value t7247 = get(o_10812, NM(385), SITE(4937)); truthy(t7247) ? t7247 : Value(0.0); }))))); }); add(t7251, Value((0.1 * num(({ const Value t7249[] = {Value((num(({ const Value t7250[] = {Value((-1.0)), lean5_10824}; call(G.max2_847, undefined, t7250, uint32_t(2)); })) * 0.5))}; call(G.sin2_844, undefined, t7249, uint32_t(1)); }))))); }); (num(t7253) - (0.06 * num(({ const Value t7252[] = {Value(n3_10854)}; call(G.sin2_844, undefined, t7252, uint32_t(1)); })))); })), ({ Value t7255 = element(S37_10828, 1.0); add(t7255, Value((0.2 * num(({ const Value t7254[] = {Value(0.2), lc_10826}; call(G.max2_847, undefined, t7254, uint32_t(2)); }))))); })});
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7256 = c2_10808; invoke(t7256, NM(31), SITE(4938), nullptr, uint32_t(0)); });
(void)({ const Value t7257 = c2_10808; ({ const Value t7258[] = {element(H6_10856, 0.0), element(H6_10856, 1.0)}; invoke(t7257, NM(180), SITE(4939), t7258, uint32_t(2)); }); });
(void)({ const Value t7259 = c2_10808; ({ const Value t7260[] = {Value(n3_10854)}; invoke(t7259, NM(553), SITE(4940), t7260, uint32_t(1)); }); });
if (!truthy(get(o_10812, NM(540), SITE(4941)))) {
(void)f533(Value(function(w548, "", 0, {kit5_10842, o_10812, Value(R02_10855), skin3_10832, tint4_10817}, 2)), few_10834, got_10835, c2_10808, big3_10821, w_10815, line8_10818);
}
(void)({ const Value t7261 = c2_10808; invoke(t7261, NM(38), SITE(4942), nullptr, uint32_t(0)); });
if (truthy(U2_10853)) {
(void)({ const Value t7262[] = {kit5_10842, listed({add(({ Value t7263 = element(S37_10828, 0.0); add(t7263, Value((num(ls_10825) * 0.07))); }), Value(0.015)), add(({ Value t7265 = element(S37_10828, 1.0); add(t7265, Value((0.2 * num(({ const Value t7264[] = {Value(0.2), lc_10826}; call(G.max2_847, undefined, t7264, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_10855 * 1.62)), tp_10831, ({ const Value t7266 = get(o_10812, NM(314), SITE(4943)); truthy(t7266) ? t7266 : Value(0.0); }), get(U2_10853, NM(203), SITE(4944))}; call(G.bubble_6009, undefined, t7262, uint32_t(6)); });
}
if (truthy(({ const Value t7269 = get(o_10812, NM(57), SITE(4945)); !truthy(t7269) ? t7269 : ({ const Value t7267 = G.BEFORE_864; ({ const Value t7268[] = {get(o_10812, NM(57), SITE(4946))}; invoke(t7267, NM(57), SITE(4947), t7268, uint32_t(1)); }); }); }))) {
(void)f533(Value(function(w549, "", 0, {kit5_10842, o_10812, R3_10847, L3_10848}, 2)), few_10834, got_10835, c2_10808, big3_10821, w_10815, line8_10818);
}
Value Rh_10857 = f542(R3_10847, undefined, S37_10828, P14_10820, bone2_10838, o_10812, skin3_10832, sleeve2_10849, tp_10831, big3_10821, tint4_10817, M7_10814, disc_10841, few_10834, got_10835, c2_10808, line8_10818, w_10815);
if (truthy(({ const Value t7272 = get(o_10812, NM(57), SITE(4948)); !truthy(t7272) ? t7272 : Value(!truthy(({ const Value t7270 = G.BEFORE_864; ({ const Value t7271[] = {get(o_10812, NM(57), SITE(4949))}; invoke(t7270, NM(57), SITE(4950), t7271, uint32_t(1)); }); }))); }))) {
(void)f533(Value(function(w550, "", 0, {kit5_10842, o_10812, Rh_10857, L3_10848}, 2)), few_10834, got_10835, c2_10808, big3_10821, w_10815, line8_10818);
}
if (truthy(get(o_10812, NM(145), SITE(4951)))) {
(void)f533(Value(function(w551, "", 0, {kit5_10842, Rh_10857}, 2)), few_10834, got_10835, c2_10808, big3_10821, w_10815, line8_10818);
}
(void)f527(got_10835, c2_10808, big3_10821, w_10815, line8_10818);
(void)({ const Value t7273 = c2_10808; invoke(t7273, NM(38), SITE(4952), nullptr, uint32_t(0)); });
if (equal(get(o_10812, NM(57), SITE(4953)), TX(73))) {
{
Value d_10936 = ({ const Value t7274 = get(o_10812, NM(114), SITE(4954)); truthy(t7274) ? t7274 : Value(1.0); });
(void)({ const Value t7275 = c2_10808; invoke(t7275, NM(159), SITE(4955), nullptr, uint32_t(0)); });
(void)({ const Value t7276 = c2_10808; ({ const Value t7277[] = {add(x_10809, Value((((num(element(S37_10828, 0.0)) - 0.62) * M7_10814) * num(d_10936)))), Value((num(y_10810) - (num(add(element(S37_10828, 1.0), Value(0.5))) * M7_10814)))}; invoke(t7276, NM(166), SITE(4956), t7277, uint32_t(2)); }); });
(void)({ const Value t7278 = c2_10808; ({ const Value t7279[] = {add(x_10809, Value(((num(element(S37_10828, 0.0)) * M7_10814) * num(d_10936)))), Value((num(y_10810) - (num(add(element(S37_10828, 1.0), Value(1.12))) * M7_10814))), add(x_10809, Value(((num(add(element(S37_10828, 0.0), Value(0.74))) * M7_10814) * num(d_10936)))), Value((num(y_10810) - (num(add(element(S37_10828, 1.0), Value(0.5))) * M7_10814)))}; invoke(t7278, NM(212), SITE(4957), t7279, uint32_t(4)); }); });
(void)({ const Value t7280 = c2_10808; invoke(t7280, NM(164), SITE(4958), nullptr, uint32_t(0)); });
(void)({ const Value t7283 = ({ const Value t7281[] = {({ const Value t7282 = get(o_10812, NM(149), SITE(4959)); truthy(t7282) ? t7282 : TX(74); })}; call(tint4_10817, undefined, t7281, uint32_t(1)); }); set(c2_10808, NM(25), t7283, SITE(4960)); t7283; });
(void)({ const Value t7284 = c2_10808; invoke(t7284, NM(161), SITE(4961), nullptr, uint32_t(0)); });
if (big3_10821) {
{
(void)({ const Value t7285 = line8_10818; set(c2_10808, NM(158), t7285, SITE(4962)); t7285; });
(void)({ const double t7286 = 0.8; set(c2_10808, NM(162), Value(t7286), SITE(4963)); t7286; });
(void)({ const Value t7287 = c2_10808; invoke(t7287, NM(163), SITE(4964), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// trumpet 25853
Value w626(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1]; const Value area5_10979 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t8071 = listed({listed({add(element(S37_10981, 0.0), Value(0.14)), add(element(S37_10981, 1.0), Value(0.16))}), listed({add(element(S37_10981, 0.0), Value(0.55)), add(element(S37_10981, 1.0), Value(0.14))})}); f556(t8071, 0.035, ({ const Value t8070[] = {TX(416)}; call(tint4_10976, undefined, t8070, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8072[] = {listed({listed({add(element(S37_10981, 0.0), Value(0.52)), add(element(S37_10981, 1.0), Value(0.15))}), listed({add(element(S37_10981, 0.0), Value(0.66)), add(element(S37_10981, 1.0), Value(0.23))}), listed({add(element(S37_10981, 0.0), Value(0.66)), add(element(S37_10981, 1.0), Value(0.05))})}), ({ const Value t8073[] = {TX(416)}; call(tint4_10976, undefined, t8073, uint32_t(1)); })}; call(area5_10979, undefined, t8072, uint32_t(2)); });
return undefined;
}
// sack 25913
Value w645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10973 = c.fn->held_()[0]; const Value S37_10981 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value w_10974 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4];   
(void)({ const Value t8157 = c2_10973; invoke(t8157, NM(159), SITE(5357), nullptr, uint32_t(0)); });
(void)({ const Value t8158 = c2_10973; ({ const Value t8159[] = {Value((num(element(S37_10981, 0.0)) - 0.2)), add(element(S37_10981, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU15_843)}; invoke(t8158, NM(160), SITE(5358), t8159, uint32_t(7)); }); });
(void)({ const Value t8161 = ({ const Value t8160[] = {TX(433)}; call(tint4_10976, undefined, t8160, uint32_t(1)); }); set(c2_10973, NM(25), t8161, SITE(5359)); t8161; });
(void)({ const Value t8162 = c2_10973; invoke(t8162, NM(161), SITE(5360), nullptr, uint32_t(0)); });
if (less(w_10974, Value(0.11), 0)) {
{
(void)({ const Value t8163 = line8_10977; set(c2_10973, NM(158), t8163, SITE(5361)); t8163; });
(void)({ const double t8164 = (0.8 * num(w_10974)); set(c2_10973, NM(162), Value(t8164), SITE(5362)); t8164; });
(void)({ const Value t8165 = c2_10973; invoke(t8165, NM(163), SITE(5363), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring 27912
Value w708(const Call& c) { (void)c;   const bool fine_11617 = truthy(c.fn->held_()[0]); const Value al_11614 = c.fn->held_()[1]; const double edge5_11618 = num(c.fn->held_()[2]); Box* c2_11604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11608 = c.fn->held_()[4]; const double lw_11615 = num(c.fn->held_()[5]);   
if (!fine_11617) {
return undefined;
}
(void)({ Value t10540 = c2_11604->v; ({ const double t10539 = (num(al_11614) * edge5_11618); set(t10540, NM(45), Value(t10539), SITE(6793)); t10539; }); });
(void)({ Value t10543 = c2_11604->v; ({ const Value t10542 = ({ const Value t10541 = get(o_11608, NM(48), SITE(6794)); truthy(t10541) ? t10541 : TX(565); }); set(t10543, NM(158), t10542, SITE(6795)); t10542; }); });
(void)({ const double t10544 = (lw_11615 * 2.0); set(c2_11604->v, NM(162), Value(t10544), SITE(6796)); t10544; });
(void)({ const Value t10545 = c2_11604->v; invoke(t10545, NM(163), SITE(6797), nullptr, uint32_t(0)); });
(void)({ const Value t10546 = al_11614; set(c2_11604->v, NM(45), t10546, SITE(6798)); t10546; });
return undefined;
}
// function 29875
Value w779(const Call& c) { (void)c;   const Value r_12170 = c.fn->held_()[0]; Box* e_12224 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12225 = c[0]; 
return Value((num(v_12225) * (0.78 + (0.34 * num(({ const Value t12571[] = {Value(70.0), e_12224->v}; call(r_12170, undefined, t12571, uint32_t(2)); }))))));
}
// function 29945
Value w786(const Call& c) { (void)c;     Value v_12269 = c[0]; 
return Value((num(v_12269) * 0.8));
}
// at14 30864
Value f842(Value X_12593, Value z_12594, Value PX_12570, Value PY_12571, Value world_12566) { 
return listed({({ const Value t13210[] = {X_12593, z_12594}; call(PX_12570, undefined, t13210, uint32_t(2)); }), ({ const Value t13211[] = {({ const Value t13212 = world_12566; ({ const Value t13213[] = {X_12593}; invoke(t13212, NM(40), SITE(8500), t13213, uint32_t(1)); }); }), z_12594}; call(PY_12571, undefined, t13211, uint32_t(2)); })});
}
// function 30942
Value w856(const Call& c) { (void)c;   const Value i_12620 = c.fn->held_()[0]; const Value ink_12628 = c.fn->held_()[1]; const Value z_12646 = c.fn->held_()[2];  Value K2_12657 = c[0]; 
return ({ const Value t13300 = f807(K2_12657, i_12620, ink_12628, undefined); ({ const Value t13301[] = {z_12646}; call(t13300, undefined, t13301, uint32_t(1)); }); });
}
// function 31809
static Sleeper g966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12998 = c[0]; 
Value a2_12999 = ({ const Value t14759 = S37_12998; ({ const Value t14760[] = {({ Obj* t14761 = object(9); copyInto(t14761, ({ const Value t14762 = S37_12998; ({ const Value t14763[] = {TX(672)}; invoke(t14762, NM(907), SITE(9387), t14763, uint32_t(1)); }); })); t14761->put(NM(130), TX(989)); t14761->put(NM(131), TX(989)); t14761->put(NM(133), TX(990)); t14761->put(NM(663), Value(1.0)); t14761->put(NM(143), Value(0.0)); t14761->put(NM(140), Value(0.0)); t14761->put(NM(141), Value(0.0)); t14761->put(NM(139), Value(0.0)); Value{t14761}; }), TX(12)}; invoke(t14759, NM(918), SITE(9388), t14760, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14764 = a2_12999; ({ const Value t14765[] = {get(S37_12998, NM(7), SITE(9389)), get(S37_12998, NM(108), SITE(9390))}; invoke(t14764, NM(916), SITE(9391), t14765, uint32_t(2)); }); })});
Value k_13000 = ({ const Value t14766[] = {S37_12998, listed({TX(886), TX(944), TX(718)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1107, undefined, t14766, uint32_t(5)); });
(void)(co_await Each{({ const Value t14767 = S37_12998; ({ Arr* t14768 = array(1); spread(t14768, ({ const Value t14769 = k_13000; ({ const Value t14770[] = {Value(function(w967, "", 2, {S37_12998}, 2))}; invoke(t14769, NM(16), SITE(9392), t14770, uint32_t(1)); }); })); const Value t14768r = invoke(t14767, NM(270), SITE(9393), t14768->a, uint32_t(t14768->n)); keep(t14768); t14768r; }); })});
(void)({ const Value t14771 = k_13000; ({ const Value t14772[] = {Value(function(w968, "", 1, {}, 2))}; invoke(t14771, NM(21), SITE(9394), t14772, uint32_t(1)); }); });
(void)({ const double t14773 = 1.0; set(a2_12999, NM(114), Value(t14773), SITE(9395)); t14773; });
(void)(co_await Each{({ const Value t14774 = S37_12998; ({ const Value t14775[] = {({ const Value t14776 = a2_12999; ({ const Value t14777[] = {TX(790), Value(2.5)}; invoke(t14776, NM(920), SITE(9396), t14777, uint32_t(2)); }); }), ({ const Value t14778 = element(k_13000, 0.0); ({ const Value t14779[] = {TX(620), Value(2.5), made(SHAPE(104), {TX(59)})}; invoke(t14778, NM(920), SITE(9397), t14779, uint32_t(3)); }); }), ({ const Value t14780 = element(k_13000, 1.0); ({ const Value t14781[] = {TX(731), Value(2.5)}; invoke(t14780, NM(920), SITE(9398), t14781, uint32_t(2)); }); })}; invoke(t14774, NM(270), SITE(9399), t14775, uint32_t(3)); }); })});
(void)({ const Value t14782 = S37_12998; ({ const Value t14783[] = {TX(958), Value((-20.0)), element(k_13000, 1.0)}; invoke(t14782, NM(900), SITE(9400), t14783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14784 = S37_12998; ({ const Value t14785[] = {({ const Value t14786 = a2_12999; ({ const Value t14787[] = {TX(991), Value(3.0)}; invoke(t14786, NM(920), SITE(9401), t14787, uint32_t(2)); }); }), ({ const Value t14788 = element(k_13000, 0.0); ({ const Value t14789[] = {TX(991), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t14788, NM(920), SITE(9402), t14789, uint32_t(3)); }); }), ({ const Value t14790 = element(k_13000, 1.0); ({ const Value t14791[] = {TX(816), Value(3.0)}; invoke(t14790, NM(920), SITE(9403), t14791, uint32_t(2)); }); })}; invoke(t14784, NM(270), SITE(9404), t14785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14792 = a2_12999; ({ const Value t14793[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(694)})}; invoke(t14792, NM(920), SITE(9405), t14793, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14794 = S37_12998; ({ Arr* t14795 = array(2); t14795->push(({ const Value t14796 = a2_12999; ({ const Value t14797[] = {Value((-1.0))}; invoke(t14796, NM(922), SITE(9406), t14797, uint32_t(1)); }); })); spread(t14795, ({ const Value t14798 = k_13000; ({ const Value t14799[] = {Value(function(w969, "", 1, {}, 2))}; invoke(t14798, NM(16), SITE(9407), t14799, uint32_t(1)); }); })); const Value t14795r = invoke(t14794, NM(270), SITE(9408), t14795->a, uint32_t(t14795->n)); keep(t14795); t14795r; }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32721
Value w1120(const Call& c) { (void)c;     Value N8_13311 = c[0]; 
return Value(less(get(N8_13311, NM(273), SITE(10754)), Value(9.0), 0));
}
// function 32826
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13342 = c[0]; 
Value l_13343 = ({ const Value t17065 = S37_13342; ({ const Value t17066[] = {TX(1125), get(S37_13342, NM(7), SITE(10920)), get(S37_13342, NM(108), SITE(10921))}; invoke(t17065, NM(925), SITE(10922), t17066, uint32_t(3)); }); }); Value a2_13344 = ({ const Value t17067 = S37_13342; ({ const Value t17068[] = {({ Obj* t17069 = object(6); copyInto(t17069, ({ const Value t17070 = S37_13342; ({ const Value t17071[] = {TX(679)}; invoke(t17070, NM(907), SITE(10923), t17071, uint32_t(1)); }); })); t17069->put(NM(650), Value(0.0)); t17069->put(NM(143), Value(1.0)); t17069->put(NM(144), TX(80)); t17069->put(NM(130), TX(80)); t17069->put(NM(131), TX(80)); Value{t17069}; }), TX(12)}; invoke(t17067, NM(918), SITE(10924), t17068, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17072 = a2_13344; ({ const Value t17073[] = {Value((num(get(S37_13342, NM(7), SITE(10925))) - 0.3)), get(S37_13342, NM(108), SITE(10926))}; invoke(t17072, NM(916), SITE(10927), t17073, uint32_t(2)); }); })});
double t_13345 = 0.0;
while ((t_13345 < 1.0)) {
{
(void)(t_13345 = ({ double t17074 = t_13345; (t17074 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17075 = (1.6 * t_13345); set(a2_13344, NM(632), Value(t17075), SITE(10928)); t17075; });
(void)({ const Value t17076 = TX(919); set(a2_13344, NM(113), t17076, SITE(10929)); t17076; });
}
}
(void)({ const Value t17077 = TX(626); set(a2_13344, NM(57), t17077, SITE(10930)); t17077; });
{ double i_13346 = 0.0;
for (; (i_13346 < 4.0); (i_13346 = (i_13346 + 1.0))) {
(void)(co_await Each{({ const Value t17079 = a2_13344; ({ const Value t17080[] = {TX(692), ({ const Value t17081 = S37_13342; ({ const Value t17082[] = {Value(4.0), Value(7.0)}; invoke(t17081, NM(115), SITE(10931), t17082, uint32_t(2)); }); }), made(SHAPE(234), {Value(1.0), Value(true)})}; invoke(t17079, NM(920), SITE(10932), t17080, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17083 = S37_13342; ({ const Value t17084[] = {Value(0.5)}; invoke(t17083, NM(221), SITE(10933), t17084, uint32_t(1)); }); }))) {
{
Value b_13347 = ({ const Value t17085 = S37_13342; ({ const Value t17086[] = {TX(982), add(get(S37_13342, NM(7), SITE(10934)), Value(0.6)), Value((num(get(S37_13342, NM(108), SITE(10935))) - 0.1))}; invoke(t17085, NM(925), SITE(10936), t17086, uint32_t(3)); }); });
(void)({ const Value t17087 = S37_13342; ({ const Value t17088[] = {TX(967), Value((-12.0)), b_13347}; invoke(t17087, NM(900), SITE(10937), t17088, uint32_t(3)); }); });
(void)({ const Value t17089 = S37_13342; ({ const Value t17090[] = {TX(995), add(get(S37_13342, NM(7), SITE(10938)), Value(0.8)), Value((num(get(S37_13342, NM(108), SITE(10939))) - 0.1)), Value(120.0), made(SHAPE(196), {Value(0.7)})}; invoke(t17089, NM(931), SITE(10940), t17090, uint32_t(5)); }); });
(void)({ const Value t17091 = ({ 0.0; undefined; }); set(a2_13344, NM(57), t17091, SITE(10941)); t17091; });
(void)(co_await Each{({ const Value t17092 = a2_13344; ({ const Value t17093[] = {TX(926), Value(2.4), made(SHAPE(235), {Value(true)})}; invoke(t17092, NM(920), SITE(10942), t17093, uint32_t(3)); }); })});
(void)({ const bool t17094 = true; set(b_13347, NM(926), Value(t17094), SITE(10943)); t17094; });
}
}
(void)({ const Value t17095 = ({ 0.0; undefined; }); set(a2_13344, NM(57), t17095, SITE(10944)); t17095; });
while ((t_13345 > 0.0)) {
{
(void)(t_13345 = ({ double t17096 = t_13345; (t17096 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17097 = Jmax(0.0, (1.6 * t_13345)); set(a2_13344, NM(632), Value(t17097), SITE(10945)); t17097; });
}
}
(void)({ const double t17098 = 0.0; set(a2_13344, NM(632), Value(t17098), SITE(10946)); t17098; });
(void)(co_await Each{({ const Value t17099 = a2_13344; ({ const Value t17100[] = {TX(762), Value(3.0)}; invoke(t17099, NM(920), SITE(10947), t17100, uint32_t(2)); }); })});
(void)({ const bool t17101 = true; set(l_13343, NM(926), Value(t17101), SITE(10948)); t17101; });
(void)(co_await Each{({ const Value t17102 = a2_13344; ({ const Value t17103[] = {Value((-1.0))}; invoke(t17102, NM(922), SITE(10949), t17103, uint32_t(1)); }); })});
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33783
Value w1233(const Call& c) { (void)c;     Value q2_13572 = c[0]; Value i_13573 = c[1]; 
return Value(({ const double t19080 = (truthy(i_13573) ? (-1.0) : 1.0); set(q2_13572, NM(114), Value(t19080), SITE(12358)); t19080; }));
}
// function 34898
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13960 = c[0]; 
return ({ const Value t21427 = a2_13960; ({ const Value t21428[] = {Value((-1.0)), G.slow2_1119}; invoke(t21427, NM(922), SITE(13826), t21428, uint32_t(2)); }); });
}
// B12 36352
Value f1392(Value id_14090, double r_14091, Value o_14092, Value f3_14093, Value P14_14077, Value MO_14078) { 
return ({ const Value t22208[] = {id_14090, Value(r_14091), ({ Obj* t22209 = object(4); t22209->put(NM(898), MO_14078); t22209->put(NM(325), Value(1.0)); t22209->put(NM(488), Value(true)); copyInto(t22209, o_14092); Value{t22209}; }), f3_14093}; call(P14_14077, undefined, t22208, uint32_t(4)); });
}
// function 36409
Value w1398(const Call& c) { (void)c;     Value a2_14112 = c[0]; 
return Value(({ const double t22379 = (-1.0); set(a2_14112, NM(114), Value(t22379), SITE(14449)); t22379; }));
}
// bodies2 36854
Value f1474(Value L3_14312) { 
if (truthy(({ const bool t23255 = ({ Value t23254 = get(L3_14312, NM(973), SITE(15031)); equal(t23254, get(L3_14312, NM(122), SITE(15032))); }); !t23255 ? Value(t23255) : get(L3_14312, NM(974), SITE(15033)); }))) {
return get(L3_14312, NM(974), SITE(15034));
}
(void)({ const Value t23256 = get(L3_14312, NM(122), SITE(15035)); set(L3_14312, NM(973), t23256, SITE(15036)); t23256; });
Value l_14313 = Value(array());
for (Walk t23257(({ const Value t23258 = L3_14312; invoke(t23258, NM(270), SITE(15037), nullptr, uint32_t(0)); })); t23257.next();) { Value a2_14314 = t23257.now();
{
if (truthy(({ const Value t23262 = ({ const Value t23261 = ({ const Value t23260 = ({ const Value t23259 = get(a2_14314, NM(926), SITE(15038)); truthy(t23259) ? t23259 : get(a2_14314, NM(950), SITE(15039)); }); truthy(t23260) ? t23260 : get(a2_14314, NM(431), SITE(15040)); }); truthy(t23261) ? t23261 : Value(less(get(a2_14314, NM(632), SITE(15041)), Value(0.3), 1)); }); truthy(t23262) ? t23262 : get(a2_14314, NM(975), SITE(15042)); }))) {
continue;
}
Value f3_14315 = f1462(a2_14314);
if (truthy(f3_14315)) {
(void)({ const Value t23263 = l_14313; ({ const Value t23264[] = {made(SHAPE(276), {a2_14314, element(f3_14315, 0.0), element(f3_14315, 1.0)})}; invoke(t23263, NM(2), SITE(15043), t23264, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23268 = get(L3_14312, NM(844), SITE(15044)); !truthy(t23268) ? t23268 : Value(equal(({ Value t23266; t23266 = ({ const Value t23267 = get(L3_14312, NM(927), SITE(15045)); if (t23267.none()) goto L23265; get(t23267, NM(56), SITE(15046)); }); L23265: t23266; }), TX(40))); }))) {
(void)({ const Value t23269 = l_14313; ({ const Value t23270[] = {made(SHAPE(276), {made(SHAPE(277), {Value((({ Value t23271 = get(get(L3_14312, NM(844), SITE(15047)), NM(7), SITE(15048)); (num(t23271) - (num(get(get(L3_14312, NM(844), SITE(15049)), NM(58), SITE(15050))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23269, NM(2), SITE(15051), t23270, uint32_t(1)); }); });
}
return ({ const Value t23272 = l_14313; set(L3_14312, NM(974), t23272, SITE(15052)); t23272; });
}
// function 39576
Value w1515(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14494 = c.fn->held_()[0]; const Value o_14493 = c.fn->held_()[1]; const bool big3_14499 = truthy(c.fn->held_()[2]); const Value c2_14488 = c.fn->held_()[3]; const Value name_14489 = c.fn->held_()[4]; const Value C5_14497 = c.fn->held_()[5]; const double m3_14496 = num(c.fn->held_()[6]); const Value al_14509 = c.fn->held_()[7]; const double w_14498 = num(c.fn->held_()[8]); const Value wag_14500 = c.fn->held_()[9]; const double turn5_14513 = num(c.fn->held_()[10]); const bool moving_14501 = truthy(c.fn->held_()[11]); const double ph_14505 = num(c.fn->held_()[12]);   
if (truthy(({ const Value t24005 = ({ const Value t24004 = get(q2_14494, NM(784), SITE(15744)); !truthy(t24004) ? t24004 : Value(!truthy(get(o_14493, NM(1012), SITE(15745)))); }); !truthy(t24005) ? t24005 : Value(big3_14499); }))) {
{
(void)({ const Value t24006 = c2_14488; invoke(t24006, NM(31), SITE(15746), nullptr, uint32_t(0)); });
(void)({ const Value t24007 = c2_14488; ({ const Value t24008[] = {Value((0.055 * num(get(q2_14494, NM(428), SITE(15747))))), Value(((-0.012) * num(get(q2_14494, NM(428), SITE(15748)))))}; invoke(t24007, NM(180), SITE(15749), t24008, uint32_t(2)); }); });
(void)({ const Value t24009 = c2_14488; ({ const Value t24010[] = {Value((-0.07))}; invoke(t24009, NM(553), SITE(15750), t24010, uint32_t(1)); }); });
(void)({ const Value t24011 = (equal(name_14489, TX(1156)) ? get(C5_14497, NM(1009), SITE(15751)) : get(C5_14497, NM(217), SITE(15752))); set(c2_14488, NM(158), t24011, SITE(15753)); t24011; });
(void)({ const double t24012 = Jmax((num(get(q2_14494, NM(428), SITE(15754))) * 0.032), (1.2 / m3_14496)); set(c2_14488, NM(162), Value(t24012), SITE(15755)); t24012; });
(void)f1505(c2_14488, q2_14494, turn5_14513);
(void)({ const Value t24013 = c2_14488; invoke(t24013, NM(38), SITE(15756), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24014 = get(q2_14494, NM(1004), SITE(15757)); !truthy(t24014) ? t24014 : get(o_14493, NM(1005), SITE(15758)); }))) {
{
(void)({ const Value t24015 = get(C5_14497, NM(217), SITE(15759)); set(c2_14488, NM(25), t24015, SITE(15760)); t24015; });
(void)({ const Value t24016 = c2_14488; ({ const Value t24017[] = {get(q2_14494, NM(1004), SITE(15761))}; invoke(t24016, NM(161), SITE(15762), t24017, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14494, NM(139), SITE(15763)))) {
{
(void)({ const Value t24018 = get(C5_14497, NM(217), SITE(15764)); set(c2_14488, NM(25), t24018, SITE(15765)); t24018; });
(void)({ const Value t24019 = c2_14488; ({ const Value t24020[] = {get(q2_14494, NM(139), SITE(15766))}; invoke(t24019, NM(161), SITE(15767), t24020, uint32_t(1)); }); });
}
}
(void)({ const Value t24021 = get(C5_14497, NM(181), SITE(15768)); set(c2_14488, NM(25), t24021, SITE(15769)); t24021; });
(void)({ const Value t24022 = c2_14488; ({ const Value t24023[] = {get(q2_14494, NM(182), SITE(15770))}; invoke(t24022, NM(161), SITE(15771), t24023, uint32_t(1)); }); });
if (truthy(get(q2_14494, NM(209), SITE(15772)))) {
{
(void)f1503(0.0, q2_14494, o_14493, wag_14500, moving_14501, ph_14505, c2_14488);
(void)({ const Value t24024 = c2_14488; invoke(t24024, NM(161), SITE(15773), nullptr, uint32_t(0)); });
}
}
(void)f1510(TX(522), q2_14494, big3_14499, name_14489, c2_14488, C5_14497);
if (truthy(({ const Value t24025 = get(q2_14494, NM(209), SITE(15774)); !truthy(t24025) ? t24025 : Value(big3_14499); }))) {
{
(void)({ const Value t24026 = get(C5_14497, NM(217), SITE(15775)); set(c2_14488, NM(158), t24026, SITE(15776)); t24026; });
(void)({ const double t24027 = 0.02; set(c2_14488, NM(162), Value(t24027), SITE(15777)); t24027; });
(void)({ const double t24028 = (num(al_14509) * 0.6); set(c2_14488, NM(45), Value(t24028), SITE(15778)); t24028; });
(void)({ const Value t24029 = c2_14488; invoke(t24029, NM(159), SITE(15779), nullptr, uint32_t(0)); });
{ double e_14603 = 0.0;
for (; (e_14603 < 5.0); (e_14603 = (e_14603 + 1.0))) {
{
double Y_14604 = ({ Value t24032 = element(get(q2_14494, NM(209), SITE(15780)), 1.0); (num(t24032) - ({ Value t24031 = element(get(q2_14494, NM(209), SITE(15781)), 3.0); (num(t24031) * (0.18 + (e_14603 * 0.1))); })); }); Value X_14605 = ({ Value t24033 = element(get(q2_14494, NM(209), SITE(15782)), 0.0); add(t24033, Value((num(element(get(q2_14494, NM(209), SITE(15783)), 2.0)) * 0.5))); });
(void)({ const Value t24034 = c2_14488; ({ const Value t24035[] = {Value((num(X_14605) - (num(element(get(q2_14494, NM(209), SITE(15784)), 2.0)) * 0.3))), Value(Y_14604)}; invoke(t24034, NM(166), SITE(15785), t24035, uint32_t(2)); }); });
(void)({ const Value t24036 = c2_14488; ({ const Value t24037[] = {add(X_14605, Value((num(element(get(q2_14494, NM(209), SITE(15786)), 2.0)) * 0.1))), Value((Y_14604 - 0.03))}; invoke(t24036, NM(165), SITE(15787), t24037, uint32_t(2)); }); });
}
} }
if (!truthy(get(o_14493, NM(758), SITE(15788)))) {
(void)({ const Value t24038 = c2_14488; invoke(t24038, NM(163), SITE(15789), nullptr, uint32_t(0)); });
}
(void)({ const Value t24039 = al_14509; set(c2_14488, NM(45), t24039, SITE(15790)); t24039; });
}
}
if (truthy(get(q2_14494, NM(777), SITE(15791)))) {
{
(void)({ const Value t24040 = get(C5_14497, NM(217), SITE(15792)); set(c2_14488, NM(158), t24040, SITE(15793)); t24040; });
(void)({ const Value t24041 = element(get(q2_14494, NM(777), SITE(15794)), 1.0); set(c2_14488, NM(162), t24041, SITE(15795)); t24041; });
(void)({ const Value t24042 = c2_14488; ({ const Value t24043[] = {element(get(q2_14494, NM(777), SITE(15796)), 0.0)}; invoke(t24042, NM(163), SITE(15797), t24043, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14494, NM(1003), SITE(15798)))) {
{
(void)({ const Value t24044 = (truthy(get(q2_14494, NM(209), SITE(15801))) ? get(C5_14497, NM(315), SITE(15799)) : get(C5_14497, NM(181), SITE(15800))); set(c2_14488, NM(25), t24044, SITE(15802)); t24044; });
(void)({ const Value t24045 = c2_14488; ({ const Value t24046[] = {get(q2_14494, NM(1003), SITE(15803))}; invoke(t24045, NM(161), SITE(15804), t24046, uint32_t(1)); }); });
if (big3_14499) {
{
(void)({ const Value t24047 = get(C5_14497, NM(217), SITE(15805)); set(c2_14488, NM(158), t24047, SITE(15806)); t24047; });
(void)({ const double t24048 = Jmax(0.012, (w_14498 * 0.7)); set(c2_14488, NM(162), Value(t24048), SITE(15807)); t24048; });
(void)({ const Value t24049 = c2_14488; ({ const Value t24050[] = {get(q2_14494, NM(1003), SITE(15808))}; invoke(t24049, NM(163), SITE(15809), t24050, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t24051 = get(q2_14494, NM(807), SITE(15810)); !truthy(t24051) ? t24051 : Value(!truthy(get(o_14493, NM(1012), SITE(15811)))); }))) {
{
(void)({ const Value t24052 = get(C5_14497, NM(182), SITE(15812)); set(c2_14488, NM(25), t24052, SITE(15813)); t24052; });
(void)({ const Value t24053 = c2_14488; ({ const Value t24054[] = {get(q2_14494, NM(807), SITE(15814))}; invoke(t24053, NM(161), SITE(15815), t24054, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14494, NM(794), SITE(15816)))) {
{
(void)({ const Value t24055 = c2_14488; invoke(t24055, NM(31), SITE(15817), nullptr, uint32_t(0)); });
(void)({ const Value t24056 = c2_14488; ({ const Value t24057[] = {Value(0.2), Value(0.0)}; invoke(t24056, NM(180), SITE(15818), t24057, uint32_t(2)); }); });
(void)({ const Value t24058 = c2_14488; ({ const Value t24059[] = {Value(({ double t24060 = (1.0 - (0.16 * Jmax(0.0, std::sin((num(wag_14500) * 1.9))))); (t24060 + (truthy(get(o_14493, NM(456), SITE(15819))) ? 0.12 : 0.0)); })), Value(1.0)}; invoke(t24058, NM(155), SITE(15820), t24059, uint32_t(2)); }); });
(void)({ const Value t24061 = c2_14488; ({ const Value t24062[] = {Value((-0.2)), Value(0.0)}; invoke(t24061, NM(180), SITE(15821), t24062, uint32_t(2)); }); });
(void)({ const Value t24063 = get(C5_14497, NM(315), SITE(15822)); set(c2_14488, NM(25), t24063, SITE(15823)); t24063; });
(void)({ const Value t24064 = c2_14488; ({ const Value t24065[] = {get(q2_14494, NM(794), SITE(15824))}; invoke(t24064, NM(161), SITE(15825), t24065, uint32_t(1)); }); });
(void)({ const Value t24067 = ({ const Value t24066 = get(C5_14497, NM(48), SITE(15826)); truthy(t24066) ? t24066 : get(C5_14497, NM(217), SITE(15827)); }); set(c2_14488, NM(158), t24067, SITE(15828)); t24067; });
(void)({ const double t24068 = (num(al_14509) * 0.5); set(c2_14488, NM(45), Value(t24068), SITE(15829)); t24068; });
(void)({ const double t24069 = (w_14498 * 0.9); set(c2_14488, NM(162), Value(t24069), SITE(15830)); t24069; });
(void)({ const Value t24070 = c2_14488; ({ const Value t24071[] = {get(q2_14494, NM(794), SITE(15831))}; invoke(t24070, NM(163), SITE(15832), t24071, uint32_t(1)); }); });
(void)({ const Value t24072 = al_14509; set(c2_14488, NM(45), t24072, SITE(15833)); t24072; });
(void)({ const Value t24073 = c2_14488; invoke(t24073, NM(38), SITE(15834), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14494, NM(1013), SITE(15835)))) {
{
(void)({ const Value t24074 = get(C5_14497, NM(182), SITE(15836)); set(c2_14488, NM(25), t24074, SITE(15837)); t24074; });
(void)({ const Value t24075 = c2_14488; ({ const Value t24076[] = {get(q2_14494, NM(1013), SITE(15838))}; invoke(t24075, NM(161), SITE(15839), t24076, uint32_t(1)); }); });
(void)({ const Value t24077 = get(C5_14497, NM(217), SITE(15840)); set(c2_14488, NM(158), t24077, SITE(15841)); t24077; });
(void)({ const double t24078 = (w_14498 * 0.7); set(c2_14488, NM(162), Value(t24078), SITE(15842)); t24078; });
if (big3_14499) {
(void)({ const Value t24079 = c2_14488; ({ const Value t24080[] = {get(q2_14494, NM(1013), SITE(15843))}; invoke(t24079, NM(163), SITE(15844), t24080, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t24081 = get(q2_14494, NM(784), SITE(15845)); !truthy(t24081) ? t24081 : Value(!truthy(get(o_14493, NM(1012), SITE(15846)))); }))) {
{
(void)({ const Value t24082 = get(C5_14497, NM(182), SITE(15847)); set(c2_14488, NM(158), t24082, SITE(15848)); t24082; });
(void)({ const double t24083 = Jmax((num(get(q2_14494, NM(428), SITE(15849))) * 0.036), (1.3 / m3_14496)); set(c2_14488, NM(162), Value(t24083), SITE(15850)); t24083; });
(void)f1505(c2_14488, q2_14494, turn5_14513);
}
}
if (truthy(get(q2_14494, NM(765), SITE(15851)))) {
{
(void)({ const Value t24084 = get(C5_14497, NM(217), SITE(15852)); set(c2_14488, NM(158), t24084, SITE(15853)); t24084; });
(void)({ const double t24085 = Jmax(0.05, (1.2 / m3_14496)); set(c2_14488, NM(162), Value(t24085), SITE(15854)); t24085; });
(void)({ const Value t24086 = c2_14488; ({ const Value t24087[] = {get(q2_14494, NM(765), SITE(15855))}; invoke(t24086, NM(163), SITE(15856), t24087, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t24088 = get(q2_14494, NM(802), SITE(15857)); !truthy(t24088) ? t24088 : Value((m3_14496 > 7.0)); }))) {
{
(void)({ const Value t24089 = TX(1347); set(c2_14488, NM(25), t24089, SITE(15858)); t24089; });
double r_14606 = Jmax((0.016 * std::sqrt(num(get(q2_14494, NM(428), SITE(15859))))), (0.7 / m3_14496));
(void)({ const Value t24090 = c2_14488; invoke(t24090, NM(159), SITE(15860), nullptr, uint32_t(0)); });
(void)({ const Value t24091 = c2_14488; ({ const Value t24092[] = {element(get(q2_14494, NM(802), SITE(15861)), 0.0), element(get(q2_14494, NM(802), SITE(15862)), 1.0), Value(r_14606), Value(0.0), Value(G.TAU21_1194)}; invoke(t24091, NM(175), SITE(15863), t24092, uint32_t(5)); }); });
(void)({ const Value t24093 = c2_14488; invoke(t24093, NM(161), SITE(15864), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40840
Value w1534(const Call& c) { (void)c;     Value q2_14776 = c[0]; 
return element(q2_14776, 0.0);
}
// go4 44198
Value w1574(const Call& c) { (void)c;   Box* open11_15162 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15155 = c.fn->held_()[1];  Value x_15213 = c[0]; Value y_15214 = c[1]; 
if (truthy(open11_15162->v)) {
(void)({ const Value t25265 = p_15155; ({ const Value t25266[] = {x_15213, y_15214}; invoke(t25265, NM(165), SITE(16581), t25266, uint32_t(2)); }); });
} else {
{
(void)({ const Value t25267 = p_15155; ({ const Value t25268[] = {x_15213, y_15214}; invoke(t25267, NM(166), SITE(16582), t25268, uint32_t(2)); }); });
(void)(open11_15162->v = Value(true));
}
}
return undefined;
}
// function 44286
Value w1582(const Call& c) { (void)c;     Value t_15276 = c[0]; 
return ({ const Value t25383 = t_15276; invoke(t25383, NM(1054), SITE(16673), nullptr, uint32_t(0)); });
}
// turned3 45405
Value f1670(double x2_15809, double y2_15810, double r_15811, Value L3_15812, Value ctx_15556, Value tone3_15574) { 
Value z_15813 = ({ const Value t27024 = ctx_15556; ({ const Value t27025[] = {Value(x2_15809), Value(y2_15810), Value(0.0), Value(x2_15809), Value(y2_15810), Value(r_15811)}; invoke(t27024, NM(42), SITE(17902), t27025, uint32_t(6)); }); });
(void)({ const Value t27026 = L3_15812; ({ const Value t27027[] = {Value(function(w1671, "", 1, {z_15813, tone3_15574}, 2))}; invoke(t27026, NM(21), SITE(17903), t27027, uint32_t(1)); }); });
return z_15813;
}
// g 53079
double f1864(Value X_17682, Value t_17648) { 
return f1863(X_17682, 7.0, t_17648);
}
Value w1864(const Call& c) { (void)c; const Value t_17648 = c.fn->held_()[0]; return Value(f1864(c[0], t_17648)); }
// function 53216
Value w1893(const Call& c) { (void)c;   Box* l_17826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17828 = c[0]; 
return Value(({ Value t30802 = get(q2_17828, NM(235), SITE(20026)); less(t30802, add(l_17826->v, Value(0.55)), 1); }));
}
// function 53911
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18072 = c.fn->held_()[0];  Value r_18312 = c[0]; Value p_18313 = c[1]; 
return ({ const Value t31719[] = {L3_18072, get(L3_18072, NM(102), SITE(20364)), Value((num(r_18312) * 0.97)), p_18313}; call(G.window__1666, undefined, t31719, uint32_t(4)); });
}
// sunLines 54230
Value f1962(Value K_18427) { Globals& G = *now_; 
double d_18428 = ({ Value t31882 = get(get(get(K_18427, NM(321), SITE(20465)), NM(262), SITE(20466)), NM(327), SITE(20467)); (num(t31882) - num(get(K_18427, NM(322), SITE(20468)))); });
(void)(d_18428 = ({ double t31885 = d_18428; (t31885 - ({ double t31884 = G.TAU32_1685; (t31884 * Jround(({ double t31883 = d_18428; (t31883 / G.TAU32_1685); }))); })); }));
Value el2_18429 = get(get(get(K_18427, NM(321), SITE(20469)), NM(262), SITE(20470)), NM(324), SITE(20471)); double co_18430 = std::cos(d_18428); double near13_18431 = (Jsign(({ const double t31886 = co_18430; truthy(t31886) ? t31886 : 1.0; })) * Jmax(0.04, std::fabs(co_18430)));
return made(SHAPE(344), {({ Value t31890 = ({ Value t31888 = get(get(K_18427, NM(82), SITE(20472)), NM(7), SITE(20473)); add(t31888, Value((({ Value t31887 = get(K_18427, NM(300), SITE(20474)); (num(t31887) - num(get(get(K_18427, NM(82), SITE(20475)), NM(7), SITE(20476)))); }) / 2.0))); }); add(t31890, Value((({ Value t31889 = get(K_18427, NM(181), SITE(20477)); (num(t31889) * std::sin(d_18428)); }) / near13_18431))); }), Value(({ Value t31893 = get(K_18427, NM(609), SITE(20478)); (num(t31893) - (({ Value t31892 = get(K_18427, NM(181), SITE(20479)); (num(t31892) * std::tan(num(({ const Value t31891[] = {el2_18429, Value((-0.1)), Value(1.3)}; call(G.clamp4_220, undefined, t31891, uint32_t(3)); })))); }) / near13_18431)); })), Value((near13_18431 * std::cos(num(el2_18429)))), el2_18429});
}
// step4 56510
double f2046(double i_19444, Value l_19425) { 
return Jmin(5.0, std::ceil(((num(element(l_19425, (i_19444 + 3.0))) - 28.0) / 4.4)));
}
// function 57884
Value w2137(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18568 = c.fn->held_()[3]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20086 = c[0]; Value i_20087 = c[1]; 
return ({ const Value t36854 = c2_18566->v; const Value t36855 = element(t36854, (truthy(i_20087) ? TX(102) : TX(103))); ({ const Value t36856[] = {f2216(X_20086, Value(f2135(X_20086, world_18568)), carX_18597, s2_18589, f3_18587, dz_18579), Value(({ Value t36859 = ({ const Value t36857 = world_18568; ({ const Value t36858[] = {X_20086}; invoke(t36857, NM(40), SITE(23594), t36858, uint32_t(1)); }); }); f2217(t36859, Value(f2135(X_20086, world_18568)), yh_18599, H0_18596, f3_18587, dz_18579); }))}; call(t36855, t36854, t36856, uint32_t(2)); }); });
}
// laneTxt 58211
Value f2162(Value t_20273, Value x_20274, Value y_20275, Value col_20276, Value size2_20277, Value w2_20278, Box* c2_18566) { Globals& G = *now_; 
(void)({ Value t37361 = c2_18566->v; ({ const Value t37360 = ({ const Value t37359[] = {size2_20277, w2_20278}; call(G.F_31, undefined, t37359, uint32_t(2)); }); set(t37361, NM(24), t37360, SITE(23862)); t37360; }); });
(void)({ const Value t37362 = TX(11); set(c2_18566->v, NM(28), t37362, SITE(23863)); t37362; });
(void)({ const Value t37363 = col_20276; set(c2_18566->v, NM(25), t37363, SITE(23864)); t37363; });
(void)({ const Value t37364 = c2_18566->v; ({ const Value t37365[] = {t_20273, x_20274, y_20275}; invoke(t37364, NM(29), SITE(23865), t37365, uint32_t(3)); }); });
(void)({ const Value t37366 = TX(12); set(c2_18566->v, NM(28), t37366, SITE(23866)); t37366; });
return undefined;
}
Value w2162(const Call& c) { (void)c; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2162(c[0], c[1], c[2], c[3], c[4], c[5], c2_18566)); }
// veh_ 58467
Value f2180(Value o_20405, Value z_20406, Value H6_20407, Value beam2_20408, Box* f3_18587, Box* dz_18579, Value world_18568, Box* tone3_18665, Box* L3_18623, Box* airy2_18663, Box* pale2_18660, Box* time_18581, Box* c2_18566, Box* PX_18602, Box* PY_18603, Box* mo_18573, Box* need3_18631, Box* carX_18597, Box* s2_18589, Box* yh_18599, Box* H0_18596, Box* facing_18610, Box* sunX_18608, Box* w_18571, Box* near13_18708, Value st4_18569, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* land_18584, Box* v_18576, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* white2_18617, Box* here3_18594, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; if (missing(beam2_20408)) beam2_20408 = Value(less(f2227(o_20405, L3_18623, world_18568, need3_18631), Value(0.5), 1)); 
double m3_20409 = (num(f3_18587->v) / num(add(z_20406, dz_18579->v))); double kin4_20410 = (less(z_20406, Value(52.0), 1) ? 0.0 : f25(world_18568, get(o_20405, NM(77), SITE(24153)))); Value own__20412 = f2181(get(o_20405, NM(267), SITE(24154)), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594); Value ink_20414 = ({ const Value t37773[] = {f2182(({ const Value t37774[] = {own__20412, f2181(TX(1565), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594)}; call(G.edgeOf_1750, undefined, t37774, uint32_t(2)); }), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594), Value(0.95)}; call(G.css2_1625, undefined, t37773, uint32_t(2)); }); Value metal_20415 = ({ const Value t37775[] = {f2182(({ const Value t37776[] = {f2181(TX(1559), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594), G.WHITE8_1699, Value((0.22 * num(get(L3_18623->v, NM(263), SITE(24155)))))}; call(G.mixc2_1626, undefined, t37776, uint32_t(3)); }), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594), Value(0.9)}; call(G.css2_1625, undefined, t37775, uint32_t(2)); }); Value foot8_20416 = ({ const Value t37777[] = {f2182(({ const Value t37778[] = {own__20412, G.BLACK7_1702, Value(0.72)}; call(G.mixc2_1626, undefined, t37778, uint32_t(3)); }), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594), Value(0.95)}; call(G.css2_1625, undefined, t37777, uint32_t(2)); }); Value pen7_20417 = ({ const Value t37779[] = {f2182(({ const Value t37780[] = {({ const Value t37781[] = {pale2_18660->v, G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t37781, uint32_t(3)); }), get(L3_18623->v, NM(78), SITE(24156)), Value((0.5 * num(get(L3_18623->v, NM(203), SITE(24157)))))}; call(G.mixc2_1626, undefined, t37780, uint32_t(3)); }), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594), Value(0.95)}; call(G.css2_1625, undefined, t37779, uint32_t(2)); }); Value body3_20418 = ({ const Value t37782[] = {own__20412}; call(G.css2_1625, undefined, t37782, uint32_t(1)); }); bool on13_20419 = less(get(o_20405, NM(535), SITE(24158)), Value(0.3), 1); Value wink_20420 = ({ const Value t37785 = get(o_20405, NM(569), SITE(24159)); truthy(t37785) ? t37785 : ({ const Value t37784 = get(o_20405, NM(379), SITE(24160)); !truthy(t37784) ? t37784 : Value((Jmod(num(add(time_18581->v, Value((num(({ const Value t37783 = get(o_20405, NM(49), SITE(24161)); truthy(t37783) ? t37783 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_20421 = ({ const Value t37786 = get(o_20405, NM(571), SITE(24162)); !truthy(t37786) ? t37786 : Value((Jmod((num(time_18581->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_20405, NM(1391), SITE(24163)))) {
{
Value q2_20430 = ({ Value t37787 = G.ART_1313; element(t37787, get(o_20405, NM(135), SITE(24164))); }); Value x_20431 = f2216(get(o_20405, NM(77), SITE(24165)), z_20406, carX_18597, s2_18589, f3_18587, dz_18579); double y_20432 = f2217(({ const Value t37788[] = {get(o_20405, NM(77), SITE(24166))}; call(H6_20407, undefined, t37788, uint32_t(1)); }), z_20406, yh_18599, H0_18596, f3_18587, dz_18579); double g_20433 = (({ Value t37791 = ({ const Value t37789[] = {add(get(o_20405, NM(77), SITE(24167)), Value(1.0))}; call(H6_20407, undefined, t37789, uint32_t(1)); }); (num(t37791) - num(({ const Value t37790[] = {Value((num(get(o_20405, NM(77), SITE(24168))) - 1.0))}; call(H6_20407, undefined, t37790, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t37792 = c2_18566->v; invoke(t37792, NM(31), SITE(24169), nullptr, uint32_t(0)); });
(void)({ const Value t37793 = c2_18566->v; ({ const Value t37794[] = {x_20431, Value(y_20432)}; invoke(t37793, NM(180), SITE(24170), t37794, uint32_t(2)); }); });
(void)({ const Value t37795 = c2_18566->v; ({ const Value t37796[] = {Value((-std::atan(g_20433)))}; invoke(t37795, NM(553), SITE(24171), t37796, uint32_t(1)); }); });
double sh3_20434 = ((({ double t37798 = (-num(get(o_20405, NM(114), SITE(24172)))); (t37798 * num(({ Value t37797 = get(q2_20430, NM(532), SITE(24173)); add(t37797, get(q2_20430, NM(534), SITE(24174))); }))); }) / 2.0) * m3_20409);
(void)({ Value t37802 = c2_18566->v; Value t37803 = get(o_20405, NM(135), SITE(24175)); f1787(t37802, t37803, Value(sh3_20434), Value(0.0), Value(m3_20409), made(SHAPE(402), {get(o_20405, NM(114), SITE(24176)), ({ Value t37800; t37800 = ({ const Value t37801 = get(o_20405, NM(1019), SITE(24177)); if (t37801.none()) goto L37799; get(t37801, NM(128), SITE(24178)); }); L37799: t37800; })})); });
(void)({ Value t37813 = c2_18566->v; Value t37814 = get(o_20405, NM(135), SITE(24179)); f1633(t37813, t37814, Value(sh3_20434), Value(0.0), Value(m3_20409), made(SHAPE(403), {get(o_20405, NM(114), SITE(24180)), f2177(get(o_20405, NM(77), SITE(24181)), x_20431, undefined, world_18568, L3_18623, facing_18610, sunX_18608, w_18571, near13_18708), pen7_20417, ({ const Value t37805 = o_20405; Value t37804 = get(t37805, NM(1019), SITE(24182)); if (!truthy(t37804)) { t37804 = ({ const Value t37806[] = {get(o_20405, NM(135), SITE(24184)), ({ const Value t37807 = get(o_20405, NM(49), SITE(24185)); truthy(t37807) ? t37807 : Value(0.0); })}; call(G.other_1270, undefined, t37806, uint32_t(2)); }); set(t37805, NM(1019), t37804, SITE(24183)); } t37804; }), Value(function(w2185, "tone", 1, {Value(kin4_20410), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_20406, Value(reinterpret_cast<uint64_t>(L3_18623), 0), o_20405, Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)), Value(({ Value t37809 = get(o_20405, NM(543), SITE(24186)); (num(t37809) / num(({ const Value t37808 = get(element(get(q2_20430, NM(580), SITE(24187)), 0.0), NM(126), SITE(24188)); truthy(t37808) ? t37808 : Value(0.33); }))); })), (truthy(mo_18573->v) ? ({ const Value t37810 = mo_18573->v; ({ const Value t37811[] = {get(o_20405, NM(167), SITE(24189)), get(element(get(q2_20430, NM(580), SITE(24190)), 0.0), NM(126), SITE(24191))}; invoke(t37810, NM(1456), SITE(24192), t37811, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t37812 = beam2_20408; truthy(t37812) ? t37812 : flash4_20421; }), Value(on13_20419), Value(!truthy(get(o_20405, NM(540), SITE(24193)))), Value(1.0)})); });
if (truthy(wink_20420)) {
for (Walk t37815(listed({get(q2_20430, NM(532), SITE(24194)), get(q2_20430, NM(534), SITE(24195))})); t37815.next();) { Value e_20436 = t37815.now();
{
double X_20437 = ({ double t37816 = (sh3_20434 + ((num(get(o_20405, NM(114), SITE(24196))) * num(e_20436)) * m3_20409)); (t37816 - (num((less(e_20436, Value(0.0), 1) ? get(o_20405, NM(114), SITE(24197)) : Value((-num(get(o_20405, NM(114), SITE(24198))))))) * 2.0)); });
(void)f478(c2_18566->v, Value(X_20437), Value(((-0.68) * m3_20409)), Jmax((0.22 * m3_20409), 6.0), TX(262));
(void)({ const Value t37817 = TX(263); set(c2_18566->v, NM(25), t37817, SITE(24199)); t37817; });
(void)({ const Value t37818 = c2_18566->v; ({ const Value t37819[] = {Value((X_20437 - 1.5)), Value((((-0.68) * m3_20409) - 1.4)), Value(3.0), Value(2.8)}; invoke(t37818, NM(44), SITE(24200), t37819, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_20421)) {
{
(void)({ Value t37822 = c2_18566->v; f478(t37822, Value(({ double t37821 = (sh3_20434 + (({ Value t37820 = get(o_20405, NM(114), SITE(24201)); (num(t37820) * num(get(q2_20430, NM(532), SITE(24202)))); }) * m3_20409)); (t37821 - num(get(o_20405, NM(114), SITE(24203)))); })), Value(((-0.7) * m3_20409)), Jmax((0.55 * m3_20409), 13.0), TX(264)); });
(void)({ const Value t37823 = TX(265); set(c2_18566->v, NM(25), t37823, SITE(24204)); t37823; });
(void)({ const Value t37824 = c2_18566->v; ({ const Value t37825[] = {Value(({ double t37827 = ((sh3_20434 + (({ Value t37826 = get(o_20405, NM(114), SITE(24205)); (num(t37826) * num(get(q2_20430, NM(532), SITE(24206)))); }) * m3_20409)) - 2.0); (t37827 - num(get(o_20405, NM(114), SITE(24207)))); })), Value(((-0.72) * m3_20409)), Value(4.0), Value(4.0)}; invoke(t37824, NM(44), SITE(24208), t37825, uint32_t(4)); }); });
}
}
(void)({ const Value t37828 = c2_18566->v; invoke(t37828, NM(38), SITE(24209), nullptr, uint32_t(0)); });
(void)f2183(q2_20430, c2_18566, o_20405, PX_18602, z_20406, PY_18603, H6_20407, m3_20409, L3_18623, time_18581, ink_20414, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, kin4_20410, tone3_18665, ground5_18658, airy2_18663, st4_18569, here3_18594);
return undefined;
}
}
Value T_2_20423 = (less(z_20406, Value(52.0), 1) ? null : ({ Value t37829 = get(o_20405, NM(77), SITE(24210)); f2177(t37829, f2216(get(o_20405, NM(77), SITE(24211)), z_20406, carX_18597, s2_18589, f3_18587, dz_18579), undefined, world_18568, L3_18623, facing_18610, sunX_18608, w_18571, near13_18708); }));
(void)({ Value t37845 = c2_18566->v; Value t37846 = ({ Obj* t37830 = object(20); copyInto(t37830, o_20405); t37830->put(NM(321), ({ const Value t37833 = ({ const Value t37831 = f2182(f2181(TX(1852), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594), L3_18623, z_20406, airy2_18663, st4_18569, here3_18594); ({ const Value t37832[] = {Value(function(w2187, "", 1, {}, 2))}; invoke(t37831, NM(16), SITE(24212), t37832, uint32_t(1)); }); }); ({ const Value t37834[] = {TX(1)}; invoke(t37833, NM(17), SITE(24213), t37834, uint32_t(1)); }); })); t37830->put(NM(559), f2186(own__20412, T_2_20423, L3_18623, z_20406, airy2_18663, st4_18569, here3_18594, kin4_20410, tone3_18665, o_20405, ground5_18658)); t37830->put(NM(560), (truthy(get(o_20405, NM(932), SITE(24215))) ? f2186(f2181(get(o_20405, NM(932), SITE(24214)), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594), T_2_20423, L3_18623, z_20406, airy2_18663, st4_18569, here3_18594, kin4_20410, tone3_18665, o_20405, ground5_18658) : null)); t37830->put(NM(326), get(L3_18623->v, NM(203), SITE(24216))); t37830->put(NM(284), Value(function(w2188, "tone", 1, {Value(kin4_20410), Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_20406, Value(reinterpret_cast<uint64_t>(L3_18623), 0), o_20405, Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2))); t37830->put(NM(48), ink_20414); t37830->put(NM(555), metal_20415); t37830->put(NM(188), foot8_20416); t37830->put(NM(161), body3_20418); t37830->put(NM(558), ({ const Value t37835[] = {f2181(({ const Value t37836 = get(o_20405, NM(932), SITE(24217)); truthy(t37836) ? t37836 : get(o_20405, NM(267), SITE(24218)); }), kin4_20410, tone3_18665, z_20406, L3_18623, o_20405, ground5_18658, airy2_18663, st4_18569, here3_18594)}; call(G.css2_1625, undefined, t37835, uint32_t(1)); })); t37830->put(NM(203), ({ const Value t37837[] = {({ const Value t37838[] = {({ const Value t37839 = L3_18623->v; ({ const Value t37840[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t37839, NM(267), SITE(24219), t37840, uint32_t(1)); }); }), G.BLACK7_1702, Value(0.3)}; call(G.mixc2_1626, undefined, t37838, uint32_t(3)); })}; call(G.css2_1625, undefined, t37837, uint32_t(1)); })); t37830->put(NM(266), ({ const Value t37841[] = {({ const Value t37842[] = {G.BLACK7_1702, get(L3_18623->v, NM(274), SITE(24220)), Value(({ double t37844 = (0.12 + (0.1 * num(get(L3_18623->v, NM(263), SITE(24221))))); (t37844 + (truthy(({ const Value t37843 = beam2_20408; !truthy(t37843) ? t37843 : Value(equal(get(o_20405, NM(135), SITE(24222)), TX(1853))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1626, undefined, t37842, uint32_t(3)); })}; call(G.css2_1625, undefined, t37841, uint32_t(1)); })); t37830->put(NM(4), Value((less(z_20406, Value(52.0), 1) ? 0.8 : 1.1))); t37830->put(NM(247), beam2_20408); t37830->put(NM(535), Value(on13_20419)); t37830->put(NM(571), flash4_20421); t37830->put(NM(569), wink_20420); t37830->put(NM(530), Value((std::fabs(num(get(o_20405, NM(167), SITE(24223)))) * 0.03))); t37830->put(NM(123), time_18581->v); Value{t37830}; }); Value t37847 = Value(function(w2189, "", 1, {Value(reinterpret_cast<uint64_t>(PX_18602), 0), z_20406, Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0)}, 2)); f479(t37845, t37846, t37847, Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(PY_18603), 0), z_20406, Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0)}, 2)), m3_20409, H6_20407); });
(void)f2183(null, c2_18566, o_20405, PX_18602, z_20406, PY_18603, H6_20407, m3_20409, L3_18623, time_18581, ink_20414, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, kin4_20410, tone3_18665, ground5_18658, airy2_18663, st4_18569, here3_18594);
(void)({ Value t37849; t37849 = ({ const Value t37850 = get(world_18568, NM(78), SITE(24224)); const Value t37851 = get(t37850, NM(1440), SITE(24225)); if (t37851.none()) goto L37848; ({ const Value t37852[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), o_20405, z_20406, H6_20407}; call(t37851, t37850, t37852, uint32_t(4)); }); }); L37848: t37849; });
return undefined;
}
// function 55047
Value w2248(const Call& c) { (void)c;     Value l_20768 = c[0]; 
return ({ const Value t38588 = ({ const Value t38586 = ({ const Value t38585 = l_20768; invoke(t38585, NM(1054), SITE(24602), nullptr, uint32_t(0)); }); ({ const Value t38587[] = {TX(1397)}; invoke(t38586, NM(20), SITE(24603), t38587, uint32_t(1)); }); }); invoke(t38588, NM(202), SITE(24604), nullptr, uint32_t(0)); });
}
// function 55508
Value w2264(const Call& c) { (void)c;     Value i_20873 = c[0]; 
return Value((equal(get(i_20873, NM(56), SITE(24708)), TX(40)) || (equal(get(i_20873, NM(56), SITE(24709)), TX(41)) && ({ Value t38767 = get(i_20873, NM(106), SITE(24710)); !equal(t38767, ({ 0.0; undefined; })); }))));
}
// heartIn2 60781
Value f2377(Value K_21462, Value t_21463) { Globals& G = *now_; 
for (Walk t39654(({ const Value t39655[] = {get(K_21462, NM(119), SITE(25378)), t_21463}; call(G.heartsOf2_1832, undefined, t39655, uint32_t(2)); })); t39654.next();) { Value q2_21464 = t39654.now();
{
double m3_21465 = ({ Value t39657 = get(K_21462, NM(181), SITE(25379)); (num(t39657) / num(({ Value t39656 = get(q2_21464, NM(108), SITE(25380)); add(t39656, get(K_21462, NM(285), SITE(25381))); }))); }); Value X_21466 = ({ const Value t39658 = K_21462; ({ const Value t39659[] = {get(q2_21464, NM(77), SITE(25382)), get(q2_21464, NM(108), SITE(25383))}; invoke(t39658, NM(296), SITE(25384), t39659, uint32_t(2)); }); });
if ((equal(get(q2_21464, NM(85), SITE(25390)), TX(1874)) ? (std::fabs(({ Value t39660 = get(q2_21464, NM(77), SITE(25385)); (num(t39660) - num(get(K_21462, NM(77), SITE(25386)))); })) < 1100.0) : (less(X_21466, add(get(K_21462, NM(300), SITE(25387)), Value((40.0 * m3_21465))), 0) && less(X_21466, Value((num(get(get(K_21462, NM(82), SITE(25388)), NM(7), SITE(25389))) - (170.0 * m3_21465))), 1)))) {
(void)({ const Value t39664 = ({ const Value t39663 = ({ Value t39661 = G.sights3_1776; element(t39661, get(q2_21464, NM(85), SITE(25391))); }); truthy(t39663) ? t39663 : ({ Value t39662 = get(G.view2_557, NM(1359), SITE(25392)); element(t39662, get(q2_21464, NM(85), SITE(25393))); }); }); ({ const Value t39665[] = {K_21462, q2_21464, made(SHAPE(416), {X_21466, add(({ const Value t39666 = K_21462; ({ const Value t39667[] = {({ const Value t39668 = get(K_21462, NM(78), SITE(25394)); ({ const Value t39669[] = {add(get(q2_21464, NM(77), SITE(25395)), Value(4.0)), get(q2_21464, NM(108), SITE(25396))}; invoke(t39668, NM(53), SITE(25397), t39669, uint32_t(2)); }); }), get(q2_21464, NM(108), SITE(25398))}; invoke(t39666, NM(297), SITE(25399), t39667, uint32_t(2)); }); }), Value(2.0)), Value(m3_21465), ({ const Value t39670[] = {K_21462}; call(G.near_462, undefined, t39670, uint32_t(1)); }), get(K_21462, NM(239), SITE(25400)), ({ const Value t39671 = K_21462; ({ const Value t39672[] = {get(K_21462, NM(364), SITE(25401))}; invoke(t39671, NM(233), SITE(25402), t39672, uint32_t(1)); }); }), Value(function(w2378, "r", 1, {K_21462, q2_21464}, 2)), Value(function(w2379, "lit", 0, {K_21462}, 2))})}; call(t39664, undefined, t39665, uint32_t(3)); }); });
}
}
}
return undefined;
}
// r 60784
Value w2378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21462 = c.fn->held_()[0]; const Value q2_21464 = c.fn->held_()[1];  Value n3_21467 = c[0]; 
return ({ const Value t39673[] = {get(get(K_21462, NM(119), SITE(25403)), NM(106), SITE(25404)), add(Value(1750.0), n3_21467), ({ const Value t39674 = get(q2_21464, NM(236), SITE(25405)); truthy(t39674) ? t39674 : Value(0.0); })}; call(G.hash_224, undefined, t39673, uint32_t(3)); });
}
// rough 62301
Value f2401(Value a2_21582, Value i_21583, Value o_21554) { Globals& G = *now_; 
return add(a2_21582, Value((0.016 * (num(({ const Value t39984[] = {get(o_21554, NM(106), SITE(25619)), add(Value(20.0), i_21583)}; call(G.hash_224, undefined, t39984, uint32_t(2)); })) - 0.5))));
}
// function 62571
Value w2425(const Call& c) { (void)c;   const Value c2_21753 = c.fn->held_()[0];  Value p_21782 = c[0]; Value e_21783 = c[1]; 
return ({ const Value t40282 = c2_21753; const Value t40283 = element(t40282, (truthy(e_21783) ? TX(102) : TX(103))); ({ const Value t40284[] = {element(p_21782, 0.0), element(p_21782, 1.0)}; call(t40283, t40282, t40284, uint32_t(2)); }); });
}
// r 64701
Value f2538(Value n3_22521, Value sd_22509, Box* i_22515) { Globals& G = *now_; 
return ({ const Value t41884[] = {sd_22509, add(Value(1895.0), n3_22521), i_22515->v}; call(G.hash_224, undefined, t41884, uint32_t(3)); });
}
Value w2538(const Call& c) { (void)c; const Value sd_22509 = c.fn->held_()[0]; Box* i_22515 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2538(c[0], sd_22509, i_22515)); }
// function 69109
Value w2564(const Call& c) { (void)c;   const double h4_22738 = num(c.fn->held_()[0]); const Value C5_22736 = c.fn->held_()[1];  Value K3_22744 = c[0]; Value P15_22745 = c[1]; 
return f2567(K3_22744, P15_22745, 13.0, h4_22738, C5_22736);
}
// function 73430
Value w2736(const Call& c) { (void)c;     Value q2_24005 = c[0]; 
return (({ Value t45080 = get(q2_24005, NM(75), SITE(28728)); !equal(t45080, ({ 0.0; undefined; })); }) ? listed({get(q2_24005, NM(77), SITE(28722)), get(q2_24005, NM(75), SITE(28723))}) : listed({Value(({ Value t45078 = get(q2_24005, NM(77), SITE(28724)); (num(t45078) - (equal(get(q2_24005, NM(56), SITE(28725)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45079 = get(q2_24005, NM(77), SITE(28726)); add(t45079, Value((equal(get(q2_24005, NM(56), SITE(28727)), TX(40)) ? 70.0 : 16.0))); })}));
}
// function 77633
Value w2872(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_25269 = c.fn->held_()[0]; const Value draw4_25250 = c.fn->held_()[1]; const Value r_25272 = c.fn->held_()[2]; Box* i_25270 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G16_25249 = num(c.fn->held_()[4]); const double X_25271 = num(c.fn->held_()[5]);  Value K2_25278 = c[0]; Value P14_25279 = c[1]; 
(void)({ const double t47753 = 0.9; set(get(K2_25278, NM(128), SITE(30169)), NM(162), Value(t47753), SITE(30170)); t47753; });
(void)({ const Value t47754 = ink_25269; set(get(K2_25278, NM(128), SITE(30171)), NM(158), t47754, SITE(30172)); t47754; });
(void)({ const Value t47755[] = {K2_25278, P14_25279, r_25272, ({ const Value t47756[] = {K2_25278}; call(G.near6_2235, undefined, t47756, uint32_t(1)); }), i_25270->v, Value(G16_25249), Value(X_25271)}; call(draw4_25250, undefined, t47755, uint32_t(7)); });
return undefined;
}
// fronts9 77661
Value f2878(Value K_25297) { Globals& G = *now_; 
Value t_25298 = ({ const Value t47814 = get(K_25297, NM(197), SITE(30185)); ({ const Value t47815[] = {Value(function(w2879, "", 1, {K_25297}, 2))}; invoke(t47814, NM(355), SITE(30186), t47815, uint32_t(1)); }); }); Value look7_25299 = ({ const Value t47819 = t_25298; !truthy(t47819) ? t47819 : get(get(({ const Value t47816 = get(K_25297, NM(119), SITE(30187)); ({ const Value t47817[] = {Value((num(({ Value t47818 = get(t_25298, NM(77), SITE(30188)); add(t47818, get(t_25298, NM(75), SITE(30189))); })) / 2.0))}; invoke(t47816, NM(87), SITE(30190), t47817, uint32_t(1)); }); }), NM(90), SITE(30191)), NM(91), SITE(30192)); });
if (equal(look7_25299, TX(2039))) {
(void)f2869(K_25297, 7.4, G.medinahouse_6303, 0.95, G.ROOM6_2370);
} else {
if (equal(look7_25299, TX(2040))) {
(void)f2869(K_25297, 8.2, G.coralhouse_6304, 0.94, G.ROOM6_2370);
} else {
if (equal(look7_25299, TX(156))) {
(void)f2869(K_25297, 25.0, G.cityblock_6305, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25299, TX(1981))) {
(void)f2869(K_25297, 10.4, G.bazaar_6265, 0.97, G.ROOM6_2370);
} else {
if (equal(look7_25299, TX(1982))) {
(void)f2869(K_25297, 8.6, G.clayhouse_6307, 0.95, G.ROOM6_2370);
} else {
(void)({ const Value t47820 = G.view4_2195; ({ const Value t47821[] = {K_25297}; invoke(t47820, NM(1365), SITE(30193), t47821, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2878(const Call& c) { (void)c;  return Value(f2878(c[0])); }
// run9 83397
Value f2924(double G16_25783, bool kind3_25784, Value draw4_25785, Value s2_25771, Value PX_25767, double z_25775, Value box10_25766, double m3_25776, Value right_25765, Value world_25764, Value K_25763, Value c2_25774, Value ink_25778, Value clearOf_25773, Value around_25772, Value wide4_25780, Value PY_25768, Value mat5_25777) { Globals& G = *now_; 
double a2_25786 = (std::floor(((num(s2_25771) - ((({ Value t48731 = ({ const Value t48730[] = {s2_25771, Value(z_25775)}; call(PX_25767, undefined, t48730, uint32_t(2)); }); (num(t48731) - num(get(box10_25766, NM(7), SITE(30816)))); }) + 60.0) / m3_25776)) / G16_25783)) - 1.0); double b_25787 = std::ceil((num(add(s2_25771, Value((((num(right_25765) - num(({ const Value t48732[] = {s2_25771, Value(z_25775)}; call(PX_25767, undefined, t48732, uint32_t(2)); }))) + 40.0) / m3_25776)))) / G16_25783));
{ Box* i_25788 = box(Value(a2_25786));
for (bool t48733 = false;; t48733 = true) { if (t48733) { i_25788 = box(i_25788->v); (i_25788->v = Value((num(i_25788->v) + 1.0)));
 } if (!less(i_25788->v, Value(b_25787), 2)) break;
{
double X_25789 = (num(i_25788->v) * G16_25783); Value r_25790 = Value(function(w2925, "r", 1, {world_25764, Value(reinterpret_cast<uint64_t>(i_25788), 0)}, 2)); Value t_25791 = ({ const Value t48734[] = {K_25763, Value(X_25789), Value((X_25789 + G16_25783))}; call(G.homeAt_308, undefined, t48734, uint32_t(3)); });
(void)({ const double t48735 = 0.9; set(c2_25774, NM(162), Value(t48735), SITE(30817)); t48735; });
(void)({ const Value t48736 = ink_25778; set(c2_25774, NM(158), t48736, SITE(30818)); t48736; });
if (truthy(({ const bool t48740 = (((!truthy(t_25791) || !(f2923((X_25789 + (G16_25783 / 2.0)), world_25764) == kind3_25784)) || less(f2925(Value(0.0), world_25764, i_25788), Value(0.93), 1)) || !truthy(({ const Value t48737[] = {Value((X_25789 + (G16_25783 / 2.0))), Value(26.0)}; call(clearOf_25773, undefined, t48737, uint32_t(2)); }))); t48740 ? Value(t48740) : ({ const Value t48738 = around_25772; ({ const Value t48739[] = {Value(function(w2926, "", 1, {Value(X_25789), Value(G16_25783), wide4_25780}, 2))}; invoke(t48738, NM(55), SITE(30819), t48739, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48741[] = {K_25763, ({ const Value t48742[] = {K_25763, ({ const Value t48743[] = {Value(X_25789), Value(z_25775)}; call(PX_25767, undefined, t48743, uint32_t(2)); }), add(({ const Value t48744[] = {({ const Value t48745 = world_25764; ({ const Value t48746[] = {Value((X_25789 + (G16_25783 / 2.0)))}; invoke(t48745, NM(40), SITE(30820), t48746, uint32_t(1)); }); }), Value(z_25775)}; call(PY_25768, undefined, t48744, uint32_t(2)); }), Value(2.0)), Value(m3_25776), ink_25778}; call(G.pen5_2238, undefined, t48742, uint32_t(5)); }), r_25790, mat5_25777, i_25788->v, Value(G16_25783), Value(X_25789)}; call(draw4_25785, undefined, t48741, uint32_t(7)); });
}
} }
return undefined;
}
// since2 87286
double f3009(Value o_26562, Value W8_26513, Value now4_26514) { 
return (truthy(({ const Value t50802 = W8_26513; ({ const Value t50803[] = {o_26562}; invoke(t50802, NM(57), SITE(31928), t50803, uint32_t(1)); }); })) ? (num(now4_26514) - num(({ const Value t50800 = W8_26513; ({ const Value t50801[] = {o_26562}; invoke(t50800, NM(176), SITE(31927), t50801, uint32_t(1)); }); }))) : 0.0);
}
// house4 89239
Value f3076(Value B12_27067, double w_27068, double h4_27069, double sd_27070, bool rock3_27071, Value n3_27072) { Globals& G = *now_; if (missing(n3_27072)) n3_27072 = Value(0.0); 
Value st4_27074 = ({ Value t51716 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t51716, double(i32((num(f3077(1.0, sd_27070)) * 6.0)) | i32(0.0))); }); Value what_27075 = ({ const Value t51717[] = {G.SHOPS2_2758, n3_27072}; call(G.nameAt_2713, undefined, t51717, uint32_t(2)); }); double a2_27076 = ((-w_27068) / 2.0); double g_27077 = 4.1; Value tint4_27078 = ({ Value t51718 = listed({G.WARM18_2680, G.WARM18_2680, G.COOL2_2681, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t51718, double(i32((num(f3077(3.0, sd_27070)) * 4.0)) | i32(0.0))); }); Value sign4_27079 = ({ Value t51719 = listed({G.TEAL_2683, G.ROSE_2682, G.AMBER_2684, G.WARM18_2680, G.VIOLET_2685, G.COOL2_2681}); element(t51719, double(i32((num(f3077(4.0, sd_27070)) * 6.0)) | i32(0.0))); }); double floors2_27080 = Jround(((h4_27069 - g_27077) / 3.3));
if (less(f3077(5.0, sd_27070), Value(0.3), 0)) {
(void)({ const Value t51720 = B12_27067; ({ const Value t51721[] = {listed({listed({Value(a2_27076), Value(0.0)}), listed({Value(a2_27076), Value((h4_27069 - 3.0))}), listed({Value(a2_27076), Value(h4_27069), Value((a2_27076 + 3.0)), Value(h4_27069)}), listed({Value(((-a2_27076) - 3.0)), Value(h4_27069)}), listed({Value((-a2_27076)), Value(h4_27069), Value((-a2_27076)), Value((h4_27069 - 3.0))}), listed({Value((-a2_27076)), Value(0.0)})}), st4_27074}; invoke(t51720, NM(245), SITE(32579), t51721, uint32_t(2)); }); });
} else {
(void)({ const Value t51722 = B12_27067; ({ const Value t51723[] = {Value(a2_27076), Value(0.0), Value(w_27068), Value(h4_27069), st4_27074}; invoke(t51722, NM(82), SITE(32580), t51723, uint32_t(5)); }); });
}
(void)({ const Value t51724 = B12_27067; ({ const Value t51725[] = {Value((a2_27076 + 0.5)), Value(0.35), Value((w_27068 - 1.0)), Value((g_27077 - 1.0)), ({ const Value t51726 = B12_27067; ({ const Value t51727[] = {tint4_27078, Value(1.0), Value(0.42)}; invoke(t51726, NM(101), SITE(32581), t51727, uint32_t(3)); }); }), Value(0.6)}; invoke(t51724, NM(82), SITE(32582), t51725, uint32_t(6)); }); });
{ double e_27082 = 0.0;
for (; (e_27082 < 3.0); (e_27082 = (e_27082 + 1.0))) {
{
double y_27083 = (0.75 + (e_27082 * 0.72)); double X02_27084 = (a2_27076 + 1.0); double n4_27085 = std::floor(((w_27068 * 0.42) / 0.42));
(void)({ const Value t51729 = B12_27067; ({ const Value t51730[] = {Value(X02_27084), Value((y_27083 - 0.1)), Value((n4_27085 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t51729, NM(82), SITE(32583), t51730, uint32_t(6)); }); });
{ double i_27086 = 0.0;
for (; (i_27086 < n4_27085); (i_27086 = (i_27086 + 1.0))) {
{
if (less(({ const Value t51732[] = {Value(sd_27070), Value(81.0), Value(i_27086), Value(e_27082)}; call(G.hash_224, undefined, t51732, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_27087 = ({ Value t51734 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t51734, double(i32((num(({ const Value t51733[] = {Value(sd_27070), Value(82.0), Value(i_27086), Value(e_27082)}; call(G.hash_224, undefined, t51733, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t51735 = B12_27067; ({ const Value t51736[] = {Value(((X02_27084 + (i_27086 * 0.42)) + 0.04)), Value(y_27083), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t51737[] = {Value(sd_27070), Value(83.0), Value(i_27086), Value(e_27082)}; call(G.hash_224, undefined, t51737, uint32_t(4)); }))))), (truthy(get(B12_27067, NM(115), SITE(32584))) ? ({ const Value t51738[] = {listed({Value(((num(element(q2_27087, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_27087, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_27087, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2760, undefined, t51738, uint32_t(1)); }) : q2_27087), Value(0.0)}; invoke(t51735, NM(82), SITE(32585), t51736, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t51739 = B12_27067; ({ const Value t51740[] = {Value((w_27068 * 0.08)), Value(0.35), Value((w_27068 * 0.22)), Value(1.05), (truthy(get(B12_27067, NM(115), SITE(32586))) ? ({ const Value t51741[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2760, undefined, t51741, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t51739, NM(82), SITE(32587), t51740, uint32_t(6)); }); });
{ double i_27088 = 0.0;
for (; (i_27088 < 4.0); (i_27088 = (i_27088 + 1.0))) {
{
double x_27089 = ((a2_27076 + 1.5) + ((i_27088 * (w_27068 - 3.0)) / 3.0));
(void)({ const Value t51743 = B12_27067; ({ const Value t51744[] = {listed({listed({Value(x_27089), Value((g_27077 - 0.7))}), listed({Value(x_27089), Value((g_27077 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t51743, NM(48), SITE(32588), t51744, uint32_t(3)); }); });
(void)({ const Value t51745 = B12_27067; ({ const Value t51746[] = {Value(x_27089), Value((g_27077 - 1.4)), Value(0.22), ({ const Value t51747 = B12_27067; ({ const Value t51748[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t51747, NM(101), SITE(32589), t51748, uint32_t(3)); }); })}; invoke(t51745, NM(231), SITE(32590), t51746, uint32_t(4)); }); });
if (truthy(get(B12_27067, NM(115), SITE(32591)))) {
(void)({ const Value t51749 = B12_27067; ({ const Value t51750[] = {Value(x_27089), Value((g_27077 - 1.4)), Value(2.2), tint4_27078, Value(0.5)}; invoke(t51749, NM(314), SITE(32592), t51750, uint32_t(5)); }); });
}
}
} }
{ double x_27090 = (a2_27076 + 0.5);
for (; (x_27090 <= ((-a2_27076) - 0.4)); (void)(x_27090 = (x_27090 + ((w_27068 - 1.0) / 4.0)))) {
(void)({ const Value t51752 = B12_27067; ({ const Value t51753[] = {listed({listed({Value(x_27090), Value(0.35)}), listed({Value(x_27090), Value((g_27077 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t51752, NM(48), SITE(32593), t51753, uint32_t(3)); }); });
} }
(void)({ const Value t51754 = B12_27067; ({ const Value t51755[] = {Value(((-a2_27076) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t51756 = B12_27067; ({ const Value t51757[] = {tint4_27078, Value(1.0), Value(0.5)}; invoke(t51756, NM(101), SITE(32594), t51757, uint32_t(3)); }); }), Value(0.7)}; invoke(t51754, NM(82), SITE(32595), t51755, uint32_t(6)); }); });
(void)({ const Value t51758 = B12_27067; ({ const Value t51759[] = {Value(a2_27076), Value((g_27077 - 0.7)), Value(w_27068), Value(0.75), (less(f3077(6.0, sd_27070), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t51760 = sign4_27079; ({ const Value t51761[] = {Value(function(w3078, "", 1, {}, 2))}; invoke(t51760, NM(16), SITE(32596), t51761, uint32_t(1)); }); })), Value(0.4)}; invoke(t51758, NM(82), SITE(32597), t51759, uint32_t(6)); }); });
(void)({ const Value t51762 = B12_27067; ({ const Value t51763[] = {what_27075, Value((a2_27076 + (w_27068 * 0.36))), Value((g_27077 - 0.55)), Value(0.66), (truthy(get(B12_27067, NM(115), SITE(32599))) ? ({ const Value t51764 = sign4_27079; ({ const Value t51765[] = {Value(function(w3079, "", 1, {}, 2))}; invoke(t51764, NM(16), SITE(32598), t51765, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t51762, NM(37), SITE(32600), t51763, uint32_t(5)); }); });
if (less(f3077(7.0, sd_27070), Value(0.5), 0)) {
(void)({ const Value t51766 = B12_27067; ({ const Value t51767[] = {listed({listed({Value((a2_27076 + 0.3)), Value((g_27077 - 0.7))}), listed({Value(((a2_27076 - 0.2) + 0.3)), Value((g_27077 - 1.4))}), listed({Value((a2_27076 + (w_27068 * 0.62))), Value((g_27077 - 1.4))}), listed({Value((a2_27076 + (w_27068 * 0.6))), Value((g_27077 - 0.7))})}), ({ Value t51768 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t51768, double(i32((num(f3077(8.0, sd_27070)) * 3.0)) | i32(0.0))); })}; invoke(t51766, NM(245), SITE(32601), t51767, uint32_t(2)); }); });
}
{ double f3_27093 = 0.0;
for (; (f3_27093 < floors2_27080); (f3_27093 = (f3_27093 + 1.0))) {
{
double y_27094 = ((g_27077 + 0.5) + (f3_27093 * 3.3)); Value k_27095 = f3077((20.0 + f3_27093), sd_27070);
(void)({ const Value t51770 = B12_27067; ({ const Value t51771[] = {Value((a2_27076 + 0.5)), Value(((-a2_27076) - 0.5)), Value(y_27094), Value((y_27094 + 2.7)), Value((2.2 + (1.2 * num(f3077(9.0, sd_27070))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_27070 + (f3_27093 * 5.0))), Value((rock3_27071 ? 0.72 : 0.56))}; invoke(t51770, NM(1603), SITE(32602), t51771, uint32_t(10)); }); });
if (less(k_27095, Value(0.62), 0)) {
{
double X_27096 = (a2_27076 + (w_27068 * (0.06 + (0.3 * num(f3077((30.0 + f3_27093), sd_27070)))))); double W8_27097 = (w_27068 * (0.3 + (0.4 * num(f3077((40.0 + f3_27093), sd_27070)))));
(void)({ const Value t51772 = B12_27067; ({ const Value t51773[] = {Value(X_27096), Value((y_27094 - 0.35)), Value(W8_27097), Value(0.22), element(G.STONE3_2687, 2.0), Value(0.5)}; invoke(t51772, NM(82), SITE(32603), t51773, uint32_t(6)); }); });
(void)({ const Value t51774 = B12_27067; ({ const Value t51775[] = {listed({listed({Value(X_27096), Value((y_27094 + 0.65))}), listed({Value((X_27096 + W8_27097)), Value((y_27094 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t51774, NM(48), SITE(32604), t51775, uint32_t(3)); }); });
{ double e_27098 = 0.0;
for (; (e_27098 <= W8_27097); (void)(e_27098 = (e_27098 + 0.5))) {
(void)({ const Value t51777 = B12_27067; ({ const Value t51778[] = {listed({listed({Value((X_27096 + e_27098)), Value((y_27094 - 0.2))}), listed({Value((X_27096 + e_27098)), Value((y_27094 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t51777, NM(48), SITE(32605), t51778, uint32_t(4)); }); });
} }
if (less(k_27095, Value(0.34), 0)) {
(void)({ const Value t51779 = B12_27067; ({ const Value t51780[] = {Value((X_27096 + 0.1)), Value((y_27094 - 0.15)), Value((W8_27097 * 0.6)), Value(0.8), Value((sd_27070 + f3_27093))}; invoke(t51779, NM(71), SITE(32606), t51780, uint32_t(5)); }); });
} else {
if (less(k_27095, Value(0.5), 0)) {
{
(void)({ const Value t51781 = B12_27067; ({ const Value t51782[] = {listed({listed({Value((X_27096 + 0.3)), Value((y_27094 + 1.5))}), listed({Value(((X_27096 + W8_27097) - 0.3)), Value((y_27094 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t51781, NM(48), SITE(32607), t51782, uint32_t(3)); }); });
{ double e_27099 = 0.0;
for (; (e_27099 < ((W8_27097 / 0.7) - 1.0)); (e_27099 = (e_27099 + 1.0))) {
{
Value q2_27100 = ({ Value t51785 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t51785, double(i32((num(({ const Value t51784[] = {Value(sd_27070), Value(84.0), Value(e_27099), Value(f3_27093)}; call(G.hash_224, undefined, t51784, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t51786 = B12_27067; ({ const Value t51787[] = {Value(((X_27096 + 0.5) + (e_27099 * 0.7))), Value((y_27094 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_27099) & i32(1.0))))), q2_27100, Value(0.0)}; invoke(t51786, NM(82), SITE(32608), t51787, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3077(10.0, sd_27070), Value(0.6), 0)) {
(void)({ const Value t51788 = B12_27067; ({ const Value t51789[] = {Value(a2_27076), Value(h4_27069), Value(w_27068), Value(1.5), Value(sd_27070)}; invoke(t51788, NM(71), SITE(32609), t51789, uint32_t(5)); }); });
} else {
{
(void)({ const Value t51790 = B12_27067; ({ const Value t51791[] = {Value((a2_27076 + 1.0)), Value(h4_27069), Value(2.0), Value(1.4), element(G.METAL2_2688, 0.0)}; invoke(t51790, NM(82), SITE(32610), t51791, uint32_t(5)); }); });
(void)({ const Value t51792 = B12_27067; ({ const Value t51793[] = {listed({listed({Value(((-a2_27076) - 2.0)), Value(h4_27069)}), listed({Value(((-a2_27076) - 2.0)), Value((h4_27069 + 4.0))})}), null}; invoke(t51792, NM(48), SITE(32611), t51793, uint32_t(2)); }); });
}
}
if (less(f3077(11.0, sd_27070), Value(0.4), 0)) {
{
(void)({ const Value t51794 = B12_27067; ({ const Value t51795[] = {Value(((-a2_27076) - 1.1)), Value((g_27077 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_27069 - g_27077) - 2.0))), (truthy(get(B12_27067, NM(115), SITE(32613))) ? ({ const Value t51796[] = {({ const Value t51797 = sign4_27079; ({ const Value t51798[] = {Value(function(w3080, "", 1, {}, 2))}; invoke(t51797, NM(16), SITE(32612), t51798, uint32_t(1)); }); })}; call(G.css32_2760, undefined, t51796, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t51794, NM(82), SITE(32614), t51795, uint32_t(6)); }); });
{ double e_27102 = 0.0;
for (; (e_27102 < 3.0); (e_27102 = (e_27102 + 1.0))) {
(void)({ const Value t51800 = B12_27067; ({ const Value t51801[] = {Value(((-a2_27076) - 0.7)), Value(((g_27077 + 1.7) + (e_27102 * 1.4))), Value(0.26), ({ const Value t51802 = B12_27067; ({ const Value t51803[] = {sign4_27079, Value(1.0), Value(0.7)}; invoke(t51802, NM(101), SITE(32615), t51803, uint32_t(3)); }); })}; invoke(t51800, NM(231), SITE(32616), t51801, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_27067, NM(115), SITE(32617)))) {
(void)({ const Value t51804 = B12_27067; ({ const Value t51805[] = {Value(0.0), Value(0.4), Value((w_27068 * 0.6)), tint4_27078, Value(0.22)}; invoke(t51804, NM(314), SITE(32618), t51805, uint32_t(5)); }); });
}
return undefined;
}
// fit3 91321
Value f3267(Value t_28331, double h5_28332, Value q__28333, Value P14_28317, Value K_28306) { Globals& G = *now_; 
return ({ const Value t54690 = P14_28317; ({ const Value t54691[] = {t_28331, Value((-1.65)), Value(3.7), Value(Jmin(h5_28332, (4.5 / (num(lengthOf(t_28331, SITE(34376))) * 0.44)))), ({ const Value t54692[] = {K_28306, q__28333, Value(0.95)}; call(G.lit4_2813, undefined, t54692, uint32_t(3)); })}; invoke(t54690, NM(37), SITE(34377), t54691, uint32_t(5)); }); });
}
// extra 92126
Value f3306(Value K_28592, Value o_28593, Value z_28594, Value H6_28595) { Globals& G = *now_; 
const Value t55257 = K_28592; needObject(t55257); Value c2_28596 = get(t55257, NM(128), SITE(34676)); Value L3_28597 = get(t55257, NM(171), SITE(34677)); Value time_28598 = get(t55257, NM(123), SITE(34678)); double m3_28599 = ({ Value t55258 = get(K_28592, NM(181), SITE(34679)); (num(t55258) / num(add(z_28594, get(K_28592, NM(285), SITE(34680))))); });
if ((m3_28599 < 5.0)) {
return undefined;
}
if (equal(get(o_28593, NM(135), SITE(34681)), TX(2193))) {
{
Value x_28601 = ({ const Value t55259 = K_28592; ({ const Value t55260[] = {get(o_28593, NM(77), SITE(34682)), z_28594}; invoke(t55259, NM(296), SITE(34683), t55260, uint32_t(2)); }); }); Value y_28602 = ({ const Value t55261 = K_28592; ({ const Value t55262[] = {({ const Value t55263[] = {get(o_28593, NM(77), SITE(34684))}; call(H6_28595, undefined, t55263, uint32_t(1)); }), z_28594}; invoke(t55261, NM(297), SITE(34685), t55262, uint32_t(2)); }); }); double a2_28603 = (0.55 + (0.25 * std::sin(num(({ double t55265 = (num(time_28598) * 1.3); add(Value(t55265), ({ const Value t55264 = get(o_28593, NM(49), SITE(34686)); truthy(t55264) ? t55264 : Value(0.0); })); })))));
(void)({ const Value t55266 = c2_28596; invoke(t55266, NM(31), SITE(34687), nullptr, uint32_t(0)); });
(void)({ const Value t55267 = c2_28596; ({ const Value t55268[] = {x_28601, y_28602}; invoke(t55267, NM(180), SITE(34688), t55268, uint32_t(2)); }); });
(void)({ const Value t55269 = c2_28596; ({ const Value t55270[] = {Value(1.0), Value(0.16)}; invoke(t55269, NM(155), SITE(34689), t55270, uint32_t(2)); }); });
(void)({ const Value t55271[] = {K_28592, Value(0.0), Value(0.0), Value((3.4 * m3_28599)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L3_28597, NM(203), SITE(34690))))) * a2_28603) + 0.12))}; call(G.glow2_2239, undefined, t55271, uint32_t(6)); });
(void)({ const Value t55272 = c2_28596; invoke(t55272, NM(38), SITE(34691), nullptr, uint32_t(0)); });
(void)f2393(K_28592, o_28593, z_28594, H6_28595, 0.0, Value(function(w3307, "", 1, {K_28592, Value(a2_28603), Value(m3_28599)}, 2)));
return undefined;
}
}
Value seats2_28600 = ({ Value t55273 = made(SHAPE(513), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t55273, get(o_28593, NM(135), SITE(34692))); });
if ((equal(get(o_28593, NM(135), SITE(34693)), TX(2194)) && less(get(L3_28597, NM(203), SITE(34694)), Value(0.05), 1))) {
(void)f2393(K_28592, o_28593, z_28594, H6_28595, 0.0, Value(function(w3308, "", 1, {K_28592, L3_28597}, 2)));
}
if (truthy(seats2_28600)) {
(void)f2393(K_28592, o_28593, z_28594, H6_28595, 0.0, Value(function(w3309, "", 2, {L3_28597, K_28592, o_28593, seats2_28600}, 2)));
}
if ((equal(get(o_28593, NM(135), SITE(34695)), TX(208)) || equal(get(o_28593, NM(135), SITE(34696)), TX(2195)))) {
{
Value x_28618 = ({ const Value t55274 = K_28592; ({ const Value t55275[] = {get(o_28593, NM(77), SITE(34697)), z_28594}; invoke(t55274, NM(296), SITE(34698), t55275, uint32_t(2)); }); }); Value y_28619 = ({ const Value t55276 = K_28592; ({ const Value t55277[] = {({ Value t55279 = ({ const Value t55278[] = {get(o_28593, NM(77), SITE(34699))}; call(H6_28595, undefined, t55278, uint32_t(1)); }); add(t55279, Value((equal(get(o_28593, NM(135), SITE(34700)), TX(208)) ? 3.5 : 2.3))); }), z_28594}; invoke(t55276, NM(297), SITE(34701), t55277, uint32_t(2)); }); });
if ((Jmod((num(time_28598) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t55280[] = {K_28592, add(x_28618, Value((({ Value t55281 = get(o_28593, NM(114), SITE(34702)); (num(t55281) * (equal(get(o_28593, NM(135), SITE(34703)), TX(208)) ? 2.4 : 1.0)); }) * m3_28599))), y_28619, Value((2.6 * m3_28599)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L3_28597, NM(203), SITE(34704))))))}; call(G.glow2_2239, undefined, t55280, uint32_t(6)); });
}
}
}
(void)({ G.clamp4_220; undefined; });
return undefined;
}
// glassdome 92969
Value f3347(Value K_28927, Value P14_28928, Value x_28929, Value R3_28930, Value o_28931) { Globals& G = *now_; if (missing(o_28931)) o_28931 = Value(object()); 
const Value t56032 = K_28927; needObject(t56032); Value c2_28932 = get(t56032, NM(128), SITE(35204)); Value L3_28933 = get(t56032, NM(171), SITE(35205)); Value mat5_28934 = get(o_28931, NM(240), SITE(35206)); Value seed2_28935 = ({ const Value t56033 = get(o_28931, NM(106), SITE(35207)); truthy(t56033) ? t56033 : Value(1.0); }); Value h4_28936 = ({ const Value t56034 = get(o_28931, NM(182), SITE(35208)); truthy(t56034) ? t56034 : Value(0.62); }); Value n3_28937 = get(L3_28933, NM(203), SITE(35209)); Value inside12_28938 = ({ const Value t56035 = K_28927; ({ const Value t56036[] = {({ const Value t56037 = K_28927; ({ const Value t56038[] = {({ const Value t56039 = mat5_28934; ({ const Value t56040[] = {({ const Value t56041 = get(o_28931, NM(431), SITE(35210)); truthy(t56041) ? t56041 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t56039, NM(1628), SITE(35211), t56040, uint32_t(1)); }); }), ({ const Value t56042 = get(o_28931, NM(314), SITE(35212)); truthy(t56042) ? t56042 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28937)))}; invoke(t56037, NM(234), SITE(35213), t56038, uint32_t(3)); }); })}; invoke(t56035, NM(233), SITE(35214), t56036, uint32_t(1)); }); });
if (less(n3_28937, Value(0.02), 1)) {
(void)({ const Value t56043[] = {K_28927, ({ const Value t56044 = P14_28928; ({ const Value t56045[] = {x_28929}; invoke(t56044, NM(83), SITE(35215), t56045, uint32_t(1)); }); }), ({ const Value t56046 = P14_28928; ({ const Value t56047[] = {Value((num(R3_28930) * 0.2))}; invoke(t56046, NM(241), SITE(35216), t56047, uint32_t(1)); }); }), Value(((num(R3_28930) * num(get(P14_28928, NM(235), SITE(35217)))) * 1.7)), ({ const Value t56048 = get(o_28931, NM(314), SITE(35218)); truthy(t56048) ? t56048 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28937)))}; call(G.glow2_2239, undefined, t56043, uint32_t(6)); });
}
Value line8_28940 = ({ const Value t56049 = global(NM(154), SITE(35219)); ({ const Value t56050[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w3349, "", 2, {x_28929, R3_28930, h4_28936}, 2))}; invoke(t56049, NM(100), SITE(35220), t56050, uint32_t(2)); }); });
(void)({ const Value t56051 = P14_28928; ({ const Value t56052[] = {line8_28940, inside12_28938, Value(false)}; invoke(t56051, NM(245), SITE(35221), t56052, uint32_t(3)); }); });
if (((num(get(P14_28928, NM(235), SITE(35222))) * num(R3_28930)) > 12.0)) {
{
(void)({ const Value t56060 = ({ const Value t56053 = K_28927; ({ const Value t56054[] = {({ const Value t56055 = K_28927; ({ const Value t56056[] = {({ const Value t56057 = mat5_28934; ({ const Value t56058[] = {({ const Value t56059 = get(o_28931, NM(849), SITE(35223)); truthy(t56059) ? t56059 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t56057, NM(1628), SITE(35224), t56058, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28937)))}; invoke(t56055, NM(234), SITE(35225), t56056, uint32_t(3)); }); })}; invoke(t56053, NM(233), SITE(35226), t56054, uint32_t(1)); }); }); set(c2_28932, NM(25), t56060, SITE(35227)); t56060; });
(void)({ const Value t56061 = c2_28932; invoke(t56061, NM(159), SITE(35228), nullptr, uint32_t(0)); });
{ double i_28946 = 0.0;
for (; (i_28946 < 13.0); (i_28946 = (i_28946 + 1.0))) {
{
double u_28947 = ((((i_28946 + 0.5) / 13.0) * 1.8) - 0.9); double r_28948 = (num(R3_28930) * (0.07 + (0.1 * num(({ const Value t56063[] = {seed2_28935, Value(i_28946)}; call(G.hash_224, undefined, t56063, uint32_t(2)); }))))); double y_28949 = ({ double t56065 = (f3348(u_28947, R3_28930, h4_28936) - r_28948); Jmin(t56065, Jmax(r_28948, (num(R3_28930) * (0.06 + (0.22 * num(({ const Value t56064[] = {seed2_28935, Value(i_28946), Value(2.0)}; call(G.hash_224, undefined, t56064, uint32_t(3)); }))))))); });
if ((y_28949 < (r_28948 * 0.9))) {
continue;
}
(void)({ const Value t56066 = c2_28932; ({ const Value t56067[] = {({ const Value t56068 = P14_28928; ({ const Value t56069[] = {add(add(x_28929, Value((u_28947 * num(R3_28930)))), Value(r_28948))}; invoke(t56068, NM(83), SITE(35229), t56069, uint32_t(1)); }); }), ({ const Value t56070 = P14_28928; ({ const Value t56071[] = {Value(y_28949)}; invoke(t56070, NM(241), SITE(35230), t56071, uint32_t(1)); }); })}; invoke(t56066, NM(166), SITE(35231), t56067, uint32_t(2)); }); });
(void)({ const Value t56072 = c2_28932; ({ const Value t56073[] = {({ const Value t56074 = P14_28928; ({ const Value t56075[] = {add(x_28929, Value((u_28947 * num(R3_28930))))}; invoke(t56074, NM(83), SITE(35232), t56075, uint32_t(1)); }); }), ({ const Value t56076 = P14_28928; ({ const Value t56077[] = {Value(y_28949)}; invoke(t56076, NM(241), SITE(35233), t56077, uint32_t(1)); }); }), Value((r_28948 * num(get(P14_28928, NM(235), SITE(35234))))), Value(0.0), Value(G.TAU52_2885)}; invoke(t56072, NM(175), SITE(35235), t56073, uint32_t(5)); }); });
(void)({ const Value t56078 = c2_28932; ({ const Value t56079[] = {Value((num(({ const Value t56080 = P14_28928; ({ const Value t56081[] = {add(x_28929, Value((u_28947 * num(R3_28930))))}; invoke(t56080, NM(83), SITE(35236), t56081, uint32_t(1)); }); })) - 0.5)), ({ const Value t56082 = P14_28928; ({ const Value t56083[] = {Value(y_28949)}; invoke(t56082, NM(241), SITE(35237), t56083, uint32_t(1)); }); }), Value(1.0), Value((y_28949 * num(get(P14_28928, NM(235), SITE(35238)))))}; invoke(t56078, NM(214), SITE(35239), t56079, uint32_t(4)); }); });
}
} }
(void)({ const Value t56084 = c2_28932; invoke(t56084, NM(161), SITE(35240), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56085 = P14_28928; ({ const Value t56086[] = {listed({line8_28940}), null, Value(1.1)}; invoke(t56085, NM(246), SITE(35241), t56086, uint32_t(3)); }); });
Value ribs3_28941 = Value(array());
for (Walk t56087(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t56087.next();) { Value u_28950 = t56087.now();
(void)({ const Value t56088 = ribs3_28941; ({ const Value t56089[] = {({ const Value t56090 = global(NM(154), SITE(35242)); ({ const Value t56091[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3350, "", 2, {x_28929, u_28950, R3_28930, h4_28936}, 2))}; invoke(t56090, NM(100), SITE(35243), t56091, uint32_t(2)); }); })}; invoke(t56088, NM(2), SITE(35244), t56089, uint32_t(1)); }); });
}
for (Walk t56092(listed({Value(0.36), Value(0.7)})); t56092.next();) { Value v_28954 = t56092.now();
(void)({ const Value t56093 = ribs3_28941; ({ const Value t56094[] = {listed({listed({Value((num(x_28929) - (num(R3_28930) * std::cos((num(v_28954) * 1.2))))), Value(({ double t56095 = (num(R3_28930) * num(h4_28936)); (t56095 * std::sin((num(v_28954) * 1.2))); }))}), listed({add(x_28929, Value((num(R3_28930) * std::cos((num(v_28954) * 1.2))))), Value(({ double t56096 = (num(R3_28930) * num(h4_28936)); (t56096 * std::sin((num(v_28954) * 1.2))); }))})})}; invoke(t56093, NM(2), SITE(35245), t56094, uint32_t(1)); }); });
}
(void)({ const Value t56097 = c2_28932; const Value t56099 = get(t56097, NM(45), SITE(35246)); const double t56100 = (num(t56099) * 0.6); set(t56097, NM(45), Value(t56100), SITE(35247)); t56100; });
(void)({ const Value t56101 = P14_28928; ({ const Value t56102[] = {ribs3_28941, null, Value(0.7)}; invoke(t56101, NM(246), SITE(35248), t56102, uint32_t(3)); }); });
(void)({ const Value t56103 = c2_28932; const Value t56105 = get(t56103, NM(45), SITE(35249)); const double t56106 = (num(t56105) / 0.6); set(t56103, NM(45), Value(t56106), SITE(35250)); t56106; });
(void)({ const Value t56107 = P14_28928; ({ const Value t56108[] = {Value((num(x_28929) - (num(R3_28930) * 1.04))), Value((-0.3)), Value((num(R3_28930) * 2.08)), Value(Jmax(0.6, (num(R3_28930) * 0.06))), ({ const Value t56109[] = {({ const Value t56110 = get(o_28931, NM(188), SITE(35251)); truthy(t56110) ? t56110 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28934, undefined, t56109, uint32_t(1)); })}; invoke(t56107, NM(82), SITE(35252), t56108, uint32_t(5)); }); });
return undefined;
}
// paint4 94402
Value f3379(Value c2_29096, double al_29115, Value x_29107, double u_29108, Value base10_29111, Value css12_29098, Value rock3_29117, Value mixc16_29099, Value L3_29097, Value d_29110, Value snow2_29118, Value far7_29103, double sun_29113) { Globals& G = *now_; 
(void)({ const Value t56436 = c2_29096; invoke(t56436, NM(31), SITE(35468), nullptr, uint32_t(0)); });
(void)({ const Value t56437 = c2_29096; const Value t56439 = get(t56437, NM(45), SITE(35469)); const double t56440 = (num(t56439) * al_29115); set(t56437, NM(45), Value(t56440), SITE(35470)); t56440; });
double R3_29131 = 24.0; double n3_29132 = 90.0;
(void)({ const Value t56441 = c2_29096; invoke(t56441, NM(159), SITE(35471), nullptr, uint32_t(0)); });
{ double i_29138 = 0.0;
for (; (i_29138 <= n3_29132); (i_29138 = (i_29138 + 1.0))) {
(void)({ const Value t56443 = c2_29096; const Value t56444 = element(t56443, (truthy(i_29138) ? TX(102) : TX(103))); ({ const Value t56445[] = {add(x_29107, Value((f3380(i_29138, n3_29132, R3_29131) * u_29108))), Value(f3377((f3378(Value(f3380(i_29138, n3_29132, R3_29131)), far7_29103) - 380.0), base10_29111, u_29108))}; call(t56444, t56443, t56445, uint32_t(2)); }); });
} }
(void)({ const Value t56446 = c2_29096; ({ const Value t56447[] = {add(x_29107, Value((R3_29131 * u_29108))), add(base10_29111, Value(40.0))}; invoke(t56446, NM(165), SITE(35472), t56447, uint32_t(2)); }); });
(void)({ const Value t56448 = c2_29096; ({ const Value t56449[] = {Value((num(x_29107) - (R3_29131 * u_29108))), add(base10_29111, Value(40.0))}; invoke(t56448, NM(165), SITE(35473), t56449, uint32_t(2)); }); });
(void)({ const Value t56450 = c2_29096; invoke(t56450, NM(164), SITE(35474), nullptr, uint32_t(0)); });
Value g_29134 = ({ const Value t56451 = c2_29096; ({ const Value t56452[] = {Value(0.0), Value(f3377(3400.0, base10_29111, u_29108)), Value(0.0), add(base10_29111, Value(6.0))}; invoke(t56451, NM(265), SITE(35475), t56452, uint32_t(4)); }); });
(void)({ const Value t56453 = g_29134; ({ const Value t56454[] = {Value(0.0), ({ const Value t56455[] = {rock3_29117}; call(css12_29098, undefined, t56455, uint32_t(1)); })}; invoke(t56453, NM(43), SITE(35476), t56454, uint32_t(2)); }); });
(void)({ const Value t56456 = g_29134; ({ const Value t56457[] = {Value(0.6), ({ const Value t56458[] = {({ const Value t56459[] = {rock3_29117, get(L3_29097, NM(274), SITE(35477)), Value(0.12)}; call(mixc16_29099, undefined, t56459, uint32_t(3)); })}; call(css12_29098, undefined, t56458, uint32_t(1)); })}; invoke(t56456, NM(43), SITE(35478), t56457, uint32_t(2)); }); });
(void)({ const Value t56460 = g_29134; ({ const Value t56461[] = {Value(1.0), ({ const Value t56462[] = {({ const Value t56463[] = {rock3_29117, get(L3_29097, NM(274), SITE(35479)), Value(0.55)}; call(mixc16_29099, undefined, t56463, uint32_t(3)); })}; call(css12_29098, undefined, t56462, uint32_t(1)); })}; invoke(t56460, NM(43), SITE(35480), t56461, uint32_t(2)); }); });
(void)({ const Value t56464 = g_29134; set(c2_29096, NM(25), t56464, SITE(35481)); t56464; });
(void)({ const Value t56465 = c2_29096; invoke(t56465, NM(161), SITE(35482), nullptr, uint32_t(0)); });
Value line8_29135 = ({ const Value t56466[] = {d_29110}; call(G.snowOn2_3006, undefined, t56466, uint32_t(1)); });
if (less(line8_29135, Value(3780.0), 0)) {
{
(void)({ const Value t56467 = c2_29096; invoke(t56467, NM(159), SITE(35483), nullptr, uint32_t(0)); });
Value l_29139 = Value(array());
{ double i_29140 = 0.0;
for (; (i_29140 <= n3_29132); (i_29140 = (i_29140 + 1.0))) {
{
double r_29141 = f3380(i_29140, n3_29132, R3_29131);
if (({ double t56469 = f3378(Value(r_29141), far7_29103); (t56469 > (num(line8_29135) - 260.0)); })) {
(void)({ const Value t56470 = l_29139; ({ const Value t56471[] = {Value(r_29141)}; invoke(t56470, NM(2), SITE(35484), t56471, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29139, SITE(35485)), Value(2.0), 1)) {
{
(void)({ const Value t56472 = l_29139; ({ const Value t56473[] = {Value(function(w3381, "", 2, {c2_29096, x_29107, Value(u_29108), far7_29103, base10_29111}, 2))}; invoke(t56472, NM(21), SITE(35486), t56473, uint32_t(1)); }); });
Value a2_29142 = element(l_29139, 0.0); Value b_29143 = ({ const Value t56474 = l_29139; ({ const Value t56475[] = {Value((-1.0))}; invoke(t56474, NM(53), SITE(35487), t56475, uint32_t(1)); }); }); double k_29144 = 46.0;
{ double i_29147 = k_29144;
for (; (i_29147 >= 0.0); (i_29147 = (i_29147 - 1.0))) {
{
Value r_29148 = ({ const Value t56477[] = {a2_29142, b_29143, Value((i_29147 / k_29144))}; call(G.mix3_221, undefined, t56477, uint32_t(3)); }); double t_29149 = (truthy(double(i32(i_29147) & i32(1.0))) ? 1.0 : 0.0); double h4_29150 = ({ double t56481 = f3378(r_29148, far7_29103); Jmin(t56481, num(({ Value t56480 = add(line8_29135, Value(((truthy(t_29149) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56478[] = {Value(9.0), Value(i_29147)}; call(G.hash_224, undefined, t56478, uint32_t(2)); }))))))); add(t56480, Value((160.0 * num(({ const Value t56479[] = {Value(3.0), Value(8.0), Value((num(r_29148) * 2.0))}; call(G.noise_225, undefined, t56479, uint32_t(3)); }))))); }))); });
(void)({ const Value t56482 = c2_29096; ({ const Value t56483[] = {add(x_29107, Value(({ double t56485 = (num(r_29148) * u_29108); (t56485 * num(({ const Value t56484[] = {Value(0.9), Value(1.0), Value(t_29149)}; call(G.mix3_221, undefined, t56484, uint32_t(3)); }))); }))), Value(f3377((h4_29150 - 380.0), base10_29111, u_29108))}; invoke(t56482, NM(165), SITE(35488), t56483, uint32_t(2)); }); });
}
} }
(void)({ const Value t56486 = c2_29096; invoke(t56486, NM(164), SITE(35489), nullptr, uint32_t(0)); });
(void)({ const Value t56488 = ({ const Value t56487[] = {snow2_29118}; call(css12_29098, undefined, t56487, uint32_t(1)); }); set(c2_29096, NM(25), t56488, SITE(35490)); t56488; });
(void)({ const Value t56489 = c2_29096; invoke(t56489, NM(161), SITE(35491), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29103)) {
{
(void)({ const Value t56490 = c2_29096; invoke(t56490, NM(159), SITE(35492), nullptr, uint32_t(0)); });
{ double i_29151 = 0.0;
for (; (i_29151 <= 30.0); (i_29151 = (i_29151 + 1.0))) {
{
double r_29152 = ((i_29151 / 30.0) * 9.0);
(void)({ const Value t56492 = c2_29096; const Value t56493 = element(t56492, (truthy(i_29151) ? TX(102) : TX(103))); ({ const Value t56494[] = {Value((num(x_29107) - ((sun_29113 * r_29152) * u_29108))), Value(f3377((f3378(Value(((-sun_29113) * r_29152)), far7_29103) - 380.0), base10_29111, u_29108))}; call(t56493, t56492, t56494, uint32_t(2)); }); });
}
} }
(void)({ const Value t56495 = c2_29096; ({ const Value t56496[] = {Value((num(x_29107) - ((sun_29113 * 3.2) * u_29108))), base10_29111}; invoke(t56495, NM(165), SITE(35493), t56496, uint32_t(2)); }); });
(void)({ const Value t56497 = c2_29096; ({ const Value t56498[] = {add(x_29107, Value(((sun_29113 * 0.5) * u_29108))), base10_29111}; invoke(t56497, NM(165), SITE(35494), t56498, uint32_t(2)); }); });
(void)({ const Value t56499 = c2_29096; ({ const Value t56500[] = {Value((num(x_29107) - ((sun_29113 * 0.5) * u_29108))), Value(f3377(1700.0, base10_29111, u_29108))}; invoke(t56499, NM(165), SITE(35495), t56500, uint32_t(2)); }); });
(void)({ const Value t56501 = c2_29096; ({ const Value t56502[] = {add(x_29107, Value(((sun_29113 * 0.12) * u_29108))), Value(f3377(2700.0, base10_29111, u_29108))}; invoke(t56501, NM(165), SITE(35496), t56502, uint32_t(2)); }); });
(void)({ const Value t56503 = c2_29096; invoke(t56503, NM(164), SITE(35497), nullptr, uint32_t(0)); });
(void)({ const Value t56507 = ({ const Value t56504[] = {({ const Value t56505[] = {rock3_29117, ({ const Value t56506[] = {get(L3_29097, NM(13), SITE(35498)), get(L3_29097, NM(78), SITE(35499)), Value(0.4)}; call(mixc16_29099, undefined, t56506, uint32_t(3)); }), Value(0.5)}; call(mixc16_29099, undefined, t56505, uint32_t(3)); }), Value(((0.3 * num(get(L3_29097, NM(262), SITE(35500)))) + 0.1))}; call(css12_29098, undefined, t56504, uint32_t(2)); }); set(c2_29096, NM(25), t56507, SITE(35501)); t56507; });
(void)({ const Value t56508 = c2_29096; invoke(t56508, NM(161), SITE(35502), nullptr, uint32_t(0)); });
(void)({ const Value t56509 = c2_29096; invoke(t56509, NM(159), SITE(35503), nullptr, uint32_t(0)); });
{ double i_29153 = 0.0;
for (; (i_29153 < 13.0); (i_29153 = (i_29153 + 1.0))) {
{
double q2_29154 = (((i_29153 / 12.0) * 2.0) - 1.0); double r0_29155 = (q2_29154 * 0.9); double r12_29156 = (q2_29154 * (2.4 + (1.4 * num(({ const Value t56511[] = {Value(4.0), Value(i_29153)}; call(G.hash_224, undefined, t56511, uint32_t(2)); }))))); double h0_29157 = ({ double t56513 = ((f3378(Value(r0_29155), far7_29103) - 380.0) - 250.0); (t56513 - (300.0 * num(({ const Value t56512[] = {Value(5.0), Value(i_29153)}; call(G.hash_224, undefined, t56512, uint32_t(2)); })))); });
(void)({ const Value t56514 = c2_29096; ({ const Value t56515[] = {add(x_29107, Value((r0_29155 * u_29108))), Value(f3377(Jmin(h0_29157, (f3378(Value(r0_29155), far7_29103) - 420.0)), base10_29111, u_29108))}; invoke(t56514, NM(166), SITE(35504), t56515, uint32_t(2)); }); });
(void)({ const Value t56516 = c2_29096; ({ const Value t56517[] = {add(x_29107, Value((r12_29156 * u_29108))), Value(f3377(({ double t56519 = (f3378(Value(r12_29156), far7_29103) - 520.0); Jmin(t56519, ((h0_29157 - 700.0) - (500.0 * num(({ const Value t56518[] = {Value(6.0), Value(i_29153)}; call(G.hash_224, undefined, t56518, uint32_t(2)); }))))); }), base10_29111, u_29108))}; invoke(t56516, NM(165), SITE(35505), t56517, uint32_t(2)); }); });
}
} }
(void)({ const Value t56522 = ({ const Value t56520[] = {({ const Value t56521[] = {rock3_29117, get(L3_29097, NM(13), SITE(35506)), Value(0.5)}; call(mixc16_29099, undefined, t56521, uint32_t(3)); }), Value(0.22)}; call(css12_29098, undefined, t56520, uint32_t(2)); }); set(c2_29096, NM(158), t56522, SITE(35507)); t56522; });
(void)({ const double t56523 = 0.9; set(c2_29096, NM(162), Value(t56523), SITE(35508)); t56523; });
(void)({ const Value t56524 = c2_29096; invoke(t56524, NM(163), SITE(35509), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56525 = c2_29096; invoke(t56525, NM(38), SITE(35510), nullptr, uint32_t(0)); });
return undefined;
}
// function 95217
Value w3449(const Call& c) { (void)c;   const Value a2_29714 = c.fn->held_()[0]; const double h4_29716 = num(c.fn->held_()[1]);  Value __29740 = c[0]; Value e_29741 = c[1]; Value l_29742 = c[2]; 
return listed({({ Value t57833 = add(a2_29714, Value(0.2)); add(t57833, Value((num(e_29741) * 0.7))); }), Value((h4_29716 - 1.08))});
}
// ok2 95828
Value f3517(double X_30187, Value K_30172) { Globals& G = *now_; 
Value q2_30188 = ({ const Value t58976[] = {K_30172, Value(X_30187)}; call(G.lookAt2_3019, undefined, t58976, uint32_t(2)); });
return ({ const Value t58982 = ({ const Value t58979 = q2_30188; !truthy(t58979) ? t58979 : ({ const Value t58977 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t58978[] = {get(q2_30188, NM(91), SITE(36716))}; invoke(t58977, NM(277), SITE(36717), t58978, uint32_t(1)); }); }); }); !truthy(t58982) ? t58982 : ({ const Value t58980 = K_30172; ({ const Value t58981[] = {Value(X_30187), Value(14.0)}; invoke(t58980, NM(305), SITE(36718), t58981, uint32_t(2)); }); }); });
}
// gamehall 96688
Value f3591(Value K_30711, Value i_30712, Value T4_30713) { Globals& G = *now_; 
Value P14_30714 = ({ const Value t60389[] = {K_30711, T4_30713}; call(G.at6_3069, undefined, t60389, uint32_t(2)); }); const Value t60390 = K_30711; needObject(t60390); Value L3_30715 = get(t60390, NM(171), SITE(37393)); Value f3_30716 = ({ const Value t60391[] = {K_30711}; call(G.near6_2235, undefined, t60391, uint32_t(1)); }); Value s2_30717 = get(i_30712, NM(106), SITE(37394)); Value q2_30718 = ({ Value t60393 = G.BAND_2949; element(t60393, ({ const Value t60392[] = {s2_30717, Value(7.0)}; call(G.mod2_3016, undefined, t60392, uint32_t(2)); })); }); Value q22_30719 = ({ Value t60395 = G.BAND_2949; element(t60395, ({ const Value t60394[] = {add(s2_30717, Value(3.0)), Value(7.0)}; call(G.mod2_3016, undefined, t60394, uint32_t(2)); })); });
(void)({ const Value t60396 = P14_30714; ({ const Value t60397[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60398[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30716, undefined, t60398, uint32_t(1)); })}; invoke(t60396, NM(82), SITE(37395), t60397, uint32_t(5)); }); });
(void)({ const Value t60399 = P14_30714; ({ const Value t60400[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60401[] = {K_30711, q2_30718, Value(0.9)}; call(G.lit5_2964, undefined, t60401, uint32_t(3)); })}; invoke(t60399, NM(82), SITE(37396), t60400, uint32_t(5)); }); });
(void)({ const Value t60402 = P14_30714; ({ const Value t60403[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60404 = K_30711; ({ const Value t60405[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60404, NM(233), SITE(37397), t60405, uint32_t(2)); }); })}; invoke(t60402, NM(37), SITE(37398), t60403, uint32_t(5)); }); });
(void)({ const Value t60406 = P14_30714; ({ const Value t60407[] = {({ Value t60409 = listed({TX(2298), TX(2342), TX(2343)}); element(t60409, ({ const Value t60408[] = {s2_30717, Value(3.0)}; call(G.mod2_3016, undefined, t60408, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60410 = K_30711; ({ const Value t60411[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60410, NM(233), SITE(37399), t60411, uint32_t(2)); }); })}; invoke(t60406, NM(37), SITE(37400), t60407, uint32_t(5)); }); });
(void)({ const Value t60412 = P14_30714; ({ const Value t60413[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60414 = K_30711; ({ const Value t60415[] = {({ const Value t60416 = K_30711; ({ const Value t60417[] = {({ const Value t60418 = L3_30715; ({ const Value t60419[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60418, NM(267), SITE(37401), t60419, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60420[] = {K_30711}; call(G.eve3_2962, undefined, t60420, uint32_t(1)); })))))}; invoke(t60416, NM(234), SITE(37402), t60417, uint32_t(3)); }); })}; invoke(t60414, NM(233), SITE(37403), t60415, uint32_t(1)); }); })}; invoke(t60412, NM(82), SITE(37404), t60413, uint32_t(5)); }); });
(void)({ const Value t60421 = P14_30714; ({ const Value t60422[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60423[] = {K_30711, q22_30719, Value(0.7)}; call(G.lit5_2964, undefined, t60423, uint32_t(3)); })}; invoke(t60421, NM(82), SITE(37405), t60422, uint32_t(5)); }); });
Value l_30720 = Value(array());
{ double e_30722 = 0.0;
for (; (e_30722 <= 26.0); (e_30722 = (e_30722 + 1.0))) {
(void)({ const Value t60425 = l_30720; ({ const Value t60426[] = {listed({Value(((-19.0) + ((e_30722 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60425, NM(2), SITE(37406), t60426, uint32_t(1)); }); });
} }
(void)({ const Value t60427[] = {K_30711, P14_30714, l_30720, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60428[] = {K_30711}; call(G.eve3_2962, undefined, t60428, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60427, uint32_t(6)); });
Value l2_30721 = Value(array());
{ double e_30723 = 0.0;
for (; (e_30723 <= 14.0); (e_30723 = (e_30723 + 1.0))) {
(void)({ const Value t60430 = l2_30721; ({ const Value t60431[] = {listed({Value(((-8.0) + ((e_30723 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60430, NM(2), SITE(37407), t60431, uint32_t(1)); }); });
} }
(void)({ const Value t60432[] = {K_30711, P14_30714, l2_30721, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60433[] = {K_30711}; call(G.eve3_2962, undefined, t60433, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60432, uint32_t(6)); });
(void)({ const Value t60434[] = {K_30711, P14_30714, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30718}; call(G.pole_3075, undefined, t60434, uint32_t(8)); });
(void)({ const Value t60435[] = {K_30711, P14_30714, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2968, undefined, t60435, uint32_t(9)); });
(void)({ const Value t60436[] = {K_30711, P14_30714, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30719}; call(G.plate3_2968, undefined, t60436, uint32_t(8)); });
{ double e_30724 = 0.0;
for (; (e_30724 < 5.0); (e_30724 = (e_30724 + 1.0))) {
if (less(({ const Value t60438 = T4_30713; ({ const Value t60439[] = {Value((10.0 + e_30724))}; invoke(t60438, NM(126), SITE(37408), t60439, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60440[] = {K_30711, Value(({ double t60441 = (num(get(i_30712, NM(77), SITE(37409))) - 15.0); (t60441 + (e_30724 * 6.4)); })), Value((num(get(i_30712, NM(108), SITE(37410))) - 4.0)), ({ Value t60443 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60443, ({ const Value t60442[] = {add(s2_30717, Value((e_30724 * 3.0))), Value(5.0)}; call(G.mod2_3016, undefined, t60442, uint32_t(2)); })); }), Value((truthy(double(i32(e_30724) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30717, Value(e_30724))}; call(G.park3_3072, undefined, t60440, uint32_t(6)); });
}
} }
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// function 96955
Value w3607(const Call& c) { (void)c;   const Value a2_30910 = c.fn->held_()[0];  Value __30911 = c[0]; Value e_30912 = c[1]; 
return listed({listed({Value(({ double t61095 = (num(a2_30910) - 15.0); (t61095 + (num(e_30912) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61096 = (num(a2_30910) - 15.0); (t61096 + (num(e_30912) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30912) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 104909
Value w3863(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value out10_32650 = c.fn->held_()[1];  Value i_32905 = c[0]; Value X_32906 = c[1]; Value h4_32907 = c[2]; 
if (less(({ const Value t64271[] = {Value(0.0)}; call(h4_32907, undefined, t64271, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t64276 = add(L3_32651, Value((9.0 * num(({ const Value t64272[] = {Value(1.0)}; call(h4_32907, undefined, t64272, uint32_t(1)); }))))); double t64277 = (1.5 + (3.0 * num(({ const Value t64273[] = {Value(2.0)}; call(h4_32907, undefined, t64273, uint32_t(1)); })))); double t64278 = (0.3 + (0.6 * num(({ const Value t64274[] = {Value(3.0)}; call(h4_32907, undefined, t64274, uint32_t(1)); })))); f3824(X_32906, t64276, t64277, t64278, (less(({ const Value t64275[] = {Value(4.0)}; call(h4_32907, undefined, t64275, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_32650); });
}
{ double k_32908 = 0.0;
for (; (k_32908 < 2.0); (k_32908 = (k_32908 + 1.0))) {
if (less(({ const Value t64280[] = {Value(5.0), Value(k_32908)}; call(h4_32907, undefined, t64280, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64283 = add(X_32906, Value((5.0 * num(({ const Value t64281[] = {Value(6.0), Value(k_32908)}; call(h4_32907, undefined, t64281, uint32_t(2)); }))))); Value t64284 = add(L3_32651, Value((9.6 * num(({ const Value t64282[] = {Value(7.0), Value(k_32908)}; call(h4_32907, undefined, t64282, uint32_t(2)); }))))); f3824(t64283, t64284, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_32650); });
}
} }
return undefined;
}
// verge5 105191
Value f3898(double s2_33127, Value i_33098, Value sc_33096, Value out10_33100) { Globals& G = *now_; 
double d_33128 = (s2_33127 - num(get(i_33098, NM(77), SITE(39460)))); Value a3_33129 = add(f3895(Value(s2_33127), sc_33096, out10_33100), Value(0.55)); double b_33130 = (({ Value t64656 = ({ const Value t64655[] = {Value(d_33128)}; call(G.slip_677, undefined, t64655, uint32_t(1)); }); (num(t64656) * num(get(G.YARD_1000, NM(768), SITE(39461)))); }) - 1.75);
return listed({a3_33129, Value(Jmax(num(a3_33129), b_33130))});
}
// y 108381
Value f4114(Value i_34469, Value Y_34455, double s2_34459) { 
return add(Y_34455, Value((s2_34459 * num(add(i_34469, Value(0.65))))));
}
// function 110305
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const double M7_35581 = num(c.fn->held_()[0]); const Value k_35588 = c.fn->held_()[1]; const Value seed2_35580 = c.fn->held_()[2]; const double X_35575 = num(c.fn->held_()[3]); const double wide4_35578 = num(c.fn->held_()[4]); const double z_35576 = num(c.fn->held_()[5]); const double deep4_35582 = num(c.fn->held_()[6]); const Value side7_35577 = c.fn->held_()[7]; const Value c0_35584 = c.fn->held_()[8]; const Value u_35587 = c.fn->held_()[9]; const double H6_35579 = num(c.fn->held_()[10]); const Value e_35589 = c.fn->held_()[11]; const Value sc_35558 = c.fn->held_()[12]; const Value out10_35562 = c.fn->held_()[13];  Value __35590 = c[0]; Value i_35591 = c[1]; 
double g_35592 = ((num(i_35591) / M7_35581) * 6.2832); double b_35593 = (num(k_35588) * (0.86 + (0.28 * num(({ const Value t69108[] = {seed2_35580, Value(5.0), i_35591}; call(G.hash_224, undefined, t69108, uint32_t(3)); }))))); Value s2_35594 = f4296((X_35575 + ((wide4_35578 * b_35593) * std::cos(g_35592))), Value((z_35576 + ((deep4_35582 * b_35593) * std::sin(g_35592)))), side7_35577, sc_35558, out10_35562);
return ({ const Value t69109 = s2_35594; ({ const Value t69110[] = {({ Value t69114 = ({ const Value t69111[] = {Value((num(get(s2_35594, NM(182), SITE(42819))) - 0.4)), get(c0_35584, NM(182), SITE(42820)), u_35587}; call(G.mix3_221, undefined, t69111, uint32_t(3)); }); add(t69114, Value(({ double t69113 = (H6_35579 * num(u_35587)); (t69113 * (truthy(e_35589) ? (0.86 + (0.28 * num(({ const Value t69112[] = {seed2_35580, e_35589, i_35591}; call(G.hash_224, undefined, t69112, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t69109, NM(216), SITE(42821), t69110, uint32_t(1)); }); });
}
// put6 113289
Value f4420(Value p_36309, Value uv_36310, Value k_36311, Value m3_36312, Value n3_36313, Value V3_36139, Value len2_36101) { 
return ({ const Value t70628 = V3_36139; ({ const Value t70629[] = {Value((num(element(p_36309, 0.0)) / 100.0)), Value((num(element(p_36309, 1.0)) / 100.0)), Value((({ double t70630 = (num(len2_36101) / 2.0); (t70630 - num(element(p_36309, 2.0))); }) / 100.0)), element(uv_36310, 0.0), element(uv_36310, 1.0), k_36311, m3_36312, element(n3_36313, 0.0), element(n3_36313, 1.0), Value((-num(element(n3_36313, 2.0))))}; invoke(t70628, NM(2), SITE(43692), t70629, uint32_t(10)); }); });
}
Value w4420(const Call& c) { (void)c; const Value V3_36139 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1]; return Value(f4420(c[0], c[1], c[2], c[3], c[4], V3_36139, len2_36101)); }
// m4 113762
Value f4527(Value p_36961, Value s2_36956) { 
return listed({Value((num(s2_36956) * num(element(p_36961, 0.0)))), element(p_36961, 1.0), element(p_36961, 2.0)});
}
Value w4527(const Call& c) { (void)c; const Value s2_36956 = c.fn->held_()[0]; return Value(f4527(c[0], s2_36956)); }
// screen3 114689
Value f4583(Value P14_37185, Value v_37186, Value side7_37187, Value o_37188) { Globals& G = *now_; if (missing(o_37188)) o_37188 = Value(object()); 
Value d_37189 = ({ Arr* t71581 = array(1); spread(t71581, v_37186); const Value t71581r = call(G.pan2_3627, undefined, t71581->a, uint32_t(t71581->n)); keep(t71581); t71581r; }); Value k_37190 = ({ const Value t71582 = get(o_37188, NM(77), SITE(44124)); truthy(t71582) ? t71582 : Value(0.9); });
(void)({ Value t71586 = element(v_37186, 0.0); Value t71587 = ({ Value t71584 = element(v_37186, 2.0); add(t71584, ({ const Value t71583 = element(v_37186, 6.0); truthy(t71583) ? t71583 : Value(0.0); })); }); f4551(P14_37185, d_37189, t71586, t71587, ({ const Value t71585 = get(o_37188, NM(181), SITE(44125)); !t71585.none() ? t71585 : Value(2.0); })); });
(void)({ const Value t71588[] = {P14_37185, d_37189, Value(function(w4584, "", 0, {o_37188, P14_37185, v_37186, k_37190, side7_37187}, 2))}; call(G.inside9_3632, undefined, t71588, uint32_t(3)); });
if (!equal(get(o_37188, NM(1810), SITE(44126)), Value(0.0))) {
(void)({ const Value t71589[] = {P14_37185, add(element(v_37186, 0.0), Value(1.6)), Value((num(element(v_37186, 1.0)) * 0.96))}; call(G.wipe2_3642, undefined, t71589, uint32_t(3)); });
}
return undefined;
}
// suited 118040
Value f4611(Value P14_37356, Value x_37357, double y_37358, double front6_37359, double s2_37360, Value col_37361) { Globals& G = *now_; if (missing(s2_37360)) s2_37360 = 1.0; if (missing(col_37361)) col_37361 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_37356, NM(112), SITE(44336)), NM(540), SITE(44337)))) {
return undefined;
}
Value b_37363 = glue({TX(1643), ({ const Value t72130[] = {Value((num(x_37357) - f4612(25.0, s2_37360)))}; call(G.N4_3622, undefined, t72130, uint32_t(1)); }), TX(1), ({ const Value t72131[] = {Value((y_37358 - f4612(64.0, s2_37360)))}; call(G.N4_3622, undefined, t72131, uint32_t(1)); }), TX(2519), ({ const Value t72132[] = {Value((num(x_37357) - f4612(30.0, s2_37360)))}; call(G.N4_3622, undefined, t72132, uint32_t(1)); }), TX(1), ({ const Value t72133[] = {Value((y_37358 - f4612(28.0, s2_37360)))}; call(G.N4_3622, undefined, t72133, uint32_t(1)); }), TX(197), ({ const Value t72134[] = {Value((num(x_37357) - f4612(22.0, s2_37360)))}; call(G.N4_3622, undefined, t72134, uint32_t(1)); }), TX(1), ({ const Value t72135[] = {Value((y_37358 - f4612(14.0, s2_37360)))}; call(G.N4_3622, undefined, t72135, uint32_t(1)); }), TX(197), x_37357, TX(1), ({ const Value t72136[] = {Value((y_37358 - f4612(13.0, s2_37360)))}; call(G.N4_3622, undefined, t72136, uint32_t(1)); }), TX(2519), ({ const Value t72137[] = {add(x_37357, Value(f4612(22.0, s2_37360)))}; call(G.N4_3622, undefined, t72137, uint32_t(1)); }), TX(1), ({ const Value t72138[] = {Value((y_37358 - f4612(14.0, s2_37360)))}; call(G.N4_3622, undefined, t72138, uint32_t(1)); }), TX(197), ({ const Value t72139[] = {add(x_37357, Value(f4612(30.0, s2_37360)))}; call(G.N4_3622, undefined, t72139, uint32_t(1)); }), TX(1), ({ const Value t72140[] = {Value((y_37358 - f4612(28.0, s2_37360)))}; call(G.N4_3622, undefined, t72140, uint32_t(1)); }), TX(197), ({ const Value t72141[] = {add(x_37357, Value(f4612(25.0, s2_37360)))}; call(G.N4_3622, undefined, t72141, uint32_t(1)); }), TX(1), ({ const Value t72142[] = {Value((y_37358 - f4612(64.0, s2_37360)))}; call(G.N4_3622, undefined, t72142, uint32_t(1)); }), TX(2496)});
(void)({ const Value t72143 = P14_37356; ({ const Value t72144[] = {b_37363, col_37361}; invoke(t72143, NM(181), SITE(44338), t72144, uint32_t(2)); }); });
(void)({ const Value t72145 = P14_37356; ({ const Value t72146[] = {b_37363, Value((y_37358 - f4612(64.0, s2_37360))), Value((y_37358 - f4612(13.0, s2_37360))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t72145, NM(236), SITE(44339), t72146, uint32_t(4)); }); });
(void)({ const Value t72147 = P14_37356; ({ const Value t72148[] = {b_37363, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72147, NM(183), SITE(44340), t72148, uint32_t(4)); }); });
if (!truthy(front6_37359)) {
{
Value k_37366 = ({ const Value t72149[] = {Value((num(x_37357) - f4612(18.0, s2_37360))), Value((y_37358 - f4612(58.0, s2_37360))), add(x_37357, Value(f4612(18.0, s2_37360))), Value((y_37358 - f4612(6.0, s2_37360))), Value(f4612(5.0, s2_37360))}; call(G.bx_3625, undefined, t72149, uint32_t(5)); });
(void)({ const Value t72150 = P14_37356; ({ const Value t72151[] = {k_37366, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t72150, NM(181), SITE(44341), t72151, uint32_t(2)); }); });
(void)({ const Value t72152 = P14_37356; ({ const Value t72153[] = {k_37366, Value((y_37358 - f4612(58.0, s2_37360))), Value((y_37358 - f4612(6.0, s2_37360))), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t72152, NM(236), SITE(44342), t72153, uint32_t(4)); }); });
(void)({ const Value t72154 = P14_37356; ({ const Value t72155[] = {k_37366, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t72154, NM(183), SITE(44343), t72155, uint32_t(4)); }); });
(void)({ const Value t72156 = P14_37356; ({ const Value t72157[] = {({ const Value t72158[] = {Value((num(x_37357) - f4612(12.0, s2_37360))), Value((y_37358 - f4612(20.0, s2_37360))), add(x_37357, Value(f4612(12.0, s2_37360))), Value((y_37358 - f4612(14.0, s2_37360))), Value(1.0)}; call(G.bx_3625, undefined, t72158, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t72156, NM(181), SITE(44344), t72157, uint32_t(3)); }); });
}
}
Value h4_37364 = ({ const Value t72159[] = {x_37357, Value(y_37358), Value(f4612(14.0, s2_37360)), Value(f4612(15.0, s2_37360))}; call(G.ov_3626, undefined, t72159, uint32_t(4)); });
if (!truthy(front6_37359)) {
(void)({ const Value t72160 = get(P14_37356, NM(128), SITE(44345)); invoke(t72160, NM(31), SITE(44346), nullptr, uint32_t(0)); });
}
(void)({ const Value t72161 = P14_37356; ({ const Value t72162[] = {h4_37364, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t72161, NM(181), SITE(44347), t72162, uint32_t(2)); }); });
if (truthy(front6_37359)) {
{
(void)({ const Value t72163 = P14_37356; ({ const Value t72164[] = {({ const Value t72165[] = {x_37357, Value((y_37358 - f4612(0.6, s2_37360))), Value(f4612(11.0, s2_37360)), Value(f4612(10.6, s2_37360))}; call(G.ov_3626, undefined, t72165, uint32_t(4)); }), G.VISOR2_3739}; invoke(t72163, NM(181), SITE(44348), t72164, uint32_t(2)); }); });
(void)({ const Value t72166 = P14_37356; ({ const Value t72167[] = {({ const Value t72168[] = {x_37357, Value((y_37358 - f4612(0.6, s2_37360))), Value(f4612(11.0, s2_37360)), Value(f4612(10.6, s2_37360))}; call(G.ov_3626, undefined, t72168, uint32_t(4)); }), Value((y_37358 - f4612(11.0, s2_37360))), Value((y_37358 + f4612(10.0, s2_37360))), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.45)})})}; invoke(t72166, NM(236), SITE(44349), t72167, uint32_t(4)); }); });
(void)({ const Value t72169 = P14_37356; ({ const Value t72170[] = {({ const Value t72171[] = {x_37357, Value((y_37358 - f4612(0.6, s2_37360))), Value(f4612(11.0, s2_37360)), Value(f4612(10.6, s2_37360))}; call(G.ov_3626, undefined, t72171, uint32_t(4)); }), Value(0.7), TX(2503), Value(0.8)}; invoke(t72169, NM(183), SITE(44350), t72170, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t72172 = get(P14_37356, NM(128), SITE(44351)); invoke(t72172, NM(38), SITE(44352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t72173 = P14_37356; ({ const Value t72174[] = {h4_37364, Value((y_37358 - f4612(15.0, s2_37360))), Value((y_37358 + f4612(15.0, s2_37360))), (truthy(front6_37359) ? listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1424), Value(0.0)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}))}; invoke(t72173, NM(236), SITE(44353), t72174, uint32_t(4)); }); });
(void)({ const Value t72175 = P14_37356; ({ const Value t72176[] = {h4_37364, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t72175, NM(183), SITE(44354), t72176, uint32_t(4)); }); });
return undefined;
}
// prop 138243
Value f4715(Value c2_38091, Value a2_38092, Value k_38093) { Globals& G = *now_; 
bool left_38094 = (equal(get(a2_38092, NM(57), SITE(45272)), TX(2613)) || equal(get(a2_38092, NM(57), SITE(45273)), TX(1405))); Value x_38095 = (left_38094 ? get(a2_38092, NM(1139), SITE(45274)) : get(a2_38092, NM(1822), SITE(45275))); Value y_38096 = (left_38094 ? get(a2_38092, NM(1140), SITE(45276)) : get(a2_38092, NM(604), SITE(45277))); double d_38097 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73603 = (less(k_38093, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38091, NM(162), Value(t73603), SITE(45278)); t73603; });
(void)({ const Value t73604 = get(get(a2_38092, NM(91), SITE(45279)), NM(48), SITE(45280)); set(c2_38091, NM(158), t73604, SITE(45281)); t73604; });
(void)({ const Value t73607 = ({ const Value t73606 = ({ Value t73605 = made(SHAPE(673), {TX(366), TX(366), get(get(a2_38092, NM(91), SITE(45282)), NM(143), SITE(45283)), TX(2618), TX(2619), TX(2620), TX(2621)}); element(t73605, get(a2_38092, NM(57), SITE(45284))); }); truthy(t73606) ? t73606 : TX(2622); }); set(c2_38091, NM(25), t73607, SITE(45285)); t73607; });
(void)({ const Value t73608 = c2_38091; invoke(t73608, NM(159), SITE(45286), nullptr, uint32_t(0)); });
if (equal(get(a2_38092, NM(57), SITE(45287)), TX(623))) {
{
(void)({ const Value t73609 = c2_38091; ({ const Value t73610[] = {Value((num(x_38095) - (0.045 * num(k_38093)))), Value((num(y_38096) - (0.1 * num(k_38093)))), Value((0.09 * num(k_38093))), Value((0.11 * num(k_38093)))}; invoke(t73609, NM(214), SITE(45288), t73610, uint32_t(4)); }); });
}
}
if (equal(get(a2_38092, NM(57), SITE(45289)), TX(2623))) {
(void)({ double t73611 = (num(y_38096) - (0.04 * num(k_38093))); f4714(c2_38091, x_38095, t73611, (0.12 * num(k_38093)), 0.3); });
}
if (equal(get(a2_38092, NM(57), SITE(45290)), TX(694))) {
{
double w_38098 = (0.28 * num(k_38093)); double h4_38099 = (0.33 * num(k_38093)); Value t_38100 = add(y_38096, Value((0.05 * num(k_38093))));
(void)({ const Value t73612 = c2_38091; ({ const Value t73613[] = {Value((num(x_38095) - (w_38098 * 0.5))), t_38100, Value(w_38098), Value(h4_38099)}; invoke(t73612, NM(214), SITE(45291), t73613, uint32_t(4)); }); });
(void)({ const Value t73614 = c2_38091; ({ const Value t73615[] = {Value((num(x_38095) - (w_38098 * 0.28))), t_38100}; invoke(t73614, NM(166), SITE(45292), t73615, uint32_t(2)); }); });
(void)({ const Value t73616 = c2_38091; ({ const Value t73617[] = {Value((num(x_38095) - (w_38098 * 0.2))), y_38096}; invoke(t73616, NM(165), SITE(45293), t73617, uint32_t(2)); }); });
(void)({ const Value t73618 = c2_38091; ({ const Value t73619[] = {add(x_38095, Value((w_38098 * 0.2))), y_38096}; invoke(t73618, NM(165), SITE(45294), t73619, uint32_t(2)); }); });
(void)({ const Value t73620 = c2_38091; ({ const Value t73621[] = {add(x_38095, Value((w_38098 * 0.28))), t_38100}; invoke(t73620, NM(165), SITE(45295), t73621, uint32_t(2)); }); });
(void)({ const Value t73622 = c2_38091; ({ const Value t73623[] = {Value((num(x_38095) - (w_38098 * 0.32))), add(t_38100, Value((h4_38099 * 0.22)))}; invoke(t73622, NM(166), SITE(45296), t73623, uint32_t(2)); }); });
(void)({ const Value t73624 = c2_38091; ({ const Value t73625[] = {add(x_38095, Value((w_38098 * 0.32))), add(t_38100, Value((h4_38099 * 0.8)))}; invoke(t73624, NM(165), SITE(45297), t73625, uint32_t(2)); }); });
(void)({ const Value t73626 = c2_38091; ({ const Value t73627[] = {add(x_38095, Value((w_38098 * 0.32))), add(t_38100, Value((h4_38099 * 0.22)))}; invoke(t73626, NM(166), SITE(45298), t73627, uint32_t(2)); }); });
(void)({ const Value t73628 = c2_38091; ({ const Value t73629[] = {Value((num(x_38095) - (w_38098 * 0.32))), add(t_38100, Value((h4_38099 * 0.8)))}; invoke(t73628, NM(165), SITE(45299), t73629, uint32_t(2)); }); });
}
}
if (equal(get(a2_38092, NM(57), SITE(45300)), TX(2613))) {
{
(void)({ const Value t73630 = c2_38091; ({ const Value t73631[] = {x_38095, add(y_38096, Value((0.11 * num(k_38093)))), Value((0.145 * num(k_38093))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73630, NM(175), SITE(45301), t73631, uint32_t(5)); }); });
(void)({ const Value t73632 = c2_38091; ({ const Value t73633[] = {add(x_38095, Value(((d_38097 * 0.02) * num(k_38093)))), add(y_38096, Value((0.06 * num(k_38093))))}; invoke(t73632, NM(166), SITE(45302), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38091; ({ const Value t73635[] = {add(x_38095, Value(((d_38097 * 0.14) * num(k_38093)))), add(y_38096, Value((0.07 * num(k_38093))))}; invoke(t73634, NM(165), SITE(45303), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38091; ({ const Value t73637[] = {add(x_38095, Value(((d_38097 * 0.02) * num(k_38093)))), add(y_38096, Value((0.15 * num(k_38093))))}; invoke(t73636, NM(166), SITE(45304), t73637, uint32_t(2)); }); });
(void)({ const Value t73638 = c2_38091; ({ const Value t73639[] = {add(x_38095, Value(((d_38097 * 0.14) * num(k_38093)))), add(y_38096, Value((0.14 * num(k_38093))))}; invoke(t73638, NM(165), SITE(45305), t73639, uint32_t(2)); }); });
}
}
if (equal(get(a2_38092, NM(57), SITE(45306)), TX(1405))) {
{
(void)({ const Value t73640 = c2_38091; ({ const Value t73641[] = {x_38095, add(y_38096, Value((0.15 * num(k_38093)))), Value((0.19 * num(k_38093))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73640, NM(175), SITE(45307), t73641, uint32_t(5)); }); });
(void)({ const Value t73642 = c2_38091; ({ const Value t73643[] = {add(x_38095, Value((0.06 * num(k_38093)))), add(y_38096, Value((0.15 * num(k_38093))))}; invoke(t73642, NM(166), SITE(45308), t73643, uint32_t(2)); }); });
(void)({ const Value t73644 = c2_38091; ({ const Value t73645[] = {x_38095, add(y_38096, Value((0.15 * num(k_38093)))), Value((0.06 * num(k_38093))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73644, NM(175), SITE(45309), t73645, uint32_t(5)); }); });
{ double n3_38101 = 0.0;
for (; (n3_38101 < 5.0); (n3_38101 = (n3_38101 + 1.0))) {
{
double e_38102 = ((({ double t73647 = n3_38101; (t73647 * G.TAU62_4198); }) / 5.0) + 0.3);
(void)({ const Value t73648 = c2_38091; ({ const Value t73649[] = {add(x_38095, Value(((std::cos(e_38102) * 0.06) * num(k_38093)))), add(y_38096, Value(((0.15 + (std::sin(e_38102) * 0.06)) * num(k_38093))))}; invoke(t73648, NM(166), SITE(45310), t73649, uint32_t(2)); }); });
(void)({ const Value t73650 = c2_38091; ({ const Value t73651[] = {add(x_38095, Value(((std::cos(e_38102) * 0.17) * num(k_38093)))), add(y_38096, Value(((0.15 + (std::sin(e_38102) * 0.17)) * num(k_38093))))}; invoke(t73650, NM(165), SITE(45311), t73651, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38092, NM(57), SITE(45312)), TX(2624))) {
{
double X_38103 = (num(x_38095) - ((d_38097 * 0.22) * num(k_38093)));
(void)({ const Value t73652 = c2_38091; ({ const Value t73653[] = {Value((X_38103 - (0.08 * num(k_38093)))), Value((num(y_38096) - (0.02 * num(k_38093)))), Value((0.16 * num(k_38093))), Value((0.44 * num(k_38093))), Value((0.05 * num(k_38093)))}; invoke(t73652, NM(1505), SITE(45313), t73653, uint32_t(5)); }); });
(void)({ const Value t73654 = c2_38091; ({ const Value t73655[] = {Value(X_38103), Value((num(y_38096) - (0.02 * num(k_38093))))}; invoke(t73654, NM(166), SITE(45314), t73655, uint32_t(2)); }); });
(void)({ const Value t73656 = c2_38091; ({ const Value t73657[] = {Value(X_38103), Value((num(y_38096) - (0.08 * num(k_38093))))}; invoke(t73656, NM(165), SITE(45315), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38091; ({ const Value t73659[] = {Value((X_38103 + ((d_38097 * 0.1) * num(k_38093)))), Value((num(y_38096) - (0.16 * num(k_38093)))), add(x_38095, Value(((d_38097 * 0.06) * num(k_38093)))), Value((num(y_38096) - (0.02 * num(k_38093))))}; invoke(t73658, NM(212), SITE(45316), t73659, uint32_t(4)); }); });
(void)({ const Value t73660 = c2_38091; ({ const Value t73661[] = {add(x_38095, Value(((d_38097 * 0.22) * num(k_38093)))), Value((num(y_38096) - (0.01 * num(k_38093))))}; invoke(t73660, NM(165), SITE(45317), t73661, uint32_t(2)); }); });
}
}
if (equal(get(a2_38092, NM(57), SITE(45318)), TX(626))) {
{
(void)({ const Value t73662 = c2_38091; ({ const Value t73663[] = {Value((num(x_38095) - ((d_38097 * 0.3) * num(k_38093)))), Value((num(y_38096) - (0.42 * num(k_38093))))}; invoke(t73662, NM(166), SITE(45319), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38091; ({ const Value t73665[] = {add(x_38095, Value(((d_38097 * 0.34) * num(k_38093)))), add(y_38096, Value((0.5 * num(k_38093))))}; invoke(t73664, NM(165), SITE(45320), t73665, uint32_t(2)); }); });
(void)({ const Value t73666 = c2_38091; ({ const Value t73667[] = {add(x_38095, Value(((d_38097 * 0.14) * num(k_38093)))), add(y_38096, Value((0.55 * num(k_38093))))}; invoke(t73666, NM(166), SITE(45321), t73667, uint32_t(2)); }); });
(void)({ const Value t73668 = c2_38091; ({ const Value t73669[] = {add(x_38095, Value(((d_38097 * 0.54) * num(k_38093)))), add(y_38096, Value((0.55 * num(k_38093))))}; invoke(t73668, NM(165), SITE(45322), t73669, uint32_t(2)); }); });
}
}
if (equal(get(a2_38092, NM(57), SITE(45323)), TX(59))) {
(void)({ const Value t73670 = c2_38091; ({ const Value t73671[] = {Value((num(x_38095) - (0.025 * num(k_38093)))), Value((num(y_38096) - (0.08 * num(k_38093)))), Value((0.05 * num(k_38093))), Value((0.14 * num(k_38093)))}; invoke(t73670, NM(214), SITE(45324), t73671, uint32_t(4)); }); });
}
if (!equal(get(a2_38092, NM(57), SITE(45325)), TX(626))) {
(void)({ const Value t73672 = c2_38091; invoke(t73672, NM(161), SITE(45326), nullptr, uint32_t(0)); });
}
(void)({ const Value t73673 = c2_38091; invoke(t73673, NM(163), SITE(45327), nullptr, uint32_t(0)); });
return undefined;
}
// function 142034
Value w4760(const Call& c) { (void)c;     Value e_38321 = c[0]; 
return Value((num(get(e_38321, NM(7), SITE(45661))) - 0.02));
}
// function 151063
Value w4884(const Call& c) { (void)c;   const Value d_38863 = c.fn->held_()[0];  Value g_38867 = c[0]; 
return Value(({ Value t75226 = get(g_38867, NM(928), SITE(46659)); !equal(t75226, get(d_38863, NM(49), SITE(46660))); }));
}
// hear2 152482
Value f4937(Value s2_39030, Box* ctx_38974, Box* n3_38973, Value D9_38972) { Globals& G = *now_; 
Value st4_39031 = get(s2_39030, NM(1978), SITE(47035));
if (!truthy(st4_39031)) {
return undefined;
}
Value x_39032 = f4949(s2_39030, n3_38973, D9_38972);
(void)({ const Value t75632 = TX(2); set(st4_39031, NM(965), t75632, SITE(47036)); t75632; });
if (less(({ const Value t75633[] = {({ const Value t75634 = get(s2_39030, NM(106), SITE(47037)); truthy(t75634) ? t75634 : Value(1.0); }), get(x_39032, NM(1340), SITE(47038)), get(s2_39030, NM(1952), SITE(47039)), Value(77.0)}; call(G.hash_224, undefined, t75633, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39033 = ({ const Value t75635 = G.TALK2_4586; ({ const Value t75636[] = {Value(function(w4938, "", 1, {st4_39031, x_39032}, 2))}; invoke(t75635, NM(52), SITE(47040), t75636, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39033, SITE(47041)))) {
{
if (less(get(x_39032, NM(115), SITE(47042)), Value(40.0), 1)) {
(void)({ const Value t75637 = Value(array()); set(st4_39031, NM(1890), t75637, SITE(47043)); t75637; });
}
return undefined;
}
}
Value near13_39034 = ({ const Value t75638 = l_39033; ({ const Value t75639[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75638, NM(52), SITE(47044), t75639, uint32_t(1)); }); }); Value from3_39035 = (truthy(({ const Value t75642 = lengthOf(near13_39034, SITE(47045)); !truthy(t75642) ? t75642 : Value(less(({ const Value t75640[] = {({ const Value t75641 = get(s2_39030, NM(106), SITE(47046)); truthy(t75641) ? t75641 : Value(1.0); }), get(x_39032, NM(1340), SITE(47047)), get(s2_39030, NM(1952), SITE(47048)), Value(78.0)}; call(G.hash_224, undefined, t75640, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39034 : l_39033); Value t_39036 = element(from3_39035, std::floor(({ Value t75645 = ({ const Value t75643[] = {({ const Value t75644 = get(s2_39030, NM(106), SITE(47049)); truthy(t75644) ? t75644 : Value(1.0); }), get(x_39032, NM(1340), SITE(47050)), get(s2_39030, NM(1952), SITE(47051)), Value(79.0)}; call(G.hash_224, undefined, t75643, uint32_t(4)); }); (num(t75645) * num(lengthOf(from3_39035, SITE(47052)))); })));
(void)({ const Value t75646 = element(t_39036, 0.0); set(st4_39031, NM(965), t75646, SITE(47053)); t75646; });
(void)({ const Value t75647 = get(st4_39031, NM(1890), SITE(47054)); ({ const Value t75648[] = {element(t_39036, 0.0)}; invoke(t75647, NM(2), SITE(47055), t75648, uint32_t(1)); }); });
return undefined;
}
Value w4937(const Call& c) { (void)c; Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; return Value(f4937(c[0], ctx_38974, n3_38973, D9_38972)); }
// function 152664
Value w4973(const Call& c) { (void)c;     Value y_39133 = c[0]; 
return get(y_39133, NM(635), SITE(47284));
}
// function 153372
Value w5043(const Call& c) { (void)c;   const Value s2_39374 = c.fn->held_()[0];  Value l_39386 = c[0]; 
return Value(({ Value t76757 = get(l_39386, NM(517), SITE(48005)); less(t76757, Value(Jmax(1200.0, num(get(s2_39374, NM(883), SITE(48006))))), 2); }));
}
// moveLine 155784
Value f5214(Value s2_39952) { Globals& G = *now_; 
if (truthy(({ const bool t79075 = !truthy(get(s2_39952, NM(1978), SITE(50355))); t79075 ? Value(t79075) : get(get(s2_39952, NM(1978), SITE(50356)), NM(48), SITE(50357)); }))) {
return undefined;
}
(void)({ Value t79078 = get(s2_39952, NM(1978), SITE(50358)); ({ const Value t79077 = ({ const Value t79076[] = {s2_39952}; call(G.stamp2_4713, undefined, t79076, uint32_t(1)); }); set(t79078, NM(48), t79077, SITE(50359)); t79077; }); });

for (Walk t79079(({ Arr* t79080 = array(3); spread(t79080, get(s2_39952, NM(1389), SITE(50360))); t79080->push(get(s2_39952, NM(2022), SITE(50361))); spread(t79080, ({ const Value t79081 = get(s2_39952, NM(1727), SITE(50362)); ({ const Value t79082[] = {Value(function(w5216, "", 1, {}, 2))}; invoke(t79081, NM(16), SITE(50363), t79082, uint32_t(1)); }); })); Value{t79080}; })); t79079.next();) { Value c2_39956 = t79079.now();
if (truthy(c2_39956)) {
{
(void)({ const double t79083 = 1.0; set(c2_39956, NM(151), Value(t79083), SITE(50364)); t79083; });
for (Walk t79084(get(c2_39956, NM(1907), SITE(50365))); t79084.next();) { Value l_39957 = t79084.now();
if (equal(get(l_39957, NM(217), SITE(50366)), Value(2.0))) {
{
if (equal(get(l_39957, NM(236), SITE(50367)), TX(3673))) {
(void)eraseName(l_39957, NM(236));
} else {
if (!truthy(get(l_39957, NM(236), SITE(50368)))) {
(void)({ const Value t79087 = ({ const Value t79085[] = {({ Value t79086 = get(l_39957, NM(2047), SITE(50369)); add(t79086, Value(f5215(get(c2_39956, NM(110), SITE(50370))))); })}; call(G.r3_4597, undefined, t79085, uint32_t(1)); }); set(l_39957, NM(2047), t79087, SITE(50371)); t79087; });
}
}
}
}
}
}
}
}
for (Keys t79088(get(s2_39952, NM(329), SITE(50372))); t79088.next();) { Value i_39958 = t79088.now();
(void)({ Value t79092 = get(s2_39952, NM(329), SITE(50374)); ({ const Value t79091 = ({ const Value t79089[] = {({ Value t79090 = element(get(s2_39952, NM(329), SITE(50373)), i_39958); add(t79090, Value(f5215(i_39958))); })}; call(G.r3_4597, undefined, t79089, uint32_t(1)); }); put(t79092, i_39958, t79091); t79091; }); });
}
(void)({ Value t79095 = get(s2_39952, NM(1907), SITE(50377)); ({ const Value t79094 = ({ Obj* t79093 = object(1); copyInto(t79093, get(get(s2_39952, NM(1907), SITE(50375)), NM(2001), SITE(50376))); Value{t79093}; }); set(t79095, NM(1066), t79094, SITE(50378)); t79094; }); });
(void)({ Value t79097 = get(s2_39952, NM(1907), SITE(50379)); ({ const Value t79096 = Value(object()); set(t79097, NM(2001), t79096, SITE(50380)); t79096; }); });
return undefined;
}
Value w5214(const Call& c) { (void)c;  return Value(f5214(c[0])); }
// wreck 156423
Value w5237(const Call& c) { Globals& G = *now_; (void)c;     Value p_40086 = c[0]; Value x_40087 = c[1]; Value y_40088 = c[2]; Value k_40089 = c[3]; const Value t79423 = listOf(c[4]); Value i_40090 = element(t79423, 0.0); Value coat3_40091 = element(t79423, 1.0); Value u_40092 = element(t79423, 2.0); Value hollow_40093 = c[5]; 
Value A3_40094 = element(G.ART_1313, i_40090); Value n3_40095 = lengthOf(get(A3_40094, NM(580), SITE(50561)), SITE(50562)); Value off3_40096 = (less(u_40092, Value(0.25), 1) ? (less(u_40092, Value(0.5), 1) ? ({ const Value t79424 = get(A3_40094, NM(580), SITE(50563)); ({ const Value t79425[] = {Value(function(w5238, "", 2, {}, 2))}; invoke(t79424, NM(16), SITE(50564), t79425, uint32_t(1)); }); }) : listed({Value((num(n3_40095) - 1.0))})) : null);
(void)({ const Value t79426 = p_40086; ({ const Value t79427[] = {i_40090, x_40087, y_40088, k_40089, made(SHAPE(832), {coat3_40091, Value(1.0), off3_40096, hollow_40093})}; invoke(t79426, NM(928), SITE(50565), t79427, uint32_t(5)); }); });
if (truthy(off3_40096)) {
for (Walk t79428(off3_40096); t79428.next();) { Value q2_40099 = t79428.now();
(void)({ const Value t79429 = p_40086; ({ const Value t79430[] = {Value((num(add(x_40087, Value((num(get(element(get(A3_40094, NM(580), SITE(50566)), q2_40099), NM(7), SITE(50567))) * num(k_40089))))) - 0.02)), y_40088, Value(0.04), Value(((num(get(element(get(A3_40094, NM(580), SITE(50568)), q2_40099), NM(8), SITE(50569))) * num(k_40089)) * 0.8)), TX(3771), Value(0.0)}; invoke(t79429, NM(126), SITE(50570), t79430, uint32_t(6)); }); });
}
}
if (less(u_40092, Value(0.75), 1)) {
(void)({ const Value t79431 = p_40086; ({ const Value t79432[] = {add(x_40087, Value((0.1 * num(k_40089)))), add(y_40088, Value((0.3 * num(k_40089)))), Value((0.5 * num(k_40089))), Value((0.5 * num(k_40089))), TX(3772), Value(0.0)}; invoke(t79431, NM(126), SITE(50571), t79432, uint32_t(6)); }); });
}
return undefined;
}
// put6 156437
Value f5240(Value id_40110, double x_40111, double y_40112, Value on13_40113, Value more7_40114, Value W8_40108) { Globals& G = *now_; 
const Value t79456 = listOf(({ const Value t79455 = ({ const Value t79454 = ({ Value t79447; t79447 = ({ const Value t79448 = more7_40114; if (t79448.none()) goto L79446; get(t79448, NM(177), SITE(50584)); }); L79446: t79447; }); truthy(t79454) ? t79454 : ({ Value t79453 = G.SIZE3_4888; element(t79453, ({ const Value t79452 = ({ Value t79450; t79450 = ({ const Value t79451 = more7_40114; if (t79451.none()) goto L79449; get(t79451, NM(2163), SITE(50585)); }); L79449: t79450; }); truthy(t79452) ? t79452 : id_40110; })); }); }); truthy(t79455) ? t79455 : listed({Value(0.3), Value(0.3)}); })); Value w_40115 = element(t79456, 0.0); Value h5_40116 = element(t79456, 1.0);
(void)({ const Value t79457 = W8_40108; ({ const Value t79458[] = {({ Obj* t79459 = object(7); t79459->put(NM(49), id_40110); t79459->put(NM(7), Value(x_40111)); t79459->put(NM(8), Value(y_40112)); t79459->put(NM(4), w_40115); t79459->put(NM(182), h5_40116); t79459->put(NM(101), on13_40113); copyInto(t79459, more7_40114); Value{t79459}; })}; invoke(t79457, NM(2), SITE(50586), t79458, uint32_t(1)); }); });
return undefined;
}
// plan5 157595
Value f5357(Value i_40499, Value wide4_40500, Value G16_40501) { Globals& G = *now_; if (missing(wide4_40500)) wide4_40500 = Value(0.0); 
Value A3_40502 = element(G.ART_1313, i_40499); double c2_40503 = (num(({ Value t80235 = get(A3_40502, NM(534), SITE(51092)); add(t80235, get(A3_40502, NM(532), SITE(51093))); })) / 2.0); double h4_40504 = ({ double t80236 = G.HALF5_4952; Jmax(t80236, (num(lengthOf(A3_40502, SITE(51094))) / 2.0)); }); double l_40505 = ((c2_40503 - h4_40504) - 0.22); double r_40506 = ((c2_40503 + h4_40504) + 0.2); Value W8_40507 = Value(array());
(void)f5358(TX(3933), (l_40505 - 1.66), 0.0, TX(2409), undefined, W8_40507);
(void)f5358(TX(3934), (l_40505 - 1.6), 1.62, TX(1078), undefined, W8_40507);
(void)f5358(TX(3935), (c2_40503 - 2.16), 1.34, TX(1078), undefined, W8_40507);
(void)f5358(TX(3936), (c2_40503 - 0.88), 1.96, TX(1078), undefined, W8_40507);
(void)f5358(TX(3937), (c2_40503 - 0.22), 1.44, TX(1078), undefined, W8_40507);
(void)f5358(TX(3938), (c2_40503 - 0.16), 2.1, TX(3937), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40507);
(void)f5358(TX(3939), (c2_40503 + 1.2), 1.5, TX(1078), undefined, W8_40507);
(void)f5358(TX(620), (c2_40503 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40507);
(void)f5358(TX(3940), (r_40506 + 0.06), 0.0, TX(2409), undefined, W8_40507);
(void)f5358(TX(3941), (r_40506 + 0.15), 0.74, TX(3940), undefined, W8_40507);
(void)f5358(TX(3942), (r_40506 + 0.64), 0.0, TX(2409), undefined, W8_40507);
(void)f5358(TX(3943), (r_40506 + 1.86), 0.0, TX(2409), undefined, W8_40507);
(void)f5358(TX(3944), (r_40506 + 0.7), 1.72, TX(1078), undefined, W8_40507);
if (less(wide4_40500, Value(0.8), 1)) {
(void)f5358(TX(3945), (l_40505 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40507);
}
if (less(wide4_40500, Value(1.7), 1)) {
(void)f5358(TX(3946), (r_40506 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40507);
}
Value R3_40509 = ({ const Value t80237[] = {({ const Value t80238 = G16_40501; truthy(t80238) ? t80238 : made(SHAPE(855), {Value(c2_40503), made(SHAPE(639), {Value(c2_40503), Value(0.0)}), made(SHAPE(639), {Value(c2_40503), Value(0.0)})}); })}; call(G.run8_4964, undefined, t80237, uint32_t(1)); });
return made(SHAPE(856), {W8_40507, ({ const Value t80239 = global(NM(50), SITE(51095)); ({ const Value t80240[] = {({ const Value t80241 = W8_40507; ({ const Value t80242[] = {Value(function(w5359, "", 1, {}, 2))}; invoke(t80241, NM(16), SITE(51096), t80242, uint32_t(1)); }); })}; invoke(t80239, NM(1080), SITE(51097), t80240, uint32_t(1)); }); }), Value(l_40505), Value(r_40506), Value(c2_40503), R3_40509, listed({Value(((c2_40503 - num(R3_40509)) - 0.13)), add(add(Value(c2_40503), R3_40509), Value(0.13))}), listed({Value((c2_40503 - 1.25)), Value((c2_40503 + 1.05))}), Value((r_40506 + 1.22)), Value((l_40505 - 0.58)), Value((l_40505 - 0.06)), ({ const bool t80244 = !!truthy(G16_40501); !t80244 ? Value(t80244) : ({ const Value t80243[] = {G16_40501}; call(G.fits_4962, undefined, t80243, uint32_t(1)); }); }), Value((r_40506 + 0.27)), Value(Jmin((c2_40503 - 0.5), 9.0))});
}
Value w5357(const Call& c) { (void)c;  return Value(f5357(c[0], c[1], c[2])); }
// function 158134
Value w5406(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40660 = c[0]; 
return ({ const Value t80722[] = {p4_40660, Value(0.1), TX(4065)}; call(G.spanner_1527, undefined, t80722, uint32_t(3)); });
}
// swap 158431
Value f5429(Value c2_40740) { Globals& G = *now_; 
const Value t80846 = c2_40740; needObject(t80846); Value G16_40741 = get(t80846, NM(425), SITE(51411)); Value i1_40742 = ({ const Value t80847 = get(c2_40740, NM(2192), SITE(51412)); !t80847.none() ? t80847 : get(G16_40741, NM(110), SITE(51413)); }); Value i2_40743 = ({ const Value t80848 = get(c2_40740, NM(2193), SITE(51414)); !t80848.none() ? t80848 : get(G16_40741, NM(110), SITE(51415)); }); Value H1_40744 = element(({ const Value t80849[] = {i1_40742}; call(G.engineSize_1513, undefined, t80849, uint32_t(1)); }), 1.0); Value H22_40745 = element(({ const Value t80850[] = {i2_40743}; call(G.engineSize_1513, undefined, t80850, uint32_t(1)); }), 1.0); Value d_40746 = ({ const Value t80851[] = {G16_40741}; call(G.side5_4997, undefined, t80851, uint32_t(1)); }); double y02_40747 = (0.24 + G.DECK3_4953); Value clear2_40748 = add(({ Value t80852 = get(G16_40741, NM(2176), SITE(51416)); add(t80852, Value(G.DECK3_4953)); }), Value(0.12)); Value far7_40749 = (less(d_40746, Value(0.0), 1) ? get(G16_40741, NM(532), SITE(51417)) : get(G16_40741, NM(534), SITE(51418))); Value mx_40750 = add(far7_40749, Value((num(d_40746) * 0.62))); Value near13_40751 = listed({({ Value t80853 = get(G16_40741, NM(1910), SITE(51419)); add(t80853, Value((num(d_40746) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_40752 = listed({get(G16_40741, NM(128), SITE(51420)), Value(1.25), Value(1.05)});
return made(SHAPE(866), {TX(2735), listed({Value(3.75), Value(8.7)}), Value(function(w5430, "view", 1, {near13_40751, all6_40752}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2878), TX(2735)}), listed({Value(8.7), TX(2878), TX(2743)}), listed({Value(11.3), TX(2878), TX(4077)})}), ({ Arr* t80854 = array(6); spread(t80854, ({ const Value t80855[] = {Value(0.3), Value(2.1)}; call(G.hauled_5000, undefined, t80855, uint32_t(2)); })); t80854->push(listed({Value(2.36), TX(3932), Value((-5.0)), Value(0.5), Value(3.64)})); t80854->push(listed({Value(3.86), TX(3932), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t80854, ({ const Value t80856[] = {Value(5.4), Value(7.0)}; call(G.hauled_5000, undefined, t80856, uint32_t(2)); })); t80854->push(listed({Value(7.58), TX(3932), Value((-5.0)), Value(0.5), Value(8.53)})); t80854->push(listed({Value(11.4), TX(791)})); Value{t80854}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5431, "at", 1, {Value(y02_40747), clear2_40748, far7_40749, d_40746, mx_40750, G16_40741, i1_40742, i2_40743, H1_40744, H22_40745}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// function 158806
Value w5453(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1];  Value p2_40865 = c[0]; 
(void)({ const Value t81195 = p2_40865; ({ const Value t81196[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t81197[] = {TX(4109)}; call(dim12_40808, undefined, t81197, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t81195, NM(126), SITE(51611), t81196, uint32_t(7)); }); });
(void)({ const Value t81198 = p2_40865; ({ const Value t81199[] = {get(D9_40806, NM(1184), SITE(51612)), Value(0.1), Value(0.035), Value(0.12), TX(4110)}; invoke(t81198, NM(122), SITE(51613), t81199, uint32_t(5)); }); });
return undefined;
}
// function 159481
Value w5487(const Call& c) { (void)c;     Value p3_40994 = c[0]; 
(void)({ const Value t81772 = p3_40994; ({ const Value t81773[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4223), Value(1.0), Value(0.02)}; invoke(t81772, NM(126), SITE(51888), t81773, uint32_t(7)); }); });
(void)({ const Value t81774 = p3_40994; ({ const Value t81775[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(210), Value(1.0), Value(0.02)}; invoke(t81774, NM(126), SITE(51889), t81775, uint32_t(7)); }); });
{ double n3_40995 = 0.0;
for (; (n3_40995 < 4.0); (n3_40995 = (n3_40995 + 1.0))) {
(void)({ const Value t81777 = p3_40994; ({ const Value t81778[] = {Value((0.06 + (n3_40995 * 0.06))), Value(0.06), Value(0.014), TX(1661), Value(0.0)}; invoke(t81777, NM(112), SITE(51890), t81778, uint32_t(5)); }); });
} }
return undefined;
}
// sink 160945
Value f5625(Value t_41354, double dead2_41349) { Globals& G = *now_; 
return ({ const Value t82729[] = {Value((-0.05)), Value(G.CHIN_5104), Value(Jpow(num(({ const Value t82730[] = {Value((((num(t_41354) - dead2_41349) + 0.2) / 1.1))}; call(G.clamp38_5079, undefined, t82730, uint32_t(1)); })), 2.0))}; call(G.mix25_5078, undefined, t82729, uint32_t(3)); });
}
// function 160948
Value w5628(const Call& c) { (void)c;   const bool v_41347 = truthy(c.fn->held_()[0]); const Value t_41356 = c.fn->held_()[1]; const double dead2_41349 = num(c.fn->held_()[2]); const Value G16_41346 = c.fn->held_()[3]; const double dx_41357 = num(c.fn->held_()[4]);  Value p_41360 = c[0]; 
if ((v_41347 && less(t_41356, Value(dead2_41349), 1))) {
{
Value a2_41361 = ({ double t82737 = f5624(Value(dead2_41349)); add(Value(t82737), get(G16_41346, NM(1910), SITE(52419))); });
(void)({ const Value t82738 = p_41360; ({ const Value t82739[] = {listed({listed({a2_41361, Value(0.02)}), listed({add(Value(dx_41357), get(G16_41346, NM(1910), SITE(52420))), Value(0.02)})}), TX(4393), Value(0.02)}; invoke(t82738, NM(183), SITE(52421), t82739, uint32_t(3)); }); });
}
}
return undefined;
}
// leaves3 161024
Value f5652(Value c2_41428, Value d_41429) { 
const Value t82830 = c2_41428; needObject(t82830); Value P14_41430 = get(t82830, NM(630), SITE(52486)); Value G16_41431 = get(t82830, NM(425), SITE(52487)); Value X_41432 = add(get(G16_41431, NM(532), SITE(52488)), Value(0.42)); double t0_41433 = 5.0; double t1_41434 = 5.55; double len2_41435 = 15.0; double x02_41436 = (num(get(G16_41431, NM(534), SITE(52489))) - 0.3); double mid5_41437 = (num(add(add(Value((num(get(G16_41431, NM(534), SITE(52490))) - 1.2)), X_41432), Value(1.1))) / 2.0);
return made(SHAPE(890), {Value(len2_41435), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_41435 - 0.1)), Value(function(w5653, "view", 1, {Value(mid5_41437), G16_41431}, 2)), listed({listed({Value(1.4), TX(2769), TX(4394)}), listed({Value(9.4), TX(2769), TX(4395)})}), listed({listed({Value(0.8), TX(4396), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4396), Value(0.0), Value(0.3)}), listed({Value((t0_41433 - 0.5)), TX(4397), Value(4.0), Value(0.4), Value((t0_41433 - 0.2))}), listed({Value(t0_41433), TX(1406), Value(5.0), Value(0.3)}), listed({Value(t1_41434), TX(4398), Value(4.0), Value(0.7)}), listed({Value((t1_41434 + 0.02)), TX(3930), Value(2.0), Value(0.7)})}), Value(function(w5654, "at", 1, {Value(t0_41433), Value(t1_41434), X_41432, d_41429, G16_41431, Value(x02_41436)}, 0))});
}
Value w5652(const Call& c) { (void)c;  return Value(f5652(c[0], c[1])); }
// view 161187
Value w5715(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41614 = truthy(c.fn->held_()[0]); const Value X_41615 = c.fn->held_()[1];  Value t_41617 = c[0]; 
return (truthy(({ const bool t83136 = v_41614; !t83136 ? Value(t83136) : ({ const Value t83135[] = {t_41617, Value(4.2), Value(7.6)}; call(G.on6_5084, undefined, t83135, uint32_t(3)); }); })) ? listed({add(X_41615, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41615, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 161548
Value w5778(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41876 = c.fn->held_()[0]; const Value n3_41877 = c.fn->held_()[1]; const Value c2_41875 = c.fn->held_()[2];  Value p3_41898 = c[0]; 
return ({ const Value t83714[] = {p3_41898, get(G16_41876, NM(110), SITE(53071)), n3_41877, Value(0.4), get(c2_41875, NM(1019), SITE(53072))}; call(G.wheel3_1501, undefined, t83714, uint32_t(5)); });
}
// choose2 162149
Value f5860(Value mem_42190, Value who4_42191, Value when_42192, Value visit3_42193, Value rnd5_42194) { Globals& G = *now_; if (missing(rnd5_42194)) rnd5_42194 = get(global(NM(14), SITE(53347)), NM(1268), SITE(53348)); 
Value l_42195 = ({ const Value t84202[] = {who4_42191, when_42192}; call(G.about_5163, undefined, t84202, uint32_t(2)); });
if (!truthy(lengthOf(l_42195, SITE(53349)))) {
return null;
}
Value fresh4_42196 = ({ const Value t84203 = l_42195; ({ const Value t84204[] = {Value(function(w5861, "", 1, {visit3_42193, mem_42190}, 2))}; invoke(t84203, NM(52), SITE(53350), t84204, uint32_t(1)); }); }); Value old3_42197 = ({ const Value t84206 = ({ Arr* t84205 = array(1); spread(t84205, l_42195); Value{t84205}; }); ({ const Value t84207[] = {Value(function(w5862, "", 2, {mem_42190}, 2))}; invoke(t84206, NM(67), SITE(53351), t84207, uint32_t(1)); }); });
Value id_42198 = (truthy(lengthOf(fresh4_42196, SITE(53353))) ? element(fresh4_42196, double(i32(({ Value t84208 = call(rnd5_42194, undefined, nullptr, uint32_t(0)); (num(t84208) * num(lengthOf(fresh4_42196, SITE(53352)))); })) | i32(0.0))) : null);
if (equal(id_42198, null)) {
return null;
}
(void)({ const Value t84209 = visit3_42193; put(mem_42190, id_42198, t84209); t84209; });
return ({ const Value t84210 = id_42198; truthy(t84210) ? t84210 : element(old3_42197, 0.0); });
}
// function 164484
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42547 = num(c.fn->held_()[0]); const bool open11_42572 = truthy(c.fn->held_()[1]); const bool first3_42545 = truthy(c.fn->held_()[2]);  Value p2_42575 = c[0]; 
return ({ const Value t84875[] = {p2_42575, Value(h4_42547), made(SHAPE(1019), {Value(open11_42572), (first3_42545 ? TX(4592) : TX(4593))})}; call(G.trophy_5257, undefined, t84875, uint32_t(3)); });
}
// moveTo 172464
Value f6010(Value id_42859, Value byLand_42860) { Globals& G = *now_; 
(void)({ const Value t85515 = id_42859; set(G.S36_5579, NM(1743), t85515, SITE(54352)); t85515; });
(void)({ const Value t85516 = G.store4_4336; ({ const Value t85517[] = {TX(4732), id_42859}; invoke(t85516, NM(179), SITE(54353), t85517, uint32_t(2)); }); });
Value l_42861 = ({ const Value t85521 = ({ Value t85519; t85519 = ({ const Value t85520 = element(G.SITES_3319, id_42859); if (t85520.none()) goto L85518; get(t85520, NM(78), SITE(54354)); }); L85518: t85519; }); truthy(t85521) ? t85521 : element(G.LANDOF_5581, id_42859); });
if (truthy(({ const Value t85526 = ({ const bool t85522 = !truthy(byLand_42860); !t85522 ? Value(t85522) : l_42861; }); !truthy(t85526) ? t85526 : Value(!equal(({ Value t85524; t85524 = get(({ const Value t85525 = get(G.tour_5823, NM(119), SITE(54355)); if (t85525.none()) goto L85523; get(t85525, NM(78), SITE(54356)); }), NM(49), SITE(54357)); L85523: t85524; }), l_42861)); }))) {
{
Value n3_42862 = ({ const Value t85527 = G.LANDS_3184; ({ const Value t85528[] = {Value(function(w6011, "", 1, {l_42861}, 2))}; invoke(t85527, NM(500), SITE(54358), t85528, uint32_t(1)); }); });
if (less(n3_42862, Value(0.0), 3)) {
{
(void)({ const Value t85529 = G.tour_5823; ({ const Value t85530[] = {TX(1763), n3_42862}; invoke(t85529, NM(448), SITE(54359), t85530, uint32_t(2)); }); });
(void)({ const Value t85531 = G.tour_5823; invoke(t85531, NM(371), SITE(54360), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85532 = G.venue_5824; ({ const Value t85533[] = {({ const Value t85534 = id_42859; truthy(t85534) ? t85534 : null; })}; invoke(t85532, NM(1743), SITE(54361), t85533, uint32_t(1)); }); });
(void)f6015(undefined);
if (equal(get(G.S36_5579, NM(322), SITE(54362)), TX(192))) {
(void)({ const Value t85535 = G.garage2_5829; ({ const Value t85536[] = {call(G.mineNow_5596, undefined, nullptr, uint32_t(0))}; invoke(t85535, NM(371), SITE(54363), t85536, uint32_t(1)); }); });
}
return undefined;
}
// draw 701
Value w6201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43418 = c[0]; 
Value x_43419 = ({ const Value t88041 = get(self, NM(77), SITE(57149)); invoke(t88041, NM(1186), SITE(57150), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88045 = (!truthy(x_43419) || !truthy(get(self, NM(128), SITE(57151)))); t88045 ? Value(t88045) : ({ const Value t88044 = ({ const Value t88042 = get(G.HUD_63, NM(218), SITE(57152)); !truthy(t88042) ? t88042 : Value(!truthy(get(self, NM(565), SITE(57153)))); }); !truthy(t88044) ? t88044 : Value(!truthy(({ const Value t88043 = get(G.EYE_73, NM(1781), SITE(57154)); !truthy(t88043) ? t88043 : get(G.low_60, NM(2362), SITE(57155)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88046 = get(self, NM(565), SITE(57156)); truthy(t88046) ? t88046 : get(G.low_60, NM(2362), SITE(57157)); }))) {
return ({ const Value t88047 = self; ({ const Value t88048[] = {x_43419, t_43418}; invoke(t88047, NM(246), SITE(57158), t88048, uint32_t(2)); }); });
}
const Value t88049 = get(self, NM(77), SITE(57159)); needObject(t88049); Value w_43420 = get(t88049, NM(4), SITE(57160)); Value h4_43421 = get(t88049, NM(182), SITE(57161)); double L3_43422 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57162)), SITE(57163))) / 2.0)); Value row7_43423 = ({ const Value t88050 = get(self, NM(1378), SITE(57164)); !truthy(t88050) ? t88050 : lengthOf(get(self, NM(128), SITE(57165)), SITE(57166)); }); Value cw_43424 = (truthy(row7_43423) ? Value(((num(w_43420) - (14.0 * (num(row7_43423) - 1.0))) / num(row7_43423))) : ({ const Value t88051[] = {w_43420}; call(G.flank_69, undefined, t88051, uint32_t(1)); })); double ch2_43425 = (truthy(row7_43423) ? 62.0 : Jmin(66.0, (num(h4_43421) / 4.0))); double y02_43426 = ((num(h4_43421) - (ch2_43425 * 4.0)) / 2.0); double fs_43428 = Jmin(Jmin(25.0, (ch2_43425 * 0.42)), Jmax(13.0, ((ch2_43425 - 31.0) / 0.82)));
if (truthy(({ const Value t88052 = get(get(self, NM(77), SITE(57167)), NM(2358), SITE(57168)); truthy(t88052) ? t88052 : Value(!truthy(get(self, NM(2467), SITE(57169)))); }))) {
{
(void)({ const Value t88054 = ({ const Value t88053[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88053, uint32_t(2)); }); set(x_43419, NM(24), t88054, SITE(57170)); t88054; });
double n3_43430 = (num(get(({ const Value t88055 = x_43419; ({ const Value t88056[] = {TX(10)}; invoke(t88055, NM(26), SITE(57171), t88056, uint32_t(1)); }); }), NM(27), SITE(57172))) / 100.0); double dot3_43431 = (num(get(({ const Value t88057 = x_43419; ({ const Value t88058[] = {TX(2794)}; invoke(t88057, NM(26), SITE(57173), t88058, uint32_t(1)); }); }), NM(27), SITE(57174))) / 100.0); double minus_43432 = (num(get(({ const Value t88059 = x_43419; ({ const Value t88060[] = {TX(4789)}; invoke(t88059, NM(26), SITE(57175), t88060, uint32_t(1)); }); }), NM(27), SITE(57176))) / 100.0);
(void)({ const Value t88062 = ({ const Value t88061[] = {Value(12.0)}; call(G.F_31, undefined, t88061, uint32_t(1)); }); set(x_43419, NM(24), t88062, SITE(57177)); t88062; });
(void)({ const Value t88065 = ({ const Value t88063 = get(self, NM(128), SITE(57178)); ({ const Value t88064[] = {Value(function(w6203, "", 1, {Value(dot3_43431), Value(minus_43432), Value(n3_43430), Value(fs_43428), cw_43424, x_43419}, 2))}; invoke(t88063, NM(16), SITE(57179), t88064, uint32_t(1)); }); }); set(self, NM(2467), t88065, SITE(57180)); t88065; });
}
}
(void)({ const Value t88066 = get(self, NM(77), SITE(57181)); ({ const Value t88067[] = {Value(function(w6206, "", 1, {Value(ch2_43425), Value(fs_43428), cw_43424, row7_43423, h4_43421, Value(L3_43422), w_43420, Value(y02_43426), self}, 2))}; invoke(t88066, NM(2466), SITE(57182), t88067, uint32_t(1)); }); });
if (truthy(get(G.EYE_73, NM(101), SITE(57183)))) {
{
(void)({ const Value t88068 = TX(1869); set(x_43419, NM(220), t88068, SITE(57184)); t88068; });
(void)({ const Value t88069 = glue({TX(5092), Value((1.0 - (0.72 * num(get(G.EYE_73, NM(101), SITE(57185)))))), TX(21)}); set(x_43419, NM(25), t88069, SITE(57186)); t88069; });
(void)({ const Value t88070 = x_43419; ({ const Value t88071[] = {Value(0.0), Value(0.0), w_43420, h4_43421}; invoke(t88070, NM(44), SITE(57187), t88071, uint32_t(4)); }); });
(void)({ const Value t88072 = TX(97); set(x_43419, NM(220), t88072, SITE(57188)); t88072; });
}
}
(void)({ const Value t88073 = get(self, NM(128), SITE(57189)); ({ const Value t88074[] = {Value(function(w6208, "", 2, {Value(ch2_43425), t_43418, cw_43424, x_43419, row7_43423, h4_43421, Value(L3_43422), w_43420, Value(y02_43426), self}, 2))}; invoke(t88073, NM(21), SITE(57190), t88074, uint32_t(1)); }); });
(void)({ const double t88075 = 1.0; set(x_43419, NM(45), Value(t88075), SITE(57191)); t88075; });
return undefined;
}
// live 1215
Value w6274(const Call& c) { (void)c;   const Value clamp52_43684 = c.fn->held_()[0]; const Value press3_43689 = c.fn->held_()[1]; const Value U2_43693 = c.fn->held_()[2]; const Value oilT2_43686 = c.fn->held_()[3]; const Value oilP2_43685 = c.fn->held_()[4]; const Value water5_43687 = c.fn->held_()[5];  Value p_43824 = c[0]; Value S37_43825 = c[1]; Value D9_43826 = c[2]; Value v_43827 = c[3]; 
Value t_43828 = get(v_43827, NM(122), SITE(57738)); Value B12_43829 = ({ const Value t88768[] = {({ const Value t88769[] = {t_43828, D9_43826}; call(press3_43689, undefined, t88769, uint32_t(2)); })}; call(clamp52_43684, undefined, t88768, uint32_t(1)); }); Value rows3_43830 = listed({listed({TX(5138), ({ const Value t88773 = ({ const Value t88770 = U2_43693; ({ const Value t88771[] = {TX(5038), Value(Jmax(0.0, num(({ const Value t88772 = get(t_43828, NM(1908), SITE(57739)); truthy(t88772) ? t88772 : Value(0.0); }))))}; invoke(t88770, NM(302), SITE(57740), t88771, uint32_t(2)); }); }); ({ const Value t88774[] = {({ const Value t88775 = U2_43693; ({ const Value t88776[] = {TX(5038), Value(2.0)}; invoke(t88775, NM(2434), SITE(57741), t88776, uint32_t(2)); }); })}; invoke(t88773, NM(174), SITE(57742), t88774, uint32_t(1)); }); }), B12_43829, TX(5191)}), listed({TX(3830), Value(toStr(Value(Jround(num(({ const Value t88777 = U2_43693; ({ const Value t88778[] = {TX(4958), get(t_43828, NM(2318), SITE(57743))}; invoke(t88777, NM(302), SITE(57744), t88778, uint32_t(2)); }); })))))), ({ const Value t88779[] = {t_43828}; call(oilT2_43686, undefined, t88779, uint32_t(1)); }), (less(({ const Value t88780 = get(t_43828, NM(2318), SITE(57745)); truthy(t88780) ? t88780 : Value(0.0); }), Value(135.0), 1) ? TX(5192) : TX(5193))}), listed({TX(5194), ({ const Value t88784 = ({ const Value t88781 = U2_43693; ({ const Value t88782[] = {TX(5038), ({ const Value t88783 = get(t_43828, NM(2476), SITE(57746)); truthy(t88783) ? t88783 : Value(0.0); })}; invoke(t88781, NM(302), SITE(57747), t88782, uint32_t(2)); }); }); ({ const Value t88785[] = {({ const Value t88786 = U2_43693; ({ const Value t88787[] = {TX(5038), Value(1.0)}; invoke(t88786, NM(2434), SITE(57748), t88787, uint32_t(2)); }); })}; invoke(t88784, NM(174), SITE(57749), t88785, uint32_t(1)); }); }), ({ const Value t88788[] = {t_43828}; call(oilP2_43685, undefined, t88788, uint32_t(1)); }), (truthy(({ const Value t88790 = get(t_43828, NM(2317), SITE(57750)); !truthy(t88790) ? t88790 : Value(less(({ const Value t88789 = get(t_43828, NM(2476), SITE(57751)); truthy(t88789) ? t88789 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5192) : TX(5193))}), listed({TX(5128), Value(toStr(Value(Jround(num(({ const Value t88791 = U2_43693; ({ const Value t88792[] = {TX(4958), get(t_43828, NM(2510), SITE(57752))}; invoke(t88791, NM(302), SITE(57753), t88792, uint32_t(2)); }); })))))), ({ const Value t88793[] = {t_43828}; call(water5_43687, undefined, t88793, uint32_t(1)); }), (less(({ const Value t88794 = get(t_43828, NM(2510), SITE(57754)); truthy(t88794) ? t88794 : Value(0.0); }), Value(112.0), 1) ? TX(5192) : TX(5193))}), listed({TX(4107), Value(toStr(Value(Jround((100.0 * num(({ const Value t88795 = get(t_43828, NM(544), SITE(57755)); truthy(t88795) ? t88795 : Value(0.0); }))))))), ({ const Value t88796 = get(t_43828, NM(544), SITE(57756)); truthy(t88796) ? t88796 : Value(0.0); }), TX(5195)})});
if (truthy(get(v_43827, NM(101), SITE(57757)))) {
(void)({ const Value t88797 = rows3_43830; ({ const Value t88798[] = {Value(function(w6275, "", 2, {p_43824, clamp52_43684}, 2))}; invoke(t88797, NM(21), SITE(57758), t88798, uint32_t(1)); }); });
}
(void)({ const Value t88799 = p_43824; ({ const Value t88800[] = {get(v_43827, NM(35), SITE(57759)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t88801 = v_43827; ({ const Value t88802[] = {TX(5196), TX(5197)}; invoke(t88801, NM(239), SITE(57760), t88802, uint32_t(2)); }); }), TX(5198), made(SHAPE(1111), {Value(18.0)})}; invoke(t88799, NM(2511), SITE(57761), t88800, uint32_t(7)); }); });
(void)({ const Value t88803 = p_43824; ({ const Value t88804[] = {get(v_43827, NM(897), SITE(57762)), Value((-43.0)), Value(58.0), Value(15.0), TX(5196), TX(5198), made(SHAPE(1112), {Value(3.0), Value(34.0)})}; invoke(t88803, NM(2511), SITE(57763), t88804, uint32_t(7)); }); });
(void)({ const Value t88805 = p_43824; ({ const Value t88806[] = {get(v_43827, NM(2512), SITE(57764)), Value((-43.0)), Value(71.4), Value(6.6), TX(5199), made(SHAPE(1113), {Value(1.0), Value(34.0)})}; invoke(t88805, NM(37), SITE(57765), t88806, uint32_t(6)); }); });
(void)({ const Value t88807 = p_43824; ({ const Value t88808[] = {Value((-56.0)), Value(0.0), ({ const Value t88809 = p_43824; ({ const Value t88810[] = {S37_43825, get(v_43827, NM(0), SITE(57766))}; invoke(t88809, NM(1383), SITE(57767), t88810, uint32_t(2)); }); }), TX(5200), Value(84.0), Value(4.6), TX(5201), Value(0.0)}; invoke(t88807, NM(549), SITE(57768), t88808, uint32_t(8)); }); });
(void)({ const Value t88811 = p_43824; ({ const Value t88812[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5202)}; invoke(t88811, NM(231), SITE(57769), t88812, uint32_t(4)); }); });
(void)({ const Value t88813 = p_43824; ({ const Value t88814[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5203)}; invoke(t88813, NM(47), SITE(57770), t88814, uint32_t(5)); }); });
return undefined;
}
// function 2162
Value w6345(const Call& c) { (void)c;   const Value clamp52_43684 = c.fn->held_()[0]; const Value p_44315 = c.fn->held_()[1];  const Value t90188 = listOf(c[0]); Value x_44321 = element(t90188, 0.0); Value f3_44322 = element(t90188, 1.0); Value bad_44323 = element(t90188, 2.0); 
double h4_44324 = (72.0 * num(({ const Value t90189[] = {f3_44322}; call(clamp52_43684, undefined, t90189, uint32_t(1)); })));
(void)({ const Value t90190 = p_44315; ({ const Value t90191[] = {Value((num(x_44321) - 4.0)), Value((49.0 - h4_44324)), Value(8.0), Value(h4_44324), (truthy(bad_44323) ? TX(5362) : TX(5517))}; invoke(t90190, NM(214), SITE(58572), t90191, uint32_t(5)); }); });
return undefined;
}
// heat 3831
Value w6448(const Call& c) { (void)c;     Value p_45010 = c[0]; Value x_45011 = c[1]; Value y_45012 = c[2]; Value h4_45013 = c[3]; Value c2_45014 = c[4]; Value w_45015 = c[5]; 
double q2_45016 = (num(h4_45013) / 2.0);
(void)({ const Value t91814 = p_45010; ({ const Value t91815[] = {c2_45014, w_45015, x_45011, Value((num(y_45012) - q2_45016)), x_45011, add(y_45012, Value((q2_45016 * 0.3)))}; invoke(t91814, NM(48), SITE(59501), t91815, uint32_t(6)); }); });
(void)({ const Value t91816 = p_45010; ({ const Value t91817[] = {c2_45014, w_45015, x_45011, Value((num(y_45012) - (q2_45016 * 0.8))), add(x_45011, Value((q2_45016 * 0.5))), Value((num(y_45012) - (q2_45016 * 0.8)))}; invoke(t91816, NM(48), SITE(59502), t91817, uint32_t(6)); }); });
(void)({ const Value t91818 = p_45010; ({ const Value t91819[] = {c2_45014, w_45015, x_45011, Value((num(y_45012) - (q2_45016 * 0.3))), add(x_45011, Value((q2_45016 * 0.5))), Value((num(y_45012) - (q2_45016 * 0.3)))}; invoke(t91818, NM(48), SITE(59503), t91819, uint32_t(6)); }); });
(void)({ const Value t91820 = p_45010; ({ const Value t91821[] = {x_45011, add(y_45012, Value((q2_45016 * 0.35))), Value((q2_45016 * 0.26)), c2_45014}; invoke(t91820, NM(231), SITE(59504), t91821, uint32_t(4)); }); });
for (Walk t91822(listed({Value((-1.0)), Value(1.0)})); t91822.next();) { Value m3_45017 = t91822.now();
(void)({ const Value t91823 = p_45010; ({ const Value t91824[] = {c2_45014, w_45015, add(x_45011, Value(((num(m3_45017) * q2_45016) * 0.45))), add(y_45012, Value((q2_45016 * 0.55))), add(x_45011, Value(((num(m3_45017) * q2_45016) * 0.75))), add(y_45012, Value((q2_45016 * 0.4))), add(x_45011, Value((num(m3_45017) * q2_45016))), add(y_45012, Value((q2_45016 * 0.55)))}; invoke(t91823, NM(48), SITE(59505), t91824, uint32_t(8)); }); });
}
(void)({ const Value t91825 = p_45010; ({ const Value t91826[] = {c2_45014, w_45015, Value((num(x_45011) - q2_45016)), add(y_45012, Value(q2_45016)), Value((num(x_45011) - (q2_45016 * 0.5))), add(y_45012, Value((q2_45016 * 0.82))), x_45011, add(y_45012, Value(q2_45016)), add(x_45011, Value((q2_45016 * 0.5))), add(y_45012, Value((q2_45016 * 0.82))), add(x_45011, Value(q2_45016)), add(y_45012, Value(q2_45016))}; invoke(t91825, NM(48), SITE(59506), t91826, uint32_t(12)); }); });
return undefined;
}
// oil 3840
Value w6449(const Call& c) { (void)c;     Value p_45018 = c[0]; Value x_45019 = c[1]; Value y_45020 = c[2]; Value h4_45021 = c[3]; Value c2_45022 = c[4]; Value w_45023 = c[5]; 
double q2_45024 = (num(h4_45021) / 2.0);
(void)({ const Value t91827 = p_45018; ({ const Value t91828[] = {c2_45022, w_45023, Value((num(x_45019) - q2_45024)), Value((num(y_45020) - (q2_45024 * 0.3))), Value((num(x_45019) - (q2_45024 * 0.6))), Value((num(y_45020) - (q2_45024 * 0.1))), Value((num(x_45019) - (q2_45024 * 0.6))), add(y_45020, Value((q2_45024 * 0.55))), add(x_45019, Value((q2_45024 * 0.35))), add(y_45020, Value((q2_45024 * 0.55))), add(x_45019, Value(q2_45024)), Value((num(y_45020) - (q2_45024 * 0.35))), add(x_45019, Value((q2_45024 * 0.45))), Value((num(y_45020) - (q2_45024 * 0.1))), Value((num(x_45019) - (q2_45024 * 0.6))), Value((num(y_45020) - (q2_45024 * 0.1)))}; invoke(t91827, NM(48), SITE(59507), t91828, uint32_t(16)); }); });
(void)({ const Value t91829 = p_45018; ({ const Value t91830[] = {c2_45022, w_45023, Value((num(x_45019) - (q2_45024 * 0.1))), Value((num(y_45020) - (q2_45024 * 0.1))), Value((num(x_45019) - (q2_45024 * 0.1))), Value((num(y_45020) - (q2_45024 * 0.45)))}; invoke(t91829, NM(48), SITE(59508), t91830, uint32_t(6)); }); });
(void)({ const Value t91831 = p_45018; ({ const Value t91832[] = {c2_45022, w_45023, Value((num(x_45019) - (q2_45024 * 0.35))), Value((num(y_45020) - (q2_45024 * 0.45))), add(x_45019, Value((q2_45024 * 0.15))), Value((num(y_45020) - (q2_45024 * 0.45)))}; invoke(t91831, NM(48), SITE(59509), t91832, uint32_t(6)); }); });
(void)({ const Value t91833 = p_45018; ({ const Value t91834[] = {add(x_45019, Value(q2_45024)), add(y_45020, Value((q2_45024 * 0.15))), Value((q2_45024 * 0.14)), c2_45022}; invoke(t91833, NM(231), SITE(59510), t91834, uint32_t(4)); }); });
return undefined;
}
// function 4183
Value w6485(const Call& c) { (void)c;   const Value g_45281 = c.fn->held_()[0];  Value s2_45282 = c[0]; 
return ({ const Value t92233 = g_45281; ({ Arr* t92234 = array(1); spread(t92234, s2_45282); const Value t92234r = invoke(t92233, NM(43), SITE(59789), t92234->a, uint32_t(t92234->n)); keep(t92234); t92234r; }); });
}
// every 4335
Value w6498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45375 = c[0]; Value pitch_45376 = c[1]; Value h4_45377 = c[2]; Value t92430 = c[3]; if (t92430.undef()) t92430 = Value(1.0); Value wide4_45378 = t92430; 
Value far7_45379 = lengthOf(Value(toStr(Value(Jround(({ Value t92431 = get(S37_45375, NM(288), SITE(59920)); (num(t92431) / num(get(S37_45375, NM(2506), SITE(59921)))); }))))), SITE(59922)); double need3_45380 = (({ double t92432 = (num(far7_45379) * num(wide4_45378)); (t92432 * Jmax(num(h4_45377), (7.0 / num(get(self, NM(135), SITE(59923)))))); }) * 1.06);
return ({ const Value t92435 = ({ const Value t92433 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92434[] = {Value(function(w6499, "", 1, {pitch_45376, Value(need3_45380)}, 2))}; invoke(t92433, NM(355), SITE(59924), t92434, uint32_t(1)); }); }); truthy(t92435) ? t92435 : Value(10.0); });
}
// poly 4440
Value w6521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_45497 = c[0]; Value r_45498 = c[1]; Value c2_45499 = c[2]; Value e_45500 = c[3]; Value ew_45501 = c[4]; 
if (truthy(({ const Value t92634 = get(self, NM(32), SITE(60052)); !truthy(t92634) ? t92634 : ({ const Value t92632 = self; ({ const Value t92633[] = {element(q2_45497, 0.0), element(q2_45497, 1.0)}; invoke(t92632, NM(479), SITE(60053), t92633, uint32_t(2)); }); }); }))) {
(void)({ const Value t92635[] = {q2_45497, r_45498, c2_45499, e_45500, ew_45501}; call(superGet(HOMECLASS, NM(278), false, self), self, t92635, uint32_t(5)); });
} else {
(void)({ const Value t92636 = self; ({ const Value t92637[] = {q2_45497, r_45498}; invoke(t92636, NM(244), SITE(60054), t92637, uint32_t(2)); }); });
}
return undefined;
}
// live 4928
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45714 = c[0]; Value S37_45715 = c[1]; Value D9_45716 = c[2]; Value v_45717 = c[3]; 
(void)({ const Value t93359 = p_45714; ({ const Value t93360[] = {get(v_45717, NM(35), SITE(60506)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t93361 = v_45717; ({ const Value t93362[] = {TX(5929), TX(5930)}; invoke(t93361, NM(239), SITE(60507), t93362, uint32_t(2)); }); }), TX(5931), made(SHAPE(1111), {Value(18.0)})}; invoke(t93359, NM(2511), SITE(60508), t93360, uint32_t(7)); }); });
(void)({ const Value t93363 = p_45714; ({ const Value t93364[] = {get(v_45717, NM(897), SITE(60509)), Value((-24.0)), Value(55.0), Value(13.0), TX(5929), TX(5931), made(SHAPE(1112), {Value(3.0), Value(32.0)})}; invoke(t93363, NM(2511), SITE(60510), t93364, uint32_t(7)); }); });
(void)({ const Value t93365 = p_45714; ({ const Value t93366[] = {get(v_45717, NM(2512), SITE(60511)), Value((-24.0)), Value(68.6), Value(6.4), TX(5929), made(SHAPE(1160), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t93365, NM(37), SITE(60512), t93366, uint32_t(6)); }); });
(void)({ const Value t93367 = p_45714; ({ const Value t93368[] = {Value(75.0), Value((-12.0)), ({ const Value t93369[] = {Value((118.0 - (56.0 * num(({ const Value t93370[] = {({ const Value t93371[] = {get(v_45717, NM(122), SITE(60513))}; call(G.water_116, undefined, t93371, uint32_t(1)); })}; call(G.clamp2_96, undefined, t93370, uint32_t(1)); })))))}; call(G.clk_97, undefined, t93369, uint32_t(1)); }), TX(5171), Value(33.0), Value(4.4), TX(5924), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93367, NM(549), SITE(60514), t93368, uint32_t(9)); }); });
(void)({ const Value t93372 = p_45714; ({ const Value t93373[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5925)}; invoke(t93372, NM(231), SITE(60515), t93373, uint32_t(4)); }); });
(void)({ const Value t93374 = p_45714; ({ const Value t93375[] = {Value(75.0), Value(45.0), ({ const Value t93376[] = {Value((118.0 - (56.0 * num(({ const Value t93377[] = {get(v_45717, NM(122), SITE(60516)), D9_45716}; call(G.fuel_117, undefined, t93377, uint32_t(2)); })))))}; call(G.clk_97, undefined, t93376, uint32_t(1)); }), TX(5171), Value(33.0), Value(4.4), TX(5924), Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t93374, NM(549), SITE(60517), t93375, uint32_t(9)); }); });
(void)({ const Value t93378 = p_45714; ({ const Value t93379[] = {Value(75.0), Value(45.0), Value(8.0), TX(5925)}; invoke(t93378, NM(231), SITE(60518), t93379, uint32_t(4)); }); });
(void)({ const Value t93380 = p_45714; ({ const Value t93381[] = {Value((-36.0)), Value(4.0), ({ const Value t93382 = p_45714; ({ const Value t93383[] = {S37_45715, get(v_45717, NM(0), SITE(60519))}; invoke(t93382, NM(1383), SITE(60520), t93383, uint32_t(2)); }); }), TX(5171), Value(82.0), Value(6.6), TX(5924), Value(14.0)}; invoke(t93380, NM(549), SITE(60521), t93381, uint32_t(8)); }); });
(void)({ const Value t93384 = p_45714; ({ const Value t93385[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5925)}; invoke(t93384, NM(231), SITE(60522), t93385, uint32_t(4)); }); });
return undefined;
}
// band 5105
Value w6581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45767 = c[0]; Value f0_45768 = c[1]; Value f1_45769 = c[2]; Value c2_45770 = c[3]; 
Value x_45771 = get(p_45767, NM(7), SITE(60691));
if (less(f1_45769, f0_45768, 2)) {
return undefined;
}
(void)({ const Value t93652 = x_45771; invoke(t93652, NM(159), SITE(60692), nullptr, uint32_t(0)); });
double n3_45772 = Jmax(2.0, std::ceil(((num(f1_45769) - num(f0_45768)) * 34.0)));
{ double i_45773 = 0.0;
for (; (i_45773 <= n3_45772); (i_45773 = (i_45773 + 1.0))) {
{
Value f3_45774 = ({ const Value t93654[] = {f0_45768, f1_45769, Value((i_45773 / n3_45772))}; call(G.mix_98, undefined, t93654, uint32_t(3)); });
(void)({ const Value t93655 = x_45771; ({ const Value t93656[] = {({ const Value t93657 = self; ({ const Value t93658[] = {f3_45774}; invoke(t93657, NM(83), SITE(60693), t93658, uint32_t(1)); }); }), ({ const Value t93659 = self; ({ const Value t93660[] = {f3_45774}; invoke(t93659, NM(13), SITE(60694), t93660, uint32_t(1)); }); })}; invoke(t93655, NM(165), SITE(60695), t93656, uint32_t(2)); }); });
}
} }
{ double i_45775 = n3_45772;
for (; (i_45775 >= 0.0); (i_45775 = (i_45775 - 1.0))) {
{
Value f3_45776 = ({ const Value t93662[] = {f0_45768, f1_45769, Value((i_45775 / n3_45772))}; call(G.mix_98, undefined, t93662, uint32_t(3)); });
(void)({ const Value t93663 = x_45771; ({ const Value t93664[] = {Value((num(({ const Value t93665 = self; ({ const Value t93666[] = {f3_45776}; invoke(t93665, NM(83), SITE(60696), t93666, uint32_t(1)); }); })) - 3.0)), ({ Value t93670 = add(({ const Value t93667 = self; ({ const Value t93668[] = {f3_45776}; invoke(t93667, NM(13), SITE(60697), t93668, uint32_t(1)); }); }), Value(11.0)); add(t93670, Value((9.0 * num(({ const Value t93669[] = {Value((num(f3_45776) * 3.0))}; call(G.clamp2_96, undefined, t93669, uint32_t(1)); }))))); })}; invoke(t93663, NM(165), SITE(60698), t93664, uint32_t(2)); }); });
}
} }
(void)({ const Value t93671 = x_45771; invoke(t93671, NM(164), SITE(60699), nullptr, uint32_t(0)); });
(void)({ const Value t93672 = c2_45770; set(x_45771, NM(25), t93672, SITE(60700)); t93672; });
(void)({ const Value t93673 = x_45771; invoke(t93673, NM(161), SITE(60701), nullptr, uint32_t(0)); });
return undefined;
}
// health 6752
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46557 = c[0]; Value px3_46558 = c[1]; Value top2_46559 = c[2]; Value name_46560 = c[3]; Value v_46561 = c[4]; Value right_46562 = c[5]; 
Value c2_46563 = (less(v_46561, Value(60.0), 1) ? get(G.C_30, NM(855), SITE(62442)) : (less(v_46561, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(62443)) : get(G.C_30, NM(1095), SITE(62444)))); double w_46564 = 44.0; Value l_46565 = (truthy(right_46562) ? Value((num(px3_46558) - w_46564)) : px3_46558);
(void)({ const Value t95999 = ({ const Value t95998[] = {Value(10.5)}; call(G.F_31, undefined, t95998, uint32_t(1)); }); set(x_46557, NM(24), t95999, SITE(62445)); t95999; });
(void)({ const Value t96000 = get(G.C_30, NM(250), SITE(62446)); set(x_46557, NM(25), t96000, SITE(62447)); t96000; });
(void)({ const Value t96001 = TX(12); set(x_46557, NM(28), t96001, SITE(62448)); t96001; });
(void)({ const Value t96002 = TX(2431); set(x_46557, NM(1736), t96002, SITE(62449)); t96002; });
(void)({ const Value t96003 = x_46557; invoke(t96003, NM(31), SITE(62450), nullptr, uint32_t(0)); });
(void)({ const Value t96004 = TX(6313); set(x_46557, NM(33), t96004, SITE(62451)); t96004; });
(void)({ const double t96005 = (4.0 * num(get(get(self, NM(77), SITE(62452)), NM(217), SITE(62453)))); set(x_46557, NM(34), Value(t96005), SITE(62454)); t96005; });
(void)({ const Value t96006 = TX(6314); set(x_46557, NM(158), t96006, SITE(62455)); t96006; });
(void)({ const double t96007 = 2.4; set(x_46557, NM(162), Value(t96007), SITE(62456)); t96007; });
(void)({ const Value t96008 = TX(82); set(x_46557, NM(156), t96008, SITE(62457)); t96008; });
(void)({ const Value t96009 = x_46557; ({ const Value t96010[] = {name_46560, l_46565, add(top2_46559, Value(9.5))}; invoke(t96009, NM(1737), SITE(62458), t96010, uint32_t(3)); }); });
(void)({ const Value t96011 = get(G.C_30, NM(855), SITE(62459)); set(x_46557, NM(25), t96011, SITE(62460)); t96011; });
(void)({ const Value t96012 = x_46557; ({ const Value t96013[] = {name_46560, l_46565, add(top2_46559, Value(9.5))}; invoke(t96012, NM(29), SITE(62461), t96013, uint32_t(3)); }); });
(void)({ Value t96015 = add(l_46565, Value(w_46564)); Value t96016 = add(top2_46559, Value(9.5)); f4(x_46557, Value(std::ceil(num(v_46561))), t96015, t96016, ({ const Value t96014[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t96014, uint32_t(2)); }), c2_46563, undefined); });
(void)({ const Value t96017 = get(G.C_30, NM(1499), SITE(62462)); set(x_46557, NM(25), t96017, SITE(62463)); t96017; });
(void)({ const Value t96018 = x_46557; ({ const Value t96019[] = {l_46565, add(top2_46559, Value(12.5)), Value(w_46564), Value(2.5)}; invoke(t96018, NM(44), SITE(62464), t96019, uint32_t(4)); }); });
(void)({ const Value t96020 = c2_46563; set(x_46557, NM(25), t96020, SITE(62465)); t96020; });
(void)({ const Value t96021 = x_46557; ({ const Value t96022[] = {l_46565, add(top2_46559, Value(12.5)), Value((w_46564 * num(({ const Value t96023[] = {Value((num(v_46561) / 100.0))}; call(G.clamp2_96, undefined, t96023, uint32_t(1)); })))), Value(2.5)}; invoke(t96021, NM(44), SITE(62466), t96022, uint32_t(4)); }); });
(void)({ const Value t96024 = x_46557; invoke(t96024, NM(38), SITE(62467), nullptr, uint32_t(0)); });
return undefined;
}
// on 7220
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value p_46805 = c[0]; Value v_46806 = c[1]; 
(void)({ const Value t96413[] = {p_46805, v_46806, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4064), TX(6357), Value(2.9)}; call(G.TEMPS_176, undefined, t96413, uint32_t(8)); });
return undefined;
}
// mark 7518
Value w6839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46946 = c[0]; Value glow3_46947 = c[1]; 
return ({ Value t96699 = ({ Value t96698 = get(G.U_21, NM(115), SITE(63108)); add(t96698, (truthy(get(self, NM(204), SITE(63109))) ? Value(num(({ const Value t96697[] = {t_46946}; call(G.lit_194, undefined, t96697, uint32_t(1)); }))) : TX(2))); }); add(t96699, Value(Jround((num(glow3_46947) * 8.0)))); });
}
// event 8083
Value w6908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47281 = c[0]; Value d_47282 = c[1]; 
if (!truthy(get(self, NM(101), SITE(63985)))) {
return undefined;
}
Value at14_47283 = undefined;
{ try {
(void)(at14_47283 = ({ Value t97620; t97620 = ({ const Value t97621 = self; const Value t97622 = get(t97621, NM(520), SITE(63986)); if (t97622.none()) goto L97619; call(t97622, t97621, nullptr, uint32_t(0)); }); L97619: t97620; }));
}
 catch (Thrown& t97618) { (void)t97618; 
} }
(void)({ const Value t97623 = self; ({ const Value t97624[] = {made(SHAPE(1202), {k_47281, at14_47283, d_47282})}; invoke(t97623, NM(2), SITE(63987), t97624, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(608), SITE(63988)), SITE(63989)), Value(30.0), 1) || equal(k_47281, TX(6440))) || equal(k_47281, TX(2743)))) {
(void)({ const bool t97625 = true; set(self, NM(2601), Value(t97625), SITE(63990)); t97625; });
}
return undefined;
}
// now 8235
Value w6928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97858 = get(G.TICK_204, NM(122), SITE(64229)); !t97858.none() ? t97858 : ({ const Value t97857 = global(NM(1026), SITE(64230)); invoke(t97857, NM(937), SITE(64231), nullptr, uint32_t(0)); }); });
}
// constructor 8368
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97993 = 0.0; set(self, NM(135), Value(t97993), SITE(64352)); t97993; });
(void)({ const double t97994 = 0.0; set(self, NM(632), Value(t97994), SITE(64353)); t97994; });
return self;
}
// area 9947
Value w7064(const Call& c) { (void)c;     Value l_48050 = c[0]; 
double a2_48051 = 0.0;
{ double i_48052 = 0.0; double j_48053 = (num(lengthOf(l_48050, SITE(65268))) - 1.0);
for (; ({ double t99149 = i_48052; less(Value(t99149), lengthOf(l_48050, SITE(65269)), 0); }); (void)(j_48053 = ({ const double t99147 = i_48052; i_48052 = (t99147 + 1.0); t99147; }))) {
(void)(a2_48051 = ({ double t99153 = a2_48051; (t99153 + ({ double t99152 = ({ Value t99150 = element(element(l_48050, j_48053), 0.0); (num(t99150) * num(element(element(l_48050, i_48052), 1.0))); }); (t99152 - ({ Value t99151 = element(element(l_48050, i_48052), 0.0); (num(t99151) * num(element(element(l_48050, j_48053), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48051) / 2.0));
}
// lines 11618
Value w7148(const Call& c) { (void)c;   const Value c2_48364 = c.fn->held_()[0]; const Value X_48365 = c.fn->held_()[1]; const Value Y_48366 = c.fn->held_()[2]; const Value x_48359 = c.fn->held_()[3]; const Value m3_48361 = c.fn->held_()[4]; const Value dir_48363 = c.fn->held_()[5]; const Value y_48360 = c.fn->held_()[6];  Value l_48376 = c[0]; Value col_48377 = c[1]; Value w_48378 = c[2]; 
(void)({ const Value t99679 = c2_48364; invoke(t99679, NM(159), SITE(65692), nullptr, uint32_t(0)); });
for (Walk t99680(l_48376); t99680.next();) { Value q2_48379 = t99680.now();
(void)({ const Value t99681 = q2_48379; ({ const Value t99682[] = {Value(function(w7149, "", 2, {c2_48364, X_48365, Y_48366, x_48359, m3_48361, dir_48363, y_48360}, 2))}; invoke(t99681, NM(21), SITE(65693), t99682, uint32_t(1)); }); });
}
(void)({ const Value t99683 = col_48377; set(c2_48364, NM(158), t99683, SITE(65694)); t99683; });
(void)({ const Value t99684 = w_48378; set(c2_48364, NM(162), t99684, SITE(65695)); t99684; });
(void)({ const Value t99685 = c2_48364; invoke(t99685, NM(163), SITE(65696), nullptr, uint32_t(0)); });
return undefined;
}
// box 11624
Value w7150(const Call& c) { (void)c; Value self = c.self;    Value a2_48383 = c[0]; Value b_48384 = c[1]; Value w_48385 = c[2]; Value h4_48386 = c[3]; Value f3_48387 = c[4]; Value s2_48388 = c[5]; 
(void)({ const Value t99690 = self; ({ const Value t99691[] = {listed({listed({a2_48383, b_48384}), listed({add(a2_48383, w_48385), b_48384}), listed({add(a2_48383, w_48385), add(b_48384, h4_48386)}), listed({a2_48383, add(b_48384, h4_48386)})}), f3_48387, s2_48388}; invoke(t99690, NM(245), SITE(65697), t99691, uint32_t(3)); }); });
return undefined;
}
// function 11932
Value w7172(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48598 = c.fn->held_()[0]; const double up6_48591 = num(c.fn->held_()[1]);  Value q2_48600 = c[0]; Value e_48601 = c[1]; 
return ({ const Value t100334[] = {element(n3_48598, e_48601), q2_48600, Value(up6_48591)}; call(G.mix3_221, undefined, t100334, uint32_t(3)); });
}
// H6 13587
Value f7308(Value X_49398, Value i_49382, Value K_49381, Value z_49389, Value deck4_49395) { Globals& G = *now_; 
double q2_49399 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49398) - num(get(i_49382, NM(77), SITE(67433))))) - 75.0)) / 150.0)));
return ({ const Value t102364[] = {add(({ const Value t102365 = get(K_49381, NM(78), SITE(67434)); ({ const Value t102366[] = {X_49398, z_49389}; invoke(t102365, NM(53), SITE(67435), t102366, uint32_t(2)); }); }), Value(1.0)), deck4_49395, Value(((q2_49399 * q2_49399) * (3.0 - (2.0 * q2_49399))))}; call(G.mix3_221, undefined, t102364, uint32_t(3)); });
}
// villagers 14591
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value K_49871 = c[0]; Value q2_49872 = c[1]; Value T4_49873 = c[2]; 
(void)({ const Value t103771 = K_49871; ({ const Value t103772[] = {q2_49872, Value(45.0), Value(1.25), ({ Obj* t103773 = object(3); copyInto(t103773, ({ const Value t103774 = K_49871; ({ const Value t103775[] = {get(q2_49872, NM(110), SITE(68468))}; invoke(t103774, NM(353), SITE(68469), t103775, uint32_t(1)); }); })); t103773->put(NM(143), Value((less(get(K_49871, NM(332), SITE(68471)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103776 = T4_49873; ({ const Value t103777[] = {Value(3.0)}; invoke(t103776, NM(126), SITE(68470), t103777, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103773->put(NM(144), ({ Value t103778 = G.HATS_554; element(t103778, Jmod(std::fabs(num(get(q2_49872, NM(110), SITE(68472)))), 5.0)); })); Value{t103773}; }), (less(({ const Value t103779 = T4_49873; ({ const Value t103780[] = {Value(4.0)}; invoke(t103779, NM(126), SITE(68473), t103780, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103783 = T4_49873; ({ const Value t103784[] = {Value(5.0)}; invoke(t103783, NM(126), SITE(68476), t103784, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103781 = K_49871; ({ const Value t103782[] = {add(get(q2_49872, NM(110), SITE(68474)), Value(9.0))}; invoke(t103781, NM(353), SITE(68475), t103782, uint32_t(1)); }); }) : null)}; invoke(t103771, NM(1475), SITE(68477), t103772, uint32_t(6)); }); });
if (less(({ const Value t103785 = T4_49873; ({ const Value t103786[] = {Value(6.0)}; invoke(t103785, NM(126), SITE(68478), t103786, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103787 = K_49871; ({ const Value t103788[] = {add(get(q2_49872, NM(77), SITE(68479)), Value(7.0)), get(q2_49872, NM(108), SITE(68480)), ({ Obj* t103789 = object(3); copyInto(t103789, ({ const Value t103790 = K_49871; ({ const Value t103791[] = {add(get(q2_49872, NM(110), SITE(68481)), Value(4.0))}; invoke(t103790, NM(353), SITE(68482), t103791, uint32_t(1)); }); })); t103789->put(NM(113), TX(61)); t103789->put(NM(114), Value((-1.0))); Value{t103789}; })}; invoke(t103787, NM(125), SITE(68483), t103788, uint32_t(3)); }); });
(void)({ const Value t103792 = K_49871; ({ const Value t103793[] = {add(get(q2_49872, NM(77), SITE(68484)), Value(8.1)), get(q2_49872, NM(108), SITE(68485)), ({ Obj* t103794 = object(3); copyInto(t103794, ({ const Value t103795 = K_49871; ({ const Value t103796[] = {add(get(q2_49872, NM(110), SITE(68486)), Value(5.0))}; invoke(t103795, NM(353), SITE(68487), t103796, uint32_t(1)); }); })); t103794->put(NM(113), TX(59)); t103794->put(NM(114), Value((-1.0))); Value{t103794}; })}; invoke(t103792, NM(125), SITE(68488), t103793, uint32_t(3)); }); });
}
return undefined;
}
// kites 14842
Value w7390(const Call& c) { Globals& G = *now_; (void)c;     Value K_49994 = c[0]; Value q2_49995 = c[1]; Value T4_49996 = c[2]; 
const Value t104241 = K_49994; needObject(t104241); Value c2_49997 = get(t104241, NM(128), SITE(68843));
{ double j_49998 = 0.0;
for (; (j_49998 < 4.0); (j_49998 = (j_49998 + 1.0))) {
{
Value a2_49999 = ({ const Value t104243[] = {K_49994, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t104244 = T4_49996; ({ const Value t104245[] = {Value(j_49998)}; invoke(t104244, NM(126), SITE(68844), t104245, uint32_t(1)); }); }))))), Value((num(({ const Value t104246 = T4_49996; ({ const Value t104247[] = {Value((j_49998 + 4.0))}; invoke(t104246, NM(126), SITE(68845), t104247, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104243, uint32_t(5)); }); Value X_50000 = ({ Value t104248 = get(q2_49995, NM(77), SITE(68846)); add(t104248, get(a2_49999, NM(7), SITE(68847))); }); const Value t104251 = listOf(({ const Value t104249 = T4_49996; ({ const Value t104250[] = {X_50000}; invoke(t104249, NM(53), SITE(68848), t104250, uint32_t(1)); }); })); Value x_50001 = element(t104251, 0.0); Value y_50002 = element(t104251, 1.0); Value m3_50003 = get(T4_49996, NM(235), SITE(68849));
if ((less(x_50001, Value((-40.0)), 0) || less(x_50001, add(get(K_49994, NM(300), SITE(68850)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t104252 = K_49994; ({ const Value t104253[] = {X_50000, get(q2_49995, NM(108), SITE(68851)), ({ Obj* t104254 = object(3); copyInto(t104254, ({ const Value t104255 = K_49994; ({ const Value t104256[] = {({ Value t104257 = get(q2_49995, NM(110), SITE(68852)); add(t104257, Value(j_49998)); })}; invoke(t104255, NM(353), SITE(68853), t104256, uint32_t(1)); }); })); t104254->put(NM(114), get(a2_49999, NM(114), SITE(68854))); t104254->put(NM(113), TX(657)); Value{t104254}; })}; invoke(t104252, NM(125), SITE(68855), t104253, uint32_t(3)); }); });
Value kx2_50004 = add(x_50001, Value(((num(get(a2_49999, NM(114), SITE(68856))) * 9.0) * num(m3_50003)))); double ky2_50005 = (num(y_50002) - ((15.0 + (2.0 * std::sin(({ double t104258 = (num(get(K_49994, NM(123), SITE(68857))) * 0.8); (t104258 + j_49998); })))) * num(m3_50003))); double R3_50006 = Jmax(3.0, (3.6 * num(m3_50003)));
(void)({ const Value t104262 = ({ const Value t104259 = T4_49996; ({ const Value t104260[] = {({ Value t104261 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t104261, j_49998); })}; invoke(t104259, NM(161), SITE(68858), t104260, uint32_t(1)); }); }); set(c2_49997, NM(25), t104262, SITE(68859)); t104262; });
(void)({ const Value t104263 = c2_49997; invoke(t104263, NM(159), SITE(68860), nullptr, uint32_t(0)); });
(void)({ const Value t104264 = c2_49997; ({ const Value t104265[] = {Value((num(kx2_50004) - R3_50006)), Value((ky2_50005 + (R3_50006 * 0.5)))}; invoke(t104264, NM(166), SITE(68861), t104265, uint32_t(2)); }); });
(void)({ const Value t104266 = c2_49997; ({ const Value t104267[] = {kx2_50004, Value((ky2_50005 - R3_50006)), add(kx2_50004, Value(R3_50006)), Value((ky2_50005 + (R3_50006 * 0.5)))}; invoke(t104266, NM(212), SITE(68862), t104267, uint32_t(4)); }); });
(void)({ const Value t104268 = c2_49997; ({ const Value t104269[] = {kx2_50004, Value((ky2_50005 - (R3_50006 * 0.3))), Value((num(kx2_50004) - R3_50006)), Value((ky2_50005 + (R3_50006 * 0.5)))}; invoke(t104268, NM(212), SITE(68863), t104269, uint32_t(4)); }); });
(void)({ const Value t104270 = c2_49997; invoke(t104270, NM(161), SITE(68864), nullptr, uint32_t(0)); });
(void)({ const Value t104271 = get(T4_49996, NM(239), SITE(68865)); set(c2_49997, NM(158), t104271, SITE(68866)); t104271; });
(void)({ const double t104272 = 0.5; set(c2_49997, NM(162), Value(t104272), SITE(68867)); t104272; });
(void)({ const Value t104273 = c2_49997; invoke(t104273, NM(159), SITE(68868), nullptr, uint32_t(0)); });
(void)({ const Value t104274 = c2_49997; ({ const Value t104275[] = {Value((num(kx2_50004) - R3_50006)), Value((ky2_50005 + (R3_50006 * 0.5)))}; invoke(t104274, NM(166), SITE(68869), t104275, uint32_t(2)); }); });
(void)({ const Value t104276 = c2_49997; ({ const Value t104277[] = {x_50001, Value((num(y_50002) - num(m3_50003)))}; invoke(t104276, NM(165), SITE(68870), t104277, uint32_t(2)); }); });
(void)({ const Value t104278 = c2_49997; ({ const Value t104279[] = {add(kx2_50004, Value(R3_50006)), Value((ky2_50005 + (R3_50006 * 0.5)))}; invoke(t104278, NM(165), SITE(68871), t104279, uint32_t(2)); }); });
(void)({ const Value t104280 = c2_49997; invoke(t104280, NM(31), SITE(68872), nullptr, uint32_t(0)); });
(void)({ const double t104281 = 0.5; set(c2_49997, NM(45), Value(t104281), SITE(68873)); t104281; });
(void)({ const Value t104282 = c2_49997; invoke(t104282, NM(163), SITE(68874), nullptr, uint32_t(0)); });
(void)({ const Value t104283 = c2_49997; invoke(t104283, NM(38), SITE(68875), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// anglers 14867
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value K_50007 = c[0]; Value q2_50008 = c[1]; Value T4_50009 = c[2]; 
const Value t104284 = K_50007; needObject(t104284); Value c2_50010 = get(t104284, NM(128), SITE(68876)); Value css12_50011 = get(t104284, NM(233), SITE(68877)); Value L3_50012 = get(t104284, NM(171), SITE(68878)); const Value t104285 = T4_50009; needObject(t104285); Value m3_50013 = get(t104285, NM(235), SITE(68879));
{
const Value t104288 = listOf(({ const Value t104286 = T4_50009; ({ const Value t104287[] = {add(get(q2_50008, NM(77), SITE(68880)), Value(6.0))}; invoke(t104286, NM(53), SITE(68881), t104287, uint32_t(1)); }); })); Value x_50014 = element(t104288, 0.0); Value y_50015 = element(t104288, 1.0);
(void)({ const Value t104289 = c2_50010; invoke(t104289, NM(159), SITE(68882), nullptr, uint32_t(0)); });
(void)({ const Value t104290 = c2_50010; ({ const Value t104291[] = {x_50014, add(y_50015, Value((0.25 * num(m3_50013)))), Value((9.0 * num(m3_50013))), Value((1.15 * num(m3_50013))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104290, NM(160), SITE(68883), t104291, uint32_t(7)); }); });
(void)({ const Value t104297 = ({ const Value t104292[] = {({ const Value t104293 = K_50007; ({ const Value t104294[] = {get(L3_50012, NM(274), SITE(68884)), ({ const Value t104295 = L3_50012; ({ const Value t104296[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104295, NM(267), SITE(68885), t104296, uint32_t(1)); }); }), Value(0.5)}; invoke(t104293, NM(234), SITE(68886), t104294, uint32_t(3)); }); })}; call(css12_50011, undefined, t104292, uint32_t(1)); }); set(c2_50010, NM(25), t104297, SITE(68887)); t104297; });
(void)({ const Value t104298 = c2_50010; invoke(t104298, NM(161), SITE(68888), nullptr, uint32_t(0)); });
(void)({ const Value t104302 = ({ const Value t104299[] = {({ const Value t104300 = K_50007; ({ const Value t104301[] = {get(L3_50012, NM(274), SITE(68889)), G.WHITE5_538, Value(0.3)}; invoke(t104300, NM(234), SITE(68890), t104301, uint32_t(3)); }); }), Value(0.5)}; call(css12_50011, undefined, t104299, uint32_t(2)); }); set(c2_50010, NM(158), t104302, SITE(68891)); t104302; });
(void)({ const double t104303 = 0.8; set(c2_50010, NM(162), Value(t104303), SITE(68892)); t104303; });
(void)({ const Value t104304 = c2_50010; invoke(t104304, NM(163), SITE(68893), nullptr, uint32_t(0)); });
}
for (Walk t104305(listed({Value(0.0), Value(5.0)})); t104305.next();) { Value e_50016 = t104305.now();
{
const Value t104308 = listOf(({ const Value t104306 = T4_50009; ({ const Value t104307[] = {add(get(q2_50008, NM(77), SITE(68894)), e_50016)}; invoke(t104306, NM(53), SITE(68895), t104307, uint32_t(1)); }); })); Value x_50017 = element(t104308, 0.0); Value y_50018 = element(t104308, 1.0);
(void)({ const Value t104309 = K_50007; ({ const Value t104310[] = {add(get(q2_50008, NM(77), SITE(68896)), e_50016), get(q2_50008, NM(108), SITE(68897)), ({ Obj* t104311 = object(5); copyInto(t104311, ({ const Value t104312 = K_50007; ({ const Value t104313[] = {add(get(q2_50008, NM(110), SITE(68898)), e_50016)}; invoke(t104312, NM(353), SITE(68899), t104313, uint32_t(1)); }); })); t104311->put(NM(113), TX(866)); t104311->put(NM(538), TX(1044)); t104311->put(NM(143), Value(2.0)); t104311->put(NM(144), TX(6563)); Value{t104311}; })}; invoke(t104309, NM(125), SITE(68900), t104310, uint32_t(3)); }); });
(void)({ const Value t104314 = get(T4_50009, NM(239), SITE(68901)); set(c2_50010, NM(158), t104314, SITE(68902)); t104314; });
(void)({ const double t104315 = 0.8; set(c2_50010, NM(162), Value(t104315), SITE(68903)); t104315; });
(void)({ const Value t104316 = c2_50010; invoke(t104316, NM(159), SITE(68904), nullptr, uint32_t(0)); });
(void)({ const Value t104317 = c2_50010; ({ const Value t104318[] = {add(x_50017, Value((0.4 * num(m3_50013)))), Value((num(y_50018) - (0.8 * num(m3_50013))))}; invoke(t104317, NM(166), SITE(68905), t104318, uint32_t(2)); }); });
(void)({ const Value t104319 = c2_50010; ({ const Value t104320[] = {add(x_50017, Value((2.0 * num(m3_50013)))), Value((num(y_50018) - (2.2 * num(m3_50013)))), add(x_50017, Value((3.4 * num(m3_50013)))), Value((num(y_50018) - (2.0 * num(m3_50013))))}; invoke(t104319, NM(212), SITE(68906), t104320, uint32_t(4)); }); });
(void)({ const Value t104321 = c2_50010; ({ const Value t104322[] = {add(x_50017, Value((3.5 * num(m3_50013)))), y_50018}; invoke(t104321, NM(165), SITE(68907), t104322, uint32_t(2)); }); });
(void)({ const Value t104323 = c2_50010; invoke(t104323, NM(163), SITE(68908), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16389
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_50759 = c[0]; Value i_50760 = c[1]; Value T4_50761 = c[2]; 
Value g_50762 = ({ const Value t106634 = K_50759; ({ const Value t106635[] = {Value(0.3), get(T4_50761, NM(235), SITE(70297))}; invoke(t106634, NM(30), SITE(70298), t106635, uint32_t(2)); }); }); Value P14_50763 = f126(K_50759, T4_50761, made(SHAPE(803), {g_50762})); double n3_50764 = 22.0;
for (Walk t106636(listed({Value(1.0), Value(0.0)})); t106636.next();) { Value back5_50765 = t106636.now();
{ double e_50766 = 0.0;
for (; (e_50766 < n3_50764); (e_50766 = (e_50766 + 1.0))) {
{
double a2_50767 = ({ double t106640 = ((e_50766 - (n3_50764 / 2.0)) * 25.0); (t106640 + (12.0 * num(({ const Value t106638 = T4_50761; ({ const Value t106639[] = {add(Value(1.0), back5_50765), Value(e_50766)}; invoke(t106638, NM(126), SITE(70299), t106639, uint32_t(2)); }); })))); }); double mid5_50768 = std::exp((-Jpow(((e_50766 - (n3_50764 * 0.45)) / 5.0), 2.0))); double h4_50769 = (truthy(back5_50765) ? ({ double t106645 = (26.0 + ((58.0 * mid5_50768) * num(({ const Value t106641 = T4_50761; ({ const Value t106642[] = {Value(3.0), Value(e_50766)}; invoke(t106641, NM(126), SITE(70300), t106642, uint32_t(2)); }); })))); (t106645 + (8.0 * num(({ const Value t106643 = T4_50761; ({ const Value t106644[] = {Value(4.0), Value(e_50766)}; invoke(t106643, NM(126), SITE(70301), t106644, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t106646 = T4_50761; ({ const Value t106647[] = {Value(5.0), Value(e_50766)}; invoke(t106646, NM(126), SITE(70302), t106647, uint32_t(2)); }); }))))); double w_50770 = (13.0 + (11.0 * num(({ const Value t106648 = T4_50761; ({ const Value t106649[] = {add(Value(6.0), back5_50765), Value(e_50766)}; invoke(t106648, NM(126), SITE(70303), t106649, uint32_t(2)); }); })))); Value q2_50771 = ({ Value t106652 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t106652, double(i32((num(({ const Value t106650 = T4_50761; ({ const Value t106651[] = {add(Value(8.0), back5_50765), Value(e_50766)}; invoke(t106650, NM(126), SITE(70304), t106651, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t106653 = T4_50761; ({ const Value t106654[] = {add(Value(10.0), back5_50765), Value(e_50766)}; invoke(t106653, NM(126), SITE(70305), t106654, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t106655 = P14_50763; ({ const Value t106656[] = {Value(a2_50767), Value((-4.0)), Value(w_50770), Value((h4_50769 + 4.0)), q2_50771}; invoke(t106655, NM(82), SITE(70306), t106656, uint32_t(5)); }); });
if ((!truthy(back5_50765) && less(({ const Value t106657 = T4_50761; ({ const Value t106658[] = {Value(12.0), Value(e_50766)}; invoke(t106657, NM(126), SITE(70307), t106658, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t106659 = P14_50763; ({ const Value t106660[] = {listed({listed({Value((a2_50767 - 0.5)), Value((h4_50769 - 0.2))}), listed({Value((a2_50767 + 3.0)), Value((h4_50769 + 5.0))}), listed({Value(((a2_50767 + w_50770) - 3.0)), Value((h4_50769 + 5.0))}), listed({Value(((a2_50767 + w_50770) + 0.5)), Value((h4_50769 - 0.2))})}), ({ const Value t106661 = P14_50763; ({ const Value t106662[] = {G.TILE_396}; invoke(t106661, NM(249), SITE(70308), t106662, uint32_t(1)); }); })}; invoke(t106659, NM(245), SITE(70309), t106660, uint32_t(2)); }); });
} else {
(void)({ const Value t106663 = P14_50763; ({ const Value t106664[] = {Value((a2_50767 + (w_50770 * 0.3))), Value(h4_50769), Value((w_50770 * 0.3)), Value(2.6), q2_50771, Value(false)}; invoke(t106663, NM(82), SITE(70310), t106664, uint32_t(6)); }); });
}
(void)({ const Value t106665 = P14_50763; ({ const Value t106666[] = {Value((a2_50767 + 1.6)), Value(2.0), Value(std::floor(((w_50770 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_50769 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t106668 = ({ Value t106667 = get(i_50760, NM(106), SITE(70311)); add(t106667, Value(e_50766)); }); add(t106668, Value((num(back5_50765) * 40.0))); }), made(SHAPE(1233), {Value(0.94)})}; invoke(t106665, NM(254), SITE(70312), t106666, uint32_t(10)); }); });
if (truthy(({ const Value t106669 = back5_50765; !truthy(t106669) ? t106669 : Value((h4_50769 > 58.0)); }))) {
(void)({ const Value t106670 = P14_50763; ({ const Value t106671[] = {Value((a2_50767 + (w_50770 / 2.0))), Value((h4_50769 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t106670, NM(257), SITE(70313), t106671, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t106672 = P14_50763; ({ const Value t106673[] = {Value((-58.0)), Value(function(w7479, "", 0, {K_50759, T4_50761, g_50762, i_50760}, 2))}; invoke(t106672, NM(242), SITE(70314), t106673, uint32_t(2)); }); });
return undefined;
}
// fountain 17215
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value K_51189 = c[0]; Value X_51190 = c[1]; Value z_51191 = c[2]; Value h4_51192 = c[3]; 
double m3_51193 = ({ Value t107477 = get(K_51189, NM(181), SITE(70788)); (num(t107477) / num(add(z_51191, get(K_51189, NM(285), SITE(70789))))); }); Value P14_51194 = f126(K_51189, made(SHAPE(33), {({ const Value t107478 = K_51189; ({ const Value t107479[] = {X_51190, z_51191}; invoke(t107478, NM(296), SITE(70790), t107479, uint32_t(2)); }); }), add(({ const Value t107480 = K_51189; ({ const Value t107481[] = {({ const Value t107482 = get(K_51189, NM(119), SITE(70791)); ({ const Value t107483[] = {X_51190}; invoke(t107482, NM(40), SITE(70792), t107483, uint32_t(1)); }); }), z_51191}; invoke(t107480, NM(297), SITE(70793), t107481, uint32_t(2)); }); }), Value(2.0)), Value(m3_51193), ({ const Value t107484[] = {K_51189}; call(G.near_462, undefined, t107484, uint32_t(1)); }), get(K_51189, NM(239), SITE(70794)), Value(function(w7550, "r", 0, {h4_51192}, 2))}), undefined);
(void)({ const Value t107485 = P14_51194; ({ const Value t107486[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107485, NM(82), SITE(70795), t107486, uint32_t(5)); }); });
(void)({ const Value t107487 = P14_51194; ({ const Value t107488[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t107487, NM(255), SITE(70796), t107488, uint32_t(5)); }); });
(void)({ const Value t107489 = P14_51194; ({ const Value t107490[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t107489, NM(82), SITE(70797), t107490, uint32_t(5)); }); });
(void)({ const Value t107491 = P14_51194; ({ const Value t107492[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_51193)))}; invoke(t107491, NM(246), SITE(70798), t107492, uint32_t(3)); }); });
(void)({ const Value t107493 = P14_51194; ({ const Value t107494[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t107493, NM(245), SITE(70799), t107494, uint32_t(2)); }); });
(void)({ const Value t107495 = P14_51194; ({ const Value t107496[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107495, NM(245), SITE(70800), t107496, uint32_t(2)); }); });
(void)({ const Value t107497 = P14_51194; ({ const Value t107498[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t107497, NM(231), SITE(70801), t107498, uint32_t(4)); }); });
if (less(get(get(K_51189, NM(120), SITE(70802)), NM(104), SITE(70803)), Value(1.0), 1)) {
for (Walk t107499(listed({Value((-1.0)), Value(1.0)})); t107499.next();) { Value d_51195 = t107499.now();
{
(void)({ const Value t107500 = get(P14_51194, NM(128), SITE(70804)); invoke(t107500, NM(159), SITE(70805), nullptr, uint32_t(0)); });
(void)({ const Value t107501 = get(P14_51194, NM(128), SITE(70806)); ({ const Value t107502[] = {({ const Value t107503 = P14_51194; ({ const Value t107504[] = {Value((num(d_51195) * 0.5))}; invoke(t107503, NM(83), SITE(70807), t107504, uint32_t(1)); }); }), ({ const Value t107505 = P14_51194; ({ const Value t107506[] = {Value(3.6)}; invoke(t107505, NM(241), SITE(70808), t107506, uint32_t(1)); }); })}; invoke(t107501, NM(166), SITE(70809), t107502, uint32_t(2)); }); });
(void)({ const Value t107507 = get(P14_51194, NM(128), SITE(70810)); ({ const Value t107508[] = {({ const Value t107509 = P14_51194; ({ const Value t107510[] = {Value((num(d_51195) * 1.7))}; invoke(t107509, NM(83), SITE(70811), t107510, uint32_t(1)); }); }), ({ const Value t107511 = P14_51194; ({ const Value t107512[] = {Value(3.8)}; invoke(t107511, NM(241), SITE(70812), t107512, uint32_t(1)); }); }), ({ const Value t107513 = P14_51194; ({ const Value t107514[] = {Value((num(d_51195) * 2.1))}; invoke(t107513, NM(83), SITE(70813), t107514, uint32_t(1)); }); }), ({ const Value t107515 = P14_51194; ({ const Value t107516[] = {Value(1.1)}; invoke(t107515, NM(241), SITE(70814), t107516, uint32_t(1)); }); })}; invoke(t107507, NM(212), SITE(70815), t107508, uint32_t(4)); }); });
(void)({ Value t107522 = get(P14_51194, NM(128), SITE(70820)); ({ const Value t107521 = ({ const Value t107517 = K_51189; ({ const Value t107518[] = {({ const Value t107519 = K_51189; ({ const Value t107520[] = {get(get(K_51189, NM(171), SITE(70816)), NM(274), SITE(70817)), G.WHITE2_391, Value(0.5)}; invoke(t107519, NM(234), SITE(70818), t107520, uint32_t(3)); }); }), Value(0.7)}; invoke(t107517, NM(233), SITE(70819), t107518, uint32_t(2)); }); }); set(t107522, NM(158), t107521, SITE(70821)); t107521; }); });
(void)({ const double t107523 = 1.2; set(get(P14_51194, NM(128), SITE(70822)), NM(162), Value(t107523), SITE(70823)); t107523; });
(void)({ const Value t107524 = get(P14_51194, NM(128), SITE(70824)); invoke(t107524, NM(163), SITE(70825), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// busker 18253
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51577 = c[0]; Value q2_51578 = c[1]; Value T4_51579 = c[2]; 
if (!truthy(({ const Value t108425[] = {K_51577}; call(G.out_640, undefined, t108425, uint32_t(1)); }))) {
return undefined;
}
Value P14_51580 = f126(K_51577, T4_51579, undefined); double t_51581 = (num(get(K_51577, NM(123), SITE(71410))) * 5.0);
(void)({ const Value t108426[] = {K_51577, q2_51578, Value(0.0), made(SHAPE(1287), {TX(657), Value(1.0), Value(2.0), TX(6611)})}; call(G.one2_642, undefined, t108426, uint32_t(4)); });
(void)({ const Value t108427 = P14_51580; ({ const Value t108428[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108427, NM(248), SITE(71411), t108428, uint32_t(5)); }); });
(void)({ const Value t108429 = P14_51580; ({ const Value t108430[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51581))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108429, NM(246), SITE(71412), t108430, uint32_t(3)); }); });
(void)({ const Value t108431 = P14_51580; ({ const Value t108432[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108431, NM(248), SITE(71413), t108432, uint32_t(5)); }); });
{ double e_51582 = 0.0;
for (; (e_51582 < 5.0); (e_51582 = (e_51582 + 1.0))) {
(void)({ const Value t108434[] = {K_51577, q2_51578, Value((2.6 + (e_51582 * 0.85))), made(SHAPE(1284), {Value((-1.0)), ((e_51582 == 2.0) ? TX(959) : TX(61))}), Value((e_51582 + 1.0))}; call(G.one2_642, undefined, t108434, uint32_t(5)); });
} }
(void)({ const Value t108435 = K_51577; ({ const Value t108436[] = {add(get(q2_51578, NM(77), SITE(71414)), Value(2.0)), get(q2_51578, NM(108), SITE(71415)), ({ const Value t108437[] = {K_51577, add(get(q2_51578, NM(110), SITE(71416)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t108437, uint32_t(3)); })}; invoke(t108435, NM(125), SITE(71417), t108436, uint32_t(3)); }); });
return undefined;
}
// path 20162
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51894 = c[0]; 
(void)({ const Value t109187 = get(q2_51894, NM(236), SITE(71851)); set(q2_51894, NM(2675), t109187, SITE(71852)); t109187; });
for (Walk t109188(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642), TX(6643), TX(6644)})); t109188.next();) { Value k_51895 = t109188.now();
if (equal(Value(kindOf(element(q2_51894, k_51895))), TX(100))) {
(void)({ const Value t109190 = (truthy(element(q2_51894, k_51895)) ? ({ const Value t109189[] = {element(q2_51894, k_51895)}; call(G.P3_712, undefined, t109189, uint32_t(1)); }) : null); put(q2_51894, k_51895, t109190); t109190; });
}
}
if (truthy(get(q2_51894, NM(531), SITE(71853)))) {
(void)({ const Value t109193 = ({ const Value t109191 = get(q2_51894, NM(531), SITE(71854)); ({ const Value t109192[] = {Value(function(w7715, "", 1, {}, 2))}; invoke(t109191, NM(16), SITE(71855), t109192, uint32_t(1)); }); }); set(q2_51894, NM(531), t109193, SITE(71856)); t109193; });
}
return q2_51894;
}
// function 20942
Value w7751(const Call& c) { (void)c;     Value a2_52027 = c[0]; Value b_52028 = c[1]; 
return Value(({ Value t109581 = get(a2_52027, NM(77), SITE(72203)); (num(t109581) - num(get(b_52028, NM(77), SITE(72204)))); }));
}
// room 22199
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52552 = c[0]; 
Value T4_52553 = get(self, NM(828), SITE(73737)); Value q2_52554 = get(T4_52553, NM(467), SITE(73738)); double w_52555 = (num(({ const Value t110990[] = {T4_52553}; call(G.halfOf_798, undefined, t110990, uint32_t(1)); })) - 0.02); double x_52556 = (-(({ double t110991 = G.LANE2_790; (t110991 * (num(get(q2_52554, NM(115), SITE(73739))) - 1.0)); }) + 1.9));
double l0_52557 = (((-(num(({ const Value t110992 = T4_52553; ({ const Value t110993[] = {q2_52554}; invoke(t110992, NM(2731), SITE(73740), t110993, uint32_t(1)); }); })) - 30.0)) + w_52555) + 0.12); double h0_52558 = Jmin(0.72, ({ double t110996 = ((30.0 - num(({ const Value t110994 = T4_52553; ({ const Value t110995[] = {q2_52554}; invoke(t110994, NM(2730), SITE(73741), t110995, uint32_t(1)); }); }))) - w_52555); (t110996 + (truthy(get(T4_52553, NM(2748), SITE(73742))) ? 0.0 : 0.5)); }));
if (less(get(q2_52554, NM(505), SITE(73743)), Value(0.02), 1)) {
{
if (({ Value t110997 = get(T4_52553, NM(922), SITE(73744)); less(t110997, Value((num(get(q2_52554, NM(115), SITE(73745))) - 0.5)), 0); })) {
(void)(l0_52557 = Jmax(l0_52557, ((x_52556 + w_52555) + 0.1)));
} else {
(void)(h0_52558 = Jmin(h0_52558, ((x_52556 - w_52555) - 0.1)));
}
}
}
Box* lo_52559 = box(Value(l0_52557)); Box* hi_52560 = box(Value(h0_52558));
Value me_52561 = ({ const Value t110998[] = {T4_52553}; call(G.mine_788, undefined, t110998, uint32_t(1)); });
for (Walk t110999(get(T4_52553, NM(183), SITE(73746))); t110999.next();) { Value o_52562 = t110999.now();
{
if (truthy(({ const Value t111005 = get(o_52562, NM(523), SITE(73747)); truthy(t111005) ? t111005 : Value(({ double t111004 = std::fabs(({ Value t111000 = get(o_52562, NM(77), SITE(73748)); (num(t111000) - num(get(T4_52553, NM(77), SITE(73749)))); })); (t111004 > ({ double t111003 = (12.0 + (num(get(o_52562, NM(58), SITE(73750))) / 2.0)); (t111003 + (std::fabs(({ Value t111002 = get(T4_52553, NM(167), SITE(73751)); (num(t111002) - ({ Value t111001 = get(o_52562, NM(167), SITE(73752)); (num(t111001) * num(get(o_52562, NM(114), SITE(73753)))); })); })) * num(t_52552))); })); })); }))) {
continue;
}
double u_52563 = ({ Value t111007 = get(T4_52553, NM(167), SITE(73754)); (num(t111007) - ({ Value t111006 = get(o_52562, NM(167), SITE(73755)); (num(t111006) * num(get(o_52562, NM(114), SITE(73756)))); })); });
(void)({ const Value t111008 = f503(T4_52553, o_52562, G.B2_794); ({ const Value t111009[] = {Value(function(w7870, "", 2, {me_52561, Value(u_52563), t_52552, o_52562, Value(reinterpret_cast<uint64_t>(lo_52559), 0), Value(w_52555), Value(reinterpret_cast<uint64_t>(hi_52560), 0), self}, 2))}; invoke(t111008, NM(21), SITE(73757), t111009, uint32_t(1)); }); });
}
}
if (({ Value t111010 = lo_52559->v; less(t111010, hi_52560->v, 1); })) {
(void)(lo_52559->v = (hi_52560->v = ({ const Value t111011[] = {Value((num(({ Value t111012 = lo_52559->v; add(t111012, hi_52560->v); })) / 2.0)), Value(l0_52557), Value(h0_52558)}; call(G.clamp4_220, undefined, t111011, uint32_t(3)); })));
}
return listed({lo_52559->v, hi_52560->v});
}
// dome 28681
Value w8212(const Call& c) { (void)c;     Value s2_54082 = c[0]; 
Value n3_54083 = ({ const Value t115126 = ({ const Value t115125 = ({ const Value t115123 = s2_54082; ({ const Value t115124[] = {regex(TX(6693), "g")}; invoke(t115123, NM(1043), SITE(77813), t115124, uint32_t(1)); }); }); truthy(t115125) ? t115125 : Value(array()); }); ({ const Value t115127[] = {global(NM(1041), SITE(77814))}; invoke(t115126, NM(16), SITE(77815), t115127, uint32_t(1)); }); }); Value l_54084 = Value(array());
{ double i_54089 = 0.0;
for (; ({ double t115129 = (i_54089 + 1.0); less(Value(t115129), lengthOf(n3_54083, SITE(77816)), 0); }); (void)(i_54089 = (i_54089 + 2.0))) {
if (less(element(n3_54083, (i_54089 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t115130 = l_54084; ({ const Value t115131[] = {listed({element(n3_54083, i_54089), element(n3_54083, (i_54089 + 1.0))})}; invoke(t115130, NM(2), SITE(77817), t115131, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_54084, SITE(77818)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_54085 = ({ const Value t115132 = l_54084; ({ const Value t115133[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t115132, NM(16), SITE(77819), t115133, uint32_t(1)); }); }); Value b_54086 = ({ const Value t115134 = l_54084; ({ const Value t115135[] = {Value(function(w8214, "", 1, {}, 2))}; invoke(t115134, NM(16), SITE(77820), t115135, uint32_t(1)); }); }); double X_54087 = (num(({ Value t115140 = ({ const Value t115136 = global(NM(14), SITE(77821)); ({ Arr* t115137 = array(1); spread(t115137, a2_54085); const Value t115137r = invoke(t115136, NM(287), SITE(77822), t115137->a, uint32_t(t115137->n)); keep(t115137); t115137r; }); }); add(t115140, ({ const Value t115138 = global(NM(14), SITE(77823)); ({ Arr* t115139 = array(1); spread(t115139, a2_54085); const Value t115139r = invoke(t115138, NM(288), SITE(77824), t115139->a, uint32_t(t115139->n)); keep(t115139); t115139r; }); })); })) / 2.0); double Y_54088 = (num(({ Value t115145 = ({ const Value t115141 = global(NM(14), SITE(77825)); ({ Arr* t115142 = array(1); spread(t115142, b_54086); const Value t115142r = invoke(t115141, NM(287), SITE(77826), t115142->a, uint32_t(t115142->n)); keep(t115142); t115142r; }); }); add(t115145, ({ const Value t115143 = global(NM(14), SITE(77827)); ({ Arr* t115144 = array(1); spread(t115144, b_54086); const Value t115144r = invoke(t115143, NM(288), SITE(77828), t115144->a, uint32_t(t115144->n)); keep(t115144); t115144r; }); })); })) / 2.0);
return listed({Value(X_54087), Value(Y_54088), Value(((num(({ const Value t115146 = global(NM(14), SITE(77829)); ({ Arr* t115147 = array(1); spread(t115147, ({ const Value t115148 = l_54084; ({ const Value t115149[] = {Value(function(w8215, "", 1, {Value(X_54087), Value(Y_54088)}, 2))}; invoke(t115148, NM(16), SITE(77830), t115149, uint32_t(1)); }); })); const Value t115147r = invoke(t115146, NM(288), SITE(77831), t115147->a, uint32_t(t115147->n)); keep(t115147); t115147r; }); })) * 0.9) + 0.012))});
}
// function 28685
Value w8214(const Call& c) { (void)c;     Value p_54091 = c[0]; 
return element(p_54091, 1.0);
}
// cap4 29178
Value w8248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54234 = c.fn->held_()[0];  Value X_54238 = c[0]; Value d_54239 = c[1]; 
return Value((!truthy(({ const Value t115393 = self; ({ const Value t115394[] = {Value(std::floor(({ Value t115395 = add(X_54238, d_54239); (num(t115395) / G.STEP3_973); }))), side7_54234}; invoke(t115393, NM(101), SITE(78011), t115394, uint32_t(2)); }); })) && !equal(({ const Value t115396 = self; ({ const Value t115397[] = {add(X_54238, d_54239), side7_54234}; invoke(t115396, NM(382), SITE(78012), t115397, uint32_t(2)); }); }), TX(56))));
}
// rails 29186
Value w8250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54251 = c[0]; Value b_54252 = c[1]; Value side7_54253 = c[2]; 
Value out10_54254 = Value(array());
{ double i_54255 = std::floor((num(a2_54251) / G.STEP3_973));
for (; less(Value(({ double t115402 = i_54255; (t115402 * G.STEP3_973); })), b_54252, 0); (i_54255 = (i_54255 + 1.0))) {
if (truthy(({ const Value t115403 = self; ({ const Value t115404[] = {Value(i_54255), side7_54253}; invoke(t115403, NM(101), SITE(78013), t115404, uint32_t(2)); }); }))) {
{
Value l_54256 = ({ const Value t115405 = out10_54254; ({ const Value t115406[] = {Value((-1.0))}; invoke(t115405, NM(53), SITE(78014), t115406, uint32_t(1)); }); });
if (truthy(({ const Value t115409 = l_54256; !truthy(t115409) ? t115409 : Value(({ Value t115408 = element(l_54256, 1.0); equal(t115408, Value(({ double t115407 = i_54255; (t115407 * G.STEP3_973); }))); })); }))) {
(void)({ const Value t115410 = l_54256; const Value t115411 = Value(1.0); const Value t115412 = element(t115410, t115411); const Value t115413 = add(t115412, Value(G.STEP3_973)); put(t115410, t115411, t115413); t115413; });
} else {
(void)({ const Value t115414 = out10_54254; ({ const Value t115415[] = {listed({Value(({ double t115416 = i_54255; (t115416 * G.STEP3_973); })), Value(({ double t115417 = (i_54255 + 1.0); (t115417 * G.STEP3_973); }))})}; invoke(t115414, NM(2), SITE(78015), t115415, uint32_t(1)); }); });
}
}
}
} }
return out10_54254;
}
// fits 29205
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54263 = c[0]; Value side7_54264 = c[1]; 
Value w_54265 = get(self, NM(4), SITE(78040)); Value R3_54266 = ({ Value t115430 = get(G.BAY_970, NM(345), SITE(78041)); add(t115430, get(G.BAY_970, NM(336), SITE(78042))); }); Value c2_54267 = ({ const Value t115431 = w_54265; ({ const Value t115432[] = {X_54263}; invoke(t115431, NM(87), SITE(78043), t115432, uint32_t(1)); }); });
if (truthy(({ const Value t115438 = ({ const Value t115435 = ({ const Value t115434 = ({ const Value t115433 = get(w_54265, NM(92), SITE(78044)); truthy(t115433) ? t115433 : get(self, NM(325), SITE(78045)); }); truthy(t115434) ? t115434 : Value(((num(X_54263) - num(get(c2_54267, NM(98), SITE(78046)))) < 400.0)); }); truthy(t115435) ? t115435 : Value(((num(get(c2_54267, NM(75), SITE(78047))) - num(X_54263)) < 400.0)); }); truthy(t115438) ? t115438 : ({ const Value t115436 = self; ({ const Value t115437[] = {X_54263, side7_54264, add(R3_54266, Value(25.0))}; invoke(t115436, NM(382), SITE(78048), t115437, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_54268 = ({ const Value t115439 = w_54265; ({ const Value t115440[] = {X_54263}; invoke(t115439, NM(116), SITE(78049), t115440, uint32_t(1)); }); });
if (truthy(({ const Value t115445 = ({ const Value t115442 = ({ const bool t115441 = (less(get(q2_54268, NM(505), SITE(78050)), Value(0.02), 1) || less(get(q2_54268, NM(115), SITE(78051)), Value(2.1), 1)); t115441 ? Value(t115441) : get(get(c2_54267, NM(90), SITE(78052)), NM(99), SITE(78053)); }); truthy(t115442) ? t115442 : get(get(c2_54267, NM(90), SITE(78054)), NM(127), SITE(78055)); }); truthy(t115445) ? t115445 : Value((std::fabs(num(element(({ const Value t115443 = c2_54267; ({ const Value t115444[] = {Value((num(X_54263) - num(get(c2_54267, NM(98), SITE(78056)))))}; invoke(t115443, NM(438), SITE(78057), t115444, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t115446(({ const Value t115447 = w_54265; ({ const Value t115448[] = {Value((num(X_54263) - 300.0)), add(X_54263, Value(300.0))}; invoke(t115447, NM(74), SITE(78058), t115448, uint32_t(2)); }); })); t115446.next();) { Value i_54269 = t115446.now();
if ((((((((equal(get(i_54269, NM(56), SITE(78059)), TX(172)) && less(get(i_54269, NM(108), SITE(78060)), Value(130.0), 0)) || equal(get(i_54269, NM(56), SITE(78061)), TX(176))) && less(side7_54264, Value(0.0), 0)) && ({ double t115449 = std::fabs((num(get(i_54269, NM(77), SITE(78062))) - num(X_54263))); less(Value(t115449), add(R3_54266, Value(30.0)), 0); })) || ((((equal(get(i_54269, NM(56), SITE(78063)), TX(195)) || equal(get(i_54269, NM(56), SITE(78064)), TX(176))) || equal(get(i_54269, NM(56), SITE(78065)), TX(173))) || equal(get(i_54269, NM(56), SITE(78066)), TX(175))) && ({ double t115450 = std::fabs((num(get(i_54269, NM(77), SITE(78067))) - num(X_54263))); less(Value(t115450), add(R3_54266, Value(8.0)), 0); }))) || (equal(get(i_54269, NM(56), SITE(78068)), TX(56)) && ({ double t115451 = std::fabs(((num(get(i_54269, NM(77), SITE(78069))) - 45.0) - num(X_54263))); less(Value(t115451), add(R3_54266, Value(8.0)), 0); }))) || (equal(get(i_54269, NM(56), SITE(78070)), TX(47)) && ({ double t115452 = std::fabs(((num(get(i_54269, NM(77), SITE(78071))) - 130.0) - num(X_54263))); less(Value(t115452), add(R3_54266, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t115453(({ const Value t115454 = w_54265; ({ const Value t115455[] = {X_54263, add(X_54263, Value(2300.0))}; invoke(t115454, NM(74), SITE(78072), t115455, uint32_t(2)); }); })); t115453.next();) { Value i_54270 = t115453.now();
if (truthy(({ const Value t115457 = (equal(get(i_54270, NM(56), SITE(78075)), TX(40)) ? ({ const Value t115456[] = {get(w_54265, NM(78), SITE(78073))}; call(G.boardsOf_676, undefined, t115456, uint32_t(1)); }) : (equal(get(i_54270, NM(56), SITE(78074)), TX(41)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t115458[] = {Value(function(w8253, "", 1, {i_54270, X_54263, R3_54266}, 2))}; invoke(t115457, NM(55), SITE(78076), t115458, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t115459 = w_54265; ({ const Value t115460[] = {Value((num(X_54263) - 60.0)), add(X_54263, Value(460.0))}; invoke(t115459, NM(405), SITE(78077), t115460, uint32_t(2)); }); }), SITE(78078)))) {
return Value(false);
}
for (Walk t115461(listed({Value((-num(R3_54266))), Value(((-num(R3_54266)) / 2.0)), Value(0.0), Value((num(R3_54266) / 2.0)), R3_54266})); t115461.next();) { Value e_54272 = t115461.now();
{
Value s2_54273 = add(X_54263, e_54272); Value H6_54274 = ({ const Value t115462 = w_54265; ({ const Value t115463[] = {s2_54273}; invoke(t115462, NM(40), SITE(78079), t115463, uint32_t(1)); }); }); Value p_54275 = ({ const Value t115464 = w_54265; ({ const Value t115465[] = {s2_54273}; invoke(t115464, NM(116), SITE(78080), t115465, uint32_t(1)); }); });
if (truthy(({ const bool t115474 = (({ Value t115466 = get(p_54275, NM(49), SITE(78081)); !equal(t115466, get(q2_54268, NM(49), SITE(78082))); }) || (std::fabs(({ Value t115471 = ({ const Value t115467 = w_54265; ({ const Value t115468[] = {add(s2_54273, Value(5.0))}; invoke(t115467, NM(40), SITE(78083), t115468, uint32_t(1)); }); }); (num(t115471) - num(({ const Value t115469 = w_54265; ({ const Value t115470[] = {Value((num(s2_54273) - 5.0))}; invoke(t115469, NM(40), SITE(78084), t115470, uint32_t(1)); }); }))); })) > 0.7)); t115474 ? Value(t115474) : ({ const Value t115472 = self; ({ const Value t115473[] = {s2_54273, side7_54264}; invoke(t115472, NM(488), SITE(78085), t115473, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115475(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t115475.next();) { const Value t115476 = listOf(t115475.now()); Value z_54276 = element(t115476, 0.0); Value up6_54277 = element(t115476, 1.0);
if (less(Value(std::fabs((num(H6_54274) - num(({ const Value t115477 = self; ({ const Value t115478[] = {s2_54273, z_54276, side7_54264}; invoke(t115477, NM(364), SITE(78086), t115478, uint32_t(3)); }); }))))), up6_54277, 1)) {
return Value(false);
}
}
for (Walk t115479(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t115479.next();) { Value d_54278 = t115479.now();
if (truthy(({ const Value t115480 = self; ({ const Value t115481[] = {Value(std::floor(({ Value t115482 = add(s2_54273, d_54278); (num(t115482) / G.STEP3_973); }))), side7_54264}; invoke(t115480, NM(101), SITE(78087), t115481, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t115488 = less(side7_54264, Value(0.0), 0); !t115488 ? Value(t115488) : ({ Value t115484; t115484 = lengthOf(({ const Value t115485 = get(self, NM(78), SITE(78088)); const Value t115486 = get(t115485, NM(1354), SITE(78089)); if (t115486.none()) goto L115483; ({ const Value t115487[] = {Value(((num(X_54263) - num(R3_54266)) - 5.0)), add(add(X_54263, R3_54266), Value(5.0))}; call(t115486, t115485, t115487, uint32_t(2)); }); }), SITE(78090)); L115483: t115484; }); }))) {
return Value(false);
}
return Value(true);
}
// opens 29447
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value x_54382 = c[0]; Value len2_54383 = c[1]; Value mid5_54384 = c[2]; Value things20_54385 = c[3]; 
return Value(!truthy(get(({ Value t115711 = made(SHAPE(1410), {x_54382, get(G.YARD_1000, NM(1383), SITE(78218)), Value(0.0), len2_54383, Value(0.0), Value(1.8)}); Value t115712 = get(G.YARD_1000, NM(860), SITE(78219)); f757(t115711, t115712, mid5_54384, ({ Arr* t115708 = array(2); spread(t115708, things20_54385); t115708->push(made(SHAPE(1409), {({ const Value t115709[] = {add(({ Value t115710 = add(x_54382, Value((num(len2_54383) / 2.0))); add(t115710, Value(G.KEEP3_1002)); }), Value(2.25)), get(G.YARD_1000, NM(1383), SITE(78220)), Value(4.5), Value(1.8)}; call(G.box3_1012, undefined, t115709, uint32_t(4)); })})); Value{t115708}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(856), SITE(78221))));
}
// try_ 30647
Value f8387(Value V3_54735, double far7_54736, double back5_54737, Value tightest_54738, Value g_54695, Value i_54696, Value solid3_54730) { Globals& G = *now_; 
Value rec_54739 = Value(array()); Value q2_54740 = ({ Value t117166 = element(G.YARD_1000, V3_54735); Value t117167 = get(i_54696, NM(77), SITE(79542)); f757(g_54695, t117166, t117167, solid3_54730, Value(far7_54736), back5_54737, tightest_54738, rec_54739, Value(less(get(g_54695, NM(853), SITE(79543)), Value(6.0), 1))); });
return (({ Value t117169 = get(q2_54740, NM(858), SITE(79544)); equal(t117169, ({ 0.0; undefined; })); }) ? null : ({ Obj* t117168 = object(5); copyInto(t117168, q2_54740); t117168->put(NM(183), rec_54739); t117168->put(NM(504), V3_54735); t117168->put(NM(2513), tightest_54738); t117168->put(NM(533), Value(back5_54737)); Value{t117168}; }));
}
// function 33900
Value w8462(const Call& c) { (void)c;     Value a2_54977 = c[0]; 
(void)({ const Value t118022 = ({ const Value t118021 = TX(1166); set(a2_54977, NM(113), t118021, SITE(80207)); t118021; }); set(a2_54977, NM(458), t118022, SITE(80208)); t118022; });
return undefined;
}
// function 35510
Value w8493(const Call& c) { (void)c;   const Value q2_55065 = c.fn->held_()[0];   
return get(q2_55065, NM(858), SITE(80556));
}
// when 36101
Value w8549(const Call& c) { (void)c;     Value N8_55221 = c[0]; 
return Value(less(get(N8_55221, NM(332), SITE(81384)), Value(0.25), 1));
}
// now 37288
Value w8602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(871), SITE(82053)), NM(937), SITE(82054));
}
// spot 39731
Value w8849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56581 = c[0]; 
Value q2_56582 = ({ const Value t123294 = get(self, NM(798), SITE(84192)); ({ const Value t123295[] = {n3_56581}; invoke(t123294, NM(176), SITE(84193), t123295, uint32_t(1)); }); });
if (({ Value t123296 = q2_56582; !equal(t123296, ({ 0.0; undefined; })); })) {
return q2_56582;
}
(void)(q2_56582 = null);
Value w_56583 = get(self, NM(4), SITE(84194)); Value H6_56584 = get(get(w_56583, NM(78), SITE(84195)), NM(2725), SITE(84196));
if (truthy(({ const Value t123297 = H6_56584; !truthy(t123297) ? t123297 : Value(less(n3_56581, Value(0.0), 1)); }))) {
{ double i_56588 = 0.0;
for (; ((i_56588 < 5.0) && !truthy(q2_56582)); (i_56588 = (i_56588 + 1.0))) {
{
double s2_56589 = ({ Value t123300 = ({ Value t123299 = add(n3_56581, Value(0.08)); add(t123299, Value((0.84 * num(f8850(1.0, i_56588, w_56583, n3_56581))))); }); (num(t123300) * G.CELL6_1209); }); Value c2_56590 = ({ const Value t123301 = w_56583; ({ const Value t123302[] = {Value(s2_56589)}; invoke(t123301, NM(87), SITE(84197), t123302, uint32_t(1)); }); }); Value R3_56591 = ({ Value t123303 = get(get(w_56583, NM(78), SITE(84198)), NM(392), SITE(84199)); element(t123303, get(c2_56590, NM(89), SITE(84200))); });
if (truthy(({ const bool t123306 = (({ Value t123305 = f8850(2.0, MISSING, w_56583, n3_56581); less(t123305, ({ const Value t123304 = get(R3_56591, NM(467), SITE(84201)); truthy(t123304) ? t123304 : Value(0.0); }), 1); }) || !truthy(element(H6_56584, get(c2_56590, NM(89), SITE(84202))))); t123306 ? Value(t123306) : get(R3_56591, NM(432), SITE(84203)); }))) {
break;
}
if (truthy(({ const Value t123324 = ({ const Value t123319 = ({ const Value t123314 = ({ const Value t123307 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123308[] = {Value(function(w8851, "", 1, {w_56583, Value(s2_56589)}, 2))}; invoke(t123307, NM(304), SITE(84204), t123308, uint32_t(1)); }); }); !truthy(t123314) ? t123314 : Value(!truthy(({ Value t123310; t123310 = ({ const Value t123311 = self; const Value t123312 = get(t123311, NM(341), SITE(84205)); if (t123312.none()) goto L123309; ({ const Value t123313[] = {Value((s2_56589 - 45.0)), Value((s2_56589 + 45.0))}; call(t123312, t123311, t123313, uint32_t(2)); }); }); L123309: t123310; }))); }); !truthy(t123319) ? t123319 : Value(!truthy(({ const Value t123317 = ({ const Value t123315 = w_56583; ({ const Value t123316[] = {Value((s2_56589 - 420.0)), Value((s2_56589 + 420.0))}; invoke(t123315, NM(74), SITE(84206), t123316, uint32_t(2)); }); }); ({ const Value t123318[] = {Value(function(w8852, "", 1, {Value(s2_56589)}, 2))}; invoke(t123317, NM(55), SITE(84207), t123318, uint32_t(1)); }); }))); }); !truthy(t123324) ? t123324 : Value(!truthy(({ const Value t123322 = ({ const Value t123320 = w_56583; ({ const Value t123321[] = {Value((s2_56589 - 9000.0)), Value((s2_56589 + 60.0))}; invoke(t123320, NM(74), SITE(84208), t123321, uint32_t(2)); }); }); ({ const Value t123323[] = {Value(function(w8853, "", 1, {Value(s2_56589)}, 2))}; invoke(t123322, NM(55), SITE(84209), t123323, uint32_t(1)); }); }))); }))) {
(void)(q2_56582 = made(SHAPE(1479), {Value(s2_56589), n3_56581, get(c2_56590, NM(89), SITE(84210))}));
}
}
} }
}
if (less(get(get(self, NM(798), SITE(84211)), NM(177), SITE(84212)), Value(400.0), 1)) {
(void)({ const Value t123325 = get(self, NM(798), SITE(84213)); invoke(t123325, NM(178), SITE(84214), nullptr, uint32_t(0)); });
}
(void)({ const Value t123326 = get(self, NM(798), SITE(84215)); ({ const Value t123327[] = {n3_56581, q2_56582}; invoke(t123326, NM(179), SITE(84216), t123327, uint32_t(2)); }); });
return q2_56582;
}
// function 39742
Value w8853(const Call& c) { (void)c;   const double s2_56589 = num(c.fn->held_()[0]);  Value q3_56595 = c[0]; 
return Value(less(get(q3_56595, NM(75), SITE(84227)), Value((s2_56589 - 420.0)), 1));
}
// sack 46113
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1576;
}
// jacket 46157
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1537;
}
// mug 46163
Value w9068(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1529;
}
// spanner 46172
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1527;
}
// put6 46323
Value f9116(Value x02_57308, Value x12_57309, Value o0_57310, Value o1_57311, Value f3_57312, Value more7_57313, Value a2_57303, Value b_57304, Value out10_57305) { Globals& G = *now_; 
Value p_57314 = ({ const Value t124795[] = {a2_57303, x02_57308}; call(G.max9_1345, undefined, t124795, uint32_t(2)); }); Value q2_57315 = ({ const Value t124796[] = {b_57304, x12_57309}; call(G.min9_1344, undefined, t124796, uint32_t(2)); });
if (((num(q2_57315) - num(p_57314)) > 0.5)) {
(void)({ const Value t124797 = out10_57305; ({ const Value t124798[] = {({ Obj* t124799 = object(6); t124799->put(NM(95), p_57314); t124799->put(NM(96), q2_57315); t124799->put(NM(1295), o0_57310); t124799->put(NM(1293), o1_57311); t124799->put(NM(181), f3_57312); copyInto(t124799, more7_57313); Value{t124799}; })}; invoke(t124797, NM(2), SITE(85173), t124798, uint32_t(1)); }); });
}
return undefined;
}
// function 47805
Value w9264(const Call& c) { (void)c;     Value r_58320 = c[0]; Value i_58321 = c[1]; 
(void)({ const Value t126255 = i_58321; set(r_58320, NM(1184), t126255, SITE(85469)); t126255; });
return undefined;
}
// foot8 50069
Value w9413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59049 = c.fn->held_()[0]; const double slim4_59064 = num(c.fn->held_()[1]); const Value time_59055 = c.fn->held_()[2]; const Value c2_59050 = c.fn->held_()[3]; const Value K_59048 = c.fn->held_()[4]; const Value z_59057 = c.fn->held_()[5]; const double m3_59058 = num(c.fn->held_()[6]); const Value soil_59069 = c.fn->held_()[7]; const double dusty2_59075 = num(c.fn->held_()[8]); const Value G16_59059 = c.fn->held_()[9];  Value front6_59107 = c[0]; Value a2_59108 = c[1]; 
double R3_59109 = (num(get(q2_59049, NM(126), SITE(87994))) * slim4_59064);
{ double i_59110 = 0.0;
for (; (i_59110 < 14.0); (i_59110 = (i_59110 + 1.0))) {
{
const Value t129121 = listOf(f59(time_59055, Value(0.45), Value(i_59110), Value(86.0))); Value u_59111 = element(t129121, 0.0); Value r_59112 = element(t129121, 1.0); double an2_59113 = ({ double t129124 = ({ Value t129123 = ({ const Value t129122[] = {Value(1.0)}; call(r_59112, undefined, t129122, uint32_t(1)); }); (num(t129123) * G.TAU26_1468); }); (t129124 + (num(time_59055) * 1.7)); }); bool F6_59114 = (std::sin(an2_59113) > 0.0);
if (!equal(Value(F6_59114), front6_59107)) {
continue;
}
double d_59115 = ((R3_59109 * (1.1 + (1.6 * num(u_59111)))) + 6.0);
(void)({ const Value t129125 = get(self, NM(167), SITE(87995)); ({ const Value t129126[] = {c2_59050, add(({ const Value t129127 = K_59048; ({ const Value t129128[] = {get(q2_59049, NM(83), SITE(87996)), z_59057}; invoke(t129127, NM(296), SITE(87997), t129128, uint32_t(2)); }); }), Value(((std::cos(an2_59113) * d_59115) * m3_59058))), f9407(Value((4.0 + ((34.0 * num(u_59111)) * (1.0 + (R3_59109 / 40.0))))), K_59048, G16_59059, z_59057), Value(((((R3_59109 * 1.1) + 20.0) * m3_59058) * (0.7 + (0.8 * num(u_59111))))), Value((((15.0 + (R3_59109 * 0.7)) * m3_59058) * num(add(Value(0.6), u_59111)))), soil_59069, Value(((num(a2_59108) * (1.0 - num(u_59111))) * dusty2_59075))}; invoke(t129125, NM(855), SITE(87998), t129126, uint32_t(7)); }); });
}
} }
return undefined;
}
// road 50385
Value w9437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59298 = c[0]; Value R3_59299 = c[1]; 
const Value t129433 = K_59298; needObject(t129433); Value c2_59300 = get(t129433, NM(128), SITE(88304)); Value box10_59301 = get(t129433, NM(82), SITE(88305)); Value right_59302 = get(t129433, NM(300), SITE(88306)); Value css12_59303 = get(t129433, NM(233), SITE(88307)); Value mixc16_59304 = get(t129433, NM(234), SITE(88308)); Value L3_59305 = get(t129433, NM(171), SITE(88309)); Value here3_59306 = get(t129433, NM(120), SITE(88310)); Value PX_59307 = get(t129433, NM(296), SITE(88311)); Value PY_59308 = get(t129433, NM(297), SITE(88312)); Value world_59309 = get(t129433, NM(119), SITE(88313)); Value WHITE32_59310 = get(t129433, NM(1021), SITE(88314)); Value smear_59311 = get(t129433, NM(370), SITE(88315)); Value W8_59312 = get(self, NM(767), SITE(88316)); Value g_59313 = get(W8_59312, NM(364), SITE(88317));
if (truthy(get(here3_59306, NM(453), SITE(88318)))) {
return undefined;
}
Value wet7_59314 = get(here3_59306, NM(488), SITE(88319)); Value sky2_59315 = ({ const Value t129434[] = {get(L3_59305, NM(274), SITE(88320)), WHITE32_59310, Value((0.18 * num(get(L3_59305, NM(263), SITE(88321)))))}; call(mixc16_59304, undefined, t129434, uint32_t(3)); }); Value hh_59316 = ({ const Value t129435[] = {get(here3_59306, NM(40), SITE(88322)), get(R3_59299, NM(1470), SITE(88323))}; call(PY_59308, undefined, t129435, uint32_t(2)); }); Value hn_59317 = ({ const Value t129436[] = {get(here3_59306, NM(40), SITE(88324)), Value(28.1)}; call(PY_59308, undefined, t129436, uint32_t(2)); });
(void)({ const Value t129437 = TX(666); set(c2_59300, NM(157), t129437, SITE(88325)); t129437; });

if (less(wet7_59314, Value(0.05), 1)) {
{
Value d_59326 = ({ const Value t129438 = c2_59300; ({ const Value t129439[] = {Value(0.0), Value((num(hh_59316) - 3.0)), Value(0.0), add(hn_59317, Value(3.0))}; invoke(t129438, NM(265), SITE(88326), t129439, uint32_t(4)); }); });
double mud_59327 = (1.0 - ({ double t129442 = (0.85 * num(({ const Value t129440 = get(R3_59299, NM(59), SITE(88327)); ({ const Value t129441[] = {Value(function(w9442, "", 2, {}, 2)), Value(0.0)}; invoke(t129440, NM(498), SITE(88328), t129441, uint32_t(2)); }); }))); (t129442 / num(lengthOf(get(R3_59299, NM(59), SITE(88329)), SITE(88330)))); }));
(void)({ const Value t129443 = d_59326; ({ const Value t129444[] = {Value(0.0), ({ const Value t129445[] = {sky2_59315, Value(((0.34 * num(wet7_59314)) * mud_59327))}; call(css12_59303, undefined, t129445, uint32_t(2)); })}; invoke(t129443, NM(43), SITE(88331), t129444, uint32_t(2)); }); });
(void)({ const Value t129446 = d_59326; ({ const Value t129447[] = {Value(1.0), ({ const Value t129448[] = {({ const Value t129449[] = {get(L3_59305, NM(13), SITE(88332)), get(L3_59305, NM(78), SITE(88333)), Value(0.5)}; call(mixc16_59304, undefined, t129449, uint32_t(3)); }), Value(((0.34 * num(wet7_59314)) * mud_59327))}; call(css12_59303, undefined, t129448, uint32_t(2)); })}; invoke(t129446, NM(43), SITE(88334), t129447, uint32_t(2)); }); });
(void)({ Value t129450 = get(R3_59299, NM(1383), SITE(88335)); f9441(t129450, get(R3_59299, NM(1384), SITE(88336)), c2_59300, R3_59299); });
(void)({ const Value t129451 = d_59326; set(c2_59300, NM(25), t129451, SITE(88337)); t129451; });
(void)({ const Value t129452 = c2_59300; invoke(t129452, NM(161), SITE(88338), nullptr, uint32_t(0)); });
double line8_59328 = ((less(get(here3_59306, NM(103), SITE(88341)), Value(0.04), 0) && less(get(here3_59306, NM(2902), SITE(88342)), Value(0.1), 0)) ? ({ Value t129455 = ({ const Value t129453[] = {Value((0.24 - num(get(g_59313, NM(509), SITE(88339))))), Value(0.0), Value(0.2)}; call(G.ease_223, undefined, t129453, uint32_t(3)); }); (num(t129455) * num(({ const Value t129454[] = {get(g_59313, NM(509), SITE(88340)), Value(0.002), Value(0.05)}; call(G.ease_223, undefined, t129454, uint32_t(3)); }))); }) : 0.0);
if (((line8_59328 > 0.03) && less(smear_59311, Value(9.0), 0))) {
{
(void)({ const Value t129458 = ({ const Value t129456[] = {({ const Value t129457[] = {get(R3_59299, NM(1303), SITE(88343)), WHITE32_59310, Value(0.08)}; call(mixc16_59304, undefined, t129457, uint32_t(3)); }), Value((0.7 * line8_59328))}; call(css12_59303, undefined, t129456, uint32_t(2)); }); set(c2_59300, NM(25), t129458, SITE(88344)); t129458; });
for (Walk t129459(({ const Value t129460 = R3_59299; invoke(t129460, NM(1492), SITE(88345), nullptr, uint32_t(0)); })); t129459.next();) { Value z_59331 = t129459.now();
{
(void)f9438(z_59331, 0.3, c2_59300, R3_59299);
(void)({ const Value t129461 = c2_59300; invoke(t129461, NM(161), SITE(88346), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_59313, NM(2878), SITE(88347)), Value(0.05), 1) || less(get(here3_59306, NM(2875), SITE(88348)), Value(0.03), 1))) {
{
(void)({ Value t129462 = get(R3_59299, NM(1383), SITE(88349)); f9441(t129462, get(R3_59299, NM(1384), SITE(88350)), c2_59300, R3_59299); });
(void)({ const Value t129466 = ({ const Value t129463[] = {({ const Value t129464[] = {get(L3_59305, NM(274), SITE(88351)), WHITE32_59310, Value(0.5)}; call(mixc16_59304, undefined, t129464, uint32_t(3)); }), Value(({ double t129465 = (0.16 * num(get(g_59313, NM(2878), SITE(88352)))); (t129465 + (0.22 * num(get(here3_59306, NM(2875), SITE(88353))))); }))}; call(css12_59303, undefined, t129463, uint32_t(2)); }); set(c2_59300, NM(25), t129466, SITE(88354)); t129466; });
(void)({ const Value t129467 = c2_59300; invoke(t129467, NM(161), SITE(88355), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59306, NM(2902), SITE(88356)), Value(0.02), 1)) {
{
Value q2_59332 = ({ const Value t129468[] = {get(here3_59306, NM(2902), SITE(88357)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t129468, uint32_t(3)); }); Value snow2_59333 = ({ const Value t129469[] = {get(L3_59305, NM(78), SITE(88358)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t129470 = (0.22 + (0.16 * num(get(L3_59305, NM(325), SITE(88359))))); (t129470 + (0.62 * num(get(L3_59305, NM(263), SITE(88360))))); }))}; call(mixc16_59304, undefined, t129469, uint32_t(3)); });
(void)({ Value t129471 = get(R3_59299, NM(1383), SITE(88361)); f9441(t129471, get(R3_59299, NM(1384), SITE(88362)), c2_59300, R3_59299); });
(void)({ const Value t129473 = ({ const Value t129472[] = {snow2_59333, Value((0.9 * num(q2_59332)))}; call(css12_59303, undefined, t129472, uint32_t(2)); }); set(c2_59300, NM(25), t129473, SITE(88363)); t129473; });
(void)({ const Value t129474 = c2_59300; invoke(t129474, NM(161), SITE(88364), nullptr, uint32_t(0)); });
Value slush_59334 = ({ const Value t129475[] = {snow2_59333, get(R3_59299, NM(1303), SITE(88365)), Value((0.95 - (0.25 * num(({ const Value t129476[] = {get(here3_59306, NM(2902), SITE(88366)), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t129476, uint32_t(3)); })))))}; call(mixc16_59304, undefined, t129475, uint32_t(3)); });
(void)({ const Value t129479 = ({ const Value t129477[] = {slush_59334, Value((0.9 * (1.0 - (0.35 * num(({ const Value t129478[] = {get(here3_59306, NM(2902), SITE(88367)), Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129478, uint32_t(3)); }))))))}; call(css12_59303, undefined, t129477, uint32_t(2)); }); set(c2_59300, NM(25), t129479, SITE(88368)); t129479; });
for (Walk t129480(({ const Value t129481 = R3_59299; invoke(t129481, NM(1492), SITE(88369), nullptr, uint32_t(0)); })); t129480.next();) { Value z_59335 = t129480.now();
{
(void)f9438(z_59335, 0.24, c2_59300, R3_59299);
(void)({ const Value t129482 = c2_59300; invoke(t129482, NM(161), SITE(88370), nullptr, uint32_t(0)); });
}
}
{
Value grit_59336 = ({ const Value t129483[] = {snow2_59333, ({ const Value t129484 = L3_59305; ({ const Value t129485[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t129484, NM(267), SITE(88371), t129485, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_59304, undefined, t129483, uint32_t(3)); }); Value n3_59337 = get(R3_59299, NM(1300), SITE(88372)); Value dX_59338 = get(R3_59299, NM(1297), SITE(88373));
(void)({ const Value t129487 = ({ const Value t129486[] = {grit_59336, Value((0.34 * num(q2_59332)))}; call(css12_59303, undefined, t129486, uint32_t(2)); }); set(c2_59300, NM(25), t129487, SITE(88374)); t129487; });
(void)({ Value t129488 = Value(function(w9444, "", 1, {R3_59299}, 2)); Value t129489 = Value(function(w9445, "", 1, {R3_59299}, 2)); f9443(t129488, t129489, G.sanded_1360, c2_59300, K_59298, dX_59338, n3_59337, PX_59307, PY_59308, world_59309); });
(void)({ const Value t129491 = ({ const Value t129490[] = {grit_59336, Value((0.42 * num(q2_59332)))}; call(css12_59303, undefined, t129490, uint32_t(2)); }); set(c2_59300, NM(25), t129491, SITE(88375)); t129491; });
Value some2_59340 = Value(function(w9446, "some2", 1, {world_59309}, 2));
(void)({ Value t129492 = Value(function(w9447, "", 1, {R3_59299}, 2)); f9443(t129492, Value(function(w9448, "", 1, {R3_59299}, 2)), some2_59340, c2_59300, K_59298, dX_59338, n3_59337, PX_59307, PY_59308, world_59309); });
(void)({ Value t129493 = Value(function(w9449, "", 1, {R3_59299}, 2)); f9443(t129493, Value(function(w9450, "", 1, {R3_59299}, 2)), some2_59340, c2_59300, K_59298, dX_59338, n3_59337, PX_59307, PY_59308, world_59309); });
}
(void)({ const Value t129496 = ({ const Value t129494[] = {({ const Value t129495[] = {snow2_59333, get(L3_59305, NM(13), SITE(88376)), Value(0.25)}; call(mixc16_59304, undefined, t129495, uint32_t(3)); }), Value((0.5 * num(q2_59332)))}; call(css12_59303, undefined, t129494, uint32_t(2)); }); set(c2_59300, NM(25), t129496, SITE(88377)); t129496; });
(void)({ const Value t129497 = c2_59300; invoke(t129497, NM(159), SITE(88378), nullptr, uint32_t(0)); });
for (Walk t129498(({ Arr* t129500 = array(2); spread(t129500, (truthy(get(K_59298, NM(414), SITE(88379))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t129500->push(listed({Value(28.4), Value(0.16)})); Value{t129500}; })); t129498.next();) { const Value t129499 = listOf(t129498.now()); Value z_59358 = element(t129499, 0.0); Value up6_59359 = element(t129499, 1.0);
{
double m3_59360 = ({ Value t129501 = get(K_59298, NM(181), SITE(88380)); (num(t129501) / num(add(z_59358, get(K_59298, NM(285), SITE(88381))))); });
{ double X_59361 = (std::floor((num(get(K_59298, NM(117), SITE(88382))) / 2.6)) * 2.6);
for (; ({ double t129503 = X_59361; less(Value(t129503), get(K_59298, NM(118), SITE(88383)), 0); }); (void)(X_59361 = (X_59361 + 2.6))) {
{
Value h4_59362 = ({ const Value t129504[] = {get(world_59309, NM(106), SITE(88384)), Value((2110.0 + double(i32(num(z_59358)) | i32(0.0)))), Value(Jround((X_59361 / 2.6)))}; call(G.hash_224, undefined, t129504, uint32_t(3)); });
(void)({ const Value t129505 = c2_59300; ({ const Value t129506[] = {({ const Value t129507[] = {Value(({ double t129509 = X_59361; (t129509 + (2.6 * num(({ const Value t129508[] = {get(world_59309, NM(106), SITE(88385)), Value((2112.0 + double(i32(num(z_59358)) | i32(0.0)))), Value(Jround((X_59361 / 2.6)))}; call(G.hash_224, undefined, t129508, uint32_t(3)); })))); })), z_59358}; call(PX_59307, undefined, t129507, uint32_t(2)); }), ({ const Value t129510[] = {({ Value t129513 = ({ const Value t129511 = world_59309; ({ const Value t129512[] = {Value(X_59361)}; invoke(t129511, NM(40), SITE(88386), t129512, uint32_t(1)); }); }); add(t129513, Value((num(up6_59359) * num(h4_59362)))); }), z_59358}; call(PY_59308, undefined, t129510, uint32_t(2)); }), Value(({ double t129514 = ((0.7 + (1.6 * num(h4_59362))) * m3_59360); (t129514 + ((num(smear_59311) * m3_59360) * 0.3)); })), Value(Jmax(0.8, ((num(up6_59359) * num(h4_59362)) * m3_59360)))}; invoke(t129505, NM(214), SITE(88387), t129506, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t129515 = c2_59300; invoke(t129515, NM(161), SITE(88388), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_59306, NM(662), SITE(88389)), Value(0.03), 1)) {
{
Value sand3_59363 = ({ const Value t129516 = L3_59305; ({ const Value t129517[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t129516, NM(267), SITE(88390), t129517, uint32_t(1)); }); }); Value z0_59364 = element(get(R3_59299, NM(1384), SITE(88391)), 0.0); double dz__59365 = (num(get(R3_59299, NM(1470), SITE(88392))) - 28.0); double cell3_59366 = 9.0;
(void)({ const Value t129518 = c2_59300; invoke(t129518, NM(159), SITE(88393), nullptr, uint32_t(0)); });
{ double e_59367 = 0.0;
for (; (e_59367 < 7.0); (e_59367 = (e_59367 + 1.0))) {
{
Value z_59368 = add(z0_59364, Value(((dz__59365 * (e_59367 + 0.5)) / 7.0))); double m3_59369 = ({ Value t129520 = get(K_59298, NM(181), SITE(88394)); (num(t129520) / num(add(z_59368, get(K_59298, NM(285), SITE(88395))))); }); double run9_59370 = ({ double t129522 = (num(get(self, NM(1190), SITE(88396))) * 0.22); (t129522 * (0.8 + (0.4 * num(({ const Value t129521[] = {Value(2.0), Value(e_59367)}; call(G.hash_224, undefined, t129521, uint32_t(2)); }))))); });
{ double i_59371 = std::floor((num(add(get(K_59298, NM(117), SITE(88397)), Value(run9_59370))) / cell3_59366));
for (; ({ double t129524 = i_59371; (t129524 <= (num(add(get(K_59298, NM(118), SITE(88398)), Value(run9_59370))) / cell3_59366)); }); (i_59371 = (i_59371 + 1.0))) {
{
double q2_59372 = ({ double t129526 = (num(({ const Value t129525[] = {get(world_59309, NM(106), SITE(88399)), Value((2120.0 + e_59367)), Value(i_59371)}; call(G.hash_224, undefined, t129525, uint32_t(3)); })) - 1.0); (t129526 + (0.85 * num(get(here3_59306, NM(662), SITE(88400))))); });
if ((q2_59372 < 0.0)) {
continue;
}
double X_59373 = ({ double t129528 = ((i_59371 * cell3_59366) - run9_59370); (t129528 + (cell3_59366 * num(({ const Value t129527[] = {get(world_59309, NM(106), SITE(88401)), Value((2131.0 + (7.0 * e_59367))), Value(i_59371)}; call(G.hash_224, undefined, t129527, uint32_t(3)); })))); }); double l_59374 = ((2.0 + (9.0 * q2_59372)) * (1.0 + (num(smear_59311) * 0.3))); Value x_59375 = ({ const Value t129529[] = {Value(X_59373), z_59368}; call(PX_59307, undefined, t129529, uint32_t(2)); }); Value y_59376 = ({ const Value t129530[] = {({ const Value t129531 = world_59309; ({ const Value t129532[] = {Value(X_59373)}; invoke(t129531, NM(40), SITE(88402), t129532, uint32_t(1)); }); }), z_59368}; call(PY_59308, undefined, t129530, uint32_t(2)); }); double t_59377 = Jmax(0.7, (((0.1 + (0.22 * q2_59372)) * m3_59369) * 0.5));
(void)({ const Value t129533 = c2_59300; ({ const Value t129534[] = {Value((num(x_59375) - (l_59374 * m3_59369))), y_59376}; invoke(t129533, NM(166), SITE(88403), t129534, uint32_t(2)); }); });
(void)({ const Value t129535 = c2_59300; ({ const Value t129536[] = {x_59375, Value((num(y_59376) - t_59377)), add(x_59375, Value(((l_59374 * m3_59369) * 0.6))), y_59376}; invoke(t129535, NM(212), SITE(88404), t129536, uint32_t(4)); }); });
(void)({ const Value t129537 = c2_59300; ({ const Value t129538[] = {x_59375, add(y_59376, Value((t_59377 * 0.8))), Value((num(x_59375) - (l_59374 * m3_59369))), y_59376}; invoke(t129537, NM(212), SITE(88405), t129538, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129540 = ({ const Value t129539[] = {sand3_59363, Value((0.34 + (0.3 * num(get(here3_59306, NM(662), SITE(88406))))))}; call(css12_59303, undefined, t129539, uint32_t(2)); }); set(c2_59300, NM(25), t129540, SITE(88407)); t129540; });
(void)({ const Value t129541 = c2_59300; invoke(t129541, NM(161), SITE(88408), nullptr, uint32_t(0)); });
{ double i_59378 = 0.0;
for (; (i_59378 < 5.0); (i_59378 = (i_59378 + 1.0))) {
{
double G16_59379 = (50.0 + (35.0 * num(({ const Value t129543[] = {Value(43.0), Value(i_59378)}; call(G.hash_224, undefined, t129543, uint32_t(2)); })))); const Value t129547 = listOf(({ const Value t129544[] = {({ const Value t129545[] = {Value(42.0), Value(i_59378)}; call(G.hash_224, undefined, t129545, uint32_t(2)); }), Value(G16_59379), ({ Value t129546 = get(self, NM(77), SITE(88409)); add(t129546, get(self, NM(1190), SITE(88410))); })}; call(G.pass_1474, undefined, t129544, uint32_t(3)); })); Value d_59380 = element(t129547, 0.0); Value j_59381 = element(t129547, 1.0); double X_59382 = (num(d_59380) - (G16_59379 * 0.35)); Value z_59383 = add(z0_59364, Value((dz__59365 * num(({ const Value t129548[] = {Value(41.0), Value(i_59378), j_59381}; call(G.hash_224, undefined, t129548, uint32_t(3)); }))))); double m3_59384 = ({ Value t129549 = get(K_59298, NM(181), SITE(88411)); (num(t129549) / num(add(z_59383, get(K_59298, NM(285), SITE(88412))))); }); Value q2_59385 = ({ const Value t129550[] = {Value(44.0), Value(i_59378), j_59381}; call(G.hash_224, undefined, t129550, uint32_t(3)); });
(void)({ Value t129555 = ({ const Value t129551[] = {add(get(self, NM(77), SITE(88413)), Value(X_59382)), z_59383}; call(PX_59307, undefined, t129551, uint32_t(2)); }); Value t129556 = ({ const Value t129552[] = {({ Value t129553 = add(get(here3_59306, NM(40), SITE(88414)), Value(0.15)); add(t129553, Value((0.2 * num(q2_59385)))); }), z_59383}; call(PY_59308, undefined, t129552, uint32_t(2)); }); double t129557 = ((5.0 + (10.0 * num(q2_59385))) * m3_59384); double t129558 = ((0.3 + (0.4 * num(({ const Value t129554[] = {Value(45.0), Value(i_59378), j_59381}; call(G.hash_224, undefined, t129554, uint32_t(3)); })))) * m3_59384); f1760(c2_59300, t129555, t129556, Value(t129557), Value(t129558), sand3_59363, Value((0.42 * num(get(here3_59306, NM(662), SITE(88415)))))); });
}
} }
}
}
(void)({ const Value t129559 = self; ({ const Value t129560[] = {K_59298, R3_59299}; invoke(t129559, NM(2933), SITE(88416), t129560, uint32_t(2)); }); });
(void)({ const Value t129561 = self; ({ const Value t129562[] = {K_59298, R3_59299}; invoke(t129561, NM(252), SITE(88417), t129562, uint32_t(2)); }); });
return undefined;
}
// all6 50506
Value f9453(Value l_59429, Value c2_59388) { Globals& G = *now_; 
(void)({ const Value t129703 = c2_59388; invoke(t129703, NM(159), SITE(88517), nullptr, uint32_t(0)); });
for (Walk t129704(l_59429); t129704.next();) { const Value t129705 = listOf(t129704.now()); Value x_59430 = element(t129705, 0.0); Value y_59431 = element(t129705, 1.0); Value rx_59432 = element(t129705, 2.0); Value ry_59433 = element(t129705, 3.0); Value p_59434 = element(t129705, 4.0);
{
double u_59435 = (num(rx_59432) * 0.45); double d_59436 = (num(ry_59433) * 0.3);
(void)({ const Value t129706 = c2_59388; ({ const Value t129707[] = {add(x_59430, rx_59432), y_59431}; invoke(t129706, NM(166), SITE(88518), t129707, uint32_t(2)); }); });
(void)({ const Value t129708 = c2_59388; ({ const Value t129709[] = {x_59430, y_59431, rx_59432, ry_59433, Value((-num(p_59434))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129708, NM(160), SITE(88519), t129709, uint32_t(7)); }); });
(void)({ const Value t129710 = c2_59388; ({ const Value t129711[] = {Value((num(x_59430) - (u_59435 * 0.2))), add(y_59431, Value(d_59436))}; invoke(t129710, NM(166), SITE(88520), t129711, uint32_t(2)); }); });
(void)({ const Value t129712 = c2_59388; ({ const Value t129713[] = {Value((num(x_59430) - (num(rx_59432) * 0.75))), add(y_59431, Value(d_59436)), Value(u_59435), Value((num(ry_59433) * 0.62)), Value((-num(p_59434))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129712, NM(160), SITE(88521), t129713, uint32_t(7)); }); });
(void)({ const Value t129714 = c2_59388; ({ const Value t129715[] = {add(add(x_59430, Value((num(rx_59432) * 0.7))), Value(u_59435)), Value((num(y_59431) - d_59436))}; invoke(t129714, NM(166), SITE(88522), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = c2_59388; ({ const Value t129717[] = {add(x_59430, Value((num(rx_59432) * 0.7))), Value((num(y_59431) - d_59436)), Value(u_59435), Value((num(ry_59433) * 0.55)), Value((-num(p_59434))), Value(0.0), Value(G.TAU27_1477)}; invoke(t129716, NM(160), SITE(88523), t129717, uint32_t(7)); }); });
}
}
return undefined;
}
// at 50794
Value w9473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_59678 = c.fn->held_()[0]; const Value dz_59679 = c.fn->held_()[1]; const Value o_59690 = c.fn->held_()[2]; const Value PX_59680 = c.fn->held_()[3]; const Value box10_59677 = c.fn->held_()[4]; const Value PY_59681 = c.fn->held_()[5]; const Value here3_59682 = c.fn->held_()[6]; const Value g_59685 = c.fn->held_()[7]; const Value own8_59684 = c.fn->held_()[8]; const double E2_59683 = num(c.fn->held_()[9]); const Value K_59676 = c.fn->held_()[10]; const Value c0_59686 = c.fn->held_()[11];  Value z_59699 = c[0]; Value a2_59700 = c[1]; Value id_59701 = c[2]; Value k_59702 = c[3]; Value sx_59703 = c[4]; Value sy_59704 = c[5]; 
double m3_59705 = ({ const double t130180 = (num(f3_59678) / num(add(z_59699, dz_59679))); set(o_59690, NM(235), Value(t130180), SITE(88973)); t130180; }); double W8_59706 = f9468(z_59699, box10_59677, E2_59683, f3_59678); double HH2_59707 = f9469(z_59699, box10_59677, E2_59683, f3_59678); double x02_59708 = f9471(z_59699, K_59676, box10_59677, c0_59686, dz_59679, f3_59678); double g0_59709 = ((num(add(Value(({ double t130181 = (num(a2_59700) * W8_59706); (t130181 - num(get(self, NM(1190), SITE(88974)))); })), sx_59703)) - x02_59708) / W8_59706); double j_59710 = std::floor(g0_59709); double X_59711 = (x02_59708 + ((g0_59709 - j_59710) * W8_59706)); Value b_59712 = ({ const Value t130182[] = {id_59701, Value(31.0), Value(j_59710)}; call(G.hash_224, undefined, t130182, uint32_t(3)); });
(void)({ const Value t130184 = ({ const Value t130183[] = {Value(X_59711), z_59699}; call(PX_59680, undefined, t130183, uint32_t(2)); }); set(o_59690, NM(7), t130184, SITE(88975)); t130184; });
if (({ Value t130186 = get(o_59690, NM(7), SITE(88976)); less(t130186, add(({ Value t130185 = get(box10_59677, NM(7), SITE(88977)); add(t130185, get(box10_59677, NM(4), SITE(88978))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_59713 = ({ const Value t130187[] = {Value(0.0), z_59699}; call(PY_59681, undefined, t130187, uint32_t(2)); }); double Y_59714 = ({ double t130190 = (({ double t130188 = (num(b_59712) * HH2_59707); (t130188 - (num(get(self, NM(1924), SITE(88979))) * num(k_59702))); }) - num(sy_59704)); f9470(t130190, ((({ double t130189 = (num(y02_59713) - num(get(box10_59677, NM(8), SITE(88980)))); (t130189 - num(get(box10_59677, NM(182), SITE(88981)))); }) / m3_59705) - 1.0), HH2_59707); });
if (less(Value(Y_59714), ({ Value t130191 = get(here3_59682, NM(40), SITE(88982)); add(t130191, Value((num(g_59685) * (X_59711 - num(own8_59684))))); }), 0)) {
return null;
}
(void)({ const Value t130193 = ({ const Value t130192[] = {Value(Y_59714), z_59699}; call(PY_59681, undefined, t130192, uint32_t(2)); }); set(o_59690, NM(8), t130193, SITE(88983)); t130193; });
return (({ Value t130194 = get(o_59690, NM(8), SITE(88984)); less(t130194, Value((num(get(box10_59677, NM(8), SITE(88985))) - 20.0)), 0); }) ? null : o_59690);
}
// function 51277
Value w9514(const Call& c) { (void)c;   const Value s2_60137 = c.fn->held_()[0]; const Value R3_60138 = c.fn->held_()[1];  Value p2_60140 = c[0]; 
return ({ const Value t130852 = p2_60140; ({ const Value t130853[] = {({ const Value t130854 = get(s2_60137, NM(231), SITE(89450)); !t130854.none() ? t130854 : Value(1.0); }), Value(function(w9515, "", 0, {p2_60140, R3_60138, s2_60137}, 2))}; invoke(t130852, NM(982), SITE(89451), t130853, uint32_t(2)); }); });
}
// boxjack 51488
Value w9530(const Call& c) { Globals& G = *now_; (void)c;     Value p_60199 = c[0]; Value t131026 = c[1]; if (t131026.undef()) t131026 = Value(0.95); Value h4_60200 = t131026; 
(void)({ const Value t131027 = p_60199; ({ const Value t131028[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131027, NM(315), SITE(89534), t131028, uint32_t(3)); }); });
for (Walk t131029(listed({Value((-1.0)), Value(1.0)})); t131029.next();) { Value d_60201 = t131029.now();
{
(void)({ const Value t131030 = p_60199; ({ const Value t131031[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60201) * 0.3)), Value(0.07)})}), TX(6968), Value(0.045)}; invoke(t131030, NM(255), SITE(89535), t131031, uint32_t(3)); }); });
(void)({ const Value t131032 = p_60199; ({ const Value t131033[] = {Value((num(d_60201) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131032, NM(112), SITE(89536), t131033, uint32_t(4)); }); });
}
}
(void)({ const Value t131034 = p_60199; ({ const Value t131035[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6968), Value(1.0), Value(0.01)}; invoke(t131034, NM(126), SITE(89537), t131035, uint32_t(7)); }); });
(void)({ const Value t131036 = p_60199; ({ const Value t131037[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60200) - 0.86))), TX(6974)}; invoke(t131036, NM(126), SITE(89538), t131037, uint32_t(5)); }); });
(void)({ const Value t131038 = p_60199; ({ const Value t131039[] = {Value((-0.19)), Value((num(h4_60200) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131038, NM(126), SITE(89539), t131039, uint32_t(7)); }); });
(void)({ const Value t131040 = p_60199; ({ const Value t131041[] = {listed({listed({Value((-0.18)), Value((num(h4_60200) - 0.02))}), listed({Value((-0.2)), add(h4_60200, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131040, NM(183), SITE(89540), t131041, uint32_t(3)); }); });
(void)({ const Value t131042 = p_60199; ({ const Value t131043[] = {listed({listed({Value(0.18), Value((num(h4_60200) - 0.02))}), listed({Value(0.2), add(h4_60200, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131042, NM(183), SITE(89541), t131043, uint32_t(3)); }); });
(void)({ const Value t131044 = p_60199; ({ const Value t131045[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1494, Value(0.018)}; invoke(t131044, NM(255), SITE(89542), t131045, uint32_t(3)); }); });
return undefined;
}
// function 51779
Value w9566(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60317 = c.fn->held_()[0]; const Value f3_60318 = c.fn->held_()[1]; const Value d_60319 = c.fn->held_()[2]; const Value w_60320 = c.fn->held_()[3];  Value p2_60330 = c[0]; 
return ({ const Value t131525[] = {p2_60330, s2_60317, f3_60318, d_60319, w_60320}; call(G.head2_1544, undefined, t131525, uint32_t(5)); });
}
// css2 53483
Value w9684(const Call& c) { (void)c;     Value c2_60781 = c[0]; Value t132418 = c[1]; if (t132418.undef()) t132418 = Value(1.0); Value a2_60782 = t132418; 
return glue({TX(85), Value(double(i32(num(element(c2_60781, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60781, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60781, 2.0))) | i32(0.0))), TX(1), (less(a2_60782, Value(0.004), 0) ? Value(0.0) : ({ const Value t132419 = a2_60782; ({ const Value t132420[] = {Value(3.0)}; invoke(t132419, NM(174), SITE(90413), t132420, uint32_t(1)); }); })), TX(21)});
}
// street 53924
Value w9707(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60877 = c[0]; Value r_60878 = c[1]; 
return ({ const Value t132571[] = {({ const Value t132572[] = {get(L3_60877, NM(352), SITE(90424)), r_60878, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1661, undefined, t132572, uint32_t(5)); })}; call(G.stutter_1663, undefined, t132571, uint32_t(1)); });
}
// open 54503
Value w9744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61022 = c[0]; Value z_61023 = c[1]; 
Value seen2_61024 = ({ const Value t132927 = get(self, NM(334), SITE(90727)); ({ const Value t132928[] = {X_61022, z_61023}; invoke(t132927, NM(322), SITE(90728), t132928, uint32_t(2)); }); });
if (less(seen2_61024, Value(1.0), 0)) {
return seen2_61024;
}
(void)({ const Value t132929 = self; ({ const Value t132930[] = {X_61022, Value(1000000000.0), Value(0.0)}; invoke(t132929, NM(342), SITE(90729), t132930, uint32_t(3)); }); });
for (Walk t132931(get(self, NM(178), SITE(90730))); t132931.next();) { Value i_61025 = t132931.now();
if ((less(z_61023, get(i_61025, NM(108), SITE(90731)), 0) && ({ double t132933 = std::fabs((num(X_61022) - num(get(i_61025, NM(77), SITE(90732))))); (t132933 < ({ double t132932 = (equal(get(i_61025, NM(85), SITE(90733)), TX(181)) ? 230.0 : 45.0); (t132932 + (num(z_61023) * 0.42)); })); }))) {
return Value((((equal(get(i_61025, NM(85), SITE(90734)), TX(181)) || equal(get(i_61025, NM(85), SITE(90735)), TX(7222))) || equal(get(i_61025, NM(85), SITE(90736)), TX(7223))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// function 59529
Value w9823(const Call& c) { (void)c;     Value __61563 = c[0]; Value e_61564 = c[1]; 
return listed({Value(((-50.0) + (num(e_61564) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_61564)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 60147
Value w9885(const Call& c) { (void)c;   const Value K_61983 = c.fn->held_()[0]; const Value X_61986 = c.fn->held_()[1]; const Value i_61984 = c.fn->held_()[2]; const double dir_61985 = num(c.fn->held_()[3]);  const Value t135245 = listOf(c[0]); Value z_61989 = element(t135245, 0.0); Value h4_61990 = element(t135245, 1.0); 
return listed({z_61989, add(({ const Value t135246 = get(K_61983, NM(78), SITE(92128)); ({ const Value t135247[] = {f9884(z_61989, i_61984, dir_61985), z_61989}; invoke(t135246, NM(53), SITE(92129), t135247, uint32_t(2)); }); }), h4_61990)});
}
// overlift 60361
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_62079 = c[0]; Value i_62080 = c[1]; 
(void)({ const Value t135585[] = {K_62079, i_62080, Value(100.0), Value(940.0)}; call(G.lift_1796, undefined, t135585, uint32_t(4)); });
return undefined;
}
// lake2 60505
Value w9925(const Call& c) { (void)c;     Value V3_62169 = c[0]; Value low9_62170 = c[1]; Value more7_62171 = c[2]; Value soft9_62172 = c[3]; 
return Value(function(w9926, "", 6, {V3_62169, soft9_62172, low9_62170, more7_62171}, 2));
}
// share 60584
Value w9943(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62261 = c.fn->held_()[0]; const Value K_62252 = c.fn->held_()[1];  Value X_62269 = c[0]; 
return Value(({ Value t136064 = ({ const Value t136060[] = {({ const Value t136061[] = {sd_62261, Value(1671.0), Value((num(X_62269) / 640.0))}; call(G.noise_225, undefined, t136061, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t136060, uint32_t(3)); }); (num(t136064) * num(({ const Value t136062 = get(K_62252, NM(119), SITE(92597)); ({ const Value t136063[] = {X_62269, Value(function(w9944, "", 1, {}, 2))}; invoke(t136062, NM(302), SITE(92598), t136063, uint32_t(2)); }); }))); }));
}
// lemonstand 61181
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K_62493 = c[0]; Value q2_62494 = c[1]; Value T4_62495 = c[2]; 
Value P14_62496 = f126(K_62493, T4_62495, undefined);
(void)({ const Value t136316[] = {P14_62496, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1859, undefined, t136316, uint32_t(5)); });
(void)({ const Value t136317[] = {P14_62496, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1860, undefined, t136317, uint32_t(6)); });
(void)({ const Value t136318[] = {P14_62496, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1860, undefined, t136318, uint32_t(6)); });
if (truthy(({ const Value t136319[] = {K_62493}; call(G.warm6_1854, undefined, t136319, uint32_t(1)); }))) {
(void)({ const Value t136320[] = {P14_62496, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1860, undefined, t136320, uint32_t(6)); });
}
(void)({ const Value t136321[] = {P14_62496, TX(7349), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1862, undefined, t136321, uint32_t(6)); });
if (truthy(({ const Value t136322[] = {K_62493}; call(G.out4_1853, undefined, t136322, uint32_t(1)); }))) {
{
(void)({ const Value t136323[] = {K_62493, q2_62494, Value((-2.9)), made(SHAPE(1592), {Value(1.0), Value(2.0), TX(6617)})}; call(G.one3_1856, undefined, t136323, uint32_t(4)); });
(void)({ const Value t136324[] = {K_62493, q2_62494, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136324, uint32_t(5)); });
}
}
return undefined;
}
// pen4 62051
Value w10090(const Call& c) { (void)c;     Value K_62844 = c[0]; Value x_62845 = c[1]; Value y_62846 = c[2]; Value m3_62847 = c[3]; Value ink_62848 = c[4]; Value t137153 = c[5]; if (t137153.undef()) t137153 = Value(1.0); Value dir_62849 = t137153; 
const Value t137154 = K_62844; needObject(t137154); Value c2_62850 = get(t137154, NM(128), SITE(93306)); Value X_62851 = Value(function(w10091, "X", 1, {x_62845, m3_62847, dir_62849}, 2)); Value Y_62852 = Value(function(w10092, "Y", 1, {y_62846, m3_62847}, 2));
return made(SHAPE(1612), {X_62851, Y_62852, m3_62847, ink_62848, dir_62849, Value(function(w10093, "area", 2, {c2_62850, X_62851, Y_62852, ink_62848, x_62845, m3_62847, dir_62849, y_62846}, 0)), Value(function(w10094, "lines", 3, {c2_62850, X_62851, Y_62852, ink_62848, x_62845, m3_62847, dir_62849, y_62846}, 0)), Value(function(w10095, "box", 6, {}, 0)), Value(function(w10096, "disc", 5, {c2_62850, X_62851, Y_62852, m3_62847, ink_62848, x_62845, dir_62849, y_62846}, 0)), Value(function(w10097, "text", 5, {m3_62847, K_62844, c2_62850, X_62851, Y_62852, x_62845, dir_62849, y_62846}, 0))});
}
// arch 63113
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K_63301 = c[0]; Value i_63302 = c[1]; Value T4_63303 = c[2]; 
const Value t138465 = T4_63303; needObject(t138465); Value r_63304 = get(t138465, NM(126), SITE(94035)); const Value t138466 = K_63301; needObject(t138466); Value c2_63305 = get(t138466, NM(128), SITE(94036)); Value L3_63306 = get(t138466, NM(171), SITE(94037)); double m3_63307 = (num(get(T4_63303, NM(235), SITE(94038))) * 1.5); Value P14_63308 = ({ const Value t138467[] = {K_63301, get(T4_63303, NM(83), SITE(94039)), add(get(T4_63303, NM(8), SITE(94040)), Value(2.0)), Value(m3_63307), get(T4_63303, NM(48), SITE(94041)), ({ const Value t138468[] = {K_63301}; call(G.sunSide_1915, undefined, t138468, uint32_t(1)); })}; call(G.pen4_1889, undefined, t138467, uint32_t(6)); }); Value g_63309 = ({ const Value t138469[] = {K_63301}; call(G.dusk_1916, undefined, t138469, uint32_t(1)); });
(void)({ const double t138470 = 0.9; set(c2_63305, NM(162), Value(t138470), SITE(94042)); t138470; });
(void)({ const Value t138471 = c2_63305; invoke(t138471, NM(159), SITE(94043), nullptr, uint32_t(0)); });
Value l_63311 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_63312 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t138472 = l_63311; ({ const Value t138473[] = {Value(function(w10166, "", 2, {c2_63305, P14_63308}, 2))}; invoke(t138472, NM(21), SITE(94044), t138473, uint32_t(1)); }); });
(void)({ const Value t138474 = c2_63305; invoke(t138474, NM(164), SITE(94045), nullptr, uint32_t(0)); });
(void)({ const Value t138475 = q2_63312; ({ const Value t138476[] = {Value(function(w10167, "", 2, {c2_63305, P14_63308}, 2))}; invoke(t138475, NM(21), SITE(94046), t138476, uint32_t(1)); }); });
(void)({ const Value t138477 = c2_63305; invoke(t138477, NM(164), SITE(94047), nullptr, uint32_t(0)); });
(void)({ const Value t138478 = f10165(listed({Value(188.0), Value(104.0), Value(70.0)}), K_63301, i_63302, L3_63306, g_63309); set(c2_63305, NM(25), t138478, SITE(94048)); t138478; });
(void)({ const Value t138479 = c2_63305; ({ const Value t138480[] = {TX(207)}; invoke(t138479, NM(161), SITE(94049), t138480, uint32_t(1)); }); });
(void)({ const Value t138481 = get(T4_63303, NM(48), SITE(94050)); set(c2_63305, NM(158), t138481, SITE(94051)); t138481; });
(void)({ const Value t138482 = c2_63305; invoke(t138482, NM(163), SITE(94052), nullptr, uint32_t(0)); });
(void)({ const Value t138483 = P14_63308; ({ const Value t138484[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t138485 = K_63301; ({ const Value t138486[] = {({ const Value t138487 = get(K_63301, NM(171), SITE(94053)); ({ const Value t138488[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138487, NM(267), SITE(94054), t138488, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_63306, NM(262), SITE(94055)))))))}; invoke(t138485, NM(233), SITE(94056), t138486, uint32_t(2)); }); }), Value(false)}; invoke(t138483, NM(245), SITE(94057), t138484, uint32_t(3)); }); });
(void)({ const Value t138489 = P14_63308; ({ const Value t138490[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t138491 = K_63301; ({ const Value t138492[] = {({ const Value t138493 = get(K_63301, NM(171), SITE(94058)); ({ const Value t138494[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t138493, NM(267), SITE(94059), t138494, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_63306, NM(262), SITE(94060)))))))}; invoke(t138491, NM(233), SITE(94061), t138492, uint32_t(2)); }); }), Value(false)}; invoke(t138489, NM(245), SITE(94062), t138490, uint32_t(3)); }); });
(void)({ const Value t138495 = P14_63308; ({ const Value t138496[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t138497 = K_63301; ({ const Value t138498[] = {({ const Value t138499 = get(K_63301, NM(171), SITE(94063)); ({ const Value t138500[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t138499, NM(267), SITE(94064), t138500, uint32_t(1)); }); }), Value(0.6)}; invoke(t138497, NM(233), SITE(94065), t138498, uint32_t(2)); }); }), Value(0.8)}; invoke(t138495, NM(246), SITE(94066), t138496, uint32_t(3)); }); });
(void)({ r_63304; undefined; });
return undefined;
}
// function 64202
Value w10284(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63899 = c.fn->held_()[0]; const Value water5_63900 = c.fn->held_()[1];  Value K_63901 = c[0]; Value n3_63902 = c[1]; Value z_63903 = c[2]; Value i0_63904 = c[3]; Value N8_63905 = c[4]; Value x02_63906 = c[5]; Value dx_63907 = c[6]; Value SP_63908 = c[7]; Value Y_63909 = c[8]; 
(void)({ const Value t139923[] = {K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909}; call(first3_63899, undefined, t139923, uint32_t(9)); });
if (truthy(({ const bool t139925 = equal(z_63903, Value(260.0)); !t139925 ? Value(t139925) : ({ const Value t139924[] = {K_63901, TX(6387)}; call(G.has4_1952, undefined, t139924, uint32_t(2)); }); }))) {
(void)f2458(K_63901);
}
(void)({ const Value t139926[] = {K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909}; call(water5_63900, undefined, t139926, uint32_t(9)); });
Value sd_63910 = get(get(K_63901, NM(119), SITE(94987)), NM(106), SITE(94988));
if (truthy(({ const Value t139927[] = {K_63901, TX(1900)}; call(G.has4_1952, undefined, t139927, uint32_t(2)); }))) {
{
if ((less(z_63903, Value(1800.0), 2) && less(z_63903, Value(68.0), 3))) {
(void)f2467(K_63901, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909, z_63903);
}
if (equal(z_63903, Value(53.0))) {
(void)f2464(K_63901);
}
}
}
if (truthy(({ const Value t139930 = ({ const Value t139929 = ({ const Value t139928[] = {K_63901, TX(7248)}; call(G.has4_1952, undefined, t139928, uint32_t(2)); }); !truthy(t139929) ? t139929 : Value(less(z_63903, Value(480.0), 3)); }); !truthy(t139930) ? t139930 : Value(less(z_63903, Value(3600.0), 2)); }))) {
(void)f157(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909, made(SHAPE(1626), {Value(function(w10285, "share", 2, {sd_63910, K_63901}, 2)), element(made(SHAPE(1627), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_63903), ({ Value t139931 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t139931, Jmod(num(n3_63902), 4.0)); }), Value((less(z_63903, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1627), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_63903), Value(30.0)}));
}
if (truthy(({ const Value t139934 = ({ const Value t139933 = ({ const Value t139932[] = {K_63901, TX(7507)}; call(G.has4_1952, undefined, t139932, uint32_t(2)); }); !truthy(t139933) ? t139933 : Value(less(z_63903, Value(1800.0), 2)); }); !truthy(t139934) ? t139934 : Value(less(z_63903, Value(95.0), 3)); }))) {
{
Value th2_63913 = element(made(SHAPE(522), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_63903); Value top2_63914 = element(made(SHAPE(522), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_63903); double e0_63915 = std::floor((((num(get(K_63901, NM(610), SITE(94989))) - 8.0) / num(th2_63913)) / 2.0)); Value l_63916 = Value(array());
{ double e_63917 = e0_63915;
for (; ({ double t139936 = ((e_63917 * num(th2_63913)) * 2.0); less(Value(t139936), add(get(K_63901, NM(610), SITE(94990)), top2_63914), 0); }); (e_63917 = (e_63917 + 1.0))) {
(void)({ const Value t139937 = l_63916; ({ const Value t139938[] = {listed({Value(({ double t139940 = ((e_63917 * num(th2_63913)) * 2.0); (t139940 + (num(({ const Value t139939[] = {sd_63910, Value(e_63917), n3_63902}; call(G.hash_224, undefined, t139939, uint32_t(3)); })) * num(th2_63913))); })), Value(({ double t139942 = ((e_63917 * num(th2_63913)) * 2.0); (t139942 + (num(th2_63913) * (1.0 + (0.9 * num(({ const Value t139941[] = {sd_63910, Value(e_63917), add(n3_63902, Value(9.0))}; call(G.hash_224, undefined, t139941, uint32_t(3)); })))))); })), ({ Value t139943 = G.CLAY_1970; element(t139943, Jmod((Jmod(num(add(Value((e_63917 * 3.0)), n3_63902)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_63917) & i32(63.0)) + 5.0))})}; invoke(t139937, NM(2), SITE(94991), t139938, uint32_t(1)); }); });
} }
(void)f2455(K_63901, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909, Value(function(w10286, "", 1, {}, 2)), l_63916, 0.8, MISSING);
}
}
if (truthy(({ const Value t139946 = ({ const Value t139945 = ({ const Value t139944[] = {K_63901, TX(6387)}; call(G.has4_1952, undefined, t139944, uint32_t(2)); }); !truthy(t139945) ? t139945 : Value(less(z_63903, Value(900.0), 3)); }); !truthy(t139946) ? t139946 : Value(less(z_63903, Value(3600.0), 2)); }))) {
(void)f157(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909, made(SHAPE(1626), {Value(function(w10287, "share", 1, {K_63901, sd_63910, n3_63902, z_63903}, 2)), element(made(SHAPE(1628), {Value(16.0), Value(40.0), Value(80.0)}), z_63903), ({ Value t139947 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t139947, Jmod(num(n3_63902), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1628), {Value(10.0), Value(24.0), Value(48.0)}), z_63903), Value(34.0)}));
}
if (truthy(({ const Value t139949 = ({ const Value t139948[] = {K_63901, TX(1902)}; call(G.has4_1952, undefined, t139948, uint32_t(2)); }); !truthy(t139949) ? t139949 : Value(((equal(z_63903, Value(480.0)) || equal(z_63903, Value(900.0))) || equal(z_63903, Value(1800.0)))); }))) {
(void)f2472(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907);
}
if (truthy(({ const Value t139950[] = {K_63901, TX(1901)}; call(G.has4_1952, undefined, t139950, uint32_t(2)); }))) {
(void)f2470(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909);
}
if (((equal(get(({ Value t139951 = get(K_63901, NM(372), SITE(94992)); element(t139951, get(K_63901, NM(373), SITE(94993))); }), NM(585), SITE(94994)), TX(7508)) && !truthy(({ const Value t139952[] = {K_63901, TX(1903)}; call(G.has4_1952, undefined, t139952, uint32_t(2)); }))) && (((equal(z_63903, Value(480.0)) || equal(z_63903, Value(900.0))) || equal(z_63903, Value(1800.0))) || equal(z_63903, Value(3600.0))))) {
(void)f2475(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909);
}
if (truthy(({ const Value t139954 = ({ const Value t139953[] = {K_63901, TX(1904)}; call(G.has4_1952, undefined, t139953, uint32_t(2)); }); !truthy(t139954) ? t139954 : Value(((equal(z_63903, Value(900.0)) || equal(z_63903, Value(1800.0))) || equal(z_63903, Value(3600.0)))); }))) {
(void)f2478(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907, SP_63908, Y_63909);
}
if (truthy(({ const Value t139956 = ({ const Value t139955[] = {K_63901, TX(1905)}; call(G.has4_1952, undefined, t139955, uint32_t(2)); }); !truthy(t139956) ? t139956 : Value((equal(z_63903, Value(1800.0)) || equal(z_63903, Value(900.0)))); }))) {
(void)f2481(K_63901, n3_63902, z_63903, i0_63904, N8_63905, x02_63906, dx_63907);
}
if (truthy(({ const Value t139958 = ({ const Value t139957[] = {K_63901, TX(1911)}; call(G.has4_1952, undefined, t139957, uint32_t(2)); }); !truthy(t139958) ? t139958 : Value(((equal(z_63903, Value(480.0)) || equal(z_63903, Value(260.0))) || equal(z_63903, Value(150.0)))); }))) {
{
(void)f2500(K_63901, z_63903);
if (!equal(z_63903, Value(150.0))) {
(void)f2498(K_63901, z_63903);
}
}
}
if (truthy(({ const Value t139960 = ({ const Value t139959[] = {K_63901, TX(1939)}; call(G.has4_1952, undefined, t139959, uint32_t(2)); }); !truthy(t139960) ? t139960 : Value(equal(z_63903, Value(95.0))); }))) {
(void)f2535(K_63901);
}
return undefined;
}
// function 64502
Value w10304(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63992 = c.fn->held_()[0]; const Value T4_63991 = c.fn->held_()[1];  Value K2_63997 = c[0]; 
return ({ const Value t140105 = global(NM(50), SITE(95097)); ({ const Value t140106[] = {f126(K2_63997, made(SHAPE(33), {get(p_63992, NM(7), SITE(95098)), get(p_63992, NM(8), SITE(95099)), get(T4_63991, NM(235), SITE(95100)), ({ const Value t140107[] = {K2_63997, get(T4_63991, NM(108), SITE(95101))}; call(G.near23_1820, undefined, t140107, uint32_t(2)); }), get(T4_63991, NM(239), SITE(95102)), get(T4_63991, NM(126), SITE(95103))}), undefined), made(SHAPE(421), {K2_63997})}; invoke(t140105, NM(427), SITE(95104), t140106, uint32_t(2)); }); });
}
// fall 64723
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value e_64046 = c[0]; 
return ({ const bool t140184 = (less(get(e_64046, NM(333), SITE(95168)), Value(255.0), 1) && less(get(e_64046, NM(333), SITE(95169)), Value(300.0), 0)); !t140184 ? Value(t140184) : ({ const Value t140183[] = {e_64046}; call(G.day4_1997, undefined, t140183, uint32_t(1)); }); });
}
// summer2 64724
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value e_64047 = c[0]; 
return ({ const bool t140186 = (less(get(e_64047, NM(333), SITE(95170)), Value(130.0), 1) && less(get(e_64047, NM(333), SITE(95171)), Value(270.0), 0)); !t140186 ? Value(t140186) : ({ const Value t140185[] = {e_64047}; call(G.dry_2000, undefined, t140185, uint32_t(1)); }); });
}
// pylonline 66448
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64674 = c[0]; Value i_64675 = c[1]; Value T4_64676 = c[2]; 
Value P14_64677 = ({ const Value t141698[] = {K_64674, T4_64676}; call(G.kit3_2039, undefined, t141698, uint32_t(2)); });
{ double e_64679 = 0.0;
for (; (e_64679 < 3.0); (e_64679 = (e_64679 + 1.0))) {
{
double a2_64680 = ((-34.0) + (e_64679 * 32.0)); double l_64681 = 4.0;
(void)({ const Value t141700 = P14_64677; ({ const Value t141701[] = {listed({listed({Value((a2_64680 - 2.6)), Value(0.0)}), listed({Value((a2_64680 + l_64681)), Value(22.0)})}), listed({listed({Value((a2_64680 + 2.0)), Value(0.0)}), listed({Value(((a2_64680 + l_64681) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t141700, NM(256), SITE(96065), t141701, uint32_t(5)); }); });
for (Walk t141702(listed({Value(15.0), Value(19.0)})); t141702.next();) { Value b_64682 = t141702.now();
{
(void)({ const Value t141703 = P14_64677; ({ const Value t141704[] = {listed({listed({listed({Value(((a2_64680 + l_64681) - 5.6)), b_64682}), listed({Value(((a2_64680 + l_64681) + 5.6)), b_64682})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t141703, NM(246), SITE(96066), t141704, uint32_t(3)); }); });
for (Walk t141705(listed({Value((-5.0)), Value(5.0)})); t141705.next();) { Value d_64683 = t141705.now();
(void)({ const Value t141706 = P14_64677; ({ const Value t141707[] = {listed({listed({listed({add(Value((a2_64680 + l_64681)), d_64683), b_64682}), listed({add(Value((a2_64680 + l_64681)), d_64683), Value((num(b_64682) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t141706, NM(246), SITE(96067), t141707, uint32_t(3)); }); });
}
}
}
}
} }
Value w_64678 = Value(array());
for (Walk t141708(listed({Value(13.5), Value(17.5)})); t141708.next();) { Value b_64684 = t141708.now();
for (Walk t141709(listed({Value((-5.0)), Value(5.0)})); t141709.next();) { Value d_64685 = t141709.now();
{ double e_64686 = (-1.0);
for (; (e_64686 < 3.0); (e_64686 = (e_64686 + 1.0))) {
{
Value a2_64687 = add(Value((((-34.0) + (e_64686 * 32.0)) + 4.0)), d_64685); Value l_64688 = Value(array());
{ double q2_64689 = 0.0;
for (; (q2_64689 <= 8.0); (q2_64689 = (q2_64689 + 1.0))) {
(void)({ const Value t141712 = l_64688; ({ const Value t141713[] = {listed({add(a2_64687, Value((q2_64689 * 4.0))), Value((num(b_64684) - (2.6 * std::sin(((M_PI * q2_64689) / 8.0)))))})}; invoke(t141712, NM(2), SITE(96068), t141713, uint32_t(1)); }); });
} }
(void)({ const Value t141714 = w_64678; ({ const Value t141715[] = {l_64688}; invoke(t141714, NM(2), SITE(96069), t141715, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t141716 = get(K_64674, NM(128), SITE(96070)); invoke(t141716, NM(31), SITE(96071), nullptr, uint32_t(0)); });
{
Value g_64690 = ({ const Value t141717 = get(K_64674, NM(128), SITE(96072)); ({ const Value t141718[] = {({ const Value t141719 = P14_64677; ({ const Value t141720[] = {Value((-66.0))}; invoke(t141719, NM(83), SITE(96073), t141720, uint32_t(1)); }); }), Value(0.0), ({ const Value t141721 = P14_64677; ({ const Value t141722[] = {Value(72.0)}; invoke(t141721, NM(83), SITE(96074), t141722, uint32_t(1)); }); }), Value(0.0)}; invoke(t141717, NM(265), SITE(96075), t141718, uint32_t(4)); }); }); Value q2_64691 = ({ const Value t141723 = K_64674; ({ const Value t141724[] = {({ const Value t141725 = get(K_64674, NM(171), SITE(96076)); ({ const Value t141726[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t141725, NM(267), SITE(96077), t141726, uint32_t(1)); }); }), get(get(K_64674, NM(171), SITE(96078)), NM(78), SITE(96079)), Value(0.2)}; invoke(t141723, NM(234), SITE(96080), t141724, uint32_t(3)); }); });
(void)({ const Value t141727 = g_64690; ({ const Value t141728[] = {Value(0.0), ({ const Value t141729 = K_64674; ({ const Value t141730[] = {q2_64691, Value(0.0)}; invoke(t141729, NM(233), SITE(96081), t141730, uint32_t(2)); }); })}; invoke(t141727, NM(43), SITE(96082), t141728, uint32_t(2)); }); });
(void)({ const Value t141731 = g_64690; ({ const Value t141732[] = {Value(0.22), ({ const Value t141733 = K_64674; ({ const Value t141734[] = {q2_64691}; invoke(t141733, NM(233), SITE(96083), t141734, uint32_t(1)); }); })}; invoke(t141731, NM(43), SITE(96084), t141732, uint32_t(2)); }); });
(void)({ const Value t141735 = g_64690; ({ const Value t141736[] = {Value(0.78), ({ const Value t141737 = K_64674; ({ const Value t141738[] = {q2_64691}; invoke(t141737, NM(233), SITE(96085), t141738, uint32_t(1)); }); })}; invoke(t141735, NM(43), SITE(96086), t141736, uint32_t(2)); }); });
(void)({ const Value t141739 = g_64690; ({ const Value t141740[] = {Value(1.0), ({ const Value t141741 = K_64674; ({ const Value t141742[] = {q2_64691, Value(0.0)}; invoke(t141741, NM(233), SITE(96087), t141742, uint32_t(2)); }); })}; invoke(t141739, NM(43), SITE(96088), t141740, uint32_t(2)); }); });
(void)({ const Value t141743 = get(K_64674, NM(128), SITE(96089)); invoke(t141743, NM(159), SITE(96090), nullptr, uint32_t(0)); });
for (Walk t141744(w_64678); t141744.next();) { Value l_64692 = t141744.now();
(void)({ const Value t141745 = l_64692; ({ const Value t141746[] = {Value(function(w10451, "", 2, {K_64674, P14_64677}, 2))}; invoke(t141745, NM(21), SITE(96091), t141746, uint32_t(1)); }); });
}
(void)({ const Value t141747 = g_64690; set(get(K_64674, NM(128), SITE(96092)), NM(158), t141747, SITE(96093)); t141747; });
(void)({ const double t141748 = 0.7; set(get(K_64674, NM(128), SITE(96094)), NM(162), Value(t141748), SITE(96095)); t141748; });
(void)({ const Value t141749 = get(K_64674, NM(128), SITE(96096)); invoke(t141749, NM(163), SITE(96097), nullptr, uint32_t(0)); });
}
(void)({ const Value t141750 = get(K_64674, NM(128), SITE(96098)); invoke(t141750, NM(38), SITE(96099), nullptr, uint32_t(0)); });
return undefined;
}
// stonepier 66643
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64787 = c[0]; Value i_64788 = c[1]; Value T4_64789 = c[2]; 
Value o_64790 = ({ const Value t142045[] = {K_64787, i_64788, T4_64789, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t142045, uint32_t(5)); });
if (!truthy(o_64790)) {
return undefined;
}
Value P14_64791 = ({ const Value t142046[] = {K_64787, get(o_64790, NM(828), SITE(96292))}; call(G.kit3_2039, undefined, t142046, uint32_t(2)); });
(void)({ const Value t142047 = P14_64791; ({ const Value t142048[] = {({ const Value t142049 = global(NM(154), SITE(96293)); ({ const Value t142050[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10468, "", 2, {}, 2))}; invoke(t142049, NM(100), SITE(96294), t142050, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142047, NM(246), SITE(96295), t142048, uint32_t(3)); }); });
(void)({ const Value t142051 = P14_64791; ({ const Value t142052[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142051, NM(82), SITE(96296), t142052, uint32_t(5)); }); });
(void)({ const Value t142053 = P14_64791; ({ const Value t142054[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142053, NM(82), SITE(96297), t142054, uint32_t(5)); }); });
(void)({ const Value t142055 = P14_64791; ({ const Value t142056[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142057 = P14_64791; ({ const Value t142058[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142057, NM(249), SITE(96298), t142058, uint32_t(1)); }); })}; invoke(t142055, NM(245), SITE(96299), t142056, uint32_t(2)); }); });
for (Walk t142059(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142059.next();) { const Value t142060 = listOf(t142059.now()); Value a2_64794 = element(t142060, 0.0); Value q2_64795 = element(t142060, 1.0);
{
double b_64796 = (0.08 * std::sin(num(add(get(K_64787, NM(123), SITE(96300)), a2_64794))));
(void)({ const Value t142061 = P14_64791; ({ const Value t142062[] = {listed({listed({Value((num(a2_64794) - 2.6)), Value(b_64796)}), listed({Value((num(a2_64794) - 2.8)), Value((0.9 + b_64796))}), listed({add(a2_64794, Value(2.0)), Value((0.9 + b_64796))}), listed({add(a2_64794, Value(3.2)), Value((1.0 + b_64796))}), listed({add(a2_64794, Value(2.4)), Value(b_64796)})}), q2_64795}; invoke(t142061, NM(245), SITE(96301), t142062, uint32_t(2)); }); });
(void)({ const Value t142063 = P14_64791; ({ const Value t142064[] = {listed({listed({Value((num(a2_64794) - 0.2)), Value((0.9 + b_64796))}), listed({a2_64794, Value((1.6 + b_64796))}), listed({add(a2_64794, Value(0.8)), Value((0.9 + b_64796))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142063, NM(245), SITE(96302), t142064, uint32_t(2)); }); });
(void)({ const Value t142065[] = {K_64787, P14_64791, Value((num(a2_64794) - 2.6)), add(a2_64794, Value(2.6)), Value(0.6)}; call(G.mirror_403, undefined, t142065, uint32_t(5)); });
}
}
if (truthy(({ const Value t142066[] = {K_64787}; call(G.day6_2040, undefined, t142066, uint32_t(1)); }))) {
{
(void)({ const Value t142067 = P14_64791; ({ const Value t142068[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142067, NM(82), SITE(96303), t142068, uint32_t(5)); }); });
(void)({ const Value t142069[] = {K_64787, get(i_64788, NM(108), SITE(96304)), ({ const Value t142070 = P14_64791; ({ const Value t142071[] = {Value((-7.0))}; invoke(t142070, NM(83), SITE(96305), t142071, uint32_t(1)); }); }), ({ const Value t142072 = P14_64791; ({ const Value t142073[] = {Value(1.4)}; invoke(t142072, NM(241), SITE(96306), t142073, uint32_t(1)); }); }), get(i_64788, NM(106), SITE(96307)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2066, undefined, t142069, uint32_t(6)); });
}
}
(void)({ const double t142074 = 1.0; set(get(K_64787, NM(128), SITE(96308)), NM(45), Value(t142074), SITE(96309)); t142074; });
return undefined;
}
// y 66829
double f10484(double u_64910) { 
return ((-40.0) + (250.0 * u_64910));
}
// r 67275
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65237 = c.fn->held_()[0]; Box* e_65241 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65242 = c[0]; 
return ({ const Value t143204[] = {get(q2_65237, NM(110), SITE(96994)), e_65241->v, add(k_65242, Value(40.0))}; call(G.hash_224, undefined, t143204, uint32_t(3)); });
}
// lakeanglers 67781
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65532 = c[0]; Value q2_65533 = c[1]; Value T4_65534 = c[2]; 
if (!truthy(({ const Value t143940[] = {K_65532, q2_65533}; call(G.byWater_2060, undefined, t143940, uint32_t(2)); }))) {
return undefined;
}
Value P14_65535 = f126(K_65532, T4_65534, undefined); double n3_65536 = (2.0 + double(i32((num(({ const Value t143941 = T4_65534; ({ const Value t143942[] = {Value(1.0)}; invoke(t143941, NM(126), SITE(97461), t143942, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65537 = 0.0;
for (; (e_65537 < n3_65536); (e_65537 = (e_65537 + 1.0))) {
{
double a2_65538 = (((e_65537 - (n3_65536 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65537) & i32(1.0)))) {
(void)({ const Value t143944[] = {K_65532, add(get(q2_65533, NM(77), SITE(97462)), Value(a2_65538)), get(q2_65533, NM(108), SITE(97463)), Value(1.0), ({ Value t143945 = get(q2_65533, NM(110), SITE(97464)); add(t143945, Value(e_65537)); })}; call(G.chair_2059, undefined, t143944, uint32_t(5)); });
}
double y12_65539 = (truthy(double(i32(e_65537) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t143946[] = {K_65532, q2_65533, Value(a2_65538), ({ Obj* t143947 = object(5); t143947->put(NM(113), (truthy(double(i32(e_65537) & i32(1.0))) ? TX(2201) : TX(61))); t143947->put(NM(114), Value(1.0)); t143947->put(NM(143), Value(2.0)); t143947->put(NM(144), TX(7351)); copyInto(t143947, (truthy(double(i32(e_65537) & i32(1.0))) ? Value(object()) : made(SHAPE(879), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t143947}; }), Value(e_65537)}; call(G.doer_2067, undefined, t143946, uint32_t(5)); });
Value at14_65540 = ({ const Value t143948[] = {K_65532, add(add(get(q2_65533, NM(77), SITE(97465)), Value(a2_65538)), Value(2.6)), T4_65534, P14_65535}; call(G.shore3_2061, undefined, t143948, uint32_t(4)); });
if (!truthy(at14_65540)) {
continue;
}
(void)({ const Value t143949 = P14_65535; ({ const Value t143950[] = {listed({listed({listed({Value((a2_65538 + 0.3)), Value(y12_65539)}), listed({Value((a2_65538 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143951 = get(K_65532, NM(123), SITE(97466)); add(t143951, Value(e_65537)); }))))))})}), listed({listed({Value((a2_65538 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143952 = get(K_65532, NM(123), SITE(97467)); add(t143952, Value(e_65537)); }))))))}), at14_65540})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t143949, NM(246), SITE(97468), t143950, uint32_t(3)); }); });
}
} }
(void)({ const Value t143953 = P14_65535; ({ const Value t143954[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t143953, NM(82), SITE(97469), t143954, uint32_t(5)); }); });
return undefined;
}
// function 68885
Value w10712(const Call& c) { (void)c;   const Value K_66231 = c.fn->held_()[0]; const Value i_66232 = c.fn->held_()[1];  Value X_66243 = c[0]; 
return Value((num(({ const Value t145814 = get(K_66231, NM(78), SITE(98598)); ({ const Value t145815[] = {X_66243, get(i_66232, NM(108), SITE(98599))}; invoke(t145814, NM(53), SITE(98600), t145815, uint32_t(2)); }); })) - 2.4));
}
// species 69650
Value w10749(const Call& c) { (void)c;     Value r_66411 = c[0]; 
return (less(r_66411, Value(0.6), 0) ? listed({TX(7531), Value(0.8), Value(2.0)}) : (less(r_66411, Value(0.82), 0) ? listed({TX(7710), Value(2.0), Value(4.6)}) : listed({TX(7532), Value(0.8), Value(1.8)})));
}
// umbrella 69933
Value w10789(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146472[] = {Value(7.0), G.umbrella4_2122}; call(G.set5_2114, undefined, t146472, uint32_t(2)); });
}
// smoke2 70058
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value K_66691 = c[0]; Value P14_66692 = c[1]; Value x_66693 = c[2]; Value y_66694 = c[3]; Value t146535 = c[4]; if (t146535.undef()) t146535 = Value(9.0); Value tall2_66695 = t146535; Value t146536 = c[5]; if (t146536.undef()) t146536 = Value(0.22); Value a0_66696 = t146536; 
const Value t146537 = K_66691; needObject(t146537); Value c2_66697 = get(t146537, NM(128), SITE(98934)); double w_66698 = ((-num(get(get(K_66691, NM(120), SITE(98935)), NM(273), SITE(98936)))) * 0.25);
{ double j_66699 = 0.0;
for (; (j_66699 < 9.0); (j_66699 = (j_66699 + 1.0))) {
{
Value u_66700 = ({ Value t146539 = get(K_66691, NM(123), SITE(98937)); f58(t146539, 0.09, j_66699, Value(9.0), undefined); });
(void)({ Value t146550 = ({ const Value t146540 = P14_66692; ({ const Value t146541[] = {({ Value t146543 = add(x_66693, Value((((w_66698 * num(u_66700)) * num(u_66700)) * 2.0))); add(t146543, Value((0.3 * num(({ const Value t146542[] = {Value(j_66699), Value(3.0), Value((num(get(K_66691, NM(123), SITE(98938))) * 0.4))}; call(G.noise_225, undefined, t146542, uint32_t(3)); }))))); })}; invoke(t146540, NM(83), SITE(98939), t146541, uint32_t(1)); }); }); Value t146551 = ({ const Value t146544 = P14_66692; ({ const Value t146545[] = {add(y_66694, Value((num(u_66700) * num(tall2_66695))))}; invoke(t146544, NM(241), SITE(98940), t146545, uint32_t(1)); }); }); double t146552 = ({ double t146546 = (0.2 + (num(u_66700) * 1.1)); (t146546 * num(get(P14_66692, NM(235), SITE(98941)))); }); Value t146553 = ({ const Value t146547 = K_66691; ({ const Value t146548[] = {get(get(K_66691, NM(171), SITE(98942)), NM(274), SITE(98943)), G.WHITE10_2146, Value(0.3)}; invoke(t146547, NM(234), SITE(98944), t146548, uint32_t(3)); }); }); double t146554 = ({ double t146549 = (num(a0_66696) * 1.5); (t146549 * (1.0 - num(u_66700))); }); f66(c2_66697, t146550, t146551, t146552, t146553, Value(t146554), Value(j_66699)); });
}
} }
return undefined;
}
// kudus 70365
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value K_66899 = c[0]; Value q2_66900 = c[1]; Value T4_66901 = c[2]; 
(void)({ Value t146849 = ({ const Value t146848[] = {T4_66901, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146848, uint32_t(4)); }); f2607(K_66899, q2_66900, T4_66901, TX(7941), t146849, 14.0, made(SHAPE(1724), {Value(function(w10868, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// fruitstall 70485
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67019 = c[0]; Value q2_67020 = c[1]; Value T4_67021 = c[2]; 
Value P14_67022 = ({ const Value t147122[] = {K_67019, q2_67020, T4_67021}; call(G.straight2_2158, undefined, t147122, uint32_t(3)); }); Value wood4_67023 = ({ const Value t147123 = T4_67021; ({ const Value t147124[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t147123, NM(161), SITE(99274), t147124, uint32_t(1)); }); }); Value cl_67024 = ({ const Value t147125 = T4_67021; ({ const Value t147126[] = {({ Value t147129 = G.STRONG_2149; element(t147129, double(i32((num(({ const Value t147127 = T4_67021; ({ const Value t147128[] = {Value(2.0)}; invoke(t147127, NM(126), SITE(99275), t147128, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t147125, NM(161), SITE(99276), t147126, uint32_t(1)); }); });
if (less(({ const Value t147130 = T4_67021; ({ const Value t147131[] = {Value(3.0)}; invoke(t147130, NM(126), SITE(99277), t147131, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147132[] = {K_67019, P14_67022, Value(0.0), Value(3.6), Value(2.15), cl_67024}; call(G.shade4_2168, undefined, t147132, uint32_t(6)); });
} else {
(void)({ const Value t147133[] = {K_67019, P14_67022, Value(0.2), cl_67024}; call(G.parasol_2169, undefined, t147133, uint32_t(4)); });
}
(void)({ const Value t147134[] = {K_67019, P14_67022, T4_67021, Value(0.0), Value(3.0), wood4_67023}; call(G.table6_2167, undefined, t147134, uint32_t(6)); });
(void)({ const Value t147135[] = {T4_67021, P14_67022, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2171, undefined, t147135, uint32_t(6)); });
{ double e_67025 = 0.0;
for (; (e_67025 < 3.0); (e_67025 = (e_67025 + 1.0))) {
{
(void)({ const Value t147137 = P14_67022; ({ const Value t147138[] = {Value(((-1.4) + (e_67025 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t147139 = T4_67021; ({ const Value t147140[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t147139, NM(161), SITE(99278), t147140, uint32_t(1)); }); })}; invoke(t147137, NM(82), SITE(99279), t147138, uint32_t(5)); }); });
(void)({ const Value t147141[] = {T4_67021, P14_67022, Value(((-1.38) + (e_67025 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2171, undefined, t147141, uint32_t(7)); });
}
} }
(void)({ Value t147142 = add(get(q2_67020, NM(77), SITE(99280)), Value(0.5)); Value t147143 = add(get(q2_67020, NM(108), SITE(99281)), Value(0.6)); Value t147144 = get(q2_67020, NM(110), SITE(99282)); f2610(K_67019, t147142, t147143, t147144, made(SHAPE(551), {((Jmod(num(get(K_67019, NM(123), SITE(99283))), 9.0) < 2.0) ? TX(959) : TX(61))})); });
if (less(({ const Value t147145 = T4_67021; ({ const Value t147146[] = {Value(5.0)}; invoke(t147145, NM(126), SITE(99284), t147146, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147147 = K_67019; ({ const Value t147148[] = {Value((num(get(q2_67020, NM(77), SITE(99285))) - 2.6)), get(q2_67020, NM(108), SITE(99286)), ({ Obj* t147149 = object(2); copyInto(t147149, ({ const Value t147150 = K_67019; ({ const Value t147151[] = {add(get(q2_67020, NM(110), SITE(99287)), Value(4.0))}; invoke(t147150, NM(353), SITE(99288), t147151, uint32_t(1)); }); })); t147149->put(NM(114), Value(1.0)); Value{t147149}; })}; invoke(t147147, NM(125), SITE(99289), t147148, uint32_t(3)); }); });
}
}
if (less(({ const Value t147152 = T4_67021; ({ const Value t147153[] = {Value(6.0)}; invoke(t147152, NM(126), SITE(99290), t147153, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147154[] = {K_67019, q2_67020, made(SHAPE(1734), {TX(1287), add(get(q2_67020, NM(77), SITE(99291)), Value(6.4)), Value(5.0), TX(7957)})}; call(G.van_2172, undefined, t147154, uint32_t(3)); });
}
return undefined;
}
// function 72746
Value w11130(const Call& c) { (void)c;   const Value K_68117 = c.fn->held_()[0]; const Value z_68120 = c.fn->held_()[1];  Value X_68124 = c[0]; 
return ({ const Value t150630 = get(K_68117, NM(78), SITE(101567)); ({ const Value t150631[] = {X_68124, Value((num(z_68120) - 0.8))}; invoke(t150630, NM(53), SITE(101568), t150631, uint32_t(2)); }); });
}
// sheen 73095
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_68369 = c[0]; 
const Value t151055 = K_68369; needObject(t151055); Value c2_68370 = get(t151055, NM(128), SITE(101750)); Value L3_68371 = get(t151055, NM(171), SITE(101751)); Value css12_68372 = get(t151055, NM(233), SITE(101752)); Value mixc16_68373 = get(t151055, NM(234), SITE(101753));
if (truthy(get(K_68369, NM(3017), SITE(101754)))) {
return get(K_68369, NM(3017), SITE(101755));
}
double w_68374 = ({ Value t151056 = get(K_68369, NM(300), SITE(101756)); (num(t151056) - num(get(get(K_68369, NM(82), SITE(101757)), NM(7), SITE(101758)))); }); Value o_68375 = (less(get(get(get(K_68369, NM(321), SITE(101767)), NM(262), SITE(101768)), NM(324), SITE(101769)), Value((-0.03)), 1) ? get(get(K_68369, NM(321), SITE(101759)), NM(262), SITE(101760)) : ((less(get(get(get(K_68369, NM(321), SITE(101763)), NM(325), SITE(101764)), NM(324), SITE(101765)), Value(0.0), 1) && less(get(L3_68371, NM(326), SITE(101766)), Value(0.4), 1)) ? get(get(K_68369, NM(321), SITE(101761)), NM(325), SITE(101762)) : null)); Value base10_68376 = ({ const Value t151057[] = {({ const Value t151058[] = {get(L3_68371, NM(274), SITE(101770)), get(L3_68371, NM(13), SITE(101771)), Value(0.3)}; call(mixc16_68373, undefined, t151058, uint32_t(3)); }), ({ const Value t151059 = L3_68371; ({ const Value t151060[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t151059, NM(267), SITE(101772), t151060, uint32_t(1)); }); }), Value(0.16)}; call(mixc16_68373, undefined, t151057, uint32_t(3)); });
double d_68377 = (truthy(o_68375) ? ({ Value t151063 = get(o_68375, NM(327), SITE(101773)); (num(t151063) - (num(({ const Value t151061 = get(K_68369, NM(119), SITE(101774)); ({ const Value t151062[] = {get(K_68369, NM(77), SITE(101775))}; invoke(t151061, NM(411), SITE(101776), t151062, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_68377 = ({ double t151066 = d_68377; (t151066 - ({ double t151065 = G.TAU39_2227; (t151065 * Jround(({ double t151064 = d_68377; (t151064 / G.TAU39_2227); }))); })); }));
if ((std::fabs(d_68377) > 1.2)) {
return ({ const Value t151068 = ({ const Value t151067[] = {base10_68376}; call(css12_68372, undefined, t151067, uint32_t(1)); }); set(K_68369, NM(3017), t151068, SITE(101777)); t151068; });
}
Value x_68378 = ({ Value t151071 = add(get(get(K_68369, NM(82), SITE(101778)), NM(7), SITE(101779)), Value((w_68374 / 2.0))); add(t151071, Value(({ Value t151070 = get(K_68369, NM(181), SITE(101780)); (num(t151070) * std::tan(num(({ const Value t151069[] = {Value(d_68377), Value((-1.2)), Value(1.2)}; call(G.clamp4_220, undefined, t151069, uint32_t(3)); })))); }))); }); Value g_68379 = ({ const Value t151072 = c2_68370; ({ const Value t151073[] = {Value((num(x_68378) - 170.0)), Value(0.0), add(x_68378, Value(170.0)), Value(0.0)}; invoke(t151072, NM(265), SITE(101781), t151073, uint32_t(4)); }); }); double a2_68380 = ({ double t151074 = (1.0 - (0.9 * num(get(get(K_68369, NM(120), SITE(101782)), NM(186), SITE(101783))))); (t151074 * (equal(o_68375, get(get(K_68369, NM(321), SITE(101786)), NM(262), SITE(101787))) ? (0.3 + (0.6 * num(get(L3_68371, NM(1316), SITE(101784))))) : (0.4 * num(get(o_68375, NM(204), SITE(101785)))))); }); Value hot3_68381 = (equal(o_68375, get(get(K_68369, NM(321), SITE(101790)), NM(262), SITE(101791))) ? ({ const Value t151075[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_68371, NM(314), SITE(101788)), get(L3_68371, NM(1316), SITE(101789))}; call(mixc16_68373, undefined, t151075, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t151076 = g_68379; ({ const Value t151077[] = {Value(0.0), ({ const Value t151078[] = {base10_68376}; call(css12_68372, undefined, t151078, uint32_t(1)); })}; invoke(t151076, NM(43), SITE(101792), t151077, uint32_t(2)); }); });
(void)({ const Value t151079 = g_68379; ({ const Value t151080[] = {Value(0.36), ({ const Value t151081[] = {({ const Value t151082[] = {base10_68376, hot3_68381, Value((a2_68380 * 0.3))}; call(mixc16_68373, undefined, t151082, uint32_t(3)); })}; call(css12_68372, undefined, t151081, uint32_t(1)); })}; invoke(t151079, NM(43), SITE(101793), t151080, uint32_t(2)); }); });
(void)({ const Value t151083 = g_68379; ({ const Value t151084[] = {Value(0.5), ({ const Value t151085[] = {({ const Value t151086[] = {base10_68376, hot3_68381, Value(a2_68380)}; call(mixc16_68373, undefined, t151086, uint32_t(3)); })}; call(css12_68372, undefined, t151085, uint32_t(1)); })}; invoke(t151083, NM(43), SITE(101794), t151084, uint32_t(2)); }); });
(void)({ const Value t151087 = g_68379; ({ const Value t151088[] = {Value(0.64), ({ const Value t151089[] = {({ const Value t151090[] = {base10_68376, hot3_68381, Value((a2_68380 * 0.3))}; call(mixc16_68373, undefined, t151090, uint32_t(3)); })}; call(css12_68372, undefined, t151089, uint32_t(1)); })}; invoke(t151087, NM(43), SITE(101795), t151088, uint32_t(2)); }); });
(void)({ const Value t151091 = g_68379; ({ const Value t151092[] = {Value(1.0), ({ const Value t151093[] = {base10_68376}; call(css12_68372, undefined, t151093, uint32_t(1)); })}; invoke(t151091, NM(43), SITE(101796), t151092, uint32_t(2)); }); });
return ({ const Value t151094 = g_68379; set(K_68369, NM(3017), t151094, SITE(101797)); t151094; });
}
// underlorry 74647
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_69069 = c[0]; Value q2_69070 = c[1]; Value T4_69071 = c[2]; 
const Value t153205 = T4_69071; needObject(t153205); Value r_69072 = get(t153205, NM(126), SITE(103175)); Value m3_69073 = get(t153205, NM(235), SITE(103176)); Value P14_69074 = ({ const Value t153206[] = {K_69069, get(T4_69071, NM(7), SITE(103177)), get(T4_69071, NM(8), SITE(103178)), m3_69073, get(T4_69071, NM(239), SITE(103179))}; call(G.pen5_2238, undefined, t153206, uint32_t(5)); }); Value f3_69075 = get(T4_69071, NM(161), SITE(103180)); Value H6_69076 = (less(get(q2_69070, NM(108), SITE(103183)), Value(52.0), 0) ? get(get(K_69069, NM(119), SITE(103181)), NM(40), SITE(103182)) : Value(function(w11258, "", 1, {K_69069, q2_69070}, 2)));
(void)({ const Value t153207 = K_69069; ({ const Value t153208[] = {made(SHAPE(1768), {TX(1997), get(q2_69070, NM(110), SITE(103184)), get(q2_69070, NM(77), SITE(103185)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153209 = listed({TX(8032), TX(8043), TX(8044), TX(8045)}); element(t153209, double(i32(num(get(q2_69070, NM(110), SITE(103186)))) & i32(3.0))); }), TX(8046), Value(0.0), Value(1.0), Value(true)}), get(q2_69070, NM(108), SITE(103187)), H6_69076}; invoke(t153207, NM(1473), SITE(103188), t153208, uint32_t(3)); }); });
double sw_69077 = (0.05 * std::sin((num(get(K_69069, NM(123), SITE(103189))) * 0.8)));
(void)({ const Value t153210 = P14_69074; ({ const Value t153211[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69077)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69077)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153212[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69075, undefined, t153212, uint32_t(1)); })}; invoke(t153210, NM(481), SITE(103190), t153211, uint32_t(2)); }); });
(void)({ const Value t153213 = P14_69074; ({ const Value t153214[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69077), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153215[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69075, undefined, t153215, uint32_t(1)); })}; invoke(t153213, NM(481), SITE(103191), t153214, uint32_t(3)); }); });
(void)({ const Value t153216 = P14_69074; ({ const Value t153217[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153218[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69075, undefined, t153218, uint32_t(1)); })}; invoke(t153216, NM(231), SITE(103192), t153217, uint32_t(4)); }); });
(void)({ const Value t153219 = P14_69074; ({ const Value t153220[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153221[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69075, undefined, t153221, uint32_t(1)); })}; invoke(t153219, NM(245), SITE(103193), t153220, uint32_t(2)); }); });
if (less(({ const Value t153222[] = {Value(1.0)}; call(r_69072, undefined, t153222, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153223 = K_69069; ({ const Value t153224[] = {Value((num(get(q2_69070, NM(77), SITE(103194))) - 5.6)), get(q2_69070, NM(108), SITE(103195)), ({ Obj* t153225 = object(3); copyInto(t153225, ({ const Value t153226 = K_69069; ({ const Value t153227[] = {get(q2_69070, NM(110), SITE(103196))}; invoke(t153226, NM(353), SITE(103197), t153227, uint32_t(1)); }); })); t153225->put(NM(113), TX(866)); t153225->put(NM(538), TX(1044)); Value{t153225}; })}; invoke(t153223, NM(125), SITE(103198), t153224, uint32_t(3)); }); });
}
return undefined;
}
// dawnballoons 76516
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_69876 = c[0]; Value i_69877 = c[1]; Value T4_69878 = c[2]; 
double t_69879 = Jmod((Jmod(num(get(get(K_69876, NM(121), SITE(104650)), NM(122), SITE(104651))), 24.0) + 24.0), 24.0); double up6_69880 = ({ double t155520 = ({ Value t155517 = ({ const Value t155515[] = {Value(t_69879), Value(5.2), Value(6.0)}; call(G.ease_223, undefined, t155515, uint32_t(3)); }); (num(t155517) * (1.0 - num(({ const Value t155516[] = {Value(t_69879), Value(8.2), Value(9.0)}; call(G.ease_223, undefined, t155516, uint32_t(3)); })))); }); (t155520 * (1.0 - num(({ const Value t155518[] = {({ Value t155519 = get(get(K_69876, NM(120), SITE(104652)), NM(103), SITE(104653)); add(t155519, Value((num(get(get(K_69876, NM(120), SITE(104654)), NM(319), SITE(104655))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_223, undefined, t155518, uint32_t(3)); })))); }); const Value t155521 = K_69876; needObject(t155521); Value c2_69881 = get(t155521, NM(128), SITE(104656)); Value L3_69882 = get(t155521, NM(171), SITE(104657)); Value css12_69883 = get(t155521, NM(233), SITE(104658)); Value mixc16_69884 = get(t155521, NM(234), SITE(104659));
if ((up6_69880 < 0.02)) {
return undefined;
}
{ Box* j_69885 = box(Value(0.0));
for (bool t155522 = false;; t155522 = true) { if (t155522) { j_69885 = box(j_69885->v); (j_69885->v = Value((num(j_69885->v) + 1.0)));
 } if (!less(j_69885->v, Value(9.0), 0)) break;
{
double z_69887 = (700.0 + (1500.0 * num(f11366(1.0, i_69877, j_69885)))); double m3_69888 = ({ Value t155523 = get(K_69876, NM(181), SITE(104660)); (num(t155523) / num(add(Value(z_69887), get(K_69876, NM(285), SITE(104661))))); }); double h4_69889 = ({ double t155527 = ({ double t155525 = (40.0 + (260.0 * num(f11366(2.0, i_69877, j_69885)))); (t155525 * num(({ const Value t155524[] = {Value(t_69879), Value(5.2), Value(6.8)}; call(G.ease_223, undefined, t155524, uint32_t(3)); }))); }); (t155527 + (8.0 * std::sin(num(({ double t155526 = (num(get(K_69876, NM(123), SITE(104662))) * 0.05); add(Value(t155526), j_69885->v); }))))); }); Value X_69890 = add(({ Value t155528 = get(i_69877, NM(77), SITE(104663)); add(t155528, Value(((num(f11366(3.0, i_69877, j_69885)) - 0.5) * 1100.0))); }), Value(((t_69879 - 6.0) * 160.0))); Value x_69891 = ({ const Value t155529 = K_69876; ({ const Value t155530[] = {X_69890, Value(z_69887)}; invoke(t155529, NM(296), SITE(104664), t155530, uint32_t(2)); }); }); Value y_69892 = ({ const Value t155531 = K_69876; ({ const Value t155532[] = {add(({ const Value t155533 = get(K_69876, NM(119), SITE(104665)); ({ const Value t155534[] = {get(i_69877, NM(77), SITE(104666))}; invoke(t155533, NM(40), SITE(104667), t155534, uint32_t(1)); }); }), Value(h4_69889)), Value(z_69887)}; invoke(t155531, NM(297), SITE(104668), t155532, uint32_t(2)); }); }); double R3_69893 = (11.0 * m3_69888); Value q2_69894 = ({ Value t155535 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155535, double(i32((num(f11366(4.0, i_69877, j_69885)) * 4.0)) | i32(0.0))); }); double burn2_69895 = Jpow(Jmax(0.0, std::sin(({ double t155536 = (num(get(K_69876, NM(123), SITE(104669))) * 0.7); (t155536 + (num(j_69885->v) * 2.0)); }))), 8.0);
if ((less(x_69891, Value((num(get(get(K_69876, NM(82), SITE(104670)), NM(7), SITE(104671))) - (R3_69893 * 2.0))), 0) || less(x_69891, add(get(K_69876, NM(300), SITE(104672)), Value((R3_69893 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155537 = c2_69881; invoke(t155537, NM(31), SITE(104673), nullptr, uint32_t(0)); });
(void)({ const Value t155538 = c2_69881; const Value t155540 = get(t155538, NM(45), SITE(104674)); const double t155541 = (num(t155540) * up6_69880); set(t155538, NM(45), Value(t155541), SITE(104675)); t155541; });
Value col_69896 = ({ const Value t155542[] = {({ const Value t155543[] = {({ const Value t155544 = L3_69882; ({ const Value t155545[] = {q2_69894}; invoke(t155544, NM(267), SITE(104676), t155545, uint32_t(1)); }); }), get(L3_69882, NM(274), SITE(104677)), Value((0.2 + (z_69887 / 8000.0)))}; call(mixc16_69884, undefined, t155543, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69895) * num(get(L3_69882, NM(203), SITE(104678)))))}; call(mixc16_69884, undefined, t155542, uint32_t(3)); });
(void)({ const Value t155546 = c2_69881; invoke(t155546, NM(159), SITE(104679), nullptr, uint32_t(0)); });
(void)({ const Value t155547 = c2_69881; ({ const Value t155548[] = {Value((num(x_69891) - (R3_69893 * 0.22))), y_69892}; invoke(t155547, NM(166), SITE(104680), t155548, uint32_t(2)); }); });
(void)({ const Value t155549 = c2_69881; ({ const Value t155550[] = {Value((num(x_69891) - (R3_69893 * 0.5))), Value((num(y_69892) - (R3_69893 * 0.6))), Value((num(x_69891) - R3_69893)), Value((num(y_69892) - (R3_69893 * 1.0))), Value((num(x_69891) - R3_69893)), Value((num(y_69892) - (R3_69893 * 1.5)))}; invoke(t155549, NM(213), SITE(104681), t155550, uint32_t(6)); }); });
(void)({ const Value t155551 = c2_69881; ({ const Value t155552[] = {x_69891, Value((num(y_69892) - (R3_69893 * 1.5))), Value(R3_69893), Value(M_PI), Value(0.0)}; invoke(t155551, NM(175), SITE(104682), t155552, uint32_t(5)); }); });
(void)({ const Value t155553 = c2_69881; ({ const Value t155554[] = {add(x_69891, Value(R3_69893)), Value((num(y_69892) - R3_69893)), add(x_69891, Value((R3_69893 * 0.5))), Value((num(y_69892) - (R3_69893 * 0.6))), add(x_69891, Value((R3_69893 * 0.22))), y_69892}; invoke(t155553, NM(213), SITE(104683), t155554, uint32_t(6)); }); });
(void)({ const Value t155555 = c2_69881; invoke(t155555, NM(164), SITE(104684), nullptr, uint32_t(0)); });
(void)({ const Value t155557 = ({ const Value t155556[] = {col_69896}; call(css12_69883, undefined, t155556, uint32_t(1)); }); set(c2_69881, NM(25), t155557, SITE(104685)); t155557; });
(void)({ const Value t155558 = c2_69881; invoke(t155558, NM(161), SITE(104686), nullptr, uint32_t(0)); });
(void)({ const Value t155560 = ({ const Value t155559[] = {get(K_69876, NM(48), SITE(104687)), Value(0.4)}; call(css12_69883, undefined, t155559, uint32_t(2)); }); set(c2_69881, NM(158), t155560, SITE(104688)); t155560; });
(void)({ const double t155561 = 0.7; set(c2_69881, NM(162), Value(t155561), SITE(104689)); t155561; });
(void)({ const Value t155562 = c2_69881; invoke(t155562, NM(163), SITE(104690), nullptr, uint32_t(0)); });
if ((R3_69893 > 5.0)) {
{
(void)({ const Value t155563 = c2_69881; invoke(t155563, NM(159), SITE(104691), nullptr, uint32_t(0)); });
for (Walk t155564(listed({Value((-0.45)), Value(0.45)})); t155564.next();) { Value e_69898 = t155564.now();
{
(void)({ const Value t155565 = c2_69881; ({ const Value t155566[] = {add(x_69891, Value(((num(e_69898) * R3_69893) * 0.3))), y_69892}; invoke(t155565, NM(166), SITE(104692), t155566, uint32_t(2)); }); });
(void)({ const Value t155567 = c2_69881; ({ const Value t155568[] = {add(x_69891, Value(((num(e_69898) * R3_69893) * 1.5))), Value((num(y_69892) - (R3_69893 * 1.3))), x_69891, Value((num(y_69892) - (R3_69893 * 2.5)))}; invoke(t155567, NM(212), SITE(104693), t155568, uint32_t(4)); }); });
}
}
(void)({ const Value t155569 = c2_69881; invoke(t155569, NM(163), SITE(104694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155574 = ({ const Value t155570[] = {({ const Value t155571[] = {({ const Value t155572 = L3_69882; ({ const Value t155573[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155572, NM(267), SITE(104695), t155573, uint32_t(1)); }); }), get(L3_69882, NM(274), SITE(104696)), Value(0.2)}; call(mixc16_69884, undefined, t155571, uint32_t(3)); })}; call(css12_69883, undefined, t155570, uint32_t(1)); }); set(c2_69881, NM(25), t155574, SITE(104697)); t155574; });
(void)({ const Value t155575 = c2_69881; ({ const Value t155576[] = {Value((num(x_69891) - (R3_69893 * 0.16))), add(y_69892, Value((R3_69893 * 0.32))), Value((R3_69893 * 0.32)), Value((R3_69893 * 0.24))}; invoke(t155575, NM(44), SITE(104698), t155576, uint32_t(4)); }); });
if (((burn2_69895 > 0.1) && less(get(L3_69882, NM(203), SITE(104699)), Value(0.1), 1))) {
(void)({ const Value t155577[] = {K_69876, x_69891, Value((num(y_69892) - (R3_69893 * 0.1))), Value((R3_69893 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69895))}; call(G.glow2_2239, undefined, t155577, uint32_t(6)); });
}
(void)({ const Value t155578 = c2_69881; invoke(t155578, NM(38), SITE(104700), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76662
Value w11380(const Call& c) { (void)c;   Box* a2_69995 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_69997 = num(c.fn->held_()[1]); const double up6_69998 = num(c.fn->held_()[2]);  Value __70002 = c[0]; Value e_70003 = c[1]; 
return listed({listed({({ Value t155876 = add(a2_69995->v, Value(0.3)); add(t155876, Value(((num(e_70003) * (w_69997 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t155877 = add(a2_69995->v, Value(0.3)); add(t155877, Value(((num(e_70003) * (w_69997 - 0.6)) / 5.0))); }), Value(up6_69998)})});
}
// function 77191
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70352 = c[0]; 
return ({ const Value t156862[] = {add(s2_70352, Value(40.0))}; call(G.palm3_2254, undefined, t156862, uint32_t(1)); });
}
// claymosque 78075
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_70760 = c[0]; Value i_70761 = c[1]; Value T4_70762 = c[2]; 
const Value t157966 = T4_70762; needObject(t157966); Value r_70763 = get(t157966, NM(126), SITE(106086)); Value P14_70764 = ({ const Value t157967[] = {K_70760, T4_70762, Value(1.0), Value(2.0)}; call(G.P02_2347, undefined, t157967, uint32_t(4)); }); Value q2_70765 = element(G.MUD_2364, 3.0); Value col_70766 = ({ const Value t157968 = T4_70762; ({ const Value t157969[] = {q2_70765}; invoke(t157968, NM(240), SITE(106087), t157969, uint32_t(1)); }); }); Value wood4_70767 = ({ const Value t157970 = T4_70762; ({ const Value t157971[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t157970, NM(240), SITE(106088), t157971, uint32_t(1)); }); }); Value l_70768 = Value(array());
(void)({ const Value t157972 = P14_70764; ({ const Value t157973[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t157974 = T4_70762; ({ const Value t157975[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t157974, NM(240), SITE(106089), t157975, uint32_t(1)); }); })}; invoke(t157972, NM(245), SITE(106090), t157973, uint32_t(2)); }); });
double w_70769 = 22.0;
(void)({ const Value t157976 = P14_70764; ({ const Value t157977[] = {Value((-w_70769)), Value(2.2), Value((2.0 * w_70769)), Value(8.0), col_70766}; invoke(t157976, NM(82), SITE(106091), t157977, uint32_t(5)); }); });
{ double e_70770 = 0.0;
for (; (e_70770 < 14.0); (e_70770 = (e_70770 + 1.0))) {
{
double a2_70771 = (((-w_70769) + 0.6) + (e_70770 * 3.3));
(void)({ const Value t157979 = P14_70764; ({ const Value t157980[] = {listed({listed({Value((a2_70771 - 0.7)), Value(2.2)}), listed({Value((a2_70771 - 0.5)), Value(9.0)}), listed({Value((a2_70771 - 0.5)), Value(11.6), Value(a2_70771), Value(12.2)}), listed({Value((a2_70771 + 0.5)), Value(11.6), Value((a2_70771 + 0.5)), Value(9.0)}), listed({Value((a2_70771 + 0.7)), Value(2.2)})}), col_70766}; invoke(t157979, NM(481), SITE(106092), t157980, uint32_t(2)); }); });
}
} }
for (Walk t157981(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t157981.next();) { const Value t157982 = listOf(t157981.now()); Value a2_70772 = element(t157982, 0.0); Value h4_70773 = element(t157982, 1.0); Value u_70774 = element(t157982, 2.0);
{
(void)({ const Value t157983 = P14_70764; ({ const Value t157984[] = {listed({listed({Value((num(a2_70772) - num(u_70774))), Value(2.2)}), listed({Value((num(a2_70772) - (num(u_70774) * 0.8))), Value((num(h4_70773) - 3.0))}), listed({Value((num(a2_70772) - (num(u_70774) * 0.7))), Value((num(h4_70773) - 1.4)), Value((num(a2_70772) - 0.3)), h4_70773}), listed({add(a2_70772, Value(0.3)), h4_70773}), listed({add(a2_70772, Value((num(u_70774) * 0.7))), Value((num(h4_70773) - 1.4)), add(a2_70772, Value((num(u_70774) * 0.8))), Value((num(h4_70773) - 3.0))}), listed({add(a2_70772, u_70774), Value(2.2)})}), col_70766}; invoke(t157983, NM(481), SITE(106093), t157984, uint32_t(2)); }); });
(void)({ const Value t157985 = P14_70764; ({ const Value t157986[] = {listed({listed({listed({a2_70772, h4_70773}), listed({a2_70772, add(h4_70773, Value(1.0))})})}), wood4_70767, Value(1.2)}; invoke(t157985, NM(246), SITE(106094), t157986, uint32_t(3)); }); });
(void)({ const Value t157987 = P14_70764; ({ const Value t157988[] = {a2_70772, add(h4_70773, Value(1.2)), Value(0.28), ({ const Value t157989 = T4_70762; ({ const Value t157990[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t157989, NM(240), SITE(106095), t157990, uint32_t(1)); }); })}; invoke(t157987, NM(231), SITE(106096), t157988, uint32_t(4)); }); });
{ double y_70775 = 0.0;
for (; (y_70775 < 4.0); (y_70775 = (y_70775 + 1.0))) {
for (Walk t157992(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t157992.next();) { Value d_70776 = t157992.now();
(void)({ const Value t157993 = l_70768; ({ const Value t157994[] = {listed({listed({Value((num(add(a2_70772, Value((num(d_70776) * num(u_70774))))) - 0.1)), Value((5.0 + (y_70775 * 2.5)))}), listed({add(add(a2_70772, Value((num(d_70776) * num(u_70774)))), Value(0.75)), Value((5.1 + (y_70775 * 2.5)))})})}; invoke(t157993, NM(2), SITE(106097), t157994, uint32_t(1)); }); });
}
} }
(void)({ const Value t157995 = P14_70764; ({ const Value t157996[] = {Value((num(a2_70772) - 0.3)), Value((num(h4_70773) - 3.6)), Value(0.6), Value(0.9), ({ const Value t157997[] = {K_70760, Value(0.5)}; call(G.shade6_2349, undefined, t157997, uint32_t(2)); })}; invoke(t157995, NM(82), SITE(106098), t157996, uint32_t(5)); }); });
(void)({ const Value t157998 = P14_70764; ({ const Value t157999[] = {Value((num(a2_70772) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70767}; invoke(t157998, NM(82), SITE(106099), t157999, uint32_t(5)); }); });
}
}
{ double e_70777 = 0.0;
for (; (e_70777 < 11.0); (e_70777 = (e_70777 + 1.0))) {
if (!(Jmod(e_70777, 4.0) == 2.0)) {
(void)({ const Value t158001 = l_70768; ({ const Value t158002[] = {listed({listed({Value(((-19.0) + (e_70777 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70777 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70777 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70777 * 3.7))), Value(9.1)})})}; invoke(t158001, NM(2), SITE(106100), t158002, uint32_t(2)); }); });
}
} }
(void)({ const Value t158003 = P14_70764; ({ const Value t158004[] = {l_70768, wood4_70767, Value(Jmax(1.0, (0.2 * num(get(T4_70762, NM(235), SITE(106101))))))}; invoke(t158003, NM(246), SITE(106102), t158004, uint32_t(3)); }); });
(void)({ const Value t158005[] = {K_70760, P14_70764, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2351, undefined, t158005, uint32_t(4)); });
(void)({ const Value t158006[] = {K_70760, ({ const Value t158007[] = {K_70760, get(i_70761, NM(106), SITE(106103))}; call(G.day10_2141, undefined, t158007, uint32_t(2)); }), Value(function(w11482, "", 0, {K_70760, i_70761}, 2))}; call(G.show_2143, undefined, t158006, uint32_t(3)); });
if (less(get(get(K_70760, NM(171), SITE(106104)), NM(203), SITE(106105)), Value(0.01), 1)) {
(void)({ const Value t158008[] = {K_70760, P14_70764, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158008, uint32_t(6)); });
}
(void)({ r_70763; undefined; });
return undefined;
}
// green2 78633
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value d_71165 = c[0]; 
return (less(d_71165, Value(105.0), 0) ? Value(1.0) : (less(d_71165, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159189[] = {d_71165, Value(105.0), Value(170.0)}; call(G.ease_223, undefined, t159189, uint32_t(3)); })))) : ({ const Value t159190[] = {d_71165, Value(322.0), Value(362.0)}; call(G.ease_223, undefined, t159190, uint32_t(3)); })));
}
// sand2 78687
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71261 = c[0]; Value z_71262 = c[1]; Value base10_71263 = c[2]; Value k_71264 = c[3]; Value sd_71265 = c[4]; 
Value n3_71266 = ({ const Value t159295[] = {sd_71265, k_71264, X_71261, z_71262}; call(G.roll2_2390, undefined, t159295, uint32_t(4)); }); double off3_71267 = Jmax(0.0, (num(z_71262) - 45.0)); Value low9_71268 = add(add(base10_71263, Value(((num(({ const Value t159296[] = {Value(off3_71267), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t159296, uint32_t(3)); })) * 1.2) * num(n3_71266)))), Value((off3_71267 * 0.003)));
if (less(z_71262, Value(420.0), 0)) {
return low9_71268;
}
double w_71269 = ((num(z_71262) * 0.2) + 260.0); double a2_71270 = (1.0 - std::fabs(num(({ const Value t159297[] = {sd_71265, add(k_71264, Value(100.0)), Value((num(X_71261) / w_71269))}; call(G.noise_225, undefined, t159297, uint32_t(3)); })))); double b_71271 = (1.0 - std::fabs(num(({ const Value t159298[] = {sd_71265, add(k_71264, Value(120.0)), Value((num(X_71261) / (w_71269 * 0.42)))}; call(G.noise_225, undefined, t159298, uint32_t(3)); })))); Value on13_71272 = ({ const Value t159299[] = {({ const Value t159300[] = {sd_71265, add(k_71264, Value(160.0)), Value((num(X_71261) / 5200.0))}; call(G.noise_225, undefined, t159300, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_223, undefined, t159299, uint32_t(3)); }); double tall2_71273 = (less(z_71262, Value(700.0), 0) ? 26.0 : (less(z_71262, Value(1300.0), 0) ? 70.0 : (less(z_71262, Value(2600.0), 0) ? 130.0 : (less(z_71262, Value(5000.0), 0) ? 200.0 : (less(z_71262, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_71268, Value(({ double t159301 = ((tall2_71273 * num(on13_71272)) * ((0.1 + (0.66 * Jpow(a2_71270, 2.2))) + (((0.26 * b_71271) * b_71271) * a2_71270))); (t159301 * (less(z_71262, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// share3 81526
Value w11765(const Call& c) { (void)c;     Value K_71868 = c[0]; Value X_71869 = c[1]; Value k_71870 = c[2]; 
return ({ const Value t160512 = get(K_71868, NM(119), SITE(107553)); ({ const Value t160513[] = {X_71869, Value(function(w11766, "", 1, {k_71870}, 2))}; invoke(t160512, NM(302), SITE(107554), t160513, uint32_t(2)); }); });
}
// turn 81854
Value w11770(const Call& c) { (void)c;     Value t_71881 = c[0]; Value v_71882 = c[1]; Value half5_71883 = c[2]; 
double T4_71884 = ((2.0 * num(half5_71883)) / num(v_71882)); double q2_71885 = Jmod((Jmod((num(t_71881) / T4_71884), 2.0) + 2.0), 2.0);
return ((q2_71885 < 1.0) ? listed({Value((((q2_71885 * 2.0) - 1.0) * num(half5_71883))), Value(1.0)}) : listed({Value(((3.0 - (q2_71885 * 2.0)) * num(half5_71883))), Value((-1.0))}));
}
// rail_ 82537
double f11826(double x_72385) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72385 + 62.0) * 0.115))))) * (1.0 - ((x_72385 + 62.0) / 150.0))));
}
// function 82550
Value w11827(const Call& c) { (void)c;   const Value time_72373 = c.fn->held_()[0]; const double R3_72381 = num(c.fn->held_()[1]);  Value __72391 = c[0]; Value e_72392 = c[1]; 
double a2_72393 = ({ double t162332 = ((num(e_72392) / 8.0) * M_PI); (t162332 + (num(time_72373) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72381 * std::cos(a2_72393)))), Value((27.0 - (R3_72381 * std::sin(a2_72393))))}), listed({Value((50.0 + (R3_72381 * std::cos(a2_72393)))), Value((27.0 + (R3_72381 * std::sin(a2_72393))))})});
}
// pace3 85508
Value w12064(const Call& c) { Globals& G = *now_; (void)c;     Value K_73996 = c[0]; Value T4_73997 = c[1]; Value v_73998 = c[2]; Value far7_73999 = c[3]; Value t167154 = c[4]; if (t167154.undef()) t167154 = Value(3.0); Value n3_74000 = t167154; 
double u_74001 = (({ double t167161 = ({ double t167160 = ({ double t167159 = ({ double t167158 = (num(get(K_73996, NM(123), SITE(111425))) * num(v_73998)); (t167158 + ({ double t167157 = (num(far7_73999) * 2.0); (t167157 * num(({ const Value t167155 = T4_73997; ({ const Value t167156[] = {n3_74000}; invoke(t167155, NM(126), SITE(111426), t167156, uint32_t(1)); }); }))); })); }); Jmod(t167159, (num(far7_73999) * 2.0)); }); (t167160 + (num(far7_73999) * 2.0)); }); Jmod(t167161, (num(far7_73999) * 2.0)); }) - num(far7_73999));
return listed({Value(u_74001), ({ const Value t167162[] = {Value(std::fabs(u_74001)), far7_73999, Value((num(far7_73999) * 0.85))}; call(G.ease_223, undefined, t167162, uint32_t(3)); })});
}
// sail 87808
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74798 = c[0]; Value w_74799 = c[1]; Value h4_74800 = c[2]; Value sd_74801 = c[3]; 
double s2_74802 = (truthy(double(i32(num(sd_74801)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_74805 = Value(array()); double n3_74806 = 14.0;
{ double i_74810 = 0.0;
for (; (i_74810 <= n3_74806); (i_74810 = (i_74810 + 1.0))) {
(void)({ const Value t168777 = l_74805; ({ const Value t168778[] = {listed({Value((s2_74802 * f12274((i_74810 / n3_74806), w_74799))), Value(((num(h4_74800) * i_74810) / n3_74806))})}; invoke(t168777, NM(2), SITE(112441), t168778, uint32_t(1)); }); });
} }
{ double i_74811 = n3_74806;
for (; (i_74811 >= 0.0); (i_74811 = (i_74811 - 1.0))) {
(void)({ const Value t168780 = l_74805; ({ const Value t168781[] = {listed({Value((s2_74802 * f12275((i_74811 / n3_74806), w_74799))), Value(((num(h4_74800) * i_74811) / n3_74806))})}; invoke(t168780, NM(2), SITE(112442), t168781, uint32_t(1)); }); });
} }
(void)({ const Value t168782 = B12_74798; ({ const Value t168783[] = {l_74805, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t168782, NM(245), SITE(112443), t168783, uint32_t(2)); }); });
Value c2_74807 = get(B12_74798, NM(128), SITE(112444));
(void)({ const Value t168784 = c2_74807; invoke(t168784, NM(31), SITE(112445), nullptr, uint32_t(0)); });
(void)({ const Value t168785 = B12_74798; ({ const Value t168786[] = {l_74805}; invoke(t168785, NM(244), SITE(112446), t168786, uint32_t(1)); }); });
(void)({ const Value t168787 = c2_74807; invoke(t168787, NM(164), SITE(112447), nullptr, uint32_t(0)); });
(void)({ const Value t168788 = c2_74807; invoke(t168788, NM(290), SITE(112448), nullptr, uint32_t(0)); });
(void)({ const Value t168789 = B12_74798; ({ const Value t168790[] = {Value(((-num(w_74799)) / 2.0)), Value((num(w_74799) / 2.0)), Value(3.0), Value((num(h4_74800) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_74801, Value(0.56), (truthy(Jmod(num(sd_74801), 3.0)) ? G.WARM18_2680 : G.TEAL_2683)}; invoke(t168789, NM(1603), SITE(112449), t168790, uint32_t(11)); }); });
{ double y_74812 = (-num(w_74799));
for (; ({ double t168793 = y_74812; less(Value(t168793), add(h4_74800, w_74799), 0); }); (void)(y_74812 = ({ double t168791 = y_74812; (t168791 + (num(w_74799) * 0.62)); }))) {
{
(void)({ const Value t168794 = B12_74798; ({ const Value t168795[] = {listed({listed({Value(((-num(w_74799)) / 2.0)), Value(y_74812)}), listed({Value((num(w_74799) / 2.0)), Value(({ double t168796 = y_74812; (t168796 + (num(w_74799) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168794, NM(48), SITE(112450), t168795, uint32_t(4)); }); });
(void)({ const Value t168797 = B12_74798; ({ const Value t168798[] = {listed({listed({Value((num(w_74799) / 2.0)), Value(y_74812)}), listed({Value(((-num(w_74799)) / 2.0)), Value(({ double t168799 = y_74812; (t168799 + (num(w_74799) * 0.8)); }))})}), element(G.STONE3_2687, 2.0), Value(0.8), Value(0.9)}; invoke(t168797, NM(48), SITE(112451), t168798, uint32_t(4)); }); });
}
} }
(void)({ const Value t168800 = c2_74807; invoke(t168800, NM(38), SITE(112452), nullptr, uint32_t(0)); });
(void)({ const Value t168801 = B12_74798; ({ const Value t168802[] = {({ const Value t168803 = l_74805; ({ const Value t168804[] = {Value(0.0), Value((n3_74806 + 1.0))}; invoke(t168803, NM(211), SITE(112453), t168804, uint32_t(2)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168801, NM(48), SITE(112454), t168802, uint32_t(3)); }); });
(void)({ const Value t168805 = B12_74798; ({ const Value t168806[] = {({ const Value t168807 = l_74805; ({ const Value t168808[] = {Value((n3_74806 + 1.0))}; invoke(t168807, NM(211), SITE(112455), t168808, uint32_t(1)); }); }), element(G.STONE3_2687, 2.0), Value(1.1)}; invoke(t168805, NM(48), SITE(112456), t168806, uint32_t(3)); }); });
return undefined;
}
// dim 88039
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74980 = c[0]; Value q2_74981 = c[1]; Value t169115 = c[2]; if (t169115.undef()) t169115 = Value(0.6); Value k_74982 = t169115; 
return (truthy(get(B12_74980, NM(115), SITE(112576))) ? ({ const Value t169116[] = {({ const Value t169117 = q2_74981; ({ const Value t169118[] = {Value(function(w12302, "", 1, {k_74982}, 2))}; invoke(t169117, NM(16), SITE(112575), t169118, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169116, uint32_t(1)); }) : q2_74981);
}
// r 88078
Value f12310(Value i_75029, Value sd_75020) { Globals& G = *now_; 
return ({ const Value t169213[] = {sd_75020, Value(60.0), i_75029}; call(G.hash_224, undefined, t169213, uint32_t(3)); });
}
// function 88191
Value w12317(const Call& c) { (void)c;     Value v_75104 = c[0]; 
return Value((num(v_75104) * 0.3));
}
// sport 88213
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75109 = c[0]; Value w_75110 = c[1]; Value h4_75111 = c[2]; Value sd_75112 = c[3]; Value n3_75113 = c[4]; 
double t_75114 = Jmod((Jmod(num(n3_75113), 5.0) + 5.0), 5.0); double H6_75115 = Jmin(num(h4_75111), 10.0); Value st4_75116 = ({ Value t169391 = G.STONE3_2687; element(t169391, Jmod(num(sd_75112), 5.0)); }); double u_75117 = Jmod((Jmod(std::floor((num(n3_75113) / 5.0)), 3.0) + 3.0), 3.0); Value col_75118 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_75114 + (u_75117 * (truthy(t_75114) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t169392 = B12_75109; ({ const Value t169393[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_75115), st4_75116}; invoke(t169392, NM(82), SITE(112682), t169393, uint32_t(5)); }); });
(void)({ const Value t169394 = B12_75109; ({ const Value t169395[] = {listed({listed({Value((-7.2)), Value(H6_75115)}), listed({Value((-7.2)), Value((H6_75115 + 0.8))}), listed({Value(0.0), Value((H6_75115 + 2.0)), Value(7.2), Value((H6_75115 + 0.8))}), listed({Value(7.2), Value(H6_75115)})}), col_75118}; invoke(t169394, NM(245), SITE(112683), t169395, uint32_t(2)); }); });
(void)({ const Value t169396 = B12_75109; ({ const Value t169397[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_75115 - 2.2)), ({ const Value t169398 = B12_75109; ({ const Value t169399[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t169398, NM(101), SITE(112684), t169399, uint32_t(3)); }); }), Value(0.7)}; invoke(t169396, NM(82), SITE(112685), t169397, uint32_t(6)); }); });
Value F6_75119 = (truthy(get(B12_75109, NM(115), SITE(112686))) ? ({ const Value t169400[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2705, undefined, t169400, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_75114 == 0.0)) {
{
(void)({ const Value t169401 = B12_75109; ({ const Value t169402[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t169403[] = {B12_75109, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2706, undefined, t169403, uint32_t(3)); }), Value(0.4)}; invoke(t169401, NM(82), SITE(112687), t169402, uint32_t(6)); }); });
for (Walk t169404(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t169404.next();) { Value x_75124 = t169404.now();
{
(void)({ const Value t169405 = B12_75109; ({ const Value t169406[] = {x_75124, Value(2.0), Value(0.15), F6_75119}; invoke(t169405, NM(231), SITE(112688), t169406, uint32_t(4)); }); });
(void)({ const Value t169407 = B12_75109; ({ const Value t169408[] = {listed({listed({Value((num(x_75124) - 0.2)), Value(1.95)}), listed({Value((num(x_75124) - 0.7)), Value(2.3)})}), F6_75119, Value(0.1)}; invoke(t169407, NM(48), SITE(112689), t169408, uint32_t(3)); }); });
}
}
(void)({ const Value t169409 = B12_75109; ({ const Value t169410[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t169409, NM(48), SITE(112690), t169410, uint32_t(3)); }); });
(void)({ const Value t169411 = B12_75109; ({ const Value t169412[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2700}; invoke(t169411, NM(82), SITE(112691), t169412, uint32_t(5)); }); });
(void)f12319(Value(4.4), Value(4.75), 1.0, B12_75109, F6_75119);
}
} else {
if ((t_75114 == 1.0)) {
{
{ double i_75125 = 0.0;
for (; (i_75125 < 40.0); (i_75125 = (i_75125 + 1.0))) {
(void)({ const Value t169414 = B12_75109; ({ const Value t169415[] = {Value(((-6.2) + (12.4 * num(({ const Value t169416[] = {sd_75112, Value(i_75125)}; call(G.hash_224, undefined, t169416, uint32_t(2)); }))))), Value((1.0 + ((H6_75115 - 3.0) * num(({ const Value t169417[] = {sd_75112, Value(i_75125), Value(2.0)}; call(G.hash_224, undefined, t169417, uint32_t(3)); }))))), Value(0.12), ({ Value t169418 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t169418, double(i32(i_75125) & i32(3.0))); })}; invoke(t169414, NM(231), SITE(112692), t169415, uint32_t(4)); }); });
} }
for (Walk t169419(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t169419.next();) { const Value t169420 = listOf(t169419.now()); Value x_75126 = element(t169420, 0.0); Value y_75127 = element(t169420, 1.0);
{
(void)f12319(x_75126, y_75127, 1.0, B12_75109, F6_75119);
(void)({ const Value t169421 = B12_75109; ({ const Value t169422[] = {listed({listed({x_75126, add(y_75127, Value(1.2))}), listed({add(x_75126, Value(0.1)), Value((H6_75115 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t169421, NM(48), SITE(112693), t169422, uint32_t(3)); }); });
}
}
}
} else {
if ((t_75114 == 2.0)) {
{
for (Walk t169423(listed({Value((-5.6)), Value(4.0)})); t169423.next();) { Value x_75128 = t169423.now();
{
(void)({ const Value t169424 = B12_75109; ({ const Value t169425[] = {listed({listed({x_75128, Value(0.8)}), listed({x_75128, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t169424, NM(48), SITE(112694), t169425, uint32_t(3)); }); });
(void)({ const Value t169426 = B12_75109; ({ const Value t169427[] = {add(x_75128, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2700, Value(0.5)}; invoke(t169426, NM(82), SITE(112695), t169427, uint32_t(6)); }); });
}
}
(void)f12319(Value((-2.8)), Value(2.6), 1.0, B12_75109, F6_75119);
(void)f12319(Value((-0.4)), Value(0.8), MISSING, B12_75109, F6_75119);
(void)f12319(Value(2.0), Value(1.4), 1.0, B12_75109, F6_75119);
(void)({ const Value t169428 = B12_75109; ({ const Value t169429[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t169428, NM(231), SITE(112696), t169429, uint32_t(4)); }); });
}
} else {
if ((t_75114 == 3.0)) {
{
for (Walk t169430(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t169430.next();) { Value x_75129 = t169430.now();
{
(void)f12319(x_75129, Value(0.8), 1.0, B12_75109, F6_75119);
(void)({ const Value t169431 = B12_75109; ({ const Value t169432[] = {listed({listed({Value((num(x_75129) - 0.5)), Value(0.85)}), listed({add(x_75129, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t169431, NM(48), SITE(112697), t169432, uint32_t(3)); }); });
(void)({ const Value t169433 = B12_75109; ({ const Value t169434[] = {listed({listed({add(x_75129, Value(0.9)), Value(1.0)}), listed({add(x_75129, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t169433, NM(48), SITE(112698), t169434, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t169435 = B12_75109; ({ const Value t169436[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t169435, NM(48), SITE(112699), t169436, uint32_t(3)); }); });
for (Walk t169437(listed({Value((-3.0)), Value(3.2)})); t169437.next();) { Value x_75130 = t169437.now();
(void)f12319(x_75130, Value(0.8), 1.0, B12_75109, F6_75119);
}
(void)({ const Value t169438 = B12_75109; ({ const Value t169439[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t169438, NM(48), SITE(112700), t169439, uint32_t(3)); }); });
}
}
}
}
}
{ double x_75131 = (-6.6);
for (; (x_75131 < 6.8); (void)(x_75131 = (x_75131 + 2.2))) {
(void)({ const Value t169441 = B12_75109; ({ const Value t169442[] = {listed({listed({Value(x_75131), Value(0.8)}), listed({Value(x_75131), Value((H6_75115 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t169441, NM(48), SITE(112701), t169442, uint32_t(3)); }); });
} }
(void)({ const Value t169443 = B12_75109; ({ const Value t169444[] = {Value((-3.4)), Value((H6_75115 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B12_75109, NM(115), SITE(112703))) ? ({ const Value t169445[] = {({ const Value t169446 = col_75118; ({ const Value t169447[] = {Value(function(w12320, "", 1, {}, 2))}; invoke(t169446, NM(16), SITE(112702), t169447, uint32_t(1)); }); })}; call(G.css4_2705, undefined, t169445, uint32_t(1)); }) : col_75118), Value(0.4)}; invoke(t169443, NM(82), SITE(112704), t169444, uint32_t(6)); }); });
(void)({ const Value t169448 = B12_75109; ({ const Value t169449[] = {element(element(G.HALLS_2716, u_75117), t_75114), Value(0.0), Value((H6_75115 - 1.05)), Value(0.66), G.WHITE17_2700}; invoke(t169448, NM(37), SITE(112705), t169449, uint32_t(5)); }); });
(void)({ const Value t169450[] = {B12_75109, Value(5.3), Value(1.3), Value(2.3), col_75118}; call(G.door2_2708, undefined, t169450, uint32_t(5)); });
return undefined;
}
// football 88607
Value w12373(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75317 = c[0]; 
(void)({ const Value t169966 = E2_75317; ({ const Value t169967[] = {TX(8485), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t169966, NM(448), SITE(113007), t169967, uint32_t(5)); }); });
(void)({ Value t169971 = get(get(E2_75317, NM(986), SITE(113009)), NM(128), SITE(113010)); ({ const Value t169970 = ({ const Value t169968 = E2_75317; ({ const Value t169969[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t169968, NM(173), SITE(113008), t169969, uint32_t(1)); }); }); set(t169971, NM(158), t169970, SITE(113011)); t169970; }); });
if (less(get(E2_75317, NM(921), SITE(113012)), Value(0.25), 0)) {
return undefined;
}
double t_75318 = (num(get(E2_75317, NM(122), SITE(113013))) * 0.5); double bx2_75319 = ((6.0 * std::sin((t_75318 * 0.9))) + (1.5 * std::sin((t_75318 * 2.3)))); Value b_75320 = ({ const Value t169972[] = {get(E2_75317, NM(122), SITE(113014)), Value(1.7)}; call(G.flight2_2722, undefined, t169972, uint32_t(2)); });
{ double k_75321 = 0.0;
for (; (k_75321 < 7.0); (k_75321 = (k_75321 + 1.0))) {
{
double T4_75322 = ((t_75318 - 0.25) - (0.13 * k_75321)); Value x_75323 = ((k_75321 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75318)))) : ({ const Value t169974[] = {Value(({ double t169975 = (((6.0 * std::sin((T4_75322 * 0.9))) + (1.5 * std::sin((T4_75322 * 2.3)))) * (0.6 + (0.1 * k_75321))); (t169975 + ((k_75321 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_220, undefined, t169974, uint32_t(3)); })); double v_75324 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75322 * 0.9))) + (1.7 * std::cos((T4_75322 * 2.3)))); bool go4_75325 = ((std::fabs(v_75324) > 0.5) && (k_75321 < 6.0));
(void)({ const Value t169976 = E2_75317; ({ const Value t169977[] = {Value((1.0 + k_75321)), x_75323, made(SHAPE(1850), {Value(go4_75325), (go4_75325 ? Value(({ double t169978 = (num(get(E2_75317, NM(122), SITE(113015))) * 5.0); (t169978 + k_75321); })) : ({ 0.0; undefined; })), (go4_75325 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75321 == 6.0) ? (-1.0) : ((v_75324 > 0.0) ? 1.0 : (-1.0)))), ((k_75321 == 6.0) ? TX(8486) : (truthy(double(i32(k_75321) & i32(1.0))) ? TX(6533) : TX(2131))), (truthy(double(i32(k_75321) & i32(1.0))) ? TX(2130) : TX(7834)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75321, 3.0) - 1.0) * 1.0))}; invoke(t169976, NM(907), SITE(113016), t169977, uint32_t(5)); }); });
}
} }
(void)({ const Value t169979[] = {E2_75317, Value(bx2_75319), Value((0.12 + (num(get(b_75320, NM(182), SITE(113017))) * 0.5))), G.WHITE17_2700, Value(0.12)}; call(G.ball3_2725, undefined, t169979, uint32_t(5)); });
return undefined;
}
// haze 88993
Value w12419(const Call& c) { (void)c;     Value K_75462 = c[0]; Value col_75463 = c[1]; Value a2_75464 = c[2]; 
if (truthy(get(K_75462, NM(1592), SITE(113205)))) {
return undefined;
}
(void)({ Value t170229 = get(K_75462, NM(128), SITE(113207)); ({ const Value t170228 = ({ const Value t170226 = K_75462; ({ const Value t170227[] = {col_75463, a2_75464}; invoke(t170226, NM(233), SITE(113206), t170227, uint32_t(2)); }); }); set(t170229, NM(25), t170228, SITE(113208)); t170228; }); });
(void)({ const Value t170230 = get(K_75462, NM(128), SITE(113209)); ({ const Value t170231[] = {get(get(K_75462, NM(82), SITE(113210)), NM(7), SITE(113211)), get(get(K_75462, NM(82), SITE(113212)), NM(8), SITE(113213)), Value(({ Value t170232 = get(K_75462, NM(300), SITE(113214)); (num(t170232) - num(get(get(K_75462, NM(82), SITE(113215)), NM(7), SITE(113216)))); })), Value(({ Value t170233 = get(K_75462, NM(294), SITE(113217)); (num(t170233) - num(get(get(K_75462, NM(82), SITE(113218)), NM(8), SITE(113219)))); }))}; invoke(t170230, NM(44), SITE(113220), t170231, uint32_t(4)); }); });
return undefined;
}
// css 89612
Value w12441(const Call& c) { (void)c;     Value q2_75532 = c[0]; Value t170370 = c[1]; if (t170370.undef()) t170370 = Value(1.0); Value a2_75533 = t170370; 
return glue({TX(85), Value(double(i32(num(element(q2_75532, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75532, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75532, 2.0))) | i32(0.0))), TX(1), a2_75533, TX(21)});
}
// function 91023
Value w12481(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75620 = c.fn->held_()[0];  Value q2_75621 = c[0]; 
return ({ const Value t170510[] = {K_75620, Value((num(get(q2_75621, NM(95), SITE(113419))) - 3.0)), add(get(q2_75621, NM(96), SITE(113420)), Value(3.0))}; call(G.spanIn_2816, undefined, t170510, uint32_t(3)); });
}
// lonesuit 92069
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K_76006 = c[0]; Value q2_76007 = c[1]; 
(void)({ const Value t171580[] = {K_76006, get(q2_76007, NM(77), SITE(114023)), get(q2_76007, NM(108), SITE(114024)), made(SHAPE(1877), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_2906, 1.0)})}; call(G.who_2907, undefined, t171580, uint32_t(4)); });
return undefined;
}
// glass 92333
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76100 = c[0]; Value i_76101 = c[1]; Value B12_76102 = c[2]; Value T4_76103 = c[3]; Value P14_76104 = c[4]; Value mat5_76105 = c[5]; 
const Value t171930 = K_76100; needObject(t171930); Value L3_76106 = get(t171930, NM(171), SITE(114201)); Value c2_76107 = get(t171930, NM(128), SITE(114202)); Value sd_76108 = ({ const Value t171931 = get(i_76101, NM(106), SITE(114203)); truthy(t171931) ? t171931 : Value(1.0); }); Value WOOD7_76109 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t171932(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t171934[] = {sd_76108, Value(1.0)}; call(G.hash_224, undefined, t171934, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t171935[] = {sd_76108, Value(2.0)}; call(G.hash_224, undefined, t171935, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t171932.next();) { const Value t171933 = listOf(t171932.now()); Value x_76110 = element(t171933, 0.0); Value h4_76111 = element(t171933, 1.0); Value r_76112 = element(t171933, 2.0);
{
(void)({ const Value t171936 = P14_76104; ({ const Value t171937[] = {listed({listed({listed({x_76110, Value(4.8)}), listed({add(x_76110, Value(0.1)), Value((num(h4_76111) - num(r_76112)))})}), listed({listed({x_76110, Value(6.0)}), listed({Value((num(x_76110) - (num(r_76112) * 0.5))), Value((num(h4_76111) - (num(r_76112) * 0.7)))})}), listed({listed({x_76110, Value(6.3)}), listed({add(x_76110, Value((num(r_76112) * 0.5))), Value((num(h4_76111) - (num(r_76112) * 0.5)))})})}), ({ const Value t171938[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_76105, undefined, t171938, uint32_t(1)); }), Value((0.16 * num(get(P14_76104, NM(235), SITE(114204)))))}; invoke(t171936, NM(246), SITE(114205), t171937, uint32_t(3)); }); });
{ double e_76113 = 0.0;
for (; (e_76113 < 3.0); (e_76113 = (e_76113 + 1.0))) {
{
(void)({ const Value t171940 = c2_76107; invoke(t171940, NM(159), SITE(114206), nullptr, uint32_t(0)); });
{ double q2_76114 = 0.0;
for (; (q2_76114 < 6.0); (q2_76114 = (q2_76114 + 1.0))) {
{
double a2_76115 = ({ double t171942 = (q2_76114 * 1.05); (t171942 + e_76113); }); double R3_76116 = (num(r_76112) * (0.42 + (0.16 * num(({ const Value t171943[] = {sd_76108, Value(q2_76114), Value(e_76113)}; call(G.hash_224, undefined, t171943, uint32_t(3)); }))))); Value u_76117 = add(x_76110, Value(((std::cos(a2_76115) * num(r_76112)) * 0.72))); double v_76118 = ({ double t171944 = (num(h4_76111) - 0.3); (t171944 + ((std::sin(a2_76115) * num(r_76112)) * 0.5)); });
(void)({ const Value t171945 = c2_76107; ({ const Value t171946[] = {({ Value t171949 = ({ const Value t171947 = P14_76104; ({ const Value t171948[] = {u_76117}; invoke(t171947, NM(83), SITE(114207), t171948, uint32_t(1)); }); }); add(t171949, Value((R3_76116 * num(get(P14_76104, NM(235), SITE(114208)))))); }), ({ const Value t171950 = P14_76104; ({ const Value t171951[] = {Value(v_76118)}; invoke(t171950, NM(241), SITE(114209), t171951, uint32_t(1)); }); })}; invoke(t171945, NM(166), SITE(114210), t171946, uint32_t(2)); }); });
(void)({ const Value t171952 = c2_76107; ({ const Value t171953[] = {({ const Value t171954 = P14_76104; ({ const Value t171955[] = {u_76117}; invoke(t171954, NM(83), SITE(114211), t171955, uint32_t(1)); }); }), ({ const Value t171956 = P14_76104; ({ const Value t171957[] = {Value(v_76118)}; invoke(t171956, NM(241), SITE(114212), t171957, uint32_t(1)); }); }), Value((R3_76116 * num(get(P14_76104, NM(235), SITE(114213))))), Value(0.0), Value(G.TAU51_2852)}; invoke(t171952, NM(175), SITE(114214), t171953, uint32_t(5)); }); });
}
} }
(void)({ const Value t171960 = ({ const Value t171958[] = {({ Value t171959 = G.LEAF4_2860; element(t171959, e_76113); })}; call(mat5_76105, undefined, t171958, uint32_t(1)); }); set(c2_76107, NM(25), t171960, SITE(114215)); t171960; });
(void)({ const Value t171961 = c2_76107; invoke(t171961, NM(161), SITE(114216), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t171962[] = {K_76100, P14_76104, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_76108, mat5_76105, Value(34.0)}; call(G.leaves_2867, undefined, t171962, uint32_t(9)); });
(void)({ const Value t171963 = P14_76104; ({ const Value t171964[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t171965[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_76105, undefined, t171965, uint32_t(1)); })}; invoke(t171963, NM(82), SITE(114217), t171964, uint32_t(5)); }); });
(void)({ const Value t171966 = T4_76103; ({ const Value t171967[] = {B12_76102}; invoke(t171966, NM(419), SITE(114218), t171967, uint32_t(1)); }); });
(void)({ const Value t171968 = P14_76104; ({ const Value t171969[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t171970[] = {WOOD7_76109}; call(mat5_76105, undefined, t171970, uint32_t(1)); })}; invoke(t171968, NM(82), SITE(114219), t171969, uint32_t(5)); }); });
(void)({ const Value t171971 = P14_76104; ({ const Value t171972[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t171971, NM(246), SITE(114220), t171972, uint32_t(3)); }); });
for (Walk t171973(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t171973.next();) { Value x_76119 = t171973.now();
(void)({ const Value t171974 = P14_76104; ({ const Value t171975[] = {Value((num(x_76119) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t171976[] = {({ const Value t171977 = WOOD7_76109; ({ const Value t171978[] = {Value(function(w12564, "", 1, {}, 2))}; invoke(t171977, NM(16), SITE(114221), t171978, uint32_t(1)); }); })}; call(mat5_76105, undefined, t171976, uint32_t(1)); })}; invoke(t171974, NM(82), SITE(114222), t171975, uint32_t(5)); }); });
}
{ double e_76121 = 0.0;
for (; (e_76121 < 7.0); (e_76121 = (e_76121 + 1.0))) {
(void)({ const Value t171980[] = {K_76100, P14_76104, ({ double t171982 = ((-10.2) + (e_76121 * 3.4)); add(Value(t171982), ({ const Value t171981[] = {sd_76108, Value(e_76121), Value(6.0)}; call(G.hash_224, undefined, t171981, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t171983[] = {sd_76108, Value(e_76121), Value(7.0)}; call(G.hash_224, undefined, t171983, uint32_t(3)); }))))), add(sd_76108, Value(e_76121)), mat5_76105}; call(G.vine_2868, undefined, t171980, uint32_t(7)); });
} }
(void)({ const Value t171984 = P14_76104; ({ const Value t171985[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t171986[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76105, undefined, t171986, uint32_t(1)); })}; invoke(t171984, NM(82), SITE(114223), t171985, uint32_t(5)); }); });
(void)({ const Value t171987[] = {K_76100, P14_76104, ({ const Value t171988[] = {i_76101, get(G.NAMES7_2864, NM(266), SITE(114224))}; call(G.pickOf_2863, undefined, t171988, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t171989[] = {i_76101, listed({G.MINT_2857, G.AMBER2_2856, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171989, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171987, uint32_t(7)); });
(void)({ const Value t171990 = P14_76104; ({ const Value t171991[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t171992[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_76105, undefined, t171992, uint32_t(1)); })}; invoke(t171990, NM(82), SITE(114225), t171991, uint32_t(5)); }); });
(void)({ const Value t171993[] = {K_76100, P14_76104, TX(8530), Value(5.9), Value(3.6), Value(0.42), G.WARM19_2853}; call(G.neonText2_2241, undefined, t171993, uint32_t(7)); });
{ double e_76122 = 0.0;
for (; (e_76122 < 8.0); (e_76122 = (e_76122 + 1.0))) {
(void)({ const Value t171995 = P14_76104; ({ const Value t171996[] = {listed({listed({Value((10.4 + (e_76122 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_76122 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_76122 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_76122 * 0.8))), Value(2.7)})}), ({ const Value t171997[] = {(truthy(double(i32(e_76122) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_76103, NM(865), SITE(114226)))}; call(mat5_76105, undefined, t171997, uint32_t(1)); })}; invoke(t171995, NM(245), SITE(114227), t171996, uint32_t(2)); }); });
} }
for (Walk t171998(listed({Value(10.5), Value(16.3)})); t171998.next();) { Value x_76123 = t171998.now();
(void)({ const Value t171999 = P14_76104; ({ const Value t172000[] = {x_76123, Value(0.0), Value(0.12), Value(3.5), ({ const Value t172001[] = {WOOD7_76109}; call(mat5_76105, undefined, t172001, uint32_t(1)); })}; invoke(t171999, NM(82), SITE(114228), t172000, uint32_t(5)); }); });
}
(void)({ const Value t172002 = P14_76104; ({ const Value t172003[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172004[] = {WOOD7_76109}; call(mat5_76105, undefined, t172004, uint32_t(1)); })}; invoke(t172002, NM(82), SITE(114229), t172003, uint32_t(5)); }); });
(void)({ const Value t172005 = P14_76104; ({ const Value t172006[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172007[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76105, undefined, t172007, uint32_t(1)); })}; invoke(t172005, NM(82), SITE(114230), t172006, uint32_t(5)); }); });
(void)({ const Value t172008 = P14_76104; ({ const Value t172009[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t172010[] = {WOOD7_76109}; call(mat5_76105, undefined, t172010, uint32_t(1)); })}; invoke(t172008, NM(82), SITE(114231), t172009, uint32_t(5)); }); });
(void)({ const Value t172011 = P14_76104; ({ const Value t172012[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t172013[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_76105, undefined, t172013, uint32_t(1)); })}; invoke(t172011, NM(82), SITE(114232), t172012, uint32_t(5)); }); });
(void)({ const Value t172014[] = {K_76100, P14_76104, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_76108, Value(3.0)), mat5_76105, Value(14.0)}; call(G.leaves_2867, undefined, t172014, uint32_t(9)); });
{
double x_76124 = (-13.6);
(void)({ const Value t172015 = P14_76104; ({ const Value t172016[] = {Value((x_76124 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t172017[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_76105, undefined, t172017, uint32_t(1)); })}; invoke(t172015, NM(82), SITE(114233), t172016, uint32_t(5)); }); });
(void)({ const Value t172020 = ({ const Value t172018 = K_76100; ({ const Value t172019[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t172018, NM(233), SITE(114234), t172019, uint32_t(2)); }); }); set(c2_76107, NM(158), t172020, SITE(114235)); t172020; });
(void)({ const double t172021 = Jmax(1.0, (0.05 * num(get(P14_76104, NM(235), SITE(114236))))); set(c2_76107, NM(162), Value(t172021), SITE(114237)); t172021; });
(void)({ const Value t172022 = c2_76107; invoke(t172022, NM(159), SITE(114238), nullptr, uint32_t(0)); });
for (Walk t172023(listed({Value((-1.0)), Value(1.0)})); t172023.next();) { Value s2_76125 = t172023.now();
for (Walk t172024(listed({Value(0.5), Value(1.1)})); t172024.next();) { Value w_76126 = t172024.now();
{
(void)({ const Value t172025 = c2_76107; ({ const Value t172026[] = {({ const Value t172027 = P14_76104; ({ const Value t172028[] = {Value(x_76124)}; invoke(t172027, NM(83), SITE(114239), t172028, uint32_t(1)); }); }), ({ const Value t172029 = P14_76104; ({ const Value t172030[] = {Value(1.9)}; invoke(t172029, NM(241), SITE(114240), t172030, uint32_t(1)); }); })}; invoke(t172025, NM(166), SITE(114241), t172026, uint32_t(2)); }); });
(void)({ const Value t172031 = c2_76107; ({ const Value t172032[] = {({ const Value t172033 = P14_76104; ({ const Value t172034[] = {Value((x_76124 + ((num(s2_76125) * num(w_76126)) * 0.6)))}; invoke(t172033, NM(83), SITE(114242), t172034, uint32_t(1)); }); }), ({ const Value t172035 = P14_76104; ({ const Value t172036[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_76100, NM(123), SITE(114243))) * 5.0)), w_76126))))))}; invoke(t172035, NM(241), SITE(114244), t172036, uint32_t(1)); }); }), ({ const Value t172037 = P14_76104; ({ const Value t172038[] = {Value((x_76124 + (num(s2_76125) * num(w_76126))))}; invoke(t172037, NM(83), SITE(114245), t172038, uint32_t(1)); }); }), ({ const Value t172039 = P14_76104; ({ const Value t172040[] = {Value(0.6)}; invoke(t172039, NM(241), SITE(114246), t172040, uint32_t(1)); }); })}; invoke(t172031, NM(212), SITE(114247), t172032, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172041 = c2_76107; invoke(t172041, NM(163), SITE(114248), nullptr, uint32_t(0)); });
}
(void)({ const Value t172042[] = {K_76100, P14_76104, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM19_2853, Value(1.0), Value(1.5)}; call(G.lampRow_2289, undefined, t172042, uint32_t(6)); });
return undefined;
}
// function 92715
Value w12598(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76271 = c.fn->held_()[0];  Value a2_76280 = c[0]; 
return ({ const Value t172371 = K_76271; ({ const Value t172372[] = {G.BLACK19_2888, a2_76280}; invoke(t172371, NM(233), SITE(114470), t172372, uint32_t(2)); }); });
}
// stroll 93371
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_76529 = c[0]; Value q2_76530 = c[1]; Value T4_76531 = c[2]; 
const Value t173026 = q2_76530; needObject(t173026); Value r_76532 = get(t173026, NM(126), SITE(114832)); double v_76533 = 0.95; double half5_76534 = (14.0 + (12.0 * num(({ const Value t173027[] = {Value(2.0)}; call(r_76532, undefined, t173027, uint32_t(1)); })))); const Value t173031 = listOf(({ const Value t173028[] = {({ Value t173030 = get(K_76529, NM(123), SITE(114833)); add(t173030, Value((300.0 * num(({ const Value t173029[] = {Value(1.0)}; call(r_76532, undefined, t173029, uint32_t(1)); }))))); }), Value(v_76533), Value(half5_76534)}; call(G.turn2_2900, undefined, t173028, uint32_t(3)); })); Value u_76535 = element(t173031, 0.0); Value dir_76536 = element(t173031, 1.0); double id_76537 = ((num(get(q2_76530, NM(110), SITE(114834))) * 7.0) + 5.0); Value kind3_76538 = ({ Value t173034 = G.STROLL_2905; element(t173034, std::floor(({ Value t173033 = ({ const Value t173032[] = {Value(3.0)}; call(r_76532, undefined, t173032, uint32_t(1)); }); (num(t173033) * num(lengthOf(G.STROLL_2905, SITE(114835)))); }))); }); double k_76539 = (less(({ const Value t173035[] = {Value(4.0)}; call(r_76532, undefined, t173035, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_76540 = add(get(q2_76530, NM(77), SITE(114836)), u_76535); Value D9_76541 = add(X_76540, Value((num(dir_76536) * (1.15 + (0.25 * std::sin(((num(get(K_76529, NM(123), SITE(114837))) * 0.5) + id_76537))))))); double eat_76542 = (num(({ const Value t173036[] = {Value(std::sin(((num(get(K_76529, NM(123), SITE(114838))) * 0.31) + id_76537))), Value(0.55), Value(0.8)}; call(G.ease_223, undefined, t173036, uint32_t(3)); })) * 0.8); Value P14_76543 = ({ const Value t173037 = element(G.PACE_1141, kind3_76538); truthy(t173037) ? t173037 : Value((num(get(element(G.BEASTS_950, kind3_76538), NM(428), SITE(114839))) * 0.85)); }); double m3_76544 = ({ Value t173039 = get(K_76529, NM(181), SITE(114840)); (num(t173039) / num(({ Value t173038 = get(q2_76530, NM(108), SITE(114841)); add(t173038, get(K_76529, NM(285), SITE(114842))); }))); });
(void)({ const Value t173040[] = {K_76529, X_76540, get(q2_76530, NM(108), SITE(114843)), made(SHAPE(1888), {dir_76536, Value(id_76537), ({ const double t173041 = k_76539; truthy(t173041) ? Value(t173041) : ({ 0.0; undefined; }); }), Value(({ double t173043 = (((num(get(K_76529, NM(123), SITE(114844))) * v_76533) / 0.72) * M_PI); (t173043 / ({ const double t173042 = k_76539; truthy(t173042) ? t173042 : 1.0; })); }))})}; call(G.who_2907, undefined, t173040, uint32_t(4)); });
if (less(({ const Value t173044[] = {Value(5.0)}; call(r_76532, undefined, t173044, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t173045[] = {K_76529, Value((num(X_76540) - (num(dir_76536) * 1.1))), add(get(q2_76530, NM(108), SITE(114845)), Value(0.3)), made(SHAPE(1889), {dir_76536, Value((id_76537 + 1.0)), Value(((((num(get(K_76529, NM(123), SITE(114846))) * v_76533) / 0.72) * M_PI) + 1.0))})}; call(G.who_2907, undefined, t173045, uint32_t(4)); });
}
(void)({ double t173047 = (num(get(q2_76530, NM(108), SITE(114847))) - 0.1); f3323(K_76529, D9_76541, t173047, kind3_76538, id_76537, made(SHAPE(1890), {dir_76536, Value(({ double t173046 = ((num(get(K_76529, NM(123), SITE(114848))) * v_76533) / num(P14_76543)); (t173046 * G.TAU52_2885); })), Value(eat_76542)})); });
const Value t173048 = K_76529; needObject(t173048); Value c2_76546 = get(t173048, NM(128), SITE(114849)); Value a2_76547 = listed({({ Value t173051 = ({ const Value t173049 = K_76529; ({ const Value t173050[] = {X_76540, get(q2_76530, NM(108), SITE(114850))}; invoke(t173049, NM(296), SITE(114851), t173050, uint32_t(2)); }); }); add(t173051, Value(((num(dir_76536) * 0.14) * m3_76544))); }), Value(({ Value t173053 = f12638(X_76540, K_76529, q2_76530); (num(t173053) - ((0.86 * m3_76544) * ({ const double t173052 = k_76539; truthy(t173052) ? t173052 : 1.0; }))); }))}); Value b_76548 = listed({({ Value t173056 = ({ const Value t173054 = K_76529; ({ const Value t173055[] = {D9_76541, get(q2_76530, NM(108), SITE(114852))}; invoke(t173054, NM(296), SITE(114853), t173055, uint32_t(2)); }); }); add(t173056, Value(((num(dir_76536) * 0.12) * m3_76544))); }), Value(({ Value t173057 = f12638(D9_76541, K_76529, q2_76530); (num(t173057) - ((num(get(element(G.BEASTS_950, kind3_76538), NM(428), SITE(114854))) * 0.8) * m3_76544)); }))});
(void)({ const Value t173058 = c2_76546; invoke(t173058, NM(159), SITE(114855), nullptr, uint32_t(0)); });
(void)({ const Value t173059 = c2_76546; ({ Arr* t173060 = array(1); spread(t173060, a2_76547); const Value t173060r = invoke(t173059, NM(166), SITE(114856), t173060->a, uint32_t(t173060->n)); keep(t173060); t173060r; }); });
(void)({ const Value t173061 = c2_76546; ({ Arr* t173062 = array(3); t173062->push(Value((num(({ Value t173063 = element(a2_76547, 0.0); add(t173063, element(b_76548, 0.0)); })) / 2.0))); t173062->push(Value((({ Value t173064 = element(a2_76547, 1.0); Jmax(num(t173064), num(element(b_76548, 1.0))); }) + (0.08 * m3_76544)))); spread(t173062, b_76548); const Value t173062r = invoke(t173061, NM(212), SITE(114857), t173062->a, uint32_t(t173062->n)); keep(t173062); t173062r; }); });
(void)({ const Value t173071 = ({ const Value t173065 = K_76529; ({ const Value t173066[] = {({ const Value t173067 = K_76529; ({ const Value t173068[] = {({ const Value t173069 = get(K_76529, NM(171), SITE(114858)); ({ const Value t173070[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t173069, NM(267), SITE(114859), t173070, uint32_t(1)); }); }), get(get(K_76529, NM(171), SITE(114860)), NM(78), SITE(114861)), Value(0.2)}; invoke(t173067, NM(234), SITE(114862), t173068, uint32_t(3)); }); })}; invoke(t173065, NM(233), SITE(114863), t173066, uint32_t(1)); }); }); set(c2_76546, NM(158), t173071, SITE(114864)); t173071; });
(void)({ const double t173072 = Jmax(0.9, (0.02 * m3_76544)); set(c2_76546, NM(162), Value(t173072), SITE(114865)); t173072; });
(void)({ const Value t173073 = c2_76546; invoke(t173073, NM(163), SITE(114866), nullptr, uint32_t(0)); });
(void)({ T4_76531; undefined; });
return undefined;
}
// rocks 93613
Value w12655(const Call& c) { (void)c;     Value q2_76662 = c[0]; 
return ({ const Value t173405 = global(NM(50), SITE(115125)); ({ const Value t173406[] = {({ const Value t173407[] = {Value(6.0), Value(function(w12656, "", 1, {}, 2))}; call(q2_76662, undefined, t173407, uint32_t(2)); }), made(SHAPE(857), {Value(true)})}; invoke(t173405, NM(427), SITE(115126), t173406, uint32_t(2)); }); });
}
// at14 94335
Value w12753(const Call& c) { (void)c;   const Value P14_77118 = c.fn->held_()[0]; const Value a2_77119 = c.fn->held_()[1]; const Value h4_77120 = c.fn->held_()[2]; const Value w_77125 = c.fn->held_()[3]; const Value y02_77124 = c.fn->held_()[4];  const Value t174195 = listOf(c[0]); Value x_77132 = element(t174195, 0.0); Value y_77133 = element(t174195, 1.0); 
return listed({({ const Value t174196 = P14_77118; ({ const Value t174197[] = {add(a2_77119, Value(((num(x_77132) * num(h4_77120)) * num(w_77125))))}; invoke(t174196, NM(83), SITE(115435), t174197, uint32_t(1)); }); }), ({ const Value t174198 = P14_77118; ({ const Value t174199[] = {add(y02_77124, Value((num(y_77133) * num(h4_77120))))}; invoke(t174198, NM(241), SITE(115436), t174199, uint32_t(1)); }); })});
}
// suburb 95507
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K_77386 = c[0]; Value P14_77387 = c[1]; Value r_77388 = c[2]; Value i_77389 = c[3]; Value G16_77390 = c[4]; Value X_77391 = c[5]; 
Value u_77392 = ({ const Value t174573[] = {Value(1.0)}; call(r_77388, undefined, t174573, uint32_t(1)); }); double n3_77393 = ((std::fabs(num(i_77389)) * 4.0) + 7.0);
if (less(u_77392, Value(0.14), 0)) {
(void)({ const Value t174574[] = {K_77386, P14_77387, Value(0.5), Value((num(G16_77390) - 2.0)), Value(n3_77393), X_77391, Value((3.0 + double(i32((num(({ const Value t174575[] = {Value(2.0)}; call(r_77388, undefined, t174575, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174574, uint32_t(7)); });
} else {
if (less(u_77392, Value(0.24), 0)) {
{
(void)f3490(K_77386, P14_77387, 0.4, (num(G16_77390) - 0.8), n3_77393, X_77391);
}
} else {
if (less(u_77392, Value(0.3), 0)) {
{
(void)({ const Value t174576[] = {K_77386, P14_77387, Value(0.0), Value((num(G16_77390) * 0.6)), Value(n3_77393), X_77391}; call(G.oldshop_3043, undefined, t174576, uint32_t(6)); });
(void)f3452(K_77386, P14_77387, Value((num(G16_77390) * 0.68)), Value(n3_77393), MISSING);
}
} else {
{
(void)({ const Value t174577[] = {K_77386, P14_77387, Value(0.4), Value((num(G16_77390) - 0.8)), Value(n3_77393), X_77391}; call(G.villa_3048, undefined, t174577, uint32_t(6)); });
}
}
}
}
return undefined;
}
// farmhouse 97075
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K_77649 = c[0]; Value i_77650 = c[1]; Value T4_77651 = c[2]; 
(void)({ Value t175072 = ({ const Value t175071[] = {K_77649, T4_77651}; call(G.at6_3069, undefined, t175071, uint32_t(2)); }); f3613(K_77649, t175072, 0.0, get(i_77650, NM(106), SITE(115865)), undefined); });
if (less(({ const Value t175073 = T4_77651; ({ const Value t175074[] = {Value(1.0)}; invoke(t175073, NM(126), SITE(115866), t175074, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t175075[] = {K_77649, Value((num(get(i_77650, NM(77), SITE(115867))) - 9.0)), Value((num(get(i_77650, NM(108), SITE(115868))) - 3.0)), (less(({ const Value t175076 = T4_77651; ({ const Value t175077[] = {Value(2.0)}; invoke(t175076, NM(126), SITE(115869), t175077, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2346) : TX(2252)), Value(1.0), get(i_77650, NM(106), SITE(115870))}; call(G.park3_3072, undefined, t175075, uint32_t(6)); });
}
return undefined;
}
// function 97204
Value w12861(const Call& c) { (void)c;   Box* q2_77745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77748 = c[0]; Value e_77749 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77749)) / 12.0))), Value(f12860((num(e_77749) / 12.0), q2_77745))});
}
// zengarden 97715
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K_78120 = c[0]; Value i_78121 = c[1]; Value T4_78122 = c[2]; 
Value P14_78123 = ({ const Value t176562[] = {K_78120, T4_78122}; call(G.at6_3069, undefined, t176562, uint32_t(2)); }); Value f3_78124 = ({ const Value t176563[] = {K_78120}; call(G.near6_2235, undefined, t176563, uint32_t(1)); }); Value s2_78125 = get(i_78121, NM(106), SITE(116658));
(void)({ const Value t176564 = P14_78123; ({ const Value t176565[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176566[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78124, undefined, t176566, uint32_t(1)); })}; invoke(t176564, NM(82), SITE(116659), t176565, uint32_t(5)); }); });
(void)({ const Value t176567 = P14_78123; ({ const Value t176568[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176569[] = {element(G.TILE5_3057, 0.0)}; call(f3_78124, undefined, t176569, uint32_t(1)); })}; invoke(t176567, NM(245), SITE(116660), t176568, uint32_t(2)); }); });
(void)({ const Value t176570[] = {K_78120, P14_78123, listed({listed({Value((-13.0)), Value(7.0), TX(2293)}), listed({Value((-4.0)), Value(8.0), TX(2254)}), listed({Value(9.0), Value(7.0), TX(2313)}), listed({Value(14.0), Value(9.0), TX(2254)})}), s2_78125}; call(G.trees_3074, undefined, t176570, uint32_t(4)); });
(void)({ const Value t176571 = P14_78123; ({ const Value t176572[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t176573[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_78124, undefined, t176573, uint32_t(1)); })}; invoke(t176571, NM(82), SITE(116661), t176572, uint32_t(5)); }); });
(void)({ const Value t176574 = P14_78123; ({ const Value t176575[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t176576[] = {element(G.TILE5_3057, 0.0)}; call(f3_78124, undefined, t176576, uint32_t(1)); })}; invoke(t176574, NM(245), SITE(116662), t176575, uint32_t(2)); }); });
(void)({ const Value t176577 = P14_78123; ({ const Value t176578[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t176579[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_78124, undefined, t176579, uint32_t(1)); })}; invoke(t176577, NM(245), SITE(116663), t176578, uint32_t(2)); }); });
Value l_78126 = Value(array());
{ double e_78127 = 1.0;
for (; (e_78127 < 8.0); (e_78127 = (e_78127 + 1.0))) {
(void)({ const Value t176581 = l_78126; ({ const Value t176582[] = {listed({listed({Value(((-15.0) - (e_78127 * 0.31))), Value((0.3 - (e_78127 * 0.19)))}), listed({Value((15.0 + (e_78127 * 0.31))), Value((0.3 - (e_78127 * 0.19)))})})}; invoke(t176581, NM(2), SITE(116664), t176582, uint32_t(1)); }); });
} }
(void)({ const Value t176583 = P14_78123; ({ const Value t176584[] = {l_78126, ({ const Value t176585[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_78124, undefined, t176585, uint32_t(1)); }), Value(0.8)}; invoke(t176583, NM(246), SITE(116665), t176584, uint32_t(3)); }); });
for (Walk t176586(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t176586.next();) { const Value t176587 = listOf(t176586.now()); Value a2_78128 = element(t176587, 0.0); Value b_78129 = element(t176587, 1.0); Value r_78130 = element(t176587, 2.0);
{
(void)({ const Value t176588 = P14_78123; ({ const Value t176589[] = {({ const Value t176590[] = {s2_78125, a2_78128, Value((num(b_78129) - 0.2)), Value((num(r_78130) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2252, undefined, t176590, uint32_t(7)); }), ({ const Value t176591[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_78124, undefined, t176591, uint32_t(1)); }), Value(false)}; invoke(t176588, NM(245), SITE(116666), t176589, uint32_t(3)); }); });
(void)({ const Value t176592 = P14_78123; ({ const Value t176593[] = {({ const Value t176594[] = {add(s2_78125, a2_78128), a2_78128, add(b_78129, Value((num(r_78130) * 0.4))), r_78130, Value((num(r_78130) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2252, undefined, t176594, uint32_t(7)); }), ({ const Value t176595[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_78124, undefined, t176595, uint32_t(1)); })}; invoke(t176592, NM(245), SITE(116667), t176593, uint32_t(2)); }); });
}
}
return undefined;
}
// honestystall 98313
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K_78469 = c[0]; Value q2_78470 = c[1]; Value T4_78471 = c[2]; 
Value P14_78472 = ({ const Value t177444[] = {K_78469, T4_78471}; call(G.at7_3108, undefined, t177444, uint32_t(2)); }); Value f3_78473 = ({ const Value t177445[] = {K_78469}; call(G.near6_2235, undefined, t177445, uint32_t(1)); }); Value d_78474 = ({ const Value t177446[] = {K_78469}; call(G.dayOf2_2950, undefined, t177446, uint32_t(1)); }); Value G16_78475 = ((less(d_78474, Value(100.0), 0) || less(d_78474, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78474, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177447 = T4_78471; ({ const Value t177448[] = {get(T4_78471, NM(7), SITE(117106)), get(T4_78471, NM(8), SITE(117107)), Value(1.4)}; invoke(t177447, NM(315), SITE(117108), t177448, uint32_t(3)); }); });
(void)({ const Value t177449 = P14_78472; ({ const Value t177450[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177451[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78473, undefined, t177451, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78472, NM(235), SITE(117109))))))}; invoke(t177449, NM(246), SITE(117110), t177450, uint32_t(3)); }); });
for (Walk t177452(listed({Value(0.5), Value(1.05)})); t177452.next();) { Value y_78476 = t177452.now();
{
(void)({ const Value t177453 = P14_78472; ({ const Value t177454[] = {Value((-1.3)), y_78476, Value(2.6), Value(0.07), ({ const Value t177455[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78473, undefined, t177455, uint32_t(1)); })}; invoke(t177453, NM(82), SITE(117111), t177454, uint32_t(5)); }); });
{ double e_78477 = 0.0;
for (; (e_78477 < 8.0); (e_78477 = (e_78477 + 1.0))) {
(void)({ const Value t177457 = P14_78472; ({ const Value t177458[] = {({ const Value t177459[] = {({ Value t177460 = get(q2_78470, NM(110), SITE(117112)); add(t177460, Value(e_78477)); }), Value(((-1.1) + (e_78477 * 0.32))), add(y_78476, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t177459, uint32_t(7)); }), ({ const Value t177461[] = {element(G16_78475, Jmod(({ double t177462 = e_78477; (t177462 + (less(y_78476, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78473, undefined, t177461, uint32_t(1)); }), Value(false)}; invoke(t177457, NM(245), SITE(117113), t177458, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177463 = P14_78472; ({ const Value t177464[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177465[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78473, undefined, t177465, uint32_t(1)); })}; invoke(t177463, NM(245), SITE(117114), t177464, uint32_t(2)); }); });
(void)({ const Value t177466 = P14_78472; ({ const Value t177467[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177468[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78473, undefined, t177468, uint32_t(1)); })}; invoke(t177466, NM(82), SITE(117115), t177467, uint32_t(5)); }); });
(void)({ const Value t177469 = P14_78472; ({ const Value t177470[] = {TX(8613), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177471[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78473, undefined, t177471, uint32_t(1)); })}; invoke(t177469, NM(37), SITE(117116), t177470, uint32_t(5)); }); });
(void)({ const Value t177472 = P14_78472; ({ const Value t177473[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177474[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78473, undefined, t177474, uint32_t(1)); })}; invoke(t177472, NM(82), SITE(117117), t177473, uint32_t(5)); }); });
return undefined;
}
// z 99587
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value X_79246 = c[0]; 
return Value((equal(get(get(X_79246, NM(90), SITE(118392)), NM(91), SITE(118393)), TX(2207)) ? 60.0 : G.FZ_3015));
}
// hue3 100562
Value w13169(const Call& c) { (void)c;   const Value K_79563 = c.fn->held_()[0]; const Value at14_79492 = c.fn->held_()[1];  Value q2_79566 = c[0]; 
return ({ const Value t180145 = K_79563; ({ const Value t180146[] = {({ const Value t180147 = K_79563; ({ const Value t180148[] = {get(at14_79492, NM(108), SITE(118690)), ({ const Value t180149 = get(K_79563, NM(171), SITE(118691)); ({ const Value t180150[] = {q2_79566}; invoke(t180149, NM(267), SITE(118692), t180150, uint32_t(1)); }); })}; invoke(t180147, NM(284), SITE(118693), t180148, uint32_t(2)); }); }), get(get(K_79563, NM(171), SITE(118694)), NM(78), SITE(118695)), Value((0.5 * (1.0 - num(get(get(K_79563, NM(171), SITE(118696)), NM(263), SITE(118697))))))}; invoke(t180145, NM(234), SITE(118698), t180146, uint32_t(3)); }); });
}
// function 100770
Value w13193(const Call& c) { (void)c;   const Value id_79655 = c.fn->held_()[0]; const Value v_79656 = c.fn->held_()[1];   
return made(SHAPE(334), {id_79655, v_79656});
}
// slope 102789
Value w13291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80136 = c[0]; Value X12_80137 = c[1]; Value d0_80138 = c[2]; Value d1_80139 = c[3]; Value y02_80140 = c[4]; Value y12_80141 = c[5]; Value c2_80142 = c[6]; Value t180948 = c[7]; if (t180948.undef()) t180948 = Value(3.0); Value k_80143 = t180948; 
(void)({ const Value t180949 = self; ({ const Value t180950[] = {listed({listed({X02_80136, y02_80140, d0_80138}), listed({X02_80136, y12_80141, d1_80139}), listed({X12_80137, y12_80141, d1_80139}), listed({X12_80137, y02_80140, d0_80138})}), c2_80142, k_80143, Value(1.0)}; invoke(t180949, NM(641), SITE(119287), t180950, uint32_t(4)); }); });
return undefined;
}
// pole 102813
Value w13295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80165 = c[0]; Value d_80166 = c[1]; Value y02_80167 = c[2]; Value y12_80168 = c[3]; Value w_80169 = c[4]; Value c2_80170 = c[5]; 
(void)({ const Value t180977 = self; ({ const Value t180978[] = {Value((num(X_80165) - (num(w_80169) / 2.0))), add(X_80165, Value((num(w_80169) / 2.0))), y02_80167, y12_80168, d_80166, c2_80170}; invoke(t180977, NM(341), SITE(119302), t180978, uint32_t(6)); }); });
(void)({ const Value t180979 = self; ({ const Value t180980[] = {X_80165, Value((num(d_80166) - (num(w_80169) / 2.0))), add(d_80166, Value((num(w_80169) / 2.0))), y02_80167, y12_80168, ({ const Value t180981[] = {c2_80170, Value(0.8)}; call(G.dim6_3304, undefined, t180981, uint32_t(2)); })}; invoke(t180979, NM(84), SITE(119303), t180980, uint32_t(6)); }); });
return undefined;
}
// lamp 102840
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80204 = c[0]; Value d_80205 = c[1]; Value y_80206 = c[2]; Value t181022 = c[3]; if (t181022.undef()) t181022 = Value(object()); Value o_80207 = t181022; 
(void)({ const Value t181023 = get(self, NM(258), SITE(119322)); ({ const Value t181024[] = {({ Obj* t181025 = object(8); t181025->put(NM(83), X_80204); t181025->put(NM(217), d_80205); t181025->put(NM(8), y_80206); t181025->put(NM(126), Value(4.6)); t181025->put(NM(128), listed({Value(1.0), Value(0.95), Value(0.84)})); t181025->put(NM(95), Value(0.85)); t181025->put(NM(1674), Value(4.4)); copyInto(t181025, o_80207); Value{t181025}; })}; invoke(t181023, NM(2), SITE(119323), t181024, uint32_t(1)); }); });
return undefined;
}
// banyan 103135
Value w13335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80456 = c[0]; Value d_80457 = c[1]; Value h4_80458 = c[2]; Value t181498 = c[3]; if (t181498.undef()) t181498 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80459 = t181498; 
(void)({ const Value t181499 = self; ({ const Value t181500[] = {X_80456, d_80457}; invoke(t181499, NM(53), SITE(119567), t181500, uint32_t(2)); }); });
double w_80460 = (num(h4_80458) * 0.75);
for (Walk t181501(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181501.next();) { const Value t181502 = listOf(t181501.now()); Value e_80461 = element(t181502, 0.0); Value g_80462 = element(t181502, 1.0); Value q2_80463 = element(t181502, 2.0);
(void)({ const Value t181503 = self; ({ const Value t181504[] = {Value(({ Value t181505 = add(X_80456, e_80461); (num(t181505) - (num(q2_80463) / 2.0)); })), ({ Value t181506 = add(X_80456, e_80461); add(t181506, Value((num(q2_80463) / 2.0))); }), Value(({ Value t181507 = add(d_80457, g_80462); (num(t181507) - (num(q2_80463) / 2.0)); })), ({ Value t181508 = add(d_80457, g_80462); add(t181508, Value((num(q2_80463) / 2.0))); }), Value(0.0), Value((num(h4_80458) * 0.55)), ({ const Value t181509[] = {get(G.C2_3305, NM(209), SITE(119568)), Value((0.9 + (0.2 * num(q2_80463))))}; call(G.dim6_3304, undefined, t181509, uint32_t(2)); })}; invoke(t181503, NM(82), SITE(119569), t181504, uint32_t(7)); }); });
}
{ double i_80464 = 0.0;
for (; (i_80464 < 9.0); (i_80464 = (i_80464 + 1.0))) {
{
double a2_80465 = (((i_80464 / 9.0) * M_PI) * 2.0); double u_80466 = (0.35 + (0.6 * num(({ const Value t181511[] = {Value(i_80464), Value(671.0), X_80456}; call(G.hash_224, undefined, t181511, uint32_t(3)); }))));
(void)({ const Value t181512 = self; ({ const Value t181513[] = {add(X_80456, Value(((std::cos(a2_80465) * w_80460) * u_80466))), add(d_80457, Value((((std::sin(a2_80465) * w_80460) * u_80466) * 0.7))), Value((truthy(Jmod(i_80464, 3.0)) ? (num(h4_80458) * 0.2) : 0.0)), Value((num(h4_80458) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80464, 3.0) == 0.0))))), ({ const Value t181514[] = {get(G.C2_3305, NM(209), SITE(119570)), Value(0.86)}; call(G.dim6_3304, undefined, t181514, uint32_t(2)); })}; invoke(t181512, NM(460), SITE(119571), t181513, uint32_t(6)); }); });
}
} }
{ double i_80467 = 0.0;
for (; (i_80467 < 9.0); (i_80467 = (i_80467 + 1.0))) {
{
double a2_80468 = (((i_80467 / 8.0) * M_PI) * 2.0); double q2_80469 = ((i_80467 == 8.0) ? 0.0 : (w_80460 * 0.62));
(void)({ const Value t181516 = self; ({ const Value t181517[] = {add(X_80456, Value((std::cos(a2_80468) * q2_80469))), Value((num(h4_80458) * ((i_80467 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80467 * 2.1))))))), add(d_80457, Value(((std::sin(a2_80468) * q2_80469) * 0.72))), Value((num(h4_80458) * (0.26 + (0.05 * num(({ const Value t181518[] = {Value(i_80467), Value(672.0), X_80456}; call(G.hash_224, undefined, t181518, uint32_t(3)); })))))), ({ const Value t181519[] = {c2_80459, Value((0.84 + (0.24 * num(({ const Value t181520[] = {Value(i_80467), Value(673.0), X_80456}; call(G.hash_224, undefined, t181520, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t181519, uint32_t(2)); }), Value(0.62)}; invoke(t181516, NM(706), SITE(119572), t181517, uint32_t(6)); }); });
}
} }
return undefined;
}
// blocks 103499
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value K_80707 = c[0]; Value a2_80708 = c[1]; Value b_80709 = c[2]; 
{ double X_80710 = (std::ceil((num(a2_80708) / 4.0)) * 4.0);
for (; less(Value(X_80710), b_80709, 0); (void)(X_80710 = (X_80710 + 4.0))) {
{
Value c2_80711 = ({ const Value t182072[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t182073[] = {Value(78.0), Value(X_80710), add(get(K_80707, NM(77), SITE(119815)), Value(2.0))}; call(G.hash_224, undefined, t182073, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182072, uint32_t(2)); });
(void)({ const Value t182074 = K_80707; ({ const Value t182075[] = {listed({listed({Value((X_80710 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_80710 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_80710 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80710 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t182076[] = {c2_80711, Value(0.74)}; call(G.dim6_3304, undefined, t182076, uint32_t(2)); })}; invoke(t182074, NM(641), SITE(119816), t182075, uint32_t(2)); }); });
(void)({ const Value t182077 = K_80707; ({ const Value t182078[] = {listed({listed({Value((X_80710 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_80710 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_80710 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_80710 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t182079[] = {c2_80711, Value(0.92)}; call(G.dim6_3304, undefined, t182079, uint32_t(2)); })}; invoke(t182077, NM(641), SITE(119817), t182078, uint32_t(2)); }); });
(void)({ const Value t182080 = K_80707; ({ const Value t182081[] = {Value((X_80710 + 0.04)), Value((X_80710 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t182082[] = {c2_80711, Value(1.1)}; call(G.dim6_3304, undefined, t182082, uint32_t(2)); })}; invoke(t182080, NM(418), SITE(119818), t182081, uint32_t(7)); }); });
(void)({ const Value t182083 = K_80707; ({ const Value t182084[] = {Value((X_80710 + 0.04)), Value((X_80710 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t182085[] = {c2_80711, Value(0.6)}; call(G.dim6_3304, undefined, t182085, uint32_t(2)); })}; invoke(t182083, NM(341), SITE(119819), t182084, uint32_t(6)); }); });
if (truthy(({ const Value t182086 = get(get(K_80707, NM(1743), SITE(119820)), NM(1156), SITE(119821)); !truthy(t182086) ? t182086 : Value((Jmod(X_80710, 16.0) == 0.0)); }))) {
{ double i_80712 = 0.0;
for (; (i_80712 < 5.0); (i_80712 = (i_80712 + 1.0))) {
(void)({ const Value t182088 = K_80707; ({ const Value t182089[] = {listed({listed({Value(({ double t182090 = (X_80710 + 0.3); (t182090 + (i_80712 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182091 = (X_80710 + 0.66); (t182091 + (i_80712 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t182092 = (X_80710 + 0.96); (t182092 + (i_80712 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t182093 = (X_80710 + 0.6); (t182093 + (i_80712 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_80712) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t182088, NM(641), SITE(119822), t182089, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// cones 103549
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_80744 = c[0]; Value a2_80745 = c[1]; Value b_80746 = c[2]; 
{ double X_80747 = (std::ceil((num(a2_80745) / 8.0)) * 8.0);
for (; less(Value(X_80747), b_80746, 0); (void)(X_80747 = (X_80747 + 8.0))) {
{
(void)({ const Value t182160 = K_80744; ({ const Value t182161[] = {Value((X_80747 - 0.2)), Value((X_80747 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t182160, NM(341), SITE(119858), t182161, uint32_t(6)); }); });
(void)({ const Value t182162 = K_80744; ({ const Value t182163[] = {listed({listed({Value((X_80747 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80747 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_80747 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_80747 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182162, NM(641), SITE(119859), t182163, uint32_t(2)); }); });
(void)({ const Value t182164 = K_80744; ({ const Value t182165[] = {Value((X_80747 - 0.09)), Value((X_80747 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3305, NM(332), SITE(119860))}; invoke(t182164, NM(341), SITE(119861), t182165, uint32_t(6)); }); });
(void)({ const Value t182166 = K_80744; ({ const Value t182167[] = {listed({listed({Value((X_80747 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80747 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_80747 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_80747 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182166, NM(641), SITE(119862), t182167, uint32_t(2)); }); });
}
} }
return undefined;
}
// tools 105158
Value w13462(const Call& c) { (void)c;     Value sc_81260 = c[0]; Value L3_81261 = c[1]; Value at14_81262 = c[2]; Value out10_81263 = c[3]; 
Value a2_81264 = Value(function(w13463, "a2", 3, {sc_81260, out10_81263, at14_81262}, 2)); Value up6_81265 = Value(function(w13464, "up6", 2, {sc_81260, out10_81263}, 2));
return made(SHAPE(1962), {a2_81264, up6_81265, Value(function(w13466, "flat", 5, {L3_81261, a2_81264, sc_81260, out10_81263, at14_81262}, 2)), Value(function(w13467, "box", 7, {L3_81261, a2_81264, sc_81260, out10_81263, at14_81262}, 2))});
}
// o 106540
Value w13723(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82558 = c.fn->held_()[0]; const Value z_82560 = c.fn->held_()[1];  Value f3_82575 = c[0]; 
return ({ const Value t185723 = self; ({ const Value t185724[] = {get(Q2_82558, NM(84), SITE(121926)), f3_82575, z_82560}; invoke(t185723, NM(394), SITE(121927), t185724, uint32_t(3)); }); });
}
// free 106638
Value w13740(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_82647 = c.fn->held_()[0];   
return ({ const Value t185825 = get(self, NM(312), SITE(122031)); ({ const Value t185826[] = {t_82647}; invoke(t185825, NM(926), SITE(122032), t185826, uint32_t(1)); }); });
}
// function 110243
Value w13928(const Call& c) { (void)c;     Value q2_83349 = c[0]; 
return Value((truthy(get(q2_83349, NM(3164), SITE(123136))) ? 1.0 : 0.0));
}
// function 110598
Value w13965(const Call& c) { (void)c;   const Value out10_83487 = c.fn->held_()[0];  Value s2_83493 = c[0]; 
return made(SHAPE(1997), {s2_83493, out10_83487, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// function 110874
Value w14014(const Call& c) { (void)c;     Value v_83796 = c[0]; 
return Value((num(v_83796) * 0.94));
}
// function 111041
Value w14062(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83934 = c.fn->held_()[0];  Value i_83942 = c[0]; 
return Value(((equal(get(i_83942, NM(56), SITE(124366)), TX(40)) || (equal(get(i_83942, NM(56), SITE(124367)), TX(41)) && ({ Value t188461 = get(i_83942, NM(106), SITE(124368)); !equal(t188461, ({ 0.0; undefined; })); }))) && ({ double t188462 = std::fabs((num(X_83934) - num(get(i_83942, NM(77), SITE(124369))))); less(Value(t188462), add(get(G.STOP_672, NM(100), SITE(124370)), Value(40.0)), 0); })));
}
// function 111596
Value w14165(const Call& c) { (void)c;     Value p2_84550 = c[0]; 
return get(p2_84550, NM(200), SITE(125795));
}
// cut3 112491
Value f14250(Value e_85199, Value yaw_85162) { Globals& G = *now_; 
return listed({({ const Value t191242[] = {Value((num(yaw_85162) - num(get(e_85199, NM(95), SITE(127235)))))}; call(G.wrap_3590, undefined, t191242, uint32_t(1)); }), Value(0.0), Value(({ Value t191243 = get(e_85199, NM(283), SITE(127236)); (num(t191243) / num(get(e_85199, NM(767), SITE(127237)))); })), Value(({ Value t191244 = get(e_85199, NM(283), SITE(127238)); (num(t191244) / num(get(e_85199, NM(3207), SITE(127239)))); }))});
}
// _ 112561
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85237 = c[0]; Value col_85238 = c[1]; Value a2_85239 = c[2]; 
(void)({ Value t191312 = get(self, NM(128), SITE(127291)); ({ const Value t191311 = ({ const Value t191309 = self; ({ const Value t191310[] = {col_85238, a2_85239}; invoke(t191309, NM(233), SITE(127290), t191310, uint32_t(2)); }); }); set(t191312, NM(25), t191311, SITE(127292)); t191311; }); });
(void)({ const Value t191313 = get(self, NM(128), SITE(127293)); ({ const Value t191314[] = {p_85237}; invoke(t191313, NM(161), SITE(127294), t191314, uint32_t(1)); }); });
return undefined;
}
// f 112565
Value w14264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85240 = c[0]; Value t191315 = c[1]; if (t191315.undef()) t191315 = TX(1446); Value col_85241 = t191315; Value t191316 = c[2]; if (t191316.undef()) t191316 = Value(1.0); Value a2_85242 = t191316; 
if (truthy(({ const Value t191317 = get(self, NM(1164), SITE(127295)); !truthy(t191317) ? t191317 : Value(equal(col_85241, TX(1446))); }))) {
(void)({ const Value t191319 = element(({ const Value t191318[] = {d_85240}; call(G.path3_3603, undefined, t191318, uint32_t(1)); }), 0.0); set(self, NM(133), t191319, SITE(127296)); t191319; });
}
(void)({ const Value t191320 = self; ({ const Value t191321[] = {element(({ const Value t191322[] = {d_85240}; call(G.path3_3603, undefined, t191322, uint32_t(1)); }), 0.0), col_85241, a2_85242}; invoke(t191320, NM(3234), SITE(127297), t191321, uint32_t(3)); }); });
return undefined;
}
// c2 113889
Value f14313(Value a2_85443, Value b_85444, double t_85445) { Globals& G = *now_; 
return ({ const Value t191620[] = {({ const Value t191621[] = {a2_85443, b_85444, Value(t_85445)}; call(G.I_3623, undefined, t191621, uint32_t(3)); })}; call(G.N4_3622, undefined, t191620, uint32_t(1)); });
}
// function 113914
Value w14319(const Call& c) { (void)c;     Value q2_85466 = c[0]; 
return ({ const Value t191693 = q2_85466; ({ const Value t191694[] = {TX(1)}; invoke(t191693, NM(17), SITE(127470), t191694, uint32_t(1)); }); });
}
// back 114143
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85519 = c[0]; 
(void)({ const Value t191764 = P14_85519; ({ const Value t191765[] = {({ const Value t191766[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3625, undefined, t191766, uint32_t(4)); }), TX(2503)}; invoke(t191764, NM(181), SITE(127501), t191765, uint32_t(2)); }); });
(void)({ const Value t191767[] = {P14_85519, TX(8818), TX(8819)}; call(G.line5_3648, undefined, t191767, uint32_t(3)); });
(void)({ const Value t191768 = P14_85519; ({ const Value t191769[] = {({ const Value t191770[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191770, uint32_t(4)); }), TX(2503)}; invoke(t191768, NM(96), SITE(127502), t191769, uint32_t(2)); }); });
(void)({ const Value t191771[] = {P14_85519, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8820), Value(true), Value(0.8)}; call(G.lam_6667, undefined, t191771, uint32_t(5)); });
(void)({ const Value t191772 = P14_85519; ({ const Value t191773[] = {({ const Value t191774[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3625, undefined, t191774, uint32_t(5)); }), TX(1423)}; invoke(t191772, NM(181), SITE(127503), t191773, uint32_t(2)); }); });
return undefined;
}
// nose 116227
Value w14492(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85873 = c[0]; 
(void)({ const Value t194000 = P14_85873; ({ const Value t194001[] = {({ const Value t194002[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t194002, uint32_t(4)); }), Value(0.8), TX(2498), Value(0.5)}; invoke(t194000, NM(183), SITE(128121), t194001, uint32_t(4)); }); });
(void)({ const Value t194003 = P14_85873; ({ const Value t194004[] = {({ const Value t194005[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3625, undefined, t194005, uint32_t(4)); }), TX(2503)}; invoke(t194003, NM(96), SITE(128122), t194004, uint32_t(2)); }); });
return undefined;
}
// dash 119815
Value w14735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86615 = c[0]; 
Value TOP13_86616 = TX(9585); Value SHINY_86617 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t198847 = P14_86615; ({ const Value t198848[] = {({ const Value t198849[] = {add(TOP13_86616, TX(9586))}; call(G.s_3754, undefined, t198849, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t198847, NM(181), SITE(129709), t198848, uint32_t(2)); }); });
(void)({ const Value t198850 = P14_86615; ({ const Value t198851[] = {({ const Value t198852[] = {add(TOP13_86616, TX(9587))}; call(G.s_3754, undefined, t198852, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t198850, NM(236), SITE(129710), t198851, uint32_t(4)); }); });
(void)({ const Value t198853 = P14_86615; ({ const Value t198854[] = {({ const Value t198855[] = {TX(9588)}; call(G.s_3754, undefined, t198855, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t198853, NM(183), SITE(129711), t198854, uint32_t(4)); }); });
(void)({ const Value t198856 = P14_86615; ({ const Value t198857[] = {({ const Value t198858[] = {TX(9589)}; call(G.s_3754, undefined, t198858, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198856, NM(181), SITE(129712), t198857, uint32_t(2)); }); });
(void)({ const Value t198859 = P14_86615; ({ const Value t198860[] = {({ const Value t198861[] = {TX(9590)}; call(G.s_3754, undefined, t198861, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t198859, NM(183), SITE(129713), t198860, uint32_t(4)); }); });
for (Walk t198862(listed({Value((-60.0))})); t198862.next();) { Value x_86620 = t198862.now();
{
Value V3_86621 = ({ const Value t198863[] = {glue({Value((num(x_86620) - 7.0)), TX(9591), add(x_86620, Value(6.4)), TX(9592), add(x_86620, Value(7.4)), TX(9230), add(x_86620, Value(5.0)), TX(9593), Value((num(x_86620) - 6.0)), TX(9594)})}; call(G.s_3754, undefined, t198863, uint32_t(1)); });
(void)({ const Value t198864 = P14_86615; ({ const Value t198865[] = {V3_86621, TX(1424)}; invoke(t198864, NM(181), SITE(129714), t198865, uint32_t(2)); }); });
(void)({ const Value t198866 = P14_86615; ({ const Value t198867[] = {V3_86621, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t198866, NM(183), SITE(129715), t198867, uint32_t(4)); }); });
{ double i_86622 = 0.0;
for (; (i_86622 < 8.0); (i_86622 = (i_86622 + 1.0))) {
(void)({ const Value t198869 = P14_86615; ({ const Value t198870[] = {glue({TX(1643), Value((num(x_86620) - 6.0)), TX(1), ({ const Value t198871[] = {Value(((-28.0) - (i_86622 * 2.2)))}; call(G.n2_3752, undefined, t198871, uint32_t(1)); }), TX(2495), add(x_86620, Value(6.4)), TX(1), ({ const Value t198872[] = {Value(((-27.0) - (i_86622 * 2.2)))}; call(G.n2_3752, undefined, t198872, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198869, NM(183), SITE(129716), t198870, uint32_t(4)); }); });
} }
}
}
for (Walk t198873(listed({TX(9595), TX(9596)})); t198873.next();) { Value q2_86623 = t198873.now();
{
(void)({ const Value t198874 = P14_86615; ({ const Value t198875[] = {({ const Value t198876[] = {q2_86623}; call(G.s_3754, undefined, t198876, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198874, NM(181), SITE(129717), t198875, uint32_t(2)); }); });
(void)({ const Value t198877 = P14_86615; ({ const Value t198878[] = {({ const Value t198879[] = {q2_86623}; call(G.s_3754, undefined, t198879, uint32_t(1)); }), Value((equal(element(q2_86623, 0.0), TX(1372)) ? (-49.0) : 27.0)), Value((equal(element(q2_86623, 0.0), TX(1372)) ? (-40.0) : 38.0)), SHINY_86617}; invoke(t198877, NM(1798), SITE(129718), t198878, uint32_t(4)); }); });
(void)({ const Value t198880 = P14_86615; ({ const Value t198881[] = {({ const Value t198882[] = {q2_86623}; call(G.s_3754, undefined, t198882, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t198880, NM(183), SITE(129719), t198881, uint32_t(4)); }); });
}
}
(void)({ const Value t198883 = P14_86615; ({ const Value t198884[] = {({ const Value t198885[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198885, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198883, NM(181), SITE(129720), t198884, uint32_t(2)); }); });
(void)({ const Value t198886 = P14_86615; ({ const Value t198887[] = {({ const Value t198888[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3758, undefined, t198888, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t198886, NM(183), SITE(129721), t198887, uint32_t(4)); }); });
(void)({ const Value t198889 = P14_86615; ({ const Value t198890[] = {({ const Value t198891[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198891, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198889, NM(181), SITE(129722), t198890, uint32_t(2)); }); });
(void)({ const Value t198892 = P14_86615; ({ const Value t198893[] = {({ const Value t198894[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3757, undefined, t198894, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t198892, NM(183), SITE(129723), t198893, uint32_t(4)); }); });
(void)({ const Value t198895 = P14_86615; ({ const Value t198896[] = {TX(9597), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t198895, NM(183), SITE(129724), t198896, uint32_t(4)); }); });
for (Walk t198897(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t198897.next();) { Value y_86624 = t198897.now();
(void)({ const Value t198898 = P14_86615; ({ const Value t198899[] = {({ const Value t198900[] = {Value((-31.0)), y_86624, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3758, undefined, t198900, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t198898, NM(181), SITE(129725), t198899, uint32_t(2)); }); });
}
Value H6_86618 = ({ const Value t198901[] = {TX(9598)}; call(G.m_3755, undefined, t198901, uint32_t(1)); });
(void)({ const Value t198902 = P14_86615; ({ const Value t198903[] = {H6_86618, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t198902, NM(181), SITE(129726), t198903, uint32_t(2)); }); });
(void)({ const Value t198904 = P14_86615; ({ const Value t198905[] = {H6_86618, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t198904, NM(236), SITE(129727), t198905, uint32_t(4)); }); });
(void)({ const Value t198906 = P14_86615; ({ const Value t198907[] = {H6_86618, Value(0.4), TX(1424), Value(0.8)}; invoke(t198906, NM(183), SITE(129728), t198907, uint32_t(4)); }); });
(void)({ const Value t198908 = P14_86615; ({ const Value t198909[] = {({ const Value t198910[] = {TX(9599)}; call(G.m_3755, undefined, t198910, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t198908, NM(183), SITE(129729), t198909, uint32_t(4)); }); });
(void)({ const Value t198911 = P14_86615; ({ const Value t198912[] = {({ const Value t198913[] = {TX(9600)}; call(G.m_3755, undefined, t198913, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198911, NM(181), SITE(129730), t198912, uint32_t(2)); }); });
for (Walk t198914(listed({Value((-1.0)), Value(1.0)})); t198914.next();) { Value k_86625 = t198914.now();
{
Value T4_86626 = ({ const Value t198915[] = {add(({ const Value t198918 = ({ const Value t198916 = listed({TX(9601), TX(9602), TX(9603), TX(9604), TX(9605), TX(9606), TX(9607), TX(9608), TX(9609), TX(9610)}); ({ const Value t198917[] = {Value(function(w14736, "", 1, {k_86625}, 2))}; invoke(t198916, NM(16), SITE(129731), t198917, uint32_t(1)); }); }); ({ const Value t198919[] = {TX(197)}; invoke(t198918, NM(17), SITE(129732), t198919, uint32_t(1)); }); }), TX(9499))}; call(G.s_3754, undefined, t198915, uint32_t(1)); });
(void)({ const Value t198920 = P14_86615; ({ const Value t198921[] = {T4_86626, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198920, NM(181), SITE(129733), t198921, uint32_t(2)); }); });
(void)({ const Value t198922 = P14_86615; ({ const Value t198923[] = {T4_86626, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t198922, NM(183), SITE(129734), t198923, uint32_t(4)); }); });
(void)({ const Value t198924 = P14_86615; ({ const Value t198925[] = {T4_86626, Value(0.65), TX(2542), Value(1.0)}; invoke(t198924, NM(183), SITE(129735), t198925, uint32_t(4)); }); });
(void)({ const Value t198926 = P14_86615; ({ const Value t198927[] = {T4_86626, Value(0.22), TX(1575), Value(0.7)}; invoke(t198926, NM(183), SITE(129736), t198927, uint32_t(4)); }); });
}
}
(void)({ const Value t198928 = P14_86615; ({ const Value t198929[] = {({ const Value t198930[] = {TX(9611)}; call(G.m_3755, undefined, t198930, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198928, NM(181), SITE(129737), t198929, uint32_t(2)); }); });
(void)({ const Value t198931 = P14_86615; ({ const Value t198932[] = {({ const Value t198933[] = {TX(9611)}; call(G.m_3755, undefined, t198933, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t198931, NM(183), SITE(129738), t198932, uint32_t(4)); }); });
(void)({ const Value t198934 = P14_86615; ({ const Value t198935[] = {({ const Value t198936[] = {TX(9612)}; call(G.m_3755, undefined, t198936, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t198934, NM(181), SITE(129739), t198935, uint32_t(2)); }); });
for (Walk t198937(listed({Value(42.0), Value(57.0)})); t198937.next();) { Value x_86630 = t198937.now();
{
(void)({ const Value t198938 = P14_86615; ({ const Value t198939[] = {({ const Value t198940[] = {x_86630, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198940, uint32_t(5)); }), TX(1424)}; invoke(t198938, NM(181), SITE(129740), t198939, uint32_t(2)); }); });
(void)({ const Value t198941 = P14_86615; ({ const Value t198942[] = {({ const Value t198943[] = {x_86630, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3758, undefined, t198943, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t198941, NM(183), SITE(129741), t198942, uint32_t(4)); }); });
{ double i_86631 = 0.0;
for (; (i_86631 < 4.0); (i_86631 = (i_86631 + 1.0))) {
(void)({ const Value t198945 = P14_86615; ({ const Value t198946[] = {glue({TX(1643), Value((num(x_86630) - 6.0)), TX(1), ({ const Value t198947[] = {Value(((-27.6) + (i_86631 * 1.75)))}; call(G.n2_3752, undefined, t198947, uint32_t(1)); }), TX(9613)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t198945, NM(183), SITE(129742), t198946, uint32_t(4)); }); });
} }
(void)({ const Value t198948 = P14_86615; ({ const Value t198949[] = {glue({TX(1643), x_86630, TX(9614)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t198948, NM(183), SITE(129743), t198949, uint32_t(4)); }); });
}
}
Value S37_86619 = ({ const Value t198950[] = {TX(9615)}; call(G.s_3754, undefined, t198950, uint32_t(1)); });
(void)({ const Value t198951 = P14_86615; ({ const Value t198952[] = {S37_86619, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198951, NM(181), SITE(129744), t198952, uint32_t(2)); }); });
(void)({ const Value t198953 = P14_86615; ({ const Value t198954[] = {S37_86619, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t198953, NM(183), SITE(129745), t198954, uint32_t(4)); }); });
(void)({ const Value t198955 = P14_86615; ({ const Value t198956[] = {({ const Value t198957[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198957, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t198955, NM(181), SITE(129746), t198956, uint32_t(2)); }); });
(void)({ const Value t198958 = P14_86615; ({ const Value t198959[] = {({ const Value t198960[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3758, undefined, t198960, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t198958, NM(236), SITE(129747), t198959, uint32_t(4)); }); });
for (Walk t198961(({ const Value t198963 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t198963, NM(51), SITE(129748), nullptr, uint32_t(0)); })); t198961.next();) { const Value t198962 = listOf(t198961.now()); Value i_86632 = element(t198962, 0.0); Value y_86633 = element(t198962, 1.0);
(void)({ const Value t198964 = P14_86615; ({ const Value t198965[] = {glue({TX(9616), y_86633, TX(2499), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_86632)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t198964, NM(183), SITE(129749), t198965, uint32_t(4)); }); });
}
(void)({ const Value t198966 = P14_86615; ({ const Value t198967[] = {({ const Value t198968[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3757, undefined, t198968, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t198966, NM(181), SITE(129750), t198967, uint32_t(3)); }); });
(void)({ const Value t198969 = P14_86615; ({ const Value t198970[] = {({ const Value t198971[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198971, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t198969, NM(181), SITE(129751), t198970, uint32_t(2)); }); });
(void)({ const Value t198972 = P14_86615; ({ const Value t198973[] = {({ const Value t198974[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3757, undefined, t198974, uint32_t(3)); }), Value(0.7), TX(2542), Value(1.0)}; invoke(t198972, NM(183), SITE(129752), t198973, uint32_t(4)); }); });
for (Walk t198975(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t198975.next();) { Value x_86634 = t198975.now();
for (Walk t198976(listed({Value((-44.0)), Value((-46.6))})); t198976.next();) { Value y_86635 = t198976.now();
(void)({ const Value t198977 = P14_86615; ({ const Value t198978[] = {({ const Value t198979[] = {x_86634, y_86635, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3758, undefined, t198979, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t198977, NM(181), SITE(129753), t198978, uint32_t(2)); }); });
}
}
(void)({ const Value t198980 = P14_86615; ({ const Value t198981[] = {({ const Value t198982[] = {TX(9617)}; call(G.s_3754, undefined, t198982, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198980, NM(181), SITE(129754), t198981, uint32_t(2)); }); });
for (Walk t198983(listed({Value(41.0), Value(50.0), Value(59.0)})); t198983.next();) { Value x_86636 = t198983.now();
{
(void)({ const Value t198984 = P14_86615; ({ const Value t198985[] = {({ const Value t198986[] = {x_86636, Value((-53.6)), Value(3.0)}; call(G.ring3_3757, undefined, t198986, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t198984, NM(181), SITE(129755), t198985, uint32_t(2)); }); });
(void)({ const Value t198987 = P14_86615; ({ const Value t198988[] = {({ const Value t198989[] = {x_86636, Value((-53.6)), Value(2.8)}; call(G.ring3_3757, undefined, t198989, uint32_t(3)); }), Value(0.9), TX(2542), Value(0.95)}; invoke(t198987, NM(183), SITE(129756), t198988, uint32_t(4)); }); });
(void)({ const Value t198990 = P14_86615; ({ const Value t198991[] = {glue({TX(1643), x_86636, TX(9618)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t198990, NM(183), SITE(129757), t198991, uint32_t(4)); }); });
}
}
{ double x_86637 = 39.0;
for (; (x_86637 < 63.0); (void)(x_86637 = (x_86637 + 4.0))) {
(void)({ const Value t198993 = P14_86615; ({ const Value t198994[] = {({ const Value t198995[] = {Value(x_86637), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3758, undefined, t198995, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198993, NM(181), SITE(129758), t198994, uint32_t(2)); }); });
} }
(void)({ const Value t198996 = P14_86615; ({ const Value t198997[] = {({ const Value t198998[] = {TX(9619)}; call(G.s_3754, undefined, t198998, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t198996, NM(181), SITE(129759), t198997, uint32_t(2)); }); });
(void)({ const Value t198999 = P14_86615; ({ const Value t199000[] = {({ const Value t199001[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199001, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t198999, NM(181), SITE(129760), t199000, uint32_t(2)); }); });
(void)({ const Value t199002 = P14_86615; ({ const Value t199003[] = {({ const Value t199004[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3757, undefined, t199004, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t199002, NM(183), SITE(129761), t199003, uint32_t(4)); }); });
(void)({ const Value t199005 = P14_86615; ({ const Value t199006[] = {({ const Value t199007[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3757, undefined, t199007, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t199005, NM(236), SITE(129762), t199006, uint32_t(4)); }); });
for (Walk t199008(listed({Value(45.4), Value(50.0), Value(54.6)})); t199008.next();) { Value x_86638 = t199008.now();
(void)({ const Value t199009 = P14_86615; ({ const Value t199010[] = {glue({TX(1643), x_86638, TX(9620)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t199009, NM(183), SITE(129763), t199010, uint32_t(4)); }); });
}
(void)({ const Value t199011 = P14_86615; ({ const Value t199012[] = {TX(9621), Value(1.1), TX(1424), Value(1.0)}; invoke(t199011, NM(183), SITE(129764), t199012, uint32_t(4)); }); });
(void)({ const Value t199013 = P14_86615; ({ const Value t199014[] = {TX(9622), Value(1.1), TX(1424), Value(1.0)}; invoke(t199013, NM(183), SITE(129765), t199014, uint32_t(4)); }); });
(void)({ const Value t199015 = P14_86615; ({ const Value t199016[] = {({ const Value t199017[] = {TX(9623)}; call(G.s_3754, undefined, t199017, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1575)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t199015, NM(1798), SITE(129766), t199016, uint32_t(4)); }); });
(void)({ const Value t199018 = P14_86615; ({ const Value t199019[] = {({ const Value t199020[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3758, undefined, t199020, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1575)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t199018, NM(1798), SITE(129767), t199019, uint32_t(4)); }); });
for (Walk t199021(listed({Value((-61.4)), Value((-65.2))})); t199021.next();) { Value y_86639 = t199021.now();
(void)({ const Value t199022 = P14_86615; ({ const Value t199023[] = {glue({TX(9624), y_86639, TX(9625)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t199022, NM(183), SITE(129768), t199023, uint32_t(4)); }); });
}
(void)({ const Value t199024 = P14_86615; ({ const Value t199025[] = {({ const Value t199026[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3757, undefined, t199026, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199024, NM(181), SITE(129769), t199025, uint32_t(2)); }); });
(void)({ const Value t199027 = P14_86615; ({ const Value t199028[] = {({ const Value t199029[] = {TX(9408)}; call(G.s_3754, undefined, t199029, uint32_t(1)); }), TX(1424)}; invoke(t199027, NM(181), SITE(129770), t199028, uint32_t(2)); }); });
(void)({ const Value t199030 = P14_86615; ({ const Value t199031[] = {({ const Value t199032[] = {TX(9497)}; call(G.s_3754, undefined, t199032, uint32_t(1)); }), TX(1424)}; invoke(t199030, NM(181), SITE(129771), t199031, uint32_t(2)); }); });
(void)({ const Value t199033 = P14_86615; ({ const Value t199034[] = {({ const Value t199035[] = {TX(9498)}; call(G.s_3754, undefined, t199035, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t199033, NM(181), SITE(129772), t199034, uint32_t(2)); }); });
return undefined;
}
// once2 121074
Value w14770(const Call& c) { (void)c;     Value n3_86932 = c[0]; Value f3_86933 = c[1]; 
return Value(function(w14771, "", 1, {n3_86932, f3_86933}, 2));
}
// draw 121724
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87217 = c[0]; 
Value c2_87218 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202718[] = {P14_87217, Value(6.0), Value(23.0)}; call(G.stalks_3793, undefined, t202718, uint32_t(3)); });
for (Walk t202719(listed({Value((-1.0)), Value(1.0)})); t202719.next();) { Value k_87219 = t202719.now();
(void)({ const Value t202720[] = {P14_87217, listed({listed({Value((num(k_87219) * 5.0)), Value(0.6)}), listed({Value((num(k_87219) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87218}; call(G.spoke2_3791, undefined, t202720, uint32_t(5)); });
}
(void)({ const Value t202721[] = {P14_87217, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87218}; call(G.spoke2_3791, undefined, t202721, uint32_t(5)); });
(void)({ const Value t202722[] = {P14_87217, Value(18.2), Value(3.5), c2_87218}; call(G.rim2_3790, undefined, t202722, uint32_t(4)); });
(void)({ const Value t202723 = P14_87217; ({ const Value t202724[] = {({ const Value t202725[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3783, undefined, t202725, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202723, NM(183), SITE(131053), t202724, uint32_t(4)); }); });
(void)({ const Value t202726 = P14_87217; ({ const Value t202727[] = {({ const Value t202728[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202728, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202726, NM(181), SITE(131054), t202727, uint32_t(2)); }); });
(void)({ const Value t202729 = P14_87217; ({ const Value t202730[] = {({ const Value t202731[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3783, undefined, t202731, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202729, NM(183), SITE(131055), t202730, uint32_t(4)); }); });
(void)({ const Value t202732 = P14_87217; ({ const Value t202733[] = {({ const Value t202734[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3783, undefined, t202734, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202732, NM(236), SITE(131056), t202733, uint32_t(4)); }); });
(void)({ const Value t202735 = P14_87217; ({ const Value t202736[] = {({ const Value t202737[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202737, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202735, NM(181), SITE(131057), t202736, uint32_t(2)); }); });
(void)({ const Value t202738 = P14_87217; ({ const Value t202739[] = {({ const Value t202740[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3783, undefined, t202740, uint32_t(3)); }), Value(0.3), TX(2542), Value(0.8)}; invoke(t202738, NM(183), SITE(131058), t202739, uint32_t(4)); }); });
{ double i_87220 = 0.0;
for (; (i_87220 < 6.0); (i_87220 = (i_87220 + 1.0))) {
{
double a2_87221 = (((i_87220 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202742 = P14_87217; ({ const Value t202743[] = {({ const Value t202744[] = {({ const Value t202745[] = {Value((std::cos(a2_87221) * 7.3))}; call(G.R_3775, undefined, t202745, uint32_t(1)); }), ({ const Value t202746[] = {Value((0.4 + (std::sin(a2_87221) * 5.4)))}; call(G.R_3775, undefined, t202746, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3783, undefined, t202744, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202742, NM(181), SITE(131059), t202743, uint32_t(2)); }); });
}
} }
return undefined;
}
// rear 122340
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87302 = c[0]; 
(void)({ const Value t204028 = P14_87302; ({ const Value t204029[] = {({ const Value t204030[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204030, uint32_t(4)); }), TX(1424)}; invoke(t204028, NM(181), SITE(131480), t204029, uint32_t(2)); }); });
(void)({ const Value t204031 = P14_87302; ({ const Value t204032[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t204031, NM(539), SITE(131481), t204032, uint32_t(3)); }); });
(void)({ const Value t204033 = P14_87302; ({ const Value t204034[] = {({ const Value t204035[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_3784, undefined, t204035, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t204033, NM(236), SITE(131482), t204034, uint32_t(4)); }); });
(void)({ const Value t204036 = P14_87302; ({ const Value t204037[] = {({ const Value t204038[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204038, uint32_t(1)); })}; invoke(t204036, NM(181), SITE(131483), t204037, uint32_t(1)); }); });
(void)({ const Value t204039 = P14_87302; ({ const Value t204040[] = {({ const Value t204041[] = {G.E60r_3821}; call(G.half2_3779, undefined, t204041, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t204039, NM(236), SITE(131484), t204040, uint32_t(4)); }); });
(void)({ const Value t204042[] = {P14_87302, get(get(P14_87302, NM(112), SITE(131485)), NM(1054), SITE(131486)), Value(function(w14844, "", 0, {P14_87302}, 2))}; call(G.dress6_3789, undefined, t204042, uint32_t(3)); });
(void)({ const Value t204043 = P14_87302; ({ const Value t204044[] = {({ const Value t204045[] = {TX(10538)}; call(G.half2_3779, undefined, t204045, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204043, NM(236), SITE(131487), t204044, uint32_t(4)); }); });
(void)({ const Value t204046 = P14_87302; ({ const Value t204047[] = {({ const Value t204048[] = {TX(10539)}; call(G.arch2_3780, undefined, t204048, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t204046, NM(183), SITE(131488), t204047, uint32_t(4)); }); });
(void)({ const Value t204049 = P14_87302; ({ const Value t204050[] = {({ const Value t204051[] = {TX(10540)}; call(G.half2_3779, undefined, t204051, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t204049, NM(181), SITE(131489), t204050, uint32_t(3)); }); });
(void)({ const Value t204052 = P14_87302; ({ const Value t204053[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t204052, NM(570), SITE(131490), t204053, uint32_t(4)); }); });
(void)({ const Value t204054 = P14_87302; ({ const Value t204055[] = {({ const Value t204056[] = {TX(10541)}; call(G.shut_3781, undefined, t204056, uint32_t(1)); }), TX(1424)}; invoke(t204054, NM(181), SITE(131491), t204055, uint32_t(2)); }); });
(void)({ const Value t204057 = P14_87302; ({ const Value t204058[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t204057, NM(740), SITE(131492), t204058, uint32_t(5)); }); });
(void)({ const Value t204059 = P14_87302; ({ const Value t204060[] = {({ const Value t204061[] = {TX(10542)}; call(G.shut_3781, undefined, t204061, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204059, NM(96), SITE(131493), t204060, uint32_t(2)); }); });
(void)({ const Value t204062 = P14_87302; ({ const Value t204063[] = {({ const Value t204064[] = {TX(10543)}; call(G.run4_3782, undefined, t204064, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t204062, NM(1799), SITE(131494), t204063, uint32_t(4)); }); });
return undefined;
}
// function 125045
Value w14955(const Call& c) { (void)c;     Value n3_87911 = c[0]; 
return Value(num(({ const Value t208871 = n3_87911; ({ const Value t208872[] = {Value(2.0)}; invoke(t208871, NM(174), SITE(133270), t208872, uint32_t(1)); }); })));
}
// front 126970
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88437 = c[0]; 
Value D9_88438 = ({ const Value t212122[] = {G.F36_3897}; call(G.sym_3830, undefined, t212122, uint32_t(1)); });
(void)({ const Value t212123 = P14_88437; ({ const Value t212124[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t212123, NM(539), SITE(134536), t212124, uint32_t(3)); }); });
(void)({ const Value t212125[] = {P14_88437, Value(130.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t212125, uint32_t(4)); });
(void)({ const Value t212126 = P14_88437; ({ const Value t212127[] = {D9_88438}; invoke(t212126, NM(181), SITE(134537), t212127, uint32_t(1)); }); });
(void)({ const Value t212128[] = {P14_88437, D9_88438, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3834, undefined, t212128, uint32_t(5)); });
Value W8_88439 = TX(12132);
(void)({ const Value t212129[] = {P14_88437, W8_88439, TX(12133), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t212129, uint32_t(6)); });
(void)({ const Value t212130 = P14_88437; ({ const Value t212131[] = {W8_88439, Value(0.9), TX(1423), Value(0.95)}; invoke(t212130, NM(183), SITE(134538), t212131, uint32_t(4)); }); });
(void)({ const Value t212132 = P14_88437; ({ const Value t212133[] = {W8_88439, Value(0.3), TX(2498), Value(0.4)}; invoke(t212132, NM(183), SITE(134539), t212133, uint32_t(4)); }); });
(void)({ const Value t212134 = P14_88437; ({ const Value t212135[] = {({ const Value t212136[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3833, undefined, t212136, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t212134, NM(181), SITE(134540), t212135, uint32_t(3)); }); });
(void)({ const Value t212137 = P14_88437; ({ const Value t212138[] = {TX(12134), Value(0.8), TX(2542), Value(0.9)}; invoke(t212137, NM(183), SITE(134541), t212138, uint32_t(4)); }); });
Value N8_88440 = TX(12135);
(void)({ const Value t212139 = P14_88437; ({ const Value t212140[] = {N8_88440, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t212139, NM(236), SITE(134542), t212140, uint32_t(4)); }); });
(void)({ const Value t212141 = P14_88437; ({ const Value t212142[] = {TX(12136), Value(0.5), TX(2498), Value(0.85)}; invoke(t212141, NM(1799), SITE(134543), t212142, uint32_t(4)); }); });
(void)({ const Value t212143 = P14_88437; ({ const Value t212144[] = {TX(12137), Value(0.7), TX(1416), Value(0.3)}; invoke(t212143, NM(183), SITE(134544), t212144, uint32_t(4)); }); });
(void)({ const Value t212145 = P14_88437; ({ const Value t212146[] = {TX(12138), Value(1.4), TX(1416), Value(0.2)}; invoke(t212145, NM(1799), SITE(134545), t212146, uint32_t(4)); }); });

(void)({ const Value t212147 = P14_88437; ({ const Value t212148[] = {f15051(1.0), TX(1423)}; invoke(t212147, NM(181), SITE(134546), t212148, uint32_t(2)); }); });
(void)({ const Value t212149 = P14_88437; ({ const Value t212150[] = {f15051(1.1), Value(0.4), TX(2498), Value(0.8)}; invoke(t212149, NM(183), SITE(134547), t212150, uint32_t(4)); }); });
(void)({ const Value t212151 = P14_88437; ({ const Value t212152[] = {f15051(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t212151, NM(181), SITE(134548), t212152, uint32_t(2)); }); });
(void)({ const Value t212153 = P14_88437; ({ const Value t212154[] = {f15051(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t212153, NM(236), SITE(134549), t212154, uint32_t(4)); }); });
(void)({ const Value t212155 = P14_88437; ({ const Value t212156[] = {TX(12139), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t212155, NM(1800), SITE(134550), t212156, uint32_t(4)); }); });

(void)({ const Value t212157 = P14_88437; ({ const Value t212158[] = {f15052(1.0), TX(1423)}; invoke(t212157, NM(96), SITE(134551), t212158, uint32_t(2)); }); });
(void)({ const Value t212159 = P14_88437; ({ const Value t212160[] = {f15052(1.1), Value(0.35), TX(2498), Value(0.8)}; invoke(t212159, NM(1799), SITE(134552), t212160, uint32_t(4)); }); });
(void)({ const Value t212161 = P14_88437; ({ const Value t212162[] = {f15052(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212161, NM(96), SITE(134553), t212162, uint32_t(2)); }); });
for (Walk t212163(listed({Value(54.4), Value(68.6)})); t212163.next();) { Value x_88448 = t212163.now();
(void)({ const Value t212164 = P14_88437; ({ const Value t212165[] = {TX(180), ({ const Value t212166[] = {x_88448, Value(71.0), Value(6.4)}; call(G.ell_3832, undefined, t212166, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t212164, NM(257), SITE(134554), t212165, uint32_t(3)); }); });
}
{ double x_88449 = 12.2;
for (; (x_88449 < 77.0); (void)(x_88449 = (x_88449 + 1.7))) {
(void)({ const Value t212168 = P14_88437; ({ const Value t212169[] = {glue({TX(1643), Value(x_88449), TX(12140), Value(x_88449), TX(12141)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t212168, NM(1799), SITE(134555), t212169, uint32_t(4)); }); });
} }
{ double y_88450 = 66.4;
for (; (y_88450 < 77.0); (void)(y_88450 = (y_88450 + 2.6))) {
(void)({ const Value t212171 = P14_88437; ({ const Value t212172[] = {glue({TX(12142), Value(y_88450), TX(12143), Value(y_88450)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t212171, NM(1799), SITE(134556), t212172, uint32_t(4)); }); });
} }
(void)({ const Value t212173 = P14_88437; ({ const Value t212174[] = {TX(12144), Value(0.6), TX(1424), Value(1.0)}; invoke(t212173, NM(1799), SITE(134557), t212174, uint32_t(4)); }); });
(void)({ const Value t212175 = P14_88437; ({ const Value t212176[] = {TX(12145), Value(0.25), TX(2542), Value(0.6)}; invoke(t212175, NM(1799), SITE(134558), t212176, uint32_t(4)); }); });
Value s2_88443 = ({ const Value t212177[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3833, undefined, t212177, uint32_t(5)); });
(void)({ const Value t212178 = P14_88437; ({ const Value t212179[] = {s2_88443, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t212178, NM(236), SITE(134559), t212179, uint32_t(4)); }); });
(void)({ const Value t212180 = P14_88437; ({ const Value t212181[] = {s2_88443, Value(0.3), TX(2498), Value(0.5)}; invoke(t212180, NM(183), SITE(134560), t212181, uint32_t(4)); }); });
for (Walk t212182(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t212182.next();) { Value x_88451 = t212182.now();
{
(void)({ const Value t212183 = P14_88437; ({ const Value t212184[] = {({ const Value t212185[] = {x_88451, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212185, uint32_t(5)); }), TX(1424)}; invoke(t212183, NM(181), SITE(134561), t212184, uint32_t(2)); }); });
(void)({ const Value t212186 = P14_88437; ({ const Value t212187[] = {({ const Value t212188[] = {x_88451, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3833, undefined, t212188, uint32_t(5)); }), Value(0.25), TX(2542), Value(0.8)}; invoke(t212186, NM(183), SITE(134562), t212187, uint32_t(4)); }); });
}
}
Value V3_88444 = ({ const Value t212189[] = {TX(12146)}; call(G.sym_3830, undefined, t212189, uint32_t(1)); });
(void)({ const Value t212190 = P14_88437; ({ const Value t212191[] = {V3_88444, TX(1446)}; invoke(t212190, NM(181), SITE(134563), t212191, uint32_t(2)); }); });
(void)({ const Value t212192 = P14_88437; ({ const Value t212193[] = {V3_88444, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t212192, NM(236), SITE(134564), t212193, uint32_t(4)); }); });
(void)({ const Value t212194 = P14_88437; ({ const Value t212195[] = {TX(12147), TX(1424), Value(0.92)}; invoke(t212194, NM(96), SITE(134565), t212195, uint32_t(3)); }); });
(void)({ const Value t212196 = P14_88437; ({ const Value t212197[] = {TX(12148), Value(0.3), TX(2525), Value(0.5)}; invoke(t212196, NM(1799), SITE(134566), t212197, uint32_t(4)); }); });
(void)({ const Value t212198 = P14_88437; ({ const Value t212199[] = {({ const Value t212200[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212200, uint32_t(3)); }), TX(1446)}; invoke(t212198, NM(96), SITE(134567), t212199, uint32_t(2)); }); });
(void)({ const Value t212201 = P14_88437; ({ const Value t212202[] = {({ const Value t212203[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3832, undefined, t212203, uint32_t(3)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t212201, NM(1799), SITE(134568), t212202, uint32_t(4)); }); });
(void)({ const Value t212204 = P14_88437; ({ const Value t212205[] = {({ const Value t212206[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3832, undefined, t212206, uint32_t(3)); }), TX(1423)}; invoke(t212204, NM(96), SITE(134569), t212205, uint32_t(2)); }); });
(void)({ const Value t212207 = P14_88437; ({ const Value t212208[] = {TX(1857), ({ const Value t212209[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3832, undefined, t212209, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t212207, NM(257), SITE(134570), t212208, uint32_t(3)); }); });
(void)({ const Value t212210 = P14_88437; ({ const Value t212211[] = {({ const Value t212212[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3832, undefined, t212212, uint32_t(3)); }), Value(0.4), TX(2525), Value(0.8)}; invoke(t212210, NM(1799), SITE(134571), t212211, uint32_t(4)); }); });
(void)({ const Value t212213 = P14_88437; ({ const Value t212214[] = {({ const Value t212215[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3833, undefined, t212215, uint32_t(5)); }), TX(1424)}; invoke(t212213, NM(181), SITE(134572), t212214, uint32_t(2)); }); });
(void)({ const Value t212216 = P14_88437; ({ const Value t212217[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t212216, NM(570), SITE(134573), t212217, uint32_t(4)); }); });
Value M7_88445 = ({ const Value t212218[] = {TX(12149)}; call(G.sym_3830, undefined, t212218, uint32_t(1)); });
(void)({ const Value t212219 = P14_88437; ({ const Value t212220[] = {M7_88445, TX(1423)}; invoke(t212219, NM(181), SITE(134574), t212220, uint32_t(2)); }); });
(void)({ const Value t212221 = P14_88437; ({ const Value t212222[] = {M7_88445, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2498), Value(0.8)}), listed({Value(0.2), TX(2525), Value(0.6)}), listed({Value(0.4), TX(2498), Value(0.4)}), listed({Value(0.54), TX(2525), Value(0.3)}), listed({Value(0.66), TX(1575), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212221, NM(236), SITE(134575), t212222, uint32_t(4)); }); });
(void)({ const Value t212223 = P14_88437; ({ const Value t212224[] = {M7_88445, Value(0.4), TX(2498), Value(0.8)}; invoke(t212223, NM(183), SITE(134576), t212224, uint32_t(4)); }); });
(void)({ const Value t212225 = P14_88437; ({ const Value t212226[] = {TX(12150), Value(0.4), TX(2498), Value(0.4)}; invoke(t212225, NM(1799), SITE(134577), t212226, uint32_t(4)); }); });
(void)({ const Value t212227 = P14_88437; ({ const Value t212228[] = {TX(12151), TX(1423)}; invoke(t212227, NM(96), SITE(134578), t212228, uint32_t(2)); }); });
(void)({ const Value t212229 = P14_88437; ({ const Value t212230[] = {TX(12152), Value(0.4), TX(2498), Value(0.7)}; invoke(t212229, NM(1799), SITE(134579), t212230, uint32_t(4)); }); });
(void)({ const Value t212231 = P14_88437; ({ const Value t212232[] = {TX(12153), Value(0.5), TX(2525), Value(0.7)}; invoke(t212231, NM(1799), SITE(134580), t212232, uint32_t(4)); }); });
return undefined;
}
// bonnet 128151
Value w15084(const Call& c) { (void)c;     Value P14_88752 = c[0]; 
(void)({ const Value t214241 = P14_88752; ({ const Value t214242[] = {TX(12017), TX(1424)}; invoke(t214241, NM(181), SITE(135367), t214242, uint32_t(2)); }); });
Value N8_88753 = TX(12566);
(void)({ const Value t214243 = P14_88752; ({ const Value t214244[] = {N8_88753, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214243, NM(236), SITE(135368), t214244, uint32_t(4)); }); });
(void)({ const Value t214245 = P14_88752; ({ const Value t214246[] = {TX(12567), Value(0.4), TX(2498), Value(0.55)}; invoke(t214245, NM(183), SITE(135369), t214246, uint32_t(4)); }); });
(void)({ const Value t214247 = P14_88752; ({ const Value t214248[] = {TX(12568), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214247, NM(236), SITE(135370), t214248, uint32_t(4)); }); });
(void)({ const Value t214249 = P14_88752; ({ const Value t214250[] = {TX(12569), TX(1424)}; invoke(t214249, NM(181), SITE(135371), t214250, uint32_t(2)); }); });
(void)({ const Value t214251 = P14_88752; ({ const Value t214252[] = {TX(12570), Value(1.6), TX(1424), Value(1.0)}; invoke(t214251, NM(183), SITE(135372), t214252, uint32_t(4)); }); });
(void)({ const Value t214253 = P14_88752; ({ const Value t214254[] = {TX(12571), Value(0.4), TX(2525), Value(0.6)}; invoke(t214253, NM(183), SITE(135373), t214254, uint32_t(4)); }); });
return undefined;
}
// dash 129701
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89095 = c[0]; 
(void)({ const Value t217256 = P14_89095; ({ const Value t217257[] = {({ const Value t217258[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3784, undefined, t217258, uint32_t(5)); }), TX(1424)}; invoke(t217256, NM(181), SITE(136411), t217257, uint32_t(2)); }); });
(void)({ const Value t217259 = P14_89095; ({ const Value t217260[] = {({ const Value t217261[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3784, undefined, t217261, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217259, NM(236), SITE(136412), t217260, uint32_t(4)); }); });
(void)({ const Value t217262 = P14_89095; ({ const Value t217263[] = {({ const Value t217264[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3784, undefined, t217264, uint32_t(4)); }), TX(1424)}; invoke(t217262, NM(181), SITE(136413), t217263, uint32_t(2)); }); });
Value d_89096 = ({ const Value t217265[] = {TX(13132)}; call(G.shut_3781, undefined, t217265, uint32_t(1)); });
(void)({ const Value t217266 = P14_89095; ({ const Value t217267[] = {d_89096, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217266, NM(181), SITE(136414), t217267, uint32_t(2)); }); });
(void)({ const Value t217268 = P14_89095; ({ const Value t217269[] = {d_89096, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217268, NM(236), SITE(136415), t217269, uint32_t(4)); }); });
(void)({ const Value t217270 = P14_89095; ({ const Value t217271[] = {({ const Value t217272[] = {TX(13133)}; call(G.shut_3781, undefined, t217272, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217270, NM(236), SITE(136416), t217271, uint32_t(4)); }); });
(void)({ const Value t217273 = P14_89095; ({ const Value t217274[] = {({ const Value t217275[] = {TX(13134)}; call(G.run4_3782, undefined, t217275, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217273, NM(183), SITE(136417), t217274, uint32_t(4)); }); });
(void)({ const Value t217276 = P14_89095; ({ const Value t217277[] = {({ const Value t217278[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3784, undefined, t217278, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217276, NM(181), SITE(136418), t217277, uint32_t(3)); }); });
(void)({ const Value t217279 = P14_89095; ({ const Value t217280[] = {({ const Value t217281[] = {TX(13135)}; call(G.shut_3781, undefined, t217281, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217279, NM(181), SITE(136419), t217280, uint32_t(2)); }); });
(void)({ const Value t217282 = P14_89095; ({ const Value t217283[] = {({ const Value t217284[] = {TX(13136)}; call(G.shut_3781, undefined, t217284, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217282, NM(236), SITE(136420), t217283, uint32_t(4)); }); });
(void)({ const Value t217285 = P14_89095; ({ const Value t217286[] = {({ const Value t217287[] = {TX(13137)}; call(G.run4_3782, undefined, t217287, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217285, NM(183), SITE(136421), t217286, uint32_t(4)); }); });
for (Walk t217288(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217288.next();) { const Value t217289 = listOf(t217288.now()); Value x_89098 = element(t217289, 0.0); Value k_89099 = element(t217289, 1.0);
{
(void)({ const Value t217290 = P14_89095; ({ const Value t217291[] = {({ const Value t217292[] = {Value((num(x_89098) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3784, undefined, t217292, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217290, NM(236), SITE(136422), t217291, uint32_t(4)); }); });
for (Walk t217293(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217293.next();) { Value y_89100 = t217293.now();
(void)({ const Value t217294 = P14_89095; ({ const Value t217295[] = {({ const Value t217296[] = {Value((num(x_89098) - 3.2)), Value((num(y_89100) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3784, undefined, t217296, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217294, NM(181), SITE(136423), t217295, uint32_t(3)); }); });
}
(void)({ k_89099; undefined; });
}
}
Value c2_89097 = ({ const Value t217297[] = {TX(13138)}; call(G.shut_3781, undefined, t217297, uint32_t(1)); });
(void)({ const Value t217298 = P14_89095; ({ const Value t217299[] = {c2_89097, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217298, NM(181), SITE(136424), t217299, uint32_t(2)); }); });
(void)({ const Value t217300 = P14_89095; ({ const Value t217301[] = {c2_89097, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217300, NM(236), SITE(136425), t217301, uint32_t(4)); }); });
if (truthy(get(P14_89095, NM(1799), SITE(136426)))) { (void)({ const Value t217302 = P14_89095; ({ const Value t217303[] = {({ const Value t217304[] = {TX(13139)}; call(G.run4_3782, undefined, t217304, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217302, NM(183), SITE(136427), t217303, uint32_t(4)); }); });
 }
(void)({ const Value t217305[] = {P14_89095, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217305, uint32_t(7)); });
(void)({ const Value t217306[] = {P14_89095, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3792, undefined, t217306, uint32_t(7)); });
(void)({ const Value t217307 = P14_89095; ({ const Value t217308[] = {({ const Value t217309[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3784, undefined, t217309, uint32_t(5)); }), TX(1424)}; invoke(t217307, NM(181), SITE(136428), t217308, uint32_t(2)); }); });
(void)({ const Value t217310 = P14_89095; ({ const Value t217311[] = {({ const Value t217312[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3784, undefined, t217312, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217310, NM(181), SITE(136429), t217311, uint32_t(3)); }); });
(void)({ const Value t217313 = P14_89095; ({ const Value t217314[] = {({ const Value t217315[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t217315, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217313, NM(181), SITE(136430), t217314, uint32_t(2)); }); });
{ double k_89101 = 0.0;
for (; (k_89101 < 6.0); (k_89101 = (k_89101 + 1.0))) {
(void)({ const Value t217317 = P14_89095; ({ const Value t217318[] = {({ const Value t217319[] = {Value((45.4 + (k_89101 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3784, undefined, t217319, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217317, NM(181), SITE(136431), t217318, uint32_t(2)); }); });
} }
(void)({ const Value t217320 = P14_89095; ({ const Value t217321[] = {({ const Value t217322[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t217322, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217320, NM(181), SITE(136432), t217321, uint32_t(3)); }); });
(void)({ const Value t217323 = P14_89095; ({ const Value t217324[] = {({ const Value t217325[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3783, undefined, t217325, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217323, NM(181), SITE(136433), t217324, uint32_t(2)); }); });
(void)({ const Value t217326 = P14_89095; ({ const Value t217327[] = {({ const Value t217328[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3784, undefined, t217328, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217326, NM(181), SITE(136434), t217327, uint32_t(2)); }); });
(void)({ const Value t217329 = P14_89095; ({ const Value t217330[] = {({ const Value t217331[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3784, undefined, t217331, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217329, NM(181), SITE(136435), t217330, uint32_t(3)); }); });
for (Walk t217332(listed({Value(46.8), Value(65.8)})); t217332.next();) { Value x_89102 = t217332.now();
{
(void)({ const Value t217333 = P14_89095; ({ const Value t217334[] = {({ const Value t217335[] = {x_89102, Value((-52.2)), Value(1.7)}; call(G.ov2_3783, undefined, t217335, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217333, NM(181), SITE(136436), t217334, uint32_t(2)); }); });
(void)({ const Value t217336 = P14_89095; ({ const Value t217337[] = {({ const Value t217338[] = {x_89102, Value((-52.2)), Value(0.8)}; call(G.ov2_3783, undefined, t217338, uint32_t(3)); }), TX(1424)}; invoke(t217336, NM(181), SITE(136437), t217337, uint32_t(2)); }); });
}
}
(void)({ const Value t217339 = P14_89095; ({ const Value t217340[] = {({ const Value t217341[] = {TX(13140)}; call(G.shut_3781, undefined, t217341, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217339, NM(236), SITE(136438), t217340, uint32_t(4)); }); });
(void)({ const Value t217342 = P14_89095; ({ const Value t217343[] = {TX(13141), Value(1.4), TX(2524), Value(1.0)}; invoke(t217342, NM(183), SITE(136439), t217343, uint32_t(4)); }); });
(void)({ const Value t217344 = P14_89095; ({ const Value t217345[] = {({ const Value t217346[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3783, undefined, t217346, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217344, NM(236), SITE(136440), t217345, uint32_t(4)); }); });
return undefined;
}
// draw 130902
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89702 = c[0]; Value L3_89703 = c[1]; Value X_89704 = c[2]; 
const Value t219412 = listOf(({ const Value t219411[] = {P14_89702, L3_89703, X_89704, made(SHAPE(2095), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3965, undefined, t219411, uint32_t(4)); })); Value x_89705 = element(t219412, 0.0); Value y_89706 = element(t219412, 1.0);
(void)({ const Value t219413[] = {P14_89702, Value((num(x_89705) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89705) * 0.26)), Value(3.0)}; call(G.slits_3958, undefined, t219413, uint32_t(6)); });
(void)({ y_89706; undefined; });
return undefined;
}
// function 131458
Value w15332(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_90041 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_90037 = c.fn->held_()[1]; const Value k_90038 = c.fn->held_()[2];  Value i_90044 = c[0]; Value n3_90045 = c[1]; 
Value mine5_90046 = ({ const Value t220023 = ({ const Value t220022 = get(i_90044, NM(444), SITE(137509)); truthy(t220022) ? t220022 : get(i_90044, NM(235), SITE(137510)); }); truthy(t220023) ? t220023 : Value(0.0); });
if (truthy(({ const Value t220026 = get(i_90044, NM(858), SITE(137511)); !truthy(t220026) ? t220026 : Value(!equal(({ const Value t220024 = get(e_90041->v, NM(440), SITE(137512)); ({ const Value t220025[] = {n3_90045}; invoke(t220024, NM(176), SITE(137513), t220025, uint32_t(1)); }); }), mine5_90046)); }))) {
{
(void)({ const Value t220027 = get(e_90041->v, NM(440), SITE(137514)); ({ const Value t220028[] = {n3_90045, mine5_90046}; invoke(t220027, NM(179), SITE(137515), t220028, uint32_t(2)); }); });
(void)({ const Value t220029 = self; ({ const Value t220030[] = {TX(13382), get(self, NM(2612), SITE(137516)), map_90037, k_90038, n3_90045, (truthy(({ const Value t220037 = get(i_90044, NM(235), SITE(137531)); truthy(t220037) ? t220037 : get(i_90044, NM(444), SITE(137532)); })) ? made(SHAPE(2119), {f15329(get(i_90044, NM(235), SITE(137517))), f15329(get(i_90044, NM(1033), SITE(137518))), f15329(({ Value t220032; t220032 = ({ const Value t220033 = get(i_90044, NM(1726), SITE(137519)); if (t220033.none()) goto L220031; get(t220033, NM(122), SITE(137520)); }); L220031: t220032; })), f15329(get(i_90044, NM(444), SITE(137521))), f15329(get(i_90044, NM(253), SITE(137522))), get(i_90044, NM(3199), SITE(137523)), get(i_90044, NM(83), SITE(137524)), ({ Value t220035; t220035 = ({ const Value t220036 = get(i_90044, NM(1726), SITE(137525)); if (t220036.none()) goto L220034; get(t220036, NM(204), SITE(137526)); }); L220034: t220035; }), get(i_90044, NM(1666), SITE(137527))}) : (truthy(get(i_90044, NM(787), SITE(137530))) ? made(SHAPE(2120), {get(i_90044, NM(787), SITE(137528)), get(i_90044, NM(83), SITE(137529))}) : null))}; invoke(t220029, NM(965), SITE(137533), t220030, uint32_t(6)); }); });
}
}
return undefined;
}
// function 132052
Value w15402(const Call& c) { (void)c;     Value h4_90285 = c[0]; 
return listed({h4_90285, Value(true)});
}
// bays 132663
Value w15459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90721 = c[0]; 
Value i_90722 = get(self, NM(53), SITE(138932));
return ({ double t221715 = (num(({ const Value t221713[] = {i_90722, add(get(i_90722, NM(77), SITE(138933)), x_90721)}; call(G.tar4_3358, undefined, t221713, uint32_t(2)); })) - 30.0); add(Value(t221715), ({ const Value t221714[] = {x_90721}; call(G.verge_1008, undefined, t221714, uint32_t(1)); })); });
}
// function 134002
Value w15567(const Call& c) { (void)c;   const double k__91362 = num(c.fn->held_()[0]); const Value S37_91363 = c.fn->held_()[1]; const Value o_91369 = c.fn->held_()[2];  Value v_91370 = c[0]; Value i_91371 = c[1]; 
return Value(({ double t223364 = (num(v_91370) * (1.0 - (0.6 * k__91362))); (t223364 + ({ double t223363 = (k__91362 * num(element(S37_91363, i_91371))); (t223363 * (0.45 + ((0.55 * num(element(o_91369, i_91371))) / 230.0))); })); }));
}
// function 134334
Value w15596(const Call& c) { (void)c;     Value a2_91574 = c[0]; Value b_91575 = c[1]; 
return Value(({ Value t224247 = get(b_91575, NM(108), SITE(141224)); (num(t224247) - num(get(a2_91574, NM(108), SITE(141225)))); }));
}
// function 134389
Value w15605(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_91454 = c.fn->held_()[0];   
return f4211(self, st4_91454);
}
// edge 134937
Value w15670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92009 = c[0]; 
Value q2_92010 = get(self, NM(551), SITE(141941)); const Value t225140 = listOf(get(q2_92010, NM(188), SITE(141942))); Value uf_92011 = element(t225140, 0.0); Value vf_92012 = element(t225140, 1.0); const Value t225141 = listOf(get(q2_92010, NM(13), SITE(141943))); Value ut_92013 = element(t225141, 0.0); Value vt_92014 = element(t225141, 1.0); const Value t225143 = listOf(({ const Value t225142 = get(q2_92010, NM(299), SITE(141944)); truthy(t225142) ? t225142 : listed({Value(9.0), Value(12.0)}); })); Value wf_92015 = element(t225143, 0.0); Value wt_92016 = element(t225143, 1.0); double m3_92017 = ({ double t225144 = (num(add(vt_92014, Value(4.0))) - num(vf_92012)); (t225144 / (num(vt_92014) - num(vf_92012))); }); Value up6_92018 = listed({({ Value t225148 = ({ const Value t225145[] = {add(uf_92011, Value((num(wf_92015) / 2.0))), add(ut_92013, Value((num(wt_92016) / 2.0))), Value(m3_92017)}; call(G.mix11_4122, undefined, t225145, uint32_t(3)); }); add(t225148, Value(({ double t225147 = ({ double t225146 = (90.0 - num(vt_92014)); (t225146 * (num(ut_92013) - num(uf_92011))); }); (t225147 / (num(vt_92014) - num(vf_92012))); }))); }), Value(94.0)});
return (equal(kind3_92009, TX(1109)) ? listed({up6_92018, listed({add(uf_92011, Value((num(wf_92015) / 2.0))), vf_92012}), listed({add(uf_92011, Value((num(wf_92015) / 2.0))), Value((-120.0))})}) : ({ Arr* t225149 = array(5); t225149->push(up6_92018); t225149->push(listed({add(uf_92011, Value((num(wf_92015) / 2.0))), vf_92012})); t225149->push(listed({add(uf_92011, Value((num(wf_92015) / 2.0))), ({ const Value t225150 = self; ({ const Value t225151[] = {add(uf_92011, Value((num(wf_92015) / 2.0)))}; invoke(t225150, NM(13), SITE(141945), t225151, uint32_t(1)); }); })})); spread(t225149, ({ const Value t225153 = ({ const Value t225152[] = {get(self, NM(761), SITE(141946))}; call(G.list3_4123, undefined, t225152, uint32_t(1)); }); ({ const Value t225154[] = {Value(function(w15671, "", 1, {uf_92011}, 2))}; invoke(t225153, NM(52), SITE(141947), t225154, uint32_t(1)); }); })); t225149->push(listed({element(({ const Value t225156 = ({ const Value t225155[] = {get(self, NM(761), SITE(141948))}; call(G.list3_4123, undefined, t225155, uint32_t(1)); }); ({ const Value t225157[] = {Value((-1.0))}; invoke(t225156, NM(53), SITE(141949), t225157, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225149}; }));
}
// ground 134943
Value w15672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92020 = c[0]; Value t225159 = c[1]; if (t225159.undef()) t225159 = Value(1.0); Value a2_92021 = t225159; 
Value e_92022 = Value(array()); Value down5_92023 = ({ const Value t225160[] = {get(self, NM(761), SITE(141950))}; call(G.list3_4123, undefined, t225160, uint32_t(1)); });
{ Value u_92025 = get(self, NM(3370), SITE(141951));
for (; less(u_92025, Value(100.0), 0); (void)(u_92025 = add(u_92025, Value(4.0)))) {
(void)({ const Value t225162 = e_92022; ({ const Value t225163[] = {listed({u_92025, ({ const Value t225164 = self; ({ const Value t225165[] = {u_92025}; invoke(t225164, NM(13), SITE(141952), t225165, uint32_t(1)); }); }), Value(({ Value t225166 = u_92025; equal(t225166, get(self, NM(3370), SITE(141953))); }))})}; invoke(t225162, NM(2), SITE(141954), t225163, uint32_t(1)); }); });
} }
Value d_92024 = ({ const Value t225167[] = {({ const Value t225176 = ({ Arr* t225168 = array(5); spread(t225168, e_92022); t225168->push(listed({Value(100.0), ({ const Value t225169 = self; ({ const Value t225170[] = {Value(100.0)}; invoke(t225169, NM(13), SITE(141955), t225170, uint32_t(1)); }); }), Value(true)})); t225168->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t225168->push(listed({element(({ const Value t225171 = down5_92023; ({ const Value t225172[] = {Value((-1.0))}; invoke(t225171, NM(53), SITE(141956), t225172, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t225168, ({ const Value t225175 = ({ const Value t225173 = down5_92023; ({ const Value t225174[] = {Value(1.0)}; invoke(t225173, NM(211), SITE(141957), t225174, uint32_t(1)); }); }); invoke(t225175, NM(201), SITE(141958), nullptr, uint32_t(0)); })); Value{t225168}; }); ({ const Value t225177[] = {Value(function(w15673, "", 1, {self}, 2))}; invoke(t225176, NM(16), SITE(141959), t225177, uint32_t(1)); }); }), Value(true)}; call(G.curve3_4124, undefined, t225167, uint32_t(2)); });
(void)({ const Value t225178 = d_92024; set(self, NM(537), t225178, SITE(141960)); t225178; });
(void)({ const Value t225179 = get(self, NM(630), SITE(141961)); ({ const Value t225180[] = {d_92024, col_92020, a2_92021}; invoke(t225179, NM(181), SITE(141962), t225180, uint32_t(3)); }); });
return d_92024;
}
// door 135912
Value w15751(const Call& c) { (void)c;     Value D9_92329 = c[0]; 
(void)({ const Value t226504 = D9_92329; ({ const Value t226505[] = {({ const Value t226506 = D9_92329; ({ const Value t226507[] = {Value(0.0), Value(60.0)}; invoke(t226506, NM(1167), SITE(142633), t226507, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226504, NM(236), SITE(142634), t226505, uint32_t(2)); }); });
Value I2_92330 = TX(13595);
(void)({ const Value t226508 = D9_92329; ({ const Value t226509[] = {I2_92330, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t226508, NM(181), SITE(142635), t226509, uint32_t(2)); }); });
(void)({ const Value t226510 = D9_92329; ({ const Value t226511[] = {I2_92330, listed({listed({Value(0.0), TX(1575), Value(0.1)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t226510, NM(236), SITE(142636), t226511, uint32_t(2)); }); });
(void)({ const Value t226512 = D9_92329; ({ const Value t226513[] = {I2_92330, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t226512, NM(47), SITE(142637), t226513, uint32_t(4)); }); });
(void)({ const Value t226514 = D9_92329; ({ const Value t226515[] = {TX(13596), Value(0.5), TX(1424), Value(0.7)}; invoke(t226514, NM(183), SITE(142638), t226515, uint32_t(4)); }); });
(void)({ const Value t226516 = D9_92329; ({ const Value t226517[] = {TX(13597), Value(0.5), TX(1424), Value(0.5)}; invoke(t226516, NM(183), SITE(142639), t226517, uint32_t(4)); }); });
(void)({ const Value t226518 = D9_92329; ({ const Value t226519[] = {TX(13598), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t226518, NM(183), SITE(142640), t226519, uint32_t(4)); }); });
(void)({ const Value t226520 = D9_92329; ({ const Value t226521[] = {({ const Value t226522 = D9_92329; ({ const Value t226523[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t226522, NM(15), SITE(142641), t226523, uint32_t(3)); }); }), TX(2524), Value(1.0), Value(1.0)}; invoke(t226520, NM(181), SITE(142642), t226521, uint32_t(4)); }); });
(void)({ const Value t226524 = D9_92329; ({ const Value t226525[] = {TX(13599), Value(1.1), TX(2524), Value(1.0), Value(2.0)}; invoke(t226524, NM(183), SITE(142643), t226525, uint32_t(5)); }); });
for (Walk t226526(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t226526.next();) { const Value t226527 = listOf(t226526.now()); Value b_92331 = element(t226527, 0.0); Value h4_92332 = element(t226527, 1.0);
(void)({ const Value t226528 = D9_92329; ({ const Value t226529[] = {({ const Value t226530 = D9_92329; ({ const Value t226531[] = {b_92331, h4_92332, Value(0.55)}; invoke(t226530, NM(15), SITE(142644), t226531, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t226528, NM(181), SITE(142645), t226529, uint32_t(2)); }); });
}
return undefined;
}
// worn 136644
Value w15800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136921
Value w15830(const Call& c) { (void)c;   const Value box10_92581 = c.fn->held_()[0]; const double mid5_92586 = num(c.fn->held_()[1]); Box* q2_92582 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t227896 = listOf(c[0]); Value a2_92643 = element(t227896, 0.0); Value b_92644 = element(t227896, 1.0); Value top2_92645 = element(t227896, 3.0); 
return listed({({ Value t227897 = add(get(box10_92581, NM(7), SITE(143656)), Value(mid5_92586)); add(t227897, Value((num(a2_92643) * num(get(q2_92582->v, NM(135), SITE(143657)))))); }), ({ Value t227898 = add(get(box10_92581, NM(7), SITE(143658)), Value(mid5_92586)); add(t227898, Value((num(b_92644) * num(get(q2_92582->v, NM(135), SITE(143659)))))); }), Value(({ Value t227900 = ({ Value t227899 = get(box10_92581, NM(8), SITE(143660)); add(t227899, get(q2_92582->v, NM(604), SITE(143661))); }); (num(t227900) - (num(top2_92645) * num(get(q2_92582->v, NM(135), SITE(143662))))); }))});
}
// m3 137552
Value f15875(Value s2_92886) { 
return (truthy(s2_92886) ? ({ const Value t228294 = ({ const Value t228292 = s2_92886; ({ const Value t228293[] = {TX(197)}; invoke(t228292, NM(20), SITE(143960), t228293, uint32_t(1)); }); }); ({ const Value t228295[] = {Value(function(w15876, "", 1, {}, 2))}; invoke(t228294, NM(16), SITE(143961), t228295, uint32_t(1)); }); }) : null);
}
// sit 137820
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93004 = c[0]; Value u_93005 = c[1]; 
(void)({ const Value t228568[] = {o_93004, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228569 = (9.0 * std::sin((num(u_93005) * 3.4))); (t228569 * ((less(u_93005, Value(0.5), 1) && less(u_93005, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13714), TX(13714)}; call(G.pose2_4241, undefined, t228568, uint32_t(6)); });
(void)({ const double t228570 = 0.62; put(o_93004, Value(3.0), Value(t228570)); t228570; });
(void)({ const double t228571 = G.AN_4221; put(o_93004, Value(4.0), Value(t228571)); t228571; });
(void)({ const double t228572 = (34.0 * G.D5_4199); put(o_93004, Value(5.0), Value(t228572)); t228572; });
(void)({ const double t228573 = 0.44; put(o_93004, Value(6.0), Value(t228573)); t228573; });
(void)({ const double t228574 = G.AN_4221; put(o_93004, Value(7.0), Value(t228574)); t228574; });
(void)({ const double t228575 = (6.0 * G.D5_4199); put(o_93004, Value(8.0), Value(t228575)); t228575; });
return undefined;
}
// flatDrop 138337
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value i_93110 = c[0]; Value at14_93111 = c[1]; 
Value w_93112 = ({ Value t228820 = get(element(G.ART_1313, i_93110), NM(580), SITE(144184)); element(t228820, (truthy(at14_93111) ? (num(lengthOf(get(element(G.ART_1313, i_93110), NM(580), SITE(144185)), SITE(144186))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228821 = get(w_93112, NM(126), SITE(144187)); (num(t228821) - num(get(w_93112, NM(206), SITE(144188)))); }) - 0.045)));
}
// suit 138634
Value w15967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229284 = object(2); copyInto(t229284, get(G.LOOKS3_4245, NM(1100), SITE(144669))); copyInto(t229284, ({ const Value t229285[] = {get(self, NM(110), SITE(144670)), ({ const Value t229290 = get(self, NM(1628), SITE(144671)); truthy(t229290) ? t229290 : ({ Value t229287; t229287 = ({ const Value t229289 = ({ const Value t229288[] = {get(self, NM(907), SITE(144672))}; call(G.worn_1266, undefined, t229288, uint32_t(1)); }); if (t229289.none()) goto L229286; get(t229289, NM(128), SITE(144673)); }); L229286: t229287; }); })}; call(G.dress_1332, undefined, t229285, uint32_t(2)); })); Value{t229284}; });
}
// function 140735
Value w16102(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94415 = c.fn->held_()[0]; const double turn5_94420 = num(c.fn->held_()[1]); const double W8_94417 = num(c.fn->held_()[2]); const double H6_94418 = num(c.fn->held_()[3]); const double m3_94416 = num(c.fn->held_()[4]);  Value c2_94421 = c[0]; 
Value f3_94422 = get(a2_94415, NM(641), SITE(147653)); Value L3_94423 = get(a2_94415, NM(91), SITE(147654)); Value hm_94424 = get(a2_94415, NM(1044), SITE(147655));
(void)({ const Value t232791 = add(f3_94422, Value(turn5_94420)); set(a2_94415, NM(641), t232791, SITE(147656)); t232791; });
(void)({ const Value t232792 = get(a2_94415, NM(88), SITE(147657)); set(a2_94415, NM(91), t232792, SITE(147658)); t232792; });
(void)({ const Value t232793 = G.people7_4264; ({ const Value t232794[] = {c2_94421, Value((W8_94417 / 2.0)), Value((H6_94418 - 10.0)), Value(m3_94416), a2_94415}; invoke(t232793, NM(1483), SITE(147659), t232794, uint32_t(5)); }); });
(void)({ const Value t232795 = f3_94422; set(a2_94415, NM(641), t232795, SITE(147660)); t232795; });
(void)({ const Value t232796 = L3_94423; set(a2_94415, NM(91), t232796, SITE(147661)); t232796; });
(void)({ const Value t232797 = hm_94424; set(a2_94415, NM(1044), t232797, SITE(147662)); t232797; });
return undefined;
}
// line 141586
Value w16177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94759 = c[0]; Value e_94760 = c[1]; Value y_94761 = c[2]; Value m3_94762 = c[3]; 
Value cab3_94763 = ({ const Value t234044 = ({ const Value t234042 = get(get(global(NM(5), SITE(148971)), NM(6), SITE(148972)), NM(18), SITE(148973)); ({ const Value t234043[] = {TX(4817)}; invoke(t234042, NM(2342), SITE(148974), t234043, uint32_t(1)); }); }); !truthy(t234044) ? t234044 : get(self, NM(1472), SITE(148975)); }); Value x_94764 = (truthy(cab3_94763) ? Value(({ double t234047 = (num(e_94760) - 210.0); Jmin(t234047, num(({ const Value t234045 = get(self, NM(1472), SITE(148976)); ({ const Value t234046[] = {l_94759, Value((num(y_94761) - 17.0)), e_94760, y_94761, Value(1.0)}; invoke(t234045, NM(470), SITE(148977), t234046, uint32_t(5)); }); }))); })) : l_94759);
return made(SHAPE(2246), {x_94764, Value((num(e_94760) - num(x_94764))), y_94761, Value((num(e_94760) - num((truthy(m3_94762) ? (truthy(cab3_94763) ? Value(Jmin(num(x_94764), num(({ const Value t234048 = get(self, NM(1472), SITE(148978)); ({ const Value t234049[] = {m3_94762, Value((num(y_94761) - 17.0)), x_94764, y_94761, Value(1.0)}; invoke(t234048, NM(470), SITE(148979), t234049, uint32_t(5)); }); })))) : m3_94762) : x_94764))))});
}
// function 141849
Value w16200(const Call& c) { (void)c;     Value c2_94862 = c[0]; 
return Value(equal(get(get(c2_94862, NM(1167), SITE(149196)), NM(3531), SITE(149197)), Value(8.0)));
}
// use 141904
Value w16224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94889 = c[0]; 
if (!truthy(({ const Value t234343 = get(G.D7_4335, NM(74), SITE(149238)); ({ const Value t234344[] = {Value(function(w16225, "", 1, {id_94889}, 2))}; invoke(t234343, NM(55), SITE(149239), t234344, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234345 = id_94889; set(G.D7_4335, NM(937), t234345, SITE(149240)); t234345; });
(void)({ Value t234348 = get(self, NM(937), SITE(149243)); ({ const Value t234347 = ({ const Value t234346 = global(NM(511), SITE(149241)); invoke(t234346, NM(937), SITE(149242), nullptr, uint32_t(0)); }); set(t234348, NM(53), t234347, SITE(149244)); t234347; }); });
return ({ const Value t234349 = self; invoke(t234349, NM(31), SITE(149245), nullptr, uint32_t(0)); });
}
// function 142358
Value w16286(const Call& c) { Globals& G = *now_; (void)c;   const Value o_95045 = c.fn->held_()[0]; const Value s2_95043 = c.fn->held_()[1];  Value r_95056 = c[0]; Value g_95057 = c[1]; 
return ({ const Value t234943[] = {add(TX(1356), g_95057), glue({({ const Value t234944 = G.U_21; ({ const Value t234945[] = {Value(((((num(get(s2_95043, NM(1839), SITE(149879))) * M_PI) / 30.0) / num(r_95056)) * 3.6))}; invoke(t234944, NM(167), SITE(149880), t234945, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(149881))})}; call(o_95045, undefined, t234943, uint32_t(2)); });
}
// function 143281
Value w16360(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95262 = c.fn->held_()[0]; const Value has9_95268 = c.fn->held_()[1];  Value c3_95274 = c[0]; 
return Value(({ double t235943 = std::exp(({ double t235940 = ((-std::fabs((num(get(c3_95274, NM(177), SITE(150774))) - num(want_95262)))) * 1.5); (t235940 - (Jpow(({ Value t235939 = get(c3_95274, NM(1039), SITE(150775)); (num(t235939) - (num(get(self, NM(1039), SITE(150776))) * 0.9)); }), 2.0) * 3.0)); })); (t235943 * (truthy(({ const Value t235941 = has9_95268; ({ const Value t235942[] = {get(c3_95274, NM(49), SITE(150777))}; invoke(t235941, NM(57), SITE(150778), t235942, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// young 143303
Value w16366(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_95292 = truthy(c.fn->held_()[0]);  Value v2_95297 = c[0]; 
return Value((!shock_95292 && (({ Value t236053 = get(self, NM(122), SITE(150920)); (num(t236053) - num(get(v2_95297, NM(100), SITE(150921)))); }) < 1.6)));
}
// function 143674
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value e_95459 = c[0]; 
return Value((({ double t236684 = ({ Value t236681 = ({ const Value t236678[] = {e_95459, TX(2022), TX(13996)}; call(G.at12_4388, undefined, t236678, uint32_t(3)); }); (num(t236681) * num(({ Value t236680 = ({ Value t236679 = get(e_95459, NM(326), SITE(151479)); add(t236679, get(e_95459, NM(3658), SITE(151480))); }); add(t236680, get(e_95459, NM(3657), SITE(151481))); }))); }); (t236684 * num(({ const Value t236682 = e_95459; ({ const Value t236683[] = {Value(78.0), Value(172.0)}; invoke(t236682, NM(395), SITE(151482), t236683, uint32_t(2)); }); }))); }) * 0.5));
}
// function 143721
Value w16475(const Call& c) { (void)c;     Value e_95503 = c[0]; 
return Value((({ double t237034 = ({ Value t237031 = ({ const Value t237028 = e_95503; ({ const Value t237029[] = {TX(2047), TX(14010), TX(52)}; invoke(t237028, NM(53), SITE(151650), t237029, uint32_t(3)); }); }); (num(t237031) * num(({ Value t237030 = get(e_95503, NM(326), SITE(151651)); add(t237030, Value((0.3 * num(get(e_95503, NM(3658), SITE(151652)))))); }))); }); (t237034 * num(add(Value(0.4), ({ const Value t237032 = e_95503; ({ const Value t237033[] = {Value(30.0), Value(260.0)}; invoke(t237032, NM(395), SITE(151653), t237033, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143796
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value e_95572 = c[0]; 
return Value((({ Value t237488 = ({ Value t237486 = ({ const Value t237482 = e_95572; ({ const Value t237483[] = {Value(700.0)}; invoke(t237482, NM(197), SITE(151863), t237483, uint32_t(1)); }); }); add(t237486, Value((0.4 * num(({ const Value t237484 = e_95572; ({ const Value t237485[] = {TX(52)}; invoke(t237484, NM(53), SITE(151864), t237485, uint32_t(1)); }); }))))); }); (num(t237488) * num(({ const Value t237487[] = {e_95572, Value(1.4), Value(3.0)}; call(G.airy_4393, undefined, t237487, uint32_t(3)); }))); }) * 0.5));
}
// function 144041
Value w16724(const Call& c) { (void)c;     Value e_95760 = c[0]; 
return Value((({ Value t238605 = ({ Value t238603 = ({ const Value t238599 = e_95760; ({ const Value t238600[] = {TX(57)}; invoke(t238599, NM(53), SITE(152425), t238600, uint32_t(1)); }); }); add(t238603, Value((0.4 * num(({ const Value t238601 = e_95760; ({ const Value t238602[] = {TX(199)}; invoke(t238601, NM(53), SITE(152426), t238602, uint32_t(1)); }); }))))); }); (num(t238605) * num(({ Value t238604 = get(e_95760, NM(263), SITE(152427)); add(t238604, Value((0.5 * num(get(e_95760, NM(3658), SITE(152428)))))); }))); }) * 0.8));
}
// function 144060
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value e_95777 = c[0]; 
return Value(({ double t238737 = ({ double t238734 = ({ Value t238732 = ({ const Value t238728 = e_95777; ({ const Value t238729[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t238728, NM(395), SITE(152496), t238729, uint32_t(3)); }); }); (num(t238732) * num(({ const Value t238730 = e_95777; ({ const Value t238731[] = {TX(182)}; invoke(t238730, NM(53), SITE(152497), t238731, uint32_t(1)); }); }))); }); (t238734 * num(({ const Value t238733[] = {get(e_95777, NM(273), SITE(152498)), Value(0.8), Value(2.5)}; call(G.up4_4408, undefined, t238733, uint32_t(3)); }))); }); (t238737 * num(({ Value t238736 = ({ Value t238735 = get(e_95777, NM(263), SITE(152499)); add(t238735, get(e_95777, NM(3658), SITE(152500))); }); add(t238736, Value((0.4 * num(get(e_95777, NM(326), SITE(152501)))))); }))); }));
}
// load 144831
static Sleeper g16875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_96165 = c[0]; Value t240313 = c[1]; if (t240313.undef()) t240313 = null; Value index_96166 = t240313; 
(void)(land_96165 = ({ const Value t240314[] = {land_96165}; call(G.landOf2_4427, undefined, t240314, uint32_t(1)); }));
if (({ Value t240315 = get(self, NM(78), SITE(153878)); !equal(t240315, land_96165); })) {
{
(void)({ const Value t240316 = self; ({ const Value t240317[] = {Value(0.4)}; invoke(t240316, NM(3706), SITE(153879), t240317, uint32_t(1)); }); });
for (Walk t240318(({ Arr* t240319 = array(1); spread(t240319, get(self, NM(1356), SITE(153880))); Value{t240319}; })); t240318.next();) { Value v_96167 = t240318.now();
(void)({ const Value t240320 = self; ({ const Value t240321[] = {v_96167, Value(0.4)}; invoke(t240320, NM(911), SITE(153881), t240321, uint32_t(2)); }); });
}
(void)({ const Value t240322 = Value(array()); set(self, NM(445), t240322, SITE(153882)); t240322; });
(void)({ const Value t240323 = get(self, NM(1389), SITE(153883)); invoke(t240323, NM(178), SITE(153884), nullptr, uint32_t(0)); });
(void)({ const Value t240324 = null; set(self, NM(3703), t240324, SITE(153885)); t240324; });
(void)({ const Value t240325 = get(self, NM(2951), SITE(153886)); invoke(t240325, NM(178), SITE(153887), nullptr, uint32_t(0)); });
(void)({ const Value t240326 = get(self, NM(3704), SITE(153888)); invoke(t240326, NM(178), SITE(153889), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240327 = land_96165; set(self, NM(78), t240327, SITE(153890)); t240327; });
if (truthy(get(self, NM(1873), SITE(153891)))) {
co_return undefined;
}
{ bool t240330 = false; Value t240329; try {
Value d_96168 = ({ const Value t240337 = index_96166; truthy(t240337) ? t240337 : (co_await Wait{({ const Value t240332 = self; Value t240331 = get(t240332, NM(1958), SITE(153892)); if (!truthy(t240331)) { t240331 = ({ const Value t240335 = ({ const Value t240333[] = {({ const Value t240334[] = {TX(14094), TX(13384)}; construct(global(NM(3253), SITE(153895)), t240334, uint32_t(2)); })}; call(global(NM(1206), SITE(153894)), undefined, t240333, uint32_t(1)); }); ({ const Value t240336[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t240335, NM(1217), SITE(153896), t240336, uint32_t(1)); }); }); set(t240332, NM(1958), t240331, SITE(153893)); } t240331; })}); });
(void)({ const Value t240338 = get(d_96168, NM(3571), SITE(153897)); set(self, NM(3571), t240338, SITE(153898)); t240338; });
(void)({ const Value t240339 = get(self, NM(3704), SITE(153899)); invoke(t240339, NM(178), SITE(153900), nullptr, uint32_t(0)); });
(void)({ const Value t240340 = get(d_96168, NM(2327), SITE(153901)); set(self, NM(3701), t240340, SITE(153902)); t240340; });
(void)({ const bool t240341 = true; set(self, NM(1873), Value(t240341), SITE(153903)); t240341; });
}
 catch (Thrown& t240328) { t240330 = true; t240329 = t240328.v; } if (t240330) { Value e_96170 = t240329;
(void)({ const Value t240342 = null; set(self, NM(1958), t240342, SITE(153904)); t240342; });
(void)({ const Value t240343 = global(NM(2276), SITE(153905)); ({ const Value t240344[] = {TX(14095), e_96170}; invoke(t240343, NM(36), SITE(153906), t240344, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// any 144990
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96242 = c[0]; 
Value L3_96243 = ({ const Value t240652 = ({ const Value t240651 = self; Value t240650 = get(t240651, NM(3715), SITE(154173)); if (!truthy(t240650)) { t240650 = construct(global(NM(396), SITE(154175)), nullptr, uint32_t(0)); set(t240651, NM(3715), t240650, SITE(154174)); } t240650; }); ({ const Value t240653[] = {name_96242}; invoke(t240652, NM(176), SITE(154176), t240653, uint32_t(1)); }); });
if (!truthy(L3_96243)) {
(void)({ const Value t240654 = get(self, NM(3715), SITE(154177)); ({ const Value t240655[] = {name_96242, (L3_96243 = ({ const Value t240658 = ({ const Value t240656 = global(NM(50), SITE(154178)); ({ const Value t240657[] = {get(self, NM(3571), SITE(154179))}; invoke(t240656, NM(442), SITE(154180), t240657, uint32_t(1)); }); }); ({ const Value t240659[] = {Value(function(w16890, "", 1, {name_96242}, 2))}; invoke(t240658, NM(52), SITE(154181), t240659, uint32_t(1)); }); }))}; invoke(t240654, NM(179), SITE(154182), t240655, uint32_t(2)); }); });
}
return L3_96243;
}
// function 145268
Value w16920(const Call& c) { (void)c;   const Value s2_96351 = c.fn->held_()[0]; const Value f3_96352 = c.fn->held_()[1]; const Value g_96353 = c.fn->held_()[2];   
for (Walk t241060(listed({s2_96351, f3_96352, g_96353})); t241060.next();) { Value q2_96356 = t241060.now();
{ try {
(void)({ const Value t241062 = q2_96356; invoke(t241062, NM(3556), SITE(154570), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241061) { (void)t241061; 
} }
}
return undefined;
}
// function 145631
Value w16954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96507 = c[0]; 
return Value(({ Value t241630 = get(element(get(self, NM(3701), SITE(155165)), q2_96507), NM(78), SITE(155166)); equal(t241630, get(self, NM(78), SITE(155167))); }));
}
// at14 146223
Value f17027(Value f3_96772) { 
return ({ const Value t242467[] = {add(TX(14122), f3_96772), TX(13384)}; construct(global(NM(3253), SITE(155923)), t242467, uint32_t(2)); });
}
// function 146261
Value w17037(const Call& c) { (void)c;   Box* i_96812 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t242586 = listOf(c[0]); Value c2_96813 = element(t242586, 1.0); 
return Value(({ Value t242588 = ({ const Value t242587 = element(c2_96813, 5.0); truthy(t242587) ? t242587 : Value(0.0); }); equal(t242588, i_96812->v); }));
}
// function 146407
Value w17082(const Call& c) { (void)c;     Value c2_96930 = c[0]; 
return get(c2_96930, NM(37), SITE(156210));
}
// q_ 148091
double f17239(Value v_97741) { 
return (Jround((num(v_97741) / 10.0)) * 10.0);
}
Value w17239(const Call& c) { (void)c;  return Value(f17239(c[0])); }
// function 149477
Value w17381(const Call& c) { (void)c;      
return undefined;
}
// function 149722
Value w17403(const Call& c) { (void)c;   const Value o_98527 = c.fn->held_()[0];  Value q3_98528 = c[0]; Value i2_98529 = c[1]; 
return Value((std::fabs((num(q3_98528) - num(({ const Value t247600 = element(o_98527, i2_98529); !t247600.none() ? t247600 : Value((-1.0)); })))) > 0.004));
}
// d 149800
Value f17414(Value m4_98580) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160913)), Value(1.0), 0) ? (less(m4_98580, Value(800.0), 1) ? add(({ const Value t247794 = Value((num(m4_98580) / 1609.34)); ({ const Value t247795[] = {Value(1.0)}; invoke(t247794, NM(174), SITE(160911), t247795, uint32_t(1)); }); }), TX(1833)) : add(Value((Jround(((num(m4_98580) * 1.0936) / 10.0)) * 10.0)), TX(14246))) : (less(m4_98580, Value(1000.0), 3) ? add(({ const Value t247796 = Value((num(m4_98580) / 1000.0)); ({ const Value t247797[] = {Value(1.0)}; invoke(t247796, NM(174), SITE(160912), t247797, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(m4_98580) / 10.0)) * 10.0)), TX(1759))));
}
Value w17414(const Call& c) { (void)c;  return Value(f17414(c[0])); }
// act 151464
Value w17549(const Call& c) { (void)c;     Value x_99039 = c[0]; Value k_99040 = c[1]; 
(void)({ Value t249163 = get(x_99039, NM(181), SITE(162271)); ({ const double t249162 = (equal(k_99040, TX(14362)) ? 1.0 : 0.0); set(t249163, NM(1192), Value(t249162), SITE(162272)); t249162; }); });
return undefined;
}
// act 151733
Value w17629(const Call& c) { (void)c;     Value x_99113 = c[0]; Value k_99114 = c[1]; Value D9_99115 = c[2]; 
return f4927(x_99113, k_99114, D9_99115);
}
// none 151853
Value w17668(const Call& c) { (void)c;      
return TX(14843);
}
// only 152058
Value w17725(const Call& c) { (void)c;     Value x_99203 = c[0]; 
return Value(equal(get(get(x_99203, NM(181), SITE(162443)), NM(445), SITE(162444)), TX(2397)));
}
// tease 152106
Value w17734(const Call& c) { (void)c;      
return TX(15105);
}
// lines 152238
Value w17777(const Call& c) { (void)c;      
return listed({listed({TX(2879), TX(15284), TX(14381)}), listed({TX(2), TX(15285), TX(15286)}), listed({TX(2879), TX(15287), TX(14381)}), listed({TX(1392), TX(15288)}), listed({TX(2769), TX(15289), TX(14585)}), listed({TX(2879), TX(15290), TX(14381)}), listed({TX(2), TX(15291)}), listed({TX(2769), TX(15292), TX(15293)}), listed({TX(2879), TX(15294), TX(14381)})});
}
// night9 152327
Value w17807(const Call& c) { (void)c;     Value x_99284 = c[0]; 
return Value(equal(({ Value t249336; t249336 = ({ const Value t249337 = get(get(x_99284, NM(77), SITE(162617)), NM(1978), SITE(162618)); if (t249337.none()) goto L249335; get(t249337, NM(75), SITE(162619)); }); L249335: t249336; }), TX(2957)));
}
// jobOf 152730
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value j_99381 = c[0]; Value i_99382 = c[1]; 
return ({ const Value t249471 = ({ const Value t249469[] = {element(G.JOBS_4780, j_99381), i_99382}; call(G.worded_4641, undefined, t249469, uint32_t(2)); }); truthy(t249471) ? t249471 : ({ const Value t249470[] = {j_99381, i_99382}; call(G.faultOf_4642, undefined, t249470, uint32_t(2)); }); });
}
// sprayPrice 152887
Value w17889(const Call& c) { Globals& G = *now_; (void)c;     Value i_99433 = c[0]; Value v_99434 = c[1]; 
Value c2_99435 = element(G.CARS4_4610, i_99433); double base10_99436 = ({ Value t249541 = ({ const Value t249538[] = {Value((500.0 + (num(get(c2_99435, NM(2010), SITE(162736))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp29_4595, undefined, t249538, uint32_t(3)); }); (num(t249541) * num(({ const Value t249540 = ({ Value t249539 = made(SHAPE(2456), {Value(0.4), Value(0.12), Value(2.2)}); element(t249539, get(c2_99435, NM(56), SITE(162737))); }); truthy(t249540) ? t249540 : Value(1.0); }))); });
return ({ const Value t249542[] = {Value((base10_99436 * num((equal(Value(kindOf(v_99434)), TX(1754)) ? Value(1.15) : (truthy(({ const Value t249546 = v_99434; ({ const Value t249547[] = {TX(4455)}; invoke(t249546, NM(354), SITE(162740), t249547, uint32_t(1)); }); })) ? get(({ Value t249545 = G.WILD3_1258; element(t249545, ({ const Value t249543 = v_99434; ({ const Value t249544[] = {Value(2.0)}; invoke(t249543, NM(211), SITE(162738), t249544, uint32_t(1)); }); })); }), NM(135), SITE(162739)) : Value(1.0))))))}; call(G.round52_4600, undefined, t249542, uint32_t(1)); });
}
// asked4 153122
Value w17963(const Call& c) { (void)c;     Value s2_99575 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t249838 = get(s2_99575, NM(2071), SITE(162933)); truthy(t249838) ? t249838 : Value(0.0); }))))));
}
// function 153327
Value w17970(const Call& c) { (void)c;     Value q2_99583 = c[0]; 
return Value(!equal(get(q2_99583, NM(135), SITE(162951)), TX(1285)));
}
// text 153511
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value r_99658 = c[0]; 
return glue({TX(15399), ({ const Value t249969[] = {({ const Value t249970[] = {r_99658}; call(G.he_4671, undefined, t249970, uint32_t(1)); })}; call(G.cap3_4673, undefined, t249969, uint32_t(1)); }), TX(15400)});
}
// function 153517
Value w18070(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99675 = c.fn->held_()[0];  Value c2_99676 = c[0]; 
return ({ const Value t250014 = ({ const Value t250011[] = {s2_99675, c2_99676}; call(G.fit_4778, undefined, t250011, uint32_t(2)); }); !truthy(t250014) ? t250014 : ({ const Value t250012 = get(c2_99676, NM(1906), SITE(163095)); ({ const Value t250013[] = {Value(function(w18071, "", 1, {}, 2))}; invoke(t250012, NM(55), SITE(163096), t250013, uint32_t(1)); }); }); });
}
// function 153665
Value w18096(const Call& c) { (void)c;   const Value id_99710 = c.fn->held_()[0];  Value x_99712 = c[0]; 
return Value(({ Value t250089 = get(x_99712, NM(49), SITE(163153)); equal(t250089, Value(num(id_99710))); }));
}
// buy 153708
Value w18106(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99737 = c[0]; Value id_99738 = c[1]; 
(void)({ const Value t250163[] = {s2_99737}; call(G.free2_4787, undefined, t250163, uint32_t(1)); });
Value l_99739 = ({ const Value t250164 = get(s2_99737, NM(1727), SITE(163212)); ({ const Value t250165[] = {Value(function(w18107, "", 1, {id_99738}, 2))}; invoke(t250164, NM(355), SITE(163213), t250165, uint32_t(1)); }); });
(void)({ const Value t250166[] = {l_99739, TX(15421)}; call(G.need2_4786, undefined, t250166, uint32_t(2)); });
(void)({ const Value t250167[] = {Value(less(lengthOf(get(s2_99737, NM(1389), SITE(163214)), SITE(163215)), Value(4.0), 0)), TX(15429)}; call(G.need2_4786, undefined, t250167, uint32_t(2)); });
(void)({ const Value t250168[] = {s2_99737, get(l_99739, NM(517), SITE(163216))}; call(G.cash_4789, undefined, t250168, uint32_t(2)); });
(void)f4979(s2_99737, Value((-num(get(l_99739, NM(517), SITE(163217))))), TX(3240));
Value car3_99740 = get(l_99739, NM(928), SITE(163218));
for (Walk t250169(get(l_99739, NM(1890), SITE(163219))); t250169.next();) { Value f3_99742 = t250169.now();
{
Value x_99743 = ({ const Value t250170 = get(car3_99740, NM(1906), SITE(163220)); ({ const Value t250171[] = {Value(function(w18108, "", 1, {f3_99742}, 2))}; invoke(t250170, NM(355), SITE(163221), t250171, uint32_t(1)); }); });
if (truthy(x_99743)) {
(void)({ const bool t250172 = true; set(x_99743, NM(1890), Value(t250172), SITE(163222)); t250172; });
}
}
}
(void)({ const Value t250173 = get(l_99739, NM(517), SITE(163223)); set(car3_99740, NM(1928), t250173, SITE(163224)); t250173; });
(void)({ const Value t250174 = get(s2_99737, NM(1389), SITE(163225)); ({ const Value t250175[] = {car3_99740}; invoke(t250174, NM(2), SITE(163226), t250175, uint32_t(1)); }); });
(void)({ const Value t250178 = ({ const Value t250176 = get(s2_99737, NM(1727), SITE(163227)); ({ const Value t250177[] = {Value(function(w18109, "", 1, {l_99739}, 2))}; invoke(t250176, NM(52), SITE(163228), t250177, uint32_t(1)); }); }); set(s2_99737, NM(1727), t250178, SITE(163229)); t250178; });
(void)({ Value t250181 = get(s2_99737, NM(1920), SITE(163232)); ({ const Value t250180 = add(({ const Value t250179 = get(get(s2_99737, NM(1920), SITE(163230)), NM(2115), SITE(163231)); truthy(t250179) ? t250179 : Value(0.0); }), Value(1.0)); set(t250181, NM(2115), t250180, SITE(163233)); t250180; }); });
(void)({ const Value t250182[] = {s2_99737, ({ const Value t250183[] = {s2_99737, TX(4579), listed({glue({TX(15430), ({ const Value t250184[] = {get(car3_99740, NM(110), SITE(163234))}; call(G.a_4628, undefined, t250184, uint32_t(1)); }), TX(3115), ({ const Value t250185[] = {get(l_99739, NM(517), SITE(163235))}; call(G.money_4599, undefined, t250185, uint32_t(1)); }), TX(2755), (truthy(({ const Value t250187 = get(l_99739, NM(1890), SITE(163237)); ({ const Value t250188[] = {Value(function(w18110, "", 1, {}, 2))}; invoke(t250187, NM(55), SITE(163238), t250188, uint32_t(1)); }); })) ? TX(15431) : ({ const Value t250186[] = {get(car3_99740, NM(110), SITE(163236)), TX(15432), TX(15433)}; call(G.by2_4627, undefined, t250186, uint32_t(3)); }))}), glue({({ const Value t250189[] = {get(l_99739, NM(517), SITE(163239))}; call(G.money_4599, undefined, t250189, uint32_t(1)); }), TX(15434), ({ const Value t250190[] = {get(car3_99740, NM(110), SITE(163240))}; call(G.a_4628, undefined, t250190, uint32_t(1)); }), TX(2794)}), glue({({ const Value t250191[] = {({ const Value t250192[] = {get(car3_99740, NM(110), SITE(163241))}; call(G.a_4628, undefined, t250192, uint32_t(1)); })}; call(G.cap3_4673, undefined, t250191, uint32_t(1)); }), TX(15435), ({ const Value t250193[] = {get(l_99739, NM(517), SITE(163242))}; call(G.money_4599, undefined, t250193, uint32_t(1)); }), TX(15436), (truthy(get(l_99739, NM(2076), SITE(163243))) ? TX(15437) : TX(15438))})})}; call(G.say2_4608, undefined, t250183, uint32_t(3)); })}; call(G.note_4676, undefined, t250182, uint32_t(2)); });
return undefined;
}
// level 154427
Value w18180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99973 = c[0]; Value v_99974 = c[1]; 
(void)({ const Value t251220[] = {s2_99973}; call(G.free2_4787, undefined, t251220, uint32_t(1)); });
(void)({ const Value t251222 = ({ const Value t251221[] = {Value(num(v_99974)), Value(0.0), Value(4.0)}; call(G.clamp29_4595, undefined, t251221, uint32_t(3)); }); set(s2_99973, NM(422), t251222, SITE(164009)); t251222; });
return undefined;
}
// cond 155561
Value w18258(const Call& c) { (void)c;     Value v_100128 = c[0]; 
return (less(v_100128, Value(0.0), 2) ? TX(4922) : (less(v_100128, Value(15.0), 0) ? TX(15702) : (less(v_100128, Value(38.0), 0) ? TX(15703) : (less(v_100128, Value(60.0), 0) ? TX(14944) : (less(v_100128, Value(82.0), 0) ? TX(2779) : TX(4921))))));
}
// function 155727
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value x_100337 = c[0]; Value y_100338 = c[1]; 
return Value(({ Value t252615 = ({ const Value t252613[] = {get(y_100338, NM(551), SITE(165407))}; call(G.RANK_4845, undefined, t252613, uint32_t(1)); }); (num(t252615) - num(({ const Value t252614[] = {get(x_100337, NM(551), SITE(165408))}; call(G.RANK_4845, undefined, t252614, uint32_t(1)); }))); }));
}
// slip 156120
Value w18467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_100581 = c[0]; Value t_100582 = c[1]; 
const Value t253362 = get(self, NM(3520), SITE(166339)); needObject(t253362); Value S37_100583 = get(t253362, NM(598), SITE(166340)); Value r_100584 = get(S37_100583, NM(1781), SITE(166341)); Value run9_100585 = get(r_100584, NM(336), SITE(166342)); Value res_100586 = ({ const Value t253363 = self; ({ const Value t253364[] = {t_100582}; invoke(t253363, NM(2345), SITE(166343), t253364, uint32_t(1)); }); }); Value o_100587 = ({ const Value t253365 = self; ({ const Value t253366[] = {res_100586}; invoke(t253365, NM(2002), SITE(166344), t253366, uint32_t(1)); }); }); Value th2_100588 = get(run9_100585, NM(1977), SITE(166345)); Value y_100589 = ({ const Value t253368 = ({ const Value t253367 = get(run9_100585, NM(2048), SITE(166346)); !truthy(t253367) ? t253367 : Value(!truthy(get(run9_100585, NM(855), SITE(166347)))); }); !truthy(t253368) ? t253368 : get(run9_100585, NM(2049), SITE(166348)); }); Value w_100590 = ({ const Value t253371 = o_100587; !truthy(t253371) ? t253371 : ({ Value t253370 = ({ Value t253369 = G.WHY_4873; element(t253369, get(o_100587, NM(2050), SITE(166349))); }); element(t253370, (truthy(get(o_100587, NM(269), SITE(166350))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_100584, NM(2337), SITE(166351)))) {
(void)({ const Value t253372 = self; ({ const Value t253373[] = {r_100584, res_100586}; invoke(t253372, NM(417), SITE(166352), t253373, uint32_t(2)); }); });
}
(void)({ const Value t253423 = glue({TX(4770), (truthy(o_100587) ? (truthy(get(o_100587, NM(269), SITE(166354))) ? TX(3492) : glue({({ const Value t253374[] = {get(th2_100588, NM(64), SITE(166353))}; call(G.h2_4871, undefined, t253374, uint32_t(1)); }), TX(16172)})) : (looseEqual(get(res_100586, NM(2047), SITE(166358)), null) ? TX(4757) : (less(get(res_100586, NM(1468), SITE(166357)), Value(0.0), 0) ? glue({({ const Value t253375[] = {get(res_100586, NM(2047), SITE(166355))}; call(G.f_4870, undefined, t253375, uint32_t(1)); }), TX(16173)}) : ({ const Value t253376[] = {get(res_100586, NM(2047), SITE(166356))}; call(G.f_4870, undefined, t253376, uint32_t(1)); })))), TX(2640), (truthy(o_100587) ? glue({TX(2700), w_100590, (truthy(({ const Value t253378 = regex(TX(16174), ""); ({ const Value t253379[] = {w_100590}; invoke(t253378, NM(210), SITE(166360), t253379, uint32_t(1)); }); })) ? glue({TX(197), ({ const Value t253377[] = {get(o_100587, NM(2051), SITE(166359))}; call(G.f_4870, undefined, t253377, uint32_t(1)); }), TX(2676)}) : TX(2)), TX(16175)}) : TX(2)), (less(get(res_100586, NM(1976), SITE(166363)), Value(0.0), 1) ? glue({TX(16176), ({ const Value t253380[] = {({ const Value t253381 = get(r_100584, NM(1216), SITE(166361)); truthy(t253381) ? t253381 : glue({TX(3352), Value(Jround(num(get(res_100586, NM(1976), SITE(166362))))), TX(3353)}); })}; call(G.h2_4871, undefined, t253380, uint32_t(1)); }), TX(2642)}) : TX(2)), (truthy(({ const Value t253385 = get(get(S37_100583, NM(2323), SITE(166367)), NM(1046), SITE(166368)); !truthy(t253385) ? t253385 : Value((!looseEqual(get(res_100586, NM(2047), SITE(166369)), null) || less(get(res_100586, NM(1468), SITE(166370)), Value(0.0), 0))); })) ? ({ const Value t253383 = glue({TX(16177), ({ const Value t253382[] = {get(res_100586, NM(1468), SITE(166364)), Value(equal(get(run9_100585, NM(261), SITE(166365)), TX(3329)))}; call(G.startWord_4874, undefined, t253382, uint32_t(2)); }), TX(2642)}); ({ const Value t253384[] = {regex(TX(16178), ""), TX(2)}; invoke(t253383, NM(1534), SITE(166366), t253384, uint32_t(2)); }); }) : TX(2)), TX(16179), (truthy(th2_100588) ? glue({TX(16180), ({ const Value t253386[] = {get(th2_100588, NM(64), SITE(166371))}; call(G.h2_4871, undefined, t253386, uint32_t(1)); }), TX(16181)}) : TX(2)), TX(16182), (truthy(y_100589) ? ({ Value t253391 = ({ const Value t253387 = get(run9_100585, NM(2049), SITE(166372)); ({ const Value t253388[] = {Value(2.0)}; invoke(t253387, NM(174), SITE(166373), t253388, uint32_t(1)); }); }); f18469(TX(15701), t253391, ({ const Value t253389 = get(th2_100588, NM(2049), SITE(166374)); ({ const Value t253390[] = {Value(2.0)}; invoke(t253389, NM(174), SITE(166375), t253390, uint32_t(1)); }); }), th2_100588); }) : TX(2)), (truthy(({ const Value t253408 = ({ const Value t253405 = th2_100588; !truthy(t253405) ? t253405 : Value(!truthy(y_100589)); }); !truthy(t253408) ? t253408 : Value((std::fabs(num(({ const Value t253406 = self; ({ const Value t253407[] = {run9_100585}; invoke(t253406, NM(854), SITE(166382), t253407, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t253404 = (less(({ const Value t253396 = self; ({ const Value t253397[] = {run9_100585}; invoke(t253396, NM(854), SITE(166378), t253397, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t253394 = ({ const Value t253392 = self; ({ const Value t253393[] = {run9_100585}; invoke(t253392, NM(854), SITE(166376), t253393, uint32_t(1)); }); }); ({ const Value t253395[] = {Value(2.0)}; invoke(t253394, NM(174), SITE(166377), t253395, uint32_t(1)); }); }) : TX(3414)); f18469(TX(15837), t253404, (less(({ const Value t253402 = self; ({ const Value t253403[] = {run9_100585}; invoke(t253402, NM(854), SITE(166381), t253403, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t253400 = Value((-num(({ const Value t253398 = self; ({ const Value t253399[] = {run9_100585}; invoke(t253398, NM(854), SITE(166379), t253399, uint32_t(1)); }); })))); ({ const Value t253401[] = {Value(2.0)}; invoke(t253400, NM(174), SITE(166380), t253401, uint32_t(1)); }); }) : TX(3414)), th2_100588); }) : TX(2)), ({ Value t253413 = (truthy(({ const Value t253410 = get(res_100586, NM(1468), SITE(166384)); truthy(t253410) ? t253410 : Value(!looseEqual(get(res_100586, NM(2047), SITE(166385)), null)); })) ? ({ const Value t253409[] = {get(res_100586, NM(1468), SITE(166383))}; call(G.f_4870, undefined, t253409, uint32_t(1)); }) : TX(3414)); f18469(TX(15699), t253413, ({ const Value t253412 = th2_100588; !truthy(t253412) ? t253412 : ({ const Value t253411[] = {get(th2_100588, NM(1468), SITE(166386))}; call(G.f_4870, undefined, t253411, uint32_t(1)); }); }), th2_100588); }), ({ Value t253417 = glue({TX(13848), ({ const Value t253414[] = {get(res_100586, NM(2047), SITE(166387))}; call(G.f_4870, undefined, t253414, uint32_t(1)); }), TX(16183)}); f18469(TX(15700), t253417, ({ const Value t253416 = th2_100588; !truthy(t253416) ? t253416 : glue({TX(13848), ({ const Value t253415[] = {get(th2_100588, NM(2047), SITE(166388))}; call(G.f_4870, undefined, t253415, uint32_t(1)); }), TX(16183)}); }), th2_100588); }), (truthy(y_100589) ? ({ Value t253420 = ({ Value t253418 = get(res_100586, NM(2047), SITE(166389)); f18468(t253418, get(run9_100585, NM(2049), SITE(166390))); }); f18469(TX(16184), t253420, ({ Value t253419 = get(th2_100588, NM(2047), SITE(166391)); f18468(t253419, get(th2_100588, NM(2049), SITE(166392))); }), th2_100588); }) : TX(2)), (truthy(({ const bool t253422 = !truthy(th2_100588); !t253422 ? Value(t253422) : element(get(get(S37_100583, NM(336), SITE(166395)), NM(2335), SITE(166396)), 0.0); })) ? f18469(TX(16185), ({ const Value t253421[] = {element(element(get(get(S37_100583, NM(336), SITE(166393)), NM(2335), SITE(166394)), 0.0), 0.0)}; call(G.f_4870, undefined, t253421, uint32_t(1)); }), undefined, th2_100588) : TX(2)), TX(16186)}); set(el2_100581, NM(2348), t253423, SITE(166397)); t253423; });
(void)({ const bool t253424 = true; set(get(S37_100583, NM(336), SITE(166398)), NM(329), Value(t253424), SITE(166399)); t253424; });
return undefined;
}
// function 158511
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101305 = c[0]; 
const Value t255176 = c2_101305; needObject(t255176); Value P14_101306 = get(t255176, NM(630), SITE(167873)); double x_101307 = (num(get(get(get(P14_101306, NM(53), SITE(167874)), NM(3933), SITE(167875)), NM(7), SITE(167876))) - 0.16); Value w_101308 = ({ const Value t255177[] = {TX(2878), get(P14_101306, NM(447), SITE(167877)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t255177, uint32_t(3)); });
(void)({ const Value t255180 = ({ const Value t255178 = w_101308; ({ const Value t255179[] = {Value(x_101307), Value(1.0)}; invoke(t255178, NM(916), SITE(167878), t255179, uint32_t(2)); }); }); ({ const Value t255181[] = {Value(1.0)}; invoke(t255180, NM(641), SITE(167879), t255181, uint32_t(1)); }); });
Value t0_101309 = get(w_101308, NM(122), SITE(167880));
(void)({ const Value t255188 = ({ const Value t255186 = ({ const Value t255184 = ({ const Value t255182 = w_101308; ({ const Value t255183[] = {TX(4075), Value(3.2), made(SHAPE(879), {made(SHAPE(1374), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t255182, NM(920), SITE(167881), t255183, uint32_t(3)); }); }); ({ const Value t255185[] = {TX(762), Value(1.6)}; invoke(t255184, NM(920), SITE(167882), t255185, uint32_t(2)); }); }); ({ const Value t255187[] = {get(P14_101306, NM(447), SITE(167883)), Value(1.0)}; invoke(t255186, NM(916), SITE(167884), t255187, uint32_t(2)); }); }); invoke(t255188, NM(75), SITE(167885), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101308, NM(122), SITE(167886)), listed({listed({add(t0_101309, Value(2.4)), TX(2878), TX(16365)})}), Value(array()), Value(function(w18773, "at", 1, {t0_101309, w_101308, P14_101306}, 2))});
}
// LIVE 158620
Value w18814(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5066;
}
// function 160035
Value w18986(const Call& c) { (void)c;   const Value m3_101732 = c.fn->held_()[0];  Value p_101733 = c[0]; 
return ({ const Value t256429 = p_101733; ({ const Value t256430[] = {get(m3_101732, NM(7), SITE(168820)), Value(1.42), Value(function(w18987, "", 1, {}, 2)), Value((-0.05))}; invoke(t256429, NM(431), SITE(168821), t256430, uint32_t(4)); }); });
}
// kin2 160158
Value w19038(const Call& c) { Globals& G = *now_; (void)c;     Value d_101828 = c[0]; 
return Value(equal(get(({ Value t256715 = G.DOOMED_91; element(t256715, get(d_101828, NM(135), SITE(169011))); }), NM(1503), SITE(169012)), TX(2788)));
}
// function 160328
Value w19046(const Call& c) { (void)c;   Box* n3_101875 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101876 = c[0]; 
(void)({ const Value t256876 = p3_101876; ({ const Value t256877[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4333)}; invoke(t256876, NM(126), SITE(169090), t256877, uint32_t(5)); }); });
(void)({ const Value t256878 = p3_101876; ({ const Value t256879[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16562), Value(0.0)}; invoke(t256878, NM(126), SITE(169091), t256879, uint32_t(6)); }); });
(void)({ const Value t256880 = p3_101876; ({ const Value t256881[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t256880, NM(112), SITE(169092), t256881, uint32_t(5)); }); });
(void)({ const Value t256882 = p3_101876; ({ const Value t256883[] = {glue({TX(16563)}), Value(0.0), ({ Value t256884 = listed({TX(1676), TX(1734), TX(1735)}); element(t256884, Jmod(num(n3_101875->v), 3.0)); }), Value(0.008)}; invoke(t256882, NM(217), SITE(169093), t256883, uint32_t(4)); }); });
return undefined;
}
// function 160516
Value w19075(const Call& c) { (void)c;     Value c2_101948 = c[0]; 
const Value t257125 = c2_101948; needObject(t257125); Value V3_101949 = get(t257125, NM(2201), SITE(169253)); Value P14_101950 = get(t257125, NM(630), SITE(169254));
{ Box* n3_101951 = box(Value(0.0));
for (bool t257126 = false;; t257126 = true) { if (t257126) { n3_101951 = box(n3_101951->v); (n3_101951->v = Value((num(n3_101951->v) + 1.0)));
 } if (!less(n3_101951->v, Value(7.0), 0)) break;
{
Value a2_101952 = ({ Value t257128 = ({ Value t257127 = add(get(P14_101950, NM(12), SITE(169255)), Value(0.5)); add(t257127, Value((num(n3_101951->v) * 1.05))); }); add(t257128, Value((0.2 * std::sin((num(n3_101951->v) * 7.0))))); }); double j_101953 = (truthy(({ const Value t257129 = get(get(c2_101948, NM(77), SITE(169256)), NM(91), SITE(169257)); !truthy(t257129) ? t257129 : Value(Jmod(num(n3_101951->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t257130 = get(c2_101948, NM(221), SITE(169258)); ({ const Value t257131[] = {({ const Value t257132 = c2_101948; ({ const Value t257133[] = {a2_101952}; invoke(t257132, NM(83), SITE(169259), t257133, uint32_t(1)); }); }), Value(({ Value t257136 = get(V3_101949, NM(88), SITE(169260)); (num(t257136) - ({ double t257135 = (0.62 + (0.05 * std::sin(num(({ double t257134 = (num(get(c2_101948, NM(122), SITE(169261))) * 2.0); add(Value(t257134), n3_101951->v); }))))); (t257135 * num(get(V3_101949, NM(135), SITE(169262)))); })); })), Value(function(w19076, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101951), 0)}, 2))}; invoke(t257130, NM(53), SITE(169263), t257131, uint32_t(3)); }); });
}
} }
return undefined;
}
// hazy 160656
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value x_102029 = c[0]; Value V3_102030 = c[1]; Value G16_102031 = c[2]; Value i_102032 = c[3]; Value t_102033 = c[4]; Value n3_102034 = c[5]; Value t257347 = c[6]; if (t257347.undef()) t257347 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102035 = t257347; Value t257348 = c[7]; if (t257348.undef()) t257348 = Value(0.4); Value a2_102036 = t257348; 
Value E2_102037 = ({ Value t257350; t257350 = ({ const Value t257351 = get(element(G.ART_1313, i_102032), NM(1047), SITE(169370)); if (t257351.none()) goto L257349; element(t257351, 0.0); }); L257349: t257350; }); Value k_102038 = get(V3_102030, NM(135), SITE(169371)); Value X_102039 = (truthy(E2_102037) ? get(E2_102037, NM(7), SITE(169372)) : get(G16_102031, NM(534), SITE(169373))); Value Y_102040 = (truthy(E2_102037) ? get(E2_102037, NM(8), SITE(169374)) : Value(0.3));
{ double q2_102041 = 0.0;
for (; less(Value(q2_102041), n3_102034, 0); (q2_102041 = (q2_102041 + 1.0))) {
{
Value f3_102042 = f58(t_102033, 0.5, q2_102041, n3_102034, undefined);
(void)({ double t257357 = ({ Value t257355 = ({ const Value t257353 = V3_102030; ({ const Value t257354[] = {X_102039}; invoke(t257353, NM(83), SITE(169375), t257354, uint32_t(1)); }); }); (num(t257355) - ((0.12 + (num(f3_102042) * 1.1)) * num(k_102038))); }); double t257358 = ({ Value t257356 = get(V3_102030, NM(8), SITE(169376)); (num(t257356) - (num(add(Y_102040, Value((num(f3_102042) * 0.5)))) * num(k_102038))); }); double t257359 = ((0.06 + (num(f3_102042) * 0.32)) * num(k_102038)); double t257360 = (num(a2_102036) * (1.0 - num(f3_102042))); f66(x_102029, Value(t257357), Value(t257358), t257359, col_102035, Value(t257360), Value(q2_102041)); });
}
} }
return undefined;
}
// truth 160696
Value w19124(const Call& c) { Globals& G = *now_; (void)c;     Value d_102094 = c[0]; 
return made(SHAPE(2606), {TX(16640), listed({({ Obj* t257470 = object(6); copyInto(t257470, d_102094); t257470->put(NM(419), TX(2201)); t257470->put(NM(927), TX(3328)); t257470->put(NM(102), Value(18.2)); t257470->put(NM(488), Value(0.0)); t257470->put(NM(888), Value(function(w19125, "play", 1, {d_102094}, 2))); Value{t257470}; }), ({ Value t257475 = made(SHAPE(888), {({ Obj* t257471 = object(6); copyInto(t257471, d_102094); t257471->put(NM(419), TX(16597)); t257471->put(NM(110), Value(5.0)); t257471->put(NM(1019), Value(1.0)); t257471->put(NM(102), Value(15.0)); t257471->put(NM(888), G.corner3_6886); Value{t257471}; }), ({ Obj* t257472 = object(5); copyInto(t257472, d_102094); t257472->put(NM(419), TX(16611)); t257472->put(NM(110), Value(19.0)); t257472->put(NM(102), Value(2.0)); t257472->put(NM(888), G.ditched_6889); Value{t257472}; }), ({ Obj* t257473 = object(5); copyInto(t257473, d_102094); t257473->put(NM(419), TX(3327)); t257473->put(NM(110), Value(19.0)); t257473->put(NM(102), Value(15.0)); t257473->put(NM(888), G.landed_6887); Value{t257473}; }), ({ Obj* t257474 = object(6); copyInto(t257474, d_102094); t257474->put(NM(419), TX(7202)); t257474->put(NM(110), Value(1.0)); t257474->put(NM(1019), Value(0.0)); t257474->put(NM(102), Value(20.0)); t257474->put(NM(888), G.caught_6888); Value{t257474}; })}); element(t257475, get(d_102094, NM(135), SITE(169443))); }), ({ Obj* t257476 = object(6); copyInto(t257476, d_102094); t257476->put(NM(419), TX(2201)); t257476->put(NM(927), TX(3328)); t257476->put(NM(102), Value(18.3)); t257476->put(NM(488), Value(0.0)); t257476->put(NM(888), Value(function(w19126, "play", 1, {d_102094}, 2))); Value{t257476}; })})});
}
// function 160888
Value w19146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102139 = c[0]; 
(void)({ const Value t257564 = p2_102139; ({ const Value t257565[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16651), G.INK13_5082, Value(0.08)}; invoke(t257564, NM(126), SITE(169499), t257565, uint32_t(7)); }); });
{ double a2_102140 = (-0.76);
for (; (a2_102140 < 0.8); (void)(a2_102140 = (a2_102140 + 0.09))) {
(void)({ const Value t257567 = p2_102139; ({ const Value t257568[] = {listed({listed({Value(a2_102140), Value((-0.38))}), listed({Value(a2_102140), Value(0.32)})}), TX(16652), Value(0.02)}; invoke(t257567, NM(183), SITE(169500), t257568, uint32_t(3)); }); });
} }
(void)({ const Value t257569 = p2_102139; ({ const Value t257570[] = {Value((-0.02)), Value((-0.02)), Value(function(w19147, "", 1, {}, 2)), Value(0.06)}; invoke(t257569, NM(431), SITE(169501), t257570, uint32_t(4)); }); });
(void)({ const Value t257571 = p2_102139; ({ const Value t257572[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4436), G.INK13_5082, Value(0.02)}; invoke(t257571, NM(126), SITE(169502), t257572, uint32_t(7)); }); });
return undefined;
}
// on8 161469
Value w19168(const Call& c) { (void)c;     Value t_102219 = c[0]; Value a2_102220 = c[1]; Value b_102221 = c[2]; 
return Value((less(t_102219, a2_102220, 3) && less(t_102219, b_102221, 0)));
}
// function 162556
Value w19326(const Call& c) { Globals& G = *now_; (void)c;     Value r_102611 = c[0]; 
return listed({r_102611, ({ const Value t258527 = get(element(G.OWN9_5122, r_102611), NM(3954), SITE(170252)); truthy(t258527) ? t258527 : Value(array()); })});
}
// clock3 162852
Value w19354(const Call& c) { (void)c;      
return Value((num(({ const Value t258834 = global(NM(1026), SITE(170524)); invoke(t258834, NM(937), SITE(170525), nullptr, uint32_t(0)); })) / 1000.0));
}
// read6 163021
Value f19370(Value b_102737, Value c2_102720) { 
return ({ const Value t258949[] = {Value(function(w19371, "", 2, {c2_102720, b_102737}, 2))}; construct(global(NM(2945), SITE(170633)), t258949, uint32_t(1)); });
}
// constructor 163298
Value w19406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102851 = c[0]; Value t259311 = c[1]; if (t259311.undef()) t259311 = Value(object()); Value host4_102852 = t259311; 
(void)({ const Value t259313 = (truthy(el2_102851) ? ({ const Value t259312[] = {el2_102851}; construct(G.Surface_48, t259312, uint32_t(1)); }) : null); set(self, NM(77), t259313, SITE(170968)); t259313; });
(void)({ const Value t259314 = host4_102852; set(self, NM(2187), t259314, SITE(170969)); t259314; });
(void)({ const Value t259320 = ({ const Value t259319 = ({ Value t259316; t259316 = ({ const Value t259317 = host4_102852; const Value t259318 = get(t259317, NM(567), SITE(170970)); if (t259318.none()) goto L259315; call(t259318, t259317, nullptr, uint32_t(0)); }); L259315: t259316; }); truthy(t259319) ? t259319 : Value(object()); }); set(self, NM(2621), t259320, SITE(170971)); t259320; });
(void)({ const double t259321 = 0.0; set(self, NM(122), Value(t259321), SITE(170972)); t259321; });
(void)({ const Value t259322 = made(SHAPE(2651), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1341), t259322, SITE(170973)); t259322; });
(void)({ const Value t259323 = null; set(self, NM(504), t259323, SITE(170974)); t259323; });
(void)({ const Value t259324 = construct(G.ShopCar_4902, nullptr, uint32_t(0)); set(self, NM(928), t259324, SITE(170975)); t259324; });
(void)({ const Value t259325 = construct(G.Hall_4909, nullptr, uint32_t(0)); set(self, NM(1581), t259325, SITE(170976)); t259325; });
(void)({ const Value t259326 = Value(object()); set(self, NM(1324), t259326, SITE(170977)); t259326; });
(void)({ const Value t259327 = null; set(self, NM(2034), t259327, SITE(170978)); t259327; });
(void)({ const Value t259328 = null; set(self, NM(419), t259328, SITE(170979)); t259328; });
(void)({ const double t259329 = 2.0; set(self, NM(2364), Value(t259329), SITE(170980)); t259329; });
(void)({ const Value t259330 = Value(object()); set(self, NM(3966), t259330, SITE(170981)); t259330; });
(void)({ const double t259331 = 0.0; set(self, NM(3583), Value(t259331), SITE(170982)); t259331; });
return self;
}
// function 163555
Value w19447(const Call& c) { (void)c;   const double m3_102936 = num(c.fn->held_()[0]);  Value q2_102941 = c[0]; 
return Value(less(element(q2_102941, 2.0), Value(m3_102936), 0));
}
// at 163984
Value w19529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103203 = c[0]; 
return (truthy(({ const Value t260682 = ({ const Value t260681 = who4_103203; !truthy(t260681) ? t260681 : Value(!equal(who4_103203, TX(2873))); }); !truthy(t260682) ? t260682 : element(G.ROOM12_5212, who4_103203); })) ? who4_103203 : (truthy(({ const Value t260680 = get(G.ROOM12_5212, NM(447), SITE(172354)); !truthy(t260680) ? t260680 : Value((equal(who4_103203, TX(2873)) || equal(get(self, NM(419), SITE(172355)), TX(2878)))); })) ? TX(3328) : get(self, NM(419), SITE(172353))));
}
// at14 165920
Value f19812(Value s2_104120, Value fx2_104121, Value fy2_104122, double X_104123, double Y_104124) { 
return made(SHAPE(2709), {s2_104120, Value((X_104123 - (num(fx2_104121) * num(s2_104120)))), Value((Y_104124 - (num(fy2_104122) * num(s2_104120))))});
}
// function 166274
Value w19839(const Call& c) { Globals& G = *now_; (void)c;   Box* i_104351 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_104353 = num(c.fn->held_()[1]); const double b_104354 = num(c.fn->held_()[2]);  Value v_104357 = c[0]; 
Value e_104358 = ({ double t263681 = (1.1 + (num(v_104357) * 6.9)); add(Value(t263681), ({ const Value t263680[] = {Value(2.0), i_104351->v}; call(G.hash_224, undefined, t263680, uint32_t(2)); })); });
return listed({Value((a2_104353 + (std::cos(num(e_104358)) * ({ double t263683 = (0.088 + (0.008 * num(({ const Value t263682[] = {Value(3.0), i_104351->v}; call(G.hash_224, undefined, t263682, uint32_t(2)); })))); (t263683 - (0.01 * num(v_104357))); })))), Value(({ double t263686 = (b_104354 + (std::sin(num(e_104358)) * ({ double t263685 = (0.078 + (0.01 * num(({ const Value t263684[] = {Value(4.0), i_104351->v}; call(G.hash_224, undefined, t263684, uint32_t(2)); })))); (t263685 - (0.007 * num(v_104357))); }))); (t263686 + (0.008 * (num(v_104357) - 0.5))); }))});
}
// function 166416
Value w19862(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104459 = c.fn->held_()[0]; const Value v_104460 = c.fn->held_()[1]; Box* i_104457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104454 = c.fn->held_()[3]; const Value r_104458 = c.fn->held_()[4];  Value p_104461 = c[0]; 
return ({ const Value t263934 = p_104461; ({ const Value t263935[] = {u_104459, v_104460, Value(function(w19863, "", 1, {Value(reinterpret_cast<uint64_t>(i_104457), 0), m3_104454, self}, 2)), r_104458}; invoke(t263934, NM(431), SITE(174846), t263935, uint32_t(4)); }); });
}
// function 166443
Value w19872(const Call& c) { (void)c;   const Value b_104446 = c.fn->held_()[0]; const double h4_104442 = num(c.fn->held_()[1]); Box* z_104476 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_104440 = num(c.fn->held_()[3]); const double rot_104443 = num(c.fn->held_()[4]);  Value p_104477 = c[0]; 
return ({ const Value t263966 = p_104477; ({ const Value t263967[] = {Value(0.0), Value(0.0), Value(function(w19873, "", 1, {b_104446, Value(h4_104442), Value(reinterpret_cast<uint64_t>(z_104476), 0), Value(th2_104440)}, 2)), Value(rot_104443)}; invoke(t263966, NM(431), SITE(174860), t263967, uint32_t(4)); }); });
}
// function 166533
Value w19896(const Call& c) { (void)c;   const Value keep4_104557 = c.fn->held_()[0];  Value q2_104563 = c[0]; 
return Value(!truthy(({ const Value t264077 = keep4_104557; ({ const Value t264078[] = {q2_104563}; invoke(t264077, NM(57), SITE(174915), t264078, uint32_t(1)); }); })));
}
// frame 166650
Value w19908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104580 = c[0]; 
if (truthy(({ const Value t264132 = ({ const Value t264131 = ({ const bool t264126 = !truthy(get(get(self, NM(82), SITE(174963)), NM(1850), SITE(174964))); t264126 ? Value(t264126) : get(global(NM(5), SITE(174965)), NM(950), SITE(174966)); }); truthy(t264131) ? t264131 : ({ Value t264128; t264128 = ({ const Value t264129 = get(self, NM(3520), SITE(174967)); const Value t264130 = get(t264129, NM(2851), SITE(174968)); if (t264130.none()) goto L264127; call(t264130, t264129, nullptr, uint32_t(0)); }); L264127: t264128; }); }); truthy(t264132) ? t264132 : Value(!truthy(get(self, NM(217), SITE(174969)))); }))) {
return undefined;
}
Value w_104581 = get(get(self, NM(128), SITE(174970)), NM(3509), SITE(174971));
if (!truthy(w_104581)) {
return undefined;
}
if ((!equal(w_104581, get(self, NM(4), SITE(174972))) || ({ Value t264133 = get(self, NM(2587), SITE(174973)); !equal(t264133, global(NM(1110), SITE(174974))); }))) {
{
(void)({ const Value t264134 = w_104581; set(self, NM(4), t264134, SITE(174975)); t264134; });
(void)({ const Value t264135 = global(NM(1110), SITE(174976)); set(self, NM(2587), t264135, SITE(174977)); t264135; });
(void)({ const Value t264136 = null; set(self, NM(88), t264136, SITE(174978)); t264136; });
(void)({ const bool t264137 = true; set(self, NM(1271), Value(t264137), SITE(174979)); t264137; });
}
}
if (truthy(({ const Value t264138 = get(self, NM(921), SITE(174980)); !truthy(t264138) ? t264138 : get(self, NM(523), SITE(174981)); }))) {
(void)({ const Value t264139 = self; invoke(t264139, NM(1635), SITE(174982), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(921), SITE(174983)))) {
{
if (truthy(get(self, NM(1271), SITE(174984)))) {
{
(void)({ const bool t264140 = false; set(self, NM(1271), Value(t264140), SITE(174985)); t264140; });
(void)({ const Value t264141 = self; invoke(t264141, NM(307), SITE(174986), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(174987)), Value(0.0), 1)) {
{
(void)({ const Value t264142 = self; const Value t264144 = get(t264142, NM(47), SITE(174988)); const double t264145 = (num(t264144) - num(dt_104580)); set(t264142, NM(47), Value(t264145), SITE(174989)); t264145; });
(void)({ Value t264147; t264147 = ({ const Value t264148 = get(get(self, NM(3520), SITE(174990)), NM(900), SITE(174991)); if (t264148.none()) goto L264146; ({ const Value t264149[] = {Value(array())}; invoke(t264148, NM(2407), SITE(174992), t264149, uint32_t(1)); }); }); L264146: t264147; });
}
}
return undefined;
}
}
Value wait_104582 = ({ const Value t264151 = add(({ const Value t264150 = get(self, NM(854), SITE(174993)); truthy(t264150) ? t264150 : Value(0.0); }), dt_104580); set(self, NM(854), t264151, SITE(174994)); t264151; });
if (less(wait_104582, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t264152 = 0.0; set(self, NM(854), Value(t264152), SITE(174995)); t264152; });
Value snd_104583 = get(get(self, NM(3520), SITE(174996)), NM(900), SITE(174997));
(void)({ Value t264154; t264154 = ({ const Value t264155 = snd_104583; if (t264155.none()) goto L264153; ({ const Value t264156[] = {TX(4079), get(self, NM(1890), SITE(174998))}; invoke(t264155, NM(371), SITE(174999), t264156, uint32_t(2)); }); }); L264153: t264154; });
(void)({ const Value t264157 = self; const Value t264159 = get(t264157, NM(122), SITE(175000)); const Value t264160 = add(t264159, Value(Jmin(num(wait_104582), 0.1))); set(t264157, NM(122), t264160, SITE(175001)); t264160; });
(void)({ const bool t264161 = true; set(self, NM(1271), Value(t264161), SITE(175002)); t264161; });
(void)({ const double t264162 = 2.0; set(self, NM(47), Value(t264162), SITE(175003)); t264162; });
while ((({ Value t264163 = get(self, NM(3616), SITE(175004)); less(t264163, lengthOf(get(get(self, NM(630), SITE(175005)), NM(2111), SITE(175006)), SITE(175007)), 0); }) && ({ Value t264166 = element(({ Value t264164 = get(get(self, NM(630), SITE(175008)), NM(2111), SITE(175009)); element(t264164, get(self, NM(3616), SITE(175010))); }), 0.0); less(t264166, ({ Value t264165 = get(self, NM(122), SITE(175011)); add(t264165, Value(G.AHEAD2_5196)); }), 2); }))) {
{
const Value t264172 = listOf(({ Value t264171 = get(get(self, NM(630), SITE(175012)), NM(2111), SITE(175013)); element(t264171, ({ const Value t264167 = self; const double t264169 = num(get(t264167, NM(3616), SITE(175014))); const double t264170 = (t264169 + 1.0); set(t264167, NM(3616), Value(t264170), SITE(175015)); t264169; })); })); Value at14_104584 = element(t264172, 0.0); Value k_104585 = element(t264172, 1.0); Value dB_104586 = element(t264172, 2.0); Value side7_104587 = element(t264172, 3.0); Value t264173 = element(t264172, 4.0); if (t264173.undef()) t264173 = Value(0.0); Value behind6_104588 = t264173; Value till2_104589 = element(t264172, 5.0);
if (truthy(snd_104583)) {
{
(void)({ const Value t264174 = (truthy(behind6_104588) ? TX(2841) : TX(4079)); set(snd_104583, NM(419), t264174, SITE(175016)); t264174; });
(void)({ const Value t264175 = snd_104583; ({ const Value t264176[] = {k_104585, dB_104586, side7_104587, Value(function(w19909, "", 0, {at14_104584, self}, 2)), (truthy(till2_104589) ? Value(function(w19910, "", 0, {till2_104589, self}, 2)) : null), made(SHAPE(2705), {behind6_104588})}; invoke(t264175, NM(888), SITE(175017), t264176, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t264178; t264178 = ({ const Value t264179 = snd_104583; if (t264179.none()) goto L264177; ({ const Value t264180[] = {Value(array())}; invoke(t264179, NM(2407), SITE(175018), t264180, uint32_t(1)); }); }); L264177: t264178; });
(void)({ const Value t264181 = self; invoke(t264181, NM(2273), SITE(175019), nullptr, uint32_t(0)); });
(void)({ const Value t264182 = self; invoke(t264182, NM(307), SITE(175020), nullptr, uint32_t(0)); });
return undefined;
}
// draw 166862
Value w19931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175226)))) {
(void)({ const Value t264441 = self; invoke(t264441, NM(4001), SITE(175227), nullptr, uint32_t(0)); });
}
const Value t264442 = self; needObject(t264442); Value x_104667 = get(t264442, NM(7), SITE(175228)); Value k_104668 = get(t264442, NM(135), SITE(175229)); Value P14_104669 = get(t264442, NM(630), SITE(175230)); Value t_104670 = get(t264442, NM(122), SITE(175231)); Value p_104671 = ({ const Value t264443[] = {x_104667, k_104668}; construct(G.Pen6_5359, t264443, uint32_t(2)); });
(void)({ const bool t264444 = true; set(p_104671, NM(830), Value(t264444), SITE(175232)); t264444; });
(void)({ const Value t264445 = x_104667; ({ const Value t264446[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264445, NM(1037), SITE(175233), t264446, uint32_t(6)); }); });
(void)({ const Value t264447 = TX(97); set(x_104667, NM(220), t264447, SITE(175234)); t264447; });
(void)({ const Value t264448 = x_104667; ({ const Value t264449[] = {get(self, NM(88), SITE(175235)), Value(0.0), Value(0.0)}; invoke(t264448, NM(46), SITE(175236), t264449, uint32_t(3)); }); });
(void)({ const Value t264450 = p_104671; ({ const Value t264451[] = {Value(0.0), get(self, NM(224), SITE(175237)), Value(function(w19932, "", 1, {P14_104669, t_104670, self}, 2))}; invoke(t264450, NM(53), SITE(175238), t264451, uint32_t(3)); }); });
(void)({ const Value t264452 = TX(1868); set(x_104667, NM(220), t264452, SITE(175239)); t264452; });
(void)({ const Value t264453 = x_104667; ({ const Value t264454[] = {get(self, NM(271), SITE(175240)), Value(0.0), Value(0.0)}; invoke(t264453, NM(46), SITE(175241), t264454, uint32_t(3)); }); });
(void)({ const Value t264455 = TX(97); set(x_104667, NM(220), t264455, SITE(175242)); t264455; });
return undefined;
}
// live 167753
Value w20050(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105203 = c.fn->held_()[0];  Value p_105204 = c[0]; Value t_105205 = c[1]; 
double x_105206 = 5.8; double tail3_105207 = (x_105206 - (num(({ const Value t265733[] = {get(q2_105203, NM(844), SITE(175923))}; call(G.long3_5420, undefined, t265733, uint32_t(1)); })) / 2.0));
(void)({ const Value t265734[] = {p_105204, get(q2_105203, NM(844), SITE(175924)), Value(x_105206), Value(1.0), made(SHAPE(827), {Value(1.0)})}; call(G.auto_5422, undefined, t265734, uint32_t(5)); });
if ((!truthy(get(({ Value t265735 = G.ART_1313; element(t265735, get(get(q2_105203, NM(844), SITE(175925)), NM(110), SITE(175926))); }), NM(371), SITE(175927))) || !equal(get(get(q2_105203, NM(844), SITE(175928)), NM(110), SITE(175929)), Value(35.0)))) {
(void)({ const Value t265736[] = {p_105204, t_105205, Value((tail3_105207 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5425, undefined, t265736, uint32_t(11)); });
}
double a2_105208 = Jmax(0.7, (tail3_105207 - 1.05));
(void)({ const Value t265737[] = {p_105204, t_105205, get(q2_105203, NM(49), SITE(175930)), listed({listed({Value(0.0), Value((a2_105208 - 1.4))}), listed({Value(1.3), Value(a2_105208)}), listed({Value(9.0), Value(a2_105208)})}), made(SHAPE(551), {(less(t_105205, Value(5.4), 0) ? TX(4357) : TX(470))})}; call(G.walk3_5419, undefined, t265737, uint32_t(5)); });
return undefined;
}
// function 168752
Value w20227(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_105660 = c[0]; 
Value a2_105661 = ({ const Value t267005 = self; invoke(t267005, NM(997), SITE(176511), nullptr, uint32_t(0)); });
if (truthy(a2_105661)) {
(void)({ const Value t267006 = self; ({ const Value t267007[] = {p2_105660, a2_105661}; invoke(t267006, NM(198), SITE(176512), t267007, uint32_t(2)); }); });
}
return undefined;
}
// hole4 169172
Value w20260(const Call& c) { (void)c;     Value p_105828 = c[0]; Value a2_105829 = c[1]; Value b_105830 = c[2]; Value fresh4_105831 = c[3]; 
(void)({ const Value t267264 = p_105828; ({ const Value t267265[] = {a2_105829, b_105830, Value(0.05), Value(0.022), (truthy(fresh4_105831) ? TX(234) : TX(17561))}; invoke(t267264, NM(216), SITE(176622), t267265, uint32_t(5)); }); });
if (!truthy(fresh4_105831)) {
(void)({ const Value t267266 = p_105828; ({ const Value t267267[] = {a2_105829, b_105830, Value(0.034), Value(0.013), TX(17562), Value(0.0)}; invoke(t267266, NM(216), SITE(176623), t267267, uint32_t(6)); }); });
} else {
(void)({ const Value t267268 = p_105828; ({ const Value t267269[] = {a2_105829, add(b_105830, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267268, NM(112), SITE(176624), t267269, uint32_t(4)); }); });
}
return undefined;
}
// function 169622
Value w20338(const Call& c) { (void)c;   const Value q3_106047 = c.fn->held_()[0];  Value p2_106049 = c[0]; 
(void)({ const Value t267948 = p2_106049; ({ const Value t267949[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17676)}; invoke(t267948, NM(126), SITE(176954), t267949, uint32_t(5)); }); });
if (!equal(get(q3_106047, NM(917), SITE(176955)), TX(3930))) {
(void)({ const Value t267950 = p2_106049; ({ const Value t267951[] = {Value(0.5), Value(1.05), Value(function(w20339, "", 1, {}, 2))}; invoke(t267950, NM(431), SITE(176956), t267951, uint32_t(3)); }); });
}
if (equal(get(q3_106047, NM(917), SITE(176957)), TX(2140))) {
{
(void)({ const Value t267952 = p2_106049; ({ const Value t267953[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17557)}; invoke(t267952, NM(126), SITE(176958), t267953, uint32_t(5)); }); });
(void)({ const Value t267954 = p2_106049; ({ const Value t267955[] = {TX(17683), Value(0.43), Value(1.49), Value(0.17), TX(3816)}; invoke(t267954, NM(122), SITE(176959), t267955, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t267958 = ({ const Value t267956 = q3_106047; ({ const Value t267957[] = {TX(2110), TX(2140)}; invoke(t267956, NM(4010), SITE(176960), t267957, uint32_t(2)); }); }); !truthy(t267958) ? t267958 : Value(!equal(get(q3_106047, NM(917), SITE(176961)), TX(2140))); }))) {
(void)({ const Value t267959 = p2_106049; ({ const Value t267960[] = {Value(1.55), Value(1.05), Value(function(w20340, "", 1, {}, 2))}; invoke(t267959, NM(431), SITE(176962), t267960, uint32_t(3)); }); });
}
return undefined;
}
// function 169632
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106051 = c[0]; 
(void)({ const Value t267965 = p3_106051; ({ const Value t267966[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4065), G.INK21_5463, Value(0.01)}; invoke(t267965, NM(126), SITE(176965), t267966, uint32_t(7)); }); });
(void)({ const Value t267967 = p3_106051; ({ const Value t267968[] = {TX(17627), Value(0.17), Value(0.05), Value(0.09), TX(17628)}; invoke(t267967, NM(122), SITE(176966), t267968, uint32_t(5)); }); });
return undefined;
}
// live 170855
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p_106701 = c[0]; Value t_106702 = c[1]; Value q3_106703 = c[2]; 
double y_106704 = (num(get(q3_106703, NM(200), SITE(177746))) / 2.0); double d_106705 = (0.003 * num(({ const Value t269711[] = {Value((num(t_106702) * 1.4))}; call(G.sin11_5466, undefined, t269711, uint32_t(1)); })));
(void)f5991(p_106701, TX(4673), Value(0.16), Value((y_106704 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5515, NM(2000), SITE(177747)));
{ Box* i_106706 = box(Value(3.0));
for (bool t269712 = false;; t269712 = true) { if (t269712) { i_106706 = box(i_106706->v); (i_106706->v = Value((num(i_106706->v) - 1.0)));
 } if (!less(i_106706->v, Value(0.0), 3)) break;
(void)({ const Value t269713 = p_106701; ({ const Value t269714[] = {Value((0.4 - (num(i_106706->v) * 0.008))), Value((((y_106704 + 0.01) + (num(i_106706->v) * 0.02)) + d_106705)), Value(function(w20571, "", 1, {Value(reinterpret_cast<uint64_t>(i_106706), 0)}, 2)), Value((0.05 - (num(i_106706->v) * 0.035)))}; invoke(t269713, NM(431), SITE(177748), t269714, uint32_t(4)); }); });
} }
(void)f5991(p_106701, TX(4705), Value(0.66), Value(((y_106704 - 0.06) + d_106705)), Value(0.1), 1.0, ({ Obj* t269715 = object(2); copyInto(t269715, get(G.CUFF_5515, NM(2000), SITE(177749))); t269715->put(NM(114), Value((-1.0))); Value{t269715}; }));
return undefined;
}
// live 170875
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value p_106712 = c[0]; Value t_106713 = c[1]; Value q3_106714 = c[2]; 
bool laugh_106715 = (equal(get(q3_106714, NM(917), SITE(177758)), TX(2950)) && less(({ const Value t269736[] = {q3_106714, t_106713}; call(G.now3_5512, undefined, t269736, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t269741 = (num(({ const Value t269737[] = {q3_106714, Value(1.25)}; call(G.pit2_5510, undefined, t269737, uint32_t(2)); })) - 0.06); f5983(p_106712, TX(2966), 0.62, Value(t269741), 1.25, made(SHAPE(2843), {t_106713, TX(919), listed({Value(0.16), Value((-0.46))}), TX(4673), Value(function(w20575, "what", 1, {}, 2)), ({ const Value t269738 = q3_106714; ({ const Value t269739[] = {TX(2966), t_106713}; invoke(t269738, NM(2281), SITE(177759), t269739, uint32_t(2)); }); }), (truthy(({ const Value t269740 = get(q3_106714, NM(917), SITE(177760)); !truthy(t269740) ? t269740 : Value(!laugh_106715); })) ? TX(2717) : TX(2)), (laugh_106715 ? TX(4646) : TX(4645)), Value(1.0)})); });
(void)({ const Value t269742[] = {p_106712, t_106713, Value(1.0), Value((num(get(q3_106714, NM(200), SITE(177761))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5460, undefined, t269742, uint32_t(6)); });
return undefined;
}
// bake 171303
Value w20656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_106962 = get(self, NM(426), SITE(178119)); bool flat10_106963 = (less(get(self, NM(428), SITE(178120)), Value(0.5), 0) && !truthy(get(E2_106962, NM(830), SITE(178121)))); Value low9_106964 = (flat10_106963 ? Value(Jmin(num(({ const Value t270355 = get(E2_106962, NM(450), SITE(178122)); !t270355.none() ? t270355 : Value(0.5); })), 0.2)) : ({ const Value t270356 = get(E2_106962, NM(450), SITE(178123)); !t270356.none() ? t270356 : Value(0.5); })); Value W8_106965 = (flat10_106963 ? Value(({ Value t270361 = get(E2_106962, NM(4), SITE(178124)); Jmax(num(t270361), ({ Value t270360 = add(({ const Value t270359 = ({ const Value t270358 = get(E2_106962, NM(13), SITE(178125)); truthy(t270358) ? t270358 : ({ Value t270357 = G.TOPS4_5527; element(t270357, get(self, NM(64), SITE(178126))); }); }); truthy(t270359) ? t270359 : Value(1.88); }), low9_106964); (num(t270360) / num(get(self, NM(428), SITE(178127)))); })); })) : (truthy(({ const bool t270366 = less(get(self, NM(428), SITE(178132)), Value(0.5), 0); !t270366 ? Value(t270366) : ({ Value t270365 = G.TOPS4_5527; element(t270365, get(self, NM(64), SITE(178133))); }); })) ? Value(({ Value t270364 = get(E2_106962, NM(4), SITE(178128)); Jmax(num(t270364), ({ Value t270363 = add(({ Value t270362 = G.TOPS4_5527; element(t270362, get(self, NM(64), SITE(178129))); }), low9_106964); (num(t270363) / num(get(self, NM(428), SITE(178130)))); })); })) : get(E2_106962, NM(4), SITE(178131)))); const Value t270369 = listOf(({ const Value t270367 = self; ({ const Value t270368[] = {get(self, NM(428), SITE(178134)), Value(0.0)}; invoke(t270367, NM(2572), SITE(178135), t270368, uint32_t(2)); }); })); Value b_106966 = element(t270369, 0.0); Value l_106967 = element(t270369, 1.0); double M7_106968 = ({ const double t270370 = (num(get(get(self, NM(128), SITE(178136)), NM(27), SITE(178137))) / num(W8_106965)); set(self, NM(1300), Value(t270370), SITE(178138)); t270370; }); double h4_106969 = ({ const double t270371 = ((num(get(get(self, NM(128), SITE(178139)), NM(40), SITE(178140))) / M7_106968) - num(low9_106964)); set(self, NM(200), Value(t270371), SITE(178141)); t270371; });
(void)({ const double t270373 = Jround(({ Value t270372 = get(get(self, NM(128), SITE(178142)), NM(40), SITE(178143)); (num(t270372) - (num(low9_106964) * M7_106968)); })); set(self, NM(224), Value(t270373), SITE(178144)); t270373; });
Value p_106970 = ({ const Value t270374[] = {({ const Value t270375 = b_106966; ({ const Value t270376[] = {TX(19)}; invoke(t270375, NM(41), SITE(178145), t270376, uint32_t(1)); }); }), Value(M7_106968)}; construct(G.Pen9_5461, t270374, uint32_t(2)); });
if (truthy(get(E2_106962, NM(830), SITE(178146)))) {
(void)({ const bool t270377 = true; set(p_106970, NM(830), Value(t270377), SITE(178147)); t270377; });
}
(void)({ const Value t270378 = p_106970; ({ const Value t270379[] = {Value(0.0), get(self, NM(224), SITE(178148)), Value(function(w20657, "", 1, {E2_106962, W8_106965, Value(h4_106969), self}, 2))}; invoke(t270378, NM(53), SITE(178149), t270379, uint32_t(3)); }); });
Value y_106971 = ({ const Value t270380 = l_106967; ({ const Value t270381[] = {TX(19)}; invoke(t270380, NM(41), SITE(178150), t270381, uint32_t(1)); }); });
(void)({ const Value t270382 = glue({TX(2404), get(E2_106962, NM(1142), SITE(178151)), TX(21)}); set(y_106971, NM(25), t270382, SITE(178152)); t270382; });
(void)({ const Value t270383 = y_106971; ({ const Value t270384[] = {Value(0.0), Value(0.0), get(l_106967, NM(27), SITE(178153)), get(l_106967, NM(40), SITE(178154))}; invoke(t270383, NM(44), SITE(178155), t270384, uint32_t(4)); }); });
(void)({ const Value t270385 = TX(296); set(y_106971, NM(220), t270385, SITE(178156)); t270385; });
for (Walk t270386(({ const Value t270388 = get(E2_106962, NM(258), SITE(178157)); truthy(t270388) ? t270388 : Value(array()); })); t270386.next();) { const Value t270387 = listOf(t270386.now()); Value a2_106973 = element(t270387, 0.0); Value b2_106974 = element(t270387, 1.0); Value r_106975 = element(t270387, 2.0); Value q2_106976 = element(t270387, 3.0); Value c2_106977 = element(t270387, 4.0); Value al_106978 = element(t270387, 5.0);
(void)({ double t270390 = (num(a2_106973) * M7_106968); double t270391 = ({ Value t270389 = get(self, NM(224), SITE(178158)); (num(t270389) - (num(b2_106974) * M7_106968)); }); double t270392 = (num(r_106975) * M7_106968); f1760(y_106971, Value(t270390), Value(t270391), Value(t270392), Value((num(q2_106976) * M7_106968)), c2_106977, al_106978); });
}
return undefined;
}
// function 171783
Value w20731(const Call& c) { (void)c;   const double id_107097 = num(c.fn->held_()[0]);  Value l_107099 = c[0]; 
return Value(equal(get(l_107099, NM(49), SITE(178862)), Value(id_107097)));
}
// function 171829
Value w20739(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271197; t271197 = ({ const Value t271198 = get(G.Runs_4876, NM(937), SITE(179023)); if (t271198.none()) goto L271196; ({ const Value t271199[] = {Value(0.0)}; invoke(t271198, NM(2679), SITE(179024), t271199, uint32_t(1)); }); }); L271196: t271197; });
}
// event_ 172041
Value w20760(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107155 = c[0]; 
Value s2_107156 = get(self, NM(77), SITE(179270)); Value e_107157 = get(s2_107156, NM(766), SITE(179271));
if ((!truthy(e_107157) || !truthy(({ const Value t271378[] = {get(e_107157, NM(135), SITE(179272))}; call(G.shows2_5446, undefined, t271378, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107158 = ({ const Value t271379 = get(s2_107156, NM(1389), SITE(179273)); ({ const Value t271380[] = {Value(function(w20761, "", 1, {}, 2))}; invoke(t271379, NM(52), SITE(179274), t271380, uint32_t(1)); }); }); Value named_107159 = ({ const Value t271381 = mine5_107158; ({ const Value t271382[] = {Value(function(w20762, "", 1, {e_107157}, 2))}; invoke(t271381, NM(52), SITE(179275), t271382, uint32_t(1)); }); }); Value own8_107160 = ({ const Value t271395 = ({ const Value t271394 = ({ const Value t271393 = ({ const Value t271389 = ({ const Value t271385 = get(e_107157, NM(236), SITE(179276)); !truthy(t271385) ? t271385 : ({ const Value t271383 = mine5_107158; ({ const Value t271384[] = {Value(function(w20763, "", 1, {e_107157}, 2))}; invoke(t271383, NM(355), SITE(179277), t271384, uint32_t(1)); }); }); }); truthy(t271389) ? t271389 : ({ const Value t271388 = ({ const Value t271386 = listed({TX(3005), TX(15576)}); ({ const Value t271387[] = {get(e_107157, NM(135), SITE(179278))}; invoke(t271386, NM(277), SITE(179279), t271387, uint32_t(1)); }); }); !truthy(t271388) ? t271388 : element(named_107159, 0.0); }); }); truthy(t271393) ? t271393 : ({ const bool t271392 = equal(get(e_107157, NM(135), SITE(179280)), TX(15539)); !t271392 ? Value(t271392) : ({ const Value t271390 = mine5_107158; ({ const Value t271391[] = {Value(function(w20764, "", 1, {}, 2))}; invoke(t271390, NM(355), SITE(179281), t271391, uint32_t(1)); }); }); }); }); truthy(t271394) ? t271394 : get(f5175(s2_107156), NM(928), SITE(179282)); }); truthy(t271395) ? t271395 : element(mine5_107158, 0.0); });
Value way3_107162 = ({ const Value t271405 = get(e_107157, NM(1093), SITE(179283)); !truthy(t271405) ? t271405 : ({ const Value t271403 = ({ const Value t271396 = global(NM(50), SITE(179284)); ({ const Value t271397[] = {({ const Value t271402 = ({ Value t271399; t271399 = ({ const Value t271401 = ({ Value t271400 = G.KITS_90; element(t271400, get(e_107157, NM(1093), SITE(179285))); }); if (t271401.none()) goto L271398; get(t271401, NM(1890), SITE(179286)); }); L271398: t271399; }); truthy(t271402) ? t271402 : Value(object()); })}; invoke(t271396, NM(442), SITE(179287), t271397, uint32_t(1)); }); }); ({ const Value t271404[] = {Value(function(w20766, "", 1, {e_107157}, 2))}; invoke(t271403, NM(355), SITE(179288), t271404, uint32_t(1)); }); }); }); Value id_107163 = ({ const Value t271412 = ({ const Value t271411 = get(e_107157, NM(49), SITE(179289)); truthy(t271411) ? t271411 : ({ const bool t271410 = equal(way3_107162, TX(2795)); !t271410 ? Value(t271410) : ({ const Value t271408 = ({ const Value t271406 = global(NM(50), SITE(179290)); ({ const Value t271407[] = {G.RIVALS_4663}; invoke(t271406, NM(442), SITE(179291), t271407, uint32_t(1)); }); }); ({ const Value t271409[] = {Value(function(w20768, "", 1, {e_107157}, 2))}; invoke(t271408, NM(355), SITE(179292), t271409, uint32_t(1)); }); }); }); }); truthy(t271412) ? t271412 : null; }); Value r_107164 = element(G.RIVALS_4663, id_107163); Value job3_107165 = get(e_107157, NM(356), SITE(179293)); bool joke_107166 = (equal(get(e_107157, NM(135), SITE(179294)), TX(3041)) && !truthy(({ const Value t271413 = regex(TX(18141), ""); ({ const Value t271414[] = {get(e_107157, NM(37), SITE(179295))}; invoke(t271413, NM(210), SITE(179296), t271414, uint32_t(1)); }); })));
(void)({ const Value t271415 = get(self, NM(937), SITE(179297)); ({ const Value t271416[] = {made(SHAPE(2870), {({ const Value t271417 = listed({get(s2_107156, NM(106), SITE(179298)), get(s2_107156, NM(395), SITE(179299)), get(s2_107156, NM(1895), SITE(179300)), get(e_107157, NM(135), SITE(179301)), get(e_107157, NM(1093), SITE(179302)), get(e_107157, NM(1923), SITE(179303)), id_107163}); invoke(t271417, NM(17), SITE(179304), nullptr, uint32_t(0)); }), get(e_107157, NM(135), SITE(179305)), way3_107162, id_107163, get(e_107157, NM(1093), SITE(179306)), ({ Value t271419; t271419 = ({ const Value t271421 = ({ Value t271420 = G.KITS_90; element(t271420, get(e_107157, NM(1093), SITE(179307))); }); if (t271421.none()) goto L271418; get(t271421, NM(6), SITE(179308)); }); L271418: t271419; }), ({ const Value t271422 = regex(TX(18142), ""); ({ const Value t271423[] = {get(e_107157, NM(37), SITE(179309))}; invoke(t271422, NM(210), SITE(179310), t271423, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107156, NM(106), SITE(179311))), 997.0)), get(s2_107156, NM(1895), SITE(179312)), Value(joke_107166), Value(!truthy(own8_107160)), (truthy(own8_107160) ? f20765(own8_107160) : made(SHAPE(1039), {Value(9.0), Value(0.0)})), (truthy(get(e_107157, NM(183), SITE(179318))) ? f20765(get(get(e_107157, NM(183), SITE(179313)), NM(928), SITE(179314))) : (truthy(r_107164) ? made(SHAPE(2871), {get(r_107164, NM(110), SITE(179315)), ({ const Value t271424[] = {get(r_107164, NM(110), SITE(179316)), ({ const Value t271425[] = {get(r_107164, NM(115), SITE(179317))}; call(G.idOf_1267, undefined, t271425, uint32_t(1)); }), null}; call(G.other_1270, undefined, t271424, uint32_t(3)); })}) : made(SHAPE(1039), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271426 = regex(TX(2788), "i"); ({ const Value t271427[] = {get(e_107157, NM(1933), SITE(179319))}; invoke(t271426, NM(210), SITE(179320), t271427, uint32_t(1)); }); })) ? TX(2788) : TX(2769)), get(e_107157, NM(1923), SITE(179321)), ({ const Value t271429 = job3_107165; !truthy(t271429) ? t271429 : made(SHAPE(2872), {(equal(get(job3_107165, NM(135), SITE(179323)), TX(2518)) ? get(job3_107165, NM(110), SITE(179322)) : null), ({ const Value t271428[] = {get(job3_107165, NM(861), SITE(179324))}; call(G.___5540, undefined, t271428, uint32_t(1)); }), (equal(get(job3_107165, NM(135), SITE(179325)), TX(2518)) ? TX(18143) : TX(18144))}); }), ({ const Value t271430[] = {s2_107156}; call(G.homeOf_5044, undefined, t271430, uint32_t(1)); }), ({ const Value t271431[] = {get(s2_107156, NM(1895), SITE(179326))}; call(G.seasonOf_4563, undefined, t271431, uint32_t(1)); }), get(g_107155, NM(1933), SITE(179327))})}; invoke(t271415, NM(448), SITE(179328), t271416, uint32_t(1)); }); });
return TX(18145);
}
// facts 172096
Value w20786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107220 = c[0]; 
return glue({TX(18182), ({ const Value t271559 = ({ const Value t271557 = l_107220; ({ const Value t271558[] = {Value(function(w20787, "", 1, {}, 2))}; invoke(t271557, NM(16), SITE(179452), t271558, uint32_t(1)); }); }); ({ const Value t271560[] = {TX(2)}; invoke(t271559, NM(17), SITE(179453), t271560, uint32_t(1)); }); }), TX(2687)});
}
// on13 172365
Value w20909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107477 = c.fn->held_()[0]; Box* k_107483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107479 = c.fn->held_()[2]; const Value q2_107475 = c.fn->held_()[3]; const Value room8_107478 = c.fn->held_()[4]; Box* on13_107484 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107477, get(self, NM(363), SITE(180334))) || ({ Value t272458 = k_107483->v; less(t272458, lengthOf(l_107479, SITE(180335)), 3); }))) {
return undefined;
}
const Value t272460 = listOf(element(l_107479, ({ const double t272459 = num(k_107483->v); k_107483->v = Value((t272459 + 1.0)); t272459; }))); Value w_107487 = element(t272460, 0.0); Value t_107488 = element(t272460, 1.0); Value len2_107489 = ({ const Value t272461 = get(self, NM(167), SITE(180336)); ({ const Value t272462[] = {({ const Value t272463[] = {get(q2_107475, NM(49), SITE(180337)), w_107487, t_107488}; call(G.lineId_4591, undefined, t272463, uint32_t(3)); }), made(SHAPE(2886), {room8_107478, Value((num(({ const Value t272464 = self; ({ const Value t272465[] = {w_107487}; invoke(t272464, NM(84), SITE(180338), t272465, uint32_t(1)); }); })) * 1.6))})}; invoke(t272461, NM(965), SITE(180339), t272462, uint32_t(2)); }); });
if (truthy(len2_107489)) {
(void)({ const Value t272467 = ({ const Value t272466[] = {on13_107484->v, Value((num(add(len2_107489, Value(0.3))) * 1000.0))}; call(global(NM(1028), SITE(180340)), undefined, t272466, uint32_t(2)); }); set(self, NM(494), t272467, SITE(180341)); t272467; });
}
return undefined;
}
// function 172666
Value w20948(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107535 = c[0]; 
return ({ const Value t272639 = G.store4_4336; ({ const Value t272640[] = {TX(18395), h4_107535}; invoke(t272639, NM(179), SITE(180542), t272640, uint32_t(2)); }); });
}
// keyDown 173603
Value w21030(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5709 = ({ const Value t273325 = global(NM(1026), SITE(181172)); invoke(t273325, NM(937), SITE(181173), nullptr, uint32_t(0)); }));
Value t_107652 = get(G.host3_5560, NM(937), SITE(181174));
(void)({ const Value t273326[] = {G.keyT_5707}; call(global(NM(1212), SITE(181175)), undefined, t273326, uint32_t(1)); });
(void)(G.keyT_5707 = Value(0.0));
if ((less(get(t_107652, NM(1834), SITE(181176)), Value(0.0), 2) && !truthy(get(G.S36_5579, NM(1781), SITE(181177))))) {
{
(void)(G.keyIs_5708 = TX(2));
bool st4_107653 = equal(get(G.S36_5579, NM(1017), SITE(181178)), TX(38));
if ((!st4_107653 || less(get(get(G.S36_5579, NM(2323), SITE(181179)), NM(2324), SITE(181180)), Value(1.0), 1))) {
(void)f6022();
}
if (st4_107653) {
(void)f6042();
}
return undefined;
}
}
(void)(G.keyIs_5708 = (!less(get(t_107652, NM(1392), SITE(181182)), Value(0.0), 1) ? TX(2415) : (less(get(t_107652, NM(2317), SITE(181181)), Value(0.0), 1) ? TX(3228) : TX(2743))));
if (equal(G.keyIs_5708, TX(2415))) {
{
(void)({ const Value t273327[] = {Value(true)}; call(G.power_5713, undefined, t273327, uint32_t(1)); });
if (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273328[] = {Value(true)}; call(G.crank6_5721, undefined, t273328, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273329[] = {Value(function(w21031, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1028), SITE(181183)), undefined, t273329, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5708, TX(2743))) {
{
if (truthy(G.cranking_5720)) {
return undefined;
}
(void)(G.keyT_5707 = (truthy(call(G.easy_5731, undefined, nullptr, uint32_t(0))) ? ({ const Value t273330[] = {Value(function(w21032, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1028), SITE(181184)), undefined, t273330, uint32_t(2)); }) : ({ const Value t273331[] = {Value(function(w21033, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1028), SITE(181185)), undefined, t273331, uint32_t(2)); })));
}
} else {
if (less(get(t_107652, NM(1824), SITE(181186)), Value(3.0), 0)) {
(void)({ const Value t273332[] = {Value(false)}; call(G.power_5713, undefined, t273332, uint32_t(1)); });
} else {
(void)(G.keyT_5707 = ({ const Value t273333[] = {Value(function(w21034, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1028), SITE(181187)), undefined, t273333, uint32_t(2)); }));
}
}
}
return undefined;
}
// gearAuto 173741
Value w21058(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273420 = !less(get(get(G.host3_5560, NM(937), SITE(181267)), NM(35), SITE(181268)), Value(0.0), 1); !t273420 ? Value(t273420) : get(G.S36_5579, NM(1745), SITE(181269)); }))) {
return call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273421 = true; set(G.S36_5579, NM(1719), Value(t273421), SITE(181270)); t273421; });
(void)({ const Value t273422 = G.host3_5560; ({ const Value t273423[] = {TX(4882), made(SHAPE(61), {Value((less(get(get(G.host3_5560, NM(937), SITE(181271)), NM(35), SITE(181272)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273422, NM(2313), SITE(181273), t273423, uint32_t(2)); }); });
return undefined;
}
// function 173964
Value w21102(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_107698 = c.fn->held_()[0];  Value e_107701 = c[0]; 
if (equal(get(G.S36_5579, NM(322), SITE(181462)), TX(2780))) {
{
(void)f21101(e_107701);
{ try {
(void)({ const Value t273607 = f3_107698; ({ const Value t273608[] = {get(e_107701, NM(2355), SITE(181463))}; invoke(t273607, NM(2356), SITE(181464), t273608, uint32_t(1)); }); });
}
 catch (Thrown& t273606) { (void)t273606; 
} }
}
}
return undefined;
}
// display 174249
Value w21204(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274156 = ({ const bool t274151 = ((((((((!truthy(get(get(G.S36_5579, NM(1032), SITE(181964)), NM(863), SITE(181965))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181966)), NM(107), SITE(181967)))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181968)), NM(2049), SITE(181969)))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181970)), NM(271), SITE(181971)))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181972)), NM(84), SITE(181973)))) && equal(get(get(G.S36_5579, NM(1032), SITE(181974)), NM(2364), SITE(181975)), Value(2.0))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181976)), NM(64), SITE(181977)))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181978)), NM(4052), SITE(181979)))) && !truthy(get(get(G.S36_5579, NM(1032), SITE(181980)), NM(4053), SITE(181981)))); !t274151 ? Value(t274151) : ({ const Value t274149 = G.TOUCH_5813; ({ const Value t274150[] = {Value(function(w21205, "", 1, {}, 2))}; invoke(t274149, NM(304), SITE(181982), t274150, uint32_t(1)); }); }); }); !truthy(t274156) ? t274156 : ({ const Value t274154 = ({ const Value t274152 = global(NM(50), SITE(181983)); ({ const Value t274153[] = {G.SPEED2_265}; invoke(t274152, NM(442), SITE(181984), t274153, uint32_t(1)); }); }); ({ const Value t274155[] = {Value(function(w21206, "", 1, {}, 2))}; invoke(t274154, NM(304), SITE(181985), t274155, uint32_t(1)); }); }); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f49, "townfolk.js:57 of3"},
{(const void*)f74, "shadows.js:21 light"},
{(const void*)w113, "mould.js:23 function"},
{(const void*)w115, "mould.js:24 function"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)f523, "figure.js:145 figure"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)w645, "figure.js:215 sack"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)g966, "stationlocal.js:92 function"}, {(const void*)w966, "stationlocal.js:92 function"},
{(const void*)w1120, "stationwild.js:20 when"},
{(const void*)g1130, "stationwild.js:25 function"}, {(const void*)w1130, "stationwild.js:25 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)f1392, "stationmoon.js:11 B12"},
{(const void*)w1398, "stationmoon.js:16 function"},
{(const void*)f1474, "stationway.js:33 bodies2"},
{(const void*)w1515, "africabeasts.js:109 function"},
{(const void*)w1534, "carforms.js:393 function"},
{(const void*)w1574, "carart.js:1190 go4"},
{(const void*)w1582, "carart.js:1218 function"},
{(const void*)f1670, "carart.js:1423 turned3"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)w1954, "light.js:140 function"},
{(const void*)f1962, "lightview.js:16 sunLines"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)f2162, "roadview.js:642 laneTxt"}, {(const void*)w2162, "roadview.js:642 laneTxt"},
{(const void*)f2180, "roadview.js:679 veh_"},
{(const void*)w2248, "roadview.js:183 function"},
{(const void*)w2264, "roadview.js:263 function"},
{(const void*)f2377, "alpsland.js:71 heartIn2"},
{(const void*)w2378, "alpsland.js:71 r"},
{(const void*)f2401, "nevadaview.js:76 rough"},
{(const void*)w2425, "nevadaview.js:126 function"},
{(const void*)f2538, "nevadaland.js:181 r"}, {(const void*)w2538, "nevadaland.js:181 r"},
{(const void*)w2564, "nevadacity.js:132 function"},
{(const void*)w2736, "asiaview.js:134 function"},
{(const void*)w2872, "africaplaces.js:108 function"},
{(const void*)f2878, "africaplaces.js:115 fronts9"}, {(const void*)w2878, "africaplaces.js:115 fronts9"},
{(const void*)f2924, "floridaview.js:317 run9"},
{(const void*)f3009, "moonlock.js:54 since2"},
{(const void*)f3076, "mooncity.js:78 house4"},
{(const void*)f3267, "moonlockview.js:54 fit3"},
{(const void*)f3306, "mooncars.js:28 extra"},
{(const void*)f3347, "dreamview.js:88 glassdome"},
{(const void*)f3379, "japankit.js:128 paint4"},
{(const void*)w3449, "japantokyo.js:101 function"},
{(const void*)f3517, "japantokyo.js:206 ok2"},
{(const void*)f3591, "japansights.js:65 gamehall"}, {(const void*)w3591, "japansights.js:65 gamehall"},
{(const void*)w3607, "japansights.js:90 function"},
{(const void*)w3863, "sites.js:351 function"},
{(const void*)f3898, "stop.js:18 verge5"},
{(const void*)f4114, "lineup.js:11 y"},
{(const void*)w4290, "wetland.js:24 function"},
{(const void*)f4420, "solid.js:56 put6"}, {(const void*)w4420, "solid.js:56 put6"},
{(const void*)f4527, "solid.js:136 m4"}, {(const void*)w4527, "solid.js:136 m4"},
{(const void*)f4583, "traffic.js:156 screen3"},
{(const void*)f4611, "traffic.js:590 suited"},
{(const void*)f4715, "scene.js:239 prop"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)w4884, "builder.js:41 function"},
{(const void*)f4937, "story.js:566 hear2"}, {(const void*)w4937, "story.js:566 hear2"},
{(const void*)w4973, "career.js:75 function"},
{(const void*)w5043, "career.js:423 function"},
{(const void*)f5214, "career.js:1056 moveLine"}, {(const void*)w5214, "career.js:1056 moveLine"},
{(const void*)w5237, "shopyard.js:29 wreck"},
{(const void*)f5240, "shoprudy.js:10 put6"},
{(const void*)f5357, "shopollie.js:15 plan5"}, {(const void*)w5357, "shopollie.js:15 plan5"},
{(const void*)w5406, "shopollie.js:94 function"},
{(const void*)f5429, "shopollie.js:159 swap"}, {(const void*)w5429, "shopollie.js:159 swap"},
{(const void*)w5453, "shopdrive.js:37 function"},
{(const void*)w5487, "shophome.js:48 function"},
{(const void*)f5625, "shopshed.js:198 sink"},
{(const void*)w5628, "shopshed.js:201 function"},
{(const void*)f5652, "shopshed.js:229 leaves3"}, {(const void*)w5652, "shopshed.js:229 leaves3"},
{(const void*)w5715, "shopshed.js:285 view"},
{(const void*)w5778, "shopacts.js:39 function"},
{(const void*)f5860, "shoplines.js:39 choose2"},
{(const void*)w5942, "shopbig.js:34 function"},
{(const void*)f6010, "main.js:37 moveTo"},
{(const void*)w6201, "draw.js:185 draw"},
{(const void*)w6274, "dials2.js:37 live"},
{(const void*)w6345, "dials2.js:230 function"},
{(const void*)w6448, "dials.js:25 heat"},
{(const void*)w6449, "dials.js:26 oil"},
{(const void*)w6485, "dials.js:87 function"},
{(const void*)w6498, "dials.js:117 every"},
{(const void*)w6521, "dials.js:143 poly"},
{(const void*)w6570, "dials.js:245 live"},
{(const void*)w6581, "dials.js:277 band"},
{(const void*)w6741, "dials.js:569 health"},
{(const void*)w6797, "clocks.js:135 on"},
{(const void*)w6839, "clocks.js:233 mark"},
{(const void*)w6908, "report.js:24 event"},
{(const void*)w6928, "beat.js:6 now"},
{(const void*)w6949, "ready.js:27 constructor"},
{(const void*)w7064, "leafwork.js:10 area"},
{(const void*)w7148, "germanyview.js:6 lines"},
{(const void*)w7150, "germanyview.js:6 box"},
{(const void*)w7172, "germanyview.js:86 function"},
{(const void*)f7308, "alpsview.js:51 H6"},
{(const void*)w7374, "alpsview.js:147 villagers"},
{(const void*)w7390, "alpsview.js:163 kites"},
{(const void*)w7391, "alpsview.js:164 anglers"},
{(const void*)w7478, "germanysights.js:175 function"},
{(const void*)w7549, "germanyland.js:158 fountain"},
{(const void*)w7634, "germanylittles.js:85 busker"},
{(const void*)w7714, "roadcars.js:67 path"},
{(const void*)w7751, "roadhorn.js:57 function"},
{(const void*)w7869, "roadsolid.js:45 room"},
{(const void*)w8212, "roadbeasts.js:31 dome"},
{(const void*)w8214, "roadbeasts.js:31 function"},
{(const void*)w8248, "roadside.js:59 cap4"},
{(const void*)w8250, "roadside.js:61 rails"},
{(const void*)w8252, "roadside.js:67 fits"},
{(const void*)w8286, "roadyard.js:51 opens"},
{(const void*)f8387, "roadstop.js:157 try_"},
{(const void*)w8462, "stationrest.js:30 function"},
{(const void*)w8493, "stationplays.js:80 function"},
{(const void*)w8549, "stationplays.js:112 when"},
{(const void*)w8602, "stationlife.js:72 now"},
{(const void*)w8849, "roadherd.js:17 spot"},
{(const void*)w8853, "roadherd.js:17 function"},
{(const void*)w9023, "shopwrecks.js:1 sack"},
{(const void*)w9062, "shopthings.js:1 jacket"},
{(const void*)w9068, "shopthings.js:1 mug"},
{(const void*)w9077, "shopthings.js:1 spanner"},
{(const void*)f9116, "roadage.js:72 put6"},
{(const void*)w9264, "clouds.js:95 function"},
{(const void*)w9413, "wild.js:150 foot8"},
{(const void*)w9437, "weatherview.js:75 road"},
{(const void*)f9453, "weatherview.js:93 all6"},
{(const void*)w9473, "weatherview.js:145 at"},
{(const void*)w9514, "shopthings.js:54 function"},
{(const void*)w9530, "shopthings.js:94 boxjack"},
{(const void*)w9566, "shopthings.js:127 function"},
{(const void*)w9684, "light.js:10 css2"},
{(const void*)w9707, "light.js:151 street"},
{(const void*)w9744, "roadview.js:58 open"},
{(const void*)w9823, "alpssights.js:42 function"},
{(const void*)w9885, "alpsvillage.js:18 function"},
{(const void*)w9902, "alpsvillage.js:65 overlift"},
{(const void*)w9925, "alpsland.js:10 lake2"},
{(const void*)w9943, "alpsland.js:25 share"},
{(const void*)w10009, "alpslittles.js:17 lemonstand"},
{(const void*)w10090, "nevadaview.js:11 pen4"},
{(const void*)w10164, "nevadaview.js:227 arch"},
{(const void*)w10284, "nevadaland.js:73 function"},
{(const void*)w10304, "nevadaland.js:143 function"},
{(const void*)w10324, "nevadaregions.js:6 fall"},
{(const void*)w10325, "nevadaregions.js:6 summer2"},
{(const void*)w10450, "nevadasights.js:94 pylonline"},
{(const void*)w10467, "nevadasights.js:114 stonepier"},
{(const void*)f10484, "nevadasights.js:133 y"},
{(const void*)w10543, "nevadalittles.js:27 r"},
{(const void*)w10596, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10712, "nevadacity.js:84 function"},
{(const void*)w10749, "nevada.js:57 species"},
{(const void*)w10789, "africaplants.js:32 umbrella"},
{(const void*)w10821, "africahouses.js:34 smoke2"},
{(const void*)w10867, "africalittles.js:44 kudus"},
{(const void*)w10893, "africalittles.js:64 fruitstall"},
{(const void*)w11130, "africamarket.js:83 function"},
{(const void*)w11185, "asiaview.js:77 sheen"},
{(const void*)w11257, "asiaview.js:321 underlorry"},
{(const void*)w11365, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11380, "asiaplaces.js:208 function"},
{(const void*)w11424, "africaplaces.js:11 function"},
{(const void*)w11481, "africaplaces.js:164 claymosque"},
{(const void*)w11540, "africa.js:7 green2"},
{(const void*)w11560, "africa.js:29 sand2"},
{(const void*)w11765, "floridaview.js:63 share3"},
{(const void*)w11770, "floridaview.js:128 turn"},
{(const void*)f11826, "floridaview.js:204 rail_"},
{(const void*)w11827, "floridaview.js:205 function"},
{(const void*)w12064, "floridaplaces.js:251 pace3"},
{(const void*)w12273, "moonstamp.js:60 sail"},
{(const void*)w12301, "moontown.js:13 dim"},
{(const void*)f12310, "moontown.js:25 r"},
{(const void*)w12317, "moontown.js:39 function"},
{(const void*)w12318, "moontown.js:42 sport"},
{(const void*)w12373, "moontown.js:103 football"},
{(const void*)w12419, "mooncity.js:43 haze"},
{(const void*)w12441, "mooncity.js:127 css"},
{(const void*)w12481, "moonlockview.js:13 function"},
{(const void*)w12549, "moonsights.js:58 lonesuit"},
{(const void*)w12563, "moonstation.js:48 glass"},
{(const void*)w12598, "dreamview.js:23 function"},
{(const void*)w12637, "dreamview.js:141 stroll"},
{(const void*)w12655, "dreamview.js:188 rocks"},
{(const void*)w12753, "japankit.js:116 at14"},
{(const void*)w12807, "japantokyo.js:157 suburb"},
{(const void*)w12847, "japanplaces.js:17 farmhouse"},
{(const void*)w12861, "japanplaces.js:33 function"},
{(const void*)w12909, "japanplaces.js:77 zengarden"},
{(const void*)w12966, "japanlittles.js:57 honestystall"},
{(const void*)w13087, "japanview.js:37 z"},
{(const void*)w13169, "stamps.js:24 hue3"},
{(const void*)w13193, "stamps.js:57 function"},
{(const void*)w13291, "sites.js:25 slope"},
{(const void*)w13295, "sites.js:30 pole"},
{(const void*)w13300, "sites.js:37 lamp"},
{(const void*)w13335, "sites.js:81 banyan"},
{(const void*)w13362, "sites.js:127 blocks"},
{(const void*)w13368, "sites.js:135 cones"},
{(const void*)w13462, "stop.js:12 tools"},
{(const void*)w13723, "moon.js:167 o"},
{(const void*)w13740, "moon.js:182 free"},
{(const void*)w13928, "wetland.js:6 function"},
{(const void*)w13965, "scene.js:63 function"},
{(const void*)w14014, "scene.js:116 function"},
{(const void*)w14062, "scene.js:147 function"},
{(const void*)w14165, "scene.js:252 function"},
{(const void*)f14250, "sky.js:70 cut3"},
{(const void*)w14263, "pen.js:24 _"},
{(const void*)w14264, "pen.js:25 f"},
{(const void*)f14313, "traffic.js:12 c2"},
{(const void*)w14319, "traffic.js:15 function"},
{(const void*)w14332, "traffic.js:74 back"},
{(const void*)w14492, "traffic.js:360 nose"},
{(const void*)w14735, "eight.js:352 dash"},
{(const void*)w14770, "young.js:5 once2"},
{(const void*)w14822, "young.js:206 draw"},
{(const void*)w14843, "young.js:439 rear"},
{(const void*)w14955, "icons.js:3 function"},
{(const void*)w15050, "cars3.js:63 front"},
{(const void*)w15084, "cars3.js:378 bonnet"},
{(const void*)w15138, "cars2.js:429 dash"},
{(const void*)w15243, "hoods.js:107 draw"},
{(const void*)w15332, "maker.js:33 function"},
{(const void*)w15402, "moonview.js:10 function"},
{(const void*)w15459, "yard.js:18 bays"},
{(const void*)w15567, "view.js:18 function"},
{(const void*)w15596, "view.js:70 function"},
{(const void*)w15605, "view.js:73 function"},
{(const void*)w15670, "room.js:36 edge"},
{(const void*)w15672, "room.js:39 ground"},
{(const void*)w15751, "icons.js:22 door"},
{(const void*)w15800, "cab.js:26 worn"},
{(const void*)w15830, "cab.js:72 function"},
{(const void*)f15875, "scene.js:87 m3"},
{(const void*)w15920, "scene.js:155 sit"},
{(const void*)w15944, "scene.js:263 flatDrop"},
{(const void*)w15967, "scene.js:357 suit"},
{(const void*)w16102, "crash.js:122 function"},
{(const void*)w16177, "strip.js:78 line"},
{(const void*)w16200, "order.js:4 function"},
{(const void*)w16224, "profile.js:14 use"},
{(const void*)w16286, "garage.js:83 function"},
{(const void*)w16360, "crowd.js:231 function"},
{(const void*)w16366, "crowd.js:241 young"},
{(const void*)w16431, "surroundlife.js:27 function"},
{(const void*)w16475, "surroundlife.js:73 function"},
{(const void*)w16544, "surroundlife.js:146 function"},
{(const void*)w16724, "surround.js:124 function"},
{(const void*)w16741, "surround.js:142 function"},
{(const void*)g16875, "station.js:42 load"}, {(const void*)w16875, "station.js:42 load"},
{(const void*)w16889, "station.js:85 any"},
{(const void*)w16920, "station.js:142 function"},
{(const void*)w16954, "station.js:206 function"},
{(const void*)f17027, "announcer.js:55 at14"},
{(const void*)w17037, "announcer.js:64 function"},
{(const void*)w17082, "announcer.js:103 function"},
{(const void*)f17239, "venue.js:107 q_"}, {(const void*)w17239, "venue.js:107 q_"},
{(const void*)w17381, "tour.js:62 function"},
{(const void*)w17403, "tour.js:107 function"},
{(const void*)f17414, "tour.js:133 d"}, {(const void*)w17414, "tour.js:133 d"},
{(const void*)w17549, "story.js:39 act"},
{(const void*)w17629, "story.js:193 act"},
{(const void*)w17668, "story.js:261 none"},
{(const void*)w17725, "story.js:353 only"},
{(const void*)w17734, "story.js:366 tease"},
{(const void*)w17777, "story.js:436 lines"},
{(const void*)w17807, "story.js:505 night9"},
{(const void*)w17862, "career.js:119 jobOf"},
{(const void*)w17889, "career.js:212 sprayPrice"},
{(const void*)w17963, "career.js:348 asked4"},
{(const void*)w17970, "career.js:406 function"},
{(const void*)w18042, "career.js:495 text"},
{(const void*)w18070, "career.js:501 function"},
{(const void*)w18096, "career.js:553 function"},
{(const void*)w18106, "career.js:556 buy"},
{(const void*)w18180, "career.js:636 level"},
{(const void*)w18258, "career.js:950 cond"},
{(const void*)w18364, "career.js:1029 function"},
{(const void*)w18467, "careerrun.js:104 slip"},
{(const void*)w18772, "shopollie.js:181 function"},
{(const void*)w18814, "shophome.js:1 LIVE"},
{(const void*)w18986, "shophome.js:131 function"},
{(const void*)w19038, "shopshed.js:6 kin2"},
{(const void*)w19046, "shopshed.js:49 function"},
{(const void*)w19075, "shopshed.js:72 function"},
{(const void*)w19095, "shopshed.js:98 hazy"},
{(const void*)w19124, "shopshed.js:115 truth"},
{(const void*)w19146, "shopshed.js:178 function"},
{(const void*)w19168, "shopacts.js:8 on8"},
{(const void*)w19326, "shoplife.js:61 function"},
{(const void*)w19354, "shopvoice.js:75 clock3"},
{(const void*)f19370, "shopsound.js:30 read6"},
{(const void*)w19406, "shop.js:17 constructor"},
{(const void*)w19447, "shop.js:59 function"},
{(const void*)w19529, "shopview.js:29 at"},
{(const void*)f19812, "firstevening.js:89 at14"},
{(const void*)w19839, "firstevening.js:151 function"},
{(const void*)w19862, "firstevening.js:176 function"},
{(const void*)w19872, "firstevening.js:181 function"},
{(const void*)w19896, "tin.js:16 function"},
{(const void*)w19908, "tin.js:47 frame"},
{(const void*)w19931, "tin.js:90 draw"},
{(const void*)w20050, "weekcard.js:91 live"},
{(const void*)w20227, "weekcard.js:214 function"},
{(const void*)w20260, "storyart.js:39 hole4"},
{(const void*)w20338, "storyart.js:99 function"},
{(const void*)w20340, "storyart.js:99 function"},
{(const void*)w20570, "storyart.js:208 live"},
{(const void*)w20574, "storyart.js:209 live"},
{(const void*)w20656, "storyart.js:262 bake"},
{(const void*)w20731, "careerview.js:91 function"},
{(const void*)w20739, "careerview.js:104 function"},
{(const void*)w20760, "careerview.js:139 event_"},
{(const void*)w20786, "careerview.js:165 facts"},
{(const void*)w20909, "storyvoice.js:26 on13"},
{(const void*)w20948, "main.js:91 function"},
{(const void*)w21030, "main.js:277 keyDown"},
{(const void*)w21058, "main.js:294 gearAuto"},
{(const void*)w21102, "main.js:325 function"},
{(const void*)w21204, "main.js:411 display"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
