#include "game.hpp"
// function 7349
Value w31(const Call& c) { (void)c;   const Value K_6388 = c.fn->held_()[0]; const Value p_6394 = c.fn->held_()[1]; const Value w_6391 = c.fn->held_()[2]; const Value q2_6393 = c.fn->held_()[3];   
return ({ const Value t272 = K_6388; ({ const Value t273[] = {get(p_6394, NM(76), SITE(210)), get(p_6394, NM(74), SITE(211)), ({ Obj* t274 = object(5); copyInto(t274, ({ Value t276 = get(w_6391, NM(62), SITE(212)); Value t277 = get(p_6394, NM(86), SITE(213)); f34(t276, t277, ({ Obj* t275 = object(2); copyInto(t275, q2_6393); t275->put(NM(69), Value(0.0)); Value{t275}; })); })); t274->put(NM(85), get(p_6394, NM(85), SITE(214))); t274->put(NM(79), get(p_6394, NM(79), SITE(215))); t274->put(NM(84), get(p_6394, NM(84), SITE(216))); t274->put(NM(1), add(Value(600000.0), get(p_6394, NM(78), SITE(217)))); Value{t274}; })}; invoke(t272, NM(96), SITE(218), t273, uint32_t(3)); }); });
}
// path 8167
Value w94(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value x_6871 = c.fn->held_()[3]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_6869 = num(c.fn->held_()[5]); const Value dir_6870 = c.fn->held_()[6]; const double y_6872 = num(c.fn->held_()[7]);  Value l_6888 = c[0]; 
(void)({ const Value t880 = c2_6864; invoke(t880, NM(132), SITE(606), nullptr, uint32_t(0)); });
{ double i_6889 = 0.0;
for (; ({ double t882 = i_6889; less(Value(t882), lengthOf(l_6888, SITE(607)), 0); }); (i_6889 = (i_6889 + 1.0))) {
(void)({ const Value t883 = c2_6864; const Value t884 = element(t883, (truthy(i_6889) ? TX(87) : TX(88))); ({ const Value t885[] = {f90(element(element(l_6888, i_6889), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(l_6888, i_6889), 1.0), y_6872, m3_6869))}; call(t884, t883, t885, uint32_t(2)); }); });
} }
(void)({ const Value t886 = c2_6864; invoke(t886, NM(137), SITE(608), nullptr, uint32_t(0)); });
return undefined;
}
// driftOf 9128
Value f137(Value K_7240) { Globals& G = *now_; 
if (!truthy(get(K_7240, NM(90), SITE(1047)))) {
return Value(0.0);
}
Value d_7241 = ({ const Value t1584 = G.DRIFT_324; ({ const Value t1585[] = {get(K_7240, NM(90), SITE(1048))}; invoke(t1584, NM(147), SITE(1049), t1585, uint32_t(1)); }); });
if (!truthy(d_7241)) {
(void)({ const Value t1586 = G.DRIFT_324; ({ const Value t1587[] = {get(K_7240, NM(90), SITE(1050)), (d_7241 = made(SHAPE(21), {get(K_7240, NM(94), SITE(1051)), Value(0.0)}))}; invoke(t1586, NM(150), SITE(1052), t1587, uint32_t(2)); }); });
}
if (({ Value t1588 = get(K_7240, NM(94), SITE(1053)); !equal(t1588, get(d_7241, NM(93), SITE(1054))); })) {
{
(void)({ const Value t1589 = d_7241; const Value t1591 = get(t1589, NM(0), SITE(1055)); const double t1592 = (num(t1591) - ({ double t1596 = (num(({ const Value t1593 = get(get(K_7240, NM(91), SITE(1056)), NM(237), SITE(1057)); truthy(t1593) ? t1593 : Value(0.0); })) * 0.22); (t1596 * num(({ const Value t1594[] = {Value(({ Value t1595 = get(K_7240, NM(94), SITE(1058)); (num(t1595) - num(get(d_7241, NM(93), SITE(1059)))); })), Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t1594, uint32_t(3)); }))); })); set(t1589, NM(0), Value(t1592), SITE(1060)); t1592; });
(void)({ Value t1598 = d_7241; ({ const Value t1597 = get(K_7240, NM(94), SITE(1061)); set(t1598, NM(93), t1597, SITE(1062)); t1597; }); });
}
}
return get(d_7241, NM(0), SITE(1063));
}
// ruffle 9181
Value f141(Value K_7314, double a2_7315) { Globals& G = *now_; if (missing(a2_7315)) a2_7315 = 1.0; 
const Value t1687 = K_7314; needObject(t1687); Value c2_7316 = get(t1687, NM(99), SITE(1111)); Value css11_7317 = get(t1687, NM(188), SITE(1112)); Value mixc12_7318 = get(t1687, NM(189), SITE(1113)); Value L2_7319 = get(t1687, NM(190), SITE(1114)); Value here3_7320 = get(t1687, NM(91), SITE(1115)); Value r_7321 = ({ const Value t1688[] = {K_7314}; call(G.roughOf_323, undefined, t1688, uint32_t(1)); });
if (less(r_7321, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1692 = ({ const Value t1689[] = {({ const Value t1690[] = {({ const Value t1691[] = {get(L2_7319, NM(38), SITE(1116)), get(L2_7319, NM(238), SITE(1117)), Value((0.55 * num(get(here3_7320, NM(159), SITE(1118)))))}; call(mixc12_7318, undefined, t1691, uint32_t(3)); }), get(L2_7319, NM(62), SITE(1119)), Value(0.22)}; call(mixc12_7318, undefined, t1690, uint32_t(3)); }), Value(((0.42 * num(r_7321)) * a2_7315))}; call(css11_7317, undefined, t1689, uint32_t(2)); }); set(c2_7316, NM(49), t1692, SITE(1120)); t1692; });
(void)({ const Value t1693 = c2_7316; invoke(t1693, NM(134), SITE(1121), nullptr, uint32_t(0)); });
return undefined;
}
// function 17062
Value w362(const Call& c) { (void)c;   Box* c2_8770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r_8773 = Value(array());
Value e_8775 = f358(f323(c2_8770->v, journeys9_8260, JOURNEYS_8254, seed2_8250), land_8252, REG_8253, seed2_8250);
{ double i_8781 = 1.0;
for (; ({ double t4678 = i_8781; less(Value(t4678), lengthOf(get(c2_8770->v, NM(442), SITE(3057)), SITE(3058)), 0); }); (i_8781 = (i_8781 + 1.0))) {
(void)({ Value t4683 = ({ Value t4680 = get(c2_8770->v, NM(324), SITE(3059)); add(t4680, get(({ Value t4679 = get(c2_8770->v, NM(442), SITE(3060)); element(t4679, i_8781); }), NM(0), SITE(3061))); }); Value t4684 = get(({ Value t4681 = get(c2_8770->v, NM(442), SITE(3062)); element(t4681, (i_8781 - 1.0)); }), NM(1), SITE(3063)); f363(t4683, t4684, get(({ Value t4682 = get(c2_8770->v, NM(442), SITE(3064)); element(t4682, i_8781); }), NM(1), SITE(3065)), r_8773); });
} }
if (!equal(e_8775, get(({ const Value t4685 = get(c2_8770->v, NM(442), SITE(3066)); ({ const Value t4686[] = {Value((-1.0))}; invoke(t4685, NM(6), SITE(3067), t4686, uint32_t(1)); }); }), NM(1), SITE(3068)))) {
(void)({ Value t4689 = get(c2_8770->v, NM(82), SITE(3069)); f363(t4689, get(({ const Value t4687 = get(c2_8770->v, NM(442), SITE(3070)); ({ const Value t4688[] = {Value((-1.0))}; invoke(t4687, NM(6), SITE(3071), t4688, uint32_t(1)); }); }), NM(1), SITE(3072)), e_8775, r_8773); });
}
return r_8773;
}
// function 17102
Value w372(const Call& c) { (void)c;     Value R3_8806 = c[0]; 
return ({ const Value t4735 = get(R3_8806, NM(481), SITE(3104)); truthy(t4735) ? t4735 : Value(0.0); });
}
// function 17220
Value w399(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_8904 = c.fn->held_()[0]; const Value E2_8905 = c.fn->held_()[1]; const double e_8896 = num(c.fn->held_()[2]); const double lst_8899 = num(c.fn->held_()[3]); const double lat2_8879 = num(c.fn->held_()[4]);  const Value t4808 = listOf(c[0]); Value name_8918 = element(t4808, 0.0); Value col_8919 = element(t4808, 1.0); Value mag_8920 = element(t4808, 2.0); Value o_8921 = tail(t4808, 3); 
Value p_8922 = ({ const Value t4809[] = {o_8921}; call(orbit_8904, undefined, t4809, uint32_t(1)); }); double x_8923 = ({ Value t4810 = element(p_8922, 0.0); (num(t4810) - num(element(E2_8905, 0.0))); }); double y__8924 = ({ Value t4811 = element(p_8922, 1.0); (num(t4811) - num(element(E2_8905, 1.0))); }); Value z_8925 = element(p_8922, 2.0); double far6_8926 = Jhypot({x_8923, y__8924, num(z_8925)}); double l_8927 = std::atan2(y__8924, x_8923); double b_8928 = std::asin((num(z_8925) / far6_8926)); double pr_8929 = std::atan2(((std::sin(l_8927) * std::cos(e_8896)) - (std::tan(b_8928) * std::sin(e_8896))), std::cos(l_8927)); double pd_8930 = std::asin(((std::sin(b_8928) * std::cos(e_8896)) + ((std::cos(b_8928) * std::sin(e_8896)) * std::sin(l_8927))));
return ({ Obj* t4812 = object(4); t4812->put(NM(18), name_8918); t4812->put(NM(199), col_8919); t4812->put(NM(491), (equal(name_8918, TX(188)) ? mag_8920 : add(mag_8920, Value((5.0 * std::log10((num(element(p_8922, 3.0)) * far6_8926))))))); copyInto(t4812, ({ const Value t4813[] = {Value((lst_8899 - pr_8929)), Value(pd_8930), Value(lat2_8879)}; call(G.altaz_525, undefined, t4813, uint32_t(3)); })); Value{t4812}; });
}
// function 21921
Value w471(const Call& c) { (void)c;     Value q2_9665 = c[0]; 
return element(q2_9665, 2.0);
}
// function 22065
Value w488(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value R3_9629 = c.fn->held_()[2]; const Value L2_9630 = c.fn->held_()[3];   
return f493(kit5_9624, get(o_9594, NM(10), SITE(4615)), R3_9629, false, L2_9630);
}
// nozzle 22402
Value w526(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7107 = listed({listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.06))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.02))})}); f495(t7107, 0.05, ({ const Value t7106[] = {TX(63)}; call(tint4_9742, undefined, t7106, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// tail3 23111
Value f600(Value q2_9830, Value R3_9879, bool step3_9838, double ph_9864, Value T4_9837, Value id_9836, bool fine_9839, Value itch_9856, Value o_9829, double tilt2_9874, double m3_9833, Value base9_9847, Box* c2_9824, Value pat_9848, Value other2_9849, Value al_9862, Value line8_9843, double lw_9842, bool near11_9840) { Globals& G = *now_; 
Value t_10011 = get(q2_9830, NM(509), SITE(5176)); Value p_10012 = ({ Arr* t7988 = array(1); spread(t7988, get(t_10011, NM(571), SITE(5177))); const Value t7988r = call(R3_9879, undefined, t7988->a, uint32_t(t7988->n)); keep(t7988); t7988r; });
const Value t7989 = listOf(get(t_10011, NM(755), SITE(5178))); Value dx_10013 = element(t7989, 0.0); Value dy_10014 = element(t7989, 1.0);
double sw_10015 = ({ double t7996 = (step3_9838 ? (0.12 * num(({ const Value t7990[] = {Value((ph_9864 * G.TAU15_687))}; call(G.sin3_688, undefined, t7990, uint32_t(1)); }))) : 0.0); (t7996 + (truthy(get(t_10011, NM(757), SITE(5181))) ? (0.3 * num(({ const Value t7991[] = {add(Value((num(T4_9837) * 1.6)), id_9836)}; call(G.sin3_688, undefined, t7991, uint32_t(1)); }))) : (fine_9839 ? (({ Value t7995 = ({ const Value t7992[] = {T4_9837, id_9836, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_727, undefined, t7992, uint32_t(8)); }); (num(t7995) * num(({ const Value t7993[] = {Value((num(T4_9837) * (truthy(({ const Value t7994 = get(t_10011, NM(756), SITE(5179)); truthy(t7994) ? t7994 : get(t_10011, NM(104), SITE(5180)); })) ? 5.0 : 9.0)))}; call(G.sin3_688, undefined, t7993, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_10016 = (truthy(({ const Value t8000 = ({ const Value t7999 = get(q2_9830, NM(758), SITE(5183)); !truthy(t7999) ? t7999 : Value(!step3_9838); }); !truthy(t8000) ? t8000 : Value(!truthy(itch_9856)); })) ? (num(({ const Value t7997[] = {Value((num(({ const Value t7998 = get(o_9829, NM(720), SITE(5182)); truthy(t7998) ? t7998 : Value(0.0); })) * 1.7))}; call(G.sin3_688, undefined, t7997, uint32_t(1)); })) * 0.16) : 0.0); double a2_10017 = (sw_10015 + wagd_10016); Value l_10018 = ({ const Value t8001[] = {dx_10013, dy_10014}; call(G.hypot3_695, undefined, t8001, uint32_t(2)); }); Value b_10019 = ({ Value t8003 = add(add(({ const Value t8002[] = {dy_10014, dx_10013}; call(G.atan2_694, undefined, t8002, uint32_t(2)); }), Value(a2_10017)), Value((tilt2_9874 * 0.6))); add(t8003, Value((truthy(get(o_9829, NM(728), SITE(5184))) ? (-0.5) : 0.0))); }); Value ex_10020 = ({ Value t8005 = element(p_10012, 0.0); add(t8005, Value((num(({ const Value t8004[] = {b_10019}; call(G.cos3_689, undefined, t8004, uint32_t(1)); })) * num(l_10018)))); }); Value ey_10021 = ({ const Value t8006[] = {Value(0.03), ({ Value t8008 = element(p_10012, 1.0); add(t8008, Value((num(({ const Value t8007[] = {b_10019}; call(G.sin3_688, undefined, t8007, uint32_t(1)); })) * num(l_10018)))); })}; call(G.max3_691, undefined, t8006, uint32_t(2)); }); double mx_10022 = ({ Value t8010 = ({ Value t8009 = element(p_10012, 0.0); add(t8009, Value((num(dx_10013) * 0.5))); }); (num(t8010) - (less(dy_10014, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_10023 = ({ Value t8012 = ({ Value t8011 = element(p_10012, 1.0); add(t8011, Value((num(dy_10014) * 0.5))); }); add(t8012, Value((less(dy_10014, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_10024 = ({ const Value t8013[] = {get(t_10011, NM(32), SITE(5185)), Value((0.7 / m3_9833))}; call(G.max3_691, undefined, t8013, uint32_t(2)); });
(void)({ const Value t8014 = base9_9847; set(c2_9824->v, NM(131), t8014, SITE(5186)); t8014; });
(void)({ const Value t8015 = base9_9847; set(c2_9824->v, NM(49), t8015, SITE(5187)); t8015; });
if (truthy(({ const Value t8018 = ({ const Value t8017 = ({ const Value t8016 = get(t_10011, NM(759), SITE(5188)); truthy(t8016) ? t8016 : get(t_10011, NM(104), SITE(5189)); }); truthy(t8017) ? t8017 : get(t_10011, NM(744), SITE(5190)); }); truthy(t8018) ? t8018 : get(t_10011, NM(603), SITE(5191)); }))) {
{
Value n3_10025 = listed({Value((-(num(ey_10021) - num(element(p_10012, 1.0))))), Value((num(ex_10020) - num(element(p_10012, 0.0))))}); Value d_10026 = ({ const Value t8020 = ({ Arr* t8019 = array(1); spread(t8019, n3_10025); const Value t8019r = call(G.hypot3_695, undefined, t8019->a, uint32_t(t8019->n)); keep(t8019); t8019r; }); truthy(t8020) ? t8020 : Value(1.0); }); double u_10027 = ((num(element(n3_10025, 0.0)) / num(d_10026)) * num(w_10024)); double v_10028 = ((num(element(n3_10025, 1.0)) / num(d_10026)) * num(w_10024));
(void)({ const Value t8021 = c2_9824->v; invoke(t8021, NM(132), SITE(5192), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_9824->v; ({ const Value t8023[] = {add(element(p_10012, 0.0), Value(0.06)), element(p_10012, 1.0)}; invoke(t8022, NM(139), SITE(5193), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_9824->v; ({ const Value t8025[] = {Value((mx_10022 + (u_10027 * 1.5))), add(my_10023, Value((v_10028 * 1.5))), ex_10020, ey_10021}; invoke(t8024, NM(322), SITE(5194), t8025, uint32_t(4)); }); });
(void)({ const Value t8026 = c2_9824->v; ({ const Value t8027[] = {Value((mx_10022 - (u_10027 * 1.5))), Value((num(my_10023) - (v_10028 * 1.5))), add(element(p_10012, 0.0), Value(0.05)), Value((num(element(p_10012, 1.0)) - 0.05))}; invoke(t8026, NM(322), SITE(5195), t8027, uint32_t(4)); }); });
(void)({ const Value t8028 = c2_9824->v; invoke(t8028, NM(137), SITE(5196), nullptr, uint32_t(0)); });
(void)({ Value t8031 = c2_9824->v; ({ const Value t8030 = (truthy(get(t_10011, NM(104), SITE(5197))) ? (equal(pat_9848, TX(447)) ? other2_9849 : ({ const Value t8029[] = {base9_9847, TX(427), Value((equal(pat_9848, TX(432)) ? 0.2 : 0.6))}; call(G.blend2_702, undefined, t8029, uint32_t(3)); })) : base9_9847); set(t8031, NM(49), t8030, SITE(5198)); t8030; }); });
if (fine_9839) {
{
(void)({ Value t8033 = c2_9824->v; ({ const double t8032 = (num(al_9862) * 0.55); set(t8033, NM(151), Value(t8032), SITE(5199)); t8032; }); });
(void)({ const Value t8034 = line8_9843; set(c2_9824->v, NM(131), t8034, SITE(5200)); t8034; });
(void)({ const double t8035 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t8035), SITE(5201)); t8035; });
(void)({ const Value t8036 = c2_9824->v; invoke(t8036, NM(136), SITE(5202), nullptr, uint32_t(0)); });
(void)({ const Value t8037 = al_9862; set(c2_9824->v, NM(151), t8037, SITE(5203)); t8037; });
}
}
(void)({ const Value t8038 = c2_9824->v; invoke(t8038, NM(134), SITE(5204), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8039 = get(t_10011, NM(760), SITE(5205)); !truthy(t8039) ? t8039 : Value(fine_9839); }))) {
{
(void)({ const Value t8040 = c2_9824->v; invoke(t8040, NM(54), SITE(5206), nullptr, uint32_t(0)); });
(void)({ const Value t8041 = c2_9824->v; invoke(t8041, NM(254), SITE(5207), nullptr, uint32_t(0)); });
(void)({ const Value t8042 = c2_9824->v; invoke(t8042, NM(132), SITE(5208), nullptr, uint32_t(0)); });
(void)({ const Value t8043 = c2_9824->v; ({ const Value t8044[] = {ex_10020, ey_10021, Value((num(l_10018) * 0.3)), Value(0.0), Value(G.TAU15_687)}; invoke(t8043, NM(146), SITE(5209), t8044, uint32_t(5)); }); });
(void)({ Value t8048 = c2_9824->v; ({ const Value t8047 = (truthy(get(o_9829, NM(255), SITE(5213))) ? ({ const Value t8045 = o_9829; ({ const Value t8046[] = {get(t_10011, NM(760), SITE(5210))}; invoke(t8045, NM(255), SITE(5211), t8046, uint32_t(1)); }); }) : get(t_10011, NM(760), SITE(5212))); set(t8048, NM(49), t8047, SITE(5214)); t8047; }); });
(void)({ const Value t8049 = c2_9824->v; invoke(t8049, NM(134), SITE(5215), nullptr, uint32_t(0)); });
(void)({ const Value t8050 = c2_9824->v; invoke(t8050, NM(61), SITE(5216), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8051 = get(t_10011, NM(175), SITE(5217)); !truthy(t8051) ? t8051 : Value(fine_9839); }))) {
{
(void)({ const Value t8052 = c2_9824->v; invoke(t8052, NM(54), SITE(5218), nullptr, uint32_t(0)); });
(void)({ const Value t8053 = c2_9824->v; invoke(t8053, NM(254), SITE(5219), nullptr, uint32_t(0)); });
(void)({ Value t8056 = c2_9824->v; ({ const Value t8055 = ({ const Value t8054[] = {base9_9847, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t8054, uint32_t(3)); }); set(t8056, NM(131), t8055, SITE(5220)); t8055; }); });
(void)({ Value t8058 = c2_9824->v; ({ const double t8057 = (num(l_10018) * 0.09); set(t8058, NM(135), Value(t8057), SITE(5221)); t8057; }); });
{ double i_10029 = 1.0;
for (; (i_10029 < 6.0); (i_10029 = (i_10029 + 1.0))) {
{
double f3_10030 = (i_10029 / 5.4); Value X_10031 = ({ const Value t8060[] = {element(p_10012, 0.0), ex_10020, Value(f3_10030)}; call(G.mix_26, undefined, t8060, uint32_t(3)); }); Value Y_10032 = ({ const Value t8061[] = {element(p_10012, 1.0), ey_10021, Value(f3_10030)}; call(G.mix_26, undefined, t8061, uint32_t(3)); });
(void)({ const Value t8062 = c2_9824->v; invoke(t8062, NM(132), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8063 = c2_9824->v; ({ const Value t8064[] = {add(X_10031, Value((u_10027 * 2.4))), add(Y_10032, Value((v_10028 * 2.4)))}; invoke(t8063, NM(139), SITE(5223), t8064, uint32_t(2)); }); });
(void)({ const Value t8065 = c2_9824->v; ({ const Value t8066[] = {Value((num(X_10031) - (u_10027 * 2.4))), Value((num(Y_10032) - (v_10028 * 2.4)))}; invoke(t8065, NM(138), SITE(5224), t8066, uint32_t(2)); }); });
(void)({ const Value t8067 = c2_9824->v; invoke(t8067, NM(136), SITE(5225), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8068 = c2_9824->v; invoke(t8068, NM(61), SITE(5226), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10011, NM(306), SITE(5227)))) {
{
(void)({ const Value t8069 = c2_9824->v; invoke(t8069, NM(132), SITE(5228), nullptr, uint32_t(0)); });
(void)({ const Value t8070 = c2_9824->v; ({ const Value t8071[] = {add(element(p_10012, 0.0), Value(0.06)), add(element(p_10012, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8070, NM(146), SITE(5229), t8071, uint32_t(5)); }); });
(void)({ Value t8073 = c2_9824->v; ({ const double t8072 = (num(w_10024) * 1.6); set(t8073, NM(135), Value(t8072), SITE(5230)); t8072; }); });
(void)({ const Value t8074 = c2_9824->v; invoke(t8074, NM(136), SITE(5231), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8075 = c2_9824->v; invoke(t8075, NM(132), SITE(5232), nullptr, uint32_t(0)); });
(void)({ const Value t8076 = c2_9824->v; ({ const Value t8077[] = {add(element(p_10012, 0.0), Value(0.06)), add(element(p_10012, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8076, NM(146), SITE(5233), t8077, uint32_t(5)); }); });
(void)({ const Value t8078 = other2_9849; set(c2_9824->v, NM(131), t8078, SITE(5234)); t8078; });
(void)({ Value t8080 = c2_9824->v; ({ const double t8079 = (num(w_10024) * 0.6); set(t8080, NM(135), Value(t8079), SITE(5235)); t8079; }); });
(void)({ const Value t8081 = c2_9824->v; invoke(t8081, NM(136), SITE(5236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10011, NM(761), SITE(5237)))) {
{
(void)({ const Value t8082 = c2_9824->v; invoke(t8082, NM(132), SITE(5238), nullptr, uint32_t(0)); });
(void)({ const Value t8083 = c2_9824->v; ({ const Value t8084[] = {add(element(p_10012, 0.0), Value(0.03)), element(p_10012, 1.0)}; invoke(t8083, NM(139), SITE(5239), t8084, uint32_t(2)); }); });
(void)({ const Value t8085 = c2_9824->v; ({ const Value t8086[] = {Value((num(element(p_10012, 0.0)) - 0.16)), add(element(p_10012, 1.0), Value(0.02)), Value((num(element(p_10012, 0.0)) - 0.13)), add(element(p_10012, 1.0), Value(0.16)), Value((num(element(p_10012, 0.0)) - 0.06)), add(element(p_10012, 1.0), Value(0.1))}; invoke(t8085, NM(334), SITE(5240), t8086, uint32_t(6)); }); });
(void)({ const Value t8087 = c2_9824->v; ({ const Value t8088[] = {Value((num(element(p_10012, 0.0)) - 0.02)), add(element(p_10012, 1.0), Value(0.04)), Value((num(element(p_10012, 0.0)) - 0.12)), Value((num(element(p_10012, 1.0)) - 0.02)), Value((num(element(p_10012, 0.0)) - 0.17)), add(add(element(p_10012, 1.0), Value(0.05)), Value((0.03 * a2_10017)))}; invoke(t8087, NM(334), SITE(5241), t8088, uint32_t(6)); }); });
(void)({ const Value t8089 = w_10024; set(c2_9824->v, NM(135), t8089, SITE(5242)); t8089; });
(void)({ const Value t8090 = c2_9824->v; invoke(t8090, NM(136), SITE(5243), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8091 = c2_9824->v; invoke(t8091, NM(132), SITE(5244), nullptr, uint32_t(0)); });
(void)({ const Value t8092 = c2_9824->v; ({ const Value t8093[] = {add(element(p_10012, 0.0), Value(0.04)), Value((num(element(p_10012, 1.0)) - 0.01))}; invoke(t8092, NM(139), SITE(5245), t8093, uint32_t(2)); }); });
(void)({ const Value t8094 = c2_9824->v; ({ const Value t8095[] = {Value(mx_10022), my_10023, ex_10020, ey_10021}; invoke(t8094, NM(322), SITE(5246), t8095, uint32_t(4)); }); });
(void)({ Value t8097 = c2_9824->v; ({ const double t8096 = (num(w_10024) * 1.7); set(t8097, NM(135), Value(t8096), SITE(5247)); t8096; }); });
(void)({ const Value t8098 = c2_9824->v; invoke(t8098, NM(136), SITE(5248), nullptr, uint32_t(0)); });
if (truthy(get(t_10011, NM(756), SITE(5249)))) {
{
(void)({ const Value t8099 = c2_9824->v; invoke(t8099, NM(132), SITE(5250), nullptr, uint32_t(0)); });
(void)({ const Value t8100 = c2_9824->v; ({ const Value t8101[] = {ex_10020, Value((num(ey_10021) - (num(get(t_10011, NM(756), SITE(5251))) * 0.6))), Value((num(get(t_10011, NM(756), SITE(5252))) * 0.7)), Value((num(get(t_10011, NM(756), SITE(5253))) * 1.7)), Value((a2_10017 * 0.5)), Value(0.0), Value(G.TAU15_687)}; invoke(t8100, NM(133), SITE(5254), t8101, uint32_t(7)); }); });
(void)({ Value t8104 = c2_9824->v; ({ const Value t8103 = ({ const Value t8102[] = {base9_9847, TX(466), Value(0.5)}; call(G.blend2_702, undefined, t8102, uint32_t(3)); }); set(t8104, NM(49), t8103, SITE(5255)); t8103; }); });
(void)({ const Value t8105 = c2_9824->v; invoke(t8105, NM(134), SITE(5256), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_10011, NM(762), SITE(5257)))) {
{
(void)({ const Value t8106 = c2_9824->v; invoke(t8106, NM(132), SITE(5258), nullptr, uint32_t(0)); });
(void)({ const Value t8107 = c2_9824->v; ({ const Value t8108[] = {ex_10020, ey_10021, get(t_10011, NM(762), SITE(5259)), Value(0.0), Value(G.TAU15_687)}; invoke(t8107, NM(146), SITE(5260), t8108, uint32_t(5)); }); });
(void)({ const Value t8109 = c2_9824->v; invoke(t8109, NM(134), SITE(5261), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8111 = ({ const Value t8110 = get(t_10011, NM(757), SITE(5262)); !truthy(t8110) ? t8110 : get(t_10011, NM(760), SITE(5263)); }); !truthy(t8111) ? t8111 : Value(fine_9839); }))) {
{
(void)({ const Value t8112 = c2_9824->v; invoke(t8112, NM(132), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t8113 = c2_9824->v; ({ const Value t8114[] = {ex_10020, ey_10021, Value((num(w_10024) * 0.9)), Value(0.0), Value(G.TAU15_687)}; invoke(t8113, NM(146), SITE(5265), t8114, uint32_t(5)); }); });
(void)({ Value t8116 = c2_9824->v; ({ const Value t8115 = get(t_10011, NM(760), SITE(5266)); set(t8116, NM(49), t8115, SITE(5267)); t8115; }); });
(void)({ const Value t8117 = c2_9824->v; invoke(t8117, NM(134), SITE(5268), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 26865
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_11195 = c.fn->held_()[0];  Value n3_11216 = c[0]; 
return ({ const Value t12068[] = {({ const Value t12069 = get(i_11195, NM(72), SITE(7752)); truthy(t12069) ? t12069 : Value(1.0); }), n3_11216}; call(G.hash_29, undefined, t12068, uint32_t(2)); });
}
// function 28392
static Sleeper g891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11697 = c[0]; 
Value a2_11698 = ({ const Value t13872 = S37_11697; ({ const Value t13873[] = {({ Obj* t13874 = object(9); copyInto(t13874, ({ const Value t13875 = S37_11697; ({ const Value t13876[] = {TX(653)}; invoke(t13875, NM(877), SITE(8832), t13876, uint32_t(1)); }); })); t13874->put(NM(102), TX(970)); t13874->put(NM(103), TX(970)); t13874->put(NM(105), TX(971)); t13874->put(NM(630), Value(1.0)); t13874->put(NM(115), Value(0.0)); t13874->put(NM(112), Value(0.0)); t13874->put(NM(113), Value(0.0)); t13874->put(NM(111), Value(0.0)); Value{t13874}; }), TX(35)}; invoke(t13872, NM(888), SITE(8833), t13873, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13877 = a2_11698; ({ const Value t13878[] = {get(S37_11697, NM(0), SITE(8834)), get(S37_11697, NM(74), SITE(8835))}; invoke(t13877, NM(886), SITE(8836), t13878, uint32_t(2)); }); })});
Value k_11699 = ({ const Value t13879[] = {S37_11697, listed({TX(867), TX(925), TX(699)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13879, uint32_t(5)); });
(void)(co_await Each{({ const Value t13880 = S37_11697; ({ Arr* t13881 = array(1); spread(t13881, ({ const Value t13882 = k_11699; ({ const Value t13883[] = {Value(function(w892, "", 2, {S37_11697}, 2))}; invoke(t13882, NM(41), SITE(8837), t13883, uint32_t(1)); }); })); const Value t13881r = invoke(t13880, NM(232), SITE(8838), t13881->a, uint32_t(t13881->n)); keep(t13881); t13881r; }); })});
(void)({ const Value t13884 = k_11699; ({ const Value t13885[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13884, NM(12), SITE(8839), t13885, uint32_t(1)); }); });
(void)({ const double t13886 = 1.0; set(a2_11698, NM(85), Value(t13886), SITE(8840)); t13886; });
(void)(co_await Each{({ const Value t13887 = S37_11697; ({ const Value t13888[] = {({ const Value t13889 = a2_11698; ({ const Value t13890[] = {TX(771), Value(2.5)}; invoke(t13889, NM(890), SITE(8841), t13890, uint32_t(2)); }); }), ({ const Value t13891 = element(k_11699, 0.0); ({ const Value t13892[] = {TX(603), Value(2.5), made(SHAPE(92), {TX(46)})}; invoke(t13891, NM(890), SITE(8842), t13892, uint32_t(3)); }); }), ({ const Value t13893 = element(k_11699, 1.0); ({ const Value t13894[] = {TX(712), Value(2.5)}; invoke(t13893, NM(890), SITE(8843), t13894, uint32_t(2)); }); })}; invoke(t13887, NM(232), SITE(8844), t13888, uint32_t(3)); }); })});
(void)({ const Value t13895 = S37_11697; ({ const Value t13896[] = {TX(939), Value((-20.0)), element(k_11699, 1.0)}; invoke(t13895, NM(870), SITE(8845), t13896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13897 = S37_11697; ({ const Value t13898[] = {({ const Value t13899 = a2_11698; ({ const Value t13900[] = {TX(972), Value(3.0)}; invoke(t13899, NM(890), SITE(8846), t13900, uint32_t(2)); }); }), ({ const Value t13901 = element(k_11699, 0.0); ({ const Value t13902[] = {TX(972), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t13901, NM(890), SITE(8847), t13902, uint32_t(3)); }); }), ({ const Value t13903 = element(k_11699, 1.0); ({ const Value t13904[] = {TX(797), Value(3.0)}; invoke(t13903, NM(890), SITE(8848), t13904, uint32_t(2)); }); })}; invoke(t13897, NM(232), SITE(8849), t13898, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13905 = a2_11698; ({ const Value t13906[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(675)})}; invoke(t13905, NM(890), SITE(8850), t13906, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13907 = S37_11697; ({ Arr* t13908 = array(2); t13908->push(({ const Value t13909 = a2_11698; ({ const Value t13910[] = {Value((-1.0))}; invoke(t13909, NM(892), SITE(8851), t13910, uint32_t(1)); }); })); spread(t13908, ({ const Value t13911 = k_11699; ({ const Value t13912[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13911, NM(41), SITE(8852), t13912, uint32_t(1)); }); })); const Value t13908r = invoke(t13907, NM(232), SITE(8853), t13908->a, uint32_t(t13908->n)); keep(t13908); t13908r; }); })});
co_return undefined;
}
Value w891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29017
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11546 = c.fn->held_()[0]; Value S37_11911 = c[0]; 
Value a2_11912 = ({ const Value t15222 = S37_11911; ({ const Value t15223[] = {({ const Value t15224 = S37_11911; ({ const Value t15225[] = {TX(660), ({ Obj* t15226 = object(2); copyInto(t15226, CREW_11546); t15226->put(NM(623), ({ 0.0; undefined; })); Value{t15226}; })}; invoke(t15224, NM(877), SITE(9780), t15225, uint32_t(2)); }); }), TX(668)}; invoke(t15222, NM(888), SITE(9781), t15223, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15227 = a2_11912; ({ const Value t15228[] = {get(S37_11911, NM(0), SITE(9782)), get(S37_11911, NM(74), SITE(9783)), made(SHAPE(179), {Value(true)})}; invoke(t15227, NM(886), SITE(9784), t15228, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15229 = a2_11912; ({ const Value t15230[] = {TX(889), Value(1.7)}; invoke(t15229, NM(890), SITE(9785), t15230, uint32_t(2)); }); })});
(void)({ const Value t15231 = S37_11911; ({ const Value t15232[] = {TX(688), Value((-24.0)), a2_11912, Value(0.6)}; invoke(t15231, NM(870), SITE(9786), t15232, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15233 = a2_11912; ({ const Value t15234[] = {TX(673), ({ const Value t15235 = S37_11911; ({ const Value t15236[] = {Value(5.0), Value(8.0)}; invoke(t15235, NM(86), SITE(9787), t15236, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t15233, NM(890), SITE(9788), t15234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15237 = a2_11912; ({ const Value t15238[] = {TX(452), Value(1.6)}; invoke(t15237, NM(890), SITE(9789), t15238, uint32_t(2)); }); })});
if (truthy(({ const Value t15239 = S37_11911; ({ const Value t15240[] = {Value(0.5)}; invoke(t15239, NM(571), SITE(9790), t15240, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t15241 = a2_11912; ({ const Value t15242[] = {TX(900), Value(3.0), made(SHAPE(92), {TX(674)})}; invoke(t15241, NM(890), SITE(9791), t15242, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t15243 = a2_11912; ({ const Value t15244[] = {TX(889), Value(1.7)}; invoke(t15243, NM(890), SITE(9792), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_11912; ({ const Value t15246[] = {TX(889), Value(1.7)}; invoke(t15245, NM(890), SITE(9793), t15246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_11912; ({ const Value t15248[] = {TX(668), made(SHAPE(179), {Value(true)})}; invoke(t15247, NM(892), SITE(9794), t15248, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29377
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12029 = c[0]; 
Value a2_12030 = ({ const Value t16092 = S37_12029; ({ const Value t16093[] = {({ Obj* t16094 = object(8); copyInto(t16094, ({ const Value t16095 = S37_12029; ({ const Value t16096[] = {TX(653)}; invoke(t16095, NM(877), SITE(10314), t16096, uint32_t(1)); }); })); t16094->put(NM(617), TX(953)); t16094->put(NM(102), TX(1105)); t16094->put(NM(103), TX(1105)); t16094->put(NM(625), TX(307)); t16094->put(NM(112), Value(0.0)); t16094->put(NM(113), Value(0.0)); t16094->put(NM(115), Value(0.0)); Value{t16094}; }), TX(668)}; invoke(t16092, NM(888), SITE(10315), t16093, uint32_t(2)); }); });
(void)({ const Value t16097 = TX(606); set(a2_12030, NM(10), t16097, SITE(10316)); t16097; });
(void)(co_await Each{({ const Value t16098 = a2_12030; ({ const Value t16099[] = {get(S37_12029, NM(0), SITE(10317)), get(S37_12029, NM(74), SITE(10318))}; invoke(t16098, NM(886), SITE(10319), t16099, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16100 = a2_12030; ({ const Value t16101[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(606)})}; invoke(t16100, NM(890), SITE(10320), t16101, uint32_t(3)); }); })});
(void)({ const Value t16102 = ({ 0.0; undefined; }); set(a2_12030, NM(10), t16102, SITE(10321)); t16102; });
Value k_12031 = ({ const Value t16103 = S37_12029; ({ const Value t16104[] = {TX(925), TX(32)}; invoke(t16103, NM(888), SITE(10322), t16104, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16105 = k_12031; ({ const Value t16106[] = {add(get(S37_12029, NM(0), SITE(10323)), Value(1.0)), get(S37_12029, NM(74), SITE(10324)), made(SHAPE(179), {Value(true)})}; invoke(t16105, NM(886), SITE(10325), t16106, uint32_t(3)); }); })});
(void)({ const double t16107 = 1.0; set(a2_12030, NM(85), Value(t16107), SITE(10326)); t16107; });
(void)(co_await Each{({ const Value t16108 = S37_12029; ({ const Value t16109[] = {({ const Value t16110 = k_12031; ({ const Value t16111[] = {TX(907), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t16110, NM(890), SITE(10327), t16111, uint32_t(3)); }); }), ({ const Value t16112 = a2_12030; ({ const Value t16113[] = {TX(743), Value(2.6)}; invoke(t16112, NM(890), SITE(10328), t16113, uint32_t(2)); }); })}; invoke(t16108, NM(232), SITE(10329), t16109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16114 = S37_12029; ({ const Value t16115[] = {({ const Value t16116 = a2_12030; ({ const Value t16117[] = {TX(771), Value(3.0)}; invoke(t16116, NM(890), SITE(10330), t16117, uint32_t(2)); }); }), ({ const Value t16118 = k_12031; ({ const Value t16119[] = {TX(771), Value(3.0)}; invoke(t16118, NM(890), SITE(10331), t16119, uint32_t(2)); }); })}; invoke(t16114, NM(232), SITE(10332), t16115, uint32_t(2)); }); })});
(void)({ const Value t16120 = S37_12029; ({ const Value t16121[] = {TX(939), Value((-16.0)), k_12031}; invoke(t16120, NM(870), SITE(10333), t16121, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16122 = S37_12029; ({ const Value t16123[] = {({ const Value t16124 = k_12031; ({ const Value t16125[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t16124, NM(892), SITE(10334), t16125, uint32_t(2)); }); }), ({ const Value t16126 = a2_12030; ({ const Value t16127[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16126, NM(892), SITE(10335), t16127, uint32_t(2)); }); })}; invoke(t16122, NM(232), SITE(10336), t16123, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29409
static Sleeper g1055(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12041 = c[0]; 
Value l_12042 = ({ const Value t16178 = S37_12041; ({ const Value t16179[] = {TX(1106), get(S37_12041, NM(0), SITE(10365)), get(S37_12041, NM(74), SITE(10366))}; invoke(t16178, NM(895), SITE(10367), t16179, uint32_t(3)); }); }); Value a2_12043 = ({ const Value t16180 = S37_12041; ({ const Value t16181[] = {({ Obj* t16182 = object(6); copyInto(t16182, ({ const Value t16183 = S37_12041; ({ const Value t16184[] = {TX(660)}; invoke(t16183, NM(877), SITE(10368), t16184, uint32_t(1)); }); })); t16182->put(NM(623), Value(0.0)); t16182->put(NM(115), Value(1.0)); t16182->put(NM(116), TX(68)); t16182->put(NM(102), TX(68)); t16182->put(NM(103), TX(68)); Value{t16182}; }), TX(35)}; invoke(t16180, NM(888), SITE(10369), t16181, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16185 = a2_12043; ({ const Value t16186[] = {Value((num(get(S37_12041, NM(0), SITE(10370))) - 0.3)), get(S37_12041, NM(74), SITE(10371))}; invoke(t16185, NM(886), SITE(10372), t16186, uint32_t(2)); }); })});
double t_12044 = 0.0;
while ((t_12044 < 1.0)) {
{
(void)(t_12044 = ({ double t16187 = t_12044; (t16187 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16188 = (1.6 * t_12044); set(a2_12043, NM(603), Value(t16188), SITE(10373)); t16188; });
(void)({ const Value t16189 = TX(900); set(a2_12043, NM(84), t16189, SITE(10374)); t16189; });
}
}
(void)({ const Value t16190 = TX(609); set(a2_12043, NM(10), t16190, SITE(10375)); t16190; });
{ double i_12045 = 0.0;
for (; (i_12045 < 4.0); (i_12045 = (i_12045 + 1.0))) {
(void)(co_await Each{({ const Value t16192 = a2_12043; ({ const Value t16193[] = {TX(673), ({ const Value t16194 = S37_12041; ({ const Value t16195[] = {Value(4.0), Value(7.0)}; invoke(t16194, NM(86), SITE(10376), t16195, uint32_t(2)); }); }), made(SHAPE(222), {Value(1.0), Value(true)})}; invoke(t16192, NM(890), SITE(10377), t16193, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16196 = S37_12041; ({ const Value t16197[] = {Value(0.5)}; invoke(t16196, NM(571), SITE(10378), t16197, uint32_t(1)); }); }))) {
{
Value b_12046 = ({ const Value t16198 = S37_12041; ({ const Value t16199[] = {TX(963), add(get(S37_12041, NM(0), SITE(10379)), Value(0.6)), Value((num(get(S37_12041, NM(74), SITE(10380))) - 0.1))}; invoke(t16198, NM(895), SITE(10381), t16199, uint32_t(3)); }); });
(void)({ const Value t16200 = S37_12041; ({ const Value t16201[] = {TX(948), Value((-12.0)), b_12046}; invoke(t16200, NM(870), SITE(10382), t16201, uint32_t(3)); }); });
(void)({ const Value t16202 = S37_12041; ({ const Value t16203[] = {TX(976), add(get(S37_12041, NM(0), SITE(10383)), Value(0.8)), Value((num(get(S37_12041, NM(74), SITE(10384))) - 0.1)), Value(120.0), made(SHAPE(184), {Value(0.7)})}; invoke(t16202, NM(901), SITE(10385), t16203, uint32_t(5)); }); });
(void)({ const Value t16204 = ({ 0.0; undefined; }); set(a2_12043, NM(10), t16204, SITE(10386)); t16204; });
(void)(co_await Each{({ const Value t16205 = a2_12043; ({ const Value t16206[] = {TX(907), Value(2.4), made(SHAPE(223), {Value(true)})}; invoke(t16205, NM(890), SITE(10387), t16206, uint32_t(3)); }); })});
(void)({ const bool t16207 = true; set(b_12046, NM(896), Value(t16207), SITE(10388)); t16207; });
}
}
(void)({ const Value t16208 = ({ 0.0; undefined; }); set(a2_12043, NM(10), t16208, SITE(10389)); t16208; });
while ((t_12044 > 0.0)) {
{
(void)(t_12044 = ({ double t16209 = t_12044; (t16209 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16210 = Jmax(0.0, (1.6 * t_12044)); set(a2_12043, NM(603), Value(t16210), SITE(10390)); t16210; });
}
}
(void)({ const double t16211 = 0.0; set(a2_12043, NM(603), Value(t16211), SITE(10391)); t16211; });
(void)(co_await Each{({ const Value t16212 = a2_12043; ({ const Value t16213[] = {TX(743), Value(3.0)}; invoke(t16212, NM(890), SITE(10392), t16213, uint32_t(2)); }); })});
(void)({ const bool t16214 = true; set(l_12042, NM(896), Value(t16214), SITE(10393)); t16214; });
(void)(co_await Each{({ const Value t16215 = a2_12043; ({ const Value t16216[] = {Value((-1.0))}; invoke(t16215, NM(892), SITE(10394), t16216, uint32_t(1)); }); })});
co_return undefined;
}
Value w1055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31111
Value w1245(const Call& c) { (void)c;   const Value S37_12502 = c.fn->held_()[0];  Value a2_12510 = c[0]; Value i_12511 = c[1]; 
return ({ const Value t19670 = Value(function(w1246, "", 0, {a2_12510, S37_12502, i_12511}, 0)); call(t19670, undefined, nullptr, uint32_t(0)); });
}
// function 31173
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12552 = c[0]; 
Value from3_12553 = ({ const Value t19760 = S37_12552; ({ const Value t19761[] = {TX(35), TX(32)}; invoke(t19760, NM(887), SITE(12784), t19761, uint32_t(2)); }); }); Value o_12554 = ({ const Value t19762 = S37_12552; ({ const Value t19763[] = {({ const Value t19764 = S37_12552; ({ const Value t19765[] = {TX(867), TX(653), TX(699), TX(652), TX(16)}; invoke(t19764, NM(887), SITE(12785), t19765, uint32_t(5)); }); }), from3_12553}; invoke(t19762, NM(888), SITE(12786), t19763, uint32_t(2)); }); }); Value d_12555 = ({ const Value t19766 = S37_12552; ({ const Value t19767[] = {({ const Value t19768 = S37_12552; ({ const Value t19769[] = {G.DOGS_933}; invoke(t19768, NM(887), SITE(12787), t19769, uint32_t(1)); }); }), o_12554}; invoke(t19766, NM(889), SITE(12788), t19767, uint32_t(2)); }); });
(void)({ const Value t19770 = ({ 0.0; undefined; }); set(o_12554, NM(10), t19770, SITE(12789)); t19770; });
(void)(co_await Each{({ const Value t19771 = o_12554; ({ const Value t19772[] = {get(S37_12552, NM(0), SITE(12790)), get(S37_12552, NM(74), SITE(12791)), G.slow_932}; invoke(t19771, NM(886), SITE(12792), t19772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19773 = S37_12552; ({ const Value t19774[] = {({ const Value t19775[] = {S37_12552, d_12555, ({ const Value t19776 = S37_12552; ({ const Value t19777[] = {Value(2.0), Value(3.0)}; invoke(t19776, NM(887), SITE(12793), t19777, uint32_t(2)); }); })}; call(G.sniff_5342, undefined, t19775, uint32_t(3)); }), ({ const Value t19778 = o_12554; ({ const Value t19779[] = {({ const Value t19780 = S37_12552; ({ const Value t19781[] = {TX(46), TX(743), TX(47)}; invoke(t19780, NM(887), SITE(12794), t19781, uint32_t(3)); }); }), Value(6.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t19778, NM(890), SITE(12795), t19779, uint32_t(3)); }); })}; invoke(t19773, NM(232), SITE(12796), t19774, uint32_t(2)); }); })});
if (truthy(({ const Value t19782 = S37_12552; ({ const Value t19783[] = {Value(0.5)}; invoke(t19782, NM(571), SITE(12797), t19783, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t19784 = o_12554; ({ const Value t19785[] = {({ Value t19786 = get(S37_12552, NM(0), SITE(12798)); add(t19786, Value((num(get(o_12554, NM(85), SITE(12799))) * 1.6))); }), get(S37_12552, NM(74), SITE(12800)), G.slow_932}; invoke(t19784, NM(886), SITE(12801), t19785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19787 = S37_12552; ({ const Value t19788[] = {({ const Value t19789[] = {S37_12552, d_12555, Value(2.0)}; call(G.sniff_5342, undefined, t19789, uint32_t(3)); }), ({ const Value t19790 = o_12554; ({ const Value t19791[] = {TX(663), Value(5.0)}; invoke(t19790, NM(890), SITE(12802), t19791, uint32_t(2)); }); })}; invoke(t19787, NM(232), SITE(12803), t19788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t19792 = S37_12552; ({ const Value t19793[] = {Value(0.4)}; invoke(t19792, NM(571), SITE(12804), t19793, uint32_t(1)); }); }))) {
{
(void)({ const bool t19794 = true; set(d_12555, NM(891), Value(t19794), SITE(12805)); t19794; });
(void)(co_await Each{({ const Value t19795 = o_12554; ({ const Value t19796[] = {TX(770), Value(3.0)}; invoke(t19795, NM(890), SITE(12806), t19796, uint32_t(2)); }); })});
(void)({ const bool t19797 = false; set(d_12555, NM(891), Value(t19797), SITE(12807)); t19797; });
}
}
(void)(co_await Each{({ const Value t19798 = o_12554; ({ const Value t19799[] = {Value((equal(from3_12553, TX(35)) ? 1.0 : (-1.0))), G.slow_932}; invoke(t19798, NM(892), SITE(12808), t19799, uint32_t(2)); }); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33263
Value w1372(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12926 = c[0]; Value i_12927 = c[1]; 
return ({ const Value t22168 = a2_12926; ({ const Value t22169[] = {Value(({ double t22170 = (num(get(S37_12922, NM(0), SITE(14340))) - 2.0); (t22170 + (num(i_12927) * 1.1)); })), get(S37_12922, NM(74), SITE(14341))}; invoke(t22168, NM(886), SITE(14342), t22169, uint32_t(2)); }); });
}
// function 33309
Value w1385(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12946 = c[0]; 
return ({ const Value t22269 = a2_12946; ({ const Value t22270[] = {({ const Value t22271 = S37_12938; ({ const Value t22272[] = {TX(773), TX(46), TX(45)}; invoke(t22271, NM(887), SITE(14405), t22272, uint32_t(3)); }); }), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t22269, NM(890), SITE(14406), t22270, uint32_t(3)); }); });
}
// pose 36488
Value f1441(Value g_13306, Value q2_13307, Value K_13308) { Globals& G = *now_; 
Value T4_13309 = get(g_13306, NM(956), SITE(15303)); Value B8_13310 = ({ const Value t23210 = ({ Value t23207; t23207 = ({ const Value t23208 = get(get(get(K_13308, NM(90), SITE(15304)), NM(62), SITE(15305)), NM(985), SITE(15306)); if (t23208.none()) goto L23206; element(t23208, get(q2_13307, NM(107), SITE(15307))); }); L23206: t23207; }); truthy(t23210) ? t23210 : ({ Value t23209 = G.BEASTS_772; element(t23209, get(q2_13307, NM(107), SITE(15308))); }); }); Value wild3_13311 = ({ Value t23211 = G.WILD2_1015; element(t23211, get(q2_13307, NM(107), SITE(15309))); }); bool still11_13312 = (!truthy(get(q2_13307, NM(171), SITE(15310))) && !truthy(get(q2_13307, NM(986), SITE(15311)))); Value sit2_13313 = ({ const Value t23214 = ({ const Value t23213 = ({ const Value t23212 = get(T4_13309, NM(987), SITE(15312)); !truthy(t23212) ? t23212 : Value(equal(get(q2_13307, NM(988), SITE(15313)), TX(48))); }); !truthy(t23213) ? t23213 : Value(less(get(q2_13307, NM(727), SITE(15314)), Value(0.6), 0)); }); !truthy(t23214) ? t23214 : Value(still11_13312); }); double r_13314 = std::sin(({ double t23216 = ({ Value t23215 = get(K_13308, NM(94), SITE(15315)); (num(t23215) * (0.13 + (0.1 * num(get(q2_13307, NM(727), SITE(15316)))))); }); (t23216 + (num(get(q2_13307, NM(327), SITE(15317))) * 2.1)); })); Value hide_13315 = ({ Value t23218; t23218 = ({ const Value t23220 = ({ Value t23219 = G.HIDES_1030; element(t23219, get(q2_13307, NM(107), SITE(15318))); }); if (t23220.none()) goto L23217; element(t23220, std::floor(({ Value t23222 = get(q2_13307, NM(727), SITE(15319)); (num(t23222) * num(lengthOf(({ Value t23221 = G.HIDES_1030; element(t23221, get(q2_13307, NM(107), SITE(15320))); }), SITE(15321)))); }))); }); L23217: t23218; }); double hop2_13316 = (truthy(({ const Value t23224 = get(q2_13307, NM(603), SITE(15324)); !truthy(t23224) ? t23224 : get(T4_13309, NM(989), SITE(15325)); })) ? ({ Value t23223 = get(T4_13309, NM(989), SITE(15322)); (num(t23223) * std::fabs(std::sin((num(get(q2_13307, NM(191), SITE(15323))) * 0.9)))); }) : 0.0);
if (!truthy(B8_13310)) {
return null;
}
return made(SHAPE(272), {B8_13310, (truthy(sit2_13313) ? get(T4_13309, NM(987), SITE(15326)) : get(q2_13307, NM(107), SITE(15327))), made(SHAPE(273), {get(q2_13307, NM(85), SITE(15328)), (still11_13312 ? ({ 0.0; undefined; }) : (truthy(wild3_13311) ? get(q2_13307, NM(191), SITE(15329)) : Value(({ double t23227 = ((num(get(q2_13307, NM(191), SITE(15330))) * 2.0) * M_PI); (t23227 / num(({ const Value t23226 = ({ const Value t23225[] = {get(q2_13307, NM(107), SITE(15331)), Value((!!truthy(get(q2_13307, NM(304), SITE(15332))) && !!truthy(get(q2_13307, NM(171), SITE(15333))))), get(q2_13307, NM(148), SITE(15334))}; call(G.STRIDE_725, undefined, t23225, uint32_t(3)); }); truthy(t23226) ? t23226 : Value((0.8 * num(get(B8_13310, NM(401), SITE(15335))))); }))); })))), ({ double t23228 = (num(get(g_13306, NM(86), SITE(15336))) * 31.0); add(Value(t23228), get(q2_13307, NM(327), SITE(15337))); }), Value((!!truthy(get(q2_13307, NM(304), SITE(15338))) && !!truthy(get(q2_13307, NM(171), SITE(15339))))), (truthy(({ const Value t23229 = wild3_13311; !truthy(t23229) ? t23229 : Value(hop2_13316); })) ? Value(hop2_13316) : ({ 0.0; undefined; })), Value((((still11_13312 && !equal(get(q2_13307, NM(988), SITE(15340)), TX(1332))) && !truthy(get(g_13306, NM(991), SITE(15341)))) ? (num(({ const Value t23230[] = {Value(r_13314), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23230, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23231 = (num(get(K_13308, NM(94), SITE(15342))) * 1.4); (t23231 + (num(get(q2_13307, NM(327), SITE(15343))) * 2.0)); })), get(q2_13307, NM(148), SITE(15344)), (equal(get(q2_13307, NM(107), SITE(15347)), TX(1139)) ? ({ Value t23233 = G.COATS2_1029; element(t23233, std::floor(({ Value t23232 = get(q2_13307, NM(727), SITE(15345)); (num(t23232) * num(lengthOf(G.COATS2_1029, SITE(15346)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15349)), TX(1139)) ? Value(Jmod(num(get(q2_13307, NM(327), SITE(15348))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15351)), TX(1333)) ? Value((Jmod(num(get(q2_13307, NM(327), SITE(15350))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23235; t23235 = ({ const Value t23236 = hide_13315; if (t23236.none()) goto L23234; element(t23236, 0.0); }); L23234: t23235; }), ({ Value t23238; t23238 = ({ const Value t23239 = hide_13315; if (t23239.none()) goto L23237; element(t23239, 1.0); }); L23237: t23238; }), get(T4_13309, NM(751), SITE(15352)), (equal(get(q2_13307, NM(107), SITE(15355)), TX(1022)) ? Value((truthy(({ const Value t23240 = get(q2_13307, NM(986), SITE(15353)); truthy(t23240) ? t23240 : get(g_13306, NM(991), SITE(15354)); })) ? 0.9 : (0.3 + (0.3 * r_13314)))) : ({ 0.0; undefined; }))})});
}
// function 36649
Value w1449(const Call& c) { (void)c;   const Value x_13358 = c.fn->held_()[0];  Value p_13362 = c[0]; 
return Value(less(element(p_13362, 0.0), x_13358, 0));
}
// glow3 41327
Value f1564(Value l_14334, Value low9_14335, Value ctx_14255, Value topL_14286, Value footL_14287, Value lum2_14276, Value fill_14275, Value d_14262) { Globals& G = *now_; 
Value g_14336 = ({ const Value t25270 = ctx_14255; ({ const Value t25271[] = {Value(0.0), topL_14286, Value(0.0), footL_14287}; invoke(t25270, NM(225), SITE(16674), t25271, uint32_t(4)); }); }); double n3_14337 = (truthy(element(l_14334, 5.0)) ? 0.62 : (less(lum2_14276, Value(0.7), 1) ? 0.85 : (less(lum2_14276, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_14338 = ({ const Value t25272[] = {element(l_14334, 3.0), element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25272, uint32_t(3)); }); Value down5_14339 = ({ const Value t25273[] = {fill_14275, element(l_14334, 4.0), Value(n3_14337)}; call(G.mix4_1122, undefined, t25273, uint32_t(3)); }); double Y_14340 = (equal(element(l_14334, 3.0), fill_14275) ? 0.0 : (1.0 - ({ double t25275 = (num(({ const Value t25274 = get(d_14262, NM(1001), SITE(16675)); truthy(t25274) ? t25274 : Value((num(get(d_14262, NM(401), SITE(16676))) * 0.56)); })) - num(footL_14287)); (t25275 / (num(topL_14286) - num(footL_14287))); })));
for (Walk t25276(low9_14335); t25276.next();) { const Value t25277 = listOf(t25276.now()); Value t_14341 = element(t25277, 0.0); Value a3_14342 = element(t25277, 1.0);
(void)({ const Value t25278 = g_14336; ({ const Value t25279[] = {t_14341, glue({TX(73), ({ const Value t25282 = ({ const Value t25280 = (less(t_14341, Value(Y_14340), 0) ? up6_14338 : down5_14339); ({ const Value t25281[] = {regex(TX(1428), "gi")}; invoke(t25280, NM(1014), SITE(16677), t25281, uint32_t(1)); }); }); ({ const Value t25283[] = {Value(function(w1565, "", 1, {}, 2))}; invoke(t25282, NM(41), SITE(16678), t25283, uint32_t(1)); }); }), TX(25), a3_14342, TX(74)})}; invoke(t25278, NM(226), SITE(16679), t25279, uint32_t(2)); }); });
}
return g_14336;
}
// thick 42614
double f1633(Value X_14741, Value sd_14685, Box* e_14739) { Globals& G = *now_; 
return Jmax(0.0, ({ double t26880 = (0.08 + (0.24 * num(({ const Value t26876[] = {sd_14685, Value((1094.0 + double(i32(num(e_14739->v)) & i32(3.0)))), Value(({ double t26877 = (num(X_14741) / 5.5); (t26877 + (num(e_14739->v) * 2.0)); }))}; call(G.noise_30, undefined, t26876, uint32_t(3)); })))); (t26880 + (0.05 * num(({ const Value t26878[] = {sd_14685, Value(1098.0), ({ double t26879 = (num(X_14741) / 0.9); add(Value(t26879), e_14739->v); })}; call(G.noise_30, undefined, t26878, uint32_t(3)); })))); }));
}
// function 42788
Value w1648(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  const Value t26980 = listOf(c[0]); Value x_14877 = element(t26980, 0.0); Value y_14878 = element(t26980, 1.0); Value t_14879 = element(t26980, 2.0); Value i_14880 = c[1]; 
return ({ const Value t26981 = c2_14664; const Value t26982 = element(t26981, (truthy(i_14880) ? TX(87) : TX(88))); ({ const Value t26983[] = {x_14877, Value((num(y_14878) - num(t_14879)))}; call(t26982, t26981, t26983, uint32_t(2)); }); });
}
// drifts 50716
Value f1894(double n3_17546, Value z_17547, Box* f3_17114, Box* dz_17106, Box* s2_17116, Box* carX_17120, Value box10_17094, Box* right_17124, Box* c2_17093, Value world_17095, Box* PY_17126, Box* land_17111, Box* PX_17125, Box* L2_17146, Box* white2_17140, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double m3_17548 = (num(f3_17114->v) / num(add(z_17547, dz_17106->v))); Value z2_17549 = element(G.Z3_1380, (n3_17546 + 1.0)); double G14_17550 = 34.0; double a2_17551 = (std::floor(((num(s2_17116->v) - ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21084)))) / m3_17548)) / G14_17550)) - 1.0); double b_17552 = (std::ceil((num(add(s2_17116->v, Value(((num(right_17124->v) - num(carX_17120->v)) / m3_17548)))) / G14_17550)) + 1.0);
(void)({ const Value t32436 = c2_17093->v; invoke(t32436, NM(132), SITE(21085), nullptr, uint32_t(0)); });
{ double i_17553 = a2_17551;
for (; (i_17553 <= b_17552); (i_17553 = (i_17553 + 1.0))) {
{
if (less(({ const Value t32438[] = {get(world_17095, NM(72), SITE(21086)), Value((840.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32438, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_17554 = (num(({ double t32440 = i_17553; add(Value(t32440), ({ const Value t32439[] = {get(world_17095, NM(72), SITE(21087)), Value((841.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32439, uint32_t(3)); })); })) * G14_17550); double u_17555 = (0.15 + (0.7 * num(({ const Value t32441[] = {get(world_17095, NM(72), SITE(21088)), Value((842.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32441, uint32_t(3)); })))); double w2_17556 = (7.0 + (20.0 * num(({ const Value t32442[] = {get(world_17095, NM(72), SITE(21089)), Value((843.0 + n3_17546)), Value(i_17553)}; call(G.hash_29, undefined, t32442, uint32_t(3)); })))); Value x_17558 = f2094(Value(X_17554), ({ const Value t32443[] = {z_17547, z2_17549, Value(u_17555)}; call(G.mix_26, undefined, t32443, uint32_t(3)); }), carX_17120, s2_17116, f3_17114, dz_17106); Value y_17559 = f1895(X_17554, PY_17126, land_17111, z_17547, z2_17549, u_17555, yh_17122, H0_17119, f3_17114, dz_17106); Value y12_17560 = f1895((X_17554 + w2_17556), PY_17126, land_17111, z_17547, z2_17549, u_17555, yh_17122, H0_17119, f3_17114, dz_17106); double mm_17561 = (num(f3_17114->v) / num(add(({ const Value t32444[] = {z_17547, z2_17549, Value(u_17555)}; call(G.mix_26, undefined, t32444, uint32_t(3)); }), dz_17106->v)));
if ((less(y12_17560, Value((num(y_17559) - 30.0)), 0) || less(y12_17560, add(y_17559, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t32445 = c2_17093->v; ({ const Value t32446[] = {x_17558, y_17559}; invoke(t32445, NM(139), SITE(21090), t32446, uint32_t(2)); }); });
(void)({ const Value t32447 = c2_17093->v; ({ const Value t32448[] = {add(x_17558, Value(((w2_17556 * 0.4) * mm_17561))), Value(((num(add(y_17559, y12_17560)) / 2.0) - (0.5 * mm_17561))), add(x_17558, Value((w2_17556 * mm_17561))), y12_17560}; invoke(t32447, NM(322), SITE(21091), t32448, uint32_t(4)); }); });
(void)({ const Value t32449 = c2_17093->v; ({ const Value t32450[] = {add(x_17558, Value(((w2_17556 * 0.5) * mm_17561))), Value(((num(add(y_17559, y12_17560)) / 2.0) + (0.45 * mm_17561))), x_17558, y_17559}; invoke(t32449, NM(322), SITE(21092), t32450, uint32_t(4)); }); });
}
} }
(void)({ Value t32454 = c2_17093->v; ({ const Value t32453 = ({ const Value t32451[] = {({ const Value t32452[] = {get(L2_17146->v, NM(62), SITE(21093)), get(L2_17146->v, NM(38), SITE(21094)), Value(0.5)}; call(G.mixc_1313, undefined, t32452, uint32_t(3)); }), Value(((0.15 * num(get(L2_17146->v, NM(223), SITE(21095)))) * num(white2_17140->v)))}; call(G.css_1312, undefined, t32451, uint32_t(2)); }); set(t32454, NM(49), t32453, SITE(21096)); t32453; }); });
(void)({ const Value t32455 = c2_17093->v; invoke(t32455, NM(134), SITE(21097), nullptr, uint32_t(0)); });
(void)({ const Value t32456 = c2_17093->v; invoke(t32456, NM(132), SITE(21098), nullptr, uint32_t(0)); });
{ double i_17563 = double(i32(a2_17551) >> (u32(2.0) & 31));
for (; (i_17563 <= double(i32(b_17552) >> (u32(2.0) & 31))); (i_17563 = (i_17563 + 1.0))) {
if (less(({ const Value t32458[] = {get(world_17095, NM(72), SITE(21099)), Value((845.0 + n3_17546)), Value(i_17563)}; call(G.hash_29, undefined, t32458, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_17564 = ((i_17563 * G14_17550) * 4.0); double up6_17565 = ((1.5 * num(({ const Value t32459[] = {get(world_17095, NM(72), SITE(21100)), Value((846.0 + n3_17546)), Value(i_17563)}; call(G.hash_29, undefined, t32459, uint32_t(3)); }))) - 0.75);
{ double q2_17566 = 0.0;
for (; (q2_17566 < 22.0); (q2_17566 = (q2_17566 + 1.0))) {
{
double X13_17567 = (X_17564 + (q2_17566 * 1.5)); Value k2_17568 = ({ const Value t32461[] = {Value(({ double t32462 = (0.5 + (up6_17565 * ((q2_17566 / 22.0) - 0.5))); (t32462 + (0.06 * std::sin((q2_17566 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp_25, undefined, t32461, uint32_t(3)); }); Value x_17569 = f2094(Value(X13_17567), ({ const Value t32463[] = {z_17547, z2_17549, k2_17568}; call(G.mix_26, undefined, t32463, uint32_t(3)); }), carX_17120, s2_17116, f3_17114, dz_17106);
if ((less(x_17569, get(box10_17094, NM(0), SITE(21101)), 0) || less(x_17569, right_17124->v, 1))) {
continue;
}
Value y_17570 = ({ const Value t32464[] = {Value(f2095(({ const Value t32465 = land_17111->v; ({ const Value t32466[] = {Value(X13_17567), z_17547}; invoke(t32465, NM(6), SITE(21102), t32466, uint32_t(2)); }); }), z_17547, yh_17122, H0_17119, f3_17114, dz_17106)), Value(f2095(({ const Value t32467 = land_17111->v; ({ const Value t32468[] = {Value(X13_17567), z2_17549}; invoke(t32467, NM(6), SITE(21103), t32468, uint32_t(2)); }); }), z2_17549, yh_17122, H0_17119, f3_17114, dz_17106)), k2_17568}; call(G.mix_26, undefined, t32464, uint32_t(3)); });
(void)({ const Value t32469 = c2_17093->v; ({ const Value t32470[] = {x_17569, add(y_17570, Value(double(i32(q2_17566) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t32469, NM(227), SITE(21104), t32470, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t32474 = c2_17093->v; ({ const Value t32473 = ({ const Value t32471[] = {({ const Value t32472[] = {get(L2_17146->v, NM(62), SITE(21105)), get(L2_17146->v, NM(38), SITE(21106)), Value(0.4)}; call(G.mixc_1313, undefined, t32472, uint32_t(3)); }), Value(((0.35 * num(get(L2_17146->v, NM(223), SITE(21107)))) * num(white2_17140->v)))}; call(G.css_1312, undefined, t32471, uint32_t(2)); }); set(t32474, NM(49), t32473, SITE(21108)); t32473; }); });
(void)({ const Value t32475 = c2_17093->v; invoke(t32475, NM(134), SITE(21109), nullptr, uint32_t(0)); });
return undefined;
}
// r 51992
Value w1981(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* i_18226 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18242 = c[0]; 
return ({ const Value t34486[] = {get(world_17095, NM(72), SITE(22225)), add(Value(964.0), n3_18242), i_18226->v}; call(G.hash_29, undefined, t34486, uint32_t(3)); });
}
// function 52274
Value w2009(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35118 = c2_17093->v; invoke(t35118, NM(134), SITE(22615), nullptr, uint32_t(0)); });
}
// function 49939
Value w2129(const Call& c) { (void)c;   Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17094 = c.fn->held_()[8]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17095 = c.fn->held_()[10]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b); const Value paint4_19137 = c.fn->held_()[78]; const Value mk_19138 = c.fn->held_()[79];  Value K_19141 = c[0]; 
return f2128(({ const Value t36772 = K_19141; truthy(t36772) ? t36772 : f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); }), paint4_19137, mk_19138);
}
// function 50418
Value w2153(const Call& c) { (void)c;     Value i_19259 = c[0]; 
return Value(less(get(i_19259, NM(74), SITE(23703)), Value(45.0), 1));
}
// function 52823
Value w2187(const Call& c) { (void)c;   const double X_19440 = num(c.fn->held_()[0]);  Value i_19441 = c[0]; 
return Value(((equal(get(i_19441, NM(9), SITE(23747)), TX(97)) && less(Value(X_19440), get(i_19441, NM(81), SITE(23748)), 1)) && less(Value(X_19440), get(i_19441, NM(82), SITE(23749)), 0)));
}
// G14 53766
double f2214(double i_19616, double D9_19552, Value H5_19557, double i0_19554, double R3_19553) { 
return (({ Value t37409 = f2204((i_19616 + 1.0), H5_19557, i0_19554, R3_19553); (num(t37409) - num(f2204((i_19616 - 1.0), H5_19557, i0_19554, R3_19553))); }) / (2.0 * D9_19552));
}
// hut3 55201
Value f2224(Value K_19685, Value x_19686, Value y_19687, Value m3_19688, Value o_19689) { Globals& G = *now_; 
const Value t37628 = K_19685; needObject(t37628); Value c2_19690 = get(t37628, NM(99), SITE(24184)); Value css11_19691 = get(t37628, NM(188), SITE(24185)); Value mixc12_19692 = get(t37628, NM(189), SITE(24186)); Value L2_19693 = get(t37628, NM(190), SITE(24187)); Value type_19695 = get(({ const Value t37629 = get(K_19685, NM(90), SITE(24188)); ({ const Value t37630[] = {get(o_19689, NM(76), SITE(24189)), Value(12.0)}; invoke(t37629, NM(6), SITE(24190), t37630, uint32_t(2)); }); }), NM(348), SITE(24191)); Value k_19696 = ({ const Value t37631 = element(G.HOUSE_1507, type_19695); !t37631.none() ? t37631 : Value(5.0); }); Value dim6_19697 = Value(function(w2226, "dim6", 1, {css11_19691, mixc12_19692, K_19685, o_19689, L2_19693}, 2)); Value X_19699 = Value(function(w2228, "X", 1, {x_19686, m3_19688}, 2)); Value Yb_19700 = Value(function(w2229, "Yb", 1, {y_19687, m3_19688}, 2));
(void)({ const Value t37636 = ({ const Value t37632[] = {({ const Value t37633[] = {get(K_19685, NM(195), SITE(24192)), get(L2_19693, NM(238), SITE(24193)), ({ const Value t37634 = K_19685; ({ const Value t37635[] = {get(o_19689, NM(74), SITE(24194))}; invoke(t37634, NM(256), SITE(24195), t37635, uint32_t(1)); }); })}; call(mixc12_19692, undefined, t37633, uint32_t(3)); }), Value((less(get(o_19689, NM(74), SITE(24196)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_19691, undefined, t37632, uint32_t(2)); }); set(c2_19690, NM(131), t37636, SITE(24197)); t37636; });
(void)({ const double t37637 = 0.7; set(c2_19690, NM(135), Value(t37637), SITE(24198)); t37637; });
Value walls2_19702 = Value(array()); Value WOOD5_19705 = ({ Value t37638 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t37638, double(i32((num(f2225(3.0, K_19685, o_19689)) * 4.0)) | i32(0.0))); }); double w_19706 = (9.0 + (4.0 * num(f2225(2.0, K_19685, o_19689))));
double W6_19707 = w_19706;
if (equal(k_19696, Value(0.0))) {
{
Value q2_19729 = ({ Value t37639 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t37639, double(i32((num(f2225(4.0, K_19685, o_19689)) * 5.0)) | i32(0.0))); });
(void)({ double t37640 = (W6_19707 = w_19706); double t37641 = (6.0 + (3.0 * double(less(f2225(5.0, K_19685, o_19689), Value(0.4), 0)))); f2232(0.0, t37640, t37641, 1.8, q2_19729, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
if (truthy(get(o_19689, NM(349), SITE(24199)))) {
{
(void)({ Value t37642 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2232((w_19706 + 0.4), 7.0, 5.0, 1.4, t37642, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
(void)(W6_19707 = (W6_19707 + 7.0));
}
}
if ((less(f2225(6.0, K_19685, o_19689), Value(0.5), 0) && less(m3_19688, Value(0.5), 1))) {
(void)({ Value t37643 = listed({listed({Value((W6_19707 + 2.0)), Value(0.0)}), listed({Value((W6_19707 + 1.2)), Value(4.0)}), listed({Value((W6_19707 + 2.4)), Value(13.0)}), listed({Value((W6_19707 + 3.6)), Value(4.0)}), listed({Value((W6_19707 + 2.8)), Value(0.0)})}); f2230(t37643, f2226(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_19691, mixc12_19692, K_19685, o_19689, L2_19693), c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
}
} else {
if (equal(k_19696, Value(1.0))) {
{
(void)({ double t37645 = (W6_19707 = (w_19706 + 3.0)); Value t37646 = ({ Value t37644 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t37644, double(i32((num(f2225(4.0, K_19685, o_19689)) * 3.0)) | i32(0.0))); }); f2231(0.0, t37645, 7.4, 2.8, t37646, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
if (truthy(get(o_19689, NM(349), SITE(24200)))) {
(void)({ double t37647 = W6_19707; f2232(t37647, 12.0, 6.0, 2.4, WOOD5_19705, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
}
} else {
if (equal(k_19696, Value(2.0))) {
{
(void)({ double t37648 = (W6_19707 = (w_19706 * 0.7)); Value t37649 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2231(0.0, t37648, 2.6, 2.0, t37649, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
} else {
if (equal(k_19696, Value(3.0))) {
{
(void)({ double t37650 = (W6_19707 = (w_19706 * 0.85)); Value t37651 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2231(0.0, t37650, 5.0, 2.4, t37651, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD5_19705, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
if (truthy(get(o_19689, NM(349), SITE(24201)))) {
(void)({ double t37652 = (W6_19707 + 3.0); f2232(t37652, 11.0, 3.6, 2.6, WOOD5_19705, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
}
} else {
if (equal(k_19696, Value(4.0))) {
{
if (less(f2225(4.0, K_19685, o_19689), Value(0.5), 0)) {
(void)({ double t37653 = (W6_19707 = (w_19706 * 0.8)); Value t37654 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2231(0.0, t37653, 7.0, 2.8, t37654, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
} else {
(void)({ double t37655 = (W6_19707 = (w_19706 * 0.8)); Value t37656 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t37657 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2231(0.0, t37655, 6.4, 2.8, t37656, t37657, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
if (truthy(get(o_19689, NM(349), SITE(24202)))) {
(void)({ double t37658 = (W6_19707 + 1.0); Value t37659 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2231(t37658, 6.0, 5.0, 2.4, t37659, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
}
} else {
{
(void)({ double t37660 = (W6_19707 = (w_19706 + 1.0)); Value t37661 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2231(0.0, t37660, 6.0, 3.2, t37661, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD5_19705, walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
if (truthy(get(o_19689, NM(349), SITE(24203)))) {
(void)({ double t37662 = W6_19707; f2232(t37662, 13.0, 4.8, 3.2, WOOD5_19705, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_19702, dim6_19697, css11_19691, mixc12_19692, K_19685, o_19689, L2_19693, c2_19690, X_19699, Yb_19700, x_19686, m3_19688, y_19687); });
}
}
}
}
}
}
}
if (less(m3_19688, Value(0.6), 1)) {
(void)({ const Value t37663[] = {c2_19690, walls2_19702, X_19699, Yb_19700, m3_19688, dim6_19697}; call(G.panes_463, undefined, t37663, uint32_t(6)); });
}
if (less(get(o_19689, NM(180), SITE(24204)), Value(0.01), 1)) {
{
Value s2_19730 = ({ const Value t37664[] = {Value((1.5 * num(m3_19688))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t37664, uint32_t(3)); });
(void)({ const Value t37666 = ({ const Value t37665[] = {G.WARM3_262, get(o_19689, NM(180), SITE(24205))}; call(css11_19691, undefined, t37665, uint32_t(2)); }); set(c2_19690, NM(49), t37666, SITE(24206)); t37666; });
(void)({ const Value t37667 = c2_19690; ({ const Value t37668[] = {f2228(Value((W6_19707 * 0.2)), x_19686, m3_19688), Value(f2229(Value(2.6), y_19687, m3_19688)), s2_19730, Value((num(s2_19730) * 1.1))}; invoke(t37667, NM(235), SITE(24207), t37668, uint32_t(4)); }); });
if (less(f2225(8.0, K_19685, o_19689), Value(0.6), 0)) {
(void)({ const Value t37669 = c2_19690; ({ const Value t37670[] = {f2228(Value((W6_19707 * 0.62)), x_19686, m3_19688), Value(f2229(Value(2.6), y_19687, m3_19688)), s2_19730, Value((num(s2_19730) * 1.1))}; invoke(t37669, NM(235), SITE(24208), t37670, uint32_t(4)); }); });
}
if (less(f2225(9.0, K_19685, o_19689), Value(0.4), 0)) {
(void)({ const Value t37671 = c2_19690; ({ const Value t37672[] = {f2228(Value((W6_19707 * 0.4)), x_19686, m3_19688), Value(f2229(Value(5.0), y_19687, m3_19688)), s2_19730, s2_19730}; invoke(t37671, NM(235), SITE(24209), t37672, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2224(const Call& c) { (void)c;  return Value(f2224(c[0], c[1], c[2], c[3], c[4])); }
// skyline2 58909
Value f2352(Value K_20580, Value zr_20581) { Globals& G = *now_; 
const Value t39370 = K_20580; needObject(t39370); Value world_20582 = get(t39370, NM(90), SITE(25268)); Value sd_20583 = get(world_20582, NM(72), SITE(25269)); Value on13_20584 = ({ const Value t39371[] = {K_20580, TX(1768)}; call(G.share_1632, undefined, t39371, uint32_t(2)); }); Value towns2_20585 = ({ const Value t39372 = get(K_20580, NM(173), SITE(25270)); ({ const Value t39373[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39372, NM(4), SITE(25271), t39373, uint32_t(1)); }); }); Value great__20586 = ({ const Value t39374 = towns2_20585; ({ const Value t39375[] = {Value(function(w2354, "", 1, {K_20580}, 2))}; invoke(t39374, NM(447), SITE(25272), t39375, uint32_t(1)); }); });
Value set__20588 = (equal(zr_20581, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_20581, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t39376(set__20588); t39376.next();) { const Value t39377 = listOf(t39376.now()); Value z_20596 = element(t39377, 0.0); Value G14_20597 = element(t39377, 1.0); Value lo_20598 = element(t39377, 2.0); Value hi_20599 = element(t39377, 3.0); Value w0_20600 = element(t39377, 4.0); Value w1_20601 = element(t39377, 5.0); Value p_20602 = element(t39377, 6.0);
{
double m3_20603 = ({ Value t39378 = get(K_20580, NM(154), SITE(25273)); (num(t39378) / num(add(z_20596, get(K_20580, NM(249), SITE(25274))))); }); Value xl_20604 = ({ const Value t39379 = K_20580; ({ const Value t39380[] = {get(K_20580, NM(81), SITE(25275)), z_20596}; invoke(t39379, NM(260), SITE(25276), t39380, uint32_t(2)); }); }); double a2_20605 = (std::floor((({ Value t39381 = get(K_20580, NM(81), SITE(25277)); (num(t39381) - ((num(xl_20604) - num(get(get(K_20580, NM(204), SITE(25278)), NM(0), SITE(25279)))) / m3_20603)); }) / num(G14_20597))) - 2.0); double b_20606 = (std::ceil((num(({ Value t39382 = get(K_20580, NM(81), SITE(25280)); add(t39382, Value(((num(get(K_20580, NM(264), SITE(25281))) - num(xl_20604)) / m3_20603))); })) / num(G14_20597))) + 1.0);
{ Box* g_20607 = box(Value(a2_20605));
for (bool t39383 = false;; t39383 = true) { if (t39383) { g_20607 = box(g_20607->v); (g_20607->v = Value((num(g_20607->v) + 1.0)));
 } if (!less(g_20607->v, Value(b_20606), 2)) break;
{
Value r_20608 = Value(function(w2358, "r", 1, {sd_20583, zr_20581, Value(reinterpret_cast<uint64_t>(g_20607), 0)}, 2)); double X_20609 = (num(({ Value t39384 = g_20607->v; add(t39384, Value((0.24 * num(f2358(Value(1.0), sd_20583, zr_20581, g_20607))))); })) * num(G14_20597)); Value W6_20610 = ({ const Value t39385[] = {w0_20600, w1_20601, f2358(Value(2.0), sd_20583, zr_20581, g_20607)}; call(G.mix_26, undefined, t39385, uint32_t(3)); }); Value H5_20611 = ({ const Value t39386[] = {lo_20598, hi_20599, Value(Jpow(num(f2358(Value(3.0), sd_20583, zr_20581, g_20607)), 1.3))}; call(G.mix_26, undefined, t39386, uint32_t(3)); });
if ((((less(f2358(Value(0.0), sd_20583, zr_20581, g_20607), p_20602, 1) || less(({ const Value t39387[] = {Value((X_20609 + (num(W6_20610) / 2.0)))}; call(on13_20584, undefined, t39387, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t39388 = towns2_20585; ({ const Value t39389[] = {Value(function(w2359, "", 1, {Value(X_20609), W6_20610}, 2))}; invoke(t39388, NM(8), SITE(25282), t39389, uint32_t(1)); }); }))) || !f2355(X_20609, W6_20610, z_20596, great__20586, K_20580))) {
continue;
}
Value x_20612 = ({ const Value t39390 = K_20580; ({ const Value t39391[] = {Value(X_20609), z_20596}; invoke(t39390, NM(260), SITE(25283), t39391, uint32_t(2)); }); }); Value y_20613 = add(({ const Value t39392 = K_20580; ({ const Value t39393[] = {({ const Value t39394 = get(K_20580, NM(62), SITE(25284)); ({ const Value t39395[] = {Value((X_20609 + (num(W6_20610) / 2.0))), z_20596}; invoke(t39394, NM(6), SITE(25285), t39395, uint32_t(2)); }); }), z_20596}; invoke(t39392, NM(261), SITE(25286), t39393, uint32_t(2)); }); }), Value(2.0));
if ((less(x_20612, add(get(K_20580, NM(264), SITE(25287)), Value(20.0)), 1) || ({ Value t39396 = add(x_20612, Value((num(W6_20610) * m3_20603))); less(t39396, Value((num(get(get(K_20580, NM(204), SITE(25288)), NM(0), SITE(25289))) - 20.0)), 0); }))) {
continue;
}
double s2_20614 = double(i32(num(add(Value((num(g_20607->v) * 13.0)), zr_20581))) & i32(1023.0));
(void)({ const Value t39397 = K_20580; ({ const Value t39398[] = {glue({TX(1251), zr_20581, TX(102), g_20607->v}), x_20612, y_20613, Value(m3_20603), listed({Value((-2.0)), add(H5_20611, Value(6.0)), add(W6_20610, Value(3.0)), Value((equal(zr_20581, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2360, "", 2, {zr_20581, W6_20610, H5_20611, Value(s2_20614), world_20582, Value(X_20609), towns2_20585, G14_20597, Value(reinterpret_cast<uint64_t>(g_20607), 0), sd_20583}, 2)), Value(function(w2361, "", 1, {x_20612, y_20613, Value(m3_20603), z_20596, r_20608}, 2))}; invoke(t39397, NM(606), SITE(25290), t39398, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 63736
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double H5_21066 = num(c.fn->held_()[0]); const double W6_21064 = num(c.fn->held_()[1]); Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_21078 = c.fn->held_()[3];  Value K3_21086 = c[0]; Value P15_21087 = c[1]; 
return ({ const Value t40578 = P15_21087; ({ const Value t40579[] = {listed({listed({listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))})})}), ({ const Value t40580 = K3_21086; ({ const Value t40581[] = {({ const Value t40582[] = {K3_21086, Value(double(i32(num(g_21061->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1652, undefined, t40582, uint32_t(3)); }), Value((0.8 * num(l_21078)))}; invoke(t40580, NM(188), SITE(26000), t40581, uint32_t(2)); }); }), Value(1.2)}; invoke(t40578, NM(205), SITE(26001), t40579, uint32_t(3)); }); });
}
// q2 74586
Value f2735(double n3_23545, Value sd_23527, double b_23529) { Globals& G = *now_; 
return ({ const Value t45842[] = {sd_23527, Value((3300.0 + n3_23545)), Value(b_23529)}; call(G.hash_29, undefined, t45842, uint32_t(3)); });
}
// lobby 80443
Value f2843(Value K_24615, Value i_24616, Value X_24617, Value m3_24618) { Globals& G = *now_; 
Value mat5_24620 = ({ const Value t48099[] = {K_24615}; call(G.near6_1913, undefined, t48099, uint32_t(1)); }); Value P14_24621 = ({ const Value t48100[] = {K_24615, ({ const Value t48101 = K_24615; ({ const Value t48102[] = {X_24617, Value(60.0)}; invoke(t48101, NM(260), SITE(30315), t48102, uint32_t(2)); }); }), add(({ const Value t48103 = K_24615; ({ const Value t48104[] = {({ const Value t48105 = get(K_24615, NM(90), SITE(30316)); ({ const Value t48106[] = {add(X_24617, Value(24.0))}; invoke(t48105, NM(338), SITE(30317), t48106, uint32_t(1)); }); }), Value(60.0)}; invoke(t48103, NM(261), SITE(30318), t48104, uint32_t(2)); }); }), Value(1.0)), m3_24618, ({ const Value t48107 = K_24615; ({ const Value t48108[] = {get(K_24615, NM(195), SITE(30319)), Value(0.7)}; invoke(t48107, NM(188), SITE(30320), t48108, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48100, uint32_t(5)); }); const Value t48109 = K_24615; needObject(t48109); Value L2_24622 = get(t48109, NM(190), SITE(30321));
(void)({ const double t48110 = 0.9; set(get(K_24615, NM(99), SITE(30322)), NM(135), Value(t48110), SITE(30323)); t48110; });
double w_24623 = 34.0; Value lit6_24624 = ({ const Value t48111 = L2_24622; ({ const Value t48112[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t48111, NM(171), SITE(30324), t48112, uint32_t(4)); }); });
(void)({ const Value t48113 = P14_24621; ({ const Value t48114[] = {Value(4.0), Value(0.0), Value(w_24623), Value(6.4), ({ const Value t48115[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_24620, undefined, t48115, uint32_t(1)); })}; invoke(t48113, NM(204), SITE(30325), t48114, uint32_t(5)); }); });
(void)({ const Value t48116 = P14_24621; ({ const Value t48117[] = {Value(5.4), Value(0.3), Value((w_24623 - 2.8)), Value(4.8), ({ const Value t48118 = K_24615; ({ const Value t48119[] = {({ const Value t48120 = K_24615; ({ const Value t48121[] = {({ const Value t48122 = L2_24622; ({ const Value t48123[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t48122, NM(229), SITE(30326), t48123, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_24624)))}; invoke(t48120, NM(189), SITE(30327), t48121, uint32_t(3)); }); })}; invoke(t48118, NM(188), SITE(30328), t48119, uint32_t(1)); }); })}; invoke(t48116, NM(204), SITE(30329), t48117, uint32_t(5)); }); });
(void)({ const Value t48124 = P14_24621; ({ const Value t48125[] = {({ const Value t48126 = global(NM(126), SITE(30330)); ({ const Value t48127[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2845, "", 2, {}, 2))}; invoke(t48126, NM(127), SITE(30331), t48127, uint32_t(2)); }); }), ({ const Value t48128[] = {G.CREAM4_2270}; call(mat5_24620, undefined, t48128, uint32_t(1)); }), Value(1.1)}; invoke(t48124, NM(205), SITE(30332), t48125, uint32_t(3)); }); });
(void)({ const Value t48129 = P14_24621; ({ const Value t48130[] = {Value(2.6), Value(6.2), Value((w_24623 + 2.8)), Value(0.8), ({ const Value t48131[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_24620, undefined, t48131, uint32_t(1)); })}; invoke(t48129, NM(204), SITE(30333), t48130, uint32_t(5)); }); });
(void)({ const Value t48132 = P14_24621; ({ const Value t48133[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t48134[] = {({ Value t48135 = G.SHADE_2149; element(t48135, double(i32((num(f2844(1.0, K_24615, i_24616)) * 6.0)) | i32(0.0))); })}; call(mat5_24620, undefined, t48134, uint32_t(1)); })}; invoke(t48132, NM(203), SITE(30334), t48133, uint32_t(2)); }); });
(void)({ const Value t48136 = P14_24621; ({ const Value t48137[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t48138[] = {G.CREAM4_2270}; call(mat5_24620, undefined, t48138, uint32_t(1)); }), Value(2.0)}; invoke(t48136, NM(205), SITE(30335), t48137, uint32_t(3)); }); });
Value t_24625 = ({ Value t48139 = G.RESORTS_2283; element(t48139, Jmod((double(i32(num(i_24616)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_24629 = ({ Value t48141 = G.NEON3_1911; element(t48141, ({ Value t48140 = listed({TX(1922), TX(1924), TX(1840), TX(1923)}); element(t48140, double(i32((num(f2844(2.0, K_24615, i_24616)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t48142[] = {K_24615, P14_24621, t_24625, Value(21.0), Value(7.4), Value(1.5), ({ const Value t48143 = K_24615; ({ const Value t48144[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_24629, ({ const Value t48145[] = {get(L2_24622, NM(179), SITE(30336)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t48145, uint32_t(3)); })}; invoke(t48143, NM(189), SITE(30337), t48144, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_1919, undefined, t48142, uint32_t(8)); });
}
for (Walk t48146(listed({Value(2.0), Value(40.0), Value(43.4)})); t48146.next();) { Value a2_24630 = t48146.now();
(void)({ double t48149 = (9.0 + (4.0 * num(({ const Value t48147[] = {i_24616, Value(double(i32(num(a2_24630)) | i32(0.0)))}; call(G.hash_29, undefined, t48147, uint32_t(2)); })))); double t48150 = double(i32(num(add(Value((num(i_24616) * 3.0)), a2_24630))) & i32(1023.0)); f2761(K_24615, P14_24621, a2_24630, Value(t48149), Value(t48150), ({ const Value t48148[] = {G.LEAF3_2269}; call(mat5_24620, undefined, t48148, uint32_t(1)); }), TX(1906)); });
}
{ double e_24631 = 0.0;
for (; (e_24631 < 5.0); (e_24631 = (e_24631 + 1.0))) {
(void)({ const Value t48152 = P14_24621; ({ const Value t48153[] = {Value((39.6 + (e_24631 * 1.5))), Value(0.5), Value(0.85), ({ const Value t48154[] = {(truthy(double(i32(e_24631) & i32(1.0))) ? listed({Value(92.0), Value(124.0), Value(64.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_24620, undefined, t48154, uint32_t(1)); }), Value(false)}; invoke(t48152, NM(207), SITE(30338), t48153, uint32_t(5)); }); });
} }
for (Walk t48155(listed({listed({Value(7.0), ({ Value t48157 = listed({TX(191), TX(1816), TX(191), TX(1913)}); element(t48157, double(i32((num(f2844(3.0, K_24615, i_24616)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t48158 = listed({TX(1913), TX(191), TX(1816)}); element(t48158, double(i32((num(f2844(4.0, K_24615, i_24616)) * 3.0)) | i32(0.0))); })})})); t48155.next();) { const Value t48156 = listOf(t48155.now()); Value a2_24632 = element(t48156, 0.0); Value k_24633 = element(t48156, 1.0);
(void)({ const Value t48159 = K_24615; ({ const Value t48160[] = {made(SHAPE(415), {k_24633, add(X_24617, a2_24632), Value(1.0), Value(0.0), Value(4.6), ({ Value t48162 = G.COATS4_2158; element(t48162, ({ double t48161 = double(i32(num(add(Value((num(f2844(5.0, K_24615, i_24616)) * 8.0)), a2_24632))) | i32(0.0)); Jmod(t48161, num(lengthOf(G.COATS4_2158, SITE(30339)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_24615, NM(90), SITE(30340)), NM(338), SITE(30341))}; invoke(t48159, NM(1442), SITE(30342), t48160, uint32_t(3)); }); });
}
if (less(get(L2_24622, NM(321), SITE(30343)), Value((-20.0)), 1)) {
{ double e_24634 = 0.0;
for (; (e_24634 < 4.0); (e_24634 = (e_24634 + 1.0))) {
(void)({ const Value t48164 = K_24615; ({ const Value t48165[] = {({ Value t48166 = add(X_24617, Value(15.0)); add(t48166, Value((e_24634 * 4.0))); }), Value(59.0), ({ Obj* t48167 = object(4); copyInto(t48167, ({ const Value t48168 = K_24615; ({ const Value t48169[] = {Value(double(i32(({ double t48170 = (num(i_24616) * 5.0); (t48170 + e_24634); })) & i32(4095.0)))}; invoke(t48168, NM(323), SITE(30344), t48169, uint32_t(1)); }); })); t48167->put(NM(102), (truthy(e_24634) ? ({ 0.0; undefined; }) : TX(1954))); t48167->put(NM(85), Value((truthy(double(i32(e_24634) & i32(1.0))) ? 1.0 : (-1.0)))); t48167->put(NM(10), ((e_24634 == 2.0) ? TX(1955) : ({ 0.0; undefined; }))); Value{t48167}; })}; invoke(t48164, NM(96), SITE(30345), t48165, uint32_t(3)); }); });
} }
}
if (less(get(L2_24622, NM(179), SITE(30346)), Value(0.01), 1)) {
(void)({ const Value t48171[] = {K_24615, ({ const Value t48172 = P14_24621; ({ const Value t48173[] = {Value(21.0)}; invoke(t48172, NM(76), SITE(30347), t48173, uint32_t(1)); }); }), ({ const Value t48174 = P14_24621; ({ const Value t48175[] = {Value(3.0)}; invoke(t48174, NM(198), SITE(30348), t48175, uint32_t(1)); }); }), Value((16.0 * num(get(P14_24621, NM(191), SITE(30349))))), G.WARM16_2268, Value((0.2 * num(lit6_24624)))}; call(G.glow2_1917, undefined, t48171, uint32_t(6)); });
}
return undefined;
}
// cells3 83755
Value f2935(Value z_25317, Value G14_25318, Value f__25319, Value K_25295, Value Q_25296) { Globals& G = *now_; 
const Value t49745 = listOf(({ const Value t49744[] = {K_25295, z_25317, G14_25318}; call(G.span3_2414, undefined, t49744, uint32_t(3)); })); Value x02_25320 = element(t49745, 0.0); Value x12_25321 = element(t49745, 1.0);
{ Box* i_25322 = box(Value(std::floor((num(x02_25320) / num(G14_25318)))));
for (bool t49746 = false;; t49746 = true) { if (t49746) { i_25322 = box(i_25322->v); (i_25322->v = Value((num(i_25322->v) + 1.0)));
 } if (!({ Value t49747 = i_25322->v; less(t49747, Value(std::ceil((num(x12_25321) / num(G14_25318)))), 2); })) break;
(void)({ const Value t49748[] = {i_25322->v, Value(function(w2936, "", 1, {Q_25296, z_25317, Value(reinterpret_cast<uint64_t>(i_25322), 0)}, 2))}; call(f__25319, undefined, t49748, uint32_t(2)); });
} }
return undefined;
}
Value w2935(const Call& c) { (void)c; const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; return Value(f2935(c[0], c[1], c[2], K_25295, Q_25296)); }
// span 84927
Value w3077(const Call& c) { (void)c;   const Value a2_26125 = c.fn->held_()[0]; const Value b_26126 = c.fn->held_()[1];  Value z_26133 = c[0]; Value pad2_26134 = c[1]; 
return listed({Value((num(a2_26125) - num(pad2_26134))), add(b_26126, pad2_26134)});
}
// function 87925
Value w3218(const Call& c) { (void)c;   const double i_27222 = num(c.fn->held_()[0]); const Value K_27218 = c.fn->held_()[1];  Value q2_27237 = c[0]; 
return Value((!equal(q2_27237, Value(f3216((i_27222 - 1.0), K_27218))) && !equal(q2_27237, Value(f3216((i_27222 + 1.0), K_27218)))));
}
// yakatabune 91203
Value f3440(Value K_28972, Value i_28973, Value T4_28974) { Globals& G = *now_; 
{ double e_28975 = 0.0;
for (; (e_28975 < 3.0); (e_28975 = (e_28975 + 1.0))) {
{
const Value t58515 = listOf(({ const Value t58510[] = {({ Value t58514 = ({ Value t58511 = get(K_28972, NM(94), SITE(36330)); add(t58511, Value((150.0 * e_28975))); }); add(t58514, Value((90.0 * num(({ const Value t58512 = T4_28974; ({ const Value t58513[] = {Value(e_28975)}; invoke(t58512, NM(97), SITE(36331), t58513, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_28975))), Value(190.0), Value(12.0)}; call(G.lap_1712, undefined, t58510, uint32_t(4)); })); Value u_28976 = element(t58515, 0.0); Value off3_28977 = element(t58515, 1.0); Value h4_28978 = element(t58515, 2.0); Value z_28979 = add(({ Value t58516 = get(i_28973, NM(74), SITE(36332)); add(t58516, Value((e_28975 * 44.0))); }), off3_28977); Value P14_28980 = ({ const Value t58517[] = {K_28972, ({ const Value t58518 = K_28972; ({ const Value t58519[] = {add(get(i_28973, NM(81), SITE(36333)), u_28976), z_28979}; invoke(t58518, NM(260), SITE(36334), t58519, uint32_t(2)); }); }), ({ const Value t58520 = K_28972; ({ const Value t58521[] = {Value(0.0), z_28979}; invoke(t58520, NM(261), SITE(36335), t58521, uint32_t(2)); }); }), Value(({ Value t58522 = get(K_28972, NM(154), SITE(36336)); (num(t58522) / num(add(z_28979, get(K_28972, NM(249), SITE(36337))))); })), get(T4_28974, NM(195), SITE(36338)), ({ const Value t58523[] = {h4_28978, Value(0.26)}; call(G.broad_1713, undefined, t58523, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58517, uint32_t(6)); }); Value g_28981 = get(get(K_28972, NM(99), SITE(36339)), NM(151), SITE(36340));
if ((({ Value t58526 = ({ const Value t58524 = P14_28980; ({ const Value t58525[] = {Value(0.0)}; invoke(t58524, NM(76), SITE(36341), t58525, uint32_t(1)); }); }); less(t58526, Value((num(get(get(K_28972, NM(204), SITE(36342)), NM(0), SITE(36343))) - 60.0)), 0); }) || ({ Value t58529 = ({ const Value t58527 = P14_28980; ({ const Value t58528[] = {Value(0.0)}; invoke(t58527, NM(76), SITE(36344), t58528, uint32_t(1)); }); }); less(t58529, add(get(K_28972, NM(264), SITE(36345)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t58530 = 0.8; set(get(K_28972, NM(99), SITE(36346)), NM(135), Value(t58530), SITE(36347)); t58530; });
Value q2_28982 = get(T4_28974, NM(197), SITE(36348));
(void)({ const Value t58531 = P14_28980; ({ const Value t58532[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t58533[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_28982, undefined, t58533, uint32_t(1)); })}; invoke(t58531, NM(456), SITE(36349), t58532, uint32_t(2)); }); });
(void)({ const Value t58534 = P14_28980; ({ const Value t58535[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t58536 = K_28972; ({ const Value t58537[] = {({ const Value t58538 = K_28972; ({ const Value t58539[] = {({ const Value t58540 = get(K_28972, NM(190), SITE(36350)); ({ const Value t58541[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t58540, NM(229), SITE(36351), t58541, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t58542[] = {K_28972}; call(G.eve3_2639, undefined, t58542, uint32_t(1)); }))))}; invoke(t58538, NM(189), SITE(36352), t58539, uint32_t(3)); }); })}; invoke(t58536, NM(188), SITE(36353), t58537, uint32_t(1)); }); })}; invoke(t58534, NM(204), SITE(36354), t58535, uint32_t(5)); }); });
(void)({ const Value t58543 = P14_28980; ({ const Value t58544[] = {({ const Value t58545 = global(NM(126), SITE(36355)); ({ const Value t58546[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w3441, "", 2, {}, 2))}; invoke(t58545, NM(127), SITE(36356), t58546, uint32_t(2)); }); }), ({ const Value t58547[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_28982, undefined, t58547, uint32_t(1)); }), Value(1.0)}; invoke(t58543, NM(205), SITE(36357), t58544, uint32_t(3)); }); });
(void)({ const Value t58548 = P14_28980; ({ const Value t58549[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t58550[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_28982, undefined, t58550, uint32_t(1)); })}; invoke(t58548, NM(203), SITE(36358), t58549, uint32_t(2)); }); });
Value l_28983 = Value(array());
{ double k_28986 = 0.0;
for (; (k_28986 < 14.0); (k_28986 = (k_28986 + 1.0))) {
(void)({ const Value t58552 = l_28983; ({ const Value t58553[] = {listed({Value(((-9.6) + (k_28986 * 1.42))), Value(2.55)})}; invoke(t58552, NM(5), SITE(36359), t58553, uint32_t(1)); }); });
} }
if (less(get(P14_28980, NM(191), SITE(36360)), Value(2.4), 1)) {
for (Walk t58554(l_28983); t58554.next();) { const Value t58555 = listOf(t58554.now()); Value x_28987 = element(t58555, 0.0); Value y_28988 = element(t58555, 1.0);
(void)({ const Value t58556 = P14_28980; ({ const Value t58557[] = {x_28987, y_28988, Value(0.3), ({ const Value t58558 = K_28972; ({ const Value t58559[] = {({ const Value t58560 = K_28972; ({ const Value t58561[] = {({ const Value t58562 = get(K_28972, NM(190), SITE(36361)); ({ const Value t58563[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t58562, NM(229), SITE(36362), t58563, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t58564[] = {K_28972}; call(G.eve3_2639, undefined, t58564, uint32_t(1)); })}; invoke(t58560, NM(189), SITE(36363), t58561, uint32_t(3)); }); })}; invoke(t58558, NM(188), SITE(36364), t58559, uint32_t(1)); }); }), Value(false)}; invoke(t58556, NM(207), SITE(36365), t58557, uint32_t(5)); }); });
}
}
(void)({ const Value t58565[] = {K_28972, P14_28980, l_28983, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t58566[] = {K_28972}; call(G.eve3_2639, undefined, t58566, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_1966, undefined, t58565, uint32_t(6)); });
if (less(({ const Value t58567[] = {K_28972}; call(G.eve3_2639, undefined, t58567, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t58568 = get(K_28972, NM(99), SITE(36366)); invoke(t58568, NM(54), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58569 = get(K_28972, NM(99), SITE(36368)); ({ const Value t58570[] = {({ const Value t58571 = P14_28980; ({ const Value t58572[] = {Value(0.0)}; invoke(t58571, NM(76), SITE(36369), t58572, uint32_t(1)); }); }), ({ const Value t58573 = P14_28980; ({ const Value t58574[] = {Value((-0.6))}; invoke(t58573, NM(198), SITE(36370), t58574, uint32_t(1)); }); })}; invoke(t58569, NM(153), SITE(36371), t58570, uint32_t(2)); }); });
(void)({ const Value t58575 = get(K_28972, NM(99), SITE(36372)); ({ const Value t58576[] = {Value(1.0), Value(0.16)}; invoke(t58575, NM(128), SITE(36373), t58576, uint32_t(2)); }); });
(void)({ const Value t58577[] = {K_28972, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_28980, NM(191), SITE(36374))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t58578[] = {K_28972}; call(G.eve3_2639, undefined, t58578, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t58577, uint32_t(6)); });
(void)({ const Value t58579 = get(K_28972, NM(99), SITE(36375)); invoke(t58579, NM(61), SITE(36376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58580 = g_28981; set(get(K_28972, NM(99), SITE(36377)), NM(151), t58580, SITE(36378)); t58580; });
}
} }
return undefined;
}
Value w3440(const Call& c) { (void)c;  return Value(f3440(c[0], c[1], c[2])); }
// shape8 97709
Value f3562(Value notes_29928, Value H5_29929) { Globals& G = *now_; if (missing(H5_29929)) H5_29929 = Value(object()); 
Value l_29930 = Value(array()); Value L2_29931 = ({ const Value t60447 = notes_29928; ({ const Value t60448[] = {Value(function(w3563, "", 1, {H5_29929}, 2))}; invoke(t60447, NM(4), SITE(37295), t60448, uint32_t(1)); }); });
for (Walk t60449(L2_29931); t60449.next();) { Value q2_29937 = t60449.now();
{
(void)({ const Value t60460 = ({ const bool t60459 = !truthy(get(H5_29929, NM(25), SITE(37296))); !t60459 ? Value(t60459) : ({ const Value t60458 = ({ const Value t60452 = ({ const Value t60450[] = {get(q2_29937, NM(99), SITE(37297))}; call(G.green3_2985, undefined, t60450, uint32_t(1)); }); !truthy(t60452) ? t60452 : ({ const Value t60451 = get(q2_29937, NM(40), SITE(37298)); truthy(t60451) ? t60451 : Value(less(lengthOf(get(q2_29937, NM(571), SITE(37299)), SITE(37300)), Value(14.0), 1)); }); }); truthy(t60458) ? t60458 : ({ const Value t60457 = ({ const Value t60454 = ({ const Value t60453[] = {get(q2_29937, NM(99), SITE(37301))}; call(G.leafy__2986, undefined, t60453, uint32_t(1)); }); !truthy(t60454) ? t60454 : Value(less(get(q2_29937, NM(32), SITE(37302)), Value(14.0), 0)); }); !truthy(t60457) ? t60457 : ({ const bool t60456 = less(lengthOf(get(q2_29937, NM(571), SITE(37303)), SITE(37304)), Value(5.0), 1); t60456 ? Value(t60456) : ({ const Value t60455 = get(q2_29937, NM(40), SITE(37305)); !truthy(t60455) ? t60455 : Value(less(get(q2_29937, NM(598), SITE(37306)), Value(1.0), 1)); }); }); }); }); }); set(q2_29937, NM(841), t60460, SITE(37307)); t60460; });
(void)({ const Value t60466 = ({ const Value t60465 = ({ const Value t60463 = ({ const Value t60462 = ({ const Value t60461[] = {get(q2_29937, NM(99), SITE(37308))}; call(G.green3_2985, undefined, t60461, uint32_t(1)); }); !truthy(t60462) ? t60462 : Value(less(get(q2_29937, NM(155), SITE(37309)), Value(1.2), 0)); }); !truthy(t60463) ? t60463 : Value(less(get(q2_29937, NM(598), SITE(37310)), Value(0.6), 0)); }); truthy(t60465) ? t60465 : Value(((((((({ Value t60464 = get(q2_29937, NM(32), SITE(37311)); less(t60464, Value((5.0 * num(get(q2_29937, NM(155), SITE(37312))))), 1); }) && less(get(q2_29937, NM(598), SITE(37313)), Value(0.8), 0)) && less(get(q2_29937, NM(155), SITE(37314)), Value(5.0), 0)) && less(lengthOf(get(q2_29937, NM(571), SITE(37315)), SITE(37316)), Value(9.0), 0)) && less(get(q2_29937, NM(134), SITE(37317)), Value(0.97), 0)) && less(get(q2_29937, NM(599), SITE(37318)), Value(5.0), 0)) && !truthy(get(H5_29929, NM(423), SITE(37319))))); }); set(q2_29937, NM(1634), t60466, SITE(37320)); t60466; });
Value t_29938 = ({ const Value t60467[] = {get(q2_29937, NM(571), SITE(37321)), ({ Value t60468 = get(q2_29937, NM(598), SITE(37322)); add(t60468, Value((num(get(q2_29937, NM(155), SITE(37323))) * 0.93))); })}; call(G.span5_2980, undefined, t60467, uint32_t(2)); }); Value b_29939 = ({ const Value t60469[] = {get(q2_29937, NM(571), SITE(37324)), ({ Value t60470 = get(q2_29937, NM(598), SITE(37325)); add(t60470, Value((num(get(q2_29937, NM(155), SITE(37326))) * 0.07))); })}; call(G.span5_2980, undefined, t60469, uint32_t(2)); });
(void)({ const double t60472 = (truthy(t_29938) ? ({ Value t60471 = element(t_29938, 1.0); (num(t60471) - num(element(t_29938, 0.0))); }) : 0.0); set(q2_29937, NM(38), Value(t60472), SITE(37327)); t60472; });
(void)({ const Value t60474 = (truthy(b_29939) ? Value(({ Value t60473 = element(b_29939, 1.0); (num(t60473) - num(element(b_29939, 0.0))); })) : get(q2_29937, NM(32), SITE(37328))); set(q2_29937, NM(423), t60474, SITE(37329)); t60474; });
(void)({ const double t60476 = (truthy(t_29938) ? ({ Value t60475 = element(t_29938, 0.0); (num(t60475) - num(get(q2_29937, NM(297), SITE(37330)))); }) : (num(get(q2_29937, NM(32), SITE(37331))) / 2.0)); set(q2_29937, NM(168), Value(t60476), SITE(37332)); t60476; });
(void)({ const double t60478 = (truthy(t_29938) ? ({ Value t60477 = get(q2_29937, NM(597), SITE(37333)); (num(t60477) - num(element(t_29938, 1.0))); }) : (num(get(q2_29937, NM(32), SITE(37334))) / 2.0)); set(q2_29937, NM(1635), Value(t60478), SITE(37335)); t60478; });
}
}

Value roofs_29933 = construct(global(NM(369), SITE(37336)), nullptr, uint32_t(0));
if (!truthy(get(H5_29929, NM(1636), SITE(37337)))) {
(void)({ const Value t60479 = L2_29931; ({ const Value t60480[] = {Value(function(w3565, "", 2, {notes_29928, L2_29931, roofs_29933}, 2))}; invoke(t60479, NM(12), SITE(37338), t60480, uint32_t(1)); }); });
}

for (Walk t60481(L2_29931); t60481.next();) { Value q2_29962 = t60481.now();
{
if (truthy(({ const Value t60483 = ({ const Value t60482 = get(q2_29962, NM(1637), SITE(37339)); truthy(t60482) ? t60482 : get(q2_29962, NM(841), SITE(37340)); }); truthy(t60483) ? t60483 : get(q2_29962, NM(1634), SITE(37341)); }))) {
continue;
}
Value roof4_29963 = ({ const Value t60484 = roofs_29933; ({ const Value t60485[] = {q2_29962}; invoke(t60484, NM(147), SITE(37342), t60485, uint32_t(1)); }); }); double mid6_29964 = (num(({ Value t60486 = get(q2_29962, NM(297), SITE(37343)); add(t60486, get(q2_29962, NM(597), SITE(37344))); })) / 2.0); bool foot7_29965 = ({ Value t60488 = get(q2_29962, NM(598), SITE(37345)); less(t60488, ({ const Value t60487 = get(H5_29929, NM(161), SITE(37346)); !t60487.none() ? t60487 : Value(1.35); }), 0); });
if (truthy(get(q2_29962, NM(1638), SITE(37347)))) {
{
Value s2_29969 = ({ const Value t60489[] = {q2_29962, null, TX(2240)}; call(G.make4_2989, undefined, t60489, uint32_t(3)); });
(void)({ const bool t60490 = true; set(s2_29969, NM(542), Value(t60490), SITE(37348)); t60490; });
(void)({ const Value t60491 = l_29930; ({ const Value t60492[] = {s2_29969}; invoke(t60491, NM(5), SITE(37349), t60492, uint32_t(1)); }); });
continue;
}
}
Value on13_29966 = ({ const Value t60493 = l_29930; ({ const Value t60494[] = {Value(function(w3569, "", 1, {q2_29962, Value(mid6_29964)}, 2))}; invoke(t60493, NM(1639), SITE(37350), t60494, uint32_t(1)); }); });
if (truthy(({ const Value t60497 = on13_29966; !truthy(t60497) ? t60497 : Value(!truthy(({ const Value t60496 = ({ const Value t60495 = roof4_29963; !truthy(t60495) ? t60495 : Value(foot7_29965); }); !truthy(t60496) ? t60496 : Value(less(get(q2_29962, NM(32), SITE(37351)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_29962, NM(32), SITE(37352)), Value(0.25), 1) && less(get(q2_29962, NM(32), SITE(37353)), Value(4.0), 0)) && less(get(q2_29962, NM(155), SITE(37354)), Value(0.4), 1)) && less(get(q2_29962, NM(155), SITE(37355)), Value(3.4), 0)) && less(lengthOf(get(q2_29962, NM(571), SITE(37356)), SITE(37357)), Value(7.0), 0)) && ({ Value t60498 = get(q2_29962, NM(32), SITE(37358)); less(t60498, Value((num(get(on13_29966, NM(32), SITE(37359))) * 0.6)), 0); })) && less(({ const Value t60499[] = {get(q2_29962, NM(99), SITE(37360)), get(on13_29966, NM(99), SITE(37361))}; call(G.far4_2984, undefined, t60499, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_29962, NM(134), SITE(37362)), Value(0.8), 1)) && !({ Value t60500 = get(q2_29962, NM(598), SITE(37363)); less(t60500, add(get(on13_29966, NM(598), SITE(37364)), Value(0.35)), 0); }))) {
(void)({ const Value t60501 = get(on13_29966, NM(214), SITE(37365)); ({ const Value t60502[] = {q2_29962}; invoke(t60501, NM(5), SITE(37366), t60502, uint32_t(1)); }); });
}
if (((({ Value t60503 = get(q2_29962, NM(32), SITE(37367)); less(t60503, Value((0.8 * num(get(on13_29966, NM(32), SITE(37368))))), 1); }) && ({ Value t60504 = get(q2_29962, NM(155), SITE(37369)); less(t60504, Value((0.4 * num(get(on13_29966, NM(155), SITE(37370))))), 0); })) && less(get(q2_29962, NM(134), SITE(37371)), Value(0.9), 1))) {
(void)({ const Value t60506 = add(({ const Value t60505 = get(on13_29966, NM(807), SITE(37372)); truthy(t60505) ? t60505 : Value(0.0); }), Value(1.0)); set(on13_29966, NM(807), t60506, SITE(37373)); t60506; });
}
({ const Value t60507 = on13_29966; const Value t60509 = get(t60507, NM(1544), SITE(37374)); const double t60510 = (num(t60509) + 1.0); set(t60507, NM(1544), Value(t60510), SITE(37375)); t60510; });
continue;
}
}
if (((less(get(q2_29962, NM(134), SITE(37376)), Value(0.5), 0) && less(lengthOf(get(q2_29962, NM(571), SITE(37377)), SITE(37378)), Value(4.0), 1)) && less(get(q2_29962, NM(32), SITE(37379)), Value(2.0), 1))) {
{
Value s2_29971 = ({ const Value t60511 = l_29930; ({ const Value t60512[] = {Value(function(w3570, "", 1, {q2_29962}, 2))}; invoke(t60511, NM(1639), SITE(37380), t60512, uint32_t(1)); }); });
if (truthy(({ const Value t60513 = s2_29971; !truthy(t60513) ? t60513 : Value(!truthy(get(s2_29971, NM(1175), SITE(37381)))); }))) {
{
(void)({ const Value t60514 = q2_29962; set(s2_29971, NM(1175), t60514, SITE(37382)); t60514; });
continue;
}
}
}
}
if (foot7_29965) {
{
if (!f3564(q2_29962)) {
{
if ((((less(get(q2_29962, NM(32), SITE(37383)), Value(0.9), 1) && less(get(q2_29962, NM(32), SITE(37384)), Value(2.2), 0)) && less(get(q2_29962, NM(155), SITE(37385)), Value(5.0), 1)) && less(get(q2_29962, NM(134), SITE(37386)), Value(0.5), 1))) {
(void)({ const Value t60515 = l_29930; ({ const Value t60516[] = {({ const Value t60517[] = {q2_29962, null, TX(1634)}; call(G.make4_2989, undefined, t60517, uint32_t(3)); })}; invoke(t60515, NM(5), SITE(37387), t60516, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t60518 = l_29930; ({ const Value t60519[] = {({ const Value t60520[] = {q2_29962, roof4_29963, TX(48)}; call(G.make4_2989, undefined, t60520, uint32_t(3)); })}; invoke(t60518, NM(5), SITE(37388), t60519, uint32_t(1)); }); });
continue;
}
}
Value under9_29967 = ({ const Value t60521 = l_29930; ({ const Value t60522[] = {Value(function(w3571, "", 1, {q2_29962}, 2))}; invoke(t60521, NM(1639), SITE(37389), t60522, uint32_t(1)); }); });
const Value t60523 = listOf(f3568(mid6_29964, l_29930)); Value t_29968 = element(t60523, 0.0);
if (truthy(({ const Value t60526 = ({ const Value t60525 = ({ const Value t60524 = under9_29967; !truthy(t60524) ? t60524 : Value(less(get(q2_29962, NM(32), SITE(37390)), Value(0.35), 1)); }); !truthy(t60525) ? t60525 : Value(less(get(q2_29962, NM(155), SITE(37391)), Value(0.5), 1)); }); !truthy(t60526) ? t60526 : Value(less(get(q2_29962, NM(134), SITE(37392)), Value(0.4), 1)); }))) {
{
if ((({ Value t60527 = get(q2_29962, NM(599), SITE(37393)); less(t60527, Value((num(t_29968) - 0.15)), 0); }) && !truthy(({ const Value t60532 = ({ const Value t60530 = ({ const Value t60529 = ({ const Value t60528 = get(under9_29967, NM(209), SITE(37394)); !truthy(t60528) ? t60528 : Value(less(get(q2_29962, NM(32), SITE(37395)), Value(0.8), 1)); }); !truthy(t60529) ? t60529 : Value(less(get(q2_29962, NM(32), SITE(37396)), Value(7.0), 0)); }); !truthy(t60530) ? t60530 : Value(less(get(q2_29962, NM(155), SITE(37397)), Value(0.7), 1)); }); !truthy(t60532) ? t60532 : Value(({ Value t60531 = get(q2_29962, NM(599), SITE(37398)); less(t60531, add(get(under9_29967, NM(599), SITE(37399)), Value(0.3)), 1); })); })))) {
{
({ const Value t60533 = under9_29967; const Value t60535 = get(t60533, NM(1544), SITE(37400)); const double t60536 = (num(t60535) + 1.0); set(t60533, NM(1544), Value(t60536), SITE(37401)); t60536; });
continue;
}
}
if (((((((((!truthy(get(under9_29967, NM(209), SITE(37402))) && equal(lengthOf(get(q2_29962, NM(571), SITE(37403)), SITE(37404)), Value(4.0))) && equal(lengthOf(get(under9_29967, NM(571), SITE(37405)), SITE(37406)), Value(4.0))) && less(get(q2_29962, NM(134), SITE(37407)), Value(0.97), 1)) && less(get(under9_29967, NM(134), SITE(37408)), Value(0.97), 1)) && less(({ const Value t60537[] = {Value(({ Value t60538 = get(q2_29962, NM(297), SITE(37409)); (num(t60538) - num(get(under9_29967, NM(297), SITE(37410)))); }))}; call(G.abs10_2978, undefined, t60537, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t60539[] = {Value(({ Value t60540 = get(q2_29962, NM(597), SITE(37411)); (num(t60540) - num(get(under9_29967, NM(597), SITE(37412)))); }))}; call(G.abs10_2978, undefined, t60539, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t60541[] = {Value(({ Value t60542 = get(q2_29962, NM(598), SITE(37413)); (num(t60542) - num(get(under9_29967, NM(599), SITE(37414)))); }))}; call(G.abs10_2978, undefined, t60541, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t60543[] = {get(q2_29962, NM(99), SITE(37415)), get(under9_29967, NM(99), SITE(37416))}; call(G.far4_2984, undefined, t60543, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t60544 = under9_29967; needObject(t60544); Value x02_29975 = get(t60544, NM(297), SITE(37417)); Value x12_29976 = get(t60544, NM(597), SITE(37418)); Value y02_29977 = get(t60544, NM(598), SITE(37419));
(void)({ const Value t60545 = listed({listed({x02_29975, y02_29977}), listed({x12_29976, y02_29977}), listed({x12_29976, get(q2_29962, NM(599), SITE(37420))}), listed({x02_29975, get(q2_29962, NM(599), SITE(37421))})}); set(under9_29967, NM(571), t60545, SITE(37422)); t60545; });
(void)({ const Value t60546 = get(q2_29962, NM(599), SITE(37423)); set(under9_29967, NM(599), t60546, SITE(37424)); t60546; });
(void)({ const double t60547 = (num(get(q2_29962, NM(599), SITE(37425))) - num(y02_29977)); set(under9_29967, NM(155), Value(t60547), SITE(37426)); t60547; });
(void)({ const double t60549 = ({ Value t60548 = get(under9_29967, NM(32), SITE(37427)); (num(t60548) * num(get(under9_29967, NM(155), SITE(37428)))); }); set(under9_29967, NM(616), Value(t60549), SITE(37429)); t60549; });
(void)({ const Value t60551 = add(({ const Value t60550 = get(under9_29967, NM(807), SITE(37430)); truthy(t60550) ? t60550 : Value(0.0); }), Value(1.0)); set(under9_29967, NM(807), t60551, SITE(37431)); t60551; });
if (truthy(roof4_29963)) {
(void)({ const Value t60552 = roof4_29963; set(under9_29967, NM(209), t60552, SITE(37432)); t60552; });
}
continue;
}
}
Value s2_29974 = ({ const Value t60553[] = {q2_29962, roof4_29963, TX(2241)}; call(G.make4_2989, undefined, t60553, uint32_t(3)); });
(void)({ const Value t60554 = under9_29967; set(s2_29974, NM(1108), t60554, SITE(37433)); t60554; });
(void)({ const Value t60555 = l_29930; ({ const Value t60556[] = {s2_29974}; invoke(t60555, NM(5), SITE(37434), t60556, uint32_t(1)); }); });
continue;
}
}
if (((((less(get(q2_29962, NM(155), SITE(37435)), Value(2.6), 1) && less(get(q2_29962, NM(32), SITE(37436)), Value(2.4), 1)) && ({ Value t60557 = get(q2_29962, NM(32), SITE(37437)); less(t60557, Value((1.45 * num(get(q2_29962, NM(155), SITE(37438))))), 0); })) && less(get(q2_29962, NM(134), SITE(37439)), Value(0.55), 1)) && !truthy(get(H5_29929, NM(542), SITE(37440))))) {
{
(void)({ const Value t60558 = l_29930; ({ const Value t60559[] = {({ const Value t60560[] = {q2_29962, roof4_29963, TX(1968)}; call(G.make4_2989, undefined, t60560, uint32_t(3)); })}; invoke(t60558, NM(5), SITE(37441), t60559, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t60564 = ((less(get(q2_29962, NM(32), SITE(37442)), Value(1.4), 1) && ({ Value t60561 = get(q2_29962, NM(155), SITE(37443)); less(t60561, Value((truthy(get(H5_29929, NM(542), SITE(37444))) ? 0.3 : 0.8)), 1); })) && ({ Value t60562 = get(q2_29962, NM(134), SITE(37445)); less(t60562, Value((truthy(get(H5_29929, NM(542), SITE(37446))) ? 0.3 : 0.6)), 1); })); !t60564 ? Value(t60564) : ({ const Value t60563 = get(H5_29929, NM(542), SITE(37447)); truthy(t60563) ? t60563 : Value(!truthy(get(q2_29962, NM(40), SITE(37448)))); }); }))) {
{
Value s2_29978 = ({ const Value t60565[] = {q2_29962, null, TX(2240)}; call(G.make4_2989, undefined, t60565, uint32_t(3)); });
(void)({ const bool t60566 = true; set(s2_29978, NM(542), Value(t60566), SITE(37449)); t60566; });
(void)({ const Value t60567 = l_29930; ({ const Value t60568[] = {s2_29978}; invoke(t60567, NM(5), SITE(37450), t60568, uint32_t(1)); }); });
}
}
}
}
if (({ Value t60570 = lengthOf(l_29930, SITE(37451)); less(t60570, ({ const Value t60569 = get(H5_29929, NM(929), SITE(37452)); truthy(t60569) ? t60569 : Value(64.0); }), 1); })) {
{
Value base9_29979 = ({ const Value t60571[] = {({ const Value t60572 = l_29930; ({ const Value t60573[] = {Value(function(w3572, "", 1, {}, 2))}; invoke(t60572, NM(41), SITE(37453), t60573, uint32_t(1)); }); })}; construct(global(NM(428), SITE(37454)), t60571, uint32_t(1)); }); Value k_29980 = ({ const Value t60578 = ({ const Value t60576 = ({ const Value t60574 = l_29930; ({ const Value t60575[] = {Value(function(w3573, "", 1, {base9_29979}, 2))}; invoke(t60574, NM(4), SITE(37455), t60575, uint32_t(1)); }); }); ({ const Value t60577[] = {Value(function(w3574, "", 2, {}, 2))}; invoke(t60576, NM(21), SITE(37456), t60577, uint32_t(1)); }); }); ({ const Value t60579[] = {Value(0.0), Value(({ Value t60581 = lengthOf(l_29930, SITE(37457)); (num(t60581) - num(({ const Value t60580 = get(H5_29929, NM(929), SITE(37458)); truthy(t60580) ? t60580 : Value(64.0); }))); }))}; invoke(t60578, NM(187), SITE(37459), t60579, uint32_t(2)); }); });
Value out7_29981 = ({ const Value t60582[] = {k_29980}; construct(global(NM(428), SITE(37460)), t60582, uint32_t(1)); });
{ Value i_29986 = lengthOf(l_29930, SITE(37461));
for (; truthy(({ const double t60584 = num(i_29986); i_29986 = Value((t60584 - 1.0)); t60584; })); ) {
if (truthy(({ const Value t60585 = out7_29981; ({ const Value t60586[] = {element(l_29930, i_29986)}; invoke(t60585, NM(10), SITE(37462), t60586, uint32_t(1)); }); }))) {
(void)({ const Value t60587 = l_29930; ({ const Value t60588[] = {i_29986, Value(1.0)}; invoke(t60587, NM(284), SITE(37463), t60588, uint32_t(2)); }); });
}
} }
}
}
for (Walk t60589(l_29930); t60589.next();) { Value s2_29987 = t60589.now();
(void)f3575(s2_29987, H5_29929);
}
if (!truthy(get(H5_29929, NM(827), SITE(37464)))) {
{ Value i_29988 = lengthOf(l_29930, SITE(37465));
for (; truthy(({ const double t60591 = num(i_29988); i_29988 = Value((t60591 - 1.0)); t60591; })); ) {
{
Value s2_29989 = element(l_29930, i_29988); Value u_29990 = get(s2_29989, NM(1108), SITE(37466));
if (truthy(({ const Value t60597 = ({ const Value t60596 = ({ const Value t60594 = ({ const Value t60592 = u_29990; !truthy(t60592) ? t60592 : Value(!truthy(get(u_29990, NM(209), SITE(37467)))); }); !truthy(t60594) ? t60594 : Value(({ Value t60593 = get(s2_29989, NM(827), SITE(37468)); less(t60593, get(u_29990, NM(827), SITE(37469)), 1); })); }); !truthy(t60596) ? t60596 : Value(({ Value t60595 = get(s2_29989, NM(32), SITE(37470)); less(t60595, Value((0.82 * num(get(u_29990, NM(32), SITE(37471))))), 1); })); }); !truthy(t60597) ? t60597 : Value(equal(get(u_29990, NM(9), SITE(37472)), TX(2242))); }))) {
(void)({ const Value t60598 = get(s2_29989, NM(827), SITE(37473)); set(u_29990, NM(827), t60598, SITE(37474)); t60598; });
}
}
} }
}
for (Walk t60599(l_29930); t60599.next();) { Value s2_29991 = t60599.now();
if (equal(get(s2_29991, NM(1640), SITE(37475)), TX(2241))) {
(void)f3587(s2_29991);
}
}
(void)f3588(l_29930);
for (Walk t60600(({ const Value t60601 = l_29930; invoke(t60601, NM(187), SITE(37476), nullptr, uint32_t(0)); })); t60600.next();) { Value s2_29992 = t60600.now();
{
Value a2_29993 = f3576(s2_29992);
if (truthy(a2_29993)) {
(void)({ const Value t60602 = l_29930; ({ const Value t60603[] = {a2_29993}; invoke(t60602, NM(5), SITE(37477), t60603, uint32_t(1)); }); });
}
}
}
(void)f3577(l_29930);
Value f3_29935 = made(SHAPE(556), {l_29930, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t60604(l_29930); t60604.next();) { Value s2_29994 = t60604.now();
{
(void)({ const double t60606 = ({ Value t60605 = get(f3_29935, NM(297), SITE(37478)); Jmin(num(t60605), num(get(s2_29994, NM(297), SITE(37479)))); }); set(f3_29935, NM(297), Value(t60606), SITE(37480)); t60606; });
(void)({ const double t60608 = ({ Value t60607 = get(f3_29935, NM(597), SITE(37481)); Jmax(num(t60607), num(get(s2_29994, NM(597), SITE(37482)))); }); set(f3_29935, NM(597), Value(t60608), SITE(37483)); t60608; });
(void)({ const double t60610 = ({ Value t60609 = get(f3_29935, NM(1641), SITE(37484)); Jmin(num(t60609), num(get(s2_29994, NM(169), SITE(37485)))); }); set(f3_29935, NM(1641), Value(t60610), SITE(37486)); t60610; });
(void)({ const double t60613 = ({ Value t60612 = get(f3_29935, NM(1642), SITE(37487)); Jmax(num(t60612), num(({ Value t60611 = get(s2_29994, NM(169), SITE(37488)); add(t60611, get(s2_29994, NM(827), SITE(37489))); }))); }); set(f3_29935, NM(1642), Value(t60613), SITE(37490)); t60613; });
}
}
return f3_29935;
}
// push 97947
Value f3580(Value s2_30036, Value x_30037, double d_30038) { 
(void)({ const Value t60873 = ({ const Value t60871 = get(s2_30036, NM(571), SITE(37833)); ({ const Value t60872[] = {Value(function(w3581, "", 1, {x_30037, Value(d_30038)}, 2))}; invoke(t60871, NM(41), SITE(37834), t60872, uint32_t(1)); }); }); set(s2_30036, NM(571), t60873, SITE(37835)); t60873; });
return undefined;
}
// faces2 98184
Value f3595(Value f3_30090, Value card2_30091, Value put5_30092, Value tone3_30093, Value V3_30094, Value cut3_30095) { Globals& G = *now_; if (missing(V3_30094)) V3_30094 = construct(G.Walls_2999, nullptr, uint32_t(0)); if (missing(cut3_30095)) cut3_30095 = null; 
Value c0_30096 = (truthy(cut3_30095) ? element(cut3_30095, 0.0) : Value((-1000000000.0))); Value c1_30097 = (truthy(cut3_30095) ? element(cut3_30095, 1.0) : Value(1000000000.0));
double W6_30100 = ({ Value t61043 = get(card2_30091, NM(597), SITE(38035)); (num(t61043) - num(get(card2_30091, NM(297), SITE(38036)))); }); double T4_30101 = ({ Value t61044 = get(card2_30091, NM(599), SITE(38037)); (num(t61044) - num(get(card2_30091, NM(598), SITE(38038)))); }); Value U2_30102 = Value(function(w3600, "U2", 2, {card2_30091, Value(W6_30100), Value(T4_30101)}, 2));
for (Walk t61045(get(f3_30090, NM(156), SITE(38039))); t61045.next();) { Value s2_30112 = t61045.now();
{
Box* at11_30118 = box();
Box* ex_30119 = box();
Box* eb_30120 = box();
Box* col_30123 = box();
Box* B8_30124 = box();
Box* D9_30125 = box();
Box* over18_30130 = box();
Value roof4_30113 = Value(function(w3601, "roof4", 2, {c0_30096, c1_30097, s2_30112, Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(col_30123), 0), tone3_30093, Value(reinterpret_cast<uint64_t>(over18_30130), 0), cut3_30095, Value(reinterpret_cast<uint64_t>(ex_30119), 0), Value(reinterpret_cast<uint64_t>(eb_30120), 0), U2_30102, V3_30094, Value(reinterpret_cast<uint64_t>(at11_30118), 0), f3_30090}, 0)); Value hull32_30114 = Value(function(w3611, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), s2_30112, Value(reinterpret_cast<uint64_t>(col_30123), 0), U2_30102, Value(reinterpret_cast<uint64_t>(ex_30119), 0), Value(reinterpret_cast<uint64_t>(eb_30120), 0), V3_30094, Value(reinterpret_cast<uint64_t>(at11_30118), 0)}, 0)); Value ring5_30115 = Value(function(w3617, "ring5", 4, {s2_30112, Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(ex_30119), 0), Value(reinterpret_cast<uint64_t>(eb_30120), 0), V3_30094, Value(reinterpret_cast<uint64_t>(at11_30118), 0)}, 0)); Value round13_30116 = Value(function(w3619, "round13", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), tone3_30093, U2_30102, card2_30091, V3_30094, Value(reinterpret_cast<uint64_t>(at11_30118), 0), Value(W6_30100), Value(T4_30101), Value(reinterpret_cast<uint64_t>(ex_30119), 0), Value(reinterpret_cast<uint64_t>(eb_30120), 0)}, 0));
if ((less(get(s2_30112, NM(297), SITE(38040)), c1_30097, 3) || less(get(s2_30112, NM(597), SITE(38041)), c0_30096, 2))) {
continue;
}
Value P14_30117 = ({ const Value t61046[] = {s2_30112}; call(put5_30092, undefined, t61046, uint32_t(1)); });
if (!truthy(P14_30117)) {
continue;
}
const Value t61047 = P14_30117; needObject(t61047); at11_30118->v = get(t61047, NM(6), SITE(38042)); ex_30119->v = get(t61047, NM(1648), SITE(38043)); eb_30120->v = get(t61047, NM(1649), SITE(38044)); col_30123->v = ({ const Value t61052 = f3632(get(s2_30112, NM(99), SITE(38045)), tone3_30093); truthy(t61052) ? t61052 : (truthy(get(tone3_30093, NM(292), SITE(38052))) ? get(tone3_30093, NM(310), SITE(38046)) : ({ const Value t61048 = tone3_30093; ({ const Value t61049[] = {({ Value t61050 = get(s2_30112, NM(297), SITE(38047)); add(t61050, Value((0.12 * num(get(s2_30112, NM(32), SITE(38048)))))); }), ({ Value t61051 = get(s2_30112, NM(598), SITE(38049)); add(t61051, Value((0.4 * num(get(s2_30112, NM(155), SITE(38050)))))); })}; invoke(t61048, NM(887), SITE(38051), t61049, uint32_t(2)); }); })); }); B8_30124->v = get(s2_30112, NM(169), SITE(38053)); D9_30125->v = get(s2_30112, NM(827), SITE(38054)); Value r_30126 = get(s2_30112, NM(209), SITE(38055)); Value side7_30127 = ({ const Value t61053[] = {s2_30112, col_30123->v, tone3_30093}; call(G.flank3_3000, undefined, t61053, uint32_t(3)); }); Value rc_30128 = (truthy(r_30126) ? ({ const Value t61058 = f3632(get(r_30126, NM(99), SITE(38056)), tone3_30093); truthy(t61058) ? t61058 : ({ const Value t61054 = tone3_30093; ({ const Value t61055[] = {Value((num(({ Value t61056 = get(r_30126, NM(297), SITE(38057)); add(t61056, get(r_30126, NM(597), SITE(38058))); })) / 2.0)), ({ Value t61057 = get(r_30126, NM(598), SITE(38059)); add(t61057, Value((0.3 * num(get(r_30126, NM(155), SITE(38060)))))); })}; invoke(t61054, NM(887), SITE(38061), t61055, uint32_t(2)); }); }); }) : ({ const Value t61068 = ({ Value t61060; t61060 = ({ const Value t61061 = get(s2_30112, NM(1175), SITE(38062)); if (t61061.none()) goto L61059; get(t61061, NM(99), SITE(38063)); }); L61059: t61060; }); truthy(t61068) ? t61068 : (truthy(({ const Value t61067 = ({ const Value t61063 = get(s2_30112, NM(1645), SITE(38065)); !truthy(t61063) ? t61063 : get(tone3_30093, NM(1614), SITE(38066)); }); !truthy(t61067) ? t61067 : Value(({ Value t61066 = ({ const Value t61064[] = {col_30123->v}; call(G.lum_2983, undefined, t61064, uint32_t(1)); }); less(t61066, Value((1.3 * num(({ const Value t61065[] = {get(tone3_30093, NM(1614), SITE(38067))}; call(G.lum_2983, undefined, t61065, uint32_t(1)); })))), 1); })); })) ? get(tone3_30093, NM(1614), SITE(38064)) : ({ const Value t61062[] = {col_30123->v, Value(0.72)}; call(G.dark3_3007, undefined, t61062, uint32_t(2)); })); }));

over18_30130->v = Value(array());

if (truthy(({ const Value t61069 = cut3_30095; !truthy(t61069) ? t61069 : Value(!equal(get(s2_30112, NM(9), SITE(38068)), TX(2242))); }))) {
{
double m3_30315 = (num(({ Value t61070 = get(s2_30112, NM(297), SITE(38069)); add(t61070, get(s2_30112, NM(597), SITE(38070))); })) / 2.0);
if ((less(Value(m3_30315), c0_30096, 0) || less(Value(m3_30315), c1_30097, 3))) {
continue;
}
}
}
if (equal(get(s2_30112, NM(9), SITE(38071)), TX(1711))) {
{
(void)({ const Value t61071[] = {get(s2_30112, NM(571), SITE(38072)), s2_30112, get(s2_30112, NM(215), SITE(38073))}; call(round13_30116, undefined, t61071, uint32_t(3)); });
if (truthy(get(P14_30117, NM(881), SITE(38074)))) {
{
Value g_30316 = ({ const Value t61072[] = {get(s2_30112, NM(571), SITE(38075)), add(get(s2_30112, NM(598), SITE(38076)), Value(0.1))}; call(G.span5_2980, undefined, t61072, uint32_t(2)); });
if (truthy(g_30316)) {
(void)({ const Value t61073[] = {Value(({ Value t61074 = element(g_30316, 1.0); (num(t61074) - num(element(g_30316, 0.0))); })), Value(({ Value t61075 = get(s2_30112, NM(598), SITE(38077)); (num(t61075) - num(get(P14_30117, NM(881), SITE(38078)))); })), get(s2_30112, NM(598), SITE(38079)), (truthy(get(P14_30117, NM(308), SITE(38083))) ? ({ const Value t61076[] = {({ const Value t61077 = get(s2_30112, NM(99), SITE(38080)); truthy(t61077) ? t61077 : get(tone3_30093, NM(858), SITE(38081)); }), Value(0.8)}; call(G.dark3_3007, undefined, t61076, uint32_t(2)); }) : get(tone3_30093, NM(858), SITE(38082)))}; call(ring5_30115, undefined, t61073, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_30112, NM(9), SITE(38084)), TX(2243))) {
(void)call(hull32_30114, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_30112, NM(9), SITE(38085)), TX(2244))) {
{
Value g_30317 = ({ const Value t61078[] = {({ const double t61080 = (({ Value t61079 = get(s2_30112, NM(32), SITE(38086)); (num(t61079) - num(get(s2_30112, NM(38), SITE(38087)))); }) / 2.0); truthy(t61080) ? Value(t61080) : get(s2_30112, NM(32), SITE(38088)); }), Value(0.0), Value((num(D9_30125->v) / 2.0))}; call(G.clamp_25, undefined, t61078, uint32_t(3)); });
(void)({ const Value t61081[] = {({ Obj* t61082 = object(4); copyInto(t61082, s2_30112); t61082->put(NM(168), Value(({ Value t61083 = get(s2_30112, NM(168), SITE(38089)); Jmax(num(t61083), (0.36 * num(get(s2_30112, NM(155), SITE(38090))))); }))); t61082->put(NM(1635), Value(({ Value t61084 = get(s2_30112, NM(1635), SITE(38091)); Jmax(num(t61084), (0.36 * num(get(s2_30112, NM(155), SITE(38092))))); }))); t61082->put(NM(508), g_30317); Value{t61082}; }), null}; call(roof4_30113, undefined, t61081, uint32_t(2)); });
}
} else {
{
Value p0_30318 = f3596(get(s2_30112, NM(571), SITE(38093)), cut3_30095, c0_30096, c1_30097);
if (!truthy(p0_30318)) {
continue;
}
Value p_30319 = ({ const Value t61085[] = {p0_30318}; call(G.ccw_2993, undefined, t61085, uint32_t(1)); });
if (!truthy(get(s2_30112, NM(1645), SITE(38094)))) {
(void)({ Value t61086 = Value(function(w3637, "", 0, {Value(reinterpret_cast<uint64_t>(B8_30124), 0)}, 2)); f3635(p0_30318, t61086, f3630(Value(0.0), 0.0, (-1.0), ex_30119, eb_30120), col_30123->v, U2_30102, over18_30130, f3_30090, s2_30112, V3_30094, at11_30118); });
}
for (Walk t61087(({ const Value t61088[] = {p_30319}; call(G.pieces2_2997, undefined, t61088, uint32_t(1)); })); t61087.next();) { Value e2_30327 = t61087.now();
(void)({ Value t61092 = ({ const Value t61089 = e2_30327; ({ const Value t61090[] = {Value(function(w3638, "", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0)}, 2))}; invoke(t61089, NM(41), SITE(38095), t61090, uint32_t(1)); }); }); double t61093 = G.PLAIN4_3004; Value t61094 = ({ const Value t61091[] = {col_30123->v, Value(0.9)}; call(G.dark3_3007, undefined, t61091, uint32_t(2)); }); f3633(t61092, t61093, t61094, f3630(Value(0.0), 0.0, 1.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
Value e_30320 = get(s2_30112, NM(214), SITE(38096)); bool tall_30321 = ((equal(get(s2_30112, NM(1640), SITE(38097)), TX(1634)) || ((less(get(s2_30112, NM(807), SITE(38098)), Value(2.0), 1) && less(get(s2_30112, NM(32), SITE(38099)), Value(4.0), 1)) && less(D9_30125->v, Value(3.0), 1))) || (((((!truthy(r_30126) && !truthy(get(s2_30112, NM(1175), SITE(38100)))) && ({ Value t61095 = get(s2_30112, NM(38), SITE(38101)); less(t61095, Value((0.8 * num(get(s2_30112, NM(423), SITE(38102))))), 1); })) && (less(lengthOf(e_30320, SITE(38103)), Value(9.0), 1) || (less(get(s2_30112, NM(155), SITE(38104)), Value(14.0), 1) && less(get(s2_30112, NM(1544), SITE(38105)), Value(6.0), 1)))) && less(get(s2_30112, NM(32), SITE(38106)), Value(4.0), 1)) && !truthy(({ const Value t61096 = get(f3_30090, NM(156), SITE(38107)); ({ const Value t61097[] = {Value(function(w3639, "", 1, {s2_30112, Value(reinterpret_cast<uint64_t>(B8_30124), 0)}, 2))}; invoke(t61096, NM(8), SITE(38108), t61097, uint32_t(1)); }); }))));
Box* win3_30322 = box(null); Box* y02_30323 = box(Value(0.0)); Box* dy_30324 = box(Value(3.0)); Box* nc_30325 = box(Value(1.0));
if (((!tall_30321 && less(lengthOf(e_30320, SITE(38109)), Value(1.0), 1)) && less(D9_30125->v, Value(3.0), 1))) {
{
Value w_30330 = ({ const Value t61098[] = {({ const Value t61099 = e_30320; ({ const Value t61100[] = {Value(function(w3640, "", 1, {}, 2))}; invoke(t61099, NM(41), SITE(38110), t61100, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61098, uint32_t(1)); }); Value h4_30331 = ({ const Value t61101[] = {({ const Value t61102 = e_30320; ({ const Value t61103[] = {Value(function(w3641, "", 1, {}, 2))}; invoke(t61102, NM(41), SITE(38111), t61103, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61101, uint32_t(1)); }); Value ys_30332 = ({ const Value t61110 = ({ Arr* t61104 = array(1); spread(t61104, ({ const Value t61105[] = {({ const Value t61108 = ({ const Value t61106 = e_30320; ({ const Value t61107[] = {Value(function(w3642, "", 1, {h4_30331}, 2))}; invoke(t61106, NM(4), SITE(38112), t61107, uint32_t(1)); }); }); ({ const Value t61109[] = {Value(function(w3643, "", 1, {}, 2))}; invoke(t61108, NM(41), SITE(38113), t61109, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38114)), t61105, uint32_t(1)); })); Value{t61104}; }); ({ const Value t61111[] = {Value(function(w3644, "", 2, {}, 2))}; invoke(t61110, NM(21), SITE(38115), t61111, uint32_t(1)); }); }); Value st4_30333 = ({ const Value t61112 = ys_30332; ({ const Value t61113[] = {Value(function(w3645, "", 2, {ys_30332}, 2))}; invoke(t61112, NM(4), SITE(38116), t61113, uint32_t(1)); }); }); Value xs_30334 = ({ const Value t61116 = ({ const Value t61114 = e_30320; ({ const Value t61115[] = {Value(function(w3646, "", 1, {}, 2))}; invoke(t61114, NM(41), SITE(38117), t61115, uint32_t(1)); }); }); ({ const Value t61117[] = {Value(function(w3647, "", 2, {}, 2))}; invoke(t61116, NM(21), SITE(38118), t61117, uint32_t(1)); }); }); Value g_30335 = ({ const Value t61120 = ({ const Value t61118 = xs_30334; ({ const Value t61119[] = {Value(function(w3648, "", 2, {xs_30334}, 2))}; invoke(t61118, NM(41), SITE(38119), t61119, uint32_t(1)); }); }); ({ const Value t61121[] = {Value(function(w3649, "", 1, {w_30330}, 2))}; invoke(t61120, NM(4), SITE(38120), t61121, uint32_t(1)); }); });
(void)(dy_30324->v = ({ const Value t61122[] = {(less(lengthOf(st4_30333, SITE(38123)), Value(1.0), 1) ? ({ const Value t61123[] = {({ const Value t61126 = ({ const Value t61124 = st4_30333; ({ const Value t61125[] = {Value(1.0)}; invoke(t61124, NM(187), SITE(38121), t61125, uint32_t(1)); }); }); ({ const Value t61127[] = {Value(function(w3650, "", 2, {st4_30333}, 2))}; invoke(t61126, NM(41), SITE(38122), t61127, uint32_t(1)); }); })}; call(G.mid22_3006, undefined, t61123, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_30331) * 1.5))), Value(6.0)}; call(G.clamp_25, undefined, t61122, uint32_t(3)); }));
Value dx_30336 = ({ const Value t61128[] = {(truthy(lengthOf(g_30335, SITE(38124))) ? ({ const Value t61129[] = {g_30335}; call(G.mid22_3006, undefined, t61129, uint32_t(1)); }) : Value(3.0)), Value((num(w_30330) * 1.5)), Value(6.0)}; call(G.clamp_25, undefined, t61128, uint32_t(3)); });
(void)(nc_30325->v = Value(Jmax(1.0, Jround(((num(D9_30125->v) - 0.8) / num(dx_30336))))));
(void)(y02_30323->v = Value(({ Value t61130 = element(ys_30332, 0.0); (num(t61130) - (0.3 * num(dy_30324->v))); })));
(void)(win3_30322->v = listed({Value((255.0 * Jmin(0.8, ((num(w_30330) * num(nc_30325->v)) / num(D9_30125->v))))), Value((255.0 * Jmin(0.66, (num(h4_30331) / num(dy_30324->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t61132 = ({ Value t61131 = get(s2_30112, NM(599), SITE(38125)); (num(t61131) - num(y02_30323->v)); }); (t61132 / num(dy_30324->v)); }))))), Value((num(({ const Value t61133[] = {get(s2_30112, NM(86), SITE(38126)), Value(Jround((num(get(s2_30112, NM(32), SITE(38127))) * 9.0)))}; call(G.hash_29, undefined, t61133, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_30326 = Value(function(w3651, "wall4", 3, {side7_30127, Value(tall_30321), Value(reinterpret_cast<uint64_t>(B8_30124), 0), s2_30112, U2_30102, c0_30096, c1_30097, Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(reinterpret_cast<uint64_t>(win3_30322), 0), Value(reinterpret_cast<uint64_t>(nc_30325), 0), Value(reinterpret_cast<uint64_t>(y02_30323), 0), Value(reinterpret_cast<uint64_t>(dy_30324), 0), Value(reinterpret_cast<uint64_t>(ex_30119), 0), Value(reinterpret_cast<uint64_t>(eb_30120), 0), V3_30094, Value(reinterpret_cast<uint64_t>(at11_30118), 0), card2_30091, Value(W6_30100), Value(T4_30101)}, 2));
{ double i_30377 = 0.0;
for (; ({ double t61135 = i_30377; less(Value(t61135), lengthOf(p_30319, SITE(38128)), 0); }); (i_30377 = (i_30377 + 1.0))) {
{
Value a2_30378 = element(p_30319, i_30377); Value b_30379 = element(p_30319, ({ double t61136 = (i_30377 + 1.0); Jmod(t61136, num(lengthOf(p_30319, SITE(38129)))); })); double dx_30380 = ({ Value t61137 = element(b_30379, 0.0); (num(t61137) - num(element(a2_30378, 0.0))); }); double dy__30381 = ({ Value t61138 = element(b_30379, 1.0); (num(t61138) - num(element(a2_30378, 1.0))); }); double g_30382 = Jhypot(dx_30380, dy__30381);
if (truthy(({ const bool t61139 = (g_30382 < 0.03); t61139 ? Value(t61139) : f3599(a2_30378, b_30379, cut3_30095, c0_30096, c1_30097); }))) {
continue;
}
double nx_30383 = (dy__30381 / g_30382); double ny_30384 = ((-dx_30380) / g_30382); Value q2_30385 = listed({listed({element(a2_30378, 0.0), element(a2_30378, 1.0), B8_30124->v}), listed({element(a2_30378, 0.0), element(a2_30378, 1.0), add(B8_30124->v, D9_30125->v)}), listed({element(b_30379, 0.0), element(b_30379, 1.0), add(B8_30124->v, D9_30125->v)}), listed({element(b_30379, 0.0), element(b_30379, 1.0), B8_30124->v})});
if (less(({ const Value t61140[] = {Value(nx_30383)}; call(G.abs10_2978, undefined, t61140, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3651(q2_30385, element(a2_30378, 0.0), Value(Jsign(nx_30383)), side7_30127, tall_30321, B8_30124, s2_30112, U2_30102, c0_30096, c1_30097, D9_30125, win3_30322, nc_30325, y02_30323, dy_30324, ex_30119, eb_30120, V3_30094, at11_30118, card2_30091, W6_30100, T4_30101);
} else {
if ((ny_30384 < 0.0)) {
{
if ((less(({ const Value t61141[] = {Value(nx_30383)}; call(G.abs10_2978, undefined, t61141, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_30112, NM(598), SITE(38130)), Value(1.4), 1) && !truthy(get(s2_30112, NM(1108), SITE(38131)))))) {
(void)({ double t61143 = G.PLAIN4_3004; Value t61144 = ({ const Value t61142[] = {col_30123->v, Value(0.5)}; call(G.dark3_3007, undefined, t61142, uint32_t(2)); }); f3633(q2_30385, t61143, t61144, f3630(Value(nx_30383), ny_30384, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
} else {
if (truthy(({ const Value t61145 = r_30126; !truthy(t61145) ? t61145 : Value((ny_30384 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_30112, NM(1175), SITE(38132)))) {
continue;
} else {
(void)({ double t61148 = ((ny_30384 > 0.97) ? G.PLAIN4_3004 : G.ROOF5_3003); Value t61149 = ({ const Value t61147 = get(tone3_30093, NM(201), SITE(38133)); truthy(t61147) ? t61147 : ((ny_30384 > 0.97) ? (less(get(s2_30112, NM(32), SITE(38135)), Value(2.0), 0) ? ({ const Value t61146[] = {col_30123->v, Value(0.8)}; call(G.dark3_3007, undefined, t61146, uint32_t(2)); }) : get(tone3_30093, NM(605), SITE(38134))) : rc_30128); }); Value t61150 = f3630(Value(nx_30383), ny_30384, 0.0, ex_30119, eb_30120); f3633(q2_30385, t61148, t61149, t61150, Value(function(w3656, "", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0)}, 2)), undefined, V3_30094, at11_30118); });
}
}
}
}
}
} }
if (truthy(get(s2_30112, NM(1175), SITE(38136)))) {
{
Value t_30389 = get(s2_30112, NM(1175), SITE(38137)); double o_30390 = 0.45; double xm_30392 = (num(({ Value t61151 = get(s2_30112, NM(297), SITE(38138)); add(t61151, get(s2_30112, NM(597), SITE(38139))); })) / 2.0); Value top2_30393 = get(t_30389, NM(599), SITE(38140)); Value C3_30394 = ({ const Value t61152 = get(tone3_30093, NM(201), SITE(38141)); truthy(t61152) ? t61152 : rc_30128; });
Value ax2_30395 = Value(xm_30392);
for (Walk t61153(get(t_30389, NM(571), SITE(38142))); t61153.next();) { Value q2_30401 = t61153.now();
if (({ Value t61154 = element(q2_30401, 1.0); less(t61154, Value((num(top2_30393) - 0.02)), 1); })) {
(void)(ax2_30395 = element(q2_30401, 0.0));
}
}
Value ax0_30396 = ax2_30395;
for (Walk t61155(listed({listed({get(t_30389, NM(297), SITE(38143)), Value((-1.0))}), listed({get(t_30389, NM(597), SITE(38144)), Value(1.0)})})); t61155.next();) { const Value t61156 = listOf(t61155.now()); Value xx_30402 = element(t61156, 0.0); Value sx_30403 = element(t61156, 1.0);
{
Box* x_30404 = box(xx_30402); Value ax3_30405 = ax0_30396; Value top3_30406 = get(t_30389, NM(599), SITE(38145)); Box* y_30407 = box(Value(f3657(x_30404->v, true, t_30389)));

if ((less(Value(({ Value t61157 = x_30404->v; Jmax(num(t61157), num(ax3_30405)); })), c0_30096, 2) || less(Value(({ Value t61158 = x_30404->v; Jmin(num(t61158), num(ax3_30405)); })), c1_30097, 3))) {
continue;
}
{
Value v_30413 = ({ const Value t61159[] = {ax3_30405, c0_30096, c1_30097}; call(G.clamp_25, undefined, t61159, uint32_t(3)); }); Value w_30414 = ({ const Value t61160[] = {x_30404->v, c0_30096, c1_30097}; call(G.clamp_25, undefined, t61160, uint32_t(3)); });
(void)(top3_30406 = f3658(v_30413, xx_30402, t_30389, ax0_30396));
(void)(y_30407->v = f3658(w_30414, xx_30402, t_30389, ax0_30396));
(void)(ax3_30405 = v_30413);
(void)(x_30404->v = w_30414);
}
double g_30409 = ({ const double t61164 = ({ double t61163 = ({ Value t61161 = top3_30406; (num(t61161) - num(y_30407->v)); }); Jhypot(t61163, ({ Value t61162 = ax3_30405; (num(t61162) - num(x_30404->v)); })); }); truthy(t61164) ? t61164 : 1.0; }); Value n3_30410 = ({ double t61168 = ((num(sx_30403) * ({ Value t61165 = top3_30406; (num(t61165) - num(y_30407->v)); })) / g_30409); f3630(Value(t61168), (num(({ const Value t61166[] = {Value(({ Value t61167 = ax3_30405; (num(t61167) - num(x_30404->v)); }))}; call(G.abs10_2978, undefined, t61166, uint32_t(1)); })) / g_30409), 0.0, ex_30119, eb_30120); }); double th_30411 = 0.22;
(void)({ Value t61169 = listed({listed({x_30404->v, y_30407->v, Value((num(B8_30124->v) - o_30390))}), listed({x_30404->v, y_30407->v, add(add(B8_30124->v, D9_30125->v), Value(o_30390))}), listed({ax3_30405, top3_30406, add(add(B8_30124->v, D9_30125->v), Value(o_30390))}), listed({ax3_30405, top3_30406, Value((num(B8_30124->v) - o_30390))})}); double t61170 = G.ROOF5_3003; f3633(t61169, t61170, C3_30394, n3_30410, Value(function(w3659, "", 3, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(x_30404), 0), Value(reinterpret_cast<uint64_t>(y_30407), 0)}, 2)), undefined, V3_30094, at11_30118); });
(void)({ Value t61172 = listed({listed({x_30404->v, Value((num(y_30407->v) - th_30411)), Value((num(B8_30124->v) - o_30390))}), listed({x_30404->v, Value((num(y_30407->v) - th_30411)), add(add(B8_30124->v, D9_30125->v), Value(o_30390))}), listed({ax3_30405, Value((num(top3_30406) - th_30411)), add(add(B8_30124->v, D9_30125->v), Value(o_30390))}), listed({ax3_30405, Value((num(top3_30406) - th_30411)), Value((num(B8_30124->v) - o_30390))})}); double t61173 = G.PLAIN4_3004; Value t61174 = ({ const Value t61171[] = {rc_30128, Value(0.5)}; call(G.dark3_3007, undefined, t61171, uint32_t(2)); }); f3633(t61172, t61173, t61174, f3630(Value(0.0), (-1.0), 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
(void)({ Value t61176 = listed({listed({x_30404->v, Value((num(y_30407->v) - th_30411)), Value((num(B8_30124->v) - o_30390))}), listed({x_30404->v, y_30407->v, Value((num(B8_30124->v) - o_30390))}), listed({x_30404->v, y_30407->v, add(add(B8_30124->v, D9_30125->v), Value(o_30390))}), listed({x_30404->v, Value((num(y_30407->v) - th_30411)), add(add(B8_30124->v, D9_30125->v), Value(o_30390))})}); double t61177 = G.PLAIN4_3004; Value t61178 = ({ const Value t61175[] = {rc_30128, Value(0.8)}; call(G.dark3_3007, undefined, t61175, uint32_t(2)); }); f3633(t61176, t61177, t61178, f3630(sx_30403, 0.0, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
{
Value q2_30418 = f3596(get(t_30389, NM(571), SITE(38146)), cut3_30095, c0_30096, c1_30097);
if (truthy(q2_30418)) {
(void)({ Value t61179 = Value(function(w3660, "", 0, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(o_30390)}, 2)); f3635(q2_30418, t61179, f3630(Value(0.0), 0.0, (-1.0), ex_30119, eb_30120), rc_30128, U2_30102, over18_30130, f3_30090, s2_30112, V3_30094, at11_30118); });
}
}
if ((less(get(t_30389, NM(297), SITE(38147)), c0_30096, 1) && less(get(t_30389, NM(597), SITE(38148)), c1_30097, 0))) {
(void)({ Value t61183 = ({ const Value t61181 = ({ const Value t61180[] = {listed({listed({get(t_30389, NM(297), SITE(38149)), Value(f3657(get(t_30389, NM(297), SITE(38150)), true, t_30389))}), listed({ax2_30395, top2_30393}), listed({get(t_30389, NM(597), SITE(38151)), Value(f3657(get(t_30389, NM(597), SITE(38152)), true, t_30389))}), listed({ax2_30395, Value((num(top2_30393) - 0.3))})})}; call(G.ccw_2993, undefined, t61180, uint32_t(1)); }); ({ const Value t61182[] = {Value(function(w3661, "", 1, {Value(reinterpret_cast<uint64_t>(B8_30124), 0), Value(reinterpret_cast<uint64_t>(D9_30125), 0), Value(o_30390)}, 2))}; invoke(t61181, NM(41), SITE(38153), t61182, uint32_t(1)); }); }); double t61184 = G.PLAIN4_3004; f3633(t61183, t61184, rc_30128, f3630(Value(0.0), 0.0, 1.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
}
if (truthy(r_30126)) {
(void)({ const Value t61185[] = {r_30126, wall4_30326}; call(roof4_30113, undefined, t61185, uint32_t(2)); });
}
if (less(get(P14_30117, NM(881), SITE(38154)), Value(0.05), 1)) {
{
Value y12_30420 = add(get(s2_30112, NM(598), SITE(38155)), Value(0.02)); double y_30421 = (num(y12_30420) - num(get(P14_30117, NM(881), SITE(38156)))); Value c2_30422 = (truthy(get(P14_30117, NM(308), SITE(38160))) ? ({ const Value t61186[] = {({ const Value t61187 = get(s2_30112, NM(99), SITE(38157)); truthy(t61187) ? t61187 : get(tone3_30093, NM(858), SITE(38158)); }), Value(0.8)}; call(G.dark3_3007, undefined, t61186, uint32_t(2)); }) : get(tone3_30093, NM(858), SITE(38159))); Value g_30423 = ({ const Value t61190 = ({ const Value t61189 = ({ const Value t61188[] = {get(s2_30112, NM(571), SITE(38161)), add(get(s2_30112, NM(598), SITE(38162)), Value(0.15))}; call(G.span5_2980, undefined, t61188, uint32_t(2)); }); truthy(t61189) ? t61189 : listed({get(s2_30112, NM(297), SITE(38163)), get(s2_30112, NM(597), SITE(38164))}); }); ({ const Value t61191[] = {Value(function(w3662, "", 1, {c0_30096, c1_30097}, 2))}; invoke(t61190, NM(41), SITE(38165), t61191, uint32_t(1)); }); });
(void)({ Value t61192 = listed({listed({element(g_30423, 0.0), Value(y_30421), B8_30124->v}), listed({element(g_30423, 1.0), Value(y_30421), B8_30124->v}), listed({element(g_30423, 1.0), y12_30420, B8_30124->v}), listed({element(g_30423, 0.0), y12_30420, B8_30124->v})}); double t61193 = G.PLAIN4_3004; f3633(t61192, t61193, c2_30422, f3630(Value(0.0), 0.0, (-1.0), ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
for (Walk t61194(listed({listed({element(g_30423, 0.0), Value((-1.0))}), listed({element(g_30423, 1.0), Value(1.0)})})); t61194.next();) { const Value t61195 = listOf(t61194.now()); Value x_30425 = element(t61195, 0.0); Value sx_30426 = element(t61195, 1.0);
if ((less(x_30425, c0_30096, 1) && less(x_30425, c1_30097, 0))) {
(void)({ Value t61196 = listed({listed({x_30425, Value(y_30421), B8_30124->v}), listed({x_30425, Value(y_30421), add(B8_30124->v, D9_30125->v)}), listed({x_30425, y12_30420, add(B8_30124->v, D9_30125->v)}), listed({x_30425, y12_30420, B8_30124->v})}); double t61197 = G.PLAIN4_3004; f3633(t61196, t61197, c2_30422, f3630(sx_30426, 0.0, 0.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
(void)({ Value t61198 = listed({listed({element(g_30423, 0.0), Value(y_30421), add(B8_30124->v, D9_30125->v)}), listed({element(g_30423, 1.0), Value(y_30421), add(B8_30124->v, D9_30125->v)}), listed({element(g_30423, 1.0), y12_30420, add(B8_30124->v, D9_30125->v)}), listed({element(g_30423, 0.0), y12_30420, add(B8_30124->v, D9_30125->v)})}); double t61199 = G.PLAIN4_3004; f3633(t61198, t61199, c2_30422, f3630(Value(0.0), 0.0, 1.0, ex_30119, eb_30120), undefined, undefined, V3_30094, at11_30118); });
}
}
}
}
}
}
if (truthy(({ const Value t61200 = r_30126; !truthy(t61200) ? t61200 : Value(equal(get(r_30126, NM(9), SITE(38166)), TX(1711))); }))) {
{
(void)({ const double t61201 = 0.0; set(over18_30130->v, NM(7), Value(t61201), SITE(38167)); t61201; });
(void)({ const Value t61202[] = {get(r_30126, NM(571), SITE(38168)), r_30126, Value(false)}; call(round13_30116, undefined, t61202, uint32_t(3)); });
}
}
}
}
return V3_30094;
}
// function 98330
Value w3637(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B8_30124->v;
}
// function 98389
Value w3659(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_30404 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_30407 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_30415 = c[0]; Value h4_30416 = c[1]; Value b_30417 = c[2]; 
return listed({Value((num(b_30417) - num(B8_30124->v))), Value(({ double t61468 = (num(a2_30415) - num(x_30404->v)); Jhypot(t61468, (num(h4_30416) - num(y_30407->v))); }))});
}
// of2 98678
Value f3697(Value s2_30615) { 
Value u_30616 = s2_30615;
while (truthy(get(u_30616, NM(1108), SITE(38661)))) {
(void)(u_30616 = get(u_30616, NM(1108), SITE(38662)));
}
return get(u_30616, NM(1654), SITE(38663));
}
// at11 99108
double f3753(Value p2_30984, Value X_30974, double W6_30976) { Globals& G = *now_; 
double e_30985 = (1.0 / 1.24); double v_30986 = (less(p2_30984, Value(0.0), 2) ? (e_30985 * (1.0 - std::sqrt(num(({ const Value t62295[] = {Value(((-num(p2_30984)) / 12.0))}; call(G.clamp9_3029, undefined, t62295, uint32_t(1)); }))))) : (e_30985 + ((1.0 - e_30985) * num(({ const Value t62296[] = {Value(std::sqrt((num(p2_30984) / 1.2)))}; call(G.clamp9_3029, undefined, t62296, uint32_t(1)); })))));
return ((num(X_30974) - W6_30976) + (v_30986 * W6_30976));
}
// at11 99641
Value f3781(Value X_31129, Value o_31130, Value h4_31131, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
Value p_31132 = f3780(X_31129, cache2_31091, sc_31084, S03_31088, out7_31086);
return listed({({ Value t62711 = get(p_31132, NM(0), SITE(39177)); add(t62711, Value((num(get(p_31132, NM(99), SITE(39178))) * num(o_31130)))); }), add(Value(({ Value t62712 = get(p_31132, NM(176), SITE(39179)); (num(t62712) - num(get(out7_31086, NM(33), SITE(39180)))); })), h4_31131), ({ Value t62713 = get(p_31132, NM(74), SITE(39181)); add(t62713, Value((num(get(p_31132, NM(86), SITE(39182))) * num(o_31130)))); })});
}
// function 101947
Value w3856(const Call& c) { (void)c;   const Value p_31646 = c.fn->held_()[0];  Value v_31653 = c[0]; Value e_31654 = c[1]; 
return Value((num(element(p_31646, e_31654)) - num(v_31653)));
}
// X_ 102375
Value f3944(Value y_32092, Value z_32093, Value W6_31971, Value E2_31755, Value len_31766) { Globals& G = *now_; 
return f3923(({ Value t64381 = f3920(y_32092, E2_31755); (num(t64381) * num(({ const Value t64380[] = {get(E2_31755, NM(418), SITE(40139)), Value((num(z_32093) / num(len_31766)))}; call(G.line4_3155, undefined, t64380, uint32_t(2)); }))); }), y_32092, z_32093, E2_31755);
}
Value w3944(const Call& c) { (void)c; const Value W6_31971 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2]; return Value(f3944(c[0], c[1], W6_31971, E2_31755, len_31766)); }
// function 102614
Value w3995(const Call& c) { (void)c;   const Value a2_32388 = c.fn->held_()[0];  Value v_32394 = c[0]; Value i_32395 = c[1]; 
return Value((num(v_32394) - num(element(a2_32388, i_32395))));
}
// function 102624
Value w4001(const Call& c) { (void)c;   const Value rod2_32000 = c.fn->held_()[0];   
return rod2_32000;
}
// function 102675
Value w4017(const Call& c) { (void)c;   const double z_32499 = num(c.fn->held_()[0]);  Value q2_32500 = c[0]; 
return made(SHAPE(592), {get(q2_32500, NM(9), SITE(40220)), Value((num(({ Value t64588 = element(get(q2_32500, NM(204), SITE(40221)), 0.0); add(t64588, element(get(q2_32500, NM(204), SITE(40222)), 2.0)); })) / 200.0)), Value((num(({ Value t64589 = element(get(q2_32500, NM(204), SITE(40223)), 1.0); add(t64589, element(get(q2_32500, NM(204), SITE(40224)), 3.0)); })) / 200.0)), Value((({ double t64592 = ({ Value t64590 = element(get(q2_32500, NM(204), SITE(40225)), 2.0); (num(t64590) - num(element(get(q2_32500, NM(204), SITE(40226)), 0.0))); }); Jmax(t64592, ({ Value t64591 = element(get(q2_32500, NM(204), SITE(40227)), 3.0); (num(t64591) - num(element(get(q2_32500, NM(204), SITE(40228)), 1.0))); })); }) / 200.0)), Value(z_32499)});
}
// function 102676
Value w4018(const Call& c) { (void)c;     Value v_32501 = c[0]; 
return Value((num(v_32501) / 255.0));
}
// lug 106318
Value f4080(Value P14_32774, double x_32775, double r_32776, double w_32777, Value small9_32778) { Globals& G = *now_; 
Value d_32779 = ({ const Value t65529[] = {Value((x_32775 - (w_32777 / 2.0))), Value(0.0), Value((x_32775 + (w_32777 / 2.0))), Value((2.0 * r_32776)), Value((w_32777 * 0.22))}; call(G.bx_3162, undefined, t65529, uint32_t(5)); });
(void)({ const Value t65530 = P14_32774; ({ const Value t65531[] = {d_32779, TX(2338)}; invoke(t65530, NM(169), SITE(40632), t65531, uint32_t(2)); }); });
double n3_32780 = (truthy(small9_32778) ? 9.0 : 11.0);
{ double i_32781 = 0.0;
for (; (i_32781 < n3_32780); (i_32781 = (i_32781 + 1.0))) {
{
Value y_32782 = ({ const Value t65533[] = {Value(4.0), Value(((2.0 * r_32776) - 8.0)), Value((i_32781 / (n3_32780 - 1.0)))}; call(G.I_3160, undefined, t65533, uint32_t(3)); }); double k_32783 = (std::cos((((num(y_32782) / r_32776) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t65534 = P14_32774; ({ const Value t65535[] = {glue({TX(2295), Value(((x_32775 - (w_32777 / 2.0)) + 1.0)), TX(25), ({ const Value t65536[] = {Value((num(y_32782) - (k_32783 * 0.2)))}; call(G.N4_3159, undefined, t65536, uint32_t(1)); }), TX(2296), Value((x_32775 - 1.0)), TX(25), ({ const Value t65537[] = {add(y_32782, Value(k_32783))}; call(G.N4_3159, undefined, t65537, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65534, NM(1709), SITE(40633), t65535, uint32_t(4)); }); });
(void)({ const Value t65538 = P14_32774; ({ const Value t65539[] = {glue({TX(2295), Value(((x_32775 + (w_32777 / 2.0)) - 1.0)), TX(25), ({ const Value t65540[] = {Value(((num(y_32782) - (k_32783 * 0.2)) + 3.0))}; call(G.N4_3159, undefined, t65540, uint32_t(1)); }), TX(2296), Value((x_32775 + 1.0)), TX(25), ({ const Value t65541[] = {add(add(y_32782, Value(k_32783)), Value(3.0))}; call(G.N4_3159, undefined, t65541, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t65538, NM(1709), SITE(40634), t65539, uint32_t(4)); }); });
}
} }
(void)({ const Value t65542 = P14_32774; ({ const Value t65543[] = {d_32779, Value(0.0), Value((2.0 * r_32776)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65542, NM(1710), SITE(40635), t65543, uint32_t(4)); }); });
return undefined;
}
// function 125911
Value w4137(const Call& c) { (void)c;   const Value P14_33062 = c.fn->held_()[0]; const double e_33123 = num(c.fn->held_()[1]);  const Value t66238 = listOf(c[0]); Value z_33124 = element(t66238, 0.0); Value w_33125 = element(t66238, 1.0); Value h4_33126 = element(t66238, 2.0); 
return ({ const Value t66239[] = {Value((e_33123 * num(w_33125))), Value((num(h4_33126) - 0.012)), z_33124}; call(P14_33062, undefined, t66239, uint32_t(3)); });
}
// function 135925
Value w4235(const Call& c) { (void)c;   const Value x_33758 = c.fn->held_()[0];  Value l2_33774 = c[0]; 
return get(({ const Value t67693 = x_33758; ({ const Value t67694[] = {l2_33774}; invoke(t67693, NM(50), SITE(41838), t67694, uint32_t(1)); }); }), NM(51), SITE(41839));
}
// function 139323
Value w4344(const Call& c) { (void)c;   const Value c2_34195 = c.fn->held_()[0];  Value x_34197 = c[0]; 
return Value(!truthy(({ const Value t68645 = get(get(c2_34195, NM(422), SITE(42842)), NM(825), SITE(42843)); ({ const Value t68646[] = {get(x_34197, NM(1), SITE(42844))}; invoke(t68645, NM(241), SITE(42845), t68646, uint32_t(1)); }); })));
}
// nextRound 141503
Value f4490(Value s2_34665) { Globals& G = *now_; 
Value e_34666 = get(s2_34665, NM(1899), SITE(44277));
if (truthy(({ const Value t70260 = ({ const Value t70259 = get(e_34666, NM(40), SITE(44278)); !truthy(t70259) ? t70259 : Value(!equal(get(e_34666, NM(9), SITE(44279)), TX(3020))); }); !truthy(t70260) ? t70260 : Value(!equal(get(e_34666, NM(9), SITE(44280)), TX(2934))); }))) {
{
(void)({ const Value t70261 = f4495(s2_34665, e_34666, (truthy(get(e_34666, NM(1977), SITE(44282))) ? get(e_34666, NM(1967), SITE(44281)) : TX(2701))); set(e_34666, NM(1969), t70261, SITE(44283)); t70261; });
if (truthy(get(e_34666, NM(1977), SITE(44284)))) {
{
Value k2_34668 = ({ const Value t70267 = ({ const Value t70265 = ({ const Value t70262[] = {s2_34665, ({ const Value t70263 = get(e_34666, NM(1969), SITE(44285)); ({ const Value t70264[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t70263, NM(41), SITE(44286), t70264, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t70262, uint32_t(2)); }); ({ const Value t70266[] = {Value(function(w4492, "", 2, {e_34666}, 2))}; invoke(t70265, NM(21), SITE(44287), t70266, uint32_t(1)); }); }); ({ const Value t70268[] = {Value(function(w4493, "", 1, {e_34666}, 2))}; invoke(t70267, NM(4), SITE(44288), t70268, uint32_t(1)); }); }); Value at11_34669 = ({ const Value t70271 = ({ const Value t70269 = k2_34668; ({ const Value t70270[] = {Value(function(w4494, "", 1, {e_34666}, 2))}; invoke(t70269, NM(326), SITE(44289), t70270, uint32_t(1)); }); }); !t70271.none() ? t70271 : element(k2_34668, 0.0); });
(void)({ const Value t70272 = TX(2701); put(get(e_34666, NM(1969), SITE(44290)), at11_34669, t70272); t70272; });
(void)({ const bool t70273 = false; set(e_34666, NM(1977), Value(t70273), SITE(44291)); t70273; });
}
}
}
}
({ const Value t70274 = e_34666; const Value t70276 = get(t70274, NM(40), SITE(44292)); const double t70277 = (num(t70276) + 1.0); set(t70274, NM(40), Value(t70277), SITE(44293)); t70277; });
Value k_34667 = ({ const Value t70278 = get(e_34666, NM(1969), SITE(44294)); ({ const Value t70279[] = {TX(2701)}; invoke(t70278, NM(328), SITE(44295), t70279, uint32_t(1)); }); });
if (!equal(get(e_34666, NM(9), SITE(44296)), TX(3020))) {
(void)({ const Value t70282 = ({ const Value t70281 = ({ Value t70280 = get(e_34666, NM(1969), SITE(44297)); element(t70280, double(i32(num(k_34667)) ^ i32(1.0))); }); !t70281.none() ? t70281 : null; }); set(e_34666, NM(1967), t70282, SITE(44298)); t70282; });
}
(void)({ const Value t70283 = TX(3061); set(e_34666, NM(1681), t70283, SITE(44299)); t70283; });
(void)({ const Value t70284 = TX(26); set(e_34666, NM(988), t70284, SITE(44300)); t70284; });
(void)({ const Value t70285 = null; set(e_34666, NM(1791), t70285, SITE(44301)); t70285; });
(void)({ const Value t70289 = ({ const Value t70288 = ({ const Value t70287 = ({ const Value t70286 = null; set(e_34666, NM(1915), t70286, SITE(44302)); t70286; }); set(e_34666, NM(1978), t70287, SITE(44303)); t70287; }); set(e_34666, NM(1979), t70288, SITE(44304)); t70288; }); set(e_34666, NM(1980), t70289, SITE(44305)); t70289; });
(void)({ const Value t70290 = (truthy(get(e_34666, NM(1967), SITE(44306))) ? f4496(s2_34665, e_34666, undefined) : null); set(e_34666, NM(1968), t70290, SITE(44307)); t70290; });
return undefined;
}
// sky2 142847
Value f4597(Value a2_35023, Value b_35024, Value p2_35014, double x02_35008, double y02_35009, double W6_35006, double H5_35007) { 
return ({ const Value t71826 = p2_35014; ({ const Value t71827[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(H5_35007), ({ const Value t71828 = p2_35014; ({ const Value t71829[] = {Value(0.0), Value(y02_35009), Value(0.0), Value((y02_35009 + H5_35007)), listed({Value(0.0), b_35024}), listed({Value(1.0), a2_35023})}; invoke(t71828, NM(192), SITE(45869), t71829, uint32_t(6)); }); }), Value(0.0)}; invoke(t71826, NM(97), SITE(45870), t71827, uint32_t(6)); }); });
}
// function 143196
Value w4625(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35198 = c[0]; 
return f4660(p2_35198);
}
// function 143257
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35233 = c[0]; 
return ({ const Value t72207[] = {p3_35233}; call(G.can4_3745, undefined, t72207, uint32_t(1)); });
}
// function 144134
Value w4708(const Call& c) { (void)c;   const Value X_35451 = c.fn->held_()[0]; const Value G14_35450 = c.fn->held_()[1]; const Value mx_35453 = c.fn->held_()[2]; const bool clu_35452 = truthy(c.fn->held_()[3]); const Value t_35454 = c.fn->held_()[4];  Value p_35457 = c[0]; 
(void)({ const Value t72660 = p_35457; ({ const Value t72661[] = {X_35451, Value(0.0), Value(function(w4709, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72660, NM(404), SITE(46404), t72661, uint32_t(6)); }); });
(void)({ const Value t72662 = p_35457; ({ const Value t72663[] = {X_35451, Value(0.195), Value(function(w4710, "", 1, {G14_35450}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t72662, NM(404), SITE(46405), t72663, uint32_t(6)); }); });
(void)({ const Value t72664 = p_35457; ({ const Value t72665[] = {Value((num(mx_35453) - 0.44)), Value(0.76), Value(function(w4711, "", 1, {Value(clu_35452), t_35454}, 2)), Value((clu_35452 ? 0.0 : (0.1 * std::sin((num(t_35454) * 2.0))))), Value(1.4)}; invoke(t72664, NM(404), SITE(46406), t72665, uint32_t(5)); }); });
return undefined;
}
// function 146286
Value w4893(const Call& c) { Globals& G = *now_; (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36082 = c[0]; 
return ({ const Value t74505[] = {p3_36082, Value(L2_36080)}; call(G.spanner_3742, undefined, t74505, uint32_t(2)); });
}
// function 146848
Value w4936(const Call& c) { (void)c;     Value p2_36187 = c[0]; 
return f4139(p2_36187, Value(15.0), made(SHAPE(605), {Value(0.0), TX(4070)}));
}
// view 147654
Value w5024(const Call& c) { (void)c;   const Value P14_36447 = c.fn->held_()[0];  Value t_36455 = c[0]; 
return listed({add(get(P14_36447, NM(99), SITE(47850)), Value(0.3)), Value(1.15), Value(1.3)});
}
// at 147703
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36518 = c.fn->held_()[0]; const bool v_36516 = truthy(c.fn->held_()[1]); const Value d_36513 = c.fn->held_()[2]; const Value G14_36515 = c.fn->held_()[3]; const Value z_36519 = c.fn->held_()[4]; const Value X_36517 = c.fn->held_()[5];  Value t_36520 = c[0]; 
Value k_36521 = ({ const Value t75465 = r_36518; ({ const Value t75466[] = {t_36520}; invoke(t75465, NM(6), SITE(47926), t75466, uint32_t(1)); }); });
if (v_36516) {
(void)({ const double t75467 = 1.0; set(k_36521, NM(631), Value(t75467), SITE(47927)); t75467; });
}
return ({ Obj* t75468 = object(2); copyInto(t75468, ({ const Value t75469[] = {d_36513, G14_36515, t_36520}; call(G.dead_4592, undefined, t75469, uint32_t(3)); })); t75468->put(NM(2050), listed({({ const Value t75470 = z_36519; ({ const Value t75471[] = {t_36520}; invoke(t75470, NM(6), SITE(47928), t75471, uint32_t(1)); }); }), k_36521, made(SHAPE(831), {TX(2701), Value((num(X_36517) - 0.05)), Value(1.0), TX(922), t_36520})})); Value{t75468}; });
}
// scene3 148008
Value f5124(Value x_36791, Value V3_36792, Value X_36793, Value w_36794, Value h4_36795, Value t_36796, Value look8_36797, Value G14_36779, double high4_36787, double wx_36786, Value host4_36789) { Globals& G = *now_; 
return ({ const Value t75953[] = {x_36791, V3_36792, X_36793, w_36794, h4_36795, made(SHAPE(867), {G14_36779, Value(high4_36787), Value(wx_36786), host4_36789, t_36796, look8_36797})}; call(G.room5_6092, undefined, t75953, uint32_t(6)); });
}
Value w5124(const Call& c) { (void)c; const Value G14_36779 = c.fn->held_()[0]; const double high4_36787 = num(c.fn->held_()[1]); const double wx_36786 = num(c.fn->held_()[2]); const Value host4_36789 = c.fn->held_()[3]; return Value(f5124(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G14_36779, high4_36787, wx_36786, host4_36789)); }
// at 148289
Value w5180(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_37023 = truthy(c.fn->held_()[0]); const double y02_37025 = num(c.fn->held_()[1]); const double y12_37026 = num(c.fn->held_()[2]); const Value what_37018 = c.fn->held_()[3]; const Value c2_37017 = c.fn->held_()[4]; const Value mx_37027 = c.fn->held_()[5]; const double dir_37028 = num(c.fn->held_()[6]); const double F6_37022 = num(c.fn->held_()[7]); const Value X_37024 = c.fn->held_()[8]; const double up6_37021 = num(c.fn->held_()[9]); const bool lift6_37020 = truthy(c.fn->held_()[10]); const Value G14_37019 = c.fn->held_()[11];  Value t_37030 = c[0]; 
double down5_37031 = ({ Value t76410 = ({ const Value t76406[] = {t_37030, Value(0.8), Value(1.9)}; call(G.S21_4622, undefined, t76406, uint32_t(3)); }); (num(t76410) * (1.0 - (engine3_37023 ? 0.0 : ({ double t76409 = (0.5 * num(({ const Value t76407[] = {t_37030, Value(3.34), Value(3.66)}; call(G.S21_4622, undefined, t76407, uint32_t(3)); }))); (t76409 + (0.5 * num(({ const Value t76408[] = {t_37030, Value(3.78), Value(4.12)}; call(G.S21_4622, undefined, t76408, uint32_t(3)); })))); })))); }); Value y_37032 = ({ const Value t76411[] = {Value(y02_37025), Value(y12_37026), Value(down5_37031)}; call(G.mix26_4618, undefined, t76411, uint32_t(3)); }); Value show3_37033 = ({ const bool t76413 = equal(what_37018, TX(2548)); !t76413 ? Value(t76413) : ({ const Value t76412[] = {t_37030, Value(1.95), Value(3.25)}; call(G.on8_4623, undefined, t76412, uint32_t(3)); }); }); bool fresh4_37034 = less(t_37030, Value(2.6), 1); Value m3_37035 = ({ Value t76414 = get(c2_37017, NM(877), SITE(48535)); Value t76415 = listed({listed({Value(0.0), mx_37027, TX(1402), made(SHAPE(92), {TX(3642)})}), listed({Value(0.85), mx_37027, TX(3792)}), listed({Value((equal(what_37018, TX(2548)) ? 1.95 : 2.2)), mx_37027, TX(48), made(SHAPE(92), {TX(762)})}), listed({Value(3.3), mx_37027, TX(3792)}), listed({Value(4.2), mx_37027, (engine3_37023 ? TX(743) : TX(1402)), (engine3_37023 ? Value(object()) : made(SHAPE(92), {TX(3642)}))})}); f4697(t_37030, t76414, t76415, made(SHAPE(877), {Value(dir_37028), Value(F6_37022)})); });
if ((engine3_37023 && less(t_37030, Value(4.2), 1))) {
} else {
if ((less(t_37030, Value(0.85), 0) || less(t_37030, Value(4.2), 1))) {
{
double e_37036 = (Jmin((y02_37025 + 0.06), (F6_37022 + 1.9)) + (0.035 * num(({ const Value t76416[] = {t_37030, Value((less(t_37030, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t76416, uint32_t(2)); }))));
(void)f4698(m3_37035, Value((num(X_37024) - (dir_37028 * 0.22))), Value(e_37036), undefined);
}
} else {
if (!truthy(show3_37033)) {
(void)({ double t76417 = (num(X_37024) - (dir_37028 * (engine3_37023 ? 0.42 : 0.34))); Value t76418 = add(y_37032, Value(0.14)); f4698(m3_37035, Value(t76417), t76418, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)f4698(m3_37035, add(mx_37027, Value((dir_37028 * 0.34))), Value((F6_37022 + 1.42)), undefined);
(void)({ const Value t76419 = null; set(m3_37035, NM(10), t76419, SITE(48536)); t76419; });
}
}
}
}
return made(SHAPE(887), {made(SHAPE(888), {Value(up6_37021), Value(0.0)}), Value((lift6_37020 ? up6_37021 : 0.0)), Value(!lift6_37020), Value(array()), listed({m3_37035}), listed({Value(function(w5181, "", 1, {X_37024, Value(F6_37022), y_37032, Value(engine3_37023), G14_37019, Value(down5_37031), show3_37033, mx_37027, Value(dir_37028), Value(fresh4_37034)}, 2))})});
}
// edge5 150742
Value f5257(double k_37352, double N8_37350, Box* n3_37346, Value at11_37341, Value mid6_37347, double half5_37348, Value R3_37337, double deep4_37349) { 
Value l_37353 = Value(array());
{ double m3_37354 = 0.0;
for (; (m3_37354 <= N8_37350); (m3_37354 = (m3_37354 + 1.0))) {
{
double u_37355 = (((m3_37354 / N8_37350) * 2.0) - 1.0); double w_37356 = (std::sqrt((1.0 - (u_37355 * u_37355))) * (0.7 + ({ double t76949 = (0.3 * std::sin(({ double t76947 = (m3_37354 * 1.15); (t76947 + (num(n3_37346->v) * 1.7)); }))); (t76949 * std::cos(num(({ double t76948 = (m3_37354 * 0.6); add(Value(t76948), n3_37346->v); })))); })));
(void)({ const Value t76950 = l_37353; ({ const Value t76951[] = {({ const Value t76952[] = {add(mid6_37347, Value(((u_37355 * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), add(add(R3_37337, Value(0.002)), Value(((deep4_37349 * k_37352) * w_37356)))}; call(at11_37341, undefined, t76952, uint32_t(2)); })}; invoke(t76950, NM(5), SITE(48841), t76951, uint32_t(1)); }); });
}
} }
{ double m3_37357 = N8_37350;
for (; (m3_37357 >= 0.0); (void)(m3_37357 = (m3_37357 - 2.0))) {
(void)({ const Value t76954 = l_37353; ({ const Value t76955[] = {({ const Value t76956[] = {add(mid6_37347, Value((((((m3_37357 / N8_37350) * 2.0) - 1.0) * half5_37348) * ((k_37352 > 0.9) ? 1.0 : 0.8)))), Value((num(R3_37337) - 0.004))}; call(at11_37341, undefined, t76956, uint32_t(2)); })}; invoke(t76954, NM(5), SITE(48842), t76955, uint32_t(1)); }); });
} }
return l_37353;
}
// dx 151110
double f5310(Value t_37571, double stop2_37566) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t77375[] = {Value((num(t_37571) / stop2_37566))}; call(G.clamp43_4730, undefined, t77375, uint32_t(1)); }))), 2.0));
}
// say3 156319
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value text2_37839 = c[0]; Value t78011 = c[1]; if (t78011.undef()) t78011 = TX(26); Value cls_37840 = t78011; Value t78012 = c[2]; if (t78012.undef()) t78012 = Value(0.0); Value hold4_37841 = t78012; 
Value p_37842 = ({ const Value t78013[] = {TX(4359)}; call(G.__4939, undefined, t78013, uint32_t(1)); });
if ((!truthy(hold4_37841) && ({ Value t78015 = ({ const Value t78014 = global(NM(997), SITE(49861)); invoke(t78014, NM(907), SITE(49862), nullptr, uint32_t(0)); }); less(t78015, G.sayT_4993, 0); }))) {
return undefined;
}
if (truthy(({ const Value t78018 = text2_37839; !truthy(t78018) ? t78018 : ({ const Value t78016 = get(G.body2_4940, NM(43), SITE(49863)); ({ const Value t78017[] = {TX(4360)}; invoke(t78016, NM(2207), SITE(49864), t78017, uint32_t(1)); }); }); }))) {
(void)(text2_37839 = ({ const Value t78019[] = {text2_37839}; call(G.spoken_5156, undefined, t78019, uint32_t(1)); }));
}
if (({ Value t78020 = get(p_37842, NM(2172), SITE(49865)); !equal(t78020, text2_37839); })) {
{
Value l_37843 = ({ const Value t78021 = text2_37839; ({ const Value t78022[] = {regex(TX(4361), "")}; invoke(t78021, NM(45), SITE(49866), t78022, uint32_t(1)); }); });
(void)({ const Value t78023 = TX(26); set(p_37842, NM(2172), t78023, SITE(49867)); t78023; });
if (less(lengthOf(l_37843, SITE(49868)), Value(1.0), 1)) {
for (Walk t78024(l_37843); t78024.next();) { Value q2_37844 = t78024.now();
{
Value e_37845 = ({ const Value t78025 = global(NM(30), SITE(49869)); ({ const Value t78026[] = {TX(4362)}; invoke(t78025, NM(591), SITE(49870), t78026, uint32_t(1)); }); });
(void)({ const Value t78027 = q2_37844; set(e_37845, NM(2172), t78027, SITE(49871)); t78027; });
(void)({ const Value t78028 = p_37842; ({ const Value t78029[] = {e_37845}; invoke(t78028, NM(2208), SITE(49872), t78029, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t78030 = text2_37839; set(p_37842, NM(2172), t78030, SITE(49873)); t78030; });
}
}
}
(void)({ const Value t78031 = cls_37840; set(p_37842, NM(2209), t78031, SITE(49874)); t78031; });
(void)(G.sayT_4993 = (truthy(hold4_37841) ? add(({ const Value t78032 = global(NM(997), SITE(49875)); invoke(t78032, NM(907), SITE(49876), nullptr, uint32_t(0)); }), hold4_37841) : Value(0.0)));
return undefined;
}
// querySelector 11
Value w5444(const Call& c) { (void)c;      
return null;
}
// soft 922
Value w5560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_38437 = c[0]; 
double v_38438 = std::fabs(num(get(self, NM(141), SITE(52187))));
return Value((truthy(get(self, NM(1427), SITE(52188))) ? ({ double t80340 = ((v_38438 * 0.017) * num(m3_38437)); (t80340 * num(({ const Value t80339[] = {Value(v_38438), Value(24.0), Value(60.0)}; call(G.ease_28, undefined, t80339, uint32_t(3)); }))); }) : 0.0));
}
// edges 1052
Value w5567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38568 = c[0]; 
Value e_38569 = get(self, NM(160), SITE(52362));
if (less(e_38569, Value(0.02), 0)) {
return undefined;
}
const Value t80568 = K_38568; needObject(t80568); Value c2_38570 = get(t80568, NM(99), SITE(52363)); Value f3_38571 = get(t80568, NM(154), SITE(52364)); Value dz_38572 = get(t80568, NM(249), SITE(52365)); Value PX_38573 = get(t80568, NM(260), SITE(52366)); Value world_38574 = get(t80568, NM(90), SITE(52367)); Value s2_38575 = get(t80568, NM(81), SITE(52368)); Value L2_38576 = get(t80568, NM(190), SITE(52369)); Value css11_38577 = get(t80568, NM(188), SITE(52370)); Value mixc12_38578 = get(t80568, NM(189), SITE(52371)); Value bot_38579 = get(t80568, NM(258), SITE(52372)); Value box10_38580 = get(t80568, NM(204), SITE(52373)); Value right_38581 = get(t80568, NM(264), SITE(52374)); Value yh_38582 = get(t80568, NM(574), SITE(52375)); double w_38583 = (num(right_38581) - num(get(box10_38580, NM(0), SITE(52376)))); double B8_38584 = Jmin(110.0, (w_38583 * 0.2)); Value leaf4_38585 = (truthy(get(get(K_38568, NM(91), SITE(52385)), NM(427), SITE(52386))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t80569[] = {({ const Value t80570 = L2_38576; ({ const Value t80571[] = {({ const Value t80572 = K_38568; ({ const Value t80573[] = {({ const Value t80577 = ({ const Value t80574 = K_38568; ({ const Value t80575[] = {get(({ Value t80576 = get(K_38568, NM(344), SITE(52377)); element(t80576, get(get(K_38568, NM(91), SITE(52378)), NM(348), SITE(52379))); }), NM(1378), SITE(52380))}; invoke(t80574, NM(907), SITE(52381), t80575, uint32_t(1)); }); }); truthy(t80577) ? t80577 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80572, NM(319), SITE(52382), t80573, uint32_t(1)); }); })}; invoke(t80570, NM(229), SITE(52383), t80571, uint32_t(1)); }); }), get(L2_38576, NM(62), SITE(52384)), Value(0.2)}; call(mixc12_38578, undefined, t80569, uint32_t(3)); })); double sm_38586 = (std::fabs(num(get(K_38568, NM(141), SITE(52387)))) * 0.06);
for (Walk t80578(listed({Value(0.0), Value(1.0)})); t80578.next();) { Value sd_38587 = t80578.now();
{
Value x02_38588 = (truthy(sd_38587) ? right_38581 : get(box10_38580, NM(0), SITE(52388))); Value x12_38589 = (truthy(sd_38587) ? Value((num(right_38581) - B8_38584)) : add(get(box10_38580, NM(0), SITE(52389)), Value(B8_38584)));
for (Walk t80579(listed({Value(0.0), Value(1.0)})); t80579.next();) { Value pass2_38590 = t80579.now();
{
Value g_38591 = ({ const Value t80580 = c2_38570; ({ const Value t80581[] = {x02_38588, Value(0.0), x12_38589, Value(0.0)}; invoke(t80580, NM(225), SITE(52390), t80581, uint32_t(4)); }); }); Value col_38592 = (truthy(pass2_38590) ? ({ const Value t80582[] = {leaf4_38585, G.WHITE_66, Value(((0.22 * num(get(L2_38576, NM(223), SITE(52391)))) + 0.06))}; call(mixc12_38578, undefined, t80582, uint32_t(3)); }) : ({ const Value t80583[] = {leaf4_38585, G.BLACK_65, Value(0.6)}; call(mixc12_38578, undefined, t80583, uint32_t(3)); }));
(void)({ const Value t80584 = g_38591; ({ const Value t80585[] = {Value(0.0), ({ const Value t80586[] = {col_38592, Value((0.34 * num(e_38569)))}; call(css11_38577, undefined, t80586, uint32_t(2)); })}; invoke(t80584, NM(226), SITE(52392), t80585, uint32_t(2)); }); });
(void)({ const Value t80587 = g_38591; ({ const Value t80588[] = {Value(1.0), ({ const Value t80589[] = {col_38592, Value(0.0)}; call(css11_38577, undefined, t80589, uint32_t(2)); })}; invoke(t80587, NM(226), SITE(52393), t80588, uint32_t(2)); }); });
(void)({ const Value t80590 = g_38591; set(c2_38570, NM(131), t80590, SITE(52394)); t80590; });
(void)({ const double t80591 = (truthy(pass2_38590) ? 1.2 : 2.0); set(c2_38570, NM(135), Value(t80591), SITE(52395)); t80591; });
(void)({ const Value t80592 = c2_38570; invoke(t80592, NM(132), SITE(52396), nullptr, uint32_t(0)); });
{ Value n3_38593 = pass2_38590;
for (; less(n3_38593, Value(22.0), 0); (void)(n3_38593 = add(n3_38593, Value(2.0)))) {
{
Value y_38594 = ({ const Value t80594[] = {add(yh_38582, Value(10.0)), bot_38579, Value(({ double t80596 = (num(add(n3_38593, Value(0.5))) / 22.0); (t80596 + (0.02 * num(({ const Value t80595[] = {Value(5.0), n3_38593}; call(G.hash_29, undefined, t80595, uint32_t(2)); })))); }))}; call(G.mix_26, undefined, t80594, uint32_t(3)); }); double z_38595 = Jmax(9.0, (({ double t80597 = (4.6 * num(f3_38571)); (t80597 / (num(y_38594) - num(yh_38582))); }) - num(dz_38572))); double m3_38596 = (num(f3_38571) / num(add(Value(z_38595), dz_38572))); double gap3_38597 = (7.0 + (sm_38586 * 1.6)); double i0_38598 = (std::floor((num(add(s2_38575, Value((truthy(sd_38587) ? ((num(x12_38589) - num(({ const Value t80598[] = {s2_38575, Value(z_38595)}; call(PX_38573, undefined, t80598, uint32_t(2)); }))) / m3_38596) : ((num(x02_38588) - num(({ const Value t80599[] = {s2_38575, Value(z_38595)}; call(PX_38573, undefined, t80599, uint32_t(2)); }))) / m3_38596))))) / gap3_38597)) - 1.0);
{ double i_38599 = i0_38598;
for (; (i_38599 <= ((i0_38598 + std::ceil(((B8_38584 / m3_38596) / gap3_38597))) + 2.0)); (i_38599 = (i_38599 + 1.0))) {
{
Value r_38600 = ({ const Value t80601[] = {get(world_38574, NM(72), SITE(52397)), add(Value(1560.0), n3_38593), Value(i_38599)}; call(G.hash_29, undefined, t80601, uint32_t(3)); });
if (less(r_38600, Value(0.7), 1)) {
continue;
}
double X_38601 = (({ double t80602 = i_38599; (t80602 + (num(r_38600) / 0.7)); }) * gap3_38597); Value a2_38602 = ({ const Value t80603[] = {Value(X_38601), Value(z_38595)}; call(PX_38573, undefined, t80603, uint32_t(2)); }); Value b_38603 = add(a2_38602, Value(((1.5 + (sm_38586 * (0.5 + (0.7 * num(({ const Value t80604[] = {get(world_38574, NM(72), SITE(52398)), Value((1561.0 + (30.0 * num(n3_38593)))), Value(i_38599)}; call(G.hash_29, undefined, t80604, uint32_t(3)); })))))) * m3_38596))); double d_38604 = ({ Value t80609 = ({ const Value t80605 = world_38574; ({ const Value t80606[] = {Value(X_38601)}; invoke(t80605, NM(338), SITE(52399), t80606, uint32_t(1)); }); }); (num(t80609) - num(({ const Value t80607 = world_38574; ({ const Value t80608[] = {s2_38575}; invoke(t80607, NM(338), SITE(52400), t80608, uint32_t(1)); }); }))); }); double yy_38605 = (num(y_38594) - (d_38604 * m3_38596));
if (less(Value(yy_38605), add(yh_38582, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t80610 = c2_38570; ({ const Value t80611[] = {({ const Value t80612[] = {a2_38602, Value(Jmin(num(x02_38588), num(x12_38589))), Value(Jmax(num(x02_38588), num(x12_38589)))}; call(G.clamp_25, undefined, t80612, uint32_t(3)); }), Value(yy_38605)}; invoke(t80610, NM(139), SITE(52401), t80611, uint32_t(2)); }); });
(void)({ const Value t80613 = c2_38570; ({ const Value t80614[] = {({ const Value t80615[] = {b_38603, Value(Jmin(num(x02_38588), num(x12_38589))), Value(Jmax(num(x02_38588), num(x12_38589)))}; call(G.clamp_25, undefined, t80615, uint32_t(3)); }), Value(yy_38605)}; invoke(t80613, NM(138), SITE(52402), t80614, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80616 = c2_38570; invoke(t80616, NM(136), SITE(52403), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// fit 1392
Value w5596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_38701 = ({ const Value t80914 = get(self, NM(290), SITE(52697)); invoke(t80914, NM(36), SITE(52698), nullptr, uint32_t(0)); }); double d_38702 = ({ Value t80916 = (truthy(get(self, NM(455), SITE(52701))) ? get(get(self, NM(455), SITE(52699)), NM(929), SITE(52700)) : Value(3.0)); Jmin(num(t80916), num(({ const Value t80915 = global(NM(1081), SITE(52702)); truthy(t80915) ? t80915 : Value(1.0); }))); }); double w_38703 = Jround(num(get(r_38701, NM(51), SITE(52703)))); double h4_38704 = Jround(num(get(r_38701, NM(338), SITE(52704))));
if ((!truthy(w_38703) || !truthy(h4_38704))) {
{
(void)({ const double t80918 = ({ const double t80917 = 0.0; set(self, NM(155), Value(t80917), SITE(52705)); t80917; }); set(self, NM(32), Value(t80918), SITE(52706)); t80918; });
return undefined;
}
}
if (((equal(Value(w_38703), get(self, NM(32), SITE(52707))) && equal(Value(h4_38704), get(self, NM(155), SITE(52708)))) && equal(Value(d_38702), get(self, NM(755), SITE(52709))))) {
return undefined;
}
(void)({ const double t80919 = w_38703; set(self, NM(32), Value(t80919), SITE(52710)); t80919; });
(void)({ const double t80920 = h4_38704; set(self, NM(155), Value(t80920), SITE(52711)); t80920; });
(void)({ const double t80921 = d_38702; set(self, NM(755), Value(t80921), SITE(52712)); t80921; });
(void)({ const bool t80922 = true; set(self, NM(2228), Value(t80922), SITE(52713)); t80922; });
(void)({ Value t80924; t80924 = ({ const Value t80925 = self; const Value t80926 = get(t80925, NM(2397), SITE(52714)); if (t80926.none()) goto L80923; call(t80926, t80925, nullptr, uint32_t(0)); }); L80923: t80924; });
return undefined;
}
// function 1693
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38843 = c.fn->held_()[0]; const Value all6_38844 = c.fn->held_()[1];  Value k_38851 = c[0]; 
bool na_38852 = (equal(k_38851, TX(2281)) && equal(get(car3_38843, NM(1884), SITE(53056)), TX(2798))); Value c2_38853 = element(all6_38844, (equal(k_38851, TX(2281)) ? (na_38852 ? TX(1194) : TX(4501)) : k_38851));
if (!truthy(c2_38853)) {
return null;
}
Value o_38854 = ({ Arr* t81274 = array(1); spread(t81274, c2_38853); Value{t81274}; });
(void)({ const Value t81275 = (na_38852 ? TX(4673) : element(G.SIDE_147, k_38851)); put(o_38854, Value(1.0), t81275); t81275; });
return o_38854;
}
// function 4001
Value w5862(const Call& c) { (void)c;   const Value p_40300 = c.fn->held_()[0];  const Value t84759 = listOf(c[0]); Value c2_40316 = element(t84759, 0.0); Value on13_40317 = element(t84759, 1.0); Value i_40318 = c[1]; 
return ({ const Value t84760 = p_40300; ({ const Value t84761[] = {Value((-3.4)), Value(((-52.0) + (num(i_40318) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_40317) ? c2_40316 : TX(4905))}; invoke(t84760, NM(204), SITE(55210), t84761, uint32_t(6)); }); });
}
// clamp3 4648
Value w5878(const Call& c) { (void)c;     Value x_40392 = c[0]; Value t84946 = c[1]; if (t84946.undef()) t84946 = Value(0.0); Value a2_40393 = t84946; Value t84947 = c[2]; if (t84947.undef()) t84947 = Value(1.0); Value b_40394 = t84947; 
return (less(x_40392, a2_40393, 0) ? a2_40393 : (less(x_40392, b_40394, 1) ? b_40394 : x_40392));
}
// back 5627
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value p_40960 = c[0]; Value S37_40961 = c[1]; Value D9_40962 = c[2]; 
(void)({ const Value t86297 = p_40960; ({ const Value t86298[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5040), TX(5142), Value(1.4)}; invoke(t86297, NM(242), SITE(56188), t86298, uint32_t(5)); }); });
(void)({ const Value t86299 = p_40960; ({ const Value t86300[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5573)}; invoke(t86299, NM(242), SITE(56189), t86300, uint32_t(3)); }); });
(void)({ const Value t86301 = p_40960; ({ const Value t86302[] = {Value(50.0), Value(3.0), Value(87.0), TX(5574)}; invoke(t86301, NM(207), SITE(56190), t86302, uint32_t(4)); }); });
(void)({ const Value t86303 = p_40960; ({ const Value t86304[] = {Value(50.0), Value(3.0), Value(85.6), TX(5575), TX(4839)}; invoke(t86303, NM(650), SITE(56191), t86304, uint32_t(5)); }); });
(void)({ const Value t86305 = p_40960; ({ const Value t86306[] = {S37_40961, Value(83.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5576), TX(5576), TX(5577)}), TX(4849)})}; invoke(t86305, NM(2431), SITE(56192), t86306, uint32_t(3)); }); });
(void)({ const Value t86307 = p_40960; ({ const Value t86308[] = {S37_40961, get(S37_40961, NM(1067), SITE(56193)), get(S37_40961, NM(252), SITE(56194)), Value(84.2), Value(2.6), TX(4849)}; invoke(t86307, NM(869), SITE(56195), t86308, uint32_t(6)); }); });
(void)({ const Value t86309 = p_40960; ({ const Value t86310[] = {S37_40961, Value(60.0), Value(13.5), TX(5576), made(SHAPE(1021), {made(SHAPE(995), {Value(0.72), Value(0.13), Value(0.5)}), TX(5578)})}; invoke(t86309, NM(2432), SITE(56196), t86310, uint32_t(5)); }); });
(void)({ const Value t86311 = p_40960; ({ const Value t86312[] = {add(TX(5054), get(S37_40961, NM(2433), SITE(56197))), Value(50.0), Value(32.0), Value(8.0), TX(5579)}; invoke(t86311, NM(565), SITE(56198), t86312, uint32_t(5)); }); });
(void)({ const Value t86313 = p_40960; ({ const Value t86314[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5580), TX(5581)}; invoke(t86313, NM(204), SITE(56199), t86314, uint32_t(7)); }); });
for (Walk t86315(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t86317[] = {D9_40962}; call(G.two_183, undefined, t86317, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3546)}), listed({Value((-109.0)), Value(27.0), TX(4752)}), listed({Value((-61.0)), Value(27.0), TX(4751)})})); t86315.next();) { const Value t86316 = listOf(t86315.now()); Value px3_40963 = element(t86316, 0.0); Value py2_40964 = element(t86316, 1.0); Value n3_40965 = element(t86316, 2.0);
(void)({ const Value t86318 = p_40960; ({ const Value t86319[] = {px3_40963, py2_40964, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1072), {Value(4.0), n3_40965, TX(5576), TX(5574), Value(1.2), (equal(n3_40965, TX(4752)) ? TX(4849) : null), Value(8.4), Value(0.56)})}; invoke(t86318, NM(1140), SITE(56200), t86319, uint32_t(6)); }); });
}
return undefined;
}
// live 6989
Value w6099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41571 = c[0]; Value S37_41572 = c[1]; Value D9_41573 = c[2]; Value v_41574 = c[3]; 
(void)({ const Value t88283 = self; ({ const Value t88284[] = {p_41571, S37_41572, Value(function(w6100, "", 1, {v_41574, S37_41572}, 2))}; invoke(t88283, NM(146), SITE(57477), t88284, uint32_t(3)); }); });
(void)({ const Value t88285 = p_41571; ({ const Value t88286[] = {get(v_41574, NM(867), SITE(57478)), Value((-2.0)), Value(18.0), Value(46.0), TX(5925), TX(5924), made(SHAPE(1025), {Value(3.0), Value(96.0)})}; invoke(t88285, NM(2438), SITE(57479), t88286, uint32_t(7)); }); });
(void)({ const Value t88287 = p_41571; ({ const Value t88288[] = {get(v_41574, NM(2439), SITE(57480)), Value(80.0), Value(36.0), Value(9.4), TX(5921), made(SHAPE(1024), {Value(40.0)})}; invoke(t88287, NM(60), SITE(57481), t88288, uint32_t(6)); }); });
(void)({ const Value t88289 = p_41571; ({ const Value t88290[] = {get(v_41574, NM(57), SITE(57482)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t88291 = v_41574; ({ const Value t88292[] = {TX(5925), TX(5926)}; invoke(t88291, NM(196), SITE(57483), t88292, uint32_t(2)); }); }), TX(5924)}; invoke(t88289, NM(2438), SITE(57484), t88290, uint32_t(6)); }); });
Value t_41575 = get(v_41574, NM(93), SITE(57485));
for (Walk t88293(listed({listed({Value((-110.0)), ({ const Value t88295[] = {t_41575}; call(G.oilT_178, undefined, t88295, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t88296[] = {t_41575, D9_41573}; call(G.fuel_180, undefined, t88296, uint32_t(2)); })})})); t88293.next();) { const Value t88294 = listOf(t88293.now()); Value x_41577 = element(t88294, 0.0); Value f3_41578 = element(t88294, 1.0);
(void)({ const Value t88297[] = {Value(12.0), Value(function(w6101, "", 2, {p_41571, x_41577, v_41574, f3_41578}, 2))}; call(G.rowOf_198, undefined, t88297, uint32_t(2)); });
}
return undefined;
}
// rect 8728
Value w6176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41938 = c[0]; Value y_41939 = c[1]; Value w_41940 = c[2]; Value h4_41941 = c[3]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88960[] = {x_41938, y_41939}; call(G.see_287, undefined, t88960, uint32_t(2)); });
(void)({ const Value t88961[] = {add(x_41938, w_41940), add(y_41939, h4_41941)}; call(G.see_287, undefined, t88961, uint32_t(2)); });
(void)({ const Value t88962 = get(G.P_274, NM(227), SITE(58041)); ({ const Value t88963[] = {self, x_41938, y_41939, w_41940, h4_41941}; invoke(t88962, NM(272), SITE(58042), t88963, uint32_t(5)); }); });
return undefined;
}
// function 9681
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42344 = c.fn->held_()[0]; const Value b_42345 = c.fn->held_()[1]; const Value go4_42338 = c.fn->held_()[2];  Value q2_42348 = c[0]; 
return ({ const Value t89951[] = {element(a2_42344, q2_42348), element(b_42345, q2_42348), go4_42338}; call(G.mix_26, undefined, t89951, uint32_t(3)); });
}
// function 9717
Value w6265(const Call& c) { (void)c;     Value q3_42435 = c[0]; 
return Value((truthy(get(q3_42435, NM(2472), SITE(58928))) ? 1.0 : 0.0));
}
// function 10252
Value w6303(const Call& c) { (void)c;   const Value l_42634 = c.fn->held_()[0]; const double at11_42635 = num(c.fn->held_()[1]);  Value __42639 = c[0]; Value e_42640 = c[1]; 
return element(l_42634, ({ Value t90661 = add(Value(at11_42635), e_42640); Jmod(num(t90661), num(lengthOf(l_42634, SITE(59188)))); }));
}
// X 11197
Value f6370(Value a2_43039, Value x_43028, Value m3_43030) { 
return add(x_43028, Value((num(a2_43039) * num(m3_43030))));
}
// function 11467
Value w6403(const Call& c) { (void)c;   const Value z_43232 = c.fn->held_()[0]; const double z2_43234 = num(c.fn->held_()[1]); const Value i_43227 = c.fn->held_()[2]; const double up6_43233 = num(c.fn->held_()[3]); const Value K_43226 = c.fn->held_()[4]; const double w_43235 = num(c.fn->held_()[5]);  Value e_43241 = c[0]; 
return f6402((num(e_43241) / 12.0), z_43232, z2_43234, i_43227, up6_43233, K_43226, w_43235);
}
// skiers 12344
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_43622 = c[0]; Value q2_43623 = c[1]; Value T4_43624 = c[2]; 
{ double j_43625 = 0.0;
for (; (j_43625 < 3.0); (j_43625 = (j_43625 + 1.0))) {
{
Value a2_43626 = ({ const Value t93420[] = {K_43622, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t93421 = T4_43624; ({ const Value t93422[] = {Value(1.0)}; invoke(t93421, NM(97), SITE(61153), t93422, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93420, uint32_t(5)); });
(void)({ const Value t93423 = K_43622; ({ const Value t93424[] = {Value(({ Value t93427 = ({ Value t93425 = get(q2_43623, NM(81), SITE(61154)); add(t93425, get(a2_43626, NM(0), SITE(61155))); }); (num(t93427) - (({ Value t93426 = get(a2_43626, NM(85), SITE(61156)); (num(t93426) * j_43625); }) * 1.5)); })), get(q2_43623, NM(74), SITE(61157)), ({ Obj* t93428 = object(7); copyInto(t93428, ({ const Value t93429 = K_43622; ({ const Value t93430[] = {({ Value t93431 = get(q2_43623, NM(78), SITE(61158)); add(t93431, Value(j_43625)); })}; invoke(t93429, NM(323), SITE(61159), t93430, uint32_t(1)); }); })); t93428->put(NM(79), Value(({ double t93432 = ((num(get(a2_43626, NM(1204), SITE(61160))) / 0.72) * M_PI); (t93432 + j_43625); }))); t93428->put(NM(10), TX(611)); t93428->put(NM(115), Value(3.0)); t93428->put(NM(116), ({ Value t93433 = G.HATS_424; element(t93433, j_43625); })); t93428->put(NM(85), get(a2_43626, NM(85), SITE(61161))); t93428->put(NM(107), Value(((j_43625 == 2.0) ? 0.7 : 1.0))); Value{t93428}; })}; invoke(t93423, NM(96), SITE(61162), t93424, uint32_t(3)); }); });
}
} }
return undefined;
}
// photo 12537
Value w6465(const Call& c) { Globals& G = *now_; (void)c;     Value K_43707 = c[0]; Value q2_43708 = c[1]; 
(void)({ const Value t93743 = K_43707; ({ const Value t93744[] = {get(q2_43708, NM(81), SITE(61402)), get(q2_43708, NM(74), SITE(61403)), ({ Obj* t93745 = object(4); copyInto(t93745, ({ const Value t93746 = K_43707; ({ const Value t93747[] = {get(q2_43708, NM(78), SITE(61404))}; invoke(t93746, NM(323), SITE(61405), t93747, uint32_t(1)); }); })); t93745->put(NM(10), TX(607)); t93745->put(NM(85), Value(1.0)); t93745->put(NM(115), Value(1.0)); Value{t93745}; })}; invoke(t93743, NM(96), SITE(61406), t93744, uint32_t(3)); }); });
(void)({ const Value t93748 = K_43707; ({ const Value t93749[] = {add(get(q2_43708, NM(81), SITE(61407)), Value(3.2)), get(q2_43708, NM(74), SITE(61408)), ({ Obj* t93750 = object(3); copyInto(t93750, ({ const Value t93751 = K_43707; ({ const Value t93752[] = {add(get(q2_43708, NM(78), SITE(61409)), Value(1.0))}; invoke(t93751, NM(323), SITE(61410), t93752, uint32_t(1)); }); })); t93750->put(NM(84), TX(940)); t93750->put(NM(85), Value((-1.0))); Value{t93750}; })}; invoke(t93748, NM(96), SITE(61411), t93749, uint32_t(3)); }); });
(void)({ const Value t93753 = K_43707; ({ const Value t93754[] = {add(get(q2_43708, NM(81), SITE(61412)), Value(4.0)), get(q2_43708, NM(74), SITE(61413)), ({ const Value t93755[] = {K_43707, add(get(q2_43708, NM(78), SITE(61414)), Value(2.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kid_425, undefined, t93755, uint32_t(3)); })}; invoke(t93753, NM(96), SITE(61415), t93754, uint32_t(3)); }); });
(void)({ const Value t93756 = K_43707; ({ const Value t93757[] = {made(SHAPE(415), {({ Value t93758 = listed({TX(299), TX(1915), TX(1272), TX(6047)}); element(t93758, Jmod(std::fabs(num(get(q2_43708, NM(78), SITE(61416)))), 4.0)); }), Value((num(get(q2_43708, NM(81), SITE(61417))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6063), Value(0.0), Value(1.0), Value(true)}), get(q2_43708, NM(74), SITE(61418)), get(get(K_43707, NM(90), SITE(61419)), NM(338), SITE(61420))}; invoke(t93756, NM(1442), SITE(61421), t93757, uint32_t(3)); }); });
return undefined;
}
// day 14886
Value w6645(const Call& c) { (void)c;     Value e_44984 = c[0]; 
return Value(less(get(e_44984, NM(289), SITE(63568)), Value((-4.0)), 1));
}
// allotment 15403
Value w6676(const Call& c) { Globals& G = *now_; (void)c;     Value K_45071 = c[0]; Value q2_45072 = c[1]; Value T4_45073 = c[2]; 
{ double e_45074 = 0.0;
for (; (e_45074 < 3.0); (e_45074 = (e_45074 + 1.0))) {
{
const Value t97367 = listOf(({ const Value t97364 = T4_45073; ({ const Value t97365[] = {({ Value t97366 = get(q2_45072, NM(81), SITE(63646)); add(t97366, Value(((e_45074 - 1.0) * 9.0))); })}; invoke(t97364, NM(6), SITE(63647), t97365, uint32_t(1)); }); })); Value x_45075 = element(t97367, 0.0); Value y_45076 = element(t97367, 1.0); Value P14_45077 = f89(K_45071, ({ Obj* t97368 = object(3); copyInto(t97368, T4_45073); t97368->put(NM(0), x_45075); t97368->put(NM(33), y_45076); Value{t97368}; }), undefined); double s2_45078 = ({ double t97369 = (num(get(q2_45072, NM(78), SITE(63648))) * 5.0); (t97369 + e_45074); }); Value sum5_45079 = ({ const Value t97370 = get(K_45071, NM(1324), SITE(63649)); !t97370.none() ? t97370 : Value((1.0 - num(get(K_45071, NM(240), SITE(63650))))); });
(void)({ const Value t97371 = P14_45077; ({ const Value t97372[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t97374 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97374, double(i32((num(({ const Value t97373[] = {Value(s2_45078), Value(1.0)}; call(G.hash_29, undefined, t97373, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t97371, NM(213), SITE(63651), t97372, uint32_t(8)); }); });
(void)({ const Value t97375 = P14_45077; ({ const Value t97376[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_45078)}; invoke(t97375, NM(214), SITE(63652), t97376, uint32_t(9)); }); });
(void)({ const Value t97377 = P14_45077; ({ const Value t97378[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t97377, NM(204), SITE(63653), t97378, uint32_t(5)); }); });
if (less(sum5_45079, Value(0.4), 1)) {
{
{ double u_45080 = 0.0;
for (; (u_45080 < 5.0); (u_45080 = (u_45080 + 1.0))) {
{
(void)({ const Value t97380 = P14_45077; ({ const Value t97381[] = {listed({listed({listed({Value((2.2 + (u_45080 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_45080 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t97380, NM(205), SITE(63654), t97381, uint32_t(3)); }); });
(void)({ const Value t97382 = P14_45077; ({ const Value t97383[] = {Value((2.2 + (u_45080 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t97382, NM(208), SITE(63655), t97383, uint32_t(6)); }); });
}
} }
(void)({ const Value t97384[] = {P14_45077, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_503, undefined, t97384, uint32_t(5)); });
}
}
(void)({ const Value t97385 = P14_45077; ({ const Value t97386[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t97385, NM(204), SITE(63656), t97386, uint32_t(5)); }); });
if (less(({ const Value t97387[] = {Value(s2_45078), Value(2.0)}; call(G.hash_29, undefined, t97387, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t97388 = P14_45077; ({ const Value t97389[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_45077, NM(196), SITE(63657)), Value(1.0)}; invoke(t97388, NM(205), SITE(63658), t97389, uint32_t(3)); }); });
(void)({ const Value t97390 = P14_45077; ({ const Value t97391[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t97392 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t97392, double(i32(e_45074) & i32(1.0))); })}; invoke(t97390, NM(203), SITE(63659), t97391, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t97395 = ({ const Value t97393[] = {K_45071}; call(G.out_496, undefined, t97393, uint32_t(1)); }); !truthy(t97395) ? t97395 : ({ const Value t97394[] = {K_45071}; call(G.warm2_497, undefined, t97394, uint32_t(1)); }); }))) {
{
(void)({ const Value t97396[] = {K_45071, q2_45072, Value((2.9 - 9.0)), made(SHAPE(1162), {TX(608), TX(915), Value(2.0), TX(6083)})}; call(G.one2_498, undefined, t97396, uint32_t(4)); });
(void)({ const Value t97397[] = {K_45071, q2_45072, Value(6.0), made(SHAPE(1163), {TX(847), TX(1025)}), Value(1.0)}; call(G.one2_498, undefined, t97397, uint32_t(5)); });
}
}
return undefined;
}
// lookout 15889
Value w6715(const Call& c) { Globals& G = *now_; (void)c;     Value K_45343 = c[0]; Value q2_45344 = c[1]; Value T4_45345 = c[2]; 
Value P14_45346 = f89(K_45343, T4_45345, undefined);
(void)({ const Value t98119 = P14_45346; ({ const Value t98120[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t98119, NM(205), SITE(64129), t98120, uint32_t(3)); }); });
(void)({ const Value t98121 = P14_45346; ({ const Value t98122[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t98121, NM(204), SITE(64130), t98122, uint32_t(5)); }); });
(void)({ const Value t98123 = P14_45346; ({ const Value t98124[] = {({ Arr* t98125 = array(2); t98125->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t98125, ({ const Value t98126 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t98127[] = {Value(function(w6716, "", 1, {}, 2))}; invoke(t98126, NM(41), SITE(64131), t98127, uint32_t(1)); }); })); Value{t98125}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t98123, NM(205), SITE(64132), t98124, uint32_t(3)); }); });
(void)({ const Value t98128 = P14_45346; ({ const Value t98129[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t98128, NM(205), SITE(64133), t98129, uint32_t(3)); }); });
if (truthy(({ const Value t98130[] = {K_45343}; call(G.out_496, undefined, t98130, uint32_t(1)); }))) {
{ double e_45348 = 0.0;
for (; (e_45348 < 3.0); (e_45348 = (e_45348 + 1.0))) {
{
const Value t98135 = listOf(({ const Value t98132 = T4_45345; ({ const Value t98133[] = {Value(({ double t98134 = (num(get(q2_45344, NM(81), SITE(64134))) - 2.0); (t98134 + (e_45348 * 1.7)); }))}; invoke(t98132, NM(6), SITE(64135), t98133, uint32_t(1)); }); })); Value x_45349 = element(t98135, 0.0); Value y_45350 = element(t98135, 1.0);
(void)({ const Value t98136 = K_45343; ({ const Value t98137[] = {get(P14_45346, NM(99), SITE(64136)), x_45349, Value((num(y_45350) - (2.9 * num(get(T4_45345, NM(191), SITE(64137)))))), get(T4_45345, NM(191), SITE(64138)), ({ Obj* t98138 = object(8); copyInto(t98138, ({ const Value t98139 = K_45343; ({ const Value t98140[] = {({ Value t98141 = get(q2_45344, NM(78), SITE(64139)); add(t98141, Value(e_45348)); })}; invoke(t98139, NM(323), SITE(64140), t98140, uint32_t(1)); }); })); t98138->put(NM(102), ({ const Value t98142 = T4_45345; ({ const Value t98143[] = {({ Value t98144 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t98144, e_45348); })}; invoke(t98142, NM(134), SITE(64141), t98143, uint32_t(1)); }); })); t98138->put(NM(103), ({ const Value t98145 = T4_45345; ({ const Value t98146[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t98145, NM(134), SITE(64142), t98146, uint32_t(1)); }); })); t98138->put(NM(105), ({ const Value t98147 = T4_45345; ({ const Value t98148[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t98147, NM(134), SITE(64143), t98148, uint32_t(1)); }); })); t98138->put(NM(10), ((e_45348 == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t98138->put(NM(85), Value((truthy(double(i32(e_45348) & i32(1.0))) ? 1.0 : (-1.0)))); t98138->put(NM(195), get(T4_45345, NM(196), SITE(64144))); t98138->put(NM(94), get(K_45343, NM(94), SITE(64145))); Value{t98138}; })}; invoke(t98136, NM(1452), SITE(64146), t98137, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t98149 = P14_45346; ({ const Value t98150[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t98149, NM(204), SITE(64147), t98150, uint32_t(5)); }); });
(void)({ const Value t98151 = P14_45346; ({ const Value t98152[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_45346, NM(196), SITE(64148)), Value(1.0)}; invoke(t98151, NM(205), SITE(64149), t98152, uint32_t(3)); }); });
return undefined;
}
// farm 17726
Value w6789(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_574, NM(2492), SITE(64492)), get(G.TOW_575, NM(2493), SITE(64493))});
}
// rnd 18358
Value w6811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t98915 = get(self, NM(798), SITE(64572)); invoke(t98915, NM(1274), SITE(64573), nullptr, uint32_t(0)); });
}
// constructor 18741
Value w6837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_45784 = c[0]; 
(void)({ const Value t99226 = w_45784; set(self, NM(32), t99226, SITE(64913)); t99226; });
(void)({ const Value t99227 = construct(global(NM(369), SITE(64914)), nullptr, uint32_t(0)); set(self, NM(191), t99227, SITE(64915)); t99227; });
return self;
}
// usual 20472
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46675 = c[0]; 
Value R3_46676 = ({ Value t101673 = get(get(get(self, NM(32), SITE(67462)), NM(62), SITE(67463)), NM(365), SITE(67464)); element(t101673, get(p_46675, NM(348), SITE(67465))); }); Value v_46677 = (truthy(get(p_46675, NM(66), SITE(67475))) ? get(get(get(self, NM(798), SITE(67466)), NM(867), SITE(67467)), NM(66), SITE(67468)) : (truthy(({ const Value t101676 = get(R3_46676, NM(455), SITE(67473)); !truthy(t101676) ? t101676 : Value(!equal(get(p_46675, NM(385), SITE(67474)), TX(161))); })) ? get(R3_46676, NM(455), SITE(67469)) : ({ const Value t101675 = ({ Value t101674 = get(get(self, NM(798), SITE(67470)), NM(867), SITE(67471)); element(t101674, get(p_46675, NM(385), SITE(67472))); }); truthy(t101675) ? t101675 : Value(25.0); })));
return Value(({ double t101681 = (num(v_46677) * (truthy(get(p_46675, NM(443), SITE(67477))) ? Jmin(1.0, (((num(get(p_46675, NM(443), SITE(67476))) / 3.6) * 1.04) / num(v_46677))) : 1.0)); (t101681 * (1.0 - num(({ const Value t101680 = ({ Value t101678; t101678 = ({ const Value t101679 = get(get(self, NM(32), SITE(67478)), NM(383), SITE(67479)); if (t101679.none()) goto L101677; get(t101679, NM(455), SITE(67480)); }); L101677: t101678; }); truthy(t101680) ? t101680 : Value(0.0); })))); }));
}
// squat 21687
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value t_47100 = c[0]; 
return made(SHAPE(1239), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t103003[] = {Value((num(t_47100) * 0.6))}; call(G.sin2_668, undefined, t103003, uint32_t(1)); }))))});
}
// write 21783
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value t_47164 = c[0]; 
return made(SHAPE(1233), {listed({Value((0.3 + (0.02 * num(({ const Value t103113[] = {Value((num(t_47164) * 14.0))}; call(G.sin2_668, undefined, t103113, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// sitAt 22811
Value w7185(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47287 = c[0]; 
return ({ const Value t103328 = q2_47287; Value t103327 = get(t103328, NM(6), SITE(69158)); if (t103327.none()) { t103327 = ({ Value t103337 = ({ const Value t103329[] = {Value(({ Value t103330 = element(get(q2_47287, NM(518), SITE(69160)), 1.0); (num(t103330) - num(element(get(q2_47287, NM(733), SITE(69161)), 1.0))); })), Value(({ Value t103331 = element(get(q2_47287, NM(733), SITE(69162)), 0.0); (num(t103331) - num(element(get(q2_47287, NM(518), SITE(69163)), 0.0))); }))}; call(G.atan2_694, undefined, t103329, uint32_t(2)); }); add(t103337, Value(std::asin(num(({ const Value t103332[] = {Value(({ double t103336 = (num(element(get(q2_47287, NM(733), SITE(69164)), 1.0)) - 0.17); (t103336 / num(({ const Value t103333[] = {Value(({ Value t103334 = element(get(q2_47287, NM(733), SITE(69165)), 0.0); (num(t103334) - num(element(get(q2_47287, NM(518), SITE(69166)), 0.0))); })), Value(({ Value t103335 = element(get(q2_47287, NM(518), SITE(69167)), 1.0); (num(t103335) - num(element(get(q2_47287, NM(733), SITE(69168)), 1.0))); }))}; call(G.hypot3_695, undefined, t103333, uint32_t(2)); }))); }))}; call(G.clamp_25, undefined, t103332, uint32_t(1)); }))))); }); set(t103328, NM(6), t103327, SITE(69159)); } t103327; });
}
// eye 25403
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47479 = c[0]; Value e_47480 = c[1]; Value m3_47481 = c[2]; Value o_47482 = c[3]; 
const Value t103638 = listOf(e_47480); Value X_47483 = element(t103638, 0.0); Value Y_47484 = element(t103638, 1.0); Value r_47485 = element(t103638, 2.0); Value T4_47486 = ({ Value t103641 = ({ const Value t103639 = get(o_47482, NM(94), SITE(69317)); truthy(t103639) ? t103639 : Value(0.0); }); add(t103641, Value((num(({ const Value t103640 = get(o_47482, NM(1), SITE(69318)); truthy(t103640) ? t103640 : Value(0.0); })) * 1.7))); }); double R3_47487 = Jmax(num(r_47485), (0.55 / num(m3_47481)));
(void)({ const Value t103642 = c2_47479; invoke(t103642, NM(132), SITE(69319), nullptr, uint32_t(0)); });
if ((Jmod(num(T4_47486), 4.3) < 0.13)) {
{
(void)({ const Value t103643 = c2_47479; ({ const Value t103644[] = {Value((num(X_47483) - R3_47487)), Y_47484}; invoke(t103643, NM(139), SITE(69320), t103644, uint32_t(2)); }); });
(void)({ const Value t103645 = c2_47479; ({ const Value t103646[] = {add(X_47483, Value(R3_47487)), Y_47484}; invoke(t103645, NM(138), SITE(69321), t103646, uint32_t(2)); }); });
(void)({ const Value t103647 = TX(6199); set(c2_47479, NM(131), t103647, SITE(69322)); t103647; });
(void)({ const double t103648 = (R3_47487 * 0.6); set(c2_47479, NM(135), Value(t103648), SITE(69323)); t103648; });
(void)({ const Value t103649 = c2_47479; invoke(t103649, NM(136), SITE(69324), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103650 = c2_47479; ({ const Value t103651[] = {X_47483, Y_47484, Value(R3_47487), Value(0.0), Value(G.TAU17_769)}; invoke(t103650, NM(146), SITE(69325), t103651, uint32_t(5)); }); });
(void)({ const Value t103652 = TX(6199); set(c2_47479, NM(49), t103652, SITE(69326)); t103652; });
(void)({ const Value t103653 = c2_47479; invoke(t103653, NM(134), SITE(69327), nullptr, uint32_t(0)); });
if (((num(r_47485) * num(m3_47481)) > 1.1)) {
{
(void)({ const Value t103654 = c2_47479; invoke(t103654, NM(132), SITE(69328), nullptr, uint32_t(0)); });
(void)({ const Value t103655 = c2_47479; ({ const Value t103656[] = {add(X_47483, Value((num(r_47485) * 0.3))), add(Y_47484, Value((num(r_47485) * 0.35))), Value((num(r_47485) * 0.3)), Value(0.0), Value(G.TAU17_769)}; invoke(t103655, NM(146), SITE(69329), t103656, uint32_t(5)); }); });
(void)({ const Value t103657 = TX(510); set(c2_47479, NM(49), t103657, SITE(69330)); t103657; });
(void)({ const Value t103658 = c2_47479; invoke(t103658, NM(134), SITE(69331), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hash2 26156
Value w7308(const Call& c) { (void)c;     Value l_47784 = restArgs(c, 0); 
double h4_47785 = 2166136261.0;
for (Walk t104255(l_47784); t104255.next();) { Value v_47786 = t104255.now();
{
(void)(h4_47785 = ({ double t104256 = h4_47785; double(i32(t104256) ^ i32((double(i32((num(v_47786) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_47785 = Jimul(({ double t104257 = h4_47785; double(i32(t104257) ^ i32(double(u32(h4_47785) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_47785 = ({ double t104258 = h4_47785; double(i32(t104258) ^ i32(double(u32(h4_47785) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_47785) >> (u32(0.0) & 31)) / 4294967296.0));
}
// most 26330
double f7331(bool wide3_47849, Value S37_47845) { 
return (f7332(S37_47845) ? 1.0 : (wide3_47849 ? 3.0 : 2.0));
}
// function 27453
Value w7411(const Call& c) { Globals& G = *now_; (void)c;   const Value K_48152 = c.fn->held_()[0];  Value q2_48153 = c[0]; 
Value o_48154 = ({ const Value t105707 = K_48152; ({ const Value t105708[] = {({ const Value t105709 = get(K_48152, NM(190), SITE(71116)); ({ const Value t105710[] = {q2_48153}; invoke(t105709, NM(229), SITE(71117), t105710, uint32_t(1)); }); }), get(get(K_48152, NM(190), SITE(71118)), NM(62), SITE(71119)), Value(0.12)}; invoke(t105707, NM(189), SITE(71120), t105708, uint32_t(3)); }); });
return (less(get(get(K_48152, NM(190), SITE(71124)), NM(179), SITE(71125)), Value(0.01), 1) ? ({ const Value t105711 = K_48152; ({ const Value t105712[] = {o_48154, ({ const Value t105713[] = {q2_48153}; call(G.lampOn_873, undefined, t105713, uint32_t(1)); }), Value((0.3 * num(get(get(K_48152, NM(190), SITE(71121)), NM(179), SITE(71122)))))}; invoke(t105711, NM(189), SITE(71123), t105712, uint32_t(3)); }); }) : o_48154);
}
// group3 31135
Value w7472(const Call& c) { (void)c;     Value S37_48330 = c[0]; Value who4_48331 = c[1]; Value n3_48332 = c[2]; Value t106462 = c[3]; if (t106462.undef()) t106462 = TX(35); Value from3_48333 = t106462; Value t106463 = c[4]; if (t106463.undef()) t106463 = Value(1.0); Value gap3_48334 = t106463; 
return ({ const Value t106464 = global(NM(126), SITE(71678)); ({ const Value t106465[] = {made(SHAPE(9), {n3_48332}), Value(function(w7473, "", 2, {S37_48330, who4_48331, from3_48333, gap3_48334}, 2))}; invoke(t106464, NM(127), SITE(71679), t106465, uint32_t(2)); }); });
}
// function 31912
static Sleeper g7481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48356 = c[0]; 
Value a2_48357 = ({ const Value t106537 = S37_48356; ({ const Value t106538[] = {({ const Value t106539 = S37_48356; ({ const Value t106540[] = {TX(653), TX(867), TX(695), TX(660), TX(16)}; invoke(t106539, NM(887), SITE(71728), t106540, uint32_t(5)); }); })}; invoke(t106537, NM(888), SITE(71729), t106538, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106541 = a2_48357; ({ const Value t106542[] = {get(S37_48356, NM(0), SITE(71730)), get(S37_48356, NM(74), SITE(71731))}; invoke(t106541, NM(886), SITE(71732), t106542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106543[] = {S37_48356, a2_48357, ({ const Value t106544 = S37_48356; ({ const Value t106545[] = {Value(18.0), Value(40.0)}; invoke(t106544, NM(86), SITE(71733), t106545, uint32_t(2)); }); })}; call(G.smoker_5346, undefined, t106543, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106546 = a2_48357; invoke(t106546, NM(892), SITE(71734), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32295
static Sleeper g7508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48448 = c[0]; 
Value a2_48449 = ({ const Value t107250 = S37_48448; ({ const Value t107251[] = {TX(925), TX(35)}; invoke(t107250, NM(888), SITE(72255), t107251, uint32_t(2)); }); }); Value b_48450 = ({ const Value t107252 = S37_48448; ({ const Value t107253[] = {TX(702), TX(35)}; invoke(t107252, NM(888), SITE(72256), t107253, uint32_t(2)); }); });
(void)({ const Value t107254 = b_48450; const Value t107256 = get(t107254, NM(0), SITE(72257)); const double t107257 = (num(t107256) - 1.0); set(t107254, NM(0), Value(t107257), SITE(72258)); t107257; });
Value m3_48451 = ({ const Value t107258 = S37_48448; ({ const Value t107259[] = {({ const Value t107260 = S37_48448; ({ const Value t107261[] = {TX(867), TX(653), TX(652)}; invoke(t107260, NM(887), SITE(72259), t107261, uint32_t(3)); }); }), TX(35)}; invoke(t107258, NM(888), SITE(72260), t107259, uint32_t(2)); }); });
(void)({ const Value t107262 = m3_48451; const Value t107264 = get(t107262, NM(0), SITE(72261)); const double t107265 = (num(t107264) - 2.4); set(t107262, NM(0), Value(t107265), SITE(72262)); t107265; });
(void)({ const Value t107266 = S37_48448; ({ const Value t107267[] = {({ const Value t107268 = m3_48451; ({ const Value t107269[] = {Value((num(get(S37_48448, NM(0), SITE(72263))) - 2.0)), get(S37_48448, NM(74), SITE(72264))}; invoke(t107268, NM(886), SITE(72265), t107269, uint32_t(2)); }); })}; invoke(t107266, NM(283), SITE(72266), t107267, uint32_t(1)); }); });
{ double i_48452 = 0.0;
for (; (i_48452 < 6.0); (i_48452 = (i_48452 + 1.0))) {
{
Value x_48453 = ({ Value t107273 = get(S37_48448, NM(0), SITE(72267)); add(t107273, ({ const Value t107271 = S37_48448; ({ const Value t107272[] = {Value((-3.0)), Value(3.0)}; invoke(t107271, NM(86), SITE(72268), t107272, uint32_t(2)); }); })); });
if (truthy(({ const Value t107274 = S37_48448; ({ const Value t107275[] = {Value(0.35)}; invoke(t107274, NM(571), SITE(72269), t107275, uint32_t(1)); }); }))) {
(void)({ const Value t107276 = S37_48448; ({ const Value t107277[] = {TX(939), Value((-18.0)), a2_48449}; invoke(t107276, NM(870), SITE(72270), t107277, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107278 = S37_48448; ({ const Value t107279[] = {({ const Value t107280 = a2_48449; ({ const Value t107281[] = {x_48453, get(S37_48448, NM(74), SITE(72271)), made(SHAPE(179), {Value(true)})}; invoke(t107280, NM(886), SITE(72272), t107281, uint32_t(3)); }); }), ({ const Value t107282 = b_48450; ({ const Value t107283[] = {add(x_48453, Value((truthy(double(i32(i_48452) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_48448, NM(74), SITE(72273)), made(SHAPE(179), {Value(true)})}; invoke(t107282, NM(886), SITE(72274), t107283, uint32_t(3)); }); })}; invoke(t107278, NM(232), SITE(72275), t107279, uint32_t(2)); }); })});
if (truthy(({ const Value t107284 = S37_48448; ({ const Value t107285[] = {Value(0.12)}; invoke(t107284, NM(571), SITE(72276), t107285, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107286 = a2_48449; ({ const Value t107287[] = {TX(986), Value(1.6)}; invoke(t107286, NM(890), SITE(72277), t107287, uint32_t(2)); }); })});
(void)({ const Value t107288 = S37_48448; ({ const Value t107289[] = {TX(1205), Value((-18.0)), a2_48449}; invoke(t107288, NM(870), SITE(72278), t107289, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107290 = S37_48448; ({ const Value t107291[] = {({ const Value t107292 = m3_48451; ({ const Value t107293[] = {Value((num(get(a2_48449, NM(0), SITE(72279))) - 0.5)), get(S37_48448, NM(74), SITE(72280)), made(SHAPE(179), {Value(true)})}; invoke(t107292, NM(886), SITE(72281), t107293, uint32_t(3)); }); }), ({ const Value t107294 = a2_48449; ({ const Value t107295[] = {TX(1098), Value(2.0)}; invoke(t107294, NM(890), SITE(72282), t107295, uint32_t(2)); }); })}; invoke(t107290, NM(232), SITE(72283), t107291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107296 = S37_48448; ({ const Value t107297[] = {({ const Value t107298 = m3_48451; ({ const Value t107299[] = {TX(1097), Value(4.0)}; invoke(t107298, NM(890), SITE(72284), t107299, uint32_t(2)); }); }), ({ const Value t107300 = a2_48449; ({ const Value t107301[] = {TX(1098), Value(3.5)}; invoke(t107300, NM(890), SITE(72285), t107301, uint32_t(2)); }); })}; invoke(t107296, NM(232), SITE(72286), t107297, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t107302 = m3_48451; ({ const Value t107303[] = {a2_48449}; invoke(t107302, NM(351), SITE(72287), t107303, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107304 = m3_48451; ({ const Value t107305[] = {TX(940), Value(2.0)}; invoke(t107304, NM(890), SITE(72288), t107305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107306 = S37_48448; ({ const Value t107307[] = {({ const Value t107308 = m3_48451; ({ const Value t107309[] = {Value(1.0)}; invoke(t107308, NM(892), SITE(72289), t107309, uint32_t(1)); }); }), ({ const Value t107310 = a2_48449; ({ const Value t107311[] = {Value(1.0)}; invoke(t107310, NM(892), SITE(72290), t107311, uint32_t(1)); }); }), ({ const Value t107312 = b_48450; ({ const Value t107313[] = {Value(1.0)}; invoke(t107312, NM(892), SITE(72291), t107313, uint32_t(1)); }); })}; invoke(t107306, NM(232), SITE(72292), t107307, uint32_t(3)); }); })});
co_return undefined;
}
Value w7508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 33889
Value w7609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48770 = restArgs(c, 0); 
if (truthy(({ const bool t108937 = equal(lengthOf(l_48770, SITE(73504)), Value(1.0)); !t108937 ? Value(t108937) : ({ const Value t108935 = global(NM(126), SITE(73505)); ({ const Value t108936[] = {element(l_48770, 0.0)}; invoke(t108935, NM(1505), SITE(73506), t108936, uint32_t(1)); }); }); }))) {
(void)(l_48770 = element(l_48770, 0.0));
}
return ({ Value t108940 = l_48770; element(t108940, double(i32(({ Value t108939 = ({ const Value t108938 = self; invoke(t108938, NM(97), SITE(73507), nullptr, uint32_t(0)); }); (num(t108939) * num(lengthOf(l_48770, SITE(73508)))); })) | i32(0.0))); });
}
// function 34443
Value w7703(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_49023 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_49041 = c.fn->held_()[1]; const Value w_49024 = c.fn->held_()[2];  Value S37_49043 = c[0]; 
return ({ const Value t109879 = ({ const Value t109876 = ({ const Value t109874 = get(S37_49043, NM(794), SITE(74379)); !truthy(t109874) ? t109874 : get(get(S37_49043, NM(794), SITE(74380)), NM(32), SITE(74381)); }); !truthy(t109876) ? t109876 : Value(({ Value t109875 = get(get(S37_49043, NM(794), SITE(74382)), NM(869), SITE(74383)); equal(t109875, zn_49023->v); })); }); !truthy(t109879) ? t109879 : Value(({ Value t109878 = ({ const Value t109877[] = {Value((num(get(get(S37_49043, NM(794), SITE(74384)), NM(0), SITE(74385))) - num(x_49041)))}; call(G.abs7_975, undefined, t109877, uint32_t(1)); }); less(t109878, Value((num(add(get(get(S37_49043, NM(794), SITE(74386)), NM(32), SITE(74387)), w_49024)) / 2.0)), 0); })); });
}
// one 34568
Value w7729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49152 = c[0]; 
Value P14_49153 = get(self, NM(897), SITE(74561));
return Value(function(w7730, "", 1, {P14_49153, a2_49152}, 2));
}
// draw 38003
Value w7914(const Call& c) { (void)c;     Value x_50245 = c[0]; Value w_50246 = c[1]; Value h4_50247 = c[2]; 
double s2_50248 = (num(h4_50247) * 0.075);
{ double j_50249 = (std::ceil(((num(h4_50247) / s2_50248) / 0.55)) + 1.0);
for (; (j_50249 >= (-1.0)); (j_50249 = (j_50249 - 1.0))) {
{ double i_50250 = (-1.0);
for (; ({ double t112287 = i_50250; (t112287 < ((num(w_50246) / s2_50248) + 1.0)); }); (i_50250 = (i_50250 + 1.0))) {
{
double X_50251 = ({ double t112288 = (i_50250 * s2_50248); (t112288 + (truthy(Jmod(j_50249, 2.0)) ? (s2_50248 / 2.0) : 0.0)); }); double Y_50252 = ((j_50249 * s2_50248) * 0.55); double t_50253 = (X_50251 / num(w_50246)); Value g_50254 = ({ const Value t112289 = x_50245; ({ const Value t112290[] = {Value((X_50251 - (s2_50248 / 2.0))), Value(0.0), Value((X_50251 + (s2_50248 / 2.0))), Value(0.0)}; invoke(t112289, NM(225), SITE(76068), t112290, uint32_t(4)); }); });
(void)({ const Value t112291 = g_50254; ({ const Value t112292[] = {Value(0.0), glue({TX(6398), Value((165.0 - (60.0 * t_50253))), TX(6399)})}; invoke(t112291, NM(226), SITE(76069), t112292, uint32_t(2)); }); });
(void)({ const Value t112293 = g_50254; ({ const Value t112294[] = {Value(0.6), glue({TX(6398), Value((155.0 - (60.0 * t_50253))), TX(6400)})}; invoke(t112293, NM(226), SITE(76070), t112294, uint32_t(2)); }); });
(void)({ const Value t112295 = g_50254; ({ const Value t112296[] = {Value(1.0), glue({TX(6398), Value((150.0 - (60.0 * t_50253))), TX(6401)})}; invoke(t112295, NM(226), SITE(76071), t112296, uint32_t(2)); }); });
(void)({ const Value t112297 = g_50254; set(x_50245, NM(49), t112297, SITE(76072)); t112297; });
(void)({ const Value t112298 = x_50245; invoke(t112298, NM(132), SITE(76073), nullptr, uint32_t(0)); });
(void)({ const Value t112299 = x_50245; ({ const Value t112300[] = {Value(X_50251), Value(Y_50252), Value((s2_50248 * 0.56)), Value(0.0), Value(7.0)}; invoke(t112299, NM(146), SITE(76074), t112300, uint32_t(5)); }); });
(void)({ const Value t112301 = x_50245; invoke(t112301, NM(134), SITE(76075), nullptr, uint32_t(0)); });
(void)({ const Value t112302 = TX(6402); set(x_50245, NM(131), t112302, SITE(76076)); t112302; });
(void)({ const double t112303 = 1.0; set(x_50245, NM(135), Value(t112303), SITE(76077)); t112303; });
(void)({ const Value t112304 = x_50245; invoke(t112304, NM(136), SITE(76078), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 38031
Value w7918(const Call& c) { (void)c;   const Value v_50265 = c.fn->held_()[0];  Value p_50266 = c[0]; 
return Value(equal(get(p_50266, NM(99), SITE(76086)), v_50265));
}
// function 41078
Value w7949(const Call& c) { (void)c;   const Value U2_50363 = c.fn->held_()[0];  Value v_50393 = c[0]; 
return Value(({ double t112581 = ({ Value t112579 = element(v_50393, 0.0); (num(t112579) * num(element(U2_50363, 0.0))); }); (t112581 + ({ Value t112580 = element(v_50393, 1.0); (num(t112580) * num(element(U2_50363, 1.0))); })); }));
}
// twisters 46324
Value w8227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51998 = c[0]; Value o_51999 = c[1]; 
Value q2_52000 = get(self, NM(2690), SITE(78071));
bool on13_52001 = less(get(o_51999, NM(1307), SITE(78072)), Value(0.4), 1); Value r_52002 = get(self, NM(1274), SITE(78073));
if (!truthy(q2_52000)) {
{
if (truthy(({ const Value t115771 = ({ const bool t115766 = !on13_52001; t115766 ? Value(t115766) : get(o_51999, NM(427), SITE(78074)); }); truthy(t115771) ? t115771 : Value((({ const Value t115767 = self; const Value t115769 = get(t115767, NM(2691), SITE(78075)); const double t115770 = (num(t115769) - num(dt_51998)); set(t115767, NM(2691), Value(t115770), SITE(78076)); t115770; }) > 0.0)); }))) {
return undefined;
}
bool near11_52006 = less(call(r_52002, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_52007 = (near11_52006 ? ({ double t115772 = (210.0 + (160.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); (t115772 + (3.0 * num(get(self, NM(141), SITE(78077))))); }) : ({ double t115773 = (480.0 + (700.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); (t115773 + (5.0 * num(get(self, NM(141), SITE(78078))))); }));
(void)(q2_52000 = ({ const Value t115776 = made(SHAPE(1413), {Value(0.0), Value(z_52007), ({ Value t115775 = ({ Value t115774 = get(self, NM(81), SITE(78079)); add(t115774, Value(((0.14 + (0.16 * num(call(r_52002, undefined, nullptr, uint32_t(0))))) * z_52007))); }); add(t115775, Value((num(get(self, NM(141), SITE(78080))) * 1.5))); }), Value((near11_52006 ? (9.0 + (9.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_52002, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_52002, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_52002, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_52002, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_52002, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2690), t115776, SITE(78081)); t115776; }));
}
}
(void)({ const Value t115777 = q2_52000; const Value t115779 = get(t115777, NM(93), SITE(78082)); const Value t115780 = add(t115779, dt_51998); set(t115777, NM(93), t115780, SITE(78083)); t115780; });
double back4_52003 = ({ Value t115781 = get(self, NM(81), SITE(78084)); (num(t115781) - num(get(q2_52000, NM(76), SITE(78085)))); });
if ((((!on13_52001 || (back4_52003 > (num(get(q2_52000, NM(74), SITE(78086))) * 0.75))) || (back4_52003 < ((-num(get(q2_52000, NM(74), SITE(78087)))) * 1.6))) && (({ Value t115782 = get(q2_52000, NM(839), SITE(78088)); (num(t115782) - num(get(q2_52000, NM(93), SITE(78089)))); }) > 9.0))) {
(void)({ Value t115784 = q2_52000; ({ const Value t115783 = add(get(q2_52000, NM(93), SITE(78090)), Value(9.0)); set(t115784, NM(839), t115783, SITE(78091)); t115783; }); });
}
Value n3_52004 = ({ const Value t115785[] = {get(self, NM(72), SITE(78092)), Value(121.0), ({ double t115786 = (num(get(q2_52000, NM(93), SITE(78093))) / 14.0); add(Value(t115786), get(q2_52000, NM(72), SITE(78094))); })}; call(G.noise_30, undefined, t115785, uint32_t(3)); }); Value n22_52005 = ({ const Value t115787[] = {get(self, NM(72), SITE(78095)), Value(122.0), ({ double t115788 = (num(get(q2_52000, NM(93), SITE(78096))) / 9.0); add(Value(t115788), get(q2_52000, NM(72), SITE(78097))); })}; call(G.noise_30, undefined, t115787, uint32_t(3)); });
(void)({ const Value t115789 = q2_52000; const Value t115791 = get(t115789, NM(76), SITE(78098)); const Value t115792 = add(t115791, Value((num(({ double t115800 = ({ double t115794 = ({ double t115793 = (num(get(self, NM(141), SITE(78099))) * 0.85); (t115793 + (4.0 * num(get(q2_52000, NM(85), SITE(78100))))); }); (t115794 + (9.0 * num(n3_52004))); }); add(Value(t115800), ({ const Value t115795[] = {Value((({ double t115799 = ({ Value t115798 = ({ Value t115797 = get(self, NM(81), SITE(78101)); add(t115797, Value(({ Value t115796 = get(q2_52000, NM(74), SITE(78102)); (num(t115796) * (0.1 + (0.2 * num(n22_52005)))); }))); }); (num(t115798) - num(get(q2_52000, NM(76), SITE(78103)))); }); (t115799 / num(get(q2_52000, NM(74), SITE(78104)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(141), SITE(78105)))))), Value((7.0 + (0.3 * num(get(self, NM(141), SITE(78106))))))}; call(G.clamp_25, undefined, t115795, uint32_t(3)); })); })) * num(dt_51998)))); set(t115789, NM(76), t115792, SITE(78107)); t115792; });
(void)({ Value t115804 = q2_52000; ({ const Value t115803 = ({ const Value t115801[] = {({ Value t115802 = get(q2_52000, NM(74), SITE(78108)); add(t115802, Value(((7.0 * num(n22_52005)) * num(dt_51998)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t115801, uint32_t(3)); }); set(t115804, NM(74), t115803, SITE(78109)); t115803; }); });
(void)({ Value t115809 = q2_52000; ({ const double t115808 = ({ Value t115807 = ({ const Value t115805[] = {get(q2_52000, NM(93), SITE(78110)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t115805, uint32_t(3)); }); (num(t115807) * (1.0 - num(({ const Value t115806[] = {get(q2_52000, NM(93), SITE(78111)), Value((num(get(q2_52000, NM(839), SITE(78112))) - 9.0)), get(q2_52000, NM(839), SITE(78113))}; call(G.ease_28, undefined, t115806, uint32_t(3)); })))); }); set(t115809, NM(818), Value(t115808), SITE(78114)); t115808; }); });
(void)({ Value t115812 = q2_52000; ({ const Value t115811 = ({ const Value t115810[] = {get(q2_52000, NM(93), SITE(78115)), Value((num(get(q2_52000, NM(839), SITE(78116))) - 26.0)), Value((num(get(q2_52000, NM(839), SITE(78117))) - 4.0))}; call(G.ease_28, undefined, t115810, uint32_t(3)); }); set(t115812, NM(313), t115811, SITE(78118)); t115811; }); });
(void)({ Value t115821 = q2_52000; ({ const Value t115820 = ({ Value t115819 = ({ const Value t115813 = get(q2_52000, NM(1705), SITE(78119)); truthy(t115813) ? t115813 : Value(0.0); }); add(t115819, Value(({ double t115818 = ({ double t115817 = ({ double t115815 = (num(n3_52004) * 0.9); (t115815 + ({ double t115814 = (0.5 * num(get(q2_52000, NM(85), SITE(78120)))); (t115814 * num(get(q2_52000, NM(607), SITE(78121)))); })); }); (t115817 - num(({ const Value t115816 = get(q2_52000, NM(1705), SITE(78122)); truthy(t115816) ? t115816 : Value(0.0); }))); }); (t115818 * (1.0 - std::exp(((-num(dt_51998)) / 3.0)))); }))); }); set(t115821, NM(1705), t115820, SITE(78123)); t115820; }); });
if (({ Value t115822 = get(q2_52000, NM(93), SITE(78124)); less(t115822, get(q2_52000, NM(839), SITE(78125)), 1); })) {
{
(void)({ const Value t115823 = null; set(self, NM(2690), t115823, SITE(78126)); t115823; });
(void)({ const double t115824 = (9.0 + (26.0 * num(call(r_52002, undefined, nullptr, uint32_t(0))))); set(self, NM(2691), Value(t115824), SITE(78127)); t115824; });
}
}
return undefined;
}
// pieces 47241
Value w8300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52342 = c[0]; Value A3_52343 = c[1]; 
Value out7_52344 = Value(array()); const Value t117070 = K_52342; needObject(t117070); Value here3_52345 = get(t117070, NM(91), SITE(79092)); Value world_52346 = get(t117070, NM(90), SITE(79093)); Value time_52347 = get(t117070, NM(94), SITE(79094));
if (truthy(get(here3_52345, NM(427), SITE(79095)))) {
return out7_52344;
}
for (Walk t117071(get(self, NM(156), SITE(79096))); t117071.next();) { Value e_52348 = t117071.now();
if (less(get(e_52348, NM(74), SITE(79097)), Value(45.0), 0)) {
(void)({ const Value t117072 = out7_52344; ({ const Value t117073[] = {listed({get(e_52348, NM(74), SITE(79098)), Value(function(w8301, "", 0, {K_52342, e_52348, self}, 2))})}; invoke(t117072, NM(5), SITE(79099), t117073, uint32_t(1)); }); });
}
}
for (Walk t117074(get(A3_52343, NM(947), SITE(79100))); t117074.next();) { Value o_52349 = t117074.now();
if (!truthy(get(o_52349, NM(820), SITE(79101)))) {
{
Value z_52350 = ({ const Value t117075 = A3_52343; ({ const Value t117076[] = {o_52349}; invoke(t117075, NM(1371), SITE(79102), t117076, uint32_t(1)); }); });
(void)({ const Value t117077 = out7_52344; ({ const Value t117078[] = {listed({Value((num(z_52350) - 0.015)), Value(function(w8302, "", 0, {K_52342, o_52349, z_52350, self}, 2))})}; invoke(t117077, NM(5), SITE(79103), t117078, uint32_t(1)); }); });
}
}
}
(void)({ const Value t117079 = self; ({ const Value t117080[] = {K_52342, out7_52344}; invoke(t117079, NM(2721), SITE(79104), t117080, uint32_t(2)); }); });
(void)({ const Value t117081 = self; ({ const Value t117082[] = {K_52342, out7_52344}; invoke(t117081, NM(2722), SITE(79105), t117082, uint32_t(2)); }); });
return out7_52344;
}
// branches 49678
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53840 = c[0]; Value wide3_53841 = c[1]; 
Value l_53842 = Value(array());
Box* n3_53843 = box(Value(0.0));

(void)f8480(0.0, 0.0, ((num(({ const Value t119864[] = {s2_53840, Value(1.0)}; call(G.hash_29, undefined, t119864, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_53842, wide3_53841, s2_53840, n3_53843);
double top2_53845 = num(({ const Value t119865 = global(NM(39), SITE(81278)); ({ Arr* t119866 = array(1); spread(t119866, ({ const Value t119867 = l_53842; ({ const Value t119868[] = {Value(function(w8481, "", 1, {}, 2))}; invoke(t119867, NM(41), SITE(81279), t119868, uint32_t(1)); }); })); const Value t119866r = invoke(t119865, NM(252), SITE(81280), t119866->a, uint32_t(t119866->n)); keep(t119866); t119866r; }); }));
return ({ const Value t119869 = l_53842; ({ const Value t119870[] = {Value(function(w8482, "", 1, {Value(top2_53845)}, 2))}; invoke(t119869, NM(41), SITE(81281), t119870, uint32_t(1)); }); });
}
// dodges 49848
Value w8503(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t120083 = G.fine__1438; !equal(t120083, ({ 0.0; undefined; })); })) {
return G.fine__1438;
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return (G.fine__1438 = Value(true));
}
{ try {
Value e_53936 = ({ const Value t120085 = global(NM(30), SITE(81383)); ({ const Value t120086[] = {TX(303)}; invoke(t120085, NM(591), SITE(81384), t120086, uint32_t(1)); }); });
(void)({ const double t120088 = ({ const double t120087 = 512.0; set(e_53936, NM(338), Value(t120087), SITE(81385)); t120087; }); set(e_53936, NM(51), Value(t120088), SITE(81386)); t120088; });
Value x_53937 = ({ const Value t120089 = e_53936; ({ const Value t120090[] = {TX(304)}; invoke(t120089, NM(592), SITE(81387), t120090, uint32_t(1)); }); }); Value g_53938 = ({ const Value t120091 = x_53937; ({ const Value t120092[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t120091, NM(225), SITE(81388), t120092, uint32_t(4)); }); });
(void)({ const Value t120093 = g_53938; ({ const Value t120094[] = {Value(0.0), TX(527)}; invoke(t120093, NM(226), SITE(81389), t120094, uint32_t(2)); }); });
(void)({ const Value t120095 = g_53938; ({ const Value t120096[] = {Value(0.5), TX(527)}; invoke(t120095, NM(226), SITE(81390), t120096, uint32_t(2)); }); });
(void)({ const Value t120097 = g_53938; ({ const Value t120098[] = {Value(0.5), TX(2247)}; invoke(t120097, NM(226), SITE(81391), t120098, uint32_t(2)); }); });
(void)({ const Value t120099 = g_53938; ({ const Value t120100[] = {Value(1.0), TX(2247)}; invoke(t120099, NM(226), SITE(81392), t120100, uint32_t(2)); }); });
(void)({ const Value t120101 = TX(6455); set(x_53937, NM(49), t120101, SITE(81393)); t120101; });
(void)({ const Value t120102 = x_53937; ({ const Value t120103[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120102, NM(235), SITE(81394), t120103, uint32_t(4)); }); });
(void)({ const Value t120104 = TX(1721); set(x_53937, NM(273), t120104, SITE(81395)); t120104; });
(void)({ const Value t120105 = g_53938; set(x_53937, NM(49), t120105, SITE(81396)); t120105; });
(void)({ const Value t120106 = x_53937; ({ const Value t120107[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t120106, NM(235), SITE(81397), t120107, uint32_t(4)); }); });
Value a2_53939 = element(get(({ const Value t120108 = x_53937; ({ const Value t120109[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120108, NM(1009), SITE(81398), t120109, uint32_t(4)); }); }), NM(594), SITE(81399)), 0.0); Value b_53940 = element(get(({ const Value t120110 = x_53937; ({ const Value t120111[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t120110, NM(1009), SITE(81400), t120111, uint32_t(4)); }); }), NM(594), SITE(81401)), 0.0);
(void)(G.fine__1438 = Value(((std::fabs((num(a2_53939) - 120.0)) < 5.0) && (std::fabs((num(b_53940) - 60.0)) < 3.0))));
(void)({ const double t120113 = ({ const double t120112 = 0.0; set(e_53936, NM(338), Value(t120112), SITE(81402)); t120112; }); set(e_53936, NM(51), Value(t120113), SITE(81403)); t120113; });
}
 catch (Thrown& t120084) { (void)t120084; 
(void)(G.fine__1438 = Value(false));
} }
return G.fine__1438;
}
// shape5 54662
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value X_54528 = c[0]; Value z_54529 = c[1]; Value base9_54530 = c[2]; Value k_54531 = c[3]; Value sd_54532 = c[4]; 
Value n3_54533 = ({ const Value t121716[] = {sd_54532, add(Value(1460.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.4) + 160.0)))}; call(G.noise_30, undefined, t121716, uint32_t(3)); }); Value g_54534 = ({ const Value t121717[] = {sd_54532, add(Value(1461.0), k_54531), Value((num(X_54528) / ((num(z_54529) * 0.1) + 40.0)))}; call(G.noise_30, undefined, t121717, uint32_t(3)); }); double off3_54535 = Jmax(0.0, (num(z_54529) - 62.0)); double a2_54536 = ((0.185 * Jmin(off3_54535, 170.0)) + ((1.4 * num(n3_54533)) * Jmin(1.0, (off3_54535 / 60.0)))); double b_54537 = ({ double t121719 = ({ double t121718 = Jmax(0.0, (num(z_54529) - 250.0)); (t121718 * (0.15 + (0.09 * num(n3_54533)))); }); (t121719 + ((0.02 * Jmin(num(z_54529), 900.0)) * num(g_54534))); });
return (less(z_54529, Value(62.0), 0) ? base9_54530 : ({ Value t121720 = add(base9_54530, Value(a2_54536)); add(t121720, Value(Jmin(b_54537, (90.0 + (40.0 * num(n3_54533)))))); }));
}
// lake2 55050
Value w8631(const Call& c) { (void)c;     Value V3_54754 = c[0]; Value low9_54755 = c[1]; Value more7_54756 = c[2]; Value soft9_54757 = c[3]; 
return Value(function(w8632, "", 6, {V3_54754, soft9_54757, low9_54755, more7_54756}, 2));
}
// larchwood 55393
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value doy_54972 = c[0]; 
double y_54973 = Jmod((Jmod(num(doy_54972), 365.0) + 365.0), 365.0); Value k_54974 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_54975 = listed({listed({Value(96.0), Value(118.0), Value(66.0)}), listed({Value(122.0), Value(144.0), Value(78.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_54976 = ({ const Value t122706 = k_54974; ({ const Value t122707[] = {Value(function(w8682, "", 2, {Value(y_54973), k_54974}, 2))}; invoke(t122706, NM(475), SITE(82997), t122707, uint32_t(1)); }); });
return ({ const Value t122708[] = {element(c2_54975, element(element(k_54974, i_54976), 1.0)), element(c2_54975, element(element(k_54974, add(i_54976, Value(1.0))), 1.0)), Value(({ double t122710 = (y_54973 - num(element(element(k_54974, i_54976), 0.0))); (t122710 / ({ Value t122709 = element(element(k_54974, add(i_54976, Value(1.0))), 0.0); (num(t122709) - num(element(element(k_54974, i_54976), 0.0))); })); }))}; call(G.between2_1525, undefined, t122708, uint32_t(3)); });
}
// lemonstand 55703
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value K_55052 = c[0]; Value q2_55053 = c[1]; Value T4_55054 = c[2]; 
Value P14_55055 = f89(K_55052, T4_55054, undefined);
(void)({ const Value t122798[] = {P14_55055, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1539, undefined, t122798, uint32_t(5)); });
(void)({ const Value t122799[] = {P14_55055, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1540, undefined, t122799, uint32_t(6)); });
(void)({ const Value t122800[] = {P14_55055, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1540, undefined, t122800, uint32_t(6)); });
if (truthy(({ const Value t122801[] = {K_55052}; call(G.warm5_1534, undefined, t122801, uint32_t(1)); }))) {
(void)({ const Value t122802[] = {P14_55055, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1540, undefined, t122802, uint32_t(6)); });
}
(void)({ const Value t122803[] = {P14_55055, TX(6577), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1542, undefined, t122803, uint32_t(6)); });
if (truthy(({ const Value t122804[] = {K_55052}; call(G.out3_1533, undefined, t122804, uint32_t(1)); }))) {
{
(void)({ const Value t122805[] = {K_55052, q2_55053, Value((-2.9)), made(SHAPE(1445), {Value(1.0), Value(2.0), TX(6115)})}; call(G.one3_1536, undefined, t122805, uint32_t(4)); });
(void)({ const Value t122806[] = {K_55052, q2_55053, Value(3.1), made(SHAPE(175), {Value((-1.0)), TX(60)}), Value(1.0)}; call(G.one3_1536, undefined, t122806, uint32_t(5)); });
}
}
return undefined;
}
// icerink 56058
Value w8745(const Call& c) { Globals& G = *now_; (void)c;     Value K_55253 = c[0]; Value q2_55254 = c[1]; Value T4_55255 = c[2]; 
if (!truthy(({ const Value t123254[] = {K_55253}; call(G.snowy3_1535, undefined, t123254, uint32_t(1)); }))) {
return undefined;
}
Value P14_55256 = f89(K_55253, T4_55255, undefined); const Value t123255 = K_55253; needObject(t123255); Value c2_55257 = get(t123255, NM(99), SITE(83346)); Value css11_55258 = get(t123255, NM(188), SITE(83347));
(void)({ const Value t123256 = P14_55256; ({ const Value t123257[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t123258[] = {({ const Value t123259 = K_55253; ({ const Value t123260[] = {get(get(K_55253, NM(190), SITE(83348)), NM(238), SITE(83349)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_55253, NM(190), SITE(83350)), NM(223), SITE(83351))))))}; invoke(t123259, NM(189), SITE(83352), t123260, uint32_t(3)); }); })}; call(css11_55258, undefined, t123258, uint32_t(1)); })}; invoke(t123256, NM(204), SITE(83353), t123257, uint32_t(5)); }); });
(void)({ const Value t123261 = P14_55256; ({ const Value t123262[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t123261, NM(205), SITE(83354), t123262, uint32_t(3)); }); });
{ double e_55259 = 0.0;
for (; (e_55259 < 6.0); (e_55259 = (e_55259 + 1.0))) {
{
Value g_55260 = ({ const Value t123264[] = {K_55253, Value(9.4), add(Value(2.2), ({ const Value t123265 = T4_55255; ({ const Value t123266[] = {Value(e_55259)}; invoke(t123265, NM(97), SITE(83355), t123266, uint32_t(1)); }); })), Value((num(({ const Value t123267 = T4_55255; ({ const Value t123268[] = {Value((e_55259 + 9.0))}; invoke(t123267, NM(97), SITE(83356), t123268, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123264, uint32_t(4)); });
(void)({ const Value t123269 = K_55253; ({ const Value t123270[] = {({ Value t123271 = get(q2_55254, NM(81), SITE(83357)); add(t123271, get(g_55260, NM(0), SITE(83358))); }), get(q2_55254, NM(74), SITE(83359)), ({ Obj* t123272 = object(6); copyInto(t123272, ({ const Value t123273 = K_55253; ({ const Value t123274[] = {({ Value t123275 = get(q2_55254, NM(78), SITE(83360)); add(t123275, Value(e_55259)); })}; invoke(t123273, NM(323), SITE(83361), t123274, uint32_t(1)); }); })); t123272->put(NM(79), Value((std::sin(({ double t123276 = (num(get(K_55253, NM(94), SITE(83362))) * 2.0); (t123276 + e_55259); })) * 0.8))); t123272->put(NM(85), get(g_55260, NM(85), SITE(83363))); t123272->put(NM(115), Value(3.0)); t123272->put(NM(116), ({ Value t123277 = listed({TX(6077), TX(6583), TX(6117)}); element(t123277, Jmod(e_55259, 3.0)); })); t123272->put(NM(107), Value(((Jmod(e_55259, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t123272}; })}; invoke(t123269, NM(96), SITE(83364), t123270, uint32_t(3)); }); });
}
} }
{ double e_55261 = 0.0;
for (; (e_55261 <= 22.0); (e_55261 = (e_55261 + 1.0))) {
(void)({ const Value t123279 = P14_55256; ({ const Value t123280[] = {Value(((-11.0) + e_55261)), Value((3.6 - (0.4 * Jpow(std::sin((((e_55261 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_55261, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t123279, NM(217), SITE(83365), t123280, uint32_t(6)); }); });
} }
(void)({ c2_55257; undefined; });
return undefined;
}
// function 56139
Value w8758(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_55303 = c.fn->held_()[0]; const Value down5_55304 = c.fn->held_()[1]; const Value flat9_55305 = c.fn->held_()[2]; const Value tall_55306 = c.fn->held_()[3];  Value X_55307 = c[0]; Value z_55308 = c[1]; Value base9_55309 = c[2]; Value k_55310 = c[3]; Value sd_55311 = c[4]; 
double off3_55312 = Jmax(0.0, (num(z_55308) - 36.0)); double n3_55313 = ({ double t123399 = ({ double t123397 = (num(({ const Value t123395[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t123395, uint32_t(3)); })) * 0.6); (t123397 + (num(({ const Value t123396[] = {sd_55311, add(k_55310, Value(40.0)), Value((num(X_55307) / ((num(z_55308) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t123396, uint32_t(3)); })) * 0.28)); }); (t123399 + (num(({ const Value t123398[] = {sd_55311, add(k_55310, Value(80.0)), Value((num(X_55307) / ((num(z_55308) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t123398, uint32_t(3)); })) * 0.12)); }); Value side7_55314 = ({ const Value t123400[] = {Value(((num(({ const Value t123401[] = {sd_55311, Value(610.0), Value((num(X_55307) / 2600.0))}; call(G.noise_30, undefined, t123401, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t123400, uint32_t(3)); }); Value near11_55315 = add(add(base9_55309, Value(({ double t123403 = ((Jmin(off3_55312, 620.0) * num((less(side7_55314, Value(0.0), 1) ? up6_55303 : down5_55304))) * num(side7_55314)); (t123403 * num(({ const Value t123402[] = {Value(off3_55312), Value(0.0), flat9_55305}; call(G.ease_28, undefined, t123402, uint32_t(3)); }))); }))), Value(((off3_55312 * 0.035) * n3_55313)));
if (less(z_55308, Value(500.0), 0)) {
return near11_55315;
}
Value open10_55316 = ({ const Value t123404[] = {({ const Value t123405[] = {sd_55311, add(Value(614.0), k_55310), Value((num(X_55307) / (num(z_55308) * 1.5)))}; call(G.noise_30, undefined, t123405, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t123404, uint32_t(3)); }); double r_55317 = (1.0 - std::fabs(num(({ const Value t123406[] = {sd_55311, k_55310, Value((num(X_55307) / ((num(z_55308) * 0.55) + 300.0)))}; call(G.noise_30, undefined, t123406, uint32_t(3)); })))); double far6_55318 = ({ Value t123409 = add(base9_55309, Value((({ double t123407 = (num(z_55308) * num(tall_55306)); (t123407 * (0.28 + (0.72 * num(open10_55316)))); }) * ((0.45 + ((0.55 * r_55317) * r_55317)) + (0.22 * n3_55313))))); (num(t123409) - (less(side7_55314, Value(0.0), 0) ? ({ double t123408 = (num(down5_55304) * 260.0); (t123408 * (-num(side7_55314))); }) : 0.0)); });
return ({ const Value t123410[] = {near11_55315, Value(far6_55318), ({ const Value t123411[] = {Value(std::log(num(z_55308))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_28, undefined, t123411, uint32_t(3)); })}; call(G.mix_26, undefined, t123410, uint32_t(3)); });
}
// function 56320
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value e_55331 = c[0]; 
return ({ const Value t123419 = ({ const Value t123418[] = {e_55331}; call(G.day3_1546, undefined, t123418, uint32_t(1)); }); !truthy(t123419) ? t123419 : Value(less(get(get(e_55331, NM(91), SITE(83443)), NM(338), SITE(83444)), Value(1700.0), 1)); });
}
// function 56520
Value w8778(const Call& c) { (void)c;      
return Value(0.0);
}
// function 56526
Value w8782(const Call& c) { (void)c;   const Value k_55385 = c.fn->held_()[0]; const Value dx_55383 = c.fn->held_()[1]; const Value n3_55387 = c.fn->held_()[2];  Value v_55388 = c[0]; Value i_55389 = c[1]; 
if (((equal(k_55385, TX(1748)) || (equal(k_55385, TX(6188)) && (Jmod(num(i_55389), 7.0) == 5.0))) || (((equal(k_55385, TX(2295)) || equal(k_55385, TX(1751))) || equal(k_55385, TX(1501))) && !truthy(double(i32(num(i_55389)) & i32(1.0)))))) {
(void)({ const double t123603 = num(({ const Value t123601 = add(v_55388, dx_55383); ({ const Value t123602[] = {Value(3.0)}; invoke(t123601, NM(145), SITE(83555), t123602, uint32_t(1)); }); })); put(n3_55387, i_55389, Value(t123603)); t123603; });
}
return undefined;
}
// cone3 58345
Value w8951(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56304 = c[0]; Value k_56305 = c[1]; Value X_56306 = c[2]; Value w_56307 = c[3]; 
double u_56308 = (num(X_56306) / num(w_56307)); double i_56309 = std::floor(u_56308);
double h4_56310 = 0.0;
{ double e_56311 = (i_56309 - 1.0);
for (; (e_56311 <= (i_56309 + 1.0)); (e_56311 = (e_56311 + 1.0))) {
{
double c2_56312 = ({ double t126251 = (e_56311 + 0.5); (t126251 + (0.5 * (num(({ const Value t126250[] = {sd_56304, k_56305, Value(e_56311)}; call(G.hash_29, undefined, t126250, uint32_t(3)); })) - 0.5))); }); double r_56313 = (0.55 + (0.4 * num(({ const Value t126252[] = {sd_56304, add(k_56305, Value(1.0)), Value(e_56311)}; call(G.hash_29, undefined, t126252, uint32_t(3)); })))); double d_56314 = (std::fabs((u_56308 - c2_56312)) / r_56313);
if ((d_56314 < 1.0)) {
(void)(h4_56310 = ({ double t126254 = h4_56310; Jmax(t126254, ((0.35 + (0.65 * num(({ const Value t126253[] = {sd_56304, add(k_56305, Value(2.0)), Value(e_56311)}; call(G.hash_29, undefined, t126253, uint32_t(3)); })))) * Jpow((1.0 - d_56314), 0.82))); }));
}
}
} }
return Value(h4_56310);
}
// badlands 58376
Value w8958(const Call& c) { Globals& G = *now_; (void)c;     Value X_56351 = c[0]; Value z_56352 = c[1]; Value base9_56353 = c[2]; Value k_56354 = c[3]; Value sd_56355 = c[4]; 
double off3_56356 = Jmax(0.0, (num(z_56352) - 36.0)); double R3_56357 = (0.5 + (0.5 * num(({ const Value t126286[] = {sd_56355, add(Value(1430.0), k_56354), Value((num(X_56351) / ((num(z_56352) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t126286, uint32_t(3)); }))));
if (less(z_56352, Value(60.0), 0)) {
return base9_56353;
}
if (less(z_56352, Value(5000.0), 1)) {
return ({ const Value t126288 = ({ const Value t126287[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_1625, undefined, t126287, uint32_t(3)); }); ({ const Value t126289[] = {X_56351, z_56352, base9_56353, k_56354, sd_56355}; call(t126288, undefined, t126289, uint32_t(5)); }); });
}
Value on13_56358 = ({ const Value t126290[] = {({ const Value t126291[] = {sd_56355, Value((1435.0 + (less(z_56352, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_56351) / (900.0 + (num(z_56352) * 0.4))))}; call(G.noise_30, undefined, t126291, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_28, undefined, t126290, uint32_t(3)); }); double w_56359 = (less(z_56352, Value(120.0), 0) ? 26.0 : ((num(z_56352) * 0.16) + 22.0)); double h4_56360 = (less(z_56352, Value(120.0), 0) ? 3.0 : (less(z_56352, Value(200.0), 0) ? 8.0 : (less(z_56352, Value(300.0), 0) ? 19.0 : (less(z_56352, Value(600.0), 0) ? 36.0 : (less(z_56352, Value(1200.0), 0) ? 62.0 : (less(z_56352, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t126294 = add(base9_56353, Value((off3_56356 * 0.004))); add(t126294, Value((({ double t126293 = ((h4_56360 * 0.1) + (h4_56360 * num(({ const Value t126292[] = {sd_56355, Value((1770.0 + (num(k_56354) * 3.0))), X_56351, Value(w_56359)}; call(G.cone3_1624, undefined, t126292, uint32_t(4)); })))); (t126293 * (0.12 + (0.88 * num(on13_56358)))); }) * (0.6 + (0.5 * R3_56357))))); });
}
// function 58399
Value w8963(const Call& c) { (void)c;   const Value K_56383 = c.fn->held_()[0]; const Value k_56384 = c.fn->held_()[1];  Value X_56385 = c[0]; 
return ({ const Value t126308 = get(K_56383, NM(90), SITE(85237)); ({ const Value t126309[] = {X_56385, Value(function(w8964, "", 1, {k_56384}, 2))}; invoke(t126308, NM(266), SITE(85238), t126309, uint32_t(2)); }); });
}
// palmRow 58971
Value w9001(const Call& c) { (void)c;     Value town2_56535 = c[0]; 
return Value(function(w9002, "", 3, {town2_56535}, 2));
}
// species 59980
Value w9063(const Call& c) { (void)c;     Value r_56685 = c[0]; 
return (less(r_56685, Value(0.55), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_56685, Value(0.8), 0) ? listed({TX(6943), Value(7.0), Value(12.0)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// function 60359
Value w9101(const Call& c) { (void)c;     Value p_56892 = c[0]; Value q2_56893 = c[1]; 
return Value(({ Value t127149 = element(q2_56893, 1.0); (num(t127149) - num(element(p_56892, 1.0))); }));
}
// golfcart 62200
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value K_58046 = c[0]; Value q2_58047 = c[1]; Value T4_58048 = c[2]; 
Value g_58049 = ({ const Value t130270[] = {K_58046, Value(60.0), Value(4.2), Value((num(({ const Value t130271 = T4_58048; ({ const Value t130272[] = {Value(1.0)}; invoke(t130271, NM(97), SITE(87663), t130272, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t130270, uint32_t(4)); }); const Value t130276 = listOf(({ const Value t130273 = T4_58048; ({ const Value t130274[] = {({ Value t130275 = get(q2_58047, NM(81), SITE(87664)); add(t130275, get(g_58049, NM(0), SITE(87665))); })}; invoke(t130273, NM(6), SITE(87666), t130274, uint32_t(1)); }); })); Value x_58050 = element(t130276, 0.0); Value y_58051 = element(t130276, 1.0); Value P14_58052 = ({ Value t130278 = ({ Obj* t130277 = object(3); copyInto(t130277, T4_58048); t130277->put(NM(0), x_58050); t130277->put(NM(33), y_58051); Value{t130277}; }); f89(K_58046, t130278, made(SHAPE(171), {get(g_58049, NM(85), SITE(87667))})); });
(void)({ const Value t130279 = T4_58048; ({ const Value t130280[] = {x_58050, y_58051, Value(1.4)}; invoke(t130279, NM(281), SITE(87668), t130280, uint32_t(3)); }); });
(void)({ const Value t130281 = P14_58052; ({ const Value t130282[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t130281, NM(204), SITE(87669), t130282, uint32_t(5)); }); });
(void)({ const Value t130283[] = {K_58046, get(q2_58047, NM(74), SITE(87670)), ({ const Value t130284 = P14_58052; ({ const Value t130285[] = {Value((-0.3))}; invoke(t130284, NM(76), SITE(87671), t130285, uint32_t(1)); }); }), ({ const Value t130286 = P14_58052; ({ const Value t130287[] = {Value(0.36)}; invoke(t130286, NM(198), SITE(87672), t130287, uint32_t(1)); }); }), get(q2_58047, NM(78), SITE(87673)), made(SHAPE(1164), {TX(2058), ({ const Value t130288 = get(g_58049, NM(85), SITE(87674)); truthy(t130288) ? t130288 : Value(1.0); }), Value(1.0), TX(1954)})}; call(G.manAt_1744, undefined, t130283, uint32_t(6)); });
(void)({ const Value t130289 = P14_58052; ({ const Value t130290[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_58052, NM(196), SITE(87675)), Value(1.0)}; invoke(t130289, NM(205), SITE(87676), t130290, uint32_t(3)); }); });
(void)({ const Value t130291 = P14_58052; ({ const Value t130292[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130291, NM(203), SITE(87677), t130292, uint32_t(2)); }); });
(void)({ const Value t130293 = P14_58052; ({ const Value t130294[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_58052, NM(196), SITE(87678)), Value(1.0)}; invoke(t130293, NM(205), SITE(87679), t130294, uint32_t(3)); }); });
(void)({ const Value t130295 = P14_58052; ({ const Value t130296[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t130295, NM(204), SITE(87680), t130296, uint32_t(5)); }); });
for (Walk t130297(listed({Value((-0.8)), Value(0.85)})); t130297.next();) { Value a2_58053 = t130297.now();
(void)({ const Value t130298 = P14_58052; ({ const Value t130299[] = {a2_58053, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t130298, NM(207), SITE(87681), t130299, uint32_t(4)); }); });
}
return undefined;
}
// function 62445
Value w9318(const Call& c) { (void)c;   const Value P14_58192 = c.fn->held_()[0]; const double h4_58193 = num(c.fn->held_()[1]); const Value T4_58189 = c.fn->held_()[2]; const double up6_58194 = num(c.fn->held_()[3]);   
(void)({ const Value t130655 = P14_58192; ({ const Value t130656[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_58193))}), listed({Value((-0.2)), Value((0.15 + h4_58193))}), listed({Value((-0.19)), Value((0.27 + h4_58193))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_58189, NM(191), SITE(87889))))))}; invoke(t130655, NM(205), SITE(87890), t130656, uint32_t(3)); }); });
(void)({ const Value t130657 = P14_58192; ({ const Value t130658[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_58193))}), listed({Value((-0.15)), Value((0.09 + h4_58193))}), listed({Value((-0.06)), Value((0.15 + h4_58193))}), listed({Value(0.05), Value(((0.15 + h4_58193) + up6_58194))}), listed({Value(0.1), Value((0.1 + h4_58193))}), listed({Value(0.09), Value((0.01 + h4_58193))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130657, NM(203), SITE(87891), t130658, uint32_t(2)); }); });
(void)({ const Value t130659 = P14_58192; ({ const Value t130660[] = {listed({listed({Value(0.03), Value(((0.12 + h4_58193) + up6_58194))}), listed({Value(0.05), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.11), Value(((0.2 + h4_58193) + up6_58194))}), listed({Value(0.18), Value(((0.13 + h4_58193) + up6_58194))}), listed({Value(0.1), Value(((0.09 + h4_58193) + up6_58194))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130659, NM(203), SITE(87892), t130660, uint32_t(2)); }); });
(void)({ const Value t130661 = P14_58192; ({ const Value t130662[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_58193))}), listed({Value(0.04), Value(((0.13 + h4_58193) + up6_58194))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t130661, NM(205), SITE(87893), t130662, uint32_t(3)); }); });
return undefined;
}
// function 62897
Value w9374(const Call& c) { (void)c;   const Value z_58483 = c.fn->held_()[0]; const Value K_58481 = c.fn->held_()[1];  Value X_58490 = c[0]; 
return (less(z_58483, Value(52.0), 0) ? ({ const Value t131399 = get(K_58481, NM(90), SITE(88372)); ({ const Value t131400[] = {X_58490}; invoke(t131399, NM(338), SITE(88373), t131400, uint32_t(1)); }); }) : ({ const Value t131401 = get(K_58481, NM(62), SITE(88374)); ({ const Value t131402[] = {X_58490, z_58483}; invoke(t131401, NM(6), SITE(88375), t131402, uint32_t(2)); }); }));
}
// w 63128
Value f9391(double y_58645) { Globals& G = *now_; 
return ((y_58645 < 57.0) ? ({ const Value t131843[] = {Value(31.0), Value(17.0), Value(Jpow((y_58645 / 57.0), 0.8))}; call(G.mix_26, undefined, t131843, uint32_t(3)); }) : ((y_58645 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t131844[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t131845[] = {Value(y_58645), Value(58.0), Value(150.0)}; call(G.ease_28, undefined, t131845, uint32_t(3)); })), 0.7))}; call(G.mix_26, undefined, t131844, uint32_t(3)); })));
}
// gum 64404
Value w9501(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132917[] = {Value(6.0), G.gum_1805}; call(G.set5_1792, undefined, t132917, uint32_t(2)); });
}
// function 64755
Value w9544(const Call& c) { (void)c;     Value __59360 = c[0]; Value j_59361 = c[1]; 
return ((equal(j_59361, Value(1.0)) || equal(j_59361, Value(4.0))) ? TX(1134) : TX(1022));
}
// mosque 65914
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K_60177 = c[0]; Value i_60178 = c[1]; Value T4_60179 = c[2]; 
if (!truthy(({ const Value t135600[] = {K_60177, i_60178, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135600, uint32_t(4)); }))) {
return undefined;
}
Value P14_60180 = ({ const Value t135601[] = {K_60177, i_60178, T4_60179}; call(G.at5_1856, undefined, t135601, uint32_t(3)); }); Value w_60181 = ({ const Value t135602 = T4_60179; ({ const Value t135603[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t135602, NM(197), SITE(90939), t135603, uint32_t(1)); }); }); Value g_60182 = ({ const Value t135604 = T4_60179; ({ const Value t135605[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t135604, NM(197), SITE(90940), t135605, uint32_t(1)); }); }); Value lit6_60183 = ({ const Value t135606 = get(K_60177, NM(190), SITE(90941)); ({ const Value t135607[] = {({ const Value t135608[] = {get(i_60178, NM(72), SITE(90942)), Value(772.0)}; call(G.hash_29, undefined, t135608, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t135606, NM(171), SITE(90943), t135607, uint32_t(4)); }); });
(void)({ const Value t135609 = P14_60180; ({ const Value t135610[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_60181}; invoke(t135609, NM(204), SITE(90944), t135610, uint32_t(5)); }); });
(void)({ const Value t135611 = P14_60180; ({ const Value t135612[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_60182}; invoke(t135611, NM(204), SITE(90945), t135612, uint32_t(5)); }); });
{ double e_60185 = 0.0;
for (; (e_60185 < 5.0); (e_60185 = (e_60185 + 1.0))) {
{
double x_60186 = ((-8.0) + (e_60185 * 2.6));
(void)({ const Value t135614 = P14_60180; ({ const Value t135615[] = {listed({listed({Value(x_60186), Value(0.0)}), listed({Value(x_60186), Value(2.4)}), listed({Value((x_60186 + 0.7)), Value(3.4)}), listed({Value((x_60186 + 1.4)), Value(2.4)}), listed({Value((x_60186 + 1.4)), Value(0.0)})}), ({ const Value t135616 = T4_60179; ({ const Value t135617[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t135616, NM(197), SITE(90946), t135617, uint32_t(1)); }); })}; invoke(t135614, NM(203), SITE(90947), t135615, uint32_t(2)); }); });
if (less(lit6_60183, Value(0.02), 1)) {
(void)({ const Value t135618 = P14_60180; ({ const Value t135619[] = {listed({listed({Value(x_60186), Value(0.0)}), listed({Value(x_60186), Value(2.4)}), listed({Value((x_60186 + 0.7)), Value(3.4)}), listed({Value((x_60186 + 1.4)), Value(2.4)}), listed({Value((x_60186 + 1.4)), Value(0.0)})}), ({ const Value t135620 = K_60177; ({ const Value t135621[] = {G.WARM9_1825, Value((0.7 * num(lit6_60183)))}; invoke(t135620, NM(188), SITE(90948), t135621, uint32_t(2)); }); }), Value(false)}; invoke(t135618, NM(203), SITE(90949), t135619, uint32_t(3)); }); });
}
}
} }

(void)f9702((-2.0), 5.4, 2.9, P14_60180, g_60182);
(void)({ const Value t135622 = P14_60180; ({ const Value t135623[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_60181}; invoke(t135622, NM(204), SITE(90950), t135623, uint32_t(5)); }); });
(void)({ const Value t135624 = P14_60180; ({ const Value t135625[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_60182}; invoke(t135624, NM(204), SITE(90951), t135625, uint32_t(5)); }); });
(void)({ const Value t135626 = P14_60180; ({ const Value t135627[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_60182}; invoke(t135626, NM(204), SITE(90952), t135627, uint32_t(5)); }); });
(void)f9702(7.1, 13.4, 1.1, P14_60180, g_60182);
if (less(lit6_60183, Value(0.2), 1)) {
(void)({ const Value t135628 = P14_60180; ({ const Value t135629[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t135630 = K_60177; ({ const Value t135631[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_60183}; invoke(t135630, NM(188), SITE(90953), t135631, uint32_t(2)); }); })}; invoke(t135628, NM(207), SITE(90954), t135629, uint32_t(4)); }); });
}
{ double j_60193 = 0.0;
for (; (j_60193 < 4.0); (j_60193 = (j_60193 + 1.0))) {
(void)({ const Value t135633 = K_60177; ({ const Value t135634[] = {Value(({ double t135635 = (num(get(i_60178, NM(81), SITE(90955))) - 11.0); (t135635 - (j_60193 * 1.4)); })), Value((num(get(i_60178, NM(74), SITE(90956))) - 1.0)), ({ Obj* t135636 = object(5); copyInto(t135636, ({ const Value t135637 = K_60177; ({ const Value t135638[] = {Value(Jmod(num(({ Value t135639 = get(i_60178, NM(72), SITE(90957)); add(t135639, Value(j_60193)); })), 47.0))}; invoke(t135637, NM(323), SITE(90958), t135638, uint32_t(1)); }); })); t135636->put(NM(102), TX(340)); t135636->put(NM(103), TX(340)); t135636->put(NM(115), Value(1.0)); t135636->put(NM(116), TX(323)); Value{t135636}; })}; invoke(t135633, NM(96), SITE(90959), t135634, uint32_t(3)); }); });
} }
(void)({ Value t135640 = add(get(i_60178, NM(81), SITE(90960)), Value(12.0)); Value t135641 = get(i_60178, NM(74), SITE(90961)); Value t135642 = get(i_60178, NM(72), SITE(90962)); f2458(K_60177, TX(7233), t135640, t135641, Value(9.0), t135642, get(T4_60179, NM(197), SITE(90963)), undefined, undefined); });
return undefined;
}
// temple 68331
Value w9902(const Call& c) { Globals& G = *now_; (void)c;     Value K_61063 = c[0]; Value i_61064 = c[1]; Value T4_61065 = c[2]; 
const Value t137832 = T4_61065; needObject(t137832); Value r_61066 = get(t137832, NM(97), SITE(92255)); double dir_61067 = (less(({ const Value t137833[] = {Value(1.0)}; call(r_61066, undefined, t137833, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61068 = ({ const Value t137834[] = {K_61063, i_61064, T4_61065, Value(27.0), Value(dir_61067)}; call(G.street2_1964, undefined, t137834, uint32_t(5)); }); Value wall4_61069 = ({ const Value t137835 = T4_61065; ({ const Value t137836[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t137835, NM(197), SITE(92256), t137836, uint32_t(1)); }); }); Value tile_61070 = ({ const Value t137837 = T4_61065; ({ const Value t137838[] = {({ Value t137840 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t137840, double(i32((num(({ const Value t137839[] = {Value(2.0)}; call(r_61066, undefined, t137839, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t137837, NM(197), SITE(92257), t137838, uint32_t(1)); }); }); Value gold_61071 = ({ const Value t137841 = T4_61065; ({ const Value t137842[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t137841, NM(197), SITE(92258), t137842, uint32_t(1)); }); }); Value rim4_61072 = ({ const Value t137843 = T4_61065; ({ const Value t137844[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t137843, NM(197), SITE(92259), t137844, uint32_t(1)); }); }); const Value t137845 = K_61063; needObject(t137845); Value c2_61073 = get(t137845, NM(99), SITE(92260)); Value L2_61074 = get(t137845, NM(190), SITE(92261));
(void)({ const double t137846 = 0.9; set(c2_61073, NM(135), Value(t137846), SITE(92262)); t137846; });
(void)({ const Value t137847 = P14_61068; ({ const Value t137848[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t137849 = T4_61065; ({ const Value t137850[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t137849, NM(197), SITE(92263), t137850, uint32_t(1)); }); })}; invoke(t137847, NM(204), SITE(92264), t137848, uint32_t(5)); }); });
(void)({ const Value t137851 = P14_61068; ({ const Value t137852[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_61069}; invoke(t137851, NM(204), SITE(92265), t137852, uint32_t(5)); }); });
{ double e_61076 = 0.0;
for (; (e_61076 < 7.0); (e_61076 = (e_61076 + 1.0))) {
(void)({ const Value t137854 = P14_61068; ({ const Value t137855[] = {Value(((-8.6) + (e_61076 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t137856 = T4_61065; ({ const Value t137857[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t137856, NM(197), SITE(92266), t137857, uint32_t(1)); }); }), Value(false)}; invoke(t137854, NM(204), SITE(92267), t137855, uint32_t(6)); }); });
} }
(void)({ const Value t137858 = P14_61068; ({ const Value t137859[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t137860[] = {K_61063, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t137860, uint32_t(3)); })}; invoke(t137858, NM(204), SITE(92268), t137859, uint32_t(5)); }); });
for (Walk t137861(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t137861.next();) { const Value t137862 = listOf(t137861.now()); Value w_61077 = element(t137862, 0.0); Value y_61078 = element(t137862, 1.0); Value h4_61079 = element(t137862, 2.0);
{
(void)({ const Value t137863 = P14_61068; ({ const Value t137864[] = {listed({listed({Value((-num(w_61077))), y_61078}), listed({Value(((-num(w_61077)) * 0.82)), add(y_61078, Value(0.5)), Value(((-num(w_61077)) * 0.62)), add(y_61078, h4_61079)}), listed({Value((num(w_61077) * 0.62)), add(y_61078, h4_61079)}), listed({Value((num(w_61077) * 0.82)), add(y_61078, Value(0.5)), w_61077, y_61078})}), tile_61070}; invoke(t137863, NM(456), SITE(92269), t137864, uint32_t(2)); }); });
(void)({ const Value t137865 = P14_61068; ({ const Value t137866[] = {listed({listed({listed({Value((-num(w_61077))), y_61078}), listed({w_61077, y_61078})})}), rim4_61072, Value(Jmax(1.0, (0.3 * num(get(T4_61065, NM(191), SITE(92270))))))}; invoke(t137865, NM(205), SITE(92271), t137866, uint32_t(3)); }); });
for (Walk t137867(listed({Value((-1.0)), Value(1.0)})); t137867.next();) { Value d_61080 = t137867.now();
(void)({ const Value t137868 = P14_61068; ({ const Value t137869[] = {listed({listed({Value(((num(d_61080) * num(w_61077)) * 0.62)), add(y_61078, h4_61079)}), listed({Value((num(d_61080) * (num(w_61077) * 0.7))), add(add(y_61078, h4_61079), Value(0.2)), Value((num(d_61080) * (num(w_61077) * 0.74))), add(add(y_61078, h4_61079), Value(1.5))})}), null, rim4_61072}; invoke(t137868, NM(456), SITE(92272), t137869, uint32_t(3)); }); });
}
}
}
double S37_61075 = 18.5;
(void)({ const Value t137870 = P14_61068; ({ const Value t137871[] = {Value((S37_61075 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t137872 = T4_61065; ({ const Value t137873[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t137872, NM(197), SITE(92273), t137873, uint32_t(1)); }); })}; invoke(t137870, NM(204), SITE(92274), t137871, uint32_t(5)); }); });
(void)({ const Value t137874 = P14_61068; ({ const Value t137875[] = {listed({listed({Value((S37_61075 - 5.0)), Value(2.4)}), listed({Value((S37_61075 - 4.9)), Value(4.4), Value((S37_61075 - 4.0)), Value(5.0)}), listed({Value((S37_61075 - 3.4)), Value(8.6), Value((S37_61075 - 1.4)), Value(9.6)}), listed({Value((S37_61075 - 0.8)), Value(13.0), Value(S37_61075), Value(19.0)}), listed({Value((S37_61075 + 0.8)), Value(13.0), Value((S37_61075 + 1.4)), Value(9.6)}), listed({Value((S37_61075 + 3.4)), Value(8.6), Value((S37_61075 + 4.0)), Value(5.0)}), listed({Value((S37_61075 + 4.9)), Value(4.4), Value((S37_61075 + 5.0)), Value(2.4)})}), gold_61071}; invoke(t137874, NM(456), SITE(92275), t137875, uint32_t(2)); }); });
if (less(get(T4_61065, NM(191), SITE(92276)), Value(1.6), 1)) {
(void)({ const Value t137876 = P14_61068; ({ const Value t137877[] = {listed({listed({listed({Value((S37_61075 - 4.0)), Value(5.0)}), listed({Value((S37_61075 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_61075 - 1.5)), Value(9.6)}), listed({Value((S37_61075 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_61075 - 1.1)), Value(11.0)}), listed({Value((S37_61075 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_61075 - 0.8)), Value(12.4)}), listed({Value((S37_61075 + 0.8)), Value(12.4)})})})}; invoke(t137876, NM(205), SITE(92277), t137877, uint32_t(1)); }); });
}
if (less(get(L2_61074, NM(222), SITE(92278)), Value(0.1), 1)) {
{
(void)({ const Value t137880 = ({ const Value t137878 = K_61063; ({ const Value t137879[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L2_61074, NM(222), SITE(92279)))))}; invoke(t137878, NM(188), SITE(92280), t137879, uint32_t(2)); }); }); set(c2_61073, NM(49), t137880, SITE(92281)); t137880; });
(void)({ const Value t137881 = c2_61073; ({ const Value t137882[] = {Value((num(({ const Value t137883 = P14_61068; ({ const Value t137884[] = {Value((S37_61075 + ((1.4 * num(({ const Value t137885[] = {K_61063}; call(G.sunSide2_1920, undefined, t137885, uint32_t(1)); }))) * dir_61067)))}; invoke(t137883, NM(76), SITE(92282), t137884, uint32_t(1)); }); })) - 0.8)), ({ const Value t137886 = P14_61068; ({ const Value t137887[] = {Value(8.4)}; invoke(t137886, NM(198), SITE(92283), t137887, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_61065, NM(191), SITE(92284)))))}; invoke(t137881, NM(235), SITE(92285), t137882, uint32_t(4)); }); });
}
}
(void)({ const Value t137888[] = {K_61063, ({ const Value t137889 = P14_61068; ({ const Value t137890[] = {Value(S37_61075)}; invoke(t137889, NM(76), SITE(92286), t137890, uint32_t(1)); }); }), ({ const Value t137891 = P14_61068; ({ const Value t137892[] = {Value(6.0)}; invoke(t137891, NM(198), SITE(92287), t137892, uint32_t(1)); }); }), Value((15.0 * num(get(T4_61065, NM(191), SITE(92288))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L2_61074, NM(179), SITE(92289)))))}; call(G.glow2_1917, undefined, t137888, uint32_t(6)); });
if (less(get(L2_61074, NM(179), SITE(92290)), Value(0.01), 1)) {
{
(void)({ const Value t137895 = ({ const Value t137893 = K_61063; ({ const Value t137894[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L2_61074, NM(179), SITE(92291)))))}; invoke(t137893, NM(188), SITE(92292), t137894, uint32_t(2)); }); }); set(c2_61073, NM(49), t137895, SITE(92293)); t137895; });
(void)({ const Value t137896 = c2_61073; ({ const Value t137897[] = {Value(({ Value t137900 = ({ const Value t137898 = P14_61068; ({ const Value t137899[] = {Value(S37_61075)}; invoke(t137898, NM(76), SITE(92294), t137899, uint32_t(1)); }); }); (num(t137900) - (3.4 * num(get(T4_61065, NM(191), SITE(92295))))); })), ({ const Value t137901 = P14_61068; ({ const Value t137902[] = {Value(9.0)}; invoke(t137901, NM(198), SITE(92296), t137902, uint32_t(1)); }); }), Value((6.8 * num(get(T4_61065, NM(191), SITE(92297))))), Value((6.6 * num(get(T4_61065, NM(191), SITE(92298)))))}; invoke(t137896, NM(235), SITE(92299), t137897, uint32_t(4)); }); });
}
}
if (less(({ const Value t137903[] = {Value(4.0)}; call(r_61066, undefined, t137903, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137904 = P14_61068; ({ const Value t137905[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t137906 = T4_61065; ({ const Value t137907[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t137906, NM(197), SITE(92300), t137907, uint32_t(1)); }); }), Value(1.2)}; invoke(t137904, NM(205), SITE(92301), t137905, uint32_t(3)); }); });
(void)({ const Value t137908 = P14_61068; ({ const Value t137909[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_61063, NM(94), SITE(92302))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t137910 = T4_61065; ({ const Value t137911[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t137910, NM(197), SITE(92303), t137911, uint32_t(1)); }); })}; invoke(t137908, NM(203), SITE(92304), t137909, uint32_t(2)); }); });
}
return undefined;
}
// function 68615
Value w9919(const Call& c) { (void)c;     Value q2_61272 = c[0]; 
return Value((truthy(({ const Value t138594 = get(q2_61272, NM(1037), SITE(92756)); truthy(t138594) ? t138594 : get(q2_61272, NM(390), SITE(92757)); })) ? 1.0 : 0.0));
}
// lookout 69357
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value K_61820 = c[0]; Value q2_61821 = c[1]; Value T4_61822 = c[2]; 
Value P14_61823 = ({ const Value t140195[] = {K_61820, get(T4_61822, NM(0), SITE(93848)), get(T4_61822, NM(33), SITE(93849)), get(T4_61822, NM(191), SITE(93850)), get(T4_61822, NM(196), SITE(93851))}; call(G.pen4_1916, undefined, t140195, uint32_t(5)); }); Value f3_61824 = get(T4_61822, NM(134), SITE(93852)); const Value t140196 = T4_61822; needObject(t140196); Value r_61825 = get(t140196, NM(97), SITE(93853)); Value l_61826 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t140197 = 0.9; set(get(K_61820, NM(99), SITE(93854)), NM(135), Value(t140197), SITE(93855)); t140197; });
{ double a2_61827 = (-7.0);
for (; (a2_61827 <= 7.0); (void)(a2_61827 = (a2_61827 + 2.0))) {
(void)({ const Value t140199 = l_61826; ({ const Value t140200[] = {listed({listed({Value(a2_61827), Value(0.0)}), listed({Value(a2_61827), Value(0.95)})})}; invoke(t140199, NM(5), SITE(93856), t140200, uint32_t(1)); }); });
} }
(void)({ const Value t140201 = K_61820; ({ const Value t140202[] = {Value((num(get(q2_61821, NM(81), SITE(93857))) - 5.0)), add(get(q2_61821, NM(74), SITE(93858)), Value(0.2)), ({ Obj* t140203 = object(3); copyInto(t140203, ({ const Value t140204 = K_61820; ({ const Value t140205[] = {add(get(q2_61821, NM(78), SITE(93859)), Value(1.0))}; invoke(t140204, NM(323), SITE(93860), t140205, uint32_t(1)); }); })); t140203->put(NM(84), TX(940)); t140203->put(NM(85), Value(1.0)); Value{t140203}; })}; invoke(t140201, NM(96), SITE(93861), t140202, uint32_t(3)); }); });
(void)({ const Value t140206 = K_61820; ({ const Value t140207[] = {Value((num(get(q2_61821, NM(81), SITE(93862))) - 5.8)), add(get(q2_61821, NM(74), SITE(93863)), Value(0.2)), ({ Obj* t140208 = object(3); copyInto(t140208, ({ const Value t140209 = K_61820; ({ const Value t140210[] = {add(get(q2_61821, NM(78), SITE(93864)), Value(2.0))}; invoke(t140209, NM(323), SITE(93865), t140210, uint32_t(1)); }); })); t140208->put(NM(84), TX(48)); t140208->put(NM(85), Value(1.0)); Value{t140208}; })}; invoke(t140206, NM(96), SITE(93866), t140207, uint32_t(3)); }); });
(void)({ const Value t140211 = P14_61823; ({ const Value t140212[] = {l_61826, ({ const Value t140213[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_61824, undefined, t140213, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_61822, NM(191), SITE(93867))))))}; invoke(t140211, NM(205), SITE(93868), t140212, uint32_t(3)); }); });
(void)({ const Value t140214 = K_61820; ({ const Value t140215[] = {Value((num(get(q2_61821, NM(81), SITE(93869))) - 3.0)), Value((num(get(q2_61821, NM(74), SITE(93870))) - 0.4)), ({ Obj* t140216 = object(3); copyInto(t140216, ({ const Value t140217 = K_61820; ({ const Value t140218[] = {get(q2_61821, NM(78), SITE(93871))}; invoke(t140217, NM(323), SITE(93872), t140218, uint32_t(1)); }); })); t140216->put(NM(10), TX(607)); t140216->put(NM(85), Value((-1.0))); Value{t140216}; })}; invoke(t140214, NM(96), SITE(93873), t140215, uint32_t(3)); }); });
{ double e_61828 = 0.0;
for (; (e_61828 < 3.0); (e_61828 = (e_61828 + 1.0))) {
(void)({ const Value t140220[] = {K_61820, ({ Value t140221 = add(get(q2_61821, NM(81), SITE(93874)), Value(1.0)); add(t140221, Value((e_61828 * 1.1))); }), Value((num(get(q2_61821, NM(74), SITE(93875))) - 0.6)), Value(({ double t140223 = double(i32((num(({ const Value t140222[] = {Value(3.0)}; call(r_61825, undefined, t140222, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t140223 + e_61828); }))}; call(G.scoot_1973, undefined, t140220, uint32_t(4)); });
} }
if (less(({ const Value t140224[] = {Value(1.0)}; call(r_61825, undefined, t140224, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t140225 = P14_61823; ({ const Value t140226[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t140227[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_61824, undefined, t140227, uint32_t(1)); })}; invoke(t140225, NM(204), SITE(93876), t140226, uint32_t(5)); }); });
(void)({ const Value t140228 = P14_61823; ({ const Value t140229[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_61822, NM(196), SITE(93877)), Value(1.2)}; invoke(t140228, NM(205), SITE(93878), t140229, uint32_t(3)); }); });
(void)({ const Value t140230 = P14_61823; ({ const Value t140231[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t140232[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_61824, undefined, t140232, uint32_t(1)); })}; invoke(t140230, NM(203), SITE(93879), t140231, uint32_t(2)); }); });
(void)({ const Value t140233 = K_61820; ({ const Value t140234[] = {add(get(q2_61821, NM(81), SITE(93880)), Value(7.2)), get(q2_61821, NM(74), SITE(93881)), ({ Obj* t140235 = object(3); copyInto(t140235, ({ const Value t140236 = K_61820; ({ const Value t140237[] = {add(get(q2_61821, NM(78), SITE(93882)), Value(5.0))}; invoke(t140236, NM(323), SITE(93883), t140237, uint32_t(1)); }); })); t140235->put(NM(84), TX(48)); t140235->put(NM(85), Value((-1.0))); Value{t140235}; })}; invoke(t140233, NM(96), SITE(93884), t140234, uint32_t(3)); }); });
}
}
return undefined;
}
// barber 69441
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value K_61880 = c[0]; Value q2_61881 = c[1]; Value T4_61882 = c[2]; 
Value P14_61883 = ({ const Value t140336[] = {K_61880, get(T4_61882, NM(0), SITE(93961)), get(T4_61882, NM(33), SITE(93962)), get(T4_61882, NM(191), SITE(93963)), get(T4_61882, NM(196), SITE(93964))}; call(G.pen4_1916, undefined, t140336, uint32_t(5)); }); Value f3_61884 = get(T4_61882, NM(134), SITE(93965));
(void)({ const Value t140337 = P14_61883; ({ const Value t140338[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t140339[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_61884, undefined, t140339, uint32_t(1)); })}; invoke(t140337, NM(204), SITE(93966), t140338, uint32_t(5)); }); });
(void)({ const Value t140340 = P14_61883; ({ const Value t140341[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t140342 = K_61880; ({ const Value t140343[] = {({ const Value t140344 = K_61880; ({ const Value t140345[] = {get(get(K_61880, NM(190), SITE(93967)), NM(238), SITE(93968)), G.WHITE12_1906, Value(0.3)}; invoke(t140344, NM(189), SITE(93969), t140345, uint32_t(3)); }); })}; invoke(t140342, NM(188), SITE(93970), t140343, uint32_t(1)); }); })}; invoke(t140340, NM(204), SITE(93971), t140341, uint32_t(5)); }); });
(void)({ const Value t140346[] = {K_61880, P14_61883, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t140347[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_61884, undefined, t140347, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t140346, uint32_t(6)); });
(void)({ const Value t140348 = P14_61883; ({ const Value t140349[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t140350[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_61884, undefined, t140350, uint32_t(1)); })}; invoke(t140348, NM(204), SITE(93972), t140349, uint32_t(5)); }); });
(void)({ const Value t140351 = K_61880; ({ const Value t140352[] = {get(q2_61881, NM(81), SITE(93973)), get(q2_61881, NM(74), SITE(93974)), ({ Obj* t140353 = object(4); copyInto(t140353, ({ const Value t140354 = K_61880; ({ const Value t140355[] = {get(q2_61881, NM(78), SITE(93975))}; invoke(t140354, NM(323), SITE(93976), t140355, uint32_t(1)); }); })); t140353->put(NM(84), TX(847)); t140353->put(NM(85), Value(1.0)); t140353->put(NM(102), TX(7306)); Value{t140353}; })}; invoke(t140351, NM(96), SITE(93977), t140352, uint32_t(3)); }); });
(void)({ const Value t140356 = K_61880; ({ const Value t140357[] = {Value((num(get(q2_61881, NM(81), SITE(93978))) - 0.62)), get(q2_61881, NM(74), SITE(93979)), ({ Obj* t140358 = object(3); copyInto(t140358, ({ const Value t140359 = K_61880; ({ const Value t140360[] = {add(get(q2_61881, NM(78), SITE(93980)), Value(1.0))}; invoke(t140359, NM(323), SITE(93981), t140360, uint32_t(1)); }); })); t140358->put(NM(84), TX(638)); t140358->put(NM(85), Value(1.0)); Value{t140358}; })}; invoke(t140356, NM(96), SITE(93982), t140357, uint32_t(3)); }); });
return undefined;
}
// lanternshop 71251
Value w10090(const Call& c) { Globals& G = *now_; (void)c;     Value K_62633 = c[0]; Value q2_62634 = c[1]; Value T4_62635 = c[2]; 
Value P14_62636 = ({ const Value t142579[] = {K_62633, get(T4_62635, NM(0), SITE(95280)), get(T4_62635, NM(33), SITE(95281)), get(T4_62635, NM(191), SITE(95282)), get(T4_62635, NM(196), SITE(95283))}; call(G.pen4_1916, undefined, t142579, uint32_t(5)); }); Value f3_62637 = get(T4_62635, NM(134), SITE(95284));
(void)({ const double t142580 = 0.9; set(get(K_62633, NM(99), SITE(95285)), NM(135), Value(t142580), SITE(95286)); t142580; });
(void)({ const Value t142581 = T4_62635; ({ const Value t142582[] = {get(T4_62635, NM(0), SITE(95287)), get(T4_62635, NM(33), SITE(95288)), Value(3.0)}; invoke(t142581, NM(281), SITE(95289), t142582, uint32_t(3)); }); });
(void)({ const Value t142583 = P14_62636; ({ const Value t142584[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t142585[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_62637, undefined, t142585, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62635, NM(191), SITE(95290))))))}; invoke(t142583, NM(205), SITE(95291), t142584, uint32_t(3)); }); });
{ double e_62638 = 0.0;
for (; (e_62638 < 14.0); (e_62638 = (e_62638 + 1.0))) {
{
double a2_62639 = ((-2.6) + (Jmod(e_62638, 7.0) * 0.86)); double b_62640 = ((e_62638 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t142587[] = {K_62633, P14_62636, Value(a2_62639), Value(b_62640), ({ Value t142590 = G.NEON3_1911; element(t142590, ({ Value t142589 = G.SILK_2004; element(t142589, Jmod(double(i32(num(({ double t142588 = (e_62638 * 5.0); add(Value(t142588), get(q2_62634, NM(78), SITE(95292))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t142591 = T4_62635; ({ const Value t142592[] = {Value(e_62638)}; invoke(t142591, NM(97), SITE(95293), t142592, uint32_t(1)); }); })))))}; call(G.silk_2006, undefined, t142587, uint32_t(6)); });
}
} }
(void)({ const Value t142593 = K_62633; ({ const Value t142594[] = {Value((num(get(q2_62634, NM(81), SITE(95294))) - 0.9)), Value((num(get(q2_62634, NM(74), SITE(95295))) - 0.3)), ({ Obj* t142595 = object(3); copyInto(t142595, ({ const Value t142596 = K_62633; ({ const Value t142597[] = {get(q2_62634, NM(78), SITE(95296))}; invoke(t142596, NM(323), SITE(95297), t142597, uint32_t(1)); }); })); t142595->put(NM(84), TX(847)); t142595->put(NM(85), Value(1.0)); Value{t142595}; })}; invoke(t142593, NM(96), SITE(95298), t142594, uint32_t(3)); }); });
(void)({ const Value t142598 = K_62633; ({ const Value t142599[] = {add(get(q2_62634, NM(81), SITE(95299)), Value(1.2)), Value((num(get(q2_62634, NM(74), SITE(95300))) - 0.3)), ({ Obj* t142600 = object(3); copyInto(t142600, ({ const Value t142601 = K_62633; ({ const Value t142602[] = {add(get(q2_62634, NM(78), SITE(95301)), Value(1.0))}; invoke(t142601, NM(323), SITE(95302), t142602, uint32_t(1)); }); })); t142600->put(NM(84), TX(847)); t142600->put(NM(85), Value((-1.0))); Value{t142600}; })}; invoke(t142598, NM(96), SITE(95303), t142599, uint32_t(3)); }); });
(void)({ const Value t142603[] = {K_62633, P14_62636, Value(0.15), Value(0.7), ({ Value t142605 = G.NEON3_1911; element(t142605, ({ Value t142604 = G.SILK_2004; element(t142604, Jmod(double(i32(num(get(q2_62634, NM(78), SITE(95304)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2006, undefined, t142603, uint32_t(6)); });
return undefined;
}
// teapickers 71338
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62688 = c[0]; Value q2_62689 = c[1]; Value T4_62690 = c[2]; 
double n3_62691 = (5.0 + double(i32((num(({ const Value t142732 = T4_62690; ({ const Value t142733[] = {Value(1.0)}; invoke(t142732, NM(97), SITE(95387), t142733, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_62692 = get(T4_62690, NM(134), SITE(95388)); const Value t142734 = K_62688; needObject(t142734); Value c2_62693 = get(t142734, NM(99), SITE(95389));
{ double j_62694 = 0.0;
for (; (j_62694 < n3_62691); (j_62694 = (j_62694 + 1.0))) {
{
Value X_62695 = ({ Value t142739 = ({ Value t142736 = get(q2_62689, NM(81), SITE(95390)); add(t142736, Value(((j_62694 - (n3_62691 / 2.0)) * 2.3))); }); add(t142739, Value((0.7 * num(({ const Value t142737 = T4_62690; ({ const Value t142738[] = {Value((3.0 + j_62694))}; invoke(t142737, NM(97), SITE(95391), t142738, uint32_t(1)); }); }))))); }); Value z_62696 = ({ Value t142740 = get(q2_62689, NM(74), SITE(95392)); add(t142740, Value((Jmod(j_62694, 3.0) * 0.9))); });
(void)({ const Value t142741 = K_62688; ({ const Value t142742[] = {X_62695, z_62696, ({ Obj* t142743 = object(4); copyInto(t142743, ({ const Value t142744 = K_62688; ({ const Value t142745[] = {Value(({ double t142746 = (num(get(q2_62689, NM(78), SITE(95393))) * 3.0); (t142746 + j_62694); }))}; invoke(t142744, NM(323), SITE(95394), t142745, uint32_t(1)); }); })); t142743->put(NM(84), ((std::sin(({ double t142747 = (num(get(K_62688, NM(94), SITE(95395))) * 0.3); (t142747 + (j_62694 * 2.0)); })) > 0.8) ? TX(48) : TX(608))); t142743->put(NM(85), Value((truthy(Jmod(j_62694, 4.0)) ? 1.0 : (-1.0)))); t142743->put(NM(107), Value(0.96)); Value{t142743}; })}; invoke(t142741, NM(96), SITE(95396), t142742, uint32_t(3)); }); });
const Value t142749 = listOf(({ const Value t142748[] = {K_62688, X_62695, z_62696}; call(G.foot4_1958, undefined, t142748, uint32_t(3)); })); Value x_62697 = element(t142749, 0.0); Value y_62698 = element(t142749, 1.0); Value m3_62699 = element(t142749, 2.0); Value P14_62700 = ({ const Value t142750[] = {K_62688, x_62697, y_62698, m3_62699, get(T4_62690, NM(196), SITE(95397)), Value((truthy(Jmod(j_62694, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142750, uint32_t(6)); });
if (less(m3_62699, Value(3.0), 1)) {
{
(void)({ const Value t142751 = P14_62700; ({ const Value t142752[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t142753[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_62692, undefined, t142753, uint32_t(1)); })}; invoke(t142751, NM(203), SITE(95398), t142752, uint32_t(2)); }); });
(void)({ const Value t142754 = P14_62700; ({ const Value t142755[] = {({ const Value t142756[] = {({ Value t142757 = get(q2_62689, NM(78), SITE(95399)); add(t142757, Value(j_62694)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t142756, uint32_t(7)); }), ({ const Value t142758[] = {listed({Value(136.0), Value(172.0), Value(74.0)})}; call(f3_62692, undefined, t142758, uint32_t(1)); })}; invoke(t142754, NM(203), SITE(95400), t142755, uint32_t(2)); }); });
(void)({ const Value t142759[] = {K_62688, add(x_62697, Value(({ double t142760 = (0.1 * num(m3_62699)); (t142760 * num(get(P14_62700, NM(85), SITE(95401)))); }))), y_62698, m3_62699, Value(1.7), Value(0.27), z_62696}; call(G.cone4_1957, undefined, t142759, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t142761 = c2_62693; invoke(t142761, NM(132), SITE(95402), nullptr, uint32_t(0)); });
for (Walk t142762(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t142762.next();) { const Value t142763 = listOf(t142762.now()); Value dz__62701 = element(t142763, 0.0); Value y02_62702 = element(t142763, 1.0);
{
Value z_62703 = add(get(q2_62689, NM(74), SITE(95403)), dz__62701);
{ double e_62704 = 0.0;
for (; (e_62704 < 30.0); (e_62704 = (e_62704 + 1.0))) {
{
const Value t142770 = listOf(({ const Value t142765[] = {K_62688, ({ Value t142769 = ({ Value t142766 = get(q2_62689, NM(81), SITE(95404)); add(t142766, Value(((e_62704 - 15.0) * 0.8))); }); add(t142769, Value((0.2 * num(({ const Value t142767 = T4_62690; ({ const Value t142768[] = {Value(e_62704)}; invoke(t142767, NM(97), SITE(95405), t142768, uint32_t(1)); }); }))))); }), z_62703}; call(G.foot4_1958, undefined, t142765, uint32_t(3)); })); Value px3_62705 = element(t142770, 0.0); Value y_62706 = element(t142770, 1.0); Value m3_62707 = element(t142770, 2.0); double h4_62708 = (num(add(y02_62702, Value((0.12 * num(({ const Value t142771 = T4_62690; ({ const Value t142772[] = {Value((e_62704 + 40.0))}; invoke(t142771, NM(97), SITE(95406), t142772, uint32_t(1)); }); })))))) * num(m3_62707));
(void)({ const Value t142773 = c2_62693; ({ const Value t142774[] = {add(px3_62705, Value((0.52 * num(m3_62707)))), Value((num(y_62706) - (h4_62708 * 0.6)))}; invoke(t142773, NM(139), SITE(95407), t142774, uint32_t(2)); }); });
(void)({ const Value t142775 = c2_62693; ({ const Value t142776[] = {px3_62705, Value((num(y_62706) - (h4_62708 * 0.6))), Value((0.52 * num(m3_62707))), Value((h4_62708 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t142775, NM(133), SITE(95408), t142776, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t142778 = ({ const Value t142777[] = {listed({Value(98.0), Value(142.0), Value(60.0)})}; call(f3_62692, undefined, t142777, uint32_t(1)); }); set(c2_62693, NM(49), t142778, SITE(95409)); t142778; });
(void)({ const Value t142779 = c2_62693; invoke(t142779, NM(134), SITE(95410), nullptr, uint32_t(0)); });
return undefined;
}
// roll2 73043
Value w10248(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63715 = c[0]; Value k_63716 = c[1]; Value X_63717 = c[2]; Value z_63718 = c[3]; 
return Value(({ double t145620 = ({ double t145618 = (num(({ const Value t145616[] = {sd_63715, k_63716, Value((num(X_63717) / ((num(z_63718) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t145616, uint32_t(3)); })) * 0.6); (t145618 + (num(({ const Value t145617[] = {sd_63715, add(k_63716, Value(40.0)), Value((num(X_63717) / ((num(z_63718) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t145617, uint32_t(3)); })) * 0.28)); }); (t145620 + (num(({ const Value t145619[] = {sd_63715, add(k_63716, Value(80.0)), Value((num(X_63717) / ((num(z_63718) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t145619, uint32_t(3)); })) * 0.12)); }));
}
// phsar 74702
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value K_64046 = c[0]; Value i_64047 = c[1]; Value T4_64048 = c[2]; 
Value P14_64049 = ({ const Value t146287[] = {K_64046, T4_64048, i_64047}; call(G.P03_2110, undefined, t146287, uint32_t(3)); }); Value mat5_64050 = ({ const Value t146288[] = {K_64046}; call(G.near6_1913, undefined, t146288, uint32_t(1)); }); const Value t146289 = K_64046; needObject(t146289); Value L2_64051 = get(t146289, NM(190), SITE(97494)); Value w_64052 = ({ const Value t146290[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_64050, undefined, t146290, uint32_t(1)); }); Value p_64053 = ({ const Value t146291[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_64050, undefined, t146291, uint32_t(1)); }); Value s2_64054 = ({ const Value t146292 = K_64046; ({ const Value t146293[] = {G.BLACK9_1877, Value(0.34)}; invoke(t146292, NM(188), SITE(97495), t146293, uint32_t(2)); }); });
(void)({ const Value t146294 = P14_64049; ({ const Value t146295[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_64052}; invoke(t146294, NM(204), SITE(97496), t146295, uint32_t(5)); }); });
(void)({ const Value t146296 = P14_64049; ({ const Value t146297[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_64053}; invoke(t146296, NM(204), SITE(97497), t146297, uint32_t(5)); }); });
{ double e_64056 = 0.0;
for (; (e_64056 < 20.0); (e_64056 = (e_64056 + 1.0))) {
{
double x_64057 = ((-30.8) + (e_64056 * 3.14));
if ((std::fabs((x_64057 + 1.0)) > 5.0)) {
{
(void)({ const Value t146299 = P14_64049; ({ const Value t146300[] = {Value(x_64057), Value(0.1), Value(2.2), Value(3.0), ({ const Value t146301 = K_64046; ({ const Value t146302[] = {({ const Value t146303 = K_64046; ({ const Value t146304[] = {({ const Value t146305 = L2_64051; ({ const Value t146306[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t146305, NM(229), SITE(97498), t146306, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L2_64051, NM(179), SITE(97499)))))}; invoke(t146303, NM(189), SITE(97500), t146304, uint32_t(3)); }); })}; invoke(t146301, NM(188), SITE(97501), t146302, uint32_t(1)); }); })}; invoke(t146299, NM(204), SITE(97502), t146300, uint32_t(5)); }); });
(void)({ const Value t146307 = P14_64049; ({ const Value t146308[] = {({ const Value t146309 = global(NM(126), SITE(97503)); ({ const Value t146310[] = {made(SHAPE(9), {Value(4.0)}), Value(function(w10365, "", 2, {Value(x_64057)}, 2))}; invoke(t146309, NM(127), SITE(97504), t146310, uint32_t(2)); }); }), s2_64054, Value(1.0)}; invoke(t146307, NM(205), SITE(97505), t146308, uint32_t(3)); }); });
}
}
}
} }
Value y_64055 = Value(7.0);
for (Walk t146311(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t146311.next();) { const Value t146312 = listOf(t146311.now()); Value a2_64060 = element(t146312, 0.0); Value h4_64061 = element(t146312, 1.0);
{
(void)({ const Value t146313 = P14_64049; ({ const Value t146314[] = {Value((-num(a2_64060))), y_64055, Value((2.0 * num(a2_64060))), h4_64061, w_64052}; invoke(t146313, NM(204), SITE(97506), t146314, uint32_t(5)); }); });
(void)({ const Value t146315 = P14_64049; ({ const Value t146316[] = {Value(((-num(a2_64060)) - 0.3)), Value((num(add(y_64055, h4_64061)) - 0.45)), Value(((2.0 * num(a2_64060)) + 0.6)), Value(0.5), p_64053}; invoke(t146315, NM(204), SITE(97507), t146316, uint32_t(5)); }); });
{ double e_64062 = 0.0;
for (; ({ double t146318 = e_64062; (t146318 < (num(a2_64060) * 0.9)); }); (e_64062 = (e_64062 + 1.0))) {
{
double x_64063 = ({ double t146321 = ((-num(a2_64060)) + 1.0); (t146321 + ({ double t146320 = ({ double t146319 = e_64062; (t146319 * ((2.0 * num(a2_64060)) - 2.0)); }); (t146320 / (num(a2_64060) * 0.9)); })); });
(void)({ const Value t146322 = P14_64049; ({ const Value t146323[] = {Value((x_64063 - 0.32)), add(y_64055, Value(0.5)), Value(0.64), Value((num(h4_64061) - 1.2)), ({ const Value t146324 = K_64046; ({ const Value t146325[] = {({ const Value t146326 = K_64046; ({ const Value t146327[] = {({ const Value t146328 = L2_64051; ({ const Value t146329[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t146328, NM(229), SITE(97508), t146329, uint32_t(1)); }); }), G.WARM10_1875, Value((0.65 * num(get(L2_64051, NM(179), SITE(97509)))))}; invoke(t146326, NM(189), SITE(97510), t146327, uint32_t(3)); }); })}; invoke(t146324, NM(188), SITE(97511), t146325, uint32_t(1)); }); }), Value(false)}; invoke(t146322, NM(204), SITE(97512), t146323, uint32_t(6)); }); });
}
} }
(void)(y_64055 = add(y_64055, h4_64061));
}
}
(void)({ const Value t146330 = P14_64049; ({ const Value t146331[] = {listed({listed({Value((-3.0)), y_64055}), listed({Value((-2.8)), add(y_64055, Value(2.4)), Value(0.0), add(y_64055, Value(3.0))}), listed({Value(2.8), add(y_64055, Value(2.4)), Value(3.0), y_64055})}), w_64052}; invoke(t146330, NM(456), SITE(97513), t146331, uint32_t(2)); }); });
(void)({ const Value t146332 = P14_64049; ({ const Value t146333[] = {listed({listed({listed({Value(0.0), add(y_64055, Value(2.8))}), listed({Value(0.0), add(y_64055, Value(5.6))})})}), p_64053, Value(1.6)}; invoke(t146332, NM(205), SITE(97514), t146333, uint32_t(3)); }); });
(void)({ const Value t146334 = P14_64049; ({ const Value t146335[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_64053}; invoke(t146334, NM(456), SITE(97515), t146335, uint32_t(2)); }); });
(void)({ const Value t146336 = P14_64049; ({ const Value t146337[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t146338 = K_64046; ({ const Value t146339[] = {({ const Value t146340 = K_64046; ({ const Value t146341[] = {({ const Value t146342 = L2_64051; ({ const Value t146343[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t146342, NM(229), SITE(97516), t146343, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L2_64051, NM(179), SITE(97517)))))}; invoke(t146340, NM(189), SITE(97518), t146341, uint32_t(3)); }); })}; invoke(t146338, NM(188), SITE(97519), t146339, uint32_t(1)); }); })}; invoke(t146336, NM(456), SITE(97520), t146337, uint32_t(2)); }); });
(void)({ const Value t146344 = P14_64049; ({ const Value t146345[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t146346[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_64050, undefined, t146346, uint32_t(1)); })}; invoke(t146344, NM(204), SITE(97521), t146345, uint32_t(5)); }); });
(void)({ const Value t146347 = P14_64049; ({ const Value t146348[] = {TX(7363), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t146349 = K_64046; ({ const Value t146350[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t146349, NM(188), SITE(97522), t146350, uint32_t(1)); }); })}; invoke(t146347, NM(60), SITE(97523), t146348, uint32_t(5)); }); });
(void)({ const Value t146351 = P14_64049; ({ const Value t146352[] = {TX(7364), Value(2.4), Value(7.62), Value(0.8), ({ const Value t146353 = K_64046; ({ const Value t146354[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t146353, NM(188), SITE(97524), t146354, uint32_t(1)); }); })}; invoke(t146351, NM(60), SITE(97525), t146352, uint32_t(5)); }); });
if (less(get(L2_64051, NM(179), SITE(97526)), Value(0.02), 1)) {
{
(void)({ const Value t146355[] = {K_64046, ({ const Value t146356 = P14_64049; ({ const Value t146357[] = {Value(0.0)}; invoke(t146356, NM(76), SITE(97527), t146357, uint32_t(1)); }); }), ({ const Value t146358 = P14_64049; ({ const Value t146359[] = {Value(3.0)}; invoke(t146358, NM(198), SITE(97528), t146359, uint32_t(1)); }); }), Value((16.0 * num(get(T4_64048, NM(191), SITE(97529))))), G.WARM10_1875, Value((0.22 * num(get(L2_64051, NM(179), SITE(97530)))))}; call(G.glow2_1917, undefined, t146355, uint32_t(6)); });
(void)({ const Value t146360[] = {K_64046, P14_64049, ({ const Value t146361 = global(NM(126), SITE(97531)); ({ const Value t146362[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w10366, "", 2, {}, 2))}; invoke(t146361, NM(127), SITE(97532), t146362, uint32_t(2)); }); }), G.WARM10_1875, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t146360, uint32_t(6)); });
}
}
{ double e_64066 = 0.0;
for (; (e_64066 < 9.0); (e_64066 = (e_64066 + 1.0))) {
{
double a2_64067 = ((-29.0) + (e_64066 * 6.4));
if ((std::fabs(a2_64067) < 6.0)) {
continue;
}
(void)({ const Value t146364 = P14_64049; ({ const Value t146365[] = {listed({listed({Value((a2_64067 - 2.4)), Value(2.3)}), listed({Value((a2_64067 - 1.8)), Value(3.0)}), listed({Value((a2_64067 + 1.8)), Value(3.0)}), listed({Value((a2_64067 + 2.4)), Value(2.3)})}), ({ const Value t146366[] = {({ Value t146368 = G.CLOTHS_1879; element(t146368, Jmod(num(({ double t146367 = (e_64066 * 3.0); add(Value(t146367), get(i_64047, NM(72), SITE(97533))); })), 10.0)); })}; call(mat5_64050, undefined, t146366, uint32_t(1)); })}; invoke(t146364, NM(203), SITE(97534), t146365, uint32_t(2)); }); });
(void)({ const Value t146369 = P14_64049; ({ const Value t146370[] = {Value((a2_64067 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t146371[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_64050, undefined, t146371, uint32_t(1)); })}; invoke(t146369, NM(204), SITE(97535), t146370, uint32_t(5)); }); });
{ double k_64068 = 0.0;
for (; (k_64068 < 4.0); (k_64068 = (k_64068 + 1.0))) {
(void)({ const Value t146373 = P14_64049; ({ const Value t146374[] = {Value(((a2_64067 - 1.5) + (k_64068 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t146375[] = {({ Value t146377 = G.FRUITS_2089; element(t146377, Jmod(({ double t146376 = k_64068; (t146376 + (e_64066 * 2.0)); }), 7.0)); })}; call(mat5_64050, undefined, t146375, uint32_t(1)); }), Value(false)}; invoke(t146373, NM(204), SITE(97536), t146374, uint32_t(6)); }); });
} }
if (less(({ const Value t146378[] = {get(i_64047, NM(72), SITE(97537)), Value(e_64066)}; call(G.hash_29, undefined, t146378, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t146379 = K_64046; ({ const Value t146380[] = {add(add(get(i_64047, NM(81), SITE(97538)), Value(a2_64067)), Value(0.4)), Value((num(get(i_64047, NM(74), SITE(97539))) - 0.6)), ({ Obj* t146381 = object(3); copyInto(t146381, ({ const Value t146382 = K_64046; ({ const Value t146383[] = {Value(double(i32(num(({ Value t146384 = get(i_64047, NM(72), SITE(97540)); add(t146384, Value(e_64066)); }))) & i32(4095.0)))}; invoke(t146382, NM(323), SITE(97541), t146383, uint32_t(1)); }); })); t146381->put(NM(85), Value((truthy(double(i32(e_64066) & i32(1.0))) ? 1.0 : (-1.0)))); t146381->put(NM(84), TX(48)); Value{t146381}; })}; invoke(t146379, NM(96), SITE(97542), t146380, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// walk 75729
Value w10434(const Call& c) { (void)c;     Value K_64280 = c[0]; Value x_64281 = c[1]; Value z_64282 = c[2]; Value seed2_64283 = c[3]; Value dir_64284 = c[4]; Value u_64285 = c[5]; Value t146716 = c[6]; if (t146716.undef()) t146716 = Value(object()); Value o_64286 = t146716; 
return ({ const Value t146717 = K_64280; ({ const Value t146718[] = {add(x_64281, Value((num(dir_64284) * num(u_64285)))), z_64282, ({ Obj* t146719 = object(4); copyInto(t146719, ({ const Value t146720 = K_64280; ({ const Value t146721[] = {seed2_64283}; invoke(t146720, NM(323), SITE(97728), t146721, uint32_t(1)); }); })); t146719->put(NM(85), dir_64284); t146719->put(NM(79), Value((num(add(Value((num(get(K_64280, NM(94), SITE(97729))) * 1.15)), seed2_64283)) * 4.6))); copyInto(t146719, o_64286); Value{t146719}; })}; invoke(t146717, NM(96), SITE(97730), t146718, uint32_t(3)); }); });
}
// slashpine 75772
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64321 = c[0]; 
Value bark2_64322 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_64323 = listed({bark2_64322}); double n3_64324 = 8.0;
{ double i_64326 = 0.0;
for (; (i_64326 < n3_64324); (i_64326 = (i_64326 + 1.0))) {
{
double u_64327 = (i_64326 / (n3_64324 - 1.0)); double y_64328 = (0.58 + (0.38 * u_64327)); double d_64329 = (truthy(double(i32(i_64326) & i32(1.0))) ? 1.0 : (-1.0)); double w_64330 = ((0.17 - (0.11 * u_64327)) * (0.6 + (0.6 * num(({ const Value t146772[] = {s2_64321, Value(i_64326)}; call(G.hash_29, undefined, t146772, uint32_t(2)); })))));
(void)({ const Value t146773 = m3_64323; ({ const Value t146774[] = {({ const Value t146775[] = {Value(0.0), Value((y_64328 - 0.03)), Value(((d_64329 * w_64330) * 0.8)), Value((y_64328 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_1927, undefined, t146775, uint32_t(6)); })}; invoke(t146773, NM(5), SITE(97763), t146774, uint32_t(1)); }); });
(void)({ const Value t146776 = m3_64323; ({ const Value t146777[] = {({ const Value t146778[] = {Value(({ double t146779 = (num(s2_64321) * 17.0); (t146779 + i_64326); })), Value((d_64329 * w_64330)), Value((y_64328 + 0.03)), Value((0.085 - (0.03 * u_64327))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146778, uint32_t(7)); })}; invoke(t146776, NM(5), SITE(97764), t146777, uint32_t(1)); }); });
}
} }
(void)({ const Value t146780 = m3_64323; ({ const Value t146781[] = {({ const Value t146782[] = {Value((num(s2_64321) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146782, uint32_t(7)); })}; invoke(t146780, NM(5), SITE(97765), t146781, uint32_t(1)); }); });
Value g_64325 = ({ const Value t146783[] = {m3_64323}; call(G.many3_1926, undefined, t146783, uint32_t(1)); });
(void)({ const Value t146784 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_64325, NM(185), t146784, SITE(97766)); t146784; });
(void)({ const double t146785 = 16.0; set(g_64325, NM(1392), Value(t146785), SITE(97767)); t146785; });
(void)({ const Value t146786 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_64325, NM(305), t146786, SITE(97768)); t146786; });
return g_64325;
}
// seagrape 75879
Value w10455(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146905[] = {Value(5.0), ({ const Value t146906[] = {G.seagrape_2167}; call(G.mid3_1941, undefined, t146906, uint32_t(1)); })}; call(G.set6_1924, undefined, t146905, uint32_t(2)); });
}
// funpark 76942
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value K_64904 = c[0]; Value i_64905 = c[1]; Value T4_64906 = c[2]; 
const Value t148644 = T4_64906; needObject(t148644); Value r_64907 = get(t148644, NM(97), SITE(98838)); const Value t148645 = K_64904; needObject(t148645); Value c2_64908 = get(t148645, NM(99), SITE(98839)); Value css11_64909 = get(t148645, NM(188), SITE(98840)); Value L2_64910 = get(t148645, NM(190), SITE(98841)); Value time_64911 = get(t148645, NM(94), SITE(98842)); Value P14_64912 = ({ const Value t148646[] = {K_64904, i_64905, T4_64906}; call(G.begin_2153, undefined, t148646, uint32_t(3)); }); Value l_64914 = Value(array()); Value q2_64915 = ({ const Value t148647 = T4_64906; ({ const Value t148648[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t148647, NM(197), SITE(98843), t148648, uint32_t(1)); }); }); Value lat__64916 = Value(array());
{ double x_64924 = (-62.0);
for (; (x_64924 <= 22.0); (void)(x_64924 = (x_64924 + 2.0))) {
(void)({ const Value t148650 = l_64914; ({ const Value t148651[] = {listed({Value(x_64924), Value(f10525(x_64924))})}; invoke(t148650, NM(5), SITE(98844), t148651, uint32_t(1)); }); });
} }
{ double x_64925 = (-62.0);
for (; (x_64925 <= 22.0); (void)(x_64925 = (x_64925 + 6.0))) {
(void)({ const Value t148653 = lat__64916; ({ const Value t148654[] = {listed({listed({Value(x_64925), Value(0.0)}), listed({Value(x_64925), Value(f10525(x_64925))})}), listed({listed({Value(x_64925), Value(0.0)}), listed({Value((x_64925 + 6.0)), Value(Jmin(f10525((x_64925 + 6.0)), 8.0))})})}; invoke(t148653, NM(5), SITE(98845), t148654, uint32_t(2)); }); });
} }
(void)({ const Value t148655 = P14_64912; ({ const Value t148656[] = {lat__64916, ({ const Value t148657[] = {({ const Value t148658 = K_64904; ({ const Value t148659[] = {({ const Value t148660 = L2_64910; ({ const Value t148661[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t148660, NM(229), SITE(98846), t148661, uint32_t(1)); }); }), get(L2_64910, NM(62), SITE(98847)), Value(0.1)}; invoke(t148658, NM(189), SITE(98848), t148659, uint32_t(3)); }); }), Value(0.8)}; call(css11_64909, undefined, t148657, uint32_t(2)); }), Value(0.8)}; invoke(t148655, NM(205), SITE(98849), t148656, uint32_t(3)); }); });
(void)({ const Value t148662 = P14_64912; ({ const Value t148663[] = {listed({l_64914}), ({ const Value t148664 = T4_64906; ({ const Value t148665[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t148664, NM(197), SITE(98850), t148665, uint32_t(1)); }); }), Value(1.6)}; invoke(t148662, NM(205), SITE(98851), t148663, uint32_t(3)); }); });
double u_64917 = Jmod(num(({ double t148667 = (num(time_64911) * 0.16); add(Value(t148667), ({ const Value t148666[] = {Value(1.0)}; call(r_64907, undefined, t148666, uint32_t(1)); })); })), 1.0); double X_64918 = ((-62.0) + (84.0 * u_64917));
{ double e_64926 = 0.0;
for (; (e_64926 < 5.0); (e_64926 = (e_64926 + 1.0))) {
{
double x_64927 = (X_64918 - (e_64926 * 2.4));
if ((x_64927 > (-62.0))) {
(void)({ const Value t148669 = P14_64912; ({ const Value t148670[] = {Value((x_64927 - 1.0)), Value((f10525(x_64927) + 0.3)), Value(2.0), Value(1.3), ({ const Value t148671 = T4_64906; ({ const Value t148672[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t148671, NM(197), SITE(98852), t148672, uint32_t(1)); }); })}; invoke(t148669, NM(204), SITE(98853), t148670, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t148673 = P14_64912; ({ const Value t148674[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_64915, Value(1.3)}; invoke(t148673, NM(205), SITE(98854), t148674, uint32_t(3)); }); });
double R3_64919 = 24.0; Value rim4_64920 = Value(array());
{ double e_64928 = 0.0;
for (; (e_64928 <= 32.0); (e_64928 = (e_64928 + 1.0))) {
(void)({ const Value t148676 = rim4_64920; ({ const Value t148677[] = {listed({Value((50.0 + (R3_64919 * std::cos(({ double t148678 = (e_64928 / 32.0); (t148678 * G.TAU39_2141); }))))), Value((27.0 + (R3_64919 * std::sin(({ double t148679 = (e_64928 / 32.0); (t148679 * G.TAU39_2141); })))))})}; invoke(t148676, NM(5), SITE(98855), t148677, uint32_t(1)); }); });
} }
(void)({ const Value t148680 = P14_64912; ({ const Value t148681[] = {({ Arr* t148682 = array(2); t148682->push(rim4_64920); spread(t148682, ({ const Value t148683 = global(NM(126), SITE(98856)); ({ const Value t148684[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w10526, "", 2, {time_64911, Value(R3_64919)}, 2))}; invoke(t148683, NM(127), SITE(98857), t148684, uint32_t(2)); }); })); Value{t148682}; }), ({ const Value t148685[] = {({ const Value t148686 = K_64904; ({ const Value t148687[] = {({ const Value t148688 = L2_64910; ({ const Value t148689[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t148688, NM(229), SITE(98858), t148689, uint32_t(1)); }); }), get(K_64904, NM(195), SITE(98859)), Value(0.2)}; invoke(t148686, NM(189), SITE(98860), t148687, uint32_t(3)); }); }), Value(0.9)}; call(css11_64909, undefined, t148685, uint32_t(2)); }), Value(0.9)}; invoke(t148680, NM(205), SITE(98861), t148681, uint32_t(3)); }); });
{ double e_64932 = 0.0;
for (; (e_64932 < 16.0); (e_64932 = (e_64932 + 1.0))) {
{
double a2_64933 = ({ double t148692 = ({ double t148691 = (e_64932 / 16.0); (t148691 * G.TAU39_2141); }); (t148692 + (num(time_64911) * 0.06)); }); double x_64934 = (50.0 + (R3_64919 * std::cos(a2_64933))); double y_64935 = (27.0 + (R3_64919 * std::sin(a2_64933)));
(void)({ const Value t148693 = P14_64912; ({ const Value t148694[] = {Value((x_64934 - 1.2)), Value((y_64935 - 2.6)), Value(2.4), Value(2.0), ({ const Value t148695 = T4_64906; ({ const Value t148696[] = {({ Value t148697 = G.SHADE_2149; element(t148697, Jmod(e_64932, 6.0)); })}; invoke(t148695, NM(197), SITE(98862), t148696, uint32_t(1)); }); }), Value(false)}; invoke(t148693, NM(204), SITE(98863), t148694, uint32_t(6)); }); });
if (less(get(L2_64910, NM(179), SITE(98864)), Value(0.02), 1)) {
{
(void)({ const Value t148702 = ({ const Value t148698[] = {({ Value t148701 = G.NEON3_1911; element(t148701, ({ Value t148700 = G.TUBES_2148; element(t148700, Jmod(({ double t148699 = e_64932; (t148699 + double(i32((num(time_64911) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L2_64910, NM(179), SITE(98865)))))}; call(css11_64909, undefined, t148698, uint32_t(2)); }); set(c2_64908, NM(49), t148702, SITE(98866)); t148702; });
(void)({ const Value t148703 = c2_64908; ({ const Value t148704[] = {Value((num(({ const Value t148705 = P14_64912; ({ const Value t148706[] = {Value(x_64934)}; invoke(t148705, NM(76), SITE(98867), t148706, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t148707 = P14_64912; ({ const Value t148708[] = {Value(y_64935)}; invoke(t148707, NM(198), SITE(98868), t148708, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t148703, NM(235), SITE(98869), t148704, uint32_t(4)); }); });
}
}
}
} }
for (Walk t148709(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t148709.next();) { const Value t148710 = listOf(t148709.now()); Value x_64936 = element(t148710, 0.0); Value w_64937 = element(t148710, 1.0); Value h5_64938 = element(t148710, 2.0);
{
(void)({ const Value t148711 = P14_64912; ({ const Value t148712[] = {x_64936, Value(0.0), w_64937, h5_64938, ({ const Value t148713 = T4_64906; ({ const Value t148714[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t148713, NM(197), SITE(98870), t148714, uint32_t(1)); }); })}; invoke(t148711, NM(204), SITE(98871), t148712, uint32_t(5)); }); });
(void)({ const Value t148715 = P14_64912; ({ const Value t148716[] = {listed({listed({Value((num(x_64936) - 1.0)), h5_64938}), listed({add(x_64936, Value((num(w_64937) / 2.0))), add(h5_64938, Value(12.0))}), listed({add(add(x_64936, w_64937), Value(1.0)), h5_64938})}), ({ const Value t148717 = T4_64906; ({ const Value t148718[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t148717, NM(197), SITE(98872), t148718, uint32_t(1)); }); })}; invoke(t148715, NM(203), SITE(98873), t148716, uint32_t(2)); }); });
(void)({ const Value t148719 = P14_64912; ({ const Value t148720[] = {add(x_64936, Value((num(w_64937) * 0.35))), Value((num(h5_64938) * 0.6)), Value((num(w_64937) * 0.3)), Value(3.0), ({ const Value t148721[] = {K_64904, ({ const Value t148722[] = {x_64936, Value(3.0)}; call(G.hash_29, undefined, t148722, uint32_t(2)); })}; call(G.pane3_1915, undefined, t148721, uint32_t(2)); }), Value(false)}; invoke(t148719, NM(204), SITE(98874), t148720, uint32_t(6)); }); });
}
}
(void)({ const Value t148723 = P14_64912; ({ const Value t148724[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t148725 = T4_64906; ({ const Value t148726[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t148725, NM(197), SITE(98875), t148726, uint32_t(1)); }); })}; invoke(t148723, NM(204), SITE(98876), t148724, uint32_t(5)); }); });
{ double e_64939 = 0.0;
for (; (e_64939 < 7.0); (e_64939 = (e_64939 + 1.0))) {
(void)({ const Value t148728 = P14_64912; ({ const Value t148729[] = {Value(((-8.0) + (e_64939 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t148730 = T4_64906; ({ const Value t148731[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t148730, NM(197), SITE(98877), t148731, uint32_t(1)); }); }), Value(false)}; invoke(t148728, NM(204), SITE(98878), t148729, uint32_t(6)); }); });
} }
if (less(get(L2_64910, NM(179), SITE(98879)), Value(0.05), 1)) {
{
(void)({ const Value t148732[] = {K_64904, P14_64912, listed({l_64914}), get(G.NEON3_1911, NM(775), SITE(98880)), Value(1.2)}; call(G.tube4_1918, undefined, t148732, uint32_t(5)); });
(void)({ const Value t148733[] = {K_64904, P14_64912, listed({rim4_64920}), get(G.NEON3_1911, NM(1498), SITE(98881)), Value(1.2)}; call(G.tube4_1918, undefined, t148733, uint32_t(5)); });
(void)({ const Value t148734[] = {K_64904, ({ const Value t148735 = P14_64912; ({ const Value t148736[] = {Value(6.0)}; invoke(t148735, NM(76), SITE(98882), t148736, uint32_t(1)); }); }), ({ const Value t148737 = P14_64912; ({ const Value t148738[] = {Value(16.0)}; invoke(t148737, NM(198), SITE(98883), t148738, uint32_t(1)); }); }), Value((90.0 * num(get(P14_64912, NM(191), SITE(98884))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L2_64910, NM(179), SITE(98885)))))}; call(G.glow2_1917, undefined, t148734, uint32_t(6)); });
}
}
double h4_64921 = Jmod(num(get(get(K_64904, NM(92), SITE(98886)), NM(93), SITE(98887))), 24.0); double show3_64922 = ({ Value t148741 = ({ const Value t148739[] = {Value(h4_64921), Value(21.0), Value(21.05)}; call(G.ease_28, undefined, t148739, uint32_t(3)); }); (num(t148741) * (1.0 - num(({ const Value t148740[] = {Value(h4_64921), Value(21.45), Value(21.5)}; call(G.ease_28, undefined, t148740, uint32_t(3)); })))); });
if (((show3_64922 > 0.01) && less(get(get(K_64904, NM(91), SITE(98888)), NM(69), SITE(98889)), Value(0.3), 0))) {
{ double e_64940 = 0.0;
for (; (e_64940 < 4.0); (e_64940 = (e_64940 + 1.0))) {
{
const Value t148743 = listOf(f46(time_64911, Value(0.45), Value(e_64940), Value(17.0))); Value t_64941 = element(t148743, 0.0); Value r4_64942 = element(t148743, 1.0); double n3_64943 = double(i32((num(({ const Value t148744[] = {Value(4.0)}; call(r4_64942, undefined, t148744, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_64944 = ((num(({ const Value t148745[] = {Value(1.0)}; call(r4_64942, undefined, t148745, uint32_t(1)); })) - 0.5) * 90.0); double b_64945 = (62.0 + (34.0 * num(({ const Value t148746[] = {Value(2.0)}; call(r4_64942, undefined, t148746, uint32_t(1)); })))); Value col_64946 = ({ Value t148749 = G.NEON3_1911; element(t148749, ({ Value t148748 = G.TUBES_2148; element(t148748, double(i32((num(({ const Value t148747[] = {Value(3.0)}; call(r4_64942, undefined, t148747, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_64947 = (22.0 * num(({ const Value t148750[] = {t_64941, Value(0.05), Value(0.7)}; call(G.ease_28, undefined, t148750, uint32_t(3)); })));
{ double v_64948 = 0.0;
for (; (v_64948 < 22.0); (v_64948 = (v_64948 + 1.0))) {
{
double g_64949 = (v_64948 * 2.4); double R22_64950 = (R1_64947 * (0.35 + (0.65 * std::sqrt(num(({ const Value t148752[] = {Value(n3_64943), Value(v_64948), Value(e_64940)}; call(G.hash_29, undefined, t148752, uint32_t(3)); })))))); Value x_64951 = ({ const Value t148753 = P14_64912; ({ const Value t148754[] = {Value((a2_64944 + (std::cos(g_64949) * R22_64950)))}; invoke(t148753, NM(76), SITE(98890), t148754, uint32_t(1)); }); }); Value y_64952 = ({ const Value t148755 = P14_64912; ({ const Value t148756[] = {Value(((b_64945 + (std::sin(g_64949) * R22_64950)) - ((12.0 * num(t_64941)) * num(t_64941))))}; invoke(t148755, NM(198), SITE(98891), t148756, uint32_t(1)); }); });
(void)({ const Value t148758 = ({ const Value t148757[] = {col_64946, Value(((show3_64922 * (1.0 - num(t_64941))) * 0.95))}; call(css11_64909, undefined, t148757, uint32_t(2)); }); set(c2_64908, NM(49), t148758, SITE(98892)); t148758; });
(void)({ const Value t148759 = c2_64908; ({ const Value t148760[] = {x_64951, y_64952, Value(1.5), Value(1.5)}; invoke(t148759, NM(235), SITE(98893), t148760, uint32_t(4)); }); });
}
} }
if (less(t_64941, Value(0.12), 0)) {
(void)({ const Value t148761[] = {K_64904, ({ const Value t148762 = P14_64912; ({ const Value t148763[] = {Value(a2_64944)}; invoke(t148762, NM(76), SITE(98894), t148763, uint32_t(1)); }); }), ({ const Value t148764 = P14_64912; ({ const Value t148765[] = {Value(b_64945)}; invoke(t148764, NM(198), SITE(98895), t148765, uint32_t(1)); }); }), Value((40.0 * num(get(P14_64912, NM(191), SITE(98896))))), col_64946, Value((0.6 * show3_64922))}; call(G.glow2_1917, undefined, t148761, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// bayway 78160
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value X_65634 = c[0]; Value z_65635 = c[1]; Value base9_65636 = c[2]; Value k_65637 = c[3]; Value sd_65638 = c[4]; Value w_65639 = c[5]; Value land_65640 = c[6]; 
Value d_65641 = ({ const Value t150714 = land_65640; ({ const Value t150715[] = {X_65634, z_65635}; invoke(t150714, NM(270), SITE(100200), t150715, uint32_t(2)); }); }); Value n3_65642 = ({ const Value t150716[] = {sd_65638, k_65637, X_65634, z_65635}; call(G.roll3_2228, undefined, t150716, uint32_t(4)); });
(void)({ const Value t150717 = land_65640; ({ const Value t150718[] = {X_65634, Value(1000000000.0), Value(0.0)}; invoke(t150717, NM(311), SITE(100201), t150718, uint32_t(3)); }); });
Value end_65643 = ({ const Value t150719[] = {land_65640, X_65634, Value((46.0 + (34.0 * num(({ const Value t150720[] = {({ const Value t150721[] = {sd_65638, Value(1621.0), Value((num(X_65634) / 520.0))}; call(G.noise_30, undefined, t150721, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t150720, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2230, undefined, t150719, uint32_t(4)); });
if (less(z_65635, add(end_65643, Value(14.0)), 0)) {
{
Value h4_65644 = ({ const Value t150722[] = {({ Value t150725 = ({ const Value t150723[] = {Value((num(base9_65636) - 0.5)), Value(Jmax(1.3, (num(base9_65636) - 3.2))), ({ const Value t150724[] = {z_65635, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150724, uint32_t(3)); })}; call(G.mix_26, undefined, t150723, uint32_t(3)); }); add(t150725, Value((0.12 * num(n3_65642)))); }), Value((-5.0)), ({ const Value t150726[] = {z_65635, Value((num(end_65643) - 4.0)), add(end_65643, Value(14.0))}; call(G.ease_28, undefined, t150726, uint32_t(3)); })}; call(G.mix_26, undefined, t150722, uint32_t(3)); });
return (less(d_65641, Value(0.0), 1) ? Value(Jmin(num(h4_65644), (num(base9_65636) - num(d_65641)))) : h4_65644);
}
}
return Value(((less(z_65635, Value(1500.0), 1) && less(({ const Value t150727[] = {sd_65638, add(k_65637, Value(200.0)), Value((num(X_65634) / ((num(z_65635) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t150727, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_65635))) : (-8.0)));
}
// brickfort 79189
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value K_66013 = c[0]; Value i_66014 = c[1]; Value T4_66015 = c[2]; 
Value P14_66016 = ({ const Value t151825[] = {K_66013, T4_66015}; call(G.P04_2217, undefined, t151825, uint32_t(2)); }); const Value t151826 = T4_66015; needObject(t151826); Value mat5_66017 = get(t151826, NM(197), SITE(100756)); Value br_66018 = ({ const Value t151827[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_66017, undefined, t151827, uint32_t(1)); }); Value dk_66019 = ({ const Value t151828[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_66017, undefined, t151828, uint32_t(1)); }); Value g_66020 = ({ const Value t151829[] = {listed({Value(134.0), Value(146.0), Value(92.0)})}; call(mat5_66017, undefined, t151829, uint32_t(1)); });
(void)({ const Value t151830 = P14_66016; ({ const Value t151831[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_66018}; invoke(t151830, NM(203), SITE(100757), t151831, uint32_t(2)); }); });
(void)({ const Value t151832 = P14_66016; ({ const Value t151833[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_66020}; invoke(t151832, NM(203), SITE(100758), t151833, uint32_t(2)); }); });
{ double e_66022 = 0.0;
for (; (e_66022 < 13.0); (e_66022 = (e_66022 + 1.0))) {
{
double x_66023 = ((-39.0) + (e_66022 * 6.5));
if ((e_66022 == 6.0)) {
continue;
}
(void)({ const Value t151835 = P14_66016; ({ const Value t151836[] = {listed({listed({Value((x_66023 - 1.9)), Value(0.4)}), listed({Value((x_66023 - 1.9)), Value(3.0)}), listed({Value(x_66023), Value(5.4), Value((x_66023 + 1.9)), Value(3.0)}), listed({Value((x_66023 + 1.9)), Value(0.4)})}), dk_66019}; invoke(t151835, NM(456), SITE(100759), t151836, uint32_t(2)); }); });
}
} }
(void)({ const Value t151837 = P14_66016; ({ const Value t151838[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t151839[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_66017, undefined, t151839, uint32_t(1)); })}; invoke(t151837, NM(204), SITE(100760), t151838, uint32_t(5)); }); });
(void)({ const Value t151840 = P14_66016; ({ const Value t151841[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_66019}; invoke(t151840, NM(456), SITE(100761), t151841, uint32_t(2)); }); });
(void)({ const Value t151842 = P14_66016; ({ const Value t151843[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t151844[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_66017, undefined, t151844, uint32_t(1)); }), Value(false)}; invoke(t151842, NM(204), SITE(100762), t151843, uint32_t(6)); }); });
(void)({ const Value t151845 = P14_66016; ({ const Value t151846[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t151847[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_66017, undefined, t151847, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_66016, NM(191), SITE(100763))))))}; invoke(t151845, NM(205), SITE(100764), t151846, uint32_t(3)); }); });
(void)({ const Value t151848 = P14_66016; ({ const Value t151849[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t151850[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_66017, undefined, t151850, uint32_t(1)); })}; invoke(t151848, NM(204), SITE(100765), t151849, uint32_t(5)); }); });
(void)({ const Value t151851 = P14_66016; ({ const Value t151852[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t151853[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_66017, undefined, t151853, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_66016, NM(191), SITE(100766))))))}; invoke(t151851, NM(205), SITE(100767), t151852, uint32_t(3)); }); });
(void)({ const Value t151854 = P14_66016; ({ const Value t151855[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t151856[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_66017, undefined, t151856, uint32_t(1)); })}; invoke(t151854, NM(204), SITE(100768), t151855, uint32_t(5)); }); });
(void)({ const Value t151857 = P14_66016; ({ const Value t151858[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t151859[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_66017, undefined, t151859, uint32_t(1)); }), Value(1.4)}; invoke(t151857, NM(205), SITE(100769), t151858, uint32_t(3)); }); });
double s2_66021 = (0.3 * std::sin((num(get(K_66013, NM(94), SITE(100770))) * 2.0)));
{ double e_66024 = 0.0;
for (; (e_66024 < 5.0); (e_66024 = (e_66024 + 1.0))) {
(void)({ const Value t151861 = P14_66016; ({ const Value t151862[] = {listed({listed({Value(0.0), Value((18.8 - (e_66024 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_66024 * 0.7)) + s2_66021))}), listed({Value(5.6), Value(((18.8 - (e_66024 * 0.7)) - (s2_66021 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_66024 * 0.7)) - (s2_66021 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_66024 * 0.7)) + s2_66021))}), listed({Value(0.0), Value((18.1 - (e_66024 * 0.7)))})}), ({ const Value t151863[] = {(truthy(double(i32(e_66024) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_66017, undefined, t151863, uint32_t(1)); }), Value(false)}; invoke(t151861, NM(203), SITE(100771), t151862, uint32_t(3)); }); });
} }
(void)({ const Value t151864 = P14_66016; ({ const Value t151865[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t151866[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_66017, undefined, t151866, uint32_t(1)); }), Value(false)}; invoke(t151864, NM(204), SITE(100772), t151865, uint32_t(6)); }); });
return undefined;
}
// function 79774
Value w10746(const Call& c) { (void)c;     Value __66439 = c[0]; Value e_66440 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66440) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_66440) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_66440) * 0.5))), Value((-3.0))})});
}
// function 79950
Value w10770(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66572 = c.fn->held_()[0]; const Value u_66575 = c.fn->held_()[1]; const Value K_66571 = c.fn->held_()[2]; const Value T4_66573 = c.fn->held_()[3]; const Value f3_66574 = c.fn->held_()[4];   
{ double e_66577 = 0.0;
for (; (e_66577 < 5.0); (e_66577 = (e_66577 + 1.0))) {
{
double X_66578 = (num(({ Value t153655 = add(get(q2_66572, NM(81), SITE(101727)), u_66575); add(t153655, Value((e_66577 * 1.9))); })) - 4.0); Value P14_66579 = ({ const Value t153656[] = {K_66571, T4_66573, Value(X_66578), ({ Value t153657 = get(q2_66572, NM(74), SITE(101728)); add(t153657, Value((double(i32(e_66577) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2262, undefined, t153656, uint32_t(4)); }); Value c0_66580 = ({ const Value t153658[] = {({ Value t153660 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(150.0), Value(200.0), Value(96.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t153660, Jmod(double(i32(num(({ double t153659 = e_66577; add(Value(t153659), get(q2_66572, NM(78), SITE(101729))); }))) & i32(1023.0)), 5.0)); })}; call(f3_66574, undefined, t153658, uint32_t(1)); }); double b_66581 = (0.04 * std::sin(({ double t153661 = (num(get(K_66571, NM(94), SITE(101730))) * 1.4); (t153661 + e_66577); })));
(void)({ const Value t153662 = P14_66579; ({ const Value t153663[] = {listed({listed({Value((-0.8)), Value((0.1 + b_66581))}), listed({Value((-0.8)), Value((0.42 + b_66581)), Value(0.0), Value((0.42 + b_66581))}), listed({Value(0.8), Value((0.42 + b_66581)), Value(0.8), Value((0.1 + b_66581))}), listed({Value(0.7), Value(((-0.12) + b_66581)), Value(0.0), Value(((-0.12) + b_66581))}), listed({Value((-0.7)), Value(((-0.12) + b_66581)), Value((-0.8)), Value((0.1 + b_66581))})}), c0_66580}; invoke(t153662, NM(456), SITE(101731), t153663, uint32_t(2)); }); });
if ((e_66577 == 2.0)) {
{
(void)({ const Value t153664 = P14_66579; ({ const Value t153665[] = {Value((-0.32)), Value((0.3 + b_66581)), Value(0.64), Value(0.36), ({ const Value t153666[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_66574, undefined, t153666, uint32_t(1)); })}; invoke(t153664, NM(204), SITE(101732), t153665, uint32_t(5)); }); });
(void)({ const Value t153667 = P14_66579; ({ const Value t153668[] = {Value((-0.34)), Value((0.62 + b_66581)), Value(0.68), Value(0.1), ({ const Value t153669[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_66574, undefined, t153669, uint32_t(1)); })}; invoke(t153667, NM(204), SITE(101733), t153668, uint32_t(5)); }); });
continue;
}
}
Value sk_66582 = ({ const Value t153670[] = {({ Value t153671 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153671, Jmod(e_66577, 3.0)); })}; call(f3_66574, undefined, t153670, uint32_t(1)); });
(void)({ const Value t153672 = P14_66579; ({ const Value t153673[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_66581))}), listed({Value(0.3), Value((0.42 + b_66581))}), listed({Value(1.0), Value((0.36 + b_66581))})})}), sk_66582, Value(Jmax(1.4, (0.18 * num(get(P14_66579, NM(191), SITE(101734))))))}; invoke(t153672, NM(205), SITE(101735), t153673, uint32_t(3)); }); });
(void)({ const Value t153674 = P14_66579; ({ const Value t153675[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_66581))}), listed({Value(0.12), Value((0.46 + b_66581))})})}), ({ const Value t153676[] = {({ Value t153678 = G.SHADE_2149; element(t153678, Jmod(double(i32(num(({ double t153677 = e_66577; add(Value(t153677), get(q2_66572, NM(78), SITE(101736))); }))) & i32(1023.0)), 6.0)); })}; call(f3_66574, undefined, t153676, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_66579, NM(191), SITE(101737))))))}; invoke(t153674, NM(205), SITE(101738), t153675, uint32_t(3)); }); });
(void)({ const Value t153679 = P14_66579; ({ const Value t153680[] = {Value((-0.62)), Value((0.6 + b_66581)), Value(0.14), sk_66582, Value(false)}; invoke(t153679, NM(207), SITE(101739), t153680, uint32_t(5)); }); });
(void)({ const Value t153681 = P14_66579; ({ const Value t153682[] = {listed({listed({Value((-0.86)), Value((0.66 + b_66581))}), listed({Value((-0.62)), Value((0.82 + b_66581))}), listed({Value((-0.4)), Value((0.66 + b_66581))})}), ({ const Value t153683[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_66574, undefined, t153683, uint32_t(1)); }), Value(false)}; invoke(t153681, NM(203), SITE(101740), t153682, uint32_t(3)); }); });
}
} }
return undefined;
}
// poolhotel 80525
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value K_66896 = c[0]; Value i_66897 = c[1]; Value T4_66898 = c[2]; 
Value P14_66899 = ({ const Value t154535[] = {K_66896, get(T4_66898, NM(76), SITE(102237)), add(({ const Value t154536 = K_66896; ({ const Value t154537[] = {({ const Value t154538 = get(K_66896, NM(90), SITE(102238)); ({ const Value t154539[] = {get(i_66897, NM(81), SITE(102239))}; invoke(t154538, NM(338), SITE(102240), t154539, uint32_t(1)); }); }), get(i_66897, NM(74), SITE(102241))}; invoke(t154536, NM(261), SITE(102242), t154537, uint32_t(2)); }); }), Value(1.0)), get(T4_66898, NM(191), SITE(102243)), get(T4_66898, NM(195), SITE(102244))}; call(G.pen4_1916, undefined, t154535, uint32_t(5)); }); Value mat5_66900 = ({ const Value t154540[] = {K_66896}; call(G.near6_1913, undefined, t154540, uint32_t(1)); }); const Value t154541 = K_66896; needObject(t154541); Value L2_66901 = get(t154541, NM(190), SITE(102245)); double w_66902 = 52.0; double a2_66903 = (-26.0); Value wall4_66904 = ({ const Value t154542[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_66900, undefined, t154542, uint32_t(1)); });
(void)({ const double t154543 = 0.9; set(get(K_66896, NM(99), SITE(102246)), NM(135), Value(t154543), SITE(102247)); t154543; });
(void)({ const Value t154544 = P14_66899; ({ const Value t154545[] = {listed({listed({Value(a2_66903), Value(0.0)}), listed({Value(a2_66903), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_66903 + w_66902)), Value(30.0)}), listed({Value((a2_66903 + w_66902)), Value(0.0)})}), wall4_66904}; invoke(t154544, NM(456), SITE(102248), t154545, uint32_t(2)); }); });
{ double f3_66905 = 0.0;
for (; (f3_66905 < 8.0); (f3_66905 = (f3_66905 + 1.0))) {
{
double y_66906 = (5.0 + (f3_66905 * 3.2));
(void)({ const Value t154547 = P14_66899; ({ const Value t154548[] = {listed({listed({Value((a2_66903 + 1.0)), Value(y_66906)}), listed({Value((a2_66903 + 1.0)), Value((y_66906 + 1.7))}), listed({Value(0.0), Value(((y_66906 + 1.7) + ((0.4 * f3_66905) / 2.0))), Value(((a2_66903 + w_66902) - 1.0)), Value((y_66906 + 1.7))}), listed({Value(((a2_66903 + w_66902) - 1.0)), Value(y_66906)}), listed({Value(0.0), Value((y_66906 + ((0.4 * f3_66905) / 2.0))), Value((a2_66903 + 1.0)), Value(y_66906)})}), ({ const Value t154549 = K_66896; ({ const Value t154550[] = {({ const Value t154551 = K_66896; ({ const Value t154552[] = {({ const Value t154553 = L2_66901; ({ const Value t154554[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t154553, NM(229), SITE(102249), t154554, uint32_t(1)); }); }), get(L2_66901, NM(238), SITE(102250)), Value(0.2)}; invoke(t154551, NM(189), SITE(102251), t154552, uint32_t(3)); }); })}; invoke(t154549, NM(188), SITE(102252), t154550, uint32_t(1)); }); }), Value(false)}; invoke(t154547, NM(456), SITE(102253), t154548, uint32_t(3)); }); });
if (less(get(L2_66901, NM(179), SITE(102254)), Value(0.01), 1)) {
{ double e_66907 = 0.0;
for (; (e_66907 < 16.0); (e_66907 = (e_66907 + 1.0))) {
{
Value on13_66908 = ({ const Value t154556 = L2_66901; ({ const Value t154557[] = {({ const Value t154558[] = {get(i_66897, NM(72), SITE(102255)), Value(f3_66905), Value(e_66907)}; call(G.hash_29, undefined, t154558, uint32_t(3)); }), ({ const Value t154559[] = {get(i_66897, NM(72), SITE(102256)), Value(e_66907), Value((f3_66905 + 9.0))}; call(G.hash_29, undefined, t154559, uint32_t(3)); })}; invoke(t154556, NM(231), SITE(102257), t154557, uint32_t(2)); }); });
if (less(on13_66908, Value(0.03), 1)) {
(void)({ const Value t154560 = P14_66899; ({ const Value t154561[] = {Value(((a2_66903 + 2.0) + (e_66907 * 3.1))), Value(((y_66906 + 0.1) + ({ double t154562 = (0.2 * f3_66905); (t154562 * (1.0 - (std::fabs((e_66907 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t154563 = K_66896; ({ const Value t154564[] = {G.WARM16_2268, Value((0.84 * num(on13_66908)))}; invoke(t154563, NM(188), SITE(102258), t154564, uint32_t(2)); }); }), Value(false)}; invoke(t154560, NM(204), SITE(102259), t154561, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t154565 = P14_66899; ({ const Value t154566[] = {({ const Value t154567 = global(NM(126), SITE(102260)); ({ const Value t154568[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10831, "", 2, {Value(a2_66903)}, 2))}; invoke(t154567, NM(127), SITE(102261), t154568, uint32_t(2)); }); }), wall4_66904, Value(1.4)}; invoke(t154565, NM(205), SITE(102262), t154566, uint32_t(3)); }); });
(void)({ const Value t154569 = P14_66899; ({ const Value t154570[] = {Value((a2_66903 - 2.0)), Value(0.0), Value((w_66902 + 4.0)), Value(3.6), ({ const Value t154571[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_66900, undefined, t154571, uint32_t(1)); })}; invoke(t154569, NM(204), SITE(102263), t154570, uint32_t(5)); }); });
(void)({ const Value t154572 = P14_66899; ({ const Value t154573[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t154574 = K_66896; ({ const Value t154575[] = {({ const Value t154576 = K_66896; ({ const Value t154577[] = {({ const Value t154578 = L2_66901; ({ const Value t154579[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t154578, NM(229), SITE(102264), t154579, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t154580 = L2_66901; ({ const Value t154581[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154580, NM(171), SITE(102265), t154581, uint32_t(4)); }); }))))}; invoke(t154576, NM(189), SITE(102266), t154577, uint32_t(3)); }); })}; invoke(t154574, NM(188), SITE(102267), t154575, uint32_t(1)); }); })}; invoke(t154572, NM(204), SITE(102268), t154573, uint32_t(5)); }); });
(void)({ const Value t154582[] = {K_66896, P14_66899, TX(7606), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_1911, NM(775), SITE(102269)), Value(1.0)}; call(G.neonText2_1919, undefined, t154582, uint32_t(8)); });
for (Walk t154583(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t154583.next();) { Value x_66911 = t154583.now();
(void)({ double t154585 = (10.0 + double(i32(num(x_66911)) & i32(3.0))); Value t154586 = add(x_66911, Value(40.0)); f2761(K_66896, P14_66899, x_66911, Value(t154585), t154586, ({ const Value t154584[] = {G.LEAF3_2269}; call(mat5_66900, undefined, t154584, uint32_t(1)); }), TX(1906)); });
}
(void)({ const Value t154587 = P14_66899; ({ const Value t154588[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t154589[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_66900, undefined, t154589, uint32_t(1)); })}; invoke(t154587, NM(204), SITE(102270), t154588, uint32_t(5)); }); });
(void)({ const Value t154590 = P14_66899; ({ const Value t154591[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t154592[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_66900, undefined, t154592, uint32_t(1)); }), Value(false)}; invoke(t154590, NM(204), SITE(102271), t154591, uint32_t(6)); }); });
(void)({ const Value t154593 = P14_66899; ({ const Value t154594[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t154595[] = {G.CREAM4_2270}; call(mat5_66900, undefined, t154595, uint32_t(1)); }), Value(1.6)}; invoke(t154593, NM(205), SITE(102272), t154594, uint32_t(3)); }); });
if (truthy(({ const Value t154596[] = {K_66896}; call(G.fair2_2282, undefined, t154596, uint32_t(1)); }))) {
{ double e_66912 = 0.0;
for (; (e_66912 < 4.0); (e_66912 = (e_66912 + 1.0))) {
{
(void)({ const Value t154598[] = {P14_66899, Value((13.0 + (e_66912 * 3.4))), ({ const Value t154599[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66900, undefined, t154599, uint32_t(1)); }), Value(double(i32(e_66912) & i32(1.0)))}; call(G.lounger_2189, undefined, t154598, uint32_t(4)); });
(void)({ const Value t154600[] = {K_66896, P14_66899, Value((14.4 + (e_66912 * 3.4))), Value(2.3), ({ const Value t154601[] = {({ Value t154602 = G.SHADE_2149; element(t154602, e_66912); })}; call(mat5_66900, undefined, t154601, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t154600, uint32_t(6)); });
}
} }
}
return undefined;
}
// keys 80613
Value w10843(const Call& c) { Globals& G = *now_; (void)c;     Value X_66940 = c[0]; Value z_66941 = c[1]; Value base9_66942 = c[2]; Value k_66943 = c[3]; Value sd_66944 = c[4]; Value w_66945 = c[5]; Value land_66946 = c[6]; 
Value d_66947 = ({ const Value t154627 = land_66946; ({ const Value t154628[] = {X_66940, z_66941}; invoke(t154627, NM(270), SITE(102287), t154628, uint32_t(2)); }); }); Value n3_66948 = ({ const Value t154629[] = {sd_66944, k_66943, X_66940, Value(((num(z_66941) * 0.42) + 230.0)), Value(((num(z_66941) * 0.15) + 70.0)), Value(((num(z_66941) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154629, uint32_t(6)); });
(void)({ const Value t154630 = land_66946; ({ const Value t154631[] = {X_66940, Value(1000000000.0), Value(0.0)}; invoke(t154630, NM(311), SITE(102288), t154631, uint32_t(3)); }); });
Value end_66949 = ({ const Value t154632[] = {land_66946, X_66940, Value((50.0 + (60.0 * num(({ const Value t154633[] = {({ const Value t154634[] = {sd_66944, Value(1620.0), Value((num(X_66940) / 620.0))}; call(G.noise_30, undefined, t154634, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_28, undefined, t154633, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_2230, undefined, t154632, uint32_t(4)); });
if (less(z_66941, end_66949, 0)) {
{
Value h4_66950 = ({ Value t154637 = ({ const Value t154635[] = {Value((num(base9_66942) - 0.5)), Value(Jmax(1.1, (num(base9_66942) - 3.4))), ({ const Value t154636[] = {z_66941, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t154636, uint32_t(3)); })}; call(G.mix_26, undefined, t154635, uint32_t(3)); }); add(t154637, Value((0.15 * num(n3_66948)))); });
return (less(d_66947, Value(0.0), 1) ? Value(Jmin(num(h4_66950), (num(base9_66942) - num(d_66947)))) : h4_66950);
}
}
return Value(((less(z_66941, Value(200.0), 1) && less(({ const Value t154638[] = {sd_66944, k_66943, X_66940, z_66941, Value(0.34)}; call(G.key_2298, undefined, t154638, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// glades 80623
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value X_66951 = c[0]; Value z_66952 = c[1]; Value base9_66953 = c[2]; Value k_66954 = c[3]; Value sd_66955 = c[4]; 
Value q2_66956 = ({ const Value t154639[] = {sd_66955, add(Value(1440.0), k_66954), Value((num(X_66951) / ((num(z_66952) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t154639, uint32_t(3)); }); double up6_66957 = Jmax(0.0, (num(base9_66953) - 5.5));
if (less(z_66952, Value(58.0), 0)) {
return Value(({ double t154640 = ((G.CANAL_2296 + 1.0) + up6_66957); Jmax(t154640, ((num(base9_66953) - 1.0) - (up6_66957 * 0.2))); }));
}
if (less(z_66952, Value(78.0), 0)) {
return Value(((G.CANAL_2296 + up6_66957) - 1.5));
}
return Value(({ double t154643 = (({ double t154642 = G.CANAL_2296; (t154642 + (up6_66957 * num(({ const Value t154641[] = {z_66952, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t154641, uint32_t(3)); })))); }) + 0.5); (t154643 + (0.22 * num(q2_66956))); }));
}
// spot2 81558
Value w10905(const Call& c) { (void)c;     Value w_67050 = c[0]; Value s2_67051 = c[1]; 
Value c2_67052 = ({ const Value t154726 = w_67050; ({ const Value t154727[] = {s2_67051}; invoke(t154726, NM(64), SITE(102388), t154727, uint32_t(1)); }); });
return ({ const Value t154735 = ({ const Value t154734 = ({ Value t154729; t154729 = ({ const Value t154730 = get(c2_67052, NM(1108), SITE(102389)); if (t154730.none()) goto L154728; get(t154730, NM(2827), SITE(102390)); }); L154728: t154729; }); truthy(t154734) ? t154734 : ({ Value t154732; t154732 = ({ const Value t154733 = get(c2_67052, NM(813), SITE(102391)); if (t154733.none()) goto L154731; get(t154733, NM(2827), SITE(102392)); }); L154731: t154732; }); }); truthy(t154735) ? t154735 : null; });
}
// area 81971
Value w10950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67208 = c[0]; Value v_67209 = c[1]; Value t154976 = c[2]; if (t154976.undef()) t154976 = Value(0.34); Value s2_67210 = t154976; 
(void)({ const Value t154977 = self; ({ const Value t154978[] = {l_67208}; invoke(t154977, NM(202), SITE(102585), t154978, uint32_t(1)); }); });
(void)({ const Value t154979 = get(self, NM(99), SITE(102586)); invoke(t154979, NM(137), SITE(102587), nullptr, uint32_t(0)); });
if (truthy(v_67209)) {
{
(void)({ Value t154985 = get(self, NM(99), SITE(102591)); ({ const Value t154984 = (!truthy(({ const Value t154982 = global(NM(126), SITE(102589)); ({ const Value t154983[] = {v_67209}; invoke(t154982, NM(1505), SITE(102590), t154983, uint32_t(1)); }); })) ? v_67209 : ({ const Value t154980 = self; ({ const Value t154981[] = {v_67209}; invoke(t154980, NM(524), SITE(102588), t154981, uint32_t(1)); }); })); set(t154985, NM(49), t154984, SITE(102592)); t154984; }); });
(void)({ const Value t154986 = get(self, NM(99), SITE(102593)); invoke(t154986, NM(134), SITE(102594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_67210)) {
{
(void)({ const Value t154987 = self; ({ const Value t154988[] = {(equal(s2_67210, Value(true)) ? Value(0.34) : s2_67210)}; invoke(t154987, NM(196), SITE(102595), t154988, uint32_t(1)); }); });
(void)({ const Value t154989 = get(self, NM(99), SITE(102596)); invoke(t154989, NM(136), SITE(102597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 82372
Value f10991(double q2_67479, Value sd_67463, Box* i_67466) { Globals& G = *now_; 
return ({ const Value t155487[] = {sd_67463, Value((40.0 + q2_67479)), i_67466->v}; call(G.hash_29, undefined, t155487, uint32_t(3)); });
}
// boat 82789
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67736 = c[0]; Value w_67737 = c[1]; Value h4_67738 = c[2]; Value sd_67739 = c[3]; 
Value q2_67740 = ({ Value t156082 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t156082, double(i32(num(sd_67739)) & i32(3.0))); });
(void)({ const Value t156083 = B8_67736; ({ const Value t156084[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_67740}; invoke(t156083, NM(203), SITE(103053), t156084, uint32_t(2)); }); });
(void)({ const Value t156085 = B8_67736; ({ const Value t156086[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE17_2377, Value(0.12)}; invoke(t156085, NM(195), SITE(103054), t156086, uint32_t(3)); }); });
(void)({ const Value t156087 = B8_67736; ({ const Value t156088[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_2397, Value(0.11)}; invoke(t156087, NM(195), SITE(103055), t156088, uint32_t(3)); }); });
(void)({ const Value t156089 = B8_67736; ({ const Value t156090[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t156089, NM(203), SITE(103056), t156090, uint32_t(3)); }); });
return undefined;
}
// football 82999
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67855 = c[0]; 
(void)({ const Value t156397 = E2_67855; ({ const Value t156398[] = {TX(7722), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t156397, NM(421), SITE(103274), t156398, uint32_t(5)); }); });
(void)({ Value t156402 = get(get(E2_67855, NM(956), SITE(103276)), NM(99), SITE(103277)); ({ const Value t156401 = ({ const Value t156399 = E2_67855; ({ const Value t156400[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t156399, NM(199), SITE(103275), t156400, uint32_t(1)); }); }); set(t156402, NM(131), t156401, SITE(103278)); t156401; }); });
if (less(get(E2_67855, NM(891), SITE(103279)), Value(0.25), 0)) {
return undefined;
}
double t_67856 = (num(get(E2_67855, NM(93), SITE(103280))) * 0.5); double bx2_67857 = ((6.0 * std::sin((t_67856 * 0.9))) + (1.5 * std::sin((t_67856 * 2.3)))); Value b_67858 = ({ const Value t156403[] = {get(E2_67855, NM(93), SITE(103281)), Value(1.7)}; call(G.flight2_2399, undefined, t156403, uint32_t(2)); });
{ double k_67859 = 0.0;
for (; (k_67859 < 7.0); (k_67859 = (k_67859 + 1.0))) {
{
double T4_67860 = ((t_67856 - 0.25) - (0.13 * k_67859)); Value x_67861 = ((k_67859 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_67856)))) : ({ const Value t156405[] = {Value(({ double t156406 = (((6.0 * std::sin((T4_67860 * 0.9))) + (1.5 * std::sin((T4_67860 * 2.3)))) * (0.6 + (0.1 * k_67859))); (t156406 + ((k_67859 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t156405, uint32_t(3)); })); double v_67862 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_67860 * 0.9))) + (1.7 * std::cos((T4_67860 * 2.3)))); bool go4_67863 = ((std::fabs(v_67862) > 0.5) && (k_67859 < 6.0));
(void)({ const Value t156407 = E2_67855; ({ const Value t156408[] = {Value((1.0 + k_67859)), x_67861, made(SHAPE(1705), {Value(go4_67863), (go4_67863 ? Value(({ double t156409 = (num(get(E2_67855, NM(93), SITE(103282))) * 5.0); (t156409 + k_67859); })) : ({ 0.0; undefined; })), (go4_67863 ? ({ 0.0; undefined; }) : TX(47)), Value(((k_67859 == 6.0) ? (-1.0) : ((v_67862 > 0.0) ? 1.0 : (-1.0)))), ((k_67859 == 6.0) ? TX(7723) : (truthy(double(i32(k_67859) & i32(1.0))) ? TX(6035) : TX(1988))), (truthy(double(i32(k_67859) & i32(1.0))) ? TX(1987) : TX(7067)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_67859, 3.0) - 1.0) * 1.0))}; invoke(t156407, NM(877), SITE(103283), t156408, uint32_t(5)); }); });
}
} }
(void)({ const Value t156410[] = {E2_67855, Value(bx2_67857), Value((0.12 + (num(get(b_67858, NM(155), SITE(103284))) * 0.5))), G.WHITE17_2377, Value(0.12)}; call(G.ball2_2402, undefined, t156410, uint32_t(5)); });
return undefined;
}
// space 84944
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value y_68122 = c[0]; 
return ({ const Value t156879[] = {G.LOW7_2462, G.TOP3_2461, ({ const Value t156880[] = {y_68122, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t156880, uint32_t(3)); })}; call(G.mixc_1313, undefined, t156879, uint32_t(3)); });
}
// pipe 85426
Value w11183(const Call& c) { (void)c;     Value B8_68168 = c[0]; Value y_68169 = c[1]; Value q2_68170 = c[2]; Value w_68171 = c[3]; 
(void)({ const Value t156958 = B8_68168; ({ const Value t156959[] = {listed({listed({Value((-6.0)), y_68169}), listed({Value(6.0), y_68169})}), q2_68170, w_68171}; invoke(t156958, NM(195), SITE(103694), t156959, uint32_t(3)); }); });
(void)({ const Value t156960 = B8_68168; ({ const Value t156961[] = {listed({listed({Value((-6.0)), add(y_68169, Value((num(w_68171) * 0.24)))}), listed({Value(6.0), add(y_68169, Value((num(w_68171) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_68171) * 0.16)), Value(0.7)}; invoke(t156960, NM(195), SITE(103695), t156961, uint32_t(4)); }); });
{ double x_68172 = (-5.0);
for (; (x_68172 < 6.0); (void)(x_68172 = (x_68172 + 3.4))) {
(void)({ const Value t156963 = B8_68168; ({ const Value t156964[] = {Value(x_68172), Value((num(y_68169) - (num(w_68171) * 0.7))), Value(0.16), Value((num(w_68171) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t156963, NM(204), SITE(103696), t156964, uint32_t(6)); }); });
} }
return undefined;
}
// x 86273
double f11238(double q2_68469, double d_68460) { 
return (q2_68469 * d_68460);
}
// function 86410
Value w11243(const Call& c) { (void)c;   const Value K_68519 = c.fn->held_()[0]; const Value i_68520 = c.fn->held_()[1];  Value q2_68521 = c[0]; 
return ({ const Value t157937 = get(K_68519, NM(62), SITE(104235)); ({ const Value t157938[] = {q2_68521, get(i_68520, NM(74), SITE(104236))}; invoke(t157937, NM(6), SITE(104237), t157938, uint32_t(2)); }); });
}
// pieces 87247
Value w11299(const Call& c) { (void)c;     Value K_68827 = c[0]; 
return ({ Arr* t158807 = array(2); spread(t158807, f3127(K_68827)); spread(t158807, f3071(K_68827)); Value{t158807}; });
}
// function 88335
Value w11402(const Call& c) { Globals& G = *now_; (void)c;   const Value g_69318 = c.fn->held_()[0]; const Value w_69319 = c.fn->held_()[1];  Value d_69320 = c[0]; 
return ({ const Value t159971[] = {g_69318, w_69319, Value(({ Value t159974 = ({ const Value t159972[] = {d_69320, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t159972, uint32_t(3)); }); Jmax(num(t159974), (1.0 - num(({ const Value t159973[] = {d_69320, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t159973, uint32_t(3)); })))); }))}; call(G.rgb4_2634, undefined, t159971, uint32_t(3)); });
}
// can2 89196
Value w11476(const Call& c) { (void)c;     Value w_69793 = c[0]; Value h4_69794 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value o_69795 = ({ const Value t160813 = global(NM(30), SITE(105825)); ({ const Value t160814[] = {TX(303)}; invoke(t160813, NM(591), SITE(105826), t160814, uint32_t(1)); }); });
(void)({ const Value t160815 = w_69793; set(o_69795, NM(51), t160815, SITE(105827)); t160815; });
(void)({ const Value t160816 = h4_69794; set(o_69795, NM(338), t160816, SITE(105828)); t160816; });
return o_69795;
}
// komainu 90403
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_69985 = c[0]; Value P14_69986 = c[1]; Value x_69987 = c[2]; Value d_69988 = c[3]; 
Value f3_69989 = ({ const Value t161078 = ({ const Value t161077[] = {K_69985}; call(G.near6_1913, undefined, t161077, uint32_t(1)); }); ({ const Value t161079[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t161078, undefined, t161079, uint32_t(1)); }); });
(void)({ const Value t161080 = P14_69986; ({ const Value t161081[] = {Value((num(x_69987) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_69989}; invoke(t161080, NM(204), SITE(105936), t161081, uint32_t(5)); }); });
(void)({ const Value t161082 = P14_69986; ({ const Value t161083[] = {listed({listed({Value((num(x_69987) - (0.34 * num(d_69988)))), Value(0.9)}), listed({Value((num(x_69987) - (0.4 * num(d_69988)))), Value(1.5)}), listed({Value((num(x_69987) - (0.16 * num(d_69988)))), Value(1.86)}), listed({add(x_69987, Value((0.02 * num(d_69988)))), Value(2.02)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(1.96)}), listed({add(x_69987, Value((0.36 * num(d_69988)))), Value(1.74)}), listed({add(x_69987, Value((0.2 * num(d_69988)))), Value(1.62)}), listed({add(x_69987, Value((0.3 * num(d_69988)))), Value(0.9)})}), f3_69989}; invoke(t161082, NM(203), SITE(105937), t161083, uint32_t(2)); }); });
return undefined;
}
// skihill 92176
Value w11613(const Call& c) { Globals& G = *now_; (void)c;     Value K_70727 = c[0]; Value i_70728 = c[1]; Value T4_70729 = c[2]; 
Value P14_70730 = ({ const Value t163167[] = {K_70727, T4_70729}; call(G.at6_2743, undefined, t163167, uint32_t(2)); }); Value q2_70731 = get(T4_70729, NM(197), SITE(107020)); bool white2_70732 = less(get(K_70727, NM(300), SITE(107021)), Value(0.3), 1); Value s2_70733 = get(i_70728, NM(72), SITE(107022)); Value col_70734 = ({ const Value t163168 = K_70727; ({ const Value t163169[] = {({ const Value t163170 = K_70727; ({ const Value t163171[] = {get(i_70728, NM(74), SITE(107023)), ({ const Value t163172 = get(K_70727, NM(190), SITE(107024)); ({ const Value t163173[] = {(white2_70732 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(126.0), Value(152.0), Value(80.0)}))}; invoke(t163172, NM(229), SITE(107025), t163173, uint32_t(1)); }); })}; invoke(t163170, NM(248), SITE(107026), t163171, uint32_t(2)); }); })}; invoke(t163168, NM(188), SITE(107027), t163169, uint32_t(1)); }); }); Value out7_70736 = Value(array());
{ double e_70740 = 0.0;
for (; (e_70740 <= 30.0); (e_70740 = (e_70740 + 1.0))) {
(void)({ const Value t163175 = out7_70736; ({ const Value t163176[] = {listed({Value(((-100.0) + (e_70740 * 6.6))), Value(f11614(((-100.0) + (e_70740 * 6.6))))})}; invoke(t163175, NM(5), SITE(107028), t163176, uint32_t(1)); }); });
} }
(void)({ const Value t163177 = P14_70730; ({ const Value t163178[] = {({ Arr* t163179 = array(3); t163179->push(listed({Value((-100.0)), Value((-6.0))})); spread(t163179, out7_70736); t163179->push(listed({Value(98.0), Value((-6.0))})); Value{t163179}; }), ({ const Value t163180[] = {(white2_70732 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_70731, undefined, t163180, uint32_t(1)); }), Value(false)}; invoke(t163177, NM(203), SITE(107029), t163178, uint32_t(3)); }); });
{ double y_70741 = 0.0;
for (; (y_70741 < 5.0); (y_70741 = (y_70741 + 1.0))) {
{ double e_70742 = 0.0;
for (; (e_70742 < 38.0); (e_70742 = (e_70742 + 1.0))) {
{
double x_70743 = ({ double t163183 = ((-96.0) + (e_70742 * 5.0)); (t163183 + (2.4 * double(i32(y_70741) & i32(1.0)))); }); double h4_70744 = ({ double t163184 = f11614(x_70743); (t163184 * (1.0 - (y_70741 * 0.2))); });
if ((h4_70744 > 3.0)) {
(void)({ const Value t163185[] = {K_70727, P14_70730, Value(x_70743), Value((9.0 + (4.0 * num(({ const Value t163186[] = {s2_70733, Value(e_70742), Value(y_70741)}; call(G.hash_29, undefined, t163186, uint32_t(3)); }))))), (less(({ const Value t163187[] = {s2_70733, Value(e_70742), Value((y_70741 + 9.0))}; call(G.hash_29, undefined, t163187, uint32_t(3)); }), Value(0.7), 0) ? TX(2187) : TX(7775)), ({ const Value t163188[] = {Value(({ double t163189 = e_70742; (t163189 + y_70741); })), Value(6.0)}; call(G.mod2_2693, undefined, t163188, uint32_t(2)); }), (white2_70732 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_70744 - 3.0))}; call(G.grow2_2680, undefined, t163185, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t163190 = P14_70730; ({ const Value t163191[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_70734, Value(false)}; invoke(t163190, NM(203), SITE(107030), t163191, uint32_t(3)); }); });
(void)({ const Value t163192 = P14_70730; ({ const Value t163193[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_70734, Value(false)}; invoke(t163192, NM(203), SITE(107031), t163193, uint32_t(3)); }); });
Value l_70737 = Value(array()); double n3_70738 = 7.0;
{ double e_70745 = 0.0;
for (; (e_70745 <= n3_70738); (e_70745 = (e_70745 + 1.0))) {
{
double u_70746 = (e_70745 / n3_70738);
(void)({ const Value t163195 = l_70737; ({ const Value t163196[] = {listed({listed({Value(((-30.0) + (25.0 * u_70746))), Value(((62.0 * u_70746) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_70746))), Value(((62.0 * u_70746) + 6.0))})})}; invoke(t163195, NM(5), SITE(107032), t163196, uint32_t(1)); }); });
}
} }
(void)({ const Value t163197 = P14_70730; ({ const Value t163198[] = {l_70737, ({ const Value t163199[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_70731, undefined, t163199, uint32_t(1)); }), Value(1.0)}; invoke(t163197, NM(205), SITE(107033), t163198, uint32_t(3)); }); });
(void)({ const Value t163200 = P14_70730; ({ const Value t163201[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_70729, NM(195), SITE(107034)), Value(0.7)}; invoke(t163200, NM(205), SITE(107035), t163201, uint32_t(3)); }); });
{ double e_70747 = 0.0;
for (; (e_70747 < 9.0); (e_70747 = (e_70747 + 1.0))) {
{
double u_70748 = Jmod(({ double t163203 = (num(get(K_70727, NM(94), SITE(107036))) * 0.008); (t163203 + (e_70747 / 9.0)); }), 1.0);
(void)({ const Value t163204 = P14_70730; ({ const Value t163205[] = {Value(((-31.0) + (25.0 * u_70748))), Value(((62.0 * u_70748) + 2.4)), Value(1.8), Value(1.4), ({ const Value t163206[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_70731, undefined, t163206, uint32_t(1)); }), Value(false)}; invoke(t163204, NM(204), SITE(107037), t163205, uint32_t(6)); }); });
}
} }
(void)({ const Value t163207 = P14_70730; ({ const Value t163208[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t163209[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_70731, undefined, t163209, uint32_t(1)); })}; invoke(t163207, NM(204), SITE(107038), t163208, uint32_t(5)); }); });
(void)({ const Value t163210 = P14_70730; ({ const Value t163211[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t163212[] = {(white2_70732 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_70731, undefined, t163212, uint32_t(1)); })}; invoke(t163210, NM(203), SITE(107039), t163211, uint32_t(2)); }); });
if ((white2_70732 && less(get(get(K_70727, NM(190), SITE(107040)), NM(223), SITE(107041)), Value(0.3), 1))) {
{ double e_70749 = 0.0;
for (; (e_70749 < 14.0); (e_70749 = (e_70749 + 1.0))) {
{
const Value t163215 = listOf(({ Value t163214 = get(K_70727, NM(94), SITE(107042)); f46(t163214, Value(0.022), Value(e_70749), Value(47.0)); })); Value u_70750 = element(t163215, 0.0); Value r_70751 = element(t163215, 1.0); double a2_70752 = ({ double t163216 = (num(u_70750) * 10.0); Jmin(Jmin(1.0, t163216), ((1.0 - num(u_70750)) * 10.0)); });
(void)({ const Value t163217 = P14_70730; ({ const Value t163218[] = {({ Value t163225 = ({ const Value t163219[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t163220[] = {Value(1.0)}; call(r_70751, undefined, t163220, uint32_t(1)); }))))), u_70750}; call(G.mix_26, undefined, t163219, uint32_t(3)); }); add(t163225, Value(({ double t163224 = (2.5 + (3.0 * num(({ const Value t163221[] = {Value(2.0)}; call(r_70751, undefined, t163221, uint32_t(1)); })))); (t163224 * std::sin(({ double t163223 = (num(u_70750) * (24.0 + (12.0 * num(({ const Value t163222[] = {Value(3.0)}; call(r_70751, undefined, t163222, uint32_t(1)); }))))); (t163223 + e_70749); }))); }))); }), Value((58.0 - (56.0 * num(u_70750)))), Value(0.7), ({ const Value t163226 = K_70727; ({ const Value t163227[] = {({ const Value t163228 = K_70727; ({ const Value t163229[] = {get(({ const Value t163230 = K_70727; ({ const Value t163231[] = {Value(e_70749)}; invoke(t163230, NM(323), SITE(107043), t163231, uint32_t(1)); }); }), NM(102), SITE(107044))}; invoke(t163228, NM(1440), SITE(107045), t163229, uint32_t(1)); }); }), Value(a2_70752)}; invoke(t163226, NM(188), SITE(107046), t163227, uint32_t(2)); }); }), Value(false)}; invoke(t163217, NM(207), SITE(107047), t163218, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t163232[] = {K_70727}; call(G.eve3_2639, undefined, t163232, uint32_t(1)); }), Value(0.2), 1) && white2_70732) && less(({ const Value t163233[] = {K_70727}; call(G.hourOf_2628, undefined, t163233, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t163234[] = {K_70727}; call(G.hourOf_2628, undefined, t163234, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_70753 = 0.0;
for (; (e_70753 < 7.0); (e_70753 = (e_70753 + 1.0))) {
(void)({ const Value t163236 = T4_70729; ({ const Value t163237[] = {({ const Value t163238 = P14_70730; ({ const Value t163239[] = {Value(((-28.0) + (4.0 * e_70753)))}; invoke(t163238, NM(76), SITE(107048), t163239, uint32_t(1)); }); }), ({ const Value t163240 = P14_70730; ({ const Value t163241[] = {Value((6.0 + (9.0 * e_70753)))}; invoke(t163240, NM(198), SITE(107049), t163241, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t163236, NM(180), SITE(107050), t163237, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 92488
Value w11635(const Call& c) { (void)c;   const Value q2_70884 = c.fn->held_()[0];  Value e_70885 = c[0]; 
return ({ const Value t163531[] = {({ const Value t163532 = q2_70884; ({ const Value t163533[] = {e_70885, add(e_70885, Value(2.0))}; invoke(t163532, NM(187), SITE(107208), t163533, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(107207)), undefined, t163531, uint32_t(2)); });
}
// schoolkids 92715
Value w11667(const Call& c) { Globals& G = *now_; (void)c;     Value K_71039 = c[0]; Value q2_71040 = c[1]; Value T4_71041 = c[2]; 
bool small9_71042 = less(({ const Value t163953 = T4_71041; ({ const Value t163954[] = {Value(5.0)}; invoke(t163953, NM(97), SITE(107433), t163954, uint32_t(1)); }); }), Value(0.45), 0); double n3_71043 = (2.0 + double(i32((num(({ const Value t163955 = T4_71041; ({ const Value t163956[] = {Value(3.0)}; invoke(t163955, NM(97), SITE(107434), t163956, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t163957[] = {K_71039, q2_71040, T4_71041, Value(n3_71043), Value(60.0), Value((small9_71042 ? 0.95 : 1.25)), Value(function(w11668, "", 4, {K_71039, q2_71040, Value(small9_71042)}, 2))}; call(G.walkers3_2786, undefined, t163957, uint32_t(7)); });
return undefined;
}
// walkers 92943
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K_71214 = c[0]; Value q2_71215 = c[1]; Value T4_71216 = c[2]; 
double n3_71217 = (2.0 + double(i32((num(({ const Value t164480 = T4_71216; ({ const Value t164481[] = {Value(3.0)}; invoke(t164480, NM(97), SITE(107740), t164481, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71218 = 0.0;
for (; (j_71218 < n3_71217); (j_71218 = (j_71218 + 1.0))) {
{
double s2_71219 = ({ double t164483 = (num(get(q2_71215, NM(78), SITE(107741))) * 5.0); (t164483 + j_71218); }); double dir_71220 = (less(({ const Value t164484[] = {Value(s2_71219), Value(1.0)}; call(G.hash_29, undefined, t164484, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164488 = listOf(({ const Value t164485[] = {get(K_71214, NM(94), SITE(107742)), Value((0.95 + (0.35 * num(({ const Value t164486[] = {Value(s2_71219), Value(2.0)}; call(G.hash_29, undefined, t164486, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t164487[] = {Value(s2_71219), Value(3.0)}; call(G.hash_29, undefined, t164487, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2690, undefined, t164485, uint32_t(5)); })); Value u_71221 = element(t164488, 0.0); Value a2_71222 = element(t164488, 1.0); Value g_71223 = get(get(K_71214, NM(99), SITE(107743)), NM(151), SITE(107744));
if (less(a2_71222, Value(0.02), 0)) {
continue;
}
(void)({ Value t164490 = get(K_71214, NM(99), SITE(107745)); ({ const double t164489 = (num(g_71223) * num(a2_71222)); set(t164490, NM(151), Value(t164489), SITE(107746)); t164489; }); });
(void)({ const Value t164491 = K_71214; ({ const Value t164492[] = {({ Value t164493 = get(q2_71215, NM(81), SITE(107747)); add(t164493, Value((dir_71220 * num(u_71221)))); }), Value((num(({ Value t164495 = get(q2_71215, NM(74), SITE(107748)); add(t164495, Value((0.5 * num(({ const Value t164494[] = {Value(s2_71219), Value(4.0)}; call(G.hash_29, undefined, t164494, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t164496 = object(4); copyInto(t164496, ({ const Value t164497 = K_71214; ({ const Value t164498[] = {Value(s2_71219)}; invoke(t164497, NM(323), SITE(107749), t164498, uint32_t(1)); }); })); t164496->put(NM(85), Value(dir_71220)); t164496->put(NM(79), ({ const Value t164499[] = {u_71221}; call(G.step2_2787, undefined, t164499, uint32_t(1)); })); t164496->put(NM(10), element(listed({({ 0.0; undefined; }), TX(60), ({ 0.0; undefined; }), TX(606)}), double(i32(s2_71219) & i32(3.0)))); Value{t164496}; })}; invoke(t164491, NM(96), SITE(107750), t164492, uint32_t(3)); }); });
(void)({ const Value t164500 = g_71223; set(get(K_71214, NM(99), SITE(107751)), NM(151), t164500, SITE(107752)); t164500; });
}
} }
return undefined;
}
// tsunamisign 93322
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71499 = c[0]; Value q2_71500 = c[1]; Value T4_71501 = c[2]; 
Value P14_71502 = ({ const Value t165350[] = {K_71499, T4_71501}; call(G.at7_2782, undefined, t165350, uint32_t(2)); }); Value f3_71503 = ({ const Value t165351[] = {K_71499}; call(G.near6_1913, undefined, t165351, uint32_t(1)); });
(void)({ const Value t165352[] = {K_71499, P14_71502, Value(0.0), Value(2.6)}; call(G.mast3_2791, undefined, t165352, uint32_t(4)); });
(void)({ const Value t165353 = P14_71502; ({ const Value t165354[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t165355[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_71503, undefined, t165355, uint32_t(1)); })}; invoke(t165353, NM(204), SITE(108270), t165354, uint32_t(5)); }); });
(void)({ const Value t165356 = P14_71502; ({ const Value t165357[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t165358[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165358, uint32_t(1)); }), Value(false)}; invoke(t165356, NM(203), SITE(108271), t165357, uint32_t(3)); }); });
(void)({ const Value t165359 = P14_71502; ({ const Value t165360[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t165361[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165361, uint32_t(1)); }), null}; invoke(t165359, NM(456), SITE(108272), t165360, uint32_t(3)); }); });
(void)({ const Value t165362 = P14_71502; ({ const Value t165363[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t165364[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165364, uint32_t(1)); }), Value(false)}; invoke(t165362, NM(207), SITE(108273), t165363, uint32_t(5)); }); });
(void)({ const Value t165365 = P14_71502; ({ const Value t165366[] = {TX(7912), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t165365, NM(60), SITE(108274), t165366, uint32_t(5)); }); });
(void)({ const Value t165367 = P14_71502; ({ const Value t165368[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t165369[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_71503, undefined, t165369, uint32_t(1)); })}; invoke(t165367, NM(204), SITE(108275), t165368, uint32_t(5)); }); });
(void)({ const Value t165370 = P14_71502; ({ const Value t165371[] = {TX(7912), Value(0.0), Value(1.32), Value(0.22), ({ const Value t165372[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_71503, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(60), SITE(108276), t165371, uint32_t(5)); }); });
return undefined;
}
// function 95085
Value w11864(const Call& c) { (void)c;   const double q2_72062 = num(c.fn->held_()[0]);  Value n3_72063 = c[0]; 
return Value(less(n3_72063, Value(q2_72062), 3));
}
// pick 95138
Value w11869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out7_72026 = c.fn->held_()[0]; const double TW_72021 = num(c.fn->held_()[1]); const double TH2_72022 = num(c.fn->held_()[2]); const double X02_72036 = num(c.fn->held_()[3]); const double sx_72038 = num(c.fn->held_()[4]); const double Y12_72037 = num(c.fn->held_()[5]); const double sy_72039 = num(c.fn->held_()[6]); Box* tone3_72011 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_72080 = c[0]; Value y_72081 = c[1]; 
Value d_72082 = get(({ const Value t166563 = self; Value t166562 = get(t166563, NM(791), SITE(108972)); if (!truthy(t166562)) { t166562 = ({ const Value t166564 = out7_72026; ({ const Value t166565[] = {Value(0.0), Value(0.0), Value(TW_72021), Value(TH2_72022)}; invoke(t166564, NM(1009), SITE(108974), t166565, uint32_t(4)); }); }); set(t166563, NM(791), t166562, SITE(108973)); } t166562; }), NM(594), SITE(108975)); Value x02_72083 = ({ const Value t166566[] = {Value((Jround(((num(x_72080) - X02_72036) * sx_72038)) - 1.0)), Value(0.0), Value((TW_72021 - 3.0))}; call(G.clamp_25, undefined, t166566, uint32_t(3)); }); Value y02_72084 = ({ const Value t166567[] = {Value((Jround(((Y12_72037 - num(y_72081)) * sy_72039)) - 1.0)), Value(0.0), Value((TH2_72022 - 3.0))}; call(G.clamp_25, undefined, t166567, uint32_t(3)); });
Value a2_72085 = Value(0.0); double r_72086 = 0.0; double g_72087 = 0.0; double b_72088 = 0.0;
{ double e_72089 = 0.0;
for (; (e_72089 < 9.0); (e_72089 = (e_72089 + 1.0))) {
{
double i_72090 = (num(({ Value t166569 = add(Value((num(add(y02_72084, Value(double(i32((e_72089 / 3.0)) | i32(0.0))))) * TW_72021)), x02_72083); add(t166569, Value(Jmod(e_72089, 3.0))); })) * 4.0); Value k2_72091 = element(d_72082, (i_72090 + 3.0));
(void)(a2_72085 = add(a2_72085, k2_72091));
(void)(r_72086 = ({ double t166570 = r_72086; (t166570 + (num(element(d_72082, i_72090)) * num(k2_72091))); }));
(void)(g_72087 = ({ double t166571 = g_72087; (t166571 + (num(element(d_72082, (i_72090 + 1.0))) * num(k2_72091))); }));
(void)(b_72088 = ({ double t166572 = b_72088; (t166572 + (num(element(d_72082, (i_72090 + 2.0))) * num(k2_72091))); }));
}
} }
return (truthy(a2_72085) ? listed({Value(({ double t166573 = r_72086; (t166573 / num(a2_72085)); })), Value(({ double t166574 = g_72087; (t166574 / num(a2_72085)); })), Value(({ double t166575 = b_72088; (t166575 / num(a2_72085)); }))}) : get(tone3_72011->v, NM(858), SITE(108976)));
}
// grow 95206
Value w11877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166630 = c[0]; if (t166630.undef()) t166630 = Value(3.0); Value most_72116 = t166630; 
double n3_72117 = 0.0;
while (truthy(({ const Value t166631 = lengthOf(get(self, NM(2872), SITE(109029)), SITE(109030)); !truthy(t166631) ? t166631 : Value(less(Value(n3_72117), most_72116, 0)); }))) {
{
Value q2_72118 = ({ const Value t166632 = get(self, NM(2872), SITE(109031)); invoke(t166632, NM(200), SITE(109032), nullptr, uint32_t(0)); });
(void)({ const Value t166633 = self; ({ const Value t166634[] = {q2_72118}; invoke(t166633, NM(817), SITE(109033), t166634, uint32_t(1)); }); });
(n3_72117 = (n3_72117 + 1.0));
}
}
if (truthy(n3_72117)) {
(void)({ const Value t166635 = get(self, NM(278), SITE(109034)); ({ const Value t166636[] = {get(self, NM(2352), SITE(109035))}; invoke(t166635, NM(2878), SITE(109036), t166636, uint32_t(1)); }); });
}
return Value(n3_72117);
}
// plant 96383
Value w11978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_72621 = c[0]; Value name_72622 = c[1]; Value pick7_72623 = c[2]; 
Value G14_72624 = element(get(K_72621, NM(239), SITE(109575)), name_72622);
if (!truthy(G14_72624)) {
return null;
}
return ({ const Value t167398 = ({ const Value t167394 = self; ({ const Value t167395[] = {add(TX(2250), name_72622), pick7_72623, Value(function(w11979, "", 1, {G14_72624, pick7_72623, K_72621, self}, 2))}; invoke(t167394, NM(1564), SITE(109576), t167395, uint32_t(3)); }); }); !truthy(t167398) ? t167398 : ({ const Value t167396 = self; ({ const Value t167397[] = {name_72622, pick7_72623}; invoke(t167396, NM(1981), SITE(109577), t167397, uint32_t(2)); }); }); });
}
// function 96744
Value w12050(const Call& c) { (void)c;     Value f3_72982 = c[0]; 
return Value(((-num(get(f3_72982, NM(1628), SITE(110039)))) - 0.5));
}
// function 96790
Value w12074(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_73020 = c.fn->held_()[0]; const Value F6_73025 = c.fn->held_()[1]; const Value s2_73049 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value v_73050 = c[0]; 
return ({ const Value t168238 = self; ({ const Value t168239[] = {h4_73020, ({ const Value t168240[] = {s2_73049}; call(F6_73025, undefined, t168240, uint32_t(1)); }), Value((num(side7_73046) * num(({ const Value t168241 = v_73050; truthy(t168241) ? t168241 : Value(0.01); }))))}; invoke(t168238, NM(209), SITE(110128), t168239, uint32_t(3)); }); });
}
// function 97147
Value w12167(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0]; const Value e_73583 = c.fn->held_()[1];  Value f3_73585 = c[0]; 
return add(({ const Value t168825[] = {f3_73585}; call(o_73579, undefined, t168825, uint32_t(1)); }), e_73583);
}
// P14 97627
Value f12262(Value f3_74037, Value o_74038, Value u_74039, Value out7_74024) { 
return listed({({ Value t169502 = get(f3_74037, NM(0), SITE(111111)); add(t169502, Value((num(get(f3_74037, NM(99), SITE(111112))) * num(o_74038)))); }), add(Value(({ Value t169503 = get(f3_74037, NM(176), SITE(111113)); (num(t169503) - num(get(out7_74024, NM(33), SITE(111114)))); })), u_74039), ({ Value t169504 = get(f3_74037, NM(74), SITE(111115)); add(t169504, Value((num(get(f3_74037, NM(86), SITE(111116))) * num(o_74038)))); })});
}
// boards9 99772
Value w12364(const Call& c) { (void)c;     Value m3_74409 = c[0]; Value a2_74410 = c[1]; Value b_74411 = c[2]; 
Value l_74412 = Value(array());
{ double X_74413 = 100.0;
for (; ({ double t170200 = X_74413; (t170200 < (num(get(m3_74409, NM(1668), SITE(111520))) - 20.0)); }); (void)(X_74413 = (X_74413 + 100.0))) {
(void)({ const Value t170201 = l_74412; ({ const Value t170202[] = {listed({Value(X_74413), add(Value(X_74413), TX(1586)), Value(0.0)})}; invoke(t170201, NM(5), SITE(111521), t170202, uint32_t(1)); }); });
} }
for (Walk t170203(listed({Value(100.0), Value(50.0)})); t170203.next();) { Value q2_74414 = t170203.now();
if (({ double t170204 = (num(get(m3_74409, NM(82), SITE(111522))) - num(q2_74414)); less(Value(t170204), add(get(m3_74409, NM(1668), SITE(111523)), Value(20.0)), 1); })) {
(void)({ const Value t170205 = l_74412; ({ const Value t170206[] = {listed({Value((num(get(m3_74409, NM(82), SITE(111524))) - num(q2_74414))), add(q2_74414, TX(1586)), Value(1.0)})}; invoke(t170205, NM(5), SITE(111525), t170206, uint32_t(1)); }); });
}
}
return ({ const Value t170207 = l_74412; ({ const Value t170208[] = {Value(function(w12365, "", 1, {m3_74409, a2_74410, b_74411}, 2))}; invoke(t170207, NM(4), SITE(111526), t170208, uint32_t(1)); }); });
}
// function 100251
Value w12420(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value D9_74600 = c.fn->held_()[0]; const Value side7_74657 = c.fn->held_()[1]; const Value M6_74613 = c.fn->held_()[2]; const Value w_74602 = c.fn->held_()[3]; const Value lines2_74624 = c.fn->held_()[4]; const Value at11_74623 = c.fn->held_()[5]; const Value seen2_74625 = c.fn->held_()[6]; const Value oy_74607 = c.fn->held_()[7];  Value p_74659 = c[0]; 
Value l_74660 = Value(array());
for (Walk t170860(D9_74600); t170860.next();) { Value d0_74661 = t170860.now();
{
Value d_74662 = d0_74661;
Value e_74663 = (less(side7_74657, Value(0.0), 0) ? get(p_74659, NM(1628), SITE(112104)) : get(p_74659, NM(1655), SITE(112105))); Value z_74664 = ({ const Value t170861 = self; ({ const Value t170862[] = {p_74659, Value((num(side7_74657) * num(add(e_74663, d_74662))))}; invoke(t170861, NM(2885), SITE(112106), t170862, uint32_t(2)); }); });
Value h4_74665 = ({ const Value t170863 = self; ({ const Value t170864[] = {p_74659, side7_74657, add(e_74663, d_74662), z_74664}; invoke(t170863, NM(726), SITE(112107), t170864, uint32_t(4)); }); }); Value wet6_74666 = null;
if (less(d_74662, Value(0.6), 0)) {
(void)(h4_74665 = Value((num(get(p_74659, NM(176), SITE(112108))) - 0.02)));
}
if (({ Value t170865 = h4_74665; less(t170865, Value((num(get(p_74659, NM(176), SITE(112109))) - 890.0)), 0); })) {
(void)(h4_74665 = Value((num(get(p_74659, NM(176), SITE(112110))) - 890.0)));
}
if (less(side7_74657, Value(0.0), 0)) {
{
(void)(wet6_74666 = ({ const Value t170866 = self; ({ const Value t170867[] = {get(p_74659, NM(81), SITE(112111)), z_74664, h4_74665}; invoke(t170866, NM(1439), SITE(112112), t170867, uint32_t(3)); }); }));
if (!equal(wet6_74666, null)) {
(void)(h4_74665 = wet6_74666);
}
}
}
if (truthy(({ const Value t170868 = get(p_74659, NM(2655), SITE(112113)); !truthy(t170868) ? t170868 : M6_74613; }))) {
{
(void)(h4_74665 = ({ const Value t170869 = get(self, NM(291), SITE(112114)); ({ const Value t170870[] = {M6_74613, p_74659, z_74664, d_74662, h4_74665}; invoke(t170869, NM(1310), SITE(112115), t170870, uint32_t(5)); }); }));
(void)(wet6_74666 = null);
}
} else {
if (truthy(get(p_74659, NM(2655), SITE(112116)))) {
{
(void)(h4_74665 = ({ const Value t170871[] = {({ Value t170875 = ({ Value t170872 = add(get(p_74659, NM(176), SITE(112117)), Value(9.5)); add(t170872, Value(Jmin(40.0, (num(d_74662) * 0.6)))); }); add(t170875, Value((3.0 * num(({ const Value t170873[] = {get(w_74602, NM(72), SITE(112118)), Value(70.0), Value(({ double t170874 = (num(get(p_74659, NM(81), SITE(112119))) / 30.0); (t170874 + (num(d_74662) / 9.0)); }))}; call(G.noise_30, undefined, t170873, uint32_t(3)); }))))); }), Value(({ Value t170876 = h4_74665; Jmax(num(t170876), num(add(get(p_74659, NM(176), SITE(112120)), Value(6.0)))); })), ({ const Value t170877[] = {d_74662, Value(14.0), Value(240.0)}; call(G.ease_28, undefined, t170877, uint32_t(3)); })}; call(G.mix_26, undefined, t170871, uint32_t(3)); }));
(void)(wet6_74666 = null);
}
} else {
if (truthy(({ const Value t170878 = M6_74613; !truthy(t170878) ? t170878 : Value(less(d_74662, Value(0.4), 1)); }))) {
{
for (Walk t170879(get(M6_74613, NM(2898), SITE(112121))); t170879.next();) { Value q2_74668 = t170879.now();
if (({ double t170883 = ({ double t170882 = ({ Value t170880 = get(p_74659, NM(81), SITE(112122)); (num(t170880) - num(get(q2_74668, NM(1027), SITE(112123)))); }); Jhypot(t170882, ({ Value t170881 = (less(side7_74657, Value(0.0), 0) ? z_74664 : Value((63.7 - num(z_74664)))); (num(t170881) - num(get(q2_74668, NM(1584), SITE(112124)))); })); }); (t170883 < (num(get(q2_74668, NM(65), SITE(112125))) - 5.0)); })) {
(void)(h4_74665 = Value((({ Value t170884 = h4_74665; Jmin(num(t170884), num(get(p_74659, NM(176), SITE(112126)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_74667 = ((((equal(wet6_74666, null) && !truthy(get(w_74602, NM(63), SITE(112134)))) && less(z_74664, Value(78.0), 1)) && !(less(side7_74657, Value(0.0), 0) && !equal(({ const Value t170891 = self; ({ const Value t170892[] = {get(p_74659, NM(81), SITE(112135)), z_74664, h4_74665}; invoke(t170891, NM(1439), SITE(112136), t170892, uint32_t(3)); }); }), null))) ? ({ Value t170890 = ({ const Value t170885 = self; ({ const Value t170886[] = {get(p_74659, NM(81), SITE(112127)), z_74664, h4_74665, side7_74657}; invoke(t170885, NM(866), SITE(112128), t170886, uint32_t(4)); }); }); (num(t170890) * (less(side7_74657, Value(0.0), 0) ? ({ double t170889 = f12419(get(p_74659, NM(81), SITE(112129)), z_74664, seen2_74625); (t170889 * num((truthy(lengthOf(lines2_74624, SITE(112133))) ? ({ const Value t170887 = get(self, NM(1037), SITE(112130)); ({ const Value t170888[] = {lines2_74624, get(p_74659, NM(81), SITE(112131)), z_74664}; invoke(t170887, NM(240), SITE(112132), t170888, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if ((wo2_74667 > 0.0)) {
(void)(h4_74665 = ({ Value t170894 = h4_74665; add(t170894, Value((wo2_74667 * (6.5 + (7.0 * num(({ const Value t170893[] = {get(w_74602, NM(72), SITE(112137)), Value(78.0), Value(Jround(num(get(p_74659, NM(81), SITE(112138))))), Value(double(i32(num(z_74664)) | i32(0.0)))}; call(G.hash_29, undefined, t170893, uint32_t(4)); }))))))); }));
}
(void)({ const Value t170895 = l_74660; ({ const Value t170896[] = {made(SHAPE(1824), {({ double t170897 = (num(side7_74657) * num(add(e_74663, d_74662))); f12415(p_74659, Value(t170897), h4_74665, oy_74607); }), h4_74665, wet6_74666, z_74664, d_74662, get(p_74659, NM(81), SITE(112139)), Value(wo2_74667)})}; invoke(t170895, NM(5), SITE(112140), t170896, uint32_t(1)); }); });
}
}
(void)({ Value t170899 = (less(side7_74657, Value(0.0), 0) ? TX(6191) : TX(7993)); ({ const Value t170898 = get(element(l_74660, 0.0), NM(155), SITE(112141)); put(p_74659, t170899, t170898); t170898; }); });
return l_74660;
}
// back3 101019
Value w12547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75395 = c[0]; Value out7_75396 = c[1]; Value H5_75397 = c[2]; Value solid3_75398 = c[3]; 
Value c2_75399 = get(i_75395, NM(1653), SITE(113570)); Value V3_75400 = Value(array()); Value S37_75401 = Value(array()); Value sg_75402 = get(i_75395, NM(77), SITE(113571)); double lat2_75403 = (num(sg_75402) * (num(get(i_75395, NM(74), SITE(113572))) - 30.0)); Value hs_75404 = construct(global(NM(369), SITE(113573)), nullptr, uint32_t(0)); Value rise_75405 = Value(function(w12548, "rise", 1, {hs_75404, out7_75396, Value(lat2_75403), sg_75402, i_75395, self}, 2)); Value r0_75406 = ({ const Value t172258[] = {get(i_75395, NM(76), SITE(113574))}; call(rise_75405, undefined, t172258, uint32_t(1)); }); Value r12_75407 = ({ const Value t172259[] = {({ Value t172260 = get(i_75395, NM(76), SITE(113575)); add(t172260, get(i_75395, NM(736), SITE(113576))); })}; call(rise_75405, undefined, t172259, uint32_t(1)); }); bool level2_75408 = ((std::fabs((num(r12_75407) - num(r0_75406))) < 0.8) && (std::fabs((num(({ const Value t172261[] = {({ Value t172262 = get(i_75395, NM(76), SITE(113577)); add(t172262, Value((num(get(i_75395, NM(736), SITE(113578))) / 2.0))); })}; call(rise_75405, undefined, t172261, uint32_t(1)); })) - num(r0_75406))) < 0.8)); double n3_75409 = (level2_75408 ? std::ceil((num(get(i_75395, NM(736), SITE(113579))) / 50.0)) : std::ceil((num(get(i_75395, NM(736), SITE(113580))) / 10.0))); Value up6_75410 = (level2_75408 ? Value(function(w12549, "", 0, {r0_75406}, 2)) : rise_75405); double Y02_75411 = (num(H5_75397) - num(get(out7_75396, NM(33), SITE(113581)))); Value u_75412 = Value(function(w12550, "u", 1, {c2_75399}, 2)); Value at11_75413 = Value(function(w12551, "at11", 2, {out7_75396, Value(Y02_75411), up6_75410, self}, 2));
if (!truthy(solid3_75398)) {
{
{ double j_75433 = 0.0;
for (; (j_75433 < n3_75409); (j_75433 = (j_75433 + 1.0))) {
{
double ma_75434 = ({ double t172265 = ((-num(get(i_75395, NM(736), SITE(113582)))) / 2.0); (t172265 + (({ Value t172264 = get(i_75395, NM(736), SITE(113583)); (num(t172264) * j_75433); }) / n3_75409)); }); double mb_75435 = ({ double t172267 = ((-num(get(i_75395, NM(736), SITE(113584)))) / 2.0); (t172267 + (({ Value t172266 = get(i_75395, NM(736), SITE(113585)); (num(t172266) * (j_75433 + 1.0)); }) / n3_75409)); });
(void)({ Value t172274 = ({ const Value t172268[] = {({ Value t172270 = get(i_75395, NM(76), SITE(113586)); add(t172270, Value((({ Value t172269 = get(i_75395, NM(736), SITE(113587)); (num(t172269) * j_75433); }) / n3_75409))); }), Value(lat2_75403)}; call(at11_75413, undefined, t172268, uint32_t(2)); }); Value t172275 = ({ const Value t172271[] = {({ Value t172273 = get(i_75395, NM(76), SITE(113588)); add(t172273, Value((({ Value t172272 = get(i_75395, NM(736), SITE(113589)); (num(t172272) * (j_75433 + 1.0)); }) / n3_75409))); }), Value(lat2_75403)}; call(at11_75413, undefined, t172271, uint32_t(2)); }); Value t172276 = get(c2_75399, NM(598), SITE(113590)); Value t172277 = get(c2_75399, NM(599), SITE(113591)); double t172278 = f12550(Value((less(sg_75402, Value(0.0), 0) ? ma_75434 : (-ma_75434))), c2_75399); f12552(V3_75400, t172274, t172275, t172276, t172277, t172278, f12550(Value((less(sg_75402, Value(0.0), 0) ? mb_75435 : (-mb_75435))), c2_75399), c2_75399); });
}
} }
for (Walk t172279(({ const Value t172281 = get(c2_75399, NM(310), SITE(113592)); truthy(t172281) ? t172281 : Value(array()); })); t172279.next();) { const Value t172280 = listOf(t172279.now()); Value m3_75436 = element(t172280, 0.0); Value h4_75437 = element(t172280, 1.0); Value s2_75438 = element(t172280, 3.0);
{
if ((((num(s2_75438) * (-num(sg_75402))) < 0.0) || less(h4_75437, Value(5.0), 0))) {
continue;
}
double X_75439 = ({ Value t172283 = ({ Value t172282 = get(i_75395, NM(76), SITE(113593)); add(t172282, Value((num(get(i_75395, NM(736), SITE(113594))) / 2.0))); }); (num(t172283) - (num(sg_75402) * num(m3_75436))); }); double deep4_75440 = Jmin(24.0, (6.0 + (num(h4_75437) * 0.4)));
if ((less(Value(X_75439), get(i_75395, NM(76), SITE(113595)), 0) || less(Value(X_75439), ({ Value t172284 = get(i_75395, NM(76), SITE(113596)); add(t172284, get(i_75395, NM(736), SITE(113597))); }), 1))) {
continue;
}
(void)({ Value t172288 = ({ const Value t172285[] = {Value(X_75439), Value(lat2_75403)}; call(at11_75413, undefined, t172285, uint32_t(2)); }); Value t172289 = ({ const Value t172286[] = {Value(X_75439), Value((lat2_75403 + (num(sg_75402) * deep4_75440)))}; call(at11_75413, undefined, t172286, uint32_t(2)); }); double t172290 = Jmax(num(get(c2_75399, NM(598), SITE(113598))), (-3.0)); double t172291 = ({ Value t172287 = get(c2_75399, NM(599), SITE(113599)); Jmin(num(t172287), num(add(h4_75437, Value(0.4)))); }); double t172292 = f12550(add(m3_75436, Value((num(s2_75438) * 0.3))), c2_75399); f12552(S37_75401, t172288, t172289, Value(t172290), Value(t172291), t172292, f12550(add(m3_75436, Value(((num(s2_75438) * deep4_75440) * 0.7))), c2_75399), c2_75399); });
}
}
(void)({ const Value t172296 = ({ const Value t172293 = get(self, NM(278), SITE(113600)); ({ const Value t172294[] = {TX(2248), ({ const Value t172295[] = {V3_75400}; construct(global(NM(485), SITE(113601)), t172295, uint32_t(1)); })}; invoke(t172293, NM(1659), SITE(113602), t172294, uint32_t(2)); }); }); set(i_75395, NM(191), t172296, SITE(113603)); t172296; });
if (truthy(lengthOf(S37_75401, SITE(113604)))) {
(void)({ const Value t172300 = ({ const Value t172297 = get(self, NM(278), SITE(113605)); ({ const Value t172298[] = {TX(2248), ({ const Value t172299[] = {S37_75401}; construct(global(NM(485), SITE(113606)), t172299, uint32_t(1)); })}; invoke(t172297, NM(1659), SITE(113607), t172298, uint32_t(2)); }); }); set(i_75395, NM(213), t172300, SITE(113608)); t172300; });
}
(void)({ const bool t172301 = true; set(i_75395, NM(2957), Value(t172301), SITE(113609)); t172301; });
}
}
if ((less(get(i_75395, NM(74), SITE(113610)), Value(260.0), 0) && !truthy(solid3_75398))) {
(void)({ const Value t172302 = self; ({ const Value t172303[] = {i_75395, Value(function(w12553, "", 2, {at11_75413, i_75395, sg_75402, Value(lat2_75403)}, 2)), Value((num(get(i_75395, NM(736), SITE(113611))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_75412}; invoke(t172302, NM(2958), SITE(113612), t172303, uint32_t(6)); }); });
}
return undefined;
}
// function 101113
Value w12563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_75521 = c.fn->held_()[0]; const Value sg_75546 = c.fn->held_()[1]; const Value out7_75522 = c.fn->held_()[2]; const Value off3_75528 = c.fn->held_()[3];  Value m3_75549 = c[0]; Value b_75550 = c[1]; 
Value p_75551 = ({ const Value t172496 = self; ({ const Value t172497[] = {Value(({ Value t172498 = add(get(i_75521, NM(76), SITE(113791)), Value(25.0)); (num(t172498) - (num(sg_75546) * num(m3_75549))); })), out7_75522}; invoke(t172496, NM(199), SITE(113792), t172497, uint32_t(2)); }); }); Value o_75552 = ({ const Value t172499[] = {p_75551, ({ Value t172500 = f12560(p_75551, i_75521, off3_75528); add(t172500, Value((num(sg_75546) * num(b_75550)))); })}; call(G.bow2_2864, undefined, t172499, uint32_t(2)); });
return listed({({ Value t172501 = get(p_75551, NM(0), SITE(113793)); add(t172501, Value((num(get(p_75551, NM(99), SITE(113794))) * num(o_75552)))); }), Value(({ Value t172502 = get(p_75551, NM(176), SITE(113795)); (num(t172502) - num(get(out7_75522, NM(33), SITE(113796)))); })), ({ Value t172503 = get(p_75551, NM(74), SITE(113797)); add(t172503, Value((num(get(p_75551, NM(86), SITE(113798))) * num(o_75552)))); })});
}
// lifeOf 101235
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value p_75630 = c[0]; 
return Value(({ Value t172678 = ({ const Value t172676[] = {Value((num(p_75630) / 0.16))}; call(G.soft7_3135, undefined, t172676, uint32_t(1)); }); (num(t172678) * num(({ const Value t172677[] = {Value(((1.0 - num(p_75630)) / 0.2))}; call(G.soft7_3135, undefined, t172677, uint32_t(1)); }))); }));
}
// hole2 102938
Value w12677(const Call& c) { (void)c;     Value P14_76057 = c[0]; Value d_76058 = c[1]; Value y02_76059 = c[2]; Value y12_76060 = c[3]; 
return ({ const Value t173616 = P14_76057; ({ const Value t173617[] = {d_76058, y02_76059, y12_76060, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t173616, NM(192), SITE(114713), t173617, uint32_t(4)); }); });
}
// nose 103308
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76112 = c[0]; 
(void)({ Value t173936 = ({ const Value t173935[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3161, undefined, t173935, uint32_t(4)); }); f4036(P14_76112, t173936, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173937 = P14_76112; ({ const Value t173938[] = {({ const Value t173939[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3163, undefined, t173939, uint32_t(3)); }), Value(0.6), TX(2336), Value(0.7)}; invoke(t173937, NM(1709), SITE(114807), t173938, uint32_t(4)); }); });
(void)({ const Value t173940 = P14_76112; ({ const Value t173941[] = {TX(1711), ({ const Value t173942[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3161, undefined, t173942, uint32_t(4)); })}; invoke(t173940, NM(217), SITE(114808), t173941, uint32_t(2)); }); });
Value d_76113 = ({ const Value t173943[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t173943, uint32_t(7)); });
(void)({ const Value t173944[] = {P14_76112, d_76113, Value(52.0), Value(73.0)}; call(G.hole2_3187, undefined, t173944, uint32_t(4)); });
{ double x_76114 = 4.0;
for (; (x_76114 < 36.0); (void)(x_76114 = (x_76114 + 5.0))) {
(void)({ const Value t173946 = P14_76112; ({ const Value t173947[] = {glue({TX(2295), Value(x_76114), TX(8053), Value((x_76114 + 1.6)), TX(8054)}), Value(0.7), TX(2336), Value(0.55)}; invoke(t173946, NM(1709), SITE(114809), t173947, uint32_t(4)); }); });
} }
(void)({ const Value t173948 = P14_76112; ({ const Value t173949[] = {d_76113, Value(1.3), TX(2336), Value(0.9)}; invoke(t173948, NM(156), SITE(114810), t173949, uint32_t(4)); }); });
(void)({ const Value t173950 = P14_76112; ({ const Value t173951[] = {({ const Value t173952[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3162, undefined, t173952, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t173950, NM(154), SITE(114811), t173951, uint32_t(3)); }); });
(void)({ const Value t173953[] = {P14_76112, ({ const Value t173954[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_3164, undefined, t173954, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3187, undefined, t173953, uint32_t(4)); });
(void)({ const Value t173955 = P14_76112; ({ const Value t173956[] = {({ const Value t173957[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3161, undefined, t173957, uint32_t(4)); }), TX(1408)}; invoke(t173955, NM(169), SITE(114812), t173956, uint32_t(2)); }); });
(void)f4048(P14_76112, 72.0, 34.0, 3.8);
return undefined;
}
// back 104526
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76331 = c[0]; 
(void)({ const Value t175333 = P14_76331; ({ const Value t175334[] = {({ const Value t175335[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3162, undefined, t175335, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t175333, NM(154), SITE(115198), t175334, uint32_t(2)); }); });
(void)({ const Value t175336 = P14_76331; ({ const Value t175337[] = {({ const Value t175338[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3162, undefined, t175338, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t175336, NM(154), SITE(115199), t175337, uint32_t(3)); }); });
(void)({ const Value t175339[] = {P14_76331, ({ const Value t175340[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175340, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one5_3205, undefined, t175339, uint32_t(5)); });
(void)({ const Value t175341[] = {P14_76331, ({ const Value t175342[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3162, undefined, t175342, uint32_t(5)); }), Value(function(w12795, "", 0, {P14_76331}, 2))}; call(G.inside7_3169, undefined, t175341, uint32_t(3)); });
(void)({ const Value t175343 = P14_76331; ({ const Value t175344[] = {({ const Value t175345[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3162, undefined, t175345, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.6)}; invoke(t175343, NM(156), SITE(115200), t175344, uint32_t(4)); }); });
(void)({ const Value t175346[] = {P14_76331, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_3225, undefined, t175346, uint32_t(6)); });
(void)({ const Value t175347 = P14_76331; ({ const Value t175348[] = {({ const Value t175349[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3162, undefined, t175349, uint32_t(5)); }), TX(2304)}; invoke(t175347, NM(154), SITE(115201), t175348, uint32_t(2)); }); });
(void)({ const Value t175350[] = {P14_76331, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8134), Value(false), Value(1.0), TX(2304)}; call(G.lam_5878, undefined, t175350, uint32_t(6)); });
(void)({ const Value t175351 = P14_76331; ({ const Value t175352[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t175351, NM(542), SITE(115202), t175352, uint32_t(4)); }); });
(void)({ const Value t175353 = P14_76331; ({ const Value t175354[] = {({ const Value t175355[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3162, undefined, t175355, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t175353, NM(154), SITE(115203), t175354, uint32_t(2)); }); });
(void)({ const Value t175356[] = {P14_76331, Value(38.0), Value(58.0), TX(2304), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_5881, undefined, t175356, uint32_t(7)); });
(void)({ const Value t175357 = P14_76331; ({ const Value t175358[] = {({ const Value t175359[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3162, undefined, t175359, uint32_t(5)); }), TX(22)}; invoke(t175357, NM(169), SITE(115204), t175358, uint32_t(2)); }); });
(void)({ const Value t175360 = P14_76331; ({ const Value t175361[] = {TX(1405), ({ const Value t175362[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3162, undefined, t175362, uint32_t(5)); })}; invoke(t175360, NM(217), SITE(115205), t175361, uint32_t(2)); }); });
(void)({ const Value t175363[] = {P14_76331, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175363, uint32_t(4)); });
return undefined;
}
// function 106114
Value w12922(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76618 = c.fn->held_()[0];   
(void)({ const Value t176918 = P14_76618; ({ const Value t176919[] = {({ const Value t176920[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3162, undefined, t176920, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t176918, NM(154), SITE(115669), t176919, uint32_t(3)); }); });
(void)f4025(P14_76618, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// nose 107074
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76802 = c[0]; 
(void)({ Value t178163 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76802, t178163, TX(35), made(SHAPE(596), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_76803 = ({ const Value t178164[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3161, undefined, t178164, uint32_t(6)); });
(void)({ const Value t178165 = P14_76802; ({ const Value t178166[] = {n3_76803, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178165, NM(192), SITE(116098), t178166, uint32_t(4)); }); });
(void)({ const Value t178167 = P14_76802; ({ const Value t178168[] = {n3_76803, Value(0.6), TX(2299), Value(0.6)}; invoke(t178167, NM(156), SITE(116099), t178168, uint32_t(4)); }); });
(void)({ const Value t178169 = P14_76802; ({ const Value t178170[] = {({ const Value t178171[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_3164, undefined, t178171, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178169, NM(154), SITE(116100), t178170, uint32_t(2)); }); });
(void)({ const Value t178172[] = {P14_76802, TX(166), ({ const Value t178173[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3162, undefined, t178173, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178172, uint32_t(3)); });
(void)({ const Value t178174[] = {P14_76802, TX(1711), ({ const Value t178175[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3162, undefined, t178175, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178174, uint32_t(3)); });
(void)({ const Value t178176 = P14_76802; ({ const Value t178177[] = {({ const Value t178178[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t178178, uint32_t(5)); }), TX(2349)}; invoke(t178176, NM(154), SITE(116101), t178177, uint32_t(2)); }); });
(void)({ const Value t178179[] = {P14_76802, Value(36.0), Value(54.0), TX(2318), Value(86.0), Value(80.0)}; call(G.bump2_5881, undefined, t178179, uint32_t(6)); });
return undefined;
}
// moontail 107185
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76817 = c[0]; Value w_76818 = c[1]; Value y_76819 = c[2]; 
Value d_76820 = ({ const Value t178239[] = {Value((-num(w_76818))), y_76819, w_76818, add(y_76819, Value(18.0)), Value(3.0)}; call(G.bx_3162, undefined, t178239, uint32_t(5)); });
(void)({ const Value t178240 = P14_76817; ({ const Value t178241[] = {d_76820, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t178240, NM(154), SITE(116116), t178241, uint32_t(2)); }); });
(void)({ const Value t178242 = P14_76817; ({ const Value t178243[] = {d_76820, y_76819, add(y_76819, Value(18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178242, NM(192), SITE(116117), t178243, uint32_t(4)); }); });
(void)({ const Value t178244[] = {P14_76817, TX(23), ({ const Value t178245[] = {Value((num(w_76818) - 42.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 6.0)), add(y_76819, Value(13.0)), Value(3.0)}; call(G.bx_3162, undefined, t178245, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178244, uint32_t(3)); });
(void)({ const Value t178246[] = {P14_76817, TX(1711), ({ const Value t178247[] = {Value((num(w_76818) - 54.0)), add(y_76819, Value(5.0)), Value((num(w_76818) - 47.0)), add(y_76819, Value(13.0)), Value(2.0)}; call(G.bx_3162, undefined, t178247, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178246, uint32_t(3)); });
(void)({ const Value t178248 = P14_76817; ({ const Value t178249[] = {TX(2329), ({ const Value t178250[] = {Value((num(w_76818) - 72.0)), add(y_76819, Value(6.0)), Value((num(w_76818) - 60.0)), add(y_76819, Value(12.0)), Value(2.0)}; call(G.bx_3162, undefined, t178250, uint32_t(5)); })}; invoke(t178248, NM(217), SITE(116118), t178249, uint32_t(2)); }); });
return undefined;
}
// function 110029
Value w13152(const Call& c) { (void)c;   const Value a2_77624 = c.fn->held_()[0]; const Value n3_77631 = c.fn->held_()[1];  Value p_77637 = c[0]; Value i_77638 = c[1]; 
Value q2_77639 = element(a2_77624, Jmax(0.0, (num(i_77638) - 1.0))); Value v_77640 = element(a2_77624, ({ double t183549 = (num(n3_77631) - 1.0); Jmin(t183549, num(add(i_77638, Value(1.0)))); })); double l_77641 = ({ const double t183553 = ({ double t183552 = ({ Value t183550 = element(v_77640, 0.0); (num(t183550) - num(element(q2_77639, 0.0))); }); Jhypot(t183552, ({ Value t183551 = element(v_77640, 1.0); (num(t183551) - num(element(q2_77639, 1.0))); })); }); truthy(t183553) ? t183553 : 1.0; });
return listed({Value((({ Value t183554 = element(v_77640, 0.0); (num(t183554) - num(element(q2_77639, 0.0))); }) / l_77641)), Value((({ Value t183555 = element(v_77640, 1.0); (num(t183555) - num(element(q2_77639, 1.0))); }) / l_77641))});
}
// bonnet 111284
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77871 = c[0]; 
(void)({ const Value t186184[] = {P14_77871, get(get(P14_77871, NM(80), SITE(118790)), NM(1025), SITE(118791)), Value(function(w13198, "", 0, {P14_77871}, 2))}; call(G.dress5_3326, undefined, t186184, uint32_t(3)); });
return undefined;
}
// dash 111990
Value w13222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77992 = c[0]; 
(void)({ const Value t187582 = P14_77992; ({ const Value t187583[] = {({ const Value t187584[] = {TX(10037)}; call(G.run4_3319, undefined, t187584, uint32_t(1)); }), Value(2.0), TX(1408), Value(1.0)}; invoke(t187582, NM(1709), SITE(119252), t187583, uint32_t(4)); }); });
Value m3_77993 = ({ const Value t187585[] = {TX(10038)}; call(G.shut_3318, undefined, t187585, uint32_t(1)); });
(void)({ const Value t187586 = P14_77992; ({ const Value t187587[] = {m3_77993, TX(1408)}; invoke(t187586, NM(169), SITE(119253), t187587, uint32_t(2)); }); });
(void)({ const Value t187588 = P14_77992; ({ const Value t187589[] = {({ const Value t187590[] = {TX(10039)}; call(G.shut_3318, undefined, t187590, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t187588, NM(1710), SITE(119254), t187589, uint32_t(4)); }); });
(void)({ const Value t187591 = P14_77992; ({ const Value t187592[] = {({ const Value t187593[] = {TX(10040)}; call(G.shut_3318, undefined, t187593, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t187591, NM(169), SITE(119255), t187592, uint32_t(2)); }); });
Value w_77994 = ({ const Value t187594[] = {TX(10041)}; call(G.shut_3318, undefined, t187594, uint32_t(1)); });
(void)({ const Value t187595 = P14_77992; ({ const Value t187596[] = {w_77994}; invoke(t187595, NM(169), SITE(119256), t187596, uint32_t(1)); }); });
(void)({ const Value t187597 = P14_77992; ({ const Value t187598[] = {w_77994, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187597, NM(1710), SITE(119257), t187598, uint32_t(4)); }); });
(void)({ const Value t187599 = P14_77992; ({ const Value t187600[] = {w_77994, Value(0.45), TX(2299), Value(0.7)}; invoke(t187599, NM(1709), SITE(119258), t187600, uint32_t(4)); }); });
Value h4_77995 = ({ const Value t187601[] = {TX(10042)}; call(G.half2_3316, undefined, t187601, uint32_t(1)); });
(void)({ const Value t187602 = P14_77992; ({ const Value t187603[] = {h4_77995, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187602, NM(154), SITE(119259), t187603, uint32_t(2)); }); });
(void)({ const Value t187604 = P14_77992; ({ const Value t187605[] = {h4_77995, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187604, NM(192), SITE(119260), t187605, uint32_t(4)); }); });
(void)({ const Value t187606 = P14_77992; ({ const Value t187607[] = {h4_77995, Value(0.4), TX(1408), Value(0.8)}; invoke(t187606, NM(156), SITE(119261), t187607, uint32_t(4)); }); });
(void)({ const Value t187608 = P14_77992; ({ const Value t187609[] = {({ const Value t187610[] = {TX(10043)}; call(G.half2_3316, undefined, t187610, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t187608, NM(154), SITE(119262), t187609, uint32_t(2)); }); });
for (Walk t187611(listed({listed({Value(14.6), Value((-21.0)), TX(2336)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1410)}), listed({Value((-15.6)), Value((-25.0)), TX(1410)})})); t187611.next();) { const Value t187612 = listOf(t187611.now()); Value x_77998 = element(t187612, 0.0); Value y2_77999 = element(t187612, 1.0); Value q2_78000 = element(t187612, 2.0);
(void)({ const Value t187613 = P14_77992; ({ const Value t187614[] = {({ const Value t187615[] = {x_77998, y2_77999, Value(0.8)}; call(G.ov2_3320, undefined, t187615, uint32_t(3)); }), q2_78000, Value(0.75)}; invoke(t187613, NM(154), SITE(119263), t187614, uint32_t(3)); }); });
}
(void)({ const Value t187616 = P14_77992; ({ const Value t187617[] = {({ const Value t187618[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box5_3321, undefined, t187618, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t187616, NM(154), SITE(119264), t187617, uint32_t(2)); }); });
Value y_77996 = ({ const Value t187619[] = {TX(10044)}; call(G.half2_3316, undefined, t187619, uint32_t(1)); });
(void)({ const Value t187620 = P14_77992; ({ const Value t187621[] = {y_77996, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t187620, NM(154), SITE(119265), t187621, uint32_t(2)); }); });
(void)({ const Value t187622 = P14_77992; ({ const Value t187623[] = {y_77996, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187622, NM(192), SITE(119266), t187623, uint32_t(4)); }); });
(void)({ const Value t187624 = P14_77992; ({ const Value t187625[] = {y_77996, Value(0.45), TX(1408), Value(0.8)}; invoke(t187624, NM(156), SITE(119267), t187625, uint32_t(4)); }); });
(void)({ const Value t187626 = P14_77992; ({ const Value t187627[] = {({ const Value t187628[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3320, undefined, t187628, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t187626, NM(169), SITE(119268), t187627, uint32_t(2)); }); });
(void)({ const Value t187629 = P14_77992; ({ const Value t187630[] = {({ const Value t187631[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3320, undefined, t187631, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187629, NM(1710), SITE(119269), t187630, uint32_t(4)); }); });
(void)({ const Value t187632 = P14_77992; ({ const Value t187633[] = {({ const Value t187634[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3320, undefined, t187634, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t187632, NM(169), SITE(119270), t187633, uint32_t(2)); }); });
(void)({ const Value t187635 = P14_77992; ({ const Value t187636[] = {({ const Value t187637[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3320, undefined, t187637, uint32_t(3)); }), TX(2317)}; invoke(t187635, NM(154), SITE(119271), t187636, uint32_t(2)); }); });
(void)({ const Value t187638 = P14_77992; ({ const Value t187639[] = {({ const Value t187640[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3320, undefined, t187640, uint32_t(3)); }), TX(1408)}; invoke(t187638, NM(154), SITE(119272), t187639, uint32_t(2)); }); });
Value t_77997 = ({ const Value t187641[] = {TX(10045)}; call(G.half2_3316, undefined, t187641, uint32_t(1)); });
(void)({ const Value t187642 = P14_77992; ({ const Value t187643[] = {t_77997}; invoke(t187642, NM(154), SITE(119273), t187643, uint32_t(1)); }); });
(void)({ const Value t187644 = P14_77992; ({ const Value t187645[] = {t_77997, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187644, NM(192), SITE(119274), t187645, uint32_t(4)); }); });
(void)({ const Value t187646 = P14_77992; ({ const Value t187647[] = {t_77997, Value(0.45), TX(2299), Value(0.7)}; invoke(t187646, NM(156), SITE(119275), t187647, uint32_t(4)); }); });
return undefined;
}
// p 113235
Value f13277(Value r_78290, double t_78291, double c2_78286, double s2_78287) { 
return glue({({ const Value t189689 = Value(((num(r_78290) * c2_78286) - (t_78291 * s2_78287))); ({ const Value t189690[] = {Value(2.0)}; invoke(t189689, NM(145), SITE(120054), t189690, uint32_t(1)); }); }), TX(25), ({ const Value t189691 = Value(((num(r_78290) * s2_78287) + (t_78291 * c2_78286))); ({ const Value t189692[] = {Value(2.0)}; invoke(t189691, NM(145), SITE(120055), t189692, uint32_t(1)); }); })});
}
// front 114079
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78591 = c[0]; 
(void)({ const Value t191109 = P14_78591; ({ const Value t191110[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t191109, NM(513), SITE(120630), t191110, uint32_t(3)); }); });
(void)({ const Value t191111 = P14_78591; ({ const Value t191112[] = {TX(10752), TX(1408)}; invoke(t191111, NM(154), SITE(120631), t191112, uint32_t(2)); }); });
Value O2_78592 = ({ const Value t191113[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3400, undefined, t191113, uint32_t(1)); });
(void)({ const Value t191114[] = {P14_78591, O2_78592, Value(84.0), Value(137.0)}; call(G.shell3_3404, undefined, t191114, uint32_t(4)); });
(void)({ const Value t191115[] = {P14_78591, ({ const Value t191116[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191116, uint32_t(1)); }), ({ const Value t191117[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3400, undefined, t191117, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3405, undefined, t191115, uint32_t(6)); });
(void)({ const Value t191118 = P14_78591; ({ const Value t191119[] = {TX(10753), Value(0.9), TX(1408)}; invoke(t191118, NM(156), SITE(120632), t191119, uint32_t(3)); }); });
(void)({ const Value t191120 = P14_78591; ({ const Value t191121[] = {TX(10754), Value(0.9), TX(1408)}; invoke(t191120, NM(156), SITE(120633), t191121, uint32_t(3)); }); });
(void)({ const Value t191122 = P14_78591; ({ const Value t191123[] = {({ const Value t191124[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3400, undefined, t191124, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.35), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t191122, NM(192), SITE(120634), t191123, uint32_t(4)); }); });
(void)({ const Value t191125 = P14_78591; ({ const Value t191126[] = {TX(10755), Value(0.55), TX(2299), Value(0.8)}; invoke(t191125, NM(1709), SITE(120635), t191126, uint32_t(4)); }); });
(void)({ const Value t191127 = P14_78591; ({ const Value t191128[] = {TX(10756), Value(0.6), TX(2299), Value(0.5)}; invoke(t191127, NM(1709), SITE(120636), t191128, uint32_t(4)); }); });
(void)({ const Value t191129 = P14_78591; ({ const Value t191130[] = {TX(10757), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.05)})})}; invoke(t191129, NM(1710), SITE(120637), t191130, uint32_t(4)); }); });
(void)({ const Value t191131 = P14_78591; ({ const Value t191132[] = {TX(10758), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191131, NM(1710), SITE(120638), t191132, uint32_t(4)); }); });
Value G14_78593 = ({ const Value t191133[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3400, undefined, t191133, uint32_t(1)); });
(void)({ const Value t191134 = P14_78591; ({ const Value t191135[] = {G14_78593, TX(1408)}; invoke(t191134, NM(154), SITE(120639), t191135, uint32_t(2)); }); });
{ double y_78594 = 54.0;
for (; (y_78594 < 70.0); (void)(y_78594 = (y_78594 + 2.0))) {
(void)({ const Value t191137 = P14_78591; ({ const Value t191138[] = {glue({TX(10759), Value(y_78594), TX(2296), Value((((y_78594 < 57.0) || (y_78594 > 67.0)) ? 69.0 : 71.6)), TX(25), Value(y_78594)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t191137, NM(1709), SITE(120640), t191138, uint32_t(4)); }); });
} }
(void)({ const Value t191139[] = {P14_78591, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3410, undefined, t191139, uint32_t(4)); });
(void)({ const Value t191140[] = {P14_78591, Value(61.4), Value(61.4), Value(7.5), TX(166)}; call(G.glassRound_3410, undefined, t191140, uint32_t(5)); });
(void)({ const Value t191141 = P14_78591; ({ const Value t191142[] = {({ const Value t191143[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3402, undefined, t191143, uint32_t(5)); }), TX(1407)}; invoke(t191141, NM(169), SITE(120641), t191142, uint32_t(2)); }); });
(void)({ const Value t191144 = P14_78591; ({ const Value t191145[] = {({ const Value t191146[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3402, undefined, t191146, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t191144, NM(1710), SITE(120642), t191145, uint32_t(4)); }); });
(void)({ const Value t191147 = P14_78591; ({ const Value t191148[] = {({ const Value t191149[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3402, undefined, t191149, uint32_t(5)); }), TX(1408)}; invoke(t191147, NM(169), SITE(120643), t191148, uint32_t(2)); }); });
for (Walk t191150(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t191150.next();) { Value x_78595 = t191150.now();
(void)({ const Value t191151 = P14_78591; ({ const Value t191152[] = {glue({TX(2295), x_78595, TX(10760), x_78595, TX(10761)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t191151, NM(1709), SITE(120644), t191152, uint32_t(4)); }); });
}
(void)({ const Value t191153 = P14_78591; ({ const Value t191154[] = {TX(10762), Value(1.0), TX(2299), Value(0.95)}; invoke(t191153, NM(156), SITE(120645), t191154, uint32_t(4)); }); });
(void)({ const Value t191155 = P14_78591; ({ const Value t191156[] = {({ const Value t191157[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3400, undefined, t191157, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1430), Value(0.0)}), listed({Value(0.75), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191155, NM(192), SITE(120646), t191156, uint32_t(4)); }); });
(void)({ const Value t191158 = P14_78591; ({ const Value t191159[] = {TX(10763), TX(1408)}; invoke(t191158, NM(154), SITE(120647), t191159, uint32_t(2)); }); });
(void)({ const Value t191160 = P14_78591; ({ const Value t191161[] = {TX(10764), TX(1408)}; invoke(t191160, NM(169), SITE(120648), t191161, uint32_t(2)); }); });
(void)({ const Value t191162 = P14_78591; ({ const Value t191163[] = {({ const Value t191164[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3402, undefined, t191164, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t191162, NM(169), SITE(120649), t191163, uint32_t(3)); }); });
(void)({ const Value t191165 = P14_78591; ({ const Value t191166[] = {TX(1711), ({ const Value t191167[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3402, undefined, t191167, uint32_t(5)); })}; invoke(t191165, NM(217), SITE(120650), t191166, uint32_t(2)); }); });
for (Walk t191168(listed({Value(57.0), Value(60.4), Value(63.8)})); t191168.next();) { Value x_78596 = t191168.now();
(void)({ const Value t191169 = P14_78591; ({ const Value t191170[] = {glue({TX(2295), x_78596, TX(10765), x_78596, TX(10766)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t191169, NM(1709), SITE(120651), t191170, uint32_t(4)); }); });
}
(void)({ const Value t191171 = P14_78591; ({ const Value t191172[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t191171, NM(542), SITE(120652), t191172, uint32_t(4)); }); });
(void)({ const Value t191173 = P14_78591; ({ const Value t191174[] = {TX(10767), Value(0.5), TX(2299), Value(0.55)}; invoke(t191173, NM(156), SITE(120653), t191174, uint32_t(4)); }); });
(void)({ const Value t191175 = P14_78591; ({ const Value t191176[] = {({ const Value t191177[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3402, undefined, t191177, uint32_t(5)); }), TX(1408)}; invoke(t191175, NM(169), SITE(120654), t191176, uint32_t(2)); }); });
(void)({ const Value t191178 = P14_78591; ({ const Value t191179[] = {({ const Value t191180[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3402, undefined, t191180, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t191178, NM(169), SITE(120655), t191179, uint32_t(2)); }); });
{ double x_78597 = 56.4;
for (; (x_78597 < 69.0); (void)(x_78597 = (x_78597 + 1.8))) {
(void)({ const Value t191182 = P14_78591; ({ const Value t191183[] = {glue({TX(2295), Value(x_78597), TX(10768), Value(x_78597), TX(10769)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t191182, NM(1709), SITE(120656), t191183, uint32_t(4)); }); });
} }
for (Walk t191184(listed({Value(28.0), Value(30.4), Value(32.8)})); t191184.next();) { Value y_78598 = t191184.now();
(void)({ const Value t191185 = P14_78591; ({ const Value t191186[] = {glue({TX(10770), y_78598, TX(9095), y_78598}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t191185, NM(1709), SITE(120657), t191186, uint32_t(4)); }); });
}
(void)({ const Value t191187 = P14_78591; ({ const Value t191188[] = {({ const Value t191189[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3402, undefined, t191189, uint32_t(5)); }), TX(1408)}; invoke(t191187, NM(154), SITE(120658), t191188, uint32_t(2)); }); });
(void)({ const Value t191190 = P14_78591; ({ const Value t191191[] = {({ const Value t191192[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3402, undefined, t191192, uint32_t(5)); }), TX(1408)}; invoke(t191190, NM(154), SITE(120659), t191191, uint32_t(2)); }); });
for (Walk t191193(listed({Value((-7.6)), Value(7.6)})); t191193.next();) { Value x_78599 = t191193.now();
(void)({ const Value t191194 = P14_78591; ({ const Value t191195[] = {glue({TX(2295), x_78599, TX(10771), x_78599, TX(10772)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t191194, NM(156), SITE(120660), t191195, uint32_t(4)); }); });
}
(void)({ const Value t191196 = P14_78591; ({ const Value t191197[] = {({ const Value t191198[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3400, undefined, t191198, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.55), TX(1430), Value(0.0)}), listed({Value(0.9), TX(1339), Value(0.32)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t191196, NM(192), SITE(120661), t191197, uint32_t(4)); }); });
(void)({ const Value t191199 = P14_78591; ({ const Value t191200[] = {({ const Value t191201[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3402, undefined, t191201, uint32_t(5)); }), TX(1408)}; invoke(t191199, NM(154), SITE(120662), t191200, uint32_t(2)); }); });
for (Walk t191202(listed({Value((-7.6)), Value(7.6)})); t191202.next();) { Value x_78600 = t191202.now();
(void)({ const Value t191203 = P14_78591; ({ const Value t191204[] = {glue({TX(2295), x_78600, TX(10771), x_78600, TX(10772)}), Value(0.7), TX(1400), Value(1.0)}; invoke(t191203, NM(156), SITE(120663), t191204, uint32_t(4)); }); });
}
return undefined;
}
// mesh 115725
Value w13387(const Call& c) { (void)c;     Value P14_78941 = c[0]; Value x02_78942 = c[1]; Value x12_78943 = c[2]; Value y02_78944 = c[3]; Value y12_78945 = c[4]; Value t193963 = c[5]; if (t193963.undef()) t193963 = Value(3.0); Value n3_78946 = t193963; Value t193964 = c[6]; if (t193964.undef()) t193964 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_78947 = t193964; Value t193965 = c[7]; if (t193965.undef()) t193965 = Value(0.55); Value a2_78948 = t193965; 
{ Box* x_78949 = box(Value((num(x02_78942) - (num(y12_78945) - num(y02_78944)))));
for (bool t193966 = false;; t193966 = true) { if (t193966) { x_78949 = box(x_78949->v); (void)(x_78949->v = add(x_78949->v, n3_78946));
 } if (!less(x_78949->v, x12_78943, 0)) break;
{

(void)f13388(y02_78944, y12_78945, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
(void)f13388(y12_78945, y02_78944, x02_78942, x_78949, y12_78945, y02_78944, x12_78943, P14_78941, col_78947, a2_78948);
}
} }
return undefined;
}
// plain9 119303
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79921 = c[0]; Value L2_79922 = c[1]; Value X_79923 = c[2]; Value t200635 = c[3]; if (t200635.undef()) t200635 = Value(object()); Value o_79924 = t200635; 
const Value t200637 = listOf(({ const Value t200636[] = {P14_79921, L2_79922, X_79923, o_79924}; call(G.gap2_3483, undefined, t200636, uint32_t(4)); })); Value x_79925 = element(t200637, 0.0); Value y_79926 = element(t200637, 1.0); double a2_79927 = (num(x_79925) * num(({ const Value t200638 = get(o_79924, NM(2426), SITE(124149)); !t200638.none() ? t200638 : Value(0.66); }))); double b_79928 = (num(x_79925) * num(({ const Value t200639 = get(o_79924, NM(1641), SITE(124150)); !t200639.none() ? t200639 : Value(0.46); }))); Value q2_79929 = ({ const Value t200640 = get(o_79924, NM(598), SITE(124151)); !t200640.none() ? t200640 : Value(0.0); });
if (truthy(({ const Value t200641 = get(o_79924, NM(38), SITE(124152)); truthy(t200641) ? t200641 : get(get(P14_79921, NM(80), SITE(124153)), NM(355), SITE(124154)); }))) {
(void)({ const Value t200642[] = {P14_79921, ({ const Value t200643[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200644 = get(o_79924, NM(2999), SITE(124155)); truthy(t200644) ? t200644 : Value(0.0); })}; call(G.between4_3493, undefined, t200643, uint32_t(5)); }), q2_79929, y_79926, ({ const Value t200645 = get(o_79924, NM(38), SITE(124156)); truthy(t200645) ? t200645 : Value(0.05); })}; call(G.raise_3486, undefined, t200642, uint32_t(5)); });
}
(void)({ const Value t200646[] = {P14_79921, ({ const Value t200647[] = {Value(a2_79927), q2_79929, Value(b_79928), Value((num(y_79926) - 2.0)), ({ const Value t200648 = get(o_79924, NM(2999), SITE(124157)); truthy(t200648) ? t200648 : Value(0.0); })}; call(G.two5_3491, undefined, t200647, uint32_t(5)); }), ({ const Value t200649 = get(o_79924, NM(154), SITE(124158)); !t200649.none() ? t200649 : Value(0.3); })}; call(G.fold_3485, undefined, t200646, uint32_t(3)); });
if (truthy(get(o_79924, NM(3000), SITE(124159)))) {
(void)({ const Value t200650[] = {P14_79921, Value((num(x_79925) * 0.42)), get(o_79924, NM(3000), SITE(124160))}; call(G.jets_3490, undefined, t200650, uint32_t(3)); });
}
return listed({x_79925, y_79926});
}
// one7 120757
Value f13692(Value q2_80685, Value i_80686, Box* was_80683, Value gl_80681, Value O2_80680) { 
if (({ Value t202611 = was_80683->v; !equal(t202611, get(i_80686, NM(93), SITE(125395))); })) {
(void)({ const Value t202612 = gl_80681; ({ const Value t202613[] = {(was_80683->v = get(i_80686, NM(93), SITE(125396)))}; invoke(t202612, NM(887), SITE(125397), t202613, uint32_t(1)); }); });
}
(void)({ const Value t202614 = gl_80681; ({ const Value t202615[] = {TX(2292), ({ const Value t202616[] = {q2_80685}; call(O2_80680, undefined, t202616, uint32_t(1)); })}; invoke(t202614, NM(150), SITE(125398), t202615, uint32_t(2)); }); });
(void)({ const Value t202617 = gl_80681; ({ const Value t202618[] = {get(i_80686, NM(191), SITE(125399))}; invoke(t202617, NM(271), SITE(125400), t202618, uint32_t(1)); }); });
return undefined;
}
// rooms 120876
Value w13705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_80784 = get(get(self, NM(1353), SITE(125563)), NM(1205), SITE(125564)); Value w_80785 = get(self, NM(32), SITE(125565)); Value v_80786 = get(self, NM(951), SITE(125566));
Box* n3_80787 = box(Value(0.0));

for (Walk t202837(get(self, NM(83), SITE(125567))); t202837.next();) { Value q2_80796 = t202837.now();
{
Value S37_80797 = ({ const Value t202838[] = {w_80785, q2_80796}; call(G.lockState_2330, undefined, t202838, uint32_t(2)); }); double jr_80798 = ((30.0 - num(({ const Value t202839[] = {({ const Value t202840 = w_80785; ({ const Value t202841[] = {get(q2_80796, NM(100), SITE(125568))}; invoke(t202840, NM(87), SITE(125569), t202841, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202839, uint32_t(1)); }))) + 1.14); double jl_80799 = (-8.13);
{ Value i_80800 = get(q2_80796, NM(1548), SITE(125570));
for (; truthy(({ const double t202843 = num(i_80800); i_80800 = Value((t202843 - 1.0)); t202843; })); ) {
{
Value a2_80801 = add(({ Value t202844 = get(q2_80796, NM(1547), SITE(125571)); element(t202844, i_80800); }), Value(0.62)); double b_80802 = (num(({ Value t202845 = get(q2_80796, NM(1547), SITE(125572)); element(t202845, add(i_80800, Value(1.0))); })) - 0.62);
if (((b_80802 < (num(s2_80784) - 8.0)) || less(a2_80801, add(s2_80784, Value(700.0)), 1))) {
continue;
}
Value p_80803 = ({ Value t202846 = get(S37_80797, NM(571), SITE(125573)); element(t202846, i_80800); }); Value T4_80804 = (truthy(get(q2_80796, NM(77), SITE(125574))) ? ({ const Value t202847[] = {p_80803}; call(G.tone_2491, undefined, t202847, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_80805 = ((std::fabs(num(({ Value t202848 = get(S37_80797, NM(755), SITE(125577)); element(t202848, i_80800); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1353), SITE(125575)), NM(1276), SITE(125576))) * 7.0)))) : 0.0); double k_80806 = ((0.05 + (0.2 * (1.0 - num(p_80803)))) + (0.08 * beat3_80805)); Value P14_80807 = Value(function(w13707, "P14", 1, {Value(jl_80799), Value(jr_80798), self}, 2));
{ double x_80810 = Jmax(num(a2_80801), (num(s2_80784) - 10.0)); Value was_80811 = ({ const Value t202850[] = {Value(x_80810)}; call(P14_80807, undefined, t202850, uint32_t(1)); });
for (; (x_80810 < (b_80802 - 0.01)); ) {
{
(void)(x_80810 = Jmin(b_80802, (x_80810 + 12.0)));
Value to_80812 = ({ const Value t202851[] = {Value(x_80810)}; call(P14_80807, undefined, t202851, uint32_t(1)); });
{ double e_80813 = 0.0;
for (; (e_80813 < 3.0); (e_80813 = (e_80813 + 1.0))) {
(void)({ Value t202855 = ({ Value t202853 = was_80811; element(t202853, e_80813); }); Value t202856 = element(to_80812, e_80813); Value t202857 = element(to_80812, (e_80813 + 1.0)); Value t202858 = ({ Value t202854 = was_80811; element(t202854, (e_80813 + 1.0)); }); f13706(t202855, t202856, t202857, t202858, T4_80804, ((e_80813 == 1.0) ? (k_80806 * 1.2) : k_80806), n3_80787, v_80786); });
} }
(void)(was_80811 = to_80812);
}
} }
Value W6_80808 = ({ const Value t202859[] = {T4_80804, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc8_3529, undefined, t202859, uint32_t(3)); });
{ double x_80814 = (std::floor((b_80802 / 6.0)) * 6.0);
for (; less(Value(x_80814), a2_80801, 1); (void)(x_80814 = (x_80814 - 6.0))) {
if (((({ double t202861 = (x_80814 - 1.9); less(Value(t202861), add(a2_80801, Value(0.4)), 1); }) && ((x_80814 + 1.9) < (b_80802 - 0.4))) && ({ double t202862 = x_80814; (t202862 > (num(s2_80784) - 8.0)); }))) {
(void)({ Value t202871 = ({ const Value t202863 = self; ({ const Value t202864[] = {Value((x_80814 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202863, NM(6), SITE(125578), t202864, uint32_t(3)); }); }); Value t202872 = ({ const Value t202865 = self; ({ const Value t202866[] = {Value((x_80814 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t202865, NM(6), SITE(125579), t202866, uint32_t(3)); }); }); Value t202873 = ({ const Value t202867 = self; ({ const Value t202868[] = {Value((x_80814 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202867, NM(6), SITE(125580), t202868, uint32_t(3)); }); }); f13706(t202871, t202872, t202873, ({ const Value t202869 = self; ({ const Value t202870[] = {Value((x_80814 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t202869, NM(6), SITE(125581), t202870, uint32_t(3)); }); }), W6_80808, 0.96, n3_80787, v_80786); });
}
} }
}
} }
}
}
return n3_80787->v;
}
// function 121752
Value w13760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_81215 = c.fn->held_()[0]; const Value o_81210 = c.fn->held_()[1]; const Value t_81201 = c.fn->held_()[2]; const Value s2_81198 = c.fn->held_()[3]; const Value v_81204 = c.fn->held_()[4];  Value p_81216 = c[0]; Value n3_81217 = c[1]; 
Value q2_81218 = ({ const Value t204108 = element(st4_81215, n3_81217); truthy(t204108) ? t204108 : element(st4_81215, 0.0); }); Value X_81219 = ({ Value t204110 = get(q2_81218, NM(76), SITE(126672)); add(t204110, Value((truthy(get(o_81210, NM(1365), SITE(126675))) ? 0.0 : ({ Value t204109 = get(o_81210, NM(85), SITE(126673)); (num(t204109) * num(get(p_81216, NM(523), SITE(126674)))); })))); }); Value at11_81220 = ({ const Value t204111 = t_81201; ({ const Value t204112[] = {X_81219, Value(object())}; invoke(t204111, NM(6), SITE(126676), t204112, uint32_t(2)); }); });
(void)({ const Value t204113 = get(self, NM(156), SITE(126677)); ({ const Value t204114[] = {made(SHAPE(1942), {o_81210, p_81216, n3_81217, Value((num(X_81219) - num(s2_81198))), ({ Value t204116 = get(at11_81220, NM(0), SITE(126678)); add(t204116, Value(({ double t204115 = std::cos(num(get(at11_81220, NM(100), SITE(126679)))); (t204115 * num(get(v_81204, NM(367), SITE(126680)))); }))); }), ({ Value t204118 = get(q2_81218, NM(155), SITE(126681)); add(t204118, Value(({ double t204117 = (num(X_81219) - num(get(q2_81218, NM(76), SITE(126682)))); (t204117 * std::tan(num(get(q2_81218, NM(100), SITE(126683))))); }))); }), ({ Value t204120 = get(at11_81220, NM(74), SITE(126684)); add(t204120, Value(({ double t204119 = std::sin(num(get(at11_81220, NM(100), SITE(126685)))); (t204119 * num(get(v_81204, NM(367), SITE(126686)))); }))); }), ({ Value t204121 = get(at11_81220, NM(100), SITE(126687)); add(t204121, Value((less(get(o_81210, NM(85), SITE(126688)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t204122 = get(q2_81218, NM(100), SITE(126689)); (num(t204122) * num(get(o_81210, NM(85), SITE(126690)))); })), Value(0.0)})}; invoke(t204113, NM(5), SITE(126691), t204114, uint32_t(1)); }); });
return undefined;
}
// beam2 121764
Value w13763(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_81225 = c.fn->held_()[0]; const Value K_81226 = c.fn->held_()[1]; const Value L2_81227 = c.fn->held_()[2];  Value o_81229 = c[0]; 
return ({ const Value t204137 = self; ({ const Value t204138[] = {o_81229, A3_81225, K_81226, L2_81227}; invoke(t204137, NM(206), SITE(126729), t204138, uint32_t(4)); }); });
}
// function 122342
Value w13819(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q3_81614 = c[0]; 
return ({ const Value t205345 = ({ const bool t205344 = less((truthy(get(q3_81614, NM(605), SITE(127775))) ? ({ Value t205343 = get(q3_81614, NM(76), SITE(127772)); add(t205343, get(q3_81614, NM(597), SITE(127773))); }) : get(q3_81614, NM(76), SITE(127774))), s2_81506, 1); !t205344 ? Value(t205344) : get(q3_81614, NM(93), SITE(127776)); }); !truthy(t205345) ? t205345 : get(q3_81614, NM(191), SITE(127777)); });
}
// all6 122483
Value f13837(Value edge5_81657, Value gl_81651, Value O2_81648, Value lit6_81647) { 
for (Walk t205447(edge5_81657); t205447.next();) { Value q2_81669 = t205447.now();
{
(void)({ const Value t205448 = gl_81651; ({ const Value t205449[] = {TX(2292), ({ const Value t205450[] = {q2_81669}; call(O2_81648, undefined, t205450, uint32_t(1)); })}; invoke(t205448, NM(150), SITE(127860), t205449, uint32_t(2)); }); });
for (Walk t205451(get(q2_81669, NM(413), SITE(127861))); t205451.next();) { Value i_81670 = t205451.now();
if (truthy(({ Value t205453; t205453 = ({ const Value t205454 = i_81670; if (t205454.none()) goto L205452; get(t205454, NM(417), SITE(127862)); }); L205452: t205453; }))) {
(void)f13833(i_81670, gl_81651, lit6_81647);
}
}
}
}
return undefined;
}
// dial 123481
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82213 = c[0]; Value c2_82214 = c[1]; Value ink_82215 = c[2]; Value on13_82216 = c[3]; 
const Value t206571 = c2_82214; needObject(t206571); Value X_82217 = get(t206571, NM(0), SITE(128908)); Value Y_82218 = get(t206571, NM(198), SITE(128909)); Value r_82219 = get(t206571, NM(97), SITE(128910)); Value hi_82220 = get(t206571, NM(587), SITE(128911)); Value step3_82221 = get(t206571, NM(370), SITE(128912)); Value kc_82222 = get(p_82213, NM(3120), SITE(128913)); Value x_82223 = get(p_82213, NM(0), SITE(128914)); Value I2_82224 = get(c2_82214, NM(2428), SITE(128915)); Value H5_82225 = ({ const Value t206572[] = {get(c2_82214, NM(1735), SITE(128916)), ({ const Value t206573[] = {get(c2_82214, NM(1735), SITE(128917)), c2_82214}; call(G.glowOf2_3636, undefined, t206573, uint32_t(2)); })}; call(ink_82215, undefined, t206572, uint32_t(2)); }); double ro_82226 = (num(r_82219) * 0.95); Value sub_82227 = (equal(get(c2_82214, NM(107), SITE(128921)), TX(4722)) ? ({ const Value t206574 = get(c2_82214, NM(1477), SITE(128918)); truthy(t206574) ? t206574 : get(c2_82214, NM(1657), SITE(128919)); }) : ({ const Value t206575 = get(c2_82214, NM(1477), SITE(128920)); truthy(t206575) ? t206575 : Value((less(step3_82221, Value(1000.0), 3) ? (((num(r_82219) * num(kc_82222)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_82228 = (num(sub_82227) / 2.0); Value redden_82229 = (less(get(c2_82214, NM(1067), SITE(128923)), hi_82220, 0) ? get(c2_82214, NM(1067), SITE(128922)) : Value(INFINITY));
if (truthy(get(c2_82214, NM(291), SITE(128924)))) {
(void)({ const Value t206576 = p_82213; ({ const Value t206577[] = {X_82217, Y_82218, Value((num(r_82219) * (truthy(get(c2_82214, NM(1140), SITE(128925))) ? 0.42 : 0.52))), ({ const Value t206578[] = {get(c2_82214, NM(291), SITE(128926)), ({ Value t206580; t206580 = ({ const Value t206581 = get(c2_82214, NM(3123), SITE(128927)); if (t206581.none()) goto L206579; element(t206581, 0.0); }); L206579: t206580; })}; call(ink_82215, undefined, t206578, uint32_t(2)); })}; invoke(t206576, NM(207), SITE(128928), t206577, uint32_t(4)); }); });
}
if (truthy(get(c2_82214, NM(306), SITE(128929)))) {
(void)({ const Value t206582 = p_82213; ({ const Value t206583[] = {X_82217, Y_82218, Value((num(r_82219) * num(element(get(c2_82214, NM(306), SITE(128930)), 1.0)))), Value(f13947(Value(0.03), r_82219, kc_82222)), ({ const Value t206584[] = {element(get(c2_82214, NM(306), SITE(128931)), 0.0), TX(4849)}; call(ink_82215, undefined, t206584, uint32_t(2)); })}; invoke(t206582, NM(306), SITE(128932), t206583, uint32_t(5)); }); });
}
if (truthy(get(c2_82214, NM(537), SITE(128933)))) {
(void)({ const Value t206585 = p_82213; ({ const Value t206586[] = {X_82217, Y_82218, Value((num(r_82219) * 0.9)), Value((num(r_82219) * 0.06)), ({ const Value t206587[] = {get(c2_82214, NM(537), SITE(128934)), get(c2_82214, NM(86), SITE(128935))}; call(ink_82215, undefined, t206587, uint32_t(2)); }), ({ const Value t206588 = self; ({ const Value t206589[] = {c2_82214, Value(0.0)}; invoke(t206588, NM(3129), SITE(128936), t206589, uint32_t(2)); }); }), ({ const Value t206590 = self; ({ const Value t206591[] = {c2_82214, hi_82220}; invoke(t206590, NM(3129), SITE(128937), t206591, uint32_t(2)); }); })}; invoke(t206585, NM(306), SITE(128938), t206586, uint32_t(7)); }); });
}
if (truthy(({ const Value t206593 = get(c2_82214, NM(25), SITE(128939)); !truthy(t206593) ? t206593 : Value(({ Value t206592 = element(get(c2_82214, NM(25), SITE(128940)), 1.0); less(t206592, get(c2_82214, NM(1067), SITE(128941)), 0); })); }))) {
(void)({ const Value t206594 = p_82213; ({ const Value t206595[] = {X_82217, Y_82218, Value((num(r_82219) * 0.9)), Value((num(r_82219) * 0.07)), ({ const Value t206596[] = {TX(12720), TX(12720)}; call(ink_82215, undefined, t206596, uint32_t(2)); }), ({ const Value t206597 = self; ({ const Value t206598[] = {c2_82214, element(get(c2_82214, NM(25), SITE(128942)), 0.0)}; invoke(t206597, NM(3129), SITE(128943), t206598, uint32_t(2)); }); }), ({ const Value t206599 = self; ({ const Value t206600[] = {c2_82214, element(get(c2_82214, NM(25), SITE(128944)), 1.0)}; invoke(t206599, NM(3129), SITE(128945), t206600, uint32_t(2)); }); })}; invoke(t206594, NM(306), SITE(128946), t206595, uint32_t(7)); }); });
}
Value kind3_82231 = (equal(get(c2_82214, NM(107), SITE(128948)), TX(4721)) ? ({ const Value t206601 = get(c2_82214, NM(723), SITE(128947)); truthy(t206601) ? t206601 : TX(12721); }) : Value(0.0));
if ((less(redden_82229, hi_82220, 0) && equal(kind3_82231, TX(1601)))) {
(void)({ const Value t206602 = p_82213; ({ const Value t206603[] = {X_82217, Y_82218, Value((num(r_82219) * 0.91)), Value((num(r_82219) * 0.07)), H5_82225, ({ const Value t206604 = self; ({ const Value t206605[] = {c2_82214, redden_82229}; invoke(t206604, NM(3129), SITE(128949), t206605, uint32_t(2)); }); }), ({ const Value t206606 = self; ({ const Value t206607[] = {c2_82214, hi_82220}; invoke(t206606, NM(3129), SITE(128950), t206607, uint32_t(2)); }); })}; invoke(t206602, NM(306), SITE(128951), t206603, uint32_t(7)); }); });
}
if ((less(redden_82229, hi_82220, 0) && equal(kind3_82231, TX(2112)))) {
{
double n4_82247 = Jmax(3.0, Jround(((num(hi_82220) - num(redden_82229)) / 125.0)));
{ double i_82248 = 0.0;
for (; (i_82248 < n4_82247); (i_82248 = (i_82248 + 1.0))) {
{
Value a2_82249 = ({ const Value t206609 = self; ({ const Value t206610[] = {c2_82214, ({ const Value t206611[] = {redden_82229, hi_82220, Value((i_82248 / n4_82247))}; call(G.mix8_3598, undefined, t206611, uint32_t(3)); })}; invoke(t206609, NM(3129), SITE(128952), t206610, uint32_t(2)); }); }); Value b_82250 = ({ const Value t206612 = self; ({ const Value t206613[] = {c2_82214, ({ const Value t206614[] = {redden_82229, hi_82220, Value(((i_82248 + 0.6) / n4_82247))}; call(G.mix8_3598, undefined, t206614, uint32_t(3)); })}; invoke(t206612, NM(3129), SITE(128953), t206613, uint32_t(2)); }); });
(void)({ const Value t206615 = p_82213; ({ const Value t206616[] = {X_82217, Y_82218, Value((num(r_82219) * 0.9)), Value((num(r_82219) * 0.1)), H5_82225, a2_82249, b_82250}; invoke(t206615, NM(306), SITE(128954), t206616, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t206617 = get(c2_82214, NM(544), SITE(128955)); !truthy(t206617) ? t206617 : Value(less(get(c2_82214, NM(544), SITE(128956)), redden_82229, 0)); }))) {
{
double n4_82251 = Jmax(2.0, Jround(((num(redden_82229) - num(get(c2_82214, NM(544), SITE(128957)))) / 250.0)));
{ double i_82252 = 0.0;
for (; (i_82252 < n4_82251); (i_82252 = (i_82252 + 1.0))) {
(void)({ const Value t206619 = p_82213; ({ const Value t206620[] = {X_82217, Y_82218, Value((num(r_82219) * 0.9)), Value((num(r_82219) * 0.07)), ({ const Value t206621[] = {TX(12722), TX(12722)}; call(ink_82215, undefined, t206621, uint32_t(2)); }), ({ const Value t206622 = self; ({ const Value t206623[] = {c2_82214, ({ const Value t206624[] = {get(c2_82214, NM(544), SITE(128958)), redden_82229, Value((i_82252 / n4_82251))}; call(G.mix8_3598, undefined, t206624, uint32_t(3)); })}; invoke(t206622, NM(3129), SITE(128959), t206623, uint32_t(2)); }); }), ({ const Value t206625 = self; ({ const Value t206626[] = {c2_82214, ({ const Value t206627[] = {get(c2_82214, NM(544), SITE(128960)), redden_82229, Value(((i_82252 + 0.6) / n4_82251))}; call(G.mix8_3598, undefined, t206627, uint32_t(3)); })}; invoke(t206625, NM(3129), SITE(128961), t206626, uint32_t(2)); }); })}; invoke(t206619, NM(306), SITE(128962), t206620, uint32_t(7)); }); });
} }
}
}
double st4_82232 = (num(step3_82221) / num(sub_82227));
double gap3_82233 = ((std::fabs(({ Value t206632 = ({ const Value t206628 = self; ({ const Value t206629[] = {c2_82214, Value(st4_82232)}; invoke(t206628, NM(3129), SITE(128963), t206629, uint32_t(2)); }); }); (num(t206632) - num(({ const Value t206630 = self; ({ const Value t206631[] = {c2_82214, Value(0.0)}; invoke(t206630, NM(3129), SITE(128964), t206631, uint32_t(2)); }); }))); })) * ro_82226) * num(kc_82222));
Value skip_82234 = ((gap3_82233 < 2.6) ? (truthy(Jmod(num(sub_82227), 2.0)) ? sub_82227 : Value(2.0)) : Value(1.0));
(void)(st4_82232 = (st4_82232 * num(skip_82234)));
double n3_82235 = Jround((num(hi_82220) / st4_82232));
{ double i_82253 = 0.0;
for (; (i_82253 <= n3_82235); (i_82253 = (i_82253 + 1.0))) {
{
double v_82254 = ({ double t206634 = i_82253; (t206634 * st4_82232); }); double b_82255 = ((std::fabs(({ double t206636 = (v_82254 / num(step3_82221)); (t206636 - Jround((v_82254 / num(step3_82221)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_82228, 1.0) == 0.0) && (std::fabs(({ double t206635 = ((v_82254 / num(step3_82221)) * 2.0); (t206635 - Jround(((v_82254 / num(step3_82221)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_82256 = ({ const Value t206637 = self; ({ const Value t206638[] = {c2_82214, Value(v_82254)}; invoke(t206637, NM(3129), SITE(128965), t206638, uint32_t(2)); }); }); double C3_82257 = std::cos(num(a2_82256)); double s2_82258 = std::sin(num(a2_82256)); double l_82259 = (num(element(listed({Value((truthy(get(c2_82214, NM(3122), SITE(128966))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_82255)) * num(r_82219));
(void)({ const Value t206639 = p_82213; ({ const Value t206640[] = {((v_82254 >= (num(redden_82229) - 1.0)) ? H5_82225 : I2_82224), Value(f13947(element(listed({Value((truthy(get(c2_82214, NM(3122), SITE(128967))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_82255), r_82219, kc_82222)), add(X_82217, Value((C3_82257 * ro_82226))), add(Y_82218, Value((s2_82258 * ro_82226))), add(X_82217, Value((C3_82257 * (ro_82226 - l_82259)))), add(Y_82218, Value((s2_82258 * (ro_82226 - l_82259))))}; invoke(t206639, NM(195), SITE(128968), t206640, uint32_t(6)); }); });
}
} }
Box* h4_82236 = box(Value(0.0));
double full_82237 = ({ double t206642 = (num(r_82219) * num(({ const Value t206641 = get(c2_82214, NM(3130), SITE(128969)); truthy(t206641) ? t206641 : Value((truthy(get(c2_82214, NM(1140), SITE(128970))) ? 0.145 : 0.165)); }))); Jmax(t206642, (G.LEAST_3603 / num(kc_82222))); }); double least_82238 = (G.LEAST_3603 / num(kc_82222)); Value far6_82239 = ({ Value t206645 = ({ const Value t206643 = get(get(c2_82214, NM(92), SITE(128971)), NM(32), SITE(128972)); truthy(t206643) ? t206643 : Value(0.6); }); add(t206645, ({ const Value t206644 = get(get(c2_82214, NM(92), SITE(128973)), NM(267), SITE(128974)); !t206644.none() ? t206644 : Value(0.24); })); }); Value at11_82241 = Value(function(w13949, "at11", 1, {c2_82214, Value(reinterpret_cast<uint64_t>(h4_82236), 0), Value(ro_82226), r_82219, X_82217, Y_82218, far6_82239, self}, 2));
Value from3_82242 = ({ const Value t206646 = get(c2_82214, NM(127), SITE(128975)); truthy(t206646) ? t206646 : Value(0.0); });
Box* list4_82243 = box(Value(array()));
for (Walk t206647(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t206647.next();) { Value every_82269 = t206647.now();
for (Walk t206648(listed({Value(1.0), Value(0.88), Value(0.77)})); t206648.next();) { Value f3_82270 = t206648.now();
{
(void)(h4_82236->v = Value(Jmax((full_82237 * num(f3_82270)), least_82238)));
(void)(list4_82243->v = Value(array()));
{ Value v_82271 = from3_82242;
for (; ({ Value t206651 = v_82271; less(t206651, add(hi_82220, Value(1.0)), 2); }); (void)(v_82271 = ({ Value t206649 = v_82271; add(t206649, Value((num(step3_82221) * num(every_82269)))); }))) {
(void)({ const Value t206652 = list4_82243->v; ({ const Value t206653[] = {({ const Value t206654[] = {v_82271}; call(at11_82241, undefined, t206654, uint32_t(1)); })}; invoke(t206652, NM(5), SITE(128976), t206653, uint32_t(1)); }); });
} }
if (truthy(({ const Value t206655 = list4_82243->v; ({ const Value t206656[] = {Value(function(w13950, "", 2, {Value(reinterpret_cast<uint64_t>(list4_82243), 0), Value(reinterpret_cast<uint64_t>(h4_82236), 0)}, 2))}; invoke(t206655, NM(268), SITE(128977), t206656, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_82236->v, Value(least_82238), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t206657 = get(c2_82214, NM(107), SITE(128978)); set(self, NM(6), t206657, SITE(128979)); t206657; });
for (Walk t206658(list4_82243->v); t206658.next();) { const Value t206659 = listOf(t206658.now()); Value s2_82274 = element(t206659, 0.0); Value a2_82275 = element(t206659, 1.0); Value b_82276 = element(t206659, 2.0); Value v_82277 = element(t206659, 4.0);
(void)({ const Value t206660 = self; ({ const Value t206661[] = {p_82213, s2_82274, a2_82275, b_82276, h4_82236->v, ((less(v_82277, Value((num(redden_82229) - 1.0)), 3) && !equal(kind3_82231, TX(12723))) ? H5_82225 : I2_82224), get(c2_82214, NM(92), SITE(128980))}; invoke(t206660, NM(3128), SITE(128981), t206661, uint32_t(7)); }); });
}
double small9_82244 = Jmax((num(r_82219) * 0.115), least_82238); Value dim6_82245 = ({ const Value t206662[] = {get(c2_82214, NM(196), SITE(128982)), get(c2_82214, NM(86), SITE(128983)), Value(0.8)}; call(ink_82215, undefined, t206662, uint32_t(3)); });
if ((small9_82244 < (num(r_82219) * 0.2))) {
{
if (equal(get(c2_82214, NM(107), SITE(128984)), TX(4722))) {
{
Value y_82278 = ({ const Value t206664 = get(c2_82214, NM(3131), SITE(128985)); !t206664.none() ? t206664 : Value((truthy(({ const bool t206663 = less(get(c2_82214, NM(710), SITE(128987)), Value(0.0), 1); t206663 ? Value(t206663) : get(c2_82214, NM(2463), SITE(128988)); })) ? (-0.34) : (equal(get(c2_82214, NM(161), SITE(128986)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t206665 = p_82213; ({ const Value t206666[] = {get(G.U_107, NM(86), SITE(128989)), X_82217, add(Y_82218, Value((num(r_82219) * num(y_82278)))), Value(small9_82244), (truthy(({ const Value t206668 = get(c2_82214, NM(291), SITE(128990)); !truthy(t206668) ? t206668 : get(c2_82214, NM(179), SITE(128991)); })) ? ({ const Value t206667[] = {TX(12724)}; call(ink_82215, undefined, t206667, uint32_t(1)); }) : dim6_82245), TX(34), Value(500.0)}; invoke(t206665, NM(3037), SITE(128992), t206666, uint32_t(7)); }); });
}
} else {
for (Walk t206669(({ const Value t206671 = get(c2_82214, NM(565), SITE(128993)); truthy(t206671) ? t206671 : Value(array()); })); t206669.next();) { const Value t206670 = listOf(t206669.now()); Value s2_82279 = element(t206670, 0.0); Value a2_82280 = element(t206670, 1.0); Value b_82281 = element(t206670, 2.0);
if (((num(r_82219) * num(kc_82222)) > 34.0)) {
(void)({ const Value t206672 = p_82213; ({ const Value t206673[] = {s2_82279, add(X_82217, Value((num(a2_82280) * num(r_82219)))), add(Y_82218, Value((num(b_82281) * num(r_82219)))), Value(Jmin(small9_82244, (num(r_82219) * 0.125))), dim6_82245, TX(34), Value(500.0), Value(0.9)}; invoke(t206672, NM(3037), SITE(128994), t206673, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_82214, NM(161), SITE(128995)), Value(1.0))) {
{
(void)({ const Value t206674 = p_82213; ({ const Value t206675[] = {listed({Value((num(X_82217) - (num(r_82219) * 0.4))), add(Y_82218, Value((num(r_82219) * 0.5))), add(X_82217, Value((num(r_82219) * 0.4))), add(Y_82218, Value((num(r_82219) * 0.5))), add(X_82217, Value((num(r_82219) * 0.52))), add(Y_82218, Value((num(r_82219) * 0.97))), Value((num(X_82217) - (num(r_82219) * 0.52))), add(Y_82218, Value((num(r_82219) * 0.97)))}), Value(0.3), ({ const Value t206676[] = {TX(5168)}; call(ink_82215, undefined, t206676, uint32_t(1)); }), ({ const Value t206677[] = {TX(5395)}; call(ink_82215, undefined, t206677, uint32_t(1)); }), Value(0.14)}; invoke(t206674, NM(242), SITE(128996), t206675, uint32_t(5)); }); });
}
}
if (truthy(get(c2_82214, NM(2463), SITE(128997)))) {
{
double h1_82282 = Jmax((num(r_82219) * 0.15), least_82238);
(void)({ const Value t206678 = made(SHAPE(1970), {X_82217, add(Y_82218, Value((num(r_82219) * 0.52))), Value(Jmax((h1_82282 * 4.6), (num(r_82219) * 0.62))), Value((h1_82282 * 1.55)), get(c2_82214, NM(2463), SITE(128998)), (truthy(get(c2_82214, NM(3133), SITE(128999))) ? TX(12725) : TX(12726)), TX(12727), TX(12728), get(c2_82214, NM(3133), SITE(129000)), get(c2_82214, NM(92), SITE(129001))}); set(c2_82214, NM(231), t206678, SITE(129002)); t206678; });
(void)({ const Value t206679 = self; ({ const Value t206680[] = {p_82213, get(c2_82214, NM(231), SITE(129003)), ink_82215, on13_82216}; invoke(t206679, NM(2463), SITE(129004), t206680, uint32_t(4)); }); });
}
}
if (truthy(get(c2_82214, NM(710), SITE(129005)))) {
{
double h1_82283 = Jmax((num(r_82219) * 0.125), least_82238);
(void)({ const Value t206681 = made(SHAPE(1971), {add(Y_82218, Value((num(r_82219) * num(get(c2_82214, NM(710), SITE(129006)))))), Value(h1_82283)}); set(c2_82214, NM(3134), t206681, SITE(129007)); t206681; });
(void)({ Value t206687 = get(c2_82214, NM(3134), SITE(129009)); ({ const Value t206686 = listed({({ const Value t206682[] = {TX(4959)}; call(ink_82215, undefined, t206682, uint32_t(1)); }), ({ const Value t206683[] = {TX(12729), ({ const Value t206684 = get(c2_82214, NM(86), SITE(129008)); truthy(t206684) ? t206684 : TX(12730); })}; call(ink_82215, undefined, t206683, uint32_t(2)); }), ({ const Value t206685[] = {TX(12731)}; call(ink_82215, undefined, t206685, uint32_t(1)); })}); set(t206687, NM(199), t206686, SITE(129010)); t206686; }); });
}
}
return undefined;
}
// function 123577
Value w13955(const Call& c) { (void)c;     const Value t206801 = listOf(c[0]); Value v_82330 = element(t206801, 0.0); Value i_82331 = c[1]; Value a2_82332 = c[2]; 
return Value(equal(({ const Value t206802 = a2_82332; ({ const Value t206803[] = {Value(function(w13956, "", 1, {v_82330}, 2))}; invoke(t206802, NM(475), SITE(129110), t206803, uint32_t(1)); }); }), i_82331));
}
// bag 125993
Value w14163(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_5940;
}
// pizza 126064
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_3746;
}
// hoist 126538
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value p_83373 = c[0]; Value t210219 = c[1]; if (t210219.undef()) t210219 = Value(object()); Value s2_83374 = t210219; 
Value a2_83375 = ({ const Value t210220 = get(s2_83374, NM(967), SITE(131228)); truthy(t210220) ? t210220 : Value(0.0); }); Value L2_83376 = ({ const Value t210221 = get(s2_83374, NM(892), SITE(131229)); !t210221.none() ? t210221 : Value(1.05); }); Value e_83377 = listed({Value(((-num(add(L2_83376, Value(0.2)))) * std::cos(num(a2_83375)))), Value((1.42 + (num(add(L2_83376, Value(0.2))) * std::sin(num(a2_83375)))))}); Value Y_83378 = TX(3782);
(void)({ const Value t210222 = p_83373; ({ const Value t210223[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t210222, NM(281), SITE(131230), t210223, uint32_t(3)); }); });
(void)({ const Value t210224 = p_83373; ({ const Value t210225[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_83378, Value(0.07)}; invoke(t210224, NM(215), SITE(131231), t210225, uint32_t(3)); }); });
(void)({ const Value t210226 = p_83373; ({ const Value t210227[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_83378, Value(0.075)}; invoke(t210226, NM(215), SITE(131232), t210227, uint32_t(3)); }); });
(void)({ const Value t210228 = p_83373; ({ const Value t210229[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_83378, Value(0.04)}; invoke(t210228, NM(215), SITE(131233), t210229, uint32_t(3)); }); });
for (Walk t210230(listed({Value((-1.27)), Value(0.2)})); t210230.next();) { Value q2_83380 = t210230.now();
(void)({ const Value t210231 = p_83373; ({ const Value t210232[] = {q2_83380, Value(0.045), Value(0.045), TX(197)}; invoke(t210231, NM(80), SITE(131234), t210232, uint32_t(4)); }); });
}
Value m3_83379 = listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value(((1.42 + (0.62 * std::sin(num(a2_83375)))) - 0.04))});
(void)({ const Value t210233 = p_83373; ({ const Value t210234[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t210235[] = {Value(0.06), element(m3_83379, 0.0), Value(0.62)}; call(G.mix11_3702, undefined, t210235, uint32_t(3)); }), ({ const Value t210236[] = {Value(0.62), element(m3_83379, 1.0), Value(0.62)}; call(G.mix11_3702, undefined, t210236, uint32_t(3)); })})}), TX(3832), Value(0.075)}; invoke(t210233, NM(215), SITE(131235), t210234, uint32_t(3)); }); });
(void)({ const Value t210237 = p_83373; ({ const Value t210238[] = {listed({listed({({ const Value t210239[] = {Value(0.06), element(m3_83379, 0.0), Value(0.55)}; call(G.mix11_3702, undefined, t210239, uint32_t(3)); }), ({ const Value t210240[] = {Value(0.62), element(m3_83379, 1.0), Value(0.55)}; call(G.mix11_3702, undefined, t210240, uint32_t(3)); })}), m3_83379}), TX(13036), Value(0.032)}; invoke(t210237, NM(215), SITE(131236), t210238, uint32_t(3)); }); });
(void)({ const Value t210241 = p_83373; ({ const Value t210242[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_83375)))), Value((1.42 + (0.62 * std::sin(num(a2_83375)))))})}), Y_83378, Value(0.085)}; invoke(t210241, NM(215), SITE(131237), t210242, uint32_t(3)); }); });
(void)({ const Value t210243 = p_83373; ({ const Value t210244[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_83375)))), Value((1.42 + (0.6 * std::sin(num(a2_83375)))))}), e_83377}), TX(13037), Value(0.06)}; invoke(t210243, NM(215), SITE(131238), t210244, uint32_t(3)); }); });
(void)({ const Value t210245 = p_83373; ({ const Value t210246[] = {Value(0.0), Value(1.42), Value(0.035), TX(2404)}; invoke(t210245, NM(80), SITE(131239), t210246, uint32_t(4)); }); });
if (({ Value t210247 = get(s2_83374, NM(847), SITE(131240)); !equal(t210247, ({ 0.0; undefined; })); })) {
(void)({ const Value t210248 = p_83373; ({ const Value t210249[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_83374, NM(847), SITE(131241))))))})}), G.STEEL6_3709, Value(0.022)}; invoke(t210248, NM(215), SITE(131242), t210249, uint32_t(3)); }); });
}
return e_83377;
}
// function 126635
Value w14298(const Call& c) { (void)c;   const Value s2_83414 = c.fn->held_()[0]; const Value p_83413 = c.fn->held_()[1];  Value n3_83417 = c[0]; Value i_83418 = c[1]; 
double X_83419 = (0.1 + (num(i_83418) * 0.083)); double L2_83420 = (0.11 + (num(n3_83417) * 0.0078));
if ((equal(n3_83417, Value(10.0)) && !truthy(get(s2_83414, NM(2030), SITE(131316))))) {
{
(void)({ const Value t210407 = get(p_83413, NM(0), SITE(131317)); ({ const Value t210408[] = {listed({Value(0.018), Value(0.014)})}; invoke(t210407, NM(1093), SITE(131318), t210408, uint32_t(1)); }); });
(void)({ const Value t210409 = p_83413; ({ const Value t210410[] = {listed({listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value(0.72)}), listed({Value((X_83419 + 0.025)), Value((0.7 - L2_83420))}), listed({Value((X_83419 - 0.025)), Value((0.7 - L2_83420))})}), TX(3752), Value(0.007)}; invoke(t210409, NM(156), SITE(131319), t210410, uint32_t(3)); }); });
(void)({ const Value t210411 = get(p_83413, NM(0), SITE(131320)); ({ const Value t210412[] = {Value(array())}; invoke(t210411, NM(1093), SITE(131321), t210412, uint32_t(1)); }); });
}
} else {
(void)({ const Value t210413 = p_83413; ({ const Value t210414[] = {Value(X_83419), Value((0.7 - L2_83420)), Value(function(w14299, "", 1, {Value(L2_83420), n3_83417}, 2))}; invoke(t210413, NM(404), SITE(131322), t210414, uint32_t(3)); }); });
}
(void)({ const Value t210415 = p_83413; ({ const Value t210416[] = {Value(toStr(n3_83417)), Value(X_83419), Value(0.33), Value(0.035), (equal(n3_83417, Value(10.0)) ? TX(13055) : TX(3749)), TX(34), Value(600.0)}; invoke(t210415, NM(93), SITE(131323), t210416, uint32_t(7)); }); });
return undefined;
}
// function 126641
Value w14299(const Call& c) { Globals& G = *now_; (void)c;   const double L2_83420 = num(c.fn->held_()[0]); const Value n3_83417 = c.fn->held_()[1];  Value p2_83421 = c[0]; 
return ({ const Value t210417[] = {p2_83421, Value(L2_83420), (equal(n3_83417, Value(10.0)) ? TX(3787) : TX(3754))}; call(G.spanner_3742, undefined, t210417, uint32_t(3)); });
}
// head4 126862
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value p_83524 = c[0]; Value s2_83525 = c[1]; Value f3_83526 = c[2]; Value d_83527 = c[3]; Value w_83528 = c[4]; 
(void)({ const Value t210760 = p_83524; ({ const Value t210761[] = {TX(13135), f3_83526}; invoke(t210760, NM(755), SITE(131516), t210761, uint32_t(2)); }); });
(void)({ const Value t210762 = p_83524; ({ const Value t210763[] = {TX(13136), w_83528, Value(0.0)}; invoke(t210762, NM(755), SITE(131517), t210763, uint32_t(3)); }); });
(void)({ const Value t210764 = p_83524; ({ const Value t210765[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK21_3714, Value(0.0)}; invoke(t210764, NM(586), SITE(131518), t210765, uint32_t(6)); }); });
(void)({ const Value t210766 = p_83524; ({ const Value t210767[] = {(truthy(({ const bool t210768 = equal(get(s2_83525, NM(1640), SITE(131519)), TX(49)); t210768 ? Value(t210768) : get(s2_83525, NM(764), SITE(131520)); })) ? TX(13137) : TX(13138)), d_83527}; invoke(t210766, NM(755), SITE(131521), t210767, uint32_t(2)); }); });
if (truthy(({ const Value t210769 = get(s2_83525, NM(772), SITE(131522)); truthy(t210769) ? t210769 : get(s2_83525, NM(1640), SITE(131523)); }))) {
(void)({ const Value t210770 = p_83524; ({ const Value t210771[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK21_3714, Value(0.0)}; invoke(t210770, NM(80), SITE(131524), t210771, uint32_t(5)); }); });
} else {
(void)({ const Value t210772 = p_83524; ({ const Value t210773[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK21_3714, Value(0.009)}; invoke(t210772, NM(156), SITE(131525), t210773, uint32_t(3)); }); });
}
if (truthy(get(s2_83525, NM(3160), SITE(131526)))) {
(void)({ const Value t210774 = p_83524; ({ const Value t210775[] = {TX(13139), TX(13140), Value(0.0)}; invoke(t210774, NM(755), SITE(131527), t210775, uint32_t(3)); }); });
}
if (truthy(get(s2_83525, NM(1869), SITE(131528)))) {
(void)({ const Value t210776 = p_83524; ({ const Value t210777[] = {Value(0.17), Value((-0.045)), Value(function(w14329, "", 1, {}, 2)), Value(1.3)}; invoke(t210776, NM(404), SITE(131529), t210777, uint32_t(4)); }); });
}
if (truthy(get(s2_83525, NM(3161), SITE(131530)))) {
(void)({ const Value t210778 = p_83524; ({ const Value t210779[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_83527, Value(0.012)}; invoke(t210778, NM(156), SITE(131531), t210779, uint32_t(3)); }); });
}
return undefined;
}
// function 126895
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83545 = c[0]; 
return ({ const Value t210829[] = {p2_83545, made(SHAPE(787), {TX(3619)})}; call(G.mug_3744, undefined, t210829, uint32_t(2)); });
}
// body3 129686
Value f14555(Value x_84664, Value l_84678, Value r_84679) { 
(void)({ const Value t214197 = x_84664; invoke(t214197, NM(132), SITE(134172), nullptr, uint32_t(0)); });
for (Walk t214198(l_84678); t214198.next();) { Value p_84686 = t214198.now();
(void)({ const Value t214199 = x_84664; ({ const Value t214200[] = {element(p_84686, 0.0), element(p_84686, 1.0)}; invoke(t214199, NM(138), SITE(134173), t214200, uint32_t(2)); }); });
}
{ Value i_84687 = lengthOf(r_84679, SITE(134174));
for (; truthy(({ const double t214202 = num(i_84687); i_84687 = Value((t214202 - 1.0)); t214202; })); ) {
(void)({ const Value t214203 = x_84664; ({ const Value t214204[] = {element(element(r_84679, i_84687), 0.0), element(element(r_84679, i_84687), 1.0)}; invoke(t214203, NM(138), SITE(134175), t214204, uint32_t(2)); }); });
} }
(void)({ const Value t214205 = x_84664; invoke(t214205, NM(137), SITE(134176), nullptr, uint32_t(0)); });
return undefined;
}
// sh2 130556
Value f14615(Value v_85187, Value k_85188) { 
return ({ const Value t215494 = v_85187; ({ const Value t215495[] = {Value(function(w14616, "", 1, {k_85188}, 2))}; invoke(t215494, NM(41), SITE(135322), t215495, uint32_t(1)); }); });
}
// all5 131630
Value w14729(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216982 = G.store4_3934; ({ const Value t216983[] = {TX(2531), Value(object())}; invoke(t216982, NM(147), SITE(136831), t216983, uint32_t(2)); }); });
}
// function 131857
Value w14757(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value c3_85767 = c[0]; 
Value b2_85768 = ({ const Value t217260[] = {get(c3_85767, NM(78), SITE(137124))}; call(best2_85754, undefined, t217260, uint32_t(1)); });
return glue({TX(13398), get(c3_85767, NM(78), SITE(137125)), TX(4448), (equal(get(c3_85767, NM(78), SITE(137126)), i_85752) ? TX(2241) : TX(26)), TX(13399), ({ const Value t217261[] = {({ const Value t217262[] = {c3_85767}; call(G.called_3940, undefined, t217262, uint32_t(1)); })}; call(G.h_3943, undefined, t217261, uint32_t(1)); }), TX(13400), ({ ({ const Value t217263 = G.U_107; ({ const Value t217264[] = {null, c3_85767}; invoke(t217263, NM(150), SITE(137127), t217264, uint32_t(2)); }); }); (({ const Value t217265 = G.U_107; ({ const Value t217266[] = {TX(4351), get(c3_85767, NM(1741), SITE(137128))}; invoke(t217265, NM(81), SITE(137129), t217266, uint32_t(2)); }); })); }), TX(13401), (less(get(get(c3_85767, NM(1175), SITE(137135)), NM(495), SITE(137136)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_85767, NM(1175), SITE(137130)), NM(495), SITE(137131))) * 1000.0))), TX(13402)) : add(({ const Value t217267 = get(get(c3_85767, NM(1175), SITE(137132)), NM(495), SITE(137133)); ({ const Value t217268[] = {Value(1.0)}; invoke(t217267, NM(145), SITE(137134), t217268, uint32_t(1)); }); }), TX(2296))), TX(13403), (truthy(b2_85768) ? add(TX(13404), ({ const Value t217269 = get(b2_85768, NM(1919), SITE(137137)); ({ const Value t217270[] = {Value(2.0)}; invoke(t217269, NM(145), SITE(137138), t217270, uint32_t(1)); }); })) : add(TX(13405), ({ const Value t217272 = get(({ Value t217271 = get(c3_85767, NM(1300), SITE(137139)); element(t217271, get(get(get(self, NM(3283), SITE(137140)), NM(3301), SITE(137141)), NM(1300), SITE(137142))); }), NM(1774), SITE(137143)); ({ const Value t217273[] = {Value(2.0)}; invoke(t217272, NM(145), SITE(137144), t217273, uint32_t(1)); }); }))), TX(13406)});
}
// ctxOk 133000
Value w14876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t218709; t218709 = ({ const Value t218710 = get(self, NM(155), SITE(138559)); if (t218710.none()) goto L218708; get(t218710, NM(3375), SITE(138560)); }); L218708: t218709; })) && !equal(get(get(get(self, NM(155), SITE(138561)), NM(3375), SITE(138562)), NM(494), SITE(138563)), TX(4271))));
}
// function 133254
Value w14913(const Call& c) { (void)c;     Value e_86220 = c[0]; 
return Value((({ double t219137 = ({ Value t219134 = ({ Value t219131 = ({ const Value t219127 = e_86220; ({ const Value t219128[] = {TX(97)}; invoke(t219127, NM(6), SITE(138944), t219128, uint32_t(1)); }); }); add(t219131, Value((0.5 * num(({ const Value t219129 = e_86220; ({ const Value t219130[] = {Value(700.0)}; invoke(t219129, NM(173), SITE(138945), t219130, uint32_t(1)); }); }))))); }); (num(t219134) * num(({ const Value t219132 = e_86220; ({ const Value t219133[] = {Value((-3.0)), Value(2.0)}; invoke(t219132, NM(350), SITE(138946), t219133, uint32_t(2)); }); }))); }); (t219137 * num(({ const Value t219135 = e_86220; ({ const Value t219136[] = {Value(45.0), Value(265.0)}; invoke(t219135, NM(368), SITE(138947), t219136, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133291
Value w14949(const Call& c) { (void)c;     Value e_86256 = c[0]; 
return Value(({ double t219440 = (({ double t219439 = ({ Value t219436 = ({ const Value t219432 = e_86256; ({ const Value t219433[] = {TX(1684), TX(97), TX(177), TX(13493)}; invoke(t219432, NM(6), SITE(139099), t219433, uint32_t(4)); }); }); (num(t219436) * num(({ const Value t219434 = e_86256; ({ const Value t219435[] = {Value((-1.0)), Value(4.0)}; invoke(t219434, NM(350), SITE(139100), t219435, uint32_t(2)); }); }))); }); (t219439 * num(({ const Value t219437 = e_86256; ({ const Value t219438[] = {Value(275.0), Value(112.0)}; invoke(t219437, NM(368), SITE(139101), t219438, uint32_t(2)); }); }))); }) * 0.8); (t219440 * double(less(get(e_86256, NM(155), SITE(139102)), Value(1900.0), 0))); }));
}
// function 133469
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value e_86417 = c[0]; 
return Value(({ Value t220486 = get(e_86417, NM(816), SITE(139594)); (num(t220486) * num(({ const Value t220484 = ({ const Value t220483[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220483, uint32_t(2)); }); ({ const Value t220485[] = {e_86417}; call(t220484, undefined, t220485, uint32_t(1)); }); }))); }));
}
// function 133609
Value w15195(const Call& c) { (void)c;     Value e_86510 = c[0]; 
return Value((({ double t221014 = ({ double t221012 = (num(({ const Value t221008 = e_86510; ({ const Value t221009[] = {TX(1617)}; invoke(t221008, NM(6), SITE(139859), t221009, uint32_t(1)); }); })) * 1.3); (t221012 + (0.3 * num(({ const Value t221010 = e_86510; ({ const Value t221011[] = {TX(1760), TX(77)}; invoke(t221010, NM(6), SITE(139860), t221011, uint32_t(2)); }); })))); }); (t221014 * num(({ Value t221013 = get(e_86510, NM(223), SITE(139861)); add(t221013, get(e_86510, NM(3415), SITE(139862))); }))); }) * 0.7));
}
// function 133634
Value w15217(const Call& c) { (void)c;     Value e_86532 = c[0]; 
return Value((({ Value t221141 = ({ const Value t221137 = e_86532; ({ const Value t221138[] = {TX(97), TX(168), TX(1708)}; invoke(t221137, NM(6), SITE(139940), t221138, uint32_t(3)); }); }); (num(t221141) * num(({ const Value t221139 = e_86532; ({ const Value t221140[] = {Value((-2.0)), Value(3.0)}; invoke(t221139, NM(350), SITE(139941), t221140, uint32_t(2)); }); }))); }) * 1.1));
}
// load 134418
static Sleeper g15364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_86933 = c[0]; Value t222824 = c[1]; if (t222824.undef()) t222824 = null; Value index_86934 = t222824; 
(void)(land_86933 = ({ const Value t222825[] = {land_86933}; call(G.landOf2_4014, undefined, t222825, uint32_t(1)); }));
if (({ Value t222826 = get(self, NM(62), SITE(141378)); !equal(t222826, land_86933); })) {
{
(void)({ const Value t222827 = self; ({ const Value t222828[] = {Value(0.4)}; invoke(t222827, NM(3464), SITE(141379), t222828, uint32_t(1)); }); });
for (Walk t222829(({ Arr* t222830 = array(1); spread(t222830, get(self, NM(1323), SITE(141380))); Value{t222830}; })); t222829.next();) { Value v_86935 = t222829.now();
(void)({ const Value t222831 = self; ({ const Value t222832[] = {v_86935, Value(0.4)}; invoke(t222831, NM(881), SITE(141381), t222832, uint32_t(2)); }); });
}
(void)({ const Value t222833 = Value(array()); set(self, NM(418), t222833, SITE(141382)); t222833; });
(void)({ const Value t222834 = get(self, NM(1363), SITE(141383)); invoke(t222834, NM(149), SITE(141384), nullptr, uint32_t(0)); });
(void)({ const Value t222835 = null; set(self, NM(3461), t222835, SITE(141385)); t222835; });
(void)({ const Value t222836 = get(self, NM(2742), SITE(141386)); invoke(t222836, NM(149), SITE(141387), nullptr, uint32_t(0)); });
(void)({ const Value t222837 = get(self, NM(3462), SITE(141388)); invoke(t222837, NM(149), SITE(141389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t222838 = land_86933; set(self, NM(62), t222838, SITE(141390)); t222838; });
if (truthy(get(self, NM(1765), SITE(141391)))) {
co_return undefined;
}
{ bool t222841 = false; Value t222840; try {
Value d_86936 = ({ const Value t222848 = index_86934; truthy(t222848) ? t222848 : (co_await Wait{({ const Value t222843 = self; Value t222842 = get(t222843, NM(1854), SITE(141392)); if (!truthy(t222842)) { t222842 = ({ const Value t222846 = ({ const Value t222844[] = {({ const Value t222845[] = {TX(13590), TX(12602)}; construct(global(NM(3009), SITE(141395)), t222845, uint32_t(2)); })}; call(global(NM(1213), SITE(141394)), undefined, t222844, uint32_t(1)); }); ({ const Value t222847[] = {Value(function(w15365, "", 1, {}, 2))}; invoke(t222846, NM(1224), SITE(141396), t222847, uint32_t(1)); }); }); set(t222843, NM(1854), t222842, SITE(141393)); } t222842; })}); });
(void)({ const Value t222849 = get(d_86936, NM(3327), SITE(141397)); set(self, NM(3327), t222849, SITE(141398)); t222849; });
(void)({ const Value t222850 = get(self, NM(3462), SITE(141399)); invoke(t222850, NM(149), SITE(141400), nullptr, uint32_t(0)); });
(void)({ const Value t222851 = get(d_86936, NM(2190), SITE(141401)); set(self, NM(3459), t222851, SITE(141402)); t222851; });
(void)({ const bool t222852 = true; set(self, NM(1765), Value(t222852), SITE(141403)); t222852; });
}
 catch (Thrown& t222839) { t222841 = true; t222840 = t222839.v; } if (t222841) { Value e_86938 = t222840;
(void)({ const Value t222853 = null; set(self, NM(1854), t222853, SITE(141404)); t222853; });
(void)({ const Value t222854 = global(NM(2151), SITE(141405)); ({ const Value t222855[] = {TX(13591), e_86938}; invoke(t222854, NM(58), SITE(141406), t222855, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fadeOut 134606
Value w15382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_87025 = c[0]; Value s2_87026 = c[1]; 
if (truthy(get(b_87025, NM(590), SITE(141721)))) {
{ try {
Value a2_87027 = get(get(self, NM(3375), SITE(141722)), NM(3376), SITE(141723));
(void)({ const Value t223214 = get(get(b_87025, NM(590), SITE(141724)), NM(590), SITE(141725)); ({ const Value t223215[] = {Value(0.0), a2_87027, Value((num(s2_87026) / 3.0))}; invoke(t223214, NM(3378), SITE(141726), t223215, uint32_t(3)); }); });
(void)({ const Value t223216 = get(b_87025, NM(814), SITE(141727)); ({ const Value t223217[] = {add(a2_87027, Value((num(s2_87026) * 1.6)))}; invoke(t223216, NM(912), SITE(141728), t223217, uint32_t(1)); }); });
}
 catch (Thrown& t223213) { (void)t223213; 
} }
}
return undefined;
}
// play 135588
static Sleeper g15483(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87433 = c[0]; 
(void)({ const Value t224621 = self; invoke(t224621, NM(912), SITE(143109), nullptr, uint32_t(0)); });
Value c2_87434 = get(get(self, NM(155), SITE(143110)), NM(3375), SITE(143111)); Value n3_87435 = ({ const Value t224622 = made(SHAPE(2149), {q2_87433, c2_87434}); set(self, NM(907), t224622, SITE(143112)); t224622; });
if (!equal(get(self, NM(3375), SITE(143113)), c2_87434)) {
(void)({ const Value t224623 = self; ({ const Value t224624[] = {c2_87434}; invoke(t224623, NM(422), SITE(143114), t224624, uint32_t(1)); }); });
}
{ bool t224627 = false; Value t224626; try {
Value r_87436 = (co_await Wait{({ const Value t224628[] = {({ const Value t224629[] = {add(TX(13604), get(q2_87433, NM(3507), SITE(143116))), TX(12602)}; construct(global(NM(3009), SITE(143117)), t224629, uint32_t(2)); })}; call(global(NM(1213), SITE(143115)), undefined, t224628, uint32_t(1)); })}); Value b_87437 = (co_await Wait{({ const Value t224630 = r_87436; invoke(t224630, NM(3381), SITE(143118), nullptr, uint32_t(0)); })}); Value buf2_87438 = (co_await Wait{({ const Value t224631[] = {Value(function(w15484, "", 2, {c2_87434, b_87437}, 2))}; construct(global(NM(1742), SITE(143119)), t224631, uint32_t(1)); })});
if (truthy(get(n3_87435, NM(1993), SITE(143120)))) {
co_return undefined;
}
Value a2_87439 = ({ const Value t224632 = self; invoke(t224632, NM(465), SITE(143121), nullptr, uint32_t(0)); });
if ((!equal(get(a2_87439, NM(524), SITE(143122)), q2_87433) || ({ Value t224633 = get(a2_87439, NM(6), SITE(143123)); less(t224633, Value((num(get(buf2_87438, NM(3403), SITE(143124))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_87440 = equal(get(q2_87433, NM(46), SITE(143125)), TX(494)); double from3_87441 = ((line8_87440 && ({ Value t224634 = get(a2_87439, NM(6), SITE(143127)); less(t224634, Value(G.LATE4_4027), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_87439, NM(6), SITE(143126)))));
Value s2_87442 = ({ const Value t224635 = c2_87434; invoke(t224635, NM(3399), SITE(143128), nullptr, uint32_t(0)); }); Value g_87443 = ({ const Value t224636 = c2_87434; invoke(t224636, NM(3394), SITE(143129), nullptr, uint32_t(0)); }); Value t_87444 = ({ Value t224637 = add(get(c2_87434, NM(3376), SITE(143130)), Value(0.03)); add(t224637, Value(Jmax(0.0, (-num(get(a2_87439, NM(6), SITE(143131))))))); });
(void)({ const Value t224638 = buf2_87438; set(s2_87442, NM(1626), t224638, SITE(143132)); t224638; });
(void)({ const Value t224639 = get(g_87443, NM(590), SITE(143133)); ({ const Value t224640[] = {Value(0.0), t_87444}; invoke(t224639, NM(3401), SITE(143134), t224640, uint32_t(2)); }); });
(void)({ const Value t224641 = get(g_87443, NM(590), SITE(143135)); ({ const Value t224642[] = {({ const Value t224643[] = {get(q2_87433, NM(871), SITE(143136))}; call(G.db3_4028, undefined, t224643, uint32_t(1)); }), add(t_87444, Value((truthy(from3_87441) ? 0.4 : 0.02)))}; invoke(t224641, NM(3402), SITE(143137), t224642, uint32_t(2)); }); });
(void)({ const Value t224644 = s2_87442; ({ const Value t224645[] = {g_87443}; invoke(t224644, NM(3386), SITE(143138), t224645, uint32_t(1)); }); });
(void)({ const Value t224646 = g_87443; ({ const Value t224647[] = {get(self, NM(404), SITE(143139))}; invoke(t224646, NM(3386), SITE(143140), t224647, uint32_t(1)); }); });
(void)({ const Value t224648 = s2_87442; ({ const Value t224649[] = {t_87444, Value(from3_87441)}; invoke(t224648, NM(900), SITE(143141), t224649, uint32_t(2)); }); });
(void)({ const Value t224650 = s2_87442; set(n3_87435, NM(814), t224650, SITE(143142)); t224650; });
}
 catch (Thrown& t224625) { t224627 = true; t224626 = t224625.v; } if (t224627) { 
if (equal(get(self, NM(907), SITE(143143)), n3_87435)) {
(void)({ const Value t224651 = null; set(self, NM(907), t224651, SITE(143144)); t224651; });
}
(void)({ const Value t224653 = add(({ const Value t224652 = self; invoke(t224652, NM(2457), SITE(143145), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1520), t224653, SITE(143146)); t224653; });
} }
co_return undefined;
}
Value w15483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135729
Value w15498(const Call& c) { (void)c;   const Value file2_87491 = c.fn->held_()[0];  Value r_87497 = c[0]; 
if (!truthy(get(r_87497, NM(1220), SITE(143278)))) {
throw Thrown{({ Value t224806 = add(file2_87491, TX(183)); add(t224806, get(r_87497, NM(2351), SITE(143279))); })};
}
return ({ const Value t224807 = r_87497; invoke(t224807, NM(3381), SITE(143280), nullptr, uint32_t(0)); });
}
// function 135813
Value w15522(const Call& c) { (void)c;     Value w_87573 = c[0]; 
return ({ const Value t224985 = regex(TX(13615), ""); ({ const Value t224986[] = {w_87573}; invoke(t224985, NM(186), SITE(143408), t224986, uint32_t(1)); }); });
}
// function 135884
Value w15546(const Call& c) { (void)c;     Value x_87634 = c[0]; 
return (equal(Value(kindOf(x_87634)), TX(86)) ? add(TX(13166), x_87634) : x_87634);
}
// fresh 137739
Value w15676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227531 = Value(object()); set(self, NM(1904), t227531, SITE(145698)); t227531; });
return undefined;
}
// clamp26 138629
Value w15777(const Call& c) { (void)c;     Value x_88816 = c[0]; 
return (less(x_88816, Value(0.0), 0) ? Value(0.0) : (less(x_88816, Value(1.0), 1) ? Value(1.0) : x_88816));
}
// yes 138655
Value w15782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t228791 = ({ const Value t228790 = self; invoke(t228790, NM(3576), SITE(147267), nullptr, uint32_t(0)); }); equal(t228791, get(G.NAMES9_4106, NM(3574), SITE(147268))); }) ? 1.0 : 0.0));
}
// function 139863
Value w15889(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_89060 = c.fn->held_()[0]; const Value car3_89059 = c.fn->held_()[1];  Value l_89061 = c[0]; 
return Value(((equal(get(l_89061, NM(755), SITE(147714)), dist_89060) && !truthy(get(l_89061, NM(86), SITE(147715)))) && ({ Value t229340 = get(l_89061, NM(81), SITE(147716)); equal(t229340, ({ const Value t229339[] = {car3_89059}; call(G.setting_4219, undefined, t229339, uint32_t(1)); })); })));
}
// function 139882
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value k_89084 = c[0]; 
return glue({({ const Value t229374 = get(element(G.GEAR_4227, k_89084), NM(18), SITE(147747)); invoke(t229374, NM(1872), SITE(147748), nullptr, uint32_t(0)); }), TX(183), ({ const Value t229375[] = {get(element(G.GEAR_4227, k_89084), NM(452), SITE(147749))}; call(G.money_4132, undefined, t229375, uint32_t(1)); })});
}
// need2 140508
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_89242 = c[0]; Value why_89243 = c[1]; 
return ({ const Value t229679 = ok2_89242; truthy(t229679) ? t229679 : ({ const Value t229678[] = {why_89243}; call(G.stop_4288, undefined, t229678, uint32_t(1)); }); });
}
// cash 140516
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89247 = c[0]; Value v_89248 = c[1]; 
return ({ const Value t229687[] = {Value((less(v_89248, Value(0.0), 2) || less(get(s2_89247, NM(852), SITE(147984)), v_89248, 3))), TX(2963)}; call(G.need2_4289, undefined, t229687, uint32_t(2)); });
}
// function 140537
Value w16048(const Call& c) { (void)c;     Value x_89259 = c[0]; 
return get(x_89259, NM(154), SITE(148005));
}
// function 140573
Value w16058(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89286 = c[0]; 
return Value(!equal(x_89286, l_89277));
}
// hopeless 141288
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89525 = c[0]; 
return Value((((!!truthy(get(s2_89525, NM(1851), SITE(148843))) && less(get(get(s2_89525, NM(1851), SITE(148844)), NM(37), SITE(148845)), Value(4000.0), 1)) && ({ Value t230840 = get(get(s2_89525, NM(1851), SITE(148846)), NM(37), SITE(148847)); less(t230840, Value((num(({ const Value t230837[] = {({ const Value t230838 = get(s2_89525, NM(1363), SITE(148848)); ({ const Value t230839[] = {G.worth_5965}; invoke(t230838, NM(41), SITE(148849), t230839, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t230837, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_89525, NM(852), SITE(148850)), Value(300.0), 0)));
}
// buildPrice 142121
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89587 = c[0]; 
return ({ const Value t230937[] = {Value(({ double t230942 = ({ double t230940 = (num(get(({ Value t230938 = G.CARS3_4143; element(t230938, get(c2_89587, NM(78), SITE(148946))); }), NM(1805), SITE(148947))) * 0.18); (t230940 + (num(get(({ Value t230939 = G.CARS3_4143; element(t230939, get(c2_89587, NM(78), SITE(148948))); }), NM(204), SITE(148949))) * 0.1)); }); (t230942 + (num(get(({ Value t230941 = G.CARS3_4143; element(t230941, get(c2_89587, NM(78), SITE(148950))); }), NM(1879), SITE(148951))) * 0.25)); }))}; call(G.round52_4133, undefined, t230937, uint32_t(1)); });
}
// function 142414
Value w16247(const Call& c) { (void)c;     Value x_89757 = c[0]; 
return element(x_89757, 1.0);
}
// function 142436
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value t_89792 = c[0]; Value n3_89793 = c[1]; 
return ({ const Value t231899[] = {glue({get(({ Value t231900 = G.TYRES2_4157; element(t231900, get(t_89792, NM(9), SITE(149963))); }), NM(18), SITE(149964)), TX(14381)}), listed({TX(2562), get(c2_89767, NM(1), SITE(149965)), n3_89793}), made(SHAPE(636), {glue({Value(Jround(num(get(t_89792, NM(37), SITE(149966))))), TX(14382)})})}; call(G.ch_4341, undefined, t231899, uint32_t(3)); });
}
// function 142467
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89833 = c[0]; Value b_89834 = c[1]; 
return Value(({ Value t232000 = get(element(G.CARS3_4143, a2_89833), NM(1878), SITE(150064)); (num(t232000) - num(get(element(G.CARS3_4143, b_89834), NM(1878), SITE(150065)))); }));
}
// row7 142766
Value f16371(Value n3_90029, Value a2_90030, Value b_90031, Value th_90022) { 
return glue({TX(4401), n3_90029, TX(4404), a2_90030, TX(14542), (truthy(th_90022) ? glue({TX(14543), b_90031, TX(14542)}) : TX(26)), TX(14537)});
}
// function 143438
Value w16429(const Call& c) { (void)c;     Value c2_90118 = c[0]; 
const Value t232839 = listOf(({ const Value t232838 = get(get(c2_90118, NM(81), SITE(151148)), NM(3653), SITE(151149)); truthy(t232838) ? t232838 : listed({get(get(c2_90118, NM(601), SITE(151150)), NM(1509), SITE(151151)), Value(2.0)}); })); Value a2_90119 = element(t232839, 0.0); Value b_90120 = element(t232839, 1.0); double u_90121 = (num(get(c2_90118, NM(93), SITE(151152))) * 2.1); Value X_90122 = add(add(a2_90119, Value((std::cos(u_90121) * 0.22))), Value((0.05 * std::sin((u_90121 * 3.7))))); Value Y_90123 = add(b_90120, Value((std::sin((u_90121 * 1.31)) * 0.15)));
(void)({ const Value t232840 = get(c2_90118, NM(571), SITE(151153)); ({ const Value t232841[] = {({ const Value t232842 = c2_90118; ({ const Value t232843[] = {X_90122}; invoke(t232842, NM(76), SITE(151154), t232843, uint32_t(1)); }); }), Value(({ Value t232844 = get(get(c2_90118, NM(2067), SITE(151155)), NM(799), SITE(151156)); (num(t232844) - (num(Y_90123) * num(get(get(c2_90118, NM(2067), SITE(151157)), NM(107), SITE(151158))))); })), Value(function(w16430, "", 1, {c2_90118}, 2))}; invoke(t232840, NM(6), SITE(151159), t232841, uint32_t(3)); }); });
return undefined;
}
// function 143632
Value w16455(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90215 = c.fn->held_()[0]; const Value i_90214 = c.fn->held_()[1]; const Value w_90213 = c.fn->held_()[2]; const Value paper2_90177 = c.fn->held_()[3];  Value p2_90216 = c[0]; 
(void)({ const Value t233115 = get(p2_90216, NM(0), SITE(151405)); invoke(t233115, NM(132), SITE(151406), nullptr, uint32_t(0)); });
{ double q2_90217 = 0.0;
for (; (q2_90217 <= 22.0); (q2_90217 = (q2_90217 + 1.0))) {
{
double e_90218 = ({ double t233117 = (q2_90217 / 22.0); (t233117 * num(G.TAU66_4381)); }); double m3_90219 = (num(r_90215) * ({ double t233118 = (1.0 + (0.022 * std::sin(num(add(Value((q2_90217 * 5.1)), i_90214))))); (t233118 + (truthy(double(i32(q2_90217) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t233119 = get(p2_90216, NM(0), SITE(151407)); ({ const Value t233120[] = {Value((std::cos(e_90218) * m3_90219)), Value(Jmax(((-num(get(w_90213, NM(97), SITE(151408)))) + 0.004), (std::sin(e_90218) * m3_90219)))}; invoke(t233119, NM(138), SITE(151409), t233120, uint32_t(2)); }); });
}
} }
(void)({ const Value t233121 = get(p2_90216, NM(0), SITE(151410)); invoke(t233121, NM(137), SITE(151411), nullptr, uint32_t(0)); });
(void)({ Value t233125 = get(p2_90216, NM(0), SITE(151413)); ({ const Value t233124 = ({ const Value t233122 = p2_90216; ({ Arr* t233123 = array(5); t233123->push(Value((-num(r_90215)))); t233123->push(r_90215); t233123->push(r_90215); t233123->push(Value((-num(r_90215)))); spread(t233123, (truthy(paper2_90177) ? listed({listed({Value(0.0), TX(14575)}), listed({Value(0.35), TX(197)}), listed({Value(1.0), TX(14576)})}) : listed({listed({Value(0.0), TX(5339)}), listed({Value(0.6), TX(4190)}), listed({Value(1.0), TX(1538)})}))); const Value t233123r = invoke(t233122, NM(192), SITE(151412), t233123->a, uint32_t(t233123->n)); keep(t233123); t233123r; }); }); set(t233125, NM(49), t233124, SITE(151414)); t233124; }); });
(void)({ const Value t233126 = get(p2_90216, NM(0), SITE(151415)); invoke(t233126, NM(134), SITE(151416), nullptr, uint32_t(0)); });
(void)({ const Value t233127 = p2_90216; ({ const Value t233128[] = {Value(1.0), Value(0.008)}; invoke(t233127, NM(196), SITE(151417), t233128, uint32_t(2)); }); });
{ double q2_90220 = 0.0;
for (; (q2_90220 < 7.0); (q2_90220 = (q2_90220 + 1.0))) {
{
Value e_90221 = add(Value((q2_90220 * 0.9)), i_90214);
(void)({ const Value t233130 = p2_90216; ({ const Value t233131[] = {listed({listed({Value(((std::cos(num(e_90221)) * num(r_90215)) * 0.25)), Value(((std::sin(num(e_90221)) * num(r_90215)) * 0.25))}), listed({Value(((std::cos(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82)), Value(((std::sin(num(add(e_90221, Value(0.25)))) * num(r_90215)) * 0.82))})}), (truthy(paper2_90177) ? TX(14577) : TX(14578)), Value(0.009)}; invoke(t233130, NM(156), SITE(151418), t233131, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 144013
Value w16505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90355 = c[0]; 
(void)({ const Value t233430 = d_90355; set(self, NM(85), t233430, SITE(151714)); t233430; });
return self;
}
// posts2 144679
Value w16588(const Call& c) { Globals& G = *now_; (void)c;     Value p_90496 = c[0]; Value R3_90497 = c[1]; Value deck3_90498 = c[2]; Value near11_90499 = c[3]; Value t233815 = c[4]; if (t233815.undef()) t233815 = Value(0.0); Value t_90500 = t233815; 
for (Walk t233816(listed({Value((-1.0)), Value(1.0)})); t233816.next();) { Value d_90501 = t233816.now();
{
double a2_90502 = (num(d_90501) * num(add(R3_90497, Value(0.13))));
(void)({ const Value t233817 = p_90496; ({ const Value t233818[] = {Value(a2_90502), Value(0.16), Value(0.4)}; invoke(t233817, NM(281), SITE(151930), t233818, uint32_t(3)); }); });
(void)({ const Value t233819 = p_90496; ({ const Value t233820[] = {Value((a2_90502 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near11_90499) ? TX(14673) : TX(14674))}; invoke(t233819, NM(97), SITE(151931), t233820, uint32_t(5)); }); });
(void)({ const Value t233821 = p_90496; ({ const Value t233822[] = {Value((a2_90502 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near11_90499) ? ({ const Value t233823 = p_90496; ({ const Value t233824[] = {Value((a2_90502 - 0.08)), Value(0.0), Value((a2_90502 + 0.08)), Value(0.0), listed({Value(0.0), TX(14675)}), listed({Value(0.4), TX(14676)}), listed({Value(1.0), TX(14677)})}; invoke(t233823, NM(192), SITE(151932), t233824, uint32_t(7)); }); }) : TX(14678))}; invoke(t233821, NM(97), SITE(151933), t233822, uint32_t(5)); }); });
if (truthy(near11_90499)) {
{
(void)({ const Value t233825 = p_90496; ({ const Value t233826[] = {Value((a2_90502 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(14679), Value(0.0)}; invoke(t233825, NM(97), SITE(151934), t233826, uint32_t(6)); }); });
{ double n3_90503 = 0.0;
for (; (n3_90503 < 26.0); (n3_90503 = (n3_90503 + 1.0))) {
{
double y_90504 = (0.12 + Jmod(({ double t233828 = (n3_90503 * 0.08); (t233828 + (num(deck3_90498) * 1.7)); }), 2.04));
(void)({ const Value t233829 = p_90496; ({ const Value t233830[] = {listed({listed({Value((a2_90502 - 0.02)), Value(y_90504)}), listed({Value((a2_90502 + 0.02)), Value((y_90504 + 0.03))})}), TX(14604), Value(0.01)}; invoke(t233829, NM(156), SITE(151935), t233830, uint32_t(3)); }); });
}
} }
(void)({ const Value t233831 = p_90496; ({ const Value t233832[] = {Value((a2_90502 - 0.1)), Value((num(deck3_90498) - 0.15)), Value(0.2), Value(0.17), TX(14664), Value(1.0), Value(0.015)}; invoke(t233831, NM(97), SITE(151936), t233832, uint32_t(7)); }); });
(void)({ const Value t233833 = p_90496; ({ const Value t233834[] = {Value(a2_90502), Value(2.24), Value(0.02), G.BRASS_4438}; invoke(t233833, NM(80), SITE(151937), t233834, uint32_t(4)); }); });
}
}
}
}
if (truthy(near11_90499)) {
{
(void)({ const Value t233835 = p_90496; ({ const Value t233836[] = {Value((num(add(R3_90497, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(13105)}; invoke(t233835, NM(97), SITE(151938), t233836, uint32_t(5)); }); });
(void)({ const Value t233837 = p_90496; ({ const Value t233838[] = {TX(14680), add(R3_90497, Value(0.13)), Value(1.555), Value(0.034), TX(3534)}; invoke(t233837, NM(93), SITE(151939), t233838, uint32_t(5)); }); });
(void)({ const Value t233839 = p_90496; ({ const Value t233840[] = {TX(14681), add(R3_90497, Value(0.13)), Value(1.515), Value(0.034), TX(3778)}; invoke(t233839, NM(93), SITE(151940), t233840, uint32_t(5)); }); });
(void)({ const Value t233841 = p_90496; ({ const Value t233842[] = {Value((((-num(R3_90497)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5047)}; invoke(t233841, NM(97), SITE(151941), t233842, uint32_t(5)); }); });
(void)({ const Value t233843 = p_90496; ({ const Value t233844[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.365), Value(0.014), TX(3971), Value(0.0)}; invoke(t233843, NM(80), SITE(151942), t233844, uint32_t(5)); }); });
(void)({ const Value t233845 = p_90496; ({ const Value t233846[] = {Value(((-num(R3_90497)) - 0.13)), Value(1.315), Value(0.014), TX(3606), Value(0.0)}; invoke(t233845, NM(80), SITE(151943), t233846, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144894
Value w16630(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90605 = c[0]; 
if (truthy(({ const Value t234095 = get(c2_90605, NM(304), SITE(152153)); truthy(t234095) ? t234095 : Value(!truthy(get(get(c2_90605, NM(601), SITE(152154)), NM(614), SITE(152155)))); }))) {
return undefined;
}
double a2_90606 = (std::sin((num(get(c2_90605, NM(93), SITE(152156))) * 0.8)) * 0.012);
(void)({ const Value t234096[] = {get(c2_90605, NM(571), SITE(152157)), c2_90605, Value((num(element(get(get(c2_90605, NM(601), SITE(152158)), NM(848), SITE(152159)), 0.0)) - 0.02)), Value(2.62), Value(a2_90606), get(c2_90605, NM(93), SITE(152160))}; call(G.block4_4468, undefined, t234096, uint32_t(6)); });
return undefined;
}
// function 144909
Value w16634(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90617 = c.fn->held_()[0]; const Value a2_90618 = c.fn->held_()[1]; const Value t_90619 = c.fn->held_()[2]; const Value pull2_90620 = c.fn->held_()[3]; const Value side7_90621 = c.fn->held_()[4];  Value p2_90622 = c[0]; 
return ({ const Value t234120[] = {p2_90622, hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}; call(G.blockAt_4469, undefined, t234120, uint32_t(6)); });
}
// function 145019
Value w16646(const Call& c) { (void)c;     const Value t234227 = listOf(c[0]); Value t_90676 = element(t234227, 0.0); Value w_90677 = element(t234227, 1.0); Value q2_90678 = element(t234227, 2.0); 
return listed({t_90676, (equal(w_90677, TX(2707)) ? TX(2706) : (equal(w_90677, TX(925)) ? TX(3060) : w_90677)), q2_90678});
}
// at 145141
Value w16669(const Call& c) { (void)c;   const Value w_90730 = c.fn->held_()[0];  Value t_90731 = c[0]; 
return made(SHAPE(2345), {({ const Value t234342 = w_90730; ({ const Value t234343[] = {t_90731}; invoke(t234342, NM(6), SITE(152348), t234343, uint32_t(1)); }); })});
}
// function 145201
Value w16691(const Call& c) { (void)c;   const Value P14_90773 = c.fn->held_()[0]; const Value t_90776 = c.fn->held_()[1];  Value p_90777 = c[0]; 
return ({ const Value t234480 = p_90777; ({ const Value t234481[] = {add(get(P14_90773, NM(420), SITE(152446)), Value(0.36)), Value(1.5), Value(function(w16692, "", 1, {t_90776}, 2))}; invoke(t234480, NM(404), SITE(152447), t234481, uint32_t(3)); }); });
}
// RARE 145266
Value w16719(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_4557;
}
// STORIES 145267
Value w16720(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4556;
}
// on5 145825
Value w16793(const Call& c) { (void)c;     Value t_90928 = c[0]; Value a2_90929 = c[1]; Value b_90930 = c[2]; 
return Value((less(t_90928, a2_90929, 3) && less(t_90928, b_90930, 0)));
}
// has7 145837
Value w16801(const Call& c) { Globals& G = *now_; (void)c;     Value H5_90937 = c[0]; Value k_90938 = c[1]; 
return Value(({ Value t234906 = ({ const Value t234903 = ({ Value t234901; t234901 = ({ const Value t234902 = H5_90937; if (t234902.none()) goto L234900; get(t234902, NM(1862), SITE(152818)); }); L234900: t234901; }); !t234903.none() ? t234903 : Value(25.0); }); less(t234906, element(({ const Value t234904 = G.OWNED_4527; ({ const Value t234905[] = {Value(function(w16802, "", 1, {k_90938}, 2))}; invoke(t234904, NM(326), SITE(152819), t234905, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 146510
Value w16868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91106 = c[0]; 
Value q2_91107 = get(get(get(c2_91106, NM(601), SITE(153188)), NM(6), SITE(153189)), NM(3684), SITE(153190));
if (!truthy(q2_91107)) {
return undefined;
}
(void)({ const Value t235455 = get(c2_91106, NM(571), SITE(153191)); ({ const Value t235456[] = {({ const Value t235457 = c2_91106; ({ const Value t235458[] = {add(get(q2_91107, NM(0), SITE(153192)), Value(1.28))}; invoke(t235457, NM(76), SITE(153193), t235458, uint32_t(1)); }); }), Value(({ Value t235460 = get(get(c2_91106, NM(2067), SITE(153194)), NM(799), SITE(153195)); (num(t235460) - ({ double t235459 = (G.HIGH7_4520 - 0.02); (t235459 * num(get(get(c2_91106, NM(2067), SITE(153196)), NM(107), SITE(153197)))); })); })), Value(function(w16869, "", 1, {c2_91106}, 2))}; invoke(t235455, NM(6), SITE(153198), t235456, uint32_t(3)); }); });
return undefined;
}
// function 147095
Value w16968(const Call& c) { Globals& G = *now_; (void)c;   const double u_91349 = num(c.fn->held_()[0]);  Value p_91351 = c[0]; 
(void)({ const Value t236226 = p_91351; ({ const Value t236227[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(14949), G.INK14_4563, Value(0.004)}; invoke(t236226, NM(586), SITE(153681), t236227, uint32_t(7)); }); });
(void)({ const Value t236228 = p_91351; ({ const Value t236229[] = {Value(0.035), Value(0.045), Value(0.014), TX(14950), G.INK14_4563, Value(0.003)}; invoke(t236228, NM(80), SITE(153682), t236229, uint32_t(6)); }); });
(void)({ const Value t236230 = p_91351; ({ const Value t236231[] = {TX(14951), Value(0.0), TX(14952), Value(0.006)}; invoke(t236230, NM(755), SITE(153683), t236231, uint32_t(4)); }); });
(void)({ const Value t236232 = p_91351; ({ const Value t236233[] = {Value(0.05), Value(0.03), Value(0.004), TX(14953), Value(0.0)}; invoke(t236232, NM(80), SITE(153684), t236233, uint32_t(5)); }); });
if (truthy(({ const Value t236234[] = {Value(u_91349), Value(3.0), Value(5.5)}; call(G.on6_4565, undefined, t236234, uint32_t(3)); }))) {
(void)({ const Value t236235 = p_91351; ({ const Value t236236[] = {Value(0.05), Value(0.03), Value(function(w16969, "", 1, {}, 2))}; invoke(t236235, NM(404), SITE(153685), t236236, uint32_t(3)); }); });
}
return undefined;
}
// function 147534
Value w17049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91574 = c[0]; 
(void)({ const Value t236766 = p3_91574; ({ const Value t236767[] = {TX(15012), TX(15013), G.INK14_4563, Value(0.012)}; invoke(t236766, NM(755), SITE(153993), t236767, uint32_t(4)); }); });
{ double n3_91575 = 0.0;
for (; (n3_91575 < 9.0); (n3_91575 = (n3_91575 + 1.0))) {
(void)({ const Value t236769 = p3_91574; ({ const Value t236770[] = {listed({listed({Value(((-0.5) + (n3_91575 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_91575 * 0.112))), Value(0.14)})}), TX(15014), Value(0.012)}; invoke(t236769, NM(156), SITE(153994), t236770, uint32_t(3)); }); });
} }
return undefined;
}
// function 148929
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91808 = c[0]; 
const Value t237148 = c2_91808; needObject(t237148); Value P14_91809 = get(t237148, NM(601), SITE(154268)); Value G14_91810 = get(t237148, NM(398), SITE(154269)); Value r_91811 = get(get(G14_91810, NM(330), SITE(154270)), NM(97), SITE(154271)); Value a2_91812 = add(get(P14_91809, NM(420), SITE(154272)), Value(0.5)); double v_91813 = 1.5; Value w_91814 = ({ const Value t237149[] = {TX(2705), get(P14_91809, NM(420), SITE(154273))}; construct(G.Way2_4405, t237149, uint32_t(2)); }); double stop2_91815 = ((num(get(P14_91809, NM(264), SITE(154274))) - num(r_91811)) - 0.05);

double hit2_91817 = 0.0;
while (((hit2_91817 < 6.0) && less(f17135(Value(hit2_91817), a2_91812, v_91813), Value(stop2_91815), 0))) {
(void)(hit2_91817 = (hit2_91817 + 0.01));
}
(void)({ const Value t237160 = ({ const Value t237158 = ({ const Value t237156 = ({ const Value t237154 = ({ const Value t237152 = ({ const Value t237150 = w_91814; ({ const Value t237151[] = {Value(1.0)}; invoke(t237150, NM(613), SITE(154275), t237151, uint32_t(1)); }); }); ({ const Value t237153[] = {TX(907), Value(0.9)}; invoke(t237152, NM(890), SITE(154276), t237153, uint32_t(2)); }); }); ({ const Value t237155[] = {Value(Jmin((stop2_91815 - 0.5), (num(get(P14_91809, NM(264), SITE(154277))) - 0.9))), Value(1.9), made(SHAPE(179), {Value(1.0)})}; invoke(t237154, NM(886), SITE(154278), t237155, uint32_t(3)); }); }); ({ const Value t237157[] = {TX(166), Value(1.0)}; invoke(t237156, NM(890), SITE(154279), t237157, uint32_t(2)); }); }); ({ const Value t237159[] = {get(P14_91809, NM(420), SITE(154280)), Value(1.0)}; invoke(t237158, NM(886), SITE(154281), t237159, uint32_t(2)); }); }); invoke(t237160, NM(82), SITE(154282), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91814, NM(93), SITE(154283)), listed({listed({Value(0.5), TX(2705), TX(15033)})}), listed({listed({Value(0.0), TX(4088), Value(0.0), Value(0.4), Value(hit2_91817)}), listed({Value(hit2_91817), TX(4129), Value(0.0), Value(1.0)})}), Value(function(w17136, "at", 1, {Value(stop2_91815), P14_91809, w_91814, r_91811, G14_91810, a2_91812, c2_91808, Value(v_91813)}, 0))});
}
// function 148965
Value w17147(const Call& c) { (void)c;   const Value t0_91847 = c.fn->held_()[0];  Value q2_91848 = c[0]; 
return listed({Value((num(add(t0_91847, q2_91848)) - 0.02)), TX(609), Value(0.0), Value(0.2)});
}
// gain 149634
Value w17267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(92), SITE(155055))) ? ({ double t238069 = (num(get(get(self, NM(92), SITE(155051)), NM(90), SITE(155052))) / 0.8); (t238069 * num(get(get(self, NM(92), SITE(155053)), NM(2188), SITE(155054)))); }) : 0.0));
}
// step 150059
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92318 = c[0]; 
if (truthy(({ const bool t238699 = !truthy(get(self, NM(392), SITE(155672))); t238699 ? Value(t238699) : ({ const Value t238698 = get(self, NM(392), SITE(155673)); !truthy(t238698) ? t238698 : Value(!truthy(get(self, NM(418), SITE(155674)))); }); }))) {
return undefined;
}
(void)(dt_92318 = Value(Jmin(0.1, num(dt_92318))));
(void)({ const Value t238700 = self; const Value t238702 = get(t238700, NM(93), SITE(155675)); const Value t238703 = add(t238702, dt_92318); set(t238700, NM(93), t238703, SITE(155676)); t238703; });
Value c2_92319 = get(self, NM(1305), SITE(155677)); Value g_92320 = (truthy(({ Value t238719; t238719 = ({ const Value t238720 = get(self, NM(304), SITE(155691)); if (t238720.none()) goto L238718; get(t238720, NM(288), SITE(155692)); }); L238718: t238719; })) ? ({ const Value t238704 = self; ({ const Value t238705[] = {get(self, NM(288), SITE(155678))}; invoke(t238704, NM(230), SITE(155679), t238705, uint32_t(1)); }); }) : ({ const Value t238717 = ({ const Value t238714 = get(self, NM(479), SITE(155680)); truthy(t238714) ? t238714 : (truthy(({ const Value t238713 = ({ Value t238711; t238711 = ({ const Value t238712 = get(self, NM(1980), SITE(155686)); if (t238712.none()) goto L238710; get(t238712, NM(288), SITE(155687)); }); L238710: t238711; }); !truthy(t238713) ? t238713 : Value(equal(get(self, NM(2230), SITE(155688)), Value(2.0))); })) ? ({ const Value t238706 = self; ({ const Value t238707[] = {({ const Value t238708 = get(self, NM(1980), SITE(155681)); ({ const Value t238709[] = {get(get(self, NM(1980), SITE(155682)), NM(93), SITE(155683))}; invoke(t238708, NM(288), SITE(155684), t238709, uint32_t(1)); }); })}; invoke(t238706, NM(230), SITE(155685), t238707, uint32_t(1)); }); }) : null); }); truthy(t238717) ? t238717 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238715 = (num(get(c2_92319, NM(32), SITE(155689))) / 2.0); truthy(t238715) ? t238715 : 0.0; })), Value(({ const double t238716 = (num(get(c2_92319, NM(155), SITE(155690))) / 2.0); truthy(t238716) ? t238716 : 0.0; }))}); })); double u_92321 = (1.0 - std::exp(((-num(dt_92318)) * 7.0)));
(void)({ const Value t238721 = c2_92319; const Value t238723 = get(t238721, NM(74), SITE(155693)); const Value t238724 = add(t238723, Value((({ Value t238725 = get(g_92320, NM(74), SITE(155694)); (num(t238725) - num(get(c2_92319, NM(74), SITE(155695)))); }) * u_92321))); set(t238721, NM(74), t238724, SITE(155696)); t238724; });
(void)({ const Value t238726 = c2_92319; const Value t238728 = get(t238726, NM(0), SITE(155697)); const Value t238729 = add(t238728, Value((({ Value t238730 = get(g_92320, NM(0), SITE(155698)); (num(t238730) - num(get(c2_92319, NM(0), SITE(155699)))); }) * u_92321))); set(t238726, NM(0), t238729, SITE(155700)); t238729; });
(void)({ const Value t238731 = c2_92319; const Value t238733 = get(t238731, NM(33), SITE(155701)); const Value t238734 = add(t238733, Value((({ Value t238735 = get(g_92320, NM(33), SITE(155702)); (num(t238735) - num(get(c2_92319, NM(33), SITE(155703)))); }) * u_92321))); set(t238731, NM(33), t238734, SITE(155704)); t238734; });
if ((std::fabs(({ Value t238736 = get(c2_92319, NM(74), SITE(155705)); (num(t238736) - num(get(g_92320, NM(74), SITE(155706)))); })) < 0.004)) {
(void)({ const Value t238737 = global(NM(2), SITE(155707)); ({ const Value t238738[] = {c2_92319, made(SHAPE(2423), {get(g_92320, NM(74), SITE(155708)), get(g_92320, NM(0), SITE(155709)), get(g_92320, NM(33), SITE(155710)), Value(true)})}; invoke(t238737, NM(400), SITE(155711), t238738, uint32_t(2)); }); });
} else {
(void)({ const bool t238739 = false; set(c2_92319, NM(497), Value(t238739), SITE(155712)); t238739; });
}
if (truthy(({ const Value t238744 = get(self, NM(479), SITE(155713)); !truthy(t238744) ? t238744 : Value((({ const Value t238740 = get(self, NM(479), SITE(155714)); const Value t238742 = get(t238740, NM(81), SITE(155715)); const double t238743 = (num(t238742) - num(dt_92318)); set(t238740, NM(81), Value(t238743), SITE(155716)); t238743; }) < 0.0)); }))) {
(void)({ const Value t238745 = self; invoke(t238745, NM(508), SITE(155717), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t238751 = get(self, NM(1904), SITE(155718)); !truthy(t238751) ? t238751 : Value(({ Value t238750 = ({ const Value t238746 = get(self, NM(1904), SITE(155719)); const Value t238748 = get(t238746, NM(93), SITE(155720)); const Value t238749 = add(t238748, dt_92318); set(t238746, NM(93), t238749, SITE(155721)); t238749; }); less(t238750, get(get(self, NM(1904), SITE(155722)), NM(81), SITE(155723)), 1); })); }))) {
(void)({ const Value t238752 = null; set(self, NM(1904), t238752, SITE(155724)); t238752; });
}
Value fire4_92322 = Value(function(w17326, "fire4", 3, {self}, 2)); Value r_92323 = get(self, NM(304), SITE(155725));
(void)({ const Value t238753 = self; ({ const Value t238754[] = {dt_92318}; invoke(t238753, NM(1859), SITE(155726), t238754, uint32_t(1)); }); });
if (truthy(r_92323)) {
{
Value a2_92330 = get(r_92323, NM(818), SITE(155727));
(void)({ const Value t238755 = r_92323; const Value t238757 = get(t238755, NM(818), SITE(155728)); const Value t238758 = add(t238757, dt_92318); set(t238755, NM(818), t238758, SITE(155729)); t238758; });
if (truthy(({ const Value t238763 = ({ Value t238760; t238760 = ({ const Value t238761 = get(r_92323, NM(2051), SITE(155730)); if (t238761.none()) goto L238759; ({ const Value t238762[] = {Value(function(w17327, "", 1, {a2_92330, r_92323}, 2))}; invoke(t238761, NM(8), SITE(155731), t238762, uint32_t(1)); }); }); L238759: t238760; }); !truthy(t238763) ? t238763 : get(self, NM(418), SITE(155732)); }))) {
(void)({ const Value t238764 = global(NM(2), SITE(155733)); ({ const Value t238765[] = {c2_92319, ({ const Value t238766 = self; ({ const Value t238767[] = {get(self, NM(288), SITE(155734))}; invoke(t238766, NM(230), SITE(155735), t238767, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t238764, NM(400), SITE(155736), t238765, uint32_t(3)); }); });
}
(void)({ const Value t238768[] = {r_92323, (equal(a2_92330, get(r_92323, NM(127), SITE(155737))) ? Value((num(a2_92330) - 0.01)) : a2_92330), get(r_92323, NM(818), SITE(155738))}; call(fire4_92322, undefined, t238768, uint32_t(3)); });
if (truthy(({ const Value t238771 = ({ const Value t238769 = get(r_92323, NM(900), SITE(155739)); !truthy(t238769) ? t238769 : Value(less(a2_92330, Value((num(element(get(r_92323, NM(900), SITE(155740)), 0.0)) - 0.6)), 0)); }); !truthy(t238771) ? t238771 : Value(({ Value t238770 = get(r_92323, NM(818), SITE(155741)); less(t238770, Value((num(element(get(r_92323, NM(900), SITE(155742)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t238773; t238773 = ({ const Value t238774 = get(r_92323, NM(80), SITE(155743)); const Value t238775 = get(t238774, NM(1780), SITE(155744)); if (t238775.none()) goto L238772; ({ const Value t238776[] = {Value(true)}; call(t238775, t238774, t238776, uint32_t(1)); }); }); L238772: t238773; });
}
if (({ Value t238777 = get(r_92323, NM(818), SITE(155745)); less(t238777, get(r_92323, NM(479), SITE(155746)), 3); })) {
(void)({ const Value t238778 = self; invoke(t238778, NM(478), SITE(155747), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(1980), SITE(155748)))) {
{
Value s3_92332 = get(self, NM(1980), SITE(155749)); Value a2_92333 = get(s3_92332, NM(93), SITE(155750));
(void)({ const Value t238779 = s3_92332; const Value t238781 = get(t238779, NM(93), SITE(155751)); const Value t238782 = add(t238781, dt_92318); set(t238779, NM(93), t238782, SITE(155752)); t238782; });
(void)({ const Value t238783[] = {s3_92332, a2_92333, get(s3_92332, NM(93), SITE(155753))}; call(fire4_92322, undefined, t238783, uint32_t(3)); });
if (({ Value t238784 = get(s3_92332, NM(93), SITE(155754)); less(t238784, get(s3_92332, NM(11), SITE(155755)), 3); })) {
{
(void)({ const Value t238785 = null; set(self, NM(1980), t238785, SITE(155756)); t238785; });
(void)({ const Value t238786 = get(self, NM(93), SITE(155757)); set(self, NM(3339), t238786, SITE(155758)); t238786; });
}
}
return undefined;
}
}
Value n3_92324 = ({ Value t238788; t238788 = ({ const Value t238789 = get(self, NM(2872), SITE(155759)); if (t238789.none()) goto L238787; element(t238789, 0.0); }); L238787: t238788; });
if (truthy(({ const Value t238795 = ({ const Value t238794 = ({ const Value t238793 = n3_92324; !truthy(t238793) ? t238793 : Value(({ double t238792 = ({ Value t238791 = get(self, NM(93), SITE(155760)); (num(t238791) - num(({ const Value t238790 = get(self, NM(1971), SITE(155761)); truthy(t238790) ? t238790 : Value(0.0); }))); }); less(Value(t238792), get(n3_92324, NM(6), SITE(155762)), 1); })); }); !truthy(t238794) ? t238794 : Value(!truthy(get(self, NM(479), SITE(155763)))); }); !truthy(t238795) ? t238795 : Value(!truthy(get(self, NM(1904), SITE(155764)))); }))) {
{
(void)({ const Value t238796 = get(self, NM(2872), SITE(155765)); invoke(t238796, NM(200), SITE(155766), nullptr, uint32_t(0)); });
(void)({ const Value t238800 = ({ Obj* t238797 = object(2); copyInto(t238797, ({ const Value t238798[] = {get(n3_92324, NM(1), SITE(155767)), ({ const Value t238799 = self; invoke(t238799, NM(3375), SITE(155768), nullptr, uint32_t(0)); })}; call(G.story2_4660, undefined, t238798, uint32_t(2)); })); t238797->put(NM(93), Value(0.0)); Value{t238797}; }); set(self, NM(1980), t238800, SITE(155769)); t238800; });
if (truthy(get(get(self, NM(1980), SITE(155770)), NM(881), SITE(155771)))) {
{
(void)({ Value t238803 = get(self, NM(2341), SITE(155774)); ({ const Value t238802 = add(({ const Value t238801 = get(get(self, NM(2341), SITE(155772)), NM(3710), SITE(155773)); truthy(t238801) ? t238801 : Value(0.0); }), Value(1.0)); set(t238803, NM(3710), t238802, SITE(155775)); t238802; }); });
({ const Value t238804 = get(self, NM(1033), SITE(155776)); const Value t238806 = get(t238804, NM(2044), SITE(155777)); const double t238807 = (num(t238806) + 1.0); set(t238804, NM(2044), Value(t238807), SITE(155778)); t238807; });
(void)({ const Value t238808 = null; set(get(self, NM(3708), SITE(155779)), NM(73), t238808, SITE(155780)); t238808; });
(void)({ const Value t238809 = self; invoke(t238809, NM(54), SITE(155781), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_92325 = get(self, NM(150), SITE(155782));
if (truthy(({ const Value t238812 = ({ const Value t238811 = ({ const Value t238810 = s2_92325; !truthy(t238810) ? t238810 : Value(equal(get(self, NM(392), SITE(155783)), TX(2705))); }); !truthy(t238811) ? t238811 : Value(!truthy(get(self, NM(1980), SITE(155784)))); }); !truthy(t238812) ? t238812 : Value(!truthy(get(self, NM(479), SITE(155785)))); }))) {
{
Value on13_92334 = ({ const Value t238813[] = {get(self, NM(93), SITE(155786)), s2_92325}; call(G.pumping_4377, undefined, t238813, uint32_t(2)); });
if (truthy(({ const Value t238815 = ({ const Value t238814 = on13_92334; !truthy(t238814) ? t238814 : Value(!truthy(get(self, NM(845), SITE(155787)))); }); !truthy(t238815) ? t238815 : Value(!truthy(get(self, NM(3709), SITE(155788)))); }))) {
{
(void)({ const Value t238816 = get(self, NM(93), SITE(155789)); set(self, NM(2571), t238816, SITE(155790)); t238816; });
(void)({ const double t238817 = 1.0; set(self, NM(3709), Value(t238817), SITE(155791)); t238817; });
if (!truthy(get(self, NM(1904), SITE(155792)))) {
{
Value l_92335 = ({ Value t238820 = ({ const Value t238819 = get(self, NM(2341), SITE(155795)); Value t238818 = get(t238819, NM(1904), SITE(155793)); if (!truthy(t238818)) { t238818 = Value(object()); set(t238819, NM(1904), t238818, SITE(155794)); } t238818; }); f5237(t238820, TX(2705), TX(931), get(get(self, NM(141), SITE(155796)), NM(86), SITE(155797)), undefined); });
if (truthy(l_92335)) {
(void)({ const Value t238821 = self; ({ const Value t238822[] = {TX(2705), l_92335, Value(0.9)}; invoke(t238821, NM(3673), SITE(155798), t238822, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t238823 = on13_92334; set(self, NM(845), t238823, SITE(155799)); t238823; });
}
}
return undefined;
}
// function 150176
Value w17344(const Call& c) { (void)c;     Value q2_92361 = c[0]; 
return Value(!truthy(({ const Value t238969 = listed({TX(622), TX(3504), TX(3612), TX(1131)}); ({ const Value t238970[] = {get(q2_92361, NM(1), SITE(155940))}; invoke(t238969, NM(241), SITE(155941), t238970, uint32_t(1)); }); })));
}
// function 150362
Value w17375(const Call& c) { (void)c;   const Value R3_92439 = c.fn->held_()[0]; const Value G14_92437 = c.fn->held_()[1]; const double up6_92445 = num(c.fn->held_()[2]); const Value a2_92441 = c.fn->held_()[3];  Value p2_92486 = c[0]; 
return ({ const Value t239490 = R3_92439; ({ const Value t239491[] = {p2_92486, G14_92437, Value(up6_92445), a2_92441}; invoke(t239490, NM(2039), SITE(156442), t239491, uint32_t(4)); }); });
}
// at11 150505
Value f17400(Value m3_92584, Value y_92585, Value f3_92586, Value p_92575, Value X_92578, Value B8_92581, Value k_92582) { 
return ({ const Value t239686 = p_92575; ({ const Value t239687[] = {({ const Value t239688[] = {m3_92584}; call(X_92578, undefined, t239688, uint32_t(1)); }), Value((num(B8_92581) - (num(y_92585) * num(k_92582)))), f3_92586}; invoke(t239686, NM(6), SITE(156686), t239687, uint32_t(3)); }); });
}
Value w17400(const Call& c) { (void)c; const Value p_92575 = c.fn->held_()[0]; const Value X_92578 = c.fn->held_()[1]; const Value B8_92581 = c.fn->held_()[2]; const Value k_92582 = c.fn->held_()[3]; return Value(f17400(c[0], c[1], c[2], p_92575, X_92578, B8_92581, k_92582)); }
// function 150509
Value w17401(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92587 = c[0]; 
(void)({ const Value t239689[] = {p2_92587, TX(13645)}; call(G.brick_3769, undefined, t239689, uint32_t(2)); });
(void)({ const Value t239690 = p2_92587; ({ const Value t239691[] = {Value(0.04), Value(0.065), Value(function(w17402, "", 1, {}, 2))}; invoke(t239690, NM(404), SITE(156687), t239691, uint32_t(3)); }); });
double f3_92588 = Jmod(num(t_92580), 6.0);
if ((f3_92588 < 0.5)) {
{
(void)({ const Value t239692 = p2_92587; ({ const Value t239693[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15103), Value(0.008)}; invoke(t239692, NM(156), SITE(156688), t239693, uint32_t(3)); }); });
(void)({ const Value t239694 = p2_92587; ({ const Value t239695[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15103), Value(0.008)}; invoke(t239694, NM(156), SITE(156689), t239695, uint32_t(3)); }); });
}
}
return undefined;
}
// function 150552
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92607 = c[0]; 
(void)({ const Value t239726 = p2_92607; ({ const Value t239727[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t239726, NM(280), SITE(156702), t239727, uint32_t(6)); }); });
(void)({ const Value t239728[] = {p2_92607, made(SHAPE(2438), {t_92580, Value(1.0), Value(1.0)})}; call(G.robot_3762, undefined, t239728, uint32_t(2)); });
return undefined;
}
// function 150593
Value w17425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92620 = c[0]; 
(void)({ const Value t239792 = e_92620; invoke(t239792, NM(3322), SITE(156749), nullptr, uint32_t(0)); });
if (truthy(get(e_92620, NM(1056), SITE(156750)))) {
{
Value r_92621 = ({ const Value t239793 = get(self, NM(99), SITE(156751)); invoke(t239793, NM(36), SITE(156752), nullptr, uint32_t(0)); });
(void)({ const Value t239794 = get(self, NM(331), SITE(156753)); ({ const Value t239795[] = {Value(({ Value t239796 = get(e_92620, NM(2391), SITE(156754)); (num(t239796) - num(get(r_92621, NM(37), SITE(156755)))); })), Value(({ Value t239797 = get(e_92620, NM(2218), SITE(156756)); (num(t239797) - num(get(r_92621, NM(38), SITE(156757)))); }))}; invoke(t239794, NM(3732), SITE(156758), t239795, uint32_t(2)); }); });
}
} else {
(void)({ const Value t239798 = get(self, NM(331), SITE(156759)); invoke(t239798, NM(469), SITE(156760), nullptr, uint32_t(0)); });
}
(void)({ const bool t239799 = true; set(self, NM(1313), Value(t239799), SITE(156761)); t239799; });
(void)({ const Value t239800 = self; invoke(t239800, NM(1844), SITE(156762), nullptr, uint32_t(0)); });
return undefined;
}
// frame 151344
Value w17548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t240486 = listOf(c[0]); Value m3_92923 = element(t240486, 0.0); Value y_92924 = element(t240486, 1.0); Value z_92925 = element(t240486, 2.0); 
Value V3_92926 = get(self, NM(2067), SITE(157368)); Value X_92927 = ({ const Value t240487 = V3_92926; ({ const Value t240488[] = {m3_92923}; invoke(t240487, NM(76), SITE(157369), t240488, uint32_t(1)); }); }); double Y_92928 = ({ Value t240489 = get(V3_92926, NM(33), SITE(157370)); (num(t240489) - (num(y_92924) * num(get(V3_92926, NM(107), SITE(157371))))); });
(void)(z_92925 = Value(({ Value t240491 = z_92925; Jmin(num(t240491), (({ Value t240490 = get(V3_92926, NM(32), SITE(157372)); (num(t240490) / num(get(V3_92926, NM(107), SITE(157373)))); }) / 0.7)); })));
return made(SHAPE(2417), {z_92925, ({ const Value t240492[] = {X_92927, Value(({ double t240493 = (num(get(V3_92926, NM(32), SITE(157374))) / 2.0); (t240493 / num(z_92925)); })), Value(({ Value t240495 = get(V3_92926, NM(32), SITE(157375)); (num(t240495) - ({ double t240494 = (num(get(V3_92926, NM(32), SITE(157376))) / 2.0); (t240494 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240492, uint32_t(3)); }), ({ const Value t240496[] = {Value(Y_92928), Value(({ double t240497 = (num(get(V3_92926, NM(155), SITE(157377))) / 2.0); (t240497 / num(z_92925)); })), Value(({ Value t240499 = get(V3_92926, NM(155), SITE(157378)); (num(t240499) - ({ double t240498 = (num(get(V3_92926, NM(155), SITE(157379))) / 2.0); (t240498 / num(z_92925)); })); }))}; call(G.clamp44_4749, undefined, t240496, uint32_t(3)); })});
}
// function 151675
Value w17601(const Call& c) { Globals& G = *now_; (void)c;   const Value col_93107 = c.fn->held_()[0];  Value p2_93121 = c[0]; 
return ({ const Value t240964 = p2_93121; ({ const Value t240965[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_4793, col_93107), 1.0), Value(0.0)}; invoke(t240964, NM(586), SITE(157652), t240965, uint32_t(6)); }); });
}
// place5 151867
Value w17623(const Call& c) { (void)c;     Value d_93243 = c[0]; 
Box* a2_93244 = box(Value(0.0));
return ({ const Value t241237 = ({ const Value t241235 = get(d_93243, NM(1654), SITE(157777)); ({ const Value t241236[] = {Value(0.0), Value(5.0)}; invoke(t241235, NM(187), SITE(157778), t241236, uint32_t(2)); }); }); ({ const Value t241238[] = {Value(function(w17624, "", 1, {Value(reinterpret_cast<uint64_t>(a2_93244), 0)}, 2))}; invoke(t241237, NM(41), SITE(157779), t241238, uint32_t(1)); }); });
}
// function 153523
Value w17840(const Call& c) { (void)c;     Value p2_94131 = c[0]; 
return ({ const Value t243701 = p2_94131; ({ const Value t243702[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243701, NM(281), SITE(159737), t243702, uint32_t(4)); }); });
}
// function 154782
Value w18023(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94811 = c[0]; 
(void)({ const Value t245336 = p2_94811; ({ const Value t245337[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t245336, NM(281), SITE(160555), t245337, uint32_t(4)); }); });
(void)({ const Value t245338 = p2_94811; ({ const Value t245339[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(14892), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245338, NM(97), SITE(160556), t245339, uint32_t(8)); }); });
(void)({ const Value t245340 = p2_94811; ({ const Value t245341[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(3828), G.INK21_4886, Value(0.003), Value(0.003)}; invoke(t245340, NM(97), SITE(160557), t245341, uint32_t(8)); }); });
(void)({ const Value t245342 = p2_94811; ({ const Value t245343[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(15758), Value(0.0)}; invoke(t245342, NM(97), SITE(160558), t245343, uint32_t(6)); }); });
{ double i_94812 = 0.0;
for (; (i_94812 < 5.0); (i_94812 = (i_94812 + 1.0))) {
(void)({ const Value t245345 = p2_94811; ({ const Value t245346[] = {Value((0.12 + (0.05 * num(({ const Value t245347[] = {Value(1.0), Value(i_94812)}; call(G.hash_29, undefined, t245347, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t245348[] = {Value(2.0), Value(i_94812)}; call(G.hash_29, undefined, t245348, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(3823), Value(0.0)}; invoke(t245345, NM(97), SITE(160559), t245346, uint32_t(6)); }); });
} }
return undefined;
}
// back 155181
Value w18092(const Call& c) { Globals& G = *now_; (void)c;     Value p_94977 = c[0]; 
(void)({ const Value t245891[] = {p_94977, Value(1.5), Value(0.42)}; call(G.board8_4916, undefined, t245891, uint32_t(3)); });
(void)({ const Value t245892 = p_94977; ({ const Value t245893[] = {Value(0.115), Value(0.3), Value(function(w18093, "", 1, {}, 2))}; invoke(t245892, NM(404), SITE(160741), t245893, uint32_t(3)); }); });
return undefined;
}
// function 155338
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value __95069 = c[0]; Value n3_95070 = c[1]; 
return glue({Value(Jround(({ Value t246120 = ({ const Value t246119[] = {n3_95070}; call(G.num4_4928, undefined, t246119, uint32_t(1)); }); (num(t246120) * num(element(get(get(G.U_107, NM(524), SITE(160939)), NM(867), SITE(160940)), 0.0))); }))), TX(15879)});
}
// function 155943
Value w18282(const Call& c) { (void)c;     Value c2_95386 = c[0]; 
return get(c2_95386, NM(1852), SITE(162211));
}
// freshTune 156073
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95431 = c[0]; 
return made(SHAPE(2555), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_95431, NM(2206), SITE(162413))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t247513[] = {get(c2_95431, NM(1175), SITE(162414))}; call(G.tankOf_112, undefined, t247513, uint32_t(1)); }), NM(2383), SITE(162415)), ({ const Value t247514 = get(get(c2_95431, NM(1175), SITE(162416)), NM(1750), SITE(162417)); ({ const Value t247515[] = {Value(function(w18313, "", 0, {}, 2))}; invoke(t247514, NM(41), SITE(162418), t247515, uint32_t(1)); }); })});
}
// noLamps 156784
Value w18373(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_4976 || (!less(get(get(G.host3_4947, NM(907), SITE(162795)), NM(1366), SITE(162796)), Value(0.0), 1) && ({ ({ const Value t247952[] = {TX(16208), TX(26), Value(1400.0)}; call(G.say3_6156, undefined, t247952, uint32_t(3)); }); (true); }))));
}
// function 156845
Value w18380(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247991[] = {Value(false)}; call(G.power_5044, undefined, t247991, uint32_t(1)); });
return undefined;
}
// peek 156953
Value w18410(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248071 = get(G.body2_4940, NM(43), SITE(162917)); ({ const Value t248072[] = {TX(4428)}; invoke(t248071, NM(432), SITE(162918), t248072, uint32_t(1)); }); });
(void)({ const Value t248073[] = {G.peekT_5060}; call(global(NM(1219), SITE(162919)), undefined, t248073, uint32_t(1)); });
(void)(G.peekT_5060 = ({ const Value t248074[] = {Value(function(w18411, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(999), SITE(162920)), undefined, t248074, uint32_t(2)); }));
return undefined;
}
// showEar 156996
Value w18422(const Call& c) { Globals& G = *now_; (void)c;     Value t248114 = c[0]; if (t248114.undef()) t248114 = ({ Value t248116 = ({ const Value t248115[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248115, uint32_t(1)); }); element(t248116, get(G.S36_4966, NM(692), SITE(162959))); }); Value s2_95530 = t248114; Value t248117 = c[1]; if (t248117.undef()) t248117 = TX(16218); Value what_95531 = t248117; 
Value e_95532 = ({ const Value t248118[] = {TX(16219)}; call(G.__4939, undefined, t248118, uint32_t(1)); });
(void)({ const Value t248119[] = {Value(function(w18423, "", 0, {e_95532}, 2))}; call(global(NM(2271), SITE(162960)), undefined, t248119, uint32_t(1)); });
(void)({ const Value t248120 = s2_95530; set(e_95532, NM(2172), t248120, SITE(162961)); t248120; });
(void)({ const Value t248121 = e_95532; ({ const Value t248122[] = {TX(4430), glue({what_95531, TX(2585), s2_95530})}; invoke(t248121, NM(2217), SITE(162962), t248122, uint32_t(2)); }); });
(void)({ const Value t248123 = get(e_95532, NM(43), SITE(162963)); ({ const Value t248124[] = {TX(2934)}; invoke(t248123, NM(432), SITE(162964), t248124, uint32_t(1)); }); });
(void)({ const Value t248125[] = {G.earT_5064}; call(global(NM(1219), SITE(162965)), undefined, t248125, uint32_t(1)); });
(void)(G.earT_5064 = ({ const Value t248126[] = {Value(function(w18424, "", 0, {e_95532}, 2)), Value(1300.0)}; call(global(NM(999), SITE(162966)), undefined, t248126, uint32_t(2)); }));
return undefined;
}
// togThree 157064
Value w18429(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_4966, NM(288), SITE(163019)), TX(2607)) && !equal(get(G.S36_4966, NM(288), SITE(163020)), TX(15)))) {
return undefined;
}
(void)({ const Value t248171 = G.tour_5129; ({ const Value t248172[] = {Value(!truthy(get(get(G.tour_5129, NM(150), SITE(163021)), NM(2236), SITE(163022))))}; invoke(t248171, NM(843), SITE(163023), t248172, uint32_t(1)); }); });
(void)f5411();
return undefined;
}
// sound 157261
Value w18478(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248414[] = {TX(975), TX(16218), ({ const Value t248415[] = {Value(1.0)}; call(G.ears3_5063, undefined, t248415, uint32_t(1)); }), get(G.S36_4966, NM(692), SITE(163281))}; call(G.ask_5098, undefined, t248414, uint32_t(4)); }), ({ const Value t248416[] = {TX(4683), TX(16371), get(G.S36_4966, NM(2189), SITE(163282)), Value(1.4)}; call(G.slide2_5101, undefined, t248416, uint32_t(4)); }), ({ const Value t248419 = ({ const Value t248417 = listed({listed({TX(1335), TX(16372)}), listed({TX(16260), TX(16261)}), listed({TX(2607), TX(16373)}), listed({TX(2863), TX(16374)}), listed({TX(2520), TX(16375)}), listed({TX(778), TX(16376)}), listed({TX(2622), TX(4395)}), listed({TX(16377), TX(16378)}), listed({TX(4307), TX(16379)}), listed({TX(13477), TX(16380)}), listed({TX(162), TX(16381)}), listed({TX(302), TX(16382)}), listed({TX(725), TX(16383)}), listed({TX(3491), TX(16384)}), listed({TX(16385), TX(16386)}), listed({TX(1117), TX(16387)})}); ({ const Value t248418[] = {Value(function(w18479, "", 1, {}, 2))}; invoke(t248417, NM(41), SITE(163283), t248418, uint32_t(1)); }); }); ({ const Value t248420[] = {TX(26)}; invoke(t248419, NM(42), SITE(163284), t248420, uint32_t(1)); }); }), ({ const Value t248421[] = {TX(16388), TX(16389), listed({TX(16277), TX(16278)}), get(G.S36_4966, NM(2197), SITE(163285)), TX(16390)}; call(G.ask_5098, undefined, t248421, uint32_t(5)); }), call(G.talks_5099, undefined, nullptr, uint32_t(0))});
}
// controls 157339
Value w18514(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248619[] = {made(SHAPE(2562), {({ Obj* t248620 = object(2); copyInto(t248620, G.CONTROLS_4964); copyInto(t248620, ({ const Value t248621[] = {get(G.S36_4966, NM(2222), SITE(163461)), G.TOUCH_5118}; call(G.only_5119, undefined, t248621, uint32_t(2)); })); Value{t248620}; })})}; call(G.put4_5116, undefined, t248619, uint32_t(1)); });
(void)({ const Value t248622 = G.store4_3934; ({ const Value t248623[] = {TX(82), Value(object())}; invoke(t248622, NM(150), SITE(163462), t248623, uint32_t(2)); }); });
(void)f5424();
(void)f5405();
return undefined;
}
// function 157348
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95656 = c.fn->held_()[0];  Value k_95657 = c[0]; 
return Value(({ Value t248640 = element(get(G.S36_4966, NM(2184), SITE(163475)), k_95657); equal(t248640, element(l_95656, k_95657)); }));
}
// function 157931
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5073, undefined, nullptr, uint32_t(0));
}
// go3 158689
Value w18691(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5180 = false);
if ((!truthy(G.m2_5178) || ({ Value t249379 = G.open9_5179; less(t249379, Value(G.MOST16_5183), 1); }))) {
return undefined;
}
Value more7_95807 = Value(false);
{ try {
(void)(more7_95807 = ({ const Value t249381 = G.m2_5178; ({ const Value t249382[] = {Value(12.0), Value(4.0)}; invoke(t249381, NM(370), SITE(164157), t249382, uint32_t(2)); }); }));
}
 catch (Thrown& t249380) { (void)t249380; Value e_95808 = t249380.v;
(void)({ const Value t249383[] = {listed({listed({TX(12595), ({ Value t249387 = add(get(e_95808, NM(2312), SITE(164159)), TX(183)); add(t249387, ({ const Value t249385 = ({ const Value t249384 = get(e_95808, NM(1458), SITE(164160)); truthy(t249384) ? t249384 : TX(26); }); ({ const Value t249386[] = {Value(0.0), Value(500.0)}; invoke(t249385, NM(187), SITE(164161), t249386, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164158)), undefined, t249383, uint32_t(1)); });
} }
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
if (truthy(more7_95807)) {
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w31, "townfolk.js:43 function"},
{(const void*)w94, "germanykit.js:9 path"},
{(const void*)f137, "waterface.js:10 driftOf"},
{(const void*)f141, "waterface.js:25 ruffle"},
{(const void*)w362, "road.js:181 function"},
{(const void*)w372, "road.js:190 function"},
{(const void*)w399, "road.js:228 function"},
{(const void*)w471, "figure.js:151 function"},
{(const void*)w488, "figure.js:167 function"},
{(const void*)w526, "figure.js:196 nozzle"},
{(const void*)f600, "fauna.js:174 tail3"},
{(const void*)w753, "roadstop.js:51 r"},
{(const void*)g891, "stationlocal.js:92 function"}, {(const void*)w891, "stationlocal.js:92 function"},
{(const void*)g995, "stationlocal.js:155 function"}, {(const void*)w995, "stationlocal.js:155 function"},
{(const void*)g1050, "stationwild.js:23 function"}, {(const void*)w1050, "stationwild.js:23 function"},
{(const void*)g1055, "stationwild.js:25 function"}, {(const void*)w1055, "stationwild.js:25 function"},
{(const void*)w1245, "stationrest.js:74 function"},
{(const void*)g1254, "stationmoonrest.js:15 function"}, {(const void*)w1254, "stationmoonrest.js:15 function"},
{(const void*)w1372, "stationmoon.js:33 function"},
{(const void*)w1385, "stationmoon.js:35 function"},
{(const void*)f1441, "roadherd.js:71 pose"},
{(const void*)w1449, "carlines.js:79 function"},
{(const void*)f1564, "carart.js:1343 glow3"},
{(const void*)f1633, "roadcut.js:26 thick"},
{(const void*)w1648, "roadcut.js:48 function"},
{(const void*)f1894, "roadview.js:310 drifts"},
{(const void*)w1981, "roadview.js:459 r"},
{(const void*)w2009, "roadview.js:507 function"},
{(const void*)w2129, "roadview.js:174 function"},
{(const void*)w2153, "roadview.js:261 function"},
{(const void*)w2187, "roadview.js:591 function"},
{(const void*)f2214, "roadview.js:746 G14"},
{(const void*)f2224, "alpsland.js:40 hut3"}, {(const void*)w2224, "alpsland.js:40 hut3"},
{(const void*)f2352, "nevadaland.js:124 skyline2"},
{(const void*)w2431, "nevadacity.js:155 function"},
{(const void*)f2735, "asiabazaar.js:44 q2"},
{(const void*)f2843, "floridacity.js:38 lobby"},
{(const void*)f2935, "mooncity.js:95 cells3"}, {(const void*)w2935, "mooncity.js:95 cells3"},
{(const void*)w3077, "mooncity.js:247 span"},
{(const void*)w3218, "dreamview.js:172 function"},
{(const void*)f3440, "japansights.js:82 yakatabune"}, {(const void*)w3440, "japansights.js:82 yakatabune"},
{(const void*)f3562, "form3.js:14 shape8"},
{(const void*)f3580, "form3.js:62 push"},
{(const void*)f3595, "form3.js:99 faces2"},
{(const void*)w3637, "form3.js:112 function"},
{(const void*)w3659, "form3.js:117 function"},
{(const void*)f3697, "houses.js:13 of2"},
{(const void*)f3753, "lineup.js:20 at11"},
{(const void*)f3781, "meet.js:16 at11"},
{(const void*)w3856, "skin.js:37 function"},
{(const void*)f3944, "solid.js:67 X_"}, {(const void*)w3944, "solid.js:67 X_"},
{(const void*)w3995, "solid.js:110 function"},
{(const void*)w4001, "solid.js:111 function"},
{(const void*)w4017, "solid.js:123 function"},
{(const void*)w4018, "solid.js:124 function"},
{(const void*)f4080, "traffic.js:520 lug"},
{(const void*)w4137, "fork.js:24 function"},
{(const void*)w4235, "stage.js:14 function"},
{(const void*)w4344, "builder.js:59 function"},
{(const void*)f4490, "career.js:662 nextRound"},
{(const void*)f4597, "shopcal.js:10 sky2"},
{(const void*)w4625, "shoprudy.js:31 function"},
{(const void*)w4654, "shoprudy.js:39 function"},
{(const void*)w4708, "shopunder.js:28 function"},
{(const void*)w4893, "shophome.js:64 function"},
{(const void*)w4936, "shopshed.js:23 function"},
{(const void*)w5024, "shopshed.js:224 view"},
{(const void*)w5044, "shopshed.js:247 at"},
{(const void*)f5124, "shoppaint.js:43 scene3"}, {(const void*)w5124, "shoppaint.js:43 scene3"},
{(const void*)w5180, "shopacts.js:73 at"},
{(const void*)f5257, "shopdeal.js:11 edge5"},
{(const void*)f5310, "shopbig.js:23 dx"},
{(const void*)w5384, "main.js:114 say3"},
{(const void*)w5444, "shim.js:2 querySelector"},
{(const void*)w5560, "motion.js:104 soft"},
{(const void*)w5567, "motion.js:132 edges"},
{(const void*)w5596, "draw.js:45 fit"},
{(const void*)w5639, "draw.js:160 function"},
{(const void*)w5862, "dials2.js:418 function"},
{(const void*)w5878, "dials.js:6 clamp3"},
{(const void*)w5966, "dials.js:215 back"},
{(const void*)w6099, "dials.js:417 live"},
{(const void*)w6176, "form.js:40 rect"},
{(const void*)w6251, "germanyview.js:86 function"},
{(const void*)w6265, "germanyview.js:92 function"},
{(const void*)w6303, "germanchurches.js:62 function"},
{(const void*)f6370, "alpsview.js:33 X"},
{(const void*)w6403, "alpsview.js:72 function"},
{(const void*)w6455, "alpsview.js:148 skiers"},
{(const void*)w6465, "alpsview.js:158 photo"},
{(const void*)w6645, "germanyregions.js:7 day"},
{(const void*)w6676, "germanylittles.js:20 allotment"},
{(const void*)w6715, "germanylittles.js:94 lookout"},
{(const void*)w6789, "roadcars.js:68 farm"},
{(const void*)w6811, "roadhorn.js:16 rnd"},
{(const void*)w6837, "roaddrivers.js:80 constructor"},
{(const void*)w7003, "traffic.js:18 usual"},
{(const void*)w7073, "figure.js:36 squat"},
{(const void*)w7129, "figure.js:93 write"},
{(const void*)w7185, "fauna.js:107 sitAt"},
{(const void*)w7229, "roadbeasts.js:41 eye"},
{(const void*)w7308, "stationroom.js:7 hash2"},
{(const void*)f7331, "stationroom.js:46 most"},
{(const void*)w7411, "restplace.js:15 function"},
{(const void*)w7472, "stationmoonrest.js:7 group3"},
{(const void*)g7481, "stationplays.js:70 function"}, {(const void*)w7481, "stationplays.js:70 function"},
{(const void*)g7508, "stationplays.js:89 function"}, {(const void*)w7508, "stationplays.js:89 function"},
{(const void*)w7609, "stationlife.js:73 pick"},
{(const void*)w7703, "stationlife.js:184 function"},
{(const void*)w7729, "stationlife.js:213 one"},
{(const void*)w7914, "paint.js:85 draw"},
{(const void*)w7918, "paint.js:91 function"},
{(const void*)w7949, "carart.js:1270 function"},
{(const void*)w8227, "weather.js:111 twisters"},
{(const void*)w8300, "wild.js:118 pieces"},
{(const void*)w8479, "roadview.js:110 branches"},
{(const void*)w8503, "roadview.js:145 dodges"},
{(const void*)w8579, "alpsvillage.js:9 shape5"},
{(const void*)w8631, "alpsland.js:10 lake2"},
{(const void*)w8681, "alpsregions.js:7 larchwood"},
{(const void*)w8710, "alpslittles.js:17 lemonstand"},
{(const void*)w8745, "alpslittles.js:75 icerink"},
{(const void*)w8758, "alps.js:9 function"},
{(const void*)w8767, "alps.js:45 function"},
{(const void*)w8778, "alps.js:88 function"},
{(const void*)w8782, "tow.js:6 function"},
{(const void*)w8951, "nevadaland.js:7 cone3"},
{(const void*)w8958, "nevadaland.js:17 badlands"},
{(const void*)w8963, "nevadaland.js:23 function"},
{(const void*)w9001, "nevadaland.js:139 palmRow"},
{(const void*)w9063, "nevadathird.js:10 species"},
{(const void*)w9101, "nevadasights.js:36 function"},
{(const void*)w9290, "nevadalittles.js:99 golfcart"},
{(const void*)w9318, "nevadalittles.js:129 function"},
{(const void*)w9374, "nevadacity.js:8 function"},
{(const void*)f9391, "nevadacity.js:48 w"},
{(const void*)w9501, "africaplants.js:32 gum"},
{(const void*)w9544, "africalittles.js:33 function"},
{(const void*)w9701, "africaview.js:66 mosque"},
{(const void*)w9902, "asiaview.js:215 temple"},
{(const void*)w9919, "asiaview.js:261 function"},
{(const void*)w9977, "asiaview.js:356 lookout"},
{(const void*)w9983, "asiaview.js:365 barber"},
{(const void*)w10090, "asiaplaces.js:223 lanternshop"},
{(const void*)w10094, "asiaplaces.js:231 teapickers"},
{(const void*)w10248, "africa.js:12 roll2"},
{(const void*)w10364, "asiabazaar.js:66 phsar"},
{(const void*)w10434, "floridaview.js:15 walk"},
{(const void*)w10439, "floridaview.js:22 slashpine"},
{(const void*)w10455, "floridaview.js:31 seagrape"},
{(const void*)w10524, "floridaview.js:201 funpark"},
{(const void*)w10635, "floridaplaces.js:25 bayway"},
{(const void*)w10691, "floridaplaces.js:183 brickfort"},
{(const void*)w10746, "floridaplaces.js:235 function"},
{(const void*)w10770, "floridaplaces.js:258 function"},
{(const void*)w10830, "floridacity.js:52 poolhotel"},
{(const void*)w10843, "florida.js:13 keys"},
{(const void*)w10844, "florida.js:16 glades"},
{(const void*)w10905, "moonlock.js:19 spot2"},
{(const void*)w10950, "moonstamp.js:15 area"},
{(const void*)f10991, "moonstamp.js:78 r"},
{(const void*)w11042, "moontown.js:65 boat"},
{(const void*)w11072, "moontown.js:103 football"},
{(const void*)w11168, "moonsky.js:8 space"},
{(const void*)w11183, "moonlockview.js:17 pipe"},
{(const void*)f11238, "moonsights.js:25 x"},
{(const void*)w11243, "moonsights.js:46 function"},
{(const void*)w11299, "dreamview.js:52 pieces"},
{(const void*)w11402, "japankit.js:21 function"},
{(const void*)w11476, "japantokyo.js:25 can2"},
{(const void*)w11516, "japantowns.js:10 komainu"},
{(const void*)w11613, "japanplaces.js:84 skihill"},
{(const void*)w11635, "japanlittles.js:18 function"},
{(const void*)w11667, "japanlittles.js:61 schoolkids"},
{(const void*)w11690, "japanlittles.js:83 walkers"},
{(const void*)w11732, "japanlittles.js:124 tsunamisign"},
{(const void*)w11864, "stamps.js:27 function"},
{(const void*)w11869, "stamps.js:32 pick"},
{(const void*)w11877, "stamps.js:45 grow"},
{(const void*)w11978, "close.js:19 plant"},
{(const void*)w12050, "moon.js:67 function"},
{(const void*)w12074, "moon.js:79 function"},
{(const void*)w12167, "moon.js:145 function"},
{(const void*)f12262, "moon.js:226 P14"},
{(const void*)w12364, "meet.js:49 boards9"},
{(const void*)w12420, "scene.js:76 function"},
{(const void*)w12547, "scene.js:212 back3"},
{(const void*)w12563, "scene.js:235 function"},
{(const void*)w12580, "sky.js:7 lifeOf"},
{(const void*)w12677, "traffic.js:62 hole2"},
{(const void*)w12704, "traffic.js:126 nose"},
{(const void*)w12794, "traffic.js:284 back"},
{(const void*)w12922, "traffic.js:504 function"},
{(const void*)w12980, "traffic.js:613 nose"},
{(const void*)w12989, "traffic.js:629 moontail"},
{(const void*)w13152, "young.js:34 function"},
{(const void*)w13197, "young.js:479 bonnet"},
{(const void*)w13222, "young.js:682 dash"},
{(const void*)f13277, "street.js:318 p"},
{(const void*)w13330, "icons.js:82 front"},
{(const void*)w13387, "cars3.js:18 mesh"},
{(const void*)w13521, "hoods.js:24 plain9"},
{(const void*)f13692, "moonview.js:60 one7"},
{(const void*)w13705, "moonview.js:88 rooms"},
{(const void*)w13760, "others.js:53 function"},
{(const void*)w13763, "others.js:58 beam2"},
{(const void*)w13819, "view.js:63 function"},
{(const void*)f13837, "view.js:83 all6"},
{(const void*)w13946, "clocks.js:258 dial"},
{(const void*)w13955, "clocks.js:285 function"},
{(const void*)w14163, "crash.js:1 bag"},
{(const void*)w14224, "shopthings.js:1 pizza"},
{(const void*)w14287, "shopthings.js:92 hoist"},
{(const void*)w14298, "shopthings.js:103 function"},
{(const void*)w14299, "shopthings.js:103 function"},
{(const void*)w14328, "shopthings.js:130 head4"},
{(const void*)w14333, "shopthings.js:133 function"},
{(const void*)f14555, "scene.js:589 body3"},
{(const void*)f14615, "crash.js:95 sh2"},
{(const void*)w14729, "names.js:4 all5"},
{(const void*)w14757, "garage.js:48 function"},
{(const void*)w14876, "crowd.js:268 ctxOk"},
{(const void*)w14913, "surroundlife.js:20 function"},
{(const void*)w14949, "surroundlife.js:57 function"},
{(const void*)w15107, "surroundlife.js:210 function"},
{(const void*)w15195, "surround.js:105 function"},
{(const void*)w15217, "surround.js:129 function"},
{(const void*)g15364, "station.js:42 load"}, {(const void*)w15364, "station.js:42 load"},
{(const void*)w15382, "station.js:88 fadeOut"},
{(const void*)g15483, "radio.js:47 play"}, {(const void*)w15483, "radio.js:47 play"},
{(const void*)w15498, "announcer.js:31 function"},
{(const void*)w15522, "announcer.js:58 function"},
{(const void*)w15546, "announcer.js:85 function"},
{(const void*)w15676, "roadfeel.js:8 fresh"},
{(const void*)w15777, "pad.js:15 clamp26"},
{(const void*)w15782, "pad.js:22 yes"},
{(const void*)w15889, "career.js:223 function"},
{(const void*)w15900, "career.js:234 function"},
{(const void*)w16039, "career.js:505 need2"},
{(const void*)w16042, "career.js:507 cash"},
{(const void*)w16048, "career.js:513 function"},
{(const void*)w16058, "career.js:516 function"},
{(const void*)w16138, "career.js:598 hopeless"},
{(const void*)w16168, "career.js:811 buildPrice"},
{(const void*)w16247, "career.js:916 function"},
{(const void*)w16268, "career.js:926 function"},
{(const void*)w16292, "career.js:942 function"},
{(const void*)f16371, "careerrun.js:93 row7"},
{(const void*)w16429, "shoprudy.js:73 function"},
{(const void*)w16455, "shopcar.js:35 function"},
{(const void*)w16505, "shopway.js:24 face"},
{(const void*)w16588, "shopollie.js:82 posts2"},
{(const void*)w16630, "shopollie.js:111 function"},
{(const void*)w16634, "shopollie.js:115 function"},
{(const void*)w16646, "shopollie.js:137 function"},
{(const void*)w16669, "shopollie.js:179 at"},
{(const void*)w16691, "shopollie.js:184 function"},
{(const void*)w16719, "shophome.js:1 RARE"},
{(const void*)w16720, "shophome.js:1 STORIES"},
{(const void*)w16793, "shophome.js:5 on5"},
{(const void*)w16801, "shophome.js:12 has7"},
{(const void*)w16868, "shophome.js:100 function"},
{(const void*)w16968, "shopshed.js:58 function"},
{(const void*)w17049, "shopshed.js:178 function"},
{(const void*)w17134, "shoplife.js:28 function"},
{(const void*)w17147, "shoplife.js:31 function"},
{(const void*)w17267, "shopsound.js:22 gain"},
{(const void*)w17325, "shop.js:35 step"},
{(const void*)w17344, "shop.js:57 function"},
{(const void*)w17375, "shop.js:92 function"},
{(const void*)f17400, "shop.js:111 at11"}, {(const void*)w17400, "shop.js:111 at11"},
{(const void*)w17401, "shop.js:112 function"},
{(const void*)w17412, "shop.js:117 function"},
{(const void*)w17425, "shopview.js:19 function"},
{(const void*)w17548, "shopfilm.js:31 frame"},
{(const void*)w17601, "firstplaces.js:57 function"},
{(const void*)w17623, "firstplaces.js:101 place5"},
{(const void*)w17840, "tin.js:103 function"},
{(const void*)w18023, "weekcard.js:136 function"},
{(const void*)w18092, "weekcard.js:182 back"},
{(const void*)w18128, "careerview.js:12 function"},
{(const void*)w18282, "careerview.js:238 function"},
{(const void*)w18312, "main.js:37 freshTune"},
{(const void*)w18373, "main.js:216 noLamps"},
{(const void*)w18380, "main.js:225 function"},
{(const void*)w18410, "main.js:237 peek"},
{(const void*)w18422, "main.js:242 showEar"},
{(const void*)w18429, "main.js:256 togThree"},
{(const void*)w18478, "main.js:305 sound"},
{(const void*)w18514, "main.js:335 controls"},
{(const void*)w18520, "main.js:337 function"},
{(const void*)w18625, "main.js:429 function"},
{(const void*)w18691, "makerwork.js:4 go3"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
