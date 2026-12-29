#include "game.hpp"
// h4 7378
Value f35(double e_6422, Value n3_6411, Value land_6410) { Globals& G = *now_; 
return ({ const Value t336[] = {Value((5300.0 + e_6422)), n3_6411, ({ double t339 = (num(lengthOf(get(land_6410, NM(1), SITE(262)), SITE(263))) * 7.0); add(Value(t339), ({ const Value t337 = get(land_6410, NM(1), SITE(264)); ({ const Value t338[] = {Value(1.0)}; invoke(t337, NM(122), SITE(265), t338, uint32_t(1)); }); })); })}; call(G.hash_29, undefined, t336, uint32_t(3)); });
}
// function 9823
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7513 = c.fn->held_()[0];  Value p_7547 = c[0]; Value e_7548 = c[1]; 
return ({ const Value t2159 = c2_7513; const Value t2160 = element(t2159, (truthy(e_7548) ? TX(87) : TX(88))); ({ const Value t2161[] = {({ const Value t2162[] = {element(p_7547, 0.0), element(p_7547, 3.0), Value(0.62)}; call(G.mix_26, undefined, t2162, uint32_t(3)); }), ({ const Value t2163[] = {element(p_7547, 1.0), element(p_7547, 4.0), Value(0.62)}; call(G.mix_26, undefined, t2163, uint32_t(3)); })}; call(t2160, t2159, t2161, uint32_t(2)); }); });
}
// h4 10226
Value f176(double a2_7661, Value b_7662, Value world_7640, Value dom_7651, Value c2_7648) { Globals& G = *now_; 
return ({ const Value t2355[] = {get(world_7640, NM(72), SITE(1538)), Value((1820.0 + a2_7661)), (truthy(dom_7651) ? add(Value(7000.0), get(c2_7648, NM(327), SITE(1539))) : Value(double(i32((num(get(c2_7648, NM(324), SITE(1540))) / 100.0)) | i32(0.0)))), b_7662}; call(G.hash_29, undefined, t2355, uint32_t(4)); });
}
// line8 11735
Value f208(double u0_7905, double u1_7906, Value up6_7907, Value c2_7882, Value X_7886, double d_7889, double W6_7891, Value m3_7885, Value y_7887, double H5_7892, Value i_7879) { 
{ double e_7908 = 0.0;
for (; (e_7908 <= 26.0); (e_7908 = (e_7908 + 1.0))) {
{
double u_7909 = (u0_7905 + (((u1_7906 - u0_7905) * e_7908) / 26.0));
(void)({ const Value t3072 = c2_7882; ({ const Value t3073[] = {add(X_7886, Value((((d_7889 * W6_7891) * u_7909) * num(m3_7885)))), Value((num(y_7887) - (num(({ double t3075 = f207(u_7909, H5_7892, i_7879); add(Value(t3075), ({ const Value t3074[] = {Value(u_7909)}; call(up6_7907, undefined, t3074, uint32_t(1)); })); })) * num(m3_7885))))}; invoke(t3072, NM(138), SITE(1969), t3073, uint32_t(2)); }); });
}
} }
return undefined;
}
// strip4 12710
Value f218(double z1_8001, double h1_8002, double z2_8003, double h22_8004, Value col_8005, Value line8_8006, Value c2_7982, double n3_7994, Value XS_7993, Value PX_7987, Value PY_7988, Value css11_7983, Value K_7979, Value world_7986) { if (missing(line8_8006)) line8_8006 = Value(true); 
(void)({ const Value t3232 = c2_7982; invoke(t3232, NM(132), SITE(2103), nullptr, uint32_t(0)); });
{ double i_8007 = 0.0;
for (; (i_8007 <= n3_7994); (i_8007 = (i_8007 + 1.0))) {
{
Value X_8008 = element(XS_7993, i_8007);
(void)({ const Value t3234 = c2_7982; ({ const Value t3235[] = {({ const Value t3236[] = {X_8008, Value(z1_8001)}; call(PX_7987, undefined, t3236, uint32_t(2)); }), ({ const Value t3237[] = {add(f217(X_8008, world_7986), Value(h1_8002)), Value(z1_8001)}; call(PY_7988, undefined, t3237, uint32_t(2)); })}; invoke(t3234, NM(138), SITE(2104), t3235, uint32_t(2)); }); });
}
} }
{ double i_8009 = n3_7994;
for (; (i_8009 >= 0.0); (i_8009 = (i_8009 - 1.0))) {
{
Value X_8010 = element(XS_7993, i_8009);
(void)({ const Value t3239 = c2_7982; ({ const Value t3240[] = {({ const Value t3241[] = {X_8010, Value(z2_8003)}; call(PX_7987, undefined, t3241, uint32_t(2)); }), ({ const Value t3242[] = {add(f217(X_8010, world_7986), Value(h22_8004)), Value(z2_8003)}; call(PY_7988, undefined, t3242, uint32_t(2)); })}; invoke(t3239, NM(138), SITE(2105), t3240, uint32_t(2)); }); });
}
} }
(void)({ const Value t3243 = c2_7982; invoke(t3243, NM(137), SITE(2106), nullptr, uint32_t(0)); });
(void)({ const Value t3245 = ({ const Value t3244[] = {col_8005}; call(css11_7983, undefined, t3244, uint32_t(1)); }); set(c2_7982, NM(49), t3245, SITE(2107)); t3245; });
(void)({ const Value t3246 = c2_7982; invoke(t3246, NM(134), SITE(2108), nullptr, uint32_t(0)); });
if (truthy(line8_8006)) {
{
(void)({ const Value t3247 = get(K_7979, NM(196), SITE(2109)); set(c2_7982, NM(131), t3247, SITE(2110)); t3247; });
(void)({ const double t3248 = 0.9; set(c2_7982, NM(135), Value(t3248), SITE(2111)); t3248; });
(void)({ const Value t3249 = c2_7982; invoke(t3249, NM(136), SITE(2112), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16961
Value w303(const Call& c) { (void)c;   const Value L2_8322 = c.fn->held_()[0];  Value x2_8589 = c[0]; 
return Value(less(x2_8589, L2_8322, 0));
}
// sea 16605
Value f328(Value q2_8683, Box* REG_8253) { 
return f310(q2_8683, TX(185), REG_8253);
}
// code 16620
Value f338(Value t_8701) { 
return ({ const Value t4573 = ({ Arr* t4572 = array(1); spread(t4572, t_8701); Value{t4572}; }); ({ const Value t4574[] = {Value(function(w339, "", 2, {}, 2)), Value(7.0)}; invoke(t4573, NM(473), SITE(2955), t4574, uint32_t(2)); }); });
}
// broom 22377
Value w521(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7076 = listed({listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.5))}), listed({add(x_9750, Value(0.16)), Value(0.06)})}); f495(t7076, 0.03, ({ const Value t7075[] = {TX(350)}; call(tint4_9742, undefined, t7075, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7077[] = {listed({listed({add(x_9750, Value(0.1)), Value(0.12)}), listed({add(x_9750, Value(0.2)), Value(0.12)}), listed({add(x_9750, Value(0.3)), Value(0.0)}), listed({add(x_9750, Value(0.06)), Value(0.0)})}), ({ const Value t7078[] = {TX(351)}; call(tint4_9742, undefined, t7078, uint32_t(1)); })}; call(area5_9745, undefined, t7077, uint32_t(2)); });
return undefined;
}
// gun 22537
Value w565(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6]; const Value area5_9745 = c.fn->held_()[7];   
(void)({ Value t7269 = listed({listed({Value((num(x_9750) - 0.01)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.01))})}); f495(t7269, 0.045, ({ const Value t7268[] = {TX(63)}; call(tint4_9742, undefined, t7268, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)f494(Value((num(x_9750) - 0.04)), y_9751, 0.17, 0.085, it_9752, undefined, area5_9745);
(void)({ Value t7271 = listed({listed({add(x_9750, Value(0.13)), add(y_9751, Value(0.042))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.042))})}); f495(t7271, 0.03, ({ const Value t7270[] = {TX(376)}; call(tint4_9742, undefined, t7270, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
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
// function 27694
Value w810(const Call& c) { (void)c;   const Value a2_11476 = c.fn->held_()[0]; const Value b_11477 = c.fn->held_()[1];  Value y_11481 = c[0]; 
return listed({listed({a2_11476, y_11481}), listed({b_11477, y_11481})});
}
// function 28045
static Sleeper g827(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value a2_11566 = c.fn->held_()[1]; const Value home2_11567 = c.fn->held_()[2];  
{ double i_11568 = 0.0;
for (; ({ double t13140 = i_11568; less(Value(t13140), ({ const Value t13138 = S37_11558; ({ const Value t13139[] = {Value(4.0), Value(6.0)}; invoke(t13138, NM(887), SITE(8346), t13139, uint32_t(2)); }); }), 0); }); (i_11568 = (i_11568 + 1.0))) {
{
(void)(co_await Each{({ const Value t13141 = S37_11558; ({ const Value t13142[] = {({ const Value t13143 = S37_11558; ({ const Value t13144[] = {Value(0.4), Value(2.6)}; invoke(t13143, NM(86), SITE(8347), t13144, uint32_t(2)); }); })}; invoke(t13141, NM(822), SITE(8348), t13142, uint32_t(1)); }); })});
Value n3_11569 = ({ const Value t13145 = S37_11558; ({ const Value t13146[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t13145, NM(887), SITE(8349), t13146, uint32_t(3)); }); });
{ double e_11570 = 0.0;
for (; less(Value(e_11570), n3_11569, 0); (e_11570 = (e_11570 + 1.0))) {
(void)(co_await Each{({ const Value t13148[] = {S37_11558, a2_11566, Value(({ double t13153 = (num(home2_11567) - 0.3); Jmax(t13153, ({ Value t13152 = add(home2_11567, Value(0.45)); Jmin(num(t13152), num(({ Value t13151 = get(a2_11566, NM(0), SITE(8350)); add(t13151, ({ const Value t13149 = S37_11558; ({ const Value t13150[] = {Value((-0.5)), Value(0.5)}; invoke(t13149, NM(86), SITE(8351), t13150, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t13154 = S37_11558; ({ const Value t13155[] = {Value(0.16), Value(0.42)}; invoke(t13154, NM(86), SITE(8352), t13155, uint32_t(2)); }); })}; call(G.hop_5329, undefined, t13148, uint32_t(5)); })});
} }
if (truthy(({ const Value t13156 = S37_11558; ({ const Value t13157[] = {Value(0.4)}; invoke(t13156, NM(571), SITE(8353), t13157, uint32_t(1)); }); }))) {
{
(void)({ const double t13158 = 1.0; set(a2_11566, NM(727), Value(t13158), SITE(8354)); t13158; });
(void)(co_await Each{({ const Value t13159 = S37_11558; ({ const Value t13160[] = {({ const Value t13161 = S37_11558; ({ const Value t13162[] = {Value(1.0), Value(2.0)}; invoke(t13161, NM(86), SITE(8355), t13162, uint32_t(2)); }); })}; invoke(t13159, NM(822), SITE(8356), t13160, uint32_t(1)); }); })});
(void)({ const double t13163 = 0.0; set(a2_11566, NM(727), Value(t13163), SITE(8357)); t13163; });
}
}
if (truthy(({ const Value t13164 = S37_11558; ({ const Value t13165[] = {Value(0.35)}; invoke(t13164, NM(571), SITE(8358), t13165, uint32_t(1)); }); }))) {
(void)({ const Value t13166 = S37_11558; ({ const Value t13167[] = {TX(677), Value((-24.0)), a2_11566, Value(0.0)}; invoke(t13166, NM(870), SITE(8359), t13167, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28243
Value w863(const Call& c) { (void)c;   const Value S37_11639 = c.fn->held_()[0];  Value a2_11642 = c[0]; Value i_11643 = c[1]; 
return ({ const Value t13585 = a2_11642; ({ const Value t13586[] = {add(get(S37_11639, NM(0), SITE(8633)), i_11643), get(S37_11639, NM(74), SITE(8634))}; invoke(t13585, NM(886), SITE(8635), t13586, uint32_t(2)); }); });
}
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
// function 29496
Value w1059(const Call& c) { (void)c;   const Value a2_12059 = c.fn->held_()[0];   
return Value((!truthy(get(a2_12059, NM(919), SITE(10507))) && !truthy(get(a2_12059, NM(404), SITE(10508)))));
}
// function 29541
Value w1064(const Call& c) { (void)c;     Value a2_12075 = c[0]; 
(void)({ const Value t16479 = TX(452); set(a2_12075, NM(84), t16479, SITE(10575)); t16479; });
(void)({ const Value t16480 = TX(452); set(a2_12075, NM(433), t16480, SITE(10576)); t16480; });
return undefined;
}
// function 29655
Value w1086(const Call& c) { (void)c;   const Value R3_12109 = c.fn->held_()[0];  Value a2_12121 = c[0]; Value i_12122 = c[1]; 
(void)({ const Value t16830 = (truthy(i_12122) ? Value((-num(get(get(R3_12109, NM(571), SITE(10826)), NM(81), SITE(10827))))) : get(get(R3_12109, NM(571), SITE(10828)), NM(81), SITE(10829))); set(a2_12121, NM(85), t16830, SITE(10830)); t16830; });
(void)({ const Value t16832 = ({ const Value t16831 = (truthy(i_12122) ? TX(452) : TX(1121)); set(a2_12121, NM(433), t16831, SITE(10831)); t16831; }); set(a2_12121, NM(84), t16832, SITE(10832)); t16832; });
return undefined;
}
// function 33010
Value w1331(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12829 = c[0]; 
return ({ const Value t21543 = a2_12829; ({ const Value t21544[] = {Value(1.0), G.slow2_948}; invoke(t21543, NM(892), SITE(13915), t21544, uint32_t(2)); }); });
}
// function 33235
Value w1368(const Call& c) { (void)c;   const Value S37_12900 = c.fn->held_()[0];  Value a2_12909 = c[0]; 
return ({ const Value t22083 = a2_12909; ({ const Value t22084[] = {({ const Value t22085 = S37_12900; ({ const Value t22086[] = {TX(603), TX(663), TX(452)}; invoke(t22085, NM(887), SITE(14286), t22086, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t22083, NM(890), SITE(14287), t22084, uint32_t(3)); }); });
}
// paintMarks 36065
Value f1435(Value where_13290, Value q2_13193, bool big3_13198, Value name_13188, Value c2_13187, Value C3_13196) { 
if ((!truthy(get(q2_13193, NM(980), SITE(15111))) || ((!big3_13198 && !equal(name_13188, TX(1329))) && !equal(name_13188, TX(1328))))) {
return undefined;
}
(void)({ const Value t23055 = c2_13187; invoke(t23055, NM(54), SITE(15112), nullptr, uint32_t(0)); });
(void)({ const Value t23056 = c2_13187; ({ const Value t23057[] = {(equal(where_13290, TX(555)) ? get(q2_13193, NM(169), SITE(15113)) : get(q2_13193, NM(155), SITE(15114)))}; invoke(t23056, NM(254), SITE(15115), t23057, uint32_t(1)); }); });
for (Walk t23058(get(q2_13193, NM(980), SITE(15116))); t23058.next();) { const Value t23059 = listOf(t23058.now()); Value W6_13291 = element(t23059, 0.0); Value how_13292 = element(t23059, 1.0); Value p_13293 = element(t23059, 2.0); Value col_13294 = element(t23059, 3.0); Value T4_13295 = element(t23059, 4.0);
if (equal(W6_13291, where_13290)) {
{
if (equal(how_13292, TX(1330))) {
{
(void)({ const Value t23060 = element(C3_13196, col_13294); set(c2_13187, NM(49), t23060, SITE(15117)); t23060; });
(void)({ const Value t23061 = c2_13187; ({ const Value t23062[] = {p_13293}; invoke(t23061, NM(134), SITE(15118), t23062, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23063 = element(C3_13196, col_13294); set(c2_13187, NM(131), t23063, SITE(15119)); t23063; });
(void)({ const Value t23064 = T4_13295; set(c2_13187, NM(135), t23064, SITE(15120)); t23064; });
(void)({ const Value t23065 = c2_13187; ({ const Value t23066[] = {p_13293}; invoke(t23065, NM(136), SITE(15121), t23066, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23067 = c2_13187; invoke(t23067, NM(61), SITE(15122), nullptr, uint32_t(0)); });
return undefined;
}
// pose 36488
Value f1441(Value g_13306, Value q2_13307, Value K_13308) { Globals& G = *now_; 
Value T4_13309 = get(g_13306, NM(956), SITE(15303)); Value B8_13310 = ({ const Value t23210 = ({ Value t23207; t23207 = ({ const Value t23208 = get(get(get(K_13308, NM(90), SITE(15304)), NM(62), SITE(15305)), NM(985), SITE(15306)); if (t23208.none()) goto L23206; element(t23208, get(q2_13307, NM(107), SITE(15307))); }); L23206: t23207; }); truthy(t23210) ? t23210 : ({ Value t23209 = G.BEASTS_772; element(t23209, get(q2_13307, NM(107), SITE(15308))); }); }); Value wild3_13311 = ({ Value t23211 = G.WILD2_1015; element(t23211, get(q2_13307, NM(107), SITE(15309))); }); bool still11_13312 = (!truthy(get(q2_13307, NM(171), SITE(15310))) && !truthy(get(q2_13307, NM(986), SITE(15311)))); Value sit2_13313 = ({ const Value t23214 = ({ const Value t23213 = ({ const Value t23212 = get(T4_13309, NM(987), SITE(15312)); !truthy(t23212) ? t23212 : Value(equal(get(q2_13307, NM(988), SITE(15313)), TX(48))); }); !truthy(t23213) ? t23213 : Value(less(get(q2_13307, NM(727), SITE(15314)), Value(0.6), 0)); }); !truthy(t23214) ? t23214 : Value(still11_13312); }); double r_13314 = std::sin(({ double t23216 = ({ Value t23215 = get(K_13308, NM(94), SITE(15315)); (num(t23215) * (0.13 + (0.1 * num(get(q2_13307, NM(727), SITE(15316)))))); }); (t23216 + (num(get(q2_13307, NM(327), SITE(15317))) * 2.1)); })); Value hide_13315 = ({ Value t23218; t23218 = ({ const Value t23220 = ({ Value t23219 = G.HIDES_1030; element(t23219, get(q2_13307, NM(107), SITE(15318))); }); if (t23220.none()) goto L23217; element(t23220, std::floor(({ Value t23222 = get(q2_13307, NM(727), SITE(15319)); (num(t23222) * num(lengthOf(({ Value t23221 = G.HIDES_1030; element(t23221, get(q2_13307, NM(107), SITE(15320))); }), SITE(15321)))); }))); }); L23217: t23218; }); double hop2_13316 = (truthy(({ const Value t23224 = get(q2_13307, NM(603), SITE(15324)); !truthy(t23224) ? t23224 : get(T4_13309, NM(989), SITE(15325)); })) ? ({ Value t23223 = get(T4_13309, NM(989), SITE(15322)); (num(t23223) * std::fabs(std::sin((num(get(q2_13307, NM(191), SITE(15323))) * 0.9)))); }) : 0.0);
if (!truthy(B8_13310)) {
return null;
}
return made(SHAPE(272), {B8_13310, (truthy(sit2_13313) ? get(T4_13309, NM(987), SITE(15326)) : get(q2_13307, NM(107), SITE(15327))), made(SHAPE(273), {get(q2_13307, NM(85), SITE(15328)), (still11_13312 ? ({ 0.0; undefined; }) : (truthy(wild3_13311) ? get(q2_13307, NM(191), SITE(15329)) : Value(({ double t23227 = ((num(get(q2_13307, NM(191), SITE(15330))) * 2.0) * M_PI); (t23227 / num(({ const Value t23226 = ({ const Value t23225[] = {get(q2_13307, NM(107), SITE(15331)), Value((!!truthy(get(q2_13307, NM(304), SITE(15332))) && !!truthy(get(q2_13307, NM(171), SITE(15333))))), get(q2_13307, NM(148), SITE(15334))}; call(G.STRIDE_725, undefined, t23225, uint32_t(3)); }); truthy(t23226) ? t23226 : Value((0.8 * num(get(B8_13310, NM(401), SITE(15335))))); }))); })))), ({ double t23228 = (num(get(g_13306, NM(86), SITE(15336))) * 31.0); add(Value(t23228), get(q2_13307, NM(327), SITE(15337))); }), Value((!!truthy(get(q2_13307, NM(304), SITE(15338))) && !!truthy(get(q2_13307, NM(171), SITE(15339))))), (truthy(({ const Value t23229 = wild3_13311; !truthy(t23229) ? t23229 : Value(hop2_13316); })) ? Value(hop2_13316) : ({ 0.0; undefined; })), Value((((still11_13312 && !equal(get(q2_13307, NM(988), SITE(15340)), TX(1332))) && !truthy(get(g_13306, NM(991), SITE(15341)))) ? (num(({ const Value t23230[] = {Value(r_13314), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t23230, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23231 = (num(get(K_13308, NM(94), SITE(15342))) * 1.4); (t23231 + (num(get(q2_13307, NM(327), SITE(15343))) * 2.0)); })), get(q2_13307, NM(148), SITE(15344)), (equal(get(q2_13307, NM(107), SITE(15347)), TX(1139)) ? ({ Value t23233 = G.COATS2_1029; element(t23233, std::floor(({ Value t23232 = get(q2_13307, NM(727), SITE(15345)); (num(t23232) * num(lengthOf(G.COATS2_1029, SITE(15346)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15349)), TX(1139)) ? Value(Jmod(num(get(q2_13307, NM(327), SITE(15348))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13307, NM(107), SITE(15351)), TX(1333)) ? Value((Jmod(num(get(q2_13307, NM(327), SITE(15350))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23235; t23235 = ({ const Value t23236 = hide_13315; if (t23236.none()) goto L23234; element(t23236, 0.0); }); L23234: t23235; }), ({ Value t23238; t23238 = ({ const Value t23239 = hide_13315; if (t23239.none()) goto L23237; element(t23239, 1.0); }); L23237: t23238; }), get(T4_13309, NM(751), SITE(15352)), (equal(get(q2_13307, NM(107), SITE(15355)), TX(1022)) ? Value((truthy(({ const Value t23240 = get(q2_13307, NM(986), SITE(15353)); truthy(t23240) ? t23240 : get(g_13306, NM(991), SITE(15354)); })) ? 0.9 : (0.3 + (0.3 * r_13314)))) : ({ 0.0; undefined; }))})});
}
// bezierCurveTo 40907
Value w1522(const Call& c) { (void)c;   const Value o_14066 = c.fn->held_()[0]; const double c2_14061 = num(c.fn->held_()[1]); const double d_14062 = num(c.fn->held_()[2]);  Value a2_14072 = c[0]; Value b_14073 = c[1]; Value e_14074 = c[2]; Value g_14075 = c[3]; Value x_14076 = c[4]; Value y_14077 = c[5]; 
return ({ const Value t24676 = o_14066; ({ Arr* t24677 = array(3); spread(t24677, f1519(a2_14072, b_14073, c2_14061, d_14062)); spread(t24677, f1519(e_14074, g_14075, c2_14061, d_14062)); spread(t24677, f1519(x_14076, y_14077, c2_14061, d_14062)); const Value t24677r = invoke(t24676, NM(334), SITE(16196), t24677->a, uint32_t(t24677->n)); keep(t24677); t24677r; }); });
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
// trace3 43695
Value f1681(Value m3_15127, double s0_15128, Value c2_15051, Value PX_15052, Value PY_15053, Value H5_15061) { if (missing(s0_15128)) s0_15128 = 0.0; 
return ({ const Value t27381 = get(m3_15127, NM(571), SITE(18142)); ({ const Value t27382[] = {Value(function(w1682, "", 2, {m3_15127, Value(s0_15128), c2_15051, PX_15052, PY_15053, H5_15061}, 2))}; invoke(t27381, NM(12), SITE(18143), t27382, uint32_t(1)); }); });
}
// function 43912
Value w1719(const Call& c) { (void)c;     Value q2_15359 = c[0]; 
return Value(less(get(q2_15359, NM(160), SITE(18356)), Value(0.5), 2));
}
// function 48746
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16651 = c.fn->held_()[0]; const Value own__16649 = c.fn->held_()[1]; const Value az_16589 = c.fn->held_()[2]; const Value angle_16583 = c.fn->held_()[3]; const double D9_16582 = num(c.fn->held_()[4]);  Value x_16788 = c[0]; Value ve_16789 = c[1]; 
(void)f1837(x_16788, one7_16651, 0.0, own__16649, az_16589, angle_16583, D9_16582);
return ({ Arr* t30195 = array(1); spread(t30195, f1838(0.0, ({ const Value t30196[] = {ve_16789, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t30196, uint32_t(3)); }), one7_16651)); const Value t30195r = call(G.rgb2_1324, undefined, t30195->a, uint32_t(t30195->n)); keep(t30195); t30195r; });
}
// tan 50143
double f1875(Value X_17348, Value box10_17094, Box* w_17098, Box* f3_17114) { 
return (({ double t32062 = (num(X_17348) - num(get(box10_17094, NM(0), SITE(20857)))); (t32062 - (num(w_17098->v) / 2.0)); }) / num(f3_17114->v));
}
Value w1875(const Call& c) { (void)c; const Value box10_17094 = c.fn->held_()[0]; Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1875(c[0], box10_17094, w_17098, f3_17114)); }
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
// ribs3 50836
Value f1907(double n3_17639, Value z_17640, double dx_17641, double i0_17642, double N8_17643, Value x02_17644, Value col_17645, Box* c2_17093, Box* Y_17245, Box* SP_17188, Box* B8_17246, Value world_17095, Box* airy2_17184, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
(void)({ const Value t32641 = c2_17093->v; invoke(t32641, NM(132), SITE(21186), nullptr, uint32_t(0)); });
{ Box* i_17646 = box(Value(2.0));
for (bool t32642 = false;; t32642 = true) { if (t32642) { i_17646 = box(i_17646->v); (i_17646->v = Value((num(i_17646->v) + 1.0)));
 } if (!less(i_17646->v, Value((N8_17643 - 2.0)), 0)) break;
{
double up6_17647 = ({ Value t32643 = element(Y_17245->v, i_17646->v); (num(t32643) - num(element(Y_17245->v, (num(i_17646->v) - 1.0)))); }); double dn_17648 = ({ Value t32644 = element(Y_17245->v, add(i_17646->v, Value(1.0))); (num(t32644) - num(element(Y_17245->v, i_17646->v))); });
if ((((up6_17647 < (-0.6)) && (dn_17648 > 0.2)) || ((up6_17647 < (-1.5)) && (dn_17648 > (-0.5))))) {
{
Value X_17649 = add(x02_17644, Value(({ Value t32645 = i_17646->v; (num(t32645) * num(SP_17188->v)); }))); double j_17650 = num(add(Value(i0_17642), i_17646->v)); double l_17651 = ({ Value t32649 = ({ const Value t32646[] = {Value((({ Value t32647 = element(B8_17246->v, i_17646->v); (num(t32647) - num(element(Y_17245->v, i_17646->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t32646, uint32_t(3)); }); (num(t32649) * (0.5 + (0.7 * num(({ const Value t32648[] = {get(world_17095, NM(72), SITE(21187)), Value(733.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32648, uint32_t(4)); }))))); });
double e_17652 = (0.7 + (0.6 * num(({ const Value t32650[] = {get(world_17095, NM(72), SITE(21188)), Value(734.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32650, uint32_t(4)); }))));

(void)({ const Value t32651 = c2_17093->v; ({ const Value t32652[] = {X_17649, element(Y_17245->v, i_17646->v)}; invoke(t32651, NM(139), SITE(21189), t32652, uint32_t(2)); }); });
(void)f1908(0.1, (0.34 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.05, 0.52, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.19, 1.0, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.23, (0.62 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.33, 0.74, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.34, 0.45, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.5, (0.52 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
double m3_17654 = num(i_17646->v);
while (((m3_17654 < (N8_17643 - 1.0)) && ({ Value t32654 = add(x02_17644, Value(({ double t32653 = m3_17654; (t32653 * num(SP_17188->v)); }))); less(t32654, add(X_17649, Value((l_17651 * 0.45))), 0); }))) {
(m3_17654 = (m3_17654 + 1.0));
}
(void)({ const Value t32655 = c2_17093->v; ({ const Value t32656[] = {add(x02_17644, Value(({ double t32657 = m3_17654; (t32657 * num(SP_17188->v)); }))), Value(({ Value t32658 = element(Y_17245->v, m3_17654); Jmax(num(t32658), num(element(Y_17245->v, i_17646->v))); }))}; invoke(t32655, NM(138), SITE(21190), t32656, uint32_t(2)); }); });
(void)({ const Value t32659 = c2_17093->v; invoke(t32659, NM(137), SITE(21191), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t32664 = c2_17093->v; ({ const Value t32663 = ({ const Value t32660[] = {({ const Value t32661[] = {col_17645, G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t32661, uint32_t(3)); }), Value(({ double t32662 = (0.17 * (1.0 - f2112(z_17640, st4_17096, here3_17117))); (t32662 * (0.35 + (0.65 * num(get(L2_17146->v, NM(223), SITE(21192)))))); }))}; call(G.css_1312, undefined, t32660, uint32_t(2)); }); set(t32664, NM(49), t32663, SITE(21193)); t32663; }); });
(void)({ const Value t32665 = c2_17093->v; invoke(t32665, NM(134), SITE(21194), nullptr, uint32_t(0)); });
return undefined;
}
// function 51558
Value w1971(const Call& c) { (void)c;   const Value lit6_18059 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18049 = num(c.fn->held_()[3]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18052 = c.fn->held_()[6]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18053 = num(c.fn->held_()[8]); const Value i_18048 = c.fn->held_()[9];  const Value t34329 = listOf(c[0]); Value a2_18098 = element(t34329, 0.0); Value b_18099 = element(t34329, 1.0); Value j_18100 = c[1]; 
(void)({ Value t34331 = c2_17093->v; ({ const Value t34330 = f1966(Value(0.9), j_18100, L2_17146, r_18052, win3_17166, haze2_18053, i_18048); set(t34331, NM(49), t34330, SITE(22152)); t34330; }); });
(void)({ const Value t34332 = c2_17093->v; ({ const Value t34333[] = {({ Value t34334 = X_18050->v; add(t34334, Value(((num(a2_18098) * 1.2) * m3_18049))); }), Value(({ Value t34335 = y_18051->v; (num(t34335) - ((num(b_18099) * 1.2) * m3_18049)); })), Value(1.3), Value(1.6)}; invoke(t34332, NM(235), SITE(22153), t34333, uint32_t(4)); }); });
return undefined;
}
// touch2 53130
Value f2066(Value X_18816, Value x_18817, Value aside5_18818, Box* inTunnel_17203, Box* L2_17146, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Value world_17095) { Globals& G = *now_; if (missing(aside5_18818)) aside5_18818 = Value(0.0); 
if (truthy(inTunnel_17203->v)) {
return ({ const Value t36093[] = {Value(0.0), Value(1.0), Value(0.45), TX(1703)}; call(G.from_533, undefined, t36093, uint32_t(4)); });
}
Value best2_18819 = ((less(get(L2_17146->v, NM(1288), SITE(23180)), Value(0.05), 1) && less(facing_17133->v, Value(0.05), 1)) ? ({ const Value t36094[] = {({ const Value t36095[] = {Value(({ double t36096 = (num(sunX_17131->v) - num(x_18817)); (t36096 / (num(w_17098->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t36095, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17146->v, NM(1288), SITE(23178)))) * num(facing_17133->v))), ({ const Value t36097[] = {get(L2_17146->v, NM(207), SITE(23179))}; call(G.hexOf2_1374, undefined, t36097, uint32_t(1)); })}; call(G.from_533, undefined, t36094, uint32_t(4)); }) : null);
for (Walk t36098(near11_17229->v); t36098.next();) { Value t_18820 = t36098.now();
if ((((equal(get(t_18820, NM(9), SITE(23181)), TX(97)) && !truthy(get(t_18820, NM(1115), SITE(23182)))) && less(X_18816, get(t_18820, NM(81), SITE(23183)), 1)) && less(X_18816, get(t_18820, NM(82), SITE(23184)), 0))) {
{
double N8_18821 = Jround((num(X_18816) / 35.0)); Value on13_18822 = ((less(Value((N8_18821 * 35.0)), add(get(t_18820, NM(81), SITE(23186)), Value(20.0)), 1) && ((N8_18821 * 35.0) < (num(get(t_18820, NM(82), SITE(23187))) - 20.0))) ? ({ const Value t36099[] = {L2_17146->v, ({ const Value t36100[] = {get(world_17095, NM(72), SITE(23185)), Value(1400.0), Value(N8_18821)}; call(G.hash_29, undefined, t36100, uint32_t(3)); })}; call(G.street_1351, undefined, t36099, uint32_t(2)); }) : Value(0.0)); double d_18823 = ((N8_18821 * 35.0) - num(X_18816)); double k2_18824 = ({ double t36103 = ({ double t36101 = (0.8 * num(on13_18822)); (t36101 * num(get(L2_17146->v, NM(179), SITE(23188)))); }); (t36103 * (1.0 - num(({ const Value t36102[] = {Value(std::fabs(d_18823)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t36102, uint32_t(3)); })))); });
if (less(Value(k2_18824), ({ const Value t36107 = ({ Value t36105; t36105 = ({ const Value t36106 = best2_18819; if (t36106.none()) goto L36104; get(t36106, NM(107), SITE(23189)); }); L36104: t36105; }); truthy(t36107) ? t36107 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36108[] = {Value(d_18823), Value(7.0), Value(k2_18824), ({ const Value t36109[] = {G.WARM7_1385}; call(G.hexOf2_1374, undefined, t36109, uint32_t(1)); })}; call(G.from_533, undefined, t36108, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_18818, Value(2.0), 1) && less(get(L2_17146->v, NM(179), SITE(23190)), Value(0.05), 1))) {
{
for (Walk t36110(near11_17229->v); t36110.next();) { Value t_18825 = t36110.now();
if (equal(get(t_18825, NM(9), SITE(23191)), TX(17))) {
{
double k2_18826 = ({ double t36114 = ({ double t36112 = (0.75 * num(get(L2_17146->v, NM(179), SITE(23192)))); (t36112 * num(({ const Value t36111[] = {aside5_18818, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t36111, uint32_t(3)); }))); }); (t36114 * (1.0 - num(({ const Value t36113[] = {Value(std::fabs((num(X_18816) - num(get(t_18825, NM(81), SITE(23193)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t36113, uint32_t(3)); })))); });
if (less(Value(k2_18826), ({ const Value t36118 = ({ Value t36116; t36116 = ({ const Value t36117 = best2_18819; if (t36117.none()) goto L36115; get(t36117, NM(107), SITE(23194)); }); L36115: t36116; }); truthy(t36118) ? t36118 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36119[] = {Value((num(get(t_18825, NM(81), SITE(23195))) - num(X_18816))), Value(9.0), Value(k2_18826), TX(1704)}; call(G.from_533, undefined, t36119, uint32_t(4)); }));
}
}
}
}
}
}
return best2_18819;
}
// shines 53177
Value f2075(Value q2_18863, Value T__18848, Box* L2_17146, Value z_18832, Box* airy2_17184, Value st4_17096, Box* here3_17117, Box* tone3_17186, Value o_18831, Box* ground4_17179) { Globals& G = *now_; 
Value b_18864 = f2071(q2_18863, L2_17146, z_18832, airy2_17184, st4_17096, here3_17117); Value l_18865 = listed({made(SHAPE(387), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t36223[] = {({ const Value t36224[] = {b_18864, f2071(f2070(TX(252), tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117), L2_17146, z_18832, airy2_17184, st4_17096, here3_17117), Value(0.55)}; call(G.mixc_1313, undefined, t36224, uint32_t(3)); })}; call(G.css_1312, undefined, t36223, uint32_t(1)); })})});
if (truthy(T__18848)) {
(void)({ const Value t36225 = l_18865; ({ const Value t36226[] = {made(SHAPE(388), {get(T__18848, NM(0), SITE(23281)), get(T__18848, NM(33), SITE(23282)), get(T__18848, NM(107), SITE(23283)), ({ const Value t36227[] = {({ const Value t36228[] = {b_18864, ({ const Value t36229[] = {get(T__18848, NM(99), SITE(23284))}; call(G.hex2_1311, undefined, t36229, uint32_t(1)); }), Value(0.55)}; call(G.mixc_1313, undefined, t36228, uint32_t(3)); })}; call(G.css_1312, undefined, t36227, uint32_t(1)); })})}; invoke(t36225, NM(5), SITE(23285), t36226, uint32_t(1)); }); });
}
return l_18865;
}
// function 49939
Value w2129(const Call& c) { (void)c;   Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17094 = c.fn->held_()[8]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17095 = c.fn->held_()[10]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17096 = c.fn->held_()[12]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[77].b); const Value paint4_19137 = c.fn->held_()[78]; const Value mk_19138 = c.fn->held_()[79];  Value K_19141 = c[0]; 
return f2128(({ const Value t36772 = K_19141; truthy(t36772) ? t36772 : f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); }), paint4_19137, mk_19138);
}
// RZ 52355
Value f2170(double i_19348, Value z_19349) { 
return (equal(Value(kindOf(z_19349)), TX(1581)) ? z_19349 : element(z_19349, i_19348));
}
// function 53590
Value w2199(const Call& c) { (void)c;   const Value x_19485 = c.fn->held_()[0]; const Value dir_19478 = c.fn->held_()[1]; const Value a2_19515 = c.fn->held_()[2]; const double lean5_19496 = num(c.fn->held_()[3]);  Value b_19516 = c[0]; 
return ({ Value t37201 = add(x_19485, Value((num(dir_19478) * num(a2_19515)))); add(t37201, Value((lean5_19496 * num(b_19516)))); });
}
// function 54792
Value w2221(const Call& c) { (void)c;   const Value c2_19625 = c.fn->held_()[0];  Value p_19647 = c[0]; 
return ({ const Value t37610 = c2_19625; ({ Arr* t37611 = array(1); spread(t37611, p_19647); const Value t37611r = invoke(t37610, NM(138), SITE(24176), t37611->a, uint32_t(t37611->n)); keep(t37611); t37611r; }); });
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
// block 58113
Value f2293(Value sd_20121, double b_20122) { Globals& G = *now_; 
Value key7_20123 = add(add(sd_20121, TX(183)), Value(b_20122));
if (truthy(({ const Value t38473 = G.blocks2_1617; ({ const Value t38474[] = {key7_20123}; invoke(t38473, NM(10), SITE(24754), t38474, uint32_t(1)); }); }))) {
return ({ const Value t38475 = G.blocks2_1617; ({ const Value t38476[] = {key7_20123}; invoke(t38475, NM(147), SITE(24755), t38476, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1617, NM(148), SITE(24756)), Value(60.0), 1)) {
(void)({ const Value t38477 = G.blocks2_1617; invoke(t38477, NM(149), SITE(24757), nullptr, uint32_t(0)); });
}
Value l_20125 = Value(array()); double e_20126 = double(i32((num(f2294(17.0, sd_20121, b_20122)) * 3.0)) | i32(0.0));
(void)({ const double t38478 = (less(f2294(16.0, sd_20121, b_20122), Value(0.5), 0) ? 0.0 : 1.0); put(l_20125, Value(0.0), Value(t38478)); t38478; });
(void)({ const double t38479 = (1.0 - num(element(l_20125, 0.0))); put(l_20125, Value(1.0), Value(t38479)); t38479; });
(void)({ const double t38480 = (2.0 + e_20126); put(l_20125, Value(14.0), Value(t38480)); t38480; });
(void)({ const double t38481 = (2.0 + Jmod(((e_20126 + 1.0) + double(i32((num(f2294(18.0, sd_20121, b_20122)) * 2.0)) | i32(0.0))), 3.0)); put(l_20125, Value(15.0), Value(t38481)); t38481; });
{ Box* i_20128 = box(Value(2.0));
for (bool t38482 = false;; t38482 = true) { if (t38482) { i_20128 = box(i_20128->v); (i_20128->v = Value((num(i_20128->v) + 1.0)));
 } if (!less(i_20128->v, Value(14.0), 0)) break;
{
Value k_20129 = Value(0.0);
{ double n3_20130 = 0.0;
for (; (n3_20130 < 12.0); (n3_20130 = (n3_20130 + 1.0))) {
{
(void)(k_20129 = ({ Value t38485 = G.SHARE_1616; element(t38485, double(i32((num(f2294(({ double t38484 = (num(i_20128->v) * 1.0); (t38484 + (n3_20130 * 3.1)); }), sd_20121, b_20122)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t38486 = k_20129; !equal(t38486, element(l_20125, (num(i_20128->v) - 1.0))); }) && ({ Value t38487 = k_20129; !equal(t38487, element(l_20125, (num(i_20128->v) - 2.0))); })) && ({ Value t38488 = k_20129; !equal(t38488, element(l_20125, add(i_20128->v, Value(1.0)))); })) && ({ Value t38489 = k_20129; !equal(t38489, element(l_20125, add(i_20128->v, Value(2.0)))); }))) {
break;
}
(void)(k_20129 = ({ const Value t38492 = ({ const Value t38490 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t38491[] = {Value(function(w2295, "", 1, {l_20125, Value(reinterpret_cast<uint64_t>(i_20128), 0)}, 2))}; invoke(t38490, NM(326), SITE(24758), t38491, uint32_t(1)); }); }); !t38492.none() ? t38492 : Value(6.0); }));
}
} }
(void)({ Value t38494 = i_20128->v; ({ const Value t38493 = k_20129; put(l_20125, t38494, t38493); t38493; }); });
}
} }
(void)({ const Value t38495 = G.blocks2_1617; ({ const Value t38496[] = {key7_20123, l_20125}; invoke(t38495, NM(150), SITE(24759), t38496, uint32_t(2)); }); });
return l_20125;
}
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
// glitterFronts 63570
Value f2412(Value K_20962, Value cells3_20963) { 
Value L2_20964 = get(K_20962, NM(190), SITE(25778)); Value d_20965 = get(L2_20964, NM(179), SITE(25779));
(void)({ const Value t40236[] = {K_20962, TX(1779), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2413, "", 7, {L2_20964, d_20965}, 2))}; call(cells3_20963, undefined, t40236, uint32_t(6)); });
return undefined;
}
Value w2412(const Call& c) { (void)c;  return Value(f2412(c[0], c[1])); }
// hid 63754
Value f2435(Value X_21113, Value K_21092) { 
return ({ const Value t40656 = get(K_21092, NM(173), SITE(26066)); ({ const Value t40657[] = {Value(function(w2436, "", 1, {X_21113}, 2))}; invoke(t40656, NM(8), SITE(26067), t40657, uint32_t(1)); }); });
}
Value w2435(const Call& c) { (void)c; const Value K_21092 = c.fn->held_()[0]; return Value(f2435(c[0], K_21092)); }
// h4 67568
Value f2553(double q2_21977, Value sd_21946, Box* i_21959, Value n3_21927) { Globals& G = *now_; 
return ({ const Value t42393[] = {sd_21946, Value((1400.0 + q2_21977)), i_21959->v, n3_21927}; call(G.hash_29, undefined, t42393, uint32_t(4)); });
}
// function 67594
Value w2559(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42412 = c2_21935; invoke(t42412, NM(134), SITE(27161), nullptr, uint32_t(0)); });
}
// h4 70012
Value f2643(double X_22742, Value dx_22726, Value i0_22723, Value N8_22724, Value Y_22728) { Globals& G = *now_; 
Value u_22743 = ({ const Value t44129[] = {Value(((X_22742 / num(dx_22726)) - num(i0_22723))), Value(0.0), Value((num(N8_22724) - 1.001))}; call(G.clamp_25, undefined, t44129, uint32_t(3)); }); double j_22744 = double(i32(num(u_22743)) | i32(0.0));
return ({ const Value t44130[] = {element(Y_22728, j_22744), element(Y_22728, (j_22744 + 1.0)), Value((num(u_22743) - j_22744))}; call(G.mix_26, undefined, t44130, uint32_t(3)); });
}
// function 70427
Value w2673(const Call& c) { (void)c;     Value __23033 = c[0]; Value e_23034 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_23034) * 3.3))}), listed({Value(20.0), Value((num(e_23034) * 3.3))})});
}
// function 70427
Value w2674(const Call& c) { (void)c;   const double fl_23032 = num(c.fn->held_()[0]);  Value __23035 = c[0]; Value e_23036 = c[1]; 
return listed({listed({Value((2.0 + (num(e_23036) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_23036) * 3.6))), Value(((fl_23032 * 3.3) + 1.5))})});
}
// mat5 71873
Value f2705(Value q2_23328, Value K_23315, Value z_23323) { 
return ({ const Value t45220 = K_23315; ({ const Value t45221[] = {({ const Value t45222 = K_23315; ({ const Value t45223[] = {({ const Value t45224 = K_23315; ({ const Value t45225[] = {z_23323, ({ const Value t45226 = get(K_23315, NM(190), SITE(28782)); ({ const Value t45227[] = {q2_23328}; invoke(t45226, NM(229), SITE(28783), t45227, uint32_t(1)); }); })}; invoke(t45224, NM(248), SITE(28784), t45225, uint32_t(2)); }); }), get(get(K_23315, NM(190), SITE(28785)), NM(62), SITE(28786)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23315, NM(190), SITE(28787)), NM(223), SITE(28788)))))))}; invoke(t45222, NM(189), SITE(28789), t45223, uint32_t(3)); }); })}; invoke(t45220, NM(188), SITE(28790), t45221, uint32_t(1)); }); });
}
Value w2705(const Call& c) { (void)c; const Value K_23315 = c.fn->held_()[0]; const Value z_23323 = c.fn->held_()[1]; return Value(f2705(c[0], K_23315, z_23323)); }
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
// fit3 85709
Value f3118(Value t_26518, double h5_26519, Value q__26520, Value P14_26504, Value K_26493) { Globals& G = *now_; 
return ({ const Value t52499 = P14_26504; ({ const Value t52500[] = {t_26518, Value((-1.65)), Value(3.7), Value(Jmin(h5_26519, (4.5 / (num(lengthOf(t_26518, SITE(33143))) * 0.44)))), ({ const Value t52501[] = {K_26493, q__26520, Value(0.95)}; call(G.lit3_2490, undefined, t52501, uint32_t(3)); })}; invoke(t52499, NM(60), SITE(33144), t52500, uint32_t(5)); }); });
}
// function 85980
Value w3139(const Call& c) { (void)c;     Value v_26678 = c[0]; 
return Value((num(v_26678) * 0.7));
}
// function 89162
Value w3266(const Call& c) { (void)c;   const double a2_27622 = num(c.fn->held_()[0]);  Value __27628 = c[0]; Value e_27629 = c[1]; 
return add(Value(a2_27622), e_27629);
}
// function 90213
Value w3366(const Call& c) { (void)c;   const Value X_28377 = c.fn->held_()[0];  Value e_28379 = c[0]; 
return Value(((equal(get(e_28379, NM(9), SITE(35535)), TX(17)) || equal(get(e_28379, NM(9), SITE(35536)), TX(18))) ? (std::fabs((num(X_28377) - num(get(e_28379, NM(81), SITE(35529))))) < 90.0) : (((!equal(get(e_28379, NM(9), SITE(35530)), TX(159)) && !equal(get(e_28379, NM(9), SITE(35531)), TX(97))) && less(X_28377, Value((num(get(e_28379, NM(81), SITE(35532))) - 4.0)), 1)) && less(X_28377, add(({ const Value t56817 = get(e_28379, NM(82), SITE(35533)); !t56817.none() ? t56817 : get(e_28379, NM(81), SITE(35534)); }), Value(4.0)), 0))));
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
// closePath 94882
Value w3494(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1];   
(void)(cur_29345->v = null);
(void)({ const Value t59590 = get(own8_29342, NM(137), SITE(36919)); ({ const Value t59591[] = {self}; invoke(t59590, NM(272), SITE(36920), t59591, uint32_t(1)); }); });
return undefined;
}
// cut3 95911
Value f3538(Value s2_29646, Value p_29634) { Globals& G = *now_; 
Value lo_29647 = Value(1000000000.0); Value hi_29648 = Value((-1000000000.0));
{ double i_29649 = 0.0;
for (; ({ double t59982 = i_29649; less(Value(t59982), lengthOf(p_29634, SITE(37098)), 0); }); (i_29649 = (i_29649 + 1.0))) {
{
Value q2_29650 = element(p_29634, i_29649); Value r_29651 = element(p_29634, ({ double t59983 = (i_29649 + 1.0); Jmod(t59983, num(lengthOf(p_29634, SITE(37099)))); })); double d_29652 = ({ Value t59984 = element(r_29651, 0.0); (num(t59984) - num(element(q2_29650, 0.0))); });
if ((std::fabs(d_29652) < 0.000001)) {
{
if ((std::fabs((num(element(q2_29650, 0.0)) - num(s2_29646))) < 0.002)) {
{
(void)(lo_29647 = ({ const Value t59985[] = {lo_29647, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.min10_2909, undefined, t59985, uint32_t(3)); }));
(void)(hi_29648 = ({ const Value t59986[] = {hi_29648, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.max10_2910, undefined, t59986, uint32_t(3)); }));
}
}
continue;
}
}
double u_29653 = ((num(s2_29646) - num(element(q2_29650, 0.0))) / d_29652);
if (((u_29653 < (-0.000001)) || (u_29653 > (1.0 + 0.000001)))) {
continue;
}
Value o_29654 = ({ Value t59988 = element(q2_29650, 1.0); add(t59988, Value((({ Value t59987 = element(r_29651, 1.0); (num(t59987) - num(element(q2_29650, 1.0))); }) * u_29653))); });
(void)(lo_29647 = ({ const Value t59989[] = {lo_29647, o_29654}; call(G.min10_2909, undefined, t59989, uint32_t(2)); }));
(void)(hi_29648 = ({ const Value t59990[] = {hi_29648, o_29654}; call(G.max10_2910, undefined, t59990, uint32_t(2)); }));
}
} }
return (({ Value t59991 = hi_29648; less(t59991, lo_29647, 3); }) ? listed({lo_29647, hi_29648}) : null);
}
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
// function 97947
Value w3578(const Call& c) { (void)c;     Value s2_30033 = c[0]; 
return listed({get(s2_30033, NM(598), SITE(37828)), (truthy(get(s2_30033, NM(209), SITE(37832))) ? get(get(s2_30033, NM(209), SITE(37829)), NM(599), SITE(37830)) : get(s2_30033, NM(599), SITE(37831)))});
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
// function 98335
Value w3641(const Call& c) { (void)c;     Value q2_30338 = c[0]; 
return get(q2_30338, NM(155), SITE(38328));
}
// p 99742
Value f3779(double q2_31125, double k_31126, double X_31116, Value o_31117, double r_31119, Value y_31118, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
return ({ Value t62704 = add(o_31117, Value(((std::cos(q2_31125) * r_31119) * k_31126))); f3781(Value(X_31116), t62704, add(y_31118, Value(((std::sin(q2_31125) * r_31119) * k_31126))), out7_31086, cache2_31091, sc_31084, S03_31088); });
}
// draw 101984
Value w3864(const Call& c) { (void)c;   const double tail3_31674 = num(c.fn->held_()[0]); const Value all6_31675 = c.fn->held_()[1];  Value c2_31677 = c[0]; Value k_31678 = c[1]; 
(void)({ const Value t63374 = c2_31677; invoke(t63374, NM(54), SITE(39612), nullptr, uint32_t(0)); });
(void)({ const Value t63375 = c2_31677; ({ const Value t63376[] = {Value((((-tail3_31674) * 100.0) * num(k_31678))), Value(0.0)}; invoke(t63375, NM(153), SITE(39613), t63376, uint32_t(2)); }); });
(void)({ const Value t63377 = all6_31675; ({ const Value t63378[] = {c2_31677, k_31678}; invoke(t63377, NM(271), SITE(39614), t63378, uint32_t(2)); }); });
(void)({ const Value t63379 = c2_31677; invoke(t63379, NM(61), SITE(39615), nullptr, uint32_t(0)); });
return undefined;
}
// function 102445
Value w3963(const Call& c) { (void)c;      
return null;
}
// function 102551
Value w3990(const Call& c) { (void)c;     Value q2_32341 = c[0]; 
return Value((({ Value t64531 = element(q2_32341, 0.0); (num(t64531) - (num(element(q2_32341, 2.0)) / 2.0)); }) - 1.0));
}
// function 102593
Value w3993(const Call& c) { (void)c;   const Value roof4_31973 = c.fn->held_()[0]; const double H5_32367 = num(c.fn->held_()[1]); Box* run9_32368 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top2_32354 = c.fn->held_()[3]; const double dz_32358 = num(c.fn->held_()[4]); Box* best2_32369 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end_32370 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_32377 = c[0]; Value i_32378 = c[1]; 
(void)(run9_32368->v = (truthy(({ const Value t64533 = ({ const Value t64532 = t_32377; !truthy(t64532) ? t64532 : Value(less(t_32377, add(roof4_31973, Value(((H5_32367 - num(roof4_31973)) * 0.55))), 1)); }); !truthy(t64533) ? t64533 : Value((!truthy(run9_32368->v) || (std::fabs((num(t_32377) - num(element(top2_32354, (num(i_32378) - 1.0))))) < 9.0))); })) ? add(run9_32368->v, Value(dz_32358)) : Value(0.0)));
if (({ Value t64534 = run9_32368->v; less(t64534, best2_32369->v, 1); })) {
{
(void)(best2_32369->v = run9_32368->v);
(void)(end_32370->v = i_32378);
}
}
return undefined;
}
// function 131522
Value w4194(const Call& c) { (void)c;   const Value fun_33577 = c.fn->held_()[0];  Value c2_33582 = c[0]; 
return Value(!f4193(c2_33582));
}
// speed 132133
double f4220(double k_33700, Value pos_33689) { Globals& G = *now_; 
return (({ double t67565 = ({ Value t67564 = ({ const Value t67562[] = {pos_33689, Value(((k_33700 / 2.0) + 1.2))}; call(G.at8_3947, undefined, t67562, uint32_t(2)); }); (num(t67564) - num(({ const Value t67563[] = {pos_33689, Value(((k_33700 / 2.0) - 1.2))}; call(G.at8_3947, undefined, t67563, uint32_t(2)); }))); }); (t67565 / (Jmin(((k_33700 / 2.0) + 1.2), (num(lengthOf(pos_33689, SITE(41755))) - 1.0)) - Jmax(((k_33700 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 139736
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34266 = c.fn->held_()[0]; Box* n3_34263 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_34261 = c.fn->held_()[2]; const Value l_34262 = c.fn->held_()[3]; const Value s2_34260 = c.fn->held_()[4];  Value __34267 = c[0]; Value k_34268 = c[1]; 
Value w_34269 = get(element(G.CLASSES_4169, c2_34266), NM(877), SITE(43032)); double m3_34270 = ({ const double t68831 = num(n3_34263->v); n3_34263->v = Value((t68831 + 1.0)); t68831; });
return made(SHAPE(671), {glue({element(f3_34261, Jmod(m3_34270, 30.0)), TX(183), element(l_34262, Jmod((m3_34270 + (11.0 * std::floor((m3_34270 / 30.0)))), 30.0))}), ({ Value t68832 = element(G.LOCALCARS_4191, c2_34266); element(t68832, Jmod(num(k_34268), num(lengthOf(element(G.LOCALCARS_4191, c2_34266), SITE(43033))))); }), ({ const Value t68833[] = {Value(({ Value t68835 = get(w_34269, NM(1438), SITE(43034)); (num(t68835) * num(({ const Value t68834[] = {s2_34260, Value(0.6), Value(1.5)}; call(G.between5_4138, undefined, t68834, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68833, uint32_t(1)); }), ({ const Value t68836[] = {Value(({ Value t68838 = get(w_34269, NM(1913), SITE(43035)); (num(t68838) * num(({ const Value t68837[] = {s2_34260, Value(0.8), Value(1.3)}; call(G.between5_4138, undefined, t68837, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68836, uint32_t(1)); }), ({ const Value t68839[] = {Value(({ Value t68841 = get(w_34269, NM(172), SITE(43036)); (num(t68841) * num(({ const Value t68840[] = {s2_34260, Value(0.75), Value(1.4)}; call(G.between5_4138, undefined, t68840, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68839, uint32_t(1)); }), ({ const Value t68842[] = {({ const Value t68843[] = {s2_34260, Value(0.99), Value(1.04)}; call(G.between5_4138, undefined, t68843, uint32_t(3)); })}; call(G.r3_4130, undefined, t68842, uint32_t(1)); }), Value(0.01)});
}
// worth 139832
double f4383(Value car3_34289) { Globals& G = *now_; 
Value c2_34290 = ({ Value t68921 = G.CARS3_4143; element(t68921, get(car3_34289, NM(78), SITE(43094))); }); Value b_34291 = ({ const Value t68922[] = {get(car3_34289, NM(78), SITE(43095))}; call(G.baseOf2_4206, undefined, t68922, uint32_t(1)); });
Value v_34292 = ({ Value t68926 = get(c2_34290, NM(1874), SITE(43096)); add(t68926, Value(({ double t68925 = ({ Value t68923 = get(c2_34290, NM(1878), SITE(43097)); (num(t68923) - num(get(c2_34290, NM(1874), SITE(43098)))); }); (t68925 * num(({ const Value t68924[] = {Value(((num(get(car3_34289, NM(31), SITE(43099))) - 40.0) / 55.0))}; call(G.clamp28_4128, undefined, t68924, uint32_t(1)); }))); }))); });
if (truthy(get(car3_34289, NM(1822), SITE(43100)))) {
(void)(v_34292 = Value(({ Value t68930 = v_34292; (num(t68930) * ({ Value t68929 = ({ const Value t68927[] = {get(car3_34289, NM(78), SITE(43101)), get(car3_34289, NM(1822), SITE(43102))}; call(G.odoCurve_4208, undefined, t68927, uint32_t(2)); }); (num(t68929) / num(({ const Value t68928[] = {get(car3_34289, NM(78), SITE(43103)), get(car3_34289, NM(1205), SITE(43104))}; call(G.odoCurve_4208, undefined, t68928, uint32_t(2)); }))); })); })));
}
(void)(v_34292 = ({ Value t68938 = v_34292; add(t68938, Value(({ double t68937 = ({ double t68935 = ({ double t68933 = (({ double t68931 = ((num(get(car3_34289, NM(1780), SITE(43105))) - 72.0) / 100.0); (t68931 * num(get(c2_34290, NM(1805), SITE(43106)))); }) * 0.5); (t68933 + (({ double t68932 = ((num(get(car3_34289, NM(1800), SITE(43107))) - 72.0) / 100.0); (t68932 * num(get(c2_34290, NM(204), SITE(43108)))); }) * 0.5)); }); (t68935 + (({ double t68934 = ((num(get(car3_34289, NM(1808), SITE(43109))) - 60.0) / 100.0); (t68934 * num(get(c2_34290, NM(1879), SITE(43110)))); }) * 0.5)); }); (t68937 + (truthy(get(c2_34290, NM(1807), SITE(43113))) ? (({ double t68936 = ((num(get(car3_34289, NM(1810), SITE(43111))) - 60.0) / 100.0); (t68936 * num(get(c2_34290, NM(1807), SITE(43112)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_34289, NM(753), SITE(43114)))) {
(void)(v_34292 = ({ Value t68944 = v_34292; add(t68944, Value((num(({ const Value t68943 = ({ Value t68940; t68940 = ({ const Value t68942 = ({ const Value t68941[] = {get(car3_34289, NM(753), SITE(43115))}; call(G.hornAt_4238, undefined, t68941, uint32_t(1)); }); if (t68942.none()) goto L68939; get(t68942, NM(452), SITE(43116)); }); L68939: t68940; }); truthy(t68943) ? t68943 : Value(0.0); })) * 0.3))); }));
}
for (Walk t68945(get(car3_34289, NM(1801), SITE(43117))); t68945.next();) { Value x_34293 = t68945.now();
(void)(v_34292 = Value(({ Value t68947 = v_34292; (num(t68947) - (num(({ const Value t68946[] = {x_34293, b_34291}; call(G.faultCost_4163, undefined, t68946, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_34289, NM(31), SITE(43118)), Value(40.0), 0)) {
(void)(v_34292 = Value(({ Value t68949 = v_34292; (num(t68949) - (({ double t68948 = ((40.0 - num(get(car3_34289, NM(31), SITE(43119)))) / 40.0); (t68948 * num(get(c2_34290, NM(1874), SITE(43120)))); }) * 0.7)); })));
}
(void)(v_34292 = Value(({ double t68950 = (num(get(c2_34290, NM(1874), SITE(43121))) * 0.15); Jmax(t68950, num(v_34292)); })));
return ({ Value t68954 = ({ Value t68953 = ({ Value t68951 = v_34292; add(t68951, Value((truthy(get(get(car3_34289, NM(506), SITE(43122)), NM(1918), SITE(43123))) ? 200.0 : 0.0))); }); add(t68953, Value((truthy(({ const Value t68952 = get(get(car3_34289, NM(1915), SITE(43124)), NM(1917), SITE(43125)); !truthy(t68952) ? t68952 : Value(!equal(get(c2_34290, NM(9), SITE(43126)), TX(2795))); })) ? 800.0 : 0.0))); }); (num(t68954) - (truthy(get(car3_34289, NM(1866), SITE(43127))) ? (0.55 * num(v_34292)) : 0.0)); });
}
Value w4383(const Call& c) { (void)c;  return Value(f4383(c[0])); }
// function 141508
Value w4493(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34674 = c[0]; 
return Value(({ Value t70294 = element(get(e_34666, NM(1969), SITE(44310)), k3_34674); !equal(t70294, get(e_34666, NM(1967), SITE(44311))); }));
}
// function 142033
Value w4534(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34852 = c.fn->held_()[0];  Value id_34869 = c[0]; 
return ({ const Value t71137[] = {s2_34852, id_34869}; call(G.nameOf_4231, undefined, t71137, uint32_t(2)); });
}
// function 143777
Value w4681(const Call& c) { (void)c;     Value q2_35356 = c[0]; 
return Value(!equal(get(q2_35356, NM(171), SITE(46277)), TX(189)));
}
// function 144446
Value w4739(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const double top2_35567 = num(c.fn->held_()[2]); const Value X_35560 = c.fn->held_()[3]; const Value P14_35557 = c.fn->held_()[4];  Value p2_35580 = c[0]; 
double L2_35581 = (num(w_35562) / num(k_35559)); double up6_35582 = (top2_35567 / num(k_35559));
{ double a2_35583 = (Jmod((num(({ const Value t72925[] = {get(P14_35557, NM(99), SITE(46546))}; call(X_35560, undefined, t72925, uint32_t(1)); })) / num(k_35559)), 1.5) - 1.5);
for (; (a2_35583 < L2_35581); (void)(a2_35583 = (a2_35583 + 1.5))) {
{
(void)({ const Value t72926 = p2_35580; ({ const Value t72927[] = {Value(a2_35583), Value(0.0), Value(0.12), Value(up6_35582), TX(3679), Value(0.0)}; invoke(t72926, NM(97), SITE(46547), t72927, uint32_t(6)); }); });
if ((up6_35582 > 0.5)) {
(void)({ const Value t72928 = p2_35580; ({ const Value t72929[] = {listed({listed({Value((a2_35583 + 0.06)), Value(0.0)}), listed({Value((a2_35583 + 0.8)), Value(Jmin(up6_35582, 0.8))}), listed({Value((a2_35583 + 1.56)), Value(0.0)})}), TX(3680), Value(0.06)}; invoke(t72928, NM(156), SITE(46548), t72929, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 144615
Value w4762(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35650 = c[0]; 
(void)({ const Value t73126 = p2_35650; ({ const Value t73127[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(3740)}; invoke(t73126, NM(97), SITE(46642), t73127, uint32_t(5)); }); });
(void)({ const Value t73128 = G.HAM_4458; ({ const Value t73129[] = {Value(function(w4763, "", 2, {p2_35650}, 2))}; invoke(t73128, NM(12), SITE(46643), t73129, uint32_t(1)); }); });
return undefined;
}
// function 145041
Value w4803(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35749 = truthy(c.fn->held_()[0]); const bool fresh4_35755 = truthy(c.fn->held_()[1]);  Value p2_35762 = c[0]; 
return (clu_35749 ? ({ const Value t73374[] = {p2_35762, made(SHAPE(761), {Value(fresh4_35755)})}; call(G.clutch_3730, undefined, t73374, uint32_t(2)); }) : ({ const Value t73375[] = {p2_35762}; call(G.gears_3767, undefined, t73375, uint32_t(1)); }));
}
// function 146287
Value w4895(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_36083 = c.fn->held_()[0]; const double L2_36080 = num(c.fn->held_()[1]);   
return ({ const Value t74508[] = {p3_36083, Value(L2_36080), TX(3487)}; call(G.spanner_3742, undefined, t74508, uint32_t(3)); });
}
// function 147378
Value w4956(const Call& c) { (void)c;     Value p2_36250 = c[0]; 
(void)({ const Value t74983 = p2_36250; ({ const Value t74984[] = {TX(4080), TX(4071)}; invoke(t74983, NM(755), SITE(47600), t74984, uint32_t(2)); }); });
return undefined;
}
// at 147455
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value z_36290 = c.fn->held_()[1]; const Value r_36289 = c.fn->held_()[2]; const Value G14_36284 = c.fn->held_()[3]; const Value t2_36291 = c.fn->held_()[4]; const Value w_36288 = c.fn->held_()[5]; const Value d_36282 = c.fn->held_()[6]; const Value P14_36283 = c.fn->held_()[7]; const double run9_36286 = num(c.fn->held_()[8]);  Value t_36298 = c[0]; 
double dx_36299 = f4976(Jmin(num(t_36298), t1_36285), run9_36286, t1_36285); bool going2_36300 = less(t_36298, Value(t1_36285), 0); Value M6_36301 = listed({({ const Value t75149 = z_36290; ({ const Value t75150[] = {t_36298}; invoke(t75149, NM(6), SITE(47683), t75150, uint32_t(1)); }); }), ({ const Value t75151 = r_36289; ({ const Value t75152[] = {t_36298}; invoke(t75151, NM(6), SITE(47684), t75152, uint32_t(1)); }); })});
if (going2_36300) {
{
(void)({ const Value t75153 = M6_36301; ({ const Value t75154[] = {Value(function(w4979, "", 2, {G14_36284, Value(dx_36299)}, 2))}; invoke(t75153, NM(12), SITE(47685), t75154, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t75155[] = {t_36298, t2_36291, add(t2_36291, Value(1.4))}; call(G.on6_4565, undefined, t75155, uint32_t(3)); }))) {
(void)({ Value t75156 = element(M6_36301, 1.0); Value t75157 = add(element(w_36288, 0.0), Value(0.1)); Value t75158 = add(element(w_36288, 1.0), Value(0.06)); f4698(t75156, t75157, t75158, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(798), {({ Obj* t75159 = object(5); t75159->put(NM(193), Value(dx_36299)); t75159->put(NM(516), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47686)), NM(97), SITE(47687)))))); t75159->put(NM(445), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47688)), NM(97), SITE(47689)))))); t75159->put(NM(433), Value(0.0)); copyInto(t75159, ({ const Value t75160[] = {d_36282}; call(G.low7_4586, undefined, t75160, uint32_t(1)); })); Value{t75159}; }), ({ const Value t75161 = M6_36301; ({ const Value t75162[] = {global(NM(476), SITE(47690))}; invoke(t75161, NM(4), SITE(47691), t75162, uint32_t(1)); }); }), made(SHAPE(799), {Value(1.0), Value((less(t_36298, Value((num(get(z_36290, NM(93), SITE(47692))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t75163[] = {d_36282, G14_36284, get(({ const Value t75164[] = {d_36282}; call(G.low7_4586, undefined, t75164, uint32_t(1)); }), NM(143), SITE(47693)), Value(dx_36299)}; call(G.ghost_4589, undefined, t75163, uint32_t(4)); })}), listed({Value(function(w4980, "", 1, {t_36298, t2_36291, G14_36284, z_36290, P14_36283}, 2))})});
}
// function 148318
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0];  Value p2_37056 = c[0]; 
return ({ const Value t76461[] = {p2_37056, made(SHAPE(883), {Value(less(t_37047, Value(2.18), 1)), Value((less(t_37047, Value(2.1), 0) ? (num(t_37047) * 9.0) : (num(t_37047) * 3.0)))})}; call(G.turbo_3731, undefined, t76461, uint32_t(2)); });
}
// function 149289
Value w5250(const Call& c) { (void)c;   Box* s2_37320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_37320->v = Value(Jmod((num(s2_37320->v) * 16807.0), 2147483647.0)));
return Value((num(s2_37320->v) / 2147483647.0));
}
// function 150786
Value w5262(const Call& c) { (void)c;     Value q2_37373 = c[0]; 
return element(q2_37373, 1.0);
}
// function 150792
Value w5265(const Call& c) { (void)c;     Value l_37386 = c[0]; 
return ({ const Value t77034 = global(NM(39), SITE(48932)); ({ Arr* t77035 = array(1); spread(t77035, ({ const Value t77036 = l_37386; ({ const Value t77037[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t77036, NM(41), SITE(48933), t77037, uint32_t(1)); }); })); const Value t77035r = invoke(t77034, NM(251), SITE(48934), t77035->a, uint32_t(t77035->n)); keep(t77035); t77035r; }); });
}
// book 151142
Value f5325(Value c2_37629, Value d_37630) { Globals& G = *now_; 
const Value t77435 = c2_37629; needObject(t77435); Value P14_37631 = get(t77435, NM(601), SITE(49246)); Value G14_37632 = get(t77435, NM(398), SITE(49247)); Value a2_37633 = ({ const Value t77436[] = {P14_37631, Value(1.6)}; call(G.spot5_4740, undefined, t77436, uint32_t(2)); }); double len_37634 = 10.6; double A3_37635 = 3.5; double B8_37636 = 7.2; Value view10_37637 = listed({Value((num(add(add(get(G14_37632, NM(509), SITE(49248)), a2_37633), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(795), {Value(len_37634), listed({Value(A3_37635), Value(B8_37636)}), Value(function(w5326, "view", 1, {Value(A3_37635), Value(B8_37636), P14_37631, view10_37637}, 2)), listed({listed({Value(0.5), TX(4136), TX(4315)})}), listed({listed({Value((B8_37636 + 0.5)), TX(965), Value(0.0), Value(0.7)})}), Value(function(w5327, "at", 1, {a2_37633, Value(B8_37636), Value(A3_37635), d_37630, P14_37631}, 0))});
}
// y 151186
double f5335(double u_37669) { 
return (2.5 - (0.34 * std::sin((u_37669 * M_PI))));
}
// function 157641
Value w5412(const Call& c) { Globals& G = *now_; (void)c;     Value b_37924 = c[0]; 
return ({ const Value t78465 = get(b_37924, NM(43), SITE(50315)); ({ const Value t78466[] = {TX(2241), Value(({ Value t78467 = get(get(b_37924, NM(2224), SITE(50316)), NM(886), SITE(50317)); equal(t78467, (truthy(get(G.S36_4966, NM(2158), SITE(50319))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(50318)))); }))}; invoke(t78465, NM(44), SITE(50320), t78466, uint32_t(2)); }); });
}
// function 95
Value w5467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79411 = self; invoke(t79411, NM(195), SITE(51392), nullptr, uint32_t(0)); });
(void)({ const Value t79412 = self; ({ const Value t79413[] = {Value(true)}; invoke(t79412, NM(2174), SITE(51393), t79413, uint32_t(1)); }); });
return undefined;
}
// function 268
Value w5491(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows2_38120 = c.fn->held_()[0];  Value e_38124 = c[0]; 
if (((!equal(e_38124, Value(403.0)) && !equal(e_38124, Value(404.0))) && !equal(e_38124, Value(405.0)))) {
(void)({ const Value t79664 = get(self, NM(573), SITE(51647)); ({ Arr* t79665 = array(1); spread(t79665, ({ const Value t79666 = rows2_38120; ({ const Value t79667[] = {Value((-G.MOST_6))}; invoke(t79666, NM(187), SITE(51648), t79667, uint32_t(1)); }); })); const Value t79665r = invoke(t79664, NM(942), SITE(51649), t79665->a, uint32_t(t79665->n)); keep(t79665); t79665r; }); });
}
({ const Value t79668 = self; const Value t79670 = get(t79668, NM(2289), SITE(51650)); const double t79671 = (num(t79670) + 1.0); set(t79668, NM(2289), Value(t79671), SITE(51651)); t79671; });
(void)({ const Value t79673 = ({ Value t79672 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t79672, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2289), SITE(51652)))))))); }); set(self, NM(822), t79673, SITE(51653)); t79673; });
return undefined;
}
// say 379
Value w5506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_38162 = c[0]; 
(void)({ const Value t79756 = self; invoke(t79756, NM(820), SITE(51735), nullptr, uint32_t(0)); });
(void)({ const Value t79757 = words2_38162; set(self, NM(2354), t79757, SITE(51736)); t79757; });
(void)({ const double t79758 = 6.0; set(self, NM(37), Value(t79758), SITE(51737)); t79758; });
return undefined;
}
// trackZ 599
Value w5532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38239 = c[0]; Value k_38240 = c[1]; 
double e_38241 = ({ double t79897 = (truthy(double(i32(num(k_38240)) & i32(1.0))) ? 1.0 : (-1.0)); (t79897 * G.TRACK_60); }); double l_38242 = double(i32(num(k_38240)) >> (u32(1.0) & 31)); double n3_38243 = Jround(num(add(get(q2_38239, NM(86), SITE(51819)), Value(0.3))));
return ((l_38242 < n3_38243) ? Value((({ double t79899 = G.OURS_33; (t79899 + ({ double t79898 = G.LANE_32; (t79898 * Jmin(l_38242, (num(get(q2_38239, NM(86), SITE(51820))) - 1.0))); })); }) + e_38241)) : add(({ Value t79902 = ({ const Value t79900[] = {q2_38239}; call(G.base_39, undefined, t79900, uint32_t(1)); }); add(t79902, Value(({ double t79901 = G.LANE_32; (t79901 * Jmin((l_38242 - n3_38243), Jmax(0.0, (num(get(q2_38239, NM(191), SITE(51821))) - 1.0)))); }))); }), Value(e_38241)));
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
// function 1962
Value w5680(const Call& c) { (void)c;   const Value b_39042 = c.fn->held_()[0]; const Value X_39037 = c.fn->held_()[1]; const Value Y_39049 = c.fn->held_()[2]; const Value ys2_39056 = c.fn->held_()[3];  Value r_39060 = c[0]; Value i_39061 = c[1]; 
return (truthy(i_39061) ? ({ const Value t81713 = b_39042; ({ const Value t81714[] = {({ const Value t81715[] = {r_39060}; call(X_39037, undefined, t81715, uint32_t(1)); }), ({ const Value t81716[] = {element(ys2_39056, i_39061)}; call(Y_39049, undefined, t81716, uint32_t(1)); })}; invoke(t81713, NM(138), SITE(53432), t81714, uint32_t(2)); }); }) : ({ const Value t81717 = b_39042; ({ const Value t81718[] = {({ const Value t81719[] = {r_39060}; call(X_39037, undefined, t81719, uint32_t(1)); }), ({ const Value t81720[] = {element(ys2_39056, i_39061)}; call(Y_39049, undefined, t81720, uint32_t(1)); })}; invoke(t81717, NM(139), SITE(53433), t81718, uint32_t(2)); }); }));
}
// function 3921
Value w5853(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40234 = c.fn->held_()[1]; const Value W6_40237 = c.fn->held_()[2];  const Value t84621 = listOf(c[0]); Value x_40240 = element(t84621, 0.0); Value y_40241 = element(t84621, 1.0); Value i_40242 = c[1]; 
{ double k_40243 = 0.0;
for (; (k_40243 <= 4.0); (k_40243 = (k_40243 + 1.0))) {
{
Value a2_40244 = ({ const Value t84623[] = {Value(((-58.0) + (k_40243 * 29.0)))}; call(clk2_39110, undefined, t84623, uint32_t(1)); }); double c2_40245 = std::cos(num(a2_40244)); double s2_40246 = std::sin(num(a2_40244));
(void)({ const Value t84624 = p_40234; ({ const Value t84625[] = {((equal(i_40242, Value(1.0)) ? (k_40243 == 0.0) : (less(i_40242, Value(1.0), 1) && (k_40243 == 4.0))) ? TX(5127) : W6_40237), Value((truthy(Jmod(k_40243, 2.0)) ? 1.1 : 2.0)), add(x_40240, Value((c2_40245 * 24.0))), add(add(y_40241, Value(9.0)), Value((s2_40246 * 24.0))), add(x_40240, Value((c2_40245 * 18.0))), add(add(y_40241, Value(9.0)), Value((s2_40246 * 18.0)))}; invoke(t84624, NM(195), SITE(55130), t84625, uint32_t(6)); }); });
}
} }
(void)({ const Value t84626 = p_40234; ({ const Value t84627[] = {element(listed({TX(3546), TX(4751), TX(4747), TX(4755)}), i_40242), x_40240, add(y_40241, Value(23.0)), Value(7.0), TX(4793), made(SHAPE(1032), {Value(5.4), Value(44.0)})}; invoke(t84626, NM(565), SITE(55131), t84627, uint32_t(6)); }); });
return undefined;
}
// function 5081
Value w5919(const Call& c) { (void)c;   const Value pitch_40702 = c.fn->held_()[0]; const double need3_40706 = num(c.fn->held_()[1]);  Value e_40707 = c[0]; 
return Value(((num(pitch_40702) * num(e_40707)) >= need3_40706));
}
// back 5255
Value w5940(const Call& c) { Globals& G = *now_; (void)c;     Value p_40811 = c[0]; Value S37_40812 = c[1]; 
(void)({ const Value t85720 = p_40811; ({ const Value t85721[] = {Value(0.0), Value(0.0), Value(100.0), TX(5436)}; invoke(t85720, NM(207), SITE(55840), t85721, uint32_t(4)); }); });
(void)({ const Value t85722 = p_40811; ({ const Value t85723[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t85724 = p_40811; ({ const Value t85725[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4804), TX(4905), TX(5215)}; invoke(t85724, NM(1031), SITE(55841), t85725, uint32_t(7)); }); })}; invoke(t85722, NM(207), SITE(55842), t85723, uint32_t(4)); }); });
{ double i_40813 = 0.0;
for (; (i_40813 < 4.0); (i_40813 = (i_40813 + 1.0))) {
(void)({ const Value t85727 = p_40811; ({ const Value t85728[] = {Value(0.0), Value((i_40813 * 0.4)), Value((96.0 - (i_40813 * 2.7))), Value(1.0), glue({TX(1506), Value((0.04 + (i_40813 * 0.02))), TX(74)})}; invoke(t85727, NM(306), SITE(55843), t85728, uint32_t(5)); }); });
} }
(void)({ const Value t85729 = p_40811; ({ const Value t85730[] = {Value(0.0), Value(1.0), Value(87.5), TX(4787)}; invoke(t85729, NM(207), SITE(55844), t85730, uint32_t(4)); }); });
(void)({ const Value t85731 = p_40811; ({ const Value t85732[] = {Value(0.0), Value(1.0), Value(85.5), TX(5437), TX(5438)}; invoke(t85731, NM(650), SITE(55845), t85732, uint32_t(5)); }); });
(void)({ const Value t85733 = p_40811; ({ const Value t85734[] = {S37_40812, get(S37_40812, NM(1067), SITE(55846)), get(S37_40812, NM(252), SITE(55847)), Value(81.5), Value(8.0), TX(5439)}; invoke(t85733, NM(869), SITE(55848), t85734, uint32_t(6)); }); });
(void)({ const Value t85735 = p_40811; ({ const Value t85736[] = {S37_40812, Value(84.0), made(SHAPE(1023), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5440), TX(5440), TX(5441)})})}; invoke(t85735, NM(2431), SITE(55849), t85736, uint32_t(3)); }); });
(void)({ const Value t85737 = p_40811; ({ const Value t85738[] = {S37_40812, Value(61.0), Value(12.5), TX(5440), made(SHAPE(1021), {({ Obj* t85739 = object(2); copyInto(t85739, G.WIDE2_191); t85739->put(NM(93), Value(0.17)); Value{t85739}; }), TX(5442)})}; invoke(t85737, NM(2432), SITE(55850), t85738, uint32_t(5)); }); });
(void)({ const Value t85740 = p_40811; ({ const Value t85741[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5440), ({ const Value t85742[] = {Value(188.0)}; call(G.clk_168, undefined, t85742, uint32_t(1)); }), ({ const Value t85743[] = {Value(442.0)}; call(G.clk_168, undefined, t85743, uint32_t(1)); })}; invoke(t85740, NM(306), SITE(55851), t85741, uint32_t(7)); }); });
(void)({ const Value t85744 = p_40811; ({ const Value t85745[] = {TX(4792), Value(26.0), Value((-13.0)), Value(8.0), TX(5440), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85744, NM(565), SITE(55852), t85745, uint32_t(6)); }); });
(void)({ const Value t85746 = p_40811; ({ const Value t85747[] = {add(TX(4794), get(S37_40812, NM(2433), SITE(55853))), Value(26.0), Value((-3.0)), Value(7.0), TX(5440), made(SHAPE(1062), {TX(5235), Value(700.0), Value(26.0)})}; invoke(t85746, NM(565), SITE(55854), t85747, uint32_t(6)); }); });
(void)({ const Value t85748 = p_40811; ({ const Value t85749[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5443), TX(5440), Value(1.6)}; invoke(t85748, NM(242), SITE(55855), t85749, uint32_t(5)); }); });
(void)({ const Value t85750 = p_40811; ({ const Value t85751[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5440), TX(5444)}; invoke(t85750, NM(204), SITE(55856), t85751, uint32_t(7)); }); });
return undefined;
}
// rnd5 5962
double f5993(Box* s2_41097) { 
return ((num((s2_41097->v = Value(Jmod((num(s2_41097->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// X 6677
Value w6065(const Call& c) { (void)c;     Value f3_41430 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_41430))));
}
// pos 6762
Value w6077(const Call& c) { (void)c; Value self = c.self;    Value S37_41469 = c[0]; Value r_41470 = c[1]; Value now3_41471 = c[2]; 
const Value t87960 = listOf(({ const Value t87958 = self; ({ const Value t87959[] = {S37_41469, r_41470, now3_41471}; invoke(t87958, NM(198), SITE(57253), t87959, uint32_t(3)); }); })); Value a2_41472 = element(t87960, 0.0); Value y_41473 = element(t87960, 1.0);
return ((std::fabs(num(a2_41472)) > 1.3) ? null : listed({Value(6.0), y_41473, Value(1.0), Value(0.0)}));
}
// hives 9949
Value w6273(const Call& c) { Globals& G = *now_; (void)c;     Value K_42471 = c[0]; Value q2_42472 = c[1]; Value T4_42473 = c[2]; 
double n3_42474 = (5.0 + double(i32((num(({ const Value t90187 = T4_42473; ({ const Value t90188[] = {Value(1.0)}; invoke(t90187, NM(97), SITE(58961), t90188, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_42475 = 0.0;
for (; (e_42475 < n3_42474); (e_42475 = (e_42475 + 1.0))) {
{
const Value t90193 = listOf(({ const Value t90190 = T4_42473; ({ const Value t90191[] = {({ Value t90192 = get(T4_42473, NM(76), SITE(58962)); add(t90192, Value(((e_42475 - (n3_42474 / 2.0)) * 1.05))); })}; invoke(t90190, NM(6), SITE(58963), t90191, uint32_t(1)); }); })); Value x_42476 = element(t90193, 0.0); Value y_42477 = element(t90193, 1.0); Value m3_42478 = get(T4_42473, NM(191), SITE(58964)); Value P14_42479 = ({ const Value t90194[] = {K_42471, x_42476, y_42477, m3_42478, get(T4_42473, NM(196), SITE(58965))}; call(G.pen_333, undefined, t90194, uint32_t(5)); });
(void)({ const double t90195 = 0.9; set(get(K_42471, NM(99), SITE(58966)), NM(135), Value(t90195), SITE(58967)); t90195; });
(void)({ const Value t90196 = P14_42479; ({ const Value t90197[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t90198 = T4_42473; ({ const Value t90199[] = {({ Value t90201 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t90201, double(i32((num(({ const Value t90200[] = {get(q2_42472, NM(78), SITE(58968)), Value(e_42475)}; call(G.hash_29, undefined, t90200, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t90198, NM(134), SITE(58969), t90199, uint32_t(1)); }); })}; invoke(t90196, NM(204), SITE(58970), t90197, uint32_t(5)); }); });
(void)({ const Value t90202 = P14_42479; ({ const Value t90203[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t90204 = T4_42473; ({ const Value t90205[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t90204, NM(134), SITE(58971), t90205, uint32_t(1)); }); })}; invoke(t90202, NM(204), SITE(58972), t90203, uint32_t(5)); }); });
}
} }
return undefined;
}
// alphut 11259
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value K_43076 = c[0]; Value i_43077 = c[1]; Value T4_43078 = c[2]; 
Value w_43079 = ({ const Value t91707[] = {K_43076, get(T4_43078, NM(76), SITE(59883)), add(get(T4_43078, NM(33), SITE(59884)), Value(1.0)), get(T4_43078, NM(191), SITE(59885)), get(i_43077, NM(72), SITE(59886)), get(T4_43078, NM(197), SITE(59887)), Value(less(({ const Value t91708 = T4_43078; ({ const Value t91709[] = {Value(1.0)}; invoke(t91708, NM(97), SITE(59888), t91709, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91707, uint32_t(7)); });
if (less(({ const Value t91710 = T4_43078; ({ const Value t91711[] = {Value(2.0)}; invoke(t91710, NM(97), SITE(59889), t91711, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t91712[] = {K_43076, ({ Value t91714 = get(T4_43078, NM(76), SITE(59890)); add(t91714, Value(({ Value t91713 = add(w_43079, Value(5.0)); (num(t91713) * num(get(T4_43078, NM(191), SITE(59891)))); }))); }), add(get(T4_43078, NM(33), SITE(59892)), Value(1.0)), Value((num(get(T4_43078, NM(191), SITE(59893))) * 0.8)), add(get(i_43077, NM(72), SITE(59894)), Value(3.0)), get(T4_43078, NM(197), SITE(59895)), Value(less(({ const Value t91715 = T4_43078; ({ const Value t91716[] = {Value(1.0)}; invoke(t91715, NM(97), SITE(59896), t91716, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91712, uint32_t(7)); });
}
if (less(({ const Value t91717 = T4_43078; ({ const Value t91718[] = {Value(3.0)}; invoke(t91717, NM(97), SITE(59897), t91718, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t91719[] = {K_43076, ({ Value t91721 = get(T4_43078, NM(76), SITE(59898)); add(t91721, Value(({ double t91720 = (num(w_43079) * 0.7); (t91720 * num(get(T4_43078, NM(191), SITE(59899)))); }))); }), Value(({ Value t91722 = get(T4_43078, NM(33), SITE(59900)); (num(t91722) - (4.6 * num(get(T4_43078, NM(191), SITE(59901))))); })), get(T4_43078, NM(191), SITE(59902)), ({ const Value t91723 = T4_43078; ({ const Value t91724[] = {Value(4.0)}; invoke(t91723, NM(97), SITE(59903), t91724, uint32_t(1)); }); })}; call(G.smoke_418, undefined, t91719, uint32_t(5)); });
}
if ((less(({ const Value t91725 = T4_43078; ({ const Value t91726[] = {Value(5.0)}; invoke(t91725, NM(97), SITE(59904), t91726, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_43078, NM(191), SITE(59905)), Value(0.8), 1))) {
(void)({ double t91728 = ({ Value t91727 = get(T4_43078, NM(76), SITE(59906)); (num(t91727) - (2.5 * num(get(T4_43078, NM(191), SITE(59907))))); }); Value t91729 = get(T4_43078, NM(33), SITE(59908)); Value t91730 = get(T4_43078, NM(191), SITE(59909)); f193(K_43076, Value(t91728), t91729, t91730, 6.0, get(i_43077, NM(72), SITE(59910))); });
}
return undefined;
}
// alphorn 12207
Value w6446(const Call& c) { (void)c;     Value K_43552 = c[0]; Value q2_43553 = c[1]; Value T4_43554 = c[2]; 
const Value t93148 = K_43552; needObject(t93148); Value c2_43555 = get(t93148, NM(99), SITE(60948)); const Value t93149 = T4_43554; needObject(t93149); Value m3_43556 = get(t93149, NM(191), SITE(60949));
{ double j_43557 = 0.0;
for (; (j_43557 < 3.0); (j_43557 = (j_43557 + 1.0))) {
{
double X_43558 = (num(({ Value t93151 = get(q2_43553, NM(81), SITE(60950)); add(t93151, Value((j_43557 * 4.6))); })) - 4.0); const Value t93154 = listOf(({ const Value t93152 = T4_43554; ({ const Value t93153[] = {Value(X_43558)}; invoke(t93152, NM(6), SITE(60951), t93153, uint32_t(1)); }); })); Value x_43559 = element(t93154, 0.0); Value y_43560 = element(t93154, 1.0);
(void)({ const Value t93155 = K_43552; ({ const Value t93156[] = {Value(X_43558), get(q2_43553, NM(74), SITE(60952)), made(SHAPE(1131), {TX(6037), TX(952), Value(2.0), TX(952), TX(606), Value(1.0)})}; invoke(t93155, NM(96), SITE(60953), t93156, uint32_t(3)); }); });
(void)({ const Value t93159 = ({ const Value t93157 = T4_43554; ({ const Value t93158[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t93157, NM(134), SITE(60954), t93158, uint32_t(1)); }); }); set(c2_43555, NM(131), t93159, SITE(60955)); t93159; });
(void)({ const Value t93160 = TX(70); set(c2_43555, NM(130), t93160, SITE(60956)); t93160; });
(void)({ const double t93161 = Jmax(1.2, (0.09 * num(m3_43556))); set(c2_43555, NM(135), Value(t93161), SITE(60957)); t93161; });
(void)({ const Value t93162 = c2_43555; invoke(t93162, NM(132), SITE(60958), nullptr, uint32_t(0)); });
(void)({ const Value t93163 = c2_43555; ({ const Value t93164[] = {add(x_43559, Value((0.2 * num(m3_43556)))), Value((num(y_43560) - (1.48 * num(m3_43556))))}; invoke(t93163, NM(139), SITE(60959), t93164, uint32_t(2)); }); });
(void)({ const Value t93165 = c2_43555; ({ const Value t93166[] = {add(x_43559, Value((2.9 * num(m3_43556)))), Value((num(y_43560) - (0.2 * num(m3_43556))))}; invoke(t93165, NM(138), SITE(60960), t93166, uint32_t(2)); }); });
(void)({ const Value t93167 = c2_43555; invoke(t93167, NM(136), SITE(60961), nullptr, uint32_t(0)); });
(void)({ const double t93168 = Jmax(1.8, (0.2 * num(m3_43556))); set(c2_43555, NM(135), Value(t93168), SITE(60962)); t93168; });
(void)({ const Value t93169 = c2_43555; invoke(t93169, NM(132), SITE(60963), nullptr, uint32_t(0)); });
(void)({ const Value t93170 = c2_43555; ({ const Value t93171[] = {add(x_43559, Value((2.5 * num(m3_43556)))), Value((num(y_43560) - (0.32 * num(m3_43556))))}; invoke(t93170, NM(139), SITE(60964), t93171, uint32_t(2)); }); });
(void)({ const Value t93172 = c2_43555; ({ const Value t93173[] = {add(x_43559, Value((3.1 * num(m3_43556)))), y_43560, add(x_43559, Value((3.4 * num(m3_43556)))), Value((num(y_43560) - (0.42 * num(m3_43556))))}; invoke(t93172, NM(322), SITE(60965), t93173, uint32_t(4)); }); });
(void)({ const Value t93174 = c2_43555; invoke(t93174, NM(136), SITE(60966), nullptr, uint32_t(0)); });
(void)({ const Value t93175 = TX(647); set(c2_43555, NM(130), t93175, SITE(60967)); t93175; });
}
} }
(void)({ double t93177 = ({ Value t93176 = get(T4_43554, NM(0), SITE(60968)); (num(t93176) - (7.0 * num(m3_43556))); }); Value t93178 = get(T4_43554, NM(33), SITE(60969)); f193(K_43552, Value(t93177), t93178, m3_43556, 5.0, get(q2_43553, NM(78), SITE(60970))); });
return undefined;
}
// function 12271
Value w6450(const Call& c) { (void)c;   const Value K_43581 = c.fn->held_()[0]; const Value q2_43582 = c.fn->held_()[1]; const Value P14_43584 = c.fn->held_()[2]; const Value T4_43583 = c.fn->held_()[3];  Value k_43585 = c[0]; Value j_43586 = c[1]; 
return ({ const Value t93269 = K_43581; ({ const Value t93270[] = {made(SHAPE(415), {k_43585, Value((num(({ Value t93271 = get(q2_43582, NM(81), SITE(61035)); add(t93271, Value((num(j_43586) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_43584, Jmod(num(add(j_43586, Value(double(i32(num(get(q2_43582, NM(78), SITE(61036)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_43582, NM(74), SITE(61037)), get(T4_43583, NM(1407), SITE(61038))}; invoke(t93269, NM(1442), SITE(61039), t93270, uint32_t(3)); }); });
}
// snowblower 12556
Value w6467(const Call& c) { Globals& G = *now_; (void)c;     Value K_43718 = c[0]; Value q2_43719 = c[1]; Value T4_43720 = c[2]; 
const Value t93788 = K_43718; needObject(t93788); Value c2_43721 = get(t93788, NM(99), SITE(61443)); Value css11_43722 = get(t93788, NM(188), SITE(61444)); Value L2_43723 = get(t93788, NM(190), SITE(61445)); Value a2_43724 = ({ const Value t93789[] = {K_43718, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t93790 = T4_43720; ({ const Value t93791[] = {Value(1.0)}; invoke(t93790, NM(97), SITE(61446), t93791, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93789, uint32_t(5)); }); Value X_43725 = ({ Value t93792 = get(q2_43719, NM(81), SITE(61447)); add(t93792, get(a2_43724, NM(0), SITE(61448))); });
(void)({ const Value t93793 = K_43718; ({ const Value t93794[] = {made(SHAPE(1135), {TX(1653), X_43725, get(a2_43724, NM(85), SITE(61449)), Value(0.7), Value(4.0), TX(6064), get(a2_43724, NM(1204), SITE(61450)), Value(less(get(L2_43723, NM(321), SITE(61451)), Value(1.5), 1))}), get(q2_43719, NM(74), SITE(61452)), get(T4_43720, NM(1407), SITE(61453))}; invoke(t93793, NM(1442), SITE(61454), t93794, uint32_t(3)); }); });
const Value t93797 = listOf(({ const Value t93795 = T4_43720; ({ const Value t93796[] = {add(X_43725, Value((num(get(a2_43724, NM(85), SITE(61455))) * 2.4)))}; invoke(t93795, NM(6), SITE(61456), t93796, uint32_t(1)); }); })); Value x_43726 = element(t93797, 0.0); Value y_43727 = element(t93797, 1.0); Value m3_43728 = get(T4_43720, NM(191), SITE(61457));
{ double e_43729 = 0.0;
for (; (e_43729 < 22.0); (e_43729 = (e_43729 + 1.0))) {
{
Value u_43730 = ({ Value t93799 = get(K_43718, NM(94), SITE(61458)); f45(t93799, 0.9, e_43729, Value(22.0), undefined); });
(void)({ Value t93803 = add(x_43726, Value((((num(get(a2_43724, NM(85), SITE(61459))) * num(u_43730)) * 8.0) * num(m3_43728)))); double t93804 = (num(y_43727) - ((1.0 + ({ double t93800 = (num(u_43730) * 10.0); (t93800 * (1.0 - num(u_43730))); })) * num(m3_43728))); double t93805 = ((0.22 + (num(u_43730) * 1.1)) * num(m3_43728)); Value t93806 = ({ const Value t93801 = K_43718; ({ const Value t93802[] = {get(L2_43723, NM(238), SITE(61460)), G.WHITE5_408, Value(0.6)}; invoke(t93801, NM(189), SITE(61461), t93802, uint32_t(3)); }); }); double t93807 = (0.7 * (1.0 - (num(u_43730) * 0.8))); f52(c2_43721, t93803, Value(t93804), t93805, t93806, Value(t93807), Value(e_43729)); });
}
} }
(void)({ css11_43722; undefined; });
return undefined;
}
// quay 14394
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value K_44809 = c[0]; Value l_44810 = c[1]; Value T4_44811 = c[2]; 
Value P14_44812 = f89(K_44809, made(SHAPE(29), {get(element(l_44810, 0.0), NM(0), SITE(63337)), get(element(l_44810, 0.0), NM(33), SITE(63338)), get(T4_44811, NM(191), SITE(63339)), ({ const Value t96908[] = {K_44809, get(T4_44811, NM(74), SITE(63340))}; call(G.near22_458, undefined, t96908, uint32_t(2)); }), get(T4_44811, NM(196), SITE(63341)), get(T4_44811, NM(97), SITE(63342))}), undefined);
double a2_44813 = ({ get(element(l_44810, 0.0), NM(0), SITE(63343)); (0.0); }); double w_44814 = ({ double t96912 = ({ Value t96911 = get(({ const Value t96909 = l_44810; ({ const Value t96910[] = {Value((-1.0))}; invoke(t96909, NM(6), SITE(63344), t96910, uint32_t(1)); }); }), NM(0), SITE(63345)); (num(t96911) - num(get(element(l_44810, 0.0), NM(0), SITE(63346)))); }); (t96912 / num(get(T4_44811, NM(191), SITE(63347)))); });
(void)({ a2_44813; undefined; });
(void)({ const Value t96913 = P14_44812; ({ const Value t96914[] = {({ Arr* t96915 = array(3); t96915->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_44814), Value(1.0)})})); t96915->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_44814), Value(0.55)})})); spread(t96915, ({ const Value t96916 = l_44810; ({ const Value t96917[] = {Value(function(w6600, "", 1, {l_44810, T4_44811}, 2))}; invoke(t96916, NM(41), SITE(63348), t96917, uint32_t(1)); }); })); Value{t96915}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t96913, NM(205), SITE(63349), t96914, uint32_t(3)); }); });
for (Walk t96918(l_44810); t96918.next();) { Value p_44816 = t96918.now();
if ((Jmod(num(get(p_44816, NM(78), SITE(63350))), 6.0) == 2.0)) {
{
double u_44817 = ({ double t96920 = ({ Value t96919 = get(p_44816, NM(0), SITE(63351)); (num(t96919) - num(get(element(l_44810, 0.0), NM(0), SITE(63352)))); }); (t96920 / num(get(T4_44811, NM(191), SITE(63353)))); });
(void)({ const Value t96921 = P14_44812; ({ const Value t96922[] = {listed({listed({listed({Value(u_44817), Value(0.0)}), listed({Value(u_44817), Value(6.0)})}), listed({listed({Value(u_44817), Value(6.0)}), listed({Value((u_44817 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t96921, NM(205), SITE(63354), t96922, uint32_t(3)); }); });
(void)({ const Value t96923 = P14_44812; ({ const Value t96924[] = {Value((u_44817 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t96923, NM(204), SITE(63355), t96924, uint32_t(5)); }); });
(void)({ const Value t96925 = P14_44812; ({ const Value t96926[] = {Value((u_44817 + 1.3)), Value(5.9), Value(2.6), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t96925, NM(217), SITE(63356), t96926, uint32_t(6)); }); });
(void)({ const Value t96927 = P14_44812; ({ const Value t96928[] = {Value((u_44817 + 1.3)), Value(5.9), Value(3.0), G.WARM3_262, Value(0.26), Value(0.4)}; invoke(t96927, NM(219), SITE(63357), t96928, uint32_t(6)); }); });
}
}
}
return undefined;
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
// terrace 16142
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45487 = c[0]; Value X_45488 = c[1]; 
return ({ const Value t98595[] = {({ const Value t98596[] = {sd_45487, Value(1470.0), Value((num(X_45488) / 520.0))}; call(G.noise_30, undefined, t98596, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_28, undefined, t98595, uint32_t(3)); });
}
// species 16291
Value w6748(const Call& c) { (void)c;     Value r_45533 = c[0]; 
return (less(r_45533, Value(0.6), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_45533, Value(0.82), 0) ? listed({TX(90), Value(12.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// rush 18334
Value w6808(const Call& c) { Globals& G = *now_; (void)c;     Value o_45682 = c[0]; 
return (equal(get(o_45682, NM(107), SITE(64557)), TX(927)) ? Value(24.0) : add(Value(20.0), ({ Value t98900 = G.PASS_596; element(t98900, ({ const Value t98899[] = {o_45682}; call(G.classOf_595, undefined, t98899, uint32_t(1)); })); })));
}
// calm2 19355
Value f6910(Value o_46136, double u_46126, double dv2_46123) { 
(void)({ const double t100199 = Jmax(num(get(o_46136, NM(565), SITE(65964))), (u_46126 + dv2_46123)); set(o_46136, NM(565), Value(t100199), SITE(65965)); t100199; });
return undefined;
}
Value w6910(const Call& c) { (void)c; const double u_46126 = num(c.fn->held_()[0]); const double dv2_46123 = num(c.fn->held_()[1]); return Value(f6910(c[0], u_46126, dv2_46123)); }
// cheer 21751
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value t_47141 = c[0]; 
return made(SHAPE(1251), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t103082[] = {Value((num(t_47141) * 12.0))}; call(G.sin2_668, undefined, t103082, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t103083[] = {({ const Value t103084[] = {Value((num(t_47141) * 7.0))}; call(G.sin2_668, undefined, t103084, uint32_t(1)); })}; call(G.abs_670, undefined, t103083, uint32_t(1)); }))))});
}
// back 21852
Value w7170(const Call& c) { (void)c;     Value t_47214 = c[0]; 
return made(SHAPE(1273), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// grow 24645
Value w7204(const Call& c) { (void)c;     Value l_47394 = c[0]; Value k_47395 = c[1]; Value x_47396 = c[2]; Value y_47397 = c[3]; 
return ({ const Value t103477 = l_47394; ({ const Value t103478[] = {Value(function(w7205, "", 1, {x_47396, k_47395, y_47397}, 2))}; invoke(t103477, NM(41), SITE(69222), t103478, uint32_t(1)); }); });
}
// r 25886
Value w7270(const Call& c) { Globals& G = *now_; (void)c;   const Value w_47655 = c.fn->held_()[0]; const double id_47673 = num(c.fn->held_()[1]);  Value n4_47676 = c[0]; 
return ({ const Value t104029[] = {get(w_47655, NM(72), SITE(69603)), add(Value(964.0), n4_47676), Value(id_47673)}; call(G.hash_29, undefined, t104029, uint32_t(3)); });
}
// q 26115
Value w7299(const Call& c) { Globals& G = *now_; (void)c;     Value l_47768 = c[0]; Value a2_47769 = restArgs(c, 1); 
return element(l_47768, std::floor(({ Value t104216 = ({ Arr* t104215 = array(1); spread(t104215, a2_47769); const Value t104215r = call(G.hash_29, undefined, t104215->a, uint32_t(t104215->n)); keep(t104215); t104215r; }); (num(t104216) * num(lengthOf(l_47768, SITE(69749)))); })));
}
// function 26208
Value w7312(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47790 = c.fn->held_()[0]; const Value x12_47792 = c.fn->held_()[1];  Value p_47799 = c[0]; Value q2_47800 = c[1]; 
return Value(({ double t104281 = ({ Value t104279 = ({ Value t104277 = ({ const Value t104275[] = {Value((num(x02_47790) - num(p_47799)))}; call(G.abs5_858, undefined, t104275, uint32_t(1)); }); add(t104277, ({ const Value t104276[] = {Value((num(x12_47792) - num(p_47799)))}; call(G.abs5_858, undefined, t104276, uint32_t(1)); })); }); (num(t104279) - num(({ const Value t104278[] = {Value((num(x02_47790) - num(q2_47800)))}; call(G.abs5_858, undefined, t104278, uint32_t(1)); }))); }); (t104281 - num(({ const Value t104280[] = {Value((num(x12_47792) - num(q2_47800)))}; call(G.abs5_858, undefined, t104280, uint32_t(1)); }))); }));
}
// roof 27037
Value w7360(const Call& c) { (void)c;     Value K_47951 = c[0]; Value i_47952 = c[1]; Value B8_47953 = c[2]; Value T4_47954 = c[3]; 
(void)({ const Value t104941 = B8_47953; ({ const Value t104942[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t104943 = T4_47954; ({ const Value t104944[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t104943, NM(601), SITE(70287), t104944, uint32_t(1)); }); })}; invoke(t104941, NM(242), SITE(70288), t104942, uint32_t(2)); }); });
return undefined;
}
// function 27149
Value w7386(const Call& c) { (void)c;   const Value i_48022 = c.fn->held_()[0];  Value g2_48033 = c[0]; 
return Value((equal(get(g2_48033, NM(493), SITE(70581)), TX(1089)) && (std::fabs(({ Value t105244 = get(g2_48033, NM(81), SITE(70582)); (num(t105244) - num(get(i_48022, NM(81), SITE(70583)))); })) < 60.0)));
}
// low2 27598
Value w7414(const Call& c) { (void)c;     Value g_48160 = c[0]; 
double y_48161 = 1.0;
for (Walk t105718((truthy(get(g_48160, NM(184), SITE(71129))) ? ({ const Value t105720 = get(g_48160, NM(184), SITE(71127)); invoke(t105720, NM(605), SITE(71128), nullptr, uint32_t(0)); }) : g_48160)); t105718.next();) { const Value t105719 = listOf(t105718.now()); Value a2_48162 = element(t105719, 0.0); Value b_48163 = element(t105719, 1.0);
if ((std::fabs(num(a2_48162)) > 0.035)) {
(void)(y_48161 = Jmin(y_48161, num(b_48163)));
}
}
return Value(y_48161);
}
// function 31135
Value w7473(const Call& c) { (void)c;   const Value S37_48330 = c.fn->held_()[0]; const Value who4_48331 = c.fn->held_()[1]; const Value from3_48333 = c.fn->held_()[2]; const Value gap3_48334 = c.fn->held_()[3];  Value __48335 = c[0]; Value i_48336 = c[1]; 
Value a2_48337 = ({ const Value t106466 = S37_48330; ({ const Value t106467[] = {(truthy(({ const Value t106470 = global(NM(126), SITE(71681)); ({ const Value t106471[] = {who4_48331}; invoke(t106470, NM(1505), SITE(71682), t106471, uint32_t(1)); }); })) ? ({ const Value t106468 = S37_48330; ({ const Value t106469[] = {who4_48331}; invoke(t106468, NM(887), SITE(71680), t106469, uint32_t(1)); }); }) : who4_48331), from3_48333}; invoke(t106466, NM(888), SITE(71683), t106467, uint32_t(2)); }); });
(void)({ const Value t106472 = ({ 0.0; undefined; }); set(a2_48337, NM(10), t106472, SITE(71684)); t106472; });
(void)({ const Value t106473 = a2_48337; const Value t106475 = get(t106473, NM(0), SITE(71685)); const double t106476 = (num(t106475) - ((num(get(a2_48337, NM(85), SITE(71686))) * num(i_48336)) * num(gap3_48334))); set(t106473, NM(0), Value(t106476), SITE(71687)); t106476; });
return a2_48337;
}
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
// function 32603
Value w7538(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value b_48538 = c[0]; 
return ({ const Value t107930 = Value(function(w7539, "", 0, {b_48538, S37_48523}, 0)); call(t107930, undefined, nullptr, uint32_t(0)); });
}
// cap 34363
Value w7679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M6_48968 = get(self, NM(1909), SITE(74185));
return (!truthy(M6_48968) ? Value(1.0) : (truthy(get(M6_48968, NM(726), SITE(74187))) ? Value(1.0) : get(M6_48968, NM(929), SITE(74186))));
}
// inside 34507
Value w7715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49098 = c[0]; Value z_49099 = c[1]; 
Value P14_49100 = get(get(self, NM(897), SITE(74481)), NM(81), SITE(74482));
return ({ const Value t109966 = ({ const Value t109964 = get(get(self, NM(1370), SITE(74483)), NM(156), SITE(74484)); ({ const Value t109965[] = {Value(function(w7716, "", 1, {x_49098, P14_49100, z_49099}, 2))}; invoke(t109964, NM(326), SITE(74485), t109965, uint32_t(1)); }); }); truthy(t109966) ? t109966 : null; });
}
// rnd 35136
Value w7819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t110969[] = {get(get(self, NM(32), SITE(75039)), NM(72), SITE(75040)), Value(830.0), Value(({ const Value t110970 = self; const Value t110972 = get(t110970, NM(86), SITE(75041)); const double t110973 = (num(t110972) + 1.0); set(t110970, NM(86), Value(t110973), SITE(75042)); t110973; }))}; call(G.hash_29, undefined, t110969, uint32_t(3)); });
}
// near11 36423
bool f7864(double c2_50012, Value q2_49992) { Globals& G = *now_; 
return (({ double t111886 = std::fabs((num(get(q2_49992, NM(74), SITE(75816))) - c2_50012)); (t111886 < G.CLEAR_1026); }) || (equal(get(q2_49992, NM(988), SITE(75817)), TX(1332)) && ({ double t111889 = ({ double t111887 = (num(get(q2_49992, NM(849), SITE(75818))) - c2_50012); (t111887 * (num(get(q2_49992, NM(74), SITE(75819))) - c2_50012)); }); (t111889 <= ({ double t111888 = G.CLEAR_1026; (t111888 * std::fabs((num(get(q2_49992, NM(74), SITE(75820))) - c2_50012))); })); })));
}
// function 36476
Value w7872(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50031 = c.fn->held_()[0]; const double up6_50036 = num(c.fn->held_()[1]); const Value m3_50039 = c.fn->held_()[2];   
(void)({ const Value t111926 = get(K_50031, NM(99), SITE(75882)); invoke(t111926, NM(54), SITE(75883), nullptr, uint32_t(0)); });
(void)({ const double t111927 = up6_50036; set(get(K_50031, NM(99), SITE(75884)), NM(151), Value(t111927), SITE(75885)); t111927; });
(void)({ const Value t111928 = K_50031; ({ const Value t111929[] = {get(m3_50039, NM(76), SITE(75886)), get(m3_50039, NM(74), SITE(75887)), ({ const Value t111930[] = {m3_50039, K_50031}; call(G.herdsman_1032, undefined, t111930, uint32_t(2)); })}; invoke(t111928, NM(96), SITE(75888), t111929, uint32_t(3)); }); });
(void)({ const Value t111931 = get(K_50031, NM(99), SITE(75889)); invoke(t111931, NM(61), SITE(75890), nullptr, uint32_t(0)); });
return undefined;
}
// lowOf 41280
Value w7975(const Call& c) { Globals& G = *now_; (void)c;     Value i_50453 = c[0]; 
return ({ const Value t112724 = G.LOW3_1125; const Value t112725 = i_50453; Value t112723 = element(t112724, t112725); if (t112723.none()) { t112723 = ({ const Value t112726 = global(NM(39), SITE(76301)); ({ Arr* t112727 = array(1); spread(t112727, ({ const Value t112736 = ({ const Value t112734 = ({ const Value t112732 = ({ const Value t112730 = ({ const Value t112728 = Value(array()); ({ const Value t112729[] = {get(element(G.D3_1098, i_50453), NM(892), SITE(76302))}; invoke(t112728, NM(360), SITE(76303), t112729, uint32_t(1)); }); }); ({ const Value t112731[] = {TX(183)}; invoke(t112730, NM(42), SITE(76304), t112731, uint32_t(1)); }); }); ({ const Value t112733[] = {regex(TX(1460), "")}; invoke(t112732, NM(45), SITE(76305), t112733, uint32_t(1)); }); }); ({ const Value t112735[] = {Value(function(w7976, "", 1, {}, 2))}; invoke(t112734, NM(4), SITE(76306), t112735, uint32_t(1)); }); }); ({ const Value t112737[] = {Value(function(w7977, "", 1, {}, 2))}; invoke(t112736, NM(41), SITE(76307), t112737, uint32_t(1)); }); })); const Value t112727r = invoke(t112726, NM(251), SITE(76308), t112727->a, uint32_t(t112727->n)); keep(t112727); t112727r; }); }); put(t112724, t112725, t112723); } t112723; });
}
// bite 43499
Value w8078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50944 = c[0]; Value l_50945 = c[1]; Value d_50946 = c[2]; Value side7_50947 = c[3]; Value near11_50948 = c[4]; Value far6_50949 = c[5]; Value j_50950 = c[6]; Value u_50951 = c[7]; Value put5_50952 = c[8]; 
Value n3_50953 = ({ const Value t113699[] = {Value(3.0), ({ const Value t113700[] = {Value((num(l_50945) / 1.6))}; call(G.round5_1150, undefined, t113700, uint32_t(1)); })}; call(G.max9_1152, undefined, t113699, uint32_t(2)); }); Value out7_50954 = Value(array()); Value back4_50955 = Value(array()); Value id_50956 = ({ const Value t113701[] = {Value((num(u_50951) * 9999.0))}; call(G.floor4_1149, undefined, t113701, uint32_t(1)); });
{ double i_50957 = 0.0;
for (; less(Value(i_50957), n3_50953, 2); (i_50957 = (i_50957 + 1.0))) {
{
Value s2_50958 = add(X_50944, Value(((num(l_50945) * i_50957) / num(n3_50953)))); Value e_50959 = (less(side7_50947, Value(0.0), 1) ? Value((num(({ const Value t113703[] = {s2_50958}; call(near11_50948, undefined, t113703, uint32_t(1)); })) - 0.02)) : add(({ const Value t113704[] = {s2_50958}; call(far6_50949, undefined, t113704, uint32_t(1)); }), Value(0.02))); double k_50960 = ({ double t113708 = (Jpow(num(({ const Value t113705[] = {Value(((M_PI * i_50957) / num(n3_50953)))}; call(G.sin8_1154, undefined, t113705, uint32_t(1)); })), 0.6) * num(d_50946)); (t113708 * (0.55 + (0.8 * num(({ const Value t113706 = self; ({ const Value t113707[] = {Value(206.0), add(id_50956, j_50950), Value(i_50957)}; invoke(t113706, NM(155), SITE(76862), t113707, uint32_t(3)); }); }))))); });
(void)({ const Value t113709 = out7_50954; ({ const Value t113710[] = {listed({s2_50958, e_50959})}; invoke(t113709, NM(5), SITE(76863), t113710, uint32_t(1)); }); });
if (truthy(({ const double t113711 = i_50957; !truthy(t113711) ? Value(t113711) : Value(less(Value(i_50957), n3_50953, 0)); }))) {
(void)({ const Value t113712 = back4_50955; ({ const Value t113713[] = {listed({s2_50958, add(e_50959, Value((num(side7_50947) * k_50960)))})}; invoke(t113712, NM(942), SITE(76864), t113713, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113714[] = {({ Arr* t113715 = array(2); spread(t113715, out7_50954); spread(t113715, back4_50955); Value{t113715}; })}; call(put5_50952, undefined, t113714, uint32_t(1)); });
return undefined;
}
// DOM7 44978
Value w8176(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77041)), NM(591), SITE(77042)))), TX(96))));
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
// wide3 48172
double f8378(Value z_53083, Value box10_53068, double E2_53074, Value f3_53069) { 
return ((({ Value t118538 = get(box10_53068, NM(32), SITE(80422)); (num(t118538) * num(add(z_53083, Value(E2_53074)))); }) / num(f3_53069)) + 6.0);
}
// css 48404
Value w8393(const Call& c) { (void)c;     Value c2_53388 = c[0]; Value t118976 = c[1]; if (t118976.undef()) t118976 = Value(1.0); Value a2_53389 = t118976; 
return glue({TX(73), Value(double(i32(num(element(c2_53388, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53388, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53388, 2.0))) | i32(0.0))), TX(25), (less(a2_53389, Value(0.004), 0) ? Value(0.0) : ({ const Value t118977 = a2_53389; ({ const Value t118978[] = {Value(3.0)}; invoke(t118977, NM(145), SITE(80733), t118978, uint32_t(1)); }); })), TX(74)});
}
// at3 54659
Value w8575(const Call& c) { Globals& G = *now_; (void)c;     Value K_54521 = c[0]; Value X_54522 = c[1]; Value z_54523 = c[2]; Value t121700 = c[3]; if (t121700.undef()) t121700 = Value(0.0); Value seed2_54524 = t121700; 
return f89(K_54521, made(SHAPE(29), {({ const Value t121701 = K_54521; ({ const Value t121702[] = {X_54522, z_54523}; invoke(t121701, NM(260), SITE(82361), t121702, uint32_t(2)); }); }), add(({ const Value t121703 = K_54521; ({ const Value t121704[] = {({ const Value t121705 = get(K_54521, NM(62), SITE(82362)); ({ const Value t121706[] = {X_54522, z_54523}; invoke(t121705, NM(6), SITE(82363), t121706, uint32_t(2)); }); }), z_54523}; invoke(t121703, NM(261), SITE(82364), t121704, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t121707 = get(K_54521, NM(154), SITE(82365)); (num(t121707) / num(add(z_54523, get(K_54521, NM(249), SITE(82366))))); })), ({ const Value t121708[] = {K_54521, z_54523}; call(G.matAt2_1465, undefined, t121708, uint32_t(2)); }), ({ const Value t121709 = K_54521; ({ const Value t121710[] = {({ const Value t121711 = K_54521; ({ const Value t121712[] = {get(K_54521, NM(195), SITE(82367)), get(get(K_54521, NM(190), SITE(82368)), NM(238), SITE(82369)), ({ const Value t121713 = K_54521; ({ const Value t121714[] = {z_54523}; invoke(t121713, NM(256), SITE(82370), t121714, uint32_t(1)); }); })}; invoke(t121711, NM(189), SITE(82371), t121712, uint32_t(3)); }); }), Value(0.55)}; invoke(t121709, NM(188), SITE(82372), t121710, uint32_t(2)); }); }), Value(function(w8576, "r", 1, {seed2_54524}, 2))}), undefined);
}
// function 54692
Value w8591(const Call& c) { (void)c;   const Value K_54568 = c.fn->held_()[0]; const Value X_54571 = c.fn->held_()[1]; const Value i_54569 = c.fn->held_()[2]; const double dir_54570 = num(c.fn->held_()[3]);  const Value t121761 = listOf(c[0]); Value z_54574 = element(t121761, 0.0); Value h4_54575 = element(t121761, 1.0); 
return listed({z_54574, add(({ const Value t121762 = get(K_54568, NM(62), SITE(82422)); ({ const Value t121763[] = {f8590(z_54574, i_54569, dir_54570), z_54574}; invoke(t121762, NM(6), SITE(82423), t121763, uint32_t(2)); }); }), h4_54575)});
}
// dorfkirche 54985
Value w8618(const Call& c) { (void)c;     Value K_54715 = c[0]; Value i_54716 = c[1]; Value T4_54717 = c[2]; 
Value m3_54718 = get(T4_54717, NM(191), SITE(82707));
(void)({ double t122255 = ({ Value t122254 = get(T4_54717, NM(76), SITE(82708)); (num(t122254) - (9.0 * num(m3_54718))); }); Value t122256 = get(T4_54717, NM(33), SITE(82709)); f200(K_54715, Value(t122255), t122256, m3_54718, made(SHAPE(1146), {get(i_54716, NM(72), SITE(82710)), Value((Jmod(num(get(i_54716, NM(72), SITE(82711))), 3.0) > 0.0)), get(T4_54717, NM(197), SITE(82712)), get(T4_54717, NM(195), SITE(82713))})); });
return undefined;
}
// share 55125
Value w8647(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54837 = c.fn->held_()[0]; const Value sd_54846 = c.fn->held_()[1]; const Value n3_54838 = c.fn->held_()[2];  Value X_54850 = c[0]; Value zz_54851 = c[1]; 
Value o_54852 = ({ const Value t122555 = get(K_54837, NM(90), SITE(82882)); ({ const Value t122556[] = {X_54850, Value(function(w8648, "", 1, {}, 2))}; invoke(t122555, NM(266), SITE(82883), t122556, uint32_t(2)); }); });
return Value((less(o_54852, Value(0.5), 0) ? 0.0 : ({ double t122564 = ({ Value t122559 = ({ const Value t122557[] = {sd_54846, X_54850, zz_54851}; call(G.crag_1498, undefined, t122557, uint32_t(3)); }); (num(t122559) * num(({ const Value t122558[] = {o_54852, Value(0.5), Value(0.95)}; call(G.ease_28, undefined, t122558, uint32_t(3)); }))); }); (t122564 * num(({ const Value t122560[] = {({ const Value t122561[] = {({ const Value t122562[] = {sd_54846, add(Value(700.0), n3_54838), X_54850, zz_54851}; call(G.jags_1497, undefined, t122562, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t122561, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t122563[] = {o_54852, Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t122563, uint32_t(3)); }))))}; call(G.mix_26, undefined, t122560, uint32_t(3)); }))); })));
}
// chest 55390
Value w8677(const Call& c) { (void)c;     Value e_54965 = c[0]; 
return Value((less(get(e_54965, NM(301), SITE(82992)), Value(270.0), 1) && less(get(e_54965, NM(301), SITE(82993)), Value(358.0), 0)));
}
// function 55392
Value w8680(const Call& c) { (void)c;   const Value b_54968 = c.fn->held_()[0]; const Value u_54969 = c.fn->held_()[1];  Value q2_54970 = c[0]; Value i_54971 = c[1]; 
return add(q2_54970, Value(((num(element(b_54968, i_54971)) - num(q2_54970)) * num(u_54969))));
}
// trunk 56667
Value w8807(const Call& c) { (void)c;     Value x_55486 = c[0]; Value y02_55487 = c[1]; Value y12_55488 = c[2]; Value w_55489 = c[3]; 
Value l_55490 = listed({listed({Value((num(x_55486) - num(w_55489))), y02_55487})});
{ double i_55491 = 0.0;
for (; (i_55491 <= 5.0); (i_55491 = (i_55491 + 1.0))) {
{
double a2_55492 = (M_PI * (1.0 - (i_55491 / 5.0)));
(void)({ const Value t123765 = l_55490; ({ const Value t123766[] = {listed({add(x_55486, Value((std::cos(a2_55492) * num(w_55489)))), Value(({ double t123767 = (num(y12_55488) - num(w_55489)); (t123767 + (std::sin(a2_55492) * num(w_55489))); }))})}; invoke(t123765, NM(5), SITE(83661), t123766, uint32_t(1)); }); });
}
} }
(void)({ const Value t123768 = l_55490; ({ const Value t123769[] = {listed({add(x_55486, w_55489), y02_55487})}; invoke(t123768, NM(5), SITE(83662), t123769, uint32_t(1)); }); });
return l_55490;
}
// prickly 56757
Value w8822(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123867[] = {Value(6.0), G.prickly_1582}; call(G.set3_1574, undefined, t123867, uint32_t(2)); });
}
// snowy5 59198
Value w9025(const Call& c) { Globals& G = *now_; (void)c;     Value e_56593 = c[0]; 
return ({ const bool t126629 = less(get(e_56593, NM(300), SITE(85435)), Value(0.4), 1); !t126629 ? Value(t126629) : ({ const Value t126628[] = {e_56593}; call(G.day4_1676, undefined, t126628, uint32_t(1)); }); });
}
// function 60174
Value w9078(const Call& c) { (void)c;   const Value K_56731 = c.fn->held_()[0]; const Value z_56733 = c.fn->held_()[1];  Value X_56740 = c[0]; 
return ({ const Value t126789 = get(K_56731, NM(62), SITE(85518)); ({ const Value t126790[] = {X_56740, z_56733}; invoke(t126789, NM(6), SITE(85519), t126790, uint32_t(2)); }); });
}
// megachurch 60792
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value K_57155 = c[0]; Value i_57156 = c[1]; Value T4_57157 = c[2]; 
(void)({ const Value t127932[] = {K_57155, i_57156, Value(function(w9139, "", 0, {K_57155, T4_57157, i_57156}, 2))}; call(G.rooted_1726, undefined, t127932, uint32_t(3)); });
(void)({ const Value t127933[] = {K_57155, i_57156, Value(Jmax(53.0, (num(get(i_57156, NM(74), SITE(86196))) - 5.0))), ({ const Value t127934 = global(NM(126), SITE(86197)); ({ const Value t127935[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9141, "", 2, {i_57156}, 2))}; invoke(t127934, NM(127), SITE(86198), t127935, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127933, uint32_t(4)); });
return undefined;
}
// function 61929
Value w9261(const Call& c) { (void)c;     Value a2_57884 = c[0]; 
return listed({listed({a2_57884, Value(0.3)}), listed({a2_57884, Value(2.2)})});
}
// oldwreck 62302
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58095 = c[0]; Value q2_58096 = c[1]; Value T4_58097 = c[2]; 
if (!truthy(({ const Value t130427[] = {K_58095, q2_58096}; call(G.byWater_1738, undefined, t130427, uint32_t(2)); }))) {
return undefined;
}
Value P14_58098 = f89(K_58095, T4_58097, undefined);
(void)({ const Value t130428 = P14_58098; ({ const Value t130429[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t130428, NM(203), SITE(87753), t130429, uint32_t(2)); }); });
(void)({ const Value t130430 = P14_58098; ({ const Value t130431[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t130430, NM(203), SITE(87754), t130431, uint32_t(2)); }); });
(void)({ const Value t130432 = P14_58098; ({ const Value t130433[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t130432, NM(203), SITE(87755), t130433, uint32_t(3)); }); });
(void)({ const Value t130434 = P14_58098; ({ const Value t130435[] = {({ const Value t130436 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t130437[] = {Value(function(w9300, "", 1, {}, 2))}; invoke(t130436, NM(41), SITE(87756), t130437, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t130434, NM(205), SITE(87757), t130435, uint32_t(3)); }); });
(void)({ const Value t130438 = P14_58098; ({ const Value t130439[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t130438, NM(203), SITE(87758), t130439, uint32_t(3)); }); });
if (truthy(({ const Value t130443 = ({ const Value t130440[] = {K_58095}; call(G.out4_1740, undefined, t130440, uint32_t(1)); }); !truthy(t130443) ? t130443 : Value(less(({ const Value t130441 = T4_58097; ({ const Value t130442[] = {Value(1.0)}; invoke(t130441, NM(97), SITE(87759), t130442, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t130444[] = {K_58095, q2_58096, Value((-6.4)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130444, uint32_t(4)); });
}
return undefined;
}
// h4 64222
Value f9460(double n4_59003, Value s2_58996) { Globals& G = *now_; 
return ({ const Value t132677[] = {s2_58996, Value(n4_59003)}; call(G.hash_29, undefined, t132677, uint32_t(2)); });
}
// sacks 64656
Value w9527(const Call& c) { (void)c;     Value c2_59279 = c[0]; Value a2_59280 = c[1]; Value b_59281 = c[2]; Value y_59282 = c[3]; 
{ double r_59283 = 0.0;
for (; (r_59283 < 3.0); (r_59283 = (r_59283 + 1.0))) {
{ Value x_59284 = add(a2_59280, Value((r_59283 * 0.22)));
for (; ({ Value t133064 = x_59284; less(t133064, Value(({ double t133063 = (num(b_59281) - 0.4); (t133063 - (r_59283 * 0.2)); })), 0); }); (void)(x_59284 = add(x_59284, Value(0.56)))) {
{
Value Y_59285 = add(y_59282, Value((r_59283 * 0.24)));
(void)({ const Value t133065 = c2_59279; ({ const Value t133066[] = {add(x_59284, Value(0.06)), Y_59285}; invoke(t133065, NM(139), SITE(89231), t133066, uint32_t(2)); }); });
(void)({ const Value t133067 = c2_59279; ({ const Value t133068[] = {Value((num(x_59284) - 0.03)), add(Y_59285, Value(0.12)), add(x_59284, Value(0.08)), add(Y_59285, Value(0.24))}; invoke(t133067, NM(322), SITE(89232), t133068, uint32_t(4)); }); });
(void)({ const Value t133069 = c2_59279; ({ const Value t133070[] = {add(x_59284, Value(0.48)), add(Y_59285, Value(0.24))}; invoke(t133069, NM(138), SITE(89233), t133070, uint32_t(2)); }); });
(void)({ const Value t133071 = c2_59279; ({ const Value t133072[] = {add(x_59284, Value(0.58)), add(Y_59285, Value(0.12)), add(x_59284, Value(0.48)), Y_59285}; invoke(t133071, NM(322), SITE(89234), t133072, uint32_t(4)); }); });
(void)({ const Value t133073 = c2_59279; invoke(t133073, NM(137), SITE(89235), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// zebras 64747
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value K_59349 = c[0]; Value q2_59350 = c[1]; Value T4_59351 = c[2]; 
(void)f2459(K_59349, q2_59350, T4_59351, TX(1329), ({ const Value t133131[] = {T4_59351, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1837, undefined, t133131, uint32_t(4)); }), 24.0, undefined);
return undefined;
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
// shoreline 66149
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value K_60298 = c[0]; Value i_60299 = c[1]; Value T4_60300 = c[2]; Value d_60301 = c[3]; 
Value z_60302 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t135954[] = {get(get(K_60298, NM(90), SITE(91148)), NM(72), SITE(91149)), Value(620.0), Value((num(get(i_60299, NM(81), SITE(91150))) / 900.0))}; call(G.noise_30, undefined, t135954, uint32_t(3)); })))))), d_60301); double m3_60303 = ({ Value t135955 = get(K_60298, NM(154), SITE(91151)); (num(t135955) / num(add(z_60302, get(K_60298, NM(249), SITE(91152))))); });
return ({ Obj* t135956 = object(4); copyInto(t135956, T4_60300); t135956->put(NM(74), z_60302); t135956->put(NM(191), Value(m3_60303)); t135956->put(NM(76), ({ const Value t135957 = K_60298; ({ const Value t135958[] = {get(i_60299, NM(81), SITE(91153)), z_60302}; invoke(t135957, NM(260), SITE(91154), t135958, uint32_t(2)); }); })); Value{t135956}; });
}
// tomatoes 66733
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60465 = c[0]; 
const Value t136385 = S37_60465; needObject(t136385); Value P14_60466 = get(t136385, NM(601), SITE(91428)); Value mat5_60467 = get(t136385, NM(197), SITE(91429));
if (less(({ const Value t136386 = S37_60465; ({ const Value t136387[] = {Value(1.0)}; invoke(t136386, NM(97), SITE(91430), t136387, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t136388[] = {S37_60465, Value(0.0), Value(3.8), Value(2.05), ({ const Value t136389 = S37_60465; ({ const Value t136390[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136389, NM(887), SITE(91431), t136390, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136388, uint32_t(5)); });
} else {
(void)({ const Value t136391[] = {S37_60465, Value(0.1), ({ const Value t136392 = S37_60465; ({ const Value t136393[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136392, NM(887), SITE(91432), t136393, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t136391, uint32_t(4)); });
}
(void)({ const Value t136394[] = {S37_60465, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_1884, undefined, t136394, uint32_t(4)); });
(void)({ const Value t136395 = S37_60465; ({ const Value t136396[] = {Value(function(w9768, "", 0, {S37_60465}, 2))}; invoke(t136395, NM(1003), SITE(91433), t136396, uint32_t(1)); }); });
(void)({ const Value t136397[] = {S37_60465, Value(0.3)}; call(G.seller_1893, undefined, t136397, uint32_t(2)); });
(void)({ const Value t136398[] = {S37_60465, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_1894, undefined, t136398, uint32_t(2)); });
(void)({ const Value t136399 = S37_60465; ({ const Value t136400[] = {Value(0.0), Value(1.9)}; invoke(t136399, NM(1509), SITE(91434), t136400, uint32_t(2)); }); });
return undefined;
}
// function 66882
Value w9791(const Call& c) { (void)c;   const Value K_60536 = c.fn->held_()[0]; const Value S37_60533 = c.fn->held_()[1];   
(void)({ const Value t136633 = K_60536; ({ const Value t136634[] = {add(get(S37_60533, NM(76), SITE(91578)), Value(0.1)), add(get(S37_60533, NM(74), SITE(91579)), Value(0.5)), ({ Obj* t136635 = object(3); copyInto(t136635, ({ const Value t136636 = K_60536; ({ const Value t136637[] = {Value(double(i32(num(get(S37_60533, NM(78), SITE(91580)))) & i32(1023.0)))}; invoke(t136636, NM(323), SITE(91581), t136637, uint32_t(1)); }); })); t136635->put(NM(33), Value(0.0)); t136635->put(NM(85), Value(1.0)); Value{t136635}; })}; invoke(t136633, NM(96), SITE(91582), t136634, uint32_t(3)); }); });
(void)({ const Value t136638 = K_60536; ({ const Value t136639[] = {add(get(S37_60533, NM(76), SITE(91583)), Value(1.9)), Value((num(get(S37_60533, NM(74), SITE(91584))) - 0.6)), ({ Obj* t136640 = object(3); copyInto(t136640, ({ const Value t136641 = K_60536; ({ const Value t136642[] = {Value(double(i32(num(add(get(S37_60533, NM(78), SITE(91585)), Value(5.0)))) & i32(1023.0)))}; invoke(t136641, NM(323), SITE(91586), t136642, uint32_t(1)); }); })); t136640->put(NM(84), TX(46)); t136640->put(NM(85), Value((-1.0))); Value{t136640}; })}; invoke(t136638, NM(96), SITE(91587), t136639, uint32_t(3)); }); });
return undefined;
}
// fruits 67062
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60618 = c[0]; 
const Value t136907 = S37_60618; needObject(t136907); Value P14_60619 = get(t136907, NM(601), SITE(91728)); Value mat5_60620 = get(t136907, NM(197), SITE(91729)); Value r_60621 = get(t136907, NM(97), SITE(91730));
if (less(({ const Value t136908[] = {Value(1.0)}; call(r_60621, undefined, t136908, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t136909[] = {S37_60618, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t136912[] = {Value(2.0)}; call(r_60621, undefined, t136912, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t136910 = S37_60618; ({ const Value t136911[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136910, NM(887), SITE(91731), t136911, uint32_t(2)); }); }))}; call(G.tarp_5524, undefined, t136909, uint32_t(5)); });
} else {
(void)({ const Value t136913[] = {S37_60618, Value(0.0), ({ const Value t136914 = S37_60618; ({ const Value t136915[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136914, NM(887), SITE(91732), t136915, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136913, uint32_t(3)); });
}
(void)({ const Value t136916[] = {S37_60618, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_1884, undefined, t136916, uint32_t(4)); });
(void)({ const Value t136917 = S37_60618; ({ const Value t136918[] = {Value(function(w9816, "", 0, {S37_60618, r_60621, P14_60619, mat5_60620}, 2))}; invoke(t136917, NM(1003), SITE(91733), t136918, uint32_t(1)); }); });
(void)({ const Value t136919[] = {S37_60618, Value(0.4)}; call(G.seller_1893, undefined, t136919, uint32_t(2)); });
(void)({ const Value t136920[] = {S37_60618, listed({Value(2.2)})}; call(G.buyers_1894, undefined, t136920, uint32_t(2)); });
return undefined;
}
// street2 68244
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K_60986 = c[0]; Value i_60987 = c[1]; Value T4_60988 = c[2]; Value w_60989 = c[3]; Value t137639 = c[4]; if (t137639.undef()) t137639 = Value(1.0); Value dir_60990 = t137639; 
Value y_60991 = (truthy(({ const Value t137647 = get(({ const Value t137645 = get(K_60986, NM(90), SITE(92139)); ({ const Value t137646[] = {get(i_60987, NM(81), SITE(92140)), Value(12.0)}; invoke(t137645, NM(6), SITE(92141), t137646, uint32_t(2)); }); }), NM(66), SITE(92142)); !truthy(t137647) ? t137647 : Value(less(get(i_60987, NM(74), SITE(92143)), Value(90.0), 0)); })) ? Value(({ Value t137644 = get(T4_60988, NM(33), SITE(92132)); Jmin(num(t137644), num(({ const Value t137640 = K_60986; ({ const Value t137641[] = {({ const Value t137642 = get(K_60986, NM(90), SITE(92133)); ({ const Value t137643[] = {get(i_60987, NM(81), SITE(92134))}; invoke(t137642, NM(338), SITE(92135), t137643, uint32_t(1)); }); }), get(i_60987, NM(74), SITE(92136))}; invoke(t137640, NM(261), SITE(92137), t137641, uint32_t(2)); }); }))); })) : get(T4_60988, NM(33), SITE(92138))); Value P14_60992 = ({ const Value t137648[] = {K_60986, get(T4_60988, NM(76), SITE(92144)), add(y_60991, Value(1.0)), get(T4_60988, NM(191), SITE(92145)), get(T4_60988, NM(195), SITE(92146)), dir_60990}; call(G.pen4_1916, undefined, t137648, uint32_t(6)); });
if (less(y_60991, Value((num(get(T4_60988, NM(33), SITE(92147))) - 1.0)), 0)) {
(void)({ const Value t137649 = P14_60992; ({ const Value t137650[] = {Value((-num(w_60989))), Value((-7.0)), Value((num(w_60989) * 2.0)), Value(7.05), ({ const Value t137652 = ({ const Value t137651[] = {K_60986}; call(G.near6_1913, undefined, t137651, uint32_t(1)); }); ({ const Value t137653[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t137652, undefined, t137653, uint32_t(1)); }); }), Value(false)}; invoke(t137649, NM(204), SITE(92148), t137650, uint32_t(6)); }); });
}
return P14_60992;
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
// monks 69118
Value w9958(const Call& c) { Globals& G = *now_; (void)c;     Value K_61632 = c[0]; Value q2_61633 = c[1]; Value T4_61634 = c[2]; 
double n3_61635 = (4.0 + double(i32((num(({ const Value t139686 = T4_61634; ({ const Value t139687[] = {Value(1.0)}; invoke(t139686, NM(97), SITE(93467), t139687, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_61636 = (less(({ const Value t139688 = T4_61634; ({ const Value t139689[] = {Value(2.0)}; invoke(t139688, NM(97), SITE(93468), t139689, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61637 = (Jmod(({ double t139692 = (num(get(K_61632, NM(94), SITE(93469))) * 0.8); (t139692 + (num(({ const Value t139690 = T4_61634; ({ const Value t139691[] = {Value(3.0)}; invoke(t139690, NM(97), SITE(93470), t139691, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
(void)({ const Value t139693 = K_61632; ({ const Value t139694[] = {get(q2_61633, NM(81), SITE(93471)), add(get(q2_61633, NM(74), SITE(93472)), Value(0.8)), ({ Obj* t139695 = object(3); copyInto(t139695, ({ const Value t139696 = K_61632; ({ const Value t139697[] = {get(q2_61633, NM(78), SITE(93473))}; invoke(t139696, NM(323), SITE(93474), t139697, uint32_t(1)); }); })); t139695->put(NM(84), TX(638)); t139695->put(NM(85), Value((-dir_61636))); Value{t139695}; })}; invoke(t139693, NM(96), SITE(93475), t139694, uint32_t(3)); }); });
{ double j_61638 = 0.0;
for (; (j_61638 < n3_61635); (j_61638 = (j_61638 + 1.0))) {
{
Value X_61639 = ({ Value t139699 = get(q2_61633, NM(81), SITE(93476)); add(t139699, Value((dir_61636 * (u_61637 - (j_61638 * 1.5))))); }); double k_61640 = ((j_61638 > (n3_61635 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t139700 = K_61632; ({ const Value t139701[] = {X_61639, get(q2_61633, NM(74), SITE(93477)), made(SHAPE(1625), {TX(7281), TX(7282), TX(7283), Value(((u_61637 * 4.0) + j_61638)), Value(dir_61636), Value(k_61640)})}; invoke(t139700, NM(96), SITE(93478), t139701, uint32_t(3)); }); });
const Value t139703 = listOf(({ const Value t139702[] = {K_61632, X_61639, get(q2_61633, NM(74), SITE(93479))}; call(G.foot4_1958, undefined, t139702, uint32_t(3)); })); Value x_61641 = element(t139703, 0.0); Value y_61642 = element(t139703, 1.0); Value m3_61643 = element(t139703, 2.0); Value P14_61644 = ({ const Value t139704[] = {K_61632, x_61641, y_61642, Value((num(m3_61643) * k_61640)), get(T4_61634, NM(196), SITE(93480)), Value(dir_61636)}; call(G.pen4_1916, undefined, t139704, uint32_t(6)); });
if (less(m3_61643, Value(3.0), 0)) {
continue;
}
(void)({ const Value t139705 = P14_61644; ({ const Value t139706[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_61637 * 4.0) + j_61638)))))})}), ({ const Value t139707 = T4_61634; ({ const Value t139708[] = {listed({Value(206.0), Value(122.0), Value(44.0)})}; invoke(t139707, NM(134), SITE(93481), t139708, uint32_t(1)); }); })}; invoke(t139705, NM(203), SITE(93482), t139706, uint32_t(2)); }); });
(void)({ const Value t139709 = P14_61644; ({ const Value t139710[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t139711 = K_61632; ({ const Value t139712[] = {G.BLACK10_1908, Value(0.25)}; invoke(t139711, NM(188), SITE(93483), t139712, uint32_t(2)); }); }), Value(0.8)}; invoke(t139709, NM(205), SITE(93484), t139710, uint32_t(3)); }); });
(void)({ const Value t139713 = P14_61644; ({ const Value t139714[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t139715 = T4_61634; ({ const Value t139716[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t139715, NM(134), SITE(93485), t139716, uint32_t(1)); }); }), Value(true)}; invoke(t139713, NM(207), SITE(93486), t139714, uint32_t(5)); }); });
}
} }
return undefined;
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
// roof4 70716
Value f10040(double a2_62228, double w_62229, double y_62230, double h4_62231, Value P14_62218, Value green4_62221, Value T4_62217) { 
(void)({ const Value t141367 = P14_62218; ({ const Value t141368[] = {listed({listed({Value((a2_62228 - w_62229)), Value((y_62230 + 0.5))}), listed({Value((a2_62228 - (w_62229 * 0.9))), Value(y_62230), Value((a2_62228 - (w_62229 * 0.74))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + (w_62229 * 0.74))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + (w_62229 * 0.9))), Value(y_62230), Value((a2_62228 + w_62229)), Value((y_62230 + 0.5))}), listed({Value((a2_62228 + (w_62229 * 0.88))), Value((y_62230 - 0.3))}), listed({Value((a2_62228 - (w_62229 * 0.88))), Value((y_62230 - 0.3))})}), green4_62221}; invoke(t141367, NM(456), SITE(94587), t141368, uint32_t(2)); }); });
for (Walk t141369(listed({Value((-1.0)), Value(1.0)})); t141369.next();) { Value d_62232 = t141369.now();
(void)({ const Value t141370 = P14_62218; ({ const Value t141371[] = {listed({listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.7))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.5))), Value(((y_62230 + h4_62231) + 1.2)), Value((a2_62228 + ((num(d_62232) * w_62229) * 0.3))), Value(((y_62230 + h4_62231) + 0.5))}), listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.16))), Value((y_62230 + h4_62231)), Value((a2_62228 + ((num(d_62232) * w_62229) * 0.1))), Value(((y_62230 + h4_62231) + 0.7))})}), null, ({ const Value t141372 = T4_62217; ({ const Value t141373[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t141372, NM(197), SITE(94588), t141373, uint32_t(1)); }); })}; invoke(t141370, NM(456), SITE(94589), t141371, uint32_t(3)); }); });
}
(void)({ const Value t141374 = P14_62218; ({ const Value t141375[] = {Value(a2_62228), Value(((y_62230 + h4_62231) + 0.7)), Value(0.32), ({ const Value t141376 = T4_62217; ({ const Value t141377[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t141376, NM(197), SITE(94590), t141377, uint32_t(1)); }); })}; invoke(t141374, NM(207), SITE(94591), t141375, uint32_t(4)); }); });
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
// sand2 73088
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63795 = c[0]; Value z_63796 = c[1]; Value base9_63797 = c[2]; Value k_63798 = c[3]; Value sd_63799 = c[4]; 
Value n3_63800 = ({ const Value t145710[] = {sd_63799, k_63798, X_63795, z_63796}; call(G.roll2_2067, undefined, t145710, uint32_t(4)); }); double off3_63801 = Jmax(0.0, (num(z_63796) - 45.0)); Value low9_63802 = add(add(base9_63797, Value(((num(({ const Value t145711[] = {Value(off3_63801), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145711, uint32_t(3)); })) * 1.2) * num(n3_63800)))), Value((off3_63801 * 0.003)));
if (less(z_63796, Value(420.0), 0)) {
return low9_63802;
}
double w_63803 = ((num(z_63796) * 0.2) + 260.0); double a2_63804 = (1.0 - std::fabs(num(({ const Value t145712[] = {sd_63799, add(k_63798, Value(100.0)), Value((num(X_63795) / w_63803))}; call(G.noise_30, undefined, t145712, uint32_t(3)); })))); double b_63805 = (1.0 - std::fabs(num(({ const Value t145713[] = {sd_63799, add(k_63798, Value(120.0)), Value((num(X_63795) / (w_63803 * 0.42)))}; call(G.noise_30, undefined, t145713, uint32_t(3)); })))); Value on13_63806 = ({ const Value t145714[] = {({ const Value t145715[] = {sd_63799, add(k_63798, Value(160.0)), Value((num(X_63795) / 5200.0))}; call(G.noise_30, undefined, t145715, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t145714, uint32_t(3)); }); double tall_63807 = (less(z_63796, Value(700.0), 0) ? 26.0 : (less(z_63796, Value(1300.0), 0) ? 70.0 : (less(z_63796, Value(2600.0), 0) ? 130.0 : (less(z_63796, Value(5000.0), 0) ? 200.0 : (less(z_63796, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_63802, Value(({ double t145716 = ((tall_63807 * num(on13_63806)) * ((0.1 + (0.66 * Jpow(a2_63804, 2.2))) + (((0.26 * b_63805) * b_63805) * a2_63804))); (t145716 * (less(z_63796, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 74359
Value w10310(const Call& c) { (void)c;   const Value l_63878 = c.fn->held_()[0]; const Value S37_63877 = c.fn->held_()[1];   
return ({ const Value t145787 = l_63878; ({ const Value t145788[] = {Value(function(w10311, "", 2, {S37_63877}, 2))}; invoke(t145787, NM(12), SITE(97189), t145788, uint32_t(1)); }); });
}
// fronts10 74672
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value K_64021 = c[0]; Value look7_64022 = c[1]; 
Value sd_64023 = get(get(K_64021, NM(90), SITE(97467)), NM(72), SITE(97468));
if (equal(look7_64022, TX(7361))) {
{
(void)({ const Value t146234[] = {K_64021, Value(60.0), Value(4.4), Value(function(w10359, "", 3, {K_64021, sd_64023}, 2))}; call(G.each2_2103, undefined, t146234, uint32_t(4)); });
}
} else {
(void)({ const Value t146235[] = {K_64021, Value(60.0), Value(5.2), Value(function(w10360, "", 3, {K_64021, sd_64023}, 2))}; call(G.each2_2103, undefined, t146235, uint32_t(4)); });
}
(void)f2628(K_64021);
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
// species 75331
Value w10411(const Call& c) { (void)c;     Value r_64222 = c[0]; 
return (less(r_64222, Value(0.34), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64222, Value(0.62), 0) ? listed({TX(7380), Value(6.0), Value(12.0)}) : (less(r_64222, Value(0.8), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : listed({TX(7382), Value(1.0), Value(2.4)}))));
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
// r 80406
Value w10817(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66845 = c.fn->held_()[0];  Value n3_66851 = c[0]; 
return ({ const Value t154397[] = {seed2_66845, n3_66851}; call(G.hash_29, undefined, t154397, uint32_t(2)); });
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
// reach2 81603
Value w10918(const Call& c) { (void)c;     Value v_67078 = c[0]; Value t154777 = c[1]; if (t154777.undef()) t154777 = Value(0.0); Value a2_67079 = t154777; 
Value u_67080 = add(v_67078, Value((Jmax(0.0, num(a2_67079)) * 0.8)));
return Value(({ double t154778 = ((num(u_67080) * 1.42) + 7.0); Jmax(t154778, Jmin(13.0, ((num(u_67080) * 3.0) + 6.0))); }));
}
// may 83296
Value w11114(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value X_67990 = c[0]; Value z_67991 = c[1]; 
return Value(({ double t156649 = (num(get(d_67984, NM(401), SITE(103462))) * 0.8); (t156649 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156648 = ({ double t156647 = Jpow((num(X_67990) - num(get(d_67984, NM(1027), SITE(103463)))), 2.0); (t156647 + Jpow((num(z_67991) - num(get(d_67984, NM(1584), SITE(103464)))), 2.0)); }); (t156648 / Jpow(num(get(d_67984, NM(65), SITE(103465))), 2.0)); }))))); }));
}
// r 85565
Value f11194(double n3_68243, Value sd_68236, Box* i_68237) { Globals& G = *now_; 
return ({ const Value t157198[] = {sd_68236, add(Value(20.0), i_68237->v), Value(n3_68243)}; call(G.hash_29, undefined, t157198, uint32_t(3)); });
}
// q2 87605
Value f11324(double p_68980, double w_68981, double u_68977, double v_68978) { 
return listed({Value(((3.6 + (p_68980 * u_68977)) - (w_68981 * v_68978))), Value(((14.0 + (p_68980 * v_68978)) + (w_68981 * u_68977)))});
}
// hopper 87735
Value w11335(const Call& c) { Globals& G = *now_; (void)c;     Value K_69061 = c[0]; Value q2_69062 = c[1]; Value T4_69063 = c[2]; 
const Value t159441 = q2_69062; needObject(t159441); Value r_69064 = get(t159441, NM(97), SITE(105086)); const Value t159446 = listOf(({ const Value t159442[] = {({ Value t159444 = get(K_69061, NM(94), SITE(105087)); add(t159444, Value((300.0 * num(({ const Value t159443[] = {Value(1.0)}; call(r_69064, undefined, t159443, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t159445[] = {Value(2.0)}; call(r_69064, undefined, t159445, uint32_t(1)); })))))}; call(G.turn2_2577, undefined, t159442, uint32_t(3)); })); Value u_69065 = element(t159446, 0.0); Value dir_69066 = element(t159446, 1.0);
(void)({ const Value t159447[] = {K_69061, add(get(q2_69062, NM(81), SITE(105088)), u_69065), get(q2_69062, NM(74), SITE(105089)), ({ Obj* t159448 = object(3); t159448->put(NM(85), dir_69066); t159448->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105090))) * 7.0) + 1.0))); copyInto(t159448, ({ const Value t159449[] = {K_69061, get(q2_69062, NM(81), SITE(105091)), ({ const Value t159450[] = {Value(3.0)}; call(r_69064, undefined, t159450, uint32_t(1)); })}; call(G.leap2_2585, undefined, t159449, uint32_t(3)); })); Value{t159448}; })}; call(G.who_2584, undefined, t159447, uint32_t(4)); });
if (less(({ const Value t159451[] = {Value(4.0)}; call(r_69064, undefined, t159451, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t159452[] = {K_69061, Value(({ Value t159453 = add(get(q2_69062, NM(81), SITE(105092)), u_69065); (num(t159453) - (num(dir_69066) * 2.6)); })), get(q2_69062, NM(74), SITE(105093)), ({ Obj* t159454 = object(3); t159454->put(NM(85), dir_69066); t159454->put(NM(1), Value(((num(get(q2_69062, NM(78), SITE(105094))) * 7.0) + 2.0))); copyInto(t159454, ({ const Value t159455[] = {K_69061, get(q2_69062, NM(81), SITE(105095)), add(({ const Value t159456[] = {Value(5.0)}; call(r_69064, undefined, t159456, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2585, undefined, t159455, uint32_t(3)); })); Value{t159454}; })}; call(G.who_2584, undefined, t159452, uint32_t(4)); });
}
(void)({ T4_69063; undefined; });
return undefined;
}
// post2 88487
Value f11421(double d_69475, Value P210_69473, Value x_69462, double s2_69469, double w_69470, double y_69472, Value col_69467) { 
return ({ const Value t160284 = P210_69473; ({ const Value t160285[] = {listed({listed({Value((num(add(x_69462, Value((d_69475 * s2_69469)))) - w_69470)), Value(0.0)}), listed({Value((num(add(x_69462, Value(((d_69475 * s2_69469) * 0.95)))) - (w_69470 * 0.84))), Value(y_69472)}), listed({add(add(x_69462, Value(((d_69475 * s2_69469) * 0.95))), Value((w_69470 * 0.84))), Value(y_69472)}), listed({add(add(x_69462, Value((d_69475 * s2_69469))), Value(w_69470)), Value(0.0)})}), col_69467}; invoke(t160284, NM(203), SITE(105580), t160285, uint32_t(2)); }); });
}
// function 89175
Value w11473(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69766 = c.fn->held_()[0];  Value K2_69767 = c[0]; Value P15_69768 = c[1]; 
return ({ Arr* t160786 = array(3); t160786->push(K2_69767); t160786->push(P15_69768); spread(t160786, o_69766); const Value t160786r = call(G.side3_2701, undefined, t160786->a, uint32_t(t160786->n)); keep(t160786); t160786r; });
}
// q2 89275
double f11485(double z_69874) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t160940[] = {Value(z_69874)}; call(G.clamp_25, undefined, t160940, uint32_t(1)); }))));
}
// function 89827
Value w11498(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69904 = c.fn->held_()[0]; const Value P14_69905 = c.fn->held_()[1]; const Value G14_69908 = c.fn->held_()[2]; const double n3_69910 = num(c.fn->held_()[3]); const Value X_69909 = c.fn->held_()[4]; const Value r_69906 = c.fn->held_()[5];   
return ({ const Value t160976[] = {K_69904, P14_69905, Value((num(G14_69908) * 0.48)), Value((num(G14_69908) * 0.52)), Value((n3_69910 + 2.0)), X_69909, made(SHAPE(1753), {Value((7.0 + double(i32((num(({ const Value t160977[] = {Value(4.0)}; call(r_69906, undefined, t160977, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2716, undefined, t160976, uint32_t(7)); });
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
// reflect 92256
Value w11618(const Call& c) { (void)c;     Value K_70773 = c[0]; Value P14_70774 = c[1]; Value l_70775 = c[2]; Value q2_70776 = c[3]; Value t163331 = c[4]; if (t163331.undef()) t163331 = Value(0.42); Value al_70777 = t163331; 
const Value t163332 = K_70773; needObject(t163332); Value c2_70778 = get(t163332, NM(99), SITE(107085));
(void)({ const Value t163333 = c2_70778; invoke(t163333, NM(54), SITE(107086), nullptr, uint32_t(0)); });
(void)({ const Value t163340 = ({ const Value t163334 = K_70773; ({ const Value t163335[] = {({ const Value t163336 = K_70773; ({ const Value t163337[] = {({ const Value t163338 = get(K_70773, NM(190), SITE(107087)); ({ const Value t163339[] = {q2_70776}; invoke(t163338, NM(229), SITE(107088), t163339, uint32_t(1)); }); }), get(get(K_70773, NM(190), SITE(107089)), NM(238), SITE(107090)), Value(0.35)}; invoke(t163336, NM(189), SITE(107091), t163337, uint32_t(3)); }); }), al_70777}; invoke(t163334, NM(188), SITE(107092), t163335, uint32_t(2)); }); }); set(c2_70778, NM(49), t163340, SITE(107093)); t163340; });
(void)({ const Value t163341 = c2_70778; invoke(t163341, NM(132), SITE(107094), nullptr, uint32_t(0)); });
for (Walk t163342(l_70775); t163342.next();) { const Value t163343 = listOf(t163342.now()); Value a2_70779 = element(t163343, 0.0); Value w_70780 = element(t163343, 1.0); Value h4_70781 = element(t163343, 2.0);
{ double e_70782 = 0.0;
for (; (e_70782 < 7.0); (e_70782 = (e_70782 + 1.0))) {
{
double y_70783 = (({ double t163345 = ((-num(h4_70781)) * 0.5); (t163345 * (e_70782 + 0.4)); }) / 7.0); Value x_70784 = add(a2_70779, Value(({ double t163347 = (0.22 * num(w_70780)); (t163347 * std::sin(({ double t163346 = (num(get(K_70773, NM(94), SITE(107095))) * 1.1); (t163346 + (e_70782 * 1.9)); }))); }))); double W6_70785 = (num(w_70780) * (1.0 - (e_70782 * 0.08)));
(void)({ const Value t163348 = c2_70778; ({ const Value t163349[] = {({ const Value t163350 = P14_70774; ({ const Value t163351[] = {Value((num(x_70784) - (W6_70785 / 2.0)))}; invoke(t163350, NM(76), SITE(107096), t163351, uint32_t(1)); }); }), ({ const Value t163352 = P14_70774; ({ const Value t163353[] = {Value(y_70783)}; invoke(t163352, NM(198), SITE(107097), t163353, uint32_t(1)); }); }), Value((W6_70785 * num(get(P14_70774, NM(191), SITE(107098))))), Value(Jmax(0.7, ({ double t163354 = (num(h4_70781) * 0.042); (t163354 * num(get(P14_70774, NM(191), SITE(107099)))); })))}; invoke(t163348, NM(227), SITE(107100), t163349, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t163355 = c2_70778; invoke(t163355, NM(134), SITE(107101), nullptr, uint32_t(0)); });
(void)({ const Value t163356 = c2_70778; invoke(t163356, NM(61), SITE(107102), nullptr, uint32_t(0)); });
return undefined;
}
// veil3 92460
Value w11630(const Call& c) { (void)c;     Value K_70869 = c[0]; 
(void)f3469(K_70869);
(void)f3471(K_70869);
return undefined;
}
// ribs2 93972
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71805 = c[0]; Value k_71806 = c[1]; Value X_71807 = c[2]; Value a2_71808 = c[3]; 
Value r_71809 = ({ const Value t166109[] = {sd_71805, k_71806, X_71807, a2_71808}; call(G.ridge5_2831, undefined, t166109, uint32_t(4)); });
return Value(({ double t166111 = ((num(r_71809) * num(r_71809)) * 0.62); (t166111 + ((0.38 * Jpow(num(({ const Value t166110[] = {sd_71805, add(k_71806, Value(31.0)), X_71807, Value((num(a2_71808) * 0.34))}; call(G.ridge5_2831, undefined, t166110, uint32_t(4)); })), 2.0)) * num(r_71809))); }));
}
// valley3 94025
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value X_71878 = c[0]; Value z_71879 = c[1]; Value base9_71880 = c[2]; Value k_71881 = c[3]; Value sd_71882 = c[4]; 
Value n3_71883 = ({ const Value t166180[] = {sd_71882, k_71881, X_71878, Value(((num(z_71879) * 0.42) + 200.0)), Value(((num(z_71879) * 0.15) + 60.0)), Value(((num(z_71879) * 0.05) + 20.0))}; call(G.N34_2830, undefined, t166180, uint32_t(6)); }); double edge5_71884 = (210.0 + (90.0 * num(({ const Value t166181[] = {sd_71882, Value(611.0), Value((num(X_71878) / 1100.0))}; call(G.noise_30, undefined, t166181, uint32_t(3)); })))); double off3_71885 = Jmax(0.0, (num(z_71879) - edge5_71884)); Value r_71886 = ({ const Value t166182[] = {sd_71882, add(k_71881, Value(100.0)), X_71878, Value(((num(z_71879) * 0.24) + 260.0))}; call(G.ribs2_2832, undefined, t166182, uint32_t(4)); });
return Value(({ double t166187 = ({ double t166186 = ({ double t166185 = ({ double t166184 = ({ double t166183 = (num(base9_71880) - 0.5); (t166183 + ((Jmin(num(z_71879), 260.0) * 0.006) * num(n3_71883))); }); (t166184 + ((Jmin(off3_71885, 900.0) * 0.5) * (0.3 + (1.0 * num(r_71886))))); }); (t166185 + (less(z_71879, Value(1500.0), 1) ? (200.0 * num(r_71886)) : 0.0)); }); (t166186 + (less(z_71879, Value(5000.0), 1) ? (460.0 * num(r_71886)) : 0.0)); }); (t166187 + (less(z_71879, Value(12000.0), 1) ? (700.0 * num(r_71886)) : 0.0)); }));
}
// leftHand 94984
Value w11848(const Call& c) { (void)c;     Value w_71983 = c[0]; 
return Value((equal(({ Value t166393; t166393 = ({ const Value t166394 = get(w_71983, NM(62), SITE(108814)); if (t166394.none()) goto L166392; get(t166394, NM(77), SITE(108815)); }); L166392: t166393; }), TX(35)) && !truthy(get(w_71983, NM(63), SITE(108816)))));
}
// function 95054
Value w11862(const Call& c) { (void)c;   const Value oy2_72045 = c.fn->held_()[0]; const Value k22_72047 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value Y_72056 = c[0]; 
return Value(((num(oy2_72045) - (num(Y_72056) / num(k22_72047))) / num(m4_72043)));
}
// p 95815
Value f11938(double q2_72467) { 
return listed({Value((1.5 * std::cos((((q2_72467 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_72467 * M_PI) / 5.0) - 0.5)))))});
}
// function 96886
Value w12096(const Call& c) { (void)c;     Value f3_73204 = c[0]; 
return add(get(f3_73204, NM(1630), SITE(110187)), Value(0.5));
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
// STRIP 98866
Value w12315(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3075;
}
// step 99153
Value w12338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_74268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_74274 = c[0]; Value pos_74275 = c[1]; Value phase2_74276 = c[2]; 
if ((less(pos_74275, Value((num(get(self, NM(1205), SITE(111344))) - 3.0)), 0) || less(phase2_74276, get(self, NM(2361), SITE(111345)), 0))) {
(void)({ const Value t169836 = self; invoke(t169836, NM(886), SITE(111346), nullptr, uint32_t(0)); });
}
(void)({ const Value t169837 = pos_74275; set(self, NM(1205), t169837, SITE(111347)); t169837; });
(void)({ const Value t169838 = phase2_74276; set(self, NM(2361), t169838, SITE(111348)); t169838; });
(void)({ const Value t169839 = self; const Value t169841 = get(t169839, NM(93), SITE(111349)); const Value t169842 = add(t169841, dt_74274); set(t169839, NM(93), t169842, SITE(111350)); t169842; });
Value what_74277 = ({ const Value t169844 = ({ const Value t169843[] = {pos_74275, phase2_74276}; call(G.call_3038, undefined, t169843, uint32_t(2)); }); set(self, NM(140), t169844, SITE(111351)); t169844; }); Value Q_74279 = ({ const Value t169845 = _Helper_74268->v; ({ const Value t169846[] = {what_74277, get(self, NM(93), SITE(111352)), pos_74275}; invoke(t169845, NM(474), SITE(111353), t169846, uint32_t(3)); }); }); Value P14_74280 = ({ const Value t169848 = self; Value t169847 = get(t169848, NM(601), SITE(111354)); if (!truthy(t169847)) { t169847 = Q_74279; set(t169848, NM(601), t169847, SITE(111355)); } t169847; });
(void)({ const Value t169849 = get(Q_74279, NM(154), SITE(111356)); set(self, NM(154), t169849, SITE(111357)); t169849; });
(void)({ const Value t169855 = made(SHAPE(1818), {({ const Value t169850 = listed({Value(0.0), Value(1.0)}); ({ const Value t169851[] = {Value(function(w12340, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169850, NM(41), SITE(111358), t169851, uint32_t(1)); }); }), ({ const Value t169852 = listed({Value(0.0), Value(1.0)}); ({ const Value t169853[] = {Value(function(w12341, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169852, NM(41), SITE(111359), t169853, uint32_t(1)); }); }), ({ const Value t169854[] = {get(P14_74280, NM(755), SITE(111360)), get(Q_74279, NM(755), SITE(111361)), Value(f12339(8.0, dt_74274))}; call(G.mix5_3030, undefined, t169854, uint32_t(3)); })}); set(self, NM(601), t169855, SITE(111362)); t169855; });
bool flee_74281 = less(pos_74275, Value((num(get(self, NM(81), SITE(111363))) - 1.9)), 1); double so_74282 = ((equal(what_74277, TX(2278)) || flee_74281) ? 2.75 : 1.5); double ss_74283 = Jmax(3.4, num(add(pos_74275, Value(2.9)))); Value mo_74284 = ({ const Value t169856[] = {Value((so_74282 - num(get(self, NM(80), SITE(111364))))), Value(((-1.5) * num(dt_74274))), Value(((flee_74281 ? 3.4 : 1.5) * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169856, uint32_t(3)); }); Value ms_74285 = ({ const Value t169857[] = {Value((ss_74283 - num(get(self, NM(81), SITE(111365))))), Value(((-1.2) * num(dt_74274))), Value((1.8 * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169857, uint32_t(3)); });
(void)({ const Value t169858 = self; const Value t169860 = get(t169858, NM(80), SITE(111366)); const Value t169861 = add(t169860, mo_74284); set(t169858, NM(80), t169861, SITE(111367)); t169861; });
(void)({ const Value t169862 = self; const Value t169864 = get(t169862, NM(81), SITE(111368)); const Value t169865 = add(t169864, ms_74285); set(t169862, NM(81), t169865, SITE(111369)); t169865; });
(void)({ const Value t169868 = (((std::fabs(num(mo_74284)) + std::fabs(num(ms_74285))) > (0.3 * num(dt_74274))) ? ({ Value t169867 = ({ const Value t169866 = get(self, NM(79), SITE(111370)); truthy(t169866) ? t169866 : Value(0.0); }); add(t169867, Value((num(dt_74274) * 8.5))); }) : Value(0.0)); set(self, NM(79), t169868, SITE(111371)); t169868; });
(void)({ const bool t169869 = (std::fabs(num(mo_74284)) > (0.3 * num(dt_74274))); set(self, NM(77), Value(t169869), SITE(111372)); t169869; });
return undefined;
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
// U2 100302
Value f12423(Value q3_74710) { 
return listed({element(get(q3_74710, NM(571), SITE(112173)), 0.0), add(element(get(q3_74710, NM(571), SITE(112174)), 1.0), Value(0.7)), element(get(q3_74710, NM(571), SITE(112175)), 2.0)});
}
// open10 100369
Value f12435(Value p_74743, Value off3_74627) { 
return ({ const Value t170925 = off3_74627; ({ const Value t170926[] = {Value(function(w12436, "", 1, {p_74743}, 2))}; invoke(t170925, NM(8), SITE(112191), t170926, uint32_t(1)); }); });
}
// back 100564
Value w12472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74917 = c[0]; Value m3_74918 = c[1]; 
return ({ Obj* t171320 = object(3); copyInto(t171320, p_74917); t171320->put(NM(0), Value(({ Value t171321 = get(p_74917, NM(0), SITE(112498)); (num(t171321) - (num(get(p_74917, NM(86), SITE(112499))) * num(m3_74918))); }))); t171320->put(NM(74), ({ Value t171322 = get(p_74917, NM(74), SITE(112500)); add(t171322, Value((num(get(p_74917, NM(99), SITE(112501))) * num(m3_74918)))); })); Value{t171320}; });
}
// function 100760
Value w12510(const Call& c) { (void)c;     Value i_75161 = c[0]; 
return Value((equal(get(i_75161, NM(9), SITE(112931)), TX(97)) && !truthy(get(i_75161, NM(1115), SITE(112932)))));
}
// size2 100785
double f12514(Value q2_75188, Value f3_75177) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_75188) * num(f3_75177))));
}
// run9 100989
double f12540(double d_75363) { 
return (1.0 + (d_75363 * 1.5));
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
// wall4 101071
Value f12555(Value a3_75473, Value b_75474, Value ha_75475, Value hb_75476, Value V3_75452, Value lean5_75447) { 
for (Walk t172395(listed({listed({a3_75473, Value(0.0)}), listed({b_75474, Value(0.0)}), listed({b_75474, hb_75476}), listed({a3_75473, Value(0.0)}), listed({b_75474, hb_75476}), listed({a3_75473, ha_75475})})); t172395.next();) { const Value t172396 = listOf(t172395.now()); Value q2_75477 = element(t172396, 0.0); Value y_75478 = element(t172396, 1.0);
(void)({ const Value t172397 = V3_75452; ({ Arr* t172398 = array(6); spread(t172398, q2_75477); t172398->push(Value((-1.0))); t172398->push(Value((-1.0))); t172398->push(Value(0.0)); t172398->push(y_75478); spread(t172398, lean5_75447); const Value t172398r = invoke(t172397, NM(5), SITE(113677), t172398->a, uint32_t(t172398->n)); keep(t172398); t172398r; }); });
}
return undefined;
}
// back 103143
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76081 = c[0]; 
(void)({ const Value t173765[] = {P14_76081, TX(8030)}; call(G.line5_3185, undefined, t173765, uint32_t(2)); });
(void)({ const Value t173766 = P14_76081; ({ const Value t173767[] = {({ const Value t173768[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173768, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173766, NM(154), SITE(114758), t173767, uint32_t(3)); }); });
(void)({ const Value t173769 = P14_76081; ({ const Value t173770[] = {({ const Value t173771[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173771, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173769, NM(154), SITE(114759), t173770, uint32_t(3)); }); });
(void)({ const Value t173772 = P14_76081; ({ const Value t173773[] = {({ const Value t173774[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3162, undefined, t173774, uint32_t(4)); }), TX(2304), Value(0.85)}; invoke(t173772, NM(154), SITE(114760), t173773, uint32_t(3)); }); });
(void)({ const Value t173775[] = {P14_76081, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8031), Value(true), Value(2.2)}; call(G.lam_5878, undefined, t173775, uint32_t(5)); });
(void)({ const Value t173776 = P14_76081; ({ const Value t173777[] = {TX(1405), ({ const Value t173778[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173778, uint32_t(5)); })}; invoke(t173776, NM(217), SITE(114761), t173777, uint32_t(2)); }); });
(void)({ const Value t173779 = P14_76081; ({ const Value t173780[] = {({ const Value t173781[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173781, uint32_t(5)); }), TX(8024)}; invoke(t173779, NM(169), SITE(114762), t173780, uint32_t(2)); }); });
return undefined;
}
// back 104820
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76368 = c[0]; 
(void)({ const Value t175658[] = {P14_76368, TX(8147)}; call(G.line5_3185, undefined, t175658, uint32_t(2)); });
(void)({ const Value t175659 = P14_76368; ({ const Value t175660[] = {({ const Value t175661[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175661, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175659, NM(154), SITE(115283), t175660, uint32_t(3)); }); });
(void)({ const Value t175662 = P14_76368; ({ const Value t175663[] = {({ const Value t175664[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3162, undefined, t175664, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t175662, NM(154), SITE(115284), t175663, uint32_t(3)); }); });
(void)({ const Value t175665[] = {P14_76368, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8148), Value(true), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t175665, uint32_t(6)); });
(void)({ const Value t175666 = P14_76368; ({ const Value t175667[] = {TX(1405), ({ const Value t175668[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3162, undefined, t175668, uint32_t(5)); })}; invoke(t175666, NM(217), SITE(115285), t175667, uint32_t(2)); }); });
(void)({ const Value t175669 = P14_76368; ({ const Value t175670[] = {({ const Value t175671[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3162, undefined, t175671, uint32_t(5)); }), TX(8024)}; invoke(t175669, NM(169), SITE(115286), t175670, uint32_t(2)); }); });
return undefined;
}
// back 104862
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76371 = c[0]; 
(void)({ const Value t175690[] = {P14_76371, TX(8149)}; call(G.line5_3185, undefined, t175690, uint32_t(2)); });
(void)({ const Value t175691 = P14_76371; ({ const Value t175692[] = {({ const Value t175693[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175693, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175691, NM(154), SITE(115291), t175692, uint32_t(3)); }); });
(void)({ const Value t175694[] = {P14_76371, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8150), Value(true), Value(2.6), TX(8024)}; call(G.lam_5878, undefined, t175694, uint32_t(6)); });
(void)({ const Value t175695 = P14_76371; ({ const Value t175696[] = {TX(1405), ({ const Value t175697[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3162, undefined, t175697, uint32_t(5)); })}; invoke(t175695, NM(217), SITE(115292), t175696, uint32_t(2)); }); });
(void)({ const Value t175698 = P14_76371; ({ const Value t175699[] = {({ const Value t175700[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3162, undefined, t175700, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t175698, NM(154), SITE(115293), t175699, uint32_t(3)); }); });
(void)f4058(P14_76371);
(void)({ const Value t175701[] = {P14_76371, Value(76.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t175701, uint32_t(5)); });
return undefined;
}
// back 104996
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76409 = c[0]; 
(void)({ const Value t175787 = P14_76409; ({ const Value t175788[] = {({ const Value t175789[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175789, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.3), TX(1408), Value(0.04)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t175787, NM(1708), SITE(115314), t175788, uint32_t(4)); }); });
(void)f4059(P14_76409, 121.0, 122.0, 390.0, made(SHAPE(1866), {listed({Value(30.0), Value(74.0)})}));
{ double y_76410 = 140.0;
for (; (y_76410 < 380.0); (void)(y_76410 = (y_76410 + 22.0))) {
(void)({ const Value t175791 = P14_76409; ({ const Value t175792[] = {glue({TX(8151), Value(y_76410), TX(8152), Value((y_76410 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t175791, NM(1709), SITE(115315), t175792, uint32_t(4)); }); });
} }
(void)f4060(P14_76409, 118.0, undefined);
(void)({ const Value t175793[] = {P14_76409, Value(128.0)}; call(G.sheets_3239, undefined, t175793, uint32_t(2)); });
(void)({ const Value t175794[] = {P14_76409, Value(118.0), Value(393.4)}; call(G.tops_3241, undefined, t175794, uint32_t(3)); });
(void)({ const Value t175795[] = {P14_76409, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3240, undefined, t175795, uint32_t(4)); });
return undefined;
}
// back 105538
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76496 = c[0]; 
Value d_76497 = ({ const Value t176266[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3162, undefined, t176266, uint32_t(5)); });
(void)({ const Value t176267 = P14_76496; ({ const Value t176268[] = {d_76497, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t176267, NM(154), SITE(115465), t176268, uint32_t(2)); }); });
{ double y_76498 = 90.0;
for (; (y_76498 < 218.0); (void)(y_76498 = (y_76498 + 11.0))) {
{
(void)({ const Value t176270 = P14_76496; ({ const Value t176271[] = {glue({TX(8185), Value(y_76498), TX(8186), Value(y_76498)}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176270, NM(156), SITE(115466), t176271, uint32_t(4)); }); });
(void)({ const Value t176272 = P14_76496; ({ const Value t176273[] = {glue({TX(8185), Value((y_76498 - 1.4)), TX(8186), Value((y_76498 - 1.4))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t176272, NM(156), SITE(115467), t176273, uint32_t(4)); }); });
}
} }
(void)({ const Value t176274 = P14_76496; ({ const Value t176275[] = {d_76497, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t176274, NM(192), SITE(115468), t176275, uint32_t(4)); }); });
(void)({ const Value t176276 = P14_76496; ({ const Value t176277[] = {d_76497, Value(1.4), TX(2304), Value(0.8)}; invoke(t176276, NM(156), SITE(115469), t176277, uint32_t(4)); }); });
(void)({ const Value t176278 = P14_76496; ({ const Value t176279[] = {({ const Value t176280[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3162, undefined, t176280, uint32_t(5)); }), TX(2304)}; invoke(t176278, NM(154), SITE(115470), t176279, uint32_t(2)); }); });
(void)f4073(P14_76496, 74.0, made(SHAPE(1875), {Value(94.0), Value(66.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t176281[] = {P14_76496, Value(34.0), Value(45.0), TX(2318), Value(92.0), Value(88.0)}; call(G.bump2_5881, undefined, t176281, uint32_t(6)); });
(void)({ const Value t176282[] = {P14_76496, Value(88.0), Value(278.0)}; call(G.tops_3241, undefined, t176282, uint32_t(3)); });
(void)({ const Value t176283 = P14_76496; ({ const Value t176284[] = {TX(1405), ({ const Value t176285[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3162, undefined, t176285, uint32_t(5)); })}; invoke(t176283, NM(217), SITE(115471), t176284, uint32_t(2)); }); });
return undefined;
}
// face 106275
Value w12932(const Call& c) { (void)c;     Value P14_76643 = c[0]; 
(void)({ const Value t177101 = P14_76643; ({ const Value t177102[] = {TX(8233), TX(2349), Value(0.9)}; invoke(t177101, NM(154), SITE(115729), t177102, uint32_t(3)); }); });
return undefined;
}
// knob2 109344
Value f13103(double x_77332, double y_77333, Value c2_77334, double r_77335, Value P14_77325) { Globals& G = *now_; if (missing(r_77335)) r_77335 = 1.7; 
(void)({ const Value t182189 = P14_77325; ({ const Value t182190[] = {({ const Value t182191[] = {Value(x_77332), Value(y_77333), Value(r_77335)}; call(G.ring3_3294, undefined, t182191, uint32_t(3)); }), c2_77334}; invoke(t182189, NM(154), SITE(117455), t182190, uint32_t(2)); }); });
(void)({ const Value t182192 = P14_77325; ({ const Value t182193[] = {({ const Value t182194[] = {Value(x_77332), Value(y_77333), Value((r_77335 * 0.55))}; call(G.ring3_3294, undefined, t182194, uint32_t(3)); }), TX(1408)}; invoke(t182192, NM(154), SITE(117456), t182193, uint32_t(2)); }); });
(void)({ const Value t182195 = P14_77325; ({ const Value t182196[] = {glue({TX(2295), Value(x_77332), TX(25), Value(y_77333), TX(2296), Value((x_77332 - (r_77335 * 0.5))), TX(25), Value((y_77333 + (r_77335 * 0.75)))}), Value(0.35), TX(1551), Value(0.9)}; invoke(t182195, NM(156), SITE(117457), t182196, uint32_t(4)); }); });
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
// p 114613
Value f13348(double r_78678, double o_78679, double c2_78674, double s2_78675) { 
return glue({Value(((r_78678 * c2_78674) - (o_78679 * s2_78675))), TX(25), Value(((r_78678 * s2_78675) + (o_78679 * c2_78674)))});
}
// draw 114928
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78745 = c[0]; 
Value c2_78746 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f13360(TX(11060), P14_78745, c2_78746);
(void)f13360(TX(11061), P14_78745, c2_78746);
(void)({ const Value t192629 = P14_78745; ({ const Value t192630[] = {TX(11062), Value(1.8), c2_78746, Value(1.0)}; invoke(t192629, NM(1709), SITE(121201), t192630, uint32_t(4)); }); });
(void)({ const Value t192631[] = {P14_78745, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3413, undefined, t192631, uint32_t(5)); });
(void)({ const Value t192632 = P14_78745; ({ const Value t192633[] = {({ const Value t192634[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192634, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192632, NM(154), SITE(121202), t192633, uint32_t(2)); }); });
(void)({ const Value t192635 = P14_78745; ({ const Value t192636[] = {({ const Value t192637[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192637, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t192635, NM(192), SITE(121203), t192636, uint32_t(4)); }); });
(void)({ const Value t192638 = P14_78745; ({ const Value t192639[] = {({ const Value t192640[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192640, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192638, NM(156), SITE(121204), t192639, uint32_t(4)); }); });
{ double i_78749 = 0.0;
for (; (i_78749 < 6.0); (i_78749 = (i_78749 + 1.0))) {
{
double q2_78750 = (((30.0 + (i_78749 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t192642 = P14_78745; ({ const Value t192643[] = {({ const Value t192644[] = {Value((std::cos(q2_78750) * 5.0)), Value((std::sin(q2_78750) * 5.0)), Value(0.65)}; call(G.el_3403, undefined, t192644, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t192642, NM(154), SITE(121205), t192643, uint32_t(2)); }); });
}
} }
(void)({ const Value t192645 = P14_78745; ({ const Value t192646[] = {({ const Value t192647[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192647, uint32_t(3)); }), TX(1408)}; invoke(t192645, NM(154), SITE(121206), t192646, uint32_t(2)); }); });
(void)({ const Value t192648 = P14_78745; ({ const Value t192649[] = {({ const Value t192650[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192650, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t192648, NM(156), SITE(121207), t192649, uint32_t(4)); }); });
return undefined;
}
// bonnet 115461
Value w13376(const Call& c) { (void)c;     Value P14_78873 = c[0]; 
(void)({ const Value t193522 = P14_78873; ({ const Value t193523[] = {TX(11229), TX(1408)}; invoke(t193522, NM(154), SITE(121550), t193523, uint32_t(2)); }); });
Value d_78874 = TX(11230);
(void)({ const Value t193524 = P14_78873; ({ const Value t193525[] = {d_78874, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193524, NM(192), SITE(121551), t193525, uint32_t(4)); }); });
(void)({ const Value t193526 = P14_78873; ({ const Value t193527[] = {d_78874, Value(0.35), TX(2299), Value(0.5)}; invoke(t193526, NM(156), SITE(121552), t193527, uint32_t(4)); }); });
(void)({ const Value t193528 = P14_78873; ({ const Value t193529[] = {TX(11231), TX(1408)}; invoke(t193528, NM(154), SITE(121553), t193529, uint32_t(2)); }); });
(void)({ const Value t193530 = P14_78873; ({ const Value t193531[] = {TX(11232), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t193530, NM(156), SITE(121554), t193531, uint32_t(4)); }); });
return undefined;
}
// function 118627
Value w13487(const Call& c) { (void)c;     Value v_79674 = c[0]; 
return Value((num(v_79674) * 0.5));
}
// N5 119265
Value w13507(const Call& c) { (void)c;     Value v_79841 = c[0]; 
return Value(num(({ const Value t200489 = v_79841; ({ const Value t200490[] = {Value(2.0)}; invoke(t200489, NM(145), SITE(124105), t200490, uint32_t(1)); }); })));
}
// sheet 120425
Value w13650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_80429 = c[0]; 
Value i_80430 = ({ const Value t202107 = get(self, NM(445), SITE(124967)); ({ const Value t202108[] = {Value(function(w13651, "", 1, {size2_80429}, 2))}; invoke(t202107, NM(475), SITE(124968), t202108, uint32_t(1)); }); });
return (less(i_80430, Value(0.0), 0) ? ({ const Value t202109 = get(self, NM(278), SITE(124969)); ({ const Value t202110[] = {size2_80429, size2_80429}; invoke(t202109, NM(1283), SITE(124970), t202110, uint32_t(2)); }); }) : element(({ const Value t202111 = get(self, NM(445), SITE(124971)); ({ const Value t202112[] = {i_80430, Value(1.0)}; invoke(t202111, NM(284), SITE(124972), t202112, uint32_t(2)); }); }), 0.0));
}
// function 120712
Value w13686(const Call& c) { (void)c;   const Value s2_80653 = c.fn->held_()[0];  Value h4_80656 = c[0]; 
return Value((less(s2_80653, get(h4_80656, NM(100), SITE(125339)), 1) && less(s2_80653, Value((num(get(h4_80656, NM(169), SITE(125340))) - 100.0)), 0)));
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
// paint 121242
Value w13727(const Call& c) { (void)c;   const Value life_80984 = c.fn->held_()[0]; const Value K_80977 = c.fn->held_()[1]; const Value a2_80997 = c.fn->held_()[2]; const Value dir_81025 = c.fn->held_()[3]; const Value air_81021 = c.fn->held_()[4]; const Value walk4_81017 = c.fn->held_()[5]; const Value pose3_81018 = c.fn->held_()[6];   
return ({ const Value t203454 = life_80984; ({ const Value t203455[] = {K_80977, ({ const Value t203456 = global(NM(2), SITE(126058)); ({ const Value t203457[] = {({ const Value t203458 = global(NM(2), SITE(126059)); ({ const Value t203459[] = {({ const Value t203460 = global(NM(2), SITE(126060)); ({ const Value t203461[] = {a2_80997}; invoke(t203460, NM(1396), SITE(126061), t203461, uint32_t(1)); }); })}; invoke(t203458, NM(1454), SITE(126062), t203459, uint32_t(1)); }); }), a2_80997, made(SHAPE(4), {dir_81025, (truthy(air_81021) ? ({ 0.0; undefined; }) : walk4_81017), pose3_81018}), (truthy(air_81021) ? made(SHAPE(1932), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t203456, NM(400), SITE(126063), t203457, uint32_t(4)); }); })}; invoke(t203454, NM(1494), SITE(126064), t203455, uint32_t(2)); }); });
}
// function 122261
Value w13809(const Call& c) { (void)c;   const Value s2_81506 = c.fn->held_()[0]; const Value back4_81518 = c.fn->held_()[1];  Value q2_81590 = c[0]; 
return ({ const Value t205295 = get(q2_81590, NM(859), SITE(127734)); !truthy(t205295) ? t205295 : Value(({ Value t205294 = add(get(q2_81590, NM(81), SITE(127735)), Value(200.0)); less(t205294, Value(((num(s2_81506) - num(back4_81518)) - 4.0)), 1); })); });
}
// tx 122824
Value w13881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81916 = c[0]; Value x_81917 = c[1]; Value y_81918 = c[2]; Value h4_81919 = c[3]; Value c2_81920 = c[4]; Value t205976 = c[5]; if (t205976.undef()) t205976 = TX(34); Value al_81921 = t205976; Value t205977 = c[6]; if (t205977.undef()) t205977 = Value(600.0); Value w_81922 = t205977; Value t205978 = c[7]; if (t205978.undef()) t205978 = Value(1.0); Value sx_81923 = t205978; 
if (({ double t205979 = (num(h4_81919) * num(get(self, NM(3120), SITE(128362)))); (t205979 < (G.LEAST_3603 * 0.98)); })) {
return Value(0.0);
}
Value q2_81924 = get(self, NM(0), SITE(128363)); double f3_81925 = (1.0 / 32.0);
(void)({ const Value t205980 = q2_81924; invoke(t205980, NM(54), SITE(128364), nullptr, uint32_t(0)); });
(void)({ const Value t205981 = q2_81924; ({ const Value t205982[] = {x_81917, y_81918}; invoke(t205981, NM(153), SITE(128365), t205982, uint32_t(2)); }); });
(void)({ const Value t205983 = q2_81924; ({ const Value t205984[] = {Value((((num(h4_81919) / 0.7) * f3_81925) * num(sx_81923))), Value(((num(h4_81919) / 0.7) * f3_81925))}; invoke(t205983, NM(128), SITE(128366), t205984, uint32_t(2)); }); });
(void)({ const Value t205985 = glue({w_81922, TX(12661)}); set(q2_81924, NM(48), t205985, SITE(128367)); t205985; });
(void)({ const Value t205986 = al_81921; set(q2_81924, NM(52), t205986, SITE(128368)); t205986; });
(void)({ const Value t205987 = TX(2262); set(q2_81924, NM(1665), t205987, SITE(128369)); t205987; });
(void)({ const Value t205988 = c2_81920; set(q2_81924, NM(49), t205988, SITE(128370)); t205988; });
(void)({ const Value t205989 = q2_81924; ({ const Value t205990[] = {s2_81916, Value(0.0), Value((0.35 * 32.0))}; invoke(t205989, NM(53), SITE(128371), t205990, uint32_t(3)); }); });
(void)({ const Value t205991 = q2_81924; invoke(t205991, NM(61), SITE(128372), nullptr, uint32_t(0)); });
return Value(1.0);
}
// depth 123464
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82203 = c[0]; Value c2_82204 = c[1]; 
Value g_82205 = ({ const Value t206549 = x_82203; ({ const Value t206550[] = {Value(0.0), Value(({ Value t206551 = get(c2_82204, NM(198), SITE(128886)); (num(t206551) - num(get(c2_82204, NM(97), SITE(128887)))); })), Value(0.0), Value(({ Value t206552 = get(c2_82204, NM(198), SITE(128888)); (num(t206552) - (num(get(c2_82204, NM(97), SITE(128889))) * 0.35)); }))}; invoke(t206549, NM(225), SITE(128890), t206550, uint32_t(4)); }); });
(void)({ const Value t206553 = g_82205; ({ const Value t206554[] = {Value(0.0), TX(12718)}; invoke(t206553, NM(226), SITE(128891), t206554, uint32_t(2)); }); });
(void)({ const Value t206555 = g_82205; ({ const Value t206556[] = {Value(1.0), TX(1427)}; invoke(t206555, NM(226), SITE(128892), t206556, uint32_t(2)); }); });
(void)({ const Value t206557 = g_82205; set(x_82203, NM(49), t206557, SITE(128893)); t206557; });
(void)({ const Value t206558 = x_82203; invoke(t206558, NM(132), SITE(128894), nullptr, uint32_t(0)); });
(void)({ const Value t206559 = x_82203; ({ const Value t206560[] = {get(c2_82204, NM(0), SITE(128895)), get(c2_82204, NM(198), SITE(128896)), get(c2_82204, NM(97), SITE(128897)), Value(0.0), Value(G.TAU55_3596)}; invoke(t206559, NM(146), SITE(128898), t206560, uint32_t(5)); }); });
(void)({ const Value t206561 = x_82203; invoke(t206561, NM(134), SITE(128899), nullptr, uint32_t(0)); });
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
// reel 123747
Value w13965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82414 = c[0]; Value c2_82415 = c[1]; 
Value q2_82416 = get(c2_82415, NM(3134), SITE(129370)); Value s2_82417 = ({ const Value t207045 = Value(toStr(Value(Jmod(std::floor((({ Value t207044 = get(self, NM(1204), SITE(129371)); (num(t207044) * num(get(G.U_107, NM(107), SITE(129372)))); }) * 10.0)), 10000.0)))); ({ const Value t207046[] = {Value(4.0), TX(33)}; invoke(t207045, NM(955), SITE(129373), t207046, uint32_t(2)); }); }); double w_82418 = (num(get(q2_82416, NM(155), SITE(129374))) * 0.92); double X_82419 = (num(get(c2_82415, NM(0), SITE(129375))) - (w_82418 * 2.0));
(void)({ const Value t207047 = p_82414; ({ const Value t207048[] = {Value((X_82419 - (w_82418 * 0.12))), Value(({ Value t207049 = get(q2_82416, NM(33), SITE(129376)); (num(t207049) - (num(get(q2_82416, NM(155), SITE(129377))) * 0.72)); })), Value((w_82418 * 4.24)), Value((num(get(q2_82416, NM(155), SITE(129378))) * 1.44)), element(get(q2_82416, NM(199), SITE(129379)), 0.0)}; invoke(t207047, NM(227), SITE(129380), t207048, uint32_t(5)); }); });
(void)({ const Value t207050 = p_82414; ({ const Value t207051[] = {Value((X_82419 + (w_82418 * 3.0))), Value(({ Value t207052 = get(q2_82416, NM(33), SITE(129381)); (num(t207052) - (num(get(q2_82416, NM(155), SITE(129382))) * 0.72)); })), Value((w_82418 * 1.1)), Value((num(get(q2_82416, NM(155), SITE(129383))) * 1.44)), element(get(q2_82416, NM(199), SITE(129384)), 2.0)}; invoke(t207050, NM(227), SITE(129385), t207051, uint32_t(5)); }); });
{ double i_82420 = 0.0;
for (; (i_82420 < 4.0); (i_82420 = (i_82420 + 1.0))) {
(void)({ const Value t207054 = p_82414; ({ const Value t207055[] = {element(s2_82417, i_82420), Value((X_82419 + (w_82418 * (i_82420 + 0.5)))), get(q2_82416, NM(33), SITE(129386)), get(q2_82416, NM(155), SITE(129387)), element(get(q2_82416, NM(199), SITE(129388)), 1.0), G.DIN2_3605}; invoke(t207054, NM(2380), SITE(129389), t207055, uint32_t(6)); }); });
} }
return undefined;
}
// felt 123879
Value w13998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t207273 = c[0]; if (t207273.undef()) t207273 = Value(0.9); Value w_82560 = t207273; Value t207274 = c[1]; if (t207274.undef()) t207274 = TX(1408); Value col_82561 = t207274; 
Value e_82562 = Value(array());
{ Value u_82563 = add(element(get(get(self, NM(524), SITE(129489)), NM(161), SITE(129490)), 0.0), Value(3.0));
for (; less(u_82563, Value(100.0), 2); (void)(u_82563 = add(u_82563, Value(6.0)))) {
(void)({ const Value t207276 = e_82562; ({ const Value t207277[] = {listed({u_82563, ({ Value t207280 = ({ const Value t207278 = self; ({ const Value t207279[] = {u_82563}; invoke(t207278, NM(38), SITE(129491), t207279, uint32_t(1)); }); }); add(t207280, Value((num(w_82560) * 0.3))); })})}; invoke(t207276, NM(5), SITE(129492), t207277, uint32_t(1)); }); });
} }
(void)({ const Value t207281 = get(self, NM(601), SITE(129493)); ({ const Value t207282[] = {({ const Value t207283 = self; ({ const Value t207284[] = {e_82562, Value(false)}; invoke(t207283, NM(571), SITE(129494), t207284, uint32_t(2)); }); }), w_82560, col_82561, Value(0.95)}; invoke(t207281, NM(156), SITE(129495), t207282, uint32_t(4)); }); });
return undefined;
}
// function 124472
Value w14049(const Call& c) { (void)c;   const Value r_82757 = c.fn->held_()[0];  Value q2_82758 = c[0]; Value i_82759 = c[1]; 
return listed({({ Value t208095 = element(r_82757, 0.0); add(t208095, Value((4.0 * std::cos((num(i_82759) * 0.628))))); }), ({ Value t208096 = element(r_82757, 1.0); add(t208096, Value((4.0 * std::sin((num(i_82759) * 0.628))))); })});
}
// function 125807
Value w14156(const Call& c) { (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83157 = c[0]; Value b_83158 = c[1]; Value r_83159 = c[2]; Value s2_83160 = c[3]; 
if (less(r_83159, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t209819 = x_83131; ({ const Value t209820[] = {add(a2_83157, Value((num(r_83159) * std::cos((-2.9))))), add(b_83158, Value((num(s2_83160) * std::sin((-2.9)))))}; invoke(t209819, NM(139), SITE(130976), t209820, uint32_t(2)); }); });
(void)({ const Value t209821 = x_83131; ({ const Value t209822[] = {a2_83157, b_83158, r_83159, s2_83160, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t209821, NM(133), SITE(130977), t209822, uint32_t(7)); }); });
return undefined;
}
// television 126072
Value w14232(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_3748;
}
// wallfan 126077
Value w14237(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_3750;
}
// r 126176
Value w14249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83208 = c[0]; Value b_83209 = c[1]; Value w_83210 = c[2]; Value h4_83211 = c[3]; Value f3_83212 = c[4]; Value t209888 = c[5]; if (t209888.undef()) t209888 = Value(1.0); Value s2_83213 = t209888; Value t209889 = c[6]; if (t209889.undef()) t209889 = Value(0.0); Value r_83214 = t209889; Value lw_83215 = c[7]; 
Value x_83216 = get(self, NM(0), SITE(131023));
(void)({ const Value t209890 = x_83216; invoke(t209890, NM(132), SITE(131024), nullptr, uint32_t(0)); });
if (truthy(r_83214)) {
(void)({ const Value t209891 = x_83216; ({ const Value t209892[] = {a2_83208, b_83209, w_83210, h4_83211, r_83214}; invoke(t209891, NM(1468), SITE(131025), t209892, uint32_t(5)); }); });
} else {
(void)({ const Value t209893 = x_83216; ({ const Value t209894[] = {a2_83208, b_83209, w_83210, h4_83211}; invoke(t209893, NM(227), SITE(131026), t209894, uint32_t(4)); }); });
}
if (truthy(f3_83212)) {
{
(void)({ const Value t209895 = f3_83212; set(x_83216, NM(49), t209895, SITE(131027)); t209895; });
(void)({ const Value t209896 = x_83216; invoke(t209896, NM(134), SITE(131028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209897 = self; ({ const Value t209898[] = {s2_83213, lw_83215}; invoke(t209897, NM(196), SITE(131029), t209898, uint32_t(2)); }); });
return undefined;
}
// jacket 126773
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value p_83468 = c[0]; 
(void)({ const Value t210604 = p_83468; ({ const Value t210605[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL6_3709}; invoke(t210604, NM(80), SITE(131430), t210605, uint32_t(4)); }); });
(void)({ const Value t210606 = p_83468; ({ const Value t210607[] = {TX(13095), ({ const Value t210608 = p_83468; ({ const Value t210609[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(13096)}), listed({Value(0.5), TX(13097)}), listed({Value(1.0), TX(13098)})}; invoke(t210608, NM(192), SITE(131431), t210609, uint32_t(7)); }); })}; invoke(t210606, NM(755), SITE(131432), t210607, uint32_t(2)); }); });
(void)({ const Value t210610 = p_83468; ({ const Value t210611[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(13099), Value(0.012)}; invoke(t210610, NM(156), SITE(131433), t210611, uint32_t(3)); }); });
(void)({ const Value t210612 = p_83468; ({ const Value t210613[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2275)}; invoke(t210612, NM(97), SITE(131434), t210613, uint32_t(5)); }); });
(void)({ const Value t210614 = p_83468; ({ const Value t210615[] = {TX(13100), Value((-0.1)), Value(0.508), Value(0.034), TX(3534)}; invoke(t210614, NM(93), SITE(131435), t210615, uint32_t(5)); }); });
(void)({ const Value t210616 = p_83468; ({ const Value t210617[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210616, NM(156), SITE(131436), t210617, uint32_t(3)); }); });
(void)({ const Value t210618 = p_83468; ({ const Value t210619[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210618, NM(156), SITE(131437), t210619, uint32_t(3)); }); });
return undefined;
}
// function 127580
Value w14410(const Call& c) { (void)c;     Value p_83828 = c[0]; 
return ({ const Value t211372 = ({ const Value t211370 = p_83828; ({ const Value t211371[] = {TX(25)}; invoke(t211370, NM(45), SITE(131918), t211371, uint32_t(1)); }); }); ({ const Value t211373[] = {Value(function(w14411, "", 1, {}, 2))}; invoke(t211372, NM(41), SITE(131919), t211373, uint32_t(1)); }); });
}
// spray 127809
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value o_83918 = c[0]; Value u_83919 = c[1]; 
(void)({ const Value t211556[] = {o_83918, Value((G.STAND2_3829 - 0.1)), Value(9.0), Value(8.0), TX(900), TX(661)}; call(G.pose2_3845, undefined, t211556, uint32_t(6)); });
(void)({ const double t211557 = 0.24; put(o_83918, Value(3.0), Value(t211557)); t211557; });
(void)({ const double t211558 = (-0.26); put(o_83918, Value(6.0), Value(t211558)); t211558; });
(void)({ const double t211559 = ((-18.0) * G.D5_3805); put(o_83918, Value(8.0), Value(t211559)); t211559; });
(void)({ const double t211560 = (G.AN_3825 + 0.05); put(o_83918, Value(7.0), Value(t211560)); t211560; });
(void)({ const Value t211561 = o_83918; const Value t211562 = Value(11.0); const Value t211563 = element(t211561, t211562); const Value t211564 = add(t211563, Value((0.05 * std::sin((num(u_83919) * 2.7))))); put(t211561, t211562, t211564); t211564; });
(void)({ const Value t211565 = o_83918; const Value t211566 = Value(12.0); const Value t211567 = element(t211565, t211566); const Value t211568 = add(t211567, Value((0.06 * std::sin((num(u_83919) * 3.9))))); put(t211565, t211566, t211568); t211568; });
return undefined;
}
// P14 130556
Value f14614(double u_85181, double v_85182, double w_85183, Value E12_85184, Value E2_85185, Value E32_85186, double dx_85156, double dy_85157, double dz_85158) { 
return listed({Value(({ double t215489 = ({ double t215488 = (dx_85156 + (num(element(E12_85184, 0.0)) * u_85181)); (t215488 + (num(element(E2_85185, 0.0)) * v_85182)); }); (t215489 + (num(element(E32_85186, 0.0)) * w_85183)); })), Value(({ double t215491 = ({ double t215490 = (dy_85157 + (num(element(E12_85184, 1.0)) * u_85181)); (t215490 + (num(element(E2_85185, 1.0)) * v_85182)); }); (t215491 + (num(element(E32_85186, 1.0)) * w_85183)); })), Value(({ double t215493 = ({ double t215492 = (dz_85158 + (num(element(E12_85184, 2.0)) * u_85181)); (t215492 + (num(element(E2_85185, 2.0)) * v_85182)); }); (t215493 + (num(element(E32_85186, 2.0)) * w_85183)); }))});
}
// function 131895
Value w14765(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_85758 = c.fn->held_()[0];  Value inp_85785 = c[0]; 
Value k_85786 = get(get(inp_85785, NM(2224), SITE(137161)), NM(107), SITE(137162)); double g_85787 = ((equal(element(k_85786, 0.0), TX(1340)) && less(lengthOf(k_85786, SITE(137164)), Value(4.0), 0)) ? num(({ const Value t217293 = k_85786; ({ const Value t217294[] = {Value(1.0)}; invoke(t217293, NM(187), SITE(137163), t217294, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t217296 = ((g_85787 >= 0.0) ? ({ const Value t217295 = element(get(t_85758, NM(2168), SITE(137165)), g_85787); !t217295.none() ? t217295 : Value(1.0); }) : element(t_85758, k_85786)); set(inp_85785, NM(470), t217296, SITE(137166)); t217296; });
(void)({ const Value t217297 = Value(function(w14766, "", 0, {Value(g_85787), inp_85785, t_85758, k_85786, self}, 2)); set(inp_85785, NM(3315), t217297, SITE(137167)); t217297; });
return undefined;
}
// save 132004
Value w14777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3283), SITE(137308)), NM(3301), SITE(137309)), NM(2184), SITE(137310)), NM(1983), SITE(137311)))) {
(void)({ const Value t217425 = get(get(self, NM(3283), SITE(137312)), NM(1479), SITE(137313)); ({ const Value t217426[] = {add(TX(13431), get(self, NM(78), SITE(137314))), (truthy(get(get(get(get(self, NM(3283), SITE(137323)), NM(3301), SITE(137324)), NM(2184), SITE(137325)), NM(414), SITE(137326))) ? get(self, NM(93), SITE(137315)) : ({ Obj* t217427 = object(2); copyInto(t217427, get(self, NM(93), SITE(137316))); t217427->put(NM(414), ({ const Value t217430 = get(({ const Value t217428 = get(self, NM(3283), SITE(137317)); ({ const Value t217429[] = {get(self, NM(78), SITE(137318))}; invoke(t217428, NM(3323), SITE(137319), t217429, uint32_t(1)); }); }), NM(414), SITE(137320)); !t217430.none() ? t217430 : get(get(self, NM(93), SITE(137321)), NM(414), SITE(137322)); })); Value{t217427}; }))}; invoke(t217425, NM(150), SITE(137327), t217426, uint32_t(2)); }); });
} else {
(void)({ const Value t217431 = get(get(self, NM(3283), SITE(137328)), NM(1479), SITE(137329)); ({ const Value t217432[] = {add(TX(13431), get(self, NM(78), SITE(137330))), ({ Obj* t217433 = object(2); copyInto(t217433, ({ const Value t217434 = get(self, NM(3283), SITE(137331)); ({ const Value t217435[] = {get(self, NM(78), SITE(137332))}; invoke(t217434, NM(3323), SITE(137333), t217435, uint32_t(1)); }); })); t217433->put(NM(414), get(get(self, NM(93), SITE(137334)), NM(414), SITE(137335))); Value{t217433}; })}; invoke(t217431, NM(150), SITE(137336), t217432, uint32_t(2)); }); });
}
(void)({ const Value t217436 = get(self, NM(3283), SITE(137337)); invoke(t217436, NM(3303), SITE(137338), nullptr, uint32_t(0)); });
(void)({ const Value t217437 = self; invoke(t217437, NM(3302), SITE(137339), nullptr, uint32_t(0)); });
(void)({ const Value t217438[] = {get(self, NM(3324), SITE(137341))}; call(global(NM(1219), SITE(137340)), undefined, t217438, uint32_t(1)); });
(void)({ const Value t217440 = ({ const Value t217439[] = {Value(function(w14778, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(999), SITE(137342)), undefined, t217439, uint32_t(2)); }); set(self, NM(3324), t217440, SITE(137343)); t217440; });
return undefined;
}
// lim2 132206
Value w14791(const Call& c) { (void)c;     Value x_85869 = c[0]; Value t217518 = c[1]; if (t217518.undef()) t217518 = Value(0.0); Value a2_85870 = t217518; Value t217519 = c[2]; if (t217519.undef()) t217519 = Value(1.0); Value b_85871 = t217519; 
return (less(x_85869, a2_85870, 0) ? a2_85870 : (less(x_85869, b_85871, 1) ? b_85871 : x_85869));
}
// alarmed 132571
Value w14815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t217923 = get(self, NM(907), SITE(137795)); ({ const Value t217922 = ({ Value t217921 = add(get(self, NM(93), SITE(137793)), Value(4.0)); add(t217921, Value((3.0 * num(({ const Value t217920 = self; invoke(t217920, NM(1274), SITE(137794), nullptr, uint32_t(0)); }))))); }); set(t217923, NM(3362), t217922, SITE(137796)); t217922; }); });
(void)({ const double t217924 = 0.0; set(get(self, NM(907), SITE(137797)), NM(3363), Value(t217924), SITE(137798)); t217924; });
return undefined;
}
// function 133146
Value w14892(const Call& c) { (void)c;   const Value g_86169 = c.fn->held_()[0]; const Value s2_86168 = c.fn->held_()[1];   
{ try {
(void)({ const Value t218914 = g_86169; invoke(t218914, NM(3313), SITE(138781), nullptr, uint32_t(0)); });
(void)({ const Value t218915 = s2_86168; invoke(t218915, NM(3313), SITE(138782), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218913) { (void)t218913; 
} }
return undefined;
}
// week 133239
Value w14901(const Call& c) { (void)c;     Value e_86206 = c[0]; 
return Value(((less(get(e_86206, NM(1789), SITE(138903)), Value(0.0), 1) && less(get(e_86206, NM(1789), SITE(138904)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 133272
Value w14931(const Call& c) { Globals& G = *now_; (void)c;     Value e_86238 = c[0]; 
return Value((({ double t219299 = ({ Value t219296 = ({ const Value t219294[] = {e_86238, TX(6071), TX(12723), TX(6074)}; call(G.at9_3975, undefined, t219294, uint32_t(4)); }); (num(t219296) * num(({ Value t219295 = get(e_86238, NM(292), SITE(139028)); add(t219295, Value((0.8 * num(get(e_86238, NM(3415), SITE(139029)))))); }))); }); (t219299 * num(add(Value(0.25), ({ const Value t219297 = e_86238; ({ const Value t219298[] = {Value(35.0), Value(130.0)}; invoke(t219297, NM(368), SITE(139030), t219298, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133388
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value e_86344 = c[0]; 
return Value((({ double t220038 = ({ Value t220036 = ({ Value t220034 = ({ const Value t220030 = e_86344; ({ const Value t220031[] = {Value(1800.0)}; invoke(t220030, NM(173), SITE(139380), t220031, uint32_t(1)); }); }); add(t220034, Value((0.5 * num(({ const Value t220032 = e_86344; ({ const Value t220033[] = {TX(97)}; invoke(t220032, NM(6), SITE(139381), t220033, uint32_t(1)); }); }))))); }); (num(t220036) * num(({ const Value t220035[] = {e_86344}; call(G.work_3978, undefined, t220035, uint32_t(1)); }))); }); (t220038 * num(({ const Value t220037[] = {get(e_86344, NM(70), SITE(139382)), Value((-4.0)), Value(3.0)}; call(G.up3_3973, undefined, t220037, uint32_t(3)); }))); }) * 0.5));
}
// function 133414
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value e_86370 = c[0]; 
return Value((({ Value t220281 = ({ const Value t220278[] = {e_86370, TX(7656), TX(6575)}; call(G.at9_3975, undefined, t220278, uint32_t(3)); }); (num(t220281) * num(({ const Value t220279 = e_86370; ({ const Value t220280[] = {Value(6.0), Value(14.0)}; invoke(t220279, NM(350), SITE(139479), t220280, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133569
Value w15158(const Call& c) { (void)c;     Value e_86473 = c[0]; 
return Value(({ double t220771 = ({ double t220770 = ({ Value t220767 = ({ const Value t220763 = e_86473; ({ const Value t220764[] = {TX(191), TX(1654), TX(13486)}; invoke(t220763, NM(6), SITE(139724), t220764, uint32_t(3)); }); }); (num(t220767) * num(({ const Value t220765 = e_86473; ({ const Value t220766[] = {Value(3.0), Value(8.0)}; invoke(t220765, NM(350), SITE(139725), t220766, uint32_t(2)); }); }))); }); (t220770 * num(({ const Value t220768 = e_86473; ({ const Value t220769[] = {Value(65.0), Value(310.0)}; invoke(t220768, NM(368), SITE(139726), t220769, uint32_t(2)); }); }))); }); (t220771 * (truthy(get(e_86473, NM(3417), SITE(139727))) ? 0.05 : 0.4)); }));
}
// function 133630
Value w15214(const Call& c) { (void)c;     Value e_86529 = c[0]; 
return Value((({ Value t221120 = ({ const Value t221117 = e_86529; ({ const Value t221118[] = {TX(97), TX(168)}; invoke(t221117, NM(6), SITE(139929), t221118, uint32_t(2)); }); }); (num(t221120) * num(({ Value t221119 = get(e_86529, NM(223), SITE(139930)); add(t221119, get(e_86529, NM(3415), SITE(139931))); }))); }) * 0.4));
}
// function 133647
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value e_86545 = c[0]; 
return Value(({ double t221248 = ({ double t221245 = ({ Value t221243 = ({ const Value t221239 = e_86545; ({ const Value t221240[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t221239, NM(368), SITE(139996), t221240, uint32_t(3)); }); }); (num(t221243) * num(({ const Value t221241 = e_86545; ({ const Value t221242[] = {TX(168)}; invoke(t221241, NM(6), SITE(139997), t221242, uint32_t(1)); }); }))); }); (t221245 * num(({ const Value t221244[] = {get(e_86545, NM(237), SITE(139998)), Value(0.8), Value(2.5)}; call(G.up4_3995, undefined, t221244, uint32_t(3)); }))); }); (t221248 * num(({ Value t221247 = ({ Value t221246 = get(e_86545, NM(223), SITE(139999)); add(t221246, get(e_86545, NM(3415), SITE(140000))); }); add(t221247, Value((0.4 * num(get(e_86545, NM(292), SITE(140001)))))); }))); }));
}
// function 133654
Value w15236(const Call& c) { (void)c;     Value e_86551 = c[0]; 
return Value((({ double t221285 = ({ Value t221282 = ({ const Value t221278 = e_86551; ({ const Value t221279[] = {TX(13503), TX(1904)}; invoke(t221278, NM(6), SITE(140014), t221279, uint32_t(2)); }); }); (num(t221282) * num(({ const Value t221280 = e_86551; ({ const Value t221281[] = {Value((-2.0)), Value(3.0)}; invoke(t221280, NM(350), SITE(140015), t221281, uint32_t(2)); }); }))); }); (t221285 * num(add(Value(0.3), ({ const Value t221283 = e_86551; ({ const Value t221284[] = {Value(35.0), Value(200.0)}; invoke(t221283, NM(368), SITE(140016), t221284, uint32_t(2)); }); })))); }) * 1.4));
}
// lim6 135465
Value w15466(const Call& c) { (void)c;     Value v_87400 = c[0]; Value a2_87401 = c[1]; Value b_87402 = c[2]; 
return Value(Jmax(num(a2_87401), Jmin(num(b_87402), num(v_87400))));
}
// step 135556
Value w15481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_87429 = c[0]; 
if (!equal(on13_87429, Value(!!truthy(get(self, NM(171), SITE(143064)))))) {
{
(void)({ const Value t224586 = on13_87429; set(self, NM(171), t224586, SITE(143065)); t224586; });
(void)({ const Value t224587 = self; ({ const Value t224588[] = {Value((truthy(on13_87429) ? 0.5 : 0.12))}; invoke(t224587, NM(335), SITE(143066), t224588, uint32_t(1)); }); });
(void)({ const Value t224590 = ({ const Value t224589 = self; invoke(t224589, NM(2457), SITE(143067), nullptr, uint32_t(0)); }); set(self, NM(37), t224590, SITE(143068)); t224590; });
}
}
Value ok2_87430 = ({ const Value t224592 = ({ const Value t224591 = get(get(self, NM(155), SITE(143069)), NM(3375), SITE(143070)); !truthy(t224591) ? t224591 : Value(equal(get(get(get(self, NM(155), SITE(143071)), NM(3375), SITE(143072)), NM(494), SITE(143073)), TX(13484))); }); !truthy(t224592) ? t224592 : Value(less(get(self, NM(395), SITE(143074)), Value(0.0), 1)); });
if (truthy(({ const Value t224596 = get(self, NM(907), SITE(143075)); !truthy(t224596) ? t224596 : Value(((!truthy(ok2_87430) || ({ Value t224593 = get(get(self, NM(907), SITE(143076)), NM(3375), SITE(143077)); !equal(t224593, get(get(self, NM(155), SITE(143078)), NM(3375), SITE(143079))); })) || (!truthy(on13_87429) && (({ Value t224595 = ({ const Value t224594 = self; invoke(t224594, NM(2457), SITE(143080), nullptr, uint32_t(0)); }); (num(t224595) - num(get(self, NM(37), SITE(143081)))); }) > 6.0)))); }))) {
return ({ const Value t224597 = self; invoke(t224597, NM(912), SITE(143082), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_87429) || !truthy(ok2_87430)) || ({ Value t224599 = ({ const Value t224598 = self; invoke(t224598, NM(2457), SITE(143083), nullptr, uint32_t(0)); }); less(t224599, get(self, NM(1520), SITE(143084)), 0); }))) {
{
if (truthy(on13_87429)) {
return undefined;
}
(void)({ const double t224603 = ({ Value t224602 = ({ const Value t224600 = get(self, NM(37), SITE(143085)); !t224600.none() ? t224600 : Value(0.0); }); Jmin(num(t224602), num(({ const Value t224601 = self; invoke(t224601, NM(2457), SITE(143086), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t224603), SITE(143087)); t224603; });
return undefined;
}
}
(void)({ const Value t224605 = ({ const Value t224604 = self; invoke(t224604, NM(2457), SITE(143088), nullptr, uint32_t(0)); }); set(self, NM(37), t224605, SITE(143089)); t224605; });
if (!truthy(get(self, NM(83), SITE(143090)))) {
{
(void)({ const Value t224606 = self; invoke(t224606, NM(539), SITE(143091), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_87431 = ({ const Value t224607 = self; invoke(t224607, NM(465), SITE(143092), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(907), SITE(143099))) ? ({ Value t224608 = get(a2_87431, NM(6), SITE(143093)); less(t224608, Value((num(get(get(a2_87431, NM(524), SITE(143094)), NM(81), SITE(143095))) - 3.0)), 0); }) : ({ Value t224609 = get(a2_87431, NM(524), SITE(143096)); !equal(t224609, get(get(self, NM(907), SITE(143097)), NM(524), SITE(143098))); }))) {
(void)({ const Value t224610 = self; ({ const Value t224611[] = {get(a2_87431, NM(524), SITE(143100))}; invoke(t224610, NM(857), SITE(143101), t224611, uint32_t(1)); }); });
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
// function 138954
Value w15818(const Call& c) { (void)c;      
return undefined;
}
// function 139940
Value w15909(const Call& c) { (void)c;     Value x_89102 = c[0]; Value y_89103 = c[1]; 
return Value((num(y_89103) - num(x_89102)));
}
// function 139973
Value w15914(const Call& c) { (void)c;   const Value n3_89113 = c.fn->held_()[0];  Value h4_89114 = c[0]; 
return Value(equal(get(h4_89114, NM(86), SITE(147772)), n3_89113));
}
// function 139997
Value w15930(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_89132 = c.fn->held_()[0];  Value x_89133 = c[0]; 
return ({ const bool t229471 = (!truthy(get(x_89133, NM(1763), SITE(147802))) && !truthy(get(x_89133, NM(1784), SITE(147803)))); !t229471 ? Value(t229471) : ({ const Value t229470[] = {car3_89132, x_89133}; call(G.plain10_4253, undefined, t229470, uint32_t(2)); }); });
}
// ok 140395
Value w16019(const Call& c) { (void)c;     Value s2_89223 = c[0]; 
return ({ const Value t229650 = get(s2_89223, NM(1363), SITE(147953)); ({ const Value t229651[] = {Value(function(w16020, "", 1, {s2_89223}, 2))}; invoke(t229650, NM(8), SITE(147954), t229651, uint32_t(1)); }); });
}
// swap 140805
Value w16084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89374 = c[0]; Value id_89375 = c[1]; Value k_89376 = c[2]; 
(void)({ const Value t230188[] = {s2_89374}; call(G.free2_4290, undefined, t230188, uint32_t(1)); });
Value c2_89377 = ({ const Value t230189[] = {s2_89374, id_89375}; call(G.own7_4226, undefined, t230189, uint32_t(2)); }); Value n3_89378 = ({ Value t230191; t230191 = ({ Value t230193 = ({ const Value t230192 = c2_89377; if (t230192.none()) goto L230190; get(t230192, NM(836), SITE(148353)); }); element(t230193, num(k_89376)); }); L230190: t230191; });
(void)({ const Value t230194[] = {n3_89378, TX(2747)}; call(G.need2_4289, undefined, t230194, uint32_t(2)); });
(void)({ Value t230196 = get(c2_89377, NM(836), SITE(148355)); double t230197 = num(k_89376); ({ const Value t230195 = get(c2_89377, NM(1824), SITE(148354)); put(t230196, Value(t230197), t230195); t230195; }); });
(void)({ const Value t230198 = n3_89378; set(c2_89377, NM(1824), t230198, SITE(148356)); t230198; });
return undefined;
}
// function 142333
Value w16203(const Call& c) { (void)c;     Value c2_89655 = c[0]; 
return ({ const Value t231153 = get(c2_89655, NM(1804), SITE(149223)); !truthy(t231153) ? t231153 : Value(less(get(get(c2_89655, NM(1804), SITE(149224)), NM(37), SITE(149225)), Value(0.0), 1)); });
}
// function 142439
Value w16270(const Call& c) { (void)c;   const Value now3_89796 = c.fn->held_()[0];  Value h4_89798 = c[0]; 
return Value(!equal(h4_89798, now3_89796));
}
// function 142452
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value x_89812 = c[0]; 
return get(element(G.GEAR_4227, x_89812), NM(18), SITE(150024));
}
// function 143415
Value w16423(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p_90103 = c[0]; 
(void)({ const Value t232803[] = {p_90103, (truthy(get(get(c2_90102, NM(81), SITE(151090)), NM(353), SITE(151091))) ? made(SHAPE(1279), {Value(1.0)}) : made(SHAPE(2327), {listed({TX(14554), TX(14555)})}))}; call(G.basket2_3757, undefined, t232803, uint32_t(2)); });
if (!truthy(get(get(c2_90102, NM(81), SITE(151092)), NM(3649), SITE(151093)))) {
(void)({ const Value t232804 = p_90103; ({ const Value t232805[] = {Value(0.02), Value(0.1), Value(function(w16424, "", 1, {c2_90102}, 2))}; invoke(t232804, NM(404), SITE(151094), t232805, uint32_t(3)); }); });
}
(void)({ const Value t232806 = p_90103; ({ const Value t232807[] = {TX(14556), TX(14557)}; invoke(t232806, NM(755), SITE(151095), t232807, uint32_t(2)); }); });
if (truthy(get(get(c2_90102, NM(81), SITE(151096)), NM(454), SITE(151097)))) {
{ Box* n3_90105 = box(Value(0.0));
for (bool t232808 = false;; t232808 = true) { if (t232808) { n3_90105 = box(n3_90105->v); (n3_90105->v = Value((num(n3_90105->v) + 1.0)));
 } if (!less(n3_90105->v, Value(34.0), 0)) break;
{
double q2_90106 = Jmod((num(n3_90105->v) * 0.618), 1.0); double u_90107 = Jmod(((num(n3_90105->v) * 0.377) + 0.1), 1.0); double e_90108 = (0.2 + ((0.5 * q2_90106) * q2_90106));
(void)({ const Value t232809 = p_90103; ({ const Value t232810[] = {Value((0.5 + (0.4 * u_90107))), Value(function(w16425, "", 1, {Value(e_90108), Value(u_90107), Value(q2_90106), Value(reinterpret_cast<uint64_t>(n3_90105), 0), c2_90102}, 2))}; invoke(t232809, NM(952), SITE(151098), t232810, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_90102, NM(81), SITE(151099)), NM(3649), SITE(151100))) && !truthy(get(get(c2_90102, NM(81), SITE(151101)), NM(3650), SITE(151102))))) {
{
double f3_90110 = Jmod((num(get(c2_90102, NM(93), SITE(151103))) * 0.45), 1.0);
if ((Jmod(num(get(c2_90102, NM(93), SITE(151104))), 14.0) < 11.0)) {
(void)({ const Value t232811 = p_90103; ({ const Value t232812[] = {TX(1375), Value((0.74 + (f3_90110 * 0.1))), Value((0.24 + (f3_90110 * 0.25))), Value((0.09 + (f3_90110 * 0.05))), glue({TX(14558), Value((0.8 * (1.0 - f3_90110))), TX(74)})}; invoke(t232811, NM(93), SITE(151105), t232812, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 144707
Value w16591(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_90508 = c.fn->held_()[0]; const Value R3_90513 = c.fn->held_()[1]; const double deck3_90511 = num(c.fn->held_()[2]);  Value p2_90515 = c[0]; 
if (!truthy(near11_90508)) {
{
(void)({ const Value t233855 = p2_90515; ({ const Value t233856[] = {Value(0.04), Value(0.14), Value(function(w16592, "", 1, {R3_90513, Value(deck3_90511)}, 2))}; invoke(t233855, NM(404), SITE(151950), t233856, uint32_t(3)); }); });
(void)({ const Value t233857 = p2_90515; ({ const Value t233858[] = {Value((-num(R3_90513))), Value(((deck3_90511 - G.DECK3_4434) + 0.03)), Value((2.0 * num(R3_90513))), Value((G.DECK3_4434 - 0.03)), TX(14682)}; invoke(t233857, NM(97), SITE(151951), t233858, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t233859[] = {p2_90515, R3_90513, Value(deck3_90511), Value(1.0)}; call(G.posts2_4462, undefined, t233859, uint32_t(4)); });
for (Walk t233860(listed({Value((-1.0)), Value(1.0)})); t233860.next();) { Value d_90517 = t233860.now();
(void)({ const Value t233861 = p2_90515; ({ const Value t233862[] = {Value(((num(d_90517) * (num(R3_90513) - 0.02)) - 0.07)), Value(((deck3_90511 - G.DECK3_4434) - 0.02)), Value(0.14), Value(0.13), TX(14673)}; invoke(t233861, NM(97), SITE(151952), t233862, uint32_t(5)); }); });
}
(void)({ const Value t233863 = p2_90515; ({ const Value t233864[] = {Value((-num(R3_90513))), Value((deck3_90511 - G.DECK3_4434)), Value((2.0 * num(R3_90513))), Value(G.DECK3_4434), ({ const Value t233865 = p2_90515; ({ const Value t233866[] = {Value(0.0), Value((deck3_90511 - G.DECK3_4434)), Value(0.0), Value(deck3_90511), listed({Value(0.0), TX(14683)}), listed({Value(0.75), TX(14684)}), listed({Value(1.0), TX(14685)})}; invoke(t233865, NM(192), SITE(151953), t233866, uint32_t(7)); }); })}; invoke(t233863, NM(97), SITE(151954), t233864, uint32_t(5)); }); });
(void)({ const Value t233867 = p2_90515; ({ const Value t233868[] = {listed({listed({Value(((-num(R3_90513)) + 0.02)), Value((deck3_90511 - 0.012))}), listed({Value((num(R3_90513) - 0.02)), Value((deck3_90511 - 0.012))})}), TX(14686), Value(0.008)}; invoke(t233867, NM(156), SITE(151955), t233868, uint32_t(3)); }); });
{ double n3_90518 = 0.0;
for (; (n3_90518 < 5.0); (n3_90518 = (n3_90518 + 1.0))) {
(void)({ const Value t233870 = p2_90515; ({ const Value t233871[] = {Value((({ double t233873 = ((-num(R3_90513)) + 0.5); (t233873 + (({ double t233872 = n3_90518; (t233872 * ((2.0 * num(R3_90513)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck3_90511 - 0.1)), Value(0.04), Value(0.03), TX(14687), Value(0.0)}; invoke(t233870, NM(97), SITE(151956), t233871, uint32_t(6)); }); });
} }
(void)({ const Value t233874 = p2_90515; ({ const Value t233875[] = {Value(((-num(R3_90513)) - 0.02)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.09), TX(3690)}; invoke(t233874, NM(97), SITE(151957), t233875, uint32_t(5)); }); });
(void)({ const Value t233876 = p2_90515; ({ const Value t233877[] = {Value((num(R3_90513) - 0.03)), Value((deck3_90511 - 0.02)), Value(0.05), Value(0.13), TX(3690)}; invoke(t233876, NM(97), SITE(151958), t233877, uint32_t(5)); }); });
return undefined;
}
// at 145239
Value w16701(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90803 = c.fn->held_()[0]; const Value t0_90804 = c.fn->held_()[1];  Value t_90805 = c[0]; 
return made(SHAPE(2353), {({ const Value t234598 = w_90803; ({ const Value t234599[] = {t_90805}; invoke(t234598, NM(6), SITE(152524), t234599, uint32_t(1)); }); }), made(SHAPE(2354), {TX(3660), ({ const Value t234600[] = {t_90805, add(t0_90804, Value(0.6)), add(t0_90804, Value(5.0))}; call(G.on4_4428, undefined, t234600, uint32_t(3)); })})});
}
// OWNED 145265
Value w16718(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4527;
}
// function 145684
Value w16767(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90840 = c.fn->held_()[0];  Value p_90841 = c[0]; 
Value s2_90842 = get(c2_90840, NM(81), SITE(152596)); Value d_90843 = ({ const Value t234669[] = {({ const Value t234670 = get(s2_90842, NM(68), SITE(152597)); !t234670.none() ? t234670 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234669, uint32_t(1)); }); Value lit6_90844 = ({ const bool t234671 = less(d_90843, Value(0.5), 0); t234671 ? Value(t234671) : get(s2_90842, NM(463), SITE(152598)); }); double j_90845 = (truthy(get(s2_90842, NM(79), SITE(152600))) ? (std::sin((num(get(c2_90840, NM(93), SITE(152599))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t234672 = p_90841; ({ const Value t234673[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_90844) ? TX(14739) : TX(14740))}; invoke(t234672, NM(97), SITE(152601), t234673, uint32_t(5)); }); });
(void)({ const Value t234674 = p_90841; ({ const Value t234675[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_90844) ? TX(4325) : TX(14741)), Value(0.0)}; invoke(t234674, NM(97), SITE(152602), t234675, uint32_t(6)); }); });
(void)({ const Value t234676 = listed({listed({TX(3783), Value(0.16)}), listed({TX(3565), Value(0.36)}), listed({TX(3540), Value(0.56)}), listed({TX(3993), Value(0.78)}), listed({TX(14656), Value(1.0)})}); ({ const Value t234677[] = {Value(function(w16768, "", 2, {s2_90842, p_90841, Value(j_90845)}, 2))}; invoke(t234676, NM(12), SITE(152603), t234677, uint32_t(1)); }); });
(void)({ const Value t234678 = p_90841; ({ const Value t234679[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_90844) ? TX(14742) : TX(14743)), Value(0.0)}; invoke(t234678, NM(97), SITE(152604), t234679, uint32_t(6)); }); });
(void)({ const Value t234680 = p_90841; ({ const Value t234681[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_90844) ? TX(14656) : TX(14744)), Value(0.0)}; invoke(t234680, NM(80), SITE(152605), t234681, uint32_t(5)); }); });
(void)({ const Value t234682 = p_90841; ({ const Value t234683[] = {glue({TX(14745), Value(0.3), TX(14746), Value((0.18 + (truthy(get(s2_90842, NM(2097), SITE(152606))) ? 0.1 : 0.0))), TX(14747)}), TX(14748), Value(0.0)}; invoke(t234682, NM(755), SITE(152607), t234683, uint32_t(3)); }); });
(void)({ const Value t234684 = p_90841; ({ const Value t234685[] = {TX(14749), TX(14748), Value(0.0)}; invoke(t234684, NM(755), SITE(152608), t234685, uint32_t(3)); }); });
if (truthy(get(s2_90842, NM(2097), SITE(152609)))) {
{
(void)({ const Value t234686 = p_90841; ({ const Value t234687[] = {TX(14750), TX(3984), G.INK12_4493, Value(0.01)}; invoke(t234686, NM(755), SITE(152610), t234687, uint32_t(4)); }); });
(void)({ const Value t234688 = p_90841; ({ const Value t234689[] = {Value(0.36), Value(0.38), Value(0.1), TX(3853), G.INK12_4493, Value(0.01)}; invoke(t234688, NM(80), SITE(152611), t234689, uint32_t(6)); }); });
(void)({ const Value t234690 = p_90841; ({ const Value t234691[] = {TX(14751), TX(5772), Value(0.0)}; invoke(t234690, NM(755), SITE(152612), t234691, uint32_t(3)); }); });
}
}
(void)({ const Value t234692 = p_90841; ({ const Value t234693[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3828), Value(0.0)}; invoke(t234692, NM(97), SITE(152613), t234693, uint32_t(6)); }); });
(void)({ const Value t234694 = p_90841; ({ const Value t234695[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4182), Value(0.05)}; invoke(t234694, NM(156), SITE(152614), t234695, uint32_t(3)); }); });
return undefined;
}
// function 146741
Value w16910(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91217 = c[0]; 
const Value t235783 = c2_91217; needObject(t235783); Value P14_91218 = get(t235783, NM(601), SITE(153425)); Value w_91219 = ({ const Value t235784[] = {TX(2701), get(P14_91218, NM(420), SITE(153426))}; construct(G.Way2_4405, t235784, uint32_t(2)); }); double x_91220 = (num(get(P14_91218, NM(217), SITE(153427))) - 0.1); Value tube7_91221 = ({ const Value t235785[] = {get(P14_91218, NM(176), SITE(153428)), TX(3908)}; call(G.has7_4528, undefined, t235785, uint32_t(2)); });
(void)({ const Value t235792 = ({ const Value t235790 = ({ const Value t235788 = ({ const Value t235786 = w_91219; ({ const Value t235787[] = {TX(48), Value(1.4)}; invoke(t235786, NM(890), SITE(153429), t235787, uint32_t(2)); }); }); ({ const Value t235789[] = {TX(771), Value(0.2)}; invoke(t235788, NM(890), SITE(153430), t235789, uint32_t(2)); }); }); ({ const Value t235791[] = {Value(x_91220), Value(0.9)}; invoke(t235790, NM(886), SITE(153431), t235791, uint32_t(2)); }); }); ({ const Value t235793[] = {Value(1.0)}; invoke(t235792, NM(613), SITE(153432), t235793, uint32_t(1)); }); });
Value t0_91222 = get(w_91219, NM(93), SITE(153433));
(void)({ const Value t235802 = ({ const Value t235800 = ({ const Value t235798 = ({ const Value t235796 = ({ const Value t235794 = w_91219; ({ const Value t235795[] = {TX(771), Value(3.0), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.08), Value(0.56)})})})}; invoke(t235794, NM(890), SITE(153434), t235795, uint32_t(3)); }); }); ({ const Value t235797[] = {TX(48), Value(0.8)}; invoke(t235796, NM(890), SITE(153435), t235797, uint32_t(2)); }); }); ({ const Value t235799[] = {get(P14_91218, NM(420), SITE(153436)), Value(1.0)}; invoke(t235798, NM(886), SITE(153437), t235799, uint32_t(2)); }); }); ({ const Value t235801[] = {TX(797), Value(1.0)}; invoke(t235800, NM(890), SITE(153438), t235801, uint32_t(2)); }); }); invoke(t235802, NM(82), SITE(153439), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91219, NM(93), SITE(153440)), Value(array()), listed({listed({Value(1.2), TX(283), Value(2.0), Value(0.5)}), listed({add(t0_91222, Value(2.5)), TX(283), Value(2.0), Value(0.5)})}), Value(function(w16911, "at", 1, {w_91219, t0_91222, P14_91218}, 2))});
}
// function 146748
Value w16913(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91225 = c[0]; 
const Value t235812 = c2_91225; needObject(t235812); Value P14_91226 = get(t235812, NM(601), SITE(153444)); double x_91227 = (num(get(P14_91226, NM(420), SITE(153445))) - 0.92); Value g_91228 = ({ const Value t235813[] = {TX(4050), ({ const Value t235814[] = {P14_91226}; call(G.door3_4555, undefined, t235814, uint32_t(1)); })}; construct(G.Way2_4405, t235813, uint32_t(2)); }); Value h4_91229 = ({ const Value t235815[] = {TX(2701), get(P14_91226, NM(420), SITE(153446))}; construct(G.Way2_4405, t235815, uint32_t(2)); });
(void)({ const Value t235818 = ({ const Value t235816 = g_91228; ({ const Value t235817[] = {Value(x_91227), Value(0.85), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235816, NM(886), SITE(153447), t235817, uint32_t(3)); }); }); ({ const Value t235819[] = {Value(1.0)}; invoke(t235818, NM(613), SITE(153448), t235819, uint32_t(1)); }); });
Value t0_91230 = get(g_91228, NM(93), SITE(153449));
(void)({ const Value t235827 = ({ const Value t235824 = ({ const Value t235822 = ({ const Value t235820 = g_91228; ({ const Value t235821[] = {TX(900), Value(2.6), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235820, NM(890), SITE(153450), t235821, uint32_t(3)); }); }); ({ const Value t235823[] = {TX(1035), Value(2.4)}; invoke(t235822, NM(890), SITE(153451), t235823, uint32_t(2)); }); }); ({ const Value t235825[] = {({ const Value t235826[] = {P14_91226}; call(G.door3_4555, undefined, t235826, uint32_t(1)); }), Value(1.0)}; invoke(t235824, NM(886), SITE(153452), t235825, uint32_t(2)); }); }); ({ const Value t235828[] = {Value(1.0)}; invoke(t235827, NM(82), SITE(153453), t235828, uint32_t(1)); }); });
(void)({ const Value t235837 = ({ const Value t235835 = ({ const Value t235833 = ({ const Value t235831 = ({ const Value t235829 = h4_91229; ({ const Value t235830[] = {Value((num(t0_91230) - 0.2))}; invoke(t235829, NM(903), SITE(153454), t235830, uint32_t(1)); }); }); ({ const Value t235832[] = {Value((-1.0))}; invoke(t235831, NM(613), SITE(153455), t235832, uint32_t(1)); }); }); ({ const Value t235834[] = {TX(3644), Value(2.9), made(SHAPE(793), {made(SHAPE(1267), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t235833, NM(890), SITE(153456), t235834, uint32_t(3)); }); }); ({ const Value t235836[] = {TX(910), Value(3.4), made(SHAPE(95), {TX(235), TX(3958)})}; invoke(t235835, NM(890), SITE(153457), t235836, uint32_t(3)); }); }); invoke(t235837, NM(82), SITE(153458), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {({ const Value t235838[] = {g_91228, h4_91229}; call(G.longest_4406, undefined, t235838, uint32_t(2)); }), listed({listed({add(t0_91230, Value(0.2)), TX(4050), TX(14889)})}), listed({listed({add(t0_91230, Value(2.7)), TX(965), Value((-2.0)), Value(0.3)})}), TX(4327), Value(function(w16914, "at", 1, {h4_91229, g_91228}, 2))});
}
// function 148789
Value w17094(const Call& c) { (void)c;     Value l_91715 = c[0]; 
return listed({element(l_91715, 0.0), l_91715});
}
// at 148875
Value w17114(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91755 = c.fn->held_()[0]; const double hit2_91757 = num(c.fn->held_()[1]);  Value t_91758 = c[0]; 
Value m3_91759 = ({ const Value t237039 = w_91755; ({ const Value t237040[] = {t_91758}; invoke(t237039, NM(6), SITE(154182), t237040, uint32_t(1)); }); });
if (equal(get(m3_91759, NM(84), SITE(154183)), TX(15026))) {
(void)({ const Value t237042 = made(SHAPE(73), {listed({Value((0.32 - (0.24 * num((less(t_91758, Value(hit2_91757), 0) ? Value(Jmin(1.0, ((hit2_91757 - num(t_91758)) / 0.1))) : ({ const Value t237041[] = {Value(((num(t_91758) - hit2_91757) / 0.25))}; call(G.clamp40_4645, undefined, t237041, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_91758, Value(hit2_91757), 0) ? Jmin(1.0, ((hit2_91757 - num(t_91758)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_91759, NM(601), t237042, SITE(154184)); t237042; });
}
return made(SHAPE(2353), {m3_91759, made(SHAPE(2384), {Value((less(t_91758, Value(hit2_91757), 0) ? 0.08 : 1.0)), Value((less(t_91758, Value((hit2_91757 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_91758) - hit2_91757) - 0.4)))))})});
}
// function 148965
Value w17149(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91849 = c.fn->held_()[0]; const Value a2_91845 = c.fn->held_()[1]; const Value P14_91844 = c.fn->held_()[2];  Value p_91850 = c[0]; 
Value u_91851 = ({ const Value t237236[] = {t_91849, Value(0.6), Value(4.8)}; call(G.S23_4649, undefined, t237236, uint32_t(3)); }); Value x_91852 = ({ const Value t237237[] = {add(a2_91845, Value(0.3)), Value((num(get(P14_91844, NM(156), SITE(154356))) - 1.3)), u_91851}; call(G.mix27_4646, undefined, t237237, uint32_t(3)); });
{ double n3_91853 = 0.0;
for (; (n3_91853 < 9.0); (n3_91853 = (n3_91853 + 1.0))) {
(void)({ const Value t237239 = p_91850; ({ const Value t237240[] = {Value((num(add(x_91852, Value((Jmod(n3_91853, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_91853 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_91853) & i32(1.0))) ? TX(3584) : TX(15037)), Value(0.0)}; invoke(t237239, NM(80), SITE(154357), t237240, uint32_t(5)); }); });
} }
return undefined;
}
// at 149026
Value w17162(const Call& c) { (void)c;   const Value t1_91899 = c.fn->held_()[0]; const Value k_91896 = c.fn->held_()[1]; const Value k2_91900 = c.fn->held_()[2]; const Value h4_91897 = c.fn->held_()[3]; const Value r_91893 = c.fn->held_()[4]; const Value G14_91892 = c.fn->held_()[5]; const Value c2_91890 = c.fn->held_()[6];  Value t_91902 = c[0]; 
Value m3_91903 = (less(t_91902, t1_91899, 0) ? ({ const Value t237376 = k_91896; ({ const Value t237377[] = {t_91902}; invoke(t237376, NM(6), SITE(154466), t237377, uint32_t(1)); }); }) : ({ const Value t237378 = k2_91900; ({ const Value t237379[] = {t_91902}; invoke(t237378, NM(6), SITE(154467), t237379, uint32_t(1)); }); })); Value hold4_91904 = ({ const Value t237380 = m3_91903; !truthy(t237380) ? t237380 : m3_91903; });
if (truthy(({ const Value t237382 = m3_91903; !truthy(t237382) ? t237382 : Value(({ Value t237381 = get(m3_91903, NM(79), SITE(154468)); !equal(t237381, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t237383 = 1.0; set(m3_91903, NM(606), Value(t237383), SITE(154469)); t237383; });
(void)({ const Value t237384 = made(SHAPE(566), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_91903, NM(601), t237384, SITE(154470)); t237384; });
}
}
return made(SHAPE(2400), {({ const Value t237385 = h4_91897; ({ const Value t237386[] = {t_91902}; invoke(t237385, NM(6), SITE(154471), t237386, uint32_t(1)); }); }), listed({m3_91903}), (truthy(m3_91903) ? listed({Value(function(w17163, "", 1, {m3_91903, r_91893, G14_91892, c2_91890}, 2))}) : Value(array()))});
}
// function 149330
Value w17241(const Call& c) { (void)c;     Value r_92070 = c[0]; 
if (!truthy(get(r_92070, NM(1220), SITE(154823)))) {
throw Thrown{get(r_92070, NM(2351), SITE(154824))};
}
return ({ const Value t237807 = r_92070; invoke(t237807, NM(1221), SITE(154825), nullptr, uint32_t(0)); });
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
// back 150880
Value w17479(const Call& c) { (void)c;     Value p_92757 = c[0]; Value P14_92758 = c[1]; 
return ({ const Value t240178 = p_92757; ({ const Value t240179[] = {add(get(P14_92758, NM(97), SITE(157124)), Value(0.15)), Value(0.02), Value(function(w17480, "", 1, {}, 2))}; invoke(t240178, NM(404), SITE(157125), t240179, uint32_t(3)); }); });
}
// hem 151616
double f17598(Value a2_93077, Value u_93070) { 
return ({ double t240936 = ({ double t240933 = (0.2 + (0.035 * std::sin((num(a2_93077) * 5.1)))); (t240933 + (0.02 * std::sin(((num(a2_93077) * 11.0) + 1.0)))); }); (t240936 + ({ double t240935 = (0.05 * std::sin(({ double t240934 = (num(u_93070) * 9.0); (t240934 + (num(a2_93077) * 2.0)); }))); (t240935 * Jmin(1.0, (num(u_93070) * 6.0))); })); });
}
// lit6 151836
double f17617(double a2_93207, Value y_93208) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_93207 - 0.7), 2.0) / 14.0) + (Jpow((num(y_93208) - 1.4), 2.0) / 7.0))))));
}
// function 152277
Value w17684(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_93463 = c[0]; 
(void)({ const Value t241885 = e_93463; invoke(t241885, NM(3322), SITE(158192), nullptr, uint32_t(0)); });
Value q2_93464 = ({ const Value t241886 = get(e_93463, NM(3299), SITE(158193)); ({ const Value t241887[] = {TX(13329)}; invoke(t241886, NM(3300), SITE(158194), t241887, uint32_t(1)); }); });
if (truthy(q2_93464)) {
(void)({ const Value t241888 = self; ({ const Value t241889[] = {get(get(q2_93464, NM(2224), SITE(158195)), NM(1193), SITE(158196))}; invoke(t241888, NM(3732), SITE(158197), t241889, uint32_t(1)); }); });
} else {
(void)({ const Value t241890 = self; invoke(t241890, NM(1600), SITE(158198), nullptr, uint32_t(0)); });
}
return undefined;
}
// still 152287
Value w17686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t241896 = ({ Value t241893; t241893 = ({ const Value t241894 = get(self, NM(3283), SITE(158200)); const Value t241895 = get(t241894, NM(2230), SITE(158201)); if (t241895.none()) goto L241892; call(t241895, t241894, nullptr, uint32_t(0)); }); L241892: t241893; }); !t241896.none() ? t241896 : Value(2.0); })) || !!truthy(({ Value t241898; t241898 = get(({ const Value t241899 = global(NM(1080), SITE(158202)); const Value t241900 = get(t241899, NM(3741), SITE(158203)); if (t241900.none()) goto L241897; ({ const Value t241901[] = {TX(15391)}; call(t241900, t241899, t241901, uint32_t(1)); }); }), NM(2223), SITE(158204)); L241897: t241898; }))));
}
// clock 152847
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242744 = self; needObject(t242744); Value x_93727 = get(t242744, NM(0), SITE(159076)); Value L2_93728 = get(t242744, NM(190), SITE(159077)); Value T4_93729 = get(t242744, NM(798), SITE(159078)); Value q2_93730 = get(L2_93728, NM(2457), SITE(159079)); Value p_93731 = ({ const Value t242745[] = {x_93727, get(q2_93730, NM(97), SITE(159080))}; construct(G.Pen5_4812, t242745, uint32_t(2)); });
(void)({ const Value t242746 = p_93731; ({ const Value t242747[] = {add(get(q2_93730, NM(0), SITE(159081)), Value(2.0)), add(get(q2_93730, NM(33), SITE(159082)), Value(3.0)), Value(function(w17731, "", 1, {}, 2))}; invoke(t242746, NM(6), SITE(159083), t242747, uint32_t(3)); }); });
(void)({ const Value t242748 = p_93731; ({ const Value t242749[] = {get(q2_93730, NM(0), SITE(159084)), get(q2_93730, NM(33), SITE(159085)), Value(function(w17732, "", 1, {T4_93729}, 2))}; invoke(t242748, NM(6), SITE(159086), t242749, uint32_t(3)); }); });
return undefined;
}
// starter 154252
Value w17933(const Call& c) { (void)c;     Value q2_94590 = c[0]; 
return made(SHAPE(2487), {Value(10.5), Value(8.4), listed({TX(3061), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(610), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(610), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(610), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4088), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1203), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4307), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w17934, "back", 1, {}, 2)), Value(function(w17935, "live", 2, {}, 2))});
}
// function 154417
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94647 = c[0]; 
(void)({ const Value t244942 = p2_94647; ({ const Value t244943[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(15722), G.INK21_4886, Value(0.01)}; invoke(t244942, NM(97), SITE(160391), t244943, uint32_t(7)); }); });
{ Box* i_94648 = box(Value(0.0));
for (bool t244944 = false;; t244944 = true) { if (t244944) { i_94648 = box(i_94648->v); (i_94648->v = Value((num(i_94648->v) + 1.0)));
 } if (!less(i_94648->v, Value(11.0), 0)) break;
(void)({ const Value t244945 = p2_94647; ({ const Value t244946[] = {Value((0.09 + (num(i_94648->v) * 0.13))), Value(0.16), Value(function(w17962, "", 1, {Value(reinterpret_cast<uint64_t>(i_94648), 0)}, 2)), Value(0.0)}; invoke(t244945, NM(404), SITE(160392), t244946, uint32_t(4)); }); });
} }
return undefined;
}
// live 154460
Value w17972(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94663 = c.fn->held_()[0];  Value p_94667 = c[0]; Value t_94668 = c[1]; 
double h4_94669 = (num(({ const Value t244971[] = {get(q2_94663, NM(815), SITE(160403))}; call(G.long2_4898, undefined, t244971, uint32_t(1)); })) / 2.0); double a2_94670 = (3.3 + h4_94669); double l_94671 = ((a2_94670 - h4_94669) - 0.55); double r_94672 = ((a2_94670 + h4_94669) + 0.5); bool back4_94673 = (less(t_94668, Value(2.7), 1) && less(t_94668, Value(4.9), 0));

if (less(t_94668, Value(2.7), 0)) {
{
(void)({ const Value t244972[] = {p_94667, get(q2_94663, NM(815), SITE(160404)), Value(a2_94670)}; call(G.auto_4900, undefined, t244972, uint32_t(3)); });
(void)f17973(back4_94673, p_94667, t_94668, r_94672, l_94671);
}
} else {
if (back4_94673) {
{
(void)f17973(back4_94673, p_94667, t_94668, r_94672, l_94671);
(void)({ const Value t244973[] = {p_94667, get(q2_94663, NM(815), SITE(160405)), Value(a2_94670)}; call(G.auto_4900, undefined, t244973, uint32_t(3)); });
}
} else {
{
(void)({ const Value t244974[] = {p_94667, get(q2_94663, NM(815), SITE(160406)), Value(a2_94670)}; call(G.auto_4900, undefined, t244974, uint32_t(3)); });
Value u_94676 = ({ const Value t244975[] = {t_94668, Value(6.2), Value(7.0)}; call(G.st3_4843, undefined, t244975, uint32_t(3)); });
(void)({ const Value t244976[] = {p_94667, Value(l_94671), TX(4289), ({ Obj* t244977 = object(4); t244977->put(NM(93), t_94668); t244977->put(NM(85), Value(1.0)); t244977->put(NM(84), TX(743)); copyInto(t244977, (truthy(u_94676) ? made(SHAPE(793), {made(SHAPE(1257), {listed({Value((0.1 + (0.24 * num(u_94676)))), Value(((-0.42) + (0.24 * num(u_94676))))}), listed({Value((0.2 * num(u_94676))), Value(((-0.42) + (0.16 * num(u_94676))))}), Value((less(u_94676, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t244977}; })}; call(G.man2_4896, undefined, t244976, uint32_t(4)); });
if (less(u_94676, Value(0.3), 1)) {
(void)({ const Value t244978 = p_94667; ({ const Value t244979[] = {Value(((l_94671 + 0.1) + (0.24 * num(u_94676)))), Value(((1.42 - 0.42) + (0.24 * num(u_94676)))), Value(function(w17975, "", 1, {}, 2))}; invoke(t244978, NM(404), SITE(160407), t244979, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t244980[] = {p_94667, Value(Jmin(9.7, (r_94672 + 1.1))), TX(2701), made(SHAPE(2502), {add(t_94668, Value(3.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t244980, uint32_t(4)); });
return undefined;
}
// back 154491
Value w17979(const Call& c) { Globals& G = *now_; (void)c;   const Value la_94681 = c.fn->held_()[0]; const Value lb_94682 = c.fn->held_()[1];  Value p_94688 = c[0]; Value w2_94689 = c[1]; Value h4_94690 = c[2]; 
return ({ const Value t244997[] = {p_94688, w2_94689, h4_94690, made(SHAPE(2508), {Value((num(w2_94689) * 0.62)), listed({listed({Value(1.0), Value((num(la_94681) * 0.45))}), listed({Value(2.0), add(add(la_94681, Value(3.6)), Value((Jmin(num(lb_94682), 4.0) * 0.5)))})}), listed({add(la_94681, Value(1.05))})})}; call(G.fore_4910, undefined, t244997, uint32_t(4)); });
}
// back 154530
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value p_94707 = c[0]; 
(void)({ const Value t245026[] = {p_94707, Value(1.5), Value(0.42)}; call(G.board8_4916, undefined, t245026, uint32_t(3)); });
(void)({ const double t245027 = 0.4; set(get(p_94707, NM(0), SITE(160418)), NM(151), Value(t245027), SITE(160419)); t245027; });
(void)({ const Value t245028 = p_94707; ({ const Value t245029[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5893), Value(0.006)}; invoke(t245028, NM(146), SITE(160420), t245029, uint32_t(7)); }); });
(void)({ const double t245030 = 1.0; set(get(p_94707, NM(0), SITE(160421)), NM(151), Value(t245030), SITE(160422)); t245030; });
(void)({ const Value t245031 = p_94707; ({ const Value t245032[] = {Value(1.27), Value(0.1), Value(function(w17986, "", 1, {}, 2))}; invoke(t245031, NM(404), SITE(160423), t245032, uint32_t(3)); }); });
(void)({ const Value t245033 = p_94707; ({ const Value t245034[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3874), Value(0.004)}; invoke(t245033, NM(156), SITE(160424), t245034, uint32_t(3)); }); });
(void)({ const Value t245035 = p_94707; ({ const Value t245036[] = {Value(0.4), Value(0.07), Value(function(w17987, "", 1, {}, 2)), Value(0.25)}; invoke(t245035, NM(404), SITE(160425), t245036, uint32_t(4)); }); });
return undefined;
}
// function 154876
Value w18042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94847 = c[0]; 
(void)({ const Value t245477 = p2_94847; ({ const Value t245478[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245477, NM(97), SITE(160604), t245478, uint32_t(7)); }); });
(void)({ const Value t245479 = p2_94847; ({ const Value t245480[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(3822), Value(0.0)}; invoke(t245479, NM(97), SITE(160605), t245480, uint32_t(6)); }); });
return undefined;
}
// function 155197
Value w18098(const Call& c) { Globals& G = *now_; (void)c;   const double H5_94984 = num(c.fn->held_()[0]);  Value p3_94996 = c[0]; 
(void)({ const Value t245929 = p3_94996; ({ const Value t245930[] = {TX(15848), Value(0.078), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245929, NM(93), SITE(160755), t245930, uint32_t(5)); }); });
(void)({ const Value t245931 = p3_94996; ({ const Value t245932[] = {Value(0.078), Value(0.245), Value(function(w18099, "", 1, {}, 2)), Value(0.12)}; invoke(t245931, NM(404), SITE(160756), t245932, uint32_t(4)); }); });
(void)({ const Value t245933[] = {p3_94996, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines_4918, undefined, t245933, uint32_t(5)); });
(void)({ const Value t245934 = p3_94996; ({ const Value t245935[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(15849), TX(15850), Value(0.0), Value(0.0025)}; invoke(t245934, NM(97), SITE(160757), t245935, uint32_t(8)); }); });
(void)({ const Value t245936 = p3_94996; ({ const Value t245937[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(15851), Value(0.002)}; invoke(t245936, NM(571), SITE(160758), t245937, uint32_t(4)); }); });
(void)({ const Value t245938 = p3_94996; ({ const Value t245939[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(15852), Value(0.002)}; invoke(t245938, NM(156), SITE(160759), t245939, uint32_t(3)); }); });
(void)({ const Value t245940 = p3_94996; ({ const Value t245941[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(15852), Value(0.002)}; invoke(t245940, NM(156), SITE(160760), t245941, uint32_t(3)); }); });
(void)({ const Value t245942 = p3_94996; ({ const Value t245943[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(15849), Value(0.0)}; invoke(t245942, NM(97), SITE(160761), t245943, uint32_t(6)); }); });
(void)({ const Value t245944 = p3_94996; ({ const Value t245945[] = {TX(15853), Value(0.285), Value(0.192), Value(0.026), TX(15854), TX(34), Value(500.0)}; invoke(t245944, NM(93), SITE(160762), t245945, uint32_t(7)); }); });
(void)({ const Value t245946[] = {p3_94996, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines_4918, undefined, t245946, uint32_t(5)); });
(void)({ const Value t245947 = p3_94996; ({ const Value t245948[] = {TX(15855), Value(0.285), Value((H5_94984 - 0.05)), Value(0.024), TX(15847)}; invoke(t245947, NM(93), SITE(160763), t245948, uint32_t(5)); }); });
(void)({ const Value t245949 = p3_94996; ({ const Value t245950[] = {TX(15856), Value(0.463), Value((H5_94984 - 0.05)), Value(0.019), TX(15847)}; invoke(t245949, NM(93), SITE(160764), t245950, uint32_t(5)); }); });
(void)({ const Value t245951 = p3_94996; ({ const Value t245952[] = {TX(15857), Value(0.0), TX(15858), Value(0.004)}; invoke(t245951, NM(755), SITE(160765), t245952, uint32_t(4)); }); });
{ double i_94999 = 0.0;
for (; (i_94999 < 19.0); (i_94999 = (i_94999 + 1.0))) {
{
(void)({ const Value t245954 = p3_94996; ({ const Value t245955[] = {Value(0.42), Value((0.28 - (i_94999 * 0.0125))), Value(0.03), Value(0.0045), TX(15859), Value(0.0)}; invoke(t245954, NM(97), SITE(160766), t245955, uint32_t(6)); }); });
(void)({ const Value t245956 = p3_94996; ({ const Value t245957[] = {Value(0.462), Value((0.28 - (i_94999 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_94999, 2.0)) ? TX(15860) : TX(15861)), Value(0.0)}; invoke(t245956, NM(97), SITE(160767), t245957, uint32_t(6)); }); });
}
} }
return undefined;
}
// now 155274
Value w18111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95022 = get(get(self, NM(399), SITE(160807)), NM(82), SITE(160808)); Value u_95023 = ({ const Value t246020[] = {Value(((num(get(self, NM(93), SITE(160809))) - num(e_95022)) + 0.5))}; call(G.clamp49_4887, undefined, t246020, uint32_t(1)); });
return (({ Value t246022 = get(self, NM(93), SITE(160811)); less(t246022, Value((num(e_95022) - 0.5)), 0); }) ? get(self, NM(93), SITE(160810)) : Value(({ Value t246021 = add(Value((num(e_95022) - 0.5)), u_95023); (num(t246021) - ((num(u_95023) * num(u_95023)) / 2.0)); })));
}
// X 155294
Value w18114(const Call& c) { (void)c;   const Value P14_95036 = c.fn->held_()[0]; const Value cx_95033 = c.fn->held_()[1]; const double M6_95029 = num(c.fn->held_()[2]);  Value a2_95037 = c[0]; 
return Value((num(add(Value((num(a2_95037) - num(get(P14_95036, NM(99), SITE(160883))))), cx_95033)) * M6_95029));
}
// function 155875
Value w18250(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95291 = c.fn->held_()[0];   
return ({ const Value t247123 = ({ const Value t247121 = l_95291; ({ const Value t247122[] = {Value(function(w18251, "", 1, {self}, 2))}; invoke(t247121, NM(41), SITE(161994), t247122, uint32_t(1)); }); }); ({ const Value t247124[] = {TX(26)}; invoke(t247123, NM(42), SITE(161995), t247124, uint32_t(1)); }); });
}
// line 155883
Value w18252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95300 = c[0]; 
Value r_95301 = get(v_95300, NM(304), SITE(161997)); Value t_95302 = get(r_95301, NM(1968), SITE(161998)); Value me_95303 = get(get(r_95301, NM(898), SITE(161999)), NM(78), SITE(162000)); Value side7_95304 = Value(function(w18253, "side7", 5, {r_95301}, 2));
double lead_95305 = (truthy(t_95302) ? ({ Value t247127 = get(get(r_95301, NM(822), SITE(162001)), NM(1926), SITE(162002)); (num(t247127) - num(get(get(r_95301, NM(822), SITE(162003)), NM(1968), SITE(162004)))); }) : 0.0);
bool help_95307 = (!truthy(t_95302) && !truthy(({ const Value t247128 = self; invoke(t247128, NM(1763), SITE(162005), nullptr, uint32_t(0)); })));
return made(SHAPE(2545), {(truthy(t_95302) ? TX(14243) : (help_95307 ? TX(16015) : TX(14259))), get(get(get(self, NM(81), SITE(162006)), NM(1899), SITE(162007)), NM(18), SITE(162008)), glue({(help_95307 ? TX(26) : ({ const Value t247129 = self; invoke(t247129, NM(1941), SITE(162009), nullptr, uint32_t(0)); })), (truthy(t_95302) ? glue({TX(16016), ({ const Value t247130[] = {get(r_95301, NM(898), SITE(162010)), TX(2811), get(r_95301, NM(1921), SITE(162011)), ((lead_95305 > 0.0) ? glue({TX(16017), ({ const Value t247131 = Value(lead_95305); ({ const Value t247132[] = {Value(2.0)}; invoke(t247131, NM(145), SITE(162012), t247132, uint32_t(1)); }); }), TX(16018)}) : ((lead_95305 < 0.0) ? glue({TX(16019), ({ const Value t247133 = Value((-lead_95305)); ({ const Value t247134[] = {Value(2.0)}; invoke(t247133, NM(145), SITE(162013), t247134, uint32_t(1)); }); }), TX(16020)}) : TX(16021))), get(get(r_95301, NM(898), SITE(162014)), NM(18), SITE(162015))}; call(side7_95304, undefined, t247130, uint32_t(5)); }), ({ const Value t247135[] = {made(SHAPE(2547), {get(t_95302, NM(78), SITE(162016)), get(t_95302, NM(18), SITE(162017))}), get(t_95302, NM(18), SITE(162018)), get(t_95302, NM(1921), SITE(162019)), ({ Value t247136 = get(get(r_95301, NM(822), SITE(162020)), NM(1968), SITE(162021)); f18254(t247136, get(get(r_95301, NM(822), SITE(162022)), NM(1926), SITE(162023)), lead_95305); }), ({ const Value t247137[] = {get(t_95302, NM(78), SITE(162024))}; call(G.carName_4149, undefined, t247137, uint32_t(1)); })}; call(side7_95304, undefined, t247135, uint32_t(5)); }), TX(4392)}) : (help_95307 ? glue({TX(16022), ({ const Value t247138[] = {get(r_95301, NM(898), SITE(162025))}; call(G.pic_4924, undefined, t247138, uint32_t(1)); }), TX(4392), ({ const Value t247139 = self; ({ const Value t247140[] = {r_95301}; invoke(t247139, NM(589), SITE(162026), t247140, uint32_t(1)); }); }), TX(15989), ({ const Value t247141[] = {({ const Value t247142[] = {get(self, NM(81), SITE(162027)), r_95301}; call(G.briefing_4337, undefined, t247142, uint32_t(2)); })}; call(G.h3_4931, undefined, t247141, uint32_t(1)); }), TX(16004)}) : glue({TX(16023), ({ const Value t247143[] = {get(r_95301, NM(898), SITE(162028))}; call(G.pic_4924, undefined, t247143, uint32_t(1)); }), TX(4392)}))), (help_95307 ? TX(26) : glue({TX(15989), ({ const Value t247144[] = {({ const Value t247145[] = {get(self, NM(81), SITE(162029)), r_95301}; call(G.briefing_4337, undefined, t247145, uint32_t(2)); })}; call(G.h3_4931, undefined, t247144, uint32_t(1)); }), TX(4446)})), (truthy(t_95302) ? ({ const Value t247146 = self; invoke(t247146, NM(2248), SITE(162030), nullptr, uint32_t(0)); }) : TX(26))}), TX(16024)});
}
// shifting 155890
Value w18255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_95317 = ({ const Value t247161 = ({ Value t247158; t247158 = get(({ const Value t247159 = get(self, NM(3283), SITE(162037)); const Value t247160 = get(t247159, NM(3744), SITE(162038)); if (t247160.none()) goto L247157; call(t247160, t247159, nullptr, uint32_t(0)); }), NM(204), SITE(162039)); L247157: t247158; }); truthy(t247161) ? t247161 : Value(1.0); });
return glue({TX(16032), ({ const Value t247164 = ({ const Value t247162 = listed({listed({Value(1.0), TX(4457)}), listed({Value(2.0), TX(16033)})}); ({ const Value t247163[] = {Value(function(w18256, "", 1, {b_95317}, 2))}; invoke(t247162, NM(41), SITE(162040), t247163, uint32_t(1)); }); }); ({ const Value t247165[] = {TX(26)}; invoke(t247164, NM(42), SITE(162041), t247165, uint32_t(1)); }); }), TX(4392)});
}
// season 155942
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95383 = c[0]; 
Value g_95384 = element(get(v_95383, NM(1847), SITE(162197)), 0.0); Value main_95385 = ({ const Value t247293 = get(g_95384, NM(1843), SITE(162198)); ({ const Value t247294[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t247293, NM(326), SITE(162199), t247294, uint32_t(1)); }); });
return made(SHAPE(2545), {get(v_95383, NM(1829), SITE(162200)), TX(16099), glue({({ const Value t247295 = self; invoke(t247295, NM(310), SITE(162201), nullptr, uint32_t(0)); }), TX(15986), ({ const Value t247296[] = {get(v_95383, NM(60), SITE(162202))}; call(G.h3_4931, undefined, t247296, uint32_t(1)); }), TX(16075), ({ const Value t247297 = self; ({ const Value t247298[] = {g_95384, ({ const Value t247299 = get(g_95384, NM(1843), SITE(162203)); ({ const Value t247300[] = {Value(function(w18283, "", 1, {main_95385}, 2))}; invoke(t247299, NM(4), SITE(162204), t247300, uint32_t(1)); }); })}; invoke(t247297, NM(204), SITE(162205), t247298, uint32_t(2)); }); }), TX(16086), ({ const Value t247303 = ({ const Value t247301 = get(v_95383, NM(1846), SITE(162206)); ({ const Value t247302[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t247301, NM(41), SITE(162207), t247302, uint32_t(1)); }); }); ({ const Value t247304[] = {TX(26)}; invoke(t247303, NM(42), SITE(162208), t247304, uint32_t(1)); }); }), TX(16087)}), (truthy(main_95385) ? ({ const Value t247305 = self; ({ const Value t247306[] = {main_95385, get(main_95385, NM(451), SITE(162209))}; invoke(t247305, NM(1852), SITE(162210), t247306, uint32_t(2)); }); }) : TX(26))});
}
// read5 156006
Value w18302(const Call& c) { (void)c;     Value f3_95416 = c[0]; 
return ({ const Value t247483 = ({ const Value t247481[] = {({ const Value t247482[] = {glue({TX(16134), f3_95416, TX(13614)}), TX(12602)}; construct(global(NM(3009), SITE(162379)), t247482, uint32_t(2)); })}; call(global(NM(1213), SITE(162378)), undefined, t247481, uint32_t(1)); }); ({ const Value t247484[] = {Value(function(w18303, "", 1, {}, 2))}; invoke(t247483, NM(1224), SITE(162380), t247484, uint32_t(1)); }); });
}
// bDown 156921
Value w18399(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5055, undefined, nullptr, uint32_t(0)) : call(G.down4_5052, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t248042 = less(get(get(G.host3_4947, NM(907), SITE(162890)), NM(1366), SITE(162891)), Value(0.0), 1); t248042 ? Value(t248042) : ({ const Value t248041[] = {Value(true)}; call(G.power_5044, undefined, t248041, uint32_t(1)); }); }); (({ const Value t248043[] = {Value(true)}; call(G.crank6_5051, undefined, t248043, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5004, undefined, nullptr, uint32_t(0))) ? f5398(Value(true)) : (truthy(({ const Value t248047 = ({ const bool t248046 = equal(get(G.S36_4966, NM(988), SITE(162893)), TX(15)); !t248046 ? Value(t248046) : get(get(get(G.S36_4966, NM(898), SITE(162894)), NM(1405), SITE(162895)), NM(2251), SITE(162896)); }); !truthy(t248047) ? t248047 : Value(less(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t248044 = G.host3_4947; ({ const Value t248045[] = {TX(2806)}; invoke(t248044, NM(2174), SITE(162892), t248045, uint32_t(1)); }); }) : (truthy(call(G.auto2_5054, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5055, undefined, nullptr, uint32_t(0)) : call(G.down4_5052, undefined, nullptr, uint32_t(0)))))));
}
// showBuild 157007
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value dt_95533 = c[0]; 
Value q2_95534 = ((equal(get(G.S36_4966, NM(288), SITE(162973)), TX(2607)) && equal(get(G.S36_4966, NM(988), SITE(162974)), TX(2607))) ? ({ const Value t248130 = G.tour_5129; invoke(t248130, NM(1550), SITE(162969), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_4966, NM(288), SITE(162971)), TX(15)) && equal(get(G.S36_4966, NM(988), SITE(162972)), TX(15))) ? ({ const Value t248131 = G.strip3_4958; invoke(t248131, NM(1550), SITE(162970), nullptr, uint32_t(0)); }) : null)); Value r_95535 = ({ const Value t248132 = G.wait3_5067; ({ const Value t248133[] = {q2_95534, dt_95533}; invoke(t248132, NM(370), SITE(162975), t248133, uint32_t(2)); }); }); Value B8_95536 = G.build32_5068;
if (truthy(get(r_95535, NM(1646), SITE(162976)))) {
{
(void)({ const Value t248134 = G.wait3_5067; ({ const Value t248135[] = {TX(16220)}; invoke(t248134, NM(935), SITE(162977), t248135, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t248139 = ({ Value t248137; t248137 = ({ const Value t248138 = q2_95534; if (t248138.none()) goto L248136; get(t248138, NM(2354), SITE(162978)); }); L248136: t248137; }); truthy(t248139) ? t248139 : get(r_95535, NM(1646), SITE(162979)); }))) {
{
(void)({ const Value t248140 = G.tour_5129; ({ const Value t248141[] = {Value(false)}; invoke(t248140, NM(843), SITE(162980), t248141, uint32_t(1)); }); });
(void)({ const Value t248142 = TX(26); set(G.tour_5129, NM(3276), t248142, SITE(162981)); t248142; });
(void)f5411();
}
}
Value k_95537 = (truthy(get(r_95535, NM(891), SITE(162984))) ? add(({ const Value t248143 = Value((num(get(r_95535, NM(107), SITE(162982))) * 100.0)); ({ const Value t248144[] = {Value(1.0)}; invoke(t248143, NM(145), SITE(162983), t248144, uint32_t(1)); }); }), TX(4424)) : TX(26)); Value cls_95538 = (truthy(get(r_95535, NM(1003), SITE(162986))) ? (truthy(get(r_95535, NM(2354), SITE(162985))) ? TX(16221) : TX(2934)) : TX(26));
if (truthy(({ const bool t248146 = ({ Value t248145 = get(B8_95536, NM(60), SITE(162987)); !equal(t248145, get(r_95535, NM(60), SITE(162988))); }); !t248146 ? Value(t248146) : get(r_95535, NM(60), SITE(162989)); }))) {
(void)({ Value t248149 = get(get(B8_95536, NM(290), SITE(162992)), NM(3296), SITE(162993)); ({ const Value t248148 = ({ const Value t248147 = get(r_95535, NM(60), SITE(162990)); set(B8_95536, NM(60), t248147, SITE(162991)); t248147; }); set(t248149, NM(2172), t248148, SITE(162994)); t248148; }); });
}
if (!equal(get(B8_95536, NM(107), SITE(162995)), k_95537)) {
{
(void)({ const Value t248150 = k_95537; set(B8_95536, NM(107), t248150, SITE(162996)); t248150; });
if (truthy(k_95537)) {
(void)({ const Value t248151 = get(get(B8_95536, NM(290), SITE(162997)), NM(46), SITE(162998)); ({ const Value t248152[] = {TX(16222), k_95537}; invoke(t248151, NM(47), SITE(162999), t248152, uint32_t(2)); }); });
}
for (Walk t248153(listed({TX(4469), TX(4470)})); t248153.next();) { Value e_95539 = t248153.now();
{
Value b_95540 = ({ const Value t248154[] = {e_95539}; call(G.__4939, undefined, t248154, uint32_t(1)); });
if (truthy(k_95537)) {
{
(void)({ const double t248155 = 1.0; set(get(b_95540, NM(2224), SITE(163000)), NM(539), Value(t248155), SITE(163001)); t248155; });
(void)({ const Value t248156 = get(b_95540, NM(46), SITE(163002)); ({ const Value t248157[] = {TX(16222), k_95537}; invoke(t248156, NM(47), SITE(163003), t248157, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_95540, NM(2224), SITE(163004)), NM(539));
}
}
}
}
}
if (!equal(get(B8_95536, NM(1925), SITE(163005)), cls_95538)) {
{
(void)({ Value t248160 = get(B8_95536, NM(290), SITE(163007)); ({ const Value t248159 = ({ const Value t248158 = cls_95538; set(B8_95536, NM(1925), t248158, SITE(163006)); t248158; }); set(t248160, NM(2209), t248159, SITE(163008)); t248159; }); });
(void)({ const Value t248161 = get(G.body2_4940, NM(43), SITE(163009)); ({ const Value t248162[] = {TX(16223), Value(!!truthy(cls_95538))}; invoke(t248161, NM(44), SITE(163010), t248162, uint32_t(2)); }); });
}
}
if (truthy(cls_95538)) {
(void)({ const Value t248163[] = {get(B8_95536, NM(290), SITE(163011))}; call(G.atLine_5065, undefined, t248163, uint32_t(1)); });
}
return undefined;
}
// function 157097
Value w18437(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_95545 = c.fn->held_()[0];  Value e_95548 = c[0]; 
if (equal(get(G.S36_4966, NM(288), SITE(163049)), TX(2607))) {
{
(void)f18436(e_95548);
{ try {
(void)({ const Value t248200 = f3_95545; ({ const Value t248201[] = {get(e_95548, NM(2220), SITE(163050))}; invoke(t248200, NM(2221), SITE(163051), t248201, uint32_t(1)); }); });
}
 catch (Thrown& t248199) { (void)t248199; 
} }
}
}
return undefined;
}
// function 157574
Value w18548(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5122 = Value(0.0));
if (truthy(({ const Value t248915 = G.sheet8_5089; !truthy(t248915) ? t248915 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f35, "townfolk.js:54 h4"},
{(const void*)w163, "germanyview.js:108 function"},
{(const void*)f176, "germanchurches.js:49 h4"},
{(const void*)f208, "alpsview.js:108 line8"},
{(const void*)f218, "alpsview.js:179 strip4"},
{(const void*)w303, "road.js:155 function"},
{(const void*)f328, "road.js:37 sea"},
{(const void*)f338, "road.js:48 code"},
{(const void*)w521, "figure.js:195 broom"},
{(const void*)w565, "figure.js:199 gun"},
{(const void*)f600, "fauna.js:174 tail3"},
{(const void*)w810, "restplace.js:69 function"},
{(const void*)g827, "stationlocal.js:53 function"}, {(const void*)w827, "stationlocal.js:53 function"},
{(const void*)w863, "stationlocal.js:70 function"},
{(const void*)g1055, "stationwild.js:25 function"}, {(const void*)w1055, "stationwild.js:25 function"},
{(const void*)w1059, "stationwild.js:28 function"},
{(const void*)w1064, "stationwild.js:30 function"},
{(const void*)w1086, "stationwild.js:39 function"},
{(const void*)w1331, "stationmoon.js:17 function"},
{(const void*)w1368, "stationmoon.js:31 function"},
{(const void*)f1435, "africabeasts.js:105 paintMarks"},
{(const void*)f1441, "roadherd.js:71 pose"},
{(const void*)w1522, "carart.js:1235 bezierCurveTo"},
{(const void*)f1572, "carart.js:1349 lay2"},
{(const void*)f1681, "roadpaint.js:30 trace3"},
{(const void*)w1719, "roadpaint.js:67 function"},
{(const void*)w1841, "light.js:109 function"},
{(const void*)f1875, "roadview.js:203 tan"}, {(const void*)w1875, "roadview.js:203 tan"},
{(const void*)f1894, "roadview.js:310 drifts"},
{(const void*)f1907, "roadview.js:329 ribs3"},
{(const void*)w1971, "roadview.js:428 function"},
{(const void*)f2066, "roadview.js:634 touch2"},
{(const void*)f2075, "roadview.js:643 shines"},
{(const void*)w2129, "roadview.js:174 function"},
{(const void*)f2170, "roadview.js:519 RZ"},
{(const void*)w2199, "roadview.js:707 function"},
{(const void*)w2221, "alpsvillage.js:35 function"},
{(const void*)f2224, "alpsland.js:40 hut3"}, {(const void*)w2224, "alpsland.js:40 hut3"},
{(const void*)f2293, "nevadaview.js:305 block"},
{(const void*)f2352, "nevadaland.js:124 skyline2"},
{(const void*)f2412, "nevadacity.js:130 glitterFronts"}, {(const void*)w2412, "nevadacity.js:130 glitterFronts"},
{(const void*)f2435, "nevadacity.js:160 hid"}, {(const void*)w2435, "nevadacity.js:160 hid"},
{(const void*)f2553, "asiaview.js:83 h4"},
{(const void*)w2559, "asiaview.js:87 function"},
{(const void*)f2643, "asiaplaces.js:58 h4"},
{(const void*)w2673, "asiaplaces.js:125 function"},
{(const void*)w2674, "asiaplaces.js:125 function"},
{(const void*)f2705, "africaplaces.js:72 mat5"}, {(const void*)w2705, "africaplaces.js:72 mat5"},
{(const void*)f2843, "floridacity.js:38 lobby"},
{(const void*)f3118, "moonlockview.js:54 fit3"},
{(const void*)w3139, "moonlockview.js:101 function"},
{(const void*)w3266, "japantokyo.js:15 function"},
{(const void*)w3366, "japantokyo.js:209 function"},
{(const void*)f3440, "japansights.js:82 yakatabune"}, {(const void*)w3440, "japansights.js:82 yakatabune"},
{(const void*)w3494, "mould.js:14 closePath"},
{(const void*)f3538, "mend.js:17 cut3"},
{(const void*)f3562, "form3.js:14 shape8"},
{(const void*)w3578, "form3.js:62 function"},
{(const void*)f3595, "form3.js:99 faces2"},
{(const void*)w3641, "form3.js:114 function"},
{(const void*)f3779, "meet.js:43 p"},
{(const void*)w3864, "solid.js:9 draw"},
{(const void*)w3963, "solid.js:72 function"},
{(const void*)w3990, "solid.js:97 function"},
{(const void*)w3993, "solid.js:103 function"},
{(const void*)w4194, "order.js:10 function"},
{(const void*)f4220, "rival.js:29 speed"},
{(const void*)w4377, "career.js:169 function"},
{(const void*)f4383, "career.js:205 worth"}, {(const void*)w4383, "career.js:205 worth"},
{(const void*)w4493, "career.js:664 function"},
{(const void*)w4534, "career.js:784 function"},
{(const void*)w4681, "shopmarta.js:13 function"},
{(const void*)w4739, "shopollie.js:55 function"},
{(const void*)w4762, "shopollie.js:70 function"},
{(const void*)w4803, "shopollie.js:144 function"},
{(const void*)w4895, "shophome.js:64 function"},
{(const void*)w4956, "shopshed.js:130 function"},
{(const void*)w4978, "shopshed.js:164 at"},
{(const void*)w5189, "shopacts.js:84 function"},
{(const void*)w5250, "shopvoice.js:30 function"},
{(const void*)w5262, "shopdeal.js:26 function"},
{(const void*)w5265, "shopdeal.js:27 function"},
{(const void*)f5325, "shopbig.js:40 book"},
{(const void*)f5335, "shopbig.js:54 y"},
{(const void*)w5412, "main.js:381 function"},
{(const void*)w5467, "report.js:18 function"},
{(const void*)w5491, "report.js:47 function"},
{(const void*)w5506, "ready.js:15 say"},
{(const void*)w5532, "roadshape.js:83 trackZ"},
{(const void*)w5567, "motion.js:132 edges"},
{(const void*)w5680, "draw.js:233 function"},
{(const void*)w5853, "dials2.js:402 function"},
{(const void*)w5919, "dials.js:100 function"},
{(const void*)w5940, "dials.js:142 back"},
{(const void*)f5993, "dials.js:276 rnd5"},
{(const void*)w6065, "dials.js:380 X"},
{(const void*)w6077, "dials.js:391 pos"},
{(const void*)w6273, "germanyview.js:127 hives"},
{(const void*)w6379, "alpsview.js:40 alphut"},
{(const void*)w6446, "alpsview.js:140 alphorn"},
{(const void*)w6450, "alpsview.js:143 function"},
{(const void*)w6467, "alpsview.js:160 snowblower"},
{(const void*)w6599, "germanyland.js:54 quay"},
{(const void*)w6676, "germanylittles.js:20 allotment"},
{(const void*)w6715, "germanylittles.js:94 lookout"},
{(const void*)w6738, "europe.js:15 terrace"},
{(const void*)w6748, "europe.js:39 species"},
{(const void*)w6808, "roadhorn.js:10 rush"},
{(const void*)f6910, "roadclose.js:54 calm2"}, {(const void*)w6910, "roadclose.js:54 calm2"},
{(const void*)w7103, "figure.js:67 cheer"},
{(const void*)w7170, "figure.js:135 back"},
{(const void*)w7204, "wildkin.js:25 grow"},
{(const void*)w7270, "roadside.js:88 r"},
{(const void*)w7299, "moonsuit.js:6 q"},
{(const void*)w7312, "stationroom.js:22 function"},
{(const void*)w7360, "roadstop.js:98 roof"},
{(const void*)w7386, "roadstop.js:134 function"},
{(const void*)w7414, "restplace.js:55 low2"},
{(const void*)w7473, "stationmoonrest.js:7 function"},
{(const void*)g7508, "stationplays.js:89 function"}, {(const void*)w7508, "stationplays.js:89 function"},
{(const void*)w7538, "stationplays.js:106 function"},
{(const void*)w7679, "stationlife.js:162 cap"},
{(const void*)w7715, "stationlife.js:198 inside"},
{(const void*)w7819, "roadsky.js:32 rnd"},
{(const void*)f7864, "roadherd.js:50 near11"},
{(const void*)w7872, "roadherd.js:65 function"},
{(const void*)w7975, "carart.js:1331 lowOf"},
{(const void*)w8078, "roadage.js:136 bite"},
{(const void*)w8176, "skylight.js:14 DOM7"},
{(const void*)w8227, "weather.js:111 twisters"},
{(const void*)f8378, "weatherview.js:144 wide3"},
{(const void*)w8393, "light.js:10 css"},
{(const void*)w8575, "alpsvillage.js:6 at3"},
{(const void*)w8591, "alpsvillage.js:18 function"},
{(const void*)w8618, "alpsvillage.js:76 dorfkirche"},
{(const void*)w8647, "alpsland.js:24 share"},
{(const void*)w8677, "alpsregions.js:5 chest"},
{(const void*)w8680, "alpsregions.js:7 function"},
{(const void*)w8807, "nevadaview.js:29 trunk"},
{(const void*)w8822, "nevadaview.js:39 prickly"},
{(const void*)w9025, "nevadaregions.js:6 snowy5"},
{(const void*)w9078, "nevadasights.js:8 function"},
{(const void*)w9138, "nevadasights.js:81 megachurch"},
{(const void*)w9261, "nevadalittles.js:62 function"},
{(const void*)w9299, "nevadalittles.js:109 oldwreck"},
{(const void*)f9460, "africaplants.js:9 h4"},
{(const void*)w9527, "africahouses.js:59 sacks"},
{(const void*)w9541, "africalittles.js:31 zebras"},
{(const void*)w9701, "africaview.js:66 mosque"},
{(const void*)w9718, "africaview.js:104 shoreline"},
{(const void*)w9767, "africamarket.js:10 tomatoes"},
{(const void*)w9791, "africamarket.js:27 function"},
{(const void*)w9815, "africamarket.js:46 fruits"},
{(const void*)w9895, "asiaview.js:199 street2"},
{(const void*)w9902, "asiaview.js:215 temple"},
{(const void*)w9958, "asiaview.js:323 monks"},
{(const void*)w9977, "asiaview.js:356 lookout"},
{(const void*)f10040, "asiaplaces.js:170 roof4"},
{(const void*)w10094, "asiaplaces.js:231 teapickers"},
{(const void*)w10257, "africa.js:29 sand2"},
{(const void*)w10310, "asiabazaar.js:9 function"},
{(const void*)w10358, "asiabazaar.js:56 fronts10"},
{(const void*)w10364, "asiabazaar.js:66 phsar"},
{(const void*)w10411, "asia.js:76 species"},
{(const void*)w10524, "floridaview.js:201 funpark"},
{(const void*)w10691, "floridaplaces.js:183 brickfort"},
{(const void*)w10770, "floridaplaces.js:258 function"},
{(const void*)w10817, "floridacity.js:25 r"},
{(const void*)w10830, "floridacity.js:52 poolhotel"},
{(const void*)w10918, "moonlock.js:37 reach2"},
{(const void*)w11114, "mooncity.js:16 may"},
{(const void*)f11194, "moonlockview.js:28 r"},
{(const void*)f11324, "dreamview.js:117 q2"},
{(const void*)w11335, "dreamview.js:136 hopper"},
{(const void*)f11421, "japankit.js:74 post2"},
{(const void*)w11473, "japantokyo.js:21 function"},
{(const void*)f11485, "japantokyo.js:35 q2"},
{(const void*)w11498, "japantokyo.js:153 function"},
{(const void*)w11613, "japanplaces.js:84 skihill"},
{(const void*)w11618, "japanplaces.js:95 reflect"},
{(const void*)w11630, "japanroad.js:27 veil3"},
{(const void*)w11797, "japan.js:8 ribs2"},
{(const void*)w11809, "japan.js:28 valley3"},
{(const void*)w11848, "stamps.js:8 leftHand"},
{(const void*)w11862, "stamps.js:24 function"},
{(const void*)f11938, "rails.js:80 p"},
{(const void*)w12096, "moon.js:100 function"},
{(const void*)w12141, "moon.js:138 front"},
{(const void*)w12315, "meet.js:1 STRIP"},
{(const void*)w12338, "lineup.js:34 step"},
{(const void*)w12420, "scene.js:76 function"},
{(const void*)f12423, "scene.js:80 U2"},
{(const void*)f12435, "scene.js:90 open10"},
{(const void*)w12472, "scene.js:121 back"},
{(const void*)w12510, "scene.js:166 function"},
{(const void*)f12514, "scene.js:172 size2"},
{(const void*)f12540, "scene.js:204 run9"},
{(const void*)w12547, "scene.js:212 back3"},
{(const void*)f12555, "scene.js:221 wall4"},
{(const void*)w12691, "traffic.js:96 back"},
{(const void*)w12821, "traffic.js:320 back"},
{(const void*)w12823, "traffic.js:324 back"},
{(const void*)w12835, "traffic.js:355 back"},
{(const void*)w12871, "traffic.js:425 back"},
{(const void*)w12932, "traffic.js:515 face"},
{(const void*)f13103, "eight.js:577 knob2"},
{(const void*)w13222, "young.js:682 dash"},
{(const void*)w13330, "icons.js:82 front"},
{(const void*)f13348, "icons.js:311 p"},
{(const void*)w13359, "icons.js:443 draw"},
{(const void*)w13376, "icons.js:640 bonnet"},
{(const void*)w13487, "groupc.js:5 function"},
{(const void*)w13507, "hoods.js:5 N5"},
{(const void*)w13650, "herd.js:9 sheet"},
{(const void*)w13686, "moonview.js:51 function"},
{(const void*)w13705, "moonview.js:88 rooms"},
{(const void*)w13727, "yard.js:26 paint"},
{(const void*)w13809, "view.js:47 function"},
{(const void*)w13881, "clocks.js:41 tx"},
{(const void*)w13944, "clocks.js:255 depth"},
{(const void*)w13946, "clocks.js:258 dial"},
{(const void*)w13965, "clocks.js:322 reel"},
{(const void*)w13998, "room.js:43 felt"},
{(const void*)w14049, "eight.js:8 function"},
{(const void*)w14156, "glass.js:21 function"},
{(const void*)w14232, "shopthings.js:1 television"},
{(const void*)w14237, "shopthings.js:1 wallfan"},
{(const void*)w14249, "shopthings.js:25 r"},
{(const void*)w14312, "shopthings.js:116 jacket"},
{(const void*)w14410, "scene.js:87 function"},
{(const void*)w14443, "scene.js:149 spray"},
{(const void*)f14614, "crash.js:95 P14"},
{(const void*)w14765, "garage.js:66 function"},
{(const void*)w14777, "garage.js:81 save"},
{(const void*)w14791, "crowd.js:24 lim2"},
{(const void*)w14815, "crowd.js:131 alarmed"},
{(const void*)w14892, "crowd.js:290 function"},
{(const void*)w14901, "surroundlife.js:7 week"},
{(const void*)w14931, "surroundlife.js:38 function"},
{(const void*)w15037, "surroundlife.js:151 function"},
{(const void*)w15063, "surroundlife.js:177 function"},
{(const void*)w15158, "surround.js:66 function"},
{(const void*)w15214, "surround.js:125 function"},
{(const void*)w15230, "surround.js:142 function"},
{(const void*)w15236, "surround.js:149 function"},
{(const void*)w15466, "radio.js:18 lim6"},
{(const void*)w15481, "radio.js:40 step"},
{(const void*)g15483, "radio.js:47 play"}, {(const void*)w15483, "radio.js:47 play"},
{(const void*)w15818, "rumble.js:39 function"},
{(const void*)w15909, "career.js:267 function"},
{(const void*)w15914, "career.js:279 function"},
{(const void*)w15930, "career.js:299 function"},
{(const void*)w16019, "career.js:462 ok"},
{(const void*)w16084, "career.js:538 swap"},
{(const void*)w16203, "career.js:877 function"},
{(const void*)w16270, "career.js:927 function"},
{(const void*)w16281, "career.js:932 function"},
{(const void*)w16423, "shoprudy.js:71 function"},
{(const void*)w16591, "shopollie.js:84 function"},
{(const void*)w16701, "shopollie.js:188 at"},
{(const void*)w16718, "shophome.js:1 OWNED"},
{(const void*)w16767, "shopdrive.js:59 function"},
{(const void*)w16910, "shophome.js:138 function"},
{(const void*)w16913, "shophome.js:139 function"},
{(const void*)w17094, "shoplines.js:36 function"},
{(const void*)w17114, "shoplife.js:22 at"},
{(const void*)w17149, "shoplife.js:31 function"},
{(const void*)w17162, "shoplife.js:36 at"},
{(const void*)w17241, "shopvoice.js:40 function"},
{(const void*)w17325, "shop.js:35 step"},
{(const void*)w17479, "shopdeal.js:50 back"},
{(const void*)f17598, "firstplaces.js:48 hem"},
{(const void*)f17617, "firstplaces.js:91 lit6"},
{(const void*)w17684, "firstevening.js:40 function"},
{(const void*)w17686, "firstevening.js:42 still"},
{(const void*)w17730, "firstevening.js:143 clock"},
{(const void*)w17933, "weekcard.js:73 starter"},
{(const void*)w17961, "weekcard.js:98 function"},
{(const void*)w17972, "weekcard.js:104 live"},
{(const void*)w17979, "weekcard.js:106 back"},
{(const void*)w17985, "weekcard.js:112 back"},
{(const void*)w18042, "weekcard.js:145 function"},
{(const void*)w18098, "weekcard.js:184 function"},
{(const void*)w18111, "weekcard.js:196 now"},
{(const void*)w18114, "weekcard.js:201 X"},
{(const void*)w18250, "careerview.js:193 function"},
{(const void*)w18252, "careerview.js:197 line"},
{(const void*)w18255, "careerview.js:203 shifting"},
{(const void*)w18281, "careerview.js:238 season"},
{(const void*)w18302, "main.js:20 read5"},
{(const void*)w18399, "main.js:234 bDown"},
{(const void*)w18425, "main.js:244 showBuild"},
{(const void*)w18437, "main.js:260 function"},
{(const void*)w18548, "main.js:367 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
