#include "game.hpp"
// quick 1657
Value f21(Value x_6304, Value t_6305, double v_6306, Value unit2_6307, Value l_6308, Value y_6309, Value hot3_6310) { Globals& G = *now_; 
(void)({ const Value t159 = x_6304; invoke(t159, NM(54), SITE(113), nullptr, uint32_t(0)); });
(void)({ const Value t160 = TX(37); set(x_6304, NM(55), t160, SITE(114)); t160; });
(void)({ const double t161 = 6.0; set(x_6304, NM(56), Value(t161), SITE(115)); t161; });
(void)({ Value t163 = (equal(get(t_6305, NM(57), SITE(118)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6305, NM(57), SITE(117))) ? TX(39) : get(t_6305, NM(57), SITE(116)))); Value t164 = add(l_6308, Value(9.0)); Value t165 = ({ const Value t162[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t162, uint32_t(2)); }); f19(x_6304, t163, t164, y_6309, t165, (truthy(hot3_6310) ? get(G.C_113, NM(58), SITE(119)) : get(G.C_113, NM(59), SITE(120))), TX(34)); });
(void)({ Value t167 = add(l_6308, Value(86.0)); Value t168 = ({ const Value t166[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t166, uint32_t(2)); }); f19(x_6304, Value(v_6306), t167, y_6309, t168, get(G.C_113, NM(60), SITE(121)), undefined); });
(void)({ const Value t170 = ({ const Value t169[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t169, uint32_t(2)); }); set(x_6304, NM(48), t170, SITE(122)); t170; });
(void)({ const Value t171 = get(G.C_113, NM(59), SITE(123)); set(x_6304, NM(49), t171, SITE(124)); t171; });
(void)({ const Value t172 = TX(35); set(x_6304, NM(52), t172, SITE(125)); t172; });
(void)({ const Value t173 = x_6304; ({ const Value t174[] = {unit2_6307, add(l_6308, Value(90.0)), y_6309}; invoke(t173, NM(53), SITE(126), t174, uint32_t(3)); }); });
(void)({ const Value t175 = x_6304; invoke(t175, NM(61), SITE(127), nullptr, uint32_t(0)); });
return undefined;
}
// function 7841
Value w67(const Call& c) { (void)c;     Value a2_6642 = c[0]; Value b_6643 = c[1]; 
return Value(({ const double t604 = ({ Value t602 = element(a2_6642, 0.0); (num(t602) - num(element(b_6643, 0.0))); }); truthy(t604) ? t604 : ({ Value t603 = element(a2_6642, 1.0); (num(t603) - num(element(b_6643, 1.0))); }); }));
}
// lamps 8313
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value n3_7011 = c[0]; Value at11_7012 = c[1]; Value t1070 = c[2]; if (t1070.undef()) t1070 = Value(1.5); Value r_7013 = t1070; Value t1071 = c[3]; if (t1071.undef()) t1071 = G.WARM3_262; Value q2_7014 = t1071; Value t1072 = c[4]; if (t1072.undef()) t1072 = Value(0.4); Value p_7015 = t1072; 
Value v_7016 = ({ const Value t1073 = L2_6867; ({ const Value t1074[] = {p_7015, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1073, NM(171), SITE(698), t1074, uint32_t(4)); }); }); Value l_7017 = Value(array());
{ double k_7018 = 0.0;
for (; less(Value(k_7018), n3_7011, 0); (k_7018 = (k_7018 + 1.0))) {
{
const Value t1077 = listOf(({ const Value t1076[] = {Value(k_7018)}; call(at11_7012, undefined, t1076, uint32_t(1)); })); Value a2_7019 = element(t1077, 0.0); Value b_7020 = element(t1077, 1.0); Value al_7021 = element(t1077, 2.0); double e_7022 = Jround((num(({ const Value t1078[] = {Value((num(v_7016) * num(al_7021)))}; call(G.clamp_25, undefined, t1078, uint32_t(1)); })) * 20.0));
if (truthy(e_7022)) {
(void)({ const Value t1082 = ({ const Value t1080 = l_7017; const Value t1081 = Value(e_7022); Value t1079 = element(t1080, t1081); if (!truthy(t1079)) { t1079 = Value(array()); put(t1080, t1081, t1079); } t1079; }); ({ const Value t1083[] = {Value(({ Value t1084 = f90(a2_7019, x_6871, ox_6881, m3_6869, dir_6870); (num(t1084) - (num(r_7013) / 2.0)); })), Value(({ double t1085 = f91(b_7020, y_6872, m3_6869); (t1085 - (num(r_7013) / 2.0)); }))}; invoke(t1082, NM(5), SITE(699), t1083, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1086 = l_7017; ({ const Value t1087[] = {Value(function(w114, "", 2, {c2_6864, r_7013, css11_6865, q2_7014}, 2))}; invoke(t1086, NM(12), SITE(700), t1087, uint32_t(1)); }); });
return undefined;
}
// hold 9187
Value f142(Value K_7322, Value H5_7323, Value far6_7324, Value y02_7325, double keep4_7326, Value own8_7327, Value id_7328) { Globals& G = *now_; 
if ((keep4_7326 <= 0.04)) {
return undefined;
}
const Value t1694 = K_7322; needObject(t1694); Value c2_7329 = get(t1694, NM(99), SITE(1122)); Value css11_7330 = get(t1694, NM(188), SITE(1123)); Value mixc12_7331 = get(t1694, NM(189), SITE(1124)); Value L2_7332 = get(t1694, NM(190), SITE(1125)); Value PY_7333 = get(t1694, NM(261), SITE(1126)); Value box10_7334 = get(t1694, NM(204), SITE(1127)); Value right_7335 = get(t1694, NM(264), SITE(1128)); Value f3_7336 = get(t1694, NM(154), SITE(1129)); Value dz_7337 = get(t1694, NM(249), SITE(1130)); Value time_7338 = get(t1694, NM(94), SITE(1131)); Value land_7339 = get(t1694, NM(62), SITE(1132)); Value rough_7340 = ({ const Value t1695[] = {K_7322}; call(G.roughOf_323, undefined, t1695, uint32_t(1)); });
for (Walk t1696(get(land_7339, NM(295), SITE(1133))); t1696.next();) { Value R3_7341 = t1696.now();
{
if (((!truthy(R3_7341) || ({ Value t1697 = get(R3_7341, NM(74), SITE(1134)); less(t1697, Value((num(far6_7324) * 1.02)), 2); })) || less(get(R3_7341, NM(74), SITE(1135)), Value(16000.0), 1))) {
continue;
}
double base9_7342 = (2.0 * num(({ const Value t1698[] = {H5_7323, get(R3_7341, NM(74), SITE(1136))}; call(PY_7333, undefined, t1698, uint32_t(2)); }))); double grow3_7343 = (1.0 + (0.5 * num(rough_7340))); double shake_7344 = (num(rough_7340) * 1.6);
(void)({ const Value t1699 = c2_7329; invoke(t1699, NM(132), SITE(1137), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = c2_7329; ({ const Value t1701[] = {Value((num(get(box10_7334, NM(0), SITE(1138))) - 4.0)), Value((num(y02_7325) - 2.0))}; invoke(t1700, NM(139), SITE(1139), t1701, uint32_t(2)); }); });
{ double i_7345 = 0.0;
for (; ({ double t1703 = i_7345; less(Value(t1703), get(R3_7341, NM(296), SITE(1140)), 0); }); (i_7345 = (i_7345 + 1.0))) {
{
Value x_7346 = ({ Value t1705 = get(R3_7341, NM(297), SITE(1141)); add(t1705, Value(({ double t1704 = i_7345; (t1704 * num(get(R3_7341, NM(298), SITE(1142)))); }))); }); double y_7347 = ({ double t1708 = (base9_7342 - num(({ Value t1706 = get(R3_7341, NM(198), SITE(1143)); element(t1706, i_7345); }))); (t1708 + (truthy(get(R3_7341, NM(221), SITE(1146))) ? ({ double t1707 = (num(get(R3_7341, NM(221), SITE(1144))) * num(f3_7336)); (t1707 / num(add(get(R3_7341, NM(74), SITE(1145)), dz_7337))); }) : 0.0)); });
(void)({ const Value t1709 = c2_7329; ({ const Value t1710[] = {x_7346, Value(({ double t1715 = (num(y02_7325) - 2.0); Jmax(t1715, num(({ Value t1714 = add(y02_7325, Value(((y_7347 - num(y02_7325)) * grow3_7343))); add(t1714, Value((truthy(shake_7344) ? (shake_7344 * num(({ const Value t1711[] = {id_7328, Value(3111.0), Value(({ double t1713 = (num(({ Value t1712 = get(R3_7341, NM(299), SITE(1147)); add(t1712, Value(i_7345)); })) * 1.7); (t1713 + (num(time_7338) * 0.8)); }))}; call(G.noise_30, undefined, t1711, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1709, NM(138), SITE(1148), t1710, uint32_t(2)); }); });
}
} }
(void)({ const Value t1716 = c2_7329; ({ const Value t1717[] = {add(right_7335, Value(4.0)), Value((num(y02_7325) - 2.0))}; invoke(t1716, NM(138), SITE(1149), t1717, uint32_t(2)); }); });
(void)({ const Value t1718 = c2_7329; invoke(t1718, NM(137), SITE(1150), nullptr, uint32_t(0)); });
(void)({ const Value t1722 = ({ const Value t1719[] = {({ const Value t1720[] = {get(R3_7341, NM(199), SITE(1151)), ({ const Value t1721[] = {get(L2_7332, NM(62), SITE(1152)), own8_7327, get(L2_7332, NM(223), SITE(1153))}; call(mixc12_7331, undefined, t1721, uint32_t(3)); }), Value(0.3)}; call(mixc12_7331, undefined, t1720, uint32_t(3)); }), Value(keep4_7326)}; call(css11_7330, undefined, t1719, uint32_t(2)); }); set(c2_7329, NM(49), t1722, SITE(1154)); t1722; });
(void)({ const Value t1723 = c2_7329; invoke(t1723, NM(134), SITE(1155), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16841
Value w280(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8517 = c[0]; 
return Value(({ Value t4373 = get(q2_8517, NM(0), SITE(2787)); less(t4373, top2_8331->v, 0); }));
}
// function 16606
Value w330(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8685 = c[0]; 
return f310(q2_8685, TX(187), REG_8253);
}
// ink 17852
Value f428(Value p_9172, Value f3_9173, double W6_9174, double A3_9175, Value c2_9146, Value al_9163, double w_9161) { if (missing(W6_9174)) W6_9174 = 1.0; if (missing(A3_9175)) A3_9175 = 1.0; 
if (!truthy(p_9172)) {
return undefined;
}
if (truthy(f3_9173)) {
{
(void)({ const Value t5514 = f3_9173; set(c2_9146, NM(49), t5514, SITE(3708)); t5514; });
(void)({ const Value t5515 = c2_9146; ({ const Value t5516[] = {p_9172}; invoke(t5515, NM(134), SITE(3709), t5516, uint32_t(1)); }); });
}
}
if (truthy(W6_9174)) {
{
(void)({ const double t5517 = (num(al_9163) * A3_9175); set(c2_9146, NM(151), Value(t5517), SITE(3710)); t5517; });
(void)({ const double t5518 = (w_9161 * W6_9174); set(c2_9146, NM(135), Value(t5518), SITE(3711)); t5518; });
(void)({ const Value t5519 = c2_9146; ({ const Value t5520[] = {p_9172}; invoke(t5519, NM(136), SITE(3712), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = al_9163; set(c2_9146, NM(151), t5521, SITE(3713)); t5521; });
}
}
return undefined;
}
// cash 22416
Value w533(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7123 = (num(x_9750) - 0.02); f494(Value(t7123), y_9751, 0.13, 0.06, ({ const Value t7122[] = {TX(360)}; call(tint4_9742, undefined, t7122, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// st5 23055
Value f598(Value l_9987, double w_9988, double w2_9989, bool near11_9840, double m3_9833, Box* c2_9824, bool close3_9841, Value q2_9830, Value rings3_9983) { Globals& G = *now_; if (missing(w2_9989)) w2_9989 = (w_9988 * 0.35); 
double n3_9990 = (near11_9840 ? 7.0 : 4.0); Value pts3_9992 = Value(array()); Value ws_9993 = Value(array());
{ double i_9996 = 0.0;
for (; (i_9996 <= n3_9990); (i_9996 = (i_9996 + 1.0))) {
{
(void)({ const Value t7968 = pts3_9992; ({ const Value t7969[] = {f599((i_9996 / n3_9990), l_9987)}; invoke(t7968, NM(5), SITE(5169), t7969, uint32_t(1)); }); });
(void)({ const Value t7970 = ws_9993; ({ const Value t7971[] = {Value((num(({ const Value t7972[] = {({ const Value t7973[] = {Value(w_9988), Value(w2_9989), Value((i_9996 / n3_9990))}; call(G.mix_26, undefined, t7973, uint32_t(3)); }), Value((0.9 / m3_9833))}; call(G.max3_691, undefined, t7972, uint32_t(2)); })) / 2.0))}; invoke(t7970, NM(5), SITE(5170), t7971, uint32_t(1)); }); });
}
} }
(void)f588(c2_9824->v, pts3_9992, ws_9993);
if ((((close3_9841 && !truthy(get(q2_9830, NM(724), SITE(5171)))) && !equal(get(q2_9830, NM(753), SITE(5172)), TX(464))) && !equal(get(q2_9830, NM(753), SITE(5173)), TX(433)))) {
{ double i_9997 = 1.0;
for (; (i_9997 < 8.0); (i_9997 = (i_9997 + 1.0))) {
{
double t_9998 = (i_9997 / 9.0); Value p_9999 = f599(t_9998, l_9987); double r_10000 = (num(({ const Value t7975[] = {Value(w_9988), Value(w2_9989), Value(t_9998)}; call(G.mix_26, undefined, t7975, uint32_t(3)); })) * 0.42);
(void)({ const Value t7976 = rings3_9983; ({ const Value t7977[] = {listed({Value((num(element(p_9999, 0.0)) - r_10000)), Value((num(element(p_9999, 1.0)) - (r_10000 * 0.4))), add(element(p_9999, 0.0), Value(r_10000)), add(element(p_9999, 1.0), Value((r_10000 * 0.4)))})}; invoke(t7976, NM(5), SITE(5174), t7977, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// hump 23358
Value f613(Value q2_9830, Box* c2_9824) { 
if ((!truthy(get(q2_9830, NM(16), SITE(5388))) && !truthy(get(q2_9830, NM(765), SITE(5389))))) {
return undefined;
}
(void)({ const Value t8307 = c2_9824->v; invoke(t8307, NM(132), SITE(5390), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(16), SITE(5391)))) {
{
(void)({ const Value t8308 = c2_9824->v; ({ const Value t8309[] = {Value(0.16), Value(0.94)}; invoke(t8308, NM(139), SITE(5392), t8309, uint32_t(2)); }); });
(void)({ const Value t8310 = c2_9824->v; ({ const Value t8311[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8310, NM(322), SITE(5393), t8311, uint32_t(4)); }); });
(void)({ const Value t8312 = c2_9824->v; ({ const Value t8313[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8312, NM(322), SITE(5394), t8313, uint32_t(4)); }); });
(void)({ const Value t8314 = c2_9824->v; invoke(t8314, NM(137), SITE(5395), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(765), SITE(5396)))) {
{
(void)({ const Value t8315 = c2_9824->v; ({ const Value t8316[] = {Value(0.4), Value(0.62)}; invoke(t8315, NM(139), SITE(5397), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_9824->v; ({ const Value t8318[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8317, NM(322), SITE(5398), t8318, uint32_t(4)); }); });
(void)({ const Value t8319 = c2_9824->v; invoke(t8319, NM(137), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slab2 26744
Value f731(Value xa_11088, Value xb_11089, Value za_11090, Value zb_11091, Value q2_11092, Value al_11093, Value X02_11057, Value X12_11058, Value c2_11050, Value PX_11055, Value PY_11056, Value world_11051, Value css11_11052) { if (missing(al_11093)) al_11093 = Value(1.0); 
if ((less(xb_11089, X02_11057, 0) || less(xa_11088, X12_11058, 1))) {
return undefined;
}
(void)({ const Value t11865 = c2_11050; invoke(t11865, NM(132), SITE(7611), nullptr, uint32_t(0)); });
(void)({ const Value t11866 = c2_11050; ({ const Value t11867[] = {({ const Value t11868[] = {xa_11088, za_11090}; call(PX_11055, undefined, t11868, uint32_t(2)); }), ({ const Value t11869[] = {({ const Value t11870 = world_11051; ({ const Value t11871[] = {xa_11088}; invoke(t11870, NM(338), SITE(7612), t11871, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11869, uint32_t(2)); })}; invoke(t11866, NM(139), SITE(7613), t11867, uint32_t(2)); }); });
(void)({ const Value t11872 = c2_11050; ({ const Value t11873[] = {({ const Value t11874[] = {xb_11089, za_11090}; call(PX_11055, undefined, t11874, uint32_t(2)); }), ({ const Value t11875[] = {({ const Value t11876 = world_11051; ({ const Value t11877[] = {xb_11089}; invoke(t11876, NM(338), SITE(7614), t11877, uint32_t(1)); }); }), za_11090}; call(PY_11056, undefined, t11875, uint32_t(2)); })}; invoke(t11872, NM(138), SITE(7615), t11873, uint32_t(2)); }); });
(void)({ const Value t11878 = c2_11050; ({ const Value t11879[] = {({ const Value t11880[] = {xb_11089, zb_11091}; call(PX_11055, undefined, t11880, uint32_t(2)); }), ({ const Value t11881[] = {({ const Value t11882 = world_11051; ({ const Value t11883[] = {xb_11089}; invoke(t11882, NM(338), SITE(7616), t11883, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11881, uint32_t(2)); })}; invoke(t11878, NM(138), SITE(7617), t11879, uint32_t(2)); }); });
(void)({ const Value t11884 = c2_11050; ({ const Value t11885[] = {({ const Value t11886[] = {xa_11088, zb_11091}; call(PX_11055, undefined, t11886, uint32_t(2)); }), ({ const Value t11887[] = {({ const Value t11888 = world_11051; ({ const Value t11889[] = {xa_11088}; invoke(t11888, NM(338), SITE(7618), t11889, uint32_t(1)); }); }), zb_11091}; call(PY_11056, undefined, t11887, uint32_t(2)); })}; invoke(t11884, NM(138), SITE(7619), t11885, uint32_t(2)); }); });
(void)({ const Value t11890 = c2_11050; invoke(t11890, NM(137), SITE(7620), nullptr, uint32_t(0)); });
(void)({ const Value t11892 = ({ const Value t11891[] = {q2_11092, al_11093}; call(css11_11052, undefined, t11891, uint32_t(2)); }); set(c2_11050, NM(49), t11892, SITE(7621)); t11892; });
(void)({ const Value t11893 = c2_11050; invoke(t11893, NM(134), SITE(7622), nullptr, uint32_t(0)); });
return undefined;
}
Value w731(const Call& c) { (void)c; const Value X02_11057 = c.fn->held_()[0]; const Value X12_11058 = c.fn->held_()[1]; const Value c2_11050 = c.fn->held_()[2]; const Value PX_11055 = c.fn->held_()[3]; const Value PY_11056 = c.fn->held_()[4]; const Value world_11051 = c.fn->held_()[5]; const Value css11_11052 = c.fn->held_()[6]; return Value(f731(c[0], c[1], c[2], c[3], c[4], c[5], X02_11057, X12_11058, c2_11050, PX_11055, PY_11056, world_11051, css11_11052)); }
// run9 27493
Value f774(Value z_11318, double al_11319, double w_11320, Value c2_11278, double n3_11291, Value XS_11290, Value css11_11280, Value mark_11297, Value PX_11283, Value PY_11284, Value world_11279) { 
(void)({ const Value t12364 = c2_11278; invoke(t12364, NM(132), SITE(7972), nullptr, uint32_t(0)); });
{ double q2_11321 = 0.0;
for (; (q2_11321 <= n3_11291); (q2_11321 = (q2_11321 + 1.0))) {
{
Value X_11322 = element(XS_11290, q2_11321);
(void)({ const Value t12366 = c2_11278; const Value t12367 = element(t12366, (truthy(q2_11321) ? TX(87) : TX(88))); ({ Arr* t12368 = array(1); spread(t12368, f769(X_11322, ({ const Value t12369[] = {X_11322}; call(z_11318, undefined, t12369, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12368r = call(t12367, t12366, t12368->a, uint32_t(t12368->n)); keep(t12368); t12368r; }); });
}
} }
(void)({ const Value t12371 = ({ const Value t12370[] = {mark_11297, Value(al_11319)}; call(css11_11280, undefined, t12370, uint32_t(2)); }); set(c2_11278, NM(131), t12371, SITE(7973)); t12371; });
(void)({ const double t12372 = w_11320; set(c2_11278, NM(135), Value(t12372), SITE(7974)); t12372; });
(void)({ const Value t12373 = c2_11278; invoke(t12373, NM(136), SITE(7975), nullptr, uint32_t(0)); });
return undefined;
}
// function 28036
Value w824(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0]; const Value o_11559 = c.fn->held_()[1];  Value i_11563 = c[0]; 
return ({ const Value t13127 = S37_11558; ({ const Value t13128[] = {TX(677), null, made(SHAPE(173), {Value(({ double t13129 = (num(get(o_11559, NM(0), SITE(8339))) - 1.7); (t13129 - (num(i_11563) * 0.8)); })), Value(({ double t13130 = (num(get(S37_11558, NM(74), SITE(8340))) - 0.1); (t13130 + (num(i_11563) * 0.3)); })), ({ const Value t13131 = S37_11558; ({ const Value t13132[] = {Value(0.48), Value(0.56)}; invoke(t13131, NM(86), SITE(8341), t13132, uint32_t(2)); }); })})}; invoke(t13127, NM(889), SITE(8342), t13128, uint32_t(3)); }); });
}
// function 28950
Value w985(const Call& c) { (void)c;     Value a2_11887 = c[0]; 
return ({ const Value t15107 = ({ 0.0; undefined; }); set(a2_11887, NM(10), t15107, SITE(9701)); t15107; });
}
// function 29681
Value w1092(const Call& c) { (void)c;     Value a2_12130 = c[0]; 
return ({ const Value t16847 = a2_12130; ({ const Value t16848[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16847, NM(892), SITE(10845), t16848, uint32_t(2)); }); });
}
// function 29779
Value w1100(const Call& c) { (void)c;   const Value a2_12140 = c.fn->held_()[0];  Value q2_12145 = c[0]; 
return Value(!equal(q2_12145, a2_12140));
}
// function 31341
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12598 = c[0]; 
Value l_12599 = ({ const Value t20130[] = {S37_12598, listed({TX(867), TX(653), TX(702), TX(16)}), ({ const Value t20131 = S37_12598; ({ const Value t20132[] = {Value(2.0), Value(3.0)}; invoke(t20131, NM(887), SITE(13030), t20132, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20130, uint32_t(3)); });
(void)(co_await Each{({ const Value t20133 = S37_12598; ({ Arr* t20134 = array(1); spread(t20134, ({ const Value t20135 = l_12599; ({ const Value t20136[] = {Value(function(w1264, "", 2, {l_12599, S37_12598}, 2))}; invoke(t20135, NM(41), SITE(13031), t20136, uint32_t(1)); }); })); const Value t20134r = invoke(t20133, NM(232), SITE(13032), t20134->a, uint32_t(t20134->n)); keep(t20134); t20134r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31481
Value w1293(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12659 = c[0]; 
return ({ const Value t20540 = a2_12659; ({ const Value t20541[] = {Value((-1.0)), G.slow_932}; invoke(t20540, NM(892), SITE(13271), t20541, uint32_t(2)); }); });
}
// function 37339
Value w1454(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  const Value t23464 = listOf(c[0]); Value x_13414 = element(t23464, 0.0); Value y_13415 = element(t23464, 1.0); 
return listed({Value(((num(x_13414) - x02_13398) * s2_13397)), Value(((num(high4_13399) - num(y_13415)) * s2_13397))});
}
// function 42593
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0];  Value X_14712 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t26853[] = {sd_14685, Value(1011.0), Value((num(X_14712) / 5.0))}; call(G.noise_30, undefined, t26853, uint32_t(3)); })))));
}
// groundwork 42828
Value f1650(Value K_14890, double n3_14891, Value z_14892, Value z2_14893, Value o_14894) { Globals& G = *now_; 
const Value t26987 = K_14890; needObject(t26987); Value c2_14895 = get(t26987, NM(99), SITE(17794)); Value css11_14896 = get(t26987, NM(188), SITE(17795)); Value mixc12_14897 = get(t26987, NM(189), SITE(17796)); Value L2_14898 = get(t26987, NM(190), SITE(17797)); Value PX_14899 = get(t26987, NM(260), SITE(17798)); Value PY_14900 = get(t26987, NM(261), SITE(17799)); Value world_14901 = get(t26987, NM(90), SITE(17800)); Value land_14902 = get(t26987, NM(62), SITE(17801)); Value white2_14903 = get(t26987, NM(300), SITE(17802)); Value f3_14904 = get(t26987, NM(154), SITE(17803)); Value dz_14905 = get(t26987, NM(249), SITE(17804)); Value s2_14906 = get(t26987, NM(81), SITE(17805)); Value box10_14907 = get(t26987, NM(204), SITE(17806)); Value right_14908 = get(t26987, NM(264), SITE(17807)); Value RG_14909 = get(t26987, NM(344), SITE(17808)); Value frost_14910 = get(t26987, NM(245), SITE(17809)); Value dry6_14911 = get(t26987, NM(319), SITE(17810)); Value smear_14912 = get(t26987, NM(343), SITE(17811)); Value tone3_14913 = get(t26987, NM(248), SITE(17812)); Value airy2_14914 = get(t26987, NM(256), SITE(17813)); Value BLACK22_14915 = get(t26987, NM(993), SITE(17814)); Value seaNow_14916 = get(t26987, NM(1100), SITE(17815)); Value rill_14917 = get(o_14894, NM(1101), SITE(17816)); Value G14_14918 = element(G.CELL6_1135, n3_14891); Value sd_14919 = get(world_14901, NM(72), SITE(17817));
if ((!truthy(G14_14918) || !truthy(z2_14893))) {
return undefined;
}
double m3_14920 = (num(f3_14904) / num(add(z_14892, dz_14905))); double blur3_14921 = (num(smear_14912) * m3_14920); double crisp_14922 = (1.0 - num(({ const Value t26988[] = {Value(((blur3_14921 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t26988, uint32_t(1)); })));
if (((crisp_14922 < 0.04) || less(white2_14903, Value(0.55), 1))) {
return undefined;
}
double clear_14923 = ({ double t26991 = ((1.0 - num(({ const Value t26989[] = {white2_14903, Value(0.15), Value(0.55)}; call(G.ease1_1137, undefined, t26989, uint32_t(3)); }))) * crisp_14922); (t26991 * (1.0 - num(({ const Value t26990[] = {z_14892}; call(airy2_14914, undefined, t26990, uint32_t(1)); })))); }); double a2_14924 = (std::floor(((num(s2_14906) - (({ Value t26992 = get(o_14894, NM(1102), SITE(17818)); (num(t26992) - num(get(box10_14907, NM(0), SITE(17819)))); }) / m3_14920)) / num(G14_14918))) - 2.0); double b_14925 = (std::ceil((num(add(s2_14906, Value(((num(right_14908) - num(get(o_14894, NM(1102), SITE(17820)))) / m3_14920)))) / num(G14_14918))) + 1.0); Value at11_14926 = ({ const Value t26994 = ({ const Value t26997 = land_14902; Value t26996 = get(t26997, NM(1103), SITE(17821)); if (!truthy(t26996)) { t26996 = Value(array()); set(t26997, NM(1103), t26996, SITE(17822)); } t26996; }); const Value t26995 = Value(n3_14891); Value t26993 = element(t26994, t26995); if (!truthy(t26993)) { t26993 = made(SHAPE(299), {({ const Value t26999 = ({ const Value t26998[] = {Value(512.0)}; construct(global(NM(1104), SITE(17823)), t26998, uint32_t(1)); }); ({ const Value t27000[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t26999, NM(134), SITE(17824), t27000, uint32_t(1)); }); }), Value(array())}); put(t26994, t26995, t26993); } t26993; });

Value l_14928 = Value(array());
{ double i_14956 = a2_14924;
for (; (i_14956 <= b_14925); (i_14956 = (i_14956 + 1.0))) {
{
double q2_14957 = double(i32(i_14956) & i32(511.0));
if (({ Value t27002 = element(get(at11_14926, NM(78), SITE(17825)), q2_14957); !equal(t27002, Value(i_14956)); })) {
{
(void)({ Value t27004 = get(at11_14926, NM(78), SITE(17826)); ({ const double t27003 = i_14956; put(t27004, Value(q2_14957), Value(t27003)); t27003; }); });
(void)({ Value t27006 = get(at11_14926, NM(141), SITE(17827)); ({ const Value t27005 = f1651(i_14956, sd_14919, n3_14891, G14_14918, world_14901, RG_14909, z_14892, z2_14893, land_14902, seaNow_14916, rill_14917); put(t27006, Value(q2_14957), t27005); t27005; }); });
}
}
Value p_14958 = element(get(at11_14926, NM(141), SITE(17828)), q2_14957);
if (!truthy(p_14958)) {
continue;
}
Value y_14959 = ({ const Value t27007[] = {({ const Value t27008[] = {element(get(p_14958, NM(176), SITE(17829)), 0.0), z_14892}; call(PY_14900, undefined, t27008, uint32_t(2)); }), ({ const Value t27009[] = {element(get(p_14958, NM(176), SITE(17830)), 1.0), z2_14893}; call(PY_14900, undefined, t27009, uint32_t(2)); }), get(p_14958, NM(818), SITE(17831))}; call(G.mix_26, undefined, t27007, uint32_t(3)); }); Value x_14960 = ({ const Value t27010[] = {get(p_14958, NM(76), SITE(17832)), get(p_14958, NM(1105), SITE(17833))}; call(PX_14899, undefined, t27010, uint32_t(2)); });
if ((less(y_14959, add(get(K_14890, NM(258), SITE(17834)), Value(4.0)), 1) || ({ Value t27013 = ({ const Value t27011[] = {element(get(p_14958, NM(176), SITE(17835)), 1.0), z2_14893}; call(PY_14900, undefined, t27011, uint32_t(2)); }); less(t27013, add(({ const Value t27012[] = {element(get(p_14958, NM(176), SITE(17836)), 0.0), z_14892}; call(PY_14900, undefined, t27012, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t27014 = l_14928; ({ const Value t27015[] = {listed({p_14958, x_14960, y_14959, Value((num(f3_14904) / num(add(get(p_14958, NM(1105), SITE(17837)), dz_14905))))})}; invoke(t27014, NM(5), SITE(17838), t27015, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_14928, SITE(17839)))) {
return undefined;
}
Value ground4_14929 = get(o_14894, NM(336), SITE(17840)); double day17_14930 = (0.35 + (0.65 * num(get(L2_14898, NM(223), SITE(17841))))); Value dark4_14931 = ({ const Value t27016[] = {ground4_14929, BLACK22_14915, Value(0.5)}; call(mixc12_14897, undefined, t27016, uint32_t(3)); }); Value pale2_14932 = ({ const Value t27017[] = {ground4_14929, ({ const Value t27018 = L2_14898; ({ const Value t27019[] = {get(o_14894, NM(162), SITE(17842))}; invoke(t27018, NM(180), SITE(17843), t27019, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_14897, undefined, t27017, uint32_t(3)); });
for (Walk t27020(listed({Value(0.0), Value(1.0)})); t27020.next();) { Value side7_14965 = t27020.now();
(void)({ Value t27021 = (truthy(side7_14965) ? pale2_14932 : dark4_14931); double t27022 = (((truthy(side7_14965) ? 0.2 : 0.17) * clear_14923) * day17_14930); f1653(t27021, t27022, Value(function(w1654, "", 4, {side7_14965, PY_14900, z_14892, z2_14893, box10_14907, right_14908, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
Value soil_14934 = ({ const Value t27023[] = {get(o_14894, NM(1106), SITE(17844)), ground4_14929, Value(0.3)}; call(mixc12_14897, undefined, t27023, uint32_t(3)); });
(void)({ Value t27025 = ({ const Value t27024[] = {soil_14934, BLACK22_14915, Value(0.4)}; call(mixc12_14897, undefined, t27024, uint32_t(3)); }); f1653(t27025, ((0.5 * clear_14923) * day17_14930), Value(function(w1657, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)f1653(soil_14934, (0.75 * clear_14923), Value(function(w1658, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892);

(void)({ Value t27027 = ({ const Value t27026[] = {get(o_14894, NM(308), SITE(17845)), BLACK22_14915, Value(0.28)}; call(mixc12_14897, undefined, t27026, uint32_t(3)); }); f1653(t27027, (0.85 * clear_14923), Value(function(w1660, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27031 = ({ const Value t27028[] = {get(o_14894, NM(308), SITE(17846)), ({ const Value t27029 = L2_14898; ({ const Value t27030[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t27029, NM(180), SITE(17847), t27030, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_14897, undefined, t27028, uint32_t(3)); }); f1653(t27031, ((0.7 * clear_14923) * day17_14930), Value(function(w1661, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });

if (less(z_14892, Value(300.0), 0)) {
{
(void)({ Value t27033 = ({ const Value t27032[] = {get(o_14894, NM(841), SITE(17848)), BLACK22_14915, Value(0.34)}; call(mixc12_14897, undefined, t27032, uint32_t(3)); }); f1653(t27033, (0.7 * clear_14923), Value(function(w1663, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27037 = ({ const Value t27034[] = {get(o_14894, NM(841), SITE(17849)), ({ const Value t27035 = L2_14898; ({ const Value t27036[] = {get(o_14894, NM(162), SITE(17850))}; invoke(t27035, NM(180), SITE(17851), t27036, uint32_t(1)); }); }), Value(0.25)}; call(mixc12_14897, undefined, t27034, uint32_t(3)); }); f1653(t27037, ((0.75 * clear_14923) * day17_14930), Value(function(w1664, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
}
if (truthy(({ const Value t27039 = ({ const bool t27038 = less(z_14892, Value(160.0), 0); !t27038 ? Value(t27038) : get(o_14894, NM(1107), SITE(17852)); }); !truthy(t27039) ? t27039 : Value(less(get(L2_14898, NM(223), SITE(17853)), Value(0.1), 1)); }))) {
{ Box* q2_15033 = box(Value(0.0));
for (bool t27040 = false;; t27040 = true) { if (t27040) { q2_15033 = box(q2_15033->v); (q2_15033->v = Value((num(q2_15033->v) + 1.0)));
 } if (!({ Value t27041 = q2_15033->v; less(t27041, lengthOf(get(o_14894, NM(1107), SITE(17854)), SITE(17855)), 0); })) break;
(void)({ Value t27045 = ({ const Value t27042 = L2_14898; ({ const Value t27043[] = {({ Value t27044 = get(o_14894, NM(1107), SITE(17856)); element(t27044, q2_15033->v); })}; invoke(t27042, NM(229), SITE(17857), t27043, uint32_t(1)); }); }); double t27046 = ((0.85 * clear_14923) * num(get(L2_14898, NM(223), SITE(17858)))); f1653(t27045, t27046, Value(function(w1665, "", 4, {o_14894, Value(reinterpret_cast<uint64_t>(q2_15033), 0), c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
} }
}
return undefined;
}
// function 42889
Value w1658(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_14991 = c[0]; Value x_14992 = c[1]; Value y_14993 = c[2]; Value k_14994 = c[3]; 
if (equal(get(p_14991, NM(107), SITE(17899)), TX(1569))) {
(void)f1656(p_14991, x_14992, y_14993, k_14994, (0.05 * num(k_14994)), 1.0, c2_14895);
}
return undefined;
}
// function 43742
Value w1685(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15054 = c.fn->held_()[0]; const double l_15153 = num(c.fn->held_()[1]); const double n3_15149 = num(c.fn->held_()[2]);  Value X_15154 = c[0]; 
return Value(({ double t27396 = ({ Value t27395 = ({ const Value t27392[] = {({ const Value t27393 = world_15054; ({ const Value t27394[] = {X_15154}; invoke(t27393, NM(87), SITE(18147), t27394, uint32_t(1)); }); })}; call(G.base_39, undefined, t27392, uint32_t(1)); }); (num(t27395) - G.OURS_33); }); (t27396 + (G.LANE_32 * (l_15153 - n3_15149))); }));
}
// in2 43939
double f1735(Value q2_15396) { Globals& G = *now_; 
return (num(({ const Value t27752[] = {q2_15396}; call(G.base_39, undefined, t27752, uint32_t(1)); })) - 2.0);
}
// heaps 44249
Value w1766(const Call& c) { Globals& G = *now_; (void)c;     Value W6_15583 = c[0]; Value o_15584 = c[1]; Value seed2_15585 = c[2]; Value ph_15586 = c[3]; const Value t28046 = c[4]; needObject(t28046); Value t28047 = get(t28046, NM(161), SITE(18575)); if (t28047.undef()) t28047 = Value(0.06); Value foot7_15587 = t28047; Value t28048 = get(t28046, NM(605), SITE(18576)); if (t28048.undef()) t28048 = Value(1.0); Value flat9_15588 = t28048; Value t28049 = get(t28046, NM(19), SITE(18577)); if (t28049.undef()) t28049 = Value(0.5); Value rough_15589 = t28049; Value t28050 = get(t28046, NM(59), SITE(18578)); if (t28050.undef()) t28050 = Value(0.3); Value soft9_15590 = t28050; Value t28051 = get(t28046, NM(801), SITE(18579)); if (t28051.undef()) t28051 = Value(2.2); Value fine_15591 = t28051; Value t28052 = get(t28046, NM(1135), SITE(18580)); if (t28052.undef()) t28052 = Value(0.1); Value wisp_15592 = t28052; Value t28053 = get(t28046, NM(179), SITE(18581)); if (t28053.undef()) t28053 = Value(0.55); Value dark4_15593 = t28053; Value t28054 = get(t28046, NM(401), SITE(18582)); if (t28054.undef()) t28054 = Value(1.0); Value high4_15594 = t28054; Value t28055 = get(t28046, NM(1136), SITE(18583)); if (t28055.undef()) t28055 = Value(0.3); Value melt_15595 = t28055; Value t28056 = get(t28046, NM(1137), SITE(18584)); if (t28056.undef()) t28056 = Value(0.1); Value fray_15596 = t28056; Value t28057 = get(t28046, NM(1051), SITE(18585)); if (t28057.undef()) t28057 = Value(1.0); Value bump3_15597 = t28057; Value t28058 = get(t28046, NM(1138), SITE(18586)); if (t28058.undef()) t28058 = Value(0.05); Value knit_15598 = t28058; 
Value ox_15599 = ({ const Value t28059[] = {seed2_15585, Value(1.0)}; call(G.hash_29, undefined, t28059, uint32_t(2)); }); Value oy_15600 = ({ Value t28061 = ({ const Value t28060[] = {seed2_15585, Value(2.0)}; call(G.hash_29, undefined, t28060, uint32_t(2)); }); add(t28061, Value((num(ph_15586) * 0.012))); }); Value near11_15601 = Value(array());
Box* row7_15602 = box(Value((-1.0)));
return Value(function(w1767, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15602), 0), near11_15601, o_15584, flat9_15588, ox_15599, oy_15600, knit_15598, melt_15595, foot7_15587, fine_15591, rough_15589, wisp_15592, fray_15596, soft9_15590, bump3_15597, dark4_15593, high4_15594}, 2));
}
// function 44493
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15751 = c.fn->held_()[0]; const Value cx_15756 = c.fn->held_()[1]; const double ar_15767 = num(c.fn->held_()[2]); const double al_15766 = num(c.fn->held_()[3]); const Value ice_15764 = c.fn->held_()[4]; const Value s1_15762 = c.fn->held_()[5]; const Value s2_15763 = c.fn->held_()[6]; const Value k_15758 = c.fn->held_()[7]; const Value gone2_15765 = c.fn->held_()[8]; const Value ph_15754 = c.fn->held_()[9]; const Value wa_15757 = c.fn->held_()[10]; const Value top0_15768 = c.fn->held_()[11]; const double dome3_15769 = num(c.fn->held_()[12]); const Value thin2_15771 = c.fn->held_()[13]; const Value droop_15770 = c.fn->held_()[14]; const Value foot7_15759 = c.fn->held_()[15]; const double rain2_15772 = num(c.fn->held_()[16]); const double rx_15773 = num(c.fn->held_()[17]); const double rw_15774 = num(c.fn->held_()[18]);  Value X_15775 = c[0]; Value Y_15776 = c[1]; Value o_15777 = c[2]; 
(void)({ const Value t28283[] = {X_15775, Y_15776, o_15777}; call(body3_15751, undefined, t28283, uint32_t(3)); });
Value a2_15778 = G.A_1198; Value h4_15779 = G.H2_1199; Value q2_15780 = G.O_1200; Value v__15781 = G.F__1201;
double d_15782 = (num(X_15775) - num(cx_15756)); double D9_15783 = std::sqrt(((d_15782 * d_15782) + 0.0025)); double lee_15784 = (0.5 - (0.5 * std::tanh((d_15782 / 0.07)))); Value reach5_15785 = ({ const Value t28284[] = {Value(ar_15767), Value(al_15766), Value(lee_15784)}; call(G.mix_26, undefined, t28284, uint32_t(3)); }); double side7_15786 = (D9_15783 / num(reach5_15785)); double soft9_15787 = (num(({ const Value t28285[] = {Y_15776, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t28285, uint32_t(3)); })) * num(ice_15764));
if (((soft9_15787 > 0.0) && less(a2_15778, Value(0.0), 1))) {
{
Value v_15788 = ({ const Value t28286[] = {({ Value t28288 = add(Value((num(X_15775) * 1.5)), s1_15762); add(t28288, Value((0.1 * num(({ const Value t28287[] = {Value((num(X_15775) * 3.0)), Value((num(Y_15776) * 2.0))}; call(G.fb_1196, undefined, t28287, uint32_t(2)); }))))); }), add(Value((num(Y_15776) * 0.42)), s2_15763)}; call(G.fb_1196, undefined, t28286, uint32_t(2)); });
(void)(h4_15779 = ({ const Value t28289[] = {h4_15779, Value(({ double t28290 = ((0.5 * num(h4_15779)) + 0.1); (t28290 + (0.05 * num(v_15788))); })), Value((0.8 * soft9_15787))}; call(G.mix_26, undefined, t28289, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28291[] = {q2_15780, Value((0.1 + (0.22 * num(({ const Value t28292[] = {Value((0.4 - num(v_15788)))}; call(G.clamp_25, undefined, t28292, uint32_t(1)); }))))), Value((0.55 * soft9_15787))}; call(G.mix_26, undefined, t28291, uint32_t(3)); }));
(void)(a2_15778 = Value(({ Value t28294 = a2_15778; (num(t28294) * (1.0 - ((0.25 * soft9_15787) * num(({ const Value t28293[] = {Value((0.16 - num(v_15788))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28293, uint32_t(3)); }))))); })));
(void)(v__15781 = Value((num(v__15781) * (1.0 - (0.72 * soft9_15787)))));
(void)(a2_15778 = Value(({ Value t28296 = a2_15778; (num(t28296) * (1.0 - (num(ice_15764) * num(({ const Value t28295[] = {Y_15776, Value((num(k_15758) - 0.13)), add(k_15758, Value(0.01))}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15765, Value(0.0), 1)) {
(void)(a2_15778 = Value(({ Value t28300 = a2_15778; (num(t28300) * (1.0 - (num(gone2_15765) * num(({ const Value t28297[] = {Value(({ double t28299 = (1.12 - num(Y_15776)); (t28299 + (0.5 * num(({ const Value t28298[] = {add(Value((num(X_15775) * 0.8)), s1_15762), add(Value((num(Y_15776) * 0.8)), s2_15763)}; call(G.fb_1196, undefined, t28298, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t28297, uint32_t(3)); }))))); })));
}
if (((less(ice_15764, Value(0.0), 1) && less(Y_15776, Value(0.5), 1)) && (side7_15786 < 1.4))) {
{
Value m3_15789 = ({ const Value t28301[] = {add(Value((num(X_15775) * 0.22)), s1_15762), Value(({ double t28302 = (num(Y_15776) * 0.5); (t28302 + (num(ph_15754) * 0.01)); }))}; call(G.fb_1196, undefined, t28301, uint32_t(2)); }); Value m22_15790 = ({ const Value t28303[] = {add(Value((num(X_15775) * 0.8)), s2_15763), add(Value((num(Y_15776) * 1.1)), s1_15762)}; call(G.fb_1196, undefined, t28303, uint32_t(2)); }); double up6_15791 = std::exp((-Jpow((d_15782 / (num(wa_15757) * 0.6)), 2.0))); double top2_15792 = ({ double t28308 = ({ double t28306 = ({ double t28305 = (num(top0_15768) - ((num(({ const Value t28304[] = {Value(0.05), Value(0.022), Value(lee_15784)}; call(G.mix_26, undefined, t28304, uint32_t(3)); })) * side7_15786) * side7_15786)); (t28305 - (0.016 * num(m3_15789))); }); (t28306 + (0.012 * num(m22_15790))); }); (t28308 + ((dome3_15769 * up6_15791) * (0.7 + (0.9 * num(({ const Value t28307[] = {add(Value((num(X_15775) * 1.2)), s1_15762), Value((num(Y_15776) * 1.2))}; call(G.wo_1197, undefined, t28307, uint32_t(2)); })))))); }); double bell5_15793 = std::exp(({ double t28310 = (-Jmax(0.0, (D9_15783 - (num(wa_15757) * 0.62)))); (t28310 / num(({ const Value t28309[] = {Value(0.05), Value(0.1), Value(lee_15784)}; call(G.mix_26, undefined, t28309, uint32_t(3)); }))); })); double thick_15794 = ({ Value t28311 = add(add(thin2_15771, Value((0.055 * (1.0 - Jmin(1.0, side7_15786))))), Value((0.16 * bell5_15793))); (num(t28311) * (1.0 - (0.35 * num(gone2_15765)))); }); double low9_15795 = ({ double t28313 = ({ double t28312 = ((top2_15792 - thick_15794) - ((num(droop_15770) * side7_15786) * lee_15784)); (t28312 + (0.034 * num(m22_15790))); }); (t28313 + (0.02 * num(m3_15789))); }); Value t_15796 = ({ const Value t28314[] = {Value(((num(Y_15776) - low9_15795) / Jmax(0.01, thick_15794)))}; call(G.clamp_25, undefined, t28314, uint32_t(1)); });
Value fan3_15797 = ({ const Value t28315[] = {add(Value((d_15782 * 0.2)), s1_15762), add(Value((({ double t28316 = (num(t_15796) * 0.22); (t28316 + (0.1 * num(m3_15789))); }) * (1.0 + (0.4 * side7_15786)))), s2_15763)}; call(G.fb_1196, undefined, t28315, uint32_t(2)); }); Value fine_15798 = ({ const Value t28317[] = {add(Value((d_15782 * 0.42)), s2_15763), add(Value(({ double t28318 = (num(t_15796) * 0.62); (t28318 + (0.08 * num(m22_15790))); })), s1_15762)}; call(G.fb_1196, undefined, t28317, uint32_t(2)); }); double rag_15799 = ({ double t28320 = ({ double t28319 = (side7_15786 + (0.34 * num(m3_15789))); (t28319 + (0.3 * num(fan3_15797))); }); (t28320 + (0.12 * num(m22_15790))); }); double e_15800 = (({ double t28330 = ({ double t28325 = ({ Value t28323 = ({ const Value t28321[] = {Y_15776, Value(((low9_15795 - 0.03) - (0.045 * side7_15786))), Value((low9_15795 + 0.06))}; call(G.ease_28, undefined, t28321, uint32_t(3)); }); (num(t28323) * (1.0 - num(({ const Value t28322[] = {Y_15776, Value((top2_15792 - 0.022)), Value((top2_15792 + 0.014))}; call(G.ease_28, undefined, t28322, uint32_t(3)); })))); }); (t28325 * (1.0 - num(({ const Value t28324[] = {Value(rag_15799), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t28324, uint32_t(3)); })))); }); (t28330 * num(({ const Value t28326[] = {Value((1.02 + ({ double t28329 = ({ double t28327 = (0.7 * num(fan3_15797)); (t28327 + (0.55 * num(fine_15798))); }); (t28329 * num(({ const Value t28328[] = {Value(side7_15786), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t28328, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t28326, uint32_t(1)); }))); }) * num(ice_15764));
if ((e_15800 > 0.004)) {
{
double e__15801 = ({ Value t28332 = ({ const Value t28331[] = {Value(e_15800), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t28331, uint32_t(3)); }); (num(t28332) * (1.0 - ((0.55 * up6_15791) * num(a2_15778)))); }); double w_15802 = (e__15801 / ((e__15801 + (num(a2_15778) * (1.0 - e__15801))) + 0.001)); Value a0_15803 = a2_15778;
(void)(v__15781 = ({ const Value t28333[] = {v__15781, Value(0.3), ({ const Value t28334[] = {Value(e_15800), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })}; call(G.mix_26, undefined, t28333, uint32_t(3)); }));
(void)(h4_15779 = ({ const Value t28335[] = {h4_15779, Value(({ double t28337 = ({ double t28336 = (0.26 + (0.07 * num(t_15796))); (t28336 + (0.018 * num(fan3_15797))); }); (t28337 + (0.005 * num(fine_15798))); })), Value(w_15802)}; call(G.mix_26, undefined, t28335, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28338[] = {q2_15780, Value(({ double t28344 = ({ double t28342 = (({ double t28340 = (0.5 * (1.0 - (0.9 * num(a0_15803)))); (t28340 * (1.0 - num(({ const Value t28339[] = {t_15796, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t28339, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15786)))); (t28342 + (0.26 * num(({ const Value t28341[] = {Value((0.35 - num(fan3_15797)))}; call(G.clamp_25, undefined, t28341, uint32_t(1)); })))); }); (t28344 + (0.2 * num(({ const Value t28343[] = {Value((0.3 - num(fine_15798)))}; call(G.clamp_25, undefined, t28343, uint32_t(1)); })))); })), Value(w_15802)}; call(G.mix_26, undefined, t28338, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ({ double t28347 = (1.0 - num(a2_15778)); (t28347 * (1.0 - ({ Value t28346 = ({ const Value t28345[] = {Value(e_15800)}; call(G.clamp_25, undefined, t28345, uint32_t(1)); }); (num(t28346) * ((0.96 - (0.34 * Jmin(1.0, side7_15786))) - (0.28 * num(gone2_15765)))); }))); }))));
}
}
}
}
if ((less(Y_15776, add(foot7_15759, Value(0.05)), 0) && (rain2_15772 > 0.0))) {
{
double u_15804 = (({ double t28348 = (num(X_15775) - rx_15773); (t28348 + ((num(Y_15776) - num(foot7_15759)) * 0.5)); }) / rw_15774); Value st4_15805 = ({ const Value t28349[] = {add(Value(({ double t28350 = (num(X_15775) * 1.1); (t28350 + (num(Y_15776) * 0.55)); })), s1_15762), Value((num(Y_15776) * 0.05))}; call(G.fb_1196, undefined, t28349, uint32_t(2)); }); double v_15806 = ({ double t28355 = ({ double t28353 = (((std::exp((((-u_15804) * u_15804) * 1.3)) * num(({ const Value t28351[] = {Value((0.7 + (0.7 * num(st4_15805))))}; call(G.clamp_25, undefined, t28351, uint32_t(1)); }))) * rain2_15772) * 0.78); (t28353 * num(({ const Value t28352[] = {Y_15776, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t28352, uint32_t(3)); }))); }); (t28355 * (1.0 - num(({ const Value t28354[] = {Y_15776, Value((num(foot7_15759) - 0.02)), add(foot7_15759, Value(0.05))}; call(G.ease_28, undefined, t28354, uint32_t(3)); })))); });
if ((v_15806 > 0.003)) {
{
(void)(v__15781 = Value(({ Value t28357 = v__15781; (num(t28357) * (1.0 - ({ double t28356 = (v_15806 * (1.0 - num(a2_15778))); (t28356 / (1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))); }))); })));
(void)(h4_15779 = ({ const Value t28358[] = {h4_15779, Value(0.2), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28358, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28359[] = {q2_15780, Value(0.62), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28359, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))));
}
}
}
}
(void)(G.A_1198 = Value(({ Value t28362 = a2_15778; (num(t28362) * num(({ const Value t28360[] = {Value(0.62), Value(1.0), ({ const Value t28361[] = {Y_15776, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t28361, uint32_t(3)); })}; call(G.mix_26, undefined, t28360, uint32_t(3)); }))); })));
(void)(G.H2_1199 = h4_15779);
(void)(G.O_1200 = ({ const Value t28363[] = {q2_15780}; call(G.clamp_25, undefined, t28363, uint32_t(1)); }));
(void)(G.F__1201 = v__15781);
return undefined;
}
// clean 44919
Value f1780(Value w_15897, Value h4_15898, Value was_15899, Value wasg_15900) { Globals& G = *now_; 
Value t_15901 = call(G.now2_1217, undefined, nullptr, uint32_t(0));
if (truthy(was_15899)) {
(void)f1779(was_15899, wasg_15900);
}
double at11_15902 = (-1.0);
{ double i_15905 = 0.0;
for (; ({ double t28478 = i_15905; less(Value(t28478), lengthOf(G.old_1215, SITE(18639)), 0); }); (i_15905 = (i_15905 + 1.0))) {
{
Value q2_15906 = ({ Value t28479 = G.old_1215; element(t28479, i_15905); });
if (({ double t28480 = (num(t_15901) - num(get(q2_15906, NM(6), SITE(18640)))); (t28480 < G.REST_1212); })) {
break;
}
if ((((at11_15902 < 0.0) && equal(get(get(q2_15906, NM(642), SITE(18641)), NM(51), SITE(18642)), w_15897)) && equal(get(get(q2_15906, NM(642), SITE(18643)), NM(338), SITE(18644)), h4_15898))) {
(void)(at11_15902 = i_15905);
}
}
} }
Value hit2_15903 = ((at11_15902 >= 0.0) ? element(({ const Value t28481 = G.old_1215; ({ const Value t28482[] = {Value(at11_15902), Value(1.0)}; invoke(t28481, NM(284), SITE(18645), t28482, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28486 = lengthOf(G.old_1215, SITE(18646)); !truthy(t28486) ? t28486 : Value((({ double t28483 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18647)))); (t28483 > G.LONG3_1213); }) || (({ Value t28484 = G.held3_1216; less(t28484, Value(G.MOST5_1214), 1); }) && ({ double t28485 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18648)))); (t28485 > G.REST_1212); })))); }))) {
(void)({ const Value t28487[] = {({ const Value t28488 = G.old_1215; invoke(t28488, NM(200), SITE(18649), nullptr, uint32_t(0)); })}; call(G.wipe_1219, undefined, t28487, uint32_t(1)); });
}
if (truthy(hit2_15903)) {
{
(void)(G.held3_1216 = Value(({ Value t28490 = G.held3_1216; (num(t28490) - num(({ const Value t28489[] = {hit2_15903}; call(G.size_1218, undefined, t28489, uint32_t(1)); }))); })));
return hit2_15903;
}
}
Value can5_15904 = ({ const Value t28491 = global(NM(30), SITE(18650)); ({ const Value t28492[] = {TX(303)}; invoke(t28491, NM(591), SITE(18651), t28492, uint32_t(1)); }); });
(void)({ const Value t28493 = w_15897; set(can5_15904, NM(51), t28493, SITE(18652)); t28493; });
(void)({ const Value t28494 = h4_15898; set(can5_15904, NM(338), t28494, SITE(18653)); t28494; });
return made(SHAPE(307), {can5_15904, ({ const Value t28495 = can5_15904; ({ const Value t28496[] = {TX(304)}; invoke(t28495, NM(592), SITE(18654), t28496, uint32_t(1)); }); })});
}
// homes 50955
Value f1918(double n3_17724, Value z_17725, double dx_17726, double i0_17727, double N8_17728, Value x02_17729, Box* f3_17114, Box* dz_17106, Value world_17095, Box* B8_17246, Box* Y_17245, Box* PY_17126, Box* land_17111, Box* win3_17166, Box* airy2_17184, Box* SP_17188, Box* keep4_17197, Box* c2_17093, Box* tone3_17186, Box* L2_17146, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* here3_17117, Value STILL_17195, Value still__17196, Value box10_17094, Box* ground4_17179, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* k_17113, Box* PX_17125, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
double every_17730 = 6.0; double m3_17731 = (num(f3_17114->v) / num(add(z_17725, dz_17106->v))); bool solid3_17732 = less(z_17725, Value(1000.0), 0); double wide3_17733 = (solid3_17732 ? std::ceil((42.0 / (every_17730 * dx_17726))) : 0.0);
{ Box* i_17734 = box(Value((std::floor((i0_17727 / every_17730)) - wide3_17733)));
for (bool t32849 = false;; t32849 = true) { if (t32849) { i_17734 = box(i_17734->v); (i_17734->v = Value((num(i_17734->v) + 1.0)));
 } if (!((num(i_17734->v) * every_17730) < (i0_17727 + N8_17728))) break;
{
double X_17735 = ((num(i_17734->v) * every_17730) * dx_17726); Value r_17736 = ({ const Value t32850[] = {get(world_17095, NM(72), SITE(21273)), Value((760.0 + n3_17724)), i_17734->v}; call(G.hash_29, undefined, t32850, uint32_t(3)); });
if (less(r_17736, Value(0.85), 1)) {
continue;
}
double p_17737 = ({ Value t32853 = ({ const Value t32851 = world_17095; ({ const Value t32852[] = {Value(X_17735), Value(function(w1919, "", 1, {}, 2))}; invoke(t32851, NM(266), SITE(21274), t32852, uint32_t(2)); }); }); (num(t32853) * (less(z_17725, Value(3000.0), 1) ? 1.7 : (solid3_17732 ? 0.8 : 1.0))); });
if (less(r_17736, Value(p_17737), 1)) {
continue;
}
double j_17738 = ((num(i_17734->v) * every_17730) - i0_17727);
if ((((j_17738 >= N8_17728) || ((j_17738 < 0.0) && !solid3_17732)) || ((j_17738 >= 0.0) && (({ Value t32854 = element(B8_17246->v, j_17738); (num(t32854) - num(element(Y_17245->v, j_17738))); }) < 1.0)))) {
continue;
}
Value yj_17739 = ((j_17738 < 0.0) ? Value(f2095(({ Value t32857 = get(element(get(land_17111->v, NM(573), SITE(21275)), n3_17724), NM(155), SITE(21276)); element(t32857, ({ const Value t32855 = land_17111->v; ({ const Value t32856[] = {Value(n3_17724), f3_17114->v, Value((num(i_17734->v) * every_17730))}; invoke(t32855, NM(1345), SITE(21277), t32856, uint32_t(3)); }); })); }), z_17725, yh_17122, H0_17119, f3_17114, dz_17106)) : element(Y_17245->v, j_17738));
if (truthy(({ const Value t32858 = get(land_17111->v, NM(302), SITE(21278)); ({ const Value t32859[] = {Value(X_17735), z_17725}; invoke(t32858, NM(463), SITE(21279), t32859, uint32_t(2)); }); }))) {
continue;
}
double on13_17740 = ({ double t32864 = ({ Value t32863 = ({ const Value t32860[] = {({ const Value t32861[] = {get(world_17095, NM(72), SITE(21280)), Value(761.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32861, uint32_t(4)); }), ({ const Value t32862[] = {get(world_17095, NM(72), SITE(21281)), Value(759.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32862, uint32_t(4)); })}; call(win3_17166->v, undefined, t32860, uint32_t(2)); }); (num(t32863) * (0.9 - (0.6 * f2112(z_17725, st4_17096, here3_17117)))); }); (t32864 * (0.55 + ((0.45 * num(r_17736)) / p_17737))); }); bool awake_17741 = (on13_17740 > 0.01); Value sz_17742 = ({ const Value t32865[] = {Value((1.6 * m3_17731)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t32865, uint32_t(3)); }); Value x12_17743 = ({ Value t32866 = add(x02_17729, Value((j_17738 * num(SP_17188->v)))); add(t32866, Value((num(r_17736) * 40.0))); });
if (solid3_17732) {
{
if (less(({ const Value t32867 = land_17111->v; ({ const Value t32868[] = {Value(X_17735), z_17725}; invoke(t32867, NM(270), SITE(21282), t32868, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17095, NM(62), SITE(21283)), NM(1385), SITE(21284)))) {
{
(void)({ Value t32869 = add(Value((n3_17724 * 1000000.0)), i_17734->v); Value t32870 = add(yj_17739, Value(1.5)); Value t32871 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2127(t32869, x12_17743, t32870, Value(m3_17731), t32871, Value(function(w1920, "", 1, {world_17095, x12_17743, yj_17739, Value(m3_17731), Value(reinterpret_cast<uint64_t>(i_17734), 0), Value(n3_17724), z_17725, Value(X_17735), Value(awake_17741), Value(on13_17740), r_17736, Value(p_17737)}, 2)), undefined, STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
continue;
}
}
double W6_17746 = ((9.0 + (5.0 * num(({ const Value t32872[] = {get(world_17095, NM(72), SITE(21285)), Value(763.0), i_17734->v}; call(G.hash_29, undefined, t32872, uint32_t(3)); })))) * m3_17731); double H5_17747 = (5.0 * m3_17731); Value y_17748 = add(yj_17739, Value(1.5));
(void)({ const Value t32873 = c2_17093->v; invoke(t32873, NM(132), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32874 = c2_17093->v; ({ const Value t32875[] = {x12_17743, y_17748}; invoke(t32874, NM(139), SITE(21287), t32875, uint32_t(2)); }); });
(void)({ const Value t32876 = c2_17093->v; ({ const Value t32877[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32876, NM(138), SITE(21288), t32877, uint32_t(2)); }); });
(void)({ const Value t32878 = c2_17093->v; ({ const Value t32879[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32878, NM(138), SITE(21289), t32879, uint32_t(2)); }); });
(void)({ const Value t32880 = c2_17093->v; ({ const Value t32881[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32880, NM(138), SITE(21290), t32881, uint32_t(2)); }); });
(void)({ const Value t32882 = c2_17093->v; ({ const Value t32883[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32882, NM(138), SITE(21291), t32883, uint32_t(2)); }); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32884 = c2_17093->v; ({ const Value t32885[] = {add(x12_17743, Value((W6_17746 * 1.12))), y_17748}; invoke(t32884, NM(138), SITE(21292), t32885, uint32_t(2)); }); });
(void)({ const Value t32886 = c2_17093->v; ({ const Value t32887[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32886, NM(138), SITE(21293), t32887, uint32_t(2)); }); });
(void)({ const Value t32888 = c2_17093->v; ({ const Value t32889[] = {add(x12_17743, Value((W6_17746 * 2.4))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32888, NM(138), SITE(21294), t32889, uint32_t(2)); }); });
(void)({ const Value t32890 = c2_17093->v; ({ const Value t32891[] = {add(x12_17743, Value((W6_17746 * 2.4))), y_17748}; invoke(t32890, NM(138), SITE(21295), t32891, uint32_t(2)); }); });
}
}
(void)({ const Value t32892 = c2_17093->v; invoke(t32892, NM(137), SITE(21296), nullptr, uint32_t(0)); });
Value q2_17749 = ({ const Value t32893[] = {get(world_17095, NM(72), SITE(21297)), Value(764.0), i_17734->v}; call(G.hash_29, undefined, t32893, uint32_t(3)); }); Value wall4_17750 = (less(q2_17749, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_17749, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t32895 = c2_17093->v; ({ const Value t32894 = f1921(wall4_17750, tone3_17186, z_17725, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t32895, NM(49), t32894, SITE(21298)); t32894; }); });
(void)({ const Value t32896 = c2_17093->v; invoke(t32896, NM(134), SITE(21299), nullptr, uint32_t(0)); });
if (less(get(L2_17146->v, NM(223), SITE(21300)), Value(0.1), 1)) {
{
(void)({ const Value t32897 = c2_17093->v; invoke(t32897, NM(132), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32898 = c2_17093->v; ({ const Value t32899[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32898, NM(139), SITE(21302), t32899, uint32_t(2)); }); });
(void)({ const Value t32900 = c2_17093->v; ({ const Value t32901[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32900, NM(138), SITE(21303), t32901, uint32_t(2)); }); });
(void)({ const Value t32902 = c2_17093->v; ({ const Value t32903[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32902, NM(138), SITE(21304), t32903, uint32_t(2)); }); });
(void)({ const Value t32904 = c2_17093->v; invoke(t32904, NM(137), SITE(21305), nullptr, uint32_t(0)); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32905 = c2_17093->v; ({ const Value t32906[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8))), Value((W6_17746 * 1.28)), Value((H5_17747 * 0.3))}; invoke(t32905, NM(227), SITE(21306), t32906, uint32_t(4)); }); });
}
}
(void)({ Value t32915 = c2_17093->v; ({ const Value t32914 = (less(white2_17140->v, Value(0.3), 1) ? ({ const Value t32907[] = {({ const Value t32908[] = {f2114(z_17725, ({ const Value t32909[] = {get(L2_17146->v, NM(62), SITE(21307)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21308))))))}; call(G.mixc_1313, undefined, t32909, uint32_t(3)); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21309)), Value((0.3 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21310))))))}; call(G.mixc_1313, undefined, t32908, uint32_t(3)); })}; call(G.css_1312, undefined, t32907, uint32_t(1)); }) : ({ const Value t32910[] = {({ const Value t32911[] = {f2114(z_17725, ({ const Value t32912 = L2_17146->v; ({ const Value t32913[] = {(less(q2_17749, Value(0.7), 0) ? G.ROOF_1391 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t32912, NM(350), SITE(21311), t32913, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21312)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21313)))))))}; call(G.mixc_1313, undefined, t32911, uint32_t(3)); })}; call(G.css_1312, undefined, t32910, uint32_t(1)); })); set(t32915, NM(49), t32914, SITE(21314)); t32914; }); });
(void)({ const Value t32916 = c2_17093->v; invoke(t32916, NM(134), SITE(21315), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_17093->v; invoke(t32917, NM(132), SITE(21316), nullptr, uint32_t(0)); });
(void)({ const Value t32918 = c2_17093->v; ({ const Value t32919[] = {x12_17743, y_17748}; invoke(t32918, NM(139), SITE(21317), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = c2_17093->v; ({ const Value t32921[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32920, NM(138), SITE(21318), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = c2_17093->v; ({ const Value t32923[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32922, NM(138), SITE(21319), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = c2_17093->v; ({ const Value t32925[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32924, NM(138), SITE(21320), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = c2_17093->v; ({ const Value t32927[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32926, NM(138), SITE(21321), t32927, uint32_t(2)); }); });
}
}
(void)({ Value t32931 = c2_17093->v; ({ const Value t32930 = ({ const Value t32928[] = {({ const Value t32929[] = {line8_17182->v, get(L2_17146->v, NM(238), SITE(21322)), Value(f2112(z_17725, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t32929, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32928, uint32_t(2)); }); set(t32931, NM(131), t32930, SITE(21323)); t32930; }); });
(void)({ const double t32932 = 0.8; set(c2_17093->v, NM(135), Value(t32932), SITE(21324)); t32932; });
(void)({ const Value t32933 = c2_17093->v; invoke(t32933, NM(136), SITE(21325), nullptr, uint32_t(0)); });
if (awake_17741) {
{
(void)({ Value t32936 = c2_17093->v; ({ const Value t32935 = ({ const Value t32934[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32934, uint32_t(2)); }); set(t32936, NM(49), t32935, SITE(21326)); t32935; }); });
(void)({ const Value t32937 = c2_17093->v; ({ const Value t32938[] = {add(x12_17743, Value((W6_17746 * 0.22))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32937, NM(235), SITE(21327), t32938, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.6)), 0)) {
(void)({ const Value t32939 = c2_17093->v; ({ const Value t32940[] = {add(x12_17743, Value((W6_17746 * 0.6))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32939, NM(235), SITE(21328), t32940, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_17741) {
continue;
}
(void)({ Value t32943 = c2_17093->v; ({ const Value t32942 = ({ const Value t32941[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32941, uint32_t(2)); }); set(t32943, NM(49), t32942, SITE(21329)); t32942; }); });
Value y12_17744 = ({ Value t32947 = add(element(Y_17245->v, j_17738), Value(1.0)); add(t32947, Value(({ double t32946 = Jmin(14.0, (({ Value t32944 = element(B8_17246->v, j_17738); (num(t32944) - num(element(Y_17245->v, j_17738))); }) * 0.3)); (t32946 * num(({ const Value t32945[] = {get(world_17095, NM(72), SITE(21330)), Value(762.0), i_17734->v}; call(G.hash_29, undefined, t32945, uint32_t(3)); }))); }))); });
(void)({ const Value t32948 = c2_17093->v; ({ const Value t32949[] = {x12_17743, y12_17744, sz_17742, sz_17742}; invoke(t32948, NM(235), SITE(21331), t32949, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.35)), 0)) {
(void)({ const Value t32950 = c2_17093->v; ({ const Value t32951[] = {add(x12_17743, Value((num(sz_17742) * 2.4))), add(y12_17744, Value(0.4)), sz_17742, sz_17742}; invoke(t32950, NM(235), SITE(21332), t32951, uint32_t(4)); }); });
}
if (less(r_17736, Value((p_17737 * 0.15)), 0)) {
(void)({ const Value t32952 = c2_17093->v; ({ const Value t32953[] = {add(x12_17743, Value((num(sz_17742) * 6.0))), add(y12_17744, sz_17742), sz_17742, sz_17742}; invoke(t32952, NM(235), SITE(21333), t32953, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// sag 51843
Value f1972(Value A4_18178, Value B12_18179, double d_18180, double u_18181, double m3_18049) { 
double q2_18182 = (1.0 - u_18181); double e_18183 = ((num(({ Value t34336 = element(A4_18178, 1.0); add(t34336, element(B12_18179, 1.0)); })) / 2.0) + (d_18180 * m3_18049));
return listed({({ Value t34338 = element(A4_18178, 0.0); add(t34338, Value((({ Value t34337 = element(B12_18179, 0.0); (num(t34337) - num(element(A4_18178, 0.0))); }) * u_18181))); }), Value(({ double t34339 = (((q2_18182 * q2_18182) * num(element(A4_18178, 1.0))) + (((2.0 * q2_18182) * u_18181) * e_18183)); (t34339 + ((u_18181 * u_18181) * num(element(B12_18179, 1.0)))); }))});
}
// at11 52019
Value f1985(Value X2_18264, Box* PX_17125, Value z_18250, Box* PY_17126, Value world_17095, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X2_18264, z_18250, carX_17120, s2_17116, f3_17114, dz_17106), Value((less(z_18250, Value(52.0), 0) ? f2095(({ const Value t34693 = world_17095; ({ const Value t34694[] = {X2_18264}; invoke(t34693, NM(338), SITE(22354), t34694, uint32_t(1)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) : (f2095(({ const Value t34695 = land_17111->v; ({ const Value t34696[] = {X2_18264, z_18250}; invoke(t34695, NM(6), SITE(22355), t34696, uint32_t(2)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)))});
}
Value w1985(const Call& c) { (void)c; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1985(c[0], PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// sign4 52915
Value f2052(Value i_18709, Value hot4_18710, Value world_17095, Box* f3_17114, Box* dz_17106, Box* PX_17125, Value box10_17094, Box* right_17124, Box* L2_17146, Box* c2_17093, Box* near11_17229, Box* board9_17316, Value st4_17096, Box* PY_17126, Box* line8_17182, Box* pale2_17181, Box* smear_17187, Box* RG_17107, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
bool US2_18711 = equal(get(get(world_17095, NM(62), SITE(22925)), NM(1133), SITE(22926)), TX(1583));
Value z_18712 = f2139(get(i_18709, NM(81), SITE(22927)), world_17095, land_17111); double K_18713 = (num(f3_17114->v) / num(add(z_18712, dz_17106->v)));
if (equal(get(i_18709, NM(9), SITE(22928)), TX(17))) {
for (Walk t35740(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t35740.next();) { Value d_18728 = t35740.now();
{
Box* X_18729 = box(Value((({ Value t35741 = get(i_18709, NM(81), SITE(22929)); (num(t35741) - num(get(G.STOP_527, NM(127), SITE(22930)))); }) - num(d_18728))));
if (truthy(({ const Value t35742 = near11_17229->v; ({ const Value t35743[] = {Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(X_18729), 0)}, 2))}; invoke(t35742, NM(8), SITE(22931), t35743, uint32_t(1)); }); }))) {
(void)(X_18729->v = Value((num(X_18729->v) - 26.0)));
}
if (!f2053(X_18729->v, MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value a2_18730 = f2054(X_18729->v, L2_17146, hot4_18710); double W6_18731 = (less(d_18728, Value(300.0), 1) ? 44.0 : 13.0); const Value t35750 = listOf(({ Value t35747 = X_18729->v; double t35748 = (less(d_18728, Value(300.0), 1) ? 17.0 : 17.0); Value t35749 = ({ const Value t35744[] = {({ const Value t35745[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_18730}; call(G.mixc_1313, undefined, t35745, uint32_t(3)); })}; call(G.css_1312, undefined, t35744, uint32_t(1)); }); f2050(t35747, z_18712, Value(1.5), Value(W6_18731), Value(t35748), t35749, ({ const Value t35746[] = {G.WHITE8_1386, Value((0.8 * num(a2_18730)))}; call(G.css_1312, undefined, t35746, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18732 = element(t35750, 0.0); Value y_18733 = element(t35750, 1.0);
if (less(d_18728, Value(300.0), 1)) {
{
(void)f2059((num(x_18732) - 15.0), y_18733, a2_18730, c2_17093);
(void)({ Value t35752 = (equal(get(st4_17096, NM(830), SITE(22932)), TX(640)) ? add((equal(d_18728, Value(2000.0)) ? TX(1686) : TX(1687)), TX(1688)) : add(Value((num(d_18728) / 1000.0)), TX(1689))); Value t35753 = add(x_18732, Value(7.0)); Value t35754 = add(y_18733, Value(4.0)); f2055(t35752, t35753, t35754, ({ const Value t35751[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35751, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
}
} else {
{
(void)({ Value t35757 = c2_17093->v; ({ const Value t35756 = ({ const Value t35755[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35755, uint32_t(2)); }); set(t35757, NM(131), t35756, SITE(22933)); t35756; }); });
(void)({ const double t35758 = 1.5; set(c2_17093->v, NM(135), Value(t35758), SITE(22934)); t35758; });
(void)({ const Value t35759 = c2_17093->v; invoke(t35759, NM(132), SITE(22935), nullptr, uint32_t(0)); });
{ double e_18735 = 0.0;
for (; ({ double t35761 = e_18735; (t35761 < (num(d_18728) / 100.0)); }); (e_18735 = (e_18735 + 1.0))) {
{
(void)({ const Value t35762 = c2_17093->v; ({ const Value t35763[] = {Value((num(x_18732) - 3.5)), Value(({ Value t35764 = add(y_18733, Value(5.0)); (num(t35764) - (e_18735 * 4.4)); }))}; invoke(t35762, NM(139), SITE(22936), t35763, uint32_t(2)); }); });
(void)({ const Value t35765 = c2_17093->v; ({ const Value t35766[] = {add(x_18732, Value(3.5)), Value(({ Value t35767 = add(y_18733, Value(2.0)); (num(t35767) - (e_18735 * 4.4)); }))}; invoke(t35765, NM(138), SITE(22937), t35766, uint32_t(2)); }); });
}
} }
(void)({ const Value t35768 = c2_17093->v; invoke(t35768, NM(136), SITE(22938), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35769 = 1.0; set(c2_17093->v, NM(151), Value(t35769), SITE(22939)); t35769; });
}
}
}
if ((equal(get(i_18709, NM(9), SITE(22940)), TX(181)) && US2_18711)) {
{
if (!f2053(get(i_18709, NM(81), SITE(22941)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value a2_18736 = f2054(get(i_18709, NM(81), SITE(22942)), L2_17146, hot4_18710); Value n3_18737 = (equal(get(st4_17096, NM(830), SITE(22945)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22943))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22944))); const Value t35773 = listOf(({ Value t35772 = get(i_18709, NM(81), SITE(22946)); f2050(t35772, z_18712, Value(1.9), Value(19.0), Value(24.0), ({ const Value t35770[] = {({ const Value t35771[] = {get(L2_17146->v, NM(62), SITE(22947)), G.WHITE8_1386, Value((0.82 * num(a2_18736)))}; call(G.mixc_1313, undefined, t35771, uint32_t(3)); })}; call(G.css_1312, undefined, t35770, uint32_t(1)); }), TX(1690), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18738 = element(t35773, 0.0); Value y_18739 = element(t35773, 1.0);
(void)f2055(TX(1691), x_18738, Value((num(y_18739) - 5.4)), TX(1690), 5.0, 700.0, c2_17093);
(void)f2055(TX(1692), x_18738, Value((num(y_18739) - 0.6)), TX(1690), 5.0, 700.0, c2_17093);
(void)({ Value t35774 = add(y_18739, Value(9.4)); f2055(n3_18737, x_18738, t35774, TX(1690), (less(n3_18737, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17093); });
(void)({ const double t35775 = 1.0; set(c2_17093->v, NM(151), Value(t35775), SITE(22948)); t35775; });
return undefined;
}
}
if ((equal(get(i_18709, NM(9), SITE(22949)), TX(181)) && f2053(get(i_18709, NM(81), SITE(22950)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106))) {
{
Value a2_18740 = f2054(get(i_18709, NM(81), SITE(22951)), L2_17146, hot4_18710); Value x_18741 = f2094(get(i_18709, NM(81), SITE(22952)), z_18712, carX_17120, s2_17116, f3_17114, dz_17106); double y_18742 = f2095(({ const Value t35776 = world_17095; ({ const Value t35777[] = {get(i_18709, NM(81), SITE(22953))}; invoke(t35776, NM(338), SITE(22954), t35777, uint32_t(1)); }); }), z_18712, yh_17122, H0_17119, f3_17114, dz_17106); double yy_18743 = (y_18742 - (2.5 * K_18713)); double R3_18744 = 8.6;
(void)({ Value t35781 = c2_17093->v; ({ const Value t35780 = ({ const Value t35778[] = {({ const Value t35779[] = {line8_17182->v, pale2_17181->v, Value(0.45)}; call(G.mixc_1313, undefined, t35779, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35778, uint32_t(2)); }); set(t35781, NM(131), t35780, SITE(22955)); t35780; }); });
(void)({ const double t35782 = Jmax(1.4, (0.07 * K_18713)); set(c2_17093->v, NM(135), Value(t35782), SITE(22956)); t35782; });
(void)({ const Value t35783 = c2_17093->v; invoke(t35783, NM(132), SITE(22957), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_17093->v; ({ const Value t35785[] = {x_18741, Value(y_18742)}; invoke(t35784, NM(139), SITE(22958), t35785, uint32_t(2)); }); });
(void)({ const Value t35786 = c2_17093->v; ({ const Value t35787[] = {x_18741, Value((yy_18743 + R3_18744))}; invoke(t35786, NM(138), SITE(22959), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_17093->v; invoke(t35788, NM(136), SITE(22960), nullptr, uint32_t(0)); });
(void)({ Value t35791 = c2_17093->v; ({ const double t35790 = (1.0 - (0.5 * num(({ const Value t35789[] = {Value(((num(smear_17187->v) * K_18713) / 30.0))}; call(G.clamp_25, undefined, t35789, uint32_t(1)); })))); set(t35791, NM(151), Value(t35790), SITE(22961)); t35790; }); });
(void)({ const Value t35792 = c2_17093->v; invoke(t35792, NM(132), SITE(22962), nullptr, uint32_t(0)); });
(void)({ const Value t35793 = c2_17093->v; ({ const Value t35794[] = {x_18741, Value(yy_18743), Value(R3_18744), Value(0.0), Value(G.TAU30_1375)}; invoke(t35793, NM(146), SITE(22963), t35794, uint32_t(5)); }); });
(void)({ Value t35798 = c2_17093->v; ({ const Value t35797 = ({ const Value t35795[] = {({ const Value t35796[] = {get(L2_17146->v, NM(62), SITE(22964)), G.WHITE8_1386, Value((0.82 * num(a2_18740)))}; call(G.mixc_1313, undefined, t35796, uint32_t(3)); })}; call(G.css_1312, undefined, t35795, uint32_t(1)); }); set(t35798, NM(49), t35797, SITE(22965)); t35797; }); });
(void)({ const Value t35799 = c2_17093->v; invoke(t35799, NM(134), SITE(22966), nullptr, uint32_t(0)); });
if (truthy(get(i_18709, NM(141), SITE(22967)))) {
{
(void)({ Value t35803 = c2_17093->v; ({ const Value t35802 = ({ const Value t35800[] = {({ const Value t35801[] = {get(L2_17146->v, NM(62), SITE(22968)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_18740}; call(G.mixc_1313, undefined, t35801, uint32_t(3)); })}; call(G.css_1312, undefined, t35800, uint32_t(1)); }); set(t35803, NM(131), t35802, SITE(22969)); t35802; }); });
(void)({ const double t35804 = 2.2; set(c2_17093->v, NM(135), Value(t35804), SITE(22970)); t35804; });
(void)({ const Value t35805 = c2_17093->v; invoke(t35805, NM(132), SITE(22971), nullptr, uint32_t(0)); });
(void)({ const Value t35806 = c2_17093->v; ({ const Value t35807[] = {x_18741, Value(yy_18743), Value((R3_18744 - 1.2)), Value(0.0), Value(G.TAU30_1375)}; invoke(t35806, NM(146), SITE(22972), t35807, uint32_t(5)); }); });
(void)({ const Value t35808 = c2_17093->v; invoke(t35808, NM(136), SITE(22973), nullptr, uint32_t(0)); });
(void)({ Value t35809 = (equal(get(st4_17096, NM(830), SITE(22976)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22974))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22975))); f2055(t35809, x_18741, Value((yy_18743 + 3.8)), TX(1690), (less(get(i_18709, NM(141), SITE(22977)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17093); });
}
} else {
{
(void)({ const Value t35810 = TX(317); set(c2_17093->v, NM(131), t35810, SITE(22978)); t35810; });
(void)({ const double t35811 = 1.0; set(c2_17093->v, NM(135), Value(t35811), SITE(22979)); t35811; });
(void)({ const Value t35812 = c2_17093->v; invoke(t35812, NM(132), SITE(22980), nullptr, uint32_t(0)); });
for (Walk t35813(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t35813.next();) { Value q2_18745 = t35813.now();
{
(void)({ const Value t35814 = c2_17093->v; ({ const Value t35815[] = {add(Value((num(x_18741) - 5.0)), q2_18745), Value(((yy_18743 + 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35814, NM(139), SITE(22981), t35815, uint32_t(2)); }); });
(void)({ const Value t35816 = c2_17093->v; ({ const Value t35817[] = {add(add(x_18741, Value(5.0)), q2_18745), Value(((yy_18743 - 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35816, NM(138), SITE(22982), t35817, uint32_t(2)); }); });
}
}
(void)({ const Value t35818 = c2_17093->v; invoke(t35818, NM(136), SITE(22983), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35819 = 1.0; set(c2_17093->v, NM(151), Value(t35819), SITE(22984)); t35819; });
}
}

if (equal(get(i_18709, NM(9), SITE(22985)), TX(162))) {
(void)({ Value t35824 = get(i_18709, NM(81), SITE(22986)); Value t35825 = get(i_18709, NM(18), SITE(22987)); f2057(t35824, t35825, (equal(get(st4_17096, NM(830), SITE(22992)), TX(640)) ? add(({ const Value t35820 = Value(Jround((num(get(i_18709, NM(338), SITE(22988))) * 3.281))); ({ const Value t35821[] = {TX(1693)}; invoke(t35820, NM(1424), SITE(22989), t35821, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35822 = get(i_18709, NM(338), SITE(22990)); ({ const Value t35823[] = {TX(1693)}; invoke(t35822, NM(1424), SITE(22991), t35823, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(22993)), TX(97))) {
{
Value id_18756 = get(get(world_17095, NM(62), SITE(22994)), NM(1), SITE(22995));
(void)({ Value t35826 = get(i_18709, NM(81), SITE(22996)); Value t35827 = get(i_18709, NM(18), SITE(22997)); Value t35828 = (equal(id_18756, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_18756, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2057(t35826, t35827, null, t35828, (equal(id_18756, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
}
if (equal(get(i_18709, NM(9), SITE(22998)), TX(160))) {
(void)({ Value t35833 = get(i_18709, NM(81), SITE(22999)); Value t35834 = add(TX(1695), get(i_18709, NM(86), SITE(23000))); f2057(t35833, t35834, (equal(get(st4_17096, NM(830), SITE(23005)), TX(640)) ? add(({ const Value t35829 = Value(Jround((num(get(i_18709, NM(338), SITE(23001))) * 3.281))); ({ const Value t35830[] = {TX(1693)}; invoke(t35829, NM(1424), SITE(23002), t35830, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35831 = get(i_18709, NM(338), SITE(23003)); ({ const Value t35832[] = {TX(1693)}; invoke(t35831, NM(1424), SITE(23004), t35832, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23006)), TX(41))) {
(void)({ double t35835 = (num(get(i_18709, NM(81), SITE(23007))) - 45.0); f2057(Value(t35835), get(i_18709, NM(18), SITE(23008)), undefined, undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23009)), TX(42))) {
(void)({ double t35840 = (num(get(i_18709, NM(81), SITE(23010))) - 130.0); Value t35841 = get(i_18709, NM(18), SITE(23011)); f2057(Value(t35840), t35841, (equal(get(st4_17096, NM(830), SITE(23018)), TX(640)) ? add(({ const Value t35836 = Value((num(get(i_18709, NM(11), SITE(23012))) / 1609.0)); ({ const Value t35837[] = {Value(1.0)}; invoke(t35836, NM(145), SITE(23013), t35837, uint32_t(1)); }); }), TX(1688)) : (less(get(i_18709, NM(11), SITE(23017)), Value(950.0), 1) ? add(({ const Value t35838 = Value((num(get(i_18709, NM(11), SITE(23014))) / 1000.0)); ({ const Value t35839[] = {Value(1.0)}; invoke(t35838, NM(145), SITE(23015), t35839, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(get(i_18709, NM(11), SITE(23016))) / 10.0)) * 10.0)), TX(1586)))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23019)), TX(18))) {
for (Walk t35842(listed({Value(1000.0), Value(300.0)})); t35842.next();) { Value e_18757 = t35842.now();
{
double X_18758 = (({ Value t35843 = get(i_18709, NM(81), SITE(23020)); (num(t35843) - num(get(G.STOP_527, NM(127), SITE(23021)))); }) - num(e_18757));
if (!f2053(Value(X_18758), 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value q2_18759 = f2054(Value(X_18758), L2_17146, hot4_18710); Value t_18760 = (equal(e_18757, Value(1000.0)) ? (equal(get(st4_17096, NM(830), SITE(23022)), TX(640)) ? TX(1696) : TX(1697)) : (equal(get(st4_17096, NM(830), SITE(23023)), TX(640)) ? TX(1698) : TX(1699))); const Value t35848 = listOf(({ Value t35847 = ({ const Value t35844[] = {({ const Value t35845[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_18759}; call(G.mixc_1313, undefined, t35845, uint32_t(3)); })}; call(G.css_1312, undefined, t35844, uint32_t(1)); }); f2050(Value(X_18758), z_18712, Value(1.6), Value((US2_18711 ? 66.0 : 56.0)), Value((US2_18711 ? 26.0 : 17.0)), t35847, ({ const Value t35846[] = {G.WHITE8_1386, Value((0.7 * num(q2_18759)))}; call(G.css_1312, undefined, t35846, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18761 = element(t35848, 0.0); Value y_18762 = element(t35848, 1.0);
if (US2_18711) {
{
(void)({ double t35850 = (num(y_18762) - 1.0); f2055(TX(1700), x_18761, Value(t35850), ({ const Value t35849[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35849, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
(void)({ Value t35852 = add(y_18762, Value(9.5)); f2055(t_18760, x_18761, t35852, ({ const Value t35851[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35851, uint32_t(2)); }), 9.5, MISSING, c2_17093); });
}
} else {
{
(void)({ double t35854 = (num(x_18761) - 20.0); Value t35855 = add(y_18762, Value(4.8)); f2055(TX(1424), Value(t35854), t35855, ({ const Value t35853[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35853, uint32_t(2)); }), 13.0, 700.0, c2_17093); });
(void)f2058((num(x_18761) - 6.0), y_18762, q2_18759, c2_17093);
(void)({ Value t35857 = add(x_18761, Value(14.0)); Value t35858 = add(y_18762, Value(4.0)); f2055(t_18760, t35857, t35858, ({ const Value t35856[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35856, uint32_t(2)); }), 10.0, MISSING, c2_17093); });
}
}
(void)({ const double t35859 = 1.0; set(c2_17093->v, NM(151), Value(t35859), SITE(23024)); t35859; });
}
}
}
if ((((equal(get(i_18709, NM(9), SITE(23025)), TX(18)) || equal(get(i_18709, NM(9), SITE(23026)), TX(163))) && f2053(Value((num(get(i_18709, NM(81), SITE(23027))) - 20.0)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) && !truthy(get(element(RG_17107->v, get(({ const Value t35860 = world_17095; ({ const Value t35861[] = {get(i_18709, NM(81), SITE(23028))}; invoke(t35860, NM(64), SITE(23029), t35861, uint32_t(1)); }); }), NM(67), SITE(23030))), NM(98), SITE(23031))))) {
{
bool wide3_18763 = (US2_18711 && equal(get(i_18709, NM(9), SITE(23032)), TX(18))); const Value t35867 = listOf(({ double t35865 = (num(get(i_18709, NM(81), SITE(23033))) - 20.0); Value t35866 = ({ const Value t35862[] = {({ const Value t35863[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2054(get(i_18709, NM(81), SITE(23034)), L2_17146, hot4_18710)}; call(G.mixc_1313, undefined, t35863, uint32_t(3)); })}; call(G.css_1312, undefined, t35862, uint32_t(1)); }); f2050(Value(t35865), z_18712, Value(1.5), Value((wide3_18763 ? 54.0 : 15.0)), Value(15.0), t35866, ({ const Value t35864[] = {G.WHITE8_1386, Value(0.7)}; call(G.css_1312, undefined, t35864, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18764 = element(t35867, 0.0); Value y_18765 = element(t35867, 1.0);
if (equal(get(i_18709, NM(9), SITE(23035)), TX(18))) {
(void)({ Value t35869 = add(y_18765, Value((wide3_18763 ? 3.8 : 4.6))); f2055((wide3_18763 ? TX(1700) : TX(1424)), x_18764, t35869, ({ const Value t35868[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35868, uint32_t(2)); }), (wide3_18763 ? 10.5 : 13.0), MISSING, c2_17093); });
} else {
{
(void)({ Value t35872 = c2_17093->v; ({ const Value t35871 = ({ const Value t35870[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35870, uint32_t(2)); }); set(t35872, NM(131), t35871, SITE(23036)); t35871; }); });
(void)({ const double t35873 = 1.1; set(c2_17093->v, NM(135), Value(t35873), SITE(23037)); t35873; });
(void)({ const Value t35874 = c2_17093->v; invoke(t35874, NM(132), SITE(23038), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_17093->v; ({ const Value t35876[] = {Value((num(x_18764) - 5.0)), add(y_18765, Value(3.5))}; invoke(t35875, NM(139), SITE(23039), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_17093->v; ({ const Value t35878[] = {Value((num(x_18764) - 1.5)), Value((num(y_18765) - 2.5))}; invoke(t35877, NM(138), SITE(23040), t35878, uint32_t(2)); }); });
(void)({ const Value t35879 = c2_17093->v; ({ const Value t35880[] = {add(x_18764, Value(1.0)), add(y_18765, Value(1.0))}; invoke(t35879, NM(138), SITE(23041), t35880, uint32_t(2)); }); });
(void)({ const Value t35881 = c2_17093->v; ({ const Value t35882[] = {add(x_18764, Value(2.8)), Value((num(y_18765) - 1.0))}; invoke(t35881, NM(138), SITE(23042), t35882, uint32_t(2)); }); });
(void)({ const Value t35883 = c2_17093->v; ({ const Value t35884[] = {add(x_18764, Value(5.4)), add(y_18765, Value(3.5))}; invoke(t35883, NM(138), SITE(23043), t35884, uint32_t(2)); }); });
(void)({ const Value t35885 = c2_17093->v; invoke(t35885, NM(136), SITE(23044), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35886 = 1.0; set(c2_17093->v, NM(151), Value(t35886), SITE(23045)); t35886; });
}
}
return undefined;
}
Value w2052(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17096 = c.fn->held_()[10]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2052(c[0], c[1], world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, L2_17146, c2_17093, near11_17229, board9_17316, st4_17096, PY_17126, line8_17182, pale2_17181, smear_17187, RG_17107, land_17111, carX_17120, s2_17116, yh_17122, H0_17119)); }
// go4 49938
Value f2128(Value K_19140, Value paint4_19137, Value mk_19138) { 
return ({ const Value t36767[] = {K_19140, ({ Value t36769; t36769 = ({ const Value t36770 = mk_19138; if (t36770.none()) goto L36768; ({ const Value t36771[] = {K_19140}; call(t36770, undefined, t36771, uint32_t(1)); }); }); L36768: t36769; })}; call(paint4_19137, undefined, t36767, uint32_t(2)); });
}
// function 50384
Value w2140(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19233 = c[0]; 
return Value(((equal(get(i_19233, NM(9), SITE(23650)), TX(41)) && less(get(i_19233, NM(81), SITE(23651)), X12_17222->v, 0)) && less(get(i_19233, NM(82), SITE(23652)), X02_17221->v, 1)));
}
// function 50643
Value w2167(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19275 = c.fn->held_()[1];  Value X_19343 = c[0]; 
return ({ const Value t37008 = land_17111->v; ({ const Value t37009[] = {X_19343, z_19275}; invoke(t37008, NM(6), SITE(23720), t37009, uint32_t(2)); }); });
}
// function 53590
Value w2201(const Call& c) { (void)c;   const double y_19486 = num(c.fn->held_()[0]); const double up6_19495 = num(c.fn->held_()[1]); const Value a2_19517 = c.fn->held_()[2];  Value b_19518 = c[0]; 
return add(Value((y_19486 + (up6_19495 * num(a2_19517)))), b_19518);
}
// strata 58484
Value f2313(Value K_20245, Value z_20246, Value i0_20247, Value N8_20248, Value x02_20249, Value dx_20250, Value SP_20251, Value Y_20252, Value want_20253, Value bands_20254, double al_20255, double wave_20256) { Globals& G = *now_; if (missing(al_20255)) al_20255 = 1.0; if (missing(wave_20256)) wave_20256 = 1.0; 
const Value t38825 = K_20245; needObject(t38825); Value c2_20257 = get(t38825, NM(99), SITE(24923)); Value css11_20258 = get(t38825, NM(188), SITE(24924)); Value sd_20259 = get(get(K_20245, NM(90), SITE(24925)), NM(72), SITE(24926)); Value W6_20260 = get(K_20245, NM(90), SITE(24927)); double m3_20261 = ({ Value t38826 = get(K_20245, NM(154), SITE(24928)); (num(t38826) / num(add(z_20246, get(K_20245, NM(249), SITE(24929))))); });
(void)({ const Value t38827[] = {N8_20248, Value(function(w2314, "", 1, {W6_20260, i0_20247, dx_20250, want_20253}, 2)), Value(function(w2315, "", 2, {c2_20257, x02_20249, SP_20251, Y_20252, K_20245, bands_20254, z_20246, Value(wave_20256), Value(m3_20261), sd_20259, i0_20247, dx_20250, css11_20258, Value(al_20255)}, 2))}; call(G.runs_1648, undefined, t38827, uint32_t(3)); });
return undefined;
}
// function 59828
Value w2396(const Call& c) { (void)c;     Value q2_20826 = c[0]; Value e_20827 = c[1]; 
return e_20827;
}
// eyes 65257
Value f2467(Value K_21324, Value q2_21325, Value T4_21326, double r_21327, double h4_21328) { Globals& G = *now_; 
Value see3_21329 = ({ const Value t41076 = get(K_21324, NM(190), SITE(26304)); ({ const Value t41077[] = {({ const Value t41078 = T4_21326; ({ const Value t41079[] = {Value(89.0)}; invoke(t41078, NM(97), SITE(26305), t41079, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t41076, NM(171), SITE(26306), t41077, uint32_t(4)); }); });
if (less(see3_21329, Value(0.01), 0)) {
return undefined;
}
{ double j_21330 = 0.0;
for (; (j_21330 < 2.0); (j_21330 = (j_21330 + 1.0))) {
{
Value P14_21331 = ({ const Value t41081[] = {K_21324, ({ Value t41084 = get(q2_21325, NM(81), SITE(26307)); add(t41084, Value(((r_21327 * (num(({ const Value t41082 = T4_21326; ({ const Value t41083[] = {Value((90.0 + j_21330))}; invoke(t41082, NM(97), SITE(26308), t41083, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_21325, NM(74), SITE(26309))}; call(G.spot_1830, undefined, t41081, uint32_t(3)); });
if ((std::sin(({ double t41085 = (num(get(K_21324, NM(94), SITE(26310))) * 0.7); (t41085 + (j_21330 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t41086(listed({Value(0.0), Value(0.14)})); t41086.next();) { Value a2_21332 = t41086.now();
{
(void)({ Value t41090 = get(K_21324, NM(99), SITE(26312)); ({ const Value t41089 = ({ const Value t41087 = K_21324; ({ const Value t41088[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_21329)))}; invoke(t41087, NM(188), SITE(26311), t41088, uint32_t(2)); }); }); set(t41090, NM(49), t41089, SITE(26313)); t41089; }); });
(void)({ const Value t41091 = get(K_21324, NM(99), SITE(26314)); ({ const Value t41092[] = {({ const Value t41093 = P14_21331; ({ const Value t41094[] = {a2_21332}; invoke(t41093, NM(76), SITE(26315), t41094, uint32_t(1)); }); }), ({ const Value t41095 = P14_21331; ({ const Value t41096[] = {Value(h4_21328)}; invoke(t41095, NM(198), SITE(26316), t41096, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t41091, NM(235), SITE(26317), t41092, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// counter2 66072
Value f2479(double a2_21383, double w_21384, double b_21385, double h4_21386, Value P14_21364, Value K_21363, Value r_21365, Value lit6_21369, bool all6_21373) { Globals& G = *now_; if (missing(b_21385)) b_21385 = 0.9; if (missing(h4_21386)) h4_21386 = 1.3; 
(void)({ const Value t41285 = P14_21364; ({ const Value t41286[] = {Value(a2_21383), Value(b_21385), Value(w_21384), Value(h4_21386), ({ const Value t41287 = K_21363; ({ const Value t41288[] = {({ const Value t41289 = K_21363; ({ const Value t41290[] = {({ const Value t41291 = get(K_21363, NM(190), SITE(26413)); ({ const Value t41292[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t41291, NM(229), SITE(26414), t41292, uint32_t(1)); }); }), G.WARM9_1825, Value(((less(({ const Value t41293[] = {Value(9.0)}; call(r_21365, undefined, t41293, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_21369)))}; invoke(t41289, NM(189), SITE(26415), t41290, uint32_t(3)); }); })}; invoke(t41287, NM(188), SITE(26416), t41288, uint32_t(1)); }); })}; invoke(t41285, NM(204), SITE(26417), t41286, uint32_t(5)); }); });
if (all6_21373) {
(void)({ const Value t41294 = P14_21364; ({ const Value t41295[] = {listed({listed({listed({Value((a2_21383 + (w_21384 / 3.0))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 / 3.0))), Value((b_21385 + h4_21386))})}), listed({listed({Value((a2_21383 + (w_21384 * 0.66))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 * 0.66))), Value((b_21385 + h4_21386))})})}), ({ const Value t41296 = K_21363; ({ const Value t41297[] = {G.BLACK8_1826, Value(0.45)}; invoke(t41296, NM(188), SITE(26418), t41297, uint32_t(2)); }); }), Value(0.7)}; invoke(t41294, NM(205), SITE(26419), t41295, uint32_t(3)); }); });
}
return undefined;
}
// function 67143
Value w2539(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value __21884 = c[0]; Value e_21885 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_21849, Value(0.8))) * num(e_21885)) / 17.0))), Value(2.72)}), listed({Value(((num(w_21849) * num(e_21885)) / 17.0)), Value(3.28)})});
}
// function 67144
Value w2540(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value a2_21886 = c[0]; 
return listed({listed({Value((num(a2_21886) * num(w_21849))), Value(0.1)}), listed({Value((num(a2_21886) * num(w_21849))), Value(2.7)})});
}
// cane 78355
Value f2806(Value K_24227, Value n3_24228, Value z_24229, Value i0_24230, Value N8_24231, Value x02_24232, Value dx_24233, Value SP_24234, Value Y_24235) { Globals& G = *now_; 
const Value t47086 = K_24227; needObject(t47086); Value c2_24236 = get(t47086, NM(99), SITE(29860)); Value css11_24237 = get(t47086, NM(188), SITE(29861)); Value mixc12_24238 = get(t47086, NM(189), SITE(29862)); Value L2_24239 = get(t47086, NM(190), SITE(29863)); Value world_24240 = get(t47086, NM(90), SITE(29864)); Value tone3_24241 = get(t47086, NM(248), SITE(29865)); Value f3_24242 = get(t47086, NM(154), SITE(29866)); Value dz_24243 = get(t47086, NM(249), SITE(29867)); double m3_24244 = (num(f3_24242) / num(add(z_24229, dz_24243))); Value F6_24245 = element(G.CANE_2249, z_24229); Value sd_24246 = get(world_24240, NM(72), SITE(29868)); Value ripe_24247 = ({ const Value t47087[] = {K_24227}; call(G.season2_2221, undefined, t47087, uint32_t(1)); }); double wind_24248 = (std::sin((num(get(K_24227, NM(94), SITE(29869))) * 0.8)) * 0.12);

Value green4_24251 = ({ const Value t47088[] = {z_24229, ({ const Value t47089 = L2_24239; ({ const Value t47090[] = {({ const Value t47091[] = {listed({Value(98.0), Value(134.0), Value(62.0)}), listed({Value(146.0), Value(146.0), Value(78.0)}), Value((num(ripe_24247) * 0.4))}; call(mixc12_24238, undefined, t47091, uint32_t(3)); })}; invoke(t47089, NM(229), SITE(29870), t47090, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47088, uint32_t(2)); }); Value soil_24252 = ({ const Value t47092[] = {z_24229, ({ const Value t47093 = L2_24239; ({ const Value t47094[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t47093, NM(229), SITE(29871), t47094, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47092, uint32_t(2)); }); Value run9_24253 = Value(array());
Box* l_24254 = box(Value(array())); Box* what_24255 = box(Value(0.0));

{ double i_24260 = 0.0;
for (; less(Value(i_24260), N8_24231, 0); (i_24260 = (i_24260 + 1.0))) {
{
double X_24261 = (num(add(i0_24230, Value(i_24260))) * num(dx_24233)); double u_24262 = ({ double t47096 = (X_24261 / num(F6_24245)); (t47096 - std::floor((X_24261 / num(F6_24245)))); }); Value on13_24263 = ({ const Value t47104 = ({ const bool t47101 = ((less(({ const Value t47097[] = {K_24227, Value(X_24261), TX(1919)}; call(G.share4_2247, undefined, t47097, uint32_t(3)); }), Value(0.55), 1) && (u_24262 > 0.05)) && (u_24262 < 0.95)); !t47101 ? Value(t47101) : ({ const bool t47100 = less(z_24229, Value(130.0), 1); t47100 ? Value(t47100) : ({ const Value t47098 = K_24227; ({ const Value t47099[] = {Value(X_24261), Value(26.0)}; invoke(t47098, NM(269), SITE(29872), t47099, uint32_t(2)); }); }); }); }); !truthy(t47104) ? t47104 : Value(less(({ const Value t47102 = get(K_24227, NM(62), SITE(29873)); ({ const Value t47103[] = {Value(X_24261), z_24229}; invoke(t47102, NM(270), SITE(29874), t47103, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24264 = (truthy(on13_24263) ? f2808(X_24261, sd_24246, F6_24245, n3_24228) : (-1.0)); double w_24265 = ((h4_24264 < 0.0) ? 0.0 : ((h4_24264 == 0.0) ? 1.0 : ((h4_24264 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24265), what_24255->v)) {
{
(void)f2809(l_24254, run9_24253, what_24255);
(void)(what_24255->v = Value(w_24265));
}
}
if (truthy(w_24265)) {
(void)({ const Value t47105 = l_24254->v; ({ const Value t47106[] = {listed({add(x02_24232, Value((i_24260 * num(SP_24234)))), element(Y_24235, i_24260), Value(h4_24264), add(i0_24230, Value(i_24260))})}; invoke(t47105, NM(5), SITE(29875), t47106, uint32_t(1)); }); });
}
}
} }
(void)f2809(l_24254, run9_24253, what_24255);
for (Walk t47107(run9_24253); t47107.next();) { const Value t47108 = listOf(t47107.now()); Value w_24266 = element(t47108, 0.0); Value q2_24267 = element(t47108, 1.0);
{
(void)({ const Value t47109 = c2_24236; invoke(t47109, NM(132), SITE(29876), nullptr, uint32_t(0)); });
if (equal(w_24266, Value(1.0))) {
{
double d_24268 = Jmax(1.4, (({ Value t47114 = ({ const Value t47110 = K_24227; ({ const Value t47111[] = {Value(0.0), Value((num(z_24229) * 0.84))}; invoke(t47110, NM(261), SITE(29877), t47111, uint32_t(2)); }); }); (num(t47114) - num(({ const Value t47112 = K_24227; ({ const Value t47113[] = {Value(0.0), z_24229}; invoke(t47112, NM(261), SITE(29878), t47113, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t47115 = c2_24236; ({ const Value t47116[] = {element(element(q2_24267, 0.0), 0.0), element(element(q2_24267, 0.0), 1.0)}; invoke(t47115, NM(139), SITE(29879), t47116, uint32_t(2)); }); });
for (Walk t47117(q2_24267); t47117.next();) { Value p_24269 = t47117.now();
(void)({ const Value t47118 = c2_24236; ({ const Value t47119[] = {element(p_24269, 0.0), element(p_24269, 1.0)}; invoke(t47118, NM(138), SITE(29880), t47119, uint32_t(2)); }); });
}
for (Walk t47120(({ const Value t47122 = ({ const Value t47121 = q2_24267; invoke(t47121, NM(187), SITE(29881), nullptr, uint32_t(0)); }); invoke(t47122, NM(177), SITE(29882), nullptr, uint32_t(0)); })); t47120.next();) { Value p_24270 = t47120.now();
(void)({ const Value t47123 = c2_24236; ({ const Value t47124[] = {element(p_24270, 0.0), add(element(p_24270, 1.0), Value(d_24268))}; invoke(t47123, NM(138), SITE(29883), t47124, uint32_t(2)); }); });
}
(void)({ const Value t47125 = c2_24236; invoke(t47125, NM(137), SITE(29884), nullptr, uint32_t(0)); });
(void)({ const Value t47127 = ({ const Value t47126[] = {soil_24252, Value(0.9)}; call(css11_24237, undefined, t47126, uint32_t(2)); }); set(c2_24236, NM(49), t47127, SITE(29885)); t47127; });
(void)({ const Value t47128[] = {Value(function(w2810, "", 0, {c2_24236}, 2))}; call(G.plain_308, undefined, t47128, uint32_t(1)); });
continue;
}
}
(void)({ const Value t47129 = c2_24236; ({ const Value t47130[] = {element(element(q2_24267, 0.0), 0.0), add(element(element(q2_24267, 0.0), 1.0), Value(2.0))}; invoke(t47129, NM(139), SITE(29886), t47130, uint32_t(2)); }); });
for (Walk t47131(q2_24267); t47131.next();) { Value p_24271 = t47131.now();
{
Value j_24272 = ({ const Value t47132[] = {element(p_24271, 3.0), n3_24228}; call(G.hash_29, undefined, t47132, uint32_t(2)); }); double k_24273 = (equal(w_24266, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t47133 = c2_24236; ({ const Value t47134[] = {Value((({ Value t47135 = element(p_24271, 0.0); (num(t47135) - (num(SP_24234) * 0.3)); }) + ((wind_24248 * m3_24244) * k_24273))), Value(({ Value t47137 = element(p_24271, 1.0); (num(t47137) - (num(({ Value t47136 = element(p_24271, 2.0); add(t47136, Value((k_24273 * ((0.7 * num(j_24272)) - 0.2)))); })) * m3_24244)); }))}; invoke(t47133, NM(138), SITE(29887), t47134, uint32_t(2)); }); });
(void)({ const Value t47138 = c2_24236; ({ const Value t47139[] = {({ Value t47140 = element(p_24271, 0.0); add(t47140, Value((num(SP_24234) * 0.2))); }), Value(({ Value t47142 = element(p_24271, 1.0); (num(t47142) - (({ Value t47141 = element(p_24271, 2.0); (num(t47141) - (k_24273 * (0.2 + (0.3 * num(j_24272))))); }) * m3_24244)); }))}; invoke(t47138, NM(138), SITE(29888), t47139, uint32_t(2)); }); });
}
}
(void)({ const Value t47143 = c2_24236; ({ const Value t47144[] = {element(({ const Value t47145 = q2_24267; ({ const Value t47146[] = {Value((-1.0))}; invoke(t47145, NM(6), SITE(29889), t47146, uint32_t(1)); }); }), 0.0), add(element(({ const Value t47147 = q2_24267; ({ const Value t47148[] = {Value((-1.0))}; invoke(t47147, NM(6), SITE(29890), t47148, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t47143, NM(138), SITE(29891), t47144, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24236; invoke(t47149, NM(137), SITE(29892), nullptr, uint32_t(0)); });
(void)({ const Value t47154 = ({ const Value t47150[] = {(equal(w_24266, Value(3.0)) ? green4_24251 : ({ const Value t47151[] = {z_24229, ({ const Value t47152 = L2_24239; ({ const Value t47153[] = {listed({Value(150.0), Value(156.0), Value(84.0)})}; invoke(t47152, NM(229), SITE(29893), t47153, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47151, uint32_t(2)); }))}; call(css11_24237, undefined, t47150, uint32_t(1)); }); set(c2_24236, NM(49), t47154, SITE(29894)); t47154; });
(void)({ const Value t47155[] = {Value(function(w2811, "", 0, {c2_24236}, 2))}; call(G.row_305, undefined, t47155, uint32_t(1)); });
if (less(z_24229, Value(300.0), 0)) {
{
(void)({ const Value t47157 = ({ const Value t47156[] = {get(K_24227, NM(195), SITE(29895)), Value(0.3)}; call(css11_24237, undefined, t47156, uint32_t(2)); }); set(c2_24236, NM(131), t47157, SITE(29896)); t47157; });
(void)({ const double t47158 = 0.7; set(c2_24236, NM(135), Value(t47158), SITE(29897)); t47158; });
(void)({ const Value t47159 = c2_24236; invoke(t47159, NM(136), SITE(29898), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24266, Value(3.0)) && less(z_24229, Value(300.0), 0))) {
{
(void)({ const Value t47160 = c2_24236; invoke(t47160, NM(132), SITE(29899), nullptr, uint32_t(0)); });
for (Walk t47161(q2_24267); t47161.next();) { Value p_24274 = t47161.now();
{ double e_24275 = 0.0;
for (; ({ double t47163 = e_24275; (t47163 < (less(z_24229, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24275 = (e_24275 + 1.0))) {
{
Value x_24276 = ({ Value t47165 = element(p_24274, 0.0); add(t47165, Value((num(SP_24234) * num(({ const Value t47164[] = {element(p_24274, 3.0), Value(e_24275), Value(7.0)}; call(G.hash_29, undefined, t47164, uint32_t(3)); }))))); }); double t_24277 = (({ double t47167 = (0.5 + (0.45 * num(({ const Value t47166[] = {element(p_24274, 3.0), Value(e_24275), Value(8.0)}; call(G.hash_29, undefined, t47166, uint32_t(3)); })))); (t47167 * num(element(p_24274, 2.0))); }) * m3_24244);
(void)({ const Value t47168 = c2_24236; ({ const Value t47169[] = {x_24276, add(element(p_24274, 1.0), Value(1.0))}; invoke(t47168, NM(139), SITE(29900), t47169, uint32_t(2)); }); });
(void)({ const Value t47170 = c2_24236; ({ const Value t47171[] = {add(x_24276, Value(((wind_24248 * m3_24244) * 0.4))), Value((num(element(p_24274, 1.0)) - t_24277))}; invoke(t47170, NM(138), SITE(29901), t47171, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t47174 = ({ const Value t47172[] = {({ const Value t47173[] = {green4_24251, G.BLACK14_2211, Value(0.3)}; call(mixc12_24238, undefined, t47173, uint32_t(3)); }), Value(0.5)}; call(css11_24237, undefined, t47172, uint32_t(2)); }); set(c2_24236, NM(131), t47174, SITE(29902)); t47174; });
(void)({ const double t47175 = 0.8; set(c2_24236, NM(135), Value(t47175), SITE(29903)); t47175; });
(void)({ const Value t47176 = c2_24236; invoke(t47176, NM(136), SITE(29904), nullptr, uint32_t(0)); });
if (less(ripe_24247, Value(0.4), 1)) {
{
(void)({ const Value t47177 = c2_24236; invoke(t47177, NM(132), SITE(29905), nullptr, uint32_t(0)); });
for (Walk t47178(q2_24267); t47178.next();) { Value p_24278 = t47178.now();
if (less(({ const Value t47179[] = {element(p_24278, 3.0), Value(9.0)}; call(G.hash_29, undefined, t47179, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24279 = ({ Value t47180 = element(p_24278, 1.0); (num(t47180) - (num(add(element(p_24278, 2.0), Value(0.5))) * m3_24244)); });
(void)({ const Value t47181 = c2_24236; ({ const Value t47182[] = {element(p_24278, 0.0), Value((y_24279 + (0.6 * m3_24244)))}; invoke(t47181, NM(139), SITE(29906), t47182, uint32_t(2)); }); });
(void)({ const Value t47183 = c2_24236; ({ const Value t47184[] = {add(add(element(p_24278, 0.0), Value((wind_24248 * m3_24244))), Value((0.3 * m3_24244))), Value((y_24279 - (0.3 * m3_24244)))}; invoke(t47183, NM(138), SITE(29907), t47184, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47189 = ({ const Value t47185[] = {({ const Value t47186[] = {z_24229, ({ const Value t47187 = L2_24239; ({ const Value t47188[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t47187, NM(229), SITE(29908), t47188, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47186, uint32_t(2)); }), Value((0.75 * num(ripe_24247)))}; call(css11_24237, undefined, t47185, uint32_t(2)); }); set(c2_24236, NM(131), t47189, SITE(29909)); t47189; });
(void)({ const double t47190 = Jmax(0.9, (0.2 * m3_24244)); set(c2_24236, NM(135), Value(t47190), SITE(29910)); t47190; });
(void)({ const Value t47191 = c2_24236; invoke(t47191, NM(136), SITE(29911), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// street4 83750
Value f2932(Value K_25295, Value Q_25296) { Globals& G = *now_; 
Value st4_25297 = ({ const Value t49621[] = {K_25295, Q_25296}; call(G.lookOf4_2444, undefined, t49621, uint32_t(2)); });
const Value t49622 = K_25295; needObject(t49622); Value c2_25298 = get(t49622, NM(99), SITE(31386)); Value L2_25299 = get(t49622, NM(190), SITE(31387)); Value time_25300 = get(t49622, NM(94), SITE(31388)); double late_25301 = ({ double t49625 = (1.0 - (0.7 * (1.0 - num(({ const Value t49623[] = {get(K_25295, NM(68), SITE(31389)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t49623, uint32_t(3)); }))))); (t49625 - (0.5 * num(({ const Value t49624[] = {get(K_25295, NM(68), SITE(31390)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t49624, uint32_t(3)); })))); }); Value busy3_25302 = ({ const Value t49626[] = {Value(late_25301), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t49626, uint32_t(3)); }); Value P14_25303 = Value(function(w2933, "P14", 1, {K_25295, L2_25299}, 2)); bool rock2_25304 = !!truthy(get(Q_25296, NM(308), SITE(31391))); Value seen2_25305 = Value(function(w2934, "seen2", 2, {K_25295, Q_25296}, 2)); Value cells3_25306 = Value(function(w2935, "cells3", 3, {K_25295, Q_25296}, 2)); Value thing2_25307 = Value(function(w2937, "thing2", 7, {seen2_25305, K_25295, Q_25296}, 2));
if (((!truthy(get(K_25295, NM(1557), SITE(31392))) && !truthy(get(K_25295, NM(1569), SITE(31393)))) && (equal(get(Q_25296, NM(9), SITE(31394)), TX(138)) || equal(get(Q_25296, NM(9), SITE(31395)), TX(1394))))) {
(void)f2887(K_25295, Q_25296, 82.0);
}
if (truthy(({ const Value t49627 = get(st4_25297, NM(1332), SITE(31396)); !truthy(t49627) ? t49627 : Value(!truthy(get(K_25295, NM(1557), SITE(31397)))); }))) {
{
double z_25332 = 60.0;
(void)f2935(Value(z_25332), Value(15.0), Value(function(w2939, "", 2, {seen2_25305, Value(z_25332), thing2_25307, Value(rock2_25304), Q_25296, K_25295, busy3_25302, time_25300}, 2)), K_25295, Q_25296);
}
}
if (truthy(get(K_25295, NM(1569), SITE(31398)))) {
return undefined;
}
(void)f2903(K_25295, Q_25296, Value(58.5), f2933(({ const Value t49628 = get(st4_25297, NM(854), SITE(31399)); truthy(t49628) ? t49628 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25295, L2_25299), MISSING);
if (truthy(get(st4_25297, NM(1570), SITE(31400)))) {
(void)f2903(K_25295, Q_25296, Value(53.0), f2933(get(st4_25297, NM(1570), SITE(31401)), K_25295, L2_25299), MISSING);
}
(void)f2903(K_25295, Q_25296, Value(50.5), f2933(get(st4_25297, NM(1571), SITE(31402)), K_25295, L2_25299), MISSING);
{
double z_25356 = 50.4; const Value t49630 = listOf(({ const Value t49629[] = {K_25295, Value(z_25356), Value(4.0)}; call(G.span3_2414, undefined, t49629, uint32_t(3)); })); Value x02_25357 = element(t49630, 0.0); Value x12_25358 = element(t49630, 1.0); double a2_25359 = Jmax(num(x02_25357), num(({ const Value t49631 = Q_25296; ({ const Value t49632[] = {Value(z_25356)}; invoke(t49631, NM(100), SITE(31403), t49632, uint32_t(1)); }); }))); double b_25360 = Jmin(num(x12_25358), num(({ const Value t49633 = Q_25296; ({ const Value t49634[] = {Value(z_25356)}; invoke(t49633, NM(169), SITE(31404), t49634, uint32_t(1)); }); })));
if ((b_25360 > a2_25359)) {
{
(void)({ const Value t49635 = c2_25298; invoke(t49635, NM(132), SITE(31405), nullptr, uint32_t(0)); });
double J4_25361 = (truthy(get(st4_25297, NM(1572), SITE(31406))) ? 1.6 : 4.0);
{ double X_25362 = (std::ceil((a2_25359 / J4_25361)) * J4_25361);
for (; (X_25362 < b_25360); (void)(X_25362 = (X_25362 + J4_25361))) {
{
(void)({ const Value t49637 = c2_25298; ({ const Value t49638[] = {({ const Value t49639 = K_25295; ({ const Value t49640[] = {Value(X_25362), Value(50.4)}; invoke(t49639, NM(260), SITE(31407), t49640, uint32_t(2)); }); }), ({ const Value t49641 = K_25295; ({ const Value t49642[] = {add(({ const Value t49643 = Q_25296; ({ const Value t49644[] = {Value(X_25362)}; invoke(t49643, NM(336), SITE(31408), t49644, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t49641, NM(261), SITE(31409), t49642, uint32_t(2)); }); })}; invoke(t49637, NM(139), SITE(31410), t49638, uint32_t(2)); }); });
(void)({ const Value t49645 = c2_25298; ({ const Value t49646[] = {({ const Value t49647 = K_25295; ({ const Value t49648[] = {Value(X_25362), Value(38.6)}; invoke(t49647, NM(260), SITE(31411), t49648, uint32_t(2)); }); }), ({ const Value t49649 = K_25295; ({ const Value t49650[] = {add(({ const Value t49651 = Q_25296; ({ const Value t49652[] = {Value(X_25362)}; invoke(t49651, NM(336), SITE(31412), t49652, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t49649, NM(261), SITE(31413), t49650, uint32_t(2)); }); })}; invoke(t49645, NM(138), SITE(31414), t49646, uint32_t(2)); }); });
}
} }
(void)({ const Value t49658 = ({ const Value t49653 = K_25295; ({ const Value t49654[] = {({ const Value t49655 = K_25295; ({ const Value t49656[] = {f2933(get(st4_25297, NM(1571), SITE(31415)), K_25295, L2_25299), get(L2_25299, NM(195), SITE(31416)), Value(0.4)}; invoke(t49655, NM(189), SITE(31417), t49656, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t49657[] = {Value((num(get(K_25295, NM(343), SITE(31418))) / 1.4))}; call(G.clamp_25, undefined, t49657, uint32_t(1)); }))))))}; invoke(t49653, NM(188), SITE(31419), t49654, uint32_t(2)); }); }); set(c2_25298, NM(131), t49658, SITE(31420)); t49658; });
(void)({ const double t49659 = 0.8; set(c2_25298, NM(135), Value(t49659), SITE(31421)); t49659; });
(void)({ const Value t49660 = c2_25298; invoke(t49660, NM(136), SITE(31422), nullptr, uint32_t(0)); });
}
}
}
Value row7_25308 = Value(array());
Value at11_25309 = Value(function(w2943, "at11", 2, {row7_25308}, 2)); Value U2_25310 = made(SHAPE(454), {at11_25309, seen2_25305, cells3_25306, thing2_25307, busy3_25302, P14_25303});
if (truthy(get(K_25295, NM(1557), SITE(31423)))) {
{
if (truthy(get(st4_25297, NM(1574), SITE(31424)))) {
(void)({ const Value t49661 = K_25295; ({ const Value t49662[] = {TX(1648), made(SHAPE(455), {Value(47.6)})}; invoke(t49661, NM(1557), SITE(31425), t49662, uint32_t(2)); }); });
}
if (truthy(get(st4_25297, NM(1575), SITE(31426)))) {
(void)({ const Value t49663 = K_25295; ({ const Value t49664[] = {TX(1981), made(SHAPE(455), {Value(46.3)})}; invoke(t49663, NM(1557), SITE(31427), t49664, uint32_t(2)); }); });
}
(void)({ const Value t49665 = K_25295; ({ const Value t49666[] = {TX(1278), st4_25297}; invoke(t49665, NM(1557), SITE(31428), t49666, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25297, NM(1574), SITE(31429)))) {
{
double z_25365 = 47.6; Value a2_25366 = ({ const Value t49667 = Q_25296; ({ const Value t49668[] = {Value(z_25365)}; invoke(t49667, NM(100), SITE(31430), t49668, uint32_t(1)); }); }); double m3_25367 = ({ Value t49669 = get(K_25295, NM(154), SITE(31431)); (num(t49669) / num(add(Value(z_25365), get(K_25295, NM(249), SITE(31432))))); });
(void)({ const Value t49670 = c2_25298; invoke(t49670, NM(132), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49671(listed({Value((-0.7)), Value(0.7)})); t49671.next();) { Value e_25368 = t49671.now();
{
const Value t49673 = listOf(({ const Value t49672[] = {K_25295, add(Value(z_25365), e_25368), Value(4.0)}; call(G.span3_2414, undefined, t49672, uint32_t(3)); })); Value x02_25369 = element(t49673, 0.0); Value x12_25370 = element(t49673, 1.0); double p_25371 = Jmax(num(x02_25369), num(a2_25366)); double q2_25372 = Jmin(num(x12_25370), num(({ const Value t49674 = Q_25296; ({ const Value t49675[] = {Value(z_25365)}; invoke(t49674, NM(169), SITE(31434), t49675, uint32_t(1)); }); })));
if ((q2_25372 > p_25371)) {
{
(void)({ const Value t49676 = c2_25298; ({ const Value t49677[] = {({ const Value t49678 = K_25295; ({ const Value t49679[] = {Value(p_25371), add(Value(z_25365), e_25368)}; invoke(t49678, NM(260), SITE(31435), t49679, uint32_t(2)); }); }), ({ const Value t49680 = K_25295; ({ const Value t49681[] = {add(({ const Value t49682 = Q_25296; ({ const Value t49683[] = {Value(p_25371)}; invoke(t49682, NM(336), SITE(31436), t49683, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49680, NM(261), SITE(31437), t49681, uint32_t(2)); }); })}; invoke(t49676, NM(139), SITE(31438), t49677, uint32_t(2)); }); });
{ double X_25373 = (std::ceil((p_25371 / 20.0)) * 20.0);
for (; (X_25373 < q2_25372); (void)(X_25373 = (X_25373 + 20.0))) {
(void)({ const Value t49685 = c2_25298; ({ const Value t49686[] = {({ const Value t49687 = K_25295; ({ const Value t49688[] = {Value(X_25373), add(Value(z_25365), e_25368)}; invoke(t49687, NM(260), SITE(31439), t49688, uint32_t(2)); }); }), ({ const Value t49689 = K_25295; ({ const Value t49690[] = {add(({ const Value t49691 = Q_25296; ({ const Value t49692[] = {Value(X_25373)}; invoke(t49691, NM(336), SITE(31440), t49692, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49689, NM(261), SITE(31441), t49690, uint32_t(2)); }); })}; invoke(t49685, NM(138), SITE(31442), t49686, uint32_t(2)); }); });
} }
(void)({ const Value t49693 = c2_25298; ({ const Value t49694[] = {({ const Value t49695 = K_25295; ({ const Value t49696[] = {Value(q2_25372), add(Value(z_25365), e_25368)}; invoke(t49695, NM(260), SITE(31443), t49696, uint32_t(2)); }); }), ({ const Value t49697 = K_25295; ({ const Value t49698[] = {add(({ const Value t49699 = Q_25296; ({ const Value t49700[] = {Value(q2_25372)}; invoke(t49699, NM(336), SITE(31444), t49700, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49697, NM(261), SITE(31445), t49698, uint32_t(2)); }); })}; invoke(t49693, NM(138), SITE(31446), t49694, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t49703 = ({ const Value t49701 = K_25295; ({ const Value t49702[] = {f2933(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25295, L2_25299), Value(0.8)}; invoke(t49701, NM(188), SITE(31447), t49702, uint32_t(2)); }); }); set(c2_25298, NM(131), t49703, SITE(31448)); t49703; });
(void)({ const double t49704 = 1.0; set(c2_25298, NM(135), Value(t49704), SITE(31449)); t49704; });
(void)({ const Value t49705 = c2_25298; invoke(t49705, NM(136), SITE(31450), nullptr, uint32_t(0)); });
for (Walk t49706(({ const Value t49708[] = {Q_25296, Value(z_25365), time_25300}; call(G.tramsAt_2417, undefined, t49708, uint32_t(3)); })); t49706.next();) { const Value t49707 = t49706.now(); needObject(t49707); Value X_25374 = get(t49707, NM(76), SITE(31451)); Value d_25375 = get(t49707, NM(755), SITE(31452)); Value j_25376 = get(t49707, NM(327), SITE(31453));
{
double zz_25377 = (z_25365 + (truthy(j_25376) ? 1.3 : (-1.3)));
(void)f2943(Value(zz_25377), Value(function(w2944, "", 0, {X_25374, d_25375, a2_25366, Q_25296, Value(z_25365), K_25295, j_25376, Value(zz_25377), L2_25299, Value(m3_25367)}, 2)), row7_25308);
}
}
}
}
}
(void)f2935(Value(54.0), Value(9.0), Value(function(w2946, "", 2, {st4_25297, seen2_25305, at11_25309, K_25295, Q_25296, U2_25310, thing2_25307, busy3_25302, time_25300, c2_25298, row7_25308}, 2)), K_25295, Q_25296);
double S37_25311 = (num(get(st4_25297, NM(101), SITE(31454))) * num(busy3_25302));
if (!equal(get(Q_25296, NM(9), SITE(31455)), TX(1639))) {
(void)f2943(Value(51.0), Value(function(w2956, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
}
(void)f2943(Value(45.2), Value(function(w2957, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(41.4), Value(function(w2958, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(39.7), Value(function(w2959, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
if (truthy(get(st4_25297, NM(1576), SITE(31456)))) {
(void)f2943(Value(40.4), Value(function(w2960, "", 0, {K_25295, Q_25296, st4_25297}, 2)), row7_25308);
}
for (Walk t49709(({ const Value t49715 = ({ Value t49711; t49711 = ({ const Value t49712 = st4_25297; const Value t49713 = get(t49712, NM(1577), SITE(31457)); if (t49713.none()) goto L49710; ({ const Value t49714[] = {K_25295, Q_25296, U2_25310}; call(t49713, t49712, t49714, uint32_t(3)); }); }); L49710: t49711; }); truthy(t49715) ? t49715 : Value(array()); })); t49709.next();) { Value q2_25402 = t49709.now();
(void)({ const Value t49716 = row7_25308; ({ const Value t49717[] = {q2_25402}; invoke(t49716, NM(5), SITE(31458), t49717, uint32_t(1)); }); });
}
if (truthy(get(st4_25297, NM(1578), SITE(31459)))) {
for (Walk t49718(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t49718.next();) { const Value t49719 = listOf(t49718.now()); Value v_25403 = element(t49719, 0.0); Value G14_25404 = element(t49719, 1.0); Value k_25405 = element(t49719, 2.0);
(void)({ double t49720 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31460))) ? 1.0 : 0.0))); f2943(Value(t49720), Value(function(w2961, "", 0, {K_25295, Q_25296, v_25403, st4_25297, G14_25404, busy3_25302, k_25405}, 2)), row7_25308); });
}
}
if (truthy(get(st4_25297, NM(1579), SITE(31461)))) {
{ Box* e_25406 = box(Value(0.0));
for (bool t49721 = false;; t49721 = true) { if (t49721) { e_25406 = box(e_25406->v); (e_25406->v = Value((num(e_25406->v) + 1.0)));
 } if (!({ Value t49722 = e_25406->v; less(t49722, get(st4_25297, NM(1579), SITE(31462)), 0); })) break;
(void)({ double t49723 = (40.0 + (num(e_25406->v) * 0.7)); f2943(Value(t49723), Value(function(w2962, "", 0, {K_25295, Q_25296, Value(reinterpret_cast<uint64_t>(e_25406), 0), busy3_25302}, 2)), row7_25308); });
} }
}
if (truthy(({ const Value t49724 = get(st4_25297, NM(1575), SITE(31463)); !truthy(t49724) ? t49724 : Value(!truthy(get(K_25295, NM(1557), SITE(31464)))); }))) {
(void)f2943(Value(46.3), Value(function(w2964, "", 0, {K_25295, Q_25296}, 2)), row7_25308);
}
(void)({ const Value t49725 = row7_25308; ({ const Value t49726[] = {Value(function(w2965, "", 2, {}, 2))}; invoke(t49725, NM(21), SITE(31465), t49726, uint32_t(1)); }); });
for (Walk t49727(row7_25308); t49727.next();) { Value q2_25410 = t49727.now();
(void)({ const Value t49728 = q2_25410; const Value t49729 = element(t49728, Value(1.0)); call(t49729, t49728, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 84393
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const double sd_25738 = num(c.fn->held_()[0]);  Value B8_25739 = c[0]; 
return ({ const Value t50786 = G.TOWER2_2374; ({ const Value t50787[] = {B8_25739, Value(6.0), Value(9.0), Value(sd_25738)}; invoke(t50786, NM(221), SITE(32020), t50787, uint32_t(4)); }); });
}
// heaven3 85212
Value f3104(Value E2_26304) { Globals& G = *now_; 
const Value t52043 = E2_26304; needObject(t52043); Value w_26305 = get(t52043, NM(90), SITE(32859)); Value s2_26306 = get(t52043, NM(81), SITE(32860)); Value c2_26307 = get(t52043, NM(99), SITE(32861)); Value L2_26308 = get(t52043, NM(190), SITE(32862)); Value box10_26309 = get(t52043, NM(204), SITE(32863)); Value right_26310 = get(t52043, NM(264), SITE(32864)); Value yh_26311 = get(t52043, NM(574), SITE(32865)); Value turn4_26312 = get(t52043, NM(335), SITE(32866)); Value f3_26313 = get(t52043, NM(154), SITE(32867)); Value time_26314 = get(t52043, NM(94), SITE(32868)); double view10_26315 = (num(({ const Value t52044 = w_26305; ({ const Value t52045[] = {s2_26306}; invoke(t52044, NM(384), SITE(32869), t52045, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_26316 = (num(f3_26313) / 444.0); double near11_26317 = M_PI;
if (less(get(L2_26308, NM(292), SITE(32870)), Value(0.02), 1)) {
{
Value el2_26323 = f3102(get(w_26305, NM(72), SITE(32871))); double px3_26324 = (truthy(get(get(E2_26304, NM(92), SITE(32874)), NM(40), SITE(32875))) ? Jmin((M_PI * 0.99), (((num(right_26310) - num(get(box10_26309, NM(0), SITE(32872)))) / 2.0) / num(f3_26313))) : std::atan((((num(right_26310) - num(get(box10_26309, NM(0), SITE(32873)))) / 2.0) / num(f3_26313)))); double top2_26325 = std::atan(((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32876)))) / num(f3_26313)));
if (truthy(el2_26323)) {
{
double X02_26326 = ({ double t52046 = Jmod((Jmod(((view10_26315 - px3_26324) / G.TAU45_2459), 1.0) + 1.0), 1.0); (t52046 * G.NW_2473); }); double W6_26327 = ({ double t52047 = ((2.0 * px3_26324) / G.TAU45_2459); (t52047 * G.NW_2473); }); double y02_26328 = Jmax(0.0, ((0.5 - (top2_26325 / 2.2)) * G.NH_2474)); double y12_26329 = (0.5 * G.NH_2474); double one7_26330 = Jmin(W6_26327, (G.NW_2473 - X02_26326)); double cut3_26331 = ((one7_26330 / W6_26327) * (num(right_26310) - num(get(box10_26309, NM(0), SITE(32877)))));
(void)({ const double t52048 = (0.8 * num(get(L2_26308, NM(292), SITE(32878)))); set(c2_26307, NM(151), Value(t52048), SITE(32879)); t52048; });
(void)({ const Value t52049 = TX(283); set(c2_26307, NM(273), t52049, SITE(32880)); t52049; });
(void)({ const bool t52050 = true; set(c2_26307, NM(1161), Value(t52050), SITE(32881)); t52050; });
(void)({ const Value t52051 = c2_26307; ({ const Value t52052[] = {el2_26323, Value(X02_26326), Value(y02_26328), Value(one7_26330), Value((y12_26329 - y02_26328)), get(box10_26309, NM(0), SITE(32882)), get(box10_26309, NM(33), SITE(32883)), Value(cut3_26331), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32884)))))}; invoke(t52051, NM(152), SITE(32885), t52052, uint32_t(9)); }); });
if ((one7_26330 < (W6_26327 - 0.01))) {
(void)({ const Value t52053 = c2_26307; ({ const Value t52054[] = {el2_26323, Value(0.0), Value(y02_26328), Value((W6_26327 - one7_26330)), Value((y12_26329 - y02_26328)), add(get(box10_26309, NM(0), SITE(32886)), Value(cut3_26331)), get(box10_26309, NM(33), SITE(32887)), Value(((num(right_26310) - num(get(box10_26309, NM(0), SITE(32888)))) - cut3_26331)), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32889)))))}; invoke(t52053, NM(152), SITE(32890), t52054, uint32_t(9)); }); });
}
(void)({ const double t52055 = 1.0; set(c2_26307, NM(151), Value(t52055), SITE(32891)); t52055; });
(void)({ const Value t52056 = TX(98); set(c2_26307, NM(273), t52056, SITE(32892)); t52056; });
}
}
}
}
{
double sway_26332 = ({ double t52059 = ({ double t52057 = ((num(get(get(E2_26304, NM(92), SITE(32893)), NM(93), SITE(32894))) / 24.0) / 27.3); (t52057 * G.TAU45_2459); }); (t52059 + (6.0 * num(({ const Value t52058[] = {get(w_26305, NM(72), SITE(32895)), Value(1.0)}; call(G.hash_29, undefined, t52058, uint32_t(2)); })))); }); double az_26333 = (f3105((near11_26317 + (0.06 * std::sin(sway_26332))), MISSING, view10_26315) - 0.1); double el2_26334 = (0.245 + (0.035 * std::cos(sway_26332))); Value p_26335 = ({ const Value t52060[] = {Value(az_26333), Value(el2_26334)}; call(turn4_26312, undefined, t52060, uint32_t(2)); }); double r_26336 = (19.0 * big3_26316);
if (truthy(p_26335)) {
{
Value sun_26337 = get(get(E2_26304, NM(287), SITE(32896)), NM(222), SITE(32897)); Value li_26338 = f3097(made(SHAPE(481), {made(SHAPE(482), {({ Obj* t52061 = object(2); copyInto(t52061, sun_26337); t52061->put(NM(293), Value((view10_26315 + (1.35 * std::atan((1.5 * ({ double t52064 = (num(get(sun_26337, NM(293), SITE(32898))) - view10_26315); (t52064 - ({ double t52063 = G.TAU45_2459; (t52063 * Jround(({ double t52062 = (num(get(sun_26337, NM(293), SITE(32899))) - view10_26315); (t52062 / G.TAU45_2459); }))); })); }))))))); Value{t52061}; })})}), az_26333, el2_26334, undefined);
(void)({ const double t52065 = Jmax(0.2, num(element(li_26338, 1.0))); put(li_26338, Value(1.0), Value(t52065)); t52065; });
(void)({ Value t52068 = glue({TX(2018), Value(Jround((r_26336 * 4.0))), TX(470), ({ const Value t52066 = element(li_26338, 0.0); ({ const Value t52067[] = {Value(2.0)}; invoke(t52066, NM(145), SITE(32900), t52067, uint32_t(1)); }); }), TX(470), element(li_26338, 1.0)}); Value t52069 = element(p_26335, 0.0); Value t52070 = element(p_26335, 1.0); f3096(E2_26304, t52068, t52069, t52070, (56.0 * big3_26316), (56.0 * big3_26316), 1.0, Value(function(w3106, "", 1, {Value(r_26336), li_26338}, 2))); });
}
}
}
Value C3_26319 = f3094(w_26305, s2_26306);
if (truthy(C3_26319)) {
{
double az_26341 = f3105((near11_26317 + ({ double t52071 = (less(f3107(2.0, C3_26319), Value(0.5), 0) ? (-1.0) : 1.0); (t52071 * (0.5 + (0.4 * num(f3107(3.0, C3_26319))))); })), MISSING, view10_26315); double el2_26342 = (0.2 + (0.14 * num(f3107(4.0, C3_26319)))); Value p_26343 = ({ const Value t52072[] = {Value(az_26341), Value(el2_26342)}; call(turn4_26312, undefined, t52072, uint32_t(2)); }); Value q2_26344 = ({ const Value t52073[] = {get(get(get(E2_26304, NM(287), SITE(32901)), NM(222), SITE(32902)), NM(293), SITE(32903)), get(get(get(E2_26304, NM(287), SITE(32904)), NM(222), SITE(32905)), NM(290), SITE(32906))}; call(turn4_26312, undefined, t52073, uint32_t(2)); }); const Value t52074 = listOf(f3097(E2_26304, az_26341, el2_26342, undefined)); Value a2_26345 = element(t52074, 0.0);
if (truthy(p_26343)) {
{
Value away3_26347 = (truthy(q2_26344) ? Value(({ double t52077 = ({ Value t52075 = element(p_26343, 1.0); (num(t52075) - num(element(q2_26344, 1.0))); }); std::atan2(t52077, ({ Value t52076 = element(p_26343, 0.0); (num(t52076) - num(element(q2_26344, 0.0))); })); })) : add(a2_26345, Value(M_PI)));
(void)({ const Value t52078 = c2_26307; invoke(t52078, NM(54), SITE(32907), nullptr, uint32_t(0)); });
(void)({ const Value t52079 = c2_26307; ({ const Value t52080[] = {element(p_26343, 0.0), element(p_26343, 1.0)}; invoke(t52079, NM(153), SITE(32908), t52080, uint32_t(2)); }); });
(void)({ const Value t52081 = c2_26307; ({ const Value t52082[] = {away3_26347}; invoke(t52081, NM(526), SITE(32909), t52082, uint32_t(1)); }); });
double W6_26348 = ((110.0 + (70.0 * num(f3107(5.0, C3_26319)))) * big3_26316);
(void)({ const Value t52084 = ({ const Value t52083[] = {Value(0.7), Value(1.0), get(L2_26308, NM(292), SITE(32910))}; call(G.mix_26, undefined, t52083, uint32_t(3)); }); set(c2_26307, NM(151), t52084, SITE(32911)); t52084; });
if (less(f3107(6.0, C3_26319), Value(0.5), 0)) {
(void)({ const Value t52085 = c2_26307; ({ const Value t52086[] = {Value(1.0), Value((-1.0))}; invoke(t52085, NM(128), SITE(32912), t52086, uint32_t(2)); }); });
}
(void)f3100(c2_26307, W6_26348);
(void)({ const Value t52087 = c2_26307; invoke(t52087, NM(61), SITE(32913), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3108(E2_26304, view10_26315, turn4_26312, big3_26316);
return undefined;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0])); }
// stands 86011
Value f3144(Value K_26704, Value w_26705) { Globals& G = *now_; 
double m3_26706 = ({ Value t52934 = get(K_26704, NM(154), SITE(33356)); (num(t52934) / num(({ Value t52933 = get(w_26705, NM(74), SITE(33357)); add(t52933, get(K_26704, NM(249), SITE(33358))); }))); }); Value x_26707 = ({ const Value t52935 = K_26704; ({ const Value t52936[] = {get(w_26705, NM(76), SITE(33359)), get(w_26705, NM(74), SITE(33360))}; invoke(t52935, NM(260), SITE(33361), t52936, uint32_t(2)); }); });
if ((less(x_26707, Value((num(get(get(K_26704, NM(204), SITE(33362)), NM(0), SITE(33363))) - 20.0)), 0) || less(x_26707, add(get(K_26704, NM(264), SITE(33364)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_26705, NM(610), SITE(33365)))) {
(void)({ Value t52943 = ({ const Value t52937 = K_26704; ({ const Value t52938[] = {add(({ const Value t52939 = get(K_26704, NM(90), SITE(33366)); ({ const Value t52940[] = {get(w_26705, NM(76), SITE(33367))}; invoke(t52939, NM(338), SITE(33368), t52940, uint32_t(1)); }); }), Value(0.22)), get(w_26705, NM(74), SITE(33369))}; invoke(t52937, NM(261), SITE(33370), t52938, uint32_t(2)); }); }); f3172(K_26704, x_26707, t52943, m3_26706, made(SHAPE(489), {get(w_26705, NM(1), SITE(33371)), get(w_26705, NM(85), SITE(33372)), get(w_26705, NM(84), SITE(33373)), ({ const Value t52941 = K_26704; ({ const Value t52942[] = {G.BLACK16_2485, Value(0.55)}; invoke(t52941, NM(188), SITE(33374), t52942, uint32_t(2)); }); }), Value(function(w3145, "tone", 1, {K_26704}, 2))})); });
} else {
(void)({ Value t52945 = get(w_26705, NM(76), SITE(33375)); Value t52946 = get(w_26705, NM(74), SITE(33376)); f2919(K_26704, t52945, t52946, ({ Obj* t52944 = object(7); copyInto(t52944, f2916(get(w_26705, NM(1), SITE(33377)))); copyInto(t52944, (truthy(get(w_26705, NM(1589), SITE(33378))) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t52944, (truthy(get(w_26705, NM(520), SITE(33379))) ? made(SHAPE(491), {Value(4.0), TX(2047), TX(1314)}) : Value(0.0))); t52944->put(NM(85), get(w_26705, NM(85), SITE(33380))); t52944->put(NM(84), get(w_26705, NM(84), SITE(33381))); t52944->put(NM(1), Value(Jmod(num(get(w_26705, NM(1), SITE(33382))), 97.0))); t52944->put(NM(1024), Value(0.8)); Value{t52944}; }), 0.22); });
}
return undefined;
}
// function 87727
Value w3208(const Call& c) { (void)c;   const Value c2_27171 = c.fn->held_()[0];  Value p_27188 = c[0]; Value e_27189 = c[1]; 
return ({ const Value t53991 = c2_27171; const Value t53992 = element(t53991, (truthy(e_27189) ? TX(87) : TX(88))); ({ const Value t53993[] = {element(p_27188, 0.0), element(p_27188, 1.0)}; call(t53992, t53991, t53993, uint32_t(2)); }); });
}
// seen2 89302
Value f3273(double a2_27658, double b_27659, Value K_27642, double L0_27648, double nb_27649, Value hide_27650) { Globals& G = *now_; 
if (truthy(get(K_27642, NM(1494), SITE(34672)))) {
return Value(100000.0);
}
Value t_27660 = Value((-100000.0));
{ Value q2_27661 = ({ const Value t54957[] = {Value(std::floor(((a2_27658 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54957, uint32_t(3)); });
for (; ({ Value t54959 = q2_27661; less(t54959, ({ const Value t54958[] = {Value(std::floor(((b_27659 - L0_27648) / G.BIN2_2712))), Value(0.0), Value((nb_27649 - 1.0))}; call(G.clamp_25, undefined, t54958, uint32_t(3)); }), 2); }); (q2_27661 = Value((num(q2_27661) + 1.0)))) {
if (({ Value t54960 = element(hide_27650, q2_27661); less(t54960, t_27660, 1); })) {
(void)(t_27660 = element(hide_27650, q2_27661));
}
} }
return t_27660;
}
// r 89690
Value f3307(double n4_27999, Value s2_27985) { Globals& G = *now_; 
return ({ const Value t55794[] = {s2_27985, Value(n4_27999), Value(33.0)}; call(G.hash_29, undefined, t55794, uint32_t(3)); });
}
// function 89893
Value w3334(const Call& c) { (void)c;     Value v_28122 = c[0]; 
return Value((num(v_28122) * 0.8));
}
// landmark2 90346
Value f3381(Value K_28463) { Globals& G = *now_; 
Value q2_28464 = ({ const Value t56989[] = {K_28463, get(K_28463, NM(81), SITE(35651))}; call(G.lookAt2_2696, undefined, t56989, uint32_t(2)); });
if ((((!truthy(q2_28464) || !equal(get(q2_28464, NM(351), SITE(35652)), TX(301))) || (std::fabs(({ Value t56990 = get(q2_28464, NM(523), SITE(35653)); (num(t56990) - num(get(K_28463, NM(81), SITE(35654)))); })) > 70.0)) || !truthy(G.hall_2729))) {
return undefined;
}
(void)({ const Value t56991[] = {K_28463, get(q2_28464, NM(523), SITE(35655))}; call(G.hall_2729, undefined, t56991, uint32_t(2)); });
return undefined;
}
// t 95969
Value f3543(Value x_29715, Value q2_29705) { 
double u_29716 = ({ double t60032 = (num(x_29715) - num(get(q2_29705, NM(571), SITE(37106)))); (t60032 / ({ Value t60031 = get(q2_29705, NM(97), SITE(37107)); (num(t60031) - num(get(q2_29705, NM(571), SITE(37108)))); })); });
return ({ Value t60034 = get(q2_29705, NM(1112), SITE(37109)); add(t60034, Value((({ Value t60033 = get(q2_29705, NM(1117), SITE(37110)); (num(t60033) - num(get(q2_29705, NM(1112), SITE(37111)))); }) * u_29716))); });
}
// function 96095
Value w3550(const Call& c) { Globals& G = *now_; (void)c;   const Value i_29724 = c.fn->held_()[0]; const Value sc_29722 = c.fn->held_()[1]; const Value out7_29726 = c.fn->held_()[2];  Value s2_29768 = c[0]; 
Value z_29769 = ({ double t60173 = ({ Value t60171 = ({ const Value t60169[] = {i_29724, s2_29768}; call(G.tar4_2935, undefined, t60169, uint32_t(2)); }); (num(t60171) - num(({ const Value t60170[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37183)))))}; call(G.tarmac_823, undefined, t60170, uint32_t(1)); }))); }); add(Value(t60173), ({ const Value t60172[] = {Value((num(s2_29768) - num(get(i_29724, NM(81), SITE(37184)))))}; call(G.verge_824, undefined, t60172, uint32_t(1)); })); });
return (less(z_29769, add(f3546(s2_29768, sc_29722, out7_29726), Value(0.3)), 0) ? null : Value((num(z_29769) - 0.35)));
}
// function 97841
Value w3573(const Call& c) { (void)c;   const Value base9_29979 = c.fn->held_()[0];  Value s2_29983 = c[0]; 
return Value(!truthy(({ const Value t60721 = base9_29979; ({ const Value t60722[] = {s2_29983}; invoke(t60721, NM(10), SITE(37667), t60722, uint32_t(1)); }); })));
}
// function 98401
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1];  Value v_30424 = c[0]; 
return ({ const Value t61469[] = {v_30424, c0_30096, c1_30097}; call(G.clamp_25, undefined, t61469, uint32_t(3)); });
}
// function 98455
Value w3679(const Call& c) { (void)c;     Value e_30477 = c[0]; 
return element(e_30477, 1.0);
}
// function 98566
Value w3689(const Call& c) { (void)c;     Value s2_30574 = c[0]; 
return get(s2_30574, NM(169), SITE(38617));
}
// function 98670
Value w3695(const Call& c) { (void)c;     Value s2_30608 = c[0]; 
return Value(!truthy(get(s2_30608, NM(1108), SITE(38659))));
}
// lamps 99054
double f3749(Value x_30944, double X_30945, Value Y_30946, Value H5_30947, Value q2_30948) { Globals& G = *now_; 
double W6_30949 = Jround((num(H5_30947) * 0.37)); double s2_30950 = (num(H5_30947) / 7.3); double r_30951 = (s2_30950 * 0.36); Value a2_30952 = ({ const Value t62185 = get(q2_30948, NM(544), SITE(38938)); truthy(t62185) ? t62185 : Value(0.0); }); double cx_30954 = (X_30945 + (W6_30949 / 2.0)); double d_30955 = (W6_30949 * 0.235); Value on13_30956 = TX(2252); Value M6_30957 = get(q2_30948, NM(1661), SITE(38939)); Value T4_30958 = get(q2_30948, NM(1662), SITE(38940));
(void)({ const Value t62186 = TX(2253); set(x_30944, NM(49), t62186, SITE(38941)); t62186; });
(void)({ const Value t62187 = TX(2254); set(x_30944, NM(131), t62187, SITE(38942)); t62187; });
(void)({ const double t62188 = 1.0; set(x_30944, NM(135), Value(t62188), SITE(38943)); t62188; });
(void)({ const Value t62189 = x_30944; invoke(t62189, NM(132), SITE(38944), nullptr, uint32_t(0)); });
(void)({ const Value t62190 = x_30944; ({ const Value t62191[] = {Value((X_30945 + 0.5)), add(Y_30946, Value(0.5)), Value(W6_30949), H5_30947, Value(5.0)}; invoke(t62190, NM(1468), SITE(38945), t62191, uint32_t(5)); }); });
(void)({ const Value t62192 = x_30944; invoke(t62192, NM(134), SITE(38946), nullptr, uint32_t(0)); });
(void)({ const Value t62193 = x_30944; invoke(t62193, NM(136), SITE(38947), nullptr, uint32_t(0)); });
(void)({ const Value t62194 = TX(2255); set(x_30944, NM(49), t62194, SITE(38948)); t62194; });
(void)({ const Value t62195 = x_30944; ({ const Value t62196[] = {Value((cx_30954 - 0.5)), add(Y_30946, Value(6.0)), Value(1.0), Value((num(H5_30947) - 12.0))}; invoke(t62195, NM(235), SITE(38949), t62196, uint32_t(4)); }); });

for (Walk t62197(listed({listed({Value((-d_30955)), T4_30958}), listed({Value(d_30955), M6_30957})})); t62197.next();) { const Value t62198 = listOf(t62197.now()); Value e_30967 = element(t62198, 0.0); Value l_30968 = element(t62198, 1.0);
{
(void)({ Value t62202 = add(Value(cx_30954), e_30967); Value t62203 = f3750(Value(0.0), Y_30946, s2_30950); f3751(t62202, t62203, Value(!!truthy(({ Value t62200; t62200 = ({ const Value t62201 = l_30968; if (t62201.none()) goto L62199; get(t62201, NM(1663), SITE(38950)); }); L62199: t62200; }))), on13_30956, 0.86, x_30944, r_30951); });
(void)({ Value t62207 = add(Value(cx_30954), e_30967); Value t62208 = f3750(Value(1.0), Y_30946, s2_30950); f3751(t62207, t62208, Value(!!truthy(({ Value t62205; t62205 = ({ const Value t62206 = l_30968; if (t62206.none()) goto L62204; get(t62206, NM(1459), SITE(38951)); }); L62204: t62205; }))), on13_30956, 0.86, x_30944, r_30951); });
{ double i_30969 = 0.0;
for (; (i_30969 < 3.0); (i_30969 = (i_30969 + 1.0))) {
(void)({ Value t62212 = add(Value(cx_30954), e_30967); Value t62213 = f3750(Value((i_30969 + 2.0)), Y_30946, s2_30950); Value t62214 = ({ const Value t62211 = ({ const bool t62210 = less(e_30967, Value(0.0), 1); t62210 ? Value(t62210) : T4_30958; }); !truthy(t62211) ? t62211 : Value((truthy(get(q2_30948, NM(1664), SITE(38952))) ? equal(a2_30952, Value(3.0)) : equal(a2_30952, Value((i_30969 + 1.0))))); }); f3751(t62212, t62213, t62214, get(G.C_113, NM(58), SITE(38953)), MISSING, x_30944, r_30951); });
} }
(void)({ Value t62215 = add(Value(cx_30954), e_30967); Value t62216 = f3750(Value(5.0), Y_30946, s2_30950); f3751(t62215, t62216, Value((less(a2_30952, Value(4.0), 3) && (less(e_30967, Value(0.0), 0) ? !!truthy(T4_30958) : !truthy(get(M6_30957, NM(454), SITE(38954)))))), TX(2256), MISSING, x_30944, r_30951); });
(void)({ Value t62220 = add(Value(cx_30954), e_30967); Value t62221 = f3750(Value(6.0), Y_30946, s2_30950); bool t62222 = !!truthy(({ Value t62218; t62218 = ({ const Value t62219 = l_30968; if (t62219.none()) goto L62217; get(t62219, NM(454), SITE(38955)); }); L62217: t62218; })); f3751(t62220, t62221, Value(t62222), get(G.C_113, NM(1067), SITE(38956)), MISSING, x_30944, r_30951); });
}
}
if (truthy(get(q2_30948, NM(361), SITE(38957)))) {
{
(void)({ const Value t62223 = TX(32); set(x_30944, NM(52), t62223, SITE(38958)); t62223; });
(void)({ const Value t62224 = TX(2257); set(x_30944, NM(1665), t62224, SITE(38959)); t62224; });
for (Walk t62225(({ Arr* t62227 = array(3); t62227->push(listed({Value(0.0), TX(2258), get(M6_30957, NM(1663), SITE(38960))})); t62227->push(listed({Value(1.0), TX(2259), get(M6_30957, NM(1459), SITE(38961))})); spread(t62227, (truthy(get(M6_30957, NM(454), SITE(38962))) ? listed({listed({Value(6.0), TX(2260), Value(1.0)})}) : Value(array()))); Value{t62227}; })); t62225.next();) { const Value t62226 = listOf(t62225.now()); Value i_30970 = element(t62226, 0.0); Value s22_30971 = element(t62226, 1.0); Value lit6_30972 = element(t62226, 2.0);
{
(void)({ const Value t62229 = ({ const Value t62228[] = {Value(13.0), Value(600.0)}; call(G.F_114, undefined, t62228, uint32_t(2)); }); set(x_30944, NM(48), t62229, SITE(38963)); t62229; });
(void)({ const double t62230 = 3.0; set(x_30944, NM(135), Value(t62230), SITE(38964)); t62230; });
(void)({ const Value t62231 = TX(70); set(x_30944, NM(129), t62231, SITE(38965)); t62231; });
(void)({ const Value t62232 = TX(2261); set(x_30944, NM(131), t62232, SITE(38966)); t62232; });
(void)({ const Value t62233 = x_30944; ({ const Value t62234[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62233, NM(1666), SITE(38967), t62234, uint32_t(3)); }); });
(void)({ const Value t62235 = (equal(i_30970, Value(6.0)) ? get(G.C_113, NM(1067), SITE(38968)) : (truthy(lit6_30972) ? TX(2252) : get(G.C_113, NM(59), SITE(38969)))); set(x_30944, NM(49), t62235, SITE(38970)); t62235; });
(void)({ const Value t62236 = x_30944; ({ const Value t62237[] = {s22_30971, Value((X_30945 - 7.0)), f3750(i_30970, Y_30946, s2_30950)}; invoke(t62236, NM(53), SITE(38971), t62237, uint32_t(3)); }); });
}
}
(void)({ const Value t62238 = TX(35); set(x_30944, NM(52), t62238, SITE(38972)); t62238; });
(void)({ const Value t62239 = TX(2262); set(x_30944, NM(1665), t62239, SITE(38973)); t62239; });
}
}
return W6_30949;
}
// hall2 99668
double f3788(double n3_31169, Value s2_31170) { Globals& G = *now_; 
return ((less(s2_31170, Value(0.0), 1) && (n3_31169 == (-1.0))) ? 0.0 : ((less(s2_31170, Value(0.0), 0) && (n3_31169 == 0.0)) ? 2.0 : ((less(({ const Value t62722[] = {Value(5.0), Value(n3_31169), add(s2_31170, Value(2.0))}; call(G.hash_29, undefined, t62722, uint32_t(3)); }), Value(0.3), 0) && ((n3_31169 * G.G10_3079) < 330.0)) ? 2.0 : 1.0)));
}
// on13 99859
Value f3800(Value e_31307, double i_31308, Value c2_31309, Value A3_31290, double X_31295) { 
Value p_31310 = f3799(e_31307, i_31308, A3_31290, X_31295);
(void)({ const Value t62866 = A3_31290; ({ const Value t62867[] = {p_31310, Value(0.38), c2_31309, Value(0.95)}; invoke(t62866, NM(794), SITE(39295), t62867, uint32_t(4)); }); });
(void)({ const Value t62868 = A3_31290; ({ const Value t62869[] = {p_31310, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t62868, NM(794), SITE(39296), t62869, uint32_t(4)); }); });
return undefined;
}
// Q 99954
Value f3807(Value x_31363, Value y_31364, Value c2_31351, Value X_31353, double r_31349) { 
return listed({({ Value t63011 = element(c2_31351, 0.0); add(t63011, Value(((num(element(X_31353, 0.0)) * num(x_31363)) * r_31349))); }), ({ Value t63012 = element(c2_31351, 1.0); add(t63012, Value(((num(y_31364) * r_31349) * 0.92))); }), ({ Value t63013 = element(c2_31351, 2.0); add(t63013, Value(((num(element(X_31353, 2.0)) * num(x_31363)) * r_31349))); })});
}
// function 102193
Value w3905(const Call& c) { (void)c;   const Value wideH_31792 = c.fn->held_()[0]; const Value Lh_31784 = c.fn->held_()[1]; const double zH_31785 = num(c.fn->held_()[2]); const Value E2_31755 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value len_31766 = c.fn->held_()[5]; const Value Ol_31774 = c.fn->held_()[6];  Value __31852 = c[0]; Value y_31853 = c[1]; 
return Value(f3903(Value(Jmin(num(y_31853), (num(Lh_31784) - 2.0))), zH_31785, E2_31755, w_31764, len_31766, Ol_31774));
}
// function 102333
Value w3929(const Call& c) { (void)c;     Value t_32047 = c[0]; 
return Value((-num(t_32047)));
}
// f3 102356
Value w3940(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32080 = c[0]; 
return ({ double t64376 = (-num(element(p_32080, 0.0))); f3916(Value(t64376), element(p_32080, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// stripes2 105703
Value f4074(Value P14_32743, double y02_32744, double y12_32745, double w_32746) { Globals& G = *now_; if (missing(w_32746)) w_32746 = 114.0; 
(void)({ const Value t65369[] = {P14_32743, ({ const Value t65370[] = {Value((-w_32746)), Value(y02_32744), Value(w_32746), Value(y12_32745)}; call(G.bx_3162, undefined, t65370, uint32_t(4)); }), Value(function(w4075, "", 0, {P14_32743, Value(w_32746), Value(y02_32744), Value(y12_32745)}, 2))}; call(G.inside7_3169, undefined, t65369, uint32_t(3)); });
return undefined;
}
// monowheel 107144
Value f4088(Value P14_32821, double front5_32822) { Globals& G = *now_; 
double r_32823 = 98.0; Value d_32824 = ({ const Value t65659[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_32823)), Value(7.5)}; call(G.bx_3162, undefined, t65659, uint32_t(5)); });
Value b_32825 = ({ const Value t65660[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3161, undefined, t65660, uint32_t(6)); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40676)), NM(514), SITE(40677)))) {
{
Value c2_32826 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t65661 = P14_32821; ({ const Value t65662[] = {TX(2351), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t65661, NM(1709), SITE(40678), t65662, uint32_t(4)); }); });
(void)({ const Value t65663 = P14_32821; ({ const Value t65664[] = {({ const Value t65665[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3162, undefined, t65665, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65663, NM(169), SITE(40679), t65664, uint32_t(2)); }); });
(void)({ const Value t65666 = P14_32821; ({ const Value t65667[] = {({ const Value t65668[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3161, undefined, t65668, uint32_t(4)); }), c2_32826}; invoke(t65666, NM(169), SITE(40680), t65667, uint32_t(2)); }); });
(void)({ const Value t65669 = P14_32821; ({ const Value t65670[] = {TX(2352), Value(8.0), c2_32826, Value(1.0)}; invoke(t65669, NM(1709), SITE(40681), t65670, uint32_t(4)); }); });
(void)({ const Value t65671 = P14_32821; ({ const Value t65672[] = {({ const Value t65673[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3163, undefined, t65673, uint32_t(3)); }), TX(2304)}; invoke(t65671, NM(169), SITE(40682), t65672, uint32_t(2)); }); });
}
}
(void)({ const Value t65674 = P14_32821; ({ const Value t65675[] = {b_32825, TX(1430)}; invoke(t65674, NM(154), SITE(40683), t65675, uint32_t(2)); }); });
(void)({ const Value t65676 = P14_32821; ({ const Value t65677[] = {b_32825, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65676, NM(192), SITE(40684), t65677, uint32_t(4)); }); });
(void)({ const Value t65678 = P14_32821; ({ const Value t65679[] = {b_32825, Value(0.6), TX(2299), Value(0.7)}; invoke(t65678, NM(156), SITE(40685), t65679, uint32_t(4)); }); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40686)), NM(514), SITE(40687)))) {
{
(void)({ const Value t65680 = P14_32821; ({ const Value t65681[] = {({ const Value t65682[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65682, uint32_t(4)); }), TX(2349)}; invoke(t65680, NM(154), SITE(40688), t65681, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65683 = P14_32821; ({ const Value t65684[] = {({ const Value t65685[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3163, undefined, t65685, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t65683, NM(154), SITE(40689), t65684, uint32_t(2)); }); });
}
(void)({ const Value t65686 = P14_32821; ({ const Value t65687[] = {({ const Value t65688[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65688, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65686, NM(192), SITE(40690), t65687, uint32_t(4)); }); });
(void)({ const Value t65689 = P14_32821; ({ const Value t65690[] = {({ const Value t65691[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65691, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65689, NM(156), SITE(40691), t65690, uint32_t(4)); }); });
}
}
(void)({ const Value t65692 = P14_32821; ({ const Value t65693[] = {d_32824, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t65692, NM(154), SITE(40692), t65693, uint32_t(2)); }); });
(void)({ const Value t65694 = P14_32821; ({ const Value t65695[] = {d_32824, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.7), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t65694, NM(1708), SITE(40693), t65695, uint32_t(4)); }); });
{ double y_32827 = 8.0;
for (; (y_32827 < 192.0); (void)(y_32827 = (y_32827 + 9.0))) {
(void)({ const Value t65697 = P14_32821; ({ const Value t65698[] = {glue({TX(2353), Value(y_32827), TX(2316), Value((y_32827 + 4.0)), TX(2354), Value(y_32827)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t65697, NM(156), SITE(40694), t65698, uint32_t(4)); }); });
} }
(void)({ const Value t65699 = P14_32821; ({ const Value t65700[] = {d_32824, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65699, NM(192), SITE(40695), t65700, uint32_t(4)); }); });
(void)({ const Value t65701 = P14_32821; ({ const Value t65702[] = {d_32824, Value(0.7), TX(1408), Value(0.8)}; invoke(t65701, NM(156), SITE(40696), t65702, uint32_t(4)); }); });
(void)({ const Value t65703 = P14_32821; ({ const Value t65704[] = {({ const Value t65705[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3162, undefined, t65705, uint32_t(5)); }), TX(1408)}; invoke(t65703, NM(169), SITE(40697), t65704, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65706 = P14_32821; ({ const Value t65707[] = {TX(166), ({ const Value t65708[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65708, uint32_t(5)); })}; invoke(t65706, NM(217), SITE(40698), t65707, uint32_t(2)); }); });
} else {
(void)({ const Value t65709 = P14_32821; ({ const Value t65710[] = {TX(23), ({ const Value t65711[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65711, uint32_t(5)); })}; invoke(t65709, NM(217), SITE(40699), t65710, uint32_t(2)); }); });
}
(void)({ const Value t65712 = P14_32821; ({ const Value t65713[] = {TX(1711), ({ const Value t65714[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3162, undefined, t65714, uint32_t(5)); })}; invoke(t65712, NM(217), SITE(40700), t65713, uint32_t(2)); }); });
return undefined;
}
// function 120663
Value w4109(const Call& c) { (void)c;     Value h4_32940 = c[0]; 
return listed({add(get(h4_32940, NM(100), SITE(40841)), Value(20.0)), Value((num(get(h4_32940, NM(169), SITE(40842))) - 20.0))});
}
// function 125425
Value w4120(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66008 = listOf(c[0]); Value u_33023 = element(t66008, 0.0); Value v_33024 = element(t66008, 1.0); 
return listed({Value((num(u_33023) * s2_33016)), v_33024});
}
// function 135482
Value w4227(const Call& c) { (void)c;   const Value was_33734 = c.fn->held_()[0];  Value q3_33741 = c[0]; 
return Value(({ Value t67631 = get(q3_33741, NM(1752), SITE(41796)); !equal(t67631, ({ Value t67629; t67629 = ({ const Value t67630 = was_33734; if (t67630.none()) goto L67628; get(t67630, NM(1752), SITE(41797)); }); L67628: t67629; })); }));
}
// function 139129
Value w4256(const Call& c) { (void)c;     Value f3_33943 = c[0]; 
return made(SHAPE(622), {f3_33943, Value(false)});
}
// function 139198
Value w4327(const Call& c) { (void)c;   const Value eid_34144 = c.fn->held_()[0];  Value x_34148 = c[0]; 
return Value(({ Value t68477 = get(x_34148, NM(1), SITE(42710)); equal(t68477, Value(num(eid_34144))); }));
}
// newCareer 139731
Value w4376(const Call& c) { Globals& G = *now_; (void)c;     Value t68795 = c[0]; if (t68795.undef()) t68795 = Value(1.0); Value seed2_34254 = t68795; Value t68796 = c[1]; if (t68796.undef()) t68796 = Value(object()); const Value t68797 = t68796; needObject(t68797); Value t68798 = get(t68797, NM(395), SITE(43009)); if (t68798.undef()) t68798 = Value(2.0); Value level2_34255 = t68798; Value t68799 = get(t68797, NM(18), SITE(43010)); if (t68799.undef()) t68799 = TX(26); Value name_34256 = t68799; Value t68800 = get(t68797, NM(1193), SITE(43011)); if (t68800.undef()) t68800 = TX(2782); Value begin4_34257 = t68800; Value t68801 = get(t68797, NM(900), SITE(43012)); if (t68801.undef()) t68801 = ({ const Value t68802 = element(made(SHAPE(664), {Value(3600.0), Value(8000.0)}), begin4_34257); truthy(t68802) ? t68802 : Value(5000.0); }); Value start3_34258 = t68801; Value t68803 = get(t68797, NM(1763), SITE(43013)); if (t68803.undef()) t68803 = Value(5.0); Value fame_34259 = t68803; 
Value s2_34260 = made(SHAPE(665), {Value(G.VERSION_4125), seed2_34254, Value(double(i32((num(seed2_34254) * 2654435761.0)) | i32(0.0))), name_34256, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_34258, fame_34259, Value(25.0), level2_34255, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(666), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t68804(({ const Value t68806 = global(NM(2), SITE(43014)); ({ const Value t68807[] = {G.RIVALS_4186}; invoke(t68806, NM(3), SITE(43015), t68807, uint32_t(1)); }); })); t68804.next();) { const Value t68805 = listOf(t68804.now()); Value id_34264 = element(t68805, 0.0); Value r_34265 = element(t68805, 1.0);
(void)({ Value t68809 = get(s2_34260, NM(1841), SITE(43017)); ({ const Value t68808 = made(SHAPE(667), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_34265, NM(1882), SITE(43016)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t68809, id_34264, t68808); t68808; }); });
}
Value f3_34261 = ({ const Value t68810[] = {s2_34260, G.FIRST4_4189}; call(G.shuffle_4140, undefined, t68810, uint32_t(2)); }); Value l_34262 = ({ const Value t68811[] = {s2_34260, G.LAST_4190}; call(G.shuffle_4140, undefined, t68811, uint32_t(2)); });
Box* n3_34263 = box(Value(0.0));
for (Walk t68812(({ const Value t68813 = global(NM(2), SITE(43018)); ({ const Value t68814[] = {G.CLASSES_4169}; invoke(t68813, NM(415), SITE(43019), t68814, uint32_t(1)); }); })); t68812.next();) { Value c2_34266 = t68812.now();
(void)({ Value t68818 = get(s2_34260, NM(1835), SITE(43022)); ({ const Value t68817 = ({ const Value t68815 = global(NM(126), SITE(43020)); ({ const Value t68816[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w4377, "", 2, {c2_34266, Value(reinterpret_cast<uint64_t>(n3_34263), 0), f3_34261, l_34262, s2_34260}, 2))}; invoke(t68815, NM(127), SITE(43021), t68816, uint32_t(2)); }); }); put(t68818, c2_34266, t68817); t68817; }); });
}
(void)({ const Value t68821 = ({ const Value t68819 = global(NM(2), SITE(43023)); ({ const Value t68820[] = {G.CLASSES_4169}; invoke(t68819, NM(415), SITE(43024), t68820, uint32_t(1)); }); }); ({ const Value t68822[] = {Value(function(w4378, "", 1, {s2_34260}, 2))}; invoke(t68821, NM(12), SITE(43025), t68822, uint32_t(1)); }); });
(void)({ const Value t68823 = listed({f4429(s2_34260, Value(19.0), undefined), f4429(s2_34260, Value(14.0), undefined), f4429(s2_34260, Value(22.0), Value(0.2)), f4429(s2_34260, Value(9.0), Value(0.15)), f4429(s2_34260, Value(61.0), undefined)}); set(s2_34260, NM(1654), t68823, SITE(43026)); t68823; });
if (equal(begin4_34257, TX(2783))) {
{
Value c2_34272 = f4381(s2_34260, Value(19.0), Value(0.75));
(void)({ const Value t68824 = global(NM(2), SITE(43027)); ({ const Value t68825[] = {c2_34272, made(SHAPE(668), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(669), {TX(2784), Value(64.0)}), listed({made(SHAPE(622), {TX(744), Value(false)})})})}; invoke(t68824, NM(400), SITE(43028), t68825, uint32_t(2)); }); });
(void)({ const Value t68826 = get(s2_34260, NM(1363), SITE(43029)); ({ const Value t68827[] = {c2_34272}; invoke(t68826, NM(5), SITE(43030), t68827, uint32_t(1)); }); });
}
}
if (equal(begin4_34257, TX(2785))) {
(void)({ const Value t68828 = made(SHAPE(670), {Value(3400.0), Value(3000.0)}); set(s2_34260, NM(1851), t68828, SITE(43031)); t68828; });
}
(void)f4431(s2_34260);
(void)({ const Value t68829[] = {s2_34260, (equal(begin4_34257, TX(2783)) ? TX(2786) : (equal(begin4_34257, TX(2785)) ? TX(2787) : ({ const Value t68830[] = {s2_34260, TX(191), listed({TX(2788), TX(2789), TX(2790)})}; call(G.say2_4141, undefined, t68830, uint32_t(3)); })))}; call(G.note_4199, undefined, t68829, uint32_t(2)); });
return s2_34260;
}
// function 141458
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34651 = c[0]; 
return Value((!truthy(({ const Value t70249[] = {id_34651}; call(G.isRival_4229, undefined, t70249, uint32_t(1)); })) || ({ Value t70251 = get(element(get(s2_34636, NM(1841), SITE(44263)), id_34651), NM(892), SITE(44264)); less(t70251, ({ const Value t70250[] = {s2_34636}; call(G.stamp2_4225, undefined, t70250, uint32_t(1)); }), 2); })));
}
// function 141486
Value w4489(const Call& c) { (void)c;   const Value q2_34641 = c.fn->held_()[0];  Value g_34664 = c[0]; 
return Value(!equal(g_34664, get(q2_34641, NM(192), SITE(44276))));
}
// garden2 144742
Value f4771(Value p_35665, double w_35666, double h4_35667, Value s2_35668, Value t_35669) { Globals& G = *now_; 
Value d_35670 = ({ const Value t73170[] = {({ const Value t73171 = get(s2_35668, NM(68), SITE(46660)); !t73171.none() ? t73171 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t73170, uint32_t(1)); }); Value wet6_35671 = ({ const Value t73172 = get(s2_35668, NM(463), SITE(46661)); truthy(t73172) ? t73172 : Value(0.0); }); Value up6_35673 = ({ const Value t73173[] = {({ const Value t73174[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_35670}; call(G.mixc10_4465, undefined, t73174, uint32_t(3)); }), ({ const Value t73175 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t73176[] = {Value(function(w4774, "", 1, {d_35670}, 2))}; invoke(t73175, NM(41), SITE(46662), t73176, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73173, uint32_t(3)); }); Value lo_35674 = ({ const Value t73177[] = {({ const Value t73178[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_35670}; call(G.mixc10_4465, undefined, t73178, uint32_t(3)); }), ({ const Value t73179 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t73180[] = {Value(function(w4775, "", 1, {d_35670}, 2))}; invoke(t73179, NM(41), SITE(46663), t73180, uint32_t(1)); }); }), Value((truthy(wet6_35671) ? 0.7 : 0.0))}; call(G.mixc10_4465, undefined, t73177, uint32_t(3)); }); Value z_35675 = get(s2_35668, NM(1309), SITE(46664));
(void)({ const Value t73181 = p_35665; ({ const Value t73182[] = {Value(0.0), Value(0.0), Value(w_35666), Value(h4_35667), Value(function(w4776, "", 1, {Value(w_35666), Value(h4_35667), lo_35674, up6_35673, wet6_35671, z_35675, t_35669, s2_35668, d_35670}, 2))}; invoke(t73181, NM(254), SITE(46665), t73182, uint32_t(5)); }); });
for (Walk t73183(listed({Value(1.0), Value(2.0)})); t73183.next();) { Value a2_35703 = t73183.now();
(void)({ const Value t73184 = p_35665; ({ const Value t73185[] = {Value((((w_35666 * num(a2_35703)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_35667), TX(3740), Value(0.0)}; invoke(t73184, NM(97), SITE(46666), t73185, uint32_t(6)); }); });
}
for (Walk t73186(listed({Value(1.0), Value(2.0), Value(3.0)})); t73186.next();) { Value b_35704 = t73186.now();
(void)({ const Value t73187 = p_35665; ({ const Value t73188[] = {Value(0.0), Value(({ double t73189 = ((h4_35667 * num(b_35704)) / 4.0); (t73189 - (equal(b_35704, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_35666), Value((equal(b_35704, Value(2.0)) ? 0.04 : 0.022)), TX(3740), Value(0.0)}; invoke(t73187, NM(97), SITE(46667), t73188, uint32_t(6)); }); });
}
(void)({ const Value t73190 = p_35665; ({ const Value t73191[] = {listed({listed({Value(0.05), Value((h4_35667 * 0.95))}), listed({Value(0.16), Value((h4_35667 * 0.6))})}), TX(3767), Value(0.04)}; invoke(t73190, NM(156), SITE(46668), t73191, uint32_t(3)); }); });
return undefined;
}
// idle2 144982
Value f4784(Value t_35705, Value P14_35706, Value s2_35707) { 
Value l_35708 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3783)})}), listed({TX(906), made(SHAPE(92), {TX(674)})}), listed({TX(743)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(47)}), listed({TX(1035)}), listed({TX(969)})}); double q2_35709 = (num(t_35705) / 7.4); double i_35710 = std::floor(q2_35709); const Value t73282 = listOf(element(l_35708, ({ Value t73281 = add(Value((i_35710 * 3.0)), ({ const Value t73280 = get(s2_35707, NM(86), SITE(46704)); truthy(t73280) ? t73280 : Value(0.0); })); Jmod(num(t73281), num(lengthOf(l_35708, SITE(46705)))); }))); Value pose3_35711 = element(t73282, 0.0); Value o_35712 = element(t73282, 1.0);
return ({ Obj* t73283 = object(6); t73283->put(NM(877), TX(2706)); t73283->put(NM(0), get(P14_35706, NM(420), SITE(46706))); t73283->put(NM(84), pose3_35711); t73283->put(NM(93), Value(((q2_35709 - i_35710) * 7.4))); t73283->put(NM(85), Value(1.0)); copyInto(t73283, o_35712); Value{t73283}; });
}
Value w4784(const Call& c) { (void)c;  return Value(f4784(c[0], c[1], c[2])); }
// function 145012
Value w4796(const Call& c) { (void)c;   const Value t_35721 = c.fn->held_()[0];  Value p3_35738 = c[0]; 
(void)({ const Value t73331 = p3_35738; ({ const Value t73332[] = {Value(0.0), Value(0.0), Value(function(w4797, "", 1, {t_35721}, 2)), Value(0.0), Value(1.1)}; invoke(t73331, NM(404), SITE(46757), t73332, uint32_t(5)); }); });
(void)({ const Value t73333 = p3_35738; ({ const Value t73334[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t73333, NM(280), SITE(46758), t73334, uint32_t(5)); }); });
return undefined;
}
// act3 145087
Value f4809(Value id_35802, Value c2_35803, Value ACTS2_35804) { Globals& G = *now_; 
Value G14_35805 = get(c2_35803, NM(398), SITE(46808));
if (truthy(get(G14_35805, NM(1140), SITE(46809)))) {
return null;
}
if (!truthy(({ const Value t73437[] = {G14_35805}; call(G.fits_4443, undefined, t73437, uint32_t(1)); }))) {
return f4699(id_35802, c2_35803, ACTS2_35804);
}
Value up6_35806 = ({ const Value t73438[] = {G14_35805}; call(G.raised_4476, undefined, t73438, uint32_t(1)); }); Value on__35807 = ({ Obj* t73439 = object(2); copyInto(t73439, c2_35803); t73439->put(NM(398), up6_35806); Value{t73439}; });
if ((equal(id_35802, TX(2547)) || equal(id_35802, TX(2548)))) {
return f4798(c2_35803, id_35802);
}
if ((equal(id_35802, TX(1091)) || equal(id_35802, TX(2562)))) {
return (truthy(get(G14_35805, NM(2027), SITE(46810))) ? ({ const Value t73440[] = {({ const Value t73441 = ACTS2_35804; const Value t73442 = element(t73441, id_35802); ({ const Value t73443[] = {({ Obj* t73444 = object(2); copyInto(t73444, c2_35803); t73444->put(NM(877), TX(2707)); Value{t73444}; })}; call(t73442, t73441, t73443, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73440, uint32_t(1)); }) : ({ const Value t73445 = (equal(id_35802, TX(1091)) ? G.engine2_6050 : G.swap_6051); ({ const Value t73446[] = {c2_35803}; call(t73445, undefined, t73446, uint32_t(1)); }); }));
}
if (equal(id_35802, TX(3640))) {
{
Value a2_35808 = ({ const Value t73447[] = {({ const Value t73448 = ACTS2_35804; ({ const Value t73449[] = {({ Obj* t73450 = object(3); copyInto(t73450, c2_35803); t73450->put(NM(877), TX(2707)); t73450->put(NM(398), ({ Obj* t73451 = object(2); copyInto(t73451, G14_35805); t73451->put(NM(2040), ({ Value t73452 = get(G14_35805, NM(2040), SITE(46811)); add(t73452, Value(G.DECK3_4434)); })); Value{t73451}; })); Value{t73450}; })}; invoke(t73448, NM(2055), SITE(46812), t73449, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73447, uint32_t(1)); });
return a2_35808;
}
}
if (equal(id_35802, TX(3641))) {
return ({ const Value t73453[] = {({ const Value t73454 = ACTS2_35804; ({ const Value t73455[] = {({ Obj* t73456 = object(2); copyInto(t73456, c2_35803); t73456->put(NM(877), TX(2707)); Value{t73456}; })}; invoke(t73454, NM(1018), SITE(46813), t73455, uint32_t(1)); }); })}; call(G.mine3_4477, undefined, t73453, uint32_t(1)); });
}
if ((equal(id_35802, TX(2863)) || equal(id_35802, TX(3795)))) {
return ({ const Value t73457[] = {({ const Value t73458 = ACTS2_35804; const Value t73459 = element(t73458, id_35802); ({ const Value t73460[] = {({ Obj* t73461 = object(3); copyInto(t73461, c2_35803); t73461->put(NM(877), TX(2707)); t73461->put(NM(603), Value(0.6)); Value{t73461}; })}; call(t73459, t73458, t73460, uint32_t(1)); }); }), made(SHAPE(785), {Value(0.5)})}; call(G.mine3_4477, undefined, t73457, uint32_t(2)); });
}
if (equal(id_35802, TX(440))) {
{
double h4_35809 = 0.45; Value a2_35810 = ({ const Value t73462 = ACTS2_35804; ({ const Value t73463[] = {({ Obj* t73464 = object(2); copyInto(t73464, c2_35803); t73464->put(NM(398), ({ Obj* t73465 = object(2); copyInto(t73465, G14_35805); t73465->put(NM(503), add(get(G14_35805, NM(503), SITE(46814)), Value(h4_35809))); Value{t73465}; })); Value{t73464}; })}; invoke(t73462, NM(981), SITE(46815), t73463, uint32_t(1)); }); });
return ({ Obj* t73466 = object(2); copyInto(t73466, a2_35810); t73466->put(NM(6), Value(function(w4810, "at", 1, {a2_35810, Value(h4_35809)}, 2))); Value{t73466}; });
}
}
return (truthy(element(ACTS2_35804, id_35802)) ? ({ const Value t73467 = ACTS2_35804; const Value t73468 = element(t73467, id_35802); ({ const Value t73469[] = {on__35807}; call(t73468, t73467, t73469, uint32_t(1)); }); }) : null);
}
Value w4809(const Call& c) { (void)c;  return Value(f4809(c[0], c[1], c[2])); }
// function 146190
Value w4868(const Call& c) { (void)c;     Value p2_36042 = c[0]; 
(void)({ const Value t74352 = p2_36042; ({ const Value t74353[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(790), {Value(1.0)})}; invoke(t74352, NM(898), SITE(47281), t74353, uint32_t(5)); }); });
return undefined;
}
// function 146233
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36065 = c[0]; 
(void)({ const Value t74410 = p2_36065; ({ const Value t74411[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(3969)}; invoke(t74410, NM(97), SITE(47311), t74411, uint32_t(5)); }); });
(void)({ const Value t74412 = p2_36065; ({ const Value t74413[] = {TX(3970), Value(0.21), Value(0.185), Value(0.036), TX(3752)}; invoke(t74412, NM(93), SITE(47312), t74413, uint32_t(5)); }); });
{ double n3_36066 = 0.0;
for (; (n3_36066 < 6.0); (n3_36066 = (n3_36066 + 1.0))) {
{
double a2_36067 = (0.05 + (n3_36066 * 0.064));
(void)({ const Value t74415 = p2_36065; ({ const Value t74416[] = {Value(a2_36067), Value(0.15), Value(0.012), Value(M_PI), G.TAU70_4510, TX(3561), Value(0.006)}; invoke(t74415, NM(146), SITE(47313), t74416, uint32_t(7)); }); });
if (({ double t74417 = n3_36066; (t74417 < Jmin(6.0, num(get(H5_36004, NM(1363), SITE(47314))))); })) {
{
(void)({ const Value t74418 = p2_36065; ({ const Value t74419[] = {Value(a2_36067), Value(0.115), Value(0.018), Value(0.0), TX(2428), Value(0.006)}; invoke(t74418, NM(80), SITE(47315), t74419, uint32_t(6)); }); });
(void)({ const Value t74420 = p2_36065; ({ const Value t74421[] = {Value((a2_36067 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(2464)}; invoke(t74420, NM(97), SITE(47316), t74421, uint32_t(5)); }); });
(void)({ const Value t74422 = p2_36065; ({ const Value t74423[] = {Value((a2_36067 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t74424 = listed({TX(3606), TX(2502), TX(3947), TX(3971), TX(3972), TX(2275)}); element(t74424, n3_36066); }), Value(1.0), Value(0.005)}; invoke(t74422, NM(97), SITE(47317), t74423, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 146347
Value w4909(const Call& c) { (void)c;     Value p2_36106 = c[0]; 
return ({ const Value t74583 = p2_36106; ({ const Value t74584[] = {Value(0.0), Value(0.0), Value(function(w4910, "", 1, {}, 2)), Value((-0.02))}; invoke(t74583, NM(404), SITE(47397), t74584, uint32_t(4)); }); });
}
// view 147589
Value w5003(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value G14_36383 = c.fn->held_()[1]; const Value P14_36382 = c.fn->held_()[2];  Value t_36392 = c[0]; 
return ((v_36384 && less(t_36392, Value(7.0), 1)) ? listed({Value((num(get(G14_36383, NM(1805), SITE(47787))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_36382, NM(99), SITE(47788)), Value(1.15), Value(1.35)}));
}
// fx 148383
Value w5207(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37109 = c.fn->held_()[0]; const double wx_37105 = num(c.fn->held_()[1]); const double wy_37106 = num(c.fn->held_()[2]); const Value t_37108 = c.fn->held_()[3];  Value x_37112 = c[0]; Value V3_37113 = c[1]; Value X_37114 = c[2]; 
if (truthy(arc2_37109)) {
(void)({ const Value t76561[] = {x_37112, ({ const Value t76562[] = {Value(wx_37105)}; call(X_37114, undefined, t76562, uint32_t(1)); }), Value(({ Value t76563 = get(V3_37113, NM(33), SITE(48602)); (num(t76563) - (wy_37106 * num(get(V3_37113, NM(107), SITE(48603))))); })), get(V3_37113, NM(107), SITE(48604)), t_37108, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76561, uint32_t(7)); });
}
return undefined;
}
// function 150958
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37425 = c.fn->held_()[0]; const Value t_37437 = c.fn->held_()[1]; const Value in__37435 = c.fn->held_()[2]; const Value d_37424 = c.fn->held_()[3];  Value p_37446 = c[0]; 
return ({ const Value t77151[] = {p_37446, Value(({ double t77153 = (num(get(P14_37425, NM(99), SITE(49029))) - 0.1); (t77153 + (0.3 * num(({ const Value t77152[] = {t_37437, add(in__37435, Value(3.0)), add(in__37435, Value(3.6))}; call(G.S24_4708, undefined, t77152, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t77155 = ({ Value t77154 = listed({listed({TX(4278), TX(4279)}), listed({TX(4280), TX(4281)}), listed({TX(4282), TX(4283)})}); element(t77154, get(d_37424, NM(127), SITE(49030))); }); truthy(t77155) ? t77155 : listed({TX(4282), TX(4283)}); }), Value((-0.12))}; call(G.card_4714, undefined, t77151, uint32_t(6)); });
}
// function 151149
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37639 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const Value a2_37633 = c.fn->held_()[2];  Value p_37643 = c[0]; 
double u_37644 = ((num(t_37639) - B8_37636) - 0.5);
if (truthy(({ const Value t77448[] = {Value(u_37644), Value(0.0), Value(1.2)}; call(G.on11_4735, undefined, t77448, uint32_t(3)); }))) {
{ double n3_37645 = 0.0;
for (; (n3_37645 < 6.0); (n3_37645 = (n3_37645 + 1.0))) {
(void)({ const Value t77450 = p_37643; ({ const Value t77451[] = {({ Value t77452 = add(a2_37633, Value(0.6)); add(t77452, Value((((n3_37645 - 2.5) * 0.05) * (1.0 + (u_37644 * 2.0))))); }), Value(((1.2 + (u_37644 * 0.12)) + (0.02 * Jmod(n3_37645, 3.0)))), Value((0.02 + (0.03 * u_37644))), glue({TX(4317), Value((0.35 * (1.0 - (u_37644 / 1.2)))), TX(74)}), Value(0.0)}; invoke(t77450, NM(80), SITE(49257), t77451, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 151252
Value w5342(const Call& c) { (void)c;   const Value show3_37689 = c.fn->held_()[0];  Value c3_37695 = c[0]; 
return Value(({ Value t77572 = get(c3_37695, NM(1), SITE(49370)); equal(t77572, get(show3_37689, NM(1), SITE(49371))); }));
}
// endTrial 156237
Value f5377(Value stop2_37816) { Globals& G = *now_; 
if (!truthy(G.trial_4987)) {
return undefined;
}
(void)({ const Value t77922[] = {G.trial_4987}; call(global(NM(2196), SITE(49752)), undefined, t77922, uint32_t(1)); });
(void)(G.trial_4987 = Value(0.0));
(void)({ const Value t77923 = G.host3_4947; ({ const Value t77924[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77923, NM(2174), SITE(49753), t77924, uint32_t(2)); }); });
(void)({ const Value t77925 = G.host3_4947; ({ const Value t77926[] = {TX(4353), made(SHAPE(952), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77925, NM(2174), SITE(49754), t77926, uint32_t(2)); }); });
if (truthy(stop2_37816)) {
(void)({ const Value t77927 = G.host3_4947; ({ const Value t77928[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77927, NM(2174), SITE(49755), t77928, uint32_t(2)); }); });
}
return undefined;
}
// called2 156535
Value f5385(Value et_37846, Value v_37847) { Globals& G = *now_; 
Value t_37848 = get(G.host3_4947, NM(907), SITE(49877)); Value rv_37849 = get(G.S36_4966, NM(2204), SITE(49878)); Value mine4_37850 = add(get(t_37848, NM(1438), SITE(49879)), et_37846); Value b_37851 = ({ const Value t78033[] = {get(G.S36_4966, NM(78), SITE(49880))}; call(G.best_4988, undefined, t78033, uint32_t(1)); }); bool foul_37852 = less(get(t_37848, NM(1679), SITE(49881)), Value(0.0), 1); Value won_37853 = (truthy(({ Value t78039; t78039 = get(({ const Value t78040 = get(G.S36_4966, NM(2158), SITE(49884)); if (t78040.none()) goto L78038; get(t78040, NM(304), SITE(49885)); }), NM(1968), SITE(49886)); L78038: t78039; })) ? ({ const Value t78034 = G.runs3_5135; ({ const Value t78035[] = {({ const Value t78036 = G.runs3_5135; ({ const Value t78037[] = {t_37848}; invoke(t78036, NM(2210), SITE(49882), t78037, uint32_t(1)); }); })}; invoke(t78034, NM(1905), SITE(49883), t78035, uint32_t(1)); }); }) : null); Value d_37854 = (truthy(won_37853) ? Value(({ double t78041 = (truthy(get(won_37853, NM(231), SITE(49887))) ? 1.0 : (-1.0)); (t78041 * num((equal(get(won_37853, NM(1922), SITE(49889)), TX(494)) ? get(won_37853, NM(1923), SITE(49888)) : Value(0.5)))); })) : (truthy(({ const Value t78042 = rv_37849; !truthy(t78042) ? t78042 : Value(!looseEqual(get(rv_37849, NM(442), SITE(49891)), null)); })) ? Value((num(get(rv_37849, NM(442), SITE(49890))) - num(mine4_37850))) : null)); bool rec_37855 = ((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49892)), NM(463), SITE(49893)))) && (!truthy(b_37851) || less(et_37846, get(b_37851, NM(1919), SITE(49894)), 0))); Value out7_37856 = Value(array());
if (truthy(({ const Value t78044 = ({ const bool t78043 = !foul_37852; t78043 ? Value(t78043) : won_37853; }); !truthy(t78044) ? t78044 : Value(!looseEqual(d_37854, null)); }))) {
{
if (((std::fabs(num(d_37854)) < 0.06) && !foul_37852)) {
(void)({ const Value t78045 = out7_37856; ({ const Value t78046[] = {TX(603), Value(0.1)}; invoke(t78045, NM(5), SITE(49895), t78046, uint32_t(2)); }); });
}
(void)({ const Value t78047 = out7_37856; ({ const Value t78048[] = {add((less(d_37854, Value(0.0), 1) ? TX(1387) : TX(4363)), ((std::fabs(num(d_37854)) < 0.06) ? TX(4364) : ((std::fabs(num(d_37854)) > 1.5) ? TX(3200) : TX(26)))), Value(0.12)}; invoke(t78047, NM(5), SITE(49896), t78048, uint32_t(2)); }); });
}
} else {
if ((foul_37852 && !looseEqual(d_37854, null))) {
(void)({ const Value t78049 = out7_37856; ({ const Value t78050[] = {TX(4363), Value(0.12)}; invoke(t78049, NM(5), SITE(49897), t78050, uint32_t(2)); }); });
} else {
if (!foul_37852) {
(void)({ const Value t78051 = out7_37856; ({ const Value t78052[] = {TX(4365), Value(0.15)}; invoke(t78051, NM(5), SITE(49898), t78052, uint32_t(2)); }); });
}
}
}
(void)({ const Value t78053 = out7_37856; ({ const Value t78054[] = {({ const Value t78055 = G.pa_4948; ({ const Value t78056[] = {et_37846, v_37847, Value((less(d_37854, Value(0.0), 1) || (rec_37855 && !!truthy(b_37851)))), Value((less(d_37854, Value(0.0), 0) && !truthy(({ const bool t78057 = rec_37855; !t78057 ? Value(t78057) : b_37851; }))))}; invoke(t78055, NM(2211), SITE(49899), t78056, uint32_t(4)); }); })}; invoke(t78053, NM(5), SITE(49900), t78054, uint32_t(1)); }); });
if (truthy(({ const bool t78058 = rec_37855; !t78058 ? Value(t78058) : b_37851; }))) {
(void)({ const Value t78059 = out7_37856; ({ const Value t78060[] = {Value(0.2), TX(3009)}; invoke(t78059, NM(5), SITE(49901), t78060, uint32_t(2)); }); });
}
(void)({ const Value t78061 = G.pa_4948; ({ const Value t78062[] = {Value(2.0), out7_37856}; invoke(t78061, NM(935), SITE(49902), t78062, uint32_t(2)); }); });
if (((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49903)), NM(463), SITE(49904)))) && less(et_37846, Value((num(get(({ Value t78064 = get(({ Value t78063 = G.cars5_4944; element(t78063, get(G.S36_4966, NM(78), SITE(49905))); }), NM(1300), SITE(49906)); element(t78064, get(G.S36_4966, NM(1300), SITE(49907))); }), NM(1774), SITE(49908))) * 1.35)), 1))) {
(void)({ const Value t78065 = G.pa_4948; ({ const Value t78066[] = {Value(0.0), Value(0.3), TX(4366)}; invoke(t78065, NM(935), SITE(49909), t78066, uint32_t(3)); }); });
}
(void)({ const Value t78067 = G.stand6_4949; ({ const Value t78068[] = {TX(4367), made(SHAPE(960), {et_37846, v_37847, (foul_37852 ? null : d_37854), Value((rec_37855 && !!truthy(b_37851))), ({ Value t78070; t78070 = ({ const Value t78071 = b_37851; if (t78071.none()) goto L78069; get(t78071, NM(1919), SITE(49910)); }); L78069: t78070; }), Value(foul_37852)})}; invoke(t78067, NM(171), SITE(49911), t78068, uint32_t(2)); }); });
(void)({ const Value t78072[] = {Value(23.0), Value((truthy(({ const bool t78073 = rec_37855; !t78073 ? Value(t78073) : b_37851; })) ? 1.1 : ((looseEqual(d_37854, null) || less(d_37854, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_4997, undefined, t78072, uint32_t(2)); });
return undefined;
}
// at11 156646
Value f5394(Value e_37892, Value el2_37886, Value key7_37887, Value set7_37889) { Globals& G = *now_; 
Value r_37893 = ({ const Value t78191 = el2_37886; invoke(t78191, NM(36), SITE(50036), nullptr, uint32_t(0)); });
if (equal(key7_37887, TX(4426))) {
(void)f5398(Value(({ Value t78192 = get(e_37892, NM(2218), SITE(50037)); less(t78192, Value((num(get(r_37893, NM(38), SITE(50038))) - 14.0)), 0); })));
}
(void)f5393(Value(Jmax(0.06, Jmin(1.0, ({ double t78195 = ({ Value t78193 = get(r_37893, NM(1756), SITE(50039)); (num(t78193) - num(get(e_37892, NM(2218), SITE(50040)))); }); (t78195 / ({ Value t78194 = get(r_37893, NM(338), SITE(50041)); (num(t78194) - G.TOP11_5002); })); })))), key7_37887, el2_37886);
return undefined;
}
// frame4 158461
Value f5431(Value now3_38014) { Globals& G = *now_; 
(void)({ const Value t79085[] = {G.frame4_6185}; call(global(NM(2271), SITE(51065)), undefined, t79085, uint32_t(1)); });
if ((((num(now3_38014) - num(G.drawnAt_5176)) < 11.5) && less(now3_38014, G.drawnAt_5176, 3))) {
return undefined;
}
(void)(G.drawnAt_5176 = now3_38014);
(void)({ const Value t79086 = G.report_12; ({ const Value t79087[] = {now3_38014}; invoke(t79086, NM(900), SITE(51066), t79087, uint32_t(1)); }); });
{ Finally fin_79088([&] {
(void)({ const Value t79089 = G.report_12; invoke(t79089, NM(912), SITE(51067), nullptr, uint32_t(0)); });
});
{
(void)f5432(now3_38014);
}
}
return undefined;
}
Value w5431(const Call& c) { (void)c;  return Value(f5431(c[0])); }
// span 343
Value w5499(const Call& c) { (void)c;     Value map_38136 = c[0]; Value from3_38137 = c[1]; Value to_38138 = c[2]; Value size2_38139 = c[3]; Value f3_38140 = c[4]; 
double n3_38141 = 0.0; Value a2_38142 = Value(0.0);
{ double k_38143 = std::floor((num(from3_38137) / num(size2_38139)));
for (; ({ double t79723 = k_38143; (t79723 < std::floor((num(to_38138) / num(size2_38139)))); }); (k_38143 = (k_38143 + 1.0))) {
{
(n3_38141 = (n3_38141 + 1.0));
Value q2_38144 = ({ const Value t79724 = map_38136; ({ const Value t79725[] = {Value(k_38143)}; invoke(t79724, NM(147), SITE(51706), t79725, uint32_t(1)); }); });
if (truthy(q2_38144)) {
(void)(a2_38142 = ({ Value t79727 = a2_38142; add(t79727, (truthy(f3_38140) ? ({ const Value t79726[] = {q2_38144}; call(f3_38140, undefined, t79726, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_38141) ? ({ Value t79728 = a2_38142; (num(t79728) / n3_38141); }) : 1.0));
}
// tail 1081
Value w5568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38606 = c[0]; Value x_38607 = c[1]; Value y_38608 = c[2]; Value k_38609 = c[3]; Value len_38610 = c[4]; Value dark4_38611 = c[5]; 
if (!truthy(get(self, NM(956), SITE(52404)))) {
return undefined;
}
const Value t80617 = get(self, NM(956), SITE(52405)); needObject(t80617); Value css11_38612 = get(t80617, NM(188), SITE(52406)); Value RED18_38613 = get(t80617, NM(1295), SITE(52407));
double n3_38614 = ({ double t80618 = (num(get(self, NM(5), SITE(52408))) * 0.6); (t80618 + (num(get(get(self, NM(296), SITE(52409)), NM(0), SITE(52410))) * 0.7)); }); double l_38615 = ({ double t80622 = ({ double t80621 = (({ Value t80619 = get(self, NM(1427), SITE(52411)); (num(t80619) * std::fabs(num(get(self, NM(141), SITE(52412))))); }) * num(k_38609)); (t80621 * ((0.1 * num(({ const Value t80620[] = {Value(std::fabs(num(get(self, NM(141), SITE(52413))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t80620, uint32_t(3)); }))) + (0.55 * n3_38614))); }); (t80622 * (truthy(dark4_38611) ? 1.0 : 0.55)); });
if (((l_38615 < 4.0) || less(get(self, NM(141), SITE(52414)), Value(1.0), 0))) {
return undefined;
}
Value g_38616 = ({ const Value t80623 = c2_38606; ({ const Value t80624[] = {Value((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609)))), Value(0.0), Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value(0.0)}; invoke(t80623, NM(225), SITE(52415), t80624, uint32_t(4)); }); });
(void)({ const Value t80625 = g_38616; ({ const Value t80626[] = {Value(0.0), ({ const Value t80627[] = {RED18_38613, Value((truthy(dark4_38611) ? 0.7 : 0.38))}; call(css11_38612, undefined, t80627, uint32_t(2)); })}; invoke(t80625, NM(226), SITE(52416), t80626, uint32_t(2)); }); });
(void)({ const Value t80628 = g_38616; ({ const Value t80629[] = {Value(1.0), ({ const Value t80630[] = {RED18_38613, Value(0.0)}; call(css11_38612, undefined, t80630, uint32_t(2)); })}; invoke(t80628, NM(226), SITE(52417), t80629, uint32_t(2)); }); });
(void)({ const Value t80631 = g_38616; set(c2_38606, NM(49), t80631, SITE(52418)); t80631; });
(void)({ const Value t80632 = c2_38606; ({ const Value t80633[] = {Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value((num(y_38608) - (0.8 * num(k_38609)))), Value(l_38615), Value(1.8)}; invoke(t80632, NM(235), SITE(52419), t80633, uint32_t(4)); }); });
return undefined;
}
// function 1604
Value w5622(const Call& c) { (void)c;   const Value twice_38791 = c.fn->held_()[0];  Value i_38793 = c[0]; 
return Value(!truthy(({ const Value t81157 = twice_38791; ({ const Value t81158[] = {i_38793}; invoke(t81157, NM(241), SITE(52949), t81158, uint32_t(1)); }); })));
}
// there 1672
Value w5628(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(30), SITE(53008)), NM(31), SITE(53009)), NM(2224), SITE(53010)), NM(288), SITE(53011)), TX(2058)));
}
// function 1952
Value w5677(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value b_39042 = c.fn->held_()[1]; const Value w_39033 = c.fn->held_()[2]; const Value X_39037 = c.fn->held_()[3]; const Value hi_39038 = c.fn->held_()[4];  Value n3_39046 = c[0]; Value k_39047 = c[1]; 
double y02_39048 = (H5_39036 * num(add(k_39047, Value(1.0)))); Value Y_39049 = Value(function(w5678, "Y", 1, {Value(y02_39048), k_39047, Value(H5_39036), self}, 2));
(void)({ const Value t81688 = get(G.C_113, NM(195), SITE(53410)); set(b_39042, NM(49), t81688, SITE(53411)); t81688; });
(void)({ const Value t81689 = b_39042; ({ const Value t81690[] = {Value(0.0), Value(y02_39048), w_39033, Value(1.0)}; invoke(t81689, NM(235), SITE(53412), t81690, uint32_t(4)); }); });


if (truthy(get(self, NM(2167), SITE(53413)))) {
(void)({ Value t81691 = get(self, NM(2416), SITE(53414)); Value t81692 = f5681(get(self, NM(2416), SITE(53415)), k_39047); f5679(t81691, t81692, TX(4739), 1.2, listed({Value(3.0), Value(3.0)}), b_39042, X_39037, Y_39049); });
}
Value ys_39052 = f5681(hi_39038, k_39047);
(void)({ Value t81693 = (truthy(k_39047) ? get(G.C_113, NM(867), SITE(53416)) : get(G.C_113, NM(1469), SITE(53417))); f5679(hi_39038, ys_39052, t81693, 2.0, Value(array()), b_39042, X_39037, Y_39049); });
Box* m3_39053 = box(Value(0.0));
(void)({ const Value t81694 = ys_39052; ({ const Value t81695[] = {Value(function(w5683, "", 2, {ys_39052, Value(reinterpret_cast<uint64_t>(m3_39053), 0)}, 2))}; invoke(t81694, NM(12), SITE(53418), t81695, uint32_t(1)); }); });
(void)({ const Value t81696[] = {b_39042, n3_39046, Value(0.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(12.5)}; call(G.label_132, undefined, t81696, uint32_t(5)); });
(void)({ const Value t81697[] = {b_39042, glue({({ const Value t81698 = G.U_107; ({ const Value t81699[] = {(truthy(k_39047) ? TX(4212) : TX(4351)), element(ys_39052, m3_39053->v)}; invoke(t81698, NM(81), SITE(53419), t81699, uint32_t(2)); }); }), TX(3110), Value((Jround((num(({ Value t81700 = get(hi_39038, NM(28), SITE(53420)); element(t81700, m3_39053->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(53421)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81697, uint32_t(8)); });
return undefined;
}
// function 2031
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_39085 = c.fn->held_()[0]; const Value red_39092 = c.fn->held_()[1]; const Value ratios_39084 = c.fn->held_()[2]; const Value x_39087 = c.fn->held_()[3]; Box* from3_39098 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_39094 = num(c.fn->held_()[5]); const Value w_39088 = c.fn->held_()[6]; const Value h4_39089 = c.fn->held_()[7]; const double foot7_39091 = num(c.fn->held_()[8]);  Value k_39104 = c[0]; Value g_39105 = c[1]; 
Value r12_39106 = ({ const Value t81767 = element(shiftAt_39085, g_39105); !t81767.none() ? t81767 : red_39092; }); double r0_39107 = (truthy(g_39105) ? ({ double t81769 = (num(({ const Value t81768 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81768.none() ? t81768 : red_39092; })) * num(k_39104)); (t81769 / num(element(ratios_39084, (num(g_39105) - 1.0)))); }) : 0.0); Value a2_39108 = listed({Value(f5689(f5688(Value(r0_39107), k_39104), vmax_39094, w_39088)), Value(f5690(Value(r0_39107), h4_39089, foot7_39091, red_39092))}); Value b_39109 = listed({Value(f5689(f5688(r12_39106, k_39104), vmax_39094, w_39088)), Value(f5690(r12_39106, h4_39089, foot7_39091, red_39092))});
(void)({ const Value t81770 = get(G.C_113, NM(59), SITE(53474)); set(x_39087, NM(131), t81770, SITE(53475)); t81770; });
(void)({ const double t81771 = 1.8; set(x_39087, NM(135), Value(t81771), SITE(53476)); t81771; });
(void)({ const Value t81772 = x_39087; invoke(t81772, NM(132), SITE(53477), nullptr, uint32_t(0)); });
if (truthy(g_39105)) {
{
(void)({ const Value t81773 = x_39087; ({ const Value t81774[] = {Value(f5689(num(from3_39098->v), vmax_39094, w_39088)), Value(f5690(({ const Value t81775 = element(shiftAt_39085, (num(g_39105) - 1.0)); !t81775.none() ? t81775 : red_39092; }), h4_39089, foot7_39091, red_39092))}; invoke(t81773, NM(139), SITE(53478), t81774, uint32_t(2)); }); });
(void)({ const Value t81776 = x_39087; ({ Arr* t81777 = array(1); spread(t81777, a2_39108); const Value t81777r = invoke(t81776, NM(138), SITE(53479), t81777->a, uint32_t(t81777->n)); keep(t81777); t81777r; }); });
}
} else {
(void)({ const Value t81778 = x_39087; ({ Arr* t81779 = array(1); spread(t81779, a2_39108); const Value t81779r = invoke(t81778, NM(139), SITE(53480), t81779->a, uint32_t(t81779->n)); keep(t81779); t81779r; }); });
}
(void)({ const Value t81780 = x_39087; ({ Arr* t81781 = array(1); spread(t81781, b_39109); const Value t81781r = invoke(t81780, NM(138), SITE(53481), t81781->a, uint32_t(t81781->n)); keep(t81781); t81781r; }); });
(void)({ const Value t81782 = x_39087; invoke(t81782, NM(136), SITE(53482), nullptr, uint32_t(0)); });
(void)(from3_39098->v = Value(f5688(r12_39106, k_39104)));
(void)({ const Value t81783[] = {x_39087, Value(toStr(add(g_39105, Value(1.0)))), Value(((num(({ Value t81784 = element(a2_39108, 0.0); add(t81784, element(b_39109, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t81785 = element(a2_39108, 1.0); add(t81785, element(b_39109, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_113, NM(60), SITE(53483)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81783, uint32_t(8)); });
return undefined;
}
// drums 2051
Value f5693(Value p_39140, Value s2_39141, Value x_39142, Value y_39143, double h4_39144, double n3_39145, Value ink_39146, Value bed3_39147, Value SOFT7_39127) { if (missing(ink_39146)) ink_39146 = TX(4776); if (missing(bed3_39147)) bed3_39147 = TX(4777); 
(void)(s2_39141 = ({ const Value t81788 = Value(toStr(s2_39141)); ({ const Value t81789[] = {Value(n3_39145), TX(183)}; invoke(t81788, NM(955), SITE(53496), t81789, uint32_t(2)); }); }));
double w_39148 = (h4_39144 * 0.82); double W6_39149 = (n3_39145 * w_39148);
(void)({ const Value t81790 = p_39140; ({ const Value t81791[] = {Value(((num(x_39142) - (W6_39149 / 2.0)) - 2.0)), Value((num(y_39143) - (h4_39144 * 0.68))), Value((W6_39149 + 4.0)), Value((h4_39144 * 1.36)), Value(2.0), TX(4778), TX(4779)}; invoke(t81790, NM(204), SITE(53497), t81791, uint32_t(7)); }); });
{ double i_39150 = 0.0;
for (; (i_39150 < n3_39145); (i_39150 = (i_39150 + 1.0))) {
{
double l_39151 = ({ double t81793 = (num(x_39142) - (W6_39149 / 2.0)); (t81793 + (i_39150 * w_39148)); });
(void)({ const Value t81794 = p_39140; ({ const Value t81795[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 1.24)), bed3_39147}; invoke(t81794, NM(227), SITE(53498), t81795, uint32_t(5)); }); });
(void)({ const Value t81796 = p_39140; ({ const Value t81797[] = {Value((l_39151 + 0.6)), Value((num(y_39143) - (h4_39144 * 0.62))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81796, NM(227), SITE(53499), t81797, uint32_t(5)); }); });
(void)({ const Value t81798 = p_39140; ({ const Value t81799[] = {Value((l_39151 + 0.6)), add(y_39143, Value((h4_39144 * 0.4))), Value((w_39148 - 1.2)), Value((h4_39144 * 0.22)), TX(1467)}; invoke(t81798, NM(227), SITE(53500), t81799, uint32_t(5)); }); });
if (!equal(({ Value t81800 = s2_39141; element(t81800, i_39150); }), TX(183))) {
(void)({ const Value t81801 = p_39140; ({ const Value t81802[] = {({ Value t81803 = s2_39141; element(t81803, i_39150); }), Value((l_39151 + (w_39148 / 2.0))), y_39143, Value((h4_39144 * 0.8)), ink_39146, SOFT7_39127}; invoke(t81801, NM(2430), SITE(53501), t81802, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 2152
Value w5709(const Call& c) { (void)c;   const Value p_39218 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  const Value t81975 = listOf(c[0]); Value n3_39225 = element(t81975, 0.0); Value s2_39226 = element(t81975, 1.0); Value f3_39227 = element(t81975, 2.0); Value c2_39228 = element(t81975, 3.0); Value i_39229 = c[1]; 
double y_39230 = ((-53.0) + (num(i_39229) * 21.5));
(void)({ const Value t81976 = p_39218; ({ const Value t81977[] = {n3_39225, Value(60.0), Value(y_39230), Value(8.0), TX(4830), made(SHAPE(1027), {TX(35), Value(40.0), Value(1.0)})}; invoke(t81976, NM(60), SITE(53612), t81977, uint32_t(6)); }); });
(void)({ const Value t81978 = p_39218; ({ const Value t81979[] = {s2_39226, Value(138.0), Value(y_39230), Value(9.6), TX(4831), made(SHAPE(1028), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t81978, NM(60), SITE(53613), t81979, uint32_t(6)); }); });
(void)({ const Value t81980 = p_39218; ({ const Value t81981[] = {Value(60.0), Value((y_39230 + 6.0)), Value(78.0), Value(6.0), TX(4832)}; invoke(t81980, NM(227), SITE(53614), t81981, uint32_t(5)); }); });
(void)({ const Value t81982 = p_39218; ({ const Value t81983[] = {Value(60.0), Value((y_39230 + 6.0)), Value((78.0 * num(({ const Value t81984[] = {f3_39227}; call(clamp50_39112, undefined, t81984, uint32_t(1)); })))), Value(6.0), c2_39228}; invoke(t81982, NM(227), SITE(53615), t81983, uint32_t(5)); }); });
return undefined;
}
// live 2202
Value w5711(const Call& c) { (void)c;   const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value DIN3_39122 = c.fn->held_()[2]; const Value num22_39119 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6];  Value p_39244 = c[0]; Value S37_39245 = c[1]; Value D9_39246 = c[2]; Value v_39247 = c[3]; 
Value t_39248 = get(v_39247, NM(93), SITE(53639)); Value R3_39249 = TX(4846);
(void)({ const Value t82027 = p_39244; ({ const Value t82028[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82029[] = {t_39248, D9_39246}; call(fuel2_39116, undefined, t82029, uint32_t(2)); }), R3_39249}; invoke(t82027, NM(2436), SITE(53640), t82028, uint32_t(7)); }); });
(void)({ const Value t82030 = p_39244; ({ const Value t82031[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t82032[] = {t_39248}; call(water5_39115, undefined, t82032, uint32_t(1)); }), R3_39249}; invoke(t82030, NM(2436), SITE(53641), t82031, uint32_t(7)); }); });
(void)({ const Value t82033 = p_39244; ({ const Value t82034[] = {get(v_39247, NM(57), SITE(53642)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t82035 = v_39247; ({ const Value t82036[] = {TX(4847), TX(4848)}; invoke(t82035, NM(196), SITE(53643), t82036, uint32_t(2)); }); }), ({ Obj* t82037 = object(2); copyInto(t82037, DIN3_39122); t82037->put(NM(2400), Value(20.0)); Value{t82037}; })}; invoke(t82033, NM(2430), SITE(53644), t82034, uint32_t(6)); }); });
(void)({ const Value t82038[] = {p_39244, get(v_39247, NM(867), SITE(53645)), Value((-90.0)), Value(28.0), Value(19.0), TX(4847), Value(44.0)}; call(num22_39119, undefined, t82038, uint32_t(7)); });
(void)({ const Value t82039 = p_39244; ({ const Value t82040[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(4849), ({ const Value t82041 = get(v_39247, NM(171), SITE(53646)); !truthy(t82041) ? t82041 : Value(!truthy(get(t_39248, NM(2178), SITE(53647)))); }), TX(4850)}; invoke(t82039, NM(217), SITE(53648), t82040, uint32_t(6)); }); });
if (truthy(get(v_39247, NM(171), SITE(53649)))) {
(void)({ const Value t82042 = p_39244; ({ const Value t82043[] = {glue({Value(Jround(num(({ const Value t82044 = U2_39121; ({ const Value t82045[] = {TX(4561), ({ const Value t82046 = get(t_39248, NM(2179), SITE(53650)); !t82046.none() ? t82046 : Value(20.0); })}; invoke(t82044, NM(266), SITE(53651), t82045, uint32_t(2)); }); })))), TX(4851)}), Value(77.0), Value(79.0), Value(9.0), TX(4847), made(SHAPE(1026), {Value(1.0), Value(100.0)})}; invoke(t82042, NM(60), SITE(53652), t82043, uint32_t(6)); }); });
}
for (Walk t82047(listed({listed({Value((-90.0)), ({ const Value t82049[] = {Value(((-126.0) + (252.0 * num(f5698(v_39247, f5694(D9_39246), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82049, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t82050 = p_39244; ({ const Value t82051[] = {S37_39245, get(v_39247, NM(28), SITE(53653))}; invoke(t82050, NM(1353), SITE(53654), t82051, uint32_t(2)); }); })})})); t82047.next();) { const Value t82048 = listOf(t82047.now()); Value x_39250 = element(t82048, 0.0); Value w_39251 = element(t82048, 1.0);
{
(void)({ const Value t82052 = p_39244; ({ const Value t82053[] = {x_39250, Value((-14.0)), w_39251, TX(915), Value(57.0), Value(3.0), R3_39249, Value(0.0)}; invoke(t82052, NM(522), SITE(53655), t82053, uint32_t(8)); }); });
(void)({ const Value t82054 = p_39244; ({ const Value t82055[] = {x_39250, Value((-14.0)), Value(10.5), TX(4852)}; invoke(t82054, NM(207), SITE(53656), t82055, uint32_t(4)); }); });
(void)({ const Value t82056 = p_39244; ({ const Value t82057[] = {x_39250, Value((-14.0)), Value(10.5), Value(1.0), TX(4853)}; invoke(t82056, NM(306), SITE(53657), t82057, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3361
Value w5800(const Call& c) { (void)c;   const Value p_39866 = c.fn->held_()[0];  const Value t83751 = listOf(c[0]); Value c2_39886 = element(t83751, 0.0); Value on13_39887 = element(t83751, 1.0); Value i_39888 = c[1]; 
return ({ const Value t83752 = p_39866; ({ const Value t83753[] = {Value(((-20.0) + (num(i_39888) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_39887) ? c2_39886 : TX(4799))}; invoke(t83752, NM(204), SITE(54635), t83753, uint32_t(6)); }); });
}
// alias 4130
Value w5873(const Call& c) { Globals& G = *now_; (void)c;     Value t_40386 = c[0]; 
for (Keys t84932(G.ROWS_157); t84932.next();) { Value i_40387 = t84932.now();
if (({ Value t84933 = element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)); !equal(t84933, ({ 0.0; undefined; })); })) {
(void)({ const Value t84934 = global(NM(2), SITE(55309)); ({ const Value t84935[] = {t_40386, i_40387, made(SHAPE(1058), {element(t_40386, element(element(G.ROWS_157, i_40387), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t84934, NM(1456), SITE(55310), t84935, uint32_t(3)); }); });
}
}
return t_40386;
}
// clip 8750
Value w6180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41945 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88977 = get(G.P_274, NM(254), SITE(58055)); ({ const Value t88978[] = {self, l_41945}; invoke(t88977, NM(1624), SITE(58056), t88978, uint32_t(2)); }); });
return undefined;
}
// stone 10391
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value k_42703 = c[0]; 
Value q2_42704 = ({ const Value t90823 = G.STONE_379; ({ const Value t90824[] = {Value(function(w6319, "", 1, {k_42703}, 2))}; invoke(t90823, NM(41), SITE(59289), t90824, uint32_t(1)); }); });
(void)({ const double t90825 = 1.0; set(q2_42704, NM(858), Value(t90825), SITE(59290)); t90825; });
return q2_42704;
}
// function 10518
Value w6326(const Call& c) { (void)c;   const Value l_42732 = c.fn->held_()[0]; const Value T4_42733 = c.fn->held_()[1];  Value p_42738 = c[0]; 
return listed({listed({Value(f6325(p_42738, l_42732, T4_42733)), Value((-0.2))}), listed({Value(f6325(p_42738, l_42732, T4_42733)), Value(1.05)})});
}
// sure 10539
Value w6332(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42742 = c.fn->held_()[0]; const Value z_42744 = c.fn->held_()[1];  Value g_42757 = c[0]; 
return ({ const Value t90915[] = {K_42742, Value((equal(z_42744, Value(900.0)) ? 620.0 : 330.0)), g_42757, Value(104.0)}; call(G.kindAt_373, undefined, t90915, uint32_t(4)); });
}
// stationhall 10695
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value K_42886 = c[0]; Value i_42887 = c[1]; Value T4_42888 = c[2]; 
Value P14_42889 = f89(K_42886, T4_42888, made(SHAPE(1113), {Value(1.0)})); double W6_42890 = 92.0; double H5_42891 = 24.0; Value gl_42892 = ({ const Value t91208 = K_42886; ({ const Value t91209[] = {({ const Value t91210 = K_42886; ({ const Value t91211[] = {({ const Value t91212 = K_42886; ({ const Value t91213[] = {({ const Value t91214 = get(K_42886, NM(190), SITE(59549)); ({ const Value t91215[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t91214, NM(229), SITE(59550), t91215, uint32_t(1)); }); }), get(get(K_42886, NM(190), SITE(59551)), NM(238), SITE(59552)), Value(0.3)}; invoke(t91212, NM(189), SITE(59553), t91213, uint32_t(3)); }); }), G.WARM3_262, Value((0.35 * num(({ const Value t91216 = get(K_42886, NM(190), SITE(59554)); ({ const Value t91217[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91216, NM(171), SITE(59555), t91217, uint32_t(4)); }); }))))}; invoke(t91210, NM(189), SITE(59556), t91211, uint32_t(3)); }); }), Value(0.96)}; invoke(t91208, NM(188), SITE(59557), t91209, uint32_t(2)); }); }); Value q2_42893 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t91218 = P14_42889; ({ const Value t91219[] = {Value((-W6_42890)), Value((-2.0)), Value((2.0 * W6_42890)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t91218, NM(204), SITE(59558), t91219, uint32_t(5)); }); });
{ double e_42895 = 0.0;
for (; (e_42895 < 12.0); (e_42895 = (e_42895 + 1.0))) {
(void)({ const Value t91221 = P14_42889; ({ const Value t91222[] = {listed({listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(0.0)}), listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 4.7) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 6.4) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 8.5) + (e_42895 * 15.4))), Value(5.3)}), listed({Value((((-W6_42890) + 10.6) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 12.3) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(0.0)})}), ({ const Value t91223 = K_42886; ({ const Value t91224[] = {({ const Value t91225 = K_42886; ({ const Value t91226[] = {({ const Value t91227 = get(K_42886, NM(190), SITE(59559)); ({ const Value t91228[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t91227, NM(229), SITE(59560), t91228, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t91229 = get(K_42886, NM(190), SITE(59561)); ({ const Value t91230[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t91229, NM(171), SITE(59562), t91230, uint32_t(4)); }); }))))}; invoke(t91225, NM(189), SITE(59563), t91226, uint32_t(3)); }); })}; invoke(t91223, NM(188), SITE(59564), t91224, uint32_t(1)); }); })}; invoke(t91221, NM(203), SITE(59565), t91222, uint32_t(2)); }); });
} }
for (Walk t91231(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t91231.next();) { const Value t91232 = listOf(t91231.now()); Value v_42896 = element(t91232, 0.0); Value k_42897 = element(t91232, 1.0);
{
Value x_42898 = ({ const Value t91233[] = {K_42886, v_42896, Value(9.0), add(k_42897, Value((num(get(i_42887, NM(72), SITE(59566))) * 0.01))), Value((less(k_42897, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t91233, uint32_t(5)); });
{ double e_42899 = 0.0;
for (; (e_42899 < 7.0); (e_42899 = (e_42899 + 1.0))) {
{
Value a2_42900 = add(x_42898, Value(((e_42899 - 3.5) * 25.0)));
if ((std::fabs(num(a2_42900)) > 330.0)) {
continue;
}
bool red_42901 = less(k_42897, Value(0.5), 0);
(void)({ const Value t91235 = P14_42889; ({ const Value t91236[] = {a2_42900, Value(5.6), Value(24.4), Value(3.9), (red_42901 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t91235, NM(204), SITE(59567), t91236, uint32_t(5)); }); });
(void)({ const Value t91237 = P14_42889; ({ const Value t91238[] = {a2_42900, Value(6.2), Value(24.4), Value(0.5), (red_42901 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t91237, NM(204), SITE(59568), t91238, uint32_t(6)); }); });
(void)({ const Value t91239 = P14_42889; ({ const Value t91240[] = {add(a2_42900, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(408), {Value(1.0)})}; invoke(t91239, NM(214), SITE(59569), t91240, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t91241 = P14_42889; ({ const Value t91242[] = {listed({listed({Value((-W6_42890)), Value(9.8)}), listed({Value((-W6_42890)), Value(15.0)}), listed({Value(((-W6_42890) + 3.0)), Value(20.0)}), listed({Value(((-W6_42890) + 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 3.0)), Value(20.0)}), listed({Value(W6_42890), Value(15.0)}), listed({Value(W6_42890), Value(9.8)})}), gl_42892}; invoke(t91241, NM(203), SITE(59570), t91242, uint32_t(2)); }); });
(void)({ const Value t91243 = P14_42889; ({ const Value t91244[] = {listed({listed({Value(((-W6_42890) + 6.0)), Value(H5_42891)}), listed({Value(((-W6_42890) + 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 6.0)), Value(H5_42891)})}), ({ const Value t91245 = P14_42889; ({ const Value t91246[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t91245, NM(209), SITE(59571), t91246, uint32_t(1)); }); })}; invoke(t91243, NM(203), SITE(59572), t91244, uint32_t(2)); }); });
Value l_42894 = Value(array());
{ double e_42902 = 0.0;
for (; (e_42902 <= 20.0); (e_42902 = (e_42902 + 1.0))) {
{
double a2_42903 = ((-W6_42890) + ((e_42902 * W6_42890) / 10.0));
(void)({ const Value t91248 = l_42894; ({ const Value t91249[] = {listed({listed({Value(a2_42903), Value(9.8)}), listed({Value(a2_42903), Value(15.4)}), listed({({ const Value t91250[] = {Value(a2_42903), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t91250, uint32_t(3)); }), Value(H5_42891)})})}; invoke(t91248, NM(5), SITE(59573), t91249, uint32_t(1)); }); });
}
} }
(void)({ const Value t91251 = l_42894; ({ const Value t91252[] = {listed({listed({Value((-W6_42890)), Value(13.0)}), listed({Value(W6_42890), Value(13.0)})}), listed({listed({Value(((-W6_42890) + 1.6)), Value(17.6)}), listed({Value((W6_42890 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W6_42890) + 5.0)), Value(21.4)}), listed({Value((W6_42890 - 5.0)), Value(21.4)})})}; invoke(t91251, NM(5), SITE(59574), t91252, uint32_t(3)); }); });
(void)({ const Value t91253 = P14_42889; ({ const Value t91254[] = {l_42894, q2_42893, Value(Jmax(1.0, (0.34 * num(get(T4_42888, NM(191), SITE(59575))))))}; invoke(t91253, NM(205), SITE(59576), t91254, uint32_t(3)); }); });
(void)({ const Value t91255 = P14_42889; ({ const Value t91256[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t91257 = K_42886; ({ const Value t91258[] = {({ const Value t91259 = K_42886; ({ const Value t91260[] = {({ const Value t91261 = K_42886; ({ const Value t91262[] = {get(i_42887, NM(74), SITE(59577)), ({ const Value t91263 = get(K_42886, NM(190), SITE(59578)); ({ const Value t91264[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t91263, NM(229), SITE(59579), t91264, uint32_t(1)); }); })}; invoke(t91261, NM(248), SITE(59580), t91262, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t91265 = get(K_42886, NM(190), SITE(59581)); ({ const Value t91266[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91265, NM(171), SITE(59582), t91266, uint32_t(4)); }); }))))}; invoke(t91259, NM(189), SITE(59583), t91260, uint32_t(3)); }); })}; invoke(t91257, NM(188), SITE(59584), t91258, uint32_t(1)); }); })}; invoke(t91255, NM(207), SITE(59585), t91256, uint32_t(4)); }); });
(void)({ const Value t91267 = P14_42889; ({ const Value t91268[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t91269 = (num(get(get(K_42886, NM(92), SITE(59586)), NM(93), SITE(59587))) / 12.0); (t91269 * G.TAU6_260); })) * 1.4)), Value((28.6 + (std::cos(({ double t91270 = (num(get(get(K_42886, NM(92), SITE(59588)), NM(93), SITE(59589))) / 12.0); (t91270 * G.TAU6_260); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t91271 = get(get(K_42886, NM(92), SITE(59590)), NM(93), SITE(59591)); (num(t91271) * G.TAU6_260); })) * 2.1)), Value((28.6 + (std::cos(({ Value t91272 = get(get(K_42886, NM(92), SITE(59592)), NM(93), SITE(59593)); (num(t91272) * G.TAU6_260); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t91267, NM(205), SITE(59594), t91268, uint32_t(3)); }); });
(void)({ const Value t91273 = P14_42889; ({ const Value t91274[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_262, Value(0.22)}; invoke(t91273, NM(219), SITE(59595), t91274, uint32_t(5)); }); });
return undefined;
}
// abbey 13253
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value K_44075 = c[0]; Value i_44076 = c[1]; Value T4_44077 = c[2]; 
Value P14_44078 = f89(K_44075, T4_44077, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94797 = T4_44077; ({ const Value t94798[] = {Value(1.0)}; invoke(t94797, NM(97), SITE(62100), t94798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44079 = element(listed({(less(({ const Value t94799 = T4_44077; ({ const Value t94800[] = {Value(2.0)}; invoke(t94799, NM(97), SITE(62101), t94800, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_44080 = (less(({ const Value t94801 = T4_44077; ({ const Value t94802[] = {Value(3.0)}; invoke(t94801, NM(97), SITE(62102), t94802, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_434 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t94803 = P14_44078; ({ const Value t94804[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94803, NM(123), SITE(62103), t94804, uint32_t(8)); }); });
(void)({ const Value t94805 = P14_44078; ({ const Value t94806[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_44076, NM(72), SITE(62104))}; invoke(t94805, NM(214), SITE(62105), t94806, uint32_t(9)); }); });
(void)({ const Value t94807 = P14_44078; ({ const Value t94808[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_44079, G.TILE_266, Value(3.0)}; invoke(t94807, NM(123), SITE(62106), t94808, uint32_t(8)); }); });
(void)({ const Value t94809 = P14_44078; ({ const Value t94810[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_44076, NM(72), SITE(62107)), Value(1.0))}; invoke(t94809, NM(214), SITE(62108), t94810, uint32_t(9)); }); });
(void)({ const Value t94811 = P14_44078; ({ const Value t94812[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_44079, G.TILE_266, Value(0.0)}; invoke(t94811, NM(123), SITE(62109), t94812, uint32_t(8)); }); });
for (Walk t94813(listed({Value((-13.0)), Value(14.0)})); t94813.next();) { Value a2_44081 = t94813.now();
{
(void)({ const Value t94814 = P14_44078; ({ const Value t94815[] = {a2_44081, Value(0.0), Value(9.0), Value(38.0), wall4_44079}; invoke(t94814, NM(204), SITE(62110), t94815, uint32_t(5)); }); });
(void)({ const Value t94816 = P14_44078; ({ const Value t94817[] = {listed({listed({listed({Value((num(a2_44081) - 0.4)), Value(21.0)}), listed({add(a2_44081, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_44081) - 0.4)), Value(31.0)}), listed({add(a2_44081, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44077, NM(191), SITE(62111))))))}; invoke(t94816, NM(205), SITE(62112), t94817, uint32_t(3)); }); });
(void)({ const Value t94818 = P14_44078; ({ const Value t94819[] = {listed({listed({Value((num(a2_44081) - 0.6)), Value(38.0)}), listed({Value((num(a2_44081) - 0.8)), Value(41.0)}), listed({add(a2_44081, Value(1.4)), Value(46.0)}), listed({add(a2_44081, Value(3.0)), Value(47.6)}), listed({add(a2_44081, Value(3.0)), Value(50.0)}), listed({add(a2_44081, Value(4.5)), Value(56.0)}), listed({add(a2_44081, Value(6.0)), Value(50.0)}), listed({add(a2_44081, Value(6.0)), Value(47.6)}), listed({add(a2_44081, Value(7.6)), Value(46.0)}), listed({add(a2_44081, Value(9.8)), Value(41.0)}), listed({add(a2_44081, Value(9.6)), Value(38.0)})}), cap3_44080}; invoke(t94818, NM(203), SITE(62113), t94819, uint32_t(2)); }); });
(void)({ const Value t94820 = P14_44078; ({ const Value t94821[] = {add(a2_44081, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_44076, NM(72), SITE(62114)), a2_44081), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94820, NM(214), SITE(62115), t94821, uint32_t(10)); }); });
(void)({ const Value t94822 = P14_44078; ({ const Value t94823[] = {add(a2_44081, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t94822, NM(207), SITE(62116), t94823, uint32_t(5)); }); });
}
}
(void)({ const Value t94824 = P14_44078; ({ const Value t94825[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_44079}; invoke(t94824, NM(203), SITE(62117), t94825, uint32_t(2)); }); });
(void)({ const Value t94826 = P14_44078; ({ const Value t94827[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t94826, NM(204), SITE(62118), t94827, uint32_t(5)); }); });
(void)({ const Value t94828 = P14_44078; ({ const Value t94829[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_44076, NM(72), SITE(62119)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t94828, NM(214), SITE(62120), t94829, uint32_t(10)); }); });
(void)({ const Value t94830 = P14_44078; ({ const Value t94831[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t94830, NM(212), SITE(62121), t94831, uint32_t(3)); }); });
(void)({ const Value t94832 = P14_44078; ({ const Value t94833[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94832, NM(212), SITE(62122), t94833, uint32_t(3)); }); });
(void)({ const Value t94834 = P14_44078; ({ const Value t94835[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t94834, NM(212), SITE(62123), t94835, uint32_t(3)); }); });
return undefined;
}
// function 14391
Value w6598(const Call& c) { (void)c;   const Value K_44799 = c.fn->held_()[0]; const Value mat5_44805 = c.fn->held_()[1]; const Value css11_44801 = c.fn->held_()[2]; const Value mixc12_44802 = c.fn->held_()[3]; const Value z_44800 = c.fn->held_()[4]; const Value L2_44803 = c.fn->held_()[5]; const double dark4_44804 = num(c.fn->held_()[6]);  Value q2_44808 = c[0]; 
return (less(get(K_44799, NM(300), SITE(63336)), Value(0.3), 1) ? f6597(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804) : ({ const Value t96902[] = {({ const Value t96903[] = {({ const Value t96904 = K_44799; ({ const Value t96905[] = {z_44800, ({ const Value t96906 = L2_44803; ({ const Value t96907[] = {q2_44808}; invoke(t96906, NM(350), SITE(63333), t96907, uint32_t(1)); }); })}; invoke(t96904, NM(248), SITE(63334), t96905, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63335)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96903, uint32_t(3)); })}; call(css11_44801, undefined, t96902, uint32_t(1)); }));
}
// warm 14886
Value w6643(const Call& c) { (void)c;     Value e_44982 = c[0]; 
return Value(((less(get(e_44982, NM(300), SITE(63564)), Value(0.3), 0) && less(get(e_44982, NM(301), SITE(63565)), Value(84.0), 1)) && less(get(e_44982, NM(301), SITE(63566)), Value(304.0), 0)));
}
// function 15046
Value w6653(const Call& c) { (void)c;     Value e_44992 = c[0]; 
return Value((less(get(e_44992, NM(301), SITE(63573)), Value(255.0), 1) && less(get(e_44992, NM(301), SITE(63574)), Value(290.0), 0)));
}
// cranes 15684
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value K_45221 = c[0]; Value q2_45222 = c[1]; Value T4_45223 = c[2]; 
Value doy_45224 = ({ const Value t97786[] = {K_45221}; call(G.doyOf_270, undefined, t97786, uint32_t(1)); });
double n3_45225 = (((less(doy_45224, Value(250.0), 1) && less(doy_45224, Value(320.0), 0)) || (less(doy_45224, Value(60.0), 1) && less(doy_45224, Value(95.0), 0))) ? 12.0 : 3.0); const Value t97787 = K_45221; needObject(t97787); Value c2_45226 = get(t97787, NM(99), SITE(63909));
{ double e_45227 = 0.0;
for (; (e_45227 < n3_45225); (e_45227 = (e_45227 + 1.0))) {
{
Value X_45228 = ({ Value t97792 = ({ Value t97789 = get(q2_45222, NM(81), SITE(63910)); add(t97789, Value(((e_45227 - (n3_45225 / 2.0)) * 3.0))); }); add(t97792, Value((2.0 * num(({ const Value t97790 = T4_45223; ({ const Value t97791[] = {Value(e_45227)}; invoke(t97790, NM(97), SITE(63911), t97791, uint32_t(1)); }); }))))); }); const Value t97795 = listOf(({ const Value t97793 = T4_45223; ({ const Value t97794[] = {X_45228}; invoke(t97793, NM(6), SITE(63912), t97794, uint32_t(1)); }); })); Value x_45229 = element(t97795, 0.0); Value y_45230 = element(t97795, 1.0); Value P14_45231 = ({ Value t97799 = ({ Obj* t97796 = object(3); copyInto(t97796, T4_45223); t97796->put(NM(0), x_45229); t97796->put(NM(33), y_45230); Value{t97796}; }); f89(K_45221, t97799, made(SHAPE(171), {Value((less(({ const Value t97797 = T4_45223; ({ const Value t97798[] = {Value((e_45227 + 20.0))}; invoke(t97797, NM(97), SITE(63913), t97798, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_45232 = ((std::sin(({ double t97800 = (num(get(K_45221, NM(94), SITE(63914))) * 0.3); (t97800 + (e_45227 * 2.2)); })) > 0.2) && !(e_45227 == 1.0));
(void)({ const Value t97801 = P14_45231; ({ const Value t97802[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t97801, NM(205), SITE(63915), t97802, uint32_t(3)); }); });
(void)({ const Value t97803 = P14_45231; ({ const Value t97804[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t97803, NM(208), SITE(63916), t97804, uint32_t(5)); }); });
(void)({ const Value t97805 = P14_45231; ({ const Value t97806[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t97805, NM(203), SITE(63917), t97806, uint32_t(3)); }); });
(void)({ const Value t97807 = P14_45231; ({ const Value t97808[] = {listed({(eat_45232 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t97807, NM(205), SITE(63918), t97808, uint32_t(3)); }); });
(void)({ const Value t97809 = P14_45231; ({ const Value t97810[] = {Value((eat_45232 ? 0.62 : 0.43)), Value((eat_45232 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t97809, NM(207), SITE(63919), t97810, uint32_t(5)); }); });
}
} }
(void)({ c2_45226; undefined; });
return undefined;
}
// function 16178
Value w6743(const Call& c) { (void)c;   const Value h4_45509 = c.fn->held_()[0];  Value s2_45510 = c[0]; 
Value l_45511 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_45512 = 17.0; Value L2_45513 = Value(array()); Value R3_45514 = Value(array());
{ double i_45515 = 0.0;
for (; (i_45515 <= n3_45512); (i_45515 = (i_45515 + 1.0))) {
{
double y_45516 = (0.2 + ((0.8 * i_45515) / n3_45512)); double w_45517 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_45515) / n3_45512)))), 0.8));
(void)({ const Value t98639 = L2_45513; ({ const Value t98640[] = {listed({Value(((-w_45517) * (0.8 + (0.3 * num(({ const Value t98641[] = {s2_45510, Value(i_45515)}; call(h4_45509, undefined, t98641, uint32_t(2)); })))))), Value((y_45516 - (0.02 * num(({ const Value t98642[] = {s2_45510, Value(i_45515), Value(5.0)}; call(h4_45509, undefined, t98642, uint32_t(3)); })))))})}; invoke(t98639, NM(5), SITE(64431), t98640, uint32_t(1)); }); });
(void)({ const Value t98643 = R3_45514; ({ const Value t98644[] = {listed({Value((w_45517 * (0.8 + (0.3 * num(({ const Value t98645[] = {s2_45510, Value(i_45515), Value(2.0)}; call(h4_45509, undefined, t98645, uint32_t(3)); })))))), Value((y_45516 - (0.03 * num(({ const Value t98646[] = {s2_45510, Value(i_45515), Value(6.0)}; call(h4_45509, undefined, t98646, uint32_t(3)); })))))})}; invoke(t98643, NM(942), SITE(64432), t98644, uint32_t(1)); }); });
}
} }
return ({ Arr* t98647 = array(5); spread(t98647, l_45511); spread(t98647, L2_45513); spread(t98647, R3_45514); t98647->push(listed({Value(0.01), Value(0.2)})); t98647->push(listed({Value(0.012), Value(0.0)})); Value{t98647}; });
}
// bags 17826
Value w6799(const Call& c) { (void)c;     Value c2_45664 = c[0]; Value a2_45665 = c[1]; Value b_45666 = c[2]; Value y_45667 = c[3]; 
(void)({ const Value t98877 = c2_45664; ({ const Value t98878[] = {add(a2_45665, Value(0.1)), add(y_45667, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t98877, NM(227), SITE(64544), t98878, uint32_t(4)); }); });
(void)({ const Value t98879 = c2_45664; ({ const Value t98880[] = {add(a2_45665, Value(0.65)), add(y_45667, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t98879, NM(227), SITE(64545), t98880, uint32_t(4)); }); });
(void)({ const Value t98881 = c2_45664; ({ const Value t98882[] = {Value((num(b_45666) - 0.5)), add(y_45667, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t98881, NM(227), SITE(64546), t98882, uint32_t(4)); }); });
return Value(true);
}
// rest 19125
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_45995 = c[0]; Value t_45996 = c[1]; 
Value T4_45997 = get(self, NM(798), SITE(65552)); Value S37_45998 = get(self, NM(2525), SITE(65553)); Value M6_45999 = get(self, NM(573), SITE(65554)); Value here3_46001 = ({ const Value t99837[] = {get(T4_45997, NM(156), SITE(65555))}; construct(global(NM(428), SITE(65556)), t99837, uint32_t(1)); }); Value drop2_46002 = Value(function(w6886, "drop2", 1, {M6_45999, t_45996, self}, 2));
for (Walk t99838(({ const Value t99839 = M6_45999; invoke(t99839, NM(415), SITE(65557), nullptr, uint32_t(0)); })); t99838.next();) { Value o_46006 = t99838.now();
if (truthy(({ const Value t99846 = ({ const Value t99845 = ({ const bool t99842 = !truthy(({ const Value t99840 = here3_46001; ({ const Value t99841[] = {o_46006}; invoke(t99840, NM(10), SITE(65558), t99841, uint32_t(1)); }); })); t99842 ? Value(t99842) : get(o_46006, NM(497), SITE(65559)); }); truthy(t99845) ? t99845 : ({ const Value t99843 = S37_45998; ({ const Value t99844[] = {o_46006}; invoke(t99843, NM(10), SITE(65560), t99844, uint32_t(1)); }); }); }); truthy(t99846) ? t99846 : Value((f6885(o_46006, T4_45997) > 470.0)); }))) {
(void)({ const Value t99847[] = {o_46006}; call(drop2_46002, undefined, t99847, uint32_t(1)); });
}
}
Value wait_46003 = ({ const Value t99850 = ({ const Value t99848 = get(T4_45997, NM(156), SITE(65561)); ({ const Value t99849[] = {Value(function(w6887, "", 1, {S37_45998, M6_45999, T4_45997}, 2))}; invoke(t99848, NM(4), SITE(65562), t99849, uint32_t(1)); }); }); ({ const Value t99851[] = {Value(function(w6888, "", 2, {T4_45997}, 2))}; invoke(t99850, NM(21), SITE(65563), t99851, uint32_t(1)); }); });
(void)({ const Value t99854 = ({ const Value t99852 = get(self, NM(37), SITE(65564)); ({ const Value t99853[] = {Value(function(w6889, "", 1, {out7_45995, t_45996, self}, 2))}; invoke(t99852, NM(4), SITE(65565), t99853, uint32_t(1)); }); }); set(self, NM(37), t99854, SITE(65566)); t99854; });
for (Walk t99855(wait_46003); t99855.next();) { Value o_46011 = t99855.now();
{
if (!truthy(lengthOf(get(self, NM(445), SITE(65567)), SITE(65568)))) {
{
Value far6_46012 = null;
for (Walk t99856(({ const Value t99857 = M6_45999; invoke(t99857, NM(415), SITE(65569), nullptr, uint32_t(0)); })); t99856.next();) { Value q2_46013 = t99856.now();
if ((!truthy(far6_46012) || ({ double t99858 = f6885(q2_46013, T4_45997); (t99858 > f6885(far6_46012, T4_45997)); }))) {
(void)(far6_46012 = q2_46013);
}
}
if (truthy(({ const Value t99860 = far6_46012; !truthy(t99860) ? t99860 : Value(({ double t99859 = f6885(far6_46012, T4_45997); (t99859 > (f6885(o_46011, T4_45997) + 40.0)); })); }))) {
(void)({ const Value t99861[] = {far6_46012}; call(drop2_46002, undefined, t99861, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t99862 = M6_45999; ({ const Value t99863[] = {o_46011, ({ const Value t99864 = get(self, NM(445), SITE(65570)); invoke(t99864, NM(200), SITE(65571), nullptr, uint32_t(0)); })}; invoke(t99862, NM(150), SITE(65572), t99863, uint32_t(2)); }); });
}
}
for (Walk t99865(M6_45999); t99865.next();) { const Value t99866 = listOf(t99865.now()); Value o_46014 = element(t99866, 0.0); Value id_46015 = element(t99866, 1.0);
{
double full_46016 = ({ Value t99867 = get(o_46014, NM(563), SITE(65573)); (num(t99867) / Jmax(5.0, num(get(o_46014, NM(141), SITE(65574))))); }); Value pull2_46017 = ({ Value t99870 = ({ const Value t99868 = get(o_46014, NM(100), SITE(65575)); truthy(t99868) ? t99868 : Value(0.0); }); add(t99870, Value((full_46016 * Jpow(({ Value t99869 = get(o_46014, NM(141), SITE(65576)); (num(t99869) / num(get(o_46014, NM(38), SITE(65577)))); }), 3.0)))); });
(void)({ const Value t99871 = out7_45995; ({ const Value t99872[] = {made(SHAPE(1197), {id_46015, ({ const Value t99873[] = {o_46014}; call(G.rush_597, undefined, t99873, uint32_t(1)); }), Value(({ Value t99874 = get(o_46014, NM(81), SITE(65578)); (num(t99874) - num(get(T4_45997, NM(81), SITE(65579)))); })), ({ const Value t99875 = get(T4_45997, NM(1296), SITE(65580)); ({ const Value t99876[] = {o_46014}; invoke(t99875, NM(77), SITE(65581), t99876, uint32_t(1)); }); }), Value(({ Value t99877 = get(o_46014, NM(141), SITE(65582)); (num(t99877) * num(get(o_46014, NM(85), SITE(65583)))); })), ({ const Value t99878[] = {Value((num(pull2_46017) / full_46016)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99878, uint32_t(3)); })})}; invoke(t99871, NM(5), SITE(65584), t99872, uint32_t(1)); }); });
}
}
return undefined;
}
// same 19308
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46091 = c[0]; Value b_46092 = c[1]; Value limit_46093 = c[2]; 
{ Value x_46094 = a2_46091;
for (; less(x_46094, b_46092, 0); (void)(x_46094 = add(x_46094, Value(40.0)))) {
if (!equal(get(({ const Value t100082 = get(get(self, NM(798), SITE(65846)), NM(1204), SITE(65847)); ({ const Value t100083[] = {x_46094}; invoke(t100082, NM(6), SITE(65848), t100083, uint32_t(1)); }); }), NM(443), SITE(65849)), limit_46093)) {
return Value(false);
}
} }
return Value(true);
}
// guard 20183
Value w6987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46557 = c[0]; Value me_46558 = c[1]; 
Value T4_46559 = get(self, NM(798), SITE(66975)); Value S37_46560 = get(self, NM(616), SITE(66976));
if (({ Value t101213 = get(o_46557, NM(1599), SITE(66977)); less(t101213, get(T4_46559, NM(94), SITE(66978)), 1); })) {
return undefined;
}
Value h4_46561 = ({ const Value t101214[] = {o_46557}; call(G.halfOf_635, undefined, t101214, uint32_t(1)); }); Value a2_46562 = ({ const Value t101215 = get(T4_46559, NM(32), SITE(66979)); ({ const Value t101216[] = {get(o_46557, NM(81), SITE(66980)), ({ const Value t101217 = get(o_46557, NM(479), SITE(66981)); !t101217.none() ? t101217 : get(o_46557, NM(6), SITE(66982)); }), get(o_46557, NM(85), SITE(66983))}; invoke(t101215, NM(74), SITE(66984), t101216, uint32_t(3)); }); }); Value z_46563 = ({ const Value t101218 = S37_46560; ({ const Value t101219[] = {o_46557}; invoke(t101218, NM(74), SITE(66985), t101219, uint32_t(1)); }); }); Value e_46564 = element(({ const Value t101224 = ({ const Value t101222 = ({ const Value t101220 = S37_46560; ({ const Value t101221[] = {o_46557, Value(1.7)}; invoke(t101220, NM(947), SITE(66986), t101221, uint32_t(2)); }); }); ({ const Value t101223[] = {Value(function(w6988, "", 1, {o_46557, a2_46562, z_46563, h4_46561}, 2))}; invoke(t101222, NM(4), SITE(66987), t101223, uint32_t(1)); }); }); ({ const Value t101225[] = {Value(function(w6989, "", 2, {}, 2))}; invoke(t101224, NM(21), SITE(66988), t101225, uint32_t(1)); }); }), 0.0);
if (!truthy(e_46564)) {
return undefined;
}
if (({ Value t101226 = get(get(e_46564, NM(524), SITE(66989)), NM(2546), SITE(66990)); !equal(t101226, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t101230 = (({ double t101229 = std::fabs(({ Value t101227 = get(o_46557, NM(81), SITE(66992)); (num(t101227) - num(get(T4_46559, NM(81), SITE(66993)))); })); (t101229 < ((num(({ Value t101228 = get(o_46557, NM(11), SITE(66994)); add(t101228, get(T4_46559, NM(11), SITE(66995))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(66991)), Value(0.4))); set(o_46557, NM(2547), t101230, SITE(66996)); t101230; });
return undefined;
}
}
(void)({ const Value t101231 = add(get(T4_46559, NM(94), SITE(66997)), Value(0.2)); set(o_46557, NM(1599), t101231, SITE(66998)); t101231; });
Value B8_46565 = ({ const Value t101237 = ({ const Value t101232 = self; ({ const Value t101233[] = {o_46557}; invoke(t101232, NM(537), SITE(66999), t101233, uint32_t(1)); }); }); truthy(t101237) ? t101237 : ({ Obj* t101234 = object(3); copyInto(t101234, ({ const Value t101235 = self; ({ const Value t101236[] = {Value(0.0), Value(0.1), o_46557}; invoke(t101235, NM(1175), SITE(67000), t101236, uint32_t(3)); }); })); t101234->put(NM(1145), Value(0.0)); t101234->put(NM(82), Value(9.0)); Value{t101234}; }); }); Value r_46566 = ({ const Value t101238 = self; ({ const Value t101239[] = {o_46557, get(B8_46565, NM(1145), SITE(67001)), B8_46565, Value(2.5)}; invoke(t101238, NM(1204), SITE(67002), t101239, uint32_t(4)); }); });
if (truthy(({ const Value t101240 = r_46566; !truthy(t101240) ? t101240 : Value(!less(get(r_46566, NM(822), SITE(67003)), Value(0.0), 1)); }))) {
{
(void)({ const Value t101241 = self; ({ const Value t101242[] = {o_46557, r_46566, get(e_46564, NM(1145), SITE(67004)), (truthy(get(r_46566, NM(820), SITE(67005))) ? TX(6169) : TX(931))}; invoke(t101241, NM(2583), SITE(67006), t101242, uint32_t(4)); }); });
return undefined;
}
}
Value q2_46567 = get(e_46564, NM(524), SITE(67007)); Value m3_46568 = made(SHAPE(1216), {Value((Jmin(num(a2_46562), num(z_46563)) - num(h4_46561))), add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561), get(e_46564, NM(1146), SITE(67008))}); Value f3_46569 = ({ const Value t101247 = ({ const Value t101243 = S37_46560; ({ const Value t101244[] = {q2_46567, get(e_46564, NM(1145), SITE(67009)), m3_46568, add(get(e_46564, NM(1146), SITE(67010)), Value(1.5))}; invoke(t101243, NM(326), SITE(67011), t101244, uint32_t(4)); }); }); truthy(t101247) ? t101247 : ({ const Value t101245 = S37_46560; ({ const Value t101246[] = {q2_46567, get(e_46564, NM(1145), SITE(67012)), m3_46568, add(get(e_46564, NM(1146), SITE(67013)), Value(1.5))}; invoke(t101245, NM(13), SITE(67014), t101246, uint32_t(4)); }); }); });
if (truthy(f3_46569)) {
{
(void)({ const Value t101248 = self; ({ const Value t101249[] = {q2_46567, f3_46569, get(e_46564, NM(1145), SITE(67015)), (truthy(get(f3_46569, NM(820), SITE(67016))) ? TX(6169) : TX(6170)), Value(G.LONG_600)}; invoke(t101248, NM(2583), SITE(67017), t101249, uint32_t(5)); }); });
(void)({ const Value t101250 = get(T4_46559, NM(802), SITE(67018)); ({ const Value t101251[] = {q2_46567, get(q2_46567, NM(2546), SITE(67019)), add(get(e_46564, NM(1146), SITE(67020)), Value(0.2)), Value(true)}; invoke(t101250, NM(1900), SITE(67021), t101251, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t101252 = 0.5; set(q2_46567, NM(1809), Value(t101252), SITE(67022)); t101252; });
(void)({ const Value t101256 = (({ double t101255 = std::fabs(({ Value t101253 = get(o_46557, NM(81), SITE(67024)); (num(t101253) - num(get(T4_46559, NM(81), SITE(67025)))); })); (t101255 < ((num(({ Value t101254 = get(o_46557, NM(11), SITE(67026)); add(t101254, get(T4_46559, NM(11), SITE(67027))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46559, NM(94), SITE(67023)), Value(0.4))); set(o_46557, NM(2547), t101256, SITE(67028)); t101256; });
}
}
return undefined;
}
// react 20263
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46609 = c[0]; Value s2_46610 = c[1]; Value v_46611 = c[2]; Value N8_46612 = c[3]; 
Value T4_46613 = get(self, NM(798), SITE(67144)); Value me_46614 = ({ const Value t101370 = self; ({ const Value t101371[] = {get(T4_46613, NM(892), SITE(67145))}; invoke(t101370, NM(33), SITE(67146), t101371, uint32_t(1)); }); }); Value goal_46615 = ({ const Value t101372 = self; ({ const Value t101373[] = {get(self, NM(493), SITE(67147))}; invoke(t101372, NM(33), SITE(67148), t101373, uint32_t(1)); }); });
(void)({ const double t101374 = Jmax(0.0, (num(get(self, NM(2078), SITE(67149))) - num(dt_46609))); set(self, NM(2078), Value(t101374), SITE(67150)); t101374; });
for (Walk t101375(get(T4_46613, NM(156), SITE(67151))); t101375.next();) { Value o_46618 = t101375.now();
if (((less(get(o_46618, NM(2573), SITE(67152)), Value(0.0), 1) && less(get(o_46618, NM(85), SITE(67153)), Value(0.0), 1)) && !truthy(get(o_46618, NM(497), SITE(67154))))) {
{
for (Walk t101376(get(T4_46613, NM(156), SITE(67155))); t101376.next();) { Value q2_46619 = t101376.now();
if (((((((!equal(q2_46619, o_46618) && less(get(q2_46619, NM(85), SITE(67156)), Value(0.0), 1)) && !truthy(get(q2_46619, NM(497), SITE(67157)))) && ({ Value t101377 = get(q2_46619, NM(81), SITE(67158)); less(t101377, get(o_46618, NM(81), SITE(67159)), 1); })) && (std::fabs(({ Value t101378 = get(q2_46619, NM(6), SITE(67160)); (num(t101378) - num(get(o_46618, NM(6), SITE(67161)))); })) < 0.58)) && ({ double t101383 = ({ double t101381 = ({ Value t101379 = get(q2_46619, NM(81), SITE(67162)); (num(t101379) - num(get(o_46618, NM(81), SITE(67163)))); }); (t101381 - (num(({ Value t101380 = get(q2_46619, NM(11), SITE(67164)); add(t101380, get(o_46618, NM(11), SITE(67165))); })) / 2.0)); }); (t101383 < (5.0 + (Jmax(0.0, ({ Value t101382 = get(o_46618, NM(141), SITE(67166)); (num(t101382) - num(get(q2_46619, NM(141), SITE(67167)))); })) * 2.4))); })) && !less(get(q2_46619, NM(2573), SITE(67168)), Value(0.3), 1))) {
(void)({ const Value t101384 = add(get(o_46618, NM(2573), SITE(67169)), Value(0.4)); set(q2_46619, NM(2573), t101384, SITE(67170)); t101384; });
}
}
}
}
}
bool shut3_46616 = (equal(N8_46612, Value(1.0)) && !truthy(({ const Value t101385 = self; ({ const Value t101386[] = {add(s2_46610, Value((num(v_46611) * 1.5)))}; invoke(t101385, NM(59), SITE(67171), t101386, uint32_t(1)); }); })));
bool shoved_46617 = false;
for (Walk t101387(get(T4_46613, NM(156), SITE(67172))); t101387.next();) { Value o_46620 = t101387.now();
{
if (truthy(({ const Value t101389 = get(o_46620, NM(497), SITE(67173)); truthy(t101389) ? t101389 : ({ const Value t101388 = get(o_46620, NM(547), SITE(67174)); !truthy(t101388) ? t101388 : Value(less(get(o_46620, NM(85), SITE(67175)), Value(0.0), 1)); }); }))) {
continue;
}
double d_46621 = (num(get(o_46620, NM(81), SITE(67176))) - num(s2_46610)); double half5_46622 = (num(({ Value t101390 = get(o_46620, NM(11), SITE(67177)); add(t101390, get(T4_46613, NM(11), SITE(67178))); })) / 2.0); double g_46623 = (std::fabs(d_46621) - half5_46622);
if ((g_46623 > 700.0)) {
continue;
}
Value NEAR3_46624 = ({ const Value t101391 = self; ({ const Value t101392[] = {o_46620}; invoke(t101391, NM(173), SITE(67179), t101392, uint32_t(1)); }); });
if (less(get(o_46620, NM(85), SITE(67180)), Value(0.0), 1)) {
{
double lat2_46625 = std::fabs((num(get(o_46620, NM(6), SITE(67181))) - num(me_46614))); bool path4_46626 = less(Value(Jmin(lat2_46625, std::fabs((num(get(o_46620, NM(6), SITE(67182))) - num(goal_46615))))), NEAR3_46624, 0); double rel_46627 = (num(v_46611) - num(get(o_46620, NM(141), SITE(67183))));
if (!path4_46626) {
{
(void)({ const double t101393 = 0.0; set(o_46620, NM(2573), Value(t101393), SITE(67184)); t101393; });
if (({ Value t101394 = get(o_46620, NM(2585), SITE(67185)); !equal(t101394, ({ 0.0; undefined; })); })) {
{
(void)({ const double t101397 = ({ Value t101396 = get(o_46620, NM(2585), SITE(67186)); Jmax(num(t101396), ({ Value t101395 = get(o_46620, NM(141), SITE(67187)); (num(t101395) - (((d_46621 < 0.0) ? 22.0 : 10.0) * num(dt_46609))); })); }); set(o_46620, NM(141), Value(t101397), SITE(67188)); t101397; });
if (({ Value t101398 = get(o_46620, NM(141), SITE(67189)); less(t101398, get(o_46620, NM(2585), SITE(67190)), 2); })) {
(void)({ const Value t101399 = ({ 0.0; undefined; }); set(o_46620, NM(2585), t101399, SITE(67191)); t101399; });
}
}
}
}
}
if (((((({ Value t101400 = get(o_46620, NM(2546), SITE(67192)); !equal(t101400, ({ 0.0; undefined; })); }) && (d_46621 > 0.0)) && less(Value(lat2_46625), add(NEAR3_46624, Value(0.1)), 0)) && less(get(o_46620, NM(141), SITE(67193)), Value(9.0), 0)) && (rel_46627 > 3.0))) {
(void)({ const Value t101401 = o_46620; const Value t101403 = get(t101401, NM(141), SITE(67194)); const Value t101404 = add(t101403, Value(((((g_46623 > 14.0) || (lat2_46625 > 0.3)) ? 9.0 : 4.0) * num(dt_46609)))); set(t101401, NM(141), t101404, SITE(67195)); t101404; });
}
if (less(get(o_46620, NM(2573), SITE(67196)), Value(0.0), 1)) {
{
(void)({ const Value t101405 = o_46620; const Value t101407 = get(t101405, NM(2573), SITE(67197)); const double t101408 = (num(t101407) - num(dt_46609)); set(t101405, NM(2573), Value(t101408), SITE(67198)); t101408; });
if (({ Value t101409 = get(o_46620, NM(141), SITE(67199)); less(t101409, add(v_46611, Value(3.0)), 0); })) {
(void)({ const Value t101410 = o_46620; const Value t101412 = get(t101410, NM(141), SITE(67200)); const Value t101413 = add(t101412, Value(((shut3_46616 ? 11.0 : 6.5) * num(dt_46609)))); set(t101410, NM(141), t101413, SITE(67201)); t101413; });
}
}
}
double t_46628 = ((g_46623 < 0.0) ? 0.0 : ((rel_46627 > 0.3) ? (g_46623 / rel_46627) : 99.0)); double far6_46629 = Jmin(1.5, ((2.0 * half5_46622) / Jmax(1.0, rel_46627)));
if (((({ Value t101414 = get(o_46620, NM(2546), SITE(67202)); !equal(t101414, ({ 0.0; undefined; })); }) && (d_46621 > (-half5_46622))) && (t_46628 < 2.8))) {
{
Value B8_46630 = ({ const Value t101415 = self; ({ const Value t101416[] = {Value(t_46628), Value((t_46628 + far6_46629)), o_46620}; invoke(t101415, NM(1175), SITE(67203), t101416, uint32_t(3)); }); }); Value z_46631 = ({ const Value t101417 = get(T4_46613, NM(32), SITE(67204)); ({ const Value t101418[] = {get(o_46620, NM(81), SITE(67205)), get(o_46620, NM(2546), SITE(67206)), Value(1.0)}; invoke(t101417, NM(74), SITE(67207), t101418, uint32_t(3)); }); });
if (truthy(({ const Value t101422 = ({ const Value t101419 = self; ({ const Value t101420[] = {o_46620, B8_46630, z_46631, Value(0.05)}; invoke(t101419, NM(2586), SITE(67208), t101420, uint32_t(4)); }); }); !truthy(t101422) ? t101422 : Value(!({ Value t101421 = get(o_46620, NM(1599), SITE(67209)); less(t101421, get(T4_46613, NM(94), SITE(67210)), 1); })); }))) {
{
Value r_46632 = ({ const Value t101423 = self; ({ const Value t101424[] = {o_46620, Value(t_46628), B8_46630, Value(Jmin(9.0, ((t_46628 + far6_46629) + 1.5)))}; invoke(t101423, NM(1204), SITE(67211), t101424, uint32_t(4)); }); });
if (truthy(r_46632)) {
{
(void)({ const Value t101425 = add(get(T4_46613, NM(94), SITE(67212)), Value(0.25)); set(o_46620, NM(1599), t101425, SITE(67213)); t101425; });
(void)({ const Value t101426 = self; ({ const Value t101427[] = {o_46620, r_46632, Value(t_46628), (truthy(get(r_46632, NM(820), SITE(67214))) ? TX(6169) : TX(931))}; invoke(t101426, NM(2583), SITE(67215), t101427, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t101428 = get(o_46620, NM(2546), SITE(67216)); !equal(t101428, ({ 0.0; undefined; })); }) && ({ Value t101429 = get(o_46620, NM(2546), SITE(67217)); less(t101429, Value((num(get(get(T4_46613, NM(442), SITE(67218)), NM(86), SITE(67219))) - 0.7)), 1); }))) {
(void)({ const Value t101430 = self; ({ const Value t101431[] = {o_46620, me_46614}; invoke(t101430, NM(405), SITE(67220), t101431, uint32_t(2)); }); });
}
if (({ Value t101432 = get(o_46620, NM(2546), SITE(67221)); !equal(t101432, ({ 0.0; undefined; })); })) {
{
if (((((g_46623 > 1.0) && ({ Value t101433 = get(o_46620, NM(2547), SITE(67222)); less(t101433, get(T4_46613, NM(94), SITE(67223)), 1); })) && equal(({ Value t101435; t101435 = ({ const Value t101436 = get(get(T4_46613, NM(802), SITE(67224)), NM(2236), SITE(67225)); if (t101436.none()) goto L101434; get(t101436, NM(1122), SITE(67226)); }); L101434: t101435; }), o_46620)) && ({ Value t101437 = get(o_46620, NM(6), SITE(67227)); less(t101437, add(get(get(T4_46613, NM(442), SITE(67228)), NM(86), SITE(67229)), Value(0.15)), 0); }))) {
continue;
}
if (((d_46621 > ((-half5_46622) - 1.0)) && ((d_46621 < (half5_46622 + 5.0)) || ((rel_46627 > 0.0) && (t_46628 < 2.6))))) {
(void)({ const Value t101438 = get(T4_46613, NM(802), SITE(67230)); ({ const Value t101439[] = {o_46620, get(o_46620, NM(2546), SITE(67231)), Value(0.7), Value(true)}; invoke(t101438, NM(1900), SITE(67232), t101439, uint32_t(4)); }); });
} else {
(void)({ const Value t101440 = self; ({ const Value t101441[] = {o_46620}; invoke(t101440, NM(420), SITE(67233), t101441, uint32_t(1)); }); });
}
}
}
if ((((d_46621 > 0.0) && path4_46626) && less(v_46611, Value(2.0), 1))) {
{
if ((t_46628 < 2.2)) {
(void)({ const bool t101442 = true; set(T4_46613, NM(916), Value(t101442), SITE(67234)); t101442; });
}
if ((((less(N8_46612, Value(1.0), 1) && less(get(o_46620, NM(493), SITE(67235)), Value(0.0), 1)) && less(Value(t_46628), ({ const Value t101443 = self; ({ const Value t101444[] = {o_46620}; invoke(t101443, NM(1607), SITE(67236), t101444, uint32_t(1)); }); }), 0)) && ({ Value t101445 = get(o_46620, NM(2587), SITE(67237)); equal(t101445, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t101447 = less(({ const Value t101446 = T4_46613; invoke(t101446, NM(1274), SITE(67238), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_46620, NM(2587), Value(t101447), SITE(67239)); t101447; });
if (truthy(get(o_46620, NM(2587), SITE(67240)))) {
{
(void)({ const double t101448 = 4.0; set(o_46620, NM(2513), Value(t101448), SITE(67241)); t101448; });
(void)({ const double t101449 = 0.0; set(o_46620, NM(2514), Value(t101449), SITE(67242)); t101449; });
}
}
}
}
if (((((t_46628 < 3.2) || ((g_46623 < 1.6) && (rel_46627 > (-0.4)))) && ({ Value t101450 = get(o_46620, NM(2546), SITE(67243)); equal(t101450, ({ 0.0; undefined; })); })) && !(less(get(o_46620, NM(2573), SITE(67244)), Value(0.0), 1) && (rel_46627 < 9.0)))) {
{
Value B8_46633 = ({ const Value t101451 = self; ({ const Value t101452[] = {Value(Jmin(t_46628, 4.0)), Value((t_46628 + far6_46629)), o_46620}; invoke(t101451, NM(1175), SITE(67245), t101452, uint32_t(3)); }); });
if (truthy(({ const Value t101453 = self; ({ const Value t101454[] = {o_46620, B8_46633}; invoke(t101453, NM(2586), SITE(67246), t101454, uint32_t(2)); }); }))) {
(void)({ const Value t101455 = self; ({ const Value t101456[] = {o_46620, v_46611, N8_46612, Value(t_46628), B8_46633, Value(rel_46627)}; invoke(t101455, NM(2571), SITE(67247), t101456, uint32_t(6)); }); });
}
}
}
if (((lat2_46625 < (num(NEAR3_46624) - 0.06)) && (g_46623 < 0.9))) {
{
(void)({ const Value t101458 = o_46620; Value t101457 = get(t101458, NM(2585), SITE(67248)); if (t101457.none()) { t101457 = get(o_46620, NM(141), SITE(67250)); set(t101458, NM(2585), t101457, SITE(67249)); } t101457; });
(void)({ const double t101460 = ({ Value t101459 = get(o_46620, NM(141), SITE(67251)); Jmax(num(t101459), num(add(v_46611, Value(1.2)))); }); set(o_46620, NM(141), Value(t101460), SITE(67252)); t101460; });
(void)({ const double t101464 = ({ Value t101463 = get(o_46620, NM(81), SITE(67253)); Jmax(num(t101463), ({ Value t101462 = add(add(s2_46610, Value(half5_46622)), Value(0.9)); Jmin(num(t101462), num(({ Value t101461 = get(o_46620, NM(81), SITE(67254)); add(t101461, Value((9.0 * num(dt_46609)))); }))); })); }); set(o_46620, NM(81), Value(t101464), SITE(67255)); t101464; });
(void)(shoved_46617 = true);
}
}
}
} else {
if ((((((d_46621 < 0.0) && less(Value(lat2_46625), NEAR3_46624, 0)) && ({ Value t101465 = get(o_46620, NM(141), SITE(67256)); less(t101465, add(v_46611, Value(0.5)), 1); })) && ((g_46623 / (num(get(o_46620, NM(141), SITE(67257))) - num(v_46611))) < 1.5)) && !({ Value t101466 = get(o_46620, NM(442), SITE(67258)); less(t101466, get(T4_46613, NM(94), SITE(67259)), 1); }))) {
{
(void)({ const Value t101467 = add(get(T4_46613, NM(94), SITE(67260)), Value(5.0)); set(o_46620, NM(442), t101467, SITE(67261)); t101467; });
({ const Value t101468 = get(self, NM(2147), SITE(67262)); const Value t101470 = get(t101468, NM(1657), SITE(67263)); const double t101471 = (num(t101470) + 1.0); set(t101468, NM(1657), Value(t101471), SITE(67264)); t101471; });
(void)({ const Value t101472 = self; ({ const Value t101473[] = {o_46620, Value(((rel_46627 < (-8.0)) ? G.LONG_600 : G.DOUBLE_601)), TX(6171)}; invoke(t101472, NM(1980), SITE(67265), t101473, uint32_t(3)); }); });
}
}
}
if (((((((g_46623 < 0.6) && (lat2_46625 > 0.02)) && (lat2_46625 < 1.3)) && less(Value(std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67266)))))), NEAR3_46624, 0)) && ({ double t101474 = Jsign((num(goal_46615) - num(me_46614))); (t101474 == Jsign((num(get(o_46620, NM(6), SITE(67267))) - num(me_46614)))); })) && !({ Value t101475 = get(o_46620, NM(2581), SITE(67268)); less(t101475, get(T4_46613, NM(94), SITE(67269)), 1); }))) {
{
(void)({ const Value t101476 = add(get(T4_46613, NM(94), SITE(67270)), Value(2.0)); set(o_46620, NM(2581), t101476, SITE(67271)); t101476; });
({ const Value t101477 = get(self, NM(2147), SITE(67272)); const Value t101479 = get(t101477, NM(2574), SITE(67273)); const double t101480 = (num(t101479) + 1.0); set(t101477, NM(2574), Value(t101480), SITE(67274)); t101480; });
(void)({ const double t101481 = 1.0; set(self, NM(2078), Value(t101481), SITE(67275)); t101481; });
(void)({ const Value t101482 = TX(728); set(self, NM(1276), t101482, SITE(67276)); t101482; });
(void)({ const Value t101483 = self; ({ const Value t101484[] = {o_46620, Value(G.LONG_600), TX(6166), Value(0.05)}; invoke(t101483, NM(1980), SITE(67277), t101484, uint32_t(4)); }); });
double up6_46634 = (less(goal_46615, me_46614, 1) ? 1.0 : (-1.0)); Value h4_46635 = ({ const Value t101485[] = {T4_46613}; call(G.halfOf_635, undefined, t101485, uint32_t(1)); }); double z0_46636 = ({ double t101486 = G.OURS_33; (t101486 + (G.LANE_32 * num(goal_46615))); }); Value r_46637 = ({ const Value t101487 = get(self, NM(616), SITE(67278)); ({ const Value t101488[] = {o_46620, Value(0.35), made(SHAPE(1214), {Value((z0_46636 - num(h4_46635))), add(Value(z0_46636), h4_46635)}), Value(2.5)}; invoke(t101487, NM(326), SITE(67279), t101488, uint32_t(4)); }); });
if (truthy(({ const Value t101492 = r_46637; !truthy(t101492) ? t101492 : Value(((({ Value t101491 = get(r_46637, NM(74), SITE(67280)); (num(t101491) - num(({ const Value t101489 = get(self, NM(616), SITE(67281)); ({ const Value t101490[] = {o_46620}; invoke(t101489, NM(74), SITE(67282), t101490, uint32_t(1)); }); }))); }) * up6_46634) > 0.0)); }))) {
(void)({ const Value t101493 = self; ({ const Value t101494[] = {o_46620, r_46637, Value(0.35), TX(931)}; invoke(t101493, NM(2583), SITE(67283), t101494, uint32_t(4)); }); });
} else {
(void)({ const double t101495 = ((d_46621 > 0.0) ? 1.0 : (-1.0)); set(o_46620, NM(2588), Value(t101495), SITE(67284)); t101495; });
}
}
}
if (truthy(get(o_46620, NM(2588), SITE(67285)))) {
{
if (((g_46623 > 1.6) || ((lat2_46625 > 1.3) && (std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67286))))) > 1.0)))) {
(void)({ const double t101496 = 0.0; set(o_46620, NM(2588), Value(t101496), SITE(67287)); t101496; });
} else {
if (less(get(o_46620, NM(2588), SITE(67288)), Value(0.0), 1)) {
(void)({ const Value t101497 = o_46620; const Value t101499 = get(t101497, NM(141), SITE(67289)); const Value t101500 = add(t101499, Value((8.0 * num(dt_46609)))); set(t101497, NM(141), t101500, SITE(67290)); t101500; });
} else {
(void)({ const double t101502 = Jmax(0.0, ({ Value t101501 = get(o_46620, NM(141), SITE(67291)); (num(t101501) - (8.0 * num(dt_46609))); })); set(o_46620, NM(141), Value(t101502), SITE(67292)); t101502; });
}
}
}
}
}
} else {
(void)({ const Value t101503 = self; ({ const Value t101504[] = {o_46620, dt_46609, s2_46610, v_46611, Value(d_46621), Value(half5_46622)}; invoke(t101503, NM(2589), SITE(67293), t101504, uint32_t(6)); }); });
}
}
}
if (shoved_46617) {
{
Value l_46638 = ({ const Value t101507 = ({ const Value t101505 = get(T4_46613, NM(156), SITE(67294)); ({ const Value t101506[] = {Value(function(w6995, "", 1, {s2_46610, me_46614}, 2))}; invoke(t101505, NM(4), SITE(67295), t101506, uint32_t(1)); }); }); ({ const Value t101508[] = {Value(function(w6996, "", 2, {}, 2))}; invoke(t101507, NM(21), SITE(67296), t101508, uint32_t(1)); }); });
{ double i_46642 = 1.0;
for (; ({ double t101510 = i_46642; less(Value(t101510), lengthOf(l_46638, SITE(67297)), 0); }); (i_46642 = (i_46642 + 1.0))) {
{
Value p_46643 = element(l_46638, (i_46642 - 1.0)); Value q2_46644 = element(l_46638, i_46642); Value need3_46645 = add(({ Value t101512 = get(p_46643, NM(81), SITE(67298)); add(t101512, Value((num(({ Value t101511 = get(p_46643, NM(11), SITE(67299)); add(t101511, get(q2_46644, NM(11), SITE(67300))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_46644, NM(81), SITE(67301)), need3_46645, 0)) {
{
(void)({ const double t101514 = Jmin(num(need3_46645), num(({ Value t101513 = get(q2_46644, NM(81), SITE(67302)); add(t101513, Value((9.0 * num(dt_46609)))); }))); set(q2_46644, NM(81), Value(t101514), SITE(67303)); t101514; });
(void)({ const Value t101516 = q2_46644; Value t101515 = get(t101516, NM(2585), SITE(67304)); if (t101515.none()) { t101515 = get(q2_46644, NM(141), SITE(67306)); set(t101516, NM(2585), t101515, SITE(67305)); } t101515; });
(void)({ const double t101518 = ({ Value t101517 = get(q2_46644, NM(141), SITE(67307)); Jmax(num(t101517), num(get(p_46643, NM(141), SITE(67308)))); }); set(q2_46644, NM(141), Value(t101518), SITE(67309)); t101518; });
(void)({ const double t101520 = Jmax(num(({ const Value t101519 = get(q2_46644, NM(2573), SITE(67310)); truthy(t101519) ? t101519 : Value(0.0); })), 1.0); set(q2_46644, NM(2573), Value(t101520), SITE(67311)); t101520; });
}
}
}
} }
}
}
return undefined;
}
// twist 21727
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value t_47125 = c[0]; 
double b_47126 = (num(t_47125) * 6.0);
return made(SHAPE(1246), {Value(0.84), Value((0.05 * num(({ const Value t103040[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103040, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t103041[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103041, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t103042[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103042, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t103043[] = {Value(b_47126)}; call(G.sin2_668, undefined, t103043, uint32_t(1)); })))))})})});
}
// hold 21769
Value w7115(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// low 21774
Value w7120(const Call& c) { Globals& G = *now_; (void)c;     Value t_47156 = c[0]; 
return made(SHAPE(1256), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t103103[] = {Value((num(t_47156) * 4.0))}; call(G.sin2_668, undefined, t103103, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// warrior 21800
Value w7140(const Call& c) { Globals& G = *now_; (void)c;     Value t_47178 = c[0]; 
return made(SHAPE(1262), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t103131[] = {t_47178}; call(G.sin2_668, undefined, t103131, uint32_t(1)); }))))});
}
// swat 21818
Value w7149(const Call& c) { Globals& G = *now_; (void)c;     Value t_47189 = c[0]; 
return made(SHAPE(1234), {listed({Value((0.3 + (0.16 * num(({ const Value t103151[] = {Value((num(t_47189) * 11.0))}; call(G.sin2_668, undefined, t103151, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t103152[] = {Value((num(t_47189) * 9.0))}; call(G.cos2_669, undefined, t103152, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t103153[] = {Value((num(t_47189) * 8.0))}; call(G.sin2_668, undefined, t103153, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t103154[] = {Value((num(t_47189) * 4.0))}; call(G.sin2_668, undefined, t103154, uint32_t(1)); })))), Value((0.05 * num(({ const Value t103155[] = {Value((num(t_47189) * 6.0))}; call(G.sin2_668, undefined, t103155, uint32_t(1)); }))))});
}
// function 26345
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2615), SITE(70066))));
}
// function 32383
Value w7513(const Call& c) { (void)c;   const Value S37_48462 = c.fn->held_()[0];  Value a2_48464 = c[0]; Value i_48465 = c[1]; 
return ({ const Value t107454 = a2_48464; ({ const Value t107455[] = {Value(({ double t107456 = (num(get(S37_48462, NM(0), SITE(72390))) - 0.8); (t107456 + (num(i_48465) * 1.6)); })), get(S37_48462, NM(74), SITE(72391))}; invoke(t107454, NM(886), SITE(72392), t107455, uint32_t(2)); }); });
}
// function 32624
static Sleeper g7545(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48545 = c[0]; 
Value s2_48546 = ({ const Value t107969 = S37_48545; ({ const Value t107970[] = {Value((-1.0)), Value(1.0)}; invoke(t107969, NM(887), SITE(72740), t107970, uint32_t(2)); }); }); const Value t107971 = listOf(get(S37_48545, NM(288), SITE(72741))); Value a2_48547 = element(t107971, 0.0); Value b_48548 = element(t107971, 1.0); Value c2_48549 = ({ const Value t107972 = S37_48545; ({ const Value t107973[] = {TX(891), null, made(SHAPE(185), {(less(s2_48546, Value(0.0), 0) ? add(b_48548, Value(1.0)) : Value((num(a2_48547) - 1.0))), get(S37_48545, NM(74), SITE(72742))})}; invoke(t107972, NM(889), SITE(72743), t107973, uint32_t(3)); }); });
(void)({ const Value t107974 = s2_48546; set(c2_48549, NM(85), t107974, SITE(72744)); t107974; });
(void)(co_await Each{({ const Value t107975 = c2_48549; ({ const Value t107976[] = {get(S37_48545, NM(0), SITE(72745)), get(S37_48545, NM(74), SITE(72746)), made(SHAPE(169), {Value(0.6)})}; invoke(t107975, NM(886), SITE(72747), t107976, uint32_t(3)); }); })});
if (truthy(({ const Value t107977 = S37_48545; ({ const Value t107978[] = {Value(0.5)}; invoke(t107977, NM(571), SITE(72748), t107978, uint32_t(1)); }); }))) {
(void)({ const Value t107979 = S37_48545; ({ const Value t107980[] = {TX(6235), Value((-22.0)), c2_48549}; invoke(t107979, NM(870), SITE(72749), t107980, uint32_t(3)); }); });
}
(void)({ const Value t107981 = TX(1253); set(c2_48549, NM(914), t107981, SITE(72750)); t107981; });
{ double i_48550 = 0.0;
for (; (i_48550 < 4.0); (i_48550 = (i_48550 + 1.0))) {
{
(void)({ const double t107983 = (truthy(double(i32(i_48550) & i32(1.0))) ? 1.0 : 0.0); set(c2_48549, NM(727), Value(t107983), SITE(72751)); t107983; });
(void)(co_await Each{({ const Value t107984 = S37_48545; ({ const Value t107985[] = {({ const Value t107986 = S37_48545; ({ const Value t107987[] = {Value(2.0), Value(5.0)}; invoke(t107986, NM(86), SITE(72752), t107987, uint32_t(2)); }); })}; invoke(t107984, NM(822), SITE(72753), t107985, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_48545, NM(907), SITE(72754)), NM(915), SITE(72755)), Value(0.5), 1)) {
(void)({ const Value t107988 = S37_48545; ({ const Value t107989[] = {TX(1113), Value((-20.0)), c2_48549}; invoke(t107988, NM(870), SITE(72756), t107989, uint32_t(3)); }); });
}
(void)({ const double t107990 = 0.0; set(c2_48549, NM(727), Value(t107990), SITE(72757)); t107990; });
(void)({ const Value t107991 = TX(891); set(c2_48549, NM(914), t107991, SITE(72758)); t107991; });
(void)(co_await Each{({ const Value t107992 = c2_48549; ({ const Value t107993[] = {(less(s2_48546, Value(0.0), 0) ? Value((num(element(get(S37_48545, NM(288), SITE(72759)), 0.0)) - 1.0)) : add(element(get(S37_48545, NM(288), SITE(72760)), 1.0), Value(1.0))), get(S37_48545, NM(74), SITE(72761)), made(SHAPE(169), {Value((truthy(({ const Value t107994 = S37_48545; ({ const Value t107995[] = {Value(0.3)}; invoke(t107994, NM(571), SITE(72762), t107995, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t107992, NM(886), SITE(72763), t107993, uint32_t(3)); }); })});
(void)({ const bool t107996 = true; set(c2_48549, NM(896), Value(t107996), SITE(72764)); t107996; });
co_return undefined;
}
Value w7545(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7545(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32783
static Sleeper g7558(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_48586 = c.fn->held_()[0]; const Value S37_48585 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t108291 = c2_48586; ({ const Value t108292[] = {add(element(get(S37_48585, NM(288), SITE(72976)), 1.0), Value(1.0)), get(G.Z_938, NM(310), SITE(72977)), made(SHAPE(169), {Value(1.4)})}; invoke(t108291, NM(886), SITE(72978), t108292, uint32_t(3)); }); })});
(void)({ const bool t108293 = true; set(c2_48586, NM(896), Value(t108293), SITE(72979)); t108293; });
co_return undefined;
}
Value w7558(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7558(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32806
static Sleeper g7561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48593 = c[0]; 
Value a2_48594 = ({ const Value t108323 = S37_48593; ({ const Value t108324[] = {TX(665)}; invoke(t108323, NM(888), SITE(73000), t108324, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108325 = a2_48594; ({ const Value t108326[] = {get(S37_48593, NM(0), SITE(73001)), get(S37_48593, NM(74), SITE(73002))}; invoke(t108325, NM(886), SITE(73003), t108326, uint32_t(2)); }); })});
(void)({ const Value t108327 = S37_48593; ({ const Value t108328[] = {TX(932), Value((-22.0)), a2_48594}; invoke(t108327, NM(870), SITE(73004), t108328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108329 = a2_48594; ({ const Value t108330[] = {TX(907), Value(1.4)}; invoke(t108329, NM(890), SITE(73005), t108330, uint32_t(2)); }); })});
{ double i_48595 = 0.0;
for (; (i_48595 < 4.0); (i_48595 = (i_48595 + 1.0))) {
{
(void)(co_await Each{({ const Value t108332 = a2_48594; ({ const Value t108333[] = {({ Value t108336 = get(S37_48593, NM(0), SITE(73006)); add(t108336, ({ const Value t108334 = S37_48593; ({ const Value t108335[] = {Value((-1.2)), Value(1.2)}; invoke(t108334, NM(86), SITE(73007), t108335, uint32_t(2)); }); })); }), get(S37_48593, NM(74), SITE(73008)), made(SHAPE(169), {Value(0.6)})}; invoke(t108332, NM(886), SITE(73009), t108333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108337 = a2_48594; ({ const Value t108338[] = {TX(769), ({ const Value t108339 = S37_48593; ({ const Value t108340[] = {Value(1.0), Value(2.4)}; invoke(t108339, NM(86), SITE(73010), t108340, uint32_t(2)); }); })}; invoke(t108337, NM(890), SITE(73011), t108338, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108341 = S37_48593; ({ const Value t108342[] = {Value(0.4)}; invoke(t108341, NM(571), SITE(73012), t108342, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108343 = a2_48594; ({ const Value t108344[] = {TX(1199), Value(3.0)}; invoke(t108343, NM(890), SITE(73013), t108344, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t108345 = a2_48594; ({ const Value t108346[] = {(truthy(({ const Value t108347 = S37_48593; ({ const Value t108348[] = {Value(0.6)}; invoke(t108347, NM(571), SITE(73014), t108348, uint32_t(1)); }); })) ? TX(797) : TX(773)), Value(2.0)}; invoke(t108345, NM(890), SITE(73015), t108346, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108349 = a2_48594; invoke(t108349, NM(892), SITE(73016), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 34044
Value w7635(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return ({ Value t109190 = get(self, NM(0), SITE(73700)); add(t109190, Value(({ double t109189 = (num(get(g_48836, NM(11), SITE(73701))) / 2.0); (t109189 * num(({ const Value t109188 = get(g_48836, NM(85), SITE(73702)); truthy(t109188) ? t109188 : Value(1.0); }))); }))); });
}
// function 34246
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48916 = c[0]; 
return Value(({ Value t109529 = get(a2_48916, NM(903), SITE(74028)); less(t109529, get(self, NM(93), SITE(74029)), 1); }));
}
// puddle 34776
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value K_49301 = c[0]; Value a2_49302 = c[1]; Value x_49303 = c[2]; Value y_49304 = c[3]; Value m3_49305 = c[4]; Value t_49306 = c[5]; 
double u_49307 = ({ Value t110370 = ({ const Value t110366[] = {Value((num(get(a2_49302, NM(93), SITE(74736))) / 4.0))}; call(G.clamp5_979, undefined, t110366, uint32_t(1)); }); (num(t110370) * num(({ const Value t110367[] = {Value(((({ Value t110369 = ({ const Value t110368 = get(a2_49302, NM(903), SITE(74737)); !t110368.none() ? t110368 : Value(1000000000.0); }); (num(t110369) - num(get(K_49301, NM(94), SITE(74738)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_979, undefined, t110367, uint32_t(1)); }))); }); Value P14_49308 = ({ const Value t110371[] = {K_49301, a2_49302, x_49303, y_49304, m3_49305}; call(G.pen2_997, undefined, t110371, uint32_t(5)); });
(void)({ const Value t110372 = P14_49308; ({ const Value t110373[] = {Value(0.0), Value(0.0), Value((num(({ const Value t110374 = get(a2_49302, NM(148), SITE(74739)); truthy(t110374) ? t110374 : Value(0.35); })) * u_49307)), Value(0.035), ({ const Value t110375 = K_49301; ({ const Value t110376[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t110375, NM(188), SITE(74740), t110376, uint32_t(2)); }); })}; invoke(t110372, NM(208), SITE(74741), t110373, uint32_t(5)); }); });
return undefined;
}
// crate 34889
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_49527 = c[0]; Value a2_49528 = c[1]; Value x_49529 = c[2]; Value y_49530 = c[3]; Value m3_49531 = c[4]; Value t_49532 = c[5]; Value line8_49533 = c[6]; 
Value P14_49534 = ({ const Value t110583[] = {K_49527, a2_49528, x_49529, y_49530, m3_49531, line8_49533}; call(G.pen2_997, undefined, t110583, uint32_t(6)); });
(void)({ const Value t110584 = P14_49534; ({ const Value t110585[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t110586[] = {TX(411)}; call(t_49532, undefined, t110586, uint32_t(1)); })}; invoke(t110584, NM(204), SITE(74820), t110585, uint32_t(5)); }); });
{ double i_49535 = 0.0;
for (; (i_49535 < 5.0); (i_49535 = (i_49535 + 1.0))) {
(void)({ const Value t110588 = P14_49534; ({ const Value t110589[] = {Value(((-0.26) + (i_49535 * 0.13))), Value(0.36), Value(0.07), ({ const Value t110590[] = {({ const Value t110592 = get(a2_49528, NM(121), SITE(74821)); truthy(t110592) ? t110592 : ({ Value t110591 = listed({TX(388), TX(412), TX(390)}); element(t110591, Jmod(i_49535, 3.0)); }); })}; call(t_49532, undefined, t110590, uint32_t(1)); }), Value(false)}; invoke(t110588, NM(207), SITE(74822), t110589, uint32_t(5)); }); });
} }
return undefined;
}
// blink 35037
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_49657 = c[0]; Value a2_49658 = c[1]; Value x_49659 = c[2]; Value y_49660 = c[3]; Value m3_49661 = c[4]; 
if ((Jmod((num(get(K_49657, NM(94), SITE(74971))) * 2.4), 1.0) < 0.5)) {
{
Value P14_49662 = ({ const Value t110841[] = {K_49657, a2_49658, x_49659, y_49660, m3_49661}; call(G.pen2_997, undefined, t110841, uint32_t(5)); });
for (Walk t110842(listed({Value((-num(({ const Value t110843 = get(a2_49658, NM(263), SITE(74972)); truthy(t110843) ? t110843 : Value(2.1); })))), ({ const Value t110844 = get(a2_49658, NM(263), SITE(74973)); truthy(t110844) ? t110844 : Value(2.1); })})); t110842.next();) { Value u_49663 = t110842.now();
(void)({ const Value t110845 = P14_49662; ({ const Value t110846[] = {u_49663, Value(0.7), Value(0.22), ({ const Value t110847 = K_49657; ({ const Value t110848[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t110847, NM(188), SITE(74974), t110848, uint32_t(2)); }); }), Value(false)}; invoke(t110845, NM(207), SITE(74975), t110846, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 36594
Value w7876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111951 = Value(array()); set(self, NM(232), t111951, SITE(75903)); t111951; });
return self;
}
// room 37458
Value w7893(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_50113 = 0.0;
for (Walk t112044(({ const Value t112045 = G.kept3_1052; invoke(t112045, NM(1114), SITE(75943), nullptr, uint32_t(0)); })); t112044.next();) { Value m3_50114 = t112044.now();
(void)(sum5_50113 = ({ double t112047 = sum5_50113; (t112047 + (truthy(m3_50114) ? (({ Value t112046 = get(get(m3_50114, NM(233), SITE(75944)), NM(51), SITE(75945)); (num(t112046) * num(get(get(m3_50114, NM(233), SITE(75946)), NM(338), SITE(75947)))); }) * 8.0) : 0.0)); }));
}
for (Walk t112048(G.kept3_1052); t112048.next();) { const Value t112049 = listOf(t112048.now()); Value k_50115 = element(t112049, 0.0); Value m3_50116 = element(t112049, 1.0);
{
if (({ double t112050 = sum5_50113; (t112050 <= G.ROOM2_1054); })) {
break;
}
if (truthy(({ const Value t112051 = m3_50116; !truthy(t112051) ? t112051 : Value(less(get(G.kept3_1052, NM(148), SITE(75948)), Value(1.0), 1)); }))) {
{
(void)(sum5_50113 = ({ double t112053 = sum5_50113; (t112053 - (({ Value t112052 = get(get(m3_50116, NM(233), SITE(75949)), NM(51), SITE(75950)); (num(t112052) * num(get(get(m3_50116, NM(233), SITE(75951)), NM(338), SITE(75952)))); }) * 8.0)); }));
(void)({ Value t112056 = get(m3_50116, NM(233), SITE(75955)); ({ const double t112055 = ({ const double t112054 = 0.0; set(get(m3_50116, NM(281), SITE(75953)), NM(51), Value(t112054), SITE(75954)); t112054; }); set(t112056, NM(51), Value(t112055), SITE(75956)); t112055; }); });
if (truthy(get(m3_50116, NM(995), SITE(75957)))) {
(void)({ const double t112057 = 0.0; set(get(m3_50116, NM(995), SITE(75958)), NM(51), Value(t112057), SITE(75959)); t112057; });
}
(void)({ const Value t112058 = G.kept3_1052; ({ const Value t112059[] = {k_50115}; invoke(t112058, NM(471), SITE(75960), t112059, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 37960
Value w7911(const Call& c) { (void)c;   const Value g_50230 = c.fn->held_()[0];  const Value t112236 = listOf(c[0]); Value c2_50231 = element(t112236, 0.0); Value p_50232 = element(t112236, 1.0); 
return ({ const Value t112237 = g_50230; ({ const Value t112238[] = {p_50232, c2_50231}; invoke(t112237, NM(226), SITE(76040), t112238, uint32_t(2)); }); });
}
// function 40655
Value w7937(const Call& c) { (void)c;     Value p_50317 = c[0]; Value q2_50318 = c[1]; Value from3_50319 = c[2]; Value to_50320 = c[3]; Value H5_50321 = c[4]; 
double n3_50322 = (num(lengthOf(q2_50318, SITE(76140))) - 1.0); Value h4_50323 = ({ const Value t112456 = H5_50321; truthy(t112456) ? t112456 : ({ const Value t112454 = ({ const Value t112452 = q2_50318; ({ const Value t112453[] = {Value(1.0)}; invoke(t112452, NM(187), SITE(76141), t112453, uint32_t(1)); }); }); ({ const Value t112455[] = {Value(function(w7938, "", 2, {q2_50318}, 2))}; invoke(t112454, NM(41), SITE(76142), t112455, uint32_t(1)); }); }); }); Value T4_50324 = Value(object());
for (Walk t112457(listed({TX(2288), TX(5384)})); t112457.next();) { Value k_50327 = t112457.now();
{
Value s2_50328 = ({ const Value t112458 = h4_50323; ({ const Value t112459[] = {Value(function(w7939, "", 2, {q2_50318, k_50327}, 2))}; invoke(t112458, NM(41), SITE(76143), t112459, uint32_t(1)); }); }); Value A3_50329 = listed({Value(0.0)}); Value B8_50330 = listed({Value(1.0)}); Value C3_50331 = listed({Value(1.0)}); Value R3_50332 = listed({Value((2.0 * num(element(s2_50328, 0.0))))});
{ double i_50336 = 1.0;
for (; (i_50336 < n3_50322); (i_50336 = (i_50336 + 1.0))) {
{
(void)({ const Value t112461 = A3_50329; ({ const Value t112462[] = {element(h4_50323, i_50336)}; invoke(t112461, NM(5), SITE(76144), t112462, uint32_t(1)); }); });
(void)({ const Value t112463 = B8_50330; ({ const Value t112464[] = {Value((2.0 * num(({ Value t112465 = element(h4_50323, (i_50336 - 1.0)); add(t112465, element(h4_50323, i_50336)); }))))}; invoke(t112463, NM(5), SITE(76145), t112464, uint32_t(1)); }); });
(void)({ const Value t112466 = C3_50331; ({ const Value t112467[] = {element(h4_50323, (i_50336 - 1.0))}; invoke(t112466, NM(5), SITE(76146), t112467, uint32_t(1)); }); });
(void)({ const Value t112468 = R3_50332; ({ const Value t112469[] = {Value((3.0 * ({ double t112472 = ({ Value t112470 = element(h4_50323, i_50336); (num(t112470) * num(element(s2_50328, (i_50336 - 1.0)))); }); (t112472 + ({ Value t112471 = element(h4_50323, (i_50336 - 1.0)); (num(t112471) * num(element(s2_50328, i_50336))); })); })))}; invoke(t112468, NM(5), SITE(76147), t112469, uint32_t(1)); }); });
}
} }
(void)({ const Value t112473 = A3_50329; ({ const Value t112474[] = {Value(1.0)}; invoke(t112473, NM(5), SITE(76148), t112474, uint32_t(1)); }); });
(void)({ const Value t112475 = B8_50330; ({ const Value t112476[] = {Value(1.0)}; invoke(t112475, NM(5), SITE(76149), t112476, uint32_t(1)); }); });
(void)({ const Value t112477 = C3_50331; ({ const Value t112478[] = {Value(0.0)}; invoke(t112477, NM(5), SITE(76150), t112478, uint32_t(1)); }); });
(void)({ const Value t112479 = R3_50332; ({ const Value t112480[] = {Value((2.0 * num(element(s2_50328, (n3_50322 - 1.0)))))}; invoke(t112479, NM(5), SITE(76151), t112480, uint32_t(1)); }); });
if ((n3_50322 == 1.0)) {
{
(void)({ const Value t112481 = listed({element(s2_50328, 0.0), element(s2_50328, 0.0)}); put(T4_50324, k_50327, t112481); t112481; });
continue;
}
}
if ((n3_50322 > 1.0)) {
{ double i_50337 = 1.0;
for (; (i_50337 <= n3_50322); (i_50337 = (i_50337 + 1.0))) {
{
double w_50338 = ({ Value t112483 = element(A3_50329, i_50337); (num(t112483) / num(element(B8_50330, (i_50337 - 1.0)))); });
(void)({ const Value t112484 = B8_50330; const Value t112485 = Value(i_50337); const Value t112486 = element(t112484, t112485); const double t112487 = (num(t112486) - (w_50338 * num(element(C3_50331, (i_50337 - 1.0))))); put(t112484, t112485, Value(t112487)); t112487; });
(void)({ const Value t112488 = R3_50332; const Value t112489 = Value(i_50337); const Value t112490 = element(t112488, t112489); const double t112491 = (num(t112490) - (w_50338 * num(element(R3_50332, (i_50337 - 1.0))))); put(t112488, t112489, Value(t112491)); t112491; });
}
} }
}
Value t_50333 = ({ const Value t112492 = Value(array()); put(T4_50324, k_50327, t112492); t112492; });
(void)({ const double t112494 = ({ Value t112493 = element(R3_50332, n3_50322); (num(t112493) / num(element(B8_50330, n3_50322))); }); put(t_50333, Value(n3_50322), Value(t112494)); t112494; });
{ double i_50339 = (n3_50322 - 1.0);
for (; (i_50339 >= 0.0); (i_50339 = (i_50339 - 1.0))) {
(void)({ double t112500 = i_50339; ({ const double t112499 = ({ double t112498 = ({ Value t112497 = element(R3_50332, i_50339); (num(t112497) - ({ Value t112496 = element(C3_50331, i_50339); (num(t112496) * num(element(t_50333, (i_50339 + 1.0)))); })); }); (t112498 / num(element(B8_50330, i_50339))); }); put(t_50333, Value(t112500), Value(t112499)); t112499; }); });
} }
}
}
{ Value i_50340 = from3_50319;
for (; less(i_50340, to_50320, 0); (i_50340 = Value((num(i_50340) + 1.0)))) {
{
Value a2_50341 = element(q2_50318, i_50340); Value b_50342 = element(q2_50318, add(i_50340, Value(1.0))); double d_50343 = (num(element(h4_50323, i_50340)) / 3.0);
(void)({ const Value t112502 = p_50317; ({ const Value t112503[] = {({ Value t112505 = get(a2_50341, NM(0), SITE(76152)); add(t112505, Value((num(({ Value t112504 = get(T4_50324, NM(0), SITE(76153)); element(t112504, i_50340); })) * d_50343))); }), ({ Value t112507 = get(a2_50341, NM(33), SITE(76154)); add(t112507, Value((num(({ Value t112506 = get(T4_50324, NM(33), SITE(76155)); element(t112506, i_50340); })) * d_50343))); }), Value(({ Value t112509 = get(b_50342, NM(0), SITE(76156)); (num(t112509) - (num(({ Value t112508 = get(T4_50324, NM(0), SITE(76157)); element(t112508, add(i_50340, Value(1.0))); })) * d_50343)); })), Value(({ Value t112511 = get(b_50342, NM(33), SITE(76158)); (num(t112511) - (num(({ Value t112510 = get(T4_50324, NM(33), SITE(76159)); element(t112510, add(i_50340, Value(1.0))); })) * d_50343)); })), get(b_50342, NM(0), SITE(76160)), get(b_50342, NM(33), SITE(76161))}; invoke(t112502, NM(334), SITE(76162), t112503, uint32_t(6)); }); });
}
} }
return undefined;
}
// roll 42995
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_50476 = c[0]; Value kind3_50477 = c[1]; Value X_50478 = c[2]; Value z_50479 = c[3]; Value v_50480 = c[4]; Value ds_50481 = c[5]; Value much2_50482 = c[6]; Value col_50483 = c[7]; Value dir_50484 = c[8]; 
Value rnd5_50485 = get(self, NM(1274), SITE(76341)); Value H5_50486 = element(G.HOW3_1143, kind3_50477); double a2_50487 = std::fabs(num(v_50480)); double q2_50488 = (num(({ const Value t112801[] = {Value(((a2_50487 - 3.0) / 16.0))}; call(G.clamp7_1139, undefined, t112801, uint32_t(1)); })) * num(much2_50482)); Value e_50489 = ({ const Value t112804 = ({ const Value t112802 = get(self, NM(2564), SITE(76342)); ({ const Value t112803[] = {who4_50476}; invoke(t112802, NM(147), SITE(76343), t112803, uint32_t(1)); }); }); truthy(t112804) ? t112804 : listed({call(rnd5_50485, undefined, nullptr, uint32_t(0)), call(rnd5_50485, undefined, nullptr, uint32_t(0))}); });
if ((q2_50488 <= 0.0)) {
return undefined;
}
(void)({ const Value t112805 = e_50489; const Value t112806 = Value(0.0); const Value t112807 = element(t112805, t112806); const Value t112808 = add(t112807, Value(((num(get(H5_50486, NM(634), SITE(76344))) * num(ds_50481)) * q2_50488))); put(t112805, t112806, t112808); t112808; });
(void)({ const Value t112809 = e_50489; const Value t112810 = Value(1.0); const Value t112811 = element(t112809, t112810); const Value t112812 = add(t112811, Value(((num(get(H5_50486, NM(2654), SITE(76345))) * num(ds_50481)) * q2_50488))); put(t112809, t112810, t112812); t112812; });
(void)({ const Value t112813 = get(self, NM(2564), SITE(76346)); ({ const Value t112814[] = {who4_50476, e_50489}; invoke(t112813, NM(150), SITE(76347), t112814, uint32_t(2)); }); });
if (less(get(get(self, NM(2564), SITE(76348)), NM(148), SITE(76349)), Value(80.0), 1)) {
(void)({ const Value t112815 = get(self, NM(2564), SITE(76350)); invoke(t112815, NM(149), SITE(76351), nullptr, uint32_t(0)); });
}
Value put5_50490 = Value(function(w7992, "put5", 2, {rnd5_50485, ds_50481, kind3_50477, Value(a2_50487), H5_50486, X_50478, dir_50484, z_50479, v_50480, col_50483, self}, 2));
for (Walk t112816(listed({Value(0.0), Value(1.0)})); t112816.next();) { Value i_50498 = t112816.now();
{
double n3_50499 = 0.0;
while (less(element(e_50489, i_50498), Value(0.0), 1)) {
{
(void)({ const Value t112817 = e_50489; const Value t112818 = i_50498; const Value t112819 = element(t112817, t112818); const double t112820 = (num(t112819) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_50485, undefined, nullptr, uint32_t(0))))))))); put(t112817, t112818, Value(t112820)); t112820; });
(n3_50499 = (n3_50499 + 1.0));
}
}
if (truthy(n3_50499)) {
(void)({ const Value t112821[] = {Value(equal(i_50498, Value(1.0))), Value(Jmin(n3_50499, 9.0))}; call(put5_50490, undefined, t112821, uint32_t(2)); });
}
}
}
return undefined;
}
// paint 43079
Value w7995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50548 = c[0]; Value kind3_50549 = c[1]; Value s2_50550 = c[2]; 
const Value t112960 = K_50548; needObject(t112960); Value L2_50551 = get(t112960, NM(190), SITE(76482)); Value mixc12_50552 = get(t112960, NM(189), SITE(76483)); Value ground4_50553 = get(t112960, NM(336), SITE(76484)); Value WHITE30_50554 = get(t112960, NM(992), SITE(76485)); Value BLACK22_50555 = get(t112960, NM(993), SITE(76486));
(void)({ s2_50550; undefined; });
return (equal(kind3_50549, TX(1571)) ? ({ const Value t112961[] = {get(L2_50551, NM(62), SITE(76487)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_50551, NM(223), SITE(76488))))))}; call(mixc12_50552, undefined, t112961, uint32_t(3)); }) : (equal(kind3_50549, TX(1553)) ? ({ const Value t112962[] = {ground4_50553, WHITE30_50554, Value(0.12)}; call(mixc12_50552, undefined, t112962, uint32_t(3)); }) : (equal(kind3_50549, TX(1572)) ? ({ const Value t112963[] = {ground4_50553, BLACK22_50555, Value(0.45)}; call(mixc12_50552, undefined, t112963, uint32_t(3)); }) : (equal(kind3_50549, TX(650)) ? ({ const Value t112964[] = {({ const Value t112965 = L2_50551; ({ const Value t112966[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t112965, NM(229), SITE(76489), t112966, uint32_t(1)); }); }), ({ const Value t112967[] = {get(L2_50551, NM(238), SITE(76490)), ground4_50553, Value(0.5)}; call(mixc12_50552, undefined, t112967, uint32_t(3)); }), Value(0.25)}; call(mixc12_50552, undefined, t112964, uint32_t(3)); }) : ({ const Value t112968[] = {ground4_50553, ({ const Value t112969[] = {get(L2_50551, NM(238), SITE(76491)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_50551, NM(223), SITE(76492)))))}; call(mixc12_50552, undefined, t112969, uint32_t(3)); }), Value((equal(kind3_50549, TX(1573)) ? 0.5 : 0.46))}; call(mixc12_50552, undefined, t112968, uint32_t(3)); })))));
}
// cu 44440
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51229 = c[0]; Value seed2_51230 = c[1]; Value r_51231 = c[2]; Value p_51232 = c[3]; 
Value l_51233 = Value(array()); Value look7_51234 = call(r_51231, undefined, nullptr, uint32_t(0)); double n3_51235 = (1.0 + double(i32(({ Value t114096 = call(r_51231, undefined, nullptr, uint32_t(0)); (num(t114096) * Jmax(2.4, (num(W6_51229) * 0.9))); })) | i32(0.0))); double foot7_51236 = 0.1;
if (truthy(({ Value t114098; t114098 = ({ const Value t114099 = p_51232; if (t114099.none()) goto L114097; get(t114099, NM(305), SITE(76987)); }); L114097: t114098; }))) {
{
double at11_51237 = (num(W6_51229) * 0.05);
while (({ double t114100 = at11_51237; (t114100 < (num(W6_51229) * 0.9)); })) {
{
double z_51238 = (0.16 / (1.0 - (num(call(r_51231, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_51239 = (z_51238 * num(({ const Value t114101[] = {Value(0.9), Value(1.5)}; call(r_51231, undefined, t114101, uint32_t(2)); }))); double x_51240 = (at11_51237 + wa_51239);
if (((x_51240 + wa_51239) > (num(W6_51229) * 0.96))) {
break;
}
(void)({ double t114105 = (z_51238 * num(({ const Value t114102[] = {Value(0.55), Value(0.95)}; call(r_51231, undefined, t114102, uint32_t(2)); }))); Value t114106 = ({ const Value t114103[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114103, uint32_t(2)); }); f1770(l_51233, r_51231, Value(x_51240), Value(foot7_51236), Value(t114105), wa_51239, t114106, ({ const Value t114104[] = {Value((-0.2)), Value(0.04)}; call(r_51231, undefined, t114104, uint32_t(2)); }), undefined); });
(void)({ const Value t114107[] = {l_51233, r_51231, Value((x_51240 - (wa_51239 * 1.1))), Value((x_51240 + (wa_51239 * 1.1))), Value(foot7_51236), Value((z_51238 * 0.22)), Value(5.0)}; call(G.bank2_1206, undefined, t114107, uint32_t(7)); });
(void)(at11_51237 = ((x_51240 + wa_51239) + (Jpow(num(({ const Value t114108[] = {Value(0.05), Value(1.0)}; call(r_51231, undefined, t114108, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.014), Value(foot7_51236), Value(1.1)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_51241 = 0.0;
for (; (i_51241 < n3_51235); (i_51241 = (i_51241 + 1.0))) {
{
double u_51242 = (num(({ double t114111 = i_51241; add(Value(t114111), ({ const Value t114110[] = {Value(0.0), Value(1.0)}; call(r_51231, undefined, t114110, uint32_t(2)); })); })) / n3_51235); double k_51243 = ((i_51241 == double(i32(n3_51235) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t114112[] = {Value(0.22), Value(0.8)}; call(r_51231, undefined, t114112, uint32_t(2)); })), 1.3) + 0.1));
{
double at11_51244 = (num(W6_51229) * num(({ const Value t114113[] = {Value(0.18), Value(0.82), ((n3_51235 > 1.0) ? Value(u_51242) : ({ const Value t114114[] = {Value(0.42), Value(0.58)}; call(r_51231, undefined, t114114, uint32_t(2)); }))}; call(G.mix_26, undefined, t114113, uint32_t(3)); }))); double t_51245 = (num(({ const Value t114115[] = {Value(0.34), Value(0.62)}; call(r_51231, undefined, t114115, uint32_t(2)); })) * k_51243); double wa_51246 = (({ double t114118 = ((num(W6_51229) * num(({ const Value t114116[] = {Value(0.2), Value(0.3)}; call(r_51231, undefined, t114116, uint32_t(2)); }))) / std::sqrt(n3_51235)); Jmin(t114118, num(({ const Value t114117[] = {Value(0.42), Value(0.62)}; call(r_51231, undefined, t114117, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_51243)));
(void)({ Value t114122 = ({ const Value t114119[] = {W6_51229, Value(at11_51244), Value(wa_51246)}; call(G.within_1205, undefined, t114119, uint32_t(3)); }); Value t114123 = ({ const Value t114120[] = {Value(1.6), Value(2.4)}; call(r_51231, undefined, t114120, uint32_t(2)); }); f1770(l_51233, r_51231, t114122, Value(foot7_51236), Value(t_51245), wa_51246, t114123, ({ const Value t114121[] = {Value((-0.3)), Value(0.05)}; call(r_51231, undefined, t114121, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t114124[] = {l_51233, r_51231, Value((num(W6_51229) * num(({ const Value t114125[] = {Value(0.1), Value(0.2)}; call(r_51231, undefined, t114125, uint32_t(2)); })))), Value((num(W6_51229) * num(({ const Value t114126[] = {Value(0.8), Value(0.9)}; call(r_51231, undefined, t114126, uint32_t(2)); })))), Value(foot7_51236), ({ const Value t114127[] = {Value(0.12), Value(0.21)}; call(r_51231, undefined, t114127, uint32_t(2)); }), Value((std::ceil((num(W6_51229) * 7.0)) + 2.0))}; call(G.bank2_1206, undefined, t114124, uint32_t(7)); });
if (less(look7_51234, Value(0.5), 0)) {
{ double i_51247 = 0.0;
for (; (i_51247 < 3.0); (i_51247 = (i_51247 + 1.0))) {
(void)({ const Value t114129 = l_51233; ({ const Value t114130[] = {listed({Value((num(W6_51229) * num(({ const Value t114131[] = {Value(0.06), Value(0.94)}; call(r_51231, undefined, t114131, uint32_t(2)); })))), add(Value(foot7_51236), ({ const Value t114132[] = {Value(0.02), Value(0.12)}; call(r_51231, undefined, t114132, uint32_t(2)); })), Value(0.0), ({ const Value t114133[] = {Value(0.02), Value(0.045)}; call(r_51231, undefined, t114133, uint32_t(2)); })})}; invoke(t114129, NM(5), SITE(76988), t114130, uint32_t(1)); }); });
} }
}
return listed({l_51233, made(SHAPE(1387), {Value(3.0), Value(6.0), Value(0.012), Value(foot7_51236), Value(1.35)}), made(SHAPE(1389), {Value(foot7_51236), Value(0.6), Value((0.6 + (0.5 * num(look7_51234)))), Value(0.5), Value(0.5)})});
}
// sc 44566
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51334 = c[0]; Value seed2_51335 = c[1]; Value ph_51336 = c[2]; 
Value r_51337 = ({ const Value t114280[] = {seed2_51335, Value(14.0)}; call(G.dice4_1202, undefined, t114280, uint32_t(2)); }); Value l_51338 = Value(array()); double n3_51339 = std::ceil((num(W6_51334) * 1.8)); Value slope2_51340 = ({ const Value t114281[] = {Value((-0.05)), Value(0.05)}; call(r_51337, undefined, t114281, uint32_t(2)); }); Value gap3_51341 = ({ const Value t114282[] = {Value(0.2), Value(0.9)}; call(r_51337, undefined, t114282, uint32_t(2)); });
{ double i_51342 = 0.0;
for (; (i_51342 < n3_51339); (i_51342 = (i_51342 + 1.0))) {
{
double u_51343 = (num(({ double t114285 = i_51342; add(Value(t114285), ({ const Value t114284[] = {Value(0.05), Value(0.95)}; call(r_51337, undefined, t114284, uint32_t(2)); })); })) / n3_51339); double e_51344 = Jpow(std::sin((M_PI * u_51343)), 0.7);
if (((std::fabs((u_51343 - num(gap3_51341))) < 0.05) && less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_51345 = ({ double t114287 = (0.3 + ((num(slope2_51340) * (u_51343 - 0.5)) * num(W6_51334))); add(Value(t114287), ({ const Value t114286[] = {Value((-0.07)), Value(0.1)}; call(r_51337, undefined, t114286, uint32_t(2)); })); });
(void)({ const Value t114288 = l_51338; ({ const Value t114289[] = {listed({Value((num(W6_51334) * (0.09 + (0.82 * u_51343)))), y_51345, Value((num(({ const Value t114290[] = {Value(0.3), Value(0.9)}; call(r_51337, undefined, t114290, uint32_t(2)); })) * (0.3 + (0.7 * e_51344)))), ({ const Value t114291[] = {Value(0.0), Value(0.1)}; call(r_51337, undefined, t114291, uint32_t(2)); })})}; invoke(t114288, NM(5), SITE(76991), t114289, uint32_t(1)); }); });
if (less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t114292 = l_51338; ({ const Value t114293[] = {listed({Value((num(W6_51334) * (0.12 + (0.76 * u_51343)))), add(y_51345, ({ const Value t114294[] = {Value(0.04), Value(0.2)}; call(r_51337, undefined, t114294, uint32_t(2)); })), Value((num(({ const Value t114295[] = {Value(0.2), Value(0.5)}; call(r_51337, undefined, t114295, uint32_t(2)); })) * e_51344)), ({ const Value t114296[] = {Value(0.02), Value(0.12)}; call(r_51337, undefined, t114296, uint32_t(2)); })})}; invoke(t114292, NM(5), SITE(76992), t114293, uint32_t(1)); }); });
}
}
} }
return ({ const Value t114297[] = {W6_51334, l_51338, seed2_51335, ph_51336, made(SHAPE(1394), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5407, undefined, t114297, uint32_t(5)); });
}
// function 44580
Value w8138(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51350 = c.fn->held_()[0]; const Value ph_51348 = c.fn->held_()[1]; const double cx_51354 = num(c.fn->held_()[2]); const double rx_51355 = num(c.fn->held_()[3]); const Value tilt2_51351 = c.fn->held_()[4]; const Value hi_51356 = c.fn->held_()[5]; const Value lo_51357 = c.fn->held_()[6]; const Value lay2_51352 = c.fn->held_()[7]; const bool cap3_51353 = truthy(c.fn->held_()[8]); const double off3_51358 = num(c.fn->held_()[9]);  Value x_51359 = c[0]; Value y_51360 = c[1]; 
Value m3_51361 = ({ const Value t114307[] = {add(Value((num(x_51359) * 0.13)), s2_51350), Value(({ double t114308 = (num(y_51360) * 0.22); (t114308 + (num(ph_51348) * 0.008)); }))}; call(G.fb_1196, undefined, t114307, uint32_t(2)); }); Value f3_51362 = ({ const Value t114309[] = {add(Value((num(x_51359) * 0.3)), s2_51350), Value(({ double t114310 = (num(y_51360) * 1.5); (t114310 + (num(ph_51348) * 0.01)); }))}; call(G.fb_1196, undefined, t114309, uint32_t(2)); }); Value fine_51363 = ({ const Value t114311[] = {add(Value((num(x_51359) * 0.8)), s2_51350), Value((num(y_51360) * 3.2))}; call(G.fb_1196, undefined, t114311, uint32_t(2)); });
double X_51364 = ((num(x_51359) - cx_51354) / rx_51355); double Y_51365 = ({ double t114313 = ({ double t114312 = (num(y_51360) - 0.42); (t114312 - (num(tilt2_51351) * (num(x_51359) - cx_51354))); }); (t114313 - (0.07 * num(m3_51361))); });
double w1_51366 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_51364), 1.9))), 0.75); double top2_51367 = ({ double t114314 = (num(hi_51356) * w1_51366); (t114314 + (0.012 * num(f3_51362))); }); double low9_51368 = ({ double t114315 = ((-num(lo_51357)) * w1_51366); (t114315 * (0.8 + (0.5 * num(m3_51361)))); }); double step3_51369 = (0.5 + (0.5 * std::sin((({ double t114316 = ((Y_51365 * num(lay2_51352)) * 6.28); (t114316 + (3.0 * num(m3_51361))); }) + ((1.2 * X_51364) * X_51364)))));
double a2_51370 = ({ double t114321 = ({ Value t114319 = ({ const Value t114317[] = {Value(Y_51365), Value(((low9_51368 - 0.075) - (0.05 * num(f3_51362)))), Value(((low9_51368 + 0.11) + (0.06 * step3_51369)))}; call(G.ease_28, undefined, t114317, uint32_t(3)); }); (num(t114319) * (1.0 - num(({ const Value t114318[] = {Value(Y_51365), Value((top2_51367 - 0.035)), Value((top2_51367 + 0.012))}; call(G.ease_28, undefined, t114318, uint32_t(3)); })))); }); (t114321 * num(({ const Value t114320[] = {Value(w1_51366), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t114320, uint32_t(3)); }))); }); Value t_51371 = ({ const Value t114322[] = {Value(((Y_51365 - low9_51368) / Jmax(0.02, (top2_51367 - low9_51368))))}; call(G.clamp_25, undefined, t114322, uint32_t(1)); }); Value h4_51372 = Value(({ double t114324 = ((0.22 * std::sqrt(num(({ const Value t114323[] = {Value((num(t_51371) * (1.6 - num(t_51371))))}; call(G.clamp_25, undefined, t114323, uint32_t(1)); })))) * w1_51366); (t114324 + ((0.012 * step3_51369) * (1.0 - num(t_51371)))); })); Value o_51373 = Value(({ double t114328 = ({ double t114327 = (0.62 * (1.0 - num(({ const Value t114325[] = {t_51371, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t114325, uint32_t(3)); })))); (t114327 + ((0.16 * (step3_51369 - 0.5)) * (1.0 - num(({ const Value t114326[] = {t_51371, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t114326, uint32_t(3)); }))))); }); (t114328 + (0.1 * num(fine_51363))); }));
if (cap3_51353) {
{
double X2_51374 = (((num(x_51359) - cx_51354) - off3_51358) / (rx_51355 * 0.62)); double w2_51375 = Jpow(Jmax(0.0, (1.0 - (X2_51374 * X2_51374))), 0.8); Value t2_51376 = ({ Value t114329 = add(hi_51356, Value((0.11 * w2_51375))); add(t114329, Value((0.01 * num(f3_51362)))); }); double l2_51377 = (num(add(hi_51356, Value(0.012))) - (0.05 * w2_51375)); double e_51378 = (({ double t114334 = ({ Value t114332 = ({ const Value t114330[] = {Value(Y_51365), Value((l2_51377 - 0.03)), Value((l2_51377 + 0.05))}; call(G.ease_28, undefined, t114330, uint32_t(3)); }); (num(t114332) * (1.0 - num(({ const Value t114331[] = {Value(Y_51365), Value((num(t2_51376) - 0.03)), add(t2_51376, Value(0.012))}; call(G.ease_28, undefined, t114331, uint32_t(3)); })))); }); (t114334 * num(({ const Value t114333[] = {Value(w2_51375), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t114333, uint32_t(3)); }))); }) * 0.9);
if ((e_51378 > 0.004)) {
{
(void)(a2_51370 = (1.0 - ((1.0 - a2_51370) * (1.0 - e_51378))));
(void)(h4_51372 = ({ const Value t114335[] = {h4_51372, Value((0.2 + (0.3 * (Y_51365 - l2_51377)))), Value(e_51378)}; call(G.mix_26, undefined, t114335, uint32_t(3)); }));
(void)(o_51373 = ({ const Value t114336[] = {o_51373, Value((0.32 * (1.0 - num(({ const Value t114337[] = {Value(Y_51365), Value(l2_51377), t2_51376}; call(G.ease_28, undefined, t114337, uint32_t(3)); }))))), Value(e_51378)}; call(G.mix_26, undefined, t114336, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1198 = Value(({ double t114338 = a2_51370; (t114338 * (0.96 + (0.1 * num(fine_51363)))); })));
(void)(G.H2_1199 = h4_51372);
(void)(G.O_1200 = ({ const Value t114339[] = {o_51373}; call(G.clamp_25, undefined, t114339, uint32_t(1)); }));
return undefined;
}
// function 44648
Value w8144(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51444 = c.fn->held_()[0]; const Value ph_51442 = c.fn->held_()[1]; const double d_51446 = num(c.fn->held_()[2]);  Value x_51450 = c[0]; Value y_51451 = c[1]; 
double a2_51452 = 0.0;
Value m3_51453 = ({ const Value t114423[] = {({ double t114424 = (num(x_51450) * 0.8); add(Value(t114424), element(element(l_51444, 0.0), 5.0)); }), Value(({ double t114425 = (num(y_51451) * 0.8); (t114425 + (num(ph_51442) * 0.012)); }))}; call(G.fb_1196, undefined, t114423, uint32_t(2)); }); Value m22_51454 = ({ const Value t114426[] = {Value((num(x_51450) * 1.9)), ({ double t114427 = (num(y_51451) * 1.9); add(Value(t114427), element(element(l_51444, 0.0), 5.0)); })}; call(G.fb_1196, undefined, t114426, uint32_t(2)); });
for (Walk t114428(l_51444); t114428.next();) { const Value t114429 = listOf(t114428.now()); Value hx7_51455 = element(t114429, 0.0); Value hy2_51456 = element(t114429, 1.0); Value L2_51457 = element(t114429, 2.0); Value drop2_51458 = element(t114429, 3.0); Value w_51459 = element(t114429, 4.0); Value s2_51460 = element(t114429, 5.0); Value k_51461 = element(t114429, 6.0);
{
double t_51462 = (((num(x_51450) - num(hx7_51455)) * d_51446) / num(L2_51457));
if (((t_51462 < (-0.16)) || (t_51462 > 1.05))) {
continue;
}
double p_51463 = Jmax(0.0, t_51462); double yc_51464 = ({ double t114430 = (num(hy2_51456) - ((num(drop2_51458) * (1.0 - std::exp(((-1.7) * p_51463)))) / 0.82)); (t114430 + ((t_51462 < 0.1) ? (((((0.5 * (0.1 - t_51462)) * (0.1 - t_51462)) * 8.0) * num(w_51459)) * 6.0) : 0.0)); }); double W__51465 = (num(w_51459) * ((1.0 - (0.1 * p_51463)) + ((0.9 * p_51463) * p_51463))); double v_51466 = (({ double t114431 = (num(y_51451) - yc_51464); (t114431 + (0.03 * num(m3_51453))); }) / W__51465);
if (((v_51466 < (-2.6)) || (v_51466 > 3.4))) {
continue;
}
Value th_51467 = ({ const Value t114432[] = {add(Value((t_51462 * 0.13)), s2_51460), Value((({ double t114433 = ((v_51466 * 0.17) + (0.05 * num(m22_51454))); (t114433 + (num(s2_51460) * 0.713)); }) + 0.31))}; call(G.fb_1196, undefined, t114432, uint32_t(2)); }); double tuft3_51468 = std::exp((-Jpow(((t_51462 - 0.02) / 0.11), 2.0))); Value up6_51469 = ((v_51466 > 0.0) ? ({ const Value t114434[] = {Value(0.85), Value(0.3), Value(tuft3_51468)}; call(G.mix_26, undefined, t114434, uint32_t(3)); }) : Value(1.5)); double e_51470 = ({ double t114438 = ({ double t114436 = std::exp((((-v_51466) * v_51466) * num(up6_51469))); (t114436 * num(({ const Value t114435[] = {Value(t_51462), Value((-0.16)), Value(0.03)}; call(G.ease_28, undefined, t114435, uint32_t(3)); }))); }); (t114438 * (1.0 - num(({ const Value t114437[] = {Value((t_51462 + (0.2 * num(m3_51453)))), Value(0.42), Value(1.02)}; call(G.ease_28, undefined, t114437, uint32_t(3)); })))); });
(void)(a2_51452 = ({ double t114442 = a2_51452; (t114442 + ({ double t114441 = (num(k_51461) * e_51470); (t114441 * num(({ const Value t114439[] = {Value(({ double t114440 = (0.4 + (1.25 * num(th_51467))); (t114440 + ((1.1 * tuft3_51468) * num(add(Value(0.7), m22_51454)))); }))}; call(G.clamp_25, undefined, t114439, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.6) * a2_51452)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// function 44769
Value w8164(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51637 = num(c.fn->held_()[0]); const double sa_51638 = num(c.fn->held_()[1]); const Value s0_51639 = c.fn->held_()[2]; const Value s1_51640 = c.fn->held_()[3]; const Value ph_51633 = c.fn->held_()[4]; const Value torn_51641 = c.fn->held_()[5]; const Value p_51635 = c.fn->held_()[6]; const Value gap3_51642 = c.fn->held_()[7];  Value U2_51643 = c[0]; Value Z5_51644 = c[1]; Value lod_51645 = c[2]; 
double x_51646 = ({ double t114617 = (num(U2_51643) * ca_51637); (t114617 + (num(Z5_51644) * sa_51638)); }); double y_51647 = ({ double t114618 = ((-num(U2_51643)) * sa_51638); (t114618 + (num(Z5_51644) * ca_51637)); }); Value m3_51648 = ({ const Value t114619[] = {add(Value((x_51646 * 0.05)), s0_51639), ({ Value t114620 = add(Value((y_51647 * 0.05)), s1_51640); add(t114620, Value((num(ph_51633) * 0.005))); })}; call(G.fb_1196, undefined, t114619, uint32_t(2)); }); double w_51649 = (0.1 * num(m3_51648)); Value n3_51650 = ({ const Value t114621[] = {add(add(Value(((x_51646 * 0.125) * num(torn_51641))), s1_51640), Value(w_51649)), Value(((y_51647 * 0.135) + w_51649))}; call(G.fb_1196, undefined, t114621, uint32_t(2)); }); Value g_51651 = ({ const Value t114622[] = {({ Value t114623 = add(add(Value((x_51646 * 0.15)), s0_51639), Value((0.5 * w_51649))); add(t114623, Value((0.06 * num(n3_51650)))); }), ({ Value t114624 = add(Value((y_51647 * 0.17)), s1_51640); add(t114624, Value((0.06 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114622, uint32_t(2)); }); Value g2_51652 = ({ const Value t114625[] = {({ Value t114626 = add(Value((x_51646 * 0.36)), s1_51640); add(t114626, Value((0.05 * num(n3_51650)))); }), ({ Value t114627 = add(Value((y_51647 * 0.4)), s0_51639); add(t114627, Value((0.05 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114625, uint32_t(2)); }); Value f3_51653 = ({ const Value t114628[] = {Value(((x_51646 * 0.44) + (0.12 * num(n3_51650)))), add(Value((y_51647 * 0.52)), s0_51639)}; call(G.fb_1196, undefined, t114628, uint32_t(2)); }); Value e_51654 = ({ const Value t114629[] = {add(Value((x_51646 * 1.25)), s1_51640), Value((y_51647 * 1.5))}; call(G.fb_1196, undefined, t114629, uint32_t(2)); }); double d_51655 = ({ double t114638 = ({ double t114636 = ({ double t114630 = (truthy(get(p_51635, NM(537), SITE(76997))) ? 0.66 : 0.56); (t114630 + (1.15 * num(m3_51648))); }); (t114636 + ({ double t114635 = ({ double t114633 = ({ double t114631 = (0.66 * num(n3_51650)); (t114631 + (0.72 * (num(g_51651) - 0.52))); }); (t114633 + ({ double t114632 = (0.26 * num(lod_51645)); (t114632 * (num(g2_51652) - 0.5)); })); }); (t114635 * num(({ const Value t114634[] = {Value(0.45), Value(1.0), lod_51645}; call(G.mix_26, undefined, t114634, uint32_t(3)); }))); })); }); (t114638 + ((({ double t114637 = (0.22 * num(f3_51653)); (t114637 + ((0.09 * num(e_51654)) * num(lod_51645))); }) * num(lod_51645)) * num(lod_51645))); });
Value k_51656 = Value(1.0);
if (truthy(get(p_51635, NM(537), SITE(76998)))) {
{
double t_51657 = (1.0 / num(Z5_51644));
(void)(k_51656 = ({ const Value t114639[] = {Value(({ double t114644 = ({ double t114642 = ({ double t114641 = (t_51657 - num(get(p_51635, NM(537), SITE(76999)))); (t114641 - (0.06 * num(({ const Value t114640[] = {Value((((num(U2_51643) * t_51657) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1196, undefined, t114640, uint32_t(2)); })))); }); (t114642 - (0.016 * num(n3_51650))); }); (t114644 - (({ double t114643 = (0.02 * num(f3_51653)); (t114643 + (0.012 * num(e_51654))); }) * num(lod_51645))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t114639, uint32_t(3)); }));
}
}
(void)(G.A_1198 = Value(({ Value t114649 = ({ const Value t114645[] = {Value(({ Value t114648 = ({ const Value t114646[] = {Value(d_51655), Value((num(gap3_51642) - 0.16)), add(gap3_51642, Value(0.34))}; call(G.ease_28, undefined, t114646, uint32_t(3)); }); (num(t114648) * (0.6 + (0.4 * num(({ const Value t114647[] = {Value(d_51655), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t114647, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t114645, uint32_t(1)); }); (num(t114649) * num(k_51656)); })));
(void)(G.H2_1199 = Value(((0.16 * d_51655) * num(lod_51645))));
(void)(G.O_1200 = ({ const Value t114650[] = {({ Value t114652 = ({ const Value t114651[] = {Value(d_51655), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t114651, uint32_t(3)); }); add(t114652, Value(((0.1 * num(f3_51653)) * num(lod_51645)))); })}; call(G.clamp_25, undefined, t114650, uint32_t(1)); }));
return undefined;
}
// constructor 45360
Value w8187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_51757 = c[0]; 
(void)({ const Value t114760 = world_51757; set(self, NM(32), t114760, SITE(77046)); t114760; });
(void)({ const double t114766 = double(i32(num(({ Value t114765 = ({ Value t114764 = get(world_51757, NM(72), SITE(77047)); add(t114764, Value(Jmod((7919.0 * num(({ const Value t114762 = ({ Arr* t114761 = array(1); spread(t114761, get(get(world_51757, NM(62), SITE(77048)), NM(1), SITE(77049))); Value{t114761}; }); ({ const Value t114763[] = {Value(function(w8188, "", 2, {}, 2)), Value(7.0)}; invoke(t114762, NM(473), SITE(77050), t114763, uint32_t(2)); }); }))), 1000000.0))); }); add(t114765, Value((104729.0 * double(i32(num(get(world_51757, NM(320), SITE(77051)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(72), Value(t114766), SITE(77052)); t114766; });
(void)({ const Value t114767 = construct(global(NM(369), SITE(77053)), nullptr, uint32_t(0)); set(self, NM(413), t114767, SITE(77054)); t114767; });
(void)({ const Value t114768 = Value(array()); set(self, NM(1094), t114768, SITE(77055)); t114768; });
(void)({ const Value t114769 = Value(array()); set(self, NM(1196), t114769, SITE(77056)); t114769; });
(void)({ const double t114770 = 0.0; set(self, NM(86), Value(t114770), SITE(77057)); t114770; });
(void)({ const double t114771 = 0.0; set(self, NM(1416), Value(t114771), SITE(77058)); t114771; });
(void)({ const Value t114772 = null; set(self, NM(1804), t114772, SITE(77059)); t114772; });
(void)({ const Value t114773 = null; set(self, NM(2669), t114773, SITE(77060)); t114773; });
(void)({ const Value t114774 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1197), t114774, SITE(77061)); t114774; });
(void)({ const Value t114775 = null; set(self, NM(94), t114775, SITE(77062)); t114775; });
(void)({ const Value t114776 = null; set(self, NM(65), t114776, SITE(77063)); t114776; });
(void)({ const Value t114777 = null; set(self, NM(2670), t114777, SITE(77064)); t114777; });
(void)({ const double t114778 = 0.0; set(self, NM(2169), Value(t114778), SITE(77065)); t114778; });
(void)({ const Value t114779 = null; set(self, NM(359), t114779, SITE(77066)); t114779; });
(void)({ const double t114780 = 0.0; set(self, NM(1143), Value(t114780), SITE(77067)); t114780; });
(void)({ const bool t114781 = false; set(self, NM(891), Value(t114781), SITE(77068)); t114781; });
(void)({ const double t114782 = G.ROWS__1192; set(self, NM(2671), Value(t114782), SITE(77069)); t114782; });
(void)({ const Value t114783 = construct(global(NM(369), SITE(77070)), nullptr, uint32_t(0)); set(self, NM(1629), t114783, SITE(77071)); t114783; });
(void)({ const Value t114784 = construct(global(NM(369), SITE(77072)), nullptr, uint32_t(0)); set(self, NM(1212), t114784, SITE(77073)); t114784; });
(void)({ const Value t114786 = ({ const Value t114785[] = {Value(768.0)}; construct(global(NM(1144), SITE(77074)), t114785, uint32_t(1)); }); set(self, NM(2672), t114786, SITE(77075)); t114786; });
return self;
}
// function 46084
Value w8218(const Call& c) { (void)c;     Value a2_51924 = c[0]; Value e_51925 = c[1]; 
return add(a2_51924, element(e_51925, 1.0));
}
// soak 46347
Value w8228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52008 = c[0]; Value o_52009 = c[1]; Value rate_52010 = c[2]; 
Value g_52011 = get(self, NM(336), SITE(78128)); Value T4_52012 = get(o_52009, NM(70), SITE(78129)); double m3_52013 = ({ double t115826 = (num(dt_52008) / 60.0); (t115826 * num(({ const Value t115825[] = {rate_52010, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t115825, uint32_t(3)); }))); }); bool dry6_52014 = !!truthy(get(o_52009, NM(427), SITE(78130))); Value r_52015 = (dry6_52014 ? Value(0.0) : get(o_52009, NM(69), SITE(78131))); double liquid_52016 = ({ Value t115828 = ({ const Value t115827[] = {r_52015}; call(G.mmh_1275, undefined, t115827, uint32_t(1)); }); (num(t115828) * (1.0 - num(get(o_52009, NM(856), SITE(78132))))); }); double I2_52017 = (liquid_52016 + Jmin(2.6, (({ Value t115829 = get(g_52011, NM(2693), SITE(78133)); (num(t115829) * Jmax(0.0, (num(T4_52012) - 0.5))); }) * 0.3))); Value was_52018 = ({ const Value t115831 = ({ const bool t115830 = equal(get(self, NM(907), SITE(78134)), TX(6423)); !t115830 ? Value(t115830) : get(o_52009, NM(467), SITE(78135)); }); truthy(t115831) ? t115831 : Value(0.0); });
double aim2_52019 = ({ Value t115833 = ({ const Value t115832[] = {Value(I2_52017)}; call(G.film_1276, undefined, t115832, uint32_t(1)); }); double t115834 = (num(was_52018) * 0.2); double t115835 = ((less(get(o_52009, NM(1154), SITE(78137)), Value(0.5), 1) && less(T4_52012, Value(0.0), 1)) ? (0.02 * num(get(o_52009, NM(1154), SITE(78136)))) : 0.0); Jmax(Jmax(Jmax(num(t115833), t115834), t115835), ((less(get(g_52011, NM(201), SITE(78139)), Value(0.1), 1) && less(T4_52012, Value((-4.0)), 1)) ? (0.1 * num(get(g_52011, NM(201), SITE(78138)))) : 0.0)); });
if (less(Value(aim2_52019), get(g_52011, NM(484), SITE(78140)), 1)) {
(void)({ const Value t115836 = g_52011; const Value t115838 = get(t115836, NM(484), SITE(78141)); const Value t115839 = add(t115838, Value(({ double t115840 = (aim2_52019 - num(get(g_52011, NM(484), SITE(78142)))); (t115840 * (1.0 - std::exp(((-num(dt_52008)) / 11.0)))); }))); set(t115836, NM(484), t115839, SITE(78143)); t115839; });
} else {
{
if (less(get(g_52011, NM(484), SITE(78144)), Value(0.25), 1)) {
(void)({ const Value t115841 = g_52011; const Value t115843 = get(t115841, NM(484), SITE(78145)); const double t115844 = (num(t115843) - ({ double t115845 = ((num(get(g_52011, NM(484), SITE(78146))) - Jmax(0.25, aim2_52019)) + 0.01); (t115845 * (1.0 - std::exp(((-num(dt_52008)) / 22.0)))); })); set(t115841, NM(484), Value(t115844), SITE(78147)); t115844; });
}
(void)({ const double t115849 = Jmax(aim2_52019, ({ Value t115848 = get(g_52011, NM(484), SITE(78148)); (num(t115848) - ({ double t115847 = (({ double t115846 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_52012))))) * (1.0 + (0.1 * num(get(o_52009, NM(285), SITE(78149)))))); (t115846 * (1.0 - (0.5 * num(get(o_52009, NM(159), SITE(78150)))))); }) * m3_52013); (t115847 * (less(get(self, NM(916), SITE(78151)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_52011, NM(484), Value(t115849), SITE(78152)); t115849; });
}
}
(void)({ const Value t115853 = ({ const Value t115850[] = {Value(({ Value t115852 = ({ Value t115851 = get(g_52011, NM(1629), SITE(78153)); add(t115851, Value(((((I2_52017 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_52011, NM(1629), SITE(78154))) - 1.2)))) * m3_52013))); }); (num(t115852) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_52012)))) * (less(get(g_52011, NM(1629), SITE(78155)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_52013)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t115850, uint32_t(3)); }); set(g_52011, NM(1629), t115853, SITE(78156)); t115853; });
(void)({ const Value t115855 = ({ const Value t115854[] = {add(get(g_52011, NM(212), SITE(78157)), Value((((Jmax(0.0, (I2_52017 - 24.0)) / 60.0) - 0.12) * m3_52013))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t115854, uint32_t(3)); }); set(g_52011, NM(212), t115855, SITE(78158)); t115855; });
double fall2_52020 = ((5.0 * Jpow(num(r_52015), 1.4)) * num(get(o_52009, NM(856), SITE(78159))));
(void)({ const Value t115858 = ({ const Value t115856[] = {Value((({ Value t115857 = add(get(g_52011, NM(2693), SITE(78160)), Value(((fall2_52020 / 60.0) * m3_52013))); (num(t115857) - ((Jmax(0.0, (num(T4_52012) - 0.5)) * 0.06) * m3_52013)); }) - (truthy(liquid_52016) ? ((liquid_52016 * 0.004) * m3_52013) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t115856, uint32_t(3)); }); set(g_52011, NM(2693), t115858, SITE(78161)); t115858; });
(void)({ const Value t115862 = ({ const Value t115859[] = {({ Value t115861 = get(g_52011, NM(201), SITE(78162)); add(t115861, Value((((((fall2_52020 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t115860[] = {Value((num(T4_52012) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t115860, uint32_t(3)); })) / 25.0)) * num(dt_52008)))); })}; call(G.clamp_25, undefined, t115859, uint32_t(1)); }); set(g_52011, NM(201), t115862, SITE(78163)); t115862; });
(void)({ const Value t115866 = ({ const Value t115863[] = {({ Value t115865 = get(g_52011, NM(2682), SITE(78164)); add(t115865, Value(((equal(get(self, NM(907), SITE(78165)), TX(6429)) && less(T4_52012, Value(0.0), 0)) ? (num(dt_52008) / 40.0) : ({ double t115864 = ((-num(dt_52008)) / 90.0); (t115864 - ((Jmax(0.0, num(T4_52012)) * num(dt_52008)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t115863, uint32_t(1)); }); set(g_52011, NM(2682), t115866, SITE(78166)); t115866; });
(void)({ const Value t115871 = ({ const Value t115867[] = {({ Value t115870 = get(g_52011, NM(2679), SITE(78167)); add(t115870, Value((less(T4_52012, Value((-0.5)), 0) ? (((less(get(g_52011, NM(484), SITE(78169)), Value(0.04), 1) || less(get(g_52011, NM(2682), SITE(78170)), Value(0.3), 1)) || less(get(g_52011, NM(201), SITE(78171)), Value(0.5), 1)) ? ({ double t115868 = (num(dt_52008) / 80.0); (t115868 * (less(get(g_52011, NM(2682), SITE(78168)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_52008)) / 300.0)) : (((-num(({ const Value t115869[] = {T4_52012, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t115869, uint32_t(3)); }))) * num(dt_52008)) / 12.0)))); }), Value(0.0), Value((less(get(g_52011, NM(2682), SITE(78172)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t115867, uint32_t(3)); }); set(g_52011, NM(2679), t115871, SITE(78173)); t115871; });
if ((less(T4_52012, Value((-1.0)), 0) && !truthy(liquid_52016))) {
(void)({ const double t115873 = Jmax(0.0, ({ Value t115872 = get(g_52011, NM(484), SITE(78174)); (num(t115872) - (num(dt_52008) / 200.0)); })); set(g_52011, NM(484), Value(t115873), SITE(78175)); t115873; });
}
{
double u_52021 = ({ double t115878 = (0.96 * num(({ const Value t115874[] = {Value(({ Value t115875 = get(g_52011, NM(201), SITE(78176)); Jmax(num(t115875), (num(get(g_52011, NM(2693), SITE(78177))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t115874, uint32_t(3)); }))); double t115879 = (0.92 * num(({ const Value t115876[] = {get(o_52009, NM(1187), SITE(78178)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t115876, uint32_t(3)); }))); Jmax(Jmax(t115878, t115879), (0.42 * num(({ const Value t115877[] = {get(o_52009, NM(1307), SITE(78179)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t115877, uint32_t(3)); })))); });
(void)({ const double t115882 = (less(Value(u_52021), get(g_52011, NM(1175), SITE(78183)), 1) ? Jmin(u_52021, num(({ Value t115880 = get(g_52011, NM(1175), SITE(78180)); add(t115880, Value((num(dt_52008) / (less(get(self, NM(916), SITE(78181)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_52021, ({ Value t115881 = get(g_52011, NM(1175), SITE(78182)); (num(t115881) - (num(dt_52008) / 80.0)); }))); set(g_52011, NM(1175), Value(t115882), SITE(78184)); t115882; });
}
(void)({ const Value t115886 = ({ const Value t115883[] = {Value(({ Value t115885 = ({ Value t115884 = get(g_52011, NM(163), SITE(78185)); add(t115884, Value((dry6_52014 ? 0.0 : (less(get(o_52009, NM(163), SITE(78187)), Value(0.15), 1) ? ((num(get(o_52009, NM(163), SITE(78186))) * num(dt_52008)) / 45.0) : ((-num(dt_52008)) / 220.0))))); }); (num(t115885) - ((num(r_52015) * num(dt_52008)) / 30.0)); }))}; call(G.clamp_25, undefined, t115883, uint32_t(1)); }); set(g_52011, NM(163), t115886, SITE(78188)); t115886; });
return undefined;
}
// awning 46540
Value w8250(const Call& c) { (void)c;     Value c2_52086 = c[0]; Value r_52087 = c[1]; Value h4_52088 = c[2]; 
(void)({ const Value t116014 = c2_52086; invoke(t116014, NM(132), SITE(78302), nullptr, uint32_t(0)); });
(void)({ const Value t116015 = c2_52086; ({ const Value t116016[] = {Value((-num(r_52087))), Value(0.0)}; invoke(t116015, NM(139), SITE(78303), t116016, uint32_t(2)); }); });
(void)({ const Value t116017 = c2_52086; ({ const Value t116018[] = {Value(((-num(r_52087)) * 0.8)), h4_52088, Value(0.0), h4_52088}; invoke(t116017, NM(322), SITE(78304), t116018, uint32_t(4)); }); });
(void)({ const Value t116019 = c2_52086; ({ const Value t116020[] = {Value((num(r_52087) * 0.8)), h4_52088, r_52087, Value(0.0)}; invoke(t116019, NM(322), SITE(78305), t116020, uint32_t(4)); }); });
{ double i_52089 = 3.0;
for (; (i_52089 >= 0.0); (i_52089 = (i_52089 - 1.0))) {
{
double x_52090 = ({ double t116022 = (-num(r_52087)); (t116022 + ((i_52089 * num(r_52087)) / 2.0)); });
(void)({ const Value t116023 = c2_52086; ({ const Value t116024[] = {Value((x_52090 + (num(r_52087) / 4.0))), Value((num(h4_52088) * 0.22)), Value(x_52090), Value(0.0)}; invoke(t116023, NM(322), SITE(78306), t116024, uint32_t(4)); }); });
}
} }
(void)({ const Value t116025 = c2_52086; invoke(t116025, NM(137), SITE(78307), nullptr, uint32_t(0)); });
return undefined;
}
// wide3 47412
double f8318(Value h4_52473, Value q2_52440, double slim2_52455, double H5_52451, Value time_52446, double tip2_52454) { Globals& G = *now_; 
return ({ double t117439 = ({ double t117437 = ({ double t117434 = ({ double t117433 = ({ double t117432 = (num(get(q2_52440, NM(97), SITE(79421))) * slim2_52455); (t117432 * (0.55 + (0.45 * num(get(q2_52440, NM(818), SITE(79422)))))); }); (t117433 + (95.0 * Jpow((num(h4_52473) / H5_52451), 3.1))); }); (t117434 + (26.0 * Jpow((num(h4_52473) / H5_52451), 1.2))); }); (t117437 * (1.0 + (0.07 * num(({ const Value t117435[] = {Value(8.0), Value(2.0), Value(({ double t117436 = (num(h4_52473) / 24.0); (t117436 - (num(time_52446) * 1.8)); }))}; call(G.noise_30, undefined, t117435, uint32_t(3)); }))))); }); (t117439 * num(({ const Value t117438[] = {Value((num(h4_52473) - tip2_52454)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_52440, NM(818), SITE(79423))))) + 8.0))}; call(G.ease_28, undefined, t117438, uint32_t(3)); }))); });
}
// dyke 49379
Value w8448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53615 = c[0]; 
return ({ const Value t119461[] = {({ const Value t119462[] = {get(get(self, NM(32), SITE(81022)), NM(72), SITE(81023)), Value(625.0), Value((num(X_53615) / 2100.0))}; call(G.noise_30, undefined, t119462, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t119461, uint32_t(3)); });
}
// boulder 49601
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53776 = c[0]; 
Value l_53777 = Value(array()); Value c2_53778 = Value(array());
{ double i_53779 = 0.0;
for (; (i_53779 <= 7.0); (i_53779 = (i_53779 + 1.0))) {
{
double a2_53780 = (M_PI * (1.0 - (i_53779 / 7.0))); double r_53781 = (0.84 + (0.22 * num(({ const Value t119791[] = {s2_53776, Value(i_53779)}; call(G.hash_29, undefined, t119791, uint32_t(2)); })))); Value p_53782 = listed({Value(((std::cos(a2_53780) * r_53781) * (1.0 + (0.3 * num(({ const Value t119792[] = {s2_53776, Value(20.0)}; call(G.hash_29, undefined, t119792, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_53780), 0.72) * r_53781) * (0.7 + (0.2 * num(({ const Value t119793[] = {s2_53776, Value(21.0)}; call(G.hash_29, undefined, t119793, uint32_t(2)); })))))))});
(void)({ const Value t119794 = l_53777; ({ const Value t119795[] = {p_53782}; invoke(t119794, NM(5), SITE(81252), t119795, uint32_t(1)); }); });
if (((i_53779 > 1.0) && (i_53779 < 7.0))) {
(void)({ const Value t119796 = c2_53778; ({ const Value t119797[] = {p_53782}; invoke(t119796, NM(5), SITE(81253), t119797, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119803 = listed({({ Arr* t119798 = array(2); spread(t119798, c2_53778); spread(t119798, ({ const Value t119801 = ({ const Value t119800 = ({ const Value t119799 = c2_53778; invoke(t119799, NM(187), SITE(81254), nullptr, uint32_t(0)); }); invoke(t119800, NM(177), SITE(81255), nullptr, uint32_t(0)); }); ({ const Value t119802[] = {Value(function(w8469, "", 2, {s2_53776}, 2))}; invoke(t119801, NM(41), SITE(81256), t119802, uint32_t(1)); }); })); Value{t119798}; })}); set(l_53777, NM(201), t119803, SITE(81257)); t119803; });
return l_53777;
}
// edgeOf 49844
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value col_53933 = c[0]; Value line8_53934 = c[1]; 
return ({ const Value t120077[] = {({ const Value t120078[] = {col_53933, line8_53934, Value(0.34)}; call(G.mixc_1313, undefined, t120078, uint32_t(3)); }), ({ const Value t120079[] = {col_53933, G.BLACK6_1389, Value(0.66)}; call(G.mixc_1313, undefined, t120079, uint32_t(3)); }), ({ const Value t120080[] = {Value(({ double t120082 = ({ double t120081 = (num(element(col_53933, 0.0)) * 0.3); (t120081 + (num(element(col_53933, 1.0)) * 0.59)); }); (t120082 + (num(element(col_53933, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t120080, uint32_t(3)); })}; call(G.mixc_1313, undefined, t120077, uint32_t(3)); });
}
// twincastles 54389
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value K_54355 = c[0]; Value i_54356 = c[1]; Value T4_54357 = c[2]; 
Value g_54358 = ({ const Value t121221 = K_54355; ({ const Value t121222[] = {Value(0.5), get(T4_54357, NM(191), SITE(82035))}; invoke(t121221, NM(349), SITE(82036), t121222, uint32_t(2)); }); }); Value P14_54359 = f89(K_54355, T4_54357, made(SHAPE(1148), {g_54358, Value((less(({ const Value t121223 = T4_54357; ({ const Value t121224[] = {Value(1.0)}; invoke(t121223, NM(97), SITE(82037), t121224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54360 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock2_54361 = ({ const Value t121225[] = {K_54355, get(i_54356, NM(74), SITE(82038)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__421, undefined, t121225, uint32_t(4)); }); Value green4_54362 = ({ const Value t121226[] = {K_54355, get(i_54356, NM(74), SITE(82039)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__421, undefined, t121226, uint32_t(3)); });
for (Walk t121227(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t121227.next();) { const Value t121228 = listOf(t121227.now()); Value a2_54363 = element(t121228, 0.0); Value w_54364 = element(t121228, 1.0); Value h4_54365 = element(t121228, 2.0);
{
double flat9_54366 = (num(w_54364) * 0.4); Value l_54368 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54374 = 0.0;
for (; (e_54374 <= 40.0); (e_54374 = (e_54374 + 1.0))) {
{
double x_54375 = ({ double t121231 = (num(a2_54363) - num(w_54364)); (t121231 + (({ double t121230 = (2.0 * num(w_54364)); (t121230 * e_54374); }) / 40.0)); });
(void)({ const Value t121232 = l_54368; ({ const Value t121233[] = {listed({Value(x_54375), Value(f8553(Value(x_54375), a2_54363, flat9_54366, w_54364, h4_54365, i_54356))})}; invoke(t121232, NM(5), SITE(82040), t121233, uint32_t(1)); }); });
}
} }
(void)({ const Value t121234 = l_54368; ({ const Value t121235[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121234, NM(5), SITE(82041), t121235, uint32_t(1)); }); });
(void)({ const Value t121236 = P14_54359; ({ const Value t121237[] = {l_54368, rock2_54361}; invoke(t121236, NM(203), SITE(82042), t121237, uint32_t(2)); }); });
(void)({ const Value t121238 = P14_54359; ({ const Value t121239[] = {({ Arr* t121240 = array(5); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.4))), Value((num(h4_54365) - 8.0))})); spread(t121240, ({ const Value t121241 = l_54368; ({ const Value t121242[] = {Value(function(w8554, "", 1, {a2_54363, Value(flat9_54366)}, 2))}; invoke(t121241, NM(4), SITE(82043), t121242, uint32_t(1)); }); })); t121240->push(listed({add(a2_54363, w_54364), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((num(w_54364) * 0.3))), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.7))), Value((num(h4_54365) * 0.4))})); Value{t121240}; }), Value(0.13)}; invoke(t121238, NM(210), SITE(82044), t121239, uint32_t(2)); }); });
Value g__54369 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54377 = 0.0;
for (; (e_54377 <= 24.0); (e_54377 = (e_54377 + 1.0))) {
{
double x_54378 = ({ double t121245 = (num(a2_54363) - num(w_54364)); (t121245 + (({ double t121244 = (2.0 * num(w_54364)); (t121244 * e_54377); }) / 24.0)); });
(void)({ const Value t121246 = g__54369; ({ const Value t121247[] = {listed({Value(x_54378), Value(({ double t121249 = f8553(Value(x_54378), a2_54363, flat9_54366, w_54364, h4_54365, i_54356); Jmin(t121249, ((num(h4_54365) * (0.2 + (0.26 * num(({ const Value t121248[] = {get(i_54356, NM(72), SITE(82045)), Value(e_54377), add(a2_54363, Value(7.0))}; call(G.hash_29, undefined, t121248, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t121246, NM(5), SITE(82046), t121247, uint32_t(1)); }); });
}
} }
(void)({ const Value t121250 = g__54369; ({ const Value t121251[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121250, NM(5), SITE(82047), t121251, uint32_t(1)); }); });
(void)({ const Value t121252 = P14_54359; ({ const Value t121253[] = {g__54369, green4_54362, Value(false)}; invoke(t121252, NM(203), SITE(82048), t121253, uint32_t(3)); }); });
Value v_54370 = Value(array());
{ double e_54379 = 0.0;
for (; (e_54379 < 12.0); (e_54379 = (e_54379 + 1.0))) {
{
Value x_54380 = add(a2_54363, Value(({ double t121256 = (num(w_54364) * 1.3); (t121256 * (num(({ const Value t121255[] = {get(i_54356, NM(72), SITE(82049)), Value(e_54379), add(a2_54363, Value(9.0))}; call(G.hash_29, undefined, t121255, uint32_t(3)); })) - 0.5)); }))); double b_54381 = ({ double t121258 = f8553(x_54380, a2_54363, flat9_54366, w_54364, h4_54365, i_54356); (t121258 * (0.6 + (0.3 * num(({ const Value t121257[] = {get(i_54356, NM(72), SITE(82050)), Value(e_54379), add(a2_54363, Value(11.0))}; call(G.hash_29, undefined, t121257, uint32_t(3)); }))))); });
if ((b_54381 > (num(h4_54365) * 0.4))) {
(void)({ const Value t121259 = v_54370; ({ const Value t121260[] = {listed({listed({x_54380, Value(b_54381)}), listed({add(x_54380, Value(1.5)), Value((b_54381 - 6.0))}), listed({Value((num(x_54380) - 1.0)), Value((b_54381 - 13.0))})})}; invoke(t121259, NM(5), SITE(82051), t121260, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121261 = P14_54359; ({ const Value t121262[] = {v_54370, ({ const Value t121263 = K_54355; ({ const Value t121264[] = {G.BLACK2_263, Value(0.22)}; invoke(t121263, NM(188), SITE(82052), t121264, uint32_t(2)); }); }), Value(0.8)}; invoke(t121261, NM(205), SITE(82053), t121262, uint32_t(3)); }); });
{ double e_54382 = 0.0;
for (; (e_54382 < 14.0); (e_54382 = (e_54382 + 1.0))) {
{
Value x_54383 = add(a2_54363, Value(({ double t121267 = (num(w_54364) * 1.8); (t121267 * (num(({ const Value t121266[] = {get(i_54356, NM(72), SITE(82054)), Value(e_54382), add(a2_54363, Value(13.0))}; call(G.hash_29, undefined, t121266, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121268 = P14_54359; ({ const Value t121269[] = {x_54383, Value(({ double t121272 = (f8553(x_54383, a2_54363, flat9_54366, w_54364, h4_54365, i_54356) - 3.0); Jmin(t121272, (({ double t121271 = (num(h4_54365) * 0.3); (t121271 * num(({ const Value t121270[] = {get(i_54356, NM(72), SITE(82055)), Value(e_54382), add(a2_54363, Value(15.0))}; call(G.hash_29, undefined, t121270, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t121273[] = {get(i_54356, NM(72), SITE(82056)), Value(e_54382), add(a2_54363, Value(17.0))}; call(G.hash_29, undefined, t121273, uint32_t(3)); }))))), (truthy(Jmod(e_54382, 3.0)) ? TX(70) : TX(77)), Value(Jmod(e_54382, 5.0))}; invoke(t121268, NM(221), SITE(82057), t121269, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t121274 = P14_54359; ({ const Value t121275[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_54360}; invoke(t121274, NM(204), SITE(82058), t121275, uint32_t(5)); }); });
(void)({ const Value t121276 = P14_54359; ({ const Value t121277[] = {listed({({ const Value t121278 = global(NM(126), SITE(82059)); ({ const Value t121279[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8555, "", 2, {}, 2))}; invoke(t121278, NM(127), SITE(82060), t121279, uint32_t(2)); }); })}), s2_54360, Value(1.2)}; invoke(t121276, NM(205), SITE(82061), t121277, uint32_t(3)); }); });
(void)({ const Value t121280 = P14_54359; ({ const Value t121281[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_54360, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t121280, NM(123), SITE(82062), t121281, uint32_t(8)); }); });
(void)({ const Value t121282 = P14_54359; ({ const Value t121283[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_54360}; invoke(t121282, NM(204), SITE(82063), t121283, uint32_t(5)); }); });
(void)({ const Value t121284 = P14_54359; ({ const Value t121285[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_54356, NM(72), SITE(82064))}; invoke(t121284, NM(214), SITE(82065), t121285, uint32_t(9)); }); });
(void)({ const Value t121286 = P14_54359; ({ const Value t121287[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t121288 = P14_54359; ({ const Value t121289[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t121288, NM(209), SITE(82066), t121289, uint32_t(1)); }); })}; invoke(t121286, NM(203), SITE(82067), t121287, uint32_t(2)); }); });
(void)({ const Value t121290 = P14_54359; ({ const Value t121291[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_54360}; invoke(t121290, NM(203), SITE(82068), t121291, uint32_t(2)); }); });
(void)({ const Value t121292 = P14_54359; ({ const Value t121293[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54356, NM(72), SITE(82069)), Value(1.0)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t121292, NM(214), SITE(82070), t121293, uint32_t(10)); }); });
(void)({ const Value t121294 = P14_54359; ({ const Value t121295[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t121294, NM(212), SITE(82071), t121295, uint32_t(3)); }); });
(void)({ const Value t121296 = P14_54359; ({ const Value t121297[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t121296, NM(212), SITE(82072), t121297, uint32_t(3)); }); });
return undefined;
}
// room 58287
Value w8937(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(79)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 58697
Value w8986(const Call& c) { (void)c;     Value R3_56471 = c[0]; 
return Value((truthy(get(R3_56471, NM(1164), SITE(85270))) ? 1.0 : 0.0));
}
// warm7 59197
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value e_56592 = c[0]; 
return ({ const Value t126627 = ({ const Value t126626[] = {e_56592}; call(G.dry_1679, undefined, t126626, uint32_t(1)); }); !truthy(t126627) ? t126627 : Value(less(get(get(e_56592, NM(91), SITE(85433)), NM(70), SITE(85434)), Value(14.0), 1)); });
}
// function 61278
Value w9180(const Call& c) { (void)c;     Value a2_57427 = c[0]; 
return listed({listed({Value((num(a2_57427) - 18.0)), Value((53.0 - ((num(a2_57427) - 10.0) * 0.3)))}), listed({a2_57427, Value((-6.0))})});
}
// one4 61663
Value w9224(const Call& c) { Globals& G = *now_; (void)c;     Value K_57671 = c[0]; Value q2_57672 = c[1]; Value d_57673 = c[2]; Value o_57674 = c[3]; Value t129452 = c[4]; if (t129452.undef()) t129452 = Value(0.0); Value i_57675 = t129452; 
if (equal(get(o_57674, NM(84), SITE(87115)), TX(847))) {
(void)({ const Value t129453[] = {K_57671, add(get(q2_57672, NM(81), SITE(87116)), d_57673), get(q2_57672, NM(74), SITE(87117)), ({ const Value t129454 = get(o_57674, NM(85), SITE(87118)); truthy(t129454) ? t129454 : Value(1.0); }), add(get(q2_57672, NM(78), SITE(87119)), i_57675)}; call(G.chair_1737, undefined, t129453, uint32_t(5)); });
}
(void)({ const Value t129455 = K_57671; ({ const Value t129456[] = {add(get(q2_57672, NM(81), SITE(87120)), d_57673), get(q2_57672, NM(74), SITE(87121)), ({ Obj* t129457 = object(2); copyInto(t129457, ({ const Value t129458 = K_57671; ({ const Value t129459[] = {add(Value((num(get(q2_57672, NM(78), SITE(87122))) * 3.0)), i_57675)}; invoke(t129458, NM(323), SITE(87123), t129459, uint32_t(1)); }); })); copyInto(t129457, o_57674); Value{t129457}; })}; invoke(t129455, NM(96), SITE(87124), t129456, uint32_t(3)); }); });
return undefined;
}
// function 62308
Value w9300(const Call& c) { (void)c;     Value a2_58099 = c[0]; 
return listed({listed({a2_58099, Value(0.0)}), listed({Value((num(a2_58099) - 0.1)), Value(1.3)})});
}
// watchtower 63374
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value K_58794 = c[0]; Value i_58795 = c[1]; Value T4_58796 = c[2]; 
Value P14_58797 = ({ const Value t132268[] = {K_58794, ({ const Value t132269[] = {K_58794, i_58795, T4_58796}; call(G.atRoad_1761, undefined, t132269, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132268, uint32_t(2)); }); Value q2_58798 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H5_58799 = 20.6; Value c2_58800 = get(K_58794, NM(99), SITE(88872)); Value prof_58801 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H5_58799)}), listed({Value(3.9), Value(H5_58799)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t132270 = P14_58797; ({ const Value t132271[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t132270, NM(203), SITE(88873), t132271, uint32_t(2)); }); });
(void)({ const Value t132272 = P14_58797; ({ const Value t132273[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t132274 = P14_58797; ({ const Value t132275[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t132274, NM(209), SITE(88874), t132275, uint32_t(1)); }); })}; invoke(t132272, NM(203), SITE(88875), t132273, uint32_t(2)); }); });
{ double e_58802 = 0.0;
for (; (e_58802 < 5.0); (e_58802 = (e_58802 + 1.0))) {
(void)({ const Value t132277 = P14_58797; ({ const Value t132278[] = {Value((6.0 + (e_58802 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132277, NM(207), SITE(88876), t132278, uint32_t(4)); }); });
} }
(void)({ const Value t132279 = P14_58797; ({ const Value t132280[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_58795, NM(72), SITE(88877)), made(SHAPE(408), {Value(1.0)})}; invoke(t132279, NM(214), SITE(88878), t132280, uint32_t(10)); }); });
(void)({ const Value t132281 = P14_58797; ({ const Value t132282[] = {prof_58801, q2_58798}; invoke(t132281, NM(203), SITE(88879), t132282, uint32_t(2)); }); });
(void)({ const Value t132283 = c2_58800; invoke(t132283, NM(54), SITE(88880), nullptr, uint32_t(0)); });
(void)({ const Value t132284 = P14_58797; ({ const Value t132285[] = {prof_58801}; invoke(t132284, NM(202), SITE(88881), t132285, uint32_t(1)); }); });
(void)({ const Value t132286 = c2_58800; invoke(t132286, NM(254), SITE(88882), nullptr, uint32_t(0)); });
{ double y_58803 = 0.0; double j_58804 = 0.0;
for (; (y_58803 < H5_58799); (void)(y_58803 = (y_58803 + 0.52)), (j_58804 = (j_58804 + 1.0))) {
{
double x_58805 = ((-5.0) + (0.4 * num(({ const Value t132288[] = {Value(j_58804), Value(1.0)}; call(G.hash_29, undefined, t132288, uint32_t(2)); }))));
while ((x_58805 < 5.0)) {
{
double w_58806 = (0.5 + (0.9 * num(({ const Value t132289[] = {Value(j_58804), Value(double(i32((x_58805 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t132289, uint32_t(2)); })))); Value v_58807 = ({ const Value t132290[] = {Value(j_58804), Value(double(i32((x_58805 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t132290, uint32_t(3)); });
if (less(v_58807, Value(0.66), 0)) {
{
(void)({ const Value t132291 = P14_58797; ({ const Value t132292[] = {Value(x_58805), Value(y_58803), Value((w_58806 - 0.06)), Value(0.46), (less(v_58807, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_58807, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t132291, NM(204), SITE(88883), t132292, uint32_t(6)); }); });
}
}
(void)(x_58805 = (x_58805 + w_58806));
}
}
}
} }
(void)({ const Value t132293 = P14_58797; ({ const Value t132294[] = {({ const Value t132295 = global(NM(126), SITE(88884)); ({ const Value t132296[] = {made(SHAPE(9), {Value(40.0)}), Value(function(w9415, "", 2, {}, 2))}; invoke(t132295, NM(127), SITE(88885), t132296, uint32_t(2)); }); }), ({ const Value t132297 = K_58794; ({ const Value t132298[] = {get(get(K_58794, NM(190), SITE(88886)), NM(62), SITE(88887)), Value(0.3)}; invoke(t132297, NM(188), SITE(88888), t132298, uint32_t(2)); }); }), Value(0.7)}; invoke(t132293, NM(205), SITE(88889), t132294, uint32_t(3)); }); });
(void)({ const Value t132299 = c2_58800; invoke(t132299, NM(61), SITE(88890), nullptr, uint32_t(0)); });
(void)({ const Value t132300 = P14_58797; ({ const Value t132301[] = {Value((-4.3)), Value((H5_58799 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t132300, NM(204), SITE(88891), t132301, uint32_t(5)); }); });
for (Walk t132302(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t132302.next();) { const Value t132303 = listOf(t132302.now()); Value a2_58810 = element(t132303, 0.0); Value b_58811 = element(t132303, 1.0); Value w_58812 = element(t132303, 2.0); Value h4_58813 = element(t132303, 3.0);
(void)({ const Value t132304 = P14_58797; ({ const Value t132305[] = {a2_58810, b_58811, w_58812, h4_58813, ({ const Value t132306 = K_58794; ({ const Value t132307[] = {({ const Value t132308 = K_58794; ({ const Value t132309[] = {({ const Value t132310 = get(K_58794, NM(190), SITE(88892)); ({ const Value t132311[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t132310, NM(229), SITE(88893), t132311, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132312 = get(K_58794, NM(190), SITE(88894)); ({ const Value t132313[] = {({ const Value t132314[] = {b_58811, Value(1.0)}; call(G.hash_29, undefined, t132314, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132312, NM(171), SITE(88895), t132313, uint32_t(4)); }); }))))}; invoke(t132308, NM(189), SITE(88896), t132309, uint32_t(3)); }); })}; invoke(t132306, NM(188), SITE(88897), t132307, uint32_t(1)); }); })}; invoke(t132304, NM(204), SITE(88898), t132305, uint32_t(5)); }); });
}
{ double e_58814 = 0.0;
for (; (e_58814 < 5.0); (e_58814 = (e_58814 + 1.0))) {
(void)({ const Value t132316 = P14_58797; ({ const Value t132317[] = {Value(((-3.4) + (e_58814 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t132318 = K_58794; ({ const Value t132319[] = {({ const Value t132320 = K_58794; ({ const Value t132321[] = {({ const Value t132322 = get(K_58794, NM(190), SITE(88899)); ({ const Value t132323[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t132322, NM(229), SITE(88900), t132323, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132324 = get(K_58794, NM(190), SITE(88901)); ({ const Value t132325[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132324, NM(171), SITE(88902), t132325, uint32_t(4)); }); }))))}; invoke(t132320, NM(189), SITE(88903), t132321, uint32_t(3)); }); })}; invoke(t132318, NM(188), SITE(88904), t132319, uint32_t(1)); }); })}; invoke(t132316, NM(204), SITE(88905), t132317, uint32_t(5)); }); });
} }
(void)({ const Value t132326 = P14_58797; ({ const Value t132327[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(94), Value(2.0)}; invoke(t132326, NM(221), SITE(88906), t132327, uint32_t(5)); }); });
(void)({ const Value t132328 = P14_58797; ({ const Value t132329[] = {Value(21.0), Value(0.0), Value(5.0), TX(94), Value(5.0)}; invoke(t132328, NM(221), SITE(88907), t132329, uint32_t(5)); }); });
(void)({ const Value t132330[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88908))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value(1.2), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(7092)})})})}; call(G.people4_1762, undefined, t132330, uint32_t(4)); });
(void)({ const Value t132331[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88909))) - 0.4)), listed({listed({Value(27.0), TX(1913), TX(1820)}), listed({Value(33.0), TX(299), TX(7015), Value(1.0), Value(7.0)})})}; call(G.cars3_1763, undefined, t132331, uint32_t(4)); });
return undefined;
}
// karoobush 64356
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59150 = c[0]; 
Value L2_59151 = Value(array()); Value W6_59152 = Value(array()); double n3_59153 = 5.0;
{ double i_59154 = 0.0;
for (; (i_59154 < n3_59153); (i_59154 = (i_59154 + 1.0))) {
{
double u_59155 = ((((i_59154 + 0.5) / n3_59153) * 2.0) - 1.0);
(void)({ const Value t132860 = W6_59152; ({ const Value t132861[] = {({ const Value t132862[] = {Value(0.0), Value(0.0), Value((u_59155 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132862, uint32_t(6)); })}; invoke(t132860, NM(5), SITE(89160), t132861, uint32_t(1)); }); });
(void)({ const Value t132863 = L2_59151; ({ const Value t132864[] = {({ const Value t132865[] = {Value(({ double t132866 = (num(s2_59150) * 5.0); (t132866 + i_59154); })), Value((u_59155 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_59155 * u_59155)))) + (0.1 * num(({ const Value t132867[] = {s2_59150, Value(i_59154)}; call(G.hash_29, undefined, t132867, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t132868[] = {s2_59150, Value(i_59154), Value(2.0)}; call(G.hash_29, undefined, t132868, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t132869[] = {s2_59150, Value(i_59154), Value(3.0)}; call(G.hash_29, undefined, t132869, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1795, undefined, t132865, uint32_t(7)); })}; invoke(t132863, NM(5), SITE(89161), t132864, uint32_t(1)); }); });
}
} }
return ({ const Value t132870[] = {({ const Value t132871[] = {L2_59151, W6_59152}; call(G.many2_1793, undefined, t132871, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1797, undefined, t132870, uint32_t(2)); });
}
// van 64744
Value w9540(const Call& c) { (void)c;     Value K_59346 = c[0]; Value q2_59347 = c[1]; Value o_59348 = c[2]; 
return ({ const Value t133128 = K_59346; ({ const Value t133129[] = {({ Obj* t133130 = object(6); t133130->put(NM(85), Value(1.0)); t133130->put(NM(141), Value(0.0)); t133130->put(NM(516), Value(0.0)); t133130->put(NM(820), Value(1.0)); t133130->put(NM(514), Value(true)); copyInto(t133130, o_59348); Value{t133130}; }), get(q2_59347, NM(74), SITE(89273)), get(get(K_59346, NM(90), SITE(89274)), NM(338), SITE(89275))}; invoke(t133128, NM(1442), SITE(89276), t133129, uint32_t(3)); }); });
}
// angler 65196
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_59721 = c[0]; Value q2_59722 = c[1]; Value T4_59723 = c[2]; 
Value P14_59724 = ({ const Value t134191[] = {K_59721, q2_59722, T4_59723}; call(G.straight2_1836, undefined, t134191, uint32_t(3)); });
(void)({ const Value t134192[] = {K_59721, q2_59722, made(SHAPE(1588), {TX(1267), Value((num(get(q2_59722, NM(81), SITE(89934))) - 5.0)), Value(5.4), TX(7002)})}; call(G.van_1850, undefined, t134192, uint32_t(3)); });
{ double j_59725 = 0.0;
for (; (j_59725 < 2.0); (j_59725 = (j_59725 + 1.0))) {
{
(void)({ const Value t134194 = K_59721; ({ const Value t134195[] = {({ Value t134196 = get(q2_59722, NM(81), SITE(89935)); add(t134196, Value((j_59725 * 2.4))); }), get(q2_59722, NM(74), SITE(89936)), ({ Obj* t134197 = object(3); copyInto(t134197, ({ const Value t134198 = K_59721; ({ const Value t134199[] = {({ Value t134200 = get(q2_59722, NM(78), SITE(89937)); add(t134200, Value(j_59725)); })}; invoke(t134198, NM(323), SITE(89938), t134199, uint32_t(1)); }); })); t134197->put(NM(115), Value(1.0)); t134197->put(NM(84), TX(638)); Value{t134197}; })}; invoke(t134194, NM(96), SITE(89939), t134195, uint32_t(3)); }); });
(void)({ const Value t134201 = P14_59724; ({ const Value t134202[] = {listed({listed({listed({Value(((j_59725 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_59725 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_59725)))}), listed({Value(((j_59725 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_59725)))})})}), get(T4_59723, NM(196), SITE(89940)), Value(1.0)}; invoke(t134201, NM(205), SITE(89941), t134202, uint32_t(3)); }); });
}
} }
(void)({ const Value t134203 = P14_59724; ({ const Value t134204[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t134205 = T4_59723; ({ const Value t134206[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t134205, NM(134), SITE(89942), t134206, uint32_t(1)); }); })}; invoke(t134203, NM(204), SITE(89943), t134204, uint32_t(5)); }); });
return undefined;
}
// onStreet 66557
Value w9735(const Call& c) { (void)c;     Value g_60376 = c[0]; Value t136205 = c[1]; if (t136205.undef()) t136205 = Value(12.0); Value w_60377 = t136205; Value t136206 = c[2]; if (t136206.undef()) t136206 = Value(false); Value always_60378 = t136206; Value t136207 = c[3]; if (t136207.undef()) t136207 = null; Value heap5_60379 = t136207; 
return Value(function(w9736, "", 3, {heap5_60379, w_60377, g_60376, always_60378}, 2));
}
// function 66892
Value w9793(const Call& c) { (void)c;   const Value P14_60541 = c.fn->held_()[0]; const Value mat5_60542 = c.fn->held_()[1]; const Value S37_60540 = c.fn->held_()[2];   
{ double k_60544 = 0.0;
for (; (k_60544 < 2.0); (k_60544 = (k_60544 + 1.0))) {
{ double e_60545 = 0.0;
for (; (e_60545 < 9.0); (e_60545 = (e_60545 + 1.0))) {
{
double x_60546 = ({ double t136657 = ((-1.75) + (e_60545 * 0.43)); (t136657 + (k_60544 * 0.06)); }); double y_60547 = (0.08 + (k_60544 * 0.22));
(void)({ const Value t136658 = P14_60541; ({ const Value t136659[] = {listed({listed({Value((x_60546 - 0.15)), Value(y_60547)}), listed({Value((x_60546 - 0.15)), Value((y_60547 + 0.13))}), listed({Value(x_60546), Value((y_60547 + 0.1))}), listed({Value((x_60546 + 0.16)), Value((y_60547 + 0.05))}), listed({Value((x_60546 + 0.16)), Value(y_60547)})}), ({ const Value t136660[] = {({ Value t136663 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t136663, Jmod(double(i32(num(({ double t136662 = ({ double t136661 = (e_60545 * 2.0); (t136661 + k_60544); }); add(Value(t136662), get(S37_60540, NM(78), SITE(91594))); }))) & i32(31.0)), 5.0)); })}; call(mat5_60542, undefined, t136660, uint32_t(1)); }), Value(false)}; invoke(t136658, NM(203), SITE(91595), t136659, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// spirit 69039
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61563 = c[0]; Value q2_61564 = c[1]; Value T4_61565 = c[2]; 
const Value t139515 = T4_61565; needObject(t139515); Value m3_61566 = get(t139515, NM(191), SITE(93339)); Value P14_61567 = ({ const Value t139516[] = {K_61563, get(T4_61565, NM(0), SITE(93340)), get(T4_61565, NM(33), SITE(93341)), m3_61566, get(T4_61565, NM(196), SITE(93342))}; call(G.pen4_1916, undefined, t139516, uint32_t(5)); }); Value f3_61568 = get(T4_61565, NM(134), SITE(93343)); const Value t139517 = K_61563; needObject(t139517); Value c2_61569 = get(t139517, NM(99), SITE(93344)); Value time_61570 = get(t139517, NM(94), SITE(93345));
(void)({ const Value t139518 = T4_61565; ({ const Value t139519[] = {get(T4_61565, NM(0), SITE(93346)), get(T4_61565, NM(33), SITE(93347)), Value(0.7)}; invoke(t139518, NM(281), SITE(93348), t139519, uint32_t(3)); }); });
(void)({ const double t139520 = 0.9; set(c2_61569, NM(135), Value(t139520), SITE(93349)); t139520; });
(void)({ const Value t139521 = P14_61567; ({ const Value t139522[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t139523[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139523, uint32_t(1)); })}; invoke(t139521, NM(204), SITE(93350), t139522, uint32_t(5)); }); });
(void)({ const Value t139524 = P14_61567; ({ const Value t139525[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t139526[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_61568, undefined, t139526, uint32_t(1)); })}; invoke(t139524, NM(204), SITE(93351), t139525, uint32_t(5)); }); });
(void)({ const Value t139527 = P14_61567; ({ const Value t139528[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t139529[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_61568, undefined, t139529, uint32_t(1)); })}; invoke(t139527, NM(204), SITE(93352), t139528, uint32_t(5)); }); });
(void)({ const Value t139530 = P14_61567; ({ const Value t139531[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t139532 = K_61563; ({ const Value t139533[] = {({ const Value t139534 = K_61563; ({ const Value t139535[] = {({ const Value t139536 = get(K_61563, NM(190), SITE(93353)); ({ const Value t139537[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t139536, NM(229), SITE(93354), t139537, uint32_t(1)); }); }), G.WARM11_1907, Value((0.8 * num(get(get(K_61563, NM(190), SITE(93355)), NM(179), SITE(93356)))))}; invoke(t139534, NM(189), SITE(93357), t139535, uint32_t(3)); }); })}; invoke(t139532, NM(188), SITE(93358), t139533, uint32_t(1)); }); })}; invoke(t139530, NM(204), SITE(93359), t139531, uint32_t(5)); }); });
(void)({ const Value t139538 = P14_61567; ({ const Value t139539[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t139540[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_61568, undefined, t139540, uint32_t(1)); })}; invoke(t139538, NM(456), SITE(93360), t139539, uint32_t(2)); }); });
(void)({ const Value t139541 = P14_61567; ({ const Value t139542[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t139543[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_61568, undefined, t139543, uint32_t(1)); })}; invoke(t139541, NM(456), SITE(93361), t139542, uint32_t(3)); }); });
(void)({ const Value t139544 = P14_61567; ({ const Value t139545[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t139546[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_61568, undefined, t139546, uint32_t(1)); }), Value(false)}; invoke(t139544, NM(207), SITE(93362), t139545, uint32_t(5)); }); });
if (less(get(get(K_61563, NM(190), SITE(93363)), NM(179), SITE(93364)), Value(0.01), 1)) {
(void)({ const Value t139547[] = {K_61563, ({ const Value t139548 = P14_61567; ({ const Value t139549[] = {Value(0.0)}; invoke(t139548, NM(76), SITE(93365), t139549, uint32_t(1)); }); }), ({ const Value t139550 = P14_61567; ({ const Value t139551[] = {Value(1.6)}; invoke(t139550, NM(198), SITE(93366), t139551, uint32_t(1)); }); }), Value((1.6 * num(m3_61566))), G.WARM11_1907, Value((0.4 * num(get(get(K_61563, NM(190), SITE(93367)), NM(179), SITE(93368)))))}; call(G.glow2_1917, undefined, t139547, uint32_t(6)); });
}
{ double e_61571 = 0.0;
for (; (e_61571 < 3.0); (e_61571 = (e_61571 + 1.0))) {
{
Value u_61572 = f45(time_61570, 0.2, e_61571, Value(3.0), undefined);
(void)({ Value t139560 = ({ const Value t139553 = P14_61567; ({ const Value t139554[] = {Value((0.55 + (std::sin(({ double t139555 = (num(u_61572) * 6.0); (t139555 + e_61571); })) * 0.1)))}; invoke(t139553, NM(76), SITE(93369), t139554, uint32_t(1)); }); }); Value t139561 = ({ const Value t139556 = P14_61567; ({ const Value t139557[] = {Value((1.4 + (num(u_61572) * 1.5)))}; invoke(t139556, NM(198), SITE(93370), t139557, uint32_t(1)); }); }); double t139562 = ((0.05 + (num(u_61572) * 0.18)) * num(m3_61566)); Value t139563 = ({ const Value t139558 = K_61563; ({ const Value t139559[] = {get(get(K_61563, NM(190), SITE(93371)), NM(238), SITE(93372)), G.WHITE12_1906, Value(0.3)}; invoke(t139558, NM(189), SITE(93373), t139559, uint32_t(3)); }); }); double t139564 = (0.3 * (1.0 - num(u_61572))); f52(c2_61569, t139560, t139561, t139562, t139563, Value(t139564), Value(e_61571)); });
}
} }
return undefined;
}
// P0 69851
Value w10002(const Call& c) { Globals& G = *now_; (void)c;     Value K_61971 = c[0]; Value T4_61972 = c[1]; Value t140661 = c[2]; if (t140661.undef()) t140661 = Value(1.0); Value dir_61973 = t140661; Value t140662 = c[3]; if (t140662.undef()) t140662 = Value(1.0); Value up6_61974 = t140662; 
(void)({ const double t140663 = 0.9; set(get(K_61971, NM(99), SITE(94190)), NM(135), Value(t140663), SITE(94191)); t140663; });
return ({ const Value t140664[] = {K_61971, get(T4_61972, NM(76), SITE(94192)), add(get(T4_61972, NM(33), SITE(94193)), up6_61974), get(T4_61972, NM(191), SITE(94194)), get(T4_61972, NM(195), SITE(94195)), dir_61973}; call(G.pen4_1916, undefined, t140664, uint32_t(6)); });
}
// noviceride 71516
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62816 = c[0]; Value q2_62817 = c[1]; Value T4_62818 = c[2]; 
double dir_62819 = (less(({ const Value t143141 = T4_62818; ({ const Value t143142[] = {Value(1.0)}; invoke(t143141, NM(97), SITE(95661), t143142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62820 = (Jmod((Jmod(({ double t143145 = (num(get(K_62816, NM(94), SITE(95662))) * 0.7); (t143145 + (num(({ const Value t143143 = T4_62818; ({ const Value t143144[] = {Value(2.0)}; invoke(t143143, NM(97), SITE(95663), t143144, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_62821 = get(T4_62818, NM(134), SITE(95664)); Value a2_62822 = get(get(K_62816, NM(99), SITE(95665)), NM(151), SITE(95666));
(void)({ Value t143148 = get(K_62816, NM(99), SITE(95667)); ({ const double t143147 = (num(a2_62822) * num(({ const Value t143146[] = {Value(std::fabs(u_62820)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t143146, uint32_t(3)); }))); set(t143148, NM(151), Value(t143147), SITE(95668)); t143147; }); });
{ double j_62823 = 0.0;
for (; (j_62823 < 3.0); (j_62823 = (j_62823 + 1.0))) {
{
Value X_62824 = ({ Value t143150 = get(q2_62817, NM(81), SITE(95669)); add(t143150, Value((dir_62819 * (u_62820 - (j_62823 * 4.0))))); }); const Value t143152 = listOf(({ const Value t143151[] = {K_62816, X_62824, get(q2_62817, NM(74), SITE(95670))}; call(G.foot4_1958, undefined, t143151, uint32_t(3)); })); Value x_62825 = element(t143152, 0.0); Value y_62826 = element(t143152, 1.0); Value m3_62827 = element(t143152, 2.0); Value P14_62828 = ({ const Value t143153[] = {K_62816, x_62825, y_62826, m3_62827, get(T4_62818, NM(196), SITE(95671)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143153, uint32_t(6)); });
(void)({ const Value t143154 = K_62816; ({ const Value t143155[] = {TX(958), X_62824, get(q2_62817, NM(74), SITE(95672)), made(SHAPE(1640), {Value(dir_62819), Value(((u_62820 * 1.5) + j_62823)), ({ Value t143156 = listed({TX(1014), TX(6663), TX(7327)}); element(t143156, j_62823); }), ({ Value t143157 = get(K_62816, NM(94), SITE(95673)); add(t143157, Value(j_62823)); }), Value(0.84)})}; invoke(t143154, NM(914), SITE(95674), t143155, uint32_t(4)); }); });
(void)({ const Value t143158 = P14_62828; ({ const Value t143159[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t143160[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_62821, undefined, t143160, uint32_t(1)); })}; invoke(t143158, NM(456), SITE(95675), t143159, uint32_t(2)); }); });
(void)({ const Value t143161 = P14_62828; ({ const Value t143162[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t143163[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143163, uint32_t(1)); })}; invoke(t143161, NM(203), SITE(95676), t143162, uint32_t(2)); }); });
(void)({ const Value t143164 = P14_62828; ({ const Value t143165[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t143166[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_62821, undefined, t143166, uint32_t(1)); })}; invoke(t143164, NM(207), SITE(95677), t143165, uint32_t(4)); }); });
(void)({ const Value t143167 = P14_62828; ({ const Value t143168[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t143169[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143169, uint32_t(1)); })}; invoke(t143167, NM(203), SITE(95678), t143168, uint32_t(2)); }); });
(void)({ const Value t143170 = K_62816; ({ const Value t143171[] = {Value((num(X_62824) - (dir_62819 * 0.9))), Value((num(get(q2_62817, NM(74), SITE(95679))) - 0.3)), ({ Obj* t143172 = object(3); copyInto(t143172, ({ const Value t143173 = K_62816; ({ const Value t143174[] = {({ Value t143175 = get(q2_62817, NM(78), SITE(95680)); add(t143175, Value(j_62823)); })}; invoke(t143173, NM(323), SITE(95681), t143174, uint32_t(1)); }); })); t143172->put(NM(79), Value(((u_62820 * 4.2) + j_62823))); t143172->put(NM(85), Value(dir_62819)); Value{t143172}; })}; invoke(t143170, NM(96), SITE(95682), t143171, uint32_t(3)); }); });
(void)({ const Value t143176 = P14_62828; ({ const Value t143177[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_62818, NM(196), SITE(95683)), Value(1.2)}; invoke(t143176, NM(205), SITE(95684), t143177, uint32_t(3)); }); });
(void)({ const Value t143178 = P14_62828; ({ const Value t143179[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t143180[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_62821, undefined, t143180, uint32_t(1)); })}; invoke(t143178, NM(456), SITE(95685), t143179, uint32_t(2)); }); });
}
} }
{ double j_62829 = 0.0;
for (; (j_62829 < 3.0); (j_62829 = (j_62829 + 1.0))) {
{
(void)({ const Value t143182 = K_62816; ({ const Value t143183[] = {({ Value t143184 = get(q2_62817, NM(81), SITE(95686)); add(t143184, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95687)), ({ Obj* t143185 = object(3); copyInto(t143185, ({ const Value t143186 = K_62816; ({ const Value t143187[] = {({ Value t143188 = add(get(q2_62817, NM(78), SITE(95688)), Value(5.0)); add(t143188, Value(j_62829)); })}; invoke(t143186, NM(323), SITE(95689), t143187, uint32_t(1)); }); })); t143185->put(NM(79), Value(((u_62820 * 4.2) + j_62829))); t143185->put(NM(85), Value(dir_62819)); Value{t143185}; })}; invoke(t143182, NM(96), SITE(95690), t143183, uint32_t(3)); }); });
const Value t143191 = listOf(({ const Value t143189[] = {K_62816, ({ Value t143190 = get(q2_62817, NM(81), SITE(95691)); add(t143190, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95692))}; call(G.foot4_1958, undefined, t143189, uint32_t(3)); })); Value x_62830 = element(t143191, 0.0); Value y_62831 = element(t143191, 1.0); Value m3_62832 = element(t143191, 2.0); Value P14_62833 = ({ const Value t143192[] = {K_62816, x_62830, y_62831, m3_62832, get(T4_62818, NM(196), SITE(95693)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143192, uint32_t(6)); });
if ((j_62829 < 2.0)) {
(void)({ const Value t143193 = P14_62833; ({ const Value t143194[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t143195[] = {(truthy(j_62829) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_62821, undefined, t143195, uint32_t(1)); })}; invoke(t143193, NM(207), SITE(95694), t143194, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143196 = a2_62822; set(get(K_62816, NM(99), SITE(95695)), NM(151), t143196, SITE(95696)); t143196; });
return undefined;
}
// function 72083
Value w10141(const Call& c) { (void)c;   const Value r_62997 = c.fn->held_()[0];  Value a2_63006 = c[0]; 
return ({ const Value t143446[] = {add(a2_63006, Value(20.0))}; call(r_62997, undefined, t143446, uint32_t(1)); });
}
// marabout 72395
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K_63233 = c[0]; Value i_63234 = c[1]; Value T4_63235 = c[2]; 
Value P14_63236 = ({ const Value t144171[] = {K_63233, T4_63235, Value(1.0), Value(1.0)}; call(G.P02_2024, undefined, t144171, uint32_t(4)); }); Value w_63237 = ({ const Value t144172 = T4_63235; ({ const Value t144173[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t144172, NM(197), SITE(96218), t144173, uint32_t(1)); }); });
(void)({ const Value t144174 = P14_63236; ({ const Value t144175[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_63237}; invoke(t144174, NM(204), SITE(96219), t144175, uint32_t(5)); }); });
for (Walk t144176(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t144176.next();) { Value a2_63238 = t144176.now();
(void)({ const Value t144177 = P14_63236; ({ const Value t144178[] = {listed({listed({a2_63238, Value(3.6)}), listed({add(a2_63238, Value(0.1)), Value(4.1)}), listed({add(a2_63238, Value(0.35)), Value(4.4)}), listed({add(a2_63238, Value(0.6)), Value(4.1)}), listed({add(a2_63238, Value(0.7)), Value(3.6)})}), w_63237}; invoke(t144177, NM(203), SITE(96220), t144178, uint32_t(2)); }); });
}
(void)({ const Value t144179 = P14_63236; ({ const Value t144180[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_63237}; invoke(t144179, NM(456), SITE(96221), t144180, uint32_t(2)); }); });
(void)({ const Value t144181 = P14_63236; ({ const Value t144182[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t144183 = T4_63235; ({ const Value t144184[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t144183, NM(197), SITE(96222), t144184, uint32_t(1)); }); })}; invoke(t144181, NM(207), SITE(96223), t144182, uint32_t(4)); }); });
(void)({ const Value t144185 = P14_63236; ({ const Value t144186[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t144187 = T4_63235; ({ const Value t144188[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t144187, NM(197), SITE(96224), t144188, uint32_t(1)); }); })}; invoke(t144185, NM(456), SITE(96225), t144186, uint32_t(2)); }); });
(void)({ const Value t144189 = P14_63236; ({ const Value t144190[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_63237}; invoke(t144189, NM(204), SITE(96226), t144190, uint32_t(5)); }); });
(void)({ const Value t144191 = P14_63236; ({ const Value t144192[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_63237}; invoke(t144191, NM(204), SITE(96227), t144192, uint32_t(5)); }); });
(void)({ Value t144193 = add(get(i_63234, NM(81), SITE(96228)), Value(7.0)); Value t144194 = add(get(i_63234, NM(74), SITE(96229)), Value(1.0)); double t144195 = double(i32(num(get(i_63234, NM(72), SITE(96230)))) & i32(7.0)); f2458(K_63233, TX(7217), t144193, t144194, Value(5.0), Value(t144195), get(T4_63235, NM(197), SITE(96231)), undefined, undefined); });
if (less(get(get(K_63233, NM(190), SITE(96232)), NM(179), SITE(96233)), Value(0.01), 1)) {
(void)({ const Value t144196[] = {K_63233, P14_63236, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_2023, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t144196, uint32_t(6)); });
}
return undefined;
}
// function 73096
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63810 = c.fn->held_()[0]; const Value b_63811 = c.fn->held_()[1]; const Value most_63812 = c.fn->held_()[2];  Value d_63813 = c[0]; 
return ({ const Value t145724[] = {a2_63810, b_63811, Value((num(({ const Value t145725[] = {d_63813}; call(G.capeGreen_2078, undefined, t145725, uint32_t(1)); })) * num(most_63812)))}; call(G.rgb3_2059, undefined, t145724, uint32_t(3)); });
}
// harvest 73098
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value e_63818 = c[0]; 
return ({ const Value t145731 = ({ const Value t145729[] = {e_63818}; call(G.dryDay2_2063, undefined, t145729, uint32_t(1)); }); !truthy(t145731) ? t145731 : Value((({ Value t145730 = get(e_63818, NM(301), SITE(97156)); equal(t145730, ({ 0.0; undefined; })); }) || (less(get(e_63818, NM(301), SITE(97157)), Value(22.0), 1) && less(get(e_63818, NM(301), SITE(97158)), Value(105.0), 0)))); });
}
// mangrove 75818
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64349 = c[0]; 
Value m3_64350 = Value(array());
{ double i_64352 = 0.0;
for (; (i_64352 < 7.0); (i_64352 = (i_64352 + 1.0))) {
{
double u_64353 = (((i_64352 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146828 = m3_64350; ({ const Value t146829[] = {({ const Value t146830[] = {Value(({ double t146831 = (num(s2_64349) * 7.0); (t146831 + i_64352); })), Value((u_64353 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_64353 * u_64353)))) + (0.06 * num(({ const Value t146832[] = {s2_64349, Value(i_64352)}; call(G.hash_29, undefined, t146832, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_1930, undefined, t146830, uint32_t(7)); })}; invoke(t146828, NM(5), SITE(97782), t146829, uint32_t(1)); }); });
}
} }
(void)({ const Value t146833 = m3_64350; ({ const Value t146834[] = {({ const Value t146835[] = {Value((num(s2_64349) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_1930, undefined, t146835, uint32_t(7)); })}; invoke(t146833, NM(5), SITE(97783), t146834, uint32_t(1)); }); });
{ double i_64354 = 0.0;
for (; (i_64354 < 9.0); (i_64354 = (i_64354 + 1.0))) {
{
double x_64355 = ((((i_64354 / 8.0) * 2.0) - 1.0) * 0.6); double k_64356 = (0.06 * (num(({ const Value t146837[] = {s2_64349, Value(i_64354), Value(2.0)}; call(G.hash_29, undefined, t146837, uint32_t(3)); })) - 0.5));
(void)({ const Value t146838 = m3_64350; ({ const Value t146839[] = {listed({listed({Value((x_64355 * 0.7)), Value(0.5)}), listed({Value(((x_64355 * 0.95) + k_64356)), Value(0.24)}), listed({Value(((x_64355 * 1.05) + k_64356)), Value(0.0)}), listed({Value((((x_64355 * 1.05) + k_64356) + 0.022)), Value(0.0)}), listed({Value((((x_64355 * 0.95) + k_64356) + 0.024)), Value(0.25)}), listed({Value(((x_64355 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t146838, NM(5), SITE(97784), t146839, uint32_t(1)); }); });
}
} }
Value g_64351 = ({ const Value t146840[] = {m3_64350}; call(G.many3_1926, undefined, t146840, uint32_t(1)); });
(void)({ const double t146841 = 12.0; set(g_64351, NM(1392), Value(t146841), SITE(97785)); t146841; });
(void)({ const Value t146842 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_64351, NM(305), t146842, SITE(97786)); t146842; });
return g_64351;
}
// function 75925
Value w10464(const Call& c) { (void)c;   const Value k_64405 = c.fn->held_()[0];  Value q2_64406 = c[0]; 
return Value((truthy(element(q2_64406, k_64405)) ? 1.0 : 0.0));
}
// Q 79803
Value f10754(Value l_66479) { 
return ({ const Value t153375 = l_66479; ({ const Value t153376[] = {Value(function(w10755, "", 1, {}, 2))}; invoke(t153375, NM(41), SITE(101578), t153376, uint32_t(1)); }); });
}
// park4 80332
bool f10805(Value q2_66812, Value sd_66808) { Globals& G = *now_; 
return less(({ const Value t154329[] = {sd_66808, Value(2700.0), q2_66812}; call(G.hash_29, undefined, t154329, uint32_t(3)); }), Value(0.74), 1);
}
// shade 80406
Value w10818(const Call& c) { (void)c;      
return undefined;
}
// function 80857
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value e_66978 = c[0]; 
return ({ const Value t154658 = ({ const Value t154657 = ({ const Value t154656[] = {e_66978}; call(G.night6_2293, undefined, t154656, uint32_t(1)); }); !truthy(t154657) ? t154657 : Value(less(get(e_66978, NM(301), SITE(102304)), Value(80.0), 1)); }); !truthy(t154658) ? t154658 : Value(less(get(e_66978, NM(301), SITE(102305)), Value(170.0), 0)); });
}
// kept 82082
Value w10959(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2368, NM(148), SITE(102676)), G.sum_2369});
}
// nameAt 82460
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value l_67548 = c[0]; Value n3_67549 = c[1]; 
double b_67550 = std::floor((num(n3_67549) / 22.0)); double p_67551 = (num(n3_67549) - (b_67550 * 22.0)); double u_67552 = ((p_67551 < 11.0) ? 0.0 : 1.0); double at11_67553 = (1.0 + std::floor((10.0 * num(({ const Value t155601[] = {Value(7910.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155601, uint32_t(3)); }))))); double off3_67554 = std::floor((11.0 * num(({ const Value t155602[] = {Value(7911.0), Value(b_67550), Value(u_67552)}; call(G.hash_29, undefined, t155602, uint32_t(3)); }))));
return element(l_67548, ((u_67552 * 11.0) + Jmod((((p_67551 - (u_67552 * 11.0)) * at11_67553) + off3_67554), 11.0)));
}
// function 83146
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_67914 = c.fn->held_()[0]; const double k_67918 = num(c.fn->held_()[1]); const Value seed2_67915 = c.fn->held_()[2]; const double b_67917 = num(c.fn->held_()[3]);  Value e_67919 = c[0]; Value j_67920 = c[1]; 
return ({ const Value t156569 = ({ const Value t156565 = get(sq_67914, NM(413), SITE(103400)); ({ const Value t156566[] = {Value(function(w11087, "", 1, {e_67919}, 2))}; invoke(t156565, NM(8), SITE(103401), t156566, uint32_t(1)); }); }); !truthy(t156569) ? t156569 : Value((k_67918 == ({ double t156568 = ((num(j_67920) * 20.0) + 5.0); (t156568 + (2.0 * std::floor((5.0 * num(({ const Value t156567[] = {seed2_67915, add(Value(7460.0), j_67920), Value(b_67917)}; call(G.hash_29, undefined, t156567, uint32_t(3)); })))))); }))); });
}
// ground 83292
Value w11104(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67972 = c.fn->held_()[0]; const Value h4_67973 = c.fn->held_()[1];  Value X_67977 = c[0]; 
return Value((num(({ const Value t156635 = w_67972; ({ const Value t156636[] = {({ const Value t156637[] = {X_67977, get(h4_67973, NM(100), SITE(103444)), get(h4_67973, NM(169), SITE(103445))}; call(G.clamp_25, undefined, t156637, uint32_t(3)); })}; invoke(t156635, NM(338), SITE(103446), t156636, uint32_t(1)); }); })) - 0.3));
}
// css 84004
Value w11140(const Call& c) { (void)c;     Value q2_68070 = c[0]; Value t156801 = c[1]; if (t156801.undef()) t156801 = Value(1.0); Value a2_68071 = t156801; 
return glue({TX(73), Value(double(i32(num(element(q2_68070, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 2.0))) | i32(0.0))), TX(25), a2_68071, TX(74)});
}
// solar 87466
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_68876 = c[0]; Value i_68877 = c[1]; Value T4_68878 = c[2]; 
Value P14_68879 = ({ const Value t158947[] = {K_68876, i_68877, T4_68878}; call(G.begin2_2574, undefined, t158947, uint32_t(3)); }); Value mat5_68880 = ({ const Value t158948[] = {K_68876, T4_68878}; call(G.matOf_2591, undefined, t158948, uint32_t(2)); }); const Value t158949 = K_68876; needObject(t158949); Value L2_68881 = get(t158949, NM(190), SITE(104824)); Value c2_68882 = get(t158949, NM(99), SITE(104825)); Value a2_68883 = ({ const Value t158950[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_68876, NM(287), SITE(104826)), NM(222), SITE(104827)), NM(290), SITE(104828))))))), Value(0.35), Value(1.2)}; call(G.clamp_25, undefined, t158950, uint32_t(3)); });
{ double row7_68884 = 1.0;
for (; (row7_68884 >= 0.0); (row7_68884 = (row7_68884 - 1.0))) {
{ double e_68885 = (-4.0);
for (; (e_68885 <= 4.0); (e_68885 = (e_68885 + 1.0))) {
{
double x_68886 = ({ double t158953 = (e_68885 * 9.0); (t158953 + (row7_68884 * 4.0)); }); double y_68887 = (3.4 + (row7_68884 * 2.2)); double w_68888 = 3.8; double h4_68889 = ((2.4 * std::sin(num(a2_68883))) + 0.5); double k_68890 = (num(get(L2_68881, NM(77), SITE(104829))) * 0.9);
(void)({ const Value t158954 = P14_68879; ({ const Value t158955[] = {listed({listed({listed({Value(x_68886), Value((row7_68884 * 1.2))}), listed({Value(x_68886), Value(y_68887)})})}), null, Value(1.2)}; invoke(t158954, NM(205), SITE(104830), t158955, uint32_t(3)); }); });
(void)({ const Value t158956 = P14_68879; ({ const Value t158957[] = {listed({listed({Value((x_68886 - w_68888)), Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 - w_68888)), Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 + h4_68889) - (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value(((y_68887 - h4_68889) - (k_68890 * 0.5)))})}), ({ const Value t158958[] = {G.SOLAR_2573}; call(mat5_68880, undefined, t158958, uint32_t(1)); })}; invoke(t158956, NM(203), SITE(104831), t158957, uint32_t(2)); }); });
(void)({ const Value t158959 = c2_68882; const Value t158961 = get(t158959, NM(151), SITE(104832)); const double t158962 = (num(t158961) * 0.55); set(t158959, NM(151), Value(t158962), SITE(104833)); t158962; });
(void)({ const Value t158963 = P14_68879; ({ const Value t158964[] = {({ Arr* t158965 = array(2); t158965->push(listed({listed({Value((x_68886 - w_68888)), Value((y_68887 + (k_68890 * 0.5)))}), listed({Value((x_68886 + w_68888)), Value((y_68887 - (k_68890 * 0.5)))})})); spread(t158965, ({ const Value t158966 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t158967[] = {Value(function(w11313, "", 1, {Value(x_68886), Value(w_68888), Value(y_68887), Value(h4_68889), Value(k_68890)}, 2))}; invoke(t158966, NM(41), SITE(104834), t158967, uint32_t(1)); }); })); Value{t158965}; }), ({ const Value t158968 = T4_68878; ({ const Value t158969[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t158968, NM(197), SITE(104835), t158969, uint32_t(1)); }); }), Value(0.7)}; invoke(t158963, NM(205), SITE(104836), t158964, uint32_t(3)); }); });
(void)({ const Value t158970 = c2_68882; const Value t158972 = get(t158970, NM(151), SITE(104837)); const double t158973 = (num(t158972) / 0.55); set(t158970, NM(151), Value(t158973), SITE(104838)); t158973; });
if (less(get(L2_68881, NM(246), SITE(104839)), Value(0.1), 1)) {
{
(void)({ const Value t158976 = ({ const Value t158974 = K_68876; ({ const Value t158975[] = {G.WHITE22_2564, Value((0.22 * num(get(L2_68881, NM(246), SITE(104840)))))}; invoke(t158974, NM(188), SITE(104841), t158975, uint32_t(2)); }); }); set(c2_68882, NM(49), t158976, SITE(104842)); t158976; });
(void)({ const Value t158977 = c2_68882; invoke(t158977, NM(132), SITE(104843), nullptr, uint32_t(0)); });
(void)({ const Value t158978 = c2_68882; ({ const Value t158979[] = {({ const Value t158980 = P14_68879; ({ const Value t158981[] = {Value((x_68886 - w_68888))}; invoke(t158980, NM(76), SITE(104844), t158981, uint32_t(1)); }); }), ({ const Value t158982 = P14_68879; ({ const Value t158983[] = {Value(((y_68887 + h4_68889) + (k_68890 * 0.5)))}; invoke(t158982, NM(198), SITE(104845), t158983, uint32_t(1)); }); })}; invoke(t158978, NM(139), SITE(104846), t158979, uint32_t(2)); }); });
(void)({ const Value t158984 = c2_68882; ({ const Value t158985[] = {({ const Value t158986 = P14_68879; ({ const Value t158987[] = {Value((x_68886 - (w_68888 * 0.2)))}; invoke(t158986, NM(76), SITE(104847), t158987, uint32_t(1)); }); }), ({ const Value t158988 = P14_68879; ({ const Value t158989[] = {Value((y_68887 + h4_68889))}; invoke(t158988, NM(198), SITE(104848), t158989, uint32_t(1)); }); })}; invoke(t158984, NM(138), SITE(104849), t158985, uint32_t(2)); }); });
(void)({ const Value t158990 = c2_68882; ({ const Value t158991[] = {({ const Value t158992 = P14_68879; ({ const Value t158993[] = {Value((x_68886 - (w_68888 * 0.7)))}; invoke(t158992, NM(76), SITE(104850), t158993, uint32_t(1)); }); }), ({ const Value t158994 = P14_68879; ({ const Value t158995[] = {Value((y_68887 - h4_68889))}; invoke(t158994, NM(198), SITE(104851), t158995, uint32_t(1)); }); })}; invoke(t158990, NM(138), SITE(104852), t158991, uint32_t(2)); }); });
(void)({ const Value t158996 = c2_68882; ({ const Value t158997[] = {({ const Value t158998 = P14_68879; ({ const Value t158999[] = {Value((x_68886 - w_68888))}; invoke(t158998, NM(76), SITE(104853), t158999, uint32_t(1)); }); }), ({ const Value t159000 = P14_68879; ({ const Value t159001[] = {Value(((y_68887 - h4_68889) + (k_68890 * 0.5)))}; invoke(t159000, NM(198), SITE(104854), t159001, uint32_t(1)); }); })}; invoke(t158996, NM(138), SITE(104855), t158997, uint32_t(2)); }); });
(void)({ const Value t159002 = c2_68882; invoke(t159002, NM(134), SITE(104856), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t159003 = P14_68879; ({ const Value t159004[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t159005[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_68880, undefined, t159005, uint32_t(1)); })}; invoke(t159003, NM(204), SITE(104857), t159004, uint32_t(5)); }); });
(void)({ const Value t159006[] = {K_68876, P14_68879, Value((-43.0)), Value(3.5), G.MINT2_2570, Value(0.8)}; call(G.c4_2593, undefined, t159006, uint32_t(6)); });
return undefined;
}
// take 88601
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69584 = c[0]; 
Value m3_69585 = Value(array());
{ double i_69587 = 0.0;
for (; (i_69587 < 7.0); (i_69587 = (i_69587 + 1.0))) {
{
double u_69588 = (((i_69587 / 6.0) * 2.0) - 1.0); double L2_69589 = (0.8 + (0.2 * num(({ const Value t160451[] = {s2_69584, Value(i_69587), Value(2.0)}; call(G.hash_29, undefined, t160451, uint32_t(3)); })))); double a2_69590 = ((u_69588 * 0.1) + (0.05 * (num(({ const Value t160452[] = {s2_69584, Value(i_69587)}; call(G.hash_29, undefined, t160452, uint32_t(2)); })) - 0.5))); double x12_69591 = ((u_69588 * 0.13) + ((std::sin(a2_69590) * L2_69589) * 0.7)); double y12_69592 = (L2_69589 * 0.82); double x2_69593 = (x12_69591 + ((u_69588 >= 0.0) ? 0.1 : (-0.1))); double y2_69594 = L2_69589;
(void)({ const Value t160453 = m3_69585; ({ const Value t160454[] = {({ const Value t160455[] = {Value((u_69588 * 0.13)), Value(0.0), Value(x12_69591), Value(y12_69592), Value(0.007), Value(0.005)}; call(G.stick3_1927, undefined, t160455, uint32_t(6)); }), ({ const Value t160456[] = {Value(x12_69591), Value(y12_69592), Value(x2_69593), Value((y2_69594 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_1927, undefined, t160456, uint32_t(6)); })}; invoke(t160453, NM(5), SITE(105639), t160454, uint32_t(2)); }); });
{ double e_69595 = 0.0;
for (; (e_69595 < 6.0); (e_69595 = (e_69595 + 1.0))) {
{
double v_69596 = (0.42 + (0.11 * e_69595));
(void)({ const Value t160458 = m3_69585; ({ const Value t160459[] = {({ const Value t160460[] = {Value(({ double t160462 = ({ double t160461 = (num(s2_69584) * 9.0); (t160461 + (i_69587 * 7.0)); }); (t160462 + e_69595); })), ({ Value t160465 = ({ const Value t160463[] = {Value((u_69588 * 0.13)), Value(x12_69591), Value(v_69596)}; call(G.mix_26, undefined, t160463, uint32_t(3)); }); add(t160465, Value((0.09 * (num(({ const Value t160464[] = {s2_69584, Value(i_69587), Value((e_69595 + 9.0))}; call(G.hash_29, undefined, t160464, uint32_t(3)); })) - 0.5)))); }), Value(((y12_69592 * v_69596) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_1930, undefined, t160460, uint32_t(7)); })}; invoke(t160458, NM(5), SITE(105640), t160459, uint32_t(1)); }); });
}
} }
(void)({ const Value t160466 = m3_69585; ({ const Value t160467[] = {({ const Value t160468[] = {Value(({ double t160469 = (num(s2_69584) * 7.0); (t160469 + i_69587); })), Value(x2_69593), Value((y2_69594 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_1930, undefined, t160468, uint32_t(7)); })}; invoke(t160466, NM(5), SITE(105641), t160467, uint32_t(1)); }); });
}
} }
Value g_69586 = ({ const Value t160470[] = {m3_69585}; call(G.many3_1926, undefined, t160470, uint32_t(1)); });
(void)({ const double t160471 = 16.0; set(g_69586, NM(1392), Value(t160471), SITE(105642)); t160471; });
(void)({ const Value t160472 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_69586, NM(305), t160472, SITE(105643)); t160472; });
return g_69586;
}
// shape7 88659
Value w11444(const Call& c) { (void)c;     Value k_69625 = c[0]; Value f3_69626 = c[1]; Value t160514 = c[2]; if (t160514.undef()) t160514 = Value(6.0); Value n3_69627 = t160514; 
return Value(function(w11445, "", 3, {n3_69627, f3_69626}, 2));
}
// function 88705
Value w11454(const Call& c) { (void)c;   const Value c2_69662 = c.fn->held_()[0]; const Value at11_69665 = c.fn->held_()[1];  Value p_69671 = c[0]; Value i_69672 = c[1]; 
return ({ const Value t160628 = c2_69662; const Value t160629 = element(t160628, (truthy(i_69672) ? TX(87) : TX(88))); ({ Arr* t160630 = array(1); spread(t160630, ({ const Value t160631[] = {p_69671}; call(at11_69665, undefined, t160631, uint32_t(1)); })); const Value t160630r = call(t160629, t160628, t160630->a, uint32_t(t160630->n)); keep(t160630); t160630r; }); });
}
// seasonHue 89096
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_69700 = c[0]; 
Value d_69701 = ({ const Value t160686[] = {K_69700}; call(G.dayOf2_2627, undefined, t160686, uint32_t(1)); }); Value r_69702 = ({ const Value t160687 = G.WHEN_2632; ({ const Value t160688[] = {d_69701}; invoke(t160687, NM(583), SITE(105731), t160688, uint32_t(1)); }); }); double b_69703 = ({ Value t160691 = ({ const Value t160689 = G.WHEN_2632; ({ const Value t160690[] = {d_69701}; invoke(t160689, NM(240), SITE(105732), t160690, uint32_t(1)); }); }); (num(t160691) * (1.0 - num(r_69702))); }); Value s2_69704 = ({ const Value t160692 = G.WHEN_2632; ({ const Value t160693[] = {Value((num(d_69701) - 5.0))}; invoke(t160692, NM(2845), SITE(105733), t160693, uint32_t(1)); }); });
return listed({({ const Value t160694[] = {({ const Value t160695[] = {({ const Value t160696[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_69702}; call(G.rgb4_2634, undefined, t160696, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_69703 * 0.85))}; call(G.rgb4_2634, undefined, t160695, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_69704) * 0.5))}; call(G.rgb4_2634, undefined, t160694, uint32_t(3)); }), ({ const Value t160697[] = {({ const Value t160698[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_69702}; call(G.rgb4_2634, undefined, t160698, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_69703 * 0.8))}; call(G.rgb4_2634, undefined, t160697, uint32_t(3)); })});
}
// foxes 92291
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value K_70818 = c[0]; Value P14_70819 = c[1]; Value x_70820 = c[2]; Value d_70821 = c[3]; 
for (Walk t163412(listed({Value((-1.0)), Value(1.0)})); t163412.next();) { Value e_70822 = t163412.now();
{
Value a2_70823 = add(x_70820, Value((num(e_70822) * 1.5))); Value f3_70824 = ({ const Value t163414 = ({ const Value t163413[] = {K_70818}; call(G.near6_1913, undefined, t163413, uint32_t(1)); }); ({ const Value t163415[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t163414, undefined, t163415, uint32_t(1)); }); });
(void)({ const Value t163416 = P14_70819; ({ const Value t163417[] = {Value((num(a2_70823) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t163419 = ({ const Value t163418[] = {K_70818}; call(G.near6_1913, undefined, t163418, uint32_t(1)); }); ({ const Value t163420[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t163419, undefined, t163420, uint32_t(1)); }); })}; invoke(t163416, NM(204), SITE(107124), t163417, uint32_t(5)); }); });
(void)({ const Value t163421 = P14_70819; ({ const Value t163422[] = {listed({listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(0.9)}), listed({Value((num(a2_70823) - ((0.5 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(1.9)}), listed({Value((num(a2_70823) - ((0.16 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({a2_70823, Value(1.7)}), listed({add(a2_70823, Value(((0.06 * num(e_70822)) * num(d_70821)))), Value(2.05)}), listed({add(a2_70823, Value(((0.14 * num(e_70822)) * num(d_70821)))), Value(1.94)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(2.04)}), listed({add(a2_70823, Value(((0.4 * num(e_70822)) * num(d_70821)))), Value(1.76)}), listed({add(a2_70823, Value(((0.2 * num(e_70822)) * num(d_70821)))), Value(1.6)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(0.9)})}), f3_70824}; invoke(t163421, NM(203), SITE(107125), t163422, uint32_t(2)); }); });
(void)({ const Value t163423 = P14_70819; ({ const Value t163424[] = {Value((num(a2_70823) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t163426 = ({ const Value t163425[] = {K_70818}; call(G.near6_1913, undefined, t163425, uint32_t(1)); }); ({ const Value t163427[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t163426, undefined, t163427, uint32_t(1)); }); }), Value(false)}; invoke(t163423, NM(204), SITE(107126), t163424, uint32_t(6)); }); });
}
}
return undefined;
}
// function 92499
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value v_70890 = c[0]; 
return ({ const Value t163544 = ({ const Value t163542 = Value(Jround(num(({ const Value t163541[] = {v_70890, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t163541, uint32_t(3)); })))); ({ const Value t163543[] = {Value(16.0)}; invoke(t163542, NM(954), SITE(107218), t163543, uint32_t(1)); }); }); ({ const Value t163545[] = {Value(2.0), TX(33)}; invoke(t163544, NM(955), SITE(107219), t163545, uint32_t(2)); }); });
}
// cats 92692
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_71019 = c[0]; Value q2_71020 = c[1]; Value T4_71021 = c[2]; 
double n3_71022 = (1.0 + double(i32((num(({ const Value t163899 = T4_71021; ({ const Value t163900[] = {Value(1.0)}; invoke(t163899, NM(97), SITE(107389), t163900, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C3_71023 = listed({TX(7853), TX(68), TX(1976), TX(6673), TX(7854)});
{ Box* e_71025 = box(Value(0.0));
for (bool t163901 = false;; t163901 = true) { if (t163901) { e_71025 = box(e_71025->v); (e_71025->v = Value((num(e_71025->v) + 1.0)));
 } if (!less(e_71025->v, Value(n3_71022), 0)) break;
{
bool w_71026 = less(({ const Value t163902 = T4_71021; ({ const Value t163903[] = {add(Value(3.0), e_71025->v)}; invoke(t163902, NM(97), SITE(107390), t163903, uint32_t(1)); }); }), Value(0.35), 0);
if (w_71026) {
(void)({ const Value t163904[] = {K_71019, get(q2_71020, NM(81), SITE(107391)), get(q2_71020, NM(74), SITE(107392)), ({ double t163905 = (num(get(q2_71020, NM(78), SITE(107393))) * 3.0); add(Value(t163905), e_71025->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w11664, "", 3, {K_71019, q2_71020, C3_71023, Value(reinterpret_cast<uint64_t>(e_71025), 0)}, 2))}; call(G.goes_2747, undefined, t163904, uint32_t(8)); });
} else {
(void)({ const Value t163906 = K_71019; ({ const Value t163907[] = {TX(1253), ({ Value t163908 = get(q2_71020, NM(81), SITE(107394)); add(t163908, Value(((num(e_71025->v) - (n3_71022 / 2.0)) * 0.9))); }), get(q2_71020, NM(74), SITE(107395)), made(SHAPE(1474), {Value((less(({ const Value t163909 = T4_71021; ({ const Value t163910[] = {add(Value(6.0), e_71025->v)}; invoke(t163909, NM(97), SITE(107396), t163910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C3_71023, ({ const Value t163911[] = {({ Value t163912 = get(q2_71020, NM(78), SITE(107397)); add(t163912, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163911, uint32_t(2)); }))})}; invoke(t163906, NM(914), SITE(107398), t163907, uint32_t(4)); }); });
}
}
} }
Value P14_71024 = ({ const Value t163913[] = {K_71019, T4_71021}; call(G.at7_2782, undefined, t163913, uint32_t(2)); });
(void)({ const Value t163914 = P14_71024; ({ const Value t163915[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t163917 = ({ const Value t163916[] = {K_71019}; call(G.near6_1913, undefined, t163916, uint32_t(1)); }); ({ const Value t163918[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t163917, undefined, t163918, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_71024, NM(191), SITE(107399))))))}; invoke(t163914, NM(205), SITE(107400), t163915, uint32_t(3)); }); });
return undefined;
}
// cyclepark 92980
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_71248 = c[0]; Value q2_71249 = c[1]; Value T4_71250 = c[2]; 
Value P14_71251 = ({ const Value t164573[] = {K_71248, T4_71250}; call(G.at7_2782, undefined, t164573, uint32_t(2)); }); Value f3_71252 = ({ const Value t164574[] = {K_71248}; call(G.near6_1913, undefined, t164574, uint32_t(1)); }); double n3_71253 = 7.0; const Value t164575 = K_71248; needObject(t164575); Value c2_71254 = get(t164575, NM(99), SITE(107796));
(void)({ const Value t164576 = T4_71250; ({ const Value t164577[] = {get(T4_71250, NM(0), SITE(107797)), get(T4_71250, NM(33), SITE(107798)), Value(2.6)}; invoke(t164576, NM(281), SITE(107799), t164577, uint32_t(3)); }); });
{ double e_71255 = 0.0;
for (; (e_71255 < n3_71253); (e_71255 = (e_71255 + 1.0))) {
{
double a2_71256 = ((e_71255 - (n3_71253 / 2.0)) * 0.8); Value col_71257 = ({ const Value t164579[] = {({ Value t164582 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t164582, ({ const Value t164580[] = {({ Value t164581 = get(q2_71249, NM(78), SITE(107800)); add(t164581, Value(e_71255)); }), Value(5.0)}; call(G.mod2_2693, undefined, t164580, uint32_t(2)); })); })}; call(f3_71252, undefined, t164579, uint32_t(1)); });
(void)({ const Value t164583 = c2_71254; invoke(t164583, NM(132), SITE(107801), nullptr, uint32_t(0)); });
for (Walk t164584(listed({Value((-0.28)), Value(0.28)})); t164584.next();) { Value w_71258 = t164584.now();
{
(void)({ const Value t164585 = c2_71254; ({ const Value t164586[] = {({ Value t164589 = ({ const Value t164587 = P14_71251; ({ const Value t164588[] = {add(Value(a2_71256), w_71258)}; invoke(t164587, NM(76), SITE(107802), t164588, uint32_t(1)); }); }); add(t164589, Value((0.2 * num(get(P14_71251, NM(191), SITE(107803)))))); }), ({ const Value t164590 = P14_71251; ({ const Value t164591[] = {Value(0.33)}; invoke(t164590, NM(198), SITE(107804), t164591, uint32_t(1)); }); })}; invoke(t164585, NM(139), SITE(107805), t164586, uint32_t(2)); }); });
(void)({ const Value t164592 = c2_71254; ({ const Value t164593[] = {({ const Value t164594 = P14_71251; ({ const Value t164595[] = {add(Value(a2_71256), w_71258)}; invoke(t164594, NM(76), SITE(107806), t164595, uint32_t(1)); }); }), ({ const Value t164596 = P14_71251; ({ const Value t164597[] = {Value(0.33)}; invoke(t164596, NM(198), SITE(107807), t164597, uint32_t(1)); }); }), Value((0.2 * num(get(P14_71251, NM(191), SITE(107808))))), Value((0.33 * num(get(P14_71251, NM(191), SITE(107809))))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164592, NM(133), SITE(107810), t164593, uint32_t(7)); }); });
}
}
(void)({ const Value t164599 = ({ const Value t164598[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_71252, undefined, t164598, uint32_t(1)); }); set(c2_71254, NM(131), t164599, SITE(107811)); t164599; });
(void)({ const double t164600 = 1.0; set(c2_71254, NM(135), Value(t164600), SITE(107812)); t164600; });
(void)({ const Value t164601 = c2_71254; invoke(t164601, NM(136), SITE(107813), nullptr, uint32_t(0)); });
(void)({ const Value t164602 = P14_71251; ({ const Value t164603[] = {listed({listed({listed({Value((a2_71256 - 0.28)), Value(0.33)}), listed({Value((a2_71256 - 0.1)), Value(0.74)}), listed({Value((a2_71256 + 0.22)), Value(0.74)}), listed({Value((a2_71256 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_71256 + 0.2)), Value(0.74)}), listed({Value((a2_71256 + 0.18)), Value(1.02)}), listed({Value((a2_71256 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_71256 - 0.12)), Value(0.74)}), listed({Value((a2_71256 - 0.14)), Value(0.92)}), listed({Value((a2_71256 - 0.24)), Value(0.92)})})}), col_71257, Value(1.3)}; invoke(t164602, NM(205), SITE(107814), t164603, uint32_t(3)); }); });
(void)({ const Value t164604 = P14_71251; ({ const Value t164605[] = {Value((a2_71256 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t164606[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_71252, undefined, t164606, uint32_t(1)); }), Value(false)}; invoke(t164604, NM(204), SITE(107815), t164605, uint32_t(6)); }); });
}
} }
return undefined;
}
// tetrapods 93310
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71487 = c[0]; Value q2_71488 = c[1]; Value T4_71489 = c[2]; 
if (less(({ const Value t165326 = get(K_71487, NM(62), SITE(108260)); ({ const Value t165327[] = {get(q2_71488, NM(81), SITE(108261)), Value(92.0)}; invoke(t165326, NM(6), SITE(108262), t165327, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_71490 = ({ const Value t165328[] = {K_71487, T4_71489}; call(G.at7_2782, undefined, t165328, uint32_t(2)); }); Value f3_71491 = ({ const Value t165329[] = {K_71487}; call(G.near6_1913, undefined, t165329, uint32_t(1)); });
{ double e_71492 = 0.0;
for (; (e_71492 < 13.0); (e_71492 = (e_71492 + 1.0))) {
(void)({ const Value t165331[] = {P14_71490, Value(((-8.0) + (e_71492 * 1.35))), Value((0.3 + (0.7 * double(i32(e_71492) & i32(1.0))))), ({ const Value t165332[] = {({ const Value t165333[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t165334[] = {get(q2_71488, NM(78), SITE(108263)), Value(e_71492)}; call(G.hash_29, undefined, t165334, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t165333, uint32_t(3)); })}; call(f3_71491, undefined, t165332, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2764, undefined, t165331, uint32_t(5)); });
} }
return undefined;
}
// list 96007
Value w11944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72493 = c[0]; Value K_72494 = c[1]; Value st4_72495 = c[2]; Value s2_72496 = c[3]; 
Value out7_72497 = Value(array()); const Value t167157 = A3_72493; needObject(t167157); Value T4_72498 = get(t167157, NM(1405), SITE(109397)); Value w_72499 = get(t167157, NM(32), SITE(109398)); Value l_72500 = Value(array());
for (Walk t167158(({ const Value t167159 = get(get(A3_72493, NM(1698), SITE(109399)), NM(173), SITE(109400)); invoke(t167159, NM(1114), SITE(109401), nullptr, uint32_t(0)); })); t167158.next();) { Value q2_72501 = t167158.now();
for (Walk t167160(get(q2_72501, NM(413), SITE(109402))); t167160.next();) { Value i_72502 = t167160.now();
if (truthy(({ const Value t167168 = ({ const Value t167166 = ({ const Value t167164 = ({ Value t167162; t167162 = ({ const Value t167163 = i_72502; if (t167163.none()) goto L167161; get(t167163, NM(757), SITE(109403)); }); L167161: t167162; }); !truthy(t167164) ? t167164 : Value(!truthy(get(get(i_72502, NM(757), SITE(109404)), NM(480), SITE(109405)))); }); !truthy(t167166) ? t167166 : Value(({ Value t167165 = get(i_72502, NM(76), SITE(109406)); less(t167165, Value((num(s2_72496) - 100.0)), 1); })); }); !truthy(t167168) ? t167168 : Value(({ Value t167167 = get(i_72502, NM(76), SITE(109407)); less(t167167, add(s2_72496, Value(G.FAR7_2921)), 0); })); }))) {
(void)({ const Value t167169 = l_72500; ({ const Value t167170[] = {i_72502}; invoke(t167169, NM(5), SITE(109408), t167170, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167171 = l_72500; ({ const Value t167172[] = {Value(function(w11945, "", 2, {s2_72496}, 2))}; invoke(t167171, NM(21), SITE(109409), t167172, uint32_t(1)); }); });
for (Walk t167173(l_72500); t167173.next();) { const Value t167174 = t167173.now(); needObject(t167174); Value X_72505 = get(t167174, NM(76), SITE(109410)); Value v_72506 = get(t167174, NM(757), SITE(109411));
{
if (({ Value t167175 = lengthOf(out7_72497, SITE(109412)); less(t167175, Value(G.MOST10_2922), 1); })) {
break;
}
Value q2_72507 = made(SHAPE(1792), {get(v_72506, NM(81), SITE(109413)), get(v_72506, NM(74), SITE(109414)), get(v_72506, NM(78), SITE(109415)), get(v_72506, NM(18), SITE(109416)), get(v_72506, NM(1352), SITE(109417)), Value(function(w11946, "r", 1, {w_72499, v_72506}, 2))}); double turn4_72508 = (truthy(({ const bool t167176 = less(get(v_72506, NM(77), SITE(109418)), Value(0.0), 0); t167176 ? Value(t167176) : get(v_72506, NM(1352), SITE(109419)); })) ? 1.0 : (-1.0));
double n3_72509 = 0.0;
for (Walk t167177(({ const Value t167179 = K_72494; ({ const Value t167180[] = {q2_72507}; invoke(t167179, NM(1443), SITE(109420), t167180, uint32_t(1)); }); })); t167177.next();) { const Value t167178 = listOf(t167177.now()); Value kind3_72511 = element(t167178, 0.0); Value x_72512 = element(t167178, 1.0); Value z_72513 = element(t167178, 2.0); Value o_72514 = element(t167178, 3.0); Value a2_72515 = element(t167178, 4.0);
{
if (equal(kind3_72511, TX(1705))) {
continue;
}
Value id_72516 = glue({TX(4435), get(v_72506, NM(78), SITE(109421)), TX(470), Value(double(i32(num(get(v_72506, NM(81), SITE(109422)))) | i32(0.0))), TX(470), get(v_72506, NM(77), SITE(109423)), TX(470), Value(({ const double t167181 = n3_72509; n3_72509 = (t167181 + 1.0); t167181; }))}); double d_72517 = ((num(x_72512) - num(get(v_72506, NM(81), SITE(109424)))) * turn4_72508); Value X12_72518 = add(X_72505, Value(d_72517));
if (((less(a2_72515, Value(0.35), 0) || less(X12_72518, Value((num(s2_72496) - 4.0)), 0)) || less(X12_72518, add(s2_72496, Value(G.FAR7_2921)), 1))) {
continue;
}
double u_72519 = Jmax(0.0, ({ double t167183 = ((2.0 * G.FEET_2919) - 0.001); Jmin(t167183, ({ double t167182 = (d_72517 / G.STEP10_2920); (t167182 + G.FEET_2919); })); })); double j_72520 = std::floor(u_72519); Value foot7_72521 = ({ Value t167185 = element(get(v_72506, NM(2888), SITE(109425)), j_72520); add(t167185, Value((({ Value t167184 = element(get(v_72506, NM(2888), SITE(109426)), (j_72520 + 1.0)); (num(t167184) - num(element(get(v_72506, NM(2888), SITE(109427)), j_72520))); }) * (u_72519 - j_72520)))); });
Value B8_72522 = ({ const bool t167190 = !equal(kind3_72511, TX(1671)); !t167190 ? Value(t167190) : ({ const Value t167189 = ({ Value t167187; t167187 = ({ const Value t167188 = get(get(w_72499, NM(62), SITE(109428)), NM(985), SITE(109429)); if (t167188.none()) goto L167186; element(t167188, kind3_72511); }); L167186: t167187; }); truthy(t167189) ? t167189 : element(G.BEASTS_772, kind3_72511); }); }); Value k_72523 = ({ const Value t167191 = get(o_72514, NM(107), SITE(109430)); truthy(t167191) ? t167191 : Value(1.0); }); double up6_72524 = (truthy(B8_72522) ? ((({ Value t167193 = ({ const Value t167192 = get(B8_72522, NM(969), SITE(109431)); truthy(t167192) ? t167192 : Value(0.0); }); Jmax(num(t167193), (num(get(B8_72522, NM(401), SITE(109432))) * 1.35)); }) * num(k_72523)) + 0.3) : (2.55 * num(k_72523))); double wide3_72525 = (truthy(B8_72522) ? ((({ Value t167195 = ({ const Value t167194 = get(B8_72522, NM(263), SITE(109433)); truthy(t167194) ? t167194 : Value(0.0); }); Jmax(Jmax(num(t167195), num(get(B8_72522, NM(401), SITE(109434)))), 0.5); }) * 2.4) * num(k_72523)) : (equal(get(o_72514, NM(10), SITE(109435)), TX(61)) ? 3.0 : 2.3)); Value p_72526 = ({ const Value t167196 = T4_72498; ({ const Value t167197[] = {X12_72518, Value(object())}; invoke(t167196, NM(6), SITE(109436), t167197, uint32_t(2)); }); });
(void)({ const Value t167198 = out7_72497; ({ const Value t167199[] = {made(SHAPE(1793), {id_72516, X12_72518, ({ const Value t167200[] = {({ Obj* t167201 = object(2); copyInto(t167201, p_72526); copyInto(t167201, ({ const Value t167202 = T4_72498; ({ const Value t167203[] = {X12_72518, Value(object())}; invoke(t167202, NM(949), SITE(109437), t167203, uint32_t(2)); }); })); Value{t167201}; }), ({ Value t167204 = get(v_72506, NM(367), SITE(109438)); add(t167204, Value((less(get(v_72506, NM(77), SITE(109441)), Value(0.0), 0) ? (num(get(v_72506, NM(74), SITE(109439))) - num(z_72513)) : (num(z_72513) - num(get(v_72506, NM(74), SITE(109440))))))); })}; call(G.bow2_2864, undefined, t167200, uint32_t(2)); }), foot7_72521, get(K_72494, NM(81), SITE(109442)), get(v_72506, NM(74), SITE(109443)), Value(wide3_72525), Value(up6_72524), Value(0.25), Value(true), Value(function(w11947, "paint", 0, {K_72494, B8_72522, kind3_72511, v_72506, o_72514}, 2))})}; invoke(t167198, NM(5), SITE(109444), t167199, uint32_t(1)); }); });
}
}
}
}
return out7_72497;
}
// put 96420
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72637 = c[0]; Value y_72638 = c[1]; Value z_72639 = c[2]; Value cx_72640 = c[3]; Value cz_72641 = c[4]; Value q2_72642 = c[5]; Value h4_72643 = c[6]; Value col_72644 = c[7]; Value sway_72645 = c[8]; Value flip4_72646 = c[9]; 
double W6_72647 = ((num(get(q2_72642, NM(32), SITE(109604))) * num(h4_72643)) / 2.0); double H5_72648 = (num(get(q2_72642, NM(155), SITE(109605))) * num(h4_72643)); Value u0_72649 = ({ Value t167431 = get(q2_72642, NM(818), SITE(109606)); add(t167431, Value((truthy(flip4_72646) ? 0.1235 : 0.0015))); }); Value u1_72650 = ({ Value t167432 = get(q2_72642, NM(818), SITE(109607)); add(t167432, Value((truthy(flip4_72646) ? 0.0015 : 0.1235))); }); Value v0_72651 = add(get(q2_72642, NM(141), SITE(109608)), Value(0.1245)); Value v1_72652 = add(get(q2_72642, NM(141), SITE(109609)), Value(0.001)); Value V3_72653 = listed({listed({Value((-1.0)), Value(0.0), u0_72649, v0_72651}), listed({Value(1.0), Value(0.0), u1_72650, v0_72651}), listed({Value(1.0), Value(1.0), u1_72650, v1_72652}), listed({Value((-1.0)), Value(0.0), u0_72649, v0_72651}), listed({Value(1.0), Value(1.0), u1_72650, v1_72652}), listed({Value((-1.0)), Value(1.0), u0_72649, v1_72652})});
if (({ double t167433 = (num(add(get(self, NM(86), SITE(109610)), Value(6.0))) * 24.0); less(Value(t167433), get(get(self, NM(169), SITE(109611)), NM(2892), SITE(109612)), 1); })) {
return undefined;
}
for (Walk t167434(V3_72653); t167434.next();) { const Value t167435 = listOf(t167434.now()); Value a2_72654 = element(t167435, 0.0); Value b_72655 = element(t167435, 1.0); Value u_72656 = element(t167435, 2.0); Value v_72657 = element(t167435, 3.0);
{
double i_72658 = (num(get(self, NM(86), SITE(109613))) * 6.0); double j_72659 = ((num(get(self, NM(86), SITE(109614))) * 24.0) + 20.0);
(void)({ Value t167437 = get(self, NM(154), SITE(109615)); ({ const Value t167436 = add(x_72637, Value(((num(cx_72640) * num(a2_72654)) * W6_72647))); put(t167437, Value(i_72658), t167436); t167436; }); });
(void)({ Value t167439 = get(self, NM(154), SITE(109616)); ({ const Value t167438 = add(y_72638, Value((num(b_72655) * H5_72648))); put(t167439, Value((i_72658 + 1.0)), t167438); t167438; }); });
(void)({ Value t167441 = get(self, NM(154), SITE(109617)); ({ const Value t167440 = add(z_72639, Value(((num(cz_72641) * num(a2_72654)) * W6_72647))); put(t167441, Value((i_72658 + 2.0)), t167440); t167440; }); });
(void)({ const Value t167442 = u_72656; put(get(self, NM(154), SITE(109618)), Value((i_72658 + 3.0)), t167442); t167442; });
(void)({ const Value t167443 = v_72657; put(get(self, NM(154), SITE(109619)), Value((i_72658 + 4.0)), t167443); t167443; });
(void)({ Value t167446 = get(self, NM(818), SITE(109620)); ({ const Value t167445 = ({ const Value t167444[] = {element(col_72644, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167444, uint32_t(3)); }); put(t167446, Value(j_72659), t167445); t167445; }); });
(void)({ Value t167449 = get(self, NM(818), SITE(109621)); ({ const Value t167448 = ({ const Value t167447[] = {element(col_72644, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167447, uint32_t(3)); }); put(t167449, Value((j_72659 + 1.0)), t167448); t167448; }); });
(void)({ Value t167452 = get(self, NM(818), SITE(109622)); ({ const Value t167451 = ({ const Value t167450[] = {element(col_72644, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167450, uint32_t(3)); }); put(t167452, Value((j_72659 + 2.0)), t167451); t167451; }); });
(void)({ Value t167454 = get(self, NM(818), SITE(109623)); ({ const double t167453 = ((num(b_72655) * num(sway_72645)) * 255.0); put(t167454, Value((j_72659 + 3.0)), Value(t167453)); t167453; }); });
({ const Value t167455 = self; const Value t167457 = get(t167455, NM(86), SITE(109624)); const double t167458 = (num(t167457) + 1.0); set(t167455, NM(86), Value(t167458), SITE(109625)); t167458; });
}
}
return undefined;
}
// at11 97076
Value f12138(Value p_73468, Value o_73469, Value h4_73470, Value pt_73456) { 
return ({ const Value t168675[] = {p_73468, o_73469, Value((num(h4_73470) - num(get(p_73468, NM(176), SITE(110346)))))}; call(pt_73456, undefined, t168675, uint32_t(3)); });
}
Value w12138(const Call& c) { (void)c; const Value pt_73456 = c.fn->held_()[0]; return Value(f12138(c[0], c[1], c[2], pt_73456)); }
// function 97145
Value w12165(const Call& c) { (void)c;   const Value h4_73567 = c.fn->held_()[0];  Value s2_73582 = c[0]; 
return Value((less(s2_73582, add(get(h4_73567, NM(100), SITE(110468)), Value(18.0)), 1) && less(s2_73582, Value((num(get(h4_73567, NM(169), SITE(110469))) - 18.0)), 0)));
}
// helper 98875
Value w12324(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_5866;
}
// hold 99149
Value w12337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_74269 = c[0]; Value t_74270 = c[1]; Value pos_74271 = c[2]; 
double w_74272 = (0.5 + (0.5 * std::sin((num(t_74270) * 5.2)))); Value g_74273 = ({ const Value t169828[] = {Value(((-num(pos_74271)) / 1.5))}; call(G.clamp9_3029, undefined, t169828, uint32_t(1)); });
return (equal(what_74269, TX(1332)) ? made(SHAPE(1817), {listed({Value(0.25), ({ const Value t169829[] = {Value((-0.13)), Value((-0.02)), Value(w_74272)}; call(G.mix5_3030, undefined, t169829, uint32_t(3)); })}), listed({({ const Value t169830[] = {Value(0.24), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169830, uint32_t(3)); }), ({ const Value t169831[] = {Value(0.12), Value(0.36), Value(w_74272)}; call(G.mix5_3030, undefined, t169831, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_74272))}) : (equal(what_74269, TX(659)) ? made(SHAPE(1817), {listed({({ const Value t169832[] = {Value(0.17), Value(0.31), g_74273}; call(G.mix5_3030, undefined, t169832, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t169833[] = {Value(0.07), Value(0.44), g_74273}; call(G.mix5_3030, undefined, t169833, uint32_t(3)); }), ({ const Value t169834[] = {Value(0.02), Value(0.1), g_74273}; call(G.mix5_3030, undefined, t169834, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_74269, TX(2277)) ? made(SHAPE(1817), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_74269, TX(643)) ? made(SHAPE(1817), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t169835[] = {Value((-0.02)), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169835, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1817), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// made4 100373
double f12438(Value s2_74747, Value w_74602) { 
Value m3_74748 = ({ const Value t170931 = w_74602; ({ const Value t170932[] = {s2_74747}; invoke(t170931, NM(20), SITE(112198), t170932, uint32_t(1)); }); });
return (equal(m3_74748, TX(9)) ? 2.0 : ((equal(m3_74748, TX(180)) || equal(m3_74748, TX(5))) ? 1.0 : 0.0));
}
// function 100684
Value w12498(const Call& c) { (void)c;   const Value X_75103 = c.fn->held_()[0]; const Value r_75104 = c.fn->held_()[1];  Value q2_75105 = c[0]; 
return Value((less(X_75103, Value((num(get(q2_75105, NM(81), SITE(112849))) - num(r_75104))), 1) && less(X_75103, add(get(q2_75105, NM(82), SITE(112850)), r_75104), 0)));
}
// u 101105
double f12561(Value m3_75535, Value c2_75524) { 
return ({ double t172490 = (num(m3_75535) - num(get(c2_75524, NM(297), SITE(113782)))); (t172490 / ({ Value t172489 = get(c2_75524, NM(597), SITE(113783)); (num(t172489) - num(get(c2_75524, NM(297), SITE(113784)))); })); });
}
Value w12561(const Call& c) { (void)c; const Value c2_75524 = c.fn->held_()[0]; return Value(f12561(c[0], c2_75524)); }
// move 101477
Value w12596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75707 = c[0]; Value ds_75708 = c[1]; Value dt_75709 = c[2]; Value a2_75710 = c[3]; 
double z_75711 = Jmax(600.0, (num(get(e_75707, NM(74), SITE(114318))) - num(ds_75708))); Value d_75712 = ({ const Value t172958[] = {Value((num(get(e_75707, NM(1353), SITE(114319))) - num(a2_75710)))}; call(G.wrap_3129, undefined, t172958, uint32_t(1)); });
if ((std::fabs(num(d_75712)) < 1.45)) {
(void)({ const Value t172959 = e_75707; const Value t172961 = get(t172959, NM(1353), SITE(114320)); const Value t172962 = add(t172961, Value((num(d_75712) * ((num(get(e_75707, NM(74), SITE(114321))) / z_75711) - 1.0)))); set(t172959, NM(1353), t172962, SITE(114322)); t172962; });
}
(void)({ const Value t172963 = e_75707; const Value t172965 = get(t172963, NM(1353), SITE(114323)); const double t172966 = (num(t172965) - ((num(({ const Value t172970 = ({ Value t172968; t172968 = ({ const Value t172969 = get(self, NM(1261), SITE(114324)); if (t172969.none()) goto L172967; element(t172969, 0.0); }); L172967: t172968; }); truthy(t172970) ? t172970 : Value(0.0); })) * num(dt_75709)) / z_75711)); set(t172963, NM(1353), Value(t172966), SITE(114325)); t172966; });
(void)({ const double t172971 = z_75711; set(e_75707, NM(74), Value(t172971), SITE(114326)); t172971; });
(void)({ const Value t172972 = e_75707; const Value t172974 = get(t172972, NM(81), SITE(114327)); const Value t172975 = add(t172974, ds_75708); set(t172972, NM(81), t172975, SITE(114328)); t172975; });
return undefined;
}
// face 104469
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76321 = c[0]; 
(void)({ const Value t175264 = P14_76321; ({ const Value t175265[] = {({ const Value t175266[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3162, undefined, t175266, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175264, NM(154), SITE(115180), t175265, uint32_t(3)); }); });
(void)({ const Value t175267 = P14_76321; ({ const Value t175268[] = {({ const Value t175269[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3162, undefined, t175269, uint32_t(4)); }), TX(2349), Value(0.6)}; invoke(t175267, NM(154), SITE(115181), t175268, uint32_t(3)); }); });
return undefined;
}
// back 106278
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76644 = c[0]; 
(void)({ const Value t177103 = P14_76644; ({ const Value t177104[] = {({ const Value t177105[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177105, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177103, NM(154), SITE(115730), t177104, uint32_t(2)); }); });
(void)({ const Value t177106 = P14_76644; ({ const Value t177107[] = {TX(8234), Value(0.7), TX(2299), Value(0.6)}; invoke(t177106, NM(156), SITE(115731), t177107, uint32_t(4)); }); });
Value e_76645 = ({ const Value t177108[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3161, undefined, t177108, uint32_t(6)); });
(void)({ const Value t177109 = P14_76644; ({ const Value t177110[] = {({ const Value t177111[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3162, undefined, t177111, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177109, NM(154), SITE(115732), t177110, uint32_t(2)); }); });
(void)({ const Value t177112 = P14_76644; ({ const Value t177113[] = {e_76645, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177112, NM(154), SITE(115733), t177113, uint32_t(2)); }); });
(void)({ const Value t177114 = P14_76644; ({ const Value t177115[] = {e_76645, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177114, NM(192), SITE(115734), t177115, uint32_t(4)); }); });
(void)({ const Value t177116 = P14_76644; ({ const Value t177117[] = {e_76645, Value(0.6), TX(1408), Value(0.8)}; invoke(t177116, NM(156), SITE(115735), t177117, uint32_t(4)); }); });
(void)({ const Value t177118 = P14_76644; ({ const Value t177119[] = {({ const Value t177120[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3162, undefined, t177120, uint32_t(4)); }), TX(2336), Value(0.6)}; invoke(t177118, NM(154), SITE(115736), t177119, uint32_t(3)); }); });
(void)({ const Value t177121 = P14_76644; ({ const Value t177122[] = {({ const Value t177123[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3161, undefined, t177123, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177121, NM(154), SITE(115737), t177122, uint32_t(2)); }); });
{ double i_76646 = 0.0;
for (; (i_76646 < 3.0); (i_76646 = (i_76646 + 1.0))) {
{
double a2_76647 = ((i_76646 * 2.094) + 0.5);
(void)({ const Value t177125 = P14_76644; ({ const Value t177126[] = {({ const Value t177127[] = {Value((9.0 * std::cos(a2_76647))), Value((72.0 + (9.0 * std::sin(a2_76647)))), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177127, uint32_t(4)); }), TX(2317)}; invoke(t177125, NM(154), SITE(115738), t177126, uint32_t(2)); }); });
}
} }
(void)({ const Value t177128 = P14_76644; ({ const Value t177129[] = {({ const Value t177130[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3163, undefined, t177130, uint32_t(3)); }), TX(2304)}; invoke(t177128, NM(154), SITE(115739), t177129, uint32_t(2)); }); });
(void)({ const Value t177131 = P14_76644; ({ const Value t177132[] = {({ const Value t177133[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t177133, uint32_t(5)); }), TX(2304)}; invoke(t177131, NM(154), SITE(115740), t177132, uint32_t(2)); }); });
(void)({ const Value t177134[] = {P14_76644, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8214), Value(false), Value(1.4)}; call(G.lam_5878, undefined, t177134, uint32_t(5)); });
(void)({ const Value t177135 = P14_76644; ({ const Value t177136[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t177135, NM(542), SITE(115741), t177136, uint32_t(4)); }); });
for (Walk t177137(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t177137.next();) { Value x_76648 = t177137.now();
(void)({ const Value t177138 = P14_76644; ({ const Value t177139[] = {({ const Value t177140[] = {Value((num(x_76648) - 4.0)), Value(38.0), add(x_76648, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3162, undefined, t177140, uint32_t(5)); }), TX(22)}; invoke(t177138, NM(154), SITE(115742), t177139, uint32_t(2)); }); });
}
return undefined;
}
// hull4 107745
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value sec6_76938 = c[0]; Value low9_76939 = c[1]; 
return ({ const Value t178823[] = {({ Value t178828 = add(low9_76939, TX(183)); add(t178828, ({ const Value t178826 = ({ const Value t178824 = sec6_76938; ({ const Value t178825[] = {Value(function(w13051, "", 1, {}, 2))}; invoke(t178824, NM(41), SITE(116290), t178825, uint32_t(1)); }); }); ({ const Value t178827[] = {TX(183)}; invoke(t178826, NM(42), SITE(116291), t178827, uint32_t(1)); }); })); })}; call(G.m_3292, undefined, t178823, uint32_t(1)); });
}
// dash 108642
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77158 = c[0]; 
Value TOP12_77159 = TX(8782); Value SHINY_77160 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t180718 = P14_77158; ({ const Value t180719[] = {({ const Value t180720[] = {add(TOP12_77159, TX(8783))}; call(G.s_3291, undefined, t180720, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180718, NM(154), SITE(116927), t180719, uint32_t(2)); }); });
(void)({ const Value t180721 = P14_77158; ({ const Value t180722[] = {({ const Value t180723[] = {add(TOP12_77159, TX(8784))}; call(G.s_3291, undefined, t180723, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t180721, NM(192), SITE(116928), t180722, uint32_t(4)); }); });
(void)({ const Value t180724 = P14_77158; ({ const Value t180725[] = {({ const Value t180726[] = {TX(8785)}; call(G.s_3291, undefined, t180726, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t180724, NM(156), SITE(116929), t180725, uint32_t(4)); }); });
(void)({ const Value t180727 = P14_77158; ({ const Value t180728[] = {({ const Value t180729[] = {TX(8786)}; call(G.s_3291, undefined, t180729, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180727, NM(154), SITE(116930), t180728, uint32_t(2)); }); });
(void)({ const Value t180730 = P14_77158; ({ const Value t180731[] = {({ const Value t180732[] = {TX(8787)}; call(G.s_3291, undefined, t180732, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t180730, NM(156), SITE(116931), t180731, uint32_t(4)); }); });
for (Walk t180733(listed({Value((-60.0))})); t180733.next();) { Value x_77163 = t180733.now();
{
Value V3_77164 = ({ const Value t180734[] = {glue({Value((num(x_77163) - 7.0)), TX(8788), add(x_77163, Value(6.4)), TX(8789), add(x_77163, Value(7.4)), TX(8423), add(x_77163, Value(5.0)), TX(8790), Value((num(x_77163) - 6.0)), TX(8791)})}; call(G.s_3291, undefined, t180734, uint32_t(1)); });
(void)({ const Value t180735 = P14_77158; ({ const Value t180736[] = {V3_77164, TX(1408)}; invoke(t180735, NM(154), SITE(116932), t180736, uint32_t(2)); }); });
(void)({ const Value t180737 = P14_77158; ({ const Value t180738[] = {V3_77164, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t180737, NM(156), SITE(116933), t180738, uint32_t(4)); }); });
{ double i_77165 = 0.0;
for (; (i_77165 < 8.0); (i_77165 = (i_77165 + 1.0))) {
(void)({ const Value t180740 = P14_77158; ({ const Value t180741[] = {glue({TX(2295), Value((num(x_77163) - 6.0)), TX(25), ({ const Value t180742[] = {Value(((-28.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180742, uint32_t(1)); }), TX(2296), add(x_77163, Value(6.4)), TX(25), ({ const Value t180743[] = {Value(((-27.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180743, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180740, NM(156), SITE(116934), t180741, uint32_t(4)); }); });
} }
}
}
for (Walk t180744(listed({TX(8792), TX(8793)})); t180744.next();) { Value q2_77166 = t180744.now();
{
(void)({ const Value t180745 = P14_77158; ({ const Value t180746[] = {({ const Value t180747[] = {q2_77166}; call(G.s_3291, undefined, t180747, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180745, NM(154), SITE(116935), t180746, uint32_t(2)); }); });
(void)({ const Value t180748 = P14_77158; ({ const Value t180749[] = {({ const Value t180750[] = {q2_77166}; call(G.s_3291, undefined, t180750, uint32_t(1)); }), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-49.0) : 27.0)), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-40.0) : 38.0)), SHINY_77160}; invoke(t180748, NM(1708), SITE(116936), t180749, uint32_t(4)); }); });
(void)({ const Value t180751 = P14_77158; ({ const Value t180752[] = {({ const Value t180753[] = {q2_77166}; call(G.s_3291, undefined, t180753, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t180751, NM(156), SITE(116937), t180752, uint32_t(4)); }); });
}
}
(void)({ const Value t180754 = P14_77158; ({ const Value t180755[] = {({ const Value t180756[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180756, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180754, NM(154), SITE(116938), t180755, uint32_t(2)); }); });
(void)({ const Value t180757 = P14_77158; ({ const Value t180758[] = {({ const Value t180759[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180759, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t180757, NM(156), SITE(116939), t180758, uint32_t(4)); }); });
(void)({ const Value t180760 = P14_77158; ({ const Value t180761[] = {({ const Value t180762[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180762, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t180760, NM(154), SITE(116940), t180761, uint32_t(2)); }); });
(void)({ const Value t180763 = P14_77158; ({ const Value t180764[] = {({ const Value t180765[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180765, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t180763, NM(156), SITE(116941), t180764, uint32_t(4)); }); });
(void)({ const Value t180766 = P14_77158; ({ const Value t180767[] = {TX(8794), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t180766, NM(156), SITE(116942), t180767, uint32_t(4)); }); });
for (Walk t180768(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t180768.next();) { Value y_77167 = t180768.now();
(void)({ const Value t180769 = P14_77158; ({ const Value t180770[] = {({ const Value t180771[] = {Value((-31.0)), y_77167, Value(2.6), Value(1.7), Value(0.3)}; call(G.box4_3295, undefined, t180771, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t180769, NM(154), SITE(116943), t180770, uint32_t(2)); }); });
}
Value H5_77161 = ({ const Value t180772[] = {TX(8795)}; call(G.m_3292, undefined, t180772, uint32_t(1)); });
(void)({ const Value t180773 = P14_77158; ({ const Value t180774[] = {H5_77161, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180773, NM(154), SITE(116944), t180774, uint32_t(2)); }); });
(void)({ const Value t180775 = P14_77158; ({ const Value t180776[] = {H5_77161, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t180775, NM(192), SITE(116945), t180776, uint32_t(4)); }); });
(void)({ const Value t180777 = P14_77158; ({ const Value t180778[] = {H5_77161, Value(0.4), TX(1408), Value(0.8)}; invoke(t180777, NM(156), SITE(116946), t180778, uint32_t(4)); }); });
(void)({ const Value t180779 = P14_77158; ({ const Value t180780[] = {({ const Value t180781[] = {TX(8796)}; call(G.m_3292, undefined, t180781, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t180779, NM(156), SITE(116947), t180780, uint32_t(4)); }); });
(void)({ const Value t180782 = P14_77158; ({ const Value t180783[] = {({ const Value t180784[] = {TX(8797)}; call(G.m_3292, undefined, t180784, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t180782, NM(154), SITE(116948), t180783, uint32_t(2)); }); });
for (Walk t180785(listed({Value((-1.0)), Value(1.0)})); t180785.next();) { Value k_77168 = t180785.now();
{
Value T4_77169 = ({ const Value t180786[] = {add(({ const Value t180789 = ({ const Value t180787 = listed({TX(8798), TX(8799), TX(8800), TX(8801), TX(8802), TX(8803), TX(8804), TX(8805), TX(8806), TX(8807)}); ({ const Value t180788[] = {Value(function(w13083, "", 1, {k_77168}, 2))}; invoke(t180787, NM(41), SITE(116949), t180788, uint32_t(1)); }); }); ({ const Value t180790[] = {TX(183)}; invoke(t180789, NM(42), SITE(116950), t180790, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180786, uint32_t(1)); });
(void)({ const Value t180791 = P14_77158; ({ const Value t180792[] = {T4_77169, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t180791, NM(154), SITE(116951), t180792, uint32_t(2)); }); });
(void)({ const Value t180793 = P14_77158; ({ const Value t180794[] = {T4_77169, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t180793, NM(156), SITE(116952), t180794, uint32_t(4)); }); });
(void)({ const Value t180795 = P14_77158; ({ const Value t180796[] = {T4_77169, Value(0.65), TX(2336), Value(1.0)}; invoke(t180795, NM(156), SITE(116953), t180796, uint32_t(4)); }); });
(void)({ const Value t180797 = P14_77158; ({ const Value t180798[] = {T4_77169, Value(0.22), TX(1551), Value(0.7)}; invoke(t180797, NM(156), SITE(116954), t180798, uint32_t(4)); }); });
}
}
(void)({ const Value t180799 = P14_77158; ({ const Value t180800[] = {({ const Value t180801[] = {TX(8808)}; call(G.m_3292, undefined, t180801, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t180799, NM(154), SITE(116955), t180800, uint32_t(2)); }); });
(void)({ const Value t180802 = P14_77158; ({ const Value t180803[] = {({ const Value t180804[] = {TX(8808)}; call(G.m_3292, undefined, t180804, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t180802, NM(156), SITE(116956), t180803, uint32_t(4)); }); });
(void)({ const Value t180805 = P14_77158; ({ const Value t180806[] = {({ const Value t180807[] = {TX(8809)}; call(G.m_3292, undefined, t180807, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180805, NM(154), SITE(116957), t180806, uint32_t(2)); }); });
for (Walk t180808(listed({Value(42.0), Value(57.0)})); t180808.next();) { Value x_77173 = t180808.now();
{
(void)({ const Value t180809 = P14_77158; ({ const Value t180810[] = {({ const Value t180811[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180811, uint32_t(5)); }), TX(1408)}; invoke(t180809, NM(154), SITE(116958), t180810, uint32_t(2)); }); });
(void)({ const Value t180812 = P14_77158; ({ const Value t180813[] = {({ const Value t180814[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180814, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t180812, NM(156), SITE(116959), t180813, uint32_t(4)); }); });
{ double i_77174 = 0.0;
for (; (i_77174 < 4.0); (i_77174 = (i_77174 + 1.0))) {
(void)({ const Value t180816 = P14_77158; ({ const Value t180817[] = {glue({TX(2295), Value((num(x_77173) - 6.0)), TX(25), ({ const Value t180818[] = {Value(((-27.6) + (i_77174 * 1.75)))}; call(G.n2_3289, undefined, t180818, uint32_t(1)); }), TX(8810)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180816, NM(156), SITE(116960), t180817, uint32_t(4)); }); });
} }
(void)({ const Value t180819 = P14_77158; ({ const Value t180820[] = {glue({TX(2295), x_77173, TX(8811)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t180819, NM(156), SITE(116961), t180820, uint32_t(4)); }); });
}
}
Value S37_77162 = ({ const Value t180821[] = {TX(8812)}; call(G.s_3291, undefined, t180821, uint32_t(1)); });
(void)({ const Value t180822 = P14_77158; ({ const Value t180823[] = {S37_77162, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180822, NM(154), SITE(116962), t180823, uint32_t(2)); }); });
(void)({ const Value t180824 = P14_77158; ({ const Value t180825[] = {S37_77162, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t180824, NM(156), SITE(116963), t180825, uint32_t(4)); }); });
(void)({ const Value t180826 = P14_77158; ({ const Value t180827[] = {({ const Value t180828[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180828, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t180826, NM(154), SITE(116964), t180827, uint32_t(2)); }); });
(void)({ const Value t180829 = P14_77158; ({ const Value t180830[] = {({ const Value t180831[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180831, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t180829, NM(192), SITE(116965), t180830, uint32_t(4)); }); });
for (Walk t180832(({ const Value t180834 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t180834, NM(3), SITE(116966), nullptr, uint32_t(0)); })); t180832.next();) { const Value t180833 = listOf(t180832.now()); Value i_77175 = element(t180833, 0.0); Value y_77176 = element(t180833, 1.0);
(void)({ const Value t180835 = P14_77158; ({ const Value t180836[] = {glue({TX(8813), y_77176, TX(2300), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_77175)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t180835, NM(156), SITE(116967), t180836, uint32_t(4)); }); });
}
(void)({ const Value t180837 = P14_77158; ({ const Value t180838[] = {({ const Value t180839[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3294, undefined, t180839, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t180837, NM(154), SITE(116968), t180838, uint32_t(3)); }); });
(void)({ const Value t180840 = P14_77158; ({ const Value t180841[] = {({ const Value t180842[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180842, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t180840, NM(154), SITE(116969), t180841, uint32_t(2)); }); });
(void)({ const Value t180843 = P14_77158; ({ const Value t180844[] = {({ const Value t180845[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180845, uint32_t(3)); }), Value(0.7), TX(2336), Value(1.0)}; invoke(t180843, NM(156), SITE(116970), t180844, uint32_t(4)); }); });
for (Walk t180846(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t180846.next();) { Value x_77177 = t180846.now();
for (Walk t180847(listed({Value((-44.0)), Value((-46.6))})); t180847.next();) { Value y_77178 = t180847.now();
(void)({ const Value t180848 = P14_77158; ({ const Value t180849[] = {({ const Value t180850[] = {x_77177, y_77178, Value(3.8), Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t180850, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t180848, NM(154), SITE(116971), t180849, uint32_t(2)); }); });
}
}
(void)({ const Value t180851 = P14_77158; ({ const Value t180852[] = {({ const Value t180853[] = {TX(8814)}; call(G.s_3291, undefined, t180853, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180851, NM(154), SITE(116972), t180852, uint32_t(2)); }); });
for (Walk t180854(listed({Value(41.0), Value(50.0), Value(59.0)})); t180854.next();) { Value x_77179 = t180854.now();
{
(void)({ const Value t180855 = P14_77158; ({ const Value t180856[] = {({ const Value t180857[] = {x_77179, Value((-53.6)), Value(3.0)}; call(G.ring3_3294, undefined, t180857, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180855, NM(154), SITE(116973), t180856, uint32_t(2)); }); });
(void)({ const Value t180858 = P14_77158; ({ const Value t180859[] = {({ const Value t180860[] = {x_77179, Value((-53.6)), Value(2.8)}; call(G.ring3_3294, undefined, t180860, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t180858, NM(156), SITE(116974), t180859, uint32_t(4)); }); });
(void)({ const Value t180861 = P14_77158; ({ const Value t180862[] = {glue({TX(2295), x_77179, TX(8815)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t180861, NM(156), SITE(116975), t180862, uint32_t(4)); }); });
}
}
{ double x_77180 = 39.0;
for (; (x_77180 < 63.0); (void)(x_77180 = (x_77180 + 4.0))) {
(void)({ const Value t180864 = P14_77158; ({ const Value t180865[] = {({ const Value t180866[] = {Value(x_77180), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box4_3295, undefined, t180866, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180864, NM(154), SITE(116976), t180865, uint32_t(2)); }); });
} }
(void)({ const Value t180867 = P14_77158; ({ const Value t180868[] = {({ const Value t180869[] = {TX(8816)}; call(G.s_3291, undefined, t180869, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180867, NM(154), SITE(116977), t180868, uint32_t(2)); }); });
(void)({ const Value t180870 = P14_77158; ({ const Value t180871[] = {({ const Value t180872[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180872, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t180870, NM(154), SITE(116978), t180871, uint32_t(2)); }); });
(void)({ const Value t180873 = P14_77158; ({ const Value t180874[] = {({ const Value t180875[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180875, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180873, NM(156), SITE(116979), t180874, uint32_t(4)); }); });
(void)({ const Value t180876 = P14_77158; ({ const Value t180877[] = {({ const Value t180878[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3294, undefined, t180878, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t180876, NM(192), SITE(116980), t180877, uint32_t(4)); }); });
for (Walk t180879(listed({Value(45.4), Value(50.0), Value(54.6)})); t180879.next();) { Value x_77181 = t180879.now();
(void)({ const Value t180880 = P14_77158; ({ const Value t180881[] = {glue({TX(2295), x_77181, TX(8817)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t180880, NM(156), SITE(116981), t180881, uint32_t(4)); }); });
}
(void)({ const Value t180882 = P14_77158; ({ const Value t180883[] = {TX(8818), Value(1.1), TX(1408), Value(1.0)}; invoke(t180882, NM(156), SITE(116982), t180883, uint32_t(4)); }); });
(void)({ const Value t180884 = P14_77158; ({ const Value t180885[] = {TX(8819), Value(1.1), TX(1408), Value(1.0)}; invoke(t180884, NM(156), SITE(116983), t180885, uint32_t(4)); }); });
(void)({ const Value t180886 = P14_77158; ({ const Value t180887[] = {({ const Value t180888[] = {TX(8820)}; call(G.s_3291, undefined, t180888, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1551)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t180886, NM(1708), SITE(116984), t180887, uint32_t(4)); }); });
(void)({ const Value t180889 = P14_77158; ({ const Value t180890[] = {({ const Value t180891[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box4_3295, undefined, t180891, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1551)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t180889, NM(1708), SITE(116985), t180890, uint32_t(4)); }); });
for (Walk t180892(listed({Value((-61.4)), Value((-65.2))})); t180892.next();) { Value y_77182 = t180892.now();
(void)({ const Value t180893 = P14_77158; ({ const Value t180894[] = {glue({TX(8821), y_77182, TX(8822)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180893, NM(156), SITE(116986), t180894, uint32_t(4)); }); });
}
(void)({ const Value t180895 = P14_77158; ({ const Value t180896[] = {({ const Value t180897[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3294, undefined, t180897, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t180895, NM(154), SITE(116987), t180896, uint32_t(2)); }); });
(void)({ const Value t180898 = P14_77158; ({ const Value t180899[] = {({ const Value t180900[] = {TX(8823)}; call(G.s_3291, undefined, t180900, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180898, NM(154), SITE(116988), t180899, uint32_t(2)); }); });
(void)({ const Value t180901 = P14_77158; ({ const Value t180902[] = {({ const Value t180903[] = {TX(8604)}; call(G.s_3291, undefined, t180903, uint32_t(1)); }), TX(1408)}; invoke(t180901, NM(154), SITE(116989), t180902, uint32_t(2)); }); });
(void)({ const Value t180904 = P14_77158; ({ const Value t180905[] = {({ const Value t180906[] = {TX(8694)}; call(G.s_3291, undefined, t180906, uint32_t(1)); }), TX(1408)}; invoke(t180904, NM(154), SITE(116990), t180905, uint32_t(2)); }); });
(void)({ const Value t180907 = P14_77158; ({ const Value t180908[] = {({ const Value t180909[] = {TX(8695)}; call(G.s_3291, undefined, t180909, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180907, NM(154), SITE(116991), t180908, uint32_t(2)); }); });
return undefined;
}
// draw 115500
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78880 = c[0]; 
Value s2_78881 = TX(11241);
(void)({ const Value t193592 = P14_78880; ({ const Value t193593[] = {s2_78881, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193592, NM(169), SITE(121577), t193593, uint32_t(2)); }); });
(void)({ const Value t193594 = P14_78880; ({ const Value t193595[] = {s2_78881, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t193594, NM(1710), SITE(121578), t193595, uint32_t(4)); }); });
(void)({ const Value t193596 = P14_78880; ({ const Value t193597[] = {s2_78881, Value(0.35), TX(1408), Value(0.8)}; invoke(t193596, NM(1709), SITE(121579), t193597, uint32_t(4)); }); });
(void)({ const Value t193598 = P14_78880; ({ const Value t193599[] = {({ const Value t193600[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193600, uint32_t(5)); }), TX(1408)}; invoke(t193598, NM(169), SITE(121580), t193599, uint32_t(2)); }); });
(void)({ const Value t193601 = P14_78880; ({ const Value t193602[] = {({ const Value t193603[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193603, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t193601, NM(1709), SITE(121581), t193602, uint32_t(4)); }); });
(void)({ const Value t193604 = P14_78880; ({ const Value t193605[] = {TX(11242), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t193604, NM(154), SITE(121582), t193605, uint32_t(2)); }); });
(void)({ const Value t193606 = P14_78880; ({ const Value t193607[] = {TX(11243), TX(1408)}; invoke(t193606, NM(154), SITE(121583), t193607, uint32_t(2)); }); });
Value r_78882 = TX(11244);
(void)({ const Value t193608 = P14_78880; ({ const Value t193609[] = {r_78882, Value(3.5), TX(1408), Value(1.0)}; invoke(t193608, NM(156), SITE(121584), t193609, uint32_t(4)); }); });
(void)({ const Value t193610 = P14_78880; ({ const Value t193611[] = {r_78882, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t193610, NM(156), SITE(121585), t193611, uint32_t(4)); }); });
(void)({ const Value t193612 = P14_78880; ({ const Value t193613[] = {TX(11245), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t193612, NM(156), SITE(121586), t193613, uint32_t(4)); }); });
(void)({ const Value t193614 = P14_78880; ({ const Value t193615[] = {({ const Value t193616[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3403, undefined, t193616, uint32_t(3)); }), TX(1408)}; invoke(t193614, NM(154), SITE(121587), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_78880; ({ const Value t193618[] = {({ const Value t193619[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193619, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193617, NM(154), SITE(121588), t193618, uint32_t(2)); }); });
(void)({ const Value t193620 = P14_78880; ({ const Value t193621[] = {({ const Value t193622[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193622, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t193620, NM(192), SITE(121589), t193621, uint32_t(4)); }); });
(void)({ const Value t193623 = P14_78880; ({ const Value t193624[] = {({ const Value t193625[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193625, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t193623, NM(154), SITE(121590), t193624, uint32_t(2)); }); });
(void)({ const Value t193626 = P14_78880; ({ const Value t193627[] = {({ const Value t193628[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193628, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193626, NM(156), SITE(121591), t193627, uint32_t(4)); }); });
return undefined;
}
// bonnet 117636
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79460 = c[0]; 
Value d_79461 = ({ const Value t197365[] = {TX(11999)}; call(G.shut_3318, undefined, t197365, uint32_t(1)); });
(void)({ const Value t197366 = P14_79460; ({ const Value t197367[] = {d_79461}; invoke(t197366, NM(154), SITE(123023), t197367, uint32_t(1)); }); });
(void)({ const Value t197368 = P14_79460; ({ const Value t197369[] = {d_79461, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t197368, NM(192), SITE(123024), t197369, uint32_t(4)); }); });
(void)({ const Value t197370 = P14_79460; ({ const Value t197371[] = {({ const Value t197372[] = {TX(12000)}; call(G.run4_3319, undefined, t197372, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197370, NM(156), SITE(123025), t197371, uint32_t(4)); }); });
(void)({ const Value t197373 = P14_79460; ({ const Value t197374[] = {({ const Value t197375[] = {TX(12001)}; call(G.run4_3319, undefined, t197375, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t197373, NM(156), SITE(123026), t197374, uint32_t(4)); }); });
(void)({ const Value t197376 = P14_79460; ({ const Value t197377[] = {({ const Value t197378[] = {Value((-34.6)), Value((-15.4)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197378, uint32_t(4)); }), TX(1410)}; invoke(t197376, NM(154), SITE(123027), t197377, uint32_t(2)); }); });
(void)({ const Value t197379 = P14_79460; ({ const Value t197380[] = {({ const Value t197381[] = {Value(83.4), Value((-15.6)), Value(2.4), Value(1.3)}; call(G.ov2_3320, undefined, t197381, uint32_t(4)); }), TX(1410)}; invoke(t197379, NM(154), SITE(123028), t197380, uint32_t(2)); }); });
(void)({ const Value t197382 = P14_79460; ({ const Value t197383[] = {({ const Value t197384[] = {TX(12002)}; call(G.run4_3319, undefined, t197384, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t197382, NM(156), SITE(123029), t197383, uint32_t(4)); }); });
return undefined;
}
// T44 118638
Value w13490(const Call& c) { (void)c;     Value P14_79679 = c[0]; 
return ({ const Value t199393 = get(get(P14_79679, NM(80), SITE(123704)), NM(537), SITE(123705)); truthy(t199393) ? t199393 : (truthy(get(get(P14_79679, NM(80), SITE(123706)), NM(1025), SITE(123707))) ? TX(2349) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// x 119723
Value f13574(double v_80215, Value s2_80213) { Globals& G = *now_; 
return ({ const Value t201423[] = {Value((num(s2_80213) * v_80215))}; call(G.N5_3479, undefined, t201423, uint32_t(1)); });
}
// function 120746
Value w13690(const Call& c) { (void)c;     Value v_80677 = c[0]; 
return Value((num(v_80677) / 255.0));
}
// quad 120879
Value f13706(Value a2_80789, Value b_80790, Value c2_80791, Value d_80792, Value col_80793, double k_80794, Box* n3_80787, Value v_80786) { 
if (({ Value t202874 = add(n3_80787->v, Value(54.0)); less(t202874, lengthOf(v_80786, SITE(125582)), 1); })) {
return undefined;
}
for (Walk t202875(listed({a2_80789, b_80790, c2_80791, a2_80789, c2_80791, d_80792})); t202875.next();) { Value p_80795 = t202875.now();
{
(void)({ double t202878 = ({ const double t202876 = num(n3_80787->v); n3_80787->v = Value((t202876 + 1.0)); t202876; }); ({ const Value t202877 = element(p_80795, 0.0); put(v_80786, Value(t202878), t202877); t202877; }); });
(void)({ double t202881 = ({ const double t202879 = num(n3_80787->v); n3_80787->v = Value((t202879 + 1.0)); t202879; }); ({ const Value t202880 = element(p_80795, 1.0); put(v_80786, Value(t202881), t202880); t202880; }); });
(void)({ double t202884 = ({ const double t202882 = num(n3_80787->v); n3_80787->v = Value((t202882 + 1.0)); t202882; }); ({ const Value t202883 = element(p_80795, 2.0); put(v_80786, Value(t202884), t202883); t202883; }); });
(void)({ const double t202886 = 0.0; put(v_80786, Value(({ const double t202885 = num(n3_80787->v); n3_80787->v = Value((t202885 + 1.0)); t202885; })), Value(t202886)); t202886; });
(void)({ const double t202888 = 0.0; put(v_80786, Value(({ const double t202887 = num(n3_80787->v); n3_80787->v = Value((t202887 + 1.0)); t202887; })), Value(t202888)); t202888; });
(void)({ double t202891 = ({ const double t202889 = num(n3_80787->v); n3_80787->v = Value((t202889 + 1.0)); t202889; }); ({ const double t202890 = (num(element(col_80793, 0.0)) / 255.0); put(v_80786, Value(t202891), Value(t202890)); t202890; }); });
(void)({ double t202894 = ({ const double t202892 = num(n3_80787->v); n3_80787->v = Value((t202892 + 1.0)); t202892; }); ({ const double t202893 = (num(element(col_80793, 1.0)) / 255.0); put(v_80786, Value(t202894), Value(t202893)); t202893; }); });
(void)({ double t202897 = ({ const double t202895 = num(n3_80787->v); n3_80787->v = Value((t202895 + 1.0)); t202895; }); ({ const double t202896 = (num(element(col_80793, 2.0)) / 255.0); put(v_80786, Value(t202897), Value(t202896)); t202896; }); });
(void)({ const double t202899 = k_80794; put(v_80786, Value(({ const double t202898 = num(n3_80787->v); n3_80787->v = Value((t202898 + 1.0)); t202898; })), Value(t202899)); t202899; });
}
}
return undefined;
}
// constructor 121636
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203716 = Value(array()); set(self, NM(156), t203716, SITE(126308)); t203716; });
(void)({ const Value t203717 = null; set(self, NM(815), t203717, SITE(126309)); t203717; });
(void)({ const double t203718 = 0.0; set(self, NM(516), Value(t203718), SITE(126310)); t203718; });
(void)({ const double t203719 = 0.0; set(self, NM(608), Value(t203719), SITE(126311)); t203719; });
(void)({ const Value t203720 = null; set(self, NM(141), t203720, SITE(126312)); t203720; });
(void)({ const double t203721 = 0.0; set(self, NM(80), Value(t203721), SITE(126313)); t203721; });
(void)({ const double t203722 = 0.0; set(self, NM(2532), Value(t203722), SITE(126314)); t203722; });
(void)({ const double t203723 = 0.0; set(self, NM(77), Value(t203723), SITE(126315)); t203723; });
(void)({ const double t203724 = 0.0; set(self, NM(2591), Value(t203724), SITE(126316)); t203724; });
(void)({ const double t203726 = ({ const double t203725 = 0.0; set(self, NM(3058), Value(t203725), SITE(126317)); t203725; }); set(self, NM(3059), Value(t203726), SITE(126318)); t203726; });
return self;
}
// function 121842
Value w13771(const Call& c) { (void)c;   const Value f3_81291 = c.fn->held_()[0]; const Value p_81293 = c.fn->held_()[1]; Box* i_81292 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t204235 = listOf(c[0]); Value u_81294 = element(t204235, 0.0); Value v_81295 = element(t204235, 1.0); Value k_81296 = c[1]; 
return ({ const Value t204236 = f3_81291; ({ const Value t204237[] = {({ Arr* t204238 = array(3); spread(t204238, p_81293); t204238->push(u_81294); t204238->push(v_81295); Value{t204238}; }), Value((num(add(Value((num(i_81292->v) * 6.0)), k_81296)) * 5.0))}; invoke(t204236, NM(150), SITE(126819), t204237, uint32_t(2)); }); });
}
// now3 122328
Value f13815(Value i_81610, Value gl_81507, Value lit6_81541) { 
return ({ const Value t205306 = gl_81507; ({ const Value t205307[] = {TX(12612), (truthy(({ const Value t205313 = get(i_81610, NM(180), SITE(127751)); !truthy(t205313) ? t205313 : Value(less(element(get(i_81610, NM(180), SITE(127752)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205311 = listed({Value(({ Value t205308 = element(lit6_81541, 0.0); (num(t205308) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127747)), 0.0)))); })), Value(({ Value t205309 = element(lit6_81541, 1.0); (num(t205309) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127748)), 1.0)))); })), Value(({ Value t205310 = element(lit6_81541, 2.0); (num(t205310) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127749)), 2.0)))); }))}); ({ const Value t205312[] = {Value(function(w13816, "", 1, {}, 2))}; invoke(t205311, NM(41), SITE(127750), t205312, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205306, NM(150), SITE(127753), t205307, uint32_t(2)); }); });
}
// mix8 122741
Value w13858(const Call& c) { (void)c;     Value a2_81845 = c[0]; Value b_81846 = c[1]; Value f3_81847 = c[2]; 
return add(a2_81845, Value(((num(b_81846) - num(a2_81845)) * num(f3_81847))));
}
// rad 122742
Value w13859(const Call& c) { (void)c;     Value d_81848 = c[0]; 
return Value((((num(d_81848) - 90.0) * M_PI) / 180.0));
}
// X 122987
double f13895(double i_81999, double n3_81993) { 
return ((-13.2) + ((i_81999 / n3_81993) * 26.4));
}
// p 123813
Value w13979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82473 = c[0]; Value t207143 = c[1]; if (t207143.undef()) t207143 = Value(true); Value shut3_82474 = t207143; 
return ({ const Value t207144[] = {({ const Value t207146 = (equal(Value(kindOf(t_82473)), TX(86)) ? ({ const Value t207145[] = {t_82473}; call(G.list2_3641, undefined, t207145, uint32_t(1)); }) : t_82473); ({ const Value t207147[] = {Value(function(w13980, "", 1, {self}, 2))}; invoke(t207146, NM(41), SITE(129431), t207147, uint32_t(1)); }); }), shut3_82474}; call(G.curve3_3642, undefined, t207144, uint32_t(2)); });
}
// before 124699
Value w14067(const Call& c) { (void)c;     Value D9_82810 = c[0]; Value P14_82811 = c[1]; Value far6_82812 = c[2]; 
if (!truthy(far6_82812)) {
{
(void)({ const Value t208406 = P14_82811; ({ const Value t208407[] = {({ const Value t208408 = D9_82810; ({ const Value t208409[] = {listed({listed({Value(70.0), Value((-3.0))}), listed({Value(100.0), Value((-4.6))})}), Value(false)}; invoke(t208408, NM(571), SITE(130060), t208409, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208406, NM(156), SITE(130061), t208407, uint32_t(4)); }); });
(void)({ const Value t208410 = P14_82811; ({ const Value t208411[] = {({ const Value t208412 = D9_82810; ({ const Value t208413[] = {listed({listed({Value(84.0), Value((-3.6))}), listed({Value(84.4), Value((-24.0))})}), Value(false)}; invoke(t208412, NM(571), SITE(130062), t208413, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208410, NM(156), SITE(130063), t208411, uint32_t(4)); }); });
}
}
return undefined;
}
// seatOf 125532
Value w14127(const Call& c) { (void)c;     Value P14_82988 = c[0]; Value i_82989 = c[1]; 
Value h4_82990 = element(made(SHAPE(1974), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_82989);
if (!truthy(h4_82990)) {
return undefined;
}
const Value t209362 = listOf(h4_82990); Value w_82991 = element(t209362, 0.0); Value y_82992 = element(t209362, 1.0);
(void)({ const Value t209363 = P14_82988; ({ const Value t209364[] = {glue({TX(2295), Value((-num(w_82991))), TX(25), y_82992, TX(2312), Value(((-num(w_82991)) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), Value((num(w_82991) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), w_82991, TX(25), y_82992, TX(2296), add(w_82991, Value(3.0)), TX(12992), Value(((-num(w_82991)) - 3.0)), TX(12993)}), y_82992, Value((num(y_82992) - 14.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t209363, NM(192), SITE(130552), t209364, uint32_t(4)); }); });
return undefined;
}
// clamp14 125842
Value w14160(const Call& c) { (void)c;     Value x_83174 = c[0]; Value t209823 = c[1]; if (t209823.undef()) t209823 = Value(0.0); Value a2_83175 = t209823; Value t209824 = c[2]; if (t209824.undef()) t209824 = Value(1.0); Value b_83176 = t209824; 
return (less(x_83174, a2_83175, 0) ? a2_83175 : (less(x_83174, b_83176, 1) ? b_83176 : x_83174));
}
// lensOf 125849
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value i_83177 = c[0]; 
return ({ Value t209826; t209826 = ({ const Value t209827 = element(G.BIKES3_3695, i_83177); if (t209827.none()) goto L209825; get(t209827, NM(603), SITE(130978)); }); L209825: t209826; });
}
// function 126713
Value w14306(const Call& c) { (void)c;   const Value s2_83438 = c.fn->held_()[0];  Value p2_83442 = c[0]; 
Value q2_83443 = ({ const Value t210503 = get(s2_83438, NM(3138), SITE(131373)); !t210503.none() ? t210503 : Value(0.7); }); Value u_83444 = get(s2_83438, NM(93), SITE(131374));
(void)({ const Value t210504 = p2_83442; ({ const Value t210505[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(13076), Value(0.0)}; invoke(t210504, NM(97), SITE(131375), t210505, uint32_t(6)); }); });
(void)({ const Value t210506 = p2_83442; ({ const Value t210507[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(13077), Value(0.0)}; invoke(t210506, NM(97), SITE(131376), t210507, uint32_t(6)); }); });
(void)({ const Value t210508 = p2_83442; ({ const Value t210509[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(13078), Value(0.0)}; invoke(t210508, NM(97), SITE(131377), t210509, uint32_t(6)); }); });
{ double n3_83449 = 0.0;
for (; (n3_83449 < 9.0); (n3_83449 = (n3_83449 + 1.0))) {
{
double X_83450 = ((0.05 + Jmod((Jmod(({ double t210511 = (n3_83449 * 0.06); (t210511 - (num(u_83444) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t210512 = p2_83442; ({ const Value t210513[] = {Value(X_83450), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_83449) & i32(1.0))) ? TX(2399) : TX(2396)), Value(0.0)}; invoke(t210512, NM(97), SITE(131378), t210513, uint32_t(6)); }); });
}
} }
(void)({ const Value t210514 = p2_83442; ({ const Value t210515[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(13079), Value(0.006)}; invoke(t210514, NM(156), SITE(131379), t210515, uint32_t(3)); }); });
double a2_83445 = (0.16 + (0.03 * std::sin((num(u_83444) * 0.7)))); double b_83446 = (0.15 + (0.04 * std::sin(((num(u_83444) * 0.53) + 1.0))));
(void)({ const Value t210516 = p2_83442; ({ const Value t210517[] = {({ const Value t210518 = get(s2_83438, NM(169), SITE(131380)); !t210518.none() ? t210518 : Value(36.0); }), Value(b_83446), Value(0.2), Value(0.055), made(SHAPE(1981), {({ const Value t210519 = get(s2_83438, NM(3159), SITE(131381)); !t210519.none() ? t210519 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210516, NM(898), SITE(131382), t210517, uint32_t(5)); }); });
(void)({ const Value t210520 = p2_83442; ({ const Value t210521[] = {({ const Value t210522 = get(s2_83438, NM(100), SITE(131383)); !t210522.none() ? t210522 : Value(0.0); }), Value(a2_83445), Value(0.125), Value(0.068), made(SHAPE(1981), {({ const Value t210523 = get(s2_83438, NM(2666), SITE(131384)); !t210523.none() ? t210523 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210520, NM(898), SITE(131385), t210521, uint32_t(5)); }); });
if (truthy(get(s2_83438, NM(1115), SITE(131386)))) {
{
(void)({ const Value t210524 = p2_83442; ({ const Value t210525[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(13080), Value(0.0)}; invoke(t210524, NM(97), SITE(131387), t210525, uint32_t(6)); }); });
(void)({ const Value t210526 = p2_83442; ({ const Value t210527[] = {get(s2_83438, NM(1115), SITE(131388)), Value(0.16), Value(0.355), Value(0.036), TX(1445)}; invoke(t210526, NM(93), SITE(131389), t210527, uint32_t(5)); }); });
}
}
double bad_83447 = (1.0 - num(q2_83443));
{ double n3_83451 = 0.0;
for (; (n3_83451 < (70.0 * bad_83447)); (n3_83451 = (n3_83451 + 1.0))) {
{
double r_83452 = Jmod(std::fabs((std::sin(({ double t210529 = (n3_83451 * 91.7); (t210529 + (std::floor((num(u_83444) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_83453 = Jmod(std::fabs((std::sin(({ double t210530 = (n3_83451 * 47.3); (t210530 + (std::floor((num(u_83444) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t210531 = p2_83442; ({ const Value t210532[] = {Value((0.05 + (r_83452 * 0.39))), Value((0.095 + (z_83453 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_83451) & i32(1.0))) ? TX(13081) : TX(13082)), Value(0.0)}; invoke(t210531, NM(97), SITE(131390), t210532, uint32_t(6)); }); });
}
} }
double y_83448 = (0.095 + (0.31 - Jmod((num(u_83444) * (0.05 + (0.2 * bad_83447))), 0.31)));
(void)({ const Value t210533 = p2_83442; ({ const Value t210534[] = {Value(0.05), Value(y_83448), Value(0.39), Value((0.02 + (0.03 * bad_83447))), TX(5024), Value(0.0)}; invoke(t210533, NM(97), SITE(131391), t210534, uint32_t(6)); }); });
if (less(get(p2_83442, NM(107), SITE(131392)), Value(55.0), 1)) {
{ double n3_83454 = 0.0;
for (; (n3_83454 < 15.0); (n3_83454 = (n3_83454 + 1.0))) {
(void)({ const Value t210536 = p2_83442; ({ const Value t210537[] = {Value(0.05), Value((0.1 + (n3_83454 * 0.0205))), Value(0.39), Value(0.006), TX(473), Value(0.0)}; invoke(t210536, NM(97), SITE(131393), t210537, uint32_t(6)); }); });
} }
}
return undefined;
}
// aero 127114
Value w14360(const Call& c) { (void)c;     Value p_83588 = c[0]; Value G14_83589 = c[1]; Value t210935 = c[2]; if (t210935.undef()) t210935 = Value(0.0); Value pitch_83590 = t210935; Value t210936 = c[3]; if (t210936.undef()) t210936 = Value(0.0); Value j_83591 = t210936; Value t210937 = c[4]; if (t210937.undef()) t210937 = Value(object()); Value o_83592 = t210937; 
return ({ const Value t210938 = p_83588; ({ const Value t210939[] = {Value(0.0), get(G14_83589, NM(97), SITE(131608)), Value(function(w14361, "", 1, {G14_83589, j_83591, o_83592}, 2)), pitch_83590}; invoke(t210938, NM(404), SITE(131609), t210939, uint32_t(4)); }); });
}
// state 127236
Value w14383(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 127260
Value w14388(const Call& c) { (void)c;     Value p3_83679 = c[0]; 
(void)({ const Value t211133 = p3_83679; ({ const Value t211134[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5419), Value(0.05)}; invoke(t211133, NM(156), SITE(131732), t211134, uint32_t(3)); }); });
(void)({ const Value t211135 = p3_83679; ({ const Value t211136[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(2404)}; invoke(t211135, NM(97), SITE(131733), t211136, uint32_t(5)); }); });
(void)({ const Value t211137 = p3_83679; ({ const Value t211138[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t211137, NM(280), SITE(131734), t211138, uint32_t(5)); }); });
return undefined;
}
// heads 127758
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value o_83896 = c[0]; 
return ({ const Value t211507[] = {o_83896, Value(G.STAND2_3829), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211507, uint32_t(6)); });
}
// gap 127779
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value o_83904 = c[0]; Value u_83905 = c[1]; 
double s2_83906 = (0.5 + ({ double t211526 = (0.5 * std::cos((num(u_83905) * 2.4))); (t211526 * (less(u_83905, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t211527[] = {o_83904, Value(G.STAND2_3829), Value((-2.0)), Value(0.0), TX(13227), TX(13227)}; call(G.pose2_3845, undefined, t211527, uint32_t(6)); });
(void)({ const double t211528 = 0.3; put(o_83904, Value(9.0), Value(t211528)); t211528; });
(void)({ const double t211529 = 0.32; put(o_83904, Value(11.0), Value(t211529)); t211529; });
(void)({ const double t211531 = (-num(({ const Value t211530[] = {Value(0.05), Value(0.18), Value(s2_83906)}; call(G.mix13_3811, undefined, t211530, uint32_t(3)); }))); put(o_83904, Value(13.0), Value(t211531)); t211531; });
return undefined;
}
// body 128930
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84289 = c[0]; Value dt_84290 = c[1]; Value v_84291 = c[2]; Value w_84292 = c[3]; 
Value p_84293 = get(self, NM(2268), SITE(133007)); Value c2_84294 = get(self, NM(99), SITE(133008)); Value q2_84295 = (truthy(get(self, NM(2003), SITE(133010))) ? Value(0.0) : ({ const Value t212956[] = {({ const Value t212957 = get(t_84289, NM(192), SITE(133009)); truthy(t212957) ? t212957 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3810, undefined, t212956, uint32_t(3)); })); double W6_84296 = ({ double t212958 = G.TAU60_3804; (t212958 * num(get(c2_84294, NM(2405), SITE(133011)))); }); double n3_84297 = Jmax(1.0, std::ceil((num(dt_84290) / 0.008))); double h4_84298 = (num(dt_84290) / n3_84297); double want_84299 = ({ double t212960 = ({ double t212959 = (num(q2_84295) * num(get(c2_84294, NM(3168), SITE(133012)))); (t212959 * G.D5_3805); }); (t212960 * ((equal(get(self, NM(9), SITE(133013)), TX(1209)) && less(q2_84295, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_84300 = ({ const Value t212961 = get(c2_84294, NM(169), SITE(133014)); truthy(t212961) ? t212961 : Value((equal(get(self, NM(9), SITE(133016)), TX(7983)) ? (num(get(self, NM(1087), SITE(133015))) * 0.36) : 0.0)); }); Value hc_84301 = ({ const Value t212962 = get(c2_84294, NM(3232), SITE(133017)); truthy(t212962) ? t212962 : Value(0.62); });
{ double i_84305 = 0.0;
for (; (i_84305 < n3_84297); (i_84305 = (i_84305 + 1.0))) {
{
(void)({ const Value t212964 = p_84293; const Value t212966 = get(t212964, NM(3201), SITE(133018)); const Value t212967 = add(t212966, Value((({ double t212968 = (((want_84299 - num(get(p_84293, NM(143), SITE(133019)))) * W6_84296) * W6_84296); (t212968 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3201), SITE(133020))))); }) * h4_84298))); set(t212964, NM(3201), t212967, SITE(133021)); t212967; });
(void)({ const Value t212969 = p_84293; const Value t212971 = get(t212969, NM(143), SITE(133022)); const Value t212972 = add(t212971, Value((num(get(p_84293, NM(3201), SITE(133023))) * h4_84298))); set(t212969, NM(143), t212972, SITE(133024)); t212972; });
(void)({ const Value t212973 = p_84293; const Value t212975 = get(t212973, NM(3200), SITE(133025)); const Value t212976 = add(t212975, Value((({ double t212977 = ((((-num(get(p_84293, NM(3174), SITE(133026)))) * W6_84296) * W6_84296) * 1.2); (t212977 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3200), SITE(133027))))); }) * h4_84298))); set(t212973, NM(3200), t212976, SITE(133028)); t212976; });
(void)({ const Value t212980 = ({ const Value t212978[] = {({ Value t212979 = get(p_84293, NM(3174), SITE(133029)); add(t212979, Value((num(get(p_84293, NM(3200), SITE(133030))) * h4_84298))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3810, undefined, t212978, uint32_t(3)); }); set(p_84293, NM(3174), t212980, SITE(133031)); t212980; });
if (truthy(({ const Value t212981 = b_84300; !truthy(t212981) ? t212981 : Value(!truthy(get(self, NM(2003), SITE(133032)))); }))) {
{
Value a2_84306 = get(p_84293, NM(1058), SITE(133033)); double r22_84307 = (({ double t212982 = (num(b_84300) * num(b_84300)); (t212982 + (num(hc_84301) * num(hc_84301))); }) + 0.2); double up6_84308 = ({ double t212985 = (num(q2_84295) * ({ double t212983 = (num(hc_84301) * std::cos(num(a2_84306))); (t212983 + (num(b_84300) * std::sin(num(a2_84306)))); })); (t212985 - ({ double t212984 = (num(b_84300) * std::cos(num(a2_84306))); (t212984 - (num(hc_84301) * std::sin(num(a2_84306)))); })); });
(void)({ const Value t212986 = p_84293; const Value t212988 = get(t212986, NM(3199), SITE(133034)); const Value t212989 = add(t212988, Value((({ double t212991 = ({ double t212990 = ((G.G11_3806 * up6_84308) / r22_84307); (t212990 - (less(a2_84306, Value(0.1), 1) ? ((num(a2_84306) - 0.1) * 55.0) : 0.0)); }); (t212991 - (num(get(p_84293, NM(3199), SITE(133035))) * 5.0)); }) * h4_84298))); set(t212986, NM(3199), t212989, SITE(133036)); t212989; });
(void)({ const Value t212992 = add(a2_84306, Value((num(get(p_84293, NM(3199), SITE(133037))) * h4_84298))); set(p_84293, NM(1058), t212992, SITE(133038)); t212992; });
if (less(get(p_84293, NM(1058), SITE(133039)), Value(0.0), 0)) {
{
if (less(get(p_84293, NM(3199), SITE(133040)), Value((-0.3)), 0)) {
(void)({ const Value t212993 = p_84293; const Value t212995 = get(t212993, NM(3200), SITE(133041)); const double t212996 = (num(t212995) - 0.1); set(t212993, NM(3200), Value(t212996), SITE(133042)); t212996; });
}
(void)({ const double t212997 = 0.0; set(p_84293, NM(1058), Value(t212997), SITE(133043)); t212997; });
(void)({ const double t212998 = 0.0; set(p_84293, NM(3199), Value(t212998), SITE(133044)); t212998; });
}
}
}
} else {
(void)({ const double t213000 = ({ const double t212999 = 0.0; set(p_84293, NM(3199), Value(t212999), SITE(133045)); t212999; }); set(p_84293, NM(1058), Value(t213000), SITE(133046)); t213000; });
}
}
} }
bool run9_84302 = (less(get(t_84289, NM(2178), SITE(133047)), Value(0.0), 1) && less(get(t_84289, NM(1780), SITE(133048)), Value(0.0), 1)); bool crank7_84303 = (!run9_84302 && less(get(t_84289, NM(2252), SITE(133049)), Value(0.0), 1));
(void)({ const double t213007 = (equal(get(self, NM(9), SITE(133052)), TX(1209)) ? 0.0 : (({ double t213006 = ({ double t213004 = ({ Value t213003 = ({ const Value t213001[] = {Value((((num(w_84292) - num(v_84291)) / 9.0) - 0.15))}; call(G.clamp18_3810, undefined, t213001, uint32_t(1)); }); (num(t213003) * num(({ const Value t213002[] = {Value((1.0 - (num(v_84291) / 25.0)))}; call(G.clamp18_3810, undefined, t213002, uint32_t(1)); }))); }); (t213004 * (less(get(t_84289, NM(57), SITE(133050)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t213006 * std::sin((({ Value t213005 = get(self, NM(94), SITE(133051)); (num(t213005) * G.TAU60_3804); }) * 11.5))); }) * 0.022)); set(p_84293, NM(787), Value(t213007), SITE(133053)); t213007; });
Value idle5_84304 = (run9_84302 ? ({ const Value t213008[] = {Value((1.35 - ({ Value t213011 = ({ const Value t213009 = get(t_84289, NM(28), SITE(133054)); truthy(t213009) ? t213009 : Value(0.0); }); (num(t213011) / (num(({ const Value t213010 = get(get(self, NM(3178), SITE(133055)), NM(1748), SITE(133056)); truthy(t213010) ? t213010 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3810, undefined, t213008, uint32_t(1)); }) : Value((crank7_84303 ? 0.8 : 0.0)));
(void)({ const double t213017 = ({ double t213016 = ((num(idle5_84304) * num(get(c2_84294, NM(2078), SITE(133057)))) * 0.01); (t213016 * std::sin(({ double t213015 = ({ Value t213012 = get(self, NM(94), SITE(133058)); (num(t213012) * G.TAU60_3804); }); (t213015 * Jmin(13.0, ({ double t213014 = (crank7_84303 ? 4.0 : (num(({ const Value t213013 = get(t_84289, NM(28), SITE(133059)); truthy(t213013) ? t213013 : Value(0.0); })) / 60.0)); (t213014 * num(get(c2_84294, NM(3169), SITE(133060)))); }))); }))); }); set(p_84293, NM(2078), Value(t213017), SITE(133061)); t213017; });
(void)({ const Value t213018 = p_84293; const Value t213020 = get(t213018, NM(3175), SITE(133062)); const Value t213021 = add(t213020, Value(({ double t213024 = ({ Value t213023 = (truthy(get(self, NM(1939), SITE(133066))) ? ({ const Value t213022[] = {get(self, NM(78), SITE(133063)), get(get(self, NM(1939), SITE(133064)), NM(6), SITE(133065))}; call(G.flatDrop_3876, undefined, t213022, uint32_t(2)); }) : Value(0.0)); (num(t213023) - num(get(p_84293, NM(3175), SITE(133067)))); }); (t213024 * Jmin(1.0, (num(dt_84290) * 14.0))); }))); set(t213018, NM(3175), t213021, SITE(133068)); t213021; });
return undefined;
}
// mix14 130119
Value w14584(const Call& c) { (void)c;     Value a2_84884 = c[0]; Value b_84885 = c[1]; Value f3_84886 = c[2]; 
return add(a2_84884, Value(((num(b_84885) - num(a2_84884)) * num(f3_84886))));
}
// function 132010
Value w14778(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217441 = self; ({ const Value t217442[] = {get(self, NM(78), SITE(137344)), get(self, NM(93), SITE(137345))}; invoke(t217441, NM(1812), SITE(137346), t217442, uint32_t(2)); }); });
}
// worry 132208
Value w14794(const Call& c) { (void)c;     Value c2_85874 = c[0]; 
return ({ const Value t217523 = get(get(c2_85874, NM(907), SITE(137446)), NM(823), SITE(137447)); !truthy(t217523) ? t217523 : Value(less(get(c2_85874, NM(1999), SITE(137448)), Value(0.0), 1)); });
}
// function 133351
Value w15004(const Call& c) { (void)c;     Value e_86311 = c[0]; 
return Value((({ Value t219786 = ({ const Value t219782 = e_86311; ({ const Value t219783[] = {TX(97), TX(168), TX(13171)}; invoke(t219782, NM(6), SITE(139269), t219783, uint32_t(3)); }); }); (num(t219786) * num(({ const Value t219784 = e_86311; ({ const Value t219785[] = {Value((-1.0)), Value(4.0)}; invoke(t219784, NM(350), SITE(139270), t219785, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133394
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value e_86350 = c[0]; 
return Value((({ double t220115 = ({ double t220112 = ({ Value t220109 = ({ Value t220108 = ({ const Value t220105 = e_86350; ({ const Value t220106[] = {Value(2200.0)}; invoke(t220105, NM(173), SITE(139405), t220106, uint32_t(1)); }); }); add(t220108, Value((0.3 * num(({ const Value t220107[] = {e_86350, TX(1764), TX(1765)}; call(G.at9_3975, undefined, t220107, uint32_t(3)); }))))); }); (num(t220109) * ((!equal(get(e_86350, NM(62), SITE(139406)), TX(11)) && equal(get(e_86350, NM(1789), SITE(139407)), Value(0.0))) ? 0.0 : 1.0)); }); (t220112 * num(({ const Value t220110 = e_86350; ({ const Value t220111[] = {Value(4.0), Value(10.0)}; invoke(t220110, NM(350), SITE(139408), t220111, uint32_t(2)); }); }))); }); (t220115 * num(({ const Value t220113 = e_86350; ({ const Value t220114[] = {Value(265.0), Value(112.0)}; invoke(t220113, NM(368), SITE(139409), t220114, uint32_t(2)); }); }))); }) * 0.35));
}
// function 133456
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value e_86412 = c[0]; 
return ({ const Value t220473[] = {get(e_86412, NM(70), SITE(139590)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220473, uint32_t(3)); });
}
// function 133571
Value w15160(const Call& c) { (void)c;     Value e_86475 = c[0]; 
return Value((({ double t220787 = ({ double t220786 = ({ Value t220783 = ({ const Value t220781 = e_86475; ({ const Value t220782[] = {Value(1100.0)}; invoke(t220781, NM(173), SITE(139732), t220782, uint32_t(1)); }); }); (num(t220783) * double((less(get(e_86475, NM(68), SITE(139733)), Value(13.5), 1) && less(get(e_86475, NM(68), SITE(139734)), Value(19.0), 0)))); }); (t220786 * num(({ const Value t220784 = e_86475; ({ const Value t220785[] = {Value(2.0), Value(8.0)}; invoke(t220784, NM(350), SITE(139735), t220785, uint32_t(2)); }); }))); }); (t220787 * double(less(get(e_86475, NM(70), SITE(139736)), Value(8.0), 1))); }) * 0.7));
}
// function 133607
Value w15193(const Call& c) { (void)c;     Value e_86508 = c[0]; 
return Value((({ Value t221002 = ({ Value t220998 = get(e_86508, NM(292), SITE(139851)); add(t220998, Value((0.5 * num(get(e_86508, NM(3414), SITE(139852)))))); }); (num(t221002) * num(({ Value t221001 = ({ const Value t220999 = e_86508; ({ const Value t221000[] = {TX(77), TX(1760)}; invoke(t220999, NM(6), SITE(139853), t221000, uint32_t(2)); }); }); add(t221001, Value((0.5 * double(equal(get(e_86508, NM(348), SITE(139854)), TX(13512)))))); }))); }) * 0.55));
}
// function 133623
Value w15208(const Call& c) { (void)c;     Value e_86523 = c[0]; 
return Value((({ Value t221089 = ({ const Value t221085 = e_86523; ({ const Value t221086[] = {TX(7380)}; invoke(t221085, NM(6), SITE(139905), t221086, uint32_t(1)); }); }); (num(t221089) * ({ double t221088 = (num(get(e_86523, NM(3414), SITE(139906))) * 1.8); (t221088 + ({ double t221087 = (0.5 * num(get(e_86523, NM(3416), SITE(139907)))); (t221087 * num(get(e_86523, NM(223), SITE(139908)))); })); })); }) * 1.2));
}
// function 133668
Value w15260(const Call& c) { (void)c;     Value e_86575 = c[0]; 
return ({ const Value t221465 = e_86575; ({ const Value t221466[] = {TX(185)}; invoke(t221465, NM(6), SITE(140116), t221466, uint32_t(1)); }); });
}
// function 134264
Value w15345(const Call& c) { (void)c;     Value a2_86879 = c[0]; Value b_86880 = c[1]; 
return Value(({ double t222663 = ({ Value t222661 = element(b_86880, 2.0); (num(t222661) * Jpow(10.0, (num(element(b_86880, 1.0)) / 20.0))); }); (t222663 - ({ Value t222662 = element(a2_86879, 2.0); (num(t222662) * Jpow(10.0, (num(element(a2_86879, 1.0)) / 20.0))); })); }));
}
// function 134498
Value w15371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_86974 = c.fn->held_()[0];  Value k_86976 = c[0]; 
return ({ const Value t223024 = ({ const bool t223016 = equal(k_86976, name_86974); t223016 ? Value(t223016) : ({ const Value t223015 = ({ const Value t223009 = k_86976; ({ const Value t223010[] = {name_86974}; invoke(t223009, NM(325), SITE(141537), t223010, uint32_t(1)); }); }); !truthy(t223015) ? t223015 : ({ const Value t223011 = regex(TX(13592), ""); ({ const Value t223012[] = {({ const Value t223013 = k_86976; ({ const Value t223014[] = {lengthOf(name_86974, SITE(141538))}; invoke(t223013, NM(187), SITE(141539), t223014, uint32_t(1)); }); })}; invoke(t223011, NM(186), SITE(141540), t223012, uint32_t(1)); }); }); }); }); !truthy(t223024) ? t223024 : ({ const Value t223023 = ({ const Value t223018 = ({ const Value t223017 = get(element(get(self, NM(3327), SITE(141541)), k_86976), NM(868), SITE(141542)); truthy(t223017) ? t223017 : listed({get(self, NM(62), SITE(141543))}); }); ({ const Value t223019[] = {get(self, NM(62), SITE(141544))}; invoke(t223018, NM(241), SITE(141545), t223019, uint32_t(1)); }); }); truthy(t223023) ? t223023 : ({ const bool t223022 = equal(get(self, NM(62), SITE(141546)), TX(1553)); !t223022 ? Value(t223022) : ({ const Value t223020 = G.UNDER_GLASS_4019; ({ const Value t223021[] = {name_86974}; invoke(t223020, NM(10), SITE(141547), t223021, uint32_t(1)); }); }); }); }); });
}
// function 134913
Value w15419(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_87137 = c.fn->held_()[0];  Value x_87140 = c[0]; 
if (!truthy(x_87140)) {
(void)({ const Value t223653 = get(self, NM(2742), SITE(142157)); ({ const Value t223654[] = {id_87137}; invoke(t223653, NM(471), SITE(142158), t223654, uint32_t(1)); }); });
}
return x_87140;
}
// D9 134959
Value f15429(Value s2_87160, Value c2_87147) { 
Value d_87161 = ({ const Value t223777 = c2_87147; ({ const Value t223778[] = {Value(0.4)}; invoke(t223777, NM(3391), SITE(142310), t223778, uint32_t(1)); }); });
(void)({ const Value t223779 = s2_87160; set(get(d_87161, NM(3392), SITE(142311)), NM(470), t223779, SITE(142312)); t223779; });
return d_87161;
}
// eddies 135048
Value w15432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87179 = c[0]; Value seed2_87180 = c[1]; Value t223809 = c[2]; if (t223809.undef()) t223809 = Value(0.0); Value h4_87181 = t223809; 
Value t_87182 = get(self, NM(93), SITE(142358)); double n3_87183 = ({ double t223814 = ({ double t223812 = (std::sin(({ double t223810 = (num(t_87182) * 1.27); (t223810 + (num(seed2_87180) * 5.0)); })) * 0.4); (t223812 + (std::sin(({ double t223811 = (num(t_87182) * 3.1); (t223811 + (num(seed2_87180) * 11.0)); })) * 0.3)); }); (t223814 + (std::sin(({ double t223813 = (num(t_87182) * 0.43); (t223813 + (num(seed2_87180) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t223819 = Jmin(1.0, (num(d_87179) / 800.0)); (t223819 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t223818 = ({ Value t223816; t223816 = ({ const Value t223817 = get(get(self, NM(3463), SITE(142359)), NM(586), SITE(142360)); if (t223817.none()) goto L223815; get(t223817, NM(237), SITE(142361)); }); L223815: t223816; }); !t223818.none() ? t223818 : Value(3.0); })))))); }) * ((0.9 * n3_87183) - 0.35))));
}
// function 135358
Value w15460(const Call& c) { (void)c;   Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_87358 = c[0]; Value n3_87359 = c[1]; 
double y_87360 = 0.0;
{ double i_87361 = 0.0;
for (; less(Value(i_87361), n3_87359, 0); (i_87361 = (i_87361 + 1.0))) {
(void)({ double t224344 = i_87361; ({ const double t224343 = (y_87360 = ({ double t224342 = y_87360; (t224342 + (0.32 * ({ double t224341 = f15455(r_87323); (t224341 - y_87360); }))); })); put(x_87358, Value(t224344), Value(t224343)); t224343; }); });
} }
return undefined;
}
// function 135361
Value w15461(const Call& c) { (void)c;   const Value c2_87322 = c.fn->held_()[0]; Box* r_87323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_87362 = c[0]; Value n3_87363 = c[1]; 
double y_87364 = 0.0; double a2_87365 = 0.0;
double p_87366 = (34.0 / num(get(c2_87322, NM(3497), SITE(142816))));
{ double i_87367 = 0.0;
for (; less(Value(i_87367), n3_87363, 0); (i_87367 = (i_87367 + 1.0))) {
{
if ((((f15455(r_87323) * 0.5) + 0.5) < p_87366)) {
(void)(a2_87365 = ({ double t224346 = a2_87365; (t224346 + (0.12 / (0.06 + std::fabs(f15455(r_87323))))); }));
}
(void)(a2_87365 = ({ double t224347 = a2_87365; (t224347 * (1.0 - (260.0 / num(get(c2_87322, NM(3497), SITE(142817)))))); }));
(void)(y_87364 = ({ double t224348 = f15455(r_87323); (t224348 * Jmin(a2_87365, 1.6)); }));
(void)({ double t224350 = i_87367; ({ const double t224349 = (0.3 * y_87364); put(x_87362, Value(t224350), Value(t224349)); t224349; }); });
}
} }
return undefined;
}
// q_ 137289
double f15643(Value v_88303) { 
return (Jround((num(v_88303) / 10.0)) * 10.0);
}
Value w15643(const Call& c) { (void)c;  return Value(f15643(c[0])); }
// waits 138012
Value w15701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3276), SITE(146036)))) {
return made(SHAPE(2022), {get(self, NM(3276), SITE(146037))});
}
return ((!truthy(get(self, NM(2236), SITE(146042))) || !truthy(get(self, NM(90), SITE(146043)))) ? null : (truthy(get(self, NM(1441), SITE(146041))) ? ({ const Value t227817 = get(self, NM(1441), SITE(146038)); invoke(t227817, NM(1550), SITE(146039), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(892), SITE(146040))) ? null : made(SHAPE(1921), {G.START_17}))));
}
// guide 138240
Value w15730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_88620 = c[0]; 
if (equal(({ const Value t228179 = ({ Value t228176; t228176 = ({ const Value t228178 = get(({ const Value t228177 = get(self, NM(3283), SITE(146489)); invoke(t228177, NM(3540), SITE(146490), nullptr, uint32_t(0)); }), NM(2184), SITE(146491)); if (t228178.none()) goto L228175; get(t228178, NM(831), SITE(146492)); }); L228175: t228176; }); !t228179.none() ? t228179 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_88621 = !truthy(({ Value t228181; t228181 = ({ const Value t228182 = get(self, NM(3541), SITE(146493)); if (t228182.none()) goto L228180; get(t228182, NM(1661), SITE(146494)); }); L228180: t228181; })); Value D9_88622 = get(self, NM(850), SITE(146495)); Value f3_88623 = get(self, NM(414), SITE(146496)); Value n3_88624 = get(self, NM(831), SITE(146497)); Value fresh4_88625 = ({ const Value t228185 = n3_88624; !truthy(t228185) ? t228185 : Value(({ double t228184 = ({ Value t228183 = get(self, NM(94), SITE(146498)); (num(t228183) - num(get(n3_88624, NM(93), SITE(146499)))); }); less(Value(t228184), get(n3_88624, NM(123), SITE(146500)), 0); })); }); Value booked_88626 = ({ const Value t228187 = ({ const Value t228186 = get(D9_88622, NM(335), SITE(146501)); !truthy(t228186) ? t228186 : Value(!truthy(get(D9_88622, NM(404), SITE(146502)))); }); !truthy(t228187) ? t228187 : Value(!equal(get(f3_88623, NM(494), SITE(146503)), TX(13451))); }); bool rest5_88627 = equal(({ Value t228189; t228189 = ({ const Value t228190 = get(f3_88623, NM(496), SITE(146504)); if (t228190.none()) goto L228188; get(t228190, NM(9), SITE(146505)); }); L228188: t228189; }), TX(18)); Value key7_88628 = (rest5_88627 ? ({ const Value t228195 = ({ Value t228192; t228192 = ({ const Value t228193 = get(self, NM(3283), SITE(146506)); const Value t228194 = get(t228193, NM(167), SITE(146507)); if (t228194.none()) goto L228191; call(t228194, t228193, nullptr, uint32_t(0)); }); L228191: t228192; }); truthy(t228195) ? t228195 : TX(4587); }) : TX(4483));
Value k_88630 = (truthy(booked_88626) ? TX(13695) : (truthy(({ const Value t228196 = fresh4_88625; !truthy(t228196) ? t228196 : Value(!equal(get(n3_88624, NM(107), SITE(146509)), TX(2241))); })) ? get(n3_88624, NM(107), SITE(146508)) : TX(26)));
if (!truthy(k_88630)) {
return null;
}
Value next3_88631 = (equal(k_88630, TX(189)) ? ({ const Value t228197 = get(self, NM(90), SITE(146510)); ({ const Value t228198[] = {get(self, NM(1680), SITE(146511)), TX(17)}; invoke(t228197, NM(371), SITE(146512), t228198, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t228200 = ({ const Value t228199 = booked_88626; !truthy(t228199) ? t228199 : fresh4_88625; }); !truthy(t228200) ? t228200 : Value(equal(get(n3_88624, NM(107), SITE(146513)), TX(2241))); }))) {
return f15731(glue({TX(13696), key7_88628, TX(13697)}), TX(2606), undefined, rest5_88627, n3_88624);
}
if (equal(k_88630, TX(13695))) {
return f15731(glue({TX(13698), ({ const Value t228201[] = {get(f3_88623, NM(3526), SITE(146514))}; call(far6_88620, undefined, t228201, uint32_t(1)); }), (truthy(({ Value t228203; t228203 = ({ const Value t228204 = get(self, NM(3544), SITE(146515)); if (t228204.none()) goto L228202; get(t228204, NM(1657), SITE(146516)); }); L228202: t228203; })) ? TX(13699) : TX(26))}), TX(2606), undefined, rest5_88627, n3_88624);
}
return (equal(k_88630, TX(1406)) ? f15731(glue({TX(13700), (auto3_88621 ? (rest5_88627 ? TX(13701) : TX(13702)) : (rest5_88627 ? TX(13703) : (truthy(({ Value t228206; t228206 = ({ const Value t228208 = get(({ const Value t228207 = get(self, NM(3283), SITE(146517)); invoke(t228207, NM(3540), SITE(146518), nullptr, uint32_t(0)); }), NM(2184), SITE(146519)); if (t228208.none()) goto L228205; get(t228208, NM(850), SITE(146520)); }); L228205: t228206; })) ? TX(13704) : TX(13705))))}), TX(2606), Value(false), rest5_88627, n3_88624) : (equal(k_88630, TX(2984)) ? f15731(TX(13706), TX(26), undefined, rest5_88627, n3_88624) : f15731(glue({TX(13707), (truthy(next3_88631) ? glue({TX(13708), ({ const Value t228209[] = {Value(({ Value t228210 = get(next3_88631, NM(81), SITE(146521)); (num(t228210) - num(get(self, NM(1680), SITE(146522)))); }))}; call(far6_88620, undefined, t228209, uint32_t(1)); })}) : TX(13709))}), TX(26), undefined, rest5_88627, n3_88624)));
}
// between5 139539
Value w15835(const Call& c) { (void)c;     Value s2_88947 = c[0]; Value a2_88948 = c[1]; Value b_88949 = c[2]; 
return add(a2_88948, Value(({ double t229169 = (num(b_88949) - num(a2_88948)); (t229169 * f4367(s2_88947)); })));
}
// title 140387
Value w15993(const Call& c) { (void)c;      
return TX(13847);
}
// function 142445
Value w16274(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1]; const bool away3_89770 = truthy(c.fn->held_()[2]);  Value f3_89804 = c[0]; 
return ({ const Value t231918 = listed({TX(2701), TX(2707)}); ({ const Value t231919[] = {Value(function(w16275, "", 1, {f3_89804, c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231918, NM(41), SITE(149993), t231919, uint32_t(1)); }); });
}
// paint 142460
Value w16285(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89817 = c[0]; Value id_89818 = c[1]; 
Value c2_89819 = ({ const Value t231956[] = {s2_89817, id_89818}; call(G.own7_4226, undefined, t231956, uint32_t(2)); });
if (!truthy(c2_89819)) {
return ({ const Value t231957 = G.V2_4347; ({ const Value t231958[] = {s2_89817}; invoke(t231957, NM(2079), SITE(150031), t231958, uint32_t(1)); }); });
}
Value now3_89820 = ({ const Value t231959[] = {c2_89819}; call(G.coatOf_4212, undefined, t231959, uint32_t(1)); });
return made(SHAPE(2297), {TX(3894), TX(14398), glue({({ const Value t231960[] = {get(c2_89819, NM(78), SITE(150032))}; call(G.The_4154, undefined, t231960, uint32_t(1)); }), TX(13893), ({ const Value t231962 = get(({ const Value t231961[] = {get(c2_89819, NM(78), SITE(150033)), now3_89820}; call(G.paintOf2_1073, undefined, t231961, uint32_t(2)); }), NM(86), SITE(150034)); invoke(t231962, NM(1872), SITE(150035), nullptr, uint32_t(0)); }), TX(14399)}), get(c2_89819, NM(78), SITE(150036)), now3_89820, listed({TX(178), get(c2_89819, NM(1), SITE(150037))}), listed({made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150038)), TX(14400), ({ const Value t231964 = ({ Value t231963 = G.PAINTS_1068; element(t231963, get(c2_89819, NM(78), SITE(150039))); }); ({ const Value t231965[] = {Value(function(w16287, "", 2, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231964, NM(41), SITE(150040), t231965, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150041)), TX(14401), ({ const Value t231968 = ({ const Value t231966 = global(NM(2), SITE(150042)); ({ const Value t231967[] = {G.WILD3_1071}; invoke(t231966, NM(3), SITE(150043), t231967, uint32_t(1)); }); }); ({ const Value t231969[] = {Value(function(w16288, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231968, NM(41), SITE(150044), t231969, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89819, NM(78), SITE(150045)), TX(14402), ({ const Value t231970 = G.PLAIN3_1072; ({ const Value t231971[] = {Value(function(w16289, "", 1, {c2_89819, now3_89820, s2_89817}, 2))}; invoke(t231970, NM(41), SITE(150046), t231971, uint32_t(1)); }); })})})});
}
// one7 142463
Value f16286(Value v_89822, Value n3_89823, Value c2_89819, Value now3_89820, Value s2_89817) { Globals& G = *now_; 
return ({ const Value t231972[] = {n3_89823, listed({TX(747), get(c2_89819, NM(1), SITE(150047)), v_89822}), made(SHAPE(2299), {({ const Value t231973[] = {get(c2_89819, NM(78), SITE(150048)), v_89822}; call(G.sprayPrice_4213, undefined, t231973, uint32_t(2)); }), v_89822, (equal(v_89822, now3_89820) ? TX(13889) : (truthy(({ const Value t231976 = get(c2_89819, NM(1804), SITE(150049)); truthy(t231976) ? t231976 : Value(({ Value t231975 = get(c2_89819, NM(892), SITE(150050)); less(t231975, ({ const Value t231974[] = {s2_89817}; call(G.stamp2_4225, undefined, t231974, uint32_t(1)); }), 1); })); })) ? TX(2631) : TX(26)))})}; call(G.ch_4341, undefined, t231972, uint32_t(3)); });
}
// leave 142580
Value w16341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232301 = get(self, NM(3283), SITE(150428)); needObject(t232301); Value S37_89921 = get(t232301, NM(616), SITE(150429)); Value host4_89922 = get(t232301, NM(2052), SITE(150430)); Value r_89923 = get(S37_89921, NM(2158), SITE(150431)); Value t_89924 = get(host4_89922, NM(907), SITE(150432));
if (truthy(({ const bool t232302 = !truthy(r_89923); t232302 ? Value(t232302) : get(r_89923, NM(892), SITE(150433)); }))) {
return undefined;
}
if (truthy(get(r_89923, NM(385), SITE(150434)))) {
{
(void)({ const Value t232303 = self; ({ const Value t232304[] = {r_89923, t_89924}; invoke(t232303, NM(2147), SITE(150435), t232304, uint32_t(2)); }); });
Value km_89925 = ({ const Value t232305 = self; ({ const Value t232306[] = {r_89923}; invoke(t232305, NM(305), SITE(150436), t232306, uint32_t(1)); }); });
if (truthy(({ const bool t232313 = ((less(km_89925, Value(0.3), 1) || less(get(r_89923, NM(1936), SITE(150437)), Value(0.2), 1)) || (({ Value t232307 = get(r_89923, NM(3638), SITE(150438)); !equal(t232307, ({ 0.0; undefined; })); }) && ({ Value t232308 = get(t_89924, NM(1780), SITE(150439)); less(t232308, Value((num(get(get(r_89923, NM(898), SITE(150440)), NM(1780), SITE(150441))) - 1.0)), 0); }))); t232313 ? Value(t232313) : ({ const Value t232312 = ({ const Value t232311 = ({ const Value t232309[] = {get(get(r_89923, NM(898), SITE(150442)), NM(78), SITE(150443))}; call(G.doomOf_164, undefined, t232309, uint32_t(1)); }); !truthy(t232311) ? t232311 : ({ const Value t232310[] = {get(get(self, NM(3283), SITE(150444)), NM(616), SITE(150445)), r_89923}; call(G.settled_4356, undefined, t232310, uint32_t(2)); }); }); !truthy(t232312) ? t232312 : Value(less(get(t_89924, NM(1800), SITE(150446)), Value(0.0), 2)); }); }))) {
(void)({ const Value t232314 = self; ({ const Value t232315[] = {r_89923, made(SHAPE(2316), {km_89925, get(r_89923, NM(1936), SITE(150447)), get(r_89923, NM(1937), SITE(150448)), get(r_89923, NM(3638), SITE(150449)), Value((truthy(get(r_89923, NM(86), SITE(150452))) ? ({ Value t232316 = get(r_89923, NM(1127), SITE(150450)); (num(t232316) / num(get(r_89923, NM(86), SITE(150451)))); }) : 0.0)), get(t_89924, NM(1780), SITE(150453)), get(t_89924, NM(1800), SITE(150454)), get(t_89924, NM(1824), SITE(150455)), Value((less(get(t_89924, NM(1810), SITE(150456)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_89924, NM(1939), SITE(150457)), Value(0.0), 1)), ({ Arr* t232317 = array(1); spread(t232317, get(r_89923, NM(1791), SITE(150458))); Value{t232317}; }), get(self, NM(62), SITE(150459))})}; invoke(t232314, NM(390), SITE(150460), t232315, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t232321 = !truthy(get(r_89923, NM(2201), SITE(150461))); !t232321 ? Value(t232321) : ({ const bool t232320 = less(get(t_89924, NM(1681), SITE(150462)), Value(1.0), 3); t232320 ? Value(t232320) : ({ const Value t232318 = self; ({ const Value t232319[] = {r_89923, t_89924}; invoke(t232318, NM(454), SITE(150463), t232319, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t232322 = self; ({ const Value t232323[] = {r_89923, ({ const Value t232324 = self; ({ const Value t232325[] = {t_89924}; invoke(t232324, NM(2210), SITE(150464), t232325, uint32_t(1)); }); })}; invoke(t232322, NM(390), SITE(150465), t232323, uint32_t(2)); }); });
}
}
(void)({ const bool t232326 = true; set(r_89923, NM(892), Value(t232326), SITE(150466)); t232326; });
(void)({ const Value t232327 = self; invoke(t232327, NM(61), SITE(150467), nullptr, uint32_t(0)); });
return undefined;
}
// function 142794
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_90036 = c.fn->held_()[0];   
return ({ const Value t232649 = get(self, NM(167), SITE(150926)); !truthy(t232649) ? t232649 : ({ const Value t232647 = host4_90036; ({ const Value t232648[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t232647, NM(2174), SITE(150927), t232648, uint32_t(2)); }); }); });
}
// function 143440
Value w16430(const Call& c) { (void)c;   const Value c2_90118 = c.fn->held_()[0];  Value p_90124 = c[0]; 
double f3_90125 = std::fabs(std::sin((num(get(c2_90118, NM(93), SITE(151160))) * 31.0)));
(void)({ const Value t232845 = p_90124; ({ const Value t232846[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232845, NM(586), SITE(151161), t232846, uint32_t(6)); }); });
(void)({ const Value t232847 = p_90124; ({ const Value t232848[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_90125) + 0.003)), TX(3749), Value(0.0)}; invoke(t232847, NM(586), SITE(151162), t232848, uint32_t(6)); }); });
(void)({ const Value t232849 = p_90124; ({ const Value t232850[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(14559), Value(0.0)}; invoke(t232849, NM(97), SITE(151163), t232850, uint32_t(6)); }); });
return undefined;
}
// function 144324
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90430 = c[0]; 
(void)({ const Value t233609 = p2_90430; ({ const Value t233610[] = {TX(14623), TX(3884)}; invoke(t233609, NM(755), SITE(151823), t233610, uint32_t(2)); }); });
(void)({ const Value t233611 = p2_90430; ({ const Value t233612[] = {TX(14624), TX(3884)}; invoke(t233611, NM(755), SITE(151824), t233612, uint32_t(2)); }); });
(void)({ const Value t233613 = p2_90430; ({ const Value t233614[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14625)}; invoke(t233613, NM(97), SITE(151825), t233614, uint32_t(5)); }); });
(void)({ const Value t233615 = p2_90430; ({ const Value t233616[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4425}; invoke(t233615, NM(80), SITE(151826), t233616, uint32_t(4)); }); });
(void)({ const Value t233617 = p2_90430; ({ const Value t233618[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(197), Value(0.014)}; invoke(t233617, NM(146), SITE(151827), t233618, uint32_t(7)); }); });
(void)({ const Value t233619 = p2_90430; ({ const Value t233620[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(2474), Value(0.008)}; invoke(t233619, NM(156), SITE(151828), t233620, uint32_t(3)); }); });
return undefined;
}
// function 144813
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90559 = c[0]; 
(void)({ const Value t233977 = p2_90559; ({ const Value t233978[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4438, Value(0.008)}; invoke(t233977, NM(156), SITE(152038), t233978, uint32_t(3)); }); });
(void)({ const Value t233979 = p2_90559; ({ const Value t233980[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4438}; invoke(t233979, NM(80), SITE(152039), t233980, uint32_t(4)); }); });
return undefined;
}
// function 144837
Value w16613(const Call& c) { (void)c;     Value c2_90570 = c[0]; 
return ({ const Value t234011 = c2_90570; ({ const Value t234012[] = {TX(3658), Value(function(w16614, "", 1, {c2_90570}, 2))}; invoke(t234011, NM(2073), SITE(152063), t234012, uint32_t(2)); }); });
}
// function 144837
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90570 = c.fn->held_()[0];  Value p_90571 = c[0]; 
if (!truthy(get(get(c2_90570, NM(81), SITE(152064)), NM(3662), SITE(152065)))) {
(void)({ const Value t234013[] = {p_90571, get(c2_90570, NM(93), SITE(152066)), get(get(c2_90570, NM(81), SITE(152067)), NM(3663), SITE(152068))}; call(G.kettle_4448, undefined, t234013, uint32_t(3)); });
}
return undefined;
}
// function 144899
Value w16631(const Call& c) { (void)c;     Value c2_90607 = c[0]; 
double u_90608 = (0.5 + (0.5 * std::sin((num(get(c2_90607, NM(93), SITE(152161))) * 0.23)))); Value q2_90609 = get(get(get(c2_90607, NM(601), SITE(152162)), NM(6), SITE(152163)), NM(3667), SITE(152164));
(void)({ const Value t234097 = get(c2_90607, NM(571), SITE(152165)); ({ const Value t234098[] = {({ const Value t234099 = c2_90607; ({ const Value t234100[] = {add(get(q2_90609, NM(0), SITE(152166)), Value(0.93))}; invoke(t234099, NM(76), SITE(152167), t234100, uint32_t(1)); }); }), Value(({ Value t234101 = get(get(c2_90607, NM(2067), SITE(152168)), NM(799), SITE(152169)); (num(t234101) - (2.95 * num(get(get(c2_90607, NM(2067), SITE(152170)), NM(107), SITE(152171))))); })), Value(function(w16632, "", 1, {Value(u_90608)}, 2))}; invoke(t234097, NM(6), SITE(152172), t234098, uint32_t(3)); }); });
return undefined;
}
// S18 145824
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value t_90925 = c[0]; Value a2_90926 = c[1]; Value b_90927 = c[2]; 
return ({ const Value t234875[] = {Value(({ double t234876 = (num(t_90925) - num(a2_90926)); (t234876 / (num(b_90927) - num(a2_90926))); }))}; call(G.ease15_4513, undefined, t234875, uint32_t(1)); });
}
// at 146762
Value w16916(const Call& c) { (void)c;   const Value h4_91236 = c.fn->held_()[0]; const Value g_91235 = c.fn->held_()[1];  Value t_91238 = c[0]; 
return made(SHAPE(2351), {({ const Value t235872 = h4_91236; ({ const Value t235873[] = {t_91238}; invoke(t235872, NM(6), SITE(153478), t235873, uint32_t(1)); }); }), listed({({ const Value t235874 = g_91235; ({ const Value t235875[] = {t_91238}; invoke(t235874, NM(6), SITE(153479), t235875, uint32_t(1)); }); })})});
}
// function 147091
Value w16967(const Call& c) { (void)c;     Value c2_91345 = c[0]; 
const Value t236220 = c2_91345; needObject(t236220); Value P14_91346 = get(t236220, NM(601), SITE(153669)); Value V3_91347 = get(t236220, NM(2067), SITE(153670)); Value t_91348 = get(t236220, NM(93), SITE(153671)); double u_91349 = Jmod((num(t_91348) * 0.5), 7.0);
if (!equal(get(get(get(c2_91345, NM(331), SITE(153672)), NM(524), SITE(153673)), NM(1818), SITE(153674)), TX(1268))) {
return undefined;
}
Value a2_91350 = add(add(get(P14_91346, NM(99), SITE(153675)), Value(1.2)), Value(((u_91349 < 2.0) ? 0.0 : ((u_91349 < 3.0) ? ((u_91349 - 2.0) * 0.5) : ((u_91349 < 5.5) ? 0.5 : (0.5 - (((u_91349 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t236221 = get(c2_91345, NM(571), SITE(153676)); ({ const Value t236222[] = {({ const Value t236223 = c2_91345; ({ const Value t236224[] = {a2_91350}; invoke(t236223, NM(76), SITE(153677), t236224, uint32_t(1)); }); }), Value(({ Value t236225 = get(V3_91347, NM(799), SITE(153678)); (num(t236225) - (0.84 * num(get(V3_91347, NM(107), SITE(153679))))); })), Value(function(w16968, "", 1, {Value(u_91349)}, 2))}; invoke(t236221, NM(6), SITE(153680), t236222, uint32_t(3)); }); });
return undefined;
}
// shed 147336
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value d_91519 = c[0]; 
return made(SHAPE(2372), {TX(2590), listed({({ Obj* t236646 = object(6); copyInto(t236646, d_91519); t236646->put(NM(392), TX(4168)); t236646->put(NM(78), Value(19.0)); t236646->put(NM(1818), get(d_91519, NM(107), SITE(153920))); t236646->put(NM(68), Value((truthy(({ const Value t236647[] = {d_91519}; call(G.kin2_4568, undefined, t236647, uint32_t(1)); })) ? 17.0 : 19.6))); t236646->put(NM(857), ({ Value t236648 = made(SHAPE(802), {G.shedV10_6063, G.shedTruck_6064, G.shedStar_6065, G.shedBlown_6066}); element(t236648, get(d_91519, NM(107), SITE(153921))); })); Value{t236646}; })})});
}
// function 148889
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91778 = c[0]; 
return ({ const Value t237065[] = {p2_91778}; call(G.creeper_3723, undefined, t237065, uint32_t(1)); });
}
// function 148910
Value w17130(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91797 = c[0]; 
const Value t237103 = c2_91797; needObject(t237103); Value P14_91798 = get(t237103, NM(601), SITE(154233)); Value near11_91799 = add(get(P14_91798, NM(420), SITE(154234)), Value(1.0)); Value w_91800 = ({ const Value t237104[] = {get(c2_91797, NM(878), SITE(154235)), Value((num(get(P14_91798, NM(37), SITE(154236))) - 0.4))}; construct(G.Way2_4405, t237104, uint32_t(2)); }); Value h4_91801 = ({ const Value t237105[] = {TX(2705), get(P14_91798, NM(420), SITE(154237))}; construct(G.Way2_4405, t237105, uint32_t(2)); });
(void)({ const Value t237108 = ({ const Value t237106 = w_91800; ({ const Value t237107[] = {Value((num(get(P14_91798, NM(420), SITE(154238))) - 0.78)), Value(1.3)}; invoke(t237106, NM(886), SITE(154239), t237107, uint32_t(2)); }); }); ({ const Value t237109[] = {Value(1.0)}; invoke(t237108, NM(613), SITE(154240), t237109, uint32_t(1)); }); });
Value t_91802 = get(w_91800, NM(93), SITE(154241));
(void)({ const Value t237118 = ({ const Value t237116 = ({ const Value t237114 = ({ const Value t237112 = ({ const Value t237110 = w_91800; ({ const Value t237111[] = {TX(45), Value(3.2)}; invoke(t237110, NM(890), SITE(154242), t237111, uint32_t(2)); }); }); ({ const Value t237113[] = {TX(728), Value(3.0)}; invoke(t237112, NM(890), SITE(154243), t237113, uint32_t(2)); }); }); ({ const Value t237115[] = {TX(773), Value(1.6)}; invoke(t237114, NM(890), SITE(154244), t237115, uint32_t(2)); }); }); ({ const Value t237117[] = {Value((num(get(P14_91798, NM(37), SITE(154245))) - 0.5)), Value(1.3)}; invoke(t237116, NM(886), SITE(154246), t237117, uint32_t(2)); }); }); ({ const Value t237119[] = {Value(1.0)}; invoke(t237118, NM(82), SITE(154247), t237119, uint32_t(1)); }); });
(void)({ const Value t237128 = ({ const Value t237126 = ({ const Value t237124 = ({ const Value t237122 = ({ const Value t237120 = h4_91801; ({ const Value t237121[] = {Value((num(t_91802) - 0.4))}; invoke(t237120, NM(903), SITE(154248), t237121, uint32_t(1)); }); }); ({ const Value t237123[] = {Value((-1.0))}; invoke(t237122, NM(613), SITE(154249), t237123, uint32_t(1)); }); }); ({ const Value t237125[] = {TX(922), Value(6.0)}; invoke(t237124, NM(890), SITE(154250), t237125, uint32_t(2)); }); }); ({ const Value t237127[] = {TX(969), Value(2.0)}; invoke(t237126, NM(890), SITE(154251), t237127, uint32_t(2)); }); }); invoke(t237128, NM(82), SITE(154252), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {add(({ const Value t237129[] = {w_91800, h4_91801}; call(G.long_4652, undefined, t237129, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_91802, Value(0.2)), TX(3060), TX(15031)}), listed({add(t_91802, Value(4.2)), TX(2705), TX(15031)})}), Value(array()), Value(function(w17131, "at", 1, {h4_91801, w_91800}, 2))});
}
// at 148988
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91867 = c.fn->held_()[0]; const Value x_91866 = c.fn->held_()[1]; const Value G14_91865 = c.fn->held_()[2]; const Value t0_91868 = c.fn->held_()[3];  Value t_91869 = c[0]; 
Value m3_91870 = ({ const Value t237276 = w_91867; ({ const Value t237277[] = {t_91869}; invoke(t237276, NM(6), SITE(154387), t237277, uint32_t(1)); }); });
if (equal(get(m3_91870, NM(84), SITE(154388)), TX(673))) {
(void)({ double t237279 = (num(x_91866) - 0.42); f4698(m3_91870, Value(t237279), Value(({ double t237278 = Jmin(1.25, (num(get(G14_91865, NM(401), SITE(154389))) * 0.72)); (t237278 + (0.06 * std::sin((num(t_91869) * 5.0)))); })), undefined); });
}
return made(SHAPE(2350), {m3_91870, (truthy(({ const Value t237280[] = {t_91869, add(t0_91868, Value(3.2)), add(t0_91868, Value(4.0))}; call(G.on9_4650, undefined, t237280, uint32_t(3)); })) ? listed({Value(function(w17156, "", 1, {t_91869, t0_91868, x_91866, G14_91865}, 2))}) : Value(array()))});
}
// HOST 149915
Value w17303(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92267 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92267)) ? get(element(G.OWN9_4603, room7_92267), NM(2052), SITE(155429)) : room7_92267);
}
// person 150473
Value w17393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92542 = c[0]; Value m3_92543 = c[1]; Value s2_92544 = c[2]; 
Value V3_92545 = get(self, NM(2067), SITE(156559)); double y_92546 = ({ double t239587 = ({ Value t239585 = get(V3_92545, NM(33), SITE(156560)); (num(t239585) - ({ Value t239584 = ({ const Value t239583 = get(m3_92543, NM(33), SITE(156561)); truthy(t239583) ? t239583 : Value(0.0); }); (num(t239584) * num(get(V3_92545, NM(107), SITE(156562)))); })); }); (t239587 - (truthy(get(m3_92543, NM(74), SITE(156565))) ? ({ double t239586 = (equal(get(self, NM(392), SITE(156563)), TX(2707)) ? 0.13 : 0.2); (t239586 * num(get(V3_92545, NM(107), SITE(156564)))); }) : 0.0)); }); Value a2_92547 = ({ const Value t239588 = V3_92545; ({ const Value t239589[] = {get(m3_92543, NM(0), SITE(156566))}; invoke(t239588, NM(76), SITE(156567), t239589, uint32_t(1)); }); }); Value L2_92548 = ({ const Value t239592 = ({ Value t239591 = G.LOOKS4_4651; element(t239591, ({ const Value t239590 = get(m3_92543, NM(351), SITE(156568)); truthy(t239590) ? t239590 : get(m3_92543, NM(877), SITE(156569)); })); }); truthy(t239592) ? t239592 : get(G.LOOKS4_4651, NM(878), SITE(156570)); });
(void)({ double t239593 = (0.3 * num(get(V3_92545, NM(107), SITE(156571)))); double t239594 = Jmax(2.0, (0.055 * num(get(V3_92545, NM(107), SITE(156572))))); f1825(x_92542, a2_92547, Value(y_92546), Value(t239593), Value(t239594), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_92549 = ({ Obj* t239595 = object(4); copyInto(t239595, L2_92548); copyInto(t239595, m3_92543); t239595->put(NM(107), ({ const Value t239596 = get(L2_92548, NM(107), SITE(156573)); truthy(t239596) ? t239596 : Value(1.0); })); t239595->put(NM(94), get(self, NM(93), SITE(156574))); Value{t239595}; });
if (truthy(({ const bool t239599 = ({ Value t239597 = get(o_92549, NM(79), SITE(156575)); !equal(t239597, ({ 0.0; undefined; })); }); !t239599 ? Value(t239599) : ({ const Value t239598 = get(o_92549, NM(10), SITE(156576)); truthy(t239598) ? t239598 : get(o_92549, NM(601), SITE(156577)); }); }))) {
(void)({ const double t239600 = 1.0; set(o_92549, NM(606), Value(t239600), SITE(156578)); t239600; });
}
(void)eraseName(o_92549, NM(0));
(void)eraseName(o_92549, NM(33));
(void)f465(x_92542, a2_92547, Value(y_92546), get(V3_92545, NM(107), SITE(156579)), o_92549);
if (truthy(({ const Value t239606 = ({ const Value t239604 = ({ Value t239602; t239602 = ({ const Value t239603 = get(self, NM(1980), SITE(156580)); if (t239603.none()) goto L239601; get(t239603, NM(1844), SITE(156581)); }); L239601: t239602; }); !truthy(t239604) ? t239604 : Value(equal(get(m3_92543, NM(10), SITE(156582)), TX(235))); }); !truthy(t239606) ? t239606 : Value((({ Value t239605 = get(V3_92545, NM(107), SITE(156583)); (num(t239605) * num(get(G.Pen4_3708, NM(74), SITE(156584)))); }) > 30.0)); }))) {
{
Value d_92550 = ({ const Value t239607 = get(m3_92543, NM(85), SITE(156585)); truthy(t239607) ? t239607 : Value(1.0); });
(void)({ const Value t239609 = ({ const Value t239608[] = {x_92542, get(V3_92545, NM(107), SITE(156586))}; construct(G.Pen4_3708, t239608, uint32_t(2)); }); ({ const Value t239610[] = {add(a2_92547, Value(({ double t239611 = (num(d_92550) * 0.33); (t239611 * num(get(V3_92545, NM(107), SITE(156587)))); }))), Value((y_92546 - ({ double t239613 = (({ Value t239612 = get(m3_92543, NM(79), SITE(156588)); equal(t239612, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t239613 * num(get(V3_92545, NM(107), SITE(156589)))); }))), Value(function(w17394, "", 1, {self}, 2))}; invoke(t239609, NM(6), SITE(156590), t239610, uint32_t(3)); }); });
}
}
return undefined;
}
// play 151246
Value w17535(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92897 = c[0]; 
return f5325(c2_92897, d_92895);
}
// live 151784
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value p_93172 = c[0]; Value c2_93173 = c[1]; 
const Value t241117 = c2_93173; needObject(t241117); Value t_93174 = get(t241117, NM(93), SITE(157716)); Value T4_93175 = get(t241117, NM(798), SITE(157717)); Value L2_93176 = ({ const Value t241118 = G.barn_4795; ({ const Value t241119[] = {c2_93173}; invoke(t241118, NM(233), SITE(157718), t241119, uint32_t(1)); }); }); Value car3_93177 = ({ const Value t241121 = c2_93173; Value t241120 = get(t241121, NM(898), SITE(157719)); if (!truthy(t241120)) { t241120 = ({ const Value t241122 = construct(G.ShopCar_4383, nullptr, uint32_t(0)); ({ const Value t241123[] = {get(get(get(c2_93173, NM(755), SITE(157721)), NM(1886), SITE(157722)), NM(78), SITE(157723)), get(get(get(c2_93173, NM(755), SITE(157724)), NM(1886), SITE(157725)), NM(990), SITE(157726)), ({ const Value t241129 = ({ Value t241125; t241125 = ({ const Value t241126 = get(c2_93173, NM(755), SITE(157727)); const Value t241127 = get(t241126, NM(3178), SITE(157728)); if (t241127.none()) goto L241124; ({ const Value t241128[] = {get(get(get(c2_93173, NM(755), SITE(157729)), NM(1886), SITE(157730)), NM(78), SITE(157731))}; call(t241127, t241126, t241128, uint32_t(1)); }); }); L241124: t241125; }); truthy(t241129) ? t241129 : Value(object()); })}; invoke(t241122, NM(150), SITE(157732), t241123, uint32_t(3)); }); }); set(t241121, NM(898), t241120, SITE(157720)); } t241120; }); double u_93178 = Jpow(num(({ const Value t241130[] = {t_93174, Value((G.PULL_4783 + 0.1)), Value((G.PULL_4783 + 1.35))}; call(G.st_4762, undefined, t241130, uint32_t(3)); })), 1.25); Value run9_93179 = get(c2_93173, NM(304), SITE(157733)); Value turn4_93180 = get(c2_93173, NM(3738), SITE(157734)); double jolt_93181 = (truthy(turn4_93180) ? ({ double t241131 = (std::sin((num(T4_93175) * 46.0)) * 0.006); (t241131 + (std::sin((num(T4_93175) * 31.0)) * 0.004)); }) : (truthy(run9_93179) ? ({ double t241133 = (std::sin((num(T4_93175) * 83.0)) * 0.0022); (t241133 * (1.0 + (2.5 * std::exp(((-num(({ const Value t241132 = get(c2_93173, NM(1997), SITE(157735)); truthy(t241132) ? t241132 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t241134 = p_93172; ({ const Value t241135[] = {Value(G.D0_4787), Value(G.FLOOR2_4790), Value(({ double t241136 = G.D1_4788; (t241136 - G.D0_4787); })), Value((({ double t241137 = G.DH_4789; (t241137 - G.FLOOR2_4790); }) + 0.0)), Value(function(w17612, "", 1, {t_93174, Value(jolt_93181), car3_93177, c2_93173, Value(u_93178), T4_93175, L2_93176}, 2))}; invoke(t241134, NM(254), SITE(157736), t241135, uint32_t(5)); }); });
(void)({ const Value t241138[] = {p_93172, c2_93173, Value(true)}; call(G.hens_4794, undefined, t241138, uint32_t(3)); });
return undefined;
}
// function 151922
Value w17632(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value a2_93285 = c[0]; 
(void)({ const Value t241358 = p_93265; ({ const Value t241359[] = {Value((num(a2_93285) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15307)}; invoke(t241358, NM(97), SITE(157855), t241359, uint32_t(5)); }); });
(void)({ const Value t241360 = p_93265; ({ const Value t241361[] = {listed({listed({a2_93285, Value(0.3)}), listed({a2_93285, Value(4.7)})}), TX(15308), Value(0.1)}; invoke(t241360, NM(215), SITE(157856), t241361, uint32_t(3)); }); });
(void)({ const Value t241362 = p_93265; ({ const Value t241363[] = {listed({listed({Value((num(a2_93285) - 0.62)), Value(4.74)}), listed({add(a2_93285, Value(0.62)), Value(4.74)})}), TX(15308), Value(0.07)}; invoke(t241362, NM(215), SITE(157857), t241363, uint32_t(3)); }); });
for (Walk t241364(listed({Value((-1.0)), Value(1.0)})); t241364.next();) { Value s2_93286 = t241364.now();
(void)({ const Value t241365 = p_93265; ({ const Value t241366[] = {listed({listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.7)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.62)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.84)}), listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.86)})}), TX(2446)}; invoke(t241365, NM(571), SITE(157858), t241366, uint32_t(2)); }); });
}
return undefined;
}
// at11 152530
Value f17710(Value s2_93537, Value fx2_93538, Value fy2_93539, double X_93540, double Y_93541) { 
return made(SHAPE(2475), {s2_93537, Value((X_93540 - (num(fx2_93538) * num(s2_93537)))), Value((Y_93541 - (num(fy2_93539) * num(s2_93537))))});
}
// wall 152562
Value w17716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242269 = self; needObject(t242269); Value L2_93564 = get(t242269, NM(190), SITE(158607)); Value w_93565 = get(t242269, NM(32), SITE(158608)); Value pd_93566 = get(t242269, NM(3747), SITE(158609)); double s2_93567 = ({ double t242270 = (1700.0 / (num(w_93565) * num(pd_93566))); Jmin(t242270, num((truthy(get(self, NM(423), SITE(158611))) ? Value(1.0) : get(L2_93564, NM(5), SITE(158610))))); }); Value c2_93568 = ({ const Value t242271 = self; ({ const Value t242272[] = {Value(((num(w_93565) * num(pd_93566)) * s2_93567)), Value(((num(get(L2_93564, NM(798), SITE(158612))) * num(pd_93566)) * s2_93567))}; invoke(t242271, NM(1461), SITE(158613), t242272, uint32_t(2)); }); }); Value x_93569 = ({ const Value t242273 = c2_93568; ({ const Value t242274[] = {TX(304)}; invoke(t242273, NM(592), SITE(158614), t242274, uint32_t(1)); }); }); Value P14_93570 = get(L2_93564, NM(2491), SITE(158615)); Value R3_93571 = ({ const Value t242275[] = {Value(5.0)}; call(G.rng8_4822, undefined, t242275, uint32_t(1)); }); Value r_93572 = get(L2_93564, NM(392), SITE(158616));
(void)({ const Value t242276 = x_93569; ({ const Value t242277[] = {Value((num(pd_93566) * s2_93567)), Value((num(pd_93566) * s2_93567))}; invoke(t242276, NM(128), SITE(158617), t242277, uint32_t(2)); }); });
(void)({ const Value t242278 = TX(15403); set(x_93569, NM(49), t242278, SITE(158618)); t242278; });
(void)({ const Value t242279 = x_93569; ({ const Value t242280[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158619))}; invoke(t242279, NM(235), SITE(158620), t242280, uint32_t(4)); }); });
{ double a2_93582 = 0.0;
for (; less(Value(a2_93582), w_93565, 0); (void)(a2_93582 = ({ double t242281 = a2_93582; (t242281 + (num(r_93572) * 0.11)); }))) {
{
(void)({ const Value t242283 = TX(15404); set(x_93569, NM(49), t242283, SITE(158621)); t242283; });
(void)({ const Value t242284 = x_93569; ({ const Value t242285[] = {Value(a2_93582), Value(0.0), Value((num(r_93572) * 0.05)), get(L2_93564, NM(798), SITE(158622))}; invoke(t242284, NM(235), SITE(158623), t242285, uint32_t(4)); }); });
}
} }
{ double i_93583 = 0.0;
for (; ({ double t242287 = i_93583; (t242287 < ((num(w_93565) * num(get(L2_93564, NM(798), SITE(158624)))) / 900.0)); }); (i_93583 = (i_93583 + 1.0))) {
{
(void)({ const Value t242288 = (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15405) : TX(15406)); set(x_93569, NM(49), t242288, SITE(158625)); t242288; });
(void)({ const Value t242289 = x_93569; ({ const Value t242290[] = {Value((num(call(R3_93571, undefined, nullptr, uint32_t(0))) * num(w_93565))), Value(({ Value t242291 = call(R3_93571, undefined, nullptr, uint32_t(0)); (num(t242291) * num(get(L2_93564, NM(798), SITE(158626)))); })), Value((2.0 + (5.0 * num(call(R3_93571, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t242289, NM(235), SITE(158627), t242290, uint32_t(4)); }); });
}
} }
double q2_93573 = (num(r_93572) * 0.1); Value y02_93574 = ({ Value t242293 = ({ Value t242292 = get(P14_93570, NM(33), SITE(158628)); add(t242292, get(P14_93570, NM(155), SITE(158629))); }); add(t242293, Value((num(r_93572) * 0.07))); });
(void)({ const Value t242294 = TX(15407); set(x_93569, NM(49), t242294, SITE(158630)); t242294; });
(void)({ const Value t242295 = x_93569; ({ const Value t242296[] = {Value(0.0), y02_93574, w_93565, Value((num(get(L2_93564, NM(798), SITE(158631))) - num(y02_93574)))}; invoke(t242295, NM(235), SITE(158632), t242296, uint32_t(4)); }); });
{ Value y2_93584 = y02_93574; double n3_93585 = 0.0;
for (; ({ Value t242298 = y2_93584; less(t242298, get(L2_93564, NM(798), SITE(158633)), 0); }); (void)(y2_93584 = add(y2_93584, Value(q2_93573))), (n3_93585 = (n3_93585 + 1.0))) {
{ double a2_93586 = (-Jmod((num(w_93565) / 2.0), q2_93573));
for (; less(Value(a2_93586), w_93565, 0); (void)(a2_93586 = (a2_93586 + q2_93573))) {
{
(void)({ const Value t242302 = glue({TX(73), (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15408) : TX(15409)), TX(25), ({ const Value t242300 = Value((0.12 * num(call(R3_93571, undefined, nullptr, uint32_t(0))))); ({ const Value t242301[] = {Value(3.0)}; invoke(t242300, NM(145), SITE(158634), t242301, uint32_t(1)); }); }), TX(74)}); set(x_93569, NM(49), t242302, SITE(158635)); t242302; });
(void)({ const Value t242303 = x_93569; ({ const Value t242304[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242303, NM(235), SITE(158636), t242304, uint32_t(4)); }); });
(void)({ const Value t242305 = TX(15410); set(x_93569, NM(131), t242305, SITE(158637)); t242305; });
(void)({ const double t242306 = 1.0; set(x_93569, NM(135), Value(t242306), SITE(158638)); t242306; });
(void)({ const Value t242307 = x_93569; ({ const Value t242308[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242307, NM(332), SITE(158639), t242308, uint32_t(4)); }); });
if (!truthy(n3_93585)) {
{
(void)({ const Value t242309 = TX(3852); set(x_93569, NM(49), t242309, SITE(158640)); t242309; });
(void)({ const Value t242310 = x_93569; ({ const Value t242311[] = {Value((a2_93586 + 1.0)), y2_93584, Value((q2_93573 - 2.0)), Value((num(r_93572) * 0.022))}; invoke(t242310, NM(235), SITE(158641), t242311, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_93575 = (num(r_93572) * 0.062); double g_93576 = (num(r_93572) * 0.045);
(void)({ const Value t242312 = TX(14905); set(x_93569, NM(49), t242312, SITE(158642)); t242312; });
(void)({ const Value t242313 = x_93569; ({ const Value t242314[] = {Value((((num(get(P14_93570, NM(0), SITE(158643))) - f3_93575) - g_93576) + 3.0)), Value((((num(get(P14_93570, NM(33), SITE(158644))) - f3_93575) - g_93576) + 4.0)), add(get(P14_93570, NM(32), SITE(158645)), Value((2.0 * (f3_93575 + g_93576)))), add(get(P14_93570, NM(155), SITE(158646)), Value((2.0 * (f3_93575 + g_93576))))}; invoke(t242313, NM(235), SITE(158647), t242314, uint32_t(4)); }); });
(void)({ double t242315 = ((num(get(P14_93570, NM(0), SITE(158648))) - f3_93575) - g_93576); double t242316 = ((num(get(P14_93570, NM(33), SITE(158649))) - f3_93575) - g_93576); Value t242317 = add(get(P14_93570, NM(32), SITE(158650)), Value((2.0 * (f3_93575 + g_93576)))); f17717(Value(t242315), Value(t242316), t242317, add(add(add(get(P14_93570, NM(155), SITE(158651)), Value(f3_93575)), Value(g_93576)), Value(g_93576)), TX(15411), x_93569); });
(void)({ double t242318 = (num(get(P14_93570, NM(0), SITE(158652))) - g_93576); double t242319 = (num(get(P14_93570, NM(33), SITE(158653))) - g_93576); Value t242320 = add(get(P14_93570, NM(32), SITE(158654)), Value((2.0 * g_93576))); f17717(Value(t242318), Value(t242319), t242320, add(get(P14_93570, NM(155), SITE(158655)), Value((2.0 * g_93576))), TX(15412), x_93569); });
(void)({ const Value t242321 = TX(15413); set(x_93569, NM(49), t242321, SITE(158656)); t242321; });
(void)({ const Value t242322 = x_93569; ({ const Value t242323[] = {Value((num(get(P14_93570, NM(0), SITE(158657))) - g_93576)), Value((num(get(P14_93570, NM(33), SITE(158658))) - g_93576)), add(get(P14_93570, NM(32), SITE(158659)), Value((2.0 * g_93576))), Value((g_93576 * 0.35))}; invoke(t242322, NM(235), SITE(158660), t242323, uint32_t(4)); }); });
(void)({ Value t242326 = add(({ Value t242324 = get(P14_93570, NM(0), SITE(158661)); add(t242324, get(P14_93570, NM(32), SITE(158662))); }), Value((g_93576 * 0.22))); Value t242327 = ({ Value t242325 = get(P14_93570, NM(33), SITE(158663)); add(t242325, Value((num(get(P14_93570, NM(155), SITE(158664))) * 0.46))); }); f17717(t242326, t242327, Value((g_93576 * 0.5)), Value((num(r_93572) * 0.05)), TX(15347), x_93569); });
(void)({ const Value t242328 = x_93569; invoke(t242328, NM(132), SITE(158665), nullptr, uint32_t(0)); });
(void)({ const Value t242329 = x_93569; ({ const Value t242330[] = {add(({ Value t242331 = get(P14_93570, NM(0), SITE(158666)); add(t242331, get(P14_93570, NM(32), SITE(158667))); }), Value((g_93576 * 0.3))), ({ Value t242333 = ({ Value t242332 = get(P14_93570, NM(33), SITE(158668)); add(t242332, Value((num(get(P14_93570, NM(155), SITE(158669))) * 0.46))); }); add(t242333, Value((num(r_93572) * 0.01))); }), Value((g_93576 * 0.34)), Value((num(r_93572) * 0.13)), Value(2.0)}; invoke(t242329, NM(1468), SITE(158670), t242330, uint32_t(5)); }); });
(void)({ const Value t242334 = TX(1535); set(x_93569, NM(49), t242334, SITE(158671)); t242334; });
(void)({ const Value t242335 = x_93569; invoke(t242335, NM(134), SITE(158672), nullptr, uint32_t(0)); });
(void)({ const Value t242336 = x_93569; invoke(t242336, NM(136), SITE(158673), nullptr, uint32_t(0)); });
(void)({ double t242340 = ({ double t242337 = ((num(get(P14_93570, NM(0), SITE(158674))) - f3_93575) - g_93576); (t242337 - (num(r_93572) * 0.05)); }); Value t242341 = add(({ Value t242338 = get(P14_93570, NM(33), SITE(158675)); add(t242338, get(P14_93570, NM(155), SITE(158676))); }), Value(g_93576)); Value t242342 = ({ Value t242339 = add(get(P14_93570, NM(32), SITE(158677)), Value((2.0 * (f3_93575 + g_93576)))); add(t242339, Value((num(r_93572) * 0.1))); }); f17717(Value(t242340), t242341, t242342, Value((num(r_93572) * 0.05)), TX(15414), x_93569); });
(void)({ const Value t242343 = TX(15415); set(x_93569, NM(49), t242343, SITE(158678)); t242343; });
(void)({ const Value t242344 = x_93569; ({ const Value t242345[] = {Value(({ double t242346 = ((num(get(P14_93570, NM(0), SITE(158679))) - f3_93575) - g_93576); (t242346 - (num(r_93572) * 0.05)); })), ({ Value t242348 = add(({ Value t242347 = get(P14_93570, NM(33), SITE(158680)); add(t242347, get(P14_93570, NM(155), SITE(158681))); }), Value(g_93576)); add(t242348, Value((num(r_93572) * 0.05))); }), ({ Value t242349 = add(get(P14_93570, NM(32), SITE(158682)), Value((2.0 * (f3_93575 + g_93576)))); add(t242349, Value((num(r_93572) * 0.1))); }), Value((num(r_93572) * 0.02))}; invoke(t242344, NM(235), SITE(158683), t242345, uint32_t(4)); }); });
Value m3_93578 = ({ const Value t242350 = self; ({ const Value t242351[] = {Value((num(w_93565) / 4.0)), Value((num(get(L2_93564, NM(798), SITE(158684))) / 4.0))}; invoke(t242350, NM(1461), SITE(158685), t242351, uint32_t(2)); }); }); Value y_93579 = ({ const Value t242352 = m3_93578; ({ const Value t242353[] = {TX(304)}; invoke(t242352, NM(592), SITE(158686), t242353, uint32_t(1)); }); });
(void)({ const Value t242354 = y_93579; ({ const Value t242355[] = {Value(0.25), Value(0.25)}; invoke(t242354, NM(128), SITE(158687), t242355, uint32_t(2)); }); });
(void)({ const Value t242356 = TX(15416); set(y_93579, NM(49), t242356, SITE(158688)); t242356; });
(void)({ const Value t242357 = y_93579; ({ const Value t242358[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158689))}; invoke(t242357, NM(235), SITE(158690), t242358, uint32_t(4)); }); });
(void)({ const Value t242359 = TX(283); set(y_93579, NM(273), t242359, SITE(158691)); t242359; });
Value lx2_93580 = get(get(L2_93564, NM(217), SITE(158692)), NM(0), SITE(158693)); double D9_93581 = Jmax(num(w_93565), num(get(L2_93564, NM(798), SITE(158694))));
(void)({ Value t242360 = add(get(L2_93564, NM(798), SITE(158695)), Value((D9_93581 * 0.04))); f1825(y_93579, lx2_93580, t242360, Value((D9_93581 * 0.62)), Value((D9_93581 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t242362 = ({ Value t242361 = get(get(L2_93564, NM(217), SITE(158696)), NM(33), SITE(158697)); add(t242361, get(get(L2_93564, NM(217), SITE(158698)), NM(97), SITE(158699))); }); f1825(y_93579, lx2_93580, t242362, Value((D9_93581 * 0.3)), Value((D9_93581 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t242365 = ({ Value t242363 = get(get(L2_93564, NM(1089), SITE(158700)), NM(0), SITE(158701)); add(t242363, Value((num(get(get(L2_93564, NM(1089), SITE(158702)), NM(32), SITE(158703))) / 2.0))); }); Value t242366 = ({ Value t242364 = get(get(L2_93564, NM(1089), SITE(158704)), NM(33), SITE(158705)); add(t242364, Value((num(get(get(L2_93564, NM(1089), SITE(158706)), NM(32), SITE(158707))) * 0.7))); }); double t242367 = (num(get(get(L2_93564, NM(1089), SITE(158708)), NM(32), SITE(158709))) * 1.3); double t242368 = (num(get(get(L2_93564, NM(1089), SITE(158710)), NM(32), SITE(158711))) * 1.5); f1825(y_93579, t242365, t242366, Value(t242367), Value(t242368), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t242369 = TX(1722); set(x_93569, NM(273), t242369, SITE(158712)); t242369; });
(void)({ const Value t242370 = x_93569; ({ const Value t242371[] = {m3_93578, Value(1.0), Value(1.0), Value((num(get(m3_93578, NM(51), SITE(158713))) - 2.0)), Value((num(get(m3_93578, NM(338), SITE(158714))) - 2.0)), Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158715))}; invoke(t242370, NM(152), SITE(158716), t242371, uint32_t(9)); }); });
(void)({ const Value t242372 = TX(98); set(x_93569, NM(273), t242372, SITE(158717)); t242372; });
(void)({ const Value t242373 = x_93569; ({ const Value t242374[] = {get(P14_93570, NM(0), SITE(158718)), get(P14_93570, NM(33), SITE(158719)), get(P14_93570, NM(32), SITE(158720)), get(P14_93570, NM(155), SITE(158721))}; invoke(t242373, NM(1687), SITE(158722), t242374, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93568});
}
// bill 153527
Value w17841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94133 = c[0]; Value n3_94134 = c[1]; 
Value c2_94135 = ({ Value t243703 = listed({listed({TX(15478), TX(15479)}), listed({TX(15573), TX(15574)}), listed({TX(15575), TX(15576)})}); element(t243703, Jmod(num(n3_94134), 3.0)); });
(void)({ const Value t243704 = p_94133; ({ const Value t243705[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t243706 = p_94133; ({ const Value t243707[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_94135, 1.0)}), listed({Value(0.5), element(c2_94135, 0.0)}), listed({Value(1.0), element(c2_94135, 1.0)})}; invoke(t243706, NM(192), SITE(159738), t243707, uint32_t(7)); }); }), TX(15577), Value(0.001), Value(0.0014)}; invoke(t243704, NM(97), SITE(159739), t243705, uint32_t(8)); }); });
(void)({ const Value t243708 = p_94133; ({ const Value t243709[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15578), Value(0.002), Value(0.0012)}; invoke(t243708, NM(97), SITE(159740), t243709, uint32_t(8)); }); });
(void)({ const Value t243710 = p_94133; ({ const Value t243711[] = {TX(4774), Value(0.0), Value((-0.026)), Value(0.02), TX(15484)}; invoke(t243710, NM(93), SITE(159741), t243711, uint32_t(5)); }); });
(void)({ const Value t243712 = p_94133; ({ const Value t243713[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15481), TX(15480), Value(0.001)}; invoke(t243712, NM(80), SITE(159742), t243713, uint32_t(6)); }); });
return undefined;
}
// function 154150
Value w17926(const Call& c) { Globals& G = *now_; (void)c;   const double w_94542 = num(c.fn->held_()[0]); const Value k_94540 = c.fn->held_()[1];  Value p2_94552 = c[0]; 
double W6_94553 = (w_94542 / num(k_94540));
{ double i_94554 = 0.0;
for (; (i_94554 < 15.0); (i_94554 = (i_94554 + 1.0))) {
{
double a2_94555 = (0.3 + ((W6_94553 - 0.6) * num(({ const Value t244641[] = {Value(i_94554), Value(2.0)}; call(G.hash_29, undefined, t244641, uint32_t(2)); })))); double l_94556 = (0.25 + (0.7 * num(({ const Value t244642[] = {Value(i_94554), Value(3.0)}; call(G.hash_29, undefined, t244642, uint32_t(2)); }))));
(void)({ const Value t244643 = p2_94552; ({ const Value t244644[] = {listed({listed({Value(a2_94555), Value(0.05)}), listed({Value((a2_94555 + (0.16 * (num(({ const Value t244645[] = {Value(i_94554), Value(4.0)}; call(G.hash_29, undefined, t244645, uint32_t(2)); })) - 0.5)))), Value(l_94556)})}), (truthy(Jmod(i_94554, 2.0)) ? TX(15668) : TX(15669)), Value(0.025)}; invoke(t244643, NM(156), SITE(160273), t244644, uint32_t(3)); }); });
}
} }
(void)({ const Value t244646 = p2_94552; ({ const Value t244647[] = {Value(0.0), Value(0.02), Value(W6_94553), Value(0.02), TX(15670), Value(0.0)}; invoke(t244646, NM(97), SITE(160274), t244647, uint32_t(6)); }); });
return undefined;
}
// back 154178
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value p_94563 = c[0]; Value w_94564 = c[1]; Value h4_94565 = c[2]; 
(void)({ const Value t244649[] = {p_94563, w_94564, h4_94565, TX(15671), TX(15672)}; call(G.night9_4905, undefined, t244649, uint32_t(5)); });
{ double i_94566 = 0.0;
for (; (i_94566 < 16.0); (i_94566 = (i_94566 + 1.0))) {
(void)({ const Value t244651 = p_94563; ({ const Value t244652[] = {Value((i_94566 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t244653[] = {Value(1.0), Value(i_94566)}; call(G.hash_29, undefined, t244653, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t244654[] = {Value(2.0), Value(i_94566)}; call(G.hash_29, undefined, t244654, uint32_t(2)); }))))), TX(15673), Value(0.0)}; invoke(t244651, NM(80), SITE(160276), t244652, uint32_t(5)); }); });
} }
{ double i_94567 = 0.0;
for (; (i_94567 < 9.0); (i_94567 = (i_94567 + 1.0))) {
(void)({ const Value t244656 = p_94563; ({ const Value t244657[] = {Value(({ double t244659 = (0.6 + (i_94567 * 1.2)); (t244659 + (0.5 * num(({ const Value t244658[] = {Value(3.0), Value(i_94567)}; call(G.hash_29, undefined, t244658, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t244660[] = {Value(4.0), Value(i_94567)}; call(G.hash_29, undefined, t244660, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_94567, 3.0)) ? TX(3820) : TX(15674)), Value(0.0)}; invoke(t244656, NM(97), SITE(160277), t244657, uint32_t(6)); }); });
} }
(void)({ const Value t244661 = p_94563; ({ const Value t244662[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.32), TX(15675), Value(0.0)}; invoke(t244661, NM(97), SITE(160278), t244662, uint32_t(6)); }); });
(void)({ const Value t244663[] = {p_94563, w_94564, TX(15676), Value(0.34)}; call(G.tarmac2_4907, undefined, t244663, uint32_t(4)); });
(void)({ const Value t244664 = p_94563; ({ const Value t244665[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.025), TX(3412), Value(0.0)}; invoke(t244664, NM(97), SITE(160279), t244665, uint32_t(6)); }); });
{ double a2_94568 = 0.3;
for (; less(Value(a2_94568), w_94564, 0); (void)(a2_94568 = (a2_94568 + 1.35))) {
(void)({ const Value t244667 = p_94563; ({ const Value t244668[] = {Value(a2_94568), Value(0.34), Value(0.07), Value(0.44), TX(15677)}; invoke(t244667, NM(97), SITE(160280), t244668, uint32_t(5)); }); });
} }
(void)({ const Value t244669 = p_94563; ({ const Value t244670[] = {Value((-0.1)), Value(0.62), add(w_94564, Value(0.2)), Value(0.17), ({ const Value t244671 = p_94563; ({ const Value t244672[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15677)}), listed({Value(0.5), TX(4018)}), listed({Value(1.0), TX(2393)})}; invoke(t244671, NM(192), SITE(160281), t244672, uint32_t(7)); }); })}; invoke(t244669, NM(97), SITE(160282), t244670, uint32_t(5)); }); });
(void)({ const Value t244673 = p_94563; ({ const Value t244674[] = {Value((-0.1)), Value(0.695), add(w_94564, Value(0.2)), Value(0.02), TX(2404), Value(0.0)}; invoke(t244673, NM(97), SITE(160283), t244674, uint32_t(6)); }); });
(void)({ const Value t244675 = p_94563; ({ const Value t244676[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244675, NM(97), SITE(160284), t244676, uint32_t(5)); }); });
(void)({ const Value t244677 = p_94563; ({ const Value t244678[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244677, NM(97), SITE(160285), t244678, uint32_t(5)); }); });
(void)({ const Value t244679 = p_94563; ({ const Value t244680[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15678), G.INK21_4886, Value(0.04)}; invoke(t244679, NM(97), SITE(160286), t244680, uint32_t(7)); }); });
(void)({ const Value t244681 = p_94563; ({ const Value t244682[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3877), Value(0.03), Value(0.02)}; invoke(t244681, NM(97), SITE(160287), t244682, uint32_t(8)); }); });
(void)({ const Value t244683 = p_94563; ({ const Value t244684[] = {TX(15679), Value(0.8), Value(1.6), Value(0.3), TX(15680)}; invoke(t244683, NM(93), SITE(160288), t244684, uint32_t(5)); }); });
return undefined;
}
// function 154377
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   const double f3_94633 = num(c.fn->held_()[0]);  Value p2_94634 = c[0]; 
(void)({ const Value t244900 = p2_94634; ({ const Value t244901[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15718), G.INK21_4886, Value(0.004)}; invoke(t244900, NM(97), SITE(160372), t244901, uint32_t(7)); }); });
(void)({ const Value t244902 = p2_94634; ({ const Value t244903[] = {Value(0.25), Value(0.27), Value(function(w17953, "", 1, {}, 2))}; invoke(t244902, NM(404), SITE(160373), t244903, uint32_t(3)); }); });
(void)({ const Value t244904 = p2_94634; ({ const Value t244905[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(2404), G.INK21_4886}; invoke(t244904, NM(97), SITE(160374), t244905, uint32_t(6)); }); });
(void)({ const Value t244906 = p2_94634; ({ const Value t244907[] = {Value(0.25), Value(0.21), Value(function(w17955, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t244906, NM(404), SITE(160375), t244907, uint32_t(6)); }); });
(void)({ const Value t244908[] = {p2_94634, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines_4918, undefined, t244908, uint32_t(5)); });
{ double i_94637 = 0.0;
for (; (i_94637 < 8.0); (i_94637 = (i_94637 + 1.0))) {
if ((!(i_94637 == 2.0) && !(i_94637 == 5.0))) {
(void)({ const Value t244910 = p2_94634; ({ const Value t244911[] = {Value((0.0 + (i_94637 * 0.0625))), Value(0.0), Value(function(w17956, "", 1, {}, 2)), Value((f3_94633 * num(add(Value(0.6), ({ const Value t244912[] = {Value(i_94637), Value(5.0)}; call(G.hash_29, undefined, t244912, uint32_t(2)); })))))}; invoke(t244910, NM(404), SITE(160376), t244911, uint32_t(4)); }); });
}
} }
(void)({ const Value t244913 = p2_94634; ({ const Value t244914[] = {Value(0.25), Value(0.485), Value(0.014), TX(15678), G.INK21_4886, Value(0.004)}; invoke(t244913, NM(80), SITE(160377), t244914, uint32_t(6)); }); });
return undefined;
}
// him2 154462
Value f17973(bool back4_94673, Value p_94667, Value t_94668, double r_94672, double l_94671) { Globals& G = *now_; 
if (back4_94673) {
(void)({ const Value t244981 = p_94667; ({ const Value t244982[] = {Value(0.0), Value(0.12), Value(function(w17974, "", 1, {t_94668, Value(r_94672), Value(l_94671)}, 2))}; invoke(t244981, NM(404), SITE(160408), t244982, uint32_t(3)); }); });
} else {
(void)({ const Value t244983[] = {p_94667, t_94668, TX(4289), listed({listed({Value(0.0), Value(l_94671)}), listed({Value(2.6), Value(r_94672)}), listed({Value(2.7), Value(r_94672)})}), Value(object())}; call(G.walk3_4897, undefined, t244983, uint32_t(5)); });
}
return undefined;
}
// live 154640
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value p_94749 = c[0]; Value t_94750 = c[1]; 
(void)({ const Value t245166[] = {p_94749, Value(1.9), TX(702), ({ Obj* t245167 = object(3); t245167->put(NM(93), t_94750); t245167->put(NM(85), Value(1.0)); copyInto(t245167, (less(t_94750, Value(1.8), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t245168[] = {Value((num(t_94750) * 11.0))}; call(G.sin9_4891, undefined, t245168, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_94750, Value(5.4), 0) ? made(SHAPE(532), {TX(712)}) : made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.34), Value((0.02 + ({ double t245170 = (0.05 * Jmax(0.0, num(({ const Value t245169[] = {Value(((num(t_94750) - 5.4) * 6.0))}; call(G.sin9_4891, undefined, t245169, uint32_t(1)); })))); (t245170 * (less(t_94750, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t245167}; })}; call(G.man2_4896, undefined, t245166, uint32_t(4)); });
(void)({ const Value t245171[] = {p_94749, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245171, uint32_t(3)); });
(void)({ const Value t245172[] = {p_94749, Value(2.55)}; call(G.till_4914, undefined, t245172, uint32_t(2)); });
(void)({ const Value t245173 = p_94749; ({ const Value t245174[] = {Value(4.1), Value(0.99), Value(function(w18000, "", 1, {}, 2))}; invoke(t245173, NM(404), SITE(160501), t245174, uint32_t(3)); }); });
return undefined;
}
// constructor 155258
Value w18106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_95011 = c[0]; 
(void)({ const Value t245990[] = {app_95011, TX(15870), Value(array())}; superCall(self, c.fn, t245990, uint32_t(3), fresh); });
(void)({ const Value t245991 = get(self, NM(204), SITE(160784)); ({ const Value t245992[] = {TX(15389), TX(15590)}; invoke(t245991, NM(2217), SITE(160785), t245992, uint32_t(2)); }); });
(void)({ const Value t245993 = self; invoke(t245993, NM(2147), SITE(160786), nullptr, uint32_t(0)); });
return self;
}
// function 155402
Value w18142(const Call& c) { (void)c;      
return Value(0.0);
}
// phase 156927
Value w18401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248050 = get(get(G.host3_4947, NM(907), SITE(162897)), NM(1681), SITE(162898)); truthy(t248050) ? t248050 : Value(0.0); });
}
// function 156948
Value w18407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95517 = c.fn->held_()[0];   
return ({ const Value t248069 = G.tour_5129; ({ const Value t248070[] = {Value((truthy(i_95517) ? 1.0 : (-1.0)))}; invoke(t248069, NM(2606), SITE(162915), t248070, uint32_t(1)); }); });
}
// function 157408
Value w18541(const Call& c) { (void)c;   const Value code_95676 = c.fn->held_()[0];  Value c2_95680 = c[0]; 
return Value(!equal(c2_95680, code_95676));
}
// function 157615
Value w18552(const Call& c) { (void)c;      
return f5406(TX(4433), undefined);
}
// level 157787
Value w18581(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(395), SITE(163776));
}
// function 157958
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.again2_5150, undefined, nullptr, uint32_t(0));
}
// lower 158150
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value t_95774 = c[0]; Value am_95775 = c[1]; 
return (truthy(am_95775) ? (less(get(t_95774, NM(57), SITE(164013)), Value(0.0), 1) ? TX(16638) : TX(16639)) : (equal(get(t_95774, NM(57), SITE(164017)), Value(1.0)) ? TX(16638) : ((less(get(t_95774, NM(57), SITE(164014)), Value(1.0), 0) && !truthy(({ const Value t249262 = G.BIKE_5014; ({ const Value t249263[] = {get(G.S36_4966, NM(78), SITE(164015))}; invoke(t249262, NM(241), SITE(164016), t249263, uint32_t(1)); }); }))) ? TX(16639) : TX(16534))));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f21, "draw.js:142 quick"},
{(const void*)w67, "shadows.js:40 function"},
{(const void*)w113, "germanykit.js:31 lamps"},
{(const void*)f142, "waterface.js:27 hold"},
{(const void*)w280, "road.js:129 function"},
{(const void*)w330, "road.js:38 function"},
{(const void*)f428, "roadcars.js:94 ink"},
{(const void*)w533, "figure.js:196 cash"},
{(const void*)f598, "fauna.js:159 st5"},
{(const void*)f613, "fauna.js:194 hump"},
{(const void*)f731, "roadstop.js:22 slab2"}, {(const void*)w731, "roadstop.js:22 slab2"},
{(const void*)f774, "restplace.js:23 run9"},
{(const void*)w824, "stationlocal.js:52 function"},
{(const void*)w985, "stationlocal.js:147 function"},
{(const void*)w1092, "stationwild.js:41 function"},
{(const void*)w1100, "stationwild.js:47 function"},
{(const void*)g1263, "stationmoonrest.js:30 function"}, {(const void*)w1263, "stationmoonrest.js:30 function"},
{(const void*)w1293, "stationmoonrest.js:41 function"},
{(const void*)w1454, "carforms.js:384 function"},
{(const void*)w1624, "roadcut.js:18 function"},
{(const void*)f1650, "groundwork.js:8 groundwork"},
{(const void*)w1658, "groundwork.js:19 function"},
{(const void*)w1685, "roadpaint.js:36 function"},
{(const void*)f1735, "roadpaint.js:81 in2"},
{(const void*)w1766, "cloudpaint.js:28 heaps"},
{(const void*)w1773, "cloudpaint.js:100 function"},
{(const void*)f1780, "leaf.js:8 clean"},
{(const void*)f1918, "roadview.js:346 homes"},
{(const void*)f1972, "roadview.js:440 sag"},
{(const void*)f1985, "roadview.js:466 at11"}, {(const void*)w1985, "roadview.js:466 at11"},
{(const void*)f2052, "roadview.js:604 sign4"}, {(const void*)w2052, "roadview.js:604 sign4"},
{(const void*)f2128, "roadview.js:174 go4"},
{(const void*)w2140, "roadview.js:252 function"},
{(const void*)w2167, "roadview.js:294 function"},
{(const void*)w2201, "roadview.js:707 function"},
{(const void*)f2313, "nevadaland.js:40 strata"},
{(const void*)w2396, "nevadacanyon.js:42 function"},
{(const void*)f2467, "africalittles.js:102 eyes"},
{(const void*)f2479, "africaview.js:87 counter2"},
{(const void*)w2539, "africamarket.js:67 function"},
{(const void*)w2540, "africamarket.js:67 function"},
{(const void*)f2806, "floridaplaces.js:69 cane"},
{(const void*)f2932, "mooncity.js:93 street4"},
{(const void*)w3017, "mooncity.js:178 function"},
{(const void*)f3104, "moonsky.js:63 heaven3"}, {(const void*)w3104, "moonsky.js:63 heaven3"},
{(const void*)f3144, "moonlockview.js:108 stands"},
{(const void*)w3208, "dreamview.js:129 function"},
{(const void*)f3273, "japantokyo.js:46 seen2"},
{(const void*)f3307, "japantokyo.js:134 r"},
{(const void*)w3334, "japantokyo.js:163 function"},
{(const void*)f3381, "japantokyo.js:226 landmark2"},
{(const void*)f3543, "mend.js:21 t"},
{(const void*)w3550, "stop.js:20 function"},
{(const void*)w3573, "form3.js:36 function"},
{(const void*)w3662, "form3.js:118 function"},
{(const void*)w3679, "form3.js:157 function"},
{(const void*)w3689, "form3.js:179 function"},
{(const void*)w3695, "houses.js:13 function"},
{(const void*)f3749, "lineup.js:10 lamps"},
{(const void*)f3788, "meet.js:26 hall2"},
{(const void*)f3800, "meet.js:66 on13"},
{(const void*)f3807, "meet.js:80 Q"},
{(const void*)w3905, "solid.js:43 function"},
{(const void*)w3929, "solid.js:60 function"},
{(const void*)w3940, "solid.js:64 f3"},
{(const void*)f4074, "traffic.js:438 stripes2"},
{(const void*)f4088, "traffic.js:623 monowheel"},
{(const void*)w4109, "moonview.js:38 function"},
{(const void*)w4120, "sides.js:10 function"},
{(const void*)w4227, "radio.js:22 function"},
{(const void*)w4256, "builder.js:31 function"},
{(const void*)w4327, "builder.js:45 function"},
{(const void*)w4376, "career.js:165 newCareer"},
{(const void*)w4482, "career.js:652 function"},
{(const void*)w4489, "career.js:655 function"},
{(const void*)f4771, "shopollie.js:88 garden2"},
{(const void*)f4784, "shopollie.js:127 idle2"}, {(const void*)w4784, "shopollie.js:127 idle2"},
{(const void*)w4796, "shopollie.js:132 function"},
{(const void*)f4809, "shopollie.js:168 act3"}, {(const void*)w4809, "shopollie.js:168 act3"},
{(const void*)w4868, "shophome.js:52 function"},
{(const void*)w4884, "shophome.js:58 function"},
{(const void*)w4909, "shophome.js:69 function"},
{(const void*)w5003, "shopshed.js:199 view"},
{(const void*)w5207, "shopacts.js:113 fx"},
{(const void*)w5275, "shopdeal.js:77 function"},
{(const void*)w5329, "shopbig.js:43 function"},
{(const void*)w5342, "shopbig.js:68 function"},
{(const void*)f5377, "main.js:91 endTrial"},
{(const void*)f5385, "main.js:154 called2"},
{(const void*)f5394, "main.js:189 at11"},
{(const void*)f5431, "main.js:542 frame4"}, {(const void*)w5431, "main.js:542 frame4"},
{(const void*)w5499, "ready.js:6 span"},
{(const void*)w5568, "motion.js:138 tail"},
{(const void*)w5622, "draw.js:118 function"},
{(const void*)w5628, "draw.js:147 there"},
{(const void*)w5677, "draw.js:231 function"},
{(const void*)w5691, "draw.js:252 function"},
{(const void*)f5693, "dials2.js:6 drums"},
{(const void*)w5709, "dials2.js:31 function"},
{(const void*)w5711, "dials2.js:41 live"},
{(const void*)w5800, "dials2.js:281 function"},
{(const void*)w5873, "swaps.js:9 alias"},
{(const void*)w6180, "form.js:42 clip"},
{(const void*)w6318, "germanydom.js:21 stone"},
{(const void*)w6326, "germanydom.js:42 function"},
{(const void*)w6332, "germanydom.js:46 sure"},
{(const void*)w6351, "germanydom.js:77 stationhall"},
{(const void*)w6506, "germanysights.js:79 abbey"},
{(const void*)w6598, "germanyland.js:52 function"},
{(const void*)w6643, "germanyregions.js:7 warm"},
{(const void*)w6653, "germanyregions.js:29 function"},
{(const void*)w6698, "germanylittles.js:65 cranes"},
{(const void*)w6743, "europe.js:23 function"},
{(const void*)w6799, "roadcars.js:86 bags"},
{(const void*)w6884, "roadfast.js:80 rest"},
{(const void*)w6901, "roadclose.js:43 same"},
{(const void*)w6987, "roadhand.js:76 guard"},
{(const void*)w6994, "roadhand.js:94 react"},
{(const void*)w7091, "figure.js:55 twist"},
{(const void*)w7115, "figure.js:79 hold"},
{(const void*)w7120, "figure.js:84 low"},
{(const void*)w7140, "figure.js:104 warrior"},
{(const void*)w7149, "figure.js:113 swat"},
{(const void*)w7336, "stationroom.js:52 function"},
{(const void*)w7513, "stationplays.js:92 function"},
{(const void*)g7545, "stationplays.js:107 function"}, {(const void*)w7545, "stationplays.js:107 function"},
{(const void*)g7558, "stationplays.js:117 function"}, {(const void*)w7558, "stationplays.js:117 function"},
{(const void*)g7561, "stationplays.js:120 function"}, {(const void*)w7561, "stationplays.js:120 function"},
{(const void*)w7635, "stationlife.js:105 front"},
{(const void*)w7656, "stationlife.js:133 function"},
{(const void*)w7763, "stationlife.js:252 puddle"},
{(const void*)w7791, "stationlife.js:256 crate"},
{(const void*)w7806, "stationlife.js:260 blink"},
{(const void*)w7876, "carlines.js:69 constructor"},
{(const void*)w7893, "bodylight.js:12 room"},
{(const void*)w7911, "paint.js:82 function"},
{(const void*)w7937, "carart.js:1163 function"},
{(const void*)w7991, "roaddust.js:18 roll"},
{(const void*)w7995, "roaddust.js:38 paint"},
{(const void*)w8127, "cloudpaint.js:86 cu"},
{(const void*)w8136, "cloudpaint.js:123 sc"},
{(const void*)w8138, "cloudpaint.js:127 function"},
{(const void*)w8144, "cloudpaint.js:144 function"},
{(const void*)w8164, "cloudpaint.js:175 function"},
{(const void*)w8187, "clouds.js:115 constructor"},
{(const void*)w8218, "weather.js:57 function"},
{(const void*)w8228, "weather.js:118 soak"},
{(const void*)w8250, "wild.js:24 awning"},
{(const void*)f8318, "wild.js:145 wide3"},
{(const void*)w8448, "roadview.js:52 dyke"},
{(const void*)w8468, "roadview.js:97 boulder"},
{(const void*)w8501, "roadview.js:141 edgeOf"},
{(const void*)w8552, "alpssights.js:80 twincastles"},
{(const void*)w8937, "nevadaview.js:338 room"},
{(const void*)w8986, "nevadaland.js:72 function"},
{(const void*)w9024, "nevadaregions.js:6 warm7"},
{(const void*)w9180, "nevadasights.js:130 function"},
{(const void*)w9224, "nevadalittles.js:12 one4"},
{(const void*)w9300, "nevadalittles.js:109 function"},
{(const void*)w9414, "nevadacity.js:93 watchtower"},
{(const void*)w9480, "africaplants.js:26 karoobush"},
{(const void*)w9540, "africalittles.js:27 van"},
{(const void*)w9624, "africalittles.js:93 angler"},
{(const void*)w9735, "stalls.js:14 onStreet"},
{(const void*)w9793, "africamarket.js:28 function"},
{(const void*)w9951, "asiaview.js:313 spirit"},
{(const void*)w10002, "asiaplaces.js:7 P0"},
{(const void*)w10109, "asiaplaces.js:250 noviceride"},
{(const void*)w10141, "africaplaces.js:116 function"},
{(const void*)w10171, "africaplaces.js:150 marabout"},
{(const void*)w10261, "africa.js:32 function"},
{(const void*)w10264, "africa.js:32 harvest"},
{(const void*)w10442, "floridaview.js:25 mangrove"},
{(const void*)w10464, "floridaview.js:63 function"},
{(const void*)f10754, "floridaplaces.js:240 Q"},
{(const void*)f10805, "floridacity.js:7 park4"},
{(const void*)w10818, "floridacity.js:25 shade"},
{(const void*)w10861, "florida.js:51 function"},
{(const void*)w10959, "moonstamp.js:33 kept"},
{(const void*)w11007, "moontown.js:19 nameAt"},
{(const void*)w11086, "moontown.js:133 function"},
{(const void*)w11104, "mooncity.js:15 ground"},
{(const void*)w11140, "mooncity.js:127 css"},
{(const void*)w11312, "dreamview.js:107 solar"},
{(const void*)w11437, "japankit.js:97 take"},
{(const void*)w11444, "japankit.js:104 shape7"},
{(const void*)w11454, "japankit.js:116 function"},
{(const void*)w11460, "japankit.js:179 seasonHue"},
{(const void*)w11623, "japanplaces.js:100 foxes"},
{(const void*)w11639, "japanlittles.js:19 function"},
{(const void*)w11663, "japanlittles.js:59 cats"},
{(const void*)w11694, "japanlittles.js:87 cyclepark"},
{(const void*)w11730, "japanlittles.js:122 tetrapods"},
{(const void*)w11944, "alive.js:8 list"},
{(const void*)w11982, "close.js:21 put"},
{(const void*)f12138, "moon.js:133 at11"}, {(const void*)w12138, "moon.js:133 at11"},
{(const void*)w12165, "moon.js:145 function"},
{(const void*)w12324, "meet.js:1 helper"},
{(const void*)w12337, "lineup.js:30 hold"},
{(const void*)f12438, "scene.js:91 made4"},
{(const void*)w12498, "scene.js:152 function"},
{(const void*)f12561, "scene.js:234 u"}, {(const void*)w12561, "scene.js:234 u"},
{(const void*)w12596, "sky.js:50 move"},
{(const void*)w12788, "traffic.js:278 face"},
{(const void*)w12933, "traffic.js:516 back"},
{(const void*)w13050, "eight.js:15 hull4"},
{(const void*)w13082, "eight.js:352 dash"},
{(const void*)w13378, "icons.js:655 draw"},
{(const void*)w13449, "cars2.js:122 bonnet"},
{(const void*)w13490, "groupc.js:9 T44"},
{(const void*)f13574, "hoods.js:97 x"},
{(const void*)w13690, "moonview.js:56 function"},
{(const void*)f13706, "moonview.js:89 quad"},
{(const void*)w13743, "others.js:23 constructor"},
{(const void*)w13771, "fall.js:8 function"},
{(const void*)f13815, "view.js:61 now3"},
{(const void*)w13858, "clocks.js:6 mix8"},
{(const void*)w13859, "clocks.js:6 rad"},
{(const void*)f13895, "clocks.js:96 X"},
{(const void*)w13979, "room.js:25 p"},
{(const void*)w14067, "eight.js:93 before"},
{(const void*)w14127, "cab.js:27 seatOf"},
{(const void*)w14160, "fork.js:3 clamp14"},
{(const void*)w14161, "fork.js:11 lensOf"},
{(const void*)w14306, "shopthings.js:110 function"},
{(const void*)w14360, "shopwrecks.js:66 aero"},
{(const void*)w14383, "shopwrecks.js:96 state"},
{(const void*)w14388, "shopwrecks.js:99 function"},
{(const void*)w14435, "scene.js:141 heads"},
{(const void*)w14438, "scene.js:144 gap"},
{(const void*)w14522, "scene.js:425 body"},
{(const void*)w14584, "crash.js:9 mix14"},
{(const void*)w14778, "garage.js:81 function"},
{(const void*)w14794, "crowd.js:28 worry"},
{(const void*)w15004, "surroundlife.js:115 function"},
{(const void*)w15043, "surroundlife.js:157 function"},
{(const void*)w15102, "surroundlife.js:208 function"},
{(const void*)w15160, "surround.js:68 function"},
{(const void*)w15193, "surround.js:103 function"},
{(const void*)w15208, "surround.js:119 function"},
{(const void*)w15260, "surround.js:164 function"},
{(const void*)w15345, "surround.js:288 function"},
{(const void*)w15371, "station.js:67 function"},
{(const void*)w15419, "station.js:153 function"},
{(const void*)f15429, "station.js:162 D9"},
{(const void*)w15432, "station.js:175 eddies"},
{(const void*)w15460, "station.js:227 function"},
{(const void*)w15461, "station.js:227 function"},
{(const void*)f15643, "venue.js:63 q_"}, {(const void*)w15643, "venue.js:63 q_"},
{(const void*)w15701, "tour.js:50 waits"},
{(const void*)w15730, "tour.js:100 guide"},
{(const void*)w15835, "career.js:19 between5"},
{(const void*)w15993, "career.js:454 title"},
{(const void*)w16274, "career.js:929 function"},
{(const void*)w16285, "career.js:937 paint"},
{(const void*)f16286, "career.js:938 one7"},
{(const void*)w16341, "careerrun.js:37 leave"},
{(const void*)w16373, "careerrun.js:102 function"},
{(const void*)w16430, "shoprudy.js:73 function"},
{(const void*)w16567, "shopollie.js:31 function"},
{(const void*)w16606, "shopollie.js:102 function"},
{(const void*)w16613, "shopollie.js:105 function"},
{(const void*)w16614, "shopollie.js:105 function"},
{(const void*)w16631, "shopollie.js:112 function"},
{(const void*)w16792, "shophome.js:5 S18"},
{(const void*)w16916, "shophome.js:140 at"},
{(const void*)w16967, "shopshed.js:58 function"},
{(const void*)w17018, "shopshed.js:112 shed"},
{(const void*)w17120, "shoplife.js:23 function"},
{(const void*)w17130, "shoplife.js:26 function"},
{(const void*)w17155, "shoplife.js:34 at"},
{(const void*)w17303, "shop.js:9 HOST"},
{(const void*)w17393, "shop.js:106 person"},
{(const void*)w17535, "shopbig.js:62 play"},
{(const void*)w17611, "firstplaces.js:77 live"},
{(const void*)w17632, "firstplaces.js:113 function"},
{(const void*)f17710, "firstevening.js:87 at11"},
{(const void*)w17716, "firstevening.js:97 wall"},
{(const void*)w17841, "tin.js:104 bill"},
{(const void*)w17926, "weekcard.js:55 function"},
{(const void*)w17928, "weekcard.js:62 back"},
{(const void*)w17952, "weekcard.js:92 function"},
{(const void*)f17973, "weekcard.js:104 him2"},
{(const void*)w17999, "weekcard.js:120 live"},
{(const void*)w18106, "weekcard.js:192 constructor"},
{(const void*)w18142, "careerview.js:68 function"},
{(const void*)w18401, "main.js:235 phase"},
{(const void*)w18407, "main.js:237 function"},
{(const void*)w18541, "main.js:352 function"},
{(const void*)w18552, "main.js:374 function"},
{(const void*)w18581, "main.js:407 level"},
{(const void*)w18646, "main.js:430 function"},
{(const void*)w18668, "main.js:466 lower"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
