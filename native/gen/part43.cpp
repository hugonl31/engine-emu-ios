#include "game.hpp"
// gust 7520
Value f48(Value s2_6505, double n3_6506, double way2_6507, double seed2_6508, Value f3_6509) { Globals& G = *now_; 
{ Box* j_6510 = box(Value(0.0));
for (bool t417 = false;; t417 = true) { if (t417) { j_6510 = box(j_6510->v); (j_6510->v = Value((num(j_6510->v) + 1.0)));
 } if (!less(j_6510->v, Value(n3_6506), 0)) break;
{
double pace5_6511 = (0.72 + (0.56 * num(({ const Value t418[] = {Value(seed2_6508), j_6510->v, Value(1.0)}; call(G.hash_29, undefined, t418, uint32_t(3)); })))); Value p_6512 = ({ double t422 = ({ double t420 = (num(s2_6505) * pace5_6511); (t420 / (way2_6507 * (0.85 + (0.4 * num(({ const Value t419[] = {Value(seed2_6508), j_6510->v, Value(2.0)}; call(G.hash_29, undefined, t419, uint32_t(3)); })))))); }); add(Value(t422), ({ const Value t421[] = {Value(seed2_6508), j_6510->v, Value(3.0)}; call(G.hash_29, undefined, t421, uint32_t(3)); })); }); double k_6513 = std::floor(num(p_6512));
(void)({ const Value t423[] = {Value((num(p_6512) - k_6513)), Value(pace5_6511), Value(function(w49, "", 1, {Value(seed2_6508), Value(reinterpret_cast<uint64_t>(j_6510), 0), Value(k_6513)}, 2)), j_6510->v}; call(f3_6509, undefined, t423, uint32_t(4)); });
}
} }
return undefined;
}
// plain11 16719
Value f265(Value x2_8428, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
double a2_8429 = 0.0; double b_8430 = m3_8338;
while ((({ double t4269 = b_8430; (t4269 - a2_8429); }) > 1.0)) {
{
double q2_8436 = double(i32(({ double t4270 = a2_8429; (t4270 + b_8430); })) >> (u32(1.0) & 31));
if (less(element(X_8336, q2_8436), x2_8428, 2)) {
(void)(a2_8429 = q2_8436);
} else {
(void)(b_8430 = q2_8436);
}
}
}
double i_8431 = (truthy(({ const Value t4274 = element(E2_8344, a2_8429); !truthy(t4274) ? t4274 : Value(less(x2_8428, ({ Value t4273 = element(X_8336, a2_8429); add(t4273, element(E2_8344, a2_8429)); }), 0)); })) ? a2_8429 : (truthy(({ const Value t4272 = element(E2_8344, b_8430); !truthy(t4272) ? t4272 : Value(less(x2_8428, Value(({ Value t4271 = element(X_8336, b_8430); (num(t4271) - num(element(E2_8344, b_8430))); })), 1)); })) ? b_8430 : (-1.0)));
if ((i_8431 < 0.0)) {
return listed({({ Value t4276 = element(H5_8342, a2_8429); add(t4276, Value(({ Value t4275 = element(G14_8343, a2_8429); (num(t4275) * (num(x2_8428) - num(element(X_8336, a2_8429)))); }))); }), element(G14_8343, a2_8429), Value(0.0)});
}
Value e_8432 = element(E2_8344, i_8431); Value t_8433 = ({ const Value t4277[] = {Value(({ Value t4278 = add(Value((num(x2_8428) - num(element(X_8336, i_8431)))), e_8432); (num(t4278) / (2.0 * num(e_8432))); }))}; call(G.clamp_25, undefined, t4277, uint32_t(1)); }); Value g0_8434 = element(G14_8343, (i_8431 - 1.0)); double dg_8435 = (num(element(G14_8343, i_8431)) - num(g0_8434));
return listed({Value(({ double t4283 = ({ double t4280 = ({ Value t4279 = element(H5_8342, i_8431); (num(t4279) - (num(g0_8434) * num(e_8432))); }); (t4280 + (((num(g0_8434) * 2.0) * num(e_8432)) * num(t_8433))); }); (t4283 + ({ double t4282 = ((dg_8435 * 2.0) * num(e_8432)); (t4282 * num(({ const Value t4281[] = {t_8433}; call(G.area2_512, undefined, t4281, uint32_t(1)); }))); })); })), add(g0_8434, Value((dg_8435 * num(({ const Value t4284[] = {t_8433}; call(G.S_27, undefined, t4284, uint32_t(1)); }))))), Value(({ double t4286 = ({ double t4285 = ((dg_8435 * 6.0) * num(t_8433)); (t4285 * (1.0 - num(t_8433))); }); (t4286 / (2.0 * num(e_8432))); }))});
}
// function 17102
Value w372(const Call& c) { (void)c;     Value R3_8806 = c[0]; 
return ({ const Value t4735 = get(R3_8806, NM(481), SITE(3104)); truthy(t4735) ? t4735 : Value(0.0); });
}
// function 21921
Value w471(const Call& c) { (void)c;     Value q2_9665 = c[0]; 
return element(q2_9665, 2.0);
}
// function 22065
Value w488(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value R3_9629 = c.fn->held_()[2]; const Value L2_9630 = c.fn->held_()[3];   
return f493(kit5_9624, get(o_9594, NM(10), SITE(4615)), R3_9629, false, L2_9630);
}
// bag 22356
Value w516(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7061 = (num(x_9750) - 0.11); double t7062 = (num(y_9751) - 0.3); f494(Value(t7061), Value(t7062), 0.24, 0.26, ({ const Value t7059[] = {({ const Value t7060 = get(o_9748, NM(118), SITE(4815)); truthy(t7060) ? t7060 : TX(344); })}; call(tint4_9742, undefined, t7059, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.04))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.04))})}), 0.015, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// bar 22554
Value w568(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7290 = listed({listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.12))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.1))})}); f495(t7290, 0.024, ({ const Value t7289[] = {TX(377)}; call(tint4_9742, undefined, t7289, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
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
// function 26885
Value w758(const Call& c) { (void)c;   const Value look7_11209 = c.fn->held_()[0]; const Value own8_11210 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value i_11195 = c.fn->held_()[3]; const Value B8_11224 = c.fn->held_()[4]; const Value T4_11212 = c.fn->held_()[5]; const Value box10_11208 = c.fn->held_()[6];   
return ({ const Value t12087 = ({ const Value t12086 = get(look7_11209, NM(209), SITE(7759)); truthy(t12086) ? t12086 : get(own8_11210, NM(209), SITE(7760)); }); ({ const Value t12088[] = {K_11194, i_11195, B8_11224, T4_11212, box10_11208}; call(t12087, undefined, t12088, uint32_t(5)); }); });
}
// function 28158
Value w843(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11604 = c[0]; 
Value p_11605 = ({ const Value t13398 = S37_11597; ({ const Value t13399[] = {TX(744), TX(712), TX(922), TX(655), TX(45), TX(743)}; invoke(t13398, NM(887), SITE(8515), t13399, uint32_t(6)); }); });
return ({ const Value t13400 = a2_11604; ({ const Value t13401[] = {p_11605, ({ const Value t13402 = S37_11597; ({ const Value t13403[] = {Value(3.0), Value(7.0)}; invoke(t13402, NM(86), SITE(8516), t13403, uint32_t(2)); }); }), made(SHAPE(92), {(equal(p_11605, TX(744)) ? TX(745) : (equal(p_11605, TX(655)) ? TX(606) : ({ 0.0; undefined; })))})}; invoke(t13400, NM(890), SITE(8517), t13401, uint32_t(3)); }); });
}
// function 31111
Value w1245(const Call& c) { (void)c;   const Value S37_12502 = c.fn->held_()[0];  Value a2_12510 = c[0]; Value i_12511 = c[1]; 
return ({ const Value t19670 = Value(function(w1246, "", 0, {a2_12510, S37_12502, i_12511}, 0)); call(t19670, undefined, nullptr, uint32_t(0)); });
}
// function 31437
static Sleeper g1279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12631 = c[0]; 
Value l_12632 = ({ const Value t20406[] = {S37_12631, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group3_934, undefined, t20406, uint32_t(3)); });
(void)(co_await Each{({ const Value t20407 = S37_12631; ({ Arr* t20408 = array(1); spread(t20408, ({ const Value t20409 = l_12632; ({ const Value t20410[] = {Value(function(w1280, "", 2, {S37_12631}, 2))}; invoke(t20409, NM(41), SITE(13190), t20410, uint32_t(1)); }); })); const Value t20408r = invoke(t20407, NM(232), SITE(13191), t20408->a, uint32_t(t20408->n)); keep(t20408); t20408r; }); })});
{ double r_12636 = 0.0;
for (; (r_12636 < 4.0); (r_12636 = (r_12636 + 1.0))) {
{
Value at11_12637 = ({ Value t20414 = get(S37_12631, NM(0), SITE(13192)); add(t20414, ({ const Value t20412 = S37_12631; ({ const Value t20413[] = {Value((-2.2)), Value(2.2)}; invoke(t20412, NM(86), SITE(13193), t20413, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20415 = S37_12631; ({ Arr* t20416 = array(1); spread(t20416, ({ const Value t20417 = l_12632; ({ const Value t20418[] = {Value(function(w1281, "", 2, {S37_12631, at11_12637}, 2))}; invoke(t20417, NM(41), SITE(13194), t20418, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(232), SITE(13195), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
if (truthy(({ const Value t20419 = S37_12631; ({ const Value t20420[] = {Value(0.5)}; invoke(t20419, NM(571), SITE(13196), t20420, uint32_t(1)); }); }))) {
(void)({ const Value t20421 = S37_12631; ({ const Value t20422[] = {TX(939), Value((-21.0)), element(l_12632, Jmod(r_12636, 3.0))}; invoke(t20421, NM(870), SITE(13197), t20422, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20423 = S37_12631; ({ const Value t20424[] = {({ const Value t20425 = element(l_12632, Jmod(r_12636, 3.0)); ({ const Value t20426[] = {TX(772), Value(1.4)}; invoke(t20425, NM(890), SITE(13198), t20426, uint32_t(2)); }); }), ({ const Value t20427 = element(l_12632, Jmod((r_12636 + 1.0), 3.0)); ({ const Value t20428[] = {TX(712), Value(1.4)}; invoke(t20427, NM(890), SITE(13199), t20428, uint32_t(2)); }); })}; invoke(t20423, NM(232), SITE(13200), t20424, uint32_t(2)); }); })});
}
} }
Value m3_12633 = ({ const Value t20429 = S37_12631; ({ const Value t20430[] = {TX(867), TX(35)}; invoke(t20429, NM(888), SITE(13201), t20430, uint32_t(2)); }); });
(void)({ const Value t20431 = ({ 0.0; undefined; }); set(m3_12633, NM(10), t20431, SITE(13202)); t20431; });
(void)(co_await Each{({ const Value t20432 = m3_12633; ({ const Value t20433[] = {Value((num(get(S37_12631, NM(0), SITE(13203))) - 4.0)), get(S37_12631, NM(74), SITE(13204)), G.slow_932}; invoke(t20432, NM(886), SITE(13205), t20433, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20434 = m3_12633; ({ const Value t20435[] = {TX(940), Value(1.8)}; invoke(t20434, NM(890), SITE(13206), t20435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20436 = S37_12631; ({ Arr* t20437 = array(2); t20437->push(({ const Value t20438 = m3_12633; ({ const Value t20439[] = {Value((-1.0)), G.slow_932}; invoke(t20438, NM(892), SITE(13207), t20439, uint32_t(2)); }); })); spread(t20437, ({ const Value t20440 = l_12632; ({ const Value t20441[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t20440, NM(41), SITE(13208), t20441, uint32_t(1)); }); })); const Value t20437r = invoke(t20436, NM(232), SITE(13209), t20437->a, uint32_t(t20437->n)); keep(t20437); t20437r; }); })});
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31452
static Sleeper g1283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12641 = c[0]; 
Value l_12642 = ({ const Value t20450[] = {S37_12641, listed({TX(925), TX(702)}), Value(2.0)}; call(G.group3_934, undefined, t20450, uint32_t(3)); });
(void)(co_await Each{({ const Value t20451 = S37_12641; ({ const Value t20452[] = {({ const Value t20453 = element(l_12642, 0.0); ({ const Value t20454[] = {Value((num(get(S37_12641, NM(0), SITE(13215))) - 0.7)), get(S37_12641, NM(74), SITE(13216)), G.slow_932}; invoke(t20453, NM(886), SITE(13217), t20454, uint32_t(3)); }); }), ({ const Value t20455 = element(l_12642, 1.0); ({ const Value t20456[] = {add(get(S37_12641, NM(0), SITE(13218)), Value(0.8)), get(S37_12641, NM(74), SITE(13219)), G.slow_932}; invoke(t20455, NM(886), SITE(13220), t20456, uint32_t(3)); }); })}; invoke(t20451, NM(232), SITE(13221), t20452, uint32_t(2)); }); })});
(void)({ const double t20457 = 1.0; set(element(l_12642, 0.0), NM(85), Value(t20457), SITE(13222)); t20457; });
(void)({ const double t20458 = (-1.0); set(element(l_12642, 1.0), NM(85), Value(t20458), SITE(13223)); t20458; });
Value T4_12643 = Value(array());
{ double i_12644 = 0.0;
for (; (i_12644 < 7.0); (i_12644 = (i_12644 + 1.0))) {
{
(void)(co_await Each{({ const Value t20460 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20461[] = {TX(166), Value(1.6)}; invoke(t20460, NM(890), SITE(13224), t20461, uint32_t(2)); }); })});
(void)({ const Value t20462 = T4_12643; ({ const Value t20463[] = {({ const Value t20464 = S37_12641; ({ const Value t20465[] = {TX(78), ({ Value t20468 = get(S37_12641, NM(0), SITE(13225)); add(t20468, ({ const Value t20466 = S37_12641; ({ const Value t20467[] = {Value((-0.03)), Value(0.03)}; invoke(t20466, NM(86), SITE(13226), t20467, uint32_t(2)); }); })); }), Value((num(get(S37_12641, NM(74), SITE(13227))) - 0.05)), made(SHAPE(256), {Value((i_12644 * 0.19)), Value((1.0 - (i_12644 * 0.06))), ({ const Value t20469 = S37_12641; ({ const Value t20470[] = {TX(1264), TX(1265), TX(1266)}; invoke(t20469, NM(887), SITE(13228), t20470, uint32_t(3)); }); })})}; invoke(t20464, NM(895), SITE(13229), t20465, uint32_t(4)); }); })}; invoke(t20462, NM(5), SITE(13230), t20463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20471 = element(l_12642, double(i32(i_12644) & i32(1.0))); ({ const Value t20472[] = {((i_12644 > 3.0) ? TX(771) : TX(900)), Value(1.2)}; invoke(t20471, NM(890), SITE(13231), t20472, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20473 = S37_12641; ({ const Value t20474[] = {({ const Value t20475 = element(l_12642, 0.0); ({ const Value t20476[] = {TX(772), Value(2.0)}; invoke(t20475, NM(890), SITE(13232), t20476, uint32_t(2)); }); }), ({ const Value t20477 = element(l_12642, 1.0); ({ const Value t20478[] = {TX(603), Value(2.0), made(SHAPE(92), {TX(607)})}; invoke(t20477, NM(890), SITE(13233), t20478, uint32_t(3)); }); })}; invoke(t20473, NM(232), SITE(13234), t20474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20479 = element(l_12642, 1.0); ({ const Value t20480[] = {TX(900), Value(1.0)}; invoke(t20479, NM(890), SITE(13235), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20481 = S37_12641; ({ Arr* t20482 = array(2); t20482->push(({ const Value t20483 = element(l_12642, 0.0); ({ const Value t20484[] = {TX(907), Value(2.6)}; invoke(t20483, NM(890), SITE(13236), t20484, uint32_t(2)); }); })); spread(t20482, ({ const Value t20485 = T4_12643; ({ const Value t20486[] = {Value(function(w1284, "", 2, {S37_12641}, 2))}; invoke(t20485, NM(41), SITE(13237), t20486, uint32_t(1)); }); })); const Value t20482r = invoke(t20481, NM(232), SITE(13238), t20482->a, uint32_t(t20482->n)); keep(t20482); t20482r; }); })});
(void)({ const Value t20487 = S37_12641; ({ const Value t20488[] = {TX(939), Value((-20.0)), element(l_12642, 1.0)}; invoke(t20487, NM(870), SITE(13239), t20488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20489 = S37_12641; ({ Arr* t20490 = array(1); spread(t20490, ({ const Value t20491 = l_12642; ({ const Value t20492[] = {Value(function(w1285, "", 1, {}, 2))}; invoke(t20491, NM(41), SITE(13240), t20492, uint32_t(1)); }); })); const Value t20490r = invoke(t20489, NM(232), SITE(13241), t20490->a, uint32_t(t20490->n)); keep(t20490); t20490r; }); })});
(void)({ const Value t20493 = T4_12643; ({ const Value t20494[] = {Value(function(w1286, "", 1, {S37_12641}, 2))}; invoke(t20493, NM(12), SITE(13242), t20494, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20495 = S37_12641; ({ Arr* t20496 = array(1); spread(t20496, ({ const Value t20497 = l_12642; ({ const Value t20498[] = {Value(function(w1287, "", 1, {}, 2))}; invoke(t20497, NM(41), SITE(13243), t20498, uint32_t(1)); }); })); const Value t20496r = invoke(t20495, NM(232), SITE(13244), t20496->a, uint32_t(t20496->n)); keep(t20496); t20496r; }); })});
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33263
Value w1372(const Call& c) { (void)c;   const Value S37_12922 = c.fn->held_()[0];  Value a2_12926 = c[0]; Value i_12927 = c[1]; 
return ({ const Value t22168 = a2_12926; ({ const Value t22169[] = {Value(({ double t22170 = (num(get(S37_12922, NM(0), SITE(14340))) - 2.0); (t22170 + (num(i_12927) * 1.1)); })), get(S37_12922, NM(74), SITE(14341))}; invoke(t22168, NM(886), SITE(14342), t22169, uint32_t(2)); }); });
}
// function 33309
Value w1385(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12946 = c[0]; 
return ({ const Value t22269 = a2_12946; ({ const Value t22270[] = {({ const Value t22271 = S37_12938; ({ const Value t22272[] = {TX(773), TX(46), TX(45)}; invoke(t22271, NM(887), SITE(14405), t22272, uint32_t(3)); }); }), Value(5.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t22269, NM(890), SITE(14406), t22270, uint32_t(3)); }); });
}
// function 36649
Value w1449(const Call& c) { (void)c;   const Value x_13358 = c.fn->held_()[0];  Value p_13362 = c[0]; 
return Value(less(element(p_13362, 0.0), x_13358, 0));
}
// lay2 41355
Value f1572(Value m3_14357, double f3_14358, Value ctx_14255, Value base9_14283, Value o_14260, Value P14_14272, Value sun_14277, Value lum2_14276) { Globals& G = *now_; 
(void)({ const Value t25322 = ctx_14255; invoke(t25322, NM(54), SITE(16698), nullptr, uint32_t(0)); });
(void)({ const Value t25323 = TX(1475); set(ctx_14255, NM(1077), t25323, SITE(16699)); t25323; });
(void)({ const Value t25324 = ctx_14255; ({ const Value t25325[] = {Value(1.0), Value((-1.0))}; invoke(t25324, NM(128), SITE(16700), t25325, uint32_t(2)); }); });
(void)({ const double t25326 = (num(base9_14283) * f3_14358); set(ctx_14255, NM(151), Value(t25326), SITE(16701)); t25326; });
(void)({ const Value t25327 = ctx_14255; ({ const Value t25328[] = {(truthy(({ const Value t25331 = get(o_14260, NM(1003), SITE(16705)); !truthy(t25331) ? t25331 : Value(!truthy(get(P14_14272, NM(1076), SITE(16706)))); })) ? ({ const Value t25329[] = {get(m3_14357, NM(281), SITE(16702)), ({ const Value t25330[] = {get(P14_14272, NM(99), SITE(16703)), TX(1476), Value(0.86)}; call(G.mix4_1122, undefined, t25330, uint32_t(3)); })}; call(G.tinted_1108, undefined, t25329, uint32_t(2)); }) : get(m3_14357, NM(281), SITE(16704))), get(m3_14357, NM(0), SITE(16707)), Value((-num(get(m3_14357, NM(33), SITE(16708))))), get(m3_14357, NM(32), SITE(16709)), get(m3_14357, NM(155), SITE(16710))}; invoke(t25327, NM(152), SITE(16711), t25328, uint32_t(5)); }); });
(void)({ const double t25335 = ({ double t25334 = ({ double t25333 = (num(base9_14283) * f3_14358); (t25333 * Jmin(1.0, (num(({ const Value t25332[] = {sun_14277}; call(G.lumOf_1130, undefined, t25332, uint32_t(1)); })) * 1.05))); }); (t25334 * (truthy(get(P14_14272, NM(1076), SITE(16712))) ? 0.45 : 1.0)); }); set(ctx_14255, NM(151), Value(t25335), SITE(16713)); t25335; });
(void)({ const Value t25336 = ctx_14255; ({ const Value t25337[] = {(truthy(({ const Value t25342 = ({ const Value t25341 = ({ const Value t25340 = get(o_14260, NM(1003), SITE(16717)); !truthy(t25340) ? t25340 : Value(less(lum2_14276, Value(0.06), 3)); }); !truthy(t25341) ? t25341 : Value(less(lum2_14276, Value(0.8), 0)); }); !truthy(t25342) ? t25342 : Value(!truthy(get(P14_14272, NM(1010), SITE(16718)))); })) ? ({ const Value t25338[] = {get(m3_14357, NM(233), SITE(16714)), ({ const Value t25339[] = {get(P14_14272, NM(99), SITE(16715))}; call(G.vivid_1128, undefined, t25339, uint32_t(1)); })}; call(G.tinted_1108, undefined, t25338, uint32_t(2)); }) : get(m3_14357, NM(233), SITE(16716))), get(m3_14357, NM(0), SITE(16719)), Value((-num(get(m3_14357, NM(33), SITE(16720))))), get(m3_14357, NM(32), SITE(16721)), get(m3_14357, NM(155), SITE(16722))}; invoke(t25336, NM(152), SITE(16723), t25337, uint32_t(5)); }); });
if (truthy(get(m3_14357, NM(995), SITE(16724)))) {
(void)({ const Value t25343 = ctx_14255; ({ const Value t25344[] = {get(m3_14357, NM(995), SITE(16725)), get(m3_14357, NM(0), SITE(16726)), Value((-num(get(m3_14357, NM(33), SITE(16727))))), get(m3_14357, NM(32), SITE(16728)), get(m3_14357, NM(155), SITE(16729))}; invoke(t25343, NM(152), SITE(16730), t25344, uint32_t(5)); }); });
}
(void)({ const Value t25345 = ctx_14255; invoke(t25345, NM(61), SITE(16731), nullptr, uint32_t(0)); });
return undefined;
}
// function 42700
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0]; const Value m3_14675 = c.fn->held_()[1]; const Value lit6_14802 = c.fn->held_()[2]; const Value dip2_14687 = c.fn->held_()[3]; const Value c2_14664 = c.fn->held_()[4]; const Value PX_14668 = c.fn->held_()[5]; const Value z_14674 = c.fn->held_()[6]; const Value PY_14669 = c.fn->held_()[7]; const Value world_14670 = c.fn->held_()[8];  Value X_14803 = c[0]; Value t_14804 = c[1]; Value i_14805 = c[2]; 
Value u_14806 = ({ const Value t26909[] = {sd_14685, Value(1022.0), i_14805}; call(G.hash_29, undefined, t26909, uint32_t(3)); }); Value g_14807 = ({ const Value t26910[] = {sd_14685, Value(1023.0), i_14805}; call(G.hash_29, undefined, t26910, uint32_t(3)); }); double l_14808 = (0.7 + (1.9 * num(g_14807))); const Value t26911 = listOf(f1638(X_14803, Value((num(t_14804) * (0.25 + (0.65 * num(u_14806))))), PX_14668, z_14674, m3_14675, PY_14669, world_14670)); Value x_14809 = element(t26911, 0.0); Value y_14810 = element(t26911, 1.0); double wd_14811 = ({ double t26912 = ((0.05 + (0.16 * num(u_14806))) * num(m3_14675)); (t26912 * (truthy(lit6_14802) ? (-0.8) : 1.0)); }); double lean5_14812 = ((({ double t26913 = (-num(dip2_14687)); (t26913 + ((num(g_14807) - 0.5) * 0.35)); }) * l_14808) * num(m3_14675));
(void)({ const Value t26914 = c2_14664; ({ const Value t26915[] = {x_14809, y_14810}; invoke(t26914, NM(139), SITE(17773), t26915, uint32_t(2)); }); });
(void)({ const Value t26916 = c2_14664; ({ const Value t26917[] = {add(add(x_14809, Value(wd_14811)), Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.42) * num(m3_14675))))}; invoke(t26916, NM(138), SITE(17774), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = c2_14664; ({ const Value t26919[] = {add(x_14809, Value(lean5_14812)), add(y_14810, Value((l_14808 * num(m3_14675))))}; invoke(t26918, NM(138), SITE(17775), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = c2_14664; ({ const Value t26921[] = {add(x_14809, Value((lean5_14812 * 0.4))), add(y_14810, Value(((l_14808 * 0.45) * num(m3_14675))))}; invoke(t26920, NM(138), SITE(17776), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = c2_14664; invoke(t26922, NM(137), SITE(17777), nullptr, uint32_t(0)); });
return undefined;
}
// function 42788
Value w1648(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0];  const Value t26980 = listOf(c[0]); Value x_14877 = element(t26980, 0.0); Value y_14878 = element(t26980, 1.0); Value t_14879 = element(t26980, 2.0); Value i_14880 = c[1]; 
return ({ const Value t26981 = c2_14664; const Value t26982 = element(t26981, (truthy(i_14880) ? TX(87) : TX(88))); ({ const Value t26983[] = {x_14877, Value((num(y_14878) - num(t_14879)))}; call(t26982, t26981, t26983, uint32_t(2)); }); });
}
// r 51992
Value w1981(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17095 = c.fn->held_()[0]; Box* i_18226 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18242 = c[0]; 
return ({ const Value t34486[] = {get(world_17095, NM(72), SITE(22225)), add(Value(964.0), n3_18242), i_18226->v}; call(G.hash_29, undefined, t34486, uint32_t(3)); });
}
// function 52274
Value w2009(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35118 = c2_17093->v; invoke(t35118, NM(134), SITE(22615), nullptr, uint32_t(0)); });
}
// function 52668
Value w2033(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_18569 = c[0]; Value i_18570 = c[1]; 
return ({ const Value t35335 = c2_17093->v; const Value t35336 = element(t35335, (truthy(i_18570) ? TX(87) : TX(88))); ({ const Value t35337[] = {f2094(X_18569, Value(f2031(X_18569, world_17095)), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35340 = ({ const Value t35338 = world_17095; ({ const Value t35339[] = {X_18569}; invoke(t35338, NM(338), SITE(22734), t35339, uint32_t(1)); }); }); f2095(t35340, Value(f2031(X_18569, world_17095)), yh_17122, H0_17119, f3_17114, dz_17106); }))}; call(t35336, t35335, t35337, uint32_t(2)); }); });
}
// function 50418
Value w2153(const Call& c) { (void)c;     Value i_19259 = c[0]; 
return Value(less(get(i_19259, NM(74), SITE(23703)), Value(45.0), 1));
}
// hot3 52823
double f2185(Value X_19439, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* own8_17101, Box* highK_17157) { Globals& G = *now_; 
return (truthy(lamps3_17159->v) ? ({ double t37080 = Jmin(1.3, ({ double t37078 = ({ double t37076 = (num(lampK_17156->v) * (0.25 + (0.75 * num(glare_17161->v)))); (t37076 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 70.0))); }); (t37078 + ({ double t37077 = (0.6 * num(highK_17157->v)); (t37077 * std::exp(((-Jmax(0.0, ((num(X_19439) - num(own8_17101->v)) - 3.0))) / 130.0))); })); })); (t37080 * num(({ const Value t37079[] = {Value((num(X_19439) - num(own8_17101->v))), Value(2.2), Value(7.0)}; call(G.ease_28, undefined, t37079, uint32_t(3)); }))); }) : 0.0);
}
Value w2185(const Call& c) { (void)c; Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_17157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2185(c[0], lamps3_17159, lampK_17156, glare_17161, own8_17101, highK_17157)); }
// function 52823
Value w2187(const Call& c) { (void)c;   const double X_19440 = num(c.fn->held_()[0]);  Value i_19441 = c[0]; 
return Value(((equal(get(i_19441, NM(9), SITE(23747)), TX(97)) && less(Value(X_19440), get(i_19441, NM(81), SITE(23748)), 1)) && less(Value(X_19440), get(i_19441, NM(82), SITE(23749)), 0)));
}
// function 53590
Value w2198(const Call& c) { (void)c;   const Value T5_19493 = c.fn->held_()[0]; const Value x_19485 = c.fn->held_()[1]; const Value dir_19478 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value a2_19515 = c[0]; 
return ({ const Value t37199 = listed({get(T5_19493, NM(598), SITE(23869)), get(T5_19493, NM(599), SITE(23870))}); ({ const Value t37200[] = {Value(function(w2199, "", 1, {x_19485, dir_19478, a2_19515, Value(lean5_19496)}, 2))}; invoke(t37199, NM(41), SITE(23871), t37200, uint32_t(1)); }); });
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
// function 58941
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_20624 = c.fn->held_()[0]; const Value H5_20625 = c.fn->held_()[1]; const double s2_20626 = num(c.fn->held_()[2]);  Value K2_20632 = c[0]; Value P15_20633 = c[1]; 
Value L2_20634 = get(K2_20632, NM(190), SITE(25328)); Value c2_20635 = get(K2_20632, NM(99), SITE(25329)); double a3_20636 = (num(W6_20624) * 0.1); double w2_20637 = (num(W6_20624) * 0.56); double b_20638 = 3.0; double h4_20639 = (num(H5_20625) - 1.0); Value C3_20640 = ({ const Value t39462[] = {K2_20632, Value(Jmod(s2_20626, 13.0)), Value(9.0)}; call(G.hue_1652, undefined, t39462, uint32_t(3)); }); Value D9_20641 = ({ const Value t39463[] = {K2_20632, Value(Jmod((s2_20626 + 5.0), 13.0)), Value(7.0)}; call(G.hue_1652, undefined, t39463, uint32_t(3)); }); double lum2_20642 = (0.3 + (0.7 * num(get(L2_20634, NM(179), SITE(25330)))));
(void)({ const Value t39464 = P15_20633; ({ const Value t39465[] = {Value(a3_20636), Value(b_20638), Value(w2_20637), Value(h4_20639), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t39464, NM(204), SITE(25331), t39465, uint32_t(5)); }); });
(void)({ const Value t39466 = c2_20635; invoke(t39466, NM(54), SITE(25332), nullptr, uint32_t(0)); });
(void)({ const Value t39467 = P15_20633; ({ const Value t39468[] = {listed({listed({Value((a3_20636 + 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value((b_20638 + 0.4))}), listed({Value(((a3_20636 + w2_20637) - 0.4)), Value(((b_20638 + h4_20639) - 0.4))}), listed({Value((a3_20636 + 0.4)), Value(((b_20638 + h4_20639) - 0.4))})})}; invoke(t39467, NM(202), SITE(25333), t39468, uint32_t(1)); }); });
(void)({ const Value t39469 = c2_20635; invoke(t39469, NM(254), SITE(25334), nullptr, uint32_t(0)); });
{ double e_20643 = 0.0;
for (; (e_20643 < 5.0); (e_20643 = (e_20643 + 1.0))) {
{
double u_20644 = (0.5 + (0.5 * std::sin(({ double t39472 = (({ Value t39471 = get(K2_20632, NM(94), SITE(25335)); (num(t39471) * (0.23 + (0.05 * e_20643))); }) + s2_20626); (t39472 + (e_20643 * 1.9)); })))); double v_20645 = (0.5 + (0.5 * std::sin((({ double t39473 = (num(get(K2_20632, NM(94), SITE(25336))) * 0.19); (t39473 + (e_20643 * 2.3)); }) + s2_20626)))); double R3_20646 = (h4_20639 * (0.5 + (0.16 * e_20643))); Value g_20647 = ({ const Value t39474 = c2_20635; ({ const Value t39475[] = {({ const Value t39476 = P15_20633; ({ const Value t39477[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39476, NM(76), SITE(25337), t39477, uint32_t(1)); }); }), ({ const Value t39478 = P15_20633; ({ const Value t39479[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39478, NM(198), SITE(25338), t39479, uint32_t(1)); }); }), Value(0.0), ({ const Value t39480 = P15_20633; ({ const Value t39481[] = {Value((a3_20636 + (w2_20637 * u_20644)))}; invoke(t39480, NM(76), SITE(25339), t39481, uint32_t(1)); }); }), ({ const Value t39482 = P15_20633; ({ const Value t39483[] = {Value((b_20638 + (h4_20639 * v_20645)))}; invoke(t39482, NM(198), SITE(25340), t39483, uint32_t(1)); }); }), Value((R3_20646 * num(get(P15_20633, NM(191), SITE(25341)))))}; invoke(t39474, NM(236), SITE(25342), t39475, uint32_t(6)); }); });
(void)({ const Value t39484 = g_20647; ({ const Value t39485[] = {Value(0.0), ({ const Value t39486 = K2_20632; ({ const Value t39487[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value((0.8 * lum2_20642))}; invoke(t39486, NM(188), SITE(25343), t39487, uint32_t(2)); }); })}; invoke(t39484, NM(226), SITE(25344), t39485, uint32_t(2)); }); });
(void)({ const Value t39488 = g_20647; ({ const Value t39489[] = {Value(1.0), ({ const Value t39490 = K2_20632; ({ const Value t39491[] = {(truthy(double(i32(e_20643) & i32(1.0))) ? C3_20640 : D9_20641), Value(0.0)}; invoke(t39490, NM(188), SITE(25345), t39491, uint32_t(2)); }); })}; invoke(t39488, NM(226), SITE(25346), t39489, uint32_t(2)); }); });
(void)({ const Value t39492 = g_20647; set(c2_20635, NM(49), t39492, SITE(25347)); t39492; });
(void)({ const Value t39493 = c2_20635; ({ const Value t39494[] = {({ const Value t39495 = P15_20633; ({ const Value t39496[] = {Value(a3_20636)}; invoke(t39495, NM(76), SITE(25348), t39496, uint32_t(1)); }); }), ({ const Value t39497 = P15_20633; ({ const Value t39498[] = {Value((b_20638 + h4_20639))}; invoke(t39497, NM(198), SITE(25349), t39498, uint32_t(1)); }); }), Value((w2_20637 * num(get(P15_20633, NM(191), SITE(25350))))), Value((h4_20639 * num(get(P15_20633, NM(191), SITE(25351)))))}; invoke(t39493, NM(235), SITE(25352), t39494, uint32_t(4)); }); });
}
} }
(void)({ const Value t39499 = P15_20633; ({ const Value t39500[] = {element(listed({TX(1773), TX(1774), TX(1775), TX(1776), TX(1777), TX(1778)}), Jmod(s2_20626, 6.0)), Value((a3_20636 + (w2_20637 / 2.0))), Value((b_20638 + (h4_20639 * 0.34))), Value(Jmin((h4_20639 * 0.44), (w2_20637 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t39499, NM(60), SITE(25353), t39500, uint32_t(7)); }); });
(void)({ const Value t39501 = c2_20635; invoke(t39501, NM(61), SITE(25354), nullptr, uint32_t(0)); });
if (less(get(L2_20634, NM(179), SITE(25355)), Value(0.02), 1)) {
(void)({ const Value t39502[] = {K2_20632, ({ const Value t39503 = P15_20633; ({ const Value t39504[] = {Value((a3_20636 + (w2_20637 / 2.0)))}; invoke(t39503, NM(76), SITE(25356), t39504, uint32_t(1)); }); }), ({ const Value t39505 = P15_20633; ({ const Value t39506[] = {Value((b_20638 + (h4_20639 / 2.0)))}; invoke(t39505, NM(198), SITE(25357), t39506, uint32_t(1)); }); }), Value(((w2_20637 * 0.8) * num(get(P15_20633, NM(191), SITE(25358))))), C3_20640, Value((0.2 * num(get(L2_20634, NM(179), SITE(25359)))))}; call(G.glow_1570, undefined, t39502, uint32_t(6)); });
}
return undefined;
}
// open10 70016
Value f2645(double X_22746, Value world_22734, Value sd_22737, Value K_22721, Value z_22722) { Globals& G = *now_; 
return ({ const Value t44146 = ({ const Value t44143 = ({ const Value t44140 = ({ const bool t44137 = (less(({ const Value t44132 = world_22734; ({ const Value t44133[] = {Value(X_22746), Value(function(w2646, "", 1, {}, 2))}; invoke(t44132, NM(266), SITE(28190), t44133, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t44134[] = {sd_22737, Value(2321.0), Value((X_22746 / 700.0))}; call(G.noise_30, undefined, t44134, uint32_t(3)); }), Value((-0.42)), 1)); !t44137 ? Value(t44137) : ({ const Value t44135 = K_22721; ({ const Value t44136[] = {Value(X_22746), Value(26.0)}; invoke(t44135, NM(269), SITE(28191), t44136, uint32_t(2)); }); }); }); !truthy(t44140) ? t44140 : Value(!truthy(({ const Value t44138 = get(K_22721, NM(173), SITE(28192)); ({ const Value t44139[] = {Value(function(w2647, "", 1, {Value(X_22746)}, 2))}; invoke(t44138, NM(8), SITE(28193), t44139, uint32_t(1)); }); }))); }); !truthy(t44143) ? t44143 : Value(less(({ const Value t44141 = get(K_22721, NM(62), SITE(28194)); ({ const Value t44142[] = {Value(X_22746), z_22722}; invoke(t44141, NM(425), SITE(28195), t44142, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t44146) ? t44146 : Value(less(({ const Value t44144 = get(K_22721, NM(62), SITE(28196)); ({ const Value t44145[] = {Value(X_22746), z_22722}; invoke(t44144, NM(270), SITE(28197), t44145, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// q2 74586
Value f2735(double n3_23545, Value sd_23527, double b_23529) { Globals& G = *now_; 
return ({ const Value t45842[] = {sd_23527, Value((3300.0 + n3_23545)), Value(b_23529)}; call(G.hash_29, undefined, t45842, uint32_t(3)); });
}
// tree3 77097
Value f2761(Value K_23900, Value P14_23901, Value a2_23902, Value h4_23903, Value s2_23904, Value col_23905, Value kind3_23906) { Globals& G = *now_; if (missing(kind3_23906)) kind3_23906 = TX(1905); 
Value g_23907 = element(({ const Value t46406 = G.TREES_2188; const Value t46407 = kind3_23906; Value t46405 = element(t46406, t46407); if (!truthy(t46405)) { t46405 = ({ const Value t46408 = G.shapes6_2172; const Value t46409 = element(t46408, kind3_23906); call(t46409, t46408, nullptr, uint32_t(0)); }); put(t46406, t46407, t46405); } t46405; }), Jmod(std::fabs(num(s2_23904)), 4.0)); Value l_23908 = ({ const Value t46411 = ({ const bool t46410 = ((num(get(P14_23901, NM(191), SITE(29465))) * num(h4_23903)) < 62.0); !t46410 ? Value(t46410) : get(g_23907, NM(523), SITE(29466)); }); truthy(t46411) ? t46411 : g_23907; }); const Value t46412 = K_23900; needObject(t46412); Value c2_23909 = get(t46412, NM(99), SITE(29467));
(void)({ const Value t46413 = c2_23909; invoke(t46413, NM(132), SITE(29468), nullptr, uint32_t(0)); });
for (Walk t46414(get(l_23908, NM(184), SITE(29469))); t46414.next();) { Value q2_23910 = t46414.now();
(void)({ const Value t46415 = q2_23910; ({ const Value t46416[] = {Value(function(w2762, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46415, NM(12), SITE(29470), t46416, uint32_t(1)); }); });
}
(void)({ const Value t46417 = col_23905; set(c2_23909, NM(49), t46417, SITE(29471)); t46417; });
(void)({ const Value t46418 = c2_23909; invoke(t46418, NM(134), SITE(29472), nullptr, uint32_t(0)); });
if (truthy(get(g_23907, NM(185), SITE(29473)))) {
{
(void)({ const Value t46419 = c2_23909; invoke(t46419, NM(132), SITE(29474), nullptr, uint32_t(0)); });
(void)({ const Value t46420 = get(g_23907, NM(185), SITE(29475)); ({ const Value t46421[] = {Value(function(w2763, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46420, NM(12), SITE(29476), t46421, uint32_t(1)); }); });
(void)({ const Value t46428 = ({ const Value t46422 = K_23900; ({ const Value t46423[] = {({ const Value t46424 = K_23900; ({ const Value t46425[] = {({ const Value t46426 = get(K_23900, NM(190), SITE(29477)); ({ const Value t46427[] = {(equal(kind3_23906, TX(1906)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t46426, NM(229), SITE(29478), t46427, uint32_t(1)); }); }), get(get(K_23900, NM(190), SITE(29479)), NM(62), SITE(29480)), Value(0.14)}; invoke(t46424, NM(189), SITE(29481), t46425, uint32_t(3)); }); })}; invoke(t46422, NM(188), SITE(29482), t46423, uint32_t(1)); }); }); set(c2_23909, NM(49), t46428, SITE(29483)); t46428; });
(void)({ const Value t46429 = c2_23909; invoke(t46429, NM(134), SITE(29484), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_23901, NM(191), SITE(29485))) * num(h4_23903)) > 40.0) && !equal(kind3_23906, TX(1907)))) {
{
(void)({ const Value t46430 = c2_23909; invoke(t46430, NM(132), SITE(29486), nullptr, uint32_t(0)); });
for (Walk t46431(get(l_23908, NM(184), SITE(29487))); t46431.next();) { Value q2_23917 = t46431.now();
(void)({ const Value t46432 = q2_23917; ({ const Value t46433[] = {Value(function(w2764, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46432, NM(12), SITE(29488), t46433, uint32_t(1)); }); });
}
(void)({ const Value t46436 = ({ const Value t46434 = K_23900; ({ const Value t46435[] = {get(K_23900, NM(195), SITE(29489)), Value(0.28)}; invoke(t46434, NM(188), SITE(29490), t46435, uint32_t(2)); }); }); set(c2_23909, NM(131), t46436, SITE(29491)); t46436; });
(void)({ const double t46437 = 0.8; set(c2_23909, NM(135), Value(t46437), SITE(29492)); t46437; });
(void)({ const Value t46438 = c2_23909; invoke(t46438, NM(136), SITE(29493), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// streetPieces 84902
Value f3071(Value K_26112) { Globals& G = *now_; 
Value out7_26113 = Value(array()); const Value t51719 = K_26112; needObject(t51719); Value X02_26114 = get(t51719, NM(88), SITE(32657)); Value X12_26115 = get(t51719, NM(89), SITE(32658)); Value world_26116 = get(t51719, NM(90), SITE(32659));
Value t_26118 = ({ const Value t51720[] = {world_26116, get(K_26112, NM(81), SITE(32660))}; call(G.underAt_2339, undefined, t51720, uint32_t(2)); });
if (truthy(t_26118)) {
{
for (Walk t51721(get(t_26118, NM(1348), SITE(32661))); t51721.next();) { Value h4_26121 = t51721.now();
if ((less(get(h4_26121, NM(169), SITE(32662)), X02_26114, 1) && less(get(h4_26121, NM(100), SITE(32663)), X12_26115, 0))) {
(void)f3072(({ const Value t51722[] = {world_26116, h4_26121}; call(G.hallPlace_2421, undefined, t51722, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
}
}
}
for (Walk t51723(({ const Value t51724[] = {world_26116, X02_26114, X12_26115}; call(G.domesNear_2350, undefined, t51724, uint32_t(3)); })); t51723.next();) { Value d_26122 = t51723.now();
(void)f3072(({ const Value t51725[] = {world_26116, d_26122}; call(G.domePlace_2422, undefined, t51725, uint32_t(2)); }), X02_26114, X12_26115, world_26116, out7_26113, K_26112);
}
return out7_26113;
}
// span 84927
Value w3077(const Call& c) { (void)c;   const Value a2_26125 = c.fn->held_()[0]; const Value b_26126 = c.fn->held_()[1];  Value z_26133 = c[0]; Value pad2_26134 = c[1]; 
return listed({Value((num(a2_26125) - num(pad2_26134))), add(b_26126, pad2_26134)});
}
// before 84957
Value w3085(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26160 = c.fn->held_()[0]; const double v_26157 = num(c.fn->held_()[1]);  Value q2_26161 = c[0]; 
return ({ Obj* t51761 = object(13); copyInto(t51761, q2_26161); t51761->put(NM(411), ({ 0.0; undefined; })); t51761->put(NM(1585), get(q2_26161, NM(290), SITE(32681))); t51761->put(NM(290), ({ const Value t51762[] = {({ const Value t51763[] = {Value((-12.0)), Value(Jmax(num(get(q2_26161, NM(290), SITE(32682))), 34.0)), ({ const Value t51764[] = {get(q2_26161, NM(290), SITE(32683)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t51764, uint32_t(3)); })}; call(G.mix_26, undefined, t51763, uint32_t(3)); }), sun_26160, Value(v_26157)}; call(G.mix_26, undefined, t51762, uint32_t(3)); })); t51761->put(NM(159), Value((0.9 * v_26157))); t51761->put(NM(337), Value(0.1)); t51761->put(NM(69), Value(0.0)); t51761->put(NM(463), Value(0.0)); t51761->put(NM(1154), Value(0.0)); t51761->put(NM(163), Value(0.0)); t51761->put(NM(401), Value(0.0)); t51761->put(NM(291), ({ const Value t51765[] = {Value(Jmax(num(({ const Value t51766 = get(q2_26161, NM(291), SITE(32684)); truthy(t51766) ? t51766 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26157)}; call(G.mix_26, undefined, t51765, uint32_t(3)); })); t51761->put(NM(157), get(q2_26161, NM(157), SITE(32685))); Value{t51761}; });
}
// lightOn 85040
Value f3097(Value E2_26212, double az_26213, double el2_26214, Value body3_26215) { Globals& G = *now_; 
Value s2_26216 = ({ const Value t51873 = body3_26215; truthy(t51873) ? t51873 : get(get(E2_26212, NM(287), SITE(32774)), NM(222), SITE(32775)); }); double da_26217 = (num(get(s2_26216, NM(293), SITE(32776))) - az_26213); double x_26218 = (std::cos(num(get(s2_26216, NM(290), SITE(32777)))) * std::sin(da_26217)); double z_26219 = (std::cos(num(get(s2_26216, NM(290), SITE(32778)))) * std::cos(da_26217)); double y_26220 = std::sin(num(get(s2_26216, NM(290), SITE(32779)))); double up6_26221 = ((y_26220 * std::cos(el2_26214)) - (z_26219 * std::sin(el2_26214))); double to_26222 = ((y_26220 * std::sin(el2_26214)) + (z_26219 * std::cos(el2_26214)));
return listed({Value(({ double t51874 = (Jround(((std::atan2((-up6_26221), x_26218) / G.TAU45_2459) * 40.0)) / 40.0); (t51874 * G.TAU45_2459); })), Value((Jround((num(({ const Value t51875[] = {Value(((1.0 - to_26222) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t51875, uint32_t(3)); })) * 24.0)) / 24.0))});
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
// lit6 98286
Value f3632(Value q2_30288, Value tone3_30093) { Globals& G = *now_; 
return (truthy(({ const Value t61399 = ({ const Value t61395 = get(tone3_30093, NM(292), SITE(38293)); !truthy(t61395) ? t61395 : q2_30288; }); !truthy(t61399) ? t61399 : Value(({ Value t61398 = ({ const Value t61396[] = {q2_30288}; call(G.lum_2983, undefined, t61396, uint32_t(1)); }); less(t61398, Value(((2.4 * num(({ const Value t61397[] = {get(tone3_30093, NM(310), SITE(38294))}; call(G.lum_2983, undefined, t61397, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_30093, NM(310), SITE(38292)) : q2_30288);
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
// function 101947
Value w3856(const Call& c) { (void)c;   const Value p_31646 = c.fn->held_()[0];  Value v_31653 = c[0]; Value e_31654 = c[1]; 
return Value((num(element(p_31646, e_31654)) - num(v_31653)));
}
// function 102614
Value w3995(const Call& c) { (void)c;   const Value a2_32388 = c.fn->held_()[0];  Value v_32394 = c[0]; Value i_32395 = c[1]; 
return Value((num(v_32394) - num(element(a2_32388, i_32395))));
}
// function 102624
Value w4001(const Call& c) { (void)c;   const Value rod2_32000 = c.fn->held_()[0];   
return rod2_32000;
}
// function 102676
Value w4018(const Call& c) { (void)c;     Value v_32501 = c[0]; 
return Value((num(v_32501) / 255.0));
}
// podend 107129
Value f4086(Value P14_32815, Value front5_32816) { Globals& G = *now_; 
Value d_32817 = ({ const Value t65637[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65637, uint32_t(7)); });
(void)({ const Value t65638[] = {P14_32815, d_32817, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3205, undefined, t65638, uint32_t(5)); });
(void)({ const Value t65639[] = {P14_32815, d_32817, Value(function(w4087, "", 0, {P14_32815, front5_32816, d_32817}, 2))}; call(G.inside7_3169, undefined, t65639, uint32_t(3)); });
(void)({ const Value t65640 = P14_32815; ({ const Value t65641[] = {TX(2350), Value(1.6), TX(1408), Value(0.9)}; invoke(t65640, NM(156), SITE(40670), t65641, uint32_t(4)); }); });
(void)({ const Value t65642 = P14_32815; ({ const Value t65643[] = {({ const Value t65644[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3162, undefined, t65644, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t65642, NM(154), SITE(40671), t65643, uint32_t(3)); }); });
(void)({ const Value t65645 = P14_32815; ({ const Value t65646[] = {({ const Value t65647[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3162, undefined, t65647, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t65645, NM(154), SITE(40672), t65646, uint32_t(3)); }); });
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
// dream2 139073
Value f4304(Value s2_34086, Box* die2_33842) { Globals& G = *now_; 
Value l_34087 = ({ const Value t68296 = global(NM(2), SITE(42558)); ({ const Value t68297[] = {G.DOOMED_162}; invoke(t68296, NM(415), SITE(42559), t68297, uint32_t(1)); }); }); Value gone2_34088 = ({ const Value t68298 = get(get(s2_34086, NM(1815), SITE(42560)), NM(1821), SITE(42561)); truthy(t68298) ? t68298 : Value(array()); }); double n3_34089 = std::floor(({ Value t68301 = ({ const Value t68299[] = {({ const Value t68300 = get(s2_34086, NM(72), SITE(42562)); truthy(t68300) ? t68300 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_33842->v, undefined, t68299, uint32_t(3)); }); (num(t68301) * num(lengthOf(l_34087, SITE(42563)))); })); Value d_34090 = get(get(s2_34086, NM(1815), SITE(42564)), NM(1818), SITE(42565));
if (truthy(d_34090)) {
return listed({get(d_34090, NM(107), SITE(42566))});
}
return ({ const Value t68306 = ({ const Value t68304 = ({ const Value t68302 = l_34087; ({ const Value t68303[] = {Value(function(w4305, "", 2, {l_34087, Value(n3_34089)}, 2))}; invoke(t68302, NM(41), SITE(42567), t68303, uint32_t(1)); }); }); ({ const Value t68305[] = {Value(function(w4306, "", 1, {gone2_34088}, 2))}; invoke(t68304, NM(4), SITE(42568), t68305, uint32_t(1)); }); }); ({ const Value t68307[] = {Value(0.0), Value(2.0)}; invoke(t68306, NM(187), SITE(42569), t68307, uint32_t(2)); }); });
}
// rumour 139153
Value w4319(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; const Value evening2_33832 = c.fn->held_()[3]; Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_34118 = c[0]; Value id_34119 = c[1]; 
(void)({ const Value t68358[] = {s2_34118}; call(free4_33862, undefined, t68358, uint32_t(1)); });
Value c2_34120 = ({ const Value t68359[] = {s2_34118, id_34119}; call(own8_33837->v, undefined, t68359, uint32_t(2)); }); Value k_34121 = ({ const Value t68364 = c2_34120; !truthy(t68364) ? t68364 : ({ const Value t68362 = ({ const Value t68360 = global(NM(2), SITE(42618)); ({ const Value t68361[] = {G.KITS_161}; invoke(t68360, NM(415), SITE(42619), t68361, uint32_t(1)); }); }); ({ const Value t68363[] = {Value(function(w4320, "", 1, {c2_34120, s2_34118}, 2))}; invoke(t68362, NM(326), SITE(42620), t68363, uint32_t(1)); }); }); });
(void)({ const Value t68365[] = {k_34121, TX(2734)}; call(need3_33833, undefined, t68365, uint32_t(2)); });
(void)({ const Value t68366[] = {s2_34118}; call(evening2_33832, undefined, t68366, uint32_t(1)); });
(void)f4295(s2_34118, k_34121, MISSING);
(void)({ const Value t68367[] = {s2_34118, glue({TX(2735), ({ const Value t68368[] = {get(c2_34120, NM(78), SITE(42621))}; call(the2_33848->v, undefined, t68368, uint32_t(1)); }), TX(2582), element(get(get(element(G.KITS_161, k_34121), NM(1784), SITE(42622)), NM(331), SITE(42623)), 1.0)})}; call(note2_33829->v, undefined, t68367, uint32_t(2)); });
return undefined;
}
// function 139323
Value w4344(const Call& c) { (void)c;   const Value c2_34195 = c.fn->held_()[0];  Value x_34197 = c[0]; 
return Value(!truthy(({ const Value t68645 = get(get(c2_34195, NM(422), SITE(42842)), NM(825), SITE(42843)); ({ const Value t68646[] = {get(x_34197, NM(1), SITE(42844))}; invoke(t68645, NM(241), SITE(42845), t68646, uint32_t(1)); }); })));
}
// shelfGroup 139512
Value f4359(Value s2_34222, Box* cap3_33854, Box* ch2_33843, Box* cond2_33845, Box* round53_33857) { 
Value e_34223 = f4292(s2_34222); Value t_34224 = f4293(s2_34222);
return (truthy(({ const Value t68710 = lengthOf(e_34223, SITE(42912)); truthy(t68710) ? t68710 : lengthOf(t_34224, SITE(42913)); })) ? ({ Arr* t68698 = array(2); t68698->push(made(SHAPE(659), {Value(1.0), TX(2776), TX(26), add(({ const Value t68704 = ({ Arr* t68699 = array(2); spread(t68699, ({ const Value t68700 = e_34223; ({ const Value t68701[] = {Value(function(w4360, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_33854), 0)}, 2))}; invoke(t68700, NM(41), SITE(42907), t68701, uint32_t(1)); }); })); spread(t68699, ({ const Value t68702 = t_34224; ({ const Value t68703[] = {Value(function(w4361, "", 1, {}, 2))}; invoke(t68702, NM(41), SITE(42908), t68703, uint32_t(1)); }); })); Value{t68699}; }); ({ const Value t68705[] = {TX(2582)}; invoke(t68704, NM(42), SITE(42909), t68705, uint32_t(1)); }); }), TX(2621)), ({ const Value t68706 = e_34223; ({ const Value t68707[] = {Value(function(w4362, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(cap3_33854), 0), Value(reinterpret_cast<uint64_t>(cond2_33845), 0), Value(reinterpret_cast<uint64_t>(round53_33857), 0)}, 2))}; invoke(t68706, NM(41), SITE(42910), t68707, uint32_t(1)); }); })})); spread(t68698, ({ const Value t68708 = t_34224; ({ const Value t68709[] = {Value(function(w4363, "", 1, {}, 2))}; invoke(t68708, NM(41), SITE(42911), t68709, uint32_t(1)); }); })); Value{t68698}; }) : Value(array()));
}
Value w4359(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4359(c[0], cap3_33854, ch2_33843, cond2_33845, round53_33857)); }
// entrants 139931
Value f4392(Value s2_34351, Value cls_34352) { Globals& G = *now_; 
Value n3_34353 = ({ const Value t69074 = ({ const Value t69072 = global(NM(2), SITE(43220)); ({ const Value t69073[] = {G.RIVALS_4186}; invoke(t69072, NM(415), SITE(43221), t69073, uint32_t(1)); }); }); ({ const Value t69075[] = {Value(function(w4393, "", 1, {cls_34352, s2_34351}, 2))}; invoke(t69074, NM(4), SITE(43222), t69075, uint32_t(1)); }); });
return ({ const Value t69080 = ({ Arr* t69076 = array(2); spread(t69076, n3_34353); spread(t69076, ({ const Value t69078 = ({ const Value t69077[] = {s2_34351, element(get(s2_34351, NM(1835), SITE(43223)), cls_34352)}; call(G.shuffle_4140, undefined, t69077, uint32_t(2)); }); ({ const Value t69079[] = {Value(function(w4394, "", 1, {}, 2))}; invoke(t69078, NM(41), SITE(43224), t69079, uint32_t(1)); }); })); Value{t69076}; }); ({ const Value t69081[] = {Value(0.0), Value(16.0)}; invoke(t69080, NM(187), SITE(43225), t69081, uint32_t(2)); }); });
}
// nextRun 141591
Value f4508(Value s2_34726) { Globals& G = *now_; 
Value e_34727 = get(s2_34726, NM(1899), SITE(44483));
if ((!truthy(e_34727) || !equal(get(e_34727, NM(1681), SITE(44484)), TX(494)))) {
return null;
}
Value car3_34728 = ({ const Value t70440[] = {s2_34726}; call(G.carOf_4303, undefined, t70440, uint32_t(1)); }); Value race_34729 = ({ const bool t70441 = equal(get(e_34727, NM(988), SITE(44485)), TX(2795)); !t70441 ? Value(t70441) : get(e_34727, NM(1967), SITE(44486)); }); Value t_34730 = (truthy(race_34729) ? get(e_34727, NM(1968), SITE(44487)) : null); double w_34731 = (truthy(({ const Value t70443 = race_34729; !truthy(t70443) ? t70443 : get(e_34727, NM(1920), SITE(44490)); })) ? ({ Value t70442 = get(e_34727, NM(1921), SITE(44488)); Jmax(num(t70442), num(get(t_34730, NM(1921), SITE(44489)))); }) : 0.0);
return made(SHAPE(715), {get(e_34727, NM(9), SITE(44491)), get(e_34727, NM(988), SITE(44492)), get(e_34727, NM(1300), SITE(44493)), (truthy(get(e_34727, NM(1664), SITE(44494))) ? TX(3079) : TX(639)), f4499(s2_34726, car3_34728), (truthy(({ const Value t70444 = get(e_34727, NM(1920), SITE(44496)); !truthy(t70444) ? t70444 : race_34729; })) ? get(e_34727, NM(1921), SITE(44495)) : null), get(s2_34726, NM(395), SITE(44497)), Value(!truthy(lengthOf(get(e_34727, NM(1802), SITE(44498)), SITE(44499)))), Value((truthy(get(e_34727, NM(1286), SITE(44501))) ? (truthy(get(e_34727, NM(1979), SITE(44500))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_34727, NM(1971), SITE(44502)))), f4503(s2_34726), get(e_34727, NM(1920), SITE(44503)), Value(!!truthy(get(e_34727, NM(59), SITE(44504)))), get(e_34727, NM(894), SITE(44505)), (truthy(race_34729) ? made(SHAPE(716), {({ const Value t70445[] = {Value((truthy(get(e_34727, NM(1920), SITE(44508))) ? (w_34731 - num(get(e_34727, NM(1921), SITE(44506)))) : Jmax(0.0, (-num(get(e_34727, NM(894), SITE(44507)))))))}; call(G.r2_4129, undefined, t70445, uint32_t(1)); }), ({ const Value t70446[] = {Value((truthy(get(e_34727, NM(1920), SITE(44511))) ? (w_34731 - num(get(t_34730, NM(1921), SITE(44509)))) : Jmax(0.0, num(get(e_34727, NM(894), SITE(44510))))))}; call(G.r2_4129, undefined, t70446, uint32_t(1)); })}) : made(SHAPE(716), {Value(0.0), Value(0.0)})), (truthy(race_34729) ? made(SHAPE(717), {get(e_34727, NM(1967), SITE(44512)), (truthy(get(e_34727, NM(1976), SITE(44515))) ? ({ const Value t70447[] = {get(e_34727, NM(1976), SITE(44513))}; call(G.carName_4149, undefined, t70447, uint32_t(1)); }) : ({ const Value t70448[] = {s2_34726, get(e_34727, NM(1967), SITE(44514))}; call(G.nameOf_4231, undefined, t70448, uint32_t(2)); })), get(t_34730, NM(78), SITE(44516)), get(t_34730, NM(1438), SITE(44517)), get(t_34730, NM(1919), SITE(44518)), get(t_34730, NM(1921), SITE(44519)), (truthy(get(t_34730, NM(1919), SITE(44524))) ? ({ const Value t70449[] = {Value(({ Value t70452 = get(t_34730, NM(1919), SITE(44520)); (num(t70452) / num(({ Value t70451 = get(({ Value t70450 = G.T3_4148; element(t70450, get(t_34730, NM(78), SITE(44521))); }), NM(1774), SITE(44522)); element(t70451, get(e_34727, NM(1300), SITE(44523))); }))); }))}; call(G.r3_4130, undefined, t70449, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// build 142128
Value w4545(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34898 = element(({ const Value t71315 = ({ const Value t71313 = get(s2_34895, NM(1363), SITE(45456)); ({ const Value t71314[] = {Value(function(w4546, "", 1, {}, 2))}; invoke(t71313, NM(4), SITE(45457), t71314, uint32_t(1)); }); }); ({ const Value t71316[] = {Value(function(w4547, "", 2, {}, 2))}; invoke(t71315, NM(21), SITE(45458), t71316, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71317[] = {c2_34898, TX(3323)}; call(G.need2_4289, undefined, t71317, uint32_t(2)); });
Value p_34899 = ({ const Value t71318[] = {c2_34898}; call(G.buildPrice_4327, undefined, t71318, uint32_t(1)); });
(void)({ const Value t71319[] = {s2_34895, p_34899}; call(G.cash_4292, undefined, t71319, uint32_t(2)); });
(void)f4379(s2_34895, Value((-num(p_34899))), TX(2742));
(void)({ const double t71320 = Jmax(num(get(c2_34898, NM(1780), SITE(45459))), 95.0); set(c2_34898, NM(1780), Value(t71320), SITE(45460)); t71320; });
(void)({ const double t71321 = Jmax(num(get(c2_34898, NM(1800), SITE(45461))), 90.0); set(c2_34898, NM(1800), Value(t71321), SITE(45462)); t71321; });
(void)({ const double t71322 = Jmax(num(get(c2_34898, NM(1808), SITE(45463))), 90.0); set(c2_34898, NM(1808), Value(t71322), SITE(45464)); t71322; });
(void)({ const double t71324 = ({ Value t71323 = get(c2_34898, NM(31), SITE(45465)); Jmax(num(t71323), Jmin(92.0, num(add(get(c2_34898, NM(31), SITE(45466)), Value(20.0))))); }); set(c2_34898, NM(31), Value(t71324), SITE(45467)); t71324; });
(void)({ const Value t71325 = Value(array()); set(c2_34898, NM(1801), t71325, SITE(45468)); t71325; });
(void)eraseName(c2_34898, NM(376));
(void)({ const double t71326 = 0.8; set(c2_34898, NM(1809), Value(t71326), SITE(45469)); t71326; });
(void)({ const double t71327 = 0.0; set(c2_34898, NM(1025), Value(t71327), SITE(45470)); t71327; });
(void)({ const Value t71328 = null; set(c2_34898, NM(557), t71328, SITE(45471)); t71328; });
(void)({ const double t71329 = 9999.0; set(c2_34898, NM(1463), Value(t71329), SITE(45472)); t71329; });
(void)({ const Value t71330 = null; set(c2_34898, NM(1804), t71330, SITE(45473)); t71330; });
(void)({ const Value t71331[] = {c2_34898, Value(0.35)}; call(G.learn_4244, undefined, t71331, uint32_t(2)); });
(void)({ const Value t71334 = ({ const Value t71332[] = {({ Value t71333 = get(s2_34895, NM(1862), SITE(45474)); add(t71333, Value(((100.0 - num(get(s2_34895, NM(1862), SITE(45475)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t71332, uint32_t(3)); }); set(s2_34895, NM(1862), t71334, SITE(45476)); t71334; });
(void)({ const Value t71335[] = {s2_34895, glue({TX(3324), ({ const Value t71336[] = {get(c2_34898, NM(78), SITE(45477))}; call(G.the_4153, undefined, t71336, uint32_t(1)); }), TX(3325)})}; call(G.note_4199, undefined, t71335, uint32_t(2)); });
return undefined;
}
// function 143196
Value w4625(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35198 = c[0]; 
return f4660(p2_35198);
}
// function 143257
Value w4654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35233 = c[0]; 
return ({ const Value t72207[] = {p3_35233}; call(G.can4_3745, undefined, t72207, uint32_t(1)); });
}
// down3 144100
Value f4700(Value c2_35426, Value what_35427) { Globals& G = *now_; 
const Value t72616 = c2_35426; needObject(t72616); Value G14_35428 = get(t72616, NM(398), SITE(46381)); Value up6_35429 = ({ const Value t72617[] = {G14_35428}; call(G.heightFor_4416, undefined, t72617, uint32_t(1)); }); Value X_35430 = ({ const Value t72618[] = {get(G14_35428, NM(204), SITE(46382)), Value((num(get(G14_35428, NM(99), SITE(46383))) - 1.1)), add(get(G14_35428, NM(99), SITE(46384)), Value(1.1))}; call(G.clamp33_4409, undefined, t72618, uint32_t(3)); }); double d_35431 = (({ Value t72619 = get(G14_35428, NM(204), SITE(46385)); less(t72619, get(G14_35428, NM(99), SITE(46386)), 1); }) ? (-1.0) : 1.0); double y02_35432 = (num(add(up6_35429, get(G14_35428, NM(503), SITE(46387)))) - 0.03); double y12_35433 = 0.19; Value x_35434 = add(X_35430, Value((d_35431 * 0.66))); bool clu_35435 = equal(what_35427, TX(2548)); double s2_35436 = (equal(what_35427, TX(2547)) ? 1.0 : 0.0);
return made(SHAPE(758), {what_35427, listed({add(X_35430, Value((d_35431 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t72620 = get(c2_35426, NM(1322), SITE(46388)); truthy(t72620) ? t72620 : get(c2_35426, NM(877), SITE(46389)); }), what_35427})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.92), TX(3643), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}), Value(function(w4701, "at", 1, {Value(y02_35432), Value(y12_35433), c2_35426, x_35434, Value(d_35431), X_35430, up6_35429, G14_35428, Value(clu_35435)}, 0))});
}
// function 144187
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35520 = c.fn->held_()[0];  Value p2_35527 = c[0]; 
(void)({ const Value t72780 = p2_35527; ({ const Value t72781[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72780, NM(281), SITE(46465), t72781, uint32_t(3)); }); });
(void)({ const Value t72782[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035))), Value(0.3)}; call(G.jack_3722, undefined, t72782, uint32_t(3)); });
(void)({ const Value t72783[] = {p2_35527, Value(Jmax(0.14, (num(y_35520) - 0.035)))}; call(G.wood3_4417, undefined, t72783, uint32_t(2)); });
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
// shedV10 147342
Value w4942(const Call& c) { Globals& G = *now_; (void)c;     const Value t74860 = c[0]; needObject(t74860); Value P14_36225 = get(t74860, NM(601), SITE(47548)); 
Value X_36226 = get(P14_36225, NM(99), SITE(47549)); Value r_36227 = ({ const Value t74861[] = {TX(2596), add(X_36226, Value(1.05))}; construct(G.Way2_4405, t74861, uint32_t(2)); }); Value z_36228 = ({ const Value t74862[] = {TX(2615), Value((num(X_36226) - 0.98))}; construct(G.Way2_4405, t74862, uint32_t(2)); }); Value y_36229 = ({ const Value t74863[] = {TX(2701), Value((num(X_36226) - 2.5))}; construct(G.Way2_4405, t74863, uint32_t(2)); });
(void)({ const Value t74874 = ({ const Value t74872 = ({ const Value t74870 = ({ const Value t74868 = ({ const Value t74866 = ({ const Value t74864 = r_36227; ({ const Value t74865[] = {Value((-1.0))}; invoke(t74864, NM(613), SITE(47550), t74865, uint32_t(1)); }); }); ({ const Value t74867[] = {TX(743), Value(2.7)}; invoke(t74866, NM(890), SITE(47551), t74867, uint32_t(2)); }); }); ({ const Value t74869[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74868, NM(890), SITE(47552), t74869, uint32_t(3)); }); }); ({ const Value t74871[] = {TX(900), Value(9.0)}; invoke(t74870, NM(890), SITE(47553), t74871, uint32_t(2)); }); }); ({ const Value t74873[] = {TX(48), Value(9.0)}; invoke(t74872, NM(890), SITE(47554), t74873, uint32_t(2)); }); }); invoke(t74874, NM(82), SITE(47555), nullptr, uint32_t(0)); });
(void)({ const Value t74885 = ({ const Value t74883 = ({ const Value t74881 = ({ const Value t74879 = ({ const Value t74877 = ({ const Value t74875 = z_36228; ({ const Value t74876[] = {Value((-1.0))}; invoke(t74875, NM(613), SITE(47556), t74876, uint32_t(1)); }); }); ({ const Value t74878[] = {TX(45), Value(2.4)}; invoke(t74877, NM(890), SITE(47557), t74878, uint32_t(2)); }); }); ({ const Value t74880[] = {Value(1.0)}; invoke(t74879, NM(613), SITE(47558), t74880, uint32_t(1)); }); }); ({ const Value t74882[] = {TX(771), Value(2.2)}; invoke(t74881, NM(890), SITE(47559), t74882, uint32_t(2)); }); }); ({ const Value t74884[] = {TX(452), Value(40.0)}; invoke(t74883, NM(890), SITE(47560), t74884, uint32_t(2)); }); }); invoke(t74885, NM(82), SITE(47561), nullptr, uint32_t(0)); });
(void)({ const Value t74894 = ({ const Value t74892 = ({ const Value t74890 = ({ const Value t74888 = ({ const Value t74886 = y_36229; ({ const Value t74887[] = {Value((num(X_36226) - 1.86)), Value(0.9)}; invoke(t74886, NM(886), SITE(47562), t74887, uint32_t(2)); }); }); ({ const Value t74889[] = {Value(1.0)}; invoke(t74888, NM(613), SITE(47563), t74889, uint32_t(1)); }); }); ({ const Value t74891[] = {TX(743), Value(5.4)}; invoke(t74890, NM(890), SITE(47564), t74891, uint32_t(2)); }); }); ({ const Value t74893[] = {TX(4075), Value(40.0)}; invoke(t74892, NM(890), SITE(47565), t74893, uint32_t(2)); }); }); invoke(t74894, NM(82), SITE(47566), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w4943, "view", 1, {X_36226}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.1), TX(2596), TX(4078)}), listed({Value(13.3), TX(2615), TX(4079)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4944, "at", 1, {z_36228, r_36227, y_36229, X_36226}, 0))});
}
// at 147347
Value w4944(const Call& c) { Globals& G = *now_; (void)c;   const Value z_36228 = c.fn->held_()[0]; const Value r_36227 = c.fn->held_()[1]; const Value y_36229 = c.fn->held_()[2]; const Value X_36226 = c.fn->held_()[3];  Value t_36231 = c[0]; 
Value u_36232 = ({ const Value t74903[] = {t_36231, Value(2.8), Value(3.9)}; call(G.S19_4564, undefined, t74903, uint32_t(3)); }); Value M6_36233 = listed({({ const Value t74904 = z_36228; ({ const Value t74905[] = {t_36231}; invoke(t74904, NM(6), SITE(47567), t74905, uint32_t(1)); }); }), ({ const Value t74906 = r_36227; ({ const Value t74907[] = {t_36231}; invoke(t74906, NM(6), SITE(47568), t74907, uint32_t(1)); }); }), ({ const Value t74908 = y_36229; ({ const Value t74909[] = {t_36231}; invoke(t74908, NM(6), SITE(47569), t74909, uint32_t(1)); }); })});
if (truthy(({ const Value t74910[] = {t_36231, Value(2.7), Value(3.9)}; call(G.on6_4565, undefined, t74910, uint32_t(3)); }))) {
(void)({ Value t74913 = element(M6_36233, 1.0); Value t74914 = ({ const Value t74911[] = {add(X_36226, Value(0.5)), add(X_36226, Value(0.72)), u_36232}; call(G.mix24_4559, undefined, t74911, uint32_t(3)); }); Value t74915 = ({ const Value t74912[] = {Value(0.62), Value(0.9), u_36232}; call(G.mix24_4559, undefined, t74912, uint32_t(3)); }); f4698(t74913, t74914, t74915, made(SHAPE(766), {Value(1.0)})); });
}
if ((less(t_36231, Value(3.9), 1) && less(t_36231, Value(12.9), 0))) {
(void)({ Value t74916 = element(M6_36233, 1.0); Value t74917 = add(X_36226, Value(0.74)); f4698(t74916, t74917, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_36231, Value(13.0), 1)) {
{
(void)({ const Value t74918 = TX(1092); set(element(M6_36233, 1.0), NM(84), t74918, SITE(47570)); t74918; });
(void)({ const double t74919 = 0.0; set(element(M6_36233, 1.0), NM(93), Value(t74919), SITE(47571)); t74919; });
(void)({ const Value t74920 = TX(969); set(element(M6_36233, 2.0), NM(84), t74920, SITE(47572)); t74920; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36233, listed({Value(function(w4945, "", 1, {X_36226}, 2))}), listed({Value(function(w4947, "", 1, {t_36231, X_36226, u_36232}, 2))})});
}
// function 147599
Value w5007(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const Value G14_36383 = c.fn->held_()[2];  Value p_36401 = c[0]; 
if ((v_36384 && less(t_36393, Value(5.4), 1))) {
{
(void)({ const Value t75305[] = {p_36401, Value((num(get(G14_36383, NM(1805), SITE(47810))) - 0.52)), ({ const Value t75306[] = {t_36393, Value(5.4), Value(8.5)}; call(G.S19_4564, undefined, t75306, uint32_t(3)); }), t_36393}; call(G.glitter_4595, undefined, t75305, uint32_t(4)); });
double f3_36402 = Jmod((num(t_36393) * 1.1), 1.0);
(void)({ const Value t75307 = p_36401; ({ const Value t75308[] = {Value((num(get(G14_36383, NM(1805), SITE(47811))) - 0.51)), ({ const Value t75309[] = {Value(0.21), Value(0.015), Value((f3_36402 * f3_36402))}; call(G.mix24_4559, undefined, t75309, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75307, NM(586), SITE(47812), t75308, uint32_t(6)); }); });
}
}
return undefined;
}
// smells 147652
Value f5022(Value c2_36445, Value d_36446) { Globals& G = *now_; 
const Value t75365 = c2_36445; needObject(t75365); Value P14_36447 = get(t75365, NM(601), SITE(47846)); Value G14_36448 = get(t75365, NM(398), SITE(47847)); double dies_36450 = 1.8; double len_36451 = 11.5; Value X_36452 = add(get(G14_36448, NM(507), SITE(47848)), Value(0.75)); Value pitch_36453 = get(({ const Value t75366[] = {d_36446}; call(G.low7_4586, undefined, t75366, uint32_t(1)); }), NM(143), SITE(47849));
return made(SHAPE(812), {Value(len_36451), listed({Value(0.6)}), Value(dies_36450), Value(array()), Value(function(w5024, "view", 1, {P14_36447}, 2)), listed({listed({Value(8.6), TX(4050), TX(4119)})}), listed({listed({Value(dies_36450), TX(1390), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1108)})}), Value(function(w5025, "at", 1, {G14_36448, X_36452, P14_36447, d_36446, Value(dies_36450), pitch_36453, Value(len_36451)}, 0))});
}
Value w5022(const Call& c) { (void)c;  return Value(f5022(c[0], c[1])); }
// view 147654
Value w5024(const Call& c) { (void)c;   const Value P14_36447 = c.fn->held_()[0];  Value t_36455 = c[0]; 
return listed({add(get(P14_36447, NM(99), SITE(47850)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 151031
Value w5286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37510 = c[0]; 
(void)({ const Value t77267 = p2_37510; ({ const Value t77268[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4296), G.INK15_4707, Value(0.02)}; invoke(t77267, NM(97), SITE(49127), t77268, uint32_t(7)); }); });
(void)({ const Value t77269 = p2_37510; ({ const Value t77270[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4297), G.INK15_4707, Value(0.01)}; invoke(t77269, NM(97), SITE(49128), t77270, uint32_t(7)); }); });
return undefined;
}
// dx 151110
double f5310(Value t_37571, double stop2_37566) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t77375[] = {Value((num(t_37571) / stop2_37566))}; call(G.clamp43_4730, undefined, t77375, uint32_t(1)); }))), 2.0));
}
// querySelector 11
Value w5444(const Call& c) { (void)c;      
return null;
}
// mark 164
Value w5476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38074 = c[0]; 
if (!truthy(get(self, NM(171), SITE(51458)))) {
return undefined;
}
Value t_38075 = call(G.now_7, undefined, nullptr, uint32_t(0)); double d_38076 = (num(t_38075) - num(get(self, NM(2321), SITE(51459))));
(void)({ const Value t79480 = t_38075; set(self, NM(2321), t79480, SITE(51460)); t79480; });
(void)({ Value t79483 = get(self, NM(571), SITE(51462)); ({ const Value t79482 = add(({ const Value t79481 = element(get(self, NM(571), SITE(51461)), k_38074); truthy(t79481) ? t79481 : Value(0.0); }), Value(d_38076)); put(t79483, k_38074, t79482); t79482; }); });
return undefined;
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
// setCar 1688
Value w5634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_38843 = c[0]; 
(void)({ const Value t81239 = get(self, NM(726), SITE(53031)); invoke(t81239, NM(149), SITE(53032), nullptr, uint32_t(0)); });
Value all6_38844 = ({ const Value t81240 = global(NM(2), SITE(53033)); ({ const Value t81241[] = {({ const Value t81245 = ({ const Value t81243 = ({ const Value t81242[] = {car3_38843}; call(G.channels_135, undefined, t81242, uint32_t(1)); }); ({ const Value t81244[] = {Value(function(w5635, "", 1, {}, 2))}; invoke(t81243, NM(447), SITE(53034), t81244, uint32_t(1)); }); }); ({ const Value t81246[] = {Value(function(w5636, "", 1, {}, 2))}; invoke(t81245, NM(41), SITE(53035), t81246, uint32_t(1)); }); })}; invoke(t81240, NM(1053), SITE(53036), t81241, uint32_t(1)); }); });
Value want_38845 = ({ const Value t81249 = get(self, NM(2169), SITE(53037)); truthy(t81249) ? t81249 : ({ const Value t81247 = G.SIDE_STD_148; ({ const Value t81248[] = {Value(function(w5637, "", 1, {car3_38843}, 2))}; invoke(t81247, NM(41), SITE(53038), t81248, uint32_t(1)); }); }); });
(void)(want_38845 = ({ const Value t81251 = ({ Arr* t81250 = array(1); spread(t81250, want_38845); Value{t81250}; }); ({ const Value t81252[] = {Value(function(w5638, "", 2, {}, 2))}; invoke(t81251, NM(21), SITE(53039), t81252, uint32_t(1)); }); }));
(void)({ const Value t81259 = ({ const Value t81257 = ({ const Value t81255 = ({ const Value t81253 = want_38845; ({ const Value t81254[] = {Value(function(w5639, "", 1, {car3_38843, all6_38844}, 2))}; invoke(t81253, NM(41), SITE(53040), t81254, uint32_t(1)); }); }); ({ const Value t81256[] = {global(NM(476), SITE(53041))}; invoke(t81255, NM(4), SITE(53042), t81256, uint32_t(1)); }); }); ({ const Value t81258[] = {Value(0.0), Value(8.0)}; invoke(t81257, NM(187), SITE(53043), t81258, uint32_t(2)); }); }); set(self, NM(99), t81259, SITE(53044)); t81259; });
(void)({ const Value t81263 = ({ const Value t81260[] = {({ const Value t81261 = get(self, NM(99), SITE(53045)); ({ const Value t81262[] = {Value(function(w5640, "", 1, {}, 2))}; invoke(t81261, NM(41), SITE(53046), t81262, uint32_t(1)); }); })}; construct(global(NM(428), SITE(53047)), t81260, uint32_t(1)); }); set(self, NM(415), t81263, SITE(53048)); t81263; });
(void)({ const bool t81264 = true; set(get(self, NM(81), SITE(53049)), NM(2228), Value(t81264), SITE(53050)); t81264; });
return undefined;
}
// function 4001
Value w5862(const Call& c) { (void)c;   const Value p_40300 = c.fn->held_()[0];  const Value t84759 = listOf(c[0]); Value c2_40316 = element(t84759, 0.0); Value on13_40317 = element(t84759, 1.0); Value i_40318 = c[1]; 
return ({ const Value t84760 = p_40300; ({ const Value t84761[] = {Value((-3.4)), Value(((-52.0) + (num(i_40318) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_40317) ? c2_40316 : TX(4905))}; invoke(t84760, NM(204), SITE(55210), t84761, uint32_t(6)); }); });
}
// clamp3 4648
Value w5878(const Call& c) { (void)c;     Value x_40392 = c[0]; Value t84946 = c[1]; if (t84946.undef()) t84946 = Value(0.0); Value a2_40393 = t84946; Value t84947 = c[2]; if (t84947.undef()) t84947 = Value(1.0); Value b_40394 = t84947; 
return (less(x_40392, a2_40393, 0) ? a2_40393 : (less(x_40392, b_40394, 1) ? b_40394 : x_40392));
}
// ring 4853
Value w5894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40551 = c[0]; Value py2_40552 = c[1]; Value r_40553 = c[2]; Value w_40554 = c[3]; Value c2_40555 = c[4]; Value t85169 = c[5]; if (t85169.undef()) t85169 = Value(0.0); Value a2_40556 = t85169; Value t85170 = c[6]; if (t85170.undef()) t85170 = Value(G.TAU3_166); Value b_40557 = t85170; 
Value x_40558 = get(self, NM(0), SITE(55466));
(void)({ const Value t85171 = c2_40555; set(x_40558, NM(131), t85171, SITE(55467)); t85171; });
(void)({ const Value t85172 = w_40554; set(x_40558, NM(135), t85172, SITE(55468)); t85172; });
(void)({ const Value t85173 = x_40558; invoke(t85173, NM(132), SITE(55469), nullptr, uint32_t(0)); });
(void)({ const Value t85174 = x_40558; ({ const Value t85175[] = {px3_40551, py2_40552, r_40553, a2_40556, b_40557, Value(less(b_40557, a2_40556, 0))}; invoke(t85174, NM(146), SITE(55470), t85175, uint32_t(6)); }); });
(void)({ const Value t85176 = x_40558; invoke(t85176, NM(136), SITE(55471), nullptr, uint32_t(0)); });
return undefined;
}
// live 5196
Value w5936(const Call& c) { Globals& G = *now_; (void)c;     Value p_40795 = c[0]; Value S37_40796 = c[1]; Value D9_40797 = c[2]; Value v_40798 = c[3]; 
Value t_40799 = get(v_40798, NM(93), SITE(55783));
(void)({ const Value t85629 = listed({({ const Value t85625[] = {t_40799}; call(G.oilP_177, undefined, t85625, uint32_t(1)); }), ({ const Value t85626[] = {t_40799}; call(G.oilT_178, undefined, t85626, uint32_t(1)); }), ({ const Value t85627[] = {t_40799}; call(G.water_179, undefined, t85627, uint32_t(1)); }), ({ const Value t85628[] = {t_40799, D9_40797}; call(G.fuel_180, undefined, t85628, uint32_t(2)); })}); ({ const Value t85630[] = {Value(function(w5937, "", 2, {p_40795}, 2))}; invoke(t85629, NM(12), SITE(55784), t85630, uint32_t(1)); }); });
(void)({ const Value t85631 = p_40795; ({ const Value t85632[] = {Value((-40.0)), Value(1.0), ({ const Value t85633 = p_40795; ({ const Value t85634[] = {S37_40796, get(v_40798, NM(28), SITE(55785))}; invoke(t85633, NM(1353), SITE(55786), t85634, uint32_t(2)); }); }), TX(4826), Value(78.0), Value(4.2), TX(5418), Value(0.0)}; invoke(t85631, NM(522), SITE(55787), t85632, uint32_t(8)); }); });
(void)({ const Value t85635 = p_40795; ({ const Value t85636[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4060)}; invoke(t85635, NM(207), SITE(55788), t85636, uint32_t(4)); }); });
(void)({ const Value t85637 = p_40795; ({ const Value t85638[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5419)}; invoke(t85637, NM(306), SITE(55789), t85638, uint32_t(5)); }); });
(void)({ const Value t85639 = p_40795; ({ const Value t85640[] = {get(v_40798, NM(57), SITE(55790)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t85641 = v_40798; ({ const Value t85642[] = {TX(5420), TX(5421)}; invoke(t85641, NM(196), SITE(55791), t85642, uint32_t(2)); }); }), ({ Obj* t85643 = object(2); copyInto(t85643, G.DIN_190); t85643->put(NM(2400), Value(21.0)); Value{t85643}; })}; invoke(t85639, NM(2430), SITE(55792), t85640, uint32_t(6)); }); });
(void)({ const Value t85644 = p_40795; ({ const Value t85645[] = {get(v_40798, NM(867), SITE(55793)), Value((-28.0)), Value(53.5), Value(15.5), TX(5420), ({ Obj* t85646 = object(2); copyInto(t85646, G.DIN_190); t85646->put(NM(2400), Value(46.0)); Value{t85646}; })}; invoke(t85644, NM(2430), SITE(55794), t85645, uint32_t(6)); }); });
(void)({ const Value t85647 = p_40795; ({ const Value t85648[] = {get(v_40798, NM(2439), SITE(55795)), Value((-28.0)), Value(68.5), Value(7.5), TX(5422), made(SHAPE(1059), {Value(1.0)})}; invoke(t85647, NM(60), SITE(55796), t85648, uint32_t(6)); }); });
return undefined;
}
// live 5306
Value w5946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40833 = c[0]; Value S37_40834 = c[1]; Value D9_40835 = c[2]; Value v_40836 = c[3]; 
double lit6_40837 = (({ Value t85802 = get(v_40836, NM(28), SITE(55890)); (num(t85802) / num(get(S37_40834, NM(252), SITE(55891)))); }) * 22.0);
(void)({ const Value t85803 = self; ({ const Value t85804[] = {p_40833, S37_40834, Value(function(w5947, "", 2, {Value(lit6_40837), S37_40834, v_40836}, 2))}; invoke(t85803, NM(909), SITE(55892), t85804, uint32_t(3)); }); });
(void)({ const Value t85805 = p_40833; ({ const Value t85806[] = {Value(0.0), Value(50.0), ({ const Value t85807 = p_40833; ({ const Value t85808[] = {S37_40834, get(v_40836, NM(28), SITE(55893))}; invoke(t85807, NM(1353), SITE(55894), t85808, uint32_t(2)); }); }), TX(4340), Value(129.0), Value(5.0), TX(5453), Value(0.0), made(SHAPE(96), {Value(101.0)})}; invoke(t85805, NM(522), SITE(55895), t85806, uint32_t(9)); }); });
(void)({ const Value t85809 = p_40833; ({ const Value t85810[] = {get(v_40836, NM(57), SITE(55896)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t85811 = v_40836; ({ const Value t85812[] = {TX(4827), TX(5458)}; invoke(t85811, NM(196), SITE(55897), t85812, uint32_t(2)); }); }), made(SHAPE(1065), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t85809, NM(2430), SITE(55898), t85810, uint32_t(6)); }); });
(void)({ const Value t85813 = p_40833; ({ const Value t85814[] = {get(v_40836, NM(867), SITE(55899)), Value(0.0), Value(75.0), Value(22.0), TX(5168), ({ Obj* t85815 = object(3); copyInto(t85815, G.SQUARE_192); t85815->put(NM(2423), Value(0.16)); t85815->put(NM(2400), Value(70.0)); Value{t85815}; })}; invoke(t85813, NM(2430), SITE(55900), t85814, uint32_t(6)); }); });
(void)({ const Value t85816 = p_40833; ({ const Value t85817[] = {get(v_40836, NM(2439), SITE(55901)), Value(62.0), Value(79.0), Value(8.6), TX(5456), made(SHAPE(1066), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t85816, NM(60), SITE(55902), t85817, uint32_t(6)); }); });
(void)({ const Value t85818 = p_40833; ({ const Value t85819[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5459)}; invoke(t85818, NM(227), SITE(55903), t85819, uint32_t(5)); }); });
(void)({ const Value t85820 = p_40833; ({ const Value t85821[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t85822[] = {({ const Value t85823[] = {get(v_40836, NM(93), SITE(55904))}; call(G.oilT_178, undefined, t85823, uint32_t(1)); })}; call(G.clamp3_167, undefined, t85822, uint32_t(1)); })))), Value(5.0), TX(5460)}; invoke(t85820, NM(227), SITE(55905), t85821, uint32_t(5)); }); });
return undefined;
}
// pos 6340
Value w6023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41267 = c[0]; Value r_41268 = c[1]; 
Value f3_41269 = ({ const Value t87344[] = {Value((num(r_41268) / num(get(S37_41267, NM(252), SITE(56847)))))}; call(G.clamp3_167, undefined, t87344, uint32_t(1)); });
return listed({add(({ const Value t87345 = self; ({ const Value t87346[] = {f3_41269}; invoke(t87345, NM(76), SITE(56848), t87346, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t87347 = self; ({ const Value t87348[] = {f3_41269}; invoke(t87347, NM(198), SITE(56849), t87348, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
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
// bavfarm 13275
Value w6507(const Call& c) { (void)c;     Value K_44082 = c[0]; Value i_44083 = c[1]; Value T4_44084 = c[2]; 
Value P14_44085 = f89(K_44082, T4_44084, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94836 = T4_44084; ({ const Value t94837[] = {Value(1.0)}; invoke(t94836, NM(97), SITE(62124), t94837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_44086 = ({ Value t94840 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t94840, double(i32((num(({ const Value t94838 = T4_44084; ({ const Value t94839[] = {Value(2.0)}; invoke(t94838, NM(97), SITE(62125), t94839, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_44087 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t94841 = P14_44085; ({ const Value t94842[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_44087, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t94841, NM(123), SITE(62126), t94842, uint32_t(9)); }); });
(void)({ const Value t94843 = P14_44085; ({ const Value t94844[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_44086}; invoke(t94843, NM(204), SITE(62127), t94844, uint32_t(5)); }); });
(void)({ const Value t94845 = P14_44085; ({ const Value t94846[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t94845, NM(204), SITE(62128), t94846, uint32_t(5)); }); });
(void)({ const Value t94847 = P14_44085; ({ const Value t94848[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_44087}; invoke(t94847, NM(203), SITE(62129), t94848, uint32_t(2)); }); });
(void)({ const Value t94849 = P14_44085; ({ const Value t94850[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_44086}; invoke(t94849, NM(203), SITE(62130), t94850, uint32_t(2)); }); });
(void)({ const Value t94851 = P14_44085; ({ const Value t94852[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_44083, NM(72), SITE(62131)), made(SHAPE(25), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t94851, NM(214), SITE(62132), t94852, uint32_t(10)); }); });
(void)({ const Value t94853 = P14_44085; ({ const Value t94854[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_44086}; invoke(t94853, NM(204), SITE(62133), t94854, uint32_t(5)); }); });
if ((less(get(get(K_44082, NM(190), SITE(62134)), NM(223), SITE(62135)), Value(0.1), 1) && less(get(K_44082, NM(300), SITE(62136)), Value(0.3), 0))) {
(void)({ const Value t94855 = P14_44085; ({ const Value t94856[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t94859 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t94859, double(i32((num(({ const Value t94857 = T4_44084; ({ const Value t94858[] = {Value(4.0)}; invoke(t94857, NM(97), SITE(62137), t94858, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t94855, NM(204), SITE(62138), t94856, uint32_t(6)); }); });
}
(void)({ const Value t94860 = P14_44085; ({ const Value t94861[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t94862 = P14_44085; ({ const Value t94863[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t94862, NM(209), SITE(62139), t94863, uint32_t(1)); }); })}; invoke(t94860, NM(203), SITE(62140), t94861, uint32_t(2)); }); });
(void)({ const Value t94864 = P14_44085; ({ const Value t94865[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94864, NM(204), SITE(62141), t94865, uint32_t(5)); }); });
(void)({ const Value t94866 = P14_44085; ({ const Value t94867[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t94866, NM(203), SITE(62142), t94867, uint32_t(2)); }); });
(void)({ const Value t94868 = P14_44085; ({ const Value t94869[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44083, NM(72), SITE(62143))), 6.0))}; invoke(t94868, NM(221), SITE(62144), t94869, uint32_t(5)); }); });
if (less(({ const Value t94870 = T4_44084; ({ const Value t94871[] = {Value(5.0)}; invoke(t94870, NM(97), SITE(62145), t94871, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_44088 = 0.0;
for (; (e_44088 < 5.0); (e_44088 = (e_44088 + 1.0))) {
(void)({ const Value t94873 = P14_44085; ({ const Value t94874[] = {Value((43.0 + (e_44088 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t94873, NM(204), SITE(62146), t94874, uint32_t(5)); }); });
} }
}
return undefined;
}
// manor 13620
Value w6530(const Call& c) { (void)c;     Value K_44299 = c[0]; Value i_44300 = c[1]; Value T4_44301 = c[2]; 
Value P14_44302 = f89(K_44299, T4_44301, made(SHAPE(1113), {Value(1.0)})); Value wall4_44303 = ({ Value t95505 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t95505, double(i32((num(({ const Value t95503 = T4_44301; ({ const Value t95504[] = {Value(1.0)}; invoke(t95503, NM(97), SITE(62507), t95504, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t95506 = P14_44302; ({ const Value t95507[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall4_44303, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t95506, NM(123), SITE(62508), t95507, uint32_t(8)); }); });
(void)({ const Value t95508 = P14_44302; ({ const Value t95509[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_44300, NM(72), SITE(62509)), made(SHAPE(1149), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t95508, NM(214), SITE(62510), t95509, uint32_t(10)); }); });
(void)({ const Value t95510 = P14_44302; ({ const Value t95511[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall4_44303}; invoke(t95510, NM(204), SITE(62511), t95511, uint32_t(5)); }); });
(void)({ const Value t95512 = P14_44302; ({ const Value t95513[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t95512, NM(203), SITE(62512), t95513, uint32_t(2)); }); });
{ double e_44304 = 0.0;
for (; (e_44304 < 5.0); (e_44304 = (e_44304 + 1.0))) {
(void)({ const Value t95515 = P14_44302; ({ const Value t95516[] = {Value(((-6.9) + (e_44304 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t95515, NM(204), SITE(62513), t95516, uint32_t(5)); }); });
} }
(void)({ const Value t95517 = P14_44302; ({ const Value t95518[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_44300, NM(72), SITE(62514)), Value(1.0))}; invoke(t95517, NM(214), SITE(62515), t95518, uint32_t(9)); }); });
(void)({ const Value t95519 = P14_44302; ({ const Value t95520[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t95519, NM(204), SITE(62516), t95520, uint32_t(5)); }); });
(void)({ const Value t95521 = P14_44302; ({ const Value t95522[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t95521, NM(207), SITE(62517), t95522, uint32_t(4)); }); });
for (Walk t95523(listed({Value((-16.0)), Value(14.0)})); t95523.next();) { Value a2_44305 = t95523.now();
(void)({ const Value t95524 = P14_44302; ({ const Value t95525[] = {a2_44305, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t95524, NM(204), SITE(62518), t95525, uint32_t(5)); }); });
}
(void)({ const Value t95526 = P14_44302; ({ const Value t95527[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(70), Value(2.0)}; invoke(t95526, NM(221), SITE(62519), t95527, uint32_t(5)); }); });
(void)({ const Value t95528 = P14_44302; ({ const Value t95529[] = {Value(38.0), Value(0.0), Value(21.0), TX(70), Value(4.0)}; invoke(t95528, NM(221), SITE(62520), t95529, uint32_t(5)); }); });
(void)({ const Value t95530 = P14_44302; ({ const Value t95531[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(70), Value(5.0)}; invoke(t95530, NM(221), SITE(62521), t95531, uint32_t(5)); }); });
(void)({ const Value t95532 = P14_44302; ({ const Value t95533[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t95532, NM(212), SITE(62522), t95533, uint32_t(3)); }); });
if (less(get(T4_44301, NM(191), SITE(62523)), Value(1.2), 1)) {
(void)({ const Value t95534 = P14_44302; ({ const Value t95535[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_44299, NM(300), SITE(62524)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t95534, NM(208), SITE(62525), t95535, uint32_t(5)); }); });
}
return undefined;
}
// day 14886
Value w6645(const Call& c) { (void)c;     Value e_44984 = c[0]; 
return Value(less(get(e_44984, NM(289), SITE(63568)), Value((-4.0)), 1));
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
// thin 19433
Value w6913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_46172 = c[0]; Value tm_46173 = c[1]; 
if (equal(E2_46172, get(self, NM(798), SITE(66025)))) {
{
if (less(tm_46173, Value(1.0), 0)) {
(void)({ const Value t100263 = made(SHAPE(1200), {Value((-0.25)), Value(true)}); set(self, NM(2543), t100263, SITE(66026)); t100263; });
}
return undefined;
}
}
(void)({ const Value t100264 = self; ({ const Value t100265[] = {E2_46172, Value((-0.2)), Value(0.4), get(E2_46172, NM(991), SITE(66027))}; invoke(t100264, NM(1900), SITE(66028), t100265, uint32_t(4)); }); });
(void)({ const double t100267 = Jmax(num(({ const Value t100266 = get(E2_46172, NM(1809), SITE(66029)); truthy(t100266) ? t100266 : Value(0.0); })), 0.3); set(E2_46172, NM(1809), Value(t100267), SITE(66030)); t100267; });
return undefined;
}
// kneel 21686
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value t_47099 = c[0]; 
return made(SHAPE(1240), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t103001[] = {Value((num(t_47099) * 6.0))}; call(G.sin2_668, undefined, t103001, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t103002[] = {Value((num(t_47099) * 6.0))}; call(G.cos2_669, undefined, t103002, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// squat 21687
Value w7073(const Call& c) { Globals& G = *now_; (void)c;     Value t_47100 = c[0]; 
return made(SHAPE(1239), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t103003[] = {Value((num(t_47100) * 0.6))}; call(G.sin2_668, undefined, t103003, uint32_t(1)); }))))});
}
// fiddle 21737
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value t_47131 = c[0]; 
return made(SHAPE(1249), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t103058[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103058, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t103059[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103059, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t103060[] = {Value((num(t_47131) * 4.0))}; call(G.sin2_668, undefined, t103060, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t103061[] = {Value(0.0), ({ const Value t103062[] = {Value((num(t_47131) * 8.0))}; call(G.sin2_668, undefined, t103062, uint32_t(1)); })}; call(G.max2_671, undefined, t103061, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// write 21783
Value w7129(const Call& c) { Globals& G = *now_; (void)c;     Value t_47164 = c[0]; 
return made(SHAPE(1233), {listed({Value((0.3 + (0.02 * num(({ const Value t103113[] = {Value((num(t_47164) * 14.0))}; call(G.sin2_668, undefined, t103113, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// spell 22826
Value w7189(const Call& c) { Globals& G = *now_; (void)c;     Value T4_47303 = c[0]; Value id_47304 = c[1]; Value every_47305 = c[2]; Value chance_47306 = c[3]; Value from3_47307 = c[4]; Value to_47308 = c[5]; Value ramp_47309 = c[6]; Value n3_47310 = c[7]; 
double u_47311 = ({ double t103351 = (num(T4_47303) / num(every_47305)); (t103351 + Jmod(({ double t103350 = (num(id_47304) * 0.37); (t103350 + (num(n3_47310) * 0.619)); }), 1.0)); }); Value i_47312 = ({ const Value t103352[] = {Value(u_47311)}; call(G.floor_696, undefined, t103352, uint32_t(1)); }); double f3_47313 = (u_47311 - num(i_47312));
return Value((less(({ const Value t103356[] = {Value(double(i32(num(id_47304)) | i32(0.0))), n3_47310, i_47312}; call(G.hash_29, undefined, t103356, uint32_t(3)); }), chance_47306, 0) ? ({ Value t103355 = ({ const Value t103353[] = {Value(f3_47313), from3_47307, add(from3_47307, ramp_47309)}; call(G.ease_28, undefined, t103353, uint32_t(3)); }); (num(t103355) * (1.0 - num(({ const Value t103354[] = {Value(f3_47313), Value((num(to_47308) - num(ramp_47309))), to_47308}; call(G.ease_28, undefined, t103354, uint32_t(3)); })))); }) : 0.0));
}
// most 26330
double f7331(bool wide3_47849, Value S37_47845) { 
return (f7332(S37_47845) ? 1.0 : (wide3_47849 ? 3.0 : 2.0));
}
// berth 27131
Value w7372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_47990 = c[0]; Value len_47991 = c[1]; Value t105109 = c[2]; if (t105109.undef()) t105109 = Value(less(({ const Value t105110 = self; invoke(t105110, NM(97), SITE(70460), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_47992 = t105109; Value t105111 = c[3]; if (t105111.undef()) t105111 = null; Value but_47993 = t105111; 
Value i_47994 = get(self, NM(78), SITE(70461)); bool rest5_47995 = equal(get(i_47994, NM(9), SITE(70462)), TX(18)); Value us_47996 = (less(get(self, NM(850), SITE(70464)), Value(0.0), 3) ? get(self, NM(850), SITE(70463)) : Value(2.0)); Value l_47997 = ({ const Value t105114 = ({ const Value t105112 = get(self, NM(156), SITE(70465)); ({ const Value t105113[] = {Value(function(w7373, "", 1, {but_47993, lane3_47990}, 2))}; invoke(t105112, NM(4), SITE(70466), t105113, uint32_t(1)); }); }); ({ const Value t105115[] = {Value(function(w7374, "", 1, {lane3_47990, self}, 2))}; invoke(t105114, NM(41), SITE(70467), t105115, uint32_t(1)); }); });
if (truthy(({ const Value t105117 = ({ const Value t105116 = get(self, NM(815), SITE(70468)); !truthy(t105116) ? t105116 : Value(equal(lane3_47990, TX(6188))); }); !truthy(t105117) ? t105117 : Value(less(get(get(self, NM(815), SITE(70469)), NM(820), SITE(70470)), Value(4.0), 1)); }))) {
(void)({ const Value t105118 = l_47997; ({ const Value t105119[] = {listed({get(get(self, NM(815), SITE(70471)), NM(81), SITE(70472)), get(get(self, NM(815), SITE(70473)), NM(11), SITE(70474))})}; invoke(t105118, NM(5), SITE(70475), t105119, uint32_t(1)); }); });
}
if (rest5_47995) {
{
for (Walk t105120(get(self, NM(156), SITE(70476))); t105120.next();) { Value g_48005 = t105120.now();
if (truthy(get(g_48005, NM(2620), SITE(70477)))) {
(void)({ const Value t105121 = l_47997; ({ const Value t105122[] = {listed({get(g_48005, NM(81), SITE(70478)), Value((num(get(g_48005, NM(11), SITE(70479))) - 4.0))})}; invoke(t105121, NM(5), SITE(70480), t105122, uint32_t(1)); }); });
}
}
}
}
Value docks_47999 = (rest5_47995 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t105127 = ({ const Value t105126 = ({ Arr* t105123 = array(1); spread(t105123, ({ const Value t105125 = ({ const Value t105124[] = {get(G.STOP_527, NM(842), SITE(70482))}; call(global(NM(126), SITE(70481)), undefined, t105124, uint32_t(1)); }); invoke(t105125, NM(415), SITE(70483), nullptr, uint32_t(0)); })); Value{t105123}; }); invoke(t105126, NM(177), SITE(70484), nullptr, uint32_t(0)); }); ({ const Value t105128[] = {Value(function(w7378, "", 1, {lane3_47990, us_47996, ahead2_47992}, 2))}; invoke(t105127, NM(4), SITE(70485), t105128, uint32_t(1)); }); })); Value beside4_48001 = Value(function(w7380, "beside4", 1, {len_47991, l_47997, self}, 2));
for (Walk t105129(docks_47999); t105129.next();) { Value q2_48015 = t105129.now();
{
Box* x_48016 = box(f7379(q2_48015, i_47994));
for (Walk t105130(l_47997); t105130.next();) { const Value t105131 = listOf(t105130.now()); Value s2_48017 = element(t105131, 0.0); Value n3_48018 = element(t105131, 1.0); Value t105132 = element(t105131, 2.0); if (t105132.undef()) t105132 = Value(0.0); Value in__48019 = t105132;
if (less(s2_48017, x_48016->v, 1)) {
(void)(x_48016->v = Value(({ Value t105136 = x_48016->v; Jmin(num(t105136), ({ double t105135 = (num(s2_48017) - (num(add(n3_48018, len_47991)) / 2.0)); (t105135 - ({ double t105134 = G.KEEP3_818; Jmax(Jmax(t105134, num(add(({ const Value t105133[] = {len_47991}; call(G.need_839, undefined, t105133, uint32_t(1)); }), Value(0.15)))), num(in__48019)); })); })); })));
}
}
if (truthy(({ const Value t105148 = ({ const Value t105143 = ({ const Value t105140 = ({ const bool t105138 = (({ Value t105137 = f7379(q2_48015, i_47994); (num(t105137) - num(x_48016->v)); }) < 1.6); !t105138 ? Value(t105138) : f7376(x_48016->v, l_47997, len_47991, lane3_47990, rest5_47995); }); !truthy(t105140) ? t105140 : Value(((!equal(lane3_47990, TX(1089)) || rest5_47995) || !truthy(({ const Value t105139[] = {x_48016->v}; call(beside4_48001, undefined, t105139, uint32_t(1)); })))); }); !truthy(t105143) ? t105143 : ({ const bool t105142 = (!equal(lane3_47990, TX(6188)) || rest5_47995); t105142 ? Value(t105142) : ({ const Value t105141[] = {x_48016->v, len_47991, get(i_47994, NM(81), SITE(70486)), get(self, NM(722), SITE(70487))}; call(G.opens_840, undefined, t105141, uint32_t(4)); }); }); }); !truthy(t105148) ? t105148 : ({ const Value t105147 = ({ const Value t105144 = ahead2_47992; truthy(t105144) ? t105144 : Value(rest5_47995); }); truthy(t105147) ? t105147 : Value(!truthy(({ const Value t105145 = l_47997; ({ const Value t105146[] = {Value(function(w7383, "", 1, {Value(reinterpret_cast<uint64_t>(x_48016), 0)}, 2))}; invoke(t105145, NM(8), SITE(70488), t105146, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1292), {q2_48015, x_48016->v});
}
}
}
return null;
}
// function 27787
Value w7421(const Call& c) { (void)c;   const Value S37_48194 = c.fn->held_()[0]; const Value s2_48196 = c.fn->held_()[1]; const double gap3_48201 = num(c.fn->held_()[2]); const Value v_48200 = c.fn->held_()[3];  Value c2_48207 = c[0]; Value i_48208 = c[1]; 
return ({ const Value t105863 = c2_48207; ({ const Value t105864[] = {Value(({ Value t105865 = get(S37_48194, NM(0), SITE(71239)); (num(t105865) - ((num(s2_48196) * num(i_48208)) * gap3_48201)); })), get(c2_48207, NM(74), SITE(71240)), made(SHAPE(169), {v_48200})}; invoke(t105863, NM(886), SITE(71241), t105864, uint32_t(3)); }); });
}
// function 27910
static Sleeper g7439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48248 = c.fn->held_()[0]; const Value kind3_48247 = c.fn->held_()[1]; Value S37_48249 = c[0]; 
Value m3_48250 = ({ const Value t106108 = S37_48249; ({ const Value t106109[] = {({ const Value t106110 = get(o_48248, NM(877), SITE(71423)); truthy(t106110) ? t106110 : TX(665); }), ({ const Value t106111 = S37_48249; ({ const Value t106112[] = {TX(35), TX(32)}; invoke(t106111, NM(887), SITE(71424), t106112, uint32_t(2)); }); })}; invoke(t106108, NM(888), SITE(71425), t106109, uint32_t(2)); }); }); Value d_48251 = ({ const Value t106113 = S37_48249; ({ const Value t106114[] = {kind3_48247, m3_48250, ({ Obj* t106115 = object(1); copyInto(t106115, ({ const Value t106118 = get(o_48248, NM(199), SITE(71426)); !truthy(t106118) ? t106118 : made(SHAPE(474), {({ const Value t106116 = S37_48249; ({ const Value t106117[] = {get(o_48248, NM(199), SITE(71427))}; invoke(t106116, NM(887), SITE(71428), t106117, uint32_t(1)); }); })}); })); Value{t106115}; })}; invoke(t106113, NM(889), SITE(71429), t106114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106119 = m3_48250; ({ const Value t106120[] = {get(S37_48249, NM(0), SITE(71430)), get(S37_48249, NM(74), SITE(71431)), made(SHAPE(169), {({ const Value t106121 = get(o_48248, NM(141), SITE(71432)); truthy(t106121) ? t106121 : Value(1.0); })})}; invoke(t106119, NM(886), SITE(71433), t106120, uint32_t(3)); }); })});
(void)({ const Value t106122 = TX(47); set(m3_48250, NM(84), t106122, SITE(71434)); t106122; });
(void)(co_await Each{({ const Value t106123[] = {S37_48249, d_48251, Value(2.0)}; call(G.sniff_5342, undefined, t106123, uint32_t(3)); })});
if (truthy(get(o_48248, NM(870), SITE(71435)))) {
(void)({ const Value t106124 = S37_48249; ({ const Value t106125[] = {({ const Value t106126 = S37_48249; ({ const Value t106127[] = {get(o_48248, NM(870), SITE(71436))}; invoke(t106126, NM(887), SITE(71437), t106127, uint32_t(1)); }); }), Value((-20.0)), d_48251}; invoke(t106124, NM(870), SITE(71438), t106125, uint32_t(3)); }); });
}
if (truthy(get(o_48248, NM(727), SITE(71439)))) {
{
(void)({ const bool t106128 = true; set(d_48251, NM(891), Value(t106128), SITE(71440)); t106128; });
(void)({ const double t106129 = 1.0; set(d_48251, NM(727), Value(t106129), SITE(71441)); t106129; });
(void)(co_await Each{({ const Value t106130 = S37_48249; ({ const Value t106131[] = {({ const Value t106132 = S37_48249; ({ const Value t106133[] = {Value(5.0), Value(10.0)}; invoke(t106132, NM(86), SITE(71442), t106133, uint32_t(2)); }); })}; invoke(t106130, NM(822), SITE(71443), t106131, uint32_t(1)); }); })});
(void)({ const double t106134 = 0.0; set(d_48251, NM(727), Value(t106134), SITE(71444)); t106134; });
}
}
if (truthy(({ const Value t106135 = S37_48249; ({ const Value t106136[] = {Value(0.6)}; invoke(t106135, NM(571), SITE(71445), t106136, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106137[] = {S37_48249, d_48251}; call(G.pee_5343, undefined, t106137, uint32_t(2)); })});
}
if (truthy(({ const Value t106138 = S37_48249; ({ const Value t106139[] = {Value(0.35)}; invoke(t106138, NM(571), SITE(71446), t106139, uint32_t(1)); }); }))) {
{
Value p_48252 = (co_await Each{({ const Value t106140[] = {S37_48249, d_48251, Value(0.6)}; call(G.poo_5344, undefined, t106140, uint32_t(3)); })});
(void)({ const Value t106141 = TX(48); set(m3_48250, NM(84), t106141, SITE(71447)); t106141; });
(void)(co_await Each{({ const Value t106142[] = {S37_48249, m3_48250, p_48252}; call(G.pickup_5345, undefined, t106142, uint32_t(3)); })});
}
}
(void)({ const bool t106143 = false; set(d_48251, NM(891), Value(t106143), SITE(71448)); t106143; });
(void)({ const Value t106144 = TX(48); set(m3_48250, NM(84), t106144, SITE(71449)); t106144; });
if (truthy(({ const Value t106145 = S37_48249; ({ const Value t106146[] = {Value(0.5)}; invoke(t106145, NM(571), SITE(71450), t106146, uint32_t(1)); }); }))) {
{
Value k_48253 = ({ const Value t106147 = S37_48249; ({ const Value t106148[] = {({ const Value t106149 = S37_48249; ({ const Value t106150[] = {TX(925), TX(702), TX(699)}; invoke(t106149, NM(887), SITE(71451), t106150, uint32_t(3)); }); })}; invoke(t106147, NM(888), SITE(71452), t106148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106151 = k_48253; ({ const Value t106152[] = {add(get(S37_48249, NM(0), SITE(71453)), Value(1.3)), get(S37_48249, NM(74), SITE(71454))}; invoke(t106151, NM(886), SITE(71455), t106152, uint32_t(2)); }); })});
(void)({ const double t106153 = (-1.0); set(k_48253, NM(85), Value(t106153), SITE(71456)); t106153; });
(void)(co_await Each{({ const Value t106154 = S37_48249; ({ const Value t106155[] = {({ const Value t106156 = k_48253; ({ const Value t106157[] = {TX(452), Value(2.0)}; invoke(t106156, NM(890), SITE(71457), t106157, uint32_t(2)); }); }), ({ const Value t106158 = m3_48250; ({ const Value t106159[] = {TX(743), Value(2.0)}; invoke(t106158, NM(890), SITE(71458), t106159, uint32_t(2)); }); })}; invoke(t106154, NM(232), SITE(71459), t106155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106160 = k_48253; ({ const Value t106161[] = {TX(770), Value(5.0)}; invoke(t106160, NM(890), SITE(71460), t106161, uint32_t(2)); }); })});
if (truthy(({ const Value t106162 = S37_48249; ({ const Value t106163[] = {Value(0.4)}; invoke(t106162, NM(571), SITE(71461), t106163, uint32_t(1)); }); }))) {
(void)({ const Value t106164 = S37_48249; ({ const Value t106165[] = {TX(939), Value((-20.0)), k_48253}; invoke(t106164, NM(870), SITE(71462), t106165, uint32_t(3)); }); });
}
(void)({ const Value t106166 = S37_48249; ({ const Value t106167[] = {({ const Value t106168 = k_48253; invoke(t106168, NM(892), SITE(71463), nullptr, uint32_t(0)); })}; invoke(t106166, NM(283), SITE(71464), t106167, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t106169 = m3_48250; ({ const Value t106170[] = {Value((equal(get(m3_48250, NM(127), SITE(71465)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {({ const Value t106171 = get(o_48248, NM(141), SITE(71466)); truthy(t106171) ? t106171 : Value(1.0); })})}; invoke(t106169, NM(892), SITE(71467), t106170, uint32_t(2)); }); })});
co_return undefined;
}
Value w7439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// snack 31641
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48349 = c[0]; 
Value L2_48350 = get(get(S37_48349, NM(907), SITE(71697)), NM(62), SITE(71698)); Value l_48351 = ({ Arr* t106492 = array(1); spread(t106492, G.FOOD_943); Value{t106492}; });
if (less(get(get(S37_48349, NM(907), SITE(71699)), NM(70), SITE(71700)), Value(10.0), 0)) {
(void)({ const Value t106493 = l_48351; ({ const Value t106494[] = {Value(4.0), Value(1.0)}; invoke(t106493, NM(284), SITE(71701), t106494, uint32_t(2)); }); });
}
if ((equal(L2_48350, TX(12)) || equal(L2_48350, TX(19)))) {
(void)({ const Value t106495 = l_48351; ({ const Value t106496[] = {listed({TX(664), TX(656)}), listed({TX(683), TX(655)})}; invoke(t106495, NM(5), SITE(71702), t106496, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(58))) {
(void)({ const Value t106497 = l_48351; ({ const Value t106498[] = {listed({TX(813), TX(656)}), listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106497, NM(5), SITE(71703), t106498, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(634))) {
(void)({ const Value t106499 = l_48351; ({ const Value t106500[] = {listed({TX(813), TX(656)}), listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106499, NM(5), SITE(71704), t106500, uint32_t(3)); }); });
}
if (equal(L2_48350, TX(57))) {
(void)({ const Value t106501 = l_48351; ({ const Value t106502[] = {listed({TX(671), TX(656)}), listed({TX(821), TX(656)})}; invoke(t106501, NM(5), SITE(71705), t106502, uint32_t(2)); }); });
}
if (equal(L2_48350, TX(10))) {
(void)({ const Value t106503 = l_48351; ({ const Value t106504[] = {listed({TX(529), TX(936)}), listed({TX(821), TX(656)})}; invoke(t106503, NM(5), SITE(71706), t106504, uint32_t(2)); }); });
}
return ({ const Value t106505 = S37_48349; ({ const Value t106506[] = {l_48351}; invoke(t106505, NM(887), SITE(71707), t106506, uint32_t(1)); }); });
}
// function 32036
static Sleeper g7491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48388 = c[0]; 
Value o_48389 = ({ const Value t106760 = S37_48388; ({ const Value t106761[] = {TX(665), ({ const Value t106762 = S37_48388; ({ const Value t106763[] = {TX(35), TX(32)}; invoke(t106762, NM(887), SITE(71892), t106763, uint32_t(2)); }); })}; invoke(t106760, NM(888), SITE(71893), t106761, uint32_t(2)); }); }); Value d_48390 = ({ const Value t106764 = S37_48388; ({ const Value t106765[] = {({ const Value t106766[] = {S37_48388}; call(G.breed_941, undefined, t106766, uint32_t(1)); }), o_48389}; invoke(t106764, NM(889), SITE(71894), t106765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106767 = o_48389; ({ const Value t106768[] = {Value(({ Value t106769 = get(S37_48388, NM(0), SITE(71895)); (num(t106769) - num(get(o_48389, NM(85), SITE(71896)))); })), get(S37_48388, NM(74), SITE(71897))}; invoke(t106767, NM(886), SITE(71898), t106768, uint32_t(2)); }); })});
(void)({ const Value t106772 = ({ const Value t106770 = S37_48388; ({ const Value t106771[] = {TX(46), TX(47), TX(743)}; invoke(t106770, NM(887), SITE(71899), t106771, uint32_t(3)); }); }); set(o_48389, NM(84), t106772, SITE(71900)); t106772; });
(void)({ const Value t106773 = (equal(get(o_48389, NM(84), SITE(71901)), TX(46)) ? TX(46) : ({ 0.0; undefined; })); set(o_48389, NM(10), t106773, SITE(71902)); t106773; });
(void)(co_await Each{({ const Value t106774[] = {S37_48388, d_48390, ({ const Value t106775 = S37_48388; ({ const Value t106776[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t106775, NM(887), SITE(71903), t106776, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t106774, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106777[] = {S37_48388, d_48390}; call(G.pee_5343, undefined, t106777, uint32_t(2)); })});
if (truthy(({ const Value t106778 = S37_48388; ({ const Value t106779[] = {Value(0.3)}; invoke(t106778, NM(571), SITE(71904), t106779, uint32_t(1)); }); }))) {
{
(void)({ const bool t106780 = true; set(d_48390, NM(891), Value(t106780), SITE(71905)); t106780; });
(void)(co_await Each{({ const Value t106781 = d_48390; ({ const Value t106782[] = {TX(48), Value(0.5)}; invoke(t106781, NM(890), SITE(71906), t106782, uint32_t(2)); }); })});
(void)({ const double t106783 = (-num(get(d_48390, NM(85), SITE(71907)))); set(d_48390, NM(85), Value(t106783), SITE(71908)); t106783; });
(void)({ const Value t106784 = S37_48388; ({ const Value t106785[] = {TX(1649), get(d_48390, NM(0), SITE(71909)), get(d_48390, NM(74), SITE(71910)), made(SHAPE(858), {Value(1.0)})}; invoke(t106784, NM(895), SITE(71911), t106785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t106786 = S37_48388; ({ const Value t106787[] = {Value(1.2)}; invoke(t106786, NM(822), SITE(71912), t106787, uint32_t(1)); }); })});
(void)({ const bool t106788 = false; set(d_48390, NM(891), Value(t106788), SITE(71913)); t106788; });
}
}
(void)({ const Value t106789 = TX(48); set(o_48389, NM(84), t106789, SITE(71914)); t106789; });
(void)({ const Value t106790 = ({ 0.0; undefined; }); set(o_48389, NM(10), t106790, SITE(71915)); t106790; });
(void)(co_await Each{({ const Value t106791 = o_48389; ({ const Value t106792[] = {Value((equal(get(o_48389, NM(127), SITE(71916)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106791, NM(892), SITE(71917), t106792, uint32_t(1)); }); })});
co_return undefined;
}
Value w7491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// one 34568
Value w7729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49152 = c[0]; 
Value P14_49153 = get(self, NM(897), SITE(74561));
return Value(function(w7730, "", 1, {P14_49153, a2_49152}, 2));
}
// glass 34874
Value w7788(const Call& c) { Globals& G = *now_; (void)c;     Value K_49503 = c[0]; Value a2_49504 = c[1]; Value x_49505 = c[2]; Value y_49506 = c[3]; Value m3_49507 = c[4]; 
Value P14_49508 = ({ const Value t110561[] = {K_49503, a2_49504, x_49505, y_49506, m3_49507}; call(G.pen2_997, undefined, t110561, uint32_t(5)); });
{ double i_49509 = 0.0;
for (; (i_49509 < 9.0); (i_49509 = (i_49509 + 1.0))) {
(void)({ const Value t110563 = P14_49508; ({ const Value t110564[] = {Value(((i_49509 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t110565 = K_49503; ({ const Value t110566[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t110565, NM(188), SITE(74813), t110566, uint32_t(2)); }); })}; invoke(t110563, NM(208), SITE(74814), t110564, uint32_t(5)); }); });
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
// function 43549
Value w8087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_50994 = c.fn->held_()[0]; const Value on13_51001 = c.fn->held_()[1]; const Value near11_50999 = c.fn->held_()[2]; const Value far6_51000 = c.fn->held_()[3]; const Value j_50993 = c.fn->held_()[4]; const Value area5_50997 = c.fn->held_()[5]; const Value k_50995 = c.fn->held_()[6];  Value h4_51013 = c[0]; 
Value X_51014 = add(S03_50994, Value(({ Value t113828 = ({ const Value t113827[] = {Value(0.0)}; call(h4_51013, undefined, t113827, uint32_t(1)); }); (num(t113828) * G.CELL7_1145); }))); double l_51015 = (7.0 + (24.0 * Jpow(num(({ const Value t113829[] = {Value(1.0)}; call(h4_51013, undefined, t113829, uint32_t(1)); })), 1.4))); double side7_51016 = (less(({ const Value t113830[] = {Value(2.0)}; call(h4_51013, undefined, t113830, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t113831[] = {X_51014, add(X_51014, Value(l_51015))}; call(on13_51001, undefined, t113831, uint32_t(2)); }))) {
(void)({ const Value t113832 = self; ({ const Value t113833[] = {X_51014, Value(l_51015), Value((0.3 + (0.8 * num(({ const Value t113834[] = {Value(3.0)}; call(h4_51013, undefined, t113834, uint32_t(1)); }))))), Value(side7_51016), near11_50999, far6_51000, j_50993, ({ const Value t113835[] = {Value(4.0)}; call(h4_51013, undefined, t113835, uint32_t(1)); }), Value(function(w8088, "", 1, {area5_50997, k_50995}, 2))}; invoke(t113832, NM(2661), SITE(76893), t113833, uint32_t(9)); }); });
}
return undefined;
}
// function 44177
Value w8111(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_51113 = c.fn->held_()[0]; const Value g_51115 = c.fn->held_()[1];  Value x_51118 = c[0]; Value y_51119 = c[1]; 
(void)(x_51118 = Value((num(x_51118) * num(P14_51113))));
(void)(y_51119 = Value((num(y_51119) * num(P14_51113))));
double i_51120 = std::floor(num(x_51118)); double j_51121 = std::floor(num(y_51119)); double u_51122 = (num(x_51118) - i_51120); double v_51123 = (num(y_51119) - j_51121); double s2_51125 = (((u_51122 * u_51122) * u_51122) * ((u_51122 * ((u_51122 * 6.0) - 15.0)) + 10.0)); double t_51126 = (((v_51123 * v_51123) * v_51123) * ((v_51123 * ((v_51123 * 6.0) - 15.0)) + 10.0));
return ({ const Value t113970[] = {({ const Value t113971[] = {Value(f8112(0.0, 0.0, u_51122, v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 0.0, (u_51122 - 1.0), v_51123, j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113971, uint32_t(3)); }), ({ const Value t113972[] = {Value(f8112(0.0, 1.0, u_51122, (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(f8112(1.0, 1.0, (u_51122 - 1.0), (v_51123 - 1.0), j_51121, P14_51113, i_51120, g_51115)), Value(s2_51125)}; call(G.mix_26, undefined, t113972, uint32_t(3)); }), Value(t_51126)}; call(G.mix_26, undefined, t113970, uint32_t(3)); });
}
// cb 44480
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51269 = c[0]; Value seed2_51270 = c[1]; Value r_51271 = c[2]; Value p_51272 = c[3]; 
Value l_51273 = Value(array()); double foot7_51274 = 0.115; Value age2_51275 = ({ const Value t114166 = ({ Value t114164; t114164 = ({ const Value t114165 = p_51272; if (t114165.none()) goto L114163; get(t114165, NM(1143), SITE(76989)); }); L114163: t114164; }); !t114166.none() ? t114166 : Value(1.0); }); double x_51276 = (num(W6_51269) * num(({ const Value t114167[] = {Value(0.56), Value(0.64)}; call(r_51271, undefined, t114167, uint32_t(2)); }))); Value k_51277 = (less(age2_51275, Value(0.5), 0) ? ({ const Value t114168[] = {Value(0.7), Value(0.8)}; call(r_51271, undefined, t114168, uint32_t(2)); }) : Value(0.87)); double wa_51278 = ({ double t114170 = (num(W6_51269) * 0.22); Jmin(t114170, num(({ const Value t114169[] = {Value(0.2), Value(0.28)}; call(r_51271, undefined, t114169, uint32_t(2)); }))); });
(void)({ const Value t114171[] = {l_51273, r_51271, Value((x_51276 - (wa_51278 * num(({ const Value t114172[] = {Value(1.5), Value(2.1)}; call(r_51271, undefined, t114172, uint32_t(2)); }))))), Value((x_51276 + (wa_51278 * num(({ const Value t114173[] = {Value(1.7), Value(2.3)}; call(r_51271, undefined, t114173, uint32_t(2)); }))))), Value(foot7_51274), ({ const Value t114174[] = {Value(0.05), Value(0.085)}; call(r_51271, undefined, t114174, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1206, undefined, t114171, uint32_t(7)); });
(void)({ double t114176 = (num(k_51277) - foot7_51274); double t114177 = (3.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t114178 = ({ const Value t114175[] = {Value((-0.1)), Value(0.0)}; call(r_51271, undefined, t114175, uint32_t(2)); }); f1771(l_51273, r_51271, x_51276, foot7_51274, Value(t114176), wa_51278, t114177, t114178, W6_51269, (less(age2_51275, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_51279 = 0.0; double n3_51280 = (2.0 + double(i32((num(call(r_51271, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_51279 < n3_51280); (i_51279 = (i_51279 + 1.0))) {
{
double u_51281 = (num(({ double t114181 = i_51279; add(Value(t114181), ({ const Value t114180[] = {Value(0.2), Value(0.8)}; call(r_51271, undefined, t114180, uint32_t(2)); })); })) / n3_51280);
(void)({ double t114188 = ({ double t114185 = ({ double t114183 = (num(k_51277) - foot7_51274); (t114183 * num(({ const Value t114182[] = {Value(0.62), Value(0.16), Value(u_51281)}; call(G.mix_26, undefined, t114182, uint32_t(3)); }))); }); (t114185 * num(({ const Value t114184[] = {Value(0.8), Value(1.15)}; call(r_51271, undefined, t114184, uint32_t(2)); }))); }); double t114189 = (wa_51278 * num(({ const Value t114186[] = {Value(0.42), Value(0.22), Value(u_51281)}; call(G.mix_26, undefined, t114186, uint32_t(3)); }))); f1770(l_51273, r_51271, Value((x_51276 + (wa_51278 * (1.05 + (1.15 * u_51281))))), Value(foot7_51274), Value(t114188), t114189, Value(1.9), ({ const Value t114187[] = {Value((-0.2)), Value(0.0)}; call(r_51271, undefined, t114187, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_51273, made(SHAPE(1392), {Value(3.0), Value(7.0), Value(foot7_51274), Value(1.0), Value(function(w8131, "calm", 2, {}, 2))}), made(SHAPE(1393), {Value(foot7_51274), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_51276), Value(wa_51278), k_51277})});
}
// line 46094
Value w8220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t115340 = get(self, NM(2683), SITE(77678)); equal(t115340, Value(G.LIVE2_1261)); })) {
return (truthy(get(self, NM(757), SITE(77685))) ? glue({get(get(self, NM(897), SITE(77679)), NM(18), SITE(77680)), TX(6431), Value(Jround(num(get(get(self, NM(757), SITE(77681)), NM(70), SITE(77682))))), TX(6432), G.CREDIT_1271}) : glue({TX(6433), get(get(self, NM(897), SITE(77683)), NM(18), SITE(77684)), TX(6434), G.CREDIT_1271}));
}
Value n3_51928 = get(self, NM(907), SITE(77686)); Value T4_51929 = ({ const Value t115344 = ({ Value t115342; t115342 = ({ const Value t115343 = get(self, NM(1276), SITE(77687)); if (t115343.none()) goto L115341; get(t115343, NM(70), SITE(77688)); }); L115341: t115342; }); !t115344.none() ? t115344 : Value(10.0); });
if ((((equal(n3_51928, TX(6428)) || equal(n3_51928, TX(6430))) || equal(n3_51928, TX(6429))) && less(get(self, NM(483), SITE(77689)), Value(14.0), 1))) {
return TX(6435);
}
if ((equal(n3_51928, TX(6426)) && !truthy(get(self, NM(453), SITE(77690))))) {
return TX(6436);
}
return (({ Value t115345 = get(self, NM(2683), SITE(77691)); equal(t115345, Value(G.RANDOM_1262)); }) ? n3_51928 : TX(26));
}
// function 47027
Value w8288(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const Value c2_52256 = c.fn->held_()[1]; const double side7_52274 = num(c.fn->held_()[2]); const Value fallen_52273 = c.fn->held_()[3]; const Value st4_52264 = c.fn->held_()[4]; const bool white2_52271 = truthy(c.fn->held_()[5]); const Value snow2_52272 = c.fn->held_()[6];   
(void)({ const Value t116770 = ({ const Value t116769[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_52261, undefined, t116769, uint32_t(1)); }); set(c2_52256, NM(49), t116770, SITE(78873)); t116770; });
(void)({ const Value t116771 = c2_52256; invoke(t116771, NM(54), SITE(78874), nullptr, uint32_t(0)); });
(void)({ const Value t116772 = c2_52256; ({ const Value t116773[] = {Value(({ double t116774 = (side7_52274 * num(fallen_52273)); (t116774 * (less(st4_52264, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t116772, NM(526), SITE(78875), t116773, uint32_t(1)); }); });
(void)({ const Value t116775 = c2_52256; invoke(t116775, NM(132), SITE(78876), nullptr, uint32_t(0)); });
(void)({ const Value t116776 = c2_52256; ({ const Value t116777[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t116776, NM(227), SITE(78877), t116777, uint32_t(4)); }); });
(void)({ const Value t116778 = c2_52256; ({ const Value t116779[] = {Value(0.0), Value(0.66)}; invoke(t116778, NM(139), SITE(78878), t116779, uint32_t(2)); }); });
(void)({ const Value t116780 = c2_52256; ({ const Value t116781[] = {Value(0.0), Value(0.0)}; invoke(t116780, NM(138), SITE(78879), t116781, uint32_t(2)); }); });
(void)({ const Value t116782 = c2_52256; ({ const Value t116783[] = {Value((-0.3)), Value(0.0)}; invoke(t116782, NM(139), SITE(78880), t116783, uint32_t(2)); }); });
(void)({ const Value t116784 = c2_52256; ({ const Value t116785[] = {Value(0.3), Value(0.0)}; invoke(t116784, NM(138), SITE(78881), t116785, uint32_t(2)); }); });
(void)({ const Value t116786 = c2_52256; invoke(t116786, NM(134), SITE(78882), nullptr, uint32_t(0)); });
(void)({ const Value t116787 = c2_52256; invoke(t116787, NM(136), SITE(78883), nullptr, uint32_t(0)); });
(void)({ const Value t116788 = c2_52256; invoke(t116788, NM(61), SITE(78884), nullptr, uint32_t(0)); });
if (white2_52271) {
{
(void)({ const Value t116789 = snow2_52272; set(c2_52256, NM(49), t116789, SITE(78885)); t116789; });
(void)({ const Value t116790 = c2_52256; invoke(t116790, NM(132), SITE(78886), nullptr, uint32_t(0)); });
(void)({ const Value t116791 = c2_52256; ({ const Value t116792[] = {Value((-0.55)), Value(0.73)}; invoke(t116791, NM(139), SITE(78887), t116792, uint32_t(2)); }); });
(void)({ const Value t116793 = c2_52256; ({ const Value t116794[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t116793, NM(322), SITE(78888), t116794, uint32_t(4)); }); });
(void)({ const Value t116795 = c2_52256; invoke(t116795, NM(134), SITE(78889), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veilOver 47650
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52591 = c[0]; Value z_52592 = c[1]; 
const Value t117647 = K_52591; needObject(t117647); Value c2_52593 = get(t117647, NM(99), SITE(79600)); Value box10_52594 = get(t117647, NM(204), SITE(79601)); Value right_52595 = get(t117647, NM(264), SITE(79602)); Value css11_52596 = get(t117647, NM(188), SITE(79603)); Value L2_52597 = get(t117647, NM(190), SITE(79604)); Value yh_52598 = get(t117647, NM(574), SITE(79605)); Value bot_52599 = get(t117647, NM(258), SITE(79606)); Value here3_52600 = get(t117647, NM(91), SITE(79607)); double a2_52601 = (1.0 - std::exp(({ double t117648 = ((-2.1) * num(z_52592)); (t117648 / num(get(here3_52600, NM(157), SITE(79608)))); })));
if ((a2_52601 < 0.03)) {
return undefined;
}
Value g_52602 = ({ const Value t117649 = c2_52593; ({ const Value t117650[] = {Value(0.0), get(box10_52594, NM(33), SITE(79609)), Value(0.0), add(yh_52598, Value(2.0))}; invoke(t117649, NM(225), SITE(79610), t117650, uint32_t(4)); }); });
(void)({ const Value t117651 = g_52602; ({ const Value t117652[] = {Value(0.0), ({ const Value t117653[] = {get(L2_52597, NM(38), SITE(79611)), Value(a2_52601)}; call(css11_52596, undefined, t117653, uint32_t(2)); })}; invoke(t117651, NM(226), SITE(79612), t117652, uint32_t(2)); }); });
(void)({ const Value t117654 = g_52602; ({ const Value t117655[] = {Value(1.0), ({ const Value t117656[] = {get(L2_52597, NM(238), SITE(79613)), Value(a2_52601)}; call(css11_52596, undefined, t117656, uint32_t(2)); })}; invoke(t117654, NM(226), SITE(79614), t117655, uint32_t(2)); }); });
(void)({ const Value t117657 = g_52602; set(c2_52593, NM(49), t117657, SITE(79615)); t117657; });
(void)({ const Value t117658 = c2_52593; ({ const Value t117659[] = {get(box10_52594, NM(0), SITE(79616)), get(box10_52594, NM(33), SITE(79617)), Value((num(right_52595) - num(get(box10_52594, NM(0), SITE(79618))))), Value((num(bot_52599) - num(get(box10_52594, NM(33), SITE(79619)))))}; invoke(t117658, NM(235), SITE(79620), t117659, uint32_t(4)); }); });
return undefined;
}
// sunk 47961
Value w8365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52872 = c[0]; Value A3_52873 = c[1]; 
const Value t118163 = K_52872; needObject(t118163); Value c2_52874 = get(t118163, NM(99), SITE(80036)); Value css11_52875 = get(t118163, NM(188), SITE(80037)); Value mixc12_52876 = get(t118163, NM(189), SITE(80038)); Value L2_52877 = get(t118163, NM(190), SITE(80039)); Value PX_52878 = get(t118163, NM(260), SITE(80040)); Value PY_52879 = get(t118163, NM(261), SITE(80041)); Value WHITE30_52880 = get(t118163, NM(992), SITE(80042)); Value time_52881 = get(t118163, NM(94), SITE(80043));
for (Walk t118164(({ const Value t118165 = get(self, NM(2367), SITE(80044)); truthy(t118165) ? t118165 : Value(array()); })); t118164.next();) { Value q2_52882 = t118164.now();
{
if (((({ Value t118167 = ({ Value t118166 = get(K_52872, NM(815), SITE(80045)); add(t118166, get(A3_52873, NM(11), SITE(80046))); }); less(t118167, get(q2_52882, NM(127), SITE(80047)), 0); }) || ({ double t118169 = ({ Value t118168 = get(K_52872, NM(815), SITE(80048)); (num(t118168) - num(get(A3_52873, NM(11), SITE(80049)))); }); less(Value(t118169), get(q2_52882, NM(479), SITE(80050)), 1); })) || (({ Value t118172 = get(q2_52882, NM(38), SITE(80051)); (num(t118172) - num(({ const Value t118170 = get(self, NM(32), SITE(80052)); ({ const Value t118171[] = {get(K_52872, NM(815), SITE(80053))}; invoke(t118170, NM(338), SITE(80054), t118171, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_52883 = (num(get(A3_52873, NM(1372), SITE(80055))) - 1.0); Value y02_52884 = ({ const Value t118173[] = {get(q2_52882, NM(38), SITE(80056)), Value(z_52883)}; call(PY_52879, undefined, t118173, uint32_t(2)); }); Value y12_52885 = ({ const Value t118174[] = {get(q2_52882, NM(38), SITE(80057)), Value(24.5)}; call(PY_52879, undefined, t118174, uint32_t(2)); }); Value g_52886 = ({ const Value t118175 = c2_52874; ({ const Value t118176[] = {Value(0.0), y02_52884, Value(0.0), y12_52885}; invoke(t118175, NM(225), SITE(80058), t118176, uint32_t(4)); }); }); Value mud_52887 = ({ const Value t118177[] = {({ const Value t118178 = L2_52877; ({ const Value t118179[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t118178, NM(229), SITE(80059), t118179, uint32_t(1)); }); }), get(L2_52877, NM(238), SITE(80060)), Value(0.42)}; call(mixc12_52876, undefined, t118177, uint32_t(3)); }); double a2_52888 = ({ Value t118180 = get(K_52872, NM(88), SITE(80061)); Jmax(num(t118180), num(get(q2_52882, NM(127), SITE(80062)))); }); double b_52889 = ({ Value t118181 = get(K_52872, NM(89), SITE(80063)); Jmin(num(t118181), num(get(q2_52882, NM(479), SITE(80064)))); });
(void)({ const Value t118182 = g_52886; ({ const Value t118183[] = {Value(0.0), ({ const Value t118184[] = {mud_52887, Value(0.92)}; call(css11_52875, undefined, t118184, uint32_t(2)); })}; invoke(t118182, NM(226), SITE(80065), t118183, uint32_t(2)); }); });
(void)({ const Value t118185 = g_52886; ({ const Value t118186[] = {Value(1.0), ({ const Value t118187[] = {mud_52887, Value(0.0)}; call(css11_52875, undefined, t118187, uint32_t(2)); })}; invoke(t118185, NM(226), SITE(80066), t118186, uint32_t(2)); }); });
(void)({ const Value t118188 = g_52886; set(c2_52874, NM(49), t118188, SITE(80067)); t118188; });
(void)({ const Value t118189 = c2_52874; invoke(t118189, NM(132), SITE(80068), nullptr, uint32_t(0)); });
(void)({ const Value t118190 = c2_52874; ({ const Value t118191[] = {({ const Value t118192[] = {Value(a2_52888), Value(z_52883)}; call(PX_52878, undefined, t118192, uint32_t(2)); }), ({ const Value t118193[] = {get(q2_52882, NM(38), SITE(80069)), Value(z_52883)}; call(PY_52879, undefined, t118193, uint32_t(2)); })}; invoke(t118190, NM(139), SITE(80070), t118191, uint32_t(2)); }); });
for (Walk t118194(((b_52889 > a2_52888) ? ({ const Value t118195 = K_52872; ({ const Value t118196[] = {Value(a2_52888), Value(b_52889), Value(1.2)}; invoke(t118195, NM(339), SITE(80071), t118196, uint32_t(3)); }); }) : Value(array()))); t118194.next();) { Value X2_52893 = t118194.now();
{
(void)({ const Value t118197 = c2_52874; ({ const Value t118198[] = {({ const Value t118199[] = {X2_52893, Value(z_52883)}; call(PX_52878, undefined, t118199, uint32_t(2)); }), add(y02_52884, Value((0.7 * std::sin(({ double t118200 = (num(X2_52893) * 1.3); (t118200 + (num(time_52881) * 3.0)); })))))}; invoke(t118197, NM(138), SITE(80072), t118198, uint32_t(2)); }); });
}
}
(void)({ const Value t118201 = c2_52874; ({ const Value t118202[] = {({ const Value t118203[] = {Value(b_52889), Value(24.5)}; call(PX_52878, undefined, t118203, uint32_t(2)); }), y12_52885}; invoke(t118201, NM(138), SITE(80073), t118202, uint32_t(2)); }); });
(void)({ const Value t118204 = c2_52874; ({ const Value t118205[] = {({ const Value t118206[] = {Value(a2_52888), Value(24.5)}; call(PX_52878, undefined, t118206, uint32_t(2)); }), y12_52885}; invoke(t118204, NM(138), SITE(80074), t118205, uint32_t(2)); }); });
(void)({ const Value t118207 = c2_52874; invoke(t118207, NM(137), SITE(80075), nullptr, uint32_t(0)); });
(void)({ const Value t118208 = c2_52874; invoke(t118208, NM(134), SITE(80076), nullptr, uint32_t(0)); });
(void)({ const Value t118211 = ({ const Value t118209[] = {({ const Value t118210[] = {get(L2_52877, NM(238), SITE(80077)), WHITE30_52880, Value(0.5)}; call(mixc12_52876, undefined, t118210, uint32_t(3)); }), Value(0.5)}; call(css11_52875, undefined, t118209, uint32_t(2)); }); set(c2_52874, NM(131), t118211, SITE(80078)); t118211; });
(void)({ const double t118212 = 0.9; set(c2_52874, NM(135), Value(t118212), SITE(80079)); t118212; });
(void)({ const Value t118213 = c2_52874; invoke(t118213, NM(132), SITE(80080), nullptr, uint32_t(0)); });
Value m3_52890 = get(A3_52873, NM(815), SITE(80081)); Value v_52891 = ({ const Value t118214[] = {Value((num(get(K_52872, NM(141), SITE(80082))) / 12.0))}; call(G.clamp_25, undefined, t118214, uint32_t(1)); }); Value X_52892 = ({ Value t118215 = get(A3_52873, NM(1102), SITE(80083)); add(t118215, Value(((num(get(A3_52873, NM(11), SITE(80084))) * 0.5) * num(m3_52890)))); });
(void)({ const Value t118216 = c2_52874; ({ const Value t118217[] = {add(X_52892, Value((((6.0 * num(v_52891)) * num(m3_52890)) * 0.3))), Value((num(y02_52884) - 1.0))}; invoke(t118216, NM(139), SITE(80085), t118217, uint32_t(2)); }); });
(void)({ const Value t118218 = c2_52874; ({ const Value t118219[] = {X_52892, add(y02_52884, Value(1.0)), Value((num(X_52892) - ((num(get(A3_52873, NM(11), SITE(80086))) * num(m3_52890)) * 1.1))), ({ Value t118220 = add(y02_52884, Value(3.0)); add(t118220, Value((5.0 * num(v_52891)))); })}; invoke(t118218, NM(322), SITE(80087), t118219, uint32_t(4)); }); });
(void)({ const Value t118221 = c2_52874; invoke(t118221, NM(136), SITE(80088), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hexOf2 49236
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53582 = c[0]; 
return add(TX(1325), ({ const Value t119399 = ({ const Value t119397 = Value(({ double t119396 = ({ double t119394 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t119392[] = {element(c2_53582, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119392, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t119394 + double(int32_t(u32(num(({ const Value t119393[] = {element(c2_53582, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119393, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t119396 + double(i32(num(({ const Value t119395[] = {element(c2_53582, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t119395, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t119398[] = {Value(16.0)}; invoke(t119397, NM(954), SITE(80961), t119398, uint32_t(1)); }); }); ({ const Value t119400[] = {Value(1.0)}; invoke(t119399, NM(187), SITE(80962), t119400, uint32_t(1)); }); }));
}
// bell3 53875
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54032 = c[0]; Value a2_54033 = c[1]; Value b_54034 = c[2]; Value h4_54035 = c[3]; Value w_54036 = c[4]; Value s2_54037 = c[5]; Value t120246 = c[6]; if (t120246.undef()) t120246 = Value(0.0); Value kind3_54038 = t120246; Value t120247 = c[7]; if (t120247.undef()) t120247 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_54039 = t120247; 
(void)({ const Value t120248 = P14_54032; ({ const Value t120249[] = {a2_54033, b_54034, w_54036, h4_54035, q2_54039}; invoke(t120248, NM(204), SITE(81484), t120249, uint32_t(5)); }); });
(void)({ const Value t120250 = P14_54032; ({ const Value t120251[] = {listed({listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.4)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.4)))})}), listed({listed({a2_54033, add(b_54034, Value((num(h4_54035) * 0.7)))}), listed({add(a2_54033, w_54036), add(b_54034, Value((num(h4_54035) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t120250, NM(205), SITE(81485), t120251, uint32_t(3)); }); });
(void)({ const Value t120252 = P14_54032; ({ const Value t120253[] = {add(a2_54033, Value((num(w_54036) * 0.28))), add(b_54034, Value((num(h4_54035) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.44)), Value((num(h4_54035) * 0.13)), s2_54037, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t120252, NM(214), SITE(81486), t120253, uint32_t(10)); }); });
(void)({ const Value t120254 = P14_54032; ({ const Value t120255[] = {add(a2_54033, Value((num(w_54036) * 0.36))), add(b_54034, Value((num(h4_54035) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_54036) * 0.28)), Value((num(h4_54035) * 0.09)), add(s2_54037, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.0)})}; invoke(t120254, NM(214), SITE(81487), t120255, uint32_t(10)); }); });
if (equal(kind3_54038, Value(0.0))) {
(void)({ const Value t120256 = P14_54032; ({ const Value t120257[] = {listed({listed({Value((num(a2_54033) - 0.5)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120258 = add(b_54034, h4_54035); add(t120258, Value((num(w_54036) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.5)), add(b_54034, h4_54035)})}), ({ const Value t120259 = P14_54032; ({ const Value t120260[] = {G.TERRA_1444}; invoke(t120259, NM(209), SITE(81488), t120260, uint32_t(1)); }); })}; invoke(t120256, NM(203), SITE(81489), t120257, uint32_t(2)); }); });
} else {
if (equal(kind3_54038, Value(1.0))) {
{
(void)({ const Value t120261 = P14_54032; ({ const Value t120262[] = {add(a2_54033, Value((num(w_54036) * 0.12))), add(b_54034, h4_54035), Value((num(w_54036) * 0.76)), Value((num(w_54036) * 0.5)), q2_54039}; invoke(t120261, NM(204), SITE(81490), t120262, uint32_t(5)); }); });
(void)({ const Value t120263 = P14_54032; ({ const Value t120264[] = {listed({listed({a2_54033, ({ Value t120265 = add(b_54034, h4_54035); add(t120265, Value((num(w_54036) * 0.5))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.1))), ({ Value t120266 = add(b_54034, h4_54035); add(t120266, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120267 = add(b_54034, h4_54035); add(t120267, Value((num(w_54036) * 1.3))); })}), listed({add(a2_54033, Value((num(w_54036) * 0.9))), ({ Value t120268 = add(b_54034, h4_54035); add(t120268, Value((num(w_54036) * 0.95))); })}), listed({add(a2_54033, w_54036), ({ Value t120269 = add(b_54034, h4_54035); add(t120269, Value((num(w_54036) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t120263, NM(203), SITE(81491), t120264, uint32_t(2)); }); });
}
} else {
(void)({ const Value t120270 = P14_54032; ({ const Value t120271[] = {listed({listed({Value((num(a2_54033) - 0.3)), add(b_54034, h4_54035)}), listed({add(a2_54033, Value((num(w_54036) / 2.0))), ({ Value t120272 = add(b_54034, h4_54035); add(t120272, Value((num(h4_54035) * 0.55))); })}), listed({add(add(a2_54033, w_54036), Value(0.3)), add(b_54034, h4_54035)})}), ({ const Value t120273 = P14_54032; ({ const Value t120274[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t120273, NM(209), SITE(81492), t120274, uint32_t(1)); }); })}; invoke(t120270, NM(203), SITE(81493), t120271, uint32_t(2)); }); });
}
}
return undefined;
}
// isola 54020
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value K_54117 = c[0]; Value i_54118 = c[1]; Value T4_54119 = c[2]; 
Value R3_54120 = ({ const Value t120505[] = {K_54117}; call(G.river3_1442, undefined, t120505, uint32_t(1)); });
if (!truthy(R3_54120)) {
return undefined;
}
Value B8_54121 = ({ const Value t120506[] = {get(K_54117, NM(90), SITE(81617)), get(i_54118, NM(81), SITE(81618))}; call(G.far2_345, undefined, t120506, uint32_t(2)); }); double z_54122 = Jmin(470.0, (num(B8_54121) * (0.5 + (0.14 * num(({ const Value t120507 = T4_54119; ({ const Value t120508[] = {Value(6.0)}; invoke(t120507, NM(97), SITE(81619), t120508, uint32_t(1)); }); }))))));
if ((less(B8_54121, Value(420.0), 0) || ({ Value t120511 = ({ const Value t120509 = get(K_54117, NM(62), SITE(81620)); ({ const Value t120510[] = {get(i_54118, NM(81), SITE(81621)), Value(z_54122)}; invoke(t120509, NM(6), SITE(81622), t120510, uint32_t(2)); }); }); less(t120511, Value((num(get(R3_54120, NM(395), SITE(81623))) - 1.0)), 1); }))) {
return undefined;
}
double m3_54123 = ({ Value t120512 = get(K_54117, NM(154), SITE(81624)); (num(t120512) / num(add(Value(z_54122), get(K_54117, NM(249), SITE(81625))))); }); Value P14_54124 = ({ const Value t120513[] = {K_54117, ({ Obj* t120514 = object(4); copyInto(t120514, T4_54119); t120514->put(NM(76), ({ const Value t120515 = K_54117; ({ const Value t120516[] = {get(i_54118, NM(81), SITE(81626)), Value(z_54122)}; invoke(t120515, NM(260), SITE(81627), t120516, uint32_t(2)); }); })); t120514->put(NM(33), ({ const Value t120517 = K_54117; ({ const Value t120518[] = {get(R3_54120, NM(395), SITE(81628)), Value(z_54122)}; invoke(t120517, NM(261), SITE(81629), t120518, uint32_t(2)); }); })); t120514->put(NM(191), Value(m3_54123)); Value{t120514}; }), made(SHAPE(1437), {Value((less(({ const Value t120519 = T4_54119; ({ const Value t120520[] = {Value(1.0)}; invoke(t120519, NM(97), SITE(81630), t120520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1453, undefined, t120513, uint32_t(3)); });
(void)({ const Value t120521 = P14_54124; ({ const Value t120522[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120521, NM(203), SITE(81631), t120522, uint32_t(2)); }); });
(void)({ const Value t120523 = P14_54124; ({ const Value t120524[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120523, NM(204), SITE(81632), t120524, uint32_t(5)); }); });
(void)({ const Value t120525 = P14_54124; ({ const Value t120526[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_54118, NM(72), SITE(81633))}; invoke(t120525, NM(214), SITE(81634), t120526, uint32_t(9)); }); });
(void)({ const Value t120527 = P14_54124; ({ const Value t120528[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t120529 = P14_54124; ({ const Value t120530[] = {G.TERRA_1444}; invoke(t120529, NM(209), SITE(81635), t120530, uint32_t(1)); }); })}; invoke(t120527, NM(203), SITE(81636), t120528, uint32_t(2)); }); });
(void)({ const Value t120531 = P14_54124; ({ const Value t120532[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t120531, NM(204), SITE(81637), t120532, uint32_t(5)); }); });
(void)({ const Value t120533 = P14_54124; ({ const Value t120534[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t120535 = P14_54124; ({ const Value t120536[] = {G.TERRA_1444}; invoke(t120535, NM(209), SITE(81638), t120536, uint32_t(1)); }); })}; invoke(t120533, NM(203), SITE(81639), t120534, uint32_t(2)); }); });
{ double e_54125 = 0.0;
for (; (e_54125 < 5.0); (e_54125 = (e_54125 + 1.0))) {
(void)({ const Value t120538 = P14_54124; ({ const Value t120539[] = {Value((20.0 + (e_54125 * 8.0))), Value((3.0 + (e_54125 * 5.0))), Value((84.0 - (e_54125 * 16.0))), Value(5.0), (truthy(double(i32(e_54125) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t120538, NM(204), SITE(81640), t120539, uint32_t(5)); }); });
} }
{ double e_54126 = 0.0;
for (; (e_54126 < 9.0); (e_54126 = (e_54126 + 1.0))) {
if (!(e_54126 == 4.0)) {
(void)({ const Value t120541[] = {P14_54124, Value((24.0 + (e_54126 * 9.4))), Value((6.0 + (({ double t120542 = e_54126; Jmin(t120542, (8.0 - e_54126)); }) * 5.0))), Value(9.0), Value(e_54126)}; call(G.cypress_1451, undefined, t120541, uint32_t(5)); });
}
} }
(void)({ const Value t120543 = P14_54124; ({ const Value t120544[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t120543, NM(204), SITE(81641), t120544, uint32_t(5)); }); });
(void)({ const Value t120545 = P14_54124; ({ const Value t120546[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(70), Value(1.0)}; invoke(t120545, NM(221), SITE(81642), t120546, uint32_t(5)); }); });
(void)({ const Value t120547 = P14_54124; ({ const Value t120548[] = {Value(4.0), Value(3.0), Value(20.0), TX(70), Value(2.0)}; invoke(t120547, NM(221), SITE(81643), t120548, uint32_t(5)); }); });
(void)({ const Value t120549 = P14_54124; ({ const Value t120550[] = {Value(12.0), Value(3.0), Value(14.0), TX(70), Value(4.0)}; invoke(t120549, NM(221), SITE(81644), t120550, uint32_t(5)); }); });
(void)({ const Value t120551 = P14_54124; ({ const Value t120552[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t120551, NM(212), SITE(81645), t120552, uint32_t(3)); }); });
(void)({ const Value t120553[] = {K_54117, P14_54124, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_273, undefined, t120553, uint32_t(5)); });
return undefined;
}
// function 54253
Value w8544(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_54270 = c.fn->held_()[0]; const Value l_54271 = c.fn->held_()[1]; const Value d_54269 = c.fn->held_()[2]; const Value i_54254 = c.fn->held_()[3];  const Value t121045 = listOf(c[0]); Value a2_54277 = element(t121045, 0.0); Value b_54278 = element(t121045, 1.0); Value e_54279 = c[1]; 
const Value t121047 = listOf(element(at11_54270, ({ double t121046 = (num(lengthOf(at11_54270, SITE(81938))) - 1.0); Jmin(t121046, num(add(e_54279, Value(1.0)))); }))); Value a22_54280 = element(t121047, 0.0); Value b2_54281 = element(t121047, 1.0);
{ double q2_54282 = 0.0;
for (; (q2_54282 < 4.0); (q2_54282 = (q2_54282 + 1.0))) {
{
double u_54283 = (q2_54282 / 4.0);
(void)({ const Value t121049 = l_54271; ({ const Value t121050[] = {listed({Value((num(d_54269) * num(({ Value t121054 = ({ const Value t121051[] = {a2_54277, a22_54280, Value(u_54283)}; call(G.mix_26, undefined, t121051, uint32_t(3)); }); add(t121054, Value((9.0 * (num(({ const Value t121052[] = {get(i_54254, NM(72), SITE(81939)), Value(({ double t121053 = (num(e_54279) * 4.0); (t121053 + q2_54282); })), d_54269}; call(G.hash_29, undefined, t121052, uint32_t(3)); })) - 0.5)))); })))), ({ Value t121058 = ({ const Value t121055[] = {b_54278, b2_54281, Value(u_54283)}; call(G.mix_26, undefined, t121055, uint32_t(3)); }); add(t121058, Value((less(b_54278, Value(0.0), 1) ? (26.0 * (num(({ const Value t121056[] = {get(i_54254, NM(72), SITE(81940)), Value(({ double t121057 = (num(e_54279) * 4.0); (t121057 + q2_54282); })), add(d_54269, Value(7.0))}; call(G.hash_29, undefined, t121056, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t121049, NM(5), SITE(81941), t121050, uint32_t(1)); }); });
}
} }
return undefined;
}
// skijump 54455
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value K_54397 = c[0]; Value i_54398 = c[1]; Value T4_54399 = c[2]; 
Value g_54400 = ({ const Value t121340 = K_54397; ({ const Value t121341[] = {Value(0.5), get(T4_54399, NM(191), SITE(82091))}; invoke(t121340, NM(349), SITE(82092), t121341, uint32_t(2)); }); }); Value P14_54401 = f89(K_54397, T4_54399, made(SHAPE(1148), {g_54400, Value((less(({ const Value t121342 = T4_54399; ({ const Value t121343[] = {Value(1.0)}; invoke(t121342, NM(97), SITE(82093), t121343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__54402 = ({ const Value t121344 = K_54397; ({ const Value t121345[] = {(less(get(K_54397, NM(300), SITE(82101)), Value(0.3), 1) ? ({ const Value t121346 = K_54397; ({ const Value t121347[] = {get(get(K_54397, NM(190), SITE(82094)), NM(62), SITE(82095)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_54397, NM(190), SITE(82096)), NM(223), SITE(82097))))))}; invoke(t121346, NM(189), SITE(82098), t121347, uint32_t(3)); }); }) : ({ const Value t121348 = get(K_54397, NM(190), SITE(82099)); ({ const Value t121349[] = {listed({Value(112.0), Value(142.0), Value(84.0)})}; invoke(t121348, NM(229), SITE(82100), t121349, uint32_t(1)); }); }))}; invoke(t121344, NM(188), SITE(82102), t121345, uint32_t(1)); }); });
(void)({ const Value t121350 = P14_54401; ({ const Value t121351[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t121352[] = {K_54397, get(i_54398, NM(74), SITE(82103)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__421, undefined, t121352, uint32_t(3)); })}; invoke(t121350, NM(203), SITE(82104), t121351, uint32_t(2)); }); });
(void)({ const Value t121353 = P14_54401; ({ const Value t121354[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t121353, NM(203), SITE(82105), t121354, uint32_t(2)); }); });
(void)({ const Value t121355 = P14_54401; ({ const Value t121356[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__54402}; invoke(t121355, NM(203), SITE(82106), t121356, uint32_t(2)); }); });
(void)({ const Value t121357 = P14_54401; ({ const Value t121358[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t121357, NM(204), SITE(82107), t121358, uint32_t(5)); }); });
(void)({ const Value t121359 = P14_54401; ({ const Value t121360[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121359, NM(203), SITE(82108), t121360, uint32_t(2)); }); });
(void)({ const Value t121361 = P14_54401; ({ const Value t121362[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_54398, NM(72), SITE(82109)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121361, NM(214), SITE(82110), t121362, uint32_t(10)); }); });
(void)({ const Value t121363 = P14_54401; ({ const Value t121364[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t121363, NM(203), SITE(82111), t121364, uint32_t(2)); }); });
(void)({ const Value t121365 = P14_54401; ({ const Value t121366[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_54401, NM(191), SITE(82112))))))}; invoke(t121365, NM(205), SITE(82113), t121366, uint32_t(3)); }); });
(void)({ const Value t121367 = P14_54401; ({ const Value t121368[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t121367, NM(217), SITE(82114), t121368, uint32_t(4)); }); });
(void)({ const Value t121369 = P14_54401; ({ const Value t121370[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM3_262, Value(0.3)}; invoke(t121369, NM(219), SITE(82115), t121370, uint32_t(5)); }); });
if ((less(get(K_54397, NM(300), SITE(82116)), Value(0.4), 1) && less(get(get(K_54397, NM(190), SITE(82117)), NM(321), SITE(82118)), Value((-6.0)), 1))) {
{
double u_54403 = Jmod(num(({ double t121373 = (num(get(K_54397, NM(94), SITE(82119))) / 9.0); add(Value(t121373), ({ const Value t121371 = T4_54399; ({ const Value t121372[] = {Value(6.0)}; invoke(t121371, NM(97), SITE(82120), t121372, uint32_t(1)); }); })); })), 1.0); Value v_54404 = ({ const Value t121374[] = {Value((u_54403 / 0.5))}; call(G.clamp_25, undefined, t121374, uint32_t(1)); });
if ((u_54403 < 0.5)) {
{
Value a2_54405 = ({ const Value t121375[] = {Value(118.0), Value(20.0), v_54404}; call(G.mix_26, undefined, t121375, uint32_t(3)); }); Value b_54406 = (less(v_54404, Value(0.45), 0) ? ({ const Value t121376[] = {Value(112.0), Value(60.0), Value((num(v_54404) / 0.45))}; call(G.mix_26, undefined, t121376, uint32_t(3)); }) : ({ const Value t121377[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_54404) - 0.45) / 0.55), 1.4))}; call(G.mix_26, undefined, t121377, uint32_t(3)); }));
(void)({ const Value t121378 = P14_54401; ({ const Value t121379[] = {a2_54405, b_54406, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t121378, NM(204), SITE(82121), t121379, uint32_t(6)); }); });
(void)({ const Value t121380 = P14_54401; ({ const Value t121381[] = {listed({listed({listed({Value((num(a2_54405) - 2.6)), Value((num(b_54406) - 0.2))}), listed({add(a2_54405, Value(2.0)), add(b_54406, Value(0.7))})})}), get(P14_54401, NM(196), SITE(82122)), Value(1.0)}; invoke(t121380, NM(205), SITE(82123), t121381, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// lake2 55050
Value w8631(const Call& c) { (void)c;     Value V3_54754 = c[0]; Value low9_54755 = c[1]; Value more7_54756 = c[2]; Value soft9_54757 = c[3]; 
return Value(function(w8632, "", 6, {V3_54754, soft9_54757, low9_54755, more7_54756}, 2));
}
// heap2 55673
Value w8706(const Call& c) { (void)c;     Value P14_55026 = c[0]; Value a2_55027 = c[1]; Value b_55028 = c[2]; Value n3_55029 = c[3]; Value r_55030 = c[4]; Value cols_55031 = c[5]; 
{ double e_55032 = 0.0;
for (; less(Value(e_55032), n3_55029, 0); (e_55032 = (e_55032 + 1.0))) {
(void)({ const Value t122763 = P14_55026; ({ const Value t122764[] = {({ Value t122765 = add(a2_55027, Value(((Jmod(e_55032, 5.0) * num(r_55030)) * 1.9))); add(t122765, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 0.9))); }), add(b_55028, Value(((double(i32((e_55032 / 5.0)) | i32(0.0)) * num(r_55030)) * 1.6))), r_55030, element(cols_55031, ({ double t122766 = e_55032; Jmod(t122766, num(lengthOf(cols_55031, SITE(83061)))); })), Value(false)}; invoke(t122763, NM(207), SITE(83062), t122764, uint32_t(5)); }); });
} }
return undefined;
}
// skischool 56086
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55271 = c[0]; Value q2_55272 = c[1]; Value T4_55273 = c[2]; 
if ((!truthy(({ const Value t123299[] = {K_55271}; call(G.snowy3_1535, undefined, t123299, uint32_t(1)); })) || !truthy(({ const Value t123300[] = {K_55271}; call(G.out3_1533, undefined, t123300, uint32_t(1)); })))) {
return undefined;
}
Value g_55274 = ({ const Value t123301[] = {K_55271, Value(16.0), Value(0.7), Value((num(({ const Value t123302 = T4_55273; ({ const Value t123303[] = {Value(1.0)}; invoke(t123302, NM(97), SITE(83376), t123303, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123301, uint32_t(4)); });
{ double e_55275 = 0.0;
for (; (e_55275 < 7.0); (e_55275 = (e_55275 + 1.0))) {
{
double X_55276 = ({ Value t123307 = ({ Value t123305 = get(q2_55272, NM(81), SITE(83377)); add(t123305, get(g_55274, NM(0), SITE(83378))); }); (num(t123307) - (({ Value t123306 = get(g_55274, NM(85), SITE(83379)); (num(t123306) * e_55275); }) * 1.5)); }); const Value t123310 = listOf(({ const Value t123308 = T4_55273; ({ const Value t123309[] = {Value(X_55276)}; invoke(t123308, NM(6), SITE(83380), t123309, uint32_t(1)); }); })); Value x_55277 = element(t123310, 0.0); Value y_55278 = element(t123310, 1.0); const Value t123311 = K_55271; needObject(t123311); Value c2_55279 = get(t123311, NM(99), SITE(83381));
(void)({ const Value t123312 = c2_55279; invoke(t123312, NM(132), SITE(83382), nullptr, uint32_t(0)); });
(void)({ const Value t123313 = c2_55279; ({ const Value t123314[] = {Value((num(x_55277) - (0.6 * num(get(T4_55273, NM(191), SITE(83383)))))), y_55278}; invoke(t123313, NM(139), SITE(83384), t123314, uint32_t(2)); }); });
(void)({ const Value t123315 = c2_55279; ({ const Value t123316[] = {add(x_55277, Value((0.65 * num(get(T4_55273, NM(191), SITE(83385)))))), y_55278}; invoke(t123315, NM(138), SITE(83386), t123316, uint32_t(2)); }); });
(void)({ const Value t123319 = ({ const Value t123317 = T4_55273; ({ const Value t123318[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t123317, NM(134), SITE(83387), t123318, uint32_t(1)); }); }); set(c2_55279, NM(131), t123319, SITE(83388)); t123319; });
(void)({ const double t123320 = 1.4; set(c2_55279, NM(135), Value(t123320), SITE(83389)); t123320; });
(void)({ const Value t123321 = c2_55279; invoke(t123321, NM(136), SITE(83390), nullptr, uint32_t(0)); });
(void)({ const Value t123322 = K_55271; ({ const Value t123323[] = {Value(X_55276), get(q2_55272, NM(74), SITE(83391)), (truthy(e_55275) ? ({ Obj* t123324 = object(7); copyInto(t123324, ({ const Value t123325 = K_55271; ({ const Value t123326[] = {({ Value t123327 = get(q2_55272, NM(78), SITE(83392)); add(t123327, Value(e_55275)); })}; invoke(t123325, NM(323), SITE(83393), t123326, uint32_t(1)); }); })); t123324->put(NM(107), Value(0.6)); t123324->put(NM(115), Value(1.0)); t123324->put(NM(116), ({ Value t123328 = listed({TX(6601), TX(6602), TX(6611)}); element(t123328, Jmod(e_55275, 3.0)); })); t123324->put(NM(102), TX(6612)); t123324->put(NM(85), get(g_55274, NM(85), SITE(83394))); t123324->put(NM(84), TX(940)); Value{t123324}; }) : ({ Obj* t123329 = object(5); copyInto(t123329, ({ const Value t123330 = K_55271; ({ const Value t123331[] = {get(q2_55272, NM(78), SITE(83395))}; invoke(t123330, NM(323), SITE(83396), t123331, uint32_t(1)); }); })); t123329->put(NM(102), TX(6613)); t123329->put(NM(85), get(g_55274, NM(85), SITE(83397))); t123329->put(NM(115), Value(3.0)); t123329->put(NM(116), TX(6613)); Value{t123329}; }))}; invoke(t123322, NM(96), SITE(83398), t123323, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 56320
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value e_55331 = c[0]; 
return ({ const Value t123419 = ({ const Value t123418[] = {e_55331}; call(G.day3_1546, undefined, t123418, uint32_t(1)); }); !truthy(t123419) ? t123419 : Value(less(get(get(e_55331, NM(91), SITE(83443)), NM(338), SITE(83444)), Value(1700.0), 1)); });
}
// function 56520
Value w8778(const Call& c) { (void)c;      
return Value(0.0);
}
// sagebush 56739
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55548 = c[0]; 
Value m3_55549 = Value(array()); double n3_55550 = (4.0 + double(i32((num(({ const Value t123833[] = {s2_55548, Value(70.0)}; call(G.hash_29, undefined, t123833, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55551 = 0.0;
for (; (i_55551 < n3_55550); (i_55551 = (i_55551 + 1.0))) {
{
double u_55552 = ((((i_55551 + 0.5) / n3_55550) * 2.0) - 1.0); double r_55553 = ((0.24 + (0.13 * num(({ const Value t123835[] = {s2_55548, Value(71.0), Value(i_55551)}; call(G.hash_29, undefined, t123835, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_55552)))); double x_55554 = (u_55552 * 0.66);
(void)({ const Value t123836 = m3_55549; ({ const Value t123837[] = {({ const Value t123838[] = {Value(0.0), Value(0.0), Value((x_55554 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123838, uint32_t(6)); })}; invoke(t123836, NM(5), SITE(83675), t123837, uint32_t(1)); }); });
(void)({ const Value t123839 = m3_55549; ({ const Value t123840[] = {({ const Value t123841[] = {add(s2_55548, Value(i_55551)), Value(x_55554), Value(((0.52 + ((0.24 * (1.0 - (u_55552 * u_55552))) * num(({ const Value t123842[] = {s2_55548, Value(72.0), Value(i_55551)}; call(G.hash_29, undefined, t123842, uint32_t(3)); })))) + (0.1 * (1.0 - std::fabs(u_55552))))), Value(r_55553), Value(11.0)}; call(G.head2_1584, undefined, t123841, uint32_t(5)); })}; invoke(t123839, NM(5), SITE(83676), t123840, uint32_t(1)); }); });
}
} }
return ({ const Value t123843[] = {({ const Value t123844[] = {m3_55549}; call(G.many_1575, undefined, t123844, uint32_t(1)); }), Value(0.85)}; call(G.low3_1576, undefined, t123843, uint32_t(2)); });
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
// dairy 61576
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value K_57621 = c[0]; Value i_57622 = c[1]; Value T4_57623 = c[2]; 
Value P14_57624 = ({ const Value t129322[] = {K_57621, T4_57623, made(SHAPE(171), {Value((less(({ const Value t129323 = T4_57623; ({ const Value t129324[] = {Value(1.0)}; invoke(t129323, NM(97), SITE(87018), t129324, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129322, uint32_t(3)); });
{ double q2_57625 = 0.0;
for (; (q2_57625 < 2.0); (q2_57625 = (q2_57625 + 1.0))) {
{
double a2_57626 = ((-44.0) + (q2_57625 * 40.0));
(void)({ const Value t129326 = P14_57624; ({ const Value t129327[] = {Value(a2_57626), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t129326, NM(204), SITE(87019), t129327, uint32_t(5)); }); });
(void)({ const Value t129328 = P14_57624; ({ const Value t129329[] = {Value(a2_57626), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t129328, NM(204), SITE(87020), t129329, uint32_t(6)); }); });
(void)({ const Value t129330 = P14_57624; ({ const Value t129331[] = {({ const Value t129332 = global(NM(126), SITE(87021)); ({ const Value t129333[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w9213, "", 2, {Value(a2_57626)}, 2))}; invoke(t129332, NM(127), SITE(87022), t129333, uint32_t(2)); }); }), get(P14_57624, NM(196), SITE(87023)), Value(1.2)}; invoke(t129330, NM(205), SITE(87024), t129331, uint32_t(3)); }); });
(void)({ const Value t129334 = P14_57624; ({ const Value t129335[] = {listed({listed({Value((a2_57626 - 1.0)), Value(4.2)}), listed({Value((a2_57626 + 2.0)), Value(6.4)}), listed({Value((a2_57626 + 32.0)), Value(6.4)}), listed({Value((a2_57626 + 35.0)), Value(4.2)})}), ({ const Value t129336 = P14_57624; ({ const Value t129337[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t129336, NM(209), SITE(87025), t129337, uint32_t(1)); }); })}; invoke(t129334, NM(203), SITE(87026), t129335, uint32_t(2)); }); });
if (less(get(get(K_57621, NM(190), SITE(87027)), NM(179), SITE(87028)), Value(0.02), 1)) {
{ double e_57629 = 0.0;
for (; (e_57629 < 6.0); (e_57629 = (e_57629 + 1.0))) {
(void)({ const Value t129339 = P14_57624; ({ const Value t129340[] = {Value(((a2_57626 + 3.0) + (e_57629 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t129339, NM(217), SITE(87029), t129340, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t129341(listed({Value(34.0), Value(41.0)})); t129341.next();) { Value a2_57630 = t129341.now();
{
(void)({ const Value t129342 = P14_57624; ({ const Value t129343[] = {a2_57630, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t129342, NM(215), SITE(87030), t129343, uint32_t(5)); }); });
(void)({ const Value t129344 = P14_57624; ({ const Value t129345[] = {({ const Value t129346 = global(NM(126), SITE(87031)); ({ const Value t129347[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w9214, "", 2, {a2_57630}, 2))}; invoke(t129346, NM(127), SITE(87032), t129347, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t129344, NM(203), SITE(87033), t129345, uint32_t(2)); }); });
}
}
(void)({ const Value t129348 = K_57621; ({ const Value t129349[] = {({ Obj* t129350 = object(4); copyInto(t129350, i_57622); t129350->put(NM(81), Value((num(get(i_57622, NM(81), SITE(87034))) - 16.0))); t129350->put(NM(78), get(i_57622, NM(72), SITE(87035))); t129350->put(NM(97), get(T4_57623, NM(97), SITE(87036))); Value{t129350}; }), TX(6020), made(SHAPE(1106), {Value(10.0), Value(30.0), listed({listed({TX(7012), TX(7013)}), listed({TX(7013), TX(7012)})})})}; invoke(t129348, NM(1419), SITE(87037), t129349, uint32_t(3)); }); });
(void)({ const Value t129351 = P14_57624; ({ const Value t129352[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t129351, NM(205), SITE(87038), t129352, uint32_t(3)); }); });
return undefined;
}
// milepin 61794
Value w9247(const Call& c) { (void)c;     Value K_57803 = c[0]; Value q2_57804 = c[1]; Value T4_57805 = c[2]; 
Value P14_57806 = f89(K_57803, T4_57805, undefined);
(void)({ const Value t129698 = P14_57806; ({ const Value t129699[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_57806, NM(196), SITE(87292)), Value(1.2)}; invoke(t129698, NM(205), SITE(87293), t129699, uint32_t(3)); }); });
(void)({ const Value t129700 = P14_57806; ({ const Value t129701[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t129700, NM(204), SITE(87294), t129701, uint32_t(5)); }); });
(void)({ const Value t129702 = P14_57806; ({ const Value t129703[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_57804, NM(78), SITE(87295)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t129702, NM(60), SITE(87296), t129703, uint32_t(5)); }); });
for (Walk t129704(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t129704.next();) { Value a2_57807 = t129704.now();
(void)({ const Value t129705 = P14_57806; ({ const Value t129706[] = {listed({listed({Value((num(a2_57807) - 0.25)), Value(0.0)}), listed({a2_57807, Value(0.8)}), listed({add(a2_57807, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t129705, NM(203), SITE(87297), t129706, uint32_t(2)); }); });
}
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
// gum 64291
Value w9470(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59085 = c[0]; 
Value L2_59087 = Value(array()); Value W6_59088 = listed({({ const Value t132777[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_1794, undefined, t132777, uint32_t(6)); }), ({ const Value t132778[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_1794, undefined, t132778, uint32_t(6)); })});
{ double i_59090 = 0.0;
for (; (i_59090 < 7.0); (i_59090 = (i_59090 + 1.0))) {
{
double y_59091 = (0.42 + (i_59090 * 0.08)); double d_59092 = (truthy(double(i32(i_59090) & i32(1.0))) ? 1.0 : (-1.0)); double x_59093 = ({ double t132780 = (d_59092 * (0.1 + (0.1 * num(f9471(i_59090, s2_59085))))); (t132780 * (1.0 - (i_59090 * 0.06))); });
(void)({ const Value t132781 = W6_59088; ({ const Value t132782[] = {({ const Value t132783[] = {Value(0.02), Value((y_59091 - 0.08)), Value(x_59093), Value(y_59091), Value(0.009), Value(0.004)}; call(G.stick2_1794, undefined, t132783, uint32_t(6)); })}; invoke(t132781, NM(5), SITE(89147), t132782, uint32_t(1)); }); });
(void)({ const Value t132784 = L2_59087; ({ const Value t132785[] = {({ const Value t132786[] = {Value(({ double t132787 = (num(s2_59085) * 5.0); (t132787 + i_59090); })), Value(x_59093), Value((y_59091 + 0.03)), Value((0.11 + (0.05 * num(f9471((20.0 + i_59090), s2_59085))))), Value((0.07 + (0.03 * num(f9471((30.0 + i_59090), s2_59085))))), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132786, uint32_t(7)); })}; invoke(t132784, NM(5), SITE(89148), t132785, uint32_t(1)); }); });
}
} }
(void)({ const Value t132788 = L2_59087; ({ const Value t132789[] = {({ const Value t132790[] = {Value(((num(s2_59085) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_1795, undefined, t132790, uint32_t(7)); })}; invoke(t132788, NM(5), SITE(89149), t132789, uint32_t(1)); }); });
return ({ const Value t132791[] = {({ const Value t132792[] = {L2_59087, W6_59088}; call(G.many2_1793, undefined, t132792, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_1797, undefined, t132791, uint32_t(2)); });
}
// gum 64404
Value w9501(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132917[] = {Value(6.0), G.gum_1805}; call(G.set5_1792, undefined, t132917, uint32_t(2)); });
}
// function 64755
Value w9544(const Call& c) { (void)c;     Value __59360 = c[0]; Value j_59361 = c[1]; 
return ((equal(j_59361, Value(1.0)) || equal(j_59361, Value(4.0))) ? TX(1134) : TX(1022));
}
// fireside 65033
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_59609 = c[0]; Value q2_59610 = c[1]; Value T4_59611 = c[2]; 
Value P14_59612 = ({ const Value t133746[] = {K_59609, q2_59610, T4_59611}; call(G.straight2_1836, undefined, t133746, uint32_t(3)); });
(void)({ const Value t133747[] = {K_59609, P14_59612, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1832, undefined, t133747, uint32_t(6)); });
{ double j_59613 = 0.0;
for (; (j_59613 < 3.0); (j_59613 = (j_59613 + 1.0))) {
(void)({ const Value t133749 = K_59609; ({ const Value t133750[] = {({ Value t133752 = get(q2_59610, NM(81), SITE(89655)); add(t133752, ({ Value t133751 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t133751, j_59613); })); }), ({ Value t133754 = get(q2_59610, NM(74), SITE(89656)); add(t133754, ({ Value t133753 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t133753, j_59613); })); }), ({ Obj* t133755 = object(4); copyInto(t133755, ({ const Value t133756 = K_59609; ({ const Value t133757[] = {({ Value t133758 = get(q2_59610, NM(78), SITE(89657)); add(t133758, Value(j_59613)); })}; invoke(t133756, NM(323), SITE(89658), t133757, uint32_t(1)); }); })); t133755->put(NM(84), TX(847)); t133755->put(NM(512), TX(1833)); t133755->put(NM(85), Value((truthy(j_59613) ? (-1.0) : 1.0))); Value{t133755}; })}; invoke(t133749, NM(96), SITE(89659), t133750, uint32_t(3)); }); });
} }
(void)f2457(K_59609, P14_59612, 0.0, 1.0);
(void)({ const Value t133759 = P14_59612; ({ const Value t133760[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t133761 = K_59609; ({ const Value t133762[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133761, NM(188), SITE(89660), t133762, uint32_t(2)); }); })}; invoke(t133759, NM(203), SITE(89661), t133760, uint32_t(2)); }); });
if (less(({ const Value t133763 = T4_59611; ({ const Value t133764[] = {Value(3.0)}; invoke(t133763, NM(97), SITE(89662), t133764, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133765 = K_59609; ({ const Value t133766[] = {Value((num(get(q2_59610, NM(81), SITE(89663))) - 2.9)), add(get(q2_59610, NM(74), SITE(89664)), Value(0.3)), ({ Obj* t133767 = object(2); copyInto(t133767, ({ const Value t133768 = K_59609; ({ const Value t133769[] = {add(get(q2_59610, NM(78), SITE(89665)), Value(6.0))}; invoke(t133768, NM(323), SITE(89666), t133769, uint32_t(1)); }); })); t133767->put(NM(84), TX(940)); Value{t133767}; })}; invoke(t133765, NM(96), SITE(89667), t133766, uint32_t(3)); }); });
}
return undefined;
}
// function 65763
Value w9691(const Call& c) { (void)c;   const Value K_60077 = c.fn->held_()[0]; const Value i_60078 = c.fn->held_()[1];   
{ double j_60092 = 0.0;
for (; (j_60092 < 15.0); (j_60092 = (j_60092 + 1.0))) {
{
double u_60093 = ({ double t135300 = (num(get(K_60077, NM(94), SITE(90719))) * 0.05); (t135300 + (j_60092 * 1.3)); }); bool w_60094 = (Jmod(j_60092, 3.0) == 0.0); double X_60095 = (({ double t135301 = (num(get(i_60078, NM(81), SITE(90720))) - 19.0); (t135301 + (j_60092 * 2.6)); }) + (w_60094 ? (2.6 * std::sin(u_60093)) : 0.0));
(void)({ const Value t135302 = K_60077; ({ const Value t135303[] = {Value(X_60095), Value(({ double t135304 = (num(get(i_60078, NM(74), SITE(90721))) - 1.2); (t135304 - (0.4 * Jmod(j_60092, 3.0))); })), ({ Obj* t135305 = object(6); copyInto(t135305, ({ const Value t135306 = K_60077; ({ const Value t135307[] = {Value(Jmod(num(({ Value t135308 = get(i_60078, NM(72), SITE(90722)); add(t135308, Value(j_60092)); })), 97.0))}; invoke(t135306, NM(323), SITE(90723), t135307, uint32_t(1)); }); })); t135305->put(NM(85), Value(((std::cos(u_60093) > 0.0) ? 1.0 : (-1.0)))); t135305->put(NM(79), (w_60094 ? Value(((2.6 * std::sin(u_60093)) / 0.23)) : ({ 0.0; undefined; }))); t135305->put(NM(107), Value(((Jmod(j_60092, 6.0) == 5.0) ? 0.66 : 1.0))); t135305->put(NM(115), Value(((Jmod(j_60092, 4.0) == 1.0) ? 2.0 : 0.0))); t135305->put(NM(116), TX(1834)); Value{t135305}; })}; invoke(t135302, NM(96), SITE(90724), t135303, uint32_t(3)); }); });
}
} }
return undefined;
}
// pinnacles 65942
Value w9703(const Call& c) { Globals& G = *now_; (void)c;     Value K_60194 = c[0]; Value i_60195 = c[1]; Value T4_60196 = c[2]; 
if (!truthy(({ const Value t135648[] = {K_60194, i_60195, Value((-200.0)), Value(200.0)}; call(G.wide2_1857, undefined, t135648, uint32_t(4)); }))) {
return undefined;
}
Value P14_60197 = ({ const Value t135649[] = {K_60194, i_60195, T4_60196}; call(G.at5_1856, undefined, t135649, uint32_t(3)); }); Value rock2_60198 = ({ const Value t135650 = T4_60196; ({ const Value t135651[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t135650, NM(197), SITE(90966), t135651, uint32_t(1)); }); }); Value veg_60199 = ({ const Value t135652 = T4_60196; ({ const Value t135653[] = {listed({Value(98.0), Value(126.0), Value(72.0)})}; invoke(t135652, NM(197), SITE(90967), t135653, uint32_t(1)); }); });
{ double e_60200 = 0.0;
for (; (e_60200 < 5.0); (e_60200 = (e_60200 + 1.0))) {
{
double x_60201 = ({ double t135657 = ((e_60200 - 2.0) * 62.0); (t135657 + (20.0 * num(({ const Value t135655 = T4_60196; ({ const Value t135656[] = {Value(e_60200)}; invoke(t135655, NM(97), SITE(90968), t135656, uint32_t(1)); }); })))); }); double h4_60202 = (80.0 + (110.0 * num(({ const Value t135658 = T4_60196; ({ const Value t135659[] = {Value((e_60200 + 5.0))}; invoke(t135658, NM(97), SITE(90969), t135659, uint32_t(1)); }); })))); double w_60203 = (22.0 + (14.0 * num(({ const Value t135660 = T4_60196; ({ const Value t135661[] = {Value((e_60200 + 10.0))}; invoke(t135660, NM(97), SITE(90970), t135661, uint32_t(1)); }); }))));
(void)({ const Value t135662 = P14_60197; ({ const Value t135663[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - w_60203)), Value((h4_60202 * 0.34))}), listed({Value((x_60201 - (w_60203 * 0.8))), Value((h4_60202 * 0.7))}), listed({Value((x_60201 - (w_60203 * 0.46))), Value((h4_60202 * 0.93))}), listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), rock2_60198}; invoke(t135662, NM(203), SITE(90971), t135663, uint32_t(2)); }); });
(void)({ const Value t135664 = P14_60197; ({ const Value t135665[] = {listed({listed({Value((x_60201 + (w_60203 * 0.1))), Value(h4_60202)}), listed({Value((x_60201 + (w_60203 * 0.56))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 + (w_60203 * 0.8))), Value((h4_60202 * 0.62))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 + (w_60203 * 0.3))), Value((h4_60202 * 0.66))})}), ({ const Value t135666[] = {K_60194}; call(G.SKIRT_1853, undefined, t135666, uint32_t(1)); }), Value(false)}; invoke(t135664, NM(203), SITE(90972), t135665, uint32_t(3)); }); });
(void)({ const Value t135667 = P14_60197; ({ const Value t135668[] = {({ const Value t135669 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t135670[] = {Value(function(w9704, "", 1, {Value(x_60201), Value(w_60203), Value(h4_60202)}, 2))}; invoke(t135669, NM(41), SITE(90973), t135670, uint32_t(1)); }); }), ({ const Value t135671[] = {K_60194}; call(G.SKIRT_1853, undefined, t135671, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P14_60197, NM(191), SITE(90974))))))}; invoke(t135667, NM(205), SITE(90975), t135668, uint32_t(3)); }); });
(void)({ const Value t135672 = P14_60197; ({ const Value t135673[] = {listed({listed({Value((x_60201 - (w_60203 * 1.9))), Value((-8.0))}), listed({Value((x_60201 - (w_60203 * 1.1))), Value((h4_60202 * 0.3))}), listed({Value((x_60201 - (w_60203 * 0.3))), Value((h4_60202 * 0.2))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.32))}), listed({Value((x_60201 + (w_60203 * 1.1))), Value((h4_60202 * 0.26))}), listed({Value((x_60201 + (w_60203 * 2.0))), Value((-8.0))})}), veg_60199, Value(false)}; invoke(t135672, NM(203), SITE(90976), t135673, uint32_t(3)); }); });
(void)({ const Value t135674 = P14_60197; ({ const Value t135675[] = {listed({listed({Value((x_60201 - (w_60203 * 0.5))), Value((h4_60202 * 0.9))}), listed({Value((x_60201 - (w_60203 * 0.1))), Value((h4_60202 * 1.03))}), listed({Value((x_60201 + (w_60203 * 0.4))), Value((h4_60202 * 0.98))}), listed({Value((x_60201 + (w_60203 * 0.5))), Value((h4_60202 * 0.9))})}), veg_60199, Value(false)}; invoke(t135674, NM(203), SITE(90977), t135675, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 65973
Value w9707(const Call& c) { (void)c;   const Value K_60205 = c.fn->held_()[0]; const Value i_60206 = c.fn->held_()[1];   
{ double j_60225 = 0.0;
for (; (j_60225 < 3.0); (j_60225 = (j_60225 + 1.0))) {
(void)({ const Value t135716 = K_60205; ({ const Value t135717[] = {({ Value t135718 = add(get(i_60206, NM(81), SITE(91002)), Value(6.0)); add(t135718, Value((j_60225 * 1.6))); }), Value((num(get(i_60206, NM(74), SITE(91003))) - 1.0)), ({ Obj* t135719 = object(4); copyInto(t135719, ({ const Value t135720 = K_60205; ({ const Value t135721[] = {Value(Jmod(num(({ Value t135722 = get(i_60206, NM(72), SITE(91004)); add(t135722, Value(j_60225)); })), 41.0))}; invoke(t135720, NM(323), SITE(91005), t135721, uint32_t(1)); }); })); t135719->put(NM(10), (truthy(j_60225) ? ({ 0.0; undefined; }) : TX(607))); t135719->put(NM(115), Value(2.0)); t135719->put(NM(116), TX(7234)); Value{t135719}; })}; invoke(t135716, NM(96), SITE(91006), t135717, uint32_t(3)); }); });
} }
return undefined;
}
// under9 66488
Value f9730(double a2_60345, Value col_60346, Value c2_60339, Value B8_60331, double y_60337, Value F6_60336, Value K_60329, Value T4_60332, Value L2_60340) { 
(void)({ const Value t136136 = c2_60339; invoke(t136136, NM(132), SITE(91262), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_60339; ({ const Value t136138[] = {({ const Value t136139 = B8_60331; ({ const Value t136140[] = {Value((-a2_60345))}; invoke(t136139, NM(76), SITE(91263), t136140, uint32_t(1)); }); }), ({ const Value t136141 = B8_60331; ({ const Value t136142[] = {Value(y_60337)}; invoke(t136141, NM(198), SITE(91264), t136142, uint32_t(1)); }); })}; invoke(t136137, NM(139), SITE(91265), t136138, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_60339; ({ const Value t136144[] = {({ const Value t136145 = B8_60331; ({ const Value t136146[] = {Value(a2_60345)}; invoke(t136145, NM(76), SITE(91266), t136146, uint32_t(1)); }); }), ({ const Value t136147 = B8_60331; ({ const Value t136148[] = {Value(y_60337)}; invoke(t136147, NM(198), SITE(91267), t136148, uint32_t(1)); }); })}; invoke(t136143, NM(138), SITE(91268), t136144, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_60339; ({ const Value t136150[] = {({ const Value t136151 = F6_60336; ({ const Value t136152[] = {Value(a2_60345)}; invoke(t136151, NM(76), SITE(91269), t136152, uint32_t(1)); }); }), ({ const Value t136153 = F6_60336; ({ const Value t136154[] = {Value(y_60337)}; invoke(t136153, NM(198), SITE(91270), t136154, uint32_t(1)); }); })}; invoke(t136149, NM(138), SITE(91271), t136150, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_60339; ({ const Value t136156[] = {({ const Value t136157 = F6_60336; ({ const Value t136158[] = {Value((-a2_60345))}; invoke(t136157, NM(76), SITE(91272), t136158, uint32_t(1)); }); }), ({ const Value t136159 = F6_60336; ({ const Value t136160[] = {Value(y_60337)}; invoke(t136159, NM(198), SITE(91273), t136160, uint32_t(1)); }); })}; invoke(t136155, NM(138), SITE(91274), t136156, uint32_t(2)); }); });
(void)({ const Value t136161 = c2_60339; invoke(t136161, NM(137), SITE(91275), nullptr, uint32_t(0)); });
(void)({ const Value t136162 = f9729(col_60346, K_60329, T4_60332, L2_60340); set(c2_60339, NM(49), t136162, SITE(91276)); t136162; });
(void)({ const Value t136163 = c2_60339; invoke(t136163, NM(134), SITE(91277), nullptr, uint32_t(0)); });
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
// treefern 69888
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62003 = c[0]; 
Value m3_62004 = listed({({ const Value t140703[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_1927, undefined, t140703, uint32_t(6)); })});
{ double i_62006 = 0.0;
for (; (i_62006 < 9.0); (i_62006 = (i_62006 + 1.0))) {
{
Value a2_62007 = ({ Value t140707 = ({ const Value t140705[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_62006 / 8.0))}; call(G.mix_26, undefined, t140705, uint32_t(3)); }); add(t140707, Value((0.12 * (num(({ const Value t140706[] = {s2_62003, Value(i_62006)}; call(G.hash_29, undefined, t140706, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140708 = m3_62004; ({ const Value t140709[] = {({ const Value t140710[] = {Value(0.0), Value(0.72), a2_62007, Value((0.44 + (0.08 * num(({ const Value t140711[] = {s2_62003, Value(i_62006), Value(2.0)}; call(G.hash_29, undefined, t140711, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_62007)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_1931, undefined, t140710, uint32_t(7)); })}; invoke(t140708, NM(5), SITE(94218), t140709, uint32_t(1)); }); });
}
} }
Value g_62005 = ({ const Value t140712[] = {m3_62004}; call(G.many3_1926, undefined, t140712, uint32_t(1)); });
(void)({ const Value t140713 = element(m3_62004, 0.0); set(g_62005, NM(185), t140713, SITE(94219)); t140713; });
return g_62005;
}
// hotsprings 72262
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_63124 = c[0]; Value i_63125 = c[1]; Value T4_63126 = c[2]; 
Value P14_63127 = ({ const Value t143824[] = {K_63124, T4_63126, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t143824, uint32_t(4)); }); const Value t143825 = K_63124; needObject(t143825); Value c2_63128 = get(t143825, NM(99), SITE(96034)); Value L2_63129 = get(t143825, NM(190), SITE(96035)); Value time_63130 = get(t143825, NM(94), SITE(96036)); const Value t143826 = T4_63126; needObject(t143826); Value r_63131 = get(t143826, NM(97), SITE(96037));
(void)({ const Value t143827 = P14_63127; ({ const Value t143828[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t143829 = T4_63126; ({ const Value t143830[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t143829, NM(197), SITE(96038), t143830, uint32_t(1)); }); })}; invoke(t143827, NM(203), SITE(96039), t143828, uint32_t(2)); }); });
{ double e_63132 = 0.0;
for (; (e_63132 < 5.0); (e_63132 = (e_63132 + 1.0))) {
(void)({ const Value t143832 = P14_63127; ({ const Value t143833[] = {listed({listed({Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(1.0), Value(((-18.0) + (e_63132 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_63132 * 12.0))), Value(0.3), Value(((-26.0) + (e_63132 * 12.0))), Value(0.5)})}), ({ const Value t143834 = K_63124; ({ const Value t143835[] = {({ const Value t143836 = K_63124; ({ const Value t143837[] = {get(L2_63129, NM(238), SITE(96040)), ({ const Value t143838 = L2_63129; ({ const Value t143839[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t143838, NM(229), SITE(96041), t143839, uint32_t(1)); }); }), Value(0.6)}; invoke(t143836, NM(189), SITE(96042), t143837, uint32_t(3)); }); })}; invoke(t143834, NM(188), SITE(96043), t143835, uint32_t(1)); }); })}; invoke(t143832, NM(456), SITE(96044), t143833, uint32_t(2)); }); });
} }
{ double j_63133 = 0.0;
for (; (j_63133 < 3.0); (j_63133 = (j_63133 + 1.0))) {
{
double x_63134 = ({ double t143842 = ((-20.0) + (j_63133 * 19.0)); (t143842 + (5.0 * num(({ const Value t143841[] = {Value(j_63133)}; call(r_63131, undefined, t143841, uint32_t(1)); })))); }); double p_63135 = (0.55 + (0.45 * std::sin(({ double t143843 = (num(time_63130) * (0.5 + (0.1 * j_63133))); (t143843 + (j_63133 * 2.0)); })))); double h4_63136 = ((2.4 + (3.4 * num(({ const Value t143844[] = {Value((j_63133 + 5.0))}; call(r_63131, undefined, t143844, uint32_t(1)); })))) * (0.5 + p_63135));
{ double e_63137 = 0.0;
for (; (e_63137 < 7.0); (e_63137 = (e_63137 + 1.0))) {
(void)({ const Value t143846 = P14_63127; ({ const Value t143847[] = {listed({listed({listed({Value(x_63134), Value(1.0)}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.22))), Value((h4_63136 * (1.0 - (std::fabs((e_63137 - 3.0)) * 0.13))))}), listed({Value((x_63134 + ((e_63137 - 3.0) * 0.42))), Value((h4_63136 * 0.5))})})}), ({ const Value t143848 = K_63124; ({ const Value t143849[] = {G.WHITE14_2019, Value(((0.5 * num(get(L2_63129, NM(223), SITE(96045)))) + 0.16))}; invoke(t143848, NM(188), SITE(96046), t143849, uint32_t(2)); }); }), Value(1.1)}; invoke(t143846, NM(205), SITE(96047), t143847, uint32_t(3)); }); });
} }
{ double e_63138 = 0.0;
for (; (e_63138 < 8.0); (e_63138 = (e_63138 + 1.0))) {
{
Value u_63139 = ({ double t143851 = e_63138; f45(time_63130, 0.11, t143851, Value(8.0), Value((j_63133 * 0.2))); });
(void)({ Value t143861 = ({ const Value t143852 = P14_63127; ({ const Value t143853[] = {Value((x_63134 + ((11.0 * num(u_63139)) * num(u_63139))))}; invoke(t143852, NM(76), SITE(96048), t143853, uint32_t(1)); }); }); Value t143862 = ({ const Value t143854 = P14_63127; ({ const Value t143855[] = {Value(((h4_63136 * 0.7) + (13.0 * num(u_63139))))}; invoke(t143854, NM(198), SITE(96049), t143855, uint32_t(1)); }); }); double t143863 = ({ double t143856 = (1.0 + (4.6 * num(u_63139))); (t143856 * num(get(T4_63126, NM(191), SITE(96050)))); }); Value t143864 = ({ const Value t143857 = K_63124; ({ const Value t143858[] = {get(L2_63129, NM(238), SITE(96051)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63129, NM(223), SITE(96052))))))}; invoke(t143857, NM(189), SITE(96053), t143858, uint32_t(3)); }); }); double t143865 = ({ double t143860 = (0.6 * (1.0 - num(u_63139))); (t143860 * num(({ const Value t143859[] = {u_63139, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143859, uint32_t(3)); }))); }); f52(c2_63128, t143861, t143862, t143863, t143864, Value(t143865), Value(e_63138)); });
}
} }
}
} }
if ((less(({ const Value t143866[] = {K_63124, get(i_63125, NM(72), SITE(96054))}; call(G.day10_1819, undefined, t143866, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_63126, NM(191), SITE(96055)), Value(2.0), 1))) {
{
(void)({ const Value t143867 = K_63124; ({ const Value t143868[] = {Value((num(get(i_63125, NM(81), SITE(96056))) - 29.0)), Value((num(get(i_63125, NM(74), SITE(96057))) - 1.5)), ({ Obj* t143869 = object(3); copyInto(t143869, ({ const Value t143870 = K_63124; ({ const Value t143871[] = {get(i_63125, NM(72), SITE(96058))}; invoke(t143870, NM(323), SITE(96059), t143871, uint32_t(1)); }); })); t143869->put(NM(10), TX(607)); t143869->put(NM(85), Value(1.0)); Value{t143869}; })}; invoke(t143867, NM(96), SITE(96060), t143868, uint32_t(3)); }); });
(void)({ const Value t143872 = K_63124; ({ const Value t143873[] = {Value((num(get(i_63125, NM(81), SITE(96061))) - 30.6)), Value((num(get(i_63125, NM(74), SITE(96062))) - 1.5)), ({ Obj* t143874 = object(2); copyInto(t143874, ({ const Value t143875 = K_63124; ({ const Value t143876[] = {add(get(i_63125, NM(72), SITE(96063)), Value(3.0))}; invoke(t143875, NM(323), SITE(96064), t143876, uint32_t(1)); }); })); t143874->put(NM(85), Value(1.0)); Value{t143874}; })}; invoke(t143872, NM(96), SITE(96065), t143873, uint32_t(3)); }); });
}
}
return undefined;
}
// backhouse 73023
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63693 = c[0]; Value P14_63694 = c[1]; Value mat5_63695 = c[2]; Value look7_63696 = c[3]; Value i_63697 = c[4]; Value r_63698 = c[5]; 
if (equal(look7_63696, TX(1839))) {
{
(void)({ Value t145597 = ({ const Value t145588[] = {K_63693, ({ const Value t145589 = P14_63694; ({ const Value t145590[] = {Value(4.0)}; invoke(t145589, NM(76), SITE(97128), t145590, uint32_t(1)); }); }), ({ const Value t145591 = P14_63694; ({ const Value t145592[] = {Value(0.0)}; invoke(t145591, NM(198), SITE(97129), t145592, uint32_t(1)); }); }), get(P14_63694, NM(191), SITE(97130)), get(P14_63694, NM(196), SITE(97131))}; call(G.pen4_1916, undefined, t145588, uint32_t(5)); }); double t145598 = (6.0 + (4.0 * num(({ const Value t145593[] = {Value(5.0)}; call(r_63698, undefined, t145593, uint32_t(1)); })))); double t145599 = (3.0 + (2.4 * num(({ const Value t145594[] = {Value(6.0)}; call(r_63698, undefined, t145594, uint32_t(1)); })))); Value t145600 = ({ Value t145596 = G.MUD_2041; element(t145596, double(i32((num(({ const Value t145595[] = {Value(20.0)}; call(r_63698, undefined, t145595, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_63693, t145597, mat5_63695, r_63698, Value(t145598), Value(t145599), t145600, less(get(P14_63694, NM(191), SITE(97132)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t145601[] = {K_63693, P14_63694, mat5_63695, i_63697, made(SHAPE(1654), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t145602[] = {Value(5.0)}; call(r_63698, undefined, t145602, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t145603[] = {Value(6.0)}; call(r_63698, undefined, t145603, uint32_t(1)); }))))), get(get(K_63693, NM(190), SITE(97133)), NM(179), SITE(97134)), Value(false)})}; call(G.tinhouse_5503, undefined, t145601, uint32_t(5)); });
return undefined;
}
// function 74433
Value w10321(const Call& c) { (void)c;   const Value P14_63911 = c.fn->held_()[0]; const Value mat5_63912 = c.fn->held_()[1]; const Value S37_63910 = c.fn->held_()[2]; const Value K_63913 = c.fn->held_()[3];   
{ double e_63914 = 0.0;
for (; (e_63914 < 4.0); (e_63914 = (e_63914 + 1.0))) {
{
double x_63915 = ((-1.5) + e_63914);
(void)({ const Value t145910 = P14_63911; ({ const Value t145911[] = {listed({listed({Value((x_63915 - 0.38)), Value(0.0)}), listed({Value((x_63915 - 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.46)), Value(0.26)}), listed({Value((x_63915 + 0.38)), Value(0.0)})}), ({ const Value t145912[] = {({ Value t145914 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t145914, Jmod(num(({ double t145913 = e_63914; add(Value(t145913), get(S37_63910, NM(78), SITE(97254))); })), 3.0)); })}; call(mat5_63912, undefined, t145912, uint32_t(1)); })}; invoke(t145910, NM(203), SITE(97255), t145911, uint32_t(2)); }); });
(void)({ const Value t145915 = P14_63911; ({ const Value t145916[] = {Value((x_63915 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t145917 = K_63913; ({ const Value t145918[] = {({ const Value t145919 = K_63913; ({ const Value t145920[] = {get(get(K_63913, NM(190), SITE(97256)), NM(238), SITE(97257)), ({ const Value t145921 = get(K_63913, NM(190), SITE(97258)); ({ const Value t145922[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t145921, NM(229), SITE(97259), t145922, uint32_t(1)); }); }), Value(0.5)}; invoke(t145919, NM(189), SITE(97260), t145920, uint32_t(3)); }); })}; invoke(t145917, NM(188), SITE(97261), t145918, uint32_t(1)); }); }), Value(false)}; invoke(t145915, NM(204), SITE(97262), t145916, uint32_t(6)); }); });
{ double k_63916 = 0.0;
for (; (k_63916 < 3.0); (k_63916 = (k_63916 + 1.0))) {
{
double a2_63917 = ({ double t145926 = ((x_63915 - 0.22) + (k_63916 * 0.2)); (t145926 + (0.03 * std::sin(({ double t145925 = ({ double t145924 = (num(get(K_63913, NM(94), SITE(97263))) * 2.0); (t145924 + k_63916); }); (t145925 + e_63914); })))); }); double y_63918 = 0.27;
(void)({ const Value t145927 = P14_63911; ({ const Value t145928[] = {listed({listed({Value((a2_63917 - 0.1)), Value(y_63918)}), listed({Value(a2_63917), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.1)), Value((y_63918 + 0.01))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 + 0.07))}), listed({Value((a2_63917 + 0.15)), Value((y_63918 - 0.02))})}), ({ const Value t145929[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_63912, undefined, t145929, uint32_t(1)); }), Value(false)}; invoke(t145927, NM(203), SITE(97264), t145928, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 74454
Value w10323(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63920 = c.fn->held_()[0]; const Value K_63922 = c.fn->held_()[1]; const Value S37_63919 = c.fn->held_()[2]; const Value mat5_63921 = c.fn->held_()[3];   
(void)({ const Value t145949 = P14_63920; ({ const Value t145950[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t145951 = K_63922; ({ const Value t145952[] = {({ const Value t145953 = K_63922; ({ const Value t145954[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t145955 = (num(get(K_63922, NM(94), SITE(97278))) * 5.0); add(Value(t145955), get(S37_63919, NM(78), SITE(97279))); }))))))}; invoke(t145953, NM(189), SITE(97280), t145954, uint32_t(3)); }); }), Value(0.9)}; invoke(t145951, NM(188), SITE(97281), t145952, uint32_t(2)); }); }), Value(false)}; invoke(t145949, NM(204), SITE(97282), t145950, uint32_t(6)); }); });
{ double e_63923 = 0.0;
for (; (e_63923 < 7.0); (e_63923 = (e_63923 + 1.0))) {
(void)({ const Value t145957 = P14_63920; ({ const Value t145958[] = {listed({listed({listed({Value(((-0.7) + (e_63923 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_63923 * 0.22))), Value(1.5)})})}), ({ const Value t145959[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_63921, undefined, t145959, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_63919, NM(191), SITE(97283))))))}; invoke(t145957, NM(205), SITE(97284), t145958, uint32_t(3)); }); });
} }
(void)({ const Value t145960 = S37_63919; ({ const Value t145961[] = {Value(1.6), made(SHAPE(1616), {Value(0.1), TX(608), Value((-1.0))})}; invoke(t145960, NM(96), SITE(97285), t145961, uint32_t(2)); }); });
(void)({ const Value t145962[] = {S37_63919, Value((-1.9)), Value(3.0), made(SHAPE(171), {Value(1.0)})}; call(G.sit_2091, undefined, t145962, uint32_t(4)); });
return undefined;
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
// swimmer 77155
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_65035 = c[0]; Value X_65036 = c[1]; Value z_65037 = c[2]; Value seed2_65038 = c[3]; 
double m3_65039 = ({ Value t149054 = get(K_65035, NM(154), SITE(99053)); (num(t149054) / num(add(z_65037, get(K_65035, NM(249), SITE(99054))))); }); Value x_65040 = ({ const Value t149055 = K_65035; ({ const Value t149056[] = {X_65036, z_65037}; invoke(t149055, NM(260), SITE(99055), t149056, uint32_t(2)); }); }); Value y_65041 = ({ const Value t149057 = K_65035; ({ const Value t149058[] = {Value(0.0), z_65037}; invoke(t149057, NM(261), SITE(99056), t149058, uint32_t(2)); }); });
(void)({ Value t149066 = get(K_65035, NM(99), SITE(99063)); ({ const Value t149065 = ({ const Value t149059 = K_65035; ({ const Value t149060[] = {({ const Value t149061 = K_65035; ({ const Value t149062[] = {({ const Value t149063 = get(K_65035, NM(190), SITE(99057)); ({ const Value t149064[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t149063, NM(229), SITE(99058), t149064, uint32_t(1)); }); }), get(get(K_65035, NM(190), SITE(99059)), NM(62), SITE(99060)), Value(0.25)}; invoke(t149061, NM(189), SITE(99061), t149062, uint32_t(3)); }); })}; invoke(t149059, NM(188), SITE(99062), t149060, uint32_t(1)); }); }); set(t149066, NM(49), t149065, SITE(99064)); t149065; }); });
(void)({ const Value t149067 = get(K_65035, NM(99), SITE(99065)); invoke(t149067, NM(132), SITE(99066), nullptr, uint32_t(0)); });
(void)({ const Value t149068 = get(K_65035, NM(99), SITE(99067)); ({ const Value t149069[] = {x_65040, Value((num(y_65041) - (0.2 * m3_65039))), Value(Jmax(1.0, (0.17 * m3_65039))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149068, NM(146), SITE(99068), t149069, uint32_t(5)); }); });
(void)({ const Value t149070 = get(K_65035, NM(99), SITE(99069)); invoke(t149070, NM(134), SITE(99070), nullptr, uint32_t(0)); });
(void)({ Value t149074 = get(K_65035, NM(99), SITE(99074)); ({ const Value t149073 = ({ const Value t149071 = K_65035; ({ const Value t149072[] = {G.WHITE15_2142, Value((0.3 + (0.3 * num(get(get(K_65035, NM(190), SITE(99071)), NM(223), SITE(99072))))))}; invoke(t149071, NM(188), SITE(99073), t149072, uint32_t(2)); }); }); set(t149074, NM(49), t149073, SITE(99075)); t149073; }); });
(void)({ const Value t149075 = get(K_65035, NM(99), SITE(99076)); ({ const Value t149076[] = {Value((num(x_65040) - (0.5 * m3_65039))), y_65041, Value(m3_65039), Value(1.0)}; invoke(t149075, NM(235), SITE(99077), t149076, uint32_t(4)); }); });
(void)({ seed2_65038; undefined; });
return undefined;
}
// volley 77205
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65068 = c[0]; Value q2_65069 = c[1]; Value T4_65070 = c[2]; 
Value P14_65071 = ({ const Value t149173[] = {K_65068, T4_65070}; call(G.small5_2154, undefined, t149173, uint32_t(2)); }); Value t_65072 = get(K_65068, NM(94), SITE(99121)); double u_65073 = Jmod((num(t_65072) * 0.55), 1.0); double side7_65074 = double(i32(std::floor((num(t_65072) * 0.55))) & i32(1.0)); Value x_65075 = ({ const Value t149174[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_65074) ? (1.0 - u_65073) : u_65073))}; call(G.mix_26, undefined, t149174, uint32_t(3)); }); double y_65076 = (2.0 + (((5.4 * u_65073) * (1.0 - u_65073)) * 1.6));
(void)({ const Value t149175 = P14_65071; ({ const Value t149176[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t149177 = T4_65070; ({ const Value t149178[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t149177, NM(134), SITE(99122), t149178, uint32_t(1)); }); }), Value(1.4)}; invoke(t149175, NM(205), SITE(99123), t149176, uint32_t(3)); }); });
(void)({ const Value t149179 = P14_65071; ({ const Value t149180[] = {({ Arr* t149181 = array(2); spread(t149181, ({ const Value t149182 = global(NM(126), SITE(99124)); ({ const Value t149183[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10543, "", 2, {}, 2))}; invoke(t149182, NM(127), SITE(99125), t149183, uint32_t(2)); }); })); spread(t149181, ({ const Value t149184 = global(NM(126), SITE(99126)); ({ const Value t149185[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10544, "", 2, {}, 2))}; invoke(t149184, NM(127), SITE(99127), t149185, uint32_t(2)); }); })); Value{t149181}; }), ({ const Value t149186 = T4_65070; ({ const Value t149187[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t149186, NM(134), SITE(99128), t149187, uint32_t(1)); }); }), Value(0.7)}; invoke(t149179, NM(205), SITE(99129), t149180, uint32_t(3)); }); });
(void)({ const Value t149188 = P14_65071; ({ const Value t149189[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t149190 = T4_65070; ({ const Value t149191[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t149190, NM(134), SITE(99130), t149191, uint32_t(1)); }); }), Value(1.6)}; invoke(t149188, NM(205), SITE(99131), t149189, uint32_t(3)); }); });
for (Walk t149192(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t149192.next();) { const Value t149193 = listOf(t149192.now()); Value a2_65081 = element(t149193, 0.0); Value d_65082 = element(t149193, 1.0);
{
bool hot3_65083 = (std::fabs((num(a2_65081) - num(x_65075))) < 1.6);
(void)({ const Value t149194[] = {K_65068, ({ Value t149195 = add(get(q2_65069, NM(81), SITE(99132)), a2_65081); add(t149195, Value((0.3 * std::sin(num(add(Value((num(t_65072) * 1.3)), a2_65081)))))); }), get(q2_65069, NM(74), SITE(99133)), Value(({ double t149196 = (double(i32((num(a2_65081) * 10.0)) | i32(0.0)) + 80.0); (t149196 + double(i32(num(get(q2_65069, NM(78), SITE(99134)))) & i32(7.0))); })), made(SHAPE(1661), {d_65082, TX(48), (hot3_65083 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_65073)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2160, undefined, t149194, uint32_t(5)); });
}
}
(void)({ const Value t149197 = P14_65071; ({ const Value t149198[] = {x_65075, Value(y_65076), Value(0.15), ({ const Value t149199 = T4_65070; ({ const Value t149200[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t149199, NM(134), SITE(99135), t149200, uint32_t(1)); }); })}; invoke(t149197, NM(207), SITE(99136), t149198, uint32_t(4)); }); });
return undefined;
}
// function 79774
Value w10746(const Call& c) { (void)c;     Value __66439 = c[0]; Value e_66440 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66440) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_66440) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_66440) * 0.5))), Value((-3.0))})});
}
// function 80486
Value w10826(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66868 = c.fn->held_()[0]; const Value K_66867 = c.fn->held_()[1]; const double z_66869 = num(c.fn->held_()[2]);  Value i_66872 = c[0]; Value X_66873 = c[1]; Value m3_66874 = c[2]; 
double b_66875 = std::floor(({ Value t154448 = add(X_66873, Value(9.0)); (num(t154448) / G.BLOCK_2272); })); Value kind3_66876 = ({ const Value t154449[] = {sd_66868, Value(b_66875)}; call(G.kindOf3_2274, undefined, t154449, uint32_t(2)); });
if (truthy(({ const Value t154458 = ({ const bool t154456 = (!truthy(({ const Value t154450[] = {K_66867, add(X_66873, Value(9.0))}; call(G.isCity_2276, undefined, t154450, uint32_t(2)); })) || !truthy(({ const Value t154451[] = {K_66867, add(X_66873, Value(9.0))}; call(G.inTown_2275, undefined, t154451, uint32_t(2)); }))); t154456 ? Value(t154456) : ({ const Value t154455 = ({ const bool t154453 = equal(kind3_66876, TX(7604)); !t154453 ? Value(t154453) : ({ const Value t154452[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(40.0)}; call(G.free_2278, undefined, t154452, uint32_t(3)); }); }); !truthy(t154455) ? t154455 : ({ const Value t154454[] = {K_66867, Value(((b_66875 * G.BLOCK_2272) + 72.0)), Value(150.0)}; call(G.inTown_2275, undefined, t154454, uint32_t(3)); }); }); }); truthy(t154458) ? t154458 : Value(!truthy(({ const Value t154457[] = {K_66867, add(X_66873, Value(9.0)), Value(10.0)}; call(G.free_2278, undefined, t154457, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_66876, TX(83))) {
{
if ((Jmod(Jmod((Jmod(num(i_66872), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f2843(K_66867, i_66872, X_66873, m3_66874);
}
return undefined;
}
}
(void)({ const double t154459 = 0.9; set(get(K_66867, NM(99), SITE(102192)), NM(135), Value(t154459), SITE(102193)); t154459; });
(void)({ Value t154470 = ({ const Value t154460[] = {K_66867, ({ const Value t154461 = K_66867; ({ const Value t154462[] = {X_66873, Value(z_66869)}; invoke(t154461, NM(260), SITE(102194), t154462, uint32_t(2)); }); }), add(({ const Value t154463 = K_66867; ({ const Value t154464[] = {({ const Value t154465 = get(K_66867, NM(90), SITE(102195)); ({ const Value t154466[] = {add(X_66873, Value(9.0))}; invoke(t154465, NM(338), SITE(102196), t154466, uint32_t(1)); }); }), Value(z_66869)}; invoke(t154463, NM(261), SITE(102197), t154464, uint32_t(2)); }); }), Value(2.0)), m3_66874, ({ const Value t154467 = K_66867; ({ const Value t154468[] = {get(K_66867, NM(195), SITE(102198)), Value(0.7)}; invoke(t154467, NM(188), SITE(102199), t154468, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154460, uint32_t(5)); }); Value t154471 = Value(function(w10827, "", 1, {sd_66868, i_66872}, 2)); f2784(K_66867, t154470, t154471, ({ const Value t154469[] = {K_66867}; call(G.near6_1913, undefined, t154469, uint32_t(1)); }), i_66872, Value(18.0), X_66873); });
(void)({ const Value t154472[] = {K_66867, i_66872, X_66873, m3_66874}; call(G.terrace3_2284, undefined, t154472, uint32_t(4)); });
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
// roomAt 81584
Value w10910(const Call& c) { (void)c;     Value q2_67068 = c[0]; Value s2_67069 = c[1]; 
{ double i_67070 = 0.0;
for (; ({ double t154749 = i_67070; less(Value(t154749), get(q2_67068, NM(1548), SITE(102404)), 0); }); (i_67070 = (i_67070 + 1.0))) {
if ((less(s2_67069, ({ Value t154750 = get(q2_67068, NM(1547), SITE(102405)); element(t154750, i_67070); }), 3) && less(s2_67069, ({ Value t154751 = get(q2_67068, NM(1547), SITE(102406)); element(t154751, (i_67070 + 1.0)); }), 0))) {
return Value(i_67070);
}
} }
return (less(s2_67069, element(get(q2_67068, NM(1547), SITE(102408)), 0.0), 0) ? Value((-1.0)) : get(q2_67068, NM(1548), SITE(102407)));
}
// terrace 82176
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67312 = c[0]; Value w_67313 = c[1]; Value h4_67314 = c[2]; Value sd_67315 = c[3]; 
Value st4_67317 = ({ Value t155176 = G.STONE3_2364; element(t155176, Jmod(num(add(sd_67315, Value(2.0))), 5.0)); }); double n3_67318 = Jmax(3.0, Jround((num(h4_67314) / 9.0))); double side7_67319 = (less(f10969(1.0, sd_67315), Value(0.33), 0) ? 0.0 : (less(f10969(1.0, sd_67315), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_67321 = 0.0;
for (; (i_67321 < n3_67318); (i_67321 = (i_67321 + 1.0))) {
{
double u_67322 = (i_67321 / n3_67318); double W6_67323 = (num(w_67313) * (1.0 - (0.74 * Jpow(u_67322, 1.1)))); double x_67324 = ((side7_67319 * (num(w_67313) - W6_67323)) * 0.42); double y_67325 = (num(h4_67314) * u_67322); double hh_67326 = (num(h4_67314) / n3_67318);
(void)({ const Value t155178 = B8_67312; ({ const Value t155179[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(y_67325), Value(W6_67323), Value(hh_67326), (truthy(double(i32(i_67321) & i32(1.0))) ? ({ const Value t155180[] = {st4_67317, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc2_2356, undefined, t155180, uint32_t(3)); }) : st4_67317), Value(0.26)}; invoke(t155178, NM(204), SITE(102697), t155179, uint32_t(6)); }); });
(void)({ const Value t155181 = B8_67312; ({ const Value t155182[] = {Value(((x_67324 - (W6_67323 / 2.0)) + 1.0)), Value(((x_67324 + (W6_67323 / 2.0)) - 1.0)), Value((y_67325 + 0.6)), Value(((y_67325 + hh_67326) - 0.4)), Value(3.0), Value((hh_67326 / Jmax(1.0, Jround((hh_67326 / 3.6))))), Value(0.74), Value(0.56), add(sd_67315, Value((i_67321 * 7.0))), Value(0.6)}; invoke(t155181, NM(1568), SITE(102698), t155182, uint32_t(10)); }); });
(void)({ const Value t155183 = B8_67312; ({ const Value t155184[] = {Value((x_67324 - (W6_67323 / 2.0))), Value(((y_67325 + hh_67326) - 0.2)), Value(W6_67323), Value(1.5), add(sd_67315, Value(i_67321)), Value(0.8)}; invoke(t155183, NM(25), SITE(102699), t155184, uint32_t(6)); }); });
}
} }
return undefined;
}
// r 82372
Value f10991(double q2_67479, Value sd_67463, Box* i_67466) { Globals& G = *now_; 
return ({ const Value t155487[] = {sd_67463, Value((40.0 + q2_67479)), i_67466->v}; call(G.hash_29, undefined, t155487, uint32_t(3)); });
}
// pickItem 83148
Value w11088(const Call& c) { (void)c;     Value sq_67922 = c[0]; Value r_67923 = c[1]; 
Value l_67924 = ({ const Value t156570 = get(sq_67922, NM(413), SITE(103402)); ({ const Value t156571[] = {Value(function(w11089, "", 1, {}, 2))}; invoke(t156570, NM(4), SITE(103403), t156571, uint32_t(1)); }); });
double q2_67925 = (num(r_67923) * num(({ const Value t156572 = l_67924; ({ const Value t156573[] = {Value(function(w11090, "", 2, {}, 2)), Value(0.0)}; invoke(t156572, NM(473), SITE(103404), t156573, uint32_t(2)); }); })));
for (Walk t156574(l_67924); t156574.next();) { Value e_67929 = t156574.now();
if (((q2_67925 = ({ double t156575 = q2_67925; (t156575 - num(element(e_67929, 1.0))); })) < 0.0)) {
return element(e_67929, 0.0);
}
}
return element(element(l_67924, 0.0), 0.0);
}
// space 84944
Value w11168(const Call& c) { Globals& G = *now_; (void)c;     Value y_68122 = c[0]; 
return ({ const Value t156879[] = {G.LOW7_2462, G.TOP3_2461, ({ const Value t156880[] = {y_68122, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t156880, uint32_t(3)); })}; call(G.mixc_1313, undefined, t156879, uint32_t(3)); });
}
// spanIn 85410
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_68155 = c[0]; Value a2_68156 = c[1]; Value b_68157 = c[2]; 
return Value(((({ Value t156928 = ({ const Value t156926 = K_68155; ({ const Value t156927[] = {b_68157, G.Z1_2481}; invoke(t156926, NM(260), SITE(103672), t156927, uint32_t(2)); }); }); less(t156928, Value((num(get(get(K_68155, NM(204), SITE(103673)), NM(0), SITE(103674))) - 60.0)), 1); }) && ({ Value t156931 = ({ const Value t156929 = K_68155; ({ const Value t156930[] = {a2_68156, G.Z1_2481}; invoke(t156929, NM(260), SITE(103675), t156930, uint32_t(2)); }); }); less(t156931, add(get(K_68155, NM(264), SITE(103676)), Value(60.0)), 0); })) || (({ Value t156934 = ({ const Value t156932 = K_68155; ({ const Value t156933[] = {b_68157, G.Z0_2480}; invoke(t156932, NM(260), SITE(103677), t156933, uint32_t(2)); }); }); less(t156934, Value((num(get(get(K_68155, NM(204), SITE(103678)), NM(0), SITE(103679))) - 60.0)), 1); }) && ({ Value t156937 = ({ const Value t156935 = K_68155; ({ const Value t156936[] = {a2_68156, G.Z0_2480}; invoke(t156935, NM(260), SITE(103680), t156936, uint32_t(2)); }); }); less(t156937, add(get(K_68155, NM(264), SITE(103681)), Value(60.0)), 0); }))));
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
// function 88473
Value w11417(const Call& c) { Globals& G = *now_; (void)c;   const Value x_69417 = c.fn->held_()[0]; const Value W6_69426 = c.fn->held_()[1]; const Value R3_69428 = c.fn->held_()[2]; const Value y_69419 = c.fn->held_()[3]; const Value h4_69420 = c.fn->held_()[4];  Value u_69448 = c[0]; 
return listed({listed({Value((num(x_69417) - num(({ const Value t160236[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160236, uint32_t(3)); })))), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))}), listed({add(x_69417, ({ const Value t160237[] = {W6_69426, R3_69428, u_69448}; call(G.mix_26, undefined, t160237, uint32_t(3)); })), add(y_69419, Value(((num(h4_69420) * num(u_69448)) * 0.96)))})});
}
// sobaya 91520
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K_70247 = c[0]; Value i_70248 = c[1]; Value T4_70249 = c[2]; 
Value P14_70250 = ({ const Value t161667[] = {K_70247, T4_70249}; call(G.at6_2743, undefined, t161667, uint32_t(2)); }); Value f3_70251 = ({ const Value t161668[] = {K_70247}; call(G.near6_1913, undefined, t161668, uint32_t(1)); }); Value s2_70252 = get(i_70248, NM(72), SITE(106255)); Value wood4_70253 = ({ const Value t161669[] = {({ Value t161671 = G.WOOD2_2732; element(t161671, ({ const Value t161670[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161670, uint32_t(2)); })); })}; call(f3_70251, undefined, t161669, uint32_t(1)); }); Value t_70254 = ({ const Value t161672[] = {K_70247}; call(G.hourOf_2628, undefined, t161672, uint32_t(1)); }); bool open10_70255 = (less(t_70254, Value(10.5), 1) && less(t_70254, Value(20.5), 0));
(void)({ const Value t161673 = P14_70250; ({ const Value t161674[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t161675[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_70251, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(204), SITE(106256), t161674, uint32_t(5)); }); });
(void)({ const Value t161676[] = {K_70247, P14_70250, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_70253, s2_70252}; call(G.lattice2_2736, undefined, t161676, uint32_t(8)); });
(void)({ const Value t161677[] = {K_70247, P14_70250, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_70253, add(s2_70252, Value(1.0))}; call(G.lattice2_2736, undefined, t161677, uint32_t(8)); });
(void)({ const Value t161678 = P14_70250; ({ const Value t161679[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t161680 = K_70247; ({ const Value t161681[] = {({ const Value t161682 = K_70247; ({ const Value t161683[] = {({ const Value t161684 = get(K_70247, NM(190), SITE(106257)); ({ const Value t161685[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t161684, NM(229), SITE(106258), t161685, uint32_t(1)); }); }), G.WARM21_2620, Value((open10_70255 ? ((0.85 * num(({ const Value t161686[] = {K_70247}; call(G.eve3_2639, undefined, t161686, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t161682, NM(189), SITE(106259), t161683, uint32_t(3)); }); })}; invoke(t161680, NM(188), SITE(106260), t161681, uint32_t(1)); }); })}; invoke(t161678, NM(204), SITE(106261), t161679, uint32_t(5)); }); });
if (open10_70255) {
(void)({ const Value t161687[] = {K_70247, P14_70250, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2075)}; call(G.noren_2653, undefined, t161687, uint32_t(8)); });
}
(void)({ const Value t161688[] = {K_70247, P14_70250, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t161689[] = {(less(({ const Value t161692 = T4_70249; ({ const Value t161693[] = {Value(1.0)}; invoke(t161692, NM(97), SITE(106262), t161693, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2758 : ({ Value t161691 = G.TILE5_2731; element(t161691, ({ const Value t161690[] = {s2_70252, Value(3.0)}; call(G.mod2_2693, undefined, t161690, uint32_t(2)); })); }))}; call(f3_70251, undefined, t161689, uint32_t(1)); }), made(SHAPE(1759), {Value(1.2), Value(less(({ const Value t161694 = T4_70249; ({ const Value t161695[] = {Value(1.0)}; invoke(t161694, NM(97), SITE(106263), t161695, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2648, undefined, t161688, uint32_t(8)); });
(void)({ const Value t161696[] = {K_70247, P14_70250, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2094), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(510), {Value((open10_70255 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t161696, uint32_t(9)); });
(void)({ const Value t161697[] = {K_70247, P14_70250, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2075), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(521), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_70255 ? 1.0 : 0.1))})}; call(G.pole_2749, undefined, t161697, uint32_t(9)); });
{ double e_70256 = 0.0;
for (; (e_70256 < 3.0); (e_70256 = (e_70256 + 1.0))) {
(void)({ double t161701 = ((-9.0) - (e_70256 * 1.3)); Value t161702 = ({ Value t161699 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t161699, e_70256); }); f3435(K_70247, P14_70250, t161701, 2.9, t161702, ({ Value t161700 = listed({TX(2075), TX(7808), TX(7809)}); element(t161700, e_70256); }), undefined); });
} }
(void)f3298(K_70247, P14_70250, Value(7.6), s2_70252, MISSING);
(void)({ const Value t161703[] = {K_70247, P14_70250, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(7810), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_70255 ? 1.0 : 0.0))}; call(G.chochin_2652, undefined, t161703, uint32_t(10)); });
if (open10_70255) {
{
{ double e_70257 = 0.0;
for (; (e_70257 < 3.0); (e_70257 = (e_70257 + 1.0))) {
if (less(({ const Value t161705 = T4_70249; ({ const Value t161706[] = {Value((10.0 + e_70257))}; invoke(t161705, NM(97), SITE(106264), t161706, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t161707[] = {K_70247, Value(({ double t161708 = (num(get(i_70248, NM(81), SITE(106265))) - 8.0); (t161708 + (e_70257 * 6.0)); })), Value((num(get(i_70248, NM(74), SITE(106266))) - 3.4)), ({ Value t161710 = listed({TX(2109), TX(2110), TX(2203), TX(2112)}); element(t161710, ({ const Value t161709[] = {add(s2_70252, Value(e_70257)), Value(4.0)}; call(G.mod2_2693, undefined, t161709, uint32_t(2)); })); }), Value((truthy(double(i32(e_70257) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_70252, Value(e_70257))}; call(G.park3_2746, undefined, t161707, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// footbath 92109
Value w11607(const Call& c) { Globals& G = *now_; (void)c;     Value K_70678 = c[0]; Value i_70679 = c[1]; Value T4_70680 = c[2]; 
Value P14_70681 = ({ const Value t163046[] = {K_70678, T4_70680}; call(G.at6_2743, undefined, t163046, uint32_t(2)); }); Value f3_70682 = ({ const Value t163047[] = {K_70678}; call(G.near6_1913, undefined, t163047, uint32_t(1)); }); Value s2_70683 = get(i_70679, NM(72), SITE(106950));
(void)({ const Value t163048 = P14_70681; ({ const Value t163049[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t163050[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70682, undefined, t163050, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_70681, NM(191), SITE(106951))))))}; invoke(t163048, NM(205), SITE(106952), t163049, uint32_t(3)); }); });
(void)({ const Value t163051 = P14_70681; ({ const Value t163052[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t163053[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70682, undefined, t163053, uint32_t(1)); })}; invoke(t163051, NM(204), SITE(106953), t163052, uint32_t(5)); }); });
(void)({ const Value t163054 = P14_70681; ({ const Value t163055[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t163056 = K_70678; ({ const Value t163057[] = {({ const Value t163058 = K_70678; ({ const Value t163059[] = {get(get(K_70678, NM(190), SITE(106954)), NM(238), SITE(106955)), ({ const Value t163060 = get(K_70678, NM(190), SITE(106956)); ({ const Value t163061[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t163060, NM(229), SITE(106957), t163061, uint32_t(1)); }); }), Value(0.5)}; invoke(t163058, NM(189), SITE(106958), t163059, uint32_t(3)); }); })}; invoke(t163056, NM(188), SITE(106959), t163057, uint32_t(1)); }); }), Value(false)}; invoke(t163054, NM(204), SITE(106960), t163055, uint32_t(6)); }); });
(void)({ const Value t163062[] = {K_70678, P14_70681, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t163063[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_70682, undefined, t163063, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t163062, uint32_t(8)); });
(void)({ const Value t163064[] = {K_70678, P14_70681, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(7840), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(511), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate2_2645, undefined, t163064, uint32_t(9)); });
Value t_70684 = ({ const Value t163065[] = {K_70678}; call(G.hourOf_2628, undefined, t163065, uint32_t(1)); });
if ((less(t_70684, Value(7.0), 1) && less(t_70684, Value(22.0), 0))) {
{
{ double e_70685 = 0.0;
for (; (e_70685 < 4.0); (e_70685 = (e_70685 + 1.0))) {
if (less(({ const Value t163067 = T4_70680; ({ const Value t163068[] = {Value(e_70685)}; invoke(t163067, NM(97), SITE(106961), t163068, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t163069 = K_70678; ({ const Value t163070[] = {Value(({ double t163071 = (num(get(i_70679, NM(81), SITE(106962))) - 2.8); (t163071 + (e_70685 * 1.8)); })), Value((num(get(i_70679, NM(74), SITE(106963))) - 0.2)), ({ Obj* t163072 = object(4); copyInto(t163072, ({ const Value t163073 = K_70678; ({ const Value t163074[] = {add(s2_70683, Value(e_70685))}; invoke(t163073, NM(323), SITE(106964), t163074, uint32_t(1)); }); })); t163072->put(NM(84), TX(847)); t163072->put(NM(85), Value((truthy(double(i32(e_70685) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163072, (truthy(double(i32(e_70685) & i32(1.0))) ? made(SHAPE(153), {TX(7841), TX(7841)}) : Value(object()))); Value{t163072}; })}; invoke(t163069, NM(96), SITE(106965), t163070, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t163075[] = {K_70678, P14_70681, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_70683}; call(G.steam_2688, undefined, t163075, uint32_t(8)); });
(void)({ const Value t163076[] = {K_70678, P14_70681, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2141), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t163076, uint32_t(9)); });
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
// function 93026
Value w11701(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71287 = c.fn->held_()[0]; const Value q2_71288 = c.fn->held_()[1]; const Value T4_71289 = c.fn->held_()[2];  Value X_71290 = c[0]; Value d_71291 = c[1]; Value u_71292 = c[2]; 
(void)({ const Value t164670 = K_71287; ({ const Value t164671[] = {X_71290, get(q2_71288, NM(74), SITE(107858)), ({ Obj* t164672 = object(8); copyInto(t164672, ({ const Value t164673 = K_71287; ({ const Value t164674[] = {get(q2_71288, NM(78), SITE(107859))}; invoke(t164673, NM(323), SITE(107860), t164674, uint32_t(1)); }); })); t164672->put(NM(102), ({ Value t164675 = listed({TX(7885), TX(7886), TX(7887)}); element(t164675, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107861))), 3.0)) | i32(0.0))); })); t164672->put(NM(103), TX(1828)); t164672->put(NM(115), Value(1.0)); t164672->put(NM(116), ({ Value t164676 = listed({TX(7885), TX(7886), TX(7887)}); element(t164676, double(i32(Jmod(num(get(q2_71288, NM(78), SITE(107862))), 3.0)) | i32(0.0))); })); t164672->put(NM(84), TX(49)); t164672->put(NM(79), ({ const Value t164677[] = {u_71292}; call(G.step2_2787, undefined, t164677, uint32_t(1)); })); t164672->put(NM(85), d_71291); Value{t164672}; })}; invoke(t164670, NM(96), SITE(107863), t164671, uint32_t(3)); }); });
Value P14_71293 = ({ const Value t164678[] = {K_71287, ({ const Value t164679 = K_71287; ({ const Value t164680[] = {X_71290, get(q2_71288, NM(74), SITE(107864))}; invoke(t164679, NM(260), SITE(107865), t164680, uint32_t(2)); }); }), ({ const Value t164681 = K_71287; ({ const Value t164682[] = {({ const Value t164683 = get(K_71287, NM(90), SITE(107866)); ({ const Value t164684[] = {X_71290}; invoke(t164683, NM(338), SITE(107867), t164684, uint32_t(1)); }); }), get(q2_71288, NM(74), SITE(107868))}; invoke(t164681, NM(261), SITE(107869), t164682, uint32_t(2)); }); }), get(T4_71289, NM(191), SITE(107870)), get(T4_71289, NM(196), SITE(107871)), d_71291}; call(G.pen5_2630, undefined, t164678, uint32_t(6)); }); Value f3_71294 = ({ const Value t164685[] = {K_71287}; call(G.near6_1913, undefined, t164685, uint32_t(1)); });
(void)({ const Value t164686 = P14_71293; ({ const Value t164687[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t164688[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_71294, undefined, t164688, uint32_t(1)); }), Value(1.4)}; invoke(t164686, NM(205), SITE(107872), t164687, uint32_t(3)); }); });
{ double e_71295 = 0.0;
for (; (e_71295 < 3.0); (e_71295 = (e_71295 + 1.0))) {
(void)({ const Value t164690 = P14_71293; ({ const Value t164691[] = {Value(0.56), Value((0.2 + (e_71295 * 0.36))), Value((0.66 - (0.1 * double(i32(e_71295) & i32(1.0))))), Value(0.34), ({ const Value t164692[] = {({ const Value t164693[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t164694[] = {get(q2_71288, NM(78), SITE(107873)), Value(e_71295)}; call(G.hash_29, undefined, t164694, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t164693, uint32_t(3)); })}; call(f3_71294, undefined, t164692, uint32_t(1)); })}; invoke(t164690, NM(204), SITE(107874), t164691, uint32_t(5)); }); });
} }
(void)({ const Value t164695 = P14_71293; ({ const Value t164696[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t164697[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164697, uint32_t(1)); }), Value(false)}; invoke(t164695, NM(207), SITE(107875), t164696, uint32_t(5)); }); });
(void)({ const Value t164698 = P14_71293; ({ const Value t164699[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t164700[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_71294, undefined, t164700, uint32_t(1)); }), Value(false)}; invoke(t164698, NM(207), SITE(107876), t164699, uint32_t(5)); }); });
return undefined;
}
// cherrypicnic 93229
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_71421 = c[0]; Value q2_71422 = c[1]; Value T4_71423 = c[2]; 
Value P14_71424 = ({ const Value t165168[] = {K_71421, T4_71423}; call(G.at7_2782, undefined, t165168, uint32_t(2)); }); Value f3_71425 = ({ const Value t165169[] = {K_71421}; call(G.near6_1913, undefined, t165169, uint32_t(1)); });
(void)({ const Value t165170[] = {K_71421, P14_71424, Value((-1.4)), Value(7.0), TX(2170), ({ const Value t165171[] = {get(q2_71422, NM(78), SITE(108170)), Value(6.0)}; call(G.mod2_2693, undefined, t165171, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165170, uint32_t(6)); });
(void)({ const Value t165172[] = {K_71421, P14_71424, Value(4.6), Value(6.0), TX(2170), ({ const Value t165173[] = {add(get(q2_71422, NM(78), SITE(108171)), Value(1.0)), Value(6.0)}; call(G.mod2_2693, undefined, t165173, uint32_t(2)); })}; call(G.grow2_2680, undefined, t165172, uint32_t(6)); });
(void)({ const Value t165174 = P14_71424; ({ const Value t165175[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t165176[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_71425, undefined, t165176, uint32_t(1)); })}; invoke(t165174, NM(203), SITE(108172), t165175, uint32_t(2)); }); });
{ double e_71426 = 0.0;
for (; (e_71426 < 5.0); (e_71426 = (e_71426 + 1.0))) {
(void)({ const Value t165178[] = {K_71421, Value(({ double t165179 = (num(get(q2_71422, NM(81), SITE(108173))) - 2.5); (t165179 + (e_71426 * 1.25)); })), Value((num(get(q2_71422, NM(74), SITE(108174))) - 0.25)), ({ Obj* t165180 = object(3); copyInto(t165180, ({ const Value t165181 = K_71421; ({ const Value t165182[] = {({ Value t165183 = get(q2_71422, NM(78), SITE(108175)); add(t165183, Value((e_71426 * 13.0))); })}; invoke(t165181, NM(323), SITE(108176), t165182, uint32_t(1)); }); })); t165180->put(NM(84), ({ Value t165186 = listed({TX(1130), TX(7719), TX(7719), TX(1130), TX(7719)}); element(t165186, ({ const Value t165184[] = {({ double t165185 = e_71426; add(Value(t165185), get(q2_71422, NM(78), SITE(108177))); }), Value(5.0)}; call(G.mod2_2693, undefined, t165184, uint32_t(2)); })); })); t165180->put(NM(85), Value((((e_71426 > 2.0) || (e_71426 == 1.0)) ? (-1.0) : 1.0))); Value{t165180}; })}; call(G.onFloor_2781, undefined, t165178, uint32_t(4)); });
} }
(void)({ const Value t165187 = P14_71424; ({ const Value t165188[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t165189[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_71425, undefined, t165189, uint32_t(1)); })}; invoke(t165187, NM(204), SITE(108178), t165188, uint32_t(5)); }); });
(void)({ const Value t165190 = P14_71424; ({ const Value t165191[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t165192[] = {listed({Value(110.0), Value(150.0), Value(90.0)})}; call(f3_71425, undefined, t165192, uint32_t(1)); })}; invoke(t165190, NM(204), SITE(108179), t165191, uint32_t(5)); }); });
return undefined;
}
// colourOf 94812
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71975 = c[0]; 
if (!equal(Value(kindOf(f3_71975)), TX(86))) {
return ({ const Value t166358[] = {f3_71975}; call(G.parse_2872, undefined, t166358, uint32_t(1)); });
}
Value q2_71976 = ({ const Value t166359 = G.KNOWN_2870; ({ const Value t166360[] = {f3_71975}; invoke(t166359, NM(147), SITE(108792), t166360, uint32_t(1)); }); });
if (!truthy(q2_71976)) {
{
if (less(get(G.KNOWN_2870, NM(148), SITE(108793)), Value(4000.0), 1)) {
(void)({ const Value t166361 = G.KNOWN_2870; invoke(t166361, NM(149), SITE(108794), nullptr, uint32_t(0)); });
}
(void)({ const Value t166362 = G.KNOWN_2870; ({ const Value t166363[] = {f3_71975, (q2_71976 = ({ const Value t166364[] = {f3_71975}; call(G.parse_2872, undefined, t166364, uint32_t(1)); }))}; invoke(t166362, NM(150), SITE(108795), t166363, uint32_t(2)); }); });
}
}
return q2_71976;
}
// function 95085
Value w11864(const Call& c) { (void)c;   const double q2_72062 = num(c.fn->held_()[0]);  Value n3_72063 = c[0]; 
return Value(less(n3_72063, Value(q2_72062), 3));
}
// function 96744
Value w12050(const Call& c) { (void)c;     Value f3_72982 = c[0]; 
return Value(((-num(get(f3_72982, NM(1628), SITE(110039)))) - 0.5));
}
// V3 96826
Value f12082(Value o_73115, Value y03_73116, double T4_73117, double u_73118, Value h4_73020, double into2_73112, Value F6_73025, Value s2_73090, Value pt_73026) { Globals& G = *now_; 
Value y_73119 = ({ const Value t168269[] = {y03_73116, Value(T4_73117), Value(u_73118)}; call(G.mix_26, undefined, t168269, uint32_t(3)); }); double e_73120 = (({ double t168273 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t168270[] = {get(h4_73020, NM(72), SITE(110135)), Value(76.0), Value(((num(o_73115) / 11.0) + 50.0)), Value(((num(y_73119) / 9.0) + ((into2_73112 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_30, undefined, t168270, uint32_t(4)); }))))) * 5.0); (t168273 * num(({ const Value t168271[] = {Value(({ Value t168272 = add(o_73115, Value(2.3)); Jhypot(num(t168272), (num(y_73119) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_28, undefined, t168271, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_73118) * 5.0))); Value g2_73121 = ({ const Value t168274[] = {add(s2_73090, Value((into2_73112 * e_73120)))}; call(F6_73025, undefined, t168274, uint32_t(1)); });
return listed({({ const Value t168275[] = {g2_73121, o_73115, y_73119}; call(pt_73026, undefined, t168275, uint32_t(3)); }), listed({add(o_73115, Value(e_73120)), y_73119}), Value(e_73120)});
}
// function 96982
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value d_73286 = c.fn->held_()[0];  Value side7_73329 = c[0]; Value s2_73330 = c[1]; Value z_73331 = c[2]; 
double h4_73332 = f12112(s2_73330, d_73286); Value c2_73333 = (less(side7_73329, Value(0.0), 0) ? get(d_73286, NM(1584), SITE(110272)) : Value((63.7 - num(get(d_73286, NM(1584), SITE(110273))))));
return ({ const Value t168538[] = {z_73331, Value((num(c2_73333) - h4_73332)), add(c2_73333, Value(h4_73332))}; call(G.clamp_25, undefined, t168538, uint32_t(3)); });
}
// front 97098
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73480 = c[0]; Value i_73481 = c[1]; Value out7_73482 = c[2]; Value paint4_73483 = c[3]; 
Value Q_73484 = ({ const Value t168678[] = {get(get(self, NM(92), SITE(110349)), NM(32), SITE(110350)), get(i_73481, NM(524), SITE(110351)), get(i_73481, NM(77), SITE(110352))}; call(G.place32_2456, undefined, t168678, uint32_t(3)); }); Value sum5_73485 = (({ Value t168680 = get(get(i_73481, NM(524), SITE(110359)), NM(100), SITE(110360)); !equal(t168680, ({ 0.0; undefined; })); }) ? ({ Value t168679 = get(get(i_73481, NM(524), SITE(110353)), NM(100), SITE(110354)); add(t168679, get(get(i_73481, NM(524), SITE(110355)), NM(169), SITE(110356))); }) : Value((2.0 * num(get(get(i_73481, NM(524), SITE(110357)), NM(1027), SITE(110358)))))); Value X2_73486 = add((less(get(i_73481, NM(77), SITE(110363)), Value(0.0), 0) ? get(i_73481, NM(76), SITE(110361)) : Value(((num(sum5_73485) - num(get(i_73481, NM(76), SITE(110362)))) - 50.0))), Value(25.0)); Value g_73487 = ({ const Value t168681 = get(get(self, NM(92), SITE(110364)), NM(32), SITE(110365)); ({ const Value t168682[] = {({ const Value t168683 = Q_73484; ({ const Value t168684[] = {X2_73486}; invoke(t168683, NM(81), SITE(110366), t168684, uint32_t(1)); }); })}; invoke(t168681, NM(338), SITE(110367), t168682, uint32_t(1)); }); }); Value flat9_73488 = ({ const Value t168685 = global(NM(2), SITE(110368)); ({ const Value t168686[] = {({ const Value t168687 = global(NM(2), SITE(110369)); ({ const Value t168688[] = {Q_73484}; invoke(t168687, NM(1454), SITE(110370), t168688, uint32_t(1)); }); }), made(SHAPE(1807), {Value(function(w12142, "ground", 0, {g_73487}, 2))})}; invoke(t168685, NM(400), SITE(110371), t168686, uint32_t(2)); }); });
(void)({ const Value t168690 = ({ const Value t168689[] = {made(SHAPE(1808), {X2_73486, Value(60.0), g_73487, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_73481, NM(2471), SITE(110372)))), Value(25.2)}), Value(function(w12143, "", 1, {g_73487, flat9_73488, X2_73486, self}, 2))}; call(paint4_73483, undefined, t168689, uint32_t(2)); }); set(i_73481, NM(1653), t168690, SITE(110373)); t168690; });
if (!truthy(get(i_73481, NM(1653), SITE(110374)))) {
return undefined;
}
(void)({ const Value t168691 = get(self, NM(179), SITE(110375)); set(i_73481, NM(86), t168691, SITE(110376)); t168691; });
(void)({ Value t168693 = get(i_73481, NM(1653), SITE(110377)); ({ const Value t168692 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t168693, NM(180), t168692, SITE(110378)); t168692; }); });
if (truthy(get(get(i_73481, NM(1653), SITE(110379)), NM(310), SITE(110380)))) {
(void)({ const Value t168694 = get(get(i_73481, NM(1653), SITE(110381)), NM(310), SITE(110382)); set(i_73481, NM(2471), t168694, SITE(110383)); t168694; });
}
(void)({ Value t168696 = get(i_73481, NM(1653), SITE(110385)); ({ const Value t168695 = get(i_73481, NM(2471), SITE(110384)); set(t168696, NM(310), t168695, SITE(110386)); t168695; }); });
(void)({ const Value t168697 = sc_73480; ({ const Value t168698[] = {i_73481, out7_73482}; invoke(t168697, NM(1345), SITE(110387), t168698, uint32_t(2)); }); });
return undefined;
}
// function 97147
Value w12167(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0]; const Value e_73583 = c.fn->held_()[1];  Value f3_73585 = c[0]; 
return add(({ const Value t168825[] = {f3_73585}; call(o_73579, undefined, t168825, uint32_t(1)); }), e_73583);
}
// falls 97169
Value w12183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73620 = c[0]; Value h4_73621 = c[1]; Value Q_73622 = c[2]; Value l_73623 = c[3]; const Value t168864 = c[4]; needObject(t168864); Value X_73624 = get(t168864, NM(76), SITE(110485)); Value wide3_73625 = get(t168864, NM(32), SITE(110486)); Value H5_73626 = get(t168864, NM(176), SITE(110487)); Value a2_73627 = c[5]; Value b_73628 = c[6]; 
Value s2_73629 = ({ const Value t168865 = Q_73622; ({ const Value t168866[] = {X_73624}; invoke(t168865, NM(81), SITE(110488), t168866, uint32_t(1)); }); }); const Value t168867 = k_73620; needObject(t168867); Value F6_73630 = get(t168867, NM(247), SITE(110489)); Value pt_73631 = get(t168867, NM(2903), SITE(110490));
if (((less(s2_73629, a2_73627, 0) || less(s2_73629, b_73628, 3)) || !truthy(get(self, NM(59), SITE(110491))))) {
return undefined;
}
Value f3_73632 = ({ const Value t168868[] = {s2_73629}; call(F6_73630, undefined, t168868, uint32_t(1)); }); double last3_73633 = (num(get(h4_73621, NM(98), SITE(110492))) - 34.0); double e_73634 = (num(wide3_73625) / 2.0); Value side7_73635 = get(Q_73622, NM(77), SITE(110493)); Value col_73637 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t168869(listed({listed({Value((e_73634 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_73634 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_73634 * 1.1)), Value(2.0), Value(0.3)})})); t168869.next();) { const Value t168870 = listOf(t168869.now()); Value d_73642 = element(t168870, 0.0); Value x_73643 = element(t168870, 1.0); Value c2_73644 = element(t168870, 2.0);
(void)({ const Value t168871 = self; ({ const Value t168872[] = {f12184(Value((-num(d_73642))), x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), f12184(d_73642, x_73643, H5_73626, pt_73631, f3_73632, side7_73635, last3_73633), ({ double t168873 = (num(d_73642) * 1.5); f12184(Value(t168873), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), ({ double t168874 = ((-num(d_73642)) * 1.5); f12184(Value(t168874), add(x_73643, Value(3.0)), Value((-0.3)), pt_73631, f3_73632, side7_73635, last3_73633); }), col_73637, c2_73644, c2_73644, Value((num(c2_73644) * 0.45)), Value((num(c2_73644) * 0.45))}; invoke(t168871, NM(805), SITE(110494), t168872, uint32_t(9)); }); });
}
return undefined;
}
// put 97537
Value w12242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_73929 = c[0]; 
const Value t169328 = get(self, NM(1122), SITE(110935)); needObject(t169328); Value c2_73930 = get(t169328, NM(99), SITE(110936)); Value c22_73931 = get(t169328, NM(2896), SITE(110937)); Value gl_73932 = get(t169328, NM(278), SITE(110938));
Value n3_73934 = (equal(get(d_73929, NM(222), SITE(110940)), Value(false)) ? Value(0.0) : get(self, NM(86), SITE(110939)));
if (less(n3_73934, Value(0.99), 1)) {
(void)f12243(c2_73930, 1.0, d_73929);
} else {
{
(void)f12243(c2_73930, 0.0, d_73929);
if (less(n3_73934, Value(0.01), 1)) {
{
(void)f12243(c22_73931, 1.0, d_73929);
(void)({ const Value t169329 = c2_73930; ({ const Value t169330[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169329, NM(1008), SITE(110941), t169330, uint32_t(6)); }); });
(void)({ const Value t169331 = n3_73934; set(c2_73930, NM(151), t169331, SITE(110942)); t169331; });
(void)({ const Value t169332 = c2_73930; ({ const Value t169333[] = {get(c22_73931, NM(1461), SITE(110943)), Value(0.0), Value(0.0)}; invoke(t169332, NM(152), SITE(110944), t169333, uint32_t(3)); }); });
(void)({ const double t169334 = 1.0; set(c2_73930, NM(151), Value(t169334), SITE(110945)); t169334; });
}
}
}
}
if (truthy(({ const Value t169335 = G.GLOWS_2970; ({ const Value t169336[] = {get(d_73929, NM(167), SITE(110946))}; invoke(t169335, NM(186), SITE(110947), t169336, uint32_t(1)); }); }))) {
{
double e_73937 = ({ double t169337 = (4.0 * num(get(d_73929, NM(524), SITE(110948)))); Jmin(t169337, (num(get(d_73929, NM(736), SITE(110949))) * 0.2)); }); double f3_73938 = ({ double t169338 = (4.0 * num(get(d_73929, NM(524), SITE(110950)))); Jmin(t169338, (num(get(d_73929, NM(176), SITE(110951))) * 0.3)); });
(void)({ const Value t169339 = c2_73930; ({ const Value t169340[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t169339, NM(1008), SITE(110952), t169340, uint32_t(6)); }); });
(void)({ const Value t169341 = TX(1723); set(c2_73930, NM(273), t169341, SITE(110953)); t169341; });
Value g_73939 = ({ const Value t169342 = c2_73930; ({ const Value t169343[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110954)), Value(0.0)}; invoke(t169342, NM(225), SITE(110955), t169343, uint32_t(4)); }); });
for (Walk t169344(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_73937 / num(get(d_73929, NM(736), SITE(110956))))), Value(1.0)}), listed({Value((1.0 - (e_73937 / num(get(d_73929, NM(736), SITE(110957)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t169344.next();) { const Value t169345 = listOf(t169344.now()); Value u_73941 = element(t169345, 0.0); Value v_73942 = element(t169345, 1.0);
(void)({ const Value t169346 = g_73939; ({ const Value t169347[] = {u_73941, glue({TX(4715), v_73942, TX(74)})}; invoke(t169346, NM(226), SITE(110958), t169347, uint32_t(2)); }); });
}
(void)({ const Value t169348 = g_73939; set(c2_73930, NM(49), t169348, SITE(110959)); t169348; });
(void)({ const Value t169349 = c2_73930; ({ const Value t169350[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110960)), get(d_73929, NM(176), SITE(110961))}; invoke(t169349, NM(235), SITE(110962), t169350, uint32_t(4)); }); });
bool up6_73940 = !equal(get(d_73929, NM(9), SITE(110963)), TX(2003));
(void)(g_73939 = ({ const Value t169351 = c2_73930; ({ const Value t169352[] = {Value(0.0), (up6_73940 ? Value(0.0) : get(d_73929, NM(176), SITE(110964))), Value(0.0), (up6_73940 ? get(d_73929, NM(176), SITE(110965)) : Value(0.0))}; invoke(t169351, NM(225), SITE(110966), t169352, uint32_t(4)); }); }));
for (Walk t169353(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_73938 / num(get(d_73929, NM(176), SITE(110967))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t169353.next();) { const Value t169354 = listOf(t169353.now()); Value u_73943 = element(t169354, 0.0); Value v_73944 = element(t169354, 1.0);
(void)({ const Value t169355 = g_73939; ({ const Value t169356[] = {u_73943, glue({TX(4715), v_73944, TX(74)})}; invoke(t169355, NM(226), SITE(110968), t169356, uint32_t(2)); }); });
}
(void)({ const Value t169357 = g_73939; set(c2_73930, NM(49), t169357, SITE(110969)); t169357; });
(void)({ const Value t169358 = c2_73930; ({ const Value t169359[] = {Value(0.0), Value(0.0), get(d_73929, NM(736), SITE(110970)), get(d_73929, NM(176), SITE(110971))}; invoke(t169358, NM(235), SITE(110972), t169359, uint32_t(4)); }); });
}
}
(void)({ const Value t169360 = gl_73932; ({ const Value t169361[] = {get(self, NM(93), SITE(110973)), get(c2_73930, NM(1461), SITE(110974)), get(d_73929, NM(0), SITE(110975)), get(d_73929, NM(33), SITE(110976)), Value(false)}; invoke(t169360, NM(134), SITE(110977), t169361, uint32_t(5)); }); });
return undefined;
}
// P14 97627
Value f12262(Value f3_74037, Value o_74038, Value u_74039, Value out7_74024) { 
return listed({({ Value t169502 = get(f3_74037, NM(0), SITE(111111)); add(t169502, Value((num(get(f3_74037, NM(99), SITE(111112))) * num(o_74038)))); }), add(Value(({ Value t169503 = get(f3_74037, NM(176), SITE(111113)); (num(t169503) - num(get(out7_74024, NM(33), SITE(111114)))); })), u_74039), ({ Value t169504 = get(f3_74037, NM(74), SITE(111115)); add(t169504, Value((num(get(f3_74037, NM(86), SITE(111116))) * num(o_74038)))); })});
}
// lifeOf 101235
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value p_75630 = c[0]; 
return Value(({ Value t172678 = ({ const Value t172676[] = {Value((num(p_75630) / 0.16))}; call(G.soft7_3135, undefined, t172676, uint32_t(1)); }); (num(t172678) * num(({ const Value t172677[] = {Value(((1.0 - num(p_75630)) / 0.2))}; call(G.soft7_3135, undefined, t172677, uint32_t(1)); }))); }));
}
// hole2 102938
Value w12677(const Call& c) { (void)c;     Value P14_76057 = c[0]; Value d_76058 = c[1]; Value y02_76059 = c[2]; Value y12_76060 = c[3]; 
return ({ const Value t173616 = P14_76057; ({ const Value t173617[] = {d_76058, y02_76059, y12_76060, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t173616, NM(192), SITE(114713), t173617, uint32_t(4)); }); });
}
// back 103346
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76119 = c[0]; 
(void)({ const Value t173964[] = {P14_76119, TX(8030)}; call(G.line5_3185, undefined, t173964, uint32_t(2)); });
(void)({ const Value t173965 = P14_76119; ({ const Value t173966[] = {({ const Value t173967[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173967, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t173965, NM(156), SITE(114818), t173966, uint32_t(4)); }); });
(void)({ const Value t173968 = P14_76119; ({ const Value t173969[] = {({ const Value t173970[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173970, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t173968, NM(154), SITE(114819), t173969, uint32_t(3)); }); });
(void)({ const Value t173971[] = {P14_76119, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8031), Value(true), Value(2.2)}; call(G.lam_5878, undefined, t173971, uint32_t(5)); });
(void)({ const Value t173972 = P14_76119; ({ const Value t173973[] = {TX(1405), ({ const Value t173974[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173974, uint32_t(5)); })}; invoke(t173972, NM(217), SITE(114820), t173973, uint32_t(2)); }); });
(void)({ const Value t173975 = P14_76119; ({ const Value t173976[] = {({ const Value t173977[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173977, uint32_t(5)); }), TX(8024)}; invoke(t173975, NM(169), SITE(114821), t173976, uint32_t(2)); }); });
return undefined;
}
// back 103791
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76204 = c[0]; 
for (Walk t174412(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t174412.next();) { const Value t174413 = listOf(t174412.now()); Value y_76205 = element(t174413, 0.0); Value x_76206 = element(t174413, 1.0);
(void)({ const Value t174414 = P14_76204; ({ const Value t174415[] = {({ const Value t174416[] = {Value((num(x_76206) - 4.0)), y_76205, add(x_76206, Value(3.0)), add(y_76205, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174416, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174414, NM(169), SITE(114943), t174415, uint32_t(3)); }); });
}
(void)({ const Value t174417 = P14_76204; ({ const Value t174418[] = {TX(8084), Value(0.9), TX(2299), Value(0.9)}; invoke(t174417, NM(156), SITE(114944), t174418, uint32_t(4)); }); });
(void)({ const Value t174419 = P14_76204; ({ const Value t174420[] = {TX(8085), Value(0.6), TX(2299), Value(0.7)}; invoke(t174419, NM(1709), SITE(114945), t174420, uint32_t(4)); }); });
(void)({ const Value t174421[] = {P14_76204, ({ const Value t174422[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174422, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3204, undefined, t174421, uint32_t(5)); });
(void)({ const Value t174423 = P14_76204; ({ const Value t174424[] = {({ const Value t174425[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174425, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t174423, NM(1710), SITE(114946), t174424, uint32_t(4)); }); });
(void)({ const Value t174426[] = {P14_76204, Value(36.0), Value(57.0), TX(2304), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_5881, undefined, t174426, uint32_t(7)); });
(void)({ const Value t174427[] = {P14_76204, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8072), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174427, uint32_t(5)); });
(void)({ const Value t174428 = P14_76204; ({ const Value t174429[] = {({ const Value t174430[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3162, undefined, t174430, uint32_t(5)); }), TX(2304)}; invoke(t174428, NM(154), SITE(114947), t174429, uint32_t(2)); }); });
(void)({ const Value t174431 = P14_76204; ({ const Value t174432[] = {({ const Value t174433[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3162, undefined, t174433, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174431, NM(154), SITE(114948), t174432, uint32_t(3)); }); });
(void)({ const Value t174434[] = {P14_76204, Value(96.0), TX(1685), Value((-31.0))}; call(G.plate3_5882, undefined, t174434, uint32_t(4)); });
(void)({ const Value t174435[] = {P14_76204, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3206, undefined, t174435, uint32_t(6)); });
(void)({ const Value t174436 = P14_76204; ({ const Value t174437[] = {TX(1405), ({ const Value t174438[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3162, undefined, t174438, uint32_t(5)); })}; invoke(t174436, NM(217), SITE(114949), t174437, uint32_t(2)); }); });
(void)({ const Value t174439[] = {P14_76204, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174439, uint32_t(4)); });
return undefined;
}
// function 105264
Value w12852(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_76438 = c.fn->held_()[0]; const Value x12_76439 = c.fn->held_()[1]; const Value y02_76440 = c.fn->held_()[2]; const Value y12_76441 = c.fn->held_()[3]; const Value r_76442 = c.fn->held_()[4];  Value P14_76443 = c[0]; 
Value m3_76444 = ({ const Value t175961[] = {x02_76438, x12_76439, Value(0.74)}; call(G.I_3160, undefined, t175961, uint32_t(3)); }); Value d_76445 = ({ const Value t175962[] = {x02_76438, y02_76440, m3_76444, y12_76441, r_76442}; call(G.bx_3162, undefined, t175962, uint32_t(5)); });
(void)({ const Value t175963 = P14_76443; ({ const Value t175964[] = {({ const Value t175965[] = {Value((num(x02_76438) - 2.0)), Value((num(y02_76440) - 2.0)), add(x12_76439, Value(2.0)), add(y12_76441, Value(2.0)), add(r_76442, Value(1.0))}; call(G.bx_3162, undefined, t175965, uint32_t(5)); }), TX(1408)}; invoke(t175963, NM(169), SITE(115369), t175964, uint32_t(2)); }); });
(void)({ Value t175968 = ({ const Value t175966[] = {x02_76438, m3_76444, Value(0.3)}; call(G.I_3160, undefined, t175966, uint32_t(3)); }); Value t175969 = ({ const Value t175967[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175967, uint32_t(3)); }); double t175970 = ((num(y12_76441) - num(y02_76440)) * 0.32); f4036(P14_76443, d_76445, y02_76440, y12_76441, t175968, t175969, t175970, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t175971 = P14_76443; ({ const Value t175972[] = {({ const Value t175973[] = {({ const Value t175974[] = {x02_76438, m3_76444, Value(0.74)}; call(G.I_3160, undefined, t175974, uint32_t(3)); }), ({ const Value t175975[] = {y02_76440, y12_76441, Value(0.5)}; call(G.I_3160, undefined, t175975, uint32_t(3)); }), Value(((num(y12_76441) - num(y02_76440)) * 0.26))}; call(G.ov_3163, undefined, t175973, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t175971, NM(1709), SITE(115370), t175972, uint32_t(4)); }); });
(void)({ const Value t175976 = P14_76443; ({ const Value t175977[] = {TX(1711), ({ const Value t175978[] = {add(m3_76444, Value(1.0)), y02_76440, x12_76439, y12_76441, r_76442}; call(G.bx_3162, undefined, t175978, uint32_t(5)); })}; invoke(t175976, NM(217), SITE(115371), t175977, uint32_t(2)); }); });
return undefined;
}
// nose 107040
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76797 = c[0]; 
(void)f4086(P14_76797, Value(1.0));
(void)({ const Value t178127[] = {P14_76797, TX(166), ({ const Value t178128[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178128, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178127, uint32_t(3)); });
(void)({ const Value t178129[] = {P14_76797, TX(1711), ({ const Value t178130[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178130, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178129, uint32_t(3)); });
return undefined;
}
// draw 108095
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77026 = c[0]; 
Value R3_77027 = ({ const Value t179561[] = {TX(8521)}; call(G.m_3292, undefined, t179561, uint32_t(1)); });
(void)({ const Value t179562 = P14_77026; ({ const Value t179563[] = {R3_77027, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t179562, NM(156), SITE(116539), t179563, uint32_t(4)); }); });
(void)({ const Value t179564 = P14_77026; ({ const Value t179565[] = {R3_77027, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t179564, NM(156), SITE(116540), t179565, uint32_t(4)); }); });
(void)({ const Value t179566 = P14_77026; ({ const Value t179567[] = {({ const Value t179568[] = {TX(8522)}; call(G.s_3291, undefined, t179568, uint32_t(1)); }), Value(3.5), TX(2304), Value(1.0)}; invoke(t179566, NM(156), SITE(116541), t179567, uint32_t(4)); }); });
(void)({ const Value t179569 = P14_77026; ({ const Value t179570[] = {({ const Value t179571[] = {TX(8523)}; call(G.s_3291, undefined, t179571, uint32_t(1)); }), TX(1408)}; invoke(t179569, NM(154), SITE(116542), t179570, uint32_t(2)); }); });
{ double i_77029 = (-2.0);
for (; (i_77029 < 3.0); (i_77029 = (i_77029 + 1.0))) {
(void)({ const Value t179573 = P14_77026; ({ const Value t179574[] = {({ const Value t179575[] = {Value((i_77029 * 2.6)), Value((20.6 - (std::fabs(i_77029) * 0.2))), Value(0.5)}; call(G.ring3_3294, undefined, t179575, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t179573, NM(154), SITE(116543), t179574, uint32_t(3)); }); });
} }
(void)({ const Value t179576 = P14_77026; ({ const Value t179577[] = {({ const Value t179578[] = {TX(8524)}; call(G.s_3291, undefined, t179578, uint32_t(1)); }), TX(2304)}; invoke(t179576, NM(169), SITE(116544), t179577, uint32_t(2)); }); });
(void)({ const Value t179579 = P14_77026; ({ const Value t179580[] = {({ const Value t179581[] = {TX(8525)}; call(G.s_3291, undefined, t179581, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t179579, NM(154), SITE(116545), t179580, uint32_t(2)); }); });
(void)({ const Value t179582 = P14_77026; ({ const Value t179583[] = {TX(8526), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t179582, NM(156), SITE(116546), t179583, uint32_t(4)); }); });
Value H5_77028 = ({ const Value t179584[] = {TX(8527)}; call(G.m_3292, undefined, t179584, uint32_t(1)); });
(void)({ const Value t179585 = P14_77026; ({ const Value t179586[] = {H5_77028, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t179585, NM(154), SITE(116547), t179586, uint32_t(2)); }); });
(void)({ const Value t179587 = P14_77026; ({ const Value t179588[] = {H5_77028, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t179587, NM(192), SITE(116548), t179588, uint32_t(4)); }); });
(void)({ const Value t179589 = P14_77026; ({ const Value t179590[] = {H5_77028, Value(0.35), TX(1408), Value(0.8)}; invoke(t179589, NM(156), SITE(116549), t179590, uint32_t(4)); }); });
(void)({ const Value t179591 = P14_77026; ({ const Value t179592[] = {({ const Value t179593[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3294, undefined, t179593, uint32_t(3)); }), TX(1408)}; invoke(t179591, NM(154), SITE(116550), t179592, uint32_t(2)); }); });
(void)({ const Value t179594 = P14_77026; ({ const Value t179595[] = {({ const Value t179596[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3294, undefined, t179596, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t179594, NM(154), SITE(116551), t179595, uint32_t(3)); }); });
(void)({ const Value t179597 = P14_77026; ({ const Value t179598[] = {({ const Value t179599[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179599, uint32_t(3)); }), TX(22)}; invoke(t179597, NM(154), SITE(116552), t179598, uint32_t(2)); }); });
(void)({ const Value t179600 = P14_77026; ({ const Value t179601[] = {({ const Value t179602[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3294, undefined, t179602, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t179600, NM(156), SITE(116553), t179601, uint32_t(4)); }); });
(void)({ const Value t179603 = P14_77026; ({ const Value t179604[] = {({ const Value t179605[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3294, undefined, t179605, uint32_t(3)); }), TX(1408)}; invoke(t179603, NM(154), SITE(116554), t179604, uint32_t(2)); }); });
(void)({ const Value t179606 = P14_77026; ({ const Value t179607[] = {({ const Value t179608[] = {TX(8528)}; call(G.s_3291, undefined, t179608, uint32_t(1)); }), TX(22)}; invoke(t179606, NM(154), SITE(116555), t179607, uint32_t(2)); }); });
(void)({ const Value t179609 = P14_77026; ({ const Value t179610[] = {({ const Value t179611[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box4_3295, undefined, t179611, uint32_t(5)); }), TX(1408)}; invoke(t179609, NM(169), SITE(116556), t179610, uint32_t(2)); }); });
(void)({ const Value t179612 = P14_77026; ({ const Value t179613[] = {({ const Value t179614[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3294, undefined, t179614, uint32_t(3)); }), TX(2318)}; invoke(t179612, NM(154), SITE(116557), t179613, uint32_t(2)); }); });
return undefined;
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
// bonnet 113821
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78430 = c[0]; 
Value T4_78431 = (truthy(get(get(P14_78430, NM(80), SITE(120459)), NM(1025), SITE(120460))) ? TX(2349) : TX(1430)); Value N8_78432 = TX(10700);
(void)({ const Value t190667 = P14_78430; ({ const Value t190668[] = {N8_78432}; invoke(t190667, NM(154), SITE(120461), t190668, uint32_t(1)); }); });
(void)({ const Value t190669 = P14_78430; ({ const Value t190670[] = {N8_78432, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190669, NM(192), SITE(120462), t190670, uint32_t(4)); }); });
(void)({ const Value t190671 = P14_78430; ({ const Value t190672[] = {TX(10701), T4_78431}; invoke(t190671, NM(154), SITE(120463), t190672, uint32_t(2)); }); });
(void)({ const Value t190673 = P14_78430; ({ const Value t190674[] = {TX(10702), T4_78431}; invoke(t190673, NM(154), SITE(120464), t190674, uint32_t(2)); }); });
(void)({ const Value t190675 = P14_78430; ({ const Value t190676[] = {TX(10703), Value(0.4), TX(2299), Value(0.6)}; invoke(t190675, NM(156), SITE(120465), t190676, uint32_t(4)); }); });
for (Walk t190677(listed({Value(34.6), Value((-86.6))})); t190677.next();) { Value x_78433 = t190677.now();
{
(void)({ const Value t190678 = P14_78430; ({ const Value t190679[] = {glue({TX(2295), Value((num(x_78433) - 0.7)), TX(10704), add(x_78433, Value(0.7)), TX(10704), add(x_78433, Value(0.5)), TX(10705), Value((num(x_78433) - 0.5)), TX(10706)})}; invoke(t190678, NM(154), SITE(120466), t190679, uint32_t(1)); }); });
(void)({ const Value t190680 = P14_78430; ({ const Value t190681[] = {({ const Value t190682[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190682, uint32_t(5)); })}; invoke(t190680, NM(154), SITE(120467), t190681, uint32_t(1)); }); });
(void)({ const Value t190683 = P14_78430; ({ const Value t190684[] = {({ const Value t190685[] = {x_78433, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box6_3371, undefined, t190685, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190683, NM(154), SITE(120468), t190684, uint32_t(2)); }); });
(void)({ const Value t190686 = P14_78430; ({ const Value t190687[] = {({ const Value t190688[] = {x_78433, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190688, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190686, NM(156), SITE(120469), t190687, uint32_t(4)); }); });
}
}
(void)({ const Value t190689 = P14_78430; ({ const Value t190690[] = {TX(10707), Value(0.9), TX(1408), Value(1.0)}; invoke(t190689, NM(156), SITE(120470), t190690, uint32_t(4)); }); });
return undefined;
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
// draw 119663
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80159 = c[0]; Value L2_80160 = c[1]; Value X_80161 = c[2]; 
const Value t201265 = listOf(({ const Value t201264[] = {P14_80159, L2_80160, X_80161, made(SHAPE(1895), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3483, undefined, t201264, uint32_t(4)); })); Value x_80162 = element(t201265, 0.0); Value y_80163 = element(t201265, 1.0);
(void)({ const Value t201266[] = {P14_80159, ({ const Value t201267[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.between4_3493, undefined, t201267, uint32_t(5)); }), Value(0.0), y_80163, Value(0.1)}; call(G.raise_3486, undefined, t201266, uint32_t(5)); });
(void)({ const Value t201268[] = {P14_80159, ({ const Value t201269[] = {Value((num(x_80162) * 0.52)), Value(0.0), Value((num(x_80162) * 0.42)), Value((num(y_80163) - 3.0)), Value(4.0)}; call(G.two5_3491, undefined, t201269, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201268, uint32_t(4)); });
Value q2_80164 = ({ const Value t201270[] = {Value((num(L2_80160) - 40.0))}; call(X_80161, undefined, t201270, uint32_t(1)); });
(void)({ const Value t201271[] = {P14_80159, Value((num(({ const Value t201272[] = {Value(4.0)}; call(X_80161, undefined, t201272, uint32_t(1)); })) * 0.84)), Value((num(q2_80164) * 0.78)), Value(0.0), add(L2_80160, Value(20.0)), Value(5.0), Value(25.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201271, uint32_t(8)); });
(void)({ const Value t201273[] = {P14_80159, Value((num(q2_80164) * 0.5)), Value((num(q2_80164) * 0.84)), Value((num(L2_80160) - 56.0)), Value((num(L2_80160) - 28.0))}; call(G.lid4_3489, undefined, t201273, uint32_t(5)); });
return undefined;
}
// empty 119921
Value w13594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t201530(get(self, NM(3002), SITE(124326))); t201530.next();) { Value q2_80285 = t201530.now();
(void)({ const Value t201531 = self; ({ Arr* t201532 = array(1); spread(t201532, q2_80285); const Value t201532r = invoke(t201531, NM(935), SITE(124327), t201532->a, uint32_t(t201532->n)); keep(t201532); t201532r; }); });
}
(void)({ const double t201533 = 0.0; set(get(self, NM(3002), SITE(124328)), NM(7), Value(t201533), SITE(124329)); t201533; });
return undefined;
}
// add9 120441
Value w13654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_80436 = c.fn->held_()[0]; const Value T4_80439 = c.fn->held_()[1]; const Value w_80441 = c.fn->held_()[2]; const Value eye3_80440 = c.fn->held_()[3]; const Value A3_80434 = c.fn->held_()[4]; const Value l_80442 = c.fn->held_()[5];  Value id_80448 = c[0]; Value X_80449 = c[1]; Value z_80450 = c[2]; Value wide3_80451 = c[3]; Value up6_80452 = c[4]; Value down5_80453 = c[5]; Value paint4_80454 = c[6]; Value still11_80455 = c[7]; 
double d2_80456 = (num(X_80449) - num(s2_80436));
if (((d2_80456 < (-5.0)) || (d2_80456 > G.FAR9_3525))) {
return undefined;
}
Value q2_80457 = ({ const Value t202203 = get(self, NM(524), SITE(125061)); ({ const Value t202204[] = {id_80448}; invoke(t202203, NM(147), SITE(125062), t202204, uint32_t(1)); }); });
if (!truthy(q2_80457)) {
(void)({ const Value t202205 = get(self, NM(524), SITE(125063)); ({ const Value t202206[] = {id_80448, (q2_80457 = made(SHAPE(1925), {Value(1000000000.0), null, z_80450}))}; invoke(t202205, NM(150), SITE(125064), t202206, uint32_t(2)); }); });
}
(void)({ Value t202208 = q2_80457; ({ const Value t202207 = get(self, NM(86), SITE(125065)); set(t202208, NM(907), t202207, SITE(125066)); t202207; }); });
(void)({ const Value t202209 = X_80449; set(q2_80457, NM(76), t202209, SITE(125067)); t202209; });
if ((std::fabs((num(z_80450) - num(get(q2_80457, NM(74), SITE(125068))))) > 0.004)) {
{
(void)({ Value t202211 = q2_80457; ({ const double t202210 = (less(z_80450, get(q2_80457, NM(74), SITE(125069)), 1) ? (-1.0) : 1.0); set(t202211, NM(479), Value(t202210), SITE(125070)); t202210; }); });
(void)({ const Value t202212 = z_80450; set(q2_80457, NM(74), t202212, SITE(125071)); t202212; });
}
}
Value p_80458 = ({ const Value t202213 = T4_80439; ({ const Value t202214[] = {X_80449, Value(object())}; invoke(t202213, NM(6), SITE(125072), t202214, uint32_t(2)); }); }); double o_80459 = (30.0 - num(z_80450));
(void)({ Value t202217 = q2_80457; ({ const Value t202216 = ({ Value t202215 = get(p_80458, NM(0), SITE(125073)); add(t202215, Value((std::cos(num(get(p_80458, NM(100), SITE(125074)))) * o_80459))); }); set(t202217, NM(0), t202216, SITE(125075)); t202216; }); });
(void)({ Value t202221 = q2_80457; ({ const Value t202220 = ({ const Value t202218 = w_80441; ({ const Value t202219[] = {X_80449}; invoke(t202218, NM(338), SITE(125076), t202219, uint32_t(1)); }); }); set(t202221, NM(33), t202220, SITE(125077)); t202220; }); });
(void)({ Value t202224 = q2_80457; ({ const Value t202223 = ({ Value t202222 = get(p_80458, NM(74), SITE(125078)); add(t202222, Value((std::sin(num(get(p_80458, NM(100), SITE(125079)))) * o_80459))); }); set(t202224, NM(32), t202223, SITE(125080)); t202223; }); });
(void)({ Value t202229 = q2_80457; ({ const double t202228 = Jmax(3.0, ({ double t202227 = ({ Value t202225 = get(q2_80457, NM(0), SITE(125081)); (num(t202225) - num(element(eye3_80440, 0.0))); }); Jhypot(t202227, ({ Value t202226 = get(q2_80457, NM(32), SITE(125082)); (num(t202226) - num(element(eye3_80440, 2.0))); })); })); set(t202229, NM(305), Value(t202228), SITE(125083)); t202228; }); });
(void)({ const Value t202230 = global(NM(2), SITE(125084)); ({ const Value t202231[] = {q2_80457, made(SHAPE(1926), {wide3_80451, up6_80452, down5_80453, paint4_80454, still11_80455})}; invoke(t202230, NM(400), SITE(125085), t202231, uint32_t(2)); }); });
({ const Value t202232 = q2_80457; const Value t202234 = get(t202232, NM(1143), SITE(125086)); const double t202235 = (num(t202234) + 1.0); set(t202232, NM(1143), Value(t202235), SITE(125087)); t202235; });
(void)({ Value t202238 = q2_80457; ({ const double t202237 = ({ double t202236 = (Jmax(num(up6_80452), num(wide3_80451)) / num(get(q2_80457, NM(305), SITE(125088)))); (t202236 * num(get(get(A3_80434, NM(596), SITE(125089)), NM(338), SITE(125090)))); }); set(t202238, NM(1723), Value(t202237), SITE(125091)); t202237; }); });
(void)({ const Value t202239 = l_80442; ({ const Value t202240[] = {q2_80457}; invoke(t202239, NM(5), SITE(125092), t202240, uint32_t(1)); }); });
return q2_80457;
}
// P14 120898
Value w13707(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_80799 = num(c.fn->held_()[0]); const double jr_80798 = num(c.fn->held_()[1]);  Value x_80809 = c[0]; 
return listed({({ const Value t202900 = self; ({ const Value t202901[] = {x_80809, Value(jl_80799), Value(0.24)}; invoke(t202900, NM(6), SITE(125583), t202901, uint32_t(3)); }); }), ({ const Value t202902 = self; ({ const Value t202903[] = {x_80809, Value(jl_80799), Value(6.14)}; invoke(t202902, NM(6), SITE(125584), t202903, uint32_t(3)); }); }), ({ const Value t202904 = self; ({ const Value t202905[] = {x_80809, Value(jr_80798), Value(6.14)}; invoke(t202904, NM(6), SITE(125585), t202905, uint32_t(3)); }); }), ({ const Value t202906 = self; ({ const Value t202907[] = {x_80809, Value(jr_80798), Value(0.24)}; invoke(t202906, NM(6), SITE(125586), t202907, uint32_t(3)); }); })});
}
// beam2 121764
Value w13763(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_81225 = c.fn->held_()[0]; const Value K_81226 = c.fn->held_()[1]; const Value L2_81227 = c.fn->held_()[2];  Value o_81229 = c[0]; 
return ({ const Value t204137 = self; ({ const Value t204138[] = {o_81229, A3_81225, K_81226, L2_81227}; invoke(t204137, NM(206), SITE(126729), t204138, uint32_t(4)); }); });
}
// function 122342
Value w13819(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0];  Value q3_81614 = c[0]; 
return ({ const Value t205345 = ({ const bool t205344 = less((truthy(get(q3_81614, NM(605), SITE(127775))) ? ({ Value t205343 = get(q3_81614, NM(76), SITE(127772)); add(t205343, get(q3_81614, NM(597), SITE(127773))); }) : get(q3_81614, NM(76), SITE(127774))), s2_81506, 1); !t205344 ? Value(t205344) : get(q3_81614, NM(93), SITE(127776)); }); !truthy(t205345) ? t205345 : get(q3_81614, NM(191), SITE(127777)); });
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
// needle 123645
Value w13960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82367 = c[0]; Value c2_82368 = c[1]; Value col_82369 = c[2]; Value a2_82370 = c[3]; 
Value x_82371 = get(p_82367, NM(0), SITE(129196)); Value r_82372 = get(c2_82368, NM(97), SITE(129197)); Value X_82373 = ({ Value t206889 = get(c2_82368, NM(0), SITE(129198)); add(t206889, element(get(c2_82368, NM(820), SITE(129199)), 0.0)); }); Value Y_82374 = ({ Value t206890 = get(c2_82368, NM(198), SITE(129200)); add(t206890, element(get(c2_82368, NM(820), SITE(129201)), 1.0)); }); double L2_82375 = (truthy(get(c2_82368, NM(1852), SITE(129204))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129202)), TX(915)) ? 0.84 : 0.87)) : (num(r_82372) * num(({ const Value t206891 = get(c2_82368, NM(3135), SITE(129203)); truthy(t206891) ? t206891 : Value(0.74); })))); double T4_82376 = (equal(get(c2_82368, NM(1043), SITE(129205)), Value(0.0)) ? 0.0 : (num(r_82372) * 0.1)); double w_82377 = ({ double t206892 = (truthy(get(c2_82368, NM(1852), SITE(129207))) ? (num(r_82372) * (equal(get(c2_82368, NM(3139), SITE(129206)), TX(915)) ? 0.036 : 0.062)) : (num(r_82372) * 0.085)); Jmax(t206892, (1.2 / num(get(p_82367, NM(3120), SITE(129208))))); }); double h4_82378 = (w_82377 / 2.0);
(void)({ const Value t206893 = x_82371; invoke(t206893, NM(54), SITE(129209), nullptr, uint32_t(0)); });
(void)({ const Value t206894 = x_82371; ({ const Value t206895[] = {X_82373, Y_82374}; invoke(t206894, NM(153), SITE(129210), t206895, uint32_t(2)); }); });
(void)({ const Value t206896 = x_82371; ({ const Value t206897[] = {a2_82370}; invoke(t206896, NM(526), SITE(129211), t206897, uint32_t(1)); }); });
(void)({ const Value t206898 = x_82371; invoke(t206898, NM(132), SITE(129212), nullptr, uint32_t(0)); });
if (equal(get(c2_82368, NM(3139), SITE(129213)), TX(915))) {
(void)({ const Value t206899 = x_82371; ({ const Value t206900[] = {Value((-T4_82376)), Value((-h4_82378)), Value((L2_82375 + T4_82376)), Value(w_82377)}; invoke(t206899, NM(227), SITE(129214), t206900, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t206901 = equal(get(c2_82368, NM(3139), SITE(129215)), TX(4873)); !t206901 ? Value(t206901) : get(c2_82368, NM(1852), SITE(129216)); }))) {
{
(void)({ const Value t206902 = x_82371; ({ const Value t206903[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206902, NM(139), SITE(129217), t206903, uint32_t(2)); }); });
(void)({ const Value t206904 = x_82371; ({ const Value t206905[] = {Value((L2_82375 * 0.58)), Value(((-h4_82378) * 0.45))}; invoke(t206904, NM(138), SITE(129218), t206905, uint32_t(2)); }); });
(void)({ const Value t206906 = x_82371; ({ const Value t206907[] = {Value((L2_82375 * 0.68)), Value(((-h4_82378) * 1.5))}; invoke(t206906, NM(138), SITE(129219), t206907, uint32_t(2)); }); });
(void)({ const Value t206908 = x_82371; ({ const Value t206909[] = {Value(L2_82375), Value(0.0)}; invoke(t206908, NM(138), SITE(129220), t206909, uint32_t(2)); }); });
(void)({ const Value t206910 = x_82371; ({ const Value t206911[] = {Value((L2_82375 * 0.68)), Value((h4_82378 * 1.5))}; invoke(t206910, NM(138), SITE(129221), t206911, uint32_t(2)); }); });
(void)({ const Value t206912 = x_82371; ({ const Value t206913[] = {Value((L2_82375 * 0.58)), Value((h4_82378 * 0.45))}; invoke(t206912, NM(138), SITE(129222), t206913, uint32_t(2)); }); });
(void)({ const Value t206914 = x_82371; ({ const Value t206915[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206914, NM(138), SITE(129223), t206915, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t206916 = x_82371; ({ const Value t206917[] = {Value((-T4_82376)), Value((-h4_82378))}; invoke(t206916, NM(139), SITE(129224), t206917, uint32_t(2)); }); });
(void)({ const Value t206918 = x_82371; ({ const Value t206919[] = {Value(L2_82375), Value(((-h4_82378) * 0.42))}; invoke(t206918, NM(138), SITE(129225), t206919, uint32_t(2)); }); });
(void)({ const Value t206920 = x_82371; ({ const Value t206921[] = {Value(L2_82375), Value((h4_82378 * 0.42))}; invoke(t206920, NM(138), SITE(129226), t206921, uint32_t(2)); }); });
(void)({ const Value t206922 = x_82371; ({ const Value t206923[] = {Value((-T4_82376)), Value(h4_82378)}; invoke(t206922, NM(138), SITE(129227), t206923, uint32_t(2)); }); });
}
}
}
(void)({ const Value t206924 = x_82371; invoke(t206924, NM(137), SITE(129228), nullptr, uint32_t(0)); });
(void)({ const Value t206925 = col_82369; set(x_82371, NM(49), t206925, SITE(129229)); t206925; });
(void)({ const Value t206926 = x_82371; invoke(t206926, NM(134), SITE(129230), nullptr, uint32_t(0)); });
(void)({ const Value t206927 = x_82371; invoke(t206927, NM(61), SITE(129231), nullptr, uint32_t(0)); });
return undefined;
}
// f 123823
Value w13985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82489 = c[0]; Value col_82490 = c[1]; Value t207170 = c[2]; if (t207170.undef()) t207170 = Value(1.0); Value a2_82491 = t207170; Value t207171 = c[3]; if (t207171.undef()) t207171 = Value(0.0); Value o_82492 = t207171; 
(void)({ const Value t207172 = get(self, NM(601), SITE(129442)); ({ const Value t207173[] = {({ const Value t207174 = self; ({ const Value t207175[] = {t_82489, Value(true), o_82492}; invoke(t207174, NM(755), SITE(129443), t207175, uint32_t(3)); }); }), col_82490, a2_82491}; invoke(t207172, NM(154), SITE(129444), t207173, uint32_t(3)); }); });
return undefined;
}
// door 125047
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82880 = c[0]; 
(void)({ const Value t208827 = D9_82880; ({ const Value t208828[] = {TX(12930), Value(0.9), TX(1407), Value(0.95)}; invoke(t208827, NM(156), SITE(130258), t208828, uint32_t(4)); }); });
(void)({ const Value t208829 = D9_82880; ({ const Value t208830[] = {TX(12931), Value(0.3), TX(1408), Value(0.7)}; invoke(t208829, NM(156), SITE(130259), t208830, uint32_t(4)); }); });
(void)({ const Value t208831 = D9_82880; ({ const Value t208832[] = {TX(12932), Value(0.8), TX(1407), Value(0.9)}; invoke(t208831, NM(156), SITE(130260), t208832, uint32_t(4)); }); });
(void)({ const Value t208833 = D9_82880; ({ const Value t208834[] = {TX(12933), Value(0.3), TX(1408), Value(0.7)}; invoke(t208833, NM(156), SITE(130261), t208834, uint32_t(4)); }); });
(void)({ const Value t208835 = D9_82880; ({ const Value t208836[] = {({ const Value t208837 = D9_82880; ({ const Value t208838[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t208837, NM(40), SITE(130262), t208838, uint32_t(3)); }); }), TX(1407), Value(1.0), Value(1.0)}; invoke(t208835, NM(154), SITE(130263), t208836, uint32_t(4)); }); });
(void)({ const Value t208839 = D9_82880; ({ const Value t208840[] = {TX(12934), Value(1.4), TX(1407), Value(1.0), Value(3.0)}; invoke(t208839, NM(156), SITE(130264), t208840, uint32_t(5)); }); });
(void)({ const Value t208841 = D9_82880; ({ const Value t208842[] = {TX(12935), Value(0.35), TX(1551), Value(0.5), Value(3.0)}; invoke(t208841, NM(156), SITE(130265), t208842, uint32_t(5)); }); });
(void)({ const Value t208843[] = {D9_82880, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1407)}; call(G.crank4_3659, undefined, t208843, uint32_t(6)); });
(void)({ const Value t208844 = D9_82880; ({ const Value t208845[] = {TX(12936), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t208844, NM(154), SITE(130266), t208845, uint32_t(4)); }); });
(void)({ const Value t208846 = D9_82880; ({ const Value t208847[] = {TX(12937), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t208846, NM(156), SITE(130267), t208847, uint32_t(5)); }); });
return undefined;
}
// bag 125993
Value w14163(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_5940;
}
// pizza 126064
Value w14224(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_3746;
}
// function 126641
Value w14299(const Call& c) { Globals& G = *now_; (void)c;   const double L2_83420 = num(c.fn->held_()[0]); const Value n3_83417 = c.fn->held_()[1];  Value p2_83421 = c[0]; 
return ({ const Value t210417[] = {p2_83421, Value(L2_83420), (equal(n3_83417, Value(10.0)) ? TX(3787) : TX(3754))}; call(G.spanner_3742, undefined, t210417, uint32_t(3)); });
}
// function 126895
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83545 = c[0]; 
return ({ const Value t210829[] = {p2_83545, made(SHAPE(787), {TX(3619)})}; call(G.mug_3744, undefined, t210829, uint32_t(2)); });
}
// plan 127895
Value w14454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83945 = c[0]; 
double d_83946 = ({ Value t211674 = ({ const Value t211673 = get(p_83945, NM(0), SITE(131970)); !t211673.none() ? t211673 : ({ Value t211672 = get(self, NM(0), SITE(131971)); add(t211672, get(p_83945, NM(1752), SITE(131972))); }); }); (num(t211674) - num(get(self, NM(0), SITE(131973)))); }); double f3_83947 = std::fabs(d_83946);
(void)({ const double t211675 = ((d_83946 < 0.0) ? (-1.0) : 1.0); set(p_83945, NM(85), Value(t211675), SITE(131974)); t211675; });
(void)({ const double t211676 = 0.26; set(p_83945, NM(571), Value(t211676), SITE(131975)); t211676; });
(void)({ const double t211677 = 0.0; set(p_83945, NM(896), Value(t211677), SITE(131976)); t211677; });
(void)({ const double t211678 = f3_83947; set(p_83945, NM(11), Value(t211678), SITE(131977)); t211678; });
if (truthy(get(p_83945, NM(304), SITE(131978)))) {
{
(void)({ const double t211679 = 1.0; set(p_83945, NM(449), Value(t211679), SITE(131979)); t211679; });
return undefined;
}
}
double n3_83948 = Jmax(1.0, std::ceil(((f3_83947 / (G.LONG5_3832 / 2.0)) - 0.12)));
(void)({ const double t211680 = Jmax(0.02, ((f3_83947 / n3_83948) * 2.0)); set(p_83945, NM(190), Value(t211680), SITE(131980)); t211680; });
(void)({ const double t211682 = ({ Value t211681 = get(p_83945, NM(190), SITE(131981)); (num(t211681) / G.LONG5_3832); }); set(p_83945, NM(449), Value(t211682), SITE(131982)); t211682; });
(void)({ const double t211686 = ({ double t211685 = (1.3 * std::sqrt(num(({ const Value t211683[] = {get(p_83945, NM(449), SITE(131983)), Value(0.3), Value(1.05)}; call(G.clamp18_3810, undefined, t211683, uint32_t(3)); })))); (t211685 * num(({ const Value t211684 = get(p_83945, NM(991), SITE(131984)); truthy(t211684) ? t211684 : Value(1.0); }))); }); set(p_83945, NM(141), Value(t211686), SITE(131985)); t211686; });
(void)({ const double t211687 = n3_83948; set(p_83945, NM(589), Value(t211687), SITE(131986)); t211687; });
return undefined;
}
// driver 128659
Value w14496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84148 = c[0]; Value layer_84149 = c[1]; 
Value a2_84150 = ({ const Value t212336 = ({ const Value t212335[] = {TX(4126), x_84148, layer_84149}; construct(G.Actor2_3853, t212335, uint32_t(3)); }); set(self, NM(1621), t212336, SITE(132609)); t212336; }); Value coat3_84151 = (equal(element(({ const Value t212337 = get(self, NM(990), SITE(132611)); truthy(t212337) ? t212337 : TX(26); }), 0.0), TX(1325)) ? get(self, NM(990), SITE(132610)) : TX(527)); double n3_84152 = ({ double t212338 = (num(get(self, NM(78), SITE(132612))) * 7.0); Jmod(t212338, num(lengthOf(G.SUITS2_3850, SITE(132613)))); }); Value s2_84153 = ({ const Value t212343 = ({ const Value t212341 = ({ const Value t212339 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t212340[] = {Value(function(w14497, "", 1, {Value(n3_84152)}, 2))}; invoke(t212339, NM(41), SITE(132614), t212340, uint32_t(1)); }); }); ({ const Value t212342[] = {Value(function(w14498, "", 1, {coat3_84151}, 2))}; invoke(t212341, NM(326), SITE(132615), t212342, uint32_t(1)); }); }); truthy(t212343) ? t212343 : element(G.SUITS2_3850, 2.0); });
(void)({ const Value t212346 = ({ const Value t212345 = ({ Obj* t212344 = object(3); copyInto(t212344, get(G.LOOKS3_3849, NM(1072), SITE(132616))); t212344->put(NM(134), element(s2_84153, 0.0)); t212344->put(NM(305), element(s2_84153, 1.0)); Value{t212344}; }); set(a2_84150, NM(351), t212345, SITE(132617)); t212345; }); set(a2_84150, NM(799), t212346, SITE(132618)); t212346; });
if (truthy(get(self, NM(838), SITE(132619)))) {
(void)({ const bool t212347 = false; set(a2_84150, NM(1015), Value(t212347), SITE(132620)); t212347; });
}
(void)({ const Value t212348 = get(self, NM(101), SITE(132621)); ({ const Value t212349[] = {a2_84150}; invoke(t212348, NM(5), SITE(132622), t212349, uint32_t(1)); }); });
return a2_84150;
}
// function 129772
Value w14562(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84733 = c[0]; 
return ({ const Value t214267 = x_84704; ({ Arr* t214268 = array(1); spread(t214268, f14559(p_84733, 0.012, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214268r = invoke(t214267, NM(138), SITE(134227), t214268->a, uint32_t(t214268->n)); keep(t214268); t214268r; }); });
}
// function 129777
Value w14563(const Call& c) { (void)c;   const Value n3_84720 = c.fn->held_()[0]; const Value x_84704 = c.fn->held_()[1]; const Value ox_84705 = c.fn->held_()[2]; const Value k_84707 = c.fn->held_()[3]; const Value y_84706 = c.fn->held_()[4];  Value p_84734 = c[0]; Value i_84735 = c[1]; 
return ({ const Value t214272 = ({ const Value t214269 = i_84735; !truthy(t214269) ? t214269 : Value(less(i_84735, Value((num(n3_84720) - 1.0)), 0)); }); !truthy(t214272) ? t214272 : ({ const Value t214270 = x_84704; ({ const Value t214271[] = {add(ox_84705, Value((num(element(p_84734, 0.0)) * num(k_84707)))), Value((num(y_84706) - ((num(element(p_84734, 1.0)) - 0.012) * num(k_84707))))}; invoke(t214270, NM(138), SITE(134228), t214271, uint32_t(2)); }); }); });
}
// warm 129781
Value w14564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84736 = c[0]; Value ox_84737 = c[1]; Value y_84738 = c[2]; Value k_84739 = c[3]; Value from3_84740 = c[4]; 
Value S37_84741 = get(self, NM(9), SITE(134229)); double up6_84742 = ({ Value t214273 = get(get(self, NM(2927), SITE(134230)), NM(401), SITE(134231)); (num(t214273) * (equal(S37_84741, TX(1209)) ? 0.8 : (equal(S37_84741, TX(1268)) ? 0.72 : (equal(S37_84741, TX(7982)) ? 0.62 : 0.72)))); });
(void)({ const Value t214274 = get(self, NM(2175), SITE(134232)); ({ const Value t214275[] = {x_84736, add(ox_84737, Value((num(get(get(self, NM(99), SITE(134233)), NM(1805), SITE(134234))) * num(k_84739)))), Value((num(y_84738) - (up6_84742 * num(k_84739)))), k_84739, Value((equal(S37_84741, TX(1209)) ? 0.22 : 0.46)), from3_84740}; invoke(t214274, NM(271), SITE(134235), t214275, uint32_t(6)); }); });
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
// side 131972
Value w14774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217380 = c[0]; if (t217380.undef()) t217380 = ({ const Value t217381 = get(self, NM(204), SITE(137254)); ({ const Value t217382[] = {TX(13438)}; invoke(t217381, NM(2232), SITE(137255), t217382, uint32_t(1)); }); }); Value el2_85804 = t217380; Value t217383 = c[1]; if (t217383.undef()) t217383 = get(self, NM(78), SITE(137256)); Value i_85805 = t217383; 
Value p_85806 = ({ const Value t217384 = el2_85804; !truthy(t217384) ? t217384 : f4207(el2_85804, i_85805, made(SHAPE(2059), {Value(50.0), Value(true), Value(function(w14775, "again", 0, {self}, 2))})); });
if (!truthy(p_85806)) {
return undefined;
}
const Value t217385 = p_85806; needObject(t217385); Value x_85807 = get(t217385, NM(0), SITE(137257)); Value k_85808 = get(t217385, NM(107), SITE(137258)); Value w_85809 = get(t217385, NM(32), SITE(137259)); Value h4_85810 = get(t217385, NM(155), SITE(137260)); Value a2_85811 = get(t217385, NM(100), SITE(137261)); Value q2_85812 = get(t217385, NM(524), SITE(137262)); Value l_85813 = get(t217385, NM(156), SITE(137263)); double x02_85814 = ({ double t217386 = ((num(w_85809) - ((num(q2_85812) - num(l_85813)) * num(k_85808))) / 2.0); (t217386 - (num(l_85813) * num(k_85808))); }); double y_85815 = (num(h4_85810) - 19.0); bool ft_85816 = less(get(G.U_107, NM(107), SITE(137264)), Value(1.0), 0);
(void)({ const Value t217387 = get(G.C_113, NM(1464), SITE(137265)); set(x_85807, NM(131), t217387, SITE(137266)); t217387; });
double A3_85818 = (x02_85814 + (num(get(element(get(a2_85811, NM(552), SITE(137267)), 0.0), NM(0), SITE(137268))) * num(k_85808))); double B8_85819 = (x02_85814 + (num(get(({ Value t217388 = get(a2_85811, NM(552), SITE(137269)); element(t217388, (num(lengthOf(get(a2_85811, NM(552), SITE(137270)), SITE(137271))) - 1.0)); }), NM(0), SITE(137272))) * num(k_85808)));
(void)({ const double t217389 = 1.0; set(x_85807, NM(135), Value(t217389), SITE(137273)); t217389; });
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217390 = x_85807; invoke(t217390, NM(132), SITE(137274), nullptr, uint32_t(0)); });
for (Walk t217391(listed({Value(A3_85818), Value(B8_85819)})); t217391.next();) { Value p2_85824 = t217391.now();
{
(void)({ const Value t217392 = x_85807; ({ const Value t217393[] = {p2_85824, Value((y_85815 + 3.0))}; invoke(t217392, NM(139), SITE(137275), t217393, uint32_t(2)); }); });
(void)({ const Value t217394 = x_85807; ({ const Value t217395[] = {p2_85824, Value((y_85815 + 14.0))}; invoke(t217394, NM(138), SITE(137276), t217395, uint32_t(2)); }); });
}
}
(void)({ const Value t217396 = x_85807; ({ const Value t217397[] = {Value(A3_85818), Value((y_85815 + 9.0))}; invoke(t217396, NM(139), SITE(137277), t217397, uint32_t(2)); }); });
(void)({ const Value t217398 = x_85807; ({ const Value t217399[] = {Value(B8_85819), Value((y_85815 + 9.0))}; invoke(t217398, NM(138), SITE(137278), t217399, uint32_t(2)); }); });
(void)({ const Value t217400 = x_85807; invoke(t217400, NM(136), SITE(137279), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t217402 = ({ const Value t217401[] = {Value(12.0)}; call(G.F_114, undefined, t217401, uint32_t(1)); }); set(x_85807, NM(48), t217402, SITE(137280)); t217402; });
(void)({ const Value t217403 = TX(34); set(x_85807, NM(52), t217403, SITE(137281)); t217403; });
Value s2_85820 = f14776(Value(std::fabs(({ Value t217405 = get(({ Value t217404 = get(a2_85811, NM(552), SITE(137282)); element(t217404, (num(lengthOf(get(a2_85811, NM(552), SITE(137283)), SITE(137284))) - 1.0)); }), NM(0), SITE(137285)); (num(t217405) - num(get(element(get(a2_85811, NM(552), SITE(137286)), 0.0), NM(0), SITE(137287)))); }))), ft_85816); Value tw_85821 = add(get(({ const Value t217406 = x_85807; ({ const Value t217407[] = {s2_85820}; invoke(t217406, NM(50), SITE(137288), t217407, uint32_t(1)); }); }), NM(51), SITE(137289)), Value(10.0));
if ((B8_85819 > A3_85818)) {
{
(void)({ const Value t217408 = x_85807; ({ const Value t217409[] = {Value((((A3_85818 + B8_85819) / 2.0) - (num(tw_85821) / 2.0))), Value((y_85815 + 2.0)), tw_85821, Value(15.0)}; invoke(t217408, NM(1687), SITE(137290), t217409, uint32_t(4)); }); });
(void)({ const Value t217410 = get(G.C_113, NM(210), SITE(137291)); set(x_85807, NM(49), t217410, SITE(137292)); t217410; });
(void)({ const Value t217411 = x_85807; ({ const Value t217412[] = {s2_85820, Value(((A3_85818 + B8_85819) / 2.0)), Value((y_85815 + 13.0))}; invoke(t217411, NM(53), SITE(137293), t217412, uint32_t(3)); }); });
}
}
(void)({ const Value t217413 = get(G.C_113, NM(210), SITE(137294)); set(x_85807, NM(49), t217413, SITE(137295)); t217413; });
(void)({ const Value t217414 = TX(32); set(x_85807, NM(52), t217414, SITE(137296)); t217414; });
(void)({ const Value t217415 = x_85807; ({ const Value t217416[] = {glue({f14776(lengthOf(a2_85811, SITE(137297)), ft_85816), TX(13439)}), Value((num(w_85809) - 4.0)), Value(12.0)}; invoke(t217415, NM(53), SITE(137298), t217416, uint32_t(3)); }); });
(void)({ const Value t217417 = TX(35); set(x_85807, NM(52), t217417, SITE(137299)); t217417; });
Value c2_85822 = element(get(get(self, NM(3283), SITE(137300)), NM(1363), SITE(137301)), i_85805);
if (truthy(get(c2_85822, NM(368), SITE(137302)))) {
(void)({ const Value t217418 = x_85807; ({ const Value t217419[] = {get(c2_85822, NM(368), SITE(137303)), Value(4.0), Value(12.0)}; invoke(t217418, NM(53), SITE(137304), t217419, uint32_t(3)); }); });
}
return undefined;
}
// ctxOk 133000
Value w14876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t218709; t218709 = ({ const Value t218710 = get(self, NM(155), SITE(138559)); if (t218710.none()) goto L218708; get(t218710, NM(3375), SITE(138560)); }); L218708: t218709; })) && !equal(get(get(get(self, NM(155), SITE(138561)), NM(3375), SITE(138562)), NM(494), SITE(138563)), TX(4271))));
}
// function 133268
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value e_86234 = c[0]; 
return Value((({ double t219265 = ({ Value t219262 = ({ Value t219259 = ({ const Value t219257[] = {e_86234, TX(1879), TX(6068)}; call(G.at9_3975, undefined, t219257, uint32_t(3)); }); add(t219259, Value((0.6 * num(({ const Value t219258[] = {e_86234, TX(148), TX(13489)}; call(G.at9_3975, undefined, t219258, uint32_t(3)); }))))); }); (num(t219262) * num(({ const Value t219260 = e_86234; ({ const Value t219261[] = {Value(2.0), Value(8.0)}; invoke(t219260, NM(350), SITE(139013), t219261, uint32_t(2)); }); }))); }); (t219265 * num(({ const Value t219263 = e_86234; ({ const Value t219264[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t219263, NM(368), SITE(139014), t219264, uint32_t(3)); }); }))); }) * 0.5));
}
// function 133275
Value w14934(const Call& c) { (void)c;     Value e_86241 = c[0]; 
return Value((({ double t219324 = ({ double t219321 = ({ bool t219320 = (less(get(e_86241, NM(155), SITE(139040)), Value(1400.0), 1) && less(get(e_86241, NM(155), SITE(139041)), Value(2350.0), 0)); (double(t219320) * num(({ const Value t219318 = e_86241; ({ const Value t219319[] = {TX(13492)}; invoke(t219318, NM(6), SITE(139042), t219319, uint32_t(1)); }); }))); }); (t219321 * num(get(e_86241, NM(3414), SITE(139043)))); }); (t219324 * num(({ const Value t219322 = e_86241; ({ const Value t219323[] = {Value(85.0), Value(150.0)}; invoke(t219322, NM(368), SITE(139044), t219323, uint32_t(2)); }); }))); }) * 1.6));
}
// function 133295
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value e_86260 = c[0]; 
return Value(({ double t219467 = (equal(get(e_86260, NM(62), SITE(139112)), TX(11)) ? (num(({ const Value t219462[] = {e_86260, TX(13500), TX(13501), TX(13502)}; call(G.at9_3975, undefined, t219462, uint32_t(4)); })) * 0.5) : (num(({ const Value t219463 = e_86260; ({ const Value t219464[] = {TX(168)}; invoke(t219463, NM(6), SITE(139111), t219464, uint32_t(1)); }); })) * 0.5)); (t219467 * num(({ Value t219466 = ({ Value t219465 = get(e_86260, NM(223), SITE(139113)); add(t219465, get(e_86260, NM(3415), SITE(139114))); }); add(t219466, Value((0.3 * num(get(e_86260, NM(292), SITE(139115)))))); }))); }));
}
// function 133367
Value w15018(const Call& c) { (void)c;     Value e_86325 = c[0]; 
return Value(({ double t219882 = ({ double t219881 = ({ Value t219878 = ({ const Value t219874 = e_86325; ({ const Value t219875[] = {TX(13171), TX(168)}; invoke(t219874, NM(6), SITE(139316), t219875, uint32_t(2)); }); }); (num(t219878) * num(({ const Value t219876 = e_86325; ({ const Value t219877[] = {Value(0.0), Value(5.0)}; invoke(t219876, NM(350), SITE(139317), t219877, uint32_t(2)); }); }))); }); (t219881 * num(add(({ const Value t219879 = e_86325; ({ const Value t219880[] = {Value(262.0), Value(335.0)}; invoke(t219879, NM(368), SITE(139318), t219880, uint32_t(2)); }); }), Value(0.1)))); }); (t219882 * (truthy(get(e_86325, NM(3416), SITE(139319))) ? 1.2 : 0.6)); }));
}
// function 133401
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value e_86357 = c[0]; 
return Value((({ double t220177 = ({ double t220176 = ({ double t220173 = ({ Value t220171 = ({ Value t220169 = ({ const Value t220165 = e_86357; ({ const Value t220166[] = {Value(900.0)}; invoke(t220165, NM(173), SITE(139431), t220166, uint32_t(1)); }); }); add(t220169, Value((0.5 * num(({ const Value t220167 = e_86357; ({ const Value t220168[] = {TX(97)}; invoke(t220167, NM(6), SITE(139432), t220168, uint32_t(1)); }); }))))); }); (num(t220171) * num(({ const Value t220170[] = {e_86357, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_3976, undefined, t220170, uint32_t(4)); }))); }); (t220173 * num(({ const Value t220172[] = {get(e_86357, NM(70), SITE(139433)), Value(14.0), Value(19.0)}; call(G.up3_3973, undefined, t220172, uint32_t(3)); }))); }); (t220176 * num(((equal(get(e_86357, NM(62), SITE(139435)), TX(10)) || equal(get(e_86357, NM(62), SITE(139436)), TX(11))) ? Value(1.0) : ({ const Value t220174 = e_86357; ({ const Value t220175[] = {Value(125.0), Value(262.0)}; invoke(t220174, NM(368), SITE(139434), t220175, uint32_t(2)); }); })))); }); (t220177 * ((equal(get(e_86357, NM(1789), SITE(139437)), Value(6.0)) || equal(get(e_86357, NM(1789), SITE(139438)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 133469
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value e_86417 = c[0]; 
return Value(({ Value t220486 = get(e_86417, NM(816), SITE(139594)); (num(t220486) * num(({ const Value t220484 = ({ const Value t220483[] = {Value(8.6), Value(16.4)}; call(G.run6_3992, undefined, t220483, uint32_t(2)); }); ({ const Value t220485[] = {e_86417}; call(t220484, undefined, t220485, uint32_t(1)); }); }))); }));
}
// function 133539
Value w15128(const Call& c) { (void)c;     Value e_86443 = c[0]; 
return Value((({ double t220528 = ({ Value t220525 = ({ const Value t220521 = e_86443; ({ const Value t220522[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220521, NM(6), SITE(139602), t220522, uint32_t(4)); }); }); (num(t220525) * num(({ const Value t220523 = e_86443; ({ const Value t220524[] = {Value((-3.0)), Value(3.0)}; invoke(t220523, NM(350), SITE(139603), t220524, uint32_t(2)); }); }))); }); (t220528 * num(({ const Value t220526 = e_86443; ({ const Value t220527[] = {Value(60.0), Value(190.0)}; invoke(t220526, NM(368), SITE(139604), t220527, uint32_t(2)); }); }))); }) * 1.3));
}
// function 133634
Value w15217(const Call& c) { (void)c;     Value e_86532 = c[0]; 
return Value((({ Value t221141 = ({ const Value t221137 = e_86532; ({ const Value t221138[] = {TX(97), TX(168), TX(1708)}; invoke(t221137, NM(6), SITE(139940), t221138, uint32_t(3)); }); }); (num(t221141) * num(({ const Value t221139 = e_86532; ({ const Value t221140[] = {Value((-2.0)), Value(3.0)}; invoke(t221139, NM(350), SITE(139941), t221140, uint32_t(2)); }); }))); }) * 1.1));
}
// puff3 135317
double f15453(double k_87316, double p_87317, Value t_87305) { Globals& G = *now_; 
double u_87318 = ({ double t224279 = (num(t_87305) / p_87317); (t224279 + (3.0 * num(({ const Value t224278[] = {Value(84.0), Value(k_87316), Value((num(t_87305) / 31.0))}; call(G.noise_30, undefined, t224278, uint32_t(3)); })))); }); double i_87319 = std::floor(u_87318); double f3_87320 = (u_87318 - i_87319); Value v_87321 = ({ const Value t224280[] = {Value(85.0), Value(k_87316), Value(i_87319)}; call(G.hash_29, undefined, t224280, uint32_t(3)); });
return ({ double t224282 = ((num(v_87321) * num(v_87321)) * ((f3_87320 < 0.22) ? (f3_87320 / 0.22) : Jpow(((1.0 - f3_87320) / 0.78), 1.6))); (t224282 * (1.0 + (0.35 * num(({ const Value t224281[] = {Value(86.0), Value(k_87316), Value((num(t_87305) / 0.42))}; call(G.noise_30, undefined, t224281, uint32_t(3)); }))))); });
}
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
// constructor 137395
Value w15655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_88357 = c[0]; 
(void)({ const Value t227139 = world_88357; set(self, NM(32), t227139, SITE(145285)); t227139; });
(void)({ const double t227140 = 0.0; set(self, NM(820), Value(t227140), SITE(145286)); t227140; });
(void)({ const double t227141 = 0.0; set(self, NM(799), Value(t227141), SITE(145287)); t227141; });
(void)({ const Value t227142 = construct(G.Aside_842, nullptr, uint32_t(0)); set(self, NM(2096), t227142, SITE(145288)); t227142; });
(void)({ const bool t227143 = false; set(self, NM(404), Value(t227143), SITE(145289)); t227143; });
(void)({ const bool t227144 = false; set(self, NM(1192), Value(t227144), SITE(145290)); t227144; });
(void)({ const bool t227145 = false; set(self, NM(335), Value(t227145), SITE(145291)); t227145; });
(void)({ const bool t227146 = false; set(self, NM(1205), Value(t227146), SITE(145292)); t227146; });
(void)({ const double t227147 = 0.0; set(self, NM(93), Value(t227147), SITE(145293)); t227147; });
(void)({ const Value t227148 = null; set(self, NM(1276), t227148, SITE(145294)); t227148; });
(void)({ const Value t227149 = made(SHAPE(2181), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227149, SITE(145295)); t227149; });
return self;
}
// fresh 137739
Value w15676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227533 = Value(object()); set(self, NM(1904), t227533, SITE(145698)); t227533; });
return undefined;
}
// put 137881
Value w15689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88516 = c[0]; Value v_88517 = c[1]; 
if (truthy(({ const bool t227688 = (equal(k_88516, TX(2289)) && !equal(v_88517, get(get(self, NM(150), SITE(145841)), NM(62), SITE(145842)))); !t227688 ? Value(t227688) : get(self, NM(90), SITE(145843)); }))) {
(void)({ const Value t227689 = self; ({ const Value t227690[] = {Value(true)}; invoke(t227689, NM(54), SITE(145844), t227690, uint32_t(1)); }); });
}
(void)({ const Value t227691 = v_88517; put(get(self, NM(150), SITE(145845)), k_88516, t227691); t227691; });
(void)({ const Value t227692 = get(get(self, NM(3283), SITE(145846)), NM(1479), SITE(145847)); ({ const Value t227693[] = {TX(13688), get(self, NM(150), SITE(145848))}; invoke(t227692, NM(150), SITE(145849), t227693, uint32_t(2)); }); });
if (equal(k_88516, TX(13689))) {
(void)({ const Value t227694 = null; set(self, NM(68), t227694, SITE(145850)); t227694; });
}
if (equal(k_88516, TX(13690))) {
{
(void)({ Value t227696; t227696 = ({ const Value t227697 = get(self, NM(2107), SITE(145851)); if (t227697.none()) goto L227695; ({ const Value t227698[] = {v_88517}; invoke(t227697, NM(421), SITE(145852), t227698, uint32_t(1)); }); }); L227695: t227696; });
(void)({ const Value t227699 = self; invoke(t227699, NM(1223), SITE(145853), nullptr, uint32_t(0)); });
if ((equal(v_88517, Value(G.LIVE2_1261)) && !truthy(get(get(self, NM(150), SITE(145854)), NM(68), SITE(145855))))) {
(void)({ const Value t227700 = null; set(self, NM(68), t227700, SITE(145856)); t227700; });
}
}
}
if (isIn(k_88516, G.OWN4_1264)) {
(void)({ Value t227702; t227702 = ({ const Value t227703 = get(self, NM(2107), SITE(145857)); if (t227703.none()) goto L227701; ({ const Value t227704[] = {get(self, NM(150), SITE(145858))}; invoke(t227703, NM(1661), SITE(145859), t227704, uint32_t(1)); }); }); L227701: t227702; });
}
if (equal(k_88516, TX(13691))) {
(void)({ const Value t227705 = null; set(self, NM(90), t227705, SITE(145860)); t227705; });
}
if (equal(k_88516, TX(2289))) {
{
if (!truthy(element(G.LANDS_2858, v_88517))) {
(void)({ const double t227706 = 0.0; set(get(self, NM(150), SITE(145861)), NM(62), Value(t227706), SITE(145862)); t227706; });
}
(void)({ const Value t227709 = ({ const Value t227708 = ({ Value t227707 = get(self, NM(1344), SITE(145863)); element(t227707, get(self, NM(1), SITE(145864))); }); truthy(t227708) ? t227708 : Value(object()); }); set(self, NM(606), t227709, SITE(145865)); t227709; });
(void)({ const Value t227711 = ({ const Value t227710 = get(get(self, NM(606), SITE(145866)), NM(81), SITE(145867)); !t227710.none() ? t227710 : Value(1200.0); }); set(self, NM(1680), t227711, SITE(145868)); t227711; });
(void)({ const Value t227713 = ({ const Value t227712 = get(get(self, NM(606), SITE(145869)), NM(3140), SITE(145870)); !t227712.none() ? t227712 : Value(0.0); }); set(self, NM(3140), t227713, SITE(145871)); t227713; });
(void)({ const Value t227714 = null; set(self, NM(90), t227714, SITE(145872)); t227714; });
(void)({ const Value t227715 = null; set(self, NM(68), t227715, SITE(145873)); t227715; });
(void)({ const Value t227716 = self; ({ const Value t227717[] = {Value(true)}; invoke(t227716, NM(54), SITE(145874), t227717, uint32_t(1)); }); });
}
}
return undefined;
}
// clamp26 138629
Value w15777(const Call& c) { (void)c;     Value x_88816 = c[0]; 
return (less(x_88816, Value(0.0), 0) ? Value(0.0) : (less(x_88816, Value(1.0), 1) ? Value(1.0) : x_88816));
}
// yes 138655
Value w15782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t228793 = ({ const Value t228792 = self; invoke(t228792, NM(3576), SITE(147267), nullptr, uint32_t(0)); }); equal(t228793, get(G.NAMES9_4106, NM(3574), SITE(147268))); }) ? 1.0 : 0.0));
}
// function 139863
Value w15889(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_89060 = c.fn->held_()[0]; const Value car3_89059 = c.fn->held_()[1];  Value l_89061 = c[0]; 
return Value(((equal(get(l_89061, NM(755), SITE(147714)), dist_89060) && !truthy(get(l_89061, NM(86), SITE(147715)))) && ({ Value t229342 = get(l_89061, NM(81), SITE(147716)); equal(t229342, ({ const Value t229341[] = {car3_89059}; call(G.setting_4219, undefined, t229341, uint32_t(1)); })); })));
}
// function 139882
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value k_89084 = c[0]; 
return glue({({ const Value t229376 = get(element(G.GEAR_4227, k_89084), NM(18), SITE(147747)); invoke(t229376, NM(1872), SITE(147748), nullptr, uint32_t(0)); }), TX(183), ({ const Value t229377[] = {get(element(G.GEAR_4227, k_89084), NM(452), SITE(147749))}; call(G.money_4132, undefined, t229377, uint32_t(1)); })});
}
// need2 140508
Value w16039(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_89242 = c[0]; Value why_89243 = c[1]; 
return ({ const Value t229681 = ok2_89242; truthy(t229681) ? t229681 : ({ const Value t229680[] = {why_89243}; call(G.stop_4288, undefined, t229680, uint32_t(1)); }); });
}
// cash 140516
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89247 = c[0]; Value v_89248 = c[1]; 
return ({ const Value t229689[] = {Value((less(v_89248, Value(0.0), 2) || less(get(s2_89247, NM(852), SITE(147984)), v_89248, 3))), TX(2963)}; call(G.need2_4289, undefined, t229689, uint32_t(2)); });
}
// function 140537
Value w16048(const Call& c) { (void)c;     Value x_89259 = c[0]; 
return get(x_89259, NM(154), SITE(148005));
}
// function 140573
Value w16058(const Call& c) { (void)c;   const Value l_89277 = c.fn->held_()[0];  Value x_89286 = c[0]; 
return Value(!equal(x_89286, l_89277));
}
// loan 140898
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89417 = c[0]; Value v_89418 = c[1]; 
(void)({ const Value t230338[] = {s2_89417}; call(G.free2_4290, undefined, t230338, uint32_t(1)); });
(void)(v_89418 = Value(num(v_89418)));
(void)({ const Value t230339[] = {Value(!truthy(get(s2_89417, NM(1851), SITE(148421)))), TX(13962)}; call(G.need2_4289, undefined, t230339, uint32_t(2)); });
(void)({ const Value t230340[] = {Value((!truthy(get(get(s2_89417, NM(1815), SITE(148422)), NM(3624), SITE(148423))) || ({ Value t230342 = get(get(s2_89417, NM(1815), SITE(148424)), NM(3624), SITE(148425)); less(t230342, ({ const Value t230341[] = {s2_89417}; call(G.stamp2_4225, undefined, t230341, uint32_t(1)); }), 2); }))), TX(13963)}; call(G.need2_4289, undefined, t230340, uint32_t(2)); });
(void)({ const Value t230343[] = {({ const Value t230345 = ({ const Value t230344[] = {s2_89417}; call(G.loanSizes_4302, undefined, t230344, uint32_t(1)); }); ({ const Value t230346[] = {v_89418}; invoke(t230345, NM(241), SITE(148426), t230346, uint32_t(1)); }); }), TX(13964)}; call(G.need2_4289, undefined, t230343, uint32_t(2)); });
(void)({ const Value t230347 = made(SHAPE(670), {Value(Jround((num(v_89418) * 1.12))), v_89418}); set(s2_89417, NM(1851), t230347, SITE(148427)); t230347; });
(void)f4379(s2_89417, v_89418, TX(2793));
(void)({ const Value t230348[] = {s2_89417, glue({TX(13965), ({ const Value t230349[] = {v_89418}; call(G.money_4132, undefined, t230349, uint32_t(1)); }), TX(13966)})}; call(G.note_4199, undefined, t230348, uint32_t(2)); });
return undefined;
}
// no 141196
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89483 = c[0]; Value k_89484 = c[1]; 
(void)({ const Value t230733[] = {s2_89483}; call(G.free2_4290, undefined, t230733, uint32_t(1)); });
Value g_89485 = ({ Value t230734 = get(s2_89483, NM(1825), SITE(148745)); element(t230734, num(k_89484)); });
(void)({ const Value t230735[] = {g_89485, TX(14039)}; call(G.need2_4289, undefined, t230735, uint32_t(2)); });
(void)({ const Value t230736 = get(s2_89483, NM(1825), SITE(148746)); ({ const Value t230737[] = {Value(num(k_89484)), Value(1.0)}; invoke(t230736, NM(284), SITE(148747), t230737, uint32_t(2)); }); });
if (less(get(({ Value t230738 = get(s2_89483, NM(1841), SITE(148748)); element(t230738, get(g_89485, NM(1682), SITE(148749))); }), NM(1909), SITE(148750)), Value(2.0), 1)) {
(void)({ const Value t230739 = ({ Value t230743 = get(s2_89483, NM(1841), SITE(148751)); element(t230743, get(g_89485, NM(1682), SITE(148752))); }); const Value t230741 = get(t230739, NM(1909), SITE(148753)); const Value t230742 = add(t230741, Value(1.0)); set(t230739, NM(1909), t230742, SITE(148754)); t230742; });
}
return undefined;
}
// function 142414
Value w16247(const Call& c) { (void)c;     Value x_89757 = c[0]; 
return element(x_89757, 1.0);
}
// function 142467
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89833 = c[0]; Value b_89834 = c[1]; 
return Value(({ Value t232002 = get(element(G.CARS3_4143, a2_89833), NM(1878), SITE(150064)); (num(t232002) - num(get(element(G.CARS3_4143, b_89834), NM(1878), SITE(150065)))); }));
}
// row7 142766
Value f16371(Value n3_90029, Value a2_90030, Value b_90031, Value th_90022) { 
return glue({TX(4401), n3_90029, TX(4404), a2_90030, TX(14542), (truthy(th_90022) ? glue({TX(14543), b_90031, TX(14542)}) : TX(26)), TX(14537)});
}
// tugs 143983
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90333 = c[0]; Value b_90334 = c[1]; 
Value l_90335 = Value(array());
{ double q2_90336 = (M_PI / 14.0);
for (; ({ double t233393 = q2_90336; (t233393 < (num(b_90334) - 0.3)); }); (void)(q2_90336 = ({ double t233391 = q2_90336; (t233391 + (G.TAU58_3700 / 7.0)); }))) {
if (less(Value(q2_90336), a2_90333, 3)) {
(void)({ const Value t233394 = l_90335; ({ const Value t233395[] = {Value(q2_90336)}; invoke(t233394, NM(5), SITE(151677), t233395, uint32_t(1)); }); });
}
} }
return l_90335;
}
// face 144013
Value w16505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90355 = c[0]; 
(void)({ const Value t233432 = d_90355; set(self, NM(85), t233432, SITE(151714)); t233432; });
return self;
}
// function 144118
Value w16554(const Call& c) { (void)c;   const Value x_90388 = c.fn->held_()[0]; const Value pull2_90390 = c.fn->held_()[1];  Value p_90391 = c[0]; 
(void)({ const Value t233465 = p_90391; ({ const Value t233466[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t233465, NM(281), SITE(151745), t233466, uint32_t(3)); }); });
for (Walk t233467(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t233467.next();) { const Value t233468 = listOf(t233467.now()); Value a2_90392 = element(t233468, 0.0); Value r_90393 = element(t233468, 1.0);
(void)({ const Value t233469 = p_90391; ({ const Value t233470[] = {({ Value t233471 = add(x_90388, a2_90392); add(t233471, Value((0.012 * num(pull2_90390)))); }), Value(0.0), Value(function(w16555, "", 1, {}, 2)), add(r_90393, Value((0.05 * num(pull2_90390))))}; invoke(t233469, NM(404), SITE(151746), t233470, uint32_t(4)); }); });
}
return undefined;
}
// bl 144857
Value f16622(Value q2_90587, double a2_90581, double R3_90582, Value p_90584) { Globals& G = *now_; 
double u_90588 = std::cos(num(add(Value(a2_90581), q2_90587))); double v_90589 = std::sin(num(add(Value(a2_90581), q2_90587))); double y_90590 = (v_90589 * 0.05); double e_90591 = (u_90588 * R3_90582); double th_90592 = (0.035 + (0.03 * std::fabs(v_90589)));
(void)({ const Value t234047 = p_90584; ({ const Value t234048[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) + (th_90592 * 1.25)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) + th_90592))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.8)), Value(((y_90590 * 0.8) - th_90592))}), listed({Value((e_90591 * 0.3)), Value(((y_90590 * 0.3) - (th_90592 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_90589 > 0.0) ? TX(14698) : TX(14699))}; invoke(t234047, NM(571), SITE(152106), t234048, uint32_t(2)); }); });
(void)({ const Value t234049 = p_90584; ({ const Value t234050[] = {listed({listed({Value((e_90591 * 0.12)), Value((y_90590 * 0.1))}), listed({Value((e_90591 * 0.78)), Value((y_90590 * 0.78))})}), TX(14700), Value(0.008)}; invoke(t234049, NM(156), SITE(152107), t234050, uint32_t(3)); }); });
(void)({ const Value t234051 = p_90584; ({ const Value t234052[] = {listed({listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) + (th_90592 * 0.8)))}), listed({Value(e_90591), Value((y_90590 + (th_90592 * 0.4)))}), listed({Value(e_90591), Value((y_90590 - (th_90592 * 0.4)))}), listed({Value((e_90591 * 0.86)), Value(((y_90590 * 0.86) - (th_90592 * 0.8)))})}), G.BRASS_4438}; invoke(t234051, NM(571), SITE(152108), t234052, uint32_t(2)); }); });
return undefined;
}
// function 144909
Value w16634(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90617 = c.fn->held_()[0]; const Value a2_90618 = c.fn->held_()[1]; const Value t_90619 = c.fn->held_()[2]; const Value pull2_90620 = c.fn->held_()[3]; const Value side7_90621 = c.fn->held_()[4];  Value p2_90622 = c[0]; 
return ({ const Value t234122[] = {p2_90622, hook_90617, a2_90618, t_90619, pull2_90620, side7_90621}; call(G.blockAt_4469, undefined, t234122, uint32_t(6)); });
}
// function 145019
Value w16646(const Call& c) { (void)c;     const Value t234229 = listOf(c[0]); Value t_90676 = element(t234229, 0.0); Value w_90677 = element(t234229, 1.0); Value q2_90678 = element(t234229, 2.0); 
return listed({t_90676, (equal(w_90677, TX(2707)) ? TX(2706) : (equal(w_90677, TX(925)) ? TX(3060) : w_90677)), q2_90678});
}
// at 145120
Value w16660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90713 = c.fn->held_()[0]; const Value t0_90715 = c.fn->held_()[1]; const Value x_90714 = c.fn->held_()[2];  Value t_90716 = c[0]; 
return made(SHAPE(2341), {({ const Value t234281 = w_90713; ({ const Value t234282[] = {t_90716}; invoke(t234281, NM(6), SITE(152306), t234282, uint32_t(1)); }); }), made(SHAPE(2342), {Value(less(t_90716, t0_90715, 0)), ({ const Value t234283[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234283, uint32_t(3)); })}), (truthy(({ const Value t234284[] = {t_90716, t0_90715, add(t0_90715, Value(2.4))}; call(G.on4_4428, undefined, t234284, uint32_t(3)); })) ? listed({Value(function(w16661, "", 1, {x_90714, t_90716}, 2))}) : Value(array()))});
}
// at 145141
Value w16669(const Call& c) { (void)c;   const Value w_90730 = c.fn->held_()[0];  Value t_90731 = c[0]; 
return made(SHAPE(2345), {({ const Value t234344 = w_90730; ({ const Value t234345[] = {t_90731}; invoke(t234344, NM(6), SITE(152348), t234345, uint32_t(1)); }); })});
}
// function 145201
Value w16691(const Call& c) { (void)c;   const Value P14_90773 = c.fn->held_()[0]; const Value t_90776 = c.fn->held_()[1];  Value p_90777 = c[0]; 
return ({ const Value t234482 = p_90777; ({ const Value t234483[] = {add(get(P14_90773, NM(420), SITE(152446)), Value(0.36)), Value(1.5), Value(function(w16692, "", 1, {t_90776}, 2))}; invoke(t234482, NM(404), SITE(152447), t234483, uint32_t(3)); }); });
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
// talk 146627
Value w16875(const Call& c) { (void)c;     Value a2_91130 = c[0]; 
return ({ Obj* t235526 = object(3); copyInto(t235526, a2_91130); t235526->put(NM(205), ({ const Value t235529 = ({ const Value t235527 = get(a2_91130, NM(205), SITE(153252)); ({ const Value t235528[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t235527, NM(4), SITE(153253), t235528, uint32_t(1)); }); }); ({ const Value t235530[] = {Value(function(w16877, "", 1, {}, 2))}; invoke(t235529, NM(41), SITE(153254), t235530, uint32_t(1)); }); })); t235526->put(NM(6), Value(function(w16878, "at", 1, {a2_91130}, 2))); Value{t235526}; });
}
// at 148951
Value w17142(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91831 = c.fn->held_()[0]; const double x_91830 = num(c.fn->held_()[1]); const Value P14_91829 = c.fn->held_()[2];  Value t_91833 = c[0]; 
return made(SHAPE(2353), {({ const Value t237194 = w_91831; ({ const Value t237195[] = {t_91833}; invoke(t237194, NM(6), SITE(154317), t237195, uint32_t(1)); }); }), made(SHAPE(2394), {({ const Value t237196[] = {Value((-0.07)), Value(0.1), ({ const Value t237197[] = {t_91833, Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154318)))) / 1.15) + 1.6)), Value((((x_91830 - num(get(P14_91829, NM(420), SITE(154319)))) / 1.15) + 2.8))}; call(G.S23_4649, undefined, t237197, uint32_t(3)); })}; call(G.mix27_4646, undefined, t237196, uint32_t(3)); })})});
}
// function 148965
Value w17147(const Call& c) { (void)c;   const Value t0_91847 = c.fn->held_()[0];  Value q2_91848 = c[0]; 
return listed({Value((num(add(t0_91847, q2_91848)) - 0.02)), TX(609), Value(0.0), Value(0.2)});
}
// function 149138
Value w17197(const Call& c) { (void)c;     Value p2_92001 = c[0]; 
(void)({ const Value t237651 = p2_92001; ({ const Value t237652[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t237651, NM(97), SITE(154678), t237652, uint32_t(7)); }); });
(void)({ const Value t237653 = p2_92001; ({ const Value t237654[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(2502), Value(0.02)}; invoke(t237653, NM(215), SITE(154679), t237654, uint32_t(3)); }); });
return undefined;
}
// function 149149
Value w17198(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92004 = c[0]; 
Value w_92005 = ({ const Value t237655[] = {TX(2707), get(get(c2_92004, NM(601), SITE(154680)), NM(420), SITE(154681))}; construct(G.Way2_4405, t237655, uint32_t(2)); });
(void)({ const Value t237662 = ({ const Value t237660 = ({ const Value t237658 = ({ const Value t237656 = w_92005; ({ const Value t237657[] = {Value((-1.0))}; invoke(t237656, NM(613), SITE(154682), t237657, uint32_t(1)); }); }); ({ const Value t237659[] = {TX(716), Value(5.4), made(SHAPE(92), {TX(46)})}; invoke(t237658, NM(890), SITE(154683), t237659, uint32_t(3)); }); }); ({ const Value t237661[] = {TX(901), Value(2.0), made(SHAPE(95), {TX(4026), TX(402)})}; invoke(t237660, NM(890), SITE(154684), t237661, uint32_t(3)); }); }); invoke(t237662, NM(82), SITE(154685), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_92005, NM(93), SITE(154686)), listed({listed({Value(1.4), TX(2707), TX(15060)})}), Value(array()), Value(function(w17199, "at", 1, {w_92005}, 2))});
}
// gain 149634
Value w17267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(92), SITE(155055))) ? ({ double t238071 = (num(get(get(self, NM(92), SITE(155051)), NM(90), SITE(155052))) / 0.8); (t238071 * num(get(get(self, NM(92), SITE(155053)), NM(2188), SITE(155054)))); }) : 0.0));
}
// step 150059
Value w17325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_92318 = c[0]; 
if (truthy(({ const bool t238701 = !truthy(get(self, NM(392), SITE(155672))); t238701 ? Value(t238701) : ({ const Value t238700 = get(self, NM(392), SITE(155673)); !truthy(t238700) ? t238700 : Value(!truthy(get(self, NM(418), SITE(155674)))); }); }))) {
return undefined;
}
(void)(dt_92318 = Value(Jmin(0.1, num(dt_92318))));
(void)({ const Value t238702 = self; const Value t238704 = get(t238702, NM(93), SITE(155675)); const Value t238705 = add(t238704, dt_92318); set(t238702, NM(93), t238705, SITE(155676)); t238705; });
Value c2_92319 = get(self, NM(1305), SITE(155677)); Value g_92320 = (truthy(({ Value t238721; t238721 = ({ const Value t238722 = get(self, NM(304), SITE(155691)); if (t238722.none()) goto L238720; get(t238722, NM(288), SITE(155692)); }); L238720: t238721; })) ? ({ const Value t238706 = self; ({ const Value t238707[] = {get(self, NM(288), SITE(155678))}; invoke(t238706, NM(230), SITE(155679), t238707, uint32_t(1)); }); }) : ({ const Value t238719 = ({ const Value t238716 = get(self, NM(479), SITE(155680)); truthy(t238716) ? t238716 : (truthy(({ const Value t238715 = ({ Value t238713; t238713 = ({ const Value t238714 = get(self, NM(1980), SITE(155686)); if (t238714.none()) goto L238712; get(t238714, NM(288), SITE(155687)); }); L238712: t238713; }); !truthy(t238715) ? t238715 : Value(equal(get(self, NM(2230), SITE(155688)), Value(2.0))); })) ? ({ const Value t238708 = self; ({ const Value t238709[] = {({ const Value t238710 = get(self, NM(1980), SITE(155681)); ({ const Value t238711[] = {get(get(self, NM(1980), SITE(155682)), NM(93), SITE(155683))}; invoke(t238710, NM(288), SITE(155684), t238711, uint32_t(1)); }); })}; invoke(t238708, NM(230), SITE(155685), t238709, uint32_t(1)); }); }) : null); }); truthy(t238719) ? t238719 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238717 = (num(get(c2_92319, NM(32), SITE(155689))) / 2.0); truthy(t238717) ? t238717 : 0.0; })), Value(({ const double t238718 = (num(get(c2_92319, NM(155), SITE(155690))) / 2.0); truthy(t238718) ? t238718 : 0.0; }))}); })); double u_92321 = (1.0 - std::exp(((-num(dt_92318)) * 7.0)));
(void)({ const Value t238723 = c2_92319; const Value t238725 = get(t238723, NM(74), SITE(155693)); const Value t238726 = add(t238725, Value((({ Value t238727 = get(g_92320, NM(74), SITE(155694)); (num(t238727) - num(get(c2_92319, NM(74), SITE(155695)))); }) * u_92321))); set(t238723, NM(74), t238726, SITE(155696)); t238726; });
(void)({ const Value t238728 = c2_92319; const Value t238730 = get(t238728, NM(0), SITE(155697)); const Value t238731 = add(t238730, Value((({ Value t238732 = get(g_92320, NM(0), SITE(155698)); (num(t238732) - num(get(c2_92319, NM(0), SITE(155699)))); }) * u_92321))); set(t238728, NM(0), t238731, SITE(155700)); t238731; });
(void)({ const Value t238733 = c2_92319; const Value t238735 = get(t238733, NM(33), SITE(155701)); const Value t238736 = add(t238735, Value((({ Value t238737 = get(g_92320, NM(33), SITE(155702)); (num(t238737) - num(get(c2_92319, NM(33), SITE(155703)))); }) * u_92321))); set(t238733, NM(33), t238736, SITE(155704)); t238736; });
if ((std::fabs(({ Value t238738 = get(c2_92319, NM(74), SITE(155705)); (num(t238738) - num(get(g_92320, NM(74), SITE(155706)))); })) < 0.004)) {
(void)({ const Value t238739 = global(NM(2), SITE(155707)); ({ const Value t238740[] = {c2_92319, made(SHAPE(2423), {get(g_92320, NM(74), SITE(155708)), get(g_92320, NM(0), SITE(155709)), get(g_92320, NM(33), SITE(155710)), Value(true)})}; invoke(t238739, NM(400), SITE(155711), t238740, uint32_t(2)); }); });
} else {
(void)({ const bool t238741 = false; set(c2_92319, NM(497), Value(t238741), SITE(155712)); t238741; });
}
if (truthy(({ const Value t238746 = get(self, NM(479), SITE(155713)); !truthy(t238746) ? t238746 : Value((({ const Value t238742 = get(self, NM(479), SITE(155714)); const Value t238744 = get(t238742, NM(81), SITE(155715)); const double t238745 = (num(t238744) - num(dt_92318)); set(t238742, NM(81), Value(t238745), SITE(155716)); t238745; }) < 0.0)); }))) {
(void)({ const Value t238747 = self; invoke(t238747, NM(508), SITE(155717), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t238753 = get(self, NM(1904), SITE(155718)); !truthy(t238753) ? t238753 : Value(({ Value t238752 = ({ const Value t238748 = get(self, NM(1904), SITE(155719)); const Value t238750 = get(t238748, NM(93), SITE(155720)); const Value t238751 = add(t238750, dt_92318); set(t238748, NM(93), t238751, SITE(155721)); t238751; }); less(t238752, get(get(self, NM(1904), SITE(155722)), NM(81), SITE(155723)), 1); })); }))) {
(void)({ const Value t238754 = null; set(self, NM(1904), t238754, SITE(155724)); t238754; });
}
Value fire4_92322 = Value(function(w17326, "fire4", 3, {self}, 2)); Value r_92323 = get(self, NM(304), SITE(155725));
(void)({ const Value t238755 = self; ({ const Value t238756[] = {dt_92318}; invoke(t238755, NM(1859), SITE(155726), t238756, uint32_t(1)); }); });
if (truthy(r_92323)) {
{
Value a2_92330 = get(r_92323, NM(818), SITE(155727));
(void)({ const Value t238757 = r_92323; const Value t238759 = get(t238757, NM(818), SITE(155728)); const Value t238760 = add(t238759, dt_92318); set(t238757, NM(818), t238760, SITE(155729)); t238760; });
if (truthy(({ const Value t238765 = ({ Value t238762; t238762 = ({ const Value t238763 = get(r_92323, NM(2051), SITE(155730)); if (t238763.none()) goto L238761; ({ const Value t238764[] = {Value(function(w17327, "", 1, {a2_92330, r_92323}, 2))}; invoke(t238763, NM(8), SITE(155731), t238764, uint32_t(1)); }); }); L238761: t238762; }); !truthy(t238765) ? t238765 : get(self, NM(418), SITE(155732)); }))) {
(void)({ const Value t238766 = global(NM(2), SITE(155733)); ({ const Value t238767[] = {c2_92319, ({ const Value t238768 = self; ({ const Value t238769[] = {get(self, NM(288), SITE(155734))}; invoke(t238768, NM(230), SITE(155735), t238769, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t238766, NM(400), SITE(155736), t238767, uint32_t(3)); }); });
}
(void)({ const Value t238770[] = {r_92323, (equal(a2_92330, get(r_92323, NM(127), SITE(155737))) ? Value((num(a2_92330) - 0.01)) : a2_92330), get(r_92323, NM(818), SITE(155738))}; call(fire4_92322, undefined, t238770, uint32_t(3)); });
if (truthy(({ const Value t238773 = ({ const Value t238771 = get(r_92323, NM(900), SITE(155739)); !truthy(t238771) ? t238771 : Value(less(a2_92330, Value((num(element(get(r_92323, NM(900), SITE(155740)), 0.0)) - 0.6)), 0)); }); !truthy(t238773) ? t238773 : Value(({ Value t238772 = get(r_92323, NM(818), SITE(155741)); less(t238772, Value((num(element(get(r_92323, NM(900), SITE(155742)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t238775; t238775 = ({ const Value t238776 = get(r_92323, NM(80), SITE(155743)); const Value t238777 = get(t238776, NM(1780), SITE(155744)); if (t238777.none()) goto L238774; ({ const Value t238778[] = {Value(true)}; call(t238777, t238776, t238778, uint32_t(1)); }); }); L238774: t238775; });
}
if (({ Value t238779 = get(r_92323, NM(818), SITE(155745)); less(t238779, get(r_92323, NM(479), SITE(155746)), 3); })) {
(void)({ const Value t238780 = self; invoke(t238780, NM(478), SITE(155747), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(1980), SITE(155748)))) {
{
Value s3_92332 = get(self, NM(1980), SITE(155749)); Value a2_92333 = get(s3_92332, NM(93), SITE(155750));
(void)({ const Value t238781 = s3_92332; const Value t238783 = get(t238781, NM(93), SITE(155751)); const Value t238784 = add(t238783, dt_92318); set(t238781, NM(93), t238784, SITE(155752)); t238784; });
(void)({ const Value t238785[] = {s3_92332, a2_92333, get(s3_92332, NM(93), SITE(155753))}; call(fire4_92322, undefined, t238785, uint32_t(3)); });
if (({ Value t238786 = get(s3_92332, NM(93), SITE(155754)); less(t238786, get(s3_92332, NM(11), SITE(155755)), 3); })) {
{
(void)({ const Value t238787 = null; set(self, NM(1980), t238787, SITE(155756)); t238787; });
(void)({ const Value t238788 = get(self, NM(93), SITE(155757)); set(self, NM(3339), t238788, SITE(155758)); t238788; });
}
}
return undefined;
}
}
Value n3_92324 = ({ Value t238790; t238790 = ({ const Value t238791 = get(self, NM(2872), SITE(155759)); if (t238791.none()) goto L238789; element(t238791, 0.0); }); L238789: t238790; });
if (truthy(({ const Value t238797 = ({ const Value t238796 = ({ const Value t238795 = n3_92324; !truthy(t238795) ? t238795 : Value(({ double t238794 = ({ Value t238793 = get(self, NM(93), SITE(155760)); (num(t238793) - num(({ const Value t238792 = get(self, NM(1971), SITE(155761)); truthy(t238792) ? t238792 : Value(0.0); }))); }); less(Value(t238794), get(n3_92324, NM(6), SITE(155762)), 1); })); }); !truthy(t238796) ? t238796 : Value(!truthy(get(self, NM(479), SITE(155763)))); }); !truthy(t238797) ? t238797 : Value(!truthy(get(self, NM(1904), SITE(155764)))); }))) {
{
(void)({ const Value t238798 = get(self, NM(2872), SITE(155765)); invoke(t238798, NM(200), SITE(155766), nullptr, uint32_t(0)); });
(void)({ const Value t238802 = ({ Obj* t238799 = object(2); copyInto(t238799, ({ const Value t238800[] = {get(n3_92324, NM(1), SITE(155767)), ({ const Value t238801 = self; invoke(t238801, NM(3375), SITE(155768), nullptr, uint32_t(0)); })}; call(G.story2_4660, undefined, t238800, uint32_t(2)); })); t238799->put(NM(93), Value(0.0)); Value{t238799}; }); set(self, NM(1980), t238802, SITE(155769)); t238802; });
if (truthy(get(get(self, NM(1980), SITE(155770)), NM(881), SITE(155771)))) {
{
(void)({ Value t238805 = get(self, NM(2341), SITE(155774)); ({ const Value t238804 = add(({ const Value t238803 = get(get(self, NM(2341), SITE(155772)), NM(3710), SITE(155773)); truthy(t238803) ? t238803 : Value(0.0); }), Value(1.0)); set(t238805, NM(3710), t238804, SITE(155775)); t238804; }); });
({ const Value t238806 = get(self, NM(1033), SITE(155776)); const Value t238808 = get(t238806, NM(2044), SITE(155777)); const double t238809 = (num(t238808) + 1.0); set(t238806, NM(2044), Value(t238809), SITE(155778)); t238809; });
(void)({ const Value t238810 = null; set(get(self, NM(3708), SITE(155779)), NM(73), t238810, SITE(155780)); t238810; });
(void)({ const Value t238811 = self; invoke(t238811, NM(54), SITE(155781), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_92325 = get(self, NM(150), SITE(155782));
if (truthy(({ const Value t238814 = ({ const Value t238813 = ({ const Value t238812 = s2_92325; !truthy(t238812) ? t238812 : Value(equal(get(self, NM(392), SITE(155783)), TX(2705))); }); !truthy(t238813) ? t238813 : Value(!truthy(get(self, NM(1980), SITE(155784)))); }); !truthy(t238814) ? t238814 : Value(!truthy(get(self, NM(479), SITE(155785)))); }))) {
{
Value on13_92334 = ({ const Value t238815[] = {get(self, NM(93), SITE(155786)), s2_92325}; call(G.pumping_4377, undefined, t238815, uint32_t(2)); });
if (truthy(({ const Value t238817 = ({ const Value t238816 = on13_92334; !truthy(t238816) ? t238816 : Value(!truthy(get(self, NM(845), SITE(155787)))); }); !truthy(t238817) ? t238817 : Value(!truthy(get(self, NM(3709), SITE(155788)))); }))) {
{
(void)({ const Value t238818 = get(self, NM(93), SITE(155789)); set(self, NM(2571), t238818, SITE(155790)); t238818; });
(void)({ const double t238819 = 1.0; set(self, NM(3709), Value(t238819), SITE(155791)); t238819; });
if (!truthy(get(self, NM(1904), SITE(155792)))) {
{
Value l_92335 = ({ Value t238822 = ({ const Value t238821 = get(self, NM(2341), SITE(155795)); Value t238820 = get(t238821, NM(1904), SITE(155793)); if (!truthy(t238820)) { t238820 = Value(object()); set(t238821, NM(1904), t238820, SITE(155794)); } t238820; }); f5237(t238822, TX(2705), TX(931), get(get(self, NM(141), SITE(155796)), NM(86), SITE(155797)), undefined); });
if (truthy(l_92335)) {
(void)({ const Value t238823 = self; ({ const Value t238824[] = {TX(2705), l_92335, Value(0.9)}; invoke(t238823, NM(3673), SITE(155798), t238824, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t238825 = on13_92334; set(self, NM(845), t238825, SITE(155799)); t238825; });
}
}
return undefined;
}
// function 150176
Value w17344(const Call& c) { (void)c;     Value q2_92361 = c[0]; 
return Value(!truthy(({ const Value t238971 = listed({TX(622), TX(3504), TX(3612), TX(1131)}); ({ const Value t238972[] = {get(q2_92361, NM(1), SITE(155940))}; invoke(t238971, NM(241), SITE(155941), t238972, uint32_t(1)); }); })));
}
// function 150362
Value w17375(const Call& c) { (void)c;   const Value R3_92439 = c.fn->held_()[0]; const Value G14_92437 = c.fn->held_()[1]; const double up6_92445 = num(c.fn->held_()[2]); const Value a2_92441 = c.fn->held_()[3];  Value p2_92486 = c[0]; 
return ({ const Value t239492 = R3_92439; ({ const Value t239493[] = {p2_92486, G14_92437, Value(up6_92445), a2_92441}; invoke(t239492, NM(2039), SITE(156442), t239493, uint32_t(4)); }); });
}
// function 150587
Value w17423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_92610 = c.fn->held_()[0];  Value id_92618 = c[0]; 
Value l_92619 = element(G.BY_4643, id_92618);
if (truthy(l_92619)) {
(void)({ Value t239784 = get(self, NM(1956), SITE(156744)); ({ const Value t239783 = element(l_92619, 3.0); set(t239784, NM(2172), t239783, SITE(156745)); t239783; }); });
}
(void)({ Value t239786; t239786 = ({ const Value t239787 = app_92610; const Value t239788 = get(t239787, NM(2193), SITE(156746)); if (t239788.none()) goto L239785; ({ const Value t239789[] = {get(self, NM(331), SITE(156747)), id_92618}; call(t239788, t239787, t239789, uint32_t(2)); }); }); L239785: t239786; });
return undefined;
}
// function 151675
Value w17601(const Call& c) { Globals& G = *now_; (void)c;   const Value col_93107 = c.fn->held_()[0];  Value p2_93121 = c[0]; 
return ({ const Value t240966 = p2_93121; ({ const Value t240967[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_4793, col_93107), 1.0), Value(0.0)}; invoke(t240966, NM(586), SITE(157652), t240967, uint32_t(6)); }); });
}
// place5 151867
Value w17623(const Call& c) { (void)c;     Value d_93243 = c[0]; 
Box* a2_93244 = box(Value(0.0));
return ({ const Value t241239 = ({ const Value t241237 = get(d_93243, NM(1654), SITE(157777)); ({ const Value t241238[] = {Value(0.0), Value(5.0)}; invoke(t241237, NM(187), SITE(157778), t241238, uint32_t(2)); }); }); ({ const Value t241240[] = {Value(function(w17624, "", 1, {Value(reinterpret_cast<uint64_t>(a2_93244), 0)}, 2))}; invoke(t241239, NM(41), SITE(157779), t241240, uint32_t(1)); }); });
}
// cam 151883
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93256 = c[0]; 
Value l_93257 = ({ const Value t241265 = G.lot3_4799; ({ const Value t241266[] = {c2_93256}; invoke(t241265, NM(768), SITE(157798), t241266, uint32_t(1)); }); }); Value e_93258 = ({ const Value t241267 = G.lot3_4799; ({ const Value t241268[] = {l_93257}; invoke(t241267, NM(82), SITE(157799), t241268, uint32_t(1)); }); }); double f3_93259 = Jmin(1.0, ({ Value t241269 = get(c2_93256, NM(141), SITE(157800)); (num(t241269) / num(add(e_93258, Value(2.4)))); }));
if (truthy(get(c2_93256, NM(423), SITE(157801)))) {
return made(SHAPE(185), {Value((num(e_93258) / 2.0)), Value(f3_93259)});
}
Value at11_93260 = ({ const Value t241270 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t241271[] = {Value(function(w17629, "", 2, {l_93257, c2_93256}, 2)), Value(0.0)}; invoke(t241270, NM(473), SITE(157802), t241271, uint32_t(2)); }); }); Value u_93261 = ({ const Value t241272[] = {get(c2_93256, NM(93), SITE(157803)), Value((G.SIGN2_4797 + 0.1)), Value((G.SIGN2_4797 + 1.9))}; call(G.st_4762, undefined, t241272, uint32_t(3)); }); double z_93262 = Jmax(0.6, f3_93259);
return made(SHAPE(185), {({ const Value t241273[] = {at11_93260, ({ const Value t241274[] = {Value((num(get(element(l_93257, 3.0), NM(191), SITE(157804))) - 0.6)), Value(0.0), e_93258}; call(G.clamp45_4759, undefined, t241274, uint32_t(3)); }), u_93261}; call(G.mix31_4760, undefined, t241273, uint32_t(3)); }), ({ const Value t241275[] = {Value(1.0), Value(z_93262), u_93261}; call(G.mix31_4760, undefined, t241275, uint32_t(3)); })});
}
// function 153053
Value w17770(const Call& c) { (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]); const double rot_93860 = num(c.fn->held_()[4]);  Value p_93894 = c[0]; 
return ({ const Value t243113 = p_93894; ({ const Value t243114[] = {Value(0.0), Value(0.0), Value(function(w17771, "", 1, {b_93863, Value(h4_93859), Value(reinterpret_cast<uint64_t>(z_93893), 0), Value(th_93857)}, 2)), Value(rot_93860)}; invoke(t243113, NM(404), SITE(159299), t243114, uint32_t(4)); }); });
}
// function 153523
Value w17840(const Call& c) { (void)c;     Value p2_94131 = c[0]; 
return ({ const Value t243703 = p2_94131; ({ const Value t243704[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243703, NM(281), SITE(159737), t243704, uint32_t(4)); }); });
}
// function 153883
Value w17886(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94350 = num(c.fn->held_()[0]);  Value p2_94351 = c[0]; 
{ double i_94352 = 0.0;
for (; (i_94352 < n3_94350); (i_94352 = (i_94352 + 1.0))) {
{
double e_94353 = ({ double t244217 = ((i_94352 - ((n3_94350 - 1.0) / 2.0)) * ((n3_94350 > 5.0) ? 0.085 : 0.12)); (t244217 + ((num(({ const Value t244216[] = {Value(61.0), Value(i_94352)}; call(G.hash_29, undefined, t244216, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_94354 = ({ Value t244219 = G.BAND3_4881; element(t244219, ({ double t244218 = i_94352; Jmod(t244218, num(lengthOf(G.BAND3_4881, SITE(160056)))); })); }); double l_94355 = (0.088 + (0.014 * num(({ const Value t244220[] = {Value(62.0), Value(i_94352)}; call(G.hash_29, undefined, t244220, uint32_t(2)); }))));
(void)({ const Value t244221 = p2_94351; ({ const Value t244222[] = {Value(0.0), Value(0.0), Value(function(w17887, "", 1, {Value(l_94355), c2_94354}, 2)), Value(e_94353)}; invoke(t244221, NM(404), SITE(160057), t244222, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 155181
Value w18092(const Call& c) { Globals& G = *now_; (void)c;     Value p_94977 = c[0]; 
(void)({ const Value t245893[] = {p_94977, Value(1.5), Value(0.42)}; call(G.board8_4916, undefined, t245893, uint32_t(3)); });
(void)({ const Value t245894 = p_94977; ({ const Value t245895[] = {Value(0.115), Value(0.3), Value(function(w18093, "", 1, {}, 2))}; invoke(t245894, NM(404), SITE(160741), t245895, uint32_t(3)); }); });
return undefined;
}
// function 155338
Value w18128(const Call& c) { Globals& G = *now_; (void)c;     Value __95069 = c[0]; Value n3_95070 = c[1]; 
return glue({Value(Jround(({ Value t246122 = ({ const Value t246121[] = {n3_95070}; call(G.num4_4928, undefined, t246121, uint32_t(1)); }); (num(t246122) * num(element(get(get(G.U_107, NM(524), SITE(160939)), NM(867), SITE(160940)), 0.0))); }))), TX(15879)});
}
// hint 155779
Value w18201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_95199 = ({ Arr* t246770 = array(2); t246770->push(get(self, NM(81), SITE(161654))); spread(t246770, get(self, NM(6), SITE(161655))); const Value t246770r = call(G.hint_6019, undefined, t246770->a, uint32_t(t246770->n)); keep(t246770); t246770r; });
return (truthy(t_95199) ? glue({TX(15933), ({ const Value t246771[] = {t_95199}; call(G.h3_4931, undefined, t246771, uint32_t(1)); }), TX(4446)}) : TX(26));
}
// function 155857
Value w18243(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95287 = c[0]; 
return glue({TX(15991), Value((num(({ const Value t247109 = get(self, NM(83), SITE(161979)); ({ const Value t247110[] = {c2_95287}; invoke(t247109, NM(5), SITE(161980), t247110, uint32_t(1)); }); })) - 1.0)), TX(13413), (truthy(get(c2_95287, NM(820), SITE(161981))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247111[] = {get(c2_95287, NM(1844), SITE(161982))}; call(G.h3_4931, undefined, t247111, uint32_t(1)); }), (truthy(({ const Value t247113[] = {c2_95287}; call(G.sum4_4934, undefined, t247113, uint32_t(1)); })) ? glue({TX(15913), ({ const Value t247112[] = {c2_95287}; call(G.sum4_4934, undefined, t247112, uint32_t(1)); }), TX(15914)}) : TX(26)), TX(4396)});
}
// function 155943
Value w18282(const Call& c) { (void)c;     Value c2_95386 = c[0]; 
return get(c2_95386, NM(1852), SITE(162211));
}
// noLamps 156784
Value w18373(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_4976 || (!less(get(get(G.host3_4947, NM(907), SITE(162795)), NM(1366), SITE(162796)), Value(0.0), 1) && ({ ({ const Value t247954[] = {TX(16208), TX(26), Value(1400.0)}; call(G.say3_6156, undefined, t247954, uint32_t(3)); }); (true); }))));
}
// togLights 156792
Value w18376(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_5030, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t247958 = G.lamps2_5029; ({ const bool t247957 = !truthy(get(G.lamps2_5029, NM(423), SITE(162799))); set(t247958, NM(2169), Value(t247957), SITE(162800)); t247957; }); });
(void)({ Value t247960 = G.lamps2_5029; ({ const double t247959 = num(get(G.lamps2_5029, NM(2169), SITE(162801))); set(t247960, NM(423), Value(t247959), SITE(162802)); t247959; }); });
(void)({ Value t247963 = G.lamps2_5029; ({ const bool t247962 = ({ Value t247961 = get(G.lamps2_5029, NM(2169), SITE(162803)); equal(t247961, get(G.lamps2_5029, NM(179), SITE(162804))); }); set(t247963, NM(1337), Value(t247962), SITE(162805)); t247962; }); });
(void)({ const Value t247964[] = {Value(15.0)}; call(G.buzz_4994, undefined, t247964, uint32_t(1)); });
(void)({ const Value t247965[] = {(truthy(get(G.lamps2_5029, NM(2169), SITE(162806))) ? TX(16209) : TX(16210)), TX(26), Value(1200.0)}; call(G.say3_6156, undefined, t247965, uint32_t(3)); });
return undefined;
}
// function 156845
Value w18380(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247993[] = {Value(false)}; call(G.power_5044, undefined, t247993, uint32_t(1)); });
return undefined;
}
// togThree 157064
Value w18429(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S36_4966, NM(288), SITE(163019)), TX(2607)) && !equal(get(G.S36_4966, NM(288), SITE(163020)), TX(15)))) {
return undefined;
}
(void)({ const Value t248173 = G.tour_5129; ({ const Value t248174[] = {Value(!truthy(get(get(G.tour_5129, NM(150), SITE(163021)), NM(2236), SITE(163022))))}; invoke(t248173, NM(843), SITE(163023), t248174, uint32_t(1)); }); });
(void)f5411();
return undefined;
}
// driver 157232
Value w18462(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16282), ({ const Value t248301 = ({ const Value t248299 = ({ const Value t248298 = G.drivers_3935; invoke(t248298, NM(83), SITE(163146), nullptr, uint32_t(0)); }); ({ const Value t248300[] = {Value(function(w18463, "", 1, {}, 2))}; invoke(t248299, NM(41), SITE(163147), t248300, uint32_t(1)); }); }); ({ const Value t248302[] = {TX(26)}; invoke(t248301, NM(42), SITE(163148), t248302, uint32_t(1)); }); }), TX(16283), ({ const Value t248303[] = {get(get(G.drivers_3935, NM(907), SITE(163149)), NM(18), SITE(163150))}; call(G.esc_5100, undefined, t248303, uint32_t(1)); }), TX(16284), (less(lengthOf(({ const Value t248304 = G.drivers_3935; invoke(t248304, NM(83), SITE(163151), nullptr, uint32_t(0)); }), SITE(163152)), Value(1.0), 1) ? glue({TX(16285), (truthy(G.sureD_5123) ? TX(16286) : TX(16287)), TX(4396)}) : TX(26)), TX(16288)});
}
// function 157294
Value w18501(const Call& c) { Globals& G = *now_; (void)c;     const Value t248575 = listOf(c[0]); Value k_95640 = element(t248575, 0.0); Value n3_95641 = element(t248575, 1.0); 
return glue({TX(16556), k_95640, TX(4448), (equal(G.asking_5103, k_95640) ? TX(2241) : TX(26)), TX(13345), n3_95641, TX(15396), (equal(G.asking_5103, k_95640) ? TX(16557) : ({ const Value t248578 = ({ const Value t248576 = G.pad_5152; ({ const Value t248577[] = {element(get(G.pad_5152, NM(41), SITE(163440)), k_95640)}; invoke(t248576, NM(18), SITE(163441), t248577, uint32_t(1)); }); }); truthy(t248578) ? t248578 : TX(16421); })), TX(16014)});
}
// function 157348
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95656 = c.fn->held_()[0];  Value k_95657 = c[0]; 
return Value(({ Value t248642 = element(get(G.S36_4966, NM(2184), SITE(163475)), k_95657); equal(t248642, element(l_95656, k_95657)); }));
}
// controls 157349
Value w18530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248678 = ({ const Value t248672 = ({ const Value t248670 = global(NM(2), SITE(163517)); ({ const Value t248671[] = {G.CONTROLS_4964}; invoke(t248670, NM(415), SITE(163518), t248671, uint32_t(1)); }); }); ({ const Value t248673[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t248672, NM(268), SITE(163519), t248673, uint32_t(1)); }); }); !truthy(t248678) ? t248678 : Value(!truthy(lengthOf(({ const Value t248674 = global(NM(2), SITE(163520)); ({ const Value t248675[] = {({ const Value t248676 = G.store4_3934; ({ const Value t248677[] = {TX(82), Value(object())}; invoke(t248676, NM(147), SITE(163521), t248677, uint32_t(2)); }); })}; invoke(t248674, NM(415), SITE(163522), t248675, uint32_t(1)); }); }), SITE(163523)))); });
}
// function 157931
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_5073, undefined, nullptr, uint32_t(0));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f48, "flow.js:16 gust"},
{(const void*)f265, "road.js:86 plain11"},
{(const void*)w372, "road.js:190 function"},
{(const void*)w471, "figure.js:151 function"},
{(const void*)w488, "figure.js:167 function"},
{(const void*)w516, "figure.js:193 bag"},
{(const void*)w568, "figure.js:199 bar"},
{(const void*)f600, "fauna.js:174 tail3"},
{(const void*)w753, "roadstop.js:51 r"},
{(const void*)w758, "roadstop.js:56 function"},
{(const void*)w843, "stationlocal.js:60 function"},
{(const void*)w1245, "stationrest.js:74 function"},
{(const void*)g1279, "stationmoonrest.js:38 function"}, {(const void*)w1279, "stationmoonrest.js:38 function"},
{(const void*)g1283, "stationmoonrest.js:40 function"}, {(const void*)w1283, "stationmoonrest.js:40 function"},
{(const void*)w1372, "stationmoon.js:33 function"},
{(const void*)w1385, "stationmoon.js:35 function"},
{(const void*)w1449, "carlines.js:79 function"},
{(const void*)f1572, "carart.js:1349 lay2"},
{(const void*)w1640, "roadcut.js:37 function"},
{(const void*)w1648, "roadcut.js:48 function"},
{(const void*)w1981, "roadview.js:459 r"},
{(const void*)w2009, "roadview.js:507 function"},
{(const void*)w2033, "roadview.js:574 function"},
{(const void*)w2153, "roadview.js:261 function"},
{(const void*)f2185, "roadview.js:591 hot3"}, {(const void*)w2185, "roadview.js:591 hot3"},
{(const void*)w2187, "roadview.js:591 function"},
{(const void*)w2198, "roadview.js:707 function"},
{(const void*)f2214, "roadview.js:746 G14"},
{(const void*)f2224, "alpsland.js:40 hut3"}, {(const void*)w2224, "alpsland.js:40 hut3"},
{(const void*)w2363, "nevadaland.js:133 function"},
{(const void*)f2645, "asiaplaces.js:59 open10"},
{(const void*)f2735, "asiabazaar.js:44 q2"},
{(const void*)f2761, "floridaview.js:214 tree3"},
{(const void*)f2843, "floridacity.js:38 lobby"},
{(const void*)f3071, "mooncity.js:234 streetPieces"},
{(const void*)w3077, "mooncity.js:247 span"},
{(const void*)w3085, "moonsky.js:11 before"},
{(const void*)f3097, "moonsky.js:35 lightOn"},
{(const void*)w3218, "dreamview.js:172 function"},
{(const void*)f3440, "japansights.js:82 yakatabune"}, {(const void*)w3440, "japansights.js:82 yakatabune"},
{(const void*)f3562, "form3.js:14 shape8"},
{(const void*)f3580, "form3.js:62 push"},
{(const void*)f3595, "form3.js:99 faces2"},
{(const void*)f3632, "form3.js:103 lit6"},
{(const void*)w3637, "form3.js:112 function"},
{(const void*)w3659, "form3.js:117 function"},
{(const void*)f3697, "houses.js:13 of2"},
{(const void*)w3856, "skin.js:37 function"},
{(const void*)w3995, "solid.js:110 function"},
{(const void*)w4001, "solid.js:111 function"},
{(const void*)w4018, "solid.js:124 function"},
{(const void*)f4086, "traffic.js:622 podend"},
{(const void*)w4137, "fork.js:24 function"},
{(const void*)w4235, "stage.js:14 function"},
{(const void*)f4304, "builder.js:15 dream2"},
{(const void*)w4319, "builder.js:38 rumour"},
{(const void*)w4344, "builder.js:59 function"},
{(const void*)f4359, "builder.js:135 shelfGroup"}, {(const void*)w4359, "builder.js:135 shelfGroup"},
{(const void*)f4392, "career.js:263 entrants"},
{(const void*)f4508, "career.js:695 nextRun"},
{(const void*)w4545, "career.js:816 build"},
{(const void*)w4625, "shoprudy.js:31 function"},
{(const void*)w4654, "shoprudy.js:39 function"},
{(const void*)f4700, "shopunder.js:15 down3"},
{(const void*)w4728, "shopunder.js:47 function"},
{(const void*)w4893, "shophome.js:64 function"},
{(const void*)w4936, "shopshed.js:23 function"},
{(const void*)w4942, "shopshed.js:119 shedV10"},
{(const void*)w4944, "shopshed.js:121 at"},
{(const void*)w5007, "shopshed.js:201 function"},
{(const void*)f5022, "shopshed.js:222 smells"}, {(const void*)w5022, "shopshed.js:222 smells"},
{(const void*)w5024, "shopshed.js:224 view"},
{(const void*)w5286, "shopdeal.js:100 function"},
{(const void*)f5310, "shopbig.js:23 dx"},
{(const void*)w5444, "shim.js:2 querySelector"},
{(const void*)w5476, "report.js:31 mark"},
{(const void*)w5560, "motion.js:104 soft"},
{(const void*)w5567, "motion.js:132 edges"},
{(const void*)w5634, "draw.js:159 setCar"},
{(const void*)w5862, "dials2.js:418 function"},
{(const void*)w5878, "dials.js:6 clamp3"},
{(const void*)w5894, "dials.js:62 ring"},
{(const void*)w5936, "dials.js:132 live"},
{(const void*)w5946, "dials.js:153 live"},
{(const void*)w6023, "dials.js:335 pos"},
{(const void*)w6251, "germanyview.js:86 function"},
{(const void*)w6265, "germanyview.js:92 function"},
{(const void*)w6303, "germanchurches.js:62 function"},
{(const void*)f6370, "alpsview.js:33 X"},
{(const void*)w6403, "alpsview.js:72 function"},
{(const void*)w6507, "germanysights.js:81 bavfarm"},
{(const void*)w6530, "germanysights.js:114 manor"},
{(const void*)w6645, "germanyregions.js:7 day"},
{(const void*)w6789, "roadcars.js:68 farm"},
{(const void*)w6811, "roadhorn.js:16 rnd"},
{(const void*)w6837, "roaddrivers.js:80 constructor"},
{(const void*)w6913, "roadclose.js:72 thin"},
{(const void*)w7072, "figure.js:35 kneel"},
{(const void*)w7073, "figure.js:36 squat"},
{(const void*)w7095, "figure.js:59 fiddle"},
{(const void*)w7129, "figure.js:93 write"},
{(const void*)w7189, "fauna.js:113 spell"},
{(const void*)f7331, "stationroom.js:46 most"},
{(const void*)w7372, "roadstop.js:125 berth"},
{(const void*)w7421, "stationlocal.js:9 function"},
{(const void*)g7439, "stationlocal.js:29 function"}, {(const void*)w7439, "stationlocal.js:29 function"},
{(const void*)w7478, "stationplays.js:23 snack"},
{(const void*)g7491, "stationplays.js:78 function"}, {(const void*)w7491, "stationplays.js:78 function"},
{(const void*)w7729, "stationlife.js:213 one"},
{(const void*)w7788, "stationlife.js:256 glass"},
{(const void*)w7918, "paint.js:91 function"},
{(const void*)w7949, "carart.js:1270 function"},
{(const void*)w8087, "roadage.js:149 function"},
{(const void*)w8111, "cloudpaint.js:10 function"},
{(const void*)w8130, "cloudpaint.js:92 cb"},
{(const void*)w8220, "weather.js:61 line"},
{(const void*)w8288, "wild.js:91 function"},
{(const void*)w8336, "weatherview.js:52 veilOver"},
{(const void*)w8365, "weatherview.js:102 sunk"},
{(const void*)w8442, "roadview.js:19 hexOf2"},
{(const void*)w8516, "alpssights.js:22 bell3"},
{(const void*)w8526, "alpssights.js:37 isola"},
{(const void*)w8544, "alpssights.js:65 function"},
{(const void*)w8557, "alpssights.js:87 skijump"},
{(const void*)w8631, "alpsland.js:10 lake2"},
{(const void*)w8706, "alpslittles.js:8 heap2"},
{(const void*)w8748, "alpslittles.js:79 skischool"},
{(const void*)w8767, "alps.js:45 function"},
{(const void*)w8778, "alps.js:88 function"},
{(const void*)w8815, "nevadaview.js:37 sagebush"},
{(const void*)w8963, "nevadaland.js:23 function"},
{(const void*)w9001, "nevadaland.js:139 palmRow"},
{(const void*)w9063, "nevadathird.js:10 species"},
{(const void*)w9101, "nevadasights.js:36 function"},
{(const void*)w9212, "nevadasights.js:163 dairy"},
{(const void*)w9247, "nevadalittles.js:38 milepin"},
{(const void*)w9374, "nevadacity.js:8 function"},
{(const void*)f9391, "nevadacity.js:48 w"},
{(const void*)w9470, "africaplants.js:19 gum"},
{(const void*)w9501, "africaplants.js:32 gum"},
{(const void*)w9544, "africalittles.js:33 function"},
{(const void*)w9604, "africalittles.js:73 fireside"},
{(const void*)w9691, "africaview.js:57 function"},
{(const void*)w9703, "africaview.js:68 pinnacles"},
{(const void*)w9707, "africaview.js:70 function"},
{(const void*)f9730, "africaview.js:160 under9"},
{(const void*)w9902, "asiaview.js:215 temple"},
{(const void*)w9919, "asiaview.js:261 function"},
{(const void*)w10009, "asiaplaces.js:17 treefern"},
{(const void*)w10158, "africaplaces.js:136 hotsprings"},
{(const void*)w10236, "africaplaces.js:233 backhouse"},
{(const void*)w10321, "asiabazaar.js:19 function"},
{(const void*)w10323, "asiabazaar.js:21 function"},
{(const void*)w10364, "asiabazaar.js:66 phsar"},
{(const void*)w10455, "floridaview.js:31 seagrape"},
{(const void*)w10524, "floridaview.js:201 funpark"},
{(const void*)w10539, "floridaview.js:221 swimmer"},
{(const void*)w10542, "floridaview.js:226 volley"},
{(const void*)w10746, "floridaplaces.js:235 function"},
{(const void*)w10826, "floridacity.js:44 function"},
{(const void*)w10830, "floridacity.js:52 poolhotel"},
{(const void*)w10910, "moonlock.js:25 roomAt"},
{(const void*)w10968, "moonstamp.js:56 terrace"},
{(const void*)f10991, "moonstamp.js:78 r"},
{(const void*)w11088, "moontown.js:134 pickItem"},
{(const void*)w11168, "moonsky.js:8 space"},
{(const void*)w11178, "moonlockview.js:12 spanIn"},
{(const void*)f11238, "moonsights.js:25 x"},
{(const void*)w11243, "moonsights.js:46 function"},
{(const void*)w11299, "dreamview.js:52 pieces"},
{(const void*)w11417, "japankit.js:66 function"},
{(const void*)w11551, "japanplaces.js:29 sobaya"},
{(const void*)w11607, "japanplaces.js:79 footbath"},
{(const void*)w11613, "japanplaces.js:84 skihill"},
{(const void*)w11635, "japanlittles.js:18 function"},
{(const void*)w11701, "japanlittles.js:91 function"},
{(const void*)w11722, "japanlittles.js:114 cherrypicnic"},
{(const void*)w11844, "mould.js:7 colourOf"},
{(const void*)w11864, "stamps.js:27 function"},
{(const void*)w12050, "moon.js:67 function"},
{(const void*)f12082, "moon.js:85 V3"},
{(const void*)w12114, "moon.js:116 function"},
{(const void*)w12141, "moon.js:138 front"},
{(const void*)w12167, "moon.js:145 function"},
{(const void*)w12183, "moon.js:147 falls"},
{(const void*)w12242, "moon.js:204 put"},
{(const void*)f12262, "moon.js:226 P14"},
{(const void*)w12580, "sky.js:7 lifeOf"},
{(const void*)w12677, "traffic.js:62 hole2"},
{(const void*)w12707, "traffic.js:130 back"},
{(const void*)w12740, "traffic.js:196 back"},
{(const void*)w12852, "traffic.js:391 function"},
{(const void*)w12977, "traffic.js:609 nose"},
{(const void*)w13065, "eight.js:158 draw"},
{(const void*)w13197, "young.js:479 bonnet"},
{(const void*)w13222, "young.js:682 dash"},
{(const void*)f13277, "street.js:318 p"},
{(const void*)w13300, "street.js:526 bonnet"},
{(const void*)w13330, "icons.js:82 front"},
{(const void*)w13565, "hoods.js:89 draw"},
{(const void*)w13594, "maker.js:10 empty"},
{(const void*)w13654, "herd.js:13 add9"},
{(const void*)w13707, "moonview.js:90 P14"},
{(const void*)w13763, "others.js:58 beam2"},
{(const void*)w13819, "view.js:63 function"},
{(const void*)w13946, "clocks.js:258 dial"},
{(const void*)w13955, "clocks.js:285 function"},
{(const void*)w13960, "clocks.js:300 needle"},
{(const void*)w13985, "room.js:28 f"},
{(const void*)w14089, "cars3.js:20 door"},
{(const void*)w14163, "crash.js:1 bag"},
{(const void*)w14224, "shopthings.js:1 pizza"},
{(const void*)w14299, "shopthings.js:103 function"},
{(const void*)w14333, "shopthings.js:133 function"},
{(const void*)w14454, "scene.js:161 plan"},
{(const void*)w14496, "scene.js:353 driver"},
{(const void*)w14562, "scene.js:597 function"},
{(const void*)w14563, "scene.js:598 function"},
{(const void*)w14564, "scene.js:600 warm"},
{(const void*)f14615, "crash.js:95 sh2"},
{(const void*)w14729, "names.js:4 all5"},
{(const void*)w14774, "garage.js:76 side"},
{(const void*)w14876, "crowd.js:268 ctxOk"},
{(const void*)w14927, "surroundlife.js:34 function"},
{(const void*)w14934, "surroundlife.js:41 function"},
{(const void*)w14953, "surroundlife.js:61 function"},
{(const void*)w15018, "surroundlife.js:130 function"},
{(const void*)w15050, "surroundlife.js:164 function"},
{(const void*)w15107, "surroundlife.js:210 function"},
{(const void*)w15128, "surround.js:36 function"},
{(const void*)w15217, "surround.js:129 function"},
{(const void*)f15453, "station.js:218 puff3"},
{(const void*)w15498, "announcer.js:31 function"},
{(const void*)w15522, "announcer.js:58 function"},
{(const void*)w15546, "announcer.js:85 function"},
{(const void*)w15655, "roaddock.js:18 constructor"},
{(const void*)w15676, "roadfeel.js:8 fresh"},
{(const void*)w15689, "tour.js:29 put"},
{(const void*)w15777, "pad.js:15 clamp26"},
{(const void*)w15782, "pad.js:22 yes"},
{(const void*)w15889, "career.js:223 function"},
{(const void*)w15900, "career.js:234 function"},
{(const void*)w16039, "career.js:505 need2"},
{(const void*)w16042, "career.js:507 cash"},
{(const void*)w16048, "career.js:513 function"},
{(const void*)w16058, "career.js:516 function"},
{(const void*)w16093, "career.js:549 loan"},
{(const void*)w16118, "career.js:582 no"},
{(const void*)w16247, "career.js:916 function"},
{(const void*)w16292, "career.js:942 function"},
{(const void*)f16371, "careerrun.js:93 row7"},
{(const void*)w16497, "shopway.js:15 tugs"},
{(const void*)w16505, "shopway.js:24 face"},
{(const void*)w16554, "shopunder.js:23 function"},
{(const void*)f16622, "shopollie.js:108 bl"},
{(const void*)w16634, "shopollie.js:115 function"},
{(const void*)w16646, "shopollie.js:137 function"},
{(const void*)w16660, "shopollie.js:177 at"},
{(const void*)w16669, "shopollie.js:179 at"},
{(const void*)w16691, "shopollie.js:184 function"},
{(const void*)w16719, "shophome.js:1 RARE"},
{(const void*)w16720, "shophome.js:1 STORIES"},
{(const void*)w16793, "shophome.js:5 on5"},
{(const void*)w16875, "shophome.js:122 talk"},
{(const void*)w17142, "shoplife.js:29 at"},
{(const void*)w17147, "shoplife.js:31 function"},
{(const void*)w17197, "shoplife.js:46 function"},
{(const void*)w17198, "shoplife.js:47 function"},
{(const void*)w17267, "shopsound.js:22 gain"},
{(const void*)w17325, "shop.js:35 step"},
{(const void*)w17344, "shop.js:57 function"},
{(const void*)w17375, "shop.js:92 function"},
{(const void*)w17423, "shopview.js:18 function"},
{(const void*)w17601, "firstplaces.js:57 function"},
{(const void*)w17623, "firstplaces.js:101 place5"},
{(const void*)w17628, "firstplaces.js:106 cam"},
{(const void*)w17770, "firstevening.js:179 function"},
{(const void*)w17840, "tin.js:103 function"},
{(const void*)w17886, "lastweek.js:79 function"},
{(const void*)w18092, "weekcard.js:182 back"},
{(const void*)w18128, "careerview.js:12 function"},
{(const void*)w18201, "careerview.js:147 hint"},
{(const void*)w18243, "careerview.js:188 function"},
{(const void*)w18282, "careerview.js:238 function"},
{(const void*)w18373, "main.js:216 noLamps"},
{(const void*)w18376, "main.js:217 togLights"},
{(const void*)w18380, "main.js:225 function"},
{(const void*)w18429, "main.js:256 togThree"},
{(const void*)w18462, "main.js:292 driver"},
{(const void*)w18501, "main.js:323 function"},
{(const void*)w18520, "main.js:337 function"},
{(const void*)w18530, "main.js:337 controls"},
{(const void*)w18625, "main.js:429 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
